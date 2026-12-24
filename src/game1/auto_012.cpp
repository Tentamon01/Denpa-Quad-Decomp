// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1e350c: machine-generated draft
GFUNC(0x1e350c, u32, sub_1E350C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x2d01a4 + (r0 << 2));
}

// 0x1e3c98: machine-generated draft
GFUNC(0x1e3c98, u32, sub_1E3C98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x2d0210 + (r0 << 2));
}

// 0x1e3ccc: machine-generated draft
GFUNC(0x1e3ccc, u32, sub_1E3CCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    const Frame fr(8);   // 8 bytes of locals
    *G<u8>(fr + 0) = r1;
    HAND(Table_WriteBytes(*G<u32>(0x2ef478), 0x40, r0, fr + 0));
    return 0;
}

// 0x1e3e90: machine-generated draft
// not decompiled yet: sub_1EAD4C, sub_2054A8
GFUNC(0x1e3e90, u32, sub_1E3E90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1EAD4C((r0 + (r1 << 4)) + 8, 0x74);
    return sub_2054A8(t1, 0);
}

// 0x1e3fac: machine-generated draft
// not decompiled yet: sub_1F7C2C, sub_1F7CD0, sub_1F7D3C
GFUNC(0x1e3fac, u32, sub_1E3FAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t4{};
    r6 = 0x2ef478;
    r4 = r0;
    r5 = r1;
    if (r2 != 0) {
        t2 = (u32)sub_1F7D3C(0, r0);
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r14 = 0;
        if (t2 == 0) goto L_1e400c;
        t4 = (u32)sub_1F7CD0(0, r4);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t4 == 0) goto L_1e400c;
    }
    return sub_1F7C2C(0, r4, r5);
L_1e400c:
    return r0;
}

// 0x1e4014: machine-generated draft
GFUNC(0x1e4014, u32, sub_1E4014, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    const Frame fr(8);   // 8 bytes of locals
    HAND(Table_ReadWords(*G<u32>(0x2ef478), 0x15, r1, fr + 0));
    return *G<u32>(fr + 0);
}

// 0x1e403c: machine-generated draft
GFUNC(0x1e403c, u32, sub_1E403C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    const Frame fr(8);   // 8 bytes of locals
    HAND(Table_ReadBytes(r0, 0xa, r1, fr + 0));
    return *G<u8>(fr + 0);
}

// 0x1e4058: machine-generated draft
GFUNC(0x1e4058, u32, sub_1E4058, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t5{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    HAND(Table_ReadBytes(*G<u32>(0x2ef478), 0x16, r1, fr + 0));
    t2 = *G<u8>(fr + 0);
    t3 = *G<u32>(0x2ec8d0);
    t5 = *G<u32>(*G<u32>(t3 + 0x170));
    if (t5 > t2) { *G<u32>(t3 + 0x178) = t2; }
    if (t5 > t2) { *G<u8>(t3 + 0x180) = ((t5 > t2) ? 1 : t5); }
    t6 = (u32)HAND(Cursor_ElementAddr(t3 + 0x16c, ((t5 <= t2) ? 0xffffffff : t2)));
    *G<u32>(t3 + 0x17c) = t6;
    return *G<u16>(t6 + 8);
}

// 0x1e40bc: machine-generated draft
// not decompiled yet: sub_1DE8A8
GFUNC(0x1e40bc, u32, sub_1E40BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1DE8A8(r0, 1, r1);
}

// 0x1e40c8: machine-generated draft
// not decompiled yet: sub_1D5000, sub_1F293C, sub_20C300, sub_20DE98
GFUNC(0x1e40c8, u32, sub_1E40C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    *G<u32>(r0) = 0x2defdc;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    t1 = (u32)HAND(VecCtor(r0 + 0x10, 0x1d5eac, 0x48, 5));
    t2 = (u32)HAND(VecCtor(t1 + 0x168, 0x163f4c, 8, 5));
    *G<float>(t2 + 0x48) = 0.0f;
    *G<float>(t2 + 0x4c) = 0.0f;
    *G<u8>(t2 + 0x50) = 1;
    *G<u8>(t2 + 0x51) = 0;
    *G<u8>(t2 + 0x52) = 0;
    *G<u8>(t2 + 0x53) = 1;
    *G<u8>(t2 + 0x54) = 1;
    *G<u8>(t2 + 0x55) = 0;
    *G<u8>(t2 + 0x56) = 6;
    *G<u8>(t2 + 0x57) = 6;
    *G<u32>(t2 + 0x58) = 0;
    *G<float>(t2 + 0x5c) = 0.0f;
    *G<float>(t2 + 0x60) = 0.0f;
    *G<float>(t2 + 0x64) = 0.0f;
    *G<float>(t2 + 0x68) = 0.0f;
    *G<float>(t2 + 0x6c) = 0.0f;
    *G<float>(t2 + 0x70) = 0.0f;
    *G<float>(t2 + 0x78) = 0.0f;
    *G<float>(t2 + 0x7c) = 0.0f;
    *G<float>(t2 + 0x80) = 0.0f;
    *G<float>(t2 + 0x84) = 0.0f;
    *G<float>(t2 + 0x88) = 0.0f;
    *G<float>(t2 + 0x8c) = 0.0f;
    *G<float>(t2 + 0x90) = 0.0f;
    *G<float>(t2 + 0x94) = 1.0f;
    *G<u8>(t2 + 0x98) = 0;
    *G<u8>(t2 + 0x99) = *G<u8>(t2 + 0x99) & 0xfffffffc;
    *G<u16>(0x212 + (t2 - 0x178)) = 0;
    *G<u8>(t2 + 0x9c) = 0;
    *G<u8>(t2 + 0x9d) = 0;
    *G<u8>(t2 + 0x9e) = 0;
    *G<u8>(t2 + 0x9f) = 0;
    *G<u8>(t2 + 0xa0) = 0;
    *G<u8>(t2 + 0xa1) = 0;
    *G<u8>(t2 + 0xa2) = 0;
    *G<u8>(t2 + 0xa3) = 0;
    *G<u8>(t2 + 0x198) = 0;
    *G<u8>(t2 + 0x199) = 0;
    *G<u16>(0x312 + (t2 - 0x178)) = 0;
    *G<float>(t2 + 0x1a8) = 0.0f;
    *G<float>(t2 + 0x1ac) = 0.0f;
    *G<float>(t2 + 0x1b0) = 0.0f;
    t4 = (u32)sub_1F293C(t2 + 0x1c8);
    *G<u32>(t4 + 0x38) = 0;
    *G<u32>(t4 + 0x3c) = 0;
    *G<u32>(t4 - 0x2c) = 0;
    *G<u32>(t4 - 0x28) = 0;
    *G<u32>(t4 - 0x24) = 0;
    t5 = (u32)sub_20DE98(t4 - 0x10, 0xe8);
    *G<u32>(t4 - 0x124) = 0;
    *G<u32>(t4 - 0x120) = 0;
    *G<u32>(t4 - 0x11c) = 0;
    *G<u32>(t4 - 0x118) = 0;
    *G<u32>(t4 - 0x114) = 0;
    *G<u32>(t4 - 0x110) = 0;
    *G<u32>(t4 - 0x10c) = 0;
    *G<u32>(t4 - 0x108) = 0;
    *G<u32>(t4 - 0x104) = 0;
    *G<u32>(t4 - 0x100) = 0;
    *G<u32>(t4 - 0xfc) = 0;
    *G<u32>(t4 - 0xf8) = 0;
    *G<u32>(t4 - 0xf4) = 0;
    *G<u32>(t4 - 0xf0) = 0;
    *G<u32>(t4 - 0xec) = 0;
    *G<u32>(t4 - 0xe8) = 0;
    *G<u32>(t4 - 0xe4) = 0;
    *G<u32>(t4 - 0xe0) = 0;
    *G<u32>(t4 - 0xdc) = 0;
    *G<u32>(t4 - 0xd8) = 0;
    t6 = (u32)sub_20DE98(t4 - 0x1a0, 0xa);
    t7 = (u32)sub_1D5000(t4 - 0x196);
    t8 = (u32)sub_1D5000(t4 - 0x18c);
    t9 = (u32)HAND(Game_Alloc(0x50));
    *G<u32>(t4 - 0x34) = t9;
    t10 = (u32)sub_20C300(t9, 0x50);
    return t4 - 0x340;
}

// 0x1e42bc: machine-generated draft
// not decompiled yet: sub_1EE214
GFUNC(0x1e42bc, u32, sub_1E42BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f16{};
    u32 t2{}, t3{};
    t2 = (u32)sub_1EE214(*G<u32>(r0 + 0x10), 0, 0, 0, f0);
    t3 = *G<u32>(r0 + 0x94);
    r4 = r0;
    f16 = f0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        return sub_1EE214(*G<u32>(r0 + 0x10), 0, 0, 0, f16);
    }
    return r0;
}

// 0x1e42fc: machine-generated draft
GFUNC(0x1e42fc, u32, sub_1E42FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    bool cnd_1e4338{};
    t1 = *G<u32>(r0);
    r2 = t1;
    r1 = 0x3727c5ac;
    if ((s32)t1 < (s32)0x3727c5ac) {
        r3 = r1 | (r1 << 0x1a);
        if (r2 < (r1 | (r1 << 0x1a))) {
            t2 = *G<u32>(r0 + 4);
            r2 = t2;
            if ((s32)t2 < (s32)r1) {
                if (r2 < r3) {
                    t3 = *G<u32>(r0 + 8);
                    r0 = t3;
                    if ((s32)t3 < (s32)r1) {
                        cnd_1e4338 = r0 < r3;
                        r0 = ((r0 < r3) ? 1 : r0);
                        if (cnd_1e4338) goto L_1e4348;
                    }
                }
            }
        }
    }
    r0 = 0;
L_1e4348:
    return r0;
}

// 0x1e4350: machine-generated draft
// not decompiled yet: sub_18B3C8, sub_18E2DC, sub_1D5478, sub_1E4D30, sub_1EE12C
GFUNC(0x1e4350, u32, sub_1E4350, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f6{}, f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_1e4350a{}, fl_1e4350b{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 8) = r0 + 8;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = 1;
    *G<u32>(fr + 20) = 0;
    t1 = *G<u16>(((r0 + 8) + (r1 << 1)) + 0x1a0);
    fl_1e4350a = t1;
    fl_1e4350b = 0;
    r3 = 0;
    r2 = 1;
    r6 = r0 + 8;
    r8 = r1;
    r9 = 0;
    r7 = ((r0 + 8) + (r1 << 1)) + 0x100;
    r10 = 1;
    r0 = (r0 + 8) + (r1 << 1);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(0x2ec8d0);
        r0 = t2;
        r4 = t2 + 0x620;
        if ((s32)fl_1e4350a >= (s32)fl_1e4350b) {
            t4 = *G<u32>(*G<u32>(r4 + 4));
            if (t4 > r1) { *G<u32>(r4 + 0xc) = r1; }
            if (t4 > r1) { *G<u8>(r4 + 0x14) = r10; }
            r0 = t4;
            if (t4 > r1) goto L_1e43b8;
        }
        r1 = 0xffffffff;
    L_1e43b8:
        t5 = (u32)HAND(Cursor_ElementAddr(r4, r1));
        *G<u32>(r4 + 0x10) = t5;
        t6 = (u32)sub_1D5478(r6, r8);
        *G<u8>(r6 + 0x1c8) = 1;
        *G<u8>(r6 + 0x310) = 0xc;
        t7 = *G<u8>(r6 + 0x1cc);
        r0 = t6 + r9;
        r1 = t7;
        r2 = 1;
        r14 = 0;
        r5 = t5;
        r3 = 0xc;
        r11 = 0;
        if (t7 != 0) {
            t8 = *G<u16>(0x382 + r6);
            if (t8 == 0) { *G<u8>(r6 + 0x310) = r11; }
            r1 = t8;
        }
        t9 = *G<u32>(fr + 0x10);
        r1 = t9;
        if (t9 != 0) {
            t10 = *G<u8>(r5 + 0xb);
            t12 = (u32)sub_1E4D30(r6, *G<u8>(r5 + 0xa), (r0 + 1) & 0xff, t10, 0.0f, 0.0f, 0, 0, f2, f3);
            t13 = xr.r1;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r1 = t13;
            r14 = 0;
        }
        t14 = *G<u32>((r6 + ((r8 + (r8 << 3)) << 3)) + 0x10);
        r1 = r8 + (r8 << 3);
        f16 = 0.0f;
        r4 = (r6 + ((r8 + (r8 << 3)) << 3)) + 0x10;
        f17 = 0.5f;
        r0 = t14;
        if (t14 != 0) {
            *G<u16>(r4 + 0x3a) = r11;
            t15 = (u32)sub_1EE12C(r0, 0, r2, r3, 0.0f, f1, 0, 0, f2, f3);
            t17 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(r4), 0));
            t18 = *G<u16>(r4 + 0x16);
            *G<u16>(r4 + 0x3a) = r10;
            *G<u16>(r4 + 0x16) = ftou(((float)t18 + f16 * f17));
            r0 = ftou(((float)t18 + f16 * f17));
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = u2f(ftou(((float)t18 + f16 * f17)));
        }
        t19 = *G<u32>((r6 + (r8 << 3)) + 0x178);
        r0 = (r6 + (r8 << 3)) + 0x178;
        r1 = t19;
        if (t19 != 0) {
            t20 = *G<u16>(r0 + 4);
            *G<u16>(r0 + 6) = r10;
            *G<u16>(r0 + 4) = ftou(((float)t20 + f16 * f17));
            r1 = ftou(((float)t20 + f16 * f17));
            f0 = u2f(ftou(((float)t20 + f16 * f17)));
        }
        t21 = *G<u8>(r5 + 0xd);
        r0 = t21;
        if (t21 != 0) {
            t22 = (u32)sub_18B3C8(r6, r8);
            t23 = *G<u8>(r5 + 0xe);
            t24 = *G<u8>(r5 + 0xf);
            t25 = *G<u8>(r5 + 0xd);
            t27 = (u32)sub_18E2DC(*G<u32>(0x2efa10), t24, 0, 0, (float)t25, ((float)t23 / (float)(s32)t24) * 0.01666666753590107f, 0, 0, (float)(s32)(t22 + r9) * 0.01666666753590107f);
            r1 = t24;
            r0 = t27;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f2 = (float)(s32)(t22 + r9) * 0.01666666753590107f;
            f6 = (float)t23 / (float)(s32)t24;
        }
        t28 = *G<u16>(r7 + 0xb4);
        *G<u16>(r7 + 0xaa) = r10;
        *G<u16>(r7 + 0xb4) = t28 + r9;
        r0 = t28 + r9;
    }
    return r0;
}

// 0x1e4360: machine-generated draft
// not decompiled yet: sub_18B3C8, sub_18E2DC, sub_1D5478, sub_1E4D30, sub_1EE12C
GFUNC(0x1e4360, u32, sub_1E4360, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f6{}, f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_1e4360a{}, fl_1e4360b{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = r2;
    *G<u32>(fr + 20) = r3;
    t1 = *G<u16>((r0 + (r1 << 1)) + 0x1a0);
    fl_1e4360a = t1;
    fl_1e4360b = 0;
    r6 = r0;
    r8 = r1;
    r9 = r3;
    r7 = (r0 + (r1 << 1)) + 0x100;
    r10 = 1;
    r0 = r0 + (r1 << 1);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(0x2ec8d0);
        r0 = t2;
        r4 = t2 + 0x620;
        if ((s32)fl_1e4360a >= (s32)fl_1e4360b) {
            t4 = *G<u32>(*G<u32>(r4 + 4));
            if (t4 > r1) { *G<u32>(r4 + 0xc) = r1; }
            if (t4 > r1) { *G<u8>(r4 + 0x14) = r10; }
            r0 = t4;
            if (t4 > r1) goto L_1e43b8;
        }
        r1 = 0xffffffff;
    L_1e43b8:
        t5 = (u32)HAND(Cursor_ElementAddr(r4, r1));
        *G<u32>(r4 + 0x10) = t5;
        t6 = (u32)sub_1D5478(r6, r8);
        *G<u8>(r6 + 0x1c8) = 1;
        *G<u8>(r6 + 0x310) = 0xc;
        t7 = *G<u8>(r6 + 0x1cc);
        r0 = t6 + r9;
        r1 = t7;
        r2 = 1;
        r14 = 0;
        r5 = t5;
        r3 = 0xc;
        r11 = 0;
        if (t7 != 0) {
            t8 = *G<u16>(0x382 + r6);
            if (t8 == 0) { *G<u8>(r6 + 0x310) = r11; }
            r1 = t8;
        }
        t9 = *G<u32>(fr + 0x10);
        r1 = t9;
        if (t9 != 0) {
            t10 = *G<u8>(r5 + 0xb);
            t12 = (u32)sub_1E4D30(r6, *G<u8>(r5 + 0xa), (r0 + 1) & 0xff, t10, 0.0f, 0.0f, 0, 0, f2, f3);
            t13 = xr.r1;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r1 = t13;
            r14 = 0;
        }
        t14 = *G<u32>((r6 + ((r8 + (r8 << 3)) << 3)) + 0x10);
        r1 = r8 + (r8 << 3);
        f16 = 0.0f;
        r4 = (r6 + ((r8 + (r8 << 3)) << 3)) + 0x10;
        f17 = 0.5f;
        r0 = t14;
        if (t14 != 0) {
            *G<u16>(r4 + 0x3a) = r11;
            t15 = (u32)sub_1EE12C(r0, 0, r2, r3, 0.0f, f1, 0, 0, f2, f3);
            t17 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(r4), 0));
            t18 = *G<u16>(r4 + 0x16);
            *G<u16>(r4 + 0x3a) = r10;
            *G<u16>(r4 + 0x16) = ftou(((float)t18 + f16 * f17));
            r0 = ftou(((float)t18 + f16 * f17));
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = u2f(ftou(((float)t18 + f16 * f17)));
        }
        t19 = *G<u32>((r6 + (r8 << 3)) + 0x178);
        r0 = (r6 + (r8 << 3)) + 0x178;
        r1 = t19;
        if (t19 != 0) {
            t20 = *G<u16>(r0 + 4);
            *G<u16>(r0 + 6) = r10;
            *G<u16>(r0 + 4) = ftou(((float)t20 + f16 * f17));
            r1 = ftou(((float)t20 + f16 * f17));
            f0 = u2f(ftou(((float)t20 + f16 * f17)));
        }
        t21 = *G<u8>(r5 + 0xd);
        r0 = t21;
        if (t21 != 0) {
            t22 = (u32)sub_18B3C8(r6, r8);
            t23 = *G<u8>(r5 + 0xe);
            t24 = *G<u8>(r5 + 0xf);
            t25 = *G<u8>(r5 + 0xd);
            t27 = (u32)sub_18E2DC(*G<u32>(0x2efa10), t24, 0, 0, (float)t25, ((float)t23 / (float)(s32)t24) * 0.01666666753590107f, 0, 0, (float)(s32)(t22 + r9) * 0.01666666753590107f);
            r1 = t24;
            r0 = t27;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f2 = (float)(s32)(t22 + r9) * 0.01666666753590107f;
            f6 = (float)t23 / (float)(s32)t24;
        }
        t28 = *G<u16>(r7 + 0xb4);
        *G<u16>(r7 + 0xaa) = r10;
        *G<u16>(r7 + 0xb4) = t28 + r9;
        r0 = t28 + r9;
    }
    return r0;
}

// 0x1e4650: machine-generated draft
GFUNC(0x1e4650, u32, sub_1E4650, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r1 < 2) {
        if ((s32)r2 < (s32)8) {
            if ((s32)r2 >= (s32)0) {
                t1 = *G<u8>((r0 + r1) + 0x1eac);
                r3 = t1;
                if ((s32)t1 > (s32)r2) goto L_1e4688;
            }
        }
    }
    return 0;
L_1e4688:
    return *G<u32>(((r0 + (r1 << 5)) + (r2 << 2)) + 0x1ec0);
}

// 0x1e5488: machine-generated draft
GFUNC(0x1e5488, u32, sub_1E5488, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t6{};
    *G<u8>(r1) = *G<u8>(r0 + 3);
    *G<u8>(r1 + 1) = *G<u8>(r0 + 4);
    *G<u8>(r1 + 2) = *G<u8>(r0 + 5);
    *G<u8>(r1 + 3) = *G<u8>(r0);
    *G<u8>(r1 + 4) = *G<u8>(r0 + 1);
    t6 = *G<u8>(r0 + 2);
    *G<u8>(r1 + 5) = t6;
    return t6;
}

// 0x1e5ab4: machine-generated draft
// not decompiled yet: sub_1A1AF4, sub_1D6A40, sub_2899B8, sub_28A2C8
GFUNC(0x1e5ab4, u32, sub_1E5AB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t16{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_1e5afc{}, cnd_1e5b34{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = r2;
    *G<u32>(fr + 20) = r3;
    t1 = *G<u32>(r0 + 0x40);
    r4 = r0;
    r6 = r1;
    r7 = r2;
    r8 = 0;
    r2 = t1;
    r0 = (((s32)t1 <= (s32)0) ? 0 : r0);
    if ((s32)t1 > (s32)0) {
        if ((s32)(r2 & 1) > (s32)0) { t2 = *G<u32>(r4 + 0x3c); }
        r0 = r2 & 1;
        r3 = (((s32)(r2 & 1) > (s32)0) ? t2 : r3);
        r1 = 0;
        if ((s32)(r2 & 1) > (s32)0) {
        L_1e5af0:
            t3 = *G<u32>(r3 + (r1 << 2));
            r12 = t3;
            if (t3 == 0) goto L_1e5b44;
            cnd_1e5afc = (s32)r0 > (s32)(r1 + 1);
            r1 = r1 + 1;
            if (cnd_1e5afc) goto L_1e5af0;
        }
    }
    if ((s32)r0 < (s32)r2) { t4 = *G<u32>(r4 + 0x3c); }
    r1 = (((s32)r0 < (s32)r2) ? t4 : r1);
    r12 = (((s32)r0 < (s32)r2) ? 4 : r12);
    if ((s32)r0 >= (s32)r2) goto L_1e5b74;
L_1e5b18:
    t5 = *G<u32>(r1 + (r0 << 2));
    r3 = t5;
    if (t5 == 0) goto L_1e5b4c;
    t6 = *G<u32>(r1 + (r12 + (r0 << 2)));
    r3 = t6;
    if (t6 == 0) goto L_1e5b54;
    cnd_1e5b34 = (s32)r2 > (s32)(r0 + 2);
    r0 = r0 + 2;
    if (cnd_1e5b34) goto L_1e5b18;
    goto L_1e5b74;
L_1e5b44:
    r5 = r3 + (r1 << 2);
    goto L_1e5b5c;
L_1e5b4c:
    r5 = r1 + (r0 << 2);
    goto L_1e5b5c;
L_1e5b54:
    r5 = r1 + (r12 + (r0 << 2));
    r0 = r12 + (r0 << 2);
L_1e5b5c:
    if (r5 != 0) {
        t7 = *G<u8>(fr + 0x14);
        r0 = t7;
        if (t7 == 0xff) goto L_1e5b80;
        goto L_1e5be4;
    }
L_1e5b74:
    return 0;
L_1e5b80:
    if (r6 != 0) {
        *G<u32>(fr + 0) = r8;
        t9 = (u32)sub_1A1AF4(*G<u32>(0x2ef478) + 0x470, r6 + 0x24, fr + 0x14, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t9;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t9 != 0) {
            t10 = *G<u8>(r4 + 0x64);
            t12 = (u32)sub_1D6A40(r4, t10, *G<u8>(fr + 0x14));
            *G<u8>(fr + 0x14) = t12;
            r1 = 0;
            r2 = 0;
            r0 = t12;
            r3 = 0;
            r14 = 0;
            goto L_1e5be4;
        }
    }
    t14 = (u32)sub_1D6A40(r4, *G<u8>(r4 + 0x64), 0xff);
    *G<u8>(fr + 0x14) = t14;
    r1 = 0;
    r2 = 0;
    r0 = t14;
    r3 = 0;
    r14 = 0;
L_1e5be4:
    t15 = (u32)HAND(Game_Alloc_B(0x154));
    if (t15 != 0) { t16 = (u32)sub_28A2C8(t15); }
    *G<u32>(r5) = ((t15 != 0) ? t16 : t15);
    *G<u32>(fr + 0) = r8;
    t18 = (u32)sub_2899B8(((t15 != 0) ? t16 : t15), r6, r7, *G<u8>(fr + 0x14), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    return 1;
}

// 0x1e5e14: machine-generated draft
GFUNC(0x1e5e14, u32, sub_1E5E14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = ((r1 == 0) ? (((r1 != 0) ? (t1 | 0x80) : t1) & 0xffffff7f) : ((r1 != 0) ? (t1 | 0x80) : t1));
    *G<u32>(r0 + 0xc) = t2;
    return HAND(NodeOwner_SetVisible(r0, r1));
}

// 0x1e5e2c: machine-generated draft
// not decompiled yet: sub_28C7B0
GFUNC(0x1e5e2c, u32, sub_1E5E2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t3{}, t4{}, t6{}, t7{};
    float t2{};
    t2 = *G<float>(*G<u32>(0x2ef870) + 0x114);
    t3 = *G<u16>(0x2ef610);
    r0 = t3;
    r5 = 0x2ef608;
    f1 = t2;
    f2 = f0 / t2;
    r4 = ftos((f0 / t2));
    f0 = u2f(ftos((f0 / t2)));
    if (t3 != 0) {
        t4 = *G<u16>(r5 + 4);
        r1 = t4;
        r6 = 0x2efa88;
        if (!((t4 == 0) || (t4 == r0))) {
            t6 = (u32)HAND(Sound_FadeOut(*G<u32>(r6), r1, 0));
            r0 = t6;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t7 = *G<u16>(r5 + 8);
        *G<u16>(r5 + 4) = t7;
        return sub_28C7B0(*G<u32>(r6), t7, r4, r3, f0, f1, 0, 0, f2, f3);
    }
    return HAND(Table_EntryAddr(*G<u32>(0x2ef7a8), 1));
}

// 0x1e5eb4: machine-generated draft
// not decompiled yet: sub_17253C
GFUNC(0x1e5eb4, u32, sub_1E5EB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    t1 = *G<u32>(r0 + 4);
    if (t1 == 0) return r0;
    r1 = t1;
    t2 = *G<u8>(r0 + 9);
    r4 = r0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(0x2ef588);
        if (t3 != 0) { t4 = *G<u32>(t3 + 0x14); }
        if (t3 != 0) { t5 = (u32)sub_17253C(((t3 != 0) ? t4 : t3), r1); }
        r0 = ((t3 != 0) ? t5 : ((t3 != 0) ? t4 : t3));
    }
    t6 = *G<u32>(r4 + 4);
    t8 = (u32)HAND(NodeList_Retire(*G<u32>(0x2ef708), t6));
    *G<u32>(r4 + 4) = 0;
    return 0;
}

// 0x1e5f0c: machine-generated draft
GFUNC(0x1e5f0c, u32, sub_1E5F0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 4) + 0x28;
}

// 0x1e5f18: machine-generated draft
GFUNC(0x1e5f18, u32, sub_1E5F18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 4) + 0x1c;
}

// 0x1e6008: machine-generated draft
// not decompiled yet: sub_1D841C, sub_1E2914
GFUNC(0x1e6008, u32, sub_1E6008, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t6{};
    bool cnd_1e6008{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u8>(fr + 0xc) = 0;
    *G<u8>(fr + 0xd) = 2;
    *G<u8>(fr + 0xe) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    t2 = (u32)sub_1E2914(*G<u32>(0x2ef708), fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 4) = t2;
    if (r3 == 2) { t3 = *G<u8>(r0 + 9); }
    cnd_1e6008 = (r3 != 2) || (t3 != 0);
    r4 = r0;
    r5 = r3;
    r6 = 1;
    r1 = 0;
    r2 = t3;
    r14 = 0;
    r0 = t2;
    r3 = 0;
    if (!(cnd_1e6008)) {
        *G<u8>(r4 + 9) = r6;
        t6 = (u32)sub_1D841C(*G<u32>(*G<u32>(0x2ef588) + 0x14), r0);
        r2 = 0;
        r1 = 0;
        r0 = t6;
        r14 = 0;
    }
    return r0;
}

// 0x1e6090: machine-generated draft
GFUNC(0x1e6090, u32, sub_1E6090, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    float t3{};
    t1 = *G<u16>(0x2ef60c);
    *G<u16>(0x2ef610) = t1;
    t3 = *G<float>(*G<u32>(0x2ef870) + 0x114);
    return HAND(Sound_Fade2Out(*G<u32>(0x2efa88), t1, ftos((f0 / t3))));
}

// 0x1e60cc: machine-generated draft
GFUNC(0x1e60cc, u32, sub_1E60CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 8) = 0;
    *G<u8>(r0 + 9) = 0;
    *G<u32>(r0) = 0x2debc0;
    return r0;
}

// 0x1e60ec: machine-generated draft
// not decompiled yet: sub_276F1C
GFUNC(0x1e60ec, u32, sub_1E60EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    *G<u32>(r0 + 0x14c) = r2;
    *G<u8>(r0 + 0x14a) = 1;
    t1 = (u32)sub_276F1C(r0, r1, 0, 0, f0, f1);
    *G<u8>(r0 + 0x14a) = 0;
    return t1;
}

// 0x1e6238: machine-generated draft
// not decompiled yet: sub_1B5BA0
GFUNC(0x1e6238, u32, sub_1E6238, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{};
    bool cnd_1e6238{};
    t1 = (u32)HAND(Object_Lookup(r0, 9));
    cnd_1e6238 = (s32)(t1 + r1) < (s32)0;
    r4 = r1;
    r5 = r0;
    r2 = (((s32)(t1 + r1) < (s32)0) ? 0 : (t1 + r1));
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = t1;
    if (!(cnd_1e6238)) {
        r0 = 0xf423f;
        r2 = (((s32)0xf423f < (s32)r2) ? 0xf423f : r2);
    }
    return sub_1B5BA0(r5, 9, r2);
}

// 0x1e627c: machine-generated draft
// not decompiled yet: sub_1FDF88
GFUNC(0x1e627c, u32, sub_1E627C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_1e627c{};
    t1 = *G<u32>(0x2ec708);
    cnd_1e627c = r0 <= 0x10000;
    r3 = 0x2ec708;
    r4 = 0x343fd;
    r12 = 0x269ec3;
    r1 = (t1 * 0x343fd) + 0x269ec3;
    r2 = r0;
    r0 = 0;
    if (cnd_1e627c) goto L_1e62cc;
    *G<u32>(r3) = (0x343fd * r1) + r12;
    t2 = (u32)sub_1FDF88((r1 >> 0x10) | ((((0x343fd * r1) + r12) >> 0x10) << 0x10), r2);
    t3 = xr.r1;
    r0 = t3;
    r4 = r1 >> 0x10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = t3;
L_1e62c8:
    return r0;
L_1e62cc:
    if (r2 == 0) goto L_1e62c8;
    *G<u32>(r3) = r1;
    t4 = (u32)sub_1FDF88(r1 >> 0x10, r2);
    t5 = xr.r1;
    return t5;
}

// 0x1e6574: machine-generated draft
// not decompiled yet: sub_176BCC
GFUNC(0x1e6574, u32, sub_1E6574, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    *G<u32>(r0 + 0xa50) = 0;
    *G<u32>(r0 + 0xa54) = 0;
    *G<u32>(r0 + 0xa58) = 0;
    *G<u32>(r0 + 0xa5c) = 0;
    t1 = *G<u32>(r0 + 8);
    r3 = 0;
    r1 = t1;
    if (t1 != 0) {
    L_1e6594:
        t2 = *G<u32>(r1 + 0x28);
        *G<u32>(r1 + 0x28) = t2 - 1;
        r2 = t2 - 1;
        if ((s32)(t2 - 1) <= (s32)0) {
            t3 = *G<u32>(r1 + 0x18);
            *G<u32>(r1 + 0x28) = r3;
            t4 = ((((t3 & 0x20000000) >> 0x1d) == 0) ? (t3 & 0xefffffff) : ((((t3 & 0x20000000) >> 0x1d) != 0) ? (t3 | 0x10000000) : ((t3 & 0x20000000) >> 0x1d)));
            *G<u32>(r1 + 0x18) = t4;
            r2 = t3;
            r12 = t4;
        }
        t5 = *G<u32>(r1);
        r1 = t5;
        if (t5 != 0) goto L_1e6594;
    }
    return sub_176BCC(r0 + 0xa60);
}

// 0x1e65d8: machine-generated draft
// not decompiled yet: sub_176C00
GFUNC(0x1e65d8, u32, sub_1E65D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_176C00(r0 + 0xa60, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(r0 + 8);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
    L_1e65f4:
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if ((s32)t3 <= (s32)0) {
            t4 = *G<u32>(r0 + 0x18);
            *G<u32>(r0 + 0x18) = t4 | 0x10000000;
            r1 = t4;
            r2 = t4 | 0x10000000;
        }
        t5 = *G<u32>(r0 + 0x28);
        *G<u32>(r0 + 0x28) = t5 + 1;
        t6 = *G<u32>(r0);
        r1 = t5;
        r2 = t5 + 1;
        r0 = t6;
        if (t6 != 0) goto L_1e65f4;
    }
    *G<u32>(r4 + 0xa50) = 0;
    *G<u32>(r4 + 0xa54) = 0;
    *G<u32>(r4 + 0xa58) = 0;
    *G<u32>(r4 + 0xa5c) = 0;
    return 0;
}

// 0x1e6b60: machine-generated draft
// not decompiled yet: sub_2054A8
GFUNC(0x1e6b60, u32, sub_1E6B60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x48) = r1;
    return sub_2054A8(r1, 0);
}

// 0x1e6c00: machine-generated draft
GFUNC(0x1e6c00, u32, sub_1E6C00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x2df13c;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 4) = 0x2df0d4;
    *G<float>(r0 + 0x2c) = 0.0f;
    *G<u8>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x40) = 0;
    *G<u32>(r0 + 0x44) = 0;
    *G<u32>(r0 + 0x48) = 0;
    *G<u32>(r0 + 0x4c) = 0;
    *G<u32>(r0 + 0x50) = 0;
    *G<u8>(r0 + 0x54) = (*G<u8>(r0 + 0x54) & 0xffffff00) | 1;
    *G<u8>(r0 + 0x55) = 0;
    *G<u8>(r0 + 0x59) = 2;
    *G<u8>(r0 + 0x5a) = 0;
    *G<u8>(r0 + 0x5c) = *G<u8>(r0 + 0x5c) & 0xfffffff0;
    *G<u8>(r0 + 0x5e) = 0xff;
    return r0;
}

// 0x1e6de4: machine-generated draft
GFUNC(0x1e6de4, u32, sub_1E6DE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x198);
    return ((t1 != 0) ? 1 : t1);
}

// 0x1e707c: machine-generated draft
GFUNC(0x1e707c, u32, sub_1E707C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1e70d4{}, cnd_1e70e4{}, cnd_1e7124{};
    t2 = *G<u32>(*G<u32>(r0) + (((r1 << 0x14) >> 0x14) << 2));
    r3 = t2;
    r2 = (r1 << 0x14) >> 0x14;
    if (t2 == 0) goto L_1e7118;
    t3 = *G<u32>(r3 + 8);
    r3 = t3;
    if (t3 != r1) goto L_1e7118;
    t4 = *G<u16>(r0 + 0x10);
    r3 = t4;
    if (t4 == 0) goto L_1e7134;
    if ((s32)(r3 & 1) > (s32)0) { t5 = *G<u32>(r0 + 0xc); }
    r12 = r3 & 1;
    r4 = (((s32)(r3 & 1) > (s32)0) ? t5 : r4);
    r1 = 0;
    if ((s32)(r3 & 1) > (s32)0) {
    L_1e70c4:
        t6 = *G<u16>(r4 + (r1 << 1));
        r5 = t6;
        if (t6 == r2) goto L_1e7118;
        cnd_1e70d4 = (s32)r12 > (s32)(u32)(u16)(r1 + 1);
        r1 = (u32)(u16)(r1 + 1);
        if (cnd_1e70d4) goto L_1e70c4;
    }
    if (r3 > (u32)(u16)r12) { t7 = *G<u32>(r0 + 0xc); }
    cnd_1e70e4 = r3 <= (u32)(u16)r12;
    r1 = (u32)(u16)r12;
    r0 = ((r3 > (u32)(u16)r12) ? t7 : r0);
    r12 = ((r3 > (u32)(u16)r12) ? 2 : r12);
    if (cnd_1e70e4) goto L_1e7134;
L_1e70f8:
    t8 = *G<u16>(r0 + (r1 << 1));
    r4 = t8;
    if (t8 != r2) {
        t9 = *G<u16>(r0 + (r12 + (r1 << 1)));
        r4 = t9;
        if (t9 != r2) goto L_1e7124;
    }
L_1e7118:
    return 0;
L_1e7124:
    cnd_1e7124 = r3 > (u32)(u16)(r1 + 2);
    r1 = (u32)(u16)(r1 + 2);
    if (cnd_1e7124) goto L_1e70f8;
L_1e7134:
    return 1;
}

// 0x1e7140: machine-generated draft
GFUNC(0x1e7140, u32, sub_1E7140, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r12{};
    float f3{};
    u32 t1{}, t2{};
    const Frame fr(16, 8);   // 8 bytes of locals, 2 stack arguments
    *G<u32>(fr + 8) = a4;
    *G<u32>(fr + 12) = a5;
    t1 = *G<u32>(fr + 0xc);
    t2 = *G<u32>(fr + 8);
    f3 = 0.0f;
    r4 = t1;
    r12 = t2;
    if (f0 == 0.0f) {
        *G<u32>(r3) = *G<u32>(r2);
        return 0;
    }
    *G<u32>(r0 + 4) = 1;
    *G<u32>(r0 + 8) = *G<u32>(r1);
    *G<u32>(r0 + 0xc) = *G<u32>(r2);
    *G<float>(r0 + 0x14) = f0;
    *G<float>(r0 + 0x18) = f1 - f2;
    *G<float>(r0 + 0x1c) = f2;
    *G<u8>(r0 + 0x20) = r12;
    *G<u32>(r0 + 0x10) = r3;
    *G<u8>(r0 + 0x21) = r4;
    return 1;
}

