// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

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

// 0x37f850: machine-generated draft
GFUNC(0x37f850, u32, sub_37F850, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_37f85c{};
    r1 = 0xbd4;
    if (r0 != 0) {
        cnd_37f85c = r0 >= 0x1000;
        r0 = ((r0 >= 0x1000) ? 0 : r0);
        if (cnd_37f85c) goto L_37f878;
        r1 = (r1 + (r0 << 4)) + (r0 + (r0 << 5));
        r0 = r0 + (r0 << 5);
    }
    r0 = r1;
L_37f878:
    return r0;
}

// 0x37f880: machine-generated draft
// not decompiled yet: sub_28F790, sub_37FC20
GFUNC(0x37f880, u32, sub_37F880, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_37f904a{}, fl_37f904b{};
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
    t3 = *G<u32>(fr + 0x54);
    t4 = *G<u32>(fr + 0x58);
    t5 = *G<u32>(fr + 0x5c);
    t6 = *G<u8>(r0 + 4);
    t7 = *G<u32>(fr + 0x50);
    r5 = r0;
    r2 = t1;
    r9 = t2;
    r12 = t3;
    r7 = t4;
    r8 = t5;
    r14 = t7;
    r0 = t6;
    if (t6 != 0) {
        t8 = *G<u32>(r5);
        t9 = *G<u8>(t8 + 0x324);
        t10 = *G<u32>(t8 + 0x310);
        r4 = t8;
        r3 = t8 + 0x300;
        r0 = t9;
        r6 = t10;
        if (t9 != 0) goto L_37f9fc;
        t11 = *G<u8>(r4 + 0x69c);
        r0 = t11;
        if (t11 == 0) goto L_37fa24;
        t12 = *G<u32>(r4 + 0xa74);
        t13 = *G<u32>(r4 + 0xa78);
        r0 = t12;
        r1 = t13;
        if (t12 <= t13) goto L_37fa24;
        t14 = *G<u32>(r4 + 0x314);
        t15 = *G<u32>(r4 + 0x318);
        r1 = t14;
        r10 = t15;
        r0 = ((t15 <= (t14 + (t14 & 1))) ? 0xfffffff7 : (t14 & 1));
        r11 = t14 + (t14 & 1);
        if (t15 <= (t14 + (t14 & 1))) goto L_37fa28;
        if (r0 != 0) { *G<u8>(r6 + r1) = ((r0 != 0) ? 0 : r10); }
        fl_37f904a = r2;
        fl_37f904b = 0x20001;
        r10 = 0x20001;
        r1 = r2 - 0x20001;
        if (r2 != 0x20001) {
            if ((s32)fl_37f904a < (s32)fl_37f904b) {
                if (r2 == 0) goto L_37f94c;
                r1 = r2 - 0x10001;
                if (((r2 - 0x10000) == 1) || ((r2 - 0x10001) == 1)) goto L_37f964;
                goto L_37fa10;
            }
            if ((r1 != 1) && (r1 != 2)) goto L_37fa10;
        }
    L_37f94c:
        t16 = *G<u32>(r5);
        t17 = *G<u8>(t16 + 0xa92);
        if (t17 == 0) { t18 = *G<u32>(t16 + 0xa70); }
        r1 = ((t17 == 0) ? t18 : t16);
        r10 = t17;
        if ((t17 != 0) || (((t17 == 0) ? t18 : t16) != r2)) goto L_37fa10;
    L_37f964:
        *G<u32>(*G<u32>(r5) + 0xa6c) = r2;
        *G<u8>(*G<u32>(r5) + 0xa93) = r9;
        t21 = *G<u32>(r4 + 0x318);
        *G<u32>(fr + 0x18) = r5 + 8;
        *G<u32>(fr + 0xc) = r12;
        *G<u32>(fr + 0x10) = r7;
        *G<u32>(fr + 0x14) = r8;
        t22 = *G<u32>(fr + 0x24);
        t23 = *G<u32>(fr + 0x28);
        *G<u32>(fr + 0) = t22;
        *G<u32>(fr + 4) = t23;
        *G<u32>(fr + 8) = r14;
        t24 = *G<u32>(r4 + 0x314);
        t25 = *G<u32>(r4 + 0x310);
        t26 = *G<u32>(r5);
        t28 = (u32)sub_37FC20(t26, (t25 + t24) + r0, t21 - (t24 + r0), *G<u32>(fr + 0x20), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r9 = t21;
        r0 = t28;
        r14 = 0;
        if (t28 == 0) goto L_37f9fc;
        t29 = *G<u32>(r4 + 0x310);
        t30 = *G<u32>(r4 + 0x314);
        *G<u32>(r4 + 0x310) = r6;
        *G<u32>(r4 + 0x314) = t30 + (t29 - r6);
        *G<u32>(r4 + 0x318) = r9;
        t31 = (u32)sub_28F790(r5);
        t32 = *G<u32>(r4 + 0x314);
        r1 = 0;
        r0 = t32;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
L_37f9fc:
    t33 = (u32)sub_28F790(r5);
    return 0;
L_37fa10:
    t34 = *G<u8>(r3 + 0x24);
    r0 = 0xfffffff9;
    if (t34 != 0) goto L_37f9fc;
    goto L_37fa28;
L_37fa24:
    r0 = 0xfffffff8;
L_37fa28:
    *G<u8>(r4 + 0x324) = r0;
    goto L_37f9fc;
}

// 0x37fa34: machine-generated draft
// not decompiled yet: sub_28F790, sub_28F7D8, sub_31F33C, sub_37FC20, sub_38A93C, sub_38A998
GFUNC(0x37fa34, u32, sub_37FA34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11, u32 a12, u32 a13)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t35{}, t36{}, t37{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_37fb18{};
    u32 fl_37fae0a{}, fl_37fae0b{};
    const Frame fr(120, 40);   // 80 bytes of locals, 10 stack arguments
    *G<u32>(fr + 80) = a4;
    *G<u32>(fr + 84) = a5;
    *G<u32>(fr + 88) = a6;
    *G<u32>(fr + 92) = a7;
    *G<u32>(fr + 96) = a8;
    *G<u32>(fr + 100) = a9;
    *G<u32>(fr + 104) = a10;
    *G<u32>(fr + 108) = a11;
    *G<u32>(fr + 112) = a12;
    *G<u32>(fr + 116) = a13;
    *G<u32>(fr + 28) = r0;
    *G<u32>(fr + 32) = r1;
    *G<u32>(fr + 36) = r2;
    *G<u32>(fr + 40) = r3;
    t1 = *G<u32>(fr + 0x68);
    t2 = *G<u32>(fr + 0x6c);
    t3 = *G<u8>(r0 + 4);
    t4 = *G<u32>(fr + 0x74);
    t5 = *G<u32>(fr + 0x50);
    t6 = *G<u32>(fr + 0x64);
    r4 = r0;
    r7 = t1;
    r8 = t2;
    r9 = t4;
    r10 = t5;
    r11 = t6;
    r0 = t3;
    if (t3 != 0) {
        if (r7 == 0) goto L_37fbfc;
        if (r7 >= 0x1000) goto L_37fbfc;
        t7 = *G<u32>(r4);
        t8 = *G<u32>(t7 + 0xa68);
        r6 = t7;
        r5 = t8;
        if (t8 < r7) goto L_37fbfc;
        r1 = 0xbd4;
        if (r5 != 0) {
            t9 = ((r5 < 0x1000) ? (((r5 >= 0x1000) ? 0 : ((r5 < 0x1000) ? (r5 + (r5 << 5)) : r1)) + ((r5 < 0x1000) ? (r1 + (r5 << 4)) : r0)) : ((r5 >= 0x1000) ? 0 : ((r5 < 0x1000) ? (r5 + (r5 << 5)) : r1)));
            r0 = ((r5 < 0x1000) ? (r1 + (r5 << 4)) : r0);
            r1 = t9;
        }
        t10 = (u32)sub_31F33C(r6, r1);
        r0 = r6 + 0xbd4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r5 != 0) {
            *G<u32>(r6 + 0xa60) = r0;
            *G<u32>(r6 + 0xa64) = r0 + (r5 << 4);
            *G<u32>(r6 + 0xa68) = r5;
            t11 = (u32)sub_38A93C(r6);
            t12 = (u32)sub_38A998(r6);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t13 = (u32)sub_28F7D8(r6);
        fl_37fae0a = r8;
        fl_37fae0b = 0x20001;
        r0 = r8 - 0x20001;
        r1 = 0x20001;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r8 != 0x20001) {
            if ((s32)fl_37fae0a < (s32)fl_37fae0b) {
                if (r8 != 0) goto L_37fb24;
                goto L_37fb60;
            }
            if (r0 == 1) goto L_37fb3c;
            if (r0 == 2) goto L_37fb60;
            cnd_37fb18 = (r0 - 0xff00) == 0xff;
            r0 = r0 - 0xffff;
            if (cnd_37fb18) goto L_37fb48;
        L_37fb24:
            t14 = *G<u32>(r4);
            t15 = *G<u8>(t14 + 0x324);
            r0 = t14;
            r1 = 0xfffffff9;
            r2 = t15;
            if (t15 != 0) goto L_37fbe8;
            goto L_37fc10;
        L_37fb3c:
            if (r7 < 2) goto L_37fbfc;
            goto L_37fb60;
        L_37fb48:
            if (r7 > 3) goto L_37fbfc;
            t16 = *G<u32>(r4);
            *G<u8>(t16 + 0xa92) = 1;
            r1 = t16;
            r0 = 1;
            r9 = 0;
        }
    L_37fb60:
        t17 = *G<u32>(r4);
        t18 = *G<u32>(fr + 0x70);
        t19 = *G<u32>(fr + 0x60);
        t20 = *G<u32>(fr + 0x5c);
        *G<u32>(t17 + 0xa74) = r7;
        *G<u32>(*G<u32>(r4) + 0xa6c) = r8;
        *G<u32>(*G<u32>(r4) + 0xa70) = r8;
        *G<u8>(*G<u32>(r4) + 0xa90) = t18;
        *G<u8>(*G<u32>(r4) + 0xa91) = r9;
        *G<u32>(fr + 0xc) = t20;
        *G<u32>(fr + 0x18) = r4 + 8;
        *G<u32>(fr + 0x10) = t19;
        *G<u32>(fr + 0x14) = r11;
        t25 = *G<u32>(fr + 0x54);
        t26 = *G<u32>(fr + 0x58);
        *G<u32>(fr + 0) = r10;
        *G<u32>(fr + 4) = t25;
        *G<u32>(fr + 8) = t26;
        t27 = *G<u32>(fr + 0x20);
        t28 = *G<u32>(fr + 0x24);
        t29 = *G<u32>(fr + 0x28);
        t31 = (u32)sub_37FC20(*G<u32>(r4), t27, t28, t29, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r0 = t31;
        r1 = 0;
        r2 = 0;
        r5 = fr + 0x20;
        r14 = 0;
        if (t31 == 0) goto L_37fbe8;
        t32 = (u32)sub_28F790(r4);
        r0 = *G<u32>(*G<u32>(r4) + 0x314);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
L_37fbe8:
    t35 = (u32)sub_28F790(r4);
    return 0;
L_37fbfc:
    t36 = *G<u32>(r4);
    t37 = *G<u8>(t36 + 0x324);
    r0 = t36;
    r1 = 0xfffffffa;
    r2 = t37;
    if (t37 != 0) goto L_37fbe8;
L_37fc10:
    *G<u8>(r0 + 0x324) = r1;
    goto L_37fbe8;
}

// 0x37fc20: machine-generated draft
// not decompiled yet: sub_28F364, sub_37FD24, sub_3825AC, sub_383060
GFUNC(0x37fc20, u32, sub_37FC20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(96, 32);   // 64 bytes of locals, 8 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    *G<u32>(fr + 72) = a6;
    *G<u32>(fr + 76) = a7;
    *G<u32>(fr + 80) = a8;
    *G<u32>(fr + 84) = a9;
    *G<u32>(fr + 88) = a10;
    *G<u32>(fr + 92) = a11;
    t1 = *G<u32>(fr + 0x50);
    t2 = *G<u32>(fr + 0x54);
    t3 = *G<u32>(fr + 0x58);
    t4 = *G<u32>(fr + 0x40);
    t5 = *G<u32>(fr + 0x44);
    t6 = *G<u32>(fr + 0x48);
    t7 = *G<u32>(fr + 0x4c);
    t8 = *G<u32>(t3 + 0x38);
    r4 = r0;
    r10 = t8;
    r8 = t1;
    r5 = t3;
    r12 = t4;
    r6 = t5;
    r7 = t6;
    r9 = t7;
    r0 = t2;
    if (t8 != 0) {
        t9 = *G<u8>(r4 + 0x324);
        if (t9 == 0) { *G<u8>(r4 + 0x324) = 0xffffff81; }
        r1 = t9;
        r0 = 0xffffff81;
    } else {
        *G<u32>(r4 + 0xbc4) = r1;
        *G<u8>(r4 + 0x69c) = 1;
        *G<u32>(fr + 0x10) = r8;
        *G<u32>(fr + 0) = r12;
        *G<u32>(fr + 0x14) = r0;
        *G<u32>(fr + 0x18) = r5;
        *G<u32>(fr + 4) = r6;
        *G<u32>(fr + 8) = r7;
        *G<u32>(fr + 0xc) = r9;
        t10 = (u32)sub_37FD24(r4, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r10 = fr + 4;
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 != 0) {
            *G<u32>(r4 + 0xbc8) = r0;
            t11 = (u32)sub_3825AC(r4, r5);
            t12 = xr.r1;
            r1 = t12;
            r0 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t11 != 0) {
                t13 = *G<u32>(r4 + 0x310);
                *G<u32>(r4 + 0xbcc) = t13 + *G<u32>(r4 + 0x314);
                t15 = (u32)sub_28F364(r4, 0, 0, 0, f0);
                r0 = t15;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t15 != 0) {
                    t16 = (u32)sub_383060(r4, 0);
                    r1 = 0;
                    r0 = t16;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t16 != 0) {
                        t17 = *G<u32>(r4 + 0xbcc);
                        t18 = *G<u32>(r4 + 0x310);
                        *G<u32>(r4 + 0xbd0) = (t18 + *G<u32>(r4 + 0x314)) - t17;
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}

// 0x37fd24: machine-generated draft
// not decompiled yet: sub_28F364, sub_3212A4, sub_380A40, sub_381BBC, sub_382CE8, sub_3835B4
GFUNC(0x37fd24, u32, sub_37FD24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t35{}, t38{}, t39{}, t4{}, t40{}, t42{}, t44{}, t45{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t6{}, t7{}, t8{};
    float t43{};
    bool cnd_37fefc{}, cnd_37ff0c{}, cnd_37ff1c{};
    const Frame fr(144, 32);   // 112 bytes of locals, 8 stack arguments
    *G<u32>(fr + 112) = a4;
    *G<u32>(fr + 116) = a5;
    *G<u32>(fr + 120) = a6;
    *G<u32>(fr + 124) = a7;
    *G<u32>(fr + 128) = a8;
    *G<u32>(fr + 132) = a9;
    *G<u32>(fr + 136) = a10;
    *G<u32>(fr + 140) = a11;
    *G<u32>(fr + 60) = r0;
    *G<u32>(fr + 64) = r1;
    *G<u32>(fr + 68) = r2;
    *G<u32>(fr + 72) = r3;
    t1 = *G<u32>(fr + 0x70);
    t2 = *G<u32>(fr + 0x74);
    t3 = *G<u32>(fr + 0x84);
    t4 = *G<u32>(fr + 0x88);
    t5 = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0x38) = r0 + 0x300;
    t6 = *G<u32>(fr + 0x40);
    t7 = *G<u32>(fr + 0x44);
    *G<u32>(fr + 0x30) = t6 + t7;
    t8 = *G<u32>(t4 + 0x10);
    r4 = r0;
    r5 = t1;
    r7 = t2;
    r6 = t3;
    r9 = t4;
    r1 = t7;
    r8 = t8;
    r0 = t6 + t7;
    if ((t5 & 3) != 0) {
        t10 = *G<u8>(*G<u32>(fr + 0x38) + 0x24);
        r0 = 0xfffffffd;
        if (t10 != 0) goto L_38011c;
        goto L_38015c;
    }
    t11 = *G<u32>(r9 + 0x38);
    r0 = t11;
    if (t11 != 0) {
        if (r1 >= 0x32000) goto L_37fe04;
        if (r5 != 0x280) {
            if ((r5 != 0xa0) || (r7 != 0x78)) goto L_37fe04;
        } else {
            if (r7 != 0x1e0) goto L_37fe04;
        }
        if (r6 == 0) goto L_37fe04;
    }
    *G<u8>(r4 + 0x69d) = r6;
    r1 = *G<u32>(fr + 0x7c);
    if (r5 == 0) goto L_37fe44;
    if (r5 >= 0x10000) goto L_37fe44;
    if (r7 == 0) goto L_37fe44;
    if (r7 >= 0x10000) goto L_37fe44;
    r2 = r5;
    r0 = r5 | r7;
    if (r1 == 1) goto L_37fe1c;
    if (r1 == 2) goto L_37fe28;
    if (r1 != 3) goto L_37fe44;
    goto L_37fe34;
L_37fe04:
    t14 = *G<u8>(*G<u32>(fr + 0x38) + 0x24);
    r0 = 0xfffffffe;
    if (t14 != 0) goto L_38011c;
    goto L_38015c;
L_37fe1c:
    if ((r0 & 7) != 0) goto L_37fe44;
    goto L_37fe5c;
L_37fe28:
    if ((r0 & 0xf) != 0) goto L_37fe44;
    goto L_37fe5c;
L_37fe34:
    r1 = r2 & 0xf;
    r0 = (r7 & 7) | (r2 & 0xf);
    if (((r7 & 7) | (r2 & 0xf)) == 0) goto L_37fe5c;
L_37fe44:
    t16 = *G<u8>(*G<u32>(fr + 0x38) + 0x24);
    r0 = 0xfffffffe;
    if (t16 != 0) goto L_38011c;
    goto L_38015c;
L_37fe5c:
    t17 = *G<u32>(fr + 0x80);
    r0 = t17;
    r8 = ((t17 == 0) ? (r8 & 0xfffffffe) : r8);
    if (t17 != 0) {
        t18 = (((r0 != 2) && (r0 != 4)) ? (r0 == 6) : ((r0 == 2) || (r0 == 4)));
        r8 = ((t18 != 0) ? (r8 & 0xfffffff8) : r8);
    }
    t19 = *G<u32>(fr + 0x40);
    t20 = (u32)sub_382CE8(r4, r9, r6);
    t21 = xr.r1;
    r0 = t20;
    r8 = ((r8 < r5) ? r5 : r8);
    r10 = (t19 + 3) & 0xfffffffc;
    r2 = 0;
    r1 = t21;
    r3 = 0;
    r14 = 0;
    if (r6 != 0) {
        t22 = *G<u32>(r9 + 8);
        *G<u32>(fr + 0x24) = t22;
        t23 = *G<u32>(r9 + 0xc);
        t24 = *G<u8>(r9 + 0x7b);
        r0 = t22;
        r14 = t23;
        r1 = t24;
        if (t22 != 0) {
            if (r0 < 0x10000) {
                if (r14 != 0) {
                    if (r14 < 0x10000) {
                        r2 = r1;
                        if (r1 != 1) {
                            if (r2 == 2) goto L_37ff0c;
                            if (r1 != 3) goto L_37ff2c;
                            goto L_37ff1c;
                        }
                        cnd_37fefc = ((r0 | r14) & 7) != 0;
                        r0 = r0 | r14;
                        if (cnd_37fefc) goto L_37ff2c;
                        goto L_37ff3c;
                    L_37ff0c:
                        cnd_37ff0c = ((r0 | r14) & 0xf) != 0;
                        r0 = r0 | r14;
                        if (cnd_37ff0c) goto L_37ff2c;
                        goto L_37ff3c;
                    L_37ff1c:
                        cnd_37ff1c = ((r14 & 7) | (r0 & 0xf)) == 0;
                        r2 = r0 & 0xf;
                        r0 = (r14 & 7) | (r0 & 0xf);
                        if (cnd_37ff1c) goto L_37ff3c;
                    }
                }
            }
        }
    L_37ff2c:
        *G<u32>(fr + 0x24) = 0xa0;
        r0 = 0xa0;
        r14 = 0x78;
        r1 = 3;
    L_37ff3c:
        t25 = *G<u32>(fr + 0x30);
        r0 = t25;
        r2 = r10 + 0x89e;
        if ((r10 + 0x89e) > t25) goto L_380128;
        t26 = *G<u32>(fr + 0x80);
        *G<u32>(fr + 0x20) = r10;
        r0 = t26;
        r6 = r10 + 0x200;
        r10 = r10 + 0x89c;
        if (t26 != 2) {
            if (!((r0 == 3) || (r0 == 4))) {
                if (!((r0 == 5) || (r0 == 6))) {
                    if ((r0 != 7) && (r0 != 8)) goto L_37ff94;
                }
            }
        }
        r0 = 1;
    L_37ff94:
        *G<u8>(r10) = 0xff;
        *G<u8>(r10 + 1) = 0xd8;
        *G<u8>(r6 + 0x321) = 0;
        *G<u32>(fr + 0xc) = r1;
        *G<u32>(fr + 0x18) = r9;
        *G<u32>(fr + 0x10) = r0;
        *G<u32>(fr + 0x14) = 0x10;
        t27 = *G<u32>(fr + 0x78);
        t28 = *G<u32>(fr + 0x24);
        *G<u32>(fr + 8) = ((t27 >= 0x46) ? 0x46 : ((t27 < 0x46) ? t27 : r1));
        *G<u32>(fr + 0) = t28;
        *G<u32>(fr + 4) = r14;
        t29 = *G<u32>(fr + 0x30);
        t31 = (u32)sub_380A40(r6, r10 + 2, (t29 - r10) - 2, *G<u32>(fr + 0x20), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t32 = *G<u32>(fr + 0x40);
        r3 = 0;
        r2 = 0;
        r11 = ((t32 + 3) & 0xfffffffc) + 0x500;
        r0 = t31;
        r1 = (t32 + 3) & 0xfffffffc;
        r14 = 0;
        if (t31 == 0) goto L_380140;
        *G<u32>(r6 + 0x32c) = *G<u32>(r6 + 0x300);
        t35 = *G<u32>(0x4be6dc + (*G<u32>(fr + 0x80) << 2));
        *G<u32>(r6 + 0x300) = t35;
        r0 = t35;
        r1 = 0x4be6dc;
        if (t35 == 0) goto L_380140;
        *G<u32>(r6 + 0x330) = *G<u32>(fr + 0x20);
        *G<u32>(r6 + 0x334) = *G<u32>(fr + 0x48);
        *G<u16>(r11 + 0x38) = r5;
        *G<u16>(r11 + 0x3a) = r7;
        *G<u32>(r6 + 0x33c) = r8;
        t38 = (u32)sub_28F364(r6, 0, 0, 0, f0);
        r0 = t38;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t38 == 0) goto L_380140;
        r6 = r0 + 2;
        if (((r0 + 2) & 1) != 0) {
            t39 = *G<u32>(fr + 0x30);
            r0 = t39;
            r1 = (r10 + r6) + 1;
            if (((r10 + r6) + 1) > t39) goto L_380128;
            *G<u8>(r10 + r6) = 0;
            r0 = 0;
            r6 = r6 + 1;
        }
        t40 = (u32)sub_3835B4(r4);
        *G<u32>(r4 + 0x6a0) = t40;
        *G<u32>(r4 + 0x6bc) = r6;
        t42 = (u32)sub_3212A4(t40 + (*G<u32>(fr + 0x40) + 4), r10, r6);
        t43 = xr.s1;
        r0 = t42;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t43;
    }
    t44 = *G<u32>(fr + 0x7c);
    t45 = *G<u32>(fr + 0x80);
    *G<u32>(fr + 0xc) = t44;
    *G<u32>(fr + 0x10) = t45;
    *G<u32>(fr + 0x14) = r8;
    *G<u32>(fr + 0x18) = r9;
    *G<u32>(fr + 8) = *G<u32>(fr + 0x78);
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r7;
    t47 = *G<u32>(fr + 0x40);
    t48 = *G<u32>(fr + 0x44);
    t50 = (u32)sub_380A40(r4, t47, t48, *G<u32>(fr + 0x48), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t50;
    r1 = 0;
    r2 = 0;
    r6 = fr + 0x40;
    r3 = 0;
    r14 = 0;
    if (t50 != 0) {
        t51 = (u32)sub_381BBC(r4);
        r0 = t51;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t51 != 0) {
            t52 = *G<u8>(r4 + 0x69c);
            if (t52 != 0) { t53 = *G<u32>(r4 + 0x314); }
            r0 = ((t52 != 0) ? t53 : t52);
            if (t52 != 0) goto L_380120;
            return sub_28F364(r4, 0, 0, 0, f0);
        }
    }
L_38011c:
    r0 = 0;
L_380120:
    return r0;
L_380128:
    t55 = *G<u8>(*G<u32>(fr + 0x38) + 0x24);
    r0 = 0xfffffff7;
    if (t55 != 0) goto L_38011c;
    goto L_38015c;
L_380140:
    t56 = *G<u32>(fr + 0x38);
    t57 = (u32)(s32)*G<s8>(r11 + 0x24);
    t58 = *G<u8>(t56 + 0x24);
    r1 = t58;
    r0 = ((t57 == 0) ? 0xffffff81 : t57);
    if (t58 != 0) goto L_38011c;
L_38015c:
    *G<u8>(r4 + 0x324) = r0;
    goto L_38011c;
}

// 0x380168: machine-generated draft
// not decompiled yet: sub_3227A0
GFUNC(0x380168, u32, sub_380168, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_380238{}, cnd_380298{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 24) = r0;
    *G<u32>(fr + 28) = r1;
    *G<u32>(fr + 32) = r2;
    t1 = *G<u8>(r0 + 0x323);
    t2 = *G<u8>(r0 + 0x322);
    t3 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0) = t2 << 3;
    *G<u32>(fr + 8) = (t3 + 1) * (t1 << 3);
    *G<u32>(fr + 0xc) = r0 + 0x300;
    t4 = *G<u16>(r0 + 0x338);
    t5 = *G<u16>(r0 + 0x30c);
    t6 = (u32)sub_3227A0(t4 << 4, t5);
    t8 = *G<u32>(fr + 0x1c);
    t9 = *G<u32>(fr + 0);
    *G<u32>(fr + 4) = ((((t8 + 1) * t9) - t5) * t6) + (t4 << 4);
    r4 = r0;
    r3 = 0;
    r2 = 0;
    r6 = t1 << 3;
    r1 = ((t8 + 1) * t9) - t5;
    r8 = t4;
    r7 = t5;
    r14 = 0;
    r5 = t6;
    r0 = ((((t8 + 1) * t9) - t5) * t6) + (t4 << 4);
    if ((t1 << 3) != 0) {
        t10 = *G<u32>(fr + 0);
        *G<u32>(fr + 0x10) = t10 + 1;
        r0 = t10 + 1;
    L_3801ec:
        *G<u32>(fr + 8) = *G<u32>(fr + 8) - 1;
        t13 = *G<u16>(*G<u32>(fr + 0xc) + 0x3a);
        t14 = *G<u32>(fr + 8);
        t17 = (u32)sub_3227A0((t13 * t14) << 4, *G<u16>(*G<u32>(fr + 0xc) + 0xe));
        t19 = *G<u32>(r4 + 0x33c);
        t20 = *G<u32>(fr + 0);
        t21 = *G<u32>(fr + 4);
        t22 = ((((t20 + 0x80000001) < t20) && ((t20 + 0x80000001) != 0)) ? ((r6 - 1) << 5) : (t17 >> 4));
        r0 = t20;
        r6 = r6 - 1;
        r1 = t21;
        r2 = t19;
        r3 = t22;
        r14 = 0;
        r12 = (t17 >> 4) * t19;
        if (!(((t20 + 0x80000001) >= t20) || ((t20 + 0x80000001) == 0))) {
        L_380238:
            t23 = *G<u32>(r4 + 0x334);
            t24 = *G<u32>(r4 + 0x330);
            t25 = (r12 + ((r1 - r5) >> 4)) + ((r12 + ((r1 - r5) >> 4)) << 1);
            t26 = *G<u8>((t23 + t25) + 2);
            t27 = *G<u8>((t23 + t25) + 1);
            t28 = *G<u8>(t23 + t25);
            *G<u16>(t24 + (r3 + ((r0 - 1) << 1))) = (((t26 >> 3) << 0xb) | ((t27 >> 2) << 5)) | (t28 >> 3);
            cnd_380238 = r0 != 1;
            r1 = r1 - r5;
            r2 = (((t26 >> 3) << 0xb) | ((t27 >> 2) << 5)) | (t28 >> 3);
            r8 = r3 + ((r0 - 1) << 1);
            r7 = t24;
            r9 = ((t26 >> 3) << 0xb) | ((t27 >> 2) << 5);
            r10 = t27 >> 2;
            r0 = r0 - 1;
            if (cnd_380238) goto L_380238;
        } else {
            t29 = *G<u32>(fr + 0x10);
            r7 = t29;
            r3 = 1;
            r8 = (((s32)t29 > (s32)1) ? (r6 << 5) : r8);
            if ((s32)t29 > (s32)1) {
            L_380298:
                t30 = *G<u32>(r4 + 0x334);
                t31 = *G<u32>(r4 + 0x330);
                t32 = (r12 + ((r1 - r5) >> 4)) + ((r12 + ((r1 - r5) >> 4)) << 1);
                t33 = *G<u8>((t30 + t32) + 2);
                t34 = *G<u8>((t30 + t32) + 1);
                t35 = *G<u8>(t30 + t32);
                *G<u16>(t31 + (r8 + ((r0 - 1) << 1))) = (((t33 >> 3) << 0xb) | ((t34 >> 2) << 5)) | (t35 >> 3);
                cnd_380298 = (s32)r7 > (s32)(r3 + 1);
                r1 = r1 - r5;
                r2 = (((t33 >> 3) << 0xb) | ((t34 >> 2) << 5)) | (t35 >> 3);
                r9 = ((t33 >> 3) << 0xb) | ((t34 >> 2) << 5);
                r14 = t31;
                r10 = t34 >> 2;
                r11 = r8 + ((r0 - 1) << 1);
                r3 = r3 + 1;
                r0 = r0 - 1;
                if (cnd_380298) goto L_380298;
            }
        }
        if (r6 != 0) goto L_3801ec;
    }
    t36 = *G<u8>(r4 + 0x323);
    t37 = *G<u32>(fr + 0x20);
    t38 = *G<u8>(r4 + 0x322);
    t39 = *G<u32>(r4 + 0x330);
    *G<u32>(r4 + 0x308) = t39 - ((((t36 * t37) << 7) + ((t38 * *G<u32>(fr + 0x1c)) << 3)) << 1);
    t41 = *G<u32>(r4 + 0x32c);
    t42 = *G<u32>(fr + 0x1c);
    return fcall(t41, r4, t42, *G<u32>(fr + 0x20), 0);
}

// 0x380338: machine-generated draft
// not decompiled yet: sub_3227A0
GFUNC(0x380338, u32, sub_380338, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_380408{}, cnd_380464{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 24) = r0;
    *G<u32>(fr + 28) = r1;
    *G<u32>(fr + 32) = r2;
    t1 = *G<u8>(r0 + 0x323);
    t2 = *G<u8>(r0 + 0x322);
    t3 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0) = t2 << 3;
    *G<u32>(fr + 8) = (t3 + 1) * (t1 << 3);
    *G<u32>(fr + 0xc) = r0 + 0x300;
    t4 = *G<u16>(r0 + 0x338);
    t5 = *G<u16>(r0 + 0x30c);
    t6 = (u32)sub_3227A0(t4 << 4, t5);
    t8 = *G<u32>(fr + 0x1c);
    t9 = *G<u32>(fr + 0);
    *G<u32>(fr + 4) = ((((t8 + 1) * t9) - t5) * t6) + (t4 << 4);
    r4 = r0;
    r3 = 0;
    r2 = 0;
    r6 = t1 << 3;
    r1 = ((t8 + 1) * t9) - t5;
    r8 = t4;
    r7 = t5;
    r14 = 0;
    r5 = t6;
    r0 = ((((t8 + 1) * t9) - t5) * t6) + (t4 << 4);
    if ((t1 << 3) != 0) {
        t10 = *G<u32>(fr + 0);
        *G<u32>(fr + 0x10) = t10 + 1;
        r0 = t10 + 1;
    L_3803bc:
        *G<u32>(fr + 8) = *G<u32>(fr + 8) - 1;
        t13 = *G<u16>(*G<u32>(fr + 0xc) + 0x3a);
        t14 = *G<u32>(fr + 8);
        t17 = (u32)sub_3227A0((t13 * t14) << 4, *G<u16>(*G<u32>(fr + 0xc) + 0xe));
        t19 = *G<u32>(r4 + 0x33c);
        t20 = *G<u32>(fr + 0);
        t21 = *G<u32>(fr + 4);
        t22 = ((((t20 + 0x80000001) < t20) && ((t20 + 0x80000001) != 0)) ? ((r6 - 1) << 5) : (t17 >> 4));
        r0 = t20;
        r6 = r6 - 1;
        r1 = t21;
        r2 = t19;
        r3 = t22;
        r14 = 0;
        r12 = (t17 >> 4) * t19;
        if (!(((t20 + 0x80000001) >= t20) || ((t20 + 0x80000001) == 0))) {
        L_380408:
            t23 = *G<u32>(r4 + 0x334);
            t24 = *G<u32>(r4 + 0x330);
            t25 = (r12 + ((r1 - r5) >> 4)) + ((r12 + ((r1 - r5) >> 4)) << 1);
            t26 = *G<u8>(t23 + t25);
            t27 = *G<u8>((t23 + t25) + 1);
            t28 = *G<u8>((t23 + t25) + 2);
            *G<u16>(t24 + (r3 + ((r0 - 1) << 1))) = (((t26 >> 3) << 0xb) | ((t27 >> 2) << 5)) | (t28 >> 3);
            cnd_380408 = r0 != 1;
            r1 = r1 - r5;
            r2 = (((t26 >> 3) << 0xb) | ((t27 >> 2) << 5)) | (t28 >> 3);
            r8 = r3 + ((r0 - 1) << 1);
            r7 = t24;
            r9 = ((t26 >> 3) << 0xb) | ((t27 >> 2) << 5);
            r10 = t27 >> 2;
            r0 = r0 - 1;
            if (cnd_380408) goto L_380408;
        } else {
            t29 = *G<u32>(fr + 0x10);
            r7 = t29;
            r3 = 1;
            r8 = (((s32)t29 > (s32)1) ? (r6 << 5) : r8);
            if ((s32)t29 > (s32)1) {
            L_380464:
                t30 = *G<u32>(r4 + 0x334);
                t31 = *G<u32>(r4 + 0x330);
                t32 = (r12 + ((r1 - r5) >> 4)) + ((r12 + ((r1 - r5) >> 4)) << 1);
                t33 = *G<u8>(t30 + t32);
                t34 = *G<u8>((t30 + t32) + 1);
                t35 = *G<u8>((t30 + t32) + 2);
                *G<u16>(t31 + (r8 + ((r0 - 1) << 1))) = (((t33 >> 3) << 0xb) | ((t34 >> 2) << 5)) | (t35 >> 3);
                cnd_380464 = (s32)r7 > (s32)(r3 + 1);
                r1 = r1 - r5;
                r2 = (((t33 >> 3) << 0xb) | ((t34 >> 2) << 5)) | (t35 >> 3);
                r9 = ((t33 >> 3) << 0xb) | ((t34 >> 2) << 5);
                r14 = t31;
                r11 = r8 + ((r0 - 1) << 1);
                r10 = t34 >> 2;
                r3 = r3 + 1;
                r0 = r0 - 1;
                if (cnd_380464) goto L_380464;
            }
        }
        if (r6 != 0) goto L_3803bc;
    }
    t36 = *G<u8>(r4 + 0x323);
    t37 = *G<u32>(fr + 0x20);
    t38 = *G<u8>(r4 + 0x322);
    t39 = *G<u32>(r4 + 0x330);
    *G<u32>(r4 + 0x308) = t39 - ((((t36 * t37) << 7) + ((t38 * *G<u32>(fr + 0x1c)) << 3)) << 1);
    t41 = *G<u32>(r4 + 0x32c);
    t42 = *G<u32>(fr + 0x1c);
    return fcall(t41, r4, t42, *G<u32>(fr + 0x20), 0);
}

// 0x380500: machine-generated draft
// not decompiled yet: sub_3227A0
GFUNC(0x380500, u32, sub_380500, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t16{}, t17{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_3805e8{}, cnd_380648{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 24) = r0;
    *G<u32>(fr + 28) = r1;
    *G<u32>(fr + 32) = r2;
    t1 = *G<u8>(r0 + 0x323);
    t2 = *G<u8>(r0 + 0x322);
    t3 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 8) = t1 << 3;
    *G<u32>(fr + 0) = t2 << 3;
    *G<u32>(fr + 0xc) = (t3 + 1) * *G<u32>(fr + 8);
    *G<u32>(fr + 0x10) = r0 + 0x300;
    t5 = *G<u16>(r0 + 0x338);
    t6 = *G<u16>(r0 + 0x30c);
    t7 = (u32)sub_3227A0(t5 << 4, t6);
    t9 = *G<u32>(fr + 0x1c);
    t10 = *G<u32>(fr + 8);
    t11 = *G<u32>(fr + 0);
    *G<u32>(fr + 4) = ((((t9 + 1) * t11) - t6) * t7) + (t5 << 4);
    r4 = r0;
    r3 = 0;
    r2 = 0;
    r1 = t9 + 1;
    r7 = t5;
    r6 = t6;
    r14 = 0;
    r5 = t7;
    r0 = ((((t9 + 1) * t11) - t6) * t7) + (t5 << 4);
    if (t10 != 0) {
        t12 = *G<u32>(fr + 0);
        *G<u32>(fr + 0x14) = t12 + 1;
        r0 = t12 + 1;
    L_380590:
        *G<u32>(fr + 8) = *G<u32>(fr + 8) - 1;
        *G<u32>(fr + 0xc) = *G<u32>(fr + 0xc) - 1;
        t16 = *G<u16>(*G<u32>(fr + 0x10) + 0x3a);
        t17 = *G<u32>(fr + 0xc);
        t20 = (u32)sub_3227A0((t16 * t17) << 4, *G<u16>(*G<u32>(fr + 0x10) + 0xe));
        t22 = *G<u32>(r4 + 0x33c);
        t23 = *G<u32>(fr + 0);
        t24 = *G<u32>(fr + 4);
        if (((t23 + 0x80000001) < t23) && ((t23 + 0x80000001) != 0)) { t25 = *G<u32>(fr + 8); }
        t26 = ((((t23 + 0x80000001) < t23) && ((t23 + 0x80000001) != 0)) ? (((((t23 + 0x80000001) < t23) && ((t23 + 0x80000001) != 0)) ? t25 : t22) << 5) : (t20 >> 4));
        r0 = t23;
        r1 = t24;
        r2 = ((((t23 + 0x80000001) < t23) && ((t23 + 0x80000001) != 0)) ? t25 : t22);
        r3 = t26;
        r14 = 0;
        r12 = (t20 >> 4) * t22;
        if (!(((t23 + 0x80000001) >= t23) || ((t23 + 0x80000001) == 0))) {
        L_3805e8:
            t27 = *G<u32>(r4 + 0x334);
            t28 = *G<u8>((t27 + ((r12 + ((r1 - r5) >> 4)) << 2)) + 3);
            t29 = *G<u8>((t27 + ((r12 + ((r1 - r5) >> 4)) << 2)) + 2);
            t30 = *G<u8>((t27 + ((r12 + ((r1 - r5) >> 4)) << 2)) + 1);
            t31 = *G<u32>(r4 + 0x330);
            *G<u16>(t31 + (r3 + ((r0 - 1) << 1))) = (((t28 >> 3) << 0xb) | ((t29 >> 2) << 5)) | (t30 >> 3);
            cnd_3805e8 = r0 != 1;
            r1 = r1 - r5;
            r2 = (((t28 >> 3) << 0xb) | ((t29 >> 2) << 5)) | (t30 >> 3);
            r6 = t31;
            r7 = ((t28 >> 3) << 0xb) | ((t29 >> 2) << 5);
            r8 = r3 + ((r0 - 1) << 1);
            r0 = r0 - 1;
            if (cnd_3805e8) goto L_3805e8;
        } else {
            t32 = *G<u32>(fr + 0x14);
            if ((s32)t32 > (s32)1) { t33 = *G<u32>(fr + 8); }
            r6 = t32;
            r2 = 1;
            r7 = (((s32)t32 > (s32)1) ? ((((s32)t32 > (s32)1) ? t33 : r3) << 5) : r7);
            r3 = (((s32)t32 > (s32)1) ? t33 : r3);
            if ((s32)t32 > (s32)1) {
            L_380648:
                t34 = *G<u32>(r4 + 0x334);
                t35 = *G<u32>(r4 + 0x330);
                t36 = *G<u8>((t34 + ((r12 + ((r1 - r5) >> 4)) << 2)) + 3);
                t37 = *G<u8>((t34 + ((r12 + ((r1 - r5) >> 4)) << 2)) + 2);
                t38 = *G<u8>((t34 + ((r12 + ((r1 - r5) >> 4)) << 2)) + 1);
                *G<u16>(t35 + (r7 + ((r0 - 1) << 1))) = (((t36 >> 3) << 0xb) | ((t37 >> 2) << 5)) | (t38 >> 3);
                cnd_380648 = (s32)r6 > (s32)(r2 + 1);
                r1 = r1 - r5;
                r3 = (((t36 >> 3) << 0xb) | ((t37 >> 2) << 5)) | (t38 >> 3);
                r9 = r7 + ((r0 - 1) << 1);
                r8 = t35;
                r10 = ((t36 >> 3) << 0xb) | ((t37 >> 2) << 5);
                r11 = t37 >> 2;
                r2 = r2 + 1;
                r0 = r0 - 1;
                if (cnd_380648) goto L_380648;
            }
        }
        t39 = *G<u32>(fr + 8);
        r0 = t39;
        if (t39 != 0) goto L_380590;
    }
    t40 = *G<u8>(r4 + 0x323);
    t41 = *G<u32>(fr + 0x20);
    t42 = *G<u8>(r4 + 0x322);
    t43 = *G<u32>(r4 + 0x330);
    *G<u32>(r4 + 0x308) = t43 - ((((t40 * t41) << 7) + ((t42 * *G<u32>(fr + 0x1c)) << 3)) << 1);
    t45 = *G<u32>(r4 + 0x32c);
    t46 = *G<u32>(fr + 0x1c);
    return fcall(t45, r4, t46, *G<u32>(fr + 0x20), 0);
}

// 0x3806e8: machine-generated draft
// not decompiled yet: sub_3227A0
GFUNC(0x3806e8, u32, sub_3806E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t16{}, t17{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_3807d0{}, cnd_38082c{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 24) = r0;
    *G<u32>(fr + 28) = r1;
    *G<u32>(fr + 32) = r2;
    t1 = *G<u8>(r0 + 0x323);
    t2 = *G<u8>(r0 + 0x322);
    t3 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 8) = t1 << 3;
    *G<u32>(fr + 0) = t2 << 3;
    *G<u32>(fr + 0xc) = (t3 + 1) * *G<u32>(fr + 8);
    *G<u32>(fr + 0x10) = r0 + 0x300;
    t5 = *G<u16>(r0 + 0x338);
    t6 = *G<u16>(r0 + 0x30c);
    t7 = (u32)sub_3227A0(t5 << 4, t6);
    t9 = *G<u32>(fr + 0x1c);
    t10 = *G<u32>(fr + 8);
    t11 = *G<u32>(fr + 0);
    *G<u32>(fr + 4) = ((((t9 + 1) * t11) - t6) * t7) + (t5 << 4);
    r4 = r0;
    r3 = 0;
    r2 = 0;
    r1 = t9 + 1;
    r7 = t5;
    r6 = t6;
    r14 = 0;
    r5 = t7;
    r0 = ((((t9 + 1) * t11) - t6) * t7) + (t5 << 4);
    if (t10 != 0) {
        t12 = *G<u32>(fr + 0);
        *G<u32>(fr + 0x14) = t12 + 1;
        r0 = t12 + 1;
    L_380778:
        *G<u32>(fr + 8) = *G<u32>(fr + 8) - 1;
        *G<u32>(fr + 0xc) = *G<u32>(fr + 0xc) - 1;
        t16 = *G<u16>(*G<u32>(fr + 0x10) + 0x3a);
        t17 = *G<u32>(fr + 0xc);
        t20 = (u32)sub_3227A0((t16 * t17) << 4, *G<u16>(*G<u32>(fr + 0x10) + 0xe));
        t22 = *G<u32>(r4 + 0x33c);
        t23 = *G<u32>(fr + 0);
        t24 = *G<u32>(fr + 4);
        if (((t23 + 0x80000001) < t23) && ((t23 + 0x80000001) != 0)) { t25 = *G<u32>(fr + 8); }
        t26 = ((((t23 + 0x80000001) < t23) && ((t23 + 0x80000001) != 0)) ? (((((t23 + 0x80000001) < t23) && ((t23 + 0x80000001) != 0)) ? t25 : t22) << 5) : (t20 >> 4));
        r0 = t23;
        r1 = t24;
        r2 = ((((t23 + 0x80000001) < t23) && ((t23 + 0x80000001) != 0)) ? t25 : t22);
        r3 = t26;
        r14 = 0;
        r12 = (t20 >> 4) * t22;
        if (!(((t23 + 0x80000001) >= t23) || ((t23 + 0x80000001) == 0))) {
        L_3807d0:
            t27 = *G<u32>(r4 + 0x334);
            t28 = *G<u8>(t27 + ((r12 + ((r1 - r5) >> 4)) << 2));
            t29 = *G<u8>((t27 + ((r12 + ((r1 - r5) >> 4)) << 2)) + 1);
            t30 = *G<u8>((t27 + ((r12 + ((r1 - r5) >> 4)) << 2)) + 2);
            t31 = *G<u32>(r4 + 0x330);
            *G<u16>(t31 + (r3 + ((r0 - 1) << 1))) = (((t28 >> 3) << 0xb) | ((t29 >> 2) << 5)) | (t30 >> 3);
            cnd_3807d0 = r0 != 1;
            r2 = (((t28 >> 3) << 0xb) | ((t29 >> 2) << 5)) | (t30 >> 3);
            r1 = r1 - r5;
            r6 = t31;
            r7 = ((t28 >> 3) << 0xb) | ((t29 >> 2) << 5);
            r8 = r3 + ((r0 - 1) << 1);
            r0 = r0 - 1;
            if (cnd_3807d0) goto L_3807d0;
        } else {
            t32 = *G<u32>(fr + 0x14);
            if ((s32)t32 > (s32)1) { t33 = *G<u32>(fr + 8); }
            r6 = t32;
            r2 = 1;
            r7 = (((s32)t32 > (s32)1) ? ((((s32)t32 > (s32)1) ? t33 : r3) << 5) : r7);
            r3 = (((s32)t32 > (s32)1) ? t33 : r3);
            if ((s32)t32 > (s32)1) {
            L_38082c:
                t34 = *G<u32>(r4 + 0x334);
                t35 = *G<u32>(r4 + 0x330);
                t36 = *G<u8>(t34 + ((r12 + ((r1 - r5) >> 4)) << 2));
                t37 = *G<u8>((t34 + ((r12 + ((r1 - r5) >> 4)) << 2)) + 1);
                t38 = *G<u8>((t34 + ((r12 + ((r1 - r5) >> 4)) << 2)) + 2);
                *G<u16>(t35 + (r7 + ((r0 - 1) << 1))) = (((t36 >> 3) << 0xb) | ((t37 >> 2) << 5)) | (t38 >> 3);
                cnd_38082c = (s32)r6 > (s32)(r2 + 1);
                r1 = r1 - r5;
                r3 = (((t36 >> 3) << 0xb) | ((t37 >> 2) << 5)) | (t38 >> 3);
                r9 = r7 + ((r0 - 1) << 1);
                r8 = t35;
                r10 = ((t36 >> 3) << 0xb) | ((t37 >> 2) << 5);
                r11 = t37 >> 2;
                r2 = r2 + 1;
                r0 = r0 - 1;
                if (cnd_38082c) goto L_38082c;
            }
        }
        t39 = *G<u32>(fr + 8);
        r0 = t39;
        if (t39 != 0) goto L_380778;
    }
    t40 = *G<u8>(r4 + 0x323);
    t41 = *G<u32>(fr + 0x20);
    t42 = *G<u8>(r4 + 0x322);
    t43 = *G<u32>(r4 + 0x330);
    *G<u32>(r4 + 0x308) = t43 - ((((t40 * t41) << 7) + ((t42 * *G<u32>(fr + 0x1c)) << 3)) << 1);
    t45 = *G<u32>(r4 + 0x32c);
    t46 = *G<u32>(fr + 0x1c);
    return fcall(t45, r4, t46, *G<u32>(fr + 0x20), 0);
}

// 0x3808cc: machine-generated draft
// not decompiled yet: sub_3227A0
GFUNC(0x3808cc, u32, sub_3808CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_380974{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = r2;
    t1 = *G<u8>(r0 + 0x323);
    t2 = *G<u8>(r0 + 0x322);
    t3 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0) = t2 << 3;
    t4 = *G<u16>(r0 + 0x338);
    t5 = *G<u16>(r0 + 0x30c);
    t6 = (u32)sub_3227A0(t4 << 4, t5);
    t8 = *G<u32>(fr + 0xc);
    t9 = *G<u32>(fr + 0);
    *G<u32>(fr + 4) = ((((t8 + 1) * t9) - t5) * t6) + (t4 << 4);
    r4 = r0;
    r6 = 0;
    r9 = r0 + 0x300;
    r3 = 0;
    r2 = 0;
    r5 = t1 << 3;
    r1 = ((t8 + 1) * t9) - t5;
    r11 = t4;
    r10 = t5;
    r8 = (t3 + 1) * (t1 << 3);
    r14 = 0;
    r7 = t6;
    r0 = ((((t8 + 1) * t9) - t5) * t6) + (t4 << 4);
    if ((t1 << 3) != 0) {
    L_380940:
        t10 = *G<u16>(r9 + 0x3a);
        t12 = (u32)sub_3227A0((t10 * (r8 - 1)) << 4, *G<u16>(r9 + 0xe));
        t14 = *G<u32>(r4 + 0x33c);
        t15 = *G<u32>(fr + 0);
        t16 = *G<u32>(fr + 4);
        r0 = t15;
        r8 = r8 - 1;
        r1 = t16;
        r5 = r5 - 1;
        r2 = t14;
        r3 = t12 >> 4;
        r14 = 0;
        r10 = (t12 >> 4) * t14;
        if (t15 != 0) {
        L_380974:
            t18 = *G<u32>(*G<u32>(r4 + 0x334) + ((((((r1 - r7) >> 4) & 0xfffffffe) + r10) >> 1) << 2));
            t19 = ((((r0 - 1) & 1) != 0) ? (((((((r1 - r7) >> 4) & 1) != 0) ? (t18 >> 0x10) : t18) & 0xff) | (t18 & 0xff00)) : ((((((r1 - r7) >> 4) & 1) != 0) ? (t18 >> 0x10) : t18) & 0xff));
            cnd_380974 = ((r0 - 1) & 1) != 0;
            r1 = r1 - r7;
            r3 = t18 & 0xff00;
            r2 = t19;
            r12 = t18 & 0xff000000;
            r6 = ((((r0 - 1) & 1) != 0) ? (t19 | (t18 & 0xff000000)) : r6);
            r0 = r0 - 1;
            if (!(cnd_380974)) {
                t20 = *G<u32>(r4 + 0x330);
                t21 = (((((r6 >> 1) + (r3 >> 1)) + (r12 >> 1)) & 0xff00ffff) & 0xffffff00) | ((r6 & 0xff) << 0x10);
                *G<u32>(t20 + (((r0 + (r5 << 4)) >> 1) << 2)) = r2 | t21;
                r14 = t20;
                r3 = (r0 + (r5 << 4)) >> 1;
                r11 = t21;
                r12 = r0 + (r5 << 4);
                r2 = r2 | t21;
            }
            if (r0 != 0) goto L_380974;
        }
        if (r5 != 0) goto L_380940;
    }
    t22 = *G<u8>(r4 + 0x323);
    t23 = *G<u32>(fr + 0x10);
    t24 = *G<u8>(r4 + 0x322);
    t25 = *G<u32>(r4 + 0x330);
    *G<u32>(r4 + 0x308) = t25 - ((((t22 * t23) << 7) + ((t24 * *G<u32>(fr + 0xc)) << 3)) << 1);
    t27 = *G<u32>(r4 + 0x32c);
    t28 = *G<u32>(fr + 0xc);
    return fcall(t27, r4, t28, *G<u32>(fr + 0x10), 0);
}

// 0x380a40: machine-generated draft
// not decompiled yet: sub_322234, sub_3227A0
GFUNC(0x380a40, u32, sub_380A40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t31{}, t36{}, t4{}, t5{}, t6{}, t7{}, t8{};
    u64 t29{}, t34{};
    bool cnd_380ce4{};
    const Frame fr(96, 32);   // 64 bytes of locals, 8 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    *G<u32>(fr + 72) = a6;
    *G<u32>(fr + 76) = a7;
    *G<u32>(fr + 80) = a8;
    *G<u32>(fr + 84) = a9;
    *G<u32>(fr + 88) = a10;
    *G<u32>(fr + 92) = a11;
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    *G<u32>(fr + 24) = r3;
    t1 = *G<u32>(fr + 0x44);
    t2 = *G<u32>(fr + 0x48);
    t3 = *G<u32>(fr + 0x4c);
    t4 = *G<u8>(r0 + 0x321);
    t5 = *G<u32>(fr + 0x54);
    t6 = *G<u32>(fr + 0x50);
    t7 = *G<u32>(fr + 0x40);
    r4 = r0;
    r8 = t4;
    r6 = t1;
    r7 = t2;
    r11 = t3;
    r5 = t5;
    r9 = t6;
    r10 = t7;
    if (t4 != 0) {
        r1 = ((r8 == r7) ? 0x51c : r1);
        if (r8 == r7) goto L_380a7c;
    }
    r1 = 0x69c;
L_380a7c:
    t8 = (u32)sub_322234(r0, r1);
    *G<u16>(r4 + 0x30c) = (u32)(u16)r10;
    *G<u32>(fr + 0) = (u32)(u16)r6;
    *G<u16>(r4 + 0x30e) = (u32)(u16)r6;
    *G<u32>(r4 + 0x328) = r5;
    *G<u32>(r4 + 0x308) = *G<u32>(fr + 0x18);
    *G<u32>(r4 + 0x310) = *G<u32>(fr + 0x10);
    t12 = *G<u32>(fr + 0x14);
    *G<u32>(r4 + 0x318) = t12;
    r0 = (u32)(u16)r10;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r4 + 0x300;
    if (r7 != 0) {
        if (r7 <= 0x64) goto L_380ad8;
    }
    t13 = *G<u8>(r6 + 0x24);
    r0 = 0xfffffffe;
    if (t13 != 0) goto L_380c50;
    goto L_380c4c;
L_380ad8:
    *G<u8>(r4 + 0x321) = r7 & 0xff;
    if (r11 == 1) { *G<u8>(r4 + 0x323) = 1; }
    if (r11 == 1) { *G<u8>(r4 + 0x322) = 1; }
    r10 = r7 & 0xff;
    r2 = 1;
    if (r11 != 1) {
        if (r11 == 2) { *G<u8>(r4 + 0x323) = 2; }
        if (r11 == 2) { *G<u8>(r4 + 0x322) = 2; }
        r1 = 2;
        if (r11 != 2) {
            if (r11 == 3) { *G<u8>(r4 + 0x322) = r1; }
            if (r11 == 3) { *G<u8>(r4 + 0x323) = r2; }
            if (r11 != 3) {
                t14 = *G<u8>(r6 + 0x24);
                r0 = 0xffffff81;
                if (t14 == 0) goto L_380c4c;
                goto L_380c50;
            }
        }
    }
    t15 = *G<u8>(r4 + 0x322);
    t16 = *G<u8>(r4 + 0x323);
    *G<u32>(fr + 4) = t16;
    *G<u8>(r4 + 0x304) = (u32)((s32)(s16)(t15) * (s32)(s16)(t16));
    t17 = (u32)sub_3227A0(r0, t15 << 3);
    *G<u8>(r4 + 0x305) = t17;
    t19 = *G<u32>(fr + 4);
    t21 = (u32)sub_3227A0(*G<u32>(fr + 0), t19 << 3);
    t22 = xr.r1;
    *G<u8>(r4 + 0x325) = r11;
    *G<u8>(r4 + 0x306) = t21;
    r2 = 0;
    r1 = t22;
    r0 = t21;
    r3 = 0;
    r14 = 0;
    if (r9 >= 9) {
        t23 = *G<u8>(r6 + 0x24);
        r0 = 0xfffffffe;
        if (t23 != 0) goto L_380c50;
    } else {
        *G<u8>(r4 + 0x326) = r9;
        t24 = *G<u32>(((0x4be670 + ((r9 + (r9 << 1)) << 2)) + (r11 << 2)) - 4);
        *G<u32>(r4 + 0x300) = t24;
        r1 = 0x4be670;
        r0 = t24;
        if (t24 != 0) {
            *G<u32>(r4 + 0x35c) = (r5 << 1) - 0x10;
            *G<u32>(r4 + 0x36c) = (r5 << 2) - 0x20;
            *G<u32>(r4 + 0x370) = (r5 << 2) - 0x40;
            *G<u32>(r4 + 0x374) = r5 + (r5 << 1);
            *G<u32>(r4 + 0x360) = (r5 << 1) - 0x20;
            *G<u32>(r4 + 0x364) = (r5 - 8) + ((r5 - 8) << 1);
            *G<u32>(r4 + 0x368) = (r5 - 0x10) + ((r5 - 0x10) << 1);
            *G<u32>(r4 + 0x3fc) = 0x4bd044;
            *G<u32>(r4 + 0x488) = 0x4bd550;
            *G<u32>(r4 + 0x48c) = 0x4bdf68;
            *G<u32>(r4 + 0x400) = 0x4bda5c;
            *G<u32>(r4 + 0x514) = 0x4bd550;
            *G<u32>(r4 + 0x518) = 0x4bdf68;
            r1 = 0x4bdf68;
            r0 = 0x4bd550;
            r2 = 0x4bda5c;
            r6 = (r5 << 2) - 0x20;
            r3 = r4 + 0x514;
            r12 = (r5 - 0x10) + ((r5 - 0x10) << 1);
            r9 = r4 + 0x360;
            r5 = r5 + (r5 << 1);
            if (r8 == r7) goto L_380d04;
            if (r10 >= 0x32) goto L_380c5c;
            t25 = (u32)sub_3227A0(0x1388, r10);
            t26 = xr.r1;
            r0 = t25;
            r1 = t26;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t25;
            goto L_380c68;
        }
        t27 = *G<u8>(r6 + 0x24);
        r0 = 0xffffff81;
        if (t27 != 0) goto L_380c50;
    }
L_380c4c:
    *G<u8>(r4 + 0x324) = r0;
L_380c50:
    return 0;
L_380c5c:
    r0 = 0 - r10;
    r1 = 0xc8;
    r6 = 0xc8 + ((0 - r10) << 1);
L_380c68:
    r11 = 0x4be5b0;
    r7 = 0x51eb851f;
    r5 = 0;
    r8 = 0x4be4b0;
L_380c78:
    t29 = (u64)r7 * (u64)((*G<u8>(r11 + r5) * r6) + 0x32);
    r0 = ((((u32)(t29 >> 32) >> 5) == 0) ? 1 : ((u32)(t29 >> 32) >> 5));
    r1 = (u32)t29;
    if (((u32)(t29 >> 32) >> 5) != 0) {
        r0 = ((r0 > 0xff) ? 0xff : r0);
    }
    *G<u8>((r4 + r5) + 0x51c) = r0 & 0xff;
    t31 = (u32)sub_3227A0(*G<u32>(r8 + (r5 << 2)), r0 & 0xff);
    *G<u16>(0x59c + (r4 + (r5 << 1))) = t31;
    t34 = (u64)r7 * (u64)((*G<u8>(0x4be5f0 + r5) * r6) + 0x32);
    r9 = r4 + r5;
    r1 = ((((u32)(t34 >> 32) >> 5) == 0) ? 1 : ((u32)(t34 >> 32) >> 5));
    r0 = (u32)(t34 >> 32);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = r4 + (r5 << 1);
    if (((u32)(t34 >> 32) >> 5) != 0) {
        r1 = ((r1 > 0xff) ? 0xff : r1);
    }
    *G<u8>(r9 + 0x55c) = r1;
    t36 = (u32)sub_3227A0(*G<u32>(r8 + (r5 << 2)), r1);
    *G<u16>(0x61c + r10) = t36;
    cnd_380ce4 = (r5 + 1) < 0x40;
    r0 = t36;
    r1 = 0x61c;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_380ce4) goto L_380c78;
L_380d04:
    *G<u8>(r4 + 0x307) = (*G<u32>(*G<u32>(fr + 0x58) + 0x14) & 0x40000000) >> 0x1e;
    return 1;
}

// 0x380d58: machine-generated draft
// not decompiled yet: sub_3227A0
GFUNC(0x380d58, u32, sub_380D58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_380e1c{}, cnd_380e60{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 16) = r0;
    *G<u32>(fr + 20) = r1;
    *G<u32>(fr + 24) = r2;
    t1 = *G<u8>(r0 + 0x323);
    t2 = *G<u8>(r0 + 0x322);
    t3 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0) = t2 << 3;
    *G<u32>(fr + 8) = r0 + 0x300;
    t4 = *G<u16>(r0 + 0x338);
    t5 = *G<u16>(r0 + 0x30c);
    t6 = (u32)sub_3227A0(t4 << 4, t5);
    t8 = *G<u32>(fr + 0x14);
    t9 = *G<u32>(fr + 0);
    *G<u32>(fr + 4) = ((((t8 + 1) * t9) - t5) * t6) + (t4 << 4);
    r4 = r0;
    r3 = 0;
    r2 = 0;
    r5 = t1 << 3;
    r1 = ((t8 + 1) * t9) - t5;
    r9 = t4;
    r8 = t5;
    r7 = (t3 + 1) * (t1 << 3);
    r14 = 0;
    r6 = t6;
    r0 = ((((t8 + 1) * t9) - t5) * t6) + (t4 << 4);
    if ((t1 << 3) != 0) {
        t10 = *G<u32>(fr + 0);
        *G<u32>(fr + 0xc) = t10 + 1;
        r0 = t10 + 1;
    L_380dd8:
        t12 = *G<u16>(*G<u32>(fr + 8) + 0x3a);
        t15 = (u32)sub_3227A0((t12 * (r7 - 1)) << 4, *G<u16>(*G<u32>(fr + 8) + 0xe));
        t17 = *G<u32>(r4 + 0x33c);
        t18 = *G<u32>(fr + 0);
        t19 = *G<u32>(fr + 4);
        t20 = ((((t18 + 0x80000001) < t18) && ((t18 + 0x80000001) != 0)) ? ((r5 - 1) << 5) : (t15 >> 4));
        t21 = ((((t18 + 0x80000001) < t18) && ((t18 + 0x80000001) != 0)) ? (((t15 >> 4) * t17) << 1) : t17);
        r0 = t18;
        r7 = r7 - 1;
        r5 = r5 - 1;
        r2 = t21;
        r1 = t19;
        r3 = t20;
        r14 = 0;
        r12 = (t15 >> 4) * t17;
        if (!(((t18 + 0x80000001) >= t18) || ((t18 + 0x80000001) == 0))) {
        L_380e1c:
            t22 = *G<u32>(r4 + 0x330);
            t24 = *G<u16>(*G<u32>(r4 + 0x334) + (r2 + (((r1 - r6) >> 4) << 1)));
            *G<u16>(t22 + (r3 + ((r0 - 1) << 1))) = t24;
            cnd_380e1c = r0 != 1;
            r8 = t22;
            r12 = t24;
            r9 = r2 + (((r1 - r6) >> 4) << 1);
            r10 = r3 + ((r0 - 1) << 1);
            r1 = r1 - r6;
            r0 = r0 - 1;
            if (cnd_380e1c) goto L_380e1c;
        } else {
            t25 = *G<u32>(fr + 0xc);
            r3 = t25;
            r2 = 1;
            r12 = (((s32)t25 > (s32)1) ? (r12 << 1) : r12);
            r8 = (((s32)t25 > (s32)1) ? (r5 << 5) : r8);
            if ((s32)t25 > (s32)1) {
            L_380e60:
                t26 = *G<u32>(r4 + 0x334);
                t27 = *G<u32>(r4 + 0x330);
                t28 = *G<u16>(t26 + (r12 + (((r1 - r6) >> 4) << 1)));
                *G<u16>(t27 + (r8 + ((r0 - 1) << 1))) = t28;
                cnd_380e60 = (s32)r3 > (s32)(r2 + 1);
                r1 = r1 - r6;
                r9 = t28;
                r10 = r8 + ((r0 - 1) << 1);
                r11 = t27;
                r2 = r2 + 1;
                r0 = r0 - 1;
                if (cnd_380e60) goto L_380e60;
            }
        }
        if (r5 != 0) goto L_380dd8;
    }
    t29 = *G<u8>(r4 + 0x323);
    t30 = *G<u32>(fr + 0x18);
    t31 = *G<u8>(r4 + 0x322);
    t32 = *G<u32>(r4 + 0x330);
    *G<u32>(r4 + 0x308) = t32 - ((((t29 * t30) << 7) + ((t31 * *G<u32>(fr + 0x14)) << 3)) << 1);
    t34 = *G<u32>(r4 + 0x32c);
    t35 = *G<u32>(fr + 0x14);
    return fcall(t34, r4, t35, *G<u32>(fr + 0x18), 0);
}

// 0x380ee0: machine-generated draft
// not decompiled yet: sub_3227A0
GFUNC(0x380ee0, u32, sub_380EE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t16{}, t17{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_380fd8{}, cnd_381054{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 24) = r0;
    *G<u32>(fr + 28) = r1;
    *G<u32>(fr + 32) = r2;
    t1 = *G<u8>(r0 + 0x323);
    t2 = *G<u8>(r0 + 0x322);
    t3 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 8) = t1 << 3;
    *G<u32>(fr + 0) = t2 << 3;
    *G<u32>(fr + 0xc) = (t3 + 1) * *G<u32>(fr + 8);
    *G<u32>(fr + 0x10) = r0 + 0x300;
    t5 = *G<u16>(r0 + 0x338);
    t6 = *G<u16>(r0 + 0x30c);
    t7 = (u32)sub_3227A0(t5 << 4, t6);
    t9 = *G<u32>(fr + 0x1c);
    t10 = *G<u32>(fr + 8);
    t11 = *G<u32>(fr + 0);
    *G<u32>(fr + 4) = ((((t9 + 1) * t11) - t6) * t7) + (t5 << 4);
    r4 = r0;
    r3 = 0;
    r2 = 0;
    r1 = ((t9 + 1) * t11) - t6;
    r7 = t5;
    r6 = t6;
    r14 = 0;
    r5 = t7;
    r0 = ((((t9 + 1) * t11) - t6) * t7) + (t5 << 4);
    if (t10 != 0) {
        t12 = *G<u32>(fr + 0);
        *G<u32>(fr + 0x14) = t12 + 1;
        r0 = t12 + 1;
    L_380f70:
        *G<u32>(fr + 8) = *G<u32>(fr + 8) - 1;
        *G<u32>(fr + 0xc) = *G<u32>(fr + 0xc) - 1;
        t16 = *G<u16>(*G<u32>(fr + 0x10) + 0x3a);
        t17 = *G<u32>(fr + 0xc);
        t20 = (u32)sub_3227A0((t16 * t17) << 4, *G<u16>(*G<u32>(fr + 0x10) + 0xe));
        t22 = *G<u32>(r4 + 0x33c);
        t23 = *G<u32>(fr + 0);
        t24 = *G<u32>(fr + 4);
        r0 = t23;
        r1 = t24;
        r2 = (t20 >> 4) & 0xfffffff8;
        r3 = t22;
        r14 = 0;
        r12 = ((t20 >> 4) << 0x1d) >> 0x1a;
        r6 = ((t20 >> 4) & 0xfffffff8) * t22;
        if (!(((t23 + 0x80000001) >= t23) || ((t23 + 0x80000001) == 0))) {
            t25 = *G<u32>(fr + 8);
            r2 = t25;
            r7 = 0x4be760;
            r3 = t25 << 5;
        L_380fd8:
            t26 = *G<u8>(r7 + ((((r1 - r5) >> 4) & 7) | r12));
            t27 = *G<u32>(r4 + 0x330);
            t28 = *G<u32>(r4 + 0x334);
            t29 = (t26 + (r6 + ((((r1 - r5) >> 4) & 0xfffffff8) << 3))) + ((t26 + (r6 + ((((r1 - r5) >> 4) & 0xfffffff8) << 3))) << 1);
            t30 = *G<u8>((t29 + t28) + 2);
            t31 = *G<u8>((t29 + t28) + 1);
            t32 = *G<u8>(t29 + t28);
            *G<u16>(t27 + (r3 + ((r0 - 1) << 1))) = (((t30 >> 3) << 0xb) | ((t31 >> 2) << 5)) | (t32 >> 3);
            cnd_380fd8 = r0 != 1;
            r1 = r1 - r5;
            r8 = t27;
            r2 = (((t30 >> 3) << 0xb) | ((t31 >> 2) << 5)) | (t32 >> 3);
            r11 = t31 >> 2;
            r10 = r3 + ((r0 - 1) << 1);
            r9 = ((t30 >> 3) << 0xb) | ((t31 >> 2) << 5);
            r0 = r0 - 1;
            if (cnd_380fd8) goto L_380fd8;
        } else {
            t33 = *G<u32>(fr + 0x14);
            if ((s32)t33 > (s32)1) { t34 = *G<u32>(fr + 8); }
            r7 = t33;
            r3 = 1;
            r8 = (((s32)t33 > (s32)1) ? ((((s32)t33 > (s32)1) ? t34 : r2) << 5) : r8);
            r2 = (((s32)t33 > (s32)1) ? t34 : r2);
            if ((s32)t33 > (s32)1) {
            L_381054:
                t35 = *G<u32>(r4 + 0x334);
                t36 = *G<u32>(r4 + 0x330);
                t37 = *G<u8>(0x4be760 + ((((r1 - r5) >> 4) & 7) | r12));
                t38 = (t37 + (r6 + ((((r1 - r5) >> 4) & 0xfffffff8) << 3))) + ((t37 + (r6 + ((((r1 - r5) >> 4) & 0xfffffff8) << 3))) << 1);
                t39 = *G<u8>((t38 + t35) + 2);
                t40 = *G<u8>((t38 + t35) + 1);
                t41 = *G<u8>(t38 + t35);
                *G<u16>(t36 + (r8 + ((r0 - 1) << 1))) = (((t39 >> 3) << 0xb) | ((t40 >> 2) << 5)) | (t41 >> 3);
                cnd_381054 = (s32)r7 > (s32)(r3 + 1);
                r1 = r1 - r5;
                r9 = ((t39 >> 3) << 0xb) | ((t40 >> 2) << 5);
                r2 = (((t39 >> 3) << 0xb) | ((t40 >> 2) << 5)) | (t41 >> 3);
                r10 = t40 >> 2;
                r11 = r8 + ((r0 - 1) << 1);
                r14 = t36;
                r3 = r3 + 1;
                r0 = r0 - 1;
                if (cnd_381054) goto L_381054;
            }
        }
        t42 = *G<u32>(fr + 8);
        r0 = t42;
        if (t42 != 0) goto L_380f70;
    }
    t43 = *G<u8>(r4 + 0x323);
    t44 = *G<u32>(fr + 0x20);
    t45 = *G<u8>(r4 + 0x322);
    t46 = *G<u32>(r4 + 0x330);
    *G<u32>(r4 + 0x308) = t46 - ((((t43 * t44) << 7) + ((t45 * *G<u32>(fr + 0x1c)) << 3)) << 1);
    t48 = *G<u32>(r4 + 0x32c);
    t49 = *G<u32>(fr + 0x1c);
    return fcall(t48, r4, t49, *G<u32>(fr + 0x20), 0);
}

// 0x381118: machine-generated draft
// not decompiled yet: sub_3227A0
GFUNC(0x381118, u32, sub_381118, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t16{}, t17{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_381210{}, cnd_381288{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 24) = r0;
    *G<u32>(fr + 28) = r1;
    *G<u32>(fr + 32) = r2;
    t1 = *G<u8>(r0 + 0x323);
    t2 = *G<u8>(r0 + 0x322);
    t3 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 8) = t1 << 3;
    *G<u32>(fr + 0) = t2 << 3;
    *G<u32>(fr + 0xc) = (t3 + 1) * *G<u32>(fr + 8);
    *G<u32>(fr + 0x10) = r0 + 0x300;
    t5 = *G<u16>(r0 + 0x338);
    t6 = *G<u16>(r0 + 0x30c);
    t7 = (u32)sub_3227A0(t5 << 4, t6);
    t9 = *G<u32>(fr + 0x1c);
    t10 = *G<u32>(fr + 8);
    t11 = *G<u32>(fr + 0);
    *G<u32>(fr + 4) = ((((t9 + 1) * t11) - t6) * t7) + (t5 << 4);
    r4 = r0;
    r3 = 0;
    r2 = 0;
    r1 = ((t9 + 1) * t11) - t6;
    r7 = t5;
    r6 = t6;
    r14 = 0;
    r5 = t7;
    r0 = ((((t9 + 1) * t11) - t6) * t7) + (t5 << 4);
    if (t10 != 0) {
        t12 = *G<u32>(fr + 0);
        *G<u32>(fr + 0x14) = t12 + 1;
        r0 = t12 + 1;
    L_3811a8:
        *G<u32>(fr + 8) = *G<u32>(fr + 8) - 1;
        *G<u32>(fr + 0xc) = *G<u32>(fr + 0xc) - 1;
        t16 = *G<u16>(*G<u32>(fr + 0x10) + 0x3a);
        t17 = *G<u32>(fr + 0xc);
        t20 = (u32)sub_3227A0((t16 * t17) << 4, *G<u16>(*G<u32>(fr + 0x10) + 0xe));
        t22 = *G<u32>(r4 + 0x33c);
        t23 = *G<u32>(fr + 0);
        t24 = *G<u32>(fr + 4);
        r0 = t23;
        r1 = t24;
        r2 = (t20 >> 4) & 0xfffffff8;
        r3 = t22;
        r14 = 0;
        r12 = ((t20 >> 4) << 0x1d) >> 0x1a;
        r6 = ((t20 >> 4) & 0xfffffff8) * t22;
        if (!(((t23 + 0x80000001) >= t23) || ((t23 + 0x80000001) == 0))) {
            t25 = *G<u32>(fr + 8);
            r2 = t25;
            r7 = 0x4be760;
            r3 = t25 << 5;
        L_381210:
            t26 = *G<u32>(r4 + 0x330);
            t27 = *G<u8>(r7 + ((((r1 - r5) >> 4) & 7) | r12));
            t29 = *G<u32>(r4 + 0x334) + ((t27 + (r6 + ((((r1 - r5) >> 4) & 0xfffffff8) << 3))) << 2);
            t30 = *G<u8>(t29 + 3);
            t31 = *G<u8>(t29 + 2);
            t32 = *G<u8>(t29 + 1);
            *G<u16>(t26 + (r3 + ((r0 - 1) << 1))) = (((t30 >> 3) << 0xb) | ((t31 >> 2) << 5)) | (t32 >> 3);
            cnd_381210 = r0 != 1;
            r1 = r1 - r5;
            r11 = t26;
            r2 = (((t30 >> 3) << 0xb) | ((t31 >> 2) << 5)) | (t32 >> 3);
            r8 = r3 + ((r0 - 1) << 1);
            r9 = ((t30 >> 3) << 0xb) | ((t31 >> 2) << 5);
            r10 = t31 >> 2;
            r0 = r0 - 1;
            if (cnd_381210) goto L_381210;
        } else {
            t33 = *G<u32>(fr + 0x14);
            if ((s32)t33 > (s32)1) { t34 = *G<u32>(fr + 8); }
            r7 = t33;
            r3 = 1;
            r8 = (((s32)t33 > (s32)1) ? ((((s32)t33 > (s32)1) ? t34 : r2) << 5) : r8);
            r2 = (((s32)t33 > (s32)1) ? t34 : r2);
            if ((s32)t33 > (s32)1) {
            L_381288:
                t35 = *G<u32>(r4 + 0x334);
                t36 = *G<u32>(r4 + 0x330);
                t38 = t35 + ((*G<u8>(0x4be760 + ((((r1 - r5) >> 4) & 7) | r12)) + (r6 + ((((r1 - r5) >> 4) & 0xfffffff8) << 3))) << 2);
                t39 = *G<u8>(t38 + 3);
                t40 = *G<u8>(t38 + 2);
                t41 = *G<u8>(t38 + 1);
                *G<u16>(t36 + (r8 + ((r0 - 1) << 1))) = (((t39 >> 3) << 0xb) | ((t40 >> 2) << 5)) | (t41 >> 3);
                cnd_381288 = (s32)r7 > (s32)(r3 + 1);
                r1 = r1 - r5;
                r9 = ((t39 >> 3) << 0xb) | ((t40 >> 2) << 5);
                r2 = (((t39 >> 3) << 0xb) | ((t40 >> 2) << 5)) | (t41 >> 3);
                r10 = t40 >> 2;
                r11 = r8 + ((r0 - 1) << 1);
                r14 = t36;
                r3 = r3 + 1;
                r0 = r0 - 1;
                if (cnd_381288) goto L_381288;
            }
        }
        t42 = *G<u32>(fr + 8);
        r0 = t42;
        if (t42 != 0) goto L_3811a8;
    }
    t43 = *G<u8>(r4 + 0x323);
    t44 = *G<u32>(fr + 0x20);
    t45 = *G<u8>(r4 + 0x322);
    t46 = *G<u32>(r4 + 0x330);
    *G<u32>(r4 + 0x308) = t46 - ((((t43 * t44) << 7) + ((t45 * *G<u32>(fr + 0x1c)) << 3)) << 1);
    t48 = *G<u32>(r4 + 0x32c);
    t49 = *G<u32>(fr + 0x1c);
    return fcall(t48, r4, t49, *G<u32>(fr + 0x20), 0);
}

// 0x381348: machine-generated draft
// not decompiled yet: sub_3227A0
GFUNC(0x381348, u32, sub_381348, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t16{}, t17{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t42{}, t43{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_381440{}, cnd_38149c{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 24) = r0;
    *G<u32>(fr + 28) = r1;
    *G<u32>(fr + 32) = r2;
    t1 = *G<u8>(r0 + 0x323);
    t2 = *G<u8>(r0 + 0x322);
    t3 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 8) = t1 << 3;
    *G<u32>(fr + 0) = t2 << 3;
    *G<u32>(fr + 0xc) = (t3 + 1) * *G<u32>(fr + 8);
    *G<u32>(fr + 0x10) = r0 + 0x300;
    t5 = *G<u16>(r0 + 0x338);
    t6 = *G<u16>(r0 + 0x30c);
    t7 = (u32)sub_3227A0(t5 << 4, t6);
    t9 = *G<u32>(fr + 0x1c);
    t10 = *G<u32>(fr + 8);
    t11 = *G<u32>(fr + 0);
    *G<u32>(fr + 4) = ((((t9 + 1) * t11) - t6) * t7) + (t5 << 4);
    r4 = r0;
    r3 = 0;
    r2 = 0;
    r1 = ((t9 + 1) * t11) - t6;
    r7 = t5;
    r6 = t6;
    r14 = 0;
    r5 = t7;
    r0 = ((((t9 + 1) * t11) - t6) * t7) + (t5 << 4);
    if (t10 != 0) {
        t12 = *G<u32>(fr + 0);
        *G<u32>(fr + 0x14) = t12 + 1;
        r0 = t12 + 1;
    L_3813d8:
        *G<u32>(fr + 8) = *G<u32>(fr + 8) - 1;
        *G<u32>(fr + 0xc) = *G<u32>(fr + 0xc) - 1;
        t16 = *G<u16>(*G<u32>(fr + 0x10) + 0x3a);
        t17 = *G<u32>(fr + 0xc);
        t20 = (u32)sub_3227A0((t16 * t17) << 4, *G<u16>(*G<u32>(fr + 0x10) + 0xe));
        t22 = *G<u32>(r4 + 0x33c);
        t23 = *G<u32>(fr + 0);
        t24 = *G<u32>(fr + 4);
        r0 = t23;
        r1 = t24;
        r2 = (t20 >> 4) & 0xfffffff8;
        r3 = ((t20 >> 4) << 0x1d) >> 0x1a;
        r14 = 0;
        r12 = ((t20 >> 4) & 0xfffffff8) * t22;
        if (!(((t23 + 0x80000001) >= t23) || ((t23 + 0x80000001) == 0))) {
            t25 = *G<u32>(fr + 8);
            r2 = t25;
            r7 = 0x4be760;
            r6 = t25 << 5;
        L_381440:
            t26 = *G<u32>(r4 + 0x330);
            t27 = *G<u32>(r4 + 0x334);
            t28 = *G<u8>(r7 + ((((r1 - r5) >> 4) & 7) | r3));
            t29 = *G<u16>((t27 + (r12 << 1)) + (((((r1 - r5) >> 4) & 0xfffffff8) << 4) + (t28 << 1)));
            *G<u16>(t26 + (r6 + ((r0 - 1) << 1))) = t29;
            cnd_381440 = r0 != 1;
            r1 = r1 - r5;
            r8 = t26;
            r2 = t29;
            r10 = t28;
            r9 = t27 + (r12 << 1);
            r11 = r6 + ((r0 - 1) << 1);
            r0 = r0 - 1;
            if (cnd_381440) goto L_381440;
        } else {
            t30 = *G<u32>(fr + 0x14);
            if ((s32)t30 > (s32)1) { t31 = *G<u32>(fr + 8); }
            r6 = t30;
            r2 = 1;
            r8 = (((s32)t30 > (s32)1) ? ((((s32)t30 > (s32)1) ? t31 : r7) << 5) : r8);
            r7 = (((s32)t30 > (s32)1) ? t31 : r7);
            if ((s32)t30 > (s32)1) {
            L_38149c:
                t32 = *G<u32>(r4 + 0x334);
                t33 = *G<u8>(0x4be760 + ((((r1 - r5) >> 4) & 7) | r3));
                t34 = *G<u32>(r4 + 0x330);
                t35 = *G<u16>((t32 + (r12 << 1)) + (((((r1 - r5) >> 4) & 0xfffffff8) << 4) + (t33 << 1)));
                *G<u16>(t34 + (r8 + ((r0 - 1) << 1))) = t35;
                cnd_38149c = (s32)r6 > (s32)(r2 + 1);
                r1 = r1 - r5;
                r9 = t32 + (r12 << 1);
                r7 = t35;
                r11 = t33;
                r14 = r8 + ((r0 - 1) << 1);
                r10 = t34;
                r2 = r2 + 1;
                r0 = r0 - 1;
                if (cnd_38149c) goto L_38149c;
            }
        }
        t36 = *G<u32>(fr + 8);
        r0 = t36;
        if (t36 != 0) goto L_3813d8;
    }
    t37 = *G<u8>(r4 + 0x323);
    t38 = *G<u32>(fr + 0x20);
    t39 = *G<u8>(r4 + 0x322);
    t40 = *G<u32>(r4 + 0x330);
    *G<u32>(r4 + 0x308) = t40 - ((((t37 * t38) << 7) + ((t39 * *G<u32>(fr + 0x1c)) << 3)) << 1);
    t42 = *G<u32>(r4 + 0x32c);
    t43 = *G<u32>(fr + 0x1c);
    return fcall(t42, r4, t43, *G<u32>(fr + 0x20), 0);
}

// 0x381540: machine-generated draft
// not decompiled yet: sub_28C97C, sub_28CA98, sub_2FF23C, sub_322234
GFUNC(0x381540, u32, sub_381540, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 sv_381b28_r1{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{};
    bool cnd_38160c{}, cnd_38169c{}, cnd_3816f4{}, cnd_381778{}, cnd_3817cc{}, cnd_381850{}, cnd_3818bc{}, cnd_381908{}, cnd_381990{}, cnd_3819f4{}, cnd_381a78{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x54);
    t2 = *G<u32>(r0);
    t3 = *G<u32>(r0 + 4);
    t4 = (((t3 > r1) && (t3 > ((t3 > r1) ? (t1 + r1) : t1))) ? (((t3 > r1) ? (t1 + r1) : t1) <= r1) : ((t3 <= r1) || (t3 <= ((t3 > r1) ? (t1 + r1) : t1))));
    r5 = r0;
    r8 = r0 + 0x2004;
    r10 = r1;
    r2 = t2 + t1;
    r9 = (t2 + t1) + 2;
    r7 = (t2 + t1) + r1;
    r6 = (t2 + t1) + 8;
    r1 = ((t3 > r1) ? (t1 + r1) : t1);
    r0 = t3;
    if (t4 != 0) goto L_381b74;
    if (r9 > r7) goto L_381b74;
    t5 = *G<u8>(r5 + 0x4a);
    r0 = t5;
    if (t5 == 0) {
        if (r10 > 0xe) {
            t6 = (u32)sub_2FF23C(r9, 0x4c0118, 6, r3);
            r1 = 0;
            r2 = 0;
            r0 = t6;
            r3 = 0;
            r14 = 0;
            if (t6 == 0) {
                *G<u8>(r5 + 0x4a) = 1;
                r4 = 1;
                r0 = r9 + 0x10;
                if ((r9 + 0x10) >= r7) goto L_381b74;
                t7 = (u32)sub_2FF23C(r9, 0x4c0118, 0xe, r3);
                if (t7 == 0) { *G<u8>(r5 + 0x49) = r4; }
                r1 = 0;
                r2 = 0;
                r0 = t7;
                r3 = 0;
                r14 = 0;
                if (t7 != 0) {
                    t8 = (u32)sub_2FF23C(r9, 0x4c0126, 0xe, r3);
                    if (t8 == 0) { *G<u8>(r5 + 0x49) = ((t8 == 0) ? 0 : t8); }
                    r1 = 0;
                    r2 = 0;
                    r0 = ((t8 == 0) ? 0 : t8);
                    r3 = 0;
                    r14 = 0;
                    if (t8 != 0) goto L_381b74;
                }
                t9 = (u32)(s32)*G<s8>(r5 + 0x49);
                *G<u32>(r5 + 0x68) = r6;
                if (t9 == 0) { t10 = *G<u16>(r9 + 0xe); }
                if (t9 != 0) { t11 = *G<u16>(r9 + 0xe); }
                cnd_38160c = ((t9 == 0) ? rev16(((t9 == 0) ? t10 : r1)) : ((t9 != 0) ? t11 : r9)) >= 0x10000;
                r4 = t9;
                r0 = r9 + 0xe;
                r11 = r9 + 0x10;
                r9 = ((t9 == 0) ? rev16(((t9 == 0) ? t10 : r1)) : ((t9 != 0) ? t11 : r9));
                r1 = ((t9 == 0) ? t10 : r1);
                if (cnd_38160c) goto L_381b74;
                r0 = (r11 + ((r9 + (r9 << 1)) << 2)) + 4;
                if (r6 >= ((r11 + ((r9 + (r9 << 1)) << 2)) + 4)) goto L_381b74;
                if (r7 < r0) goto L_381b74;
                if (r9 != 0) {
                L_381658:
                    *G<u32>(fr + 0) = r4;
                    t12 = (u32)sub_28CA98(fr + 4, r11, r6, r7, 0.0f, 0.0f, *G<u32>(fr + 0));
                    r3 = 0;
                    r2 = r6;
                    r1 = 0;
                    r0 = t12;
                    r14 = 0;
                    if (t12 == 0) goto L_381b74;
                    t13 = (u32)sub_28C97C(r8, fr + 4, 0x4c0140, 5);
                    r2 = 0;
                    r3 = 0;
                    r1 = 0;
                    r0 = t13;
                    r14 = 0;
                    if (t13 == 0) goto L_381b74;
                    cnd_38169c = r9 != 1;
                    r9 = r9 - 1;
                    r11 = r11 + 0xc;
                    if (cnd_38169c) goto L_381658;
                }
                t14 = *G<u8>(r5 + 0x4c);
                r0 = t14;
                if (t14 != 0) {
                    t15 = *G<u32>(r11);
                    t16 = *G<u8>(r11 + 3);
                    t17 = ((r4 != 0) ? (((r4 != 0) ? (t15 & 0xffffff) : t15) | (t16 << 0x18)) : ((r4 != 0) ? (t15 & 0xffffff) : t15));
                    t18 = ((r4 == 0) ? (((r4 == 0) ? rev32(t17) : t17) & 0xffffff00) : ((r4 == 0) ? rev32(t17) : t17));
                    r0 = ((r4 == 0) ? (t18 | t16) : t18);
                    r1 = t16;
                    if (((r4 == 0) ? (t18 | t16) : t18) == 0) goto L_381b88;
                    t19 = ((((r0 + r6) > r6) && (r7 > (r0 + r6))) ? ((r0 + r6) + 2) : r1);
                    t20 = ((((r0 + r6) > r6) && (r7 > (r0 + r6))) ? (r7 <= t19) : (((r0 + r6) <= r6) || (r7 <= (r0 + r6))));
                    r0 = r0 + r6;
                    r1 = t19;
                    if (t20 != 0) goto L_381b74;
                    if (r4 == 0) { t21 = *G<u16>(r0); }
                    if (r4 != 0) { t22 = *G<u16>(r0); }
                    cnd_3816f4 = ((r4 == 0) ? rev16(((r4 == 0) ? t21 : r1)) : ((r4 != 0) ? t22 : r9)) >= 0x10000;
                    r9 = ((r4 == 0) ? rev16(((r4 == 0) ? t21 : r1)) : ((r4 != 0) ? t22 : r9));
                    r11 = r0 + 2;
                    r1 = ((r4 == 0) ? t21 : r1);
                    if (cnd_3816f4) goto L_381b74;
                    r0 = (r11 + ((r9 + (r9 << 1)) << 2)) + 4;
                    if (r6 >= ((r11 + ((r9 + (r9 << 1)) << 2)) + 4)) goto L_381b74;
                    if (r7 < r0) goto L_381b74;
                    if (r9 != 0) {
                    L_381734:
                        *G<u32>(fr + 0) = r4;
                        t23 = (u32)sub_28CA98(fr + 4, r11, r6, r7, 0.0f, 0.0f, *G<u32>(fr + 0));
                        r3 = 0;
                        r2 = r6;
                        r1 = 0;
                        r0 = t23;
                        r14 = 0;
                        if (t23 == 0) goto L_381b74;
                        t24 = (u32)sub_28C97C(r8, fr + 4, 0x4c0110, 2);
                        r2 = 0;
                        r3 = 0;
                        r1 = 0;
                        r0 = t24;
                        r14 = 0;
                        if (t24 == 0) goto L_381b74;
                        cnd_381778 = r9 != 1;
                        r9 = r9 - 1;
                        r11 = r11 + 0xc;
                        if (cnd_381778) goto L_381734;
                    }
                }
                t25 = *G<u8>(r8 + 0x2f);
                r0 = t25;
                if (t25 != 0) {
                    t26 = *G<u32>(r8 + 0x28);
                    t27 = *G<u32>(t26);
                    t28 = *G<u8>(t26 + 3);
                    t29 = ((r4 != 0) ? (((r4 != 0) ? (t27 & 0xffffff) : t27) | (t28 << 0x18)) : t28);
                    t30 = ((r4 == 0) ? (((r4 == 0) ? rev32(((r4 != 0) ? (t27 & 0xffffff) : t27)) : ((r4 != 0) ? (t27 & 0xffffff) : t27)) & 0xffffff00) : ((r4 == 0) ? rev32(((r4 != 0) ? (t27 & 0xffffff) : t27)) : ((r4 != 0) ? (t27 & 0xffffff) : t27)));
                    t31 = ((((r4 == 0) ? (t29 | t30) : t29) + r6) > r6) && (r7 > (((r4 == 0) ? (t29 | t30) : t29) + r6));
                    t32 = ((t31 != 0) ? ((((r4 == 0) ? (t29 | t30) : t29) + r6) + 2) : t30);
                    t33 = ((((r4 == 0) ? (t29 | t30) : t29) + r6) > r6) && (r7 > (((r4 == 0) ? (t29 | t30) : t29) + r6));
                    t34 = ((t33 != 0) ? (r7 <= t32) : (((((r4 == 0) ? (t29 | t30) : t29) + r6) <= r6) || (r7 <= (((r4 == 0) ? (t29 | t30) : t29) + r6))));
                    r0 = ((r4 == 0) ? (t29 | t30) : t29) + r6;
                    r1 = t32;
                    if (t34 != 0) goto L_381b74;
                    if (r4 == 0) { t35 = *G<u16>(r0); }
                    if (r4 != 0) { t36 = *G<u16>(r0); }
                    cnd_3817cc = ((r4 == 0) ? rev16(((r4 == 0) ? t35 : r1)) : ((r4 != 0) ? t36 : r9)) >= 0x10000;
                    r9 = ((r4 == 0) ? rev16(((r4 == 0) ? t35 : r1)) : ((r4 != 0) ? t36 : r9));
                    r11 = r0 + 2;
                    r1 = ((r4 == 0) ? t35 : r1);
                    if (cnd_3817cc) goto L_381b74;
                    r0 = (r11 + ((r9 + (r9 << 1)) << 2)) + 4;
                    if (r6 >= ((r11 + ((r9 + (r9 << 1)) << 2)) + 4)) goto L_381b74;
                    if (r7 < r0) goto L_381b74;
                    if (r9 != 0) {
                    L_38180c:
                        *G<u32>(fr + 0) = r4;
                        t37 = (u32)sub_28CA98(fr + 4, r11, r6, r7, 0.0f, 0.0f, *G<u32>(fr + 0));
                        r3 = 0;
                        r2 = r6;
                        r1 = 0;
                        r0 = t37;
                        r14 = 0;
                        if (t37 == 0) goto L_381b74;
                        t38 = (u32)sub_28C97C(r8, fr + 4, 0x4c0154, 3);
                        r2 = 0;
                        r3 = 0;
                        r1 = 0;
                        r0 = t38;
                        r14 = 0;
                        if (t38 == 0) goto L_381b74;
                        cnd_381850 = r9 != 1;
                        r9 = r9 - 1;
                        r11 = r11 + 0xc;
                        if (cnd_381850) goto L_38180c;
                    }
                    t39 = *G<u8>(r8 + 0x53);
                    r0 = t39;
                    if (t39 != 0) {
                        t40 = *G<u32>(r8 + 0x4c);
                        t41 = *G<u32>(t40);
                        t42 = *G<u8>(t40 + 3);
                        t43 = ((r4 != 0) ? (((r4 != 0) ? (t41 & 0xffffff) : t41) | (t42 << 0x18)) : t42);
                        t44 = ((r4 == 0) ? (((r4 == 0) ? rev32(((r4 != 0) ? (t41 & 0xffffff) : t41)) : ((r4 != 0) ? (t41 & 0xffffff) : t41)) & 0xffffff00) : ((r4 == 0) ? rev32(((r4 != 0) ? (t41 & 0xffffff) : t41)) : ((r4 != 0) ? (t41 & 0xffffff) : t41)));
                        t45 = ((((r4 == 0) ? (t43 | t44) : t43) + r6) > r6) && (r7 > (((r4 == 0) ? (t43 | t44) : t43) + r6));
                        t46 = ((t45 != 0) ? ((((r4 == 0) ? (t43 | t44) : t43) + r6) + 2) : t44);
                        t47 = ((((r4 == 0) ? (t43 | t44) : t43) + r6) > r6) && (r7 > (((r4 == 0) ? (t43 | t44) : t43) + r6));
                        t48 = ((t47 != 0) ? (r7 <= t46) : (((((r4 == 0) ? (t43 | t44) : t43) + r6) <= r6) || (r7 <= (((r4 == 0) ? (t43 | t44) : t43) + r6))));
                        r0 = ((r4 == 0) ? (t43 | t44) : t43) + r6;
                        r1 = t46;
                        if (t48 != 0) goto L_381b74;
                        t49 = *G<u16>(r0);
                        r1 = ((r4 == 0) ? rev16(t49) : t49);
                        r0 = r0 + 2;
                        if (((r4 == 0) ? rev16(t49) : t49) >= 0x10000) goto L_381b74;
                        cnd_3818bc = r6 >= ((r0 + ((r1 + (r1 << 1)) << 2)) + 4);
                        r0 = (r0 + ((r1 + (r1 << 1)) << 2)) + 4;
                        r1 = r1 + (r1 << 1);
                        if (cnd_3818bc) goto L_381b74;
                        if (r7 < r0) goto L_381b74;
                    }
                    t50 = *G<u8>(r8 + 0x47);
                    r0 = t50;
                    if (t50 != 0) {
                        t51 = *G<u32>(r8 + 0x40);
                        t52 = *G<u32>(r8 + 0x3c);
                        *G<u32>(fr + 0x10) = t52 + t51;
                        t53 = (((t51 > r6) && ((t52 + t51) > t51)) ? ((t52 + t51) <= (((t51 > r6) && ((t52 + t51) > t51)) ? (t51 + 2) : r2)) : ((t51 <= r6) || ((t52 + t51) <= t51)));
                        r0 = t51;
                        r1 = t52 + t51;
                        r2 = (((t51 > r6) && ((t52 + t51) > t51)) ? (t51 + 2) : r2);
                        if (t53 == 0) {
                            if (r4 == 0) { t54 = *G<u16>(r0); }
                            if (r4 != 0) { t55 = *G<u16>(r0); }
                            cnd_381908 = ((r4 == 0) ? rev16(((r4 == 0) ? t54 : r1)) : ((r4 != 0) ? t55 : r9)) >= 0x10000;
                            r9 = ((r4 == 0) ? rev16(((r4 == 0) ? t54 : r1)) : ((r4 != 0) ? t55 : r9));
                            r11 = r2;
                            r1 = ((r4 == 0) ? t54 : r1);
                            if (!(cnd_381908)) {
                                r0 = (r11 + ((r9 + (r9 << 1)) << 2)) + 4;
                                if (r6 < ((r11 + ((r9 + (r9 << 1)) << 2)) + 4)) {
                                    t56 = *G<u32>(fr + 0x10);
                                    r1 = t56;
                                    if (t56 >= r0) {
                                        if (r9 == 0) goto L_3819ac;
                                    L_38194c:
                                        t57 = *G<u32>(fr + 0x10);
                                        *G<u32>(fr + 0) = r4;
                                        t58 = (u32)sub_28CA98(fr + 4, r11, r6, t57, 0.0f, 0.0f, *G<u32>(fr + 0));
                                        r3 = 0;
                                        r2 = r6;
                                        r1 = 0;
                                        r0 = t58;
                                        r14 = 0;
                                        if (t58 != 0) {
                                            t59 = (u32)sub_28C97C(r8, fr + 4, 0x4c0160, 7);
                                            r2 = 0;
                                            r3 = 0;
                                            r1 = 0;
                                            r0 = t59;
                                            r14 = 0;
                                            if (t59 != 0) {
                                                cnd_381990 = r9 != 1;
                                                r9 = r9 - 1;
                                                r11 = r11 + 0xc;
                                                if (cnd_381990) goto L_38194c;
                                                goto L_3819ac;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        t60 = (u32)sub_322234(r8 + 0x60, 0x54);
                        t61 = xr.r1;
                        r1 = t61;
                        r0 = t60;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
            L_3819ac:
                t62 = *G<u8>(r8 + 0x3b);
                r0 = t62;
                if (t62 != 0) {
                    t63 = *G<u32>(r8 + 0x34);
                    t64 = *G<u32>(t63);
                    t65 = *G<u8>(t63 + 3);
                    t66 = ((r4 != 0) ? (((r4 != 0) ? (t64 & 0xffffff) : t64) | (t65 << 0x18)) : t65);
                    t67 = ((r4 == 0) ? (((r4 == 0) ? rev32(((r4 != 0) ? (t64 & 0xffffff) : t64)) : ((r4 != 0) ? (t64 & 0xffffff) : t64)) & 0xffffff00) : ((r4 == 0) ? rev32(((r4 != 0) ? (t64 & 0xffffff) : t64)) : ((r4 != 0) ? (t64 & 0xffffff) : t64)));
                    t68 = ((((r4 == 0) ? (t66 | t67) : t66) + r6) > r6) && (r7 > (((r4 == 0) ? (t66 | t67) : t66) + r6));
                    t69 = ((t68 != 0) ? ((((r4 == 0) ? (t66 | t67) : t66) + r6) + 2) : t67);
                    t70 = ((((r4 == 0) ? (t66 | t67) : t66) + r6) > r6) && (r7 > (((r4 == 0) ? (t66 | t67) : t66) + r6));
                    t71 = ((t70 != 0) ? (r7 <= t69) : (((((r4 == 0) ? (t66 | t67) : t66) + r6) <= r6) || (r7 <= (((r4 == 0) ? (t66 | t67) : t66) + r6))));
                    r0 = ((r4 == 0) ? (t66 | t67) : t66) + r6;
                    r1 = t69;
                    if (t71 != 0) goto L_381b74;
                    if (r4 == 0) { t72 = *G<u16>(r0); }
                    if (r4 != 0) { t73 = *G<u16>(r0); }
                    cnd_3819f4 = ((r4 == 0) ? rev16(((r4 == 0) ? t72 : r1)) : ((r4 != 0) ? t73 : r9)) >= 0x10000;
                    r9 = ((r4 == 0) ? rev16(((r4 == 0) ? t72 : r1)) : ((r4 != 0) ? t73 : r9));
                    r11 = r0 + 2;
                    r1 = ((r4 == 0) ? t72 : r1);
                    if (cnd_3819f4) goto L_381b74;
                    r0 = (r11 + ((r9 + (r9 << 1)) << 2)) + 4;
                    if (r6 >= ((r11 + ((r9 + (r9 << 1)) << 2)) + 4)) goto L_381b74;
                    if (r7 < r0) goto L_381b74;
                    if (r9 != 0) {
                    L_381a34:
                        *G<u32>(fr + 0) = r4;
                        t74 = (u32)sub_28CA98(fr + 4, r11, r6, r7, 0.0f, 0.0f, *G<u32>(fr + 0));
                        r3 = 0;
                        r2 = r6;
                        r1 = 0;
                        r0 = t74;
                        r14 = 0;
                        if (t74 == 0) goto L_381b74;
                        t75 = (u32)sub_28C97C(r8, fr + 4, 0x4c017c, 0x1f);
                        r2 = 0;
                        r3 = 0;
                        r1 = 0;
                        r0 = t75;
                        r14 = 0;
                        if (t75 == 0) goto L_381b74;
                        cnd_381a78 = r9 != 1;
                        r9 = r9 - 1;
                        r11 = r11 + 0xc;
                        if (cnd_381a78) goto L_381a34;
                    }
                }
                t76 = *G<u8>(r5 + 0x4c);
                r0 = t76;
                if (t76 != 0) {
                    t77 = *G<u8>(r8 + 0xbf);
                    if (t77 != 0) { t78 = *G<u8>(r8 + 0xcb); }
                    r0 = ((t77 != 0) ? t78 : t77);
                    if ((t77 == 0) || (((t77 != 0) ? t78 : t77) == 0)) goto L_381b88;
                    t79 = *G<u32>(r8 + 0xb8);
                    t80 = *G<u32>(r5);
                    t81 = *G<u32>(t79);
                    t82 = *G<u8>(t79 + 3);
                    t83 = ((r4 != 0) ? (((r4 != 0) ? (t81 & 0xffffff) : t81) | (t82 << 0x18)) : t82);
                    t84 = ((r4 == 0) ? (((r4 == 0) ? rev32(((r4 != 0) ? (t81 & 0xffffff) : t81)) : ((r4 != 0) ? (t81 & 0xffffff) : t81)) & 0xffffff00) : ((r4 == 0) ? rev32(((r4 != 0) ? (t81 & 0xffffff) : t81)) : ((r4 != 0) ? (t81 & 0xffffff) : t81)));
                    *G<u32>(r5 + 0x54) = (r6 - t80) + ((r4 == 0) ? (t83 | t84) : t83);
                    r0 = ((r4 == 0) ? (t83 | t84) : t83);
                    r2 = t80;
                    r1 = (r6 - t80) + ((r4 == 0) ? (t83 | t84) : t83);
                    if (((r4 == 0) ? (t83 | t84) : t83) == 0) goto L_381b88;
                    t85 = (((r0 < 0x10000) && (r0 < r10)) ? (r0 >= r1) : ((r0 >= 0x10000) || (r0 >= r10)));
                    if (t85 != 0) goto L_381b88;
                    t86 = *G<u32>(r8 + 0xc4);
                    t87 = *G<u32>(t86);
                    t88 = *G<u8>(t86 + 3);
                    t89 = ((r4 != 0) ? (((r4 != 0) ? (t87 & 0xffffff) : t87) | (t88 << 0x18)) : t88);
                    t90 = ((r4 == 0) ? (((r4 == 0) ? rev32(((r4 != 0) ? (t87 & 0xffffff) : t87)) : ((r4 != 0) ? (t87 & 0xffffff) : t87)) & 0xffffff00) : ((r4 == 0) ? rev32(((r4 != 0) ? (t87 & 0xffffff) : t87)) : ((r4 != 0) ? (t87 & 0xffffff) : t87)));
                    r0 = ((r4 == 0) ? (t89 | t90) : t89);
                    r3 = t90;
                    if (((r4 == 0) ? (t89 | t90) : t89) == 0) goto L_381b88;
                    if ((r0 >= 0x10000) || (r0 >= r10)) goto L_381b88;
                    if (r0 < (r1 + r0)) { t91 = *G<u32>(r5 + 4); }
                    t92 = (r0 >= (r1 + r0)) || ((r1 + r0) >= ((r0 < (r1 + r0)) ? t91 : r0));
                    sv_381b28_r1 = r1 + r0;
                    r0 = ((r0 < (r1 + r0)) ? t91 : r0);
                    r1 = sv_381b28_r1;
                    if (t92 != 0) goto L_381b88;
                    *G<u32>(r5 + 4) = r1;
                    *G<u32>(r5 + 0x58) = (r2 + r1) - 1;
                    r0 = (r2 + r1) - 1;
                    goto L_381b5c;
                }
            }
        }
    }
    t93 = *G<u32>(r5 + 0x54);
    *G<u32>(r5 + 0x54) = t93 + r10;
    r0 = t93 + r10;
L_381b5c:
    return 1;
L_381b68:
    return 0;
L_381b74:
    t94 = *G<u8>(r5 + 0x44);
    r0 = 0xffffffe2;
    if (t94 != 0) goto L_381b68;
    goto L_381b98;
L_381b88:
    t95 = *G<u8>(r5 + 0x44);
    r0 = 0xffffffe1;
    if (t95 != 0) goto L_381b68;
L_381b98:
    *G<u8>(r5 + 0x44) = r0;
    goto L_381b68;
}

// 0x381bbc: machine-generated draft
// not decompiled yet: sub_28C3AC, sub_28C8B4
GFUNC(0x381bbc, u32, sub_381BBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t12{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t25{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t4{}, t5{}, t6{}, t8{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 0x310);
    t2 = *G<u32>(r0 + 0x314);
    *G<u32>(fr + 0x14) = r0 + 0x724;
    t3 = *G<u8>(r0 + 0x69d);
    *G<u32>(fr + 8) = r0 + 0x6c4;
    r4 = r0;
    r5 = r0 + 0x724;
    r1 = ((t3 == 0) ? 0x3f : t2);
    r3 = t3;
    r2 = r0 + 0x6c4;
    r6 = t1 + t2;
    r9 = r0 + 0x600;
    r7 = r0 + 0x300;
    r0 = t1;
    if (t3 != 0) {
        t4 = *G<u32>(r4 + 0x718);
        t5 = *G<u32>(r4 + 0x6a0);
        t6 = *G<u32>(r4 + 0x6bc);
        *G<u32>(r4 + 0x6d0) = t4 + 8;
        *G<u32>(r4 + 0x6b8) = t5 - 8;
        r3 = t5 - 8;
        r0 = t5;
        r2 = t6;
        r1 = t4 + 8;
        r8 = t5 + t6;
    } else {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = r1;
        t8 = (u32)sub_28C8B4(r5, *G<u32>(fr + 8), 0x4c02ed, 6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t8;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t8 + 0x10;
        if ((t8 + 0x10) == 0x10) goto L_381ca8;
    }
    *G<u32>(r5 + 0xb4) = *G<u32>(r4 + 0x6ec);
    *G<u32>(r4 + 0x6a4) = *G<u32>(r4 + 0x6d8) + 8;
    *G<u32>(r4 + 0x6a8) = *G<u32>(r4 + 0x6f8) + 8;
    t12 = *G<u32>(r4 + 0x708);
    *G<u32>(r4 + 0x6ac) = t12 + 8;
    *G<u32>(r4 + 0x6b0) = *G<u16>(r7 + 0xc);
    t14 = *G<u16>(r7 + 0xe);
    *G<u32>(r4 + 0x6b4) = t14;
    r0 = t12;
    r1 = t14;
    if (r8 < 0x10000) goto L_381cec;
    t15 = *G<u8>(r7 + 0x24);
    r0 = 0xfffffffc;
    if (t15 != 0) goto L_381dc8;
    goto L_381de4;
L_381ca8:
    t16 = *G<u32>(r4 + 0x314);
    t17 = *G<u32>(r4 + 0x318);
    r0 = t16 + 2;
    r10 = 2;
    r1 = t17;
    if ((t16 + 2) >= t17) goto L_381dd4;
    *G<u8>(r6) = 0xff;
    *G<u8>(r6 + 1) = 0xd8;
    r1 = 0xff;
    r0 = 0xd8;
L_381cd0:
    *G<u32>(r4 + 0x314) = (r6 + r10) - *G<u32>(r4 + 0x310);
    return 1;
L_381cec:
    t19 = *G<u32>(r4 + 0x314);
    t20 = *G<u32>(r4 + 0x318);
    r1 = t19 + (r8 + 4);
    r0 = t20;
    r10 = r8 + 4;
    if ((t19 + (r8 + 4)) >= t20) goto L_381dd4;
    t21 = *G<u8>(r9 + 0x9e);
    *G<u32>(r6) = *G<u32>(((t21 == 0) ? 0x4c035f : ((t21 != 0) ? 0x4c034b : r1)));
    *G<u32>(r6 + 4) = *G<u32>(((t21 == 0) ? 0x4c035f : ((t21 != 0) ? 0x4c034b : r1)) + 4);
    *G<u32>(r6 + 8) = *G<u32>(((t21 == 0) ? 0x4c035f : ((t21 != 0) ? 0x4c034b : r1)) + 8);
    t25 = *G<u32>(((t21 == 0) ? 0x4c035f : ((t21 != 0) ? 0x4c034b : r1)) + 0xc);
    *G<u32>(r6 + 0xc) = t25;
    *G<u32>(r6 + 0x10) = *G<u32>(((t21 == 0) ? 0x4c035f : ((t21 != 0) ? 0x4c034b : r1)) + 0x10);
    t27 = *G<u8>(r9 + 0x9d);
    t28 = *G<u32>(fr + 8);
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = ((t27 == 0) ? 0x3f : ((t27 != 0) ? 0x45 : t25));
    *G<u32>(fr + 0x10) = r4;
    *G<u32>(fr + 0) = t28;
    *G<u32>(fr + 4) = 0x4c02ed;
    t29 = (u32)(s32)*G<s8>(r9 + 0x9e);
    t31 = (u32)sub_28C3AC(r6 + 0x14, r6 + 0xc, t29, *G<u32>(fr + 0x14), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    t32 = *G<u8>(r9 + 0x9d);
    if (t32 != 0) { t33 = *G<u32>(r4 + 0x6bc); }
    t34 = ((t32 != 0) ? ((t31 + (r6 + 0x14)) + ((t32 != 0) ? t33 : t32)) : (t31 + (r6 + 0x14)));
    r0 = t34 - r6;
    r3 = 0;
    r1 = ((t32 != 0) ? t33 : t32);
    r5 = r4;
    r11 = r6 + 0x14;
    r2 = t29;
    r14 = 0;
    if ((t34 - r6) != r10) {
        t35 = *G<u8>(r7 + 0x24);
        r0 = 0xffffff81;
        if (t35 != 0) goto L_381dc8;
        goto L_381de4;
    }
    *G<u8>(r6 + 4) = (u32)(u16)r8 >> 8;
    *G<u8>(r6 + 5) = (u32)(u16)r8;
    r0 = (u32)(u16)r8;
    r2 = (u32)(u16)r8 >> 8;
    goto L_381cd0;
L_381dc8:
    return 0;
L_381dd4:
    t36 = *G<u8>(r7 + 0x24);
    r0 = 0xfffffff7;
    if (t36 != 0) goto L_381dc8;
L_381de4:
    *G<u8>(r4 + 0x324) = r0;
    goto L_381dc8;
}

// 0x381df8: machine-generated draft
GFUNC(0x381df8, u32, sub_381DF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u8>(r0 + 4);
    r2 = r1;
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        t3 = *G<u8>(t2 + 0x44);
        r1 = t2;
        r0 = t3;
        if (t3 == 0) goto L_381e20;
    }
    return 0;
L_381e20:
    t4 = *G<u8>(r1 + 0x4a);
    if (t4 != 0) { t5 = *G<u8>(r1 + 0x2027); }
    r0 = r2;
    r1 = r1 + 0x2004;
    r2 = ((t4 != 0) ? t5 : t4);
    if (!((t4 == 0) || (((t4 != 0) ? t5 : t4) == 0))) {
        t6 = *G<u32>(r1 + 0x18);
        r2 = t6;
        if (t6 == 0x14) goto L_381e58;
    }
    return 0;
L_381e58:
    t7 = *G<u32>(r1 + 0x1c);
    *G<u32>(r0) = *G<u32>(t7);
    *G<u32>(r0 + 4) = *G<u32>(t7 + 4);
    *G<u32>(r0 + 8) = *G<u32>(t7 + 8);
    *G<u32>(r0 + 0xc) = *G<u32>(t7 + 0xc);
    *G<u32>(r0 + 0x10) = *G<u32>(t7 + 0x10);
    *G<u8>(r0 + 0x13) = 0;
    return 0x14;
}

// 0x381e94: machine-generated draft
// not decompiled yet: sub_28C364, sub_28C97C, sub_28CA98, sub_2FF23C, sub_322234
GFUNC(0x381e94, u32, sub_381E94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t125{}, t126{}, t128{}, t129{}, t13{}, t131{}, t132{}, t134{}, t135{}, t137{}, t138{}, t14{}, t140{}, t141{}, t143{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_381fcc{}, cnd_381fe0{}, cnd_382054{}, cnd_382060{}, cnd_3820a4{}, cnd_3821fc{}, cnd_382270{}, fc_3823a4_eq{}, fc_3823a4_ne{}, fc_3823b8_eq{}, fc_3823b8_ne{};
    u32 fl_382380a{}, fl_382380b{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0 + 4);
    t3 = *G<u32>(r0 + 0x54);
    r7 = r0;
    r4 = r0 + 0x22f8;
    r3 = t2;
    r6 = 0;
    r2 = t3 + r1;
    r8 = (t1 + t3) + 2;
    r11 = (t1 + t3) + r1;
    r0 = t1 + t3;
    if ((t3 + r1) <= t2) {
        t4 = (u32)sub_322234(r7 + 0x2244, 0xb4);
        t6 = (u32)sub_322234(r4, 0x78);
        t7 = xr.r1;
        r0 = r8 + 4;
        r1 = t7;
        r5 = r7 + 0x2244;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((r8 + 4) < r11) {
            t8 = (u32)sub_2FF23C(r8, 0x4c0104, 4, r3);
            r1 = 0;
            r2 = 0;
            r0 = t8;
            r3 = 0;
            r14 = 0;
            if (t8 == 0) {
                t9 = *G<u8>(r7 + 0x32);
                if (t9 == 0) { t10 = *G<u8>(r7 + 0x33); }
                r0 = ((t9 == 0) ? t10 : t9);
                r8 = r8 + 4;
                if ((t9 != 0) || (((t9 == 0) ? t10 : t9) != 0)) goto L_382578;
                t11 = *G<u32>(r7 + 0x34);
                r0 = t11;
                if (t11 == 0) {
                    t12 = *G<u32>(r7);
                    t13 = *G<u32>(r7 + 0x54);
                    *G<u32>(r7 + 0x34) = (t12 + t13) - 2;
                    r0 = (t12 + t13) - 2;
                    r1 = t13;
                }
                r0 = r8 + 8;
                if ((r8 + 8) >= r11) goto L_382578;
                t14 = (u32)sub_2FF23C(r8, 0x4c0108, 4, r3);
                r1 = 0;
                r2 = 0;
                r0 = t14;
                r3 = 0;
                r14 = 0;
                if (t14 != 0) {
                    t15 = (u32)sub_2FF23C(r8, 0x4c010c, 4, r3);
                    r1 = 0;
                    r2 = 0;
                    r0 = t15;
                    r3 = 0;
                    r14 = 0;
                    if (t15 == 0) goto L_381fa8;
                    goto L_382578;
                }
                t16 = *G<u32>(r8 + 4);
                t17 = *G<u8>(r8 + 7);
                r1 = t16 & 0xffffff;
                r0 = (t16 & 0xffffff) | (t17 << 0x18);
                r6 = 1;
                goto L_381fbc;
            L_381fa8:
                t18 = *G<u32>(r8 + 4);
                t19 = *G<u8>(r8 + 7);
                r1 = rev32(t18) & 0xffffff00;
                r0 = t19 | (rev32(t18) & 0xffffff00);
            L_381fbc:
                r1 = 0xfff8;
                r2 = r0 - 8;
                if ((r0 - 8) >= 0xfff8) goto L_382578;
                *G<u32>(fr + 0x10) = r0 + r8;
                cnd_381fcc = ((r0 + r8) + 2) >= r11;
                r1 = (r0 + r8) + 2;
                r0 = r0 + r8;
                if (cnd_381fcc) goto L_382578;
                if (r6 == 0) { t20 = *G<u16>(r0); }
                if (r6 != 0) { t21 = *G<u16>(r0); }
                t22 = ((r6 == 0) ? rev16(((r6 == 0) ? t20 : r1)) : ((r6 != 0) ? t21 : r10)) + (((r6 == 0) ? rev16(((r6 == 0) ? t20 : r1)) : ((r6 != 0) ? t21 : r10)) << 1);
                cnd_381fe0 = (((r0 + 2) + (t22 << 2)) + 4) > r11;
                r10 = ((r6 == 0) ? rev16(((r6 == 0) ? t20 : r1)) : ((r6 != 0) ? t21 : r10));
                r9 = r0 + 2;
                r1 = t22;
                r0 = ((r0 + 2) + (t22 << 2)) + 4;
                if (cnd_381fe0) goto L_382578;
                if (r10 != 0) {
                L_382010:
                    *G<u32>(fr + 0) = r6;
                    t23 = (u32)sub_28CA98(fr + 4, r9, r8, r11, 0.0f, 0.0f, *G<u32>(fr + 0));
                    r3 = 0;
                    r2 = r8;
                    r1 = 0;
                    r0 = t23;
                    r14 = 0;
                    if (t23 == 0) goto L_382578;
                    t24 = (u32)sub_28C97C(r5, fr + 4, 0x4c01f8, 5);
                    r2 = 0;
                    r3 = 0;
                    r1 = 0;
                    r0 = t24;
                    r14 = 0;
                    if (t24 == 0) goto L_382578;
                    cnd_382054 = r10 != 1;
                    r10 = r10 - 1;
                    r9 = r9 + 0xc;
                    if (cnd_382054) goto L_382010;
                }
                t25 = (u32)(s32)*G<s8>(r5 + 0x17);
                if (t25 == 0) { t26 = *G<u8>(r5 + 0x23); }
                cnd_382060 = (t25 != 0) || (((t25 == 0) ? t26 : r1) != 0);
                r0 = t25;
                r1 = ((t25 == 0) ? t26 : r1);
                if (!(cnd_382060)) {
                    t27 = *G<u8>(r5 + 0x2f);
                    if (t27 == 0) { t28 = *G<u8>(r5 + 0x3b); }
                    if ((t27 == 0) && (((t27 == 0) ? t28 : t27) == 0)) { t29 = *G<u32>(fr + 0x10); }
                    r1 = ((t27 == 0) ? t28 : t27);
                    r9 = (((t27 == 0) && (((t27 == 0) ? t28 : t27) == 0)) ? t29 : r9);
                    if ((t27 == 0) && (((t27 == 0) ? t28 : t27) == 0)) goto L_3821d8;
                }
                t30 = *G<u8>(r5 + 0xb);
                r1 = t30;
                if (t30 == 0) goto L_382578;
                t31 = *G<u32>(r5);
                r1 = t31;
                if (t31 != 4) goto L_382578;
                if (r0 != 0) { t32 = *G<u8>(r5 + 0x23); }
                cnd_3820a4 = (r0 == 0) || (((r0 != 0) ? t32 : r0) == 0);
                r0 = ((r0 != 0) ? t32 : r0);
                if (cnd_3820a4) goto L_382578;
                *G<u8>(r7 + 0x32) = 1;
                t33 = *G<u8>(r7 + 0x31);
                r0 = 1;
                r1 = t33;
                if (t33 != 0) {
                    if (r6 == 0) goto L_3821b8;
                    t34 = *G<u32>(r9);
                    t35 = *G<u8>(r9 + 3);
                    r0 = (t34 & 0xffffff) | (t35 << 0x18);
                    r1 = t35;
                    goto L_3821cc;
                }
                t36 = *G<u32>(r7);
                *G<u32>(r4) = t36;
                t37 = *G<u32>(r7 + 4);
                t38 = *G<u32>(fr + 0x10);
                *G<u32>(r4 + 4) = t37;
                *G<u32>(r4 + 0x1c) = r8 - t36;
                *G<u32>(r4 + 0x18) = t38 - t36;
                *G<u8>(r4 + 0x20) = r6;
                *G<u8>(r4 + 0x21) = r0;
                *G<u32>(r4 + 0x24) = *G<u32>(*G<u32>(r5 + 4));
                *G<u8>(r4 + 0x22) = r0;
                t41 = *G<u32>(r5 + 0x10);
                t42 = *G<u32>(t41);
                t43 = *G<u8>(t41 + 3);
                t44 = ((r6 != 0) ? (((r6 != 0) ? (t42 & 0xffffff) : t42) | (t43 << 0x18)) : t43);
                t45 = ((r6 == 0) ? (((r6 == 0) ? rev32(((r6 != 0) ? (t42 & 0xffffff) : t42)) : ((r6 != 0) ? (t42 & 0xffffff) : t42)) & 0xffffff00) : ((r6 == 0) ? rev32(((r6 != 0) ? (t42 & 0xffffff) : t42)) : ((r6 != 0) ? (t42 & 0xffffff) : t42)));
                *G<u32>(r4 + 0x28) = ((r6 == 0) ? (t44 | t45) : t44);
                *G<u32>(r4 + 0x10) = *G<u32>(r5 + 0x1c) - t36;
                *G<u32>(r4 + 8) = *G<u32>(r5 + 0x18);
                t48 = *G<u8>(r5 + 0x2f);
                r1 = t36;
                r2 = t48;
                r12 = t38 - t36;
                r3 = t45;
                if (t48 != 0) {
                    t49 = *G<u32>(r5 + 0x28);
                    *G<u32>(r4 + 0x14) = t49 - r1;
                    t50 = *G<u32>(r5 + 0x24);
                    *G<u32>(r4 + 0xc) = t50;
                    r2 = t49;
                    r1 = t50;
                }
                t51 = *G<u8>(r5 + 0x3b);
                r1 = t51;
                if (t51 == 0) goto L_38256c;
                *G<u8>(r4 + 0x23) = r0;
                t52 = *G<u32>(r5 + 0x34);
                t53 = *G<u32>(t52);
                t54 = *G<u8>(t52 + 3);
                t55 = ((r6 != 0) ? (((r6 != 0) ? (t53 & 0xffffff) : t53) | (t54 << 0x18)) : t54);
                t56 = ((r6 == 0) ? (((r6 == 0) ? rev32(((r6 != 0) ? (t53 & 0xffffff) : t53)) : ((r6 != 0) ? (t53 & 0xffffff) : t53)) & 0xffffff00) : ((r6 == 0) ? rev32(((r6 != 0) ? (t53 & 0xffffff) : t53)) : ((r6 != 0) ? (t53 & 0xffffff) : t53)));
                *G<u32>(r4 + 0x2c) = ((r6 == 0) ? (t55 | t56) : t55);
                r0 = ((r6 == 0) ? (t55 | t56) : t55);
                r1 = t56;
                goto L_38256c;
            L_3821b8:
                t57 = *G<u32>(r9);
                t58 = *G<u8>(r9 + 3);
                r1 = rev32(t57) & 0xffffff00;
                r0 = t58 | (rev32(t57) & 0xffffff00);
            L_3821cc:
                r9 = ((r0 != 0) ? (r8 + r0) : r9);
                if (r0 == 0) goto L_38256c;
            L_3821d8:
                t59 = (u32)sub_322234(r5, 0xb4);
                t61 = (u32)sub_322234(r4, 0x78);
                t62 = xr.r1;
                r1 = t62;
                r0 = r9 + 2;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (r11 <= (r9 + 2)) goto L_382578;
                if (r6 == 0) { t63 = *G<u16>(r9); }
                if (r6 != 0) { t64 = *G<u16>(r9); }
                t65 = ((r6 == 0) ? rev16(((r6 == 0) ? t63 : r0)) : ((r6 != 0) ? t64 : r10)) + (((r6 == 0) ? rev16(((r6 == 0) ? t63 : r0)) : ((r6 != 0) ? t64 : r10)) << 1);
                cnd_3821fc = (((r9 + 2) + (t65 << 2)) + 4) > r11;
                r10 = ((r6 == 0) ? rev16(((r6 == 0) ? t63 : r0)) : ((r6 != 0) ? t64 : r10));
                r0 = ((r9 + 2) + (t65 << 2)) + 4;
                r9 = r9 + 2;
                if (cnd_3821fc) goto L_382578;
                if (r10 != 0) {
                L_38222c:
                    *G<u32>(fr + 0) = r6;
                    t66 = (u32)sub_28CA98(fr + 4, r9, r8, r11, 0.0f, 0.0f, *G<u32>(fr + 0));
                    r3 = 0;
                    r2 = r8;
                    r1 = 0;
                    r0 = t66;
                    r14 = 0;
                    if (t66 == 0) goto L_382578;
                    t67 = (u32)sub_28C97C(r5, fr + 4, 0x4c020c, 0xf);
                    r2 = 0;
                    r3 = 0;
                    r1 = 0;
                    r0 = t67;
                    r14 = 0;
                    if (t67 == 0) goto L_382578;
                    cnd_382270 = r10 != 1;
                    r10 = r10 - 1;
                    r9 = r9 + 0xc;
                    if (cnd_382270) goto L_38222c;
                }
                *G<u8>(r7 + 0x33) = 1;
                t68 = *G<u8>(r5 + 0xb);
                r8 = 1;
                r0 = t68;
                if (t68 != 0) {
                    t69 = *G<u32>(r5);
                    r0 = t69;
                    if (t69 == 4) {
                        *G<u8>(r4) = r8;
                        t71 = *G<u32>(*G<u32>(r5 + 4));
                        *G<u32>(r4 + 0x10) = t71;
                        r0 = t71;
                    }
                }
                t72 = *G<u8>(r5 + 0x17);
                r0 = t72;
                if (t72 != 0) {
                    *G<u8>(r4 + 1) = r8;
                    t73 = *G<u32>(r5 + 0x10);
                    t74 = *G<u32>(t73);
                    t75 = *G<u8>(t73 + 3);
                    t76 = ((r6 != 0) ? (((r6 != 0) ? (t74 & 0xffffff) : t74) | (t75 << 0x18)) : t75);
                    t77 = ((r6 == 0) ? (((r6 == 0) ? rev32(((r6 != 0) ? (t74 & 0xffffff) : t74)) : ((r6 != 0) ? (t74 & 0xffffff) : t74)) & 0xffffff00) : ((r6 == 0) ? rev32(((r6 != 0) ? (t74 & 0xffffff) : t74)) : ((r6 != 0) ? (t74 & 0xffffff) : t74)));
                    *G<u32>(r4 + 0x14) = ((r6 == 0) ? (t76 | t77) : t76);
                    r0 = ((r6 == 0) ? (t76 | t77) : t76);
                    r1 = t77;
                }
                t78 = *G<u8>(r5 + 0x23);
                r0 = t78;
                if (t78 != 0) {
                    *G<u8>(r4 + 2) = r8;
                    t79 = *G<u32>(r5 + 0x1c);
                    t80 = *G<u32>(t79);
                    t81 = *G<u8>(t79 + 3);
                    t82 = ((r6 != 0) ? (((r6 != 0) ? (t80 & 0xffffff) : t80) | (t81 << 0x18)) : t81);
                    t83 = ((r6 == 0) ? (((r6 == 0) ? rev32(((r6 != 0) ? (t80 & 0xffffff) : t80)) : ((r6 != 0) ? (t80 & 0xffffff) : t80)) & 0xffffff00) : ((r6 == 0) ? rev32(((r6 != 0) ? (t80 & 0xffffff) : t80)) : ((r6 != 0) ? (t80 & 0xffffff) : t80)));
                    *G<u32>(r4 + 0x18) = ((r6 == 0) ? (t82 | t83) : t82);
                    r0 = ((r6 == 0) ? (t82 | t83) : t82);
                    r1 = t83;
                }
                t84 = *G<u8>(r5 + 0x2f);
                r0 = t84;
                if (t84 != 0) {
                    *G<u8>(r4 + 3) = r8;
                    t85 = *G<u32>(r5 + 0x28);
                    t86 = *G<u32>(t85);
                    t87 = *G<u8>(t85 + 3);
                    t88 = ((r6 != 0) ? (((r6 != 0) ? (t86 & 0xffffff) : t86) | (t87 << 0x18)) : ((r6 != 0) ? (t86 & 0xffffff) : t86));
                    t89 = ((r6 == 0) ? (((r6 == 0) ? rev32(t88) : t88) & 0xffffff00) : ((r6 == 0) ? rev32(t88) : t88));
                    *G<u32>(r4 + 0x1c) = ((r6 == 0) ? (t89 | t87) : t89);
                    t90 = *G<u32>(t85 + 4);
                    t91 = *G<u8>(t85 + 7);
                    t92 = ((r6 != 0) ? (((r6 != 0) ? (t90 & 0xffffff) : t90) | (t91 << 0x18)) : t91);
                    t93 = ((r6 == 0) ? (((r6 == 0) ? rev32(((r6 != 0) ? (t90 & 0xffffff) : t90)) : ((r6 != 0) ? (t90 & 0xffffff) : t90)) & 0xffffff00) : ((r6 == 0) ? rev32(((r6 != 0) ? (t90 & 0xffffff) : t90)) : ((r6 != 0) ? (t90 & 0xffffff) : t90)));
                    *G<u32>(r4 + 0x20) = ((r6 == 0) ? (t92 | t93) : t92);
                    r0 = ((r6 == 0) ? (t92 | t93) : t92);
                    r1 = t93;
                    r2 = t87;
                }
                t94 = *G<u8>(r5 + 0x3b);
                r0 = t94;
                if (t94 != 0) {
                    *G<u8>(r4 + 4) = r8;
                    t95 = *G<u32>(r5 + 0x34);
                    fl_382380a = r6;
                    fl_382380b = 0;
                    fc_3823a4_eq = r6 == 0;
                    fc_3823a4_ne = r6 != 0;
                    r0 = t95;
                    if (r6 != 0) {
                        t96 = *G<u32>(r0);
                        t97 = *G<u8>(r0 + 3);
                        fc_3823b8_eq = fl_382380a == fl_382380b;
                        fc_3823b8_ne = fl_382380a != fl_382380b;
                        r1 = (t96 & 0xffffff) | (t97 << 0x18);
                        r2 = t97;
                    } else {
                        t98 = *G<u32>(r0);
                        t99 = *G<u8>(r0 + 3);
                        fc_3823b8_eq = fc_3823a4_eq;
                        fc_3823b8_ne = fc_3823a4_ne;
                        r2 = rev32(t98) & 0xffffff00;
                        r1 = t99 | (rev32(t98) & 0xffffff00);
                    }
                    *G<u32>(r4 + 0x24) = r1;
                    t100 = *G<u32>(r0 + 4);
                    t101 = *G<u8>(r0 + 7);
                    t102 = (fc_3823b8_eq ? ((fc_3823b8_eq ? rev32((fc_3823b8_ne ? (t100 & 0xffffff) : t100)) : (fc_3823b8_ne ? (t100 & 0xffffff) : t100)) & 0xffffff00) : (fc_3823b8_eq ? rev32((fc_3823b8_ne ? (t100 & 0xffffff) : t100)) : (fc_3823b8_ne ? (t100 & 0xffffff) : t100)));
                    t103 = (fc_3823b8_eq ? ((fc_3823b8_ne ? ((fc_3823b8_ne ? (t100 & 0xffffff) : t100) | (t101 << 0x18)) : t101) | t102) : (fc_3823b8_ne ? ((fc_3823b8_ne ? (t100 & 0xffffff) : t100) | (t101 << 0x18)) : t101));
                    *G<u32>(r4 + 0x28) = t103;
                    r1 = t102;
                    r0 = t103;
                }
                t104 = *G<u8>(r5 + 0x47);
                r0 = t104;
                if (t104 != 0) {
                    *G<u8>(r4 + 5) = r8;
                    t105 = *G<u32>(r5 + 0x40);
                    t106 = *G<u32>(t105);
                    t107 = *G<u8>(t105 + 3);
                    t108 = ((r6 != 0) ? (((r6 != 0) ? (t106 & 0xffffff) : t106) | (t107 << 0x18)) : t107);
                    t109 = ((r6 == 0) ? (((r6 == 0) ? rev32(((r6 != 0) ? (t106 & 0xffffff) : t106)) : ((r6 != 0) ? (t106 & 0xffffff) : t106)) & 0xffffff00) : ((r6 == 0) ? rev32(((r6 != 0) ? (t106 & 0xffffff) : t106)) : ((r6 != 0) ? (t106 & 0xffffff) : t106)));
                    *G<u32>(r4 + 0x2c) = ((r6 == 0) ? (t108 | t109) : t108);
                    r0 = ((r6 == 0) ? (t108 | t109) : t108);
                    r1 = t109;
                }
                t110 = *G<u8>(r5 + 0x53);
                r0 = t110;
                if (t110 != 0) {
                    *G<u8>(r4 + 6) = r8;
                    t112 = (u32)sub_28C364(r4 + 0x30, *G<u32>(r5 + 0x4c), r6);
                    r1 = 0;
                    r2 = 0;
                    r0 = t112;
                    r3 = 0;
                    r14 = 0;
                }
                t113 = *G<u8>(r5 + 0x5f);
                r0 = t113;
                if (t113 != 0) {
                    *G<u8>(r4 + 7) = r8;
                    t114 = *G<u32>(r5 + 0x58);
                    t115 = *G<u32>(t114);
                    t116 = *G<u8>(t114 + 3);
                    t117 = ((r6 != 0) ? (((r6 != 0) ? (t115 & 0xffffff) : t115) | (t116 << 0x18)) : ((r6 != 0) ? (t115 & 0xffffff) : t115));
                    t118 = ((r6 == 0) ? (((r6 == 0) ? rev32(t117) : t117) & 0xffffff00) : ((r6 == 0) ? rev32(t117) : t117));
                    *G<u32>(r4 + 0x38) = ((r6 == 0) ? (t118 | t116) : t118);
                    t119 = *G<u32>(t114 + 4);
                    t120 = *G<u8>(t114 + 7);
                    t121 = ((r6 != 0) ? (((r6 != 0) ? (t119 & 0xffffff) : t119) | (t120 << 0x18)) : t120);
                    t122 = ((r6 == 0) ? (((r6 == 0) ? rev32(((r6 != 0) ? (t119 & 0xffffff) : t119)) : ((r6 != 0) ? (t119 & 0xffffff) : t119)) & 0xffffff00) : ((r6 == 0) ? rev32(((r6 != 0) ? (t119 & 0xffffff) : t119)) : ((r6 != 0) ? (t119 & 0xffffff) : t119)));
                    *G<u32>(r4 + 0x3c) = ((r6 == 0) ? (t121 | t122) : t121);
                    r0 = ((r6 == 0) ? (t121 | t122) : t121);
                    r1 = t122;
                    r2 = t116;
                }
                t123 = *G<u8>(r5 + 0x6b);
                r0 = t123;
                if (t123 != 0) {
                    *G<u8>(r4 + 8) = r8;
                    t125 = (u32)sub_28C364(r4 + 0x40, *G<u32>(r5 + 0x64), r6);
                    r1 = 0;
                    r2 = 0;
                    r0 = t125;
                    r3 = 0;
                    r14 = 0;
                }
                t126 = *G<u8>(r5 + 0x77);
                r0 = t126;
                if (t126 != 0) {
                    *G<u8>(r4 + 9) = r8;
                    t128 = (u32)sub_28C364(r4 + 0x48, *G<u32>(r5 + 0x70), r6);
                    r1 = 0;
                    r2 = 0;
                    r0 = t128;
                    r3 = 0;
                    r14 = 0;
                }
                t129 = *G<u8>(r5 + 0x83);
                r0 = t129;
                if (t129 != 0) {
                    *G<u8>(r4 + 0xa) = r8;
                    t131 = (u32)sub_28C364(r4 + 0x50, *G<u32>(r5 + 0x7c), r6);
                    r1 = 0;
                    r2 = 0;
                    r0 = t131;
                    r3 = 0;
                    r14 = 0;
                }
                t132 = *G<u8>(r5 + 0x8f);
                r0 = t132;
                if (t132 != 0) {
                    *G<u8>(r4 + 0xb) = r8;
                    t134 = (u32)sub_28C364(r4 + 0x58, *G<u32>(r5 + 0x88), r6);
                    r1 = 0;
                    r2 = 0;
                    r0 = t134;
                    r3 = 0;
                    r14 = 0;
                }
                t135 = *G<u8>(r5 + 0x9b);
                r0 = t135;
                if (t135 != 0) {
                    *G<u8>(r4 + 0xc) = r8;
                    t137 = (u32)sub_28C364(r4 + 0x60, *G<u32>(r5 + 0x94), r6);
                    r1 = 0;
                    r2 = 0;
                    r0 = t137;
                    r3 = 0;
                    r14 = 0;
                }
                t138 = *G<u8>(r5 + 0xa7);
                r0 = t138;
                if (t138 != 0) {
                    *G<u8>(r4 + 0xd) = r8;
                    t140 = (u32)sub_28C364(r4 + 0x68, *G<u32>(r5 + 0xa0), r6);
                    r1 = 0;
                    r2 = 0;
                    r0 = t140;
                    r3 = 0;
                    r14 = 0;
                }
                t141 = *G<u8>(r5 + 0xb3);
                r0 = t141;
                if (t141 != 0) {
                    *G<u8>(r4 + 0xe) = r8;
                    t143 = (u32)sub_28C364(r4 + 0x70, *G<u32>(r5 + 0xac), r6);
                    r1 = 0;
                    r2 = 0;
                    r0 = t143;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
    L_38256c:
        return 1;
    }
L_382578:
    if (*G<u8>(r7 + 0x44) == 0) { *G<u8>(r7 + 0x44) = 0xffffffe0; }
    return 0;
}

// 0x3825ac: machine-generated draft
// not decompiled yet: sub_28C3AC, sub_28C8B4
EXTRA_RESULTS(0x3825ac, 2)
GFUNC(0x3825ac, u32, sub_3825AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t68{}, t7{}, t8{}, t9{};
    bool cnd_382a6c{}, cnd_382a88{}, cnd_382adc{}, cnd_382c20{};
    u32 fl_38296ca{}, fl_38296cb{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 0xa78);
    t2 = *G<u32>(r0 + 0x310);
    t3 = *G<u32>(r0 + 0x314);
    *G<u32>(fr + 0x14) = r0 + 0xad4;
    r4 = r0;
    r3 = t2;
    r2 = r0 + 0xa98;
    r14 = t1;
    r12 = t3;
    r5 = 0;
    r7 = r0 + 0xa00;
    r6 = t2 + t3;
    r0 = r0 + 0xad4;
    if (t1 == 0) goto L_3828b8;
    *G<u16>(r0 + 0x44) = 0xb000;
    *G<u32>(r0 + 0x3c) = 4;
    *G<u8>(r0 + 0x46) = 7;
    *G<u32>(r0 + 0x40) = 0x4c02e4;
    r14 = 0xb000;
    r8 = 0x4c02e4;
    r12 = 4;
    r9 = 7;
L_38260c:
    t4 = *G<u8>(r1 + 0x81);
    if (t4 != 0) { t5 = *G<u32>(r1 + 0x94); }
    if (t4 != 0) { *G<u32>(r4 + 0xa9c) = ((t4 != 0) ? t5 : t4); }
    *G<u16>(r0 + 0x50) = 0xb101;
    *G<u8>(r0 + 0x52) = 4;
    *G<u32>(r0 + 0x48) = 4;
    *G<u32>(r0 + 0x4c) = r4 + 0xa9c;
    t6 = *G<u32>(r4 + 0xa6c);
    t7 = (((t6 - 0x10000) != 1) ? ((((t6 - 0x10000) != 1) ? (t6 - 0x10000) : (t6 - 0x10001)) - 2) : (((t6 - 0x10000) != 1) ? (t6 - 0x10000) : (t6 - 0x10001)));
    t8 = ((t6 - 0x10000) != 1) && ((((t6 - 0x10000) != 1) ? (t6 - 0x10000) : (t6 - 0x10001)) != 2);
    if (t8 != 0) { t9 = *G<u32>(r4 + 0xa9c); }
    t10 = ((t6 - 0x10000) != 1) && ((((t6 - 0x10000) != 1) ? (t6 - 0x10000) : (t6 - 0x10001)) != 2);
    t11 = ((t10 != 0) ? (((t8 != 0) ? t9 : t6) == 0) : (((t6 - 0x10000) == 1) || ((((t6 - 0x10000) != 1) ? (t6 - 0x10000) : (t6 - 0x10001)) == 2)));
    r14 = 4;
    r9 = 0xb101;
    r12 = t7;
    r3 = ((t8 != 0) ? t9 : t6);
    r8 = 4;
    if (t11 == 0) {
        t12 = *G<u32>(r4 + 0xa98);
        *G<u32>(r2) = t12 + 1;
        r3 = t12 + 1;
    }
    t13 = *G<u8>(r1 + 0x82);
    r2 = t13;
    if (t13 != 0) {
        *G<u16>(r0 + 0x5c) = 0xb201;
        *G<u8>(r0 + 0x5e) = 4;
        *G<u32>(r0 + 0x54) = 4;
        *G<u32>(r0 + 0x58) = r1 + 0x98;
        r8 = 0xb201;
        r12 = 4;
        r2 = r0 + 0x54;
        r14 = r1 + 0x98;
        r3 = 4;
    }
    t14 = *G<u8>(r1 + 0x83);
    r2 = t14;
    if (t14 != 0) {
        *G<u16>(r0 + 0x68) = 0xb202;
        *G<u8>(r0 + 0x6a) = 5;
        *G<u32>(r0 + 0x60) = 8;
        *G<u32>(r0 + 0x64) = r1 + 0x9c;
        r8 = 0xb202;
        r2 = r0 + 0x60;
        r12 = 5;
        r14 = r1 + 0x9c;
        r3 = 8;
    }
    t15 = *G<u8>(r1 + 0x84);
    r2 = t15;
    if (t15 != 0) {
        *G<u16>(r0 + 0x74) = 0xb203;
        *G<u8>(r0 + 0x76) = 5;
        *G<u32>(r0 + 0x6c) = 8;
        *G<u32>(r0 + 0x70) = r1 + 0xa4;
        r8 = 0xb203;
        r2 = r0 + 0x6c;
        r12 = 5;
        r14 = r1 + 0xa4;
        r3 = 8;
    }
    *G<u16>(r0 + 0x80) = 0xb204;
    *G<u8>(r0 + 0x82) = 4;
    *G<u32>(r0 + 0x78) = 4;
    *G<u32>(r0 + 0x7c) = r4 + 0xaa0;
    t16 = *G<u8>(r1 + 0x86);
    if (t16 == 0) { *G<u32>(r1 + 0xb4) = 0xffffffff; }
    if (t16 == 0) { *G<u32>(r1 + 0xb0) = 0xffffffff; }
    *G<u16>(r0 + 0x8c) = 0xb205;
    *G<u8>(r0 + 0x8e) = 0xa;
    *G<u32>(r0 + 0x84) = 8;
    *G<u32>(r0 + 0x88) = r1 + 0xb0;
    t17 = *G<u8>(r1 + 0x87);
    if (t17 == 0) { *G<u32>(r1 + 0xbc) = 0xffffffff; }
    if (t17 == 0) { *G<u32>(r1 + 0xb8) = 0xffffffff; }
    *G<u16>(r0 + 0x98) = 0xb206;
    *G<u8>(r0 + 0x9a) = 5;
    *G<u32>(r0 + 0x90) = 8;
    *G<u32>(r0 + 0x94) = r1 + 0xb8;
    t18 = *G<u8>(r1 + 0x88);
    r12 = 5;
    r8 = 0xb206;
    r2 = t18;
    r3 = 8;
    r14 = r1 + 0xb8;
    r9 = 0xb205;
    if (t18 != 0) {
        *G<u16>(r0 + 0xa4) = r8 | (u32)((s32)r3 >> 3);
        *G<u8>(r0 + 0xa6) = 0xa;
        *G<u32>(r0 + 0x9c) = r3;
        *G<u32>(r0 + 0xa0) = r1 + 0xc0;
        r8 = r8 | (u32)((s32)r3 >> 3);
        r2 = r0 + 0x9c;
        r12 = 0xa;
        r14 = r1 + 0xc0;
    }
    t19 = *G<u8>(r1 + 0x89);
    r2 = t19;
    if (t19 != 0) {
        *G<u16>(r0 + 0xb0) = 0xb208;
        *G<u8>(r0 + 0xb2) = 0xa;
        *G<u32>(r0 + 0xa8) = 8;
        *G<u32>(r0 + 0xac) = r1 + 0xc8;
        r8 = 0xb208;
        r2 = r0 + 0xa8;
        r12 = 0xa;
        r14 = r1 + 0xc8;
        r3 = 8;
    }
    t20 = *G<u8>(r1 + 0x8a);
    r2 = t20;
    if (t20 != 0) {
        *G<u16>(r0 + 0xbc) = 0xb209;
        *G<u8>(r0 + 0xbe) = 0xa;
        *G<u32>(r0 + 0xb4) = 8;
        *G<u32>(r0 + 0xb8) = r1 + 0xd0;
        r8 = 0xb209;
        r2 = r0 + 0xb4;
        r12 = 0xa;
        r14 = r1 + 0xd0;
        r3 = 8;
    }
    t21 = *G<u8>(r1 + 0x8b);
    r2 = t21;
    if (t21 != 0) {
        *G<u16>(r0 + 0xc8) = 0xb20a;
        *G<u8>(r0 + 0xca) = 0xa;
        *G<u32>(r0 + 0xc0) = 8;
        *G<u32>(r0 + 0xc4) = r1 + 0xd8;
        r8 = 0xb20a;
        r2 = r0 + 0xc0;
        r12 = 0xa;
        r14 = r1 + 0xd8;
        r3 = 8;
    }
    t22 = *G<u8>(r1 + 0x8c);
    r2 = t22;
    if (t22 != 0) {
        *G<u16>(r0 + 0xd4) = 0xb20b;
        *G<u8>(r0 + 0xd6) = 0xa;
        *G<u32>(r0 + 0xcc) = 8;
        *G<u32>(r0 + 0xd0) = r1 + 0xe0;
        r8 = 0xb20b;
        r2 = r0 + 0xcc;
        r12 = 0xa;
        r14 = r1 + 0xe0;
        r3 = 8;
    }
    t23 = *G<u8>(r1 + 0x8d);
    r2 = t23;
    if (t23 != 0) {
        *G<u16>(r0 + 0xe0) = 0xb20c;
        *G<u8>(r0 + 0xe2) = 0xa;
        *G<u32>(r0 + 0xd8) = 8;
        *G<u32>(r0 + 0xdc) = r1 + 0xe8;
        r8 = 0xb20c;
        r2 = r0 + 0xd8;
        r12 = 0xa;
        r14 = r1 + 0xe8;
        r3 = 8;
    }
    t24 = *G<u8>(r1 + 0x8e);
    r2 = t24;
    if (t24 != 0) {
        *G<u16>(r0 + 0xec) = 0xb20d;
        *G<u8>(r0 + 0xee) = 0xa;
        *G<u32>(r0 + 0xe4) = 8;
        *G<u32>(r0 + 0xe8) = r1 + 0xf0;
        r8 = 0xb20d;
        r2 = r0 + 0xe4;
        r12 = 0xa;
        r14 = r1 + 0xf0;
        r3 = 8;
    }
    t25 = *G<u8>(r7 + 0x8f);
    if (t25 != 0) { *G<u8>(r4 + 0xa8e) = r5; }
    r2 = t25;
    if (t25 != 0) goto L_38296c;
    goto L_382944;
L_3828b8:
    *G<u32>(r0 + 0x3c) = r5;
    t26 = *G<u8>(r1 + 0x85);
    if (t26 != 0) { t27 = *G<u32>(r1 + 0xac); }
    if (t26 != 0) { *G<u32>(r4 + 0xaa0) = ((t26 != 0) ? t27 : r12); }
    t28 = *G<u32>(r4 + 0xa74);
    t29 = *G<u32>(r4 + 0xa60);
    *G<u16>(r0 + 0x20) = 0xb002;
    *G<u8>(r0 + 0x22) = 7;
    *G<u32>(r0 + 0x1c) = t29;
    *G<u32>(r0 + 0x18) = t28 << 4;
    t30 = *G<u8>(r7 + 0x90);
    r3 = t30;
    r8 = 0xb002;
    r9 = 7;
    r12 = t29;
    r14 = t28 << 4;
    if (t30 != 0) {
        t31 = *G<u32>(r4 + 0xa74);
        t32 = *G<u32>(r4 + 0xa64);
        *G<u16>(r0 + 0x2c) = r8 | (u32)((s32)r8 >> 0xf);
        *G<u8>(r0 + 0x2e) = r9;
        *G<u32>(r0 + 0x28) = t32;
        *G<u32>(r0 + 0x24) = t31 + (t31 << 5);
        r14 = t31 + (t31 << 5);
        r12 = t32;
        r8 = r8 | (u32)((s32)r8 >> 0xf);
    }
    t33 = *G<u8>(r7 + 0x91);
    r3 = t33;
    if (t33 == 0) goto L_38260c;
    *G<u16>(r0 + 0x38) = 0xb004;
    *G<u8>(r0 + 0x3a) = 4;
    *G<u32>(r0 + 0x34) = r2;
    *G<u32>(r0 + 0x30) = 4;
    r8 = 0xb004;
    r12 = 4;
    goto L_38260c;
L_382944:
    t34 = *G<u8>(r1 + 0x7e);
    if (t34 == 0) { *G<u8>(r1 + 0x7e) = 1; }
    if (t34 == 0) { *G<u8>(r1 + 0x7f) = 1; }
    t35 = (u32)(s32)*G<s8>(r1 + 0x7f);
    *G<u8>(r4 + 0xa8e) = t35;
    if (t35 != 0) { *G<u8>(r4 + 0xa8f) = 1; }
    r3 = t35;
    r2 = 1;
    r12 = r4;
L_38296c:
    *G<u8>(r4 + 0xa8c) = *G<u8>(r1 + 0x7c);
    t37 = *G<u8>(r1 + 0x7d);
    *G<u8>(r4 + 0xa8d) = t37;
    *G<u16>(r7 + 0x88) = *G<u16>(r1);
    *G<u16>(r7 + 0x8a) = *G<u16>(r1 + 2);
    t40 = *G<u32>(r4 + 0xa6c);
    fl_38296ca = t40;
    fl_38296cb = 0x20001;
    r12 = t37;
    r3 = 0x20001;
    r8 = r4 + 0x300;
    r2 = t40 - 0x20001;
    r1 = t40;
    if (t40 != 0x20001) {
        if ((s32)fl_38296ca <= (s32)fl_38296cb) {
            if (r1 == 0) goto L_382a80;
            r0 = r1 - 0x10001;
            if (((r1 - 0x10000) == 1) || ((r1 - 0x10001) == 1)) goto L_382c88;
        } else {
            if (r2 == 1) goto L_382a20;
            if (r2 == 2) goto L_382a48;
            r1 = r2 - 0xffff;
            if ((r2 - 0xff00) == 0xff) goto L_382a64;
        }
        t41 = *G<u8>(r8 + 0x24);
        r0 = 0xfffffff9;
        if (t41 != 0) goto L_382c7c;
        goto L_382c78;
    }
    *G<u32>(r0 + 0xe4) = r5;
    *G<u32>(r0 + 0xd8) = r5;
    *G<u32>(r0 + 0xcc) = r5;
    *G<u32>(r0 + 0xc0) = r5;
    *G<u32>(r0 + 0xb4) = r5;
    *G<u32>(r0 + 0xa8) = r5;
    *G<u32>(r0 + 0x9c) = r5;
    *G<u32>(r0 + 0x90) = r5;
    *G<u32>(r0 + 0x84) = r5;
    *G<u32>(r0 + 0x78) = r5;
    goto L_382a98;
L_382a20:
    *G<u32>(r0 + 0xe4) = r5;
    *G<u32>(r0 + 0xd8) = r5;
    *G<u32>(r0 + 0xcc) = r5;
    *G<u32>(r0 + 0xc0) = r5;
    *G<u32>(r0 + 0xb4) = r5;
    *G<u32>(r0 + 0xa8) = r5;
    *G<u32>(r0 + 0x6c) = r5;
    *G<u32>(r0 + 0x60) = r5;
    *G<u32>(r0 + 0x54) = r5;
    goto L_382a98;
L_382a48:
    *G<u32>(r0 + 0x9c) = r5;
    *G<u32>(r0 + 0x90) = r5;
    *G<u32>(r0 + 0x84) = r5;
    *G<u32>(r0 + 0x6c) = r5;
    *G<u32>(r0 + 0x60) = r5;
    *G<u32>(r0 + 0x54) = r5;
    goto L_382a98;
L_382a64:
    *G<u32>(r0 + 0x3c) = r5;
    r1 = 7;
    r0 = r0 + 0x3c;
L_382a6c:
    *G<u32>(r0 + 0xc) = r5;
    *G<u32>(r0 + 0x18) = r5;
    cnd_382a6c = r1 != 1;
    r1 = r1 - 1;
    r0 = r0 + 0x18;
    if (cnd_382a6c) goto L_382a6c;
    goto L_382a98;
L_382a80:
    *G<u32>(r0 + 0x54) = r5;
    r1 = 6;
    r0 = r0 + 0x54;
L_382a88:
    *G<u32>(r0 + 0xc) = r5;
    *G<u32>(r0 + 0x18) = r5;
    cnd_382a88 = r1 != 1;
    r1 = r1 - 1;
    r0 = r0 + 0x18;
    if (cnd_382a88) goto L_382a88;
L_382a98:
    t42 = *G<u32>(r4 + 0xa78);
    *G<u32>(fr + 8) = r4 + 0xac4;
    r1 = t42;
    r0 = r4 + 0xac4;
    r10 = r4 + 0xaa4;
    r11 = r4;
    r9 = 0x14;
    if (t42 == 0) goto L_382afc;
    *G<u32>(fr + 0) = 5;
    *G<u32>(fr + 4) = r9;
    t43 = *G<u32>(fr + 0x14);
    t45 = (u32)sub_28C8B4(t43, *G<u32>(fr + 8), 0x4c02c4, 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t45;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_382adc:
    cnd_382adc = (r0 + 0xe) < 0x10000;
    r0 = r0 + 0xe;
    if (cnd_382adc) goto L_382b30;
    if (*G<u8>(r8 + 0x24) == 0) { *G<u8>(r11 + 0x324) = 0xfffffffb; }
    r0 = 0xfffffffb;
    goto L_382b64;
L_382afc:
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r9;
    t48 = (u32)sub_28C8B4(*G<u32>(fr + 0x14), r10, 0x4c02ce, 2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t49 = *G<u8>(r7 + 0x92);
    r2 = 0;
    r0 = t48;
    r3 = 0;
    r1 = t49;
    r14 = 0;
    if (t49 != 0) goto L_382adc;
    t50 = *G<u32>(r11 + 0xab8);
    *G<u32>(r11 + 0xab0) = t50 + 8;
    r1 = t50 + 8;
    goto L_382adc;
L_382b30:
    if (r0 != 0) {
        t51 = *G<u32>(r4 + 0x314);
        t52 = *G<u32>(r4 + 0x318);
        r2 = t51;
        r7 = r0 + 2;
        r3 = t52;
        r1 = t51 + (r0 + 2);
        if (t52 > (t51 + (r0 + 2))) goto L_382b78;
        t53 = *G<u8>(r4 + 0x324);
        r1 = t53;
        r0 = 0xfffffff7;
        if (t53 != 0) goto L_382c7c;
        goto L_382c78;
    }
L_382b64:
    t54 = *G<u8>(r4 + 0x324);
    r1 = t54;
    r0 = 0xfffffffb;
    if (t54 != 0) goto L_382c7c;
    goto L_382c78;
L_382b78:
    *G<u32>(r4 + 0x314) = r1;
    *G<u8>(r6) = 0xff;
    *G<u8>(r6 + 1) = 0xe2;
    *G<u8>(r6 + 2) = (u32)(u16)r0 >> 8;
    *G<u8>(r6 + 3) = (u32)(u16)r0;
    t55 = *G<u32>(r4 + 0xa78);
    if (t55 == 0) { *G<u32>(r4 + 0xa80) = r0; }
    if (t55 == 0) { *G<u32>(r4 + 0xa7c) = r6; }
    t56 = *G<u8>(r4 + 0x69f);
    *G<u32>(r6 + 4) = *G<u32>(((t56 == 0) ? 0x4c0482 : ((t56 != 0) ? 0x4c0476 : t56)));
    t58 = *G<u32>(((t56 == 0) ? 0x4c0482 : ((t56 != 0) ? 0x4c0476 : t56)) + 4);
    *G<u32>(r6 + 8) = t58;
    t59 = *G<u32>(((t56 == 0) ? 0x4c0482 : ((t56 != 0) ? 0x4c0476 : t56)) + 8);
    *G<u32>(r6 + 0xc) = t59;
    t60 = *G<u32>(r4 + 0xa78);
    r12 = t58;
    r1 = r4;
    r3 = t59;
    r2 = t60;
    r8 = r6 + 0x10;
    r0 = r4 + 0x600;
    if (t60 == 0) goto L_382c44;
    t61 = *G<u32>(fr + 8);
    *G<u32>(fr + 0x10) = r1;
    *G<u32>(fr + 8) = 5;
    *G<u32>(fr + 0xc) = r9;
    *G<u32>(fr + 0) = t61;
    *G<u32>(fr + 4) = 0x4c02c4;
    t62 = (u32)(s32)*G<s8>(r0 + 0x9f);
    t64 = (u32)sub_28C3AC(r8, r6 + 8, t62, *G<u32>(fr + 0x14), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    r5 = fr + 8;
    r3 = 0;
    r2 = t62;
    r1 = 0;
    r0 = t64;
    r14 = 0;
L_382c20:
    cnd_382c20 = r7 == ((r0 + r8) - r6);
    r0 = (r0 + r8) - r6;
    if (cnd_382c20) goto L_382c88;
    t65 = *G<u8>(r4 + 0x324);
    r1 = t65;
    r0 = 0xffffff81;
    if (t65 != 0) goto L_382c7c;
    goto L_382c78;
L_382c44:
    *G<u32>(fr + 0x10) = r1;
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = 0x4c02ce;
    *G<u32>(fr + 8) = r5;
    *G<u32>(fr + 0xc) = r9;
    t66 = (u32)(s32)*G<s8>(r0 + 0x9f);
    t68 = (u32)sub_28C3AC(r8, r6 + 8, t66, *G<u32>(fr + 0x14), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    r2 = t66;
    r3 = 0;
    r1 = 0;
    r0 = t68;
    r14 = 0;
    goto L_382c20;
L_382c78:
    *G<u8>(r4 + 0x324) = r0;
L_382c7c:
    return (xr.r1 = r1, 0);
L_382c88:
    return (xr.r1 = r1, 1);
}

// 0x382ce8: machine-generated draft
// not decompiled yet: sub_3218EC, sub_322234, sub_37F720, sub_3833B8
EXTRA_RESULTS(0x382ce8, 2)
GFUNC(0x382ce8, u32, sub_382CE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_382e9c{}, cnd_382fc4{}, cnd_383028{};
    r4 = r0 + 0x724;
    r8 = 0;
    r7 = r0;
    r5 = r1;
    r6 = 0;
    if (r2 == 0) {
        t1 = *G<u32>(r5 + 0x14);
        r0 = t1;
        if ((t1 & 0x80000000) != 0) {
            return sub_322234(r4, 0x33c);
        }
    }
    t2 = *G<u8>(r5 + 0x7a);
    r0 = t2;
    r9 = 1;
    if (t2 == 0) {
        t3 = (u32)sub_37F720(r5 + 0x44);
        *G<u8>(r5 + 0x7a) = r9;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u16>(r4 + 0x5c) = 0x132;
    *G<u8>(r4 + 0x5e) = 2;
    *G<u32>(r4 + 0x54) = 0x14;
    *G<u32>(r4 + 0x58) = r5 + 0x44;
    *G<u16>(r4 + 0x98) = 0x9003;
    *G<u8>(r4 + 0x9a) = 2;
    *G<u32>(r4 + 0x90) = 0x14;
    *G<u32>(r4 + 0x94) = r5 + 0x44;
    *G<u16>(r4 + 0xa4) = 0x9003 + (u32)((s32)0x14 >> 4);
    *G<u8>(r4 + 0xa6) = 2;
    *G<u32>(r4 + 0x9c) = 0x14;
    *G<u32>(r4 + 0xa0) = r5 + 0x44;
    t4 = *G<u32>(r5 + 0x38);
    r3 = 0x9003 + (u32)((s32)0x14 >> 4);
    r0 = t4;
    r12 = 2;
    r1 = 0x14;
    r2 = r5 + 0x44;
    r10 = 0x131;
    if (t4 != 0) {
        *G<u16>(r4 + 0x14) = 0x110;
        *G<u8>(r4 + 0x16) = r12;
        *G<u32>(r4 + 0xc) = 0xb;
        *G<u32>(r4 + 0x10) = 0x4c0312;
        *G<u16>(r4 + 0x50) = r10;
        *G<u8>(r4 + 0x52) = r12;
        *G<u32>(r4 + 0x48) = 5;
        *G<u32>(r4 + 0x4c) = 0x4c02e8;
        *G<u16>(r4 + 0x110) = 0x1000;
        *G<u8>(r4 + 0x112) = 7;
        *G<u32>(r4 + 0x108) = 0x1c;
        *G<u32>(r4 + 0x10c) = 0x4c032f;
        t5 = *G<u32>(r5 + 0x38);
        *G<u16>(r4 + 0x11c) = 0x1000 | (u32)((s32)0x1000 >> 0xc);
        *G<u8>(r4 + 0x11e) = 7;
        *G<u32>(r4 + 0x114) = 8;
        *G<u32>(r4 + 0x118) = t5;
        r1 = 8;
        r3 = 7;
        r0 = r4 + 0x114;
        r2 = t5;
        r12 = 0x1000 | (u32)((s32)0x1000 >> 0xc);
        r8 = 1;
    } else {
        t6 = *G<u32>(r5 + 0x3c);
        r0 = t6;
        if (t6 != 0) {
            t7 = (u32)sub_3218EC(r0, 0, r2);
            r0 = t7;
            r1 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t7 != 0) {
                if (r1 < 0x10000) {
                    t8 = *G<u32>(r5 + 0x3c);
                    *G<u16>(r4 + 0x50) = r10;
                    *G<u8>(r4 + 0x52) = 2;
                    *G<u32>(r4 + 0x4c) = t8;
                    *G<u32>(r4 + 0x48) = r1 + 1;
                    r2 = r1 + 1;
                    r3 = 2;
                    r1 = t8;
                }
            }
        }
    }
    r0 = 0;
    r14 = 7;
L_382e68:
    t9 = *G<u32>((r5 + (r0 << 3)) + 0x1c);
    r1 = r5 + (r0 << 3);
    r2 = t9;
    if (t9 != 0) {
        t10 = *G<u32>(r1 + 0x18);
        *G<u16>((r4 + ((r0 + (r0 << 1)) << 2)) + 0x134) = r0 + 0x1100;
        *G<u8>((r4 + ((r0 + (r0 << 1)) << 2)) + 0x136) = r14;
        *G<u32>((r4 + ((r0 + (r0 << 1)) << 2)) + 0x12c) = r2;
        *G<u32>((r4 + ((r0 + (r0 << 1)) << 2)) + 0x130) = t10;
        r3 = r0 + 0x1100;
        r12 = t10;
        r1 = (r4 + ((r0 + (r0 << 1)) << 2)) + 0x12c;
        r8 = 1;
    }
    cnd_382e9c = (r0 + 1) < 4;
    r0 = r0 + 1;
    if (cnd_382e9c) goto L_382e68;
    if (r8 != 0) {
        *G<u16>(r4 + 0xbc) = 0x927c;
        *G<u8>(r4 + 0xbe) = 7;
        *G<u32>(r4 + 0xb4) = 1;
        *G<u32>(r4 + 0xb8) = 0;
        *G<u8>(r4 + 0xbf) = r9;
        r12 = 0x927c;
        r1 = r4 + 0xb4;
        r3 = 7;
        r2 = 0;
        r0 = 1;
    }
    t11 = *G<u8>(r5 + 0x79);
    r0 = t11;
    if (t11 != 0) {
        *G<u32>(r4 + 0xfc) = 0x21;
        *G<u16>(r4 + 0x104) = 0xa420;
        *G<u8>(r4 + 0x106) = 2;
        *G<u32>(r4 + 0x100) = r5 + 0x58;
        r3 = 0xa420;
        r1 = 2;
        r0 = r4 + 0xfc;
        r2 = r5 + 0x58;
    }
    t12 = *G<u8>(r5 + 6);
    r0 = t12;
    if (t12 != 0) {
        *G<u16>(r4 + 0x20) = 0x112;
        *G<u8>(r4 + 0x22) = 3;
        *G<u32>(r4 + 0x18) = 2;
        *G<u32>(r4 + 0x1c) = r5 + 4;
        r12 = 0x112;
        r0 = r4 + 0x18;
        r2 = 3;
        r3 = r5 + 4;
        r1 = 2;
    }
    t13 = *G<u32>(r5 + 0x40);
    r1 = t13;
    if (t13 != 0) {
        t14 = (u32)sub_3833B8(r4, r1, r2);
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t14 != 0) {
            *G<u16>(r4 + 0x80) = 0x8825;
            *G<u8>(r4 + 0x82) = 4;
            *G<u32>(r4 + 0x78) = 4;
            *G<u32>(r4 + 0x7c) = r7 + 0x6ac;
            r3 = 0x8825;
            r12 = 4;
            r0 = r4 + 0x78;
            r2 = r7 + 0x6ac;
            r1 = 4;
        }
    }
    t15 = *G<u8>(r7 + 0x69c);
    r3 = r7 + 0x600;
    r0 = t15;
    if (t15 != 0) {
        t16 = *G<u32>(r7 + 0xa6c);
        t17 = (((t16 - 0x10000) != 1) ? ((((t16 - 0x10000) != 1) ? (t16 - 0x10000) : (t16 - 0x10001)) - 2) : (((t16 - 0x10000) != 1) ? (t16 - 0x10000) : (t16 - 0x10001)));
        t18 = ((t16 - 0x10000) == 1) || ((((t16 - 0x10000) != 1) ? (t16 - 0x10000) : (t16 - 0x10001)) == 2);
        t19 = ((t16 - 0x10000) == 1) || ((((t16 - 0x10000) != 1) ? (t16 - 0x10000) : (t16 - 0x10001)) == 2);
        t20 = ((t16 - 0x10000) == 1) || ((((t16 - 0x10000) != 1) ? (t16 - 0x10000) : (t16 - 0x10001)) == 2);
        r0 = ((t18 != 0) ? 0 : t16);
        r2 = 0;
        r1 = t17;
        r12 = ((t19 != 0) ? (r7 + 0xa00) : r12);
        if (t20 != 0) goto L_383020;
    }
    return (xr.r1 = r1, r0);
L_382fac:
    r1 = r0 - 0x16;
    if ((r0 - 0x16) >= 7) {
        if (!((r0 == 0xf) || (r0 == 0x15))) {
            cnd_382fc4 = r0 == 9;
            r0 = ((r0 == 9) ? 0xa : r0);
            if (cnd_382fc4) goto L_382fac;
            if ((r0 == 0x43) || (r0 == 0x44)) goto L_383000;
            if ((r0 != 0x12) && (r0 != 0x13)) goto L_383020;
            goto L_383014;
        }
    }
    t21 = *G<u32>(r4 + ((r0 + (r0 << 1)) << 2));
    r1 = t21;
    if (t21 == 0) goto L_383028;
    goto L_38300c;
L_383000:
    t22 = *G<u8>(r3 + 0x9d);
    r1 = t22;
    if (t22 == 0) goto L_383028;
L_38300c:
    r6 = 1;
    goto L_383028;
L_383014:
    t23 = *G<u8>(r12 + 0x93);
    r1 = t23;
    if (t23 == 0) goto L_38300c;
L_383020:
    *G<u32>(r4 + ((r0 + (r0 << 1)) << 2)) = r2;
    r1 = r0 + (r0 << 1);
L_383028:
    cnd_383028 = (r0 + 1) < 0x45;
    r0 = r0 + 1;
    if (cnd_383028) goto L_382fac;
    if (r6 == 0) { *G<u32>(r4 + 0x6c) = r2; }
    return (xr.r1 = r1, r0);
}

// 0x383060: machine-generated draft
// not decompiled yet: sub_28C3AC, sub_31F33C, sub_3216CC, sub_322234
GFUNC(0x383060, u32, sub_383060, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t34{}, t35{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool fc_383110_eq{}, fc_383130_eq{}, fc_3831b4_eq{}, fc_3831b4_ne{}, fc_3831d0_eq{}, fc_3831d0_ne{};
    u32 fl_383094a{}, fl_383094b{}, fl_383178a{}, fl_383178b{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0xa74);
    t2 = *G<u32>(r0 + 0xa78);
    t3 = (u32)(s32)*G<s8>(r0 + 0x69f);
    r4 = r0;
    r7 = r0 + 0x600;
    r5 = r0 + 0xa78;
    r12 = t2;
    r3 = t3;
    r0 = t1;
    if (t1 <= t2) goto L_38331c;
    if (r1 != 0) goto L_383340;
    t4 = *G<u32>(r4 + 0xa7c);
    t5 = *G<u32>(r4 + 0xa6c);
    t6 = *G<u8>(r4 + 0xa8c);
    t7 = *G<u8>(r4 + 0xa8d);
    t8 = *G<u32>(r4 + 0xa60);
    t9 = *G<u8>(r4 + 0xa8e);
    t10 = ((t7 == 0) ? 0 : ((t7 != 0) ? 0x40000000 : t5)) | ((t9 != 0) ? 0x20000000 : t9);
    fl_383094a = r3;
    fl_383094b = 0;
    fc_383110_eq = r3 == 0;
    r1 = (((t6 != 0) ? 0x80000000 : t6) | t5) | t10;
    r8 = r4 + 0xa00;
    r2 = t10;
    r9 = t4 + 8;
    r10 = ((t9 != 0) ? 0x20000000 : t9);
    r0 = t8 + (r12 << 4);
    r6 = r4 + 0xa6c;
    if (r3 != 0) {
        *G<u8>(r0) = r1;
        *G<u8>(r0 + 1) = r1 >> 8;
        *G<u8>(r0 + 2) = r1 >> 0x10;
        *G<u8>(r0 + 3) = r1 >> 0x18;
        fc_383130_eq = fl_383094a == fl_383094b;
        r2 = r1 >> 8;
        r10 = r1 >> 0x10;
        r11 = r1 >> 0x18;
    } else {
        *G<u8>(r0) = r1 >> 0x18;
        *G<u8>(r0 + 1) = r1 >> 0x10;
        *G<u8>(r0 + 2) = r1 >> 8;
        *G<u8>(r0 + 3) = r1;
        fc_383130_eq = fc_383110_eq;
        r11 = r1 >> 0x18;
        r2 = r1 >> 0x10;
        r10 = r1 >> 8;
        r14 = r0;
    }
    r1 = *G<u32>(r4 + 0x314);
    r2 = r0 + 4;
    if (!fc_383130_eq) {
        *G<u8>(r2) = r1;
        *G<u8>(r2 + 1) = r1 >> 8;
        *G<u8>(r2 + 2) = r1 >> 0x10;
        *G<u8>(r2 + 3) = r1 >> 0x18;
        r10 = r1 >> 8;
        r11 = r1 >> 0x10;
        r14 = r1 >> 0x18;
    } else {
        *G<u8>(r2) = r1 >> 0x18;
        *G<u8>(r2 + 1) = r1 >> 0x10;
        *G<u8>(r2 + 2) = r1 >> 8;
        *G<u8>(r2 + 3) = r1;
        r14 = r1 >> 0x18;
        r10 = r1 >> 0x10;
        r11 = r1 >> 8;
    }
    if (r12 != 0) { t12 = *G<u32>(r4 + 0x310); }
    t13 = ((r12 != 0) ? (((r12 != 0) ? t12 : r1) - r9) : ((r12 != 0) ? t12 : r1));
    fl_383178a = r3;
    fl_383178b = 0;
    fc_3831b4_eq = r3 == 0;
    fc_3831b4_ne = r3 != 0;
    r1 = ((r12 == 0) ? 0 : t13);
    r2 = r0 + 8;
    if (r3 != 0) {
        *G<u8>(r2) = r1;
        *G<u8>(r2 + 1) = r1 >> 8;
        *G<u8>(r2 + 2) = r1 >> 0x10;
        *G<u8>(r2 + 3) = r1 >> 0x18;
        fc_3831d0_eq = fl_383178a == fl_383178b;
        fc_3831d0_ne = fl_383178a != fl_383178b;
        r3 = r1 >> 8;
        r9 = r1 >> 0x10;
        r10 = r1 >> 0x18;
    } else {
        *G<u8>(r2) = r1 >> 0x18;
        *G<u8>(r2 + 1) = r1 >> 0x10;
        *G<u8>(r2 + 2) = r1 >> 8;
        *G<u8>(r2 + 3) = r1;
        fc_3831d0_eq = fc_3831b4_eq;
        fc_3831d0_ne = fc_3831b4_ne;
        r10 = r1 >> 0x18;
        r3 = r1 >> 0x10;
        r9 = r1 >> 8;
    }
    t14 = *G<u16>(r8 + 0x88);
    if (fc_3831d0_ne) { *G<u8>(r0 + 0xc) = t14; }
    if (fc_3831d0_ne) { *G<u8>(r0 + 0xd) = t14 >> 8; }
    if (fc_3831d0_eq) { *G<u8>(r0 + 0xc) = t14 >> 8; }
    if (fc_3831d0_eq) { *G<u8>(r0 + 0xd) = t14; }
    t15 = *G<u16>(r8 + 0x8a);
    if (fc_3831d0_ne) { *G<u8>(r0 + 0xe) = t15; }
    if (fc_3831d0_ne) { *G<u8>(r0 + 0xf) = t15 >> 8; }
    if (fc_3831d0_eq) { *G<u8>(r0 + 0xe) = t15 >> 8; }
    if (fc_3831d0_eq) { *G<u8>(r0 + 0xf) = t15; }
    t16 = *G<u8>(r8 + 0x90);
    r1 = r0 + 0xe;
    r2 = t15 >> 8;
    r3 = t14 >> 8;
    r0 = t16;
    if (!((t16 == 0) || (r12 == 0))) {
        t17 = *G<u32>(r4 + 0x820);
        t18 = *G<u32>(r4 + 0xa64);
        r1 = t17;
        r0 = t18 + (r12 + (r12 << 5));
        r2 = r12 + (r12 << 5);
        if (t17 == 0x21) goto L_383328;
        t19 = (u32)sub_31F33C(r0, 0x21);
        r1 = 0;
        r0 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_383238:
    *G<u32>(r5) = *G<u32>(r4 + 0xa78) + 1;
    t21 = (u32)sub_322234(r4 + 0xb10, 0xb4);
    *G<u32>(r4 + 0xa9c) = *G<u32>(r4 + 0xa78) + 1;
    t24 = *G<u32>(r5);
    t25 = *G<u32>(r4 + 0xa74);
    r0 = t25;
    r1 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t24 >= t25) {
        *G<u32>(r4 + 0xa94) = r0;
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0) = r4 + 0xaa4;
        *G<u32>(fr + 4) = 0x4c02ce;
        *G<u32>(fr + 0xc) = 5;
        *G<u32>(fr + 0x10) = r4;
        t26 = *G<u32>(r4 + 0xa7c);
        t27 = (u32)(s32)*G<s8>(r7 + 0x9f);
        t28 = (u32)sub_28C3AC(t26 + 0x10, t26 + 8, t27, r4 + 0xad4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        t29 = *G<u32>(r4 + 0xa80);
        r3 = 0;
        r2 = t27;
        r0 = t28;
        r1 = t29;
        r8 = r4 + 0xa94;
        r5 = r4 + 0xad4;
        r14 = 0;
        if (t29 < t28) goto L_383340;
        t30 = *G<u32>(r4 + 0xa6c);
        t31 = (u32)sub_322234(r6, 0x158);
        *G<u32>(r6) = t30;
        *G<u32>(r4 + 0xaa0) = 1;
        *G<u16>(r5 + 8) = 0xb000;
        *G<u8>(r5 + 0xa) = 7;
        *G<u32>(r5) = 4;
        *G<u32>(r5 + 4) = 0x4c02e4;
        *G<u16>(r4 + 0xae8) = 0xb000 | (u32)((s32)0xb000 >> 0xf);
        *G<u8>(r4 + 0xaea) = 4;
        *G<u32>(r4 + 0xae0) = 4;
        *G<u32>(r4 + 0xae4) = r8;
        r7 = t30;
        r1 = 4;
        r0 = r4 + 0xae0;
        r2 = 4;
        r3 = 0xb000 | (u32)((s32)0xb000 >> 0xf);
        r14 = 0;
    }
L_38331c:
    return 1;
L_383328:
    t34 = (u32)sub_3216CC(r0, *G<u32>(r4 + 0x824), 0x21, r3);
    t35 = xr.r1;
    r1 = t35;
    r2 = 0;
    r0 = t34;
    r3 = 0;
    r14 = 0;
    goto L_383238;
L_383340:
    if (*G<u8>(r4 + 0x324) == 0) { *G<u8>(r4 + 0x324) = 0xffffff81; }
    return 0;
}

// 0x383364: machine-generated draft
GFUNC(0x383364, u32, sub_383364, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u8>(r1 + 0x4a);
    if (t1 != 0) { t2 = *G<u8>(r1 + 0x201b); }
    r2 = ((t1 != 0) ? t2 : t1);
    r1 = r1 + 0x2004;
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = *G<u32>(r1 + 0xc);
        t4 = *G<u32>(r1 + 0x10);
        r2 = t3;
        r1 = t4;
        if (t3 > 1) {
            t5 = *G<u8>((r1 + r2) - 1);
            r3 = t5;
            if (t5 == 0) goto L_3833a8;
        }
    }
    return 0;
L_3833a8:
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = r2 - 1;
    return 1;
}

// 0x3833b8: machine-generated draft
// not decompiled yet: sub_3218EC
GFUNC(0x3833b8, u32, sub_3833B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_38351c{}, cnd_38359c{};
    r5 = r1;
    r7 = r0;
    r6 = 0x1f;
    r4 = 0x4c037e;
    r8 = 0;
L_3833d0:
    t1 = *G<u8>(r4 + 3);
    r1 = t1;
    switch (t1) {
        case 0: goto L_383428;
        case 1: goto L_383400;
        case 2: goto L_3834d0;
        case 3: goto L_383400;
        case 4: goto L_383428;
        case 5: goto L_383400;
        case 6: goto L_383428;
        case 7: goto L_383558;
    }
    goto L_383428;
L_383400:
    t3 = *G<u8>(r5 + *G<u8>(r4 + 5));
    r0 = t3;
    if (t3 == 0) goto L_38359c;
    if (r1 == 1) goto L_383430;
    if (r1 == 3) goto L_383464;
    if (r1 == 5) goto L_383498;
L_383428:
    return 0;
L_383430:
    t4 = *G<u8>(r4 + 2);
    t5 = *G<u16>(r4);
    t6 = *G<u8>(r4 + 6);
    t7 = *G<u8>(r4 + 4);
    *G<u16>((r7 + ((t4 + (t4 << 1)) << 2)) + 8) = t5;
    *G<u8>((r7 + ((t4 + (t4 << 1)) << 2)) + 0xa) = 1;
    *G<u32>((r7 + ((t4 + (t4 << 1)) << 2)) + 4) = t6 + r5;
    *G<u32>(r7 + ((t4 + (t4 << 1)) << 2)) = t7;
    r0 = r7 + ((t4 + (t4 << 1)) << 2);
    r3 = t5;
    r1 = t6 + r5;
    r2 = t7;
    r12 = 1;
    goto L_383598;
L_383464:
    t8 = *G<u8>(r4 + 2);
    t9 = *G<u8>(r4 + 6);
    t10 = *G<u8>(r4 + 4);
    t11 = *G<u16>(r4);
    *G<u16>((r7 + ((t8 + (t8 << 1)) << 2)) + 8) = t11;
    *G<u8>((r7 + ((t8 + (t8 << 1)) << 2)) + 0xa) = 3;
    *G<u32>(r7 + ((t8 + (t8 << 1)) << 2)) = t10 << 1;
    r1 = t11;
    r0 = r7 + ((t8 + (t8 << 1)) << 2);
    r12 = t10 << 1;
    r3 = 3;
    r2 = t9 + r5;
    goto L_3834c8;
L_383498:
    t12 = *G<u8>(r4 + 2);
    t13 = *G<u8>(r4 + 6);
    t14 = *G<u8>(r4 + 4);
    t15 = *G<u16>(r4);
    *G<u16>((r7 + ((t12 + (t12 << 1)) << 2)) + 8) = t15;
    *G<u8>((r7 + ((t12 + (t12 << 1)) << 2)) + 0xa) = 5;
    *G<u32>(r7 + ((t12 + (t12 << 1)) << 2)) = t14 << 3;
    r1 = t15;
    r0 = r7 + ((t12 + (t12 << 1)) << 2);
    r3 = t14 << 3;
    r12 = 5;
    r2 = t13 + r5;
L_3834c8:
    *G<u32>(r0 + 4) = r2;
    goto L_383598;
L_3834d0:
    t16 = *G<u8>(r4 + 6);
    r0 = t16;
    if (t16 != 0) {
        t17 = *G<u8>(r0 + r5);
        r9 = r0 + r5;
        r0 = t17;
        if (t17 == 0) goto L_38359c;
    } else {
        t18 = *G<u8>(r4 + 5);
        t19 = *G<u32>(r5 + t18);
        r0 = t18;
        r9 = t19;
        if (t19 == 0) goto L_38359c;
    }
    t20 = (u32)sub_3218EC(r9, 0, r2);
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t20 == 0) goto L_38359c;
    if (r0 >= 0x10000) goto L_38359c;
    t21 = *G<u8>(r4 + 4);
    cnd_38351c = (t21 != 0) && (t21 != ((t21 != 0) ? (r0 + 1) : r2));
    r1 = t21;
    r2 = ((t21 != 0) ? (r0 + 1) : r2);
    if (cnd_38351c) goto L_38359c;
    t22 = *G<u8>(r4 + 2);
    t23 = *G<u16>(r4);
    *G<u16>((r7 + ((t22 + (t22 << 1)) << 2)) + 8) = t23;
    *G<u8>((r7 + ((t22 + (t22 << 1)) << 2)) + 0xa) = 2;
    *G<u32>(r7 + ((t22 + (t22 << 1)) << 2)) = r0 + 1;
    *G<u32>((r7 + ((t22 + (t22 << 1)) << 2)) + 4) = r9;
    r1 = t23;
    r2 = r0 + 1;
    r3 = 2;
    r0 = r7 + ((t22 + (t22 << 1)) << 2);
    goto L_383598;
L_383558:
    t24 = *G<u8>(r4 + 5);
    t25 = *G<u8>(r4 + 6);
    t26 = *G<u32>(r5 + t24);
    t27 = *G<u32>(r5 + t25);
    r0 = t26;
    r1 = t27;
    if ((t26 == 0) || (t27 == 0)) goto L_38359c;
    t28 = *G<u8>(r4 + 2);
    t29 = *G<u16>(r4);
    *G<u16>((r7 + ((t28 + (t28 << 1)) << 2)) + 8) = t29;
    *G<u8>((r7 + ((t28 + (t28 << 1)) << 2)) + 0xa) = 7;
    *G<u32>((r7 + ((t28 + (t28 << 1)) << 2)) + 4) = r0;
    *G<u32>(r7 + ((t28 + (t28 << 1)) << 2)) = r1;
    r2 = r7 + ((t28 + (t28 << 1)) << 2);
    r3 = t29;
    r12 = 7;
L_383598:
    r8 = 1;
L_38359c:
    cnd_38359c = r6 != 1;
    r6 = r6 - 1;
    r4 = r4 + 8;
    if (cnd_38359c) goto L_3833d0;
    return r8;
}

// 0x3835b4: machine-generated draft
// not decompiled yet: sub_28C8B4
GFUNC(0x3835b4, u32, sub_3835B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u8>(r0 + 0x69d);
    *G<u32>(fr + 4) = ((t1 == 0) ? 0x3f : ((t1 != 0) ? 0x45 : t1));
    *G<u32>(fr + 0) = 0;
    t2 = (u32)sub_28C8B4(r0 + 0x724, r0 + 0x6c4, 0x4c02ed, 6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t2 + 0x10;
}

// 0x383604: machine-generated draft
GFUNC(0x383604, u32, sub_383604, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_383658{}, cnd_3836e4{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    t1 = *G<u32>(r0 + 0x38);
    t2 = *G<u32>(fr + 8);
    t3 = *G<u32>(r0 + 0x14);
    r12 = 0;
    r4 = t1;
    r2 = ((t2 * t1) + r1) + (((t2 * t1) + r1) << 1);
    r3 = t3;
    r8 = t3 + (((t2 * t1) + r1) + (((t2 * t1) + r1) << 1));
L_383624:
    t4 = *G<u32>(fr + 8);
    t5 = *G<u16>(r0 + 0x1a);
    r2 = t4 + r12;
    r3 = t5;
    if ((s32)(t4 + r12) < (s32)t5) {
        t6 = *G<u32>(r0 + 0x38);
        r3 = t6;
        r2 = 0;
        r5 = r12 << 3;
        r4 = t6 * r12;
    L_383648:
        t7 = *G<u16>(r0 + 0x18);
        r3 = t7;
        r6 = r1 + r2;
        if ((s32)(r1 + r2) < (s32)t7) {
            t8 = *G<u8>((r0 + r5) + 0x380);
            t9 = *G<u8>((r0 + r5) + 0x3c0);
            t10 = *G<u8>((r0 + r5) + 0x400);
            *G<u8>(r8 + (r4 + (r4 << 1))) = usat(t10 + (u32)((s32)((u32)((s32)(s16)(t8) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            *G<u8>(((r4 + (r4 << 1)) + r8) + 1) = usat(t10 + (u32)((s32)(((u32)((s32)(s16)(t8) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t9) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            *G<u8>(((r4 + (r4 << 1)) + r8) + 2) = usat(t10 + (u32)((s32)((u32)((s32)(s16)(t9) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            cnd_383658 = (s32)(r2 + 1) < (s32)8;
            r3 = usat(t10 + (u32)((s32)((u32)((s32)(s16)(t9) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            r9 = (r4 + (r4 << 1)) + r8;
            r6 = usat(t10 + (u32)((s32)(((u32)((s32)(s16)(t8) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t9) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            r10 = usat(t10 + (u32)((s32)((u32)((s32)(s16)(t8) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            r7 = r4 + (r4 << 1);
            r11 = (u32)((s32)(s16)(t9) * (s32)(s16)(0x59bb)) - 0x2cbd80;
            r14 = (u32)((s32)(s16)(t8) * (s32)(s16)(0x7169)) - 0x389480;
            r2 = r2 + 1;
            r5 = r5 + 1;
            r4 = r4 + 1;
            if (cnd_383658) goto L_383648;
        }
        cnd_3836e4 = (s32)(r12 + 1) < (s32)8;
        r12 = r12 + 1;
        if (cnd_3836e4) goto L_383624;
    }
    return r0;
}

// 0x383708: machine-generated draft
GFUNC(0x383708, u32, sub_383708, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_38375c{}, cnd_3837e8{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    t1 = *G<u32>(r0 + 0x38);
    t2 = *G<u32>(fr + 8);
    t3 = *G<u32>(r0 + 0x14);
    r12 = 0;
    r4 = t1;
    r2 = ((t2 * t1) + r1) + (((t2 * t1) + r1) << 1);
    r3 = t3;
    r8 = t3 + (((t2 * t1) + r1) + (((t2 * t1) + r1) << 1));
L_383728:
    t4 = *G<u32>(fr + 8);
    t5 = *G<u16>(r0 + 0x1a);
    r2 = t4 + r12;
    r3 = t5;
    if ((s32)(t4 + r12) < (s32)t5) {
        t6 = *G<u32>(r0 + 0x38);
        r3 = t6;
        r2 = 0;
        r5 = r12 << 3;
        r4 = t6 * r12;
    L_38374c:
        t7 = *G<u16>(r0 + 0x18);
        r3 = t7;
        r6 = r1 + r2;
        if ((s32)(r1 + r2) < (s32)t7) {
            t8 = *G<u8>((r0 + r5) + 0x380);
            t9 = *G<u8>((r0 + r5) + 0x3c0);
            t10 = *G<u8>((r0 + r5) + 0x400);
            *G<u8>(r8 + (r4 + (r4 << 1))) = usat(t10 + (u32)((s32)((u32)((s32)(s16)(t9) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            *G<u8>(((r4 + (r4 << 1)) + r8) + 1) = usat(t10 + (u32)((s32)(((u32)((s32)(s16)(t8) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t9) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            *G<u8>(((r4 + (r4 << 1)) + r8) + 2) = usat(t10 + (u32)((s32)((u32)((s32)(s16)(t8) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            cnd_38375c = (s32)(r2 + 1) < (s32)8;
            r3 = usat(t10 + (u32)((s32)((u32)((s32)(s16)(t8) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            r10 = t10 + (u32)((s32)(((u32)((s32)(s16)(t8) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t9) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf);
            r6 = usat(t10 + (u32)((s32)((u32)((s32)(s16)(t9) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            r7 = r4 + (r4 << 1);
            r14 = (u32)((s32)(s16)(t9) * (s32)(s16)(0xa497));
            r9 = usat(t10 + (u32)((s32)(((u32)((s32)(s16)(t8) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t9) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            r11 = (r4 + (r4 << 1)) + r8;
            r2 = r2 + 1;
            r5 = r5 + 1;
            r4 = r4 + 1;
            if (cnd_38375c) goto L_38374c;
        }
        cnd_3837e8 = (s32)(r12 + 1) < (s32)8;
        r12 = r12 + 1;
        if (cnd_3837e8) goto L_383728;
    }
    return r0;
}

// 0x38380c: machine-generated draft
GFUNC(0x38380c, u32, sub_38380C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_38389c{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 16) = r0;
    *G<u32>(fr + 20) = r1;
    *G<u32>(fr + 24) = r2;
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 4) = 0;
    t3 = *G<u32>(fr + 0x18);
    r2 = ((t3 * t2) + r1) + (((t3 * t2) + r1) << 1);
    r3 = t1;
    r12 = t2;
    r7 = t1 + (((t3 * t2) + r1) + (((t3 * t2) + r1) << 1));
L_383834:
    *G<u32>(fr + 0) = 0;
    t4 = *G<u32>(fr + 4);
    t5 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 8) = t5 + (t4 << 3);
    r2 = t5 + (t4 << 3);
    r3 = t5;
L_38384c:
    t6 = *G<u32>(fr + 8);
    t7 = *G<u32>(fr + 0);
    t8 = *G<u16>(r0 + 0x1a);
    r2 = t6 + t7;
    r3 = t7;
    r12 = t8;
    if ((s32)(t6 + t7) < (s32)t8) {
        t9 = *G<u32>(fr + 4);
        t10 = *G<u32>(r0 + 0x38);
        t11 = *G<u32>(fr + 0);
        *G<u32>(fr + 0xc) = (u32)((s32)t11 >> 1);
        r2 = 0;
        r12 = (r3 + (t9 << 3)) * t10;
        r4 = (r3 + (t9 << 3)) << 3;
        r3 = (u32)((s32)t11 >> 1);
    L_38388c:
        t12 = *G<u16>(r0 + 0x18);
        r3 = t12;
        r5 = r1 + r2;
        if ((s32)(r1 + r2) < (s32)t12) {
            t13 = *G<u32>(fr + 0xc);
            t14 = *G<u32>(fr + 4);
            t15 = *G<u8>((((r2 + (t13 << 3)) + (t14 << 5)) + r0) + 0x380);
            t16 = *G<u8>((((r2 + (t13 << 3)) + (t14 << 5)) + r0) + 0x3c0);
            t17 = *G<u8>((r0 + r4) + 0x400);
            *G<u8>(r7 + (r12 + (r12 << 1))) = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t15) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            *G<u8>(((r12 + (r12 << 1)) + r7) + 1) = usat(t17 + (u32)((s32)(((u32)((s32)(s16)(t15) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t16) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            *G<u8>(((r12 + (r12 << 1)) + r7) + 2) = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t16) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            cnd_38389c = (s32)(r2 + 1) < (s32)8;
            r3 = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t16) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            r9 = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t15) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            r10 = usat(t17 + (u32)((s32)(((u32)((s32)(s16)(t15) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t16) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            r11 = 0xa497;
            r5 = (r12 + (r12 << 1)) + r7;
            r14 = 0x59bb;
            r8 = r12 + (r12 << 1);
            r2 = r2 + 1;
            r6 = (u32)((s32)(s16)(t16) * (s32)(s16)(0x59bb)) - 0x2cbd80;
            r4 = r4 + 1;
            r12 = r12 + 1;
            if (cnd_38389c) goto L_38388c;
        }
        t18 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t18 + 1;
        r2 = t18 + 1;
        if ((s32)(t18 + 1) < (s32)8) goto L_38384c;
    }
    t19 = *G<u32>(fr + 4);
    *G<u32>(fr + 4) = t19 + 1;
    r2 = t19 + 1;
    if ((s32)(t19 + 1) < (s32)2) goto L_383834;
    return r0;
}

// 0x38397c: machine-generated draft
GFUNC(0x38397c, u32, sub_38397C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_383a0c{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 16) = r0;
    *G<u32>(fr + 20) = r1;
    *G<u32>(fr + 24) = r2;
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 4) = 0;
    t3 = *G<u32>(fr + 0x18);
    r2 = ((t3 * t2) + r1) + (((t3 * t2) + r1) << 1);
    r3 = t1;
    r12 = t2;
    r7 = t1 + (((t3 * t2) + r1) + (((t3 * t2) + r1) << 1));
L_3839a4:
    *G<u32>(fr + 0) = 0;
    t4 = *G<u32>(fr + 4);
    t5 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 8) = t5 + (t4 << 3);
    r2 = t5 + (t4 << 3);
    r3 = t5;
L_3839bc:
    t6 = *G<u32>(fr + 8);
    t7 = *G<u32>(fr + 0);
    t8 = *G<u16>(r0 + 0x1a);
    r2 = t6 + t7;
    r3 = t7;
    r12 = t8;
    if ((s32)(t6 + t7) < (s32)t8) {
        t9 = *G<u32>(fr + 4);
        t10 = *G<u32>(r0 + 0x38);
        t11 = *G<u32>(fr + 0);
        *G<u32>(fr + 0xc) = (u32)((s32)t11 >> 1);
        r2 = 0;
        r12 = (r3 + (t9 << 3)) * t10;
        r4 = (r3 + (t9 << 3)) << 3;
        r3 = (u32)((s32)t11 >> 1);
    L_3839fc:
        t12 = *G<u16>(r0 + 0x18);
        r3 = t12;
        r5 = r1 + r2;
        if ((s32)(r1 + r2) < (s32)t12) {
            t13 = *G<u32>(fr + 0xc);
            t14 = *G<u32>(fr + 4);
            t15 = *G<u8>((((r2 + (t13 << 3)) + (t14 << 5)) + r0) + 0x380);
            t16 = *G<u8>((((r2 + (t13 << 3)) + (t14 << 5)) + r0) + 0x3c0);
            t17 = *G<u8>((r0 + r4) + 0x400);
            *G<u8>(r7 + (r12 + (r12 << 1))) = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t16) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            *G<u8>(((r12 + (r12 << 1)) + r7) + 1) = usat(t17 + (u32)((s32)(((u32)((s32)(s16)(t16) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t15) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf), 8);
            *G<u8>(((r12 + (r12 << 1)) + r7) + 2) = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t15) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            cnd_383a0c = (s32)(r2 + 1) < (s32)8;
            r3 = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t15) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            r9 = t17 + (u32)((s32)((u32)((s32)(s16)(t16) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe);
            r10 = (u32)((s32)(s16)(t16) * (s32)(s16)(0x59bb));
            r11 = (r12 + (r12 << 1)) + r7;
            r5 = t17 + (u32)((s32)((u32)((s32)(s16)(t15) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe);
            r14 = 0x7169;
            r8 = r12 + (r12 << 1);
            r2 = r2 + 1;
            r6 = usat(t17 + (u32)((s32)(((u32)((s32)(s16)(t16) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t15) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf), 8);
            r4 = r4 + 1;
            r12 = r12 + 1;
            if (cnd_383a0c) goto L_3839fc;
        }
        t18 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t18 + 1;
        r2 = t18 + 1;
        if ((s32)(t18 + 1) < (s32)8) goto L_3839bc;
    }
    t19 = *G<u32>(fr + 4);
    *G<u32>(fr + 4) = t19 + 1;
    r2 = t19 + 1;
    if ((s32)(t19 + 1) < (s32)2) goto L_3839a4;
    return r0;
}

// 0x383aec: machine-generated draft
GFUNC(0x383aec, u32, sub_383AEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_383b7c{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = r2;
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 4) = 0;
    t3 = *G<u32>(fr + 0xc);
    t4 = *G<u32>(fr + 0x10);
    r1 = ((t4 * t2) + t3) + (((t4 * t2) + t3) << 1);
    r4 = fr + 0xc;
    r3 = t1;
    r12 = t2;
    r2 = t4;
    r6 = t1 + (((t4 * t2) + t3) + (((t4 * t2) + t3) << 1));
L_383b18:
    *G<u32>(fr + 0) = 0;
    t5 = *G<u32>(fr + 4);
    t6 = *G<u32>(fr + 0xc);
    r1 = t5;
    r2 = t6;
    r8 = t6 + (t5 << 3);
L_383b2c:
    t7 = *G<u32>(fr + 0x10);
    t8 = *G<u32>(fr + 0);
    t9 = *G<u16>(r0 + 0x1a);
    r1 = t7 + t8;
    r2 = t8;
    r3 = t9;
    if ((s32)(t7 + t8) < (s32)t9) {
        t10 = *G<u32>(fr + 4);
        t11 = *G<u32>(r0 + 0x38);
        t12 = *G<u32>(fr + 0);
        t13 = *G<u32>(fr + 4);
        r1 = 0;
        r3 = (t11 * t12) + (t13 << 3);
        r12 = (r2 + (t10 << 3)) << 3;
        r2 = t13;
    L_383b6c:
        t14 = *G<u16>(r0 + 0x18);
        r2 = t14;
        r4 = r8 + r1;
        if ((s32)(r8 + r1) < (s32)t14) {
            t15 = *G<u32>(fr + 4);
            t16 = *G<u32>(fr + 0);
            t17 = *G<u8>((r0 + (((u32)((s32)r1 >> 1) + (t15 << 2)) + (t16 << 3))) + 0x380);
            t18 = *G<u8>((r0 + (((u32)((s32)r1 >> 1) + (t15 << 2)) + (t16 << 3))) + 0x3c0);
            t19 = *G<u8>((r0 + r12) + 0x400);
            *G<u8>(r6 + (r3 + (r3 << 1))) = usat(t19 + (u32)((s32)((u32)((s32)(s16)(t17) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            *G<u8>(((r3 + (r3 << 1)) + r6) + 1) = usat(t19 + (u32)((s32)(((u32)((s32)(s16)(t17) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t18) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            *G<u8>(((r3 + (r3 << 1)) + r6) + 2) = usat(t19 + (u32)((s32)((u32)((s32)(s16)(t18) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            cnd_383b7c = (s32)(r1 + 1) < (s32)8;
            r2 = usat(t19 + (u32)((s32)((u32)((s32)(s16)(t18) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            r4 = (r3 + (r3 << 1)) + r6;
            r9 = usat(t19 + (u32)((s32)((u32)((s32)(s16)(t17) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            r10 = usat(t19 + (u32)((s32)(((u32)((s32)(s16)(t17) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t18) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            r11 = 0xa497;
            r14 = 0x59bb;
            r7 = r3 + (r3 << 1);
            r5 = (u32)((s32)(s16)(t18) * (s32)(s16)(0x59bb)) - 0x2cbd80;
            r1 = r1 + 1;
            r12 = r12 + 1;
            r3 = r3 + 1;
            if (cnd_383b7c) goto L_383b6c;
        }
        t20 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t20 + 1;
        r1 = t20 + 1;
        if ((s32)(t20 + 1) < (s32)8) goto L_383b2c;
    }
    t21 = *G<u32>(fr + 4);
    *G<u32>(fr + 4) = t21 + 1;
    r1 = t21 + 1;
    if ((s32)(t21 + 1) < (s32)2) goto L_383b18;
    return r0;
}

// 0x383c60: machine-generated draft
GFUNC(0x383c60, u32, sub_383C60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_383cf0{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = r2;
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 4) = 0;
    t3 = *G<u32>(fr + 0xc);
    t4 = *G<u32>(fr + 0x10);
    r1 = ((t4 * t2) + t3) + (((t4 * t2) + t3) << 1);
    r4 = fr + 0xc;
    r3 = t1;
    r12 = t2;
    r2 = t4;
    r6 = t1 + (((t4 * t2) + t3) + (((t4 * t2) + t3) << 1));
L_383c8c:
    *G<u32>(fr + 0) = 0;
    t5 = *G<u32>(fr + 4);
    t6 = *G<u32>(fr + 0xc);
    r1 = t5;
    r2 = t6;
    r8 = t6 + (t5 << 3);
L_383ca0:
    t7 = *G<u32>(fr + 0x10);
    t8 = *G<u32>(fr + 0);
    t9 = *G<u16>(r0 + 0x1a);
    r1 = t7 + t8;
    r2 = t8;
    r3 = t9;
    if ((s32)(t7 + t8) < (s32)t9) {
        t10 = *G<u32>(fr + 4);
        t11 = *G<u32>(r0 + 0x38);
        t12 = *G<u32>(fr + 0);
        t13 = *G<u32>(fr + 4);
        r1 = 0;
        r3 = (t11 * t12) + (t13 << 3);
        r12 = (r2 + (t10 << 3)) << 3;
        r2 = t13;
    L_383ce0:
        t14 = *G<u16>(r0 + 0x18);
        r2 = t14;
        r4 = r8 + r1;
        if ((s32)(r8 + r1) < (s32)t14) {
            t15 = *G<u32>(fr + 4);
            t16 = *G<u32>(fr + 0);
            t17 = *G<u8>((r0 + (((u32)((s32)r1 >> 1) + (t15 << 2)) + (t16 << 3))) + 0x380);
            t18 = *G<u8>((r0 + (((u32)((s32)r1 >> 1) + (t15 << 2)) + (t16 << 3))) + 0x3c0);
            t19 = *G<u8>((r0 + r12) + 0x400);
            *G<u8>(r6 + (r3 + (r3 << 1))) = usat(t19 + (u32)((s32)((u32)((s32)(s16)(t18) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            *G<u8>(((r3 + (r3 << 1)) + r6) + 1) = usat(t19 + (u32)((s32)(((u32)((s32)(s16)(t18) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t17) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf), 8);
            *G<u8>(((r3 + (r3 << 1)) + r6) + 2) = usat(t19 + (u32)((s32)((u32)((s32)(s16)(t17) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            cnd_383cf0 = (s32)(r1 + 1) < (s32)8;
            r2 = usat(t19 + (u32)((s32)((u32)((s32)(s16)(t17) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            r4 = (u32)((s32)(s16)(t17) * (s32)(s16)(0x7169)) - 0x389480;
            r9 = usat(t19 + (u32)((s32)((u32)((s32)(s16)(t18) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            r10 = usat(t19 + (u32)((s32)(((u32)((s32)(s16)(t18) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t17) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf), 8);
            r11 = 0xa497;
            r14 = 0x7169;
            r7 = r3 + (r3 << 1);
            r5 = (r3 + (r3 << 1)) + r6;
            r1 = r1 + 1;
            r12 = r12 + 1;
            r3 = r3 + 1;
            if (cnd_383cf0) goto L_383ce0;
        }
        t20 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t20 + 1;
        r1 = t20 + 1;
        if ((s32)(t20 + 1) < (s32)8) goto L_383ca0;
    }
    t21 = *G<u32>(fr + 4);
    *G<u32>(fr + 4) = t21 + 1;
    r1 = t21 + 1;
    if ((s32)(t21 + 1) < (s32)2) goto L_383c8c;
    return r0;
}

// 0x383dd4: machine-generated draft
GFUNC(0x383dd4, u32, sub_383DD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_383ea0{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 24) = r0;
    *G<u32>(fr + 28) = r1;
    *G<u32>(fr + 32) = r2;
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 4) = 0;
    t3 = *G<u32>(fr + 0x1c);
    t4 = *G<u32>(fr + 0x20);
    r1 = ((t4 * t2) + t3) + (((t4 * t2) + t3) << 1);
    r4 = fr + 0x1c;
    r3 = t1;
    r12 = t2;
    r2 = t4;
    r6 = t1 + (((t4 * t2) + t3) + (((t4 * t2) + t3) << 1));
L_383e00:
    *G<u32>(fr + 8) = 0;
    t5 = *G<u32>(fr + 4);
    t6 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x10) = t6 + (t5 << 3);
    r1 = t6 + (t5 << 3);
    r2 = t6;
L_383e18:
    *G<u32>(fr + 0) = 0;
    t7 = *G<u32>(fr + 4);
    t8 = *G<u32>(fr + 8);
    *G<u32>(fr + 0xc) = t8 + (t7 << 1);
    t9 = *G<u32>(fr + 0x1c);
    r1 = t8;
    r3 = fr + 4;
    r2 = t9;
    r8 = t9 + (t8 << 3);
L_383e3c:
    t10 = *G<u32>(fr + 0x10);
    t11 = *G<u32>(fr + 0);
    t12 = *G<u16>(r0 + 0x1a);
    r1 = t10 + t11;
    r2 = t11;
    r3 = t12;
    if ((s32)(t10 + t11) < (s32)t12) {
        t13 = *G<u32>(fr + 4);
        t14 = *G<u32>(r0 + 0x38);
        t15 = *G<u32>(fr + 0xc);
        t16 = *G<u32>(fr + 0);
        t17 = *G<u32>(fr + 8);
        t18 = *G<u32>(fr + 0);
        *G<u32>(fr + 0x14) = (u32)((s32)t18 >> 1);
        r1 = 0;
        r3 = ((r2 + (t13 << 3)) * t14) + (t17 << 3);
        r4 = r2 + (t13 << 3);
        r12 = (t16 + (t15 << 3)) << 3;
        r2 = (u32)((s32)t18 >> 1);
    L_383e90:
        t19 = *G<u16>(r0 + 0x18);
        r2 = t19;
        r4 = r8 + r1;
        if ((s32)(r8 + r1) < (s32)t19) {
            t20 = *G<u32>(fr + 8);
            t21 = *G<u32>(fr + 0x14);
            t23 = r0 + ((((u32)((s32)r1 >> 1) + (t20 << 2)) + (t21 << 3)) + (*G<u32>(fr + 4) << 5));
            t24 = *G<u8>(t23 + 0x380);
            t25 = *G<u8>(t23 + 0x3c0);
            t26 = *G<u8>((r0 + r12) + 0x400);
            *G<u8>(r6 + (r3 + (r3 << 1))) = usat(t26 + (u32)((s32)((u32)((s32)(s16)(t24) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            *G<u8>(((r3 + (r3 << 1)) + r6) + 1) = usat(t26 + (u32)((s32)(((u32)((s32)(s16)(t24) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t25) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            *G<u8>(((r3 + (r3 << 1)) + r6) + 2) = usat(t26 + (u32)((s32)((u32)((s32)(s16)(t25) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            cnd_383ea0 = (s32)(r1 + 1) < (s32)8;
            r2 = usat(t26 + (u32)((s32)((u32)((s32)(s16)(t25) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            r4 = (r3 + (r3 << 1)) + r6;
            r9 = usat(t26 + (u32)((s32)((u32)((s32)(s16)(t24) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            r10 = usat(t26 + (u32)((s32)(((u32)((s32)(s16)(t24) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t25) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            r11 = 0xa497;
            r14 = 0x59bb;
            r7 = r3 + (r3 << 1);
            r1 = r1 + 1;
            r5 = (u32)((s32)(s16)(t25) * (s32)(s16)(0x59bb)) - 0x2cbd80;
            r12 = r12 + 1;
            r3 = r3 + 1;
            if (cnd_383ea0) goto L_383e90;
        }
        t27 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t27 + 1;
        r1 = t27 + 1;
        if ((s32)(t27 + 1) < (s32)8) goto L_383e3c;
    }
    t28 = *G<u32>(fr + 8);
    *G<u32>(fr + 8) = t28 + 1;
    r1 = t28 + 1;
    if ((s32)(t28 + 1) < (s32)2) goto L_383e18;
    t29 = *G<u32>(fr + 4);
    *G<u32>(fr + 4) = t29 + 1;
    r1 = t29 + 1;
    if ((s32)(t29 + 1) < (s32)2) goto L_383e00;
    return r0;
}

// 0x383fa0: machine-generated draft
GFUNC(0x383fa0, u32, sub_383FA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_38406c{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 24) = r0;
    *G<u32>(fr + 28) = r1;
    *G<u32>(fr + 32) = r2;
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 4) = 0;
    t3 = *G<u32>(fr + 0x1c);
    t4 = *G<u32>(fr + 0x20);
    r1 = ((t4 * t2) + t3) + (((t4 * t2) + t3) << 1);
    r4 = fr + 0x1c;
    r3 = t1;
    r12 = t2;
    r2 = t4;
    r6 = t1 + (((t4 * t2) + t3) + (((t4 * t2) + t3) << 1));
L_383fcc:
    *G<u32>(fr + 8) = 0;
    t5 = *G<u32>(fr + 4);
    t6 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x10) = t6 + (t5 << 3);
    r1 = t6 + (t5 << 3);
    r2 = t6;
L_383fe4:
    *G<u32>(fr + 0) = 0;
    t7 = *G<u32>(fr + 4);
    t8 = *G<u32>(fr + 8);
    *G<u32>(fr + 0xc) = t8 + (t7 << 1);
    t9 = *G<u32>(fr + 0x1c);
    r1 = t8;
    r3 = fr + 4;
    r2 = t9;
    r8 = t9 + (t8 << 3);
L_384008:
    t10 = *G<u32>(fr + 0x10);
    t11 = *G<u32>(fr + 0);
    t12 = *G<u16>(r0 + 0x1a);
    r1 = t10 + t11;
    r2 = t11;
    r3 = t12;
    if ((s32)(t10 + t11) < (s32)t12) {
        t13 = *G<u32>(fr + 4);
        t14 = *G<u32>(r0 + 0x38);
        t15 = *G<u32>(fr + 0xc);
        t16 = *G<u32>(fr + 0);
        t17 = *G<u32>(fr + 8);
        t18 = *G<u32>(fr + 0);
        *G<u32>(fr + 0x14) = (u32)((s32)t18 >> 1);
        r1 = 0;
        r3 = ((r2 + (t13 << 3)) * t14) + (t17 << 3);
        r4 = r2 + (t13 << 3);
        r12 = (t16 + (t15 << 3)) << 3;
        r2 = (u32)((s32)t18 >> 1);
    L_38405c:
        t19 = *G<u16>(r0 + 0x18);
        r2 = t19;
        r4 = r8 + r1;
        if ((s32)(r8 + r1) < (s32)t19) {
            t20 = *G<u32>(fr + 8);
            t21 = *G<u32>(fr + 0x14);
            t23 = r0 + ((((u32)((s32)r1 >> 1) + (t20 << 2)) + (t21 << 3)) + (*G<u32>(fr + 4) << 5));
            t24 = *G<u8>(t23 + 0x380);
            t25 = *G<u8>(t23 + 0x3c0);
            t26 = *G<u8>((r0 + r12) + 0x400);
            *G<u8>(r6 + (r3 + (r3 << 1))) = usat(t26 + (u32)((s32)((u32)((s32)(s16)(t25) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            *G<u8>(((r3 + (r3 << 1)) + r6) + 1) = usat(t26 + (u32)((s32)(((u32)((s32)(s16)(t25) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t24) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf), 8);
            *G<u8>(((r3 + (r3 << 1)) + r6) + 2) = usat(t26 + (u32)((s32)((u32)((s32)(s16)(t24) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            cnd_38406c = (s32)(r1 + 1) < (s32)8;
            r2 = usat(t26 + (u32)((s32)((u32)((s32)(s16)(t24) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            r4 = (r3 + (r3 << 1)) + r6;
            r9 = usat(t26 + (u32)((s32)(((u32)((s32)(s16)(t25) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t24) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf), 8);
            r10 = (u32)((s32)(s16)(t24) * (s32)(s16)(0x7169)) - 0x389480;
            r11 = 0xa497;
            r14 = 0x7169;
            r7 = r3 + (r3 << 1);
            r1 = r1 + 1;
            r5 = usat(t26 + (u32)((s32)((u32)((s32)(s16)(t25) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            r12 = r12 + 1;
            r3 = r3 + 1;
            if (cnd_38406c) goto L_38405c;
        }
        t27 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t27 + 1;
        r1 = t27 + 1;
        if ((s32)(t27 + 1) < (s32)8) goto L_384008;
    }
    t28 = *G<u32>(fr + 8);
    *G<u32>(fr + 8) = t28 + 1;
    r1 = t28 + 1;
    if ((s32)(t28 + 1) < (s32)2) goto L_383fe4;
    t29 = *G<u32>(fr + 4);
    *G<u32>(fr + 4) = t29 + 1;
    r1 = t29 + 1;
    if ((s32)(t29 + 1) < (s32)2) goto L_383fcc;
    return r0;
}

// 0x38416c: machine-generated draft
GFUNC(0x38416c, u32, sub_38416C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_384218{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = r2;
    t1 = *G<u8>(r0 + 0x4d);
    t2 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 4) = t1;
    t3 = *G<u32>(fr + 0x10);
    r12 = lslr(asrr(t2, t1), t1);
    r2 = t3;
    r3 = asrr(t2, t1);
    r4 = lslr(1, t1);
    if (lslr(asrr(t2, t1), t1) == t3) {
        t4 = *G<u32>(fr + 4);
        t5 = *G<u32>(fr + 4);
        r2 = asrr(r1, t4);
        r12 = lslr(asrr(r1, t4), t5);
        if (lslr(asrr(r1, t4), t5) == r1) {
            t6 = *G<u32>(r0 + 0x38);
            t7 = *G<u32>(r0 + 0x14);
            *G<u32>(fr + 0) = 0;
            r5 = t6;
            r6 = t7;
            r12 = 0;
            r8 = (((r3 * t6) + r2) + (((r3 * t6) + r2) << 1)) + t7;
            r2 = ((r3 * t6) + r2) + (((r3 * t6) + r2) << 1);
        L_3841d0:
            t8 = *G<u32>(fr + 0x10);
            t9 = *G<u32>(fr + 0);
            t10 = *G<u16>(r0 + 0x1a);
            r2 = t8 + t9;
            r3 = t9;
            r12 = t10;
            if ((s32)(t8 + t9) < (s32)t10) {
                t11 = *G<u32>(fr + 4);
                t12 = *G<u32>(r0 + 0x38);
                t13 = *G<u32>(fr + 0);
                r2 = 0;
                r5 = t12;
                r6 = asrr(r3, t11);
                r12 = t13 << 3;
                r3 = asrr(r3, t11) * t12;
            L_384208:
                t14 = *G<u16>(r0 + 0x18);
                r5 = t14;
                r6 = r1 + r2;
                if ((s32)(r1 + r2) < (s32)t14) {
                    t15 = *G<u8>((r0 + r12) + 0x380);
                    t16 = *G<u8>((r0 + r12) + 0x3c0);
                    t17 = *G<u8>((r0 + r12) + 0x400);
                    *G<u8>(r8 + (r3 + (r3 << 1))) = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t15) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
                    *G<u8>(((r3 + (r3 << 1)) + r8) + 1) = usat(t17 + (u32)((s32)(((u32)((s32)(s16)(t15) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t16) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
                    *G<u8>(((r3 + (r3 << 1)) + r8) + 2) = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t16) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
                    cnd_384218 = (s32)(r2 + r4) < (s32)8;
                    r7 = t17;
                    r9 = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t15) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
                    r5 = usat(t17 + (u32)((s32)(((u32)((s32)(s16)(t15) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t16) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
                    r6 = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t16) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
                    r10 = (r3 + (r3 << 1)) + r8;
                    r11 = (u32)((s32)(s16)(t16) * (s32)(s16)(0x59bb)) - 0x2cbd80;
                    r14 = 0x59bb;
                    r2 = r2 + r4;
                    r12 = r12 + r4;
                    r3 = r3 + 1;
                    if (cnd_384218) goto L_384208;
                }
                t18 = *G<u32>(fr + 0);
                *G<u32>(fr + 0) = t18 + r4;
                r2 = t18 + r4;
                if ((s32)(t18 + r4) < (s32)8) goto L_3841d0;
            }
        }
    }
    return r0;
}

// 0x3842d0: machine-generated draft
GFUNC(0x3842d0, u32, sub_3842D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_38437c{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = r2;
    t1 = *G<u8>(r0 + 0x4d);
    t2 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 4) = t1;
    t3 = *G<u32>(fr + 0x10);
    r12 = lslr(asrr(t2, t1), t1);
    r2 = t3;
    r3 = asrr(t2, t1);
    r4 = lslr(1, t1);
    if (lslr(asrr(t2, t1), t1) == t3) {
        t4 = *G<u32>(fr + 4);
        t5 = *G<u32>(fr + 4);
        r2 = asrr(r1, t4);
        r12 = lslr(asrr(r1, t4), t5);
        if (lslr(asrr(r1, t4), t5) == r1) {
            t6 = *G<u32>(r0 + 0x38);
            t7 = *G<u32>(r0 + 0x14);
            *G<u32>(fr + 0) = 0;
            r5 = t6;
            r6 = t7;
            r12 = 0;
            r8 = (((r3 * t6) + r2) + (((r3 * t6) + r2) << 1)) + t7;
            r2 = ((r3 * t6) + r2) + (((r3 * t6) + r2) << 1);
        L_384334:
            t8 = *G<u32>(fr + 0x10);
            t9 = *G<u32>(fr + 0);
            t10 = *G<u16>(r0 + 0x1a);
            r2 = t8 + t9;
            r3 = t9;
            r12 = t10;
            if ((s32)(t8 + t9) < (s32)t10) {
                t11 = *G<u32>(fr + 4);
                t12 = *G<u32>(r0 + 0x38);
                t13 = *G<u32>(fr + 0);
                r2 = 0;
                r5 = t12;
                r6 = asrr(r3, t11);
                r12 = t13 << 3;
                r3 = asrr(r3, t11) * t12;
            L_38436c:
                t14 = *G<u16>(r0 + 0x18);
                r5 = t14;
                r6 = r1 + r2;
                if ((s32)(r1 + r2) < (s32)t14) {
                    t15 = *G<u8>((r0 + r12) + 0x3c0);
                    t16 = *G<u8>((r0 + r12) + 0x380);
                    t17 = *G<u8>((r0 + r12) + 0x400);
                    *G<u8>(r8 + (r3 + (r3 << 1))) = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t15) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
                    *G<u8>(((r3 + (r3 << 1)) + r8) + 1) = usat(t17 + (u32)((s32)(((u32)((s32)(s16)(t15) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t16) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf), 8);
                    *G<u8>(((r3 + (r3 << 1)) + r8) + 2) = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t16) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
                    cnd_38437c = (s32)(r2 + r4) < (s32)8;
                    r7 = t17;
                    r9 = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t15) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
                    r6 = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t16) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
                    r5 = usat(t17 + (u32)((s32)(((u32)((s32)(s16)(t15) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t16) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf), 8);
                    r11 = (u32)((s32)(s16)(t16) * (s32)(s16)(0x7169)) - 0x389480;
                    r10 = (r3 + (r3 << 1)) + r8;
                    r14 = 0x7169;
                    r2 = r2 + r4;
                    r12 = r12 + r4;
                    r3 = r3 + 1;
                    if (cnd_38437c) goto L_38436c;
                }
                t18 = *G<u32>(fr + 0);
                *G<u32>(fr + 0) = t18 + r4;
                r2 = t18 + r4;
                if ((s32)(t18 + r4) < (s32)8) goto L_384334;
            }
        }
    }
    return r0;
}

// 0x384434: machine-generated draft
GFUNC(0x384434, u32, sub_384434, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3844fc{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 24) = r0;
    *G<u32>(fr + 28) = r1;
    *G<u32>(fr + 32) = r2;
    t1 = *G<u8>(r0 + 0x4d);
    *G<u32>(fr + 0xc) = t1;
    *G<u32>(fr + 0x10) = lsrr(8, t1);
    r12 = lslr(asrr(r1, t1), t1);
    r5 = fr + 0xc;
    r4 = lslr(1, t1);
    r2 = t1;
    r3 = asrr(r1, t1);
    if (lslr(asrr(r1, t1), t1) == r1) {
        t2 = *G<u32>(fr + 0x20);
        t3 = *G<u32>(r0 + 0x38);
        t4 = *G<u32>(r0 + 0x14);
        *G<u32>(fr + 4) = 0;
        t5 = ((asrr(t2, r2) * t3) + r3) + (((asrr(t2, r2) * t3) + r3) << 1);
        r12 = t4;
        r5 = t3;
        r6 = asrr(t2, r2);
        r7 = t5 + t4;
        r2 = t5;
    L_38448c:
        *G<u32>(fr + 0) = 0;
        t6 = *G<u32>(fr + 4);
        t7 = *G<u32>(fr + 0x20);
        *G<u32>(fr + 8) = t7 + (t6 << 3);
        r2 = t7 + (t6 << 3);
        r3 = t7;
    L_3844a4:
        t8 = *G<u32>(fr + 8);
        t9 = *G<u32>(fr + 0);
        t10 = *G<u16>(r0 + 0x1a);
        r2 = t8 + t9;
        r3 = t9;
        r12 = t10;
        if ((s32)(t8 + t9) < (s32)t10) {
            t11 = *G<u32>(fr + 4);
            t12 = *G<u32>(fr + 0xc);
            t13 = *G<u32>(r0 + 0x38);
            t14 = *G<u32>(fr + 0);
            *G<u32>(fr + 0x14) = (u32)((s32)t14 >> 1);
            r2 = 0;
            r12 = (r3 + (t11 << 3)) << 3;
            r5 = (u32)((s32)t14 >> 1);
            r6 = asrr((r3 + (t11 << 3)), t12);
            r3 = asrr((r3 + (t11 << 3)), t12) * t13;
        L_3844ec:
            t15 = *G<u16>(r0 + 0x18);
            r5 = t15;
            r6 = r1 + r2;
            if ((s32)(r1 + r2) < (s32)t15) {
                t16 = *G<u32>(fr + 0x14);
                t17 = *G<u32>(fr + 4);
                t18 = *G<u8>((r0 + r12) + 0x400);
                t19 = *G<u8>((r0 + ((r2 + (t16 << 3)) + (t17 << 5))) + 0x380);
                t20 = *G<u8>((r0 + ((r2 + (t16 << 3)) + (t17 << 5))) + 0x3c0);
                *G<u8>(r7 + (r3 + (r3 << 1))) = usat(t18 + (u32)((s32)((u32)((s32)(s16)(t19) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
                *G<u8>(((r3 + (r3 << 1)) + r7) + 1) = usat(t18 + (u32)((s32)(((u32)((s32)(s16)(t20) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t19) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf), 8);
                *G<u8>(((r3 + (r3 << 1)) + r7) + 2) = usat(t18 + (u32)((s32)((u32)((s32)(s16)(t20) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
                cnd_3844fc = (s32)(r2 + r4) < (s32)8;
                r5 = usat(t18 + (u32)((s32)((u32)((s32)(s16)(t20) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
                r9 = usat(t18 + (u32)((s32)(((u32)((s32)(s16)(t20) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t19) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf), 8);
                r10 = t18 + (u32)((s32)((u32)((s32)(s16)(t20) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe);
                r11 = (u32)((s32)(s16)(t20) * (s32)(s16)(0x59bb));
                r6 = r3 + (r3 << 1);
                r14 = 0x59bb;
                r8 = (r3 + (r3 << 1)) + r7;
                r2 = r2 + r4;
                r12 = r12 + r4;
                r3 = r3 + 1;
                if (cnd_3844fc) goto L_3844ec;
            }
            t21 = *G<u32>(fr + 0);
            *G<u32>(fr + 0) = t21 + r4;
            r2 = t21 + r4;
            if ((s32)(t21 + r4) < (s32)8) goto L_3844a4;
        }
        t22 = *G<u32>(fr + 0x10);
        r2 = t22;
        if (t22 != 0) {
            t23 = *G<u32>(fr + 4);
            *G<u32>(fr + 4) = t23 + 1;
            r2 = t23 + 1;
            if ((s32)(t23 + 1) < (s32)2) goto L_38448c;
        }
    }
    return r0;
}

// 0x3845e8: machine-generated draft
GFUNC(0x3845e8, u32, sub_3845E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3846b0{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 24) = r0;
    *G<u32>(fr + 28) = r1;
    *G<u32>(fr + 32) = r2;
    t1 = *G<u8>(r0 + 0x4d);
    *G<u32>(fr + 0xc) = t1;
    *G<u32>(fr + 0x10) = lsrr(8, t1);
    r12 = lslr(asrr(r1, t1), t1);
    r5 = fr + 0xc;
    r4 = lslr(1, t1);
    r2 = t1;
    r3 = asrr(r1, t1);
    if (lslr(asrr(r1, t1), t1) == r1) {
        t2 = *G<u32>(fr + 0x20);
        t3 = *G<u32>(r0 + 0x38);
        t4 = *G<u32>(r0 + 0x14);
        *G<u32>(fr + 4) = 0;
        t5 = ((asrr(t2, r2) * t3) + r3) + (((asrr(t2, r2) * t3) + r3) << 1);
        r12 = t4;
        r5 = t3;
        r6 = asrr(t2, r2);
        r7 = t5 + t4;
        r2 = t5;
    L_384640:
        *G<u32>(fr + 0) = 0;
        t6 = *G<u32>(fr + 4);
        t7 = *G<u32>(fr + 0x20);
        *G<u32>(fr + 8) = t7 + (t6 << 3);
        r2 = t7 + (t6 << 3);
        r3 = t7;
    L_384658:
        t8 = *G<u32>(fr + 8);
        t9 = *G<u32>(fr + 0);
        t10 = *G<u16>(r0 + 0x1a);
        r2 = t8 + t9;
        r3 = t9;
        r12 = t10;
        if ((s32)(t8 + t9) < (s32)t10) {
            t11 = *G<u32>(fr + 4);
            t12 = *G<u32>(fr + 0xc);
            t13 = *G<u32>(r0 + 0x38);
            t14 = *G<u32>(fr + 0);
            *G<u32>(fr + 0x14) = (u32)((s32)t14 >> 1);
            r2 = 0;
            r12 = (r3 + (t11 << 3)) << 3;
            r5 = (u32)((s32)t14 >> 1);
            r6 = asrr((r3 + (t11 << 3)), t12);
            r3 = asrr((r3 + (t11 << 3)), t12) * t13;
        L_3846a0:
            t15 = *G<u16>(r0 + 0x18);
            r5 = t15;
            r6 = r1 + r2;
            if ((s32)(r1 + r2) < (s32)t15) {
                t16 = *G<u32>(fr + 0x14);
                t17 = *G<u32>(fr + 4);
                t18 = *G<u8>((r0 + r12) + 0x400);
                t19 = *G<u8>((r0 + ((r2 + (t16 << 3)) + (t17 << 5))) + 0x380);
                t20 = *G<u8>((r0 + ((r2 + (t16 << 3)) + (t17 << 5))) + 0x3c0);
                *G<u8>(r7 + (r3 + (r3 << 1))) = usat(t18 + (u32)((s32)((u32)((s32)(s16)(t20) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
                *G<u8>(((r3 + (r3 << 1)) + r7) + 1) = usat(t18 + (u32)((s32)(((u32)((s32)(s16)(t19) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t20) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
                *G<u8>(((r3 + (r3 << 1)) + r7) + 2) = usat(t18 + (u32)((s32)((u32)((s32)(s16)(t19) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
                cnd_3846b0 = (s32)(r2 + r4) < (s32)8;
                r5 = usat(t18 + (u32)((s32)((u32)((s32)(s16)(t19) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
                r9 = usat(t18 + (u32)((s32)(((u32)((s32)(s16)(t19) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t20) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
                r11 = (u32)((s32)(s16)(t19) * (s32)(s16)(0x7169));
                r10 = t18 + (u32)((s32)((u32)((s32)(s16)(t19) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe);
                r6 = usat(t18 + (u32)((s32)((u32)((s32)(s16)(t20) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
                r14 = 0x7169;
                r8 = (r3 + (r3 << 1)) + r7;
                r2 = r2 + r4;
                r12 = r12 + r4;
                r3 = r3 + 1;
                if (cnd_3846b0) goto L_3846a0;
            }
            t21 = *G<u32>(fr + 0);
            *G<u32>(fr + 0) = t21 + r4;
            r2 = t21 + r4;
            if ((s32)(t21 + r4) < (s32)8) goto L_384658;
        }
        t22 = *G<u32>(fr + 0x10);
        r2 = t22;
        if (t22 != 0) {
            t23 = *G<u32>(fr + 4);
            *G<u32>(fr + 4) = t23 + 1;
            r2 = t23 + 1;
            if ((s32)(t23 + 1) < (s32)2) goto L_384640;
        }
    }
    return r0;
}

// 0x38479c: machine-generated draft
GFUNC(0x38479c, u32, sub_38479C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_384868{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 16) = r0;
    *G<u32>(fr + 20) = r1;
    *G<u32>(fr + 24) = r2;
    t1 = *G<u8>(r0 + 0x4d);
    t2 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 8) = t1;
    *G<u32>(fr + 0xc) = lsrr(8, t1);
    t3 = *G<u32>(fr + 0x18);
    r3 = t3;
    r12 = lslr(1, t1);
    r1 = t1;
    r2 = asrr(t2, t1);
    r4 = lslr(asrr(t2, t1), t1);
    if (lslr(asrr(t2, t1), t1) == t3) {
        t4 = *G<u32>(fr + 0x14);
        t5 = *G<u32>(r0 + 0x38);
        t6 = *G<u32>(r0 + 0x14);
        *G<u32>(fr + 4) = 0;
        t7 = ((r2 * t5) + asrr(t4, r1)) + (((r2 * t5) + asrr(t4, r1)) << 1);
        r3 = t6;
        r4 = t5;
        r5 = asrr(t4, r1);
        r6 = t7 + t6;
        r1 = t7;
    L_3847fc:
        *G<u32>(fr + 0) = 0;
        t8 = *G<u32>(fr + 4);
        t9 = *G<u32>(fr + 0x14);
        r1 = t8;
        r2 = t9;
        r7 = t9 + (t8 << 3);
    L_384810:
        t10 = *G<u32>(fr + 0x18);
        t11 = *G<u32>(fr + 0);
        t12 = *G<u16>(r0 + 0x1a);
        r1 = t10 + t11;
        r2 = t11;
        r3 = t12;
        if ((s32)(t10 + t11) < (s32)t12) {
            t13 = *G<u32>(fr + 8);
            t14 = *G<u32>(r0 + 0x38);
            t15 = *G<u32>(fr + 4);
            t16 = *G<u32>(fr + 0xc);
            t17 = *G<u32>(fr + 4);
            r1 = 0;
            r4 = t16;
            r5 = asrr(r2, t13) * t14;
            r3 = (r2 + (t15 << 3)) << 3;
            r2 = (t17 * t16) + (asrr(r2, t13) * t14);
        L_384858:
            t18 = *G<u16>(r0 + 0x18);
            r4 = t18;
            r5 = r7 + r1;
            if ((s32)(r7 + r1) < (s32)t18) {
                t19 = *G<u32>(fr + 4);
                t20 = *G<u32>(fr + 0);
                t21 = *G<u8>((r0 + r3) + 0x400);
                t22 = *G<u8>((r0 + (((u32)((s32)r1 >> 1) + (t19 << 2)) + (t20 << 3))) + 0x380);
                t23 = *G<u8>((r0 + (((u32)((s32)r1 >> 1) + (t19 << 2)) + (t20 << 3))) + 0x3c0);
                *G<u8>(r6 + (r2 + (r2 << 1))) = usat(t21 + (u32)((s32)((u32)((s32)(s16)(t22) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
                *G<u8>(((r2 + (r2 << 1)) + r6) + 1) = usat(t21 + (u32)((s32)(((u32)((s32)(s16)(t22) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t23) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
                *G<u8>(((r2 + (r2 << 1)) + r6) + 2) = usat(t21 + (u32)((s32)((u32)((s32)(s16)(t23) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
                cnd_384868 = (s32)(r1 + r12) < (s32)8;
                r4 = usat(t21 + (u32)((s32)(((u32)((s32)(s16)(t22) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t23) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
                r5 = usat(t21 + (u32)((s32)((u32)((s32)(s16)(t23) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
                r9 = usat(t21 + (u32)((s32)((u32)((s32)(s16)(t22) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
                r10 = (r2 + (r2 << 1)) + r6;
                r11 = (u32)((s32)(s16)(t23) * (s32)(s16)(0x59bb)) - 0x2cbd80;
                r14 = 0x59bb;
                r8 = t21;
                r1 = r1 + r12;
                r3 = r3 + r12;
                r2 = r2 + 1;
                if (cnd_384868) goto L_384858;
            }
            t24 = *G<u32>(fr + 0);
            *G<u32>(fr + 0) = t24 + r12;
            r1 = t24 + r12;
            if ((s32)(t24 + r12) < (s32)8) goto L_384810;
        }
        t25 = *G<u32>(fr + 0xc);
        r1 = t25;
        if (t25 != 0) {
            t26 = *G<u32>(fr + 4);
            *G<u32>(fr + 4) = t26 + 1;
            r1 = t26 + 1;
            if ((s32)(t26 + 1) < (s32)2) goto L_3847fc;
        }
    }
    return r0;
}

// 0x384958: machine-generated draft
GFUNC(0x384958, u32, sub_384958, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_384a24{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 16) = r0;
    *G<u32>(fr + 20) = r1;
    *G<u32>(fr + 24) = r2;
    t1 = *G<u8>(r0 + 0x4d);
    t2 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 8) = t1;
    *G<u32>(fr + 0xc) = lsrr(8, t1);
    t3 = *G<u32>(fr + 0x18);
    r3 = t3;
    r12 = lslr(1, t1);
    r1 = t1;
    r2 = asrr(t2, t1);
    r4 = lslr(asrr(t2, t1), t1);
    if (lslr(asrr(t2, t1), t1) == t3) {
        t4 = *G<u32>(fr + 0x14);
        t5 = *G<u32>(r0 + 0x38);
        t6 = *G<u32>(r0 + 0x14);
        *G<u32>(fr + 4) = 0;
        t7 = ((r2 * t5) + asrr(t4, r1)) + (((r2 * t5) + asrr(t4, r1)) << 1);
        r3 = t6;
        r4 = t5;
        r5 = asrr(t4, r1);
        r6 = t7 + t6;
        r1 = t7;
    L_3849b8:
        *G<u32>(fr + 0) = 0;
        t8 = *G<u32>(fr + 4);
        t9 = *G<u32>(fr + 0x14);
        r1 = t8;
        r2 = t9;
        r7 = t9 + (t8 << 3);
    L_3849cc:
        t10 = *G<u32>(fr + 0x18);
        t11 = *G<u32>(fr + 0);
        t12 = *G<u16>(r0 + 0x1a);
        r1 = t10 + t11;
        r2 = t11;
        r3 = t12;
        if ((s32)(t10 + t11) < (s32)t12) {
            t13 = *G<u32>(fr + 8);
            t14 = *G<u32>(r0 + 0x38);
            t15 = *G<u32>(fr + 4);
            t16 = *G<u32>(fr + 0xc);
            t17 = *G<u32>(fr + 4);
            r1 = 0;
            r4 = t16;
            r5 = asrr(r2, t13) * t14;
            r3 = (r2 + (t15 << 3)) << 3;
            r2 = (t17 * t16) + (asrr(r2, t13) * t14);
        L_384a14:
            t18 = *G<u16>(r0 + 0x18);
            r4 = t18;
            r5 = r7 + r1;
            if ((s32)(r7 + r1) < (s32)t18) {
                t19 = *G<u32>(fr + 4);
                t20 = *G<u32>(fr + 0);
                t21 = *G<u8>((r0 + r3) + 0x400);
                t22 = *G<u8>((r0 + (((u32)((s32)r1 >> 1) + (t19 << 2)) + (t20 << 3))) + 0x380);
                t23 = *G<u8>((r0 + (((u32)((s32)r1 >> 1) + (t19 << 2)) + (t20 << 3))) + 0x3c0);
                *G<u8>(r6 + (r2 + (r2 << 1))) = usat(t21 + (u32)((s32)((u32)((s32)(s16)(t23) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
                *G<u8>(((r2 + (r2 << 1)) + r6) + 1) = usat(t21 + (u32)((s32)(((u32)((s32)(s16)(t23) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t22) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf), 8);
                *G<u8>(((r2 + (r2 << 1)) + r6) + 2) = usat(t21 + (u32)((s32)((u32)((s32)(s16)(t22) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
                cnd_384a24 = (s32)(r1 + r12) < (s32)8;
                r4 = usat(t21 + (u32)((s32)(((u32)((s32)(s16)(t23) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t22) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf), 8);
                r5 = usat(t21 + (u32)((s32)((u32)((s32)(s16)(t22) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
                r9 = usat(t21 + (u32)((s32)((u32)((s32)(s16)(t23) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
                r11 = (u32)((s32)(s16)(t22) * (s32)(s16)(0x7169)) - 0x389480;
                r10 = (r2 + (r2 << 1)) + r6;
                r14 = 0x7169;
                r8 = t21;
                r1 = r1 + r12;
                r3 = r3 + r12;
                r2 = r2 + 1;
                if (cnd_384a24) goto L_384a14;
            }
            t24 = *G<u32>(fr + 0);
            *G<u32>(fr + 0) = t24 + r12;
            r1 = t24 + r12;
            if ((s32)(t24 + r12) < (s32)8) goto L_3849cc;
        }
        t25 = *G<u32>(fr + 0xc);
        r1 = t25;
        if (t25 != 0) {
            t26 = *G<u32>(fr + 4);
            *G<u32>(fr + 4) = t26 + 1;
            r1 = t26 + 1;
            if ((s32)(t26 + 1) < (s32)2) goto L_3849b8;
        }
    }
    return r0;
}

// 0x384b14: machine-generated draft
GFUNC(0x384b14, u32, sub_384B14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_384c0c{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(fr + 32) = r0;
    *G<u32>(fr + 36) = r1;
    *G<u32>(fr + 40) = r2;
    t1 = *G<u8>(r0 + 0x4d);
    t2 = *G<u32>(fr + 0x24);
    t3 = *G<u32>(r0 + 0x38);
    t4 = *G<u32>(fr + 0x28);
    t5 = *G<u32>(r0 + 0x14);
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = lsrr(8, t1);
    t6 = ((asrr(t4, t1) * t3) + asrr(t2, t1)) + (((asrr(t4, t1) * t3) + asrr(t2, t1)) << 1);
    *G<u32>(fr + 0x18) = t1;
    r5 = 8;
    r4 = lslr(1, t1);
    r1 = t1;
    r2 = t6;
    r3 = t5;
    r12 = (asrr(t4, t1) * t3) + asrr(t2, t1);
    r6 = t6 + t5;
L_384b64:
    *G<u32>(fr + 4) = 0;
    t7 = *G<u32>(fr + 8);
    t8 = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0x14) = t8 + (t7 << 3);
    r1 = t8 + (t7 << 3);
    r2 = t8;
L_384b7c:
    *G<u32>(fr + 0) = 0;
    t9 = *G<u32>(fr + 8);
    t10 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x10) = t10 + (t9 << 1);
    t11 = *G<u32>(fr + 0x24);
    r1 = t10;
    r2 = t11;
    r8 = t11 + (t10 << 3);
L_384ba0:
    t12 = *G<u32>(fr + 0x14);
    t13 = *G<u32>(fr + 0);
    t14 = *G<u16>(r0 + 0x1a);
    r1 = t12 + t13;
    r2 = t13;
    r3 = t14;
    if ((s32)(t12 + t13) < (s32)t14) {
        t15 = *G<u32>(fr + 8);
        t16 = *G<u32>(r0 + 0x38);
        t17 = *G<u32>(fr + 0x10);
        t18 = *G<u32>(fr + 0);
        t19 = *G<u32>(fr + 0x18);
        t20 = *G<u32>(fr + 4);
        t21 = *G<u32>(fr + 0xc);
        t22 = *G<u32>(fr + 0);
        *G<u32>(fr + 0x1c) = (u32)((s32)t22 >> 1);
        r1 = 0;
        r3 = (t20 * t21) + (asrr((r2 + (t15 << 3)), t19) * t16);
        r12 = (t18 + (t17 << 3)) << 3;
        r5 = asrr((r2 + (t15 << 3)), t19) * t16;
        r2 = (u32)((s32)t22 >> 1);
    L_384bfc:
        t23 = *G<u16>(r0 + 0x18);
        r2 = t23;
        r5 = r8 + r1;
        if ((s32)(r8 + r1) < (s32)t23) {
            t24 = *G<u32>(fr + 4);
            t25 = *G<u32>(fr + 0x1c);
            t27 = r0 + ((((u32)((s32)r1 >> 1) + (t24 << 2)) + (t25 << 3)) + (*G<u32>(fr + 8) << 5));
            t28 = *G<u8>(t27 + 0x380);
            t29 = *G<u8>((r0 + r12) + 0x400);
            t30 = *G<u8>(t27 + 0x3c0);
            *G<u8>(r6 + (r3 + (r3 << 1))) = usat(t29 + (u32)((s32)((u32)((s32)(s16)(t28) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            *G<u8>(((r3 + (r3 << 1)) + r6) + 1) = usat(t29 + (u32)((s32)(((u32)((s32)(s16)(t28) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t30) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            *G<u8>(((r3 + (r3 << 1)) + r6) + 2) = usat(t29 + (u32)((s32)((u32)((s32)(s16)(t30) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            cnd_384c0c = (s32)(r1 + r4) < (s32)8;
            r2 = usat(t29 + (u32)((s32)((u32)((s32)(s16)(t30) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            r5 = (u32)((s32)(s16)(t30) * (s32)(s16)(0x59bb)) - 0x2cbd80;
            r9 = usat(t29 + (u32)((s32)((u32)((s32)(s16)(t28) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            r10 = (r3 + (r3 << 1)) + r6;
            r11 = t29 + (u32)((s32)(((u32)((s32)(s16)(t28) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t30) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf);
            r14 = 0x59bb;
            r1 = r1 + r4;
            r7 = usat(t29 + (u32)((s32)(((u32)((s32)(s16)(t28) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t30) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            r12 = r12 + r4;
            r3 = r3 + 1;
            if (cnd_384c0c) goto L_384bfc;
        }
        t31 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t31 + r4;
        r1 = t31 + r4;
        if ((s32)(t31 + r4) < (s32)8) goto L_384ba0;
    }
    t32 = *G<u32>(fr + 0xc);
    r1 = t32;
    if (t32 != 0) {
        t33 = *G<u32>(fr + 4);
        *G<u32>(fr + 4) = t33 + 1;
        r1 = t33 + 1;
        if ((s32)(t33 + 1) < (s32)2) goto L_384b7c;
        t34 = *G<u32>(fr + 8);
        *G<u32>(fr + 8) = t34 + 1;
        r1 = t34 + 1;
        if ((s32)(t34 + 1) < (s32)2) goto L_384b64;
    }
    return r0;
}

// 0x384d18: machine-generated draft
GFUNC(0x384d18, u32, sub_384D18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_384e10{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(fr + 32) = r0;
    *G<u32>(fr + 36) = r1;
    *G<u32>(fr + 40) = r2;
    t1 = *G<u8>(r0 + 0x4d);
    t2 = *G<u32>(fr + 0x24);
    t3 = *G<u32>(r0 + 0x38);
    t4 = *G<u32>(fr + 0x28);
    t5 = *G<u32>(r0 + 0x14);
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = lsrr(8, t1);
    t6 = ((asrr(t4, t1) * t3) + asrr(t2, t1)) + (((asrr(t4, t1) * t3) + asrr(t2, t1)) << 1);
    *G<u32>(fr + 0x18) = t1;
    r5 = 8;
    r4 = lslr(1, t1);
    r1 = t1;
    r2 = t6;
    r3 = t5;
    r12 = (asrr(t4, t1) * t3) + asrr(t2, t1);
    r6 = t6 + t5;
L_384d68:
    *G<u32>(fr + 4) = 0;
    t7 = *G<u32>(fr + 8);
    t8 = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0x14) = t8 + (t7 << 3);
    r1 = t8 + (t7 << 3);
    r2 = t8;
L_384d80:
    *G<u32>(fr + 0) = 0;
    t9 = *G<u32>(fr + 8);
    t10 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x10) = t10 + (t9 << 1);
    t11 = *G<u32>(fr + 0x24);
    r1 = t10;
    r2 = t11;
    r8 = t11 + (t10 << 3);
L_384da4:
    t12 = *G<u32>(fr + 0x14);
    t13 = *G<u32>(fr + 0);
    t14 = *G<u16>(r0 + 0x1a);
    r1 = t12 + t13;
    r2 = t13;
    r3 = t14;
    if ((s32)(t12 + t13) < (s32)t14) {
        t15 = *G<u32>(fr + 8);
        t16 = *G<u32>(r0 + 0x38);
        t17 = *G<u32>(fr + 0x10);
        t18 = *G<u32>(fr + 0x18);
        t19 = *G<u32>(fr + 4);
        t20 = *G<u32>(fr + 0xc);
        t21 = *G<u32>(fr + 0);
        *G<u32>(fr + 0x1c) = (u32)((s32)t21 >> 1);
        r1 = 0;
        r3 = (t19 * t20) + (asrr((r2 + (t15 << 3)), t18) * t16);
        r12 = (r2 + (t17 << 3)) << 3;
        r5 = asrr((r2 + (t15 << 3)), t18) * t16;
        r2 = (u32)((s32)t21 >> 1);
    L_384e00:
        t22 = *G<u16>(r0 + 0x18);
        r2 = t22;
        r5 = r8 + r1;
        if ((s32)(r8 + r1) < (s32)t22) {
            t23 = *G<u32>(fr + 4);
            t24 = *G<u32>(fr + 0x1c);
            t26 = r0 + ((((u32)((s32)r1 >> 1) + (t23 << 2)) + (t24 << 3)) + (*G<u32>(fr + 8) << 5));
            t27 = *G<u8>(t26 + 0x380);
            t28 = *G<u8>((r0 + r12) + 0x400);
            t29 = *G<u8>(t26 + 0x3c0);
            *G<u8>(r6 + (r3 + (r3 << 1))) = usat(t28 + (u32)((s32)((u32)((s32)(s16)(t29) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            *G<u8>(((r3 + (r3 << 1)) + r6) + 1) = usat(t28 + (u32)((s32)(((u32)((s32)(s16)(t29) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t27) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf), 8);
            *G<u8>(((r3 + (r3 << 1)) + r6) + 2) = usat(t28 + (u32)((s32)((u32)((s32)(s16)(t27) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            cnd_384e10 = (s32)(r1 + r4) < (s32)8;
            r2 = (r3 + (r3 << 1)) + r6;
            r5 = usat(t28 + (u32)((s32)(((u32)((s32)(s16)(t29) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t27) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf), 8);
            r10 = t28 + (u32)((s32)((u32)((s32)(s16)(t27) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe);
            r11 = (u32)((s32)(s16)(t27) * (s32)(s16)(0x7169)) - 0x389480;
            r9 = usat(t28 + (u32)((s32)((u32)((s32)(s16)(t29) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            r14 = 0xa497;
            r1 = r1 + r4;
            r7 = usat(t28 + (u32)((s32)((u32)((s32)(s16)(t27) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            r12 = r12 + r4;
            r3 = r3 + 1;
            if (cnd_384e10) goto L_384e00;
        }
        t30 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t30 + r4;
        r1 = t30 + r4;
        if ((s32)(t30 + r4) < (s32)8) goto L_384da4;
    }
    t31 = *G<u32>(fr + 0xc);
    r1 = t31;
    if (t31 != 0) {
        t32 = *G<u32>(fr + 4);
        *G<u32>(fr + 4) = t32 + 1;
        r1 = t32 + 1;
        if ((s32)(t32 + 1) < (s32)2) goto L_384d80;
        t33 = *G<u32>(fr + 8);
        *G<u32>(fr + 8) = t33 + 1;
        r1 = t33 + 1;
        if ((s32)(t33 + 1) < (s32)2) goto L_384d68;
    }
    return r0;
}

// 0x384f1c: machine-generated draft
GFUNC(0x384f1c, u32, sub_384F1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_384f6c{}, cnd_384ffc{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    t1 = *G<u32>(r0 + 0x38);
    t2 = *G<u32>(fr + 8);
    t3 = *G<u32>(r0 + 0x14);
    r12 = t1;
    r2 = (t2 * t1) + r1;
    r3 = t3;
    r14 = 0;
    r5 = t3 + (((t2 * t1) + r1) << 2);
L_384f38:
    t4 = *G<u32>(fr + 8);
    t5 = *G<u16>(r0 + 0x1a);
    r2 = t4 + r14;
    r3 = t5;
    if ((s32)(t4 + r14) < (s32)t5) {
        r3 = *G<u32>(r0 + 0x38) * r14;
        r2 = 0;
        r4 = r14 << 3;
    L_384f5c:
        t7 = *G<u16>(r0 + 0x18);
        r12 = t7;
        r6 = r1 + r2;
        if ((s32)(r1 + r2) < (s32)t7) {
            t8 = *G<u8>((r0 + r4) + 0x380);
            t9 = *G<u8>((r0 + r4) + 0x3c0);
            t10 = *G<u8>((r0 + r4) + 0x400);
            *G<u8>(r5 + (r3 << 2)) = 0xff;
            *G<u8>((r5 + (r3 << 2)) + 1) = usat(t10 + (u32)((s32)((u32)((s32)(s16)(t8) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            *G<u8>((r5 + (r3 << 2)) + 2) = usat(t10 + (u32)((s32)(((u32)((s32)(s16)(t8) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t9) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            *G<u8>((r5 + (r3 << 2)) + 3) = usat(t10 + (u32)((s32)((u32)((s32)(s16)(t9) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            cnd_384f6c = (s32)(r2 + 1) < (s32)8;
            r12 = usat(t10 + (u32)((s32)((u32)((s32)(s16)(t9) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            r8 = usat(t10 + (u32)((s32)((u32)((s32)(s16)(t8) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            r7 = usat(t10 + (u32)((s32)(((u32)((s32)(s16)(t8) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t9) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            r6 = r5 + (r3 << 2);
            r9 = t10 + (u32)((s32)(((u32)((s32)(s16)(t8) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t9) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf);
            r11 = (u32)((s32)(s16)(t9) * (s32)(s16)(0xa497));
            r10 = (u32)((s32)(s16)(t9) * (s32)(s16)(0x59bb)) - 0x2cbd80;
            r2 = r2 + 1;
            r4 = r4 + 1;
            r3 = r3 + 1;
            if (cnd_384f6c) goto L_384f5c;
        }
        cnd_384ffc = (s32)(r14 + 1) < (s32)8;
        r14 = r14 + 1;
        if (cnd_384ffc) goto L_384f38;
    }
    return r0;
}

// 0x385020: machine-generated draft
GFUNC(0x385020, u32, sub_385020, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_385070{}, cnd_385100{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    t1 = *G<u32>(r0 + 0x38);
    t2 = *G<u32>(fr + 8);
    t3 = *G<u32>(r0 + 0x14);
    r4 = 0;
    r12 = t1;
    r2 = (t2 * t1) + r1;
    r3 = t3;
    r8 = t3 + (((t2 * t1) + r1) << 2);
L_38503c:
    t4 = *G<u32>(fr + 8);
    t5 = *G<u16>(r0 + 0x1a);
    r2 = t4 + r4;
    r3 = t5;
    if ((s32)(t4 + r4) < (s32)t5) {
        r3 = *G<u32>(r0 + 0x38) * r4;
        r2 = 0;
        r5 = r4 << 3;
    L_385060:
        t7 = *G<u16>(r0 + 0x18);
        r12 = t7;
        r6 = r1 + r2;
        if ((s32)(r1 + r2) < (s32)t7) {
            t8 = *G<u8>((r0 + r5) + 0x380);
            t9 = *G<u8>((r0 + r5) + 0x3c0);
            t10 = *G<u8>((r0 + r5) + 0x400);
            *G<u8>(r8 + (r3 << 2)) = usat(t10 + (u32)((s32)((u32)((s32)(s16)(t9) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            *G<u8>((r8 + (r3 << 2)) + 1) = usat(t10 + (u32)((s32)(((u32)((s32)(s16)(t8) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t9) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            *G<u8>((r8 + (r3 << 2)) + 2) = usat(t10 + (u32)((s32)((u32)((s32)(s16)(t8) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            *G<u8>((r8 + (r3 << 2)) + 3) = 0xff;
            cnd_385070 = (s32)(r2 + 1) < (s32)8;
            r12 = usat(t10 + (u32)((s32)((u32)((s32)(s16)(t8) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            r10 = t10 + (u32)((s32)(((u32)((s32)(s16)(t8) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t9) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf);
            r6 = usat(t10 + (u32)((s32)((u32)((s32)(s16)(t9) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            r7 = r8 + (r3 << 2);
            r14 = (u32)((s32)(s16)(t9) * (s32)(s16)(0xa497));
            r11 = 0xff;
            r9 = usat(t10 + (u32)((s32)(((u32)((s32)(s16)(t8) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t9) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            r2 = r2 + 1;
            r5 = r5 + 1;
            r3 = r3 + 1;
            if (cnd_385070) goto L_385060;
        }
        cnd_385100 = (s32)(r4 + 1) < (s32)8;
        r4 = r4 + 1;
        if (cnd_385100) goto L_38503c;
    }
    return r0;
}

// 0x385124: machine-generated draft
GFUNC(0x385124, u32, sub_385124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_385198{}, cnd_3851ac{};
    t1 = *G<u32>(r0 + 0x38);
    t2 = *G<u32>(r0 + 0x14);
    r4 = 0;
    r12 = ((t1 * r2) << 1) + (r1 << 1);
    r3 = t2;
    r11 = 0xffff;
    r7 = (((t1 * r2) << 1) + (r1 << 1)) + t2;
L_385148:
    t3 = *G<u16>(r0 + 0x1a);
    r3 = t3;
    r12 = r2 + r4;
    if ((s32)(r2 + r4) >= (s32)t3) goto L_3851b8;
    r3 = *G<u32>(r0 + 0x38) * r4;
    r12 = 0;
    r5 = r4 << 3;
L_385168:
    t5 = *G<u16>(r0 + 0x18);
    r6 = t5;
    r8 = r1 + r12;
    if ((s32)(r1 + r12) >= (s32)t5) goto L_3851ac;
    t6 = *G<u8>((r0 + r5) + 0x400);
    r9 = r0 + r5;
    r6 = t6;
    if ((r3 & 1) == 0) goto L_3851c0;
    t7 = *G<u16>(r7 + (r3 << 1));
    *G<u16>(r7 + (r3 << 1)) = r6 | t7;
    r8 = r7 + (r3 << 1);
    r9 = t7;
    r6 = r6 | t7;
L_385198:
    cnd_385198 = (s32)(r12 + 1) < (s32)8;
    r12 = r12 + 1;
    r5 = r5 + 1;
    r3 = r3 + 1;
    if (cnd_385198) goto L_385168;
L_3851ac:
    cnd_3851ac = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_3851ac) goto L_385148;
L_3851b8:
    return r0;
L_3851c0:
    t8 = *G<u8>(r9 + 0x380);
    t9 = *G<u8>(r9 + 0x3c0);
    *G<u16>(r7 + (r3 << 1)) = r6 | (t8 << 8);
    *G<u16>((r7 + (r3 << 1)) + 2) = r11 & (t9 << 8);
    r8 = r11 & (t9 << 8);
    r9 = t9;
    r10 = r7 + (r3 << 1);
    r6 = r6 | (t8 << 8);
    goto L_385198;
}

// 0x3851e4: machine-generated draft
GFUNC(0x3851e4, u32, sub_3851E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_385274{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 16) = r0;
    *G<u32>(fr + 20) = r1;
    *G<u32>(fr + 24) = r2;
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 4) = 0;
    t3 = *G<u32>(fr + 0x18);
    r2 = (t3 * t2) + r1;
    r8 = 0xff;
    r3 = t1;
    r12 = t2;
    r7 = t1 + (((t3 * t2) + r1) << 2);
L_38520c:
    *G<u32>(fr + 0) = 0;
    t4 = *G<u32>(fr + 4);
    t5 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 8) = t5 + (t4 << 3);
    r2 = t5 + (t4 << 3);
    r3 = t5;
L_385224:
    t6 = *G<u32>(fr + 8);
    t7 = *G<u32>(fr + 0);
    t8 = *G<u16>(r0 + 0x1a);
    r2 = t6 + t7;
    r3 = t7;
    r12 = t8;
    if ((s32)(t6 + t7) < (s32)t8) {
        t9 = *G<u32>(fr + 4);
        t10 = *G<u32>(r0 + 0x38);
        t11 = *G<u32>(fr + 0);
        *G<u32>(fr + 0xc) = (u32)((s32)t11 >> 1);
        r2 = 0;
        r4 = (r3 + (t9 << 3)) << 3;
        r12 = (u32)((s32)t11 >> 1);
        r3 = (r3 + (t9 << 3)) * t10;
    L_385264:
        t12 = *G<u16>(r0 + 0x18);
        r12 = t12;
        r5 = r1 + r2;
        if ((s32)(r1 + r2) < (s32)t12) {
            t13 = *G<u32>(fr + 0xc);
            t14 = *G<u32>(fr + 4);
            t15 = *G<u8>((((r2 + (t13 << 3)) + (t14 << 5)) + r0) + 0x380);
            t16 = *G<u8>((((r2 + (t13 << 3)) + (t14 << 5)) + r0) + 0x3c0);
            t17 = *G<u8>((r0 + r4) + 0x400);
            *G<u8>(r7 + (r3 << 2)) = r8;
            *G<u8>((r7 + (r3 << 2)) + 1) = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t15) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            *G<u8>((r7 + (r3 << 2)) + 2) = usat(t17 + (u32)((s32)(((u32)((s32)(s16)(t15) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t16) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            *G<u8>((r7 + (r3 << 2)) + 3) = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t16) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            cnd_385274 = (s32)(r2 + 1) < (s32)8;
            r12 = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t16) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            r9 = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t15) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            r10 = (u32)((s32)(s16)(t16) * (s32)(s16)(0x59bb)) - 0x2cbd80;
            r11 = (u32)((s32)(s16)(t16) * (s32)(s16)(0x59bb));
            r5 = usat(t17 + (u32)((s32)(((u32)((s32)(s16)(t15) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t16) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            r14 = 0x59bb;
            r2 = r2 + 1;
            r6 = r7 + (r3 << 2);
            r4 = r4 + 1;
            r3 = r3 + 1;
            if (cnd_385274) goto L_385264;
        }
        t18 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t18 + 1;
        r2 = t18 + 1;
        if ((s32)(t18 + 1) < (s32)8) goto L_385224;
    }
    t19 = *G<u32>(fr + 4);
    *G<u32>(fr + 4) = t19 + 1;
    r2 = t19 + 1;
    if ((s32)(t19 + 1) < (s32)2) goto L_38520c;
    return r0;
}

// 0x385354: machine-generated draft
GFUNC(0x385354, u32, sub_385354, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3853e4{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 16) = r0;
    *G<u32>(fr + 20) = r1;
    *G<u32>(fr + 24) = r2;
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 4) = 0;
    t3 = *G<u32>(fr + 0x18);
    r2 = (t3 * t2) + r1;
    r8 = 0xff;
    r3 = t1;
    r12 = t2;
    r7 = t1 + (((t3 * t2) + r1) << 2);
L_38537c:
    *G<u32>(fr + 0) = 0;
    t4 = *G<u32>(fr + 4);
    t5 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 8) = t5 + (t4 << 3);
    r2 = t5 + (t4 << 3);
    r3 = t5;
L_385394:
    t6 = *G<u32>(fr + 8);
    t7 = *G<u32>(fr + 0);
    t8 = *G<u16>(r0 + 0x1a);
    r2 = t6 + t7;
    r3 = t7;
    r12 = t8;
    if ((s32)(t6 + t7) < (s32)t8) {
        t9 = *G<u32>(fr + 4);
        t10 = *G<u32>(r0 + 0x38);
        t11 = *G<u32>(fr + 0);
        *G<u32>(fr + 0xc) = (u32)((s32)t11 >> 1);
        r2 = 0;
        r4 = (r3 + (t9 << 3)) << 3;
        r12 = (u32)((s32)t11 >> 1);
        r3 = (r3 + (t9 << 3)) * t10;
    L_3853d4:
        t12 = *G<u16>(r0 + 0x18);
        r12 = t12;
        r5 = r1 + r2;
        if ((s32)(r1 + r2) < (s32)t12) {
            t13 = *G<u32>(fr + 0xc);
            t14 = *G<u32>(fr + 4);
            t15 = *G<u8>((((r2 + (t13 << 3)) + (t14 << 5)) + r0) + 0x380);
            t16 = *G<u8>((((r2 + (t13 << 3)) + (t14 << 5)) + r0) + 0x3c0);
            t17 = *G<u8>((r0 + r4) + 0x400);
            *G<u8>(r7 + (r3 << 2)) = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t16) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            *G<u8>((r7 + (r3 << 2)) + 1) = usat(t17 + (u32)((s32)(((u32)((s32)(s16)(t15) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t16) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            *G<u8>((r7 + (r3 << 2)) + 2) = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t15) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            *G<u8>((r7 + (r3 << 2)) + 3) = r8;
            cnd_3853e4 = (s32)(r2 + 1) < (s32)8;
            r12 = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t15) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            r10 = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t16) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            r9 = t17 + (u32)((s32)(((u32)((s32)(s16)(t15) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t16) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf);
            r11 = (u32)((s32)(s16)(t16) * (s32)(s16)(0xa497));
            r5 = usat(t17 + (u32)((s32)(((u32)((s32)(s16)(t15) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t16) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            r14 = 0x7169;
            r2 = r2 + 1;
            r6 = r7 + (r3 << 2);
            r4 = r4 + 1;
            r3 = r3 + 1;
            if (cnd_3853e4) goto L_3853d4;
        }
        t18 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t18 + 1;
        r2 = t18 + 1;
        if ((s32)(t18 + 1) < (s32)8) goto L_385394;
    }
    t19 = *G<u32>(fr + 4);
    *G<u32>(fr + 4) = t19 + 1;
    r2 = t19 + 1;
    if ((s32)(t19 + 1) < (s32)2) goto L_38537c;
    return r0;
}

// 0x3854c4: machine-generated draft
GFUNC(0x3854c4, u32, sub_3854C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_38555c{}, cnd_385570{}, cnd_38557c{};
    const Frame fr(52);   // 52 bytes of locals
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 12) = r2;
    t1 = *G<u32>(r0 + 0x38);
    t2 = *G<u32>(fr + 0xc);
    t3 = *G<u32>(r0 + 0x14);
    r5 = 0;
    r12 = t1;
    r2 = ((t1 * t2) << 1) + (r1 << 1);
    r3 = t3;
    r8 = 0xffff;
    r7 = (((t1 * t2) << 1) + (r1 << 1)) + t3;
L_3854f0:
    t4 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0) = t4 + (r5 << 3);
    r2 = t4 + (r5 << 3);
    r12 = 0;
L_385500:
    t5 = *G<u32>(fr + 0);
    t6 = *G<u16>(r0 + 0x1a);
    r2 = t5 + r12;
    r3 = t6;
    if ((s32)(t5 + r12) >= (s32)t6) goto L_38557c;
    r3 = (r12 + (r5 << 3)) * *G<u32>(r0 + 0x38);
    r4 = (r12 + (r5 << 3)) << 3;
    r2 = 0;
    r14 = (u32)((s32)r12 >> 1);
L_38552c:
    t8 = *G<u16>(r0 + 0x18);
    r6 = t8;
    r9 = r1 + r2;
    if ((s32)(r1 + r2) >= (s32)t8) goto L_385570;
    t9 = *G<u8>((r0 + r4) + 0x400);
    r9 = r0 + r4;
    r6 = t9;
    if ((r3 & 1) == 0) goto L_385590;
    t10 = *G<u16>(r7 + (r3 << 1));
    *G<u16>(r7 + (r3 << 1)) = r6 | t10;
    r9 = r7 + (r3 << 1);
    r10 = t10;
    r6 = r6 | t10;
L_38555c:
    cnd_38555c = (s32)(r2 + 1) < (s32)8;
    r2 = r2 + 1;
    r4 = r4 + 1;
    r3 = r3 + 1;
    if (cnd_38555c) goto L_38552c;
L_385570:
    cnd_385570 = (s32)(r12 + 1) < (s32)8;
    r12 = r12 + 1;
    if (cnd_385570) goto L_385500;
L_38557c:
    cnd_38557c = (s32)(r5 + 1) < (s32)2;
    r5 = r5 + 1;
    if (cnd_38557c) goto L_3854f0;
    return r0;
L_385590:
    t11 = *G<u8>((r0 + ((r2 + (r14 << 3)) + (r5 << 5))) + 0x380);
    t12 = *G<u8>((r0 + ((r2 + (r14 << 3)) + (r5 << 5))) + 0x3c0);
    *G<u16>(r7 + (r3 << 1)) = r6 | (t11 << 8);
    *G<u16>((r7 + (r3 << 1)) + 2) = r8 & (t12 << 8);
    r9 = r7 + (r3 << 1);
    r10 = r8 & (t12 << 8);
    r11 = t12;
    r6 = r6 | (t11 << 8);
    goto L_38555c;
}

// 0x3855c0: machine-generated draft
GFUNC(0x3855c0, u32, sub_3855C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_385650{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = r2;
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 4) = 0;
    t3 = *G<u32>(fr + 0xc);
    t4 = *G<u32>(fr + 0x10);
    r1 = (t4 * t2) + t3;
    r4 = fr + 0xc;
    r7 = 0xff;
    r3 = t1;
    r12 = t2;
    r2 = t4;
    r6 = t1 + (((t4 * t2) + t3) << 2);
L_3855ec:
    *G<u32>(fr + 0) = 0;
    t5 = *G<u32>(fr + 4);
    t6 = *G<u32>(fr + 0xc);
    r1 = t5;
    r2 = t6;
    r8 = t6 + (t5 << 3);
L_385600:
    t7 = *G<u32>(fr + 0x10);
    t8 = *G<u32>(fr + 0);
    t9 = *G<u16>(r0 + 0x1a);
    r1 = t7 + t8;
    r2 = t8;
    r3 = t9;
    if ((s32)(t7 + t8) < (s32)t9) {
        t10 = *G<u32>(fr + 4);
        t11 = *G<u32>(r0 + 0x38);
        t12 = *G<u32>(fr + 0);
        t13 = *G<u32>(fr + 4);
        r1 = 0;
        r3 = t11 * t12;
        r12 = (r2 + (t10 << 3)) << 3;
        r2 = (t11 * t12) + (t13 << 3);
    L_385640:
        t14 = *G<u16>(r0 + 0x18);
        r3 = t14;
        r4 = r8 + r1;
        if ((s32)(r8 + r1) < (s32)t14) {
            t15 = *G<u32>(fr + 4);
            t16 = *G<u32>(fr + 0);
            t17 = *G<u8>((r0 + (((u32)((s32)r1 >> 1) + (t15 << 2)) + (t16 << 3))) + 0x380);
            t18 = *G<u8>((r0 + (((u32)((s32)r1 >> 1) + (t15 << 2)) + (t16 << 3))) + 0x3c0);
            t19 = *G<u8>((r0 + r12) + 0x400);
            *G<u8>(r6 + (r2 << 2)) = r7;
            *G<u8>((r6 + (r2 << 2)) + 1) = usat(t19 + (u32)((s32)((u32)((s32)(s16)(t17) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            *G<u8>((r6 + (r2 << 2)) + 2) = usat(t19 + (u32)((s32)(((u32)((s32)(s16)(t17) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t18) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            *G<u8>((r6 + (r2 << 2)) + 3) = usat(t19 + (u32)((s32)((u32)((s32)(s16)(t18) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            cnd_385650 = (s32)(r1 + 1) < (s32)8;
            r3 = usat(t19 + (u32)((s32)((u32)((s32)(s16)(t18) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            r4 = usat(t19 + (u32)((s32)(((u32)((s32)(s16)(t17) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t18) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            r9 = usat(t19 + (u32)((s32)((u32)((s32)(s16)(t17) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            r10 = (u32)((s32)(s16)(t18) * (s32)(s16)(0x59bb)) - 0x2cbd80;
            r11 = (u32)((s32)(s16)(t18) * (s32)(s16)(0x59bb));
            r14 = 0x59bb;
            r1 = r1 + 1;
            r5 = r6 + (r2 << 2);
            r12 = r12 + 1;
            r2 = r2 + 1;
            if (cnd_385650) goto L_385640;
        }
        t20 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t20 + 1;
        r1 = t20 + 1;
        if ((s32)(t20 + 1) < (s32)8) goto L_385600;
    }
    t21 = *G<u32>(fr + 4);
    *G<u32>(fr + 4) = t21 + 1;
    r1 = t21 + 1;
    if ((s32)(t21 + 1) < (s32)2) goto L_3855ec;
    return r0;
}

// 0x385734: machine-generated draft
GFUNC(0x385734, u32, sub_385734, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3857c4{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = r2;
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 4) = 0;
    t3 = *G<u32>(fr + 0xc);
    t4 = *G<u32>(fr + 0x10);
    r1 = (t4 * t2) + t3;
    r4 = fr + 0xc;
    r7 = 0xff;
    r3 = t1;
    r12 = t2;
    r2 = t4;
    r6 = t1 + (((t4 * t2) + t3) << 2);
L_385760:
    *G<u32>(fr + 0) = 0;
    t5 = *G<u32>(fr + 4);
    t6 = *G<u32>(fr + 0xc);
    r1 = t5;
    r2 = t6;
    r8 = t6 + (t5 << 3);
L_385774:
    t7 = *G<u32>(fr + 0x10);
    t8 = *G<u32>(fr + 0);
    t9 = *G<u16>(r0 + 0x1a);
    r1 = t7 + t8;
    r2 = t8;
    r3 = t9;
    if ((s32)(t7 + t8) < (s32)t9) {
        t10 = *G<u32>(fr + 4);
        t11 = *G<u32>(r0 + 0x38);
        t12 = *G<u32>(fr + 0);
        t13 = *G<u32>(fr + 4);
        r1 = 0;
        r3 = t11 * t12;
        r12 = (r2 + (t10 << 3)) << 3;
        r2 = (t11 * t12) + (t13 << 3);
    L_3857b4:
        t14 = *G<u16>(r0 + 0x18);
        r3 = t14;
        r4 = r8 + r1;
        if ((s32)(r8 + r1) < (s32)t14) {
            t15 = *G<u32>(fr + 4);
            t16 = *G<u32>(fr + 0);
            t17 = *G<u8>((r0 + (((u32)((s32)r1 >> 1) + (t15 << 2)) + (t16 << 3))) + 0x380);
            t18 = *G<u8>((r0 + (((u32)((s32)r1 >> 1) + (t15 << 2)) + (t16 << 3))) + 0x3c0);
            t19 = *G<u8>((r0 + r12) + 0x400);
            *G<u8>(r6 + (r2 << 2)) = usat(t19 + (u32)((s32)((u32)((s32)(s16)(t18) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            *G<u8>((r6 + (r2 << 2)) + 1) = usat(t19 + (u32)((s32)(((u32)((s32)(s16)(t18) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t17) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf), 8);
            *G<u8>((r6 + (r2 << 2)) + 2) = usat(t19 + (u32)((s32)((u32)((s32)(s16)(t17) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            *G<u8>((r6 + (r2 << 2)) + 3) = r7;
            cnd_3857c4 = (s32)(r1 + 1) < (s32)8;
            r3 = usat(t19 + (u32)((s32)((u32)((s32)(s16)(t17) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            r4 = r6 + (r2 << 2);
            r9 = usat(t19 + (u32)((s32)((u32)((s32)(s16)(t18) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            r11 = (u32)((s32)(s16)(t17) * (s32)(s16)(0x7169));
            r10 = (u32)((s32)(s16)(t17) * (s32)(s16)(0x7169)) - 0x389480;
            r14 = 0x7169;
            r1 = r1 + 1;
            r5 = usat(t19 + (u32)((s32)(((u32)((s32)(s16)(t18) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t17) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf), 8);
            r12 = r12 + 1;
            r2 = r2 + 1;
            if (cnd_3857c4) goto L_3857b4;
        }
        t20 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t20 + 1;
        r1 = t20 + 1;
        if ((s32)(t20 + 1) < (s32)8) goto L_385774;
    }
    t21 = *G<u32>(fr + 4);
    *G<u32>(fr + 4) = t21 + 1;
    r1 = t21 + 1;
    if ((s32)(t21 + 1) < (s32)2) goto L_385760;
    return r0;
}

// 0x3858a8: machine-generated draft
GFUNC(0x3858a8, u32, sub_3858A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_385934{}, cnd_385948{}, cnd_385954{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    t1 = *G<u32>(r0 + 0x38);
    t2 = *G<u32>(r0 + 0x14);
    t3 = *G<u32>(fr + 4);
    r4 = 0;
    r1 = ((t1 * r2) << 1) + (t3 << 1);
    r3 = t2;
    r8 = 0xffff;
    r12 = (t1 * r2) << 1;
    r7 = (((t1 * r2) << 1) + (t3 << 1)) + t2;
L_3858d0:
    t4 = *G<u32>(fr + 4);
    r3 = t4;
    r1 = 0;
    r9 = t4 + (r4 << 3);
L_3858dc:
    t5 = *G<u16>(r0 + 0x1a);
    r3 = t5;
    r12 = r2 + r1;
    if ((s32)(r2 + r1) >= (s32)t5) goto L_385954;
    r12 = (*G<u32>(r0 + 0x38) * r1) + (r4 << 3);
    r5 = (r1 + (r4 << 3)) << 3;
    r3 = 0;
L_385904:
    t7 = *G<u16>(r0 + 0x18);
    r6 = t7;
    r10 = r9 + r3;
    if ((s32)(r9 + r3) >= (s32)t7) goto L_385948;
    t8 = *G<u8>((r0 + r5) + 0x400);
    r10 = r0 + r5;
    r6 = t8;
    if ((r12 & 1) == 0) goto L_385968;
    t9 = *G<u16>(r7 + (r12 << 1));
    *G<u16>(r7 + (r12 << 1)) = r6 | t9;
    r10 = r7 + (r12 << 1);
    r11 = t9;
    r6 = r6 | t9;
L_385934:
    cnd_385934 = (s32)(r3 + 1) < (s32)8;
    r3 = r3 + 1;
    r5 = r5 + 1;
    r12 = r12 + 1;
    if (cnd_385934) goto L_385904;
L_385948:
    cnd_385948 = (s32)(r1 + 1) < (s32)8;
    r1 = r1 + 1;
    if (cnd_385948) goto L_3858dc;
L_385954:
    cnd_385954 = (s32)(r4 + 1) < (s32)2;
    r4 = r4 + 1;
    if (cnd_385954) goto L_3858d0;
    return r0;
L_385968:
    t10 = *G<u8>((r0 + (((u32)((s32)r3 >> 1) + (r4 << 2)) + (r1 << 3))) + 0x380);
    t11 = *G<u8>((r0 + (((u32)((s32)r3 >> 1) + (r4 << 2)) + (r1 << 3))) + 0x3c0);
    *G<u16>(r7 + (r12 << 1)) = r6 | (t10 << 8);
    *G<u16>((r7 + (r12 << 1)) + 2) = r8 & (t11 << 8);
    r10 = r7 + (r12 << 1);
    r11 = r8 & (t11 << 8);
    r14 = t11;
    r6 = r6 | (t10 << 8);
    goto L_385934;
}

// 0x38599c: machine-generated draft
GFUNC(0x38599c, u32, sub_38599C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_385a68{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 24) = r0;
    *G<u32>(fr + 28) = r1;
    *G<u32>(fr + 32) = r2;
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 4) = 0;
    t3 = *G<u32>(fr + 0x1c);
    t4 = *G<u32>(fr + 0x20);
    r1 = (t4 * t2) + t3;
    r4 = 0xff;
    r3 = t1;
    r12 = t2;
    r2 = t4;
    r7 = t1 + (((t4 * t2) + t3) << 2);
L_3859c8:
    *G<u32>(fr + 8) = 0;
    t5 = *G<u32>(fr + 4);
    t6 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x10) = t6 + (t5 << 3);
    r1 = t6 + (t5 << 3);
    r2 = t6;
L_3859e0:
    *G<u32>(fr + 0) = 0;
    t7 = *G<u32>(fr + 4);
    t8 = *G<u32>(fr + 8);
    *G<u32>(fr + 0xc) = t8 + (t7 << 1);
    t9 = *G<u32>(fr + 0x1c);
    r1 = t8;
    r3 = fr + 4;
    r2 = t9;
    r8 = t9 + (t8 << 3);
L_385a04:
    t10 = *G<u32>(fr + 0x10);
    t11 = *G<u32>(fr + 0);
    t12 = *G<u16>(r0 + 0x1a);
    r1 = t10 + t11;
    r2 = t11;
    r3 = t12;
    if ((s32)(t10 + t11) < (s32)t12) {
        t13 = *G<u32>(fr + 4);
        t14 = *G<u32>(r0 + 0x38);
        t15 = *G<u32>(fr + 0xc);
        t16 = *G<u32>(fr + 0);
        t17 = *G<u32>(fr + 8);
        t18 = *G<u32>(fr + 0);
        *G<u32>(fr + 0x14) = (u32)((s32)t18 >> 1);
        r1 = 0;
        r3 = (u32)((s32)t18 >> 1);
        r5 = r2 + (t13 << 3);
        r12 = (t16 + (t15 << 3)) << 3;
        r2 = ((r2 + (t13 << 3)) * t14) + (t17 << 3);
    L_385a58:
        t19 = *G<u16>(r0 + 0x18);
        r3 = t19;
        r5 = r8 + r1;
        if ((s32)(r8 + r1) < (s32)t19) {
            t20 = *G<u32>(fr + 8);
            t21 = *G<u32>(fr + 0x14);
            t23 = r0 + ((((u32)((s32)r1 >> 1) + (t20 << 2)) + (t21 << 3)) + (*G<u32>(fr + 4) << 5));
            t24 = *G<u8>(t23 + 0x380);
            t25 = *G<u8>(t23 + 0x3c0);
            t26 = *G<u8>((r0 + r12) + 0x400);
            *G<u8>(r7 + (r2 << 2)) = r4;
            *G<u8>((r7 + (r2 << 2)) + 1) = usat(t26 + (u32)((s32)((u32)((s32)(s16)(t24) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            *G<u8>((r7 + (r2 << 2)) + 2) = usat(t26 + (u32)((s32)(((u32)((s32)(s16)(t24) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t25) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            *G<u8>((r7 + (r2 << 2)) + 3) = usat(t26 + (u32)((s32)((u32)((s32)(s16)(t25) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            cnd_385a68 = (s32)(r1 + 1) < (s32)8;
            r3 = usat(t26 + (u32)((s32)((u32)((s32)(s16)(t25) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            r5 = usat(t26 + (u32)((s32)(((u32)((s32)(s16)(t24) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t25) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            r9 = usat(t26 + (u32)((s32)((u32)((s32)(s16)(t24) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            r10 = (u32)((s32)(s16)(t25) * (s32)(s16)(0x59bb)) - 0x2cbd80;
            r11 = (u32)((s32)(s16)(t25) * (s32)(s16)(0x59bb));
            r14 = 0x59bb;
            r1 = r1 + 1;
            r6 = r7 + (r2 << 2);
            r12 = r12 + 1;
            r2 = r2 + 1;
            if (cnd_385a68) goto L_385a58;
        }
        t27 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t27 + 1;
        r1 = t27 + 1;
        if ((s32)(t27 + 1) < (s32)8) goto L_385a04;
    }
    t28 = *G<u32>(fr + 8);
    *G<u32>(fr + 8) = t28 + 1;
    r1 = t28 + 1;
    if ((s32)(t28 + 1) < (s32)2) goto L_3859e0;
    t29 = *G<u32>(fr + 4);
    *G<u32>(fr + 4) = t29 + 1;
    r1 = t29 + 1;
    if ((s32)(t29 + 1) < (s32)2) goto L_3859c8;
    return r0;
}

// 0x385b68: machine-generated draft
GFUNC(0x385b68, u32, sub_385B68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_385c34{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 24) = r0;
    *G<u32>(fr + 28) = r1;
    *G<u32>(fr + 32) = r2;
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 4) = 0;
    t3 = *G<u32>(fr + 0x1c);
    t4 = *G<u32>(fr + 0x20);
    r1 = (t4 * t2) + t3;
    r4 = 0xff;
    r3 = t1;
    r12 = t2;
    r2 = t4;
    r7 = t1 + (((t4 * t2) + t3) << 2);
L_385b94:
    *G<u32>(fr + 8) = 0;
    t5 = *G<u32>(fr + 4);
    t6 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x10) = t6 + (t5 << 3);
    r1 = t6 + (t5 << 3);
    r2 = t6;
L_385bac:
    *G<u32>(fr + 0) = 0;
    t7 = *G<u32>(fr + 4);
    t8 = *G<u32>(fr + 8);
    *G<u32>(fr + 0xc) = t8 + (t7 << 1);
    t9 = *G<u32>(fr + 0x1c);
    r1 = t8;
    r3 = fr + 4;
    r2 = t9;
    r8 = t9 + (t8 << 3);
L_385bd0:
    t10 = *G<u32>(fr + 0x10);
    t11 = *G<u32>(fr + 0);
    t12 = *G<u16>(r0 + 0x1a);
    r1 = t10 + t11;
    r2 = t11;
    r3 = t12;
    if ((s32)(t10 + t11) < (s32)t12) {
        t13 = *G<u32>(fr + 4);
        t14 = *G<u32>(r0 + 0x38);
        t15 = *G<u32>(fr + 0xc);
        t16 = *G<u32>(fr + 0);
        t17 = *G<u32>(fr + 8);
        t18 = *G<u32>(fr + 0);
        *G<u32>(fr + 0x14) = (u32)((s32)t18 >> 1);
        r1 = 0;
        r3 = (u32)((s32)t18 >> 1);
        r5 = r2 + (t13 << 3);
        r12 = (t16 + (t15 << 3)) << 3;
        r2 = ((r2 + (t13 << 3)) * t14) + (t17 << 3);
    L_385c24:
        t19 = *G<u16>(r0 + 0x18);
        r3 = t19;
        r5 = r8 + r1;
        if ((s32)(r8 + r1) < (s32)t19) {
            t20 = *G<u32>(fr + 8);
            t21 = *G<u32>(fr + 0x14);
            t23 = r0 + ((((u32)((s32)r1 >> 1) + (t20 << 2)) + (t21 << 3)) + (*G<u32>(fr + 4) << 5));
            t24 = *G<u8>(t23 + 0x380);
            t25 = *G<u8>(t23 + 0x3c0);
            t26 = *G<u8>((r0 + r12) + 0x400);
            *G<u8>(r7 + (r2 << 2)) = usat(t26 + (u32)((s32)((u32)((s32)(s16)(t25) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            *G<u8>((r7 + (r2 << 2)) + 1) = usat(t26 + (u32)((s32)(((u32)((s32)(s16)(t25) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t24) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf), 8);
            *G<u8>((r7 + (r2 << 2)) + 2) = usat(t26 + (u32)((s32)((u32)((s32)(s16)(t24) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            *G<u8>((r7 + (r2 << 2)) + 3) = r4;
            cnd_385c34 = (s32)(r1 + 1) < (s32)8;
            r3 = usat(t26 + (u32)((s32)((u32)((s32)(s16)(t24) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            r5 = r7 + (r2 << 2);
            r9 = usat(t26 + (u32)((s32)((u32)((s32)(s16)(t25) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            r11 = (u32)((s32)(s16)(t24) * (s32)(s16)(0x7169));
            r10 = (u32)((s32)(s16)(t24) * (s32)(s16)(0x7169)) - 0x389480;
            r14 = 0x7169;
            r1 = r1 + 1;
            r6 = usat(t26 + (u32)((s32)(((u32)((s32)(s16)(t25) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t24) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf), 8);
            r12 = r12 + 1;
            r2 = r2 + 1;
            if (cnd_385c34) goto L_385c24;
        }
        t27 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t27 + 1;
        r1 = t27 + 1;
        if ((s32)(t27 + 1) < (s32)8) goto L_385bd0;
    }
    t28 = *G<u32>(fr + 8);
    *G<u32>(fr + 8) = t28 + 1;
    r1 = t28 + 1;
    if ((s32)(t28 + 1) < (s32)2) goto L_385bac;
    t29 = *G<u32>(fr + 4);
    *G<u32>(fr + 4) = t29 + 1;
    r1 = t29 + 1;
    if ((s32)(t29 + 1) < (s32)2) goto L_385b94;
    return r0;
}

// 0x385d34: machine-generated draft
GFUNC(0x385d34, u32, sub_385D34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_385e00{}, cnd_385e14{}, cnd_385e20{};
    const Frame fr(60);   // 60 bytes of locals
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 0) = 0;
    t3 = *G<u32>(fr + 0x14);
    t4 = *G<u32>(fr + 0x10);
    r1 = ((t2 * t3) << 1) + (t4 << 1);
    r2 = t1;
    r3 = (t2 * t3) << 1;
    r5 = 0xffff;
    r7 = (((t2 * t3) << 1) + (t4 << 1)) + t1;
L_385d68:
    t5 = *G<u32>(fr + 0);
    t6 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 4) = t6 + (t5 << 3);
    r1 = t6 + (t5 << 3);
    r2 = t6;
    r12 = 0;
L_385d7c:
    *G<u32>(fr + 8) = r12 + (*G<u32>(fr + 0) << 1);
    t8 = *G<u32>(fr + 0x10);
    r1 = t8;
    r2 = 0;
    r8 = t8 + (r12 << 3);
L_385d94:
    t9 = *G<u32>(fr + 4);
    t10 = *G<u16>(r0 + 0x1a);
    r1 = t9 + r2;
    r3 = t10;
    if ((s32)(t9 + r2) >= (s32)t10) goto L_385e20;
    t11 = *G<u32>(fr + 0);
    t12 = *G<u32>(r0 + 0x38);
    t13 = *G<u32>(fr + 8);
    r1 = 0;
    r6 = t12;
    r14 = (u32)((s32)r2 >> 1);
    r3 = ((r2 + (t11 << 3)) * t12) + (r12 << 3);
    r4 = (r2 + (t13 << 3)) << 3;
L_385dd0:
    t14 = *G<u16>(r0 + 0x18);
    r6 = t14;
    r9 = r8 + r1;
    if ((s32)(r8 + r1) >= (s32)t14) goto L_385e14;
    t15 = *G<u8>((r0 + r4) + 0x400);
    r9 = r0 + r4;
    r6 = t15;
    if ((r3 & 1) == 0) goto L_385e48;
    t16 = *G<u16>(r7 + (r3 << 1));
    *G<u16>(r7 + (r3 << 1)) = r6 | t16;
    r9 = r7 + (r3 << 1);
    r10 = t16;
    r6 = r6 | t16;
L_385e00:
    cnd_385e00 = (s32)(r1 + 1) < (s32)8;
    r1 = r1 + 1;
    r4 = r4 + 1;
    r3 = r3 + 1;
    if (cnd_385e00) goto L_385dd0;
L_385e14:
    cnd_385e14 = (s32)(r2 + 1) < (s32)8;
    r2 = r2 + 1;
    if (cnd_385e14) goto L_385d94;
L_385e20:
    cnd_385e20 = (s32)(r12 + 1) < (s32)2;
    r12 = r12 + 1;
    if (cnd_385e20) goto L_385d7c;
    t17 = *G<u32>(fr + 0);
    *G<u32>(fr + 0) = t17 + 1;
    r1 = t17 + 1;
    if ((s32)(t17 + 1) < (s32)2) goto L_385d68;
    return r0;
L_385e48:
    t19 = r0 + ((((u32)((s32)r1 >> 1) + (r12 << 2)) + (r14 << 3)) + (*G<u32>(fr + 0) << 5));
    t20 = *G<u8>(t19 + 0x380);
    t21 = *G<u8>(t19 + 0x3c0);
    *G<u16>(r7 + (r3 << 1)) = r6 | (t20 << 8);
    *G<u16>((r7 + (r3 << 1)) + 2) = r5 & (t21 << 8);
    r9 = r7 + (r3 << 1);
    r10 = r5 & (t21 << 8);
    r11 = t21;
    r6 = r6 | (t20 << 8);
    goto L_385e00;
}

// 0x385e84: machine-generated draft
GFUNC(0x385e84, u32, sub_385E84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_385f34{};
    const Frame fr(60);   // 60 bytes of locals
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    t1 = *G<u8>(r0 + 0x4d);
    t2 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 4) = t1;
    t3 = *G<u32>(fr + 0x14);
    r12 = lslr(asrr(t2, t1), t1);
    r2 = t3;
    r3 = asrr(t2, t1);
    r4 = lslr(1, t1);
    if (lslr(asrr(t2, t1), t1) == t3) {
        t4 = *G<u32>(fr + 4);
        t5 = *G<u32>(fr + 4);
        r2 = asrr(r1, t4);
        r12 = lslr(asrr(r1, t4), t5);
        if (lslr(asrr(r1, t4), t5) == r1) {
            t6 = *G<u32>(r0 + 0x38);
            t7 = *G<u32>(r0 + 0x14);
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 8) = t7 + (((r3 * t6) + r2) << 2);
            r5 = t6;
            r6 = t7;
            r12 = 0;
            r8 = 0xff;
            r2 = t7 + (((r3 * t6) + r2) << 2);
        L_385eec:
            t8 = *G<u32>(fr + 0x14);
            t9 = *G<u32>(fr + 0);
            t10 = *G<u16>(r0 + 0x1a);
            r2 = t8 + t9;
            r3 = t9;
            r12 = t10;
            if ((s32)(t8 + t9) < (s32)t10) {
                t11 = *G<u32>(fr + 4);
                t12 = *G<u32>(r0 + 0x38);
                t13 = *G<u32>(fr + 0);
                r2 = 0;
                r5 = t12;
                r6 = asrr(r3, t11);
                r12 = t13 << 3;
                r3 = asrr(r3, t11) * t12;
            L_385f24:
                t14 = *G<u16>(r0 + 0x18);
                r5 = t14;
                r6 = r1 + r2;
                if ((s32)(r1 + r2) < (s32)t14) {
                    t15 = *G<u8>((r0 + r12) + 0x380);
                    t16 = *G<u8>((r0 + r12) + 0x3c0);
                    t17 = *G<u8>((r0 + r12) + 0x400);
                    t18 = *G<u32>(fr + 8);
                    t19 = *G<u32>(fr + 8);
                    *G<u8>(t18 + (r3 << 2)) = r8;
                    *G<u8>((t19 + (r3 << 2)) + 1) = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t15) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
                    *G<u8>((t19 + (r3 << 2)) + 2) = usat(t17 + (u32)((s32)(((u32)((s32)(s16)(t16) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t15) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf), 8);
                    *G<u8>((t19 + (r3 << 2)) + 3) = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t16) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
                    cnd_385f34 = (s32)(r2 + r4) < (s32)8;
                    r7 = t17 + (u32)((s32)((u32)((s32)(s16)(t16) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe);
                    r9 = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t15) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
                    r5 = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t16) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
                    r10 = usat(t17 + (u32)((s32)(((u32)((s32)(s16)(t16) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t15) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf), 8);
                    r6 = t19 + (r3 << 2);
                    r11 = 0xa497;
                    r14 = 0x59bb;
                    r2 = r2 + r4;
                    r12 = r12 + r4;
                    r3 = r3 + 1;
                    if (cnd_385f34) goto L_385f24;
                }
                t20 = *G<u32>(fr + 0);
                *G<u32>(fr + 0) = t20 + r4;
                r2 = t20 + r4;
                if ((s32)(t20 + r4) < (s32)8) goto L_385eec;
            }
        }
    }
    return r0;
}

// 0x385ff4: machine-generated draft
GFUNC(0x385ff4, u32, sub_385FF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3860a4{};
    const Frame fr(60);   // 60 bytes of locals
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    t1 = *G<u8>(r0 + 0x4d);
    t2 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 4) = t1;
    t3 = *G<u32>(fr + 0x14);
    r12 = lslr(asrr(t2, t1), t1);
    r2 = t3;
    r3 = asrr(t2, t1);
    r4 = lslr(1, t1);
    if (lslr(asrr(t2, t1), t1) == t3) {
        t4 = *G<u32>(fr + 4);
        t5 = *G<u32>(fr + 4);
        r2 = asrr(r1, t4);
        r12 = lslr(asrr(r1, t4), t5);
        if (lslr(asrr(r1, t4), t5) == r1) {
            t6 = *G<u32>(r0 + 0x38);
            t7 = *G<u32>(r0 + 0x14);
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 8) = t7 + (((r3 * t6) + r2) << 2);
            r5 = t6;
            r6 = t7;
            r12 = 0;
            r8 = 0xff;
            r2 = t7 + (((r3 * t6) + r2) << 2);
        L_38605c:
            t8 = *G<u32>(fr + 0x14);
            t9 = *G<u32>(fr + 0);
            t10 = *G<u16>(r0 + 0x1a);
            r2 = t8 + t9;
            r3 = t9;
            r12 = t10;
            if ((s32)(t8 + t9) < (s32)t10) {
                t11 = *G<u32>(fr + 4);
                t12 = *G<u32>(r0 + 0x38);
                t13 = *G<u32>(fr + 0);
                r2 = 0;
                r5 = t12;
                r6 = asrr(r3, t11);
                r12 = t13 << 3;
                r3 = asrr(r3, t11) * t12;
            L_386094:
                t14 = *G<u16>(r0 + 0x18);
                r5 = t14;
                r6 = r1 + r2;
                if ((s32)(r1 + r2) < (s32)t14) {
                    t15 = *G<u8>((r0 + r12) + 0x3c0);
                    t16 = *G<u8>((r0 + r12) + 0x380);
                    t17 = *G<u8>((r0 + r12) + 0x400);
                    t18 = *G<u32>(fr + 8);
                    t19 = *G<u32>(fr + 8);
                    *G<u8>(t18 + (r3 << 2)) = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t15) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
                    *G<u8>((t19 + (r3 << 2)) + 1) = usat(t17 + (u32)((s32)(((u32)((s32)(s16)(t16) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t15) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
                    *G<u8>((t19 + (r3 << 2)) + 2) = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t16) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
                    *G<u8>((t19 + (r3 << 2)) + 3) = r8;
                    cnd_3860a4 = (s32)(r2 + r4) < (s32)8;
                    r7 = t19 + (r3 << 2);
                    r10 = t17 + (u32)((s32)(((u32)((s32)(s16)(t16) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t15) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf);
                    r6 = usat(t17 + (u32)((s32)(((u32)((s32)(s16)(t16) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t15) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
                    r5 = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t16) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
                    r11 = (u32)((s32)(s16)(t15) * (s32)(s16)(0xa497));
                    r9 = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t15) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
                    r14 = 0x7169;
                    r2 = r2 + r4;
                    r12 = r12 + r4;
                    r3 = r3 + 1;
                    if (cnd_3860a4) goto L_386094;
                }
                t20 = *G<u32>(fr + 0);
                *G<u32>(fr + 0) = t20 + r4;
                r2 = t20 + r4;
                if ((s32)(t20 + r4) < (s32)8) goto L_38605c;
            }
        }
    }
    return r0;
}

// 0x386164: machine-generated draft
GFUNC(0x386164, u32, sub_386164, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_386214{}, cnd_386228{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0 + 0x4d);
    *G<u32>(fr + 0) = t1;
    r4 = 1;
    r3 = lslr(asrr(r2, t1), t1);
    r12 = asrr(r2, t1);
    r6 = lslr(1, t1);
    if (lslr(asrr(r2, t1), t1) != r2) goto L_386234;
    t2 = *G<u32>(fr + 0);
    r3 = lslr(asrr(r1, t2), t2);
    r4 = asrr(r1, t2);
    if (lslr(asrr(r1, t2), t2) != r1) goto L_386234;
    t3 = *G<u32>(r0 + 0x38);
    t4 = *G<u32>(r0 + 0x14);
    r3 = r12 * t3;
    r5 = t4;
    r14 = 0xffff;
    r4 = 0;
    r8 = t4 + ((r12 * t3) << 1);
L_3861b4:
    t5 = *G<u16>(r0 + 0x1a);
    r3 = t5;
    r12 = r2 + r4;
    if ((s32)(r2 + r4) >= (s32)t5) goto L_386234;
    t6 = *G<u8>(r0 + 0x4d);
    t7 = *G<u32>(fr + 0);
    t8 = *G<u32>(r0 + 0x38);
    r7 = asrr(r1, t6);
    r3 = (asrr(r4, t7) * t8) + asrr(r1, t6);
    r9 = t8;
    r12 = 0;
    r5 = r4 << 3;
L_3861e4:
    t9 = *G<u16>(r0 + 0x18);
    r7 = t9;
    r9 = r1 + r12;
    if ((s32)(r1 + r12) >= (s32)t9) goto L_386228;
    t10 = *G<u8>((r0 + r5) + 0x400);
    r9 = r0 + r5;
    r7 = t10;
    if ((r3 & 1) == 0) goto L_386238;
    t11 = *G<u16>(r8 + (r3 << 1));
    *G<u16>(r8 + (r3 << 1)) = r7 | t11;
    r9 = r8 + (r3 << 1);
    r10 = t11;
    r7 = r7 | t11;
L_386214:
    cnd_386214 = (s32)(r12 + r6) < (s32)8;
    r12 = r12 + r6;
    r3 = r3 + 1;
    r5 = r5 + r6;
    if (cnd_386214) goto L_3861e4;
L_386228:
    cnd_386228 = (s32)(r4 + r6) < (s32)8;
    r4 = r4 + r6;
    if (cnd_386228) goto L_3861b4;
L_386234:
    return r0;
L_386238:
    t12 = *G<u8>(r9 + 0x380);
    t13 = *G<u8>(r9 + 0x3c0);
    *G<u16>(r8 + (r3 << 1)) = r7 | (t12 << 8);
    *G<u16>((r8 + (r3 << 1)) + 2) = r14 & (t13 << 8);
    r10 = r14 & (t13 << 8);
    r11 = t13;
    r9 = r8 + (r3 << 1);
    r7 = r7 | (t12 << 8);
    goto L_386214;
}

// 0x38625c: machine-generated draft
GFUNC(0x38625c, u32, sub_38625C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_386328{};
    const Frame fr(76);   // 76 bytes of locals
    *G<u32>(fr + 28) = r0;
    *G<u32>(fr + 32) = r1;
    *G<u32>(fr + 36) = r2;
    t1 = *G<u8>(r0 + 0x4d);
    *G<u32>(fr + 0xc) = t1;
    *G<u32>(fr + 0x14) = lsrr(8, t1);
    r12 = lslr(asrr(r1, t1), t1);
    r4 = lslr(1, t1);
    r2 = t1;
    r3 = asrr(r1, t1);
    if (lslr(asrr(r1, t1), t1) == r1) {
        t2 = *G<u32>(fr + 0x24);
        t3 = *G<u32>(r0 + 0x38);
        t4 = *G<u32>(r0 + 0x14);
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 0x10) = t4 + (((asrr(t2, r2) * t3) + r3) << 2);
        r12 = asrr(t2, r2);
        r5 = t3;
        r6 = t4;
        r7 = 0xff;
        r2 = t4 + (((asrr(t2, r2) * t3) + r3) << 2);
    L_3862b8:
        *G<u32>(fr + 0) = 0;
        t5 = *G<u32>(fr + 4);
        t6 = *G<u32>(fr + 0x24);
        *G<u32>(fr + 8) = t6 + (t5 << 3);
        r2 = t6 + (t5 << 3);
        r3 = t6;
    L_3862d0:
        t7 = *G<u32>(fr + 8);
        t8 = *G<u32>(fr + 0);
        t9 = *G<u16>(r0 + 0x1a);
        r2 = t7 + t8;
        r3 = t8;
        r12 = t9;
        if ((s32)(t7 + t8) < (s32)t9) {
            t10 = *G<u32>(fr + 4);
            t11 = *G<u32>(fr + 0xc);
            t12 = *G<u32>(r0 + 0x38);
            t13 = *G<u32>(fr + 0);
            *G<u32>(fr + 0x18) = (u32)((s32)t13 >> 1);
            r2 = 0;
            r12 = (r3 + (t10 << 3)) << 3;
            r5 = (u32)((s32)t13 >> 1);
            r6 = asrr((r3 + (t10 << 3)), t11);
            r3 = asrr((r3 + (t10 << 3)), t11) * t12;
        L_386318:
            t14 = *G<u16>(r0 + 0x18);
            r5 = t14;
            r6 = r1 + r2;
            if ((s32)(r1 + r2) < (s32)t14) {
                t15 = *G<u32>(fr + 0x18);
                t16 = *G<u32>(fr + 4);
                t17 = *G<u8>((r0 + ((r2 + (t15 << 3)) + (t16 << 5))) + 0x380);
                t18 = *G<u8>((r0 + ((r2 + (t15 << 3)) + (t16 << 5))) + 0x3c0);
                t19 = *G<u8>((r0 + r12) + 0x400);
                t20 = *G<u32>(fr + 0x10);
                t21 = *G<u32>(fr + 0x10);
                *G<u8>(t20 + (r3 << 2)) = r7;
                *G<u8>((t21 + (r3 << 2)) + 1) = usat(t19 + (u32)((s32)((u32)((s32)(s16)(t17) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
                *G<u8>((t21 + (r3 << 2)) + 2) = usat(t19 + (u32)((s32)(((u32)((s32)(s16)(t18) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t17) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf), 8);
                *G<u8>((t21 + (r3 << 2)) + 3) = usat(t19 + (u32)((s32)((u32)((s32)(s16)(t18) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
                cnd_386328 = (s32)(r2 + r4) < (s32)8;
                r5 = usat(t19 + (u32)((s32)((u32)((s32)(s16)(t18) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
                r9 = usat(t19 + (u32)((s32)((u32)((s32)(s16)(t17) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
                r10 = usat(t19 + (u32)((s32)(((u32)((s32)(s16)(t18) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t17) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf), 8);
                r11 = 0xa497;
                r6 = t21 + (r3 << 2);
                r14 = 0x59bb;
                r8 = t19 + (u32)((s32)((u32)((s32)(s16)(t18) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe);
                r2 = r2 + r4;
                r12 = r12 + r4;
                r3 = r3 + 1;
                if (cnd_386328) goto L_386318;
            }
            t22 = *G<u32>(fr + 0);
            *G<u32>(fr + 0) = t22 + r4;
            r2 = t22 + r4;
            if ((s32)(t22 + r4) < (s32)8) goto L_3862d0;
        }
        t23 = *G<u32>(fr + 0x14);
        r2 = t23;
        if (t23 != 0) {
            t24 = *G<u32>(fr + 4);
            *G<u32>(fr + 4) = t24 + 1;
            r2 = t24 + 1;
            if ((s32)(t24 + 1) < (s32)2) goto L_3862b8;
        }
    }
    return r0;
}

// 0x38641c: machine-generated draft
GFUNC(0x38641c, u32, sub_38641C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3864e8{};
    const Frame fr(76);   // 76 bytes of locals
    *G<u32>(fr + 28) = r0;
    *G<u32>(fr + 32) = r1;
    *G<u32>(fr + 36) = r2;
    t1 = *G<u8>(r0 + 0x4d);
    *G<u32>(fr + 0xc) = t1;
    *G<u32>(fr + 0x14) = lsrr(8, t1);
    r12 = lslr(asrr(r1, t1), t1);
    r4 = lslr(1, t1);
    r2 = t1;
    r3 = asrr(r1, t1);
    if (lslr(asrr(r1, t1), t1) == r1) {
        t2 = *G<u32>(fr + 0x24);
        t3 = *G<u32>(r0 + 0x38);
        t4 = *G<u32>(r0 + 0x14);
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 0x10) = t4 + (((asrr(t2, r2) * t3) + r3) << 2);
        r12 = asrr(t2, r2);
        r5 = t3;
        r6 = t4;
        r7 = 0xff;
        r2 = t4 + (((asrr(t2, r2) * t3) + r3) << 2);
    L_386478:
        *G<u32>(fr + 0) = 0;
        t5 = *G<u32>(fr + 4);
        t6 = *G<u32>(fr + 0x24);
        *G<u32>(fr + 8) = t6 + (t5 << 3);
        r2 = t6 + (t5 << 3);
        r3 = t6;
    L_386490:
        t7 = *G<u32>(fr + 8);
        t8 = *G<u32>(fr + 0);
        t9 = *G<u16>(r0 + 0x1a);
        r2 = t7 + t8;
        r3 = t8;
        r12 = t9;
        if ((s32)(t7 + t8) < (s32)t9) {
            t10 = *G<u32>(fr + 4);
            t11 = *G<u32>(fr + 0xc);
            t12 = *G<u32>(r0 + 0x38);
            t13 = *G<u32>(fr + 0);
            *G<u32>(fr + 0x18) = (u32)((s32)t13 >> 1);
            r2 = 0;
            r12 = (r3 + (t10 << 3)) << 3;
            r5 = (u32)((s32)t13 >> 1);
            r6 = asrr((r3 + (t10 << 3)), t11);
            r3 = asrr((r3 + (t10 << 3)), t11) * t12;
        L_3864d8:
            t14 = *G<u16>(r0 + 0x18);
            r5 = t14;
            r6 = r1 + r2;
            if ((s32)(r1 + r2) < (s32)t14) {
                t15 = *G<u32>(fr + 0x18);
                t16 = *G<u32>(fr + 4);
                t17 = *G<u8>((r0 + ((r2 + (t15 << 3)) + (t16 << 5))) + 0x380);
                t18 = *G<u8>((r0 + ((r2 + (t15 << 3)) + (t16 << 5))) + 0x3c0);
                t19 = *G<u8>((r0 + r12) + 0x400);
                t20 = *G<u32>(fr + 0x10);
                t21 = *G<u32>(fr + 0x10);
                *G<u8>(t20 + (r3 << 2)) = usat(t19 + (u32)((s32)((u32)((s32)(s16)(t18) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
                *G<u8>((t21 + (r3 << 2)) + 1) = usat(t19 + (u32)((s32)(((u32)((s32)(s16)(t17) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t18) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
                *G<u8>((t21 + (r3 << 2)) + 2) = usat(t19 + (u32)((s32)((u32)((s32)(s16)(t17) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
                *G<u8>((t21 + (r3 << 2)) + 3) = r7;
                cnd_3864e8 = (s32)(r2 + r4) < (s32)8;
                r5 = t21 + (r3 << 2);
                r9 = usat(t19 + (u32)((s32)((u32)((s32)(s16)(t18) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
                r10 = usat(t19 + (u32)((s32)(((u32)((s32)(s16)(t17) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t18) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
                r11 = 0xa497;
                r6 = usat(t19 + (u32)((s32)((u32)((s32)(s16)(t17) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
                r14 = 0x7169;
                r8 = t19 + (u32)((s32)((u32)((s32)(s16)(t17) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe);
                r2 = r2 + r4;
                r12 = r12 + r4;
                r3 = r3 + 1;
                if (cnd_3864e8) goto L_3864d8;
            }
            t22 = *G<u32>(fr + 0);
            *G<u32>(fr + 0) = t22 + r4;
            r2 = t22 + r4;
            if ((s32)(t22 + r4) < (s32)8) goto L_386490;
        }
        t23 = *G<u32>(fr + 0x14);
        r2 = t23;
        if (t23 != 0) {
            t24 = *G<u32>(fr + 4);
            *G<u32>(fr + 4) = t24 + 1;
            r2 = t24 + 1;
            if ((s32)(t24 + 1) < (s32)2) goto L_386478;
        }
    }
    return r0;
}

// 0x3865dc: machine-generated draft
GFUNC(0x3865dc, u32, sub_3865DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3866ac{}, cnd_3866c0{}, cnd_3866d8{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 16) = r0;
    *G<u32>(fr + 20) = r1;
    *G<u32>(fr + 24) = r2;
    t1 = *G<u8>(r0 + 0x4d);
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 4) = lsrr(8, t1);
    r3 = lslr(asrr(r1, t1), t1);
    r12 = 1;
    r2 = t1;
    r4 = asrr(r1, t1);
    r5 = lslr(1, t1);
    if (lslr(asrr(r1, t1), t1) != r1) goto L_3866e4;
    t2 = *G<u32>(fr + 0x18);
    t3 = *G<u32>(r0 + 0x38);
    t4 = *G<u32>(r0 + 0x14);
    r3 = t4;
    r12 = t3;
    r8 = 0xffff;
    r14 = 0;
    r7 = t4 + ((asrr(t2, r2) * t3) << 1);
    r2 = asrr(t2, r2) * t3;
L_38662c:
    t5 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 8) = t5 + (r14 << 3);
    r2 = t5 + (r14 << 3);
    r12 = 0;
L_38663c:
    t6 = *G<u32>(fr + 8);
    t7 = *G<u16>(r0 + 0x1a);
    r2 = t6 + r12;
    r3 = t7;
    if ((s32)(t6 + r12) >= (s32)t7) goto L_3866cc;
    t8 = *G<u32>(fr + 0);
    t9 = *G<u8>(r0 + 0x4d);
    t10 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 0xc) = (u32)((s32)r12 >> 1);
    r4 = (r12 + (r14 << 3)) << 3;
    r6 = (u32)((s32)r12 >> 1);
    r3 = (asrr((r12 + (r14 << 3)), t8) * t10) + asrr(r1, t9);
    r10 = t10;
    r9 = asrr((r12 + (r14 << 3)), t8);
    r2 = 0;
L_38667c:
    t11 = *G<u16>(r0 + 0x18);
    r6 = t11;
    r9 = r1 + r2;
    if ((s32)(r1 + r2) >= (s32)t11) goto L_3866c0;
    t12 = *G<u8>((r0 + r4) + 0x400);
    r9 = r0 + r4;
    r6 = t12;
    if ((r3 & 1) == 0) goto L_3866ec;
    t13 = *G<u16>(r7 + (r3 << 1));
    *G<u16>(r7 + (r3 << 1)) = r6 | t13;
    r9 = r7 + (r3 << 1);
    r10 = t13;
    r6 = r6 | t13;
L_3866ac:
    cnd_3866ac = (s32)(r2 + r5) < (s32)8;
    r2 = r2 + r5;
    r3 = r3 + 1;
    r4 = r4 + r5;
    if (cnd_3866ac) goto L_38667c;
L_3866c0:
    cnd_3866c0 = (s32)(r12 + r5) < (s32)8;
    r12 = r12 + r5;
    if (cnd_3866c0) goto L_38663c;
L_3866cc:
    t14 = *G<u32>(fr + 4);
    r2 = t14;
    if (t14 != 0) {
        cnd_3866d8 = (s32)(r14 + 1) < (s32)2;
        r14 = r14 + 1;
        if (cnd_3866d8) goto L_38662c;
    }
L_3866e4:
    return r0;
L_3866ec:
    t15 = *G<u32>(fr + 0xc);
    t16 = *G<u8>((r0 + ((r2 + (t15 << 3)) + (r14 << 5))) + 0x380);
    t17 = *G<u8>((r0 + ((r2 + (t15 << 3)) + (r14 << 5))) + 0x3c0);
    *G<u16>(r7 + (r3 << 1)) = r6 | (t16 << 8);
    *G<u16>((r7 + (r3 << 1)) + 2) = r8 & (t17 << 8);
    r9 = r7 + (r3 << 1);
    r10 = r8 & (t17 << 8);
    r11 = t17;
    r6 = r6 | (t16 << 8);
    goto L_3866ac;
}

// 0x386720: machine-generated draft
GFUNC(0x386720, u32, sub_386720, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3867f0{};
    const Frame fr(68);   // 68 bytes of locals
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    t1 = *G<u8>(r0 + 0x4d);
    *G<u32>(fr + 8) = t1;
    t2 = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0xc) = lsrr(8, t1);
    t3 = *G<u32>(fr + 0x1c);
    r3 = t3;
    r12 = lslr(1, t1);
    r1 = t1;
    r2 = asrr(t2, t1);
    r4 = lslr(asrr(t2, t1), t1);
    if (lslr(asrr(t2, t1), t1) == t3) {
        t4 = *G<u32>(fr + 0x18);
        t5 = *G<u32>(r0 + 0x38);
        t6 = *G<u32>(r0 + 0x14);
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 0x10) = t6 + (((r2 * t5) + asrr(t4, r1)) << 2);
        r3 = asrr(t4, r1);
        r4 = t5;
        r5 = t6;
        r6 = 0xff;
        r1 = t6 + (((r2 * t5) + asrr(t4, r1)) << 2);
    L_386784:
        *G<u32>(fr + 0) = 0;
        t7 = *G<u32>(fr + 4);
        t8 = *G<u32>(fr + 0x18);
        r1 = t7;
        r2 = t8;
        r7 = t8 + (t7 << 3);
    L_386798:
        t9 = *G<u32>(fr + 0x1c);
        t10 = *G<u32>(fr + 0);
        t11 = *G<u16>(r0 + 0x1a);
        r1 = t9 + t10;
        r2 = t10;
        r3 = t11;
        if ((s32)(t9 + t10) < (s32)t11) {
            t12 = *G<u32>(fr + 8);
            t13 = *G<u32>(r0 + 0x38);
            t14 = *G<u32>(fr + 4);
            t15 = *G<u32>(fr + 0xc);
            t16 = *G<u32>(fr + 4);
            r1 = 0;
            r4 = t15;
            r5 = asrr(r2, t12) * t13;
            r3 = (r2 + (t14 << 3)) << 3;
            r2 = (t16 * t15) + (asrr(r2, t12) * t13);
        L_3867e0:
            t17 = *G<u16>(r0 + 0x18);
            r4 = t17;
            r5 = r7 + r1;
            if ((s32)(r7 + r1) < (s32)t17) {
                t18 = *G<u32>(fr + 4);
                t19 = *G<u32>(fr + 0);
                t20 = *G<u8>((r0 + (((u32)((s32)r1 >> 1) + (t18 << 2)) + (t19 << 3))) + 0x380);
                t21 = *G<u8>((r0 + (((u32)((s32)r1 >> 1) + (t18 << 2)) + (t19 << 3))) + 0x3c0);
                t22 = *G<u8>((r0 + r3) + 0x400);
                t23 = *G<u32>(fr + 0x10);
                t24 = *G<u32>(fr + 0x10);
                *G<u8>(t23 + (r2 << 2)) = r6;
                *G<u8>((t24 + (r2 << 2)) + 1) = usat(t22 + (u32)((s32)((u32)((s32)(s16)(t20) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
                *G<u8>((t24 + (r2 << 2)) + 2) = usat(t22 + (u32)((s32)(((u32)((s32)(s16)(t21) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t20) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf), 8);
                *G<u8>((t24 + (r2 << 2)) + 3) = usat(t22 + (u32)((s32)((u32)((s32)(s16)(t21) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
                cnd_3867f0 = (s32)(r1 + r12) < (s32)8;
                r4 = usat(t22 + (u32)((s32)((u32)((s32)(s16)(t21) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
                r5 = t24 + (r2 << 2);
                r9 = usat(t22 + (u32)((s32)((u32)((s32)(s16)(t20) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
                r10 = usat(t22 + (u32)((s32)(((u32)((s32)(s16)(t21) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t20) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf), 8);
                r11 = 0xa497;
                r14 = 0x59bb;
                r8 = t22 + (u32)((s32)((u32)((s32)(s16)(t21) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe);
                r1 = r1 + r12;
                r3 = r3 + r12;
                r2 = r2 + 1;
                if (cnd_3867f0) goto L_3867e0;
            }
            t25 = *G<u32>(fr + 0);
            *G<u32>(fr + 0) = t25 + r12;
            r1 = t25 + r12;
            if ((s32)(t25 + r12) < (s32)8) goto L_386798;
        }
        t26 = *G<u32>(fr + 0xc);
        r1 = t26;
        if (t26 != 0) {
            t27 = *G<u32>(fr + 4);
            *G<u32>(fr + 4) = t27 + 1;
            r1 = t27 + 1;
            if ((s32)(t27 + 1) < (s32)2) goto L_386784;
        }
    }
    return r0;
}

// 0x3868e8: machine-generated draft
GFUNC(0x3868e8, u32, sub_3868E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3869b8{};
    const Frame fr(68);   // 68 bytes of locals
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    t1 = *G<u8>(r0 + 0x4d);
    *G<u32>(fr + 8) = t1;
    t2 = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0xc) = lsrr(8, t1);
    t3 = *G<u32>(fr + 0x1c);
    r3 = t3;
    r12 = lslr(1, t1);
    r1 = t1;
    r2 = asrr(t2, t1);
    r4 = lslr(asrr(t2, t1), t1);
    if (lslr(asrr(t2, t1), t1) == t3) {
        t4 = *G<u32>(fr + 0x18);
        t5 = *G<u32>(r0 + 0x38);
        t6 = *G<u32>(r0 + 0x14);
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 0x10) = t6 + (((r2 * t5) + asrr(t4, r1)) << 2);
        r3 = asrr(t4, r1);
        r4 = t5;
        r5 = t6;
        r6 = 0xff;
        r1 = t6 + (((r2 * t5) + asrr(t4, r1)) << 2);
    L_38694c:
        *G<u32>(fr + 0) = 0;
        t7 = *G<u32>(fr + 4);
        t8 = *G<u32>(fr + 0x18);
        r1 = t7;
        r2 = t8;
        r7 = t8 + (t7 << 3);
    L_386960:
        t9 = *G<u32>(fr + 0x1c);
        t10 = *G<u32>(fr + 0);
        t11 = *G<u16>(r0 + 0x1a);
        r1 = t9 + t10;
        r2 = t10;
        r3 = t11;
        if ((s32)(t9 + t10) < (s32)t11) {
            t12 = *G<u32>(fr + 8);
            t13 = *G<u32>(r0 + 0x38);
            t14 = *G<u32>(fr + 4);
            t15 = *G<u32>(fr + 0xc);
            t16 = *G<u32>(fr + 4);
            r1 = 0;
            r4 = t15;
            r5 = asrr(r2, t12) * t13;
            r3 = (r2 + (t14 << 3)) << 3;
            r2 = (t16 * t15) + (asrr(r2, t12) * t13);
        L_3869a8:
            t17 = *G<u16>(r0 + 0x18);
            r4 = t17;
            r5 = r7 + r1;
            if ((s32)(r7 + r1) < (s32)t17) {
                t18 = *G<u32>(fr + 4);
                t19 = *G<u32>(fr + 0);
                t20 = *G<u8>((r0 + (((u32)((s32)r1 >> 1) + (t18 << 2)) + (t19 << 3))) + 0x380);
                t21 = *G<u8>((r0 + (((u32)((s32)r1 >> 1) + (t18 << 2)) + (t19 << 3))) + 0x3c0);
                t22 = *G<u8>((r0 + r3) + 0x400);
                t23 = *G<u32>(fr + 0x10);
                t24 = *G<u32>(fr + 0x10);
                *G<u8>(t23 + (r2 << 2)) = usat(t22 + (u32)((s32)((u32)((s32)(s16)(t21) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
                *G<u8>((t24 + (r2 << 2)) + 1) = usat(t22 + (u32)((s32)(((u32)((s32)(s16)(t20) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t21) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
                *G<u8>((t24 + (r2 << 2)) + 2) = usat(t22 + (u32)((s32)((u32)((s32)(s16)(t20) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
                *G<u8>((t24 + (r2 << 2)) + 3) = r6;
                cnd_3869b8 = (s32)(r1 + r12) < (s32)8;
                r4 = t24 + (r2 << 2);
                r5 = usat(t22 + (u32)((s32)((u32)((s32)(s16)(t20) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
                r9 = usat(t22 + (u32)((s32)((u32)((s32)(s16)(t21) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
                r10 = usat(t22 + (u32)((s32)(((u32)((s32)(s16)(t20) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t21) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
                r11 = 0xa497;
                r14 = 0x7169;
                r8 = t22 + (u32)((s32)((u32)((s32)(s16)(t20) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe);
                r1 = r1 + r12;
                r3 = r3 + r12;
                r2 = r2 + 1;
                if (cnd_3869b8) goto L_3869a8;
            }
            t25 = *G<u32>(fr + 0);
            *G<u32>(fr + 0) = t25 + r12;
            r1 = t25 + r12;
            if ((s32)(t25 + r12) < (s32)8) goto L_386960;
        }
        t26 = *G<u32>(fr + 0xc);
        r1 = t26;
        if (t26 != 0) {
            t27 = *G<u32>(fr + 4);
            *G<u32>(fr + 4) = t27 + 1;
            r1 = t27 + 1;
            if ((s32)(t27 + 1) < (s32)2) goto L_38694c;
        }
    }
    return r0;
}

// 0x386ab0: machine-generated draft
GFUNC(0x386ab0, u32, sub_386AB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_386b84{}, cnd_386b98{}, cnd_386bb0{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = r2;
    t1 = *G<u8>(r0 + 0x4d);
    t2 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 4) = lsrr(8, t1);
    t3 = *G<u32>(fr + 0x10);
    r3 = lslr(asrr(t2, t1), t1);
    r12 = 1;
    r1 = t3;
    r2 = asrr(t2, t1);
    r4 = lslr(1, t1);
    if (lslr(asrr(t2, t1), t1) != t3) goto L_386bbc;
    t4 = *G<u32>(r0 + 0x38);
    t5 = *G<u32>(r0 + 0x14);
    r1 = r2 * t4;
    r3 = t5;
    r14 = 0;
    r7 = (r12 << 0x10) - r12;
    r6 = t5 + ((r2 * t4) << 1);
L_386b04:
    t6 = *G<u32>(fr + 0xc);
    r2 = t6;
    r1 = 0;
    r8 = t6 + (r14 << 3);
L_386b10:
    t7 = *G<u32>(fr + 0x10);
    t8 = *G<u16>(r0 + 0x1a);
    r2 = t7 + r1;
    r3 = t8;
    if ((s32)(t7 + r1) >= (s32)t8) goto L_386ba4;
    t9 = *G<u32>(fr + 0);
    t10 = *G<u32>(r0 + 0x38);
    t11 = *G<u8>(r0 + 0x4d);
    t12 = *G<u32>(fr + 4);
    t13 = *G<u32>(fr + 0xc);
    r2 = 0;
    r3 = ((r14 * t12) + (asrr(r1, t9) * t10)) + asrr(t13, t11);
    r9 = t11;
    r12 = (r1 + (r14 << 3)) << 3;
    r5 = (r14 * t12) + (asrr(r1, t9) * t10);
L_386b54:
    t14 = *G<u16>(r0 + 0x18);
    r5 = t14;
    r9 = r8 + r2;
    if ((s32)(r8 + r2) >= (s32)t14) goto L_386b98;
    t15 = *G<u8>((r0 + r12) + 0x400);
    r9 = r0 + r12;
    r5 = t15;
    if ((r3 & 1) == 0) goto L_386bc4;
    t16 = *G<u16>(r6 + (r3 << 1));
    *G<u16>(r6 + (r3 << 1)) = r5 | t16;
    r9 = r6 + (r3 << 1);
    r10 = t16;
    r5 = r5 | t16;
L_386b84:
    cnd_386b84 = (s32)(r2 + r4) < (s32)8;
    r2 = r2 + r4;
    r3 = r3 + 1;
    r12 = r12 + r4;
    if (cnd_386b84) goto L_386b54;
L_386b98:
    cnd_386b98 = (s32)(r1 + r4) < (s32)8;
    r1 = r1 + r4;
    if (cnd_386b98) goto L_386b10;
L_386ba4:
    t17 = *G<u32>(fr + 4);
    r1 = t17;
    if (t17 != 0) {
        cnd_386bb0 = (s32)(r14 + 1) < (s32)2;
        r14 = r14 + 1;
        if (cnd_386bb0) goto L_386b04;
    }
L_386bbc:
    return r0;
L_386bc4:
    t18 = *G<u8>((r0 + (((u32)((s32)r2 >> 1) + (r14 << 2)) + (r1 << 3))) + 0x380);
    t19 = *G<u8>((r0 + (((u32)((s32)r2 >> 1) + (r14 << 2)) + (r1 << 3))) + 0x3c0);
    *G<u16>(r6 + (r3 << 1)) = r5 | (t18 << 8);
    *G<u16>((r6 + (r3 << 1)) + 2) = r7 & (t19 << 8);
    r9 = r6 + (r3 << 1);
    r10 = r7 & (t19 << 8);
    r11 = t19;
    r5 = r5 | (t18 << 8);
    goto L_386b84;
}

// 0x386bf4: machine-generated draft
GFUNC(0x386bf4, u32, sub_386BF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_386cf0{};
    const Frame fr(84);   // 84 bytes of locals
    *G<u32>(fr + 36) = r0;
    *G<u32>(fr + 40) = r1;
    *G<u32>(fr + 44) = r2;
    t1 = *G<u32>(r0 + 0x38);
    t2 = *G<u32>(r0 + 0x14);
    *G<u32>(fr + 8) = 0;
    t3 = *G<u8>(r0 + 0x4d);
    t4 = *G<u32>(fr + 0x28);
    t5 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x18) = t3;
    *G<u32>(fr + 0xc) = lsrr(8, t3);
    r1 = (asrr(t5, t3) * t1) + asrr(t4, t3);
    r6 = 8;
    r12 = lslr(1, t3);
    r3 = t1;
    r4 = 0xff;
    r2 = lsrr(8, t3);
    r5 = asrr(t4, t3);
    r7 = t2 + (((asrr(t5, t3) * t1) + asrr(t4, t3)) << 2);
L_386c44:
    *G<u32>(fr + 4) = 0;
    t6 = *G<u32>(fr + 8);
    t7 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x14) = t7 + (t6 << 3);
    r1 = t7 + (t6 << 3);
    r2 = t7;
L_386c5c:
    *G<u32>(fr + 0) = 0;
    t8 = *G<u32>(fr + 8);
    t9 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x10) = t9 + (t8 << 1);
    t10 = *G<u32>(fr + 0x28);
    r1 = t9;
    r2 = t10;
    r8 = t10 + (t9 << 3);
L_386c80:
    t11 = *G<u32>(fr + 0x14);
    t12 = *G<u32>(fr + 0);
    t13 = *G<u16>(r0 + 0x1a);
    r1 = t11 + t12;
    r2 = t12;
    r3 = t13;
    if ((s32)(t11 + t12) < (s32)t13) {
        t14 = *G<u32>(fr + 8);
        t15 = *G<u32>(r0 + 0x38);
        t16 = *G<u32>(fr + 0x10);
        t17 = *G<u32>(fr + 0);
        t18 = *G<u32>(fr + 0x18);
        t19 = *G<u32>(fr + 4);
        t20 = *G<u32>(fr + 0xc);
        t21 = *G<u32>(fr + 0);
        *G<u32>(fr + 0x1c) = (u32)((s32)t21 >> 1);
        r1 = 0;
        r5 = (u32)((s32)t21 >> 1);
        r3 = (t17 + (t16 << 3)) << 3;
        r6 = asrr((r2 + (t14 << 3)), t18) * t15;
        r2 = (t19 * t20) + (asrr((r2 + (t14 << 3)), t18) * t15);
    L_386ce0:
        t22 = *G<u16>(r0 + 0x18);
        r5 = t22;
        r6 = r8 + r1;
        if ((s32)(r8 + r1) < (s32)t22) {
            t23 = *G<u32>(fr + 4);
            t24 = *G<u32>(fr + 0x1c);
            t26 = ((((u32)((s32)r1 >> 1) + (t23 << 2)) + (t24 << 3)) + (*G<u32>(fr + 8) << 5)) + r0;
            *G<u32>(fr + 0x20) = t26;
            t27 = *G<u8>(t26 + 0x380);
            t28 = *G<u8>((r0 + r3) + 0x400);
            t30 = *G<u8>(*G<u32>(fr + 0x20) + 0x3c0);
            *G<u8>(r7 + (r2 << 2)) = r4;
            *G<u8>((r7 + (r2 << 2)) + 1) = usat(t28 + (u32)((s32)((u32)((s32)(s16)(t27) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            *G<u8>((r7 + (r2 << 2)) + 2) = usat(t28 + (u32)((s32)(((u32)((s32)(s16)(t30) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t27) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf), 8);
            *G<u8>((r7 + (r2 << 2)) + 3) = usat(t28 + (u32)((s32)((u32)((s32)(s16)(t30) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            cnd_386cf0 = (s32)(r1 + r12) < (s32)8;
            r5 = usat(t28 + (u32)((s32)((u32)((s32)(s16)(t30) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            r6 = r7 + (r2 << 2);
            r14 = t30;
            r11 = (u32)((s32)(s16)(t30) * (s32)(s16)(0x59bb)) - 0x2cbd80;
            r10 = usat(t28 + (u32)((s32)(((u32)((s32)(s16)(t30) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t27) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf), 8);
            r1 = r1 + r12;
            r9 = usat(t28 + (u32)((s32)((u32)((s32)(s16)(t27) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            r3 = r3 + r12;
            r2 = r2 + 1;
            if (cnd_386cf0) goto L_386ce0;
        }
        t31 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t31 + r12;
        r1 = t31 + r12;
        if ((s32)(t31 + r12) < (s32)8) goto L_386c80;
    }
    t32 = *G<u32>(fr + 0xc);
    r1 = t32;
    if (t32 != 0) {
        t33 = *G<u32>(fr + 4);
        *G<u32>(fr + 4) = t33 + 1;
        r1 = t33 + 1;
        if ((s32)(t33 + 1) < (s32)2) goto L_386c5c;
        t34 = *G<u32>(fr + 8);
        *G<u32>(fr + 8) = t34 + 1;
        r1 = t34 + 1;
        if ((s32)(t34 + 1) < (s32)2) goto L_386c44;
    }
    return r0;
}

// 0x386e04: machine-generated draft
GFUNC(0x386e04, u32, sub_386E04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_386efc{};
    const Frame fr(84);   // 84 bytes of locals
    *G<u32>(fr + 36) = r0;
    *G<u32>(fr + 40) = r1;
    *G<u32>(fr + 44) = r2;
    t1 = *G<u32>(r0 + 0x38);
    t2 = *G<u32>(r0 + 0x14);
    *G<u32>(fr + 8) = 0;
    t3 = *G<u8>(r0 + 0x4d);
    t4 = *G<u32>(fr + 0x28);
    t5 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x18) = t3;
    *G<u32>(fr + 0xc) = lsrr(8, t3);
    r1 = (asrr(t5, t3) * t1) + asrr(t4, t3);
    r6 = 8;
    r4 = lslr(1, t3);
    r3 = t1;
    r12 = t2;
    r2 = lsrr(8, t3);
    r5 = 0xff;
    r7 = t2 + (((asrr(t5, t3) * t1) + asrr(t4, t3)) << 2);
L_386e54:
    *G<u32>(fr + 4) = 0;
    t6 = *G<u32>(fr + 8);
    t7 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x14) = t7 + (t6 << 3);
    r1 = t7 + (t6 << 3);
    r2 = t7;
L_386e6c:
    *G<u32>(fr + 0) = 0;
    t8 = *G<u32>(fr + 8);
    t9 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x10) = t9 + (t8 << 1);
    t10 = *G<u32>(fr + 0x28);
    r1 = t9;
    r2 = t10;
    r8 = t10 + (t9 << 3);
L_386e90:
    t11 = *G<u32>(fr + 0x14);
    t12 = *G<u32>(fr + 0);
    t13 = *G<u16>(r0 + 0x1a);
    r1 = t11 + t12;
    r2 = t12;
    r3 = t13;
    if ((s32)(t11 + t12) < (s32)t13) {
        t14 = *G<u32>(fr + 8);
        t15 = *G<u32>(r0 + 0x38);
        t16 = *G<u32>(fr + 0x10);
        t17 = *G<u32>(fr + 0);
        t18 = *G<u32>(fr + 0x18);
        t19 = *G<u32>(fr + 4);
        t20 = *G<u32>(fr + 0xc);
        t21 = *G<u32>(fr + 0);
        *G<u32>(fr + 0x1c) = (u32)((s32)t21 >> 1);
        r1 = 0;
        r3 = (u32)((s32)t21 >> 1);
        r12 = (t17 + (t16 << 3)) << 3;
        r6 = asrr((r2 + (t14 << 3)), t18) * t15;
        r2 = (t19 * t20) + (asrr((r2 + (t14 << 3)), t18) * t15);
    L_386eec:
        t22 = *G<u16>(r0 + 0x18);
        r3 = t22;
        r6 = r8 + r1;
        if ((s32)(r8 + r1) < (s32)t22) {
            t23 = *G<u32>(fr + 4);
            t24 = *G<u32>(fr + 0x1c);
            t26 = ((((u32)((s32)r1 >> 1) + (t23 << 2)) + (t24 << 3)) + (*G<u32>(fr + 8) << 5)) + r0;
            *G<u32>(fr + 0x20) = t26;
            t27 = *G<u8>(t26 + 0x380);
            t28 = *G<u8>((r0 + r12) + 0x400);
            t30 = *G<u8>(*G<u32>(fr + 0x20) + 0x3c0);
            *G<u8>(r7 + (r2 << 2)) = usat(t28 + (u32)((s32)((u32)((s32)(s16)(t30) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            *G<u8>((r7 + (r2 << 2)) + 1) = usat(t28 + (u32)((s32)(((u32)((s32)(s16)(t27) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t30) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            *G<u8>((r7 + (r2 << 2)) + 2) = usat(t28 + (u32)((s32)((u32)((s32)(s16)(t27) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            *G<u8>((r7 + (r2 << 2)) + 3) = r5;
            cnd_386efc = (s32)(r1 + r4) < (s32)8;
            r3 = usat(t28 + (u32)((s32)(((u32)((s32)(s16)(t27) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t30) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            r6 = r7 + (r2 << 2);
            r10 = ((u32)((s32)(s16)(t27) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t30) * (s32)(s16)(0xa497))) + 0x43fb00;
            r14 = t28 + (u32)((s32)((u32)((s32)(s16)(t27) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe);
            r9 = usat(t28 + (u32)((s32)((u32)((s32)(s16)(t27) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            r1 = r1 + r4;
            r11 = (u32)((s32)(s16)(t30) * (s32)(s16)(0xa497));
            r12 = r12 + r4;
            r2 = r2 + 1;
            if (cnd_386efc) goto L_386eec;
        }
        t31 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t31 + r4;
        r1 = t31 + r4;
        if ((s32)(t31 + r4) < (s32)8) goto L_386e90;
    }
    t32 = *G<u32>(fr + 0xc);
    r1 = t32;
    if (t32 != 0) {
        t33 = *G<u32>(fr + 4);
        *G<u32>(fr + 4) = t33 + 1;
        r1 = t33 + 1;
        if ((s32)(t33 + 1) < (s32)2) goto L_386e6c;
        t34 = *G<u32>(fr + 8);
        *G<u32>(fr + 8) = t34 + 1;
        r1 = t34 + 1;
        if ((s32)(t34 + 1) < (s32)2) goto L_386e54;
    }
    return r0;
}

// 0x387010: machine-generated draft
GFUNC(0x387010, u32, sub_387010, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_38710c{}, cnd_387120{}, cnd_38714c{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 24) = r0;
    *G<u32>(fr + 28) = r1;
    *G<u32>(fr + 32) = r2;
    t1 = *G<u8>(r0 + 0x4d);
    t2 = *G<u32>(fr + 0x20);
    t3 = *G<u32>(r0 + 0x38);
    t4 = *G<u32>(r0 + 0x14);
    *G<u32>(fr + 4) = lsrr(8, t1);
    *G<u32>(fr + 8) = t1;
    r5 = 0xffff;
    r12 = 1;
    r1 = t1;
    r2 = asrr(t2, t1) * t3;
    r4 = lslr(1, t1);
    r3 = t4;
    r6 = asrr(t2, t1);
    r14 = 0;
    r7 = t4 + ((asrr(t2, t1) * t3) << 1);
L_387054:
    *G<u32>(fr + 0) = 0;
    t5 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0xc) = t5 + (r14 << 3);
    r1 = t5 + (r14 << 3);
L_387068:
    t6 = *G<u32>(fr + 0);
    t7 = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x10) = t6 + (r14 << 1);
    t8 = *G<u32>(fr + 0);
    r1 = t8;
    r3 = t7;
    r2 = 0;
    r8 = t7 + (t8 << 3);
L_387084:
    t9 = *G<u32>(fr + 0xc);
    t10 = *G<u16>(r0 + 0x1a);
    r1 = t9 + r2;
    r3 = t10;
    if ((s32)(t9 + r2) >= (s32)t10) goto L_38712c;
    t11 = *G<u32>(fr + 0x10);
    t12 = *G<u32>(r0 + 0x38);
    t13 = *G<u8>(r0 + 0x4d);
    t14 = *G<u32>(fr + 8);
    t15 = *G<u32>(fr + 0x1c);
    t16 = *G<u32>(fr + 0);
    t17 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x14) = (u32)((s32)r2 >> 1);
    t18 = ((t16 * t17) + (asrr((r2 + (r14 << 3)), t14) * t12)) + asrr(t15, t13);
    r1 = 0;
    r12 = (r2 + (t11 << 3)) << 3;
    r9 = asrr((r2 + (r14 << 3)), t14) * t12;
    r6 = (u32)((s32)r2 >> 1);
    r3 = t18;
    r10 = asrr(t15, t13);
L_3870dc:
    t19 = *G<u16>(r0 + 0x18);
    r6 = t19;
    r9 = r8 + r1;
    if ((s32)(r8 + r1) >= (s32)t19) goto L_387120;
    t20 = *G<u8>((r0 + r12) + 0x400);
    r9 = r0 + r12;
    r6 = t20;
    if ((r3 & 1) == 0) goto L_387160;
    t21 = *G<u16>(r7 + (r3 << 1));
    *G<u16>(r7 + (r3 << 1)) = r6 | t21;
    r9 = r7 + (r3 << 1);
    r10 = t21;
    r6 = r6 | t21;
L_38710c:
    cnd_38710c = (s32)(r1 + r4) < (s32)8;
    r1 = r1 + r4;
    r3 = r3 + 1;
    r12 = r12 + r4;
    if (cnd_38710c) goto L_3870dc;
L_387120:
    cnd_387120 = (s32)(r2 + r4) < (s32)8;
    r2 = r2 + r4;
    if (cnd_387120) goto L_387084;
L_38712c:
    t22 = *G<u32>(fr + 4);
    r1 = t22;
    if (t22 != 0) {
        t23 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t23 + 1;
        r1 = t23 + 1;
        if ((s32)(t23 + 1) < (s32)2) goto L_387068;
        cnd_38714c = (s32)(r14 + 1) < (s32)2;
        r14 = r14 + 1;
        if (cnd_38714c) goto L_387054;
    }
    return r0;
L_387160:
    t24 = *G<u32>(fr + 0);
    t26 = r0 + ((((u32)((s32)r1 >> 1) + (t24 << 2)) + (*G<u32>(fr + 0x14) << 3)) + (r14 << 5));
    t27 = *G<u8>(t26 + 0x380);
    t28 = *G<u8>(t26 + 0x3c0);
    *G<u16>(r7 + (r3 << 1)) = r6 | (t27 << 8);
    *G<u16>((r7 + (r3 << 1)) + 2) = r5 & (t28 << 8);
    r9 = r7 + (r3 << 1);
    r10 = r5 & (t28 << 8);
    r11 = t28;
    r6 = r6 | (t27 << 8);
    goto L_38710c;
}

// 0x38719c: machine-generated draft
GFUNC(0x38719c, u32, sub_38719C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3871f4{}, cnd_387280{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    t1 = *G<u32>(r0 + 0x38);
    t2 = *G<u32>(fr + 8);
    t3 = *G<u32>(r0 + 0x14);
    r12 = 0;
    r4 = t1;
    r2 = ((t1 * t2) << 1) + (r1 << 1);
    r3 = t3;
    r8 = (((t1 * t2) << 1) + (r1 << 1)) + t3;
L_3871c0:
    t4 = *G<u32>(fr + 8);
    t5 = *G<u16>(r0 + 0x1a);
    r2 = t4 + r12;
    r3 = t5;
    if ((s32)(t4 + r12) < (s32)t5) {
        t6 = *G<u32>(r0 + 0x38);
        r3 = t6;
        r2 = 0;
        r5 = r12 << 3;
        r4 = t6 * r12;
    L_3871e4:
        t7 = *G<u16>(r0 + 0x18);
        r3 = t7;
        r6 = r1 + r2;
        if ((s32)(r1 + r2) < (s32)t7) {
            t8 = *G<u8>((r0 + r5) + 0x380);
            t9 = *G<u8>((r0 + r5) + 0x3c0);
            t10 = *G<u8>((r0 + r5) + 0x400);
            t11 = (usat((u32)((s32)(t10 + (u32)((s32)((u32)((s32)(s16)(t9) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe)) >> 3), 5) << 0xb) | (usat((u32)((s32)(t10 + (u32)((s32)(((u32)((s32)(s16)(t8) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t9) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf)) >> 2), 6) << 5);
            *G<u16>(r8 + (r4 << 1)) = t11 | usat((u32)((s32)(t10 + (u32)((s32)((u32)((s32)(s16)(t8) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5);
            cnd_3871f4 = (s32)(r2 + 1) < (s32)8;
            r3 = t11 | usat((u32)((s32)(t10 + (u32)((s32)((u32)((s32)(s16)(t8) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5);
            r10 = ((u32)((s32)(s16)(t8) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t9) * (s32)(s16)(0xa497))) + 0x43fb00;
            r6 = usat((u32)((s32)(t10 + (u32)((s32)((u32)((s32)(s16)(t8) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5);
            r7 = r8 + (r4 << 1);
            r9 = usat((u32)((s32)(t10 + (u32)((s32)((u32)((s32)(s16)(t9) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe)) >> 3), 5) << 0xb;
            r11 = (u32)((s32)(s16)(t9) * (s32)(s16)(0xa497));
            r14 = 0x7169;
            r2 = r2 + 1;
            r5 = r5 + 1;
            r4 = r4 + 1;
            if (cnd_3871f4) goto L_3871e4;
        }
        cnd_387280 = (s32)(r12 + 1) < (s32)8;
        r12 = r12 + 1;
        if (cnd_387280) goto L_3871c0;
    }
    return r0;
}

// 0x3872a4: machine-generated draft
GFUNC(0x3872a4, u32, sub_3872A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_38732c{}, cnd_3873e0{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 16) = r0;
    *G<u32>(fr + 20) = r1;
    *G<u32>(fr + 24) = r2;
    t1 = *G<u32>(r0 + 0x38);
    t2 = *G<u32>(fr + 0x18);
    t3 = *G<u32>(r0 + 0x14);
    *G<u32>(fr + 8) = (((t1 * t2) << 1) + (r1 << 1)) + t3;
    r3 = 0;
    r4 = t1;
    r2 = (((t1 * t2) << 1) + (r1 << 1)) + t3;
    r12 = t3;
L_3872d0:
    *G<u32>(fr + 0) = 0;
    t4 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 4) = t4 + (r3 << 3);
    r2 = t4 + (r3 << 3);
L_3872e4:
    t5 = *G<u32>(fr + 4);
    t6 = *G<u32>(fr + 0);
    t7 = *G<u16>(r0 + 0x1a);
    r2 = t5 + t6;
    r12 = t6;
    r4 = t7;
    if ((s32)(t5 + t6) < (s32)t7) {
        t8 = *G<u32>(r0 + 0x38);
        t9 = *G<u32>(fr + 0);
        *G<u32>(fr + 0xc) = (u32)((s32)t9 >> 1);
        r4 = (r12 + (r3 << 3)) * t8;
        r2 = 0;
        r5 = (r12 + (r3 << 3)) << 3;
        r12 = (u32)((s32)t9 >> 1);
    L_38731c:
        t10 = *G<u16>(r0 + 0x18);
        r12 = t10;
        r6 = r1 + r2;
        if ((s32)(r1 + r2) < (s32)t10) {
            t11 = *G<u32>(fr + 0xc);
            t12 = *G<u8>((((r2 + (t11 << 3)) + (r3 << 5)) + r0) + 0x3c0);
            t13 = *G<u8>((((r2 + (t11 << 3)) + (r3 << 5)) + r0) + 0x380);
            t14 = *G<u32>(fr + 8);
            t15 = *G<u8>((r0 + r5) + 0x400);
            t16 = (usat((u32)((s32)(t15 + (u32)((s32)((u32)((s32)(s16)(t12) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe)) >> 3), 5) << 0xb) | (usat((u32)((s32)(t15 + (u32)((s32)(((u32)((s32)(s16)(t13) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t12) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf)) >> 2), 6) << 5);
            *G<u16>(t14 + (r4 << 1)) = usat((u32)((s32)(t15 + (u32)((s32)((u32)((s32)(s16)(t13) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5) | t16;
            cnd_38732c = (s32)(r2 + 1) < (s32)8;
            r12 = usat((u32)((s32)(t15 + (u32)((s32)((u32)((s32)(s16)(t13) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5) | t16;
            r9 = t15 + (u32)((s32)((u32)((s32)(s16)(t12) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe);
            r10 = (u32)((s32)(s16)(t13) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t12) * (s32)(s16)(0xa497));
            r11 = 0xa497;
            r14 = 0x7169;
            r7 = t15 + (u32)((s32)((u32)((s32)(s16)(t13) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe);
            r6 = t16;
            r8 = t14 + (r4 << 1);
            r2 = r2 + 1;
            r5 = r5 + 1;
            r4 = r4 + 1;
            if (cnd_38732c) goto L_38731c;
        }
        t17 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t17 + 1;
        r2 = t17 + 1;
        if ((s32)(t17 + 1) < (s32)8) goto L_3872e4;
    }
    cnd_3873e0 = (s32)(r3 + 1) < (s32)2;
    r3 = r3 + 1;
    if (cnd_3873e0) goto L_3872d0;
    return r0;
}

// 0x387404: machine-generated draft
GFUNC(0x387404, u32, sub_387404, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_38748c{}, cnd_387530{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = r2;
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 0) = 0;
    t3 = *G<u32>(fr + 0x10);
    t4 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 4) = (((t2 * t3) << 1) + (t4 << 1)) + t1;
    r1 = (((t2 * t3) << 1) + (t4 << 1)) + t1;
    r2 = t1;
    r3 = (t2 * t3) << 1;
L_387438:
    t5 = *G<u32>(fr + 0);
    t6 = *G<u32>(fr + 0xc);
    r2 = t5;
    r3 = t6;
    r1 = 0;
    r7 = t6 + (t5 << 3);
L_387448:
    t7 = *G<u32>(fr + 0x10);
    t8 = *G<u16>(r0 + 0x1a);
    r2 = t7 + r1;
    r3 = t8;
    if ((s32)(t7 + r1) < (s32)t8) {
        t9 = *G<u32>(r0 + 0x38);
        t10 = *G<u32>(fr + 0);
        t11 = *G<u32>(fr + 0);
        r3 = t11;
        r2 = 0;
        r12 = (t9 * r1) + (t11 << 3);
        r4 = (r1 + (t10 << 3)) << 3;
    L_38747c:
        t12 = *G<u16>(r0 + 0x18);
        r3 = t12;
        r5 = r7 + r2;
        if ((s32)(r7 + r2) < (s32)t12) {
            t13 = *G<u32>(fr + 0);
            t14 = *G<u8>((r0 + (((u32)((s32)r2 >> 1) + (t13 << 2)) + (r1 << 3))) + 0x380);
            t15 = *G<u8>((r0 + (((u32)((s32)r2 >> 1) + (t13 << 2)) + (r1 << 3))) + 0x3c0);
            t16 = *G<u8>((r0 + r4) + 0x400);
            t17 = *G<u32>(fr + 4);
            t18 = (usat((u32)((s32)(t16 + (u32)((s32)((u32)((s32)(s16)(t15) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe)) >> 3), 5) << 0xb) | (usat((u32)((s32)(t16 + (u32)((s32)(((u32)((s32)(s16)(t15) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t14) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf)) >> 2), 6) << 5);
            *G<u16>(t17 + (r12 << 1)) = t18 | usat((u32)((s32)(t16 + (u32)((s32)((u32)((s32)(s16)(t14) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5);
            cnd_38748c = (s32)(r2 + 1) < (s32)8;
            r3 = t18 | usat((u32)((s32)(t16 + (u32)((s32)((u32)((s32)(s16)(t14) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5);
            r5 = usat((u32)((s32)(t16 + (u32)((s32)((u32)((s32)(s16)(t14) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5);
            r9 = usat((u32)((s32)(t16 + (u32)((s32)((u32)((s32)(s16)(t15) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe)) >> 3), 5) << 0xb;
            r10 = (u32)((s32)(s16)(t15) * (s32)(s16)(0x59bb)) - 0x2cbd80;
            r6 = t16 + (u32)((s32)((u32)((s32)(s16)(t14) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe);
            r11 = 0xa497;
            r14 = 0x7169;
            r8 = t17 + (r12 << 1);
            r2 = r2 + 1;
            r4 = r4 + 1;
            r12 = r12 + 1;
            if (cnd_38748c) goto L_38747c;
        }
        cnd_387530 = (s32)(r1 + 1) < (s32)8;
        r1 = r1 + 1;
        if (cnd_387530) goto L_387448;
    }
    t19 = *G<u32>(fr + 0);
    *G<u32>(fr + 0) = t19 + 1;
    r1 = t19 + 1;
    if ((s32)(t19 + 1) < (s32)2) goto L_387438;
    return r0;
}

// 0x387568: machine-generated draft
GFUNC(0x387568, u32, sub_387568, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_38762c{}, cnd_3876ec{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 24) = r0;
    *G<u32>(fr + 28) = r1;
    *G<u32>(fr + 32) = r2;
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 4) = 0;
    t3 = *G<u32>(fr + 0x20);
    t4 = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x10) = (((t2 * t3) << 1) + (t4 << 1)) + t1;
    r1 = (((t2 * t3) << 1) + (t4 << 1)) + t1;
    r2 = t1;
    r3 = (t2 * t3) << 1;
L_38759c:
    t5 = *G<u32>(fr + 4);
    t6 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0xc) = t6 + (t5 << 3);
    r1 = t6 + (t5 << 3);
    r3 = t6;
    r2 = 0;
L_3875b0:
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 8) = r2 + (*G<u32>(fr + 4) << 1);
    t8 = *G<u32>(fr + 0x1c);
    r1 = t8;
    r7 = t8 + (r2 << 3);
L_3875cc:
    t9 = *G<u32>(fr + 0xc);
    t10 = *G<u32>(fr + 0);
    t11 = *G<u16>(r0 + 0x1a);
    r1 = t9 + t10;
    r3 = t10;
    r12 = t11;
    if ((s32)(t9 + t10) < (s32)t11) {
        t12 = *G<u32>(fr + 4);
        t13 = *G<u32>(r0 + 0x38);
        t14 = *G<u32>(fr + 8);
        t15 = *G<u32>(fr + 0);
        t16 = *G<u32>(fr + 0);
        *G<u32>(fr + 0x14) = (u32)((s32)t16 >> 1);
        r1 = 0;
        r5 = t13;
        r12 = ((r3 + (t12 << 3)) * t13) + (r2 << 3);
        r4 = (t15 + (t14 << 3)) << 3;
        r3 = (u32)((s32)t16 >> 1);
    L_38761c:
        t17 = *G<u16>(r0 + 0x18);
        r3 = t17;
        r5 = r7 + r1;
        if ((s32)(r7 + r1) < (s32)t17) {
            t18 = *G<u32>(fr + 0x14);
            t19 = *G<u32>(fr + 4);
            t20 = *G<u32>(fr + 0x10);
            t21 = r0 + ((((u32)((s32)r1 >> 1) + (r2 << 2)) + (t18 << 3)) + (t19 << 5));
            t22 = *G<u8>(t21 + 0x380);
            t23 = *G<u8>(t21 + 0x3c0);
            t24 = *G<u8>((r0 + r4) + 0x400);
            t25 = (usat((u32)((s32)(t24 + (u32)((s32)((u32)((s32)(s16)(t23) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe)) >> 3), 5) << 0xb) | (usat((u32)((s32)(t24 + (u32)((s32)(((u32)((s32)(s16)(t22) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t23) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf)) >> 2), 6) << 5);
            *G<u16>(t20 + (r12 << 1)) = usat((u32)((s32)(t24 + (u32)((s32)((u32)((s32)(s16)(t22) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5) | t25;
            cnd_38762c = (s32)(r1 + 1) < (s32)8;
            r3 = usat((u32)((s32)(t24 + (u32)((s32)((u32)((s32)(s16)(t22) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5) | t25;
            r5 = t25;
            r8 = t24 + (u32)((s32)((u32)((s32)(s16)(t23) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe);
            r9 = (u32)((s32)(s16)(t22) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t23) * (s32)(s16)(0xa497));
            r10 = 0xa497;
            r11 = 0x7169;
            r14 = t20 + (r12 << 1);
            r1 = r1 + 1;
            r6 = t24 + (u32)((s32)((u32)((s32)(s16)(t22) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe);
            r4 = r4 + 1;
            r12 = r12 + 1;
            if (cnd_38762c) goto L_38761c;
        }
        t26 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t26 + 1;
        r1 = t26 + 1;
        if ((s32)(t26 + 1) < (s32)8) goto L_3875cc;
    }
    cnd_3876ec = (s32)(r2 + 1) < (s32)2;
    r2 = r2 + 1;
    if (cnd_3876ec) goto L_3875b0;
    t27 = *G<u32>(fr + 4);
    *G<u32>(fr + 4) = t27 + 1;
    r1 = t27 + 1;
    if ((s32)(t27 + 1) < (s32)2) goto L_38759c;
    return r0;
}

// 0x387724: machine-generated draft
GFUNC(0x387724, u32, sub_387724, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3877d4{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = r2;
    t1 = *G<u8>(r0 + 0x4d);
    t2 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 4) = t1;
    t3 = *G<u32>(fr + 0x10);
    r12 = lslr(asrr(t2, t1), t1);
    r2 = t3;
    r3 = asrr(t2, t1);
    r4 = lslr(1, t1);
    if (lslr(asrr(t2, t1), t1) == t3) {
        t4 = *G<u32>(fr + 4);
        t5 = *G<u32>(fr + 4);
        r2 = asrr(r1, t4);
        r12 = lslr(asrr(r1, t4), t5);
        if (lslr(asrr(r1, t4), t5) == r1) {
            t6 = *G<u32>(r0 + 0x38);
            t7 = *G<u32>(r0 + 0x14);
            *G<u32>(fr + 0) = 0;
            r6 = t6;
            r5 = t7;
            r12 = 0;
            r8 = (((r3 * t6) << 1) + (r2 << 1)) + t7;
            r2 = ((r3 * t6) << 1) + (r2 << 1);
            r3 = (r3 * t6) << 1;
        L_38778c:
            t8 = *G<u32>(fr + 0x10);
            t9 = *G<u32>(fr + 0);
            t10 = *G<u16>(r0 + 0x1a);
            r2 = t8 + t9;
            r3 = t9;
            r12 = t10;
            if ((s32)(t8 + t9) < (s32)t10) {
                t11 = *G<u32>(fr + 4);
                t12 = *G<u32>(r0 + 0x38);
                t13 = *G<u32>(fr + 0);
                r2 = 0;
                r5 = t12;
                r6 = asrr(r3, t11);
                r12 = t13 << 3;
                r3 = asrr(r3, t11) * t12;
            L_3877c4:
                t14 = *G<u16>(r0 + 0x18);
                r5 = t14;
                r6 = r1 + r2;
                if ((s32)(r1 + r2) < (s32)t14) {
                    t15 = *G<u8>((r0 + r12) + 0x3c0);
                    t16 = *G<u8>((r0 + r12) + 0x380);
                    t17 = *G<u8>((r0 + r12) + 0x400);
                    t18 = (usat((u32)((s32)(t17 + (u32)((s32)((u32)((s32)(s16)(t15) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe)) >> 3), 5) << 0xb) | (usat((u32)((s32)(t17 + (u32)((s32)(((u32)((s32)(s16)(t15) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t16) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf)) >> 2), 6) << 5);
                    *G<u16>(r8 + (r3 << 1)) = usat((u32)((s32)(t17 + (u32)((s32)((u32)((s32)(s16)(t16) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5) | t18;
                    cnd_3877d4 = (s32)(r2 + r4) < (s32)8;
                    r7 = t17 + (u32)((s32)((u32)((s32)(s16)(t16) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe);
                    r9 = usat((u32)((s32)(t17 + (u32)((s32)((u32)((s32)(s16)(t15) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe)) >> 3), 5) << 0xb;
                    r6 = t18;
                    r5 = usat((u32)((s32)(t17 + (u32)((s32)((u32)((s32)(s16)(t16) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5) | t18;
                    r10 = t17 + (u32)((s32)((u32)((s32)(s16)(t15) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe);
                    r11 = r8 + (r3 << 1);
                    r14 = 0x7169;
                    r2 = r2 + r4;
                    r12 = r12 + r4;
                    r3 = r3 + 1;
                    if (cnd_3877d4) goto L_3877c4;
                }
                t19 = *G<u32>(fr + 0);
                *G<u32>(fr + 0) = t19 + r4;
                r2 = t19 + r4;
                if ((s32)(t19 + r4) < (s32)8) goto L_38778c;
            }
        }
    }
    return r0;
}

// 0x38788c: machine-generated draft
GFUNC(0x38788c, u32, sub_38788C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 sv_3878bc_r2{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_387948{}, cnd_387a08{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 24) = r0;
    *G<u32>(fr + 28) = r1;
    *G<u32>(fr + 32) = r2;
    t1 = *G<u8>(r0 + 0x4d);
    *G<u32>(fr + 8) = t1;
    *G<u32>(fr + 0xc) = lsrr(8, t1);
    r3 = lslr(asrr(r1, t1), t1);
    r4 = 1;
    r2 = t1;
    r12 = asrr(r1, t1);
    r5 = lslr(1, t1);
    if (lslr(asrr(r1, t1), t1) == r1) {
        t2 = *G<u32>(fr + 0x20);
        t3 = *G<u32>(r0 + 0x38);
        t4 = *G<u32>(r0 + 0x14);
        *G<u32>(fr + 0x10) = t4 + (((asrr(t2, r2) * t3) << 1) + (r12 << 1));
        r3 = 0;
        r4 = (asrr(t2, r2) * t3) << 1;
        r6 = asrr(t2, r2);
        sv_3878bc_r2 = t4 + (((asrr(t2, r2) * t3) << 1) + (r12 << 1));
        r12 = ((asrr(t2, r2) * t3) << 1) + (r12 << 1);
        r2 = sv_3878bc_r2;
    L_3878e4:
        *G<u32>(fr + 0) = 0;
        t5 = *G<u32>(fr + 0x20);
        *G<u32>(fr + 4) = t5 + (r3 << 3);
        r2 = t5 + (r3 << 3);
    L_3878f8:
        t6 = *G<u32>(fr + 4);
        t7 = *G<u32>(fr + 0);
        t8 = *G<u16>(r0 + 0x1a);
        r2 = t6 + t7;
        r12 = t7;
        r4 = t8;
        if ((s32)(t6 + t7) < (s32)t8) {
            t9 = *G<u32>(fr + 8);
            t10 = *G<u32>(r0 + 0x38);
            t11 = *G<u32>(fr + 0);
            *G<u32>(fr + 0x14) = (u32)((s32)t11 >> 1);
            r4 = (r12 + (r3 << 3)) << 3;
            r6 = (u32)((s32)t11 >> 1);
            r2 = 0;
            r7 = asrr((r12 + (r3 << 3)), t9);
            r12 = asrr((r12 + (r3 << 3)), t9) * t10;
        L_387938:
            t12 = *G<u16>(r0 + 0x18);
            r6 = t12;
            r7 = r1 + r2;
            if ((s32)(r1 + r2) < (s32)t12) {
                t13 = *G<u32>(fr + 0x14);
                t14 = *G<u8>((r0 + ((r2 + (t13 << 3)) + (r3 << 5))) + 0x380);
                t15 = *G<u8>((r0 + ((r2 + (t13 << 3)) + (r3 << 5))) + 0x3c0);
                t16 = *G<u8>((r0 + r4) + 0x400);
                t17 = *G<u32>(fr + 0x10);
                t18 = (usat((u32)((s32)(t16 + (u32)((s32)((u32)((s32)(s16)(t15) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe)) >> 3), 5) << 0xb) | (usat((u32)((s32)(t16 + (u32)((s32)(((u32)((s32)(s16)(t15) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t14) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf)) >> 2), 6) << 5);
                *G<u16>(t17 + (r12 << 1)) = usat((u32)((s32)(t16 + (u32)((s32)((u32)((s32)(s16)(t14) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5) | t18;
                cnd_387948 = (s32)(r2 + r5) < (s32)8;
                r6 = usat((u32)((s32)(t16 + (u32)((s32)((u32)((s32)(s16)(t14) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5) | t18;
                r9 = t16 + (u32)((s32)((u32)((s32)(s16)(t15) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe);
                r11 = t17 + (r12 << 1);
                r10 = (u32)((s32)(s16)(t14) * (s32)(s16)(0x7169)) - 0x389480;
                r7 = t18;
                r14 = 0x7169;
                r8 = t16 + (u32)((s32)((u32)((s32)(s16)(t14) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe);
                r2 = r2 + r5;
                r4 = r4 + r5;
                r12 = r12 + 1;
                if (cnd_387948) goto L_387938;
            }
            t19 = *G<u32>(fr + 0);
            *G<u32>(fr + 0) = t19 + r5;
            r2 = t19 + r5;
            if ((s32)(t19 + r5) < (s32)8) goto L_3878f8;
        }
        t20 = *G<u32>(fr + 0xc);
        r2 = t20;
        if (t20 != 0) {
            cnd_387a08 = (s32)(r3 + 1) < (s32)2;
            r3 = r3 + 1;
            if (cnd_387a08) goto L_3878e4;
        }
    }
    return r0;
}

// 0x387a2c: machine-generated draft
GFUNC(0x387a2c, u32, sub_387A2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_387af0{}, cnd_387b94{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 16) = r0;
    *G<u32>(fr + 20) = r1;
    *G<u32>(fr + 24) = r2;
    t1 = *G<u8>(r0 + 0x4d);
    t2 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 8) = t1;
    *G<u32>(fr + 4) = lsrr(8, t1);
    t3 = *G<u32>(fr + 0x18);
    r3 = t3;
    r12 = 1;
    r1 = t1;
    r2 = asrr(t2, t1);
    r5 = lslr(asrr(t2, t1), t1);
    r4 = lslr(1, t1);
    if (lslr(asrr(t2, t1), t1) == t3) {
        t4 = *G<u32>(fr + 0x14);
        t5 = *G<u32>(r0 + 0x38);
        t6 = *G<u32>(r0 + 0x14);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 0xc) = (((r2 * t5) << 1) + (asrr(t4, r1) << 1)) + t6;
        r3 = asrr(t4, r1);
        r12 = t5;
        r5 = t6;
        r1 = (((r2 * t5) << 1) + (asrr(t4, r1) << 1)) + t6;
    L_387a94:
        t7 = *G<u32>(fr + 0);
        t8 = *G<u32>(fr + 0x14);
        r2 = t7;
        r3 = t8;
        r1 = 0;
        r7 = t8 + (t7 << 3);
    L_387aa4:
        t9 = *G<u32>(fr + 0x18);
        t10 = *G<u16>(r0 + 0x1a);
        r2 = t9 + r1;
        r3 = t10;
        if ((s32)(t9 + r1) < (s32)t10) {
            t11 = *G<u32>(fr + 8);
            t12 = *G<u32>(r0 + 0x38);
            t13 = *G<u32>(fr + 0);
            t14 = *G<u32>(fr + 4);
            t15 = *G<u32>(fr + 0);
            r2 = 0;
            r3 = (t13 * t14) + (asrr(r1, t11) * t12);
            r5 = t14;
            r6 = asrr(r1, t11) * t12;
            r12 = (r1 + (t15 << 3)) << 3;
        L_387ae0:
            t16 = *G<u16>(r0 + 0x18);
            r5 = t16;
            r6 = r7 + r2;
            if ((s32)(r7 + r2) < (s32)t16) {
                t17 = *G<u32>(fr + 0);
                t18 = *G<u8>((r0 + (((u32)((s32)r2 >> 1) + (t17 << 2)) + (r1 << 3))) + 0x380);
                t19 = *G<u8>((r0 + (((u32)((s32)r2 >> 1) + (t17 << 2)) + (r1 << 3))) + 0x3c0);
                t20 = *G<u8>((r0 + r12) + 0x400);
                t21 = *G<u32>(fr + 0xc);
                t22 = (usat((u32)((s32)(t20 + (u32)((s32)((u32)((s32)(s16)(t19) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe)) >> 3), 5) << 0xb) | (usat((u32)((s32)(t20 + (u32)((s32)(((u32)((s32)(s16)(t19) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t18) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf)) >> 2), 6) << 5);
                *G<u16>(t21 + (r3 << 1)) = usat((u32)((s32)(t20 + (u32)((s32)((u32)((s32)(s16)(t18) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5) | t22;
                cnd_387af0 = (s32)(r2 + r4) < (s32)8;
                r5 = usat((u32)((s32)(t20 + (u32)((s32)((u32)((s32)(s16)(t18) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5) | t22;
                r6 = t22;
                r9 = usat((u32)((s32)(t20 + (u32)((s32)((u32)((s32)(s16)(t19) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe)) >> 3), 5) << 0xb;
                r11 = t21 + (r3 << 1);
                r10 = t20 + (u32)((s32)((u32)((s32)(s16)(t19) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe);
                r14 = 0x7169;
                r8 = t20 + (u32)((s32)((u32)((s32)(s16)(t18) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe);
                r2 = r2 + r4;
                r12 = r12 + r4;
                r3 = r3 + 1;
                if (cnd_387af0) goto L_387ae0;
            }
            cnd_387b94 = (s32)(r1 + r4) < (s32)8;
            r1 = r1 + r4;
            if (cnd_387b94) goto L_387aa4;
        }
        t23 = *G<u32>(fr + 4);
        r1 = t23;
        if (t23 != 0) {
            t24 = *G<u32>(fr + 0);
            *G<u32>(fr + 0) = t24 + 1;
            r1 = t24 + 1;
            if ((s32)(t24 + 1) < (s32)2) goto L_387a94;
        }
    }
    return r0;
}

// 0x387bd8: machine-generated draft
GFUNC(0x387bd8, u32, sub_387BD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_387ccc{}, cnd_387d98{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(fr + 32) = r0;
    *G<u32>(fr + 36) = r1;
    *G<u32>(fr + 40) = r2;
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 4) = 0;
    t3 = *G<u8>(r0 + 0x4d);
    t4 = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0x14) = t3;
    t5 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0x18) = (((asrr(t4, t3) * t2) << 1) + (asrr(t5, t3) << 1)) + t1;
    *G<u32>(fr + 0x10) = lsrr(8, t3);
    r1 = (((asrr(t4, t3) * t2) << 1) + (asrr(t5, t3) << 1)) + t1;
    r4 = lslr(1, t3);
    r12 = 1;
    r3 = t1;
    r5 = asrr(t4, t3) * t2;
    r2 = lsrr(8, t3);
    r7 = asrr(t4, t3);
    r6 = asrr(t5, t3);
L_387c30:
    t6 = *G<u32>(fr + 4);
    t7 = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0xc) = t7 + (t6 << 3);
    r1 = t7 + (t6 << 3);
    r3 = t7;
    r2 = 0;
L_387c44:
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 8) = r2 + (*G<u32>(fr + 4) << 1);
    t9 = *G<u32>(fr + 0x24);
    r1 = t9;
    r6 = t9 + (r2 << 3);
L_387c60:
    t10 = *G<u32>(fr + 0xc);
    t11 = *G<u32>(fr + 0);
    t12 = *G<u16>(r0 + 0x1a);
    r1 = t10 + t11;
    r3 = t11;
    r12 = t12;
    if ((s32)(t10 + t11) < (s32)t12) {
        t13 = *G<u32>(fr + 4);
        t14 = *G<u32>(r0 + 0x38);
        t15 = *G<u32>(fr + 8);
        t16 = *G<u32>(fr + 0);
        t17 = *G<u32>(fr + 0x14);
        t18 = *G<u32>(fr + 0x10);
        t19 = *G<u32>(fr + 0);
        *G<u32>(fr + 0x1c) = (u32)((s32)t19 >> 1);
        r1 = 0;
        r3 = (r2 * t18) + (asrr((r3 + (t13 << 3)), t17) * t14);
        r5 = (u32)((s32)t19 >> 1);
        r12 = (t16 + (t15 << 3)) << 3;
        r7 = t16 + (t15 << 3);
    L_387cbc:
        t20 = *G<u16>(r0 + 0x18);
        r5 = t20;
        r7 = r6 + r1;
        if ((s32)(r6 + r1) < (s32)t20) {
            t21 = *G<u32>(fr + 0x1c);
            t23 = r0 + ((((u32)((s32)r1 >> 1) + (r2 << 2)) + (t21 << 3)) + (*G<u32>(fr + 4) << 5));
            t24 = *G<u8>(t23 + 0x380);
            t25 = *G<u8>(t23 + 0x3c0);
            t26 = *G<u8>((r0 + r12) + 0x400);
            t27 = *G<u32>(fr + 0x18);
            t28 = (usat((u32)((s32)(t26 + (u32)((s32)((u32)((s32)(s16)(t25) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe)) >> 3), 5) << 0xb) | (usat((u32)((s32)(t26 + (u32)((s32)(((u32)((s32)(s16)(t25) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t24) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf)) >> 2), 6) << 5);
            *G<u16>(t27 + (r3 << 1)) = usat((u32)((s32)(t26 + (u32)((s32)((u32)((s32)(s16)(t24) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5) | t28;
            cnd_387ccc = (s32)(r1 + r4) < (s32)8;
            r5 = usat((u32)((s32)(t26 + (u32)((s32)((u32)((s32)(s16)(t24) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5) | t28;
            r7 = t28;
            r10 = t26 + (u32)((s32)((u32)((s32)(s16)(t25) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe);
            r14 = t25;
            r11 = (u32)((s32)(s16)(t25) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t24) * (s32)(s16)(0xffffd3f3));
            r9 = usat((u32)((s32)(t26 + (u32)((s32)(((u32)((s32)(s16)(t25) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t24) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf)) >> 2), 6);
            r8 = t27 + (r3 << 1);
            r1 = r1 + r4;
            r12 = r12 + r4;
            r3 = r3 + 1;
            if (cnd_387ccc) goto L_387cbc;
        }
        t29 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t29 + r4;
        r1 = t29 + r4;
        if ((s32)(t29 + r4) < (s32)8) goto L_387c60;
    }
    t30 = *G<u32>(fr + 0x10);
    r1 = t30;
    if (t30 != 0) {
        cnd_387d98 = (s32)(r2 + 1) < (s32)2;
        r2 = r2 + 1;
        if (cnd_387d98) goto L_387c44;
        t31 = *G<u32>(fr + 4);
        *G<u32>(fr + 4) = t31 + 1;
        r1 = t31 + 1;
        if ((s32)(t31 + 1) < (s32)2) goto L_387c30;
    }
    return r0;
}

// 0x387dd0: machine-generated draft
GFUNC(0x387dd0, u32, sub_387DD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_387e44{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = r2;
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 0) = 0;
    t3 = *G<u32>(fr + 0x10);
    t4 = ((t2 * t3) + (r1 << 3)) + (((t2 * t3) + (r1 << 3)) << 1);
    r2 = t4;
    r3 = 0x4bae20;
    r12 = t2;
    r5 = t4 + t1;
L_387e00:
    t5 = *G<u32>(fr + 0x10);
    t6 = *G<u32>(fr + 0);
    t7 = *G<u16>(r0 + 0x1a);
    r2 = t5 + t6;
    r12 = t6;
    r4 = t7;
    if ((s32)(t5 + t6) < (s32)t7) {
        t8 = *G<u8>(r3 + (r12 << 3));
        *G<u32>(fr + 4) = t8 + 1;
        r4 = r12 << 3;
        r2 = 0;
        r6 = t8 + 1;
        r8 = t8 + 2;
        r7 = r5 + t8;
        r12 = t8;
    L_387e34:
        t9 = *G<u16>(r0 + 0x18);
        r12 = t9;
        r6 = r1 + r2;
        if ((s32)(r1 + r2) < (s32)t9) {
            t10 = *G<u8>((r0 + r4) + 0x380);
            t11 = *G<u8>((r0 + r4) + 0x400);
            t12 = *G<u8>((r0 + r4) + 0x3c0);
            *G<u8>(*G<u8>(r3 + r2) + r7) = usat(t11 + (u32)((s32)((u32)((s32)(s16)(t10) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            t14 = *G<u8>(r3 + r2);
            *G<u8>((t14 + r5) + *G<u32>(fr + 4)) = usat(t11 + (u32)((s32)(((u32)((s32)(s16)(t10) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t12) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            t16 = *G<u8>(r3 + r2);
            *G<u8>((t16 + r5) + r8) = usat(t11 + (u32)((s32)((u32)((s32)(s16)(t12) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            cnd_387e44 = (s32)(r2 + 1) < (s32)8;
            r6 = t16 + r5;
            r10 = 0x59bb;
            r9 = t16;
            r11 = t14 + r5;
            r12 = usat(t11 + (u32)((s32)((u32)((s32)(s16)(t12) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            r4 = r4 + 1;
            r14 = (u32)((s32)(s16)(t12) * (s32)(s16)(0xa497));
            r2 = r2 + 1;
            if (cnd_387e44) goto L_387e34;
        }
        t17 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t17 + 1;
        r2 = t17 + 1;
        if ((s32)(t17 + 1) < (s32)8) goto L_387e00;
    }
    return r0;
}

// 0x387f0c: machine-generated draft
GFUNC(0x387f0c, u32, sub_387F0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_387fc8{}, cnd_38808c{};
    const Frame fr(76);   // 76 bytes of locals
    *G<u32>(fr + 28) = r0;
    *G<u32>(fr + 32) = r1;
    *G<u32>(fr + 36) = r2;
    t1 = *G<u32>(r0 + 0x38);
    t2 = *G<u32>(fr + 0x24);
    t3 = *G<u32>(r0 + 0x14);
    t4 = ((t1 * t2) + (r1 << 3)) + (((t1 * t2) + (r1 << 3)) << 1);
    r12 = 0;
    r4 = t1;
    r2 = t4;
    r3 = 0x4bae20;
    r5 = t4 + t3;
L_387f38:
    t5 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 8) = (r12 << 3) + ((r12 << 3) << 1);
    *G<u32>(fr + 4) = t5 + (r12 << 3);
    r2 = (r12 << 3) + ((r12 << 3) << 1);
    r4 = t5 + (r12 << 3);
L_387f58:
    t6 = *G<u32>(fr + 4);
    t7 = *G<u32>(fr + 0);
    t8 = *G<u16>(r0 + 0x1a);
    r2 = t6 + t7;
    r4 = t7;
    r6 = t8;
    if ((s32)(t6 + t7) < (s32)t8) {
        t9 = *G<u32>(r0 + 0x38);
        t10 = *G<u8>(r3 + (r4 << 3));
        t11 = *G<u32>(fr + 8);
        *G<u32>(fr + 0xc) = (u32)((s32)*G<u32>(fr + 0) >> 1);
        *G<u32>(fr + 0x14) = ((t9 * t11) + t10) + 1;
        *G<u32>(fr + 0x10) = ((t9 * t11) + t10) + r5;
        *G<u32>(fr + 0x18) = ((t9 * t11) + t10) + 2;
        r2 = 0;
        r7 = ((t9 * t11) + t10) + 2;
        r6 = ((t9 * t11) + t10) + r5;
        r4 = (r4 + (r12 << 3)) << 3;
        r8 = t10;
    L_387fb8:
        t13 = *G<u16>(r0 + 0x18);
        r6 = t13;
        r7 = r1 + r2;
        if ((s32)(r1 + r2) < (s32)t13) {
            t14 = *G<u32>(fr + 0xc);
            t15 = *G<u8>((r0 + ((r2 + (t14 << 3)) + (r12 << 5))) + 0x380);
            t16 = *G<u8>((r0 + ((r2 + (t14 << 3)) + (r12 << 5))) + 0x3c0);
            t17 = *G<u8>((r0 + r4) + 0x400);
            t18 = *G<u8>(r3 + r2);
            *G<u8>(t18 + *G<u32>(fr + 0x10)) = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t15) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            t20 = *G<u8>(r3 + r2);
            t21 = *G<u32>(fr + 0x14);
            *G<u8>((t20 + r5) + t21) = usat(t17 + (u32)((s32)(((u32)((s32)(s16)(t15) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t16) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            t22 = *G<u8>(r3 + r2);
            t23 = *G<u32>(fr + 0x18);
            *G<u8>((t22 + r5) + t23) = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t16) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            cnd_387fc8 = (s32)(r2 + 1) < (s32)8;
            r6 = t23;
            r9 = (u32)((s32)(s16)(t16) * (s32)(s16)(0x59bb)) - 0x2cbd80;
            r10 = t21;
            r8 = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t16) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            r7 = t22 + r5;
            r11 = (u32)((s32)(s16)(t15) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t16) * (s32)(s16)(0xa497));
            r14 = 0x59bb;
            r4 = r4 + 1;
            r2 = r2 + 1;
            if (cnd_387fc8) goto L_387fb8;
        }
        t24 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t24 + 1;
        r2 = t24 + 1;
        if ((s32)(t24 + 1) < (s32)8) goto L_387f58;
    }
    cnd_38808c = (s32)(r12 + 1) < (s32)2;
    r12 = r12 + 1;
    if (cnd_38808c) goto L_387f38;
    return r0;
}

// 0x3880b4: machine-generated draft
GFUNC(0x3880b4, u32, sub_3880B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t25{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_38815c{}, cnd_388210{};
    const Frame fr(68);   // 68 bytes of locals
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 0) = 0;
    t3 = *G<u32>(fr + 0x1c);
    t4 = *G<u32>(fr + 0x18);
    t5 = ((t2 * t3) + (t4 << 3)) + (((t2 * t3) + (t4 << 3)) << 1);
    r1 = t5;
    r2 = 0x4bae20;
    r3 = t2 * t3;
    r5 = t5 + t1;
L_3880e8:
    t6 = *G<u32>(fr + 0);
    *G<u32>(fr + 4) = t6 + (t6 << 1);
    t7 = *G<u32>(fr + 0);
    t8 = *G<u32>(fr + 0x18);
    r1 = t7;
    r3 = 0;
    r12 = t8;
    r7 = t8 + (t7 << 3);
L_388104:
    t9 = *G<u32>(fr + 0x1c);
    t10 = *G<u16>(r0 + 0x1a);
    r1 = t9 + r3;
    r12 = t10;
    if ((s32)(t9 + r3) < (s32)t10) {
        t11 = *G<u32>(fr + 0);
        t12 = *G<u8>(r2 + (r3 << 3));
        t13 = *G<u32>(fr + 4);
        *G<u32>(fr + 0xc) = (t12 + (t13 << 6)) + 1;
        *G<u32>(fr + 0x10) = (t12 + (t13 << 6)) + 2;
        *G<u32>(fr + 8) = (t12 + (t13 << 6)) + r5;
        r1 = 0;
        r6 = (t12 + (t13 << 6)) + 2;
        r12 = (t12 + (t13 << 6)) + r5;
        r4 = (r3 + (t11 << 3)) << 3;
    L_38814c:
        t14 = *G<u16>(r0 + 0x18);
        r6 = t14;
        r12 = r7 + r1;
        if ((s32)(r7 + r1) < (s32)t14) {
            t15 = *G<u32>(fr + 0);
            t16 = *G<u8>((r0 + (((u32)((s32)r1 >> 1) + (t15 << 2)) + (r3 << 3))) + 0x380);
            t17 = *G<u8>((r0 + r4) + 0x400);
            t18 = *G<u8>((r0 + (((u32)((s32)r1 >> 1) + (t15 << 2)) + (r3 << 3))) + 0x3c0);
            t19 = *G<u8>(r2 + r1);
            *G<u8>(t19 + *G<u32>(fr + 8)) = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t16) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            t21 = *G<u8>(r2 + r1);
            *G<u8>((t21 + r5) + *G<u32>(fr + 0xc)) = usat(t17 + (u32)((s32)(((u32)((s32)(s16)(t16) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t18) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            t23 = *G<u8>(r2 + r1);
            t24 = *G<u32>(fr + 0x10);
            *G<u8>((t23 + r5) + t24) = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t18) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            cnd_38815c = (s32)(r1 + 1) < (s32)8;
            r12 = t24;
            r6 = usat(t17 + (u32)((s32)((u32)((s32)(s16)(t18) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            r9 = t21 + r5;
            r10 = usat(t17 + (u32)((s32)(((u32)((s32)(s16)(t16) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t18) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            r8 = t23 + r5;
            r11 = (u32)((s32)(s16)(t16) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t18) * (s32)(s16)(0xa497));
            r14 = 0x59bb;
            r4 = r4 + 1;
            r1 = r1 + 1;
            if (cnd_38815c) goto L_38814c;
        }
        cnd_388210 = (s32)(r3 + 1) < (s32)8;
        r3 = r3 + 1;
        if (cnd_388210) goto L_388104;
    }
    t25 = *G<u32>(fr + 0);
    *G<u32>(fr + 0) = t25 + 1;
    r1 = t25 + 1;
    if ((s32)(t25 + 1) < (s32)2) goto L_3880e8;
    return r0;
}

// 0x38824c: machine-generated draft
GFUNC(0x38824c, u32, sub_38824C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_388350{};
    const Frame fr(116);   // 116 bytes of locals
    *G<u32>(fr + 68) = r0;
    *G<u32>(fr + 72) = r1;
    *G<u32>(fr + 76) = r2;
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 0xc) = 0;
    t3 = *G<u32>(fr + 0x4c);
    t4 = *G<u32>(fr + 0x48);
    t5 = ((t2 * t3) + (t4 << 3)) + (((t2 * t3) + (t4 << 3)) << 1);
    r1 = t5;
    r2 = 0x4bae20;
    r3 = t2 * t3;
    r4 = t5 + t1;
L_388280:
    *G<u32>(fr + 8) = 0;
    t6 = *G<u32>(fr + 0xc);
    t7 = *G<u32>(fr + 0x4c);
    *G<u32>(fr + 0x28) = t6 << 3;
    t8 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x20) = t7 + (t8 << 3);
    r1 = t7 + (t8 << 3);
    r3 = t7;
L_3882a4:
    *G<u32>(fr + 0) = 0;
    t9 = *G<u32>(fr + 0xc);
    t10 = *G<u32>(fr + 8);
    *G<u32>(fr + 0x1c) = t10 + (t9 << 1);
    t11 = *G<u32>(fr + 0x48);
    r1 = t10;
    r3 = t11;
    r6 = t11 + (t10 << 3);
L_3882c8:
    t12 = *G<u32>(fr + 0);
    t13 = *G<u32>(fr + 0x20);
    t14 = *G<u16>(r0 + 0x1a);
    r1 = t12 + t13;
    r3 = t13;
    r12 = t14;
    if ((s32)(t12 + t13) < (s32)t14) {
        t15 = *G<u32>(r0 + 0x38);
        t16 = *G<u32>(fr + 0x28);
        t17 = *G<u32>(fr + 0x1c);
        t18 = *G<u32>(fr + 0);
        t19 = *G<u32>(fr + 8);
        t20 = *G<u32>(fr + 0);
        t21 = *G<u32>(fr + 0);
        t22 = ((t16 * t15) + (t19 << 6)) + (((t16 * t15) + (t19 << 6)) << 1);
        t23 = *G<u8>(r2 + (t20 << 3));
        *G<u32>(fr + 0x2c) = (u32)((s32)t21 >> 1);
        *G<u32>(fr + 0x30) = (t22 + t23) + 1;
        *G<u32>(fr + 0x38) = (t22 + t23) + r4;
        *G<u32>(fr + 0x34) = (t22 + t23) + 2;
        r5 = (t22 + t23) + 2;
        r3 = (t22 + t23) + r4;
        r1 = 0;
        r12 = (t18 + (t17 << 3)) << 3;
        r7 = t23;
    L_388340:
        t24 = *G<u16>(r0 + 0x18);
        r3 = t24;
        r5 = r6 + r1;
        if ((s32)(r6 + r1) < (s32)t24) {
            t25 = *G<u32>(fr + 8);
            t26 = *G<u32>(fr + 0x2c);
            t27 = *G<u8>(r2 + r1);
            t28 = *G<u8>((r0 + r12) + 0x400);
            t30 = r0 + ((((u32)((s32)r1 >> 1) + (t25 << 2)) + (t26 << 3)) + (*G<u32>(fr + 0xc) << 5));
            t31 = *G<u8>(t30 + 0x380);
            t32 = *G<u8>(t30 + 0x3c0);
            *G<u8>(t27 + *G<u32>(fr + 0x38)) = usat(t28 + (u32)((s32)((u32)((s32)(s16)(t31) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            t34 = *G<u8>(r2 + r1);
            *G<u8>((t34 + r4) + *G<u32>(fr + 0x30)) = usat(t28 + (u32)((s32)(((u32)((s32)(s16)(t32) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t31) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf), 8);
            t36 = *G<u8>(r2 + r1);
            t37 = *G<u32>(fr + 0x34);
            *G<u8>((t36 + r4) + t37) = usat(t28 + (u32)((s32)((u32)((s32)(s16)(t32) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            cnd_388350 = (s32)(r1 + 1) < (s32)8;
            r3 = t37;
            r5 = t36 + r4;
            r9 = usat(t28 + (u32)((s32)(((u32)((s32)(s16)(t32) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t31) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf), 8);
            r10 = (u32)((s32)(s16)(t31) * (s32)(s16)(0xffffd3f3));
            r7 = usat(t28 + (u32)((s32)((u32)((s32)(s16)(t32) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            r8 = t34 + r4;
            r11 = 0xa497;
            r14 = 0x59bb;
            r12 = r12 + 1;
            r1 = r1 + 1;
            if (cnd_388350) goto L_388340;
        }
        t38 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t38 + 1;
        r1 = t38 + 1;
        if ((s32)(t38 + 1) < (s32)8) goto L_3882c8;
    }
    t39 = *G<u32>(fr + 8);
    *G<u32>(fr + 8) = t39 + 1;
    r1 = t39 + 1;
    if ((s32)(t39 + 1) < (s32)2) goto L_3882a4;
    t40 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0xc) = t40 + 1;
    r1 = t40 + 1;
    if ((s32)(t40 + 1) < (s32)2) goto L_388280;
    return r0;
}

// 0x388468: machine-generated draft
GFUNC(0x388468, u32, sub_388468, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_388548{};
    const Frame fr(104);   // 104 bytes of locals
    *G<u32>(fr + 56) = r0;
    *G<u32>(fr + 60) = r1;
    *G<u32>(fr + 64) = r2;
    t1 = *G<u8>(r0 + 0x4d);
    t2 = *G<u32>(fr + 0x40);
    *G<u32>(fr + 4) = t1;
    t3 = *G<u32>(fr + 0x40);
    r4 = 1;
    r2 = t3;
    r3 = asrr(r1, t1);
    r12 = asrr(t2, t1);
    r5 = lslr(asrr(t2, t1), t1);
    r6 = lslr(1, t1);
    if (lslr(asrr(t2, t1), t1) == t3) {
        t4 = *G<u32>(fr + 4);
        r4 = t4;
        r2 = lslr(r3, t4);
        if (lslr(r3, t4) == r1) {
            t5 = *G<u32>(r0 + 0x38);
            t6 = *G<u32>(r0 + 0x14);
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr + 0xc) = r3 & 7;
            *G<u32>(fr + 0x18) = r12 & 7;
            t7 = (((r12 & 0xfffffff8) * t5) + ((r3 & 0xfffffff8) << 3)) + ((((r12 & 0xfffffff8) * t5) + ((r3 & 0xfffffff8) << 3)) << 1);
            *G<u32>(fr + 0x2c) = (t7 + t6) + 1;
            *G<u32>(fr + 0x30) = (t7 + t6) + 2;
            r4 = t5;
            r5 = t6;
            r2 = (t7 + t6) + 2;
            r7 = t7 + t6;
            r8 = r3 & 0xfffffff8;
            r3 = (r12 & 0xfffffff8) * t5;
            r12 = 0x4bae20;
        L_3884f8:
            t8 = *G<u32>(fr + 0x40);
            t9 = *G<u32>(fr + 8);
            t10 = *G<u16>(r0 + 0x1a);
            r2 = t8 + t9;
            r3 = t9;
            r4 = t10;
            if ((s32)(t8 + t9) < (s32)t10) {
                t11 = *G<u32>(fr + 4);
                t12 = *G<u32>(fr + 0x18);
                t13 = *G<u32>(fr + 8);
                r2 = *G<u32>(fr + 0xc) + ((asrr(r3, t11) + t12) << 3);
                r4 = asrr(r3, t11) + t12;
                r5 = t13 << 3;
                r3 = 0;
            L_388538:
                t15 = *G<u16>(r0 + 0x18);
                r4 = t15;
                r8 = r1 + r3;
                if ((s32)(r1 + r3) < (s32)t15) {
                    t16 = *G<u8>((r0 + r5) + 0x380);
                    t17 = *G<u8>((r0 + r5) + 0x3c0);
                    t18 = *G<u8>((r0 + r5) + 0x400);
                    *G<u8>(r7 + *G<u8>(r12 + r2)) = usat(t18 + (u32)((s32)((u32)((s32)(s16)(t16) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
                    t20 = *G<u8>(r12 + r2);
                    *G<u8>(t20 + *G<u32>(fr + 0x2c)) = usat(t18 + (u32)((s32)(((u32)((s32)(s16)(t16) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t17) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
                    t22 = *G<u8>(r12 + r2);
                    t23 = *G<u32>(fr + 0x30);
                    *G<u8>(t22 + t23) = usat(t18 + (u32)((s32)((u32)((s32)(s16)(t17) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
                    cnd_388548 = (s32)(r3 + r6) < (s32)8;
                    r4 = t23;
                    r9 = t22;
                    r11 = t20;
                    r14 = (u32)((s32)(s16)(t17) * (s32)(s16)(0xa497));
                    r8 = usat(t18 + (u32)((s32)((u32)((s32)(s16)(t17) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
                    r10 = 0x59bb;
                    r3 = r3 + r6;
                    r5 = r5 + r6;
                    r2 = r2 + 1;
                    if (cnd_388548) goto L_388538;
                }
                t24 = *G<u32>(fr + 8);
                *G<u32>(fr + 8) = t24 + r6;
                r2 = t24 + r6;
                if ((s32)(t24 + r6) < (s32)8) goto L_3884f8;
            }
        }
    }
    return r0;
}

// 0x388610: machine-generated draft
GFUNC(0x388610, u32, sub_388610, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_388718{};
    const Frame fr(116);   // 116 bytes of locals
    *G<u32>(fr + 68) = r0;
    *G<u32>(fr + 72) = r1;
    *G<u32>(fr + 76) = r2;
    t1 = *G<u8>(r0 + 0x4d);
    *G<u32>(fr + 0x14) = t1;
    *G<u32>(fr + 0x20) = lsrr(8, t1);
    t2 = *G<u32>(fr + 0x4c);
    r12 = t2;
    r4 = lslr(asrr(r1, t1), t1);
    r2 = asrr(t2, t1);
    r3 = asrr(r1, t1);
    r5 = lslr(1, t1);
    if (lslr(asrr(r1, t1), t1) == r1) {
        t3 = *G<u32>(r0 + 0x38);
        t4 = *G<u32>(r0 + 0x14);
        *G<u32>(fr + 0x24) = r3 & 7;
        *G<u32>(fr + 0x34) = r2 & 7;
        t5 = (((r2 & 0xfffffff8) * t3) + ((r3 & 0xfffffff8) << 3)) + ((((r2 & 0xfffffff8) * t3) + ((r3 & 0xfffffff8) << 3)) << 1);
        *G<u32>(fr + 0x38) = t5 + t4;
        *G<u32>(fr + 0x28) = (t5 + t4) + 1;
        t6 = *G<u32>(fr + 0x38);
        *G<u32>(fr + 0xc) = 0;
        *G<u32>(fr + 0x2c) = t6 + 2;
        r4 = t3;
        r8 = r3 & 0xfffffff8;
        r6 = t4;
        r7 = r2 & 0xfffffff8;
        r12 = 0x4bae20;
        r3 = (r2 & 0xfffffff8) * t3;
        r2 = t6 + 2;
    L_3886a0:
        *G<u32>(fr + 0) = 0;
        t7 = *G<u32>(fr + 0xc);
        t8 = *G<u32>(fr + 0x4c);
        *G<u32>(fr + 0x18) = t8 + (t7 << 3);
        r2 = t8 + (t7 << 3);
        r3 = t8;
    L_3886b8:
        t9 = *G<u32>(fr + 0x18);
        t10 = *G<u32>(fr + 0);
        t11 = *G<u16>(r0 + 0x1a);
        r2 = t9 + t10;
        r3 = t10;
        r4 = t11;
        if ((s32)(t9 + t10) < (s32)t11) {
            t12 = *G<u32>(fr + 0xc);
            t13 = *G<u32>(fr + 0x14);
            t14 = *G<u32>(fr + 0x34);
            t15 = *G<u32>(fr + 0x24);
            t16 = *G<u32>(fr + 0);
            *G<u32>(fr + 0x1c) = (u32)((s32)t16 >> 1);
            r2 = 0;
            r4 = (r3 + (t12 << 3)) << 3;
            r6 = (u32)((s32)t16 >> 1);
            r3 = t15 + ((asrr((r3 + (t12 << 3)), t13) + t14) << 3);
        L_388708:
            t17 = *G<u16>(r0 + 0x18);
            r7 = t17;
            r6 = r1 + r2;
            if ((s32)(r1 + r2) < (s32)t17) {
                t18 = *G<u32>(fr + 0x1c);
                t19 = *G<u32>(fr + 0xc);
                t20 = *G<u8>((r0 + r4) + 0x400);
                t21 = *G<u8>((r0 + ((r2 + (t18 << 3)) + (t19 << 5))) + 0x380);
                t22 = *G<u8>((r0 + ((r2 + (t18 << 3)) + (t19 << 5))) + 0x3c0);
                t23 = *G<u8>(r12 + r3);
                *G<u8>(*G<u32>(fr + 0x38) + t23) = usat(t20 + (u32)((s32)((u32)((s32)(s16)(t21) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
                t25 = *G<u8>(r12 + r3);
                *G<u8>(t25 + *G<u32>(fr + 0x28)) = usat(t20 + (u32)((s32)(((u32)((s32)(s16)(t21) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t22) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
                t27 = *G<u8>(r12 + r3);
                t28 = *G<u32>(fr + 0x2c);
                *G<u8>(t27 + t28) = usat(t20 + (u32)((s32)((u32)((s32)(s16)(t22) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
                cnd_388718 = (s32)(r2 + r5) < (s32)8;
                r6 = t28;
                r9 = t25;
                r10 = t20 + (u32)((s32)((u32)((s32)(s16)(t22) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe);
                r11 = 0xa497;
                r7 = t27;
                r14 = 0x59bb;
                r8 = usat(t20 + (u32)((s32)((u32)((s32)(s16)(t22) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
                r2 = r2 + r5;
                r4 = r4 + r5;
                r3 = r3 + 1;
                if (cnd_388718) goto L_388708;
            }
            t29 = *G<u32>(fr + 0);
            *G<u32>(fr + 0) = t29 + r5;
            r2 = t29 + r5;
            if ((s32)(t29 + r5) < (s32)8) goto L_3886b8;
        }
        t30 = *G<u32>(fr + 0x20);
        r2 = t30;
        if (t30 != 0) {
            t31 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 0xc) = t31 + 1;
            r2 = t31 + 1;
            if ((s32)(t31 + 1) < (s32)2) goto L_3886a0;
        }
    }
    return r0;
}

// 0x388818: machine-generated draft
GFUNC(0x388818, u32, sub_388818, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_388920{};
    const Frame fr(116);   // 116 bytes of locals
    *G<u32>(fr + 68) = r0;
    *G<u32>(fr + 72) = r1;
    *G<u32>(fr + 76) = r2;
    t1 = *G<u8>(r0 + 0x4d);
    t2 = *G<u32>(fr + 0x4c);
    *G<u32>(fr + 0x10) = t1;
    *G<u32>(fr + 0x1c) = lsrr(8, t1);
    t3 = *G<u32>(fr + 0x48);
    t4 = *G<u32>(fr + 0x4c);
    r3 = t4;
    r12 = lslr(asrr(t2, t1), t1);
    r1 = asrr(t3, t1);
    r2 = asrr(t2, t1);
    r4 = lslr(1, t1);
    if (lslr(asrr(t2, t1), t1) == t4) {
        t5 = *G<u32>(r0 + 0x38);
        t6 = *G<u32>(r0 + 0x14);
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0x28) = r1 & 7;
        *G<u32>(fr + 0x14) = r2 & 7;
        t7 = (((r2 & 0xfffffff8) * t5) + ((r1 & 0xfffffff8) << 3)) + ((((r2 & 0xfffffff8) * t5) + ((r1 & 0xfffffff8) << 3)) << 1);
        *G<u32>(fr + 0x2c) = t7 + t6;
        *G<u32>(fr + 0x38) = (t7 + t6) + 1;
        t8 = *G<u32>(fr + 0x2c);
        *G<u32>(fr + 0x3c) = t8 + 2;
        r12 = t5;
        r5 = t6;
        r6 = r2 & 0xfffffff8;
        r3 = (r2 & 0xfffffff8) * t5;
        r7 = r1 & 0xfffffff8;
        r1 = t8 + 2;
    L_3888ac:
        *G<u32>(fr + 0) = 0;
        t9 = *G<u32>(fr + 8);
        t10 = *G<u32>(fr + 0x48);
        r1 = t9;
        r2 = t10;
        r6 = t10 + (t9 << 3);
    L_3888c0:
        t11 = *G<u32>(fr + 0x4c);
        t12 = *G<u32>(fr + 0);
        t13 = *G<u16>(r0 + 0x1a);
        r1 = t11 + t12;
        r2 = t12;
        r3 = t13;
        if ((s32)(t11 + t12) < (s32)t13) {
            t14 = *G<u32>(fr + 0x10);
            t15 = *G<u32>(fr + 8);
            t16 = *G<u32>(fr + 0x14);
            t17 = *G<u32>(fr + 0x28);
            t18 = *G<u32>(fr + 8);
            t19 = *G<u32>(fr + 0x1c);
            r1 = 0;
            r3 = t19;
            r12 = (r2 + (t15 << 3)) << 3;
            r5 = t17 + ((asrr(r2, t14) + t16) << 3);
            r2 = (t18 * t19) + (t17 + ((asrr(r2, t14) + t16) << 3));
        L_388910:
            t20 = *G<u16>(r0 + 0x18);
            r3 = t20;
            r5 = r6 + r1;
            if ((s32)(r6 + r1) < (s32)t20) {
                t21 = *G<u32>(fr + 8);
                t22 = *G<u32>(fr + 0);
                t23 = *G<u8>((r0 + r12) + 0x400);
                t24 = *G<u8>(0x4bae20 + r2);
                t25 = *G<u8>((r0 + (((u32)((s32)r1 >> 1) + (t21 << 2)) + (t22 << 3))) + 0x380);
                t26 = *G<u8>((r0 + (((u32)((s32)r1 >> 1) + (t21 << 2)) + (t22 << 3))) + 0x3c0);
                t27 = *G<u32>(fr + 0x2c);
                *G<u8>(t27 + t24) = usat(t23 + (u32)((s32)((u32)((s32)(s16)(t25) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
                t28 = *G<u8>(0x4bae20 + r2);
                *G<u8>(t28 + *G<u32>(fr + 0x38)) = usat(t23 + (u32)((s32)(((u32)((s32)(s16)(t25) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t26) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
                t30 = *G<u32>(fr + 0x3c);
                t31 = *G<u8>(0x4bae20 + r2);
                *G<u8>(t31 + t30) = usat(t23 + (u32)((s32)((u32)((s32)(s16)(t26) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
                cnd_388920 = (s32)(r1 + r4) < (s32)8;
                r3 = t30;
                r5 = t31;
                r9 = usat(t23 + (u32)((s32)(((u32)((s32)(s16)(t25) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t26) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
                r10 = t27;
                r7 = usat(t23 + (u32)((s32)((u32)((s32)(s16)(t26) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
                r11 = 0xa497;
                r14 = 0x59bb;
                r1 = r1 + r4;
                r8 = t28;
                r12 = r12 + r4;
                r2 = r2 + 1;
                if (cnd_388920) goto L_388910;
            }
            t32 = *G<u32>(fr + 0);
            *G<u32>(fr + 0) = t32 + r4;
            r1 = t32 + r4;
            if ((s32)(t32 + r4) < (s32)8) goto L_3888c0;
        }
        t33 = *G<u32>(fr + 0x1c);
        r1 = t33;
        if (t33 != 0) {
            t34 = *G<u32>(fr + 8);
            *G<u32>(fr + 8) = t34 + 1;
            r1 = t34 + 1;
            if ((s32)(t34 + 1) < (s32)2) goto L_3888ac;
        }
    }
    return r0;
}

// 0x388a30: machine-generated draft
GFUNC(0x388a30, u32, sub_388A30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_388b6c{};
    const Frame fr(100);   // 100 bytes of locals
    *G<u32>(fr + 52) = r0;
    *G<u32>(fr + 56) = r1;
    *G<u32>(fr + 60) = r2;
    t1 = *G<u32>(r0 + 0x38);
    t2 = *G<u32>(r0 + 0x14);
    *G<u32>(fr + 8) = 0;
    t3 = *G<u8>(r0 + 0x4d);
    t4 = *G<u32>(fr + 0x3c);
    t5 = *G<u32>(fr + 0x38);
    *G<u32>(fr + 0x1c) = t3;
    *G<u32>(fr + 0xc) = lsrr(8, t3);
    *G<u32>(fr + 0x2c) = asrr(t5, t3) & 7;
    *G<u32>(fr + 0x30) = asrr(t4, t3) & 7;
    t6 = (((asrr(t4, t3) & 0xfffffff8) * t1) + ((asrr(t5, t3) & 0xfffffff8) << 3)) + ((((asrr(t4, t3) & 0xfffffff8) * t1) + ((asrr(t5, t3) & 0xfffffff8) << 3)) << 1);
    *G<u32>(fr + 0x18) = t6 + t2;
    *G<u32>(fr + 0x20) = *G<u32>(fr + 0x18) + 1;
    t8 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x24) = t8 + 2;
    r1 = 0x4bae20;
    r5 = lslr(1, t3);
    r4 = 1;
    r6 = (asrr(t4, t3) & 0xfffffff8) * t1;
    r12 = t2;
    r2 = t8 + 2;
    r3 = asrr(t5, t3);
    r7 = asrr(t5, t3) & 0xfffffff8;
L_388abc:
    *G<u32>(fr + 4) = 0;
    t9 = *G<u32>(fr + 8);
    t10 = *G<u32>(fr + 0x3c);
    *G<u32>(fr + 0x14) = t10 + (t9 << 3);
    r2 = t10 + (t9 << 3);
    r3 = t10;
L_388ad4:
    *G<u32>(fr + 0) = 0;
    t11 = *G<u32>(fr + 8);
    t12 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x10) = t12 + (t11 << 1);
    t13 = *G<u32>(fr + 0x38);
    r2 = t12;
    r3 = t13;
    r7 = t13 + (t12 << 3);
L_388af8:
    t14 = *G<u32>(fr + 0x14);
    t15 = *G<u32>(fr + 0);
    t16 = *G<u16>(r0 + 0x1a);
    r2 = t14 + t15;
    r3 = t15;
    r12 = t16;
    if ((s32)(t14 + t15) < (s32)t16) {
        t17 = *G<u32>(fr + 8);
        t18 = *G<u32>(fr + 0x10);
        t19 = *G<u32>(fr + 0x1c);
        t20 = *G<u32>(fr + 0x30);
        t21 = *G<u32>(fr + 0x2c);
        t22 = *G<u32>(fr + 0xc);
        t24 = (*G<u32>(fr + 4) * t22) + (t21 + ((asrr((r3 + (t17 << 3)), t19) + t20) << 3));
        t25 = *G<u32>(fr + 0);
        *G<u32>(fr + 0x28) = (u32)((s32)t25 >> 1);
        r2 = 0;
        r4 = (r3 + (t18 << 3)) << 3;
        r12 = (u32)((s32)t25 >> 1);
        r6 = t21 + ((asrr((r3 + (t17 << 3)), t19) + t20) << 3);
        r3 = t24;
    L_388b5c:
        t26 = *G<u16>(r0 + 0x18);
        r12 = t26;
        r6 = r7 + r2;
        if ((s32)(r7 + r2) < (s32)t26) {
            t27 = *G<u32>(fr + 4);
            t28 = *G<u32>(fr + 0x28);
            t30 = r0 + ((((u32)((s32)r2 >> 1) + (t27 << 2)) + (t28 << 3)) + (*G<u32>(fr + 8) << 5));
            t31 = *G<u8>(t30 + 0x380);
            t32 = *G<u8>(t30 + 0x3c0);
            t33 = *G<u8>((r0 + r4) + 0x400);
            t34 = *G<u8>(r1 + r3);
            *G<u8>(*G<u32>(fr + 0x18) + t34) = usat(t33 + (u32)((s32)((u32)((s32)(s16)(t31) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            t36 = *G<u8>(r1 + r3);
            *G<u8>(t36 + *G<u32>(fr + 0x20)) = usat(t33 + (u32)((s32)(((u32)((s32)(s16)(t31) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t32) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            t38 = *G<u8>(r1 + r3);
            t39 = *G<u32>(fr + 0x24);
            *G<u8>(t38 + t39) = usat(t33 + (u32)((s32)((u32)((s32)(s16)(t32) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            cnd_388b6c = (s32)(r2 + r5) < (s32)8;
            r12 = t39;
            r6 = t38;
            r9 = usat(t33 + (u32)((s32)((u32)((s32)(s16)(t32) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            r10 = t33 + (u32)((s32)((u32)((s32)(s16)(t32) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe);
            r11 = 0xa497;
            r14 = 0x59bb;
            r2 = r2 + r5;
            r8 = t36;
            r4 = r4 + r5;
            r3 = r3 + 1;
            if (cnd_388b6c) goto L_388b5c;
        }
        t40 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t40 + r5;
        r2 = t40 + r5;
        if ((s32)(t40 + r5) < (s32)8) goto L_388af8;
    }
    t41 = *G<u32>(fr + 0xc);
    r2 = t41;
    if (t41 != 0) {
        t42 = *G<u32>(fr + 4);
        *G<u32>(fr + 4) = t42 + 1;
        r2 = t42 + 1;
        if ((s32)(t42 + 1) < (s32)2) goto L_388ad4;
        t43 = *G<u32>(fr + 8);
        *G<u32>(fr + 8) = t43 + 1;
        r2 = t43 + 1;
        if ((s32)(t43 + 1) < (s32)2) goto L_388abc;
    }
    return r0;
}

// 0x388c8c: machine-generated draft
GFUNC(0x388c8c, u32, sub_388C8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_388d04{};
    const Frame fr(60);   // 60 bytes of locals
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 0) = 0;
    t3 = *G<u32>(fr + 0x14);
    r2 = (t2 * t3) + (r1 << 3);
    r3 = 0x4bae60;
    r12 = t1 + (((t2 * t3) + (r1 << 3)) << 2);
L_388cb8:
    t4 = *G<u32>(fr + 0x14);
    t5 = *G<u32>(fr + 0);
    t6 = *G<u16>(r0 + 0x1a);
    r2 = t4 + t5;
    r4 = t5;
    r5 = t6;
    if ((s32)(t4 + t5) < (s32)t6) {
        t7 = *G<u8>(r3 + (r4 << 3));
        *G<u32>(fr + 4) = t7 + 1;
        *G<u32>(fr + 8) = t7 + 3;
        r5 = r4 << 3;
        r2 = 0;
        r6 = t7 + 3;
        r9 = t7 + 2;
        r8 = r12 + t7;
        r4 = t7;
    L_388cf4:
        t8 = *G<u16>(r0 + 0x18);
        r4 = t8;
        r6 = r1 + r2;
        if ((s32)(r1 + r2) < (s32)t8) {
            t9 = *G<u8>(r3 + r2);
            t10 = *G<u8>((r0 + r5) + 0x380);
            t11 = *G<u8>((r0 + r5) + 0x3c0);
            t12 = *G<u8>((r0 + r5) + 0x400);
            *G<u8>(t9 + r8) = 0xff;
            t13 = *G<u8>(r3 + r2);
            *G<u8>((t13 + r12) + *G<u32>(fr + 4)) = usat(t12 + (u32)((s32)((u32)((s32)(s16)(t10) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            *G<u8>((*G<u8>(r3 + r2) + r12) + r9) = usat(t12 + (u32)((s32)(((u32)((s32)(s16)(t10) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t11) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            t16 = *G<u8>(r3 + r2);
            t17 = *G<u32>(fr + 8);
            *G<u8>((t16 + r12) + t17) = usat(t12 + (u32)((s32)((u32)((s32)(s16)(t11) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            cnd_388d04 = (s32)(r2 + 1) < (s32)8;
            r4 = t17;
            r11 = (u32)((s32)(s16)(t11) * (s32)(s16)(0xa497));
            r6 = t16 + r12;
            r14 = t13 + r12;
            r7 = usat(t12 + (u32)((s32)((u32)((s32)(s16)(t11) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            r10 = 0x59bb;
            r5 = r5 + 1;
            r2 = r2 + 1;
            if (cnd_388d04) goto L_388cf4;
        }
        t18 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t18 + 1;
        r2 = t18 + 1;
        if ((s32)(t18 + 1) < (s32)8) goto L_388cb8;
    }
    return r0;
}

// 0x388de0: machine-generated draft
GFUNC(0x388de0, u32, sub_388DE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_388eb4{};
    const Frame fr(84);   // 84 bytes of locals
    *G<u32>(fr + 36) = r0;
    *G<u32>(fr + 40) = r1;
    *G<u32>(fr + 44) = r2;
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 4) = 0;
    t3 = *G<u32>(fr + 0x2c);
    t4 = *G<u32>(fr + 0x28);
    r1 = (t2 * t3) + (t4 << 3);
    r6 = 0xff;
    r2 = 0x4bae60;
    r3 = t1 + (((t2 * t3) + (t4 << 3)) << 2);
L_388e14:
    *G<u32>(fr + 0) = 0;
    t5 = *G<u32>(fr + 4);
    t6 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 8) = t5 << 3;
    t7 = *G<u32>(fr + 4);
    *G<u32>(fr + 0xc) = t6 + (t7 << 3);
    r1 = t6 + (t7 << 3);
    r12 = t6;
L_388e38:
    t8 = *G<u32>(fr + 0xc);
    t9 = *G<u32>(fr + 0);
    t10 = *G<u16>(r0 + 0x1a);
    r1 = t8 + t9;
    r12 = t9;
    r4 = t10;
    if ((s32)(t8 + t9) < (s32)t10) {
        t11 = *G<u32>(fr + 0);
        t12 = *G<u32>(fr + 4);
        t13 = *G<u32>(fr + 8);
        t14 = *G<u32>(r0 + 0x38);
        t15 = *G<u32>(fr + 0);
        t16 = *G<u8>(r2 + (t11 << 3));
        *G<u32>(fr + 0x10) = (u32)((s32)t15 >> 1);
        *G<u32>(fr + 0x18) = (t16 + ((t13 * t14) << 2)) + 1;
        *G<u32>(fr + 0x1c) = (t16 + ((t13 * t14) << 2)) + 2;
        *G<u32>(fr + 0x20) = (t16 + ((t13 * t14) << 2)) + 3;
        *G<u32>(fr + 0x14) = (t16 + ((t13 * t14) << 2)) + r3;
        r1 = 0;
        r4 = (t11 + (t12 << 3)) << 3;
        r12 = (t16 + ((t13 * t14) << 2)) + r3;
        r5 = (t16 + ((t13 * t14) << 2)) + 3;
        r7 = t16;
    L_388ea0:
        t17 = *G<u32>(fr + 0x28);
        t18 = *G<u16>(r0 + 0x18);
        r12 = t17 + r1;
        r5 = t18;
        if ((s32)(t17 + r1) < (s32)t18) {
            t19 = *G<u32>(fr + 0x10);
            t20 = *G<u8>(r2 + r1);
            t21 = *G<u32>(fr + 4);
            t22 = *G<u8>((r0 + ((r1 + (t19 << 3)) + (t21 << 5))) + 0x380);
            t23 = *G<u8>((r0 + r4) + 0x400);
            t24 = *G<u8>((r0 + ((r1 + (t19 << 3)) + (t21 << 5))) + 0x3c0);
            *G<u8>(t20 + *G<u32>(fr + 0x14)) = r6;
            t26 = *G<u8>(r2 + r1);
            *G<u8>((t26 + r3) + *G<u32>(fr + 0x18)) = usat(t23 + (u32)((s32)((u32)((s32)(s16)(t22) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            t28 = *G<u8>(r2 + r1);
            *G<u8>((t28 + r3) + *G<u32>(fr + 0x1c)) = usat(t23 + (u32)((s32)(((u32)((s32)(s16)(t22) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t24) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            t30 = *G<u8>(r2 + r1);
            t31 = *G<u32>(fr + 0x20);
            *G<u8>((t30 + r3) + t31) = usat(t23 + (u32)((s32)((u32)((s32)(s16)(t24) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            cnd_388eb4 = (s32)(r1 + 1) < (s32)8;
            r12 = t31;
            r9 = usat(t23 + (u32)((s32)((u32)((s32)(s16)(t22) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            r10 = t26 + r3;
            r8 = usat(t23 + (u32)((s32)(((u32)((s32)(s16)(t22) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t24) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            r5 = usat(t23 + (u32)((s32)((u32)((s32)(s16)(t24) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            r11 = 0xa497;
            r14 = 0x59bb;
            r7 = t30 + r3;
            r4 = r4 + 1;
            r1 = r1 + 1;
            if (cnd_388eb4) goto L_388ea0;
        }
        t32 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t32 + 1;
        r1 = t32 + 1;
        if ((s32)(t32 + 1) < (s32)8) goto L_388e38;
    }
    t33 = *G<u32>(fr + 4);
    *G<u32>(fr + 4) = t33 + 1;
    r1 = t33 + 1;
    if ((s32)(t33 + 1) < (s32)2) goto L_388e14;
    return r0;
}

// 0x388fbc: machine-generated draft
GFUNC(0x388fbc, u32, sub_388FBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_389078{};
    const Frame fr(76);   // 76 bytes of locals
    *G<u32>(fr + 28) = r0;
    *G<u32>(fr + 32) = r1;
    *G<u32>(fr + 36) = r2;
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 4) = 0;
    t3 = *G<u32>(fr + 0x24);
    t4 = *G<u32>(fr + 0x20);
    r1 = (t2 * t3) + (t4 << 3);
    r6 = 0xff;
    r2 = 0x4bae60;
    r3 = t1 + (((t2 * t3) + (t4 << 3)) << 2);
L_388ff0:
    *G<u32>(fr + 0) = 0;
    t5 = *G<u32>(fr + 4);
    t6 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 8) = t6 + (t5 << 3);
    r1 = t6 + (t5 << 3);
    r12 = t6;
L_389008:
    t7 = *G<u32>(fr + 0x24);
    t8 = *G<u32>(fr + 0);
    t9 = *G<u16>(r0 + 0x1a);
    r1 = t7 + t8;
    r12 = t8;
    r4 = t9;
    if ((s32)(t7 + t8) < (s32)t9) {
        t10 = *G<u32>(fr + 4);
        t12 = *G<u8>(r2 + (*G<u32>(fr + 0) << 3));
        t13 = *G<u32>(fr + 4);
        *G<u32>(fr + 0x10) = (t12 + (t13 << 8)) + 1;
        *G<u32>(fr + 0x14) = (t12 + (t13 << 8)) + 2;
        *G<u32>(fr + 0x18) = (t12 + (t13 << 8)) + 3;
        *G<u32>(fr + 0xc) = (t12 + (t13 << 8)) + r3;
        r1 = 0;
        r4 = (r12 + (t10 << 3)) << 3;
        r5 = (t12 + (t13 << 8)) + 3;
        r12 = (t12 + (t13 << 8)) + r3;
    L_389064:
        t14 = *G<u32>(fr + 8);
        t15 = *G<u16>(r0 + 0x18);
        r12 = t14 + r1;
        r5 = t15;
        if ((s32)(t14 + r1) < (s32)t15) {
            t16 = *G<u32>(fr + 4);
            t17 = *G<u32>(fr + 0);
            t18 = *G<u8>(r2 + r1);
            t19 = *G<u8>((r0 + (((u32)((s32)r1 >> 1) + (t16 << 2)) + (t17 << 3))) + 0x380);
            t20 = *G<u8>((r0 + r4) + 0x400);
            t21 = *G<u8>((r0 + (((u32)((s32)r1 >> 1) + (t16 << 2)) + (t17 << 3))) + 0x3c0);
            *G<u8>(t18 + *G<u32>(fr + 0xc)) = r6;
            t23 = *G<u8>(r2 + r1);
            *G<u8>((t23 + r3) + *G<u32>(fr + 0x10)) = usat(t20 + (u32)((s32)((u32)((s32)(s16)(t19) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            t25 = *G<u8>(r2 + r1);
            *G<u8>((t25 + r3) + *G<u32>(fr + 0x14)) = usat(t20 + (u32)((s32)(((u32)((s32)(s16)(t19) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t21) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            t27 = *G<u8>(r2 + r1);
            t28 = *G<u32>(fr + 0x18);
            *G<u8>((t27 + r3) + t28) = usat(t20 + (u32)((s32)((u32)((s32)(s16)(t21) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            cnd_389078 = (s32)(r1 + 1) < (s32)8;
            r12 = t28;
            r5 = t27 + r3;
            r9 = usat(t20 + (u32)((s32)((u32)((s32)(s16)(t19) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            r10 = t20 + (u32)((s32)(((u32)((s32)(s16)(t19) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t21) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf);
            r8 = usat(t20 + (u32)((s32)((u32)((s32)(s16)(t21) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            r11 = 0xa497;
            r14 = 0x59bb;
            r7 = usat(t20 + (u32)((s32)(((u32)((s32)(s16)(t19) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t21) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            r4 = r4 + 1;
            r1 = r1 + 1;
            if (cnd_389078) goto L_389064;
        }
        t29 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t29 + 1;
        r1 = t29 + 1;
        if ((s32)(t29 + 1) < (s32)8) goto L_389008;
    }
    t30 = *G<u32>(fr + 4);
    *G<u32>(fr + 4) = t30 + 1;
    r1 = t30 + 1;
    if ((s32)(t30 + 1) < (s32)2) goto L_388ff0;
    return r0;
}

// 0x389184: machine-generated draft
GFUNC(0x389184, u32, sub_389184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_389294{};
    const Frame fr(120);   // 120 bytes of locals
    *G<u32>(fr + 72) = r0;
    *G<u32>(fr + 76) = r1;
    *G<u32>(fr + 80) = r2;
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 0xc) = 0;
    t3 = *G<u32>(fr + 0x50);
    t4 = *G<u32>(fr + 0x4c);
    r1 = (t2 * t3) + (t4 << 3);
    r5 = 0xff;
    r2 = 0x4bae60;
    r3 = t1 + (((t2 * t3) + (t4 << 3)) << 2);
L_3891b8:
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0x14) = *G<u32>(fr + 0xc) << 3;
    t6 = *G<u32>(fr + 0xc);
    t7 = *G<u32>(fr + 0x50);
    *G<u32>(fr + 0x20) = t7 + (t6 << 3);
    r1 = t7 + (t6 << 3);
    r12 = t7;
L_3891dc:
    *G<u32>(fr + 0) = 0;
    t8 = *G<u32>(fr + 0xc);
    t9 = *G<u32>(fr + 8);
    *G<u32>(fr + 0x24) = t9 + (t8 << 1);
    t10 = *G<u32>(fr + 0x4c);
    *G<u32>(fr + 0x18) = t10 + (t9 << 3);
    r1 = t10 + (t9 << 3);
    r12 = t10;
L_389204:
    t11 = *G<u32>(fr + 0x20);
    t12 = *G<u32>(fr + 0);
    t13 = *G<u16>(r0 + 0x1a);
    r1 = t11 + t12;
    r12 = t12;
    r4 = t13;
    if ((s32)(t11 + t12) < (s32)t13) {
        t14 = *G<u32>(r0 + 0x38);
        t15 = *G<u32>(fr + 0x14);
        t16 = *G<u32>(fr + 0x24);
        t17 = *G<u32>(fr + 0);
        t18 = *G<u32>(fr + 0);
        t19 = *G<u32>(fr + 8);
        t20 = *G<u32>(fr + 0);
        t21 = *G<u8>(r2 + (t18 << 3));
        *G<u32>(fr + 0x2c) = (u32)((s32)t20 >> 1);
        *G<u32>(fr + 0x30) = (t21 + (((t15 * t14) + (t19 << 6)) << 2)) + 1;
        *G<u32>(fr + 0x34) = (t21 + (((t15 * t14) + (t19 << 6)) << 2)) + 2;
        *G<u32>(fr + 0x38) = (t21 + (((t15 * t14) + (t19 << 6)) << 2)) + 3;
        *G<u32>(fr + 0x3c) = (t21 + (((t15 * t14) + (t19 << 6)) << 2)) + r3;
        r6 = (t21 + (((t15 * t14) + (t19 << 6)) << 2)) + 3;
        r12 = (t21 + (((t15 * t14) + (t19 << 6)) << 2)) + r3;
        r1 = 0;
        r4 = (t17 + (t16 << 3)) << 3;
        r7 = fr + 0x38;
    L_389280:
        t22 = *G<u32>(fr + 0x18);
        t23 = *G<u16>(r0 + 0x18);
        r12 = t22 + r1;
        r6 = t23;
        if ((s32)(t22 + r1) < (s32)t23) {
            t24 = *G<u32>(fr + 8);
            t25 = *G<u32>(fr + 0x2c);
            t26 = *G<u8>(r2 + r1);
            t28 = r0 + ((((u32)((s32)r1 >> 1) + (t24 << 2)) + (t25 << 3)) + (*G<u32>(fr + 0xc) << 5));
            t29 = *G<u8>(t28 + 0x380);
            t30 = *G<u8>((r0 + r4) + 0x400);
            t31 = *G<u8>(t28 + 0x3c0);
            *G<u8>(t26 + *G<u32>(fr + 0x3c)) = r5;
            t33 = *G<u8>(r2 + r1);
            *G<u8>((t33 + r3) + *G<u32>(fr + 0x30)) = usat(t30 + (u32)((s32)((u32)((s32)(s16)(t29) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            t35 = *G<u8>(r2 + r1);
            *G<u8>((t35 + r3) + *G<u32>(fr + 0x34)) = usat(t30 + (u32)((s32)(((u32)((s32)(s16)(t29) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t31) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            t37 = *G<u8>(r2 + r1);
            t38 = *G<u32>(fr + 0x38);
            *G<u8>((t37 + r3) + t38) = usat(t30 + (u32)((s32)((u32)((s32)(s16)(t31) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            cnd_389294 = (s32)(r1 + 1) < (s32)8;
            r12 = t38;
            r6 = usat(t30 + (u32)((s32)((u32)((s32)(s16)(t31) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            r9 = usat(t30 + (u32)((s32)((u32)((s32)(s16)(t29) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            r10 = t33 + r3;
            r8 = usat(t30 + (u32)((s32)(((u32)((s32)(s16)(t29) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t31) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
            r11 = 0xa497;
            r14 = 0x59bb;
            r7 = t37 + r3;
            r4 = r4 + 1;
            r1 = r1 + 1;
            if (cnd_389294) goto L_389280;
        }
        t39 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t39 + 1;
        r1 = t39 + 1;
        if ((s32)(t39 + 1) < (s32)8) goto L_389204;
    }
    t40 = *G<u32>(fr + 8);
    *G<u32>(fr + 8) = t40 + 1;
    r1 = t40 + 1;
    if ((s32)(t40 + 1) < (s32)2) goto L_3891dc;
    t41 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0xc) = t41 + 1;
    r1 = t41 + 1;
    if ((s32)(t41 + 1) < (s32)2) goto L_3891b8;
    return r0;
}

// 0x3893bc: machine-generated draft
GFUNC(0x3893bc, u32, sub_3893BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3894a0{};
    const Frame fr(108);   // 108 bytes of locals
    *G<u32>(fr + 60) = r0;
    *G<u32>(fr + 64) = r1;
    *G<u32>(fr + 68) = r2;
    t1 = *G<u8>(r0 + 0x4d);
    t2 = *G<u32>(fr + 0x44);
    *G<u32>(fr + 4) = t1;
    t3 = *G<u32>(fr + 0x44);
    r4 = 1;
    r2 = t3;
    r3 = asrr(r1, t1);
    r12 = asrr(t2, t1);
    r5 = lslr(asrr(t2, t1), t1);
    r7 = lslr(1, t1);
    if (lslr(asrr(t2, t1), t1) == t3) {
        t4 = *G<u32>(fr + 4);
        r4 = t4;
        r2 = lslr(r3, t4);
        if (lslr(r3, t4) == r1) {
            t5 = *G<u32>(r0 + 0x38);
            t6 = *G<u32>(r0 + 0x14);
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr + 0xc) = r3 & 7;
            *G<u32>(fr + 0x18) = r12 & 7;
            t7 = (t6 + ((((r12 & 0xfffffff8) * t5) + ((r3 & 0xfffffff8) << 3)) << 2)) + 1;
            *G<u32>(fr + 0x30) = t7;
            t8 = (t6 + ((((r12 & 0xfffffff8) * t5) + ((r3 & 0xfffffff8) << 3)) << 2)) + 2;
            *G<u32>(fr + 0x34) = t8;
            t9 = (t6 + ((((r12 & 0xfffffff8) * t5) + ((r3 & 0xfffffff8) << 3)) << 2)) + 3;
            *G<u32>(fr + 0x28) = t9;
            r4 = t6 + ((((r12 & 0xfffffff8) * t5) + ((r3 & 0xfffffff8) << 3)) << 2);
            r5 = t6;
            r2 = t9;
            r6 = r12 & 0xfffffff8;
            r8 = r3 & 0xfffffff8;
            r3 = 0x4bae60;
        L_389450:
            t10 = *G<u32>(fr + 0x44);
            t11 = *G<u32>(fr + 8);
            t12 = *G<u16>(r0 + 0x1a);
            r2 = t10 + t11;
            r12 = t11;
            r5 = t12;
            if ((s32)(t10 + t11) < (s32)t12) {
                t13 = *G<u32>(fr + 4);
                t14 = *G<u32>(fr + 0x18);
                t15 = *G<u32>(fr + 8);
                r2 = *G<u32>(fr + 0xc) + ((asrr(r12, t13) + t14) << 3);
                r5 = asrr(r12, t13) + t14;
                r6 = t15 << 3;
                r12 = 0;
            L_389490:
                t17 = *G<u16>(r0 + 0x18);
                r5 = t17;
                r8 = r1 + r12;
                if ((s32)(r1 + r12) < (s32)t17) {
                    t18 = *G<u8>(r3 + r2);
                    t19 = *G<u8>((r0 + r6) + 0x380);
                    t20 = *G<u8>((r0 + r6) + 0x3c0);
                    t21 = *G<u8>((r0 + r6) + 0x400);
                    *G<u8>(r4 + t18) = 0xff;
                    t22 = *G<u8>(r3 + r2);
                    *G<u8>(t22 + *G<u32>(fr + 0x30)) = usat(t21 + (u32)((s32)((u32)((s32)(s16)(t19) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
                    t24 = *G<u8>(r3 + r2);
                    *G<u8>(t24 + *G<u32>(fr + 0x34)) = usat(t21 + (u32)((s32)(((u32)((s32)(s16)(t19) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t20) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
                    t26 = *G<u8>(r3 + r2);
                    t27 = *G<u32>(fr + 0x28);
                    *G<u8>(t26 + t27) = usat(t21 + (u32)((s32)((u32)((s32)(s16)(t20) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
                    cnd_3894a0 = (s32)(r12 + r7) < (s32)8;
                    r5 = t27;
                    r11 = usat(t21 + (u32)((s32)(((u32)((s32)(s16)(t19) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t20) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
                    r8 = t26;
                    r14 = usat(t21 + (u32)((s32)((u32)((s32)(s16)(t19) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
                    r9 = usat(t21 + (u32)((s32)((u32)((s32)(s16)(t20) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
                    r10 = 0x59bb;
                    r12 = r12 + r7;
                    r6 = r6 + r7;
                    r2 = r2 + 1;
                    if (cnd_3894a0) goto L_389490;
                }
                t28 = *G<u32>(fr + 8);
                *G<u32>(fr + 8) = t28 + r7;
                r2 = t28 + r7;
                if ((s32)(t28 + r7) < (s32)8) goto L_389450;
            }
        }
    }
    return r0;
}

// 0x389578: machine-generated draft
GFUNC(0x389578, u32, sub_389578, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_389678{}, cnd_389754{};
    const Frame fr(124);   // 124 bytes of locals
    *G<u32>(fr + 76) = r0;
    *G<u32>(fr + 80) = r1;
    *G<u32>(fr + 84) = r2;
    t1 = *G<u8>(r0 + 0x4d);
    *G<u32>(fr + 0x14) = t1;
    *G<u32>(fr + 0x20) = lsrr(8, t1);
    t2 = *G<u32>(fr + 0x54);
    r12 = t2;
    r4 = lslr(asrr(r1, t1), t1);
    r2 = asrr(t2, t1);
    r3 = asrr(r1, t1);
    r7 = lslr(1, t1);
    if (lslr(asrr(r1, t1), t1) == r1) {
        t3 = *G<u32>(r0 + 0x38);
        t4 = *G<u32>(r0 + 0x14);
        *G<u32>(fr + 0x24) = r3 & 7;
        *G<u32>(fr + 0x34) = r2 & 7;
        *G<u32>(fr + 0x38) = t4 + ((((r2 & 0xfffffff8) * t3) + ((r3 & 0xfffffff8) << 3)) << 2);
        t5 = (t4 + ((((r2 & 0xfffffff8) * t3) + ((r3 & 0xfffffff8) << 3)) << 2)) + 1;
        *G<u32>(fr + 0x28) = t5;
        *G<u32>(fr + 0x2c) = *G<u32>(fr + 0x38) + 2;
        t7 = *G<u32>(fr + 0x38);
        *G<u32>(fr + 0x44) = t7 + 3;
        r5 = t3;
        r8 = r3 & 0xfffffff8;
        r6 = t4;
        r12 = r2 & 0xfffffff8;
        r4 = 0;
        r3 = 0x4bae60;
        r2 = t7 + 3;
    L_38960c:
        *G<u32>(fr + 0) = 0;
        t8 = *G<u32>(fr + 0x54);
        *G<u32>(fr + 0x18) = t8 + (r4 << 3);
        r2 = t8 + (r4 << 3);
    L_389620:
        t9 = *G<u32>(fr + 0x18);
        t10 = *G<u32>(fr + 0);
        t11 = *G<u16>(r0 + 0x1a);
        r2 = t9 + t10;
        r12 = t10;
        r5 = t11;
        if ((s32)(t9 + t10) < (s32)t11) {
            t12 = *G<u32>(fr + 0x14);
            t13 = *G<u32>(fr + 0x34);
            t14 = *G<u32>(fr + 0x24);
            t15 = *G<u32>(fr + 0);
            *G<u32>(fr + 0x1c) = (u32)((s32)t15 >> 1);
            r5 = (u32)((s32)t15 >> 1);
            r2 = t14 + ((asrr((r12 + (r4 << 3)), t12) + t13) << 3);
            r6 = (r12 + (r4 << 3)) << 3;
            r12 = 0;
        L_389668:
            t16 = *G<u16>(r0 + 0x18);
            r5 = t16;
            r8 = r1 + r12;
            if ((s32)(r1 + r12) < (s32)t16) {
                t17 = *G<u32>(fr + 0x1c);
                t18 = *G<u8>(r3 + r2);
                t19 = *G<u32>(fr + 0x38);
                t20 = *G<u8>((((r12 + (t17 << 3)) + (r4 << 5)) + r0) + 0x3c0);
                t21 = *G<u8>((r0 + r6) + 0x400);
                t22 = *G<u8>((((r12 + (t17 << 3)) + (r4 << 5)) + r0) + 0x380);
                *G<u8>(t19 + t18) = 0xff;
                t23 = *G<u8>(r3 + r2);
                *G<u8>(t23 + *G<u32>(fr + 0x28)) = usat(t21 + (u32)((s32)((u32)((s32)(s16)(t22) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
                t25 = *G<u8>(r3 + r2);
                *G<u8>(t25 + *G<u32>(fr + 0x2c)) = usat(t21 + (u32)((s32)(((u32)((s32)(s16)(t22) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t20) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
                t27 = *G<u8>(r3 + r2);
                t28 = *G<u32>(fr + 0x44);
                *G<u8>(t27 + t28) = usat(t21 + (u32)((s32)((u32)((s32)(s16)(t20) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
                cnd_389678 = (s32)(r12 + r7) < (s32)8;
                r5 = t28;
                r14 = t23;
                r11 = usat(t21 + (u32)((s32)(((u32)((s32)(s16)(t22) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t20) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
                r10 = 0x59bb;
                r8 = t27;
                r9 = usat(t21 + (u32)((s32)((u32)((s32)(s16)(t20) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
                r12 = r12 + r7;
                r6 = r6 + r7;
                r2 = r2 + 1;
                if (cnd_389678) goto L_389668;
            }
            t29 = *G<u32>(fr + 0);
            *G<u32>(fr + 0) = t29 + r7;
            r2 = t29 + r7;
            if ((s32)(t29 + r7) < (s32)8) goto L_389620;
        }
        t30 = *G<u32>(fr + 0x20);
        r2 = t30;
        if (t30 != 0) {
            cnd_389754 = (s32)(r4 + 1) < (s32)2;
            r4 = r4 + 1;
            if (cnd_389754) goto L_38960c;
        }
    }
    return r0;
}

// 0x38977c: machine-generated draft
GFUNC(0x38977c, u32, sub_38977C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_389884{}, cnd_389944{};
    const Frame fr(120);   // 120 bytes of locals
    *G<u32>(fr + 72) = r0;
    *G<u32>(fr + 76) = r1;
    *G<u32>(fr + 80) = r2;
    t1 = *G<u8>(r0 + 0x4d);
    t2 = *G<u32>(fr + 0x50);
    *G<u32>(fr + 0x18) = t1;
    *G<u32>(fr + 0x1c) = lsrr(8, t1);
    t3 = *G<u32>(fr + 0x4c);
    t4 = *G<u32>(fr + 0x50);
    r3 = t4;
    r4 = fr + 0x18;
    r12 = lslr(asrr(t2, t1), t1);
    r1 = asrr(t3, t1);
    r2 = asrr(t2, t1);
    r6 = lslr(1, t1);
    if (lslr(asrr(t2, t1), t1) == t4) {
        t5 = *G<u32>(r0 + 0x38);
        t6 = *G<u32>(r0 + 0x14);
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0x28) = r1 & 7;
        *G<u32>(fr + 0x10) = r2 & 7;
        *G<u32>(fr + 0x2c) = t6 + ((((r2 & 0xfffffff8) * t5) + ((r1 & 0xfffffff8) << 3)) << 2);
        t7 = (t6 + ((((r2 & 0xfffffff8) * t5) + ((r1 & 0xfffffff8) << 3)) << 2)) + 1;
        *G<u32>(fr + 0x38) = t7;
        *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x2c) + 2;
        t9 = *G<u32>(fr + 0x2c);
        *G<u32>(fr + 0x40) = t9 + 3;
        r12 = t5;
        r4 = t6;
        r7 = r2 & 0xfffffff8;
        r3 = 0x4bae60;
        r5 = r1 & 0xfffffff8;
        r1 = t9 + 3;
    L_38981c:
        t10 = *G<u32>(fr + 8);
        t11 = *G<u32>(fr + 0x4c);
        r2 = t10;
        r12 = t11;
        r1 = 0;
        r9 = t11 + (t10 << 3);
    L_38982c:
        t12 = *G<u32>(fr + 0x50);
        t13 = *G<u16>(r0 + 0x1a);
        r2 = t12 + r1;
        r12 = t13;
        if ((s32)(t12 + r1) < (s32)t13) {
            t14 = *G<u32>(fr + 0x18);
            t15 = *G<u32>(fr + 8);
            t16 = *G<u32>(fr + 0x10);
            t17 = *G<u32>(fr + 0x28);
            t18 = *G<u32>(fr + 8);
            t19 = *G<u32>(fr + 0x1c);
            r2 = (t18 * t19) + (t17 + ((asrr(r1, t14) + t16) << 3));
            r12 = 0;
            r5 = (r1 + (t15 << 3)) << 3;
            r4 = t19;
            r7 = t17 + ((asrr(r1, t14) + t16) << 3);
        L_389874:
            t20 = *G<u16>(r0 + 0x18);
            r4 = t20;
            r7 = r9 + r12;
            if ((s32)(r9 + r12) < (s32)t20) {
                t21 = *G<u32>(fr + 8);
                t22 = *G<u8>(r3 + r2);
                t23 = *G<u32>(fr + 0x2c);
                t24 = *G<u8>(((((u32)((s32)r12 >> 1) + (t21 << 2)) + (r1 << 3)) + r0) + 0x3c0);
                t25 = *G<u8>((r0 + r5) + 0x400);
                t26 = *G<u8>(((((u32)((s32)r12 >> 1) + (t21 << 2)) + (r1 << 3)) + r0) + 0x380);
                *G<u8>(t23 + t22) = 0xff;
                t27 = *G<u8>(r3 + r2);
                *G<u8>(t27 + *G<u32>(fr + 0x38)) = usat(t25 + (u32)((s32)((u32)((s32)(s16)(t26) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
                t29 = *G<u8>(r3 + r2);
                *G<u8>(t29 + *G<u32>(fr + 0x3c)) = usat(t25 + (u32)((s32)(((u32)((s32)(s16)(t26) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t24) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
                t31 = *G<u8>(r3 + r2);
                t32 = *G<u32>(fr + 0x40);
                *G<u8>(t31 + t32) = usat(t25 + (u32)((s32)((u32)((s32)(s16)(t24) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
                cnd_389884 = (s32)(r12 + r6) < (s32)8;
                r4 = t32;
                r7 = t31;
                r14 = t27;
                r11 = usat(t25 + (u32)((s32)(((u32)((s32)(s16)(t26) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t24) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf), 8);
                r8 = usat(t25 + (u32)((s32)((u32)((s32)(s16)(t24) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
                r10 = 0x59bb;
                r12 = r12 + r6;
                r5 = r5 + r6;
                r2 = r2 + 1;
                if (cnd_389884) goto L_389874;
            }
            cnd_389944 = (s32)(r1 + r6) < (s32)8;
            r1 = r1 + r6;
            if (cnd_389944) goto L_38982c;
        }
        t33 = *G<u32>(fr + 0x1c);
        r1 = t33;
        if (t33 != 0) {
            t34 = *G<u32>(fr + 8);
            *G<u32>(fr + 8) = t34 + 1;
            r1 = t34 + 1;
            if ((s32)(t34 + 1) < (s32)2) goto L_38981c;
        }
    }
    return r0;
}

// 0x38998c: machine-generated draft
GFUNC(0x38998c, u32, sub_38998C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t6{}, t9{};
    bool cnd_389ae4{};
    const Frame fr(136);   // 136 bytes of locals
    *G<u32>(fr + 88) = r0;
    *G<u32>(fr + 92) = r1;
    *G<u32>(fr + 96) = r2;
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 0xc) = 0;
    t3 = *G<u8>(r0 + 0x4d);
    t4 = *G<u32>(fr + 0x60);
    t5 = *G<u32>(fr + 0x5c);
    *G<u32>(fr + 0x3c) = t3;
    *G<u32>(fr + 0x18) = lsrr(8, t3);
    *G<u32>(fr + 4) = lslr(1, t3);
    *G<u32>(fr + 0x2c) = asrr(t5, t3) & 7;
    *G<u32>(fr + 0x30) = asrr(t4, t3) & 7;
    t6 = t1 + ((((asrr(t4, t3) & 0xfffffff8) * t2) + ((asrr(t5, t3) & 0xfffffff8) << 3)) << 2);
    *G<u32>(fr + 0x34) = t6;
    *G<u32>(fr + 0x48) = *G<u32>(fr + 0x34) + 1;
    *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x34) + 2;
    t9 = *G<u32>(fr + 0x34);
    *G<u32>(fr + 0x50) = t9 + 3;
    r1 = 0x4bae60;
    r5 = 0xff;
    r12 = 1;
    r4 = t1;
    r6 = asrr(t5, t3) & 0xfffffff8;
    r2 = t9 + 3;
    r3 = asrr(t5, t3);
    r7 = asrr(t4, t3) & 0xfffffff8;
L_389a28:
    *G<u32>(fr + 8) = 0;
    t10 = *G<u32>(fr + 0xc);
    t11 = *G<u32>(fr + 0x60);
    *G<u32>(fr + 0x20) = t11 + (t10 << 3);
    r2 = t11 + (t10 << 3);
    r3 = t11;
L_389a40:
    *G<u32>(fr + 0) = 0;
    t12 = *G<u32>(fr + 0xc);
    t13 = *G<u32>(fr + 8);
    *G<u32>(fr + 0x1c) = t13 + (t12 << 1);
    t14 = *G<u32>(fr + 0x5c);
    *G<u32>(fr + 0x24) = t14 + (t13 << 3);
    r2 = t14 + (t13 << 3);
    r3 = t14;
L_389a68:
    t15 = *G<u32>(fr + 0x20);
    t16 = *G<u32>(fr + 0);
    t17 = *G<u16>(r0 + 0x1a);
    r2 = t15 + t16;
    r3 = t16;
    r12 = t17;
    if ((s32)(t15 + t16) < (s32)t17) {
        t18 = *G<u32>(fr + 0xc);
        t19 = *G<u32>(fr + 0x1c);
        t20 = *G<u32>(fr + 0);
        t21 = *G<u32>(fr + 0x3c);
        t22 = *G<u32>(fr + 0x30);
        t23 = *G<u32>(fr + 0x2c);
        t24 = *G<u32>(fr + 0x18);
        t26 = (*G<u32>(fr + 8) * t24) + (t23 + ((asrr((r3 + (t18 << 3)), t21) + t22) << 3));
        t27 = *G<u32>(fr + 0);
        *G<u32>(fr + 0x40) = (u32)((s32)t27 >> 1);
        r2 = t26;
        r4 = (t20 + (t19 << 3)) << 3;
        r12 = (u32)((s32)t27 >> 1);
        r6 = t23 + ((asrr((r3 + (t18 << 3)), t21) + t22) << 3);
        r3 = 0;
    L_389ad0:
        t28 = *G<u32>(fr + 0x24);
        t29 = *G<u16>(r0 + 0x18);
        r12 = t28 + r3;
        r6 = t29;
        if ((s32)(t28 + r3) < (s32)t29) {
            t30 = *G<u32>(fr + 8);
            t31 = *G<u32>(fr + 0x40);
            t32 = *G<u8>(r1 + r2);
            t34 = r0 + ((((u32)((s32)r3 >> 1) + (t30 << 2)) + (t31 << 3)) + (*G<u32>(fr + 0xc) << 5));
            t35 = *G<u8>(t34 + 0x380);
            t36 = *G<u8>((r0 + r4) + 0x400);
            t37 = *G<u8>(t34 + 0x3c0);
            *G<u8>(*G<u32>(fr + 0x34) + t32) = r5;
            t39 = *G<u8>(r1 + r2);
            *G<u8>(t39 + *G<u32>(fr + 0x48)) = usat(t36 + (u32)((s32)((u32)((s32)(s16)(t35) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            t41 = *G<u32>(fr + 4);
            t42 = *G<u8>(r1 + r2);
            *G<u8>(t42 + *G<u32>(fr + 0x4c)) = usat(t36 + (u32)((s32)(((u32)((s32)(s16)(t37) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t35) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf), 8);
            t44 = *G<u8>(r1 + r2);
            t45 = *G<u32>(fr + 0x50);
            *G<u8>(t44 + t45) = usat(t36 + (u32)((s32)((u32)((s32)(s16)(t37) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            cnd_389ae4 = (s32)(r3 + t41) < (s32)8;
            r12 = t45;
            r6 = t44;
            r9 = usat(t36 + (u32)((s32)((u32)((s32)(s16)(t35) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe), 8);
            r10 = (u32)((s32)(s16)(t35) * (s32)(s16)(0xffffd3f3));
            r8 = usat(t36 + (u32)((s32)((u32)((s32)(s16)(t37) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe), 8);
            r11 = 0xa497;
            r14 = 0x59bb;
            r7 = t42;
            r3 = r3 + t41;
            r4 = r4 + t41;
            r2 = r2 + 1;
            if (cnd_389ae4) goto L_389ad0;
        }
        t46 = *G<u32>(fr + 0);
        t47 = *G<u32>(fr + 4);
        *G<u32>(fr + 0) = t46 + t47;
        r2 = t46 + t47;
        r3 = t47;
        if ((s32)(t46 + t47) < (s32)8) goto L_389a68;
    }
    t48 = *G<u32>(fr + 0x18);
    r2 = t48;
    if (t48 != 0) {
        t49 = *G<u32>(fr + 8);
        *G<u32>(fr + 8) = t49 + 1;
        r2 = t49 + 1;
        if ((s32)(t49 + 1) < (s32)2) goto L_389a40;
        t50 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0xc) = t50 + 1;
        r2 = t50 + 1;
        if ((s32)(t50 + 1) < (s32)2) goto L_389a28;
    }
    return r0;
}

// 0x389c14: machine-generated draft
GFUNC(0x389c14, u32, sub_389C14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_389c6c{}, cnd_389d00{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    t1 = *G<u32>(r0 + 0x38);
    t2 = *G<u32>(fr + 8);
    t3 = *G<u32>(r0 + 0x14);
    r3 = 0;
    r4 = t1;
    r2 = ((t1 * t2) << 1) + (r1 << 4);
    r12 = t3;
    r8 = (((t1 * t2) << 1) + (r1 << 4)) + t3;
L_389c38:
    t4 = *G<u32>(fr + 8);
    t5 = *G<u16>(r0 + 0x1a);
    r2 = t4 + r3;
    r12 = t5;
    if ((s32)(t4 + r3) < (s32)t5) {
        t6 = *G<u8>(0x4bade0 + (r3 << 3));
        r12 = 0x4bade0;
        r2 = 0;
        r4 = r3 << 3;
        r7 = t6;
    L_389c5c:
        t7 = *G<u16>(r0 + 0x18);
        r12 = t7;
        r5 = r1 + r2;
        if ((s32)(r1 + r2) < (s32)t7) {
            t8 = *G<u8>((r0 + r4) + 0x3c0);
            t9 = *G<u8>(0x4bade0 + r2);
            t10 = *G<u8>((r0 + r4) + 0x380);
            t11 = *G<u8>((r0 + r4) + 0x400);
            t12 = (usat((u32)((s32)(t11 + (u32)((s32)((u32)((s32)(s16)(t8) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe)) >> 3), 5) << 0xb) | (usat((u32)((s32)(t11 + (u32)((s32)(((u32)((s32)(s16)(t10) * (s32)(s16)(0xffffd3f3)) + (u32)((s32)(s16)(t8) * (s32)(s16)(0xa497))) + 0x43fb00) >> 0xf)) >> 2), 6) << 5);
            *G<u16>(r8 + ((t9 + r7) << 1)) = t12 | usat((u32)((s32)(t11 + (u32)((s32)((u32)((s32)(s16)(t10) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5);
            cnd_389c6c = (s32)(r2 + 1) < (s32)8;
            r12 = t12 | usat((u32)((s32)(t11 + (u32)((s32)((u32)((s32)(s16)(t10) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5);
            r5 = r8 + ((t9 + r7) << 1);
            r6 = t11 + (u32)((s32)((u32)((s32)(s16)(t10) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe);
            r10 = usat((u32)((s32)(t11 + (u32)((s32)((u32)((s32)(s16)(t8) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe)) >> 3), 5) << 0xb;
            r14 = (u32)((s32)(s16)(t10) * (s32)(s16)(0x7169));
            r9 = t9;
            r11 = (u32)((s32)(s16)(t10) * (s32)(s16)(0xffffd3f3));
            r2 = r2 + 1;
            r4 = r4 + 1;
            if (cnd_389c6c) goto L_389c5c;
        }
        cnd_389d00 = (s32)(r3 + 1) < (s32)8;
        r3 = r3 + 1;
        if (cnd_389d00) goto L_389c38;
    }
    return r0;
}

// 0x389d28: machine-generated draft
GFUNC(0x389d28, u32, sub_389D28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_389dcc{}, cnd_389e88{};
    const Frame fr(68);   // 68 bytes of locals
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    t1 = *G<u32>(r0 + 0x38);
    t2 = *G<u32>(fr + 0x1c);
    t3 = *G<u32>(r0 + 0x14);
    *G<u32>(fr + 8) = (((t1 * t2) << 1) + (r1 << 4)) + t3;
    r3 = 0;
    r4 = t1;
    r2 = (((t1 * t2) << 1) + (r1 << 4)) + t3;
    r12 = t3;
L_389d54:
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 0xc) = r3 << 3;
    t4 = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 4) = t4 + (r3 << 3);
    r2 = t4 + (r3 << 3);
L_389d70:
    t5 = *G<u32>(fr + 4);
    t6 = *G<u32>(fr + 0);
    t7 = *G<u16>(r0 + 0x1a);
    r2 = t5 + t6;
    r12 = t6;
    r4 = t7;
    if ((s32)(t5 + t6) < (s32)t7) {
        t8 = *G<u32>(fr + 0);
        t9 = *G<u32>(r0 + 0x38);
        t10 = *G<u32>(fr + 0xc);
        t11 = *G<u32>(fr + 0);
        t12 = *G<u8>(0x4bade0 + (t8 << 3));
        *G<u32>(fr + 0x10) = (u32)((s32)t11 >> 1);
        r2 = 0;
        r12 = (u32)((s32)t11 >> 1);
        r6 = t9;
        r5 = t10;
        r7 = (t10 * t9) + t12;
        r4 = (t8 + (r3 << 3)) << 3;
    L_389dbc:
        t13 = *G<u16>(r0 + 0x18);
        r12 = t13;
        r5 = r1 + r2;
        if ((s32)(r1 + r2) < (s32)t13) {
            t14 = *G<u32>(fr + 0x10);
            t15 = *G<u8>((((r2 + (t14 << 3)) + (r3 << 5)) + r0) + 0x380);
            t16 = *G<u8>((((r2 + (t14 << 3)) + (r3 << 5)) + r0) + 0x3c0);
            t17 = *G<u8>(0x4bade0 + r2);
            t18 = *G<u8>((r0 + r4) + 0x400);
            t19 = *G<u32>(fr + 8);
            t20 = (usat((u32)((s32)(t18 + (u32)((s32)((u32)((s32)(s16)(t16) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe)) >> 3), 5) << 0xb) | (usat((u32)((s32)(t18 + (u32)((s32)(((u32)((s32)(s16)(t16) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t15) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf)) >> 2), 6) << 5);
            *G<u16>(t19 + ((t17 + r7) << 1)) = t20 | usat((u32)((s32)(t18 + (u32)((s32)((u32)((s32)(s16)(t15) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5);
            cnd_389dcc = (s32)(r2 + 1) < (s32)8;
            r12 = t20 | usat((u32)((s32)(t18 + (u32)((s32)((u32)((s32)(s16)(t15) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5);
            r10 = (u32)((s32)(s16)(t16) * (s32)(s16)(0x59bb)) - 0x2cbd80;
            r11 = (u32)((s32)(s16)(t16) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t15) * (s32)(s16)(0xffffd3f3));
            r9 = usat((u32)((s32)(t18 + (u32)((s32)((u32)((s32)(s16)(t16) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe)) >> 3), 5) << 0xb;
            r8 = t18 + (u32)((s32)((u32)((s32)(s16)(t15) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe);
            r5 = usat((u32)((s32)(t18 + (u32)((s32)((u32)((s32)(s16)(t15) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5);
            r6 = t19 + ((t17 + r7) << 1);
            r14 = 0x7169;
            r2 = r2 + 1;
            r4 = r4 + 1;
            if (cnd_389dcc) goto L_389dbc;
        }
        t21 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t21 + 1;
        r2 = t21 + 1;
        if ((s32)(t21 + 1) < (s32)8) goto L_389d70;
    }
    cnd_389e88 = (s32)(r3 + 1) < (s32)2;
    r3 = r3 + 1;
    if (cnd_389e88) goto L_389d54;
    return r0;
}

// 0x389eb0: machine-generated draft
GFUNC(0x389eb0, u32, sub_389EB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_389f2c{}, cnd_389fd8{}, cnd_389fe4{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = r2;
    t1 = *G<u32>(r0 + 0x38);
    t2 = *G<u32>(fr + 0x10);
    t3 = *G<u32>(r0 + 0x14);
    t4 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0) = (((t1 * t2) << 1) + (t4 << 4)) + t3;
    r2 = 0;
    r12 = (t1 * t2) << 1;
    r1 = (((t1 * t2) << 1) + (t4 << 4)) + t3;
    r3 = t3;
L_389ee0:
    t5 = *G<u32>(fr + 0xc);
    r3 = t5;
    r1 = 0;
    r7 = t5 + (r2 << 3);
L_389eec:
    t6 = *G<u32>(fr + 0x10);
    t7 = *G<u16>(r0 + 0x1a);
    r3 = t6 + r1;
    r12 = t7;
    if ((s32)(t6 + r1) < (s32)t7) {
        t8 = *G<u8>(0x4bade0 + (r1 << 3));
        *G<u32>(fr + 4) = t8 + (r2 << 6);
        r12 = 0x4bade0;
        r4 = (r1 + (r2 << 3)) << 3;
        r3 = 0;
        r5 = t8 + (r2 << 6);
    L_389f1c:
        t9 = *G<u16>(r0 + 0x18);
        r12 = t9;
        r5 = r7 + r3;
        if ((s32)(r7 + r3) < (s32)t9) {
            t10 = *G<u8>((r0 + (((u32)((s32)r3 >> 1) + (r2 << 2)) + (r1 << 3))) + 0x380);
            t11 = *G<u8>((r0 + (((u32)((s32)r3 >> 1) + (r2 << 2)) + (r1 << 3))) + 0x3c0);
            t12 = *G<u8>((r0 + r4) + 0x400);
            t13 = *G<u8>(0x4bade0 + r3);
            t14 = *G<u32>(fr + 4);
            t15 = *G<u32>(fr + 0);
            t16 = (usat((u32)((s32)(t12 + (u32)((s32)((u32)((s32)(s16)(t11) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe)) >> 3), 5) << 0xb) | (usat((u32)((s32)(t12 + (u32)((s32)(((u32)((s32)(s16)(t11) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t10) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf)) >> 2), 6) << 5);
            *G<u16>(t15 + ((t14 + t13) << 1)) = usat((u32)((s32)(t12 + (u32)((s32)((u32)((s32)(s16)(t10) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5) | t16;
            cnd_389f2c = (s32)(r3 + 1) < (s32)8;
            r12 = usat((u32)((s32)(t12 + (u32)((s32)((u32)((s32)(s16)(t10) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5) | t16;
            r6 = t12 + (u32)((s32)((u32)((s32)(s16)(t10) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe);
            r9 = (u32)((s32)(s16)(t10) * (s32)(s16)(0x7169)) - 0x389480;
            r5 = t16;
            r11 = t14 + t13;
            r10 = t12 + (u32)((s32)(((u32)((s32)(s16)(t11) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t10) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf);
            r14 = 0x7169;
            r8 = t15 + ((t14 + t13) << 1);
            r3 = r3 + 1;
            r4 = r4 + 1;
            if (cnd_389f2c) goto L_389f1c;
        }
        cnd_389fd8 = (s32)(r1 + 1) < (s32)8;
        r1 = r1 + 1;
        if (cnd_389fd8) goto L_389eec;
    }
    cnd_389fe4 = (s32)(r2 + 1) < (s32)2;
    r2 = r2 + 1;
    if (cnd_389fe4) goto L_389ee0;
    return r0;
}

// 0x38a00c: machine-generated draft
GFUNC(0x38a00c, u32, sub_38A00C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_38a0e0{}, cnd_38a1a8{};
    const Frame fr(76);   // 76 bytes of locals
    *G<u32>(fr + 28) = r0;
    *G<u32>(fr + 32) = r1;
    *G<u32>(fr + 36) = r2;
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 0x10) = 0;
    t3 = *G<u32>(fr + 0x24);
    t4 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x14) = (((t2 * t3) << 1) + (t4 << 4)) + t1;
    r1 = (((t2 * t3) << 1) + (t4 << 4)) + t1;
    r2 = t1;
    r3 = (t2 * t3) << 1;
L_38a040:
    t5 = *G<u32>(fr + 0x10);
    t6 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 4) = t5 << 3;
    t7 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0xc) = t6 + (t7 << 3);
    r1 = t6 + (t7 << 3);
    r3 = t6;
    r2 = 0;
L_38a060:
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 8) = r2 + (*G<u32>(fr + 0x10) << 1);
    t9 = *G<u32>(fr + 0x20);
    r1 = t9;
    r6 = t9 + (r2 << 3);
L_38a07c:
    t10 = *G<u32>(fr + 0xc);
    t11 = *G<u32>(fr + 0);
    t12 = *G<u16>(r0 + 0x1a);
    r1 = t10 + t11;
    r3 = t11;
    r12 = t12;
    if ((s32)(t10 + t11) < (s32)t12) {
        t13 = *G<u32>(fr + 8);
        t14 = *G<u32>(fr + 0);
        t15 = *G<u32>(r0 + 0x38);
        t16 = *G<u32>(fr + 0);
        t17 = *G<u32>(fr + 4);
        t18 = *G<u8>(0x4bade0 + (t16 << 3));
        t19 = *G<u32>(fr + 0);
        *G<u32>(fr + 0x18) = (u32)((s32)t19 >> 1);
        r1 = 0;
        r12 = (t14 + (t13 << 3)) << 3;
        r4 = 0x4bade0;
        r5 = t15;
        r3 = (u32)((s32)t19 >> 1);
        r7 = ((t17 * t15) + t18) + (r2 << 6);
    L_38a0d0:
        t20 = *G<u16>(r0 + 0x18);
        r3 = t20;
        r4 = r6 + r1;
        if ((s32)(r6 + r1) < (s32)t20) {
            t21 = *G<u32>(fr + 0x18);
            t23 = r0 + ((((u32)((s32)r1 >> 1) + (r2 << 2)) + (t21 << 3)) + (*G<u32>(fr + 0x10) << 5));
            t24 = *G<u8>(t23 + 0x380);
            t25 = *G<u8>(t23 + 0x3c0);
            t26 = *G<u8>((r0 + r12) + 0x400);
            t27 = *G<u8>(0x4bade0 + r1);
            t28 = *G<u32>(fr + 0x14);
            t29 = (usat((u32)((s32)(t26 + (u32)((s32)((u32)((s32)(s16)(t25) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe)) >> 3), 5) << 0xb) | (usat((u32)((s32)(t26 + (u32)((s32)(((u32)((s32)(s16)(t25) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t24) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf)) >> 2), 6) << 5);
            *G<u16>(t28 + ((t27 + r7) << 1)) = t29 | usat((u32)((s32)(t26 + (u32)((s32)((u32)((s32)(s16)(t24) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5);
            cnd_38a0e0 = (s32)(r1 + 1) < (s32)8;
            r3 = t29 | usat((u32)((s32)(t26 + (u32)((s32)((u32)((s32)(s16)(t24) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5);
            r4 = usat((u32)((s32)(t26 + (u32)((s32)((u32)((s32)(s16)(t24) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5);
            r9 = usat((u32)((s32)(t26 + (u32)((s32)((u32)((s32)(s16)(t25) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe)) >> 3), 5) << 0xb;
            r11 = t27 + r7;
            r10 = t26 + (u32)((s32)((u32)((s32)(s16)(t25) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe);
            r14 = 0x7169;
            r8 = t28 + ((t27 + r7) << 1);
            r5 = t26 + (u32)((s32)((u32)((s32)(s16)(t24) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe);
            r1 = r1 + 1;
            r12 = r12 + 1;
            if (cnd_38a0e0) goto L_38a0d0;
        }
        t30 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t30 + 1;
        r1 = t30 + 1;
        if ((s32)(t30 + 1) < (s32)8) goto L_38a07c;
    }
    cnd_38a1a8 = (s32)(r2 + 1) < (s32)2;
    r2 = r2 + 1;
    if (cnd_38a1a8) goto L_38a060;
    t31 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0x10) = t31 + 1;
    r1 = t31 + 1;
    if ((s32)(t31 + 1) < (s32)2) goto L_38a040;
    return r0;
}

// 0x38a1e4: machine-generated draft
GFUNC(0x38a1e4, u32, sub_38A1E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_38a2b0{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 16) = r0;
    *G<u32>(fr + 20) = r1;
    *G<u32>(fr + 24) = r2;
    t1 = *G<u8>(r0 + 0x4d);
    t2 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 4) = t1;
    t3 = *G<u32>(fr + 0x18);
    r4 = 1;
    r2 = t3;
    r3 = asrr(r1, t1);
    r12 = asrr(t2, t1);
    r6 = lslr(asrr(t2, t1), t1);
    r5 = lslr(1, t1);
    if (lslr(asrr(t2, t1), t1) == t3) {
        t4 = *G<u32>(fr + 4);
        r4 = t4;
        r2 = lslr(r3, t4);
        if (lslr(r3, t4) == r1) {
            t5 = *G<u32>(r0 + 0x38);
            t6 = *G<u32>(r0 + 0x14);
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 8) = r3 & 7;
            *G<u32>(fr + 0xc) = r12 & 7;
            r4 = t5;
            r6 = t6;
            r2 = (((r12 & 0xfffffff8) * t5) << 1) + ((r3 & 0xfffffff8) << 4);
            r7 = r12 & 0xfffffff8;
            r8 = ((((r12 & 0xfffffff8) * t5) << 1) + ((r3 & 0xfffffff8) << 4)) + t6;
            r3 = (r12 & 0xfffffff8) * t5;
        L_38a260:
            t7 = *G<u32>(fr + 0x18);
            t8 = *G<u32>(fr + 0);
            t9 = *G<u16>(r0 + 0x1a);
            r2 = t7 + t8;
            r3 = t8;
            r12 = t9;
            if ((s32)(t7 + t8) < (s32)t9) {
                t10 = *G<u32>(fr + 4);
                t11 = *G<u32>(fr + 0xc);
                t12 = *G<u32>(fr + 0);
                t13 = *G<u32>(fr + 8);
                r2 = 0;
                r12 = t13 + ((asrr(r3, t10) + t11) << 3);
                r4 = t12 << 3;
                r3 = t13;
            L_38a2a0:
                t14 = *G<u16>(r0 + 0x18);
                r3 = t14;
                r6 = r1 + r2;
                if ((s32)(r1 + r2) < (s32)t14) {
                    t15 = *G<u8>((r0 + r4) + 0x3c0);
                    t16 = *G<u8>((r0 + r4) + 0x380);
                    t17 = *G<u8>((r0 + r4) + 0x400);
                    t18 = *G<u8>(0x4bade0 + r12);
                    t19 = (usat((u32)((s32)(t17 + (u32)((s32)((u32)((s32)(s16)(t15) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe)) >> 3), 5) << 0xb) | (usat((u32)((s32)(t17 + (u32)((s32)(((u32)((s32)(s16)(t15) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t16) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf)) >> 2), 6) << 5);
                    *G<u16>(r8 + (t18 << 1)) = t19 | usat((u32)((s32)(t17 + (u32)((s32)((u32)((s32)(s16)(t16) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5);
                    cnd_38a2b0 = (s32)(r2 + r5) < (s32)8;
                    r3 = t19 | usat((u32)((s32)(t17 + (u32)((s32)((u32)((s32)(s16)(t16) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5);
                    r10 = t17 + (u32)((s32)((u32)((s32)(s16)(t16) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe);
                    r7 = usat((u32)((s32)(t17 + (u32)((s32)((u32)((s32)(s16)(t16) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5);
                    r14 = 0x7169;
                    r6 = r8 + (t18 << 1);
                    r11 = t17 + (u32)((s32)((u32)((s32)(s16)(t15) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe);
                    r9 = t18;
                    r2 = r2 + r5;
                    r4 = r4 + r5;
                    r12 = r12 + 1;
                    if (cnd_38a2b0) goto L_38a2a0;
                }
                t20 = *G<u32>(fr + 0);
                *G<u32>(fr + 0) = t20 + r5;
                r2 = t20 + r5;
                if ((s32)(t20 + r5) < (s32)8) goto L_38a260;
            }
        }
    }
    return r0;
}

// 0x38a374: machine-generated draft
GFUNC(0x38a374, u32, sub_38A374, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 sv_38a3ac_r12{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_38a450{}, cnd_38a518{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(fr + 32) = r0;
    *G<u32>(fr + 36) = r1;
    *G<u32>(fr + 40) = r2;
    t1 = *G<u8>(r0 + 0x4d);
    *G<u32>(fr + 8) = t1;
    *G<u32>(fr + 0xc) = lsrr(8, t1);
    t2 = *G<u32>(fr + 0x28);
    r3 = t2;
    r4 = lslr(asrr(r1, t1), t1);
    r2 = asrr(t2, t1);
    r12 = asrr(r1, t1);
    r5 = lslr(1, t1);
    if (lslr(asrr(r1, t1), t1) == r1) {
        t3 = *G<u32>(r0 + 0x38);
        t4 = *G<u32>(r0 + 0x14);
        *G<u32>(fr + 0x18) = r12 & 7;
        *G<u32>(fr + 0x1c) = r2 & 7;
        *G<u32>(fr + 0x10) = ((((r2 & 0xfffffff8) * t3) << 1) + ((r12 & 0xfffffff8) << 4)) + t4;
        r6 = t3;
        r8 = r12 & 0xfffffff8;
        r7 = t4;
        r4 = r2 & 0xfffffff8;
        r3 = 0;
        sv_38a3ac_r12 = (r2 & 0xfffffff8) * t3;
        r2 = ((((r2 & 0xfffffff8) * t3) << 1) + ((r12 & 0xfffffff8) << 4)) + t4;
        r12 = sv_38a3ac_r12;
    L_38a3e4:
        *G<u32>(fr + 0) = 0;
        t5 = *G<u32>(fr + 0x28);
        *G<u32>(fr + 4) = t5 + (r3 << 3);
        r2 = t5 + (r3 << 3);
    L_38a3f8:
        t6 = *G<u32>(fr + 4);
        t7 = *G<u32>(fr + 0);
        t8 = *G<u16>(r0 + 0x1a);
        r2 = t6 + t7;
        r12 = t7;
        r4 = t8;
        if ((s32)(t6 + t7) < (s32)t8) {
            t9 = *G<u32>(fr + 8);
            t10 = *G<u32>(fr + 0x1c);
            t11 = *G<u32>(fr + 0x18);
            t12 = *G<u32>(fr + 0);
            *G<u32>(fr + 0x14) = (u32)((s32)t12 >> 1);
            r4 = (r12 + (r3 << 3)) << 3;
            r2 = 0;
            r6 = (u32)((s32)t12 >> 1);
            r12 = t11 + ((asrr((r12 + (r3 << 3)), t9) + t10) << 3);
        L_38a440:
            t13 = *G<u16>(r0 + 0x18);
            r6 = t13;
            r7 = r1 + r2;
            if ((s32)(r1 + r2) < (s32)t13) {
                t14 = *G<u32>(fr + 0x14);
                t15 = *G<u8>((r0 + ((r2 + (t14 << 3)) + (r3 << 5))) + 0x380);
                t16 = *G<u8>((r0 + ((r2 + (t14 << 3)) + (r3 << 5))) + 0x3c0);
                t17 = *G<u8>((r0 + r4) + 0x400);
                t18 = *G<u8>(0x4bade0 + r12);
                t19 = *G<u32>(fr + 0x10);
                t20 = (usat((u32)((s32)(t17 + (u32)((s32)((u32)((s32)(s16)(t16) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe)) >> 3), 5) << 0xb) | (usat((u32)((s32)(t17 + (u32)((s32)(((u32)((s32)(s16)(t16) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t15) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf)) >> 2), 6) << 5);
                *G<u16>(t19 + (t18 << 1)) = usat((u32)((s32)(t17 + (u32)((s32)((u32)((s32)(s16)(t15) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5) | t20;
                cnd_38a450 = (s32)(r2 + r5) < (s32)8;
                r6 = usat((u32)((s32)(t17 + (u32)((s32)((u32)((s32)(s16)(t15) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5) | t20;
                r9 = t19 + (t18 << 1);
                r11 = t18;
                r10 = (u32)((s32)(s16)(t15) * (s32)(s16)(0x7169)) - 0x389480;
                r7 = t20;
                r14 = 0x7169;
                r8 = t17 + (u32)((s32)((u32)((s32)(s16)(t15) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe);
                r2 = r2 + r5;
                r12 = r12 + 1;
                r4 = r4 + r5;
                if (cnd_38a450) goto L_38a440;
            }
            t21 = *G<u32>(fr + 0);
            *G<u32>(fr + 0) = t21 + r5;
            r2 = t21 + r5;
            if ((s32)(t21 + r5) < (s32)8) goto L_38a3f8;
        }
        t22 = *G<u32>(fr + 0xc);
        r2 = t22;
        if (t22 != 0) {
            cnd_38a518 = (s32)(r3 + 1) < (s32)2;
            r3 = r3 + 1;
            if (cnd_38a518) goto L_38a3e4;
        }
    }
    return r0;
}

// 0x38a540: machine-generated draft
GFUNC(0x38a540, u32, sub_38A540, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_38a624{}, cnd_38a6d0{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 24) = r0;
    *G<u32>(fr + 28) = r1;
    *G<u32>(fr + 32) = r2;
    t1 = *G<u8>(r0 + 0x4d);
    t2 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 8) = t1;
    *G<u32>(fr + 4) = lsrr(8, t1);
    t3 = *G<u32>(fr + 0x1c);
    t4 = *G<u32>(fr + 0x20);
    r3 = t4;
    r12 = lslr(asrr(t2, t1), t1);
    r1 = asrr(t3, t1);
    r2 = asrr(t2, t1);
    r4 = lslr(1, t1);
    if (lslr(asrr(t2, t1), t1) == t4) {
        t5 = *G<u32>(r0 + 0x38);
        t6 = *G<u32>(r0 + 0x14);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 0x10) = r1 & 7;
        *G<u32>(fr + 0x14) = r2 & 7;
        *G<u32>(fr + 0xc) = ((((r2 & 0xfffffff8) * t5) << 1) + ((r1 & 0xfffffff8) << 4)) + t6;
        r12 = t5;
        r5 = t6;
        r6 = r2 & 0xfffffff8;
        r3 = (r2 & 0xfffffff8) * t5;
        r7 = r1 & 0xfffffff8;
        r1 = ((((r2 & 0xfffffff8) * t5) << 1) + ((r1 & 0xfffffff8) << 4)) + t6;
    L_38a5c0:
        t7 = *G<u32>(fr + 0);
        t8 = *G<u32>(fr + 0x1c);
        r2 = t7;
        r3 = t8;
        r1 = 0;
        r7 = t8 + (t7 << 3);
    L_38a5d0:
        t9 = *G<u32>(fr + 0x20);
        t10 = *G<u16>(r0 + 0x1a);
        r2 = t9 + r1;
        r3 = t10;
        if ((s32)(t9 + r1) < (s32)t10) {
            t11 = *G<u32>(fr + 8);
            t12 = *G<u32>(fr + 0);
            t13 = *G<u32>(fr + 0x14);
            t14 = *G<u32>(fr + 0x10);
            t15 = *G<u32>(fr + 0);
            t16 = *G<u32>(fr + 4);
            r2 = 0;
            r3 = (t15 * t16) + (t14 + ((asrr(r1, t11) + t13) << 3));
            r12 = (r1 + (t12 << 3)) << 3;
            r5 = t16;
            r6 = t14 + ((asrr(r1, t11) + t13) << 3);
        L_38a614:
            t17 = *G<u16>(r0 + 0x18);
            r5 = t17;
            r6 = r7 + r2;
            if ((s32)(r7 + r2) < (s32)t17) {
                t18 = *G<u32>(fr + 0);
                t19 = *G<u8>((r0 + (((u32)((s32)r2 >> 1) + (t18 << 2)) + (r1 << 3))) + 0x380);
                t20 = *G<u8>((r0 + (((u32)((s32)r2 >> 1) + (t18 << 2)) + (r1 << 3))) + 0x3c0);
                t21 = *G<u8>((r0 + r12) + 0x400);
                t22 = *G<u8>(0x4bade0 + r3);
                t23 = *G<u32>(fr + 0xc);
                t24 = (usat((u32)((s32)(t21 + (u32)((s32)((u32)((s32)(s16)(t20) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe)) >> 3), 5) << 0xb) | (usat((u32)((s32)(t21 + (u32)((s32)(((u32)((s32)(s16)(t20) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t19) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf)) >> 2), 6) << 5);
                *G<u16>(t23 + (t22 << 1)) = usat((u32)((s32)(t21 + (u32)((s32)((u32)((s32)(s16)(t19) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5) | t24;
                cnd_38a624 = (s32)(r2 + r4) < (s32)8;
                r5 = usat((u32)((s32)(t21 + (u32)((s32)((u32)((s32)(s16)(t19) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5) | t24;
                r6 = t24;
                r9 = usat((u32)((s32)(t21 + (u32)((s32)((u32)((s32)(s16)(t20) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe)) >> 3), 5) << 0xb;
                r11 = t22;
                r10 = t23 + (t22 << 1);
                r14 = 0x7169;
                r8 = t21 + (u32)((s32)((u32)((s32)(s16)(t19) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe);
                r2 = r2 + r4;
                r3 = r3 + 1;
                r12 = r12 + r4;
                if (cnd_38a624) goto L_38a614;
            }
            cnd_38a6d0 = (s32)(r1 + r4) < (s32)8;
            r1 = r1 + r4;
            if (cnd_38a6d0) goto L_38a5d0;
        }
        t25 = *G<u32>(fr + 4);
        r1 = t25;
        if (t25 != 0) {
            t26 = *G<u32>(fr + 0);
            *G<u32>(fr + 0) = t26 + 1;
            r1 = t26 + 1;
            if ((s32)(t26 + 1) < (s32)2) goto L_38a5c0;
        }
    }
    return r0;
}

// 0x38a718: machine-generated draft
GFUNC(0x38a718, u32, sub_38A718, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_38a82c{}, cnd_38a900{};
    const Frame fr(88);   // 88 bytes of locals
    *G<u32>(fr + 40) = r0;
    *G<u32>(fr + 44) = r1;
    *G<u32>(fr + 48) = r2;
    t1 = *G<u32>(r0 + 0x38);
    t2 = *G<u32>(r0 + 0x14);
    *G<u32>(fr + 4) = 0;
    t3 = *G<u8>(r0 + 0x4d);
    t4 = *G<u32>(fr + 0x30);
    t5 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x14) = t3;
    *G<u32>(fr + 0x10) = lsrr(8, t3);
    *G<u32>(fr + 0x20) = asrr(t5, t3) & 7;
    *G<u32>(fr + 0x24) = asrr(t4, t3) & 7;
    t6 = (((asrr(t4, t3) & 0xfffffff8) * t1) << 1) + ((asrr(t5, t3) & 0xfffffff8) << 4);
    *G<u32>(fr + 0x18) = t6 + t2;
    r1 = t6 + t2;
    r5 = (asrr(t4, t3) & 0xfffffff8) * t1;
    r4 = lslr(1, t3);
    r6 = asrr(t5, t3) & 0xfffffff8;
    r12 = t2;
    r2 = asrr(t4, t3);
    r3 = asrr(t5, t3);
    r7 = asrr(t4, t3) & 0xfffffff8;
L_38a788:
    t7 = *G<u32>(fr + 4);
    t8 = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0xc) = t8 + (t7 << 3);
    r1 = t8 + (t7 << 3);
    r3 = t8;
    r2 = 0;
L_38a79c:
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 8) = r2 + (*G<u32>(fr + 4) << 1);
    t10 = *G<u32>(fr + 0x2c);
    r1 = t10;
    r6 = t10 + (r2 << 3);
L_38a7b8:
    t11 = *G<u32>(fr + 0xc);
    t12 = *G<u32>(fr + 0);
    t13 = *G<u16>(r0 + 0x1a);
    r1 = t11 + t12;
    r3 = t12;
    r12 = t13;
    if ((s32)(t11 + t12) < (s32)t13) {
        t14 = *G<u32>(fr + 4);
        t15 = *G<u32>(fr + 8);
        t16 = *G<u32>(fr + 0);
        t17 = *G<u32>(fr + 0x14);
        t18 = *G<u32>(fr + 0x24);
        t19 = *G<u32>(fr + 0x20);
        t21 = (r2 * *G<u32>(fr + 0x10)) + (t19 + ((asrr((r3 + (t14 << 3)), t17) + t18) << 3));
        t22 = *G<u32>(fr + 0);
        *G<u32>(fr + 0x1c) = (u32)((s32)t22 >> 1);
        r1 = 0;
        r3 = t21;
        r5 = (u32)((s32)t22 >> 1);
        r12 = (t16 + (t15 << 3)) << 3;
    L_38a81c:
        t23 = *G<u16>(r0 + 0x18);
        r5 = t23;
        r7 = r6 + r1;
        if ((s32)(r6 + r1) < (s32)t23) {
            t24 = *G<u32>(fr + 0x1c);
            t26 = r0 + ((((u32)((s32)r1 >> 1) + (r2 << 2)) + (t24 << 3)) + (*G<u32>(fr + 4) << 5));
            t27 = *G<u8>(t26 + 0x380);
            t28 = *G<u8>(t26 + 0x3c0);
            t29 = *G<u8>((r0 + r12) + 0x400);
            t30 = *G<u8>(0x4bade0 + r3);
            t31 = *G<u32>(fr + 0x18);
            t32 = (usat((u32)((s32)(t29 + (u32)((s32)((u32)((s32)(s16)(t28) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe)) >> 3), 5) << 0xb) | (usat((u32)((s32)(t29 + (u32)((s32)(((u32)((s32)(s16)(t28) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t27) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf)) >> 2), 6) << 5);
            *G<u16>(t31 + (t30 << 1)) = usat((u32)((s32)(t29 + (u32)((s32)((u32)((s32)(s16)(t27) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5) | t32;
            cnd_38a82c = (s32)(r1 + r4) < (s32)8;
            r5 = usat((u32)((s32)(t29 + (u32)((s32)((u32)((s32)(s16)(t27) * (s32)(s16)(0x7169)) - 0x389480) >> 0xe)) >> 3), 5) | t32;
            r7 = t32;
            r10 = t29 + (u32)((s32)((u32)((s32)(s16)(t28) * (s32)(s16)(0x59bb)) - 0x2cbd80) >> 0xe);
            r14 = t31;
            r11 = (u32)((s32)(s16)(t28) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t27) * (s32)(s16)(0xffffd3f3));
            r9 = usat((u32)((s32)(t29 + (u32)((s32)(((u32)((s32)(s16)(t28) * (s32)(s16)(0xa497)) + (u32)((s32)(s16)(t27) * (s32)(s16)(0xffffd3f3))) + 0x43fb00) >> 0xf)) >> 2), 6);
            r8 = t31 + (t30 << 1);
            r1 = r1 + r4;
            r12 = r12 + r4;
            r3 = r3 + 1;
            if (cnd_38a82c) goto L_38a81c;
        }
        t33 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t33 + r4;
        r1 = t33 + r4;
        if ((s32)(t33 + r4) < (s32)8) goto L_38a7b8;
    }
    t34 = *G<u32>(fr + 0x10);
    r1 = t34;
    if (t34 != 0) {
        cnd_38a900 = (s32)(r2 + 1) < (s32)2;
        r2 = r2 + 1;
        if (cnd_38a900) goto L_38a79c;
        t35 = *G<u32>(fr + 4);
        *G<u32>(fr + 4) = t35 + 1;
        r1 = t35 + 1;
        if ((s32)(t35 + 1) < (s32)2) goto L_38a788;
    }
    return r0;
}

// 0x38a93c: machine-generated draft
GFUNC(0x38a93c, u32, sub_38A93C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0xaa0) = 1;
    *G<u16>(r0 + 0xadc) = 0xb000;
    *G<u8>(r0 + 0xade) = 7;
    *G<u32>(r0 + 0xad4) = 4;
    *G<u32>(r0 + 0xad8) = 0x4c02e4;
    *G<u16>(r0 + 0xae8) = 0xb000 | (u32)((s32)4 >> 2);
    *G<u8>(r0 + 0xaea) = 4;
    *G<u32>(r0 + 0xae4) = r0 + 0xa94;
    *G<u32>(r0 + 0xae0) = 4;
    return r0 + 0xa94;
}

// 0x38a998: machine-generated draft
// not decompiled yet: sub_322234
GFUNC(0x38a998, u32, sub_38A998, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_322234(r0 + 0xb10, 0xb4);
    t3 = *G<u32>(r0 + 0xa78);
    *G<u32>(r0 + 0xa9c) = t3 + 1;
    return t3 + 1;
}
