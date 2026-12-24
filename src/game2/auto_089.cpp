// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x37b614: machine-generated draft
// not decompiled yet: sub_2910B0, sub_291598
GFUNC(0x37b614, u32, sub_37B614, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t18{}, t19{}, t2{}, t24{}, t3{}, t4{}, t5{};
    t1 = *G<u16>(r2 + 2);
    *G<u8>((r0 + r1) + 6) = ((t1 != 0) ? 1 : t1);
    t2 = (u32)sub_291598();
    t3 = *G<u16>(r2);
    if ((t3 & 1) != 0) { t4 = *G<u16>(r2 + 2); }
    if ((t3 & 1) != 0) { *G<u16>((t2 + (((r1 + (r1 << 2)) + (r1 << 3)) << 2)) + 0x2a) = (((t3 & 1) != 0) ? t4 : t3); }
    t5 = *G<u16>(r2);
    r4 = r1;
    r0 = t2 + (((r1 + (r1 << 2)) + (r1 << 3)) << 2);
    r5 = r2;
    r14 = 0;
    r3 = t5;
    r12 = (r1 + (r1 << 2)) + (r1 << 3);
    if ((t5 & 4) != 0) {
        *G<u16>(r0 + 0x2e) = *G<u16>(r2 + 6);
        *G<u16>(r0 + 0x44) = *G<u16>(r2 + 0x1c);
        *G<u16>(r0 + 0x46) = *G<u16>(r2 + 0x1e);
        *G<u16>(r0 + 0x48) = *G<u16>(r2 + 0x20);
        *G<u16>(r0 + 0x4a) = *G<u16>(r2 + 0x22);
        *G<u16>(r0 + 0x4c) = *G<u16>(r2 + 0x24);
        *G<u16>(r0 + 0x4e) = *G<u16>(r2 + 0x26);
        *G<u16>(r0 + 0x50) = *G<u16>(r2 + 0x28);
        *G<u16>(r0 + 0x52) = *G<u16>(r2 + 0x2a);
        *G<u16>(r0 + 0x54) = *G<u16>(r2 + 0x2c);
        *G<u16>(r0 + 0x56) = *G<u16>(r2 + 0x2e);
        *G<u16>(r0 + 0x58) = *G<u16>(r2 + 0x30);
        t18 = *G<u16>(r2 + 0x32);
        *G<u16>(r0 + 0x5a) = t18;
        r3 = t18;
    }
    t19 = *G<u16>(r2);
    r3 = t19;
    if ((t19 & 2) != 0) {
        *G<u32>(r0 + 0x30) = *G<u32>(r2 + 8);
        *G<u32>(r0 + 0x34) = *G<u32>(r2 + 0xc);
        *G<u32>(r0 + 0x38) = *G<u32>(r2 + 0x10);
        *G<u32>(r0 + 0x3c) = *G<u32>(r2 + 0x14);
        t24 = *G<u32>(r2 + 0x18);
        *G<u32>(r0 + 0x40) = t24;
        r3 = t24;
    }
    return sub_2910B0(0x60113c, r1, r2);
}

// 0x37b718: machine-generated draft
// not decompiled yet: sub_2912E0, sub_37AB7C
GFUNC(0x37b718, u32, sub_37B718, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    const Frame fr(80, 32);   // 48 bytes of locals, 8 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    *G<u32>(fr + 56) = a6;
    *G<u32>(fr + 60) = a7;
    *G<u32>(fr + 64) = a8;
    *G<u32>(fr + 68) = a9;
    *G<u32>(fr + 72) = a10;
    *G<u32>(fr + 76) = a11;
    t1 = *G<u32>(fr + 0x30);
    t2 = *G<u32>(fr + 0x34);
    t3 = *G<u32>(fr + 0x38);
    t4 = (u32)sub_2912E0(0, r1);
    *G<u32>(fr + 0) = r3;
    *G<u32>(fr + 4) = t1;
    *G<u32>(fr + 8) = t2;
    *G<u32>(fr + 0xc) = t3;
    t6 = (u32)sub_37AB7C(t4, r0, r1, r2, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t6;
}

// 0x37b758: machine-generated draft
// not decompiled yet: sub_3200BC
GFUNC(0x37b758, u32, sub_37B758, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = *G<u8>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_3200BC(r4 + 0x34, 0, 0, r3);
        *G<u8>(r4) = 1;
        r0 = 1;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x37b780: machine-generated draft
// not decompiled yet: sub_320240, sub_320294
GFUNC(0x37b780, u32, sub_37B780, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t7{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0);
    r6 = r0;
    r7 = r1;
    r5 = r2;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_320294(r6 + 0x34, 0, 0, r3);
        t4 = *G<u32>((r6 + (r7 << 2)) + 0x14);
        r4 = r6 + 0x34;
        r0 = r6 + (r7 << 2);
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            *G<u32>(fr + 0) = r5;
            *G<u32>(fr + 4) = r5 + 0x280;
            *G<u32>(fr + 8) = r5 + 0x500;
            *G<u32>(fr + 0xc) = r5 + 0x780;
            t5 = *G<u32>(r0 + 0x14);
            t7 = fcallx(t5, fr + 0, 0xa0, *G<u32>(r0 + 0x1c), t5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            r6 = fr + 4;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r0 = t7;
            r14 = 0;
        }
        return sub_320240(r4);
    }
    return r0;
}

// 0x37b800: machine-generated draft
// not decompiled yet: sub_290ED8, sub_290F1C, sub_290F88, sub_290FF4, sub_291064, sub_3166F4, sub_320240, sub_320294, sub_37C108, sub_37C14C, sub_37C460, sub_37C4A8
GFUNC(0x37b800, u32, sub_37B800, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t19{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t2{}, t5{};
    t1 = *G<u8>(r0);
    r4 = r0;
    f16 = 1.0f;
    r0 = t1;
    if (t1 != 0) {
        *G<float>(r4 + 4) = f16;
        t2 = *G<float>(r4 + 8);
        t3 = (u32)sub_291064(0x60113c, 0, 0, 0, f16 * t2);
        f0 = f16 * t2;
        r0 = t3;
        f1 = t2;
        r1 = 0;
        r14 = 0;
    }
    t4 = *G<u8>(r4);
    r0 = t4;
    if (t4 != 0) {
        *G<float>(r4 + 8) = f16;
        t5 = *G<float>(r4 + 4);
        t6 = (u32)sub_291064(0x60113c, 0, 0, 0, t5 * f16);
        f0 = t5 * f16;
        r0 = t6;
        f1 = t5;
        r1 = 0;
        r14 = 0;
    }
    t7 = *G<u8>(r4);
    f0 = f16;
    r0 = t7;
    r1 = 0;
    if (t7 != 0) {
        *G<float>(r4 + 0xc) = f0;
        t8 = (u32)sub_290FF4(0x60113c, r1, 0, 0, f0);
        r0 = t8;
        r1 = 0;
        r14 = 0;
    }
    t9 = *G<u8>(r4);
    f0 = f16;
    r0 = t9;
    r1 = 1;
    if (t9 != 0) {
        *G<float>(r4 + 0x10) = f0;
        t10 = (u32)sub_290FF4(0x60113c, r1, 0, 0, f0);
        r0 = t10;
        r1 = 0;
        r14 = 0;
    }
    t11 = (u32)sub_320294(r4 + 0x34, 0, 0, r3);
    *G<u32>(r4 + 0x14) = 0;
    *G<u32>(r4 + 0x1c) = 0;
    t13 = (u32)(s32)*G<s8>(r4 + 0x30);
    t14 = (u32)sub_290F88(0x60113c, 0, t13);
    t15 = (u32)sub_320240(r4 + 0x34);
    t17 = (u32)sub_320294(r4 + 0x34, 0, 0, 0);
    *G<u32>(r4 + 0x18) = 0;
    *G<u32>(r4 + 0x20) = 0;
    t19 = (u32)(s32)*G<s8>(r4 + 0x31);
    t20 = (u32)sub_290F88(0x60113c, 1, t19);
    t21 = (u32)sub_320240(r4 + 0x34);
    *G<u8>(r4 + 0x24) = 0;
    t23 = (u32)sub_290F1C(0x60113c, 0, 0);
    *G<u8>(r4 + 0x25) = 0;
    t24 = (u32)sub_290F1C(0x60113c, 1, 0);
    *G<u16>(r4 + 0x2a) = 0x8000;
    t25 = (u32)sub_37C14C(0x60113c, 0x8000);
    *G<u16>(r4 + 0x28) = 0x7fff;
    t26 = (u32)sub_37C4A8(0x60113c, 0x7fff);
    t27 = (u32)sub_3166F4();
    r6 = 1;
    r0 = t27;
    r7 = 0;
    r8 = 0;
    r5 = 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t27 != 0) {
        *G<u8>(r4 + 1) = r5;
        t28 = (u32)sub_37C460(0x60113c, r5);
        r0 = t28;
        r1 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x30) = 0;
    *G<u8>(r4 + 0x31) = 0;
    *G<u16>(r4 + 0x32) = 2;
    t29 = (u32)sub_290ED8(0x60113c, 2);
    *G<u8>(r4 + 3) = 0;
    return sub_37C108(0x60113c, 0);
}

// 0x37b9bc: machine-generated draft
// not decompiled yet: sub_291064
GFUNC(0x37b9bc, u32, sub_37B9BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0);
    r1 = t1;
    if (t1 != 0) {
        *G<float>(r0 + 4) = f0;
        return sub_291064(0x60113c, 0, 0, 0, f0 * *G<float>(r0 + 8));
    }
    return r0;
}

// 0x37b9e4: machine-generated draft
// not decompiled yet: sub_290ED8, sub_290F1C, sub_290F88, sub_290FF4, sub_291064, sub_37C108, sub_37C14C, sub_37C460, sub_37C4A8, sub_37C558, sub_37CD90
GFUNC(0x37b9e4, u32, sub_37B9E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{};
    u32 t10{}, t12{}, t14{}, t16{}, t18{}, t20{}, t22{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t1{}, t2{}, t4{};
    bool cnd_37ba40{};
    t1 = *G<float>(r0 + 4);
    t2 = *G<float>(r0 + 8);
    t3 = (u32)sub_291064(0x60113c, 0, 0, 0, t1 * t2);
    r4 = r0;
    f0 = t1 * t2;
    f1 = t2;
    r1 = 0;
    r14 = 0;
    r5 = 0;
    r0 = t3;
L_37ba04:
    t4 = *G<float>((r4 + ((u32)(s32)(s8)r5 << 2)) + 0xc);
    t5 = (u32)sub_290FF4(0x60113c, (u32)(s32)(s8)r5, 0, 0, t4);
    t6 = *G<u32>((r4 + ((u32)(s32)(s8)r5 << 2)) + 0x14);
    r0 = t6;
    r6 = (u32)(s32)(s8)r5;
    r1 = 0;
    r7 = r4 + ((u32)(s32)(s8)r5 << 2);
    f0 = t4;
    r14 = 0;
    if (t6 == 0) {
        t7 = *G<u8>((r4 + r6) + 0x30);
        r0 = t7;
        r2 = ((t7 == 0) ? 0 : r2);
        if (t7 == 0) goto L_37ba40;
    }
    r2 = 1;
L_37ba40:
    t8 = (u32)sub_290F88(0x60113c, r6, r2);
    t9 = (u32)(s32)*G<s8>((r4 + r6) + 0x24);
    t10 = (u32)sub_290F1C(0x60113c, r6, t9);
    cnd_37ba40 = (s32)(r5 + 1) < (s32)2;
    r0 = t10;
    r1 = 0;
    r14 = 0;
    r2 = t9;
    r5 = r5 + 1;
    if (cnd_37ba40) goto L_37ba04;
    t12 = (u32)sub_37C558(0x60113c, *G<u8>(r4 + 2));
    t14 = (u32)sub_37C460(0x60113c, *G<u8>(r4 + 1));
    t16 = (u32)sub_37C4A8(0x60113c, *G<u16>(r4 + 0x28));
    t18 = (u32)sub_37CD90(0x60113c, *G<u8>(r4 + 0x27));
    t20 = (u32)sub_37C14C(0x60113c, *G<u16>(r4 + 0x2a));
    t22 = (u32)sub_290ED8(0x60113c, *G<u16>(r4 + 0x32));
    *G<u32>(r4 + 0x2c) = 0;
    return sub_37C108(0x60113c, *G<u8>(r4 + 3));
}

// 0x37bad0: machine-generated draft
// not decompiled yet: sub_290FF4
GFUNC(0x37bad0, u32, sub_37BAD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0);
    r2 = t1;
    if (t1 != 0) {
        *G<float>((r0 + (r1 << 2)) + 0xc) = f0;
        return sub_290FF4(0x60113c, r1, 0, 0, f0);
    }
    return r0;
}

// 0x37baf4: machine-generated draft
// not decompiled yet: sub_3166F4, sub_37C558
GFUNC(0x37baf4, u32, sub_37BAF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{};
    t1 = (u32)sub_3166F4();
    r5 = r0;
    r4 = r1;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r5 + 2) = r4;
        return sub_37C558(0x60113c, r4);
    }
    return r0;
}

// 0x37bb28: machine-generated draft
// not decompiled yet: sub_290F88, sub_320240, sub_320294
GFUNC(0x37bb28, u32, sub_37BB28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_37bb28{};
    t1 = (u32)sub_320294(r0 + 0x34, 0, 0, r3);
    t2 = xr.r1;
    *G<u32>((r0 + (r1 << 2)) + 0x14) = r2;
    *G<u32>((r0 + (r1 << 2)) + 0x1c) = r3;
    cnd_37bb28 = r2 == 0;
    r5 = r0;
    r4 = r0 + 0x34;
    r6 = r1;
    r7 = r2;
    r8 = r3;
    r14 = 0;
    r0 = (r0 + (r1 << 2)) + 0x14;
    r2 = 0;
    r3 = 0;
    r1 = t2;
    if (!(cnd_37bb28)) {
        t3 = (u32)sub_290F88(0x60113c, r6, 1);
        r0 = t3;
        r2 = 1;
        r1 = 0;
        r14 = 0;
    } else {
        t4 = (u32)(s32)*G<s8>((r5 + r6) + 0x30);
        t5 = (u32)sub_290F88(0x60113c, r6, t4);
        r0 = t5;
        r1 = 0;
        r2 = t4;
        r14 = 0;
    }
    return sub_320240(r4);
}

// 0x37bb94: machine-generated draft
// not decompiled yet: sub_290ED8
GFUNC(0x37bb94, u32, sub_37BB94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_37bb94{};
    cnd_37bb94 = (s32)r1 < (s32)2;
    r1 = (((s32)r1 < (s32)2) ? 2 : r1);
    if (!(cnd_37bb94)) {
        r1 = (((s32)r1 > (s32)3) ? 3 : r1);
    }
    *G<u16>(r0 + 0x32) = r1;
    return sub_290ED8(0x60113c, r1);
}

// 0x37bbb8: machine-generated draft
// not decompiled yet: sub_37C9C0
GFUNC(0x37bbb8, u32, sub_37BBB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_37C9C0(0x60113c, r1);
}

// 0x37bbc4: machine-generated draft
GFUNC(0x37bbc4, u32, sub_37BBC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x37bbc8: machine-generated draft
// not decompiled yet: sub_2912E0, sub_320240
GFUNC(0x37bbc8, u32, sub_37BBC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2912E0(0, r1);
    return sub_320240(t1 + 0x34);
}

// 0x37bbdc: machine-generated draft
GFUNC(0x37bbdc, u32, sub_37BBDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x54d2bc);
    return t1;
}

// 0x37bbec: machine-generated draft
// not decompiled yet: sub_37A850
GFUNC(0x37bbec, u32, sub_37BBEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_37A850(0x6010ec);
}

// 0x37bbf8: machine-generated draft
// not decompiled yet: sub_2915A4, sub_37B17C, sub_37C19C
GFUNC(0x37bbf8, u32, sub_37BBF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    t1 = (u32)(s32)*G<s8>(0x54d2b9);
    t2 = (u32)(s32)*G<s8>(0x54d2bb);
    r4 = 0x54d2b8;
    r0 = t1 | t2;
    r1 = t2;
    if ((t1 | t2) == 0) {
        if (*G<u8>(r4 + 5) != 0) { t4 = (u32)sub_37B17C(0, 0, 0, r3); }
        t5 = (u32)(s32)*G<s8>(0x1ff810c0);
        *G<u8>(r4 + 4) = t5;
        t6 = (u32)sub_2915A4(0x6010ec, t5);
        t7 = (u32)sub_37C19C(0x60113c, 0, 0, r3);
        *G<u8>(r4 + 5) = 1;
        r0 = 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x37bc54: machine-generated draft
// not decompiled yet: sub_290EBC, sub_2912E0, sub_31E9E0, sub_31EAE8
GFUNC(0x37bc54, u32, sub_37BC54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t2{}, t3{}, t5{}, t6{}, t7{};
    t1 = (u32)sub_2912E0(0, r1);
    t2 = xr.r1;
    *G<u8>(t1 + 0xf) = 1;
    r0 = 1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x60113c;
    r4 = t1;
    r7 = 0;
    r5 = 0x60243c;
L_37bc74:
    t3 = (u32)sub_31E9E0(r4 + 0x40, 0, 0, r3);
    t5 = *G<u32>(r4 + 0x28);
    if (t5 != 0) { t6 = *G<u32>(r4 + 0x2c); }
    if (t5 != 0) { t7 = fcall(t5, ((t5 != 0) ? t6 : t3)); }
    t10 = (u32)sub_290EBC(0x6010ec, 0, *G<u32>((r6 + (*G<u16>(r5 + 0x1c) << 3)) + 0x12f0), 0);
    t13 = (u32)sub_290EBC(0x6010ec, 1, *G<u32>((r6 + (*G<u16>(r5 + 0x1c) << 3)) + 0x12f4), 0);
    t14 = (u32)sub_31EAE8(r4 + 0x48, 0, 0, 0);
    t15 = *G<u8>(r4 + 0xf);
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 != 0) goto L_37bc74;
    return r0;
}

// 0x37bce8: machine-generated draft
// not decompiled yet: sub_37A894
GFUNC(0x37bce8, u32, sub_37BCE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_37A894(0, r0);
}

// 0x37bcf8: machine-generated draft
// not decompiled yet: sub_31EAE8
GFUNC(0x37bcf8, u32, sub_37BCF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)(s32)*G<s8>(0x54d2b8);
    t2 = (u32)(s32)*G<s8>(0x54d2b9);
    r0 = 0x54d2b8;
    r1 = t1;
    r2 = t2;
    if ((t1 & t2) != 0) {
        *G<u8>(r0 + 3) = 1;
        *G<u8>(r0 + 1) = 0;
        *G<u8>(r0 + 2) = 0;
        return sub_31EAE8(r0 + 8, 0, 0, r3);
    }
    return r0;
}