// 0x1e71b0: machine-generated draft
// not decompiled yet: sub_1F8504, sub_20C4B0
GFUNC(0x1e71b0, u32, sub_1E71B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{};
    r4 = r0;
    if (r1 != 0) {
        t2 = (u32)sub_20C4B0(*G<u32>(0x2ef998), r1, 0, r3, f0, f1);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_1F8504(r4);
}

// 0x1e7258: machine-generated draft
// not decompiled yet: sub_1EB470, sub_202490, sub_20A618
GFUNC(0x1e7258, u32, sub_1E7258, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t18{}, t19{}, t20{}, t21{}, t22{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{};
    const Frame fr(72);   // 72 bytes of locals
    t3 = *G<u32>(*G<u32>(*G<u32>(r0 + 0x58) + 0x164) + (r1 << 2));
    *G<u32>(*G<u32>(t3 + 0x38) + 0x2a8) = 0;
    t5 = (u32)sub_202490();
    t6 = (u32)sub_20A618(fr + 0, t5);
    t7 = *G<u32>(r2);
    t8 = *G<u32>(r2 + 4);
    *G<u32>(fr + 0x30) = t7;
    *G<u32>(fr + 0x34) = t8;
    *G<float>(fr + 0x38) = 0.0f;
    t9 = (u32)sub_1EB470(fr + 0, fr + 0, fr + 0x30);
    t10 = *G<float>(fr + 0);
    t11 = *G<float>(fr + 4);
    t12 = *G<float>(fr + 8);
    t13 = *G<float>(fr + 0xc);
    t14 = *G<float>(fr + 0x10);
    t15 = *G<float>(fr + 0x14);
    t16 = *G<float>(fr + 0x18);
    t17 = *G<float>(fr + 0x1c);
    t18 = *G<u32>(t3 + 0x38);
    *G<float>(t18 + 0x194) = t10;
    *G<float>(t18 + 0x198) = t11;
    *G<float>(t18 + 0x19c) = t12;
    *G<float>(t18 + 0x1a0) = t13;
    *G<float>(t18 + 0x1a4) = t14;
    *G<float>(t18 + 0x1a8) = t15;
    *G<float>(t18 + 0x1ac) = t16;
    *G<float>(t18 + 0x1b0) = t17;
    t19 = *G<u32>(fr + 0x20);
    t20 = *G<u32>(fr + 0x24);
    t21 = *G<u32>(fr + 0x28);
    t22 = *G<u32>(fr + 0x2c);
    *G<u32>(t18 + 0x1b4) = t19;
    *G<u32>(t18 + 0x1b8) = t20;
    *G<u32>(t18 + 0x1bc) = t21;
    *G<u32>(t18 + 0x1c0) = t22;
    return t18 + 0x1b4;
}

// 0x1e72e0: machine-generated draft
GFUNC(0x1e72e0, u32, sub_1E72E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1e733c{};
    t1 = *G<u32>(r0 + 0x58);
    if (t1 == 0) return r0;
    r12 = t1;
    t2 = *G<u32>(r12 + 0x168);
    t3 = *G<u32>(r12 + 0x164);
    r4 = 0;
    r12 = t2 - t3;
    r5 = (u32)((s32)(t2 - t3) >> 2);
    r6 = (((s32)(u32)((s32)(t2 - t3) >> 2) > (s32)0) ? 0 : r6);
    if ((s32)(u32)((s32)(t2 - t3) >> 2) > (s32)0) {
    L_1e7310:
        t6 = *G<u32>(*G<u32>(*G<u32>(r0 + 0x58) + 0x164) + ((((s32)r3 >= (s32)0) ? r3 : r4) << 2));
        t7 = *G<u32>(t6 + 0x10);
        t8 = *G<u32>(t6 + 0x14);
        r12 = t6;
        r4 = (((s32)r3 >= (s32)0) ? r3 : r4);
        r7 = (u32)((s32)(t8 - t7) >> 2);
        r8 = t8;
        if ((u32)((s32)(t8 - t7) >> 2) != 1) goto L_1e7390;
        t9 = *G<u32>(r12 + 0x24);
        t10 = *G<u32>(r2 + 1);
        t11 = *G<u8>(r2);
        if ((s32)t9 > (s32)0) { t12 = *G<u32>(r12 + 0x10); }
        if ((s32)t9 > (s32)0) { t13 = *G<u32>((((s32)t9 > (s32)0) ? t12 : r12)); }
        t14 = (((s32)t9 <= (s32)0) ? 0 : (((s32)t9 > (s32)0) ? t13 : (((s32)t9 > (s32)0) ? t12 : r12))) + 0xe8;
        *G<u32>(t14 + (r1 << 2)) = t11 | (t10 << 8);
        *G<u32>((((s32)t9 <= (s32)0) ? 0 : (((s32)t9 > (s32)0) ? t13 : (((s32)t9 > (s32)0) ? t12 : r12))) + 0x2b4) = r6;
        *G<u32>((((s32)t9 <= (s32)0) ? 0 : (((s32)t9 > (s32)0) ? t13 : (((s32)t9 > (s32)0) ? t12 : r12))) + 0x2c8) = r6;
        cnd_1e733c = ((s32)r3 < (s32)0) && ((s32)(((s32)r3 < (s32)0) ? (r4 + 1) : r4) < (s32)r5);
        r7 = t14;
        r9 = t10;
        r8 = t11 | (t10 << 8);
        r12 = (((s32)t9 <= (s32)0) ? 0 : (((s32)t9 > (s32)0) ? t13 : (((s32)t9 > (s32)0) ? t12 : r12)));
        r4 = (((s32)r3 < (s32)0) ? (r4 + 1) : r4);
        if (cnd_1e733c) goto L_1e7310;
    }
    if ((s32)r1 < (s32)6) {
        t15 = *G<u32>(r2);
        *G<u32>((r0 + (r1 << 2)) + 0xc4) = t15;
        r2 = t15;
        r0 = r0 + (r1 << 2);
    }
L_1e7390:
    return r0;
}

// 0x1e80f4: machine-generated draft
// not decompiled yet: sub_1E7398
GFUNC(0x1e80f4, u32, sub_1E80F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    if (r1 >= 0x9e) return ((r1 >= 0x9e) ? 0 : r0);
    r0 = ((r1 >= 0x9e) ? 0 : r0);
    t2 = (u32)sub_1E7398(0, r1, r2, 0, f0, f1, 0, 0, f2, f3);
    return 1;
}

// 0x1e814c: machine-generated draft
// not decompiled yet: sub_161798, sub_1E7398, sub_1F293C
GFUNC(0x1e814c, u32, sub_1E814C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_1F293C(fr + 0);
    t3 = (u32)sub_1E7398(0, r0, fr + 0, 0, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_161798(fr + 0);
    return t4;
}

// 0x1e86c0: machine-generated draft
// not decompiled yet: sub_1E7398, sub_1F293C
GFUNC(0x1e86c0, u32, sub_1E86C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t4{}, t5{}, t7{}, t8{};
    const Frame fr(64);   // 64 bytes of locals
    r4 = r1;
    if (r1 < 0x9e) {
        t2 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0xd));
        r5 = 0x2ef478;
        r1 = 0;
        r0 = (u32)(u16)t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r4 != (u32)(u16)t2) {
            t4 = (u32)HAND(Object_Lookup(*G<u32>(r5), 0xe));
            r0 = ((t4 == 0xff) ? 0xffffffff : t4);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (((t4 == 0xff) ? 0xffffffff : t4) != r4) goto L_1e8718;
        }
    }
    return 0;
L_1e8718:
    t5 = (u32)sub_1F293C(fr + 0);
    t7 = (u32)sub_1E7398(0, r4, fr + 0, 0, f0, f1, 0, 0, f2, f3);
    t8 = *G<u8>(fr + 0x1a);
    return ((t8 != 1) ? 0 : t8) ^ 1;
}

// 0x1e89ec: machine-generated draft
// not decompiled yet: sub_1B5BA0
GFUNC(0x1e89ec, u32, sub_1E89EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1B5BA0(*G<u32>(0x2ef478), 0x3e, r0);
}

// 0x1e9a08: machine-generated draft
// not decompiled yet: sub_200B2C, sub_205580, sub_20BDE8
GFUNC(0x1e9a08, u32, sub_1E9A08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_200B2C(fr + 0xc, r0);
    t2 = (u32)sub_20BDE8(fr + 0, fr + 0xc);
    *G<float>(fr + 8) = f0;
    t4 = (u32)sub_205580(r0, fr + 0);
    return t4;
}

// 0x1e9abc: machine-generated draft
GFUNC(0x1e9abc, u32, sub_1E9ABC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 fl_1e9abca{}, fl_1e9abcb{};
    fl_1e9abca = r1;
    fl_1e9abcb = 0x185;
    r0 = ((r1 == 0x185) ? 7 : 0x185);
    r2 = r1 - 0x185;
    if (r1 != 0x185) {
        if ((s32)fl_1e9abca <= (s32)fl_1e9abcb) {
            if (r1 == 0) goto L_1e9b2c;
            r0 = (((r1 - 0x100) == 0x82) ? 4 : (r1 - 0x182));
            if ((r1 - 0x100) == 0x82) goto L_1e9b30;
            if ((r0 == 1) || (r0 == 2)) goto L_1e9b30;
        } else {
            r0 = ((r2 == 1) ? 5 : r0);
            if (r2 == 1) goto L_1e9b30;
            r0 = ((r2 == 2) ? 6 : r0);
            if (r2 == 2) goto L_1e9b30;
            r0 = ((r2 == 3) ? 3 : r0);
            if (r2 == 3) goto L_1e9b30;
            r0 = ((r2 == 4) ? 8 : r0);
            if (r2 == 4) goto L_1e9b30;
        }
    L_1e9b2c:
        r0 = 0;
    }
L_1e9b30:
    return r0;
}

// 0x1e9d94: machine-generated draft
// not decompiled yet: sub_176914, sub_2054A8
GFUNC(0x1e9d94, u32, sub_1E9D94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_176914(r0 + 0xa60, r1, r2);
    t2 = *G<u32>(r0 + 0xb00);
    if (t2 != 0) { t3 = *G<u32>(t2); }
    r4 = r0 + 0xa60;
    r5 = r2;
    r1 = r2;
    r3 = 0;
    r14 = 0;
    r0 = ((t2 != 0) ? t3 : t2);
    r2 = 0;
    if (!((t2 == 0) || (((t2 != 0) ? t3 : t2) == 0))) {
        t4 = (u32)sub_2054A8(r0, r1);
        t5 = xr.r1;
        t6 = *G<u8>(r4 + 0x12c);
        *G<u8>(r4 + 0x12c) = (t6 & 0xfffffffe) | r5;
        r0 = (t6 & 0xfffffffe) | r5;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1e9df0: machine-generated draft
// not decompiled yet: sub_1E9ABC, sub_1EAD4C, sub_285240, sub_2972EC
GFUNC(0x1e9df0, u32, sub_1E9DF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t4{}, t6{}, t7{};
    t1 = (u32)sub_1E9ABC(0, r1);
    t2 = (u32)sub_1EAD4C(r0 + 0x18, r1);
    t4 = (u32)sub_2972EC(*G<u32>(r0 + 0x38), t1);
    r5 = r0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r6 = t1;
    r1 = 0;
    r4 = t2;
    r0 = t4;
    if (t4 == 0) goto L_1e9e3c;
    *G<u32>(r4 + 0x4c4) = 0x1601c8;
    *G<u32>(r4 + 0x4bc) = r5;
    r0 = 0x1601c8;
L_1e9e34:
    return r4;
L_1e9e3c:
    t6 = (u32)sub_285240(*G<u32>(r4 + 4), r4, 0);
    t7 = *G<u32>(r4 + 0x5a8);
    *G<u32>(r4 + 0x5a8) = t7 & 0xfffffff7;
    r0 = t7 & 0xfffffff7;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1e9e34;
}

// 0x1e9ed4: machine-generated draft
// not decompiled yet: sub_20BDE8
GFUNC(0x1e9ed4, u32, sub_1E9ED4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_20BDE8(r0 + 0x3c, r1);
}

// 0x1e9edc: machine-generated draft
GFUNC(0x1e9edc, u32, sub_1E9EDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x45) = 0;
    return r0;
}

// 0x1ea02c: machine-generated draft
// not decompiled yet: sub_209970
GFUNC(0x1ea02c, u32, sub_1EA02C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t7{}, t8{}, t9{};
    float t5{};
    t1 = *G<u32>(r0 + 0x5a8);
    r4 = r0;
    r6 = r0 + 0x5a8;
    r0 = t1;
    if ((t1 & 0x400) == 0) {
        t2 = *G<u8>(r4 + 0x59f);
        r0 = t2;
        r5 = r4 + 0x59f;
        if (t2 < 0xa) {
            *G<float>((r4 + ((r0 + (r0 << 2)) << 3)) + 0x2c) = 0.0f;
            *G<float>((r4 + ((r0 + (r0 << 2)) << 3)) + 0x30) = 0.20000000298023224f;
            t3 = *G<u32>(r4 + 0x5a8);
            t4 = *G<u8>(r5);
            t5 = *G<float>(r4 + 0x5a0);
            t7 = (u32)sub_209970(r4, t4, t3 & 1, r3, t5, *G<float>(r4 + 0x5a4), 0, 0, f2, f3);
            t8 = *G<u32>(r6);
            t9 = *G<u8>(r5);
            t10 = *G<u32>((r4 + ((t9 + (t9 << 2)) << 3)) + 0x18);
            r0 = (t8 & 2) >> 1;
            r2 = t10;
            r1 = r4 + ((t9 + (t9 << 2)) << 3);
            r3 = 0;
            r14 = 0;
            if (t10 != 0) {
                t11 = *G<u32>(r2 + 8);
                if ((t11 & 8) != 0) { *G<u8>(r1 + 0x39) = r0; }
                r2 = t11;
            }
        }
        *G<u8>(r4 + 0x59f) = 0xa;
        t12 = *G<u32>(r4 + 0x5a8);
        *G<u32>(r6) = t12 | 0x400;
        r0 = t12 | 0x400;
    }
    return r0;
}

// 0x1ea0e0: machine-generated draft
// not decompiled yet: sub_20BDE8
GFUNC(0x1ea0e0, u32, sub_1EA0E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_20BDE8(r0 + 0x120, r1);
}

// 0x1ea0e8: machine-generated draft
GFUNC(0x1ea0e8, u32, sub_1EA0E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x34) = 0xffffffff;
    *G<u8>(r0 + 0x3d1) = 0;
    return r0;
}

// 0x1ea544: machine-generated draft
// not decompiled yet: sub_29FD7C
GFUNC(0x1ea544, u32, sub_1EA544, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    return sub_29FD7C(*G<u32>(0x2ef830), t1);
}

// 0x1ea5a0: machine-generated draft
GFUNC(0x1ea5a0, u32, sub_1EA5A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t2{}, t3{}, t6{};
    bool cnd_1ea618{};
    r4 = 0;
    r5 = r0;
    r8 = 0;
L_1ea5b0:
    t1 = *G<u32>(r5 + ((r4 + (r4 << 2)) << 2));
    r6 = r4 + (r4 << 2);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>((r5 + (r6 << 2)) + 0x10);
        if (t2 != 0) { t3 = *G<u8>((r5 + (r6 << 2)) + 0x11); }
        r7 = r5 + (r6 << 2);
        r1 = ((t2 != 0) ? t3 : t2);
        if (!((t2 == 0) || (((t2 != 0) ? t3 : t2) == 0))) {
            t6 = vcall(r0, 13, 1, *G<u32>(*G<u32>(r0) + 0x34), r3);
            t10 = vcall(*G<u32>(r5 + (r6 << 2)), 12);
            r1 = 0;
            r2 = 0;
            r0 = t10;
            r3 = 0;
            r14 = 0;
            if (t10 == 0) {
                t11 = *G<u32>(r5 + (r6 << 2));
                t14 = vcall(t11, 11, 1, *G<u32>(*G<u32>(t11) + 0x2c), r3);
                r0 = t14;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u8>(r7 + 0x11) = r8;
        }
    }
    cnd_1ea618 = (s32)(r4 + 1) < (s32)0x10;
    r4 = r4 + 1;
    if (cnd_1ea618) goto L_1ea5b0;
    *G<u8>(r5 + 0x142) = r8;
    return r0;
}

// 0x1ea62c: machine-generated draft
// not decompiled yet: sub_176BC4
GFUNC(0x1ea62c, u32, sub_1EA62C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_176BC4(*G<u32>(0x2ef830));
}

// 0x1ea63c: machine-generated draft
// not decompiled yet: sub_17B7CC, sub_17CF84, sub_17D038, sub_1EA0FC
GFUNC(0x1ea63c, u32, sub_1EA63C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_1ea6dc{}, cnd_1ea734{};
    t1 = *G<u32>(r0 + 0x54);
    r4 = r0;
    r0 = t1;
    if ((s32)t1 >= (s32)0) {
        t2 = *G<u8>((r4 + (r0 << 2)) + 0x28);
        r0 = r4 + (r0 << 2);
        r1 = t2;
        if (t2 == 2) {
            t4 = (u32)sub_17D038(r4 + 0x58, *G<u16>(r0 + 0x2a), 0, r3);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t5 = *G<u8>(r4 + 0x50);
        r0 = t5;
        if (t5 == 2) {
            t7 = (u32)sub_17CF84(r4 + 0x58, *G<u16>(r4 + 0x52), r2);
            r1 = 0;
            r0 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t8 = *G<u32>(r4 + 0x54);
        *G<u32>((r4 + (t8 << 2)) + 0x28) = *G<u32>(r4 + 0x50);
        t10 = *G<u32>(r4 + 0x54);
        t12 = (u32)sub_1EA0FC(*G<u32>(r4 + 0x144), t10, (r4 + (t10 << 2)) + 0x28, 0, f0, f1, 0, 0, f2, f3);
        t13 = *G<u32>(r4 + 0x48);
        if ((s32)t13 > (s32)0) { t14 = *G<u32>(r4 + 0x144); }
        r0 = 0;
        r1 = t13;
        r2 = t14;
        r3 = 0;
        r14 = 0;
        if ((s32)t13 > (s32)0) {
        L_1ea6bc:
            t15 = *G<u8>((r2 + r0) + 0x178);
            r3 = t15;
            if (t15 != 0) {
                t16 = *G<u8>((r4 + (r0 << 2)) + 0x28);
                r3 = t16;
                if (t16 == 0) goto L_1ea708;
            }
            cnd_1ea6dc = (s32)r1 > (s32)(r0 + 1);
            r0 = r0 + 1;
            if (cnd_1ea6dc) goto L_1ea6bc;
        }
        *G<u8>(r4 + 0x175) = 1;
        t19 = vcall(r4, 11, 0, *G<u32>(*G<u32>(r4) + 0x2c), r3);
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1ea754;
    L_1ea708:
        t20 = *G<u32>(r4 + 0x54);
        t21 = *G<u32>(r4 + 0x144);
        r1 = t20;
        r0 = t21;
        r2 = t20;
    L_1ea714:
        t22 = *G<u8>((r0 + r1) + 0x178);
        r3 = t22;
        if (t22 != 0) {
            t23 = *G<u8>((r4 + (r1 << 2)) + 0x28);
            r3 = t23;
            if (t23 == 0) goto L_1ea74c;
        }
        t24 = *G<u32>(r4 + 0x48);
        cnd_1ea734 = r2 != (((s32)t24 <= (s32)(r1 + 1)) ? 0 : (r1 + 1));
        r3 = t24;
        r1 = (((s32)t24 <= (s32)(r1 + 1)) ? 0 : (r1 + 1));
        if (cnd_1ea734) goto L_1ea714;
    L_1ea74c:
        t25 = (u32)sub_17B7CC(r0, r1);
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_1ea754:
        *G<u32>(r4 + 0x54) = 0xffffffff;
        r0 = 0xffffffff;
    }
    return r0;
}

// 0x1ea854: machine-generated draft
// not decompiled yet: sub_1EA9E0
GFUNC(0x1ea854, u32, sub_1EA854, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t6{}, t8{};
    t1 = *G<u16>(r0 + 0x142);
    r5 = r0 + 0x100;
    r4 = r0;
    r6 = r1;
    r7 = r2;
    r0 = t1;
    if (t1 < 6) {
        t2 = *G<u8>(r4 + 0x174);
        r0 = t2;
        if (t2 == 1) {
            t3 = *G<u32>(0x2ef830);
            *G<u32>(t3 + 0xb78) = *G<u32>(t3 + 0xb88);
            t5 = (u32)sub_1EA9E0(r4 + 8, 0, 0, r3, f0, 0.0f, 0, 0, f2, f3);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t6 = *G<u32>((r4 + (r6 << 2)) + 0x15c);
        HAND(HandlePool_Start(*G<u32>(0x2ed2a0), t6, 1));
        t8 = *G<u16>(r5 + 0x42);
        *G<u8>(t8 + (r4 + 0x13c)) = *G<u8>(r4 + 0x174);
        t10 = *G<u16>(r5 + 0x42);
        t11 = *G<u32>((r4 + (r6 << 2)) + 0x15c);
        *G<u16>(r5 + 0x42) = t10 + 1;
        *G<u32>((r4 + (t10 << 2)) + 0x124) = t11;
        *G<u8>(r4 + 0x174) = r7;
        r0 = r4 + (t10 << 2);
        r6 = r4 + (r6 << 2);
        r2 = t11;
        r1 = t10 + 1;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1ea8ec: machine-generated draft
// not decompiled yet: sub_1CE358, sub_1E8854, sub_205580, sub_20BDE8
GFUNC(0x1ea8ec, u32, sub_1EA8EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_20BDE8(r0 + 0x30, r1);
    t2 = xr.r1;
    t3 = *G<u8>(r0 + 0x44);
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r14 = 0;
    r5 = r0 + 0x30;
    r0 = t3;
    if (t3 != 0) {
        t4 = (u32)sub_1E8854(r4 + 8);
        r0 = t4;
        r14 = 0;
        r4 = t4;
        if (t4 != 0) {
            t5 = (u32)sub_205580(r0, r5);
            return sub_1CE358(*G<u32>(r4 + 4), 0, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        }
    }
    return r0;
}

// 0x1ea93c: machine-generated draft
// not decompiled yet: sub_1C7F4C, sub_1C85C0, sub_1C8BA4
GFUNC(0x1ea93c, u32, sub_1EA93C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x28);
    if (t1 == r1) { t2 = (u32)(s32)*G<s8>(r0 + 0x47); }
    r3 = ((t1 == r1) ? t2 : t1);
    if (!((t1 == r1) && (((t1 == r1) ? t2 : t1) == r2))) {
        t3 = *G<u8>(r0 + 0x44);
        *G<u32>(r0 + 0x28) = r1;
        *G<u8>(r0 + 0x47) = r2;
        r3 = t3;
        if (t3 == 2) {
            t4 = *G<u8>(r0 + 0x48);
            r1 = t4;
            if (t4 != 0) {
                if (r1 == 1) goto L_1ea998;
                if (r1 != 2) goto L_1ea9a4;
                return sub_1C8BA4(r0, 1, 1, 0, f0, f1, 0, 0, f2, f3);
            }
            return sub_1C85C0(r0, 1, 1, 0, f0, f1, 0, 0, f2, f3);
        L_1ea998:
            return sub_1C7F4C(r0, 1, 1, 0, f0, f1, 0, 0, f2, f3);
        }
    }
L_1ea9a4:
    return r0;
}

// 0x1ea9a8: machine-generated draft
// not decompiled yet: sub_1D93BC
GFUNC(0x1ea9a8, u32, sub_1EA9A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{};
    bool cnd_1ea9b4{};
    r5 = r0;
    r4 = 0;
L_1ea9b4:
    t1 = (u32)sub_1D93BC(r5, r4, 2, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    cnd_1ea9b4 = (s32)(r4 + 1) < (s32)8;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t1;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1ea9b4) goto L_1ea9b4;
    return r0;
}

// 0x1ea9e0: machine-generated draft
// not decompiled yet: sub_2851F4
GFUNC(0x1ea9e0, u32, sub_1EA9E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0);
    r0 = t1;
    if (t1 != 0) {
        return sub_2851F4(r0, r1, 0, r3, f0, 0.0f, 0, 0, f2, f3);
    }
    return r0;
}

// 0x1eac14: machine-generated draft
GFUNC(0x1eac14, u32, sub_1EAC14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0 + 8) = r1;
    *G<u32>(r0 + 0xc) = r2;
    *G<u32>(r0) = 0x2ded94;
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)HAND(Obj_Zero16(r0 + 0x10));
    *G<u32>(t1 + 0x10) = 0;
    *G<u32>(t1 + 0x14) = 0;
    *G<u32>(t1 + 0x18) = 0;
    *G<u32>(t1 + 0x1c) = 0;
    *G<float>(t1 + 0x20) = 0.20000000298023224f;
    *G<float>(t1 + 0x24) = 0.0f;
    *G<float>(t1 + 0x28) = 0.0f;
    *G<float>(t1 + 0x2c) = 0.0f;
    *G<float>(t1 + 0x30) = 0.0f;
    *G<float>(t1 + 0x34) = 0.0f;
    *G<float>(t1 + 0x38) = 0.0f;
    *G<float>(t1 + 0x3c) = 0.0f;
    *G<u8>(t1 + 0x40) = 0;
    *G<u8>(t1 + 0x41) = 0;
    *G<u8>(t1 + 0x42) = 0;
    return t1 - 0x10;
}

// 0x1eac8c: machine-generated draft
GFUNC(0x1eac8c, u32, sub_1EAC8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x2dffa0;
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)HAND(Obj_Zero16(r0 + 8));
    t2 = (u32)HAND(Obj_Zero16(t1 + 0x10));
    *G<u32>(t2 + 0x10) = 0xffffffff;
    *G<u32>(t2 + 0x14) = 0xffffffff;
    *G<float>(t2 + 0x18) = 0.0f;
    *G<float>(t2 + 0x1c) = 0.0f;
    *G<float>(t2 + 0x20) = 0.0f;
    *G<u8>(t2 + 0x2c) = 0;
    *G<u8>(t2 + 0x2d) = 0;
    *G<u8>(t2 + 0x2e) = 0;
    *G<u8>(t2 + 0x30) = 0;
    *G<u8>(t2 + 0x31) = 1;
    *G<u32>(t2 + 0x34) = 0;
    *G<u32>(t2 + 0x24) = 0;
    *G<u32>(t2 + 0x28) = 0;
    return t2 - 0x18;
}

// 0x1ead40: machine-generated draft
// not decompiled yet: sub_1E1054, sub_1EAD94
GFUNC(0x1ead40, u32, sub_1EAD40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 0x3c);
    t2 = *G<u32>(t1 + 8);
    t3 = *G<u32>(t2 + 0x18);
    if (((s32)(0x390 - t3) < 0)) return sub_1EAD94();
    r0 = t1;
    r1 = 0x390 - t3;
    r2 = t2;
    r3 = t3;
    if ((r2 != 0) && (r3 != 0)) { t4 = *G<u32>(r2 + 0x1c); }
    t5 = (((r2 == 0) || (r3 == 0)) ? 0 : (((r2 != 0) && (r3 != 0)) ? t4 : r2));
    t6 = (((r2 != 0) && (r3 != 0)) ? ((((r2 != 0) && (r3 != 0)) ? (t5 - r3) : t5) + 1) : (((r2 != 0) && (r3 != 0)) ? (t5 - r3) : t5));
    if ((s32)t6 <= (s32)r1) return sub_1EAD94();
    r2 = t6;
    t7 = *G<u32>(r0 + 0xc);
    if (t7 == 0) return sub_1EAD94();
    r2 = t7;
    t8 = *G<u32>(r0);
    return sub_1E1054(t8, *G<u32>(r2 + (r1 << 2)));
}

// 0x1eb1a8: machine-generated draft
// not decompiled yet: sub_24219C, sub_242224
GFUNC(0x1eb1a8, u32, sub_1EB1A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t7{};
    const Frame fr(120);   // 120 bytes of locals
    *G<u32>(fr + 0) = 0x2e12fc;
    *G<u32>(fr + 0x48) = 0;
    *G<u32>(fr + 0x4c) = 0;
    *G<u32>(fr + 0x44) = 0;
    *G<u32>(fr + 0x50) = 0x67452301;
    *G<u32>(fr + 0x54) = 0xefcdab89;
    *G<u32>(fr + 0x58) = 0x98badcfe;
    *G<u32>(fr + 0x5c) = 0x10325476;
    *G<u32>(fr + 0x60) = 0xc3d2e1f0;
    t1 = (u32)sub_242224(fr + 0, r0, 6, 0x67452301, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_24219C(fr + 0, 0, 0, 0, 0.0f);
    *G<u32>(r1) = bswap32(*G<u32>(fr + 0x50));
    *G<u32>(r1 + 4) = bswap32(*G<u32>(fr + 0x54));
    *G<u32>(r1 + 8) = bswap32(*G<u32>(fr + 0x58));
    *G<u32>(r1 + 0xc) = bswap32(*G<u32>(fr + 0x5c));
    t7 = *G<u32>(fr + 0x60);
    *G<u32>(r1 + 0x10) = bswap32(t7);
    return bswap32(t7);
}

// 0x1eb97c: machine-generated draft
// not decompiled yet: sub_1EBAD8
GFUNC(0x1eb97c, u32, sub_1EB97C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{};
    u32 t1{}, t10{}, t12{}, t3{}, t7{}, t8{};
    bool cnd_1eb9dc{};
    *G<u32>(r0) = 0x2de7b4;
    t1 = *G<u16>(r0 + 0x10);
    r4 = r0;
    r1 = (((s32)t1 > (s32)0) ? 0 : t1);
    r3 = (((s32)t1 > (s32)0) ? 0xffffffff : r3);
    r0 = 0;
    if ((s32)t1 > (s32)0) {
    L_1eb9a8:
        t3 = *G<u32>(*G<u32>(r4 + 0x14) + (r0 << 2));
        r2 = t3;
        if (t3 != 0) {
            *G<u32>(r2 + 8) = r1;
            *G<u16>(*G<u32>(*G<u32>(r4 + 0x14) + (r0 << 2)) + 0xc) = r3;
            *G<u32>(*G<u32>(r4 + 0x14) + (r0 << 2)) = r1;
            t7 = *G<u16>(r4 + 0x12);
            *G<u16>(r4 + 0x12) = t7 - 1;
            r2 = t7 - 1;
        }
        t8 = *G<u16>(r4 + 0x10);
        cnd_1eb9dc = (s32)t8 > (s32)(r0 + 1);
        r2 = t8;
        r0 = r0 + 1;
        if (cnd_1eb9dc) goto L_1eb9a8;
    }
    t10 = (u32)HAND(Game_Free_B(*G<u32>(r4 + 0x18)));
    t12 = (u32)HAND(Game_Free_B(*G<u32>(r4 + 0x14)));
    return sub_1EBAD8(r4, 0, 0, 0, f0, f1);
}

// 0x1eb980: machine-generated draft
// not decompiled yet: sub_1EBAD8
GFUNC(0x1eb980, u32, sub_1EB980, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{};
    u32 t1{}, t10{}, t12{}, t3{}, t7{}, t8{};
    bool cnd_1eb9dc{};
    *G<u32>(r0) = 0x2de7b4;
    t1 = *G<u16>(r0 + 0x10);
    r4 = r0;
    r1 = (((s32)t1 > (s32)0) ? 0 : t1);
    r3 = (((s32)t1 > (s32)0) ? 0xffffffff : r3);
    r0 = 0;
    if ((s32)t1 > (s32)0) {
    L_1eb9a8:
        t3 = *G<u32>(*G<u32>(r4 + 0x14) + (r0 << 2));
        r2 = t3;
        if (t3 != 0) {
            *G<u32>(r2 + 8) = r1;
            *G<u16>(*G<u32>(*G<u32>(r4 + 0x14) + (r0 << 2)) + 0xc) = r3;
            *G<u32>(*G<u32>(r4 + 0x14) + (r0 << 2)) = r1;
            t7 = *G<u16>(r4 + 0x12);
            *G<u16>(r4 + 0x12) = t7 - 1;
            r2 = t7 - 1;
        }
        t8 = *G<u16>(r4 + 0x10);
        cnd_1eb9dc = (s32)t8 > (s32)(r0 + 1);
        r2 = t8;
        r0 = r0 + 1;
        if (cnd_1eb9dc) goto L_1eb9a8;
    }
    t10 = (u32)HAND(Game_Free_B(*G<u32>(r4 + 0x18)));
    t12 = (u32)HAND(Game_Free_B(*G<u32>(r4 + 0x14)));
    return sub_1EBAD8(r4, 0, 0, 0, f0, f1);
}

// 0x1ed358: machine-generated draft
// not decompiled yet: sub_1BAF14, sub_1C7394
GFUNC(0x1ed358, u32, sub_1ED358, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t3{}, t4{}, t6{}, t8{}, t9{};
    bool cnd_1ed400{};
    t1 = *G<u32>(0x2ef478);
    t3 = *G<u8>(*G<u32>(t1 + 0x110c) + 0x21);
    if (t3 == 0) { t4 = (u32)sub_1BAF14(((t3 == 0) ? t1 : t3)); }
    t6 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0x22));
    t8 = *G<u8>(*G<u32>(t1 + 0x110c) + 0x20);
    if ((s32)t8 > (s32)(t6 & 0xff)) { t9 = (u32)sub_1BAF14((((s32)t8 > (s32)(t6 & 0xff)) ? t1 : (t6 & 0xff))); }
    t10 = (((s32)t8 > (s32)(t6 & 0xff)) ? t9 : (((s32)t8 > (s32)(t6 & 0xff)) ? t1 : (t6 & 0xff)));
    t11 = *G<u32>(t1 + 0x110c);
    t12 = *G<u8>(t11 + 0x20);
    r7 = r0;
    r6 = t12;
    r8 = r1;
    r5 = ((t12 > 0) ? (r0 + 0x1000) : t1);
    r4 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t11;
    r1 = t8;
    if (t12 > 0) {
    L_1ed3c0:
        t14 = *G<u8>(*G<u32>(r5 + 0x10c) + 0x21);
        if (t14 == 0) { t15 = (u32)sub_1BAF14(r7); }
        r1 = t14;
        r0 = ((t14 == 0) ? t15 : r7);
        if (r4 < 8) {
            t16 = *G<u32>(r5 + 0x10c);
            t17 = *G<u32>(t16 + (r4 << 2));
            r1 = t16;
            r0 = t17;
            if ((s32)t17 >= (s32)0) {
                t18 = (u32)sub_1C7394(r7, (u32)(u16)r0, r8, 0, f0, f1, 0, 0, f2, f3);
                r1 = 0;
                r2 = 0;
                r0 = t18;
                r3 = 0;
                r14 = 0;
            }
        }
        cnd_1ed400 = ((r4 + 1) & 0xff) < r6;
        r0 = r4 + 1;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1ed400) goto L_1ed3c0;
    }
    return r0;
}

// 0x1ed434: machine-generated draft
// not decompiled yet: sub_1ED434
GFUNC(0x1ed434, u32, sub_1ED434, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    r4 = r0;
    if (r1 == 2) goto L_1ed460;
    t1 = *G<u8>(r4 + (((r1 << 3) - r1) << 2));
    if (t1 != 0) { t2 = (u32)(s32)*G<s8>((r4 + (((r1 << 3) - r1) << 2)) + 1); }
    r0 = ((t1 != 0) ? t2 : (r4 + (((r1 << 3) - r1) << 2)));
    r1 = t1;
    if (t1 == 0) goto L_1ed48c;
L_1ed45c:
    return r0;
L_1ed460:
    t3 = (u32)sub_1ED434(r0, 0);
    r1 = 0;
    r0 = t3;
    r14 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_1ED434(r4, 1);
        r1 = 0;
        r0 = ((t4 != 0) ? 1 : t4);
        r14 = 0;
        if (t4 != 0) goto L_1ed45c;
    }
L_1ed48c:
    return 0;
}

// 0x1ed548: machine-generated draft
GFUNC(0x1ed548, u32, sub_1ED548, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(r0 + 0x3c);
    r0 = t1;
    if ((t1 + 1) == 0) {
        t3 = *G<u32>(*G<u32>(0x2ef7a8) + 0x18);
        r0 = (((t3 + 1) == 0) ? 0 : t3);
        if ((t3 + 1) == 0) goto L_1ed570;
    }
    r0 = 1;
L_1ed570:
    return r0;
}

// 0x1ed66c: machine-generated draft
GFUNC(0x1ed66c, u32, sub_1ED66C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t18{};
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    t1 = *G<float>(r1 + 8);
    t2 = *G<float>(r1 + 0xc);
    t3 = *G<float>(r1);
    t4 = *G<float>(r1 + 4);
    r4 = r1;
    r5 = r0;
    f0 = t1;
    f3 = t2;
    f4 = 0.0f;
    f19 = 1.5707963705062866f;
    f18 = 0.02454369328916073f;
    f17 = 2.0f;
    f1 = t3;
    f2 = t4;
    f16 = (t3 * t4) + t1 * t2;
    r1 = 0x3efffeb0;
    r0 = f2u(((t3 * t4) + t1 * t2));
    if ((s32)f2u(((t3 * t4) + t1 * t2)) > (s32)0x3efffeb0) {
        *G<float>(r5) = f4;
        t5 = *G<float>(r4);
        t7 = subf_1FCD28(0, 0, 0, 0, t5, *G<float>(r4 + 0xc), 0, 0, 0.0f, f3);
        *G<float>(r5 + 4) = (t7 * f18) * f17;
        *G<float>(r5 + 8) = f19;
        f0 = (t7 * f18) * f17;
        r0 = 0;
        r1 = 0;
        r14 = 0;
    } else {
        r1 = 0xbefffeb0;
        r0 = f2u(f16);
        if (f2u(f16) > 0xbefffeb0) {
            *G<float>(r5) = f4;
            t8 = *G<float>(r4);
            t10 = subf_1FCD28(0, 0, 0, 0, t8, *G<float>(r4 + 0xc), 0, 0, 0.0f, f3);
            *G<float>(r5 + 4) = (t10 * f18) * f17;
            *G<float>(r5 + 8) = -1.5707963705062866f;
            f0 = (t10 * f18) * f17;
            f1 = -1.5707963705062866f;
            r0 = r5 + 4;
            r1 = 0;
            r14 = 0;
        } else {
            t11 = subf_1FCD28(0, 0, 0, 0, ((f1 * f3) - f2 * f0) * f17, ((f3 * f3) - f0 * f0) + ((f2 * f2) - f1 * f1), 0, 0, 0.0f, f3);
            *G<float>(r5) = t11 * f18;
            t12 = *G<float>(r4 + 4);
            t13 = *G<float>(r4);
            t14 = *G<float>(r4 + 8);
            t16 = subf_1FCD28(0, 0, 0, 0, ((t12 * *G<float>(r4 + 0xc)) - t13 * t14) * f17, ((f3 * f3) - f0 * f0) - ((f2 * f2) - f1 * f1), 0, 0, 0.0f, t14);
            *G<float>(r5 + 4) = t16 * f18;
            f21 = (f3 * f3) - f0 * f0;
            f20 = (f2 * f2) - f1 * f1;
            r0 = f2u((f16 * f17));
            r1 = 0;
            r14 = 0;
            r4 = r4 + 8;
            f0 = f16 * f17;
            if ((s32)f2u((f16 * f17)) < (s32)0x3f800000) {
                r1 = 0xbf800000;
                r0 = f2u(f0);
                f19 = ((f2u(f0) >= 0xbf800000) ? 4.71238899230957f : f19);
                if (f2u(f0) < 0xbf800000) {
                    t17 = subf_1FCBF0(0, 0, 0, 0, f0);
                    t18 = xr.r1;
                    r0 = 0;
                    r1 = t18;
                    r2 = 0;
                    r14 = 0;
                    f0 = t17;
                    f19 = t17;
                }
            }
            *G<float>(r5 + 8) = f19;
        }
    }
    return r5;
}

