// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x2684c4: machine-generated draft
GFUNC(0x2684c4, u32, sub_2684C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x2e22ac;
    return r0;
}

// 0x269480: machine-generated draft
GFUNC(0x269480, u32, sub_269480, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x98) = f0;
    return r0;
}

// 0x269498: machine-generated draft
// not decompiled yet: sub_200418
GFUNC(0x269498, u32, sub_269498, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t2{};
    *G<u8>(r0 + 0x49) = r1;
    t1 = *G<u32>(r0 + 0xc4);
    r8 = r1;
    r5 = t1;
    if (t1 != 0) {
        t2 = (u64)0xcccccccd * (u64)(r2 + 4);
        r1 = (u32)t2;
        r0 = (u32)(t2 >> 32);
        r11 = 0;
        r9 = (u32)(t2 >> 32) >> 2;
    L_2694c4:
        t3 = *G<u16>(r5 + 0x114);
        t4 = *G<u16>(r5 + 0x112);
        if (t3 >= t4) { t5 = *G<u8>(r5 + 0x111); }
        r4 = r5 + 0x110;
        r0 = ((t3 >= t4) ? t5 : t3);
        r1 = t4;
        r6 = ((r8 == 0) ? 0xff : ((r8 != 0) ? 0 : r6));
        r7 = (u32)(u16)r9;
        if (t3 < t4) {
            t6 = *G<u8>(r4 + 1);
            t7 = *G<u8>(r4);
            t8 = (u32)sub_200418((t6 - t7) * r0, r1);
            t9 = xr.r1;
            r2 = 0;
            r10 = t7;
            r0 = (t8 + t7) & 0xff;
            r1 = t9;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r4) = r0;
        *G<u8>(r4 + 1) = r6;
        *G<u16>(r4 + 2) = r7;
        *G<u16>(r4 + 4) = r11;
        t10 = *G<u32>(r5 + 0x138);
        r5 = t10;
        if (t10 != 0) goto L_2694c4;
    }
    return r0;
}

// 0x26952c: machine-generated draft
GFUNC(0x26952c, u32, sub_26952C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x54) = f0;
    return r0;
}

// 0x269534: machine-generated draft
GFUNC(0x269534, u32, sub_269534, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x58) = f0;
    return r0;
}

// 0x26953c: machine-generated draft
GFUNC(0x26953c, u32, sub_26953C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x18) = f0;
    return r0;
}

// 0x269544: machine-generated draft
GFUNC(0x269544, u32, sub_269544, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x4d) = r1;
    return r0;
}

// 0x26954c: machine-generated draft
GFUNC(0x26954c, u32, sub_26954C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x88) = r1;
    return r0;
}

// 0x269688: machine-generated draft
GFUNC(0x269688, u32, sub_269688, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x14) = f0;
    return r0;
}

// 0x2696e4: machine-generated draft
GFUNC(0x2696e4, u32, sub_2696E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x9c) = f0;
    *G<u8>(r0 + 0x95) = r1;
    return r0;
}

// 0x2696fc: machine-generated draft
GFUNC(0x2696fc, u32, sub_2696FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x85) = r1;
    return r0;
}

// 0x269b8c: machine-generated draft
GFUNC(0x269b8c, u32, sub_269B8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x10) = f0;
    return r0;
}

// 0x269c58: machine-generated draft
GFUNC(0x269c58, u32, sub_269C58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0xc) = f0;
    return r0;
}

// 0x269dac: machine-generated draft
GFUNC(0x269dac, u32, sub_269DAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 8) = f0;
    return r0;
}

// 0x269e38: machine-generated draft
// not decompiled yet: sub_1BC40C, sub_1BC7E0
GFUNC(0x269e38, u32, sub_269E38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t1{};
    *G<u32>(r0) = 0x2e22c0;
    t1 = subf_1BC4C8(r0, 0, 0, 0, f0);
    t2 = *G<u32>(r0 + 0xc4);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t1;
    r4 = t2;
    r0 = 0;
    if (t2 != 0) {
    L_269e60:
        t3 = *G<u8>(r4 + 0xc6);
        if (t3 != 0) { t4 = (u32)sub_1BC40C(((t3 != 0) ? r4 : t3)); }
        t5 = *G<u32>(r4 + 0x138);
        r0 = ((t3 != 0) ? t4 : ((t3 != 0) ? r4 : t3));
        r4 = t5;
        if (t5 != 0) goto L_269e60;
    }
    t6 = *G<u32>(r5 + 0xc4);
    r4 = t6;
    if (t6 != 0) {
    L_269e88:
        t7 = (u32)sub_1BC7E0(r4);
        t8 = *G<u32>(r4 + 0x138);
        r0 = t7;
        r1 = 0;
        r14 = 0;
        r4 = t8;
        if (t8 != 0) goto L_269e88;
    }
    *G<u32>(r5 + 0xc4) = 0;
    *G<u8>(r5 + 5) = 0;
    return r5;
}

// 0x269e3c: machine-generated draft
// not decompiled yet: sub_1BC40C, sub_1BC7E0
GFUNC(0x269e3c, u32, sub_269E3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t1{};
    *G<u32>(r0) = 0x2e22c0;
    t1 = subf_1BC4C8(r0, 0, 0, 0, f0);
    t2 = *G<u32>(r0 + 0xc4);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t1;
    r4 = t2;
    r0 = 0;
    if (t2 != 0) {
    L_269e60:
        t3 = *G<u8>(r4 + 0xc6);
        if (t3 != 0) { t4 = (u32)sub_1BC40C(((t3 != 0) ? r4 : t3)); }
        t5 = *G<u32>(r4 + 0x138);
        r0 = ((t3 != 0) ? t4 : ((t3 != 0) ? r4 : t3));
        r4 = t5;
        if (t5 != 0) goto L_269e60;
    }
    t6 = *G<u32>(r5 + 0xc4);
    r4 = t6;
    if (t6 != 0) {
    L_269e88:
        t7 = (u32)sub_1BC7E0(r4);
        t8 = *G<u32>(r4 + 0x138);
        r0 = t7;
        r1 = 0;
        r14 = 0;
        r4 = t8;
        if (t8 != 0) goto L_269e88;
    }
    *G<u32>(r5 + 0xc4) = 0;
    *G<u8>(r5 + 5) = 0;
    return r5;
}

// 0x26ab98: machine-generated draft
// not decompiled yet: sub_1BC7C0
GFUNC(0x26ab98, u32, sub_26AB98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    bool cnd_26ab98{};
    *G<u8>(r0 + 0xe) = r1;
    t1 = *G<u32>(r0 + 0x9c);
    if (t1 != 0) { t2 = *G<u8>(t1 + 0xc6); }
    cnd_26ab98 = (t1 == 0) || (((t1 != 0) ? t2 : r2) == 0);
    r0 = t1;
    r2 = ((t1 != 0) ? t2 : r2);
    if (!(cnd_26ab98)) {
        t3 = *G<u8>(r0 + 0xc5);
        r2 = ((t3 != 0) ? 1 : t3);
        if (((t3 != 0) ? 1 : t3) != r1) {
            *G<u8>(r0 + 0xc5) = r1;
            return sub_1BC7C0(*G<u32>(r0 + 0x134), r1);
        }
    }
    return r0;
}

// 0x26cc4c: machine-generated draft
// not decompiled yet: sub_1BBD44, sub_1BDF7C, sub_207E90
GFUNC(0x26cc4c, u32, sub_26CC4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t2{}, t4{}, t5{}, t6{}, t7{};
    float t12{};
    bool cnd_26ccb0{};
    t1 = *G<u8>(r0 + 0xd);
    r5 = r0;
    r7 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1BDF7C();
        t4 = (u32)sub_207E90(t2, r5 + 0x50);
        *G<u8>(r5 + 0xd) = r7;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r4 = 0;
L_26cc7c:
    if ((s32)r4 <= (s32)0xf) {
        t5 = *G<u32>((r5 + (r4 << 2)) + 0x8c);
        r6 = r5 + (r4 << 2);
        r0 = t5;
        if (t5 != 0) {
            t6 = (u32)sub_1BBD44(r0, 0, 0, 0, f0);
            t7 = *G<u32>(r5 + 0x80);
            t11 = vcall(t7, 3, *G<u32>(r6 + 0x8c));
            t12 = xr.s0;
            *G<u32>(r6 + 0x8c) = r7;
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t12;
        }
    }
    cnd_26ccb0 = (s32)(r4 + 1) < (s32)0x10;
    r4 = r4 + 1;
    if (cnd_26ccb0) goto L_26cc7c;
    return r0;
}

// 0x26d1d4: machine-generated draft
// not decompiled yet: sub_269690
GFUNC(0x26d1d4, u32, sub_26D1D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{};
    bool cnd_26d204{};
    *G<u8>(r0 + 0xe) = r1;
    r5 = r0;
    r6 = r1;
    r4 = 0;
L_26d1e8:
    if ((s32)r4 <= (s32)0xf) {
        t1 = *G<u32>((r5 + (r4 << 2)) + 0x8c);
        if (t1 != 0) { t2 = (u32)sub_269690(t1, ((t1 != 0) ? r6 : r1)); }
        r0 = ((t1 != 0) ? t2 : t1);
        r1 = ((t1 != 0) ? r6 : r1);
    }
    cnd_26d204 = (s32)(r4 + 1) < (s32)0x10;
    r4 = r4 + 1;
    if (cnd_26d204) goto L_26d1e8;
    return r0;
}

// 0x26d3b0: machine-generated draft
// not decompiled yet: sub_1BD664, sub_1BD67C, sub_20BC24, sub_26CC50
GFUNC(0x26d3b0, u32, sub_26D3B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    *G<u8>(r0 + 0xf) = 1;
    t1 = (u32)sub_26CC50(r0, 0, 0, 0, f0);
    t2 = *G<u8>(r0 + 0xc);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_1BD67C();
        t5 = (u32)sub_1BD664(t3, r4 + 0x44);
        *G<u8>(r4 + 0xc) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
    return sub_20BC24(r4, 0, 0, r3);
}

// 0x26d814: machine-generated draft
// not decompiled yet: sub_1BC1DC
GFUNC(0x26d814, u32, sub_26D814, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{};
    u32 t3{};
    *G<u32>(r1 + 0xc0) = 0;
    r2 = 0;
    r4 = r1;
    r5 = r0 + 8;
    if (r1 != 0) {
        t3 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, f0, f1);
        return sub_1BC1DC(r5, r4);
    }
    return r0;
}

