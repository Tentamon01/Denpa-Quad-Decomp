// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x278928: machine-generated draft
// not decompiled yet: sub_278990
GFUNC(0x278928, u32, sub_278928, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = (u32)sub_278990(t1);
    r5 = r1;
    r4 = t1;
    r0 = t2;
    r14 = 0;
    if (r1 != 0) {
        *G<u32>(r4 + 4) = 5;
        r1 = (r0 & 0xff) | 0x80;
        r0 = r4;
    } else {
        *G<u32>(r4 + 4) = 4;
        r1 = r0 & 0x7f;
        r0 = r4;
    }
    *G<u32>(r0 + 0x30) = ((*G<u32>(r0 + 0x30) & 0xf00fffff) & 0xfff00fff) | (r1 << 0xc);
    return r0;
}

// 0x278978: machine-generated draft
GFUNC(0x278978, u32, sub_278978, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x30) = ((*G<u32>(r0 + 0x30) & 0xf00fffff) & 0xfff00fff) | (r1 << 0xc);
    return r0;
}

// 0x278990: machine-generated draft
GFUNC(0x278990, u32, sub_278990, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u32>(r0 + 0x30) << 0xc) >> 0x18;
}

// 0x2789a0: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_27B970, sub_27BA44, sub_27BA64, sub_31FE98, sub_320024, sub_32FFD8, sub_3312BC
GFUNC(0x2789a0, u32, sub_2789A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t40{}, t44{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t23{}, t37{}, t42{};
    bool cnd_278a1c{}, cnd_278c04{}, cnd_278c14{};
    const Frame fr(68, 4);   // 64 bytes of locals, 1 stack arguments
    *G<u32>(fr + 64) = a4;
    t1 = *G<u32>(fr + 0x40);
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    t2 = *G<u32>(0x4cd8c0);
    *G<u32>(fr + 8) = t2;
    t3 = *G<u32>(t2 - 0x30);
    *G<u32>((fr + 8) + t3) = *G<u32>(0x4cd8cc);
    t5 = (u32)sub_27BA44(0, 0, t3, 0, f0, f1, 0, 0, f2, f3);
    t6 = (u32)sub_32FFD8(r2, 0, t1, 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0xc) = t6;
    r8 = 0;
    r4 = r0;
    r5 = t1;
    r7 = r2;
    r9 = r1;
    r10 = r3;
    r6 = 0;
    r14 = 0;
    r0 = t6;
    r2 = 0;
    r1 = (t6 & 0x3fc00) >> 0xa;
    r3 = 0;
    if (((t6 & 0x3fc00) >> 0xa) != 0x11) goto L_278a98;
    cnd_278a1c = (s32)((r0 << 0x16) >> 0x16) < (s32)0xb4;
    r0 = (r0 << 0x16) >> 0x16;
    if (cnd_278a1c) goto L_278a98;
    if ((s32)r0 > (s32)0xc7) goto L_278a98;
    t7 = (u32)sub_27B970(r9, r7, r2, 0, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 8) = t7;
    r1 = 0;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_278a7c;
    t8 = *G<u32>(fr + 0xc);
    r0 = t8 & 0xfffffffe;
    if ((t8 & 0xfffffffe) == 0) goto L_278c28;
    t9 = *G<u32>(fr + 0xc);
    r0 = t9;
    if ((t9 & 1) != 0) goto L_278be8;
L_278a64:
    t11 = (u32)sub_31FE98(*G<u32>(fr + 0xc) & 0xfffffffe, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0xc) = r8;
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_278c28;
L_278a7c:
    t12 = (u32)sub_27BA44(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t13 = (u32)sub_32FFD8(r7, 0, r5, 0, 0.0f, 0.0f);
    *G<u32>(r4 + 0xc) = t13;
    r6 = 0;
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_278a98:
    t14 = *G<u32>(r4 + 0xc);
    r0 = t14 & 0x80000000;
    if (!((s32)(t14 & 0x80000000) < 0)) {
        *G<u32>(fr + 0x18) = r8;
        *G<u32>(fr + 0x1c) = r8;
        *G<u32>(fr + 0x10) = r8;
        *G<u32>(fr + 0x14) = r8;
        t15 = (u32)sub_320024(fr + 0xc, r7, 2, 0, f0, f1);
        *G<u32>(r4 + 0xc) = t15;
        r1 = 0;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 4) = r8;
    t16 = *G<u32>(r4 + 0xc);
    r0 = t16 & 0x80000000;
    if (!((s32)(t16 & 0x80000000) < 0)) {
        *G<u32>(fr + 0) = 1;
        t17 = (u32)sub_3312BC(fr + 0xc, fr + 4, r10, r5, 0.0f, 0.0f, *G<u32>(fr + 0));
        t18 = xr.r1;
        *G<u32>(r4 + 0xc) = t17;
        t19 = *G<u32>(fr + 0xc);
        r0 = t19 & 0xfffffffe;
        r3 = 0;
        r2 = 0;
        r1 = t18;
        r14 = 0;
        if ((t19 & 0xfffffffe) != 0) {
            t20 = *G<u32>(fr + 0xc);
            if ((t20 & 1) != 0) { t21 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
            if ((t20 & 1) != 0) { t23 = xr.s0; }
            t25 = (u32)sub_31FE98(*G<u32>(fr + 0xc) & 0xfffffffe, 0, r2, r3, (((t20 & 1) != 0) ? t23 : f0), f1, 0, 0, f2, f3);
            *G<u32>(fr + 0xc) = r8;
            r0 = t25;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t26 = *G<u32>(r4 + 0xc);
        r0 = t26 & 0x80000000;
        if (!((s32)(t26 & 0x80000000) < 0)) {
            t27 = *G<u32>(fr + 4);
            r0 = t27;
            if (r5 == t27) goto L_278c34;
        }
    }
    if (r9 == 0) { t28 = *G<u32>(r4 + 0xc); }
    if (r9 == 0) { t29 = (u32)sub_27BA64(((r9 == 0) ? t28 : r0)); }
    t31 = *G<u32>(r4 + 0xc);
    r0 = t31;
    r1 = (t31 & 0x3fc00) >> 0xa;
    if (((t31 & 0x3fc00) >> 0xa) == 0x11) {
        r2 = (r0 << 0x16) >> 0x16;
        if ((s32)((r0 << 0x16) >> 0x16) >= (s32)0x104) {
            if ((s32)r2 < (s32)0x118) { *G<u8>(r4 + 8) = (((s32)r2 < (s32)0x118) ? 9 : r0); }
            r0 = (((s32)r2 < (s32)0x118) ? 9 : r0);
            if ((s32)r2 < (s32)0x118) goto L_278bc4;
        }
    }
    if (r1 == 0x11) {
        r2 = (r0 << 0x16) >> 0x16;
        if ((s32)((r0 << 0x16) >> 0x16) >= (s32)0x82) {
            r0 = (((s32)r2 <= (s32)0xb3) ? 8 : r0);
            if ((s32)r2 <= (s32)0xb3) goto L_278bc0;
        }
    }
    if (r1 != 0x11) goto L_278bfc;
    r2 = (r0 << 0x16) >> 0x16;
    if ((s32)((r0 << 0x16) >> 0x16) < (s32)0x118) goto L_278bfc;
    r0 = (((s32)r2 < (s32)0x154) ? 0xe : r0);
    if ((s32)r2 >= (s32)0x154) goto L_278bfc;
L_278bc0:
    *G<u8>(r4 + 8) = r0;
L_278bc4:
    t32 = (u32)sub_27B970(r9, r7, r2, 0, f0, f1, 0, 0, f2, f3);
    t33 = *G<u32>(fr + 0xc);
    r1 = 0;
    r0 = t33 & 0xfffffffe;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t33 & 0xfffffffe) == 0) goto L_278c28;
    t34 = *G<u32>(fr + 0xc);
    r0 = t34;
    if ((t34 & 1) == 0) goto L_278a64;
L_278be8:
    t35 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t36 = xr.r1;
    t37 = xr.s0;
    r0 = t35;
    r1 = t36;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t37;
    goto L_278a64;
L_278bfc:
    if (r1 == 0x11) {
        cnd_278c04 = (s32)((r0 << 0x16) >> 0x16) < (s32)0xc8;
        r0 = (r0 << 0x16) >> 0x16;
        if (!(cnd_278c04)) {
            cnd_278c14 = (s32)r0 <= (s32)0xdb;
            r0 = (((s32)r0 <= (s32)0xdb) ? 0xa : r0);
            if (cnd_278c14) goto L_278bc0;
        }
    }
    r0 = 5;
    goto L_278bc0;
L_278c28:
    return 0;
L_278c34:
    *G<u8>(r4 + 8) = r8;
    t38 = *G<u32>(fr + 0xc);
    r0 = t38 & 0xfffffffe;
    if ((t38 & 0xfffffffe) != 0) {
        t39 = *G<u32>(fr + 0xc);
        if ((t39 & 1) != 0) { t40 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
        if ((t39 & 1) != 0) { t42 = xr.s0; }
        t44 = (u32)sub_31FE98(*G<u32>(fr + 0xc) & 0xfffffffe, 0, r2, r3, (((t39 & 1) != 0) ? t42 : f0), f1, 0, 0, f2, f3);
        *G<u32>(fr + 0xc) = r8;
        r0 = t44;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return 1;
}

// 0x278c70: machine-generated draft
// not decompiled yet: sub_10079C, sub_2776FC, sub_27B964, sub_27BA44, sub_27BA64, sub_2A21B8, sub_2FF2E4, sub_316FE0, sub_330110, sub_33017C

// 0x278ea0: machine-generated draft
// not decompiled yet: sub_279CCC, sub_279F50, sub_2FF2E4

// 0x278ee8: machine-generated draft
GFUNC(0x278ee8, u32, sub_278EE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{};
    bool cnd_278f34{};
    if ((s32)r2 <= (s32)0) goto L_278f10;
    *G<u32>(r0) = 0;
    r3 = 0;
    r12 = 0xffffffd0;
    goto L_278f34;
L_278f04:
    r4 = r3 - 0x30;
    if ((r3 - 0x30) < 0xa) goto L_278f1c;
L_278f10:
    return 0;
L_278f1c:
    t1 = *G<u32>(r0);
    *G<u32>(r0) = r3 + (r12 + ((t1 + (t1 << 2)) << 1));
    r4 = r12 + ((t1 + (t1 << 2)) << 1);
    r1 = r1 + 1;
    r3 = r3 + (r12 + ((t1 + (t1 << 2)) << 1));
L_278f34:
    cnd_278f34 = ((s32)(r2 - 1) < 0);
    r2 = r2 - 1;
    if (!(cnd_278f34)) {
        t2 = (u32)(s32)*G<s8>(r1);
        r3 = t2;
        if (t2 != 0) goto L_278f04;
    }
    return 1;
}

// 0x278f54: machine-generated draft
// not decompiled yet: sub_279038, sub_2790A0, sub_279138, sub_31041C
GFUNC(0x278f54, u32, sub_278F54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    u64 t7{};
    const Frame fr(60, 12);   // 48 bytes of locals, 3 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    *G<u32>(fr + 56) = a6;
    t1 = *G<u32>(fr + 0x30);
    t2 = *G<u32>(fr + 0x34);
    t3 = *G<u32>(fr + 0x38);
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = t2;
    *G<u32>(fr + 4) = t3;
    t4 = (u32)sub_279038(r1, r2, r3, t1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r6 = r0;
    r8 = r1;
    r7 = t1;
    r4 = t2;
    r5 = t3;
    r9 = r2;
    r10 = r3;
    r14 = 0;
    r0 = t4;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_31041C(r8, r9, r10, r3);
        t6 = ((r4 + (((r7 << 4) - r7) << 2)) << 4) - (r4 + (((r7 << 4) - r7) << 2));
        t7 = (((u64)(u32)((s32)(r5 + (t6 << 2)) >> 0x1f) << 32) | (r5 + (t6 << 2))) + (u64)((s64)(s32)t5 * (s32)0x15180);
        t8 = (u32)sub_279138(fr + 0);
        t9 = *G<u32>(fr + 0);
        t10 = *G<u32>(fr + 4);
        t11 = (u32)(t7 >> 32);
        t12 = t10;
        t13 = (((u32)t7 >= t9) ? 0 : 1);
        r2 = 0;
        r1 = (u32)t7 - t9;
        r0 = fr + 0;
        r3 = 0;
        r14 = 0;
        r4 = (u32)t7;
        r5 = (u32)(t7 >> 32);
        if (!(((s64)(s32)t11 - (s32)t12 - t13) >= 0)) {
            t14 = (u32)sub_279138(r0);
            t15 = *G<u32>(fr + 0);
            t16 = *G<u32>(fr + 4);
            *G<u32>(r6) = t15;
            *G<u32>(r6 + 4) = t16;
            r0 = t15;
            r1 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t17 = (u32)sub_2790A0(r0);
            t18 = *G<u32>(fr + 0);
            t20 = *G<u32>(fr + 4);
            t21 = r5;
            t22 = ((t18 >= r4) ? 0 : 1);
            if ((((s64)(s32)t20 - (s32)t21 - t22) >= 0)) { *G<u32>(r6) = r4; }
            if ((((s64)(s32)t20 - (s32)t21 - t22) >= 0)) { *G<u32>(r6 + 4) = r5; }
            r0 = (t20 - t21) - t22;
            r1 = t18 - r4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (!(((s64)(s32)t20 - (s32)t21 - t22) >= 0)) {
                t23 = (u32)sub_2790A0(fr + 0);
                t24 = *G<u32>(fr + 0);
                t25 = *G<u32>(fr + 4);
                *G<u32>(r6) = t24;
                *G<u32>(r6 + 4) = t25;
                r0 = t24;
                r1 = t25;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        r0 = 1;
    }
    return r0;
}

// 0x279038: machine-generated draft
// not decompiled yet: sub_3361E4
GFUNC(0x279038, u32, sub_279038, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(56, 32);   // 24 bytes of locals, 8 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    *G<u32>(fr + 32) = a6;
    *G<u32>(fr + 36) = a7;
    *G<u32>(fr + 40) = a8;
    *G<u32>(fr + 44) = a9;
    *G<u32>(fr + 48) = a10;
    *G<u32>(fr + 52) = a11;
    t1 = *G<u32>(fr + 0x18);
    t2 = *G<u32>(fr + 0x1c);
    t3 = *G<u32>(fr + 0x20);
    t4 = (u32)sub_3361E4(r0, r1, r2);
    r4 = r3;
    r5 = t1;
    r6 = t2;
    r7 = t3;
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t4 != 0) {
        if ((s32)r4 >= (s32)0) {
            if ((s32)r4 < (s32)0x18) {
                if ((s32)r5 >= (s32)0) {
                    if ((s32)r5 < (s32)0x3c) {
                        if ((s32)r6 >= (s32)0) {
                            if ((s32)r6 < (s32)0x3c) {
                                if ((s32)r7 >= (s32)0) {
                                    r0 = (((s32)r7 < (s32)0x3e8) ? 1 : r0);
                                    if ((s32)r7 < (s32)0x3e8) goto L_27909c;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    r0 = 0;
L_27909c:
    return r0;
}

// 0x2790a0: machine-generated draft
// not decompiled yet: sub_279038, sub_31041C
GFUNC(0x2790a0, u32, sub_2790A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    u64 t4{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(0x59e9b1);
    r4 = r0;
    r5 = 0x59e9b0;
    r0 = t1;
    if (t1 == 0) {
        *G<u32>(fr + 0) = 0x3b;
        *G<u32>(fr + 4) = 0x3b;
        *G<u32>(fr + 8) = 0;
        t2 = (u32)sub_279038(0x866, 0xc, 0x1f, 0x17, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t3 = (u32)sub_31041C(0x866, 0xc, 0x1f, 0);
        t4 = (u64)(s64)(s32)t3 * (s64)(s32)0x15180;
        *G<u32>(r5 + 0x14) = ((u32)(t4 >> 32) + 0) + (((0x1517f + (u32)t4) < 0x1517f) ? 1 : 0);
        *G<u32>(r5 + 0x10) = 0x1517f + (u32)t4;
        *G<u8>(r5 + 1) = 1;
        r0 = ((u32)(t4 >> 32) + 0) + (((0x1517f + (u32)t4) < 0x1517f) ? 1 : 0);
        r6 = 0x866;
        r1 = (u32)(t4 >> 32);
        r3 = 1;
        r2 = 0x1517f + (u32)t4;
        r12 = r5 + 0x10;
        r14 = 0;
    }
    t5 = *G<u32>(r5 + 0x10);
    t6 = *G<u32>(r5 + 0x14);
    *G<u32>(r4) = t5;
    *G<u32>(r4 + 4) = t6;
    return t5;
}

// 0x279138: machine-generated draft
// not decompiled yet: sub_279038, sub_31041C
GFUNC(0x279138, u32, sub_279138, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    u64 t4{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(0x59e9b0);
    r4 = r0;
    r5 = 0x59e9b0;
    r0 = t1;
    if (t1 == 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t2 = (u32)sub_279038(0x76c, 1, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t3 = (u32)sub_31041C(0x76c, 1, 1, 0);
        t4 = (u64)(s64)(s32)t3 * (s64)(s32)0x15180;
        *G<u32>(r5 + 0xc) = (u32)(t4 >> 32);
        *G<u32>(r5 + 8) = (u32)t4;
        *G<u8>(r5) = 1;
        r0 = (u32)(t4 >> 32);
        r6 = 0x76c;
        r3 = r5 + 8;
        r2 = 1;
        r1 = (u32)t4;
        r14 = 0;
    }
    t5 = *G<u32>(r5 + 8);
    t6 = *G<u32>(r5 + 0xc);
    *G<u32>(r4) = t5;
    *G<u32>(r4 + 4) = t6;
    return t5;
}

// 0x2791c4: machine-generated draft
// not decompiled yet: sub_279210, sub_3DC31C
GFUNC(0x2791c4, u32, sub_2791C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_279210(fr + 0x10);
    t2 = *G<u32>(fr + 0x10);
    t3 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0) = fr + 8;
    *G<u32>(fr + 8) = t2;
    *G<u32>(fr + 0xc) = t3;
    t4 = (u32)sub_3DC31C(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t4;
}

// 0x279210: machine-generated draft
// not decompiled yet: sub_278F54, sub_2A89E4, sub_320134
GFUNC(0x279210, u32, sub_279210, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_320134(fr + 0x30);
    t2 = *G<u32>(fr + 0x30);
    t3 = *G<u32>(fr + 0x34);
    *G<u32>(fr + 0x10) = t2;
    *G<u32>(fr + 0x14) = t3;
    t4 = (u32)sub_2A89E4(fr + 0x20, fr + 0x10);
    t5 = (u32)(s32)*G<s8>(fr + 0x29);
    t6 = (u32)(s32)*G<s8>(fr + 0x28);
    t7 = (u32)(s32)*G<s8>(fr + 0x27);
    *G<u32>(fr + 0) = t7;
    *G<u32>(fr + 4) = t6;
    *G<u32>(fr + 8) = t5;
    t8 = (u32)(s32)*G<s8>(fr + 0x25);
    t9 = (u32)(s32)*G<s8>(fr + 0x24);
    t11 = (u32)sub_278F54(fr + 0x18, *G<u32>(fr + 0x20), t9, t8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t12 = *G<u32>(fr + 0x18);
    t13 = *G<u32>(fr + 0x1c);
    *G<u32>(r0) = t12;
    *G<u32>(r0 + 4) = t13;
    return t12;
}

// 0x279274: machine-generated draft
GFUNC(0x279274, u32, sub_279274, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u16>(r1);
    *G<u32>(r0 + 0xc) = ((t1 & 0xfffff8ff) & 0xffffff01) | (0xfffe07ff & (t2 << 1));
    t4 = (0x3f800 & (*G<u16>(r1 + 2) << 0xb)) | ((((t1 & 0xfffff8ff) & 0xffffff01) | (0xfffe07ff & (t2 << 1))) & 0xfffc07ff);
    *G<u32>(r0 + 0xc) = t4;
    return r0;
}

// 0x2792b0: machine-generated draft
// not decompiled yet: sub_27B964
GFUNC(0x2792b0, u32, sub_2792B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t3{}, t4{}, t5{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x52);
    *G<u32>(r0) = 0x4d1514;
    r4 = r0;
    r1 = 0x4d1514;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x54);
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_27B964();
            t4 = *G<u32>(t3);
            t5 = *G<u32>(r4 + 0x54);
            t8 = vcall(t4, 1, t5, *G<u32>(*G<u32>(t4) + 4), r3);
            r0 = t8;
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
        t9 = *G<u32>(r4 + 0x58);
        r0 = t9;
        if (t9 != 0) {
            t10 = (u32)sub_27B964();
            t11 = *G<u32>(t10);
            t12 = *G<u32>(r4 + 0x58);
            t15 = vcall(t11, 1, t12, *G<u32>(*G<u32>(t11) + 4), r3);
            r0 = t15;
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
    }
    *G<u8>(r4 + 0xc) = 0;
    t16 = (u32)sub_27B964();
    t17 = *G<u32>(t16);
    t18 = *G<u32>(r4 + 0x18);
    t21 = vcall(t17, 1, t18, *G<u32>(*G<u32>(t17) + 4), r3);
    *G<u8>(r4 + 0xc) = 0;
    return r4;
}

// 0x279344: machine-generated draft
// not decompiled yet: sub_27B964, sub_37F3D0, sub_37F4C0
GFUNC(0x279344, u32, sub_279344, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t6{}, t7{};
    *G<u32>(r0 + 4) = r0 + 8;
    *G<u32>(r0) = 0x4d1514;
    *G<u8>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = r1;
    *G<u32>(r0 + 0x20) = r2;
    *G<u32>(r0 + 0x24) = 0xa0;
    *G<u32>(r0 + 0x28) = 0x78;
    *G<u32>(r0 + 0x2c) = 0x400;
    *G<u32>(r0 + 0x30) = 0x300;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0x140;
    *G<u32>(r0 + 0x40) = 0xf0;
    *G<u32>(r0 + 0x44) = 0;
    *G<u32>(r0 + 0x48) = 2;
    *G<u32>(r0 + 0x4c) = 2;
    *G<u8>(r0 + 0x50) = 1;
    *G<u8>(r0 + 0x51) = 1;
    *G<u8>(r0 + 0x52) = 1;
    *G<u32>(r0 + 0x54) = 0;
    *G<u32>(r0 + 0x58) = 0;
    *G<u32>(r0 + 0x5c) = 0;
    *G<u32>(r0 + 0x60) = 0;
    *G<u8>(r0 + 0x64) = 9;
    *G<u32>(r0 + 0x68) = 0;
    t1 = (u32)sub_37F4C0();
    t2 = (u32)sub_27B964();
    t6 = vcall(*G<u32>(t2), 0, t1, 0x20);
    *G<u32>(r0 + 0x18) = t6;
    t7 = (u32)sub_37F3D0(r0 + 8, t6, t1);
    return r0;
}

// 0x27941c: machine-generated draft
// not decompiled yet: sub_27B964
EXTRA_RESULTS(0x27941c, 48)
GFUNC(0x27941c, u32, sub_27941C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t2{}, t3{}, t4{}, t5{}, t8{}, t9{};
    float t15{}, t16{};
    t1 = *G<u8>(r0 + 0x52);
    *G<u32>(r0) = 0x4d132c;
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x54); }
    r4 = r0;
    r1 = 0x4d132c;
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = (u32)sub_27B964();
        t4 = *G<u32>(t3);
        t5 = *G<u32>(r4 + 0x54);
        t8 = vcall(t4, 1, t5, *G<u32>(*G<u32>(t4) + 4), r3);
        r0 = t8;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    *G<u8>(r4 + 0xc) = 0;
    t9 = (u32)sub_27B964();
    t10 = *G<u32>(t9);
    t11 = *G<u32>(r4 + 0x18);
    t14 = vcall(t10, 1, t11, *G<u32>(*G<u32>(t10) + 4), r3);
    t16 = xr.s3;
    t15 = xr.s2;
    *G<u8>(r4 + 0xc) = 0;
    return (xr.s2 = t15, xr.s3 = t16, r4);
}

// 0x279488: machine-generated draft
// not decompiled yet: sub_2774C8, sub_277E30, sub_278030, sub_278054, sub_278990, sub_279138, sub_279210, sub_27A0DC, sub_27A11C, sub_27A138, sub_27A154, sub_27A16C, sub_27A640, sub_27B7D8, sub_316E64, sub_3216CC, sub_3D72C0, sub_3D9288, sub_41161C, sub_41166C, sub_41BE30, sub_41CAD4, sub_41CB70, sub_41CB8C, sub_41CB98, sub_41CBA8, sub_41CBB8, sub_41CBFC, sub_41CCDC
GFUNC(0x279488, u32, sub_279488, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t64{}, t65{}, t7{}, t8{}, t9{};
    bool cnd_2795d0{}, cnd_2796b0{}, cnd_2797a4{};
    const Frame fr(176);   // 176 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t1 = (u32)sub_277E30(r1, fr + 0);
    r6 = r0;
    r7 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 != 0) {
        t2 = (u32)sub_27B7D8(r6 + 0x14, fr + 0);
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t3 = (u32)sub_279138(fr + 8);
        t4 = *G<u32>(fr + 8);
        t5 = *G<u32>(fr + 0xc);
        *G<u32>(r6 + 0x14) = t4;
        *G<u32>(r6 + 0x18) = t5;
        r0 = t3;
        r1 = t4;
        r2 = t5;
        r3 = fr + 8;
        r14 = 0;
    }
    t6 = (u32)sub_279210(fr + 0);
    t7 = *G<u32>(fr + 0);
    t8 = *G<u32>(fr + 4);
    *G<u32>(r6 + 0x1c) = t7;
    *G<u32>(r6 + 0x20) = t8;
    t9 = (u32)sub_2774C8(r7);
    r4 = r6;
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 != 0) {
        t10 = (u32)sub_2774C8(r7);
        t11 = (u32)sub_3216CC(fr + 0, t10, 0x40, 0);
        t13 = (u32)sub_278030(fr + 0x40);
        t14 = (u32)sub_278054(fr + 0x90);
        t15 = *G<u32>(fr + 8);
        t17 = (u32)sub_3D9288(fr + 0x90, 0, t15, *G<u32>(fr + 0xc));
        t18 = *G<u32>(fr + 0x90);
        t19 = *G<u32>(fr + 0x94);
        *G<u32>(fr + 0x5c) = t18;
        *G<u32>(fr + 0x60) = t19;
        *G<u32>(fr + 0x64) = *G<u32>(fr + 0x10);
        t22 = (u32)sub_27A16C(fr + 0x40, *G<u16>(fr + 0x14) & 0xff);
        t23 = (u32)sub_41BE30(fr + 0);
        t24 = (u32)sub_27A154(fr + 0x40, t23);
        t25 = (u32)sub_278990(fr + 0);
        t26 = (u32)sub_27A138(fr + 0x40, t25);
        t28 = (u32)sub_27A11C(fr + 0x40, *G<u32>(fr + 4) & 0xff);
        r0 = t28;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        r5 = 1;
        r8 = fr + 0;
    L_2795b0:
        t29 = *G<u16>(fr + 0x16);
        r0 = t29;
        r1 = r4 & 0xff;
        if ((t29 & lslr(r5, (r4 & 0xff))) != 0) {
            t30 = *G<u32>((r8 + (r1 << 2)) + 0x18);
            t31 = (u32)sub_27A0DC(fr + 0x40, r1, t30);
            r0 = t31;
            r2 = t30;
            r3 = 0;
            r14 = 0;
        }
        cnd_2795d0 = (s32)(r4 + 1) < (s32)4;
        r4 = r4 + 1;
        if (cnd_2795d0) goto L_2795b0;
        t32 = (u32)sub_27A640(fr + 0x40, 1);
        t33 = (u32)sub_41CBB8(fr + 0x40);
        r1 = 0;
        r0 = t33;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        if (t33 != 0) {
            t34 = *G<u32>(fr + 0x5c);
            t35 = *G<u32>(fr + 0x60);
            *G<u32>(r6 + 0x1c) = t34;
            *G<u32>(r6 + 0x20) = t35;
            *G<u32>(r6 + 0x24) = *G<u32>(fr + 0x64);
            t37 = (u32)sub_41CB98(fr + 0x40);
            t38 = (u32)sub_27A16C(r6, t37);
            t39 = (u32)sub_41CB8C(fr + 0x40);
            t40 = (u32)sub_27A154(r6, t39);
            t41 = (u32)sub_41CBFC(fr + 0x40);
            t42 = (u32)sub_27A138(r6, t41);
            t43 = (u32)sub_41CBA8(fr + 0x40);
            t44 = (u32)sub_27A11C(r6, t43);
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r0 = t44;
            r14 = 0;
            r4 = 0;
        L_279678:
            t45 = (u32)sub_41CB70(fr + 0x40, r4 & 0xff);
            r5 = r4 & 0xff;
            r1 = r4 & 0xff;
            r0 = t45;
            r2 = 0;
            r14 = 0;
            if (t45 != 0) {
                t46 = (u32)sub_41CCDC(fr + 0x40, r5);
                t47 = (u32)sub_27A0DC(r6, r5, t46);
                r1 = r5;
                r0 = t47;
                r14 = 0;
                r2 = t46;
                r3 = 0;
            }
            cnd_2796b0 = (s32)(r4 + 1) < (s32)4;
            r4 = r4 + 1;
            if (cnd_2796b0) goto L_279678;
        }
        t48 = *G<u32>(fr + 0x10);
        r0 = t48;
        if (t48 == 0x204) {
            t49 = (u32)sub_41166C(r7);
            r0 = t49;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t49 != 0) {
                t50 = (u32)sub_41161C(r7);
                r0 = t50;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t50 >= 8) {
                    t51 = (u32)sub_41166C(r7);
                    t52 = (u32)sub_316E64(fr + 0x90, t51);
                    t53 = *G<u16>(fr + 0x90);
                    r0 = t53;
                    r1 = t51;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t53 == 1) {
                        t54 = (u32)sub_41161C(r7);
                        r0 = t54;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t54 == 0x50) {
                            t55 = (u32)sub_41166C(r7);
                            t56 = (u32)sub_3216CC(fr + 0x40, t55, 0x50, 0);
                            t57 = xr.r1;
                            r0 = t56;
                            r1 = t57;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            r4 = 0;
                        L_279740:
                            t58 = (u32)sub_3D72C0(fr + 0x40, r4);
                            t59 = (u32)sub_41CAD4(t58);
                            r1 = 0;
                            r0 = t59;
                            r5 = (r6 + ((r4 + (r4 << 3)) << 1)) + 0x50;
                            r14 = 0;
                            r2 = 0;
                            if (t59 != 0) {
                                t60 = (u32)sub_3D72C0(fr + 0x40, r4);
                                *G<u32>(r5) = *G<u32>(t60);
                                *G<u32>(r5 + 4) = *G<u32>(t60 + 4);
                                *G<u32>(r5 + 8) = *G<u32>(t60 + 8);
                                t64 = *G<u32>(t60 + 0xc);
                                *G<u32>(r5 + 0xc) = t64;
                                t65 = *G<u16>(t60 + 0x10);
                                *G<u16>(r5 + 0x10) = t65;
                                r1 = t64;
                                r0 = t65;
                                r14 = 0;
                            }
                            cnd_2797a4 = (s32)(r4 + 1) < (s32)4;
                            r4 = r4 + 1;
                            if (cnd_2797a4) goto L_279740;
                        }
                    }
                }
            }
        }
    }
    return r0;
}

// 0x2797b8: machine-generated draft
// not decompiled yet: sub_27B964, sub_37F3D0, sub_37F4C0
GFUNC(0x2797b8, u32, sub_2797B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t6{}, t7{};
    *G<u32>(r0 + 4) = r0 + 8;
    *G<u32>(r0) = 0x4d132c;
    *G<u8>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = r1;
    *G<u32>(r0 + 0x20) = r2;
    *G<u32>(r0 + 0x24) = 0xa0;
    *G<u32>(r0 + 0x28) = 0x78;
    *G<u32>(r0 + 0x2c) = 0x400;
    *G<u32>(r0 + 0x30) = 0x300;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0x140;
    *G<u32>(r0 + 0x40) = 0xf0;
    *G<u32>(r0 + 0x44) = 0;
    *G<u32>(r0 + 0x48) = 2;
    *G<u32>(r0 + 0x4c) = 2;
    *G<u8>(r0 + 0x50) = 1;
    *G<u8>(r0 + 0x51) = 1;
    *G<u8>(r0 + 0x52) = 1;
    *G<u32>(r0 + 0x54) = 0;
    *G<u32>(r0 + 0x58) = 0;
    *G<u32>(r0 + 0x5c) = 0;
    *G<u8>(r0 + 0x60) = 9;
    *G<u32>(r0 + 0x64) = 0;
    t1 = (u32)sub_37F4C0();
    t2 = (u32)sub_27B964();
    t6 = vcall(*G<u32>(t2), 0, t1, 0x20);
    *G<u32>(r0 + 0x18) = t6;
    t7 = (u32)sub_37F3D0(r0 + 8, t6, t1);
    return r0;
}

// 0x27988c: machine-generated draft
GFUNC(0x27988c, u32, sub_27988C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    if ((s32)r1 <= (s32)0x270e) { *G<u16>(r0 + 2) = r1; }
    return (((s32)r1 <= (s32)0x270e) ? 1 : (((s32)r1 > (s32)0x270e) ? 0 : r0));
}

// 0x2798a8: machine-generated draft
// not decompiled yet: sub_279F50, sub_2A5C4C, sub_2FF2E4

// 0x27991c: machine-generated draft
GFUNC(0x27991c, u32, sub_27991C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    if ((s32)r1 < (s32)0x384) { *G<u16>(r0) = r1; }
    return (((s32)r1 < (s32)0x384) ? 1 : (((s32)r1 >= (s32)0x384) ? 0 : r0));
}

// 0x279930: machine-generated draft
GFUNC(0x279930, u32, sub_279930, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x27993c: machine-generated draft
// not decompiled yet: sub_279A80, sub_279B94, sub_279CCC, sub_279F50, sub_2FF2E4

// 0x2799dc: machine-generated draft
// not decompiled yet: sub_276D04, sub_276E08
GFUNC(0x2799dc, u32, sub_2799DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t3{}, t4{};
    const Frame fr(24);   // 24 bytes of locals
    t3 = (u32)sub_276D04(fr + 0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_276E08(r0 + 0xc, 8, fr + 0);
    return t4;
}

// 0x279a34: machine-generated draft
// not decompiled yet: sub_276D04, sub_276E08
GFUNC(0x279a34, u32, sub_279A34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t3{}, t4{};
    const Frame fr(24);   // 24 bytes of locals
    t3 = (u32)sub_276D04(fr + 0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_276E08(r0 + 4, 8, fr + 0);
    return t4;
}

// 0x279a80: machine-generated draft
GFUNC(0x279a80, u32, sub_279A80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{};
    bool cnd_279a9c{};
    r12 = r0 + 4;
    r3 = 8;
    r0 = 0;
L_279a90:
    t1 = (u32)(s32)*G<s8>(r12 + r0);
    r2 = t1;
    if (t1 != 0) {
        *G<u16>(r1 + (r0 << 1)) = (u32)(s32)(s8)(((r2 - 0x61) <= 0x19) ? (r2 - 0x20) : r2);
        cnd_279a9c = (s32)(r0 + 1) < (s32)r3;
        r4 = r1 + (r0 << 1);
        r2 = (u32)(s32)(s8)(((r2 - 0x61) <= 0x19) ? (r2 - 0x20) : r2);
        r0 = r0 + 1;
        if (cnd_279a9c) goto L_279a90;
    }
    *G<u16>(r1 + (r0 << 1)) = 0;
    return r0;
}

// 0x279ad4: machine-generated draft
// not decompiled yet: sub_316FE0

// 0x279b94: machine-generated draft
GFUNC(0x279b94, u32, sub_279B94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{};
    bool cnd_279bb0{};
    r3 = r0;
    r12 = 4;
    r0 = 0;
L_279ba4:
    t1 = (u32)(s32)*G<s8>(r3 + r0);
    r2 = t1;
    if (t1 != 0) {
        *G<u16>(r1 + (r0 << 1)) = (u32)(s32)(s8)(((r2 - 0x61) <= 0x19) ? (r2 - 0x20) : r2);
        cnd_279bb0 = (s32)(r0 + 1) < (s32)r12;
        r4 = r1 + (r0 << 1);
        r2 = (u32)(s32)(s8)(((r2 - 0x61) <= 0x19) ? (r2 - 0x20) : r2);
        r0 = r0 + 1;
        if (cnd_279bb0) goto L_279ba4;
    }
    *G<u16>(r1 + (r0 << 1)) = 0;
    return r0;
}

// 0x279be8: machine-generated draft
GFUNC(0x279be8, u32, sub_279BE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x15);
    t2 = *G<u32>((0x608350 + (t1 << 3)) + 4);
    t3 = *G<u32>(0x608350 + (t1 << 3));
    r4 = r0;
    r5 = r1;
    r0 = r0 + (u32)((s32)t2 >> 1);
    r1 = t3;
    if ((t2 & 1) != 0) {
        t4 = *G<u32>(r0);
        t5 = *G<u32>(t4 + r1);
        r2 = t4;
        r1 = t5;
    }
    t6 = fcallx(r1, r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0x15) = r5;
    t7 = *G<u32>((0x608330 + (r5 << 3)) + 4);
    t8 = *G<u32>(0x608330 + (r5 << 3));
    r0 = r4 + (u32)((s32)t7 >> 1);
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t7 & 1) != 0) {
        t9 = *G<u32>(r0);
        t10 = *G<u32>(t9 + r1);
        r2 = t9;
        r1 = t10;
    }
    return fcall(r1, r0, 0, r2, r3);
}

// 0x279c5c: machine-generated draft
GFUNC(0x279c5c, u32, sub_279C5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t3{};
    bool cnd_279c74{};
    r3 = r0;
    r12 = 1;
    r1 = lslr(1, r1) & 0xff;
    r0 = r2 + 1;
L_279c74:
    if ((s32)r0 >= (s32)0) { t1 = *G<u32>(r3 + 8); }
    cnd_279c74 = (((s32)r0 >= (s32)0) ? ((s32)(((s32)r0 >= (s32)0) ? t1 : r2) <= (s32)r0) : ((s32)r0 <= (s32)0));
    r2 = (((s32)r0 >= (s32)0) ? t1 : r2);
    if (!(cnd_279c74)) {
        t3 = *G<u32>((*G<u32>(r3 + 4) + ((r0 + (r0 << 3)) << 2)) + 0x1c);
        r2 = t3 & 7;
        r4 = r0 + (r0 << 3);
        r0 = (((r1 & lslr(r12, (t3 & 7))) == 0) ? (r0 + 1) : r0);
        if ((r1 & lslr(r12, (t3 & 7))) == 0) goto L_279c74;
        return r0;
    }
    return 0xffffffff;
}

// 0x279cb8: machine-generated draft
GFUNC(0x279cb8, u32, sub_279CB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{};
    bool cnd_279ce8{};
    r3 = 8;
    r12 = r2 + 0xc;
    r2 = r1;
    r1 = r0;
    r0 = 0;
L_279cdc:
    t1 = (u32)(s32)*G<s8>(r12 + r0);
    r2 = t1;
    if (t1 != 0) {
        *G<u16>(r1 + (r0 << 1)) = (u32)(s32)(s8)(((r2 - 0x61) <= 0x19) ? (r2 - 0x20) : r2);
        cnd_279ce8 = (s32)(r0 + 1) < (s32)r3;
        r4 = r1 + (r0 << 1);
        r2 = (u32)(s32)(s8)(((r2 - 0x61) <= 0x19) ? (r2 - 0x20) : r2);
        r0 = r0 + 1;
        if (cnd_279ce8) goto L_279cdc;
    }
    *G<u16>(r1 + (r0 << 1)) = 0;
    return r0;
}

// 0x279ccc: machine-generated draft
GFUNC(0x279ccc, u32, sub_279CCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{};
    bool cnd_279ce8{};
    r12 = r0 + 0xc;
    r3 = 8;
    r0 = 0;
L_279cdc:
    t1 = (u32)(s32)*G<s8>(r12 + r0);
    r2 = t1;
    if (t1 != 0) {
        *G<u16>(r1 + (r0 << 1)) = (u32)(s32)(s8)(((r2 - 0x61) <= 0x19) ? (r2 - 0x20) : r2);
        cnd_279ce8 = (s32)(r0 + 1) < (s32)r3;
        r4 = r1 + (r0 << 1);
        r2 = (u32)(s32)(s8)(((r2 - 0x61) <= 0x19) ? (r2 - 0x20) : r2);
        r0 = r0 + 1;
        if (cnd_279ce8) goto L_279cdc;
    }
    *G<u16>(r1 + (r0 << 1)) = 0;
    return r0;
}

// 0x279d20: machine-generated draft
// not decompiled yet: sub_277C90
GFUNC(0x279d20, u32, sub_279D20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t2{}, t4{}, t5{}, t6{}, t7{};
    float t13{}, t14{}, t15{}, t16{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r6 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 4);
        r0 = t2;
        if (t2 != 0) {
            t4 = (u32)sub_277C90(*G<u32>(r4 + 0x10), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0x10) = r6;
            *G<u8>(r4 + 4) = r6;
            r0 = t4;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t5 = *G<u32>(r4 + 0x14);
        if (t5 != 0) { t6 = *G<u32>(r4); }
        r1 = t5;
        r0 = ((t5 != 0) ? t6 : r0);
        if (t5 != 0) {
            t7 = *G<u32>(r0);
            t10 = vcall(t7, 1, r1, *G<u32>(*G<u32>(t7) + 4), r3);
            t16 = xr.s3;
            t15 = xr.s2;
            t14 = xr.s1;
            t13 = xr.s0;
            *G<u32>(r4 + 0x14) = r6;
            r0 = t10;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t13;
            f1 = t14;
            f2 = t15;
            f3 = t16;
        }
        *G<u32>(r4 + 0x20) = r6;
        *G<u32>(r4) = r6;
    }
    t12 = (u32)sub_277C90(*G<u32>(r4 + 0x10), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0x10) = r6;
    return r4;
}

// 0x279d98: machine-generated draft
GFUNC(0x279d98, u32, sub_279D98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 4);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x20);
        t3 = *G<u32>(r0 + 0x24);
        r1 = t2;
        r2 = t3;
        if ((s32)t3 <= (s32)t2) {
            t4 = *G<u32>(r0 + 0x1c);
            t5 = *G<u32>(r0 + 0x18);
            r1 = t4;
            r2 = t5;
            if ((s32)t4 < (s32)t5) {
                t6 = *G<u32>(r0 + 0x14);
                if ((t6 + (((r1 + (r1 << 2)) + (r1 << 6)) << 3)) != 0) { t7 = *G<u8>((t6 + (((r1 + (r1 << 2)) + (r1 << 6)) << 3)) + 0x21c); }
                t8 = (((t6 + (((r1 + (r1 << 2)) + (r1 << 6)) << 3)) != 0) ? t7 : (t6 + (((r1 + (r1 << 2)) + (r1 << 6)) << 3)));
                t9 = ((t6 + (((r1 + (r1 << 2)) + (r1 << 6)) << 3)) != 0) && (t8 != 0);
                t10 = ((t6 + (((r1 + (r1 << 2)) + (r1 << 6)) << 3)) != 0) && (t8 != 0);
                r0 = ((t9 != 0) ? 1 : t8);
                r2 = r1 + (r1 << 2);
                r1 = (r1 + (r1 << 2)) + (r1 << 6);
                if (t10 != 0) goto L_279de8;
            }
        }
    }
    r0 = 0;
L_279de8:
    return r0;
}

// 0x279dec: machine-generated draft
// not decompiled yet: sub_276E08
GFUNC(0x279dec, u32, sub_279DEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_276E08(r0 + 4, 8, r1);
}

// 0x279dfc: machine-generated draft
GFUNC(0x279dfc, u32, sub_279DFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u8>(r0 + 4);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x20);
        t3 = *G<u32>(r0 + 0x24);
        r1 = t2;
        r2 = t3;
        if ((s32)t3 <= (s32)t2) {
            t4 = *G<u32>(r0 + 0x1c);
            t5 = *G<u32>(r0 + 0x18);
            r1 = t4;
            r2 = t5;
            if ((s32)t4 < (s32)t5) {
                return *G<u32>(r0 + 0x14) + (((r1 + (r1 << 2)) + (r1 << 6)) << 3);
            }
        }
    }
    return 0;
}

// 0x279e44: machine-generated draft
GFUNC(0x279e44, u32, sub_279E44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_279e70{};
    t1 = *G<u8>(r0 + 4);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x20);
        t3 = *G<u32>(r0 + 0x24);
        r1 = t2;
        r2 = t3;
        if ((s32)t3 <= (s32)t2) {
            t4 = *G<u32>(r0 + 0x1c);
            t5 = *G<u32>(r0 + 0x18);
            r1 = t4;
            r2 = t5;
            if ((s32)t4 < (s32)t5) {
                t6 = *G<u32>(r0 + 0x14);
                cnd_279e70 = (t6 + (((r1 + (r1 << 2)) + (r1 << 6)) << 3)) == 0;
                r0 = t6 + (((r1 + (r1 << 2)) + (r1 << 6)) << 3);
                r2 = r1 + (r1 << 2);
                r1 = (r1 + (r1 << 2)) + (r1 << 6);
                if (!(cnd_279e70)) {
                    t7 = *G<u8>(r0 + 0x21c);
                    r0 = ((t7 == 0) ? 1 : t7);
                    if (t7 == 0) goto L_279e98;
                }
            }
        }
    }
    r0 = 0;
L_279e98:
    return r0;
}

// 0x279e9c: machine-generated draft
// not decompiled yet: sub_277C90, sub_27BA64, sub_3300C0
GFUNC(0x279e9c, u32, sub_279E9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x24);
        t3 = *G<u32>(r4 + 0x20);
        r0 = t2;
        r1 = t3;
        if ((s32)t3 > (s32)t2) {
            t4 = *G<u32>(r4 + 0x18);
            t5 = *G<u32>(r4 + 0x1c);
            *G<u32>(r4 + 0x1c) = t5 + 1;
            *G<u32>(r4 + 0x24) = r0 + 1;
            r1 = t4;
            r3 = r0 + 1;
            r2 = t5;
            r0 = t5 + 1;
            if ((s32)t4 <= (s32)(t5 + 1)) {
                *G<u32>(r4 + 0x1c) = 0;
                t6 = *G<u32>(r4 + 0x10);
                t8 = (u32)sub_3300C0(fr + 0, t6, *G<u32>(r4 + 0x14), 0x40);
                if ((s32)(t8 & 0x80000000) >= (s32)0) { t9 = *G<u32>(fr + 0); }
                if ((s32)(t8 & 0x80000000) >= (s32)0) { *G<u32>(r4 + 0x18) = (((s32)(t8 & 0x80000000) >= (s32)0) ? t9 : (t8 & 0x80000000)); }
                r6 = 0;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r0 = (((s32)(t8 & 0x80000000) >= (s32)0) ? t9 : (t8 & 0x80000000));
                r14 = 0;
                r5 = t8;
                if ((s32)(t8 & 0x80000000) < (s32)0) {
                    t11 = (u32)sub_277C90(*G<u32>(r4 + 0x10), 0, r2, r3, f0, f1, 0, 0, f2, f3);
                    *G<u32>(r4 + 0x10) = r6;
                    t12 = *G<u8>(r4 + 8);
                    *G<u8>(r4 + 4) = r6;
                    if (t12 == 0) { t13 = (u32)sub_27BA64(((t12 == 0) ? r5 : t12)); }
                    if (t12 == 0) { t14 = xr.r1; }
                    r0 = ((t12 == 0) ? t13 : ((t12 == 0) ? r5 : t12));
                    r1 = t14;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_279f48;
                }
            }
            t15 = *G<u32>(r4 + 0x18);
            t16 = *G<u32>(r4 + 0x1c);
            r0 = (((s32)t16 < (s32)t15) ? 1 : t15);
            r1 = t16;
            if ((s32)t16 < (s32)t15) goto L_279f4c;
        }
    }
L_279f48:
    r0 = 0;
L_279f4c:
    return r0;
}