// 0x1ed7c4: machine-generated draft
GFUNC(0x1ed7c4, u32, sub_1ED7C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return lsrr(*G<u8>(r0 + 0x62), r1) & 1;
}

// 0x1ed7d4: machine-generated draft
// not decompiled yet: sub_171368
GFUNC(0x1ed7d4, u32, sub_1ED7D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_171368(*G<u32>(*G<u32>(0x2ef5a4) + 0x14), r0);
}

// 0x1ed7ec: machine-generated draft
// not decompiled yet: sub_164634, sub_1EDF10
GFUNC(0x1ed7ec, u32, sub_1ED7EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)HAND(App_Field2d(r0 + 0x3fc));
    t2 = (u32)sub_1EDF10();
    r4 = r0;
    r1 = t1 - 1;
    r2 = (u32)(u16)(t1 - 1);
    r3 = 0;
    r14 = 0;
    r5 = t1;
    r0 = t2;
    if ((u32)(u16)(t1 - 1) >= 0xc) {
        return sub_164634(*G<u32>(0x1134 + r4), r0);
    }
    return sub_164634(*G<u32>((r4 + (r2 << 2)) + 0x404), r0);
}

// 0x1ed860: machine-generated draft
GFUNC(0x1ed860, u32, sub_1ED860, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x2ef870);
    *G<float>(t1 + 0x124) = f0;
    return t1;
}

// 0x1ed8b4: machine-generated draft
GFUNC(0x1ed8b4, float, sub_1ED8B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<float>(*G<u32>(0x2ef870) + 0x124);
}

// 0x1ed958: machine-generated draft
GFUNC(0x1ed958, u32, sub_1ED958, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    const Frame fr(8);   // 8 bytes of locals
    if (r1 >= 0x9e) return ((r1 >= 0x9e) ? 0 : r0);
    r0 = ((r1 >= 0x9e) ? 0 : r0);
    HAND(Table_ReadBytes(*G<u32>(0x2ef478), 0x14, r1, fr + 0));
    return *G<u8>(fr + 0);
}

// 0x1edc50: machine-generated draft
// not decompiled yet: sub_1BAF14
GFUNC(0x1edc50, u32, sub_1EDC50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
    t2 = *G<u8>(*G<u32>(r0 + 0x110c) + 0x21);
    if (t2 == 0) { t3 = (u32)sub_1BAF14(((t2 == 0) ? r0 : t2)); }
    t5 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0x22));
    t7 = *G<u8>(*G<u32>(r0 + 0x110c) + 0x20);
    if ((s32)t7 > (s32)(t5 & 0xff)) { t8 = (u32)sub_1BAF14((((s32)t7 > (s32)(t5 & 0xff)) ? r0 : (t5 & 0xff))); }
    t9 = (((s32)t7 > (s32)(t5 & 0xff)) ? t8 : (((s32)t7 > (s32)(t5 & 0xff)) ? r0 : (t5 & 0xff)));
    return *G<u8>(*G<u32>(r0 + 0x110c) + 0x20);
}

// 0x1edcc0: machine-generated draft
GFUNC(0x1edcc0, u32, sub_1EDCC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 8) = 0;
    *G<u8>(r0 + 9) = 0;
    *G<u32>(r0) = 0x2debe0;
    return r0;
}

// 0x1edce0: machine-generated draft
GFUNC(0x1edce0, u32, sub_1EDCE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 8) = 0;
    *G<u8>(r0 + 9) = 0;
    *G<u8>(r0 + 0xc) = 0;
    *G<u32>(r0) = 0x2dec00;
    return r0;
}

// 0x1edd04: machine-generated draft
GFUNC(0x1edd04, u32, sub_1EDD04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0x3e));
    return (u32)(u16)t2;
}

// 0x1edd24: machine-generated draft
GFUNC(0x1edd24, u32, sub_1EDD24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{}, t6{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = 0x2e0cd4;
    *G<u8>(fr + 4) = 0;
    t3 = vcallx(r0, 8, fr + 0, *G<u32>(*G<u32>(r0) + 0x20), r3, f0, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 8) = 0x2e0d2c;
    t6 = vcallx(r0, 8, fr + 8, *G<u32>(*G<u32>(r0) + 0x20), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t6;
}

// 0x1ede1c: machine-generated draft
// not decompiled yet: sub_16FD28
GFUNC(0x1ede1c, u32, sub_1EDE1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_16FD28(*G<u32>(*G<u32>(0x2ef5a4) + 0x14), r0, 0, r3, f0);
}

// 0x1ede34: machine-generated draft
GFUNC(0x1ede34, u32, sub_1EDE34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = ((r1 == 0) ? (((r1 != 0) ? (t1 | 0x80) : t1) & 0xffffff7f) : ((r1 != 0) ? (t1 | 0x80) : t1));
    *G<u32>(r0 + 0xc) = t2;
    t3 = (u32)HAND(NodeOwner_SetVisible(r0, r1));
    t4 = *G<u32>(r0 + 0x64);
    t5 = *G<u32>(t4 + 0xc);
    t6 = ((r1 == 0) ? (((r1 != 0) ? (t5 | 0x80) : t5) & 0xffffff7f) : ((r1 != 0) ? (t5 | 0x80) : t5));
    *G<u32>(t4 + 0xc) = t6;
    return HAND(NodeOwner_SetVisible(*G<u32>(r0 + 0x64), r1));
}

// 0x1ede78: machine-generated draft
GFUNC(0x1ede78, u32, sub_1EDE78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{};
    t2 = *G<u32>(*G<u32>(0x2ef5a4) + 0x14);
    t3 = *G<u32>(t2 + 0xc80);
    if (t3 > r0) { t4 = *G<u32>(((t3 <= r0) ? 0 : ((t3 > r0) ? (t2 + (r0 << 2)) : r0)) + 0xc70); }
    t5 = ((t3 > r0) ? t4 : ((t3 <= r0) ? 0 : ((t3 > r0) ? (t2 + (r0 << 2)) : r0)));
    return t5;
}

// 0x1edea0: machine-generated draft
// not decompiled yet: sub_1EDF10
GFUNC(0x1edea0, u32, sub_1EDEA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t5{}, t6{}, t7{};
    t2 = (u32)sub_1EDF10();
    t3 = *G<u32>(0x2ec8d0);
    t5 = *G<u32>(*G<u32>(t3 + 0x26c));
    if (t5 > r0) { *G<u32>(t3 + 0x274) = r0; }
    if (t5 > r0) { *G<u8>(t3 + 0x27c) = ((t5 > r0) ? 1 : t5); }
    t6 = (u32)HAND(Cursor_ElementAddr(t3 + 0x268, ((t5 <= r0) ? 0xffffffff : r0)));
    *G<u32>(t3 + 0x278) = t6;
    t7 = *G<u32>(t6 + 0x20);
    return ((t2 != t7) ? 0 : ((t2 == t7) ? 1 : t7));
}

// 0x1edf10: machine-generated draft
GFUNC(0x1edf10, u32, sub_1EDF10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Object_Lookup(*G<u32>(0x2ef478), 0x2f));
}

// 0x1edf68: machine-generated draft
GFUNC(0x1edf68, u32, sub_1EDF68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u8>(fr + 0) = 0;
    HAND(Table_ReadBytes(*G<u32>(0x2ef478), 0x40, r0, fr + 0));
    t2 = *G<u8>(fr + 0);
    return ((t2 != 1) ? 0 : t2);
}

// 0x1edfa0: machine-generated draft
// not decompiled yet: sub_1EE004, sub_22BDF8
GFUNC(0x1edfa0, u32, sub_1EDFA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_1edff0{};
    t1 = (u32)HAND(Game_Alloc_B(0x14));
    r6 = r0;
    r5 = r2;
    r4 = r1;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    if (t1 != 0) {
        t2 = (u32)sub_22BDF8(r0, r4, r5);
        r2 = r5;
        r1 = r4;
        r3 = 0;
        r14 = 0;
        r0 = t2;
    }
    t3 = *G<u32>(r6 + 4);
    r1 = r0;
    r2 = 0;
    r0 = t3;
L_1edfe4:
    t4 = *G<u32>(r0 + (r2 << 2));
    if (t4 == 0) return sub_1EE004(r0, r1, r2);
    r3 = t4;
    cnd_1edff0 = ((r2 + 1) & 0xff) < 5;
    r2 = (r2 + 1) & 0xff;
    if (cnd_1edff0) goto L_1edfe4;
    return r0;
}

// 0x1edfdc: machine-generated draft
GFUNC(0x1edfdc, u32, sub_1EDFDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    bool cnd_1edff0{};
    r0 = *G<u32>(r0 + 4);
    r2 = 0;
L_1edfe4:
    t2 = *G<u32>(r0 + (r2 << 2));
    r3 = t2;
    if (t2 != 0) {
        cnd_1edff0 = ((r2 + 1) & 0xff) < 5;
        r2 = (r2 + 1) & 0xff;
        if (cnd_1edff0) goto L_1edfe4;
        return r0;
    }
    *G<u32>(r0 + (r2 << 2)) = r1;
    return r0;
}

// 0x1ee168: machine-generated draft
GFUNC(0x1ee168, u32, sub_1EE168, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    float f1{}, f2{};
    u32 t1{}, t10{}, t11{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t12{}, t13{}, t14{};
    bool cnd_1ee1b8{};
    t1 = *G<u32>(r0 + 0x58);
    if (t1 == 0) return r0;
    r3 = t1;
    t2 = *G<u32>(r3 + 8);
    t3 = *G<u32>(r3 + 0x170);
    t4 = *G<u32>(r3 + 0x174);
    r4 = 0;
    r12 = t2;
    r3 = t4;
    r2 = t3;
    r0 = t2;
    if (t3 == t4) {
        t5 = *G<u32>(r12 + 0xb8);
        t6 = *G<u32>(r12 + 0xb4);
        t7 = ((t5 == 0) ? r4 : ((t5 != 0) ? ((r12 + 0xb8) + t5) : (r12 + 0xb8)));
        r3 = t7 + (t6 << 2);
        r2 = t7;
    }
    if (r2 != r3) {
    L_1ee1b8:
        t8 = *G<u32>(r2);
        t9 = *G<u32>(r0 + 0xc8);
        t10 = *G<u32>(((t8 == 0) ? r4 : ((t8 != 0) ? (t8 + r2) : t8)) + 0x18);
        t11 = ((t9 == 0) ? r4 : ((t9 != 0) ? ((r0 + 0xc8) + t9) : (r0 + 0xc8)));
        t12 = *G<float>(r1);
        t13 = *G<float>(r1 + 4);
        t14 = *G<float>(r1 + 8);
        t15 = *G<u32>(t11 + (t10 << 2));
        t16 = ((t15 == 0) ? r4 : ((t15 != 0) ? ((t11 + (t10 << 2)) + t15) : (t11 + (t10 << 2))));
        *G<float>(t16 + 0x20) = t12;
        *G<float>(t16 + 0x24) = t13;
        *G<float>(t16 + 0x28) = t14;
        cnd_1ee1b8 = (r2 + 4) != r3;
        r12 = t16 + 0x20;
        r6 = t9;
        r5 = t15;
        f0 = t12;
        f1 = t13;
        f2 = t14;
        r2 = r2 + 4;
        if (cnd_1ee1b8) goto L_1ee1b8;
    }
    return r0;
}

// 0x1ee214: machine-generated draft
GFUNC(0x1ee214, u32, sub_1EE214, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{};
    u32 t1{}, t14{}, t15{}, t2{}, t3{}, t6{}, t7{}, t9{};
    float t10{}, t11{}, t12{}, t13{};
    bool cnd_1ee380{};
    t1 = *G<u32>(r0 + 0x58);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r1 + 0x164);
        t3 = *G<u32>(r1 + 0x168);
        r1 = t3 - t2;
        r2 = 0;
        r12 = (u32)((s32)(t3 - t2) >> 2);
        if ((s32)(u32)((s32)(t3 - t2) >> 2) > (s32)0) {
            r5 = 0x3f7fff58;
            f7 = 1.0f;
            f3 = 0.0f;
            f5 = 255.0f;
            f6 = 0.5f;
            r6 = 1;
        L_1ee258:
            t6 = *G<u32>(*G<u32>(*G<u32>(r0 + 0x58) + 0x164) + (r2 << 2));
            t7 = *G<u32>(t6 + 0x30);
            r1 = t7 + 0x24;
            r4 = t6;
            r3 = t7;
            if ((t7 + 0x24) != 0) {
                t9 = *G<u32>(r4 + 0x14);
                *G<float>(r1 + 0x2c) = f0;
                t10 = *G<float>(r1 + 0x20);
                r7 = f2u(t10);
                r4 = r1 + 0x20;
                r8 = t9;
                f4 = (((s32)f2u(t10) > (s32)0x3f800000) ? f7 : t10);
                if ((s32)f2u(t10) <= (s32)0x3f800000) {
                    f4 = fselect((f4 < f3), f3, f4);
                }
                t11 = *G<float>(r4 + 4);
                f1 = f6;
                f2 = (((s32)f2u(t11) > (s32)0x3f800000) ? f7 : t11);
                r7 = ftou((f6 + f4 * f5)) & 0xff;
                f8 = f6 + f4 * f5;
                r8 = ftou((f6 + f4 * f5));
                f4 = u2f(ftou((f6 + f4 * f5)));
                if ((s32)f2u(t11) <= (s32)0x3f800000) {
                    f2 = fselect((f2 < f3), f3, f2);
                }
                t12 = *G<float>(r4 + 8);
                f8 = f1 + f2 * f5;
                f4 = (((s32)f2u(t12) > (s32)0x3f800000) ? f7 : t12);
                r8 = ftou((f1 + f2 * f5)) & 0xff;
                r9 = ftou((f1 + f2 * f5));
                f2 = u2f(ftou((f1 + f2 * f5)));
                if ((s32)f2u(t12) <= (s32)0x3f800000) {
                    f4 = fselect((f4 < f3), f3, f4);
                }
                t13 = *G<float>(r4 + 0xc);
                f8 = f1 + f4 * f5;
                f2 = (((s32)f2u(t13) > (s32)0x3f800000) ? f7 : t13);
                r4 = ftou((f1 + f4 * f5)) & 0xff;
                r9 = ftou((f1 + f4 * f5));
                f4 = u2f(ftou((f1 + f4 * f5)));
                if ((s32)f2u(t13) <= (s32)0x3f800000) {
                    f2 = fselect((f2 < f3), f3, f2);
                }
                t14 = (((ftou((f1 + f2 * f5)) << 0x18) | (r4 << 0x10)) | (r8 << 8)) | r7;
                *G<u32>(r1 + 0xb8) = t14;
                r9 = ftou((f1 + f2 * f5)) << 0x18;
                r4 = t14;
                f1 = u2f(ftou((f1 + f2 * f5)));
                if ((s32)f2u(f0) < (s32)r5) {
                    t15 = *G<u32>(r3 + 0x20);
                    if ((t15 & 0xff) == 0) { *G<u32>(r3 + 0x20) = r6; }
                    r1 = t15;
                }
            }
            cnd_1ee380 = (s32)(r2 + 1) < (s32)r12;
            r2 = r2 + 1;
            if (cnd_1ee380) goto L_1ee258;
        }
        *G<float>(r0 + 0xc0) = f0;
    }
    return r0;
}

// 0x1ef1a0: machine-generated draft
// not decompiled yet: sub_1E151C, sub_2013B8
GFUNC(0x1ef1a0, u32, sub_1EF1A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t9{};
    float sv_1ef25c_f2{}, sv_1ef25c_f4{}, t14{}, t15{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_1ef21c{}, cnd_1ef2a8{}, cnd_1ef2c0{}, cnd_1ef388{}, cnd_1ef394{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r1 + 9);
    r6 = r0;
    r7 = r1;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r7);
        t3 = *G<float>(r6 + 0x10);
        t4 = *G<float>(r6 + 0xc);
        t5 = *G<float>(r6 + 0x18);
        t6 = *G<float>(t2 + 8);
        t7 = *G<float>(t2 + 0x10);
        t8 = *G<float>(r6 + 8);
        *G<float>(fr + 0) = u2f(ftos(((t7 - t5) / t8)));
        if ((s32)ftos(((t6 - t3) / t4)) >= (s32)0) { t9 = *G<u16>(r6 + 6); }
        t10 = (((s32)ftos(((t6 - t3) / t4)) >= (s32)0) ? ((s32)(((s32)ftos(((t6 - t3) / t4)) >= (s32)0) ? t9 : r1) <= (s32)ftos(((t6 - t3) / t4))) : ((s32)ftos(((t6 - t3) / t4)) <= (s32)0));
        r0 = t2;
        f2 = t3;
        f3 = t4;
        f4 = t5;
        f5 = u2f(ftos(((t7 - t5) / t8)));
        f0 = u2f(ftos(((t6 - t3) / t4)));
        f1 = t8;
        f6 = t7 - t5;
        r8 = ftos(((t6 - t3) / t4));
        r1 = (((s32)ftos(((t6 - t3) / t4)) >= (s32)0) ? t9 : r1);
        if (t10 == 0) {
            r1 = f2u(f5);
            if ((s32)f2u(f5) >= (s32)0) {
                t11 = *G<u16>(r6 + 4);
                r2 = t11;
                if ((s32)r1 < (s32)t11) goto L_1ef228;
            }
        }
        cnd_1ef21c = (s32)r8 < (s32)0;
        r8 = (((s32)r8 < (s32)0) ? 0 : r8);
        if (cnd_1ef21c) goto L_1ef234;
    L_1ef228:
        t12 = *G<u16>(r6 + 6);
        r1 = t12;
        r8 = (((s32)r8 >= (s32)t12) ? (t12 - 1) : r8);
    L_1ef234:
        r1 = (((s32)f2u(f5) < (s32)0) ? 0 : f2u(f5));
        if ((s32)f2u(f5) >= (s32)0) {
            t13 = *G<u16>(r6 + 4);
            r1 = (((s32)f2u(f5) >= (s32)t13) ? (t13 - 1) : t13);
            r2 = f2u(f5);
            if ((s32)f2u(f5) < (s32)t13) goto L_1ef25c;
        }
        *G<u32>(fr + 0) = r1;
    L_1ef25c:
        t14 = *G<float>(r0 + 0x14);
        t15 = *G<float>(r0 + 0x1c);
        if ((s32)ftos(((t14 - f2) / f3)) >= (s32)0) { t16 = *G<u16>(r6 + 6); }
        t17 = (((s32)ftos(((t14 - f2) / f3)) >= (s32)0) ? ((s32)(((s32)ftos(((t14 - f2) / f3)) >= (s32)0) ? t16 : r0) <= (s32)ftos(((t14 - f2) / f3))) : ((s32)ftos(((t14 - f2) / f3)) <= (s32)0));
        f0 = u2f(ftos(((t14 - f2) / f3)));
        f5 = t15;
        r11 = ftos(((t14 - f2) / f3));
        r0 = (((s32)ftos(((t14 - f2) / f3)) >= (s32)0) ? t16 : r0);
        r9 = ftos(((t15 - f4) / f1));
        sv_1ef25c_f2 = t15 - f4;
        sv_1ef25c_f4 = (t14 - f2) / f3;
        f3 = (t15 - f4) / f1;
        f2 = sv_1ef25c_f2;
        f1 = u2f(ftos(((t15 - f4) / f1)));
        f4 = sv_1ef25c_f4;
        if (t17 == 0) {
            if ((s32)r9 >= (s32)0) {
                t18 = *G<u16>(r6 + 4);
                r0 = t18;
                if ((s32)r9 < (s32)t18) goto L_1ef2b4;
            }
        }
        cnd_1ef2a8 = (s32)r11 < (s32)0;
        r11 = (((s32)r11 < (s32)0) ? 0 : r11);
        if (cnd_1ef2a8) goto L_1ef2c0;
    L_1ef2b4:
        t19 = *G<u16>(r6 + 6);
        r0 = t19;
        r11 = (((s32)r11 >= (s32)t19) ? (t19 - 1) : r11);
    L_1ef2c0:
        cnd_1ef2c0 = (s32)r9 < (s32)0;
        r9 = (((s32)r9 < (s32)0) ? 0 : r9);
        if (!(cnd_1ef2c0)) {
            t20 = *G<u16>(r6 + 4);
            r0 = t20;
            r9 = (((s32)t20 <= (s32)r9) ? (t20 - 1) : r9);
        }
        if ((s32)r8 <= (s32)r11) {
        L_1ef2e0:
            t21 = *G<u32>(fr + 0);
            r5 = t21;
            if ((s32)t21 <= (s32)r9) {
            L_1ef2ec:
                t22 = *G<u32>(r6);
                r0 = t22;
                if (t22 != 0) {
                    t23 = *G<u8>(r7 + 9);
                    r3 = t23;
                    r0 = r7;
                    r1 = r8 & 0xff;
                    r2 = r5 & 0xff;
                    if (t23 < 4) {
                        *G<u8>((r0 + ((r3 + (r3 << 1)) << 2)) + 0x14) = r1;
                        t24 = *G<u8>(r0 + 9);
                        *G<u8>((r0 + ((t24 + (t24 << 1)) << 2)) + 0x15) = r2;
                        t25 = *G<u8>(r0 + 9);
                        *G<u8>(r7 + 9) = t25 + 1;
                        t26 = *G<u16>(r6 + 4);
                        t27 = *G<u32>(r6);
                        t28 = (((t26 * r8) + r5) + (((t26 * r8) + r5) << 3)) + ((((t26 * r8) + r5) + (((t26 * r8) + r5) << 3)) << 1);
                        t29 = *G<u32>((t27 + (t28 << 2)) + 8);
                        if (t29 == 0) { *G<u32>((t27 + (t28 << 2)) + 8) = r7; }
                        r3 = t26;
                        r1 = t25 + 1;
                        r2 = t27;
                        r0 = t28;
                        r10 = t27 + (t28 << 2);
                        r4 = t29;
                        if (t29 != 0) {
                        L_1ef360:
                            t30 = (u32)sub_2013B8(r4, r10);
                            r1 = r10;
                            r0 = t30;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            r4 = ((t30 != 0) ? t30 : r4);
                            if (t30 != 0) goto L_1ef360;
                            t31 = (u32)sub_1E151C(r4, r7, r10);
                            r2 = 0;
                            r1 = 0;
                            r0 = t31;
                            r3 = 0;
                            r14 = 0;
                        }
                    }
                }
                cnd_1ef388 = (s32)(r5 + 1) <= (s32)r9;
                r5 = r5 + 1;
                if (cnd_1ef388) goto L_1ef2ec;
            }
            cnd_1ef394 = (s32)(r8 + 1) <= (s32)r11;
            r8 = r8 + 1;
            if (cnd_1ef394) goto L_1ef2e0;
        }
    }
    return r0;
}

// 0x1ef3a4: machine-generated draft
// not decompiled yet: sub_1E151C, sub_2013B8, sub_28D8B0
GFUNC(0x1ef3a4, u32, sub_1EF3A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1ef470{};
    t1 = *G<u32>(r0);
    r5 = r1;
    r8 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r5 + 9);
        r10 = t2;
        r7 = 0;
        if (t2 > 0) {
        L_1ef3cc:
            t3 = *G<u16>(r8 + 4);
            t4 = *G<u32>(r8);
            t5 = *G<u8>((r5 + ((r7 + (r7 << 1)) << 2)) + 0x15);
            t6 = *G<u8>((r5 + ((r7 + (r7 << 1)) << 2)) + 0x14);
            t7 = (((t3 * t6) + t5) + (((t3 * t6) + t5) << 3)) + ((((t3 * t6) + t5) + (((t3 * t6) + t5) << 3)) << 1);
            t8 = *G<u32>((t4 + (t7 << 2)) + 8);
            r0 = t7;
            r2 = t3;
            r3 = t4;
            r1 = t5;
            r9 = t4 + (t7 << 2);
            r4 = t8;
            r6 = ((t8 != 0) ? 0 : r6);
            if (t8 != 0) {
            L_1ef404:
                if (r4 == r5) {
                    t9 = (u32)sub_2013B8(r4, r9);
                    t10 = (u32)sub_1E151C(r4, 0, r9);
                    if (r6 == 0) { *G<u32>(r9 + 8) = t9; }
                    r1 = 0;
                    r0 = t10;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r11 = t9;
                    if (r6 == 0) goto L_1ef470;
                    t11 = (u32)sub_1E151C(r6, r11, r9);
                    r2 = 0;
                    r1 = 0;
                    r0 = t11;
                    r3 = 0;
                    r14 = 0;
                } else {
                    t12 = (u32)sub_2013B8(r4, r9);
                    r6 = r4;
                    r1 = r9;
                    r0 = t12;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r4 = t12;
                    if (t12 != 0) goto L_1ef404;
                }
            }
        L_1ef470:
            cnd_1ef470 = ((r7 + 1) & 0xff) < r10;
            r0 = r7 + 1;
            r7 = (r7 + 1) & 0xff;
            if (cnd_1ef470) goto L_1ef3cc;
        }
        return sub_28D8B0(r5);
    }
    return r0;
}

// 0x1ef55c: machine-generated draft
// not decompiled yet: sub_1EC498, sub_1F9308, sub_1FF7B4
GFUNC(0x1ef55c, u32, sub_1EF55C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_1ef728{}, cnd_1ef734{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(fr + 32) = r0;
    *G<u32>(fr + 36) = r1;
    *G<u32>(fr + 40) = r2;
    t2 = (u32)sub_1EC498(*G<u32>(fr + 0x20) + 0x4c, 0x2ef7f4, r1, r3, f0, f1);
    *G<u32>(fr + 0x18) = t2;
    r5 = r2;
    r4 = r1;
    r10 = 0;
    r0 = (((t2 & 1) != 0) ? 0 : t2);
    r3 = 0;
    r14 = 0;
    r2 = 0;
    r1 = 0;
    if ((t2 & 1) != 0) goto L_1ef768;
    if (r5 == 0) goto L_1ef75c;
    t3 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x14) = r4;
    t4 = *G<u32>(t3 + 0x58);
    t5 = *G<u32>(t4 + 0x164);
    t6 = *G<u32>(t4 + 0x168);
    *G<u32>(fr + 4) = (u32)((s32)(t6 - t5) >> 2);
    *G<u32>(fr + 0) = 0;
    r0 = 0;
    r1 = t6;
    r11 = (((s32)(u32)((s32)(t6 - t5) >> 2) > (s32)0) ? 0x20000011 : r11);
    if ((s32)(u32)((s32)(t6 - t5) >> 2) <= (s32)0) goto L_1ef75c;
L_1ef5d0:
    t8 = *G<u32>(*G<u32>(fr + 0x20) + 0x58);
    t9 = *G<u32>(fr + 0);
    t10 = *G<u32>(t8 + 0x164);
    t11 = *G<u32>(t10 + (t9 << 2));
    t12 = *G<u32>(t11 + 0x3c);
    t13 = *G<u32>(t11 + 8);
    *G<u32>(fr + 0x10) = t13;
    r0 = t13;
    r1 = t10;
    r9 = t12;
    if (t13 == t12) goto L_1ef744;
    *G<u32>(fr + 8) = 3;
    r0 = 3;
    r8 = 0;
L_1ef604:
    t14 = *G<u32>(fr + 0x10);
    t15 = *G<u32>(t14 + (0x274 + (r8 << 2)));
    t16 = ((t15 != 0) ? ((t14 + (0x274 + (r8 << 2))) + t15) : (t14 + (0x274 + (r8 << 2))));
    t17 = *G<u32>((0x274 + (r8 << 2)) + r9);
    t18 = ((t17 != 0) ? (((0x274 + (r8 << 2)) + r9) + t17) : ((0x274 + (r8 << 2)) + r9));
    *G<u32>(fr + 0xc) = ((t17 == 0) ? r10 : t18);
    r2 = t17;
    r0 = ((t15 == 0) ? r10 : t16);
    r1 = ((t17 == 0) ? r10 : t18);
    if (((t15 == 0) ? r10 : t16) != 0) {
        t19 = *G<u32>(r0 + 8);
        t20 = ((t19 != 0) ? (t19 + (r0 + 8)) : ((t19 == 0) ? r10 : r7)) == 0;
        r1 = t19;
        r7 = ((t19 != 0) ? (t19 + (r0 + 8)) : ((t19 == 0) ? r10 : r7));
        r0 = r0 + 8;
        if (t20 == 0) {
            t21 = *G<u32>(fr + 0x14);
            t22 = *G<u32>(t21 + 0x28);
            t23 = ((t22 == 0) ? r10 : ((t22 != 0) ? ((t21 + 0x28) + t22) : (t21 + 0x28)));
            t24 = *G<u32>(t21 + 0x28);
            t25 = *G<u32>(t21 + 0x24);
            t26 = ((t24 == 0) ? r10 : ((t24 != 0) ? ((t21 + 0x28) + t24) : (t21 + 0x28)));
            t27 = ((t23 == 0) ? 0 : ((t23 != 0) ? (t23 + 0x1c) : r4)) == (((t26 != 0) ? (t26 + 0x1c) : t26) + (t25 << 4));
            r0 = t25;
            r1 = ((t26 != 0) ? (t26 + 0x1c) : t26);
            r2 = t24;
            r4 = ((t23 == 0) ? 0 : ((t23 != 0) ? (t23 + 0x1c) : r4));
            r6 = ((t26 != 0) ? (t26 + 0x1c) : t26) + (t25 << 4);
            if (t27 == 0) {
            L_1ef6ac:
                t28 = *G<u32>(r4 + 0xc);
                t29 = ((t28 == 0) ? r10 : ((t28 != 0) ? (t28 + (r4 + 0xc)) : r5)) == 0;
                r1 = t28;
                r0 = r4 + 0xc;
                r5 = ((t28 == 0) ? r10 : ((t28 != 0) ? (t28 + (r4 + 0xc)) : r5));
                if (t29 == 0) {
                    t30 = *G<u32>(r5);
                    r0 = r11 & ~t30;
                    r5 = (((r11 & ~t30) != 0) ? 0 : r5);
                }
                if (r5 != 0) {
                    r1 = r7;
                    if (r7 != 0) {
                        t31 = *G<u32>(r1);
                        r2 = t31;
                        r0 = 0x20000004 & ~t31;
                        r1 = (((0x20000004 & ~t31) != 0) ? 0 : r1);
                    }
                    t32 = *G<u32>(r5 + 0xc);
                    t33 = *G<u32>(r1 + 0x18);
                    t34 = ((t32 == 0) ? r10 : ((t32 != 0) ? ((r5 + 0xc) + t32) : (r5 + 0xc)));
                    t35 = ((t33 == 0) ? r10 : ((t33 != 0) ? ((r1 + 0x18) + t33) : (r1 + 0x18)));
                    t36 = (u32)sub_1FF7B4(t34, t35);
                    r2 = 0;
                    r0 = t36;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t36 == 0) goto L_1ef770;
                }
                cnd_1ef728 = (r4 + 0x10) != r6;
                r4 = r4 + 0x10;
                if (cnd_1ef728) goto L_1ef6ac;
            }
        }
    }
L_1ef734:
    t37 = *G<u32>(fr + 8);
    cnd_1ef734 = (r8 + 1) < t37;
    r0 = t37;
    r8 = r8 + 1;
    if (cnd_1ef734) goto L_1ef604;
L_1ef744:
    t38 = *G<u32>(fr + 0);
    t39 = *G<u32>(fr + 4);
    *G<u32>(fr + 0) = t38 + 1;
    r0 = t38 + 1;
    r1 = t39;
    if ((s32)(t38 + 1) < (s32)t39) goto L_1ef5d0;
L_1ef75c:
    r0 = (u32)((s32)*G<u32>(fr + 0x18) >> 0x1f) + 1;
L_1ef768:
    return r0;
L_1ef770:
    t41 = (u32)sub_1F9308(fr + 0xc, r5);
    *G<u32>(r9 + 0x2b0) = r10;
    r1 = 0;
    r0 = t41;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1ef734;
}

// 0x1ef7bc: machine-generated draft
// not decompiled yet: sub_1D42BC, sub_1EB44C
GFUNC(0x1ef7bc, u32, sub_1EF7BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0);
    if (t1 == 0) return r0;
    r2 = t1;
L_1ef7cc:
    t2 = *G<u32>(r2);
    r4 = t2;
    if (t2 != 0) {
        t3 = *G<u8>(r4);
        r3 = t3;
        if (t3 == r1) {
            t4 = *G<u32>(r0);
            r3 = r0;
            r1 = 0;
            r0 = t4;
            if (t4 != 0) {
            L_1ef7f8:
                t5 = *G<u32>(r0);
                r12 = t5;
                if (t5 != r4) {
                    t6 = *G<u32>(r0 + 4);
                    r1 = r0;
                    r0 = t6;
                    if (t6 != 0) goto L_1ef7f8;
                } else {
                    if (r0 != 0) {
                        t7 = *G<u32>(r0 + 4);
                        if (r1 == 0) { *G<u32>(r3) = t7; }
                        if (r1 != 0) { *G<u32>(r1 + 4) = t7; }
                        t8 = (u32)sub_1EB44C(r0);
                        r2 = 0;
                        r0 = t8;
                        r1 = 0;
                        r14 = 0;
                    }
                }
                if (r4 == 0) goto L_1ef85c;
            }
            t9 = (u32)sub_1D42BC(r4 + 4);
            return HAND(Game_Free(t9 - 4));
        }
    }
    t10 = *G<u32>(r2 + 4);
    r2 = t10;
    if (t10 != 0) goto L_1ef7cc;
L_1ef85c:
    return r0;
}

// 0x1ef860: machine-generated draft
GFUNC(0x1ef860, u32, sub_1EF860, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>((((0xb1 * r1) + r0) + r2) + 0x2e4d);
    if ((t1 & 0x20) != 0) return r0;
    r3 = t1;
    t2 = *G<u8>(0x2ed490);
    *G<u8>(0x2e4d + ((((r1 - 2) * 0xb1) + r0) + (r2 - 2))) = (((t2 & 0x10) == 0) ? 0x20 : (((t2 & 0x10) != 0) ? 0x30 : r4));
    t3 = (((t2 & 8) == 0) ? 0x20 : (((t2 & 8) != 0) ? 0x30 : (r1 - 2)));
    *G<u8>(0x2efe + ((((r1 - 2) * 0xb1) + r0) + (r2 - 2))) = t3;
    *G<u8>(0x2faf + ((((r1 - 2) * 0xb1) + r0) + (r2 - 2))) = (((t2 & 4) == 0) ? 0x20 : (((t2 & 4) != 0) ? 0x30 : t3));
    *G<u8>(((((r1 - 2) * 0xb1) + r0) + (r2 - 2)) + 0x3060) = (((t2 & 2) == 0) ? 0x20 : (((t2 & 2) != 0) ? 0x30 : 0x2faf));
    t4 = (((t2 & 1) != 0) ? 0x30 : (((t2 & 2) == 0) ? 0x20 : (((t2 & 2) != 0) ? 0x30 : 0x2faf)));
    *G<u8>(((((r1 - 2) * 0xb1) + r0) + (r2 - 2)) + 0x3111) = (((t2 & 1) == 0) ? 0x20 : t4);
    t5 = *G<u8>(0x2ed491);
    t6 = (((t5 & 0x10) != 0) ? 0x30 : (((t2 & 0x10) == 0) ? 0x20 : (((t2 & 0x10) != 0) ? 0x30 : r4)));
    *G<u8>(0x2e4e + ((((r1 - 2) * 0xb1) + r0) + (r2 - 2))) = (((t5 & 0x10) == 0) ? 0x20 : t6);
    t7 = (((t5 & 8) == 0) ? 0x20 : (((t5 & 8) != 0) ? 0x30 : (((t5 & 0x10) == 0) ? 0x20 : t6)));
    *G<u8>(0x2eff + ((((r1 - 2) * 0xb1) + r0) + (r2 - 2))) = t7;
    *G<u8>(0x2fb0 + ((((r1 - 2) * 0xb1) + r0) + (r2 - 2))) = (((t5 & 4) == 0) ? 0x20 : (((t5 & 4) != 0) ? 0x30 : t7));
    *G<u8>(((((r1 - 2) * 0xb1) + r0) + (r2 - 2)) + 0x3061) = (((t5 & 2) == 0) ? 0x20 : (((t5 & 2) != 0) ? 0x30 : 0x2fb0));
    *G<u8>(((((r1 - 2) * 0xb1) + r0) + (r2 - 2)) + 0x3112) = (((t5 & 1) == 0) ? 0x20 : (((t5 & 1) != 0) ? 0x30 : t5));
    t8 = *G<u8>(0x2ed492);
    t9 = (((t8 & 0x10) != 0) ? 0x30 : (((t5 & 4) == 0) ? 0x20 : (((t5 & 4) != 0) ? 0x30 : t7)));
    *G<u8>(0x2e4f + ((((r1 - 2) * 0xb1) + r0) + (r2 - 2))) = (((t8 & 0x10) == 0) ? 0x20 : t9);
    t10 = (((t8 & 8) == 0) ? 0x20 : (((t8 & 8) != 0) ? 0x30 : (((t8 & 0x10) == 0) ? 0x20 : t9)));
    *G<u8>(0x2f00 + ((((r1 - 2) * 0xb1) + r0) + (r2 - 2))) = t10;
    *G<u8>(0x2fb1 + ((((r1 - 2) * 0xb1) + r0) + (r2 - 2))) = (((t8 & 4) == 0) ? 0x20 : (((t8 & 4) != 0) ? 0x30 : t10));
    *G<u8>(((((r1 - 2) * 0xb1) + r0) + (r2 - 2)) + 0x3062) = (((t8 & 2) == 0) ? 0x20 : (((t8 & 2) != 0) ? 0x30 : 0x2fb1));
    *G<u8>(((((r1 - 2) * 0xb1) + r0) + (r2 - 2)) + 0x3113) = (((t8 & 1) == 0) ? 0x20 : (((t8 & 1) != 0) ? 0x30 : t8));
    t11 = *G<u8>(0x2ed493);
    t12 = (((t11 & 0x10) != 0) ? 0x30 : (((t8 & 4) == 0) ? 0x20 : (((t8 & 4) != 0) ? 0x30 : t10)));
    *G<u8>(0x2e50 + ((((r1 - 2) * 0xb1) + r0) + (r2 - 2))) = (((t11 & 0x10) == 0) ? 0x20 : t12);
    t13 = (((t11 & 8) == 0) ? 0x20 : (((t11 & 8) != 0) ? 0x30 : (((t11 & 0x10) == 0) ? 0x20 : t12)));
    *G<u8>(0x2f01 + ((((r1 - 2) * 0xb1) + r0) + (r2 - 2))) = t13;
    *G<u8>(0x2fb2 + ((((r1 - 2) * 0xb1) + r0) + (r2 - 2))) = (((t11 & 4) == 0) ? 0x20 : (((t11 & 4) != 0) ? 0x30 : t13));
    *G<u8>(((((r1 - 2) * 0xb1) + r0) + (r2 - 2)) + 0x3063) = (((t11 & 2) == 0) ? 0x20 : (((t11 & 2) != 0) ? 0x30 : 0x2fb2));
    *G<u8>(((((r1 - 2) * 0xb1) + r0) + (r2 - 2)) + 0x3114) = (((t11 & 1) == 0) ? 0x20 : (((t11 & 1) != 0) ? 0x30 : t11));
    t14 = *G<u8>(0x2ed494);
    t15 = (((t14 & 0x10) != 0) ? 0x30 : (((t11 & 2) == 0) ? 0x20 : (((t11 & 2) != 0) ? 0x30 : 0x2fb2)));
    *G<u8>(0x2e51 + ((((r1 - 2) * 0xb1) + r0) + (r2 - 2))) = (((t14 & 0x10) == 0) ? 0x20 : t15);
    t16 = (((t14 & 8) == 0) ? 0x20 : (((t14 & 8) != 0) ? 0x30 : (((t14 & 0x10) == 0) ? 0x20 : t15)));
    *G<u8>(0x2f02 + ((((r1 - 2) * 0xb1) + r0) + (r2 - 2))) = t16;
    *G<u8>(((((r1 - 2) * 0xb1) + r0) + (r2 - 2)) + 0x2fb3) = (((t14 & 4) == 0) ? 0x20 : (((t14 & 4) != 0) ? 0x30 : 0x2f02));
    t17 = (((t14 & 2) != 0) ? 0x30 : (((((r1 - 2) * 0xb1) + r0) + (r2 - 2)) + 0x2fb3));
    *G<u8>(((((r1 - 2) * 0xb1) + r0) + (r2 - 2)) + 0x3064) = (((t14 & 2) == 0) ? 0x20 : t17);
    t18 = (((t14 & 1) == 0) ? 0x20 : (((t14 & 1) != 0) ? 0x30 : (((t14 & 2) == 0) ? 0x20 : t17)));
    *G<u8>(((((r1 - 2) * 0xb1) + r0) + (r2 - 2)) + 0x3115) = t18;
    return t18;
}