// 0x26f09c: machine-generated draft
// not decompiled yet: sub_1BBA5C, sub_1BC7F8, sub_1BC860, sub_1BDDD0, sub_2687E0, sub_2AA984
GFUNC(0x26f09c, u32, sub_26F09C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t8{};
    bool cnd_26f144{}, cnd_26f150{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = r2;
    t2 = *G<u32>(*G<u32>(r0 + 0xc) + 0x134);
    r7 = r0;
    r10 = r1;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r0 + 8);
        *G<u32>(fr + 0) = 0;
        r11 = t3;
        r0 = 0;
        r8 = 0;
        if ((s32)t3 > (s32)0) {
        L_26f0d4:
            r0 = r8 + (r8 << 1);
            r4 = 0;
            r6 = (r8 + (r8 << 1)) << 4;
        L_26f0e0:
            t4 = *G<u32>(r7 + 0xc);
            t5 = *G<u8>(((r6 + ((r4 + (r4 << 1)) << 3)) + t4) + 0x11);
            r0 = t4;
            r1 = t5;
            r5 = (r6 + ((r4 + (r4 << 1)) << 3)) + t4;
            if (!((t5 == 0) || (t5 == 3))) {
                t6 = *G<u32>(r5);
                t8 = (u32)sub_2AA984(*G<u32>(r0 + 0x134));
                t10 = (u32)sub_2687E0(*G<u32>(r5 + 4), t8);
                r9 = t6;
                r0 = t10 + t6;
                r1 = 0;
                r14 = 0;
                r2 = 0;
                r3 = 0;
                if (r10 <= (t10 + t6)) {
                    t11 = *G<u32>(r5);
                    t12 = *G<u32>(fr + 0x10);
                    r1 = t11;
                    r0 = t12;
                    if (t11 <= t12) {
                        *G<u32>(fr + 0) = 1;
                        r0 = 1;
                        goto L_26f150;
                    }
                }
            }
            cnd_26f144 = (s32)(r4 + 1) < (s32)2;
            r4 = r4 + 1;
            if (cnd_26f144) goto L_26f0e0;
        L_26f150:
            cnd_26f150 = (s32)r11 > (s32)(r8 + 1);
            r8 = r8 + 1;
            if (cnd_26f150) goto L_26f0d4;
            t13 = *G<u32>(fr + 0);
            r0 = t13;
            if (t13 != 0) {
                t14 = *G<u32>(r7 + 0xc);
                t15 = *G<u32>(t14 + 0x12c);
                r0 = t14;
                r5 = 0;
                r3 = t15;
                if (t15 != 0) {
                    t17 = fcallx(r3, r0, 3, *G<u32>(r0 + 0x130), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                    t18 = *G<u32>(r7 + 0xc);
                    *G<u32>(t18 + 0x12c) = r5;
                    r2 = 0;
                    r1 = 0;
                    r0 = t18;
                    r3 = 0;
                    r14 = 0;
                }
                t19 = *G<u32>(r7 + 0xc);
                t20 = *G<u32>(t19 + 0x134);
                r4 = t19;
                r0 = t20;
                if (t20 != 0) {
                    t21 = (u32)sub_1BC860(r0, r1, 0, r3);
                    t23 = (u32)sub_1BC7F8(*G<u32>(r4 + 0x134), 0, 0, 0);
                    t24 = *G<u32>(r4 + 0x12c);
                    *G<u32>(r4 + 0x134) = r5;
                    *G<u8>(r4 + 0xc5) = r5;
                    *G<u8>(r4 + 0xc6) = r5;
                    r0 = t23;
                    r1 = 0;
                    r2 = 0;
                    r3 = t24;
                    r14 = 0;
                    if (t24 != 0) {
                        t26 = fcallx(r3, r4, 0, *G<u32>(r4 + 0x130), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                        r2 = 0;
                        r1 = 0;
                        r0 = t26;
                        r3 = 0;
                        r14 = 0;
                    }
                    t27 = *G<u8>(r4 + 0xc7);
                    r0 = t27;
                    if (t27 != 0) {
                        *G<u8>(r4 + 0xc7) = r5;
                        t28 = (u32)sub_1BDDD0();
                        return sub_1BBA5C(t28, r4);
                    }
                }
            }
        }
    }
    return r0;
}

// 0x26f738: machine-generated draft
// not decompiled yet: sub_1BD2D0, sub_1BD3B4, sub_267EAC, sub_268974
GFUNC(0x26f738, u32, sub_26F738, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t3{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0 + 0x38);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r4 + 0x34);
        r5 = t2;
        if ((t2 + 1) != 0) {
            *G<u32>(fr + 0) = 0;
            t3 = *G<u32>(r4 + 0x1c);
            t5 = (u32)sub_1BD3B4(t3 + 0xc, r5, *G<u32>(r4 + 0x20), 2, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            r0 = t5;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            if (t5 == 0) {
                t6 = *G<u32>(r4 + 0x24);
                r3 = t6;
                if (t6 != 0) goto L_26f81c;
            }
            t8 = (u32)sub_1BD2D0(*G<u32>(r4 + 0x1c) + 0xc, r5, 0, 0, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0x38) = t8;
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t9 = *G<u32>(r4 + 0x2c);
    t10 = *G<u32>(r4 + 0x30);
    t11 = *G<u32>(r4 + 0x38);
    t13 = (u32)sub_268974(t11, *G<u32>(r4 + 0x3c), t10, ((t9 == 0) ? 0 : ((t9 != 0) ? (t9 + 0xc) : r3)), 0.0f, f1, 0, 0, f2, f3);
    r0 = t13;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    if (t13 == 0) {
        t14 = *G<u32>(r4 + 0x1c);
        t15 = *G<u32>(r4 + 0x20);
        t16 = *G<u32>(r4 + 0x38);
        t18 = (u32)sub_267EAC(t14 + 0xc, t16, *G<u32>(r4 + 0x3c), t15, 0.0f, f1, 0, 0, f2, f3);
        r0 = t18;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        if (t18 == 0) goto L_26f810;
    }
    t19 = *G<u32>(r4 + 0x24);
    r3 = t19;
    if (t19 == 0) goto L_26f834;
    return fcall(r3, 1, r4 + 0x34, *G<u32>(r4 + 0x28), 0);
L_26f810:
    t21 = *G<u32>(r4 + 0x24);
    r3 = t21;
    if (t21 == 0) goto L_26f834;
L_26f81c:
    return fcall(r3, 0, 0, *G<u32>(r4 + 0x28), 0);
L_26f834:
    return r0;
}

// 0x26f990: machine-generated draft
GFUNC(0x26f990, u32, sub_26F990, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u8>(r0 + 0x98);
    t2 = *G<u32>(r0 + 0x50);
    t3 = *G<u32>(r0 + 0x198);
    HAND(List_Remove(t3, r0 + 0xd4));
    t4 = *G<u32>(t3 + 4);
    r4 = r0;
    r1 = t4;
    r2 = t3 + 4;
    r5 = t3;
    r6 = usat(t1 + t2, 7);
    r3 = 0;
    r14 = 0;
    if (t4 != (t3 + 4)) {
    L_26f9cc:
        t5 = *G<u8>(r1 - 0x3c);
        t6 = *G<u32>(r1 - 0x84);
        r4 = t5;
        r2 = (((s32)(t6 + t5) > (s32)0x7f) ? 0x7f : (t6 + t5));
        r3 = 0x7f;
        r12 = 0;
        if ((s32)(t6 + t5) <= (s32)0x7f) {
            r2 = (((s32)r2 < (s32)0) ? r12 : r2);
        }
        if ((s32)r2 <= (s32)r6) {
            t7 = *G<u32>(r1);
            r1 = t7;
            r2 = r5 + 4;
            if (t7 != (r5 + 4)) goto L_26f9cc;
        }
    }
    return HAND(List_InsertBefore(r5, r1, r0 + 0xd4));
}

// 0x26fa1c: machine-generated draft
GFUNC(0x26fa1c, u32, sub_26FA1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x26ff34: machine-generated draft
EXTRA_RESULTS(0x26ff34, 4)
GFUNC(0x26ff34, u32, sub_26FF34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    return (xr.s0 = fselect((f0 < f1), f1, f0), r0);
}

// 0x26ff54: machine-generated draft
EXTRA_RESULTS(0x26ff54, 4)
GFUNC(0x26ff54, u32, sub_26FF54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    float t1{}, t2{};
    t1 = subf_209D58(0, 0, 0, 0, (f0 - f1) / (f2 - f1));
    t2 = (((ftos(t1) & 1) != 0) ? ((((ftos(t1) & 1) != 0) ? (f1 + f2) : (float)(s32)ftos(t1)) - (f0 - (float)(s32)ftos(t1) * (f2 - f1))) : (f0 - (float)(s32)ftos(t1) * (f2 - f1)));
    return (xr.s0 = t2, ftos(t1));
}

// 0x26ffa4: machine-generated draft
EXTRA_RESULTS(0x26ffa4, 4)
GFUNC(0x26ffa4, u32, sub_26FFA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    float t1{};
    t1 = subf_209D58(0, 0, 0, 0, (f0 - f1) / (f2 - f1));
    return (xr.s0 = f0 - (float)(s32)ftos(t1) * (f2 - f1), 0);
}

// 0x26ffd8: machine-generated draft
EXTRA_RESULTS(0x26ffd8, 4)
GFUNC(0x26ffd8, u32, sub_26FFD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    float t1{}, t2{};
    t1 = subf_209D58(0, 0, 0, 0, (f0 - f1) / (f2 - f1));
    t2 = (((ftos(t1) & 1) != 0) ? ((((ftos(t1) & 1) != 0) ? (f1 + f2) : (float)(s32)ftos(t1)) - (f0 - (float)(s32)ftos(t1) * (f2 - f1))) : (f0 - (float)(s32)ftos(t1) * (f2 - f1)));
    return (xr.s0 = t2, ftos(t1));
}

// 0x271760: machine-generated draft
// not decompiled yet: sub_1D7C1C
GFUNC(0x271760, u32, sub_271760, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    if ((r1 & 1) == 0) {
        return sub_1D7C1C(r0 + 0x14, 0, r2, r3);
    }
    return r0;
}

// 0x2717c0: machine-generated draft
// not decompiled yet: sub_1D7C1C
GFUNC(0x2717c0, u32, sub_2717C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    float t2{}, t3{}, t4{}, t5{};
    if ((r1 & 1) == 0) {
        t1 = *G<u32>(0x2f01a8);
        *G<u32>(t1 + 4) = 0x2006f;
        *G<u32>(t1) = 0;
        t2 = *G<float>(0x2d4e88);
        t3 = *G<float>(0x2d4e8c);
        t4 = *G<float>(0x2d4e90);
        t5 = *G<float>(0x2d4e94);
        *G<float>(t1 + 8) = t2;
        *G<float>(t1 + 0xc) = t3;
        *G<float>(t1 + 0x10) = t4;
        *G<float>(t1 + 0x14) = t5;
        *G<u32>(t1 + 0x18) = 0x1000;
        *G<u32>(t1 + 0x1c) = 0xb0080;
        *G<u32>(0x2f01a8) = t1 + 0x20;
        return sub_1D7C1C(r0 + 4, 0, 0x2d4e88, t1 + 8);
    }
    return r0;
}

// 0x271840: machine-generated draft
GFUNC(0x271840, u32, sub_271840, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0);
    t2 = *G<u8>(t1);
    r2 = t1;
    r1 = t2;
    r3 = t2 - 0x81;
    if ((t2 - 0x81) >= 0x1f) {
        r2 = ((r1 < 0xe0) ? (r2 + 1) : r2);
        if (r1 < 0xe0) goto L_27186c;
    }
    t3 = *G<u8>(r2 + 1);
    r3 = t3;
    r2 = r2 + 2;
    r1 = t3 | (r1 << 8);
L_27186c:
    *G<u32>(r0) = r2;
    return r1;
}

// 0x271878: machine-generated draft
GFUNC(0x271878, u32, sub_271878, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0);
    t2 = *G<u8>(t1);
    if ((t2 & 0x80) == 0) { *G<u32>(r0) = (((t2 & 0x80) == 0) ? (t1 + 1) : t1); }
    r1 = (((t2 & 0x80) == 0) ? (t1 + 1) : t1);
    r2 = t2;
    if ((t2 & 0x80) == 0) goto L_2718c4;
    r3 = r2 & 0xe0;
    if ((r2 & 0xe0) == 0xc0) goto L_2718cc;
    t3 = *G<u8>(r1 + 1);
    t4 = *G<u8>(r1 + 2);
    r3 = (r2 << 0xc) | ((t3 & 0x3f) << 6);
    r1 = r1 + 3;
    r2 = (u32)(u16)((t4 & 0x3f) | ((r2 << 0xc) | ((t3 & 0x3f) << 6)));
L_2718c0:
    *G<u32>(r0) = r1;
L_2718c4:
    return r2;
L_2718cc:
    t5 = *G<u8>(r1 + 1);
    r3 = t5 & 0x3f;
    r2 = (t5 & 0x3f) | ((r2 & 0x1f) << 6);
    r1 = r1 + 2;
    goto L_2718c0;
}

// 0x2718e4: machine-generated draft
GFUNC(0x2718e4, u32, sub_2718E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    t2 = *G<u16>(t1);
    *G<u32>(r0) = t1 + 2;
    return t2;
}

// 0x2718f8: machine-generated draft
GFUNC(0x2718f8, u32, sub_2718F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    t2 = *G<u8>(t1);
    *G<u32>(r0) = t1 + 1;
    return t2;
}

// 0x2723e8: machine-generated draft
GFUNC(0x2723e8, u32, sub_2723E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u32>(*G<u32>(r1 + 8) + 0x10);
    *G<u32>(r0) = *G<u32>(t2 + 0x14);
    *G<u32>(r0 + 4) = *G<u32>(t2 + 0x18);
    *G<u32>(r0 + 8) = *G<u32>(t2 + 0x1c);
    return r0;
}

// 0x27240c: machine-generated draft
EXTRA_RESULTS(0x27240c, 4)
GFUNC(0x27240c, u32, sub_27240C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 8);
    return (xr.s0 = *G<float>(t1 + 0x60) + 50.0f, t1);
}