// 0x279f50: machine-generated draft
// not decompiled yet: sub_276FC4, sub_2774F8, sub_277564, sub_2A21B8, sub_2FF2E4

// 0x27a0dc: machine-generated draft
GFUNC(0x27a0dc, u32, sub_27A0DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x28);
    t2 = (t1 & 0xffffe1ff) | (0x1e00 & (((((t1 & 0x1e00) >> 9) | lslr(1, r1)) & 0xff) << 9));
    *G<u32>(r0 + 0x28) = t2;
    *G<u32>((r0 + (r1 << 2)) + 0x30) = r2;
    return r0 + (r1 << 2);
}

// 0x27a11c: machine-generated draft
GFUNC(0x27a11c, u32, sub_27A11C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x2c) = (0x1e00000 & (r1 << 0x15)) | (*G<u32>(r0 + 0x2c) & 0xfe1fffff);
    return r0;
}

// 0x27a138: machine-generated draft
GFUNC(0x27a138, u32, sub_27A138, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x2c) = (*G<u32>(r0 + 0x2c) & 0xffe0001f) | (r1 << 5);
    return r0;
}

// 0x27a154: machine-generated draft
GFUNC(0x27a154, u32, sub_27A154, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x2c) = (r1 & 0x1f) | (*G<u32>(r0 + 0x2c) & 0xffffffe0);
    return r0;
}