// 0x1efac4: machine-generated draft
GFUNC(0x1efac4, u32, sub_1EFAC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{};
    u64 t3{};
    r12 = 4;
    if (r1 == 0) goto L_1efb0c;
    r4 = r2 + (r2 >> 0x1f);
    r0 = (u32)((s32)(r2 + (r2 >> 0x1f)) >> 1);
    if (r1 == 1) goto L_1efb50;
    if (r1 == 2) goto L_1efb78;
    t1 = *G<u32>(0x2eef9c + (r3 << 2));
    r2 = t1;
    r1 = r0 + (r0 << 2);
    r0 = (((r0 + (r0 << 2)) + (r0 << 3)) + 4) + t1;
L_1efb04:
    return r0;
L_1efb0c:
    t2 = *G<u32>(0x2eef78 + (r3 << 2));
    t3 = (u64)(s64)(s32)0x55555556 * (s64)(s32)r2;
    t4 = ((u32)(t3 >> 32) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) + (((u32)(t3 >> 32) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) << 2);
    t5 = ((u32)(t3 >> 32) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) - (((u32)(t3 >> 32) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) << 2);
    t6 = (((t5 + r2) == 1) ? (((r12 + (t4 << 1)) + t2) + 4) : ((r12 + (t4 << 1)) + t2));
    r1 = t5 + r2;
    r0 = t6;
    r3 = t2;
    if ((t5 + r2) == 1) goto L_1efb04;
    return ((r1 == 2) ? (r0 + 7) : r0);
L_1efb50:
    t7 = *G<u32>(0x2eef84 + (r3 << 2));
    t8 = r12 + (((r2 - (r4 & 0xfffffffe)) + ((r2 - (r4 & 0xfffffffe)) << 1)) << 1);
    r5 = 0x2eef84;
    r1 = t8;
    r4 = r0 + (r0 << 1);
    r3 = t7;
    r0 = ((r0 + (r0 << 1)) + (r0 << 3)) + t7;
    goto L_1efb84;
L_1efb78:
    r0 = *G<u32>(0x2eef90 + (r3 << 2));
    r1 = r12 + (r2 << 3);
L_1efb84:
    return r0 + r1;
}

// 0x1efba4: machine-generated draft
GFUNC(0x1efba4, u32, sub_1EFBA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t9{};
    bool cnd_1efbbc{};
    t1 = *G<u32>(0x2e3c + r0);
    r2 = ((t1 == 0) ? 8 : t1);
    if (t1 != 0) {
        cnd_1efbbc = r2 == 1;
        r2 = ((r2 == 1) ? 0 : r2);
        if (!(cnd_1efbbc)) {
            r2 = ((r2 == 2) ? 0x18 : ((r2 != 2) ? 0x10 : r2));
        }
    }
    t2 = (((((r2 + r1) << 0xa) & 0x4000) != 0) ? (((r2 + r1) << 0xa) ^ 0x5000) : ((r2 + r1) << 0xa));
    t3 = ((((((r2 + r1) << 0xa) & 0x4000) != 0) ? (t2 ^ 0x370) : t2) & 0x2000) != 0;
    t4 = ((t3 != 0) ? ((((((r2 + r1) << 0xa) & 0x4000) != 0) ? (t2 ^ 0x370) : t2) ^ 0x2800) : (((((r2 + r1) << 0xa) & 0x4000) != 0) ? (t2 ^ 0x370) : t2));
    t5 = (((((t3 != 0) ? (t4 ^ 0x1b8) : t4) & 0x1000) != 0) ? (((t3 != 0) ? (t4 ^ 0x1b8) : t4) ^ 0x1400) : ((t3 != 0) ? (t4 ^ 0x1b8) : t4));
    t6 = (((((t3 != 0) ? (t4 ^ 0x1b8) : t4) & 0x1000) != 0) ? (t5 ^ 0xdc) : t5);
    t7 = (((t6 & 0x800) != 0) ? ((((t6 & 0x800) != 0) ? (t6 ^ 0xa00) : t6) ^ 0x6e) : (((t6 & 0x800) != 0) ? (t6 ^ 0xa00) : t6));
    t8 = (((t7 & 0x400) != 0) ? ((((t7 & 0x400) != 0) ? (t7 ^ 0x500) : t7) ^ 0x37) : (((t7 & 0x400) != 0) ? (t7 ^ 0x500) : t7));
    t9 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 1) != 0) ? 0x30 : r3);
    t10 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 1) == 0) ? 0x20 : t9);
    *G<u8>(r0 + 0x33d5) = t10;
    t11 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 2) != 0) ? 0x30 : t10);
    t12 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 2) == 0) ? 0x20 : t11);
    *G<u8>(r0 + 0x33d6) = t12;
    t13 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 4) != 0) ? 0x30 : t12);
    t14 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 4) == 0) ? 0x20 : t13);
    *G<u8>(r0 + 0x33d7) = t14;
    t15 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 8) != 0) ? 0x30 : t14);
    t16 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 8) == 0) ? 0x20 : t15);
    *G<u8>(r0 + 0x33d8) = t16;
    t17 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x10) != 0) ? 0x30 : t16);
    t18 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x10) == 0) ? 0x20 : t17);
    *G<u8>(r0 + 0x33d9) = t18;
    t19 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x20) != 0) ? 0x30 : t18);
    t20 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x20) == 0) ? 0x20 : t19);
    *G<u8>(r0 + 0x33da) = t20;
    t21 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x40) != 0) ? 0x30 : t20);
    t22 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x40) == 0) ? 0x20 : t21);
    *G<u8>(r0 + 0x33dc) = t22;
    t23 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x80) != 0) ? 0x30 : t22);
    t24 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x80) == 0) ? 0x20 : t23);
    *G<u8>(r0 + 0x33dd) = t24;
    t25 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x100) != 0) ? 0x30 : t24);
    t26 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x100) == 0) ? 0x20 : t25);
    *G<u8>(r0 + 0x332c) = t26;
    t27 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x200) != 0) ? 0x30 : t26);
    t28 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x200) == 0) ? 0x20 : t27);
    *G<u8>(r0 + 0x31ca) = t28;
    t29 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x400) != 0) ? 0x30 : t28);
    t30 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x400) == 0) ? 0x20 : t29);
    *G<u8>(r0 + 0x3119) = t30;
    t31 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x800) != 0) ? 0x30 : t30);
    t32 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x800) == 0) ? 0x20 : t31);
    *G<u8>(r0 + 0x3068) = t32;
    t33 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x1000) != 0) ? 0x30 : t32);
    t34 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x1000) == 0) ? 0x20 : t33);
    *G<u8>(0x2fb7 + r0) = t34;
    t35 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x2000) != 0) ? 0x30 : t34);
    t36 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x2000) == 0) ? 0x20 : t35);
    *G<u8>(0x2f06 + r0) = t36;
    t37 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x4000) != 0) ? 0x30 : t36);
    t38 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x4000) == 0) ? 0x20 : t37);
    *G<u8>(0x2e55 + r0) = t38;
    t39 = *G<u32>(r0 + 0x2e48);
    t40 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 1) != 0) ? 0x30 : r12);
    t41 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 1) == 0) ? 0x20 : t40);
    *G<u8>(((0xb1 * t39) + r0) + 0x2da4) = t41;
    t42 = *G<u32>(r0 + 0x2e48);
    t43 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 2) != 0) ? 0x30 : t41);
    t44 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 2) == 0) ? 0x20 : t43);
    *G<u8>(((t42 * 0xb1) + r0) + 0x2cf3) = t44;
    t45 = *G<u32>(r0 + 0x2e48);
    t46 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 4) != 0) ? 0x30 : t44);
    t47 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 4) == 0) ? 0x20 : t46);
    *G<u8>(((t45 * 0xb1) + r0) + 0x2c42) = t47;
    t48 = *G<u32>(r0 + 0x2e48);
    t49 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 8) != 0) ? 0x30 : t47);
    t50 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 8) == 0) ? 0x20 : t49);
    *G<u8>(((t48 * 0xb1) + r0) + 0x2b91) = t50;
    t51 = *G<u32>(r0 + 0x2e48);
    t52 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x10) != 0) ? 0x30 : t50);
    t53 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x10) == 0) ? 0x20 : t52);
    *G<u8>(((t51 * 0xb1) + r0) + 0x2ae0) = t53;
    t54 = *G<u32>(r0 + 0x2e48);
    t55 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x20) != 0) ? 0x30 : t53);
    t56 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x20) == 0) ? 0x20 : t55);
    *G<u8>(((t54 * 0xb1) + r0) + 0x2a2f) = t56;
    t57 = *G<u32>(r0 + 0x2e48);
    t58 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x40) != 0) ? 0x30 : t56);
    t59 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x40) == 0) ? 0x20 : t58);
    *G<u8>(((0xb1 * t57) + r0) + 0x297e) = t59;
    t60 = *G<u32>(r0 + 0x2e48);
    t61 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x80) != 0) ? 0x30 : t59);
    t62 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x80) == 0) ? 0x20 : t61);
    *G<u8>(((0xb1 * t60) + r0) + 0x28cd) = t62;
    t63 = *G<u32>(r0 + 0x2e48);
    *G<u8>(t63 + (r0 + 0x33cd)) = 0x30;
    t64 = *G<u32>(r0 + 0x2e48);
    t65 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x100) != 0) ? 0x30 : t63);
    t66 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x100) == 0) ? 0x20 : t65);
    *G<u8>(t64 + (r0 + 0x33ce)) = t66;
    t67 = *G<u32>(r0 + 0x2e48);
    t68 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x200) != 0) ? 0x30 : t66);
    t69 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x200) == 0) ? 0x20 : t68);
    *G<u8>(t67 + (r0 + 0x33cf)) = t69;
    t70 = *G<u32>(r0 + 0x2e48);
    t71 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x400) != 0) ? 0x30 : t69);
    t72 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x400) == 0) ? 0x20 : t71);
    *G<u8>(t70 + (r0 + 0x33d0)) = t72;
    t73 = *G<u32>(r0 + 0x2e48);
    t74 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x800) != 0) ? 0x30 : t72);
    t75 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x800) == 0) ? 0x20 : t74);
    *G<u8>(t73 + (r0 + 0x33d1)) = t75;
    t76 = *G<u32>(r0 + 0x2e48);
    t77 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x1000) != 0) ? 0x30 : t75);
    t78 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x1000) == 0) ? 0x20 : t77);
    *G<u8>(t76 + (r0 + 0x33d2)) = t78;
    t79 = *G<u32>(r0 + 0x2e48);
    t80 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x2000) != 0) ? 0x30 : t78);
    t81 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x2000) == 0) ? 0x20 : t80);
    *G<u8>(t79 + (r0 + 0x33d3)) = t81;
    t82 = *G<u32>(r0 + 0x2e48);
    t83 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x4000) != 0) ? 0x30 : (((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12));
    t84 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x4000) == 0) ? 0x20 : t83);
    *G<u8>(t82 + (r0 + 0x33d4)) = t84;
    return r0 + 0x33d4;
}

// 0x1f0100: machine-generated draft
GFUNC(0x1f0100, u32, sub_1F0100, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1f0188{}, cnd_1f0220{};
    if ((r1 + 1) != 0) {
        r12 = 0x5c60;
        r7 = r1 + r3;
        if ((s32)(r1 + r3) <= (s32)0x5c60) goto L_1f0128;
    }
    return 0xffffffff;
L_1f0128:
    r4 = 1;
    r12 = (((s32)r3 <= (s32)0) ? 0 : r12);
    if ((s32)r3 > (s32)0) {
        r12 = r3 & 1;
        r5 = 0;
        if ((s32)(r3 & 1) > (s32)0) {
        L_1f0148:
            r6 = (r3 - r5) - 1;
            if ((r2 & lslr(r4, ((r3 - r5) - 1))) != 0) {
                t1 = (r0 + (u32)((s32)((r1 + r5) + ((u32)((s32)(r1 + r5) >> 0x1f) >> 0x1d)) >> 3)) + 0xa800;
                t2 = (r1 + r5) - (((r1 + r5) + ((u32)((s32)(r1 + r5) >> 0x1f) >> 0x1d)) & 0xfffffff8);
                t3 = *G<u8>(t1 + 0xae);
                *G<u8>(t1 + 0xae) = t3 | lslr(r4, (7 - t2));
                r6 = t3 | lslr(r4, (7 - t2));
                r8 = t1 + 0xae;
                r9 = ((r1 + r5) + ((u32)((s32)(r1 + r5) >> 0x1f) >> 0x1d)) & 0xfffffff8;
                r10 = t3;
            }
            cnd_1f0188 = (s32)(r5 + 1) < (s32)r12;
            r5 = r5 + 1;
            if (cnd_1f0188) goto L_1f0148;
        }
    }
    if ((s32)r12 < (s32)r3) {
    L_1f019c:
        r8 = r3 - r12;
        r5 = (r3 - r12) - 1;
        if ((r2 & lslr(r4, ((r3 - r12) - 1))) != 0) {
            t4 = (r0 + (u32)((s32)((r1 + r12) + ((u32)((s32)(r1 + r12) >> 0x1f) >> 0x1d)) >> 3)) + 0xa800;
            t5 = (r1 + r12) - (((r1 + r12) + ((u32)((s32)(r1 + r12) >> 0x1f) >> 0x1d)) & 0xfffffff8);
            t6 = *G<u8>(t4 + 0xae);
            *G<u8>(t4 + 0xae) = t6 | lslr(r4, (7 - t5));
            r5 = t6 | lslr(r4, (7 - t5));
            r6 = t4 + 0xae;
            r9 = ((r1 + r12) + ((u32)((s32)(r1 + r12) >> 0x1f) >> 0x1d)) & 0xfffffff8;
            r10 = t6;
        }
        r5 = r8 - 2;
        if ((r2 & lslr(r4, (r8 - 2))) != 0) {
            t7 = r0 + (u32)((s32)(((r1 + r12) + 1) + ((u32)((s32)((r1 + r12) + 1) >> 0x1f) >> 0x1d)) >> 3);
            t8 = (((r1 + r12) + 1) + ((u32)((s32)((r1 + r12) + 1) >> 0x1f) >> 0x1d)) & 0xfffffff8;
            t9 = *G<u8>(t7 + 0xa8ae);
            *G<u8>(t7 + 0xa8ae) = t9 | lslr(r4, (7 - (((r1 + r12) + 1) - t8)));
            r6 = t9 | lslr(r4, (7 - (((r1 + r12) + 1) - t8)));
            r5 = t7 + 0xa8ae;
            r8 = t8;
            r9 = t9;
        }
        cnd_1f0220 = (s32)(r12 + 2) < (s32)r3;
        r12 = r12 + 2;
        if (cnd_1f0220) goto L_1f019c;
    }
    return r7;
}

// 0x1f023c: machine-generated draft
GFUNC(0x1f023c, u32, sub_1F023C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t21{}, t22{}, t24{}, t25{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0x4f0));
    if (t3 > r2) { *G<u32>(t1 + 0x4f8) = r2; }
    if (t3 > r2) { *G<u8>(t1 + 0x500) = ((t3 > r2) ? 1 : t3); }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0x4ec, ((t3 <= r2) ? 0xffffffff : r2)));
    *G<u32>(t1 + 0x4fc) = t4;
    *G<u8>(r1) = r2;
    t5 = *G<u8>(r1 + 1);
    *G<u8>(r1 + 1) = t5 & 0xfffffffe;
    t6 = *G<u8>(t4 + 0x1d);
    *G<u8>(r1 + 1) = ((t5 & 0xfffffffe) & 0xfffffffd) | (2 & (t6 >> 1));
    t8 = ((((t5 & 0xfffffffe) & 0xfffffffd) | (2 & (t6 >> 1))) & 0xfffffffb) | (4 & (*G<u8>(t4 + 0x1d) >> 2));
    *G<u8>(r1 + 1) = t8;
    t9 = *G<u8>(t4 + 0x1d);
    *G<u8>(r1 + 1) = (t8 & 0xfffffff7) | (t9 & 8);
    t10 = *G<u8>(t4 + 0x1d);
    *G<u8>(r1 + 1) = (((t8 & 0xfffffff7) | (t9 & 8)) & 0xffffffcf) | (0x30 & (t10 << 4));
    t11 = *G<u32>(r1 + 4);
    t12 = (((((t8 & 0xfffffff7) | (t9 & 8)) & 0xffffffcf) | (0x30 & (t10 << 4))) & 2) == 0;
    r0 = t4;
    r4 = r1;
    r6 = r2;
    r5 = t1 + 0x4ec;
    r14 = 0;
    r3 = t11;
    r1 = (((t8 & 0xfffffff7) | (t9 & 8)) & 0xffffffcf) | (0x30 & (t10 << 4));
    r2 = 0x64;
    if (t12 != 0) goto L_1f03f0;
    t13 = *G<u32>(r0 + 4);
    *G<u32>(r4 + 4) = (r3 & 0xff83ffff) | (0x7c0000 & (t13 << 0xe));
    t14 = *G<u32>(r0 + 4);
    t15 = (((r3 & 0xff83ffff) | (0x7c0000 & (t13 << 0xe))) & 0xf87fffff) | (0x7800000 & (t14 << 0x17));
    *G<u32>(r4 + 4) = t15;
    t16 = *G<u8>(r0 + 0x1e);
    *G<u8>(r4 + 2) = (t16 + (t16 << 2)) << 1;
    t17 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 8) = (t17 & 0xfffffff0) | 7;
    *G<u8>(r4 + 3) = r2;
    *G<u32>(r4 + 4) = ((t15 & 0x7ffffff) & 0xfffc1fff) | 0x70000000;
    r14 = t14;
    r5 = 0x7c0000;
    r3 = ((t15 & 0x7ffffff) & 0xfffc1fff) | 0x70000000;
    r12 = (t17 & 0xfffffff0) | 7;
L_1f0364:
    *G<u8>(r4 + 1) = (0x40 & (*G<u32>(r0 + 4) >> 0x11)) | (r1 & 0xffffffbf);
    *G<u16>(r4 + 0xc) = *G<u16>(r0 + 0xc);
    *G<u16>(r4 + 0xe) = *G<u16>(r0 + 0xe);
    t21 = *G<u32>(r0 + 4);
    t22 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = (0x18 & (t21 >> 6)) | (t22 & 0xffffffe7);
    t24 = (((0x18 & (t21 >> 6)) | (t22 & 0xffffffe7)) & 0xfffffff8) | ((*G<u32>(r0 + 4) << 0x12) >> 0x1d);
    *G<u32>(r4 + 4) = t24;
    t25 = *G<u32>(r0 + 4);
    *G<u32>(r4 + 4) = (t24 & 0xfffffe1f) | (0x1e0 & (t25 >> 9));
    t27 = (0x1e00 & (*G<u32>(r0 + 4) >> 9)) | (((t24 & 0xfffffe1f) | (0x1e0 & (t25 >> 9))) & 0xffffe1ff);
    *G<u32>(r4 + 4) = t27;
    return t27;
L_1f03f0:
    *G<u32>(r4 + 4) = ((r3 & 0xfbffffff) & 0xfc03ffff) | 0x3800000;
    *G<u8>(r4 + 2) = r2;
    t28 = *G<u32>(r0 + 4);
    *G<u32>(r4 + 4) = ((((r3 & 0xfbffffff) & 0xfc03ffff) | 0x3800000) & 0xfffffff) | (t28 << 0x1c);
    *G<u32>(r4 + 8) = (*G<u32>(r4 + 8) & 0xfffffff0) | 7;
    t30 = *G<u8>(r0 + 0x1e);
    *G<u8>(r4 + 3) = (t30 + (t30 << 2)) << 1;
    t32 = (0x3e000 & (*G<u32>(r0 + 4) << 9)) | ((((((r3 & 0xfbffffff) & 0xfc03ffff) | 0x3800000) & 0xfffffff) | (t28 << 0x1c)) & 0xfffc1fff);
    *G<u32>(r4 + 4) = t32;
    t33 = *G<u32>(r0 + 4);
    *G<u32>(r4 + 4) = (t32 & 0xf7ffffff) | (0x8000000 & (t33 << 5));
    r3 = 0x8000000 & (t33 << 5);
    r2 = (t32 & 0xf7ffffff) | (0x8000000 & (t33 << 5));
    r12 = 0x3e000;
    r14 = 0x8000000;
    goto L_1f0364;
}

// 0x1f0624: machine-generated draft
// not decompiled yet: sub_1DE8A8, sub_1F7C2C
GFUNC(0x1f0624, u32, sub_1F0624, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_1f06e4{}, cnd_1f070c{};
    t1 = *G<u8>(r0 + 0x1eac);
    r5 = r0;
    r8 = r0 + 0x1eac;
    r7 = 0;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 <= (s32)0) goto L_1f0700;
    r11 = 0x2fd958;
    r9 = 0x2ef478;
    r10 = 0x2ec8d0;
L_1f0654:
    t2 = *G<u32>(r5 + 4);
    r0 = t2;
    if (t2 == 3) goto L_1f070c;
    t3 = (u32)sub_1DE8A8(r5, 0, r4);
    r0 = t3;
    r2 = r4;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t3;
L_1f0674:
    t5 = (u32)sub_1F7C2C(0, r6, 0);
    r0 = t5;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t5 != 0) {
        t6 = *G<u32>(r10);
        t7 = *G<u16>(r6 + 0x8a);
        t9 = *G<u32>(*G<u32>(t6 + 0x49c));
        if (t9 > t7) { *G<u32>(t6 + 0x4a4) = t7; }
        if (t9 > t7) { *G<u8>(t6 + 0x4ac) = ((t9 > t7) ? 1 : t9); }
        t10 = (u32)HAND(Cursor_ElementAddr(t6 + 0x498, ((t9 <= t7) ? 0xffffffff : t7)));
        *G<u32>(t6 + 0x4a8) = t10;
        t11 = *G<u8>(t10 + 0x2a);
        r0 = (((t11 > 8) ? 8 : t11) + r7) + 1;
        r1 = 0;
        r6 = t6 + 0x498;
        r2 = 0;
        r14 = 0;
        r7 = ((((t11 > 8) ? 8 : t11) + r7) + 1) & 0xff;
    }
    t12 = *G<u8>(r8);
    cnd_1f06e4 = (s32)t12 > (s32)(r4 + 1);
    r0 = t12;
    r4 = r4 + 1;
    if (cnd_1f06e4) goto L_1f0654;
    r0 = ((r7 > 0x1a) ? 0 : r0);
    if (r7 > 0x1a) goto L_1f0708;
L_1f0700:
    r0 = (0x1a - r7) & 0xff;
L_1f0708:
    return r0;
L_1f070c:
    if ((s32)r4 >= (s32)0) { t13 = *G<u8>(r8); }
    cnd_1f070c = (((s32)r4 >= (s32)0) ? ((s32)(((s32)r4 >= (s32)0) ? t13 : r1) > (s32)r4) : ((s32)r4 > (s32)0));
    r0 = r4;
    r1 = (((s32)r4 >= (s32)0) ? t13 : r1);
    if (!(cnd_1f070c)) {
        *G<u8>(r11) = 0;
        r0 = 0;
        r6 = 0x2fd958;
        goto L_1f0674;
    }
    r2 = r0 + (r0 << 1);
    r1 = (r4 << 5) - (r0 + (r0 << 1));
    r6 = (r5 + (((r4 << 5) - (r0 + (r0 << 1))) << 3)) + 0x1028;
    r0 = r5 + (((r4 << 5) - (r0 + (r0 << 1))) << 3);
    goto L_1f0674;
}

