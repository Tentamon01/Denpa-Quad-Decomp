// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1d1a80: machine-generated draft
// not decompiled yet: sub_2F3560, sub_321AB0
GFUNC(0x1d1a80, u32, sub_1D1A80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2F3560(r0, 0, 0, r3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1d1a90: machine-generated draft
// not decompiled yet: sub_2F355C, sub_321AB0
GFUNC(0x1d1a90, u32, sub_1D1A90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2F355C(r0, 0, 0, r3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1d1aa0: machine-generated draft
// not decompiled yet: sub_2F355C
GFUNC(0x1d1aa0, u32, sub_1D1AA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2F355C(r0, 0, 0, r3);
}

// 0x1d1aa4: machine-generated draft
GFUNC(0x1d1aa4, float, sub_1D1AA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{};
    t1 = subf_4116D8(r0);
    return t1 * 240.0f;
}

// 0x1d1abc: machine-generated draft
GFUNC(0x1d1abc, u32, sub_1D1ABC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    float t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(56, 32);   // 24 bytes of locals, 8 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    *G<u32>(fr + 32) = a6;
    *G<u32>(fr + 36) = a7;
    *G<u32>(fr + 40) = a8;
    *G<u32>(fr + 44) = a9;
    *G<u32>(fr + 48) = a10;
    *G<u32>(fr + 52) = a11;
    t1 = *G<float>(fr + 0x18);
    t2 = *G<float>(fr + 0x1c);
    t3 = *G<float>(fr + 0x20);
    t4 = *G<float>(fr + 0x24);
    *G<float>(fr + 0) = t1;
    *G<float>(fr + 4) = t2;
    *G<float>(fr + 8) = t3;
    *G<float>(fr + 0xc) = t4;
    t5 = subf_38AC4C(r0, r1, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), t1, t2, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    return 0;
}

// 0x1d1adc: machine-generated draft
GFUNC(0x1d1adc, u32, sub_1D1ADC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u16>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u16>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0xffffffff;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x25c) = 0;
    *G<u8>(r0 + 0x260) = 1;
    *G<u8>(r0 + 0x264) = 1;
    *G<u32>(r0 + 0x268) = 0;
    *G<u32>(r0 + 0x26c) = 0;
    *G<u32>(r0 + 0x270) = 0xffffffff;
    *G<u8>(r0 + 0x274) = 0;
    return r0;
}

// 0x1d1b2c: machine-generated draft
// not decompiled yet: sub_30F4B4, sub_30F4D0, sub_31EC28
GFUNC(0x1d1b2c, u32, sub_1D1B2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_31EC28(r0 + 0x25c);
    t2 = *G<u32>(r0 + 0x25c);
    r5 = r0;
    r4 = r0 + 0x25c;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = os_close(r0);
        *G<u32>(r4) = 0;
        r0 = 0;
    }
    t4 = (u32)sub_30F4D0(r5);
    return sub_30F4B4(r5);
}

// 0x1d1b6c: machine-generated draft
// not decompiled yet: sub_14ADEC, sub_2CD4D0, sub_320240, sub_320280, sub_320294, sub_37BBC8, sub_37E54C
GFUNC(0x1d1b6c, u32, sub_1D1B6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_14ADEC(0x15);
    t2 = *G<u32>(0x5fa92c);
    r1 = 0;
    r0 = 0x5fa8d4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t2;
    if (t2 != 0) {
        t3 = *G<u8>(0x54dc6c);
        r5 = 0x54dc6c;
        r0 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_320280(0, r1);
            r0 = t4;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t5 = (u32)sub_2CD4D0(0, r1);
            t7 = (u32)sub_320294(t5 + 0x1c4, 0, 0, 0);
            t8 = xr.r1;
            r0 = t7;
            r1 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t9 = (u32)sub_37E54C(r4, 1, 0, r3);
        t10 = *G<u8>(r5);
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 != 0) {
            return sub_37BBC8(0, r1);
        }
        t11 = (u32)sub_2CD4D0(0, r1);
        return sub_320240(t11 + 0x1c4);
    }
    return r0;
}

// 0x1d1c04: machine-generated draft
GFUNC(0x1d1c04, u32, sub_1D1C04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1d1c08: machine-generated draft
// not decompiled yet: sub_2CD450, sub_32E928
GFUNC(0x1d1c08, u32, sub_1D1C08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2CD450();
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t1 == 0) ? 0x76bf : t1);
    r1 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 0x208);
        r1 = t2 & 0x80000000;
        r0 = 0;
        if (((s32)(t2 & 0x80000000) < 0)) {
            *G<u32>(fr + 0) = r0;
            t3 = (u32)sub_32E928(fr + 0);
            r0 = *G<u32>(fr + 0);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(r4) = r0;
    return r0;
}

// 0x1d1c50: machine-generated draft
// not decompiled yet: sub_2CD380, sub_2CD41C, sub_2CD450, sub_31DDA8, sub_3204C0, sub_32E89C, sub_32E970
EXTRA_RESULTS(0x1d1c50, 2)
GFUNC(0x1d1c50, u32, sub_1D1C50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0x204);
    r4 = r0;
    r1 = t1;
    r6 = 3;
    r0 = 0x4ec3e8;
    if (t1 != 0) {
        if (r1 == 1) goto L_1d1da4;
        if (r1 != 2) goto L_1d1d9c;
        t2 = *G<u8>(r0 + 1);
        r0 = t2;
        if (t2 == 0) goto L_1d1d9c;
        t3 = (u32)sub_2CD41C();
        *G<u32>(r4 + 0x208) = t3;
        r0 = t3;
        r1 = t3 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (!((s32)(t3 & 0x80000000) < 0)) goto L_1d1d98;
        r1 = ((r0 != 0xe1209c46) ? 0xc8809ffa : 0xe1209c46);
        if ((r0 == 0xe1209c46) || (r0 == ((r0 != 0xe1209c46) ? 0xc8809ffa : 0xe1209c46))) goto L_1d1d98;
        r1 = ((r0 != 0xc9209ffb) ? 0xc9209ccd : 0xc9209ffb);
        if ((r0 == 0xc9209ffb) || (r0 == ((r0 != 0xc9209ffb) ? 0xc9209ccd : 0xc9209ffb))) goto L_1d1d98;
        r1 = ((r0 != 0xc8a09f85) ? 0xc9209d2c : 0xc8a09f85);
        if ((r0 == 0xc8a09f85) || (r0 == ((r0 != 0xc8a09f85) ? 0xc9209d2c : 0xc8a09f85))) goto L_1d1d98;
        r1 = ((r0 != 0xc9209c67) ? 0xc9209c66 : 0xc9209c67);
        if ((r0 == 0xc9209c67) || (r0 == ((r0 != 0xc9209c67) ? 0xc9209c66 : 0xc9209c67))) goto L_1d1d98;
        r1 = ((r0 != 0xc9209c96) ? 0xc9209c97 : 0xc9209c96);
        if ((r0 == 0xc9209c96) || (r0 == ((r0 != 0xc9209c96) ? 0xc9209c97 : 0xc9209c96))) goto L_1d1d98;
        r1 = ((r0 != 0xc9209c98) ? 0xc9209cc9 : 0xc9209c98);
        if ((r0 == 0xc9209c98) || (r0 == ((r0 != 0xc9209c98) ? 0xc9209cc9 : 0xc9209c98))) goto L_1d1d98;
        t4 = (((r0 != 0xc9209cca) && (r0 != ((r0 != 0xc9209cca) ? 0xf9609ff3 : 0xc9209cca))) ? 0xc9209c69 : ((r0 != 0xc9209cca) ? 0xf9609ff3 : 0xc9209cca));
        r1 = t4;
    } else {
        *G<u8>(r0 + 1) = 0;
        *G<u32>(fr + 0) = 0;
        t5 = (u32)sub_31DDA8(fr + 0, 0, r2, r3);
        r1 = t5 >> 0x1f;
        r5 = 0x4ec3f4;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t5 >> 0x1f) == 0) {
            t6 = *G<u32>(fr + 0);
            *G<u32>(r5) = t6;
            r1 = t6;
            r0 = 0;
        }
        if ((r0 >> 0x1f) != 0) { t7 = (u32)sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        t9 = (u32)sub_2CD450();
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 != 0) {
            t10 = (u32)sub_32E970(r4 + 4);
            *G<u32>(r4 + 0x208) = t10;
            r0 = (((s32)(t10 & 0x80000000) >= (s32)0) ? 1 : t10);
            r1 = t10 & 0x80000000;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)(t10 & 0x80000000) >= (s32)0) goto L_1d1e1c;
        }
    }
L_1d1d98:
    *G<u8>(r4 + 0x204) = r6;
L_1d1d9c:
    return (xr.r1 = r1, r0);
L_1d1da4:
    t11 = (u32)sub_32E89C(r4 + 4, 0x4ec3f4, 0, r3);
    *G<u32>(r4 + 0x208) = t11;
    r1 = t11 & 0x80000000;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (((s32)(t11 & 0x80000000) < 0)) goto L_1d1d98;
    *G<u32>(fr + 0x10) = 4;
    *G<u32>(fr + 0x14) = 0x10b5d0;
    *G<u32>(fr + 8) = 0xfffffffe;
    *G<u32>(fr + 0xc) = 0x1d2180;
    *G<u32>(fr + 0x18) = 0x10b5ec;
    *G<u32>(fr + 0x1c) = 0x10b5e0;
    *G<u32>(fr + 0) = 0x800;
    *G<u32>(fr + 4) = 0x10;
    t12 = (u32)sub_2CD380(r4 + 0x20c, fr + 0x10, 0x107ea8, fr + 0xc, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    if ((t12 >> 0x1f) != 0) { t13 = (u32)sub_3204C0(t12, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t12 >> 0x1f) != 0) { t14 = xr.r1; }
    r5 = 0x10b5e0;
    r0 = 2;
    r3 = 0;
    r1 = (((t12 >> 0x1f) != 0) ? t14 : (t12 >> 0x1f));
    r2 = 0;
    r14 = 0;
L_1d1e1c:
    *G<u8>(r4 + 0x204) = r0;
    return (xr.r1 = r1, r0);
}

// 0x1d1e74: machine-generated draft
// not decompiled yet: sub_31EC28, sub_31EC7C, sub_3204C0
GFUNC(0x1d1e74, u32, sub_1D1E74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(r0) = 0x4cd67c;
    t1 = *G<u32>(r0 + 0x20c);
    *G<u32>(fr + 0) = 0xffffffff;
    *G<u32>(fr + 4) = 0xffffffff;
    *G<u32>(fr + 8) = t1;
    t2 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u8>(r0 + 0x210) = 1;
    t5 = (u32)sub_31EC28(r0 + 0x20c);
    t6 = *G<u32>(r0 + 0x20c);
    r4 = r0;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r6 = 0;
    r5 = r0 + 0x20c;
    r0 = t6;
    if (t6 != 0) {
        t7 = os_close(r0);
        *G<u32>(r5) = r6;
        r0 = t7;
    }
    t8 = *G<u32>(0x4ec3f4);
    r5 = 0x4ec3f4;
    r0 = t8;
    if (t8 != 0) {
        t9 = os_close(r0);
        *G<u32>(r5) = r6;
        r0 = t9;
    }
    t10 = (u32)sub_31EC28(r4 + 0x20c);
    t11 = *G<u32>(r4 + 0x20c);
    r4 = r4 + 0x20c;
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) {
        t12 = os_close(r0);
        *G<u32>(r4) = r6;
        r0 = t12;
    }
    return r4 - 0x20c;
}

// 0x1d1f2c: machine-generated draft
// not decompiled yet: sub_34E4BC
GFUNC(0x1d1f2c, u32, sub_1D1F2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_34E4BC(r0 + 8);
    *G<u32>(r1) = t1;
    return t1;
}

// 0x1d1f44: machine-generated draft
// not decompiled yet: sub_2CD380, sub_2CD41C, sub_31DDA8, sub_3204C0, sub_32E704, sub_32E940
EXTRA_RESULTS(0x1d1f44, 2)
GFUNC(0x1d1f44, u32, sub_1D1F44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 4);
    r4 = r0;
    r1 = t1;
    r6 = 3;
    r5 = 5;
    r0 = 0x4ec3e8;
    switch (t1) {
        case 0: goto L_1d1f80;
        case 1: goto L_1d1fc4;
        case 2: goto L_1d1ff4;
        case 3: goto L_1d2014;
        case 4: goto L_1d2084;
    }
    goto L_1d1fbc;
L_1d1f80:
    *G<u8>(r4 + 4) = r6;
    *G<u8>(r0 + 2) = 0;
    *G<u32>(fr + 0) = 0;
    t2 = (u32)sub_31DDA8(fr + 0, 0, r2, r3);
    r1 = t2 >> 0x1f;
    r4 = 0x4ec3f8;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t2 >> 0x1f) == 0) {
        t3 = *G<u32>(fr + 0);
        *G<u32>(r4) = t3;
        r1 = t3;
        r0 = 0;
    }
    if ((r0 >> 0x1f) != 0) { t4 = (u32)sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    if ((r0 >> 0x1f) != 0) { t5 = xr.r1; }
    r1 = (((r0 >> 0x1f) != 0) ? t5 : (r0 >> 0x1f));
    r0 = (((r0 >> 0x1f) != 0) ? t4 : r0);
L_1d1fbc:
    return (xr.r1 = r1, r0);
L_1d1fc4:
    t6 = (u32)sub_32E940();
    *G<u32>(r4 + 8) = t6;
    r0 = t6;
    r1 = t6 & 0x80000000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (((s32)(t6 & 0x80000000) < 0)) {
        if (r0 == 0xe0a09d2e) { *G<u8>(r4 + 4) = r5; }
        r1 = 0xe0a09d2e;
    }
    *G<u8>(r4 + 4) = 2;
    return (xr.r1 = r1, 2);
L_1d1ff4:
    t7 = (u32)sub_2CD41C();
    *G<u32>(r4 + 8) = t7;
    if ((s32)(t7 & 0x80000000) >= (s32)0) { *G<u8>(r4 + 4) = r6; }
    return (xr.r1 = t7 & 0x80000000, t7);
L_1d2014:
    t8 = (u32)sub_32E704(0x4ec3f8);
    *G<u32>(r4 + 8) = t8;
    *G<u32>(fr + 0xc) = 0x1d21d4;
    *G<u32>(fr + 0x10) = 4;
    *G<u32>(fr + 0x14) = 0x10b5d0;
    *G<u32>(fr + 0x18) = 0x10b5ec;
    *G<u32>(fr + 0x1c) = 0x10b5e0;
    *G<u32>(fr + 0) = 0x800;
    *G<u32>(fr + 4) = 0x10;
    *G<u32>(fr + 8) = 0xfffffffe;
    t9 = (u32)sub_2CD380(r4 + 0xc, fr + 0x10, 0x107ea8, fr + 0xc, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    if ((t9 >> 0x1f) != 0) { t10 = (u32)sub_3204C0(t9, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t9 >> 0x1f) != 0) { t11 = xr.r1; }
    r0 = (((t9 >> 0x1f) != 0) ? t10 : t9);
    r1 = (((t9 >> 0x1f) != 0) ? t11 : (t9 >> 0x1f));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x10b5e0;
    r5 = 4;
L_1d2078:
    *G<u8>(r4 + 4) = r5;
    return (xr.r1 = r1, r0);
L_1d2084:
    t12 = *G<u8>(r0 + 2);
    r0 = t12;
    if (t12 == 0) goto L_1d1fbc;
    t13 = (u32)sub_2CD41C();
    *G<u32>(r4 + 8) = t13;
    r0 = t13;
    r1 = t13 & 0x80000000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((s32)(t13 & 0x80000000) < 0)) goto L_1d2078;
    return (xr.r1 = r1, r0);
}

// 0x1d1fbc: machine-generated draft
GFUNC(0x1d1fbc, u32, sub_1D1FBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1d1fc4: machine-generated draft
// not decompiled yet: sub_32E940
EXTRA_RESULTS(0x1d1fc4, 2)
GFUNC(0x1d1fc4, u32, sub_1D1FC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{};
    t1 = (u32)sub_32E940();
    *G<u32>(r4 + 8) = t1;
    r0 = t1;
    r1 = t1 & 0x80000000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (((s32)(t1 & 0x80000000) < 0)) {
        if (r0 == 0xe0a09d2e) { *G<u8>(r4 + 4) = r5; }
        r1 = 0xe0a09d2e;
    }
    *G<u8>(r4 + 4) = 2;
    return (xr.r1 = r1, 2);
}

// 0x1d1ff4: machine-generated draft
// not decompiled yet: sub_2CD41C
GFUNC(0x1d1ff4, u32, sub_1D1FF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r6{};
    u32 t1{};
    t1 = (u32)sub_2CD41C();
    *G<u32>(r4 + 8) = t1;
    if ((s32)(t1 & 0x80000000) >= (s32)0) { *G<u8>(r4 + 4) = r6; }
    return t1;
}

// 0x1d2078: machine-generated draft
GFUNC(0x1d2078, u32, sub_1D2078, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    *G<u8>(r4 + 4) = r5;
    return r0;
}

// 0x1d2084: machine-generated draft
// not decompiled yet: sub_1D1FBC, sub_1D2078, sub_2CD41C
GFUNC(0x1d2084, u32, sub_1D2084, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 2);
    if (t1 == 0) return sub_1D1FBC(t1);
    r0 = t1;
    t2 = (u32)sub_2CD41C();
    *G<u32>(r4 + 8) = t2;
    if (!((s32)(t2 & 0x80000000) < 0)) return sub_1D2078(t2);
    r0 = t2;
    r1 = t2 & 0x80000000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    return r0;
}

// 0x1d20c8: machine-generated draft
// not decompiled yet: sub_31EC28, sub_31EC7C, sub_3204C0
GFUNC(0x1d20c8, u32, sub_1D20C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(r0) = 0x4cd698;
    t1 = *G<u32>(r0 + 0xc);
    *G<u32>(fr + 0) = 0xffffffff;
    *G<u32>(fr + 4) = 0xffffffff;
    *G<u32>(fr + 8) = t1;
    t2 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u8>(r0 + 0x10) = 1;
    t5 = (u32)sub_31EC28(r0 + 0xc);
    t6 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r6 = 0;
    r5 = r0 + 0xc;
    r0 = t6;
    if (t6 != 0) {
        t7 = os_close(r0);
        *G<u32>(r5) = r6;
        r0 = t7;
    }
    t8 = *G<u32>(0x4ec3f8);
    r5 = 0x4ec3f8;
    r0 = t8;
    if (t8 != 0) {
        t9 = os_close(r0);
        *G<u32>(r5) = r6;
        r0 = t9;
    }
    t10 = (u32)sub_31EC28(r4 + 0xc);
    t11 = *G<u32>(r4 + 0xc);
    r4 = r4 + 0xc;
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) {
        t12 = os_close(r0);
        *G<u32>(r4) = r6;
        r0 = t12;
    }
    return r4 - 0xc;
}

// 0x1d2180: machine-generated draft
// not decompiled yet: sub_31EC7C, sub_3204C0
GFUNC(0x1d2180, u32, sub_1D2180, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(0x4ec3f4);
    *G<u32>(fr + 0) = 0xffffffff;
    *G<u32>(fr + 4) = 0xffffffff;
    *G<u32>(fr + 8) = t1;
    t2 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u8>(0x4ec3e9) = 1;
    return 1;
}

// 0x1d21d4: machine-generated draft
// not decompiled yet: sub_31EC7C, sub_3204C0
GFUNC(0x1d21d4, u32, sub_1D21D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(0x4ec3f8);
    *G<u32>(fr + 0) = 0xffffffff;
    *G<u32>(fr + 4) = 0xffffffff;
    *G<u32>(fr + 8) = t1;
    t2 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u8>(0x4ec3ea) = 1;
    return 1;
}

// 0x1d2228: machine-generated draft
GFUNC(0x1d2228, u32, sub_1D2228, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x84);
    *G<u32>(r1) = t1;
    return t1;
}