// 0x37bd34: machine-generated draft
// not decompiled yet: sub_31E940, sub_37CE38
GFUNC(0x37bd34, u32, sub_37BD34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)(s32)*G<s8>(0x54d2b8);
    t2 = (u32)(s32)*G<s8>(0x54d2b9);
    r4 = 0x54d2b8;
    r0 = t1 & ~t2;
    r1 = t2;
    if ((t1 & ~t2) != 0) {
        t3 = (u32)sub_31E940(r4 + 8, 1, 0, r3);
        *G<u8>(r4 + 2) = 1;
        t4 = (u32)sub_37CE38(0x60113c, 1);
        *G<u8>(r4 + 1) = 1;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r14 = 0;
        r5 = 1;
        r3 = 0;
    }
    return r0;
}

// 0x37bd7c: machine-generated draft
// not decompiled yet: sub_2F7B1C, sub_37D9A0
GFUNC(0x37bd7c, u32, sub_37BD7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u8>(r0 + 4) = 2;
    *G<u32>(r0 + 0x18) = 0x7fd8;
    *G<float>(r0 + 0x1c) = 1.0f;
    *G<u8>(r0 + 5) = 0;
    *G<u8>(r0 + 7) = 0;
    *G<u32>(r0 + 8) = 0;
    t1 = (u32)sub_2F7B1C(r0 + 0xc);
    *G<float>(r0 + 0x64) = 1.0f;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x34) = f2u(1.0f);
    *G<u32>(r0 + 0x38) = f2u(1.0f);
    *G<u32>(r0 + 0x3c) = f2u(0.0f);
    *G<u32>(r0 + 0x40) = f2u(0.0f);
    *G<u32>(r0 + 0x44) = f2u(0.0f);
    *G<u32>(r0 + 0x48) = f2u(0.0f);
    *G<u32>(r0 + 0x4c) = f2u(0.0f);
    *G<u32>(r0 + 0x50) = f2u(0.0f);
    *G<u32>(r0 + 0x54) = f2u(0.0f);
    *G<u32>(r0 + 0x58) = f2u(0.0f);
    *G<u32>(r0 + 0x5c) = f2u(0.0f);
    *G<u32>(r0 + 0x60) = f2u(0.0f);
    *G<u32>(r0 + 0x30) = 0;
    return sub_37D9A0(*G<u32>(r0 + 0x68));
}

// 0x37be58: machine-generated draft
// not decompiled yet: sub_37A230
GFUNC(0x37be58, u32, sub_37BE58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x20) = (((s32)(((s32)r1 > (s32)0x7fff) ? 0x7fff : r1) < (s32)0) ? 0 : (((s32)r1 > (s32)0x7fff) ? 0x7fff : r1));
    return sub_37A230(0x602740, r0, (((s32)(((s32)r1 > (s32)0x7fff) ? 0x7fff : r1) < (s32)0) ? 0 : (((s32)r1 > (s32)0x7fff) ? 0x7fff : r1)), r3);
}

// 0x37be8c: machine-generated draft
// not decompiled yet: sub_37E088
GFUNC(0x37be8c, u32, sub_37BE8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 7);
    t2 = ((r1 == 0) ? (((r1 != 0) ? (t1 | 2) : t1) & 0xfffffffd) : ((r1 != 0) ? (t1 | 2) : t1));
    *G<u8>(r0 + 7) = t2;
    return sub_37E088(*G<u32>(r0 + 0x68), t2 & 0xff);
}

// 0x37beac: machine-generated draft
// not decompiled yet: sub_37E494
GFUNC(0x37beac, u32, sub_37BEAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{};
    t1 = subf_30E9EC(0, 0, 0, 0, (float)((r1 > 0x3e80) ? 0x3e80 : r1) * 0.00800000037997961f, 0.00800000037997961f);
    t2 = ((sqrtf(((2.0f - t1) * (2.0f - t1) - 1.0f)) - (2.0f - t1)) + 1.0f) * 32768.0f;
    t3 = u2f(ftos(((sqrtf(((2.0f - t1) * (2.0f - t1) - 1.0f)) - (2.0f - t1)) * 32768.0f)));
    *G<u16>(r0 + 8) = ftos(t2);
    *G<u16>(r0 + 0xa) = 0 - f2u(t3);
    return sub_37E494(*G<u32>(r0 + 0x68), r0 + 8);
}

// 0x37bf38: machine-generated draft
// not decompiled yet: sub_37E524
GFUNC(0x37bf38, u32, sub_37BF38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x1c) = fselect((f0 >= 0.0f), f0, 0.0f);
    return sub_37E524(*G<u32>(r0 + 0x68), 0, 0, 0, f0);
}

// 0x37bf58: machine-generated draft
GFUNC(0x37bf58, u32, sub_37BF58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = r1;
    *G<float>(r0 + 0x54) = 0.0f;
    *G<float>(r0 + 0x44) = 0.0f;
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x58) = 0.0f;
    *G<float>(r0 + 0x48) = 0.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<float>(r0 + 0x5c) = 0.0f;
    *G<float>(r0 + 0x4c) = 0.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0 + 0x60) = 0.0f;
    *G<float>(r0 + 0x50) = 0.0f;
    *G<float>(r0 + 0x40) = 0.0f;
    return r0;
}

// 0x37bf98: machine-generated draft
// not decompiled yet: sub_291598, sub_2915F4, sub_3166F4, sub_31DDA8, sub_3200BC, sub_3204C0, sub_335BB8, sub_335BE4, sub_335C10, sub_37A340, sub_37B518, sub_37B9E4, sub_37C5A0
GFUNC(0x37bf98, u32, sub_37BF98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_3166F4();
    r4 = r0;
    r6 = r1;
    r14 = 0;
    r0 = ((t1 == 0) ? 0xc8a0a801 : t1);
    if (t1 != 0) {
        t2 = *G<u8>(0x1318 + r4);
        r0 = t2;
        if (t2 != 0) goto L_37c0e8;
        *G<u32>(fr + 0) = 0;
        t3 = (u32)sub_31DDA8(fr + 0, 1, r2, r3);
        r5 = 0;
        r1 = t3 >> 0x1f;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t3 >> 0x1f) == 0) {
            t4 = *G<u32>(fr + 0);
            *G<u32>(r4) = t4;
            r2 = t4;
            r0 = 0;
        }
        if ((r0 >> 0x1f) != 0) { t5 = (u32)sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        t8 = (u32)sub_335C10(*G<u32>(r4), 2, 2);
        r1 = 0;
        r0 = t8 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t8;
        if (!((s32)(t8 & 0x80000000) < 0)) goto L_37c034;
        t9 = *G<u32>(r4);
        r0 = t9;
        if (t9 != 0) {
            t10 = os_close(r0);
            *G<u32>(r4) = r5;
            r0 = t10;
        }
        r0 = r7;
    }
    return r0;
L_37c034:
    *G<u32>(fr + 8) = r5;
    t11 = (u32)sub_335BE4(fr + 8);
    r0 = t11 & 0x80000000;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((s32)(t11 & 0x80000000) < 0)) {
        t12 = *G<u32>(fr + 8);
        if (t12 != 0) { *G<u32>(r4 + 4) = t12; }
        r0 = t12;
        if (t12 != 0) {
            t13 = (u32)sub_335BB8(0x2000);
            t14 = (u32)sub_3200BC(r4 + 8, 0, 0, 0);
            t15 = (u32)sub_37C5A0(r4, r6, 0, 0);
            r0 = t15;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (r6 == 0) goto L_37c0d8;
            t16 = (u32)sub_37A340(0x602740);
            t17 = (u32)sub_37B9E4(0x609114, 0, 0);
            t18 = (u32)sub_2915F4();
            t19 = (u32)sub_291598();
            t20 = (u32)sub_37B518(t19);
            r0 = t20;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_37c0e8;
        }
    }
    return r1;
L_37c0d8:
    *G<u8>(0x15ac + r4) = 1;
    *G<u32>(r4 + 0x14) = r5;
    r0 = 0x15ac;
    r1 = 1;
L_37c0e8:
    return 0;
}

// 0x37c108: machine-generated draft
// not decompiled yet: sub_3166F4
GFUNC(0x37c108, u32, sub_37C108, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_3166F4();
    r4 = r0;
    r5 = r1;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = *G<u32>((r4 + (*G<u16>(0x131e + r4) << 2)) + 0x10a0);
        *G<u16>(t3 + 0xbc) = r5;
        t4 = *G<u32>(t3 + 0xc0);
        *G<u32>(t3 + 0xc0) = t4 | 0x10000;
        r0 = t3;
        r1 = t4 | 0x10000;
    }
    return r0;
}

// 0x37c14c: machine-generated draft
// not decompiled yet: sub_3166F4
GFUNC(0x37c14c, u32, sub_37C14C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_3166F4();
    r5 = r0;
    r4 = r1;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = *G<u32>((r5 + (*G<u16>(0x131e + r5) << 2)) + 0x10a0);
        *G<u16>(t3 + 0x22) = ((r4 > 0x8000) ? 0x8000 : r4);
        t4 = *G<u32>(t3);
        *G<u32>(t3) = t4 | 0x80000000;
        r0 = 1;
        r4 = ((r4 > 0x8000) ? 0x8000 : r4);
        r1 = t4 | 0x80000000;
    }
    return r0;
}

// 0x37c19c: machine-generated draft
// not decompiled yet: sub_290EBC, sub_2915F4, sub_3166F4, sub_3204C0, sub_379FC4, sub_37A30C, sub_37A374, sub_37A4EC, sub_37A71C, sub_37A79C
GFUNC(0x37c19c, u32, sub_37C19C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t23{}, t24{}, t25{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_3166F4();
    r4 = r0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_2915F4();
        t3 = *G<u16>(r4 + 0x131c);
        t4 = *G<u32>(0x12f0 + (r4 + (t3 << 3)));
        t5 = *G<u32>((r4 + (t3 << 3)) + 0x12f4);
        t6 = *G<u8>(0x15ac + r4);
        r7 = 0x6010ec;
        r8 = 0x602740;
        r0 = t6;
        r14 = 0;
        r5 = r4 + 0x1300;
        r9 = t2;
        r1 = 0x12f0;
        r6 = t4;
        r10 = t5;
        if (t6 != 0) {
            t7 = (u32)sub_290EBC(r7, 0, r6, r3);
            t8 = (u32)sub_290EBC(r7, 1, r10, 0);
            r2 = 0;
            r1 = 0;
            r0 = t8;
            r3 = 0;
            r14 = 0;
        }
        t9 = (u32)sub_37A79C(r7, 0, r6, r3);
        t10 = (u32)sub_37A79C(r7, 1, r10, 0);
        t11 = (u32)sub_37A30C(r8);
        t12 = (u32)sub_37A4EC(r8, 0, 0, 0);
        t13 = *G<u32>(r4 + 0x1320);
        t14 = (u32)sub_37A71C(r7);
        t15 = (u32)sub_379FC4(r9);
        t17 = (u32)sub_37A374(r8, (t13 - t14) - t15, *G<u32>(r4 + 0x1324), 0);
        t18 = *G<u16>(r5 + 0x1e);
        t19 = *G<u16>(r5 + 0x1a);
        *G<u16>(*G<u32>((r4 + (t18 << 2)) + 0x1098)) = t19;
        *G<u16>(r5 + 0x1a) = *G<u16>(r5 + 0x1a) + 1;
        t23 = os_signal(*G<u32>(r4 + 4));
        if ((t23 >> 0x1f) != 0) { t24 = (u32)sub_3204C0(t23, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        if ((t23 >> 0x1f) != 0) { t25 = xr.r1; }
        *G<u16>(r5 + 0x1e) = *G<u16>(r5 + 0x1a) & 1;
        t27 = *G<u8>(r5 + 0x19);
        *G<u8>(r4 + 0x1319) = t27 + 1;
        r2 = 0;
        r1 = (((t23 >> 0x1f) != 0) ? t25 : (t23 >> 0x1f));
        r0 = t27 + 1;
        r3 = 0;
        r14 = 0;
        r6 = r4 + 0x1000;
        r10 = t13;
        r7 = t13 - t14;
    }
    return r0;
}

// 0x37c460: machine-generated draft
// not decompiled yet: sub_3166F4
GFUNC(0x37c460, u32, sub_37C460, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_3166F4();
    r4 = r0;
    r5 = r1;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = *G<u32>((r4 + (*G<u16>(0x131e + r4) << 2)) + 0x10a0);
        *G<u16>(t3 + 0x18) = r5;
        t4 = *G<u32>(t3);
        *G<u32>(t3) = t4 | 0x8000000;
        r0 = 1;
        r1 = t4 | 0x8000000;
    }
    return r0;
}

// 0x37c4a8: machine-generated draft
// not decompiled yet: sub_3166F4
GFUNC(0x37c4a8, u32, sub_37C4A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_3166F4();
    r5 = r0;
    r4 = r1;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = *G<u32>((r5 + (*G<u16>(0x131e + r5) << 2)) + 0x10a0);
        *G<u16>(t3 + 0x1c) = ((r4 >= 0x8000) ? 0x7fff : r4);
        t4 = *G<u32>(t3);
        *G<u32>(t3) = t4 | 0x20000000;
        r0 = 1;
        r4 = ((r4 >= 0x8000) ? 0x7fff : r4);
        r1 = t4 | 0x20000000;
    }
    return r0;
}

// 0x37c558: machine-generated draft
// not decompiled yet: sub_3166F4
GFUNC(0x37c558, u32, sub_37C558, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_3166F4();
    r4 = r0;
    r5 = r1;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = *G<u32>((r4 + (*G<u16>(0x131e + r4) << 2)) + 0x10a0);
        *G<u16>(t3 + 0x16) = r5;
        t4 = *G<u32>(t3);
        *G<u32>(t3) = t4 | 0x4000000;
        r0 = 1;
        r1 = t4 | 0x4000000;
    }
    return r0;
}