// 0x1f0750: machine-generated draft
// not decompiled yet: sub_1BAFE0, sub_1BB3B0, sub_1E7FCC, sub_1F2834
GFUNC(0x1f0750, u32, sub_1F0750, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t2{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_1BAFE0(r0, r1, r2, 0, f0, f1, 0, 0, f2, f3);
    r7 = r0;
    r6 = r1;
    r4 = r2;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    if (t1 != 0) {
        *G<u8>(fr + 4) = 0;
        r0 = 0;
        r5 = r6;
        if (r6 < 8) {
            if ((s32)r5 >= (s32)0) {
                t2 = (u32)(s32)*G<s16>(r4 + 0x52);
                r8 = (((s32)t2 < (s32)0) ? 0 : t2);
                r10 = 0x3e7;
                r2 = r6;
                if ((s32)t2 >= (s32)0) {
                    r8 = (((s32)r8 >= (s32)0x3e8) ? r10 : r8);
                }
                *G<u16>(fr + 0) = r8;
                t4 = (u32)sub_1E7FCC(*G<u32>(0x2ef478), 0x2a, r2, fr + 0);
                t5 = *G<u16>(fr + 0);
                *G<u16>(r4 + 0x52) = t5;
                t6 = (u32)(s32)*G<s16>(r4 + 0x58);
                r8 = 0x2ef478;
                r3 = 0;
                r1 = 0;
                r0 = t5;
                r2 = r5;
                r14 = 0;
                r9 = (((s32)t6 < (s32)0) ? 0 : t6);
                if ((s32)t6 >= (s32)0) {
                    r9 = (((s32)r9 >= (s32)0x3e8) ? r10 : r9);
                }
                *G<u16>(fr + 0) = r9;
                t8 = (u32)sub_1E7FCC(*G<u32>(r8), 0x2b, r2, fr + 0);
                t9 = *G<u16>(fr + 0);
                t10 = *G<u8>(r4 + 0x71);
                *G<u16>(r4 + 0x58) = t9;
                if (t10 != 0) { *G<u8>(fr + 4) = ((t10 != 0) ? 1 : t9); }
                t11 = *G<u8>(r4 + 0x72);
                if (t11 != 0) { *G<u8>(fr + 4) = ((t11 != 0) ? 2 : t11); }
                HAND(Table_WriteBytes(*G<u32>(r8), 0x2c, r5, fr + 4));
                r0 = 0;
                r3 = 0;
                r1 = 0;
                r2 = 0;
                r14 = 0;
            }
        }
        t13 = (u32)sub_1F2834(0, r6, r4, 0, f0, f1, 0, 0, f2, f3);
        r5 = r4;
        r8 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t13;
        r3 = 0;
        r14 = 0;
        r4 = 1;
        if (t13 != 0) {
            *G<u32>(fr + 0) = r4;
            t14 = (u32)sub_1BB3B0(r7, r6, r5, r8, 0.0f, 0.0f, *G<u32>(fr + 0));
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t14;
            r14 = 0;
        }
    }
    return r0;
}

// 0x1f0a80: machine-generated draft
GFUNC(0x1f0a80, u32, sub_1F0A80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(fr + 0x28);
    t2 = *G<u32>(0x2ec8d0);
    t4 = *G<u32>(*G<u32>(t2 + 0xe4));
    if (t4 > r2) { *G<u32>(t2 + 0xec) = r2; }
    if (t4 > r2) { *G<u8>(t2 + 0xf4) = ((t4 > r2) ? 1 : t4); }
    t5 = (u32)HAND(Cursor_ElementAddr(t2 + 0xe0, ((t4 <= r2) ? 0xffffffff : r2)));
    *G<u32>(t2 + 0xf0) = t5;
    *G<u8>(r1) = r2;
    t6 = *G<u8>(r1 + 1);
    *G<u8>(r1 + 1) = t6 | 3;
    t7 = *G<u32>(t5 + 0xc);
    *G<u8>(r1 + 1) = (4 & (t7 << 2)) | ((t6 | 3) & 0xfffffffb);
    t9 = (8 & (*G<u32>(t5 + 0xc) << 2)) | (((4 & (t7 << 2)) | ((t6 | 3) & 0xfffffffb)) & 0xfffffff7);
    *G<u8>(r1 + 1) = t9;
    t10 = *G<u32>(t5 + 0xc);
    *G<u8>(r1 + 1) = (t9 & 0xffffffcf) | (0x30 & (t10 << 2));
    t11 = *G<u32>(t5 + 0xc);
    t12 = *G<u32>(r1 + 4);
    *G<u32>(r1 + 4) = (t12 & 0xf87fffff) | (0x7800000 & (t11 << 0x11));
    *G<u16>(r1 + 0xc) = *G<u16>(t5 + 0x14);
    t14 = *G<u16>(t5 + 0x16);
    t15 = ((((t12 & 0xf87fffff) | (0x7800000 & (t11 << 0x11))) & 0xfffffff) | (r3 << 0x1c)) & 0xfffc1fff;
    *G<u16>(r1 + 0xe) = t14;
    *G<u8>(r1 + 2) = 0x64;
    *G<u32>(r1 + 8) = (*G<u32>(r1 + 8) & 0xfffffff0) | (t1 & 0xf);
    *G<u8>(r1 + 3) = 0x64;
    *G<u32>(r1 + 4) = t15;
    t17 = *G<u32>(t5 + 0xc);
    *G<u32>(r1 + 4) = (0x7c0000 & (t17 << 8)) | (t15 & 0xff83ffff);
    t19 = (((0x7c0000 & (t17 << 8)) | (t15 & 0xff83ffff)) & 0xffffffe7) | (0x18 & (*G<u32>(t5 + 0xc) >> 0xc));
    *G<u32>(r1 + 4) = t19;
    t20 = *G<u32>(t5 + 0xc);
    *G<u32>(r1 + 4) = (t19 & 0xfffffff8) | ((t20 << 0xc) >> 0x1d);
    t22 = (((t19 & 0xfffffff8) | ((t20 << 0xc) >> 0x1d)) & 0xfffffe1f) | (0x1e0 & (*G<u32>(t5 + 0xc) >> 0xf));
    *G<u32>(r1 + 4) = t22;
    t23 = *G<u32>(t5 + 0xc);
    *G<u32>(r1 + 4) = ((0x1e00 & (t23 >> 0xf)) | (t22 & 0xffffe1ff)) & 0xf7ffffff;
    *G<u8>(r1 + 1) = ((t9 & 0xffffffcf) | (0x30 & (t10 << 2))) & 0xffffffbf;
    return ((0x1e00 & (t23 >> 0xf)) | (t22 & 0xffffe1ff)) & 0xf7ffffff;
}

// 0x1f10a4: machine-generated draft
// not decompiled yet: sub_1F6C58
GFUNC(0x1f10a4, u32, sub_1F10A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t10{}, t11{}, t12{}, t13{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    if (r0 == 0) {
        r0 = *G<u32>(*G<u32>(0x2ef478) + 0x3c8);
    }
    t3 = *G<u32>(0x2ec8d0);
    t4 = *G<u32>(t3 + 0x544);
    t5 = *G<u32>(t4 + 0x20);
    r1 = t3;
    r4 = t3 + 0x540;
    r2 = t4;
    r3 = t5;
    if (t5 == 0) goto L_1f110c;
    t6 = *G<u8>(r4 + 0x14);
    if (t6 == 3) { t7 = *G<u32>(r4 + 8); }
    if ((t6 == 3) && (r0 == ((t6 == 3) ? t7 : r0))) { t8 = *G<u32>(r4 + 0xc); }
    t9 = (((t6 == 3) && (r0 == ((t6 == 3) ? t7 : r0))) ? t8 : ((t6 == 3) ? t7 : r0));
    if ((t6 != 3) || (r0 != ((t6 == 3) ? t7 : r0))) { t10 = (u32)sub_1F6C58((((t6 != 3) || (r0 != ((t6 == 3) ? t7 : r0))) ? r4 : t9), r0); }
    t11 = (((t6 != 3) || (r0 != ((t6 == 3) ? t7 : r0))) ? t10 : (((t6 != 3) || (r0 != ((t6 == 3) ? t7 : r0))) ? r4 : t9));
    r2 = t6;
    r1 = r0;
    r0 = t11;
L_1f10f8:
    t12 = (u32)HAND(Cursor_ElementAddr(r4, r0));
    *G<u32>(r4 + 0x10) = t12;
    return t12;
L_1f110c:
    t13 = *G<u32>(r2);
    if (t13 > r0) { *G<u32>(r4 + 0xc) = r0; }
    if (t13 > r0) { *G<u8>(r4 + 0x14) = ((t13 > r0) ? 1 : t13); }
    r1 = ((t13 > r0) ? 1 : t13);
    r0 = ((t13 <= r0) ? 0xffffffff : r0);
    goto L_1f10f8;
}

// 0x1f1178: machine-generated draft
GFUNC(0x1f1178, u32, sub_1F1178, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t38{};
    float t12{}, t23{}, t34{};
    t1 = *G<u32>(0x2ec77c);
    r4 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(0x2ec8d0);
        t4 = *G<u32>(*G<u32>(t2 + 0x218));
        if (t4 > 0xf) { *G<u32>(t2 + 0x220) = 0xf; }
        if (t4 > 0xf) { *G<u8>(t2 + 0x228) = 1; }
        t5 = (u32)HAND(Cursor_ElementAddr(t2 + 0x214, ((t4 <= 0xf) ? 0xffffffff : 0xf)));
        *G<u32>(t2 + 0x224) = t5;
        t6 = *G<u16>(r4 + 0x5c);
        t7 = *G<u8>(t5 + 0x27);
        t8 = *G<u8>(r4 + 0x7e);
        t9 = *G<u8>(r4 + 0x7f);
        t10 = *G<u32>(0x2ec780);
        t11 = *G<u8>(((((t8 + (t7 >> 4)) - t9) & 0xff) + t10) + 0xb4);
        t12 = fselect(((((float)t6 * 0.009999999776482582f) * (float)t11) < 0.0f), 0.0f, (((float)t6 * 0.009999999776482582f) * (float)t11));
        r6 = 0x2ec8d0;
        r1 = t10;
        r8 = 1;
        r0 = t11;
        r5 = t2 + 0x214;
        r2 = t8;
        r14 = 0;
        r7 = 0x2ec780;
        f0 = t12;
        r3 = t9;
        f18 = 0.009999999776482582f;
        f16 = 0.0f;
        f17 = 999.0f;
        r9 = 0x4479c000;
        f1 = (float)t6 * 0.009999999776482582f;
        if (!((((float)t6 * 0.009999999776482582f) * (float)t11) < 0.0f)) {
            r0 = f2u(f0);
            f0 = (((s32)f2u(f0) > (s32)r9) ? f17 : f0);
        }
        *G<u16>(r4 + 0x90) = ftou(f0);
        t13 = *G<u32>(r6);
        t15 = *G<u32>(*G<u32>(t13 + 0x218));
        if (t15 > 0x11) { *G<u32>(t13 + 0x220) = 0x11; }
        if (t15 > 0x11) { *G<u8>(t13 + 0x228) = r8; }
        t16 = (u32)HAND(Cursor_ElementAddr(t13 + 0x214, ((t15 <= 0x11) ? 0xffffffff : 0x11)));
        *G<u32>(t13 + 0x224) = t16;
        t17 = *G<u8>(t16 + 0x27);
        t18 = *G<u8>(r4 + 0x80);
        t19 = *G<u8>(r4 + 0x81);
        t20 = *G<u32>(r7);
        t21 = *G<u16>(r4 + 0x5e);
        t22 = *G<u8>((t20 + (((t18 + (t17 >> 4)) - t19) & 0xff)) + 0xbb);
        t23 = fselect(((((float)t21 * (float)t22) * f18) < f16), f16, (((float)t21 * (float)t22) * f18));
        r1 = t22;
        f0 = t23;
        r0 = t21;
        r5 = t13 + 0x214;
        r2 = t19;
        r14 = 0;
        r3 = t20;
        f1 = (float)t22;
        if (!((((float)t21 * (float)t22) * f18) < f16)) {
            r0 = f2u(f0);
            f0 = (((s32)f2u(f0) > (s32)r9) ? f17 : f0);
        }
        *G<u16>(r4 + 0x92) = ftou(f0);
        t24 = *G<u32>(r6);
        t26 = *G<u32>(*G<u32>(t24 + 0x218));
        if (t26 > 0x13) { *G<u32>(t24 + 0x220) = 0x13; }
        if (t26 > 0x13) { *G<u8>(t24 + 0x228) = r8; }
        t27 = (u32)HAND(Cursor_ElementAddr(t24 + 0x214, ((t26 <= 0x13) ? 0xffffffff : 0x13)));
        *G<u32>(t24 + 0x224) = t27;
        t28 = *G<u8>(t27 + 0x27);
        t29 = *G<u8>(r4 + 0x82);
        t30 = *G<u8>(r4 + 0x83);
        t31 = *G<u32>(r7);
        t32 = *G<u16>(r4 + 0x60);
        t33 = *G<u8>((t31 + (((t29 + (t28 >> 4)) - t30) & 0xff)) + 0xc2);
        t34 = fselect(((((float)t32 * (float)t33) * f18) < f16), f16, (((float)t32 * (float)t33) * f18));
        r1 = t33;
        f0 = t34;
        r0 = t32;
        r5 = t24 + 0x214;
        r2 = t30;
        r14 = 0;
        r3 = t31;
        f1 = (float)t33;
        if (!((((float)t32 * (float)t33) * f18) < f16)) {
            r0 = f2u(f0);
            f0 = (((s32)f2u(f0) > (s32)r9) ? f17 : f0);
        }
        *G<u16>(r4 + 0x94) = ftou(f0);
        t35 = *G<u8>(r4 + 0x63);
        t36 = *G<u8>(r4 + 0x84);
        t37 = *G<u8>(r4 + 0x85);
        f0 = u2f(ftou(f0));
        r0 = (((s32)(u32)(s32)(s8)((t35 + t36) - t37) < (s32)0) ? 0 : (u32)(s32)(s8)((t35 + t36) - t37));
        r1 = t36;
        r2 = t37;
        if ((s32)(u32)(s32)(s8)((t35 + t36) - t37) >= (s32)0) {
            r0 = (((s32)r0 > (s32)5) ? 5 : r0);
        }
        t38 = (u64)0xaaaaaaab * (u64)(r0 & 0xff);
        t39 = (r0 & 0xff) + ((((u32)(t38 >> 32) >> 2) - (((u32)(t38 >> 32) >> 2) << 2)) << 1);
        t40 = *G<u8>(0x2d1b30 + (t39 & 0xff));
        *G<u8>(r4 + 0x96) = t40;
        r1 = 0x2d1b30;
        r0 = t40;
        r2 = (u32)t38;
    }
    return r0;
}

// 0x1f1f2c: machine-generated draft
// not decompiled yet: sub_1E8188
GFUNC(0x1f1f2c, u32, sub_1F1F2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1E8188(*G<u32>(0x2ef478), 0x1c, r1, r2);
}

// 0x1f2678: machine-generated draft
GFUNC(0x1f2678, u32, sub_1F2678, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1f26cc{}, cnd_1f277c{}, cnd_1f27a0{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    r7 = r0;
    r8 = 0x2d0144;
    r9 = 0x2ec8d0;
    r5 = r1;
    r4 = 0;
    r10 = 1;
    r0 = 0;
L_1f26b8:
    t1 = *G<u8>(r8 + (r4 << 1));
    t2 = *G<u8>((r8 + (r4 << 1)) + 1);
    r0 = t2;
    r1 = t1;
    if (t1 != t2) {
        t3 = *G<u8>((r7 + r4) + 0x64);
        cnd_1f26cc = (s32)(r1 + t3) > (s32)r0;
        r2 = t3;
        r1 = r1 + t3;
        if (!(cnd_1f26cc)) {
            t4 = *G<u32>(r9);
            t6 = *G<u32>(*G<u32>(t4 + 0x234));
            if (t6 > r1) { *G<u32>(t4 + 0x23c) = r1; }
            if (t6 > r1) { *G<u8>(t4 + 0x244) = r10; }
            t7 = (u32)HAND(Cursor_ElementAddr(t4 + 0x230, ((t6 <= r1) ? 0xffffffff : r1)));
            *G<u32>(t4 + 0x240) = t7;
            t8 = *G<u32>(fr + 0);
            t9 = (u32)(s32)*G<s8>(t7);
            *G<u32>(fr + 0) = t8 + t9;
            t10 = *G<u32>(fr + 4);
            t11 = (u32)(s32)*G<s8>(t7 + 1);
            *G<u32>(fr + 4) = t10 + t11;
            t12 = *G<u32>(fr + 8);
            t13 = (u32)(s32)*G<s8>(t7 + 2);
            *G<u32>(fr + 8) = t12 + t13;
            t14 = *G<u32>(fr + 0xc);
            t15 = (u32)(s32)*G<s8>(t7 + 3);
            *G<u32>(fr + 0xc) = t14 + t15;
            t16 = *G<u32>(fr + 0x10);
            t17 = (u32)(s32)*G<s8>(t7 + 4);
            *G<u32>(fr + 0x10) = t16 + t17;
            t18 = *G<u32>(fr + 0x14);
            t19 = (u32)(s32)*G<s8>(t7 + 5);
            *G<u32>(fr + 0x14) = t18 + t19;
            t20 = *G<u32>(fr + 0x18);
            t21 = (u32)(s32)*G<s8>(t7 + 6);
            *G<u32>(fr + 0x18) = t21 + t20;
            r0 = t21 + t20;
            r6 = t4 + 0x230;
            r1 = t20;
            r2 = t19;
            r14 = 0;
        }
    }
    cnd_1f277c = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_1f277c) goto L_1f26b8;
    r1 = 0xfffe7960;
    r6 = 0;
    r3 = fr + 0;
    r2 = r5;
    r0 = 0;
    r12 = 7;
L_1f27a0:
    t22 = *G<u32>(r3);
    if (r5 != 0) { *G<u32>(r2) = t22; }
    cnd_1f27a0 = r12 != 1;
    r4 = t22;
    r3 = r3 + 4;
    r6 = (((s32)t22 > (s32)r1) ? r0 : r6);
    r12 = r12 - 1;
    r2 = r2 + 4;
    r1 = (((s32)t22 > (s32)r1) ? t22 : r1);
    r0 = r0 + 1;
    if (cnd_1f27a0) goto L_1f27a0;
    return r6 & 0xff;
}

// 0x1f27e4: machine-generated draft
// not decompiled yet: sub_1BB3B0, sub_1F2834
GFUNC(0x1f27e4, u32, sub_1F27E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t2{}, t3{};
    float t1{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<float>(fr + 0x20);
    t2 = (u32)sub_1F2834(0, r1, r2, 0, f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r7 = r3;
    f16 = t1;
    r14 = 0;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t2 != 0) {
        *G<float>(fr + 0) = f16;
        t3 = (u32)sub_1BB3B0(r4, r5, r6, r7, 0.0f, 0.0f, *G<u32>(fr + 0));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t3;
        r14 = 0;
    }
    return r0;
}

// 0x1f2968: machine-generated draft
GFUNC(0x1f2968, u32, sub_1F2968, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    t2 = *G<u32>(*G<u32>(r0 + 0x10));
    if (t2 > 9) { *G<u32>(r0 + 0x18) = 9; }
    if (t2 > 9) { *G<u8>(r0 + 0x20) = ((t2 > 9) ? 1 : t2); }
    t3 = (u32)HAND(Cursor_ElementAddr(r0 + 0xc, ((t2 <= 9) ? 0xffffffff : 9)));
    *G<u32>(r0 + 0x1c) = t3;
    return HAND(BitTable_Read(r0, 9, *G<u32>(t3)));
}

// 0x1f29bc: machine-generated draft
// not decompiled yet: sub_1B5BA0, sub_1BADF4, sub_1BAF14, sub_1BAFE0, sub_1D9BB4, sub_1F2834, sub_1F293C, sub_20DE98
GFUNC(0x1f29bc, u32, sub_1F29BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t22{}, t23{}, t3{}, t4{}, t6{}, t7{}, t9{};
    bool cnd_1f29bc{};
    const Frame fr(216);   // 216 bytes of locals
    t1 = (u32)HAND(Object_Lookup(r0, 0xe));
    cnd_1f29bc = ((t1 == 0xff) ? 0xffffffff : t1) == r1;
    r5 = r1;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = ((t1 == 0xff) ? 0xffffffff : t1);
    if (!(cnd_1f29bc)) {
        t3 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0x13));
        r10 = 0x2ef478;
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t3;
        if ((s32)t3 > (s32)1) goto L_1f2a0c;
    }
    return 0;
L_1f2a0c:
    t4 = (u32)sub_1D9BB4(r4, r5, 0);
    *G<u32>(fr + 0xc) = 0;
    HAND(Table_ReadWords(*G<u32>(r10), 0x15, r5, fr + 0));
    t6 = *G<u32>(fr + 0);
    r2 = 0;
    r1 = 0;
    r0 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0;
    r6 = t6;
    if (t6 != 0) {
        HAND(Table_ReadBytes(r4, 0xb, r6, fr + 0x60));
        t7 = *G<u8>(fr + 0x60);
        if (t7 != 0) { *G<u8>(fr + 0x60) = ((t7 != 0) ? (t7 - 1) : t7); }
        HAND(Table_WriteBytes(r4, 0xb, r6, fr + 0x60));
        HAND(Inventory_Add(r4, r6, 1));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = 0;
        r14 = 0;
    }
    t9 = (u32)sub_1BADF4(r4, *G<u32>(fr + 0xc));
    t10 = *G<u32>(fr + 0xc);
    r1 = 0;
    r0 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 != 0) {
        if ((r0 - 0x8b) >= 0x65) { *G<u32>(fr + 0xc) = r8; }
        r0 = r0 - 0x8b;
    }
    HAND(Table_WriteWords(*G<u32>(r10), 0x15, r5, fr + 0xc));
    t12 = (u32)sub_1F293C(fr + 0x70);
    *G<u32>(t12 + 0x38) = 0;
    *G<u32>(t12 + 0x3c) = 0;
    t13 = (u32)sub_1F2834(0, r5, fr + 0x60, 0, f0, f1, 0, 0, f2, f3);
    r0 = t13;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t13 != 0) {
        t14 = *G<u16>(fr + 0x68);
        t15 = *G<u16>(fr + 0x6a);
        t16 = *G<u16>(fr + 0x6c);
        t17 = *G<u16>(fr + 0x6e);
        r2 = t14 >> 1;
        r3 = t15;
        r1 = t16;
        r0 = t17;
        r6 = t15 >> 1;
        r8 = t16 >> 1;
        r9 = t17 >> 1;
        if ((s32)(t14 >> 1) > (s32)0) {
            HAND(Inventory_Add(r4, 0x18, r2));
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        if ((s32)r6 > (s32)0) {
            HAND(Inventory_Add(r4, 0x19, r6));
            r2 = 0;
            r1 = 0;
            r0 = 0;
            r3 = 0;
            r14 = 0;
        }
        if ((s32)r8 > (s32)0) {
            HAND(Inventory_Add(r4, 0x1a, r8));
            r2 = 0;
            r1 = 0;
            r0 = 0;
            r3 = 0;
            r14 = 0;
        }
        if ((s32)r9 > (s32)0) {
            HAND(Inventory_Add(r4, 0x1b, r9));
            r2 = 0;
            r1 = 0;
            r0 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t18 = (u32)sub_1F293C(fr + 0x20);
    *G<u32>(t18 + 0x38) = 0;
    *G<u32>(t18 + 0x3c) = 0;
    t19 = (u32)sub_20DE98(fr + 0x10, 0x50);
    t20 = (u32)sub_1BAFE0(r4, r5, fr + 0x10, 0, f0, f1, 0, 0, f2, f3);
    t22 = (u32)sub_1B5BA0(*G<u32>(r10), 0x13, r7 - 1);
    t23 = (u32)sub_1BAF14(r4);
    return 1;
}

// 0x1f2ea0: machine-generated draft
// not decompiled yet: sub_1B4FF0, sub_1DE540, sub_1E2FB8, sub_1E7398, sub_1F293C
GFUNC(0x1f2ea0, u32, sub_1F2EA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t11{}, t2{}, t3{}, t4{}, t7{}, t8{}, t9{};
    const Frame fr(72);   // 72 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0x80) + 0x10);
    r4 = r0;
    r5 = r1;
    f16 = f0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u8>(r4 + 0xb6);
        r1 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_1F293C(fr + 0);
            t7 = (u32)sub_1E7398(0, *G<u8>(r4 + 0xb7), fr + 0, 0, f0, f1, 0, 0, f2, f3);
            t8 = (u32)sub_1DE540(r4, r5, fr + 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        } else {
            if (r5 != 6) {
                t9 = (u32)sub_1E2FB8(r0, r5);
                r1 = 0;
                r0 = t9;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t11 = (u32)sub_1B4FF0(r0, 1, *G<u8>(r4 + 0x65));
                r2 = 0;
                r1 = 0;
                r0 = t11;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    *G<u8>(r4 + 0xbb) = r5;
    *G<float>(r4 + 0xbc) = f16;
    return r0;
}

// 0x1f2f80: machine-generated draft
// not decompiled yet: sub_1F3218
GFUNC(0x1f2f80, u32, sub_1F2F80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t10{}, t11{}, t13{}, t14{}, t4{}, t5{}, t7{}, t8{};
    float t2{};
    bool cnd_1f2ffc{};
    t2 = *G<float>(*G<u32>(r0 + 0x10) + 0xc0);
    t4 = (u32)sub_1F3218(*G<u32>(r0 + 0x30), r1, r2, r3, t2, f0, 0, 0, f1, f2);
    r5 = r0;
    r6 = r1;
    r7 = r2;
    f17 = f0;
    f18 = f1;
    f19 = f2;
    r8 = r3;
    f16 = t2;
    r14 = 0;
    r4 = 0;
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
L_1f2fc8:
    t5 = *G<u32>((r5 + (r4 << 2)) + 0x78);
    r0 = t5;
    if (t5 != 0) {
        t7 = (u32)sub_1F3218(*G<u32>(r0 + 0x30), r6, r7, r8, f16, f17, 0, 0, f18, f19);
        r0 = t7;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    cnd_1f2ffc = (s32)(r4 + 1) < (s32)3;
    r4 = r4 + 1;
    if (cnd_1f2ffc) goto L_1f2fc8;
    t8 = *G<u32>(r5 + 0xa4);
    r0 = t8;
    if (t8 != 0) {
        t10 = (u32)sub_1F3218(*G<u32>(r0 + 0x30), r6, r7, r8, f16, f17, 0, 0, f18, f19);
        r0 = t10;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    t11 = *G<u32>(r5 + 0xac);
    r0 = t11;
    if (t11 != 0) {
        t13 = (u32)sub_1F3218(*G<u32>(r0 + 0x30), r6, r7, r8, f16, f17, 0, 0, f18, f19);
        r0 = t13;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    t14 = *G<u32>(r5 + 0xb0);
    r0 = t14;
    if (t14 != 0) {
        return sub_1F3218(*G<u32>(r0 + 0x30), r6, r7, r8, f16, f17, 0, 0, f18, f19);
    }
    return r0;
}

// 0x1f3218: machine-generated draft
// not decompiled yet: sub_1D415C
GFUNC(0x1f3218, u32, sub_1F3218, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = r3;
    t1 = (u32)sub_1D415C(r0, 0xd, r1, r2, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    return t1;
}

// 0x1f3234: machine-generated draft
GFUNC(0x1f3234, u32, sub_1F3234, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{}, t6{};
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0x1a8));
    if (t3 > r0) { *G<u32>(t1 + 0x1b0) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0x1b8) = ((t3 > r0) ? 1 : t3); }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0x1a4, ((t3 <= r0) ? 0xffffffff : r0)));
    *G<u32>(t1 + 0x1b4) = t4;
    *G<u32>(r1) = *G<u32>(t4 + 4);
    t6 = *G<u32>(t4 + 8);
    *G<u32>(r2) = t6;
    return t6;
}

// 0x1f3290: machine-generated draft
// not decompiled yet: sub_1F3300
GFUNC(0x1f3290, u32, sub_1F3290, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    r0 = *G<u32>(r0);
    if (r1 != 0) {
        return sub_1F3300(r0, 0, 0, 0, 1.0f);
    }
    return sub_1F3300(r0, 0, 0, 0, 0.0f);
}

// 0x1f32b4: machine-generated draft
// not decompiled yet: sub_1EE214, sub_1EF7BC
GFUNC(0x1f32b4, u32, sub_1F32B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x10);
    if (t1 != 0) { t2 = (u32)sub_1EE214(t1, 0, 0, 0, f0); }
    t3 = *G<u32>(r0 + 0x30);
    r4 = r0;
    r0 = t3;
    if (t3 != 0) {
        return sub_1EF7BC(r0, 0xd);
    }
    return r0;
}

// 0x1f32e4: machine-generated draft
// not decompiled yet: sub_20BDE8
GFUNC(0x1f32e4, u32, sub_1F32E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{};
    u32 t10{}, t4{}, t8{}, t9{};
    float t2{}, t5{}, t6{}, t7{};
    bool cnd_1f336c{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = subf_1618AC(*G<u8>(r0 + 0x73));
    t4 = *G<u32>(*G<u32>(r0 + 0x7c) + 0x10);
    *G<float>(fr + 0) = t2;
    *G<float>(fr + 4) = t2;
    *G<float>(fr + 8) = t2;
    t5 = *G<float>(t4 + 0x3c);
    r4 = t4;
    r0 = 0x3727c5ac;
    r14 = 0;
    f0 = t2;
    f1 = t5 - t2;
    f2 = t5;
    r1 = fr + 0;
    r2 = f2u((t5 - t2));
    if ((s32)f2u((t5 - t2)) < (s32)0x3727c5ac) {
        r3 = f2u(f1);
        r2 = r0 | (r0 << 0x1a);
        if (f2u(f1) < (r0 | (r0 << 0x1a))) {
            t6 = *G<float>(r4 + 0x40);
            f1 = t6 - f0;
            f2 = t6;
            r3 = f2u((t6 - f0));
            if ((s32)f2u((t6 - f0)) < (s32)r0) {
                r3 = f2u(f1);
                if (f2u(f1) < r2) {
                    t7 = *G<float>(r4 + 0x44);
                    cnd_1f336c = (s32)f2u((t7 - f0)) >= (s32)r0;
                    f1 = t7;
                    r3 = f2u((t7 - f0));
                    f0 = t7 - f0;
                    if (!(cnd_1f336c)) {
                        r0 = f2u(f0);
                        if (f2u(f0) < r2) goto L_1f33a0;
                    }
                }
            }
        }
    }
    t8 = (u32)sub_20BDE8(r4 + 0x3c, r1);
    t9 = xr.r1;
    t10 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = t10 | 4;
    r0 = t10 | 4;
    r1 = t9;
    r2 = 0;
    r14 = 0;
L_1f33a0:
    return r0;
}

// 0x1f3300: machine-generated draft
// not decompiled yet: sub_20BDE8
GFUNC(0x1f3300, u32, sub_1F3300, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t5{}, t6{}, t7{};
    float t2{}, t3{}, t4{};
    bool cnd_1f336c{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    *G<float>(fr + 0) = f0;
    *G<float>(fr + 4) = f0;
    *G<float>(fr + 8) = f0;
    t2 = *G<float>(t1 + 0x3c);
    r4 = t1;
    f1 = t2 - f0;
    f2 = t2;
    r0 = 0x3727c5ac;
    r1 = fr + 0;
    r2 = f2u((t2 - f0));
    if ((s32)f2u((t2 - f0)) < (s32)0x3727c5ac) {
        r3 = f2u(f1);
        r2 = r0 | (r0 << 0x1a);
        if (f2u(f1) < (r0 | (r0 << 0x1a))) {
            t3 = *G<float>(r4 + 0x40);
            f1 = t3 - f0;
            f2 = t3;
            r3 = f2u((t3 - f0));
            if ((s32)f2u((t3 - f0)) < (s32)r0) {
                r3 = f2u(f1);
                if (f2u(f1) < r2) {
                    t4 = *G<float>(r4 + 0x44);
                    cnd_1f336c = (s32)f2u((t4 - f0)) >= (s32)r0;
                    f1 = t4;
                    r3 = f2u((t4 - f0));
                    f0 = t4 - f0;
                    if (!(cnd_1f336c)) {
                        r0 = f2u(f0);
                        if (f2u(f0) < r2) goto L_1f33a0;
                    }
                }
            }
        }
    }
    t5 = (u32)sub_20BDE8(r4 + 0x3c, r1);
    t6 = xr.r1;
    t7 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = t7 | 4;
    r0 = t7 | 4;
    r1 = t6;
    r2 = 0;
    r14 = 0;
L_1f33a0:
    return r0;
}

// 0x1f33b4: machine-generated draft
// not decompiled yet: sub_1DFC1C, sub_1F3234, sub_1FAB28
GFUNC(0x1f33b4, u32, sub_1F33B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t8{};
    float t16{}, t3{}, t4{}, t5{}, t6{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u8>(r0 + 0x6e);
    *G<float>(fr + 0xc) = 1.0f;
    *G<float>(fr + 0x10) = 1.0f;
    t2 = (u32)sub_1F3234(t1, fr + 0xc, fr + 0x10);
    t3 = *G<float>(r1);
    *G<float>(fr + 0) = t3;
    t4 = *G<float>(r1 + 4);
    *G<float>(fr + 4) = t4;
    t5 = *G<float>(fr + 0x10);
    t6 = *G<float>(r1 + 8);
    *G<float>(fr + 0) = t3 * t5;
    *G<float>(fr + 4) = t4 * *G<float>(fr + 0xc);
    *G<float>(fr + 8) = t6 * t5;
    t8 = (u32)sub_1DFC1C(r0, fr + 0);
    t9 = subf_16192C(t1);
    t10 = (u32)sub_1FAB28(fr + 0x18, r1, 0, 0, t9);
    t11 = *G<u32>(r0 + 0x78);
    if (t11 != 0) { t12 = (u32)sub_1DFC1C(t11, fr + 0x18); }
    t13 = *G<u32>(r0 + 0x80);
    if (t13 != 0) { t14 = (u32)sub_1DFC1C(t13, ((t13 != 0) ? (fr + 0x18) : (fr + 0x18))); }
    t16 = subf_1618AC(*G<u8>(r0 + 0x73));
    t17 = (u32)sub_1FAB28(fr + 0x24, r1, 0, 0, t16);
    t18 = *G<u32>(r0 + 0x7c);
    if (t18 != 0) { t19 = (u32)sub_1DFC1C(t18, fr + 0x24); }
    t20 = *G<u32>(r0 + 0xa4);
    if (t20 != 0) { t21 = (u32)sub_1DFC1C(t20, ((t20 != 0) ? r1 : (fr + 0x24))); }
    return ((t20 != 0) ? t21 : t20);
}

// 0x1f34a4: machine-generated draft
// not decompiled yet: sub_1F32B4
GFUNC(0x1f34a4, u32, sub_1F34A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_1f34bc{};
    t1 = (u32)sub_1F32B4(r0, 0, 0, 0, f0);
    r5 = r0;
    f16 = f0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r0 = t1;
L_1f34bc:
    t2 = *G<u32>((r5 + (r4 << 2)) + 0x78);
    if (t2 != 0) { t3 = (u32)sub_1F32B4(t2, 0, 0, 0, ((t2 != 0) ? f16 : f0)); }
    cnd_1f34bc = (s32)(r4 + 1) < (s32)3;
    r0 = ((t2 != 0) ? t3 : t2);
    f0 = ((t2 != 0) ? f16 : f0);
    r4 = r4 + 1;
    if (cnd_1f34bc) goto L_1f34bc;
    t4 = *G<u32>(r5 + 0xa4);
    if (t4 != 0) { t5 = (u32)sub_1F32B4(t4, 0, 0, 0, ((t4 != 0) ? f16 : f0)); }
    t6 = *G<u32>(r5 + 0xac);
    if (t6 != 0) { t7 = (u32)sub_1F32B4(t6, 0, 0, 0, ((t6 != 0) ? f16 : ((t4 != 0) ? f16 : f0))); }
    t8 = *G<u32>(r5 + 0xb0);
    r0 = t8;
    f0 = ((t6 != 0) ? f16 : ((t4 != 0) ? f16 : f0));
    if (t8 != 0) {
        return sub_1F32B4(r0, 0, 0, 0, f16);
    }
    return r0;
}

// 0x1f3520: machine-generated draft
// not decompiled yet: sub_15B804, sub_15C1B4, sub_1618D8, sub_1B4EA0, sub_1DE540, sub_1DE5EC, sub_1DE684, sub_1DE690, sub_1DED04, sub_1DEE60, sub_1DFC1C, sub_1E2574, sub_1E2914, sub_1E2FF8, sub_1E3304, sub_1E33D0, sub_1E3740, sub_1E3C98, sub_1F30B0, sub_1F32E4, sub_1F3300, sub_2093C4, sub_20D308, sub_20DCD8, sub_28B218, sub_291650, sub_291658, sub_291694, sub_2916E0, sub_291C10, sub_291C40, sub_291C60, sub_291C94
GFUNC(0x1f3520, u32, sub_1F3520, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t100{}, t102{}, t106{}, t107{}, t108{}, t11{}, t110{}, t111{}, t112{}, t113{}, t115{}, t116{}, t118{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t6{}, t60{}, t63{}, t64{}, t67{}, t69{}, t70{}, t71{}, t74{}, t76{}, t77{}, t79{}, t8{}, t80{}, t82{}, t83{}, t84{}, t85{}, t87{}, t88{}, t90{}, t91{}, t93{}, t95{}, t96{}, t98{}, t99{};
    bool cnd_1f3520{}, cnd_1f3658{};
    const Frame fr(164, 20);   // 144 bytes of locals, 5 stack arguments
    *G<u32>(fr + 144) = a4;
    *G<u32>(fr + 148) = a5;
    *G<u32>(fr + 152) = a6;
    *G<u32>(fr + 156) = a7;
    *G<u32>(fr + 160) = a8;
    *G<u32>(fr + 92) = r0;
    *G<u32>(fr + 96) = r1;
    *G<u32>(fr + 100) = r2;
    *G<u32>(fr + 104) = r3;
    t1 = *G<u32>(0x2eff10);
    t2 = *G<u32>(fr + 0x94);
    t3 = *G<u32>(fr + 0x90);
    t4 = *G<u32>(fr + 0xa0);
    t5 = (u32)sub_2093C4(fr + 0, t1);
    if ((t5 >> 0x1f) != 0) { t6 = (u32)sub_20D308(t5); }
    t8 = *G<u32>(fr + 0);
    t10 = (u32)sub_2093C4(fr + 4, *G<u32>(0x2d0124));
    if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_20D308(t10); }
    t13 = *G<u32>(fr + 4);
    t15 = (u32)sub_1E3740(2, *G<u32>(fr + 0x5c), r1);
    t16 = (u32)sub_1618D8(t15);
    *G<u8>(fr + 0xc) = 0;
    *G<u8>(fr + 0xd) = 2;
    *G<u8>(fr + 0xe) = 0;
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 0x10) = 0x50;
    *G<u32>(fr + 4) = 0xf216f48b;
    *G<u32>(fr + 8) = t16;
    if (((t8 == t13) ? 0 : ((t8 != t13) ? 1 : r7)) != 0) { *G<u32>(fr + 0x10) = ((((t8 == t13) ? 0 : ((t8 != t13) ? 1 : r7)) != 0) ? 0x80050 : 0xf216f48b); }
    *G<u8>(fr + 0xc) = t3;
    *G<u8>(fr + 0xe) = t2;
    *G<u8>(fr + 0xd) = t4;
    t18 = (u32)sub_1E2914(*G<u32>(0x2ef708), fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    if ((r3 & 0x1000) != 0) { *G<u8>(t18 + 0x74) = 1; }
    t19 = *G<u32>(fr + 0x5c);
    t21 = (u32)sub_2916E0(t18, t19, r1, *G<u32>(fr + 0x64));
    t22 = (u32)sub_291C94(t18);
    cnd_1f3520 = r3 == 0;
    r4 = r1;
    r6 = r3;
    r0 = t22;
    r8 = t2;
    r9 = t3;
    r10 = t4;
    r2 = 0;
    r14 = 0;
    r5 = t18;
    r7 = ((t8 == t13) ? 0 : ((t8 != t13) ? 1 : r7));
    r11 = 1;
    f16 = 1.0f;
    r1 = 0;
    r3 = 0;
    if (!(cnd_1f3520)) {
        t23 = *G<u32>(r5 + 0x10);
        *G<u32>(fr + 0) = t23;
        r0 = t23;
        r4 = (((r6 & 0xf) != 0) ? 0 : r4);
        if ((r6 & 0xf) != 0) {
        L_1f363c:
            if ((r6 & lslr(r11, r4)) != 0) {
                t24 = *G<u32>(0x2fda40 + (r4 << 2));
                t26 = (u32)sub_15B804(*G<u32>(fr + 0), t24, 0, r3, f0, f1, 0, 0, f2, f3);
                r0 = t26;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_1f3658 = (s32)(r4 + 1) < (s32)4;
            r4 = r4 + 1;
            if (cnd_1f3658) goto L_1f363c;
        }
        t28 = (u32)sub_1DE690(*G<u32>(fr + 0), 4);
        t29 = (u32)sub_15C1B4(r5, 1, 0, 0, f0);
        t30 = (u32)sub_291C10(r5, 0, 0, 0, 0.0f);
        r0 = t30;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f16;
        f1 = 0.0f;
        if ((r6 & 8) != 0) {
            t31 = (u32)sub_1F30B0(r5, 4, r2, r3, f0, f1, 0, 0, f2, f3);
            t32 = xr.r1;
            r1 = t32;
            r0 = t31;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t33 = (u32)sub_1F30B0(r5, 1, r2, r3, f0, f1, 0, 0, f2, f3);
            t34 = xr.r1;
            r1 = t34;
            r0 = t33;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t35 = (u32)sub_1DE684(r5, 0, 0, 0, 0.20000000298023224f);
        t36 = *G<u32>(r5 + 0x98);
        t37 = *G<u32>(fr + 0);
        if (t36 == 0) { t38 = *G<u32>(r5 + 0x90); }
        t39 = (u32)sub_1E33D0(t37, ((t36 == 0) ? t38 : t36), 0xffffffff);
        t40 = (u32)sub_291694(r5);
        r0 = t40;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    *G<u8>(fr + 0x3d) = 2;
    *G<u8>(fr + 0x3c) = r9;
    *G<u32>(fr + 0x30) = 0;
    *G<u32>(fr + 0x34) = 0;
    *G<u32>(fr + 0x38) = 0;
    *G<u32>(fr + 0x40) = 0;
    *G<u8>(fr + 0x3e) = r8;
    t42 = (u32)sub_1E3C98(*G<u8>(r5 + 0x6c));
    *G<u32>(fr + 0x20) = t42;
    *G<u8>(fr + 0x24) = 0;
    *G<u32>(fr + 0x28) = 0x50;
    *G<u8>(fr + 0x25) = 2;
    if (r7 != 0) { *G<u32>(fr + 0x28) = ((r7 != 0) ? 0x80050 : t42); }
    *G<u8>(fr + 0x26) = 0;
    *G<u8>(fr + 0x24) = r9;
    *G<u8>(fr + 0x26) = r8;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0xf2321592;
    *G<u8>(fr + 0x25) = r10;
    t44 = (u32)sub_1E2914(*G<u32>(0x2ef708), fr + 0x18, 0, 0, f0, f1, 0, 0, f2, f3);
    t45 = *G<u32>(t44 + 0x10);
    *G<u32>(fr + 0x14) = t45;
    t46 = (u32)sub_1DED04(t45);
    t48 = (u32)sub_1DE690(*G<u32>(fr + 0x14), 3);
    *G<u32>(fr + 0) = 0;
    t49 = (u32)sub_1DE5EC(r5, r5, t44, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t50 = *G<u32>(r5 + 0x90);
    t52 = (u32)sub_1E33D0(*G<u32>(fr + 0x14), t50, 0xffffffff);
    *G<u8>(r5 + 0xb6) = (r6 & 0x100) >> 8;
    *G<u8>(fr + 0x18) = 0;
    *G<u8>(fr + 0x19) = 2;
    t53 = *G<u32>(fr + 0x5c);
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u8>(fr + 0x1a) = 0;
    *G<u32>(fr + 0x1c) = 0;
    t54 = ((((r6 & 0x100) >> 8) == 0) ? 0x3e2a8800 : ((((r6 & 0x100) >> 8) != 0) ? 0xdd0aa400 : 2));
    *G<u32>(fr + 0x10) = 0xf216f48b;
    t55 = ((((r6 & 0x100) >> 8) == 0) ? 0x30 : ((((r6 & 0x100) >> 8) != 0) ? 0x50 : 0xf216f48b));
    *G<u32>(fr + 0x1c) = t55;
    *G<u32>(fr + 0x14) = t54;
    r4 = (r6 & 0x100) >> 8;
    r11 = t53;
    r0 = t55;
    r1 = t54;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    if (r7 != 0) {
        t56 = *G<u32>(fr + 0x1c);
        *G<u32>(fr + 0x1c) = t56 | 0x80000;
        r0 = t56 | 0x80000;
    }
    *G<u8>(fr + 0x18) = r9;
    *G<u8>(fr + 0x1a) = r8;
    *G<u8>(fr + 0x19) = r10;
    t58 = (u32)sub_1E2914(*G<u32>(0x2ef708), fr + 0xc, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = t58;
    t60 = (u32)sub_1DED04(*G<u32>(t58 + 0x10));
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0);
    *G<u32>(fr + 0) = 0;
    t63 = (u32)sub_1DE5EC(r5, r5, *G<u32>(fr + 0xc), 2, 0.0f, 0.0f, *G<u32>(fr + 0));
    t64 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 8) = r5;
    r0 = *G<u32>(t64 + 0x10);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r4 != 0) {
        t67 = (u32)sub_1E33D0(r0, *G<u32>(r5 + 0x90), 0);
        t69 = (u32)sub_1DE540(*G<u32>(fr + 8), 6, r11, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t69;
        r3 = 0;
        r14 = 0;
    } else {
        t70 = (u32)sub_1B4EA0(r5, r0);
        r1 = 0;
        r0 = t70;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t71 = (u32)sub_291C60(r5);
    *G<u32>(r5 + 0xc) = *G<u32>(r5 + 0xc) | 0x40;
    t74 = (u32)sub_28B218(*G<u32>(r5 + 0x78));
    t76 = (u32)sub_28B218(*G<u32>(r5 + 0x80));
    t77 = (u32)sub_291C40(r5, 0, 0, 0, 0.0f);
    *G<u32>(fr + 8) = *G<u8>(r5 + 0x6d);
    *G<u8>(fr + 0x20) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u8>(fr + 0x21) = 2;
    *G<u32>(fr + 0x18) = 0x7bc0e50d;
    t79 = *G<u32>(fr + 8);
    *G<u32>(fr + 0x14) = 0;
    *G<u8>(fr + 0x22) = 0;
    *G<u32>(fr + 0x24) = 0;
    t80 = (u32)sub_1E2FF8(t79);
    *G<u8>(fr + 0x20) = r9;
    *G<u32>(fr + 0x1c) = t80;
    *G<u32>(fr + 0x24) = 0x30;
    *G<u8>(fr + 0x22) = r8;
    if (r7 != 0) { *G<u32>(fr + 0x24) = ((r7 != 0) ? 0x80030 : t80); }
    *G<u8>(fr + 0x21) = r10;
    t82 = (u32)sub_1E2914(*G<u32>(0x2ef708), fr + 0x14, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x28) = t82;
    t83 = *G<u32>(t82 + 0x10);
    *G<u32>(fr + 0xc) = t83;
    t84 = (u32)sub_1DED04(t83);
    *G<u32>(fr + 0) = 0;
    t85 = *G<u32>(r5 + 0x78);
    t87 = (u32)sub_1DE5EC(r5, t85, *G<u32>(fr + 0x28), 1, 0.0f, 0.0f, *G<u32>(fr + 0));
    t88 = *G<u32>(r5 + 0xa0);
    t90 = (u32)sub_1E33D0(*G<u32>(fr + 0xc), t88, 0xffffffff);
    t91 = *G<u32>(fr + 0xc);
    t93 = (u32)sub_1E3304(t91, *G<u32>(fr + 8));
    t95 = (u32)sub_1DE690(*G<u32>(fr + 0xc), 2);
    t96 = (u32)sub_1F32E4(r5);
    r0 = t96;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r11 = 2;
    r9 = 0x2ef708;
    if ((r6 & 0x200) != 0) {
        r0 = 0x50b5a9df;
        r1 = 0x5493800;
        goto L_1f39f4;
    L_1f39f4:
        *G<u32>(fr + 0x30) = r4;
        *G<u32>(fr + 0x40) = r4;
        *G<u32>(fr + 0x34) = r0;
        *G<u32>(fr + 0x38) = r1;
        *G<u8>(fr + 0x3d) = r10;
        if (r7 != 0) { *G<u32>(fr + 0x40) = ((r7 != 0) ? 0x80000 : r0); }
        t98 = (u32)sub_1E2914(*G<u32>(r9), fr + 0x30, 0, 0, f0, f1, 0, 0, f2, f3);
        t99 = (u32)sub_1F3300(t98, 0, 0, 0, 2.0f);
        t100 = (u32)sub_291650(r5, t98, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t100;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r10 = t98;
        if ((r6 & 0x400) != 0) {
            *G<u16>(fr + 8) = r4;
            t102 = (u32)sub_1DEE60(*G<u32>(r5 + 0x10), 0x1f3bc4, fr + 8, r3, f0);
            *G<u16>(r5 + 0xb4) = *G<u16>(fr + 8);
            t106 = (u32)sub_1E2914(*G<u32>(r9), fr + 0x30, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t107 = (u32)sub_1F3300(t106, 0, 0, 0, 2.5f);
            t108 = (u32)sub_1E2574(r5, t106, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t108;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r10 = t106;
        }
    }
    if ((r6 & 0x800) != 0) {
        *G<u8>(fr + 0x14) = r4;
        *G<u8>(fr + 0x15) = r11;
        *G<u32>(fr + 8) = r4;
        *G<u8>(fr + 0x16) = r4;
        *G<u32>(fr + 0x18) = r4;
        *G<u32>(fr + 0xc) = 0xfb50f315;
        *G<u32>(fr + 0x10) = 0x15afe000;
        if (r7 != 0) { *G<u32>(fr + 0x18) = ((r7 != 0) ? 0x80000 : 0xfb50f315); }
        *G<u8>(fr + 0x16) = r8;
        t110 = (u32)sub_1E2914(*G<u32>(r9), fr + 8, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<float>(fr + 0x1c) = 0.10000000149011612f;
        *G<float>(fr + 0x20) = f16;
        *G<float>(fr + 0x24) = 0.10000000149011612f;
        t111 = (u32)sub_1DFC1C(t110, fr + 0x1c);
        t112 = (u32)sub_291658(r5, t110);
        r0 = t112;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t110;
    }
    if (r7 != 0) {
        t113 = *G<u32>(fr + 0x9c);
        r0 = t113;
        if (t113 != 0) {
            t115 = (u32)sub_2093C4(fr + 0, *G<u32>(0x2eff10));
            if ((t115 >> 0x1f) != 0) { t116 = (u32)sub_20D308(t115); }
            t118 = *G<u32>(fr + 0);
            t120 = (u32)sub_2093C4(fr + 0, *G<u32>(0x2d0124));
            if ((t120 >> 0x1f) != 0) { t121 = (u32)sub_20D308(t120); }
            if ((t120 >> 0x1f) != 0) { t122 = xr.r1; }
            t123 = *G<u32>(fr + 0);
            if (t118 != t123) { t124 = *G<u32>(0x2ef758); }
            if (t118 != t123) { t125 = (u32)sub_20DCD8(((t118 != t123) ? t124 : t123)); }
            if (t118 != t123) { t126 = xr.r1; }
            r0 = ((t118 != t123) ? t125 : ((t118 != t123) ? t124 : t123));
            r4 = 0x2ef758;
            r1 = ((t118 != t123) ? t126 : (((t120 >> 0x1f) != 0) ? t122 : (t120 >> 0x1f)));
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t118;
        }
        t127 = *G<u32>(r5 + 0x78);
        if (t127 != 0) { t128 = (u32)HAND(NodeOwner_SetVisible(t127, ((t127 != 0) ? 1 : r1))); }
        t129 = *G<u32>(r5 + 0x7c);
        if (t129 != 0) { t130 = (u32)HAND(NodeOwner_SetVisible(t129, ((t129 != 0) ? 1 : ((t127 != 0) ? 1 : r1)))); }
        t131 = *G<u32>(r5 + 0x80);
        if (t131 != 0) { t132 = (u32)HAND(NodeOwner_SetVisible(t131, ((t131 != 0) ? 1 : ((t129 != 0) ? 1 : ((t127 != 0) ? 1 : r1))))); }
        t133 = *G<u32>(r5 + 0xa4);
        t134 = ((t133 != 0) ? 1 : ((t131 != 0) ? 1 : ((t129 != 0) ? 1 : ((t127 != 0) ? 1 : r1))));
        if (t133 != 0) { t135 = (u32)HAND(NodeOwner_SetVisible(t133, t134)); }
        t136 = *G<u32>(r5 + 0xb0);
        if (t136 != 0) { t137 = (u32)HAND(NodeOwner_SetVisible(t136, ((t136 != 0) ? 1 : t134))); }
        t138 = (u32)HAND(NodeOwner_SetVisible(r5, 1));
        r0 = t138;
        r1 = 0;
        r14 = 0;
    }
    return r5;
}

// 0x1f3be0: machine-generated draft
GFUNC(0x1f3be0, u32, sub_1F3BE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x7c);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0x10); }
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        return HAND(Node_Detach(r0));
    }
    return r0;
}

// 0x1f3bfc: machine-generated draft
// not decompiled yet: sub_20BDE8
GFUNC(0x1f3bfc, u32, sub_1F3BFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{};
    u32 t10{}, t11{}, t2{}, t9{};
    float t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t2 = *G<u32>(*G<u32>(r0 + 4) + 0x10);
    t3 = *G<float>(r1);
    t4 = *G<float>(t2 + 0x14);
    r0 = f2u((t4 - t3));
    r4 = t2;
    f1 = t3;
    r2 = 0x3727c5ac;
    f0 = t4 - t3;
    if ((s32)f2u((t4 - t3)) < (s32)0x3727c5ac) {
        r3 = f2u(f0);
        r0 = r2 | (r2 << 0x1a);
        if (f2u(f0) < (r2 | (r2 << 0x1a))) {
            t5 = *G<float>(r4 + 0x18);
            t6 = *G<float>(r1 + 4);
            f0 = t5 - t6;
            f1 = t6;
            r3 = f2u((t5 - t6));
            if ((s32)f2u((t5 - t6)) < (s32)r2) {
                r3 = f2u(f0);
                if (f2u(f0) < r0) {
                    t7 = *G<float>(r4 + 0x1c);
                    t8 = *G<float>(r1 + 8);
                    f0 = t7 - t8;
                    f1 = t8;
                    r3 = f2u((t7 - t8));
                    if ((s32)f2u((t7 - t8)) < (s32)r2) {
                        r2 = f2u(f0);
                        if (f2u(f0) < r0) goto L_1f3c94;
                    }
                }
            }
        }
    }
    t9 = (u32)sub_20BDE8(r4 + 0x14, r1);
    t10 = xr.r1;
    t11 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = t11 | 1;
    r0 = t11 | 1;
    r1 = t10;
    r2 = 0;
    r14 = 0;
L_1f3c94:
    return r0;
}

// 0x1f3ce8: machine-generated draft
GFUNC(0x1f3ce8, float, sub_1F3CE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    float t1{};
    t1 = (fabsf((f0 - f2)) * fabsf((f0 - f2))) + fabsf((f1 - f3)) * fabsf((f1 - f3));
    return sqrtf(t1);
}

// 0x1f3f0c: machine-generated draft
GFUNC(0x1f3f0c, u32, sub_1F3F0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{};
    u32 t1{}, t3{}, t4{}, t6{};
    float t5{}, t7{};
    t1 = *G<u8>(r0);
    t3 = (u32)HAND(Party_Member(*G<u32>(0x2efa10), t1));
    *G<u8>(t3 + 0x6ec) = 0;
    t4 = *G<u8>(r0 + 0x1c);
    r1 = 0;
    r4 = r0;
    r2 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<float>(r4 + 0x10);
        t6 = *G<u32>(0x2ef870);
        t7 = *G<float>(t6 + 0x124);
        if (t7 != t5) { *G<float>(t6 + 0x124) = t5; }
        r0 = t6;
        f0 = t5;
        f1 = t7;
    }
    return r0;
}

// 0x1f3f60: machine-generated draft
// not decompiled yet: sub_1BAF14
GFUNC(0x1f3f60, u32, sub_1F3F60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{}, t6{};
    t2 = *G<u8>(*G<u32>(r0 + 0x110c) + 0x21);
    if (t2 == 0) { t3 = (u32)sub_1BAF14(r0); }
    if (r1 < 8) { t4 = *G<u32>(r0 + 0x110c); }
    if (r1 < 8) { t5 = *G<u32>(((r1 >= 8) ? 0xffffffff : ((r1 < 8) ? t4 : ((t2 == 0) ? t3 : r0))) + (r1 << 2)); }
    t6 = ((r1 < 8) ? t5 : ((r1 >= 8) ? 0xffffffff : ((r1 < 8) ? t4 : ((t2 == 0) ? t3 : r0))));
    return t6;
}

// 0x1f4150: machine-generated draft
// not decompiled yet: sub_206974, sub_20DCD8
GFUNC(0x1f4150, u32, sub_1F4150, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t3{}, t5{}, t6{};
    r4 = r0;
    r6 = 0x2ef758;
    r5 = r1;
L_1f4160:
    t3 = (u32)sub_206974(*G<u32>(*G<u32>(r4 + 4) + 0x10), r5);
    r0 = t3;
    r1 = 0;
    r14 = 0;
    if (t3 != 0) {
        t5 = (u32)sub_20DCD8(*G<u32>(r6));
        t6 = xr.r1;
        r0 = t5;
        r1 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1f4160;
    }
    return r0;
}

// 0x1f4238: machine-generated draft
GFUNC(0x1f4238, u32, sub_1F4238, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(r0 + 4) + 0x10) + 0x14;
}

// 0x1f43f4: machine-generated draft
// not decompiled yet: sub_12B420
GFUNC(0x1f43f4, u32, sub_1F43F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r12{};
    u32 t2{}, t3{};
    bool cnd_1f442c{};
    f1 = 0.0f;
    r3 = ((f0 != 0.0f) ? 0x2fe704 : r3);
    r2 = ((f0 != 0.0f) ? 0 : r2);
    if (f0 == 0.0f) {
        return sub_12B420(*G<u32>(0x2efa88), r0, r2, 0, f0, f1, 0, 0, f2, f3);
    }
L_1f441c:
    t2 = *G<u16>((r3 + (r2 << 3)) + 4);
    r12 = r3 + (r2 << 3);
    r1 = t2;
    if (t2 != 0) {
        cnd_1f442c = (s32)(u32)(s32)(s8)(r2 + 1) < (s32)0x10;
        r1 = r2 + 1;
        r2 = (u32)(s32)(s8)(r2 + 1);
        if (cnd_1f442c) goto L_1f441c;
        return r0;
    }
    *G<u16>((r3 + (r2 << 3)) + 4) = r0;
    *G<float>(r3 + (r2 << 3)) = f0;
    t3 = (u32)(s32)*G<s8>(r3 + 0x80);
    *G<u8>(r3 + 0x80) = (((s32)t3 >= (s32)r2) ? t3 : r2);
    return t3;
}

// 0x1f446c: machine-generated draft
// not decompiled yet: sub_20DCD8
GFUNC(0x1f446c, u32, sub_1F446C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t4{}, t5{};
    float t2{};
    bool cnd_1f4484{};
    r4 = 0x2ef744;
    r5 = 0x2ef758;
    f17 = f0;
    f16 = 0.0f;
L_1f4484:
    t1 = *G<u32>(r4);
    t2 = *G<float>(t1);
    cnd_1f4484 = (f16 + t2) > f17;
    r0 = t1;
    f0 = t2;
    f16 = f16 + t2;
    if (!(cnd_1f4484)) {
        t4 = (u32)sub_20DCD8(*G<u32>(r5));
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1f4484;
    }
    return r0;
}

// 0x1f4708: machine-generated draft
// not decompiled yet: sub_1F2EA0
GFUNC(0x1f4708, u32, sub_1F4708, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_1F2EA0(*G<u32>(r0 + 4), r2, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x1f4714: machine-generated draft
GFUNC(0x1f4714, u32, sub_1F4714, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = r1;
    *G<u8>(r0 + 8) = 1;
    return r0;
}

// 0x1f4724: machine-generated draft
GFUNC(0x1f4724, u32, sub_1F4724, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(*G<u32>(0x2ef5a4)) + ((r0 + (r0 << 1)) << 6));
}

// 0x1f4740: machine-generated draft
GFUNC(0x1f4740, u32, sub_1F4740, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(0x2ef5a4) + 8) & 0xff;
}

// 0x1f4758: machine-generated draft
GFUNC(0x1f4758, u32, sub_1F4758, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(*G<u32>(0x2ef5a4) + 0x2a) = r0;
    return r0;
}

// 0x1f476c: machine-generated draft
// not decompiled yet: sub_1D83AC
GFUNC(0x1f476c, u32, sub_1F476C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_1D83AC(*G<u32>(r0 + 4), r1, r2, 0, f0);
    *G<u8>(r0 + 0xc) = r1;
    return t2;
}

// 0x1f4b80: machine-generated draft
// not decompiled yet: sub_1EB260, sub_20BDE8
GFUNC(0x1f4b80, u32, sub_1F4B80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t5{}, t7{}, t9{};
    t1 = *G<u32>(r0 + 8);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)HAND(Game_Alloc_B(0x24));
        *G<u32>(r4 + 8) = t2;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t3 = *G<u32>(r4 + 4);
    t5 = (u32)sub_20BDE8(*G<u32>(r4 + 8), t3 + 0x1c);
    t7 = *G<u32>(r4 + 8);
    t9 = (u32)sub_20BDE8(t7 + 0xc, *G<u32>(r4 + 4) + 0x28);
    t10 = xr.r1;
    t11 = *G<u32>(r4 + 4);
    t12 = *G<u16>(t11);
    r1 = t10;
    r0 = t12;
    r2 = 0;
    r14 = 0;
    r5 = t11;
    if ((t12 & 2) != 0) {
        *G<u16>(r5) = r0 & 0xfffffffd;
        t13 = (u32)sub_1EB260(r5);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_20BDE8(*G<u32>(r4 + 8) + 0x18, r5 + 0x34);
}

// 0x1f4bf8: machine-generated draft
GFUNC(0x1f4bf8, u32, sub_1F4BF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t6{};
    float t7{};
    t1 = *G<u8>(r0);
    t3 = (u32)HAND(Party_Member(*G<u32>(0x2efa10), t1));
    *G<u8>(t3 + 0x6ec) = 1;
    *G<u32>(r0 + 0x10) = *G<u32>(*G<u32>(0x2ef870) + 0x124);
    t6 = *G<u32>(r0 + 4);
    t7 = subf_1269A4(t6 + 0x1c, t6 + 0x28);
    *G<float>(r0 + 0x14) = t7;
    return 0;
}

// 0x1f4c48: machine-generated draft
// not decompiled yet: sub_20A514
GFUNC(0x1f4c48, u32, sub_1F4C48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    float t7{};
    *G<u8>(r0) = r1;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<float>(r0 + 0x18) = 1.0f;
    *G<u8>(r0 + 0x1c) = r2;
    *G<u32>(r0 + 0x20) = 0x2df0f0;
    *G<u8>(r0 + 0x24) = 0;
    *G<u8>(r0 + 0x25) = 0;
    t1 = *G<u8>(r0);
    t3 = (u32)sub_20A514(*G<u32>(0x2efa10), t1);
    *G<u32>(r0 + 4) = t3;
    *G<u32>(r0 + 0x10) = *G<u32>(*G<u32>(0x2ef870) + 0x124);
    t7 = subf_1269A4(t3 + 0x1c, t3 + 0x28);
    *G<float>(r0 + 0x14) = t7;
    return r0;
}

// 0x1f4ccc: machine-generated draft
// not decompiled yet: sub_1DFCB4, sub_1ED66C
GFUNC(0x1f4ccc, u32, sub_1F4CCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f16{}, f17{};
    u32 t1{}, t15{}, t2{}, t4{}, t5{}, t6{}, t7{};
    float t10{}, t11{}, t3{}, t8{}, t9{};
    bool cnd_1f4d48{}, cnd_1f4d6c{};
    const Frame fr(88, 8);   // 80 bytes of locals, 2 stack arguments
    *G<u32>(fr + 80) = a4;
    *G<u32>(fr + 84) = a5;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(fr + 0x54);
    t3 = *G<float>(fr + 0x50);
    t4 = *G<u32>(t1 + 0x10);
    t5 = *G<u32>(t1 + 0x30);
    t6 = *G<u32>(t4 + 0x10);
    r4 = r1;
    r7 = r3;
    r9 = r2;
    r0 = t6;
    f17 = f0;
    r6 = t2;
    f16 = t3;
    r5 = t4;
    r8 = t5;
    if ((t6 & 8) != 0) {
        t7 = (u32)sub_1ED66C(r5 + 0x30, r5 + 0x20);
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r14 = 0;
    }
    t8 = *G<float>(r5 + 0x34);
    t9 = *G<float>(r5 + 0x30);
    t10 = *G<float>(r5 + 0x38);
    f1 = t8;
    f3 = t9;
    f4 = t10;
    if (r6 != 0) {
        t11 = *G<float>(r4 + 4);
        f2 = t11 - f1;
        f5 = t11;
        r0 = 0x40490fdb;
        f0 = 6.2831854820251465f;
        r1 = f2u((t11 - f1));
        if ((s32)f2u((t11 - f1)) > (s32)0x40490fdb) {
        L_1f4d48:
            cnd_1f4d48 = (s32)f2u((f5 - (f1 + f0))) > (s32)r0;
            f2 = f5 - (f1 + f0);
            r1 = f2u((f5 - (f1 + f0)));
            f1 = f1 + f0;
            if (cnd_1f4d48) goto L_1f4d48;
        }
        r0 = 0xc0490fdb;
        r1 = f2u(f2);
        if (f2u(f2) > 0xc0490fdb) {
        L_1f4d6c:
            cnd_1f4d6c = f2u((f5 - (f1 - f0))) > r0;
            f2 = f5 - (f1 - f0);
            r1 = f2u((f5 - (f1 - f0)));
            f1 = f1 - f0;
            if (cnd_1f4d6c) goto L_1f4d6c;
        }
    }
    *G<u32>(fr + 0xc) = *G<u32>(r4);
    *G<u32>(fr + 0x10) = *G<u32>(r4 + 4);
    *G<u32>(fr + 0x14) = *G<u32>(r4 + 8);
    *G<float>(fr + 0x20) = f3;
    *G<float>(fr + 0x24) = f1;
    *G<float>(fr + 0x28) = f4;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = r7;
    t15 = (u32)sub_1DFCB4(r8, fr + 0x20, fr + 0xc, r9, f17, (float)f2u(f16), *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t15;
}

// 0x1f4de0: machine-generated draft
// not decompiled yet: sub_1DFFD8, sub_1E0020, sub_1E09C4, sub_1F31AC, sub_20DCD8
GFUNC(0x1f4de0, u32, sub_1F4DE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(t1 + 0x30);
    r0 = t1;
    r5 = 0x2ef758;
    r4 = t2;
L_1f4df0:
    t3 = (u32)sub_1E09C4(r4);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 == 0) {
        t4 = (u32)sub_1E0020(r4);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 == 0) {
            t5 = (u32)sub_1DFFD8(r4);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t5 == 0) {
                t6 = (u32)sub_1F31AC(r4);
                r0 = t6;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                if (t6 == 0) goto L_1f4e54;
            }
        }
    }
    t8 = (u32)sub_20DCD8(*G<u32>(r5));
    t9 = xr.r1;
    r0 = t8;
    r1 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1f4df0;
L_1f4e54:
    return r0;
}

// 0x1f4e5c: machine-generated draft
// not decompiled yet: sub_1E0678
GFUNC(0x1f4e5c, u32, sub_1F4E5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t10{}, t11{}, t3{}, t4{};
    float t2{}, t5{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<float>(r1);
    t3 = *G<u32>(t1 + 0x10);
    t4 = *G<u32>(t1 + 0x30);
    t5 = *G<float>(fr + 0x30);
    *G<float>(fr + 0xc) = t2;
    *G<float>(fr + 0x10) = *G<float>(r1 + 4);
    *G<u32>(fr + 0x14) = *G<u32>(r1 + 8);
    *G<float>(fr + 0x1c) = *G<float>(t3 + 0x14);
    *G<float>(fr + 0x20) = *G<float>(t3 + 0x18);
    t10 = *G<u32>(t3 + 0x1c);
    *G<u32>(fr + 0) = r3;
    *G<u32>(fr + 0x24) = t10;
    *G<float>(fr + 4) = t5;
    t11 = (u32)sub_1E0678(t4, fr + 0x1c, fr + 0xc, r2, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t11;
}

// 0x1f4ed0: machine-generated draft
// not decompiled yet: sub_1DF6B8, sub_1DF6F8, sub_1DF758, sub_1DF764, sub_1DF808, sub_1F3C04, sub_2035F4
GFUNC(0x1f4ed0, u32, sub_1F4ED0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{}, f17{}, f18{};
    u32 t11{}, t12{}, t13{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t30{}, t31{}, t32{}, t34{}, t4{}, t6{}, t8{}, t9{};
    float t14{}, t15{}, t16{}, t25{}, t26{}, t27{};
    bool cnd_1f503c{}, cnd_1f5064{}, cnd_1f50f4{};
    const Frame fr(72);   // 72 bytes of locals
    t2 = *G<u32>(*G<u32>(0x2ef5a4) + 8);
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    r5 = r0;
    f1 = -f0;
    r9 = 0x2ef5a0;
    r10 = r2;
    r7 = r3;
    f16 = 0.0f;
    f18 = 0.0f;
    f17 = 0.0f;
    r6 = t2 & 0xff;
    r0 = t2;
    if (r1 != 0) {
        f17 = ((r1 == 1) ? f1 : f17);
        if (r1 == 1) goto L_1f4f60;
        f16 = ((r1 == 2) ? f0 : f16);
        f1 = ((r1 == 2) ? 4.71238899230957f : f1);
        if (r1 == 2) goto L_1f4f5c;
        f17 = ((r1 == 3) ? f0 : f17);
        f1 = ((r1 == 3) ? 3.1415927410125732f : f1);
        if (r1 == 3) goto L_1f4f5c;
        goto L_1f4f60;
    }
    *G<float>(fr + 4) = 1.5707963705062866f;
    f0 = 1.5707963705062866f;
    f16 = f1;
    goto L_1f4f60;
L_1f4f5c:
    *G<float>(fr + 4) = f1;
L_1f4f60:
    t4 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0xd));
    t6 = *G<u32>(*G<u32>(r9 + 4) + 8);
    r0 = t6 & 0xff;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t4;
    r4 = 0;
    if ((t6 & 0xff) > 0) {
    L_1f4f8c:
        t8 = (u32)sub_1DF758(*G<u32>(r9 + 4), r4);
        t9 = *G<u8>(t8 + 4);
        r0 = t9;
        r1 = r4;
        r14 = 0;
        if (t9 == r8) {
            if (r10 == 0) goto L_1f5080;
            t11 = (u32)sub_1DF808(*G<u32>(r9 + 4));
            t12 = (u32)sub_1F3C04(t11, r5);
            r0 = t12;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r10 = t11;
            if (r7 != 0) {
                t13 = (u32)sub_2035F4(r10, fr + 0);
                r1 = 0;
                r0 = t13;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r4 = 1;
            if (r6 > 1) {
            L_1f4fe4:
                t14 = *G<float>(r5);
                t15 = *G<float>(r5 + 4);
                t16 = *G<float>(r5 + 8);
                *G<float>(fr + 0xc) = t14 + f16 * (float)r4;
                *G<float>(fr + 0x10) = t15 + f18 * (float)r4;
                *G<float>(fr + 0x14) = t16 + f17 * (float)r4;
                t18 = (u32)sub_1DF764(*G<u32>(r9 + 4), r4 - 1);
                t19 = (u32)sub_1F3C04(t18, fr + 0xc);
                f2 = t15 + f18 * (float)r4;
                f3 = t16 + f17 * (float)r4;
                r0 = t19;
                r1 = 0;
                f5 = (float)r4;
                f4 = (float)r4;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r8 = t18;
                if (r7 != 0) {
                    t20 = (u32)sub_2035F4(r8, fr + 0);
                    r1 = 0;
                    r0 = t20;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                cnd_1f503c = ((r4 + 1) & 0xff) < r6;
                r0 = r4 + 1;
                r4 = (r4 + 1) & 0xff;
                if (cnd_1f503c) goto L_1f4fe4;
            }
            t22 = (u32)sub_1DF6F8(*G<u32>(r9 + 4), r10);
            return t22;
        }
        t23 = *G<u32>(r9 + 4);
        t24 = *G<u32>(t23 + 8);
        cnd_1f5064 = (t24 & 0xff) > ((r4 + 1) & 0xff);
        r1 = t23;
        r0 = t24 & 0xff;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1f5064) goto L_1f4f8c;
    }
L_1f5080:
    r4 = 0;
    if (r6 > 0) {
    L_1f508c:
        t25 = *G<float>(r5);
        t26 = *G<float>(r5 + 4);
        t27 = *G<float>(r5 + 8);
        *G<float>(fr + 0xc) = t25 + f16 * (float)r4;
        *G<float>(fr + 0x10) = t26 + f18 * (float)r4;
        *G<float>(fr + 0x14) = t27 + f17 * (float)r4;
        t30 = *G<u32>(*G<u32>(*G<u32>(r9 + 4)) + ((r4 + (r4 << 1)) << 6));
        t31 = (u32)sub_1F3C04(t30, fr + 0xc);
        f2 = t25 + f16 * (float)r4;
        f3 = t27 + f17 * (float)r4;
        r1 = 0;
        f4 = (float)r4;
        f5 = (float)r4;
        r0 = t31;
        r8 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r7 != 0) {
            t32 = (u32)sub_2035F4(r8, fr + 0);
            r1 = 0;
            r0 = t32;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_1f50f4 = ((r4 + 1) & 0xff) < r6;
        r0 = r4 + 1;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1f50f4) goto L_1f508c;
    }
    t34 = (u32)sub_1DF6B8(*G<u32>(r9 + 4));
    return t34;
}

// 0x1f5130: machine-generated draft
GFUNC(0x1f5130, u32, sub_1F5130, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0) = 0x2de9d8;
    *G<u8>(r0 + 8) = 0;
    *G<u8>(r0 + 9) = 0;
    r3 = 0x2de9d8;
    r2 = 0;
    if (r1 != 0) {
        *G<u32>(r0 + 4) = r1;
        *G<u8>(r0 + 8) = 1;
        r12 = 1;
    }
    *G<u8>(r0 + 0xc) = r2;
    *G<u32>(r0) = 0x2dec00;
    return r0;
}

// 0x1f5174: machine-generated draft
// not decompiled yet: sub_1DF808
GFUNC(0x1f5174, u32, sub_1F5174, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1DF808(*G<u32>(0x2ef5a4));
}

// 0x1f5184: machine-generated draft
GFUNC(0x1f5184, u32, sub_1F5184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(NodeOwner_SetVisible(*G<u32>(r0 + 4), r1));
}

// 0x1f518c: machine-generated draft
// not decompiled yet: sub_1ED66C, sub_2035F4
GFUNC(0x1f518c, u32, sub_1F518C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t2{}, t3{}, t4{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 4) + 0x10);
    t3 = *G<u32>(t2 + 0x10);
    r5 = r0;
    f16 = f0;
    r4 = t2;
    r0 = t3;
    if ((t3 & 8) != 0) {
        t4 = (u32)sub_1ED66C(r4 + 0x30, r4 + 0x20);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0) = *G<u32>(r4 + 0x30);
    *G<u32>(fr + 4) = *G<u32>(r4 + 0x34);
    *G<u32>(fr + 8) = *G<u32>(r4 + 0x38);
    *G<float>(fr + 4) = f16;
    t9 = (u32)sub_2035F4(*G<u32>(r5 + 4), fr + 0);
    return t9;
}

// 0x1f51f4: machine-generated draft
// not decompiled yet: sub_1D841C, sub_1E4EEC
GFUNC(0x1f51f4, u32, sub_1F51F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{};
    bool cnd_1f51f4{};
    t1 = (u32)sub_1E4EEC(r1, r2, r3);
    *G<u8>(t1 + 0x68) = 1;
    *G<u32>(r0 + 4) = t1;
    if (r3 == 2) { t2 = *G<u8>(r0 + 9); }
    cnd_1f51f4 = (r3 != 2) || (t2 != 0);
    r4 = r0;
    r1 = 1;
    r5 = r3;
    r2 = t2;
    r14 = 0;
    r0 = t1;
    r3 = 0;
    if (!(cnd_1f51f4)) {
        *G<u8>(r4 + 9) = r1;
        return sub_1D841C(*G<u32>(*G<u32>(0x2ef588) + 0x14), r0);
    }
    return r0;
}

// 0x1f5254: machine-generated draft
GFUNC(0x1f5254, u32, sub_1F5254, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0) = 0x2de9d8;
    *G<u8>(r0 + 8) = 0;
    *G<u8>(r0 + 9) = 0;
    r3 = 0x2de9d8;
    r2 = 0;
    if (r1 != 0) {
        *G<u32>(r0 + 4) = r1;
        *G<u8>(r0 + 8) = 1;
        r2 = 1;
    }
    return r0;
}

// 0x1f6178: machine-generated draft
// not decompiled yet: sub_1F8740, sub_20C300, sub_20CF08
GFUNC(0x1f6178, u32, sub_1F6178, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = (u32)sub_1F8740(0xc);
    *G<u32>(t1 + 8) = 0;
    *G<u32>(t1) = 0;
    *G<u32>(t1 + 4) = 0;
    t2 = *G<u8>(0x2efadb);
    r5 = (r0 + 0x1f) & 0xffffffe0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r4 = t1;
    r6 = ((r0 + 0x1f) & 0xffffffe0) << 4;
    r0 = t2;
    if (t2 == 0) {
        t3 = *G<u8>(0x2efada);
        r8 = 0x2efada;
        r0 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_20CF08(0xf42400, 0, 0, r3);
            t5 = xr.r1;
            *G<u8>(r8) = r7;
            r0 = t4;
            r1 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t6 = (u32)sub_1F8740(r6);
    *G<u32>(r4 + 8) = t6;
    t7 = (u32)sub_20C300(t6, r6);
    *G<u32>(r4) = r5;
    *G<u32>(r4 + 4) = r7;
    return r4;
}

// 0x1f66ec: machine-generated draft
// not decompiled yet: sub_1F8740, sub_1F88EC, sub_202EB8, sub_20DE98
GFUNC(0x1f66ec, u32, sub_1F66EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    r5 = r1;
    r4 = r0;
    if (!((r1 == 0) || (r0 == 0))) {
        t1 = *G<u32>(r5 + 4);
        r6 = t1;
        r8 = (((s32)t1 > (s32)0) ? ((((s32)t1 > (s32)0) ? (t1 + 0x1f) : r0) & 0xffffffe0) : r8);
        r0 = (((s32)t1 > (s32)0) ? (t1 + 0x1f) : r0);
        if ((s32)t1 > (s32)0) goto L_1f671c;
    }
    r0 = 0;
L_1f6718:
    return r0;
L_1f671c:
    t2 = (u32)sub_1F8740(r8 << 2);
    r0 = t2;
    r9 = r8 << 2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t2;
    if (t2 == 0) goto L_1f6718;
    t3 = (u32)sub_20DE98(r0, r9);
    t4 = *G<u32>(r4);
    *G<u32>(r4 + 4) = r6;
    *G<u32>(r4 + 8) = r8;
    if (t4 == 0) { *G<u32>(r4) = r7; }
    r1 = r4;
    r0 = t4;
    r2 = r4 + 4;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_1F88EC(r0, 0, 0, r3);
        *G<u32>(r4) = r7;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = *G<u32>(r5);
    t8 = (u32)sub_202EB8(r7, t6, *G<u32>(r5 + 4) << 2, r3);
    return 1;
}

// 0x1f6778: machine-generated draft
// not decompiled yet: sub_1F8740, sub_1F88EC, sub_202EB8, sub_20C300, sub_20CF08
GFUNC(0x1f6778, u32, sub_1F6778, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t19{}, t2{}, t21{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u8>(0x2efadb);
    r4 = r0;
    r6 = r1;
    r5 = r2;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(0x2efada);
        r7 = 0x2efada;
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_20CF08(0xf42400, 0, 0, r3);
            t4 = xr.r1;
            *G<u8>(r7) = 0;
            r0 = 0;
            r1 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    if (!((r4 == 0) || (r6 == 0))) {
        t5 = *G<u32>(r4 + 4);
        r0 = t5;
        if ((s32)r5 <= (s32)t5) goto L_1f67dc;
    }
    r0 = 0;
L_1f67d8:
    return r0;
L_1f67dc:
    t6 = *G<u32>(r4);
    r0 = t6;
    if ((s32)t6 <= (s32)r5) {
        t7 = (u32)sub_1F8740(((r5 + 0x20) & 0xffffffe0) << 4);
        r0 = t7;
        r7 = (r5 + 0x20) & 0xffffffe0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t7;
        if (t7 == 0) goto L_1f67d8;
        t8 = *G<u32>(r4);
        t10 = (u32)sub_202EB8(r8, *G<u32>(r4 + 8), t8 << 4, r3);
        t11 = *G<u32>(r4);
        t12 = (u32)sub_20C300(r8 + (t11 << 4), (r7 - t11) << 4);
        t14 = (u32)sub_1F88EC(*G<u32>(r4 + 8), 0, 0, 0);
        *G<u32>(r4) = r7;
        *G<u32>(r4 + 8) = r8;
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t15 = *G<u32>(r4 + 8);
    *G<u32>(t15 + (r5 << 4)) = *G<u32>(r6);
    t17 = *G<u32>(r4 + 8);
    *G<u32>(t17 + (4 + (r5 << 4))) = *G<u32>(r6 + 4);
    t19 = *G<u32>(r4 + 8);
    *G<u32>(t19 + (8 + (r5 << 4))) = *G<u32>(r6 + 8);
    t21 = *G<u32>(r4 + 8);
    *G<u32>(t21 + (0xc + (r5 << 4))) = *G<u32>(r6 + 0xc);
    t23 = *G<u32>(r4 + 4);
    if (t23 == r5) { *G<u32>(r4 + 4) = ((t23 == r5) ? (t23 + 1) : t23); }
    return 1;
}

// 0x1f68ac: machine-generated draft
GFUNC(0x1f68ac, u32, sub_1F68AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7)) {
    float f8{}, f9{}, f10{}, f11{}, f12{};
    float sv_1f68fc_f3{}, t1{}, t2{}, t3{};
    *G<float>(r0 + 4) = -1.0f;
    *G<float>(r0) = -1.0f;
    f10 = 0.0f;
    f12 = -1.0f;
    f11 = 0.0f;
    f8 = 0.0f;
    f9 = 0.0f;
    if ((f0 == f2) && ((f0 == f2) && (f4 == f6))) goto L_1f6970;
    if ((f1 == f3) && ((f1 == f3) && (f5 == f7))) goto L_1f6970;
    if (f0 != f2) {
        if (f4 == f6) { *G<float>(r0) = f4; }
        t1 = ((f4 == f6) ? ((f1 - f0 * ((f3 - f1) / (f2 - f0))) + ((f3 - f1) / (f2 - f0)) * f4) : (f1 - f0 * ((f3 - f1) / (f2 - f0))));
        f9 = t1;
        f10 = (f3 - f1) / (f2 - f0);
        sv_1f68fc_f3 = f3 - f1;
        f1 = f1 - f0 * ((f3 - f1) / (f2 - f0));
        f3 = sv_1f68fc_f3;
        if (f4 == f6) goto L_1f69a8;
    }
    if (f4 == f6) goto L_1f6964;
    f1 = f7 - f5;
    f3 = f6 - f4;
    f11 = (f7 - f5) / (f6 - f4);
    f8 = f5 - f4 * ((f7 - f5) / (f6 - f4));
    f5 = f5 - f4 * ((f7 - f5) / (f6 - f4));
    if (f0 != f2) goto L_1f6964;
    *G<float>(r0) = f0;
    *G<float>(r0 + 4) = f8 + f11 * f0;
    f8 = f8 + f11 * f0;
L_1f695c:
    return 1;
L_1f6964:
    if (f10 != f11) goto L_1f6978;
L_1f6970:
    return 0;
L_1f6978:
    *G<float>(r0) = (f8 - f9) / (f10 - f11);
    t2 = (!(fabsf(f10) <= fabsf(f11)) ? (f8 + f11 * ((f8 - f9) / (f10 - f11))) : f8);
    t3 = ((fabsf(f10) <= fabsf(f11)) ? (f9 + f10 * ((f8 - f9) / (f10 - f11))) : f9);
    if (!(fabsf(f10) <= fabsf(f11))) { *G<float>(r0 + 4) = t2; }
    f1 = f8 - f9;
    f2 = f10 - f11;
    f3 = fabsf(f11);
    f4 = fabsf(f10);
    f0 = (f8 - f9) / (f10 - f11);
    f8 = t2;
    f9 = t3;
    if (!(fabsf(f10) <= fabsf(f11))) goto L_1f695c;
L_1f69a8:
    *G<float>(r0 + 4) = f9;
    goto L_1f695c;
}

// 0x1f69b8: machine-generated draft
GFUNC(0x1f69b8, u32, sub_1F69B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = *G<u32>(*G<u32>(0x2ef454));
    return r0;
}

// 0x1f69d0: machine-generated draft
// not decompiled yet: sub_238078, sub_2386F0, sub_238750
GFUNC(0x1f69d0, u32, sub_1F69D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)HAND(Game_Alloc_B(0x1c00));
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_238750(r0);
        *G<u32>(0x1bf4 + t2) = 0;
        *G<u32>(0x1bf8 + t2) = 0;
        r1 = 0;
        r14 = 0;
        r0 = t2;
        r2 = 0x1bf4;
        r3 = 0x1bf8;
    }
    *G<u32>(r4) = r0;
    t3 = (u32)sub_2386F0(0x280, 0x1e0);
    t4 = (u32)HAND(Game_Alloc(t3 << 2));
    *G<u32>(*G<u32>(r4) + 0x1bf4) = t4;
    return sub_238078(0, t4, t3);
}

// 0x1f6b7c: machine-generated draft
GFUNC(0x1f6b7c, u32, sub_1F6B7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x1f6da8: machine-generated draft
GFUNC(0x1f6da8, float, sub_1F6DA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x2ec708);
    *G<u32>(0x2ec708) = (t1 * 0x343fd) + 0x269ec3;
    return (float)(((t1 * 0x343fd) + 0x269ec3) >> 0x10) * 1.52587890625e-05f;
}

// 0x1f74ac: machine-generated draft
// not decompiled yet: sub_1F8860
GFUNC(0x1f74ac, u32, sub_1F74AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(0x2efae0);
    t2 = *G<u32>(0x2efae4);
    if ((t1 - t2) < r0) return (((t1 - t2) < r0) ? 0 : r0);
    r1 = 0x2efad8;
    r2 = t1;
    r3 = t1 - t2;
    r0 = (((t1 - t2) < r0) ? 0 : r0);
    *G<u8>(0x312654) = 1;
    *G<u32>(0x31264c) = r0;
    t3 = *G<u32>(r1 + 4);
    *G<u32>(0x312650) = (t3 + r2) - r0;
    r3 = (t3 + r2) - r0;
    r4 = 0x31264c;
    r1 = t3 + r2;
    if (r0 > 0x1c) {
        t4 = (u32)sub_1F8860(r3, r3 + 0x1c, r0 - 0x1c);
        r2 = 0;
        r1 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
    }
    return *G<u32>(r4 + 4);
}

// 0x1f7510: machine-generated draft
GFUNC(0x1f7510, u32, sub_1F7510, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1f7544{};
    if ((r0 - 1) >= 0x20) return (((r0 - 1) >= 0x20) ? 0xffffffff : r0);
    r1 = r0 - 1;
    r2 = 0;
    r0 = (((r0 - 1) >= 0x20) ? 0xffffffff : r0);
    t1 = *G<u32>(0x33b0b8);
    t2 = *G<u32>(0x33b0bc);
    r4 = 0xff;
    r1 = 0x33b0b0;
    r3 = t2;
    r5 = t1;
    if ((s32)t1 > (s32)0) {
        t3 = (((s32)r0 >= (s32)(8 - r5)) ? (8 - r5) : (((s32)r0 < (s32)(8 - r5)) ? r0 : r2));
        t4 = *G<u32>(r1 + 4);
        t5 = *G<u8>(r3 + t4);
        *G<u32>(r1 + 8) = r5 + t3;
        t6 = lsrr((lslr(lsrr(r4, (8 - t3)), ((8 - r5) - t3)) & t5), ((8 - r5) - t3));
        cnd_1f7544 = (r5 + t3) != 8;
        r12 = (8 - r5) - t3;
        r2 = t6;
        r7 = t5;
        r6 = t4;
        r0 = r0 - t3;
        r5 = r5 + t3;
        if (!(cnd_1f7544)) {
            *G<u32>(r1 + 4) = r6 + 1;
            *G<u32>(r1 + 8) = 0;
            r7 = r1 + 4;
            r12 = 0;
            r5 = r6 + 1;
        }
    }
    if ((s32)r0 > (s32)0) {
        r5 = r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d);
        r12 = 1;
        r6 = 1 + (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3);
        goto L_1f75d0;
    L_1f75b4:
        t7 = *G<u32>(r1 + 4);
        t8 = *G<u8>(r3 + t7);
        *G<u32>(r1 + 4) = t7 + 1;
        r5 = t7 + 1;
        r0 = r0 - 8;
        r12 = r12 + 1;
        r7 = t8;
        r2 = t8 | (r2 << 8);
    L_1f75d0:
        if ((s32)r12 < (s32)r6) goto L_1f75b4;
        if ((s32)r0 > (s32)0) {
            t9 = *G<u32>(r1 + 4);
            t10 = *G<u32>(r1 + 8);
            t11 = *G<u8>(r3 + t9);
            *G<u32>(r1 + 8) = r0 + t10;
            t12 = lsrr((t11 & lslr(lsrr(r4, (8 - r0)), (8 - r0))), (8 - r0)) | lslr(r2, r0);
            r5 = t11;
            r12 = lslr(r2, r0);
            r6 = t10;
            r3 = t11 & lslr(lsrr(r4, (8 - r0)), (8 - r0));
            r2 = t12;
            r0 = lsrr((t11 & lslr(lsrr(r4, (8 - r0)), (8 - r0))), (8 - r0));
        }
    }
    return r2;
}

// 0x1f7a44: machine-generated draft
GFUNC(0x1f7a44, u32, sub_1F7A44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    if (r1 < 2) {
        if ((s32)r2 >= (s32)0) {
            t1 = *G<u8>((r0 + r1) + 0x1eac);
            r3 = t1;
            if ((s32)t1 > (s32)r2) goto L_1f7a80;
        }
    }
    *G<u8>(0x2fd958) = 0;
    return 0x2fd958;
L_1f7a80:
    t2 = (r0 + (((r1 << 5) - (r1 + (r1 << 1))) << 6)) + (((r2 << 5) - (r2 + (r2 << 1))) << 3);
    return t2 + 0x1028;
}

// 0x1f7c2c: machine-generated draft
GFUNC(0x1f7c2c, u32, sub_1F7C2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_1f7cb8{};
    t1 = *G<u8>(r1);
    if (t1 != 0) { t2 = *G<u16>(r1 + 0x52); }
    r6 = r1;
    r0 = ((t1 != 0) ? t2 : t1);
    if ((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0)) goto L_1f7cb4;
    if (r2 == 0) goto L_1f7cc4;
    r7 = 0x2ec8d0;
    r5 = 0;
    r9 = 1;
    r8 = 2;
L_1f7c60:
    t3 = *G<u32>(r7);
    t5 = *G<u32>(*G<u32>(t3 + 0x218));
    if (t5 > r5) { *G<u32>(t3 + 0x220) = r5; }
    if (t5 > r5) { *G<u8>(t3 + 0x228) = r9; }
    t6 = (u32)HAND(Cursor_ElementAddr(t3 + 0x214, ((t5 <= r5) ? 0xffffffff : r5)));
    *G<u32>(t3 + 0x224) = t6;
    t7 = *G<u8>(t6 + 0x27);
    r0 = t7 << 0x1c;
    r1 = 0;
    r4 = t3 + 0x214;
    r2 = 0;
    r14 = 0;
    if (r8 != ((t7 << 0x1c) >> 0x1d)) goto L_1f7cb8;
    t8 = *G<u8>((r6 + r5) + 0x70);
    r0 = t8;
    if (t8 == 0) goto L_1f7cb8;
    r0 = 0;
L_1f7cb4:
    return r0;
L_1f7cb8:
    cnd_1f7cb8 = (s32)(r5 + 1) < (s32)0x16;
    r5 = r5 + 1;
    if (cnd_1f7cb8) goto L_1f7c60;
L_1f7cc4:
    return 1;
}

// 0x1f7cd0: machine-generated draft
GFUNC(0x1f7cd0, u32, sub_1F7CD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u8>(r1 + 0x65);
    t2 = *G<u32>(0x2ec8d0);
    t4 = *G<u32>(*G<u32>(t2 + 0xe4));
    if (t4 > t1) { *G<u32>(t2 + 0xec) = t1; }
    if (t4 > t1) { *G<u8>(t2 + 0xf4) = ((t4 > t1) ? 1 : t4); }
    t5 = (u32)HAND(Cursor_ElementAddr(t2 + 0xe0, ((t4 <= t1) ? 0xffffffff : t1)));
    *G<u32>(t2 + 0xf0) = t5;
    t6 = (u32)(s32)*G<s16>(r1 + 0x58);
    r0 = t5;
    r5 = r1;
    r4 = t2 + 0xe0;
    r2 = 0;
    r14 = 0;
    r1 = t6;
    if (t6 != 0) {
        t7 = *G<u16>(r0 + 0x12);
        if (((t7 != 0x3e8) ? ((s32)t7 <= (s32)r1) : ((s32)t7 <= (s32)0x3e8))) { t8 = *G<u8>(r5 + 0x65); }
        r0 = (((t7 != 0x3e8) ? ((s32)t7 <= (s32)r1) : ((s32)t7 <= (s32)0x3e8)) ? t8 : t7);
        if (((t7 != 0x3e8) ? ((s32)t7 <= (s32)r1) : ((s32)t7 <= (s32)0x3e8))) goto L_1f7d34;
    }
    r0 = 0;
L_1f7d34:
    return r0;
}

// 0x1f7d3c: machine-generated draft
GFUNC(0x1f7d3c, u32, sub_1F7D3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t4{}, t5{}, t7{}, t8{};
    t1 = *G<u8>(r1 + 0x65);
    t2 = *G<u32>(0x2ec8d0);
    t4 = *G<u32>(*G<u32>(t2 + 0xe4));
    if (t4 > t1) { *G<u32>(t2 + 0xec) = t1; }
    if (t4 > t1) { *G<u8>(t2 + 0xf4) = ((t4 > t1) ? 1 : t4); }
    t5 = (u32)HAND(Cursor_ElementAddr(t2 + 0xe0, ((t4 <= t1) ? 0xffffffff : t1)));
    *G<u32>(t2 + 0xf0) = t5;
    t7 = *G<u32>(*G<u32>(0x2ef7a8) + 8);
    r0 = t5;
    r5 = r1;
    r4 = t2 + 0xe0;
    r2 = 0;
    r14 = 0;
    r1 = t7;
    if (t7 == 4) goto L_1f7db8;
    if (r1 == 3) goto L_1f7dc8;
    r0 = ((r1 != 8) ? 0 : r0);
    if (r1 != 8) goto L_1f7db4;
    t8 = *G<u32>(r0 + 0xc);
    r0 = t8 & 0x20000000;
    if ((t8 & 0x20000000) == 0) goto L_1f7db4;
L_1f7db0:
    r0 = *G<u8>(r5 + 0x65);
L_1f7db4:
    return r0;
L_1f7db8:
    t10 = *G<u32>(r0 + 0xc);
    r0 = t10 & 0x10000000;
    if ((t10 & 0x10000000) == 0) goto L_1f7db4;
    goto L_1f7db0;
L_1f7dc8:
    t11 = *G<u32>(r0 + 0xc);
    r0 = t11 & 0x40000000;
    if ((t11 & 0x40000000) != 0) goto L_1f7db0;
    return r0;
}

// 0x1f7e7c: machine-generated draft
GFUNC(0x1f7e7c, u32, sub_1F7E7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{}, t6{};
    t2 = *G<u32>(*G<u32>(r0));
    t3 = *G<u32>(t2);
    t4 = *G<u32>(t2 + 4);
    if ((u32)((s32)(t4 - t3) >> 2) > r1) { t5 = *G<u32>(t3 + (r1 << 2)); }
    t6 = (((u32)((s32)(t4 - t3) >> 2) <= r1) ? 0 : (((u32)((s32)(t4 - t3) >> 2) > r1) ? t5 : t3));
    return t6;
}

// 0x1f7ea0: machine-generated draft
GFUNC(0x1f7ea0, u32, sub_1F7EA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    t2 = *G<u32>(*G<u32>(r0));
    t3 = *G<u32>(t2);
    return (u32)((s32)(*G<u32>(t2 + 4) - t3) >> 2);
}

// 0x1f83fc: machine-generated draft
GFUNC(0x1f83fc, u32, sub_1F83FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x2ef7d0;
}

// 0x1f854c: machine-generated draft
// not decompiled yet: sub_20CF08
GFUNC(0x1f854c, u32, sub_1F854C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t8{};
    bool cnd_1f865c{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = r2;
    *G<u32>(fr + 0) = 0;
    t1 = *G<u8>(0x2efadb);
    r5 = (r0 ^ 0x5400) ^ 0x12;
    r4 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(0x2efada);
        r6 = 0x2efada;
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_20CF08(0xf42400, 0, 0, r3);
            t4 = xr.r1;
            *G<u8>(r6) = 0;
            r0 = 0;
            r1 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    r3 = 0x2d68c4;
    r12 = 0x7fffffff;
    r6 = 0x3c;
L_1f85a4:
    t5 = *G<u32>(0x2d67c4 + (r4 << 3));
    r0 = t5;
    r7 = 0x2d67c4 + (r4 << 3);
    if (t5 != r5) goto L_1f85e8;
    t6 = *G<u32>(r7 + 4);
    *G<u8>(*G<u32>(fr + 0x10)) = (t6 << 0x1b) >> 0x1e;
    t8 = *G<u32>(r7 + 4);
    *G<u8>(*G<u32>(fr + 0xc)) = t8 & 7;
    r0 = 1;
    r1 = t8 & 7;
L_1f85e0:
    return r0;
L_1f85e8:
    t10 = *G<u32>(r3 + (((r0 ^ r5) & 0xf) << 2));
    t11 = *G<u32>(r3 + (r6 & ((r0 ^ r5) >> 2)));
    t12 = *G<u32>(r3 + (r6 & ((r0 ^ r5) >> 6)));
    t13 = *G<u32>(r3 + (r6 & ((r0 ^ r5) >> 0xa)));
    t14 = *G<u32>(r3 + (r6 & ((r0 ^ r5) >> 0xe)));
    t15 = *G<u32>(r3 + (r6 & ((r0 ^ r5) >> 0x12)));
    t16 = *G<u32>(r3 + (r6 & ((r0 ^ r5) >> 0x16)));
    t17 = *G<u32>(r3 + (((r0 ^ r5) >> 0x1c) << 2));
    t18 = (s32)r12 <= (s32)((t16 + (t15 + (((t10 + t11) + (t12 + t13)) + t14))) + t17);
    r0 = (t16 + (t15 + (((t10 + t11) + (t12 + t13)) + t14))) + t17;
    r8 = ((t10 + t11) + (t12 + t13)) + t14;
    r9 = t12 + t13;
    r10 = t12;
    r11 = t13;
    r14 = t14;
    r1 = t15 + (((t10 + t11) + (t12 + t13)) + t14);
    r2 = t17;
    if (t18 == 0) {
        t19 = *G<u32>(r7 + 4);
        *G<u32>(fr + 0) = t19;
        r12 = r0;
        r0 = t19;
    }
    cnd_1f865c = (s32)(r4 + 1) < (s32)0x20;
    r4 = r4 + 1;
    if (cnd_1f865c) goto L_1f85a4;
    r0 = (((s32)r12 > (s32)3) ? 0 : r0);
    if ((s32)r12 > (s32)3) goto L_1f85e0;
    t20 = *G<u32>(fr + 0);
    *G<u8>(*G<u32>(fr + 0x10)) = (t20 << 0x1b) >> 0x1e;
    *G<u8>(*G<u32>(fr + 0xc)) = t20 & 7;
    return 1;
}

// 0x1f86b4: machine-generated draft
GFUNC(0x1f86b4, u32, sub_1F86B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r9{}, r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_1f86f0{}, cnd_1f8700{}, cnd_1f8714{}, cnd_1f872c{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    r6 = r1 + r3;
    r12 = t1;
    if ((s32)(r1 + r3) > (s32)r1) {
        r3 = (r2 + r12) - r2;
        r7 = 0xff;
        r4 = ((r2 + r12) - r2) + 1;
    L_1f86d8:
        r3 = r2;
        r12 = 1;
        if ((s32)r4 > (s32)1) {
        L_1f86e8:
            if (r0 != 0) {
                if ((s32)r3 >= (s32)0) { t2 = *G<u32>(r0 + 4); }
                cnd_1f86f0 = ((s32)r3 < (s32)0) || ((s32)(((s32)r3 >= (s32)0) ? t2 : r5) < (s32)r3);
                r5 = (((s32)r3 >= (s32)0) ? t2 : r5);
                if (!(cnd_1f86f0)) {
                    cnd_1f8700 = ((s32)r1 >= (s32)0) && ((s32)r5 >= (s32)r1);
                    r5 = ((((s32)r1 >= (s32)0) && ((s32)r5 >= (s32)r1)) ? ((r1 * r5) + r3) : r5);
                    if (cnd_1f8700) goto L_1f8714;
                }
            }
            r5 = 0;
        L_1f8714:
            t3 = *G<u32>(r0 + 8);
            *G<u8>(t3 + r5) = r7;
            cnd_1f8714 = (s32)r4 > (s32)(r12 + 1);
            r9 = t3;
            r12 = r12 + 1;
            r3 = r3 + 1;
            if (cnd_1f8714) goto L_1f86e8;
        }
        cnd_1f872c = (s32)r6 > (s32)(r1 + 1);
        r1 = r1 + 1;
        if (cnd_1f872c) goto L_1f86d8;
    }
    return r0;
}

// 0x1f8740: machine-generated draft
GFUNC(0x1f8740, u32, sub_1F8740, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_1f87ac{};
    t1 = *G<u32>(0x2efadc);
    r4 = 0x2efad8;
    r6 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x10);
        r1 = 1;
        r12 = 0x31264c;
        r5 = 1;
        r2 = (r0 + 0x1f) & 0xffffffe0;
        r0 = t2;
        if (t2 > 1) {
        L_1f8774:
            t3 = *G<u8>((r12 + ((r1 + (r1 << 1)) << 2)) + 8);
            r3 = r1 + (r1 << 1);
            r7 = t3;
            if (t3 == 0) {
                t4 = *G<u32>(r12 + (r3 << 2));
                r3 = t4;
                if (t4 >= r2) {
                    t5 = *G<u32>((r12 + ((r1 + (r1 << 1)) << 2)) + 4);
                    *G<u8>((r12 + ((r1 + (r1 << 1)) << 2)) + 8) = r5;
                    return t5;
                }
            }
            cnd_1f87ac = (r1 + 1) < r0;
            r1 = r1 + 1;
            if (cnd_1f87ac) goto L_1f8774;
        }
        t6 = *G<u32>(r4 + 0xc);
        t7 = *G<u32>(r4 + 8);
        r1 = t6;
        r3 = t7 - t6;
        if (((r2 <= (t7 - t6)) ? (r0 < 0x400) : (r2 < (t7 - t6)))) goto L_1f87dc;
    }
    return 0;
L_1f87dc:
    *G<u8>((r12 + ((r0 + (r0 << 1)) << 2)) + 8) = r5;
    *G<u32>(r12 + ((r0 + (r0 << 1)) << 2)) = r2;
    *G<u32>((r12 + ((r0 + (r0 << 1)) << 2)) + 4) = r6 + r1;
    *G<u32>(r4 + 0xc) = r1 + r2;
    *G<u32>(r4 + 0x10) = r0 + 1;
    return r6 + r1;
}

// 0x1f8814: machine-generated draft
// not decompiled yet: sub_1F8740, sub_1F88EC
GFUNC(0x1f8814, u32, sub_1F8814, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{};
    if (r0 == 0) return r0;
    t1 = (u32)sub_1F8740(0x80);
    r4 = r0;
    r6 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t1;
    r0 = t1;
    r1 = 0;
    if (t1 != 0) {
        *G<u32>(r5) = r6;
        *G<u32>(r4 + 4) = 1;
        *G<u32>(r4 + 8) = 0x20;
        t2 = *G<u32>(r4);
        if (t2 != 0) { t3 = (u32)sub_1F88EC(t2, 0, 0, r3); }
        *G<u32>(r4) = r5;
        r1 = 0x20;
        r0 = 1;
    }
    return r0;
}

// 0x1f88ec: machine-generated draft
GFUNC(0x1f88ec, u32, sub_1F88EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    bool cnd_1f892c{};
    t1 = *G<u32>(0x2efae8);
    r1 = 1;
    r2 = t1;
    r3 = ((t1 > 1) ? 0x31264c : r3);
    if (t1 <= 1) goto L_1f8928;
L_1f8904:
    t2 = *G<u32>((r3 + ((r1 + (r1 << 1)) << 2)) + 4);
    r12 = t2;
    if (t2 != r0) goto L_1f892c;
    *G<u8>((r3 + ((r1 + (r1 << 1)) << 2)) + 8) = 0;
    r1 = r3 + ((r1 + (r1 << 1)) << 2);
    r0 = 0;
L_1f8928:
    return r0;
L_1f892c:
    cnd_1f892c = r2 > (r1 + 1);
    r1 = r1 + 1;
    if (cnd_1f892c) goto L_1f8904;
    return r0;
}

// 0x1f8944: machine-generated draft
// not decompiled yet: sub_20CF08
GFUNC(0x1f8944, u32, sub_1F8944, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u8>(0x2efadb);
    if (t1 != 0) return t1;
    r0 = t1;
    t2 = *G<u8>(0x2efada);
    r4 = 0x2efada;
    r0 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_20CF08(0xf42400, 0, 0, r3);
        t4 = xr.r1;
        *G<u8>(r4) = 0;
        r0 = 0;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1f8c78: machine-generated draft
// not decompiled yet: sub_20C300
GFUNC(0x1f8c78, u32, sub_1F8C78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40, 8);   // 32 bytes of locals, 2 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    t1 = *G<u32>(fr + 0x24);
    t2 = *G<u32>(t1);
    t3 = *G<u32>(fr + 0x20);
    t4 = ((t2 + 0x1f) & 0xffffffe0) + (((t3 + 8) * r3) * (((r2 - 0x1400) == 6) ? 4 : 1));
    *G<u32>(t1) = t4 + (((t3 + 8) * r3) * (((r2 - 0x1400) == 6) ? 4 : 1));
    t5 = (u32)sub_20C300((t2 + 0x1f) & 0xffffffe0, ((t3 + 8) * r3) * (((r2 - 0x1400) == 6) ? 4 : 1));
    t6 = (u32)sub_20C300(t4, ((t3 + 8) * r3) * (((r2 - 0x1400) == 6) ? 4 : 1));
    t7 = *G<u32>(r0 + 0x34);
    *G<u32>((r0 + (((t7 << 3) - t7) << 2)) + 0x38) = r1;
    t8 = *G<u32>(r0 + 0x34);
    *G<u32>((r0 + (((t8 << 3) - t8) << 2)) + 0x3c) = r2;
    t9 = *G<u32>(r0 + 0x34);
    *G<u8>((r0 + (((t9 << 3) - t9) << 2)) + 0x40) = r3;
    t10 = *G<u32>(r0 + 0x34);
    *G<u8>((r0 + (((t10 << 3) - t10) << 2)) + 0x41) = 1;
    t11 = *G<u32>(r0 + 0x34);
    *G<u32>((r0 + (((t11 << 3) - t11) << 2)) + 0x44) = (t2 + 0x1f) & 0xffffffe0;
    t12 = *G<u32>(r0 + 0x34);
    *G<u32>((r0 + (((t12 << 3) - t12) << 2)) + 0x48) = t4;
    t13 = *G<u32>(r0 + 0x34);
    *G<u32>((r0 + (((t13 << 3) - t13) << 2)) + 0x4c) = 0;
    t14 = *G<u32>(r0 + 0x34);
    *G<u32>((r0 + (((t14 << 3) - t14) << 2)) + 0x50) = 0;
    t15 = *G<u32>(r0 + 0x34);
    *G<u32>(r0 + 0x34) = t15 + 1;
    return (r0 + ((((t15 + 1) << 3) - (t15 + 1)) << 2)) + 0x1c;
}

// 0x1f8e74: machine-generated draft
GFUNC(0x1f8e74, u32, sub_1F8E74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = ((r3 + 0x1f) & 0xffffffe0) + (((r2 + 8) * r1) * (((r0 - 0x1400) == 6) ? 4 : 1));
    t2 = ((t1 + 0x1f) & 0xffffffe0) + (((r2 + 8) * r1) * (((r0 - 0x1400) == 6) ? 4 : 1));
    return (((r2 + 8) * r1) * (((r0 - 0x1400) == 6) ? 4 : 1)) + t2;
}

// 0x1f8eb0: machine-generated draft
GFUNC(0x1f8eb0, u32, sub_1F8EB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (r1 * (((r0 - 0x1400) == 6) ? 4 : 1)) + ((r2 + 0x1f) & 0xffffffe0);
}

// 0x1fa974: machine-generated draft
GFUNC(0x1fa974, float, sub_1FA974, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 2.524354896707238e-29f * 2.524354896707238e-29f;
}

// 0x1fac04: machine-generated draft
GFUNC(0x1fac04, u32, sub_1FAC04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    u32 sv_1fad90_r7{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(28, 8);   // 20 bytes of locals, 2 stack arguments
    *G<u32>(fr + 20) = a4;
    *G<u32>(fr + 24) = a5;
    t1 = *G<u32>(fr + 0x14);
    t2 = (((r5 & 0xffffff00) | (r2 & 0xff)) & 0xffff00ff) | (((u32)((s32)(r2 << 0x10) >> 0x18) << 8) & 0xff00);
    t3 = *G<u32>(fr + 0x18);
    t4 = *G<u32>(r0 + 4);
    *G<u32>(r0 + 4) = 0x20;
    t5 = *G<u32>(r0 + 8);
    *G<u32>(r0 + 8) = ((t5 < 0x20) ? 0x20 : t5);
    t6 = *G<u32>(r0);
    *G<u32>(r0 + 4) = t4;
    *G<u32>(r0) = (t1 << 2) + ((t6 + 0x1f) & 0xffffffe0);
    t7 = *G<u32>(r0 + 8);
    *G<u32>(r0 + 8) = ((t7 >= t4) ? t7 : t4);
    t8 = *G<u32>(r0 + 4);
    t9 = *G<u32>(r0);
    r6 = t8;
    r7 = t9;
    r5 = t2;
    r12 = r3 << 2;
    r2 = r0;
    r4 = t3;
    if (r3 == 0) goto L_1fad90;
    *G<u32>(r2) = (((r7 + r6) - 1) & ~(r6 - 1)) + 0x14;
    t10 = *G<u32>(r2 + 4);
    t11 = ((((((r7 + r6) - 1) & ~(r6 - 1)) + 0x14) + t10) - 1) & ~(r6 - 1);
    r8 = t10;
    r7 = r6 - 1;
    r6 = t11 + r12;
L_1facc0:
    *G<u32>(r0) = r6;
    if (((u32)((s32)(r5 << 0x10) >> 0x18) != 0) && (r1 != 0)) { t12 = *G<u32>(r1 + 0x28); }
    t13 = ((((u32)((s32)(r5 << 0x10) >> 0x18) != 0) && (r1 != 0)) ? t12 : (u32)((s32)(r5 << 0x10) >> 0x18));
    t14 = ((((u32)((s32)(r5 << 0x10) >> 0x18) != 0) && (r1 != 0)) ? (t13 == 0) : (((u32)((s32)(r5 << 0x10) >> 0x18) == 0) || (r1 == 0)));
    r2 = t13;
    if (t14 == 0) {
        t15 = *G<u32>(r0 + 4);
        t16 = *G<u32>(r0);
        *G<u32>(r0) = (((t16 + t15) - 1) & ~(t15 - 1)) + 0x2c;
        t17 = *G<u32>(r0 + 4);
        t18 = ((((((t16 + t15) - 1) & ~(t15 - 1)) + 0x2c) + t17) - 1) & ~(t17 - 1);
        *G<u32>(r0) = t18 + (r2 << 2);
        t19 = *G<u32>(r0 + 4);
        t20 = ((((t18 + (r2 << 2)) + t19) - 1) & ~(t19 - 1)) + ((r2 * r4) << 2);
        *G<u32>(r0) = t20;
        r5 = (r2 * r4) << 2;
        r6 = r2 << 2;
        r1 = r0;
        r4 = t19 - 1;
        r2 = t20;
    }
    t21 = *G<u32>(r0 + 4);
    t22 = *G<u32>(r0);
    r1 = (((t22 + t21) - 1) & ~(t21 - 1)) + 0x14;
    r2 = (t22 + t21) - 1;
    if (r3 != 0) {
        *G<u32>(r0) = r1;
        t23 = *G<u32>(r0 + 4);
        r2 = t23 - 1;
        r1 = (((r1 + t23) - 1) & ~(t23 - 1)) + r12;
    }
    *G<u32>(r0) = r1;
    return r0;
L_1fad90:
    sv_1fad90_r7 = (r7 + r6) - 1;
    r6 = (((r7 + r6) - 1) & ~(r6 - 1)) + 0x14;
    r7 = sv_1fad90_r7;
    goto L_1facc0;
}

// 0x1faf80: machine-generated draft
GFUNC(0x1faf80, u32, sub_1FAF80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
L_1faf80:
    if ((s32)r1 < (s32)0x10) { t1 = *G<u32>(r0 + 4); }
    t2 = (((s32)r1 < (s32)0x10) ? ((((s32)r1 < (s32)0x10) ? t1 : r0) + (r1 << 5)) : (((s32)r1 < (s32)0x10) ? t1 : r0));
    r0 = t2;
    if ((s32)r1 >= (s32)0x10) {
        t3 = *G<u32>(r0);
        r0 = t3;
        if (t3 != 0) {
            r1 = r1 - 0x10;
            goto L_1faf80;
        }
    }
    return r0;
}

// 0x1fafa8: machine-generated draft
GFUNC(0x1fafa8, u32, sub_1FAFA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t9{};
    float t4{};
    t1 = *G<u32>(r1);
    r5 = r0;
    r2 = 0x3727c5ac;
    r4 = r1;
    r0 = t1;
    if ((s32)t1 < (s32)0x3727c5ac) {
        r3 = r2 | (r2 << 0x1a);
        if (r0 < (r2 | (r2 << 0x1a))) {
            t2 = *G<u32>(r4 + 4);
            r1 = t2;
            if ((s32)t2 < (s32)r2) {
                if (r1 < r3) {
                    t3 = *G<u32>(r4 + 8);
                    r1 = t3;
                    if ((s32)t3 < (s32)r2) {
                        if (r1 < r3) goto L_1fb040;
                    }
                }
            }
        }
    }
    t4 = subf_203950(r4);
    *G<float>(r5) = *G<float>(r4) * (1.0f / (!(t4 <= 0.0f) ? sqrtf(t4) : 0.0f));
    *G<float>(r5 + 4) = *G<float>(r4 + 4) * (1.0f / (!(t4 <= 0.0f) ? sqrtf(t4) : 0.0f));
    *G<float>(r5 + 8) = *G<float>(r4 + 8) * (1.0f / (!(t4 <= 0.0f) ? sqrtf(t4) : 0.0f));
    return 0;
L_1fb040:
    *G<u32>(r5) = r0;
    *G<u32>(r5 + 4) = *G<u32>(r4 + 4);
    t9 = *G<u32>(r4 + 8);
    *G<u32>(r5 + 8) = t9;
    return t9;
}

// 0x1fb178: machine-generated draft
GFUNC(0x1fb178, u32, sub_1FB178, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t3{}, t5{};
    t1 = *G<float>(r0);
    *G<float>(r2) = t1 - *G<float>(r1);
    t3 = *G<float>(r0 + 4);
    *G<float>(r2 + 4) = t3 - *G<float>(r1 + 4);
    t5 = *G<float>(r0 + 8);
    *G<float>(r2 + 8) = t5 - *G<float>(r1 + 8);
    return r0;
}

// 0x1fb5ac: machine-generated draft
// not decompiled yet: sub_136E24, sub_1FA9C0
GFUNC(0x1fb5ac, float, sub_1FB5AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f16{}, f17{}, f18{};
    u32 t1{}, t2{}, t3{};
    float t4{};
    r4 = f2u(f0);
    r0 = 0x9a000000 + (f2u(f0) << 1);
    f18 = 0.0f;
    if ((0x9a000000 + (f2u(f0) << 1)) > 0x19000000) {
        if (0x66000000 > (r4 << 1)) return ((0x66000000 > (r4 << 1)) ? 1.5707963705062866f : f0);
        r0 = 0x66000000;
        f0 = ((0x66000000 > (r4 << 1)) ? 1.5707963705062866f : f0);
        if (0xff000000 < (r4 << 1)) return ((0xff000000 < (r4 << 1)) ? (f0 + f0) : f0);
        r0 = 0xff000000;
        f0 = ((0xff000000 < (r4 << 1)) ? (f0 + f0) : f0);
        t1 = (u32)sub_1FA9C0(1);
        return f18 / f18;
    }
    r0 = 0x7e000000;
    if (0x7e000000 < (r4 << 1)) {
        t2 = (u32)sub_136E24(f2u(((1.0f - fabsf(f0)) * 0.5f)));
        t3 = xr.r1;
        f1 = 0.5f;
        f16 = (1.0f - fabsf(f0)) * 0.5f;
        r0 = t2;
        r1 = t3;
        r14 = 0;
        f17 = (((r4 & 0x80000000) == 0) ? f18 : f17);
        f0 = u2f(t2);
        if ((r4 & 0x80000000) != 0) {
            f0 = -f0;
            f17 = 3.140625f;
            f18 = 0.0009676535846665502f;
        }
        f1 = -2.0f;
        f0 = f0 * -2.0f;
    } else {
        f16 = f0 * f0;
        f17 = 1.5703125f;
        f18 = 0.0004838267923332751f;
    }
    t4 = 0.16666673123836517f + f16 * (0.07498761266469955f + f16 * (0.0450202152132988f + f16 * (0.026433361694216728f + f16 * 0.03832830488681793f)));
    return ((f18 - f0) - (f0 * f16) * t4) + f17;
}

// 0x1fbb18: machine-generated draft
// not decompiled yet: sub_20D6E8
GFUNC(0x1fbb18, u32, sub_1FBB18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t4{}, t5{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 0xc);
    *G<u32>(r0) = 0x2e12bc;
    if (t1 != 0) { t2 = (u32)sub_20D6E8(0, 0, 0, r3); }
    t4 = *G<u32>(r0 + 0x10);
    if (t4 != 0) { t5 = (u32)sub_20D6E8(0, 0, 0, r3); }
    t7 = *G<u32>(r0 + 0x10);
    r1 = t7;
    r4 = r0 + 0x10;
    r0 = ((t7 != 0) ? 0 : ((t4 != 0) ? t5 : t4));
    if (t7 != 0) {
    L_1fbb50:
        t8 = *G<u32>(r1 + 4);
        *G<u32>(r1 + 4) = r0;
        *G<u32>(r1) = r0;
        r2 = r1;
        r1 = t8;
        if (t8 != 0) goto L_1fbb50;
        *G<u32>(r4) = r0;
    }
    return r4 - 0x10;
}

// 0x1fc1c0: machine-generated draft
GFUNC(0x1fc1c0, u32, sub_1FC1C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t66{}, t67{}, t68{}, t7{}, t70{}, t72{}, t8{}, t9{};
    u64 t36{}, t38{}, t6{}, t69{}, t71{};
    bool cnd_1fc224{}, cnd_1fc2d8{}, cnd_1fc3ec{}, cnd_1fc4f0{};
    r3 = r0 >> 0x10;
    r7 = 0xfff1;
    r0 = (u32)(u16)r0;
    if (r2 != 1) {
        r0 = ((r1 == 0) ? 1 : r0);
        if (r1 != 0) {
            r6 = 0x80078071;
            if (r2 >= 0x10) goto L_1fc2bc;
            r8 = r2 - 1;
            if ((s32)(r2 - 1) > (s32)0) {
                r2 = r1 - 1;
                if ((r8 & 1) != 0) {
                    t1 = *G<u8>(r2 + 1);
                    r12 = t1;
                    r2 = r2 + 1;
                    r3 = r3 + (r0 + t1);
                    r0 = r0 + t1;
                }
                r5 = *G<u8>(r2 + 1);
                r12 = (u32)((s32)r8 >> 1);
                r4 = 0;
                if ((u32)((s32)r8 >> 1) != 0) {
                L_1fc224:
                    t3 = *G<u8>(r2 + 2);
                    t4 = *G<u8>(r2 + 3);
                    cnd_1fc224 = r12 != 1;
                    r9 = t3;
                    r2 = r2 + 2;
                    r3 = r3 + (r0 + r5);
                    r12 = r12 - 1;
                    r4 = r4 + ((r0 + r5) + t3);
                    r0 = (r0 + r5) + t3;
                    r5 = t4;
                    if (cnd_1fc224) goto L_1fc224;
                }
                r3 = r3 + r4;
            }
            if ((s32)r8 >= (s32)0) {
                t5 = *G<u8>(r1 + r8);
                r1 = t5;
                r3 = r3 + (r0 + t5);
                r0 = r0 + t5;
            }
            t6 = (u64)r6 * (u64)r3;
            t7 = ((r0 >= r7) ? (((r0 >= r7) ? (r0 - 0xff00) : r0) - 0xf1) : ((r0 >= r7) ? (r0 - 0xff00) : r0));
            t8 = ((0 - ((u32)(t6 >> 32) >> 0xf)) + ((0 - ((u32)(t6 >> 32) >> 0xf)) << 0x10)) + (((u32)(t6 >> 32) >> 0xf) << 4);
            r2 = (0 - ((u32)(t6 >> 32) >> 0xf)) + ((0 - ((u32)(t6 >> 32) >> 0xf)) << 0x10);
            r1 = t8 + r3;
            r0 = t7 | ((t8 + r3) << 0x10);
        }
        return r0;
    }
    t9 = *G<u8>(r1);
    t10 = (((r0 + t9) >= r7) ? ((((r0 + t9) >= r7) ? ((r0 + t9) - 0xff00) : (r0 + t9)) - 0xf1) : (((r0 + t9) >= r7) ? ((r0 + t9) - 0xff00) : (r0 + t9)));
    t11 = (((r3 + t10) >= r7) ? ((((r3 + t10) >= r7) ? ((r3 + t10) - 0xff00) : (r3 + t10)) - 0xf1) : (((r3 + t10) >= r7) ? ((r3 + t10) - 0xff00) : (r3 + t10)));
    return t10 | (t11 << 0x10);
L_1fc2bc:
    r7 = 0x15b0;
    r8 = ((0x15b0 <= r2) ? (u32)((s32)0x15b0 >> 4) : r8);
    if (0x15b0 <= r2) {
    L_1fc2cc:
        r2 = r2 - 0x15b0;
        r12 = r8;
    L_1fc2d8:
        t12 = *G<u8>(r1);
        t13 = *G<u8>(r1 + 1);
        t14 = *G<u8>(r1 + 2);
        t15 = *G<u8>(r1 + 3);
        t16 = ((r3 + (r0 + t12)) + ((r0 + t12) + t13)) + (((r0 + t12) + t13) + t14);
        t17 = *G<u8>(r1 + 4);
        t18 = *G<u8>(r1 + 5);
        t19 = (t16 + ((((r0 + t12) + t13) + t14) + t15)) + (((((r0 + t12) + t13) + t14) + t15) + t17);
        t20 = *G<u8>(r1 + 6);
        t21 = *G<u8>(r1 + 7);
        t22 = (t19 + ((((((r0 + t12) + t13) + t14) + t15) + t17) + t18)) + (((((((r0 + t12) + t13) + t14) + t15) + t17) + t18) + t20);
        t23 = *G<u8>(r1 + 8);
        t24 = (((((((r0 + t12) + t13) + t14) + t15) + t17) + t18) + t20) + t21;
        t25 = *G<u8>(r1 + 9);
        t26 = *G<u8>(r1 + 0xa);
        t27 = *G<u8>(r1 + 0xb);
        t28 = (((t22 + t24) + (t24 + t23)) + ((t24 + t23) + t25)) + (((t24 + t23) + t25) + t26);
        t29 = *G<u8>(r1 + 0xc);
        t30 = *G<u8>(r1 + 0xd);
        t31 = *G<u8>(r1 + 0xe);
        t32 = (t28 + ((((t24 + t23) + t25) + t26) + t27)) + (((((t24 + t23) + t25) + t26) + t27) + t29);
        t33 = *G<u8>(r1 + 0xf);
        t34 = (t32 + ((((((t24 + t23) + t25) + t26) + t27) + t29) + t30)) + (((((((t24 + t23) + t25) + t26) + t27) + t29) + t30) + t31);
        t35 = (((((((t24 + t23) + t25) + t26) + t27) + t29) + t30) + t31) + t33;
        cnd_1fc2d8 = r12 != 1;
        r5 = t33;
        r9 = t30;
        r4 = t31;
        r0 = t35;
        r3 = t34 + t35;
        r12 = r12 - 1;
        r1 = r1 + 0x10;
        if (cnd_1fc2d8) goto L_1fc2d8;
        t36 = (u64)r6 * (u64)r0;
        t37 = ((0 - ((u32)(t36 >> 32) >> 0xf)) + ((0 - ((u32)(t36 >> 32) >> 0xf)) << 0x10)) + (((u32)(t36 >> 32) >> 0xf) << 4);
        t38 = (u64)r6 * (u64)r3;
        t39 = ((0 - ((u32)(t38 >> 32) >> 0xf)) + ((0 - ((u32)(t38 >> 32) >> 0xf)) << 0x10)) + (((u32)(t38 >> 32) >> 0xf) << 4);
        r4 = (0 - ((u32)(t38 >> 32) >> 0xf)) + ((0 - ((u32)(t38 >> 32) >> 0xf)) << 0x10);
        r12 = t39;
        r0 = r0 + t37;
        r3 = r3 + t39;
        if (r2 >= r7) goto L_1fc2cc;
    }
    if (r2 != 0) {
        if (r2 >= 0x10) {
        L_1fc3ec:
            t40 = *G<u8>(r1);
            t41 = *G<u8>(r1 + 1);
            t42 = *G<u8>(r1 + 2);
            t43 = *G<u8>(r1 + 3);
            t44 = ((r3 + (r0 + t40)) + ((r0 + t40) + t41)) + (((r0 + t40) + t41) + t42);
            t45 = *G<u8>(r1 + 4);
            t46 = *G<u8>(r1 + 5);
            t47 = (t44 + ((((r0 + t40) + t41) + t42) + t43)) + (((((r0 + t40) + t41) + t42) + t43) + t45);
            t48 = *G<u8>(r1 + 6);
            t49 = *G<u8>(r1 + 7);
            t50 = (t47 + ((((((r0 + t40) + t41) + t42) + t43) + t45) + t46)) + (((((((r0 + t40) + t41) + t42) + t43) + t45) + t46) + t48);
            t51 = *G<u8>(r1 + 8);
            t52 = (((((((r0 + t40) + t41) + t42) + t43) + t45) + t46) + t48) + t49;
            t53 = *G<u8>(r1 + 9);
            t54 = *G<u8>(r1 + 0xa);
            t55 = *G<u8>(r1 + 0xb);
            t56 = (((t50 + t52) + (t52 + t51)) + ((t52 + t51) + t53)) + (((t52 + t51) + t53) + t54);
            t57 = *G<u8>(r1 + 0xc);
            t58 = *G<u8>(r1 + 0xd);
            t59 = *G<u8>(r1 + 0xe);
            t60 = (t56 + ((((t52 + t51) + t53) + t54) + t55)) + (((((t52 + t51) + t53) + t54) + t55) + t57);
            t61 = *G<u8>(r1 + 0xf);
            t62 = (t60 + ((((((t52 + t51) + t53) + t54) + t55) + t57) + t58)) + (((((((t52 + t51) + t53) + t54) + t55) + t57) + t58) + t59);
            t63 = (((((((t52 + t51) + t53) + t54) + t55) + t57) + t58) + t59) + t61;
            cnd_1fc3ec = (r2 - 0x10) >= 0x10;
            r4 = t61;
            r5 = t58;
            r12 = t59;
            r0 = t63;
            r3 = t62 + t63;
            r2 = r2 - 0x10;
            r1 = r1 + 0x10;
            if (cnd_1fc3ec) goto L_1fc3ec;
        }
        r7 = r2 - 1;
        if ((s32)(r2 - 1) > (s32)0) {
            r2 = r1 - 1;
            if ((r7 & 1) != 0) {
                t64 = *G<u8>(r2 + 1);
                r12 = t64;
                r2 = r2 + 1;
                r3 = r3 + (r0 + t64);
                r0 = r0 + t64;
            }
            r5 = *G<u8>(r2 + 1);
            r12 = (u32)((s32)r7 >> 1);
            r4 = 0;
            if ((u32)((s32)r7 >> 1) != 0) {
            L_1fc4f0:
                t66 = *G<u8>(r2 + 2);
                t67 = *G<u8>(r2 + 3);
                cnd_1fc4f0 = r12 != 1;
                r8 = t66;
                r2 = r2 + 2;
                r3 = r3 + (r0 + r5);
                r12 = r12 - 1;
                r4 = r4 + ((r0 + r5) + t66);
                r0 = (r0 + r5) + t66;
                r5 = t67;
                if (cnd_1fc4f0) goto L_1fc4f0;
            }
            r3 = r3 + r4;
        }
        if ((s32)r7 >= (s32)0) {
            t68 = *G<u8>(r1 + r7);
            r1 = t68;
            r3 = r3 + (r0 + t68);
            r0 = r0 + t68;
        }
        t69 = (u64)r6 * (u64)r0;
        t70 = ((0 - ((u32)(t69 >> 32) >> 0xf)) + ((0 - ((u32)(t69 >> 32) >> 0xf)) << 0x10)) + (((u32)(t69 >> 32) >> 0xf) << 4);
        t71 = (u64)r6 * (u64)r3;
        t72 = ((0 - ((u32)(t71 >> 32) >> 0xf)) + ((0 - ((u32)(t71 >> 32) >> 0xf)) << 0x10)) + (((u32)(t71 >> 32) >> 0xf) << 4);
        r2 = (0 - ((u32)(t71 >> 32) >> 0xf)) + ((0 - ((u32)(t71 >> 32) >> 0xf)) << 0x10);
        r1 = t72;
        r0 = r0 + t70;
        r3 = r3 + t72;
    }
    return r0 | (r3 << 0x10);
}

// 0x1fce6c: machine-generated draft
GFUNC(0x1fce6c, u32, sub_1FCE6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x1c) = 0xffffffff;
    return r0;
}

// 0x1fce78: machine-generated draft
GFUNC(0x1fce78, u32, sub_1FCE78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x34) = 0xffffffff;
    *G<u32>(r0 + 0x54) = 0xffffffff;
    return r0 + 0x38;
}

// 0x1fce88: machine-generated draft
GFUNC(0x1fce88, u32, sub_1FCE88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x1c) = 0xffffffff;
    return r0;
}