// 0x272424: machine-generated draft
// not decompiled yet: sub_1CA658
GFUNC(0x272424, u32, sub_272424, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{};
    t1 = (u32)HAND(App_Counter(0xa));
    *G<u8>(0x2eca81) = t1;
    t2 = (u32)sub_1CA658(0xb, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t4 = *G<u32>(0x2ef478);
    *G<u8>(t4 + 0x110a) = 3;
    return t4 + 0x1000;
}

// 0x272464: machine-generated draft
GFUNC(0x272464, u32, sub_272464, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x272468: machine-generated draft
GFUNC(0x272468, u32, sub_272468, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u32>(*G<u32>(r1 + 8) + 0x10);
    *G<u32>(r0) = *G<u32>(t2 + 0x14);
    *G<u32>(r0 + 4) = *G<u32>(t2 + 0x18);
    *G<u32>(r0 + 8) = *G<u32>(t2 + 0x1c);
    return r0;
}

// 0x27248c: machine-generated draft
EXTRA_RESULTS(0x27248c, 4)
GFUNC(0x27248c, u32, sub_27248C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 8);
    return (xr.s0 = *G<float>(t1 + 0x60) + 50.0f, t1);
}

// 0x2724a4: machine-generated draft
// not decompiled yet: sub_1CA658
GFUNC(0x2724a4, u32, sub_2724A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_1CA658(0xa, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t3 = *G<u32>(0x2ef478);
    *G<u8>(t3 + 0x110a) = 5;
    return t3 + 0x1000;
}

// 0x2724d0: machine-generated draft
GFUNC(0x2724d0, u32, sub_2724D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x2724d4: machine-generated draft
GFUNC(0x2724d4, u32, sub_2724D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0) = 0.0f;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = -500.0f;
    return r0 + 4;
}

// 0x2724f0: machine-generated draft
EXTRA_RESULTS(0x2724f0, 4)
GFUNC(0x2724f0, u32, sub_2724F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (xr.s0 = 150.0f, r0);
}

// 0x2724fc: machine-generated draft
// not decompiled yet: sub_1CA638, sub_1CA658, sub_1D4DE0, sub_1D4E18, sub_1D4E64, sub_1D6498, sub_1D9B3C, sub_1D9B78, sub_1DE4E8, sub_1DFF64, sub_1F30A8, sub_1F31C4, sub_1F3BFC, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F3FDC, sub_1F4150, sub_1F4248, sub_1F43F4, sub_1F446C, sub_1F44C4, sub_1F4758, sub_1F4788, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F5130, sub_1F5174
GFUNC(0x2724fc, u32, sub_2724FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t42{}, t43{}, t47{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t45{}, t46{};
    const Frame fr(200);   // 200 bytes of locals
    *G<u8>(0x2eca82) = 1;
    t1 = (u32)sub_1D4E64(0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_1F446C(0, 0, 0, 0, 0.6000000238418579f);
    t3 = (u32)sub_1DE4E8(r0 + 0x20, 0);
    t4 = (u32)sub_1F5174();
    t5 = (u32)sub_1F5130(fr + 0x80, t4);
    t6 = (u32)sub_1DFF64(fr + 0x80, 1, 0, 0, 0.0f);
    *G<float>(fr + 0x5c) = 0.0f;
    *G<float>(fr + 0x60) = 0.0f;
    *G<float>(fr + 0x64) = -500.0f;
    t7 = (u32)sub_1F4758(0);
    t8 = (u32)sub_1D6498(fr + 0x5c, 3, 1);
    t9 = (u32)sub_1F30A8(fr + 0x80, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_1F4C48(fr + 0x10, 0, 1);
    t11 = (u32)sub_1F4BF8(fr + 0x10);
    t12 = (u32)sub_1F4B80(fr + 0x10);
    t13 = (u32)sub_1D4DE0(0, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_1D4E18();
    *G<float>(fr + 0x9c) = 400.0f;
    *G<float>(fr + 0xa0) = 242.0f;
    *G<float>(fr + 0xa4) = -1700.0f;
    *G<float>(fr + 0x74) = 400.0f;
    *G<float>(fr + 0x78) = 270.0f;
    *G<float>(fr + 0x7c) = -450.0f;
    t15 = (u32)sub_1F3FDC(fr + 0x10, fr + 0x74, fr + 0x9c, 1, 1.0f, 270.0f, 0, 0, -450.0f, 0.0f);
    t16 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    *G<float>(fr + 0x68) = 0.0f;
    *G<float>(fr + 0x6c) = 0.0f;
    *G<float>(fr + 0x70) = -0.05000000074505806f;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 0xc) = fr + 0x68;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = 1;
    t17 = (u32)sub_1F44C4(0xc11, 0, 0, 0, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t19 = (u32)sub_1F43F4(0xb1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t20 = (u32)sub_1F31C4(r0 + 0x14, 1, 0, 0, 0.0f, 0.30000001192092896f, 0, 0, 0.0f);
    t21 = (u32)sub_1F446C(0, 0, 0, 0, 0.5f);
    *G<float>(fr + 0x68) = 0.0f;
    *G<float>(fr + 0x6c) = 630.2000122070312f;
    *G<float>(fr + 0x70) = 368.79998779296875f;
    t22 = (u32)sub_1D9B3C(fr + 0x10, fr + 0x68);
    *G<float>(fr + 0x68) = 0.0f;
    *G<float>(fr + 0x6c) = 149.0f;
    *G<float>(fr + 0x70) = -541.0f;
    t23 = (u32)sub_1D9B78(fr + 0x10, fr + 0x68);
    *G<float>(fr + 0x68) = 0.0f;
    *G<float>(fr + 0x6c) = 1.0f;
    *G<float>(fr + 0x70) = 0.0f;
    t24 = (u32)sub_1CA638(fr + 0x10, fr + 0x68);
    *G<float>(fr + 0x64) = *G<float>(fr + 0x64) - 200.0f;
    t26 = (u32)sub_1F3BFC(r0 + 0x14, fr + 0x5c);
    t27 = (u32)sub_1F43F4(0xb1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t28 = (u32)sub_1F31C4(r0 + 0x14, 1, 0, 0, 1.0f, 0.30000001192092896f, 0, 0, 0.0f);
    t29 = (u32)sub_1F446C(0, 0, 0, 0, 0.5f);
    t30 = (u32)sub_1F4248(0x19, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t31 = (u32)sub_1F4150(fr + 0x80, 0x3e);
    t32 = (u32)sub_1F4248(1, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t33 = (u32)sub_1F446C(0, 0, 0, 0, 1.0f);
    t34 = (u32)sub_1F30A8(r0 + 0x14, 0x2c, 1, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t35 = (u32)sub_1F43F4(0xf0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t36 = (u32)sub_1F43F4(0x6f, 0, 0, 0, 0.699999988079071f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x90) = 0.0f;
    *G<float>(fr + 0x94) = 249.0f;
    *G<float>(fr + 0x98) = -741.0f;
    *G<float>(fr + 0x68) = 0.0f;
    *G<float>(fr + 0x6c) = 306.20001220703125f;
    *G<float>(fr + 0x70) = -35.20000076293945f;
    t37 = (u32)sub_1F3FDC(fr + 0x10, fr + 0x68, fr + 0x90, 1, 1.0f, -35.20000076293945f, 0, 0, 0.0f, 0.0f);
    t38 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    *G<u8>(*G<u32>(0x2ef478) + 0x110a) = 0xc;
    t40 = (u32)sub_1CA658(0x12, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t42 = (u32)sub_1F3F0C(fr + 0x10);
    t43 = (u32)sub_1F3EAC(fr + 0x10, 0, 0, 0, 0.0f, 0.0f);
    t45 = xr.s0;
    t46 = xr.s1;
    t47 = (u32)sub_1F3E3C(fr + 0x80, 0, 0, 0, t45, t46, 0, 0, 0.0f, 0.0f);
    return t47;
}

// 0x272890: machine-generated draft
// not decompiled yet: sub_1F3DBC
GFUNC(0x272890, u32, sub_272890, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t12{}, t17{}, t19{}, t21{}, t4{}, t5{}, t8{}, t9{};
    float t13{}, t14{}, t15{}, t16{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(r0) = 0x2e0600;
    *G<u32>(fr + 0) = 0x2e0cd4;
    *G<u8>(fr + 4) = 1;
    t1 = *G<u32>(r0 + 0x2c);
    t4 = vcallx(t1, 8, fr + 0, *G<u32>(*G<u32>(t1) + 0x20), r3, f0, f1, *G<u32>(fr + 0));
    t5 = *G<u32>(r0 + 0x30);
    t8 = vcallx(t5, 8, fr + 0, *G<u32>(*G<u32>(t5) + 0x20), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t9 = *G<u32>(r0 + 0x34);
    t12 = vcallx(t9, 8, fr + 0, *G<u32>(*G<u32>(t9) + 0x20), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t16 = xr.s3;
    t15 = xr.s2;
    t14 = xr.s1;
    t13 = xr.s0;
    t17 = (u32)sub_1F3DBC(r0 + 0x20, 0, 0, 0, t13, t14, 0, 0, t15, t16);
    t19 = (u32)sub_1F3DBC(t17 - 0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = (u32)sub_1F3DBC(t19 - 0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return HAND(Game_Free(t21 - 8));
}

// 0x2729d0: machine-generated draft
// not decompiled yet: sub_1C77A4, sub_1DFEC8, sub_1E4B78, sub_1E98B4, sub_1E98E4, sub_1F831C, sub_1FAB28, sub_1FB164, sub_1FCA48, sub_1FF3A4, sub_2067B4, sub_206974, sub_20BDE8, sub_28D60C
GFUNC(0x2729d0, u32, sub_2729D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f4{}, f5{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t117{}, t12{}, t120{}, t121{}, t122{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t26{}, t28{}, t29{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t41{}, t44{}, t45{}, t46{}, t47{}, t49{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t59{}, t62{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t77{}, t78{}, t79{}, t81{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{};
    float sv_272d4c_f2{}, t113{}, t114{}, t115{}, t116{}, t124{}, t27{}, t65{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{};
    bool cnd_272d4c{}, cnd_272d7c{};
    const Frame fr(136);   // 136 bytes of locals
    t1 = *G<u32>(r0 + 8);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0x18);
        r1 = t2;
        r6 = 0;
        if (t2 != 0) {
            t4 = (u32)sub_206974(*G<u32>(r0 + 0x10), 0x10);
            if (t4 != 0) { *G<u8>(r4 + 0x18) = r6; }
            r0 = t4;
            r1 = 0;
            r14 = 0;
            if (t4 == 0) goto L_272f0c;
        }
        *G<u32>(fr + 0x2c) = *G<u32>(r5 + 0x1c);
        *G<u32>(fr + 0x30) = *G<u32>(r5 + 0x20);
        *G<u32>(fr + 0x34) = *G<u32>(r5 + 0x24);
        *G<u32>(fr + 0x38) = *G<u32>(r5 + 0x28);
        *G<u32>(fr + 0x3c) = *G<u32>(r5 + 0x2c);
        *G<u32>(fr + 0x40) = *G<u32>(r5 + 0x30);
        t11 = *G<u8>(r4 + 0x1a);
        r0 = t11;
        if (t11 == 0) {
            t12 = *G<u8>(r4 + 0x1b);
            r0 = *G<u32>(*G<u32>(0x2ef784));
            r1 = 2;
            if (t12 != 0) {
                t15 = (u32)sub_1E98E4(r0, r1);
                r0 = t15;
                r1 = 0;
                r14 = 0;
            } else {
                t16 = (u32)sub_1E98B4(r0, r1);
                r0 = t16;
                r1 = 0;
                r14 = 0;
            }
            t17 = *G<u32>(r4 + 8);
            t18 = *G<u32>(t17 + 0x10);
            t19 = *G<u16>(t18 + 4);
            t20 = ((r0 == 0) ? (((r0 != 0) ? (t19 | 2) : t19) & 0xfffffffd) : ((r0 != 0) ? (t19 | 2) : t19));
            *G<u16>(t18 + 4) = t20;
            t21 = *G<u32>(t17 + 0xc);
            t22 = ((r0 == 0) ? (((r0 != 0) ? (t21 | 4) : t21) & 0xfffffffb) : ((r0 != 0) ? (t21 | 4) : t21));
            *G<u32>(t17 + 0xc) = t22;
            r0 = t17;
            r1 = t22;
            r2 = t20;
        }
        t25 = (u32)sub_206974(*G<u32>(*G<u32>(r4 + 8) + 0x10), 0x10);
        r0 = t25;
        r1 = 0;
        r14 = 0;
        f18 = 0.0f;
        if (t25 == 0) {
            t26 = *G<u32>(r4 + 8);
            t27 = *G<float>(t26 + 0x24);
            r1 = t26;
            f16 = f18;
            f19 = 1.0f;
            r7 = 0x2ef708;
            f17 = t27;
            r9 = 2;
            r8 = 0xff;
            if (f18 <= t27) {
                t28 = *G<u8>(r4 + 0xd);
                t29 = (u32)(s32)*G<s8>(r4 + 0xc);
                r2 = t28 - 1;
                r0 = t29;
                if ((s32)t29 >= (s32)(t28 - 1)) goto L_272c60;
                *G<u8>(r4 + 0xc) = r0 + 1;
                t31 = (u32)HAND(NodeList_Retire(*G<u32>(r7), r1));
                *G<u32>(fr + 0) = r6;
                *G<u32>(fr + 4) = r9;
                *G<u32>(fr + 8) = r6;
                *G<u32>(fr + 0xc) = r6;
                t32 = *G<u32>(r4 + 0x14);
                t33 = (u32)(s32)*G<s8>(r4 + 0xc);
                t34 = *G<u32>(r4 + 0x10);
                t35 = *G<u32>(t32 + (t33 << 2));
                t37 = (u32)sub_1F831C(*G<u32>(r7), 0, t34, t35, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                *G<u32>(r4 + 8) = t37;
                t38 = *G<u32>(t37 + 0x10);
                *G<u32>(t38 + 0x10) = *G<u32>(t38 + 0x10) & 0xfffffff8;
                t41 = (u32)sub_2067B4(*G<u32>(r4 + 8), 0, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
                t44 = (u32)sub_1DFEC8(*G<u32>(r4 + 8), 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
                t45 = *G<u8>(r4 + 0x19);
                t46 = (u32)(s32)*G<s8>(r4 + 0xc);
                r0 = t45;
                r1 = t46;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t45 == t46) goto L_272c60;
            } else {
                t47 = (u32)(s32)*G<s8>(r4 + 0xc);
                r0 = t47;
                if ((s32)t47 <= (s32)0) goto L_272c60;
                *G<u8>(r4 + 0xc) = r0 - 1;
                t49 = (u32)HAND(NodeList_Retire(*G<u32>(r7), r1));
                *G<u32>(fr + 0) = r6;
                *G<u32>(fr + 4) = r9;
                *G<u32>(fr + 8) = r6;
                *G<u32>(fr + 0xc) = r6;
                t50 = *G<u32>(r4 + 0x14);
                t51 = (u32)(s32)*G<s8>(r4 + 0xc);
                t52 = *G<u32>(r4 + 0x10);
                t53 = *G<u32>(t50 + (t51 << 2));
                t55 = (u32)sub_1F831C(*G<u32>(r7), 0, t52, t53, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                *G<u32>(r4 + 8) = t55;
                t56 = *G<u32>(t55 + 0x10);
                *G<u32>(t56 + 0x10) = *G<u32>(t56 + 0x10) & 0xfffffff8;
                t59 = (u32)sub_2067B4(*G<u32>(r4 + 8), 0, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
                t62 = (u32)sub_1DFEC8(*G<u32>(r4 + 8), 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
                t65 = subf_2068BC(*G<u32>(*G<u32>(r4 + 8) + 0x10), 0, 0, 0, 0.0f);
                t68 = (u32)sub_1E4B78(*G<u32>(*G<u32>(r4 + 8) + 0x10), 0, 0, 0, t65 - f19);
                t69 = *G<u8>(r4 + 0x19);
                t70 = (u32)(s32)*G<s8>(r4 + 0xc);
                r0 = t69;
                r1 = t70;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f16 = f19;
                if (t69 == t70) goto L_272c60;
            }
            t71 = *G<u32>(r4 + 8);
            t72 = *G<u32>(t71 + 0x10);
            t73 = *G<u16>(t72 + 4);
            *G<u16>(t72 + 4) = t73 | 2;
            t74 = *G<u32>(t71 + 0xc);
            *G<u32>(t71 + 0xc) = t74 | 4;
            *G<u8>(r4 + 0x19) = r8;
            r0 = t71;
            r1 = t74 | 4;
            r2 = t73 | 2;
        }
    L_272c60:
        t77 = (u32)sub_1C77A4(*G<u32>(*G<u32>(r4 + 8) + 0x10), 0, r5, 0, f18);
        t78 = (u32)sub_28D60C(r5, r4 + 0x1c);
        t79 = *G<u32>(r4 + 0x28);
        f16 = f18;
        r0 = t79;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t79 != 0) {
            t81 = (u32)sub_28D60C(r5, *G<u32>(r0 + 0x10) + 0x14);
            r0 = t81;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        t82 = *G<float>(r4 + 0x2c);
        f0 = t82;
        if (t82 != f16) {
            t83 = *G<float>(r5 + 0x1c);
            *G<float>(fr + 0x14) = t83;
            t84 = *G<float>(r5 + 0x20);
            *G<float>(fr + 0x18) = t84;
            t85 = *G<float>(r5 + 0x24);
            *G<float>(fr + 0x1c) = t85;
            t86 = *G<float>(r5 + 0x28);
            *G<float>(fr + 4) = t86;
            t87 = *G<float>(r5 + 0x2c);
            *G<float>(fr + 8) = t87;
            t88 = *G<float>(r5 + 0x30);
            *G<float>(fr + 0xc) = t88;
            *G<float>(fr + 0x20) = t83 - t86;
            *G<float>(fr + 0x24) = t84 - t87;
            *G<float>(fr + 0x28) = t85 - t88;
            f2 = t83 - t86;
            r0 = f2u((t83 - t86));
            f0 = t84 - t87;
            r7 = 0x3727c5ac;
            f4 = t85;
            f5 = t86;
            r6 = 0xb727c5ac;
            f3 = t87;
            f1 = t85 - t88;
            if ((s32)f2u((t83 - t86)) < (s32)0x3727c5ac) {
                r0 = f2u(f2);
                if (f2u(f2) < r6) {
                    r0 = f2u(f0);
                    if ((s32)f2u(f0) < (s32)r7) {
                        r0 = f2u(f0);
                        if (f2u(f0) < r6) {
                            r0 = f2u(f1);
                            if ((s32)f2u(f1) < (s32)r7) {
                                r0 = f2u(f1);
                                if (f2u(f1) < r6) goto L_272ea8;
                            }
                        }
                    }
                }
            }
            t89 = *G<float>(r4 + 0x2c);
            cnd_272d4c = (s32)f2u((t89 + sqrtf((((f2 * f2) + f0 * f0) + f1 * f1)))) >= (s32)r7;
            f17 = sqrtf((((f2 * f2) + f0 * f0) + f1 * f1));
            r0 = f2u((t89 + sqrtf((((f2 * f2) + f0 * f0) + f1 * f1))));
            sv_272d4c_f2 = ((f2 * f2) + f0 * f0) + f1 * f1;
            f1 = t89 + sqrtf((((f2 * f2) + f0 * f0) + f1 * f1));
            f0 = t89;
            f2 = sv_272d4c_f2;
            if (!(cnd_272d4c)) {
                r0 = f2u(f1);
                if (f2u(f1) < r6) {
                    cnd_272d7c = !((!(f0 > f16) ? -f0 : f0) < f17);
                    r0 = fr + 0x20;
                    f0 = (!(f0 > f16) ? -f0 : f0);
                    if (!(cnd_272d7c)) {
                        t90 = (u32)sub_1FF3A4(r0);
                        t91 = (u32)sub_1FCA48(fr + 0x44, fr + 4, t90);
                        t92 = (u32)sub_20BDE8(fr + 0x14, fr + 0x44);
                        t93 = xr.r1;
                        r0 = t92;
                        r1 = t93;
                        r2 = 0;
                        r14 = 0;
                        r3 = 0;
                        goto L_272e40;
                    }
                    t94 = (u32)sub_1FF3A4(r0);
                    t95 = (u32)sub_1FB164(fr + 0x44, fr + 4, t94);
                    t96 = (u32)sub_20BDE8(fr + 0x14, fr + 0x44);
                    t97 = xr.r1;
                    r0 = t96;
                    r1 = t97;
                    r2 = 0;
                    r14 = 0;
                    r3 = 0;
                    goto L_272e40;
                }
            }
            t98 = (u32)sub_1FF3A4(fr + 0x20);
            t100 = (u32)sub_1FAB28(fr + 0x50, t98, 0, 0, *G<float>(r4 + 0x2c) + f17);
            t101 = (u32)sub_1FCA48(fr + 0x44, fr + 4, fr + 0x50);
            t102 = (u32)sub_20BDE8(fr + 0x14, fr + 0x44);
            t103 = xr.r1;
            r0 = t102;
            r1 = t103;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        L_272e40:
            t104 = *G<u32>(fr + 0x14);
            r0 = t104;
            if ((s32)t104 < (s32)r7) {
                if (r0 < r6) {
                    t105 = *G<u32>(fr + 0x18);
                    r0 = t105;
                    if ((s32)t105 < (s32)r7) {
                        if (r0 < r6) {
                            t106 = *G<u32>(fr + 0x1c);
                            r0 = t106;
                            if ((s32)t106 < (s32)r7) {
                                if (r0 < r6) {
                                    t107 = (u32)sub_1FF3A4(fr + 0x20);
                                    t108 = (u32)sub_20BDE8(fr + 0x14, t107);
                                    t109 = xr.r1;
                                    r0 = t108;
                                    r1 = t109;
                                    r2 = 0;
                                    r14 = 0;
                                }
                            }
                        }
                    }
                }
            }
            t110 = (u32)sub_20BDE8(r5 + 0x1c, fr + 0x14);
            t111 = xr.r1;
            t112 = *G<u16>(r5);
            *G<u16>(r5) = t112 | 3;
            r1 = t111;
            r0 = t112 | 3;
            r2 = 0;
            r14 = 0;
        }
    L_272ea8:
        t113 = *G<float>(r5 + 0x1c);
        t114 = *G<float>(r5 + 0x28);
        t115 = *G<float>(r5 + 0x24);
        t116 = *G<float>(r5 + 0x30);
        f3 = t113;
        f2 = t114;
        f0 = t115;
        f1 = t116;
        if (!((t113 != t114) || ((t113 != t114) || (t115 != t116)))) {
            t117 = (u32)sub_20BDE8(r5 + 0x1c, fr + 0x2c);
            *G<u16>(r5) = *G<u16>(r5) | 3;
            t120 = (u32)sub_20BDE8(r5 + 0x28, fr + 0x38);
            t121 = xr.r1;
            t122 = *G<u16>(r5);
            *G<u16>(r5) = t122 | 3;
            r1 = t121;
            r0 = t122 | 3;
            r2 = 0;
            r14 = 0;
        }
        t124 = subf_1C7514(*G<u32>(0x2efa10), r5 + 0x28, 0, 0, f0);
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t124;
    }
L_272f0c:
    return r0;
}

// 0x272f1c: machine-generated draft
GFUNC(0x272f1c, u32, sub_272F1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 8);
    *G<u32>(r0) = 0x2e0620;
    r4 = r0;
    r2 = 0x2e0620;
    r1 = t1;
    r5 = 0;
    if (t1 != 0) {
        t3 = (u32)HAND(NodeList_Retire(*G<u32>(0x2ef708), r1));
        *G<u32>(r4 + 8) = r5;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = *G<u32>(r4 + 0x14);
    r0 = t4;
    if (t4 != 0) {
        t5 = (u32)HAND(Game_Free_B(r0));
        *G<u32>(r4 + 0x14) = r5;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return HAND(Game_Free(r4));
}

// 0x272f74: machine-generated draft
// not decompiled yet: sub_1DC8B8, sub_1F30A8, sub_1F3198, sub_1F3DBC, sub_1F3E3C, sub_1F4150, sub_1F44C4, sub_1F4708, sub_1F476C, sub_1F4CCC, sub_1F4DE0, sub_1F5130, sub_1F5174, sub_1F5254
GFUNC(0x272f74, u32, sub_272F74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = (u32)sub_1F5174();
    t2 = (u32)sub_1F5130(fr + 0x10, t1);
    t3 = (u32)sub_1F30A8(fr + 0x10, 0x18, 1, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    *G<float>(fr + 0x20) = 0.0f;
    *G<float>(fr + 0x24) = 0.0f;
    *G<float>(fr + 0x28) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0x20;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = 0;
    t4 = (u32)sub_1F44C4(0xacc, 0x28, 0x28, 1, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t6 = (u32)sub_1F4708(fr + 0x10, 0, 1, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_1DC8B8(0xacd, 0x28, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r0 + 0x28) = t7;
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    r5 = 1;
    r6 = 0;
    r0 = t7;
    if (t7 != 0) {
        *G<float>(fr + 0x38) = f16;
        *G<float>(fr + 0x3c) = 3.1415927410125732f;
        *G<float>(fr + 0x40) = f16;
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 0) = r6;
        t8 = (u32)sub_1F4CCC(fr + 0x10, fr + 0x38, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t9 = (u32)sub_1F476C(fr + 0x10, 0, 0, 0, f16);
        t10 = (u32)sub_1F30A8(fr + 0x10, 3, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t11 = (u32)sub_1F4DE0(fr + 0x10);
        t12 = (u32)sub_1F30A8(fr + 0x10, 0x21, 1, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t13 = (u32)sub_1F4150(fr + 0x10, 0x3e);
        t14 = (u32)sub_1F3198(0x55, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t17 = (u32)sub_1F5254(fr + 0x2c, *G<u32>(r4 + 0x24));
        t18 = (u32)sub_1F30A8(fr + 0x2c, 0x34, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t19 = (u32)sub_1F4150(fr + 0x2c, 0x3e);
        *G<u8>(*G<u32>(r4 + 0x24) + 0x6c) = r5;
        t21 = (u32)sub_1F3DBC(fr + 0x2c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t22 = xr.r1;
        r3 = 0;
        r1 = t22;
        r2 = 0;
        r0 = t21;
        r14 = 0;
    }
    t23 = (u32)sub_1F3E3C(fr + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t23;
}

// 0x273134: machine-generated draft
// not decompiled yet: sub_1D4E00, sub_1E3CCC
GFUNC(0x273134, u32, sub_273134, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x28);
    if (t1 == 0) return r0;
    r1 = t1;
    t2 = (u32)sub_1D4E00(r0);
    return sub_1E3CCC(0xbf, 1);
}

// 0x273158: machine-generated draft
GFUNC(0x273158, u32, sub_273158, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x27315c: machine-generated draft
// not decompiled yet: sub_1FCA48, sub_20BDE8
GFUNC(0x27315c, u32, sub_27315C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t7{};
    float t11{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 8);
    r4 = r1;
    r1 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_1FCA48(fr + 0xc, *G<u32>(r1 + 0x10) + 0x14, r0 + 0xc);
        t4 = (u32)sub_20BDE8(r4 + 0x28, fr + 0xc);
        *G<u16>(r4) = *G<u16>(r4) | 3;
        *G<float>(fr + 0) = 0.0f;
        *G<float>(fr + 4) = 1.0f;
        *G<float>(fr + 8) = 0.0f;
        t7 = (u32)sub_20BDE8(r4 + 0x34, fr + 0);
        *G<u16>(r4) = *G<u16>(r4) | 2;
        t11 = subf_1C7514(*G<u32>(0x2efa10), r4 + 0x28, 0, 0, 0.0f);
        r1 = 0;
        r2 = 0;
        r0 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t11;
    }
    return r0;
}

// 0x273220: machine-generated draft
GFUNC(0x273220, u32, sub_273220, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x273224: machine-generated draft
// not decompiled yet: sub_1DB760, sub_1DC8B8, sub_1DFF64, sub_1F2E98, sub_1F30A8, sub_1F3198, sub_1F3DBC, sub_1F3E3C, sub_1F4150, sub_1F44C4, sub_1F476C, sub_1F4CCC, sub_1F4DE0, sub_1F5130, sub_1F5174, sub_1F5254
GFUNC(0x273224, u32, sub_273224, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t5{}, t7{}, t9{};
    const Frame fr(144);   // 144 bytes of locals
    t1 = (u32)sub_1F5174();
    t2 = (u32)sub_1F5130(fr + 0x10, t1);
    t3 = (u32)sub_1F30A8(fr + 0x10, 0x18, 1, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t4 = (u32)sub_1F2E98(fr + 0x10, 3, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x20) = 0.0f;
    *G<float>(fr + 0x24) = 0.0f;
    *G<float>(fr + 0x28) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0x20;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 0xff;
    t5 = (u32)sub_1F44C4(0xac6, 0, 0, 1, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    *G<float>(fr + 0x20) = 0.0f;
    *G<float>(fr + 0x24) = 0.0f;
    *G<float>(fr + 0x28) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0x20;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 0xff;
    t7 = (u32)sub_1F44C4(0xac7, 0, 0, 1, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t9 = (u32)sub_1DC8B8(0xac8, 0x28, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f19 = 1.0f;
    f17 = -0.05000000074505806f;
    f18 = 0.20000000298023224f;
    r6 = 0;
    r5 = 1;
    r7 = 0xff;
    r8 = 0xacb;
    r0 = t9;
    if (t9 != 0) {
        t10 = (u32)sub_1F2E98(fr + 0x10, 4, 0, 0, f19, f1, 0, 0, f2, f3);
        t11 = (u32)sub_1DFF64(fr + 0x10, 1, 0, 0, 0.0f);
        t12 = (u32)sub_1F30A8(fr + 0x10, 0x19, 1, 0, f19, f16, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x2c) = f16;
        *G<float>(fr + 0x30) = f16;
        *G<float>(fr + 0x34) = f17;
        *G<u32>(fr + 0xc) = fr + 0x2c;
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r7;
        t13 = (u32)sub_1F44C4(r8 & 0xfffffffd, 0, 0, 1, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t15 = (u32)sub_1DC8B8(r8 & ~(u32)((s32)0x28 >> 3), 0x28, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u8>(r4 + 0x28) = t15;
        t16 = (u32)sub_1DB760(fr + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t17 = *G<u8>(r4 + 0x28);
        r1 = 0;
        r0 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t17 != 0) {
            *G<float>(fr + 0x5c) = f16;
            *G<float>(fr + 0x60) = 3.1415927410125732f;
            *G<float>(fr + 0x64) = f16;
            *G<u32>(fr + 4) = r5;
            *G<u32>(fr + 0) = r6;
            t18 = (u32)sub_1F4CCC(fr + 0x10, fr + 0x5c, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t19 = (u32)sub_1F476C(fr + 0x10, 0, 0, 0, f16);
            t20 = (u32)sub_1F30A8(fr + 0x10, 3, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
            t21 = (u32)sub_1F4DE0(fr + 0x10);
            t22 = (u32)sub_1F30A8(fr + 0x10, 0x21, 1, 0, f19, f16, 0, 0, 0.0f, 0.0f);
            t23 = (u32)sub_1F4150(fr + 0x10, 0x3e);
            t24 = (u32)sub_1F3198(0x55, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t27 = (u32)sub_1F5254(fr + 0x50, *G<u32>(r4 + 0x24));
            t28 = (u32)sub_1F30A8(fr + 0x50, 0x34, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
            t29 = (u32)sub_1F4150(fr + 0x50, 0x3e);
            *G<u8>(*G<u32>(r4 + 0x24) + 0x6c) = r5;
            t31 = (u32)sub_1F3DBC(fr + 0x50, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t32 = xr.r1;
            r3 = 0;
            r1 = t32;
            r2 = 0;
            r0 = t31;
            r14 = 0;
            goto L_27350c;
        }
        t33 = (u32)sub_1F2E98(fr + 0x10, 1, 0, 0, f16, f1, 0, 0, f2, f3);
        *G<float>(fr + 0x38) = f16;
        *G<float>(fr + 0x3c) = f16;
        *G<float>(fr + 0x40) = f17;
        *G<u32>(fr + 0xc) = fr + 0x38;
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r7;
        t34 = (u32)sub_1F44C4(r8, 0, 0, 1, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t35 = xr.r1;
        r1 = t35;
        r0 = t34;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t36 = (u32)sub_1F2E98(fr + 0x10, 1, 0, 0, f16, f1, 0, 0, f2, f3);
        *G<float>(fr + 0x44) = f16;
        *G<float>(fr + 0x48) = f16;
        *G<float>(fr + 0x4c) = f17;
        *G<u32>(fr + 0xc) = fr + 0x44;
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r7;
        t37 = (u32)sub_1F44C4(r8, 0, 0, 1, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t38 = xr.r1;
        r1 = t38;
        r0 = t37;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_27350c:
    t39 = (u32)sub_1F3E3C(fr + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t39;
}

// 0x273544: machine-generated draft
// not decompiled yet: sub_1B5BA0, sub_1D4E00, sub_1E3CCC
GFUNC(0x273544, u32, sub_273544, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t4{};
    t2 = (u32)sub_1B5BA0(*G<u32>(0x2ef478), 0x41, 1);
    t3 = *G<u8>(r0 + 0x28);
    r4 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        t4 = (u32)sub_1D4E00(r4);
        return sub_1E3CCC(0xbf, 1);
    }
    return r0;
}

// 0x27358c: machine-generated draft
GFUNC(0x27358c, u32, sub_27358C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x273590: machine-generated draft
// not decompiled yet: sub_1D8700, sub_1F5174, sub_1FB164, sub_1FCA48, sub_20BDE8
GFUNC(0x273590, u32, sub_273590, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t4{}, t5{}, t6{};
    float t30{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = (u32)HAND(Tween3_Step(r0 + 0x28, f0));
    t2 = (u32)HAND(Tween3_Step(r0 + 0x5c, f0));
    t3 = *G<u32>(0x2ef7a8);
    t4 = *G<u32>(t3 + 8);
    r4 = r0;
    r6 = r1;
    f16 = f0;
    r2 = 0;
    r14 = 0;
    r5 = t1;
    r7 = t2 | t1;
    r0 = t4;
    r1 = t3;
    if (t4 == 3) {
        t5 = (u32)sub_1F5174();
        t6 = *G<u32>(t5 + 0x10);
        *G<u32>(fr + 0) = *G<u32>(t6 + 0x14);
        *G<u32>(fr + 4) = *G<u32>(t6 + 0x18);
        *G<u32>(fr + 8) = *G<u32>(t6 + 0x1c);
        t10 = (u32)sub_1FB164(fr + 0x28, fr + 0, r4 + 0x1c);
        t11 = (u32)sub_20BDE8(fr + 0x1c, fr + 0x28);
        t12 = xr.r1;
        r0 = t11;
        r1 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t13 = (u32)sub_1FCA48(fr + 0x10, r4 + 4, fr + 0x1c);
    t14 = *G<u32>(r6 + 4);
    t15 = (u32)sub_20BDE8(t14 + 0x1c, fr + 0x10);
    *G<u16>(t14) = *G<u16>(t14) | 3;
    t18 = *G<u8>(r6 + 0x1c);
    if (t18 != 0) { t19 = (u32)sub_1D8700(((t18 != 0) ? r6 : t18)); }
    t22 = (u32)sub_1FCA48(fr + 0x10, r4 + 0x10, fr + 0x1c);
    t23 = *G<u32>(r6 + 4);
    t24 = (u32)sub_20BDE8(t23 + 0x28, fr + 0x10);
    t25 = xr.r1;
    *G<u16>(t23) = *G<u16>(t23) | 3;
    t27 = *G<u8>(r6 + 0x1c);
    if (t27 != 0) { t28 = (u32)sub_1D8700(((t27 != 0) ? r6 : t27)); }
    if (t27 != 0) { t29 = xr.r1; }
    if (t27 != 0) { t30 = xr.s1; }
    t31 = *G<u8>(r4 + 0x90);
    r2 = 0;
    r1 = ((t27 != 0) ? t29 : t25);
    r0 = t31;
    r3 = 0;
    r14 = 0;
    f1 = t30;
    r5 = t23;
    if (t31 != 0) {
        *G<float>(fr + 0x28) = 0.0f;
        *G<float>(fr + 0x2c) = 1.0f;
        *G<float>(fr + 0x30) = 0.0f;
        t32 = *G<u32>(r6 + 4);
        t33 = (u32)sub_20BDE8(t32 + 0x34, fr + 0x28);
        t34 = xr.r1;
        t35 = *G<u16>(t32);
        *G<u16>(t32) = t35 | 2;
        r1 = t34;
        f0 = 0.0f;
        f1 = 1.0f;
        r4 = t32;
        r0 = t35 | 2;
        r2 = 0;
        r14 = 0;
    }
    return r7;
}

// 0x2736e0: machine-generated draft
GFUNC(0x2736e0, u32, sub_2736E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x2739d8: machine-generated draft
GFUNC(0x2739d8, u32, sub_2739D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x276bcc: machine-generated draft
// not decompiled yet: sub_161518, sub_28CD5C
GFUNC(0x276bcc, u32, sub_276BCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t4{}, t6{}, t8{}, t9{};
    bool cnd_276bf0{};
    *G<u32>(r0) = 0x2e06a4;
    t1 = *G<u32>(r0 + 0x110c);
    if (t1 != 0) { t2 = (u32)HAND(Game_Free(t1)); }
    r6 = r0 + 0x1000;
    r1 = 0x2e06a4;
    r5 = r0;
    r4 = 0;
    r0 = ((t1 != 0) ? t2 : t1);
L_276bf0:
    t4 = (u32)HAND(Game_Free(*G<u32>((r5 + (r4 << 2)) + 0x404)));
    cnd_276bf0 = (s32)(r4 + 1) < (s32)0xc;
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_276bf0) goto L_276bf0;
    t6 = (u32)HAND(Game_Free(*G<u32>(r6 + 0x134)));
    t8 = (u32)HAND(Game_Free(*G<u32>(r6 + 0x130)));
    t9 = (u32)sub_161518(r5 + 0x3c, 0, 0, 0, f0, f1);
    *G<u32>(t9 - 0x3c) = 0x2e0764;
    t10 = (u32)sub_28CD5C(t9 - 0x3c, 0, 0, 0, 0.0f, 0.0f);
    HAND(Handle_Release(G<Handle>(t9 - 0x18)));
    HAND(Handle_Release(G<Handle>(t9 - 0x30)));
    return HAND(Game_Free(t9 - 0x3c));
}

// 0x2843a4: machine-generated draft
// not decompiled yet: sub_27A230
GFUNC(0x2843a4, u32, sub_2843A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0) = 0x2e06b4;
    t1 = (u32)sub_27A230(r0, 0, 0, r3, f0, f1);
    t2 = (u32)HAND(VecDtor(r0 + 0x6190, 0x19e4d4, 0x3c, 8));
    t3 = (u32)HAND(VecDtor(r0 + 0x4000, 0x163ed4, 0x420, 8));
    t4 = (u32)HAND(VecDtor(r0 + 0x1f00, 0x16e3d4, 0x420, 8));
    return HAND(Game_Free(r0));
}

// 0x284460: machine-generated draft
// not decompiled yet: sub_1EF1A0, sub_1EF3A4, sub_1EF490
GFUNC(0x284460, u32, sub_284460, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t5{}, t6{};
    t2 = (u32)sub_1EF490(*G<u32>(r1 + 0x3c), r0 + 4);
    t3 = *G<u32>(r1 + 0x3c);
    t5 = (u32)sub_1EF3A4(*G<u32>(0x2ef720), t3);
    t6 = *G<u32>(r1 + 0x3c);
    return sub_1EF1A0(*G<u32>(0x2ef720), t6);
}

// 0x2844a4: machine-generated draft
// not decompiled yet: sub_1EF0CC, sub_1EF3A4
GFUNC(0x2844a4, u32, sub_2844A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r1 + 0x3c);
    t3 = (u32)sub_1EF3A4(*G<u32>(0x2ef720), t1);
    t4 = *G<u32>(r1 + 0x3c);
    r0 = t4;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_1EF0CC(r0);
        t6 = (u32)HAND(Game_Free(t5));
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x3c) = 0;
    return 0;
}

// 0x2844e8: machine-generated draft
// not decompiled yet: sub_1EE458, sub_1F3C04
GFUNC(0x2844e8, u32, sub_2844E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_1EE458(r0, r1, 0, r3, f0, 0.0f, 0, 0, 0.0f, f3);
    t2 = *G<u32>(r0 + 0x64);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        return sub_1F3C04(r0, *G<u32>(r4 + 0x10) + 0x14);
    }
    return r0;
}

// 0x284534: machine-generated draft
GFUNC(0x284534, u32, sub_284534, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r1, 3, r0, 0, r0, f0, f1, 0, 0, f2, f3);
}

// 0x2845b4: machine-generated draft
GFUNC(0x2845b4, u32, sub_2845B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x68) = r1;
    return r0;
}

// 0x2845f0: machine-generated draft
// not decompiled yet: sub_28B510
GFUNC(0x2845f0, u32, sub_2845F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x64);
    *G<u32>(r0) = 0x2e06c4;
    r2 = 0x2e06c4;
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t3 = (u32)HAND(NodeList_Retire(*G<u32>(0x2ef708), r1));
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = (u32)sub_28B510(r4, 0, r2, r3, f0, f1);
    return HAND(Game_Free(t4));
}

// 0x285b64: machine-generated draft
// not decompiled yet: sub_181FB0, sub_182774, sub_1827BC, sub_1B713C, sub_1B7208, sub_1B728C, sub_1B7308, sub_1BB15C, sub_1CB6CC, sub_1D39D4, sub_1D5F68, sub_1DA308, sub_1E3CCC, sub_1E5F18, sub_1E6208, sub_1EAAAC, sub_1ED98C, sub_1EDF68, sub_1F2160, sub_1F2678, sub_1F293C, sub_1F2C9C, sub_1F2F44, sub_1F2F80, sub_1F32B4, sub_1F3C9C, sub_1F3F0C, sub_1F44C4, sub_1F4B80, sub_1F4BF8, sub_1F831C, sub_205430, sub_20DCD8, sub_285878, sub_285A60
GFUNC(0x285b64, u32, sub_285B64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    float f5{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t10{}, t100{}, t102{}, t103{}, t104{}, t106{}, t108{}, t109{}, t11{}, t110{}, t112{}, t114{}, t115{}, t116{}, t118{}, t12{}, t120{}, t121{}, t122{}, t124{}, t125{}, t127{}, t128{}, t129{}, t132{}, t134{}, t136{}, t138{}, t139{}, t14{}, t140{}, t142{}, t143{}, t144{}, t148{}, t15{}, t150{}, t151{}, t152{}, t154{}, t156{}, t158{}, t159{}, t161{}, t163{}, t166{}, t168{}, t17{}, t170{}, t171{}, t173{}, t175{}, t178{}, t18{}, t181{}, t183{}, t184{}, t185{}, t187{}, t189{}, t190{}, t192{}, t193{}, t194{}, t196{}, t199{}, t2{}, t20{}, t200{}, t202{}, t203{}, t204{}, t205{}, t206{}, t207{}, t208{}, t21{}, t210{}, t211{}, t212{}, t213{}, t214{}, t215{}, t216{}, t217{}, t218{}, t219{}, t22{}, t220{}, t221{}, t222{}, t223{}, t24{}, t25{}, t26{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t37{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t58{}, t59{}, t61{}, t63{}, t65{}, t67{}, t68{}, t7{}, t70{}, t72{}, t73{}, t74{}, t76{}, t78{}, t79{}, t8{}, t80{}, t82{}, t84{}, t85{}, t86{}, t88{}, t90{}, t91{}, t92{}, t94{}, t96{}, t97{}, t98{};
    float t105{}, t111{}, t117{}, t123{}, t130{}, t141{}, t153{}, t176{}, t186{}, t195{}, t75{}, t81{}, t87{}, t93{}, t99{};
    bool cnd_285fd8{}, cnd_2860a0{}, cnd_2860d4{}, cnd_28610c{}, cnd_286140{}, cnd_286178{}, cnd_2861b0{}, cnd_2861e4{}, cnd_28621c{}, cnd_286254{}, cnd_2862c0{}, cnd_2863c4{}, cnd_2864cc{}, cnd_286560{}, cnd_2865b0{}, cnd_2866b0{}, cnd_2866c4{};
    const Frame fr(296);   // 296 bytes of locals
    t2 = (u32)HAND(HandlePool_Broadcast(*G<u32>(0x2ed2a0), 1));
    t3 = *G<u32>(r0 + 0x40);
    r4 = r0 + 4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    switch (t3) {
        case 0: goto L_285ec4;
        case 1: goto L_285c04;
        case 2: goto L_285db0;
        case 3: goto L_285ec4;
        case 4: goto L_285ec4;
        case 5: goto L_285d80;
        case 6: goto L_285df4;
        case 7: goto L_285e2c;
        case 8: goto L_285ec4;
        case 9: goto L_285ec4;
        case 10: goto L_285e40;
        case 11: goto L_285ec4;
        case 12: goto L_285ec4;
        case 13: goto L_285ed0;
        case 14: goto L_285ef0;
        case 15: goto L_285f7c;
        case 16: goto L_2864f8;
        case 17: goto L_285ec4;
        case 18: goto L_28664c;
        case 19: goto L_285ec4;
        case 20: goto L_286654;
        case 21: goto L_28673c;
        case 22: goto L_2867b4;
        case 23: goto L_2867bc;
        case 24: goto L_2867b4;
        case 25: goto L_286834;
    }
    goto L_285ec4;
L_285c04:
    t4 = *G<u8>(r4 + 0xd8);
    r0 = t4;
    if (t4 != 0) {
        t5 = (u32)sub_1EDF68(0xbe);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 != 0) {
            t7 = (u32)sub_1D39D4();
            r5 = 0x2ef478;
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t7 == 0) goto L_285cc8;
            t8 = (u32)sub_1B7308(0, 0x1d7, r2, r3);
            t10 = (u32)sub_1BB15C(0, 0);
            r1 = 0;
            r0 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_285d78;
        }
        t11 = (u32)sub_1B7308(0, 0x1d4, 0, 0);
        t12 = (u32)sub_1E3CCC(0xbe, 1);
        t14 = (u32)sub_1D39D4();
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t14;
        r14 = 0;
        r5 = 0x2ef478;
        if (t14 == 0) goto L_285d78;
        t15 = (u32)sub_1B7308(0, 0x1d9, 0, 0);
        t17 = (u32)sub_1BB15C(0, 0);
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r0 = t17;
        r14 = 0;
        goto L_285d78;
    L_285cc8:
        t18 = (u32)sub_1B7308(0, 0x1d5, r2, r3);
        r1 = 0;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t20 = (u32)sub_1D39D4();
        r5 = 0x2ef478;
        r0 = r4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t20 != 0) {
            t21 = (u32)sub_1B728C(r0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
            *G<u32>(fr + 0) = 1;
            *G<u32>(fr + 8) = 2;
            *G<u32>(fr + 0xc) = 0;
            *G<u32>(fr + 4) = 2;
            t22 = (u32)sub_1E6208(0x1d8, 2, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t24 = (u32)sub_1BB15C(0, 0);
            r0 = t24;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t25 = (u32)sub_1B728C(r0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
            *G<u32>(fr + 0) = 1;
            *G<u32>(fr + 8) = 2;
            *G<u32>(fr + 0xc) = 0;
            *G<u32>(fr + 4) = 2;
            t26 = (u32)sub_1E6208(0x1d6, 2, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t26;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_285d78:
    r0 = 2;
    goto L_28670c;
L_285d80:
    t28 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0x13));
    t30 = (u32)sub_1CB6CC();
    r6 = 0x2ef478;
    r1 = 0;
    r0 = ((t30 > t28) ? 6 : t30);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t28;
    if (t30 > t28) goto L_28670c;
L_285da8:
    r0 = 0x17;
    goto L_28670c;
L_285db0:
    t31 = (u32)sub_1B728C(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    *G<u32>(fr + 8) = 2;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 2;
    t32 = (u32)sub_1E6208(0x1ca, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r1 = 0;
    r0 = ((t32 != 0) ? 4 : t32);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t32 != 0) goto L_28670c;
    goto L_2867b4;
L_285df4:
    t33 = (u32)sub_1B7208(r4, 0, 0, 0, f0, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    t34 = *G<u8>(r4 + 0xd8);
    r1 = 0;
    r0 = t34;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t34 != 0) {
        t37 = (u32)sub_1B7308(0, 0x1e1, *G<u32>(*G<u32>(r4 + 0x44) + 0x4c), 0);
        r0 = t37;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    r0 = 7;
    goto L_28670c;
L_285e2c:
    t39 = (u32)sub_181FB0(*G<u32>(r4 + 0x40), 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = 8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_28670c;
L_285e40:
    t41 = (u32)sub_182774(*G<u32>(r4 + 0x40));
    t42 = (u32)sub_1EAAAC(r4 + 0x68, 1);
    t43 = (u32)sub_1B728C(r4, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    t44 = *G<u8>(r4 + 0xd8);
    r0 = t44;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t44 == 0) {
        t45 = (u32)sub_1B728C(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
        *G<u8>(*G<u32>(r4 + 0x40) + 9) = 0;
        t47 = (u32)sub_1B7208(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
        r1 = 0;
        r0 = t47;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t48 = (u32)sub_1B7208(r4, 1, 0, 0, f0, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    t50 = (u32)sub_1827BC(*G<u32>(r4 + 0x40));
    t51 = (u32)sub_1EAAAC(r4 + 0x68, 0);
    t52 = *G<u32>(r4 + 0x40);
    *G<u8>(t52 + 9) = 0;
    *G<u32>(r4 + 0x3c) = 9;
    r1 = 9;
    r0 = t52;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_285ec4:
    return r0;
L_285ed0:
    t54 = *G<u8>(*G<u32>(r4 + 0x44) + 8);
    r0 = ((t54 == 0) ? 0xe : t54);
    if (t54 == 0) goto L_28670c;
    return r0;
L_285ef0:
    t55 = *G<u8>(r4 + 0xd8);
    r0 = t55;
    if (t55 != 0) {
        t58 = (u32)sub_1B7308(0, 0x1e2, *G<u32>(*G<u32>(r4 + 0x44) + 0x4c), 0);
        r0 = t58;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x3c) = 0xf;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t59 = *G<u32>(r4 + 0x44);
    t61 = (u32)sub_1ED98C(fr + 8, t59 + 0x3c, *G<u32>(t59 + 0x48) & 0xff, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t63 = *G<u32>(*G<u32>(r4 + 0x44) + 0x60);
    t65 = (u32)sub_1F2C9C(*G<u32>(0x2ef478), fr + 8, 0, t63 & 0xff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(r4 + 0x84) = t65;
    *G<float>(r4 + 0x88) = 0.0f;
    return t65;
L_285f7c:
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 2;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    t67 = (u32)sub_1F831C(*G<u32>(0x2ef708), 1, 0xf2dd7c69, 0xb7bf7c00, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r4 + 0x18) = t67;
    t68 = (u32)HAND(NodeOwner_SetVisible(t67, 1));
    t70 = (u32)sub_1F32B4(*G<u32>(r4 + 0x18), 0, 0, 0, 0.0f);
    r7 = 0;
    r1 = 0;
    r8 = 0x2ef708;
    r0 = t70;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    f0 = 0.0f;
    f18 = 0.0f;
    f16 = 1.0f;
    r5 = 0x2ef758;
    r6 = 0x2ef744;
    f20 = 1.0f;
L_285fd8:
    t72 = (u32)sub_20DCD8(*G<u32>(r5));
    t73 = xr.r1;
    t74 = *G<u32>(r6);
    t75 = *G<float>(t74);
    cnd_285fd8 = (f20 - t75) > f18;
    r0 = t74;
    r1 = t73;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t75;
    f20 = f20 - t75;
    if (cnd_285fd8) goto L_285fd8;
    *G<float>(fr + 0x10) = 25.0f;
    *G<float>(fr + 0x14) = 80.0f;
    *G<float>(fr + 0x18) = f18;
    *G<float>(fr + 0x1c) = -25.0f;
    *G<float>(fr + 0x20) = 75.0f;
    *G<float>(fr + 0x24) = 250.0f;
    *G<float>(fr + 0x28) = 15.0f;
    *G<float>(fr + 0x2c) = 90.0f;
    *G<float>(fr + 0x30) = 250.0f;
    *G<float>(fr + 0x34) = -15.0f;
    *G<float>(fr + 0x40) = 5.0f;
    *G<float>(fr + 0x44) = 80.0f;
    *G<float>(fr + 0x38) = 70.0f;
    *G<float>(fr + 0x3c) = 250.0f;
    *G<float>(fr + 0x48) = 250.0f;
    *G<float>(fr + 0x4c) = -5.0f;
    *G<float>(fr + 0x50) = 90.0f;
    *G<float>(fr + 0x54) = 250.0f;
    *G<float>(fr + 0x58) = 3.0f;
    *G<float>(fr + 0x64) = f18;
    *G<float>(fr + 0x68) = 80.0f;
    *G<float>(fr + 0x5c) = 70.0f;
    *G<float>(fr + 0x60) = 250.0f;
    *G<float>(fr + 0x6c) = 250.0f;
    t76 = (u32)sub_1B713C(r4, fr + 0x10, 0, r3, 70.0f, 250.0f, 0, 0, 3.0f, 80.0f);
    r0 = t76;
    r9 = fr + 0x10;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    f20 = f16;
L_2860a0:
    t78 = (u32)sub_20DCD8(*G<u32>(r5));
    t79 = xr.r1;
    t80 = *G<u32>(r6);
    t81 = *G<float>(t80);
    cnd_2860a0 = (f16 - t81) > f18;
    r0 = t80;
    r1 = t79;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t81;
    f16 = f16 - t81;
    if (cnd_2860a0) goto L_2860a0;
    t82 = (u32)sub_1B713C(r4, r9 + 0xc, 1, r3, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t82;
    r3 = 0;
    r14 = 0;
    f16 = 0.699999988079071f;
L_2860d4:
    t84 = (u32)sub_20DCD8(*G<u32>(r5));
    t85 = xr.r1;
    t86 = *G<u32>(r6);
    t87 = *G<float>(t86);
    cnd_2860d4 = (f16 - t87) > f18;
    r0 = t86;
    r1 = t85;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t87;
    f16 = f16 - t87;
    if (cnd_2860d4) goto L_2860d4;
    t88 = (u32)sub_1B713C(r4, r9 + 0x18, 2, r3, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t88;
    r3 = 0;
    r14 = 0;
    f22 = 0.5f;
    f16 = 0.5f;
L_28610c:
    t90 = (u32)sub_20DCD8(*G<u32>(r5));
    t91 = xr.r1;
    t92 = *G<u32>(r6);
    t93 = *G<float>(t92);
    cnd_28610c = (f16 - t93) > f18;
    r0 = t92;
    r1 = t91;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t93;
    f16 = f16 - t93;
    if (cnd_28610c) goto L_28610c;
    t94 = (u32)sub_1B713C(r4, r9 + 0x24, 3, r3, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t94;
    r3 = 0;
    r14 = 0;
    f17 = 0.4000000059604645f;
L_286140:
    t96 = (u32)sub_20DCD8(*G<u32>(r5));
    t97 = xr.r1;
    t98 = *G<u32>(r6);
    t99 = *G<float>(t98);
    cnd_286140 = (f17 - t99) > f18;
    r0 = t98;
    r1 = t97;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t99;
    f17 = f17 - t99;
    if (cnd_286140) goto L_286140;
    t100 = (u32)sub_1B713C(r4, r9 + 0x30, 4, r3, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t100;
    r3 = 0;
    r14 = 0;
    f19 = f18;
    f17 = 0.30000001192092896f;
L_286178:
    t102 = (u32)sub_20DCD8(*G<u32>(r5));
    t103 = xr.r1;
    t104 = *G<u32>(r6);
    t105 = *G<float>(t104);
    cnd_286178 = (f17 - t105) > f19;
    r0 = t104;
    r1 = t103;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t105;
    f17 = f17 - t105;
    if (cnd_286178) goto L_286178;
    t106 = (u32)sub_1B713C(r4, r9 + 0x3c, 5, r3, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t106;
    r3 = 0;
    r14 = 0;
    f21 = 0.20000000298023224f;
    f17 = 0.20000000298023224f;
L_2861b0:
    t108 = (u32)sub_20DCD8(*G<u32>(r5));
    t109 = xr.r1;
    t110 = *G<u32>(r6);
    t111 = *G<float>(t110);
    cnd_2861b0 = (f17 - t111) > f19;
    r0 = t110;
    r1 = t109;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t111;
    f17 = f17 - t111;
    if (cnd_2861b0) goto L_2861b0;
    t112 = (u32)sub_1B713C(r4, r9 + 0x48, 6, r3, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t112;
    r3 = 0;
    r14 = 0;
    f18 = 0.10000000149011612f;
L_2861e4:
    t114 = (u32)sub_20DCD8(*G<u32>(r5));
    t115 = xr.r1;
    t116 = *G<u32>(r6);
    t117 = *G<float>(t116);
    cnd_2861e4 = (f18 - t117) > f19;
    r0 = t116;
    r1 = t115;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t117;
    f18 = f18 - t117;
    if (cnd_2861e4) goto L_2861e4;
    t118 = (u32)sub_1B713C(r4, r9 + 0x54, 7, r3, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t118;
    r3 = 0;
    r14 = 0;
    f16 = f22;
    f18 = f22;
L_28621c:
    t120 = (u32)sub_20DCD8(*G<u32>(r5));
    t121 = xr.r1;
    t122 = *G<u32>(r6);
    t123 = *G<float>(t122);
    cnd_28621c = (f18 - t123) > f19;
    r0 = t122;
    r1 = t121;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t123;
    f18 = f18 - t123;
    if (cnd_28621c) goto L_28621c;
    t124 = (u32)sub_285A60(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t125 = (u32)sub_285878(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t125;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = f16;
L_286254:
    t127 = (u32)sub_20DCD8(*G<u32>(r5));
    t128 = xr.r1;
    t129 = *G<u32>(r6);
    t130 = *G<float>(t129);
    cnd_286254 = (f18 - t130) > f19;
    r0 = t129;
    r1 = t128;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t130;
    f18 = f18 - t130;
    if (cnd_286254) goto L_286254;
    t132 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(r4 + 0x14), 1));
    t134 = (u32)sub_1F2F44(*G<u32>(r4 + 0x14), 4, 0, 0, f20, f19, 0, 0, f2, f3);
    t136 = (u32)sub_1F2F80(*G<u32>(r4 + 0x14), 0, 0, 0, f20, f16, 0, 0, f19);
    r0 = t136;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    f18 = f16;
    f20 = 1.5f;
L_2862c0:
    t138 = (u32)sub_20DCD8(*G<u32>(r5));
    t139 = xr.r1;
    t140 = *G<u32>(r6);
    t141 = *G<float>(t140);
    cnd_2862c0 = (f20 - t141) > f19;
    r0 = t140;
    r1 = t139;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t141;
    f20 = f20 - t141;
    if (cnd_2862c0) goto L_2862c0;
    t142 = (u32)sub_1F4B80(r4 + 0x8c);
    t143 = (u32)sub_1F4BF8(r4 + 0x8c);
    t144 = (u32)sub_1E5F18(r4 + 0x8c);
    r0 = t144;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_286390;
L_286390:
    *G<u32>(fr + 0xc4) = *G<u32>(r0);
    *G<u32>(fr + 0xc8) = *G<u32>(r0 + 4);
    *G<float>(fr + 0xcc) = *G<float>(r0 + 8) - 100.0f;
    t148 = (u32)sub_1D5F68(r4 + 0x8c, fr + 0xc4, 2, r3, f18, 100.0f);
    r1 = 0;
    r2 = 0;
    r0 = t148;
    r3 = 0;
    r14 = 0;
L_2863c4:
    t150 = (u32)sub_20DCD8(*G<u32>(r5));
    t151 = xr.r1;
    t152 = *G<u32>(r6);
    t153 = *G<float>(t152);
    cnd_2863c4 = (f18 - t153) > f19;
    r0 = t152;
    r1 = t151;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t153;
    f18 = f18 - t153;
    if (cnd_2863c4) goto L_2863c4;
    *G<u32>(fr + 0x70) = 0xffffffff;
    t154 = (u32)sub_1F293C(fr + 0x74);
    *G<u8>(t154 + 0x34) = r7;
    *G<u8>(t154 + 0x35) = r7;
    *G<u8>(t154 + 0x36) = 1;
    *G<u8>(t154 + 0x37) = r7;
    *G<u8>(t154 + 0x38) = r7;
    t156 = (u32)sub_1F2678(*G<u32>(r4 + 0x14), fr + 0xd0);
    *G<u8>(fr + 0xa9) = t156;
    *G<u8>(fr + 0xa8) = 6;
    t158 = (u32)sub_1F2160(*G<u32>(0x2ef478) + 0x3c, fr + 0x70, fr + 0xb0);
    if (t158 == 0) { *G<u16>(fr + 0xb2) = ((t158 == 0) ? 0xea5 : t158); }
    *G<float>(fr + 0xb8) = f19;
    *G<float>(fr + 0xbc) = f19;
    *G<float>(fr + 0xc0) = -0.10000000149011612f;
    t159 = *G<u8>(fr + 0xa9);
    *G<u32>(fr + 0xc) = fr + 0xb8;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = t159;
    *G<u32>(fr + 8) = r7;
    t161 = (u32)sub_1F44C4(*G<u16>(fr + 0xb2), 0, 0, 1, f21, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t163 = *G<u32>(r4 + 0x80);
    *G<u16>(t163 + 0xa8) = *G<u32>(r4 + 0x84);
    t166 = *G<u32>(*G<u32>(r4 + 0x80) + 4);
    HAND(HandlePool_Start(*G<u32>(0x2ed2a0), t166, 0));
    r1 = 0;
    r5 = 0;
    r0 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
L_2864b0:
    t168 = *G<u32>((r4 + (r5 << 2)) + 0x1c);
    r6 = r4 + (r5 << 2);
    r1 = t168;
    if (t168 != 0) {
        t170 = (u32)HAND(NodeList_Retire(*G<u32>(r8), r1));
        *G<u32>(r6 + 0x1c) = r7;
        r0 = t170;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_2864cc = (s32)(r5 + 1) < (s32)8;
    r5 = r5 + 1;
    if (cnd_2864cc) goto L_2864b0;
    t171 = *G<u32>(r4 + 0xc);
    r1 = t171;
    if (t171 != 0) {
        t173 = (u32)HAND(NodeList_Retire(*G<u32>(r8), r1));
        *G<u32>(r4 + 0xc) = r7;
        r0 = t173;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r0 = 0x10;
    goto L_28670c;
L_2864f8:
    t175 = (u32)sub_205430(*G<u32>(0x2ef77c));
    t176 = xr.s0;
    r0 = t175;
    r1 = 0x1f0b;
    r14 = 0;
    f0 = t176;
    if ((t175 & 0x1f0b) == 0) goto L_285ec4;
    t178 = *G<u32>(*G<u32>(r4 + 0x80) + 4);
    HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t178, 0, 0));
    t181 = (u32)sub_1F2F80(*G<u32>(r4 + 0x14), 0, 0, 0, 0.0f, 0.5f, 0, 0, 0.0f);
    r0 = t181;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    f17 = 0.0f;
    f18 = 0.5f;
    r5 = 0x2ef758;
    r6 = 0x2ef744;
    f16 = 1.0f;
L_286560:
    t183 = (u32)sub_20DCD8(*G<u32>(r5));
    t184 = xr.r1;
    t185 = *G<u32>(r6);
    t186 = *G<float>(t185);
    cnd_286560 = (f16 - t186) > f17;
    r0 = t185;
    r1 = t184;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t186;
    f16 = f16 - t186;
    if (cnd_286560) goto L_286560;
    t187 = *G<u32>(r4 + 0x14);
    r1 = t187;
    if (t187 != 0) {
        t189 = (u32)HAND(NodeList_Retire(*G<u32>(0x2ef708), r1));
        *G<u32>(r4 + 0x14) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t190 = (u32)sub_1DA308(r4 + 0x8c, 0, 0, 0, f18);
    f16 = f18;
    r0 = t190;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2865b0:
    t192 = (u32)sub_20DCD8(*G<u32>(r5));
    t193 = xr.r1;
    t194 = *G<u32>(r6);
    t195 = *G<float>(t194);
    cnd_2865b0 = (f16 - t195) > f17;
    r0 = t194;
    r1 = t193;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t195;
    f16 = f16 - t195;
    if (cnd_2865b0) goto L_2865b0;
    t196 = (u32)sub_1B728C(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 2;
    *G<u32>(fr + 8) = 2;
    *G<u32>(fr + 0xc) = 0;
    t199 = (u32)sub_1E6208(0x1e3, 2, *G<u32>(*G<u32>(r4 + 0x44) + 0x4c), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r4 + 0x3c) = 0x14;
    t200 = (u32)sub_1F3F0C(r4 + 0x8c);
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t202 = (u32)sub_1F3C9C(*G<u32>(0x2ef708), 0, 0xb7454800, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r4 + 0xc) = t202;
    return t202;
L_28664c:
    r0 = 0x13;
    goto L_28670c;
L_286654:
    t203 = (u32)sub_1B728C(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    *G<u32>(fr + 8) = 2;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 2;
    t204 = (u32)sub_1E6208(0x1d1, 4, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r1 = 0;
    r0 = ((t204 == 0) ? 0x19 : t204);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t204 != 0) {
        t205 = *G<u32>(0x2ef478);
        r6 = 0x2ef478;
        r0 = 0;
        r2 = 0xc8;
        r12 = t205;
        r1 = t205 + 0x924;
    L_2866b0:
        t206 = *G<u8>(r1);
        cnd_2866b0 = r2 != 1;
        r3 = t206;
        r1 = r1 + 1;
        r0 = ((t206 != 0) ? (r0 + 1) : r0);
        r2 = r2 - 1;
        if (cnd_2866b0) goto L_2866b0;
        if (r0 != 0) { t207 = *G<u32>(r4 + 0x40); }
        if (r0 != 0) { *G<u32>(((r0 != 0) ? t207 : r1) + 0x50) = r0; }
        cnd_2866c4 = r0 == 0;
        r1 = ((r0 != 0) ? t207 : r1);
        r0 = ((r0 == 0) ? 0x15 : r0);
        if (!(cnd_2866c4)) {
            t208 = (u32)HAND(Object_Lookup(r12, 0x13));
            t210 = (u32)sub_1CB6CC();
            r1 = 0;
            r0 = t210;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t208;
            if (t210 <= t208) goto L_285da8;
            t211 = (u32)sub_1B7208(r4, 0, 0, 0, f0, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
            r1 = 0;
            r0 = 7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_28670c:
    *G<u32>(r4 + 0x3c) = r0;
    return r0;
L_28673c:
    t212 = *G<u8>(r4 + 0xd8);
    r0 = t212;
    if (t212 != 0) {
        t213 = (u32)sub_1B7308(0, 0x1dc, 0, 0);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t213;
        r14 = 0;
    } else {
        t214 = (u32)sub_1B728C(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
        *G<u32>(fr + 0) = 1;
        *G<u32>(fr + 8) = 2;
        *G<u32>(fr + 0xc) = 0;
        *G<u32>(fr + 4) = 2;
        t215 = (u32)sub_1E6208(0x1dd, 2, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t216 = (u32)sub_1B7208(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t216;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r0 = 0x16;
    goto L_28670c;
L_2867b4:
    r0 = 0x1a;
    goto L_28670c;
L_2867bc:
    t217 = *G<u8>(r4 + 0xd8);
    r0 = t217;
    if (t217 != 0) {
        t218 = (u32)sub_1B7308(0, 0x1de, 0, 0);
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r0 = t218;
        r14 = 0;
    } else {
        t219 = (u32)sub_1B728C(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
        *G<u32>(fr + 0) = 1;
        *G<u32>(fr + 8) = 2;
        *G<u32>(fr + 0xc) = 0;
        *G<u32>(fr + 4) = 2;
        t220 = (u32)sub_1E6208(0x1df, 2, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t221 = (u32)sub_1B7208(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t221;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r0 = 0x18;
    goto L_28670c;
L_286834:
    t222 = *G<u8>(r4 + 0xd8);
    r0 = t222;
    if (t222 == 0) goto L_2867b4;
    t223 = (u32)sub_1B7308(0, 0x1da, 0, 0);
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t223;
    r14 = 0;
    goto L_2867b4;
}

// 0x28a420: machine-generated draft
// not decompiled yet: sub_1622AC, sub_1694DC, sub_17140C, sub_1A7908, sub_1B6184, sub_2774C4, sub_2853E4, sub_28C1E0, sub_28CCA8, sub_28CD38
GFUNC(0x28a420, u32, sub_28A420, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t23{}, t25{}, t27{}, t29{}, t31{}, t6{}, t7{}, t8{}, t9{};
    float t33{}, t34{}, t35{}, t36{};
    t1 = (u32)sub_1A7908(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_17140C();
    HAND(Pack_Release(*G<u32>(0x2ef998), 0xa90c8038));
    HAND(Pack_Release(*G<u32>(0x2ef998), 0x56562135));
    t6 = (u32)sub_28CCA8(*G<u32>(0x2ec760));
    t7 = *G<u32>(0x2ec760);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x2ec760;
    if (t7 != 0) {
        t8 = (u32)sub_28CD38(r0);
        t9 = (u32)HAND(Game_Free(t8));
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4) = 0;
    t10 = *G<u32>(0x2ec890);
    r7 = 0x2ec890;
    r5 = 0;
    r0 = t10;
    if (t10 != 0) {
        t13 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t34 = xr.s1;
        t33 = xr.s0;
        r1 = 0;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t33;
        f1 = t34;
    }
    *G<u32>(r7) = r5;
    t14 = *G<u32>(0x2ef564);
    r6 = 0x2ef564;
    r0 = t14;
    if (t14 != 0) {
        t15 = (u32)sub_2774C4(r0, 0, 0, 0, f0, f1);
        t16 = (u32)HAND(Game_Free(r0));
        r4 = r0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t16;
    }
    *G<u32>(r6) = r5;
    t17 = *G<u32>(0x2ef478);
    r4 = 0x2ef478;
    r0 = t17;
    if (t17 != 0) {
        t20 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t36 = xr.s1;
        t35 = xr.s0;
        r1 = 0;
        r0 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t35;
        f1 = t36;
    }
    *G<u32>(r4) = r5;
    t21 = (u32)sub_1622AC(0, 0, 0, r3, f0, f1);
    t23 = (u32)sub_1694DC(*G<u32>(0x2ef760), 0, 0, 0, 0.0f);
    t25 = (u32)sub_28C1E0(*G<u32>(0x2efa88), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t27 = (u32)sub_1B6184(*G<u32>(0x2ef850), 0, 0, 0, 0.0f, 0.0f);
    t29 = (u32)sub_1B6184(*G<u32>(0x2ef850), 1, 0, 0, 0.0f, 0.0f);
    t31 = (u32)sub_1B6184(*G<u32>(0x2ef850), 2, 0, 0, 0.0f, 0.0f);
    return sub_2853E4(*G<u32>(0x2efac0), 4);
}

// 0x28b214: machine-generated draft
GFUNC(0x28b214, u32, sub_28B214, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x28ebf0: machine-generated draft
GFUNC(0x28ebf0, u32, sub_28EBF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x28f030: machine-generated draft
GFUNC(0x28f030, u32, sub_28F030, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x28f034: machine-generated draft
GFUNC(0x28f034, u32, sub_28F034, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x28f038: machine-generated draft
GFUNC(0x28f038, u32, sub_28F038, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x28f03c: machine-generated draft
GFUNC(0x28f03c, u32, sub_28F03C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x28f040: machine-generated draft
GFUNC(0x28f040, u32, sub_28F040, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{};
    t1 = *G<u32>(r0 + 8);
    *G<u32>(r0) = 0x2e0808;
    r1 = 0x2e0808;
    r2 = t1;
    r4 = r0;
    if (t1 != 0) {
        t4 = vcallx(r2, 5, r4, r2, *G<u32>(*G<u32>(r2) + 0x14), f0, f1);
        r0 = t4;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    return HAND(Game_Free(r4));
}

// 0x28f0a8: machine-generated draft
// not decompiled yet: sub_1EAAAC, sub_1EAD4C, sub_1EAD9C, sub_2009A0
GFUNC(0x28f0a8, u32, sub_28F0A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_1EAD9C(r0 + 8, 0xd, 0);
    t2 = (u32)sub_1EAAAC(r0 + 8, 0);
    t3 = (u32)sub_1EAD4C(r0 + 8, 0x1e);
    t4 = (u32)sub_2009A0(t3, 0, 0, 0, 0.0f);
    return 1;
}

// 0x28f0ec: machine-generated draft
// not decompiled yet: sub_1EAA14, sub_1EAAAC
GFUNC(0x28f0ec, u32, sub_28F0EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1EAAAC(r0 + 8, 0);
    return sub_1EAA14(r0 + 8);
}

// 0x28f10c: machine-generated draft
// not decompiled yet: sub_1E6DE4, sub_1EAAAC, sub_1EAD4C
GFUNC(0x28f10c, u32, sub_28F10C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_1EAD4C(r0 + 8, 0x1e);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0x20);
        r1 = t2;
        r0 = r0 + 0x1a8;
        if (t2 != 1) {
            if (r1 != 3) goto L_28f178;
            t3 = (u32)sub_1E6DE4(r0);
            r0 = t3;
            r14 = 0;
            if (t3 != 0) goto L_28f178;
            *G<u8>(r4 + 0x20) = 0;
            return sub_1EAAAC(r4 + 8, 0);
        }
        t4 = (u32)sub_1E6DE4(r0);
        if (t4 == 0) { *G<u8>(r4 + 0x20) = ((t4 == 0) ? 2 : t4); }
        r0 = ((t4 == 0) ? 2 : t4);
        r14 = 0;
    }
L_28f178:
    return r0;
}

// 0x28f17c: machine-generated draft
// not decompiled yet: sub_1EA544
GFUNC(0x28f17c, u32, sub_28F17C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1EA544(r0 + 8);
    return ((t1 != 0) ? 1 : t1);
}

// 0x28f194: machine-generated draft
// not decompiled yet: sub_1E6DF4, sub_1EAAAC, sub_1EAD4C
GFUNC(0x28f194, u32, sub_28F194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t7{};
    float t4{}, t5{};
    t1 = *G<u8>(r0 + 0x20);
    r4 = r0;
    r0 = t1;
    if (!((t1 == 1) || (t1 == 2))) {
        t2 = (u32)sub_1EAAAC(r4 + 8, 1);
        t3 = (u32)sub_1EAD4C(r4 + 8, 0x1e);
        r1 = 0;
        r0 = t3;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        if (t3 != 0) {
            t4 = subf_200AFC(r0, 0, 0, 0, f0);
            t5 = *G<float>(r4 + 0x18);
            t7 = (u32)sub_1E6DF4(r0 + 0x1a8, 2, 0, 0, t4, *G<float>(r4 + 0x1c), 0, 0, t5, 0.0f, 0, 0, 0.0f, f5);
            *G<u8>(r4 + 0x20) = 1;
            r5 = r0 + 0x1a8;
            r14 = 0;
            f3 = 0.0f;
            f2 = t5;
            f4 = 0.0f;
            r2 = 0;
            r1 = 2;
            r3 = 0;
            r0 = 1;
        }
    }
    return r0;
}

// 0x28f204: machine-generated draft
// not decompiled yet: sub_1E6DF4, sub_1EAD4C
GFUNC(0x28f204, u32, sub_28F204, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t5{};
    float t3{}, t4{};
    t1 = *G<u8>(r0 + 0x20);
    r4 = r0;
    r0 = t1;
    if (!((t1 == 0) || (t1 == 3))) {
        t2 = (u32)sub_1EAD4C(r4 + 8, 0x1e);
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            t3 = subf_200AFC(r0, 0, 0, 0, f0);
            t4 = *G<float>(r4 + 0x18);
            t5 = (u32)sub_1E6DF4(r0 + 0x1a8, 2, 0, 0, t3, 0.0f, 0, 0, t4, 0.0f, 0, 0, 0.0f, f5);
            *G<u8>(r4 + 0x20) = 3;
            r5 = r0 + 0x1a8;
            r14 = 0;
            f2 = t4;
            r2 = 0;
            f4 = 0.0f;
            f3 = 0.0f;
            r1 = 2;
            r3 = 0;
            r0 = 3;
        }
    }
    return r0;
}

// 0x28f268: machine-generated draft
GFUNC(0x28f268, u32, sub_28F268, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x28f2a8: machine-generated draft
GFUNC(0x28f2a8, u32, sub_28F2A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x2e082c;
    t1 = (u32)HAND(SubObj_Dtor(r0 + 8));
    return HAND(Game_Free(t1 - 8));
}

// 0x28f2c8: machine-generated draft
// not decompiled yet: sub_15A744, sub_1D3A44, sub_1E100C, sub_1E9D4C, sub_1E9DB8, sub_1E9E60, sub_1EAAAC, sub_1EAD4C, sub_1EAD9C, sub_200B2C, sub_2054A8, sub_2056E0, sub_20BDE8, sub_28FEE8
GFUNC(0x28f2c8, u32, sub_28F2C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t32{}, t33{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28f31c{}, cnd_28f494{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_1EAD9C(r0 + 8, 0x37, 0);
    t2 = (u32)sub_1EAD9C(r0 + 0x28, 0x39, 0);
    t3 = (u32)sub_1E9E60(r0 + 8, 0, 0, 0, -0.05000000074505806f);
    t4 = (u32)sub_1EAAAC(r0 + 8, 0);
    *G<u8>(r0 + 0xf4) = 0;
    r5 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x2d1364;
    r10 = 0;
    r4 = 0;
    r0 = t4;
L_28f31c:
    t6 = (u32)sub_1EAD4C(r5 + 8, *G<u32>(r6 + (r4 << 2)));
    t7 = (u32)sub_200B2C(fr + 0, t6);
    t8 = (u32)sub_20BDE8((r5 + ((r4 + (r4 << 1)) << 2)) + 0xf8, fr + 0);
    t9 = xr.r1;
    cnd_28f31c = (s32)(r4 + 1) < (s32)2;
    r1 = t9;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_28f31c) goto L_28f31c;
    t10 = (u32)sub_1EAD9C(r5 + 0x18, 0x38, 0);
    t11 = (u32)sub_1EAD9C(r5 + 0x38, 8, 0);
    t12 = (u32)sub_28FEE8(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_1EAD4C(r5 + 0x18, 0x2e7);
    *G<u32>(t13 + 0x4c4) = 0x28fbb8;
    *G<u32>(t13 + 0x4bc) = r5;
    *G<u32>(t13 + 0x4c0) = 0x2e7;
    t14 = (u32)sub_1EAD4C(r5 + 0x18, 0x2e9);
    *G<u32>(t14 + 0x4c4) = 0x28fbb8;
    *G<u32>(t14 + 0x4bc) = r5;
    *G<u32>(t14 + 0x4c0) = 0x2e9;
    t15 = (u32)sub_1EAD4C(r5 + 0x18, 0x2e8);
    *G<u32>(t15 + 0x4bc) = r5;
    *G<u32>(t15 + 0x4c0) = 0x2e8;
    *G<u32>(t15 + 0x4c4) = 0x28fbb8;
    t16 = (u32)sub_1EAD4C(r5 + 0x28, 0x2e9 | (u32)((s32)0x2e9 >> 6));
    *G<u32>(t16 + 0x4c4) = 0x28fbb8;
    *G<u32>(t16 + 0x4bc) = r5;
    *G<u32>(t16 + 0x4c0) = 0x2e9 | (u32)((s32)0x2e9 >> 6);
    r2 = 0;
    r1 = 0;
    r0 = t16 + 0x4bc;
    r3 = 0;
    r14 = 0;
    r11 = 0x2e7;
    r4 = 0;
    r6 = 0x2e9 | (u32)((s32)0x2e9 >> 6);
    r9 = 0x2d13c8;
    r8 = 0x13;
L_28f40c:
    t17 = *G<u32>(r9 + ((r4 + (r4 << 2)) << 2));
    r6 = r4 + (r4 << 2);
    r0 = t17;
    if (t17 == 0xa) goto L_28f518;
    t18 = (u32)sub_1E100C((r5 + (r0 << 4)) + 0x48, 0, 0, r3);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_28f42c:
    *G<u32>(fr + 4) = r0;
    t19 = (u32)sub_2056E0(r0);
    r0 = t19;
    r1 = 0;
    r14 = 0;
    if (t19 == 0) goto L_28f494;
    t20 = *G<u32>((r9 + (r6 << 2)) + 4);
    r6 = r9 + (r6 << 2);
    r7 = t20;
    r2 = (((s32)t20 < (s32)0) ? 0 : r2);
    if ((s32)t20 < (s32)0) goto L_28f47c;
    if (r7 == 0xa) goto L_28f530;
    t21 = (u32)sub_1E100C((r5 + (r7 << 4)) + 0x48, 0, 0, r3);
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_28f468:
    t22 = (u32)sub_2056E0(r0);
    r0 = t22;
    r1 = 0;
    r14 = 0;
    r2 = ((t22 != 0) ? (r7 + 1) : r2);
    if (t22 == 0) goto L_28f494;
L_28f47c:
    *G<u32>(fr + 0) = *G<u32>(r6 + 0x10);
    t24 = *G<u32>(r6 + 8);
    t25 = *G<u32>(r6 + 0xc);
    t27 = (u32)sub_15A744(*G<u32>(fr + 4), t24, r2, t25, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t27;
    r6 = r6 + 8;
    r1 = t24;
    r3 = t25;
    r14 = 0;
L_28f494:
    cnd_28f494 = (s32)(r4 + 1) < (s32)r8;
    r4 = r4 + 1;
    if (cnd_28f494) goto L_28f40c;
    t28 = (u32)sub_1EAD4C(r5 + 0x18, r11);
    t29 = (u32)sub_2054A8(t28, 0);
    *G<u32>(t28 + 0x5a8) = *G<u32>(t28 + 0x5a8) & 0xfffffff7;
    *G<u8>(r5 + 0x110) = r10;
    t32 = (u32)sub_200B2C(fr + 0, t28);
    t33 = (u32)sub_20BDE8(r5 + 0x114, fr + 0);
    t36 = (u32)sub_1E9DB8(*G<u32>(0x2ef830) + 0xa60, 0);
    t37 = (u32)sub_1D3A44(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t39 = (u32)sub_1E9D4C(*G<u32>(r5 + 0xe8), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return 1;
L_28f518:
    t40 = (u32)sub_1EAD4C(r5 + 0x28, 0x2eb);
    r1 = 0;
    r0 = t40;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_28f42c;
L_28f530:
    t41 = (u32)sub_1EAD4C(r5 + 0x28, 0x2eb);
    r1 = 0;
    r0 = t41;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_28f468;
}

// 0x28f564: machine-generated draft
// not decompiled yet: sub_1E9DB8, sub_1EAA14, sub_1EAAAC
GFUNC(0x28f564, u32, sub_28F564, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28f5d4{};
    t2 = (u32)sub_1E9DB8(*G<u32>(0x2ef830) + 0xa60, 0);
    t3 = (u32)sub_1EAAAC(r0 + 8, 0);
    t4 = (u32)sub_1EAA14(r0 + 8);
    t5 = (u32)sub_1EAAAC(r0 + 0x28, 0);
    t6 = (u32)sub_1EAA14(r0 + 0x28);
    t7 = (u32)sub_1EAAAC(r0 + 0x18, 0);
    t8 = (u32)sub_1EAA14(r0 + 0x18);
    t9 = (u32)sub_1EAAAC(r0 + 0x38, 0);
    t10 = (u32)sub_1EAA14(r0 + 0x38);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r0 = t10;
L_28f5d4:
    t11 = (u32)sub_1EAAAC((r5 + (r4 << 4)) + 0x48, 0);
    t12 = (u32)sub_1EAA14((r5 + (r4 << 4)) + 0x48);
    cnd_28f5d4 = (s32)(r4 + 1) < (s32)0xa;
    r1 = 0;
    r6 = r5 + (r4 << 4);
    r0 = t12;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r4 = r4 + 1;
    if (cnd_28f5d4) goto L_28f5d4;
    return r0;
}

// 0x28f604: machine-generated draft
// not decompiled yet: sub_1E8C64, sub_1E98B4, sub_1E98E4, sub_1E9968, sub_1EAD4C, sub_1F7AA8, sub_1FCA5C, sub_200B2C, sub_20BDE8, sub_2977AC, sub_297904, sub_29797C
GFUNC(0x28f604, u32, sub_28F604, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t12{}, t17{}, t19{}, t2{}, t20{}, t27{}, t28{}, t3{}, t30{}, t31{}, t33{}, t38{}, t4{}, t40{}, t46{}, t48{}, t49{}, t51{}, t52{}, t54{}, t56{}, t6{}, t63{}, t64{}, t67{}, t69{}, t71{}, t72{}, t73{}, t75{}, t77{}, t78{}, t79{}, t8{}, t9{};
    float t29{}, t50{}, t65{}, t74{};
    bool cnd_28f694{}, cnd_28f784{}, cnd_28f98c{};
    const Frame fr(152);   // 152 bytes of locals
    t1 = *G<u32>(0x2ef784);
    t2 = *G<u8>(r0 + 0xec);
    t3 = *G<u32>(t1);
    r5 = r0;
    r1 = t1;
    f18 = f0;
    f16 = 0.30000001192092896f;
    f17 = 0.0f;
    r11 = t3;
    r0 = t2;
    if (t2 != 1) {
        r7 = 0;
        if (r0 == 4) goto L_28f66c;
        if (r0 != 5) goto L_28f97c;
        goto L_28f968;
    }
    t4 = (u32)sub_1E98B4(r11, 1);
    r1 = 0;
    r0 = ((t4 == 0) ? 2 : t4);
    r14 = 0;
    if (t4 != 0) goto L_28f97c;
    goto L_28f938;
L_28f66c:
    t6 = (u32)sub_2977AC(*G<u32>(r5 + 0xe8));
    r0 = t6;
    r1 = 0;
    r14 = 0;
    if (t6 != 0) goto L_28f97c;
    r8 = 0x2d1374;
    r6 = 3;
    r4 = 0;
    r9 = 0x2d1380;
    r10 = 0x2d13a4;
L_28f694:
    t8 = (u32)sub_1EAD4C(r5 + 0x18, *G<u32>(r8 + (r4 << 2)));
    t9 = (u32)sub_200B2C(fr + 8, t8);
    t10 = (u32)sub_20BDE8(fr + 0x28, fr + 8);
    t12 = (u32)sub_20BDE8(fr + 0x18, fr + 0x28);
    *G<u32>(fr + 0x48) = *G<u32>(r9 + ((r4 + (r4 << 1)) << 2));
    *G<u32>(fr + 0x4c) = *G<u32>((r9 + ((r4 + (r4 << 1)) << 2)) + 4);
    *G<u32>(fr + 0x50) = *G<u32>((r9 + ((r4 + (r4 << 1)) << 2)) + 8);
    t17 = (u32)sub_1FCA5C(fr + 0x18, fr + 0x48, fr + 0x18);
    t19 = (u32)sub_1EAD4C(r5 + 0x18, *G<u32>(r8 + (r4 << 2)));
    t20 = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 8) = t20;
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x10) = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0x54) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x58) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x5c) = *G<u32>(fr + 0x20);
    t27 = (u32)sub_1E9968(t19 + 0x1a8, fr + 8, fr + 0x54, 1, *G<float>(r10 + (r4 << 2)), f17, *G<u32>(fr + 0), 0, f17, 0.0f, 0, 0, 0.0f, f5);
    t28 = xr.r1;
    t29 = xr.s1;
    cnd_28f694 = (s32)(r4 + 1) < (s32)r6;
    r1 = t28;
    r0 = t27;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t29;
    r4 = r4 + 1;
    if (cnd_28f694) goto L_28f694;
    t30 = *G<u8>(r5 + 0xf4);
    r0 = t30;
    if (t30 != 0) {
        *G<u8>(r5 + 0xf4) = r7;
        r8 = 0x2d13b0;
        r4 = 0;
        r9 = 0x2d1364;
        r10 = 0x2d136c;
    L_28f784:
        t31 = (u32)sub_20BDE8(fr + 0x38, (r5 + ((r4 + (r4 << 1)) << 2)) + 0xf8);
        t33 = (u32)sub_20BDE8(fr + 0x24, fr + 0x38);
        *G<u32>(fr + 0x18) = *G<u32>(r8 + ((r4 + (r4 << 1)) << 2));
        *G<u32>(fr + 0x1c) = *G<u32>((r8 + ((r4 + (r4 << 1)) << 2)) + 4);
        *G<u32>(fr + 0x20) = *G<u32>((r8 + ((r4 + (r4 << 1)) << 2)) + 8);
        t38 = (u32)sub_1FCA5C(fr + 0x24, fr + 0x18, fr + 0x24);
        t40 = (u32)sub_1EAD4C(r5 + 8, *G<u32>(r9 + (r4 << 2)));
        *G<u32>(fr + 0xc) = *G<u32>(fr + 0x38);
        *G<u32>(fr + 0x10) = *G<u32>(fr + 0x3c);
        *G<u32>(fr + 0x14) = *G<u32>(fr + 0x40);
        *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x24);
        *G<u32>(fr + 0x50) = *G<u32>(fr + 0x28);
        t46 = *G<u32>(fr + 0x2c);
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 0x54) = t46;
        t48 = (u32)sub_1E9968(t40 + 0x1a8, fr + 0xc, fr + 0x4c, 1, *G<float>(r10 + (r4 << 2)), f17, *G<u32>(fr + 0), 0, f17, 0.0f, 0, 0, 0.0f, f5);
        t49 = xr.r1;
        t50 = xr.s1;
        cnd_28f784 = (s32)(r4 + 1) < (s32)2;
        r6 = r4 + (r4 << 1);
        r0 = t48;
        r1 = t49;
        r2 = 0;
        r14 = 0;
        f1 = t50;
        r3 = 0;
        r4 = r4 + 1;
        if (cnd_28f784) goto L_28f784;
    }
    t51 = *G<u8>(r5 + 0x110);
    r0 = t51;
    if (t51 != 0) {
        t52 = (u32)sub_1EAD4C(r5 + 0x18, 0x2e7);
        *G<u32>(t52 + 0x5a8) = *G<u32>(t52 + 0x5a8) & 0xfffffff7;
        *G<u8>(r5 + 0x110) = r7;
        *G<float>(fr + 0x1c) = f17;
        *G<float>(fr + 0x14) = 16.0f;
        *G<float>(fr + 0x18) = -64.0f;
        t54 = (u32)sub_20BDE8(fr + 0x28, r5 + 0x114);
        t56 = (u32)sub_1FCA5C(fr + 0x14, fr + 0x28, fr + 0x14);
        *G<u32>(fr + 8) = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0xc) = *G<u32>(fr + 0x18);
        *G<u32>(fr + 0x10) = *G<u32>(fr + 0x1c);
        *G<u32>(fr + 0x34) = *G<u32>(fr + 0x28);
        *G<u32>(fr + 0x38) = *G<u32>(fr + 0x2c);
        *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x30);
        *G<u32>(fr + 0) = r7;
        t63 = (u32)sub_1E9968(t52 + 0x1a8, fr + 0x34, fr + 8, 1, 0.4000000059604645f, f17, *G<u32>(fr + 0), 0, f17, 0.0f, 0, 0, 0.0f, f5);
        t64 = xr.r1;
        t65 = xr.s1;
        r1 = t64;
        r0 = t63;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f19 = f17;
        f1 = t65;
        r4 = t52;
    }
    t67 = (u32)sub_297904(*G<u32>(r5 + 0xe8), 0, 0, 0, f16);
    t69 = (u32)sub_29797C(*G<u32>(r5 + 0xe8), 0, 0, 0, 0.6000000238418579f);
    t71 = (u32)sub_1E8C64(*G<u32>(r5 + 0xe8), 2, 0, 0, 0.6000000238418579f, 0.0f, 0, 0, 0.0f, 0.0f);
    t72 = (u32)HAND(Channel_Set2(r11, 0, 1, 1, f16));
    r0 = 5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_28f938:
    *G<u8>(r5 + 0xec) = r0;
    goto L_28f97c;
L_28f968:
    t73 = (u32)sub_1E98E4(r11, 1);
    if (t73 != 0) { *G<u8>(r5 + 0xec) = r7; }
    r1 = 0;
    r0 = t73;
    r14 = 0;
L_28f97c:
    t74 = *G<float>(r5 + 0x120);
    f0 = t74;
    if (t74 > f17) {
        *G<float>(r5 + 0x120) = f0 - f18;
        cnd_28f98c = !((f0 - f18) <= f17);
        f0 = f0 - f18;
        if (!(cnd_28f98c)) {
            t75 = *G<u32>(0x2ec8d0);
            t77 = *G<u32>(*G<u32>(t75 + 4));
            if (t77 > 6) { *G<u32>(t75 + 0xc) = 6; }
            if (t77 > 6) { *G<u8>(t75 + 0x14) = ((t77 > 6) ? 1 : t77); }
            t78 = (u32)HAND(Cursor_ElementAddr(t75, ((t77 <= 6) ? 0xffffffff : 6)));
            *G<u32>(t75 + 0x10) = t78;
            t79 = *G<u16>(t78 + 2);
            return sub_1F7AA8(*G<u16>(t78), t79, 1, r3, f16, f1, 0, 0, f2, f3);
        }
    }
    return r0;
}

// 0x28fb40: machine-generated draft
// not decompiled yet: sub_1EA544
GFUNC(0x28fb40, u32, sub_28FB40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_28fba4{};
    t1 = (u32)sub_1EA544(r0 + 8);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1EA544(r5 + 0x28);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            t3 = (u32)sub_1EA544(r5 + 0x18);
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t3 != 0) {
                t4 = (u32)sub_1EA544(r5 + 0x38);
                r0 = t4;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = ((t4 != 0) ? 0 : r4);
                if (t4 != 0) {
                L_28fb8c:
                    t5 = (u32)sub_1EA544((r5 + (r4 << 4)) + 0x48);
                    r0 = t5;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t5 != 0) {
                        cnd_28fba4 = (s32)(r4 + 1) < (s32)0xa;
                        r4 = r4 + 1;
                        if (cnd_28fba4) goto L_28fb8c;
                        r0 = 1;
                    }
                }
            }
        }
    }
    return r0;
}

// 0x2904a4: machine-generated draft
// not decompiled yet: sub_1E8890, sub_1E88E4, sub_1E9968, sub_1E9DB8, sub_1EAD4C, sub_1FCA5C, sub_200B2C, sub_20BDE8, sub_290298, sub_29038C, sub_2972D4, sub_29757C, sub_297A54
GFUNC(0x2904a4, u32, sub_2904A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t18{}, t2{}, t23{}, t25{}, t26{}, t33{}, t34{}, t36{}, t37{}, t4{}, t40{}, t6{}, t7{}, t8{}, t9{};
    float t35{};
    bool cnd_290534{};
    u32 fl_2904c4a{}, fl_2904c4b{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = *G<u32>(r0 + 0xe8);
    r5 = r0;
    f17 = 0.30000001192092896f;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1E88E4(r0, 1);
        t4 = (u32)sub_1E8890(*G<u32>(r5 + 0xe8));
        t6 = (u32)sub_2972D4(*G<u32>(r5 + 0xe8));
        t7 = *G<u32>(r5 + 0xe8);
        fl_2904c4a = t6;
        fl_2904c4b = 0;
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = ((t6 == 0) ? 0.009999999776482582f : f0);
        if (t6 != 0) {
            t8 = (u32)sub_29757C(r0, 0, 0, 0, 0.5f);
            t9 = *G<u32>(r5 + 0xe8);
            f0 = f17;
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t10 = (u32)sub_297A54(r0, 0, 0, 0, f0);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t11 = *G<u32>(0x2ef830);
    *G<u32>(t11 + 0xb78) = 0xa01;
    t12 = (u32)sub_1E9DB8(t11 + 0xa60, 1);
    r0 = t12;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x2d1374;
    r4 = 0;
    f16 = 0.0f;
    r8 = 0x2d1380;
    r7 = 0;
    r9 = 0x2d13a4;
L_290534:
    t14 = (u32)sub_1EAD4C(r5 + 0x18, *G<u32>(r6 + (r4 << 2)));
    t15 = (u32)sub_200B2C(fr + 4, t14);
    t16 = (u32)sub_20BDE8(fr + 0x1c, fr + 4);
    t18 = (u32)sub_20BDE8(fr + 0x28, fr + 0x1c);
    *G<u32>(fr + 0x38) = *G<u32>(r8 + ((r4 + (r4 << 1)) << 2));
    *G<u32>(fr + 0x3c) = *G<u32>((r8 + ((r4 + (r4 << 1)) << 2)) + 4);
    *G<u32>(fr + 0x40) = *G<u32>((r8 + ((r4 + (r4 << 1)) << 2)) + 8);
    t23 = (u32)sub_1FCA5C(fr + 0x28, fr + 0x38, fr + 0x28);
    t25 = (u32)sub_1EAD4C(r5 + 0x18, *G<u32>(r6 + (r4 << 2)));
    t26 = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = t26;
    *G<u32>(fr + 8) = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0x44) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x48) = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x24);
    t33 = (u32)sub_1E9968(t25 + 0x1a8, fr + 4, fr + 0x44, 2, *G<float>(r9 + (r4 << 2)), f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
    t34 = xr.r1;
    t35 = xr.s1;
    cnd_290534 = (s32)(r4 + 1) < (s32)3;
    r1 = t34;
    r0 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t35;
    r4 = r4 + 1;
    if (cnd_290534) goto L_290534;
    t36 = (u32)sub_29038C(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    t37 = (u32)sub_290298(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    t40 = (u32)HAND(Channel_Set2(*G<u32>(*G<u32>(0x2ef784)), 0, 0, 1, f17));
    *G<float>(r5 + 0x120) = f17;
    *G<u8>(r5 + 0xec) = 1;
    return 1;
}

// 0x290670: machine-generated draft
GFUNC(0x290670, u32, sub_290670, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x2ef830);
    *G<u32>(t1 + 0xb78) = *G<u32>(t1 + 0xb88);
    *G<u8>(r0 + 0xec) = 4;
    return r0;
}

// 0x290690: machine-generated draft
GFUNC(0x290690, u32, sub_290690, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_290788{};
    t1 = *G<u32>(r0 + 0x18);
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r2 + 0x28);
        r3 = t2;
        if ((s32)t2 <= (s32)0) {
            t3 = *G<u32>(r2 + 0x18);
            t4 = ((r1 != 0) ? (((r1 == 0) ? (t3 | 0x10000000) : t3) & 0xefffffff) : ((r1 == 0) ? (t3 | 0x10000000) : t3));
            *G<u32>(r2 + 0x18) = t4;
            r3 = t4;
            if (r1 == 0) goto L_2906d0;
            goto L_2906d8;
        }
        r3 = *G<u32>(r2 + 0x18);
        if (r1 != 0) goto L_2906d8;
    L_2906d0:
        r3 = r3 | 0x20000000;
        goto L_2906dc;
    L_2906d8:
        r3 = r3 & 0xdfffffff;
    L_2906dc:
        *G<u32>(r2 + 0x18) = r3;
    }
    t6 = *G<u32>(r0 + 0x28);
    r2 = t6;
    if (t6 != 0) {
        t7 = *G<u32>(r2 + 0x28);
        r3 = t7;
        if ((s32)t7 <= (s32)0) {
            t8 = *G<u32>(r2 + 0x18);
            t9 = ((r1 != 0) ? (((r1 == 0) ? (t8 | 0x10000000) : t8) & 0xefffffff) : ((r1 == 0) ? (t8 | 0x10000000) : t8));
            *G<u32>(r2 + 0x18) = t9;
            r3 = t9;
            if (r1 == 0) goto L_290720;
            goto L_290728;
        }
        r3 = *G<u32>(r2 + 0x18);
        if (r1 != 0) goto L_290728;
    L_290720:
        r3 = r3 | 0x20000000;
        goto L_29072c;
    L_290728:
        r3 = r3 & 0xdfffffff;
    L_29072c:
        *G<u32>(r2 + 0x18) = r3;
    }
    r3 = 0;
L_290734:
    t11 = *G<u32>((r0 + (r3 << 4)) + 0x48);
    r2 = t11;
    if (t11 != 0) {
        t12 = *G<u32>(r2 + 0x28);
        r12 = t12;
        if ((s32)t12 <= (s32)0) {
            t13 = *G<u32>(r2 + 0x18);
            t14 = ((r1 != 0) ? (((r1 == 0) ? (t13 | 0x10000000) : t13) & 0xefffffff) : ((r1 == 0) ? (t13 | 0x10000000) : t13));
            *G<u32>(r2 + 0x18) = t14;
            r12 = t14;
            if (r1 == 0) goto L_290778;
            goto L_290780;
        }
        r12 = *G<u32>(r2 + 0x18);
        if (r1 != 0) goto L_290780;
    L_290778:
        r12 = r12 | 0x20000000;
        goto L_290784;
    L_290780:
        r12 = r12 & 0xdfffffff;
    L_290784:
        *G<u32>(r2 + 0x18) = r12;
    }
    cnd_290788 = (s32)(r3 + 1) < (s32)0xa;
    r3 = r3 + 1;
    if (cnd_290788) goto L_290734;
    return r0;
}

// 0x2913f0: machine-generated draft
// not decompiled yet: sub_1E5E14
GFUNC(0x2913f0, u32, sub_2913F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_1E5E14(r1, 0);
    t2 = *G<u32>(r1 + 0x64);
    t3 = *G<u32>(t2 + 0xc);
    t4 = ((0 == 0) ? (((0 != 0) ? (t3 | 0x80) : t3) & 0xffffff7f) : ((0 != 0) ? (t3 | 0x80) : t3));
    *G<u32>(t2 + 0xc) = t4;
    return HAND(NodeOwner_SetVisible(*G<u32>(r1 + 0x64), 0));
}

// 0x291434: machine-generated draft
GFUNC(0x291434, u32, sub_291434, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r1, 8, r0, 0, r0, f0, f1, 0, 0, f2, f3);
}

// 0x2914a0: machine-generated draft
// not decompiled yet: sub_28B510
GFUNC(0x2914a0, u32, sub_2914A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_28B510(r0, 0, r2, r3, f0, f1);
    return HAND(Game_Free(t1));
}

// 0x2914b0: machine-generated draft
// not decompiled yet: sub_28B510
GFUNC(0x2914b0, u32, sub_2914B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_28B510(r0, 0, r2, r3, f0, f1);
    return HAND(Game_Free(t1));
}

// 0x2914fc: machine-generated draft
GFUNC(0x2914fc, u32, sub_2914FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x2915cc: machine-generated draft
GFUNC(0x2915cc, u32, sub_2915CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t12{}, t3{}, t4{}, t6{}, t7{}, t9{};
    bool cnd_2915e0{};
    r4 = 0;
    r6 = r0;
    r8 = 0x2ef708;
    r7 = 0;
L_2915e0:
    t1 = *G<u32>((r6 + (r4 << 2)) + 0x78);
    t3 = (u32)HAND(NodeList_Retire(*G<u32>(r8), t1));
    *G<u32>((r6 + (r4 << 2)) + 0x78) = r7;
    cnd_2915e0 = (s32)(r4 + 1) < (s32)3;
    r5 = r6 + (r4 << 2);
    r1 = 0;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_2915e0) goto L_2915e0;
    t4 = *G<u32>(r6 + 0xa4);
    r1 = t4;
    if (t4 != 0) {
        t6 = (u32)HAND(NodeList_Retire(*G<u32>(r8), r1));
        *G<u32>(r6 + 0xa4) = r7;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t7 = *G<u32>(r6 + 0xac);
    r1 = t7;
    if (t7 != 0) {
        t9 = (u32)HAND(NodeList_Retire(*G<u32>(r8), r1));
        *G<u32>(r6 + 0xac) = r7;
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t10 = *G<u32>(r6 + 0xb0);
    r1 = t10;
    if (t10 != 0) {
        t12 = (u32)HAND(NodeList_Retire(*G<u32>(r8), r1));
        *G<u32>(r6 + 0xb0) = r7;
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x291788: machine-generated draft
// not decompiled yet: sub_1E257C, sub_1EE458, sub_1F3C04
GFUNC(0x291788, u32, sub_291788, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_1EE458(r0, r1, 0, r3, f0, 0.0f, 0, 0, 0.0f, f3);
    t2 = *G<u32>(r0 + 0xa4);
    if (t2 != 0) { t3 = (u32)sub_1E257C(((t2 != 0) ? r0 : t2), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t4 = *G<u32>(r0 + 0xb0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u32>(r4 + 0x10);
        *G<u32>(fr + 0) = *G<u32>(t5 + 0x14);
        *G<u32>(fr + 4) = *G<u32>(t5 + 0x18);
        *G<u32>(fr + 8) = *G<u32>(t5 + 0x1c);
        t10 = (u32)sub_1F3C04(*G<u32>(r4 + 0xb0), fr + 0);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}