// 0x37c5a0: machine-generated draft
// not decompiled yet: sub_31EC7C, sub_320240, sub_320294, sub_3204C0, sub_3216CC, sub_335A44, sub_335AA4, sub_335AEC, sub_335D00
GFUNC(0x37c5a0, u32, sub_37C5A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t19{}, t21{}, t23{}, t24{}, t25{}, t27{}, t28{}, t3{}, t30{}, t31{}, t36{}, t4{}, t40{}, t41{}, t42{}, t46{}, t47{}, t49{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_37c748{}, cnd_37c7a8{};
    const Frame fr(208);   // 208 bytes of locals
    t1 = *G<u8>(r0 + 0x1318);
    r6 = r0 + 0x1300;
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        if (r1 == 0) { *G<u16>(fr + 0x30) = 0; }
        r7 = 0;
        r5 = r4 + 0x1000;
        if (r1 != 0) {
            *G<u16>(fr + 0x30) = 2;
            t3 = (u32)sub_3216CC(*G<u32>(r5 + 0xa8), r4 + 0x18, 0x1080, r3);
            t4 = xr.r1;
            r0 = t3;
            r2 = 0;
            r1 = t4;
            r3 = 0;
            r14 = 0;
        }
        t5 = (u32)sub_335AA4(2, fr + 0x30, 4);
        t6 = (u32)sub_335A44(0x4000);
        t7 = (u32)sub_320294(r4 + 8, 0, 0, 0);
        t9 = *G<u32>(r4);
        *G<u32>(fr + 0) = 0xffffffff;
        *G<u32>(fr + 4) = 0xffffffff;
        *G<u32>(fr + 0x9c) = t9;
        t10 = (u32)sub_31EC7C(fr + 0xa4, fr + 0x9c, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_3204C0((((t10 >> 0x1f) != 0) ? t10 : (t10 >> 0x1f)), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        t13 = (((t10 >> 0x1f) != 0) ? t11 : (((t10 >> 0x1f) != 0) ? t10 : (t10 >> 0x1f)));
        t15 = os_clear(*G<u32>(r4));
        if ((t15 >> 0x1f) != 0) { t16 = (u32)sub_3204C0(t15, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        *G<u8>(r5 + 0x319) = *G<u8>(r6 + 0x19) + 1;
        t19 = (u32)sub_320240(r4 + 8);
        t21 = (u32)sub_335AEC(2, fr + 0x28, 2, fr + 0xa0);
        t23 = (u32)sub_335AEC(2, fr + 0x70, 0xffff & (*G<u16>(fr + 0x28) << 1), fr + 0xa0);
        *G<u32>(fr + 0x34) = r4 + 0x1098;
        *G<u32>(fr + 0x38) = fr + 0x90;
        *G<u32>(fr + 0x3c) = fr + 0x18;
        *G<u32>(fr + 0x40) = fr + 0x20;
        *G<u32>(fr + 0x44) = r4 + 0x10a0;
        *G<u32>(fr + 0x50) = fr + 0x10;
        *G<u32>(fr + 0x54) = r4 + 0x1308;
        *G<u32>(fr + 0x58) = r4 + 0x1310;
        *G<u32>(fr + 0x48) = r4 + 0x10a8;
        *G<u32>(fr + 0x4c) = r6;
        *G<u32>(fr + 0x5c) = r4 + 0x1584;
        *G<u32>(fr + 0x60) = r4 + 0x158c;
        *G<u32>(fr + 0x64) = r4 + 0x1594;
        *G<u32>(fr + 0x68) = r4 + 0x159c;
        *G<u32>(fr + 0x6c) = r4 + 0x15a4;
        t24 = *G<u16>(fr + 0x28);
        r2 = r4 + 0x10a8;
        r1 = fr + 0x50;
        r0 = t24;
        r3 = r4 + 0x1308;
        r12 = r4 + 0x1310;
        r14 = r4 + 0x15a4;
        r8 = 0;
        r9 = (((s32)t24 > (s32)0) ? (fr + 0x34) : (r4 + 0x158c));
        r10 = (((s32)t24 > (s32)0) ? (fr + 0x70) : (r4 + 0x1594));
        r11 = r4 + 0x159c;
        if ((s32)t24 > (s32)0) {
        L_37c748:
            t25 = *G<u32>(r9 + (r8 << 2));
            t27 = (u32)sub_335D00(*G<u16>(r10 + (r8 << 1)), t25);
            t28 = *G<u16>(r10 + (r8 << 1));
            t30 = (u32)sub_335D00(t28 | 0x10000, *G<u32>(r9 + (r8 << 2)) + 4);
            t31 = *G<u16>(fr + 0x28);
            cnd_37c748 = (s32)t31 > (s32)(r8 + 1);
            r11 = r10 + (r8 << 1);
            r1 = 0;
            r0 = t31;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r8 = r8 + 1;
            if (cnd_37c748) goto L_37c748;
        }
        *G<u32>(r5 + 0x2f0) = *G<u32>(fr + 0x10);
        *G<u32>(r5 + 0x2f4) = *G<u32>(fr + 0x10) + 0xa00;
        *G<u32>(r5 + 0x2f8) = *G<u32>(fr + 0x14);
        *G<u32>(r5 + 0x2fc) = *G<u32>(fr + 0x14) + 0xa00;
        r0 = 0;
    L_37c7a8:
        t36 = *G<u32>(fr + 0x90);
        *G<u32>((r4 + (r0 << 2)) + 0x10b0) = t36 + ((r0 + (r0 << 1)) << 6);
        *G<u32>((r4 + (r0 << 2)) + 0x1170) = *G<u32>(fr + 0x18) + ((r0 + (r0 << 1)) << 2);
        *G<u32>((r4 + (r0 << 2)) + 0x1230) = *G<u32>(fr + 0x20) + (r0 << 5);
        *G<u32>((r4 + (r0 << 2)) + 0x1110) = *G<u32>(fr + 0x94) + ((r0 + (r0 << 1)) << 6);
        t40 = *G<u32>(fr + 0x1c);
        *G<u32>((r4 + (r0 << 2)) + 0x11d0) = t40 + ((r0 + (r0 << 1)) << 2);
        t41 = *G<u32>(fr + 0x24);
        *G<u32>((r4 + (r0 << 2)) + 0x1290) = t41 + (r0 << 5);
        cnd_37c7a8 = (s32)(r0 + 1) < (s32)0x18;
        r1 = (r4 + (r0 << 2)) + 0x1000;
        r2 = t41 + (r0 << 5);
        r3 = t40;
        r12 = t36 + ((r0 + (r0 << 1)) << 6);
        r0 = r0 + 1;
        if (cnd_37c7a8) goto L_37c7a8;
        t42 = (u32)sub_335A44(0x4000);
        *G<u8>(r5 + 0x319) = r7;
        *G<u16>(r6 + 0x1a) = 4;
        *G<u16>(*G<u32>(r5 + 0x98)) = 4;
        *G<u16>(r6 + 0x1a) = *G<u16>(r6 + 0x1a) + 1;
        t46 = os_signal(*G<u32>(r4 + 4));
        if ((t46 >> 0x1f) != 0) { t47 = (u32)sub_3204C0(t46, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        t49 = *G<u16>(r6 + 0x1a);
        *G<u16>(r6 + 0x1e) = t49 & 1;
        *G<u16>(r6 + 0x1c) = t49 & 1;
        *G<u8>(r5 + 0x318) = 1;
        r0 = t49 & 1;
        r1 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x37c914: machine-generated draft
// not decompiled yet: sub_3166F4
EXTRA_RESULTS(0x37c914, 2)
GFUNC(0x37c914, u32, sub_37C914, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{};
    t1 = (u32)sub_3166F4();
    r4 = r0;
    r14 = 0;
    r0 = ((t1 == 0) ? 0xffffffff : t1);
    if (t1 != 0) {
        r0 = *G<u16>(*G<u32>((r4 + (*G<u16>(0x131c + r4) << 2)) + 0x10a8) + 2);
    }
    return (xr.r1 = r1, r0);
}

// 0x37c9c0: machine-generated draft
// not decompiled yet: sub_3166F4
GFUNC(0x37c9c0, u32, sub_37C9C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_3166F4();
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

// 0x37cd90: machine-generated draft
// not decompiled yet: sub_3166F4
GFUNC(0x37cd90, u32, sub_37CD90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_3166F4();
    r5 = r0;
    r4 = r1;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        r0 = (((r4 != 0) && (r4 != 1)) ? 0 : r0);
        if (!((r4 != 0) && (r4 != 1))) {
            t3 = *G<u32>((r5 + (*G<u16>(0x131e + r5) << 2)) + 0x10a0);
            *G<u16>(t3 + 0x1e) = r4;
            t4 = *G<u32>(t3);
            *G<u32>(t3) = t4 | 0x40000000;
            r0 = 1;
            r1 = t4 | 0x40000000;
        }
    }
    return r0;
}

// 0x37ce38: machine-generated draft
// not decompiled yet: sub_31DFD0, sub_320240, sub_320294, sub_3216CC, sub_335A70, sub_335AA4, sub_335C10, sub_336040
GFUNC(0x37ce38, u32, sub_37CE38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_37ceb4{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u16>(fr + 0) = ((r1 == 0) ? 1 : ((r1 != 0) ? 3 : r0));
    t1 = (u32)sub_335AA4(2, fr + 0, 4);
    r6 = r1;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r0 = t1;
    r1 = 0;
L_37ce68:
    *G<u16>(fr + 4) = r5;
    t2 = (u32)sub_335A70(0, fr + 8);
    t3 = *G<u8>(fr + 8);
    r1 = 0;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_336040(0, fr + 4);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u16>(fr + 4);
    r0 = t5;
    if (t5 != 1) {
        t6 = (u32)sub_31DFD0(0x4a95c0, 0, 0, r3);
        t7 = xr.r1;
        r0 = t6;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_37ce68;
    }
    cnd_37ceb4 = r6 == 0;
    r6 = r4 + 0x1000;
    if (!(cnd_37ceb4)) {
        t9 = (u32)sub_3216CC(r4 + 0x18, *G<u32>(r6 + 0xa8), 0x1080, r3);
        t10 = xr.r1;
        r1 = t10;
        r2 = 0;
        r0 = t9;
        r3 = 0;
        r14 = 0;
    }
    t11 = (u32)sub_320294(r4 + 8, 0, 0, r3);
    t12 = xr.r1;
    *G<u8>(r6 + 0x318) = r5;
    t13 = *G<u32>(r4);
    r0 = t13;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 != 0) {
        t14 = os_close(r0);
        *G<u32>(r4) = r5;
        r0 = t14;
    }
    t16 = (u32)sub_335C10(*G<u32>(r4), 2, 2);
    t18 = os_close(*G<u32>(r4 + 4));
    *G<u32>(r4 + 4) = r5;
    t19 = (u32)sub_320240(r4 + 8);
    *G<u32>(r4 + 0x10) = 0xffffffff;
    return 0xffffffff;
}

// 0x37cf2c: machine-generated draft
// not decompiled yet: sub_31EC7C, sub_320240, sub_320294, sub_3204C0
EXTRA_RESULTS(0x37cf2c, 2)
GFUNC(0x37cf2c, u32, sub_37CF2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t13{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_320294(r0 + 8, 0, 0, r3);
    *G<u32>(fr + 8) = *G<u32>(r0);
    *G<u32>(fr + 0) = r2;
    *G<u32>(fr + 4) = r3;
    t4 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t4 >> 0x1f) != 0) { t5 = (u32)sub_3204C0(t4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t4 >> 0x1f) != 0) { t6 = xr.r1; }
    r6 = r0 + 8;
    r7 = r0;
    r4 = ((0xff800000 == (t4 << 0x16)) ? 0 : ((0xff800000 != (t4 << 0x16)) ? 1 : t4));
    r5 = r3;
    r1 = (((t4 >> 0x1f) != 0) ? t6 : (t4 >> 0x1f));
    r2 = 0;
    r14 = 0;
    r0 = 0xff800000;
    r3 = 0;
    if (0xff800000 != (t4 << 0x16)) {
        t8 = os_clear(*G<u32>(r7));
        if ((t8 >> 0x1f) != 0) { t9 = (u32)sub_3204C0(t8, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        t11 = *G<u8>(0x1319 + r7);
        *G<u8>(0x1319 + r7) = t11 + 1;
        r0 = t11 + 1;
        r1 = 0x1319;
    }
    t12 = (u32)sub_320240(r6);
    t13 = xr.r1;
    return (xr.r1 = t13, r4);
}

// 0x37cfcc: machine-generated draft
// not decompiled yet: sub_31EC7C, sub_320240, sub_320294, sub_3204C0
EXTRA_RESULTS(0x37cfcc, 2)
GFUNC(0x37cfcc, u32, sub_37CFCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{}, t5{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_320294(r0 + 8, 0, 0, r3);
    t3 = *G<u32>(r0);
    *G<u32>(fr + 0) = 0xffffffff;
    *G<u32>(fr + 4) = 0xffffffff;
    *G<u32>(fr + 8) = t3;
    t4 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t4 >> 0x1f) != 0) { t5 = (u32)sub_3204C0(t4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t8 = os_clear(*G<u32>(r0));
    if ((t8 >> 0x1f) != 0) { t9 = (u32)sub_3204C0(t8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u8>(0x1319 + r0) = *G<u8>(0x1319 + r0) + 1;
    return sub_320240(r0 + 8);
}

// 0x37d208: machine-generated draft
GFUNC(0x37d208, u32, sub_37D208, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r5 = r0 + 4;
    r6 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = os_close(r0);
        *G<u32>(r5) = r6;
        r0 = t2;
    }
    t3 = *G<u32>(r4);
    r0 = t3;
    if (t3 != 0) {
        t4 = os_close(r0);
        *G<u32>(r4) = r6;
        r0 = t4;
    }
    return r4;
}

// 0x37d248: machine-generated draft
// not decompiled yet: sub_2915A4, sub_31EAE8, sub_37BF98
GFUNC(0x37d248, u32, sub_37D248, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)(s32)*G<s8>(0x54d2b8);
    t2 = (u32)(s32)*G<s8>(0x54d2b9);
    r4 = 0x54d2b8;
    r0 = t1;
    r1 = t2;
    if ((t1 & t2) != 0) {
        t3 = (u32)sub_37BF98(0x60113c, 1, r2, r3);
        t4 = (u32)(s32)*G<s8>(0x1ff810c0);
        *G<u8>(r4 + 4) = t4;
        t5 = (u32)sub_2915A4(0x6010ec, t4);
        *G<u8>(r4 + 1) = 0;
        *G<u8>(r4 + 2) = 0;
        return sub_31EAE8(r4 + 8, 0, 0, 0);
    }
    return r0;
}

// 0x37d2b0: machine-generated draft
// not decompiled yet: sub_31F33C
GFUNC(0x37d2b0, u32, sub_37D2B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_37d300{}, cnd_37d338{};
    t1 = *G<u8>(r0 + 0x56);
    r4 = r0;
    r0 = ((t1 != 0) ? 0 : t1);
    if (t1 == 0) {
        *G<u32>(r4 + 0x50) = *G<u32>(r4 + 4);
        *G<u8>(r4 + 0x54) = *G<u8>(r4 + 0x10);
        t4 = *G<u32>(r4 + 0x3c);
        t5 = *G<u32>(r4 + 0x14);
        t6 = *G<u8>(r4 + 0x55);
        r0 = t6;
        r1 = ((t6 != 0) ? 0 : t5);
        r2 = (t4 + (t4 << 2)) << 7;
        r3 = (t5 + 0x1f) & 0xffffffe0;
        if (t6 != 0) {
        L_37d300:
            *G<u32>((r4 + (r1 << 2)) + 0x1c) = (r2 * r1) + r3;
            cnd_37d300 = r0 != 1;
            r5 = (r2 * r1) + r3;
            r12 = r4 + (r1 << 2);
            r0 = r0 - 1;
            r1 = r1 + 1;
            if (cnd_37d300) goto L_37d300;
        }
        *G<u32>(r4 + 0x40) = 0;
        t7 = *G<u32>(r4 + 0x14);
        t9 = (u32)sub_31F33C(t7, *G<u32>(r4 + 0x18));
        t10 = *G<u8>(r4 + 0x55);
        r5 = 0;
        r0 = ((t10 != 0) ? 0 : t9);
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 != 0) {
        L_37d338:
            *G<u32>((r4 + (r0 << 2)) + 0x2c) = r5;
            cnd_37d338 = r1 != 1;
            r2 = r4 + (r0 << 2);
            r1 = r1 - 1;
            r0 = r0 + 1;
            if (cnd_37d338) goto L_37d338;
        }
        *G<u8>(r4 + 0x56) = 1;
        r0 = 1;
    }
    return r0;
}

// 0x37d358: machine-generated draft
GFUNC(0x37d358, u32, sub_37D358, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_37d3c4{}, cnd_37d410{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 0x56);
    if (t1 == 0) return r0;
    r2 = t1;
    *G<u32>(fr + 0) = *G<u32>(r1);
    *G<u32>(fr + 4) = *G<u32>(r1 + 4);
    t4 = *G<u32>(r1 + 8);
    *G<u32>(fr + 8) = t4;
    *G<u32>(fr + 0xc) = *G<u32>(r1 + 0xc);
    t6 = *G<u32>(r0 + 0x40);
    t7 = *G<u8>(r0 + 0x55);
    r6 = 0;
    r2 = t4;
    r1 = t7;
    r8 = (t6 + (t6 << 2)) << 5;
    r9 = ((t7 > 0) ? (fr + 0) : r9);
    if (t7 > 0) {
    L_37d3ac:
        t8 = *G<u32>(r9 + (r6 << 2));
        t9 = *G<u32>((r0 + (r6 << 2)) + 0x1c);
        t10 = *G<u32>((r0 + (r6 << 2)) + 0x2c);
        r7 = r0 + (r6 << 2);
        r2 = t8;
        r1 = t10;
        r4 = 0;
        r3 = t9 + (r8 << 2);
    L_37d3c4:
        t11 = *G<u32>(r3);
        t12 = *G<u32>(r0 + 0x44);
        t13 = *G<u32>(r2);
        t14 = *G<u32>(r0 + 0x48);
        t15 = *G<u32>(r0 + 0x4c);
        t16 = (u32)((s32)((((s32)t11 < (s32)0) ? (0 - t11) : (((s32)t11 >= (s32)0) ? t11 : r5)) * t12) >> 7);
        t17 = (u32)((s32)((t15 * r1) + (t14 * (t13 - (((s32)t11 < (s32)0) ? (0 - t16) : t16)))) >> 7);
        *G<u32>(r3) = t17;
        *G<u32>(r2) = t11;
        cnd_37d3c4 = (r4 + 1) < 0xa0;
        r12 = t11;
        r10 = t14;
        r14 = t13;
        r5 = t14 * (t13 - (((s32)t11 < (s32)0) ? (0 - t16) : t16));
        r4 = r4 + 1;
        r11 = t15;
        r1 = t17;
        r3 = r3 + 4;
        r2 = r2 + 4;
        if (cnd_37d3c4) goto L_37d3c4;
        *G<u32>(r7 + 0x2c) = r1;
        t18 = *G<u8>(r0 + 0x55);
        cnd_37d410 = (r6 + 1) < t18;
        r1 = t18;
        r6 = r6 + 1;
        if (cnd_37d410) goto L_37d3ac;
    }
    t19 = *G<u32>(r0 + 0x40);
    t20 = *G<u32>(r0 + 0x3c);
    *G<u32>(r0 + 0x40) = t19 + 1;
    if (t20 <= (t19 + 1)) { *G<u32>(r0 + 0x40) = ((t20 <= (t19 + 1)) ? 0 : (t19 + 1)); }
    return r0;
}

// 0x37d448: machine-generated draft
// not decompiled yet: sub_37D784
GFUNC(0x37d448, u32, sub_37D448, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    float t6{}, t9{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(r0 + 4);
    t3 = *G<u32>(r0 + 0x30);
    t4 = *G<u32>(r0 + 0x34);
    t5 = *G<u32>(r0 + 0x38);
    *G<u32>(r0 + 0xf0) = t2;
    *G<u32>(r0 + 0xf4) = t1;
    *G<u32>(r0 + 0xf8) = t3;
    *G<u32>(r0 + 0xfc) = t4;
    *G<u32>(r0 + 0x100) = t5;
    t6 = (((s32)f2u((float)t2) > (s32)0x409c6a7f) ? (float)f2u((((s32)f2u((float)t2) > (s32)0x409c6a7f) ? u2f(t2) : (float)t2)) : (((s32)f2u((float)t2) > (s32)0x409c6a7f) ? u2f(t2) : (float)t2));
    t7 = ftou(((((s32)f2u((float)t2) <= (s32)0x409c6a7f) ? 4.888000011444092f : t6) * 0.20458264648914337f)) + (ftou(((((s32)f2u((float)t2) <= (s32)0x409c6a7f) ? 4.888000011444092f : t6) * 0.20458264648914337f)) << 2);
    t8 = *G<u32>(r0 + 0x28);
    t9 = (((s32)f2u((float)t1) > (s32)0x409c6a7f) ? (float)f2u((((s32)f2u((float)t1) > (s32)0x409c6a7f) ? u2f(t1) : 4.888000011444092f)) : (((s32)f2u((float)t1) > (s32)0x409c6a7f) ? u2f(t1) : 4.888000011444092f));
    *G<u32>(r0 + 0x3c) = (t8 + 0x1f) & 0xffffffe0;
    *G<u32>(r0 + 0x4c) = ((t8 + 0x1f) & 0xffffffe0) + (t7 << 7);
    t10 = (((t8 + 0x1f) & 0xffffffe0) + (t7 << 7)) + ((ftou((t9 * 0.20458264648914337f)) + (ftou((t9 * 0.20458264648914337f)) << 2)) << 7);
    *G<u32>(r0 + 0x5c) = t10;
    *G<u32>(r0 + 0x60) = t10 + (t3 << 2);
    *G<u32>(r0 + 0x7c) = (t10 + (t3 << 2)) + (t4 << 2);
    t11 = (t7 << 7) + (((t10 + (t3 << 2)) + (t4 << 2)) + (t5 << 2));
    *G<u32>(r0 + 0x40) = ((t10 + (t3 << 2)) + (t4 << 2)) + (t5 << 2);
    *G<u32>(r0 + 0x50) = t11;
    t12 = t11 + ((ftou((t9 * 0.20458264648914337f)) + (ftou((t9 * 0.20458264648914337f)) << 2)) << 7);
    *G<u32>(r0 + 0x64) = t12;
    *G<u32>(r0 + 0x68) = t12 + (t3 << 2);
    *G<u32>(r0 + 0x80) = (t12 + (t3 << 2)) + (t4 << 2);
    t13 = (u32)sub_37D784(r0);
    *G<u8>(r0 + 0x104) = 1;
    return 1;
}

// 0x37d554: machine-generated draft
GFUNC(0x37d554, u32, sub_37D554, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_37d5f0{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = *G<u8>(r0 + 0x104);
    if (t1 == 0) return r0;
    r2 = t1;
    *G<u32>(fr + 0x28) = *G<u32>(r1);
    *G<u32>(fr + 0x2c) = *G<u32>(r1 + 4);
    t4 = *G<u32>(r1 + 8);
    *G<u32>(fr + 0x30) = t4;
    *G<u32>(fr + 0x34) = *G<u32>(r1 + 0xc);
    *G<u32>(fr + 0x3c) = 0;
    r2 = t4;
    r1 = 0;
L_37d590:
    *G<u32>(fr + 0x38) = r0 + (r1 << 2);
    t6 = *G<u32>(fr + 0x3c);
    t7 = *G<u32>(r0 + 0xb8);
    t8 = *G<u32>(r0 + 0xc8);
    t9 = *G<u32>((r0 + (r1 << 2)) + 0x7c);
    t10 = *G<u32>(r0 + 0xa0);
    t11 = *G<u32>((r0 + (t6 << 3)) + 0x5c);
    t12 = *G<u32>((r0 + (t6 << 3)) + 0x60);
    t13 = *G<u32>((r0 + (r1 << 2)) + 0x3c);
    t14 = *G<u32>(r0 + 0xb4);
    t15 = *G<u32>(fr + 0x3c);
    t16 = *G<u32>(r0 + 0xa8);
    t17 = *G<u32>((r0 + (r1 << 2)) + 0x4c);
    t18 = *G<u32>((r0 + (r1 << 2)) + 0xd0);
    t19 = *G<u32>((fr + 0x28) + (t15 << 2));
    r1 = t18;
    r2 = t13 + (t10 << 2);
    r8 = t15;
    r6 = t19;
    r5 = t9 + (t8 << 2);
    r11 = t10;
    r12 = t11 + (t14 << 2);
    r4 = t12 + (t7 << 2);
    r7 = 0;
    r9 = t14;
    r10 = t16;
    r3 = t17 + (t16 << 2);
L_37d5f0:
    t20 = *G<u32>(r6);
    t21 = *G<u32>(r3);
    *G<u32>(r3) = t20;
    t22 = *G<u32>(r12);
    t23 = *G<u32>(r0 + 0xbc);
    *G<u32>(fr + 8) = t22;
    t24 = (u32)((s32)((((s32)t22 >= (s32)0) ? t22 : (((s32)t22 < (s32)0) ? (0 - t22) : r10)) * t23) >> 7);
    *G<u32>(r12) = (((s32)t22 < (s32)0) ? (0 - t24) : t24) + t21;
    t25 = *G<u32>(r4);
    t26 = *G<u32>(r0 + 0xc0);
    t27 = (((s32)t25 < (s32)0) ? (0 - t25) : ((((s32)t22 < (s32)0) ? (0 - t24) : t24) + t21));
    t28 = (((s32)t25 < (s32)0) ? (0 - (u32)((s32)((((s32)t25 >= (s32)0) ? t25 : t27) * t26) >> 7)) : (u32)((s32)((((s32)t25 >= (s32)0) ? t25 : t27) * t26) >> 7));
    t29 = *G<u32>(fr + 8);
    *G<u32>(r4) = t21 + t28;
    t30 = *G<u32>(r0 + 0xcc);
    t31 = *G<u32>(r5);
    t32 = (u32)((s32)((((s32)t31 >= (s32)0) ? t31 : (((s32)t31 < (s32)0) ? (0 - t31) : t25)) * t30) >> 7);
    *G<u32>(r5) = (((s32)t31 < (s32)0) ? (0 - t32) : t32) + (t29 - t25);
    t33 = (((s32)((((s32)t31 < (s32)0) ? (0 - t32) : t32) + (t29 - t25)) < (s32)0) ? (0 - ((((s32)t31 < (s32)0) ? (0 - t32) : t32) + (t29 - t25))) : ((((s32)t31 < (s32)0) ? (0 - t32) : t32) + (t29 - t25)));
    t34 = (((s32)((((s32)t31 < (s32)0) ? (0 - t32) : t32) + (t29 - t25)) < (s32)0) ? (0 - (u32)((s32)(t33 * t30) >> 7)) : (u32)((s32)(t33 * t30) >> 7));
    t35 = *G<u32>(r0 + 0xe8);
    *G<u32>(fr + 8) = t31 - t34;
    t36 = *G<u32>(r2);
    t37 = *G<u32>(r0 + 0xe0);
    t38 = *G<u32>(r0 + 0xec);
    *G<u32>(r2) = t20;
    t39 = *G<u32>(fr + 8);
    t41 = (u32)((s32)((*G<u32>(r0 + 0xe4) * (u32)((s32)((r1 * t38) + (t35 * t39)) >> 7)) + (t36 * t37)) >> 7);
    *G<u32>(r6) = t41;
    cnd_37d5f0 = (s32)(r7 + 1) < (s32)0xa0;
    r8 = t41;
    r11 = t36 * t37;
    r7 = r7 + 1;
    r3 = r3 + 4;
    r9 = t35 * t39;
    r14 = t37;
    r10 = t38;
    r12 = r12 + 4;
    r4 = r4 + 4;
    r5 = r5 + 4;
    r2 = r2 + 4;
    r1 = (u32)((s32)((r1 * t38) + (t35 * t39)) >> 7);
    r6 = r6 + 4;
    if (cnd_37d5f0) goto L_37d5f0;
    *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x3c) + 1;
    t43 = *G<u32>(fr + 0x38);
    *G<u32>(t43 + 0xd0) = r1;
    t44 = *G<u32>(fr + 0x3c);
    r2 = t43;
    r1 = t44;
    if ((s32)t44 < (s32)2) goto L_37d590;
    t45 = *G<u32>(r0 + 0xa0);
    t46 = *G<u32>(r0 + 0x9c);
    *G<u32>(r0 + 0xa0) = t45 + 0xa0;
    if ((s32)(t45 + 0xa0) >= (s32)t46) { *G<u32>(r0 + 0xa0) = 0; }
    t47 = *G<u32>(r0 + 0xa8);
    t48 = *G<u32>(r0 + 0xa4);
    *G<u32>(r0 + 0xa8) = t47 + 0xa0;
    if ((s32)(t47 + 0xa0) >= (s32)t48) { *G<u32>(r0 + 0xa8) = 0; }
    t49 = *G<u32>(r0 + 0xb4);
    t50 = *G<u32>(r0 + 0xac);
    *G<u32>(r0 + 0xb4) = t49 + 0xa0;
    if ((s32)(t49 + 0xa0) >= (s32)t50) { *G<u32>(r0 + 0xb4) = 0; }
    t51 = *G<u32>(r0 + 0xb8);
    t52 = *G<u32>(r0 + 0xb0);
    *G<u32>(r0 + 0xb8) = t51 + 0xa0;
    if ((s32)(t51 + 0xa0) >= (s32)t52) { *G<u32>(r0 + 0xb8) = 0; }
    t53 = *G<u32>(r0 + 0xc8);
    t54 = *G<u32>(r0 + 0xc4);
    *G<u32>(r0 + 0xc8) = t53 + 0xa0;
    if ((s32)(t53 + 0xa0) >= (s32)t54) { *G<u32>(r0 + 0xc8) = 0; }
    return r0;
}

// 0x37d784: machine-generated draft
// not decompiled yet: sub_31F33C
GFUNC(0x37d784, u32, sub_37D784, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t11{}, t17{}, t18{}, t3{}, t4{}, t5{}, t6{}, t7{};
    float sv_37d8f4_f1{}, sv_37d924_f1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t2{}, t8{};
    bool cnd_37d848{};
    t1 = *G<u32>(r0 + 4);
    t2 = (((s32)f2u((float)t1) > (s32)0x409c6a7f) ? (float)f2u((((s32)f2u((float)t1) > (s32)0x409c6a7f) ? u2f(t1) : (float)t1)) : (((s32)f2u((float)t1) > (s32)0x409c6a7f) ? u2f(t1) : (float)t1));
    t3 = ftou(((((s32)f2u((float)t1) <= (s32)0x409c6a7f) ? 4.888000011444092f : t2) * 0.20458264648914337f)) + (ftou(((((s32)f2u((float)t1) <= (s32)0x409c6a7f) ? 4.888000011444092f : t2) * 0.20458264648914337f)) << 2);
    *G<u32>(r0 + 0x9c) = t3 << 5;
    *G<u32>(r0 + 0xa0) = 0;
    t4 = *G<u32>(r0 + 0xc);
    t5 = *G<u32>(r0 + 8);
    t6 = *G<u32>(r0 + 0x30);
    t7 = *G<u32>(r0 + 0x34);
    t8 = (((s32)f2u((float)t4) > (s32)0x409c6a7f) ? (float)f2u((((s32)f2u((float)t4) > (s32)0x409c6a7f) ? u2f(t4) : 4.888000011444092f)) : (((s32)f2u((float)t4) > (s32)0x409c6a7f) ? u2f(t4) : 4.888000011444092f));
    *G<u32>(r0 + 0xa4) = (ftou((t8 * 0.20458264648914337f)) + (ftou((t8 * 0.20458264648914337f)) << 2)) << 5;
    *G<u32>(r0 + 0xa8) = 0;
    *G<u32>(r0 + 0xac) = t6;
    *G<u32>(r0 + 0xb0) = t7;
    r4 = r0;
    r7 = 0;
    r1 = r0 + 0xa4;
    f0 = (float)t5 * 0.0010000000474974513f;
    f2 = 0.20458264648914337f;
    r5 = 0;
    f18 = -3.0f;
    f19 = 10.0f;
    f1 = 32728.0f;
    f16 = 128.0f;
    r2 = t6;
    r3 = t7;
    f17 = ((float)t5 * 0.0010000000474974513f) * 32728.0f;
    r0 = (ftou((t8 * 0.20458264648914337f)) + (ftou((t8 * 0.20458264648914337f)) << 2)) << 5;
L_37d848:
    *G<u32>((r4 + (r5 << 2)) + 0xb4) = r7;
    t10 = subf_2C9728(0, 0, 0, 0, f19, ((float)(s32)*G<u32>((r4 + (r5 << 2)) + 0xac) * f18) / f17);
    t11 = xr.r1;
    *G<u32>((r4 + (r5 << 2)) + 0xbc) = ftos((t10 * f16));
    cnd_37d848 = (s32)(r5 + 1) < (s32)2;
    r6 = r4 + (r5 << 2);
    r0 = ftos((t10 * f16));
    f0 = u2f(ftos((t10 * f16)));
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_37d848) goto L_37d848;
    t12 = *G<float>(r4 + 0x1c);
    t13 = *G<float>(r4 + 0x10);
    t14 = *G<float>(r4 + 0x20);
    t15 = *G<float>(r4 + 0x14);
    *G<u32>(r4 + 0xc4) = *G<u32>(r4 + 0x38);
    *G<u32>(r4 + 0xc8) = r7;
    *G<u32>(r4 + 0xcc) = ftos((t13 * f16));
    *G<u32>(r4 + 0xe4) = ftos((t14 * f16));
    *G<u32>(r4 + 0xe0) = ftos((t12 * f16));
    t17 = *G<u8>(r4 + 0x24);
    f2 = u2f(ftos((t14 * f16)));
    f1 = 1.0f;
    f0 = (((s32)f2u(t15) > (s32)0x3f733333) ? 0.949999988079071f : t15);
    f4 = t13 * f16;
    f3 = t14 * f16;
    r3 = 0x3f733333;
    r0 = t17;
    r1 = ftos((t14 * f16));
    r5 = r4 + 0xc4;
    r2 = ftos((t12 * f16));
    if (t17 == 1) goto L_37d924;
    f2 = f0 * f16;
    r0 = ftos(((f1 - f0) * f16));
    r1 = ftos((f0 * f16));
    sv_37d8f4_f1 = u2f(ftos((f0 * f16)));
    f0 = u2f(ftos(((f1 - f0) * f16)));
    f1 = sv_37d8f4_f1;
L_37d910:
    *G<u32>(r4 + 0xe8) = r0;
    *G<u32>(r4 + 0xec) = r1;
    t18 = *G<u32>(r4 + 0x28);
    return sub_31F33C(t18, *G<u32>(r4 + 0x2c));
L_37d924:
    f2 = (f0 - f1) * f16;
    r1 = ftos((f0 * -128.0f));
    r0 = ftos(((f0 - f1) * f16));
    sv_37d924_f1 = u2f(ftos((f0 * -128.0f)));
    f0 = u2f(ftos(((f0 - f1) * f16)));
    f1 = sv_37d924_f1;
    goto L_37d910;
}

// 0x37d978: machine-generated draft
// not decompiled yet: sub_37A8CC
GFUNC(0x37d978, u32, sub_37D978, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_37A8CC(0x6010ec, r0, r1, r3);
}

// 0x37d98c: machine-generated draft
// not decompiled yet: sub_37A970
GFUNC(0x37d98c, u32, sub_37D98C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_37A970(0x6010ec, r0, r1, r3);
}

// 0x37d9a0: machine-generated draft
// not decompiled yet: sub_2F7B1C
GFUNC(0x37d9a0, u32, sub_37D9A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t4{}, t6{};
    *G<u8>(r0 + 0xd) = 2;
    *G<u8>(r0 + 0xc) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u8>(r0 + 0x6e) = 0;
    *G<u8>(r0 + 0x6f) = 0;
    *G<u16>(r0 + 0x1e) = (*G<u16>(r0 + 0x1e) & 0xffffff80) | 5;
    *G<float>(r0 + 0x68) = 1.0f;
    *G<u16>(r0 + 0x6c) = *G<u16>(r0 + 0x6c) | 1;
    *G<u32>(r0 + 0x38) = f2u(1.0f);
    *G<u32>(r0 + 0x40) = f2u(0.0f);
    *G<u32>(r0 + 0x3c) = f2u(1.0f);
    *G<u32>(r0 + 0x44) = f2u(0.0f);
    *G<u32>(r0 + 0x48) = f2u(0.0f);
    *G<u32>(r0 + 0x4c) = f2u(0.0f);
    *G<u32>(r0 + 0x50) = f2u(0.0f);
    *G<u32>(r0 + 0x54) = f2u(0.0f);
    *G<u32>(r0 + 0x58) = f2u(0.0f);
    *G<u32>(r0 + 0x5c) = f2u(0.0f);
    *G<u32>(r0 + 0x60) = f2u(0.0f);
    *G<u32>(r0 + 0x64) = f2u(0.0f);
    *G<u16>(r0 + 0x6c) = *G<u16>(r0 + 0x6c) | 1;
    t4 = *G<u16>(r0 + 0x6c);
    *G<u32>(r0 + 0x20) = 0x7fd8;
    *G<float>(r0 + 0x24) = 1.0f;
    *G<u8>(r0 + 0xe) = 0;
    *G<u16>(r0 + 0x6c) = (u32)(u16)((u32)(u16)(t4 | 2) | 2) | 0x20;
    *G<u8>(r0 + 0xf) = 0;
    *G<u16>(r0 + 0x6c) = *G<u16>(r0 + 0x6c) | 4;
    *G<u32>(r0 + 0x10) = 0;
    t6 = (u32)sub_2F7B1C(r0 + 0x14);
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u16>(r0 + 0x34) = 0;
    *G<u16>(r0 + 0x36) = 0;
    *G<u16>(r0 + 6) = 0;
    return t6;
}

// 0x37daa8: machine-generated draft
GFUNC(0x37daa8, u32, sub_37DAA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    t3 = *G<u32>(r1 + 8);
    t4 = *G<u32>(r1 + 0xc);
    t5 = *G<u32>(r1 + 0x10);
    t6 = *G<u32>(r1 + 0x14);
    t7 = *G<u32>(r1 + 0x18);
    t8 = *G<u32>(r1 + 0x1c);
    *G<u32>(r0 + 0x34) = t1;
    *G<u32>(r0 + 0x38) = t2;
    *G<u32>(r0 + 0x3c) = t3;
    *G<u32>(r0 + 0x40) = t4;
    *G<u32>(r0 + 0x44) = t5;
    *G<u32>(r0 + 0x48) = t6;
    *G<u32>(r0 + 0x4c) = t7;
    *G<u32>(r0 + 0x50) = t8;
    t9 = *G<u32>(r1 + 0x20);
    t10 = *G<u32>(r1 + 0x24);
    t11 = *G<u32>(r1 + 0x28);
    t12 = *G<u32>(r1 + 0x2c);
    *G<u32>(r0 + 0x54) = t9;
    *G<u32>(r0 + 0x58) = t10;
    *G<u32>(r0 + 0x5c) = t11;
    *G<u32>(r0 + 0x60) = t12;
    t13 = *G<u32>(r0 + 0x68);
    t14 = *G<u32>(r1);
    t15 = *G<u32>(r1 + 4);
    t16 = *G<u32>(r1 + 8);
    t17 = *G<u32>(r1 + 0xc);
    t18 = *G<u32>(r1 + 0x10);
    t19 = *G<u32>(r1 + 0x14);
    t20 = *G<u32>(r1 + 0x18);
    t21 = *G<u32>(r1 + 0x1c);
    *G<u32>(t13 + 0x38) = t14;
    *G<u32>(t13 + 0x3c) = t15;
    *G<u32>(t13 + 0x40) = t16;
    *G<u32>(t13 + 0x44) = t17;
    *G<u32>(t13 + 0x48) = t18;
    *G<u32>(t13 + 0x4c) = t19;
    *G<u32>(t13 + 0x50) = t20;
    *G<u32>(t13 + 0x54) = t21;
    t22 = *G<u32>(r1 + 0x20);
    t23 = *G<u32>(r1 + 0x24);
    t24 = *G<u32>(r1 + 0x28);
    *G<u32>(t13 + 0x64) = *G<u32>(r1 + 0x2c);
    *G<u32>(t13 + 0x58) = t22;
    *G<u32>(t13 + 0x5c) = t23;
    *G<u32>(t13 + 0x60) = t24;
    *G<u16>(t13 + 0x6c) = *G<u16>(t13 + 0x6c) | 1;
    return t13;
}

// 0x37db14: machine-generated draft
// not decompiled yet: sub_37C2D4
GFUNC(0x37db14, u32, sub_37DB14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t13{}, t14{}, t15{}, t16{}, t17{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 0x38);
    t2 = *G<u32>(r0 + 0x3c);
    t3 = *G<u32>(r0 + 0x40);
    t4 = *G<u32>(r0 + 0x44);
    t5 = *G<u32>(r0 + 0x48);
    t6 = *G<u32>(r0 + 0x4c);
    t7 = *G<u32>(r0 + 0x50);
    t8 = *G<u32>(r0 + 0x54);
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 4) = t2;
    *G<u32>(fr + 8) = t3;
    *G<u32>(fr + 0xc) = t4;
    *G<u32>(fr + 0x10) = t5;
    *G<u32>(fr + 0x14) = t6;
    *G<u32>(fr + 0x18) = t7;
    *G<u32>(fr + 0x1c) = t8;
    t9 = *G<u32>(r0 + 0x58);
    t10 = *G<u32>(r0 + 0x5c);
    t11 = *G<u32>(r0 + 0x60);
    t12 = *G<u32>(r0 + 0x64);
    *G<u32>(fr + 0x20) = t9;
    *G<u32>(fr + 0x24) = t10;
    *G<u32>(fr + 0x28) = t11;
    *G<u32>(fr + 0x2c) = t12;
    t13 = *G<float>(r0 + 0x68);
    t14 = *G<float>(fr + 0);
    t15 = *G<float>(fr + 4);
    t16 = *G<float>(fr + 8);
    t17 = *G<float>(fr + 0xc);
    *G<float>(fr + 0) = t14 * t13;
    *G<float>(fr + 0x10) = u2f(t5) * t13;
    *G<float>(fr + 0x20) = u2f(t9) * t13;
    *G<float>(fr + 4) = t15 * t13;
    *G<float>(fr + 0x14) = u2f(t6) * t13;
    *G<float>(fr + 0x24) = u2f(t10) * t13;
    *G<float>(fr + 8) = t16 * t13;
    *G<float>(fr + 0x18) = u2f(t7) * t13;
    *G<float>(fr + 0x28) = u2f(t11) * t13;
    *G<float>(fr + 0xc) = t17 * t13;
    *G<float>(fr + 0x1c) = u2f(t8) * t13;
    *G<float>(fr + 0x2c) = u2f(t12) * t13;
    t19 = (u32)sub_37C2D4(0x60113c, *G<u32>(r0) & 0xff, fr + 0);
    return t19;
}

// 0x37dbfc: machine-generated draft
// not decompiled yet: sub_37C8BC
GFUNC(0x37dbfc, u32, sub_37DBFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u16>(r0 + 0x6c);
    r4 = r0;
    r0 = t1;
    if ((t1 & 0x8000) != 0) {
        t2 = *G<u32>(r4);
        t3 = (u32)(s32)*G<s16>(r4 + 4);
        t4 = (u32)sub_37C8BC(0x60113c, t2 & 0xff, t3);
        t5 = *G<u16>(r4 + 0x6c);
        *G<u16>(r4 + 0x6c) = t5 & 0xffff7fff;
        r0 = t5 & 0xffff7fff;
        r2 = t3;
        r1 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x37dc38: machine-generated draft
// not decompiled yet: sub_37C398, sub_37C400, sub_37CBC0, sub_37CCBC, sub_37CD1C, sub_37DB14
GFUNC(0x37dc38, u32, sub_37DC38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t3{}, t31{}, t32{}, t34{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t7{}, t8{}, t9{};
    float t29{}, t33{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u16>(r0 + 0x6c) = 0xffffffff;
    t1 = *G<u16>(r0 + 0x6c);
    r1 = 0xffffffff;
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if ((t1 & 1) != 0) {
        t2 = (u32)sub_37DB14(r4);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 1;
    }
    t3 = *G<u16>(r4 + 0x6c);
    r0 = t3;
    if ((t3 & 2) != 0) {
        t4 = *G<u32>(r4 + 0x20);
        t5 = *G<float>(r4 + 0x24);
        *G<float>(r4 + 0x28) = t5 * ((float)(s32)t4 * 3.055487832170911e-05f);
        t7 = (u32)sub_37C400(0x60113c, *G<u32>(r4) & 0xff, 0, 0, t5 * ((float)(s32)t4 * 3.055487832170911e-05f));
        t8 = *G<u8>(r4 + 0xe);
        r0 = t8;
        f1 = (float)(s32)t4 * 3.055487832170911e-05f;
        f0 = t5 * ((float)(s32)t4 * 3.055487832170911e-05f);
        f2 = (float)(s32)t4;
        r1 = 0;
        r14 = 0;
        if (t8 == 0) {
            t9 = *G<u16>(r4 + 0x6c);
            *G<u16>(r4 + 0x6c) = t9 | 0x20;
            r0 = t9;
            r1 = t9 | 0x20;
        }
        r5 = 1;
    }
    t10 = *G<u16>(r4 + 0x6c);
    r0 = t10;
    if ((t10 & 4) != 0) {
        t11 = *G<u32>(r4);
        t12 = *G<u8>(r4 + 0xf);
        t13 = (u32)sub_37CBC0(0x60113c, t11 & 0xff, t12);
        r0 = t13;
        r2 = t12;
        r1 = 0;
        r14 = 0;
        r5 = 1;
    }
    t14 = *G<u16>(r4 + 0x6c);
    r0 = t14;
    if ((t14 & 8) != 0) {
        t15 = *G<u32>(r4);
        t16 = (u32)(s32)*G<s16>(r4 + 0x10);
        t17 = (u32)(s32)*G<s16>(r4 + 0x12);
        t18 = (u32)sub_37CCBC(0x60113c, t15 & 0xff, t16, t17);
        r0 = t18;
        r2 = t16;
        r3 = t17;
        r1 = 0;
        r14 = 0;
    }
    t19 = *G<u16>(r4 + 0x6c);
    r0 = t19;
    if ((t19 & 0x10) != 0) {
        t20 = (u32)(s32)*G<s16>(r4 + 0x1a);
        t21 = (u32)(s32)*G<s16>(r4 + 0x1c);
        t22 = (u32)(s32)*G<s16>(r4 + 0x18);
        t23 = (u32)(s32)*G<s16>(r4 + 0x14);
        t24 = (u32)(s32)*G<s16>(r4 + 0x16);
        *G<u32>(fr + 0) = t22;
        *G<u32>(fr + 4) = t20;
        *G<u32>(fr + 8) = t21;
        t26 = (u32)sub_37CD1C(0x60113c, *G<u32>(r4) & 0xff, t23, t24, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
        r1 = 0;
        r12 = t21;
        r0 = t26;
        r2 = t23;
        r3 = t24;
        r14 = 0;
    }
    t27 = *G<u16>(r4 + 0x6c);
    r0 = t27;
    if ((t27 & 0x20) != 0) {
        t28 = *G<u8>(r4 + 0xe);
        r0 = t28;
        r2 = 2;
        r3 = 1;
        if (t28 != 0) {
            r2 = ((r0 == 1) ? 1 : r2);
        } else {
            t29 = *G<float>(r4 + 0x28);
            f0 = t29;
            r1 = 0x3faaaaab;
            r0 = f2u(t29);
            r3 = (((s32)f2u(t29) > (s32)0x3faaaaab) ? 0 : 1);
            r2 = 0;
            if ((s32)f2u(t29) <= (s32)0x3faaaaab) {
                r0 = f2u(f0);
                r3 = (((s32)f2u(f0) <= (s32)0x3f800000) ? 2 : r3);
            }
        }
        t31 = (u32)sub_37C398(0x60113c, *G<u32>(r4) & 0xff, r2, r3);
        r0 = t31;
        r1 = 0;
        r14 = 0;
    } else {
        if (r5 == 0) goto L_37deac;
    }
    t32 = *G<u16>(r4 + 0x1e);
    *G<u32>(r4 + 0x2c) = 0x578;
    t33 = *G<float>(r4 + 0x28);
    t34 = *G<u32>((((0x18 & (t32 << 1)) + 0x4be7a0) + ((t32 & 3) << 2)) - 4);
    *G<u32>(r4 + 0x2c) = ftou((1400.0f + (float)(s32)t34 * t33));
    t36 = *G<u32>(((0x4be7b8 + (*G<u8>(r4 + 0xe) << 3)) + ((t32 & 3) << 2)) - 4);
    *G<u32>(r4 + 0x2c) = ftou((1400.0f + (float)(s32)t34 * t33)) + t36;
    t38 = *G<u32>(((0x4be7d0 + (*G<u8>(r4 + 0xf) << 3)) + ((t32 & 3) << 2)) - 4);
    *G<u32>(r4 + 0x2c) = (ftou((1400.0f + (float)(s32)t34 * t33)) + t36) + t38;
    t39 = *G<u32>(r4 + 0x48);
    if (t39 == 0) { t40 = *G<u32>(r4 + 0x4c); }
    r1 = (ftou((1400.0f + (float)(s32)t34 * t33)) + t36) + t38;
    r3 = 0x4be7d0;
    r2 = ((t39 == 0) ? t40 : t39);
    r0 = 1;
    f2 = t33;
    f0 = u2f(ftou((1400.0f + (float)(s32)t34 * t33)));
    f1 = (float)(s32)t34;
    if (!((t39 != 0) || (((t39 == 0) ? t40 : t39) != 0))) {
        t41 = *G<u32>(r4 + 0x50);
        if (t41 == 0) { t42 = *G<u32>(r4 + 0x54); }
        r2 = ((t41 == 0) ? t42 : t41);
        if ((t41 == 0) && (((t41 == 0) ? t42 : t41) == 0)) goto L_37de70;
    }
    r0 = 2;
L_37de70:
    t43 = *G<u32>(r4 + 0x58);
    if (t43 == 0) { t44 = *G<u32>(r4 + 0x5c); }
    r2 = ((t43 == 0) ? t44 : t43);
    if (!((t43 != 0) || (((t43 == 0) ? t44 : t43) != 0))) {
        t45 = *G<u32>(r4 + 0x60);
        if (t45 == 0) { t46 = *G<u32>(r4 + 0x64); }
        r2 = ((t45 == 0) ? t46 : t45);
        if ((t45 == 0) && (((t45 == 0) ? t46 : t45) == 0)) goto L_37de9c;
    }
    r0 = r0 + 1;
L_37de9c:
    *G<u32>(r4 + 0x2c) = r1 + ((r0 * 0x113) << 3);
    r2 = 0x113;
    r1 = r1 + ((r0 * 0x113) << 3);
    r0 = r0 * 0x113;
L_37deac:
    t47 = *G<u16>(r4 + 0x6c);
    *G<u16>(r4 + 0x6c) = t47 & 0x8000;
    return t47 & 0x8000;
}

// 0x37dc44: machine-generated draft
// not decompiled yet: sub_37C398, sub_37C400, sub_37CBC0, sub_37CCBC, sub_37CD1C, sub_37DB14
GFUNC(0x37dc44, u32, sub_37DC44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t3{}, t31{}, t32{}, t34{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t7{}, t8{}, t9{};
    float t29{}, t33{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u16>(r0 + 0x6c);
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if ((t1 & 1) != 0) {
        t2 = (u32)sub_37DB14(r4);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 1;
    }
    t3 = *G<u16>(r4 + 0x6c);
    r0 = t3;
    if ((t3 & 2) != 0) {
        t4 = *G<u32>(r4 + 0x20);
        t5 = *G<float>(r4 + 0x24);
        *G<float>(r4 + 0x28) = t5 * ((float)(s32)t4 * 3.055487832170911e-05f);
        t7 = (u32)sub_37C400(0x60113c, *G<u32>(r4) & 0xff, 0, 0, t5 * ((float)(s32)t4 * 3.055487832170911e-05f));
        t8 = *G<u8>(r4 + 0xe);
        r0 = t8;
        f1 = (float)(s32)t4 * 3.055487832170911e-05f;
        f0 = t5 * ((float)(s32)t4 * 3.055487832170911e-05f);
        f2 = (float)(s32)t4;
        r1 = 0;
        r14 = 0;
        if (t8 == 0) {
            t9 = *G<u16>(r4 + 0x6c);
            *G<u16>(r4 + 0x6c) = t9 | 0x20;
            r0 = t9;
            r1 = t9 | 0x20;
        }
        r5 = 1;
    }
    t10 = *G<u16>(r4 + 0x6c);
    r0 = t10;
    if ((t10 & 4) != 0) {
        t11 = *G<u32>(r4);
        t12 = *G<u8>(r4 + 0xf);
        t13 = (u32)sub_37CBC0(0x60113c, t11 & 0xff, t12);
        r0 = t13;
        r2 = t12;
        r1 = 0;
        r14 = 0;
        r5 = 1;
    }
    t14 = *G<u16>(r4 + 0x6c);
    r0 = t14;
    if ((t14 & 8) != 0) {
        t15 = *G<u32>(r4);
        t16 = (u32)(s32)*G<s16>(r4 + 0x10);
        t17 = (u32)(s32)*G<s16>(r4 + 0x12);
        t18 = (u32)sub_37CCBC(0x60113c, t15 & 0xff, t16, t17);
        r0 = t18;
        r2 = t16;
        r3 = t17;
        r1 = 0;
        r14 = 0;
    }
    t19 = *G<u16>(r4 + 0x6c);
    r0 = t19;
    if ((t19 & 0x10) != 0) {
        t20 = (u32)(s32)*G<s16>(r4 + 0x1a);
        t21 = (u32)(s32)*G<s16>(r4 + 0x1c);
        t22 = (u32)(s32)*G<s16>(r4 + 0x18);
        t23 = (u32)(s32)*G<s16>(r4 + 0x14);
        t24 = (u32)(s32)*G<s16>(r4 + 0x16);
        *G<u32>(fr + 0) = t22;
        *G<u32>(fr + 4) = t20;
        *G<u32>(fr + 8) = t21;
        t26 = (u32)sub_37CD1C(0x60113c, *G<u32>(r4) & 0xff, t23, t24, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
        r1 = 0;
        r12 = t21;
        r0 = t26;
        r2 = t23;
        r3 = t24;
        r14 = 0;
    }
    t27 = *G<u16>(r4 + 0x6c);
    r0 = t27;
    if ((t27 & 0x20) != 0) {
        t28 = *G<u8>(r4 + 0xe);
        r0 = t28;
        r2 = 2;
        r3 = 1;
        if (t28 != 0) {
            r2 = ((r0 == 1) ? 1 : r2);
        } else {
            t29 = *G<float>(r4 + 0x28);
            f0 = t29;
            r1 = 0x3faaaaab;
            r0 = f2u(t29);
            r3 = (((s32)f2u(t29) > (s32)0x3faaaaab) ? 0 : 1);
            r2 = 0;
            if ((s32)f2u(t29) <= (s32)0x3faaaaab) {
                r0 = f2u(f0);
                r3 = (((s32)f2u(f0) <= (s32)0x3f800000) ? 2 : r3);
            }
        }
        t31 = (u32)sub_37C398(0x60113c, *G<u32>(r4) & 0xff, r2, r3);
        r0 = t31;
        r1 = 0;
        r14 = 0;
    } else {
        if (r5 == 0) goto L_37deac;
    }
    t32 = *G<u16>(r4 + 0x1e);
    *G<u32>(r4 + 0x2c) = 0x578;
    t33 = *G<float>(r4 + 0x28);
    t34 = *G<u32>((((0x18 & (t32 << 1)) + 0x4be7a0) + ((t32 & 3) << 2)) - 4);
    *G<u32>(r4 + 0x2c) = ftou((1400.0f + (float)(s32)t34 * t33));
    t36 = *G<u32>(((0x4be7b8 + (*G<u8>(r4 + 0xe) << 3)) + ((t32 & 3) << 2)) - 4);
    *G<u32>(r4 + 0x2c) = ftou((1400.0f + (float)(s32)t34 * t33)) + t36;
    t38 = *G<u32>(((0x4be7d0 + (*G<u8>(r4 + 0xf) << 3)) + ((t32 & 3) << 2)) - 4);
    *G<u32>(r4 + 0x2c) = (ftou((1400.0f + (float)(s32)t34 * t33)) + t36) + t38;
    t39 = *G<u32>(r4 + 0x48);
    if (t39 == 0) { t40 = *G<u32>(r4 + 0x4c); }
    r1 = (ftou((1400.0f + (float)(s32)t34 * t33)) + t36) + t38;
    r3 = 0x4be7d0;
    r2 = ((t39 == 0) ? t40 : t39);
    r0 = 1;
    f2 = t33;
    f0 = u2f(ftou((1400.0f + (float)(s32)t34 * t33)));
    f1 = (float)(s32)t34;
    if (!((t39 != 0) || (((t39 == 0) ? t40 : t39) != 0))) {
        t41 = *G<u32>(r4 + 0x50);
        if (t41 == 0) { t42 = *G<u32>(r4 + 0x54); }
        r2 = ((t41 == 0) ? t42 : t41);
        if ((t41 == 0) && (((t41 == 0) ? t42 : t41) == 0)) goto L_37de70;
    }
    r0 = 2;
L_37de70:
    t43 = *G<u32>(r4 + 0x58);
    if (t43 == 0) { t44 = *G<u32>(r4 + 0x5c); }
    r2 = ((t43 == 0) ? t44 : t43);
    if (!((t43 != 0) || (((t43 == 0) ? t44 : t43) != 0))) {
        t45 = *G<u32>(r4 + 0x60);
        if (t45 == 0) { t46 = *G<u32>(r4 + 0x64); }
        r2 = ((t45 == 0) ? t46 : t45);
        if ((t45 == 0) && (((t45 == 0) ? t46 : t45) == 0)) goto L_37de9c;
    }
    r0 = r0 + 1;
L_37de9c:
    *G<u32>(r4 + 0x2c) = r1 + ((r0 * 0x113) << 3);
    r2 = 0x113;
    r1 = r1 + ((r0 * 0x113) << 3);
    r0 = r0 * 0x113;
L_37deac:
    t47 = *G<u16>(r4 + 0x6c);
    *G<u16>(r4 + 0x6c) = t47 & 0x8000;
    return t47 & 0x8000;
}

// 0x37dee0: machine-generated draft
// not decompiled yet: sub_320240, sub_320294
GFUNC(0x37dee0, u32, sub_37DEE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_37e00c{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = *G<u32>(*G<u32>((r0 + (r1 << 2)) + 0x15dc) + 0x68);
    t3 = (u32)(s32)*G<s16>(r2 + 2);
    t4 = (u32)(s32)*G<s16>(t2 + 4);
    r0 = t3;
    r1 = t4;
    r4 = t2;
    r6 = r2;
    if (t3 == t4) {
        *G<u32>(r4 + 8) = ror32(*G<u32>(r6 + 4), 0x10);
        t6 = *G<u16>(r6);
        r0 = t6;
        if ((t6 & 0xff00) != 0) {
            t7 = *G<u16>(r6 + 8);
            t8 = *G<u16>(r6 + 0xa);
            t9 = (u32)sub_320294(r4 + 0x70, 0, 0, r3);
            t10 = xr.r1;
            t11 = *G<u32>(r4 + 0x30);
            r5 = r4 + 0x70;
            r7 = t7;
            r8 = t8;
            r0 = t9;
            r1 = t10;
            r2 = t11;
            r3 = 0;
            r14 = 0;
            if (t11 == 0) goto L_37df84;
            t12 = *G<u16>(r4 + 0x34);
            r3 = t12;
            r0 = r4 + 0x34;
            r12 = fr + 0;
            r1 = 0;
            if (t12 == 0) goto L_37dfec;
        L_37df6c:
            t13 = *G<u16>(r2 + 0x12);
            r3 = t13;
            if (t13 != r7) goto L_37df98;
            *G<u8>(r2 + 0x11) = 2;
            r3 = 2;
            goto L_37dfec;
        L_37df84:
            t14 = (u32)sub_320240(r5);
            t15 = xr.r1;
            r0 = t14;
            r1 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_37e02c;
        L_37df98:
            t16 = *G<u16>(r0);
            *G<u16>(r0) = (u32)(s32)(s16)(t16 - 1);
            *G<u32>(r12 + (r1 << 2)) = r2;
            r3 = t16 - 1;
            r9 = (u32)(s32)(s16)(t16 - 1);
            r1 = r1 + 1;
            if (r7 == 0) goto L_37dfcc;
        L_37dfb8:
            r3 = 0;
        L_37dfbc:
            r2 = *G<u32>(r2 + 0x14);
            if (r3 != 0) goto L_37dfec;
            goto L_37dfe4;
        L_37dfcc:
            t18 = *G<u16>(r2 + 0x12);
            r3 = (((t18 == r8) || (r8 == 0)) ? 1 : t18);
            if ((t18 == r8) || (r8 == 0)) goto L_37dfbc;
            goto L_37dfb8;
        L_37dfe4:
            if (r9 != 0) goto L_37df6c;
        L_37dfec:
            if (r7 == 0) { *G<u16>(r0) = 0; }
            r3 = (((s32)r1 > (s32)0) ? 3 : 0);
            r0 = 0;
            if ((s32)r1 > (s32)0) {
            L_37e00c:
                t19 = *G<u32>(r12 + (r0 << 2));
                *G<u8>(t19 + 0x11) = r3;
                cnd_37e00c = (s32)r1 > (s32)(r0 + 1);
                r7 = t19;
                r0 = r0 + 1;
                if (cnd_37e00c) goto L_37e00c;
            }
            *G<u32>(r4 + 0x30) = r2;
            t20 = (u32)sub_320240(r5);
            t21 = xr.r1;
            r0 = t20;
            r1 = t21;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_37e02c:
    t22 = *G<u16>(r6);
    *G<u8>(r4 + 0xc) = (((t22 & 0xff) != 1) ? 0 : (t22 & 0xff));
    return (((t22 & 0xff) != 1) ? 0 : (t22 & 0xff));
}

// 0x37e048: machine-generated draft
// not decompiled yet: sub_37C94C
GFUNC(0x37e048, u32, sub_37E048, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_37C94C(0x60113c, *G<u32>(*G<u32>(r0 + 0x68)) & 0xff, r1, r3);
}

// 0x37e068: machine-generated draft
GFUNC(0x37e068, u32, sub_37E068, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u8>(r0 + 7);
    t2 = ((r1 == 0) ? (((r1 != 0) ? (t1 | 1) : t1) & 0xfffffffe) : ((r1 != 0) ? (t1 | 1) : t1));
    *G<u8>(r0 + 7) = t2;
    t3 = *G<u32>(r0 + 0x68);
    t4 = *G<u16>(t3 + 0x6c);
    *G<u8>(t3 + 0xf) = t2 & 0xff;
    *G<u16>(t3 + 0x6c) = t4 | 4;
    return t3;
}

// 0x37e088: machine-generated draft
GFUNC(0x37e088, u32, sub_37E088, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u16>(r0 + 0x6c);
    *G<u8>(r0 + 0xf) = r1;
    *G<u16>(r0 + 0x6c) = t1 | 4;
    return r0;
}

// 0x37e09c: machine-generated draft
GFUNC(0x37e09c, u32, sub_37E09C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0 + 0x18) = (((s32)r1 < (s32)0) ? 0 : r1);
    t1 = *G<u32>(r0 + 0x68);
    t2 = *G<u16>(t1 + 0x6c);
    *G<u32>(t1 + 0x20) = (((s32)r1 < (s32)0) ? 0 : r1);
    *G<u16>(t1 + 0x6c) = t2 | 2;
    return t1;
}

// 0x37e0d4: machine-generated draft
// not decompiled yet: sub_320240, sub_320294, sub_37CA08, sub_37CA58, sub_37CC18, sub_37D048
GFUNC(0x37e0d4, u32, sub_37E0D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 sv_37e1c4_r5{}, t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t35{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_37e1c4{}, cnd_37e238{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_320294(r0 + 0x70, 0, 0, r3);
    t2 = xr.r1;
    t3 = *G<u8>(r0 + 0x6f);
    r4 = r0;
    r8 = r0 + 0x70;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 1;
    r7 = 0;
    r0 = t3;
    if (t3 == 0) goto L_37e1b8;
    t5 = (u32)sub_37CA08(0x60113c, *G<u32>(r4) & 0xff);
    t6 = *G<u32>(r4 + 0x30);
    r0 = t5;
    r1 = 0;
    r14 = 0;
    r2 = t6;
    if (t6 != 0) {
        t7 = *G<u8>(r2 + 0x11);
        if (t7 == 4) { *G<u16>(r4 + 0x34) = r7; }
        r0 = t7;
        if (t7 == 4) goto L_37e148;
    }
    t8 = (u32)(s32)*G<s16>(r4 + 0x34);
    r0 = t8;
    if ((s32)t8 > (s32)0) {
        t10 = (u32)sub_37CC18(0x60113c, *G<u32>(r4) & 0xff, r2);
        *G<u16>(r4 + 0x34) = r9;
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_37e148:
    *G<u16>(r4 + 0x36) = r7;
    r0 = *G<u32>(r4 + 0x30);
    r2 = 3;
L_37e154:
    if (r0 != 0) {
        t12 = *G<u8>(r0 + 0x11);
        r1 = t12;
        if (t12 != 4) {
            *G<u32>(r4 + 0x30) = r0;
            goto L_37e190;
        }
        t13 = *G<u32>(r0 + 0x14);
        *G<u8>(r0 + 0x11) = r2;
        r3 = t13;
        r1 = r0;
        r0 = t13;
        goto L_37e154;
    }
    *G<u32>(r4 + 0x30) = r0;
    goto L_37e1b4;
L_37e190:
    t14 = *G<u32>(r0 + 0x14);
    r1 = t14;
    if (t14 != 0) {
        t15 = *G<u8>(r1 + 0x11);
        r3 = t15;
        if (t15 == 4) goto L_37e250;
    }
    r0 = r1;
L_37e1ac:
    if (r0 != 0) goto L_37e190;
L_37e1b4:
    *G<u8>(r4 + 0x6f) = r7;
L_37e1b8:
    t16 = (u32)(s32)*G<s16>(r4 + 0x34);
    t17 = *G<u32>(r4 + 0x30);
    r0 = t16;
    r5 = t17;
    r6 = t16;
L_37e1c4:
    if ((r0 != 0) && (r5 != 0)) { t18 = *G<u32>(r5 + 0x14); }
    cnd_37e1c4 = (r0 != 0) && (r5 != 0);
    sv_37e1c4_r5 = (((r0 != 0) && (r5 != 0)) ? t18 : r5);
    r0 = (((r0 != 0) && (r5 != 0)) ? (r0 - 1) : r0);
    r5 = sv_37e1c4_r5;
    if (cnd_37e1c4) goto L_37e1c4;
    r10 = (((s32)r6 < (s32)5) ? 2 : r10);
    if ((s32)r6 >= (s32)5) goto L_37e244;
L_37e1e4:
    if (r5 == 0) goto L_37e238;
    t19 = *G<u16>(r4 + 0x34);
    r0 = t19;
    if (t19 == 0) goto L_37e264;
    t20 = *G<u32>(r4);
    t21 = (u32)(s32)*G<s16>(r4 + 0x36);
    t22 = (u32)sub_37CA58(0x60113c, t20 & 0xff, r5, t21);
    t23 = *G<u16>(r4 + 0x36);
    *G<u16>(r4 + 0x36) = (u32)(s32)(s16)(t23 + 1);
    if ((s32)(u32)(s32)(s16)(t23 + 1) >= (s32)4) { *G<u16>(r4 + 0x36) = r7; }
    r0 = (u32)(s32)(s16)(t23 + 1);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_37e228:
    t24 = *G<u16>(r4 + 0x34);
    t25 = *G<u32>(r5 + 0x14);
    *G<u16>(r4 + 0x34) = t24 + 1;
    r0 = t24 + 1;
    r5 = t25;
L_37e238:
    cnd_37e238 = (s32)(r6 + 1) < (s32)5;
    r6 = r6 + 1;
    if (cnd_37e238) goto L_37e1e4;
L_37e244:
    return sub_320240(r8);
L_37e250:
    t26 = *G<u32>(r1 + 0x14);
    *G<u32>(r0 + 0x14) = t26;
    *G<u8>(r1 + 0x11) = r2;
    r3 = t26;
    goto L_37e1ac;
L_37e264:
    *G<u16>(r4 + 0x36) = r7;
    t28 = (u32)sub_37CA08(0x60113c, *G<u32>(r4) & 0xff);
    *G<u8>(r5 + 0x11) = r10;
    t29 = *G<u16>(r4 + 0x1e);
    r0 = r4 + 0x1e;
    r1 = t29 << 0x1c;
    r14 = 0;
    if (r10 == ((t29 << 0x1c) >> 0x1e)) {
        t30 = *G<u8>(r4 + 0x6e);
        if (t30 == 0) { t31 = *G<u32>(r5 + 8); }
        if ((t30 != 0) || (((t30 == 0) ? t31 : t30) != 0)) { *G<u8>(r4 + 0x6e) = r9; }
        r1 = ((t30 == 0) ? t31 : t30);
    }
    *G<u16>(fr + 0) = *G<u16>(r0);
    t33 = *G<u32>(r4);
    t35 = (u32)sub_37D048(0x60113c, t33 & 0xff, r5, *G<u32>(fr + 0));
    r0 = t35;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    goto L_37e228;
}

// 0x37e2d4: machine-generated draft
GFUNC(0x37e2d4, u32, sub_37E2D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x68);
    *G<u16>(t1 + 0x1e) = (r1 & 3) | (*G<u16>(t1 + 0x1e) & 0xfffffffc);
    return t1;
}

// 0x37e2f4: machine-generated draft
GFUNC(0x37e2f4, u32, sub_37E2F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x68);
    *G<u16>(t1 + 0x1e) = (0xc & (r1 << 2)) | (*G<u16>(t1 + 0x1e) & 0xfffffff3);
    return t1;
}

// 0x37e318: machine-generated draft
// not decompiled yet: sub_320240, sub_320294
GFUNC(0x37e318, u32, sub_37E318, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 0x68);
    t2 = *G<u32>(r1 + 4);
    if (t2 == 0) { *G<u8>(r1 + 0x11) = ((t2 == 0) ? 3 : t2); }
    r0 = ((t2 == 0) ? 3 : t2);
    r4 = t1;
    r5 = r1;
    if (t2 != 0) {
        *G<u32>(r5 + 0x14) = 0;
        *G<u8>(r5 + 0x11) = 1;
        t3 = (u32)sub_320294(r4 + 0x70, 0, 0, r3);
        t4 = xr.r1;
        t5 = *G<u32>(r4 + 0x30);
        if (t5 == 0) { *G<u32>(r4 + 0x30) = r5; }
        r0 = t5;
        r6 = r4 + 0x70;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 != 0) {
            t6 = *G<u32>(r0 + 0x14);
            r1 = t6;
            if (t6 != 0) {
            L_37e378:
                t7 = *G<u32>(r1 + 0x14);
                r0 = r1;
                r1 = t7;
                if (t7 != 0) goto L_37e378;
            }
            *G<u32>(r0 + 0x14) = r5;
        }
        t8 = *G<u16>(r4 + 6);
        if (t8 == 0) { *G<u16>(r4 + 6) = ((t8 == 0) ? 1 : t8); }
        *G<u16>(r5 + 0x12) = ((t8 == 0) ? 1 : t8);
        *G<u16>(r4 + 6) = *G<u16>(r4 + 6) + 1;
        return sub_320240(r6);
    }
    return r0;
}

// 0x37e3bc: machine-generated draft
// not decompiled yet: sub_320240, sub_320294
GFUNC(0x37e3bc, u32, sub_37E3BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    t1 = (u32)sub_320294(r0 + 0x70, 0, 0, r3);
    t2 = xr.r1;
    t3 = *G<u32>(r0 + 0x30);
    r4 = r0;
    r5 = r0 + 0x70;
    r1 = ((t3 != 0) ? 3 : t2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
    L_37e3e0:
        t4 = *G<u32>(r0 + 0x14);
        *G<u8>(r0 + 0x11) = r1;
        r2 = r0;
        r0 = t4;
        if (t4 != 0) goto L_37e3e0;
    }
    *G<u32>(r4 + 0x30) = 0;
    *G<u16>(r4 + 0x34) = 0;
    *G<u16>(r4 + 0x36) = 0;
    t5 = (u32)sub_320240(r5);
    t7 = *G<u16>(r4 + 0x6c);
    t8 = *G<u16>(r4 + 4);
    *G<u16>(r4 + 0x6c) = t7 | 0x8000;
    *G<u16>(r4 + 4) = t8 + 1;
    return t8 + 1;
}

// 0x37e428: machine-generated draft
GFUNC(0x37e428, u32, sub_37E428, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x68);
    *G<u16>(t1 + 0x1e) = (*G<u16>(t1 + 0x1e) & 0xffffffef) | (r1 << 4);
    return t1;
}

// 0x37e444: machine-generated draft
GFUNC(0x37e444, u32, sub_37E444, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u8>(r0 + 5) = r1;
    t1 = *G<u32>(r0 + 0x68);
    t2 = *G<u16>(t1 + 0x6c);
    *G<u8>(t1 + 0xe) = r1;
    *G<u16>(t1 + 0x6c) = t2 | 0x20;
    return t1;
}

// 0x37e464: machine-generated draft
// not decompiled yet: sub_37E0D4
GFUNC(0x37e464, u32, sub_37E464, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xd);
    r1 = t1;
    if (t1 == 0) {
        return sub_37E0D4(r0, 0, 0, r3);
    }
    return r0;
}

// 0x37e478: machine-generated draft
GFUNC(0x37e478, u32, sub_37E478, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x68);
    *G<u16>(t1 + 0x1e) = (*G<u16>(t1 + 0x1e) & 0xffffffbf) | (r1 << 6);
    return t1;
}

// 0x37e494: machine-generated draft
GFUNC(0x37e494, u32, sub_37E494, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x10) = *G<u32>(r1);
    *G<u16>(r0 + 0x6c) = *G<u16>(r0 + 0x6c) | 8;
    return r0;
}

// 0x37e4ac: machine-generated draft
GFUNC(0x37e4ac, u32, sub_37E4AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t4{};
    *G<u32>(r0 + 0xc) = *G<u32>(r1);
    *G<u32>(r0 + 0x10) = *G<u32>(r1 + 4);
    *G<u16>(r0 + 0x14) = *G<u16>(r1 + 8);
    t4 = *G<u32>(r0 + 0x68);
    *G<u32>(t4 + 0x14) = *G<u32>(r0 + 0xc);
    *G<u32>(t4 + 0x18) = *G<u32>(r0 + 0x10);
    *G<u16>(t4 + 0x1c) = *G<u16>(r0 + 0x14);
    *G<u16>(t4 + 0x6c) = *G<u16>(t4 + 0x6c) | 0x10;
    return t4;
}

// 0x37e4fc: machine-generated draft
// not decompiled yet: sub_37C868
GFUNC(0x37e4fc, u32, sub_37E4FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_37C868(0x60113c, *G<u32>(r0) & 0xff);
    *G<u8>(r0 + 0xc) = 1;
    return 1;
}

// 0x37e524: machine-generated draft
GFUNC(0x37e524, u32, sub_37E524, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u16>(r0 + 0x6c);
    *G<float>(r0 + 0x24) = fselect(!(f0 >= 0.0f), 0.0f, f0);
    *G<u16>(r0 + 0x6c) = t1 | 2;
    return r0;
}

// 0x37e54c: machine-generated draft
// not decompiled yet: sub_37C4FC, sub_37CDE8, sub_37E3BC
GFUNC(0x37e54c, u32, sub_37E54C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t6{};
    *G<u8>(r0 + 4) = r1;
    if (r1 == 1) { t1 = *G<u32>(r0 + 0x68); }
    if (r1 == 1) { t2 = (u32)sub_37E3BC(((r1 == 1) ? t1 : r0), 0, 0, r3); }
    t3 = *G<u32>(r0 + 0x68);
    *G<u8>(t3 + 0xd) = r1;
    r5 = r0;
    r4 = t3;
    r0 = t3;
    if (r1 != 0) {
        if (r1 != 1) {
            if (r1 != 2) goto L_37e5dc;
            return sub_37C4FC(0x60113c, *G<u32>(r0) & 0xff);
        }
        t6 = (u32)sub_37C4FC(0x60113c, *G<u32>(r4) & 0xff);
        *G<u8>(r4 + 0xc) = 0;
        return sub_37CDE8(0x60113c, *G<u32>(r4) & 0xff);
    }
L_37e5dc:
    return r0;
}

// 0x37e578: machine-generated draft
// not decompiled yet: sub_37C4FC, sub_37CDE8
GFUNC(0x37e578, u32, sub_37E578, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t3{};
    *G<u8>(r0 + 0xd) = r1;
    r4 = r0;
    if (r1 != 0) {
        if (r1 != 1) {
            if (r1 != 2) goto L_37e5dc;
            return sub_37C4FC(0x60113c, *G<u32>(r0) & 0xff);
        }
        t3 = (u32)sub_37C4FC(0x60113c, *G<u32>(r4) & 0xff);
        *G<u8>(r4 + 0xc) = 0;
        return sub_37CDE8(0x60113c, *G<u32>(r4) & 0xff);
    }
L_37e5dc:
    return r0;
}

// 0x37e5e4: machine-generated draft
GFUNC(0x37e5e4, u32, sub_37E5E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<float>(r0 + 0x64) = f0;
    t1 = *G<u32>(r0 + 0x68);
    t2 = *G<u16>(t1 + 0x6c);
    *G<float>(t1 + 0x68) = f0;
    *G<u16>(t1 + 0x6c) = t2 | 1;
    return t1;
}

// 0x37e604: machine-generated draft
// not decompiled yet: sub_3200BC
GFUNC(0x37e604, u32, sub_37E604, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = r1;
    *G<float>(r0 + 0x58) = 0.0f;
    *G<float>(r0 + 0x48) = 0.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<float>(r0 + 0x5c) = 0.0f;
    *G<float>(r0 + 0x4c) = 0.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0 + 0x60) = 0.0f;
    *G<float>(r0 + 0x50) = 0.0f;
    *G<float>(r0 + 0x40) = 0.0f;
    *G<float>(r0 + 0x64) = 0.0f;
    *G<float>(r0 + 0x54) = 0.0f;
    *G<float>(r0 + 0x44) = 0.0f;
    *G<u32>(r0 + 0x70) = 0;
    *G<u32>(r0 + 0x74) = 0;
    *G<u32>(r0 + 0x78) = 0xffffffff;
    t1 = (u32)sub_3200BC(r0 + 0x70, 0, 0, r3);
    *G<u16>(r0 + 4) = 1;
    *G<u16>(r0 + 0x6c) = *G<u16>(r0 + 0x6c) | 0x8000;
    return r0;
}

// 0x37e680: machine-generated draft
// not decompiled yet: sub_316914, sub_3218EC
GFUNC(0x37e680, u32, sub_37E680, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_3218EC(r1, 0, r2);
    t2 = *G<u32>(0x54d2d4);
    r4 = r0;
    r5 = r1;
    r2 = t1;
    r3 = 0;
    r14 = 0;
    r12 = fr + 0;
    r0 = (((s32)t2 <= (s32)0) ? 0xd8a067f8 : t2);
    if ((s32)t2 > (s32)0) {
        if ((s32)r2 <= (s32)8) { t3 = (u32)sub_316914((((s32)r2 <= (s32)8) ? r12 : (((s32)r2 > (s32)8) ? 0xd9006405 : r0)), r1, r2, r3); }
        if ((s32)r2 <= (s32)8) { t4 = xr.r1; }
        r0 = (((s32)r2 <= (s32)8) ? t3 : (((s32)r2 <= (s32)8) ? r12 : (((s32)r2 > (s32)8) ? 0xd9006405 : r0)));
        r1 = (((s32)r2 <= (s32)8) ? t4 : r1);
    }
    if ((s32)(r0 & 0x80000000) >= (s32)0) { t5 = *G<u32>(fr + 0); }
    if ((s32)(r0 & 0x80000000) >= (s32)0) { *G<u32>(r4) = (((s32)(r0 & 0x80000000) >= (s32)0) ? t5 : (r0 & 0x80000000)); }
    return r0;
}

// 0x37e6f0: machine-generated draft
// not decompiled yet: sub_316914
GFUNC(0x37e6f0, u32, sub_37E6F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    t1 = *G<u32>(0x54d2d4);
    r12 = t1;
    r4 = r0;
    r3 = 0;
    r0 = (((s32)t1 <= (s32)0) ? 0xd8a067f8 : (fr + 0));
    if ((s32)t1 > (s32)0) {
        if ((s32)r2 <= (s32)8) { t2 = (u32)sub_316914((((s32)r2 > (s32)8) ? 0xd9006405 : r0), r1, r2, r3); }
        if ((s32)r2 <= (s32)8) { t3 = xr.r1; }
        r0 = (((s32)r2 <= (s32)8) ? t2 : (((s32)r2 > (s32)8) ? 0xd9006405 : r0));
        r1 = (((s32)r2 <= (s32)8) ? t3 : r1);
    }
    if ((s32)(r0 & 0x80000000) >= (s32)0) { t4 = *G<u32>(fr + 0); }
    if ((s32)(r0 & 0x80000000) >= (s32)0) { *G<u32>(r4) = (((s32)(r0 & 0x80000000) >= (s32)0) ? t4 : (r0 & 0x80000000)); }
    return r0;
}

// 0x37e748: machine-generated draft
GFUNC(0x37e748, u32, sub_37E748, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x37e74c: machine-generated draft
GFUNC(0x37e74c, u32, sub_37E74C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    r1 = t1;
    r3 = ((t1 != 0) ? 0 : r3);
    if (t1 != 0) {
    L_37e75c:
        t2 = *G<u32>(r1 + 4);
        *G<u32>(r1 + 4) = r3;
        *G<u32>(r1) = r3;
        r2 = r1;
        r1 = t2;
        if (t2 != 0) goto L_37e75c;
        *G<u32>(r0) = r3;
    }
    return r0;
}

// 0x37e77c: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_31D97C, sub_320F64, sub_3218EC, sub_37E864
GFUNC(0x37e77c, u32, sub_37E77C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t10{}, t16{};
    t1 = *G<u8>(0x5ab6d0);
    r5 = r0;
    r4 = 0x5ab6d0;
    r6 = r1;
    r0 = ((t1 != 0) ? 1 : t1);
    if (t1 == 0) {
        t2 = (u32)sub_320F64(0, 0, 0, r3);
        if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_12F5F8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        t6 = (u32)sub_3218EC(r6, 0, 0);
        t7 = (u32)sub_31D97C(r5, r6, t6, 1);
        r0 = t7;
        r1 = t7 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (((s32)(t7 & 0x80000000) < 0)) {
            r1 = 0xd0401834;
            if (r0 == 0xd0401834) goto L_37e808;
            if ((r0 >> 0x1f) != 0) { t8 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
            if ((r0 >> 0x1f) != 0) { t9 = xr.r1; }
            if ((r0 >> 0x1f) != 0) { t10 = xr.s0; }
            r1 = (((r0 >> 0x1f) != 0) ? t9 : r1);
            f0 = (((r0 >> 0x1f) != 0) ? t10 : f0);
            r0 = (((r0 >> 0x1f) != 0) ? t8 : (r0 >> 0x1f));
        }
        t11 = (u32)sub_37E864();
        r0 = t11 & 0x80000000;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (!((s32)(t11 & 0x80000000) < 0)) goto L_37e810;
        t13 = os_close(*G<u32>(r5));
        if ((t13 >> 0x1f) != 0) { t14 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
        if ((t13 >> 0x1f) != 0) { t15 = xr.r1; }
        if ((t13 >> 0x1f) != 0) { t16 = xr.s0; }
        r0 = (((t13 >> 0x1f) != 0) ? t14 : (t13 >> 0x1f));
        r1 = (((t13 >> 0x1f) != 0) ? t15 : r1);
        f0 = (((t13 >> 0x1f) != 0) ? t16 : f0);
    L_37e808:
        r0 = 0;
    }
    return r0;
L_37e810:
    *G<u8>(r4) = 1;
    return 1;
}

// 0x37e824: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_37E894
GFUNC(0x37e824, u32, sub_37E824, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    float t5{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_37E894(fr + 0);
    t2 = xr.r1;
    if ((t1 >> 0x1f) != 0) { t3 = (u32)sub_12F5F8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t1 >> 0x1f) != 0) { t4 = xr.r1; }
    if ((t1 >> 0x1f) != 0) { t5 = xr.s0; }
    t6 = *G<u32>(r0);
    r4 = r0;
    r5 = 0;
    r1 = (((t1 >> 0x1f) != 0) ? t4 : t2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t5;
    r0 = t6;
    if (t6 != 0) {
        t7 = os_close(r0);
        *G<u32>(r4) = r5;
        r0 = t7;
    }
    t8 = *G<u32>(fr + 0);
    *G<u32>(r4) = t8;
    return t8;
}

// 0x37e8d0: machine-generated draft
// not decompiled yet: sub_31D97C, sub_3218EC, sub_37EE60, sub_37EEC0, sub_37F114
EXTRA_RESULTS(0x37e8d0, 2)
GFUNC(0x37e8d0, u32, sub_37E8D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t6{}, t7{};
    const Frame fr(32);   // 32 bytes of locals
    r5 = r1;
    r4 = r0;
    r9 = r2;
    r8 = r3;
    r7 = 0;
    r0 = ((r1 == 0) ? 0xd8e0a002 : r0);
    if (r1 != 0) {
        t1 = *G<u32>(r4 + 4);
        r0 = (((s32)t1 > (s32)0) ? 0xd8a0a065 : t1);
        if ((s32)t1 <= (s32)0) {
            t2 = *G<u8>(0x5d524c);
            r0 = ((t2 == 0) ? 0xd8a0a3f8 : 0x5d5248);
            r1 = t2;
            r6 = ((t2 != 0) ? (((t2 == 0) ? 0xd8a0a3f8 : 0x5d5248) + 0x2c) : r6);
            if (t2 != 0) {
                t3 = (u32)sub_3218EC(r5, 0, r2);
                *G<u32>(fr + 0) = r4 + 4;
                t4 = (u32)sub_37EEC0(r6, r5, t3 + 1, r9, 0.0f, 0.0f, *G<u32>(fr + 0));
                r0 = t4;
                r1 = t4 & 0x80000000;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (!((s32)(t4 & 0x80000000) < 0)) {
                    t6 = (u32)sub_3218EC(0x4c4312, 0, r2);
                    t7 = (u32)sub_31D97C(r4 + 8, 0x4c4312, t6, 0);
                    r0 = t7 & 0x80000000;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r5 = t7;
                    if (!((s32)(t7 & 0x80000000) < 0)) {
                        *G<u32>(r4 + 0xc) = *G<u32>(r4 + 8);
                        t10 = (u32)sub_37F114(r4 + 0xc, *G<u32>(r4 + 4));
                        r0 = t10 & 0x80000000;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r6 = t10;
                        if (((s32)(t10 & 0x80000000) < 0)) {
                            t12 = os_close(*G<u32>(r4 + 8));
                            r0 = r6;
                            goto L_37e9a0;
                        }
                    }
                    r0 = r5;
                L_37e9a0:
                    r1 = r0 & 0x80000000;
                    if (!((s32)(r0 & 0x80000000) < 0)) {
                        if (r8 == 0) goto L_37e9d8;
                        t13 = *G<u32>(r4 + 4);
                        if ((s32)t13 > (s32)0) { t14 = (u32)sub_37EE60((((s32)t13 > (s32)0) ? (r4 + 0xc) : (((s32)t13 <= (s32)0) ? 0xd8a0a064 : r0)), t13); }
                        t15 = (((s32)t13 > (s32)0) ? t14 : (((s32)t13 > (s32)0) ? (r4 + 0xc) : (((s32)t13 <= (s32)0) ? 0xd8a0a064 : r0)));
                        r1 = t15 & 0x80000000;
                        r0 = t15;
                        if (!((s32)(t15 & 0x80000000) < 0)) goto L_37e9d8;
                    }
                }
                *G<u32>(r4 + 4) = r7;
            }
        }
    }
    return (xr.r1 = r1, r0);
L_37e9d8:
    return (xr.r1 = r1, 0);
}

// 0x37e9f8: machine-generated draft
// not decompiled yet: sub_37EF7C
GFUNC(0x37e9f8, u32, sub_37E9F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    r1 = t1;
    r0 = (((s32)t1 <= (s32)0) ? 0xd8a0a064 : r0);
    if ((s32)t1 > (s32)0) {
        return sub_37EF7C(r0 + 0xc, r1);
    }
    return r0;
}

// 0x37ea18: machine-generated draft
// not decompiled yet: sub_37F030
GFUNC(0x37ea18, u32, sub_37EA18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    r2 = r1;
    r0 = (((s32)t1 <= (s32)0) ? 0xd8a0a064 : r0);
    r1 = t1;
    if ((s32)t1 > (s32)0) {
        return sub_37F030(r0 + 0xc, r1, r2);
    }
    return r0;
}

// 0x37ea3c: machine-generated draft
// not decompiled yet: sub_3218EC, sub_37ED28
GFUNC(0x37ea3c, u32, sub_37EA3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    const Frame fr(32);   // 32 bytes of locals
    if ((r1 == 0) || (r2 == 0)) return (((r1 == 0) || (r2 == 0)) ? 0xd8e0a002 : r0);
    r0 = (((r1 == 0) || (r2 == 0)) ? 0xd8e0a002 : r0);
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r6 = r1;
    r5 = r2;
    r0 = (((s32)t1 <= (s32)0) ? 0xd8a0a064 : t1);
    if ((s32)t1 > (s32)0) {
        t2 = (u32)sub_3218EC(r2, 0, r2);
        t3 = (u32)sub_3218EC(r6, 0, 0);
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = t2 + 1;
        t5 = (u32)sub_37ED28(r4 + 0xc, *G<u32>(r4 + 4), r6, t3 + 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t2 + 1;
    }
    return r0;
}

// 0x37eaac: machine-generated draft
// not decompiled yet: sub_37EE1C
GFUNC(0x37eaac, u32, sub_37EAAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{};
    r0 = ((r1 == 0) ? 0xd8e0a002 : r0);
    if (r1 != 0) {
        t1 = *G<u32>(r0 + 4);
        r12 = t1;
        r0 = (((s32)t1 <= (s32)0) ? 0xd8a0a064 : r0);
        if ((s32)t1 > (s32)0) {
            return sub_37EE1C(r0 + 0xc, r12, r1, r2);
        }
    }
    return r0;
}

// 0x37eae8: machine-generated draft
// not decompiled yet: sub_37F064, sub_37F14C
GFUNC(0x37eae8, u32, sub_37EAE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    r12 = t1;
    r0 = (((s32)t1 <= (s32)0) ? 0xd8a0a064 : r0);
    if ((s32)t1 > (s32)0) {
        if (r2 != 0) {
            r0 = ((r1 != 2) ? 0xd8e0a002 : r0);
            if (r1 != 2) goto L_37eb30;
            return sub_37F14C(r0 + 0xc, r12, r1, r2);
        }
        return sub_37F064(r0 + 0xc, r12, r1);
    }
L_37eb30:
    return r0;
}

// 0x37eb3c: machine-generated draft
// not decompiled yet: sub_37F0E4
GFUNC(0x37eb3c, u32, sub_37EB3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    r1 = t1;
    r0 = (((s32)t1 <= (s32)0) ? 0xd8a0a064 : r0);
    if ((s32)t1 > (s32)0) {
        return sub_37F0E4(r0 + 0xc, r1);
    }
    return r0;
}

// 0x37eb5c: machine-generated draft
// not decompiled yet: sub_37F18C
GFUNC(0x37eb5c, u32, sub_37EB5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{};
    r0 = (((r1 == 0) || (r2 == 0)) ? 0xd8e0a002 : r0);
    if (!((r1 == 0) || (r2 == 0))) {
        t1 = *G<u32>(r0 + 4);
        r12 = t1;
        r0 = (((s32)t1 <= (s32)0) ? 0xd8a0a064 : r0);
        if ((s32)t1 > (s32)0) {
            return sub_37F18C(r0 + 0xc, r12, r1, r2);
        }
    }
    return r0;
}

// 0x37eb9c: machine-generated draft
// not decompiled yet: sub_37EE90
GFUNC(0x37eb9c, u32, sub_37EB9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    r1 = t1;
    r0 = (((s32)t1 <= (s32)0) ? 0xd8a0a064 : r0);
    if ((s32)t1 > (s32)0) {
        t2 = *G<u8>(0x5d524c);
        r0 = ((t2 == 0) ? 0xd8a0a3f8 : 0x5d5248);
        r2 = t2;
        if (t2 != 0) {
            return sub_37EE90(r0 + 0x2c, r1);
        }
    }
    return r0;
}

// 0x37ebd8: machine-generated draft
// not decompiled yet: sub_37EF18
GFUNC(0x37ebd8, u32, sub_37EBD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t7{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r5 = 0;
    r0 = (((s32)t1 <= (s32)0) ? 0xd8a0a064 : t1);
    if ((s32)t1 > (s32)0) {
        t3 = os_close(*G<u32>(r4 + 8));
        t4 = *G<u8>(0x5d524c);
        t5 = ((t4 != 0) ? (((t4 == 0) ? 0xd8a0a3f8 : 0x5d5248) + 0x2c) : ((t4 == 0) ? 0xd8a0a3f8 : 0x5d5248));
        if (t4 == 0) { *G<u32>(r4 + 4) = r5; }
        r0 = t5;
        r1 = t4;
        if (t4 != 0) {
            t7 = (u32)sub_37EF18(r0, *G<u32>(r4 + 4));
            *G<u32>(r4 + 4) = r5;
            r1 = 0;
            r0 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x37ec34: machine-generated draft
// not decompiled yet: sub_37F1D0
GFUNC(0x37ec34, u32, sub_37EC34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    r12 = r1;
    r0 = (((s32)t1 <= (s32)0) ? 0xd8a0a064 : r0);
    r1 = t1;
    if ((s32)t1 > (s32)0) {
        return sub_37F1D0(r0 + 0xc, r1, r12, r2);
    }
    return r0;
}

// 0x37ec60: machine-generated draft
GFUNC(0x37ec60, u32, sub_37EC60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4cfdb8;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    return r0;
}

// 0x37ec7c: machine-generated draft
// not decompiled yet: sub_37EF18
GFUNC(0x37ec7c, u32, sub_37EC7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{}, t6{};
    t1 = *G<u32>(r0 + 4);
    *G<u32>(r0) = 0x4cfdb8;
    r4 = r0;
    r1 = t1;
    r0 = 0x4cfdb8;
    if ((s32)t1 > (s32)0) {
        t3 = os_close(*G<u32>(r4 + 8));
        t4 = *G<u8>(0x5d524c);
        if (t4 == 0) { *G<u32>(r4 + 4) = 0; }
        r0 = ((t4 != 0) ? 0x5d5274 : 0x5d5248);
        r5 = 0;
        r1 = t4;
        if (t4 != 0) {
            t6 = (u32)sub_37EF18(r0, *G<u32>(r4 + 4));
            *G<u32>(r4 + 4) = r5;
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r4;
}

// 0x37ecd8: machine-generated draft
// not decompiled yet: sub_37F214
GFUNC(0x37ecd8, u32, sub_37ECD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_37F214(0x5d5248, r0, r1, r3);
}

// 0x37f214: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_2A909C, sub_320F64, sub_332140, sub_37E680, sub_37F0A0
GFUNC(0x37f214, u32, sub_37F214, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 4);
    r4 = r0;
    r7 = r2;
    r8 = r1;
    r5 = 0;
    r0 = ((t1 != 0) ? 0xd8a0a3f9 : t1);
    if (t1 != 0) goto L_37f2b8;
    t2 = (u32)sub_320F64(0, 0, 0, r3);
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_12F5F8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t6 = (u32)sub_37E680(r4 + 0x28, 0x4a16fc, 0);
    r0 = t6 & 0x80000000;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t6;
    if (!((s32)(t6 & 0x80000000) < 0)) {
        t7 = *G<u32>(r4 + 0x28);
        *G<u32>(r4 + 0x2c) = t7;
        r0 = t7;
        r1 = r5;
        if (r7 == 0) goto L_37f2bc;
        *G<u32>(fr + 0) = 3;
        t8 = (u32)sub_332140(r4 + 8, r8, r7, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t9 = xr.r1;
        if ((s32)(t8 & 0x80000000) >= (s32)0) { t10 = *G<u32>(r4 + 0x1c); }
        r0 = t8 & 0x80000000;
        r3 = 0;
        r2 = 0;
        r1 = (((s32)(t8 & 0x80000000) >= (s32)0) ? t10 : t9);
        r14 = 0;
        r6 = t8;
        if ((s32)(t8 & 0x80000000) >= (s32)0) goto L_37f2bc;
        t11 = *G<u32>(r4 + 0x28);
        r0 = t11;
        r4 = r4 + 0x28;
        if (t11 != 0) {
            t12 = os_close(r0);
            *G<u32>(r4) = r5;
            r0 = t12;
        }
    }
L_37f2b4:
    r0 = r6;
L_37f2b8:
    return r0;
L_37f2bc:
    t13 = (u32)sub_37F0A0(r4 + 0x2c, r1, r7);
    if ((s32)(t13 & 0x80000000) >= (s32)0) { *G<u8>(r4 + 4) = (((s32)(t13 & 0x80000000) >= (s32)0) ? 1 : (t13 & 0x80000000)); }
    r2 = 0;
    r0 = (((s32)(t13 & 0x80000000) >= (s32)0) ? 1 : (t13 & 0x80000000));
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t13;
    if ((s32)(t13 & 0x80000000) >= (s32)0) goto L_37f2b4;
    t14 = *G<u32>(r4 + 0x28);
    r0 = t14;
    r6 = r4 + 0x28;
    if (t14 != 0) {
        t15 = os_close(r0);
        *G<u32>(r6) = r5;
        r0 = t15;
    }
    t16 = *G<u32>(r4 + 0x1c);
    if (t16 != 0) { t17 = (u32)sub_2A909C(((t16 != 0) ? (r4 + 8) : t16), 0, 0, r3); }
    return r7;
}

// 0x37f318: machine-generated draft
// not decompiled yet: sub_2A909C
GFUNC(0x37f318, u32, sub_37F318, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    *G<u32>(r0) = 0x4cfdc8;
    t1 = *G<u32>(r0 + 0x28);
    r1 = 0x4cfdc8;
    r6 = 0;
    r4 = r0 + 0x28;
    r0 = t1;
    if (t1 != 0) {
        t2 = os_close(r0);
        *G<u32>(r4) = r6;
        r0 = t2;
    }
    t3 = (u32)sub_2A909C(r4 - 0x20, 0, 0, r3);
    t4 = xr.r1;
    t5 = *G<u32>(r4 - 0xc);
    r5 = r4 - 0x20;
    r0 = t5;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 - 0xc;
    if (t5 != 0) {
        t6 = os_close(r0);
        *G<u32>(r4) = r6;
        r0 = t6;
    }
    return r5 - 8;
}

// 0x37f370: machine-generated draft
// not decompiled yet: sub_2A909C, sub_37ED88
GFUNC(0x37f370, u32, sub_37F370, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u8>(0x5d524c);
    r5 = 0;
    r4 = 0x5d5248;
    r0 = ((t1 == 0) ? 0xd8a0a3f8 : t1);
    if (t1 != 0) {
        t2 = (u32)sub_37ED88(r4 + 0x2c);
        t3 = *G<u32>(r4 + 0x28);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = r4 + 0x28;
        if (t3 != 0) {
            t4 = os_close(r0);
            *G<u32>(r6) = r5;
            r0 = t4;
        }
        t5 = *G<u32>(r4 + 0x1c);
        if (t5 != 0) { t6 = (u32)sub_2A909C(((t5 != 0) ? (r4 + 8) : t5), 0, 0, r3); }
        if (t5 != 0) { t7 = xr.r1; }
        *G<u8>(r4 + 4) = r5;
        r0 = r5;
        r1 = ((t5 != 0) ? t7 : r1);
    }
    return r0;
}

// 0x37f3d0: machine-generated draft
// not decompiled yet: sub_31F33C
GFUNC(0x37f3d0, u32, sub_37F3D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{};
    *G<u8>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    r4 = r0;
    r5 = r1;
    r0 = 0;
    if ((r1 & 3) == 0) goto L_37f3fc;
L_37f3f4:
    return 0;
L_37f3fc:
    r1 = 0x2370;
    if (r2 < 0x2370) goto L_37f3f4;
    t1 = (u32)sub_31F33C(r5, r1);
    *G<u32>(r4) = r5;
    *G<u8>(r4 + 4) = 1;
    return 1;
}

// 0x37f424: machine-generated draft
// not decompiled yet: sub_28FAEC, sub_28FBAC, sub_290C84
GFUNC(0x37f424, u32, sub_37F424, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(96, 32);   // 64 bytes of locals, 8 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    *G<u32>(fr + 72) = a6;
    *G<u32>(fr + 76) = a7;
    *G<u32>(fr + 80) = a8;
    *G<u32>(fr + 84) = a9;
    *G<u32>(fr + 88) = a10;
    *G<u32>(fr + 92) = a11;
    t1 = *G<u32>(fr + 0x40);
    t2 = *G<u32>(fr + 0x44);
    t3 = *G<u8>(r0 + 4);
    t4 = *G<u32>(fr + 0x50);
    t5 = *G<u32>(fr + 0x4c);
    t6 = *G<u32>(fr + 0x48);
    r5 = t3;
    r4 = r0;
    r12 = t2;
    r10 = r2;
    r7 = t5;
    r8 = t6;
    r0 = ((t3 == 0) ? 0 : t1);
    r2 = t4;
    if (t3 != 0) {
        t7 = *G<u32>(r4);
        *G<u32>(fr + 0xc) = r7;
        *G<u32>(fr + 8) = r8;
        *G<u32>(fr + 0x10) = r2;
        *G<u32>(fr + 0x14) = 0;
        *G<u32>(fr + 0x18) = r4 + 8;
        *G<u32>(fr + 0) = r0;
        *G<u32>(fr + 4) = r12;
        t8 = (u32)sub_290C84(t7, r1, r10, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r5 = t7;
        r14 = 0;
        r6 = 0;
        r9 = r4 + 8;
        r2 = 0;
        r0 = t8;
        r1 = 0;
        r3 = 0;
        if (t8 != 0) {
            t9 = (u32)sub_28FBAC(r5, 0, 0, 0, f0);
            t10 = *G<u8>(r5 + 0x44);
            r0 = ((t10 != 0) ? 0 : t10);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 == 0) {
                t11 = *G<u32>(r5 + 0x38);
                t13 = (u32)sub_28FAEC(t11, *G<u32>(r5 + 0x3c), r7);
                t14 = xr.r1;
                r0 = t13;
                r1 = t14;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        *G<u32>(r4 + 8) = r6;
        *G<u32>(r4 + 0xc) = r6;
    }
    return r0;
}

// 0x37f4c0: machine-generated draft
GFUNC(0x37f4c0, u32, sub_37F4C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x2370;
}

// 0x37f4cc: machine-generated draft
// not decompiled yet: sub_28FAEC, sub_28FBAC, sub_290C84
GFUNC(0x37f4cc, u32, sub_37F4CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(112, 32);   // 80 bytes of locals, 8 stack arguments
    *G<u32>(fr + 80) = a4;
    *G<u32>(fr + 84) = a5;
    *G<u32>(fr + 88) = a6;
    *G<u32>(fr + 92) = a7;
    *G<u32>(fr + 96) = a8;
    *G<u32>(fr + 100) = a9;
    *G<u32>(fr + 104) = a10;
    *G<u32>(fr + 108) = a11;
    *G<u32>(fr + 28) = r0;
    *G<u32>(fr + 32) = r1;
    *G<u32>(fr + 36) = r2;
    *G<u32>(fr + 40) = r3;
    t1 = *G<u32>(fr + 0x60);
    t2 = *G<u32>(fr + 0x64);
    t3 = *G<u8>(r0 + 4);
    t4 = *G<u32>(fr + 0x50);
    t5 = *G<u32>(fr + 0x54);
    t6 = *G<u32>(fr + 0x58);
    t7 = *G<u32>(fr + 0x5c);
    r4 = fr + 0x50;
    r5 = r0;
    r14 = r2;
    r6 = t2;
    r1 = 0;
    r7 = t5;
    r8 = t6;
    r10 = t7;
    r0 = ((t3 == 0) ? 0 : t1);
    r2 = t4;
    if (t3 != 0) {
        r4 = *G<u32>(r5);
        r12 = r6 - 1;
        r9 = 0;
        if ((r6 - 1) < 4) {
            t9 = (((lslr(1, r6) - 1) & r7) == 0) && (((lslr(1, r6) - 1) & r8) == 0);
            r12 = lslr(1, r6) - 1;
            if (t9 != 0) goto L_37f540;
        }
        if (*G<u8>(r4 + 0x44) == 0) { *G<u8>(r4 + 0x44) = 0xfffffffe; }
        r0 = 0xfffffffe;
        goto L_37f5c8;
    L_37f540:
        *G<u32>(fr + 0) = r2;
        *G<u32>(fr + 4) = lsrr(r7, r6);
        *G<u32>(fr + 0x10) = r0;
        *G<u32>(fr + 0x14) = r9;
        *G<u32>(fr + 0x18) = r5 + 8;
        *G<u32>(fr + 8) = lsrr(r8, r6);
        *G<u32>(fr + 0xc) = r10;
        t12 = (u32)sub_290C84(r4, *G<u32>(fr + 0x20), r14, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r11 = fr + 8;
        r1 = t12;
        r2 = 0;
        r0 = t12;
        r3 = 0;
        r14 = 0;
        if (t12 != 0) {
            t13 = *G<u32>(r4 + 0x64);
            *G<u8>(r4 + 0x4d) = r6;
            *G<u16>(r4 + 0x1c) = (u32)(u16)r7;
            *G<u16>(r4 + 0x1e) = (u32)(u16)r8;
            if ((t13 & 2) != 0) { *G<u16>(r4 + 0x20) = (u32)(u16)r7; }
            if ((t13 & 2) != 0) { *G<u16>(r4 + 0x22) = (u32)(u16)r8; }
            t14 = (u32)sub_28FBAC(r4, 0, 0, 0, f0);
            t15 = *G<u8>(r4 + 0x44);
            r2 = 0;
            r0 = t15;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (t15 == 0) {
                t16 = *G<u32>(r4 + 0x38);
                t18 = (u32)sub_28FAEC(t16, *G<u32>(r4 + 0x3c), r10);
                r0 = t18;
                r1 = t18;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    L_37f5c8:
        *G<u32>(r5 + 8) = r9;
        *G<u32>(r5 + 0xc) = r9;
        r0 = r1;
    }
    return r0;
}

// 0x37f5dc: machine-generated draft
// not decompiled yet: sub_28F790, sub_28F7D8, sub_31F33C, sub_322234, sub_38A93C, sub_38A998
GFUNC(0x37f5dc, u32, sub_37F5DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_37f69c{};
    *G<u8>(r0 + 4) = 0;
    r6 = r0;
    r12 = 0;
    r7 = r1;
    if ((r1 & 3) == 0) {
        r0 = (0xbd4 + (r3 << 4)) + (r3 + (r3 << 5));
        r8 = r3 + (r3 << 5);
        r10 = 0xbd4;
        r9 = ((r3 == 0) ? 0xbd4 : r9);
        if (r3 != 0) {
            if (r3 >= 0x1000) goto L_37f6dc;
            r9 = r0;
            if (r0 == 0) goto L_37f6dc;
        }
        if (r9 <= r2) {
            *G<u32>(r6) = r7;
            *G<u32>(r7 + 0xa68) = r3;
            t1 = *G<u32>(r6);
            t2 = *G<u32>(t1 + 0xa68);
            r4 = t1;
            r1 = r10;
            r5 = t2;
            if (t2 != 0) {
                r1 = ((r5 < 0x1000) ? r0 : ((r5 >= 0x1000) ? r12 : r1));
            }
            t3 = (u32)sub_31F33C(r4, r1);
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r10 = r4 + 0xbd4;
            if (r5 != 0) {
                *G<u32>(r4 + 0xa60) = r10;
                *G<u32>(r4 + 0xa64) = r10 + (r5 << 4);
                *G<u32>(r4 + 0xa68) = r5;
                t4 = (u32)sub_38A93C(r4);
                t5 = (u32)sub_38A998(r4);
                r1 = 0;
                r0 = t5;
                r10 = r8 + (r10 + (r5 << 4));
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t6 = (u32)sub_28F7D8(r4);
            t7 = (u32)sub_322234(r6 + 8, 0xf8);
            t9 = (u32)sub_28F790(r6);
            cnd_37f69c = (((r10 - r4) + r7) - r7) != r9;
            r0 = ((r10 - r4) + r7) - r7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (r10 - r4) + r7;
            if (!(cnd_37f69c)) {
                *G<u8>(r6 + 4) = 1;
                return 1;
            }
        }
    }
L_37f6dc:
    return 0;
}

// 0x37f6e8: machine-generated draft
GFUNC(0x37f6e8, u32, sub_37F6E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 4);
    r12 = t1;
    if (t1 != 0) {
        if (r3 < 4) {
            if ((r1 == 0) || (r2 == 0)) { *G<u32>((r0 + (r3 << 3)) + 0x20) = (((r1 == 0) || (r2 == 0)) ? 0 : r1); }
            if ((r1 == 0) || (r2 == 0)) { *G<u32>((r0 + (r3 << 3)) + 0x24) = (((r1 == 0) || (r2 == 0)) ? 0 : r1); }
            t2 = (((r1 != 0) && (r2 != 0)) ? ((r0 + (r3 << 3)) + 0x20) : (r0 + (r3 << 3)));
            if ((r1 != 0) && (r2 != 0)) { *G<u32>(t2) = (((r1 == 0) || (r2 == 0)) ? 0 : r1); }
            if ((r1 != 0) && (r2 != 0)) { *G<u32>(t2 + 4) = r2; }
            r0 = t2;
            r1 = (((r1 == 0) || (r2 == 0)) ? 0 : r1);
        }
    }
    return r0;
}

// 0x37f720: machine-generated draft
// not decompiled yet: sub_2A89E4, sub_320134, sub_38ABC4
GFUNC(0x37f720, u32, sub_37F720, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_320134(fr + 0);
    t2 = *G<u32>(fr + 0);
    t3 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x18) = t2;
    *G<u32>(fr + 0x1c) = t3;
    t4 = (u32)sub_2A89E4(fr + 0, fr + 0x18);
    t5 = *G<u32>(fr + 4);
    t6 = *G<u32>(fr + 8);
    t7 = *G<u32>(fr + 0);
    *G<u32>(fr + 8) = (u32)((s32)t5 >> 0x18);
    *G<u32>(fr + 0xc) = (u32)(s32)(s8)t6;
    *G<u32>(fr + 0x10) = (u32)((s32)(t6 << 0x10) >> 0x18);
    *G<u32>(fr + 0) = (u32)(s32)(s8)t5;
    *G<u32>(fr + 4) = (u32)((s32)(t5 << 0x10) >> 0x18);
    t8 = (u32)sub_38ABC4(r0, 0x14, 0x37f79c, t7);
    *G<u8>(r0 + 0x13) = 0;
    return 0;
}

// 0x37f7bc: machine-generated draft
GFUNC(0x37f7bc, u32, sub_37F7BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 4);
    r3 = t1;
    if (t1 != 0) {
        if ((r1 == 0) || (r2 == 0)) { *G<u32>(r0 + 0x20) = (((r1 == 0) || (r2 == 0)) ? 0 : r1); }
        if ((r1 == 0) || (r2 == 0)) { *G<u32>(r0 + 0x24) = (((r1 == 0) || (r2 == 0)) ? 0 : r1); }
        if ((r1 != 0) && (r2 != 0)) { *G<u32>((((r1 != 0) && (r2 != 0)) ? (r0 + 0x20) : r0)) = (((r1 == 0) || (r2 == 0)) ? 0 : r1); }
        if ((r1 != 0) && (r2 != 0)) { *G<u32>((((r1 != 0) && (r2 != 0)) ? (r0 + 0x20) : r0) + 4) = r2; }
        r0 = (((r1 != 0) && (r2 != 0)) ? (r0 + 0x20) : r0);
        r1 = (((r1 == 0) || (r2 == 0)) ? 0 : r1);
    }
    return r0;
}

// 0x37f7e8: machine-generated draft
// not decompiled yet: sub_28F790, sub_37FD24
GFUNC(0x37f7e8, u32, sub_37F7E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(96, 32);   // 64 bytes of locals, 8 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    *G<u32>(fr + 72) = a6;
    *G<u32>(fr + 76) = a7;
    *G<u32>(fr + 80) = a8;
    *G<u32>(fr + 84) = a9;
    *G<u32>(fr + 88) = a10;
    *G<u32>(fr + 92) = a11;
    t1 = *G<u32>(fr + 0x40);
    t2 = *G<u32>(fr + 0x44);
    t3 = *G<u32>(fr + 0x48);
    t4 = *G<u32>(fr + 0x4c);
    t5 = *G<u32>(fr + 0x50);
    t6 = *G<u32>(fr + 0x54);
    t7 = *G<u8>(r0 + 4);
    r4 = r0;
    r9 = t7;
    r12 = t2;
    r5 = t3;
    r6 = t4;
    r7 = t5;
    r8 = t6;
    r0 = ((t7 == 0) ? 0 : t1);
    if (t7 != 0) {
        *G<u8>(*G<u32>(r4) + 0x69c) = 0;
        *G<u32>(fr + 0) = r0;
        *G<u32>(fr + 4) = r12;
        *G<u32>(fr + 8) = r5;
        *G<u32>(fr + 0xc) = r6;
        *G<u32>(fr + 0x10) = r7;
        *G<u32>(fr + 0x14) = r8;
        *G<u32>(fr + 0x18) = r4 + 8;
        t10 = (u32)sub_37FD24(*G<u32>(r4), r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t11 = (u32)sub_28F790(r4);
        r10 = fr + 8;
        r9 = r4 + 8;
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t10;
    }
    return r0;
}