// 0x1fde9c: machine-generated draft
// not decompiled yet: sub_1FDE9C
GFUNC(0x1fde9c, u32, sub_1FDE9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 4);
    r3 = r0 + 4;
    r2 = t1;
    if (t1 != (r0 + 4)) {
    L_1fdeb0:
        t2 = *G<u32>(r2);
        t3 = *G<u32>(r2 + 8);
        if (t3 <= r1) { t4 = *G<u32>(r2 + 0xc); }
        r4 = r2;
        r5 = ((t3 <= r1) ? t4 : t3);
        r2 = t2;
        if (!((t3 <= r1) ? (r1 >= ((t3 <= r1) ? t4 : t3)) : (t3 >= r1))) {
            t5 = (u32)sub_1FDE9C(r4 + 0x14, r1);
            return ((t5 == 0) ? (r4 - 4) : t5);
        }
        r3 = r0 + 4;
        if (r2 != (r0 + 4)) goto L_1fdeb0;
    }
    return 0;
}

// 0x1feb48: machine-generated draft
// not decompiled yet: sub_1FB384
GFUNC(0x1feb48, u32, sub_1FEB48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t4{}, t5{}, t6{}, t9{};
    bool cnd_1feb60{}, cnd_1feb94{};
    t1 = *G<u8>(r0 + 0x96);
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if (t1 > 0) {
    L_1feb60:
        t4 = (u32)sub_1FB384(r4, *G<u32>(*G<u32>(r4 + 0x9c) + (r5 << 2)), r2, r3, f0, f1, 0, 0, f2, f3);
        t5 = *G<u8>(r4 + 0x96);
        cnd_1feb60 = t5 > ((r5 + 1) & 0xff);
        r0 = t5;
        r1 = r5 + 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_1feb60) goto L_1feb60;
    }
    t6 = *G<u8>(r4 + 0x95);
    r0 = t6;
    r5 = 0;
    if (t6 > 0) {
    L_1feb94:
        t9 = (u32)sub_1FB384(r4, *G<u32>(*G<u32>(r4 + 0x98) + ((r5 + (r5 << 1)) << 2)), r2, r3, f0, f1, 0, 0, f2, f3);
        t10 = *G<u8>(r4 + 0x95);
        cnd_1feb94 = t10 > ((r5 + 1) & 0xff);
        r0 = t10;
        r1 = r5 + 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_1feb94) goto L_1feb94;
    }
    return r0;
}