// 0x1d2234: machine-generated draft
// not decompiled yet: sub_2CD2FC, sub_301278, sub_3D3210, sub_3D3288
GFUNC(0x1d2234, u32, sub_1D2234, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0 + 4);
    if (t1 == 0) { *G<u8>(r0 + 4) = ((t1 == 0) ? 1 : t1); }
    r1 = ((t1 == 0) ? 1 : t1);
    if (t1 != 0) {
        r5 = 3;
        if (r1 != 1) {
            r4 = ((r1 == 2) ? r0 : r4);
            if (r1 != 2) goto L_1d22ec;
            t2 = *G<u32>(r4 + 0x3c);
            t3 = *G<u32>(r4 + 0x40);
            t4 = *G<u32>(r4 + 0x44);
            *G<u32>(fr + 0) = t2;
            *G<u32>(fr + 4) = t3;
            *G<u32>(fr + 8) = t4;
            t5 = (u32)sub_2CD2FC(r4 + 0x78, fr + 0);
            t6 = xr.r1;
            t7 = *G<u8>(r4 + 0x14);
            r0 = t7;
            r1 = t6;
            r2 = 0;
            r14 = 0;
            switch (t7) {
                case 0: goto L_1d22ec;
                case 1: goto L_1d22ec;
                case 2: goto L_1d22e8;
                case 3: goto L_1d22f4;
                case 4: goto L_1d22f4;
            }
            goto L_1d22ec;
        }
        t8 = (u32)sub_3D3210(fr + 0xc, r0 + 8);
        t9 = *G<u32>(fr + 0xc);
        t10 = *G<u32>(fr + 0x10);
        t11 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0) = t9;
        *G<u32>(fr + 4) = t10;
        *G<u32>(fr + 8) = t11;
        t12 = (u32)sub_2CD2FC(r0 + 0x78, fr + 0);
        t13 = xr.r1;
        t14 = (u32)sub_301278(r0 + 0x78);
        if (t14 != 0) { *G<u8>(r0 + 4) = ((t14 != 0) ? 2 : t14); }
        r4 = r0;
        r1 = t13;
        r2 = 0;
        r3 = fr + 0xc;
        r14 = 0;
        r0 = ((t14 != 0) ? 2 : t14);
        if (t14 != 0) goto L_1d22ec;
    L_1d22e8:
        *G<u8>(r4 + 4) = r5;
    }
L_1d22ec:
    return r0;
L_1d22f4:
    t15 = (u32)sub_3D3288();
    *G<u32>(r4 + 0x84) = t15;
    *G<u8>(r4 + 4) = r5;
    return t15;
}

// 0x1d22f4: machine-generated draft
// not decompiled yet: sub_3D3288
GFUNC(0x1d22f4, u32, sub_1D22F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{};
    t1 = (u32)sub_3D3288();
    *G<u32>(r4 + 0x84) = t1;
    *G<u8>(r4 + 4) = r5;
    return t1;
}

// 0x1d230c: machine-generated draft
// not decompiled yet: sub_2CD1D0
GFUNC(0x1d230c, u32, sub_1D230C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cd6b4;
    t1 = (u32)sub_2CD1D0(r0 + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t1 - 8;
}

// 0x1d2328: machine-generated draft
// not decompiled yet: sub_2CD000, sub_2CD1C0, sub_301278
GFUNC(0x1d2328, u32, sub_1D2328, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_301278(r0 + 0x78);
    r4 = r0;
    r5 = r1;
    r14 = 0;
    r0 = ((t1 != 0) ? 0 : t1);
    if (t1 == 0) goto L_1d2350;
L_1d2348:
    *G<u32>(r5) = r0;
    return r0;
L_1d2350:
    t2 = (u32)sub_2CD1C0(r4 + 0x78);
    t3 = (u32)sub_2CD000(r4 + 0x78, 0, r2);
    r4 = r4 + 0x78;
    r0 = t3;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    goto L_1d2348;
}

// 0x1d2374: machine-generated draft
// not decompiled yet: sub_2CD2FC, sub_3D3250
GFUNC(0x1d2374, u32, sub_1D2374, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 4);
    r1 = ((t1 == 0) ? 1 : t1);
    if (t1 != 0) {
        if (r1 == 1) goto L_1d23b8;
        if (r1 != 2) goto L_1d23b0;
        t2 = *G<u8>(r0 + 0x14);
        r1 = ((t2 != 1) ? 3 : t2);
        if (t2 == 1) goto L_1d23b0;
    }
    *G<u8>(r0 + 4) = r1;
L_1d23b0:
    return r0;
L_1d23b8:
    t3 = (u32)sub_3D3250(fr + 0xc, r0 + 8, 0, r3, f0, f1, 0, 0, f2, f3);
    t4 = *G<u32>(fr + 0xc);
    t5 = *G<u32>(fr + 0x10);
    t6 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0) = t4;
    *G<u32>(fr + 4) = t5;
    *G<u32>(fr + 8) = t6;
    t7 = (u32)sub_2CD2FC(r0 + 0x78, fr + 0);
    *G<u8>(r0 + 4) = 2;
    return t7;
}

// 0x1d23f0: machine-generated draft
// not decompiled yet: sub_2CD1D0
GFUNC(0x1d23f0, u32, sub_1D23F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cd6d0;
    t1 = (u32)sub_2CD1D0(r0 + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t1 - 8;
}

// 0x1d240c: machine-generated draft
// not decompiled yet: sub_31EC7C, sub_3204C0
GFUNC(0x1d240c, u32, sub_1D240C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 8);
    *G<u32>(fr + 0) = 0xffffffff;
    *G<u32>(fr + 4) = 0xffffffff;
    *G<u32>(fr + 8) = t1;
    t2 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u8>(r0 + 0x20) = 1;
    *G<u8>(r0 + 0xc) = 3;
    return 3;
}

// 0x1d245c: machine-generated draft
// not decompiled yet: sub_32E928, sub_392150
GFUNC(0x1d245c, u32, sub_1D245C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    t1 = *G<u8>(r0 + 0x20);
    r4 = r1;
    r1 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_32E928(fr + 0);
        r0 = *G<u32>(fr + 0);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t4 = (u32)sub_392150(r0 + 0x10, 0, 0, r3);
        *G<u32>(fr + 0) = t4;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4) = r0;
    return r0;
}

// 0x1d249c: machine-generated draft
// not decompiled yet: sub_2CCFA4, sub_2CD380, sub_31DDA8, sub_3204C0, sub_32EA8C, sub_391FCC, sub_3924D4
GFUNC(0x1d249c, u32, sub_1D249C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0xc);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        r5 = 3;
        if (r0 == 1) goto L_1d25cc;
        if (r0 != 2) goto L_1d25c4;
        t2 = (u32)sub_2CCFA4(0, 0, 0, r3);
        *G<u32>(r4 + 0x10) = t2;
        r0 = t2;
        r1 = t2 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (((s32)(t2 & 0x80000000) < 0)) goto L_1d25ec;
        t3 = (u32)sub_391FCC(0, 0, 0, r3);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) goto L_1d25c4;
        goto L_1d25ec;
    }
    *G<u32>(fr + 0) = 0;
    t4 = (u32)sub_31DDA8(fr + 0, 0, r2, r3);
    r6 = 0;
    r5 = r4 + 4;
    r1 = t4 >> 0x1f;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t4 >> 0x1f) == 0) {
        t5 = *G<u32>(fr + 0);
        *G<u32>(r5) = t5;
        r1 = t5;
        r0 = 0;
    }
    if ((r0 >> 0x1f) != 0) { t6 = (u32)sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    *G<u8>(r4 + 0xc) = 1;
    *G<u32>(r4 + 0x14) = r6;
    *G<u32>(fr + 0) = r6;
    t8 = (u32)sub_31DDA8(fr + 0, r6, r2, r3);
    r1 = t8 >> 0x1f;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r4 + 8;
    if ((t8 >> 0x1f) == 0) {
        t9 = *G<u32>(fr + 0);
        *G<u32>(r5) = t9;
        r1 = t9;
        r0 = 0;
    }
    if ((r0 >> 0x1f) != 0) { t10 = (u32)sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t12 = (u32)sub_32EA8C(r4 + 8);
    *G<u32>(fr + 0xc) = r4;
    *G<u32>(fr + 0x10) = 4;
    *G<u32>(fr + 8) = 0xfffffffe;
    *G<u32>(fr + 0x14) = 0x478684;
    *G<u32>(fr + 0x18) = 0x4786b0;
    *G<u32>(fr + 0x1c) = 0x4786a4;
    *G<u32>(fr + 0) = 0x800;
    *G<u32>(fr + 4) = 0x10;
    t13 = (u32)sub_2CD380(r4 + 0x18, fr + 0x10, 0x1d240c, fr + 0xc, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    if ((t13 >> 0x1f) != 0) { t14 = (u32)sub_3204C0(t13, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t13 >> 0x1f) != 0) { t15 = xr.r1; }
    *G<u8>(r4 + 0x20) = r6;
    r1 = (((t13 >> 0x1f) != 0) ? t15 : (t13 >> 0x1f));
    r0 = (((t13 >> 0x1f) != 0) ? t14 : t13);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x4786a4;
L_1d25c4:
    return r0;
L_1d25cc:
    t16 = (u32)sub_3924D4(r4 + 4, 0, 0, r3);
    *G<u32>(r4 + 0x10) = t16;
    if ((s32)(t16 & 0x80000000) >= (s32)0) { *G<u8>(r4 + 0xc) = (((s32)(t16 & 0x80000000) >= (s32)0) ? 2 : t16); }
    r0 = (((s32)(t16 & 0x80000000) >= (s32)0) ? 2 : t16);
    r1 = t16 & 0x80000000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)(t16 & 0x80000000) >= (s32)0) goto L_1d25c4;
L_1d25ec:
    *G<u8>(r4 + 0xc) = r5;
    return r0;
}

// 0x1d2608: machine-generated draft
// not decompiled yet: sub_31EC28, sub_31EC7C, sub_3204C0
GFUNC(0x1d2608, u32, sub_1D2608, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(r0) = 0x4cd6ec;
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r6 = 0;
    r5 = r0 + 4;
    r0 = t1;
    if (t1 != 0) {
        t2 = os_close(r0);
        *G<u32>(r5) = r6;
        r0 = t2;
    }
    t3 = *G<u8>(r4 + 0x20);
    r0 = t3;
    if (t3 == 0) {
        t5 = os_signal(*G<u32>(r4 + 8));
        if ((t5 >> 0x1f) != 0) { t6 = (u32)sub_3204C0(t5, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t5 >> 0x1f) != 0) { t7 = xr.r1; }
        r0 = (((t5 >> 0x1f) != 0) ? t6 : t5);
        r1 = (((t5 >> 0x1f) != 0) ? t7 : (t5 >> 0x1f));
    }
    t8 = *G<u32>(r4 + 0x18);
    *G<u32>(fr + 0) = 0xffffffff;
    *G<u32>(fr + 4) = 0xffffffff;
    *G<u32>(fr + 8) = t8;
    t9 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t9 >> 0x1f) != 0) { t10 = (u32)sub_3204C0(t9, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u8>(r4 + 0x1c) = 1;
    t12 = (u32)sub_31EC28(r4 + 0x18);
    t13 = *G<u32>(r4 + 0x18);
    r2 = 0;
    r0 = t13;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r4 + 0x18;
    if (t13 != 0) {
        t14 = os_close(r0);
        *G<u32>(r5) = r6;
        r0 = t14;
    }
    t15 = *G<u32>(r4 + 8);
    r0 = t15;
    r5 = r4 + 8;
    if (t15 != 0) {
        t16 = os_close(r0);
        *G<u32>(r5) = r6;
        r0 = t16;
    }
    t17 = (u32)sub_31EC28(r4 + 0x18);
    t18 = *G<u32>(r4 + 0x18);
    r4 = r4 + 0x18;
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 != 0) {
        t19 = os_close(r0);
        *G<u32>(r4) = r6;
        r0 = t19;
    }
    t20 = *G<u32>(r4 - 0x10);
    r0 = t20;
    r4 = r4 - 0x10;
    if (t20 != 0) {
        t21 = os_close(r0);
        *G<u32>(r4) = r6;
        r0 = t21;
    }
    t22 = *G<u32>(r4 - 4);
    r0 = t22;
    r4 = r4 - 4;
    if (t22 != 0) {
        t23 = os_close(r0);
        *G<u32>(r4) = r6;
        r0 = t23;
    }
    return r4 - 4;
}

// 0x1d2720: machine-generated draft
// not decompiled yet: sub_34E4BC
GFUNC(0x1d2720, u32, sub_1D2720, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_34E4BC(r0 + 0xc);
    *G<u32>(r1) = t1;
    return t1;
}

// 0x1d2738: machine-generated draft
// not decompiled yet: sub_31DDA8, sub_3204C0, sub_392570
EXTRA_RESULTS(0x1d2738, 2)
GFUNC(0x1d2738, u32, sub_1D2738, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u8>(r0 + 8);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        if (r0 == 1) {
            t2 = (u32)sub_392570(0, 0, 0, r3);
            *G<u32>(r4 + 0xc) = t2;
            *G<u8>(r4 + 8) = 2;
            r0 = 2;
            r1 = t2 & 0x80000000;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        return (xr.r1 = r1, r0);
    }
    *G<u32>(fr + 0) = 0;
    t3 = (u32)sub_31DDA8(fr + 0, 0, r2, r3);
    r1 = t3 >> 0x1f;
    r5 = r4 + 4;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t3 >> 0x1f) == 0) {
        t4 = *G<u32>(fr + 0);
        *G<u32>(r5) = t4;
        r1 = t4;
        r0 = 0;
    }
    if ((r0 >> 0x1f) != 0) { t5 = (u32)sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    if ((r0 >> 0x1f) != 0) { t6 = xr.r1; }
    *G<u8>(r4 + 8) = 1;
    return (xr.r1 = (((r0 >> 0x1f) != 0) ? t6 : (r0 >> 0x1f)), 1);
}

// 0x1d27ac: machine-generated draft
GFUNC(0x1d27ac, u32, sub_1D27AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd708;
    t1 = *G<u32>(r0 + 4);
    r5 = r0;
    r4 = r0 + 4;
    r0 = t1;
    if (t1 != 0) {
        t2 = os_close(r0);
        *G<u32>(r4) = 0;
        r0 = 0;
    }
    return r5;
}

