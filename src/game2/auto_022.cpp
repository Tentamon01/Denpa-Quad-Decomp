// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1bffdc: machine-generated draft
GFUNC(0x1bffdc, u32, sub_1BFFDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1bffe0: machine-generated draft
GFUNC(0x1bffe0, u32, sub_1BFFE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r1 + 6) = 1;
    return 1;
}

// 0x1bffec: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1bffec, u32, sub_1BFFEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1bfff0: machine-generated draft
// not decompiled yet: sub_2D1044, sub_3AC844, sub_3AC924, sub_3ACB58, sub_3AEFF0, sub_3C0114
GFUNC(0x1bfff0, u32, sub_1BFFF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_3AEFF0(0x540998, 0x54099c);
    t2 = (u32)sub_3ACB58(0, 0);
    r4 = r0;
    r1 = 0;
    r14 = 0;
    r5 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t2;
    if (t2 != 0) {
        r7 = 0x54097c;
        r6 = 0;
        r8 = 1;
    L_1c0034:
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0xc) = r6;
        t4 = (u32)sub_2D1044(fr + 8, r0, *G<u32>(r7), 0x80);
        t5 = *G<u32>(fr + 8);
        t6 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0) = r8;
        t7 = (u32)sub_3AC924(r4 + 0x28, r5, t5, t6, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
        t8 = (u32)sub_3ACB58(0, r5 + 1);
        r1 = r5 + 1;
        r2 = 0;
        r3 = 0;
        r0 = t8;
        r14 = 0;
        r5 = r5 + 1;
        if (t8 != 0) goto L_1c0034;
    }
    t9 = (u32)sub_3AC844(r4 + 0x28, r1, r2, r3);
    return sub_3C0114(r4 + 0x30c, r4 + 0x28, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x1c00ac: machine-generated draft
// not decompiled yet: sub_2D1018, sub_320DD4, sub_3EBC70
GFUNC(0x1c00ac, u32, sub_1C00AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t27{}, t3{}, t4{}, t5{}, t6{};
    float t11{}, t15{}, t16{}, t17{}, t19{}, t7{}, t8{}, t9{};
    bool cnd_1c01f0{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(r0 + 4);
    r6 = r0;
    r7 = r1;
    r2 = t1;
    r0 = 0;
    if (t1 <= 0) goto L_1c01fc;
L_1c00d0:
    t2 = *G<u32>((r6 + (r0 << 2)) + 8);
    t3 = *G<u32>(t2 + 8);
    r1 = t2;
    r3 = t3;
    if (t3 != r7) goto L_1c01f0;
    t4 = *G<u32>((r6 + (r0 << 2)) + 8);
    r0 = t4;
    if (t4 == 0) goto L_1c01fc;
    *G<u32>(fr + 4) = 0x4c92d8;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 8) = 1;
    *G<float>(fr + 0xc) = 1.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x18) = 0.10000000149011612f;
    *G<float>(fr + 0x1c) = 0.0f;
    *G<float>(fr + 0x20) = 0.0f;
    *G<u8>(fr + 0x24) = 1;
    *G<u32>(fr + 0x14) = fr + 0;
    *G<u8>(fr + 0x25) = 0;
    r0 = 0x4c92d8;
    f17 = 1.0f;
    f1 = 0.0f;
    r1 = fr + 4;
    f2 = 1.0f;
    f18 = 255.0f;
    r3 = 0;
    r2 = 1;
    f19 = 0.0f;
    f0 = 0.10000000149011612f;
    r10 = 0x5408d4;
    r11 = 0x5408e8;
    r8 = 1;
L_1c0154:
    t5 = *G<u32>(fr + 8);
    r0 = t5;
    if (t5 == 0) goto L_1c03c8;
    t6 = *G<u32>(r10);
    t7 = *G<float>(fr + 0x1c);
    t8 = *G<float>(t6);
    *G<float>(fr + 0x1c) = t7 + t8;
    r0 = t6;
    f1 = t7;
    f0 = t7 + t8;
    f16 = ((f19 > (t7 + t8)) ? f19 : f16);
    if (!(f19 > (t7 + t8))) {
        t9 = *G<float>(fr + 0x18);
        f1 = t9;
        f16 = f0 / t9;
        r0 = f2u((f0 / t9));
        if ((s32)f2u((f0 / t9)) >= (s32)0x3f800000) {
            t10 = *G<u8>(fr + 0x25);
            r0 = t10;
            if (t10 == 0) goto L_1c020c;
            t11 = *G<float>(fr + 0x20);
            *G<float>(fr + 0x1c) = f0 - (f1 - t11);
            f2 = t11;
            f16 = f16 - f17;
            f0 = f0 - (f1 - t11);
            f1 = f1 - t11;
        }
    }
    t12 = *G<u8>(fr + 0x24);
    r0 = t12;
    switch (t12) {
        case 0: goto L_1c0330;
        case 1: goto L_1c0224;
        case 2: goto L_1c0234;
        case 3: goto L_1c025c;
        case 4: goto L_1c022c;
        case 5: goto L_1c0244;
        case 6: goto L_1c02a0;
        case 7: goto L_1c02e8;
        case 8: goto L_1c02f8;
        case 9: goto L_1c0314;
    }
    goto L_1c0354;
L_1c01f0:
    cnd_1c01f0 = r2 > (r0 + 1);
    r0 = r0 + 1;
    if (cnd_1c01f0) goto L_1c00d0;
L_1c01fc:
    return 0;
L_1c020c:
    t13 = *G<u32>(fr + 0x10);
    t14 = *G<u32>(fr + 0x14);
    *G<u32>(t14) = t13;
    *G<u32>(fr + 8) = 0;
    r3 = fr + 0x10;
    r0 = 0;
    r1 = t13;
    r2 = t14;
    goto L_1c0354;
L_1c0224:
    f16 = f16 * f16;
    goto L_1c0330;
L_1c022c:
    f0 = f16 * f16;
    goto L_1c02f0;
L_1c0234:
    f0 = f16 - f17;
    f16 = f17 - (f16 - f17) * (f16 - f17);
    goto L_1c0330;
L_1c0244:
    f0 = f16 - f17;
    f1 = f17 + ((f16 - f17) * (f16 - f17)) * (f16 - f17);
    f2 = (f16 - f17) * (f16 - f17);
    f16 = f17 + ((f16 - f17) * (f16 - f17)) * (f16 - f17);
    goto L_1c0330;
L_1c025c:
    r0 = f2u(f16);
    if ((s32)f2u(f16) < (s32)0x3f000000) {
        f0 = f16 * 2.0f;
        f1 = (f16 * 2.0f) * 0.5f;
        goto L_1c02c0;
    }
    f2 = f17 - ((f16 - f17) * 2.0f) * ((f16 - f17) * 2.0f);
    f1 = (f16 - f17) * 2.0f;
    f0 = 0.5f;
    f3 = f16 - f17;
    f16 = 0.5f + (f17 - ((f16 - f17) * 2.0f) * ((f16 - f17) * 2.0f)) * 0.5f;
    goto L_1c0330;
L_1c02a0:
    r0 = f2u(f16);
    f0 = 2.0f;
    f1 = 0.5f;
    if ((s32)f2u(f16) >= (s32)0x3f000000) goto L_1c02c8;
    f1 = ((f16 * f0) * f1) * (f16 * f0);
    f0 = f16 * f0;
L_1c02c0:
    f16 = f1 * f0;
    goto L_1c0330;
L_1c02c8:
    t15 = f17 + (((f16 - f17) * f0) * ((f16 - f17) * f0)) * ((f16 - f17) * f0);
    f2 = t15;
    f3 = ((f16 - f17) * f0) * ((f16 - f17) * f0);
    f0 = (f16 - f17) * f0;
    f16 = f1 + t15 * f1;
    goto L_1c0330;
L_1c02e8:
    f0 = (f16 * f16) * f16;
L_1c02f0:
    f16 = f0 * f16;
    goto L_1c0330;
L_1c02f8:
    f0 = f17 - (((f16 - f17) * (f16 - f17)) * (f16 - f17)) * (f16 - f17);
    f1 = f16 - f17;
    f2 = ((f16 - f17) * (f16 - f17)) * (f16 - f17);
    f16 = f17 - (((f16 - f17) * (f16 - f17)) * (f16 - f17)) * (f16 - f17);
    goto L_1c0330;
L_1c0314:
    f1 = (f16 - 0.3333333432674408f) * 3.0f;
    f0 = f16 - 0.3333333432674408f;
    f2 = 3.0f;
    f16 = ((f16 - 0.3333333432674408f) * 3.0f) * (f16 - 0.3333333432674408f) - 0.3333333432674408f;
L_1c0330:
    t16 = *G<float>(fr + 0xc);
    t17 = *G<float>(fr + 0x10);
    t18 = *G<u32>(fr + 0x14);
    *G<float>(t18) = t16 + ((t17 - t16) * f16);
    *G<u32>(fr + 8) = 1;
    r0 = t18;
    r1 = 1;
    f0 = t16 + ((t17 - t16) * f16);
    f1 = (t17 - t16) * f16;
L_1c0354:
    t19 = *G<float>(fr + 0);
    t20 = *G<u32>(r6 + 4);
    f0 = u2f(ftou((t19 * f18)));
    r0 = t20;
    r9 = ftou((t19 * f18)) & 0xff;
    r4 = t20 - 1;
L_1c0370:
    t21 = *G<u32>((r6 + (r4 << 2)) + 8);
    t22 = *G<u32>(t21 + 8);
    r5 = r6 + (r4 << 2);
    r0 = t21;
    r1 = t22;
    if (t22 != r7) {
        t23 = (u32)sub_3EBC70(r0, r9);
        r1 = 0;
        r0 = t23;
        r2 = 0;
        r14 = 0;
        if (r8 != 0) {
            t25 = (u32)sub_2D1018(*G<u32>(r5 + 8) + 0x228, 0);
            r0 = t25;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        r4 = r4 - 1;
        goto L_1c0370;
    }
    t27 = (u32)sub_320DD4(*G<u32>(r11));
    r0 = t27;
    r8 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1c0154;
L_1c03c8:
    return 1;
}

// 0x1c0404: machine-generated draft
// not decompiled yet: sub_2D0CEC, sub_2D9D44, sub_2D9DE4, sub_317380, sub_320C24, sub_3ACE10
GFUNC(0x1c0404, u32, sub_1C0404, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{};
    bool cnd_1c0438{};
    const Frame fr(128);   // 128 bytes of locals
    *G<u32>(fr + 0xc) = 0;
    t1 = *G<u32>(r0 + 0x9b0);
    r4 = r0;
    r6 = 0;
    r7 = 0;
    r9 = 0x74696d67;
    r5 = r2;
    r8 = r3;
    r0 = t1;
    if (t1 != 0) {
    L_1c0438:
        t2 = *G<u32>(r0 + 0x140);
        if (t2 == r1) { t3 = *G<u8>(r0 + 0x148); }
        cnd_1c0438 = (t2 != r1) || (((t2 == r1) ? t3 : r3) != r5);
        r2 = t2;
        r3 = ((t2 == r1) ? t3 : r3);
        if (!(cnd_1c0438)) {
            t6 = vcallx(r0, 2, r9, r8, fr + 0xc, f0, f1, 0, 0, f2, f3);
            t26 = xr.s3;
            t25 = xr.s2;
            t24 = xr.s1;
            t23 = xr.s0;
            r1 = 0;
            r7 = r0;
            r3 = 0;
            r2 = 0;
            r14 = 0;
            f0 = t23;
            f1 = t24;
            f2 = t25;
            f3 = t26;
            r6 = t6;
            r0 = t6;
        } else {
            t7 = *G<u32>(r0 + 0x13c);
            r0 = t7;
            if (t7 != 0) goto L_1c0438;
        }
        if (r6 != 0) goto L_1c04d8;
    }
    t8 = *G<u32>(r4 + 0x9b0);
    r4 = t8;
    if (t8 == 0) goto L_1c054c;
L_1c0490:
    t9 = *G<u8>(r4 + 0x148);
    r1 = t9;
    r0 = r4;
    if (t9 == r5) {
        t12 = vcall(r0, 2, r9, r8, fr + 0xc);
        t30 = xr.s3;
        t29 = xr.s2;
        t28 = xr.s1;
        t27 = xr.s0;
        r1 = 0;
        r7 = r4;
        r3 = 0;
        r2 = 0;
        r0 = t12;
        r14 = 0;
        f0 = t27;
        f1 = t28;
        f2 = t29;
        f3 = t30;
        r6 = t12;
        if (t12 != 0) goto L_1c04d8;
    }
    t13 = *G<u32>(r4 + 0x13c);
    r4 = t13;
    if (t13 != 0) goto L_1c0490;
    if (r6 == 0) goto L_1c054c;
L_1c04d8:
    t15 = (u32)sub_2D0CEC(fr + 0x10, r6, *G<u32>(fr + 0xc), 0, f0, f1, 0, 0, f2, f3);
    t16 = (u32)sub_320C24(0x158, 0, 0, 0);
    t17 = xr.r1;
    r2 = 0;
    r3 = 0;
    r1 = t17;
    r0 = t16;
    r14 = 0;
    r4 = t16;
    if (t16 != 0) {
        t18 = (u32)sub_2D9DE4(fr + 0x28, fr + 0x10);
        t19 = (u32)sub_2D9D44(r4, t18, 0, 0);
        r1 = 0;
        r0 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t19;
    }
    t20 = (u32)sub_3ACE10(r7, r8, fr + 0x10, 0, f0, f1, 0, 0, f2, f3);
    t22 = (u32)sub_317380(fr + 0x48, r6, *G<u32>(fr + 0xc));
    return r4;
L_1c054c:
    return 0;
}

// 0x1c055c: machine-generated draft
GFUNC(0x1c055c, u32, sub_1C055C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    bool cnd_1c0594{}, cnd_1c05e8{};
    t1 = *G<u32>(r0 + 4);
    t2 = ((t1 <= 1) ? 0 : ((t1 > 1) ? (((t1 > 1) ? 1 : r2) & ~t1) : r12));
    r3 = t1;
    r2 = 1;
    r12 = t2;
    r4 = t2 + 1;
    if ((s32)(t2 + 1) > (s32)1) {
    L_1c0584:
        t3 = *G<u32>((r0 + (r2 << 2)) + 8);
        r5 = t3;
        if (t3 == r1) goto L_1c05bc;
        cnd_1c0594 = (s32)r4 > (s32)(r2 + 1);
        r2 = r2 + 1;
        if (cnd_1c0594) goto L_1c0584;
    }
    r2 = r4;
    if (r3 <= r4) goto L_1c05f4;
L_1c05ac:
    t4 = *G<u32>((r0 + (r2 << 2)) + 8);
    r4 = r0 + (r2 << 2);
    r12 = t4;
    if (t4 != r1) goto L_1c05cc;
L_1c05bc:
    return *G<u32>((r0 + (r2 << 2)) + 4);
L_1c05cc:
    t6 = *G<u32>(r4 + 0xc);
    r12 = t6;
    if (t6 == r1) {
        return *G<u32>((r0 + (r2 << 2)) + 8);
    }
    cnd_1c05e8 = r3 > (r2 + 2);
    r2 = r2 + 2;
    if (cnd_1c05e8) goto L_1c05ac;
L_1c05f4:
    return 0;
}

// 0x1c0600: machine-generated draft
// not decompiled yet: sub_2D1018, sub_320DD4, sub_3EBC70
GFUNC(0x1c0600, u32, sub_1C0600, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t13{}, t15{}, t16{}, t17{}, t19{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t31{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t10{}, t11{}, t12{}, t14{}, t18{}, t20{}, t21{}, t22{};
    bool cnd_1c0780{}, cnd_1c0790{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(r0 + 4);
    r6 = r0;
    r7 = r1;
    r9 = r2;
    r3 = r1;
    r1 = r0;
    r2 = t1;
    r0 = 0;
    if (t1 <= 0) goto L_1c079c;
L_1c0630:
    t3 = *G<u32>(*G<u32>((r1 + (r0 << 2)) + 8) + 8);
    r12 = t3;
    if (t3 != r3) goto L_1c0780;
    t4 = *G<u32>((r1 + (r0 << 2)) + 8);
    r0 = t4;
    if (t4 == 0) goto L_1c079c;
    r1 = 0;
    if (r2 <= 0) goto L_1c079c;
L_1c0660:
    t6 = *G<u32>(*G<u32>((r6 + (r1 << 2)) + 8) + 8);
    r0 = t6;
    if (t6 != r9) goto L_1c0790;
    t7 = *G<u32>((r6 + (r1 << 2)) + 8);
    r0 = t7;
    if (t7 == 0) goto L_1c079c;
    *G<u32>(fr + 4) = 0x4c92d8;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 8) = 1;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 1.0f;
    *G<float>(fr + 0x18) = 0.10000000149011612f;
    *G<float>(fr + 0x1c) = 0.0f;
    *G<float>(fr + 0x20) = 0.0f;
    *G<u8>(fr + 0x24) = 2;
    *G<u32>(fr + 0x14) = fr + 0;
    *G<u8>(fr + 0x25) = 0;
    r0 = 2;
    f0 = 0.0f;
    r3 = fr + 4;
    r2 = 0;
    f2 = 1.0f;
    r12 = 1;
    f17 = 1.0f;
    f18 = 0.0f;
    f1 = 0.10000000149011612f;
    r11 = 0x5408d4;
    r1 = fr + 0;
    f19 = 255.0f;
L_1c06e4:
    t8 = *G<u32>(fr + 8);
    r0 = t8;
    if (t8 == 0) goto L_1c09a0;
    t9 = *G<u32>(r11);
    t10 = *G<float>(fr + 0x1c);
    t11 = *G<float>(t9);
    *G<float>(fr + 0x1c) = t10 + t11;
    r0 = t9;
    f1 = t10;
    f0 = t10 + t11;
    f16 = ((f18 > (t10 + t11)) ? f18 : f16);
    if (!(f18 > (t10 + t11))) {
        t12 = *G<float>(fr + 0x18);
        f1 = t12;
        f16 = f0 / t12;
        r0 = f2u((f0 / t12));
        if ((s32)f2u((f0 / t12)) >= (s32)0x3f800000) {
            t13 = *G<u8>(fr + 0x25);
            r0 = t13;
            if (t13 == 0) goto L_1c07ac;
            t14 = *G<float>(fr + 0x20);
            *G<float>(fr + 0x1c) = f0 - (f1 - t14);
            f2 = t14;
            f16 = f16 - f17;
            f0 = f0 - (f1 - t14);
            f1 = f1 - t14;
        }
    }
    t15 = *G<u8>(fr + 0x24);
    r0 = t15;
    switch (t15) {
        case 0: goto L_1c08c4;
        case 1: goto L_1c07c0;
        case 2: goto L_1c07d0;
        case 3: goto L_1c07f8;
        case 4: goto L_1c07c8;
        case 5: goto L_1c07e0;
        case 6: goto L_1c083c;
        case 7: goto L_1c0884;
        case 8: goto L_1c0894;
        case 9: goto L_1c08ac;
    }
    goto L_1c08e8;
L_1c0780:
    cnd_1c0780 = r2 > (r0 + 1);
    r0 = r0 + 1;
    if (cnd_1c0780) goto L_1c0630;
    goto L_1c079c;
L_1c0790:
    cnd_1c0790 = r2 > (r1 + 1);
    r1 = r1 + 1;
    if (cnd_1c0790) goto L_1c0660;
L_1c079c:
    return 0;
L_1c07ac:
    t16 = *G<u32>(fr + 0x10);
    t17 = *G<u32>(fr + 0x14);
    *G<u32>(t17) = t16;
    r3 = fr + 0x10;
    r0 = 0;
    r1 = t16;
    r2 = t17;
    goto L_1c08e4;
L_1c07c0:
    f16 = f16 * f16;
    goto L_1c08c4;
L_1c07c8:
    f0 = f16 * f16;
    goto L_1c088c;
L_1c07d0:
    f0 = f17 - (f16 - f17) * (f16 - f17);
    f1 = f16 - f17;
    goto L_1c07f0;
L_1c07e0:
    f0 = f17 + ((f16 - f17) * (f16 - f17)) * (f16 - f17);
    f1 = f16 - f17;
    f2 = (f16 - f17) * (f16 - f17);
L_1c07f0:
    f16 = f0;
    goto L_1c08c4;
L_1c07f8:
    r0 = f2u(f16);
    if ((s32)f2u(f16) < (s32)0x3f000000) {
        f0 = f16 * 2.0f;
        f1 = (f16 * 2.0f) * 0.5f;
        goto L_1c085c;
    }
    f2 = f17 - ((f16 - f17) * 2.0f) * ((f16 - f17) * 2.0f);
    f0 = (f16 - f17) * 2.0f;
    f1 = 0.5f;
    f3 = f16 - f17;
    f16 = 0.5f + (f17 - ((f16 - f17) * 2.0f) * ((f16 - f17) * 2.0f)) * 0.5f;
    goto L_1c08c4;
L_1c083c:
    r0 = f2u(f16);
    f0 = 2.0f;
    f1 = 0.5f;
    if ((s32)f2u(f16) >= (s32)0x3f000000) goto L_1c0864;
    f1 = ((f16 * f0) * f1) * (f16 * f0);
    f0 = f16 * f0;
L_1c085c:
    f16 = f1 * f0;
    goto L_1c08c4;
L_1c0864:
    t18 = f17 + (((f16 - f17) * f0) * ((f16 - f17) * f0)) * ((f16 - f17) * f0);
    f2 = t18;
    f3 = ((f16 - f17) * f0) * ((f16 - f17) * f0);
    f0 = (f16 - f17) * f0;
    f16 = f1 + t18 * f1;
    goto L_1c08c4;
L_1c0884:
    f0 = (f16 * f16) * f16;
L_1c088c:
    f16 = f0 * f16;
    goto L_1c08c4;
L_1c0894:
    f1 = f17 - (((f16 - f17) * (f16 - f17)) * (f16 - f17)) * (f16 - f17);
    f0 = f16 - f17;
    f2 = ((f16 - f17) * (f16 - f17)) * (f16 - f17);
    goto L_1c08c0;
L_1c08ac:
    f1 = ((f16 - 0.3333333432674408f) * 3.0f) * (f16 - 0.3333333432674408f) - 0.3333333432674408f;
    f2 = (f16 - 0.3333333432674408f) * 3.0f;
    f0 = f16 - 0.3333333432674408f;
L_1c08c0:
    f16 = f1;
L_1c08c4:
    t19 = *G<u32>(fr + 0x14);
    t20 = *G<float>(fr + 0xc);
    t21 = *G<float>(fr + 0x10);
    *G<float>(t19) = t20 + ((t21 - t20) * f16);
    r0 = 1;
    r1 = t19;
    f0 = t20 + ((t21 - t20) * f16);
    f1 = (t21 - t20) * f16;
L_1c08e4:
    *G<u32>(fr + 8) = r0;
L_1c08e8:
    t22 = *G<float>(fr + 0);
    t23 = *G<u32>(r6 + 4);
    f0 = u2f(ftou((t22 * f19)));
    r8 = 0;
    r0 = t23;
    r10 = ftou((t22 * f19)) & 0xff;
    r4 = t23 - 1;
L_1c0908:
    t24 = *G<u32>((r6 + (r4 << 2)) + 8);
    t25 = *G<u32>(t24 + 8);
    r5 = r6 + (r4 << 2);
    r0 = t24;
    r1 = t25;
    if (t25 != r7) {
        r8 = ((r1 == r9) ? 1 : r8);
        if (r1 != r9) {
            if (r8 == 0) goto L_1c0954;
        }
        t26 = (u32)sub_3EBC70(r0, r10);
        t27 = *G<u32>(fr + 8);
        r1 = 0;
        r0 = t27;
        r2 = 0;
        r14 = 0;
        if (t27 == 0) {
            t29 = (u32)sub_2D1018(*G<u32>(r5 + 8) + 0x228, 1);
            r0 = t29;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_1c0954:
        r4 = r4 - 1;
        goto L_1c0908;
    }
    t31 = (u32)sub_320DD4(*G<u32>(0x5408e8));
    r0 = t31;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1c06e4;
L_1c09a0:
    return 1;
}

// 0x1c09b0: machine-generated draft
// not decompiled yet: sub_317380
GFUNC(0x1c09b0, u32, sub_1C09B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1c09e0{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 0xc) = 0;
    t1 = *G<u32>(r0 + 0x9b0);
    r6 = r2;
    r4 = t1;
    r5 = r1;
    r7 = r3;
    r8 = ((t1 != 0) ? 0x74696d67 : r8);
    r2 = 0;
    r1 = 0;
    if (t1 != 0) {
    L_1c09e0:
        t2 = *G<u32>(r4 + 0x140);
        if (t2 == r5) { t3 = *G<u8>(r4 + 0x148); }
        cnd_1c09e0 = (t2 != r5) || (((t2 == r5) ? t3 : r3) != r6);
        r2 = t2;
        r0 = r4;
        r3 = ((t2 == r5) ? t3 : r3);
        if (!(cnd_1c09e0)) {
            t6 = vcall(r0, 2, r8, r7, fr + 0xc);
            r1 = t6;
            r3 = 0;
            r2 = 0;
            r0 = t6;
            r14 = 0;
            if (t6 != 0) goto L_1c0a2c;
        }
        t7 = *G<u32>(r4 + 0x13c);
        r4 = t7;
        if (t7 != 0) goto L_1c09e0;
        if (r1 == 0) goto L_1c0a4c;
    L_1c0a2c:
        t8 = *G<u32>(fr + 0xc);
        r2 = t8;
        if (t8 != 0) {
            t9 = (u32)sub_317380(fr + 0, r1, r2);
            return *G<u32>(fr + 0);
        }
    }
L_1c0a4c:
    return 0;
}

// 0x1c0a5c: machine-generated draft
GFUNC(0x1c0a5c, u32, sub_1C0A5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t2{}, t3{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_1c0a80{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(r0 + 0x9b0);
    t2 = *G<u32>(fr + 0x20);
    r6 = r1;
    r8 = r0;
    r5 = r2;
    r4 = t1;
    r7 = t2;
    r9 = r3;
    if (t1 != 0) {
    L_1c0a80:
        t3 = *G<u32>(r4 + 0x140);
        if (t3 == r6) { t4 = *G<u8>(r4 + 0x148); }
        cnd_1c0a80 = (t3 != r6) || (((t3 == r6) ? t4 : r2) != r5);
        r1 = t3;
        r0 = r4;
        r2 = ((t3 == r6) ? t4 : r2);
        if (!(cnd_1c0a80)) {
            t7 = vcall(r0, 2, 0, r9, 0);
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r0 = t7;
            r14 = 0;
            if (t7 != 0) goto L_1c0b00;
        }
        t8 = *G<u32>(r4 + 0x13c);
        r4 = t8;
        if (t8 != 0) goto L_1c0a80;
    }
    t9 = *G<u32>(r8 + 0x9b0);
    r4 = t9;
    if (t9 == 0) goto L_1c0b14;
L_1c0ad0:
    t10 = *G<u8>(r4 + 0x148);
    r1 = t10;
    if (t10 != r5) goto L_1c0b08;
    t13 = vcall(r4, 2, 0, r9, 0);
    r0 = t13;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t13 == 0) goto L_1c0b08;
L_1c0b00:
    *G<u32>(r7) = r4;
    return r0;
L_1c0b08:
    t14 = *G<u32>(r4 + 0x13c);
    r4 = t14;
    if (t14 != 0) goto L_1c0ad0;
L_1c0b14:
    return 0;
}

// 0x1c0b1c: machine-generated draft
// not decompiled yet: sub_3EBB60
GFUNC(0x1c0b1c, u32, sub_1C0B1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0);
    r5 = r1;
    r4 = t1;
    if (t1 != 0) {
    L_1c0b30:
        t2 = *G<u32>(r4 + 8);
        if (t2 == r5) { t3 = (u32)sub_3EBB60(r4, 0, r2, r3, f0, f1); }
        t4 = *G<u32>(r4 + 4);
        r1 = t2;
        r0 = ((t2 == r5) ? t3 : r4);
        r4 = t4;
        if (t4 != 0) goto L_1c0b30;
    }
    return r0;
}

// 0x1c0b50: machine-generated draft
GFUNC(0x1c0b50, u32, sub_1C0B50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    *G<u32>(r0) = r1;
    *G<u32>(r1 + 0x1c) = *G<u32>(r1 + 0x1c) + r1;
    t2 = *G<u32>(r0);
    *G<u32>(t2 + 0x18) = r1 + *G<u32>(t2 + 0x18);
    return t2;
}

// 0x1c0b74: machine-generated draft
GFUNC(0x1c0b74, u32, sub_1C0B74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_1c0ba8{};
    t1 = *G<u32>(r0 + 0xc);
    if (t1 > 0) { t2 = *G<u32>(r0 + 4); }
    r3 = ((t1 > 0) ? t2 : r0);
    r12 = t1;
    r2 = 0;
    r0 = 0;
    if (t1 > 0) {
    L_1c0b94:
        t3 = *G<u32>(r3 + (r2 << 2));
        r4 = t3;
        if (t3 == r1) {
            r0 = r3 + (r2 << 2);
        } else {
            cnd_1c0ba8 = r12 > (r2 + 1);
            r2 = r2 + 1;
            if (cnd_1c0ba8) goto L_1c0b94;
        }
    }
    *G<u32>(r0) = 0;
    return r0;
}

// 0x1c0bc8: machine-generated draft
GFUNC(0x1c0bc8, u32, sub_1C0BC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x1c0bd4: machine-generated draft
// not decompiled yet: sub_1E3180, sub_1E5AC8, sub_1E5F94, sub_2D9D04, sub_2D9D44, sub_2D9DE4, sub_30E58C, sub_320C24
GFUNC(0x1c0bd4, u32, sub_1C0BD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t20{}, t22{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(76, 12);   // 64 bytes of locals, 3 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    *G<u32>(fr + 72) = a6;
    t1 = *G<u32>(fr + 0x40);
    t2 = *G<u32>(fr + 0x44);
    t3 = *G<u32>(fr + 0x48);
    *G<u32>(r0 + 0x114) = *G<u32>(r1 + 0xc);
    t5 = (u32)sub_1E3180(r3, t1, t2, t3);
    *G<u32>(r0 + 0x14) = t5;
    r4 = r0;
    r9 = r3;
    r8 = t1;
    r6 = t2;
    r7 = t3;
    r5 = r1;
    r10 = r2;
    r14 = 0;
    r0 = t5;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    if (t5 == 0) {
        if (r7 != 0) {
            if (r6 == 1) {
                t6 = (u32)sub_1E3180(r9, r8, r6, 0);
                *G<u32>(r4 + 0x14) = t6;
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t6;
                r14 = 0;
            }
        }
    }
    t7 = (u32)sub_320C24(0x158, 0, 0, r3);
    t8 = xr.r1;
    r1 = t8;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t7;
    if (t7 != 0) {
        t9 = *G<u32>(r4 + 0x14);
        t10 = *G<u32>(t9 + 4);
        if (t10 == 0) { t11 = *G<u32>(t9 + 0x18); }
        if (t10 != 0) { t12 = (u32)sub_1E5AC8(((t10 != 0) ? t10 : ((t10 == 0) ? t11 : t9))); }
        t13 = (u32)sub_2D9DE4(fr + 0, ((t10 != 0) ? t12 : ((t10 != 0) ? t10 : ((t10 == 0) ? t11 : t9))));
        t14 = (u32)sub_2D9D44(r6, t13, 0, 0);
        r0 = t14;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    }
    *G<u32>(r4 + 0x10) = r0;
    t15 = (u32)sub_2D9D04(r0, r10);
    t16 = *G<u32>(r4 + 0x14);
    t18 = (u32)sub_1E5F94(t16, *G<u32>(r4 + 0x10), r9, r8);
    *G<u32>(r4 + 8) = *G<u32>(r5 + 8);
    t20 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0xc) = t20;
    t22 = (u32)sub_30E58C(*G<u32>(r5 + 0xc), t20);
    *G<u8>(r4 + 0x11c) = 1;
    return 1;
}

// 0x1c0cd4: machine-generated draft
// not decompiled yet: sub_31801C
GFUNC(0x1c0cd4, u32, sub_1C0CD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x14);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_31801C(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x14) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1c0cf8: machine-generated draft
// not decompiled yet: sub_317FC8, sub_31801C, sub_3189EC, sub_321AB0, sub_322B4C
GFUNC(0x1c0cf8, u32, sub_1C0CF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t13{}, t14{}, t15{}, t16{};
    t1 = *G<u32>(r0 + 0x118);
    *G<u32>(r0) = 0x4c86f0;
    if (t1 != 0) { t2 = (u32)sub_322B4C(t1, 0, 0, r3); }
    t3 = *G<u32>(r0 + 0x114);
    if (t3 != 0) { t4 = *G<u32>(r0 + 0xc); }
    if (t3 != 0) { t5 = (u32)sub_3189EC(t3, ((t3 != 0) ? t4 : 0x4c86f0)); }
    t6 = *G<u32>(r0 + 0x14);
    if (t6 != 0) { t7 = (u32)sub_31801C(t6, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t8 = *G<u32>(r0 + 0x10);
    r4 = r0;
    r1 = ((t3 != 0) ? t4 : 0x4c86f0);
    r0 = t8;
    if (t8 != 0) {
        t11 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t16 = xr.s3;
        t15 = xr.s2;
        t14 = xr.s1;
        t13 = xr.s0;
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t13;
        f1 = t14;
        f2 = t15;
        f3 = t16;
    }
    t12 = (u32)sub_317FC8(r4 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(r4, 0, 0, 0);
}

// 0x1c0d60: machine-generated draft
// not decompiled yet: sub_321AB0, sub_3AF3B4
GFUNC(0x1c0d60, u32, sub_1C0D60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4c8704;
    t1 = (u32)sub_3AF3B4(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1c0d7c: machine-generated draft
// not decompiled yet: sub_3AF3B4
GFUNC(0x1c0d7c, u32, sub_1C0D7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    *G<u32>(r0) = 0x4c8704;
    return sub_3AF3B4(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x1c0d8c: machine-generated draft
// not decompiled yet: sub_153744, sub_306730, sub_306F78
GFUNC(0x1c0d8c, u32, sub_1C0D8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 4);
    *G<u8>(t1 + 0x1cf) = *G<u8>(t1 + 0x1cf) | 4;
    t3 = *G<u32>(t1 + 0x10);
    t4 = *G<u32>(0x540a30);
    t5 = (u32)sub_306F78(t4, t3, 0, r3, f0, f1);
    t6 = (u32)sub_306730(t4, t3, r1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = *G<u32>(t3 + 0x14);
    r0 = t3 + 0x14;
    r6 = r1;
    r2 = 0;
    r4 = t7;
    r5 = t3 + 0x10;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    if (t7 != (t3 + 0x14)) {
    L_1c0de4:
        t8 = (u32)sub_153744(r4 - 4, r6, 0, r3, f0, f1);
        t9 = *G<u32>(r4);
        r0 = r5 + 4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t9;
        if (t9 != (r5 + 4)) goto L_1c0de4;
    }
    return r0;
}

// 0x1c0e08: machine-generated draft
// not decompiled yet: sub_123030, sub_1341D4, sub_1C0A5C, sub_320C24, sub_3AEF0C
GFUNC(0x1c0e08, u32, sub_1C0E08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{};
    u32 t1{}, t11{}, t13{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_1c0eac{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_320C24(0x10, 0, 0, r3);
    if (t1 != 0) { t3 = (u32)sub_1341D4(t1); }
    *G<u32>(fr + 4) = ((t1 != 0) ? t3 : t1);
    t4 = *G<u8>(r0 + 0x1cc);
    t5 = *G<u32>(0x4a1304);
    *G<u32>(fr + 8) = t5;
    *G<u8>(fr + 8) = t4;
    r5 = r0;
    r4 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t4 == 1) ? 1 : 2);
    r7 = r1;
    r8 = 0;
    r0 = t4;
    r1 = t5;
    if ((s32)((t4 == 1) ? 1 : 2) > (s32)0) {
        r11 = 0x540a10;
        r9 = fr + 8;
        r10 = fr + 0xc;
    L_1c0e6c:
        *G<u32>(fr + 0xc) = r8;
        *G<u32>(fr + 0) = r10;
        t6 = *G<u8>(r9 + r4);
        t7 = *G<u32>(r5 + 0x1c4);
        t9 = (u32)sub_1C0A5C(*G<u32>(r11), t7, t6, r7, f0, 0.0f, *G<u32>(fr + 0));
        r2 = 0;
        r1 = t9;
        r0 = t9;
        r3 = 0;
        r14 = 0;
        if (t9 != 0) {
            t11 = (u32)sub_3AEF0C(r5, r1, *G<u32>(fr + 0xc), 0, f0, f1);
            r2 = 0;
            r0 = t11;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r8 = t11;
        } else {
            cnd_1c0eac = (s32)(r4 + 1) < (s32)r6;
            r4 = r4 + 1;
            if (cnd_1c0eac) goto L_1c0e6c;
        }
    }
    t13 = (u32)sub_123030(*G<u32>(fr + 4), r8);
    return *G<u32>(fr + 4);
}

// 0x1c0ed8: machine-generated draft
GFUNC(0x1c0ed8, u32, sub_1C0ED8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x540c18) = 0;
    return 0;
}

// 0x1c0eec: machine-generated draft
// not decompiled yet: sub_2D0B78, sub_3127B4, sub_31CFF8, sub_31D5CC, sub_3AECE0, sub_46E078, sub_46E104
GFUNC(0x1c0eec, u32, sub_1C0EEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t27{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t6{}, t7{}, t8{};
    float t26{}, t43{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0 + 0x1cf);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r0 = t1;
    if ((t1 & 4) != 0) {
        t2 = *G<u32>(r4 + 0xe0);
        t3 = (u32)sub_3127B4(0x207, fr + 0);
        t4 = (u32)sub_31D5CC(t2, 0, 0, 0, 0.0f);
        t6 = (u32)sub_31CFF8();
        t7 = (u32)sub_46E078();
        t8 = *G<u32>(r4 + 0xcc);
        r7 = *G<u32>(fr + 0);
        r0 = 0x540c30;
        r1 = t8;
        r2 = r6 + (r6 << 1);
        r3 = 0;
        r14 = 0;
        r6 = 0x540c30 + ((r6 + (r6 << 1)) << 1);
        if (t8 != 0) {
            t10 = *G<u32>(0x4d17b8);
            t11 = *G<u32>(0x4d17bc);
            t12 = *G<u32>(0x4d17c0);
            t13 = *G<u32>(0x4d17c4);
            *G<u32>(fr + 0) = t10;
            *G<u32>(fr + 4) = t11;
            *G<u32>(fr + 8) = t12;
            *G<u32>(fr + 0xc) = t13;
            t14 = *G<u16>(r4 + 0xd0);
            t15 = *G<u16>(r6);
            t16 = *G<u16>(r4 + 0xd2);
            t17 = *G<u16>(r6 + 2);
            *G<u32>(fr + 8) = (u32)(u16)((t14 >= t15) ? (t15 - 1) : t14) | (((t16 >= t17) ? (t17 - 1) : t16) << 0x10);
            t18 = *G<u16>(r4 + 0xd0);
            t19 = *G<u16>(r4 + 0xd4);
            r3 = t19 + t18;
            r0 = t15;
            r1 = t17;
            r2 = (((s32)((t19 + t18) - 1) >= (s32)t15) ? (t15 - 1) : ((t19 + t18) - 1));
            if ((s32)((t19 + t18) - 1) < (s32)t15) {
                r2 = (((s32)r2 < (s32)0) ? 0 : r2);
            }
            t20 = *G<u16>(r4 + 0xd2);
            t21 = *G<u16>(r4 + 0xd6);
            r0 = (((s32)((t20 + t21) - 1) >= (s32)r1) ? (r1 - 1) : ((t20 + t21) - 1));
            r12 = t21;
            r3 = (u32)(u16)r2;
            r2 = t20 + t21;
            if ((s32)((t20 + t21) - 1) < (s32)r1) {
                r0 = (((s32)r0 < (s32)0) ? 0 : r0);
            }
            *G<u32>(fr + 0xc) = r3 | (r0 << 0x10);
            t22 = (u32)sub_2D0B78(fr + 0, 0x10, 1, r3);
            r2 = 0;
            r0 = t22;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t25 = vcallx(r5, 3, 1, *G<u32>(*G<u32>(r5) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t26 = xr.s0;
        t27 = (u32)sub_3AECE0(r5, r4, r4 + 0x30, 0, t26);
        t30 = vcallx(r5, 4, 1, *G<u32>(*G<u32>(r5) + 0x10), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t43 = xr.s0;
        t31 = *G<u32>(r4 + 0xcc);
        r0 = t31;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t43;
        if (t31 != 0) {
            t32 = *G<u32>(0x4d17a8);
            t33 = *G<u32>(0x4d17ac);
            t34 = *G<u32>(0x4d17b0);
            t35 = *G<u32>(0x4d17b4);
            *G<u32>(fr + 0) = t32;
            *G<u32>(fr + 4) = t33;
            *G<u32>(fr + 8) = t34;
            *G<u32>(fr + 0xc) = t35;
            t36 = *G<u16>(r6 + 2);
            *G<u32>(fr + 0xc) = (0xffff0000 + (t36 << 0x10)) | ((u32)*G<u16>(r6) - 1);
            t38 = (u32)sub_2D0B78(fr + 0, 0x10, 1, t34);
            r0 = t38;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t39 = (u32)sub_46E104(r4 + 0xbc, r4 + 0xc0, r4 + 0xc4, r4 + 0xc8);
        t40 = (u32)sub_31D5CC(r7, 0, r4 + 0xc4, 0, f0);
        t41 = xr.r1;
        t42 = *G<u8>(r4 + 0x1cf);
        *G<u8>(r4 + 0x1cf) = t42 & 0xfffffffb;
        r0 = t42 & 0xfffffffb;
        r3 = 0;
        r2 = 0;
        r1 = t41;
        r14 = 0;
    }
    return r0;
}

// 0x1c10a8: machine-generated draft
// not decompiled yet: sub_2D0B78
GFUNC(0x1c10a8, u32, sub_1C10A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{};
    u32 sv_1c1188_r0{}, sv_1c11e0_r0{}, sv_1c1244_r0{}, sv_1c1298_r0{}, sv_1c1320_r0{}, t1{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t4{}, t6{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t30{}, t7{}, t8{}, t9{};
    bool cnd_1c10d8{}, cnd_1c1194{}, cnd_1c1250{}, cnd_1c135c{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u8>(0x540c18);
    r4 = 0x540c18;
    r1 = t1;
    if (t1 != 0) goto L_1c1354;
    t2 = *G<u32>(0x540af8);
    t3 = *G<u32>(t2 + 4);
    r1 = t2;
    r2 = r4 + 0x18;
    r3 = t3;
    if ((t3 & 4) == 0) goto L_1c1100;
    if (r0 == 0) { t4 = *G<u8>(r1 + 0xcc); }
    cnd_1c10d8 = (r0 == 0) && (((r0 == 0) ? t4 : r12) == 0);
    r12 = ((r0 == 0) ? t4 : r12);
    r3 = r3 & 4;
    if (cnd_1c10d8) goto L_1c135c;
L_1c10ec:
    r3 = *G<u32>((r1 + (r0 << 2)) + 0xc);
L_1c10f4:
    *G<u16>(r2) = r3 >> 0x10;
    *G<u16>(r2 + 2) = r3;
    r12 = r3 >> 0x10;
L_1c1100:
    t6 = *G<u8>(r1 + 0xcd);
    *G<u8>(r2 + 4) = t6;
    *G<u8>(r2 + 0xa) = t6;
    t7 = *G<float>(0x4a1348);
    t8 = *G<float>(0x4a134c);
    t9 = *G<float>(0x4a1350);
    t10 = *G<float>(0x4a1354);
    t11 = *G<float>(0x4a1358);
    t12 = *G<float>(0x4a135c);
    t13 = *G<float>(0x4a1360);
    t14 = *G<float>(0x4a1364);
    *G<float>(fr + 0) = t7;
    *G<float>(fr + 4) = t8;
    *G<float>(fr + 8) = t9;
    *G<float>(fr + 0xc) = t10;
    *G<float>(fr + 0x10) = t11;
    *G<float>(fr + 0x14) = t12;
    *G<float>(fr + 0x18) = t13;
    *G<float>(fr + 0x1c) = t14;
    t15 = *G<float>(0x4a1368);
    t16 = *G<float>(0x4a136c);
    t17 = *G<float>(0x4a1370);
    t18 = *G<float>(0x4a1374);
    t19 = *G<float>(0x4a1378);
    t20 = *G<float>(0x4a137c);
    *G<float>(fr + 0x20) = t15;
    *G<float>(fr + 0x24) = t16;
    *G<float>(fr + 0x28) = t17;
    *G<float>(fr + 0x2c) = t18;
    *G<float>(fr + 0x30) = t19;
    *G<float>(fr + 0x34) = t20;
    t21 = *G<u16>(r2 + ((r0 + (r0 << 1)) << 1));
    t22 = (((f2u(((float)t21 * 0.5f)) & 0x80000000) != 0) ? 0x800000 : (f2u(((float)t21 * 0.5f)) & 0x80000000));
    t23 = (((f2u(((float)t21 * 0.5f)) & 0x7fffffff) == 0) ? (((f2u(((float)t21 * 0.5f)) << 9) >> 9) >> 7) : ((f2u(((float)t21 * 0.5f)) << 9) >> 9));
    r1 = r2 + ((r0 + (r0 << 1)) << 1);
    r3 = t21;
    f0 = (float)t21 * 0.5f;
    f1 = 0.5f;
    f2 = t17;
    f3 = t18;
    f4 = t19;
    f5 = t20;
    f6 = t13;
    f7 = t14;
    r12 = t23;
    r14 = (f2u(((float)t21 * 0.5f)) << 1) >> 0x18;
    r0 = f2u(((float)t21 * 0.5f)) & 0x7fffffff;
    r2 = t22;
    if ((f2u(((float)t21 * 0.5f)) & 0x7fffffff) != 0) {
        r0 = r14 - 0x40;
        r12 = r12 >> 7;
        if (((s32)(r14 - 0x40) < 0)) goto L_1c1194;
        r2 = (((s32)r0 > (s32)0x7f) ? 0x7f0000 : r2);
        if ((s32)r0 > (s32)0x7f) goto L_1c1194;
    }
    r14 = r0 & 0x7f;
    sv_1c1188_r0 = r12 | r2;
    r2 = (r12 | r2) | ((r0 & 0x7f) << 0x10);
    r0 = sv_1c1188_r0;
L_1c1194:
    *G<u32>(fr + 0) = r2;
    t24 = (((f2u((2.0f / (float)r3)) & 0x80000000) != 0) ? 0x40000000 : (f2u((2.0f / (float)r3)) & 0x80000000));
    cnd_1c1194 = (f2u((2.0f / (float)r3)) & 0x7fffffff) == 0;
    f0 = 2.0f / (float)r3;
    f2 = 2.0f;
    f3 = (float)r3;
    r0 = f2u((2.0f / (float)r3)) & 0x7fffffff;
    r2 = t24;
    r12 = (f2u((2.0f / (float)r3)) << 1) >> 0x18;
    r3 = (f2u((2.0f / (float)r3)) << 9) >> 9;
    if (!(cnd_1c1194)) {
        r0 = r12 - 0x40;
        if (((s32)(r12 - 0x40) < 0)) goto L_1c11ec;
        r2 = (((s32)r0 > (s32)0x7f) ? 0x3f800000 : r2);
        if ((s32)r0 > (s32)0x7f) goto L_1c11ec;
    }
    r12 = r0 & 0x7f;
    sv_1c11e0_r0 = r3 | r2;
    r2 = (r3 | r2) | ((r0 & 0x7f) << 0x17);
    r0 = sv_1c11e0_r0;
L_1c11ec:
    *G<u32>(fr + 8) = r2 << 1;
    t25 = *G<u16>(r1 + 2);
    t26 = (((f2u(((float)t25 * f1)) & 0x80000000) != 0) ? 0x800000 : (f2u(((float)t25 * f1)) & 0x80000000));
    t27 = (((f2u(((float)t25 * f1)) & 0x7fffffff) == 0) ? (((f2u(((float)t25 * f1)) << 9) >> 9) >> 7) : ((f2u(((float)t25 * f1)) << 9) >> 9));
    r0 = f2u(((float)t25 * f1)) & 0x7fffffff;
    r3 = t25;
    f0 = (float)t25 * f1;
    r2 = t26;
    r12 = t27;
    r14 = (f2u(((float)t25 * f1)) << 1) >> 0x18;
    if ((f2u(((float)t25 * f1)) & 0x7fffffff) != 0) {
        r0 = r14 - 0x40;
        r12 = r12 >> 7;
        if (((s32)(r14 - 0x40) < 0)) goto L_1c1250;
        r2 = (((s32)r0 > (s32)0x7f) ? 0x7f0000 : r2);
        if ((s32)r0 > (s32)0x7f) goto L_1c1250;
    }
    r14 = r0 & 0x7f;
    sv_1c1244_r0 = r12 | r2;
    r2 = (r12 | r2) | ((r0 & 0x7f) << 0x10);
    r0 = sv_1c1244_r0;
L_1c1250:
    *G<u32>(fr + 0xc) = r2;
    t28 = (((f2u((f2 / (float)r3)) & 0x80000000) != 0) ? 0x40000000 : (f2u((f2 / (float)r3)) & 0x80000000));
    cnd_1c1250 = (f2u((f2 / (float)r3)) & 0x7fffffff) == 0;
    f0 = f2 / (float)r3;
    f1 = (float)r3;
    r0 = f2u((f2 / (float)r3)) & 0x7fffffff;
    r2 = t28;
    r12 = (f2u((f2 / (float)r3)) << 1) >> 0x18;
    r3 = (f2u((f2 / (float)r3)) << 9) >> 9;
    if (!(cnd_1c1250)) {
        r0 = r12 - 0x40;
        if (((s32)(r12 - 0x40) < 0)) goto L_1c12a4;
        r2 = (((s32)r0 > (s32)0x7f) ? 0x3f800000 : r2);
        if ((s32)r0 > (s32)0x7f) goto L_1c12a4;
    }
    r12 = r0 & 0x7f;
    sv_1c1298_r0 = r3 | r2;
    r2 = (r3 | r2) | ((r0 & 0x7f) << 0x17);
    r0 = sv_1c1298_r0;
L_1c12a4:
    *G<u32>(fr + 0x10) = r2 << 1;
    *G<u32>(fr + 0x28) = 0xbf0000;
    t29 = *G<u8>(r1 + 4);
    t30 = 0.0f / (float)(s32)(lslr(1, ((t29 != 0) ? 0x18 : ((t29 == 0) ? 0x10 : t29))) - 1);
    t31 = (((f2u(t30) & 0x7fffffff) == 0) ? (((f2u(t30) << 9) >> 9) >> 7) : ((f2u(t30) << 9) >> 9));
    r5 = 1;
    r0 = f2u(t30) & 0x7fffffff;
    f1 = 0.0f;
    f0 = t30;
    f2 = (float)(s32)(lslr(1, ((t29 != 0) ? 0x18 : ((t29 == 0) ? 0x10 : t29))) - 1);
    r1 = (((f2u(t30) & 0x80000000) != 0) ? 0x800000 : (f2u(t30) & 0x80000000));
    r2 = t31;
    r3 = (f2u(t30) << 1) >> 0x18;
    if ((f2u(t30) & 0x7fffffff) != 0) {
        r0 = r3 - 0x40;
        r2 = r2 >> 7;
        if (((s32)(r3 - 0x40) < 0)) goto L_1c132c;
        r1 = (((s32)r0 > (s32)0x7f) ? 0x7f0000 : r1);
        if ((s32)r0 > (s32)0x7f) goto L_1c132c;
    }
    r3 = r0 & 0x7f;
    sv_1c1320_r0 = r2 | r1;
    r1 = (r2 | r1) | ((r0 & 0x7f) << 0x10);
    r0 = sv_1c1320_r0;
L_1c132c:
    *G<u32>(fr + 0x30) = r1;
    t32 = (u32)sub_2D0B78(fr + 0, 0x38, 1, r3);
    t33 = (u32)sub_2D0B78(0x4a1308, 0x40, 1, 0);
    *G<u8>(r4) = r5;
    r2 = 0;
    r1 = 0;
    r0 = t33;
    r3 = 0;
    r14 = 0;
L_1c1354:
    return r0;
L_1c135c:
    cnd_1c135c = (r3 >> 2) == 0;
    r3 = r3 >> 2;
    if (cnd_1c135c) goto L_1c10ec;
    t34 = *G<u32>(r1 + 0xc);
    r3 = (u32)(u16)t34 | ((u32)((s32)t34 >> 0x10) << 0x11);
    r14 = (u32)((s32)t34 >> 0x10);
    r12 = (u32)(u16)t34;
    goto L_1c10f4;
}

// 0x1c1394: machine-generated draft
// not decompiled yet: sub_1C0404, sub_30E58C
GFUNC(0x1c1394, u32, sub_1C1394, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t4{}, t5{}, t9{};
    bool cnd_1c1394{};
    t1 = *G<u8>(r0 + 0x1cc);
    t2 = *G<u32>(r0 + 0x1c4);
    t4 = (u32)sub_1C0404(*G<u32>(0x540a10), t2, t1, r1, f0, f1, 0, 0, f2, f3);
    if (r2 == 0) { t5 = *G<u32>(r0 + 0x10); }
    cnd_1c1394 = r2 == 0;
    r3 = 0;
    r5 = r2;
    r1 = t4;
    r4 = r0;
    r14 = 0;
    r6 = t4;
    r0 = ((r2 == 0) ? t5 : t4);
    r2 = 0;
    if (!(cnd_1c1394)) {
        t9 = vcall(*G<u32>(r4 + 0x10), 11, r5, 1);
        r0 = t9;
        r1 = r6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t10 = (u32)sub_30E58C(r0, r1);
    return r6;
}

// 0x1c13f8: machine-generated draft
// not decompiled yet: sub_166FC0
GFUNC(0x1c13f8, u32, sub_1C13F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u8>(t1 + 0x1cf);
    *G<u8>(t1 + 0x1cf) = t2 | 4;
    t3 = *G<u32>(t1 + 0x10);
    *G<u8>(t3 + 0xb4) = r1;
    t4 = *G<u32>(t3 + 0x14);
    r0 = t3 + 0x14;
    r6 = r1;
    r2 = t2 | 4;
    r5 = t3 + 0x10;
    r4 = t4;
    if (t4 != (t3 + 0x14)) {
    L_1c142c:
        t5 = (u32)sub_166FC0(r4 - 4, r6);
        t6 = *G<u32>(r4);
        r0 = r5 + 4;
        r1 = 0;
        r14 = 0;
        r4 = t6;
        if (t6 != (r5 + 4)) goto L_1c142c;
    }
    return r0;
}

// 0x1c144c: machine-generated draft
// not decompiled yet: sub_1C0EEC, sub_1C10A8, sub_2D0634, sub_30BE4C, sub_31C880, sub_38ABFC, sub_38B024, sub_3C023C, sub_3C124C
GFUNC(0x1c144c, u32, sub_1C144C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t5{}, t6{}, t8{}, t9{};
    float t21{}, t39{};
    const Frame fr(344);   // 344 bytes of locals
    t1 = (u32)(s32)*G<s8>(0x540c18);
    if ((t1 ^ 1) != 0) { t2 = (u32)sub_1C10A8((((t1 ^ 1) != 0) ? r2 : t1)); }
    t3 = *G<u32>(0x540af8);
    t4 = *G<u32>(0x540a10);
    t5 = *G<u8>(t3 + 0xd1);
    r4 = r0;
    r7 = r2;
    r10 = 0x540c18;
    r6 = t1 ^ 1;
    r1 = t4;
    f17 = 0.0f;
    r8 = 1;
    r9 = 0;
    r5 = t4 + 0x30c;
    r0 = t3;
    r2 = t5;
    if (t5 != 0) {
        if (r7 == 0) goto L_1c152c;
    }
    t6 = (u32)sub_1C0EEC(r4, r5, r7);
    t8 = (u32)sub_3C023C(r5, 0, 0, 0, f17, *G<float>(r4 + 0x134), 0, 0, f17);
    t9 = (u32)sub_30BE4C(r4 + 0x30, (r4 + (((r7 == 0) ? 0 : 1) << 6)) + 0x144);
    t10 = (u32)sub_3C124C(r5, r4 + 0x30, 0, 0, 0.0f);
    t11 = *G<u32>(r4 + 0xe0);
    t12 = *G<u32>(r4 + 0xc8);
    *G<u32>(fr + 8) = r8;
    *G<u32>(fr + 0) = t12;
    *G<u32>(fr + 4) = r9;
    t13 = *G<u32>(r4 + 0xbc);
    t14 = *G<u32>(r4 + 0xc0);
    t16 = (u32)sub_2D0634(t11, t13, t14, *G<u32>(r4 + 0xc4), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t19 = vcallx(r5, 4, 0, *G<u32>(*G<u32>(r5) + 0x10), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r2 = 0;
    r1 = 0;
    r0 = t19;
    r3 = 0;
    r14 = 0;
    r7 = (r4 + (((r7 == 0) ? 0 : 1) << 6)) + 0x144;
    r4 = r4 + 0xbc;
    goto L_1c15a0;
L_1c152c:
    t20 = *G<u8>(r0 + 0xd0);
    t21 = *G<float>(r4 + 0xd8);
    r0 = t20;
    f16 = ((t20 != 2) ? -t21 : t21);
    if (t20 == 2) goto L_1c15b4;
L_1c1540:
    t23 = (u32)sub_3C023C(r5, 0, 0, 0, f16, *G<float>(r4 + 0x134), 0, 0, f17);
    t24 = (u32)sub_30BE4C(r4 + 0x30, r4 + 0x144);
    t25 = (u32)sub_3C124C(r5, r4 + 0x30, 0, r3, 0.0f);
    t26 = *G<u32>(r4 + 0xe0);
    t27 = *G<u32>(r4 + 0xc8);
    *G<u32>(fr + 8) = r8;
    *G<u32>(fr + 0) = t27;
    *G<u32>(fr + 4) = r9;
    t28 = *G<u32>(r4 + 0xbc);
    t29 = *G<u32>(r4 + 0xc0);
    t31 = (u32)sub_2D0634(t26, t28, t29, *G<u32>(r4 + 0xc4), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t34 = vcallx(r5, 4, 0, *G<u32>(*G<u32>(r5) + 0x10), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r7 = r4 + 0x144;
    r0 = t34;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r4 = r4 + 0xbc;
L_1c15a0:
    if (r6 != 0) { *G<u8>(r10) = r9; }
    return r0;
L_1c15b4:
    t35 = (u32)sub_1C0EEC(r4, r5, r7);
    t36 = (u32)sub_31C880(fr + 0x50, r4 + 0x74);
    t37 = (u32)sub_38ABFC(r4 + 0xe4, fr + 0x50);
    *G<u32>(fr + 0) = fr + 0xf8;
    *G<u32>(fr + 4) = r8;
    t38 = (u32)sub_38B024(r4 + 0xe4, fr + 0x80, fr + 0xc8, fr + 8, 1.0f, 1.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f);
    t39 = subf_4116D8(r4 + 0xe4);
    *G<float>(r4 + 0xd8) = t39 * 240.0f;
    r2 = 0;
    r1 = 0;
    r0 = r4 + 0xe4;
    r3 = 0;
    r14 = 0;
    f0 = t39 * 240.0f;
    f1 = 240.0f;
    r7 = r4 + 0xe4;
    goto L_1c1540;
}

// 0x1c1638: machine-generated draft
// not decompiled yet: sub_2E9808, sub_31F494, sub_3AF018
GFUNC(0x1c1638, u32, sub_1C1638, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u8>(r0 + 0x1cf);
    r4 = r0;
    r0 = t1;
    if ((t1 & 2) == 0) {
        t2 = *G<u32>(r4 + 0x24);
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_31F494(r4 + 0x20, 0, 0, 0, f0 * 60.0f);
            r0 = t3;
            r1 = 0;
            r14 = 0;
            if (t3 != 0) {
                t4 = *G<u8>(r4 + 0x1cf);
                *G<u8>(r4 + 0x1cf) = t4 | 4;
                r0 = t4 | 4;
            }
        }
    }
    t5 = *G<u8>(r4 + 0x1cf);
    r0 = t5;
    if ((t5 & 4) != 0) {
        t6 = (u32)sub_3AF018(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        return sub_2E9808(r4, r4 + 0x30, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    }
    return r0;
}

// 0x1c16ac: machine-generated draft
GFUNC(0x1c16ac, u32, sub_1C16AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x1c16b8: machine-generated draft
// not decompiled yet: sub_30F0D4
GFUNC(0x1c16b8, u32, sub_1C16B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_30F0D4(r0);
    return r0;
}

// 0x1c16cc: machine-generated draft
// not decompiled yet: sub_2D0314, sub_2D04E0, sub_2D05C4, sub_305B7C
GFUNC(0x1c16cc, u32, sub_1C16CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t4{};
    t2 = (u32)sub_2D05C4(0, 0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_2D04E0(r4, 0, r2, r3);
        return t3;
    }
    t4 = (u32)sub_305B7C(0x113, 1);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        *G<u32>(r4 + 0x28) = 0x1c8d;
        return sub_2D0314(r4, 0, r2, r3);
    }
    *G<u32>(r4 + 0x28) = 0x1c8c;
    return sub_2D0314(r4, 0, r2, r3);
}

// 0x1c1748: machine-generated draft
// not decompiled yet: sub_2D0314, sub_2D04E0, sub_2D05C4, sub_305B7C
GFUNC(0x1c1748, u32, sub_1C1748, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t4{};
    t2 = (u32)sub_2D05C4(0, 0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_2D04E0(r4, 0, r2, r3);
        return t3;
    }
    t4 = (u32)sub_305B7C(0x113, 1);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        *G<u32>(r4 + 0x28) = 0x1c8f;
        return sub_2D0314(r4, 0, r2, r3);
    }
    *G<u32>(r4 + 0x28) = 0x1c8e;
    return sub_2D0314(r4, 0, r2, r3);
}

// 0x1c17c4: machine-generated draft
// not decompiled yet: sub_2D0314, sub_2D04E0, sub_2D05C4, sub_305B7C
GFUNC(0x1c17c4, u32, sub_1C17C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t4{};
    t2 = (u32)sub_2D05C4(0, 0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_2D04E0(r4, 0, r2, r3);
        return t3;
    }
    t4 = (u32)sub_305B7C(0x113, 1);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        *G<u32>(r4 + 0x28) = 0x1c91;
        return sub_2D0314(r4, 0, r2, r3);
    }
    *G<u32>(r4 + 0x28) = 0x1c90;
    return sub_2D0314(r4, 0, r2, r3);
}

// 0x1c1840: machine-generated draft
// not decompiled yet: sub_2D0314, sub_2D04E0, sub_2D05C4, sub_305B7C
GFUNC(0x1c1840, u32, sub_1C1840, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t4{};
    t2 = (u32)sub_2D05C4(0, 0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_2D04E0(r4, 0, r2, r3);
        return t3;
    }
    t4 = (u32)sub_305B7C(0x113, 1);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        *G<u32>(r4 + 0x28) = 0x1c93;
        return sub_2D0314(r4, 0, r2, r3);
    }
    *G<u32>(r4 + 0x28) = 0x1c92;
    return sub_2D0314(r4, 0, r2, r3);
}

// 0x1c18bc: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1c18bc, u32, sub_1C18BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1c18e4: machine-generated draft
// not decompiled yet: sub_2D0190, sub_2D01C4, sub_2D01D0, sub_2D4670, sub_2D471C, sub_2F9844, sub_2FD338, sub_30804C, sub_30845C, sub_309358
GFUNC(0x1c18e4, u32, sub_1C18E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D01D0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_309358(4);
    t4 = (u32)sub_30845C(fr + 0, t3, 0, 0, 0.0f);
    t5 = (u32)sub_2D01C4(fr + 0);
    t6 = (u32)sub_2F9844(fr + 0, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_2FD338(0x1c34, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t8 = (u32)sub_2F9844(fr + 0, t5 & 0xff, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2D4670(r0);
    t11 = (u32)sub_2D0190(r0, 0, 0, 0);
    t12 = (u32)sub_30804C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t12;
}

// 0x1c19a4: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1c19a4, u32, sub_1C19A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1c19cc: machine-generated draft
// not decompiled yet: sub_2D0190, sub_2D01C4, sub_2D01D0, sub_2D4670, sub_2D471C, sub_2F9844, sub_2FD338, sub_30804C, sub_30845C, sub_309358
GFUNC(0x1c19cc, u32, sub_1C19CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D01D0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_309358(5);
    t4 = (u32)sub_30845C(fr + 0, t3, 0, 0, 0.0f);
    t5 = (u32)sub_2D01C4(fr + 0);
    t6 = (u32)sub_2F9844(fr + 0, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_2FD338(0x1c35, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t8 = (u32)sub_2F9844(fr + 0, t5 & 0xff, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2D4670(r0);
    t11 = (u32)sub_2D0190(r0, 0, 0, 0);
    t12 = (u32)sub_30804C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t12;
}

// 0x1c1a8c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1c1a8c, u32, sub_1C1A8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1c1ab4: machine-generated draft
// not decompiled yet: sub_2D0190, sub_2D01C4, sub_2D01D0, sub_2D4670, sub_2D471C, sub_2F9844, sub_2FD338, sub_30804C, sub_30845C, sub_309358
GFUNC(0x1c1ab4, u32, sub_1C1AB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D01D0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_309358(6);
    t4 = (u32)sub_30845C(fr + 0, t3, 0, 0, 0.0f);
    t5 = (u32)sub_2D01C4(fr + 0);
    t6 = (u32)sub_2F9844(fr + 0, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_2FD338(0x1c36, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t8 = (u32)sub_2F9844(fr + 0, t5 & 0xff, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2D4670(r0);
    t11 = (u32)sub_2D0190(r0, 0, 0, 0);
    t12 = (u32)sub_30804C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t12;
}

// 0x1c1b74: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1c1b74, u32, sub_1C1B74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1c1b9c: machine-generated draft
// not decompiled yet: sub_2FD338, sub_2FDE20
GFUNC(0x1c1b9c, u32, sub_1C1B9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0xec);
    t2 = *G<u32>(r0 + 0xd8);
    r1 = 0;
    r0 = t2;
    r3 = 0;
    f0 = 0.20000000298023224f;
    r2 = 0;
    if (t1 != 0) {
        return sub_2FDE20(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return sub_2FD338(r0, r1, r2, r3, f0, f1);
}

// 0x1c1bcc: machine-generated draft
// not decompiled yet: sub_2FD338, sub_2FDE20
GFUNC(0x1c1bcc, u32, sub_1C1BCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0xec);
    t2 = *G<u32>(r0 + 0xdc);
    r1 = 0;
    r0 = t2;
    r3 = 0;
    f0 = 0.20000000298023224f;
    r2 = 0;
    if (t1 != 0) {
        return sub_2FDE20(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return sub_2FD338(r0, r1, r2, r3, f0, f1);
}

// 0x1c1bfc: machine-generated draft
// not decompiled yet: sub_2FD338, sub_2FDE20
GFUNC(0x1c1bfc, u32, sub_1C1BFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0xec);
    t2 = *G<u32>(r0 + 0xe0);
    r1 = 0;
    r0 = t2;
    r3 = 0;
    f0 = 0.20000000298023224f;
    r2 = 0;
    if (t1 != 0) {
        return sub_2FDE20(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return sub_2FD338(r0, r1, r2, r3, f0, f1);
}

// 0x1c1c2c: machine-generated draft
// not decompiled yet: sub_2FD338, sub_2FDE20
GFUNC(0x1c1c2c, u32, sub_1C1C2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0xec);
    t2 = *G<u32>(r0 + 0xe4);
    r1 = 0;
    r0 = t2;
    r3 = 0;
    f0 = 0.20000000298023224f;
    r2 = 0;
    if (t1 != 0) {
        return sub_2FDE20(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return sub_2FD338(r0, r1, r2, r3, f0, f1);
}

// 0x1c1c5c: machine-generated draft
// not decompiled yet: sub_1A5720, sub_2D015C, sub_2D2644, sub_2D3A40, sub_2D4670, sub_2D46AC, sub_2D471C, sub_2D680C, sub_2E80D4, sub_2EDFAC, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_305B98, sub_307ADC, sub_30921C
GFUNC(0x1c1c5c, u32, sub_1C1C5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t36{}, t37{}, t4{}, t5{}, t7{}, t9{};
    float t17{};
    t2 = (u32)sub_2D2644(*G<u32>(0x530640));
    *G<u8>(r0 + 0xe8) = t2;
    *G<u8>(r0 + 0xe9) = 0;
    t3 = *G<u32>(0x530640);
    r4 = r0;
    r5 = 0x530640;
    r14 = 0;
    r1 = 0;
    r0 = t3;
    if (t2 != 0) {
        t4 = (u32)sub_1A5720(r0, 0, r2);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t5 = (u32)sub_2D015C(r0);
        if (t5 != 0) { *G<u8>(r4 + 0xe9) = ((t5 != 0) ? 1 : t5); }
        r0 = ((t5 != 0) ? 1 : t5);
        r14 = 0;
    }
    t7 = (u32)sub_2D680C(*G<u32>(r5));
    *G<u8>(r4 + 0xea) = ((t7 != 0) ? 0 : ((t7 == 0) ? 1 : t7));
    t9 = (u32)sub_2E80D4();
    t10 = *G<u8>(r4 + 0xe8);
    *G<u8>(r4 + 0xeb) = ((t9 != 0) ? 0 : ((t9 == 0) ? 1 : t9));
    r0 = ((t9 != 0) ? 0 : ((t9 == 0) ? 1 : t9));
    r14 = 0;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    if (t10 != 0) {
        t11 = *G<u8>(r4 + 0xe9);
        r1 = t11;
        if (t11 == 0) {
            t12 = *G<u8>(r4 + 0xea);
            r1 = t12;
            if ((t12 == 0) && (r0 == 0)) goto L_1c1d04;
        }
    }
    r0 = 1;
L_1c1d04:
    *G<u8>(r4 + 0xec) = r0;
    t13 = (u32)sub_2D471C(r4, 0, r2, r3);
    t14 = (u32)sub_2D46AC(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_30921C(r4 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = xr.s1;
    t18 = *G<u8>(r4 + 0xec);
    if (t18 != 0) { t19 = (u32)sub_2FDF24(((t18 != 0) ? 0 : t18), 0, 0, 0, 0.0f, t17); }
    t20 = (u32)sub_307ADC(0xb);
    t21 = xr.r1;
    r0 = t20;
    r1 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    f18 = 0.20000000298023224f;
    if (t20 == 0) goto L_1c1d90;
    t22 = (u32)sub_2D3A40(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t23 = xr.r1;
    r0 = t22;
    r1 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1c1d6c:
    t24 = *G<u8>(r4 + 0xe9);
    r0 = t24;
    if (t24 == 0) goto L_1c1dd4;
    f0 = f18;
    r3 = 0;
    r0 = 0x1c5a;
    r2 = 0;
    r1 = 0;
    goto L_1c1e18;
L_1c1d90:
    t25 = *G<u8>(r4 + 0xec);
    r1 = 0;
    f0 = f18;
    r0 = 0x1c54;
    r3 = 0;
    r2 = 0;
    if (t25 != 0) {
        t26 = (u32)sub_2FDE20(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t26;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1c1d6c;
    }
    t27 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1c1d6c;
L_1c1dd4:
    t28 = *G<u8>(r4 + 0xe8);
    r0 = t28;
    if (t28 != 0) {
        t29 = *G<u8>(r4 + 0xea);
        r0 = t29;
        if (t29 == 0) goto L_1c1e44;
        f0 = f18;
        r3 = 0;
        r0 = 0x1c5b;
        r2 = 0;
        r1 = 0;
    } else {
        f0 = f18;
        r3 = 0;
        r0 = 0x1c59;
        r2 = 0;
        r1 = 0;
    }
L_1c1e18:
    t30 = (u32)sub_2FDDF0(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t31 = (u32)sub_2D4670(r4);
    return sub_30921C(r4 + 0x10, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
L_1c1e44:
    t33 = *G<u8>(r4 + 0xeb);
    r0 = t33;
    if (t33 != 0) {
        f0 = f18;
        r3 = 0;
        r0 = 0x1c5c;
        r2 = 0;
        r1 = 0;
        goto L_1c1e18;
    }
    t34 = *G<u32>(r5);
    *G<u8>(t34 + 0x406) = *G<u8>(t34 + 0x406) | 2;
    t36 = *G<u32>(r5);
    t37 = (u32)sub_305B98();
    *G<u32>(t36 + 0xa3c) = t37;
    return sub_2EDFAC(0xd, 0);
}

// 0x1c1ecc: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1c1ecc, u32, sub_1C1ECC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1c1ef4: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2D471C, sub_2FD338, sub_308494, sub_30921C, sub_309284, sub_309340, sub_309358, sub_30A218
GFUNC(0x1c1ef4, u32, sub_1C1EF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t22{}, t3{}, t4{}, t5{}, t8{}, t9{};
    float t21{}, t7{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_309358(0x21);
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
        t9 = (u32)sub_30A218(0x19);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 == 2) {
            t10 = (u32)sub_30A218(0x1c);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 == 2) {
                t11 = (u32)sub_30A218(0x1d);
                r0 = t11;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t11 == 2) goto L_1c1fdc;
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
    if (t12 == 2) goto L_1c2000;
    t14 = (u32)sub_308494(9);
    t15 = xr.r1;
    r0 = t14;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 == 3) goto L_1c2018;
    t16 = (u32)sub_30A218(6);
    r0 = ((t16 != 2) ? 0x1d3b : ((t16 == 2) ? 0x1d3c : t16));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f18;
    goto L_1c202c;
L_1c1fdc:
    t17 = (u32)sub_2FD338(0x1d3f, 0, 0, 0, f18, f1);
    r3 = 0;
    r0 = t17;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_1c2030;
L_1c2000:
    f0 = f18;
    r3 = 0;
    r0 = 0x1d3e;
    r2 = 0;
    r1 = 0;
    goto L_1c202c;
L_1c2018:
    f0 = f18;
    r3 = 0;
    r0 = 0x1d3d;
    r2 = 0;
    r1 = 0;
L_1c202c:
    t18 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1c2030:
    t19 = (u32)sub_30921C(fr + 0, 0x58, 0, r3, f17, f16, 0, 0, f2, f3);
    t21 = xr.s1;
    t22 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t21, 0, 0, 0.0f, 0.0f);
    return t22;
}

// 0x1c2080: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1c2080, u32, sub_1C2080, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1c20a8: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2D471C, sub_2FD338, sub_307C54, sub_308494, sub_30921C, sub_309284, sub_309340, sub_309358, sub_30A218
GFUNC(0x1c20a8, u32, sub_1C20A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t23{}, t3{}, t4{}, t5{}, t8{}, t9{};
    float t22{}, t7{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_309358(0x25);
    t4 = (u32)sub_309340(fr + 0, t3);
    t5 = (u32)sub_30921C(fr + 0, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = xr.s1;
    t8 = (u32)sub_307C54(0x130);
    t9 = xr.r1;
    r4 = r0;
    r1 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t7;
    f16 = 0.0f;
    f17 = 1.0f;
    f18 = 0.20000000298023224f;
    r0 = t8;
    if (t8 != 0) {
        t10 = (u32)sub_30A218(0x18);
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
            if (t11 == 2) {
                t12 = (u32)sub_30A218(0x1c);
                r0 = t12;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t12 == 2) {
                    t13 = (u32)sub_30A218(0x1d);
                    r0 = t13;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t13 == 2) goto L_1c218c;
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
        if (t14 == 2) goto L_1c21a4;
        t16 = (u32)sub_308494(9);
        r0 = ((t16 != 3) ? 0x1d6e : ((t16 == 3) ? 0x1d6f : t16));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f18;
        goto L_1c21b8;
    L_1c218c:
        f0 = f18;
        r3 = 0;
        r0 = 0x1d71;
        r2 = 0;
        r1 = 0;
        goto L_1c21b8;
    L_1c21a4:
        f0 = f18;
        r3 = 0;
        r0 = 0x1d70;
        r2 = 0;
        r1 = 0;
    L_1c21b8:
        t18 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t19 = (u32)sub_2FD338(0x1d6d, 0, 0, 0, f18, f1);
        r3 = 0;
        r0 = t19;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    t20 = (u32)sub_30921C(fr + 0, 0x58, 0, r3, f17, f16, 0, 0, f2, f3);
    t22 = xr.s1;
    t23 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t22, 0, 0, 0.0f, 0.0f);
    return t23;
}

// 0x1c2228: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1c2228, u32, sub_1C2228, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1c2250: machine-generated draft
GFUNC(0x1c2250, u32, sub_1C2250, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x20) = *G<u32>(r1);
    *G<u32>(r0 + 0x24) = *G<u32>(r1 + 4);
    *G<u32>(r0 + 0x28) = *G<u32>(r1 + 8);
    return r0;
}

// 0x1c226c: machine-generated draft
// not decompiled yet: sub_2D0080, sub_2F1E08, sub_2F7DE4, sub_2FE6FC, sub_2FF170, sub_307DD8, sub_309C1C, sub_309CA0, sub_309D14, sub_309E50, sub_309F14, sub_30A05C, sub_3150D4
GFUNC(0x1c226c, u32, sub_1C226C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t7{}, t8{}, t9{};
    float t14{}, t19{};
    u32 fl_1c248ca{}, fl_1c248cb{}, fl_1c2498a{}, fl_1c2498b{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u8>(r0 + 0x1d);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) goto L_1c24b4;
    t2 = *G<u32>(r4 + 0xc);
    t3 = *G<u32>(r4 + 0x18);
    t4 = *G<u8>(r4 + 0x1c);
    *G<u8>(r4 + 0x1d) = 0;
    r0 = t2;
    r6 = t3;
    r5 = t4;
    r10 = 0;
    if (t2 == t3) {
        t5 = *G<u8>(r4 + 0x15);
        r0 = t5;
        if (t5 == r5) goto L_1c24b4;
    }
    t7 = (u32)sub_2F7DE4(0, r6, fr + 0x24, fr + 0x28);
    t8 = xr.r1;
    t9 = *G<u8>(r4 + 0x15);
    r9 = 0x530640;
    r3 = fr + 0x28;
    r2 = 0;
    r1 = t8;
    r0 = t9;
    r14 = 0;
    if (t9 != r5) {
        t10 = *G<u32>(r4);
        r1 = t10;
        if (t10 != 0) {
            t12 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
            t13 = xr.r1;
            t14 = xr.s1;
            *G<u32>(r4) = r10;
            r0 = t12;
            r1 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t14;
        }
        if (r5 != 0xff) {
            t15 = *G<u32>(r4 + 0x20);
            t16 = *G<u8>(r4 + 0x14);
            *G<u32>(fr + 4) = t15;
            *G<u32>(fr + 8) = *G<u32>(r4 + 0x24);
            *G<u32>(fr + 0xc) = *G<u32>(r4 + 0x28);
            t19 = *G<float>(r4 + 0x2c);
            *G<u32>(fr + 0) = t16;
            t20 = (u32)sub_2F1E08(r5, 0x201, 0, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            t21 = (u32)sub_307DD8(t20, fr + 4);
            *G<float>(fr + 0x14) = 0.0f;
            *G<float>(fr + 0x18) = 0.0f;
            *G<float>(fr + 0x1c) = 0.0f;
            t23 = (u32)sub_3150D4(t20, fr + 0x14, 0, 0);
            *G<float>(fr + 0x14) = t19;
            *G<float>(fr + 0x18) = t19;
            *G<float>(fr + 0x1c) = t19;
            t24 = (u32)sub_2FE6FC(t20, fr + 0x14);
            *G<u32>(r4) = t20;
            *G<u32>(r4 + 0xc) = r10;
            *G<u32>(r4 + 0x10) = r10;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r0 = t24;
            r8 = fr + 4;
            f16 = t19;
            r14 = 0;
            r7 = t20;
        }
        *G<u8>(r4 + 0x15) = r5;
    }
    t25 = *G<u32>(r4 + 0xc);
    r1 = t25;
    if (t25 == r6) goto L_1c24b4;
    t26 = *G<u8>(fr + 0x24);
    r0 = t26;
    if (t26 != 3) goto L_1c24b0;
    if (r1 != 0) {
        t28 = (u32)sub_2F7DE4(0, r1, fr + 8, fr + 4);
        t29 = xr.r1;
        t30 = *G<u8>(fr + 4);
        t31 = *G<u32>(r4);
        r0 = t30;
        r3 = fr + 4;
        r2 = 0;
        r1 = t29;
        r14 = 0;
        r5 = t31;
        if (t30 == 4) goto L_1c24c0;
        if (r0 != 0) {
            r1 = ((r0 == 1) ? 3 : r1);
            if (r0 == 1) goto L_1c2400;
            r1 = ((r0 == 2) ? 4 : r1);
            if (r0 == 2) goto L_1c2400;
            r1 = ((r0 == 3) ? 6 : r1);
            if (r0 == 3) goto L_1c2400;
        }
        r1 = 5;
    L_1c2400:
        t32 = (u32)sub_309C1C(r5, r1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        r0 = t32;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1c2408:
    t34 = (u32)sub_2D0080(r4, *G<u32>(r4 + 0x10), 0, 0, f0, f1, 0, 0, f2, f3);
    t35 = *G<u32>(r9);
    t36 = *G<u8>(fr + 0x28);
    t38 = (u32)sub_30A05C(t35 + 0xba8, *G<u8>(r4 + 0x15), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t39 = (u32)sub_309F14(t38, t36);
    *G<u32>(r4 + 0x10) = t39;
    r1 = ((t39 != 0) ? t39 : t36);
    r0 = t39;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t36;
    if (t39 != 0) {
        t41 = (u32)sub_2F7DE4(0, r1, fr + 8, fr + 4);
        t42 = xr.r1;
        t43 = *G<u8>(fr + 4);
        t44 = *G<u32>(r4);
        r0 = t43;
        r3 = fr + 4;
        r2 = 0;
        r1 = t42;
        r14 = 0;
        r5 = t44;
        if (t43 == 4) goto L_1c24fc;
        if (r0 != 0) {
            r1 = ((r0 == 1) ? 3 : r1);
            if (r0 == 1) goto L_1c249c;
            r1 = ((r0 == 2) ? 4 : r1);
            if (r0 == 2) goto L_1c249c;
            fl_1c248ca = r0;
            fl_1c248cb = 3;
            r1 = ((r0 == 3) ? 6 : r1);
            if (r0 == 3) goto L_1c249c;
        }
        fl_1c2498a = fl_1c248ca;
        fl_1c2498b = fl_1c248cb;
        r1 = 5;
    L_1c249c:
        t45 = (u32)sub_309C1C(r5, r1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        r0 = t45;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1c24a4:
    t46 = (u32)sub_2D0080(r4, r6, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t46;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1c24b0:
    *G<u32>(r4 + 0xc) = r6;
L_1c24b4:
    return r0;
L_1c24c0:
    t47 = (u32)sub_309E50(r5, 0, 0, r3);
    t48 = *G<u32>(r5 + 0xc0);
    t49 = *G<u32>(r5 + 0x10);
    if (t48 == 0) { t50 = *G<u32>(r5 + 0xb8); }
    t51 = (u32)sub_309D14(t49, ((t48 == 0) ? t50 : t48), 0xffffffff);
    t52 = (u32)sub_309CA0(r5);
    r1 = 0;
    r0 = t52;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1c2408;
L_1c24fc:
    t53 = (u32)sub_309E50(r5, 0, 0, r3);
    t54 = *G<u32>(r5 + 0xc0);
    t55 = *G<u32>(r5 + 0x10);
    if (t54 == 0) { t56 = *G<u32>(r5 + 0xb8); }
    t57 = (u32)sub_309D14(t55, ((t54 == 0) ? t56 : t54), 0xffffffff);
    t58 = (u32)sub_309CA0(r5);
    r1 = 0;
    r0 = t58;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1c24a4;
}

// 0x1c2548: machine-generated draft
GFUNC(0x1c2548, u32, sub_1C2548, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x18) = 0x4c7618;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x2c) = 0x4c92d8;
    *G<u32>(r0 + 0x30) = 0;
    return r0;
}

// 0x1c2574: machine-generated draft
// not decompiled yet: sub_132A44, sub_3175E4
GFUNC(0x1c2574, u32, sub_1C2574, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t15{}, t17{}, t19{}, t20{}, t28{}, t3{}, t31{}, t32{}, t33{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t11{}, t12{}, t13{}, t21{}, t25{}, t26{}, t27{}, t5{};
    bool cnd_1c26b8{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u8>(r0 + 0x2d0);
    r6 = r0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_132A44(*G<u32>(0x540d80), 0x3c, 0, 0, 1.0f, f1, 0, 0, f2, f3);
        t4 = xr.r1;
        t5 = xr.s1;
        r0 = t3;
        r2 = 0;
        r1 = t4;
        r3 = 0;
        r14 = 0;
        f1 = t5;
    }
    t6 = *G<u32>(r6 + 0x2cc);
    t7 = *G<u32>(r6 + 0x2c8);
    r0 = t6;
    r5 = t7;
    f16 = 0.0f;
    if ((s32)t6 <= (s32)t7) goto L_1c26d8;
    r10 = 0x540af8;
    f20 = 0.019999999552965164f;
    r11 = 1;
L_1c25c8:
    t8 = *G<u8>((r6 + (((r5 + (r5 << 1)) + (r5 << 3)) << 3)) + 0x59);
    r0 = t8;
    r4 = (r6 + (((r5 + (r5 << 1)) + (r5 << 3)) << 3)) + 8;
    if (t8 != 0) goto L_1c26b8;
    t9 = *G<u32>(r4 + 0x24);
    t10 = *G<u32>(r4 + 0x20);
    t11 = *G<float>(t9 + 0x28);
    t12 = *G<float>(t9 + 0x2c);
    t13 = *G<float>(t9 + 0x30);
    t15 = (u32)sub_3175E4(0, 0);
    t17 = *G<u8>(*G<u32>(t10 + 4) + 0x1ce);
    r0 = t17;
    r7 = t10;
    r1 = (u32)((s32)(u32)((s32)t15 >> 0x10) >> 1);
    f17 = t11;
    f18 = t12;
    f19 = t13;
    r2 = 0;
    r14 = 0;
    r9 = (u32)((s32)t15 >> 0x10);
    r8 = (u32)((s32)(u32)(s32)(s16)t15 >> 1);
    if (t17 == 0) goto L_1c26e4;
    t19 = (u32)sub_3175E4(0, 1);
    t20 = *G<u32>(r7 + 4);
    t21 = *G<float>(t20 + 0xdc);
    r0 = r9 + (u32)((s32)t19 >> 0x11);
    r1 = t20;
    r2 = 0;
    r14 = 0;
    f0 = (f18 - t21) - (float)(s32)(r9 + (u32)((s32)t19 >> 0x11));
    f2 = f18 - t21;
    f1 = f17 + (float)(s32)r8;
L_1c2658:
    *G<float>(r4) = f1;
    *G<float>(r4 + 4) = -f0;
    *G<float>(r4 + 8) = f19;
    *G<float>(fr + 0) = f1;
    *G<u32>(fr + 4) = *G<u32>(r4 + 4);
    *G<u32>(fr + 8) = *G<u32>(r4 + 8);
    t25 = subf_30AE2C(*G<u32>(r4 + 0x20), fr + 0);
    t26 = xr.s1;
    t27 = xr.s2;
    t28 = *G<u32>(r4 + 0x24);
    *G<float>(t28 + 0x28) = t25;
    *G<float>(t28 + 0x2c) = t26;
    *G<float>(t28 + 0x30) = t27;
    *G<u8>(t28 + 0xb7) = *G<u8>(t28 + 0xb7) & 0xcf;
    t31 = *G<u32>(*G<u32>(r4 + 0x20) + 4);
    t32 = *G<u8>(t31 + 0x1cf);
    *G<u8>(t31 + 0x1cf) = t32 | 4;
    r7 = r4 + 0x18;
    r1 = t32 | 4;
    f0 = t25;
    r0 = t31;
    r2 = 0;
    r14 = 0;
    f1 = t26;
    f2 = t27;
L_1c26b8:
    *G<float>(r4 + 0x54) = f16;
    *G<u8>(r4 + 0x50) = r11;
    t33 = *G<u32>(r6 + 0x2cc);
    cnd_1c26b8 = (s32)t33 > (s32)(r5 + 1);
    f0 = f16;
    r5 = r5 + 1;
    r0 = t33;
    f16 = f16 + f20;
    if (cnd_1c26b8) goto L_1c25c8;
L_1c26d8:
    return r0;
L_1c26e4:
    f1 = f17 + (float)(s32)r8;
    f0 = f18 - (float)(s32)r1;
    f2 = (float)(s32)r8;
    goto L_1c2658;
}

// 0x1c2714: machine-generated draft
// not decompiled yet: sub_3154A4, sub_31B9F4
GFUNC(0x1c2714, u32, sub_1C2714, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t11{}, t12{}, t13{}, t17{}, t18{}, t2{}, t23{}, t3{}, t31{}, t34{}, t36{}, t37{}, t39{}, t40{}, t41{}, t42{}, t5{}, t6{}, t9{};
    float t10{}, t14{}, t15{}, t16{}, t19{}, t28{}, t29{}, t30{}, t4{}, t7{}, t8{};
    bool cnd_1c27a0{}, cnd_1c2818{}, cnd_1c2aa8{};
    const Frame fr(144);   // 144 bytes of locals
    t1 = *G<u32>(r0 + 0x2cc);
    t2 = *G<u32>(r0 + 0x2c8);
    r6 = r0;
    f16 = f0;
    r5 = t2;
    r0 = t1;
    if ((s32)t1 > (s32)t2) {
        r10 = 2;
        f20 = 0.3499999940395355f;
        f18 = 0.0f;
        f19 = 0.5f;
        f17 = 1.0f;
        r9 = 1;
        r8 = 0;
    L_1c2754:
        t3 = *G<u8>((r6 + (((r5 + (r5 << 1)) + (r5 << 3)) << 3)) + 0x58);
        r0 = t3;
        r4 = (r6 + (((r5 + (r5 << 1)) + (r5 << 3)) << 3)) + 8;
        if (t3 != 0) {
            if (r0 != 1) {
                if (r0 != 2) goto L_1c2aa8;
            } else {
                t4 = *G<float>(r4 + 0x54);
                *G<float>(r4 + 0x54) = t4 - f16;
                f0 = t4 - f16;
                f1 = t4;
                if ((t4 - f16) > f18) goto L_1c2aa8;
                t5 = (u32)(s32)*G<s8>(r4 + 0x51);
                if (((t5 == 0) ? f20 : ((t5 != 0) ? f19 : f1)) == f18) { *G<float>(r4 + 0x28) = ((((t5 == 0) ? f20 : ((t5 != 0) ? f19 : f1)) == f18) ? f17 : f18); }
                cnd_1c27a0 = ((t5 == 0) ? f20 : ((t5 != 0) ? f19 : f1)) == f18;
                r0 = r4 + 0x2c;
                f0 = ((((t5 == 0) ? f20 : ((t5 != 0) ? f19 : f1)) == f18) ? f17 : f18);
                r1 = r4 + 0x28;
                r2 = ((t5 == 0) ? 1 : ((t5 != 0) ? 2 : r2));
                f1 = ((t5 == 0) ? f20 : ((t5 != 0) ? f19 : f1));
                if (!(cnd_1c27a0)) {
                    *G<u32>(r0 + 4) = r9;
                    *G<float>(r0 + 8) = f0;
                    *G<float>(r0 + 0xc) = f17;
                    *G<float>(r0 + 0x14) = f1;
                    *G<u8>(r0 + 0x20) = r2;
                    *G<float>(r0 + 0x18) = f18;
                    *G<float>(r0 + 0x1c) = f18;
                    *G<u8>(r0 + 0x21) = r8;
                    *G<u32>(r0 + 0x10) = r1;
                    f0 = f17;
                }
                *G<u8>(r4 + 0x50) = r10;
            }
            t6 = *G<u32>(r4 + 0x30);
            f0 = f16;
            r1 = t6;
            r0 = r4 + 0x2c;
            if (t6 != 0) {
                t7 = *G<float>(r0 + 0x18);
                *G<float>(r0 + 0x18) = t7 + f0;
                cnd_1c2818 = f18 > (t7 + f0);
                f1 = t7 + f0;
                f0 = ((f18 > (t7 + f0)) ? f18 : f0);
                if (!(cnd_1c2818)) {
                    t8 = *G<float>(r0 + 0x14);
                    f2 = t8;
                    f0 = f1 / t8;
                    r1 = f2u((f1 / t8));
                    if ((s32)f2u((f1 / t8)) >= (s32)0x3f800000) {
                        t9 = *G<u8>(r0 + 0x21);
                        r1 = t9;
                        if (t9 == 0) goto L_1c28a0;
                        t10 = *G<float>(r0 + 0x1c);
                        *G<float>(r0 + 0x18) = f1 - (f2 - t10);
                        f3 = t10;
                        f0 = f0 - f17;
                        f1 = f1 - (f2 - t10);
                        f2 = f2 - t10;
                    }
                }
                t11 = *G<u8>(r0 + 0x20);
                r1 = t11;
                switch (t11) {
                    case 0: goto L_1c29b0;
                    case 1: goto L_1c28b4;
                    case 2: goto L_1c28c4;
                    case 3: goto L_1c28f0;
                    case 4: goto L_1c28bc;
                    case 5: goto L_1c28d8;
                    case 6: goto L_1c292c;
                    case 7: goto L_1c2974;
                    case 8: goto L_1c297c;
                    case 9: goto L_1c2998;
                }
                goto L_1c29d0;
            L_1c28a0:
                t12 = *G<u32>(r0 + 0xc);
                t13 = *G<u32>(r0 + 0x10);
                *G<u32>(t13) = t12;
                *G<u32>(r0 + 4) = r8;
                r1 = t12;
                r2 = t13;
                goto L_1c29d0;
            L_1c28b4:
                f0 = f0 * f0;
                goto L_1c29b0;
            L_1c28bc:
                f1 = f0 * f0;
                goto L_1c2948;
            L_1c28c4:
                f2 = f17;
                f1 = f0 - f17;
                f0 = f17 - (f0 - f17) * (f0 - f17);
                goto L_1c29b0;
            L_1c28d8:
                f2 = f17;
                f1 = f0 - f17;
                f3 = (f0 - f17) * (f0 - f17);
                f0 = f17 + ((f0 - f17) * (f0 - f17)) * (f0 - f17);
                goto L_1c29b0;
            L_1c28f0:
                r1 = f2u(f0);
                if ((s32)f2u(f0) < (s32)0x3f000000) {
                    f1 = (f0 * 2.0f) * f19;
                    f0 = f0 * 2.0f;
                    goto L_1c2948;
                }
                f1 = f17 - ((f0 - f17) * 2.0f) * ((f0 - f17) * 2.0f);
                f2 = 2.0f;
                f0 = f19 + (f17 - ((f0 - f17) * 2.0f) * ((f0 - f17) * 2.0f)) * f19;
                goto L_1c29b0;
            L_1c292c:
                r1 = f2u(f0);
                if ((s32)f2u(f0) >= (s32)0x3f000000) goto L_1c2950;
                f1 = (f0 * 2.0f) * f19;
                f0 = f0 * 2.0f;
            L_1c2944:
                f1 = f1 * f0;
            L_1c2948:
                f0 = f1 * f0;
                goto L_1c29b0;
            L_1c2950:
                t14 = f17 + (((f0 - f17) * 2.0f) * ((f0 - f17) * 2.0f)) * ((f0 - f17) * 2.0f);
                f1 = t14;
                f2 = ((f0 - f17) * 2.0f) * ((f0 - f17) * 2.0f);
                f0 = f19 + t14 * f19;
                goto L_1c29b0;
            L_1c2974:
                f1 = f0 * f0;
                goto L_1c2944;
            L_1c297c:
                f2 = f17;
                f1 = f0 - f17;
                f3 = ((f0 - f17) * (f0 - f17)) * (f0 - f17);
                f0 = f17 - (((f0 - f17) * (f0 - f17)) * (f0 - f17)) * (f0 - f17);
                goto L_1c29b0;
            L_1c2998:
                f1 = 0.3333333432674408f;
                f3 = (f0 - 0.3333333432674408f) * 3.0f;
                f2 = f0 - 0.3333333432674408f;
                f0 = ((f0 - 0.3333333432674408f) * 3.0f) * (f0 - 0.3333333432674408f) - 0.3333333432674408f;
            L_1c29b0:
                t15 = *G<float>(r0 + 8);
                t16 = *G<float>(r0 + 0xc);
                t17 = *G<u32>(r0 + 0x10);
                *G<float>(t17) = t15 + ((t16 - t15) * f0);
                *G<u32>(r0 + 4) = r9;
                r1 = t17;
                f1 = t15;
                f2 = t16 - t15;
                f0 = t15 + ((t16 - t15) * f0);
            }
        L_1c29d0:
            t18 = (u32)sub_3154A4(r4 + 0xc, r4, fr + 0x10);
            t19 = *G<float>(r4 + 0x28);
            *G<float>(fr + 0x44) = *G<float>(fr + 0x10) * t19;
            *G<float>(fr + 0x48) = *G<float>(fr + 0x14) * t19;
            *G<float>(fr + 0x4c) = *G<float>(fr + 0x18) * t19;
            t23 = (u32)sub_31B9F4(r4, fr + 0x44, fr + 0x34);
            *G<u32>(fr + 0x1c) = *G<u32>(fr + 0x34);
            *G<u32>(fr + 0x20) = *G<u32>(fr + 0x38);
            *G<u32>(fr + 0x24) = *G<u32>(fr + 0x3c);
            t28 = subf_30AE2C(*G<u32>(r4 + 0x20), fr + 0x1c);
            t29 = xr.s1;
            t30 = xr.s2;
            t31 = *G<u32>(r4 + 0x24);
            *G<float>(t31 + 0x28) = t28;
            *G<float>(t31 + 0x2c) = t29;
            *G<float>(t31 + 0x30) = t30;
            *G<u8>(t31 + 0xb7) = *G<u8>(t31 + 0xb7) & 0xcf;
            t34 = *G<u32>(*G<u32>(r4 + 0x20) + 4);
            *G<u8>(t34 + 0x1cf) = *G<u8>(t34 + 0x1cf) | 4;
            t36 = *G<u32>(r4 + 0x24);
            t37 = *G<u8>(t36 + 0xb7);
            *G<u8>(t36 + 0xb7) = (t37 & 0xfe) | 1;
            t39 = *G<u32>(*G<u32>(r4 + 0x20) + 4);
            t40 = *G<u8>(t39 + 0x1cf);
            *G<u8>(t39 + 0x1cf) = t40 | 4;
            t41 = *G<u32>(r4 + 0x30);
            if (t41 == 0) { *G<u8>(r4 + 0x50) = r8; }
            r2 = r4 + 0x28;
            r0 = t41;
            r1 = t40 | 4;
            r14 = 0;
            f0 = t28;
            f1 = t29;
            r7 = r4 + 0x18;
            f2 = t30;
            r3 = (t37 & 0xfe) | 1;
        }
    L_1c2aa8:
        t42 = *G<u32>(r6 + 0x2cc);
        cnd_1c2aa8 = (s32)t42 > (s32)(r5 + 1);
        r0 = t42;
        r5 = r5 + 1;
        if (cnd_1c2aa8) goto L_1c2754;
    }
    return r0;
}

// 0x1c2ae0: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1c2ae0, u32, sub_1C2AE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4cd658;
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1c2af0: machine-generated draft
// not decompiled yet: sub_21BD9C, sub_2D0018, sub_2E88E0, sub_320C24
GFUNC(0x1c2af0, u32, sub_1C2AF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t9{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 0) = 0xcb110000;
    *G<u32>(fr + 4) = 0x1c2ed4;
    *G<u32>(fr + 8) = 0;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0xe) = 2;
    *G<u8>(fr + 0x11) = 1;
    *G<u8>(fr + 0xf) = 6;
    t1 = (u32)sub_2E88E0(r0, fr + 0, 0, 0xcb110000);
    *G<u32>(r0 + 0x360) = t1;
    t2 = *G<u32>(t1 + 8);
    r6 = 0;
    r3 = 0;
    r7 = 0x1c2ed4;
    r8 = 0;
    r4 = r0;
    r14 = 0;
    r1 = t2;
    r2 = 0;
    r0 = t1;
    if (t2 != 0) {
        t3 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t3 & 0xfffffffe;
        r2 = t3 & 0xfffffffe;
    }
    t4 = *G<u32>(r0 + 0xc);
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t5 & 0xfffffffe;
        r1 = t5 & 0xfffffffe;
    }
    t6 = (u32)sub_320C24(0x70, 0, 0, r3);
    t7 = xr.r1;
    r1 = t7;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    if (t6 != 0) {
        *G<u32>(fr + 0) = r6;
        t9 = (u32)sub_2D0018(r0, *G<u32>(r4 + 0x360), 0x1c2ef0, 0x1c2ee0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t9;
        r14 = 0;
    }
    *G<u32>(r4 + 0x36c) = r0;
    t10 = (u32)sub_320C24(0x70, 0, 0, r3);
    t11 = xr.r1;
    r1 = t11;
    r0 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 != 0) {
        *G<u32>(fr + 0) = r6;
        t13 = (u32)sub_2D0018(r0, *G<u32>(r4 + 0x360), 0x1c2f0c, 0x1c2efc, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t13;
        r14 = 0;
    }
    *G<u32>(r4 + 0x370) = r0;
    t14 = (u32)sub_320C24(0x70, 0, 0, r3);
    t15 = xr.r1;
    r1 = t15;
    r0 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 != 0) {
        *G<u32>(fr + 0) = r6;
        t17 = (u32)sub_2D0018(r0, *G<u32>(r4 + 0x360), 0x1c2f28, 0x1c2f14, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t17;
        r14 = 0;
    }
    *G<u32>(r4 + 0x374) = r0;
    t18 = (u32)sub_320C24(0x70, 0, 0, r3);
    t19 = xr.r1;
    r1 = t19;
    r0 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 != 0) {
        *G<u32>(fr + 0) = r6;
        t21 = (u32)sub_2D0018(r0, *G<u32>(r4 + 0x360), 0x1c2f48, 0x1c2f34, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t21;
        r14 = 0;
    }
    *G<u32>(r4 + 0x378) = r0;
    t22 = (u32)sub_320C24(0x70, 0, 0, r3);
    t23 = xr.r1;
    r1 = t23;
    r0 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t22 != 0) {
        *G<u32>(fr + 0) = r6;
        t25 = (u32)sub_2D0018(r0, *G<u32>(r4 + 0x360), 0x1c2f68, 0x1c2f54, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t25;
        r14 = 0;
    }
    *G<u32>(r4 + 0x37c) = r0;
    t26 = (u32)sub_320C24(0x70, 0, 0, r3);
    t27 = xr.r1;
    r1 = t27;
    r0 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t26 != 0) {
        *G<u32>(fr + 0) = r6;
        t29 = (u32)sub_2D0018(r0, *G<u32>(r4 + 0x360), 0x1c2f88, 0x1c2f74, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t29;
        r14 = 0;
    }
    *G<u32>(r4 + 0x380) = r0;
    t30 = (u32)sub_320C24(0x70, 0, 0, r3);
    t31 = xr.r1;
    r1 = t31;
    r0 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t30 != 0) {
        *G<u32>(fr + 0) = r6;
        t33 = (u32)sub_2D0018(r0, *G<u32>(r4 + 0x360), 0x1c2fa8, 0x1c2f94, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t33;
        r14 = 0;
    }
    *G<u32>(r4 + 0x384) = r0;
    t34 = (u32)sub_320C24(0x70, 0, 0, r3);
    t35 = xr.r1;
    r1 = t35;
    r0 = t34;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t34 != 0) {
        *G<u32>(fr + 0) = r6;
        t37 = (u32)sub_2D0018(r0, *G<u32>(r4 + 0x360), 0x1c2fc8, 0x1c2fb4, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t37;
        r14 = 0;
    }
    *G<u32>(r4 + 0x388) = r0;
    t38 = (u32)sub_320C24(0x70, 0, 0, r3);
    t39 = xr.r1;
    r1 = t39;
    r0 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t38 != 0) {
        *G<u32>(fr + 0) = r6;
        t41 = (u32)sub_2D0018(r0, *G<u32>(r4 + 0x360), 0x1c2fe8, 0x1c2fd4, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t41;
        r14 = 0;
    }
    *G<u32>(r4 + 0x38c) = r0;
    t42 = (u32)sub_320C24(0x70, 0, 0, r3);
    t43 = xr.r1;
    r1 = t43;
    r0 = t42;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t42 != 0) {
        *G<u32>(fr + 0) = r6;
        t45 = (u32)sub_2D0018(r0, *G<u32>(r4 + 0x360), 0x1c3008, 0x1c2ff4, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t45;
        r14 = 0;
    }
    *G<u32>(r4 + 0x390) = r0;
    t46 = (u32)sub_320C24(0x70, 0, 0, r3);
    t47 = xr.r1;
    r1 = t47;
    r0 = t46;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t46 != 0) {
        *G<u32>(fr + 0) = r6;
        t49 = (u32)sub_2D0018(r0, *G<u32>(r4 + 0x360), 0x1c3028, 0x1c3014, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t49;
        r14 = 0;
    }
    *G<u32>(r4 + 0x394) = r0;
    t50 = (u32)sub_320C24(0x70, 0, 0, r3);
    t51 = xr.r1;
    r1 = t51;
    r0 = t50;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t50 != 0) {
        *G<u32>(fr + 0) = r6;
        t53 = (u32)sub_2D0018(r0, *G<u32>(r4 + 0x360), 0x1c3048, 0x1c3034, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t53;
        r14 = 0;
    }
    *G<u32>(r4 + 0x398) = r0;
    t54 = (u32)sub_320C24(0x70, 0, 0, r3);
    t55 = xr.r1;
    r1 = t55;
    r0 = t54;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t54 != 0) {
        *G<u32>(fr + 0) = r6;
        t57 = (u32)sub_2D0018(r0, *G<u32>(r4 + 0x360), 0x1c3064, 0x1c3054, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t57;
        r14 = 0;
    }
    *G<u32>(r4 + 0x39c) = r0;
    t58 = (u32)sub_320C24(0x198, 0, 0, r3);
    t59 = xr.r1;
    r1 = t59;
    r0 = t58;
    r2 = 0;
    r3 = 0;
    r12 = t58;
    r14 = 0;
    if (t58 != 0) {
        t60 = *G<u32>(r4 + 0x390);
        t61 = *G<u32>(r4 + 0x394);
        t62 = *G<u32>(r4 + 0x398);
        t63 = *G<u32>(r4 + 0x39c);
        *G<u32>(fr + 0x20) = t60;
        *G<u32>(fr + 0x24) = t61;
        *G<u32>(fr + 0x28) = t62;
        *G<u32>(fr + 0x2c) = t63;
        t64 = *G<u32>(r4 + 0x380);
        t65 = *G<u32>(r4 + 0x384);
        t66 = *G<u32>(r4 + 0x388);
        t67 = *G<u32>(r4 + 0x38c);
        *G<u32>(fr + 0x10) = t64;
        *G<u32>(fr + 0x14) = t65;
        *G<u32>(fr + 0x18) = t66;
        *G<u32>(fr + 0x1c) = t67;
        t68 = *G<u32>(r4 + 0x370);
        t69 = *G<u32>(r4 + 0x374);
        t70 = *G<u32>(r4 + 0x378);
        t71 = *G<u32>(r4 + 0x37c);
        *G<u32>(fr + 0) = t68;
        *G<u32>(fr + 4) = t69;
        *G<u32>(fr + 8) = t70;
        *G<u32>(fr + 0xc) = t71;
        t72 = *G<u32>(r4 + 0x360);
        t73 = *G<u32>(r4 + 0x368);
        t75 = (u32)sub_21BD9C(r12, t72, t73, *G<u32>(r4 + 0x36c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28), *G<u32>(fr + 32), *G<u32>(fr + 36), *G<u32>(fr + 40), *G<u32>(fr + 44));
        r0 = t75;
        r7 = fr + 0x10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x364) = r0;
    if (r0 != 0) {
        t76 = *G<u32>(r4 + 0x318);
        if (t76 == 0) { *G<u32>(r0 + 4) = r6; }
        r1 = t76;
        if (t76 != 0) {
            if (r1 == r0) goto L_1c2e94;
            t77 = *G<u32>(r1 + 4);
            r2 = t77;
            if (t77 != 0) {
            L_1c2e68:
                if (r2 == r0) goto L_1c2e94;
                t78 = *G<u32>(r2 + 4);
                r1 = r2;
                r2 = t78;
                if (t78 != 0) goto L_1c2e68;
            }
            *G<u32>(r0 + 4) = r6;
            if (r1 != 0) { *G<u32>(r1 + 4) = r0; }
            if (r1 != 0) goto L_1c2e94;
        }
        *G<u32>(r4 + 0x318) = r0;
    }
L_1c2e94:
    t79 = (u32)sub_320C24(0x40, 0, 0, r3);
    t80 = xr.r1;
    r1 = t80;
    r0 = t79;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t79 != 0) {
        t81 = *G<u32>(r4 + 0x360);
        t82 = *G<u32>(r4 + 0x364);
        *G<float>(r0 + 4) = 1.0f;
        *G<u8>(r0 + 8) = 1;
        r2 = t81;
        f0 = 1.0f;
        r3 = t82;
        r1 = 0x4cb07c;
        r12 = 0x4c92d8;
        goto L_1c3080;
    L_1c3080:
        *G<u32>(r0) = r1;
        *G<u32>(r0 + 0x14) = r6;
        *G<u32>(r0 + 0x10) = r12;
        *G<u32>(r0 + 0x34) = r2;
        *G<u32>(r0 + 0x38) = r3;
        *G<u8>(r0 + 0x3c) = r6;
    }
    *G<u32>(r4 + 0x320) = r0;
    return r0;
}

// 0x1c30a0: machine-generated draft
// not decompiled yet: sub_1C0D8C, sub_2CFFB4, sub_311638
GFUNC(0x1c30a0, u32, sub_1C30A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t4{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    r5 = r0;
    f16 = f0;
    r0 = t1;
    if ((t1 & 0x200) != 0) {
        *G<u32>(r5 + 0xc) = r0 & 0xfffffdff;
        *G<float>(fr + 0) = 1.0f;
        t2 = (u32)sub_2CFFB4(r5 + 0x334, r5 + 0x334, fr + 0, 2, 0.15000000596046448f);
        r0 = t2;
        f0 = 0.15000000596046448f;
        r1 = 0;
        r3 = 2;
        r2 = fr + 0;
        r14 = 0;
    }
    t3 = (u32)sub_311638(r5 + 0x338, 0, 0, 0, f16);
    t4 = *G<float>(r5 + 0x334);
    t5 = *G<u32>(r5 + 0x18);
    f0 = u2f(ftou((t4 * 255.0f)));
    r0 = ftou((t4 * 255.0f));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = 255.0f;
    r4 = t5;
    r6 = ftou((t4 * 255.0f)) & 0xff;
    if (t5 != 0) {
    L_1c3118:
        t6 = *G<u32>(r4 + 4);
        t7 = *G<u32>(r5 + 0x360);
        if (t6 != t7) { t8 = (u32)sub_1C0D8C(t6, ((t6 != t7) ? r6 : t7), 0, r3, f0, f1); }
        t9 = *G<u32>(r4);
        r0 = ((t6 != t7) ? t8 : t6);
        r1 = ((t6 != t7) ? r6 : t7);
        r4 = t9;
        if (t9 != 0) goto L_1c3118;
    }
    t10 = *G<u32>(r5 + 0x33c);
    r0 = t10;
    if (t10 == 0) {
        t11 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t11 & 0xfffffeff;
        r0 = t11 & 0xfffffeff;
    }
    return r0;
}

// 0x1c3168: machine-generated draft
// not decompiled yet: sub_1C0D8C, sub_2CFFB4, sub_311638
GFUNC(0x1c3168, u32, sub_1C3168, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t4{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    r5 = r0;
    f16 = f0;
    r0 = t1;
    if ((t1 & 0x80) != 0) {
        *G<u32>(r5 + 0xc) = r0 & 0xffffff7f;
        *G<float>(fr + 0) = 0.4000000059604645f;
        t2 = (u32)sub_2CFFB4(r5 + 0x334, r5 + 0x334, fr + 0, 2, 0.15000000596046448f);
        r0 = t2;
        f0 = 0.15000000596046448f;
        r1 = 0;
        r3 = 2;
        r2 = fr + 0;
        r14 = 0;
    }
    t3 = (u32)sub_311638(r5 + 0x338, 0, 0, 0, f16);
    t4 = *G<float>(r5 + 0x334);
    t5 = *G<u32>(r5 + 0x18);
    f0 = u2f(ftou((t4 * 255.0f)));
    r0 = ftou((t4 * 255.0f));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = 255.0f;
    r4 = t5;
    r6 = ftou((t4 * 255.0f)) & 0xff;
    if (t5 != 0) {
    L_1c31e0:
        t6 = *G<u32>(r4 + 4);
        t7 = *G<u32>(r5 + 0x360);
        if (t6 != t7) { t8 = (u32)sub_1C0D8C(t6, ((t6 != t7) ? r6 : t7), 0, r3, f0, f1); }
        t9 = *G<u32>(r4);
        r0 = ((t6 != t7) ? t8 : t6);
        r1 = ((t6 != t7) ? r6 : t7);
        r4 = t9;
        if (t9 != 0) goto L_1c31e0;
    }
    t10 = *G<u32>(r5 + 0x33c);
    r0 = t10;
    if (t10 == 0) {
        t11 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t11 & 0xffffffbf;
        r0 = t11 & 0xffffffbf;
    }
    return r0;
}

// 0x1c3230: machine-generated draft
GFUNC(0x1c3230, u32, sub_1C3230, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t12{}, t13{}, t16{}, t17{}, t20{}, t21{}, t24{}, t25{}, t28{}, t29{}, t32{}, t33{}, t36{}, t37{}, t4{}, t40{}, t41{}, t44{}, t45{}, t48{}, t49{}, t5{}, t52{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x36c);
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0);
        *G<u32>(r4 + 0x36c) = r5;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u32>(r4 + 0x370);
    r0 = t5;
    if (t5 != 0) {
        t8 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r4 + 0x370) = r5;
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = *G<u32>(r4 + 0x374);
    r0 = t9;
    if (t9 != 0) {
        t12 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r4 + 0x374) = r5;
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t13 = *G<u32>(r4 + 0x378);
    r0 = t13;
    if (t13 != 0) {
        t16 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r4 + 0x378) = r5;
        r1 = 0;
        r0 = t16;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t17 = *G<u32>(r4 + 0x37c);
    r0 = t17;
    if (t17 != 0) {
        t20 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r4 + 0x37c) = r5;
        r1 = 0;
        r0 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t21 = *G<u32>(r4 + 0x380);
    r0 = t21;
    if (t21 != 0) {
        t24 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r4 + 0x380) = r5;
        r1 = 0;
        r0 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t25 = *G<u32>(r4 + 0x384);
    r0 = t25;
    if (t25 != 0) {
        t28 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r4 + 0x384) = r5;
        r1 = 0;
        r0 = t28;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t29 = *G<u32>(r4 + 0x388);
    r0 = t29;
    if (t29 != 0) {
        t32 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r4 + 0x388) = r5;
        r1 = 0;
        r0 = t32;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t33 = *G<u32>(r4 + 0x38c);
    r0 = t33;
    if (t33 != 0) {
        t36 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r4 + 0x38c) = r5;
        r1 = 0;
        r0 = t36;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t37 = *G<u32>(r4 + 0x390);
    r0 = t37;
    if (t37 != 0) {
        t40 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r4 + 0x390) = r5;
        r1 = 0;
        r0 = t40;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t41 = *G<u32>(r4 + 0x394);
    r0 = t41;
    if (t41 != 0) {
        t44 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r4 + 0x394) = r5;
        r1 = 0;
        r0 = t44;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t45 = *G<u32>(r4 + 0x398);
    r0 = t45;
    if (t45 != 0) {
        t48 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r4 + 0x398) = r5;
        r1 = 0;
        r0 = t48;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t49 = *G<u32>(r4 + 0x39c);
    r0 = t49;
    if (t49 != 0) {
        t52 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r4 + 0x39c) = r5;
        r1 = 0;
        r0 = t52;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1c33ac: machine-generated draft
GFUNC(0x1c33ac, u32, sub_1C33AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x364);
    *G<u8>(t1 + 0x155) = r1;
    return t1;
}

// 0x1c33b8: machine-generated draft
// not decompiled yet: sub_2CFFB4, sub_31B9F4
GFUNC(0x1c33b8, u32, sub_1C33B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t12{}, t13{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t25{}, t3{}, t4{}, t8{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 0x364);
    t2 = *G<u32>(t1 + 0x18);
    r5 = r1;
    r4 = t1;
    f16 = 0.0f;
    f18 = 1.0f;
    f17 = 0.009999999776482582f;
    r0 = t2;
    if (t2 != 0) {
        if (r5 == 0) goto L_1c34e0;
        *G<u32>(r4 + 0x18) = 0;
        *G<float>(fr + 0) = f16;
        *G<float>(fr + 4) = f18;
        t3 = (u32)sub_2CFFB4(r4 + 0x10, fr + 0, fr + 4, 2, f17);
        r0 = t3;
        f0 = f17;
        r3 = 2;
        r2 = fr + 4;
        r1 = 0;
        r14 = 0;
    } else {
        *G<float>(fr + 0x14) = f16;
        *G<float>(fr + 0x18) = 440.0f;
        *G<float>(fr + 0x1c) = f16;
        t4 = (u32)sub_31B9F4(r4 + 0xe4, fr + 0x14, fr + 8);
        *G<u32>(r4 + 0xd8) = *G<u32>(fr + 8);
        *G<u32>(r4 + 0xdc) = *G<u32>(fr + 0xc);
        *G<u32>(r4 + 0xe0) = *G<u32>(fr + 0x10);
        *G<float>(fr + 0) = f16;
        *G<float>(fr + 4) = f18;
        t8 = (u32)sub_2CFFB4(r4 + 0x10, fr + 0, fr + 4, 2, ((r5 == 0) ? 5.099999904632568f : f17));
        t9 = *G<u32>(r4 + 0x164);
        t12 = vcallx(t9, 2, *G<u32>(*G<u32>(t9) + 8), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r6 = r4 + 0xd8;
        r2 = 0;
        r0 = t12;
        r1 = 0;
        r14 = 0;
        r3 = 0;
        if (r5 == 0) goto L_1c34e0;
    }
    t13 = *G<u32>(r4 + 0x164);
    t16 = vcallx(t13, 7, 0x64, *G<u32>(*G<u32>(t13) + 0x1c), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t17 = *G<u8>(r4 + 0x152);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 == 1) {
        t18 = *G<u32>(r4 + 0x168);
        t21 = vcallx(t18, 4, *G<u32>(*G<u32>(t18) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t21 != 0) {
            t22 = *G<u32>(r4 + 0x168);
            t25 = vcallx(t22, 7, 0x64, *G<u32>(*G<u32>(t22) + 0x1c), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r0 = t25;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_1c34e0:
    *G<u8>(r4 + 0x155) = r5;
    *G<u8>(r4 + 0x151) = 1;
    *G<u8>(r4 + 0x150) = 1;
    return 1;
}

// 0x1c3510: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x1c3510, u32, sub_1C3510, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1c3520: machine-generated draft
// not decompiled yet: sub_1C56E8, sub_1C5AEC, sub_26F0B4, sub_2CFF98, sub_2CFFA4, sub_2D8598, sub_2D8BD8, sub_2E8678, sub_2E88E0, sub_2E970C, sub_2E9750, sub_2E9824, sub_2F3F24, sub_303EEC, sub_317A5C, sub_31B9F4, sub_320C24, sub_321854, sub_3C2D98
GFUNC(0x1c3520, u32, sub_1C3520, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t10{}, t100{}, t104{}, t106{}, t108{}, t11{}, t110{}, t111{}, t112{}, t113{}, t116{}, t12{}, t121{}, t125{}, t129{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t14{}, t140{}, t147{}, t148{}, t149{}, t151{}, t155{}, t157{}, t159{}, t161{}, t162{}, t163{}, t166{}, t171{}, t175{}, t179{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t19{}, t190{}, t197{}, t198{}, t199{}, t2{}, t201{}, t205{}, t207{}, t209{}, t21{}, t211{}, t212{}, t213{}, t214{}, t215{}, t216{}, t217{}, t218{}, t219{}, t220{}, t221{}, t223{}, t23{}, t230{}, t231{}, t232{}, t234{}, t238{}, t239{}, t243{}, t244{}, t245{}, t247{}, t252{}, t253{}, t254{}, t255{}, t256{}, t257{}, t258{}, t260{}, t262{}, t263{}, t264{}, t266{}, t267{}, t268{}, t269{}, t270{}, t272{}, t277{}, t28{}, t282{}, t284{}, t289{}, t29{}, t290{}, t293{}, t294{}, t296{}, t30{}, t301{}, t306{}, t308{}, t313{}, t314{}, t318{}, t319{}, t32{}, t323{}, t326{}, t327{}, t331{}, t335{}, t336{}, t337{}, t338{}, t340{}, t341{}, t342{}, t343{}, t344{}, t346{}, t347{}, t348{}, t349{}, t35{}, t350{}, t352{}, t353{}, t355{}, t356{}, t357{}, t358{}, t360{}, t361{}, t362{}, t363{}, t364{}, t366{}, t367{}, t368{}, t369{}, t370{}, t371{}, t372{}, t374{}, t375{}, t376{}, t4{}, t40{}, t41{}, t43{}, t48{}, t49{}, t50{}, t52{}, t57{}, t6{}, t60{}, t61{}, t62{}, t65{}, t7{}, t70{}, t74{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t89{}, t9{}, t96{}, t97{}, t98{};
    float t103{}, t114{}, t119{}, t123{}, t154{}, t16{}, t164{}, t169{}, t17{}, t173{}, t204{}, t237{}, t249{}, t25{}, t250{}, t26{}, t275{}, t287{}, t299{}, t311{}, t37{}, t38{}, t45{}, t46{}, t63{}, t68{}, t72{};
    bool cnd_1c3714{};
    const Frame fr(160);   // 160 bytes of locals
    t2 = *G<u32>(*G<u32>(0x540948) + 0xc);
    r4 = r0;
    r0 = ((t2 != 1) ? 1 : t2);
    if (t2 == 1) {
        t4 = (u32)sub_2CFFA4(*G<u32>(0x5334bc));
        r0 = t4;
        r14 = 0;
        if (t4 == 0) {
            t6 = (u32)sub_26F0B4(*G<u32>(0x530640), 6);
            t7 = xr.r1;
            r0 = ((t6 != 1) ? 0 : t6);
            r1 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u8>(r4 + 0x388) = r0 ^ 1;
    *G<u32>(fr + 0x2c) = 0;
    t8 = (u32)sub_1C56E8();
    r0 = t8;
    r8 = 0;
    r9 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = r4 + 0x300;
    if (t8 != 0) {
        t9 = *G<u8>(r10 + 0x88);
        r0 = t9;
        if (t9 != 0) {
            t10 = (u32)sub_1C56E8();
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 != 1) goto L_1c35b8;
        }
        r9 = 1;
    }
L_1c35b8:
    t11 = *G<u8>(r10 + 0x88);
    r1 = fr + 8;
    r0 = 0xcb110000;
    r6 = 0x4c7618;
    if (t11 != 0) {
        *G<u32>(r1) = r0;
        *G<u32>(r1 + 4) = 0x1c3974;
        *G<u32>(r1 + 8) = 0;
        *G<u16>(fr + 0x14) = 0;
        *G<u8>(fr + 0x16) = 1;
        *G<u8>(fr + 0x18) = 0;
        *G<u8>(fr + 0x17) = 6;
        *G<u8>(fr + 0x19) = 1;
        t12 = (u32)sub_2E88E0(r4, r1, 0, 6);
        *G<u32>(r4 + 0x378) = t12;
        t14 = (u32)sub_2E9824(*G<u32>(t12 + 4), 0x1c3980, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t16 = xr.s2;
        t17 = xr.s3;
        *G<u8>(t14 + 0xb7) = *G<u8>(t14 + 0xb7) & 0xfe;
        t19 = *G<u32>(t12 + 4);
        *G<u8>(t19 + 0x1cf) = *G<u8>(t19 + 0x1cf) | 4;
        t21 = *G<u32>(r4 + 0x378);
        t23 = (u32)sub_2E9824(*G<u32>(t21 + 4), 0x1c398c, 0, 0, 0.0f, 0.0f, 0, 0, t16, t17);
        t25 = xr.s2;
        t26 = xr.s3;
        *G<u8>(t23 + 0xb7) = *G<u8>(t23 + 0xb7) & 0xfe;
        t28 = *G<u32>(t21 + 4);
        t29 = *G<u8>(t28 + 0x1cf);
        *G<u8>(t28 + 0x1cf) = t29 | 4;
        r5 = t21;
        r7 = 0x1c3974;
        r11 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t28;
        r1 = t29 | 4;
        r14 = 0;
        f2 = t25;
        f3 = t26;
    } else {
        *G<u32>(r1) = r0;
        *G<u32>(r1 + 4) = 0x1c3998;
        *G<u32>(r1 + 8) = 0;
        *G<u16>(fr + 0x14) = 0;
        *G<u8>(fr + 0x16) = 1;
        *G<u8>(fr + 0x18) = 0;
        *G<u8>(fr + 0x17) = 6;
        *G<u8>(fr + 0x19) = 1;
        t30 = (u32)sub_2E88E0(r4, r1, 0, 6);
        *G<u32>(r4 + 0x378) = t30;
        t32 = (u32)sub_2CFF98(*G<u32>(0x5334bc));
        r5 = *G<u32>(r4 + 0x378);
        r7 = 0x1c3998;
        r11 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t32;
        r1 = 0;
        r14 = 0;
        if (t32 != 0) {
            t35 = (u32)sub_2E9824(*G<u32>(r5 + 4), 0x1c39a4, 0, 0, f0, f1, 0, 0, f2, f3);
            t37 = xr.s2;
            t38 = xr.s3;
            *G<u8>(t35 + 0xb7) = *G<u8>(t35 + 0xb7) & 0xfe;
            t40 = *G<u32>(r5 + 4);
            t41 = *G<u8>(t40 + 0x1cf);
            *G<u8>(t40 + 0x1cf) = t41 | 4;
            r0 = t40;
            r1 = t41 | 4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f2 = t37;
            f3 = t38;
            r8 = 1;
        } else {
            t43 = (u32)sub_2E9824(*G<u32>(r5 + 4), 0x1c39b0, 0, 0, f0, f1, 0, 0, f2, f3);
            t45 = xr.s2;
            t46 = xr.s3;
            *G<u8>(t43 + 0xb7) = *G<u8>(t43 + 0xb7) & 0xfe;
            t48 = *G<u32>(r5 + 4);
            t49 = *G<u8>(t48 + 0x1cf);
            *G<u8>(t48 + 0x1cf) = t49 | 4;
            *G<u32>(fr + 0x2c) = 1;
            r0 = 1;
            r1 = t49 | 4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f2 = t45;
            f3 = t46;
        }
    }
    t50 = *G<u32>(r4 + 0x378);
    t52 = (u32)sub_2E9824(*G<u32>(t50 + 4), 0x1c39bc, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u8>(t52 + 0xb7) = *G<u8>(t52 + 0xb7) & 0xfe;
    t57 = *G<u32>(t50 + 4);
    *G<u8>(t57 + 0x1cf) = *G<u8>(t57 + 0x1cf) | 4;
    t60 = (u32)sub_2D8BD8(*G<u32>(r4 + 0x378), 0);
    *G<u32>(fr + 0xc) = 0x21b08c00;
    *G<u32>(fr + 0x10) = 0x1c39cc;
    *G<u32>(fr + 0x14) = 0;
    *G<u16>(fr + 0x18) = 0;
    *G<u8>(fr + 0x1a) = 1;
    *G<u8>(fr + 0x1c) = 0;
    *G<u8>(fr + 0x1d) = 1;
    *G<u8>(fr + 0x1b) = 6;
    t61 = (u32)sub_2E88E0(r4, fr + 0xc, 0, 0);
    *G<u32>(r4 + 0x37c) = t61;
    t62 = (u32)sub_2D8BD8(t61, 0);
    *G<u32>(r4 + 0x35c) = 0;
    *G<u32>(r4 + 0x360) = 0;
    *G<u32>(r4 + 0x364) = 0;
    *G<u32>(r4 + 0x368) = 0;
    *G<u32>(r4 + 0x36c) = 0;
    cnd_1c3714 = r8 == 0;
    r5 = 0x21b08c00;
    r1 = 0;
    r0 = t62;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r11 = 0x4cc7cc;
    r8 = 0x4c92d8;
    f16 = 23.0f;
    if (!(cnd_1c3714)) {
        if (r9 == 0) {
            t63 = *G<float>(r4 + 0x378);
            *G<u32>(fr + 0x28) = fr + 0x30;
            *G<u32>(fr + 0x30) = r6;
            *G<float>(fr + 0x38) = t63;
            *G<u32>(fr + 0x3c) = r7;
            t65 = (u32)sub_2E9824(*G<u32>(f2u(t63) + 4), 0x1c39b0, 0, 0, f0, f1, 0, 0, f2, f3);
            t68 = xr.s3;
            *G<u32>(fr + 0x3c) = t65;
            t70 = (u32)sub_2E9750(fr + 0x10, *G<u32>(fr + 0x28));
            t72 = *G<float>(fr + 0x14);
            *G<float>(fr + 0x14) = t72 + f16;
            *G<u32>(fr + 0x30) = r6;
            *G<float>(fr + 0x38) = t63;
            *G<u32>(fr + 0x3c) = r7;
            t74 = (u32)sub_2E9824(*G<u32>(f2u(t63) + 4), 0x1c39b0, 0, 0, t72 + f16, 0.0f, 0, 0, 0.0f, t68);
            *G<u32>(fr + 0x3c) = t74;
            t78 = (u32)sub_317A5C(fr + 0x30, fr + 0x10);
            t79 = xr.r1;
            f17 = t63;
            r1 = t79;
            r0 = t78;
            r5 = fr + 0x30;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t80 = (u32)sub_320C24(0x7c, 0, 0, r3);
        t81 = xr.r1;
        r0 = t80;
        r1 = t81;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t80 == 0) ? 0 : r5);
        if (t80 != 0) {
            t82 = (u32)sub_2E970C(r0);
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t82;
            r5 = t82;
            if (t82 != 0) {
                t83 = *G<u32>(r4 + 0x224);
                if (t83 == 0) { *G<u32>(r5) = r7; }
                r0 = t83;
                if (t83 != 0) {
                    if (r0 == r5) goto L_1c38b8;
                    t84 = *G<u32>(r0);
                    r1 = t84;
                    if (t84 != 0) {
                    L_1c388c:
                        if (r1 == r5) goto L_1c38b8;
                        t85 = *G<u32>(r1);
                        r0 = r1;
                        r1 = t85;
                        if (t85 != 0) goto L_1c388c;
                    }
                    *G<u32>(r5) = r7;
                    if (r0 != 0) { *G<u32>(r0) = r5; }
                    if (r0 != 0) goto L_1c38b8;
                }
                *G<u32>(r4 + 0x224) = r5;
            }
        }
    L_1c38b8:
        t86 = *G<u32>(r4 + 0x35c);
        *G<u32>(r4 + 0x360) = r5;
        if (t86 == 0) { *G<u32>(r4 + 0x35c) = r5; }
        t87 = *G<u32>(r4 + 0x378);
        *G<u32>(r5 + 0x20) = t87;
        t89 = (u32)sub_2E9824(*G<u32>(t87 + 4), 0x1c39b0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r5 + 0x24) = t89;
        *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 2;
        *G<u32>(r5 + 8) = 0x1c5c64;
        *G<u32>(r5 + 0xc) = r4;
        *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 1;
        *G<u32>(r5 + 0x70) = 0x34;
        *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 2;
        *G<u32>(fr + 0x28) = r5;
        t96 = (u32)sub_320C24(0x4c, 0, 0, 0);
        t97 = xr.r1;
        r0 = t96;
        r1 = t97;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t96 != 0) {
            t98 = *G<u32>(r4 + 0x378);
            *G<u32>(r0) = r11;
            *G<u32>(r0 + 8) = r8;
            *G<u32>(r0 + 0xc) = r7;
            *G<u8>(r0 + 0x2c) = r7;
            *G<u32>(r0 + 0x38) = t98;
            *G<u32>(r0 + 0x3c) = r7;
            *G<u32>(r0 + 0x30) = r6;
            r1 = t98;
            r5 = r0;
            r2 = 0x1c39b0;
            goto L_1c39ec;
        L_1c39ec:
            t100 = (u32)sub_2E9824(*G<u32>(r1 + 4), r2, 0, 0, f0, f1, 0, 0, f2, f3);
            t103 = xr.s3;
            *G<u32>(r5 + 0x3c) = t100;
            *G<u32>(fr + 8) = r5 + 0x40;
            t104 = (u32)sub_2E9750(fr + 0x14, r5 + 0x30);
            t106 = *G<u32>(fr + 8);
            *G<u32>(t106) = *G<u32>(fr + 0x14);
            t108 = *G<u32>(fr + 8);
            *G<u32>(t108 + 4) = *G<u32>(fr + 0x18);
            t110 = *G<u32>(fr + 8);
            t111 = *G<u32>(fr + 0x1c);
            *G<u32>(t110 + 8) = t111;
            r0 = r5;
            r1 = t111;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f3 = t103;
        }
        t112 = *G<u32>(fr + 0x28);
        *G<u32>(t112 + 0x74) = r0;
        r1 = t112;
    }
    t113 = *G<u32>(fr + 0x2c);
    r0 = t113;
    if (t113 != 0) {
        if (r9 == 0) {
            t114 = *G<float>(r4 + 0x378);
            *G<u32>(fr + 0x3c) = fr + 0x18;
            *G<u32>(fr + 0x18) = r6;
            *G<float>(fr + 0x20) = t114;
            *G<u32>(fr + 0x24) = r7;
            t116 = (u32)sub_2E9824(*G<u32>(f2u(t114) + 4), 0x1c39a4, 0, 0, f0, f1, 0, 0, f2, f3);
            t119 = xr.s3;
            *G<u32>(fr + 0x24) = t116;
            t121 = (u32)sub_2E9750(fr + 0x28, *G<u32>(fr + 0x3c));
            t123 = *G<float>(fr + 0x2c);
            *G<float>(fr + 0x2c) = t123 + f16;
            *G<u32>(fr + 0x18) = r6;
            *G<float>(fr + 0x20) = t114;
            *G<u32>(fr + 0x24) = r7;
            t125 = (u32)sub_2E9824(*G<u32>(f2u(t114) + 4), 0x1c39a4, 0, 0, t123 + f16, 0.0f, 0, 0, 0.0f, t119);
            *G<u32>(fr + 0x24) = t125;
            t129 = (u32)sub_317A5C(fr + 0x18, fr + 0x28);
            t130 = xr.r1;
            f17 = t114;
            r1 = t130;
            r0 = t129;
            r5 = fr + 0x18;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t131 = (u32)sub_320C24(0x7c, 0, 0, r3);
        t132 = xr.r1;
        r0 = t131;
        r1 = t132;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t131 == 0) ? t131 : r5);
        if (t131 != 0) {
            t133 = (u32)sub_2E970C(r0);
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t133;
            r5 = t133;
            if (t133 != 0) {
                t134 = *G<u32>(r4 + 0x224);
                if (t134 == 0) { *G<u32>(r0) = r7; }
                r1 = t134;
                if (t134 != 0) {
                    if (r1 == r0) goto L_1c3b44;
                    t135 = *G<u32>(r1);
                    r2 = t135;
                    if (t135 != 0) {
                    L_1c3b18:
                        if (r2 == r0) goto L_1c3b44;
                        t136 = *G<u32>(r2);
                        r1 = r2;
                        r2 = t136;
                        if (t136 != 0) goto L_1c3b18;
                    }
                    *G<u32>(r0) = r7;
                    if (r1 != 0) { *G<u32>(r1) = r5; }
                    if (r1 != 0) goto L_1c3b44;
                }
                *G<u32>(r4 + 0x224) = r5;
            }
        }
    L_1c3b44:
        t137 = *G<u32>(r4 + 0x35c);
        *G<u32>(r4 + 0x364) = r5;
        if (t137 == 0) { *G<u32>(r4 + 0x35c) = r5; }
        t138 = *G<u32>(r4 + 0x378);
        *G<u32>(r5 + 0x20) = t138;
        t140 = (u32)sub_2E9824(*G<u32>(t138 + 4), 0x1c39a4, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r5 + 0x24) = t140;
        *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 2;
        *G<u32>(r5 + 8) = 0x1c5cf8;
        *G<u32>(r5 + 0xc) = r4;
        *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 1;
        *G<u32>(r5 + 0x70) = 0x34;
        *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 2;
        *G<u32>(fr + 0x28) = r5;
        t147 = (u32)sub_320C24(0x4c, 0, 0, 0);
        t148 = xr.r1;
        r0 = t147;
        r1 = t148;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t147 != 0) {
            t149 = *G<u32>(r4 + 0x378);
            *G<u32>(r0) = r11;
            *G<u32>(r0 + 8) = r8;
            *G<u32>(r0 + 0xc) = r7;
            *G<u8>(r0 + 0x2c) = r7;
            *G<u32>(r0 + 0x38) = t149;
            *G<u32>(r0 + 0x3c) = r7;
            *G<u32>(r0 + 0x30) = r6;
            t151 = (u32)sub_2E9824(*G<u32>(t149 + 4), 0x1c39a4, 0, 0, f0, f1, 0, 0, f2, f3);
            t154 = xr.s3;
            *G<u32>(r0 + 0x3c) = t151;
            *G<u32>(fr + 0x14) = r0 + 0x40;
            t155 = (u32)sub_2E9750(fr + 0x1c, r0 + 0x30);
            t157 = *G<u32>(fr + 0x14);
            *G<u32>(t157) = *G<u32>(fr + 0x1c);
            t159 = *G<u32>(fr + 0x14);
            *G<u32>(t159 + 4) = *G<u32>(fr + 0x20);
            t161 = *G<u32>(fr + 0x14);
            t162 = *G<u32>(fr + 0x24);
            *G<u32>(t161 + 8) = t162;
            r1 = t162;
            r5 = r0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f3 = t154;
        }
        t163 = *G<u32>(fr + 0x28);
        *G<u32>(t163 + 0x74) = r0;
        r1 = t163;
    }
    if (r9 == 0) {
        t164 = *G<float>(r4 + 0x378);
        *G<u32>(fr + 0x3c) = fr + 0x18;
        *G<u32>(fr + 0x18) = r6;
        *G<float>(fr + 0x20) = t164;
        *G<u32>(fr + 0x24) = r7;
        t166 = (u32)sub_2E9824(*G<u32>(f2u(t164) + 4), 0x1c3fa0, 0, 0, f0, f1, 0, 0, f2, f3);
        t169 = xr.s3;
        *G<u32>(fr + 0x24) = t166;
        t171 = (u32)sub_2E9750(fr + 0x28, *G<u32>(fr + 0x3c));
        t173 = *G<float>(fr + 0x2c);
        *G<float>(fr + 0x2c) = t173 + f16;
        *G<u32>(fr + 0x18) = r6;
        *G<float>(fr + 0x20) = t164;
        *G<u32>(fr + 0x24) = r7;
        t175 = (u32)sub_2E9824(*G<u32>(f2u(t164) + 4), 0x1c3fa0, 0, 0, t173 + f16, 0.0f, 0, 0, 0.0f, t169);
        *G<u32>(fr + 0x24) = t175;
        t179 = (u32)sub_317A5C(fr + 0x18, fr + 0x28);
        t180 = xr.r1;
        f17 = t164;
        r1 = t180;
        r0 = t179;
        r5 = fr + 0x18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t181 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t182 = xr.r1;
    r0 = t181;
    r1 = t182;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t181 == 0) ? 0 : r5);
    if (t181 != 0) {
        t183 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t183;
        r5 = t183;
        if (t183 != 0) {
            t184 = *G<u32>(r4 + 0x224);
            if (t184 == 0) { *G<u32>(r5) = r7; }
            r1 = t184;
            if (t184 != 0) {
                if (r1 == r5) goto L_1c3d34;
                t185 = *G<u32>(r1);
                r0 = t185;
                if (t185 != 0) {
                L_1c3d08:
                    if (r0 == r5) goto L_1c3d34;
                    t186 = *G<u32>(r0);
                    r1 = r0;
                    r0 = t186;
                    if (t186 != 0) goto L_1c3d08;
                }
                *G<u32>(r5) = r7;
                if (r1 != 0) { *G<u32>(r1) = r5; }
                if (r1 != 0) goto L_1c3d34;
            }
            *G<u32>(r4 + 0x224) = r5;
        }
    }
L_1c3d34:
    t187 = *G<u32>(r4 + 0x35c);
    *G<u32>(r4 + 0x368) = r5;
    if (t187 == 0) { *G<u32>(r4 + 0x35c) = r5; }
    t188 = *G<u32>(r4 + 0x378);
    *G<u32>(r5 + 0x20) = t188;
    t190 = (u32)sub_2E9824(*G<u32>(t188 + 4), 0x1c3fa0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r5 + 0x24) = t190;
    *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 2;
    *G<u32>(r5 + 8) = 0x1c5ad4;
    *G<u32>(r5 + 0xc) = r4;
    *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 1;
    *G<u32>(r5 + 0x70) = 0x34;
    *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 2;
    *G<u32>(fr + 0x28) = r5;
    t197 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t198 = xr.r1;
    r0 = t197;
    r1 = t198;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t197 != 0) {
        t199 = *G<u32>(r4 + 0x378);
        *G<u32>(r0) = r11;
        *G<u32>(r0 + 8) = r8;
        *G<u32>(r0 + 0xc) = r7;
        *G<u8>(r0 + 0x2c) = r7;
        *G<u32>(r0 + 0x38) = t199;
        *G<u32>(r0 + 0x3c) = r7;
        *G<u32>(r0 + 0x30) = r6;
        t201 = (u32)sub_2E9824(*G<u32>(t199 + 4), 0x1c3fa0, 0, 0, f0, f1, 0, 0, f2, f3);
        t204 = xr.s3;
        *G<u32>(r0 + 0x3c) = t201;
        *G<u32>(fr + 8) = r0 + 0x40;
        t205 = (u32)sub_2E9750(fr + 0x1c, r0 + 0x30);
        t207 = *G<u32>(fr + 8);
        *G<u32>(t207) = *G<u32>(fr + 0x1c);
        t209 = *G<u32>(fr + 8);
        *G<u32>(t209 + 4) = *G<u32>(fr + 0x20);
        t211 = *G<u32>(fr + 8);
        t212 = *G<u32>(fr + 0x24);
        *G<u32>(t211 + 8) = t212;
        r1 = t212;
        r5 = r0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f3 = t204;
    }
    t213 = *G<u32>(fr + 0x28);
    *G<u32>(t213 + 0x74) = r0;
    t214 = *G<u32>(r4 + 0x368);
    r1 = t213;
    r5 = t214;
    if (r9 != 0) {
        t215 = (u32)sub_320C24(0x7c, 0, 0, r3);
        t216 = xr.r1;
        r0 = t215;
        r1 = t216;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t215 != 0) {
            t217 = (u32)sub_2E970C(r0);
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t217;
            if (t217 != 0) {
                t218 = *G<u32>(r4 + 0x224);
                if (t218 == 0) { *G<u32>(r0) = r7; }
                r1 = t218;
                if (t218 != 0) {
                    if (r1 == r0) goto L_1c3eac;
                    t219 = *G<u32>(r1);
                    r3 = t219;
                    if (t219 != 0) {
                    L_1c3e80:
                        if (r3 == r0) goto L_1c3eac;
                        t220 = *G<u32>(r3);
                        r1 = r3;
                        r3 = t220;
                        if (t220 != 0) goto L_1c3e80;
                    }
                    *G<u32>(r0) = r7;
                    if (r1 != 0) { *G<u32>(r1) = r0; }
                    if (r1 != 0) goto L_1c3eac;
                }
                *G<u32>(r4 + 0x224) = r0;
            }
        }
    L_1c3eac:
        *G<u32>(r4 + 0x36c) = r0;
        t221 = *G<u32>(r4 + 0x378);
        *G<u32>(r0 + 0x20) = t221;
        t223 = (u32)sub_2E9824(*G<u32>(t221 + 4), 0x1c3fb0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r0 + 0x24) = t223;
        *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
        *G<u32>(r0 + 8) = 0x1c5ae0;
        *G<u32>(r0 + 0xc) = r4;
        *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 1;
        *G<u32>(r0 + 0x70) = 0x34;
        *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
        *G<u32>(fr + 0x1c) = r0;
        t230 = (u32)sub_320C24(0x4c, 0, 0, 0);
        t231 = xr.r1;
        r1 = t231;
        r5 = r0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t230;
        if (t230 != 0) {
            t232 = *G<u32>(r4 + 0x378);
            *G<u32>(r0) = r11;
            *G<u32>(r0 + 8) = r8;
            *G<u32>(r0 + 0xc) = r7;
            *G<u8>(r0 + 0x2c) = r7;
            *G<u32>(r0 + 0x38) = t232;
            *G<u32>(r0 + 0x3c) = r7;
            *G<u32>(r0 + 0x30) = r6;
            t234 = (u32)sub_2E9824(*G<u32>(t232 + 4), 0x1c3fb0, 0, 0, f0, f1, 0, 0, f2, f3);
            t237 = xr.s3;
            *G<u32>(r0 + 0x3c) = t234;
            t238 = (u32)sub_2E9750(fr + 0x20, r0 + 0x30);
            t239 = xr.r1;
            *G<u32>(r0 + 0x40) = *G<u32>(fr + 0x20);
            *G<u32>(r0 + 0x44) = *G<u32>(fr + 0x24);
            *G<u32>(r0 + 0x48) = *G<u32>(fr + 0x28);
            r1 = t239;
            r5 = r0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f3 = t237;
            r9 = r0 + 0x40;
        }
        t243 = *G<u32>(fr + 0x1c);
        *G<u32>(t243 + 0x74) = r0;
        t244 = *G<u32>(r4 + 0x36c);
        r1 = t243;
        r5 = t244;
    } else {
        t245 = *G<u32>(r4 + 0x378);
        t247 = (u32)sub_2E9824(*G<u32>(t245 + 4), 0x1c3fb0, 0, 0, f0, f1, 0, 0, f2, f3);
        t249 = xr.s2;
        t250 = xr.s3;
        *G<u8>(t247 + 0xb7) = *G<u8>(t247 + 0xb7) & 0xfe;
        t252 = *G<u32>(t245 + 4);
        t253 = *G<u8>(t252 + 0x1cf);
        *G<u8>(t252 + 0x1cf) = t253 | 4;
        r9 = t245;
        r1 = t253 | 4;
        r0 = t252;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t249;
        f3 = t250;
    }
    t254 = *G<u32>(r4 + 0x35c);
    r2 = t254;
    if (t254 != r5) {
        t255 = *G<u8>(r2 + 0x28);
        r1 = t255;
        r3 = 0x40;
        r0 = r2 + 0x28;
        if (t255 < 8) {
            if (r5 != 0) {
                *G<u32>((r0 + (r1 << 3)) + 4) = r3;
                t256 = *G<u8>(r0);
                *G<u32>((r0 + (t256 << 3)) + 8) = r5;
                t257 = *G<u8>(r0);
                *G<u8>(r0) = t257 + 1;
                r12 = r0 + (r1 << 3);
                r3 = r0 + (t256 << 3);
                r1 = t257 + 1;
            }
        }
        if (r5 != 0) {
            t258 = *G<u8>(r5 + 0x28);
            r1 = t258;
            r5 = r5 + 0x28;
            r0 = 0x80;
            if (t258 < 8) {
                *G<u32>((r5 + (r1 << 3)) + 4) = r0;
                *G<u32>((r5 + ((u32)*G<u8>(r5) << 3)) + 8) = r2;
                t260 = *G<u8>(r5);
                *G<u8>(r5) = t260 + 1;
                r1 = r5 + (r1 << 3);
                r0 = t260 + 1;
            }
        }
    }
    t262 = (u32)sub_2D8BD8(*G<u32>(r4 + 0x37c), 0);
    t263 = *G<u32>(r4 + 0x37c);
    *G<u32>(fr + 0) = 0x1c4418;
    t264 = (u32)sub_2D8598(r4 + 0x228, r4, t263, 0x1c4424, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u16>(r4 + 0x2e8) = 0xa000c;
    *G<u16>(r4 + 0x2ea) = (u32)((s32)0xa000c >> 0x10);
    *G<u16>(r4 + 0x2ec) = (u32)(u16)0xa000c | 0xa0000;
    *G<u16>(r4 + 0x2ee) = (u32)((s32)((u32)(u16)0xa000c | 0xa0000) >> 0x10);
    t266 = (u32)sub_320C24(0x9c, 0, 0, 0);
    t267 = xr.r1;
    r0 = t266;
    r1 = t267;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t266 == 0) ? 0 : t266);
    r11 = 0x4c8048;
    f16 = 0.0f;
    if (t266 != 0) {
        t268 = *G<u8>(r5 + 8);
        t269 = (u32)(s32)*G<s8>(r10 + 0x88);
        t270 = *G<u32>(r4 + 0x378);
        *G<u8>(r5 + 8) = t268 & 0xfffffffc;
        *G<u32>(r5 + 0x34) = t270;
        *G<u32>(r5) = 0x4c8db0;
        *G<u32>(r5 + 0x14) = r7;
        *G<u32>(r5 + 0x10) = r8;
        *G<u8>(r5 + 0x98) = t269;
        r2 = 0x4c8db0;
        r1 = t269;
        r0 = t270;
        if (t269 == 0) {
            *G<u32>(fr + 0x1c) = fr + 0x58;
            *G<u32>(fr + 0x58) = r6;
            *G<u32>(fr + 0x60) = r0;
            *G<u32>(fr + 0x64) = r7;
            t272 = (u32)sub_2E9824(*G<u32>(r0 + 4), 0x1c39b0, 0, 0, f0, f1, 0, 0, f2, f3);
            t275 = xr.s3;
            *G<u32>(fr + 0x64) = t272;
            t277 = (u32)sub_2E9750(fr + 0x34, *G<u32>(fr + 0x1c));
            *G<u32>(r5 + 0x44) = *G<u32>(fr + 0x34);
            *G<u32>(r5 + 0x48) = *G<u32>(fr + 0x38);
            *G<u32>(r5 + 0x4c) = *G<u32>(fr + 0x3c);
            t282 = *G<u32>(r5 + 0x34);
            *G<u32>(fr + 0x50) = fr + 0x58;
            *G<u32>(fr + 0x58) = r6;
            *G<u32>(fr + 0x60) = t282;
            *G<u32>(fr + 0x64) = r7;
            t284 = (u32)sub_2E9824(*G<u32>(t282 + 4), 0x1c39a4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t275);
            t287 = xr.s3;
            *G<u32>(fr + 0x64) = t284;
            t289 = (u32)sub_2E9750(fr + 0x34, *G<u32>(fr + 0x50));
            t290 = xr.r1;
            *G<u32>(r5 + 0x5c) = *G<u32>(fr + 0x34);
            *G<u32>(r5 + 0x60) = *G<u32>(fr + 0x38);
            t293 = *G<u32>(fr + 0x3c);
            *G<u32>(r5 + 0x64) = t293;
            r1 = t290;
            r2 = 0;
            r9 = r5 + 0x5c;
            r0 = t293;
            r3 = 0;
            r14 = 0;
            f3 = t287;
        }
        t294 = *G<u32>(r5 + 0x34);
        *G<u32>(fr + 0x34) = fr + 0x20;
        *G<u32>(fr + 0x20) = r6;
        *G<u32>(fr + 0x28) = t294;
        *G<u32>(fr + 0x2c) = r7;
        t296 = (u32)sub_2E9824(*G<u32>(t294 + 4), 0x1c3fa0, 0, 0, f0, f1, 0, 0, f2, f3);
        t299 = xr.s3;
        *G<u32>(fr + 0x2c) = t296;
        t301 = (u32)sub_2E9750(fr + 0x10, *G<u32>(fr + 0x34));
        *G<u32>(r5 + 0x74) = *G<u32>(fr + 0x10);
        *G<u32>(r5 + 0x78) = *G<u32>(fr + 0x14);
        *G<u32>(r5 + 0x7c) = *G<u32>(fr + 0x18);
        t306 = *G<u32>(r5 + 0x34);
        *G<u32>(fr + 0x34) = fr + 0x20;
        *G<u32>(fr + 0x20) = r6;
        *G<u32>(fr + 0x28) = t306;
        *G<u32>(fr + 0x2c) = r7;
        t308 = (u32)sub_2E9824(*G<u32>(t306 + 4), 0x1c3fb0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t299);
        t311 = xr.s3;
        *G<u32>(fr + 0x2c) = t308;
        t313 = (u32)sub_2E9750(fr + 0x10, *G<u32>(fr + 0x34));
        t314 = xr.r1;
        *G<u32>(r5 + 0x8c) = *G<u32>(fr + 0x10);
        *G<u32>(r5 + 0x90) = *G<u32>(fr + 0x14);
        *G<u32>(r5 + 0x94) = *G<u32>(fr + 0x18);
        t318 = *G<u8>(r5 + 0x98);
        r0 = t318;
        r1 = t314;
        r2 = 0;
        r9 = r5 + 0x8c;
        r3 = 0;
        r14 = 0;
        f3 = t311;
        if (t318 == 0) {
            *G<float>(fr + 0x4c) = -575.0f;
            *G<float>(fr + 0x50) = f16;
            *G<float>(fr + 0x54) = f16;
            t319 = (u32)sub_31B9F4(r5 + 0x44, fr + 0x4c, fr + 0x34);
            *G<u32>(r5 + 0x38) = *G<u32>(fr + 0x34);
            *G<u32>(r5 + 0x3c) = *G<u32>(fr + 0x38);
            *G<u32>(r5 + 0x40) = *G<u32>(fr + 0x3c);
            *G<float>(fr + 0x34) = -575.0f;
            *G<float>(fr + 0x38) = f16;
            *G<float>(fr + 0x3c) = f16;
            t323 = (u32)sub_31B9F4(r5 + 0x5c, fr + 0x34, fr + 0x4c);
            *G<u32>(r5 + 0x50) = *G<u32>(fr + 0x4c);
            *G<u32>(r5 + 0x54) = *G<u32>(fr + 0x50);
            t326 = *G<u32>(fr + 0x54);
            *G<u32>(r5 + 0x58) = t326;
            r6 = r5 + 0x50;
            f17 = -575.0f;
            r2 = fr + 0x4c;
            r0 = t326;
            r1 = fr + 0x34;
            r14 = 0;
        }
        *G<float>(fr + 0x40) = -450.0f;
        *G<float>(fr + 0x44) = f16;
        *G<float>(fr + 0x48) = f16;
        t327 = (u32)sub_31B9F4(r5 + 0x74, fr + 0x40, fr + 0x10);
        *G<u32>(r5 + 0x68) = *G<u32>(fr + 0x10);
        *G<u32>(r5 + 0x6c) = *G<u32>(fr + 0x14);
        *G<u32>(r5 + 0x70) = *G<u32>(fr + 0x18);
        *G<float>(fr + 0x10) = -350.0f;
        *G<float>(fr + 0x14) = f16;
        *G<float>(fr + 0x18) = f16;
        t331 = (u32)sub_31B9F4(r5 + 0x8c, fr + 0x10, fr + 0x40);
        *G<u32>(r5 + 0x80) = *G<u32>(fr + 0x40);
        *G<u32>(r5 + 0x84) = *G<u32>(fr + 0x44);
        *G<u32>(r5 + 0x88) = *G<u32>(fr + 0x48);
        t335 = *G<u8>(r5 + 8);
        *G<u8>(r5 + 8) = t335 | 1;
        r6 = r5 + 0x80;
        r2 = fr + 0x40;
        r0 = t335 | 1;
        r1 = fr + 0x10;
        r14 = 0;
    }
    *G<u32>(r4 + 0x370) = r5;
    if (r5 != 0) {
        t336 = *G<u32>(r4 + 0x318);
        if (t336 == 0) { *G<u32>(r5 + 4) = r7; }
        r1 = t336;
        if (t336 != 0) {
            if (r1 == r5) goto L_1c43b8;
            t337 = *G<u32>(r1 + 4);
            r0 = t337;
            if (t337 != 0) {
            L_1c438c:
                if (r0 == r5) goto L_1c43b8;
                t338 = *G<u32>(r0 + 4);
                r1 = r0;
                r0 = t338;
                if (t338 != 0) goto L_1c438c;
            }
            *G<u32>(r5 + 4) = r7;
            if (r1 != 0) { *G<u32>(r1 + 4) = r5; }
            if (r1 != 0) goto L_1c43b8;
        }
        *G<u32>(r4 + 0x318) = r5;
    }
L_1c43b8:
    t340 = (u32)sub_320C24(0x70, 0, 0, r3);
    t341 = xr.r1;
    r1 = t341;
    r0 = t340;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t340 == 0) ? 0 : r5);
    if (t340 != 0) {
        t342 = *G<u32>(r4 + 0x378);
        *G<u32>(r0) = 0x4cbd0c;
        *G<u32>(r0 + 0xc) = r7;
        *G<u32>(r0 + 4) = t342;
        *G<u32>(r0 + 8) = r7;
        t343 = (u32)sub_321854(r0 + 0x10, 0x1c444c);
        t344 = (u32)sub_321854(r0 + 0x50, 0x1c4460);
        r3 = 0;
        r1 = 0;
        r9 = r0 + 4;
        r5 = r0;
        r2 = 0;
        r6 = 0x1c4460;
        r14 = 0;
        r0 = t344;
    }
    *G<u32>(r4 + 0x384) = r5;
    r0 = 0xb8;
    goto L_1c446c;
L_1c446c:
    t346 = (u32)sub_320C24(r0, 0, 0, r3);
    t347 = xr.r1;
    r1 = t347;
    r0 = t346;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t346 != 0) {
        t348 = *G<u32>(r4 + 0x380);
        t349 = (u32)(s32)*G<s8>(r10 + 0x88);
        *G<u32>(fr + 8) = ((t348 != 1) ? 0 : ((t348 == 1) ? 1 : r2));
        *G<u32>(fr + 0) = t349;
        *G<u32>(fr + 4) = 2;
        t350 = *G<u32>(r4 + 0x378);
        t352 = (u32)sub_3C2D98(r0, 1, t350, *G<u32>(r4 + 0x384), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t352;
        r14 = 0;
    }
    t353 = (u32)sub_2E8678(r4, r0, 1, r3, f0, f1, 0, 0, f2, f3);
    t355 = (u32)sub_320C24(0xb8, 0, 0, 0);
    t356 = xr.r1;
    r1 = t356;
    r2 = 0;
    r0 = t355;
    r3 = 0;
    r14 = 0;
    if (t355 != 0) {
        t357 = (u32)(s32)*G<s8>(r10 + 0x88);
        *G<u32>(fr + 0) = t357;
        *G<u32>(fr + 4) = 1;
        *G<u32>(fr + 8) = r7;
        t358 = *G<u32>(r4 + 0x378);
        t360 = (u32)sub_3C2D98(r0, 0, t358, *G<u32>(r4 + 0x384), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t360;
        r14 = 0;
    }
    *G<u32>(r4 + 0x320) = r0;
    t361 = *G<u32>(r4 + 0x380);
    r0 = t361;
    if (t361 != 0) {
        t362 = (u32)sub_2F3F24();
        r0 = t362;
        r1 = 0;
        r14 = 0;
        if (t362 == 0) {
            t363 = (u32)sub_303EEC(2, 0, 0, 0, 0.4000000059604645f, f1, 0, 0, f2, f3);
            r0 = t363;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t364 = (u32)sub_1C5AEC(r4);
    t366 = (u32)sub_320C24(0x48, 0, 0, 0);
    t367 = xr.r1;
    r0 = t366;
    r1 = ((t366 == 0) ? 0 : t367);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t366 != 0) {
        t368 = *G<u8>(r0 + 8);
        t369 = *G<u32>(r4 + 0x38c);
        t370 = *G<u32>(r4 + 0x390);
        t371 = *G<u32>(r4 + 0x394);
        t372 = *G<u32>(r4 + 0x398);
        *G<u8>(r0 + 8) = t368 & 0xfffffffc;
        *G<u32>(r0) = 0x4cb92c;
        *G<u32>(r0 + 0x14) = r7;
        *G<u32>(r0 + 0x10) = r8;
        *G<float>(r0 + 0xc) = f16;
        *G<u32>(r0 + 0x44) = 0xffffffff;
        *G<u32>(r0 + 0x34) = t369;
        *G<u32>(r0 + 0x38) = t370;
        *G<u32>(r0 + 0x3c) = t371;
        *G<u32>(r0 + 0x40) = t372;
        *G<u8>(r0 + 8) = *G<u8>(r0 + 8) | 1;
        r2 = t369;
        r1 = r0;
        r3 = t370;
        r5 = t371;
        r12 = t372;
    }
    *G<u32>(r4 + 0x39c) = r1;
    if (r1 != 0) {
        t374 = *G<u32>(r4 + 0x318);
        if (t374 == 0) { *G<u32>(r1 + 4) = r7; }
        r2 = t374;
        if (t374 != 0) {
            if (r2 == r1) goto L_1c45ec;
            t375 = *G<u32>(r2 + 4);
            r0 = t375;
            if (t375 != 0) {
            L_1c45c0:
                if (r0 == r1) goto L_1c45ec;
                t376 = *G<u32>(r0 + 4);
                r2 = r0;
                r0 = t376;
                if (t376 != 0) goto L_1c45c0;
            }
            *G<u32>(r1 + 4) = r7;
            if (r2 != 0) { *G<u32>(r2 + 4) = r1; }
            if (r2 != 0) goto L_1c45ec;
        }
        *G<u32>(r4 + 0x318) = r1;
    }
L_1c45ec:
    return r0;
}

// 0x1c4600: machine-generated draft
// not decompiled yet: sub_26F0B4, sub_2CFFA4
GFUNC(0x1c4600, u32, sub_1C4600, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t2{}, t4{}, t6{}, t7{};
    t2 = *G<u32>(*G<u32>(0x540948) + 0xc);
    if (t2 != 1) return ((t2 != 1) ? 1 : t2);
    r0 = ((t2 != 1) ? 1 : t2);
    t4 = (u32)sub_2CFFA4(*G<u32>(0x5334bc));
    r0 = t4;
    r14 = 0;
    if (t4 == 0) {
        t6 = (u32)sub_26F0B4(*G<u32>(0x530640), 6);
        t7 = xr.r1;
        r0 = ((t6 != 1) ? 0 : t6);
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1c4658: machine-generated draft
// not decompiled yet: sub_17F2BC, sub_1B5E24, sub_1C57A0, sub_1EE53C, sub_26EEA0, sub_26F0B4, sub_2CF65C, sub_2CF674, sub_2CF68C, sub_2CF7C8, sub_2CFC3C, sub_2CFC84, sub_2CFD04, sub_2CFDE4, sub_2CFF3C, sub_2CFF98, sub_2CFFA4, sub_2CFFB4, sub_2D015C, sub_2D59A4, sub_2D5A2C, sub_2D6E7C, sub_2D8BD8, sub_2E9824, sub_2F0E34, sub_2F5870, sub_2F58AC, sub_303DFC, sub_303E90, sub_304050, sub_30985C, sub_309A20, sub_31B9F4, sub_320DD4, sub_3CE6C4, sub_4013E4, sub_41D85C
GFUNC(0x1c4658, u32, sub_1C4658, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f4{}, f5{}, f6{}, f7{}, f8{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t100{}, t102{}, t103{}, t105{}, t106{}, t108{}, t109{}, t110{}, t111{}, t113{}, t114{}, t115{}, t117{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t126{}, t128{}, t130{}, t131{}, t133{}, t135{}, t137{}, t138{}, t14{}, t141{}, t143{}, t145{}, t147{}, t148{}, t150{}, t151{}, t153{}, t154{}, t155{}, t157{}, t16{}, t160{}, t162{}, t163{}, t164{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t178{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t187{}, t188{}, t19{}, t190{}, t191{}, t192{}, t194{}, t196{}, t198{}, t2{}, t200{}, t202{}, t204{}, t205{}, t206{}, t207{}, t209{}, t21{}, t211{}, t213{}, t215{}, t216{}, t218{}, t220{}, t222{}, t224{}, t226{}, t228{}, t229{}, t23{}, t230{}, t231{}, t232{}, t241{}, t244{}, t245{}, t247{}, t248{}, t25{}, t250{}, t251{}, t252{}, t253{}, t255{}, t256{}, t258{}, t259{}, t261{}, t266{}, t267{}, t268{}, t269{}, t27{}, t270{}, t271{}, t272{}, t273{}, t274{}, t275{}, t276{}, t277{}, t286{}, t29{}, t296{}, t298{}, t299{}, t3{}, t30{}, t300{}, t301{}, t302{}, t304{}, t306{}, t308{}, t31{}, t310{}, t312{}, t313{}, t314{}, t315{}, t316{}, t317{}, t318{}, t319{}, t32{}, t33{}, t34{}, t37{}, t39{}, t4{}, t40{}, t42{}, t43{}, t46{}, t48{}, t49{}, t51{}, t53{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t65{}, t66{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t78{}, t8{}, t80{}, t82{}, t83{}, t85{}, t87{}, t89{}, t9{}, t90{}, t92{}, t93{}, t95{}, t96{}, t98{}, t99{};
    float t240{}, t263{}, t264{}, t278{}, t279{}, t280{}, t281{}, t282{}, t283{}, t284{}, t285{}, t287{}, t288{}, t289{}, t290{}, t291{}, t292{}, t293{}, t294{}, t320{}, t321{}, t322{}, t323{}, t324{}, t325{};
    bool cnd_1c4bfc{}, cnd_1c4ed4{}, cnd_1c5448{}, fc_1c4928_ne{}, fc_1c49d0_ne{}, fc_1c4a08_ne{}, fc_1c4c50_ne{}, fc_1c4c5c_ne{}, fc_1c51a8_eq{};
    u32 fl_1c4908a{}, fl_1c4908b{}, fl_1c4990a{}, fl_1c4990b{}, fl_1c49e8a{}, fl_1c49e8b{}, fl_1c4bb8a{}, fl_1c4bb8b{}, fl_1c50f8a{}, fl_1c50f8b{}, fl_1c53c4a{}, fl_1c53c4b{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u8>(r0 + 0x374);
    r6 = r0;
    r0 = t1;
    if (t1 == 5) goto L_1c4958;
    r9 = 0x5334bc;
    f18 = -6.0f;
    f20 = 0.30000001192092896f;
    f19 = 23.0f;
    f17 = 1.0f;
    f16 = 0.0f;
    r8 = 0;
L_1c4690:
    t2 = *G<u8>(r6 + 0x374);
    r0 = t2;
    switch (t2) {
        case 0: goto L_1c46b4;
        case 1: goto L_1c4a24;
        case 2: goto L_1c4c78;
        case 3: goto L_1c46f8;
        case 4: goto L_1c4e6c;
    }
    goto L_1c494c;
L_1c46b4:
    t3 = *G<u32>(r6 + 0x14);
    r0 = t3;
    if (t3 == 0) {
        t4 = *G<u32>(r6 + 0xc);
        *G<u32>(r6 + 0xc) = t4 | 1;
        r0 = t4 | 1;
    }
    t6 = *G<u32>(*G<u32>(0x540948) + 0x18);
    r0 = t6;
    if ((t6 + 1) != 0) goto L_1c4958;
    t8 = (u32)sub_320DD4(*G<u32>(0x5408e8));
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1c494c;
L_1c46f8:
    t9 = *G<u32>(r6 + 0x14);
    r0 = t9;
    if (t9 == 0) {
        t10 = *G<u32>(r6 + 0xc);
        *G<u32>(r6 + 0xc) = t10 & 0xfffffffe;
        r1 = t10 & 0xfffffffe;
    }
    *G<u32>(r6 + 0x14) = r0 + 1;
    t12 = *G<u32>(*G<u32>(r6 + 0x39c) + 0x44);
    r0 = t12;
    if (t12 != 0) {
        t14 = (u32)sub_2CFF3C(*G<u32>(r6 + 0x3a0), 1, 0, 0, f0, f1, 0, 0, f2, f3);
        t16 = (u32)sub_2CFDE4(*G<u32>(r6 + 0x3a4), 1, 0, 0, 0.0f);
        t17 = *G<u32>(r6 + 0x39c);
        *G<u32>(fr + 0) = *G<u32>(t17 + 0xc);
        *G<float>(fr + 8) = f17;
        t19 = (u32)sub_2CFFB4(t17 + 0xc, fr + 0, fr + 8, 2, f20);
        t21 = (u32)sub_2D8BD8(*G<u32>(t17 + 0x34), 1);
        t23 = (u32)sub_2D8BD8(*G<u32>(t17 + 0x38), 1);
        *G<u32>(t17 + 0x44) = r8;
        r0 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f20;
        r4 = t17;
    }
    t25 = *G<u32>(*G<u32>(0x540948) + 0xc);
    r0 = t25;
    if (t25 != 1) goto L_1c47f4;
    t27 = (u32)sub_2CFFA4(*G<u32>(r9));
    r0 = t27;
    r14 = 0;
    if (t27 != 0) goto L_1c47f4;
    t29 = (u32)sub_26F0B4(*G<u32>(0x530640), 6);
    t30 = xr.r1;
    r0 = t29;
    r1 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t29 == 1) goto L_1c47f4;
    t31 = (u32)sub_1C57A0(r6, 1);
    if (t31 != 0) { *G<u8>(r6 + 0x374) = ((t31 != 0) ? 5 : t31); }
    r1 = 0;
    r0 = ((t31 != 0) ? 5 : t31);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t31 == 0) goto L_1c49e8;
L_1c47e4:
    t32 = *G<u8>(r6 + 0x374);
    r0 = t32;
    if (t32 == 5) goto L_1c4e64;
    goto L_1c4e5c;
L_1c47f4:
    t33 = (u32)sub_303DFC(0, 0x1e, 0, 0, 0.0f, f1);
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x10) = f18;
    *G<float>(fr + 0x14) = f16;
    t34 = (u32)sub_1B5E24(t33, fr + 0xc, (u32)(u16)0 | 0x80000);
    t37 = vcallx(t33, 7, 0, 0, *G<u32>(*G<u32>(t33) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0));
    t321 = xr.s1;
    t320 = xr.s0;
    r1 = 0;
    r0 = t37;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t320;
    f1 = t321;
    r4 = t33;
    if (t37 == 0) goto L_1c4990;
    t39 = (u32)sub_304050(*G<u32>(0x540a10), r4, 0, 0, f0, f1);
    t40 = *G<u32>(r4 + 8);
    t42 = (u32)sub_303E90(*G<u32>(0x540a10), t40);
    t43 = (u32)sub_303DFC(1, 0x1f, 0, 0, 0.0f, 0.0f);
    t46 = vcallx(t43, 7, 0, 0, *G<u32>(*G<u32>(t43) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0));
    t323 = xr.s1;
    t322 = xr.s0;
    r5 = 0x540a10;
    r2 = 0;
    r1 = 0;
    r0 = t46;
    r3 = 0;
    r14 = 0;
    f0 = t322;
    f1 = t323;
    r4 = t43;
    if (t46 == 0) goto L_1c4990;
    t48 = (u32)sub_304050(*G<u32>(r5), r4, 1, 0, f0, f1);
    t49 = *G<u32>(r4 + 8);
    t51 = (u32)sub_303E90(*G<u32>(r5), t49);
    t53 = (u32)sub_26EEA0(*G<u32>(0x530640), 6, 0);
    t56 = (u32)sub_2D59A4(*G<u32>(0x4e7eb4), 0, 0, 0, 0.0f);
    t57 = (u32)sub_1C57A0(r6, 1);
    if (t57 != 0) { *G<u8>(r6 + 0x374) = ((t57 != 0) ? 5 : t57); }
    r0 = ((t57 != 0) ? 5 : t57);
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t57 == 0) goto L_1c4908;
L_1c48f8:
    t58 = *G<u8>(r6 + 0x374);
    r0 = t58;
    if (t58 == 5) goto L_1c4e64;
    goto L_1c4e5c;
L_1c4908:
    t59 = *G<u32>(r6 + 0x14);
    *G<u32>(r6 + 0x14) = t59 - 1;
    fl_1c4908a = t59 - 1;
    fl_1c4908b = 0;
    fc_1c4928_ne = (t59 - 1) != 0;
    r0 = t59 - 1;
    if ((t59 - 1) == 0) {
        t60 = *G<u32>(r6 + 0xc);
        *G<u32>(r6 + 0xc) = t60 | 1;
        fc_1c4928_ne = fl_1c4908a != fl_1c4908b;
        r0 = t60 | 1;
    }
    if (!fc_1c4928_ne) {
        t61 = *G<u32>(r6 + 0xc);
        *G<u32>(r6 + 0xc) = t61 | 1;
        r0 = t61 | 1;
    }
    *G<u8>(r6 + 0x374) = r8;
    goto L_1c48f8;
L_1c4944:
    t62 = (u32)sub_2CFD04(r6, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t62;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1c494c:
    t63 = *G<u8>(r6 + 0x374);
    r0 = t63;
    if (t63 != 5) goto L_1c4690;
L_1c4958:
    return r0;
L_1c4990:
    t65 = (u32)sub_304050(*G<u32>(0x540a10), r4, 1, 0, f0, f1);
    t66 = *G<u32>(r4 + 8);
    t68 = (u32)sub_303E90(*G<u32>(0x540a10), t66);
    t69 = *G<u32>(r6 + 0x14);
    *G<u32>(r6 + 0x14) = t69 - 1;
    fl_1c4990a = t69 - 1;
    fl_1c4990b = 0;
    fc_1c49d0_ne = (t69 - 1) != 0;
    r5 = 0x540a10;
    r2 = 0;
    r1 = 0;
    r0 = t69 - 1;
    r3 = 0;
    r14 = 0;
    if ((t69 - 1) == 0) {
        t70 = *G<u32>(r6 + 0xc);
        *G<u32>(r6 + 0xc) = t70 | 1;
        fc_1c49d0_ne = fl_1c4990a != fl_1c4990b;
        r0 = t70 | 1;
    }
    *G<u8>(r6 + 0x374) = r8;
    if (fc_1c49d0_ne) goto L_1c4e5c;
    t71 = *G<u32>(r6 + 0xc);
    *G<u32>(r6 + 0xc) = t71 | 1;
    r0 = t71 | 1;
    goto L_1c4e5c;
L_1c49e8:
    t72 = *G<u32>(r6 + 0x14);
    *G<u32>(r6 + 0x14) = t72 - 1;
    fl_1c49e8a = t72 - 1;
    fl_1c49e8b = 0;
    fc_1c4a08_ne = (t72 - 1) != 0;
    r0 = t72 - 1;
    if ((t72 - 1) == 0) {
        t73 = *G<u32>(r6 + 0xc);
        *G<u32>(r6 + 0xc) = t73 | 1;
        fc_1c4a08_ne = fl_1c49e8a != fl_1c49e8b;
        r0 = t73 | 1;
    }
    if (!fc_1c4a08_ne) {
        t74 = *G<u32>(r6 + 0xc);
        *G<u32>(r6 + 0xc) = t74 | 1;
        r0 = t74 | 1;
    }
    *G<u8>(r6 + 0x374) = r8;
    goto L_1c47e4;
L_1c4a24:
    t75 = *G<u32>(r6 + 0x14);
    r0 = t75;
    if (t75 == 0) {
        t76 = *G<u32>(r6 + 0xc);
        *G<u32>(r6 + 0xc) = t76 & 0xfffffffe;
        r1 = t76 & 0xfffffffe;
    }
    *G<u32>(r6 + 0x14) = r0 + 1;
    t78 = *G<u32>(*G<u32>(r6 + 0x39c) + 0x44);
    r0 = t78;
    if (t78 != 0) {
        t80 = (u32)sub_2CFF3C(*G<u32>(r6 + 0x3a0), 1, 0, 0, f0, f1, 0, 0, f2, f3);
        t82 = (u32)sub_2CFDE4(*G<u32>(r6 + 0x3a4), 1, 0, 0, 0.0f);
        t83 = *G<u32>(r6 + 0x39c);
        *G<u32>(fr + 8) = *G<u32>(t83 + 0xc);
        *G<float>(fr + 4) = f17;
        t85 = (u32)sub_2CFFB4(t83 + 0xc, fr + 8, fr + 4, 2, f20);
        t87 = (u32)sub_2D8BD8(*G<u32>(t83 + 0x34), 1);
        t89 = (u32)sub_2D8BD8(*G<u32>(t83 + 0x38), 1);
        *G<u32>(t83 + 0x44) = r8;
        r0 = t89;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f20;
        r4 = t83;
    }
    t90 = (u32)sub_17F2BC(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t90;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t90 == 0) goto L_1c4bb8;
    t92 = (u32)sub_2CFFA4(*G<u32>(r9));
    r0 = t92;
    r14 = 0;
    if (t92 == 0) goto L_1c4bd0;
    t93 = (u32)sub_2CFC84();
    t95 = (u32)sub_2CFC3C(*G<u32>(0x530640));
    r0 = t95;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x530640;
    if (t95 != 0) {
        t96 = (u32)sub_2CF7C8();
        t98 = (u32)sub_2CF68C();
        r0 = t98;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t96;
        if (t96 != 0) {
            t99 = (u32)sub_2D6E7C(0x131, 0, 0, 0, 0.0f, f1);
            r3 = 0;
            r0 = t99;
            r2 = 0;
            r1 = 0;
            r14 = 0;
        }
    }
    t100 = (u32)sub_2CFD04(r6, 1, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 4) = 0xe55ddd6c;
    *G<u32>(fr + 8) = 0xb1ea814b;
    *G<u8>(*G<u32>(0x530640) + 0x407) = 1;
    t102 = (u32)sub_41D85C();
    r1 = 0;
    r0 = t102;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 1;
    r11 = 0x4ec440;
    r7 = t102;
    r5 = 0;
L_1c4b6c:
    t103 = *G<u32>(r11);
    t105 = *G<u32>(*G<u32>(t103 + 0x3f4));
    if (t105 > r5) { *G<u32>(t103 + 0x3fc) = r5; }
    if (t105 > r5) { *G<u8>(t103 + 0x404) = r10; }
    t106 = (u32)sub_309A20(t103 + 0x3f0, ((t105 <= r5) ? 0xffffffff : r5));
    *G<u32>(t103 + 0x400) = t106;
    t108 = *G<u32>(t106);
    r1 = t108;
    r0 = t106;
    r4 = t103 + 0x3f0;
    r2 = 0;
    r14 = 0;
    if (t108 != r7) goto L_1c4bfc;
    *G<u32>(fr + 4) = r1;
    t109 = *G<u32>(r0 + 4);
    *G<u32>(fr + 8) = t109;
    r0 = t109;
    goto L_1c4c08;
L_1c4bb8:
    t110 = *G<u32>(r6 + 0x14);
    *G<u32>(r6 + 0x14) = t110 - 1;
    fl_1c4bb8a = t110 - 1;
    fl_1c4bb8b = 0;
    fc_1c4c5c_ne = (t110 - 1) != 0;
    r0 = t110 - 1;
    if ((t110 - 1) != 0) goto L_1c4c5c;
    fc_1c4c50_ne = fl_1c4bb8a != fl_1c4bb8b;
    goto L_1c4c50;
L_1c4bd0:
    t111 = (u32)sub_2CFD04(r6, 1, 0, 0, f0, f1, 0, 0, f2, f3);
    t113 = (u32)sub_2F5870(*G<u32>(0x540948), 3, 0);
    r1 = 0;
    r0 = t113;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1c4c38;
L_1c4bfc:
    cnd_1c4bfc = (s32)(r5 + 1) < (s32)0xb;
    r5 = r5 + 1;
    if (cnd_1c4bfc) goto L_1c4b6c;
L_1c4c08:
    t114 = *G<u32>(fr + 4);
    t115 = *G<u32>(fr + 8);
    t117 = (u32)sub_2F58AC(*G<u32>(0x530640) + 0x404, t114, t115, fr + 4);
    t119 = (u32)sub_2F5870(*G<u32>(0x540948), 4, 0);
    r0 = t119;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
L_1c4c38:
    *G<u8>(r6 + 0x374) = 5;
    r0 = 5;
L_1c4c40:
    t120 = *G<u8>(r6 + 0x374);
    r0 = t120;
    if (t120 == 5) goto L_1c4e64;
    goto L_1c4e5c;
L_1c4c50:
    t121 = *G<u32>(r6 + 0xc);
    *G<u32>(r6 + 0xc) = t121 | 1;
    fc_1c4c5c_ne = fc_1c4c50_ne;
    r0 = t121 | 1;
L_1c4c5c:
    if (!fc_1c4c5c_ne) {
        t122 = *G<u32>(r6 + 0xc);
        *G<u32>(r6 + 0xc) = t122 | 1;
        r0 = t122 | 1;
    }
    *G<u8>(r6 + 0x374) = r8;
    goto L_1c4c40;
L_1c4c78:
    t123 = *G<u32>(r6 + 0x14);
    r0 = t123;
    if (t123 == 0) {
        t124 = *G<u32>(r6 + 0xc);
        *G<u32>(r6 + 0xc) = t124 & 0xfffffffe;
        r1 = t124 & 0xfffffffe;
    }
    *G<u32>(r6 + 0x14) = r0 + 1;
    t126 = *G<u32>(*G<u32>(r6 + 0x39c) + 0x44);
    r0 = t126;
    if (t126 != 0) {
        t128 = (u32)sub_2CFF3C(*G<u32>(r6 + 0x3a0), 1, 0, 0, f0, f1, 0, 0, f2, f3);
        t130 = (u32)sub_2CFDE4(*G<u32>(r6 + 0x3a4), 1, 0, 0, 0.0f);
        t131 = *G<u32>(r6 + 0x39c);
        *G<u32>(fr + 8) = *G<u32>(t131 + 0xc);
        *G<float>(fr + 4) = f17;
        t133 = (u32)sub_2CFFB4(t131 + 0xc, fr + 8, fr + 4, 2, f20);
        t135 = (u32)sub_2D8BD8(*G<u32>(t131 + 0x34), 1);
        t137 = (u32)sub_2D8BD8(*G<u32>(t131 + 0x38), 1);
        *G<u32>(t131 + 0x44) = r8;
        r0 = t137;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f20;
        r4 = t131;
    }
    t138 = (u32)sub_303DFC(0, 0x20, 0, 0, 0.0f, f1);
    t141 = vcallx(t138, 7, 0, 0, *G<u32>(*G<u32>(t138) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    t325 = xr.s1;
    t324 = xr.s0;
    r1 = 0;
    r0 = t141;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t324;
    f1 = t325;
    r4 = t138;
    if (t141 != 0) {
        t143 = (u32)sub_304050(*G<u32>(0x540a10), r4, 1, 0, f0, f1);
        t145 = (u32)sub_303E90(*G<u32>(0x540a10), 0);
        t147 = (u32)sub_3CE6C4(*G<u32>(r9));
        t148 = (u32)sub_2CFC84();
        t150 = (u32)sub_2CFC3C(*G<u32>(0x530640));
        r1 = 0;
        r4 = 0x540a10;
        r2 = 0;
        r0 = t150;
        r3 = 0;
        r14 = 0;
        r5 = 0x530640;
        if (t150 != 0) {
            t151 = (u32)sub_2CF7C8();
            t153 = (u32)sub_2CF68C();
            r0 = t153;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t151;
            if (t151 != 0) {
                t154 = (u32)sub_2D6E7C(0x131, 0, 0, 0, 0.0f, f1);
                r3 = 0;
                r0 = t154;
                r2 = 0;
                r1 = 0;
                r14 = 0;
            }
        }
        t155 = (u32)sub_2CFD04(r6, 1, 0, 0, f0, f1, 0, 0, f2, f3);
        t157 = (u32)sub_26F0B4(*G<u32>(r5), 0x4f);
        t160 = (u32)sub_4013E4(*G<u32>(r5) + 0x404, (u32)(u16)t157);
        t162 = (u32)sub_2F5870(*G<u32>(0x540948), 4, 0);
        *G<u8>(r6 + 0x374) = 5;
        r1 = 0;
        r0 = 5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t163 = *G<u32>(r6 + 0x14);
        *G<u32>(r6 + 0x14) = t163 - 1;
        r0 = t163 - 1;
        if (t163 == 1) {
            t164 = *G<u32>(r6 + 0xc);
            *G<u32>(r6 + 0xc) = t164 | 1;
            r0 = t164 | 1;
        }
        t166 = (u32)sub_304050(*G<u32>(0x540a10), r4, 1, 0, f0, f1);
        *G<u8>(r6 + 0x374) = r8;
        t167 = *G<u32>(r6 + 0x14);
        r0 = t167;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t167 == 0) {
            t168 = *G<u32>(r6 + 0xc);
            *G<u32>(r6 + 0xc) = t168 | 1;
            r0 = t168 | 1;
        }
    }
    t169 = *G<u8>(r6 + 0x374);
    r0 = t169;
    if (t169 == 5) goto L_1c4e64;
L_1c4e5c:
    r1 = 0;
    goto L_1c4944;
L_1c4e64:
    r1 = 1;
    goto L_1c4944;
L_1c4e6c:
    t170 = *G<u32>(r6 + 0x14);
    r0 = t170;
    if (t170 == 0) {
        t171 = *G<u32>(r6 + 0xc);
        *G<u32>(r6 + 0xc) = t171 & 0xfffffffe;
        r0 = t171 & 0xfffffffe;
    }
    t172 = *G<u32>(r6 + 0x37c);
    t173 = *G<u32>(t172 + 8);
    r0 = t172;
    r1 = t173;
    if (t173 != 0) {
        t174 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t174 & 0xfffffffe;
        r2 = t174 & 0xfffffffe;
    }
    t175 = *G<u32>(r0 + 0xc);
    r0 = t175;
    if (t175 != 0) {
        t176 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t176 & 0xfffffffe;
        r1 = t176 & 0xfffffffe;
    }
    r7 = 0x540948;
    r10 = 0x5408e8;
    r4 = 0;
L_1c4ec4:
    t178 = *G<u32>(*G<u32>(r7) + 0x18);
    r0 = t178;
    if ((t178 + 1) != 0) goto L_1c4958;
    t180 = (u32)sub_320DD4(*G<u32>(r10));
    cnd_1c4ed4 = (s32)(r4 + 1) < (s32)5;
    r0 = t180;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1c4ed4) goto L_1c4ec4;
    t181 = *G<u32>(r6 + 0x370);
    t182 = *G<u32>(t181 + 0x14);
    r0 = t181;
    r1 = t182;
    if (t182 == 0) {
        *G<float>(fr + 4) = f17;
        *G<float>(fr + 8) = f16;
        t183 = (u32)sub_2CFFB4(r0 + 0xc, fr + 4, fr + 8, 1, 0.4000000059604645f);
        r3 = 1;
        f0 = 0.4000000059604645f;
        r2 = fr + 8;
        r1 = 0;
        r0 = t183;
        r14 = 0;
    }
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    t184 = *G<u32>(r6 + 0x3a0);
    t185 = *G<u32>(r6 + 0x3a4);
    t187 = (u32)sub_30985C(*G<u32>(0x540a10), 0xe, t184, t185, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t188 = (u32)sub_1EE53C(t187);
    t190 = (u32)sub_304050(*G<u32>(0x540a10), t187, 1, 0, 0.0f, 0.0f);
    t191 = *G<u32>(r6 + 0x14);
    r4 = 0x540a10;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t191;
    r14 = 0;
    r11 = t187;
    if (t191 == 0) {
        t192 = *G<u32>(r6 + 0xc);
        *G<u32>(r6 + 0xc) = t192 & 0xfffffffe;
        r0 = t192 & 0xfffffffe;
    }
    t194 = *G<u32>(*G<u32>(r6 + 0x36c) + 4);
    r0 = t194;
    r5 = 0;
    if ((t194 & 8) == 0) {
        t196 = (u32)sub_2CFF98(*G<u32>(r9));
        r0 = t196;
        r14 = 0;
        if (t196 == 0) {
            t198 = (u32)sub_2D5A2C();
            r0 = t198;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t198 == 1) goto L_1c502c;
        }
        t200 = (u32)sub_2CFF98(*G<u32>(r9));
        r0 = t200;
        r14 = 0;
        if (t200 != 0) goto L_1c50f8;
        t202 = (u32)sub_2CFFA4(*G<u32>(r9));
        r0 = t202;
        r14 = 0;
        if (t202 == 0) goto L_1c50f8;
        t204 = (u32)sub_2F0E34(*G<u32>(0x530640));
        t205 = *G<u32>(0x530640);
        r4 = 0x530640;
        r0 = t205;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t204 != 0) {
            t206 = (u32)sub_2CF674(r0);
            r0 = t206;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t206 == 0) goto L_1c50f8;
        } else {
            t207 = (u32)sub_2D015C(r0);
            r0 = t207;
            r14 = 0;
            if (t207 == 0) goto L_1c50f8;
            t209 = (u32)sub_2CF65C(*G<u32>(r4));
            r0 = t209;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t209 != 0) goto L_1c50f8;
        }
    L_1c502c:
        t211 = *G<u32>(*G<u32>(r7) + 0xc);
        r0 = t211;
        if (t211 != 1) goto L_1c5434;
        t213 = (u32)sub_2CFFA4(*G<u32>(r9));
        r0 = t213;
        r14 = 0;
        if (t213 != 0) goto L_1c5434;
        t215 = (u32)sub_26F0B4(*G<u32>(0x530640), 6);
        t216 = xr.r1;
        r4 = 0x530640;
        r1 = t216;
        r0 = t215;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t215 == 1) goto L_1c5434;
        t218 = (u32)sub_2CFF98(*G<u32>(r9));
        r0 = t218;
        r14 = 0;
        if (t218 == 0) {
            t220 = (u32)sub_2D5A2C();
            r0 = t220;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t220 == 1) goto L_1c5434;
        }
        t222 = (u32)sub_2CFF98(*G<u32>(r9));
        r0 = t222;
        r14 = 0;
        if (t222 == 0) {
            t224 = (u32)sub_2CFFA4(*G<u32>(r9));
            r0 = t224;
            r14 = 0;
            if (t224 != 0) {
                t226 = (u32)sub_2F0E34(*G<u32>(r4));
                r0 = *G<u32>(r4);
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t226 != 0) {
                    t228 = (u32)sub_2CF674(r0);
                    r0 = t228;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                } else {
                    t229 = (u32)sub_2D015C(r0);
                    if (t229 != 0) { t230 = *G<u32>(r4); }
                    if (t229 != 0) { t231 = (u32)sub_2CF65C(((t229 != 0) ? t230 : t229)); }
                    r0 = ((t229 != 0) ? t231 : ((t229 != 0) ? t230 : t229));
                    r14 = 0;
                }
            }
        }
    L_1c50f8:
        t232 = *G<u32>(r6 + 0x370);
        *G<float>(t232 + 0x3c) = *G<float>(t232 + 0x3c) + f19;
        *G<float>(t232 + 0x48) = *G<float>(t232 + 0x48) + f19;
        *G<float>(t232 + 0x54) = *G<float>(t232 + 0x54) + f19;
        *G<float>(t232 + 0x60) = *G<float>(t232 + 0x60) + f19;
        *G<float>(t232 + 0x6c) = *G<float>(t232 + 0x6c) + f19;
        *G<float>(t232 + 0x78) = *G<float>(t232 + 0x78) + f19;
        *G<float>(t232 + 0x84) = *G<float>(t232 + 0x84) + f19;
        t240 = *G<float>(t232 + 0x90);
        *G<float>(t232 + 0x90) = t240 + f19;
        t241 = *G<u32>(r6 + 0x36c);
        *G<u32>(t241 + 4) = *G<u32>(t241 + 4) | 8;
        *G<u8>(*G<u32>(r6 + 0x35c) + 0x28) = r8;
        t244 = *G<u32>(r6 + 0x35c);
        t245 = *G<u32>(r6 + 0x368);
        fl_1c50f8a = t245;
        fl_1c50f8b = 0;
        fc_1c51a8_eq = t245 == 0;
        r0 = t245;
        r3 = 0x40;
        f0 = t240 + f19;
        r1 = t244 + 0x28;
        r2 = t244;
        if (t245 != 0) {
            *G<u32>(r1 + 4) = r3;
            *G<u32>((r1 + ((u32)*G<u8>(r1) << 3)) + 8) = r0;
            t247 = *G<u8>(r1);
            *G<u8>(r1) = t247 + 1;
            fc_1c51a8_eq = fl_1c50f8a == fl_1c50f8b;
            r3 = t247 + 1;
        }
        if (!fc_1c51a8_eq) {
            t248 = *G<u8>(r0 + 0x28);
            r3 = t248;
            r0 = r0 + 0x28;
            r1 = 0x80;
            if (t248 < 8) {
                *G<u32>((r0 + (r3 << 3)) + 4) = r1;
                *G<u32>((r0 + ((u32)*G<u8>(r0) << 3)) + 8) = r2;
                t250 = *G<u8>(r0);
                *G<u8>(r0) = t250 + 1;
                r3 = r0 + (r3 << 3);
                r1 = t250 + 1;
            }
        }
        t251 = *G<u32>(r6 + 0x35c);
        t252 = *G<u32>(r6 + 0x368);
        t253 = *G<u8>(t251 + 0x28);
        r2 = t251;
        r0 = t252;
        r3 = 0x80;
        r1 = t251 + 0x28;
        r12 = t253;
        if (t253 < 8) {
            if (r0 != 0) {
                *G<u32>((r1 + (r12 << 3)) + 4) = r3;
                *G<u32>((r1 + ((u32)*G<u8>(r1) << 3)) + 8) = r0;
                t255 = *G<u8>(r1);
                *G<u8>(r1) = t255 + 1;
                r4 = r1 + (r12 << 3);
                r3 = t255 + 1;
            }
        }
        if (r0 != 0) {
            t256 = *G<u8>(r0 + 0x28);
            r3 = t256;
            r0 = r0 + 0x28;
            r1 = 0x40;
            if (t256 < 8) {
                *G<u32>((r0 + (r3 << 3)) + 4) = r1;
                *G<u32>((r0 + ((u32)*G<u8>(r0) << 3)) + 8) = r2;
                t258 = *G<u8>(r0);
                *G<u8>(r0) = t258 + 1;
                r3 = r0 + (r3 << 3);
                r1 = t258 + 1;
            }
        }
        t259 = *G<u32>(r6 + 0x378);
        t261 = (u32)sub_2E9824(*G<u32>(t259 + 4), 0x1c52a4, 0, 0, f0, f1, 0, 0, f2, f3);
        t263 = xr.s2;
        t264 = xr.s3;
        *G<u8>(t261 + 0xb7) = *G<u8>(t261 + 0xb7) & 0xfe;
        t266 = *G<u32>(t259 + 4);
        t267 = *G<u8>(t266 + 0x1cf);
        *G<u8>(t266 + 0x1cf) = t267 | 4;
        r4 = t259;
        r1 = t267 | 4;
        r0 = t266;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t263;
        f3 = t264;
        f21 = f19;
        goto L_1c52b0;
    L_1c52b0:
        t268 = *G<u32>(r6 + 0x360);
        r0 = t268;
        if (t268 != 0) {
            t269 = *G<u32>(r0 + 0x74);
            *G<float>(fr + 0x20) = f16;
            *G<float>(fr + 0x24) = f21;
            *G<float>(fr + 0x28) = f16;
            t270 = (u32)sub_31B9F4(t269 + 0x40, fr + 0x20, t269 + 0x40);
            r0 = t270;
            r1 = fr + 0x20;
            r2 = t269 + 0x40;
            r14 = 0;
        }
        t271 = *G<u32>(r6 + 0x364);
        r0 = t271;
        if (t271 != 0) {
            t272 = *G<u32>(r0 + 0x74);
            *G<float>(fr + 0x20) = f16;
            *G<float>(fr + 0x24) = f21;
            *G<float>(fr + 0x28) = f16;
            t273 = (u32)sub_31B9F4(t272 + 0x40, fr + 0x20, t272 + 0x40);
            r0 = t273;
            r1 = fr + 0x20;
            r2 = t272 + 0x40;
            r14 = 0;
        }
        t274 = *G<u32>(r6 + 0x368);
        r0 = t274;
        if (t274 != 0) {
            t275 = *G<u32>(r0 + 0x74);
            *G<float>(fr + 0x20) = f16;
            *G<float>(fr + 0x24) = f21;
            *G<float>(fr + 0x28) = f16;
            t276 = (u32)sub_31B9F4(t275 + 0x40, fr + 0x20, t275 + 0x40);
            r0 = t276;
            r1 = fr + 0x20;
            r2 = t275 + 0x40;
            r14 = 0;
        }
        t277 = *G<u32>(r6 + 0x31c);
        r0 = t277;
        if (t277 != 0) {
            t278 = *G<float>(r0 + 0x40);
            t279 = *G<float>(r0 + 0x4c);
            t280 = *G<float>(r0 + 0x58);
            t281 = *G<float>(r0 + 0x64);
            t282 = *G<float>(r0 + 0x70);
            t283 = *G<float>(r0 + 0x7c);
            t284 = *G<float>(r0 + 0x88);
            t285 = *G<float>(r0 + 0x94);
            *G<float>(r0 + 0x40) = t278 + f21;
            *G<float>(r0 + 0x4c) = t279 + f21;
            *G<float>(r0 + 0x58) = t280 + f21;
            *G<float>(r0 + 0x64) = t281 + f21;
            *G<float>(r0 + 0x70) = t282 + f21;
            *G<float>(r0 + 0x7c) = t283 + f21;
            *G<float>(r0 + 0x88) = t284 + f21;
            *G<float>(r0 + 0x94) = t285 + f21;
            f5 = t278 + f21;
            f6 = t279 + f21;
            f7 = t280 + f21;
            f1 = t281 + f21;
            f3 = t282 + f21;
            f2 = t283 + f21;
            f0 = t284 + f21;
            f4 = t285 + f21;
        }
        t286 = *G<u32>(r6 + 0x320);
        fl_1c53c4a = t286;
        fl_1c53c4b = 0;
        r0 = t286;
        if (t286 != 0) {
            t287 = *G<float>(r0 + 0x40);
            t288 = *G<float>(r0 + 0x4c);
            t289 = *G<float>(r0 + 0x58);
            t290 = *G<float>(r0 + 0x64);
            t291 = *G<float>(r0 + 0x70);
            t292 = *G<float>(r0 + 0x7c);
            t293 = *G<float>(r0 + 0x88);
            t294 = *G<float>(r0 + 0x94);
            *G<float>(r0 + 0x40) = t287 + f21;
            *G<float>(r0 + 0x4c) = t288 + f21;
            *G<float>(r0 + 0x58) = t289 + f21;
            *G<float>(r0 + 0x64) = t290 + f21;
            *G<float>(r0 + 0x70) = t291 + f21;
            *G<float>(r0 + 0x7c) = t292 + f21;
            *G<float>(r0 + 0x88) = t293 + f21;
            *G<float>(r0 + 0x94) = t294 + f21;
            f7 = t287 + f21;
            f5 = t288 + f21;
            f6 = t289 + f21;
            f0 = t292 + f21;
            f4 = t291 + f21;
            f3 = t292;
            f1 = t293 + f21;
            f8 = t290 + f21;
            f2 = t294 + f21;
        }
        r5 = 1;
    }
L_1c5434:
    r4 = 0;
L_1c5438:
    t296 = *G<u32>(*G<u32>(r7) + 0x18);
    r0 = t296;
    if ((t296 + 1) != 0) goto L_1c4958;
    t298 = (u32)sub_320DD4(*G<u32>(r10));
    cnd_1c5448 = (s32)(r4 + 1) < (s32)5;
    r0 = t298;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1c5448) goto L_1c5438;
    t299 = *G<u32>(r6 + 0x370);
    t300 = *G<u32>(t299 + 0x14);
    r0 = t299;
    r1 = t300;
    if (t300 == 0) {
        *G<float>(fr + 8) = f16;
        *G<float>(fr + 0xc) = f17;
        t301 = (u32)sub_2CFFB4(r0 + 0xc, fr + 8, fr + 0xc, 2, 0.4000000059604645f);
        r4 = fr + 8;
        r3 = 2;
        f0 = 0.4000000059604645f;
        r2 = fr + 0xc;
        r1 = 0;
        r0 = t301;
        r14 = 0;
    }
    t302 = *G<u32>(r11 + 8);
    t304 = (u32)sub_303E90(*G<u32>(0x540a10), t302);
    r0 = t304;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 != 0) {
    L_1c54a8:
        t306 = *G<u32>(*G<u32>(r6 + 0x370) + 0x14);
        r0 = t306;
        if (t306 != 0) {
            t308 = *G<u32>(*G<u32>(r7) + 0x18);
            r0 = t308;
            if ((t308 + 1) != 0) goto L_1c4958;
            t310 = (u32)sub_320DD4(*G<u32>(r10));
            r0 = t310;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_1c54a8;
        }
        *G<u32>(r6 + 0x2cc) = *G<u32>(r6 + 0x35c);
        t312 = *G<u32>(r6 + 0x228);
        *G<u32>(r6 + 0x228) = (t312 & 0xfffffff9) | 1;
        r0 = (t312 & 0xfffffff9) | 1;
    }
    t313 = *G<u32>(r6 + 0x37c);
    t314 = *G<u32>(t313 + 8);
    r1 = t313;
    r0 = t314;
    if (t314 != 0) {
        t315 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t315 | 1;
        r2 = t315 | 1;
    }
    t316 = *G<u32>(r1 + 0xc);
    r0 = t316;
    if (t316 != 0) {
        t317 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t317 | 1;
        r1 = t317 | 1;
    }
    t318 = *G<u32>(r6 + 0x14);
    r0 = t318;
    if (t318 == 0) {
        t319 = *G<u32>(r6 + 0xc);
        *G<u32>(r6 + 0xc) = t319 | 1;
        r0 = t319 | 1;
    }
    *G<u8>(r6 + 0x374) = r8;
    goto L_1c4690;
}

// 0x1c5548: machine-generated draft
// not decompiled yet: sub_1C0D8C, sub_2CFFB4, sub_311638
GFUNC(0x1c5548, u32, sub_1C5548, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t4{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    r5 = r0;
    f16 = f0;
    r0 = t1;
    if ((t1 & 0x200) != 0) {
        *G<u32>(r5 + 0xc) = r0 & 0xfffffdff;
        *G<float>(fr + 0) = 1.0f;
        t2 = (u32)sub_2CFFB4(r5 + 0x334, r5 + 0x334, fr + 0, 2, 0.15000000596046448f);
        r0 = t2;
        f0 = 0.15000000596046448f;
        r1 = 0;
        r3 = 2;
        r2 = fr + 0;
        r14 = 0;
    }
    t3 = (u32)sub_311638(r5 + 0x338, 0, 0, 0, f16);
    t4 = *G<float>(r5 + 0x334);
    t5 = *G<u32>(r5 + 0x18);
    f0 = u2f(ftou((t4 * 255.0f)));
    r0 = ftou((t4 * 255.0f));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = 255.0f;
    r4 = t5;
    r6 = ftou((t4 * 255.0f)) & 0xff;
    if (t5 != 0) {
    L_1c55c0:
        t6 = *G<u32>(r4 + 4);
        t7 = *G<u32>(r5 + 0x378);
        if (t6 != t7) { t8 = *G<u32>(r5 + 0x37c); }
        t9 = (((t6 != t7) && (t6 != ((t6 != t7) ? t8 : t7))) ? r6 : ((t6 != t7) ? t8 : t7));
        if ((t6 != t7) && (t6 != ((t6 != t7) ? t8 : t7))) { t10 = (u32)sub_1C0D8C(t6, t9, 0, r3, f0, f1); }
        t11 = *G<u32>(r4);
        r0 = (((t6 != t7) && (t6 != ((t6 != t7) ? t8 : t7))) ? t10 : t6);
        r1 = t9;
        r4 = t11;
        if (t11 != 0) goto L_1c55c0;
    }
    t12 = *G<u32>(r5 + 0x33c);
    r0 = t12;
    if (t12 == 0) {
        t13 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t13 & 0xfffffeff;
        r0 = t13 & 0xfffffeff;
    }
    return r0;
}

// 0x1c5618: machine-generated draft
// not decompiled yet: sub_1C0D8C, sub_2CFFB4, sub_311638
GFUNC(0x1c5618, u32, sub_1C5618, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t4{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    r5 = r0;
    f16 = f0;
    r0 = t1;
    if ((t1 & 0x80) != 0) {
        *G<u32>(r5 + 0xc) = r0 & 0xffffff7f;
        *G<float>(fr + 0) = 0.4000000059604645f;
        t2 = (u32)sub_2CFFB4(r5 + 0x334, r5 + 0x334, fr + 0, 2, 0.15000000596046448f);
        r0 = t2;
        f0 = 0.15000000596046448f;
        r1 = 0;
        r3 = 2;
        r2 = fr + 0;
        r14 = 0;
    }
    t3 = (u32)sub_311638(r5 + 0x338, 0, 0, 0, f16);
    t4 = *G<float>(r5 + 0x334);
    t5 = *G<u32>(r5 + 0x18);
    f0 = u2f(ftou((t4 * 255.0f)));
    r0 = ftou((t4 * 255.0f));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = 255.0f;
    r4 = t5;
    r6 = ftou((t4 * 255.0f)) & 0xff;
    if (t5 != 0) {
    L_1c5690:
        t6 = *G<u32>(r4 + 4);
        t7 = *G<u32>(r5 + 0x378);
        if (t6 != t7) { t8 = *G<u32>(r5 + 0x37c); }
        t9 = (((t6 != t7) && (t6 != ((t6 != t7) ? t8 : t7))) ? r6 : ((t6 != t7) ? t8 : t7));
        if ((t6 != t7) && (t6 != ((t6 != t7) ? t8 : t7))) { t10 = (u32)sub_1C0D8C(t6, t9, 0, r3, f0, f1); }
        t11 = *G<u32>(r4);
        r0 = (((t6 != t7) && (t6 != ((t6 != t7) ? t8 : t7))) ? t10 : t6);
        r1 = t9;
        r4 = t11;
        if (t11 != 0) goto L_1c5690;
    }
    t12 = *G<u32>(r5 + 0x33c);
    r0 = t12;
    if (t12 == 0) {
        t13 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t13 & 0xffffffbf;
        r0 = t13 & 0xffffffbf;
    }
    return r0;
}

// 0x1c56e8: machine-generated draft
// not decompiled yet: sub_2CF65C, sub_2CF674, sub_2CFF98, sub_2CFFA4, sub_2D015C, sub_2D5A2C, sub_2F0E34
GFUNC(0x1c56e8, u32, sub_1C56E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t10{}, t12{}, t13{}, t15{}, t2{}, t4{}, t6{}, t8{};
    t2 = (u32)sub_2CFF98(*G<u32>(0x5334bc));
    r5 = 0x5334bc;
    r0 = t2;
    r14 = 0;
    r4 = 0x530640;
    if (t2 == 0) {
        t4 = (u32)sub_2D5A2C();
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 == 1) goto L_1c5730;
    }
    t6 = (u32)sub_2CFF98(*G<u32>(r5));
    r0 = t6;
    r14 = 0;
    if (t6 == 0) goto L_1c5734;
L_1c572c:
    r0 = 0;
L_1c5730:
    return r0;
L_1c5734:
    t8 = (u32)sub_2CFFA4(*G<u32>(r5));
    r0 = t8;
    r14 = 0;
    if (t8 == 0) goto L_1c5730;
    t10 = (u32)sub_2F0E34(*G<u32>(r4));
    r0 = *G<u32>(r4);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 != 0) {
        t12 = (u32)sub_2CF674(r0);
        return ((t12 != 0) ? 2 : t12);
    }
    t13 = (u32)sub_2D015C(r0);
    r0 = t13;
    r14 = 0;
    if (t13 == 0) goto L_1c5730;
    t15 = (u32)sub_2CF65C(*G<u32>(r4));
    r0 = ((t15 == 0) ? 3 : t15);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 != 0) goto L_1c572c;
    return r0;
}

// 0x1c57a0: machine-generated draft
// not decompiled yet: sub_14D100, sub_26EEA0, sub_2CF5E4, sub_2CF68C, sub_2CF7C8, sub_2CFC3C, sub_2CFC84, sub_2CFD04, sub_2D015C, sub_2D2644, sub_2D6E7C, sub_2D8DE4, sub_2DE9CC, sub_2F0E34, sub_2F5278, sub_2F5870, sub_2F58AC, sub_3CC0E8, sub_3CE62C, sub_3CE7B0, sub_405548
GFUNC(0x1c57a0, u32, sub_1C57A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t28{}, t29{}, t31{}, t33{}, t36{}, t38{}, t39{}, t4{}, t41{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t51{}, t52{}, t54{}, t55{}, t56{}, t58{}, t6{}, t60{}, t7{}, t8{}, t9{};
    bool cnd_1c57a0{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x388);
    t2 = (u32)sub_14D100(((t1 != 0) ? 0 : ((t1 == 0) ? 1 : t1)));
    cnd_1c57a0 = r1 == 0;
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x530640;
    r0 = t2;
    r1 = 0;
    if (!(cnd_1c57a0)) {
        t4 = (u32)sub_26EEA0(*G<u32>(r6), 6, 1);
        t6 = (u32)sub_2D8DE4(0, 0, 0x23, 0, 0.0f, f1);
        r0 = t6;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t7 = *G<u32>(0x5334bc);
    t8 = *G<u8>(t7 + 0x290);
    r7 = 0x5334bc;
    r8 = 0;
    r4 = 1;
    r0 = t7;
    r1 = t8;
    if ((t8 & 4) != 0) {
        t9 = (u32)sub_3CE62C(r0);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 == 0) goto L_1c58b8;
        t11 = *G<u8>(*G<u32>(r7) + 0x290);
        r0 = t11;
        if ((t11 & 0x20) == 0) goto L_1c5948;
        *G<u32>(fr + 0) = r8;
        t12 = (u32)sub_2F5278(0x4c, 0, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t12;
        r14 = 0;
        if (t12 == 0) goto L_1c5948;
        t14 = *G<u8>(*G<u32>(r7) + 0x290);
        r0 = t14;
        if ((t14 & 0x40) != 0) {
            t15 = (u32)sub_2D6E7C(0x4d, 0, 0, 0, 0.0f, f1);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t15;
            r14 = 0;
        }
        t17 = (u32)sub_3CE7B0(*G<u32>(r7));
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t17 == 0) goto L_1c5904;
        t18 = (u32)sub_2D6E7C(0x2d, 0, 0, 0, 0.0f, f1);
        t20 = (u32)sub_2CF5E4(*G<u32>(r7));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t20;
        r14 = 0;
        goto L_1c5a20;
    }
    if ((r1 & 8) == 0) goto L_1c5948;
L_1c58b8:
    *G<u32>(fr + 0) = r8;
    t21 = (u32)sub_2F5278(0x4c, 0, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t21;
    r14 = 0;
    if (t21 == 0) goto L_1c5948;
    t22 = (u32)sub_2D6E7C(0x2d, 0, 0, 0, 0.0f, f1);
    t24 = (u32)sub_2CF5E4(*G<u32>(r7));
    return 0;
L_1c5904:
    t26 = (u32)sub_2DE9CC(*G<u32>(r6), 0x12, 0xe);
    t28 = (u32)sub_2DE9CC(*G<u32>(r6), 1, 0xe);
    t29 = (u32)sub_2D8DE4(0, 0, 0x33, 0, 0.0f, f1);
    t31 = (u32)sub_405548(*G<u32>(r6) + 0xb28);
    r0 = t31;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
L_1c5948:
    t33 = (u32)sub_26EEA0(*G<u32>(r6), 6, 1);
    t36 = (u32)sub_2F0E34(*G<u32>(r6));
    r0 = t36;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t36 == 0) {
        t38 = (u32)sub_2D015C(*G<u32>(r6));
        r0 = t38;
        r14 = 0;
        if (t38 != 0) {
            *G<u32>(fr + 0) = r8;
            t39 = (u32)sub_2F5278(0x49, 0, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t39;
            r14 = 0;
            if (t39 != 0) {
                t41 = (u32)sub_2D2644(*G<u32>(r6));
                r0 = t41;
                r14 = 0;
                if (t41 == 0) goto L_1c5a0c;
                t43 = (u32)sub_3CC0E8(*G<u32>(r6), 1, 0, 0, f0, f1, 0, 0, f2, f3);
                t44 = (u32)sub_2D8DE4(0, 0, 0x31, 0, 0.0f, 0.0f);
                r0 = t44;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    r7 = 0x540948;
    if (r4 == 0) goto L_1c5a28;
    t45 = (u32)sub_2CFD04(r5, 1, 0, 0, f0, f1, 0, 0, f2, f3);
    t47 = (u32)sub_2F5870(*G<u32>(r7), 3, 0);
    r1 = 0;
    r0 = t47;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1c5ab0;
L_1c5a0c:
    t48 = (u32)sub_2D6E7C(0x4e, 0, 0, 0, 0.0f, f1);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t48;
    r14 = 0;
L_1c5a20:
    return 0;
L_1c5a28:
    t49 = (u32)sub_2CFC84();
    t51 = (u32)sub_2CFC3C(*G<u32>(r6));
    r0 = t51;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t51 != 0) {
        t52 = (u32)sub_2CF7C8();
        t54 = (u32)sub_2CF68C();
        r0 = t54;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t52;
        if (t52 != 0) {
            t55 = (u32)sub_2D6E7C(0x131, 0, 0, 0, 0.0f, f1);
            r3 = 0;
            r0 = t55;
            r2 = 0;
            r1 = 0;
            r14 = 0;
        }
    }
    t56 = (u32)sub_2CFD04(r5, 1, 0, 0, f0, f1, 0, 0, f2, f3);
    t58 = (u32)sub_2F58AC(*G<u32>(r6) + 0x404, 0xe55ddd6c, 0xb1ea814b, 0);
    t60 = (u32)sub_2F5870(*G<u32>(r7), 4, 0);
    r1 = 0;
    r0 = t60;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1c5ab0:
    return 1;
}

// 0x1c5ad4: machine-generated draft
GFUNC(0x1c5ad4, u32, sub_1C5AD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x374) = 3;
    return r0;
}

// 0x1c5ae0: machine-generated draft
GFUNC(0x1c5ae0, u32, sub_1C5AE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x374) = 4;
    return r0;
}

// 0x1c5aec: machine-generated draft
// not decompiled yet: sub_2D8BD8, sub_2E88E0, sub_320C24, sub_321854
GFUNC(0x1c5aec, u32, sub_1C5AEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t22{}, t3{}, t4{}, t5{}, t6{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 0;
    *G<u8>(fr + 0x10) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 4) = 0x49c694;
    *G<u32>(fr + 0) = 0x21b08c00;
    *G<u8>(fr + 0xf) = 6;
    *G<u8>(fr + 0x11) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 0, 0, 6);
    *G<u32>(r0 + 0x38c) = t1;
    t2 = (u32)sub_320C24(0x70, 0, 0, 0);
    t3 = xr.r1;
    r2 = 0;
    r4 = r0;
    r10 = 0x21b08c00;
    r7 = 0x49c694;
    r3 = 0;
    r5 = 1;
    r1 = t3;
    r14 = 0;
    r6 = 0x4cbd0c;
    r9 = 0;
    r0 = t2;
    if (t2 != 0) {
        t4 = *G<u32>(r4 + 0x38c);
        *G<u32>(r0) = r6;
        *G<u32>(r0 + 0xc) = r9;
        *G<u32>(r0 + 4) = t4;
        *G<u32>(r0 + 8) = r9;
        t5 = (u32)sub_321854(r0 + 0x10, 0x49c6b0);
        t6 = (u32)sub_321854(r0 + 0x50, 0x49c6a0);
        r2 = 0;
        r5 = r0;
        r1 = 0;
        r3 = 0;
        r7 = 0x49c6a0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x394) = r0;
    t9 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t11 = (u32)sub_2D8BD8(*G<u32>(r4 + 0x38c), 0);
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 1;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0x11) = 1;
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = 0x49c694;
    *G<u32>(fr + 8) = 0;
    *G<u8>(fr + 0xf) = 6;
    t12 = (u32)sub_2E88E0(r4, fr + 0, 0, 0);
    *G<u32>(r4 + 0x390) = t12;
    t13 = (u32)sub_320C24(0x70, 0, 0, 0);
    t14 = xr.r1;
    r1 = t14;
    r0 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = 0x49c694;
    if (t13 != 0) {
        t15 = *G<u32>(r4 + 0x390);
        *G<u32>(r0) = r6;
        *G<u32>(r0 + 0xc) = r9;
        *G<u32>(r0 + 4) = t15;
        *G<u32>(r0 + 8) = r9;
        t16 = (u32)sub_321854(r0 + 0x10, r11 + 0x1c);
        t17 = (u32)sub_321854(r0 + 0x50, r11 + 0xc);
        r2 = 0;
        r5 = r0;
        r3 = 0;
        r1 = 0;
        r7 = r11 + 0xc;
        r14 = 0;
    }
    *G<u32>(r4 + 0x398) = r0;
    t20 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t22 = (u32)sub_2D8BD8(*G<u32>(r4 + 0x390), 0);
    return t22;
}

// 0x1c5c64: machine-generated draft
GFUNC(0x1c5c64, u32, sub_1C5C64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x374) = 2;
    return r0;
}

// 0x1c5c70: machine-generated draft
// not decompiled yet: sub_2CF65C, sub_2CF674, sub_2CFF98, sub_2CFFA4, sub_2D015C, sub_2F0E34
GFUNC(0x1c5c70, u32, sub_1C5C70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t11{}, t2{}, t4{}, t6{}, t7{}, t8{}, t9{};
    t2 = (u32)sub_2CFF98(*G<u32>(0x5334bc));
    r4 = 0x5334bc;
    r0 = t2;
    r14 = 0;
    if (t2 == 0) {
        t4 = (u32)sub_2CFFA4(*G<u32>(r4));
        r0 = t4;
        r14 = 0;
        if (t4 != 0) {
            t6 = (u32)sub_2F0E34(*G<u32>(0x530640));
            t7 = *G<u32>(0x530640);
            r4 = 0x530640;
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t6 == 0) goto L_1c5cc0;
            t8 = (u32)sub_2CF674(r0);
            r0 = ((t8 != 0) ? 2 : t8);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_1c5cbc:
        return r0;
    L_1c5cc0:
        t9 = (u32)sub_2D015C(r0);
        r0 = t9;
        r14 = 0;
        if (t9 == 0) goto L_1c5cbc;
        t11 = (u32)sub_2CF65C(*G<u32>(r4));
        r0 = ((t11 == 0) ? 3 : t11);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t11 == 0) goto L_1c5cbc;
    }
    return 0;
}

// 0x1c5cf8: machine-generated draft
GFUNC(0x1c5cf8, u32, sub_1C5CF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x374) = 1;
    return r0;
}

// 0x1c5d04: machine-generated draft
// not decompiled yet: sub_1C4658, sub_2D8BD8, sub_309828, sub_320DD4
GFUNC(0x1c5d04, u32, sub_1C5D04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t12{}, t14{}, t16{}, t18{}, t19{}, t2{}, t22{}, t23{}, t26{}, t3{}, t4{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_309828(r0);
    t2 = *G<u8>(r0 + 0x22c);
    t3 = *G<u32>(r0 + 0x35c);
    r4 = r0;
    r1 = t3;
    r2 = t2;
    r3 = 0;
    r14 = 0;
    r0 = r0 + 0x228;
    if (t2 == 1) {
        *G<u32>(r0 + 0xa4) = r1;
        t4 = *G<u32>(r0);
        *G<u32>(r0) = (t4 & 0xfffffff9) | 1;
        r1 = (t4 & 0xfffffff9) | 1;
    }
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) | 8;
    t7 = (u32)sub_2D8BD8(*G<u32>(r4 + 0x37c), 1);
    t8 = (u32)sub_1C4658(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t9 = *G<u32>(r4 + 0x384);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    if (t9 != 0) {
        t12 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r4 + 0x384) = r5;
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r6 = 0x540948;
    r7 = 0x5408e8;
L_1c5d84:
    t14 = *G<u32>(*G<u32>(r4 + 0x39c) + 0x14);
    r0 = t14;
    if (t14 != 0) {
        t16 = *G<u32>(*G<u32>(r6) + 0x18);
        r0 = t16;
        if ((t16 + 1) != 0) goto L_1c5df0;
        t18 = (u32)sub_320DD4(*G<u32>(r7));
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1c5d84;
    }
    t19 = *G<u32>(r4 + 0x394);
    r0 = t19;
    if (t19 != 0) {
        t22 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r4 + 0x394) = r5;
        r1 = 0;
        r0 = t22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t23 = *G<u32>(r4 + 0x398);
    r0 = t23;
    if (t23 != 0) {
        t26 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r4 + 0x398) = r5;
        r1 = 0;
        r0 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1c5df0:
    return r0;
}

// 0x1c5dfc: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x1c5dfc, u32, sub_1C5DFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1c5e0c: machine-generated draft
GFUNC(0x1c5e0c, u32, sub_1C5E0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x410) = 1;
    return r0;
}

// 0x1c5e18: machine-generated draft
// not decompiled yet: sub_1E14DC, sub_2D932C, sub_2E80D4, sub_2E88E0, sub_2E970C, sub_2E9824, sub_31F1A0, sub_320C24, sub_3D3F0C, sub_3EAFA0, sub_3EB0D4, sub_409118
GFUNC(0x1c5e18, u32, sub_1C5E18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t34{}, t35{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t48{}, t5{}, t53{}, t54{}, t56{}, t59{}, t6{}, t61{}, t62{}, t63{}, t65{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t75{}, t8{}, t80{}, t81{}, t83{}, t85{};
    float t77{}, t78{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 8) = 0x4000;
    *G<u32>(fr + 0) = 0x23e1f400;
    *G<u32>(fr + 4) = 0x1c61cc;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 1;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0xf) = 6;
    *G<u8>(fr + 0x11) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 0, 0, 0x4000);
    *G<u32>(r0 + 0x360) = t1;
    *G<u32>(fr + 0) = 0x23e1f400;
    *G<u32>(fr + 4) = 0x1c61dc;
    *G<u32>(fr + 8) = 0x4000;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 0;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0xf) = 6;
    *G<u8>(fr + 0x11) = 1;
    t2 = (u32)sub_2E88E0(r0, fr + 0, 0, 0);
    *G<u32>(r0 + 0x364) = t2;
    t3 = (u32)sub_320C24(0x7c, 0, 0, 0);
    t4 = xr.r1;
    r3 = 0;
    r5 = ((t3 == 0) ? 0 : 0x23e1f400);
    r8 = 6;
    r6 = 0;
    r4 = r0;
    r2 = 0;
    r1 = t4;
    r14 = 0;
    r7 = 0;
    r0 = t3;
    if (t3 != 0) {
        t5 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t5;
        r5 = t5;
        if (t5 != 0) {
            t6 = *G<u32>(r4 + 0x224);
            if (t6 == 0) { *G<u32>(r5) = r6; }
            r1 = t6;
            if (t6 != 0) {
                if (r1 == r5) goto L_1c5f20;
                t7 = *G<u32>(r1);
                r0 = t7;
                if (t7 != 0) {
                L_1c5ef4:
                    if (r0 == r5) goto L_1c5f20;
                    t8 = *G<u32>(r0);
                    r1 = r0;
                    r0 = t8;
                    if (t8 != 0) goto L_1c5ef4;
                }
                *G<u32>(r5) = r6;
                if (r1 != 0) { *G<u32>(r1) = r5; }
                if (r1 != 0) goto L_1c5f20;
            }
            *G<u32>(r4 + 0x224) = r5;
        }
    }
L_1c5f20:
    *G<u32>(r4 + 0x3ec) = r5;
    *G<u32>(r5 + 8) = 0x1c5e0c;
    *G<u32>(r5 + 0xc) = r4;
    *G<u32>(r5 + 0x6c) = *G<u32>(0x5409ec);
    t10 = *G<u32>(r4 + 0x360);
    *G<u32>(r5 + 0x20) = t10;
    t12 = (u32)sub_2E9824(*G<u32>(t10 + 4), 0x1c61f0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r5 + 0x24) = t12;
    *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 2;
    t17 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t18 = xr.r1;
    r0 = t17;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 != 0) {
        t20 = (u32)sub_2D932C(r0, *G<u32>(r4 + 0x360), 0x1c61f0, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t20;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x74) = r0;
    *G<u32>(r5 + 0x70) = 0x36;
    t21 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t22 = xr.r1;
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t21 == 0) ? t21 : r5);
    if (t21 != 0) {
        t23 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t23;
        r5 = t23;
        if (t23 != 0) {
            t24 = *G<u32>(r4 + 0x224);
            if (t24 == 0) { *G<u32>(r0) = r6; }
            r2 = t24;
            if (t24 != 0) {
                if (r2 == r0) goto L_1c6004;
                t25 = *G<u32>(r2);
                r1 = t25;
                if (t25 != 0) {
                L_1c5fd8:
                    if (r1 == r0) goto L_1c6004;
                    t26 = *G<u32>(r1);
                    r2 = r1;
                    r1 = t26;
                    if (t26 != 0) goto L_1c5fd8;
                }
                *G<u32>(r0) = r6;
                if (r2 != 0) { *G<u32>(r2) = r5; }
                if (r2 != 0) goto L_1c6004;
            }
            *G<u32>(r4 + 0x224) = r5;
        }
    }
L_1c6004:
    *G<u32>(r5 + 8) = 0x3ec9d4;
    *G<u32>(r5 + 0xc) = r4;
    *G<u32>(r5 + 0x6c) = 0x400;
    t27 = *G<u32>(r4 + 0x360);
    *G<u32>(r5 + 0x20) = t27;
    t29 = (u32)sub_2E9824(*G<u32>(t27 + 4), 0x1c61fc, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r5 + 0x24) = t29;
    *G<u32>(r5 + 4) = (*G<u32>(r5 + 4) | 2) | 4;
    t34 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t35 = xr.r1;
    r0 = t34;
    r1 = t35;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t34 != 0) {
        t37 = (u32)sub_2D932C(r0, *G<u32>(r4 + 0x360), 0x1c61fc, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t37;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x74) = r0;
    *G<u32>(r5 + 0x70) = 0x33;
    *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 0x80;
    t39 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t40 = xr.r1;
    r0 = t39;
    r1 = t40;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t39 == 0) ? 0 : r5);
    if (t39 != 0) {
        t41 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t41;
        r5 = t41;
        if (t41 != 0) {
            t42 = *G<u32>(r4 + 0x224);
            if (t42 == 0) { *G<u32>(r5) = r6; }
            r1 = t42;
            if (t42 != 0) {
                if (r1 == r5) goto L_1c60f0;
                t43 = *G<u32>(r1);
                r0 = t43;
                if (t43 != 0) {
                L_1c60c4:
                    if (r0 == r5) goto L_1c60f0;
                    t44 = *G<u32>(r0);
                    r1 = r0;
                    r0 = t44;
                    if (t44 != 0) goto L_1c60c4;
                }
                *G<u32>(r5) = r6;
                if (r1 != 0) { *G<u32>(r1) = r5; }
                if (r1 != 0) goto L_1c60f0;
            }
            *G<u32>(r4 + 0x224) = r5;
        }
    }
L_1c60f0:
    *G<u32>(r4 + 0x3f0) = r5;
    *G<u32>(r5 + 8) = 0x3ebf64;
    *G<u32>(r5 + 0xc) = r4;
    *G<u32>(r5 + 0x6c) = *G<u32>(0x5409e8);
    t46 = *G<u32>(r4 + 0x360);
    *G<u32>(r5 + 0x20) = t46;
    t48 = (u32)sub_2E9824(*G<u32>(t46 + 4), 0x1c620c, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r5 + 0x24) = t48;
    *G<u32>(r5 + 4) = (*G<u32>(r5 + 4) | 2) | 4;
    t53 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t54 = xr.r1;
    r0 = t53;
    r1 = t54;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t53 != 0) {
        t56 = (u32)sub_2D932C(r0, *G<u32>(r4 + 0x360), 0x1c620c, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t56;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x74) = r0;
    *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 0x80;
    t59 = (u32)sub_2E80D4();
    t61 = (u32)sub_1E14DC(r4 + 0x368, *G<u32>(r4 + 0x360), 0x1c6218, t59, f0, f1, 0, 0, f2, f3);
    t62 = (u32)sub_320C24(0x108, 0, 0, 0);
    t63 = xr.r1;
    r0 = t62;
    r1 = t63;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t62 != 0) {
        *G<u8>(r0 + 8) = *G<u8>(r0 + 8) & 0xfffffffc;
        *G<u32>(r0) = 0x4ccc10;
        *G<u32>(r0 + 0x10) = 0x4c7618;
        *G<u32>(r0 + 0x18) = r6;
        r1 = 0x4c7618;
        goto L_1c6230;
    L_1c6230:
        *G<u32>(r0 + 0x20) = r1;
        *G<u32>(r0 + 0x1c) = r6;
        *G<u32>(r0 + 0x28) = r6;
        *G<u32>(r0 + 0x2c) = r6;
        t65 = (u32)sub_31F1A0(r0 + 0x30, 0x17766c, 0x10, 0xa);
        r0 = t65 - 0x30;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    t66 = *G<u32>(r4 + 0x35c);
    *G<u32>(r4 + 0x374) = r0;
    t68 = (u32)sub_3D3F0C(r0, t66 + 0x1a4, *G<u32>(r4 + 0x360), 0, f0, f1, 0, 0, f2, f3);
    t69 = *G<u32>(r4 + 0x374);
    r1 = 0;
    r2 = 0;
    r0 = t69;
    r3 = 0;
    r14 = 0;
    if (t69 != 0) {
        t70 = *G<u32>(r4 + 0x318);
        if (t70 == 0) { *G<u32>(r0 + 4) = r6; }
        r1 = t70;
        if (t70 != 0) {
            if (r1 == r0) goto L_1c62c8;
            t71 = *G<u32>(r1 + 4);
            r2 = t71;
            if (t71 != 0) {
            L_1c629c:
                if (r2 == r0) goto L_1c62c8;
                t72 = *G<u32>(r2 + 4);
                r1 = r2;
                r2 = t72;
                if (t72 != 0) goto L_1c629c;
            }
            *G<u32>(r0 + 4) = r6;
            if (r1 != 0) { *G<u32>(r1 + 4) = r0; }
            if (r1 != 0) goto L_1c62c8;
        }
        *G<u32>(r4 + 0x318) = r0;
    }
L_1c62c8:
    t73 = *G<u32>(r4 + 0x364);
    *G<u32>(r4 + 0x408) = t73;
    t75 = (u32)sub_2E9824(*G<u32>(t73 + 4), 0x1c6320, 0, 0, f0, f1, 0, 0, f2, f3);
    t77 = xr.s2;
    t78 = xr.s3;
    *G<u32>(r4 + 0x40c) = t75;
    t80 = (u32)sub_409118(r4 + 0x37c, *G<u32>(r4 + 0x364), 0, 0, 0.0f, 0.0f, 0, 0, t77, t78);
    t81 = (u32)sub_320C24(0x34, 0, 0, 0);
    if (t81 != 0) { t83 = (u32)sub_3EB0D4(t81, 0, 0, 0); }
    *G<u32>(r4 + 0x378) = ((t81 != 0) ? t83 : t81);
    t85 = (u32)sub_3EAFA0(((t81 != 0) ? t83 : t81), *G<u32>(r4 + 0x364), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r4 + 0x410) = r6;
    return t85;
}

// 0x1c632c: machine-generated draft
GFUNC(0x1c632c, u32, sub_1C632C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t5{};
    t1 = *G<u32>(r0 + 0xfe8);
    t2 = *G<u32>(t1 + 0x40c);
    *G<u8>(t2 + 0xb7) = r1 | (*G<u8>(t2 + 0xb7) & 0xfe);
    t5 = *G<u32>(*G<u32>(t1 + 0x408) + 4);
    *G<u8>(t5 + 0x1cf) = *G<u8>(t5 + 0x1cf) | 4;
    return t5;
}

// 0x1c6360: machine-generated draft
// not decompiled yet: sub_2CF570
GFUNC(0x1c6360, u32, sub_1C6360, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{};
    t1 = *G<u8>(r0 + 0x410);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        if (r0 == 1) {
            t3 = (u32)sub_2CF570(*G<u32>(r4 + 0x35c), 0, 0, r3);
            t4 = *G<u32>(r4 + 0x14);
            r0 = t4;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t4 == 0) {
                t5 = *G<u32>(r4 + 0xc);
                *G<u32>(r4 + 0xc) = t5 & 0xfffffffe;
                r0 = t5 & 0xfffffffe;
            }
            *G<u8>(r4 + 0x410) = 2;
            r0 = 2;
        }
    }
    return r0;
}

// 0x1c63a8: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0, sub_3EB16C
GFUNC(0x1c63a8, u32, sub_1C63A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x378);
    *G<u32>(r0) = 0x4c88d8;
    r2 = 0x4c88d8;
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t2 = (u32)sub_3EB16C(r1, 0, 0, r3);
        t3 = (u32)sub_321AB0(t2, 0, 0, 0);
        t4 = xr.r1;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = (u32)sub_2E7E9C(r4, 0, 0, r3, f0, f1);
    return sub_321AB0(t5, 0, 0, 0);
}

// 0x1c63e8: machine-generated draft
// not decompiled yet: sub_1C0B1C, sub_1E4368, sub_1E462C, sub_2CF4F8, sub_2D5134, sub_2E8678, sub_2E88E0, sub_2E9824, sub_320C24, sub_321854, sub_3EBB88
GFUNC(0x1c63e8, u32, sub_1C63E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t30{}, t35{}, t4{}, t41{}, t43{}, t48{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t67{}, t68{}, t70{}, t71{}, t72{}, t74{}, t75{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t9{};
    float t37{}, t38{}, t39{}, t40{};
    bool cnd_1c6818{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 0x398);
    r4 = r0;
    r9 = 0;
    r10 = 1;
    r1 = t1;
    r7 = 0x49a7c0;
    r6 = 0x4cbd0c;
    r0 = 0x21b08c00;
    if (t1 != 0) {
        if (r1 != 1) goto L_1c6598;
        goto L_1c660c;
    }
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = 0x1c6784;
    *G<u32>(fr + 8) = 0;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 0;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0xf) = 6;
    *G<u8>(fr + 0x11) = 1;
    t2 = (u32)sub_2E88E0(r4, fr + 0, 0, 0);
    *G<u32>(r4 + 0x35c) = t2;
    t4 = (u32)sub_2E9824(*G<u32>(t2 + 4), 0x1c6790, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(t4 + 0xb7) = *G<u8>(t4 + 0xb7) & 0xfe;
    t9 = *G<u32>(t2 + 4);
    *G<u8>(t9 + 0x1cf) = *G<u8>(t9 + 0x1cf) | 4;
    t11 = (u32)sub_320C24(0x74, 0, 0, 0);
    t12 = xr.r1;
    r3 = 0;
    r2 = 0;
    r11 = 0;
    r8 = 1;
    r1 = ((t11 == 0) ? 0 : t12);
    r0 = t11;
    r14 = 0;
    r5 = t11;
    if (t11 != 0) {
        t13 = *G<u32>(r4 + 0x35c);
        *G<u32>(r5) = r6;
        *G<u32>(r5 + 0xc) = r9;
        *G<u32>(r5 + 4) = t13;
        *G<u32>(r5 + 8) = r9;
        t14 = (u32)sub_321854(r5 + 0x10, 0x1c6798);
        t15 = (u32)sub_321854(r5 + 0x50, 0x49a78c);
        *G<u32>(r5) = r7;
        *G<u32>(r5 + 0x70) = 0x3c;
        r0 = t15;
        r2 = 0;
        r8 = 0x3c;
        r1 = r5;
        r3 = 0;
        r14 = 0;
    }
    t16 = (u32)sub_2E8678(r4, r1, 1, r3, f0, f1, 0, 0, f2, f3);
    t17 = (u32)sub_320C24(0x74, 0, 0, 0);
    t18 = xr.r1;
    r2 = 0;
    r0 = t17;
    r1 = t18;
    r3 = 0;
    r14 = 0;
    r5 = t17;
    if (t17 != 0) {
        t19 = *G<u32>(r4 + 0x35c);
        *G<u32>(r5) = r6;
        *G<u32>(r5 + 0xc) = r9;
        *G<u32>(r5 + 4) = t19;
        *G<u32>(r5 + 8) = r9;
        t20 = (u32)sub_321854(r5 + 0x10, 0x1c67a8);
        t21 = (u32)sub_321854(r5 + 0x50, 0x49a78c);
        *G<u32>(r5) = r7;
        *G<u32>(r5 + 0x70) = 0x3d;
        r0 = t21;
        r2 = 0;
        r8 = 0x3d;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x320) = r5;
    t22 = (u32)sub_320C24(0x70, 0, 0, r3);
    t23 = xr.r1;
    r1 = t23;
    r0 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t22 == 0) goto L_1c6800;
    t24 = *G<u32>(r4 + 0x35c);
    *G<u32>(r0) = r6;
    *G<u32>(r0 + 0xc) = r9;
    *G<u32>(r0 + 4) = t24;
    *G<u32>(r0 + 8) = r9;
    r1 = 0x1c67b4;
    r3 = r0 + 4;
    r5 = r0;
    r2 = 0x1c67b4;
    r7 = 0x1c67c0;
    r0 = r0 + 0x10;
    goto L_1c6760;
L_1c6580:
    t25 = (u32)sub_3EBB88(r4, r1, 1, 0, f0, f1, 0, 0, f2, f3);
    t26 = (u32)sub_2CF4F8(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r2 = 0;
    r0 = t26;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_1c6598:
    t28 = (u32)sub_1C0B1C(*G<u32>(0x540a10), 8, r2, r3, f0, f1);
    t30 = (u32)sub_1C0B1C(*G<u32>(0x540a10), 9, 0, 0, 0.0f, 0.0f);
    r5 = 0;
    r1 = 0;
    r0 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1c65b8:
    *G<u32>(fr + 8) = *G<u32>(0x1c67d4);
    *G<u8>(fr + 9) = *G<u8>(fr + 9) + r5;
    t35 = (u32)sub_2E9824(*G<u32>(*G<u32>(r4 + 0x35c) + 4), 0x1c67d8, 0, 0, f0, f1, 0, 0, f2, f3);
    t37 = xr.s2;
    t38 = xr.s3;
    t39 = *G<float>(t35 + 0x48);
    t40 = *G<float>(t35 + 0x4c);
    r0 = (u32)(u16)ftos(t39);
    r1 = ftos(t40);
    r2 = 0;
    r3 = (u32)(u16)ftos(t39) | (ftos(t40) << 0x10);
    r14 = 0;
    f0 = u2f(ftos(t39));
    f1 = u2f(ftos(t40));
    f2 = t37;
    f3 = t38;
    if (r5 != 1) goto L_1c6818;
    goto L_1c6808;
L_1c660c:
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = 0x1c67e4;
    *G<u32>(fr + 8) = 0;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 0;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0xf) = 6;
    *G<u8>(fr + 0x11) = 1;
    t41 = (u32)sub_2E88E0(r4, fr + 0, 0, 0);
    *G<u32>(r4 + 0x35c) = t41;
    t43 = (u32)sub_2E9824(*G<u32>(t41 + 4), 0x1c6790, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(t43 + 0xb7) = *G<u8>(t43 + 0xb7) & 0xfe;
    t48 = *G<u32>(t41 + 4);
    *G<u8>(t48 + 0x1cf) = *G<u8>(t48 + 0x1cf) | 4;
    t50 = (u32)sub_320C24(0x74, 0, 0, 0);
    t51 = xr.r1;
    r3 = 0;
    r2 = 0;
    r11 = 0;
    r8 = 1;
    r1 = ((t50 == 0) ? 0 : t51);
    r0 = t50;
    r14 = 0;
    r5 = t50;
    if (t50 != 0) {
        t52 = *G<u32>(r4 + 0x35c);
        *G<u32>(r5) = r6;
        *G<u32>(r5 + 0xc) = r9;
        *G<u32>(r5 + 4) = t52;
        *G<u32>(r5 + 8) = r9;
        t53 = (u32)sub_321854(r5 + 0x10, 0x1c67f0);
        t54 = (u32)sub_321854(r5 + 0x50, 0x49a78c);
        *G<u32>(r5) = r7;
        *G<u32>(r5 + 0x70) = 0x3c;
        r0 = t54;
        r2 = 0;
        r8 = 0x3c;
        r1 = r5;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 0x70;
    }
    t55 = (u32)sub_2E8678(r4, r1, 1, r3, f0, f1, 0, 0, f2, f3);
    t56 = (u32)sub_320C24(0x74, 0, 0, 0);
    t57 = xr.r1;
    r2 = 0;
    r0 = t56;
    r1 = t57;
    r3 = 0;
    r14 = 0;
    r5 = t56;
    if (t56 != 0) {
        t58 = *G<u32>(r4 + 0x35c);
        *G<u32>(r5) = r6;
        *G<u32>(r5 + 0xc) = r9;
        *G<u32>(r5 + 4) = t58;
        *G<u32>(r5 + 8) = r9;
        t59 = (u32)sub_321854(r5 + 0x10, 0x1c67f8);
        t60 = (u32)sub_321854(r5 + 0x50, 0x49a78c);
        *G<u32>(r5) = r7;
        *G<u32>(r5 + 0x70) = 0x3d;
        r0 = t60;
        r2 = 0;
        r8 = 0x3d;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x320) = r5;
    t61 = (u32)sub_320C24(0x70, 0, 0, r3);
    t62 = xr.r1;
    r1 = t62;
    r0 = t61;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t61 == 0) goto L_1c6800;
    t63 = *G<u32>(r4 + 0x35c);
    *G<u32>(r0) = r6;
    *G<u32>(r0 + 0xc) = r9;
    *G<u32>(r0 + 4) = t63;
    *G<u32>(r0 + 8) = r9;
    r2 = t63;
    r5 = r0;
    r3 = r0 + 4;
    r1 = 0x1c67b4;
    r7 = 0x1c67c0;
    r0 = r0 + 0x10;
L_1c6760:
    t64 = (u32)sub_321854(r0, r1);
    t65 = (u32)sub_321854(r5 + 0x50, r7);
    r0 = t65;
    r1 = r5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1c6580;
L_1c6800:
    r1 = 0;
    goto L_1c6580;
L_1c6808:
    r0 = (u32)((s32)r3 >> 0x10) + 1;
    r1 = (u32)(u16)r3;
    r3 = (u32)(u16)r3 | (((u32)((s32)r3 >> 0x10) + 1) << 0x10);
L_1c6818:
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r10;
    t67 = (u32)sub_2D5134(*G<u32>(r4 + 0x35c), 0x1c67d8, fr + 8, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>((r4 + (r5 << 2)) + 0x360) = t67;
    cnd_1c6818 = (s32)(r5 + 1) < (s32)2;
    r0 = t67;
    r2 = 0;
    r1 = r4 + (r5 << 2);
    r3 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_1c6818) goto L_1c65b8;
    t68 = (u32)sub_320C24(0x190, 0, 0, r3);
    if (t68 != 0) { t70 = (u32)sub_1E462C(t68); }
    *G<u32>(r4 + 0x368) = ((t68 != 0) ? t70 : t68);
    *G<u8>(((t68 != 0) ? t70 : t68) + 0x189) = 2;
    *G<u8>(((t68 != 0) ? t70 : t68) + 0x188) = 0x16;
    t71 = *G<u32>(r4 + 0x368);
    t72 = *G<u32>(r4 + 0x360);
    t74 = (u32)sub_1E4368(t71, t72, *G<u32>(r4 + 0x364), 0, 0.0006000000284984708f);
    t75 = *G<u32>(r4 + 0x368);
    *G<u32>(t75 + 0x12c) = 0xf0000ef3;
    *G<u8>(t75 + 0x130) = 1;
    *G<u8>(t75 + 0x131) = 0;
    *G<float>(t75 + 0x134) = 0.0f;
    *G<float>(t75 + 0x138) = 0.0f;
    *G<u8>(*G<u32>(r4 + 0x368) + 0x18d) = 2;
    t77 = *G<u32>(r4 + 0x368);
    *G<u32>(t77 + 0x11c) = 0x26c2b0;
    *G<u32>(t77 + 0x120) = r4;
    t78 = *G<u32>(r4 + 0x368);
    *G<u32>(t78 + 0x124) = 0x2cf4f8;
    *G<u32>(t78 + 0x128) = r4;
    t79 = *G<u32>(r4 + 0x368);
    r0 = t78 + 0x124;
    r1 = t79;
    r2 = 1;
    r3 = 0;
    r14 = 0;
    f0 = 0.0f;
    r5 = 2;
    if (t79 != 0) {
        t80 = *G<u32>(r4 + 0x318);
        if (t80 == 0) { *G<u32>(r1 + 4) = r9; }
        r0 = t80;
        if (t80 != 0) {
            if (r0 == r1) goto L_1c6928;
            t81 = *G<u32>(r0 + 4);
            r2 = t81;
            if (t81 != 0) {
            L_1c68fc:
                if (r2 == r1) goto L_1c6928;
                t82 = *G<u32>(r2 + 4);
                r0 = r2;
                r2 = t82;
                if (t82 != 0) goto L_1c68fc;
            }
            *G<u32>(r1 + 4) = r9;
            if (r0 != 0) { *G<u32>(r0 + 4) = r1; }
            if (r0 != 0) goto L_1c6928;
        }
        *G<u32>(r4 + 0x318) = r1;
    }
L_1c6928:
    t83 = *G<u32>(r4 + 0x368);
    *G<u8>(t83 + 8) = *G<u8>(t83 + 8) | 1;
    return t83;
}

// 0x1c6954: machine-generated draft
// not decompiled yet: sub_2D53B8, sub_2E9824, sub_317A5C
GFUNC(0x1c6954, u32, sub_1C6954, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t11{}, t16{}, t17{}, t18{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t9{};
    float t13{}, t14{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(64);   // 64 bytes of locals
    t3 = (u32)sub_2E9824(*G<u32>(*G<u32>(r0 + 0x35c) + 4), 0x1c6a8c, 0, 0, f0, f1, 0, 0, f2, f3);
    t5 = xr.s2;
    t6 = xr.s3;
    t7 = *G<float>(t3 + 0x48);
    t8 = *G<float>(t3 + 0x4c);
    t9 = *G<u32>(r0 + 0x35c);
    *G<u32>(fr + 0) = 0x4c7618;
    *G<u32>(fr + 8) = t9;
    *G<u32>(fr + 0xc) = 0;
    t11 = (u32)sub_2E9824(*G<u32>(t9 + 4), 0x1c6a9c, 0, 0, u2f(ftos(t7)), u2f(ftos(t8)), 0, 0, t5, t6);
    t13 = xr.s2;
    t14 = xr.s3;
    *G<u32>(fr + 0xc) = t11;
    *G<u8>(t11 + 0xb7) = (*G<u8>(t11 + 0xb7) & 0xfe) | 1;
    t16 = *G<u32>(fr + 8);
    t17 = (u32)(s32)(s16)((u32)(u16)ftos(t7) | (ftos(t8) << 0x10)) + ((u32)(s32)(s16)((u32)(u16)ftos(t7) | (ftos(t8) << 0x10)) >> 0x1f);
    t18 = *G<u32>(t16 + 4);
    *G<u8>(t18 + 0x1cf) = *G<u8>(t18 + 0x1cf) | 4;
    t20 = *G<u8>(r0 + 0x398);
    t21 = (u32)((s32)((u32)(u16)ftos(t7) | (ftos(t8) << 0x10)) >> 0x10) + ((u32)((s32)((u32)(u16)ftos(t7) | (ftos(t8) << 0x10)) >> 0x10) >> 0x1f);
    r5 = r0;
    r9 = r1;
    r8 = 0x4c7618;
    r6 = r2;
    r7 = r3;
    r10 = 0;
    r14 = 0;
    f0 = 0.0f;
    f2 = t13;
    f3 = t14;
    r4 = (u32)(u16)ftos(t7) | (ftos(t8) << 0x10);
    r0 = (r2 - (u32)((s32)t17 >> 1)) + 0xd0;
    r1 = fr + 0x10;
    r3 = r3 - (u32)((s32)t21 >> 1);
    r2 = r2 - (u32)((s32)t17 >> 1);
    if (t20 == 0) goto L_1c6a58;
    *G<float>(fr + 0x18) = f0;
    *G<float>(fr + 0x10) = (float)(s32)r0;
    *G<float>(fr + 0x14) = (float)(s32)(r3 + 0x89);
    t22 = (u32)sub_317A5C(fr + 0, r1);
    t23 = xr.r1;
    r2 = 0;
    r0 = t22;
    r1 = t23;
    r14 = 0;
L_1c6a44:
    t24 = (u32)sub_2D53B8(fr + 0, r9, r2, r3, f0, f1, 0, 0, f2);
    return t24;
L_1c6a58:
    *G<float>(fr + 0x18) = f0;
    *G<float>(fr + 0x10) = (float)(s32)r0;
    *G<float>(fr + 0x14) = (float)(s32)(r3 + 0x88);
    t25 = (u32)sub_317A5C(fr + 0, r1);
    t26 = xr.r1;
    r2 = 0;
    r0 = t25;
    r1 = t26;
    r14 = 0;
    goto L_1c6a44;
}

// 0x1c6aa8: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0, sub_409D34
GFUNC(0x1c6aa8, u32, sub_1C6AA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4c88fc;
    t1 = (u32)sub_409D34(r0 + 0x36c, 0, 0, r3);
    t2 = (u32)sub_2E7E9C(r0, 0, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2, 0, 0, 0);
}

// 0x1c6ad0: machine-generated draft
// not decompiled yet: sub_2CF3A8, sub_2CF450, sub_2FE4A8, sub_3154A4
GFUNC(0x1c6ad0, u32, sub_1C6AD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{};
    u32 t12{}, t14{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t8{};
    float t1{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<float>(r0 + 0x20);
    t2 = *G<u8>(r0 + 4);
    r4 = r0;
    f1 = 0.0f;
    r6 = r1;
    f0 = t1;
    f17 = 1.0f;
    r0 = t2;
    if (0.0f > t1) {
        t3 = *G<u32>(r4 + 0x44);
        *G<u8>(r4 + 1) = 4;
        *G<float>(r4 + 0x24) = f1;
        *G<u32>(r4 + 0x20) = t3;
        f16 = f1;
        r1 = t3;
        r3 = 4;
        f0 = 520.0f;
        switch (r0) {
            case 0: goto L_1c6b3c;
            case 1: goto L_1c6b50;
            case 2: goto L_1c6b68;
            case 3: goto L_1c6b7c;
            case 4: goto L_1c6be4;
        }
        goto L_1c6b5c;
    L_1c6b3c:
        t4 = *G<u8>(r4 + 0x50);
        r0 = t4;
        f0 = (((t4 & 4) == 0) ? 620.0f : (((t4 & 4) != 0) ? 680.0f : f0));
        goto L_1c6b5c;
    L_1c6b50:
        t5 = *G<u8>(r4 + 0x50);
        r0 = t5;
        f0 = (((t5 & 4) != 0) ? 600.0f : f0);
    L_1c6b5c:
        *G<float>(r4 + 0x2c) = f0;
    L_1c6b60:
        f1 = f16;
        goto L_1c6c88;
    L_1c6b68:
        t6 = *G<u8>(r4 + 0x50);
        r0 = t6;
        f0 = (((t6 & 4) == 0) ? 400.0f : (((t6 & 4) != 0) ? 420.0f : f0));
        goto L_1c6b5c;
    L_1c6b7c:
        *G<float>(r4 + 0x20) = 4.0f;
        *G<float>(r4 + 0x2c) = 750.0f;
        t8 = (u32)sub_3154A4(r2, *G<u32>(r6 + 0x10) + 0x14, fr + 0);
        *G<u32>(r4 + 0x14) = *G<u32>(fr + 0);
        *G<u32>(r4 + 0x18) = *G<u32>(fr + 4);
        *G<u32>(r4 + 0x1c) = *G<u32>(fr + 8);
        *G<float>(r4 + 0x18) = f16;
        t12 = (u32)sub_2CF450(r4 + 0x14);
        r0 = t12;
        r2 = 0;
        r5 = r4 + 0x14;
        r1 = 0;
        r14 = 0;
        if (t12 != 0) goto L_1c6c4c;
        *G<float>(r4 + 0x14) = f16;
        *G<float>(r4 + 0x18) = f16;
        f0 = f16;
        goto L_1c6c48;
    L_1c6be4:
        *G<float>(r4 + 0x20) = 1.7000000476837158f;
        *G<float>(r4 + 0x2c) = 250.0f;
        t14 = (u32)sub_3154A4(*G<u32>(r6 + 0x10) + 0x14, r2, fr + 0);
        *G<u32>(r4 + 0x14) = *G<u32>(fr + 0);
        *G<u32>(r4 + 0x18) = *G<u32>(fr + 4);
        *G<u32>(r4 + 0x1c) = *G<u32>(fr + 8);
        *G<float>(r4 + 0x18) = f16;
        t18 = (u32)sub_2CF450(r4 + 0x14);
        r0 = t18;
        r1 = 0;
        r5 = r4 + 0x14;
        r2 = 0;
        r14 = 0;
        if (t18 != 0) goto L_1c6c4c;
        *G<float>(r4 + 0x14) = f16;
        *G<float>(r4 + 0x18) = f16;
        f1 = f16;
    L_1c6c48:
        *G<float>(r4 + 0x1c) = f17;
    L_1c6c4c:
        t19 = (u32)sub_2CF3A8(r6, r4 + 0x14, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, f3);
        r1 = 0;
        r0 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1c6b60;
    }
    if (r0 != 3) goto L_1c6ca8;
    r1 = 0x3dcccccd;
    r0 = f2u(f0);
    if ((s32)f2u(f0) >= (s32)0x3dcccccd) goto L_1c6ca8;
    t20 = *G<u16>(r6 + 0x50);
    r0 = t20;
    if (t20 == 0x44) goto L_1c6ca8;
L_1c6c88:
    return sub_2FE4A8(r6, 0x44, 0, 0, f17, f1, 0, 0, f2, f3);
L_1c6ca8:
    return r0;
}

// 0x1c6ce8: machine-generated draft
// not decompiled yet: sub_1C8490, sub_2CF388, sub_2CF3A8, sub_2CF450, sub_2DEA84, sub_2DEAC4, sub_2DECF4, sub_2EB958, sub_2FE4A8, sub_2FE548, sub_307DD8, sub_3154A4, sub_315620, sub_31B9F4
GFUNC(0x1c6ce8, u32, sub_1C6CE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f4{}, f5{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t11{}, t12{}, t13{}, t2{}, t25{}, t26{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t38{}, t4{}, t42{}, t43{}, t44{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t57{}, t58{}, t59{}, t60{}, t61{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t71{}, t72{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t86{}, t87{}, t88{}, t90{}, t92{};
    float t1{}, t10{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t37{}, t45{}, t46{}, t70{}, t89{}, t9{};
    bool cnd_1c6e44{}, fc_1c710c_eq{};
    const Frame fr(200);   // 200 bytes of locals
    t1 = *G<float>(r0 + 0x20);
    t2 = *G<u32>(r1 + 0x10);
    t3 = *G<u8>(r0 + 1);
    r4 = r0;
    r6 = r1;
    r8 = r3;
    f16 = f0;
    f19 = 0.0f;
    f21 = -1.0f;
    f20 = 1.0f;
    r5 = t2 + 0x14;
    f0 = t1;
    r0 = t3;
    if (!(0.0f > t1)) goto L_1c6db4;
    r2 = ((r0 != 4) ? 0 : r2);
    if (r0 == 4) goto L_1c6d50;
L_1c6d38:
    t4 = (u32)sub_2DEAC4(r4, r1, r2, 0, f21, 0.0f, 0, 0, f2, f3);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1c6d44:
    return r0;
L_1c6d50:
    t5 = *G<u8>(r4 + 4);
    r0 = t5;
    r2 = ((t5 != 4) ? 1 : r2);
    if (t5 != 4) goto L_1c6d38;
    t8 = vcallx(r6, 3, 0, *G<u32>(*G<u32>(r6) + 0xc), r3, f0, 0.0f, 0, 0, f2, f3);
    t10 = xr.s3;
    t9 = xr.s2;
    *G<u8>(r4 + 1) = 7;
    *G<float>(r4 + 0x20) = f21;
    *G<float>(r4 + 0x24) = f19;
    t11 = (u32)sub_2FE4A8(r6, 1, 0, 0, f20, f19, 0, 0, t9, t10);
    t12 = (u32)sub_2DEA84(r6, 0, 0, 0, f19);
    return t12;
L_1c6db4:
    r11 = 0x5408b0;
    f22 = 2.0f;
    if (r0 == 4) {
        t13 = *G<u8>(r4 + 4);
        r0 = t13;
        if (t13 != 3) {
            if (r0 != 4) {
                t14 = *G<float>(r2);
                t15 = *G<float>(r5);
                t16 = *G<float>(r2 + 4);
                t17 = *G<float>(r5 + 4);
                t18 = *G<float>(r2 + 8);
                t19 = *G<float>(r5 + 8);
                t20 = (((t14 - t15) * (t14 - t15)) + (t16 - t17) * (t16 - t17)) + (t18 - t19) * (t18 - t19);
                t21 = *G<float>(r4 + 0x48);
                t22 = (((s32)f2u((t21 + 100.0f)) <= (s32)0x44480000) ? 800.0f : (t21 + 100.0f)) * (((s32)f2u((t21 + 100.0f)) <= (s32)0x44480000) ? 800.0f : (t21 + 100.0f));
                f0 = t20;
                f5 = t15;
                f1 = t22;
                f4 = t17;
                f2 = t21;
                f3 = t19;
                r1 = 0x44480000;
                r0 = f2u((t21 + 100.0f));
                if (!(t20 > t22)) goto L_1c6e8c;
                t23 = subf_303424();
                r0 = 0;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t23;
                goto L_1c6f20;
            }
            t24 = fselect(((f20 - ((f0 * 0.5882352590560913f) - f20) * ((f0 * 0.5882352590560913f) - f20)) < f19), f19, (f20 - ((f0 * 0.5882352590560913f) - f20) * ((f0 * 0.5882352590560913f) - f20)));
            cnd_1c6e44 = (f20 - ((f0 * 0.5882352590560913f) - f20) * ((f0 * 0.5882352590560913f) - f20)) < f19;
            f1 = (f0 * 0.5882352590560913f) - f20;
            f0 = t24;
            if (!(cnd_1c6e44)) {
                f1 = f20;
                f0 = fselect((f0 > f20), f20, f0);
            }
            t25 = (u32)sub_2DEA84(r1, 0, 0, 0, f0);
            r0 = t25;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_1c6ef0;
        L_1c6e8c:
            t26 = (u32)sub_3154A4(r2, r5, fr + 0x34);
            *G<u32>(r4 + 0x14) = *G<u32>(fr + 0x34);
            *G<u32>(r4 + 0x18) = *G<u32>(fr + 0x38);
            *G<u32>(r4 + 0x1c) = *G<u32>(fr + 0x3c);
            *G<float>(r4 + 0x18) = f19;
            t30 = (u32)sub_2CF450(r4 + 0x14);
            r1 = 0;
            r0 = t30;
            r2 = 0;
            r7 = r4 + 0x14;
            r14 = 0;
            if (t30 == 0) {
                *G<float>(r4 + 0x14) = f19;
                *G<float>(r4 + 0x18) = f19;
                *G<float>(r4 + 0x1c) = f20;
                f0 = f19;
            }
            t31 = (u32)sub_2CF3A8(r6, r4 + 0x14, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, f3);
            r1 = 0;
            r0 = t31;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_1c6ef0:
        t33 = *G<u32>(*G<u32>(r11) + 0x2c);
        r0 = t33;
        if (t33 == 0) goto L_1c6f40;
        t34 = (u32)sub_2DECF4(r0);
        t35 = *G<u8>(r6 + 0x78);
        r0 = ((t34 != 0) ? 0 : ((t34 == 0) ? 1 : t34));
        r14 = 0;
        r1 = t35 & 1;
        if ((t35 & 1) == ((t34 != 0) ? 0 : ((t34 == 0) ? 1 : t34))) goto L_1c6f40;
    L_1c6f20:
        t36 = (u32)sub_2DEAC4(r4, r6, 1, 0, f21, 0.0f, 0, 0, f2, f3);
        return t36;
    }
L_1c6f40:
    t37 = *G<float>(r4 + 0x2c);
    t38 = (u32)sub_3154A4(r5, r4 + 0x14, fr + 0x68);
    *G<float>(fr + 0x54) = *G<float>(r4 + 0x14) * ((t37 * f16) + f20);
    *G<float>(fr + 0x58) = *G<float>(r4 + 0x18) * ((t37 * f16) + f20);
    *G<float>(fr + 0x5c) = *G<float>(r4 + 0x1c) * ((t37 * f16) + f20);
    t42 = (u32)sub_31B9F4(r5, fr + 0x54, fr + 0x48);
    *G<float>(fr + 0x4c) = 65.0f;
    *G<float>(fr + 0x6c) = 65.0f;
    t43 = *G<u8>(r4 + 0x50);
    *G<u32>(fr + 0x60) = 0;
    *G<u32>(fr + 0x64) = 0;
    t44 = *G<u32>(r11);
    t45 = *G<float>(r6 + 0xb0);
    t46 = *G<float>(r5 + 8);
    t48 = (u32)sub_2EB958(t44, fr + 0x60, fr + 0x64, 0, *G<float>(r5), t46);
    if (t48 != 0) { t49 = *G<u8>(r8 + 0xa8d0); }
    r2 = 0;
    r0 = ((t48 != 0) ? t49 : t48);
    f16 = t37 * f16;
    r1 = 0;
    r14 = 0;
    r10 = 0;
    r9 = (((t43 & 1) != 0) ? 4 : 6);
    f18 = 45.0f;
    f17 = t45;
    r3 = 0;
    r7 = r8 + 0xa8d0;
    if (!((t48 == 0) || (((t48 != 0) ? t49 : t48) == 2))) {
        t50 = *G<u32>(fr + 0x60);
        t51 = *G<u32>(fr + 0x64);
        t52 = r8 + ((((t50 << 4) - t50) + (((t50 << 4) - t50) << 3)) << 3);
        t53 = (u32)sub_2CF388((t52 + ((t51 + (t51 << 3)) << 2)) + 8);
        r0 = t53;
        r1 = 0;
        r14 = 0;
        f17 = ((t53 != 0) ? f19 : f17);
    }
    *G<float>(fr + 0x20) = f21;
    *G<u8>(fr + 0x2c) = r10;
    *G<u16>(fr + 0x28) = r10;
    *G<u8>(fr + 0x2d) = r10;
    *G<u32>(fr + 0x24) = r10;
    *G<u16>(fr + 0x2a) = r10;
    *G<u8>(fr + 0x2f) = r10;
    *G<u32>(fr + 0x30) = r10;
    if (f17 > f18) {
        *G<u32>(fr + 0) = fr + 8;
        *G<u32>(fr + 4) = r10;
        t55 = (u32)sub_315620(*G<u32>(r11), fr + 0x68, fr + 0x48, r9, f17, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r0 = t55;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t55 != 0) goto L_1c70a8;
    }
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = fr + 8;
    t57 = (u32)sub_315620(*G<u32>(r11), fr + 0x68, fr + 0x48, r9, f18, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r10 = fr + 8;
    r0 = t57;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t57 == 0) goto L_1c71e4;
L_1c70a8:
    t58 = (u32)sub_1C8490(r4, r6, fr + 8, r8, f18, f16);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t58;
    r14 = 0;
    if (t58 != 0) goto L_1c6d44;
    t59 = *G<u8>(r4 + 1);
    if (t59 == 4) { t60 = *G<u8>(r4 + 4); }
    fc_1c710c_eq = t59 == 4;
    r0 = ((t59 == 4) ? t60 : t59);
    goto L_1c710c;
L_1c710c:
    if (fc_1c710c_eq && (r0 == 4)) goto L_1c7190;
    t61 = (u32)sub_2DEAC4(r4, r6, 1, 0, f21, 0.0f, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t61;
    r3 = 0;
    r14 = 0;
L_1c7128:
    *G<u32>(r4 + 0x14) = *G<u32>(fr + 0x14);
    *G<u32>(r4 + 0x18) = *G<u32>(fr + 0x18);
    t64 = *G<u32>(fr + 0x1c);
    *G<u32>(r4 + 0x1c) = t64;
    *G<u8>(r4 + 2) = 1;
    t65 = *G<u8>(r7);
    r1 = t64;
    r0 = t65;
    if (t65 == 2) goto L_1c6d44;
    t66 = *G<u32>(fr + 0x60);
    t67 = *G<u32>(fr + 0x64);
    t68 = r8 + ((((t66 << 4) - t66) + (((t66 << 4) - t66) << 3)) << 3);
    t69 = *G<u8>((t68 + ((t67 + (t67 << 3)) << 2)) + 8);
    if ((t69 - 1) <= 4) { *G<u8>(r4 + 2) = (((t69 - 1) <= 4) ? 2 : (t69 - 1)); }
    return (((t69 - 1) <= 4) ? 2 : (t69 - 1));
L_1c7190:
    t70 = subf_2E658C(r6, 0, 0, 0, f0);
    r0 = f2u(t70);
    r14 = 0;
    f0 = t70;
    if (f2u(t70) != 0x3f800000) {
        t71 = (u32)sub_2DEA84(r6, 0, 0, 0, f20);
        r0 = t71;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 1) = 6;
    *G<float>(r4 + 0x20) = f22;
    *G<float>(r4 + 0x24) = f19;
    t72 = (u32)sub_2FE4A8(r6, 1, 0, 0, f20, f19, 0, 0, f2, f3);
    r0 = t72;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1c7128;
L_1c71e4:
    *G<float>(fr + 0x74) = *G<float>(r4 + 0x14) * f16;
    *G<float>(fr + 0x78) = *G<float>(r4 + 0x18) * f16;
    *G<float>(fr + 0x7c) = *G<float>(r4 + 0x1c) * f16;
    t76 = (u32)sub_31B9F4(r5, fr + 0x74, fr + 0x54);
    t77 = (u32)sub_307DD8(r6, fr + 0x54);
    t78 = xr.r1;
    t79 = *G<u8>(r4 + 0x50);
    r2 = 0;
    r0 = t79;
    r1 = t78;
    r14 = 0;
    r3 = 0;
    if ((t79 & 1) == 0) goto L_1c6d44;
    t80 = *G<u32>(r6 + 0xa4);
    r7 = t80;
    r6 = 1;
    if (t80 != 0) {
        t81 = *G<u32>(r5);
        t82 = *G<u32>(r5 + 8);
        *G<u32>(fr + 0x68) = t81;
        *G<float>(fr + 0x6c) = 200.0f;
        *G<u32>(fr + 0x70) = t82;
        t83 = *G<u32>(r5);
        t84 = *G<u32>(r5 + 8);
        *G<u32>(fr + 0x48) = t83;
        *G<float>(fr + 0x4c) = -1000.0f;
        *G<u32>(fr + 0x50) = t84;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 0) = r10;
        t86 = (u32)sub_315620(*G<u32>(r11), fr + 0x68, fr + 0x48, 1, f19, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r0 = t86;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        if (t86 != 0) {
            t87 = *G<u32>(fr + 0xc);
            r0 = t87;
            r1 = 0xbf800000;
            if (0xbf800000 > t87) goto L_1c72b4;
        }
        r6 = 0;
    }
L_1c72b4:
    t88 = *G<u8>(r4 + 0x50);
    r0 = t88;
    r1 = t88 << 0x1e;
    if (r6 == ((t88 << 0x1e) >> 0x1f)) goto L_1c6d44;
    *G<u8>(r4 + 0x50) = (r0 & 0xfffffffd) | (r6 << 1);
    t89 = subf_2E658C(r7, 0, 0, 0, f0);
    t90 = (s32)f2u(fabsf((t89 - ((r6 == 0) ? f19 : ((r6 != 0) ? f20 : f1))))) <= (s32)0x3727c5ac;
    r0 = f2u(fabsf((t89 - ((r6 == 0) ? f19 : ((r6 != 0) ? f20 : f1)))));
    r14 = 0;
    f0 = t89;
    r1 = 0x3727c5ac;
    f2 = fabsf((t89 - ((r6 == 0) ? f19 : ((r6 != 0) ? f20 : f1))));
    f1 = ((r6 == 0) ? f19 : ((r6 != 0) ? f20 : f1));
    if (t90 != 0) goto L_1c6d44;
    t92 = (u32)sub_2FE548(*G<u32>(r7 + 0x30), 5, 0, 0, f0, f1, 0, 0, 0.5f, f19);
    return t92;
}

// 0x1c7338: machine-generated draft
// not decompiled yet: sub_2CF3A8, sub_2F1C54, sub_2FE4A8
GFUNC(0x1c7338, u32, sub_1C7338, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t19{}, t2{}, t4{}, t5{}, t6{};
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t3{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r0 + 0x20);
    r4 = r0;
    r5 = r1;
    f0 = t1;
    f16 = 0.0f;
    if (t1 < 0.0f) {
        t2 = *G<u8>(r4 + 3);
        r0 = t2;
        f18 = 150.0f;
        r6 = 0;
        if (t2 != 2) goto L_1c73a4;
        t3 = subf_303424();
        r0 = f2u(t3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t3;
        if ((s32)f2u(t3) >= (s32)0x3f000000) goto L_1c73a4;
        *G<u8>(r4 + 1) = 5;
        *G<float>(r4 + 0x20) = 3.0f;
        *G<u8>(r4 + 5) = r6;
        *G<float>(r4 + 0x24) = f16;
        *G<float>(r4 + 0x2c) = f18;
        r0 = 5;
        f0 = 3.0f;
    }
    return r0;
L_1c73a4:
    t4 = *G<u32>(r4 + 0x40);
    t5 = *G<u8>(r4 + 2);
    *G<u8>(r4 + 1) = 3;
    *G<u32>(r4 + 0x20) = t4;
    *G<float>(r4 + 0x24) = f16;
    *G<float>(r4 + 0x2c) = f18;
    r1 = t4;
    r0 = t5;
    r2 = 3;
    f17 = 40.7436637878418f;
    if (t5 != 0) {
        if (r0 == 1) goto L_1c742c;
        t6 = (u32)sub_2F1C54(2);
        t7 = subf_30E9EC(0, 0, 0, 0, ((t6 != 0) ? -1.5533430576324463f : 1.5533430576324463f) * f17, f1);
        t8 = subf_31ECA0(0, 0, 0, 0, ((t6 != 0) ? -1.5533430576324463f : 1.5533430576324463f) * f17, 0.0f, 0, 0, 0.0f);
        t9 = *G<float>(r4 + 0x1c);
        t10 = *G<float>(r4 + 0x14);
        *G<float>(r4 + 0x1c) = (t7 * t9) - t8 * t10;
        *G<float>(r4 + 0x14) = (t8 * t9) + t7 * t10;
        r0 = 0;
        f18 = ((t6 != 0) ? -1.5533430576324463f : 1.5533430576324463f) * f17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t8;
        f1 = (t7 * t9) - t8 * t10;
        f2 = (t8 * t9) + t7 * t10;
        f3 = t10;
        f17 = t7;
    L_1c7424:
        *G<u8>(r4 + 2) = r6;
        goto L_1c74b8;
    L_1c742c:
        t11 = subf_303424();
        t12 = subf_30E9EC(0, 0, 0, 0, (-1.5707963705062866f + t11 * 3.1415927410125732f) * f17, -1.5707963705062866f + t11 * 3.1415927410125732f);
        t13 = subf_31ECA0(0, 0, 0, 0, (-1.5707963705062866f + t11 * 3.1415927410125732f) * f17, 0.0f, 0, 0, 0.0f);
        t14 = *G<float>(r4 + 0x1c);
        t15 = *G<float>(r4 + 0x14);
        *G<float>(r4 + 0x1c) = (t12 * t14) - t13 * t15;
        *G<float>(r4 + 0x14) = (t13 * t14) + t12 * t15;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t13;
        f1 = (t12 * t14) - t13 * t15;
        f2 = t15;
        f18 = (-1.5707963705062866f + t11 * 3.1415927410125732f) * f17;
        f3 = (t13 * t14) + t12 * t15;
        f17 = t12;
        goto L_1c7424;
    }
    t16 = subf_303424();
    t17 = subf_30E9EC(0, 0, 0, 0, (t16 * 6.2831854820251465f) * f17, 6.2831854820251465f);
    t18 = subf_31ECA0(0, 0, 0, 0, (t16 * 6.2831854820251465f) * f17, 0.0f, 0, 0, 0.0f);
    *G<float>(r4 + 0x14) = t17;
    *G<float>(r4 + 0x18) = f16;
    *G<float>(r4 + 0x1c) = t18;
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t18;
    f18 = (t16 * 6.2831854820251465f) * f17;
    f17 = t17;
L_1c74b8:
    t19 = (u32)sub_2CF3A8(r5, r4 + 0x14, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    return sub_2FE4A8(r5, 0x43, 0, 0, 1.0f, f16, 0, 0, 0.0f, 0.0f);
}

// 0x1c750c: machine-generated draft
// not decompiled yet: sub_2CF3A8, sub_2DEA84, sub_2DEAC4, sub_2EB958, sub_307DD8, sub_3154A4, sub_315620, sub_31B9F4
GFUNC(0x1c750c, u32, sub_1C750C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t10{}, t12{}, t13{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t29{}, t3{}, t34{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t6{};
    float t1{}, t19{}, t5{};
    bool cnd_1c7694{};
    const Frame fr(192);   // 192 bytes of locals
    *G<u32>(fr + 140) = r0;
    *G<u32>(fr + 144) = r1;
    *G<u32>(fr + 148) = r2;
    *G<u32>(fr + 152) = r3;
    *G<float>(fr + 132) = f0;
    *G<float>(fr + 136) = f1;
    t1 = *G<float>(r0 + 0x20);
    t2 = *G<u32>(r1 + 0x10);
    r4 = r0;
    r6 = r3;
    r11 = r1;
    f1 = 0.0f;
    f0 = t1;
    f18 = 1.0f;
    f17 = -1.0f;
    r5 = t2 + 0x14;
    r1 = t2;
    r0 = f2u(t1);
    if (0.0f > t1) {
        t3 = (u32)sub_2DEA84(r11, 0, 0, 0, f18);
        return sub_2DEAC4(r4, r11, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
    }
    t4 = *G<u8>(r4 + 5);
    r1 = t4;
    if (t4 != 0) {
        if (r1 == 1) goto L_1c77e0;
        if (r1 == 2) goto L_1c7850;
        if (r1 != 3) goto L_1c7744;
        f0 = u2f(r0);
        if (u2f(r0) > f1) goto L_1c7880;
        goto L_1c7834;
    }
    t5 = subf_303424();
    t6 = (u32)sub_3154A4(r5, r4 + 0x14, fr + 0x58);
    *G<float>(fr + 0x14) = *G<float>(r4 + 0x14) * ((50.0f + t5 * 150.0f) + f18);
    *G<float>(fr + 0x18) = *G<float>(r4 + 0x18) * ((50.0f + t5 * 150.0f) + f18);
    *G<float>(fr + 0x1c) = *G<float>(r4 + 0x1c) * ((50.0f + t5 * 150.0f) + f18);
    t10 = (u32)sub_31B9F4(r5, fr + 0x14, fr + 0x64);
    *G<float>(fr + 0x68) = 65.0f;
    *G<float>(fr + 0x5c) = 65.0f;
    *G<float>(fr + 0x38) = f17;
    *G<u8>(fr + 0x44) = 0;
    *G<u16>(fr + 0x40) = 0;
    *G<u8>(fr + 0x45) = 0;
    *G<u32>(fr + 0x3c) = 0;
    *G<u16>(fr + 0x42) = 0;
    *G<u8>(fr + 0x47) = 0;
    *G<u32>(fr + 0x48) = 0;
    r0 = f2u((50.0f + t5 * 150.0f));
    r1 = fr + 0x14;
    r2 = fr + 0x64;
    r3 = 0;
    r14 = 0;
    f0 = 65.0f;
    f16 = 50.0f + t5 * 150.0f;
    f18 = f17;
    r7 = 0;
    r9 = 0x4247fffd;
    r8 = 0x5408b0;
    f19 = (((s32)f2u((50.0f + t5 * 150.0f)) > (s32)0x4247fffd) ? 75.0f : f19);
    r10 = fr + 0x20;
    f17 = (((s32)f2u((50.0f + t5 * 150.0f)) > (s32)0x4247fffd) ? 45.0f : f17);
    if ((s32)f2u((50.0f + t5 * 150.0f)) > (s32)0x4247fffd) {
    L_1c7668:
        *G<u32>(fr + 4) = r7;
        *G<u32>(fr + 0) = r10;
        t12 = (u32)sub_315620(*G<u32>(r8), fr + 0x58, fr + 0x64, 6, f17, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r0 = t12;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t12 == 0) goto L_1c7754;
        cnd_1c7694 = (s32)f2u((f16 - f19)) > (s32)r9;
        r0 = f2u((f16 - f19));
        f16 = f16 - f19;
        if (cnd_1c7694) goto L_1c7668;
    }
    t13 = (u32)sub_2DEAC4(r4, r11, 0, 0, f18, 0.0f, 0, 0, f2, f3);
    *G<u32>(r4 + 0x14) = *G<u32>(fr + 0x2c);
    *G<u32>(r4 + 0x18) = *G<u32>(fr + 0x30);
    *G<u32>(r4 + 0x1c) = *G<u32>(fr + 0x34);
    *G<u8>(r4 + 2) = 1;
    t17 = *G<u8>(0xa8d0 + r6);
    r2 = 0;
    r1 = 1;
    r0 = t17;
    r3 = 0;
    r14 = 0;
    if (t17 != 2) {
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = r7;
        t18 = *G<u32>(r8);
        t19 = *G<float>(r5 + 8);
        t21 = (u32)sub_2EB958(t18, fr + 0, fr + 4, 0, *G<float>(r5), t19);
        r0 = t21;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t21 != 0) {
            t22 = *G<u32>(fr + 0);
            t23 = *G<u32>(fr + 4);
            t24 = r6 + ((((t22 << 4) - t22) + (((t22 << 4) - t22) << 3)) << 3);
            t25 = *G<u8>((t24 + ((t23 + (t23 << 3)) << 2)) + 8);
            if ((t25 - 1) <= 4) { *G<u8>(r4 + 2) = (((t25 - 1) <= 4) ? 2 : (t25 - 1)); }
            r0 = (((t25 - 1) <= 4) ? 2 : (t25 - 1));
            r1 = t24;
        }
    }
L_1c7744:
    return r0;
L_1c7754:
    *G<float>(fr + 8) = *G<float>(r4 + 0x14) * f16;
    *G<float>(fr + 0xc) = *G<float>(r4 + 0x18) * f16;
    *G<float>(fr + 0x10) = *G<float>(r4 + 0x1c) * f16;
    t29 = (u32)sub_31B9F4(r5, fr + 8, fr + 0x14);
    *G<u32>(r4 + 0x58) = *G<u32>(fr + 0x14);
    *G<u32>(r4 + 0x5c) = *G<u32>(fr + 0x18);
    *G<u32>(r4 + 0x60) = *G<u32>(fr + 0x1c);
    t34 = (u32)sub_3154A4(*G<u32>(fr + 0x94), r5, fr + 8);
    *G<u32>(r4 + 0x64) = *G<u32>(fr + 8);
    *G<u32>(r4 + 0x68) = *G<u32>(fr + 0xc);
    *G<u32>(r4 + 0x6c) = *G<u32>(fr + 0x10);
    t38 = *G<u8>(r4 + 5);
    *G<u8>(r4 + 5) = t38 + 1;
    r6 = r4 + 0x64;
    r2 = fr + 8;
    r0 = t38 + 1;
    r1 = r5;
    r14 = 0;
    goto L_1c7744;
L_1c77e0:
    f0 = u2f(r0) - 2.0f;
    f2 = 2.0f;
    if ((u2f(r0) - 2.0f) > f1) {
        t39 = (u32)sub_2DEA84(r11, 0, 0, 0, f0);
        r0 = t39;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1c7744;
    }
L_1c7834:
    t40 = (u32)sub_2DEA84(r11, 0, 0, 0, f1);
    t41 = *G<u8>(r4 + 5);
    *G<u8>(r4 + 5) = t41 + 1;
    r0 = t41 + 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1c7744;
L_1c7850:
    if ((s32)r0 >= (s32)0x3f800000) goto L_1c7744;
    t42 = (u32)sub_307DD8(r11, r4 + 0x58);
    t44 = (u32)sub_2CF3A8(r11, r4 + 0x64, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    t45 = *G<u8>(r4 + 5);
    *G<u8>(r4 + 5) = t45 + 1;
    r1 = 0;
    r0 = t45 + 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1c7744;
L_1c7880:
    t46 = (u32)sub_2DEA84(r11, 0, 0, 0, f18 - f0);
    r0 = t46;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1c7744;
}

// 0x1c7890: machine-generated draft
// not decompiled yet: sub_315620, sub_40E1D8
GFUNC(0x1c7890, u32, sub_1C7890, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{};
    u32 t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t20{}, t22{}, t23{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(96);   // 96 bytes of locals
    *G<u8>(r0 + 3) = (*G<u32>(r1 + 8) << 0x1b) >> 0x1e;
    *G<u8>(r0 + 4) = *G<u32>(r1 + 8) & 7;
    *G<u8>(r0 + 6) = 0;
    *G<float>(r0 + 0x38) = (float)((*G<u32>(r1 + 8) << 0x14) >> 0x19) * 0.10000000149011612f;
    *G<float>(r0 + 0x3c) = (float)((*G<u32>(r1 + 8) << 0xd) >> 0x19) * 0.10000000149011612f;
    *G<float>(r0 + 0x40) = (float)((*G<u32>(r1 + 8) << 6) >> 0x19) * 0.10000000149011612f;
    t6 = *G<u32>(r1 + 0xc);
    *G<float>(r0 + 0x44) = (float)(t6 & 0x7f) * 0.10000000149011612f;
    t7 = *G<u8>(r2 + 0xa8d0);
    t8 = *G<u32>(r1 + 0xc);
    r5 = r3;
    r4 = r0;
    r6 = 0;
    f0 = (float)(t6 & 0x7f) * 0.10000000149011612f;
    f1 = 1.5707963705062866f;
    f2 = (float)(t6 & 0x7f);
    r3 = t6 & 0x7f;
    r0 = r2;
    r2 = t8;
    if (t7 == 2) goto L_1c7a40;
    *G<float>(r4 + 0x48) = (float)((r2 << 0xf) >> 0x16);
    *G<float>(r4 + 0x4c) = f1;
    f0 = (float)((r2 << 0xf) >> 0x16);
    r2 = r4 + 0x48;
L_1c796c:
    t9 = *G<u32>(r1 + 0xc);
    r1 = t9;
    if ((t9 & 0x20000) == 0) goto L_1c7a64;
    t10 = (u32)sub_40E1D8(r0);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t10 == 0) goto L_1c7a64;
    *G<u8>(r4 + 0x50) = *G<u8>(r4 + 0x50) | 1;
    t12 = *G<u32>(r5);
    t13 = *G<u32>(r5 + 8);
    *G<u32>(fr + 0x34) = t12;
    *G<float>(fr + 0x38) = 200.0f;
    *G<u32>(fr + 0x3c) = t13;
    t14 = *G<u32>(r5);
    t15 = *G<u32>(r5 + 8);
    *G<u32>(fr + 0x40) = t14;
    *G<float>(fr + 0x44) = -1000.0f;
    *G<u32>(fr + 0x48) = t15;
    *G<float>(fr + 0x20) = -1.0f;
    *G<u8>(fr + 0x2c) = r6;
    *G<u16>(fr + 0x28) = r6;
    *G<u8>(fr + 0x2d) = r6;
    *G<u32>(fr + 0x24) = r6;
    *G<u16>(fr + 0x2a) = r6;
    *G<u8>(fr + 0x2f) = r6;
    *G<u32>(fr + 0x30) = r6;
    *G<u32>(fr + 0) = fr + 8;
    *G<u32>(fr + 4) = r6;
    t17 = (u32)sub_315620(*G<u32>(0x5408b0), fr + 0x34, fr + 0x40, 1, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = t17;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r5 = r5 + 8;
    r14 = 0;
    if (t17 != 0) {
        t18 = *G<u32>(fr + 0xc);
        if (0xbf800000 > t18) { t19 = *G<u8>(r4 + 0x50); }
        t20 = ((0xbf800000 > t18) ? (((0xbf800000 > t18) ? t19 : t18) | 2) : ((0xbf800000 > t18) ? t19 : t18));
        r0 = t20;
        r1 = 0xbf800000;
        if (0xbf800000 > t18) goto L_1c7a38;
    }
    r0 = *G<u8>(r4 + 0x50) & 0xfffffffd;
L_1c7a38:
    *G<u8>(r4 + 0x50) = r0;
    goto L_1c7a70;
L_1c7a40:
    *G<float>(r4 + 0x48) = (float)((r2 << 0xf) >> 0x16) * 2.0f;
    *G<float>(r4 + 0x4c) = f1;
    f2 = 2.0f;
    f0 = (float)((r2 << 0xf) >> 0x16) * 2.0f;
    r2 = r4 + 0x48;
    goto L_1c796c;
L_1c7a64:
    t22 = *G<u8>(r4 + 0x50);
    *G<u8>(r4 + 0x50) = t22 & 0xfffffffe;
    r0 = t22 & 0xfffffffe;
L_1c7a70:
    t23 = *G<u8>(r4 + 4);
    r0 = t23;
    switch (t23) {
        case 0: goto L_1c7a9c;
        case 1: goto L_1c7a9c;
        case 2: goto L_1c7a9c;
        case 3: goto L_1c7a9c;
        case 4: goto L_1c7aa4;
        case 5: goto L_1c7ab4;
        case 6: goto L_1c7abc;
    }
    goto L_1c7aac;
L_1c7a9c:
    r0 = 1;
    goto L_1c7aa8;
L_1c7aa4:
    r0 = 2;
L_1c7aa8:
    *G<u8>(r4) = r0;
L_1c7aac:
    return r0;
L_1c7ab4:
    r0 = 4;
    goto L_1c7aa8;
L_1c7abc:
    r0 = 8;
    goto L_1c7aa8;
}

// 0x1c7ae8: machine-generated draft
// not decompiled yet: sub_2DEA84, sub_2DEAC4, sub_307DD8
GFUNC(0x1c7ae8, u32, sub_1C7AE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t25{}, t27{}, t31{}, t32{}, t4{}, t6{};
    float t10{}, t19{}, t23{}, t24{}, t26{}, t28{}, t29{}, t3{}, t5{};
    bool cnd_1c7b2c{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 3);
    t2 = *G<u8>(r0 + 0x50);
    t3 = *G<float>(r0 + 0x30);
    r5 = r1;
    r4 = r0;
    r6 = 1;
    f3 = 0.10000000149011612f;
    f20 = 0.30000001192092896f;
    f2 = 0.0f;
    f21 = 0.5f;
    f16 = 1.0f;
    f1 = t3;
    r1 = t1;
    r0 = t2 & 4;
    if (t1 != 1) {
        cnd_1c7b2c = !(((r0 == 0) ? 1.5f : ((r0 != 0) ? f21 : f4)) > f1);
        f4 = ((r0 == 0) ? 1.5f : ((r0 != 0) ? f21 : f4));
        if (cnd_1c7b2c) goto L_1c7d44;
        t4 = *G<u8>(r4 + 0x53);
        f0 = f1 / f4;
        r0 = t4;
        if (t4 != 0) {
            t5 = *G<float>(r4 + 0x54);
            *G<float>(r4 + 0x54) = t5 + f3;
            f1 = t5 + f3;
            r0 = f2u(((t5 + f3) + f0));
            f0 = (((s32)f2u(((t5 + f3) + f0)) > (s32)0x3f800000) ? f16 : ((t5 + f3) + f0));
        }
        return sub_2DEA84(r5, 0, 0, 0, f0);
    }
    f19 = 0.20000000298023224f;
    f0 = -30.0f;
    if (r0 != 0) {
        f18 = f19;
        f17 = f20;
        f19 = f3;
        f3 = 200.0f;
    } else {
        f18 = f20;
        f17 = 0.4000000059604645f;
        f3 = 300.0f;
    }
    if (f1 < f17) {
        t6 = *G<u32>(r5 + 0x10);
        *G<u32>(fr + 0) = *G<u32>(t6 + 0x14);
        *G<u32>(fr + 4) = *G<u32>(t6 + 0x18);
        *G<u32>(fr + 8) = *G<u32>(t6 + 0x1c);
        t10 = f16 + (((f1 / f17) - f16) * ((f1 / f17) - f16)) * ((f1 / f17) - f16);
        *G<float>(fr + 4) = f3 - (f3 - f0) * t10;
        t11 = (u32)sub_307DD8(r5, fr + 0);
        t12 = xr.r1;
        f4 = ((f1 / f17) - f16) * ((f1 / f17) - f16);
        r0 = t11;
        r1 = t12;
        f3 = f3 - (f3 - f0) * t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        f3 = f17 + f19;
        if ((f17 + f19) > f1) {
            t13 = *G<u32>(r5 + 0x10);
            *G<u32>(fr + 0) = *G<u32>(t13 + 0x14);
            t15 = *G<u32>(t13 + 0x18);
            *G<u32>(fr + 4) = t15;
            t16 = *G<u32>(t13 + 0x1c);
            *G<u32>(fr + 8) = t16;
            f2 = f0 - f0 * (((f1 - f17) / f19) * ((f1 - f17) / f19));
            r0 = t16;
            r1 = t15;
            f1 = ((f1 - f17) / f19) * ((f1 - f17) / f19);
        } else {
            t17 = *G<u32>(r5 + 0x10);
            t18 = *G<u32>(t17 + 0x14);
            *G<u32>(fr + 0) = t18;
            t19 = *G<float>(t17 + 0x18);
            *G<float>(fr + 4) = t19;
            t20 = *G<u32>(t17 + 0x1c);
            *G<u32>(fr + 8) = t20;
            r0 = t20;
            r1 = t18;
            f0 = t19;
            if (t19 == f2) goto L_1c7c90;
        }
        *G<float>(fr + 4) = f2;
        t21 = (u32)sub_307DD8(r5, fr + 0);
        t22 = xr.r1;
        r1 = t22;
        r0 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1c7c90:
    t23 = *G<float>(r4 + 0x30);
    f1 = t23;
    if (t23 < f18) {
        return sub_2DEA84(r5, 0, 0, 0, f1 / f18);
    }
    t24 = subf_2E658C(r5, 0, 0, 0, f0);
    r0 = f2u(t24);
    r14 = 0;
    f0 = t24;
    if ((s32)f2u(t24) < (s32)0x3f800000) {
        t25 = (u32)sub_2DEA84(r5, 0, 0, 0, f16);
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t26 = *G<float>(r4 + 0x30);
    f2 = f17 + f19;
    f1 = (f17 + f19) + 9.999999747378752e-06f;
    f0 = t26;
    if (!(t26 > ((f17 + f19) + 9.999999747378752e-06f))) goto L_1c7d64;
    t27 = *G<u8>(r4 + 0x50);
    r0 = t27;
    if ((t27 & 4) == 0) goto L_1c7d18;
L_1c7d00:
    t28 = subf_3EBD14(0, 0, 0, 0, f21, f16);
    f0 = t28;
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1c7d24;
L_1c7d18:
    t29 = subf_303424();
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t29 * f20;
L_1c7d24:
    return sub_2DEAC4(r4, r5, r6 & ~(*G<u8>(r4 + 0x50) >> 2), 0, f0, 0.0f, 0, 0, f2, f3);
L_1c7d44:
    *G<float>(r4 + 0x54) = f2;
    t31 = (u32)sub_2DEA84(r5, 0, 0, 0, f16);
    t32 = *G<u8>(r4 + 0x50);
    r0 = t32;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t32 & 4) == 0) goto L_1c7d18;
    goto L_1c7d00;
L_1c7d64:
    return r0;
}

// 0x1c7da0: machine-generated draft
// not decompiled yet: sub_132A44, sub_2CF3A8, sub_2CF450, sub_2FE4A8, sub_3154A4, sub_315620, sub_405574
GFUNC(0x1c7da0, u32, sub_1C7DA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t13{}, t14{}, t17{}, t18{}, t2{}, t26{}, t28{}, t29{}, t31{}, t36{}, t4{}, t41{}, t42{}, t43{}, t5{};
    float t10{}, t11{}, t12{}, t15{}, t16{}, t30{}, t32{}, t33{}, t34{}, t35{}, t37{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1c7ee0{};
    const Frame fr(136);   // 136 bytes of locals
    t1 = *G<u32>(r1 + 0x10);
    t2 = (u32)sub_3154A4(r2, t1 + 0x14, fr + 0x34);
    t4 = (u32)sub_405574(*G<u32>(0x530640) + 0xb28, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    r4 = r0;
    r6 = r2;
    r7 = r1;
    r5 = t1 + 0x14;
    r14 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t4;
    r1 = 0;
    if (t4 == 0) {
        t5 = *G<u8>(r4);
        r0 = t5;
        r10 = 0;
        if (t5 != 1) {
            if (r0 == 2) goto L_1c7e58;
            if (r0 == 4) goto L_1c80cc;
            if (r0 != 8) goto L_1c80cc;
        }
        t6 = *G<float>(r4 + 0x48);
        t7 = *G<float>(r4 + 0x4c);
        t8 = subf_31548C(fr + 0x34);
        r8 = fr + 0x34;
        f16 = t6;
        r9 = r4 + 0x14;
        f17 = t7;
        r0 = 0;
        r14 = 0;
        f0 = t8;
        f1 = t6 * t6;
        if ((t6 * t6) < t8) goto L_1c80cc;
        t9 = subf_3114F8(r9, r8);
        r1 = 0;
        r0 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t9;
        if (t9 > f17) goto L_1c80cc;
        goto L_1c7eac;
    L_1c7e58:
        t10 = subf_3114F8(r4 + 0x14, fr + 0x34);
        r8 = fr + 0x34;
        r0 = fr + 0x34;
        r1 = 0x3fc90fdb;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t10;
        if ((s32)f2u(t10) < (s32)0x3fc90fdb) {
            t11 = subf_31548C(r0);
            r0 = f2u(t11);
            r14 = 0;
            f0 = t11;
            r1 = 0x48afc800;
            if ((s32)f2u(t11) > (s32)0x48afc800) goto L_1c80cc;
        } else {
            t12 = subf_31548C(r0);
            r0 = f2u(t12);
            r14 = 0;
            f0 = t12;
            r1 = 0x481c4000;
            if ((s32)0x481c4000 < (s32)f2u(t12)) goto L_1c80cc;
        }
    L_1c7eac:
        t13 = *G<u8>(r4 + 0x50);
        r0 = t13;
        if ((t13 & 4) != 0) {
            t14 = (u32)sub_3154A4(r5, r6, fr + 8);
            t15 = *G<float>(fr + 8);
            r2 = fr + 8;
            r0 = f2u(fabsf(t15));
            r1 = 0x44160000;
            r14 = 0;
            f0 = fabsf(t15);
            if ((s32)f2u(fabsf(t15)) > (s32)0x44160000) goto L_1c80cc;
            t16 = *G<float>(fr + 0x10);
            cnd_1c7ee0 = (s32)f2u(fabsf(t16)) > (s32)(r1 - 0x4e0000);
            f0 = fabsf(t16);
            r1 = r1 - 0x4e0000;
            r0 = f2u(fabsf(t16));
            if (cnd_1c7ee0) goto L_1c80cc;
        }
        t17 = *G<u8>(r4);
        r0 = t17;
        f16 = 0.0f;
        if (t17 != 8) {
            t18 = *G<u8>(r4 + 0x50);
            r0 = t18;
            if ((t18 & 1) == 0) {
                *G<u32>(fr + 0x40) = *G<u32>(r5);
                *G<u32>(fr + 0x44) = *G<u32>(r5 + 4);
                *G<u32>(fr + 0x48) = *G<u32>(r5 + 8);
                *G<u32>(fr + 0x4c) = *G<u32>(r6);
                *G<u32>(fr + 0x50) = *G<u32>(r6 + 4);
                *G<u32>(fr + 0x54) = *G<u32>(r6 + 8);
                *G<float>(fr + 0x50) = 50.0f;
                *G<float>(fr + 0x44) = 50.0f;
                *G<float>(fr + 0x20) = -1.0f;
                *G<u8>(fr + 0x2c) = r10;
                *G<u16>(fr + 0x28) = r10;
                *G<u8>(fr + 0x2d) = r10;
                *G<u32>(fr + 0x24) = r10;
                *G<u16>(fr + 0x2a) = r10;
                *G<u8>(fr + 0x2f) = r10;
                *G<u32>(fr + 0x30) = r10;
                *G<u32>(fr + 0) = fr + 8;
                *G<u32>(fr + 4) = r10;
                t26 = (u32)sub_315620(*G<u32>(0x5408b0), fr + 0x40, fr + 0x4c, 2, f16, -1.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                r0 = t26;
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r14 = 0;
                if (t26 != 0) goto L_1c80cc;
            }
        }
        t28 = (u32)sub_132A44(*G<u32>(0x540d80), 0x66, 0, 0, 1.0f, f1, 0, 0, f2, f3);
        t29 = xr.r1;
        t30 = xr.s1;
        *G<u8>(r4 + 1) = 2;
        t31 = *G<u8>(r4 + 0x50);
        r0 = t31;
        f18 = 1.0f;
        r2 = 0;
        r1 = t29;
        r3 = 0;
        r14 = 0;
        f1 = t30;
        f17 = 0.20000000298023224f;
        f19 = 0.10000000149011612f;
        if ((t31 & 4) != 0) {
            t32 = *G<float>(fr + 0x34);
            t33 = *G<float>(fr + 0x38);
            t34 = *G<float>(fr + 0x3c);
            if ((s32)f2u(sqrtf((((t32 * t32) + t33 * t33) + t34 * t34))) < (s32)0x43960000) { *G<float>(r4 + 0x20) = f19; }
            f0 = ((t32 * t32) + t33 * t33) + t34 * t34;
            r0 = f2u(sqrtf((((t32 * t32) + t33 * t33) + t34 * t34)));
            r1 = 0x43960000;
            f1 = sqrtf((((t32 * t32) + t33 * t33) + t34 * t34));
            f2 = t34;
            if ((s32)f2u(sqrtf((((t32 * t32) + t33 * t33) + t34 * t34))) < (s32)0x43960000) goto L_1c8050;
            if ((s32)0x447a0000 < (s32)f2u(f1)) { *G<float>(r4 + 0x20) = f17; }
            r1 = 0x447a0000;
            r0 = f2u(f1);
            if ((s32)0x447a0000 < (s32)f2u(f1)) goto L_1c8050;
            *G<float>(r4 + 0x20) = f19 + (f1 - 300.0f) * 0.0001428571413271129f;
            f0 = f19 + (f1 - 300.0f) * 0.0001428571413271129f;
            f2 = 0.0001428571413271129f;
            f1 = f1 - 300.0f;
        } else {
            t35 = subf_303424();
            *G<float>(r4 + 0x20) = f17 + t35 * f17;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t35;
            f1 = f17 + t35 * f17;
        }
    L_1c8050:
        t36 = *G<u8>(r4 + 4);
        *G<float>(r4 + 0x24) = f16;
        r0 = t36;
        if (t36 == 3) {
            t37 = *G<float>(r4 + 0x20);
            *G<float>(r4 + 0x20) = t37 + f19;
            f0 = t37 + f19;
        }
        *G<u32>(r4 + 0x14) = *G<u32>(fr + 0x34);
        *G<u32>(r4 + 0x18) = *G<u32>(fr + 0x38);
        *G<u32>(r4 + 0x1c) = *G<u32>(fr + 0x3c);
        *G<float>(r4 + 0x18) = f16;
        t41 = (u32)sub_2CF450(r4 + 0x14);
        r1 = 0;
        r0 = t41;
        r2 = 0;
        r14 = 0;
        if (t41 == 0) {
            *G<float>(r4 + 0x14) = f16;
            *G<float>(r4 + 0x18) = f16;
            *G<float>(r4 + 0x1c) = f18;
        }
        t42 = (u32)sub_2CF3A8(r7, r4 + 0x14, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, f3);
        t43 = (u32)sub_2FE4A8(r7, 1, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t43;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1c80cc:
    return r0;
}

// 0x1c811c: machine-generated draft
GFUNC(0x1c811c, u32, sub_1C811C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x34) = 1.0f;
    return r0;
}

// 0x1c812c: machine-generated draft
// not decompiled yet: sub_1C6AD0, sub_1C6CE8, sub_1C7338, sub_1C750C, sub_1C7AE8, sub_1C7DA0, sub_2DEA84, sub_2DEAC4, sub_2DEBA4, sub_2FE4A8
GFUNC(0x1c812c, u32, sub_1C812C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f5{}, f16{}, f17{}, f18{}, f19{};
    u32 t10{}, t12{}, t14{}, t15{}, t18{}, t2{}, t29{}, t32{}, t5{}, t7{}, t9{};
    float t1{}, t13{}, t17{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t30{}, t31{}, t4{}, t6{}, t8{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<float>(r0 + 0x30);
    t2 = *G<u32>(fr + 0x30);
    if ((s32)f2u(t1) < (s32)0x447a0000) { *G<float>(r0 + 0x30) = (((s32)f2u(t1) < (s32)0x447a0000) ? (t1 + f0) : t1); }
    t3 = *G<float>(r0 + 0x20);
    t4 = *G<float>(r0 + 0x24);
    t5 = *G<u8>(r0 + 1);
    *G<float>(r0 + 0x20) = t3 - f0;
    *G<float>(r0 + 0x24) = t4 + f0;
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r8 = r3;
    f17 = f0;
    r7 = t2;
    f18 = 1000.0f;
    f16 = 0.0f;
    f1 = t3 - f0;
    r1 = 0x447a0000;
    f0 = t4 + f0;
    r0 = t5;
    if (t5 != 1) {
        if (r0 == 3) goto L_1c81ac;
        goto L_1c81b8;
    }
    t6 = *G<float>(r4 + 0x28);
    f0 = t6;
    if (!(t6 <= f16)) goto L_1c81b8;
L_1c81ac:
    t7 = (u32)sub_1C7DA0(r4, r5, r2, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    r1 = 0;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1c81b8:
    t8 = *G<float>(r4 + 0x34);
    f0 = t8;
    f19 = 1.0f;
    r9 = 7;
    if (t8 >= f16) {
        t9 = *G<u8>(r4 + 1);
        r1 = t9;
        r0 = r7;
        if (!((t9 != 1) && (t9 != 3))) {
            t10 = *G<u8>(r4 + 0x50);
            t12 = (u32)sub_2DEBA4(r0, *G<u32>(r5 + 0x10) + 0x14, 0, 0, (((t10 & 4) == 0) ? 500.0f : f18));
            r2 = 0;
            r1 = 0;
            f18 = (((t10 & 4) == 0) ? 500.0f : f18);
            r0 = t12;
            r14 = 0;
            if ((t12 ^ 1) != 0) {
                t13 = *G<float>(r4 + 0x34);
                *G<float>(r4 + 0x34) = t13 - f17;
                f0 = t13 - f17;
                f2 = t13;
                f1 = f16;
                if (!((t13 - f17) < f16)) goto L_1c8254;
                *G<u8>(r4 + 1) = r9;
                t14 = (u32)sub_2FE4A8(r5, 1, 0, 0, f19, f1, 0, 0, f2, f3);
                r2 = 0;
                r1 = 0;
                r0 = t14;
                r3 = 0;
                r14 = 0;
                goto L_1c8254;
            }
        }
        *G<float>(r4 + 0x34) = f19;
    }
L_1c8254:
    t15 = *G<u8>(r4 + 1);
    r0 = t15;
    f18 = -1.0f;
    switch (t15) {
        case 0: goto L_1c828c;
        case 1: goto L_1c82a0;
        case 2: goto L_1c8300;
        case 3: goto L_1c82c0;
        case 4: goto L_1c82c0;
        case 5: goto L_1c82e0;
        case 6: goto L_1c8318;
        case 7: goto L_1c83f8;
        case 8: goto L_1c8384;
    }
    goto L_1c83f8;
L_1c828c:
    return sub_1C7AE8(r4, r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, f4);
L_1c82a0:
    *G<float>(r4 + 0x28) = *G<float>(r4 + 0x28) - f17;
    return sub_1C7338(r4, r5, 0, 0, 0.0f, f1);
L_1c82c0:
    return sub_1C6CE8(r4, r5, r6, r8, f17, 0.0f, 0, 0, f2, f3);
L_1c82e0:
    return sub_1C750C(r4, r5, r6, r8, f17, f1, 0, 0, f2, f3);
L_1c8300:
    return sub_1C6AD0(r4, r5, r6, 0, 0.0f, 0.0f, 0, 0, f2, f3);
L_1c8318:
    t17 = *G<float>(r4 + 0x20);
    f0 = t17;
    r0 = r4;
    r1 = r5;
    if (!(t17 < f16)) goto L_1c83f8;
    t18 = *G<u32>(r1 + 0x10);
    t19 = *G<float>(r6);
    t20 = *G<float>(r6 + 4);
    t21 = *G<float>(r6 + 8);
    t22 = *G<float>(t18 + 0x14);
    t23 = *G<float>(t18 + 0x18);
    t24 = *G<float>(t18 + 0x1c);
    t25 = (((t22 - t19) * (t22 - t19)) + (t23 - t20) * (t23 - t20)) + (t24 - t21) * (t24 - t21);
    r2 = f2u(t25);
    f0 = t25;
    f2 = t23 - t20;
    f1 = t24 - t21;
    r3 = 0x49742400;
    f3 = t22;
    f4 = t23;
    f5 = t24;
    if ((s32)f2u(t25) <= (s32)0x49742400) goto L_1c83f8;
    return sub_2DEAC4(r0, r1, 0, 0, f18, 0.0f, 0, 0, f2, f3);
L_1c8384:
    t26 = *G<float>(r4 + 0x20);
    f0 = t26;
    r0 = r5;
    if (t26 < f16) {
        t29 = vcallx(r5, 3, 0, *G<u32>(*G<u32>(r5) + 0xc), r3, f0);
        t31 = xr.s3;
        t30 = xr.s2;
        *G<u8>(r4 + 1) = r9;
        *G<float>(r4 + 0x20) = f18;
        *G<float>(r4 + 0x24) = f16;
        t32 = (u32)sub_2FE4A8(r5, 1, 0, 0, f19, f16, 0, 0, t30, t31);
        return sub_2DEA84(r5, 0, 0, 0, f16);
    }
    return sub_2DEA84(r0, 0, 0, 0, f0 * 3.3333332538604736f);
L_1c83f8:
    return r0;
}

// 0x1c8420: machine-generated draft
// not decompiled yet: sub_2FE4A8
GFUNC(0x1c8420, u32, sub_1C8420, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t4{};
    float t5{}, t6{};
    t1 = *G<u8>(r0 + 1);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (!((t1 == 8) || (t1 == 7))) {
        t4 = vcallx(r5, 3, 0, *G<u32>(*G<u32>(r5) + 0xc), r3, f0);
        t6 = xr.s3;
        t5 = xr.s2;
        *G<u8>(r4 + 1) = 8;
        *G<float>(r4 + 0x20) = 0.30000001192092896f;
        *G<float>(r4 + 0x24) = 0.0f;
        return sub_2FE4A8(r5, 1, 0, 0, 1.0f, 0.0f, 0, 0, t5, t6);
    }
    return r0;
}

// 0x1c8490: machine-generated draft
// not decompiled yet: sub_2CF388, sub_2CF3A8, sub_2EB958, sub_307DD8, sub_3154A4, sub_315620, sub_31B9F4
GFUNC(0x1c8490, u32, sub_1C8490, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f16{}, f17{}, f18{};
    u32 t1{}, t11{}, t12{}, t13{}, t2{}, t24{}, t26{}, t28{}, t31{}, t32{}, t33{}, t34{}, t4{}, t42{}, t46{}, t50{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t61{}, t63{}, t70{}, t71{}, t72{}, t73{}, t77{}, t78{}, t85{}, t88{};
    float t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t27{}, t29{}, t30{}, t35{}, t36{}, t38{}, t47{}, t51{}, t52{}, t64{}, t65{}, t68{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{};
    const Frame fr(248);   // 248 bytes of locals
    t1 = *G<u8>(r0 + 6);
    r4 = r0;
    r7 = r1;
    r5 = r2;
    f16 = f0;
    f17 = f1;
    r6 = r3;
    r0 = t1;
    if (t1 <= 2) {
        t2 = *G<u32>(r7 + 0x10);
        *G<u32>(fr + 0x4c) = *G<u32>(t2 + 0x14);
        t4 = *G<u32>(t2 + 0x18);
        *G<u32>(fr + 0x50) = t4;
        *G<u32>(fr + 0x54) = *G<u32>(t2 + 0x1c);
        *G<u32>(fr + 0x40) = *G<u32>(r5);
        *G<u32>(fr + 0x44) = t4;
        *G<u32>(fr + 0x48) = *G<u32>(r5 + 8);
        *G<float>(fr + 0xb8) = *G<float>(r5 + 0xc) * 0.10000000149011612f;
        *G<float>(fr + 0xbc) = *G<float>(r5 + 0x10) * 0.10000000149011612f;
        *G<float>(fr + 0xc0) = *G<float>(r5 + 0x14) * 0.10000000149011612f;
        t11 = (u32)sub_31B9F4(fr + 0x40, fr + 0xb8, fr + 0x40);
        t12 = (u32)sub_3154A4(fr + 0x40, fr + 0x4c, fr + 0x58);
        *G<float>(fr + 0x5c) = 0.0f;
        t13 = (u32)sub_307DD8(r7, fr + 0x40);
        *G<u32>(fr + 0xa0) = *G<u32>(fr + 0x40);
        *G<u32>(fr + 0xa4) = *G<u32>(fr + 0x44);
        *G<u32>(fr + 0xa8) = *G<u32>(fr + 0x48);
        t18 = *G<float>(r4 + 0x14);
        t19 = *G<float>(r5 + 0xc);
        t20 = *G<float>(r4 + 0x18);
        t21 = *G<float>(r5 + 0x10);
        t22 = *G<float>(r4 + 0x1c);
        t23 = *G<float>(r5 + 0x14);
        r0 = f2u((((t18 * t19) + t20 * t21) + t22 * t23));
        f0 = t21;
        r2 = 0;
        r1 = 0xbf5db22d;
        f1 = t19;
        r14 = 0;
        f18 = 0.0f;
        r3 = 0;
        f2 = ((t18 * t19) + t20 * t21) + t22 * t23;
        f5 = t20;
        f3 = t22;
        f4 = t23;
        if (0xbf5db22d < f2u((((t18 * t19) + t20 * t21) + t22 * t23))) {
            t24 = *G<u8>(r4 + 1);
            r0 = t24;
            if (t24 == 3) goto L_1c88c8;
        }
        *G<float>(fr + 0x94) = f1 * f2;
        *G<float>(fr + 0x98) = f0 * f2;
        *G<float>(fr + 0x9c) = *G<float>(r5 + 0x14) * f2;
        t26 = (u32)sub_3154A4(r4 + 0x14, fr + 0x94, fr + 8);
        t27 = *G<float>(fr + 0x58);
        t28 = *G<u32>(fr + 8);
        t29 = *G<float>(fr + 0x5c);
        t30 = *G<float>(fr + 0x60);
        f1 = sqrtf((((t27 * t27) + t29 * t29) + t30 * t30));
        f0 = ((t27 * t27) + t29 * t29) + t30 * t30;
        r2 = t28;
        r0 = 0x3727c5ac;
        r1 = 0xb727c5ac;
        r14 = 0;
        f2 = t30;
        f17 = f17 - sqrtf((((t27 * t27) + t29 * t29) + t30 * t30));
        if ((s32)t28 < (s32)0x3727c5ac) {
            if (r2 < r1) {
                t31 = *G<u32>(fr + 0xc);
                r3 = t31;
                if ((s32)t31 < (s32)r0) {
                    if (r3 < r1) {
                        t32 = *G<u32>(fr + 0x10);
                        r3 = t32;
                        if ((s32)t32 < (s32)r0) {
                            if (r3 < r1) goto L_1c896c;
                        }
                    }
                }
            }
        }
        r3 = f2u(f17);
        if ((s32)f2u(f17) <= (s32)r0) goto L_1c896c;
        r3 = fr + 8;
        if ((s32)r0 > (s32)r2) {
            if (r2 < r1) {
                t33 = *G<u32>(fr + 0xc);
                r2 = t33;
                if ((s32)t33 < (s32)r0) {
                    if (r2 < r1) {
                        t34 = *G<u32>(fr + 0x10);
                        r2 = t34;
                        if ((s32)t34 < (s32)r0) {
                            if (r2 < r1) goto L_1c86b8;
                        }
                    }
                }
            }
        }
        t35 = subf_31548C(r3);
        t36 = *G<float>(fr + 8);
        *G<float>(fr + 8) = t36 * (1.0f / ((t35 <= f18) ? f18 : sqrtf(t35)));
        *G<float>(fr + 0xc) = *G<float>(fr + 0xc) * (1.0f / ((t35 <= f18) ? f18 : sqrtf(t35)));
        t38 = *G<float>(fr + 0x10);
        *G<float>(fr + 0x10) = t38 * (1.0f / ((t35 <= f18) ? f18 : sqrtf(t35)));
        r0 = 0;
        r14 = 0;
        f0 = t38 * (1.0f / ((t35 <= f18) ? f18 : sqrtf(t35)));
        f1 = t38;
        f2 = t36;
        f3 = 1.0f;
    L_1c86b8:
        *G<float>(fr + 0x7c) = *G<float>(fr + 8) * f17;
        *G<float>(fr + 0x80) = *G<float>(fr + 0xc) * f17;
        *G<float>(fr + 0x84) = *G<float>(fr + 0x10) * f17;
        t42 = (u32)sub_31B9F4(fr + 0xa0, fr + 0x7c, fr + 0x64);
        *G<float>(fr + 0x88) = *G<float>(r4 + 0x14) * f16;
        *G<float>(fr + 0x8c) = *G<float>(r4 + 0x18) * f16;
        *G<float>(fr + 0x90) = *G<float>(r4 + 0x1c) * f16;
        t46 = (u32)sub_3154A4(fr + 0xa0, fr + 0x88, fr + 0x70);
        t47 = *G<float>(fr + 0x74);
        *G<float>(fr + 0x74) = t47 + 50.0f;
        *G<u32>(fr + 0xac) = *G<u32>(fr + 0x64);
        *G<u32>(fr + 0xb4) = *G<u32>(fr + 0x6c);
        *G<float>(fr + 0xb0) = t47 + 50.0f;
        *G<u32>(fr + 0xc4) = 0;
        *G<u32>(fr + 0xc8) = 0;
        t50 = *G<u32>(0x5408b0);
        t51 = *G<float>(r7 + 0xb0);
        t52 = *G<float>(fr + 0x48);
        t54 = (u32)sub_2EB958(t50, fr + 0xc4, fr + 0xc8, 0, *G<float>(fr + 0x40), t52);
        r2 = 0;
        r0 = t54;
        r1 = 0;
        r14 = 0;
        r5 = 0;
        r8 = 0x5408b0;
        f17 = t51;
        r3 = 0;
        if (t54 != 0) {
            t55 = *G<u8>(0xa8d0 + r6);
            r0 = t55;
            if (t55 != 2) {
                t56 = *G<u32>(fr + 0xc4);
                t57 = *G<u32>(fr + 0xc8);
                t58 = r6 + ((((t56 << 4) - t56) + (((t56 << 4) - t56) << 3)) << 3);
                t59 = (u32)sub_2CF388((t58 + ((t57 + (t57 << 3)) << 2)) + 8);
                r0 = t59;
                r1 = 0;
                r14 = 0;
                f17 = ((t59 != 0) ? f18 : f17);
            }
        }
        *G<float>(fr + 0x2c) = -1.0f;
        *G<u8>(fr + 0x38) = r5;
        *G<u16>(fr + 0x34) = r5;
        *G<u8>(fr + 0x39) = r5;
        *G<u32>(fr + 0x30) = r5;
        *G<u16>(fr + 0x36) = r5;
        *G<u8>(fr + 0x3b) = r5;
        *G<u32>(fr + 0x3c) = r5;
        f0 = -1.0f;
        r6 = fr + 0x14;
        if (f17 > f16) {
            *G<u32>(fr + 4) = r5;
            *G<u32>(fr + 0) = r6;
            t61 = (u32)sub_315620(*G<u32>(r8), fr + 0x70, fr + 0xac, 6, f17, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r0 = t61;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            if (t61 != 0) goto L_1c8844;
        }
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 0) = r6;
        t63 = (u32)sub_315620(*G<u32>(r8), fr + 0x70, fr + 0xac, 6, f16, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r0 = t63;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t63 == 0) goto L_1c88d8;
    L_1c8844:
        t64 = *G<float>(fr + 0x2c);
        f0 = t64;
        f1 = 2500.0f;
        if (t64 > 2500.0f) {
            t65 = *G<float>(fr + 0x14);
            *G<float>(fr + 0x40) = t65 - *G<float>(fr + 8) * 0.009999999776482582f;
            *G<u32>(fr + 0x44) = *G<u32>(fr + 0x50);
            t68 = *G<float>(fr + 0x1c);
            *G<float>(fr + 0x48) = t68 - *G<float>(fr + 0x10) * 0.009999999776482582f;
            t70 = (u32)sub_307DD8(r7, fr + 0x40);
            t71 = xr.r1;
            r1 = t71;
            r0 = t70;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_1c88e4;
        }
    }
L_1c88c8:
    return 0;
L_1c88d8:
    t72 = (u32)sub_307DD8(r7, fr + 0x64);
    t73 = xr.r1;
    r1 = t73;
    r0 = t72;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1c88e4:
    *G<u32>(r4 + 0x14) = *G<u32>(fr + 8);
    *G<u32>(r4 + 0x18) = *G<u32>(fr + 0xc);
    *G<u32>(r4 + 0x1c) = *G<u32>(fr + 0x10);
    t77 = (u32)sub_2CF3A8(r7, r4 + 0x14, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    t78 = *G<u8>(r4 + 6);
    r1 = 0;
    r0 = ((t78 == 0) ? 1 : t78);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t78 != 0) {
        t79 = *G<float>(r4 + 8);
        t80 = *G<float>(r4 + 0x14);
        t81 = *G<float>(r4 + 0xc);
        t82 = *G<float>(r4 + 0x18);
        t83 = *G<float>(r4 + 0x10);
        t84 = *G<float>(r4 + 0x1c);
        t85 = ((f2u((((t79 * t80) + t81 * t82) + t83 * t84)) > 0xbf5db3d7) ? (r0 + 1) : r0);
        f0 = ((t79 * t80) + t81 * t82) + t83 * t84;
        f5 = t80;
        f3 = t81;
        f4 = t82;
        f1 = t83;
        f2 = t84;
        r2 = 0xbf5db3d7;
        r1 = f2u((((t79 * t80) + t81 * t82) + t83 * t84));
        r0 = t85;
        if (f2u((((t79 * t80) + t81 * t82) + t83 * t84)) <= 0xbf5db3d7) goto L_1c8954;
    }
    *G<u8>(r4 + 6) = r0;
L_1c8954:
    *G<u32>(r4 + 8) = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0xc) = *G<u32>(r4 + 0x18);
    t88 = *G<u32>(r4 + 0x1c);
    *G<u32>(r4 + 0x10) = t88;
    r1 = t88;
L_1c896c:
    return 1;
}

// 0x1c8980: machine-generated draft
GFUNC(0x1c8980, u32, sub_1C8980, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    float t2{}, t3{}, t4{};
    t1 = *G<u8>(r0 + 0x50);
    *G<u8>(r0) = 1;
    *G<float>(r0 + 0x2c) = 150.0f;
    *G<float>(r0 + 0x48) = 600.0f;
    *G<u8>(r0 + 1) = 0;
    *G<u8>(r0 + 2) = 0;
    *G<u8>(r0 + 3) = 0;
    *G<u8>(r0 + 4) = 0;
    *G<u8>(r0 + 5) = 0;
    *G<u8>(r0 + 6) = 0;
    *G<float>(r0 + 0x20) = 1.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<float>(r0 + 0x28) = 0.0f;
    *G<float>(r0 + 0x30) = 0.0f;
    *G<float>(r0 + 0x34) = 1.0f;
    *G<float>(r0 + 0x38) = 1.0f;
    *G<float>(r0 + 0x3c) = 1.0f;
    *G<float>(r0 + 0x40) = 5.0f;
    *G<float>(r0 + 0x44) = 5.0f;
    *G<u8>(r0 + 0x53) = 0;
    *G<float>(r0 + 0x54) = 0.0f;
    *G<u8>(r0 + 0x50) = (t1 & 0xfffffffa) | 2;
    t2 = subf_303424();
    t3 = subf_30E9EC(0, 0, 0, 0, (t2 * 6.2831854820251465f) * 40.7436637878418f, 40.7436637878418f);
    t4 = subf_31ECA0(0, 0, 0, 0, (t2 * 6.2831854820251465f) * 40.7436637878418f, 0.0f, 0, 0, 0.0f);
    *G<float>(r0 + 0x14) = t3;
    *G<float>(r0 + 0x18) = 0.0f;
    *G<float>(r0 + 0x1c) = t4;
    return r0;
}

// 0x1c8a68: machine-generated draft
// not decompiled yet: sub_202270
GFUNC(0x1c8a68, u32, sub_1C8A68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t2{};
    bool cnd_1c8a7c{};
    r5 = r0;
    r4 = 0;
    f16 = f0;
L_1c8a7c:
    t2 = (u32)sub_202270(*G<u32>(r5) + (r4 << 4), 0, 0, 0, f16, 0.0f, 0, 0, f2, f3);
    cnd_1c8a7c = (s32)(r4 + 1) < (s32)5;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1c8a7c) goto L_1c8a7c;
    return r0;
}

// 0x1c8aa0: machine-generated draft
EXTRA_RESULTS(0x1c8aa0, 2)
GFUNC(0x1c8aa0, u32, sub_1C8AA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    if (r1 != 0) {
        t1 = *G<u32>(r0);
        t2 = *G<u32>(r1 + 8);
        t3 = *G<u32>(t1);
        r0 = t1;
        r1 = t2;
        r2 = t3;
        if (t3 == t2) goto L_1c8b00;
        t4 = *G<u32>(r0 + 0x10);
        r2 = t4;
        r0 = ((t4 == r1) ? (r0 + 0x10) : r0);
        if (t4 == r1) goto L_1c8b00;
        t5 = *G<u32>(r0 + 0x20);
        r2 = t5;
        r0 = ((t5 == r1) ? (r0 + 0x20) : r0);
        if (t5 == r1) goto L_1c8b00;
        t6 = *G<u32>(r0 + 0x30);
        r2 = t6;
        r0 = ((t6 == r1) ? (r0 + 0x30) : r0);
        if (t6 == r1) goto L_1c8b00;
        t7 = *G<u32>(r0 + 0x40);
        r2 = t7;
        r0 = ((t7 == r1) ? (r0 + 0x40) : r0);
        if (t7 == r1) goto L_1c8b00;
    }
    r0 = 0;
L_1c8b00:
    return (xr.r1 = r1, r0);
}

// 0x1c8b04: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x1c8b04, u32, sub_1C8B04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t31{}, t32{}, t35{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t56{}, t59{}, t6{}, t60{}, t61{}, t62{}, t7{}, t8{};
    const Frame fr(72, 32);   // 40 bytes of locals, 8 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    *G<u32>(fr + 48) = a6;
    *G<u32>(fr + 52) = a7;
    *G<u32>(fr + 56) = a8;
    *G<u32>(fr + 60) = a9;
    *G<u32>(fr + 64) = a10;
    *G<u32>(fr + 68) = a11;
    t1 = *G<u32>(fr + 0x28);
    t2 = *G<u32>(fr + 0x2c);
    t3 = *G<u32>(fr + 0x44);
    t4 = *G<u32>(fr + 0x34);
    t5 = *G<u32>(fr + 0x38);
    t6 = *G<u32>(fr + 0x3c);
    t7 = *G<u32>(fr + 0x40);
    *G<u32>(r3) = 0;
    *G<u8>(t1) = 0;
    *G<u8>(t2) = 0;
    *G<u8>(t4) = 0;
    *G<u8>(t5) = 0;
    *G<u8>(t7) = 0;
    *G<u32>(t6) = 0;
    *G<u32>(t6 + 4) = 0;
    *G<u32>(t6 + 8) = 0;
    *G<u32>(t6 + 0xc) = 0;
    *G<u32>(t3) = 0;
    *G<u32>(t3 + 4) = 0;
    *G<u32>(t3 + 8) = 0;
    *G<u32>(t3 + 0xc) = 0;
    r12 = r1;
    r11 = r3;
    r5 = t1;
    r6 = t2;
    r0 = t3;
    r7 = t4;
    r8 = t5;
    r9 = t6;
    r10 = t7;
    r14 = 1;
    r1 = 0;
    r3 = 0x4ec440;
    if (r2 != 0) {
        if (r2 == 1) goto L_1c8ca8;
        if (r2 == 2) {
            t8 = *G<u32>(r3);
            t10 = *G<u32>(*G<u32>(t8 + 0x9dc));
            if (t10 > r12) { *G<u32>(t8 + 0x9e4) = r12; }
            if (t10 > r12) { *G<u8>(t8 + 0x9ec) = r14; }
            t11 = (u32)sub_309A20(t8 + 0x9d8, ((t10 <= r12) ? 0xffffffff : r12));
            *G<u32>(t8 + 0x9e8) = t11;
            t13 = *G<u32>(t11);
            t14 = *G<u32>(fr + 0x44);
            *G<u32>(r11) = t13;
            *G<u8>(r5) = 0;
            *G<u8>(r6) = 0xa;
            *G<u8>(*G<u32>(fr + 0x30)) = 0xff;
            *G<u8>(r7) = 0;
            *G<u8>(r8) = *G<u8>(t11 + 0x29);
            t17 = *G<u32>(t11 + 4);
            t18 = *G<u32>(t11 + 8);
            t19 = *G<u32>(t11 + 0xc);
            t20 = *G<u32>(t11 + 0x10);
            *G<u32>(r9) = t17;
            *G<u32>(r9 + 4) = t18;
            *G<u32>(r9 + 8) = t19;
            *G<u32>(r9 + 0xc) = t20;
            *G<u8>(r10) = *G<u8>(t11 + 0x2a);
            t22 = *G<u32>(t11 + 0x14);
            t23 = *G<u32>(t11 + 0x18);
            t24 = *G<u32>(t11 + 0x1c);
            t25 = *G<u32>(t11 + 0x20);
            *G<u32>(t14 + 0xc) = t25;
            *G<u32>(t14) = t22;
            *G<u32>(t14 + 4) = t23;
            *G<u32>(t14 + 8) = t24;
            r0 = t25;
            r1 = t22;
            r4 = t19;
            r2 = t23;
            r14 = 0;
            r3 = t14;
            r12 = t24;
        }
        return r0;
    }
    t26 = *G<u32>(r3);
    t28 = *G<u32>(*G<u32>(t26 + 0x9a4));
    if (t28 > r12) { *G<u32>(t26 + 0x9ac) = r12; }
    if (t28 > r12) { *G<u8>(t26 + 0x9b4) = r14; }
    t29 = (u32)sub_309A20(t26 + 0x9a0, ((t28 <= r12) ? 0xffffffff : r12));
    *G<u32>(t26 + 0x9b0) = t29;
    t31 = *G<u32>(t29);
    t32 = *G<u32>(fr + 0x44);
    *G<u32>(r11) = t31;
    *G<u8>(r5) = *G<u8>(t29 + 0x28);
    *G<u8>(r6) = *G<u8>(t29 + 0x29);
    t35 = *G<u32>(fr + 0x30);
    *G<u8>(t35) = *G<u8>(t29 + 0x2a);
    *G<u8>(r7) = *G<u8>(t29 + 0x2b);
    *G<u8>(r8) = *G<u8>(t29 + 0x2c);
    t39 = *G<u32>(t29 + 4);
    t40 = *G<u32>(t29 + 8);
    t41 = *G<u32>(t29 + 0xc);
    t42 = *G<u32>(t29 + 0x10);
    *G<u32>(r9) = t39;
    *G<u32>(r9 + 4) = t40;
    *G<u32>(r9 + 8) = t41;
    *G<u32>(r9 + 0xc) = t42;
    *G<u8>(r10) = *G<u8>(t29 + 0x2d);
    t44 = *G<u32>(t29 + 0x20);
    t45 = *G<u32>(t29 + 0x14);
    t46 = *G<u32>(t29 + 0x18);
    t47 = *G<u32>(t29 + 0x1c);
    *G<u32>(t32 + 0xc) = t44;
    *G<u32>(t32) = t45;
    *G<u32>(t32 + 4) = t46;
    *G<u32>(t32 + 8) = t47;
    return t44;
L_1c8ca8:
    t48 = *G<u32>(r3);
    t50 = *G<u32>(*G<u32>(t48 + 0x9c0));
    if (t50 > r12) { *G<u32>(t48 + 0x9c8) = r12; }
    if (t50 > r12) { *G<u8>(t48 + 0x9d0) = r14; }
    t51 = (u32)sub_309A20(t48 + 0x9bc, ((t50 <= r12) ? 0xffffffff : r12));
    *G<u32>(t48 + 0x9cc) = t51;
    *G<u32>(r11) = *G<u32>(t51);
    *G<u8>(r5) = *G<u8>(t51 + 0x18);
    *G<u8>(r6) = *G<u8>(t51 + 0x19);
    t56 = *G<u32>(fr + 0x30);
    *G<u8>(t56) = *G<u8>(t51 + 0x1a);
    *G<u8>(r7) = 0;
    *G<u8>(r8) = *G<u8>(t51 + 0x1b);
    t59 = *G<u32>(t51 + 0x10);
    t60 = *G<u32>(t51 + 4);
    t61 = *G<u32>(t51 + 8);
    t62 = *G<u32>(t51 + 0xc);
    *G<u32>(r9 + 0xc) = t59;
    *G<u32>(r9) = t60;
    *G<u32>(r9 + 4) = t61;
    *G<u32>(r9 + 8) = t62;
    *G<u8>(r10) = 0;
    return t59;
}

// 0x1c8d30: machine-generated draft
// not decompiled yet: sub_1C8AA0, sub_202094, sub_305994
EXTRA_RESULTS(0x1c8d30, 2)
GFUNC(0x1c8d30, u32, sub_1C8D30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(0x4e64a0);
    *G<u8>(t1 + 5) = 1;
    t2 = (u32)sub_305994(t1, 0x64, 0, 0, f0);
    t3 = (u32)sub_1C8AA0(r0, r1);
    t4 = xr.r1;
    r4 = r0;
    r5 = r1;
    r14 = 0;
    r2 = 0;
    r0 = t3;
    r1 = t4;
    if (t3 != 0) {
        return sub_202094(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    }
    return (xr.r1 = r1, r0);
}

// 0x1c8d78: machine-generated draft
// not decompiled yet: sub_2F22AC, sub_2FD268, sub_2FD27C, sub_2FD2E8, sub_2FD2FC, sub_2FD500
GFUNC(0x1c8d78, u32, sub_1C8D78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(168);   // 168 bytes of locals
    *G<u8>(fr + 4) = 0;
    *G<u8>(fr + 5) = 0;
    *G<u8>(fr + 6) = 0;
    *G<u8>(fr + 7) = 0;
    *G<u8>(fr + 8) = 0;
    *G<u8>(fr + 9) = 2;
    *G<u8>(fr + 0xa) = 5;
    *G<u8>(fr + 0xb) = 1;
    *G<u32>(fr + 0) = r1;
    t2 = (u32)sub_2F22AC(0, r1);
    r6 = r0;
    r5 = 0;
    r3 = 0;
    r12 = 5;
    r4 = r1;
    r7 = r2;
    r14 = 0;
    r0 = t2;
    r2 = 0;
    r1 = 0;
    if (t2 != 0) {
        t3 = (u32)sub_2FD2FC(fr + 0x1c);
        t4 = (u32)sub_2FD2E8(t3 + 0x28);
        t5 = (u32)sub_2FD27C(t4 - 0x34, r4, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u8>(fr + 4) = r5;
        t6 = (u32)sub_2FD268(fr + 0x18);
        *G<u8>(fr + 5) = t6;
        *G<u8>(fr + 6) = *G<u8>(fr + 0x74);
        t8 = *G<u8>(fr + 0x72);
        *G<u8>(fr + 7) = (t8 << 0x1b) >> 0x1e;
        *G<u8>(fr + 8) = t8 >> 5;
        t9 = *G<u8>(fr + 0x1b);
        *G<u8>(fr + 9) = t9;
        *G<u8>(fr + 0xa) = t8 & 7;
        t10 = *G<u8>(fr + 0x4c);
        *G<u8>(fr + 0xb) = t10;
        r0 = t10;
        r1 = t9;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
    t11 = (u32)sub_2FD500(r6, fr + 0, r7);
    return t11;
}

// 0x1c8e64: machine-generated draft
// not decompiled yet: sub_1C8AA0, sub_20213C, sub_2FD394, sub_305994, sub_3F8188
GFUNC(0x1c8e64, u32, sub_1C8E64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1c8e64{};
    t1 = (u32)sub_2FD394(r1, 0);
    t3 = (u32)sub_3F8188(*G<u16>(r1 + 0xde) & 0xff, t1, 0, 0, f0, f1, 0, 0, f2, f3);
    t5 = (u32)sub_305994(*G<u32>(0x4e64a0), t3, 0, 0, 0.0f);
    t6 = *G<u32>(0x4e64a0);
    *G<u8>(t6 + 5) = 0;
    cnd_1c8e64 = r2 == 0;
    r4 = r1;
    r5 = r0;
    r6 = r2;
    r7 = r3;
    r14 = 0;
    r8 = 0x4e64a0;
    r1 = 0;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    if (!(cnd_1c8e64)) {
        t7 = (u32)sub_1C8AA0(r5, r4);
        t8 = xr.r1;
        r1 = t8;
        r0 = t7;
        r2 = 0;
        r14 = 0;
        if (t7 == 0) {
            t9 = *G<u32>(r5);
            t10 = *G<u32>(t9);
            r0 = t9;
            r1 = t10;
            if ((t10 + 1) != 0) {
                t11 = *G<u32>(r0 + 0x10);
                r1 = t11;
                r0 = (((t11 + 1) == 0) ? (r0 + 0x10) : r0);
                if ((t11 + 1) != 0) {
                    t12 = *G<u32>(r0 + 0x20);
                    r1 = t12;
                    r0 = (((t12 + 1) == 0) ? (r0 + 0x20) : r0);
                    if ((t12 + 1) != 0) {
                        t13 = *G<u32>(r0 + 0x30);
                        r1 = t13;
                        r0 = (((t13 + 1) == 0) ? (r0 + 0x30) : r0);
                        if ((t13 + 1) != 0) {
                            t14 = *G<u32>(r0 + 0x40);
                            r1 = t14;
                            r0 = (((t14 + 1) == 0) ? (r0 + 0x40) : r0);
                            if ((t14 + 1) != 0) goto L_1c8f3c;
                        }
                    }
                }
            }
        }
        if (r0 != 0) {
            return sub_20213C(r0, r4, r6, r7, f0, 0.0f, 0, 0, f2, f3);
        }
    }
L_1c8f3c:
    return r0;
}

// 0x1c8f44: machine-generated draft
// not decompiled yet: sub_17D0DC, sub_17E030, sub_17E048, sub_17E060, sub_2CECEC, sub_2F1ED0
GFUNC(0x1c8f44, u32, sub_1C8F44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t14{}, t2{}, t3{}, t5{}, t7{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_17E048(*G<u32>(r0 + 4), r1);
    r4 = r0;
    r5 = r2;
    r6 = r1;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r1 = t2;
    r2 = 0;
    if ((s32)t2 >= (s32)0) {
        *G<u32>(fr + 0) = 0;
        t3 = (u32)sub_2F1ED0(r4, r1, r1, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t3;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if ((s32)t3 < (s32)0) {
            t5 = (u32)sub_17E060(*G<u32>(r4 + 4), r6);
            t7 = (u32)sub_17E048(*G<u32>(r4 + 4), r6);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)t7 < (s32)0) goto L_1c8fbc;
        }
        t9 = (u32)sub_17E030(*G<u32>(r4 + 4), r6);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t9;
        if ((s32)t9 >= (s32)0) goto L_1c8fc4;
    }
L_1c8fbc:
    r0 = 0;
L_1c8fc0:
    return r0;
L_1c8fc4:
    t10 = (u32)sub_2CECEC(0, r0, 2);
    r1 = 0;
    r2 = 0;
    r0 = t10;
    r3 = 0;
    r14 = 0;
    if (t10 == 0) goto L_1c8fc0;
    *G<u16>(r5 + 2) = *G<u16>(r0);
    *G<u16>(r5) = *G<u16>(r0 + 2);
    t14 = (u32)sub_17D0DC(*G<u32>(0x530640) + 0x44, 0xa, (u32)(u16)r6, 0);
    return 1;
}

// 0x1c9018: machine-generated draft
// not decompiled yet: sub_2CEB80, sub_2CEBC0, sub_2CECEC, sub_2F22AC, sub_2FD268, sub_2FD27C, sub_2FD2E8, sub_2FD2FC, sub_30A1DC, sub_31F940, sub_322B4C
GFUNC(0x1c9018, u32, sub_1C9018, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t44{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t57{}, t58{}, t6{}, t60{}, t7{}, t8{};
    u64 t40{}, t43{}, t53{}, t55{};
    bool cnd_1c9018{}, cnd_1c9218{}, cnd_1c9248{}, cnd_1c9394{}, fc_1c9370_ne{};
    const Frame fr(248, 32);   // 216 bytes of locals, 8 stack arguments
    *G<u32>(fr + 216) = a4;
    *G<u32>(fr + 220) = a5;
    *G<u32>(fr + 224) = a6;
    *G<u32>(fr + 228) = a7;
    *G<u32>(fr + 232) = a8;
    *G<u32>(fr + 236) = a9;
    *G<u32>(fr + 240) = a10;
    *G<u32>(fr + 244) = a11;
    *G<u32>(fr + 164) = r0;
    *G<u32>(fr + 168) = r1;
    *G<u32>(fr + 172) = r2;
    *G<u32>(fr + 176) = r3;
    t1 = *G<u32>(fr + 0xd8);
    t2 = *G<u32>(fr + 0xdc);
    cnd_1c9018 = ((s32)r2 <= (s32)0) || ((s32)t1 <= (s32)r3);
    r6 = r3;
    r9 = r2;
    r0 = t1;
    r5 = t2;
    r2 = fr + 0xd8;
    if (cnd_1c9018) goto L_1c92bc;
    *G<u32>(fr + 0x98) = ((((((r9 & 0xffffff00) & 0xffff00ff) | 0x200) & 0xff00ffff) | 0x50000) & 0xffffff) | 0x1000000;
    t4 = (u32)sub_2F22AC(0, (u32)(u16)r1);
    r8 = 0;
    r3 = 0;
    r0 = t4;
    r4 = (u32)(u16)r1;
    r2 = 0;
    r11 = 0x530640;
    r10 = (((r12 & 0xffffff00) & 0xffff00ff) & 0xff00ffff) & 0xffffff;
    r7 = 0xa;
    r14 = 0;
    r12 = 0;
    r1 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_2FD2FC(fr + 0x1c);
        t6 = (u32)sub_2FD2E8(t5 + 0x28);
        t7 = (u32)sub_2FD27C(t6 - 0x34, r4, 0, 0, f0, f1, 0, 0, f2, f3);
        t8 = (u32)sub_2FD268(fr + 0x18);
        t10 = ((((t8 << 8) & 0xff00) | (((r10 & 0xffffff00) | r7) & 0xffff00ff)) & 0xff00ffff) | (((u32)*G<u8>(fr + 0x74) << 0x10) & 0xff0000);
        t11 = *G<u8>(fr + 0x72);
        t12 = *G<u8>(fr + 0x1b);
        t13 = *G<u32>(fr + 0x98);
        t14 = *G<u8>(fr + 0x4c);
        t15 = ((((t13 & 0xffffff00) | (t11 >> 5)) & 0xffff00ff) | ((t12 << 8) & 0xff00)) & 0xff00ffff;
        *G<u32>(fr + 0x98) = ((t15 | (((t11 << 0x1d) >> 0xd) & 0xff0000)) & 0xffffff) | (t14 << 0x18);
        r0 = ((t15 | (((t11 << 0x1d) >> 0xd) & 0xff0000)) & 0xffffff) | (t14 << 0x18);
        r1 = t14;
        r2 = ((t11 << 0x1d) >> 0xd) & 0xff0000;
        r14 = 0;
        r3 = t12;
        r4 = (r10 & 0xffffff00) | r7;
        r10 = (t10 & 0xffffff) | (((t11 << 0x1b) >> 0x1e) << 0x18);
    }
    *G<u32>(fr + 0x18) = 2;
    *G<u32>(fr + 0) = fr + 0x94;
    *G<u32>(fr + 4) = r8;
    t17 = (u32)sub_2CEBC0(0, r9, 2, fr + 8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t18 = *G<u16>(fr + 0x94);
    t19 = *G<u16>(fr + 8);
    r0 = (t18 - t19) + 1;
    r1 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = (((t18 - t19) + 1) << 0x10) >> 0x10;
    if (((((t18 - t19) + 1) << 0x10) >> 0x10) == 0) goto L_1c92bc;
    *G<u32>(fr + 0x1c) = 0xffffffff;
    *G<u32>(fr + 0x20) = 0x3e8;
    *G<u32>(fr + 0x14) = 0;
    t20 = (u32)sub_31F940(r9 << 2, 0, 0, r3);
    *G<u32>(fr + 4) = t20;
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r4 = ((r9 <= 0) ? 0 : r4);
    if (r9 <= 0) goto L_1c93fc;
L_1c91f4:
    t21 = *G<u16>(fr + 8);
    r0 = 0;
    r4 = (u32)(u16)(t21 + r7);
    if ((s32)r6 > (s32)0) {
    L_1c920c:
        t22 = *G<u32>(r5 + (r0 << 2));
        r1 = t22;
        if (t22 == r4) goto L_1c9394;
        cnd_1c9218 = (s32)r6 > (s32)(u32)(u16)(r0 + 1);
        r0 = (u32)(u16)(r0 + 1);
        if (cnd_1c9218) goto L_1c920c;
    }
    t25 = (u32)sub_2CECEC(0, r4, *G<u32>(fr + 0x18));
    if (t25 != 0) { t26 = *G<u8>(t25 + 4); }
    r0 = ((t25 != 0) ? t26 : t25);
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t25;
    if ((t25 == 0) || (((t25 != 0) ? t26 : t25) == 0)) goto L_1c9394;
    t27 = *G<u8>(r8 + 6);
    cnd_1c9248 = (t27 != 0xff) && (((t27 != 0xff) ? (r10 >> 0x18) : r1) != t27);
    r0 = t27;
    r1 = ((t27 != 0xff) ? (r10 >> 0x18) : r1);
    if (cnd_1c9248) goto L_1c9394;
    t28 = *G<u8>(r8 + 7);
    r0 = t28;
    if (t28 != 0xff) {
        t29 = *G<u32>(fr + 0x98);
        r1 = t29 & 0xff;
        if ((t29 & 0xff) != r0) goto L_1c9394;
    }
    t30 = *G<u8>(r8 + 8);
    r0 = t30;
    if (t30 != 0xff) {
        t31 = *G<u32>(fr + 0x98);
        r1 = (t31 << 0x10) >> 0x18;
        if (r0 != ((t31 << 0x10) >> 0x18)) goto L_1c9394;
    }
    t32 = *G<u8>(r8 + 5);
    r0 = t32;
    r1 = (r10 << 8) >> 0x18;
    if ((t32 == 0xff) || (((r10 << 8) >> 0x18) == t32)) goto L_1c92d4;
    if (r0 == 0xc8) goto L_1c92c8;
    goto L_1c9394;
L_1c92bc:
    return 0;
L_1c92c8:
    if ((r1 != 0) && (r1 != 1)) goto L_1c9394;
L_1c92d4:
    t34 = (u32)sub_2CEB80(*G<u32>(0x530640) + 0x44, 0xa, r4);
    t35 = *G<u32>(fr + 0x20);
    if ((s32)t34 < (s32)t35) { *G<u32>(fr + 0x20) = t34; }
    if ((s32)t34 < (s32)t35) { *G<u32>(fr + 0x14) = (((s32)t34 < (s32)t35) ? 0 : t34); }
    r0 = (((s32)t34 < (s32)t35) ? 0 : t34);
    r2 = r4;
    r1 = t35;
    r3 = 0;
    r14 = 0;
    if ((s32)t34 <= (s32)t35) {
        t36 = *G<u8>(r8 + 9);
        r8 = t36;
        r0 = ((t36 == 0) ? 0 : r0);
        if (t36 != 0) {
            t37 = (u32)sub_30A1DC();
            *G<u32>(fr + 0x28) = r8;
            t38 = *G<u32>(t37);
            t39 = *G<u32>(t37 + 4);
            t40 = (u64)t38 * (u64)0x6c078965;
            t41 = (((t38 * 0x5d588b65) + ((t39 * 0x6c078965) + (u32)(t40 >> 32))) + 0) + ((((u32)t40 + 0x269ec3) < (u32)t40) ? 1 : 0);
            *G<u32>(t37 + 4) = t41;
            *G<u32>(t37) = (u32)t40 + 0x269ec3;
            t43 = (u64)t41 * (u64)*G<u32>(fr + 0x28);
            r0 = (u32)(t43 >> 32);
            r14 = 0x269ec3;
            r1 = (u32)t43;
            r3 = t39;
            r2 = (u32)t40 + 0x269ec3;
            r12 = 0x5d588b65;
            r8 = (u32)t40;
            r11 = (u32)(t40 >> 32);
        }
        t44 = *G<u32>(fr + 0x1c);
        fc_1c9370_ne = r0 != t44;
        r1 = t44;
        if ((s32)r0 > (s32)t44) {
            *G<u32>(fr + 0x1c) = r0;
            *G<u32>(*G<u32>(fr + 4)) = r4;
            r0 = 1;
        } else {
            if (fc_1c9370_ne) goto L_1c9394;
            *G<u32>(fr + 0x1c) = r0;
            t46 = *G<u32>(fr + 4);
            t47 = *G<u32>(fr + 0x14);
            *G<u32>(t46 + (t47 << 2)) = r4;
            r0 = *G<u32>(fr + 0x14) + 1;
            r1 = t47;
        }
        *G<u32>(fr + 0x14) = r0;
    }
L_1c9394:
    cnd_1c9394 = (u32)(u16)(r7 + 1) < r9;
    r0 = r7 + 1;
    r7 = (u32)(u16)(r7 + 1);
    if (cnd_1c9394) goto L_1c91f4;
    t49 = *G<u32>(fr + 0x14);
    r0 = t49;
    r4 = 0;
    if ((s32)t49 > (s32)0) {
        t50 = (u32)sub_30A1DC();
        t51 = *G<u32>(t50);
        t52 = *G<u32>(t50 + 4);
        t53 = (u64)t51 * (u64)0x6c078965;
        t54 = (((t51 * 0x5d588b65) + ((t52 * 0x6c078965) + (u32)(t53 >> 32))) + 0) + ((((u32)t53 + 0x269ec3) < (u32)t53) ? 1 : 0);
        *G<u32>(t50) = (u32)t53 + 0x269ec3;
        *G<u32>(t50 + 4) = t54;
        t55 = (u64)t54 * (u64)r0;
        t57 = *G<u32>(*G<u32>(fr + 4) + ((u32)(t55 >> 32) << 2));
        t58 = *G<u32>(fr + 0xe0);
        *G<u32>(t58) = t57;
        r4 = 1;
        r0 = t58;
        r14 = 0;
        r12 = (t52 * 0x6c078965) + (u32)(t53 >> 32);
        r2 = t54;
        r5 = t52;
        r3 = 0x269ec3;
        r1 = t57;
        r6 = (u32)(t53 >> 32);
    }
L_1c93fc:
    t60 = (u32)sub_322B4C(*G<u32>(fr + 4), 0, 0, r3);
    return r4;
}

// 0x1c9420: machine-generated draft
// not decompiled yet: sub_17E00C, sub_2CEB80, sub_2CEBC0, sub_2CECEC, sub_30A1DC, sub_31F940, sub_321E1C, sub_322B4C
GFUNC(0x1c9420, u32, sub_1C9420, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t53{}, t55{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t71{}, t73{}, t74{}, t76{}, t8{}, t9{};
    u64 t20{}, t22{}, t34{}, t36{}, t52{}, t54{};
    bool cnd_1c94f0{}, cnd_1c95dc{}, cnd_1c96f8{}, cnd_1c970c{}, cnd_1c9770{}, cnd_1c97a4{}, fc_1c95b8_ne{};
    const Frame fr(128, 16);   // 112 bytes of locals, 4 stack arguments
    *G<u32>(fr + 112) = a4;
    *G<u32>(fr + 116) = a5;
    *G<u32>(fr + 120) = a6;
    *G<u32>(fr + 124) = a7;
    if (((s32)r1 <= (s32)0) || ((s32)r3 <= (s32)r2)) return ((((s32)r1 <= (s32)0) || ((s32)r3 <= (s32)r2)) ? 0 : r0);
    r0 = ((((s32)r1 <= (s32)0) || ((s32)r3 <= (s32)r2)) ? 0 : r0);
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0xc) = 2;
    *G<u32>(fr + 0) = fr + 0x28;
    t1 = *G<u32>(fr + 0x74);
    t2 = (u32)sub_2CEBC0(0, r1, 2, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t3 = *G<u16>(fr + 0x28);
    t4 = *G<u16>(fr + 0x10);
    *G<u32>(fr + 0x1c) = (((t3 - t4) + 1) << 0x10) >> 0x10;
    r8 = r0;
    r5 = r2;
    r3 = 0;
    r6 = t1;
    r1 = t4;
    r14 = 0;
    r2 = 0;
    r0 = (((t3 - t4) + 1) << 0x10) >> 0x10;
    if (((((t3 - t4) + 1) << 0x10) >> 0x10) != 0) {
        *G<u32>(fr + 0x14) = 0xffffffff;
        *G<u32>(fr + 0x20) = 0x3e8;
        *G<u32>(fr + 0) = 0;
        t6 = (u32)sub_31F940(*G<u32>(fr + 0x1c) << 2, 0, 0, r3);
        *G<u32>(fr + 8) = t6;
        t7 = *G<u32>(fr + 0x1c);
        r0 = ((t7 <= 0) ? 0 : t7);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = 0;
        if (t7 <= 0) goto L_1c9740;
    L_1c94cc:
        t8 = *G<u16>(fr + 0x10);
        r0 = 0;
        r4 = (u32)(u16)(t8 + r7);
        if ((s32)r5 > (s32)0) {
        L_1c94e4:
            t9 = *G<u32>(r6 + (r0 << 2));
            r1 = t9;
            if (t9 == r4) goto L_1c95dc;
            cnd_1c94f0 = (s32)r5 > (s32)(u32)(u16)(r0 + 1);
            r0 = (u32)(u16)(r0 + 1);
            if (cnd_1c94f0) goto L_1c94e4;
        }
        t11 = (u32)sub_2CECEC(0, r4, *G<u32>(fr + 0xc));
        if (t11 != 0) { t12 = *G<u8>(t11 + 4); }
        r2 = 0;
        r1 = 0;
        r0 = ((t11 != 0) ? t12 : t11);
        r3 = 0;
        r14 = 0;
        r9 = t11;
        if (!((t11 == 0) || (((t11 != 0) ? t12 : t11) == 0))) {
            t14 = (u32)sub_2CEB80(*G<u32>(0x530640) + 0x44, 0xa, r4);
            t15 = *G<u32>(fr + 0x20);
            if ((s32)t14 < (s32)t15) { *G<u32>(fr + 0x20) = t14; }
            if ((s32)t14 < (s32)t15) { *G<u32>(fr + 0) = (((s32)t14 < (s32)t15) ? 0 : t14); }
            r0 = (((s32)t14 < (s32)t15) ? 0 : t14);
            r2 = r4;
            r1 = t15;
            r3 = 0;
            r14 = 0;
            if ((s32)t14 <= (s32)t15) {
                t16 = *G<u8>(r9 + 9);
                r9 = t16;
                r0 = ((t16 == 0) ? 0 : r0);
                if (t16 != 0) {
                    t17 = (u32)sub_30A1DC();
                    t18 = *G<u32>(t17);
                    t19 = *G<u32>(t17 + 4);
                    t20 = (u64)t18 * (u64)0x6c078965;
                    t21 = (((t18 * 0x5d588b65) + ((t19 * 0x6c078965) + (u32)(t20 >> 32))) + 0) + ((((u32)t20 + 0x269ec3) < (u32)t20) ? 1 : 0);
                    *G<u32>(t17 + 4) = t21;
                    *G<u32>(t17) = (u32)t20 + 0x269ec3;
                    t22 = (u64)t21 * (u64)r9;
                    r0 = (u32)(t22 >> 32);
                    r14 = r9;
                    r1 = (u32)t22;
                    r3 = t19;
                    r2 = (u32)t20 + 0x269ec3;
                    r12 = 0x5d588b65;
                    r11 = 0x269ec3;
                    r10 = (u32)(t20 >> 32);
                    r9 = (u32)t20;
                }
                t23 = *G<u32>(fr + 0x14);
                fc_1c95b8_ne = r0 != t23;
                r1 = t23;
                if ((s32)r0 > (s32)t23) {
                    *G<u32>(fr + 0x14) = r0;
                    *G<u32>(*G<u32>(fr + 8)) = r4;
                    r0 = 1;
                } else {
                    if (fc_1c95b8_ne) goto L_1c95dc;
                    *G<u32>(fr + 0x14) = r0;
                    t25 = *G<u32>(fr + 8);
                    t26 = *G<u32>(fr + 0);
                    *G<u32>(t25 + (t26 << 2)) = r4;
                    r0 = *G<u32>(fr + 0) + 1;
                    r1 = t26;
                }
                *G<u32>(fr + 0) = r0;
            }
        }
    L_1c95dc:
        t28 = *G<u32>(fr + 0x1c);
        cnd_1c95dc = (u32)(u16)(r7 + 1) < t28;
        r0 = t28;
        r7 = (u32)(u16)(r7 + 1);
        if (cnd_1c95dc) goto L_1c94cc;
        t29 = *G<u32>(fr + 0);
        *G<u32>(fr + 0x44) = 0;
        r0 = 0;
        if ((s32)t29 <= (s32)0) goto L_1c97c8;
        t30 = *G<u32>(fr + 0);
        t31 = (u32)sub_30A1DC();
        t32 = *G<u32>(t31);
        t33 = *G<u32>(t31 + 4);
        t34 = (u64)t32 * (u64)0x6c078965;
        t35 = (((t32 * 0x5d588b65) + ((t33 * 0x6c078965) + (u32)(t34 >> 32))) + 0) + ((((u32)t34 + 0x269ec3) < (u32)t34) ? 1 : 0);
        *G<u32>(t31 + 4) = t35;
        *G<u32>(t31) = (u32)t34 + 0x269ec3;
        t36 = (u64)t35 * (u64)t30;
        *G<u32>(fr + 0x2c) = (u32)(t36 >> 32);
        *G<u32>(fr + 4) = 0;
        r9 = t30;
        r0 = 0;
        r14 = 0;
        r2 = (u32)t34 + 0x269ec3;
        r1 = (u32)t36;
        r3 = t33;
        r12 = 0x5d588b65;
        r7 = 0x269ec3;
        r4 = (u32)t34;
        r6 = (u32)(t34 >> 32);
    L_1c9648:
        t37 = *G<u32>(fr + 0x2c);
        t38 = *G<u32>(fr + 4);
        t40 = (u32)sub_321E1C(t37 + t38, *G<u32>(fr + 0));
        t41 = xr.r1;
        t42 = *G<u32>(fr + 8);
        t43 = *G<u32>(fr + 0xc);
        t44 = *G<u32>(t42 + (t41 << 2));
        *G<u32>(fr + 0x14) = t44;
        t45 = (u32)sub_2CECEC(0, t44, t43);
        t46 = *G<u32>(r8 + 4);
        t47 = *G<u32>(fr + 0x70);
        t48 = *G<u32>(t46 + 0x318);
        t49 = (u32)sub_30A1DC();
        t50 = *G<u32>(t49);
        t51 = *G<u32>(t49 + 4);
        t52 = (u64)t50 * (u64)0x6c078965;
        t53 = (((t50 * 0x5d588b65) + ((t51 * 0x6c078965) + (u32)(t52 >> 32))) + 0) + ((((u32)t52 + 0x269ec3) < (u32)t52) ? 1 : 0);
        *G<u32>(t49 + 4) = t53;
        *G<u32>(t49) = (u32)t52 + 0x269ec3;
        t54 = (u64)t53 * (u64)t48;
        r0 = (u32)t54;
        r1 = t53;
        r2 = (u32)t52 + 0x269ec3;
        r3 = t51;
        r12 = 0x5d588b65;
        r14 = 0;
        r7 = t45;
        r4 = t47;
        r10 = t48;
        r11 = 0x269ec3;
        r6 = 0;
        r9 = (u32)(t54 >> 32);
        if ((s32)t48 <= (s32)0) goto L_1c97b0;
    L_1c96c8:
        t55 = (u32)sub_321E1C(r9 + r6, r10);
        t56 = xr.r1;
        t58 = (u32)sub_17E00C(*G<u32>(r8 + 4), t56);
        t59 = *G<u8>(r7 + 6);
        if (t59 != 0xff) { t60 = *G<u8>(t58 + 7); }
        r0 = t59;
        r1 = ((t59 != 0xff) ? t60 : t56);
        r2 = 0;
        r3 = t58;
        r14 = 0;
        if ((t59 != 0xff) && (((t59 != 0xff) ? t60 : t56) != t59)) goto L_1c97a4;
        t61 = *G<u8>(r7 + 7);
        if (t61 != 0xff) { t62 = *G<u8>(r3 + 8); }
        cnd_1c96f8 = (t61 != 0xff) && (((t61 != 0xff) ? t62 : r1) != t61);
        r0 = t61;
        r1 = ((t61 != 0xff) ? t62 : r1);
        if (cnd_1c96f8) goto L_1c97a4;
        t63 = *G<u8>(r7 + 8);
        if (t63 != 0xff) { t64 = *G<u8>(r3 + 9); }
        cnd_1c970c = (t63 != 0xff) && (t63 != ((t63 != 0xff) ? t64 : r1));
        r0 = t63;
        r1 = ((t63 != 0xff) ? t64 : r1);
        if (cnd_1c970c) goto L_1c97a4;
        t65 = *G<u8>(r7 + 5);
        t66 = *G<u8>(r3 + 6);
        r0 = t65;
        r1 = t66;
        if ((t65 == 0xff) || (t66 == t65)) goto L_1c9754;
        if (r0 != 0xc8) goto L_1c97a4;
        goto L_1c9748;
    L_1c9740:
        *G<u32>(fr + 0x44) = r0;
        goto L_1c97c8;
    L_1c9748:
        if ((r1 != 0) && (r1 != 1)) goto L_1c97a4;
    L_1c9754:
        if ((s32)r5 > (s32)0) { t67 = *G<u32>(r3); }
        r1 = (((s32)r5 > (s32)0) ? t67 : r1);
        r0 = 0;
        if ((s32)r5 > (s32)0) {
        L_1c9764:
            t68 = *G<u32>(r4 + (r0 << 2));
            r2 = t68;
            if (r1 == t68) goto L_1c97a4;
            cnd_1c9770 = (s32)r5 > (s32)(r0 + 1);
            r0 = r0 + 1;
            if (cnd_1c9770) goto L_1c9764;
        }
        t69 = *G<u32>(r3);
        r0 = t69;
        if ((s32)t69 < (s32)0) goto L_1c97b0;
        *G<u32>(*G<u32>(fr + 0x78)) = r0;
        t71 = *G<u32>(fr + 0x7c);
        *G<u32>(t71) = *G<u32>(fr + 0x14);
        r1 = t71;
        r0 = 1;
        goto L_1c9740;
    L_1c97a4:
        cnd_1c97a4 = (s32)(r6 + 1) < (s32)r10;
        r6 = r6 + 1;
        if (cnd_1c97a4) goto L_1c96c8;
    L_1c97b0:
        t73 = *G<u32>(fr + 4);
        t74 = *G<u32>(fr + 0);
        *G<u32>(fr + 4) = t73 + 1;
        r0 = t73 + 1;
        r1 = t74;
        if ((s32)(t73 + 1) < (s32)t74) goto L_1c9648;
    L_1c97c8:
        t76 = (u32)sub_322B4C(*G<u32>(fr + 8), 0, 0, r3);
        r0 = *G<u32>(fr + 0x44);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1c97ec: machine-generated draft
// not decompiled yet: sub_17E244, sub_31F1A0, sub_31F940, sub_320C24
GFUNC(0x1c97ec, u32, sub_1C97EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    t1 = (u32)sub_31F940(0x50, 0, 0, r3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_31F1A0(r0, 0x202378, 0x10, 5);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t2;
        r14 = 0;
    }
    *G<u32>(r4) = r0;
    t3 = (u32)sub_320C24(0x328, 0, 0, r3);
    if (t3 != 0) { t5 = (u32)sub_17E244(t3); }
    *G<u32>(r4 + 4) = ((t3 != 0) ? t5 : t3);
    return r4;
}

// 0x1c9844: machine-generated draft
// not decompiled yet: sub_17E2F4, sub_321AB0, sub_322B4C
GFUNC(0x1c9844, u32, sub_1C9844, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_17E2F4(r0, 0, 0, r3);
        t3 = (u32)sub_321AB0(t2, 0, 0, 0);
        t4 = xr.r1;
        *G<u32>(r4 + 4) = r5;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u32>(r4);
    r0 = t5;
    if (t5 != 0) {
        t6 = (u32)sub_322B4C(r0, 0, 0, r3);
        *G<u32>(r4) = r5;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}