// 0x27a16c: machine-generated draft
GFUNC(0x27a16c, u32, sub_27A16C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x28) = ((*G<u32>(r0 + 0x28) & 0xfffffeff) & 0xffffff01) | (r1 << 1);
    return r0;
}

// 0x27a184: machine-generated draft
GFUNC(0x27a184, u32, sub_27A184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u16>(r0);
    t2 = *G<u16>(r1);
    r2 = t1;
    r3 = t2;
    if (t1 == t2) {
        t3 = *G<u16>(r0 + 2);
        t4 = *G<u16>(r1 + 2);
        r0 = ((t3 == t4) ? 1 : t3);
        r1 = t4;
        if (t3 == t4) goto L_27a1ac;
    }
    r0 = 0;
L_27a1ac:
    return r0;
}

// 0x27a1b0: machine-generated draft
GFUNC(0x27a1b0, u32, sub_27A1B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t7{};
    *G<u32>(r0) = 0x4d1300;
    t1 = *G<u32>(r0 + 0x14);
    r4 = r0;
    r1 = t1;
    r0 = 0x4d1300;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 8);
        r0 = t2;
        if (t2 == 0) {
            t4 = *G<u32>(*G<u32>(r4 + 4));
            t7 = vcallx(t4, 1, r1, *G<u32>(*G<u32>(t4) + 4), r3, f0, f1);
            r0 = t7;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(r4 + 0x14) = 0;
    *G<u32>(r4 + 0x18) = 0;
    return r4;
}