// 0x1d27e4: machine-generated draft
GFUNC(0x1d27e4, u32, sub_1D27E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1d27e8: machine-generated draft
GFUNC(0x1d27e8, u32, sub_1D27E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1d27ec: machine-generated draft
GFUNC(0x1d27ec, u32, sub_1D27EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1d27f0: machine-generated draft
// not decompiled yet: sub_2CEA14, sub_2F97E8, sub_2F9844, sub_306494, sub_30804C, sub_30845C
GFUNC(0x1d27f0, u32, sub_1D27F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 4, t1, 0, 0, f0);
    t3 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    t5 = (u32)sub_2CEA14(fr + 4, *G<u32>(r0 + 0x1c), 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
    t6 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = *G<u32>(r0 + 0x10);
    t9 = *G<u32>(r0 + 0x14);
    return sub_2F97E8(t8, t9, *G<u32>(r0 + 0x18), 0, 0.20000000298023224f, 0.0f);
}

// 0x1d2878: machine-generated draft
// not decompiled yet: sub_2CEA14, sub_2F9844, sub_306494, sub_30804C, sub_30845C
GFUNC(0x1d2878, u32, sub_1D2878, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 4, t1, 0, 0, f0);
    t3 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    t5 = (u32)sub_2CEA14(fr + 4, *G<u32>(r0 + 0x1c), 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
    t6 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t6;
}

// 0x1d28e8: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1d28e8, u32, sub_1D28E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1d28ec: machine-generated draft
// not decompiled yet: sub_2F086C, sub_2F2ACC, sub_2F4C20, sub_2F5220, sub_2F9844, sub_300C6C, sub_303F58, sub_303FB4, sub_30804C, sub_30845C, sub_3084E0, sub_309330
GFUNC(0x1d28ec, u32, sub_1D28EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t3{}, t30{}, t34{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t6{}, t7{};
    float t32{};
    bool cnd_1d29f4{}, cnd_1d2af8{}, cnd_1d2b50{};
    const Frame fr(224);   // 224 bytes of locals
    t1 = (u32)sub_3084E0();
    r10 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t1;
    r8 = 0;
    f17 = 0.0f;
    f18 = 0.30000001192092896f;
    f16 = (((s32)t1 > (s32)0) ? 1.0f : f16);
    r11 = fr + 8;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_1d2920:
        t2 = (u32)sub_2F086C(r4);
        t3 = (u32)sub_30845C(fr + 0x70, t2, 0, 0, f0);
        t4 = (u32)sub_309330(fr + 0x70);
        *G<u32>(r11 + ((r4 + (r4 << 1)) << 2)) = *G<u32>(t4);
        t6 = *G<u32>(t4 + 4);
        *G<u32>((r11 + ((r4 + (r4 << 1)) << 2)) + 4) = t6;
        t7 = *G<u32>(t4 + 8);
        *G<u32>((r11 + ((r4 + (r4 << 1)) << 2)) + 8) = t7;
        r0 = t7;
        r1 = t6;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r5 = r11 + ((r4 + (r4 << 1)) << 2);
        if (r4 == 0) goto L_1d29c8;
        *G<u32>(fr + 0x8c) = *G<u32>(r5 - 0xc);
        *G<u32>(fr + 0x90) = *G<u32>(r5 - 8);
        r0 = *G<u32>(r5 - 4);
    L_1d2978:
        *G<u32>(fr + 0x94) = r0;
        *G<u32>(fr + 0) = r8;
        t11 = (u32)sub_2F4C20(fr + 0x70, fr + 0x8c, 0, 0, f18, f17, *G<u32>(fr + 0));
        t12 = (u32)sub_2F2ACC(fr + 0x70);
        f1 = f17;
        f0 = f16;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t12;
        r14 = 0;
        if (t12 == 0) goto L_1d29e8;
        t13 = (u32)sub_2F9844(fr + 0x70, 0x26, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1d29f4;
    L_1d29c8:
        t15 = *G<u32>(*G<u32>(r10 + 0x10) + 0x10);
        *G<u32>(fr + 0x8c) = *G<u32>(t15 + 0x14);
        t17 = *G<u32>(t15 + 0x18);
        *G<u32>(fr + 0x90) = t17;
        r0 = *G<u32>(t15 + 0x1c);
        r1 = t17;
        goto L_1d2978;
    L_1d29e8:
        t19 = (u32)sub_2F9844(fr + 0x70, 3, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_1d29f4:
        t20 = (u32)sub_30804C(fr + 0x70, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t21 = xr.r1;
        cnd_1d29f4 = (s32)(r4 + 1) < (s32)r7;
        r0 = t20;
        r1 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_1d29f4) goto L_1d2920;
    }
    t22 = (u32)sub_2F5220(0, 0, 0, 0, f18);
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    f19 = 100.0f;
    f20 = 0.45000001788139343f;
    f21 = 0.6000000238418579f;
    goto L_1d2b64;
L_1d2a24:
    t23 = (u32)sub_2F086C(r4);
    t24 = (u32)sub_30845C(fr + 0x84, t23, 0, 0, f0);
    t25 = (u32)sub_309330(fr + 0x84);
    *G<u32>(r11 + ((r4 + (r4 << 1)) << 2)) = *G<u32>(t25);
    t27 = *G<u32>(t25 + 4);
    *G<u32>((r11 + ((r4 + (r4 << 1)) << 2)) + 4) = t27;
    t28 = *G<u32>(t25 + 8);
    *G<u32>((r11 + ((r4 + (r4 << 1)) << 2)) + 8) = t28;
    r0 = t28;
    r1 = t27;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r5 = r11 + ((r4 + (r4 << 1)) << 2);
    if (r4 == r6) {
        t30 = *G<u32>(*G<u32>(r10 + 0x10) + 0x10);
        *G<u32>(fr + 0x6c) = *G<u32>(t30 + 0x14);
        t32 = *G<float>(t30 + 0x18);
        *G<float>(fr + 0x70) = t32;
        *G<u32>(fr + 0x74) = *G<u32>(t30 + 0x1c);
        *G<float>(fr + 0x70) = t32 - (f19 + (float)(s32)r8 * f19);
        t34 = (u32)sub_300C6C(fr + 0x84, 1, 0, 0, f17, f20, 0, 0, f17);
        r0 = t34;
        r9 = 1;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        f16 = (float)(s32)r8 * f18;
        r14 = 0;
    } else {
        *G<u32>(fr + 0x6c) = *G<u32>(r5 - 0xc);
        *G<u32>(fr + 0x70) = *G<u32>(r5 - 8);
        t37 = *G<u32>(r5 - 4);
        *G<u32>(fr + 0x74) = t37;
        r0 = t37;
        f16 = f18;
        r9 = 0;
    }
    *G<u32>(fr + 0) = 0;
    t38 = (u32)sub_2F4C20(fr + 0x84, fr + 0x6c, r9, 0, f16, f17, *G<u32>(fr + 0));
    t39 = (u32)sub_30804C(fr + 0x84, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t40 = xr.r1;
    cnd_1d2af8 = (s32)r7 > (s32)(r4 + 1);
    r0 = t39;
    r3 = 0;
    r2 = 0;
    r1 = t40;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1d2af8) goto L_1d2a24;
    if (r6 == 0) {
        t41 = (u32)sub_303FB4(0x59, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t43 = (u32)sub_303F58(2, 0, 0, 0, f21, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t43;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t44 = (u32)sub_2F5220(0, 0, 0, 0, f18);
    cnd_1d2b50 = (s32)(r6 + 1) >= (s32)3;
    r0 = t44;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r6 + 1;
    if (cnd_1d2b50) goto L_1d2b74;
L_1d2b64:
    r4 = (((s32)r6 < (s32)r7) ? r6 : r4);
    r8 = (((s32)r6 < (s32)r7) ? (3 - r6) : r8);
    if ((s32)r6 < (s32)r7) goto L_1d2a24;
L_1d2b74:
    return r0;
}

// 0x1d2b98: machine-generated draft
// not decompiled yet: sub_1D28EC, sub_2ED344, sub_2EDFAC, sub_2F1260, sub_2F58AC
GFUNC(0x1d2b98, u32, sub_1D2B98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = (u32)sub_1D28EC(r0, 0, 0, 0, f0);
    t2 = *G<u32>(r0 + 0x10);
    t3 = *G<u32>(t2 + 0x78);
    if ((t3 == 0xa8654391) || (t3 == 0x9a1da1b)) { t4 = *G<u32>(t2 + 0x7c); }
    if ((t3 == 0xa8654391) || (t3 == 0x9a1da1b)) { t5 = (u32)sub_2ED344(t3, (((t3 == 0xa8654391) || (t3 == 0x9a1da1b)) ? t4 : 0x9a1da1b)); }
    t6 = *G<u32>(r0 + 0x10);
    t7 = *G<u32>(t6 + 0x78);
    t8 = *G<u32>(t6 + 0x7c);
    t10 = (u32)sub_2F58AC(*G<u32>(0x530640) + 0x404, t7, t8, 0);
    t11 = (u32)sub_2EDFAC(4, 0);
    t13 = *G<u32>(*G<u32>(r0 + 0x10) + 0x80);
    r4 = r0;
    r1 = 0x709a32a5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0xa8654391;
    r6 = 0x530640;
    r0 = t13;
    if (t13 == 0x709a32a5) {
        return sub_2F1260(0, r5, 0xd3e36ef0, 1);
    }
    return r0;
}

// 0x1d2c3c: machine-generated draft
// not decompiled yet: sub_307B40
GFUNC(0x1d2c3c, u32, sub_1D2C3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_307B40(r0, r1);
    *G<u32>(t1) = 0x4c8d90;
    *G<u32>(t1 + 0x10) = r2;
    return t1;
}

// 0x1d2c5c: machine-generated draft
// not decompiled yet: sub_307B40
GFUNC(0x1d2c5c, u32, sub_1D2C5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_307B40(r0, 0x1100005);
    *G<u32>(t1) = 0x4c8d90;
    *G<u32>(t1 + 0x10) = 0;
    return t1;
}

// 0x1d2c84: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1d2c84, u32, sub_1D2C84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1d2cf0: machine-generated draft
// not decompiled yet: sub_2CCE64
GFUNC(0x1d2cf0, u32, sub_1D2CF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t1 = *G<u32>(fr + 4);
    if ((s32)t1 < (s32)0) { *G<u32>(fr + 4) = 0; }
    r1 = 0x98967f;
    r2 = t1;
    r3 = 0;
    if ((s32)t1 >= (s32)0) {
        *G<u32>(fr + 4) = (((s32)r1 >= (s32)r2) ? r2 : r1);
        r1 = (((s32)r1 >= (s32)r2) ? r2 : r1);
    }
    return sub_2CCE64(r0, 0, *G<u32>(fr + 4));
}

// 0x1d2d2c: machine-generated draft
// not decompiled yet: sub_2F6924, sub_309A20
GFUNC(0x1d2d2c, u32, sub_1D2D2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t27{}, t28{}, t30{}, t31{}, t4{}, t5{}, t7{}, t9{};
    u64 t15{}, t29{};
    bool cnd_1d2e2c{};
    const Frame fr(48);   // 48 bytes of locals
    r1 = 1;
    r4 = ((1 == 0) ? 1 : 1);
    r6 = r0;
    if (1 != 0) {
        if (r4 == 0x63) goto L_1d2edc;
    }
    t1 = *G<u8>(r6 + 0x60);
    t2 = *G<u32>(0x4ec440);
    t4 = *G<u32>(*G<u32>(t2 + 0x170));
    if (t4 > t1) { *G<u32>(t2 + 0x178) = t1; }
    if (t4 > t1) { *G<u8>(t2 + 0x180) = 1; }
    t5 = (u32)sub_309A20(t2 + 0x16c, ((t4 <= t1) ? 0xffffffff : t1));
    *G<u32>(t2 + 0x17c) = t5;
    t7 = *G<u32>(0x4ec440);
    t9 = *G<u32>(*G<u32>(t7 + 0x154));
    if (t9 > r4) { *G<u32>(t7 + 0x15c) = r4; }
    if (t9 > r4) { *G<u8>(t7 + 0x164) = 1; }
    t10 = (u32)sub_309A20(t7 + 0x150, ((t9 <= r4) ? 0xffffffff : r4));
    *G<u32>(t7 + 0x160) = t10;
    t12 = *G<u8>(r6 + 0x5b);
    t13 = *G<u8>(t5 + 0x12);
    t14 = *G<u32>((t10 + ((t12 + (t12 << 1)) << 2)) + 8);
    *G<u32>(fr + 4) = 0x98967f;
    t15 = (u64)0x51eb851f * (u64)(t13 * (t14 >> 8));
    *G<u32>(fr + 0) = (u32)(t15 >> 32) >> 5;
    *G<u32>(fr + 0) = *G<u32>(((*G<u32>(fr + 0) < 0x98967f) ? (fr + 0) : (fr + 4)));
    t18 = (u32)sub_2F6924(r6, 0);
    t20 = *G<u32>(fr + 0);
    r10 = 0x4ec440;
    r1 = t20;
    r9 = ((t18 > t20) ? 0x51eb851f : 1);
    r0 = t18;
    r5 = 0x51eb851f;
    r2 = 0;
    r14 = 0;
    r7 = t5;
    r11 = 0x98967f;
    r3 = 0;
    r8 = t18;
    if (t18 > t20) {
    L_1d2e2c:
        cnd_1d2e2c = ((r4 + 1) & 0xff) == 0x63;
        r0 = r4 + 1;
        r4 = (r4 + 1) & 0xff;
        if (!(cnd_1d2e2c)) {
            t21 = *G<u32>(r10);
            t23 = *G<u32>(*G<u32>(t21 + 0x154));
            if (t23 > r4) { *G<u32>(t21 + 0x15c) = r4; }
            if (t23 > r4) { *G<u8>(t21 + 0x164) = ((t23 > r4) ? 1 : t23); }
            t24 = (u32)sub_309A20(t21 + 0x150, ((t23 <= r4) ? 0xffffffff : r4));
            *G<u32>(t21 + 0x160) = t24;
            t26 = *G<u8>(r6 + 0x5b);
            t27 = *G<u8>(r7 + 0x12);
            t28 = *G<u32>((t24 + ((t26 + (t26 << 1)) << 2)) + 8);
            *G<u32>(fr + 8) = r11;
            t29 = (u64)r9 * (u64)(t27 * (t28 >> 8));
            *G<u32>(fr + 0) = (u32)(t29 >> 32) >> 5;
            t30 = *G<u32>(fr + 0);
            t31 = *G<u32>(((t30 < r11) ? (fr + 0) : (fr + 8)));
            *G<u32>(fr + 0) = t31;
            r0 = t31;
            r1 = t30;
            r5 = t21 + 0x150;
            r2 = t26 + (t26 << 1);
            r14 = 0;
            if (r8 > t31) goto L_1d2e2c;
        }
    }
    r0 = 0;
    r1 = 0x63;
    if ((s32)r4 >= (s32)0) {
        r0 = (((s32)r4 > (s32)0x63) ? r1 : (((s32)r4 <= (s32)0x63) ? r4 : r0));
    }
    *G<u8>(r6 + 0x34) = r0;
L_1d2edc:
    return r0;
}

// 0x1d2d34: machine-generated draft
// not decompiled yet: sub_2F6924, sub_309A20
GFUNC(0x1d2d34, u32, sub_1D2D34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t27{}, t28{}, t30{}, t31{}, t4{}, t5{}, t7{}, t9{};
    u64 t15{}, t29{};
    bool cnd_1d2e2c{};
    const Frame fr(48);   // 48 bytes of locals
    r4 = ((r1 == 0) ? 1 : r1);
    r6 = r0;
    if (r1 != 0) {
        if (r4 == 0x63) goto L_1d2edc;
    }
    t1 = *G<u8>(r6 + 0x60);
    t2 = *G<u32>(0x4ec440);
    t4 = *G<u32>(*G<u32>(t2 + 0x170));
    if (t4 > t1) { *G<u32>(t2 + 0x178) = t1; }
    if (t4 > t1) { *G<u8>(t2 + 0x180) = 1; }
    t5 = (u32)sub_309A20(t2 + 0x16c, ((t4 <= t1) ? 0xffffffff : t1));
    *G<u32>(t2 + 0x17c) = t5;
    t7 = *G<u32>(0x4ec440);
    t9 = *G<u32>(*G<u32>(t7 + 0x154));
    if (t9 > r4) { *G<u32>(t7 + 0x15c) = r4; }
    if (t9 > r4) { *G<u8>(t7 + 0x164) = 1; }
    t10 = (u32)sub_309A20(t7 + 0x150, ((t9 <= r4) ? 0xffffffff : r4));
    *G<u32>(t7 + 0x160) = t10;
    t12 = *G<u8>(r6 + 0x5b);
    t13 = *G<u8>(t5 + 0x12);
    t14 = *G<u32>((t10 + ((t12 + (t12 << 1)) << 2)) + 8);
    *G<u32>(fr + 4) = 0x98967f;
    t15 = (u64)0x51eb851f * (u64)(t13 * (t14 >> 8));
    *G<u32>(fr + 0) = (u32)(t15 >> 32) >> 5;
    *G<u32>(fr + 0) = *G<u32>(((*G<u32>(fr + 0) < 0x98967f) ? (fr + 0) : (fr + 4)));
    t18 = (u32)sub_2F6924(r6, 0);
    t20 = *G<u32>(fr + 0);
    r10 = 0x4ec440;
    r1 = t20;
    r9 = ((t18 > t20) ? 0x51eb851f : 1);
    r0 = t18;
    r5 = 0x51eb851f;
    r2 = 0;
    r14 = 0;
    r7 = t5;
    r11 = 0x98967f;
    r3 = 0;
    r8 = t18;
    if (t18 > t20) {
    L_1d2e2c:
        cnd_1d2e2c = ((r4 + 1) & 0xff) == 0x63;
        r0 = r4 + 1;
        r4 = (r4 + 1) & 0xff;
        if (!(cnd_1d2e2c)) {
            t21 = *G<u32>(r10);
            t23 = *G<u32>(*G<u32>(t21 + 0x154));
            if (t23 > r4) { *G<u32>(t21 + 0x15c) = r4; }
            if (t23 > r4) { *G<u8>(t21 + 0x164) = ((t23 > r4) ? 1 : t23); }
            t24 = (u32)sub_309A20(t21 + 0x150, ((t23 <= r4) ? 0xffffffff : r4));
            *G<u32>(t21 + 0x160) = t24;
            t26 = *G<u8>(r6 + 0x5b);
            t27 = *G<u8>(r7 + 0x12);
            t28 = *G<u32>((t24 + ((t26 + (t26 << 1)) << 2)) + 8);
            *G<u32>(fr + 8) = r11;
            t29 = (u64)r9 * (u64)(t27 * (t28 >> 8));
            *G<u32>(fr + 0) = (u32)(t29 >> 32) >> 5;
            t30 = *G<u32>(fr + 0);
            t31 = *G<u32>(((t30 < r11) ? (fr + 0) : (fr + 8)));
            *G<u32>(fr + 0) = t31;
            r0 = t31;
            r1 = t30;
            r5 = t21 + 0x150;
            r2 = t26 + (t26 << 1);
            r14 = 0;
            if (r8 > t31) goto L_1d2e2c;
        }
    }
    r0 = 0;
    r1 = 0x63;
    if ((s32)r4 >= (s32)0) {
        r0 = (((s32)r4 > (s32)0x63) ? r1 : (((s32)r4 <= (s32)0x63) ? r4 : r0));
    }
    *G<u8>(r6 + 0x34) = r0;
L_1d2edc:
    return r0;
}

// 0x1d2ef0: machine-generated draft
// not decompiled yet: sub_2FD2E8, sub_2FD2FC
GFUNC(0x1d2ef0, u32, sub_1D2EF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2FD2FC(r0 + 4);
    t2 = (u32)sub_2FD2E8(t1 + 0x28);
    return t2 - 0x2c;
}

// 0x1d2f0c: machine-generated draft
// not decompiled yet: sub_2E9824, sub_311638, sub_3154A4, sub_317A5C, sub_31B9F4
GFUNC(0x1d2f0c, u32, sub_1D2F0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t12{}, t16{}, t17{}, t18{}, t19{}, t2{}, t23{}, t24{}, t26{}, t3{}, t30{}, t31{}, t32{}, t36{}, t37{}, t39{}, t43{}, t45{}, t49{}, t5{}, t50{}, t52{}, t56{}, t57{}, t9{};
    float t4{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_311638(r4 + 0x10, 0, 0, 0, f0);
        t3 = *G<u8>(r4 + 0x98);
        t4 = *G<float>(r4 + 0xc);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0x4c7618;
        f16 = t4;
        r7 = 0;
        if (t3 == 0) {
            t5 = (u32)sub_3154A4(r4 + 0x44, r4 + 0x38, fr + 8);
            *G<float>(fr + 0x20) = *G<float>(fr + 8) * f16;
            *G<float>(fr + 0x24) = *G<float>(fr + 0xc) * f16;
            *G<float>(fr + 0x28) = *G<float>(fr + 0x10) * f16;
            t9 = (u32)sub_31B9F4(r4 + 0x38, fr + 0x20, fr + 0x40);
            t10 = *G<u32>(r4 + 0x34);
            *G<u32>(fr + 0x30) = r5;
            *G<u32>(fr + 0x38) = t10;
            *G<u32>(fr + 0x3c) = r7;
            t12 = (u32)sub_2E9824(*G<u32>(t10 + 4), 0x1d3154, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            *G<u32>(fr + 0x3c) = t12;
            t16 = (u32)sub_317A5C(fr + 0x30, fr + 0x40);
            t17 = xr.r1;
            t18 = *G<u8>(r4 + 0x98);
            r8 = r4 + 0x38;
            r6 = fr + 0x30;
            r2 = 0;
            r0 = t18;
            r1 = t17;
            r14 = 0;
            r3 = 0;
            if (t18 == 0) {
                t19 = (u32)sub_3154A4(r4 + 0x5c, r4 + 0x50, fr + 4);
                *G<float>(fr + 0x20) = *G<float>(fr + 4) * f16;
                *G<float>(fr + 0x24) = *G<float>(fr + 8) * f16;
                *G<float>(fr + 0x28) = *G<float>(fr + 0xc) * f16;
                t23 = (u32)sub_31B9F4(r4 + 0x50, fr + 0x20, fr + 0x40);
                t24 = *G<u32>(r4 + 0x34);
                *G<u32>(fr + 0x30) = r5;
                *G<u32>(fr + 0x38) = t24;
                *G<u32>(fr + 0x3c) = r7;
                t26 = (u32)sub_2E9824(*G<u32>(t24 + 4), 0x1d3160, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
                *G<u32>(fr + 0x3c) = t26;
                t30 = (u32)sub_317A5C(fr + 0x30, fr + 0x40);
                t31 = xr.r1;
                r6 = fr + 0x30;
                r8 = fr + 0x40;
                r2 = 0;
                r0 = t30;
                r1 = t31;
                r14 = 0;
                r3 = 0;
            }
        }
        t32 = (u32)sub_3154A4(r4 + 0x74, r4 + 0x68, fr + 8);
        *G<float>(fr + 0x20) = *G<float>(fr + 8) * f16;
        *G<float>(fr + 0x24) = *G<float>(fr + 0xc) * f16;
        *G<float>(fr + 0x28) = *G<float>(fr + 0x10) * f16;
        t36 = (u32)sub_31B9F4(r4 + 0x68, fr + 0x20, fr + 0x40);
        t37 = *G<u32>(r4 + 0x34);
        *G<u32>(fr + 0x30) = r5;
        *G<u32>(fr + 0x38) = t37;
        *G<u32>(fr + 0x3c) = r7;
        t39 = (u32)sub_2E9824(*G<u32>(t37 + 4), 0x1d316c, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        *G<u32>(fr + 0x3c) = t39;
        t43 = (u32)sub_317A5C(fr + 0x30, fr + 0x40);
        t45 = (u32)sub_3154A4(r4 + 0x8c, r4 + 0x80, fr + 8);
        *G<float>(fr + 0x20) = *G<float>(fr + 8) * f16;
        *G<float>(fr + 0x24) = *G<float>(fr + 0xc) * f16;
        *G<float>(fr + 0x28) = *G<float>(fr + 0x10) * f16;
        t49 = (u32)sub_31B9F4(r4 + 0x80, fr + 0x20, fr + 0x40);
        t50 = *G<u32>(r4 + 0x34);
        *G<u32>(fr + 0x30) = r5;
        *G<u32>(fr + 0x38) = t50;
        *G<u32>(fr + 0x3c) = r7;
        t52 = (u32)sub_2E9824(*G<u32>(t50 + 4), 0x1d3178, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x3c) = t52;
        t56 = (u32)sub_317A5C(fr + 0x30, fr + 0x40);
        t57 = xr.r1;
        r6 = fr + 0x30;
        r8 = fr + 0x40;
        r2 = 0;
        r0 = t56;
        r1 = t57;
        r14 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x1d3184: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1d3184, u32, sub_1D3184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1d3188: machine-generated draft
// not decompiled yet: sub_198E1C, sub_198E98, sub_2E66CC, sub_2ED210, sub_2ED2A4, sub_2EDB04, sub_2EDB7C, sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE70C, sub_2EE83C, sub_2EE858, sub_2EE8C4, sub_2EEA3C, sub_2EEFB4, sub_2F086C, sub_2F28FC, sub_2F484C, sub_2F4BA4, sub_2F4C20, sub_2F5220, sub_2F64CC, sub_2F9778, sub_2F97E8, sub_2F9844, sub_2FD050, sub_2FE4A8, sub_300C6C, sub_303FB4, sub_3041C8, sub_304448, sub_306494, sub_3064A4, sub_307B84, sub_307DB8, sub_307DC4, sub_307DD0, sub_307FB0, sub_308030, sub_30804C, sub_30845C, sub_3084E0, sub_308710, sub_308C28, sub_308CEC, sub_30921C, sub_309284, sub_309330, sub_309A20, sub_3150CC, sub_31B9F4, sub_31F1A0, sub_322B24, sub_3CBE28

// 0x1d3aa0: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x1d3aa0, u32, sub_1D3AA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t5{};
    *G<u32>(r0) = 0x4c8dc4;
    t1 = (u32)sub_309284(r0 + 0x4c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 - 0x34) = 0x4c7714;
    t5 = (u32)sub_309284(t3 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t5 - 0x10, 0, 0, 0);
}

// 0x1d3adc: machine-generated draft
// not decompiled yet: sub_2CC7C0, sub_2D9914, sub_31F940
GFUNC(0x1d3adc, u32, sub_1D3ADC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t11{}, t13{}, t17{}, t18{}, t19{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t20{}, t21{}, t22{}, t23{};
    bool cnd_1d3b34{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(r0 + 0x114) = *G<u32>(r1 + 4);
    t2 = (u32)sub_2CC7C0(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_31F940(*G<u16>(r1 + 0xe) << 3, 0, 0, 0);
    *G<u32>(r0 + 0x10c) = t4;
    t5 = *G<u16>(r0 + 0xc0);
    t6 = *G<u16>(r0 + 0xc2);
    r5 = r0;
    r6 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r0 = ((t5 >= t6) ? t6 : t5);
    r1 = t6;
    if ((s32)((t5 >= t6) ? t6 : t5) > (s32)0) {
        r9 = 0x51ba30;
        r8 = 1;
        r10 = 4;
    L_1d3b34:
        *G<u32>(fr + 0) = r8;
        t7 = *G<u32>(r9 + (r4 << 3));
        t9 = (u32)sub_2D9914(*G<u32>(r6 + 4), t7, 0x1d3bc0, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        *G<u32>(*G<u32>(r5 + 0x10c) + (r4 << 3)) = t9;
        *G<u32>(fr + 0) = r8;
        t11 = *G<u32>((r9 + (r4 << 3)) + 4);
        t13 = (u32)sub_2D9914(*G<u32>(r6 + 4), t11, 0x1d3bc0, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
        *G<u32>(*G<u32>(r5 + 0x10c) + (r10 + (r4 << 3))) = t13;
        t17 = vcallx(r5, 4, r4, r4, *G<u32>(*G<u32>(r5) + 0x10), 0.0f, 0.0f, *G<u32>(fr + 0));
        t23 = xr.s3;
        t22 = xr.s2;
        t21 = xr.s1;
        t20 = xr.s0;
        t18 = *G<u16>(r5 + 0xc0);
        t19 = *G<u16>(r5 + 0xc2);
        cnd_1d3b34 = (s32)((t18 >= t19) ? t19 : t18) > (s32)(r4 + 1);
        r7 = r9 + (r4 << 3);
        r1 = t19;
        r0 = ((t18 >= t19) ? t19 : t18);
        r3 = 0;
        r2 = 0;
        r14 = 0;
        f0 = t20;
        f1 = t21;
        f2 = t22;
        f3 = t23;
        r4 = r4 + 1;
        if (cnd_1d3b34) goto L_1d3b34;
    }
    return r0;
}

// 0x1d3bc4: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D8FB8, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2E9824, sub_317FC8
GFUNC(0x1d3bc4, u32, sub_1D3BC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t12{}, t13{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t26{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t37{}, t39{}, t40{}, t43{}, t44{}, t45{}, t46{}, t52{}, t53{}, t55{}, t57{}, t58{}, t6{}, t61{}, t63{}, t69{}, t70{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t83{}, t84{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{};
    float t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t48{}, t49{}, t50{}, t51{}, t65{}, t66{}, t67{}, t68{}, t85{}, t86{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_1d3bc4{};
    const Frame fr(96);   // 96 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0x10c) + (r1 << 3));
    t3 = *G<u32>(t2 + 0x14);
    t6 = vcallx(t3, 4, *G<u32>(*G<u32>(t3) + 0x10), r2, r3, f0, f1);
    t8 = *G<u32>(*G<u32>(r0 + 0x10c) + (4 + (r1 << 3)));
    t12 = vcall(*G<u32>(t8 + 0x14), 4);
    cnd_1d3bc4 = r2 != 0;
    r4 = r0;
    r8 = r1;
    r10 = r2;
    r5 = t2;
    r3 = 0;
    r14 = 0;
    r6 = t8;
    r9 = 0;
    r7 = 0;
    r0 = t12;
    r1 = 0;
    r2 = 0;
    if (!(cnd_1d3bc4)) {
        t13 = *G<u32>(r4 + 0x110);
        t16 = vcall(t13, 4, *G<u32>(*G<u32>(t13) + 0x10), r2, r3);
        t97 = xr.s3;
        t96 = xr.s2;
        t95 = xr.s1;
        t94 = xr.s0;
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t94;
        f1 = t95;
        f2 = t96;
        f3 = t97;
        if (t16 != 0) {
            t17 = (u32)sub_317FC8(r5 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r9;
            *G<u32>(fr + 8) = r9;
            t19 = (u32)sub_2D97B8(r5 + 0x18, *G<u32>(r5 + 0x14), 0x298b, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t20 = *G<u8>(r5 + 0x11c);
            r10 = 0x298b;
            r0 = t20;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t20 == 0) goto L_1d3e1c;
            t22 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
            *G<u8>(r5 + 0x11c) = r9;
            r0 = t22;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_1d3e1c;
        }
    }
    t23 = *G<u32>(r4 + 0x110);
    t26 = vcallx(t23, 2, *G<u32>(*G<u32>(t23) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t101 = xr.s3;
    t100 = xr.s2;
    t99 = xr.s1;
    t98 = xr.s0;
    r0 = t26;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t98;
    f1 = t99;
    f2 = t100;
    f3 = t101;
    if (t26 == r10) {
        t27 = (u32)sub_317FC8(r5 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r9;
        *G<u32>(fr + 8) = r9;
        t29 = (u32)sub_2D97B8(r5 + 0x18, *G<u32>(r5 + 0x14), 0x2986, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t30 = *G<u8>(r5 + 0x11c);
        r10 = 0x2986;
        r0 = t30;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t30 != 0) {
            t32 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
            *G<u8>(r5 + 0x11c) = r9;
            r0 = t32;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t33 = (u32)sub_317FC8(r6 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t33;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t34 = *G<u32>(r4 + 0x110);
        t37 = vcallx(t34, 3, r10, *G<u32>(*G<u32>(t34) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t105 = xr.s3;
        t104 = xr.s2;
        t103 = xr.s1;
        t102 = xr.s0;
        r0 = t37;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t102;
        f1 = t103;
        f2 = t104;
        f3 = t105;
        r7 = t37;
        if (t37 == 0) goto L_1d3ea0;
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0x18) = 0xa;
        *G<u32>(fr + 0x1c) = *G<u16>(r7);
        t39 = (u32)sub_317FC8(r5 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t40 = *G<u32>(r5 + 0x14);
        t43 = vcallx(t40, 4, *G<u32>(*G<u32>(t40) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t51 = xr.s3;
        t50 = xr.s2;
        t49 = xr.s1;
        t48 = xr.s0;
        t44 = *G<u32>(fr + 8);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = t44;
        *G<u32>(fr + 8) = 0;
        t45 = *G<u32>(r5 + 0x14);
        t46 = *G<u32>(fr + 0x18);
        t52 = (u32)sub_2D97B8(r5 + 0x18, t45, t46, *G<u32>(fr + 0x1c), t48, t49, *G<u32>(fr + 0), *G<u32>(fr + 4), t50, t51, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t53 = *G<u8>(r5 + 0x11c);
        r0 = t53;
        r10 = 0;
        r11 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t53 != 0) {
            t55 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
            *G<u8>(r5 + 0x11c) = r9;
            r0 = t55;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0x20) = *G<u16>(r7 + 2) & 0xffff7fff;
        *G<u32>(fr + 8) = 0;
        t57 = (u32)sub_317FC8(r6 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t58 = *G<u32>(r6 + 0x14);
        t61 = vcallx(t58, 4, *G<u32>(*G<u32>(t58) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t68 = xr.s3;
        t67 = xr.s2;
        t66 = xr.s1;
        t65 = xr.s0;
        *G<u32>(fr + 0) = *G<u32>(fr + 8);
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t63 = *G<u32>(r6 + 0x14);
        t69 = (u32)sub_2D97B8(r6 + 0x18, t63, 0x2988, *G<u32>(fr + 0x20), t65, t66, *G<u32>(fr + 0), *G<u32>(fr + 4), t67, t68, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t70 = *G<u8>(r6 + 0x11c);
        r0 = t70;
        r1 = 0;
        r10 = 0;
        r11 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t70 != 0) {
            t72 = (u32)sub_2D96CC(*G<u32>(r6 + 8), r6);
            *G<u8>(r6 + 0x11c) = r9;
            r0 = t72;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t73 = (u32)sub_2D9480(r6, 1);
        t74 = (u32)sub_2D8698(r6, 2);
        *G<u8>(r6 + 0x44) = 3;
        t76 = (u32)sub_2D95BC(r6, 0x13);
        r1 = 0;
        r0 = t76;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1d3e1c:
    t77 = (u32)sub_2D9480(r5, 1);
    *G<u8>(r5 + 0x44) = 3;
    t78 = (u32)sub_2D95BC(r5, 0x13);
    t79 = *G<u32>(0x5b1e54);
    t80 = *G<u32>(r4 + 0x114);
    t81 = *G<u32>(t79 + (r8 << 2));
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<u32>(fr + 0x30) = t80;
    *G<u32>(fr + 0x34) = r9;
    t83 = (u32)sub_2E9824(*G<u32>(t80 + 4), t81, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t84 = xr.r1;
    t85 = xr.s2;
    t86 = xr.s3;
    *G<u32>(fr + 0x34) = t83;
    r1 = t84;
    r0 = t83;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t85;
    f3 = t86;
    if (r7 == 0) goto L_1d3ea8;
    t87 = *G<u16>(r7 + 2);
    r0 = t87;
    if ((t87 & 0x8000) == 0) goto L_1d3ea8;
    t88 = (u32)sub_2D8FB8(fr + 0x28, 0x80, 0, r3, f0, f1);
    t89 = (u32)sub_2D8FB8(r5, 0x80, 0, 0, 0.0f, 0.0f);
    t90 = (u32)sub_2D8FB8(r6, 0x80, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t90;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1d3ea0:
    return r0;
L_1d3ea8:
    t91 = (u32)sub_2D8FB8(fr + 0x28, 0xff, 0, r3, f0, f1);
    t92 = (u32)sub_2D8FB8(r5, 0xff, 0, 0, 0.0f, 0.0f);
    t93 = (u32)sub_2D8FB8(r6, 0xff, 0, 0, 0.0f, 0.0f);
    return t93;
}

// 0x1d3ee8: machine-generated draft
// not decompiled yet: sub_3218D4, sub_321AB0, sub_322B4C

// 0x1d3f58: machine-generated draft
// not decompiled yet: sub_2CC7C0, sub_2D9914, sub_31F940
GFUNC(0x1d3f58, u32, sub_1D3F58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t3{}, t4{}, t5{}, t6{}, t8{};
    float t15{}, t16{}, t17{}, t18{};
    bool cnd_1d3fa0{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2CC7C0(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_31F940(*G<u16>(r1 + 0xe) << 2, 0, 0, 0);
    *G<u32>(r0 + 0x10c) = t3;
    t4 = *G<u16>(r0 + 0xc0);
    t5 = *G<u16>(r0 + 0xc2);
    r5 = r0;
    r6 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r8 = (((s32)((t4 < t5) ? t4 : t5) > (s32)0) ? 0x51ec04 : r8);
    r7 = (((s32)((t4 < t5) ? t4 : t5) > (s32)0) ? 1 : r7);
    r0 = ((t4 < t5) ? t4 : t5);
    r1 = t4;
    if ((s32)((t4 < t5) ? t4 : t5) > (s32)0) {
    L_1d3fa0:
        *G<u32>(fr + 0) = r7;
        t6 = *G<u32>(r6 + 4);
        t8 = (u32)sub_2D9914(t6, *G<u32>(r8 + (r4 << 2)), 0x1d4000, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        *G<u32>(*G<u32>(r5 + 0x10c) + (r4 << 2)) = t8;
        t12 = vcallx(r5, 4, r4, r4, *G<u32>(*G<u32>(r5) + 0x10), 0.0f, 0.0f, *G<u32>(fr + 0));
        t18 = xr.s3;
        t17 = xr.s2;
        t16 = xr.s1;
        t15 = xr.s0;
        t13 = *G<u16>(r5 + 0xc0);
        t14 = *G<u16>(r5 + 0xc2);
        cnd_1d3fa0 = (s32)((t13 >= t14) ? t14 : t13) > (s32)(r4 + 1);
        r0 = ((t13 >= t14) ? t14 : t13);
        r1 = t14;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        f0 = t15;
        f1 = t16;
        f2 = t17;
        f3 = t18;
        r4 = r4 + 1;
        if (cnd_1d3fa0) goto L_1d3fa0;
    }
    return r0;
}

// 0x1d4004: machine-generated draft
// not decompiled yet: sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_317FC8
GFUNC(0x1d4004, u32, sub_1D4004, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{};
    u32 t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t18{}, t19{}, t20{}, t21{};
    bool cnd_1d4004{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0x10c) + (r1 << 2));
    t3 = *G<u32>(t2 + 0x14);
    t6 = vcallx(t3, 4, *G<u32>(*G<u32>(t3) + 0x10), r2, r3, f0, f1);
    t21 = xr.s3;
    t20 = xr.s2;
    t19 = xr.s1;
    t18 = xr.s0;
    t7 = *G<u32>(r0 + 0x110);
    t8 = *G<u32>(t7);
    cnd_1d4004 = (s32)t8 <= (s32)r2;
    r5 = 0x2986;
    r0 = t7;
    r6 = r2;
    r4 = t2;
    r1 = t8;
    r3 = 0;
    r14 = 0;
    f0 = t18;
    f1 = t19;
    f2 = t20;
    f3 = t21;
    r2 = 0;
    if (!(cnd_1d4004)) {
        t9 = *G<u32>(r0 + 4);
        t10 = *G<u32>(t9 + ((r6 + (r6 << 1)) << 2));
        r0 = t9;
        r1 = r6 + (r6 << 1);
        r5 = t10;
    }
    t11 = (u32)sub_317FC8(r4 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t13 = (u32)sub_2D97B8(r4 + 0x18, *G<u32>(r4 + 0x14), r5, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t14 = *G<u8>(r4 + 0x11c);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    if (t14 != 0) {
        t16 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = r6;
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t17 = (u32)sub_2D9480(r4, 1);
    *G<u8>(r4 + 0x44) = 3;
    return sub_2D95BC(r4, 0x13);
}

// 0x1d40c0: machine-generated draft
// not decompiled yet: sub_3218D4, sub_321AB0, sub_322B4C

// 0x1d4130: machine-generated draft
// not decompiled yet: sub_306494, sub_3085D8, sub_308710
GFUNC(0x1d4130, u32, sub_1D4130, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_308710(r0 + 0xd8, t1, 0, 0, f0);
    *G<u32>(fr + 0) = 0x5b8c38;
    t3 = (u32)sub_3085D8(r0 + 0xd8, 2, 2, 0, 0.0f, f1, *G<u32>(fr + 0));
    return t3;
}

// 0x1d4174: machine-generated draft
// not decompiled yet: sub_17EF1C, sub_2CC704, sub_2CC718, sub_2D4670, sub_2D46AC, sub_2D471C, sub_2E66CC, sub_2E6794, sub_2ED210, sub_2ED2A4, sub_2EDB04, sub_2EDB7C, sub_2EE83C, sub_2F0D24, sub_2F4BA4, sub_2F5220, sub_2F5278, sub_2F97C0, sub_2F9844, sub_2FD050, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_303FB4, sub_3041C8, sub_305B7C, sub_305DDC, sub_3064A4, sub_307ADC, sub_307C54, sub_307DD0, sub_308494, sub_3085D8, sub_30921C, sub_309284, sub_309330, sub_309340, sub_309358, sub_30A218, sub_31B9F4
GFUNC(0x1d4174, u32, sub_1D4174, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t112{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t137{}, t14{}, t140{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t23{}, t25{}, t27{}, t28{}, t3{}, t31{}, t33{}, t35{}, t36{}, t39{}, t4{}, t41{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t72{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t93{}, t94{}, t95{}, t96{}, t99{};
    float t139{}, t7{}, t98{};
    const Frame fr(160);   // 160 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r0 + 0x124) = 1;
    t3 = (u32)sub_309358(0x15);
    t4 = (u32)sub_309340(fr + 8, t3);
    t5 = (u32)sub_30921C(fr + 8, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = xr.s1;
    t8 = (u32)sub_307C54(0x120);
    t9 = xr.r1;
    r4 = r0;
    r1 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t7;
    r7 = 1;
    f16 = 0.0f;
    f17 = 1.0f;
    f20 = 0.20000000298023224f;
    r0 = t8;
    if (t8 != 0) {
        t10 = (u32)sub_30A218(0x18);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 == 2) {
            t11 = (u32)sub_30A218(0x1c);
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t11 == 2) {
                t12 = (u32)sub_30A218(0x1d);
                r0 = t12;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t12 == 2) {
                    t13 = (u32)sub_30A218(0x19);
                    r0 = t13;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t13 == 2) goto L_1d426c;
                }
            }
        }
        t14 = (u32)sub_308494(0xa);
        t15 = xr.r1;
        r0 = t14;
        r1 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t14 == 2) goto L_1d42c0;
        t16 = (u32)sub_308494(9);
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f20;
        if (t16 == 3) goto L_1d4314;
        t18 = (u32)sub_2FD338(0x1d69, r1, r2, r3, f0, f1);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1d4a0c;
    L_1d426c:
        t19 = (u32)sub_2FD338(0x1d6c, 0, 0, 0, f20, f1);
        t20 = (u32)sub_30921C(fr + 8, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t23 = (u32)sub_2D4670(r4);
        t25 = (u32)sub_309284(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return t25;
    L_1d42c0:
        t27 = (u32)sub_2FD338(0x1d6b, 0, 0, 0, f20, f1);
        t28 = (u32)sub_30921C(fr + 8, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t31 = (u32)sub_2D4670(r4);
        t33 = (u32)sub_309284(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return t33;
    L_1d4314:
        t35 = (u32)sub_2FD338(0x1d6a, r1, r2, r3, f0, f1);
        t36 = (u32)sub_30921C(fr + 8, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t39 = (u32)sub_2D4670(r4);
        t41 = (u32)sub_309284(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return t41;
    }
    t43 = (u32)sub_307ADC(0x15);
    t44 = xr.r1;
    r0 = t43;
    r1 = t44;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = 160.0f;
    f19 = 0.699999988079071f;
    r8 = 0;
    if (t43 != 1) {
        t45 = (u32)sub_2CC718(0);
        r0 = t45;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t45 >= 0x32) goto L_1d49f0;
        t46 = (u32)sub_2CC718(0);
        t47 = (u32)sub_2CC718(0);
        *G<u32>(fr + 0x2c) = 0;
        *G<u32>(fr + 0x28) = 0x32 - t47;
        *G<u32>(fr + 0x20) = 0x32;
        *G<u32>(fr + 0x24) = t46;
        t48 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        *G<float>(fr + 0x30) = f16;
        *G<float>(fr + 0x34) = f18;
        *G<float>(fr + 0x38) = f16;
        *G<u32>(fr + 0) = fr + 0x30;
        t50 = (u32)sub_3085D8(fr + 8, 2, 0, 1, f19, 0.0f, *G<u32>(fr + 0));
        t52 = (u32)sub_2F5220(0, 0, 0, 0, f19);
        t53 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, 0.0f);
        t54 = (u32)sub_2FDE20(0x1d5d, 0, 0, 0, f20, 0.0f, 0, 0, 0.0f, 0.0f);
        t55 = (u32)sub_2F0D24(0x1d5e, fr + 0x20, 0, 0, f20, 0.0f, 0, 0, 0.0f, 0.0f);
        r5 = 0x32;
        r0 = t55;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t46;
        goto L_1d4a0c;
    }
    t56 = (u32)sub_309358(0x15);
    t57 = (u32)sub_309340(fr + 0x50, t56);
    t58 = (u32)sub_2CC704();
    r0 = t58;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x1d60;
    if (t58 == 0) goto L_1d4990;
    t59 = (u32)sub_305B7C(0xdf, 1);
    r1 = 0;
    r0 = t59;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t59;
    if (t59 != 0) {
        t60 = (u32)sub_2CC718(0);
        *G<u32>(fr + 0x34) = 0;
        *G<u32>(fr + 0x28) = 0x32;
        *G<u32>(fr + 0x2c) = t60;
        *G<u32>(fr + 0x30) = r5;
        t61 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, f1);
        t62 = (u32)sub_17EF1C(r9 | (u32)((s32)0x32 >> 5), fr + 0x28, 0, 0, f20, 0.0f, 0, 0, 0.0f, 0.0f);
        t63 = (u32)sub_2CC718(0);
        r6 = (0x32 - t63) & 0xff;
        r0 = 0x32 - t63;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f20;
        if (r5 > ((0x32 - t63) & 0xff)) {
            t64 = (u32)sub_2FDDF0(r9 | (u32)((s32)r9 >> 0xb), r5, r6, r3, f0, f1, 0, 0, f2, f3);
            r2 = 0;
            r1 = 0;
            r0 = t64;
            r3 = 0;
            r14 = 0;
            r5 = r6;
        } else {
            t65 = (u32)sub_2FDDF0(0x1d64, r5, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t65;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0) = r8;
        t66 = (u32)sub_2F5278(0x1da1, r5, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
        r3 = 0;
        r0 = t66;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r10 = 0x32;
        if (t66 != 0) {
            t67 = (u32)sub_2F97C0(0xdf, 0 - r5);
            t68 = (u32)sub_2CC718(0);
            t69 = (u32)sub_305DDC(0, (t68 + r5) & 0xff);
            r1 = 0;
            r0 = 0x66;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = (t68 + r5) & 0xff;
            if (((t68 + r5) & 0xff) >= 0x32) {
                t70 = (u32)sub_303FB4(r0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                *G<float>(fr + 0x38) = f16;
                *G<float>(fr + 0x3c) = f18;
                *G<float>(fr + 0x40) = f16;
                *G<u32>(fr + 0) = fr + 0x38;
                t72 = (u32)sub_3085D8(fr + 0x50, 2, 3, 1, f19, 0.0f, *G<u32>(fr + 0));
                t74 = (u32)sub_2F5220(0, 0, 0, 0, f19);
                t75 = (u32)sub_2FD338(0x1d65, 0, 0, 0, f20, 0.0f);
                *G<u32>(fr + 0) = r7;
                t76 = (u32)sub_3064A4(r4 + 0xd8, 0, 0, 0, f16, 0.5f, *G<u32>(fr + 0));
                t77 = (u32)sub_2F4BA4(r4 + 0xd8);
                t78 = (u32)sub_309330(r4 + 0xd8);
                *G<float>(fr + 0x44) = f16;
                *G<float>(fr + 0x48) = 250.0f;
                *G<float>(fr + 0x4c) = f16;
                t79 = (u32)sub_31B9F4(t78, fr + 0x44, fr + 0x38);
                t80 = (u32)sub_307DD0(r4 + 0xf4, fr + 0x38);
                t81 = (u32)sub_2EDB7C(r4 + 0xf4, 0, 0, 0, f16, 0.0f);
                t82 = (u32)sub_309330(r4 + 0xf4);
                *G<float>(fr + 0x38) = f16;
                *G<float>(fr + 0x3c) = -60.0f;
                *G<float>(fr + 0x40) = f16;
                t83 = (u32)sub_31B9F4(t82, fr + 0x38, fr + 0x44);
                t84 = (u32)sub_307DD0(r4 + 0x10c, fr + 0x44);
                t86 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
                t87 = (u32)sub_2EE83C(r4 + 0xd8, 1, 0, 0, f16, 0.0f, 0, 0, 0.0f);
                *G<u8>(r4 + 0xf0) = r8;
                t88 = (u32)sub_2E66CC(r4 + 0xd8);
                t89 = (u32)sub_2F9844(r4 + 0xd8, 0x25, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
                t90 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
                t91 = (u32)sub_303FB4(0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t93 = (u32)sub_2EDB7C(r4 + 0xf4, 0, 0, 0, 8.0f, 0.0f);
                t94 = (u32)sub_3041C8(r4 + 0xf4, 0, 0, 0, f17, 0.0f);
                t95 = (u32)sub_2EDB7C(r4 + 0x10c, 0, 0, 0, f17, 0.0f);
                t96 = (u32)sub_30921C(r4 + 0x10c, 0, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
                t98 = xr.s1;
                t99 = (u32)sub_2FD050(0x120, 1, 1, 0, 0.0f, t98, 0, 0, 0.0f, 0.0f);
                *G<u32>(fr + 0) = r8;
                t100 = (u32)sub_2EDB04(r4 + 0xf4, 0x5b8c38, 2, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
                *G<u32>(fr + 0) = r8;
                t101 = (u32)sub_2EDB04(r4 + 0x10c, 0x5b8c38, 2, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
                t102 = (u32)sub_2F4BA4(r4 + 0xf4);
                t104 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
                t105 = (u32)sub_2E6794(r4 + 0xd8, 1, 0, 0, 0.0f);
                t106 = (u32)sub_2F9844(r4 + 0xd8, 1, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
                t107 = (u32)sub_2EE83C(r4 + 0xd8, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
                t108 = (u32)sub_2D46AC(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t109 = (u32)sub_2FD338(0x1d68, 0, 0, 0, f20, 0.0f);
                r0 = t109;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f18 = 0.5f;
                r5 = 0x49f580;
                f19 = 0.30000001192092896f;
                goto L_1d497c;
            }
            t110 = (u32)sub_303FB4(r0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            *G<float>(fr + 0x38) = f16;
            *G<float>(fr + 0x3c) = f18;
            *G<float>(fr + 0x40) = f16;
            *G<u32>(fr + 0) = fr + 0x38;
            t112 = (u32)sub_3085D8(fr + 0x50, 2, 3, 1, f19, 0.0f, *G<u32>(fr + 0));
            t114 = (u32)sub_2F5220(0, 0, 0, 0, f19);
            t115 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, 0.0f);
            t116 = (u32)sub_2FDE20(0x1d66, r5, 0, 0, f20, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(fr + 0x28) = r10;
            t117 = (u32)sub_2CC718(0);
            *G<u32>(fr + 0x2c) = t117;
            t118 = (u32)sub_2CC718(0);
            *G<u32>(fr + 0x30) = 0x32 - t118;
            *G<u32>(fr + 0x34) = r8;
            r0 = r9;
            r1 = fr + 0x28;
            r2 = 0;
            r3 = fr + 0x30;
            r14 = 0;
            f0 = f20;
            goto L_1d4978;
        }
        t119 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, f1);
        t120 = (u32)sub_2FDE20(0x1d67, 0, 0, 0, f20, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x28) = r10;
        t121 = (u32)sub_2CC718(0);
        *G<u32>(fr + 0x2c) = t121;
        t122 = (u32)sub_2CC718(0);
        *G<u32>(fr + 0x30) = 0x32 - t122;
        *G<u32>(fr + 0x34) = r8;
        r0 = r9;
        r1 = fr + 0x28;
        r2 = 0;
        r3 = fr + 0x30;
        r14 = 0;
        f0 = f20;
    } else {
        t123 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, f1);
        t124 = (u32)sub_2FDE20(0x1d62, 0, 0, 0, f20, 0.0f, 0, 0, 0.0f, 0.0f);
        t125 = (u32)sub_2CC718(0);
        t126 = (u32)sub_2CC718(0);
        *G<u32>(fr + 0x28) = 0x32 - t126;
        *G<u32>(fr + 0x2c) = 0;
        *G<u32>(fr + 0x20) = 0x32;
        *G<u32>(fr + 0x24) = t125;
        r0 = r9;
        r1 = fr + 0x20;
        r2 = 0;
        r3 = fr + 0x20;
        r14 = 0;
        f0 = f20;
        r5 = 0x32;
        r6 = t125;
    }
L_1d4978:
    t127 = (u32)sub_2F0D24(r0, r1, r2, 0, f0, f1, 0, 0, f2, f3);
    r0 = t127;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1d497c:
    t128 = (u32)sub_309284(fr + 0x50, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t129 = xr.r1;
    r0 = t128;
    r1 = t129;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1d4a0c;
L_1d4990:
    t130 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, f1);
    t131 = (u32)sub_2FDE20(0x1d5f, 0, 0, 0, f20, 0.0f, 0, 0, 0.0f, 0.0f);
    t132 = (u32)sub_2CC718(0);
    t133 = (u32)sub_2CC718(0);
    *G<u32>(fr + 0x28) = 0x32 - t133;
    *G<u32>(fr + 0x2c) = 0;
    *G<u32>(fr + 0x20) = 0x32;
    *G<u32>(fr + 0x24) = t132;
    r0 = r9;
    r1 = fr + 0x20;
    r2 = 0;
    r3 = fr + 0x20;
    r14 = 0;
    f0 = f20;
    r5 = 0x32;
    r6 = t132;
    goto L_1d4978;
L_1d49f0:
    t134 = (u32)sub_2FD338(0x1d5c, 0, 0, 0, f20, f1);
    *G<u8>(r4 + 0x124) = r8;
    r3 = 0;
    r0 = t134;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_1d4a0c:
    t135 = (u32)sub_2D4670(r4);
    t137 = (u32)sub_30921C(fr + 8, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t139 = xr.s1;
    t140 = (u32)sub_309284(fr + 8, 0, 0, 0, 0.0f, t139, 0, 0, 0.0f, 0.0f);
    return t140;
}

// 0x1d4a50: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_309284, sub_321AB0
GFUNC(0x1d4a50, u32, sub_1D4A50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t5{}, t7{}, t8{};
    *G<u32>(r0) = 0x4c8e20;
    t1 = (u32)sub_309284(r0 + 0x10c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_30804C(t3 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t5 - 0xd8) = 0x4cd43c;
    t7 = (u32)sub_2EE220(t5 - 0xa4, 0, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_309284(t7 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t8 - 0x10, 0, 0, 0);
}

// 0x1d4a9c: machine-generated draft
// not decompiled yet: sub_307F4C, sub_3085D8, sub_309358
GFUNC(0x1d4a9c, u32, sub_1D4A9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_309358(0x10);
    t2 = (u32)sub_307F4C(r0 + 0xec, t1);
    *G<u32>(fr + 0) = 0x5b8c38;
    t4 = (u32)sub_3085D8(r0 + 0xec, 2, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
    return t4;
}

// 0x1d4ae4: machine-generated draft
// not decompiled yet: sub_2D0314, sub_2D4670, sub_2D46AC, sub_2D471C, sub_2F5220, sub_2FD050, sub_2FD338, sub_303FB4, sub_306590, sub_307ADC, sub_3085D8, sub_308EA4, sub_30921C, sub_30A218
GFUNC(0x1d4ae4, u32, sub_1D4AE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t11{}, t12{}, t15{}, t16{}, t19{}, t2{}, t21{}, t22{}, t23{}, t25{}, t27{}, t28{}, t3{}, t31{}, t32{}, t35{}, t36{}, t38{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t14{}, t30{}, t34{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u8>(r0 + 0xe8) = 0;
    t1 = (u32)sub_306590(1);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        *G<u32>(r4 + 0x28) = 0x1eda;
        return sub_2D0314(r4, 0, r2, r3);
    }
    t2 = (u32)sub_30A218(0xa);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = 160.0f;
    f18 = 0.699999988079071f;
    f19 = 1.0f;
    f20 = 0.20000000298023224f;
    if (t2 != 2) {
        t3 = (u32)sub_308EA4(4, 2);
        t4 = xr.r1;
        r1 = t4;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) goto L_1d4ce4;
        t5 = (u32)sub_2D471C(r4, 0, r2, r3);
        t6 = (u32)sub_2D46AC(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t7 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 4) = f16;
        *G<float>(fr + 8) = f17;
        *G<float>(fr + 0xc) = f16;
        *G<u32>(fr + 0) = fr + 4;
        t9 = (u32)sub_3085D8(r4 + 0xec, 2, 0, 1, f18, 0.0f, *G<u32>(fr + 0));
        t11 = (u32)sub_2F5220(0, 0, 0, 0, f18);
        t12 = (u32)sub_30921C(r4 + 0xec, 0x5b, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
        t14 = xr.s1;
        t15 = (u32)sub_2FD338(0x1ed8, 0, 0, 0, f20, t14);
        t16 = (u32)sub_30921C(r4 + 0xec, 0x58, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
        t19 = (u32)sub_2D4670(r4);
        return t19;
    }
    *G<u8>(r4 + 0xe8) = 1;
    t21 = (u32)sub_2D471C(r4, 0, r2, r3);
    t22 = (u32)sub_2D46AC(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f17;
    *G<float>(fr + 0xc) = f16;
    *G<u32>(fr + 0) = fr + 4;
    t25 = (u32)sub_3085D8(r4 + 0xec, 2, 0, 1, f18, 0.0f, *G<u32>(fr + 0));
    t27 = (u32)sub_2F5220(0, 0, 0, 0, f18);
    t28 = (u32)sub_30921C(r4 + 0xec, 0x5b, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
    t30 = xr.s1;
    t31 = (u32)sub_2FD338(0x1ed9, 0, 0, 0, f20, t30);
    t32 = (u32)sub_30921C(r4 + 0xec, 0x58, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
    t34 = xr.s1;
    t35 = (u32)sub_2FD050(0xa5, 1, 1, 0, 0.0f, t34, 0, 0, 0.0f, 0.0f);
    t36 = (u32)sub_2D4670(r4);
    return t36;
L_1d4ce4:
    t38 = (u32)sub_307ADC(0x10);
    *G<u32>(r4 + 0x28) = ((t38 == 0) ? 0x1ed6 : ((t38 != 0) ? 0x1ed7 : t38));
    return sub_2D0314(r4, 0, 0, 0);
}

// 0x1d4d38: machine-generated draft
// not decompiled yet: sub_2D3A40
GFUNC(0x1d4d38, u32, sub_1D4D38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_2D3A40(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x1d4d3c: machine-generated draft
// not decompiled yet: sub_303BCC, sub_305D18
GFUNC(0x1d4d3c, u32, sub_1D4D3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_303BCC(r0);
    t2 = *G<u8>(r0 + 0xe8);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        return sub_305D18(1, 1);
    }
    return r0;
}

// 0x1d4d68: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1d4d68, u32, sub_1D4D68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{};
    *G<u32>(r0) = 0x4c8e40;
    t1 = (u32)sub_309284(r0 + 0xec, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 - 0xec) = 0x4cd43c;
    t3 = (u32)sub_2EE220(t1 - 0xb8, 0, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t3 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t4 - 0x10, 0, 0, 0);
}

// 0x1d4da4: machine-generated draft
// not decompiled yet: sub_2CC6A4, sub_2CEA14, sub_2CEAAC, sub_2EE7A0, sub_2F9844, sub_2FD338, sub_306494, sub_30804C, sub_30845C, sub_308494, sub_30921C, sub_309330, sub_30A218
GFUNC(0x1d4da4, u32, sub_1D4DA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t5{}, t8{}, t9{};
    float t19{}, t2{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_309330(r0 + 0x18);
    t2 = subf_2ED8DC(r0 + 0x18, 0, r2, r3);
    *G<float>(r0 + 0x30) = t2;
    t3 = (u32)sub_306494();
    t5 = *G<u32>(*G<u32>(r0 + 0x1c) + 0x54);
    r4 = r0;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    f0 = t2;
    r0 = t5;
    if (t5 != 0) {
        t8 = (u32)sub_2CEAAC(*G<u32>(*G<u32>(r4 + 0x1c) + 0x54), 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = (u32)sub_306494();
    *G<u32>(fr + 0) = 0;
    t10 = (u32)sub_2CEA14(r4 + 0x18, t9, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
    t11 = (u32)sub_306494();
    t12 = (u32)sub_30845C(fr + 4, t11, 0, 0, 0.0f);
    t13 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    t14 = (u32)sub_2EE7A0(fr + 4, r4 + 0x18, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
    t15 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_30921C(r4 + 0x18, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = xr.s1;
    t20 = (u32)sub_30A218(0x18);
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = 0.20000000298023224f;
    r5 = 0;
    f1 = t19;
    f16 = 0.0f;
    f17 = 1.0f;
    if (t20 == 2) {
        t21 = (u32)sub_30A218(0x1c);
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t21 == 2) {
            t22 = (u32)sub_30A218(0x1d);
            r0 = t22;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t22 == 2) {
                t23 = (u32)sub_30A218(0x19);
                r0 = t23;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t23 == 2) goto L_1d4f28;
            }
        }
    }
    t24 = (u32)sub_308494(0xa);
    t25 = xr.r1;
    r0 = t24;
    r1 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t24 == 2) goto L_1d4f40;
    t26 = (u32)sub_308494(9);
    r0 = ((t26 != 3) ? 0x1ede : ((t26 == 3) ? 0x1edf : t26));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f18;
    goto L_1d4f54;
L_1d4f28:
    f0 = f18;
    r3 = 0;
    r0 = 0x1ee1;
    r2 = 0;
    r1 = 0;
    goto L_1d4f54;
L_1d4f40:
    f0 = f18;
    r3 = 0;
    r0 = 0x1ee0;
    r2 = 0;
    r1 = 0;
L_1d4f54:
    t28 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    t29 = (u32)sub_30921C(r4 + 0x18, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    return sub_2CC6A4(r4);
}

// 0x1d4fa4: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x1d4fa4, u32, sub_1D4FA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4c8e70;
    t1 = (u32)sub_309284(r0 + 0x18, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x18, 0, 0, 0);
}

// 0x1d4fc4: machine-generated draft
// not decompiled yet: sub_307F4C, sub_3085D8, sub_309358
GFUNC(0x1d4fc4, u32, sub_1D4FC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t4{}, t6{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_309358(0x16);
    t2 = (u32)sub_307F4C(r0 + 0xe8, t1);
    *G<u32>(fr + 0) = 0x5b8c38;
    t4 = (u32)sub_3085D8(r0 + 0xe8, 2, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 0x5b8c38;
    t6 = (u32)sub_3085D8(r0 + 0xe8, 2, 4, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t6;
}

// 0x1d503c: machine-generated draft
// not decompiled yet: sub_2CC634, sub_2FD338, sub_307C54, sub_308494, sub_308EA4, sub_30921C, sub_30A218
GFUNC(0x1d503c, u32, sub_1D503C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t21{}, t24{}, t25{}, t26{}, t27{}, t3{}, t30{}, t31{}, t32{}, t33{}, t36{}, t38{}, t39{}, t4{}, t42{}, t43{}, t44{}, t45{}, t48{}, t49{}, t50{}, t51{}, t52{}, t55{}, t56{}, t59{}, t60{}, t62{}, t63{}, t66{}, t67{}, t7{}, t70{}, t71{}, t8{}, t9{};
    float t13{}, t17{}, t23{}, t29{}, t35{}, t41{}, t47{}, t54{}, t58{}, t6{}, t65{}, t69{}, t73{};
    t1 = (u32)sub_308494(0x17);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    f18 = 0.20000000298023224f;
    r0 = t1;
    if (t1 >= 2) {
        t3 = (u32)sub_2CC634(r4, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t4 = (u32)sub_30921C(r4 + 0xe8, 0x5b, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t6 = xr.s1;
        return sub_2FD338(0x1ef6, 0, 0, 0, f18, t6);
    }
    t7 = (u32)sub_30A218(0xf);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 2) {
        t8 = (u32)sub_307C54(0x112);
        t9 = xr.r1;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 == 0) goto L_1d5158;
        t10 = (u32)sub_2CC634(r4, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t11 = (u32)sub_30921C(r4 + 0xe8, 0x5b, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t13 = xr.s1;
        return sub_2FD338(0x1ef8, 0, 0, 0, f18, t13);
    }
    t14 = (u32)sub_2CC634(r4, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t15 = (u32)sub_30921C(r4 + 0xe8, 0x5b, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t17 = xr.s1;
    return sub_2FD338(0x1ef7, 0, 0, 0, f18, t17);
L_1d5158:
    t18 = (u32)sub_307C54(0x11c);
    t19 = xr.r1;
    r0 = t18;
    r1 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 != 0) {
        t20 = (u32)sub_2CC634(r4, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t21 = (u32)sub_30921C(r4 + 0xe8, 0x5b, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t23 = xr.s1;
        return sub_2FD338(0x1ef9, 0, 0, 0, f18, t23);
    }
    t24 = (u32)sub_307C54(0x11b);
    t25 = xr.r1;
    r0 = t24;
    r1 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t24 != 0) {
        t26 = (u32)sub_2CC634(r4, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t27 = (u32)sub_30921C(r4 + 0xe8, 0x5b, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t29 = xr.s1;
        return sub_2FD338(0x1efa, 0, 0, 0, f18, t29);
    }
    t30 = (u32)sub_307C54(0x11d);
    t31 = xr.r1;
    r0 = t30;
    r1 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t30 != 0) {
        t32 = (u32)sub_2CC634(r4, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t33 = (u32)sub_30921C(r4 + 0xe8, 0x5b, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t35 = xr.s1;
        return sub_2FD338(0x1efb, 0, 0, 0, f18, t35);
    }
    t36 = (u32)sub_307C54(0x11f);
    r0 = t36;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t36 != 0) {
        t38 = (u32)sub_2CC634(r4, r1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t39 = (u32)sub_30921C(r4 + 0xe8, 0x5b, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t41 = xr.s1;
        return sub_2FD338(0x1efc, 0, 0, 0, f18, t41);
    }
    t42 = (u32)sub_308EA4(0x1f, r1);
    t43 = xr.r1;
    r0 = t42;
    r1 = t43;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t42 != 0) {
        t44 = (u32)sub_2CC634(r4, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t45 = (u32)sub_30921C(r4 + 0xe8, 0x5b, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t47 = xr.s1;
        return sub_2FD338(0x1efd, 0, 0, 0, f18, t47);
    }
    t48 = (u32)sub_30A218(0xb);
    r0 = t48;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t48 != 2) {
        t49 = (u32)sub_307C54(0x11a);
        t50 = xr.r1;
        r0 = t49;
        r1 = t50;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t49 == 0) goto L_1d5400;
        t51 = (u32)sub_2CC634(r4, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t52 = (u32)sub_30921C(r4 + 0xe8, 0x5b, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t54 = xr.s1;
        return sub_2FD338(0x1eff, 0, 0, 0, f18, t54);
    }
    t55 = (u32)sub_2CC634(r4, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t56 = (u32)sub_30921C(r4 + 0xe8, 0x5b, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t58 = xr.s1;
    return sub_2FD338(0x1efe, 0, 0, 0, f18, t58);
L_1d5400:
    t59 = (u32)sub_30A218(0xa);
    r0 = t59;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t59 != 2) {
        t60 = (u32)sub_308EA4(4, 2);
        r1 = 0;
        r0 = r4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t60 == 0) goto L_1d54b0;
        t62 = (u32)sub_2CC634(r0, r1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t63 = (u32)sub_30921C(r4 + 0xe8, 0x5b, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t65 = xr.s1;
        return sub_2FD338(0x1f01, 0, 0, 0, f18, t65);
    }
    t66 = (u32)sub_2CC634(r4, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t67 = (u32)sub_30921C(r4 + 0xe8, 0x5b, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t69 = xr.s1;
    return sub_2FD338(0x1f00, 0, 0, 0, f18, t69);
L_1d54b0:
    t70 = (u32)sub_2CC634(r0, r1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t71 = (u32)sub_30921C(r4 + 0xe8, 0x5b, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t73 = xr.s1;
    return sub_2FD338(0x1f02, 0, 0, 0, f18, t73);
}

// 0x1d54fc: machine-generated draft
// not decompiled yet: sub_2CC634, sub_2FD338, sub_30921C
GFUNC(0x1d54fc, u32, sub_1D54FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    float t4{};
    t1 = (u32)sub_2CC634(r0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_30921C(r0 + 0xe8, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = xr.s1;
    return sub_2FD338(0x1ef5, 0, 0, 0, 0.20000000298023224f, t4);
}

// 0x1d5550: machine-generated draft
// not decompiled yet: sub_2CC634, sub_2FD338, sub_30921C
GFUNC(0x1d5550, u32, sub_1D5550, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    float t4{};
    t1 = (u32)sub_2CC634(r0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_30921C(r0 + 0xe8, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = xr.s1;
    return sub_2FD338(0x1ef4, 0, 0, 0, 0.20000000298023224f, t4);
}

// 0x1d55a4: machine-generated draft
// not decompiled yet: sub_2CC634, sub_2FD338, sub_30921C
GFUNC(0x1d55a4, u32, sub_1D55A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    float t4{};
    t1 = (u32)sub_2CC634(r0, 4, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_30921C(r0 + 0xe8, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = xr.s1;
    return sub_2FD338(0x1ef3, 0, 0, 0, 0.20000000298023224f, t4);
}

// 0x1d55f8: machine-generated draft
// not decompiled yet: sub_2D3A40, sub_2D4670, sub_2D46AC, sub_2D471C, sub_2F5220, sub_2FD338, sub_30921C
GFUNC(0x1d55f8, u32, sub_1D55F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t13{}, t2{}, t3{}, t6{}, t7{};
    float t5{};
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0xe8, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = xr.s1;
    t6 = (u32)sub_2FD338(0x1ef2, 0, 0, 0, 0.20000000298023224f, t5);
    t7 = (u32)sub_30921C(r0 + 0xe8, 0x58, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
    t11 = (u32)sub_2D3A40(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_2D4670(r0);
    return sub_30921C(r0 + 0xe8, 0x58, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x1d56a8: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1d56a8, u32, sub_1D56A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{};
    *G<u32>(r0) = 0x4c8e90;
    t1 = (u32)sub_309284(r0 + 0xe8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 - 0xe8) = 0x4cd43c;
    t3 = (u32)sub_2EE220(t1 - 0xb4, 0, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t3 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t4 - 0x10, 0, 0, 0);
}

// 0x1d56e4: machine-generated draft
// not decompiled yet: sub_307F4C, sub_3085D8, sub_309358
GFUNC(0x1d56e4, u32, sub_1D56E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t4{}, t6{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_309358(0x17);
    t2 = (u32)sub_307F4C(r0 + 0xe8, t1);
    *G<u32>(fr + 0) = 0x5b8c38;
    t4 = (u32)sub_3085D8(r0 + 0xe8, 2, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 0x5b8c38;
    t6 = (u32)sub_3085D8(r0 + 0xe8, 2, 3, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t6;
}

// 0x1d575c: machine-generated draft
// not decompiled yet: sub_2D4670, sub_2D46AC, sub_2D471C, sub_2F5220, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_303FB4, sub_307C54, sub_3085D8, sub_30921C, sub_30A218
GFUNC(0x1d575c, u32, sub_1D575C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t11{}, t14{}, t16{}, t18{}, t19{}, t2{}, t22{}, t23{}, t25{}, t27{}, t28{}, t3{}, t31{}, t32{}, t33{}, t34{}, t36{}, t4{}, t7{}, t8{}, t9{};
    float t13{}, t21{}, t30{}, t6{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30A218(0xb);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = 200.0f;
    f19 = 0.699999988079071f;
    f17 = 0.20000000298023224f;
    f16 = 0.0f;
    f20 = 1.0f;
    r0 = t3;
    if (t3 == 2) goto L_1d5878;
    t4 = (u32)sub_30921C(r4 + 0xe8, 0x5b, 0, r3, f20, f16, 0, 0, f2, f3);
    t6 = xr.s1;
    t7 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, t6);
    t8 = (u32)sub_307C54(0x11a);
    t9 = xr.r1;
    r2 = 0;
    r1 = t9;
    r0 = t8;
    r3 = 0;
    r14 = 0;
    r5 = 0x1f07;
    if (t8 == 0) goto L_1d58ec;
    t10 = (u32)sub_2FDDF0(r5, 0, 0, 0, f17, f1, 0, 0, f2, f3);
    t11 = (u32)sub_30921C(r4 + 0xe8, 0x58, 0, 0, f20, f16, 0, 0, 0.0f, 0.0f);
    t13 = xr.s1;
    t14 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, t13, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f18;
    *G<float>(fr + 0xc) = f16;
    *G<u32>(fr + 0) = fr + 4;
    t16 = (u32)sub_3085D8(r4 + 0xe8, 2, 0, 1, f19, 0.0f, *G<u32>(fr + 0));
    t18 = (u32)sub_2F5220(0, 0, 0, 0, f19);
    t19 = (u32)sub_30921C(r4 + 0xe8, 0x5b, 0, 0, f20, f16, 0, 0, 0.0f, 0.0f);
    t21 = xr.s1;
    f21 = f17;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = 0x1f08;
    f0 = f17;
    r14 = 0;
    f1 = t21;
    r5 = 0;
    f17 = f16;
L_1d5870:
    t22 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1d592c;
L_1d5878:
    t23 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f18;
    *G<float>(fr + 0xc) = f16;
    *G<u32>(fr + 0) = fr + 4;
    t25 = (u32)sub_3085D8(r4 + 0xe8, 2, 3, 1, f19, 0.0f, *G<u32>(fr + 0));
    t27 = (u32)sub_2F5220(0, 0, 0, 0, f19);
    t28 = (u32)sub_30921C(r4 + 0xe8, 0x5b, 0, 0, f20, f16, 0, 0, 0.0f, 0.0f);
    t30 = xr.s1;
    r5 = 3;
    r0 = 0x1f06;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f17;
    f1 = t30;
    goto L_1d5870;
L_1d58ec:
    t31 = (u32)sub_30A218(0xa);
    r0 = r5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f17;
    if (t31 == 2) goto L_1d5958;
    t32 = (u32)sub_2FDE20(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = 0x1f0a;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f17;
L_1d5928:
    t33 = (u32)sub_2FDDF0(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t33;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1d592c:
    t34 = (u32)sub_2D4670(r4);
    return sub_30921C(r4 + 0xe8, 0x58, 0, 0, f20, f16, 0, 0, 0.0f, 0.0f);
L_1d5958:
    t36 = (u32)sub_2FDE20(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = 0x1f09;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f17;
    goto L_1d5928;
}

// 0x1d59a4: machine-generated draft
// not decompiled yet: sub_2D3A40
GFUNC(0x1d59a4, u32, sub_1D59A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_2D3A40(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x1d59a8: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1d59a8, u32, sub_1D59A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{};
    *G<u32>(r0) = 0x4c8ec0;
    t1 = (u32)sub_309284(r0 + 0xe8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 - 0xe8) = 0x4cd43c;
    t3 = (u32)sub_2EE220(t1 - 0xb4, 0, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t3 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t4 - 0x10, 0, 0, 0);
}

// 0x1d59e4: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2D471C, sub_2FD338, sub_308494, sub_308EA4, sub_30921C, sub_309284, sub_309340, sub_309358, sub_30A218
GFUNC(0x1d59e4, u32, sub_1D59E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t22{}, t24{}, t25{}, t28{}, t3{}, t30{}, t31{}, t34{}, t36{}, t37{}, t38{}, t4{}, t41{}, t5{}, t8{}, t9{};
    float t21{}, t27{}, t33{}, t40{}, t7{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_309358(0x18);
    t4 = (u32)sub_309340(fr + 0, t3);
    t5 = (u32)sub_30921C(fr + 0, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = xr.s1;
    t8 = (u32)sub_30A218(0x18);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t7;
    f16 = 0.0f;
    f17 = 1.0f;
    f18 = 0.20000000298023224f;
    r0 = t8;
    if (t8 == 2) {
        t9 = (u32)sub_30A218(0x1c);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 == 2) {
            t10 = (u32)sub_30A218(0x1d);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 == 2) {
                t11 = (u32)sub_30A218(0x19);
                r0 = t11;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t11 == 2) goto L_1d5ad4;
            }
        }
    }
    t12 = (u32)sub_308494(0xa);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 2) goto L_1d5b1c;
    t14 = (u32)sub_308494(9);
    t15 = xr.r1;
    r0 = t14;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 == 3) goto L_1d5b64;
    t16 = (u32)sub_308EA4(4, 2);
    t17 = xr.r1;
    r1 = t17;
    r0 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 == 0) goto L_1d5bac;
    f0 = f18;
    r3 = 0;
    r0 = 0x1f10;
    r2 = 0;
    r1 = 0;
    goto L_1d5c48;
L_1d5ad4:
    t18 = (u32)sub_2FD338(0x1f13, 0, 0, 0, f18, f1);
    t19 = (u32)sub_30921C(fr + 0, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t21 = xr.s1;
    t22 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t21, 0, 0, 0.0f, 0.0f);
    return t22;
L_1d5b1c:
    t24 = (u32)sub_2FD338(0x1f12, 0, 0, 0, f18, f1);
    t25 = (u32)sub_30921C(fr + 0, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t27 = xr.s1;
    t28 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t27, 0, 0, 0.0f, 0.0f);
    return t28;
L_1d5b64:
    t30 = (u32)sub_2FD338(0x1f11, 0, 0, 0, f18, f1);
    t31 = (u32)sub_30921C(fr + 0, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t33 = xr.s1;
    t34 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t33, 0, 0, 0.0f, 0.0f);
    return t34;
L_1d5bac:
    t36 = (u32)sub_30A218(0);
    r0 = t36;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    switch (t36) {
        case 0: goto L_1d5bd4;
        case 1: goto L_1d5bec;
        case 2: goto L_1d5c04;
        case 3: goto L_1d5c1c;
        case 4: goto L_1d5c34;
    }
    goto L_1d5c4c;
L_1d5bd4:
    f0 = f18;
    r3 = 0;
    r0 = 0x1f0b;
    r2 = 0;
    r1 = 0;
    goto L_1d5c48;
L_1d5bec:
    f0 = f18;
    r3 = 0;
    r0 = 0x1f0c;
    r2 = 0;
    r1 = 0;
    goto L_1d5c48;
L_1d5c04:
    f0 = f18;
    r3 = 0;
    r0 = 0x1f0d;
    r2 = 0;
    r1 = 0;
    goto L_1d5c48;
L_1d5c1c:
    f0 = f18;
    r3 = 0;
    r0 = 0x1f0e;
    r2 = 0;
    r1 = 0;
    goto L_1d5c48;
L_1d5c34:
    f0 = f18;
    r3 = 0;
    r0 = 0x1f0f;
    r2 = 0;
    r1 = 0;
L_1d5c48:
    t37 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t37;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1d5c4c:
    t38 = (u32)sub_30921C(fr + 0, 0x58, 0, r3, f17, f16, 0, 0, f2, f3);
    t40 = xr.s1;
    t41 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t40, 0, 0, 0.0f, 0.0f);
    return t41;
}

// 0x1d5cac: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1d5cac, u32, sub_1D5CAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1d5cd4: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2D471C, sub_2FD338, sub_308494, sub_308EA4, sub_30921C, sub_309284, sub_309340, sub_309358, sub_30A218
GFUNC(0x1d5cd4, u32, sub_1D5CD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t22{}, t24{}, t25{}, t28{}, t3{}, t30{}, t31{}, t34{}, t36{}, t37{}, t38{}, t4{}, t41{}, t5{}, t8{}, t9{};
    float t21{}, t27{}, t33{}, t40{}, t7{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_309358(0x19);
    t4 = (u32)sub_309340(fr + 0, t3);
    t5 = (u32)sub_30921C(fr + 0, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = xr.s1;
    t8 = (u32)sub_30A218(0x18);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t7;
    f16 = 0.0f;
    f17 = 1.0f;
    f18 = 0.20000000298023224f;
    r0 = t8;
    if (t8 == 2) {
        t9 = (u32)sub_30A218(0x1c);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 == 2) {
            t10 = (u32)sub_30A218(0x1d);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 == 2) {
                t11 = (u32)sub_30A218(0x19);
                r0 = t11;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t11 == 2) goto L_1d5dc4;
            }
        }
    }
    t12 = (u32)sub_308494(0xa);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 2) goto L_1d5e0c;
    t14 = (u32)sub_308494(9);
    t15 = xr.r1;
    r0 = t14;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 == 3) goto L_1d5e54;
    t16 = (u32)sub_308EA4(4, 2);
    t17 = xr.r1;
    r1 = t17;
    r0 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 == 0) goto L_1d5e9c;
    f0 = f18;
    r3 = 0;
    r0 = 0x1f19;
    r2 = 0;
    r1 = 0;
    goto L_1d5f38;
L_1d5dc4:
    t18 = (u32)sub_2FD338(0x1f1c, 0, 0, 0, f18, f1);
    t19 = (u32)sub_30921C(fr + 0, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t21 = xr.s1;
    t22 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t21, 0, 0, 0.0f, 0.0f);
    return t22;
L_1d5e0c:
    t24 = (u32)sub_2FD338(0x1f1b, 0, 0, 0, f18, f1);
    t25 = (u32)sub_30921C(fr + 0, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t27 = xr.s1;
    t28 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t27, 0, 0, 0.0f, 0.0f);
    return t28;
L_1d5e54:
    t30 = (u32)sub_2FD338(0x1f1a, 0, 0, 0, f18, f1);
    t31 = (u32)sub_30921C(fr + 0, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t33 = xr.s1;
    t34 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t33, 0, 0, 0.0f, 0.0f);
    return t34;
L_1d5e9c:
    t36 = (u32)sub_30A218(0);
    r0 = t36;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    switch (t36) {
        case 0: goto L_1d5ec4;
        case 1: goto L_1d5edc;
        case 2: goto L_1d5ef4;
        case 3: goto L_1d5f0c;
        case 4: goto L_1d5f24;
    }
    goto L_1d5f3c;
L_1d5ec4:
    f0 = f18;
    r3 = 0;
    r0 = 0x1f14;
    r2 = 0;
    r1 = 0;
    goto L_1d5f38;
L_1d5edc:
    f0 = f18;
    r3 = 0;
    r0 = 0x1f15;
    r2 = 0;
    r1 = 0;
    goto L_1d5f38;
L_1d5ef4:
    f0 = f18;
    r3 = 0;
    r0 = 0x1f16;
    r2 = 0;
    r1 = 0;
    goto L_1d5f38;
L_1d5f0c:
    f0 = f18;
    r3 = 0;
    r0 = 0x1f17;
    r2 = 0;
    r1 = 0;
    goto L_1d5f38;
L_1d5f24:
    f0 = f18;
    r3 = 0;
    r0 = 0x1f18;
    r2 = 0;
    r1 = 0;
L_1d5f38:
    t37 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t37;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1d5f3c:
    t38 = (u32)sub_30921C(fr + 0, 0x58, 0, r3, f17, f16, 0, 0, f2, f3);
    t40 = xr.s1;
    t41 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t40, 0, 0, 0.0f, 0.0f);
    return t41;
}

// 0x1d5f9c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1d5f9c, u32, sub_1D5F9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1d5fc4: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2D471C, sub_2FD338, sub_308494, sub_308EA4, sub_30921C, sub_309284, sub_309340, sub_309358, sub_30A218
GFUNC(0x1d5fc4, u32, sub_1D5FC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t21{}, t22{}, t25{}, t27{}, t3{}, t30{}, t31{}, t34{}, t36{}, t39{}, t4{}, t40{}, t43{}, t45{}, t48{}, t49{}, t5{}, t50{}, t53{}, t8{}, t9{};
    float t20{}, t24{}, t29{}, t33{}, t38{}, t42{}, t47{}, t52{}, t7{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_309358(0x1a);
    t4 = (u32)sub_309340(fr + 0, t3);
    t5 = (u32)sub_30921C(fr + 0, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = xr.s1;
    t8 = (u32)sub_30A218(0x18);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t7;
    f16 = 0.0f;
    f17 = 1.0f;
    f18 = 0.20000000298023224f;
    r0 = t8;
    if (t8 == 2) {
        t9 = (u32)sub_30A218(0x1c);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 == 2) {
            t10 = (u32)sub_30A218(0x1d);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 == 2) {
                t11 = (u32)sub_30A218(0x19);
                r0 = t11;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t11 == 2) goto L_1d60c8;
            }
        }
    }
    t12 = (u32)sub_308494(0xa);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 2) goto L_1d6110;
    t14 = (u32)sub_308494(9);
    t15 = xr.r1;
    r0 = t14;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 == 3) goto L_1d6170;
    t16 = (u32)sub_308EA4(4, 2);
    r1 = 0x5b;
    r0 = fr + 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = f16;
    f0 = f17;
    if (t16 == 0) goto L_1d61d0;
    t18 = (u32)sub_30921C(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t20 = xr.s1;
    r0 = 0x1f22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f18;
    f1 = t20;
    goto L_1d6278;
L_1d60c8:
    t21 = (u32)sub_2FD338(0x1f25, 0, 0, 0, f18, f1);
    t22 = (u32)sub_30921C(fr + 0, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t24 = xr.s1;
    t25 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t24, 0, 0, 0.0f, 0.0f);
    return t25;
L_1d6110:
    t27 = (u32)sub_30921C(fr + 0, 0x5b, 0, r3, f17, f16, 0, 0, f2, f3);
    t29 = xr.s1;
    t30 = (u32)sub_2FD338(0x1f24, 0, 0, 0, f18, t29);
    t31 = (u32)sub_30921C(fr + 0, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t33 = xr.s1;
    t34 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t33, 0, 0, 0.0f, 0.0f);
    return t34;
L_1d6170:
    t36 = (u32)sub_30921C(fr + 0, 0x5b, 0, r3, f17, f16, 0, 0, f2, f3);
    t38 = xr.s1;
    t39 = (u32)sub_2FD338(0x1f23, 0, 0, 0, f18, t38);
    t40 = (u32)sub_30921C(fr + 0, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t42 = xr.s1;
    t43 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t42, 0, 0, 0.0f, 0.0f);
    return t43;
L_1d61d0:
    t45 = (u32)sub_30921C(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t47 = xr.s1;
    t48 = (u32)sub_30A218(0);
    r0 = t48;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t47;
    switch (t48) {
        case 0: goto L_1d6204;
        case 1: goto L_1d621c;
        case 2: goto L_1d6234;
        case 3: goto L_1d624c;
        case 4: goto L_1d6264;
    }
    goto L_1d627c;
L_1d6204:
    f0 = f18;
    r3 = 0;
    r0 = 0x1f1d;
    r2 = 0;
    r1 = 0;
    goto L_1d6278;
L_1d621c:
    f0 = f18;
    r3 = 0;
    r0 = 0x1f1e;
    r2 = 0;
    r1 = 0;
    goto L_1d6278;
L_1d6234:
    f0 = f18;
    r3 = 0;
    r0 = 0x1f1f;
    r2 = 0;
    r1 = 0;
    goto L_1d6278;
L_1d624c:
    f0 = f18;
    r3 = 0;
    r0 = 0x1f20;
    r2 = 0;
    r1 = 0;
    goto L_1d6278;
L_1d6264:
    f0 = f18;
    r3 = 0;
    r0 = 0x1f21;
    r2 = 0;
    r1 = 0;
L_1d6278:
    t49 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t49;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1d627c:
    t50 = (u32)sub_30921C(fr + 0, 0x58, 0, r3, f17, f16, 0, 0, f2, f3);
    t52 = xr.s1;
    t53 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t52, 0, 0, 0.0f, 0.0f);
    return t53;
}

// 0x1d62dc: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1d62dc, u32, sub_1D62DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1d6304: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2D471C, sub_2FD338, sub_308494, sub_308EA4, sub_30921C, sub_309284, sub_309340, sub_309358, sub_30A218
GFUNC(0x1d6304, u32, sub_1D6304, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t22{}, t24{}, t25{}, t28{}, t3{}, t30{}, t31{}, t34{}, t36{}, t37{}, t38{}, t4{}, t41{}, t5{}, t8{}, t9{};
    float t21{}, t27{}, t33{}, t40{}, t7{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_309358(0x1b);
    t4 = (u32)sub_309340(fr + 0, t3);
    t5 = (u32)sub_30921C(fr + 0, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = xr.s1;
    t8 = (u32)sub_30A218(0x18);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t7;
    f16 = 0.0f;
    f17 = 1.0f;
    f18 = 0.20000000298023224f;
    r0 = t8;
    if (t8 == 2) {
        t9 = (u32)sub_30A218(0x1c);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 == 2) {
            t10 = (u32)sub_30A218(0x1d);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 == 2) {
                t11 = (u32)sub_30A218(0x19);
                r0 = t11;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t11 == 2) goto L_1d63f4;
            }
        }
    }
    t12 = (u32)sub_308494(0xa);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 2) goto L_1d643c;
    t14 = (u32)sub_308494(9);
    t15 = xr.r1;
    r0 = t14;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 == 3) goto L_1d6484;
    t16 = (u32)sub_308EA4(4, 2);
    t17 = xr.r1;
    r1 = t17;
    r0 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 == 0) goto L_1d64cc;
    f0 = f18;
    r3 = 0;
    r0 = 0x1f2b;
    r2 = 0;
    r1 = 0;
    goto L_1d6568;
L_1d63f4:
    t18 = (u32)sub_2FD338(0x1f2e, 0, 0, 0, f18, f1);
    t19 = (u32)sub_30921C(fr + 0, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t21 = xr.s1;
    t22 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t21, 0, 0, 0.0f, 0.0f);
    return t22;
L_1d643c:
    t24 = (u32)sub_2FD338(0x1f2d, 0, 0, 0, f18, f1);
    t25 = (u32)sub_30921C(fr + 0, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t27 = xr.s1;
    t28 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t27, 0, 0, 0.0f, 0.0f);
    return t28;
L_1d6484:
    t30 = (u32)sub_2FD338(0x1f2c, 0, 0, 0, f18, f1);
    t31 = (u32)sub_30921C(fr + 0, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t33 = xr.s1;
    t34 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t33, 0, 0, 0.0f, 0.0f);
    return t34;
L_1d64cc:
    t36 = (u32)sub_30A218(0);
    r0 = t36;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    switch (t36) {
        case 0: goto L_1d64f4;
        case 1: goto L_1d650c;
        case 2: goto L_1d6524;
        case 3: goto L_1d653c;
        case 4: goto L_1d6554;
    }
    goto L_1d656c;
L_1d64f4:
    f0 = f18;
    r3 = 0;
    r0 = 0x1f26;
    r2 = 0;
    r1 = 0;
    goto L_1d6568;
L_1d650c:
    f0 = f18;
    r3 = 0;
    r0 = 0x1f27;
    r2 = 0;
    r1 = 0;
    goto L_1d6568;
L_1d6524:
    f0 = f18;
    r3 = 0;
    r0 = 0x1f28;
    r2 = 0;
    r1 = 0;
    goto L_1d6568;
L_1d653c:
    f0 = f18;
    r3 = 0;
    r0 = 0x1f29;
    r2 = 0;
    r1 = 0;
    goto L_1d6568;
L_1d6554:
    f0 = f18;
    r3 = 0;
    r0 = 0x1f2a;
    r2 = 0;
    r1 = 0;
L_1d6568:
    t37 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t37;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1d656c:
    t38 = (u32)sub_30921C(fr + 0, 0x58, 0, r3, f17, f16, 0, 0, f2, f3);
    t40 = xr.s1;
    t41 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t40, 0, 0, 0.0f, 0.0f);
    return t41;
}

// 0x1d65cc: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1d65cc, u32, sub_1D65CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1d65f4: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2D471C, sub_2FD338, sub_308494, sub_308EA4, sub_30921C, sub_309284, sub_309340, sub_309358, sub_30A218
GFUNC(0x1d65f4, u32, sub_1D65F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t22{}, t24{}, t25{}, t28{}, t3{}, t30{}, t31{}, t34{}, t36{}, t37{}, t38{}, t4{}, t41{}, t5{}, t8{}, t9{};
    float t21{}, t27{}, t33{}, t40{}, t7{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_309358(0x1c);
    t4 = (u32)sub_309340(fr + 0, t3);
    t5 = (u32)sub_30921C(fr + 0, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = xr.s1;
    t8 = (u32)sub_30A218(0x18);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t7;
    f16 = 0.0f;
    f17 = 1.0f;
    f18 = 0.20000000298023224f;
    r0 = t8;
    if (t8 == 2) {
        t9 = (u32)sub_30A218(0x1c);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 == 2) {
            t10 = (u32)sub_30A218(0x1d);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 == 2) {
                t11 = (u32)sub_30A218(0x19);
                r0 = t11;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t11 == 2) goto L_1d66e4;
            }
        }
    }
    t12 = (u32)sub_308494(0xa);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 2) goto L_1d672c;
    t14 = (u32)sub_308494(9);
    t15 = xr.r1;
    r0 = t14;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 == 3) goto L_1d6774;
    t16 = (u32)sub_308EA4(4, 2);
    t17 = xr.r1;
    r1 = t17;
    r0 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 == 0) goto L_1d67bc;
    f0 = f18;
    r3 = 0;
    r0 = 0x1f34;
    r2 = 0;
    r1 = 0;
    goto L_1d6858;
L_1d66e4:
    t18 = (u32)sub_2FD338(0x1f37, 0, 0, 0, f18, f1);
    t19 = (u32)sub_30921C(fr + 0, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t21 = xr.s1;
    t22 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t21, 0, 0, 0.0f, 0.0f);
    return t22;
L_1d672c:
    t24 = (u32)sub_2FD338(0x1f36, 0, 0, 0, f18, f1);
    t25 = (u32)sub_30921C(fr + 0, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t27 = xr.s1;
    t28 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t27, 0, 0, 0.0f, 0.0f);
    return t28;
L_1d6774:
    t30 = (u32)sub_2FD338(0x1f35, 0, 0, 0, f18, f1);
    t31 = (u32)sub_30921C(fr + 0, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t33 = xr.s1;
    t34 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t33, 0, 0, 0.0f, 0.0f);
    return t34;
L_1d67bc:
    t36 = (u32)sub_30A218(0);
    r0 = t36;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    switch (t36) {
        case 0: goto L_1d67e4;
        case 1: goto L_1d67fc;
        case 2: goto L_1d6814;
        case 3: goto L_1d682c;
        case 4: goto L_1d6844;
    }
    goto L_1d685c;
L_1d67e4:
    f0 = f18;
    r3 = 0;
    r0 = 0x1f2f;
    r2 = 0;
    r1 = 0;
    goto L_1d6858;
L_1d67fc:
    f0 = f18;
    r3 = 0;
    r0 = 0x1f30;
    r2 = 0;
    r1 = 0;
    goto L_1d6858;
L_1d6814:
    f0 = f18;
    r3 = 0;
    r0 = 0x1f31;
    r2 = 0;
    r1 = 0;
    goto L_1d6858;
L_1d682c:
    f0 = f18;
    r3 = 0;
    r0 = 0x1f32;
    r2 = 0;
    r1 = 0;
    goto L_1d6858;
L_1d6844:
    f0 = f18;
    r3 = 0;
    r0 = 0x1f33;
    r2 = 0;
    r1 = 0;
L_1d6858:
    t37 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t37;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1d685c:
    t38 = (u32)sub_30921C(fr + 0, 0x58, 0, r3, f17, f16, 0, 0, f2, f3);
    t40 = xr.s1;
    t41 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t40, 0, 0, 0.0f, 0.0f);
    return t41;
}

// 0x1d68bc: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1d68bc, u32, sub_1D68BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1d68e4: machine-generated draft
// not decompiled yet: sub_3085D8
GFUNC(0x1d68e4, u32, sub_1D68E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 0x5b8c38;
    t1 = (u32)sub_3085D8(r0 + 0x10, 2, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
    return t1;
}

// 0x1d6914: machine-generated draft
// not decompiled yet: sub_2CC0B0, sub_2CC104, sub_2CC1C0, sub_2CC4F8, sub_2CC50C, sub_2D0190, sub_2D01D0, sub_2D4670, sub_2D46AC, sub_2D471C, sub_2EEFB4, sub_2EF1FC, sub_2F4BA4, sub_2F4C20, sub_2F5220, sub_2F9844, sub_2FD338, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_306494, sub_3064A4, sub_306590, sub_307C54, sub_30804C, sub_3083BC, sub_30845C, sub_308494, sub_3085D8, sub_308980, sub_3091B4, sub_30921C, sub_309330, sub_31B9F4
GFUNC(0x1d6914, u32, sub_1D6914, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t41{}, t42{}, t45{}, t46{}, t47{}, t48{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t62{}, t63{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t9{};
    float t11{}, t44{}, t72{}, t83{};
    const Frame fr(120);   // 120 bytes of locals
    *G<u8>(r0 + 0xeb) = 0;
    *G<u8>(r0 + 0xec) = 0;
    t1 = (u32)sub_308980();
    r4 = r0;
    r7 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    r0 = t1;
    if (t1 >= 2) {
        t2 = (u32)sub_30921C(r4 + 0x10, 0x5b, 0, r3, f17, f16, 0, 0, f2, f3);
        t5 = (u32)sub_308494(0xa);
        *G<u32>(r4 + 0xd8) = ((t5 != 2) ? 0x1ed2 : ((t5 == 2) ? 0x1ed3 : t5));
        t7 = (u32)sub_2D471C(r4, 0, 0, 0);
        t8 = (u32)sub_2D46AC(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t9 = (u32)sub_30921C(r4 + 0x10, 0x5b, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t11 = xr.s1;
        t12 = (u32)sub_2CC50C(r4, 0, 0, 0, 0.0f, t11);
        r2 = 0;
        r1 = 0;
        r0 = t12;
        r3 = 0;
        r14 = 0;
        if (t12 != 0) {
            t13 = (u32)sub_2CC4F8();
            t14 = *G<u32>(r4 + 0xe4);
            r0 = r4;
            r1 = t14;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t13 >= t14) {
                t15 = (u32)sub_2CC1C0(r0, 0, 0, 0, f0);
                r0 = t15;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_1d69e4;
            }
            t16 = (u32)sub_2CC104(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t17 = (u32)sub_2CC0B0(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t17;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_1d69e4:
        t18 = (u32)sub_30921C(r4 + 0x10, 0x58, 0, r3, f17, f16, 0, 0, f2, f3);
        return sub_2D4670(r4);
    }
    t21 = (u32)sub_307C54(0x119);
    t22 = xr.r1;
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f19 = 0.20000000298023224f;
    r6 = 1;
    if (t21 != 0) {
        t23 = (u32)sub_306494();
        t24 = (u32)sub_30845C(fr + 0x14, t23, 0, 0, f0);
        t25 = (u32)sub_2F9844(fr + 0x14, 1, 0, 0, f17, f16, 0, 0, f2, f3);
        t26 = (u32)sub_303F58(2, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
        t27 = (u32)sub_303F0C();
        t28 = (u32)sub_3091B4(fr + 0x14, 0, 0, 0, 180.0f);
        *G<float>(fr + 0x3c) = 3750.0f;
        *G<float>(fr + 0x40) = f16;
        *G<float>(fr + 0x44) = 3510.0f;
        t29 = (u32)sub_2EEFB4(0);
        t31 = (u32)sub_2EF1FC(fr + 0x3c, 3, 1);
        t32 = (u32)sub_3091B4(r4 + 0x10, 0, 0, 0, f16);
        t33 = (u32)sub_303EEC(2, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
        t34 = (u32)sub_303F0C();
        t35 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
        t36 = (u32)sub_2D01D0(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t37 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 4) = f16;
        *G<float>(fr + 8) = 200.0f;
        *G<float>(fr + 0xc) = f16;
        *G<u32>(fr + 0) = fr + 4;
        t39 = (u32)sub_3085D8(r4 + 0x10, 2, 0, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
        t41 = (u32)sub_2F5220(0, 0, 0, 0, 0.699999988079071f);
        t42 = (u32)sub_30921C(r4 + 0x10, 0x5b, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t44 = xr.s1;
        t45 = (u32)sub_2FD338(0x1ed1, 0, 0, 0, f19, t44);
        t46 = (u32)sub_309330(r4 + 0x10);
        *G<float>(fr + 4) = 150.0f;
        *G<float>(fr + 8) = f16;
        *G<float>(fr + 0xc) = f16;
        t47 = (u32)sub_31B9F4(t46, fr + 4, fr + 0x30);
        t48 = (u32)sub_30921C(r4 + 0x10, 0x5a, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r6;
        t51 = (u32)sub_3064A4(r4 + 0x10, 0, 0, 0, 1.5707963705062866f, 0.5f, *G<u32>(fr + 0));
        t52 = (u32)sub_2F4BA4(r4 + 0x10);
        *G<u32>(fr + 0) = r7;
        t53 = (u32)sub_2F4C20(r4 + 0x10, fr + 0x30, 0, 0, f17, f16, *G<u32>(fr + 0));
        t54 = (u32)sub_2F4BA4(r4 + 0x10);
        *G<u32>(fr + 0) = r6;
        t55 = (u32)sub_3064A4(r4 + 0x10, 0, 0, 0, f16, 0.5f, *G<u32>(fr + 0));
        t56 = (u32)sub_2F4BA4(r4 + 0x10);
        t57 = (u32)sub_30921C(r4 + 0x10, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t62 = (u32)sub_3083BC(*G<u32>(*G<u32>(r4 + 0x14) + 0x3c), fr + 0x30, 0);
        *G<u8>(r4 + 0xec) = r6;
        t63 = (u32)sub_2EEFB4(1);
        t65 = (u32)sub_2D0190(r4, 0, 0, 0);
        t66 = (u32)sub_30804C(fr + 0x14, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t67 = xr.r1;
        r0 = t66;
        r1 = t67;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f18 = 0.5f;
        f20 = 0.699999988079071f;
        r5 = fr + 0x30;
    } else {
        t68 = (u32)sub_2D471C(r4, 0, r2, r3);
        t69 = (u32)sub_2D46AC(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t70 = (u32)sub_30921C(r4 + 0x10, 0x5b, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t72 = xr.s1;
        t73 = (u32)sub_2FD338(0x1ecf, 0, 0, 0, f19, t72);
        t74 = (u32)sub_306590(0);
        if (t74 == 0) { *G<u8>(r4 + 0xeb) = r6; }
        t75 = (u32)sub_2CC50C(r4, 0, 0, 0, 0.0f, 0.0f);
        r0 = t75;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t75 != 0) {
            t76 = (u32)sub_2CC4F8();
            t77 = *G<u32>(r4 + 0xe4);
            r0 = r4;
            r1 = t77;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t76 >= t77) {
                t78 = (u32)sub_2CC1C0(r0, 0, 0, 0, f0);
                r0 = t78;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_1d6d70;
            }
            t79 = (u32)sub_2CC104(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t79;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t80 = (u32)sub_2CC0B0(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t80;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_1d6d70:
        t81 = (u32)sub_30921C(r4 + 0x10, 0x58, 0, r3, f17, f16, 0, 0, f2, f3);
        t82 = xr.r1;
        t83 = xr.s1;
        f1 = t83;
        r2 = 0;
        r1 = t82;
        r0 = t81;
        r3 = 0;
        r14 = 0;
    }
    return sub_2D4670(r4);
}

// 0x1d6da0: machine-generated draft
// not decompiled yet: sub_2F82A0, sub_305D18
GFUNC(0x1d6da0, u32, sub_1D6DA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u8>(r0 + 0xeb);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_305D18(0, 1);
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t3 = *G<u8>(r4 + 0xec);
    r0 = t3;
    if (t3 != 0) {
        return sub_2F82A0(2);
    }
    return r0;
}

// 0x1d6ddc: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1d6ddc, u32, sub_1D6DDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1d6e04: machine-generated draft
// not decompiled yet: sub_2CBCDC
GFUNC(0x1d6e04, u32, sub_1D6E04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_2CBCDC(r0, *G<u32>(r0 + 0xd8), r2, r3);
    return t2;
}

// 0x1d6e14: machine-generated draft
// not decompiled yet: sub_2CBCDC
GFUNC(0x1d6e14, u32, sub_1D6E14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_2CBCDC(r0, *G<u32>(r0 + 0xdc), r2, r3);
    return t2;
}

// 0x1d6e24: machine-generated draft
// not decompiled yet: sub_2CBCDC
GFUNC(0x1d6e24, u32, sub_1D6E24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_2CBCDC(r0, *G<u32>(r0 + 0xe0), r2, r3);
    return t2;
}

// 0x1d6e34: machine-generated draft
// not decompiled yet: sub_2CBCDC
GFUNC(0x1d6e34, u32, sub_1D6E34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_2CBCDC(r0, *G<u32>(r0 + 0xe4), r2, r3);
    return t2;
}

// 0x1d6e44: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1d6e44, u32, sub_1D6E44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1d6e6c: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2D471C, sub_2E66E4, sub_2F132C, sub_2F5220, sub_2F9778, sub_2FD338, sub_303FB4, sub_3041FC, sub_30788C, sub_3078A0, sub_307DD0, sub_308494, sub_308C28, sub_308CEC, sub_308F88, sub_30921C, sub_309330, sub_30A218
GFUNC(0x1d6e6c, u32, sub_1D6E6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t6{}, t7{}, t8{}, t9{};
    float t5{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = xr.s1;
    t6 = (u32)sub_30A218(0x18);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t5;
    f16 = 0.0f;
    f17 = 1.0f;
    f18 = 0.20000000298023224f;
    r0 = t6;
    if (t6 == 2) {
        t7 = (u32)sub_30A218(0x19);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 == 2) {
            t8 = (u32)sub_30A218(0x1c);
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t8 == 2) {
                t9 = (u32)sub_30A218(0x1d);
                r0 = t9;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t9 == 2) goto L_1d6f28;
            }
        }
    }
    t10 = (u32)sub_308494(0xa);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 2) goto L_1d6f40;
    t12 = (u32)sub_308494(9);
    r0 = ((t12 != 3) ? 0x202b : ((t12 == 3) ? 0x202c : t12));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f18;
    goto L_1d6f54;
L_1d6f28:
    f0 = f18;
    r3 = 0;
    r0 = 0x202e;
    r2 = 0;
    r1 = 0;
    goto L_1d6f54;
L_1d6f40:
    f0 = f18;
    r3 = 0;
    r0 = 0x202d;
    r2 = 0;
    r1 = 0;
L_1d6f54:
    t14 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    t15 = (u32)sub_2F132C(0x17, 0, 1);
    t16 = (u32)sub_30921C(r4 + 0x10, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t19 = (u32)sub_309330(r4 + 0x10);
    t20 = (u32)sub_3078A0(r4 + 0xd8, t19);
    t21 = (u32)sub_3041FC(r4 + 0xd8, 0, 0, 0, f17);
    t22 = (u32)sub_2E66E4(r4 + 0xd8, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = (u32)sub_30788C(r4 + 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_303FB4(0x4b, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t26 = (u32)sub_2F5220(0, 0, 0, 0, 0.3499999940395355f);
    t27 = (u32)sub_308C28(r4 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t29 = (u32)sub_308CEC(r4 + 0x10, 0);
    t30 = (u32)sub_2F9778(r4 + 0xd8, 0x3e);
    *G<float>(fr + 0) = 20000.0f;
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = 20000.0f;
    t31 = (u32)sub_307DD0(r4 + 0x10, fr + 0);
    t32 = (u32)sub_308F88(r4 + 0x10);
    return t32;
}

// 0x1d7040: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1d7040, u32, sub_1D7040, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{};
    *G<u32>(r0) = 0x4c8fe0;
    t1 = (u32)sub_309284(r0 + 0xd8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 - 0xd8) = 0x4cd43c;
    t3 = (u32)sub_2EE220(t1 - 0xa4, 0, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t3 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t4 - 0x10, 0, 0, 0);
}

// 0x1d707c: machine-generated draft
GFUNC(0x1d707c, u32, sub_1D707C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t6{};
    *G<u8>(r1) = *G<u8>(r0);
    *G<u8>(r1 + 1) = *G<u8>(r0 + 1);
    *G<u8>(r1 + 2) = *G<u8>(r0 + 2);
    *G<u8>(r1 + 3) = *G<u8>(r0 + 3);
    *G<u8>(r1 + 4) = *G<u8>(r0 + 4);
    t6 = *G<u8>(r0 + 5);
    *G<u8>(r1 + 5) = t6;
    return t6;
}

// 0x1d70b0: machine-generated draft
GFUNC(0x1d70b0, u32, sub_1D70B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u8>(r1);
    t2 = *G<u8>(r1 + 1);
    t3 = *G<u8>(r1 + 2);
    t4 = *G<u8>(r1 + 3);
    t5 = *G<u8>(r1 + 4);
    t6 = *G<u8>(r1 + 5);
    *G<u8>(r0) = t1;
    *G<u8>(r0 + 1) = t2;
    *G<u8>(r0 + 2) = t3;
    *G<u8>(r0 + 3) = t4;
    *G<u8>(r0 + 4) = t5;
    *G<u8>(r0 + 5) = t6;
    return r0;
}

// 0x1d70ec: machine-generated draft
// not decompiled yet: sub_2CB410, sub_2CB430, sub_2CB578, sub_2CB620, sub_2D932C, sub_2E970C, sub_2E9824, sub_2F22D0, sub_2F4290, sub_304688, sub_318A78, sub_320C24
GFUNC(0x1d70ec, u32, sub_1D70EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r11{}, r14{};
    float f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t100{}, t102{}, t103{}, t105{}, t107{}, t108{}, t11{}, t110{}, t111{}, t112{}, t113{}, t115{}, t117{}, t118{}, t12{}, t120{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t129{}, t130{}, t132{}, t134{}, t135{}, t137{}, t138{}, t14{}, t141{}, t144{}, t145{}, t146{}, t148{}, t149{}, t150{}, t151{}, t20{}, t21{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t33{}, t39{}, t4{}, t40{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t52{}, t58{}, t59{}, t6{}, t61{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t74{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t87{}, t88{}, t89{}, t9{}, t91{}, t96{}, t98{}, t99{};
    float t140{}, t93{}, t94{};
    bool cnd_1d7768{}, cnd_1d78dc{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 0x37c);
    t4 = vcallx(t1, 2, *G<u32>(*G<u32>(t1) + 8), r2, r3, 0.0f, f1);
    t5 = (u32)sub_2CB620(r0, 0, 0, 0);
    t6 = (u32)sub_320C24(0x7c, 0, 0, 0);
    t7 = xr.r1;
    r4 = r0;
    f16 = 0.0f;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r0 = t6;
    if (t6 != 0) {
        t8 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t8;
        if (t8 != 0) {
            t9 = *G<u32>(r4 + 0x224);
            if (t9 == 0) { *G<u32>(r0) = r6; }
            r2 = t9;
            if (t9 != 0) {
                if (r2 == r0) goto L_1d718c;
                t10 = *G<u32>(r2);
                r1 = t10;
                if (t10 != 0) {
                L_1d7160:
                    if (r1 == r0) goto L_1d718c;
                    t11 = *G<u32>(r1);
                    r2 = r1;
                    r1 = t11;
                    if (t11 != 0) goto L_1d7160;
                }
                *G<u32>(r0) = r6;
                if (r2 != 0) { *G<u32>(r2) = r0; }
                if (r2 != 0) goto L_1d718c;
            }
            *G<u32>(r4 + 0x224) = r0;
        }
    }
L_1d718c:
    *G<u32>(r4 + 0x42c) = r0;
    t12 = *G<u32>(r4 + 0x380);
    *G<u32>(r0 + 0x20) = t12;
    t14 = (u32)sub_2E9824(*G<u32>(t12 + 4), 0x1d74b0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x24) = t14;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
    *G<u32>(r0 + 8) = 0x1d7918;
    *G<u32>(r0 + 0xc) = r4;
    *G<u32>(r0 + 0x70) = 0x34;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
    t20 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t21 = xr.r1;
    r5 = r0;
    r1 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t20;
    if (t20 != 0) {
        t23 = (u32)sub_2D932C(r0, *G<u32>(r4 + 0x380), 0x1d74c4, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t23;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x74) = r0;
    *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 1;
    *G<u32>(r5 + 0x6c) = 0x800;
    t25 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t26 = xr.r1;
    r0 = t25;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 != 0) {
        t27 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t27;
        if (t27 != 0) {
            t28 = *G<u32>(r4 + 0x224);
            if (t28 == 0) { *G<u32>(r0) = r6; }
            r1 = t28;
            if (t28 != 0) {
                if (r1 == r0) goto L_1d7288;
                t29 = *G<u32>(r1);
                r2 = t29;
                if (t29 != 0) {
                L_1d725c:
                    if (r2 == r0) goto L_1d7288;
                    t30 = *G<u32>(r2);
                    r1 = r2;
                    r2 = t30;
                    if (t30 != 0) goto L_1d725c;
                }
                *G<u32>(r0) = r6;
                if (r1 != 0) { *G<u32>(r1) = r0; }
                if (r1 != 0) goto L_1d7288;
            }
            *G<u32>(r4 + 0x224) = r0;
        }
    }
L_1d7288:
    *G<u32>(r4 + 0x430) = r0;
    t31 = *G<u32>(r4 + 0x380);
    *G<u32>(r0 + 0x20) = t31;
    t33 = (u32)sub_2E9824(*G<u32>(t31 + 4), 0x1d74d4, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x24) = t33;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
    *G<u32>(r0 + 8) = 0x1d7b3c;
    *G<u32>(r0 + 0xc) = r4;
    *G<u32>(r0 + 0x70) = 0x34;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
    t39 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t40 = xr.r1;
    r5 = r0;
    r1 = t40;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t39;
    if (t39 != 0) {
        t42 = (u32)sub_2D932C(r0, *G<u32>(r4 + 0x380), 0x1d74e8, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t42;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x74) = r0;
    *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 1;
    *G<u32>(r5 + 0x6c) = 0x400;
    t44 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t45 = xr.r1;
    r0 = t44;
    r1 = ((t44 == 0) ? 0 : t45);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t44 != 0) {
        t46 = (u32)sub_2E970C(r0);
        r1 = t46;
        r3 = 0;
        r14 = 0;
        r0 = t46;
        if (t46 != 0) {
            t47 = *G<u32>(r4 + 0x224);
            if (t47 == 0) { *G<u32>(r1) = r6; }
            r0 = t47;
            if (t47 != 0) {
                if (r0 == r1) goto L_1d7384;
                t48 = *G<u32>(r0);
                r2 = t48;
                if (t48 != 0) {
                L_1d7358:
                    if (r2 == r1) goto L_1d7384;
                    t49 = *G<u32>(r2);
                    r0 = r2;
                    r2 = t49;
                    if (t49 != 0) goto L_1d7358;
                }
                *G<u32>(r1) = r6;
                if (r0 != 0) { *G<u32>(r0) = r1; }
                if (r0 != 0) goto L_1d7384;
            }
            *G<u32>(r4 + 0x224) = r1;
        }
    }
L_1d7384:
    *G<u32>(r4 + 0x434) = r1;
    t50 = *G<u32>(r4 + 0x380);
    *G<u32>(r1 + 0x20) = t50;
    t52 = (u32)sub_2E9824(*G<u32>(t50 + 4), 0x1d74fc, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r1 + 0x24) = t52;
    *G<u32>(r1 + 4) = *G<u32>(r1 + 4) | 2;
    *G<u32>(r1 + 8) = 0x1d7a74;
    *G<u32>(r1 + 0xc) = r4;
    *G<u32>(r1 + 0x70) = 0x34;
    *G<u32>(r1 + 4) = *G<u32>(r1 + 4) | 2;
    t58 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t59 = xr.r1;
    r0 = t58;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = t59;
    if (t58 != 0) {
        t61 = (u32)sub_2D932C(r0, *G<u32>(r4 + 0x380), 0x1d7510, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t61;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x74) = r0;
    *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 1;
    t63 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t64 = xr.r1;
    r0 = t63;
    r1 = ((t63 == 0) ? 0 : t64);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t63 != 0) {
        t65 = (u32)sub_2E970C(r0);
        r1 = t65;
        r3 = 0;
        r14 = 0;
        r0 = t65;
        if (t65 != 0) {
            t66 = *G<u32>(r4 + 0x224);
            if (t66 == 0) { *G<u32>(r1) = r6; }
            r2 = t66;
            if (t66 != 0) {
                if (r2 == r1) goto L_1d7478;
                t67 = *G<u32>(r2);
                r0 = t67;
                if (t67 != 0) {
                L_1d744c:
                    if (r0 == r1) goto L_1d7478;
                    t68 = *G<u32>(r0);
                    r2 = r0;
                    r0 = t68;
                    if (t68 != 0) goto L_1d744c;
                }
                *G<u32>(r1) = r6;
                if (r2 != 0) { *G<u32>(r2) = r1; }
                if (r2 != 0) goto L_1d7478;
            }
            *G<u32>(r4 + 0x224) = r1;
        }
    }
L_1d7478:
    *G<u32>(r4 + 0x438) = r1;
    t69 = *G<u32>(r4 + 0x438);
    t70 = *G<u32>(0x530640);
    t71 = *G<u32>(r4 + 0x380);
    t72 = *G<u8>(t70 + 0x3ff);
    r11 = 0x530640;
    r8 = r4 + 0x438;
    r5 = t69;
    r0 = t71;
    r1 = ((t72 == 0) ? 0x1d753c : ((t72 != 0) ? 0x1d7528 : t72));
    goto L_1d754c;
L_1d754c:
    *G<u32>(r5 + 0x20) = r0;
    t74 = (u32)sub_2E9824(*G<u32>(r0 + 4), r1, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r5 + 0x24) = t74;
    *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 2;
    *G<u32>(r5 + 8) = 0x1d7a08;
    *G<u32>(r5 + 0xc) = r4;
    *G<u32>(r5 + 0x70) = 0x34;
    *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 2;
    t80 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t81 = xr.r1;
    r0 = t80;
    r1 = t81;
    r2 = 0;
    r3 = t80;
    r14 = 0;
    if (t80 != 0) {
        t82 = *G<u32>(r11);
        t83 = *G<u32>(r4 + 0x380);
        t84 = *G<u8>(t82 + 0x3ff);
        t85 = (u32)sub_2D932C(r3, t83, ((t84 == 0) ? 0x499db0 : ((t84 != 0) ? 0x499d9c : r2)), 0, f0, f1, 0, 0, f2, f3);
        r0 = t85;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x74) = r0;
    *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 1;
    t87 = *G<u32>(r11);
    t88 = *G<u32>(r4 + 0x380);
    t89 = (u32)(s32)*G<s8>(t87 + 0x3ff);
    t91 = (u32)sub_2E9824(*G<u32>(t88 + 4), (((t89 ^ 1) == 0) ? 0x499db0 : (((t89 ^ 1) != 0) ? 0x499d9c : r1)), 0, 0, f0, f1, 0, 0, f2, f3);
    t93 = xr.s2;
    t94 = xr.s3;
    *G<u8>(t91 + 0xb7) = *G<u8>(t91 + 0xb7) & 0xfe;
    t96 = *G<u32>(t88 + 4);
    *G<u8>(t96 + 0x1cf) = *G<u8>(t96 + 0x1cf) | 4;
    t98 = *G<u32>(r11);
    t99 = *G<u32>(r4 + 0x394);
    t100 = (u32)sub_2F22D0(t98 + 0xb28, 0, 0, 0, 0.0f, 0.0f, 0, 0, t93, t94);
    r0 = t100;
    r5 = t88;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 1;
    r7 = t99;
    if (t100 <= 3) {
        t102 = (u32)sub_2F22D0(*G<u32>(r11) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t103 = *G<u32>((r4 + (t102 << 2)) + 0x384);
        r0 = r4 + (t102 << 2);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t103;
    }
    t105 = (u32)sub_2F22D0(*G<u32>(r11) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t105;
    r5 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t105 > 4) {
        t107 = (u32)sub_2F22D0(*G<u32>(r11) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t108 = *G<u32>((r4 + (t107 << 2)) + 0x384);
        r0 = r4 + (t107 << 2);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t108;
    }
    t110 = (u32)sub_2CB578(r7, *G<u32>(r4 + 0x42c), 0x80, 1);
    if (r5 != 0) { t111 = *G<u32>(r4 + 0x434); }
    if (r5 == 0) { t112 = *G<u32>(r4 + 0x434); }
    t113 = (u32)sub_2CB578(((r5 != 0) ? r5 : ((r5 == 0) ? t112 : t110)), ((r5 == 0) ? r7 : t111), ((r5 == 0) ? 0x40 : 0x80), ((r5 == 0) ? 0 : 1));
    t115 = (u32)sub_2CB578(*G<u32>(r4 + 0x430), r7, 0x40, 0);
    t117 = (u32)sub_2CB578(*G<u32>(r4 + 0x438), ((r5 == 0) ? r7 : r5), 0x40, 0);
    t118 = *G<u32>(r8);
    t120 = (u32)sub_2CB578(*G<u32>(r4 + 0x42c), t118, 0x20, 1);
    t122 = (u32)sub_2F22D0(*G<u32>(r11) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t122;
    r14 = 0;
    r5 = ((r5 == 0) ? r7 : r5);
    if (t122 <= 4) {
        t123 = *G<u32>(r4 + 0x438);
        t124 = *G<u32>(r4 + 0x388);
        t125 = *G<u8>(t123 + 0x28);
        r0 = t123 + 0x28;
        r1 = t124;
        r2 = 0x80;
        r3 = t125;
        if (t125 < 8) {
            if (r1 != 0) {
                *G<u32>((r0 + (r3 << 3)) + 4) = r2;
                t126 = *G<u8>(r0);
                *G<u32>((r0 + (t126 << 3)) + 8) = r1;
                t127 = *G<u8>(r0);
                *G<u8>(r0) = t127 + 1;
                r3 = r0 + (r3 << 3);
                r2 = r0 + (t126 << 3);
                r1 = t127 + 1;
            }
        }
    }
    r5 = 0;
    r7 = 2;
L_1d7768:
    t129 = (u32)sub_2F22D0(*G<u32>(r11) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    if ((s32)t129 > (s32)r5) { *G<u8>((r4 + r5) + 0x3ef) = r9; }
    if ((s32)t129 <= (s32)r5) { *G<u8>((r4 + r5) + 0x3ef) = r7; }
    cnd_1d7768 = (s32)(r5 + 1) < (s32)8;
    r0 = r4 + r5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_1d7768) goto L_1d7768;
    t130 = (u32)sub_2CB430(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t130;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x4e6488;
    r5 = 1;
L_1d77a8:
    t132 = (u32)sub_2CB410(*G<u32>(r8), r5);
    r1 = r5;
    r0 = t132;
    r2 = 0;
    r14 = 0;
    if (t132 == 0) goto L_1d78dc;
    r2 = r5;
    if (r5 != 0) {
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r6;
        t134 = (u32)sub_304688(*G<u32>(0x540a10), 0x35, r2, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t135 = xr.r1;
        r0 = t134;
        r3 = 0;
        r1 = t135;
        r2 = 0;
        r14 = 0;
    }
L_1d77e4:
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r6;
    *G<u32>(fr + 0xc) = r6;
    *G<u32>(fr + 0x10) = r6;
    t137 = (u32)sub_2F4290(*G<u32>(0x540898), 0, 0x8f6a296b, 0x14238c00, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r4 + 0x43c) = t137;
    t138 = (u32)sub_318A78(t137, 0, 0, 0, 1.0f, f16, 0, 0, 0.0f, 0.0f);
    t140 = xr.s1;
    t141 = *G<u32>(r4 + 0x43c);
    t144 = vcallx(t141, 3, 0, *G<u32>(*G<u32>(t141) + 0xc), 0, 0.0f, t140, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    t145 = (u32)sub_320C24(0x10, 0, 0, 0);
    t146 = xr.r1;
    r0 = t145;
    r3 = 0;
    r2 = 0;
    r1 = t146;
    r14 = 0;
    r5 = r4 + 0x43c;
    if (t145 != 0) {
        *G<u8>(r0 + 8) = *G<u8>(r0 + 8) & 0xfffffffc;
        *G<u32>(r0) = 0x499de4;
        *G<u32>(r0 + 0xc) = r4;
        t148 = *G<u8>(r0 + 8);
        *G<u8>(r0 + 8) = t148 | 1;
        t149 = *G<u32>(r4 + 0x318);
        if (t149 == 0) { *G<u32>(r0 + 4) = r6; }
        r1 = t148 | 1;
        r2 = t149;
        if (t149 != 0) {
            if (r2 == r0) goto L_1d78d0;
            t150 = *G<u32>(r2 + 4);
            r1 = t150;
            if (t150 != 0) {
            L_1d78a4:
                if (r1 == r0) goto L_1d78d0;
                t151 = *G<u32>(r1 + 4);
                r2 = r1;
                r1 = t151;
                if (t151 != 0) goto L_1d78a4;
            }
            *G<u32>(r0 + 4) = r6;
            if (r2 != 0) { *G<u32>(r2 + 4) = r0; }
            if (r2 != 0) goto L_1d78d0;
        }
        *G<u32>(r4 + 0x318) = r0;
    }
L_1d78d0:
    return r0;
L_1d78dc:
    cnd_1d78dc = (s32)(r5 + 1) < (s32)5;
    r5 = r5 + 1;
    if (cnd_1d78dc) goto L_1d77a8;
    goto L_1d77e4;
}

// 0x1d7918: machine-generated draft
// not decompiled yet: sub_2CB3B0
GFUNC(0x1d7918, u32, sub_1D7918, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{};
    bool cnd_1d7968{};
    r5 = r0;
    r6 = 5;
    r4 = 0;
L_1d7928:
    t1 = *G<u8>((r5 + r4) + 0x3ef);
    r0 = t1;
    if (t1 == 1) {
        t2 = *G<u8>((r5 + (r4 << 2)) + 0x3f8);
        r0 = r5 + (r4 << 2);
        r1 = t2;
        if (t2 == 0) {
            *G<u8>(r0 + 0x3f8) = r6;
            *G<u8>(r0 + 0x3f9) = 0;
            *G<u16>(0x3fa + r0) = 0;
            t4 = (u32)sub_2CB3B0(*G<u32>(r0 + 0x35c), 1, 0, 0, f0, f1, 0, 0, f2, f3);
            t5 = xr.r1;
            r3 = 0;
            r1 = t5;
            r0 = t4;
            r2 = 0;
            r14 = 0;
        }
    }
    cnd_1d7968 = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_1d7968) goto L_1d7928;
    *G<u8>(r5 + 0x41d) = 1;
    return 1;
}

// 0x1d7984: machine-generated draft
// not decompiled yet: sub_2CB214, sub_2CB300, sub_303084, sub_303094
GFUNC(0x1d7984, u32, sub_1D7984, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_1d79c8{};
    t1 = *G<u32>(r0 + 0x2cc);
    t2 = *G<u32>(t1 + 0x78);
    t3 = (u32)sub_2CB300(r0, ((t2 == 0) ? 0xffffffff : ((t2 != 0) ? (t2 - 1) : r1)));
    r4 = r0;
    r5 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
L_1d79ac:
    t4 = *G<u32>((r4 + (r1 << 2)) + 0x42c);
    r0 = t4;
    if (t4 == r5) {
        return sub_2CB214(0, r1, 0, r3, f0, f1);
    }
    cnd_1d79c8 = (s32)(r1 + 1) < (s32)4;
    r1 = r1 + 1;
    if (cnd_1d79c8) goto L_1d79ac;
    t5 = *G<u32>(0x540a10);
    t6 = (u32)sub_303094(t5, 9);
    r0 = t6;
    r1 = t6;
    r4 = t5;
    r2 = 0;
    r14 = 0;
    if (t6 != 0) {
        return sub_303084(0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x1d7a08: machine-generated draft
GFUNC(0x1d7a08, u32, sub_1D7A08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x3ec) = 2;
    return r0;
}