// 0x1ff32c: machine-generated draft
GFUNC(0x1ff32c, u32, sub_1FF32C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{};
    t1 = *G<float>(r0);
    t2 = *G<float>(r0 + 4);
    t3 = *G<float>(r0 + 8);
    *G<float>(r1) = t1 * (1.0f / sqrtf((((t1 * t1) + t2 * t2) + t3 * t3)));
    *G<float>(r1 + 4) = *G<float>(r0 + 4) * (1.0f / sqrtf((((t1 * t1) + t2 * t2) + t3 * t3)));
    *G<float>(r1 + 8) = *G<float>(r0 + 8) * (1.0f / sqrtf((((t1 * t1) + t2 * t2) + t3 * t3)));
    return r0;
}

// 0x1ff37c: machine-generated draft
GFUNC(0x1ff37c, float, sub_1FF37C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<float>(r0);
    t2 = *G<float>(r1);
    t3 = *G<float>(r0 + 4);
    t4 = *G<float>(r1 + 4);
    t5 = *G<float>(r0 + 8);
    return ((t1 * t2) + t3 * t4) + t5 * *G<float>(r1 + 8);
}

// 0x1ff448: machine-generated draft
GFUNC(0x1ff448, u32, sub_1FF448, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<float>(r2);
    t2 = *G<float>(r2 + 4);
    t3 = *G<float>(r1);
    t4 = *G<float>(r2 + 8);
    t5 = *G<float>(r1 + 4);
    t6 = *G<float>(r1 + 8);
    *G<float>(r0) = (t5 * t4) - t6 * t2;
    *G<float>(r0 + 4) = (t6 * t1) - t3 * t4;
    *G<float>(r0 + 8) = (t3 * t2) - t5 * t1;
    return r1;
}

