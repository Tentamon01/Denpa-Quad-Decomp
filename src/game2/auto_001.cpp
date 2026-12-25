// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x107cec: machine-generated draft
GFUNC(0x107cec, u32, sub_107CEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x54d2b0);
}

// 0x107cfc: machine-generated draft
// not decompiled yet: sub_31E000
EXTRA_RESULTS(0x107cfc, 2)
GFUNC(0x107cfc, u32, sub_107CFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_107cfc{};
    const Frame fr(24);   // 24 bytes of locals
    cnd_107cfc = (r0 << 0x14) != 0;
    r4 = r0;
    r0 = (((r0 << 0x14) != 0) ? 0xe0e01bf2 : (r0 << 0x14));
    if (cnd_107cfc) goto L_107d50;
    t1 = *G<u32>(0x54d2b0);
    r5 = 0x54d2a8;
    r0 = t1;
    if (r4 <= t1) goto L_107d58;
    *G<u32>(fr + 0) = 3;
    *G<u32>(fr + 4) = 3;
    t2 = (u32)sub_31E000(fr + 8, r0 + 0x8000000, 0, r4 - r0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r2 = 0;
    r1 = t2 & 0x80000000;
    r3 = 0;
    r0 = t2;
    r14 = 0;
    if (((s32)(t2 & 0x80000000) < 0)) goto L_107d50;
L_107d4c:
    *G<u32>(r5 + 8) = r4;
L_107d50:
    return (xr.r1 = r1, r0);
L_107d58:
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 0;
    t3 = (u32)sub_31E000(fr + 8, r4 + 0x8000000, 0, r0 - r4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r2 = 0;
    r3 = 0;
    r1 = t3 & 0x80000000;
    r0 = t3;
    r14 = 0;
    if (!((s32)(t3 & 0x80000000) < 0)) goto L_107d4c;
    return (xr.r1 = r1, r0);
}

// 0x107d94: machine-generated draft
// not decompiled yet: sub_31E000
EXTRA_RESULTS(0x107d94, 2)
GFUNC(0x107d94, u32, sub_107D94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_107d94{};
    const Frame fr(32);   // 32 bytes of locals
    cnd_107d94 = (r0 << 0x14) != 0;
    r4 = r0;
    r2 = 0xe0e01bf2;
    r0 = r0 << 0x14;
    if (!(cnd_107d94)) {
        t1 = *G<u32>(0x54d2ac);
        t2 = *G<u32>(0x54d2a8);
        r5 = 0x54d2a8;
        r1 = t2;
        r0 = t1;
        if (r4 <= t1) goto L_107e34;
        if (r0 == 0) goto L_107de4;
        r3 = (r0 | r4) << 0xc;
        if (((r0 | r4) << 0xc) == 0) goto L_107de4;
    }
    r0 = r2;
L_107ddc:
    return (xr.r1 = r1, r0);
L_107de4:
    *G<u32>(fr + 0) = 0x10003;
    *G<u32>(fr + 4) = 3;
    t3 = (u32)sub_31E000(fr + 8, ((r0 == 0) ? 0 : ((r0 != 0) ? (r1 + r0) : r1)), 0, r4 - r0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r3 = 0;
    r1 = t3 & 0x80000000;
    r2 = 0;
    r0 = t3;
    r14 = 0;
    if (((s32)(t3 & 0x80000000) < 0)) goto L_107ddc;
    t4 = *G<u32>(r5 + 4);
    if (t4 == 0) { t5 = *G<u32>(fr + 8); }
    if (t4 == 0) { *G<u32>(r5) = ((t4 == 0) ? t5 : t4); }
    r1 = ((t4 == 0) ? t5 : t4);
L_107e28:
    *G<u32>(r5 + 4) = r4;
    return (xr.r1 = r1, r0);
L_107e34:
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 0;
    t6 = (u32)sub_31E000(fr + 8, r1 + r4, 0, r0 - r4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r6 = 0;
    r2 = 0;
    r3 = 0;
    r1 = t6 & 0x80000000;
    r0 = t6;
    r14 = 0;
    if (((s32)(t6 & 0x80000000) < 0)) goto L_107ddc;
    if (r4 == 0) { *G<u32>(r5) = r6; }
    goto L_107e28;
}

// 0x107e74: machine-generated draft
// not decompiled yet: sub_3206C4
GFUNC(0x107e74, u32, sub_107E74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(0x54d2b4);
    r2 = r1;
    r3 = t1;
    r1 = 0x54d2b4;
    if (t1 == 0) {
        *G<u8>(r1) = 1;
        return sub_3206C4(0x5fd7fc, r0, r2, 1);
    }
    return r0;
}

// 0x107ea8: machine-generated draft
GFUNC(0x107ea8, u32, sub_107EA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return fcallx(r0, r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x107eac: machine-generated draft
// not decompiled yet: sub_10E84C
GFUNC(0x107eac, u32, sub_107EAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_10E84C(0x5fd704, *G<u32>(0x4a626c), 0, r3);
}

// 0x107ec4: machine-generated draft
// not decompiled yet: sub_10E974
GFUNC(0x107ec4, u32, sub_107EC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_10E974(0x5fd704, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x107ed0: machine-generated draft
// not decompiled yet: sub_10EEEC, sub_12F5F8, sub_31EC7C, sub_3204C0
GFUNC(0x107ed0, u32, sub_107ED0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t16{}, t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
    float t17{}, t18{}, t19{}, t20{}, t21{};
    bool cnd_107f8c{};
    const Frame fr(16);   // 16 bytes of locals
    r4 = 0x54d2dc;
    r5 = 0;
L_107edc:
    t1 = *G<u32>(0x54d2d8);
    *G<u32>(fr + 0) = 0xffffffff;
    *G<u32>(fr + 4) = 0xffffffff;
    *G<u32>(fr + 8) = t1;
    t2 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t5 = (u32)sub_10EEEC(fr + 0);
    r2 = 0;
    r0 = t5;
    r1 = t5 & 0x80000000;
    r3 = 0;
    r14 = 0;
    if (!((s32)(t5 & 0x80000000) < 0)) {
        t7 = *G<u32>(r4);
        t8 = *G<u32>(fr + 0);
        r2 = t7;
        r1 = t8;
        r0 = ((t7 == 0) ? 0 : r0);
        if (t7 != 0) {
            r0 = r2 - 4;
            if (r2 == 4) goto L_107fb4;
        L_107f44:
            t9 = *G<u32>(r0 + 0xc);
            r12 = t9;
            if (t9 != r1) {
                r3 = (((r0 + 0) != 0) ? (r0 + 4) : r0);
                r12 = ((r2 == 0) ? 0 : r12);
                if (r2 != 0) {
                    t10 = *G<u32>(r2);
                    r12 = ((t10 != 0) ? (t10 - 4) : t10);
                }
                if (r12 == r0) {
                    r0 = r5;
                } else {
                    t11 = *G<u32>(r3 + 4);
                    r0 = t11;
                    if (t11 != 0) {
                        cnd_107f8c = r0 != 4;
                        r0 = r0 - 4;
                        if (cnd_107f8c) goto L_107f44;
                        goto L_107fb4;
                    }
                }
            }
        }
        if (r0 != 0) {
            t14 = vcallx(r0, 0, r1, *G<u32>(*G<u32>(r0)), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t21 = xr.s3;
            t20 = xr.s2;
            t19 = xr.s1;
            t18 = xr.s0;
            r2 = 0;
            r0 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t18;
            f1 = t19;
            f2 = t20;
            f3 = t21;
            goto L_107fb8;
        }
    L_107fb4:
        r0 = 0;
    }
L_107fb8:
    if ((r0 >> 0x1f) != 0) { t15 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
    if ((r0 >> 0x1f) != 0) { t16 = xr.r1; }
    if ((r0 >> 0x1f) != 0) { t17 = xr.s0; }
    r1 = (((r0 >> 0x1f) != 0) ? t16 : r1);
    f0 = (((r0 >> 0x1f) != 0) ? t17 : f0);
    r0 = (((r0 >> 0x1f) != 0) ? t15 : (r0 >> 0x1f));
    goto L_107edc;
}

// 0x107fd4: machine-generated draft
// not decompiled yet: sub_10EEB0, sub_12100C, sub_31DFD0
GFUNC(0x107fd4, u32, sub_107FD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    r5 = r0;
    r4 = 0x3fa;
L_107fe0:
    t1 = (u32)sub_12100C(0x54d2e8, r5);
    t2 = ((((t1 & 0x80000000) == 0) ? (t1 >> 0x1b) : ((t1 >> 0x1b) - 0x20)) + 5) != 0;
    r0 = t1;
    r1 = t1 >> 0x1b;
    r2 = (((t1 & 0x80000000) == 0) ? (t1 >> 0x1b) : ((t1 >> 0x1b) - 0x20));
    r3 = t1;
    r14 = 0;
    if (t2 == 0) {
        t3 = ((((r0 & 0x7e00000) >> 0x15) == 4) ? (((((r0 & 0x7e00000) >> 0x15) == 4) ? (r3 << 0x16) : (r0 & 0x7e00000)) >> 0x16) : ((((r0 & 0x7e00000) >> 0x15) == 4) ? (r3 << 0x16) : (r0 & 0x7e00000)));
        r1 = t3;
        r2 = (r0 & 0x7e00000) >> 0x15;
        if ((((r0 & 0x7e00000) >> 0x15) == 4) && (t3 == r4)) goto L_10804c;
    }
    r0 = r3 & 0x80000000;
    if (!((s32)(r3 & 0x80000000) < 0)) {
        t4 = (u32)sub_10EEB0();
        t5 = *G<u32>(0x54d2d4);
        *G<u32>(0x54d2d4) = t5 + 1;
        r0 = 0x54d2d4;
        r1 = t5 + 1;
        r2 = 0;
        r3 = t4;
        r14 = 0;
    }
    return r3;
L_10804c:
    t6 = (u32)sub_31DFD0(0x7a120, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_107fe0;
}

// 0x1080b0: machine-generated draft
GFUNC(0x1080b0, u32, sub_1080B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x5aae39) = 1;
    return 1;
}

// 0x1080c4: machine-generated draft
GFUNC(0x1080c4, u32, sub_1080C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(0x54d040);
    t2 = (((t1 & 7) != 6) ? 0 : (((t1 & 7) == 6) ? 1 : (t1 & 7)));
    return t2;
}

// 0x1080e4: machine-generated draft
GFUNC(0x1080e4, u32, sub_1080E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d040) = r0;
    return r0;
}

// 0x1080f4: machine-generated draft
// not decompiled yet: sub_10F7EC
GFUNC(0x1080f4, u32, sub_1080F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_10F7EC(0x10efc0, 0);
    *G<u32>(0x54d084) = 0;
    *G<u32>(0x54d0c4) = 0;
    *G<u32>(0x54d088) = 0;
    *G<u32>(0x54d0c8) = 0;
    *G<u32>(0x54d08c) = 0;
    *G<u32>(0x54d0cc) = 0;
    *G<u32>(0x54d090) = 0;
    *G<u32>(0x54d0d0) = 0;
    *G<u32>(0x54d094) = 0;
    *G<u32>(0x54d0d4) = 0;
    *G<u32>(0x54d098) = 0;
    *G<u32>(0x54d0d8) = 0;
    *G<u32>(0x54d09c) = 0;
    *G<u32>(0x54d0dc) = 0;
    *G<u32>(0x54d0a0) = 0;
    *G<u32>(0x54d0e0) = 0;
    *G<u32>(0x54d0a4) = 0;
    *G<u32>(0x54d0e4) = 0;
    *G<u32>(0x54d0a8) = 0;
    *G<u32>(0x54d0e8) = 0;
    *G<u32>(0x54d0ac) = 0;
    *G<u32>(0x54d0ec) = 0;
    *G<u32>(0x54d0b0) = 0;
    *G<u32>(0x54d0f0) = 0;
    *G<u32>(0x54d0b4) = 0;
    *G<u32>(0x54d0f4) = 0;
    *G<u32>(0x54d0c0) = 0;
    *G<u32>(0x54d100) = 0;
    return 0x54d078;
}

// 0x108188: machine-generated draft
GFUNC(0x108188, u32, sub_108188, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d03c) = r0;
    return r0;
}

// 0x108198: machine-generated draft
// not decompiled yet: sub_32037C
GFUNC(0x108198, u32, sub_108198, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(0x59ebc0);
    r4 = 0x59ebc0;
    r0 = ((t1 == 0) ? 0xe0a0cff8 : t1);
    if (t1 != 0) {
        t2 = os_close(r0);
        t3 = *G<u32>(0x4b6ea4);
        *G<u32>(r4) = t3;
        r0 = t2;
        r1 = t3;
    }
    if ((r0 >> 0x1f) != 0) { t4 = (u32)sub_32037C(r0, 0x1081cc); }
    return r0;
}

// 0x1081e4: machine-generated draft
GFUNC(0x1081e4, u32, sub_1081E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x59eb98) = r0;
    return r0;
}

// 0x1081f4: machine-generated draft
// not decompiled yet: sub_31DDA8, sub_31E940, sub_3204C0, sub_320530
GFUNC(0x1081f4, u32, sub_1081F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_31DDA8(fr + 0, 0, r2, r3);
    r4 = 0;
    r7 = r0;
    r6 = 0x600f98;
    r9 = r1;
    r8 = r2;
    r5 = 0x600f9c;
    r3 = 0;
    r14 = 0;
    r1 = t1 >> 0x1f;
    r0 = t1;
    r2 = 0;
    if ((t1 >> 0x1f) == 0) {
        t2 = *G<u32>(fr + 0);
        *G<u32>(r5) = t2;
        r1 = t2;
        r0 = 0;
    }
    if ((r0 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    if ((r0 >> 0x1f) != 0) { t4 = xr.r1; }
    t5 = *G<u32>(r6 + 4);
    r1 = (((r0 >> 0x1f) != 0) ? t4 : (r0 >> 0x1f));
    r5 = r6 + 4;
    r0 = t5;
    if (t5 != 0) {
        t6 = os_close(r0);
        *G<u32>(r5) = r4;
        r0 = t6;
    }
    *G<u32>(r6 + 4) = r9;
    *G<u32>(fr + 0) = r4;
    t7 = (u32)sub_31DDA8(fr + 0, r4, r2, r3);
    r1 = t7 >> 0x1f;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t7 >> 0x1f) == 0) {
        t8 = *G<u32>(fr + 0);
        *G<u32>(r6) = t8;
        r1 = t8;
        r0 = 0;
    }
    if ((r0 >> 0x1f) != 0) { t9 = (u32)sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    if ((r0 >> 0x1f) != 0) { t10 = xr.r1; }
    t11 = *G<u32>(0x600f98);
    r1 = (((r0 >> 0x1f) != 0) ? t10 : (r0 >> 0x1f));
    r5 = 0x600f98;
    r0 = t11;
    if (t11 != 0) {
        t12 = os_close(r0);
        *G<u32>(r5) = r4;
        r0 = t12;
    }
    *G<u32>(0x600f98) = r8;
    *G<u32>(fr + 0) = r4;
    t13 = (u32)sub_31DDA8(fr + 0, r4, r2, r3);
    r0 = t13;
    r5 = r6 + 8;
    r1 = t13 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t13 >> 0x1f) == 0) {
        t14 = *G<u32>(fr + 0);
        *G<u32>(r5) = t14;
        r1 = t14;
        r0 = 0;
    }
    if ((r0 >> 0x1f) != 0) { t15 = (u32)sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t17 = (u32)sub_31E940(0x59eb74, 1, 0, r3);
    *G<u8>(0x59eb60) = r4;
    *G<u32>(fr + 0x10) = 4;
    *G<u32>(fr + 0x20) = r4;
    *G<u32>(fr + 0x14) = 0x11350c;
    *G<u32>(fr + 0x18) = 0x113528;
    *G<u32>(fr + 0x1c) = 0x11351c;
    *G<u32>(fr + 8) = 0xfffffffe;
    *G<u32>(fr + 0xc) = r4;
    *G<u32>(fr + 0) = 0x4de000;
    *G<u32>(fr + 4) = r7;
    t18 = (u32)sub_320530(0x59eb6c, fr + 0x10, 0x10f494, fr + 0x20, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    if ((t18 >> 0x1f) != 0) { t20 = (u32)sub_3204C0(t18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    return (((t18 >> 0x1f) != 0) ? t20 : t18);
}

// 0x1082e0: machine-generated draft
// not decompiled yet: sub_31E940, sub_3204C0, sub_320530
GFUNC(0x1082e0, u32, sub_1082E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11, u32 a12)) {
    u32 r4{}, r7{};
    u32 t1{}, t2{}, t4{};
    const Frame fr(36, 36);   // 0 bytes of locals, 9 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>(fr + 4) = a5;
    *G<u32>(fr + 8) = a6;
    *G<u32>(fr + 12) = a7;
    *G<u32>(fr + 16) = a8;
    *G<u32>(fr + 20) = a9;
    *G<u32>(fr + 24) = a10;
    *G<u32>(fr + 28) = a11;
    *G<u32>(fr + 32) = a12;
    t1 = (u32)sub_31E940(0x59eb74, 1, 0, r3);
    *G<u8>(0x59eb60) = r4;
    *G<u32>(fr + 0x10) = 4;
    *G<u32>(fr + 0x20) = r4;
    *G<u32>(fr + 0x14) = 0x11350c;
    *G<u32>(fr + 0x18) = 0x113528;
    *G<u32>(fr + 0x1c) = 0x11351c;
    *G<u32>(fr + 8) = 0xfffffffe;
    *G<u32>(fr + 0xc) = r4;
    *G<u32>(fr) = 0x4de000;
    *G<u32>(fr + 4) = r7;
    t2 = (u32)sub_320530(0x59eb6c, fr + 0x10, 0x10f494, fr + 0x20, f0, f1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    if ((t2 >> 0x1f) != 0) { t4 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    return (((t2 >> 0x1f) != 0) ? t4 : t2);
}

// 0x108420: machine-generated draft
// not decompiled yet: sub_10F80C, sub_10F81C, sub_10F830, sub_10F83C, sub_10F84C, sub_10F8EC, sub_31D9B0, sub_31DE4C, sub_31E1EC, sub_3202CC, sub_32030C, sub_32037C, sub_3203D4, sub_3203E4
GFUNC(0x108420, u32, sub_108420, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    if (r0 != 0) { t1 = (u32)sub_31E1EC(((r0 != 0) ? 0 : r0)); }
    t2 = (u32)sub_3203E4(0, 0, r2);
    t3 = (u32)sub_3203D4();
    t4 = (u32)sub_10F8EC(t3);
    if ((t4 >> 0x1f) != 0) { t5 = (u32)sub_32037C(t4, 0x108448); }
    t6 = (u32)sub_32030C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_3202CC();
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        t8 = (u32)sub_3203D4();
        r0 = t8;
        r14 = 0;
        if ((t8 & 0x20) == 0) {
            t9 = (u32)sub_31DE4C(0x62);
            t10 = (u32)sub_10F830();
            t11 = *G<u32>(0x54d018);
            t12 = *G<u32>(0x54d01c);
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 8) = t11;
            *G<u32>(fr + 0xc) = t12;
            t13 = (u32)sub_31D9B0(fr + 4, t10, 0x1000, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            t15 = (u32)sub_10F84C(*G<u32>(fr + 4));
            t17 = (u32)sub_10F80C(*G<u32>(fr + 0x10));
            t18 = (u32)sub_10F81C();
            t19 = (u32)sub_10F83C(t13);
            r0 = t19;
            r1 = 0;
            r14 = 0;
            r3 = 0;
            r2 = 0;
            r4 = t13;
        }
    }
    return r0;
}

// 0x1084cc: machine-generated draft
// not decompiled yet: sub_31D97C, sub_32037C, sub_3218EC
GFUNC(0x1084cc, u32, sub_1084CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(0x59eb94);
    if (t1 == 0) { *G<u32>(0x59eb94) = *G<u32>(0x59eb90); }
    t3 = *G<u32>(0x59ebc0);
    r0 = ((t3 != 0) ? 0xe0a0cff9 : 0x59eb90);
    r4 = 0x59ebc0;
    r1 = t3;
    if (t3 == 0) {
        t4 = *G<u32>(r0 + 4);
        t5 = (u32)sub_3218EC(t4, 0, r2);
        t6 = (u32)sub_31D97C(r4, t4, t5, 0);
        r0 = t6;
        r5 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if ((r0 >> 0x1f) != 0) { t7 = (u32)sub_32037C(r0, 0x108524); }
    return r0;
}

// 0x10853c: machine-generated draft
GFUNC(0x10853c, u32, sub_10853C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    return r0;
}

// 0x108558: machine-generated draft
GFUNC(0x108558, u32, sub_108558, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{};
    t1 = *G<u32>(r0 + 0x10);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0);
        *G<u32>(r4 + 0x10) = 0;
        r1 = 0;
        r0 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x108588: machine-generated draft
// not decompiled yet: sub_10EA48, sub_10ED10, sub_31D874
GFUNC(0x108588, u32, sub_108588, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t20{}, t22{}, t3{}, t4{}, t7{}, t8{}, t9{};
    bool fc_108600_eq{};
    u32 fl_1085a8a{}, fl_1085a8b{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u8>(r0 + 0x74);
    r4 = r0;
    f16 = f0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_10ED10(r4 + 8, fr + 8);
        t3 = *G<u32>(fr + 8);
        *G<u32>(r4 + 0x48) = t3 & 0xffffefff;
        t4 = *G<u32>(fr + 0xc);
        *G<u32>(r4 + 0x4c) = t4 & 0xffffefff;
        *G<u32>(r4 + 0x50) = *G<u32>(fr + 0x10) & 0xffffefff;
        *G<u8>(r4 + 0x96) = (*G<u32>(fr + 8) & 0x1000) >> 0xc;
        t7 = (u32)(s32)*G<s8>(r4 + 0x75);
        fl_1085a8a = t7;
        fl_1085a8b = 0;
        fc_108600_eq = t7 == 0;
        r1 = t3 & 0xffffefff;
        r0 = t3 & 0xffffefff;
        r2 = t4 & 0xffffefff;
        r3 = t7;
        r14 = 0;
        if (t7 != 0) {
            fc_108600_eq = fl_1085a8a == fl_1085a8b;
            r3 = r0 >> 0x1c;
            r0 = r0 | ((r0 >> 0x1c) << 4);
        }
        *G<u32>(r4) = r0;
        if (!fc_108600_eq) {
            r0 = r2 >> 0x1c;
            r2 = r2 | ((r2 >> 0x1c) << 4);
        }
        *G<u32>(r4 + 4) = r2;
        t8 = (u32)sub_31D874(r4 + 0x54, r1, 0, 0, f16);
        t9 = *G<u16>(fr + 0x14);
        t10 = *G<u8>(r4 + 0x96);
        *G<u16>(r4 + 0x70) = t9;
        t11 = *G<u16>(fr + 0x16);
        *G<u16>(r4 + 0x72) = t11;
        if (t10 == 0) { t12 = *G<u8>(r4 + 0x97); }
        r0 = ((t10 == 0) ? t12 : t11);
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (!((t10 == 0) && (((t10 == 0) ? t12 : t11) == 0))) {
            t13 = (u32)sub_10EA48(r4 + 0x78, fr + 0x18, 0, 0, 0.0f, f1);
            *G<u16>(r4 + 0x90) = *G<u16>(fr + 0x18);
            *G<u16>(r4 + 0x92) = *G<u16>(fr + 0x1a);
            *G<u16>(r4 + 0x94) = *G<u16>(fr + 0x1c);
            *G<u32>(r4 + 0xb8) = *G<u32>(fr + 0x20);
            *G<u32>(r4 + 0xbc) = *G<u32>(fr + 0x24);
            *G<u32>(r4 + 0xc0) = *G<u32>(fr + 0x28);
            t20 = *G<u32>(fr + 0x2c);
            *G<u32>(r4 + 0xc4) = t20;
            r1 = 0;
            r0 = t20;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            *G<u16>(r4 + 0x94) = 0;
            *G<u16>(r4 + 0x92) = 0;
            *G<u16>(r4 + 0x90) = 0;
            *G<float>(r4 + 0xc4) = 0.0f;
            *G<float>(r4 + 0xc0) = 0.0f;
            *G<float>(r4 + 0xbc) = 0.0f;
            *G<float>(r4 + 0xb8) = 0.0f;
            r0 = 0;
            f1 = 0.0f;
        }
        t22 = (u32)sub_31D874(r4 + 0x98, *G<u16>(r4 + 0x90), 0, 0, f16);
        r1 = 0;
        r0 = t22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1086d0: machine-generated draft
// not decompiled yet: sub_10EA30, sub_10ED04, sub_10EE40, sub_31D82C
GFUNC(0x1086d0, u32, sub_1086D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)sub_10ED04();
    t2 = (u32)sub_10EE40(r0 + 8, t1);
    *G<u32>(t2 + 0x40) = 0;
    *G<u32>(t2 + 0x44) = 0;
    *G<u32>(t2 + 0x48) = 0;
    t3 = (u32)sub_31D82C(t2 + 0x4c);
    *G<u8>(t3 + 0x20) = 0;
    *G<u8>(t3 + 0x21) = 0;
    t4 = (u32)sub_10EA30();
    *G<u32>(t3 + 0x24) = t4;
    *G<u32>(t3 + 0x28) = 0xffffffff;
    *G<u8>(t3 + 0x2e) = 1;
    *G<u8>(t3 + 0x2f) = 0;
    *G<u32>(t3 + 0x34) = 0xffffffff;
    *G<u32>(t3 + 0x38) = 0xffffffff;
    *G<u16>(t3 + 0x3c) = 0;
    *G<u16>(t3 + 0x3e) = 0;
    *G<u16>(t3 + 0x40) = 0;
    *G<u8>(t3 + 0x43) = 0;
    t5 = (u32)sub_31D82C(t3 + 0x44);
    *G<float>(t5 + 0x20) = 0.0f;
    *G<float>(t5 + 0x24) = 0.0f;
    *G<float>(t5 + 0x28) = 0.0f;
    *G<float>(t5 + 0x2c) = 0.0f;
    return t5 - 0x98;
}

// 0x108778: machine-generated draft
GFUNC(0x108778, u32, sub_108778, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x108794: machine-generated draft
// not decompiled yet: sub_10EB54, sub_11756C, sub_117630
GFUNC(0x108794, u32, sub_108794, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u8>(r0 + 0x51);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0x50);
        r0 = t2;
        if (t2 == 0) {
            t3 = *G<u32>(r4);
            r0 = t3;
            if (t3 != 0) {
                t4 = (u32)sub_10EB54(r0, fr + 0);
                r1 = 0;
                r0 = t4;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t4 != 0) {
                    t5 = *G<u32>(fr + 0);
                    t6 = *G<u32>(fr + 4);
                    t7 = *G<u32>(fr + 8);
                    *G<u32>(r4 + 8) = t5;
                    *G<u32>(r4 + 0xc) = t6;
                    *G<u32>(r4 + 0x10) = t7;
                    t8 = *G<u32>(fr + 0xc);
                    t9 = *G<u32>(fr + 0x10);
                    t10 = *G<u32>(fr + 0x14);
                    *G<u32>(r4 + 0x14) = t8;
                    *G<u32>(r4 + 0x18) = t9;
                    *G<u32>(r4 + 0x1c) = t10;
                    t11 = *G<u32>(fr + 0x18);
                    t12 = *G<u32>(fr + 0x1c);
                    t13 = *G<u32>(fr + 0x20);
                    *G<u32>(r4 + 0x20) = t11;
                    *G<u32>(r4 + 0x24) = t12;
                    *G<u32>(r4 + 0x28) = t13;
                    t14 = *G<u32>(fr + 0x24);
                    t15 = *G<u32>(fr + 0x28);
                    t16 = *G<u32>(fr + 0x2c);
                    *G<u32>(r4 + 0x2c) = t14;
                    *G<u32>(r4 + 0x30) = t15;
                    *G<u32>(r4 + 0x34) = t16;
                    t17 = *G<u32>(fr + 0x30);
                    t18 = *G<u32>(fr + 0x34);
                    t19 = *G<u32>(fr + 0x38);
                    *G<u32>(r4 + 0x38) = t17;
                    *G<u32>(r4 + 0x3c) = t18;
                    *G<u32>(r4 + 0x40) = t19;
                    r0 = t17;
                    r1 = t18;
                    r2 = t19;
                    r3 = r4 + 0x38;
                }
            }
            t20 = *G<u32>(r4 + 4);
            r0 = t20;
            if (t20 != 0) {
                t21 = (u32)sub_11756C(r0, fr + 4);
                r1 = 0;
                r0 = t21;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t21 != 0) {
                    *G<u32>(fr + 0) = 0xffffffff;
                    t23 = (u32)sub_117630(*G<u32>(r4 + 4), r4 + 0x44, 1, fr + 4);
                    r0 = t23;
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r14 = 0;
                }
            }
        }
    }
    return r0;
}

// 0x108864: machine-generated draft
GFUNC(0x108864, u32, sub_108864, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<float>(r0 + 8) = 0.0f;
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x14) = 0.0f;
    *G<float>(r0 + 0x18) = 0.0f;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = 1.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<float>(r0 + 0x28) = 0.0f;
    *G<float>(r0 + 0x2c) = 0.0f;
    *G<float>(r0 + 0x30) = 1.0f;
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0 + 0x40) = 1.0f;
    *G<float>(r0 + 0x44) = 0.0f;
    *G<float>(r0 + 0x48) = 1.0f;
    *G<float>(r0 + 0x4c) = 0.0f;
    *G<u8>(r0 + 0x50) = 0;
    *G<u8>(r0 + 0x51) = 0;
    return r0;
}

// 0x1088d4: machine-generated draft
// not decompiled yet: sub_31D7E0, sub_31D7F4, sub_321AB0
GFUNC(0x1088d4, u32, sub_1088D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_31D7F4(r0);
        t3 = (u32)sub_321AB0(t2, 0, 0, 0);
        t4 = xr.r1;
        *G<u32>(r4) = r5;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u32>(r4 + 4);
    r0 = t5;
    if (t5 != 0) {
        t6 = (u32)sub_31D7E0(r0);
        t7 = (u32)sub_321AB0(t6, 0, 0, 0);
        t8 = xr.r1;
        *G<u32>(r4 + 4) = r5;
        r0 = t7;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x108920: machine-generated draft
GFUNC(0x108920, u32, sub_108920, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    return r0;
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
    t6 = (u32)sub_320C24(0xd0, 0, 0, 0);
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
        r3 = 0;
        r2 = 0;
        r0 = t8;
        r14 = 0;
    }
    *G<u32>(r4 + 0x564) = r0;
    return r4;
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

// 0x108a30: machine-generated draft
// not decompiled yet: sub_10EC80, sub_31D874
GFUNC(0x108a30, u32, sub_108A30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_108acc{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x1b);
    r4 = r0;
    f16 = f0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)(s32)*G<s8>(r4 + 0x18);
        t3 = (u32)sub_10EC80(r4, fr + 0);
        r5 = t2;
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t4 = *G<u8>(fr + 4);
            *G<u8>(r4 + 0x18) = ((t4 != 0) ? 1 : t4);
            r0 = ((t4 != 0) ? 1 : t4);
        }
        t5 = *G<u8>(r4 + 0x18);
        r0 = t5;
        if (t5 != 0) {
            t6 = *G<u16>(fr + 2);
            t7 = (u32)(s32)*G<s16>(fr + 0);
            t8 = *G<u8>(r4 + 0x19);
            r1 = (u32)(u16)t7 | (t6 << 0x10);
            r0 = t7;
            r2 = t8;
            r3 = t6 << 0x10;
            if (t8 != 0) {
                *G<u16>(r4 + 0x16) = 0;
                *G<u16>(r4 + 0x14) = 0;
                r2 = 0;
            } else {
                t9 = *G<u16>(r4 + 0x10);
                t10 = *G<u16>(r4 + 0x12);
                *G<u16>(r4 + 0x14) = r0 - t9;
                *G<u16>(r4 + 0x16) = (u32)((s32)r1 >> 0x10) - t10;
                r3 = (u32)((s32)r1 >> 0x10) - t10;
                r12 = t10;
                r2 = r0 - t9;
            }
            cnd_108acc = ((s32)r0 < (s32)0) || ((s32)(((s32)r0 >= (s32)0) ? (u32)((s32)r1 >> 0x10) : r2) < (s32)0);
            r2 = (((s32)r0 >= (s32)0) ? (u32)((s32)r1 >> 0x10) : r2);
            if (!(cnd_108acc)) {
                *G<u16>(r4 + 0x10) = r0;
                *G<u16>(r4 + 0x12) = r1 >> 0x10;
                r1 = r1 >> 0x10;
            }
        }
        if (r5 != 0) {
            *G<u8>(r4 + 0x19) = 0;
            t11 = *G<u8>(r4 + 0x18);
            r0 = ((t11 == 0) ? 1 : t11);
            if (t11 == 0) goto L_108b20;
        } else {
            t12 = *G<u8>(r4 + 0x18);
            *G<u8>(r4 + 0x19) = ((t12 != 0) ? 1 : t12);
            r0 = ((t12 != 0) ? 1 : t12);
        }
        r0 = 0;
    L_108b20:
        *G<u8>(r4 + 0x1a) = r0;
        t13 = (u32)(s32)*G<s8>(r4 + 0x18);
        t14 = (u32)sub_31D874(r4 + 0x1c, t13, 0, 0, f16);
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x108b40: machine-generated draft
// not decompiled yet: sub_10EA3C, sub_31D82C
GFUNC(0x108b40, u32, sub_108B40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_10EA3C();
    *G<u32>(r0) = t1;
    *G<u32>(r0 + 4) = 0xffffffff;
    *G<u32>(r0 + 8) = 0xffffffff;
    *G<u32>(r0 + 0xc) = 0xffffffff;
    *G<u16>(r0 + 0x14) = 0;
    *G<u16>(r0 + 0x16) = 0;
    *G<u8>(r0 + 0x18) = 0;
    *G<u8>(r0 + 0x19) = 0;
    *G<u8>(r0 + 0x1a) = 0;
    *G<u8>(r0 + 0x1b) = 0;
    t2 = (u32)sub_31D82C(r0 + 0x1c);
    *G<u16>(t2 - 0xc) = 0xa0;
    *G<u16>(t2 - 0xa) = 0x60;
    return t2 - 0x1c;
}

// 0x108ba0: machine-generated draft
GFUNC(0x108ba0, u32, sub_108BA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x108bb4: machine-generated draft
// not decompiled yet: sub_10C454, sub_1113FC, sub_1133D8, sub_31D38C, sub_31D4B8, sub_31D4F0, sub_31D5CC, sub_31D734, sub_31D764, sub_31DFD0
GFUNC(0x108bb4, u32, sub_108BB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t21{}, t22{}, t23{}, t26{}, t29{}, t3{}, t32{}, t34{}, t37{}, t39{}, t4{}, t41{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t50{}, t52{}, t53{}, t54{}, t6{}, t9{};
    u64 t36{}, t5{}, t8{};
    bool cnd_108d10{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_1113FC(r0, 0, r2, r3);
    t2 = *G<u8>(r0 + 0xca);
    r4 = r0;
    r7 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x402;
    r9 = 0x540af8;
    r6 = ((t2 == 0x1e) ? ((t2 == 0x1e) ? 0 : r5) : r6);
    r0 = t2;
    r1 = 0;
    r5 = ((t2 == 0x1e) ? 0 : r5);
    if (t2 == 0x1e) {
    L_108be0:
        t3 = (u32)sub_31D764(r8);
        t4 = *G<u32>(r4 + 0xe0);
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == t4) {
            t5 = os_ticks();
            *G<u32>(r9 + 0x30) = (u32)t5;
            *G<u32>(r9 + 0x34) = (u32)(t5 >> 32);
            t6 = (u32)sub_31DFD0(r5, r6, 0, r3);
            t8 = os_ticks();
            t9 = *G<u32>(r9 + 0x30);
            t10 = *G<u32>(r9 + 0x34);
            t11 = *G<u32>(r4 + 0x1a0);
            t12 = *G<u32>(r4 + 0x1a4);
            t13 = (u32)(t8 >> 32);
            t14 = t10;
            t15 = (((u32)t8 >= t9) ? 0 : 1);
            t16 = (((t13 - t14) - t15) + t12) + (((((u32)t8 - t9) + t11) < ((u32)t8 - t9)) ? 1 : 0);
            *G<u32>(r4 + 0x1a0) = ((u32)t8 - t9) + t11;
            *G<u32>(r4 + 0x1a4) = t16;
            r0 = ((u32)t8 - t9) + t11;
            r1 = t16;
            r2 = t9;
            r3 = t10;
            r12 = r4 + 0x1a0;
            r14 = 0;
            r10 = t11;
            r11 = t12;
            goto L_108be0;
        }
    }
    if ((r7 & 1) != 0) {
        t18 = (u32)sub_10C454(*G<u32>(0x540b40));
        t21 = (u32)sub_31D734(*G<u32>(*G<u32>(r4) + 4));
        t22 = *G<u8>(r4 + 0xce);
        r0 = t22;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t22 == 0x1e) {
            t23 = *G<u8>(r4 + 0xcf);
            *G<u8>(r4 + 0xcf) = ((t23 != 0) ? 0 : ((t23 == 0) ? 1 : r1));
            r0 = t23;
            r1 = ((t23 != 0) ? 0 : ((t23 == 0) ? 1 : r1));
        }
    }
    if ((r7 & 2) != 0) {
        t26 = (u32)sub_31D734(*G<u32>(*G<u32>(r4) + 8));
        r0 = t26;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    if ((r7 & 4) != 0) {
        t29 = (u32)sub_31D734(*G<u32>(*G<u32>(r4) + 0xc));
        r0 = t29;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t32 = (u32)sub_31D5CC(*G<u32>((r4 + (*G<u32>(r4 + 0xbc) << 2)) + 0xb4), 0, r2, 0, f0);
    t34 = (u32)sub_1133D8();
    t36 = os_ticks();
    *G<u32>(r9 + 0x40) = (u32)t36;
    *G<u32>(r9 + 0x44) = (u32)(t36 >> 32);
    t37 = *G<u32>(r4);
    r0 = (u32)t36;
    r1 = (u32)(t36 >> 32);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0x8051;
    r5 = t37;
    if ((r7 & 1) != 0) {
        t39 = (u32)sub_31D4F0(*G<u32>(r5 + 4), 1);
        t41 = *G<u32>(*G<u32>(r9) + 4);
        r0 = t41;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t39;
        if ((t41 & 4) != 0) {
            t43 = (u32)(s32)*G<s8>(*G<u32>(r5 + 4) + 0x4c);
            r0 = t43;
            r9 = 0x5b1e8c;
            if (t43 == 0) goto L_108d34;
        L_108d10:
            t44 = *G<u32>(r5 + 4);
            t45 = *G<u8>(t44 + 0x4c);
            *G<u8>(r9) = t45;
            *G<u8>(r5 + 1) = r0 ^ 1;
            cnd_108d10 = r0 != 0;
            r1 = t44;
            r2 = ((r0 != 0) ? r6 : (r0 ^ 1));
            r0 = t45;
            if (cnd_108d10) goto L_108d5c;
            goto L_108d4c;
        L_108d34:
            t46 = (u32)sub_31D4B8();
            if (t46 != 0) { t47 = (u32)(s32)*G<s8>(r9); }
            r0 = ((t46 == 0) ? 1 : ((t46 != 0) ? t47 : t46));
            r1 = 0;
            r14 = 0;
            goto L_108d10;
        }
    L_108d4c:
        t49 = (u32)sub_31D4F0(*G<u32>(r5 + 0xc), 1);
        r0 = t49;
        r1 = 0;
        r2 = t49;
        r3 = 0;
        r14 = 0;
    L_108d5c:
        *G<u32>(fr + 0) = r10;
        t50 = (u32)sub_31D38C(0x400, r6, r2, 0xf0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r3 = 0;
        r1 = 0;
        r0 = t50;
        r2 = 0;
        r14 = 0;
    }
    if ((r7 & 2) != 0) {
        t52 = (u32)sub_31D4F0(*G<u32>(r5 + 8), 1);
        *G<u32>(fr + 0) = r10;
        t53 = (u32)sub_31D38C(0x401, t52, 0, 0xf0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t53;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t54 = (u32)sub_31D764(r8);
    *G<u32>(r4 + 0xe4) = t54;
    return t54;
}

// 0x108dc4: machine-generated draft
GFUNC(0x108dc4, u32, sub_108DC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    u64 t1{};
    *G<float>(r0 + 0x174) = 0.0f;
    t1 = os_ticks();
    *G<u32>(r0 + 0x178) = (u32)t1;
    *G<u32>(r0 + 0x17c) = (u32)(t1 >> 32);
    *G<u32>(r0 + 0x18c) = (u32)(t1 >> 32);
    *G<u32>(r0 + 0x188) = (u32)t1;
    t2 = *G<u32>(0x540b10);
    t3 = *G<u32>(0x540b14);
    *G<u32>(r0 + 0x190) = t2;
    *G<u32>(r0 + 0x194) = t3;
    *G<u32>(r0 + 0x198) = t2;
    *G<u32>(r0 + 0x19c) = t3;
    *G<u32>(r0 + 0x1a0) = t2;
    *G<u32>(r0 + 0x1a4) = t3;
    *G<u16>(r0 + 0x1ae) = 0;
    *G<float>(r0 + 0x1b0) = 0.0f;
    *G<float>(r0 + 0x1b4) = 0.0f;
    *G<float>(r0 + 0x1b8) = 0.0f;
    *G<float>(r0 + 0x1bc) = 0.0f;
    return r0 + 0x188;
}

// 0x108e3c: machine-generated draft
// not decompiled yet: sub_10C6F0, sub_113490, sub_117ED4, sub_31D4B8, sub_31D5CC, sub_31D764, sub_320CC0
GFUNC(0x108e3c, u32, sub_108E3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t32{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t45{}, t47{}, t5{}, t6{}, t7{}, t8{};
    u64 t11{}, t34{}, t9{};
    float t42{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0xcb);
    r4 = r0;
    r0 = t1;
    if (t1 < 3) {
        *G<u8>(r4 + 0xcb) = (r0 + 1) & 0xff;
        if (((r0 + 1) & 0xff) == 3) { t2 = (u32)sub_117ED4((r0 + 1) & 0xff); }
        if (((r0 + 1) & 0xff) == 3) { t3 = xr.r1; }
        r1 = ((((r0 + 1) & 0xff) == 3) ? t3 : r1);
        r0 = ((((r0 + 1) & 0xff) == 3) ? t2 : ((r0 + 1) & 0xff));
    }
    t4 = *G<u32>(r4 + 4);
    r0 = t4;
    if ((t4 & 3) != 0) {
        if ((r0 & 1) != 0) {
            *G<u32>(r4 + 4) = r0 & 0xfffffffe;
            r0 = 0x702;
        } else {
            if ((r0 & 2) == 0) goto L_108ea4;
            *G<u32>(r4 + 4) = r0 & 0xfffffffd;
            r0 = 0x700;
        }
        t5 = (u32)sub_113490(r0);
        t6 = xr.r1;
        r1 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t5;
    }
L_108ea4:
    t7 = *G<u8>(r4 + 0xc8);
    r0 = t7;
    r6 = 0x540af8;
    if (t7 == 0) {
        t8 = *G<u8>(r4 + 0xcb);
        r0 = t8;
        if (t8 >= 3) goto L_108f10;
    }
    t9 = os_ticks();
    *G<u32>(r6 + 0x38) = (u32)t9;
    *G<u32>(r6 + 0x3c) = (u32)(t9 >> 32);
    t10 = (u32)sub_320CC0(0x402, 0, 0, r3);
    t11 = os_ticks();
    t12 = *G<u32>(r6 + 0x38);
    t13 = *G<u32>(r6 + 0x3c);
    t14 = (u32)(t11 >> 32);
    t15 = t13;
    t16 = (((u32)t11 >= t12) ? 0 : 1);
    t17 = *G<u32>(r4 + 0x198);
    t19 = (((t14 - t15) - t16) + *G<u32>(r4 + 0x19c)) + (((t17 + ((u32)t11 - t12)) < t17) ? 1 : 0);
    *G<u32>(r4 + 0x19c) = t19;
    *G<u32>(r4 + 0x198) = t17 + ((u32)t11 - t12);
    t20 = (u32)sub_31D764(0x402);
    *G<u32>(r4 + 0xe0) = t20;
    r7 = 0x402;
    r5 = r4 + 0x198;
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_108f10:
    t21 = *G<u32>(r4 + 4);
    r0 = t21;
    if ((t21 & 4) != 0) {
        t23 = *G<u8>(*G<u32>(r4) + 1);
        r1 = t23;
        if (t23 != 0) goto L_108f70;
    }
    if ((r0 & 8) == 0) {
        t24 = *G<u8>(r4 + 0xce);
        r0 = t24;
        if (t24 != 0) {
            t25 = *G<u8>(r4 + 0xc8);
            if (t25 != 0) { t26 = *G<u8>(r4 + 0xca); }
            r0 = ((t25 != 0) ? t26 : t25);
            if (!((t25 != 0) && (((t25 != 0) ? t26 : t25) != 0x3c))) {
                t28 = *G<u8>(*G<u32>(r6) + 0xcf);
                r0 = t28;
                if (t28 != 0) goto L_108f70;
            }
        }
        t29 = (u32)sub_31D4B8();
        *G<u8>(r4 + 0xcc) = t29;
        r0 = t29;
        r1 = 0;
        r14 = 0;
    }
L_108f70:
    t30 = *G<u32>(r4 + 0xbc);
    *G<u32>(r4 + 0xbc) = ((t30 != 0) ? 0 : ((t30 == 0) ? 1 : t30));
    t32 = (u32)sub_31D5CC(*G<u32>((r4 + (((t30 != 0) ? 0 : ((t30 == 0) ? 1 : t30)) << 2)) + 0xb4), 0, r2, 0, f0);
    t34 = os_ticks();
    *G<u32>(fr + 0) = (u32)t34;
    *G<u32>(fr + 4) = (u32)(t34 >> 32);
    t35 = *G<u8>(r4 + 0xc9);
    r0 = t35;
    r1 = (u32)(t34 >> 32);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t35 == 0) {
        t36 = *G<u32>(fr + 0);
        t37 = *G<u32>(r4 + 0x178);
        t38 = *G<u32>(r4 + 0x17c);
        t39 = r1;
        t40 = t38;
        t41 = ((t36 >= t37) ? 0 : 1);
        t42 = subf_31D2A4(t36 - t37, (t39 - t40) - t41);
        *G<float>(r4 + 0x174) = t42;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = f2u(t42);
        r14 = 0;
        f0 = t42;
        if ((s32)f2u(t42) <= (s32)0x3f800000) goto L_108fe4;
    }
    t43 = *G<u32>(r4 + 0xc4);
    *G<u32>(r4 + 0x174) = t43;
    r0 = t43;
L_108fe4:
    t44 = *G<u32>(fr + 0);
    t45 = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x178) = t44;
    *G<u32>(r4 + 0x17c) = t45;
    t47 = (u32)sub_10C6F0(r4 + 0x188, fr + 0, *G<u8>(r4 + 0xca));
    return t47;
}

// 0x109014: machine-generated draft
// not decompiled yet: sub_10C4D8, sub_111530, sub_111674, sub_112594, sub_112734, sub_1133D8, sub_113438, sub_113450, sub_1134D8, sub_31CF00, sub_31CFF8, sub_31D088, sub_31D170, sub_31D5CC, sub_31D764
GFUNC(0x109014, u32, sub_109014, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t33{}, t36{}, t37{}, t38{}, t4{}, t6{}, t8{}, t9{};
    u64 t35{};
    bool cnd_109094{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(r0 + 0xe8) = 0;
    *G<u32>(r0 + 0xec) = 0;
    *G<u32>(r0 + 0xf0) = 0xf0;
    *G<u32>(r0 + 0xf4) = 0x190;
    *G<u32>(r0 + 0xfc) = 0;
    *G<u32>(r0 + 0x100) = 0;
    *G<u32>(r0 + 0x104) = 0xf0;
    *G<u32>(r0 + 0x108) = 0x190;
    *G<u32>(r0 + 0x10c) = 0xf0;
    *G<u32>(r0 + 0x110) = 0x190;
    t1 = (u32)sub_10C4D8(r0 + 0x14, 0x20000, 0x400);
    t2 = (u32)sub_10C4D8(r0 + 0x64, 0x30000, 0x400);
    t3 = (u32)sub_112734(0x31cf00, 0x31ce54, 0, 0, 0.0f);
    t4 = (u32)sub_31D170(2, r0 + 0xb4, 0, 0, 0.0f);
    r5 = r0;
    r4 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x100000;
    r6 = 0x400;
    r0 = t4;
L_109094:
    t6 = (u32)sub_31D5CC(*G<u32>((r5 + (r4 << 2)) + 0xb4), 0, r2, 0, f0);
    t8 = (u32)sub_31D088(r7, r6, 0, 0, 0.0f);
    t9 = (u32)sub_113450(0x200, 0x300);
    t10 = (u32)sub_31CFF8();
    cnd_109094 = (r4 + 1) < 2;
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_109094) goto L_109094;
    *G<u32>(r5 + 0xbc) = 0;
    t12 = (u32)sub_31D5CC(*G<u32>(r5 + 0xb4), 0, r2, 0, f0);
    t13 = xr.r1;
    t14 = *G<u32>(r5 + 4);
    r4 = 0;
    r0 = t14;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t14 & 4) != 0) {
        t15 = *G<u8>(r5 + 0xcd);
        r1 = 0x5dc00;
        r0 = t15;
        r8 = 0x5dc00 - (u32)((s32)0x5dc00 >> 2);
        r4 = ((t15 == 0) ? (u32)((s32)0x5dc00 >> 1) : r4);
        if (t15 != 0) {
            r4 = ((r0 == 2) ? r8 : r4);
            if (r0 != 2) {
                r4 = ((r0 == 3) ? r1 : r4);
            }
        }
        t17 = (u32)sub_31CF00(*G<u32>(0x540b04), 0x104, 0, r8);
        t19 = (u32)sub_31CF00(*G<u32>(0x540b04), 0x104, 0, r8);
        t20 = (u32)sub_31CF00(0x20000, 0x103, 1, 0xea600);
        *G<u32>(r5 + 0x168) = t20;
        t22 = (u32)sub_31CF00(*G<u32>(0x540b0c), 0x104, 0, r8);
        t23 = (u32)sub_31CF00(0x30000, 0x103, 2, r4 + 0x46500);
        *G<u32>(r5 + 0x170) = t23;
        t24 = *G<u32>(r5 + 0x168);
        *G<u32>(fr + 8) = t23;
        *G<u32>(fr + 0) = t24;
        *G<u32>(fr + 4) = t24 + 0x46500;
        t26 = (u32)sub_111674(*G<u32>(r5), t17, t19, t22, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t27 = *G<u32>(r5 + 0x170);
        t29 = (u32)sub_111530(r5, *G<u32>(r5 + 0x168) + 0x8ca00, t27 + 0x46500);
        r7 = t19;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t29;
        r14 = 0;
        r6 = t17;
        r9 = 0x103;
        r8 = t22;
    } else {
        *G<u32>(fr + 0) = r4;
        *G<u32>(fr + 4) = r4;
        *G<u32>(fr + 8) = r4;
        t31 = (u32)sub_111674(*G<u32>(r5), 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t32 = (u32)sub_111530(r5, 0, 0);
        r3 = 0;
        r0 = t32;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    t33 = (u32)sub_1133D8();
    t35 = os_ticks();
    *G<u32>(0x540b38) = (u32)t35;
    *G<u32>(0x540b3c) = (u32)(t35 >> 32);
    *G<u16>(r5 + 0xc) = 0x190;
    *G<u16>(r5 + 0xe) = 0xf0;
    *G<u16>(r5 + 0x10) = 0x140;
    *G<u16>(r5 + 0x12) = 0xf0;
    t36 = (u32)sub_31D764(0x402);
    *G<u32>(r5 + 0xe4) = t36;
    t37 = (u32)sub_1134D8(0x402, 0x1113f8);
    t38 = (u32)sub_113438(0x111630);
    return sub_112594(0xffffffff);
}

// 0x1092c0: machine-generated draft
// not decompiled yet: sub_31CE54
GFUNC(0x1092c0, u32, sub_1092C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{}, t6{};
    t1 = *G<u32>(r0 + 0x15c);
    t3 = (u32)sub_31CE54(0x20000, 0x103, t1, *G<u32>(r0 + 0x164), f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x164) = 0;
    t4 = *G<u32>(r0 + 0x160);
    t6 = (u32)sub_31CE54(0x30000, 0x103, t4, *G<u32>(r0 + 0x16c), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x16c) = 0;
    return t6;
}

// 0x109308: machine-generated draft
// not decompiled yet: sub_10C520, sub_10E354, sub_31CE30, sub_320C24
GFUNC(0x109308, u32, sub_109308, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r8{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_109308{};
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)sub_10C520(r0 + 0x14);
    t2 = (u32)sub_10C520(t1 + 0x50);
    *G<float>(t2 + 0x60) = 0.0f;
    *G<u8>(t2 + 0x64) = 1;
    *G<u8>(t2 + 0x65) = 1;
    *G<u8>(t2 + 0x67) = 0;
    *G<u8>(t2 + 0x68) = 1;
    *G<u8>(t2 + 0x69) = 2;
    *G<u8>(t2 + 0x6a) = 0;
    *G<u8>(t2 + 0x6b) = 0;
    *G<u8>(t2 + 0x6d) = 0;
    *G<u32>(t2 + 0x7c) = 0;
    *G<u32>(t2 + 0x80) = 0;
    *G<u32>(t2 + 0x84) = 0;
    *G<u32>(t2 + 0x88) = 0;
    *G<u32>(t2 + 0x8c) = 0xf0;
    *G<u32>(t2 + 0x90) = 0x140;
    *G<u8>(t2 + 0x94) = 1;
    *G<u32>(t2 + 0x98) = 0;
    *G<u32>(t2 + 0xa4) = 0x140;
    *G<u32>(t2 + 0xa8) = 0x100;
    *G<u32>(t2 + 0xac) = 0x140;
    *G<u32>(t2 + 0x9c) = 0;
    *G<u32>(t2 + 0xa0) = 0xf0;
    t3 = (u32)sub_10E354(t2 + 0xb0);
    *G<float>(t3 + 0x60) = 0.0f;
    *G<u32>(t3 + 0x64) = 0;
    *G<u32>(t3 + 0x68) = 0;
    *G<u32>(t3 + 0x74) = 0;
    *G<u32>(t3 + 0x78) = 0;
    *G<u32>(t3 + 0x7c) = 0;
    *G<u32>(t3 + 0x80) = 0;
    *G<u32>(t3 + 0x84) = 0;
    *G<u32>(t3 + 0x88) = 0;
    *G<u32>(t3 + 0x8c) = 0;
    *G<u32>(t3 + 0x90) = 0;
    *G<float>(t3 + 0xcc) = 0.0f;
    *G<float>(t3 + 0xd0) = 0.0f;
    cnd_109308 = r1 == 0;
    r5 = r1;
    r8 = 0;
    r6 = r2;
    r0 = t3 + 0x8c;
    r14 = 0;
    f16 = 0.0f;
    r4 = t3 - 0x114;
    r3 = t3 + 0x84;
    r1 = 0;
    r2 = 0;
    if (!(cnd_109308)) {
        t4 = *G<u32>(r4 + 4);
        *G<u32>(r4 + 4) = t4 | 4;
        r0 = t4 | 4;
    }
    *G<u8>(r4 + 0xcd) = ((r6 == 0) ? 2 : ((r6 != 0) ? 3 : r0));
    t5 = (u32)sub_31CE30(r4 + 0xc);
    *G<u8>(r4 + 0xd2) = r8;
    *G<float>(r4 + 0xd4) = 100.0f;
    *G<float>(r4 + 0xd8) = 1.0f;
    *G<float>(r4 + 0xdc) = 1.0f;
    t6 = *G<u32>(r4 + 4);
    r0 = 0x3c;
    r1 = t6;
    r14 = 0;
    f1 = 100.0f;
    f0 = 1.0f;
    if ((t6 & 0x10) == 0) goto L_1094ac;
L_109444:
    *G<float>(r4 + 0x1c0) = f16;
    *G<float>(r4 + 0x1c4) = f16;
    *G<float>(r4 + 0x1c8) = f16;
    *G<float>(r4 + 0x1cc) = f16;
    *G<float>(r4 + 0x1d0) = f16;
    *G<float>(r4 + 0x1d4) = f16;
    *G<float>(r4 + 0x1d8) = f16;
    *G<float>(r4 + 0x1dc) = f16;
    t7 = (u32)sub_320C24(0x10, 0, 0, r3);
    t8 = xr.r1;
    r1 = t8;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        t9 = *G<u32>(r4 + 4);
        *G<u8>(r0) = (t9 & 4) >> 2;
        *G<u8>(r0 + 1) = r8;
        *G<u32>(r0 + 4) = r8;
        *G<u32>(r0 + 8) = r8;
        *G<u32>(r0 + 0xc) = r8;
        r1 = (t9 & 4) >> 2;
    }
    *G<u32>(r4) = r0;
    return r4;
L_1094ac:
    *G<u8>(r4 + 0xca) = r0;
    *G<float>(r4 + 0xc4) = 0.01666666753590107f;
    *G<u8>(r4 + 0xcf) = r8;
    f0 = 0.01666666753590107f;
    goto L_109444;
}

// 0x1094d0: machine-generated draft
// not decompiled yet: sub_10C540, sub_1125D0, sub_31CDC0, sub_321AB0
GFUNC(0x1094d0, u32, sub_1094D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0);
    r5 = r0;
    r4 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 4);
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_31CDC0(r0, 0, 0, r3, f0);
            t4 = (u32)sub_321AB0(t3, 0, 0, 0);
            t5 = xr.r1;
            r0 = t4;
            r1 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t6 = *G<u32>(r4 + 8);
        r0 = t6;
        if (t6 != 0) {
            t7 = (u32)sub_31CDC0(r0, 0, 0, r3, f0);
            t8 = (u32)sub_321AB0(t7, 0, 0, 0);
            t9 = xr.r1;
            r0 = t8;
            r1 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t10 = *G<u32>(r4 + 0xc);
        r0 = t10;
        if (t10 != 0) {
            t11 = (u32)sub_31CDC0(r0, 0, 0, r3, f0);
            t12 = (u32)sub_321AB0(t11, 0, 0, 0);
            t13 = xr.r1;
            r0 = t12;
            r1 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t14 = (u32)sub_321AB0(r4, 0, 0, r3);
        t15 = xr.r1;
        r0 = t14;
        r1 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t16 = (u32)sub_1125D0(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t17 = (u32)sub_10C540(r5 + 0x64, 0, 0, 0);
    t18 = (u32)sub_10C540(t17 - 0x50, 0, 0, 0);
    return t18 - 0x14;
}

// 0x109560: machine-generated draft
GFUNC(0x109560, u32, sub_109560, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x48);
    *G<u8>(r0 + 0x2c) = 1;
    r1 = t1;
    r2 = 1;
    if (!((t1 == 2) || (t1 == 3))) {
        t2 = *G<u8>(r0 + 0x32);
        *G<u8>(r0 + 0x2d) = ((t2 != 0) ? 7 : t2);
        r1 = ((t2 != 0) ? 7 : t2);
    }
    return r0;
}

// 0x10958c: machine-generated draft
// not decompiled yet: sub_111178, sub_111840, sub_31CCC8
GFUNC(0x10958c, u32, sub_10958C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{};
    u32 t10{}, t12{}, t13{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t7{}, t8{}, t9{};
    float t1{}, t14{}, t15{}, t19{}, t20{}, t5{}, t6{};
    bool cnd_109714{};
    t1 = *G<float>(r0 + 0x20);
    *G<float>(r0 + 0x20) = t1 + f0;
    *G<u32>(r0 + 0x10) = 0;
    t2 = *G<u8>(r0 + 0x2d);
    r6 = 0;
    r4 = r0;
    f1 = t1;
    r5 = 3;
    r7 = 5;
    f0 = t1 + f0;
    r0 = t2;
    switch (t2) {
        case 0: goto L_1096a0;
        case 1: goto L_1095e0;
        case 2: goto L_1096a0;
        case 3: goto L_109628;
        case 4: goto L_109600;
        case 5: goto L_1096a0;
        case 6: goto L_109660;
        case 7: goto L_109678;
    }
    goto L_1096a0;
L_1095e0:
    t3 = (u32)sub_31CCC8(r4, 2);
    r1 = 0;
    r0 = ((t3 != 0) ? 2 : t3);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 == 0) goto L_1096a0;
L_1095f8:
    *G<u8>(r4 + 0x2d) = r0;
    goto L_1096a0;
L_109600:
    t4 = (u32)sub_31CCC8(r4, 3);
    r1 = 0;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) goto L_109658;
    *G<u8>(r4 + 0x2d) = r5;
    *G<u8>(0x540da8) = r6;
    r0 = 0x540da8;
    goto L_1096a0;
L_109628:
    t5 = *G<float>(r4 + 0x24);
    t6 = *G<float>(r4 + 0x28);
    r0 = r4 + 0x24;
    f1 = t5 + t6;
    f2 = t6;
    if (!((t5 + t6) < f0)) goto L_1096a0;
    t7 = (u32)sub_31CCC8(r4, 3);
    r1 = 0;
    r0 = ((t7 == 0) ? 6 : t7);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_1095f8;
L_109658:
    *G<u8>(r4 + 0x2d) = r7;
    goto L_1096a0;
L_109660:
    t8 = (u32)sub_111840(r4, 0, 0, 0, f0);
    t9 = *G<u32>(r4 + 0x20);
    *G<u8>(r4 + 0x2d) = r5;
    *G<u32>(r4 + 0x24) = t9;
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1096a0;
L_109678:
    t10 = *G<u8>(r4 + 0x32);
    r0 = t10;
    if (t10 != 0) {
        t12 = (u32)sub_111178(*G<u32>(0x54cae0), 4, 0);
        *G<u8>(r4 + 0x32) = r6;
        r0 = t12;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x2d) = r6;
L_1096a0:
    t13 = *G<u32>(r4);
    t14 = *G<float>(r4 + 0x20);
    r0 = t13;
    f0 = t14;
    if (t13 != 0) {
        t15 = *G<float>(r4 + 0x1c);
        f1 = t15;
        f2 = 0.0f;
        if (!(0.0f > t15)) {
            t16 = *G<u32>(r4 + 8);
            r0 = t16;
            if ((s32)t16 > (s32)0) {
                r1 = 0;
                r7 = 0x30;
                r5 = 0x38;
            L_1096dc:
                t17 = *G<u32>(r4);
                t18 = *G<u8>(t17 + (r5 + (((r1 << 4) - r1) << 2)));
                r2 = t17;
                r3 = (r1 << 4) - r1;
                r12 = r5 + (((r1 << 4) - r1) << 2);
                r8 = t18;
                if (t18 != 0) {
                    t19 = *G<float>(r4 + 0x1c);
                    t20 = *G<float>((r7 + (r3 << 2)) + r2);
                    if ((f0 - t20) > t19) { *G<u8>(r2 + r12) = r6; }
                    r3 = (r7 + (r3 << 2)) + r2;
                    f2 = t19;
                    f1 = f0 - t20;
                }
                cnd_109714 = r0 != 1;
                r0 = r0 - 1;
                r1 = r1 + 1;
                if (cnd_109714) goto L_1096dc;
            }
        }
    }
    return r0;
}

// 0x109730: machine-generated draft
// not decompiled yet: sub_31CCB0, sub_31EEA0, sub_3204C0
GFUNC(0x109730, u32, sub_109730, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t6{}, t7{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x18) = 2;
    *G<u32>(r0 + 0x10) = 0;
    *G<float>(r0 + 0x1c) = -1.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x24) = -4.0f;
    *G<float>(r0 + 0x28) = 4.0f;
    *G<u8>(r0 + 0x2c) = 1;
    *G<u8>(r0 + 0x2d) = 0;
    *G<u8>(r0 + 0x2e) = 0;
    *G<u8>(r0 + 0x2f) = 0;
    *G<u8>(r0 + 0x30) = 0;
    *G<u8>(r0 + 0x32) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_31CCB0(fr + 0, 0, r0 + 0x1c, r3);
    r6 = 0;
    r2 = 0;
    r7 = 1;
    r1 = t1 >> 0x1f;
    r4 = r0 + 0x34;
    r5 = r0 + 0x38;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if ((t1 >> 0x1f) == 0) {
        t2 = *G<u32>(fr + 0);
        *G<u32>(r5) = t2;
        r1 = t2;
        r0 = 0;
    }
    if ((r0 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    *G<u32>(r4 + 0xc) = r6;
    *G<u32>(r4 + 0x10) = r6;
    *G<u32>(fr + 0) = r6;
    t5 = (u32)sub_31CCB0(fr + 0, r6, r2, r3);
    r1 = t5 >> 0x1f;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r4 + 0x10;
    r4 = r4 + 0xc;
    if ((t5 >> 0x1f) == 0) {
        t6 = *G<u32>(fr + 0);
        *G<u32>(r5) = t6;
        r1 = t6;
        r0 = 0;
    }
    if ((r0 >> 0x1f) != 0) { t7 = (u32)sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    *G<u32>(r4 + 8) = r6;
    *G<u32>(fr + 0) = 0x1d;
    *G<u32>(fr + 4) = 0xfffffffe;
    t10 = (u32)sub_31EEA0(*G<u32>(0x5408e8), 0x111afc, r4 - 0x40, 0x4000, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r4 - 4) = t10;
    *G<u32>(r4 + 8) = r7;
    return r4 - 0x40;
}

// 0x10985c: machine-generated draft
// not decompiled yet: sub_31EC7C, sub_31F65C, sub_3204C0, sub_322B4C
GFUNC(0x10985c, u32, sub_10985C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t12{}, t13{}, t15{}, t16{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u8>(r0 + 0x2c) = 1;
    *G<u8>(r0 + 0x2d) = 0;
    t1 = *G<u32>(r0 + 0x38);
    *G<u32>(fr + 0) = 0xffffffff;
    *G<u32>(fr + 4) = 0xffffffff;
    *G<u32>(fr + 8) = t1;
    t2 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t5 = *G<u32>(r0 + 0x34);
    *G<u32>(r0 + 0x34) = t5 + 1;
    t6 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r6 = 0;
    r2 = 0;
    r1 = t5 + 1;
    r5 = r0 + 0x34;
    r3 = 0;
    r14 = 0;
    r0 = t6;
    if (t6 != 0) {
        t7 = (u32)sub_322B4C(r0, 0, 0, r3);
        *G<u32>(r4 + 0xc) = r6;
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t8 = *G<u32>(r4);
    r0 = t8;
    if (t8 != 0) {
        t9 = (u32)sub_322B4C(r0, 0, 0, r3);
        *G<u32>(r4) = r6;
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5) = *G<u32>(r5) - 1;
    t12 = os_unlock(*G<u32>(r5 + 4));
    if ((t12 >> 0x1f) != 0) { t13 = (u32)sub_3204C0(t12, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t15 = (u32)sub_31F65C(r4 + 0x40, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t16 = (u32)sub_31F65C(t15 - 0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t16 - 0x34;
}

// 0x109920: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_31FC44, sub_31FDAC, sub_31FE98, sub_31FEB0, sub_31FF38, sub_31FF9C, sub_31FFF4, sub_320024
GFUNC(0x109920, u32, sub_109920, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t36{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t21{}, t34{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(0x4cd854);
    *G<u32>(fr + 0) = t1;
    t2 = *G<u32>(t1 - 0x30);
    *G<u32>((fr + 0) + t2) = *G<u32>(0x4cd858);
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    t4 = (u32)sub_320024(fr + 4, r0, 1);
    r6 = 0;
    r4 = 0x4cd850;
    r3 = 0;
    r5 = fr + 0;
    r1 = t4 & 0x80000000;
    r2 = 0;
    r0 = t4;
    r14 = 0;
    if (((s32)(t4 & 0x80000000) < 0)) {
        if ((r0 >> 0x1f) != 0) { t5 = (u32)sub_31FFF4(r0, 0x109984); }
        r1 = 0x109984;
        r2 = r0 >> 0x1f;
        r0 = (((r0 >> 0x1f) != 0) ? t5 : r0);
    }
    t6 = *G<u32>(r4);
    *G<u32>(fr + 0) = t6;
    t7 = *G<u32>(t6 - 0x30);
    *G<u32>(r5 + t7) = *G<u32>(r4 + 0xc);
    t9 = (u32)sub_31FF9C(fr + 4, fr + 0x18, 0, 0, f0, f1, 0, 0, f2, f3);
    if ((t9 >> 0x1f) != 0) { t10 = (u32)sub_31FFF4(t9, 0x1099b8); }
    t11 = *G<u32>(fr + 0x18);
    t13 = (u32)sub_31FF38(*G<u32>(0x540988), t11, 0x80, 0);
    *G<u32>(0x54c9ac) = t13;
    t14 = (u32)sub_31FEB0(fr + 4, fr + 0x18, t13, t11);
    if ((t14 >> 0x1f) != 0) { t16 = (u32)sub_31FFF4(t14, 0x1099f8); }
    t17 = *G<u32>(fr + 4);
    r0 = t17 & 0xfffffffe;
    r1 = 0x1099f8;
    r5 = fr + 0;
    r2 = t14 >> 0x1f;
    r3 = 0;
    r14 = 0;
    r4 = t11;
    r7 = 0x54c9ac;
    if ((t17 & 0xfffffffe) != 0) {
        t18 = *G<u32>(fr + 4);
        if ((t18 & 1) != 0) { t19 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
        if ((t18 & 1) != 0) { t21 = xr.s0; }
        t23 = (u32)sub_31FE98(*G<u32>(fr + 4) & 0xfffffffe, 0, r2, r3, (((t18 & 1) != 0) ? t21 : f0), f1, 0, 0, f2, f3);
        *G<u32>(fr + 4) = r6;
        r0 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t25 = (u32)sub_31FDAC(0x5d54b0, *G<u32>(r7), 0, 0xffffffff);
    t26 = (u32)sub_31FC44(0x5d54b0, 0x54c9b0, 0x109ab8);
    t27 = (u32)sub_31FC44(0x5d54b0, 0x54c9b8, 0x109ac8);
    t28 = (u32)sub_31FC44(0x5d54b0, 0x54c9c0, 0x109ad8);
    t29 = (u32)sub_31FC44(0x5d54b0, 0x54c9c8, 0x109ae8);
    t30 = *G<u32>(fr + 4);
    r0 = t30 & 0xfffffffe;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    if ((t30 & 0xfffffffe) != 0) {
        t31 = *G<u32>(fr + 4);
        if ((t31 & 1) != 0) { t32 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
        if ((t31 & 1) != 0) { t34 = xr.s0; }
        t36 = (u32)sub_31FE98(*G<u32>(fr + 4) & 0xfffffffe, 0, r2, r3, (((t31 & 1) != 0) ? t34 : f0), f1, 0, 0, f2, f3);
        *G<u32>(fr + 4) = r6;
        r0 = t36;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x109af4: machine-generated draft
// not decompiled yet: sub_10BE18, sub_110AA4, sub_111DA8, sub_111DE4, sub_111F78, sub_111F98, sub_1121E0, sub_1122E0, sub_31CC34, sub_31CC80, sub_320C24
GFUNC(0x109af4, u32, sub_109AF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t17{}, t19{}, t20{}, t21{}, t22{}, t25{}, t28{}, t29{}, t3{}, t30{}, t31{}, t34{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t45{}, t48{}, t49{}, t50{}, t51{}, t54{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t9{};
    t1 = (u32)sub_320C24(0x4c, 0, 0, r3);
    if (t1 != 0) { t3 = (u32)sub_1121E0(t1); }
    *G<u32>(r0) = ((t1 != 0) ? t3 : t1);
    t4 = (u32)sub_320C24(0x1ee8, 0, 0, 0);
    if (t4 != 0) { t6 = (u32)sub_111F98(t4); }
    *G<u32>(r0 + 4) = ((t4 != 0) ? t6 : t4);
    t7 = (u32)sub_320C24(0x10, 0, 0, 0);
    if (t7 != 0) { t9 = (u32)sub_1122E0(t7); }
    *G<u32>(r0 + 8) = ((t7 != 0) ? t9 : t7);
    t10 = (u32)sub_320C24(0x20, 0, 0, 0);
    if (t10 != 0) { t12 = (u32)sub_111DE4(t10, 0, 0, 0); }
    *G<u32>(r0 + 0xc) = ((t10 != 0) ? t12 : t10);
    t14 = *G<u32>(*G<u32>(0x540af8) + 0xc);
    t15 = (u32)sub_110AA4(0, 0, 0, 0);
    t17 = (u32)sub_111F78(*G<u32>(r0 + 4), 0, (u32)(s32)(s16)t14, (u32)((s32)t14 >> 0x10));
    t19 = (u32)sub_111DA8(*G<u32>(r0 + 0xc), 0, (u32)(s32)(s16)t14, (u32)((s32)t14 >> 0x10));
    t20 = (u32)sub_320C24(0x20, 0, 0, (u32)((s32)t14 >> 0x10));
    t21 = xr.r1;
    if (t20 != 0) { t22 = (u32)sub_31CC80(t20, ((t20 != 0) ? 7 : t21)); }
    *G<u32>(r0 + 0x10) = ((t20 != 0) ? t22 : t20);
    t25 = *G<u32>(*G<u32>(*G<u32>(0x540ae0)) + 0x1c);
    t28 = vcall(t25, 4, ((t20 != 0) ? t22 : t20), 0, t25);
    t29 = (u32)sub_320C24(0x20, 0, 0, 0);
    t30 = xr.r1;
    if (t29 != 0) { t31 = (u32)sub_31CC80(t29, ((t29 != 0) ? 7 : t30)); }
    *G<u32>(r0 + 0x14) = ((t29 != 0) ? t31 : t29);
    t34 = *G<u32>(*G<u32>(*G<u32>(0x540ae0) + 4) + 0x1c);
    t37 = vcall(t34, 4, ((t29 != 0) ? t31 : t29), 0, t34);
    t38 = *G<u32>(r0 + 0x10);
    *G<u32>(t38 + 0x14) = 0x10b648;
    *G<u32>(t38 + 0x1c) = r0;
    t39 = *G<u32>(r0 + 0x14);
    *G<u32>(t39 + 0x14) = 0x10b648;
    *G<u32>(t39 + 0x1c) = r0;
    t40 = (u32)sub_320C24(0x20, 0, 0, 0);
    t41 = xr.r1;
    if (t40 != 0) { t42 = (u32)sub_31CC80(t40, ((t40 != 0) ? 7 : t41)); }
    *G<u32>(r0 + 0x18) = ((t40 != 0) ? t42 : t40);
    t45 = *G<u32>(*G<u32>(*G<u32>(0x540ae0)) + 0x14);
    t48 = vcall(t45, 4, ((t40 != 0) ? t42 : t40), 0, t45);
    t49 = (u32)sub_320C24(0x20, 0, 0, 0);
    t50 = xr.r1;
    if (t49 != 0) { t51 = (u32)sub_31CC80(t49, ((t49 != 0) ? 7 : t50)); }
    *G<u32>(r0 + 0x1c) = ((t49 != 0) ? t51 : t49);
    t54 = *G<u32>(*G<u32>(*G<u32>(0x540ae0) + 4) + 0x14);
    t57 = vcall(t54, 4, ((t49 != 0) ? t51 : t49), 0, t54);
    t58 = *G<u32>(r0 + 0x18);
    *G<u32>(t58 + 0x14) = 0x10b738;
    *G<u32>(t58 + 0x1c) = r0;
    t59 = *G<u32>(r0 + 0x1c);
    *G<u32>(t59 + 0x14) = 0x10b738;
    *G<u32>(t59 + 0x1c) = r0;
    t61 = *G<u32>(*G<u32>(0x540af8) + 4);
    t62 = (u32)sub_31CC34(r0 + 0x20, 0x200, (u32)(u16)(((t61 & 4) == 0) ? 0x100 : (((t61 & 4) != 0) ? 0x200 : (u32)(s32)(s16)t14)), 0);
    t63 = (u32)sub_31CC34(r0 + 0x3c, 0x200, (u32)(u16)(((t61 & 4) == 0) ? 0x100 : (((t61 & 4) != 0) ? 0x200 : (u32)(s32)(s16)t14)), 0);
    t64 = (u32)((s32)(((t61 & 4) == 0) ? 0x100 : (((t61 & 4) != 0) ? 0x200 : (u32)(s32)(s16)t14)) >> 0x1f);
    t65 = (((t61 & 4) == 0) ? 0x100 : (((t61 & 4) != 0) ? 0x200 : (u32)(s32)(s16)t14)) + (t64 >> 0x1e);
    t66 = (u32)sub_31CC34(r0 + 0x58, 0x80, (t65 << 0xe) >> 0x10, 0);
    t67 = (u32)sub_31CC34(r0 + 0x74, 0x80, (t65 << 0xe) >> 0x10, 0);
    t68 = (u32)sub_10BE18(r0 + 0x90, 0x200, (u32)(u16)(((t61 & 4) == 0) ? 0x100 : (((t61 & 4) != 0) ? 0x200 : (u32)(s32)(s16)t14)), 0);
    return sub_10BE18(r0 + 0xac, 0x200, (u32)(u16)(((t61 & 4) == 0) ? 0x100 : (((t61 & 4) != 0) ? 0x200 : (u32)(s32)(s16)t14)), 0);
}

// 0x109d74: machine-generated draft
// not decompiled yet: sub_31F1A0
GFUNC(0x109d74, u32, sub_109D74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    t1 = (u32)sub_31F1A0(r0 + 0x20, 0x31ad2c, 0x1c, 2);
    t2 = (u32)sub_31F1A0(t1 + 0x38, 0x31ad2c, 0x1c, 2);
    t3 = (u32)sub_31F1A0(t2 + 0x38, 0x31ad2c, 0x1c, 2);
    return t3 - 0x90;
}

// 0x109dd4: machine-generated draft
// not decompiled yet: sub_111E5C, sub_111FB0, sub_1122A4, sub_321AB0, sub_322B24
GFUNC(0x109dd4, u32, sub_109DD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t23{}, t24{}, t27{}, t28{}, t3{}, t31{}, t32{}, t33{}, t34{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 8);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_321AB0(r0, 0, 0, r3);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = *G<u32>(r4 + 0xc);
    r0 = t4;
    if (t4 != 0) {
        t5 = (u32)sub_111E5C(r0, 0, r2, r3, f0);
        t6 = (u32)sub_321AB0(t5, 0, 0, 0);
        t7 = xr.r1;
        r0 = t6;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t8 = *G<u32>(r4 + 4);
    r0 = t8;
    if (t8 != 0) {
        t9 = (u32)sub_111FB0(r0);
        t10 = (u32)sub_321AB0(t9, 0, 0, 0);
        t11 = xr.r1;
        r0 = t10;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = *G<u32>(r4);
    r0 = t12;
    if (t12 != 0) {
        t13 = (u32)sub_1122A4(r0, 0, r2, r3, f0);
        t14 = (u32)sub_321AB0(t13, 0, 0, 0);
        t15 = xr.r1;
        r0 = t14;
        r1 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t16 = *G<u32>(r4 + 0x10);
    r0 = t16;
    if (t16 != 0) {
        t19 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        r1 = 0;
        r0 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t20 = *G<u32>(r4 + 0x14);
    r0 = t20;
    if (t20 != 0) {
        t23 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        r1 = 0;
        r0 = t23;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t24 = *G<u32>(r4 + 0x18);
    r0 = t24;
    if (t24 != 0) {
        t27 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        r1 = 0;
        r0 = t27;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t28 = *G<u32>(r4 + 0x1c);
    r0 = t28;
    if (t28 != 0) {
        t31 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        r1 = 0;
        r0 = t31;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t32 = (u32)sub_322B24(r4 + 0x90, 0x2c7740, 0x1c, 2);
    t33 = (u32)sub_322B24(r4 + 0x58, 0x2c7740, 0x1c, 2);
    t34 = (u32)sub_322B24(r4 + 0x20, 0x2c7740, 0x1c, 2);
    return r4;
}

// 0x109eec: machine-generated draft
// not decompiled yet: sub_10B834, sub_10E4CC, sub_11249C, sub_115CD0, sub_12F5F8, sub_31C880, sub_31C8A0, sub_31CA6C, sub_31CA70, sub_31CB00, sub_31CC30, sub_31FC44, sub_31FDAC, sub_31FE98, sub_31FEB0, sub_31FF38, sub_31FF9C, sub_31FFF4, sub_320024, sub_321408
GFUNC(0x109eec, u32, sub_109EEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t100{}, t103{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t116{}, t117{}, t119{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t47{}, t48{}, t5{}, t50{}, t51{}, t53{}, t54{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t65{}, t66{}, t68{}, t69{}, t7{}, t71{}, t72{}, t74{}, t75{}, t77{}, t79{}, t80{}, t81{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t94{}, t95{}, t98{}, t99{};
    float t101{}, t104{}, t105{}, t114{}, t118{}, t21{}, t33{}, t82{}, t83{}, t84{}, t85{}, t86{};
    bool cnd_10a434{}, cnd_10a454{}, cnd_10a470{}, cnd_10a4b4{}, cnd_10a540{}, cnd_10a6d4{}, cnd_10a734{}, cnd_10a788{}, cnd_10a7dc{};
    const Frame fr(1120);   // 1120 bytes of locals
    t1 = *G<u32>(0x4cd854);
    *G<u32>(fr + 0) = t1;
    t2 = *G<u32>(t1 - 0x30);
    *G<u32>((fr + 0) + t2) = *G<u32>(0x4cd858);
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    t4 = (u32)sub_320024(fr + 4, r1, 1);
    r6 = 0;
    r9 = r0;
    r4 = 0x4cd850;
    r5 = fr + 0;
    r2 = 0;
    r3 = 0;
    r1 = t4 & 0x80000000;
    r14 = 0;
    r0 = t4;
    if (((s32)(t4 & 0x80000000) < 0)) {
        if ((r0 >> 0x1f) != 0) { t5 = (u32)sub_31FFF4(r0, 0x109f50); }
        r1 = 0x109f50;
        r2 = r0 >> 0x1f;
        r0 = (((r0 >> 0x1f) != 0) ? t5 : r0);
    }
    t6 = *G<u32>(r4);
    *G<u32>(fr + 0) = t6;
    t7 = *G<u32>(t6 - 0x30);
    *G<u32>(r5 + t7) = *G<u32>(r4 + 0xc);
    t9 = (u32)sub_31FF9C(r5 + 4, fr + 0x18, 0, 0, f0, f1, 0, 0, f2, f3);
    if ((t9 >> 0x1f) != 0) { t10 = (u32)sub_31FFF4(t9, 0x109f7c); }
    t11 = *G<u32>(fr + 0x18);
    t13 = (u32)sub_31FF38(*G<u32>(0x540988), t11, 0x80, 0);
    *G<u32>(r9 + 4) = t13;
    t14 = (u32)sub_31FEB0(r5 + 4, fr + 0x1c, t13, t11);
    if ((t14 >> 0x1f) != 0) { t16 = (u32)sub_31FFF4(t14, 0x109fb8); }
    t17 = *G<u32>(fr + 4);
    r0 = t17 & 0xfffffffe;
    r2 = t14 >> 0x1f;
    r1 = 0x109fb8;
    r3 = 0;
    r14 = 0;
    r7 = 0x540988;
    r4 = t11;
    if ((t17 & 0xfffffffe) != 0) {
        t18 = *G<u32>(fr + 4);
        if ((t18 & 1) != 0) { t19 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
        if ((t18 & 1) != 0) { t21 = xr.s0; }
        t23 = (u32)sub_31FE98(*G<u32>(fr + 4) & 0xfffffffe, 0, r2, r3, (((t18 & 1) != 0) ? t21 : f0), f1, 0, 0, f2, f3);
        *G<u32>(fr + 4) = r6;
        r0 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t25 = (u32)sub_31FDAC(r9 + 8, *G<u32>(r9 + 4), 0, 0xffffffff);
    t26 = (u32)sub_31FC44(r9 + 8, r9 + 0x12964, 0x10a3d4);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t26;
    r14 = 0;
    if (t26 != 0) {
        t27 = (u32)sub_31FC44(r9 + 8, r9 + 0x1296c, 0x10a3dc);
        t28 = (u32)sub_31FC44(r9 + 8, r9 + 0x12974, 0x10a3e4);
        t29 = *G<u32>(fr + 4);
        r1 = 0;
        r2 = 0;
        r0 = t29 & 0xfffffffe;
        r3 = 0;
        r14 = 0;
        if ((t29 & 0xfffffffe) != 0) {
            t30 = *G<u32>(fr + 4);
            if ((t30 & 1) != 0) { t31 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
            if ((t30 & 1) != 0) { t33 = xr.s0; }
            t35 = (u32)sub_31FE98(*G<u32>(fr + 4) & 0xfffffffe, 0, r2, r3, (((t30 & 1) != 0) ? t33 : f0), f1, 0, 0, f2, f3);
            *G<u32>(fr + 4) = r6;
            r0 = t35;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(fr + 0x60) = 0;
        *G<u8>(fr + 0x58) = 0;
        *G<u8>(fr + 0x61) = 1;
        *G<u8>(fr + 0x59) = 1;
        *G<u8>(fr + 0x62) = 0xff;
        *G<u8>(fr + 0x5a) = 0xff;
        *G<u8>(fr + 0x63) = 0xff;
        *G<u8>(fr + 0x5b) = 0xff;
        *G<u8>(fr + 0x10) = 0;
        *G<u8>(fr + 8) = 0;
        *G<u8>(fr + 0x11) = 1;
        *G<u8>(fr + 9) = 1;
        *G<u8>(fr + 0x12) = 0xff;
        *G<u32>(fr + 0x5c) = 0;
        *G<u8>(fr + 0xa) = 0xff;
        *G<u32>(fr + 0x64) = 0;
        *G<u8>(fr + 0x13) = 0xff;
        *G<u8>(fr + 0xb) = 0xff;
        *G<u32>(fr + 0xc) = 0;
        *G<u32>(fr + 0x14) = 0;
        t37 = (u32)sub_31FF38(*G<u32>(r7), 0x6e4, 0x80, r3);
        *G<u32>(r9 + 0x12990) = t37;
        t38 = (u32)sub_11249C(t37, 0, 0, 0);
        t39 = (u32)sub_31FC44(r9 + 8, fr + 0x58, 0x10a3f0);
        t40 = (u32)sub_31FC44(r9 + 8, fr + 8, 0x10a3fc);
        t41 = (u32)sub_31FC44(r9 + 8, fr + 0x60, 0x10a408);
        t42 = (u32)sub_31FC44(r9 + 8, fr + 0x10, 0x10a410);
        t44 = (u32)sub_31CC30(*G<u32>(r9 + 0x12990));
        t45 = (u32)sub_31CB00(r9 + 0x12994, fr + 0x58, t44, 0xb);
        t47 = (u32)sub_31CC30(*G<u32>(r9 + 0x12990) + 0x1b0);
        t48 = (u32)sub_31CB00(r9 + 0x12994, fr + 8, t47, 7);
        t50 = (u32)sub_31CC30(*G<u32>(r9 + 0x12990) + 0x480);
        t51 = (u32)sub_31CB00(r9 + 0x12994, fr + 0x60, t50, 0xf);
        t53 = (u32)sub_31CC30(*G<u32>(r9 + 0x12990) + 0x2d0);
        t54 = (u32)sub_31CB00(r9 + 0x12994, fr + 0x10, t53, 0xb);
        t56 = (u32)sub_31CC30(*G<u32>(r9 + 0x12990) + 0x6c0);
        *G<u32>(r9 + 0x13124) = t56;
        *G<u32>(r9 + 0x13128) = 0x24;
        *G<u8>(r9 + 0x1312c) = 1;
        t58 = (u32)sub_31FF38(*G<u32>(r7), 0x128, 0x80, 0);
        *G<u32>(r9 + 0x13130) = t58;
        t59 = (u32)sub_10B834(t58, 0, 0, 0);
        t60 = (u32)sub_31FC44(r9 + 8, fr + 0x58, 0x10a3f0);
        t61 = (u32)sub_31FC44(r9 + 8, fr + 8, 0x10a3fc);
        t62 = (u32)sub_31FC44(r9 + 8, fr + 0x60, 0x10a408);
        t63 = (u32)sub_31FC44(r9 + 8, fr + 0x10, 0x10a410);
        t65 = (u32)sub_31CC30(*G<u32>(r9 + 0x13130));
        t66 = (u32)sub_31CB00(r9 + 0x13134, fr + 0x58, t65, 0xb);
        t68 = (u32)sub_31CC30(*G<u32>(r9 + 0x13130) + 0x48);
        t69 = (u32)sub_31CB00(r9 + 0x13134, fr + 8, t68, 7);
        t71 = (u32)sub_31CC30(*G<u32>(r9 + 0x13130) + 0xc0);
        t72 = (u32)sub_31CB00(r9 + 0x13134, fr + 0x60, t71, 0xf);
        t74 = (u32)sub_31CC30(*G<u32>(r9 + 0x13130) + 0x78);
        t75 = (u32)sub_31CB00(r9 + 0x13134, fr + 0x10, t74, 0xb);
        t77 = (u32)sub_31CC30(*G<u32>(r9 + 0x13130) + 0x120);
        *G<u32>(0x138c4 + r9) = t77;
        *G<u32>(0x138c8 + r9) = 6;
        *G<u8>((0x138c8 | (u32)((s32)0x138c8 >> 0xe)) + r9) = 1;
        t79 = (u32)sub_31FF38(*G<u32>(r7), 0x984, 4, 0x138c8 | (u32)((s32)0x138c8 >> 0xe));
        *G<u32>(fr + 0x68) = r9 + 0x138d0;
        *G<u32>(r9 + 0x138d0) = t79;
        r0 = t79;
        r1 = r9 + 0x138d0;
        r2 = 0;
        r6 = t79;
        r8 = fr + 0x60;
        r10 = fr + 0x78;
        r3 = 0;
        r14 = 0;
        r4 = r9 + 0x13000;
        r5 = 1;
        r11 = fr + 0x74;
        f19 = 0.6283185482025146f;
        f21 = 1.0471975803375244f;
        f20 = 40.7436637878418f;
        f18 = 0.5f;
        f17 = 1.0f;
        f16 = 0.0f;
        r7 = 0;
    L_10a338:
        r5 = 0;
        r8 = (r7 << 3) - r7;
    L_10a340:
        t80 = (u32)sub_31CA70(r11, r10, 0, 0, ((float)(s32)r7 * f19) * f20, 0.0f, 0, 0, f2);
        t81 = (u32)sub_31CA70(fr + 0x7c, fr + 0x80, 0, 0, ((float)(s32)r5 * f21) * f20, 0.0f, 0, 0, 0.0f);
        t82 = *G<float>(fr + 0x74);
        t83 = *G<float>(fr + 0x80);
        *G<float>((r6 + (((r8 + r5) + ((r8 + r5) << 1)) << 4)) + 8) = (t82 * f18) * t83;
        *G<float>((r6 + (((r8 + r5) + ((r8 + r5) << 1)) << 4)) + 0x24) = (t82 * f18) * t83;
        t84 = *G<float>(fr + 0x78);
        *G<float>((r6 + (((r8 + r5) + ((r8 + r5) << 1)) << 4)) + 0xc) = t84 * f18;
        *G<float>((r6 + (((r8 + r5) + ((r8 + r5) << 1)) << 4)) + 0x28) = t84 * f18;
        t85 = *G<float>(fr + 0x74);
        t86 = *G<float>(fr + 0x7c);
        *G<float>(r6 + (((r8 + r5) + ((r8 + r5) << 1)) << 4)) = f16;
        *G<float>((r6 + (((r8 + r5) + ((r8 + r5) << 1)) << 4)) + 4) = f16;
        *G<float>((r6 + (((r8 + r5) + ((r8 + r5) << 1)) << 4)) + 0x14) = f17;
        f0 = (t85 * f18) * t86;
        r0 = t81;
        r1 = fr + 0x80;
        r4 = r6 + (((r8 + r5) + ((r8 + r5) << 1)) << 4);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t85 * f18;
        goto L_10a434;
    L_10a434:
        *G<float>(r4 + 0x18) = f17;
        *G<float>(r4 + 0x1c) = f17;
        *G<float>(r4 + 0x20) = f17;
        *G<float>(r4 + 0x10) = f0;
        *G<float>(r4 + 0x2c) = f0;
        cnd_10a434 = (s32)(r5 + 1) < (s32)7;
        r5 = r5 + 1;
        if (cnd_10a434) goto L_10a340;
        cnd_10a454 = (s32)(r7 + 1) < (s32)6;
        r7 = r7 + 1;
        if (cnd_10a454) goto L_10a338;
        r12 = 0;
        r2 = 0;
    L_10a468:
        r0 = 0;
        r7 = (r2 << 3) - r2;
    L_10a470:
        *G<u16>((r6 + ((r12 + ((r0 + (r0 << 1)) << 1)) << 1)) + 0x7e0) = r7 + r0;
        *G<u16>((r6 + ((r12 + ((r0 + (r0 << 1)) << 1)) << 1)) + 0x7e2) = (r7 + r0) + 1;
        *G<u16>((r6 + ((r12 + ((r0 + (r0 << 1)) << 1)) << 1)) + 0x7e4) = (r7 + r0) + 7;
        *G<u16>((r6 + ((r12 + ((r0 + (r0 << 1)) << 1)) << 1)) + 0x7ea) = (r7 + r0) + 8;
        *G<u16>((r6 + ((r12 + ((r0 + (r0 << 1)) << 1)) << 1)) + 0x7e6) = (r7 + r0) + 7;
        *G<u16>((r6 + ((r12 + ((r0 + (r0 << 1)) << 1)) << 1)) + 0x7e8) = (r7 + r0) + 1;
        cnd_10a470 = (s32)(r0 + 1) < (s32)7;
        r1 = (r6 + ((r12 + ((r0 + (r0 << 1)) << 1)) << 1)) + 0x700;
        r3 = r7 + r0;
        r4 = (r7 + r0) + 1;
        r5 = (r7 + r0) + 7;
        r8 = (r7 + r0) + 8;
        r0 = r0 + 1;
        if (cnd_10a470) goto L_10a470;
        cnd_10a4b4 = (s32)(r2 + 1) < (s32)5;
        r2 = r2 + 1;
        r12 = r12 + 0x2a;
        if (cnd_10a4b4) goto L_10a468;
        t87 = (u32)sub_31CA6C(r6, 0x984);
        t88 = (u32)sub_31FC44(r9 + 8, fr + 0x58, 0x10a3f0);
        t89 = (u32)sub_31FC44(r9 + 8, fr + 8, 0x10a3fc);
        t90 = (u32)sub_31FC44(r9 + 8, fr + 0x60, 0x10a408);
        t91 = (u32)sub_31FC44(r9 + 8, fr + 0x10, 0x10a410);
        *G<u8>(fr + 0x18) = 0;
        *G<u32>(fr + 0x1c) = 0;
        *G<u32>(fr + 0x20) = 0;
        *G<u32>(fr + 0x24) = 0;
        r1 = 0;
        r0 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = fr + 0x58;
        r8 = fr + 8;
        r10 = fr + 0x60;
        r11 = fr + 0x10;
        r4 = 0;
        r6 = fr + 0x18;
    L_10a540:
        *G<u32>((r6 + (r1 << 2)) + 0x10) = r4;
        *G<u32>((r6 + ((r1 + 1) << 2)) + 0x10) = r4;
        cnd_10a540 = (r0 + 2) < 0xc;
        r2 = r6 + (r1 << 2);
        r0 = r0 + 2;
        r3 = r6 + ((r1 + 1) << 2);
        r1 = r1 + 2;
        if (cnd_10a540) goto L_10a540;
        *G<u8>(fr + 0x1c) = 7;
        *G<u8>(fr + 0x1d) = 0xb;
        *G<u32>(fr + 0x30) = r10;
        *G<u8>(fr + 0x18) = 4;
        *G<u8>(fr + 0x1e) = 0xf;
        *G<u32>(fr + 0x2c) = r11;
        *G<u8>(fr + 0x1f) = 0xb;
        t92 = *G<u32>(fr + 0x68);
        *G<u32>(fr + 0x28) = r8;
        *G<u32>(fr + 0x34) = r7;
        t94 = (u32)sub_31CC30(*G<u32>(t92));
        t95 = (u32)sub_31C8A0(r9 + 0x138d4, r6, t94);
        t98 = (u32)sub_31CC30(*G<u32>(*G<u32>(fr + 0x68)) + 0x7e0);
        *G<u32>(r9 + 0x14064) = t98;
        *G<u32>(r9 + 0x14068) = 0xd2;
        *G<u8>(r9 + 0x1406c) = r4;
        *G<u8>(r9 + 0x14078) = 0xff;
        *G<u8>(r9 + 0x14079) = 0xff;
        *G<u8>(r9 + 0x1407a) = 0xff;
        *G<u8>(r9 + 0x1407b) = 0x30;
        *G<u8>(r9 + 0x1407c) = 0x30;
        *G<u8>(r9 + 0x1407d) = 0x30;
        *G<u8>(r9 + 0x14077) = 1;
        *G<u8>(r9 + 0x140a4) = 0xff;
        *G<u8>(r9 + 0x140a5) = 0xff;
        *G<u8>(r9 + 0x140a6) = 0xff;
        *G<u8>(r9 + 0x140a7) = 0x30;
        *G<u8>(r9 + 0x140a8) = 0x30;
        *G<u8>(r9 + 0x140a9) = 0x30;
        *G<u8>(r9 + 0x140a3) = 1;
        *G<u8>(r9 + 0x140d0) = 0xff;
        *G<u8>(r9 + 0x140d1) = 0xff;
        *G<u8>(r9 + 0x140d2) = 0xff;
        *G<u8>(r9 + 0x140d3) = 0x30;
        *G<u8>(r9 + 0x140d4) = 0x30;
        *G<u8>(r9 + 0x140d5) = 0x30;
        *G<u8>(r9 + 0x140cf) = 1;
        *G<u32>(r9 + 0x140ec) = 0x3a999;
        r1 = r9 + 0x140cc;
        r0 = r9 + 0x14000;
        r5 = 4;
        r2 = 1;
        r14 = 0;
        r3 = f2u(-(20.0f * 0.05000000074505806f)) & 0x7fffffff;
        r12 = f2u(-(20.0f * 0.05000000074505806f));
        r6 = 0xff;
        f0 = -(20.0f * 0.05000000074505806f);
        f1 = 0.05000000074505806f;
        if ((f2u(-(20.0f * 0.05000000074505806f)) & 0x7fffffff) != 0) {
            t99 = (((s32)(((r12 << 1) >> 0x18) - 0x40) < (s32)0) ? (r12 >> 0x1f) : (((r12 << 1) >> 0x18) - 0x40));
            r3 = (((s32)(((r12 << 1) >> 0x18) - 0x40) < (s32)0) ? (t99 << 0x13) : t99);
            if ((s32)(((r12 << 1) >> 0x18) - 0x40) < (s32)0) goto L_10a69c;
        }
        r7 = (r12 << 9) >> 0x14;
        r3 = (((r12 << 9) >> 0x14) | (r3 << 0xc)) | ((r12 >> 0x1f) << 0x13);
        r12 = r12 >> 0x1f;
    L_10a69c:
        *G<u32>(r1 + 0x1c) = r3;
        *G<u8>(r0 + 0x1f7) = r4;
        *G<u8>(r0 + 0x1fd) = r4;
        *G<u8>(r0 + 0x1f4) = r4;
        *G<u8>(r0 + 0x1ff) = r2;
        *G<u8>(r0 + 0x204) = r4;
        *G<u8>(r0 + 0x205) = r2;
        *G<u8>(r0 + 0x20c) = r5;
        *G<u8>(r0 + 0x20d) = r2;
        f18 = 0.00390625f;
        r7 = fr + 8;
        r0 = 0;
        r2 = 0x80;
        r1 = fr + 4;
    L_10a6d4:
        *G<float>(r1 + 4) = (float)(s32)(0x100 - r0) * f18;
        *G<float>(r1 + 8) = (float)(s32)(0xff - r0) * f18;
        cnd_10a6d4 = r2 != 1;
        r3 = 0x100 - r0;
        f1 = (float)(s32)(0xff - r0);
        r12 = 0xff - r0;
        f0 = (float)(s32)(0xff - r0) * f18;
        r2 = r2 - 1;
        f2 = (float)(s32)(0x100 - r0) * f18;
        r1 = r1 + 8;
        r0 = r0 + 2;
        if (cnd_10a6d4) goto L_10a6d4;
        t100 = (u32)sub_115CD0(r9 + 0x14a30, r7, 1, r3, -0.00390625f);
        r0 = 0;
        r2 = 0;
        r1 = 0x100;
        r3 = 0;
        r14 = 0;
        r5 = r7;
    L_10a734:
        t101 = (((float)(s32)r0 * f18) * ((float)(s32)r0 * f18)) * (((float)(s32)r0 * f18) * ((float)(s32)r0 * f18));
        *G<float>(r5) = t101 * t101;
        cnd_10a734 = r1 != 1;
        f0 = t101 * t101;
        r1 = r1 - 1;
        r0 = r0 + 1;
        r5 = r5 + 4;
        if (cnd_10a734) goto L_10a734;
        t103 = (u32)sub_115CD0(r9 + 0x14220, r7, 1, r3, f17 - *G<float>(fr + 0x404));
        r0 = 0x100;
        r2 = 0;
        r5 = r7;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    L_10a788:
        t104 = *G<float>(r7);
        t105 = (((t104 * t104) * (t104 * t104)) * ((t104 * t104) * (t104 * t104))) * (((t104 * t104) * (t104 * t104)) * ((t104 * t104) * (t104 * t104)));
        *G<float>(r7) = t105;
        cnd_10a788 = r0 != 1;
        f0 = t105;
        r0 = r0 - 1;
        r7 = r7 + 4;
        if (cnd_10a788) goto L_10a788;
        t107 = (u32)sub_115CD0(r9 + 0x14628, r5, 1, r3, f17 - *G<float>(fr + 0x404));
        r0 = 0;
        r2 = 0x40;
        f0 = 0.0078125f;
        r1 = fr + 0;
        r3 = fr - 4;
        r14 = 0;
    L_10a7dc:
        *G<float>(r3 + 4) = (float)(s32)(0x80 - r0) * f0;
        *G<float>(r3 + 8) = (float)(s32)(0x7f - r0) * f0;
        cnd_10a7dc = r2 != 1;
        r5 = 0x80 - r0;
        f1 = (float)(s32)(0x80 - r0) * f0;
        r12 = 0x7f - r0;
        f2 = (float)(s32)(0x7f - r0) * f0;
        r2 = r2 - 1;
        r3 = r3 + 8;
        r0 = r0 + 2;
        if (cnd_10a7dc) goto L_10a7dc;
        t108 = (u32)sub_10E4CC(r9 + 0x14e38, r1, 0, r3, f16);
        *G<u8>(r9 + 0x14e38) = r4;
        *G<u8>(r9 - 0xfffeb1c7) = r4;
        *G<u8>(r9 + (0xfffeb1c7 ^ (u32)((s32)0xfffeb1c7 >> 0xf))) = r6;
        *G<u8>(r9 + ((0xfffeb1c7 ^ (u32)((s32)0xfffeb1c7 >> 0xf)) - (u32)((s32)0xfffeb1c7 >> 0x11))) = r6;
        *G<u8>((((0xfffeb1c7 ^ (u32)((s32)0xfffeb1c7 >> 0xf)) - (u32)((s32)0xfffeb1c7 >> 0x11)) + 1) + r9) = r6;
        t109 = *G<u32>(0x5b1e6c);
        r0 = t109;
        r5 = r9 + 0x14e38;
        r1 = r9 - 0xfffeb1c7;
        r2 = 0xfffeb1c7 ^ (u32)((s32)0xfffeb1c7 >> 0xf);
        r3 = r9 + ((0xfffeb1c7 ^ (u32)((s32)0xfffeb1c7 >> 0xf)) - (u32)((s32)0xfffeb1c7 >> 0x11));
        r14 = 0;
        if ((t109 & 1) != 0) goto L_10a8f0;
    } else {
        t110 = *G<u32>(fr + 4);
        r0 = t110 & 0xfffffffe;
        if ((t110 & 0xfffffffe) != 0) {
            t111 = *G<u32>(fr + 4);
            if ((t111 & 1) != 0) { t112 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
            if ((t111 & 1) != 0) { t114 = xr.s0; }
            t116 = (u32)sub_31FE98(*G<u32>(fr + 4) & 0xfffffffe, 0, r2, r3, (((t111 & 1) != 0) ? t114 : f0), f1, 0, 0, f2, f3);
            *G<u32>(fr + 4) = r6;
            r0 = t116;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        return 0;
    }
    t117 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
    t118 = xr.s0;
    r0 = t117;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t118;
    if (t117 != 0) {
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
L_10a8f0:
    t119 = (u32)sub_31C880(r9 + 0x1505c, 0x60ae8c);
    return 1;
}

// 0x10a938: machine-generated draft
// not decompiled yet: sub_10E3CC, sub_31C7AC, sub_31C7EC, sub_31F1A0, sub_322234
GFUNC(0x10a938, u32, sub_10A938, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_10aa0c{}, cnd_10aa9c{}, cnd_10ab2c{};
    *G<u32>(r0) = 0x4ccea0;
    t1 = (u32)sub_31C7EC(r0 + 8);
    *G<u8>(t1 + 0x1295c) = 0;
    *G<u8>(t1 + 0x1295d) = 2;
    *G<u8>(t1 + 0x1295e) = 0xff;
    *G<u8>(t1 + 0x1295f) = 0xff;
    *G<u32>(t1 + 0x12960) = 0;
    *G<u8>(t1 + 0x12964) = 0;
    *G<u8>(t1 + 0x12965) = 2;
    *G<u8>(t1 + 0x12966) = 0xff;
    *G<u8>(t1 + 0x12967) = 0xff;
    *G<u32>(t1 + 0x12968) = 0;
    *G<u8>(t1 + 0x1296c) = 0;
    *G<u8>(t1 + 0x1296d) = 2;
    *G<u8>(t1 + 0x1296e) = 0xff;
    *G<u8>(t1 + 0x1296f) = 0xff;
    *G<u32>(t1 + 0x12970) = 0;
    *G<u32>(0x12988 + (t1 - 8)) = 0;
    *G<u32>((0x12988 | (u32)((s32)0x12988 >> 0xe)) + (t1 - 8)) = 0;
    t2 = (u32)sub_31F1A0(t1 + 0x12aec, 0x124418, 0x70, 0xc);
    t3 = (u32)sub_31F1A0(t2 + 0x540, 0x12440c, 0x14, 0xc);
    *G<u32>(t3 - 0x6a0) = 0;
    t4 = (u32)sub_322234(t3 - 0x69c, 0x150);
    t5 = xr.r1;
    r1 = t5;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r5 = t3 - 0x6a0;
    f16 = 0.0f;
    r4 = 0;
L_10aa0c:
    *G<u8>((r5 + r4) + 0x154) = r6;
    t6 = (u32)sub_31C7AC((r5 + (((r4 << 3) - r4) << 4)) + 0x160);
    *G<u8>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0) = r6;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a4) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a8) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6ac) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6b0) = f16;
    cnd_10aa0c = (r4 + 1) < 0xc;
    r0 = (r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0;
    r1 = r4 + (r4 << 2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_10aa0c) goto L_10aa0c;
    *G<u32>(r5 + 0x790) = r6;
    *G<u32>(r5 + 0x794) = r6;
    *G<u8>(r5 + 0x798) = r6;
    t7 = (u32)sub_31F1A0(r5 + 0x900, 0x124418, 0x70, 0xc);
    t8 = (u32)sub_31F1A0(t7 + 0x540, 0x12440c, 0x14, 0xc);
    *G<u32>(t8 - 0x6a0) = r6;
    t9 = (u32)sub_322234(t8 - 0x69c, 0x150);
    t10 = xr.r1;
    r5 = t8 - 0x6a0;
    r1 = t10;
    r3 = 0;
    r2 = 0;
    r0 = t9;
    r14 = 0;
    r4 = 0;
L_10aa9c:
    *G<u8>((r5 + r4) + 0x154) = r6;
    t11 = (u32)sub_31C7AC((r5 + (((r4 << 3) - r4) << 4)) + 0x160);
    *G<u8>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0) = r6;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a4) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a8) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6ac) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6b0) = f16;
    cnd_10aa9c = (r4 + 1) < 0xc;
    r0 = (r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0;
    r1 = r4 + (r4 << 2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_10aa9c) goto L_10aa9c;
    *G<u32>(r5 + 0x790) = r6;
    *G<u32>(r5 + 0x794) = r6;
    *G<u8>(r5 + 0x798) = r6;
    t12 = (u32)sub_31F1A0(r5 + 0x900, 0x124418, 0x70, 0xc);
    t13 = (u32)sub_31F1A0(t12 + 0x540, 0x12440c, 0x14, 0xc);
    *G<u32>(t13 - 0x6a0) = r6;
    t14 = (u32)sub_322234(t13 - 0x69c, 0x150);
    t15 = xr.r1;
    r5 = t13 - 0x6a0;
    r1 = t15;
    r3 = 0;
    r2 = 0;
    r0 = t14;
    r14 = 0;
    r4 = 0;
L_10ab2c:
    *G<u8>((r5 + r4) + 0x154) = r6;
    t16 = (u32)sub_31C7AC((r5 + (((r4 << 3) - r4) << 4)) + 0x160);
    *G<u8>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0) = r6;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a4) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a8) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6ac) = f16;
    *G<float>((r5 + ((r4 + (r4 << 2)) << 2)) + 0x6b0) = f16;
    cnd_10ab2c = (r4 + 1) < 0xc;
    r0 = (r5 + ((r4 + (r4 << 2)) << 2)) + 0x6a0;
    r1 = r5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_10ab2c) goto L_10ab2c;
    *G<u32>(r1 + 0x790) = r6;
    *G<u32>(r1 + 0x794) = r6;
    *G<u8>(r1 + 0x798) = r6;
    t17 = (u32)sub_10E3CC(r1 + 0x79c);
    *G<u8>(t17 + 0xdc8) = r6;
    *G<u8>(t17 + 0xdc9) = r6;
    *G<u8>(t17 + 0xdca) = r6;
    *G<u8>(t17 + 0xdcb) = r6;
    *G<u8>(t17 + 0xdcc) = r6;
    t18 = (u32)sub_322234(t17 + 0xdd0, 0x210);
    *G<u32>(t17 + 0xfe0) = 2;
    *G<u32>(t17 + 0xfe4) = r6;
    *G<u32>(0x15058 + (t17 - 0x14070)) = r6;
    return t17 - 0x14070;
}

// 0x10abec: machine-generated draft
// not decompiled yet: sub_322B4C
GFUNC(0x10abec, u32, sub_10ABEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t3{}, t6{}, t7{}, t9{};
    bool cnd_10ac38{}, cnd_10ac54{};
    r5 = 0;
    r6 = r0;
    r8 = 0x5b90f4;
    r7 = 0;
L_10ac00:
    t1 = *G<u32>(r6 + (r5 << 2));
    r0 = t1;
    r4 = ((t1 != 0) ? 0 : r4);
    if (t1 != 0) {
    L_10ac10:
        t3 = *G<u32>(*G<u32>(r6 + (r5 << 2)) + (r4 << 2));
        r0 = t3;
        if (!((t3 == 0) || (t3 == r8))) {
            t6 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
            t7 = *G<u32>(r6 + (r5 << 2));
            *G<u32>(t7 + (r4 << 2)) = r7;
            r1 = 0;
            r0 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_10ac38 = (u32)(u16)(r4 + 1) < 9;
        r0 = r4 + 1;
        r4 = (u32)(u16)(r4 + 1);
        if (cnd_10ac38) goto L_10ac10;
        t9 = (u32)sub_322B4C(*G<u32>(r6 + (r5 << 2)), 0, 0, r3);
        *G<u32>(r6 + (r5 << 2)) = r7;
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_10ac54 = (u32)(u16)(r5 + 1) < 2;
    r0 = r5 + 1;
    r5 = (u32)(u16)(r5 + 1);
    if (cnd_10ac54) goto L_10ac00;
    return r0;
}

// 0x10ac6c: machine-generated draft
// not decompiled yet: sub_10F938, sub_10FEF8, sub_31C77C, sub_31C790
GFUNC(0x10ac6c, u32, sub_10AC6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r7{}, r8{}, r14{};
    u32 t10{}, t15{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t27{}, t28{}, t29{}, t31{}, t34{}, t37{}, t38{}, t39{}, t41{}, t44{}, t49{}, t5{}, t51{}, t54{}, t57{}, t68{}, t71{};
    float t25{};
    bool cnd_10adbc{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = *G<u32>(*G<u32>(r0) + 8);
    t5 = vcallx(t2, 7, 0x100000, 0x100, *G<u32>(*G<u32>(t2) + 0x1c), f0);
    t10 = vcall(*G<u32>(*G<u32>(r0 + 4) + 8), 7, 0x50000, 0x30);
    t15 = vcall(*G<u32>(*G<u32>(r0) + 0x10), 7, 0x20000, 0x30);
    t20 = vcall(*G<u32>(*G<u32>(r0 + 4) + 0x10), 7, 0x10000, 0x20);
    t25 = xr.s0;
    t21 = *G<u32>(r0);
    t22 = *G<u32>(0x5b90e4);
    t23 = *G<u32>(0x5b90e8);
    t26 = (u32)sub_31C790(*G<u32>(t21 + 8), t22, t23, 0x10, t25);
    t27 = *G<u32>(r0 + 4);
    t28 = *G<u32>(0x5b90ec);
    t29 = *G<u32>(0x5b90f0);
    t31 = (u32)sub_31C790(*G<u32>(t27 + 8), t28, t29, 4, 0.0f);
    t34 = (u32)sub_31C790(*G<u32>(*G<u32>(r0) + 0x10), 0x40, 0x40, 4, 0.0f);
    t37 = (u32)sub_31C790(*G<u32>(*G<u32>(r0 + 4) + 0x10), 0x40, 0x40, 4, 0.0f);
    t38 = (u32)sub_10FEF8(0, 0x540998, 0, 0, 0.0f);
    *G<u32>(0x4c70 + r0) = t38;
    *G<u32>(fr + 8) = 0x3e8;
    *G<u32>(fr + 4) = 0x200;
    *G<u8>(fr + 0) = 1;
    *G<u8>(fr + 0xc) = 0;
    t39 = (u32)sub_10F938(fr + 0, 0x540998, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(0x4c74 + r0) = t39;
    t41 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t44 = (u32)sub_31C77C(*G<u32>(0x540ce8), 1);
    r4 = r0;
    r2 = 0;
    r1 = t44;
    r3 = 0;
    r14 = 0;
    r5 = t41;
    r7 = 0;
    r8 = 0x540ce8;
    r0 = 0;
L_10adbc:
    *G<u32>(*G<u32>(*G<u32>(r4) + (r0 << 2)) + 0x54) = r5;
    t49 = *G<u32>(*G<u32>(r4 + 4) + (r0 << 2));
    *G<u32>(t49 + 0x54) = r1;
    cnd_10adbc = (s32)(r0 + 1) < (s32)9;
    r2 = t49;
    r0 = r0 + 1;
    if (cnd_10adbc) goto L_10adbc;
    t51 = (u32)sub_31C77C(*G<u32>(r8), 4);
    t54 = (u32)sub_31C77C(*G<u32>(r8), 5);
    t57 = (u32)sub_31C77C(*G<u32>(r8), 6);
    *G<u32>(*G<u32>(*G<u32>(r4) + 0x18) + 0x54) = t57;
    *G<u32>(*G<u32>(*G<u32>(r4 + 4) + 0x18) + 0x54) = t54;
    *G<u32>(*G<u32>(*G<u32>(r4) + 0x20) + 0x54) = t51;
    *G<u32>(*G<u32>(*G<u32>(r4 + 4) + 0x20) + 0x54) = t54;
    t68 = (u32)sub_31C77C(*G<u32>(r8), 2);
    t71 = (u32)sub_31C77C(*G<u32>(r8), 3);
    *G<u32>(*G<u32>(*G<u32>(r4) + 4) + 0x54) = t68;
    *G<u32>(*G<u32>(*G<u32>(r4 + 4) + 4) + 0x54) = t71;
    *G<u32>(*G<u32>(*G<u32>(r4) + 0x1c) + 0x54) = t68;
    *G<u32>(*G<u32>(*G<u32>(r4 + 4) + 0x1c) + 0x54) = t71;
    *G<u32>(*G<u32>(*G<u32>(r4) + 0x14) + 0x54) = t68;
    *G<u32>(*G<u32>(*G<u32>(r4 + 4) + 0x14) + 0x54) = t71;
    *G<u8>(r4 + 0x4d00) = r7;
    return t71;
}

// 0x10aec4: machine-generated draft
GFUNC(0x10aec4, u32, sub_10AEC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t5{}, t6{};
    bool cnd_10af00{};
    u32 fl_10aec4a{}, fl_10aec4b{};
    t1 = *G<u16>(r0 + 0x4cfc);
    fl_10aec4a = t1;
    fl_10aec4b = 0;
    r6 = r0 + 0x4c00;
    r5 = r0 + 0x4cbc;
    r4 = ((t1 != 0) ? 0 : r4);
    r0 = t1;
    if (t1 != 0) {
        if (fl_10aec4a > fl_10aec4b) {
        L_10aee8:
            t2 = *G<u32>(r5 + (r4 << 2));
            r0 = t2;
            if (t2 != 0) {
                t5 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
                r1 = 0;
                r0 = t5;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t6 = *G<u16>(r6 + 0xfc);
            cnd_10af00 = t6 > (r4 + 1);
            r0 = t6;
            r4 = r4 + 1;
            if (cnd_10af00) goto L_10aee8;
        }
        *G<u16>(r5 + 0x40) = 0;
        r0 = 0;
    }
    return r0;
}

// 0x10af1c: machine-generated draft
GFUNC(0x10af1c, u32, sub_10AF1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t10{}, t11{}, t12{}, t15{}, t2{}, t3{}, t4{}, t7{}, t8{};
    bool cnd_10af9c{};
    r5 = r0;
    r4 = 0;
    f16 = f0;
    r6 = r0 + 0x4d00;
L_10af34:
    t2 = *G<u32>(*G<u32>(r5) + (r4 << 2));
    t3 = *G<u8>(t2 + 0x40);
    if (t3 != 0) { t4 = *G<u16>(t2 + 0x12); }
    r0 = t2;
    r1 = ((t3 != 0) ? t4 : t3);
    if (!((t3 == 0) || (((t3 != 0) ? t4 : t3) == 0))) {
        t7 = vcallx(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3, f16);
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t8 = *G<u8>(r6);
    r0 = t8;
    if (t8 == 0) {
        t10 = *G<u32>(*G<u32>(r5 + 4) + (r4 << 2));
        t11 = *G<u8>(t10 + 0x40);
        r0 = t10;
        r1 = t11;
        if (t11 != 0) {
            t12 = *G<u16>(r0 + 0x12);
            r1 = t12;
            if (t12 != 0) {
                t15 = vcallx(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3, f16);
                r1 = 0;
                r0 = t15;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    cnd_10af9c = (s32)(r4 + 1) < (s32)9;
    r4 = r4 + 1;
    if (cnd_10af9c) goto L_10af34;
    return r0;
}

// 0x10afb0: machine-generated draft
// not decompiled yet: sub_10C6C8, sub_10D3C0, sub_10DCE0, sub_10E03C, sub_10E0B8, sub_1257E0, sub_12FAA8, sub_31C66C, sub_31C68C, sub_31C720, sub_31F940, sub_320C24
GFUNC(0x10afb0, u32, sub_10AFB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t17{}, t18{}, t2{}, t20{}, t22{}, t23{}, t25{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t35{}, t37{}, t38{}, t4{}, t40{}, t42{}, t43{}, t45{}, t47{}, t48{}, t5{}, t50{}, t52{}, t53{}, t55{}, t57{}, t58{}, t6{}, t60{}, t62{}, t63{}, t65{}, t67{}, t68{}, t70{}, t72{}, t73{}, t75{}, t77{}, t78{}, t8{}, t80{}, t82{}, t83{}, t85{}, t87{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_10D3C0(r0 + 8);
    t2 = (u32)sub_1257E0(t1 + 0x4c04);
    *G<u32>(t2 + 0x60) = 3;
    *G<u32>(t2 + 0x64) = 0;
    *G<u16>(t2 + 0xac) = 0;
    *G<u16>(t2 + 0xf0) = 0;
    t3 = (u32)sub_31F940(0x24, 0, 0, 3);
    *G<u32>(t2 - 0x4c0c) = t3;
    t4 = (u32)sub_31F940(0x24, 0, 0, 0);
    *G<u32>(t2 - 0x4c08) = t4;
    t5 = (u32)sub_320C24(0x60, 0, 0, 0);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r4 = t2 - 0x4c0c;
    r6 = 0x5b90c0;
    if (t5 != 0) {
        *G<u32>(fr + 0) = r7;
        t8 = (u32)sub_10E0B8(r0, (u32)(u16)*G<u32>(r6), 0x10b3b4, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t8;
        r14 = 0;
    }
    *G<u32>(*G<u32>(r4)) = r0;
    *G<u32>(*G<u32>(r4 + 4)) = 0x5b90f4;
    t11 = (u32)sub_320C24(0x60, 0, 0, r3);
    t12 = xr.r1;
    r1 = t12;
    r8 = 0x5b90f4;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) {
        *G<u32>(fr + 0) = r7;
        t14 = (u32)sub_31C720(r0, (u32)(u16)*G<u32>(r6 + 4), 0x10b3cc, 1, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t14;
        r14 = 0;
    }
    *G<u32>(*G<u32>(r4) + 4) = r0;
    *G<u32>(*G<u32>(r4 + 4) + 4) = r8;
    t17 = (u32)sub_320C24(0x64, 0, 0, r3);
    t18 = xr.r1;
    r1 = t18;
    r0 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 != 0) {
        *G<u32>(fr + 0) = r7;
        t20 = (u32)sub_31C68C(r0, (u32)(u16)*G<u32>(r6 + 8), 0x10b3dc, 2, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t20;
        r14 = 0;
    }
    *G<u32>(*G<u32>(r4) + 8) = r0;
    t22 = (u32)sub_320C24(0x64, 0, 0, r3);
    t23 = xr.r1;
    r1 = t23;
    r0 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 1;
    if (t22 != 0) {
        *G<u32>(fr + 0) = r8;
        t25 = (u32)sub_31C68C(r0, (u32)(u16)*G<u32>(r6 + 0xc), 0x10b3ec, 2, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t25;
        r14 = 0;
    }
    *G<u32>(*G<u32>(r4 + 4) + 8) = r0;
    t27 = (u32)sub_320C24(0x60, 0, 0, r3);
    t28 = xr.r1;
    r1 = t28;
    r0 = t27;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t27 != 0) {
        *G<u32>(fr + 0) = r7;
        t30 = (u32)sub_10E03C(r0, (u32)(u16)*G<u32>(r6 + 0x10), 0x10b3fc, 3, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t30;
        r14 = 0;
    }
    *G<u32>(*G<u32>(r4) + 0xc) = r0;
    t32 = (u32)sub_320C24(0x60, 0, 0, r3);
    t33 = xr.r1;
    r1 = t33;
    r0 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t32 != 0) {
        *G<u32>(fr + 0) = r8;
        t35 = (u32)sub_10E03C(r0, (u32)(u16)*G<u32>(r6 + 0x10), 0x10b410, 3, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t35;
        r14 = 0;
    }
    *G<u32>(*G<u32>(r4 + 4) + 0xc) = r0;
    t37 = (u32)sub_320C24(0x64, 0, 0, r3);
    t38 = xr.r1;
    r1 = t38;
    r0 = t37;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t37 != 0) {
        *G<u32>(fr + 0) = r7;
        t40 = (u32)sub_10C6C8(r0, (u32)(u16)*G<u32>(r6 + 0x14), 0x10b424, 6, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t40;
        r14 = 0;
    }
    *G<u32>(*G<u32>(r4) + 0x18) = r0;
    t42 = (u32)sub_320C24(0x64, 0, 0, r3);
    t43 = xr.r1;
    r1 = t43;
    r0 = t42;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t42 != 0) {
        *G<u32>(fr + 0) = r8;
        t45 = (u32)sub_10C6C8(r0, (u32)(u16)*G<u32>(r6 + 0x14), 0x10b434, 6, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t45;
        r14 = 0;
    }
    *G<u32>(*G<u32>(r4 + 4) + 0x18) = r0;
    t47 = (u32)sub_320C24(0x60, 0, 0, r3);
    t48 = xr.r1;
    r1 = t48;
    r0 = t47;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t47 != 0) {
        *G<u32>(fr + 0) = r7;
        t50 = (u32)sub_31C66C(r0, (u32)(u16)*G<u32>(r6 + 0x1c), 0x10b444, 5, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t50;
        r14 = 0;
    }
    *G<u32>(*G<u32>(r4) + 0x14) = r0;
    t52 = (u32)sub_320C24(0x60, 0, 0, r3);
    t53 = xr.r1;
    r1 = t53;
    r0 = t52;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t52 != 0) {
        *G<u32>(fr + 0) = r8;
        t55 = (u32)sub_31C66C(r0, (u32)(u16)*G<u32>(r6 + 0x1c), 0x10b450, 5, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t55;
        r14 = 0;
    }
    *G<u32>(*G<u32>(r4 + 4) + 0x14) = r0;
    t57 = (u32)sub_320C24(0x64, 0, 0, r3);
    t58 = xr.r1;
    r1 = t58;
    r0 = t57;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t57 != 0) {
        *G<u32>(fr + 0) = r7;
        t60 = (u32)sub_31C68C(r0, (u32)(u16)*G<u32>(r6 + 0x18), 0x10b45c, 4, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t60;
        r14 = 0;
    }
    *G<u32>(*G<u32>(r4) + 0x10) = r0;
    t62 = (u32)sub_320C24(0x64, 0, 0, r3);
    t63 = xr.r1;
    r1 = t63;
    r0 = t62;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t62 != 0) {
        *G<u32>(fr + 0) = r8;
        t65 = (u32)sub_31C68C(r0, (u32)(u16)*G<u32>(r6 + 0x18), 0x10b470, 4, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t65;
        r14 = 0;
    }
    *G<u32>(*G<u32>(r4 + 4) + 0x10) = r0;
    t67 = (u32)sub_320C24(0x60, 0, 0, r3);
    t68 = xr.r1;
    r1 = t68;
    r0 = t67;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t67 != 0) {
        *G<u32>(fr + 0) = r7;
        t70 = (u32)sub_31C66C(r0, (u32)(u16)*G<u32>(r6 + 0x1c), 0x10b484, 7, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t70;
        r14 = 0;
    }
    *G<u32>(*G<u32>(r4) + 0x1c) = r0;
    t72 = (u32)sub_320C24(0x60, 0, 0, r3);
    t73 = xr.r1;
    r1 = t73;
    r0 = t72;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t72 != 0) {
        *G<u32>(fr + 0) = r8;
        t75 = (u32)sub_31C66C(r0, (u32)(u16)*G<u32>(r6 + 0x1c), 0x10b494, 7, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t75;
        r14 = 0;
    }
    *G<u32>(*G<u32>(r4 + 4) + 0x1c) = r0;
    t77 = (u32)sub_320C24(0x60, 0, 0, r3);
    t78 = xr.r1;
    r1 = t78;
    r0 = t77;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t77 != 0) {
        *G<u32>(fr + 0) = r7;
        t80 = (u32)sub_10DCE0(r0, (u32)(u16)*G<u32>(r6 + 0x20), 0x10b4a4, 8, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t80;
        r14 = 0;
    }
    *G<u32>(*G<u32>(r4) + 0x20) = r0;
    t82 = (u32)sub_320C24(0x60, 0, 0, r3);
    t83 = xr.r1;
    r1 = t83;
    r0 = t82;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t82 != 0) {
        *G<u32>(fr + 0) = r8;
        t85 = (u32)sub_10DCE0(r0, (u32)(u16)*G<u32>(r6 + 0x20), 0x10b4b4, 8, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t85;
        r14 = 0;
    }
    *G<u32>(*G<u32>(r4 + 4) + 0x20) = r0;
    t87 = (u32)sub_12FAA8(r4 + 0x4c0c, 0, 0, r3);
    return r4;
}

// 0x10b4c4: machine-generated draft
// not decompiled yet: sub_322B4C
GFUNC(0x10b4c4, u32, sub_10B4C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{};
    t2 = (u32)sub_322B4C(*G<u32>(r0), 0, 0, r3);
    t4 = (u32)sub_322B4C(*G<u32>(r0 + 4), 0, 0, 0);
    return r0;
}

// 0x10b4fc: machine-generated draft
// not decompiled yet: sub_31F884
GFUNC(0x10b4fc, u32, sub_10B4FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t3{}, t5{};
    t1 = *G<u8>(r0 + 0x31);
    r1 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 != 0) {
        t3 = *G<u8>(*G<u32>(r0 + 0x14) + 0x34);
        r1 = t3;
        if (t3 == 0) {
            t5 = (u32)sub_31F884(*G<u32>(r0 + 0x10));
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t5 == 0) goto L_10b534;
        }
        r0 = 1;
    }
L_10b534:
    return r0;
}

// 0x10b538: machine-generated draft
GFUNC(0x10b538, u32, sub_10B538, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x38);
    return ((t1 != 0) ? 1 : t1);
}

// 0x10b548: machine-generated draft
// not decompiled yet: sub_31C4D4, sub_31CFF8, sub_31D5CC, sub_31E540
GFUNC(0x10b548, u32, sub_10B548, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t4{}, t7{};
    u64 t6{}, t9{};
    t1 = (u32)sub_31C4D4();
    t2 = *G<u32>(r0 + 0xbc);
    t4 = (u32)sub_31D5CC(*G<u32>((r0 + (((t2 != 0) ? 0 : ((t2 == 0) ? 1 : t2)) << 2)) + 0xb4), 0, 0, 0, 0.0f);
    t6 = os_ticks();
    *G<u32>(0x540b28) = (u32)t6;
    *G<u32>(0x540b2c) = (u32)(t6 >> 32);
    t7 = (u32)sub_31E540(0, 0, 0, 0);
    t9 = os_ticks();
    t10 = *G<u32>(0x540b28);
    t11 = *G<u32>(0x540b2c);
    t12 = (u32)(t9 >> 32);
    t13 = t11;
    t14 = (((u32)t9 >= t10) ? 0 : 1);
    t15 = *G<u32>(r0 + 0x1a0);
    t17 = (((t12 - t13) - t14) + *G<u32>(r0 + 0x1a4)) + (((((u32)t9 - t10) + t15) < ((u32)t9 - t10)) ? 1 : 0);
    *G<u32>(r0 + 0x1a0) = ((u32)t9 - t10) + t15;
    *G<u32>(r0 + 0x1a4) = t17;
    t18 = (u32)sub_31CFF8();
    return sub_31D5CC(*G<u32>((r0 + (*G<u32>(r0 + 0xbc) << 2)) + 0xb4), 0, 0, 0, 0.0f);
}

// 0x10b5c0: machine-generated draft
GFUNC(0x10b5c0, u32, sub_10B5C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x48);
    return ((t1 != 0) ? 1 : t1);
}

// 0x10b5d0: machine-generated draft
GFUNC(0x10b5d0, u32, sub_10B5D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r1 != 0) { t1 = *G<u32>(r0); }
    if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t1 : r0); }
    return ((r1 != 0) ? t1 : r0);
}

// 0x10b5e0: machine-generated draft
GFUNC(0x10b5e0, u32, sub_10B5E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return fcallx(r0, *G<u32>(r1), r1, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x10b614: machine-generated draft
GFUNC(0x10b614, u32, sub_10B614, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x10b620: machine-generated draft
GFUNC(0x10b620, u32, sub_10B620, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(0x54097a);
}

// 0x10b630: machine-generated draft
GFUNC(0x10b630, u32, sub_10B630, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(0x54097a);
    *G<u8>(0x54097a) = r0;
    return t1;
}

// 0x10b648: machine-generated draft
// not decompiled yet: sub_11A57C, sub_11AB7C
GFUNC(0x10b648, u32, sub_10B648, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    r5 = r0;
    r6 = r1;
    r4 = r2;
    if (r0 == 0) {
        t1 = *G<u32>(r4 + 4);
        t2 = (u32)(s32)*G<s8>(t1);
        r0 = t1;
        r2 = t2;
        if (t2 == 0) {
            t3 = *G<u8>(r0 + 0xf74);
            r1 = t3;
            if (t3 == 0) {
                t5 = *G<u8>(*G<u32>(r4 + 8));
                r1 = t5;
                if (t5 == 0) goto L_10b710;
            }
        }
        t7 = *G<u8>(*G<u32>(0x540af8) + 0xd0);
        t8 = (((t7 == 2) ? 0 : ((t7 != 2) ? 1 : t7)) << 3) - ((t7 == 2) ? 0 : ((t7 != 2) ? 1 : t7));
        r1 = (r4 + (t8 << 2)) + 0x20;
        if (r2 == 0) {
            t9 = *G<u8>(r0 + 0xf74);
            r2 = t9;
            if (t9 == 0) goto L_10b710;
        }
        t10 = *G<u8>(r1 + 0xd);
        r2 = t10;
        if (t10 != 0) {
            t11 = *G<u32>(r1 + 0x14);
            r3 = (((u32)(s32)(s16)t11 != 0) ? (u32)((s32)t11 >> 0x10) : t11);
            r2 = (u32)(s32)(s16)t11;
            if (!(((u32)(s32)(s16)t11 == 0) || ((u32)((s32)t11 >> 0x10) == 0))) {
                t12 = *G<u16>(r1 + 0xa);
                t13 = *G<u16>(r1 + 8);
                *G<u32>(fr + 8) = t12;
                *G<u32>(fr + 4) = t13;
                *G<u32>(fr + 0xc) = r2;
                *G<u32>(fr + 0x10) = r3;
                *G<u32>(fr + 0) = *G<u32>(r1 + 0x10);
                t15 = (u32)sub_11A57C(r0, r5, r6, 0x5b8b24, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r7 = t12;
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r0 = t15;
                r14 = 0;
            }
        }
    }
L_10b710:
    return sub_11AB7C(*G<u32>(r4), r5, r6, 0x5b8b84, f0, f1);
}

// 0x10b738: machine-generated draft
// not decompiled yet: sub_113DD4, sub_119F80, sub_11AD0C, sub_31C218, sub_31C310, sub_31C4B8
GFUNC(0x10b738, u32, sub_10B738, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t5{}, t8{}, t9{};
    r5 = r0;
    r4 = r2;
    r10 = r1;
    if (r0 == 0) {
        t2 = *G<u8>(*G<u32>(r4 + 0xc) + 0x10);
        r0 = t2;
        if (t2 != 0) {
            t5 = *G<u32>(*G<u32>(*G<u32>(0x540ae0)) + 8);
            t8 = (u32)sub_31C4B8(t5, *G<u8>(*G<u32>(0x540af8) + 0xd0));
            t9 = *G<u8>(t8 + 0xd);
            r0 = t9;
            r8 = 0x540af8;
            r7 = t5;
            r1 = 0;
            r14 = 0;
            r6 = t8;
            if (t9 != 0) {
                t10 = (u32)sub_31C310();
                t11 = *G<u32>(r8);
                t12 = *G<u8>(t11 + 0xd0);
                t13 = (((t12 != 2) ? 1 : (t12 - 2)) << 3) - ((t12 != 2) ? 1 : (t12 - 2));
                t14 = *G<u8>(t11 + 0xcc);
                r0 = t11;
                r1 = t14;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r8 = (r4 + (t13 << 2)) + 0x90;
                if (t14 == 0) goto L_10b7d8;
            L_10b7bc:
                r9 = 0xf0;
            L_10b7c0:
                t15 = (u32)sub_11AD0C(r7);
                r0 = t15;
                r14 = 0;
                if (t15 != 0) goto L_10b800;
                goto L_10b7f0;
            L_10b7d8:
                t16 = *G<u32>(r0 + 4);
                r0 = (t16 & 4) >> 2;
                r9 = ((((t16 & 4) >> 2) != 0) ? 0x1e0 : r9);
                if (((t16 & 4) >> 2) != 0) goto L_10b7c0;
                goto L_10b7bc;
            L_10b7f0:
                t17 = (u32)sub_113DD4(r8, 0x190, r9);
                r2 = 0;
                r1 = 0;
                r0 = t17;
                r3 = 0;
                r14 = 0;
            L_10b800:
                t18 = (u32)sub_31C218(r6, 0x190, r9, 0);
                return sub_119F80(*G<u32>(r4 + 0xc), r5, r10);
            }
        }
    }
    return r0;
}

// 0x10b834: machine-generated draft
// not decompiled yet: sub_31C0CC, sub_31C1A4, sub_31CA6C
GFUNC(0x10b834, u32, sub_10B834, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{};
    float t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_31C1A4(r0, 0x4b53f8, 0x48, r3);
    t2 = *G<float>(0x4b5440);
    t3 = *G<float>(0x4b5444);
    t4 = *G<float>(0x4b5448);
    t5 = *G<float>(0x4b544c);
    t6 = *G<float>(0x4b5450);
    t7 = *G<float>(0x4b5454);
    t8 = *G<float>(0x4b5458);
    t9 = *G<float>(0x4b545c);
    *G<float>(r0 + 0x48) = t2;
    *G<float>(r0 + 0x4c) = t3;
    *G<float>(r0 + 0x50) = t4;
    *G<float>(r0 + 0x54) = t5;
    *G<float>(r0 + 0x58) = t6;
    *G<float>(r0 + 0x5c) = t7;
    *G<float>(r0 + 0x60) = t8;
    *G<float>(r0 + 0x64) = t9;
    t10 = *G<u32>(0x4b5460);
    t11 = *G<u32>(0x4b5464);
    t12 = *G<u32>(0x4b5468);
    *G<u32>(r0 + 0x74) = *G<u32>(0x4b546c);
    *G<u32>(r0 + 0x68) = t10;
    *G<u32>(r0 + 0x6c) = t11;
    *G<u32>(r0 + 0x70) = t12;
    t14 = (u32)sub_31C1A4(r0 + 0x78, 0x4b5470, 0x48, t12);
    t15 = (u32)sub_31C1A4(r0 + 0xc0, 0x4b54b8, 0x60, 0);
    t16 = (u32)sub_31C0CC(r0 + 0x120, 0x4b4d0b);
    return sub_31CA6C(r0, 0x128);
}

// 0x10b8c4: machine-generated draft
// not decompiled yet: sub_118C30, sub_31BB64, sub_31BB84
GFUNC(0x10b8c4, u32, sub_10B8C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_10b9ec{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u8>(fr + 1) = 1;
    *G<u32>(fr + 4) = 4;
    *G<u32>(fr + 8) = 8;
    *G<u32>(fr + 0xc) = 1;
    *G<u8>(fr + 0) = 0;
    t1 = (u32)sub_31BB84(fr + 0, 0x540998, 0, 0, f0);
    *G<u32>(r0) = t1;
    *G<u8>(fr + 0x10) = 1;
    *G<u8>(fr + 0x11) = 1;
    *G<u32>(fr + 0x1c) = 1;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 1;
    t2 = (u32)sub_118C30(fr + 0x10, 0x540998, 0, 0, 0.0f);
    *G<u32>(r0 + 4) = t2;
    t3 = *G<u32>(r0);
    t4 = *G<u32>(t3 + 0xc);
    r3 = 0;
    r1 = t2;
    r11 = 1;
    r2 = 0;
    r5 = r0;
    r14 = 0;
    r4 = t3;
    r7 = t2;
    r10 = 0;
    r0 = t4;
    if (t4 != 0) {
        if (r0 == r1) goto L_10ba78;
        t5 = (u32)sub_31BB64(r0, r1);
        r0 = t5;
        r14 = 0;
        if (t5 != 0) goto L_10ba78;
    }
    t6 = *G<u32>(r7 + 0xc);
    r0 = t6;
    if (t6 == 0) {
        t7 = *G<u32>(r4 + 0x18);
        t8 = *G<u32>(r4 + 0x1c);
        t9 = *G<u32>(r4 + 0x20);
        r0 = t9 & 0x3fffffff;
        r3 = t8 - t7;
        r2 = t9;
        r1 = 1;
        if ((s32)(t9 & 0x3fffffff) <= (s32)(u32)((s32)(t8 - t7) >> 2)) {
            t10 = (s32)(r2 & 0x3fffffff) >= (s32)((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r6));
            r6 = ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r6));
            r0 = r2 & 0x3fffffff;
            if (t10 == 0) {
                t11 = *G<u32>(r4 + 0x14);
                r0 = t11;
                if (t11 != 0) {
                    r1 = r2 & 0xc0000000;
                    if ((r2 & 0xc0000000) == 0x40000000) goto L_10b9bc;
                }
                r1 = r10;
                goto L_10ba6c;
            L_10b9bc:
                t14 = vcall(r0, 2, r6 << 2, 0x20);
                t15 = *G<u32>(r4 + 0x18);
                t16 = *G<u32>(r4 + 0x1c);
                r1 = t14;
                r2 = t16;
                r3 = 0;
                r0 = t15;
                r14 = 0;
                r8 = t14;
                r9 = 0;
                if (t15 != t16) {
                L_10b9ec:
                    if (r1 != 0) { t17 = *G<u32>(r0); }
                    if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t17 : r12); }
                    cnd_10b9ec = (r0 + 4) != r2;
                    r12 = ((r1 != 0) ? t17 : r12);
                    r0 = r0 + 4;
                    r1 = r1 + 4;
                    if (cnd_10b9ec) goto L_10b9ec;
                    t18 = *G<u32>(r4 + 0x1c);
                    t19 = *G<u32>(r4 + 0x18);
                    r0 = t18 - t19;
                    r1 = t19;
                    r9 = (u32)((s32)(t18 - t19) >> 2);
                }
                t20 = *G<u32>(r4 + 0x18);
                r1 = t20;
                if (t20 != 0) {
                    t21 = *G<u32>(r4 + 0x14);
                    t24 = vcall(t21, 3, r1, *G<u32>(*G<u32>(t21) + 0xc), r3);
                    r0 = t24;
                    r2 = 0;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                *G<u32>(r4 + 0x1c) = r8 + (r9 << 2);
                *G<u32>(r4 + 0x18) = r8;
                t25 = *G<u32>(r4 + 0x20);
                *G<u32>(r4 + 0x20) = (t25 & 0xc0000000) | r6;
                r0 = (t25 & 0xc0000000) | r6;
                r1 = r11;
            }
        }
        t26 = *G<u32>(r4 + 0x1c);
        if (t26 != 0) { *G<u32>(t26) = r7; }
        t27 = *G<u32>(r4 + 0x1c);
        *G<u32>(r4 + 0x1c) = t27 + 4;
        r0 = t27 + 4;
    L_10ba6c:
        if (r1 != 0) { t28 = *G<u32>(r4 + 0x10); }
        if (r1 != 0) { *G<u32>(r7 + 0xc) = ((r1 != 0) ? t28 : r0); }
        r0 = ((r1 != 0) ? t28 : r0);
    }
L_10ba78:
    t30 = *G<u32>(*G<u32>(r5 + 4) + 8);
    *G<float>(t30 + 0xb4) = 0.30000001192092896f;
    *G<float>(t30 + 0xb8) = 0.30000001192092896f;
    *G<float>(t30 + 0xbc) = 0.5f;
    *G<float>(t30 + 0xc0) = 1.0f;
    t31 = *G<u32>(t30 + 0xc8);
    *G<u32>(((t31 != 0) ? (t31 + (t30 + 0xc8)) : r10)) = r11;
    *G<float>(((t31 != 0) ? (t31 + (t30 + 0xc8)) : r10) + 0xc) = 40.0f;
    *G<float>(((t31 != 0) ? (t31 + (t30 + 0xc8)) : r10) + 4) = 10.0f;
    *G<float>(((t31 != 0) ? (t31 + (t30 + 0xc8)) : r10) + 8) = 500.0f;
    return t30 + 0xc8;
}

// 0x10bae4: machine-generated draft
GFUNC(0x10bae4, u32, sub_10BAE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x10baf4: machine-generated draft
// not decompiled yet: sub_11946C, sub_119504, sub_31BB20
GFUNC(0x10baf4, u32, sub_10BAF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_119504(r0);
    *G<u32>(t1 + 0x18) = 0;
    t2 = (u32)sub_31BB20(t1 + 0x1c);
    t3 = (u32)sub_11946C(t2 + 0x64);
    *G<u8>(t3 + 0xf0) = 0;
    *G<u8>(t3 + 0xf1) = 0;
    *G<u32>(t3 + 0xf4) = 0;
    *G<u32>(t3 + 0xf8) = 0;
    return t3 - 0x80;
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
    r3 = 0;
    r2 = 0;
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

// 0x10bba0: machine-generated draft
// not decompiled yet: sub_322B24
GFUNC(0x10bba0, u32, sub_10BBA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_322B24(r0 + 0x10, 0x116d6c, 8, 2);
    return r0;
}

// 0x10bbc8: machine-generated draft
// not decompiled yet: sub_115658, sub_11ACE0, sub_31F884, sub_31F914
GFUNC(0x10bbc8, u32, sub_10BBC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t13{}, t15{}, t3{}, t4{}, t6{}, t7{}, t8{};
    t1 = *G<u8>(r0 + 0x4c);
    r4 = r0;
    r0 = ((t1 == 0) ? 1 : t1);
    if (t1 != 0) {
        r5 = 0xa;
        if (r0 != 1) {
            if (r0 == 2) goto L_10bc30;
            if (r0 != 0xa) goto L_10bc64;
            goto L_10bc50;
        }
        t3 = (u32)sub_31F914(*G<u32>(r4 + 0x10));
        t4 = *G<u8>(r4 + 0x35);
        if (t4 == 0) { *G<u8>(r4 + 0x4c) = r5; }
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 == 0) goto L_10bc64;
        t6 = *G<u8>(r4 + 0x4c);
        *G<u8>(r4 + 0x4c) = t6 + 1;
        r0 = t6 + 1;
        goto L_10bc64;
    L_10bc30:
        t7 = *G<u32>(r4 + 0x14);
        t8 = *G<u8>(t7 + 0x34);
        r0 = t7;
        r1 = t8;
        if (t8 != 0) goto L_10bc64;
        *G<u8>(r4 + 0x4c) = r5;
        goto L_10bc64;
    L_10bc50:
        t10 = (u32)sub_31F884(*G<u32>(r4 + 0x10));
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 == 0) goto L_10bc6c;
    L_10bc64:
        r0 = 0;
    }
    return r0;
L_10bc6c:
    *G<u8>(r4 + 0x4c) = *G<u8>(r4 + 0x4c) + 1;
    t13 = (u32)sub_115658(*G<u32>(r4 + 0x10));
    t15 = (u32)sub_11ACE0(*G<u32>(r4 + 0xc));
    *G<u8>(r4 + 0x4c) = 0;
    *G<u8>(r4 + 0x36) = 0;
    return 1;
}

// 0x10bca0: machine-generated draft
// not decompiled yet: sub_31BAD0, sub_31EAE8
GFUNC(0x10bca0, u32, sub_10BCA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t13{}, t17{}, t18{}, t19{}, t2{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    u64 t12{}, t7{};
    float t20{}, t21{}, t22{}, t23{}, t24{}, t25{};
    bool cnd_10bddc{};
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u8>(t1 + 0x34);
    r4 = r0;
    f18 = 0.0f;
    f17 = 0.5f;
    r1 = t2;
    r0 = t1;
    if (t2 != 0) {
        t3 = (u32)sub_31BAD0(r0 + 0x10, 0, r2);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t4 = *G<u32>(r4 + 0x10);
            t5 = *G<u32>(t4 + 4);
            t6 = *G<u32>((t4 + ((t5 - 1) << 2)) + 0x58);
            t7 = (u64)(s64)(s32)0x55555556 * (s64)(s32)t6;
            t8 = ((u32)(t7 >> 32) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f)) - (((u32)(t7 >> 32) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f)) << 2);
            t9 = (t4 + (((t5 - 1) + ((t5 - 1) << 1)) << 2)) + ((t6 + t8) << 2);
            t10 = *G<u32>((t4 + (t5 << 2)) + 0x58);
            t12 = (u64)(s64)(s32)0x55555556 * (s64)(s32)t10;
            t13 = ((u32)(t12 >> 32) - (u32)((s32)(u32)(t12 >> 32) >> 0x1f)) - (((u32)(t12 >> 32) - (u32)((s32)(u32)(t12 >> 32) >> 0x1f)) << 2);
            t17 = (u32)sub_31EAE8(*G<u32>(r4 + 0x14) + 0x18, 0, 0, t10);
            r0 = t17;
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r6 = (t5 - 1) + ((t5 - 1) << 1);
            r5 = (u32)(t12 >> 32) - (u32)((s32)(u32)(t12 >> 32) >> 0x1f);
            r14 = 0;
        }
        t18 = *G<u8>(r4 + 0x35);
        if (t18 != 0) { t19 = *G<u32>(r4 + 0x14); }
        if (t18 == 0) { t20 = *G<float>(r4 + 0x38); }
        if (t18 != 0) { t21 = subf_113C9C(); }
        t22 = *G<float>(r4 + 0x3c);
        t23 = t22 + (((t18 != 0) ? t21 : ((t18 == 0) ? t20 : f0)) - t22) * 0.20000000298023224f;
        *G<float>(r4 + 0x3c) = t23;
        r0 = ((t18 != 0) ? t19 : t18);
        f0 = ((t18 != 0) ? t21 : ((t18 == 0) ? t20 : f0)) - t22;
        f1 = t23;
        f2 = 0.20000000298023224f;
        f16 = t23 * f17;
    } else {
        t24 = *G<float>(r0 + 0x20);
        *G<float>(r4 + 0x3c) = f18;
        f0 = f18;
        f16 = t24 * f17;
    }
    t25 = subf_31BA34(0, 0, 0, 0, (!(f16 < f18) ? (f16 + f17) : ((f16 < f18) ? (f16 - f17) : f0)));
    t26 = *G<u32>(r4 + 0x28);
    t27 = (s32)((ftos(t25) + (u32)((s32)((t26 - 0x190) + ((t26 - 0x190) >> 0x1f)) >> 1)) + 0x190) > (s32)t26;
    t28 = ((t27 != 0) ? (t26 - 0x190) : (ftos(t25) + (u32)((s32)((t26 - 0x190) + ((t26 - 0x190) >> 0x1f)) >> 1)));
    if (t27 != 0) { *G<u32>(r4 + 0x20) = t28; }
    f0 = u2f(ftos(t25));
    r0 = t26;
    r1 = ftos(t25);
    r2 = t28;
    r3 = 0;
    r14 = 0;
    r12 = (t26 - 0x190) + ((t26 - 0x190) >> 0x1f);
    r5 = (ftos(t25) + (u32)((s32)((t26 - 0x190) + ((t26 - 0x190) >> 0x1f)) >> 1)) + 0x190;
    if (t27 == 0) {
        if ((s32)r2 < (s32)0) { *G<u32>(r4 + 0x20) = r3; }
        if ((s32)r2 >= (s32)0) { *G<u32>(r4 + 0x20) = r2; }
    }
    if ((s32)(((u32)((s32)r12 >> 1) - r1) + 0x190) > (s32)r0) { *G<u32>(r4 + 0x24) = (((s32)(((u32)((s32)r12 >> 1) - r1) + 0x190) > (s32)r0) ? (r0 - 0x190) : r0); }
    cnd_10bddc = (s32)(((u32)((s32)r12 >> 1) - r1) + 0x190) > (s32)r0;
    r2 = ((u32)((s32)r12 >> 1) - r1) + 0x190;
    r0 = (((s32)(((u32)((s32)r12 >> 1) - r1) + 0x190) > (s32)r0) ? (r0 - 0x190) : r0);
    r1 = (u32)((s32)r12 >> 1) - r1;
    if (!(cnd_10bddc)) {
        if ((s32)r1 < (s32)0) { *G<u32>(r4 + 0x24) = r3; }
        if ((s32)r1 >= (s32)0) { *G<u32>(r4 + 0x24) = r1; }
    }
    return r0;
}

// 0x10be18: machine-generated draft
// not decompiled yet: sub_31FF38
GFUNC(0x10be18, u32, sub_10BE18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{};
    t2 = *G<u8>(*G<u32>(0x540af8) + 0xcd);
    *G<u8>(r0 + 0xc) = ((t2 != 3) ? 3 : ((t2 == 3) ? 4 : t2));
    t4 = (u32)sub_31FF38(*G<u32>(0x540988), ((t2 != 3) ? 3 : ((t2 == 3) ? 4 : t2)) * (r1 * r2), 0x80, r3);
    *G<u32>(r0 + 0x10) = t4;
    *G<u32>(r0) = 0;
    *G<u16>(r0 + 8) = r1;
    *G<u16>(r0 + 0xa) = r2;
    return t4;
}

// 0x10be7c: machine-generated draft
// not decompiled yet: sub_31F138
GFUNC(0x10be7c, u32, sub_10BE7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t5{}, t7{};
    float t6{};
    bool cnd_10be98{};
    t1 = *G<u16>(r0 + 0xc);
    r5 = r0;
    r4 = 0;
    r6 = (((s32)t1 > (s32)0) ? 0x540c78 : r6);
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_10be98:
        t3 = *G<u32>((*G<u32>(r5 + 0x14) + ((r4 + (r4 << 3)) << 2)) + 0x14);
        t5 = (u32)sub_31F138(*G<u32>(r6), t3, r2, r3);
        t6 = xr.s0;
        t7 = *G<u16>(r5 + 0xc);
        cnd_10be98 = (s32)t7 > (s32)(r4 + 1);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t6;
        r4 = r4 + 1;
        if (cnd_10be98) goto L_10be98;
    }
    return r0;
}

// 0x10bec8: machine-generated draft
// not decompiled yet: sub_119B60, sub_31B9F4, sub_31BA28
GFUNC(0x10bec8, u32, sub_10BEC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f4{}, f5{}, f6{}, f7{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t2{}, t20{}, t22{}, t27{}, t3{}, t35{}, t36{}, t44{}, t52{}, t60{}, t68{};
    float t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t37{}, t4{}, t45{}, t5{}, t53{}, t6{}, t61{}, t62{}, t63{}, t64{}, t7{}, t8{}, t9{};
    const Frame fr(152);   // 152 bytes of locals
    t1 = *G<u32>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0x6ec);
        r1 = t2;
        if (t2 == 0) {
            t3 = *G<u32>(r4 + 0x6c8);
            r1 = t3;
            if (t3 == 0) goto L_10bf50;
            t4 = *G<float>(r4 + 0x2c);
            t5 = *G<float>(r4 + 0x30);
            t6 = *G<float>(r4 + 0x34);
            t7 = *G<float>(r4 + 0x20);
            t8 = *G<float>(r4 + 0x24);
            t9 = *G<float>(r4 + 0x28);
            t10 = *G<u32>(r4);
            t13 = vcallx(t10, 2, r4 + 4, *G<u32>(*G<u32>(t10) + 8), r3, f0, f1, 0, 0, f2, f3);
            t14 = *G<u8>(r4 + 6);
            t15 = *G<u8>(r4 + 0x36a);
            r0 = t14;
            f17 = t4;
            f18 = t5;
            f19 = t6;
            f20 = t7;
            f21 = t8;
            f22 = t9;
            r1 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = r4 + 0x400;
            if (t14 == t15) goto L_10bf6c;
            *G<u32>(r4 + 0x6c8) = 0;
            *G<float>(r5 + 0x2e8) = 0.0f;
            r0 = 0;
            f0 = 0.0f;
        }
    }
    return r0;
L_10bf50:
    return vcallx(r0, 2, r4 + 4, 0, r3, f0, f1, 0, 0, f2, f3);
L_10bf6c:
    t20 = (u32)sub_31BA28(r4 + 0x6c4, 0, 0, 0, *G<float>(*G<u32>(0x540af8) + 0x174));
    t21 = *G<float>(r5 + 0x2e8);
    t22 = *G<u8>(r4 + 6);
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = 1.0f;
    f2 = t21;
    f16 = 1.0f - t21;
    if (t22 == 0) {
        t23 = *G<float>(r4 + 0x36c);
        t24 = *G<float>(r4 + 0x370);
        t25 = *G<float>(r4 + 8);
        t26 = *G<float>(r4 + 0xc);
        *G<float>(r4 + 8) = (t23 * f2) + t25 * f16;
        t27 = *G<u16>(r4 + 4);
        *G<float>(r4 + 0xc) = (t24 * f2) + t26 * f16;
        *G<u16>(r4 + 4) = (u32)(u16)(t27 | 1) | 1;
        f0 = (t23 * f2) + t25 * f16;
        f5 = t24;
        r0 = r4 + 8;
        f3 = t25;
        f4 = t26;
        r1 = (u32)(u16)(t27 | 1) | 1;
        f2 = (t24 * f2) + t26 * f16;
    }
    t28 = *G<float>(r4 + 0x37c);
    t29 = *G<float>(r5 + 0x2e8);
    t30 = *G<float>(r4 + 0x380);
    t31 = *G<float>(r4 + 0x18);
    t32 = *G<float>(r5 + 0x2bc);
    t33 = *G<float>(r4 + 0x1c);
    t34 = *G<float>(r4 + 0x358);
    *G<float>(r4 + 0x18) = (t28 * t29) + t31 * f16;
    t35 = *G<u16>(r4 + 4);
    *G<float>(r4 + 0x1c) = (t30 * t29) + t33 * f16;
    *G<u16>(r4 + 4) = (u32)(u16)(t35 | 1) | 1;
    t36 = (u32)sub_119B60(r4 + 4, 0, 0, 0, (t32 * t29) + t34 * f16, f1);
    t37 = *G<float>(r5 + 0x2e8);
    *G<float>(fr + 0x48) = *G<float>(r4 + 0x384) * t37;
    *G<float>(fr + 0x4c) = *G<float>(r4 + 0x388) * t37;
    *G<float>(fr + 0x50) = *G<float>(r4 + 0x38c) * t37;
    *G<float>(fr + 0x24) = *G<float>(r4 + 0x20) * f16;
    *G<float>(fr + 0x28) = *G<float>(r4 + 0x24) * f16;
    *G<float>(fr + 0x2c) = *G<float>(r4 + 0x28) * f16;
    t44 = (u32)sub_31B9F4(fr + 0x24, fr + 0x48, fr + 0);
    t45 = *G<float>(r5 + 0x2e8);
    *G<float>(fr + 0x54) = *G<float>(r4 + 0x390) * t45;
    *G<float>(fr + 0x58) = *G<float>(r4 + 0x394) * t45;
    *G<float>(fr + 0x5c) = *G<float>(r4 + 0x398) * t45;
    *G<float>(fr + 0x30) = *G<float>(r4 + 0x2c) * f16;
    *G<float>(fr + 0x34) = *G<float>(r4 + 0x30) * f16;
    *G<float>(fr + 0x38) = *G<float>(r4 + 0x34) * f16;
    t52 = (u32)sub_31B9F4(fr + 0x30, fr + 0x54, fr + 0xc);
    t53 = *G<float>(r5 + 0x2e8);
    *G<float>(fr + 0x60) = *G<float>(r4 + 0x39c) * t53;
    *G<float>(fr + 0x64) = *G<float>(r4 + 0x3a0) * t53;
    *G<float>(fr + 0x68) = *G<float>(r4 + 0x3a4) * t53;
    *G<float>(fr + 0x3c) = *G<float>(r4 + 0x38) * f16;
    *G<float>(fr + 0x40) = *G<float>(r4 + 0x3c) * f16;
    *G<float>(fr + 0x44) = *G<float>(r4 + 0x40) * f16;
    t60 = (u32)sub_31B9F4(fr + 0x3c, fr + 0x60, fr + 0x18);
    t61 = *G<float>(fr + 0);
    t62 = *G<float>(fr + 0xc);
    f2 = (t28 * t29) + t31 * f16;
    f0 = t61;
    f3 = (t30 * t29) + t33 * f16;
    f6 = t31;
    f7 = t32;
    f5 = t33;
    f4 = t34;
    r0 = t60;
    r1 = fr + 0x60;
    r2 = fr + 0x18;
    r14 = 0;
    f1 = t62;
    if (t61 == t62) {
        t63 = *G<float>(fr + 8);
        t64 = *G<float>(fr + 0x14);
        f0 = t63;
        f1 = t64;
        if (t63 == t64) {
            *G<float>(fr + 0xc) = f17;
            *G<float>(fr + 0x10) = f18;
            *G<float>(fr + 0x14) = f19;
            *G<float>(fr + 0) = f20;
            *G<float>(fr + 4) = f21;
            *G<float>(fr + 8) = f22;
            r0 = fr + 0xc;
        }
    }
    *G<u32>(r4 + 0x20) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x24) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x28) = *G<u32>(fr + 8);
    t68 = *G<u16>(r4 + 4);
    *G<u16>(r4 + 4) = t68 | 3;
    *G<u32>(r4 + 0x2c) = *G<u32>(fr + 0xc);
    *G<u32>(r4 + 0x30) = *G<u32>(fr + 0x10);
    *G<u32>(r4 + 0x34) = *G<u32>(fr + 0x14);
    *G<u16>(r4 + 4) = (u32)(u16)(t68 | 3) | 3;
    *G<u32>(r4 + 0x38) = *G<u32>(fr + 0x18);
    *G<u32>(r4 + 0x3c) = *G<u32>(fr + 0x1c);
    *G<u32>(r4 + 0x40) = *G<u32>(fr + 0x20);
    *G<u16>(r4 + 4) = *G<u16>(r4 + 4) | 2;
    return r4 + 4;
}

// 0x10c204: machine-generated draft
// not decompiled yet: sub_31B93C
GFUNC(0x10c204, u32, sub_10C204, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0;
    t1 = (u32)sub_31B93C(r0 + 4);
    *G<u32>(t1 + 0x35c) = 0x4c9328;
    *G<u32>(t1 + 0x360) = 0;
    t2 = (u32)sub_31B93C(t1 + 0x364);
    *G<u32>(t2 + 0x35c) = 0x4c92d8;
    *G<u32>(t2 + 0x360) = 0;
    *G<float>(t2 + 0x380) = 0.0f;
    *G<u8>(t2 + 0x384) = 0;
    return t2 - 0x368;
}

// 0x10c260: machine-generated draft
GFUNC(0x10c260, u32, sub_10C260, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0, f1);
        *G<u32>(r4) = 0;
        r1 = 0;
        r0 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x10c290: machine-generated draft
// not decompiled yet: sub_31BAD0
GFUNC(0x10c290, u32, sub_10C290, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_31BAD0(r0 + 0x20, 0, r2);
    return t1 ^ 1;
}

// 0x10c2a4: machine-generated draft
// not decompiled yet: sub_31E940
GFUNC(0x10c2a4, u32, sub_10C2A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0;
    *G<u8>(r0 + 4) = 1;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u8>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    t1 = (u32)sub_31E940(r0 + 0x20, 1, 0, r3);
    *G<u32>(r0 + 0x28) = 0;
    return r0;
}

// 0x10c2ec: machine-generated draft
// not decompiled yet: sub_1145E8, sub_118A78, sub_118B68, sub_31B6EC, sub_31B7DC, sub_31BB84
GFUNC(0x10c2ec, u32, sub_10C2EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t4{}, t5{}, t7{}, t8{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u8>(fr + 1) = 1;
    *G<u32>(fr + 0xc) = 1;
    *G<u32>(fr + 4) = 4;
    *G<u32>(fr + 8) = 8;
    *G<u8>(fr + 0) = 0;
    t1 = (u32)sub_31BB84(fr + 0, 0x540998, 0, 0, f0);
    *G<u32>(r0 + 8) = t1;
    *G<u8>(fr + 0x10) = 1;
    *G<u8>(fr + 0x11) = 1;
    *G<u32>(fr + 0x1c) = 1;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 1;
    t2 = (u32)sub_118B68(fr + 0x10, 0x540998, 0, 0, 0.0f);
    *G<u32>(r0 + 0xc) = t2;
    t4 = (u32)sub_31B7DC(*G<u32>(r0 + 8), t2, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_31B6EC(r0, r1, 0, 0, f0);
    *G<u32>(r0 + 0x1c) = *G<u32>(r0 + 0xc);
    *G<u8>(fr + 1) = 1;
    *G<u32>(fr + 0xc) = 1;
    *G<u32>(fr + 4) = 4;
    *G<u32>(fr + 8) = 8;
    *G<u8>(fr + 0) = 0;
    t7 = (u32)sub_31BB84(fr + 0, 0x540998, 0, 0, 0.0f);
    *G<u32>(r0 + 0x14) = t7;
    *G<u8>(fr + 0x10) = 1;
    *G<u8>(fr + 0x11) = 1;
    *G<u32>(fr + 0x1c) = 1;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 1;
    t8 = (u32)sub_118A78(fr + 0x10, 0x540998, 0, 0, 0.0f);
    *G<u32>(r0 + 0x18) = t8;
    t10 = (u32)sub_31B7DC(*G<u32>(r0 + 0x14), t8, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_1145E8(r0, r1, 0, 0, f0);
    t12 = *G<u32>(r0 + 0x18);
    *G<u32>(r0 + 0x20) = t12;
    return t12;
}

// 0x10c408: machine-generated draft
// not decompiled yet: sub_31F1A0
GFUNC(0x10c408, u32, sub_10C408, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 1) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    t1 = (u32)sub_31F1A0(r0 + 0x1c, 0x1196e8, 4, 2);
    return t1 - 0x1c;
}

// 0x10c450: machine-generated draft
GFUNC(0x10c450, u32, sub_10C450, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x10c454: machine-generated draft
// not decompiled yet: sub_31B538
GFUNC(0x10c454, u32, sub_10C454, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u8>(r0 + 0x14);
    r4 = r0;
    r0 = t1;
    if (t1 == 1) goto L_10c498;
    if (r0 == 2) goto L_10c4b8;
    if (r0 != 3) goto L_10c494;
    t2 = (u32)sub_31B538(r4, 2, 0, 1);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = 6;
    r14 = 0;
L_10c490:
    *G<u8>(r4 + 0x14) = r0;
L_10c494:
    return r0;
L_10c498:
    t3 = (u32)sub_31B538(r4, 1, 0, 0);
    *G<u8>(r4 + 0x14) = 4;
    return 4;
L_10c4b8:
    t4 = (u32)sub_31B538(r4, 1, 4, 0);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = 5;
    r14 = 0;
    goto L_10c490;
}

// 0x10c4d8: machine-generated draft
// not decompiled yet: sub_114850, sub_120854, sub_12216C, sub_31B4E8
GFUNC(0x10c4d8, u32, sub_10C4D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_120854(r1);
    t2 = (u32)sub_31B4E8(r1);
    t3 = (u32)sub_114850(r0 + 8, t2, t1);
    t4 = (u32)sub_12216C(r0 + 0x18, r2, 0, 0);
    *G<u32>(r0 + 4) = r1;
    return t4;
}

// 0x10c520: machine-generated draft
// not decompiled yet: sub_122514
GFUNC(0x10c520, u32, sub_10C520, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 1) = 0;
    t1 = (u32)sub_122514(r0 + 0x18);
    return t1 - 0x18;
}

// 0x10c540: machine-generated draft
// not decompiled yet: sub_12254C
GFUNC(0x10c540, u32, sub_10C540, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_12254C(r0 + 0x18, 0, 0, r3);
    return t1 - 0x18;
}

// 0x10c554: machine-generated draft
// not decompiled yet: sub_31B478
GFUNC(0x10c554, u32, sub_10C554, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_31B478(r0);
    *G<u32>(t1 + 0x3c) = 0;
    *G<u8>(t1 + 0x40) = 0;
    *G<u8>(t1 + 0x41) = 0;
    *G<u32>(t1 + 0x38) = 0x4ccaa4;
    return t1;
}

// 0x10c57c: machine-generated draft
// not decompiled yet: sub_113574
GFUNC(0x10c57c, u32, sub_10C57C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{};
    bool cnd_10c57c{}, cnd_10c5c0{};
    *G<u32>(r0 + 8) = r1;
    *G<u32>(r0 + 0xc) = (r2 + 7) & 0xfffffffc;
    t1 = (u32)sub_113574((r1 + 1) * ((r2 + 7) & 0xfffffffc), 0, 0, r3);
    *G<u32>(r0 + 0x18) = t1;
    *G<u32>(r0 + 0x10) = t1;
    *G<u32>(r0 + 0x14) = (r1 * ((r2 + 7) & 0xfffffffc)) + t1;
    cnd_10c57c = r1 <= 0;
    r6 = r0 + 0x10;
    r5 = (r2 + 7) & 0xfffffffc;
    r4 = r1;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r2 = (r1 * ((r2 + 7) & 0xfffffffc)) + t1;
    r1 = 0;
    if (!(cnd_10c57c)) {
    L_10c5c0:
        *G<u32>(r0) = r0 + r5;
        cnd_10c5c0 = r4 > (r1 + 1);
        r2 = r0 + r5;
        r1 = r1 + 1;
        r3 = r0;
        r0 = r0 + r5;
        if (cnd_10c5c0) goto L_10c5c0;
    }
    *G<u32>(r3) = 0;
    return 0;
}

// 0x10c5e8: machine-generated draft
// not decompiled yet: sub_31F5B8
GFUNC(0x10c5e8, u32, sub_10C5E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x10);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_31F5B8(r0, 0, 0, r3);
        *G<u32>(r4 + 0x10) = 0;
        *G<u32>(r4 + 4) = 0;
        *G<u32>(r4) = 0;
        *G<u32>(r4 + 8) = 0;
        *G<u32>(r4 + 0xc) = 0;
        *G<u32>(r4 + 0x14) = 0;
        *G<u32>(r4 + 0x18) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x10c624: machine-generated draft
// not decompiled yet: sub_31F940, sub_320C24
GFUNC(0x10c624, u32, sub_10C624, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0 + 0xc0) = 0;
    t1 = (u32)sub_320C24(0x10, 0, 0, r3);
    t2 = xr.r1;
    r5 = r0;
    r7 = 0;
    r6 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t1 == 0) ? 0 : r4);
    r0 = t1;
    r1 = t2;
    if (t1 != 0) {
        *G<u32>(r0) = r7;
        *G<u32>(r0 + 4) = r7;
        *G<u32>(r0 + 8) = r7;
        *G<u32>(r0 + 0xc) = r7;
        r2 = r6 + 1;
        r4 = r0;
        if ((r6 + 1) != 0) {
            *G<u32>(r4) = r2;
            t3 = (u32)sub_31F940((r2 + (r2 << 1)) << 2, 0, 0, r3);
            *G<u32>(r4 + 0xc) = t3;
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(r5 + 0xc4) = r4;
    return r5;
}

// 0x10c688: machine-generated draft
// not decompiled yet: sub_321AB0, sub_322B4C
GFUNC(0x10c688, u32, sub_10C688, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0xc4);
    r5 = r0;
    r4 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0xc);
        if (t2 != 0) { t3 = (u32)sub_322B4C(t2, 0, 0, r3); }
        t4 = (u32)sub_321AB0(r4, 0, 0, r3);
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r5;
}

// 0x10c6b8: machine-generated draft
GFUNC(0x10c6b8, u32, sub_10C6B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0xffffffff;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x10c6c8: machine-generated draft
// not decompiled yet: sub_31C720
GFUNC(0x10c6c8, u32, sub_10C6C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t2{};
    const Frame fr(12, 4);   // 8 bytes of locals, 1 stack arguments
    *G<u32>(fr + 8) = a4;
    *G<u32>(fr + 0) = *G<u32>(fr + 8);
    t2 = (u32)sub_31C720(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u8>(t2 + 0x60) = 1;
    *G<u32>(t2) = 0x4c8d10;
    return t2;
}

// 0x10c6f0: machine-generated draft
GFUNC(0x10c6f0, u32, sub_10C6F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t18{}, t2{}, t21{}, t24{}, t25{}, t26{}, t29{}, t3{}, t30{}, t31{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t10{}, t12{}, t17{}, t20{}, t23{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0 + 4);
    t3 = *G<u32>(r1);
    t5 = *G<u32>(r1 + 4);
    t6 = t2;
    t7 = ((t3 >= t1) ? 0 : 1);
    t8 = (t5 - t6) - t7;
    t9 = ((0xffb0ff0 >= (t3 - t1)) ? 0 : 1);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r3 = 0xffb0ff0 - (t3 - t1);
    r0 = t3 - t1;
    r1 = (t5 - t6) - t7;
    r2 = (0 - t8) - t9;
    if (!(((s64)(s32)0 - (s32)t8 - t9) >= 0)) {
        t10 = subf_31D2A4(r0, r1);
        t11 = *G<u16>(r4 + 0x26);
        t12 = (((s32)f2u((((s32)f2u(t10) < (s32)0x3727c5ac) ? 1.0f : t10)) > (s32)0x3f800000) ? 1.0f : (((s32)f2u(t10) < (s32)0x3727c5ac) ? 1.0f : t10));
        *G<u16>(r4 + 0x26) = (u32)(s32)(s16)(t11 + 1);
        t13 = *G<u32>(r5);
        t14 = *G<u32>(r5 + 4);
        *G<u32>(r4) = t13;
        *G<u32>(r4 + 4) = t14;
        *G<float>(r4 + 0x28) = ((float)(s32)(u32)(s32)(s16)(t11 + 1) / t12) + 0.0010000000474974513f;
        t15 = *G<u32>(r4 + 8);
        t17 = subf_31D2A4(t15, *G<u32>(r4 + 0xc));
        *G<float>(r4 + 0x2c) = (t17 / t12) + 0.0010000000474974513f;
        t18 = *G<u32>(r4 + 0x10);
        t20 = subf_31D2A4(t18, *G<u32>(r4 + 0x14));
        *G<float>(r4 + 0x30) = 1.0f - (t20 / t12);
        t21 = *G<u32>(r4 + 0x18);
        t23 = subf_31D2A4(t21, *G<u32>(r4 + 0x1c));
        *G<float>(r4 + 0x34) = t23;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t23;
        f1 = 0.01666666753590107f;
        f17 = 1.0f;
        f16 = t12;
        f18 = 0.0010000000474974513f;
        if (r6 != 0x1e) {
            if (r6 != 0x3c) goto L_10c7ec;
            t24 = (u32)(s32)*G<s16>(r4 + 0x26);
            r0 = t24;
            f2 = (float)(s32)t24;
            f17 = (float)(s32)t24 * f1;
        } else {
            t25 = (u32)(s32)*G<s16>(r4 + 0x26);
            r0 = t25;
            f3 = 0.03333333507180214f;
            f2 = (float)(s32)t25;
            f17 = (float)(s32)t25 * 0.03333333507180214f;
        }
    L_10c7ec:
        t26 = (u32)(s32)*G<s16>(r4 + 0x26);
        *G<float>(r4 + 0x2c) = *G<float>(r4 + 0x2c) / ((float)(s32)t26 * f1);
        *G<float>(r4 + 0x30) = *G<float>(r4 + 0x30) / f17;
        *G<float>(r4 + 0x34) = f0 / f17;
        t29 = *G<u32>(0x540b10);
        t30 = *G<u32>(0x540b14);
        *G<u32>(r4 + 8) = t29;
        *G<u32>(r4 + 0xc) = t30;
        *G<u32>(r4 + 0x10) = t29;
        *G<u32>(r4 + 0x14) = t30;
        *G<u32>(r4 + 0x18) = t29;
        *G<u32>(r4 + 0x1c) = t30;
        *G<u16>(r4 + 0x26) = 0;
        return t29;
    }
    t31 = *G<u16>(r4 + 0x26);
    *G<u16>(r4 + 0x26) = t31 + 1;
    return t31 + 1;
}

// 0x10c870: machine-generated draft
// not decompiled yet: sub_1148B8, sub_31B08C
GFUNC(0x10c870, u32, sub_10C870, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 4);
    t3 = *G<u32>(t1 + 8);
    r4 = r0;
    r1 = t2;
    r2 = t3;
    r0 = t1;
    if (t3 != t2) {
        t4 = *G<u32>(r0 + 0xc);
        t5 = *G<u32>(r0);
        t6 = *G<u32>(r0 + 4);
        t7 = *G<u32>(t4 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2));
        t8 = *G<u32>((t4 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 4);
        t9 = *G<u32>((t4 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x14);
        r2 = t8;
        r3 = t9;
        r1 = t7;
        r5 = t5;
        r12 = t6 + 1;
        if ((s32)t5 > (s32)(t6 + 1)) goto L_10c934;
    L_10c8b4:
        r12 = 0;
        goto L_10c934;
    L_10c8bc:
        t10 = (u32)sub_31B08C(r0, r1);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_10c8e8;
    L_10c8d0:
        *G<u32>(fr + 0) = r2;
        if (r2 != 0) {
            t11 = (u32)sub_1148B8(r0, r1, 1, fr + 0);
            r3 = 0;
            r2 = 0;
            r0 = t11;
            r1 = 0;
            r14 = 0;
        }
    L_10c8e8:
        t12 = *G<u32>(r4 + 0x28);
        *G<u32>(r4 + 0x28) = t12 - 1;
        r0 = t12 - 1;
        if (t12 == 1) goto L_10c94c;
        t13 = *G<u32>(r4);
        t14 = *G<u32>(t13 + 4);
        t15 = *G<u32>(t13 + 8);
        r0 = t13;
        r1 = t14;
        r2 = t15;
        if (t15 == t14) goto L_10c94c;
        t16 = *G<u32>(r0 + 0xc);
        t17 = *G<u32>(r0);
        t18 = *G<u32>(r0 + 4);
        t19 = *G<u32>(t16 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2));
        t20 = *G<u32>((t16 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 4);
        t21 = *G<u32>((t16 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x14);
        r2 = t20;
        r3 = t21;
        r1 = t19;
        r5 = t17;
        r12 = t18 + 1;
        if ((s32)t17 <= (s32)(t18 + 1)) goto L_10c8b4;
    L_10c934:
        *G<u32>(r0 + 4) = r12;
        r0 = r4;
        if ((u32)(s32)(s8)r3 == 0) goto L_10c8d0;
        goto L_10c8bc;
    }
L_10c94c:
    return r0;
}

// 0x10c950: machine-generated draft
// not decompiled yet: sub_113EBC, sub_31AEC0, sub_31AEF0, sub_31AF1C, sub_31EAA4, sub_31F064, sub_31F0A4, sub_3204C0, sub_320F2C
GFUNC(0x10c950, u32, sub_10C950, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 sv_10cd88_r5{}, t1{}, t100{}, t101{}, t102{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t113{}, t115{}, t117{}, t118{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t130{}, t131{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t15{}, t150{}, t151{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t162{}, t163{}, t164{}, t166{}, t17{}, t18{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t82{}, t83{}, t85{}, t87{}, t89{}, t9{}, t90{}, t91{}, t93{}, t94{}, t95{}, t96{}, t98{}, t99{};
    float t11{}, t12{}, t13{}, t14{};
    bool cnd_10cae4{}, cnd_10cc70{}, cnd_10cd88{};
    const Frame fr(96);   // 96 bytes of locals
    r9 = 0;
    r11 = 0x54097c;
    r8 = 0x540c70;
    r10 = 0x4a1390;
L_10c968:
    t1 = *G<u32>(r8);
    r0 = t1;
    if (t1 == 0) goto L_10c968;
    t3 = (u32)sub_113EBC(*G<u32>(r0 + 0x2c), 0, 0, r3);
    t5 = *G<u8>(*G<u32>(r8) + 0x38);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 != 2) {
        t6 = (u32)sub_31F0A4(fr + 0, 0, r2, r3);
        t8 = *G<u32>(*G<u32>(r8) + 0x104);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 == 0) goto L_10c9d4;
        t9 = fcall(r0, r0, r1, r2, r3);
        t14 = xr.s3;
        t13 = xr.s2;
        t12 = xr.s1;
        t11 = xr.s0;
        *G<u32>(*G<u32>(r8) + 0x104) = r9;
        t15 = (u32)sub_31F064(fr + 0, 0, 0, 0, t11, t12, 0, 0, t13, t14);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_10c968;
    }
    t16 = *G<u32>(r8);
    *G<u8>(t16 + 0x38) = r9;
    return t16;
L_10c9d4:
    t17 = (u32)sub_31F064(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t18 = (u32)sub_31F0A4(fr + 0, 0, 0, 0);
    t20 = *G<u32>(*G<u32>(r8));
    t21 = *G<u32>(t20 + 4);
    t22 = *G<u32>(t20 + 0xc);
    t23 = *G<u32>(t22 + (((t21 + (t21 << 1)) + (t21 << 3)) << 2));
    t24 = *G<u32>((t22 + (((t21 + (t21 << 1)) + (t21 << 3)) << 2)) + 4);
    t25 = *G<u32>((t22 + (((t21 + (t21 << 1)) + (t21 << 3)) << 2)) + 8);
    t26 = *G<u32>((t22 + (((t21 + (t21 << 1)) + (t21 << 3)) << 2)) + 0xc);
    t27 = *G<u32>((t22 + (((t21 + (t21 << 1)) + (t21 << 3)) << 2)) + 0x10);
    t28 = *G<u32>((t22 + (((t21 + (t21 << 1)) + (t21 << 3)) << 2)) + 0x14);
    t29 = *G<u32>((t22 + (((t21 + (t21 << 1)) + (t21 << 3)) << 2)) + 0x18);
    t30 = *G<u32>((t22 + (((t21 + (t21 << 1)) + (t21 << 3)) << 2)) + 0x1c);
    *G<u32>(fr + 0xc) = t23;
    *G<u32>(fr + 0x10) = t24;
    *G<u32>(fr + 0x14) = t25;
    *G<u32>(fr + 0x18) = t26;
    *G<u32>(fr + 0x1c) = t27;
    *G<u32>(fr + 0x20) = t28;
    *G<u32>(fr + 0x24) = t29;
    *G<u32>(fr + 0x28) = t30;
    t31 = *G<u32>((t22 + (((t21 + (t21 << 1)) + (t21 << 3)) << 2)) + 0x24);
    t32 = *G<u32>((t22 + (((t21 + (t21 << 1)) + (t21 << 3)) << 2)) + 0x20);
    t33 = *G<u32>((t22 + (((t21 + (t21 << 1)) + (t21 << 3)) << 2)) + 0x28);
    *G<u32>(fr + 0x30) = t31;
    *G<u32>(fr + 0x2c) = t32;
    *G<u32>(fr + 0x34) = t33;
    t34 = *G<u32>(fr + 0);
    r0 = t34;
    r1 = t31;
    r2 = t32;
    r3 = t25;
    r12 = t30;
    r14 = fr + 0xc;
    r4 = t26;
    r5 = t27;
    r6 = t28;
    r7 = t29;
    if ((s32)t34 >= (s32)0x11) {
        t35 = *G<u32>(r10);
        t36 = (u32)sub_31EAA4(r0);
        t37 = os_set_priority(t35, t36);
        if ((t37 >> 0x1f) != 0) { t38 = (u32)sub_3204C0(t37, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t37 >> 0x1f) != 0) { t39 = xr.r1; }
        r4 = t35;
        r0 = (((t37 >> 0x1f) != 0) ? t38 : t37);
        r1 = (((t37 >> 0x1f) != 0) ? t39 : (t37 >> 0x1f));
        r14 = 0;
    }
    t40 = *G<u8>(fr + 0x21);
    r0 = t40;
    if (t40 == 1) goto L_10cbcc;
    if (r0 == 3) goto L_10cbec;
    if (r0 == 6) goto L_10cc18;
    if (r0 != 9) goto L_10ce50;
    t41 = *G<u32>(fr + 0x30);
    t42 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0) = t41;
    *G<u32>(fr + 4) = t42;
    *G<u32>(fr + 8) = fr + 0xc;
    t43 = *G<u32>(fr + 0x2c);
    t44 = *G<u32>(fr + 0x34);
    t47 = (u32)sub_31AF1C(0, t43 & 0xff, t44, *G<u32>(fr + 0x28), f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t48 = (u32)sub_31F0A4(fr + 0, 0, 0, 0);
    t49 = *G<u32>(fr + 0x30);
    t51 = (u32)sub_320F2C(*G<u32>(r11), t49, 0, 0);
    t52 = *G<u32>(fr + 0);
    r0 = t52;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t47;
    if ((s32)t52 >= (s32)0x11) {
        t53 = *G<u32>(r10);
        t54 = (u32)sub_31EAA4(r0);
        t55 = os_set_priority(t53, t54);
        if ((t55 >> 0x1f) != 0) { t56 = (u32)sub_3204C0(t55, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t55 >> 0x1f) != 0) { t57 = xr.r1; }
        r5 = t53;
        r0 = (((t55 >> 0x1f) != 0) ? t56 : t55);
        r1 = (((t55 >> 0x1f) != 0) ? t57 : (t55 >> 0x1f));
        r14 = 0;
    }
    cnd_10cae4 = r4 != 0;
    r4 = ((r4 != 0) ? 0xa : r4);
    if (cnd_10cae4) goto L_10ce5c;
    t58 = (u32)sub_31F0A4(fr + 0, 0, r2, r3);
    t59 = *G<u32>(fr + 0x10);
    t60 = *G<u32>(0x540c78);
    t61 = (u32)sub_31F0A4(fr + 4, 0, 0, 0);
    if (t59 < 0x400) { t62 = *G<u32>(t60 + 0x14); }
    if (t59 >= 0x400) { t63 = *G<u32>(((t59 < 0x400) ? t62 : t60) + 0x10); }
    r0 = t61;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t59;
    r5 = ((t59 >= 0x400) ? t63 : ((t59 < 0x400) ? t62 : t60));
    if (((t59 >= 0x400) ? t63 : ((t59 < 0x400) ? t62 : t60)) != 0) {
    L_10cb20:
        t64 = *G<u32>(r5);
        r0 = t64;
        if (t64 == r4) {
            t65 = *G<u32>(fr + 4);
            r0 = t65;
            if ((s32)t65 < (s32)0x11) goto L_10cb7c;
            t66 = *G<u32>(r10);
            t67 = (u32)sub_31EAA4(r0);
            t68 = os_set_priority(t66, t67);
            if ((t68 >> 0x1f) != 0) { t69 = (u32)sub_3204C0(t68, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
            if ((t68 >> 0x1f) != 0) { t70 = xr.r1; }
            r4 = t66;
            r0 = (((t68 >> 0x1f) != 0) ? t69 : t68);
            r1 = (((t68 >> 0x1f) != 0) ? t70 : (t68 >> 0x1f));
            r14 = 0;
            goto L_10cb7c;
        }
        t71 = *G<u32>(r5 + 0x1c);
        r5 = t71;
        if (t71 != 0) goto L_10cb20;
    }
    t72 = (u32)sub_31F064(fr + 4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t72;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r9;
L_10cb7c:
    t73 = *G<u8>(r5 + 9);
    *G<u8>(r5 + 8) = r9;
    *G<u8>(r5 + 9) = t73 | 2;
    t74 = *G<u32>(fr + 0);
    r0 = t74;
    if ((s32)t74 < (s32)0x11) goto L_10ce50;
    t75 = *G<u32>(r10);
    t76 = (u32)sub_31EAA4(r0);
    t77 = os_set_priority(t75, t76);
    r4 = t75;
    r0 = t77;
    r1 = t77 >> 0x1f;
    r14 = 0;
    if ((t77 >> 0x1f) == 0) goto L_10ce50;
L_10cbb8:
    t78 = (u32)sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t79 = xr.r1;
    r0 = t78;
    r1 = t79;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_10ce50;
L_10cbcc:
    t80 = *G<u32>(r8);
    t82 = (u32)sub_31AEF0(t80 + 4, *G<u32>(t80 + 0x30), 0xc);
    r0 = t82;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 2;
    goto L_10ce5c;
L_10cbec:
    t83 = *G<u32>(r8);
    t85 = *G<u32>(*G<u32>(t83 + 0x30) + 8);
    t87 = (u32)sub_31AEF0(t83 + 4, *G<u32>(t83 + 0x34), ((t85 << 3) - t85) << 2);
    r0 = t87;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 4;
    goto L_10ce5c;
L_10cc18:
    t89 = *G<u32>(*G<u32>(r8) + 0x18);
    t90 = *G<u8>(fr + 0x20);
    r0 = t89;
    r1 = t90;
    if (t90 == 0) {
        t91 = *G<u32>(fr + 0x18);
        r1 = t91;
        if (t91 != r0) {
            t93 = (u32)sub_31AEC0(*G<u32>(r8) + 4, r1, 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t93;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t94 = (u32)sub_31F0A4(fr + 0, 0, r2, r3);
    t95 = *G<u8>(fr + 0x23);
    t96 = (u32)sub_31F064(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = *G<u32>(fr + 0x2c);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t95 & 1;
    if ((t95 & 1) == 0) goto L_10cebc;
    if (r0 == 0) { t98 = *G<u32>(fr + 0x28); }
    if (r0 != 0) { t99 = *G<u32>(fr + 0x34); }
    if (r0 == 0) { t100 = *G<u32>(fr + 0x24); }
    if (r0 != 0) { t101 = *G<u32>(fr + 0x30); }
    cnd_10cc70 = ((r0 != 0) ? t99 : ((r0 == 0) ? t98 : r4)) == 0;
    r4 = ((r0 != 0) ? t99 : ((r0 == 0) ? t98 : r4));
    r6 = ((r0 != 0) ? t101 : ((r0 == 0) ? t100 : r6));
    r7 = 0x4000;
    if (cnd_10cc70) goto L_10ce58;
L_10cc90:
    t102 = (u32)sub_31F0A4(fr + 0, 0, r2, r3);
    t104 = *G<u32>(*G<u32>(r8));
    t105 = *G<u32>(t104 + 4);
    t106 = *G<u32>(t104 + 0xc);
    t107 = (u32)sub_31F0A4(fr + 4, 0, t105 + (t105 << 1), 0);
    t108 = *G<u8>((t106 + (((t105 + (t105 << 1)) + (t105 << 3)) << 2)) + 0x17);
    t109 = (u32)sub_31F064(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t110 = (u32)sub_31F064(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t110;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = (t108 & 2) >> 1;
    if (((t108 & 2) >> 1) != 0) {
        t111 = *G<u32>(fr + 0x2c);
        r0 = t111;
        if (t111 != 0) {
            t112 = (u32)sub_31F0A4(fr + 0, 0, r2, r3);
            t113 = *G<u32>(fr + 0x30);
            t115 = (u32)sub_320F2C(*G<u32>(r11), t113, 0, 0);
            t117 = *G<u32>(*G<u32>(r8));
            t118 = *G<u32>(t117 + 4);
            *G<u32>((*G<u32>(t117 + 0xc) + (((t118 + (t118 << 1)) + (t118 << 3)) << 2)) + 0x24) = r9;
            t120 = *G<u32>(fr + 0);
            r0 = t120;
            r1 = (t118 + (t118 << 1)) + (t118 << 3);
            r2 = t118 + (t118 << 1);
            r3 = 0;
            r14 = 0;
            if ((s32)t120 >= (s32)0x11) {
                t121 = *G<u32>(r10);
                t122 = (u32)sub_31EAA4(r0);
                t123 = os_set_priority(t121, t122);
                if ((t123 >> 0x1f) != 0) { t124 = (u32)sub_3204C0(t123, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
                if ((t123 >> 0x1f) != 0) { t125 = xr.r1; }
                r4 = t121;
                r0 = (((t123 >> 0x1f) != 0) ? t124 : t123);
                r1 = (((t123 >> 0x1f) != 0) ? t125 : (t123 >> 0x1f));
                r14 = 0;
            }
        }
        t126 = (u32)sub_31F0A4(fr + 0, 0, r2, r3);
        t127 = *G<u32>(fr + 0x10);
        t128 = *G<u32>(0x540c78);
        t129 = (u32)sub_31F0A4(fr + 4, 0, 0, 0);
        if (t127 < 0x400) { t130 = *G<u32>(t128 + 0x14); }
        if (t127 >= 0x400) { t131 = *G<u32>(((t127 < 0x400) ? t130 : t128) + 0x10); }
        r0 = t129;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t127;
        r5 = ((t127 >= 0x400) ? t131 : ((t127 < 0x400) ? t130 : t128));
        if (((t127 >= 0x400) ? t131 : ((t127 < 0x400) ? t130 : t128)) != 0) goto L_10cdb8;
        goto L_10ce08;
    }
    t133 = (u32)sub_31AEF0(*G<u32>(r8) + 4, r6, ((r4 <= r7) ? r4 : ((r4 > r7) ? r7 : r5)));
    cnd_10cd88 = r4 != ((r4 <= r7) ? r4 : ((r4 > r7) ? r7 : r5));
    r0 = t133;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r6 + ((r4 <= r7) ? r4 : ((r4 > r7) ? r7 : r5));
    sv_10cd88_r5 = ((r4 <= r7) ? r4 : ((r4 > r7) ? r7 : r5));
    r4 = r4 - ((r4 <= r7) ? r4 : ((r4 > r7) ? r7 : r5));
    r5 = sv_10cd88_r5;
    if (cnd_10cd88) goto L_10cc90;
    goto L_10ce58;
L_10cdb8:
    t134 = *G<u32>(r5);
    r0 = t134;
    if (t134 == r4) {
        t135 = *G<u32>(fr + 4);
        r0 = t135;
        if ((s32)t135 < (s32)0x11) goto L_10ce14;
        t136 = *G<u32>(r10);
        t137 = (u32)sub_31EAA4(r0);
        t138 = os_set_priority(t136, t137);
        if ((t138 >> 0x1f) != 0) { t139 = (u32)sub_3204C0(t138, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t138 >> 0x1f) != 0) { t140 = xr.r1; }
        r4 = t136;
        r0 = (((t138 >> 0x1f) != 0) ? t139 : t138);
        r1 = (((t138 >> 0x1f) != 0) ? t140 : (t138 >> 0x1f));
        r14 = 0;
        goto L_10ce14;
    }
    t141 = *G<u32>(r5 + 0x1c);
    r5 = t141;
    if (t141 != 0) goto L_10cdb8;
L_10ce08:
    t142 = (u32)sub_31F064(fr + 4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t142;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r9;
L_10ce14:
    t143 = *G<u8>(r5 + 9);
    *G<u8>(r5 + 8) = r9;
    *G<u8>(r5 + 9) = t143 | 2;
    t144 = *G<u32>(fr + 0);
    r0 = t144;
    if ((s32)t144 >= (s32)0x11) {
        t145 = *G<u32>(r10);
        t146 = (u32)sub_31EAA4(r0);
        t147 = os_set_priority(t145, t146);
        r4 = t145;
        r0 = t147;
        r1 = t147 >> 0x1f;
        r14 = 0;
        if ((t147 >> 0x1f) != 0) goto L_10cbb8;
    }
L_10ce50:
    r4 = 0xb;
    goto L_10ce5c;
L_10ce58:
    r4 = 8;
L_10ce5c:
    t148 = (u32)sub_31F0A4(fr + 0, 0, r2, r3);
    t150 = *G<u32>(*G<u32>(r8));
    t151 = *G<u32>(t150 + 4);
    *G<u8>((*G<u32>(t150 + 0xc) + (((t151 + (t151 << 1)) + (t151 << 3)) << 2)) + 0x15) = r4;
    t153 = *G<u32>(fr + 0);
    r0 = t153;
    r1 = (t151 + (t151 << 1)) + (t151 << 3);
    r2 = t151 + (t151 << 1);
    r3 = 0;
    r14 = 0;
    if ((s32)t153 < (s32)0x11) goto L_10c968;
    t154 = *G<u32>(r10);
    t155 = (u32)sub_31EAA4(r0);
    t156 = os_set_priority(t154, t155);
    if ((t156 >> 0x1f) != 0) { t157 = (u32)sub_3204C0(t156, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    if ((t156 >> 0x1f) != 0) { t158 = xr.r1; }
    r4 = t154;
    r0 = (((t156 >> 0x1f) != 0) ? t157 : t156);
    r1 = (((t156 >> 0x1f) != 0) ? t158 : (t156 >> 0x1f));
    r14 = 0;
    goto L_10c968;
L_10cebc:
    if (r0 != 0) {
        t159 = *G<u32>(fr + 0x30);
        t160 = *G<u32>(fr + 0x34);
        t162 = (u32)sub_31AEF0(*G<u32>(r8) + 4, t159, t160);
        r0 = t162;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_10ce58;
    }
    t163 = *G<u32>(fr + 0x24);
    t164 = *G<u32>(fr + 0x28);
    t166 = (u32)sub_31AEF0(*G<u32>(r8) + 4, t163, t164);
    r0 = t166;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_10ce58;
}

// 0x10cf14: machine-generated draft
// not decompiled yet: sub_31AE40, sub_31AE84, sub_31F130
GFUNC(0x10cf14, u32, sub_10CF14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f4{}, f5{}, f6{}, f7{};
    u32 t1{}, t17{}, t18{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t42{}, t43{}, t45{}, t46{}, t5{}, t6{}, t7{}, t8{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t9{};
    bool cnd_10cfdc{};
    t1 = *G<u32>(r1);
    t3 = *G<u32>(*G<u32>(0x540c78) + 0xc);
    r4 = r0;
    r5 = r1;
    r0 = t3;
    r1 = t1;
    if (t3 == 0) goto L_10cfb0;
L_10cf38:
    t4 = *G<u32>(r0);
    r2 = t4;
    if (t4 != r1) goto L_10cfa4;
    if (r0 == 0) goto L_10cfb0;
    t5 = *G<u32>(r4);
    t6 = *G<u32>(t5 + 4);
    t7 = *G<u32>(t5 + 8);
    r0 = t5;
    r1 = t6;
    r2 = t7;
    if (t7 == t6) goto L_10d08c;
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<float>(t8 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2));
    t10 = *G<float>((t8 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 4);
    t11 = *G<float>((t8 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 8);
    t12 = *G<float>((t8 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0xc);
    t13 = *G<float>((t8 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x10);
    t14 = *G<float>((t8 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x14);
    t15 = *G<float>((t8 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x18);
    t16 = *G<float>((t8 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x1c);
    *G<float>(r5) = t9;
    *G<float>(r5 + 4) = t10;
    *G<float>(r5 + 8) = t11;
    *G<float>(r5 + 0xc) = t12;
    *G<float>(r5 + 0x10) = t13;
    *G<float>(r5 + 0x14) = t14;
    *G<float>(r5 + 0x18) = t15;
    *G<float>(r5 + 0x1c) = t16;
    t17 = *G<u32>((t8 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x20);
    t18 = *G<u32>((t8 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x24);
    *G<u32>(r5 + 0x28) = *G<u32>((t8 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x28);
    *G<u32>(r5 + 0x20) = t17;
    *G<u32>(r5 + 0x24) = t18;
    t20 = *G<u32>(r0 + 4);
    t21 = *G<u32>(r0);
    r2 = t21;
    r3 = t18;
    r1 = t20 + 1;
    f0 = t9;
    f1 = t10;
    f2 = t11;
    f3 = t12;
    f4 = t13;
    f5 = t14;
    f6 = t15;
    f7 = t16;
    if ((s32)t21 > (s32)(t20 + 1)) goto L_10d088;
L_10cf9c:
    r1 = 0;
    goto L_10d088;
L_10cfa4:
    t22 = *G<u32>(r0 + 0x10);
    r0 = t22;
    if (t22 != 0) goto L_10cf38;
L_10cfb0:
    t23 = (u32)(s32)*G<s8>(r4 + 9);
    if (t23 != 0) { t24 = (u32)sub_31AE84(((t23 != 0) ? (r4 + 4) : t23), 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    t25 = *G<u32>(r5);
    r0 = 0;
    r2 = t25;
    r3 = 0x5b1dd4;
    r12 = 0xf;
    r7 = 0x4d16c0;
    r6 = 0x1c;
L_10cfdc:
    t26 = lsrr((r2 & lslr(r12, (r6 + ((0 - r0) << 2)))), (r6 + ((0 - r0) << 2)));
    t27 = *G<u16>(r7 + (t26 << 1));
    *G<u16>((r3 + (r0 << 1)) + 0xa) = t27;
    cnd_10cfdc = (r0 + 1) < 8;
    r1 = t27;
    r8 = r3 + (r0 << 1);
    r0 = r0 + 1;
    if (cnd_10cfdc) goto L_10cfdc;
    t28 = (u32)sub_31AE40(r4 + 4, r3, 1);
    r1 = 0;
    r2 = 0;
    r0 = t28;
    r3 = 0;
    r14 = 0;
    if (t28 != 0) {
        *G<u8>(r5 + 0x15) = 1;
        return sub_31F130(*G<u32>(r4 + 0x2c), 0, 0, r3);
    }
    t30 = *G<u32>(r4);
    t31 = *G<u32>(t30 + 4);
    t32 = *G<u32>(t30 + 8);
    r0 = t30;
    r1 = t31;
    r2 = t32;
    if (t32 == t31) goto L_10d08c;
    t33 = *G<u32>(r0 + 0xc);
    t34 = *G<float>(t33 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2));
    t35 = *G<float>((t33 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 4);
    t36 = *G<float>((t33 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 8);
    t37 = *G<float>((t33 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0xc);
    t38 = *G<float>((t33 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x10);
    t39 = *G<float>((t33 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x14);
    t40 = *G<float>((t33 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x18);
    t41 = *G<float>((t33 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x1c);
    *G<float>(r5) = t34;
    *G<float>(r5 + 4) = t35;
    *G<float>(r5 + 8) = t36;
    *G<float>(r5 + 0xc) = t37;
    *G<float>(r5 + 0x10) = t38;
    *G<float>(r5 + 0x14) = t39;
    *G<float>(r5 + 0x18) = t40;
    *G<float>(r5 + 0x1c) = t41;
    t42 = *G<u32>((t33 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x20);
    t43 = *G<u32>((t33 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x24);
    *G<u32>(r5 + 0x28) = *G<u32>((t33 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x28);
    *G<u32>(r5 + 0x20) = t42;
    *G<u32>(r5 + 0x24) = t43;
    t45 = *G<u32>(r0 + 4);
    t46 = *G<u32>(r0);
    r2 = t46;
    r3 = t43;
    r1 = t45 + 1;
    f0 = t34;
    f1 = t35;
    f2 = t36;
    f3 = t37;
    f4 = t38;
    f5 = t39;
    f6 = t40;
    f7 = t41;
    if ((s32)t46 <= (s32)(t45 + 1)) goto L_10cf9c;
L_10d088:
    *G<u32>(r0 + 4) = r1;
L_10d08c:
    return r0;
}

// 0x10d09c: machine-generated draft
// not decompiled yet: sub_31AD90, sub_31ADF4, sub_31AE84, sub_320F2C
GFUNC(0x10d09c, u32, sub_10D09C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t28{}, t29{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r1 + 0x14);
    r4 = r0;
    r5 = r1;
    r6 = 0x54097c;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 4);
        t4 = (u32)sub_31ADF4(*G<u32>(0x540c78), t2, r2, r3);
        t5 = *G<u32>(r5 + 0x10);
        *G<u32>(r5 + 0x10) = t5 + 1;
        t7 = *G<u32>(*G<u32>(r4 + 0x30) + 8);
        if ((t5 + 1) < t7) { *G<u8>(r5 + 0x15) = (((t5 + 1) < t7) ? 5 : t7); }
        r7 = 0x540c78;
        r1 = t5 + 1;
        r0 = (((t5 + 1) < t7) ? 5 : t7);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t5 + 1) < t7) goto L_10d1b4;
        *G<u32>(fr + 0) = r0;
        t8 = *G<u32>(r5);
        t9 = *G<u32>(r4 + 0x34);
        t10 = *G<u32>(r6);
        t12 = (u32)sub_31AD90(*G<u32>(r7), t10, t9, t8, 0.0f, 0.0f, *G<u32>(fr + 0));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t12;
        r14 = 0;
    } else {
        t13 = *G<u32>(r4 + 0x34);
        t15 = (u32)sub_320F2C(*G<u32>(r6), t13, 0, r3);
        r1 = 0;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x34) = 0;
    t16 = *G<u32>(r4);
    t17 = *G<u32>(t16 + 4);
    t18 = *G<u32>(t16 + 8);
    r0 = t16;
    r1 = t17;
    r2 = t18;
    if (t18 != t17) {
        t19 = *G<u32>(r0 + 0xc);
        t20 = *G<float>(t19 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2));
        t21 = *G<float>((t19 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 4);
        t22 = *G<float>((t19 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 8);
        t23 = *G<float>((t19 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0xc);
        t24 = *G<float>((t19 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x10);
        t25 = *G<float>((t19 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x14);
        t26 = *G<float>((t19 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x18);
        t27 = *G<float>((t19 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x1c);
        *G<float>(r5) = t20;
        *G<float>(r5 + 4) = t21;
        *G<float>(r5 + 8) = t22;
        *G<float>(r5 + 0xc) = t23;
        *G<float>(r5 + 0x10) = t24;
        *G<float>(r5 + 0x14) = t25;
        *G<float>(r5 + 0x18) = t26;
        *G<float>(r5 + 0x1c) = t27;
        t28 = *G<u32>((t19 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x20);
        t29 = *G<u32>((t19 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x24);
        *G<u32>(r5 + 0x28) = *G<u32>((t19 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x28);
        *G<u32>(r5 + 0x20) = t28;
        *G<u32>(r5 + 0x24) = t29;
        t31 = *G<u32>(r0 + 4);
        t32 = *G<u32>(r0);
        *G<u32>(r0 + 4) = (((s32)t32 <= (s32)(t31 + 1)) ? 0 : (t31 + 1));
        r2 = t32;
        r3 = t29;
        r1 = (((s32)t32 <= (s32)(t31 + 1)) ? 0 : (t31 + 1));
        f0 = t20;
        f1 = t21;
        f2 = t22;
        f3 = t23;
        f4 = t24;
        f5 = t25;
        f6 = t26;
        f7 = t27;
    }
    t33 = *G<u32>(r4);
    t34 = *G<u32>(t33 + 4);
    t35 = *G<u32>(t33 + 8);
    r0 = t33;
    r1 = t34;
    r2 = t35;
    if (t35 != t34) {
        t36 = *G<u32>(r0 + 0xc);
        t37 = *G<u32>(r4 + 0x30);
        t38 = *G<u32>(t37 + 4);
        t39 = *G<u32>(t36 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2));
        r0 = t39;
        r3 = r1 + (r1 << 1);
        r2 = t37;
        r1 = t38;
        if (t39 == t38) goto L_10d1b4;
    }
    return sub_31AE84(r4 + 4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
L_10d1b4:
    return r0;
}

// 0x10d1c0: machine-generated draft
// not decompiled yet: sub_31AD68, sub_31AEC0, sub_31EAA4, sub_31F064, sub_31F0A4, sub_31F130, sub_31FF38, sub_3204C0
GFUNC(0x10d1c0, u32, sub_10D1C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_10d250{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r1 + 0x14);
    r4 = r1;
    r6 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x10);
        t3 = *G<u32>(r6 + 0x34);
        t4 = *G<u32>(t3 + (((t2 << 3) - t2) << 2));
        *G<u32>(r4 + 4) = t4;
        r0 = t3 + (((t2 << 3) - t2) << 2);
        r1 = t4;
        goto L_10d224;
    }
    t5 = *G<u32>(r6 + 0x30);
    t6 = *G<u32>(t5 + 8);
    if (t6 > 0) { t7 = *G<u32>(r6 + 0x34); }
    if (t6 > 0) { t8 = *G<u32>(r4 + 4); }
    r0 = t5;
    r1 = 0;
    r2 = t6;
    r3 = ((t6 > 0) ? t7 : r3);
    r12 = ((t6 > 0) ? t8 : r12);
    if (t6 <= 0) goto L_10d25c;
L_10d210:
    t9 = *G<u32>(r3 + (((r1 << 3) - r1) << 2));
    r0 = r3 + (((r1 << 3) - r1) << 2);
    r5 = t9;
    if (r12 != t9) goto L_10d250;
L_10d224:
    *G<u32>(r4 + 8) = *G<u32>(r0 + 4);
    *G<u32>(r4 + 0xc) = *G<u32>(r0 + 0xc);
    *G<u32>(r4 + 0x1c) = *G<u32>(r0 + 0x18);
    t13 = *G<u32>(r0 + 0x10);
    *G<u32>(r4 + 0x20) = t13;
    t14 = *G<u32>(r0 + 8);
    *G<u32>(r4 + 0x28) = t14;
    r1 = t13;
    r0 = t14;
    goto L_10d25c;
L_10d250:
    cnd_10d250 = r2 > (r1 + 1);
    r1 = r1 + 1;
    if (cnd_10d250) goto L_10d210;
L_10d25c:
    t15 = *G<u32>(r4 + 4);
    t16 = *G<u32>(0x540c78);
    t17 = (u32)sub_31F0A4(fr + 0, 0, r2, r3);
    if (t15 < 0x400) { t18 = *G<u32>(t16 + 0x14); }
    if (t15 >= 0x400) { t19 = *G<u32>(((t15 < 0x400) ? t18 : t16) + 0x10); }
    r9 = 0x540c78;
    r5 = t15;
    r8 = 0;
    r0 = t17;
    r7 = ((t15 >= 0x400) ? t19 : ((t15 < 0x400) ? t18 : t16));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (((t15 >= 0x400) ? t19 : ((t15 < 0x400) ? t18 : t16)) == 0) goto L_10d33c;
L_10d288:
    t20 = *G<u32>(r7);
    r0 = t20;
    if (t20 != r5) goto L_10d330;
    t21 = *G<u32>(fr + 0);
    r0 = t21;
    if ((s32)t21 >= (s32)0x11) {
        t22 = *G<u32>(0x4a1390);
        t23 = (u32)sub_31EAA4(r0);
        t24 = os_set_priority(t22, t23);
        if ((t24 >> 0x1f) != 0) { t25 = (u32)sub_3204C0((((t24 >> 0x1f) != 0) ? t24 : (t24 >> 0x1f)), 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t24 >> 0x1f) != 0) { t26 = xr.r1; }
        t27 = (((t24 >> 0x1f) != 0) ? t25 : (((t24 >> 0x1f) != 0) ? t24 : (t24 >> 0x1f)));
        r1 = (((t24 >> 0x1f) != 0) ? t26 : t24);
        r5 = t22;
        r0 = t27;
        r14 = 0;
    }
    r8 = ((r7 != 0) ? 1 : r8);
L_10d2d0:
    t28 = *G<u32>(r4 + 8);
    t29 = *G<u32>(r4 + 0x1c);
    t30 = *G<u32>(r4 + 4);
    t32 = (u32)sub_31AD68(*G<u32>(r9), t28 & 0xff, t29, t30, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0x18) = t32;
    r0 = t32;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    if (t32 != 0) {
        if (r8 == 0) goto L_10d36c;
    }
    t33 = *G<u8>(r4 + 0x14);
    r0 = t33;
    if (t33 != 0) {
        t34 = *G<u32>(r4 + 0x20);
        r0 = t34;
        if (t34 == 0) goto L_10d350;
        t36 = (u32)sub_31AEC0(r6 + 4, *G<u32>(r4 + 0x28), 1, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t36;
        r3 = 0;
        r14 = 0;
    }
L_10d324:
    *G<u8>(r4 + 0x15) = 0xb;
    return 0xb;
L_10d330:
    t37 = *G<u32>(r7 + 0x1c);
    r7 = t37;
    if (t37 != 0) goto L_10d288;
L_10d33c:
    t38 = (u32)sub_31F064(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t38;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_10d2d0;
L_10d350:
    t40 = (u32)sub_31AEC0(r6 + 4, *G<u32>(r4 + 0x1c), 1, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r2 = 0;
    r0 = t40;
    r3 = 0;
    r14 = 0;
    goto L_10d324;
L_10d36c:
    t41 = *G<u32>(r4 + 0x20);
    r0 = t41;
    if (t41 != 0) {
        t42 = (u32)sub_31F0A4(fr + 0, 0, r2, r3);
        t43 = *G<u32>(r4 + 0x28);
        t45 = (u32)sub_31FF38(*G<u32>(0x54097c), t43, 0xfffffffc, 0);
        *G<u32>(r4 + 0x24) = t45;
        t46 = (u32)sub_31F064(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t46;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x15) = 6;
    return sub_31F130(*G<u32>(r6 + 0x2c), 0, 0, r3);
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

// 0x10d3fc: machine-generated draft
// not decompiled yet: sub_11528C
GFUNC(0x10d3fc, u32, sub_10D3FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{}, t6{}, t7{};
    bool cnd_10d408{}, cnd_10d438{};
    r4 = 0;
    r5 = 0x540a98;
L_10d408:
    t2 = (u32)sub_11528C(*G<u32>(r5) + ((r4 + (r4 << 3)) << 3));
    cnd_10d408 = (r4 + 1) < 3;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_10d408) goto L_10d408;
    t3 = *G<u32>(r5 + 4);
    t4 = *G<u32>(t3 + 0x10);
    r5 = t3;
    r4 = 0;
    r0 = t4;
    if ((s32)t4 > (s32)0) {
    L_10d438:
        t6 = (u32)sub_11528C(*G<u32>(r5 + (r4 << 2)));
        t7 = *G<u32>(r5 + 0x10);
        cnd_10d438 = (s32)t7 > (s32)(r4 + 1);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_10d438) goto L_10d438;
    }
    return r0;
}

// 0x10d458: machine-generated draft
// not decompiled yet: sub_114E94, sub_321AB0
GFUNC(0x10d458, u32, sub_10D458, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    float t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{};
    bool cnd_10d51c{};
    t1 = *G<u32>(0x540a9c);
    t2 = *G<u32>(t1 + 0x10);
    r8 = 0;
    r5 = 0;
    r0 = t2;
    r6 = t1;
    if ((s32)t2 > (s32)0) {
        r9 = 0x4ccaa4;
        r10 = 0x4cbcf4;
        r7 = 0x4c9380;
        r11 = 0x4cce64;
    L_10d488:
        t3 = *G<u32>(r6 + (r5 << 2));
        r4 = t3;
        if (t3 != 0) {
            *G<u32>(r4 + 0x38) = r9;
            t4 = *G<u32>(r4 + 0x3c);
            r4 = r4 + 0x38;
            r0 = t4;
            if (t4 != 0) {
            L_10d4a4:
                t5 = *G<u32>(r4);
                t6 = *G<u32>(r4 + 4);
                t8 = vcall(r4, 3, t6, *G<u32>(t5 + 0xc), r3);
                t23 = xr.s3;
                t22 = xr.s2;
                t21 = xr.s1;
                t20 = xr.s0;
                t9 = *G<u32>(r4 + 4);
                r0 = t9;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t20;
                f1 = t21;
                f2 = t22;
                f3 = t23;
                if (t9 != 0) goto L_10d4a4;
            }
            *G<u8>(r4 + 8) = r8;
            *G<u8>(r4 + 9) = r8;
            *G<u32>(r4) = r10;
            t10 = *G<u32>(r4 + 4);
            r0 = t10;
            if (t10 != 0) {
            L_10d4dc:
                t11 = *G<u32>(r4);
                t12 = *G<u32>(r4 + 4);
                t14 = vcall(r4, 3, t12, *G<u32>(t11 + 0xc), r3);
                t27 = xr.s3;
                t26 = xr.s2;
                t25 = xr.s1;
                t24 = xr.s0;
                t15 = *G<u32>(r4 + 4);
                r0 = t15;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t24;
                f1 = t25;
                f2 = t26;
                f3 = t27;
                if (t15 != 0) goto L_10d4dc;
            }
            *G<u8>(r4 + 8) = r8;
            *G<u8>(r4 + 9) = r8;
            *G<u32>(r4 - 0x38) = r7;
            t16 = (u32)sub_114E94(r4 - 0x38, r1, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 - 0x38) = r11;
            t17 = (u32)sub_321AB0(r4 - 0x38, 0, 0, 0);
            t18 = xr.r1;
            r4 = r4 - 0x38;
            r0 = t17;
            r1 = t18;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t19 = *G<u32>(r6 + 0x10);
        cnd_10d51c = (s32)t19 > (s32)(r5 + 1);
        r0 = t19;
        r5 = r5 + 1;
        if (cnd_10d51c) goto L_10d488;
    }
    *G<u32>(r6 + 0x10) = r8;
    return r0;
}

// 0x10d548: machine-generated draft
// not decompiled yet: sub_31ABC8, sub_31AD2C, sub_31CC34, sub_320C24
GFUNC(0x10d548, u32, sub_10D548, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t21{}, t23{}, t26{}, t29{}, t3{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t6{};
    t2 = *G<u32>(*G<u32>(r0) + 8);
    t3 = *G<u8>(t2 + 6);
    r0 = t3;
    r4 = t2;
    if (t3 != 0) {
        t4 = (u32)sub_320C24(0x1c, 0, 0, r3);
        if (t4 != 0) { t6 = (u32)sub_31AD2C(t4); }
        *G<u32>(*G<u32>(r4 + 0x60) + 8) = ((t4 != 0) ? t6 : t4);
        *G<u32>(*G<u32>(r4 + 0x60) + 0xc) = 0;
        t11 = (u32)sub_31CC34(*G<u32>(*G<u32>(r4 + 0x60) + 8), 0x200, 0x100, 0);
        t12 = (u32)sub_320C24(0xf60, 0, 0, 0);
        t13 = xr.r1;
        if (t12 != 0) { t14 = (u32)sub_31ABC8(t12, ((t12 != 0) ? 2 : t13)); }
        *G<u32>(*G<u32>(r4 + 0x60)) = ((t12 != 0) ? t14 : t12);
        t16 = *G<u32>(r4 + 0x60);
        *G<u32>(t16 + 4) = 0;
        return t16;
    }
    t17 = (u32)sub_320C24(0x1c, 0, 0, r3);
    if (t17 != 0) { t19 = (u32)sub_31AD2C(t17); }
    *G<u32>(*G<u32>(r4 + 0x60) + 8) = ((t17 != 0) ? t19 : t17);
    t21 = (u32)sub_320C24(0x1c, 0, 0, 0);
    if (t21 != 0) { t23 = (u32)sub_31AD2C(t21); }
    *G<u32>(*G<u32>(r4 + 0x60) + 0xc) = ((t21 != 0) ? t23 : t21);
    t26 = *G<u32>(*G<u32>(0x540af8) + 4);
    t29 = (u32)sub_31CC34(*G<u32>(*G<u32>(r4 + 0x60) + 8), 0x200, (u32)(u16)(((t26 & 4) == 0) ? 0x100 : (((t26 & 4) != 0) ? 0x200 : r5)), 0);
    t32 = (u32)sub_31CC34(*G<u32>(*G<u32>(r4 + 0x60) + 0xc), 0x200, (u32)(u16)(((t26 & 4) == 0) ? 0x100 : (((t26 & 4) != 0) ? 0x200 : r5)), 0);
    t33 = (u32)sub_320C24(0xf60, 0, 0, 0);
    t34 = xr.r1;
    if (t33 != 0) { t35 = (u32)sub_31ABC8(t33, ((t33 != 0) ? 2 : t34)); }
    *G<u32>(*G<u32>(r4 + 0x60)) = ((t33 != 0) ? t35 : t33);
    t37 = (u32)sub_320C24(0xf60, 0, 0, 0);
    t38 = xr.r1;
    if (t37 != 0) { t39 = (u32)sub_31ABC8(t37, ((t37 != 0) ? 2 : t38)); }
    *G<u32>(*G<u32>(r4 + 0x60) + 4) = ((t37 != 0) ? t39 : t37);
    return ((t37 != 0) ? t39 : t37);
}

// 0x10d554: machine-generated draft
// not decompiled yet: sub_31ABC8, sub_31AD2C, sub_31CC34, sub_320C24
GFUNC(0x10d554, u32, sub_10D554, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t19{}, t2{}, t21{}, t24{}, t27{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t4{}, t9{};
    t1 = *G<u8>(r0 + 6);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_320C24(0x1c, 0, 0, r3);
        if (t2 != 0) { t4 = (u32)sub_31AD2C(t2); }
        *G<u32>(*G<u32>(r4 + 0x60) + 8) = ((t2 != 0) ? t4 : t2);
        *G<u32>(*G<u32>(r4 + 0x60) + 0xc) = 0;
        t9 = (u32)sub_31CC34(*G<u32>(*G<u32>(r4 + 0x60) + 8), 0x200, 0x100, 0);
        t10 = (u32)sub_320C24(0xf60, 0, 0, 0);
        t11 = xr.r1;
        if (t10 != 0) { t12 = (u32)sub_31ABC8(t10, ((t10 != 0) ? 2 : t11)); }
        *G<u32>(*G<u32>(r4 + 0x60)) = ((t10 != 0) ? t12 : t10);
        t14 = *G<u32>(r4 + 0x60);
        *G<u32>(t14 + 4) = 0;
        return t14;
    }
    t15 = (u32)sub_320C24(0x1c, 0, 0, r3);
    if (t15 != 0) { t17 = (u32)sub_31AD2C(t15); }
    *G<u32>(*G<u32>(r4 + 0x60) + 8) = ((t15 != 0) ? t17 : t15);
    t19 = (u32)sub_320C24(0x1c, 0, 0, 0);
    if (t19 != 0) { t21 = (u32)sub_31AD2C(t19); }
    *G<u32>(*G<u32>(r4 + 0x60) + 0xc) = ((t19 != 0) ? t21 : t19);
    t24 = *G<u32>(*G<u32>(0x540af8) + 4);
    t27 = (u32)sub_31CC34(*G<u32>(*G<u32>(r4 + 0x60) + 8), 0x200, (u32)(u16)(((t24 & 4) == 0) ? 0x100 : (((t24 & 4) != 0) ? 0x200 : r5)), 0);
    t30 = (u32)sub_31CC34(*G<u32>(*G<u32>(r4 + 0x60) + 0xc), 0x200, (u32)(u16)(((t24 & 4) == 0) ? 0x100 : (((t24 & 4) != 0) ? 0x200 : r5)), 0);
    t31 = (u32)sub_320C24(0xf60, 0, 0, 0);
    t32 = xr.r1;
    if (t31 != 0) { t33 = (u32)sub_31ABC8(t31, ((t31 != 0) ? 2 : t32)); }
    *G<u32>(*G<u32>(r4 + 0x60)) = ((t31 != 0) ? t33 : t31);
    t35 = (u32)sub_320C24(0xf60, 0, 0, 0);
    t36 = xr.r1;
    if (t35 != 0) { t37 = (u32)sub_31ABC8(t35, ((t35 != 0) ? 2 : t36)); }
    *G<u32>(*G<u32>(r4 + 0x60) + 4) = ((t35 != 0) ? t37 : t35);
    return ((t35 != 0) ? t37 : t35);
}

// 0x10d698: machine-generated draft
// not decompiled yet: sub_114F54, sub_31F33C, sub_31F940
GFUNC(0x10d698, u32, sub_10D698, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_10d6e0{}, cnd_10d760{}, cnd_10d770{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    *G<u32>(fr + 12) = r3;
    t1 = *G<u8>(r0 + 0x35);
    t2 = *G<u32>(fr + 0x20);
    t3 = *G<u16>(fr + 4);
    t4 = *G<u16>(fr + 8);
    r4 = r0;
    r12 = t1;
    r5 = t2;
    r2 = t4;
    r0 = t3;
    if (t1 != 0) {
        if (r12 == 1) { *G<u16>(fr + 4) = r2; }
        if (r12 == 1) { *G<u16>(fr + 8) = r0; }
    }
    t5 = *G<u16>(fr + 4);
    *G<u16>(r4 + 0xc) = t5;
    t6 = *G<u16>(fr + 8);
    *G<u8>(r4 + 0x30) = r3;
    *G<u16>(r4 + 0xe) = t6;
    r0 = t5;
    r2 = t6;
    if (r3 != 0) {
        cnd_10d6e0 = (r3 == 1) || (r3 == 2);
        r3 = (((r3 == 1) || (r3 == 2)) ? 2 : r3);
        if (cnd_10d6e0) goto L_10d6f4;
    }
    r3 = 1;
L_10d6f4:
    *G<u8>(r4 + 0x32) = r3 & 0xff;
    *G<u32>(r4 + 0x2c) = (r3 & 0xff) * (r0 * r2);
    t7 = (u32)sub_31F940((r3 & 0xff) * (r0 * r2), 0, 0, r3);
    *G<u32>(r4 + 0x1c) = t7;
    t8 = *G<u32>(r4 + 0x2c);
    *G<u8>(r4 + 0x36) = 1;
    t9 = (u32)sub_31F33C(t7, t8);
    t10 = *G<u16>(r4 + 0xc);
    t11 = *G<u16>(r4 + 0xe);
    *G<u8>(r4 + 0x31) = r5;
    *G<u8>(r4 + 0x33) = t10 >> 3;
    *G<u8>(r4 + 0x34) = t11 >> 3;
    t12 = (u32)sub_114F54(r4, 0, 0, 0);
    t13 = *G<u32>(r4 + 0x2c);
    r2 = 0;
    r0 = 1 & ~(t13 >> 0x14);
    r1 = t13;
    r3 = 0;
    r14 = 0;
    r6 = 1;
    if ((1 & ~(t13 >> 0x14)) == 1) {
        t14 = *G<u32>(r4 + 0x28);
        *G<u32>(r4 + 0x28) = t14 | 1;
        r2 = t14 | 1;
    }
    if ((r6 + (r1 >> 0x14)) > r0) { t15 = *G<u32>(r4 + 0x28); }
    cnd_10d760 = (r6 + (r1 >> 0x14)) <= r0;
    r2 = (((r6 + (r1 >> 0x14)) > r0) ? t15 : r2);
    r1 = r6 + (r1 >> 0x14);
    if (!(cnd_10d760)) {
    L_10d770:
        *G<u32>(r4 + 0x28) = (r2 | lslr(r6, r0)) | lslr(r6, (r0 + 1));
        cnd_10d770 = r1 > (r0 + 2);
        r3 = lslr(r6, r0);
        r12 = r0 + 1;
        r2 = (r2 | lslr(r6, r0)) | lslr(r6, (r0 + 1));
        r0 = r0 + 2;
        if (cnd_10d770) goto L_10d770;
    }
    return r0;
}