// 0x27a204: machine-generated draft
// not decompiled yet: sub_2789A0, sub_278C70, sub_278EA0, sub_27993C
GFUNC(0x27a204, u32, sub_27A204, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t2{}, t4{}, t5{}, t6{}, t8{};
    const Frame fr(168);   // 168 bytes of locals
    t1 = (u32)(s32)*G<s8>(r0 + 0x18);
    *G<u32>(fr + 0) = t1;
    t2 = *G<u32>(r0 + 0x14);
    t4 = (u32)sub_278EA0(fr + 0x60, 0x1e, *G<u8>(r0 + 0x10), t2, f0, f1, *G<u32>(fr + 0));
    t5 = (u32)(s32)*G<s8>(r0 + 0x18);
    *G<u32>(fr + 0) = t5;
    t6 = *G<u32>(r0 + 0x14);
    t8 = (u32)sub_27993C(fr + 8, 0x2c, *G<u8>(r0 + 0x10), t6, 0.0f, 0.0f, *G<u32>(fr + 0));
    t10 = (u32)sub_278C70(*G<u8>(r0 + 0x10), fr + 0x60, 0, 0, 0.0f, 0.0f);
    r4 = r0;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r0 = t10;
    if (t10 == 0) {
        *G<u32>(fr + 0) = *G<u32>(r4 + 0x20);
        t12 = *G<u32>(r4 + 0x1c);
        t14 = (u32)sub_2789A0(r4, *G<u8>(r4 + 0x10), fr + 8, t12, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        t15 = (u32)(s32)*G<s8>(r4 + 8);
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x27a288: machine-generated draft
GFUNC(0x27a288, u32, sub_27A288, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{};
    float t2{}, t3{};
    const Frame fr(40, 32);   // 8 bytes of locals, 8 stack arguments
    *G<u32>(fr + 8) = a4;
    *G<u32>(fr + 12) = a5;
    *G<u32>(fr + 16) = a6;
    *G<u32>(fr + 20) = a7;
    *G<u32>(fr + 24) = a8;
    *G<u32>(fr + 28) = a9;
    *G<u32>(fr + 32) = a10;
    *G<u32>(fr + 36) = a11;
    t1 = *G<u32>(fr + 8);
    t2 = *G<float>(fr + 0xc);
    t3 = *G<float>(fr + 0x10);
    *G<u32>(r0 + 4) = r1;
    *G<u8>(r0 + 8) = 1;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0) = 0x4d1388;
    *G<u8>(r0 + 0x10) = r2;
    *G<u32>(r0 + 0x14) = r3;
    *G<u8>(r0 + 0x18) = t1;
    *G<float>(r0 + 0x1c) = t2;
    *G<float>(r0 + 0x20) = t3;
    return r0;
}

// 0x27a2dc: machine-generated draft
// not decompiled yet: sub_27993C
GFUNC(0x27a2dc, u32, sub_27A2DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t4{}, t5{}, t8{}, t9{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = (u32)(s32)*G<s8>(r0 + 0x3c);
    *G<u32>(fr + 0) = t1;
    t2 = *G<u32>(r0 + 0x38);
    t4 = (u32)sub_27993C(fr + 0x10, 0x2c, *G<u8>(r0 + 0x34), t2, f0, f1, *G<u32>(fr + 0));
    t5 = *G<u8>(r0 + 0x34);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t8 = vcallx(r0, 3, t5, fr + 0x10, *G<u32>(*G<u32>(r0) + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t9 = (u32)(s32)*G<s8>(r0 + 0x28);
    return t9;
}

// 0x27a338: machine-generated draft
// not decompiled yet: sub_3D4ECC
GFUNC(0x27a338, u32, sub_27A338, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t3{};
    const Frame fr(24, 4);   // 20 bytes of locals, 1 stack arguments
    *G<u32>(fr + 20) = a4;
    t1 = *G<u32>(fr + 0x14);
    t3 = (u32)sub_3D4ECC(r0, r1, *G<u32>(0x59e9cc), 0);
    *G<u32>(t3) = 0x4d13ac;
    *G<u32>(t3 + 0x30) = *G<u32>(0x59e9cc);
    *G<u32>(t3) = 0x4d142c;
    *G<u8>(t3 + 0x34) = r2;
    *G<u32>(t3 + 0x38) = r3;
    *G<u8>(t3 + 0x3c) = t1;
    return t3;
}

// 0x27a38c: machine-generated draft
GFUNC(0x27a38c, u32, sub_27A38C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x59e98c;
}

// 0x27a398: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_27BA64, sub_31FE98, sub_31FF9C, sub_320024
EXTRA_RESULTS(0x27a398, 2)
GFUNC(0x27a398, u32, sub_27A398, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t23{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t10{}, t21{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    t1 = *G<u32>(0x4cd850);
    *G<u32>(fr + 8) = t1;
    t2 = *G<u32>(t1 - 0x30);
    *G<u32>((fr + 8) + t2) = *G<u32>(0x4cd85c);
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    t4 = (u32)sub_320024(fr + 0xc, r1, 1, 0, f0, f1);
    r7 = r0;
    r5 = r2;
    r8 = 0;
    r3 = 0;
    r9 = fr + 8;
    r4 = 1;
    r1 = 0;
    r14 = 0;
    r6 = t4;
    r0 = t4 & 0x80000000;
    r2 = 0;
    if (!((s32)(t4 & 0x80000000) < 0)) {
        t5 = (u32)sub_31FF9C(r9 + 4, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t6 = *G<u32>(fr + 0xc);
        r1 = 0;
        r0 = t6 & 0xfffffffe;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t5;
        if ((t6 & 0xfffffffe) != 0) {
            t7 = *G<u32>(fr + 0xc);
            if ((t7 & 1) != 0) { t8 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
            if ((t7 & 1) != 0) { t10 = xr.s0; }
            t12 = (u32)sub_31FE98(*G<u32>(fr + 0xc) & 0xfffffffe, 0, r2, r3, (((t7 & 1) != 0) ? t10 : f0), f1, 0, 0, f2, f3);
            *G<u32>(fr + 0xc) = r8;
            r0 = t12;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        r0 = r6 & 0x80000000;
        if (!((s32)(r6 & 0x80000000) < 0)) goto L_27a474;
    }
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    if (r7 == 0) { t13 = (u32)sub_27BA64(((r7 == 0) ? r6 : 0)); }
    if (r7 == 0) { t14 = xr.r1; }
    r0 = ((r7 == 0) ? t13 : ((r7 == 0) ? r6 : 0));
    r1 = ((r7 == 0) ? t14 : 0);
    r4 = 0;
L_27a474:
    if (r5 != 0) { *G<u8>(r5) = r4; }
    t15 = *G<u32>(fr + 0xc);
    t16 = *G<u32>(fr + 4);
    t17 = *G<u32>(fr + 0);
    r0 = t15 & 0xfffffffe;
    r4 = t16;
    r5 = t17;
    if ((t15 & 0xfffffffe) != 0) {
        t18 = *G<u32>(fr + 0xc);
        if ((t18 & 1) != 0) { t19 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
        if ((t18 & 1) != 0) { t21 = xr.s0; }
        t23 = (u32)sub_31FE98(*G<u32>(fr + 0xc) & 0xfffffffe, 0, r2, r3, (((t18 & 1) != 0) ? t21 : f0), f1, 0, 0, f2, f3);
        *G<u32>(fr + 0xc) = r8;
        r0 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return (xr.r1 = r4, r5);
}

// 0x27a4c0: machine-generated draft
// not decompiled yet: sub_279F50, sub_2A5C4C, sub_2FF2E4

// 0x27a5a8: machine-generated draft
// not decompiled yet: sub_276D3C, sub_2799DC, sub_27ACEC, sub_31C1A4, sub_3DDA78
GFUNC(0x27a5a8, u32, sub_27A5A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_27a5a8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_31C1A4(r0, r1, 0x50, r3);
    cnd_27a5a8 = r3 == 0;
    r5 = r0;
    r6 = r2;
    r4 = r3;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    if (!(cnd_27a5a8)) {
        t2 = (u32)sub_27ACEC(r0);
        *G<u32>(fr + 0) = t2;
        t3 = (u32)sub_2799DC(r5, fr + 0, r4, 0, f0, f1, 0, 0, f2, f3);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t4 = (u32)sub_27ACEC(r0);
        t5 = (u32)sub_3DDA78(r5, (u32)(u16)t4 + 0x64, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = *G<u32>(0x5aeb80 + (r6 << 2));
    return sub_276D3C(r5, 4, ((*G<u16>(t6) == 0x2e) ? (t6 + 2) : t6), r3, f0, f1);
}

// 0x27a610: machine-generated draft
// not decompiled yet: sub_276D3C
GFUNC(0x27a610, u32, sub_27A610, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = *G<u32>(0x5aeb80 + (r1 << 2));
    return sub_276D3C(r0, 4, ((*G<u16>(t1) == 0x2e) ? (t1 + 2) : t1), r3, f0, f1);
}

// 0x27a630: machine-generated draft
// not decompiled yet: sub_276D3C
GFUNC(0x27a630, u32, sub_27A630, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    return sub_276D3C(r0 + 4, 8, r1, r3, f0, f1);
}

// 0x27a640: machine-generated draft
GFUNC(0x27a640, u32, sub_27A640, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x28);
    t2 = ((r1 == 0) ? (((r1 != 0) ? (t1 | 1) : t1) & 0xfffffffe) : ((r1 != 0) ? (t1 | 1) : t1));
    *G<u32>(r0 + 0x28) = t2;
    return r0;
}

// 0x27a658: machine-generated draft
// not decompiled yet: sub_27A0DC, sub_27A11C, sub_27A138, sub_27A154, sub_27A16C, sub_3DD984, sub_41C6A0, sub_41C6B4
GFUNC(0x27a658, u32, sub_27A658, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t5{}, t7{}, t9{};
    bool cnd_27a6f0{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    *G<u32>(r0 + 0x14) = t1;
    *G<u32>(r0 + 0x18) = t2;
    *G<u32>(r0 + 0x24) = *G<u32>(r1 + 8);
    t5 = (u32)sub_27A16C(r0, *G<u8>(r1 + 0xd));
    t7 = (u32)sub_27A154(r0, *G<u8>(r1 + 0x20));
    t9 = (u32)sub_27A138(r0, *G<u8>(r1 + 0xe));
    t11 = (u32)sub_27A11C(r0, *G<u8>(r1 + 0xc));
    r6 = r1;
    r7 = r0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r4 = 0;
    r0 = t11;
    r1 = 0;
L_27a6a8:
    t12 = (u32)sub_41C6A0(r6, r4 & 0xff);
    r5 = r4 & 0xff;
    r1 = r4 & 0xff;
    r0 = t12;
    r2 = 0;
    r14 = 0;
    if (t12 != 0) {
        t13 = (u32)sub_41C6B4(r6, r1);
        t14 = (u32)sub_27A0DC(r7, r5, t13);
        r0 = t14;
        r14 = 0;
        r2 = t13;
        r1 = r5;
        r3 = 0;
    } else {
        t15 = (u32)sub_3DD984(r7, r1);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_27a6f0 = (s32)(r4 + 1) < (s32)4;
    r4 = r4 + 1;
    if (cnd_27a6f0) goto L_27a6a8;
    return r0;
}

// 0x27a700: machine-generated draft
// not decompiled yet: sub_278054, sub_322234
GFUNC(0x27a700, u32, sub_27A700, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_322234(r0, 0x6c);
    t3 = (u32)sub_278054(r0);
    *G<u8>(r0 + 0xd) = 4;
    *G<u8>(r0 + 0x20) = 0;
    return 0;
}

// 0x27a72c: machine-generated draft
// not decompiled yet: sub_27988C, sub_27991C
GFUNC(0x27a72c, u32, sub_27A72C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    t2 = (u32)sub_27991C(fr + 0, (*G<u32>(r0 + 0xc) << 0x15) >> 0x16);
    t4 = (u32)sub_27988C(fr + 0, (*G<u32>(r0 + 0xc) << 0xe) >> 0x19);
    return *G<u32>(fr + 0);
}

// 0x27a764: machine-generated draft
// not decompiled yet: sub_278160, sub_2789A0, sub_278C70, sub_27AE6C, sub_27AF1C, sub_316FE0, sub_3D4F68, sub_3D5B78, sub_3D9DA0, sub_3DA850

// 0x27a7c4: machine-generated draft
// not decompiled yet: sub_278160, sub_2789A0, sub_278C70, sub_316FE0, sub_3D4F68, sub_3D5B78, sub_3DA850

// 0x27a900: machine-generated draft
GFUNC(0x27a900, u32, sub_27A900, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0x800000;
    return r0;
}

// 0x27a91c: machine-generated draft
GFUNC(0x27a91c, u32, sub_27A91C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(t1 + 0x34);
    r1 = t1;
    r2 = t2;
    r0 = ((t2 == 0) ? 0 : r0);
    if (t2 != 0) {
        t3 = *G<u32>(r1 + 0x40);
        t4 = *G<u32>(r0 + 8);
        t5 = *G<u16>(t3 + 0x16);
        r1 = t3 + t5;
        r0 = (t3 + t5) + (t4 << 4);
        r2 = t5;
    }
    return r0;
}

// 0x27a948: machine-generated draft
// not decompiled yet: sub_278030, sub_3DD8B4
GFUNC(0x27a948, u32, sub_27A948, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{};
    bool cnd_27a958{};
    t1 = (u32)sub_278030(r0);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r0 = t1;
L_27a958:
    t2 = (u32)sub_3DD8B4((r5 + ((r4 + (r4 << 3)) << 1)) + 0x50);
    cnd_27a958 = (s32)(r4 + 1) < (s32)4;
    r0 = t2;
    r1 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_27a958) goto L_27a958;
    return r0;
}

// 0x27a978: machine-generated draft
GFUNC(0x27a978, u32, sub_27A978, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0;
    return r0;
}

// 0x27a984: machine-generated draft
GFUNC(0x27a984, u32, sub_27A984, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0) >> 0x12;
}

// 0x27a990: machine-generated draft
// not decompiled yet: sub_27A984, sub_27AE2C, sub_27AE5C, sub_27B044
GFUNC(0x27a990, u32, sub_27A990, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t6{}, t7{};
    t1 = (u32)sub_27B044(r1);
    t2 = (u32)sub_27A984(r1);
    t3 = (u32)sub_27AE5C((r0 + ((t1 + (t1 << 3)) << 3)) + 8, t2);
    t6 = vcall(t3, 0, *G<u32>(*G<u32>(t3)), r2, r3);
    t7 = (u32)sub_27AE2C(t6);
    return ((t7 != 0) ? t3 : 0);
}

// 0x27a9f0: machine-generated draft
// not decompiled yet: sub_27A764
GFUNC(0x27a9f0, u32, sub_27A9F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_27A764(r0, r1, 0, 0, f0, f1);
    t2 = *G<u32>((r0 + ((r1 + (r1 << 3)) << 3)) + 0x3c);
    r3 = 0;
    r5 = r0;
    r6 = r1;
    r2 = 0;
    r14 = 0;
    r4 = t1;
    r0 = t2;
    r1 = 0;
    if (t2 != 0) {
        t3 = (u32)sub_27A764(r5, r6, 1, 0, f0, f1);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t3;
        r14 = 0;
        r4 = ((r4 == 0) ? t3 : r4);
    }
    return r4;
}

// 0x27aa44: machine-generated draft
// not decompiled yet: sub_2777D0, sub_278160, sub_279D20, sub_279D98, sub_279DFC, sub_279E9C, sub_27AF1C, sub_27B964, sub_316FE0, sub_3DD298

// 0x27ab94: machine-generated draft
// not decompiled yet: sub_27B270, sub_41BE40
GFUNC(0x27ab94, u32, sub_27AB94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f1{};
    u32 t1{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t10{}, t11{};
    bool cnd_27ac04{};
    t1 = (u32)sub_41BE40(r0, r1, r2, r3, f0);
    t2 = *G<u32>(r1 + 0x10);
    t3 = *G<u32>(r1 + 0x14);
    t4 = *G<u32>(r1 + 8);
    r4 = r1;
    r6 = r2;
    r0 = t3 - t2;
    r3 = t4;
    r12 = t3;
    r14 = 0;
    r5 = (u32)((s32)((t2 + (t1 << 3)) - t2) >> 3);
    r1 = 1 + (u32)((s32)(t3 - t2) >> 3);
    r2 = 1;
    if ((1 + (u32)((s32)(t3 - t2) >> 3)) > t4) {
        t5 = (u32)sub_27B270(r4, (u32)((s32)r0 >> 3) + 1, 0, r3, f0, f1);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = *G<u32>(r4 + 0x14);
    t7 = *G<u32>(r4 + 0x10);
    r0 = 0;
    r1 = (u32)((s32)(t6 - t7) >> 3) - r5;
    r12 = ((((u32)((s32)(t6 - t7) >> 3) - r5) > 0) ? 0xfffffff8 : r12);
    if (((u32)((s32)(t6 - t7) >> 3) - r5) > 0) {
    L_27ac04:
        t8 = *G<u32>(r4 + 0x10);
        t9 = *G<u32>(r4 + 0x14);
        t10 = *G<float>(t8 + (r12 + (((u32)((s32)(t9 - t8) >> 3) - r0) << 3)));
        t11 = *G<float>((t8 + (r12 + (((u32)((s32)(t9 - t8) >> 3) - r0) << 3))) + 4);
        *G<float>(t8 + (((u32)((s32)(t9 - t8) >> 3) - r0) << 3)) = t10;
        *G<float>((t8 + (((u32)((s32)(t9 - t8) >> 3) - r0) << 3)) + 4) = t11;
        cnd_27ac04 = r1 > (r0 + 1);
        r2 = t8 + (r12 + (((u32)((s32)(t9 - t8) >> 3) - r0) << 3));
        r3 = t8 + (((u32)((s32)(t9 - t8) >> 3) - r0) << 3);
        r7 = r12 + (((u32)((s32)(t9 - t8) >> 3) - r0) << 3);
        f0 = t10;
        f1 = t11;
        r0 = r0 + 1;
        if (cnd_27ac04) goto L_27ac04;
    }
    *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) + 8;
    t13 = *G<u32>(r4 + 0x10);
    t14 = *G<u32>(r6);
    t15 = *G<u32>(r6 + 4);
    *G<u32>(t13 + (r5 << 3)) = t14;
    *G<u32>((t13 + (r5 << 3)) + 4) = t15;
    return t13 + (r5 << 3);
}

// 0x27ac50: machine-generated draft
GFUNC(0x27ac50, u32, sub_27AC50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = ((r1 << 0xe) >> 0xe) | ((*G<u32>(r0) >> 0x12) << 0x12);
    return r0;
}

// 0x27ac70: machine-generated draft
// not decompiled yet: sub_316C94
GFUNC(0x27ac70, u32, sub_27AC70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0);
    r1 = t1;
    r3 = t2;
    r2 = 0x15180;
    r0 = t2;
    if ((s32)t1 >= (s32)0) {
        return sub_316C94(r0, r1, r2, 0);
    }
    t3 = r1;
    t4 = (((r0 + 0xfffeae81) < r0) ? 0 : 1);
    return sub_316C94(r0 - 0x1517f, (t3 - 0) - t4, r2, 0);
}

// 0x27acac: machine-generated draft
GFUNC(0x27acac, u32, sub_27ACAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u16>(r1);
    *G<u32>(r0 + 4) = ((t1 & 0xffff8fff) & 0xfffff01f) | (0xffe07fff & (t2 << 5));
    t4 = (0x9fffffff & (*G<u16>(r1 + 2) << 0xf)) | (((((t1 & 0xffff8fff) & 0xfffff01f) | (0xffe07fff & (t2 << 5))) & 0xe03fffff) & 0xffc07fff);
    *G<u32>(r0 + 4) = t4;
    return r0;
}

// 0x27acec: machine-generated draft
// not decompiled yet: sub_27988C, sub_27991C, sub_3DC5E0, sub_3DCEB4
GFUNC(0x27acec, u32, sub_27ACEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_3DC5E0(r0 + 4);
    t2 = (u32)sub_27988C(fr + 0, t1 - 1);
    t3 = (u32)sub_3DCEB4(r0 + 0xc);
    t4 = (u32)sub_27991C(fr + 0, t3 - 0x64);
    return *G<u32>(fr + 0);
}

// 0x27ad24: machine-generated draft
GFUNC(0x27ad24, u32, sub_27AD24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = (0x1c & (r1 << 2)) | (*G<u32>(r0 + 4) & 0xffffffe3);
    return r0;
}

// 0x27ad40: machine-generated draft
// not decompiled yet: sub_2A741C

// 0x27adec: machine-generated draft
GFUNC(0x27adec, u32, sub_27ADEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = ((*G<u32>(r0) << 0xe) >> 0xe) | (r1 << 0x12);
    return r0;
}

// 0x27ae04: machine-generated draft
GFUNC(0x27ae04, u32, sub_27AE04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = (r1 & 3) | (*G<u32>(r0 + 4) & 0xfffffffc);
    return r0;
}

// 0x27ae1c: machine-generated draft
GFUNC(0x27ae1c, u32, sub_27AE1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x27ae2c: machine-generated draft
GFUNC(0x27ae2c, u32, sub_27AE2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x28) & 1;
}

// 0x27ae38: machine-generated draft
GFUNC(0x27ae38, u32, sub_27AE38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 8);
    t3 = *G<u32>(t1 + 0x2c);
    return (t3 + *G<u16>(t3 + 0x16)) + (((t2 + (t2 << 1)) + (t2 << 4)) << 3);
}

// 0x27ae5c: machine-generated draft
GFUNC(0x27ae5c, u32, sub_27AE5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0xc) + ((r1 + (r1 << 1)) << 2);
}

// 0x27ae6c: machine-generated draft
// not decompiled yet: sub_2A21B8, sub_2FF2E4, sub_3DC9BC

// 0x27af1c: machine-generated draft
// not decompiled yet: sub_2A21B8, sub_2FF2E4, sub_3DC0A0

// 0x27afcc: machine-generated draft
// not decompiled yet: sub_3DA860, sub_3DA86C
GFUNC(0x27afcc, u32, sub_27AFCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 8);
    r4 = r0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
        t2 = (u32)sub_3DA860(r0);
        t3 = *G<u32>(r4 + 0x10);
        *G<u32>(r4 + 0x14) = t2;
        r0 = t2;
        r14 = 0;
        r1 = t3;
        if (t3 == 0) {
            t5 = *G<u32>(*G<u32>(r4));
            t8 = vcall(t5, 0, r0, 0x20, t5);
            *G<u32>(r4 + 0x10) = t8;
            r1 = 0;
            r0 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t9 = *G<u32>(r4 + 8);
        t10 = *G<u32>(r4 + 0x10);
        return sub_3DA86C(r4 + 0x18, t10, *G<u32>(r4 + 0x14), t9);
    }
    return r0;
}

// 0x27b034: machine-generated draft
GFUNC(0x27b034, u32, sub_27B034, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0);
    return ((t1 != 0) ? 1 : t1);
}

// 0x27b044: machine-generated draft
GFUNC(0x27b044, u32, sub_27B044, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 4) & 3;
}

// 0x27b050: machine-generated draft
// not decompiled yet: sub_27AFCC, sub_27B034, sub_27B044, sub_27B1D4, sub_3DA0C4, sub_3DA144
GFUNC(0x27b050, u32, sub_27B050, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t30{}, t4{}, t5{}, t8{}, t9{};
    float t31{}, t6{}, t7{};
    bool cnd_27b0b0{}, cnd_27b0f4{};
    t1 = *G<u32>(r0 + 0xac);
    t2 = *G<u32>(r0 + 0xa8);
    r5 = r0;
    r6 = r1;
    r4 = 0;
    r0 = t1 - t2;
    r1 = t2;
    if (0 < (u32)((s32)(t1 - t2) >> 3)) {
    L_27b074:
        t3 = (u32)sub_27B044(r1 + (r4 << 3));
        r0 = t3;
        r14 = 0;
        if (t3 == r6) {
            t4 = *G<u32>(r5 + 0xa8);
            t5 = *G<u32>(r5 + 0xac);
            r0 = (t4 + (r4 << 3)) + 8;
            r1 = r5 + 0x98;
            r3 = t5;
            r2 = t4 + (r4 << 3);
            r7 = (t4 + (r4 << 3)) + 8;
            r12 = t4 + (r4 << 3);
            if (t5 != ((t4 + (r4 << 3)) + 8)) {
            L_27b0b0:
                t6 = *G<float>(r0);
                t7 = *G<float>(r0 + 4);
                *G<float>(r2) = t6;
                *G<float>(r2 + 4) = t7;
                t8 = *G<u32>(r1 + 0x14);
                cnd_27b0b0 = t8 != (r0 + 8);
                f0 = t6;
                f1 = t7;
                r0 = r0 + 8;
                r3 = t8;
                r2 = r2 + 8;
                if (cnd_27b0b0) goto L_27b0b0;
            }
            t9 = *G<u32>(r1 + 0x10);
            *G<u32>(r1 + 0x14) = t9 + (((u32)((s32)(r3 - t9) >> 3) - (u32)((s32)(r7 - r12) >> 3)) << 3);
            t10 = (u32)sub_27B1D4(r1, 0, 0, r3 - t9, f0, f1);
            r0 = t10;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r14 = 0;
            r4 = r4 - 1;
        }
        t11 = *G<u32>(r5 + 0xac);
        t12 = *G<u32>(r5 + 0xa8);
        cnd_27b0f4 = (r4 + 1) < (u32)((s32)(t11 - t12) >> 3);
        r0 = t11 - t12;
        r1 = t12;
        r4 = r4 + 1;
        if (cnd_27b0f4) goto L_27b074;
    }
    if (r6 == 0) goto L_27b164;
    if (r6 == 1) {
        t13 = (u32)sub_27B034(r5 + 0x50);
        r4 = r5 + 0x50;
        r0 = t13;
        r14 = 0;
        if (t13 != 0) {
            t14 = (u32)sub_27AFCC(r4, 0, 0, 0, f0);
            t15 = *G<u32>(r4 + 0x20);
            if (t15 != 0) { t16 = *G<u32>(r4 + 0x2c); }
            if (t15 != 0) { t17 = *G<u32>(((t15 != 0) ? t16 : t15) + 8); }
            t18 = (u32)sub_3DA144(r4, 0, 0, 0, 0.0f);
            t19 = *G<u32>(r4 + 0x2c);
            *G<u32>(t19 + 8) = ((t15 != 0) ? t17 : ((t15 == 0) ? 0 : r5));
            r0 = t19;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = ((t15 != 0) ? t17 : ((t15 == 0) ? 0 : r5));
        }
    }
L_27b160:
    return r0;
L_27b164:
    t20 = (u32)sub_27B034(r5 + 8);
    r4 = r5 + 8;
    r0 = t20;
    r14 = 0;
    if (t20 == 0) goto L_27b160;
    t21 = (u32)sub_27AFCC(r4, 0, 0, 0, f0);
    t22 = *G<u32>(r4 + 0x20);
    if (t22 != 0) { t23 = *G<u32>(r4 + 0x2c); }
    if (t22 != 0) { t24 = *G<u32>(((t22 != 0) ? t23 : t22) + 8); }
    t25 = (u32)sub_3DA144(r4, 0, 0, 0, 0.0f);
    *G<u32>(*G<u32>(r4 + 0x2c) + 8) = ((t22 != 0) ? t24 : ((t22 == 0) ? 0 : r5));
    t30 = vcall(*G<u32>(0x5b1d4c), 4);
    t31 = xr.s0;
    r0 = t30;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t31;
    r5 = ((t22 != 0) ? t24 : ((t22 == 0) ? 0 : r5));
    if (t30 == 0) goto L_27b160;
    return sub_3DA0C4(r4, 0, 0, 0, f0);
}

// 0x27b1d4: machine-generated draft
// not decompiled yet: sub_27B270, sub_27B964
GFUNC(0x27b1d4, u32, sub_27B1D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_27b224{};
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x10);
    t3 = *G<u32>(r0 + 4);
    t4 = *G<u32>(r0 + 8);
    r4 = r0;
    r1 = t1 - t2;
    r5 = t2;
    r2 = t4 - (u32)((s32)(t1 - t2) >> 3);
    r0 = t3;
    if ((t4 - (u32)((s32)(t1 - t2) >> 3)) >= (t3 << 1)) {
        r2 = (u32)((s32)r1 >> 3);
        if ((u32)((s32)r1 >> 3) != 0) goto L_27b260;
        t5 = *G<u32>(r4 + 0xc);
        r2 = t5;
        if (t5 > r0) goto L_27b260;
        if (r5 != 0) {
            r0 = 0;
            if (0 < (u32)((s32)r1 >> 3)) {
            L_27b224:
                cnd_27b224 = (r0 + 1) < (u32)((s32)r1 >> 3);
                r0 = r0 + 1;
                if (cnd_27b224) goto L_27b224;
            }
            t6 = (u32)sub_27B964();
            t7 = *G<u32>(t6);
            t10 = vcall(t7, 1, r5, *G<u32>(*G<u32>(t7) + 4), r3);
            *G<u32>(r4 + 0x14) = 0;
            *G<u32>(r4 + 0x10) = 0;
            *G<u32>(r4 + 8) = 0;
            r0 = 0;
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
    }
    return r0;
L_27b260:
    t11 = (u32)sub_27B270(r4, (u32)((s32)r1 >> 3), 0, r3, f0, f1);
    return t11;
}

// 0x27b270: machine-generated draft
// not decompiled yet: sub_27B964
GFUNC(0x27b270, u32, sub_27B270, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{};
    float t15{}, t16{};
    bool cnd_27b270{}, cnd_27b304{}, cnd_27b348{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 0xc);
    t3 = *G<u32>(r0 + 8);
    if (t3 == (((t1 < t2) && ((t1 + r1) < t2)) ? t2 : (t1 + r1))) { t4 = *G<u32>(r0 + 0x10); }
    t5 = ((t3 == (((t1 < t2) && ((t1 + r1) < t2)) ? t2 : (t1 + r1))) ? t4 : t3);
    t6 = ((t3 == (((t1 < t2) && ((t1 + r1) < t2)) ? t2 : (t1 + r1))) ? (t5 + (r1 << 3)) : t5);
    cnd_27b270 = t3 == (((t1 < t2) && ((t1 + r1) < t2)) ? t2 : (t1 + r1));
    r4 = r0;
    r7 = r1;
    r5 = (((t1 < t2) && ((t1 + r1) < t2)) ? t2 : (t1 + r1));
    r1 = t1;
    r0 = t6;
    if (!(cnd_27b270)) {
        r8 = 0;
        r6 = 0;
        if (r5 != 0) {
            t7 = (u32)sub_27B964();
            t11 = vcall(*G<u32>(t7), 0, r5 << 3, 0x20);
            t12 = *G<u32>(r4 + 0x14);
            t13 = *G<u32>(r4 + 0x10);
            r0 = t12 - t13;
            r14 = 0;
            r1 = t13;
            r2 = 0;
            r3 = 0;
            r8 = t11;
            r6 = (((u32)((s32)(t12 - t13) >> 3) > r7) ? r7 : (u32)((s32)(t12 - t13) >> 3));
            if ((((u32)((s32)(t12 - t13) >> 3) > r7) ? r7 : (u32)((s32)(t12 - t13) >> 3)) != 0) {
                r2 = r8;
                r1 = r6;
                r0 = 0;
            L_27b304:
                t14 = *G<u32>(r4 + 0x10);
                t15 = *G<float>(t14 + (r0 << 3));
                t16 = *G<float>((t14 + (r0 << 3)) + 4);
                *G<float>(r2) = t15;
                *G<float>(r2 + 4) = t16;
                cnd_27b304 = r1 != 1;
                r12 = t14 + (r0 << 3);
                r3 = r2;
                r1 = r1 - 1;
                f0 = t15;
                f1 = t16;
                r2 = r2 + 8;
                r0 = r0 + 1;
                if (cnd_27b304) goto L_27b304;
            }
        }
        t17 = *G<u32>(r4 + 0x10);
        r7 = t17;
        if (t17 != 0) {
            t18 = *G<u32>(r4 + 0x14);
            r0 = 0;
            r1 = t18 - r7;
            if (0 < (u32)((s32)(t18 - r7) >> 3)) {
            L_27b348:
                cnd_27b348 = (r0 + 1) < (u32)((s32)r1 >> 3);
                r0 = r0 + 1;
                if (cnd_27b348) goto L_27b348;
            }
            t19 = (u32)sub_27B964();
            t20 = *G<u32>(t19);
            t23 = vcall(t20, 1, r7, *G<u32>(*G<u32>(t20) + 4), r3);
            *G<u32>(r4 + 0x14) = 0;
            *G<u32>(r4 + 0x10) = 0;
            *G<u32>(r4 + 8) = 0;
            r0 = 0;
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
        *G<u32>(r4 + 8) = r5;
        *G<u32>(r4 + 0x10) = r8;
        r0 = r8 + (r6 << 3);
    }
    *G<u32>(r4 + 0x14) = r0;
    return r0;
}

// 0x27b394: machine-generated draft
// not decompiled yet: sub_27A9F0, sub_27AA44, sub_27B034, sub_27B050
GFUNC(0x27b394, u32, sub_27B394, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_27B034((r0 + ((r1 + (r1 << 3)) << 3)) + 8);
    r4 = r1;
    r5 = r0;
    r6 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_27B050(r5, r4, 0, 0, f0, f1);
        t3 = (u32)sub_27AA44(r4, 0, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = ((t3 != 0) ? 0xd : t3);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) goto L_27b400;
        t4 = (u32)sub_27A9F0(r5, r4, 0, 0, f0, f1);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t4;
        if (t4 != 0) goto L_27b400;
        *G<u8>((r5 + r4) + 6) = 0;
        r1 = r5 + r4;
        r0 = 0;
    }
    r0 = r6;
L_27b400:
    return r0;
}

// 0x27b404: machine-generated draft
// not decompiled yet: sub_27AB94, sub_27AC50, sub_27AC70, sub_27ACAC, sub_27ACEC, sub_27AD24, sub_27AD40, sub_27ADEC, sub_27AE04, sub_27AE1C, sub_27AE2C, sub_27AE38, sub_27AE5C, sub_27AE6C, sub_27AF1C, sub_27AFCC, sub_27B034, sub_27B050, sub_3D68A8, sub_3D9BC4, sub_3D9EE8, sub_3DA5A4, sub_3DC8D0
GFUNC(0x27b404, u32, sub_27B404, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_27b5f8{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u8>(r0 + 5) = 0;
    t1 = (u32)sub_27B034((r0 + ((r1 + (r1 << 3)) << 3)) + 8);
    r6 = r0;
    r5 = r1;
    r4 = r0 + ((r1 + (r1 << 3)) << 3);
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_27B034(r4 + 8);
        if (t2 != 0) { t3 = *G<u8>((r6 + r5) + 6); }
        t4 = (((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) ? 0xffffffff : ((t2 != 0) ? t3 : t2));
        r0 = t4;
        r14 = 0;
        r7 = r6 + r5;
        if (!((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0))) {
            t5 = (u32)sub_27B050(r6, r5, 0, 0, f0, f1);
            t6 = (u32)sub_27AF1C(r5, 0, 0, 0, 0.0f, 0.0f);
            t7 = (u32)sub_3D9EE8(r4 + 8, r5, t6, 0, 0.0f, 0.0f);
            t8 = (u32)sub_27AFCC(r4 + 8, 0, 0, 0, 0.0f);
            t9 = *G<u32>(r4 + 0x3c);
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r9 = ((t9 != 0) ? (r4 + 8) : (r4 + 8));
            r8 = t7;
            r10 = 1;
            if (t9 != 0) {
                t10 = (u32)sub_27AE6C(r5, 0, r2, r3, f0);
                t11 = (u32)sub_3D9BC4(r9, r5, t10, 0, 0.0f, 0.0f);
                r0 = t11;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r8 = ((t11 != 0) ? t11 : r8);
                if (t11 != 0) goto L_27b4c8;
            }
            if (r8 == 0) goto L_27b4e8;
        L_27b4c8:
            t12 = (u32)sub_3DC8D0(r5, 0, 0, 0, f0, f1);
            if (t12 != 0) { *G<u8>(r7 + 6) = r10; }
            r0 = ((t12 == 0) ? r8 : ((t12 != 0) ? 0xffffffff : t12));
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_27b4e0:
        return r0;
    L_27b4e8:
        t13 = *G<u32>(r4 + 0x3c);
        r0 = t13;
        if (t13 != 0) {
            t14 = (u32)sub_3D68A8(r6, r5, 0, 0, f0, f1);
            r1 = 0;
            r0 = t14;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t14 != 0) {
                if (r0 == 0xb) { *G<u8>(r7 + 6) = r10; }
                if (r0 == 0xb) goto L_27b4e0;
                return r0;
            }
        }
        t15 = *G<u32>(r4 + 0x10);
        r8 = r6;
        r10 = r6 + 0x98;
        r7 = r4 + 8;
        r9 = r5;
        r6 = t15;
        r4 = 0;
        if ((s32)t15 > (s32)0) {
        L_27b540:
            t16 = (u32)sub_27AE5C(r7, r4);
            t17 = (u32)sub_27AE38(t16);
            t18 = (u32)sub_27AE2C(t17);
            r1 = 0;
            r0 = t18;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = t17;
            if (t18 != 0) {
                t19 = (u32)sub_27AE1C(fr + 0);
                t20 = (u32)sub_3DA5A4(fr + 0);
                t21 = (u32)sub_27AE04(fr + 0, r9);
                t22 = (u32)sub_27ADEC(fr + 0, r4);
                t23 = (u32)sub_27AD40(r5);
                t24 = (u32)sub_27AD24(fr + 0, t23);
                t25 = (u32)sub_27ACEC(r5);
                *G<u32>(fr + 8) = t25;
                t26 = (u32)sub_27ACAC(fr + 0, fr + 8);
                t27 = (u32)sub_27AC70(r5 + 0x14);
                t28 = (u32)sub_27AC50(fr + 0, t27);
                t29 = (u32)sub_27AB94(r8, r10, fr + 0, 0, f0);
                r0 = t29;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r3 = 0;
            }
            cnd_27b5f8 = (s32)(r4 + 1) < (s32)r6;
            r4 = r4 + 1;
            if (cnd_27b5f8) goto L_27b540;
        }
    }
    return 0;
}

// 0x27b610: machine-generated draft
GFUNC(0x27b610, u32, sub_27B610, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 4) = 0;
    return r0;
}

// 0x27b61c: machine-generated draft
GFUNC(0x27b61c, u32, sub_27B61C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_27b65c{}, cnd_27b67c{}, cnd_27b6c0{}, cnd_27b6c8{};
    *G<u32>(r0) = 0x4d134c;
    *G<u8>(r0 + 4) = 0;
    *G<u16>(r0 + 6) = 0;
    t1 = *G<u8>(0x5b1acc);
    r7 = 0;
    r9 = 1;
    r3 = t1;
    r8 = 0x5b1acc;
    if (t1 == 0) {
        r10 = 0x6091ac;
        r5 = 0;
        r6 = r9 + 0xa000;
    L_27b654:
        r3 = r5;
        r4 = 4;
    L_27b65c:
        t2 = (((r3 & 1) == 0) ? (r3 >> 1) : (((r3 & 1) != 0) ? (r6 ^ (r3 >> 1)) : r12));
        t3 = (((t2 & 1) == 0) ? (t2 >> 1) : (((t2 & 1) != 0) ? (r6 ^ (t2 >> 1)) : r3));
        cnd_27b65c = r4 != 1;
        r12 = t2;
        r3 = t3;
        r4 = r4 - 1;
        if (cnd_27b65c) goto L_27b65c;
        *G<u16>(r10 + (r5 << 1)) = r3;
        cnd_27b67c = (r5 + 1) < 0x100;
        r12 = r10 + (r5 << 1);
        r5 = r5 + 1;
        if (cnd_27b67c) goto L_27b654;
        *G<u8>(r8) = r9;
    }
    *G<u16>(r0 + 6) = r7;
    *G<u8>(r0 + 4) = r9;
    r3 = 0x6091ac;
    if (r2 != 0) {
        r1 = r1 - 1;
        if ((r2 & 1) != 0) {
            t4 = *G<u8>(r1 + 1);
            t5 = *G<u16>(r3 + (t4 << 1));
            r12 = r3 + (t4 << 1);
            r1 = r1 + 1;
            r7 = t5;
        }
        cnd_27b6c0 = (r2 >> 1) == 0;
        r2 = r2 >> 1;
        if (!(cnd_27b6c0)) {
        L_27b6c8:
            t6 = *G<u8>(r1 + 1);
            t7 = *G<u8>(r1 + 2);
            t8 = *G<u16>(r3 + (((t6 ^ r7) & 0xff) << 1));
            t9 = *G<u16>(r3 + (((t7 ^ (t8 ^ (r7 >> 8))) & 0xff) << 1));
            cnd_27b6c8 = r2 != 1;
            r12 = t8 ^ (r7 >> 8);
            r4 = t9;
            r1 = r1 + 2;
            r2 = r2 - 1;
            r7 = t9 ^ ((t8 ^ (r7 >> 8)) >> 8);
            if (cnd_27b6c8) goto L_27b6c8;
        }
    }
    *G<u16>(r0 + 6) = r7;
    return r0;
}

// 0x27b718: machine-generated draft
// not decompiled yet: sub_3D9300, sub_3DA7BC
GFUNC(0x27b718, u32, sub_27B718, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t5{}, t6{}, t8{};
    const Frame fr(120);   // 120 bytes of locals
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0) = 0x31534433;
    *G<u32>(r0 + 0x3c) = 0;
    *G<float>(r0 + 0x28) = 0.0f;
    t1 = (u32)sub_3D9300(r0 + 8);
    t2 = (u32)sub_3DA7BC(fr + 0, 0);
    *G<u32>(r0 + 4) = *G<u8>(fr + 0xc);
    *G<u16>(r0 + 0x14) = *G<u8>(fr + 0xd);
    t5 = *G<u8>(fr + 0x20);
    t6 = *G<u32>(r0 + 0x30);
    *G<u32>(r0 + 0x30) = (0xf80 & (t5 << 7)) | (t6 & 0xfffff07f);
    t8 = ((((0xf80 & (t5 << 7)) | (t6 & 0xfffff07f)) & 0xf00fffff) & 0xfff00fff) | (*G<u8>(fr + 0xe) << 0xc);
    *G<u32>(r0 + 0x30) = t8;
    return t8;
}

// 0x27b7d8: machine-generated draft
// not decompiled yet: sub_278F54, sub_2A89E4
GFUNC(0x27b7d8, u32, sub_27B7D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2A89E4(fr + 0xc, r1);
    t2 = (u32)(s32)*G<s8>(fr + 0x15);
    t3 = (u32)(s32)*G<s8>(fr + 0x14);
    t4 = (u32)(s32)*G<s8>(fr + 0x13);
    *G<u32>(fr + 0) = t4;
    *G<u32>(fr + 4) = t3;
    *G<u32>(fr + 8) = t2;
    t5 = (u32)(s32)*G<s8>(fr + 0x11);
    t6 = (u32)(s32)*G<s8>(fr + 0x10);
    t8 = (u32)sub_278F54(r0, *G<u32>(fr + 0xc), t6, t5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    return t8;
}

// 0x27b818: machine-generated draft
// not decompiled yet: sub_27B858
GFUNC(0x27b818, u32, sub_27B818, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0x64);
    r4 = r0;
    r0 = r0 + 8;
    if (t1 != 0) {
        t2 = (u32)sub_27B858(r0);
        t3 = *G<u32>(r4 + 0x64);
        return lsrr(((t2 + lslr(1, t3)) - 1), t3);
    }
    t4 = *G<u8>(r0 + 4);
    r1 = t4;
    if (t4 != 0) {
        t5 = *G<u32>(r0);
        t6 = *G<u8>(t5 + 0x44);
        if (t6 == 0) { t7 = *G<u16>(t5 + 0x1a); }
        r0 = ((t6 == 0) ? t7 : t5);
        r1 = t6;
        if (t6 == 0) goto L_27b87c;
    }
    r0 = 0;
L_27b87c:
    return r0;
}

// 0x27b858: machine-generated draft
GFUNC(0x27b858, u32, sub_27B858, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u8>(r0 + 4);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        t3 = *G<u8>(t2 + 0x44);
        if (t3 == 0) { t4 = *G<u16>(t2 + 0x1a); }
        r0 = ((t3 == 0) ? t4 : t2);
        r1 = t3;
        if (t3 == 0) goto L_27b87c;
    }
    r0 = 0;
L_27b87c:
    return r0;
}

// 0x27b880: machine-generated draft
// not decompiled yet: sub_27B8C0
GFUNC(0x27b880, u32, sub_27B880, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0x64);
    r4 = r0;
    r0 = r0 + 8;
    if (t1 != 0) {
        t2 = (u32)sub_27B8C0(r0);
        t3 = *G<u32>(r4 + 0x64);
        return lsrr(((t2 + lslr(1, t3)) - 1), t3);
    }
    t4 = *G<u8>(r0 + 4);
    r1 = t4;
    if (t4 != 0) {
        t5 = *G<u32>(r0);
        t6 = *G<u8>(t5 + 0x44);
        if (t6 == 0) { t7 = *G<u16>(t5 + 0x18); }
        r0 = ((t6 == 0) ? t7 : t5);
        r1 = t6;
        if (t6 == 0) goto L_27b8e4;
    }
    r0 = 0;
L_27b8e4:
    return r0;
}

// 0x27b8c0: machine-generated draft
GFUNC(0x27b8c0, u32, sub_27B8C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u8>(r0 + 4);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        t3 = *G<u8>(t2 + 0x44);
        if (t3 == 0) { t4 = *G<u16>(t2 + 0x18); }
        r0 = ((t3 == 0) ? t4 : t2);
        r1 = t3;
        if (t3 == 0) goto L_27b8e4;
    }
    r0 = 0;
L_27b8e4:
    return r0;
}

// 0x27b8e8: machine-generated draft
// not decompiled yet: sub_28FBAC, sub_290C84
GFUNC(0x27b8e8, u32, sub_27B8E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0 + 4);
    r12 = r3;
    r0 = ((t1 == 0) ? 0 : r0);
    r3 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        *G<u32>(fr + 0x18) = r0 + 8;
        *G<u32>(fr + 0x14) = 1;
        *G<u32>(fr + 0xc) = 0;
        *G<u32>(fr + 0x10) = r12;
        *G<u32>(fr + 0) = r2;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t3 = (u32)sub_290C84(t2, 0, 0, r1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r5 = t2;
        r0 = t3;
        r4 = t3;
        r14 = 0;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        if (t3 != 0) {
            t4 = (u32)sub_28FBAC(r5, 0, 0, 0, f0);
            t5 = *G<u8>(r5 + 0x44);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = ((t5 != 0) ? 0 : r4);
        }
        r0 = r4;
    }
    return r0;
}

// 0x27b964: machine-generated draft
GFUNC(0x27b964, u32, sub_27B964, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x59e988;
}

// 0x27b970: machine-generated draft
// not decompiled yet: sub_27BA44, sub_27BA64, sub_330054
GFUNC(0x27b970, u32, sub_27B970, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_27BA44(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_330054(r1, 0, 0, 0, 0.0f, 0.0f);
    r5 = r0;
    r4 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2 & 0x80000000;
    if (((s32)(t2 & 0x80000000) < 0)) {
        if (r5 == 0) { t3 = (u32)sub_27BA64(((r5 == 0) ? r4 : r0)); }
        if (r5 == 0) { t4 = xr.r1; }
        r0 = (r4 & 0x3fc00) >> 0xa;
        r1 = ((r5 == 0) ? t4 : r1);
        if (((r4 & 0x3fc00) >> 0xa) == 0x11) {
            r1 = (r4 << 0x16) >> 0x16;
            if ((s32)((r4 << 0x16) >> 0x16) >= (s32)0x104) {
                r0 = (((s32)r1 < (s32)0x118) ? 9 : r0);
                if ((s32)r1 < (s32)0x118) goto L_27ba38;
            }
        }
        if (r0 == 0x11) {
            r1 = (r4 << 0x16) >> 0x16;
            if ((s32)((r4 << 0x16) >> 0x16) >= (s32)0x82) {
                r0 = (((s32)r1 <= (s32)0xb3) ? 8 : r0);
                if ((s32)r1 <= (s32)0xb3) goto L_27ba38;
            }
        }
        if (r0 == 0x11) {
            r1 = (r4 << 0x16) >> 0x16;
            if ((s32)((r4 << 0x16) >> 0x16) >= (s32)0x118) {
                r0 = (((s32)r1 < (s32)0x154) ? 0xe : r0);
                if ((s32)r1 < (s32)0x154) goto L_27ba38;
            }
        }
        if (r0 == 0x11) {
            r0 = (r4 << 0x16) >> 0x16;
            if ((s32)((r4 << 0x16) >> 0x16) >= (s32)0x64) {
                if ((s32)r0 <= (s32)0xb3) goto L_27ba3c;
            }
        }
        r0 = 5;
    L_27ba38:
        return r0;
    }
L_27ba3c:
    return 0;
}

// 0x27ba44: machine-generated draft
// not decompiled yet: sub_12F5F8
GFUNC(0x27ba44, u32, sub_27BA44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    if (*G<u32>(0x541250) == 0) { t2 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
    return *G<u32>(0x541250);
}

// 0x27ba64: machine-generated draft
// not decompiled yet: sub_31FFF4
EXTRA_RESULTS(0x27ba64, 2)
GFUNC(0x27ba64, u32, sub_27BA64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{};
    r1 = r0 & 0x80000000;
    r4 = r0;
    if (((s32)(r0 & 0x80000000) < 0)) {
        r1 = (r4 & 0x3fc00) >> 0xa;
        r0 = (r4 << 0x16) >> 0x16;
        if (((r4 & 0x3fc00) >> 0xa) == 0x11) {
            if ((s32)r0 >= (s32)0x64) {
                if ((s32)r0 <= (s32)0xb3) goto L_27badc;
            }
        }
        if (r1 == 0x11) {
            if ((s32)r0 >= (s32)0xb4) {
                if ((s32)r0 <= (s32)0xc7) goto L_27badc;
            }
        }
        if (r1 == 0x11) {
            if ((s32)r0 >= (s32)0xc8) {
                if ((s32)r0 <= (s32)0xdb) goto L_27badc;
            }
        }
        if ((r4 >> 0x1f) != 0) { t1 = (u32)sub_31FFF4(r4, 0x27bad8); }
        r0 = (((r4 >> 0x1f) != 0) ? t1 : r4);
        r1 = 0x27bad8;
        r2 = r4 >> 0x1f;
    }
L_27badc:
    return (xr.r1 = r1, r4);
}

// 0x27bae4: machine-generated draft
GFUNC(0x27bae4, u32, sub_27BAE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    bool cnd_27baf4{};
    t1 = *G<u8>(r0 + 0x11f);
    r0 = t1;
    if (!((t1 == 2) || (t1 == 5))) {
        cnd_27baf4 = (r0 != 3) && (r0 != 4);
        r0 = (((r0 != 3) && (r0 != 4)) ? 0 : r0);
        if (cnd_27baf4) goto L_27bb08;
    }
    r0 = 1;
L_27bb08:
    return r0;
}

// 0x27bb0c: machine-generated draft
GFUNC(0x27bb0c, u32, sub_27BB0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t5{};
    u64 t2{};
    bool cnd_27bb40{};
    t1 = *G<u8>(r0 + 0x85);
    r2 = t1;
    if (t1 == 0) goto L_27bb40;
L_27bb18:
    t2 = (u64)(s64)(s32)0x38e38e39 * (s64)(s32)r1;
    t3 = (0 - ((u32)((s32)(u32)(t2 >> 32) >> 2) - (u32)((s32)(u32)(t2 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t2 >> 32) >> 2) - (u32)((s32)(u32)(t2 >> 32) >> 0x1f))) << 3);
    return *G<u32>((r0 + ((r1 + (t3 << 1)) << 2)) + 0x20);
L_27bb40:
    if ((s32)r1 < (s32)8) { t5 = *G<u32>(r0 + (r1 << 2)); }
    cnd_27bb40 = (s32)r1 >= (s32)8;
    r0 = (((s32)r1 < (s32)8) ? t5 : r0);
    r1 = (((s32)r1 >= (s32)8) ? (r1 - 8) : r1);
    if (cnd_27bb40) goto L_27bb18;
    return r0;
}

// 0x27bb58: machine-generated draft
GFUNC(0x27bb58, u32, sub_27BB58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    u64 t2{};
    bool cnd_27bb8c{};
    t1 = *G<u8>(r0 + 0x85);
    r2 = r0;
    r0 = r1;
    r1 = t1;
    if (t1 == 0) goto L_27bb8c;
L_27bb6c:
    t2 = (u64)(s64)(s32)0x38e38e39 * (s64)(s32)r0;
    t3 = (0 - ((u32)((s32)(u32)(t2 >> 32) >> 2) - (u32)((s32)(u32)(t2 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t2 >> 32) >> 2) - (u32)((s32)(u32)(t2 >> 32) >> 0x1f))) << 3);
    return r0 + (t3 << 1);
L_27bb8c:
    cnd_27bb8c = (s32)r0 >= (s32)8;
    r1 = r0;
    r0 = (((s32)r0 >= (s32)8) ? (r0 - 8) : r0);
    if (cnd_27bb8c) goto L_27bb6c;
    return r0;
}