// 0x1ff45c: machine-generated draft
GFUNC(0x1ff45c, u32, sub_1FF45C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r0);
    t4 = *G<float>(r1 + 8);
    t5 = *G<float>(r0 + 4);
    t6 = *G<float>(r0 + 8);
    *G<float>(r2) = (t5 * t4) - t6 * t2;
    *G<float>(r2 + 4) = (t6 * t1) - t3 * t4;
    *G<float>(r2 + 8) = (t3 * t2) - t5 * t1;
    return r0;
}

// 0x1ff490: machine-generated draft
// not decompiled yet: sub_1FF3A4
GFUNC(0x1ff490, float, sub_1FF490, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f1{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t10{}, t9{};
    bool cnd_1ff570{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0);
    *G<u32>(fr + 0x18) = t1;
    t2 = *G<u32>(r0 + 4);
    *G<u32>(fr + 0x1c) = t2;
    t3 = *G<u32>(r0 + 8);
    *G<u32>(fr + 0x20) = t3;
    t4 = *G<u32>(r1);
    *G<u32>(fr + 4) = t4;
    t5 = *G<u32>(r1 + 4);
    *G<u32>(fr + 8) = t5;
    t6 = *G<u32>(r1 + 8);
    *G<u32>(fr + 0xc) = t6;
    r3 = t1;
    r4 = 0x3727c5ac;
    r2 = t2;
    r6 = t3;
    r0 = 0xb727c5ac;
    r12 = t4;
    r5 = t5;
    r1 = t6;
    if ((s32)t1 < (s32)0x3727c5ac) {
        if (r3 < r0) {
            if ((s32)r2 < (s32)r4) {
                if (r2 < r0) {
                    if ((s32)r6 < (s32)r4) {
                        if (r6 < r0) goto L_1ff530;
                    }
                }
            }
        }
    }
    if ((s32)r12 >= (s32)r4) goto L_1ff53c;
    if (r12 >= r0) goto L_1ff53c;
    if ((s32)r5 >= (s32)r4) goto L_1ff53c;
    if (r5 >= r0) goto L_1ff53c;
    if ((s32)r1 >= (s32)r4) goto L_1ff53c;
    if (r1 >= r0) goto L_1ff53c;
L_1ff530:
    f0 = 0.0f;
L_1ff534:
    return f0;
L_1ff53c:
    t7 = (u32)sub_1FF3A4(fr + 0x18);
    t8 = (u32)sub_1FF3A4(fr + 4);
    t9 = subf_1FF37C(fr + 0x18, fr + 4);
    r0 = f2u(fabsf(t9));
    r1 = fr + 4;
    r2 = 0;
    r14 = 0;
    f0 = (((s32)f2u(fabsf(t9)) < (s32)r4) ? 1.5707963705062866f : t9);
    f1 = fabsf(t9);
    if ((s32)f2u(fabsf(t9)) < (s32)r4) goto L_1ff534;
    cnd_1ff570 = f2u(f0) > 0xbf800000;
    r1 = 0xbf800000;
    r0 = f2u(f0);
    f0 = ((f2u(f0) > 0xbf800000) ? -1.0f : f0);
    if (!(cnd_1ff570)) {
        r0 = f2u(f0);
        f0 = (((s32)f2u(f0) > (s32)0x3f800000) ? 1.0f : f0);
    }
    t10 = subf_1FB5AC(0, 0, 0, 0, f0);
    return t10;
}

// 0x1ffa18: machine-generated draft
GFUNC(0x1ffa18, u32, sub_1FFA18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_1ffa64{};
    t1 = *G<u32>(0x2f04cc);
    r1 = t1 + 0x6a0;
    r2 = t1;
    r3 = t1 + 0x458;
    if (r0 != 0x10) {
        t2 = *G<u32>(r3 + ((r0 + (r0 << 1)) << 3));
        *G<u32>((r1 + (r0 << 2)) + 4) = t2;
        *G<u32>((r1 + (r0 << 2)) + 0x4c) = t2;
        t3 = *G<u32>((r3 + ((r0 + (r0 << 1)) << 3)) + 8);
        t4 = ((t3 != 0x1400) ? (((t3 != 0x1400) ? (t3 - 0x1400) : t3) - 1) : ((t3 != 0x1400) ? (t3 - 0x1400) : t3));
        t5 = (((t3 == 0x1400) || (((t3 != 0x1400) ? (t3 - 0x1400) : t3) == 1)) ? 1 : t4);
        r12 = r0 + (r0 << 1);
        r2 = r1 + (r0 << 2);
        r1 = r3 + ((r0 + (r0 << 1)) << 3);
        r0 = t5;
        if (!((t3 == 0x1400) || (((t3 != 0x1400) ? (t3 - 0x1400) : t3) == 1))) {
            cnd_1ffa64 = r0 == 1;
            r0 = ((r0 == 1) ? 2 : r0);
            if (!(cnd_1ffa64)) {
                r0 = ((r0 == 5) ? 4 : ((r0 != 5) ? 0 : r0));
            }
        }
        t6 = *G<u32>(r1 + 0xc);
        if (t6 == 0) { t7 = *G<u32>(r1 + 4); }
        *G<u32>(r2 + 0x8c) = ((t6 == 0) ? (((t6 == 0) ? t7 : r1) * r0) : t6);
        return r0;
    }
    *G<u32>(r1) = 0;
    *G<u32>(r1 + 0x48) = 0;
    return 0;
}

// 0x2003ec: machine-generated draft
// not decompiled yet: sub_205EA4
GFUNC(0x2003ec, u32, sub_2003EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x24);
    r0 = t1;
    r3 = r1;
    r1 = r2;
    if ((t1 & 2) != 0) {
        return sub_205EA4(r3, r1, *G<u32>(0x2fd7c0));
    }
    return r0;
}

// 0x200680: machine-generated draft
// not decompiled yet: sub_2080C8, sub_2080F4
GFUNC(0x200680, u32, sub_200680, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{};
    bool cnd_200680{};
    *G<u8>(0x2f0570) = 0;
    cnd_200680 = r0 == 0;
    r1 = 0;
    r4 = ((r0 != 0) ? 0 : r4);
    r0 = 0x2f0570;
    if (!(cnd_200680)) {
        t1 = (u32)sub_2080F4(3);
        return sub_2080C8(r4, 0, r2);
    }
    return r0;
}

// 0x2006b8: machine-generated draft
GFUNC(0x2006b8, u32, sub_2006B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x2f0570);
    return t1;
}

// 0x20072c: machine-generated draft
// not decompiled yet: sub_20BAFC
GFUNC(0x20072c, u32, sub_20072C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_20BAFC(0x2f10b4, 0, r2, r3);
}

// 0x2008c4: machine-generated draft
// not decompiled yet: sub_12EFE8, sub_20D6E8
GFUNC(0x2008c4, u32, sub_2008C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_12EFE8(r0);
    r0 = t1 >> 0x1f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t1 >> 0x1f) != 0) {
        return sub_20D6E8(0, 0, 0, r3);
    }
    return r0;
}

// 0x2009d8: machine-generated draft
GFUNC(0x2009d8, u32, sub_2009D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t13{}, t17{}, t18{}, t19{}, t2{}, t3{};
    float t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 8);
    if (t1 == 0) { t2 = *G<u32>(r0 + 0x498); }
    t3 = (((t1 != 0) || (((t1 == 0) ? t2 : t1) != 0)) ? (((t1 == 0) ? t2 : t1) + 0x34) : ((t1 == 0) ? t2 : t1));
    if ((t1 != 0) || (((t1 == 0) ? t2 : t1) != 0)) { t4 = *G<float>(t3); }
    if ((t1 != 0) || (((t1 == 0) ? t2 : t1) != 0)) { t5 = *G<float>(t3 + 4); }
    if ((t1 != 0) || (((t1 == 0) ? t2 : t1) != 0)) { t6 = *G<float>(t3 + 8); }
    t7 = (((t1 != 0) || (((t1 == 0) ? t2 : t1) != 0)) ? t4 : 0.0f) * 0.01745329238474369f;
    t8 = (((t1 != 0) || (((t1 == 0) ? t2 : t1) != 0)) ? t5 : 0.0f) * 0.01745329238474369f;
    t9 = (((t1 != 0) || (((t1 == 0) ? t2 : t1) != 0)) ? t6 : 0.0f) * 0.01745329238474369f;
    t10 = *G<float>(r1);
    r2 = 0x3727c5ac;
    f0 = t10 - t7;
    f4 = 0.01745329238474369f;
    f1 = t9;
    f2 = t10;
    f3 = t8;
    r3 = f2u((t10 - t7));
    if ((s32)f2u((t10 - t7)) < (s32)0x3727c5ac) {
        r12 = f2u(f0);
        r3 = r2 | (r2 << 0x1a);
        if (f2u(f0) < (r2 | (r2 << 0x1a))) {
            t11 = *G<float>(r1 + 4);
            f0 = t11 - f3;
            r12 = f2u((t11 - f3));
            if ((s32)f2u((t11 - f3)) < (s32)r2) {
                r12 = f2u(f0);
                if (f2u(f0) < r3) {
                    t12 = *G<float>(r1 + 8);
                    f0 = t12 - f1;
                    r12 = f2u((t12 - f1));
                    if ((s32)f2u((t12 - f1)) < (s32)r2) {
                        r2 = f2u(f0);
                        if (f2u(f0) < r3) goto L_200ac0;
                    }
                }
            }
        }
    }
    t13 = *G<u32>(r0 + 0x5a8);
    *G<u32>(r0 + 0x5a8) = t13 | 0x20000;
    t14 = *G<float>(r1);
    t15 = *G<float>(r1 + 4);
    t16 = *G<float>(r1 + 8);
    t17 = *G<u32>(r0 + 8);
    r3 = t13 | 0x20000;
    f1 = t16 * 57.2957763671875f;
    f2 = t14 * 57.2957763671875f;
    f0 = t15 * 57.2957763671875f;
    f3 = t16;
    r1 = t17;
    if (t17 == 0) goto L_200ac4;
    *G<float>(r1 + 0x34) = f2;
    *G<float>(r1 + 0x38) = f0;
    *G<float>(r1 + 0x3c) = f1;
    t18 = *G<u8>(r1 + 0xb7);
    *G<u8>(r1 + 0xb7) = t18 & 0xcf;
    r0 = t18 & 0xcf;
L_200ac0:
    return r0;
L_200ac4:
    t19 = *G<u32>(r0 + 0x498);
    r0 = t19;
    if (t19 == 0) goto L_200ac0;
    *G<float>(r0 + 0x34) = f2;
    *G<float>(r0 + 0x38) = f0;
    *G<float>(r0 + 0x3c) = f1;
    *G<u8>(r0 + 0xb7) = *G<u8>(r0 + 0xb7) & 0xcf;
    return r0;
}

// 0x201c88: machine-generated draft
GFUNC(0x201c88, float, sub_201C88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    float t2{};
    t1 = *G<u32>(r0 + 4);
    if (t1 != 0) { t2 = *G<float>(t1 + 0x10); }
    return ((t1 == 0) ? 0.0f : ((t1 != 0) ? t2 : f0));
}

// 0x201ca0: machine-generated draft
// not decompiled yet: sub_12E3C4, sub_1FAF78
GFUNC(0x201ca0, u32, sub_201CA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t9{};
    t2 = (u32)sub_1FAF78(*G<u32>(0x2ef850), r1);
    t3 = *G<u8>(r0 + 0x49c);
    r4 = r0 + 0x364;
    r8 = r1;
    r14 = 0;
    r0 = t3;
    r1 = t2;
    if (t3 != 0) {
        if (r0 != 1) {
            if (r0 != 2) goto L_201db8;
        } else {
            t4 = *G<u32>(r4 + 0x134);
            r0 = t4;
            if (t4 == 0) goto L_201db8;
            t5 = *G<u16>(r1 + 0x1e);
            *G<u8>(r4 + 0x13f) = 1;
            t6 = *G<u32>(r4 + 0x134);
            t9 = vcallx(t6, 10, 0, *G<u32>(*G<u32>(t6) + 0x28), (t5 & 0xf0) >> 4, u2f(ftou((((float)((t5 & 0xf0) >> 4) * 255.0f) * 0.06666667014360428f))), u2f(ftou((((float)((t5 & 0xf00) >> 8) * 255.0f) * 0.06666667014360428f))), 0, 0, u2f(ftou((((float)((t5 & 0xf000) >> 0xc) * 255.0f) * 0.06666667014360428f))), ((float)((t5 & 0xf00) >> 8) * 255.0f) * 0.06666667014360428f, 0, 0, (float)((t5 & 0xf0) >> 4));
            t10 = (r9 & 0xffffff00) | (ftou((((float)((t5 & 0xf000) >> 0xc) * 255.0f) * 0.06666667014360428f)) & 0xff);
            t11 = (t10 & 0xffff00ff) | ((ftou((((float)((t5 & 0xf00) >> 8) * 255.0f) * 0.06666667014360428f)) << 8) & 0xff00);
            t12 = (t11 & 0xff00ffff) | ((ftou((((float)((t5 & 0xf0) >> 4) * 255.0f) * 0.06666667014360428f)) << 0x10) & 0xff0000);
            *G<u32>(t9 + 0x14) = (t12 & 0xffffff) | 0xff000000;
            r0 = t9;
            r1 = (t12 & 0xffffff) | 0xff000000;
            r3 = (ftou((((float)((t5 & 0xf0) >> 4) * 255.0f) * 0.06666667014360428f)) << 0x10) & 0xff0000;
            r2 = 0xff;
            r5 = ftou((((float)((t5 & 0xf00) >> 8) * 255.0f) * 0.06666667014360428f));
            r7 = ftou((((float)((t5 & 0xf000) >> 0xc) * 255.0f) * 0.06666667014360428f)) & 0xff;
            r6 = ftou((((float)((t5 & 0xf0) >> 4) * 255.0f) * 0.06666667014360428f));
            r14 = 0;
            goto L_201db8;
        }
    }
    t13 = (u32)sub_12E3C4(r4 + 4, r1);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_201db8:
    *G<u8>(r4 + 0x13e) = r8;
    return r0;
}

// 0x20206c: machine-generated draft
GFUNC(0x20206c, u32, sub_20206C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 8);
    r1 = t1;
    if ((t1 & 2) == 0) {
        *G<u32>(r0 + 8) = r1 | 2;
        t2 = *G<u32>(r0 + 4);
        t3 = *G<u8>(t2 + 0x34);
        *G<u8>(t2 + 0x34) = (t3 & 0xfffffff9) | 1;
        r1 = (t3 & 0xfffffff9) | 1;
        r0 = t2;
    }
    return r0;
}

// 0x202098: machine-generated draft
// not decompiled yet: sub_130E00, sub_1FCE94, sub_204D94
GFUNC(0x202098, u32, sub_202098, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t10{}, t13{}, t2{}, t3{}, t4{}, t5{};
    float t11{}, t12{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = (u32)sub_1FCE94(fr + 0x28, r0 + 0x80);
    t2 = *G<u32>(r1);
    t3 = *G<u32>(r1 + 4);
    *G<u32>(fr + 0x1c) = t2;
    *G<u32>(fr + 0x20) = t3;
    *G<float>(fr + 0x24) = 0.0f;
    t4 = (u32)sub_204D94(fr + 0x10, fr + 0x28, fr + 0x1c);
    t5 = (u32)sub_130E00(fr + 0, r0);
    t6 = *G<float>(fr + 0);
    t7 = *G<float>(fr + 0x10);
    t8 = *G<float>(fr + 0x14);
    if (t6 <= t7) { t9 = *G<float>(fr + 8); }
    t10 = !(t6 <= t7) || (!(t6 <= t7) || !(t7 <= ((t6 <= t7) ? t9 : t6)));
    r4 = r1;
    r5 = r0;
    r2 = 0;
    r14 = 0;
    f0 = t7;
    f1 = t8;
    f2 = ((t6 <= t7) ? t9 : t6);
    r3 = 0;
    r1 = r0;
    r0 = fr + 0x10;
    if (t10 == 0) {
        t11 = *G<float>(fr + 0xc);
        if (t11 <= f1) { t12 = *G<float>(fr + 4); }
        t13 = (((t11 <= f1) && ((t11 <= f1) && (f1 <= ((t11 <= f1) ? t12 : t11)))) ? 1 : r0);
        f0 = ((t11 <= f1) ? t12 : t11);
        r0 = t13;
        if ((t11 <= f1) && ((t11 <= f1) && (f1 <= ((t11 <= f1) ? t12 : t11)))) goto L_202128;
    }
    r0 = 0;
L_202128:
    return r0;
}

// 0x202134: machine-generated draft
GFUNC(0x202134, u32, sub_202134, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    *G<u16>(r1) = *G<u16>(r0 + 0x10);
    *G<u16>(r2) = *G<u16>(r0 + 0x12);
    t3 = (u32)(s32)*G<s8>(r0 + 0x18);
    return t3;
}

// 0x202bb0: machine-generated draft
GFUNC(0x202bb0, u32, sub_202BB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    if (r0 < 0x20) {
        t1 = *G<u32>(0x2f04f8);
        t2 = *G<u32>((t1 + (r0 << 2)) + 0x828);
        if (t2 != 0) { t3 = *G<u32>(t2); }
        r1 = t1;
        r0 = ((t2 != 0) ? t3 : t2);
        if (t2 != 0) goto L_202bd8;
    }
    r0 = 0;
L_202bd8:
    return r0;
}

// 0x202e58: machine-generated draft
GFUNC(0x202e58, u32, sub_202E58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r6{}, r12{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(0x2f01a8);
    t2 = *G<u32>(0x2f01ac);
    if (((t1 + (r1 << 2)) + 8) >= t2) { *G<u32>(0x2f01a8) = t2; }
    r2 = 0x2f01a8;
    r12 = t1;
    r3 = t2;
    r4 = (t1 + (r1 << 2)) + 8;
    if (((t1 + (r1 << 2)) + 8) < t2) {
        if (r1 != 0) {
            *G<u32>(r12) = 0;
            *G<u32>(r12 + 4) = r0 | ((r1 - 1) << 0x14);
            *G<u32>(r2) = r12 + 8;
            t3 = (r12 + 8) + (((((r1 - 1) & 1) != 0) ? r1 : (r1 - 1)) << 2);
            *G<u32>(r2) = t3;
            r4 = 0;
            r6 = r0 | ((r1 - 1) << 0x14);
            r1 = ((((r1 - 1) & 1) != 0) ? r1 : (r1 - 1));
            r0 = t3;
        }
    }
    return r0;
}

// 0x202f40: machine-generated draft
GFUNC(0x202f40, u32, sub_202F40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    t2 = *G<u32>(*G<u32>(r1 + 0x4c) + 0xcc);
    r1 = t2;
    if ((s32)t2 > (s32)0) {
        t3 = *G<u32>(r0);
        *G<u8>(t3) = 0;
        r1 = t3;
        r0 = 0;
    }
    return r0;
}

// 0x202f60: machine-generated draft
// not decompiled yet: sub_20A544, sub_20DE98
GFUNC(0x202f60, u32, sub_202F60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_202f94{}, cnd_202ff4{};
    *G<u32>(r0) = 0x2dec20;
    *G<u32>(r0 + 0x18) = 0;
    t1 = (u32)sub_20DE98(r0 + 0x1c, 0x150);
    r1 = 0;
    r7 = r0;
    r8 = 0;
    r5 = r0 + 0x18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    r4 = 0;
    r0 = t1;
L_202f94:
    *G<u8>((r5 + r4) + 0x154) = r8;
    t2 = (u32)sub_20A544((r5 + (((r4 << 3) - r4) << 4)) + 0x160);
    *G<u8>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0) = r8;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a4) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a8) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6ac) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6b0) = f16;
    cnd_202f94 = (r4 + 1) < 0xc;
    r0 = (r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_202f94) goto L_202f94;
    *G<u32>(r7 + 0x7a8) = r8;
    t3 = (u32)sub_20DE98(r7 + 0x7ac, 0x150);
    r6 = r7 + 0x7a8;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
L_202ff4:
    *G<u8>((r6 + r4) + 0x154) = r8;
    t4 = (u32)sub_20A544((r6 + (((r4 << 3) - r4) << 4)) + 0x160);
    *G<u8>((r6 + ((r4 + (r4 << 2)) << 2)) + 0x6a0) = r8;
    *G<float>((r6 + ((r4 + (r4 << 2)) << 2)) + 0x6a4) = f16;
    *G<float>((r6 + ((r4 + (r4 << 2)) << 2)) + 0x6a8) = f16;
    *G<float>((r6 + ((r4 + (r4 << 2)) << 2)) + 0x6ac) = f16;
    *G<float>((r6 + ((r4 + (r4 << 2)) << 2)) + 0x6b0) = f16;
    cnd_202ff4 = (r4 + 1) < 0xc;
    r0 = (r6 + ((r4 + (r4 << 2)) << 2)) + 0x6a0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_202ff4) goto L_202ff4;
    t5 = *G<u32>(r7 + 0xc);
    t7 = (u32)HAND(Heap_FreeNonNull(*G<u32>(0x2ef7e4), t5));
    t8 = *G<u32>(r7 + 0x10);
    t10 = (u32)HAND(Heap_FreeNonNull(*G<u32>(0x2ef7e4), t8));
    return r7;
}

// 0x203530: machine-generated draft
GFUNC(0x203530, u32, sub_203530, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{};
    u32 t13{};
    float t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<float>(r1);
    t2 = *G<float>(r2 + 8);
    t3 = *G<float>(r1 + 0xc);
    t4 = *G<float>(r2);
    t5 = *G<float>(r2 + 4);
    t6 = *G<float>(r1 + 0x10);
    t7 = *G<float>(r2 + 0x14);
    t8 = *G<float>(r1 + 4);
    t9 = *G<float>(r2 + 0xc);
    t10 = *G<float>(r2 + 0x10);
    t11 = *G<float>(r1 + 0x14);
    t12 = *G<float>(r1 + 8);
    t13 = (((r0 != r1) && (r0 != r2)) ? r0 : (((r0 == r1) || (r0 == r2)) ? (fr + 0) : r3));
    *G<float>(t13) = (t1 * t4) + t8 * t9;
    *G<float>(t13 + 0xc) = (t3 * t4) + t6 * t9;
    *G<float>(t13 + 0x10) = (t3 * t5) + t6 * t10;
    *G<float>(t13 + 0x14) = ((t3 * t2) + t6 * t7) + t11;
    *G<float>(t13 + 4) = (t1 * t5) + t8 * t10;
    *G<float>(t13 + 8) = ((t1 * t2) + t8 * t7) + t12;
    f0 = (t1 * t5) + t8 * t10;
    f9 = (t3 * t2) + t6 * t7;
    f3 = (t3 * t5) + t6 * t10;
    f8 = (t3 * t4) + t6 * t9;
    f12 = (t1 * t2) + t8 * t7;
    f7 = t5;
    f2 = ((t3 * t2) + t6 * t7) + t11;
    f4 = t7;
    f13 = (t1 * t4) + t8 * t9;
    f1 = ((t1 * t2) + t8 * t7) + t12;
    r2 = r2 + 0xc;
    f5 = t9;
    f6 = t10;
    f11 = t11;
    f10 = t12;
    r3 = t13;
    r12 = t13 + 4;
    r1 = fr + 0;
    if (t13 == (fr + 0)) {
        if (r0 != r1) {
            t14 = *G<float>(fr + 0);
            t15 = *G<float>(fr + 4);
            t16 = *G<float>(fr + 8);
            t17 = *G<float>(fr + 0xc);
            t18 = *G<float>(fr + 0x10);
            t19 = *G<float>(fr + 0x14);
            *G<float>(r0) = t14;
            *G<float>(r0 + 4) = t15;
            *G<float>(r0 + 8) = t16;
            *G<float>(r0 + 0xc) = t17;
            *G<float>(r0 + 0x10) = t18;
            *G<float>(r0 + 0x14) = t19;
            f0 = t14;
            f1 = t15;
            f2 = t16;
            f3 = t17;
            f4 = t18;
            f5 = t19;
        }
    }
    return r0;
}

// 0x2036bc: machine-generated draft
GFUNC(0x2036bc, u32, sub_2036BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t18{};
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    t1 = *G<float>(r1 + 8);
    t2 = *G<float>(r1 + 0xc);
    t3 = *G<float>(r1);
    t4 = *G<float>(r1 + 4);
    r4 = r1;
    r5 = r0;
    f0 = t1;
    f3 = t2;
    f4 = 0.0f;
    f19 = 1.5707963705062866f;
    f18 = 0.02454369328916073f;
    f17 = 2.0f;
    f1 = t3;
    f2 = t4;
    f16 = (t3 * t4) + t1 * t2;
    r1 = 0x3efffeb0;
    r0 = f2u(((t3 * t4) + t1 * t2));
    if ((s32)f2u(((t3 * t4) + t1 * t2)) > (s32)0x3efffeb0) {
        *G<float>(r5) = f4;
        t5 = *G<float>(r4);
        t7 = subf_1FCD28(0, 0, 0, 0, t5, *G<float>(r4 + 0xc), 0, 0, 0.0f, f3);
        *G<float>(r5 + 4) = (t7 * f18) * f17;
        *G<float>(r5 + 8) = f19;
        f0 = (t7 * f18) * f17;
        r0 = 0;
        r1 = 0;
        r14 = 0;
    } else {
        r1 = 0xbefffeb0;
        r0 = f2u(f16);
        if (f2u(f16) > 0xbefffeb0) {
            *G<float>(r5) = f4;
            t8 = *G<float>(r4);
            t10 = subf_1FCD28(0, 0, 0, 0, t8, *G<float>(r4 + 0xc), 0, 0, 0.0f, f3);
            *G<float>(r5 + 4) = (t10 * f18) * f17;
            *G<float>(r5 + 8) = -1.5707963705062866f;
            f0 = (t10 * f18) * f17;
            f1 = -1.5707963705062866f;
            r0 = r5 + 4;
            r1 = 0;
            r14 = 0;
        } else {
            t11 = subf_1FCD28(0, 0, 0, 0, ((f1 * f3) - f2 * f0) * f17, ((f3 * f3) - f0 * f0) + ((f2 * f2) - f1 * f1), 0, 0, 0.0f, f3);
            *G<float>(r5) = t11 * f18;
            t12 = *G<float>(r4 + 4);
            t13 = *G<float>(r4);
            t14 = *G<float>(r4 + 8);
            t16 = subf_1FCD28(0, 0, 0, 0, ((t12 * *G<float>(r4 + 0xc)) - t13 * t14) * f17, ((f3 * f3) - f0 * f0) - ((f2 * f2) - f1 * f1), 0, 0, 0.0f, t14);
            *G<float>(r5 + 4) = t16 * f18;
            f21 = (f3 * f3) - f0 * f0;
            f20 = (f2 * f2) - f1 * f1;
            r0 = f2u((f16 * f17));
            r1 = 0;
            r14 = 0;
            r4 = r4 + 8;
            f0 = f16 * f17;
            if ((s32)f2u((f16 * f17)) < (s32)0x3f800000) {
                r1 = 0xbf800000;
                r0 = f2u(f0);
                f19 = ((f2u(f0) >= 0xbf800000) ? 4.71238899230957f : f19);
                if (f2u(f0) < 0xbf800000) {
                    t17 = subf_1FCBF0(0, 0, 0, 0, f0);
                    t18 = xr.r1;
                    r0 = 0;
                    r1 = t18;
                    r2 = 0;
                    r14 = 0;
                    f0 = t17;
                    f19 = t17;
                }
            }
            *G<float>(r5 + 8) = f19;
        }
    }
    return r5;
}

// 0x203968: machine-generated draft
GFUNC(0x203968, u32, sub_203968, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r0);
    t5 = *G<float>(r0 + 0x10);
    t6 = *G<float>(r0 + 0x20);
    t7 = *G<float>(r0 + 0x24);
    t8 = *G<float>(r0 + 4);
    t9 = *G<float>(r0 + 0x14);
    t10 = *G<float>(r0 + 0x28);
    t11 = *G<float>(r0 + 8);
    t12 = *G<float>(r0 + 0x18);
    *G<float>(r2) = ((t4 * t1) + t8 * t2) + t11 * t3;
    *G<float>(r2 + 4) = ((t5 * t1) + t9 * t2) + t12 * t3;
    *G<float>(r2 + 8) = ((t6 * t1) + t7 * t2) + t10 * t3;
    return r0;
}

// 0x2044e8: machine-generated draft
// not decompiled yet: sub_129CE0, sub_129DAC, sub_1FFE3C, sub_204598
GFUNC(0x2044e8, u32, sub_2044E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t5{}, t7{}, t8{};
    t1 = (u32)sub_204598(r0, 0, r2, 0, f0);
    t3 = (u32)sub_129CE0(*G<u32>(r0), 3);
    t5 = (u32)sub_129DAC(*G<u32>(r0), 0x18, 4);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r0;
    r0 = t5;
    if (t5 != 0) {
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0;
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0 + 0xc) = 0;
        *G<u32>(r0 + 0x10) = 0;
        *G<u32>(r0 + 0x14) = 0;
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0;
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0 + 0xc) = r0 + 0xc;
        *G<u32>(r0 + 0x10) = r0 + 0xc;
        *G<u8>(r0 + 0x14) = 1;
        t7 = (u32)sub_1FFE3C(r0 + 8, *G<u32>(r0 + 0xc), r0 + 0xc);
        t8 = (u32)HAND(List_InsertBefore(r5 + 4, r5 + 8, r0));
        r1 = 0;
        r4 = r0;
        r3 = 0;
        r2 = r0;
        r14 = 0;
        r0 = 1;
    }
    return r0;
}
