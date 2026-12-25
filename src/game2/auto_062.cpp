// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x2f2ab0: machine-generated draft
// not decompiled yet: sub_2FE4A8
GFUNC(0x2f2ab0, u32, sub_2F2AB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_2FE4A8(*G<u32>(r0 + 4), r1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
}

// 0x2f2acc: machine-generated draft
GFUNC(0x2f2acc, u32, sub_2F2ACC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u8>(*G<u32>(r0 + 4) + 0xdc) & 2) >> 1;
}

// 0x2f2ae0: machine-generated draft
// not decompiled yet: sub_2F2EF8
GFUNC(0x2f2ae0, u32, sub_2F2AE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{};
    u32 t1{}, t2{}, t3{};
    float t4{}, t5{}, t6{}, t7{}, t8{};
    *G<float>(r0) = 0.0f;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 1.0f;
    t1 = *G<u32>(r1 + 0x10);
    t2 = *G<u32>(t1 + 0x10);
    r4 = r0;
    f0 = 0.0f;
    f1 = 1.0f;
    r5 = t1;
    r0 = t2;
    if ((t2 & 8) != 0) {
        t3 = (u32)sub_2F2EF8(r5 + 0x2c, r5 + 0x38, r2, r3);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = *G<float>(r5 + 0x30);
    t5 = *G<float>(r4 + 8);
    t6 = *G<float>(r4);
    t7 = subf_30E9EC(0, 0, 0, 0, (t4 + 3.1415927410125732f) * 40.7436637878418f, 40.7436637878418f);
    t8 = subf_31ECA0(0, 0, 0, 0, (t4 + 3.1415927410125732f) * 40.7436637878418f, 0.0f, 0, 0, 0.0f);
    *G<float>(r4 + 8) = (t7 * t5) - t8 * t6;
    *G<float>(r4) = (t8 * t5) + t7 * t6;
    return 0;
}

// 0x2f2b7c: machine-generated draft
// not decompiled yet: sub_2ED7F8
GFUNC(0x2f2b7c, u32, sub_2F2B7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2ED7F8(r0, 0, 0, r3);
    *G<u8>(*G<u32>(0x5361e4) + 0x31) = 1;
    return 1;
}

// 0x2f2b90: machine-generated draft
GFUNC(0x2f2b90, u32, sub_2F2B90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(*G<u32>(0x5361e4) + 0x31) = r0;
    return r0;
}

// 0x2f2ba4: machine-generated draft
// not decompiled yet: sub_2D484C, sub_2ED7F8, sub_2ED908, sub_2F5278, sub_2FD338, sub_30616C, sub_30663C, sub_3084E0
GFUNC(0x2f2ba4, u32, sub_2F2BA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2f2bf4{};
    const Frame fr(24);   // 24 bytes of locals
    r2 = ((r1 != 0xa8654391) ? 0x9a1da1b : 0xa8654391);
    if (!((r1 != 0xa8654391) && (r1 != ((r1 != 0xa8654391) ? 0x9a1da1b : 0xa8654391)))) {
        t1 = (u32)sub_3084E0();
        r5 = r0;
        r4 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = ((t1 > 0) ? 0x530640 : r6);
        r0 = t1;
        if (t1 > 0) {
        L_2f2bd4:
            t3 = (u32)sub_30663C(*G<u32>(r6) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t3;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t3 == 0) goto L_2f2c14;
            t4 = (u32)sub_3084E0();
            cnd_2f2bf4 = t4 > ((r4 + 1) & 0xff);
            r0 = t4;
            r4 = (r4 + 1) & 0xff;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (cnd_2f2bf4) goto L_2f2bd4;
        }
    }
    return 1;
L_2f2c14:
    t5 = (u32)sub_2ED908(r5, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    t6 = (u32)sub_30616C(0);
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 0.20000000298023224f;
    if (t6 == 0) goto L_2f2c78;
    t7 = (u32)sub_2FD338(0x218f, r1, r2, r3, f0, f1);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2f2c48:
    *G<u32>(fr + 0) = 0;
    t8 = (u32)sub_2F5278(0x2194, 0, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
    t9 = (u32)sub_2ED7F8(r5, 0, 0, 0);
    return t8;
L_2f2c78:
    t10 = (u32)sub_2FD338(0x218e, r1, r2, r3, f0, f1);
    t11 = (u32)sub_2D484C(0, 1);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2f2c48;
}

// 0x2f2cb4: machine-generated draft
// not decompiled yet: sub_2DF0A4
GFUNC(0x2f2cb4, u32, sub_2F2CB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{}, t6{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(r0 + 0xf0);
    *G<u32>(fr + 0) = *G<u32>(t1 + 0x10) + 0x14;
    t3 = *G<u32>(t1 + 0x78);
    t4 = *G<u32>(t1 + 0x7c);
    t6 = (u32)sub_2DF0A4(0, t3, t4, *G<u32>(t1 + 0x80), 0.0f, 0.0f, *G<u32>(fr + 0));
    return t6;
}

// 0x2f2cbc: machine-generated draft
// not decompiled yet: sub_2DF0A4
GFUNC(0x2f2cbc, u32, sub_2F2CBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t5{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = *G<u32>(r1 + 0x10) + 0x14;
    t2 = *G<u32>(r1 + 0x78);
    t3 = *G<u32>(r1 + 0x7c);
    t5 = (u32)sub_2DF0A4(0, t2, t3, *G<u32>(r1 + 0x80), 0.0f, 0.0f, *G<u32>(fr + 0));
    return t5;
}

// 0x2f2cdc: machine-generated draft
// not decompiled yet: sub_311454
GFUNC(0x2f2cdc, u32, sub_2F2CDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f16{}, f17{};
    u32 t18{}, t19{}, t20{}, t23{}, t7{};
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t17{}, t3{}, t5{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<float>(r0 + 0x28);
    *G<float>(fr + 0xc) = t1 - *G<float>(r0 + 0x1c);
    t3 = *G<float>(r0 + 0x2c);
    *G<float>(fr + 0x10) = t3 - *G<float>(r0 + 0x20);
    t5 = *G<float>(r0 + 0x30);
    *G<float>(fr + 0x14) = t5 - *G<float>(r0 + 0x24);
    t7 = (u32)sub_311454(fr + 0xc);
    t8 = *G<float>(r0 + 0x34);
    t9 = *G<float>(fr + 0xc);
    t10 = *G<float>(r0 + 0x38);
    t11 = *G<float>(fr + 0x10);
    t12 = *G<float>(r0 + 0x3c);
    t13 = *G<float>(fr + 0x14);
    *G<float>(fr + 0) = t8 - (((t8 * t9) + t10 * t11) + t12 * t13) * t9;
    *G<float>(fr + 4) = t10 - (((t8 * t9) + t10 * t11) + t12 * t13) * t11;
    *G<float>(fr + 8) = t12 - (((t8 * t9) + t10 * t11) + t12 * t13) * t13;
    r4 = r0;
    f0 = t8 - (((t8 * t9) + t10 * t11) + t12 * t13) * t9;
    f1 = t10 - (((t8 * t9) + t10 * t11) + t12 * t13) * t11;
    r1 = 0x3727c5ac;
    r2 = fr + 0;
    r14 = 0;
    f2 = t12 - (((t8 * t9) + t10 * t11) + t12 * t13) * t13;
    f3 = ((t8 * t9) + t10 * t11) + t12 * t13;
    f4 = t9;
    f5 = t13;
    f6 = t11;
    f17 = 1.0f;
    f16 = 0.0f;
    r0 = f2u((t8 - (((t8 * t9) + t10 * t11) + t12 * t13) * t9));
    if ((s32)f2u((t8 - (((t8 * t9) + t10 * t11) + t12 * t13) * t9)) < (s32)0x3727c5ac) {
        r3 = f2u(f0);
        r0 = r1 | (r1 << 0x1a);
        if (f2u(f0) < (r1 | (r1 << 0x1a))) {
            r3 = f2u(f1);
            if ((s32)f2u(f1) < (s32)r1) {
                r3 = f2u(f1);
                if (f2u(f1) < r0) {
                    r3 = f2u(f2);
                    if ((s32)f2u(f2) < (s32)r1) {
                        r1 = f2u(f2);
                        if (f2u(f2) < r0) goto L_2f2df4;
                    }
                }
            }
        }
    }
    t14 = subf_31548C(r2);
    *G<float>(fr + 0) = *G<float>(fr + 0) * (f17 / (!(t14 <= f16) ? sqrtf(t14) : f16));
    *G<float>(fr + 4) = *G<float>(fr + 4) * (f17 / (!(t14 <= f16) ? sqrtf(t14) : f16));
    t17 = *G<float>(fr + 8);
    *G<float>(fr + 8) = t17 * (f17 / (!(t14 <= f16) ? sqrtf(t14) : f16));
    r0 = 0;
    r14 = 0;
    f0 = t17 * (f17 / (!(t14 <= f16) ? sqrtf(t14) : f16));
    f1 = t17;
    f16 = (!(t14 <= f16) ? sqrtf(t14) : f16);
    goto L_2f2e38;
L_2f2df4:
    t18 = !(fabsf(f6) > fabsf(f5)) || (!(fabsf(f6) > fabsf(f5)) || !(fabsf(f6) > fabsf(f4)));
    if (t18 != 0) { *G<float>(fr + 0) = f16; }
    if (t18 != 0) { *G<float>(fr + 4) = f17; }
    t19 = !(fabsf(f6) > fabsf(f5)) || (!(fabsf(f6) > fabsf(f5)) || !(fabsf(f6) > fabsf(f4)));
    if (t19 != 0) { *G<float>(fr + 8) = f16; }
    t20 = !(fabsf(f6) > fabsf(f5)) || (!(fabsf(f6) > fabsf(f5)) || !(fabsf(f6) > fabsf(f4)));
    f0 = fabsf(f6);
    f2 = fabsf(f5);
    f1 = fabsf(f4);
    if (t20 == 0) {
        *G<float>(fr + 0) = f16;
        *G<float>(fr + 4) = f16;
        *G<float>(fr + 8) = ((f5 > f16) ? -1.0f : f17);
        r0 = fr + 4;
        f0 = f16;
        f17 = ((f5 > f16) ? -1.0f : f17);
    }
L_2f2e38:
    *G<u32>(r4 + 0x34) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x38) = *G<u32>(fr + 4);
    t23 = *G<u32>(fr + 8);
    *G<u32>(r4 + 0x3c) = t23;
    return t23;
}

// 0x2f2e6c: machine-generated draft
// not decompiled yet: sub_2F2E6C
GFUNC(0x2f2e6c, u32, sub_2F2E6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t8{};
    bool cnd_2f2ea0{};
    t1 = *G<u32>(r0 + 0x18);
    t2 = *G<u32>(r0 + 0x1c);
    r6 = r0;
    r4 = t1;
    r5 = t2;
    r7 = ((t1 != t2) ? 0 : r7);
    if (t1 != t2) {
    L_2f2e84:
        t3 = *G<u32>(r4);
        r0 = t3;
        if (t3 != 0) {
            *G<u32>(r0 + 0xc) = r7;
            t5 = (u32)sub_2F2E6C(*G<u32>(r4), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4) = r7;
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_2f2ea0 = (r4 + 4) != r5;
        r4 = r4 + 4;
        if (cnd_2f2ea0) goto L_2f2e84;
    }
    t8 = vcall(r6, 0, *G<u32>(*G<u32>(r6)), r2, r3);
    return vcall(*G<u32>(r6 + 4), 3, r6, 0, 0);
}

// 0x2f2ed4: machine-generated draft
EXTRA_RESULTS(0x2f2ed4, 2)
GFUNC(0x2f2ed4, u32, sub_2F2ED4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    *G<u32>(r0) = *G<u32>(0x54cad0);
    *G<u32>(0x54cad0) = r0;
    t2 = *G<u32>(0x54cad8);
    *G<u32>(0x54cad8) = t2 - 1;
    return (xr.r1 = 0x54cac8, t2 - 1);
}

// 0x2f2ef8: machine-generated draft
GFUNC(0x2f2ef8, u32, sub_2F2EF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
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
        t7 = subf_30F248(0, 0, 0, 0, t5, *G<float>(r4 + 0xc), 0, 0, 0.0f, f3);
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
            t10 = subf_30F248(0, 0, 0, 0, t8, *G<float>(r4 + 0xc), 0, 0, 0.0f, f3);
            *G<float>(r5 + 4) = (t10 * f18) * f17;
            *G<float>(r5 + 8) = -1.5707963705062866f;
            f0 = (t10 * f18) * f17;
            f1 = -1.5707963705062866f;
            r0 = r5 + 4;
            r1 = 0;
            r14 = 0;
        } else {
            t11 = subf_30F248(0, 0, 0, 0, ((f1 * f3) - f2 * f0) * f17, ((f3 * f3) - f0 * f0) + ((f2 * f2) - f1 * f1), 0, 0, 0.0f, f3);
            *G<float>(r5) = t11 * f18;
            t12 = *G<float>(r4 + 4);
            t13 = *G<float>(r4);
            t14 = *G<float>(r4 + 8);
            t16 = subf_30F248(0, 0, 0, 0, ((t12 * *G<float>(r4 + 0xc)) - t13 * t14) * f17, ((f3 * f3) - f0 * f0) - ((f2 * f2) - f1 * f1), 0, 0, 0.0f, t14);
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
                    t17 = subf_30F110(0, r1, r2, r3, f0, 0.0f, 0, 0, f2, f3);
                    r0 = 0;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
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

// 0x2f3050: machine-generated draft
GFUNC(0x2f3050, u32, sub_2F3050, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r2);
    t2 = *G<float>(r2 + 4);
    t3 = *G<float>(r2 + 8);
    t4 = *G<float>(r2 + 0xc);
    t5 = *G<float>(r2 + 0x10);
    t6 = *G<float>(r2 + 0x14);
    t7 = *G<float>(r2 + 0x18);
    t8 = *G<float>(r2 + 0x1c);
    t9 = *G<float>(r2 + 0x20);
    t10 = *G<float>(r2 + 0x24);
    t11 = *G<float>(r2 + 0x28);
    t12 = *G<float>(r2 + 0x2c);
    t13 = *G<float>(r1);
    t14 = *G<float>(r1 + 4);
    t15 = *G<float>(r1 + 8);
    *G<float>(r0) = t1 * t13;
    *G<float>(r0 + 4) = t2 * t13;
    *G<float>(r0 + 8) = t3 * t13;
    *G<float>(r0 + 0xc) = t4 * t13;
    *G<float>(r0 + 0x10) = t5 * t14;
    *G<float>(r0 + 0x14) = t6 * t14;
    *G<float>(r0 + 0x18) = t7 * t14;
    *G<float>(r0 + 0x1c) = t8 * t14;
    *G<float>(r0 + 0x20) = t9 * t15;
    *G<float>(r0 + 0x24) = t10 * t15;
    *G<float>(r0 + 0x28) = t11 * t15;
    *G<float>(r0 + 0x2c) = t12 * t15;
    return r0;
}

// 0x2f3090: machine-generated draft
// not decompiled yet: sub_1453CC, sub_2F3090
GFUNC(0x2f3090, u32, sub_2F3090, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t11{}, t12{}, t13{}, t16{}, t17{}, t18{}, t20{}, t21{}, t23{}, t3{}, t5{}, t6{}, t7{}, t8{};
    float t14{}, t15{}, t19{}, t24{}, t25{}, t26{};
    bool cnd_2f3100{}, cnd_2f3150{};
    r7 = r0;
    r6 = r1;
    r0 = r1;
    if (r1 != 0) {
        t3 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, f0, f1);
        t25 = xr.s1;
        t24 = xr.s0;
        r1 = 0x54d7a8;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t24;
        f1 = t25;
        r5 = ((t3 == 0x54d7a8) ? r6 : r5);
        r4 = ((t3 == 0x54d7a8) ? 0x54d7a8 : r4);
        if (t3 == 0x54d7a8) {
            t5 = *G<u32>(*G<u32>(r5) + 8);
            t6 = fcall(t5, r6, t5, r2, r3);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_2f30d8:
            if (r0 != r4) {
                t7 = *G<u32>(r0);
                r0 = t7;
                if (t7 != 0) goto L_2f30d8;
                r5 = 0;
            }
            t8 = *G<u32>(r5 + 0x224);
            r4 = 0;
            r0 = t8;
            if ((s32)t8 > (s32)0) {
            L_2f3100:
                t11 = (u32)sub_1453CC(0, *G<u32>(*G<u32>(r5 + 0x22c) + (r4 << 2)));
                t12 = *G<u32>(r5 + 0x224);
                cnd_2f3100 = (s32)t12 > (s32)(r4 + 1);
                r0 = t12;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = r4 + 1;
                if (cnd_2f3100) goto L_2f3100;
            }
            t13 = *G<u32>(r5 + 0x26c);
            t14 = *G<float>(r5 + 0x260);
            t15 = *G<float>(r5 + 0x264);
            t16 = *G<u32>(r5 + 0x268);
            t17 = fcallx(t16, t13, t16, r2, r3, t14, t15, 0, 0, 0.0f);
            t26 = xr.s1;
            t19 = xr.s0;
            t18 = *G<u32>(r5 + 0x254);
            *G<float>(r5 + 0x254) = t19;
            *G<u32>(r5 + 0x258) = t18;
            r1 = 0;
            r0 = t18;
            f0 = t19;
            f1 = t26;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t20 = *G<u32>(r6 + 0x18);
    t21 = *G<u32>(r6 + 0x1c);
    r4 = t20;
    r5 = t21;
    if (t20 != t21) {
    L_2f3150:
        t23 = (u32)sub_2F3090(r7, *G<u32>(r4), r2, r3, f0, f1);
        cnd_2f3150 = (r4 + 4) != r5;
        r1 = 0;
        r0 = t23;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 4;
        if (cnd_2f3150) goto L_2f3150;
    }
    return r0;
}

// 0x2f3178: machine-generated draft
GFUNC(0x2f3178, u32, sub_2F3178, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r1 + 0xc);
    t5 = *G<float>(r1 + 0x10);
    t6 = *G<float>(r1 + 0x14);
    t7 = *G<float>(r1 + 0x18);
    t8 = *G<float>(r1 + 0x1c);
    t9 = *G<float>(r1 + 0x20);
    t10 = *G<float>(r1 + 0x24);
    t11 = *G<float>(r1 + 0x28);
    t12 = *G<float>(r1 + 0x2c);
    t13 = *G<float>(r2);
    t14 = *G<float>(r2 + 4);
    t15 = *G<float>(r2 + 8);
    *G<float>(r0) = t1;
    *G<float>(r0 + 4) = t2;
    *G<float>(r0 + 8) = t3;
    *G<float>(r0 + 0xc) = ((t4 + t1 * t13) + t2 * t14) + t3 * t15;
    *G<float>(r0 + 0x10) = t5;
    *G<float>(r0 + 0x14) = t6;
    *G<float>(r0 + 0x18) = t7;
    *G<float>(r0 + 0x1c) = ((t8 + t5 * t13) + t6 * t14) + t7 * t15;
    *G<float>(r0 + 0x20) = t9;
    *G<float>(r0 + 0x24) = t10;
    *G<float>(r0 + 0x28) = t11;
    *G<float>(r0 + 0x2c) = ((t12 + t9 * t13) + t10 * t14) + t11 * t15;
    return r0;
}

// 0x2f31ac: machine-generated draft
GFUNC(0x2f31ac, u32, sub_2F31AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r1 + 0xc);
    t5 = *G<float>(r1 + 0x10);
    t6 = *G<float>(r1 + 0x14);
    t7 = *G<float>(r1 + 0x18);
    t8 = *G<float>(r1 + 0x1c);
    t9 = *G<float>(r1 + 0x20);
    t10 = *G<float>(r1 + 0x24);
    t11 = *G<float>(r1 + 0x28);
    t12 = *G<float>(r1 + 0x2c);
    t13 = *G<float>(r2);
    t14 = *G<float>(r2 + 4);
    t15 = *G<float>(r2 + 8);
    *G<float>(r0) = t1 * t13;
    *G<float>(r0 + 4) = t2 * t14;
    *G<float>(r0 + 8) = t3 * t15;
    *G<float>(r0 + 0xc) = t4;
    *G<float>(r0 + 0x10) = t5 * t13;
    *G<float>(r0 + 0x14) = t6 * t14;
    *G<float>(r0 + 0x18) = t7 * t15;
    *G<float>(r0 + 0x1c) = t8;
    *G<float>(r0 + 0x20) = t9 * t13;
    *G<float>(r0 + 0x24) = t10 * t14;
    *G<float>(r0 + 0x28) = t11 * t15;
    *G<float>(r0 + 0x2c) = t12;
    return r0;
}

// 0x2f31e0: machine-generated draft
// not decompiled yet: sub_268E8C, sub_2F3178, sub_31C880
GFUNC(0x2f31e0, u32, sub_2F31E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t2{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t50{}, t51{}, t52{}, t59{}, t60{}, t61{}, t62{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t95{};
    float t11{}, t13{}, t15{}, t17{}, t19{}, t21{}, t22{}, t29{}, t31{}, t33{}, t35{}, t37{}, t39{}, t41{}, t43{}, t45{}, t5{}, t53{}, t55{}, t57{}, t63{}, t65{}, t67{}, t69{}, t7{}, t71{}, t73{}, t75{}, t77{}, t79{}, t80{}, t9{};
    const Frame fr(48, 8);   // 40 bytes of locals, 2 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    t1 = *G<u32>(fr + 0x2c);
    t2 = *G<u32>(fr + 0x28);
    t3 = *G<u32>(r3 + 0x3c);
    t4 = *G<u32>(t1 + 0x3c);
    r5 = r3;
    r0 = t1;
    r7 = r2;
    r6 = t2;
    r12 = t3;
    r4 = r1;
    r2 = 0x200 & ~t4;
    r3 = 0x200;
    r1 = t2;
    if ((t3 & 0x60) != 0) {
        if (r2 == 0) goto L_2f3400;
        t5 = *G<float>(r1);
        *G<float>(r4) = t5 * *G<float>(r0 + 0x30);
        t7 = *G<float>(r1 + 0x10);
        *G<float>(r4 + 0x10) = t7 * *G<float>(r0 + 0x30);
        t9 = *G<float>(r1 + 0x20);
        *G<float>(r4 + 0x20) = t9 * *G<float>(r0 + 0x30);
        t11 = *G<float>(r1 + 4);
        *G<float>(r4 + 4) = t11 * *G<float>(r0 + 0x34);
        t13 = *G<float>(r1 + 0x14);
        *G<float>(r4 + 0x14) = t13 * *G<float>(r0 + 0x34);
        t15 = *G<float>(r1 + 0x24);
        *G<float>(r4 + 0x24) = t15 * *G<float>(r0 + 0x34);
        t17 = *G<float>(r1 + 8);
        *G<float>(r4 + 8) = t17 * *G<float>(r0 + 0x38);
        t19 = *G<float>(r1 + 0x18);
        *G<float>(r4 + 0x18) = t19 * *G<float>(r0 + 0x38);
        t21 = *G<float>(r0 + 0x38);
        t22 = *G<float>(r1 + 0x28);
        *G<float>(r4 + 0x28) = t22 * t21;
        *G<u32>(r4 + 0xc) = *G<u32>(r1 + 0xc);
        *G<u32>(r4 + 0x1c) = *G<u32>(r1 + 0x1c);
        t25 = *G<u32>(r1 + 0x2c);
        *G<u32>(r4 + 0x2c) = t25;
        f0 = t22 * t21;
        f1 = t21;
        r0 = t25;
    } else {
        r3 = 0x80 & ~r12;
        if ((0x80 & ~r12) == 0) goto L_2f3414;
        if (r2 == 0) goto L_2f3504;
        t26 = *G<u32>(r5 + 0xc);
        t27 = *G<u32>(r5 + 0x1c);
        t28 = *G<u32>(r5 + 0x2c);
        *G<u32>(fr + 0) = t26;
        *G<u32>(fr + 4) = t27;
        *G<u32>(fr + 8) = t28;
        t29 = *G<float>(r1);
        *G<float>(r4) = t29 * *G<float>(r0 + 0x30);
        t31 = *G<float>(r1 + 0x10);
        *G<float>(r4 + 0x10) = t31 * *G<float>(r0 + 0x30);
        t33 = *G<float>(r1 + 0x20);
        *G<float>(r4 + 0x20) = t33 * *G<float>(r0 + 0x30);
        t35 = *G<float>(r1 + 4);
        *G<float>(r4 + 4) = t35 * *G<float>(r0 + 0x34);
        t37 = *G<float>(r1 + 0x14);
        *G<float>(r4 + 0x14) = t37 * *G<float>(r0 + 0x34);
        t39 = *G<float>(r1 + 0x24);
        *G<float>(r4 + 0x24) = t39 * *G<float>(r0 + 0x34);
        t41 = *G<float>(r1 + 8);
        *G<float>(r4 + 8) = t41 * *G<float>(r0 + 0x38);
        t43 = *G<float>(r1 + 0x18);
        *G<float>(r4 + 0x18) = t43 * *G<float>(r0 + 0x38);
        t45 = *G<float>(r0 + 0x38);
        *G<float>(r4 + 0x28) = *G<float>(r1 + 0x28) * t45;
        *G<u32>(r4 + 0xc) = *G<u32>(r1 + 0xc);
        *G<u32>(r4 + 0x1c) = *G<u32>(r1 + 0x1c);
        *G<u32>(r4 + 0x2c) = *G<u32>(r1 + 0x2c);
        t50 = (u32)sub_2F3178(r4, r4, fr + 0);
        t51 = (u32)sub_268E8C(r4, r4, r5);
        r2 = 0;
        r3 = 0;
        r12 = t28;
        r0 = t51;
        r1 = 0;
        r14 = 0;
    }
L_2f33b8:
    t52 = *G<u32>(r6 + 0x3c);
    r1 = t52;
    r0 = 0x200 & ~t52;
    if ((0x200 & ~t52) == 0) goto L_2f353c;
    t53 = *G<float>(r6 + 0x30);
    *G<float>(r7) = t53 * *G<float>(r5 + 0x30);
    t55 = *G<float>(r6 + 0x34);
    *G<float>(r7 + 4) = t55 * *G<float>(r5 + 0x34);
    t57 = *G<float>(r6 + 0x38);
    *G<float>(r7 + 8) = t57 * *G<float>(r5 + 0x38);
    return r0;
L_2f3400:
    t59 = (u32)sub_31C880(r4, r1);
    r0 = t59;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    goto L_2f33b8;
L_2f3414:
    if (r2 == 0) goto L_2f34e8;
    t60 = *G<u32>(r5 + 0xc);
    t61 = *G<u32>(r5 + 0x1c);
    t62 = *G<u32>(r5 + 0x2c);
    *G<u32>(fr + 0) = t60;
    *G<u32>(fr + 4) = t61;
    *G<u32>(fr + 8) = t62;
    t63 = *G<float>(r1);
    *G<float>(r4) = t63 * *G<float>(r0 + 0x30);
    t65 = *G<float>(r1 + 0x10);
    *G<float>(r4 + 0x10) = t65 * *G<float>(r0 + 0x30);
    t67 = *G<float>(r1 + 0x20);
    *G<float>(r4 + 0x20) = t67 * *G<float>(r0 + 0x30);
    t69 = *G<float>(r1 + 4);
    *G<float>(r4 + 4) = t69 * *G<float>(r0 + 0x34);
    t71 = *G<float>(r1 + 0x14);
    *G<float>(r4 + 0x14) = t71 * *G<float>(r0 + 0x34);
    t73 = *G<float>(r1 + 0x24);
    *G<float>(r4 + 0x24) = t73 * *G<float>(r0 + 0x34);
    t75 = *G<float>(r1 + 8);
    *G<float>(r4 + 8) = t75 * *G<float>(r0 + 0x38);
    t77 = *G<float>(r1 + 0x18);
    *G<float>(r4 + 0x18) = t77 * *G<float>(r0 + 0x38);
    t79 = *G<float>(r0 + 0x38);
    t80 = *G<float>(r1 + 0x28);
    *G<float>(r4 + 0x28) = t80 * t79;
    *G<u32>(r4 + 0xc) = *G<u32>(r1 + 0xc);
    *G<u32>(r4 + 0x1c) = *G<u32>(r1 + 0x1c);
    *G<u32>(r4 + 0x2c) = *G<u32>(r1 + 0x2c);
    r2 = fr + 0;
    r3 = t61;
    r12 = t62;
    f0 = t80 * t79;
    f1 = t79;
    r0 = r4;
    r1 = r4;
L_2f34e0:
    t84 = (u32)sub_2F3178(r0, r1, r2);
    r14 = 0;
    r0 = t84;
    goto L_2f33b8;
L_2f34e8:
    t85 = *G<u32>(r5 + 0xc);
    t86 = *G<u32>(r5 + 0x1c);
    t87 = *G<u32>(r5 + 0x2c);
    *G<u32>(fr + 0) = t85;
    *G<u32>(fr + 4) = t86;
    *G<u32>(fr + 8) = t87;
    r0 = r4;
    r2 = fr + 0;
    r3 = t87;
    goto L_2f34e0;
L_2f3504:
    t88 = *G<u32>(r5 + 0xc);
    t89 = *G<u32>(r5 + 0x1c);
    t90 = *G<u32>(r5 + 0x2c);
    *G<u32>(fr + 0) = t88;
    *G<u32>(fr + 4) = t89;
    *G<u32>(fr + 8) = t90;
    t91 = (u32)sub_2F3178(r4, r1, fr + 0);
    t92 = (u32)sub_268E8C(r4, r4, r5);
    r0 = t92;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    goto L_2f33b8;
L_2f353c:
    *G<u32>(r7) = *G<u32>(r5 + 0x30);
    *G<u32>(r7 + 4) = *G<u32>(r5 + 0x34);
    t95 = *G<u32>(r5 + 0x38);
    *G<u32>(r7 + 8) = t95;
    return t95;
}

// 0x2f355c: machine-generated draft
// not decompiled yet: sub_2F3704, sub_322B4C
GFUNC(0x2f355c, u32, sub_2F355C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t10{}, t12{}, t3{}, t7{}, t8{};
    bool cnd_2f35bc{};
    *G<u32>(r0) = 0x4c7678;
    t1 = *G<u16>(r0 + 0x10);
    r4 = r0;
    r1 = (((s32)t1 > (s32)0) ? 0 : t1);
    r3 = (((s32)t1 > (s32)0) ? 0xffffffff : r3);
    r0 = 0;
    if ((s32)t1 > (s32)0) {
    L_2f3588:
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
        cnd_2f35bc = (s32)t8 > (s32)(r0 + 1);
        r2 = t8;
        r0 = r0 + 1;
        if (cnd_2f35bc) goto L_2f3588;
    }
    t10 = (u32)sub_322B4C(*G<u32>(r4 + 0x18), 0, 0, r3);
    t12 = (u32)sub_322B4C(*G<u32>(r4 + 0x14), 0, 0, 0);
    return sub_2F3704(r4, 0, 0, 0, 0.0f, 0.0f);
}

// 0x2f3560: machine-generated draft
// not decompiled yet: sub_2F3704, sub_322B4C
GFUNC(0x2f3560, u32, sub_2F3560, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t10{}, t12{}, t3{}, t7{}, t8{};
    bool cnd_2f35bc{};
    *G<u32>(r0) = 0x4c7678;
    t1 = *G<u16>(r0 + 0x10);
    r4 = r0;
    r1 = (((s32)t1 > (s32)0) ? 0 : t1);
    r3 = (((s32)t1 > (s32)0) ? 0xffffffff : r3);
    r0 = 0;
    if ((s32)t1 > (s32)0) {
    L_2f3588:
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
        cnd_2f35bc = (s32)t8 > (s32)(r0 + 1);
        r2 = t8;
        r0 = r0 + 1;
        if (cnd_2f35bc) goto L_2f3588;
    }
    t10 = (u32)sub_322B4C(*G<u32>(r4 + 0x18), 0, 0, r3);
    t12 = (u32)sub_322B4C(*G<u32>(r4 + 0x14), 0, 0, 0);
    return sub_2F3704(r4, 0, 0, 0, 0.0f, 0.0f);
}

// 0x2f3640: machine-generated draft
GFUNC(0x2f3640, u32, sub_2F3640, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t3{}, t6{}, t7{};
    bool cnd_2f3684{};
    t1 = *G<u16>(r0 + 0x10);
    r5 = r0;
    r4 = 0;
    f16 = f0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_2f3664:
        t3 = *G<u32>(*G<u32>(r5 + 0x14) + (r4 << 2));
        r0 = t3;
        if (t3 != 0) {
            t6 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, f16);
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t7 = *G<u16>(r5 + 0x10);
        cnd_2f3684 = (s32)t7 > (s32)(r4 + 1);
        r0 = t7;
        r4 = r4 + 1;
        if (cnd_2f3684) goto L_2f3664;
    }
    return r0;
}

// 0x2f3644: machine-generated draft
GFUNC(0x2f3644, u32, sub_2F3644, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t3{}, t6{}, t7{};
    bool cnd_2f3684{};
    t1 = *G<u16>(r0 + 0x10);
    r5 = r0;
    r4 = 0;
    f16 = f0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_2f3664:
        t3 = *G<u32>(*G<u32>(r5 + 0x14) + (r4 << 2));
        r0 = t3;
        if (t3 != 0) {
            t6 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, f16);
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t7 = *G<u16>(r5 + 0x10);
        cnd_2f3684 = (s32)t7 > (s32)(r4 + 1);
        r0 = t7;
        r4 = r4 + 1;
        if (cnd_2f3684) goto L_2f3664;
    }
    return r0;
}

// 0x2f369c: machine-generated draft
EXTRA_RESULTS(0x2f369c, 2)
GFUNC(0x2f369c, u32, sub_2F369C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_2f36f0{};
    t1 = *G<u16>(r0 + 0x12);
    r5 = r0;
    r6 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u16>(r5 + 0x10);
        r0 = t2;
        r4 = 0;
        if ((s32)t2 > (s32)0) {
        L_2f36c4:
            t4 = *G<u32>(*G<u32>(r5 + 0x14) + (r4 << 2));
            r0 = t4;
            if (t4 != 0) {
                t5 = *G<u16>(r0 + 4);
                r1 = t5;
                if ((t5 & 1) != 0) {
                    t8 = vcall(r0, 3, r6, *G<u32>(*G<u32>(r0) + 0xc), r3);
                    t10 = xr.r1;
                    r1 = t10;
                    r2 = 0;
                    r0 = t8;
                    r3 = 0;
                    r14 = 0;
                }
            }
            t9 = *G<u16>(r5 + 0x10);
            cnd_2f36f0 = (s32)t9 > (s32)(r4 + 1);
            r0 = t9;
            r4 = r4 + 1;
            if (cnd_2f36f0) goto L_2f36c4;
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x2f3704: machine-generated draft
GFUNC(0x2f3704, u32, sub_2F3704, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{};
    t1 = *G<u32>(r0 + 8);
    *G<u32>(r0) = 0x4cceb0;
    r4 = r0;
    r1 = 0x4cceb0;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 5, r4, *G<u32>(*G<u32>(r0) + 0x14), r3, f0, f1);
        r1 = 0;
        r2 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x2f373c: machine-generated draft
// not decompiled yet: sub_2C7804
GFUNC(0x2f373c, u32, sub_2F373C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_2C7804(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x2f3740: machine-generated draft
GFUNC(0x2f3740, u32, sub_2F3740, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{};
    u32 t11{}, t12{};
    float t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r1 + 0x10);
    t5 = *G<float>(r1 + 0x14);
    t6 = *G<float>(r1 + 0x18);
    t7 = *G<float>(r1 + 0x20);
    t8 = *G<float>(r1 + 0x24);
    t9 = *G<float>(r1 + 0x28);
    t10 = (((t1 * t5) * t9) - (t7 * t5) * t3) + (((t2 * t6) * t7) - (t4 * t2) * t9);
    t11 = (f2u((t10 + (((t3 * t4) * t8) - (t1 * t8) * t6))) == 0x80000000) || (f2u((t10 + (((t3 * t4) * t8) - (t1 * t8) * t6))) == 0);
    t12 = (f2u((t10 + (((t3 * t4) * t8) - (t1 * t8) * t6))) == 0x80000000) || (f2u((t10 + (((t3 * t4) * t8) - (t1 * t8) * t6))) == 0);
    if (t12 != 0) return ((t11 != 0) ? 0 : r0);
    f0 = t1;
    f1 = t2;
    f2 = t3;
    r1 = r1 + 0x20;
    f3 = t4;
    f4 = t5;
    f5 = t6;
    f6 = t7;
    f7 = t8;
    f8 = t9;
    f10 = t10 + (((t3 * t4) * t8) - (t1 * t8) * t6);
    f11 = ((t2 * t6) * t7) - (t4 * t2) * t9;
    f12 = ((t3 * t4) * t8) - (t1 * t8) * t6;
    f13 = t7 * t5;
    f14 = t4 * t2;
    f15 = 1.0f;
    r2 = f2u((t10 + (((t3 * t4) * t8) - (t1 * t8) * t6)));
    r0 = ((t11 != 0) ? 0 : r0);
    t13 = *G<float>(r1 - 0x14);
    t14 = *G<float>(r1 - 4);
    t15 = -((((f4 * f8) - f7 * f5) * (f15 / f10)) * t13) - -(((f1 * f8) - f7 * f2) * (f15 / f10)) * t14;
    t16 = *G<float>(r1 + 0xc);
    t17 = -(-(((f3 * f8) - f6 * f5) * (f15 / f10)) * t13) - (((f0 * f8) - f6 * f2) * (f15 / f10)) * t14;
    t18 = -((((f3 * f7) - f6 * f4) * (f15 / f10)) * t13) - -(((f0 * f7) - f6 * f1) * (f15 / f10)) * t14;
    *G<float>(r0) = ((f4 * f8) - f7 * f5) * (f15 / f10);
    *G<float>(r0 + 4) = -(((f1 * f8) - f7 * f2) * (f15 / f10));
    *G<float>(r0 + 8) = ((f1 * f5) - f4 * f2) * (f15 / f10);
    *G<float>(r0 + 0xc) = t15 - (((f1 * f5) - f4 * f2) * (f15 / f10)) * t16;
    *G<float>(r0 + 0x10) = -(((f3 * f8) - f6 * f5) * (f15 / f10));
    *G<float>(r0 + 0x14) = ((f0 * f8) - f6 * f2) * (f15 / f10);
    *G<float>(r0 + 0x18) = -(((f0 * f5) - f3 * f2) * (f15 / f10));
    *G<float>(r0 + 0x1c) = t17 - -(((f0 * f5) - f3 * f2) * (f15 / f10)) * t16;
    *G<float>(r0 + 0x20) = ((f3 * f7) - f6 * f4) * (f15 / f10);
    *G<float>(r0 + 0x24) = -(((f0 * f7) - f6 * f1) * (f15 / f10));
    *G<float>(r0 + 0x28) = ((f0 * f4) - f3 * f1) * (f15 / f10);
    *G<float>(r0 + 0x2c) = t18 - (((f0 * f4) - f3 * f1) * (f15 / f10)) * t16;
    return 1;
}

// 0x2f385c: machine-generated draft
// not decompiled yet: sub_1D1ABC, sub_26E0FC, sub_26E460, sub_26E4F0, sub_26E5E8, sub_26E6B4, sub_289704, sub_2AF790, sub_2D620C, sub_2F3740, sub_30BE54, sub_30BE68, sub_31C880, sub_321408
GFUNC(0x2f385c, u32, sub_2F385C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f4{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t21{}, t22{}, t23{}, t27{}, t3{}, t34{}, t35{}, t36{}, t4{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t58{}, t65{}, t66{}, t67{}, t69{}, t71{}, t73{}, t74{}, t75{}, t76{}, t79{}, t80{}, t81{}, t82{}, t83{};
    float t10{}, t18{}, t19{}, t24{}, t25{}, t28{}, t29{}, t30{}, t31{}, t32{}, t37{}, t38{}, t39{}, t40{}, t41{}, t46{}, t5{}, t54{}, t55{}, t56{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t7{}, t77{}, t8{}, t9{};
    u32 fl_2f3be4a{}, fl_2f3be4b{};
    const Frame fr(176);   // 176 bytes of locals
    t1 = *G<u16>(r0);
    r4 = r0;
    r6 = r2;
    r5 = r3;
    r0 = (((t1 & 1) == 0) ? 0 : t1);
    if ((t1 & 1) != 0) {
        t2 = *G<u8>(r4 + 2);
        *G<u16>(r4) = r0 & 0xfffffffe;
        r2 = t2;
        r8 = 0x540af8;
        r0 = r0 & 0xfffffffe;
        f18 = 0.01745329238474369f;
        f19 = -1.5707963705062866f;
        f17 = 1.0f;
        if (t2 == 0) goto L_2f3964;
        if (r2 == 1) goto L_2f3a10;
        t3 = (u32)sub_30BE68(0, r1, r2, r3);
        t4 = (u32)sub_30BE54(r4 + 0x40, t3);
        r0 = t4;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_2f38c0:
        t5 = *G<float>(r4 + 0x1c);
        t6 = *G<float>(r4 + 0x28);
        t7 = *G<float>(r4 + 0x30);
        if (t5 == 0.0f) { t8 = *G<float>(r4 + 0x24); }
        f2 = ((t5 == 0.0f) ? t8 : t5);
        f16 = 0.0f;
        f1 = t6;
        f0 = t7;
        if (!((t5 != 0.0f) || ((t5 != 0.0f) || (((t5 == 0.0f) ? t8 : t5) != 0.0f)))) {
            if (!((f1 != f16) || ((f1 != f16) || (f0 != f16)))) {
                t9 = *G<float>(r4 + 0x34);
                if (t9 == f16) { t10 = *G<float>(r4 + 0x3c); }
                f0 = ((t9 == f16) ? t10 : t9);
                if ((t9 == f16) && ((t9 == f16) && (((t9 == f16) ? t10 : t9) == f16))) goto L_2f3c88;
            }
        }
        t11 = (u32)sub_289704(r4 + 0x80, r4 + 0x1c, r4 + 0x34, r4 + 0x28);
        t12 = (u32)sub_2F3740(fr + 0x18, r4 + 0x80);
        t13 = (u32)sub_31C880(r4 + 0xb0, fr + 0x18);
        t14 = (u32)sub_26E6B4(fr + 0x18, r4 + 0x80);
        r3 = r4 + 0x28;
        r2 = 0;
        r1 = 0;
        r0 = t14;
        r14 = 0;
        r7 = fr + 0x18;
        if (t14 == 0) goto L_2f3a80;
        goto L_2f3aec;
    L_2f3964:
        t15 = *G<u32>(r8);
        t16 = (u32)(s32)*G<s16>((t15 + 0xc) + (r1 << 2));
        t17 = (u32)(s32)*G<s16>(((t15 + 0xc) + (r1 << 2)) + 2);
        *G<float>(r4 + 8) = (float)(s32)t16 / (float)(s32)t17;
        r0 = t17;
        r1 = t16;
        f0 = (float)(s32)t17;
        f2 = (float)(s32)t16;
        f1 = (float)(s32)t16 / (float)(s32)t17;
        if (r5 != 0) {
            t18 = *G<float>(r4 + 4);
            t19 = *G<float>(r4 + 0x14);
            t21 = (u32)sub_26E5E8(r4 + 0x40, 0, 0, 0, (t18 * f1) * f18, f17 / f1, 0, 0, t19, *G<float>(r4 + 0x18));
            t22 = (u32)sub_26E4F0(fr + 0x48, 2, 0, 0, f19);
            t23 = (u32)sub_2AF790(r4 + 0x40, r4 + 0x40, fr + 0x48);
            r0 = t23;
            r1 = r4 + 0x40;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2f38c0;
        }
        t24 = *G<float>(r4 + 4);
        t25 = *G<float>(r4 + 0x14);
        t27 = (u32)sub_26E5E8(r4 + 0x40, 0, 0, 0, t24 * f18, f1, 0, 0, t25, *G<float>(r4 + 0x18));
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2f38c0;
    L_2f3a10:
        if (r5 != 0) {
            t28 = *G<float>(r4 + 0xc);
            t29 = *G<float>(r4 + 0x10);
            t30 = *G<float>(r4 + 4);
            t31 = *G<float>(r4 + 8);
            t32 = *G<float>(r4 + 0x14);
            t34 = (u32)sub_26E460(r4 + 0x40, 0, 0, 0, t28, t29, 0, 0, t30, t31, 0, 0, t32, *G<float>(r4 + 0x18));
            t35 = (u32)sub_26E4F0(fr + 0x48, 2, 0, r3, f19);
            t36 = (u32)sub_2AF790(r4 + 0x40, r4 + 0x40, fr + 0x48);
            r0 = t36;
            r1 = r4 + 0x40;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            goto L_2f38c0;
        }
        t37 = *G<float>(r4 + 4);
        t38 = *G<float>(r4 + 8);
        t39 = *G<float>(r4 + 0xc);
        t40 = *G<float>(r4 + 0x10);
        t41 = *G<float>(r4 + 0x14);
        t43 = (u32)sub_26E460(r4 + 0x40, 0, 0, 0, t37, t38, 0, 0, t39, t40, 0, 0, t41, *G<float>(r4 + 0x18));
        r0 = t43;
        f4 = t41;
        r1 = 0;
        r14 = 0;
        goto L_2f38c0;
    L_2f3a80:
        t44 = *G<u32>(0x5b1e6c);
        r0 = t44;
        if ((t44 & 1) == 0) {
            t45 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
            t46 = xr.s0;
            r0 = t45;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t46;
            if (t45 != 0) {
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
        t47 = (u32)sub_31C880(r7, 0x60ae8c);
        r1 = 0;
        r0 = t47;
        r2 = 0;
        r14 = 0;
    L_2f3aec:
        t48 = (u32)sub_31C880(r4 + 0xe0, fr + 0x18);
        r1 = 0;
        r0 = t48;
        r2 = 0;
        r14 = 0;
        if (r5 != 0) goto L_2f3b34;
        t49 = *G<u8>(r4 + 2);
        r0 = t49;
        if (t49 == 0) goto L_2f3b4c;
        if (r0 == 1) goto L_2f3b98;
        t50 = (u32)sub_30BE68(0, r1, r2, r3);
        t51 = (u32)sub_30BE54(r4 + 0x210, t50);
        r0 = t51;
        r1 = t50;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_2f3b28:
        t52 = (u32)sub_26E0FC(r4 + 0x250, r4 + 0x210);
        r1 = 0;
        r0 = t52;
        r2 = 0;
        r14 = 0;
    L_2f3b34:
        if (r6 == 0) goto L_2f3c88;
        t53 = *G<u8>(r4 + 2);
        r0 = t53;
        if (t53 == 0) goto L_2f3be4;
        goto L_2f3c88;
    L_2f3b4c:
        t54 = *G<float>(r4 + 4);
        t55 = *G<float>(r4 + 8);
        t56 = *G<float>(r4 + 0x14);
        t58 = (u32)sub_26E5E8(r4 + 0x210, 0, 0, 0, (t54 * t55) * f18, f17 / t55, 0, 0, t56, *G<float>(r4 + 0x18));
        r0 = t58;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2f3b28;
    L_2f3b98:
        t59 = *G<float>(r4 + 0xc);
        t60 = *G<float>(r4 + 0x10);
        t61 = *G<float>(r4 + 4);
        t62 = *G<float>(r4 + 8);
        t63 = *G<float>(r4 + 0x14);
        t65 = (u32)sub_26E460(r4 + 0x210, 0, 0, 0, t59, t60, 0, 0, t61, t62, 0, 0, t63, *G<float>(r4 + 0x18));
        t66 = (u32)sub_26E4F0(fr + 0x48, 2, 0, r3, f19);
        t67 = (u32)sub_2AF790(r4 + 0x210, r4 + 0x210, fr + 0x48);
        r0 = t67;
        r1 = r4 + 0x210;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        goto L_2f3b28;
    L_2f3be4:
        *G<u32>(fr + 0x48) = *G<u32>(r4 + 0x354);
        t69 = *G<u32>(r4 + 0x358);
        *G<u32>(fr + 0x14) = t69;
        *G<u8>(fr + 0x4c) = *G<u8>(r4 + 0x351);
        t71 = *G<u16>(r4);
        fl_2f3be4a = t71;
        fl_2f3be4b = 4;
        r1 = t69;
        r0 = t71;
        if ((t71 & 4) == 0) {
            t73 = (u32)sub_2D620C(*G<u32>(r8), fr + 0x48, fr + 0x14, fr + 0x4c, f0);
            t74 = xr.r1;
            r0 = t73;
            r3 = fr + 0x4c;
            r2 = fr + 0x14;
            r1 = t74;
            r14 = 0;
        }
        t75 = (u32)(s32)*G<s8>(fr + 0x4c);
        t76 = *G<u32>(0x540ae0);
        *G<u32>(fr + 0) = r4 + 0x2c0;
        *G<u32>(fr + 4) = r4 + 0x40;
        *G<u32>(fr + 8) = r4 + 0x80;
        *G<u32>(fr + 0xc) = t75;
        t77 = *G<float>(fr + 0x14);
        t79 = (u32)sub_1D1ABC(t76 + 0x4c0c, r4 + 0x110, r4 + 0x290, r4 + 0x150, *G<float>(fr + 0x48), t77, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t80 = (u32)sub_26E0FC(r4 + 0x190, r4 + 0x110);
        t81 = (u32)sub_26E0FC(r4 + 0x1d0, r4 + 0x150);
        t82 = (u32)sub_2F3740(r4 + 0x2f0, r4 + 0x290);
        t83 = (u32)sub_2F3740(r4 + 0x320, r4 + 0x2c0);
        r0 = t83;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    L_2f3c88:
        r0 = 1;
    }
    return r0;
}

// 0x2f3c9c: machine-generated draft
// not decompiled yet: sub_320AB0, sub_39F9A0
GFUNC(0x2f3c9c, u32, sub_2F3C9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t13{}, t3{}, t4{}, t8{};
    t1 = *G<u32>(r1 + 4);
    r4 = r0 + 0x4c70;
    r5 = r2;
    r6 = t1;
    r7 = r0;
    if (r2 == 0) goto L_2f3d24;
L_2f3cb8:
    t3 = (u32)sub_39F9A0(0, r6, 0, 0, 0.0f);
    r0 = t3;
    f0 = 0.0f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2f3cc8:
    t4 = *G<u32>(r4);
    t8 = vcall(t4, 3, r6, *G<u32>(r7 + 0x4c74), 1);
    r0 = t8;
    r7 = r7 + 0x4c74;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (r5 == 0) goto L_2f3d44;
    t10 = (u32)sub_320AB0(*G<u32>(0x540af8));
    return sub_39F9A0(0, r6, 0, 0, (float)((t10 != 0x3c) ? 2 : ((t10 == 0x3c) ? 1 : t10)));
L_2f3d24:
    t13 = *G<u32>(*G<u32>(0x5408d4));
    r0 = t13;
    r1 = 0x3727c5ac;
    r5 = (((s32)t13 < (s32)0x3727c5ac) ? 1 : r5);
    if ((s32)t13 >= (s32)0x3727c5ac) goto L_2f3cc8;
    goto L_2f3cb8;
L_2f3d44:
    return r0;
}

// 0x2f3d58: machine-generated draft
// not decompiled yet: sub_3982EC
GFUNC(0x2f3d58, u32, sub_2F3D58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    float f1{};
    u32 sv_2f3dec_r3{}, t1{}, t2{}, t3{}, t5{}, t7{};
    float t6{};
    bool cnd_2f3da8{};
    t1 = *G<u32>(r1 + 0x1c);
    t2 = *G<u32>(r1 + 0x24);
    t3 = *G<u32>(t1 + 4);
    *G<u32>(*G<u32>(t3 + 0xac)) = t2;
    *G<u32>(t3 + 0xb8) = 0;
    t5 = *G<u32>(t3 + 0xa4);
    r0 = t3;
    r1 = t2;
    r3 = t5;
    if (t5 != t2) {
        *G<u32>(r0 + 0xa4) = r1;
        t6 = *G<float>(r1 + 0x294);
        if (t6 == 0.0f) { *G<u32>(0x54d710) = ((t6 == 0.0f) ? 0 : r3); }
        f1 = 0.0f;
        f0 = t6;
        r4 = 0x54d710;
        r3 = ((t6 == 0.0f) ? 0 : r3);
        if (t6 != 0.0f) {
            t7 = (((f2u(-f0) & 0x7fffffff) == 0) ? (((f2u(-f0) << 9) >> 9) >> 7) : ((f2u(-f0) << 9) >> 9));
            cnd_2f3da8 = (f2u(-f0) & 0x7fffffff) == 0;
            r3 = f2u(-f0) & 0x7fffffff;
            r12 = (((f2u(-f0) & 0x80000000) != 0) ? 0x800000 : (f2u(-f0) & 0x80000000));
            r5 = t7;
            r6 = (f2u(-f0) << 1) >> 0x18;
            f0 = -f0;
            if (!(cnd_2f3da8)) {
                r3 = r6 - 0x40;
                r5 = r5 >> 7;
                if (((s32)(r6 - 0x40) < 0)) goto L_2f3df8;
                r12 = (((s32)r3 > (s32)0x7f) ? 0x7f0000 : r12);
                if ((s32)r3 > (s32)0x7f) goto L_2f3df8;
            }
            r6 = r3 & 0x7f;
            sv_2f3dec_r3 = r5 | r12;
            r12 = (r5 | r12) | ((r3 & 0x7f) << 0x10);
            r3 = sv_2f3dec_r3;
        L_2f3df8:
            *G<u32>(r4) = r12;
        }
    }
    return sub_3982EC(r0, r1, r2);
}

// 0x2f3e0c: machine-generated draft
GFUNC(0x2f3e0c, u32, sub_2F3E0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>((r0 + (*G<u32>(r0 + 0xbc) << 2)) + 0xb4);
}

// 0x2f3e1c: machine-generated draft
GFUNC(0x2f3e1c, u32, sub_2F3E1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7)) {
    u32 t1{}, t14{}, t2{}, t21{}, t3{}, t4{}, t5{};
    const Frame fr(28, 16);   // 12 bytes of locals, 4 stack arguments
    *G<u32>(fr + 12) = a4;
    *G<u32>(fr + 16) = a5;
    *G<u32>(fr + 20) = a6;
    *G<u32>(fr + 24) = a7;
    t1 = *G<u32>(fr + 0x10);
    t2 = *G<u32>(r1);
    t3 = *G<u32>(fr + 0xc);
    t4 = *G<u32>(fr + 0x14);
    t5 = *G<u32>(fr + 0x18);
    *G<u32>(t1) = t2;
    *G<u32>(t1 + 4) = *G<u32>(r1 + 4);
    *G<u32>(t1 + 8) = *G<u32>(r1 + 8);
    *G<u32>(t1 + 0xc) = *G<u32>(r2);
    *G<u32>(t1 + 0x10) = *G<u32>(r2 + 4);
    *G<u32>(t1 + 0x14) = *G<u32>(r2 + 8);
    *G<u32>(t1 + 0x18) = *G<u32>(r3);
    *G<u32>(t1 + 0x1c) = *G<u32>(r3 + 4);
    *G<u32>(t1 + 0x20) = *G<u32>(r3 + 8);
    t14 = *G<u32>(t3);
    *G<u32>(t4 + 0x18) = t14;
    *G<u32>(t4 + 0x1c) = *G<u32>(t3 + 4);
    *G<u32>(t4 + 0x20) = *G<u32>(t3 + 8);
    *G<u32>(t4 + 0xc) = t14;
    *G<u32>(t4 + 0x10) = *G<u32>(t4 + 0x1c);
    *G<u32>(t4 + 0x14) = *G<u32>(t4 + 0x20);
    *G<u32>(t4) = t14;
    *G<u32>(t4 + 4) = *G<u32>(t4 + 0x10);
    *G<u32>(t4 + 8) = *G<u32>(t4 + 0x14);
    *G<float>(t5 + 0x10) = 0.0f;
    *G<float>(t5 + 0x14) = 0.0f;
    *G<float>(t5 + 8) = 0.0f;
    t21 = *G<u32>(t5 + 0x14);
    *G<u32>(t5 + 0xc) = t21;
    *G<float>(t5) = 0.0f;
    *G<u32>(t5 + 4) = t21;
    return 3;
}

// 0x2f3ee8: machine-generated draft
// not decompiled yet: sub_2F1610
GFUNC(0x2f3ee8, u32, sub_2F3EE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t5{};
    t1 = *G<u32>(r0 + 0xb1c);
    t3 = (u32)sub_2F1610(*G<u32>(0x530640), 0x37, 0, t1);
    t5 = *G<u32>(r0 + 0xb20);
    return sub_2F1610(*G<u32>(0x530640), 0x38, 0, t5);
}

// 0x2f3f24: machine-generated draft
// not decompiled yet: sub_2DA458
GFUNC(0x2f3f24, u32, sub_2F3F24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    t3 = (u32)sub_2DA458(*G<u32>(*G<u32>(0x540914)), 2);
    return t3 ^ 1;
}

// 0x2f3f48: machine-generated draft
GFUNC(0x2f3f48, u32, sub_2F3F48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{};
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t10{}, t6{};
    bool cnd_2f401c{};
    t1 = *G<u32>(r0 + 4);
    if (t1 == 0) return r0;
    r2 = t1;
    r3 = ((t1 != 0) ? 0 : r3);
    r6 = 0xc;
    r8 = 0x58;
    r9 = 0x59;
    r14 = 0x14;
    r5 = 0x151a;
    f1 = 0.5f;
    r7 = 0x10;
    r10 = 0x3c;
L_2f3f7c:
    t2 = *G<u32>(r0);
    t3 = *G<u8>(t2 + ((r3 * 0xa9) << 5));
    r1 = r3 * 0xa9;
    r12 = t2;
    r4 = t3;
    if (t3 == 1) {
        t4 = *G<u8>(r12 + (r5 + (r1 << 5)));
        r4 = r5 + (r1 << 5);
        r11 = t4;
        if (t4 == 0x1e) {
            t5 = *G<u8>(r12 + (r8 + (r1 << 5)));
            r11 = t5;
            if (t5 != 1) {
                t6 = *G<float>(r12 + (r6 + (r1 << 5)));
                *G<float>(r12 + (r6 + (r1 << 5))) = t6 * f1;
                t7 = *G<u32>(r0);
                *G<float>(t7 + (r14 + (r1 << 5))) = t6 * f1;
                r11 = r14 + (r1 << 5);
                r12 = t7 + (r14 + (r1 << 5));
                f0 = t6 * f1;
            }
            t8 = *G<u32>(r0);
            t9 = *G<u8>(t8 + (r9 + (r1 << 5)));
            r12 = t8;
            r11 = t9;
            if (t9 != 1) {
                t10 = *G<float>(r12 + (r7 + (r1 << 5)));
                *G<float>(r12 + (r7 + (r1 << 5))) = t10 * f1;
                t11 = *G<u32>(r0);
                *G<float>(t11 + (0x18 + (r1 << 5))) = t10 * f1;
                r11 = 0x18;
                r12 = 0x18 + (r1 << 5);
                f0 = t10 * f1;
                r1 = t11 + (0x18 + (r1 << 5));
            }
            t12 = *G<u32>(r0);
            *G<u8>(t12 + r4) = r10;
            r1 = t12;
        }
    }
    cnd_2f401c = r2 != 1;
    r2 = r2 - 1;
    r3 = r3 + 1;
    if (cnd_2f401c) goto L_2f3f7c;
    return r0;
}

// 0x2f4034: machine-generated draft
GFUNC(0x2f4034, u32, sub_2F4034, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0, f1, 0, 0, f2);
        *G<u32>(r4) = 0;
        r1 = 0;
        r0 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2f4060: machine-generated draft
GFUNC(0x2f4060, u32, sub_2F4060, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + (((r1 << 7) - (r1 + (r1 << 4))) << 4);
}

// 0x2f4070: machine-generated draft
// not decompiled yet: sub_2F9A7C, sub_318A78
GFUNC(0x2f4070, u32, sub_2F4070, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t1{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{};
    float t14{}, t9{};
    r4 = r0;
    f16 = f0;
    r5 = r1;
    if (r2 != 0) {
        t1 = *G<u32>(r4 + 0x10);
        r1 = t1;
        if ((s32)t1 >= (s32)0) {
            t2 = *G<u32>(r4 + 8);
            t3 = *G<u8>(t2 + (0x30 + (((r1 + (r1 << 2)) + (r1 << 3)) << 2)));
            if (t3 != 0) { t4 = *G<u32>(t2 + (((r1 + (r1 << 2)) + (r1 << 3)) << 2)); }
            if (t3 != 0) { t5 = (u32)sub_2F9A7C(((t3 != 0) ? t4 : t2), 0, t3, r1 + (r1 << 2), f0, f1, 0, 0, f2, f3); }
            *G<u32>(r4 + 0x10) = 0xffffffff;
            r3 = r1 + (r1 << 2);
            r0 = 0xffffffff;
            r2 = t3;
            r1 = (r1 + (r1 << 2)) + (r1 << 3);
        }
        t9 = subf_318BA4(*G<u32>(*G<u32>(*G<u32>(r4 + 8) + (((r5 + (r5 << 2)) + (r5 << 3)) << 2)) + 0x10), 0, 0, 0, f0);
        t12 = (u32)sub_318A78(*G<u32>(*G<u32>(r4 + 8) + (((r5 + (r5 << 2)) + (r5 << 3)) << 2)), 0, 0, r3, 1.0f, t9 * f16, 0, 0, f2, f3);
        t13 = xr.r1;
        t14 = xr.s1;
        r0 = t12;
        r1 = t13;
        r6 = (r5 + (r5 << 2)) + (r5 << 3);
        r14 = 0;
        f1 = t14;
        r2 = 0;
        r3 = 0;
    }
    *G<u32>(r4 + 0x10) = r5;
    return r0;
}

// 0x2f4108: machine-generated draft
// not decompiled yet: sub_304730, sub_31F1A0, sub_31F940
GFUNC(0x2f4108, u32, sub_2F4108, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t3{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_2f417c{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(r0 + 4) = 7;
    *G<u32>(r0 + 0x10) = 0xffffffff;
    *G<u32>(r0) = 0x4cc950;
    t1 = (u32)sub_31F940(r2 * 0x34, 0, 0, r3);
    r4 = r0;
    r6 = r2;
    r7 = r1;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r2 = 0;
    r1 = 0;
    if (t1 != 0) {
        t2 = (u32)sub_31F1A0(r0, 0x326530, 0x34, r6);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t2;
        r14 = 0;
    }
    *G<u32>(r4 + 8) = r0;
    *G<u32>(r4 + 0xc) = r6;
    r1 = r4 + 8;
    r5 = 0;
    if (r6 > 0) {
        r8 = 0;
        f17 = 1.0f;
        f16 = 0.0f;
    L_2f417c:
        *G<u32>(fr + 0) = 2;
        *G<u32>(fr + 4) = r8;
        *G<u32>(fr + 8) = r8;
        t3 = *G<u32>(r7 + (r5 << 2));
        t5 = (u32)sub_304730(*G<u32>(0x540898), 0, t3, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(*G<u32>(r4 + 8) + (((r5 + (r5 << 2)) + (r5 << 3)) << 2)) = t5;
        t7 = *G<u32>(t5 + 0x10);
        t8 = *G<u32>(t7 + 0x10);
        *G<u32>(t7 + 0x10) = t8 & 0xfffffff8;
        t9 = *G<u32>(r4 + 8);
        *G<u32>((4 + (((r5 + (r5 << 2)) + (r5 << 3)) << 2)) + t9) = *G<u32>(0x5b8c38);
        t11 = *G<u32>(0x5b8c3c);
        *G<u32>(((4 + (((r5 + (r5 << 2)) + (r5 << 3)) << 2)) + t9) + 4) = t11;
        *G<u32>(((4 + (((r5 + (r5 << 2)) + (r5 << 3)) << 2)) + t9) + 8) = *G<u32>(0x5b8c40);
        t13 = *G<u32>(r4 + 8);
        t14 = *G<u32>(0x5b8c38);
        *G<u32>(t13 + (0x10 + (((r5 + (r5 << 2)) + (r5 << 3)) << 2))) = t14;
        t15 = *G<u32>(0x5b8c3c);
        *G<u32>((t13 + (0x10 + (((r5 + (r5 << 2)) + (r5 << 3)) << 2))) + 4) = t15;
        t16 = *G<u32>(0x5b8c40);
        *G<u32>((t13 + (0x10 + (((r5 + (r5 << 2)) + (r5 << 3)) << 2))) + 8) = t16;
        *G<float>(*G<u32>(r4 + 8) + (0x2c + (((r5 + (r5 << 2)) + (r5 << 3)) << 2))) = f17;
        t18 = *G<u32>(r4 + 8);
        *G<float>(t18 + (0x1c + (((r5 + (r5 << 2)) + (r5 << 3)) << 2))) = f16;
        *G<float>((t18 + (0x1c + (((r5 + (r5 << 2)) + (r5 << 3)) << 2))) + 4) = f16;
        t19 = (t18 + (0x1c + (((r5 + (r5 << 2)) + (r5 << 3)) << 2))) + 8;
        *G<float>(t19) = f16;
        *G<float>(t19 + 4) = f17;
        t20 = *G<u32>(r4 + 8);
        *G<u8>(t20 + (0x30 + (((r5 + (r5 << 2)) + (r5 << 3)) << 2))) = r8;
        cnd_2f417c = (r5 + 1) < r6;
        r0 = t20;
        r3 = t14;
        r2 = t15;
        r1 = t16;
        r12 = 0x2c + (((r5 + (r5 << 2)) + (r5 << 3)) << 2);
        r14 = t8 & 0xfffffff8;
        r9 = 0x30 + (((r5 + (r5 << 2)) + (r5 << 3)) << 2);
        r10 = t11;
        r11 = 0x1c + (((r5 + (r5 << 2)) + (r5 << 3)) << 2);
        r5 = r5 + 1;
        if (cnd_2f417c) goto L_2f417c;
    }
    return r4;
}

// 0x2f4290: machine-generated draft
// not decompiled yet: sub_1BF8F8, sub_2CD558, sub_2FF170
GFUNC(0x2f4290, u32, sub_2F4290, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t11{}, t4{}, t5{};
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
    t3 = *G<u32>(fr + 0x30);
    t4 = *G<float>(fr + 0x34);
    t5 = *G<float>(fr + 0x38);
    *G<u8>(r0 + 0x1c) = 1;
    t6 = (u32)sub_2CD558(r0, r1, t1, t2, f0, f1, 0, 0, f2, f3);
    *G<float>(fr + 0) = t4;
    *G<float>(fr + 4) = t5;
    t7 = (u32)sub_1BF8F8(t6, r2, r3, t3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r5 = r0;
    r8 = r2;
    r6 = r3;
    r7 = t3;
    f16 = t4;
    f17 = t5;
    r1 = 0;
    r14 = 0;
    r4 = t6;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    if (t7 == 0) goto L_2f4310;
    if (r4 != 0) { t8 = *G<u32>(r4 + 0x10); }
    if ((r4 != 0) && (((r4 != 0) ? t8 : r0) != 0)) { *G<u32>(((r4 != 0) ? t8 : r0) + 0xec) = r6; }
    r0 = ((r4 != 0) ? t8 : r0);
L_2f42f8:
    *G<u8>(r5 + 0x1c) = 0;
    return r4;
L_2f4310:
    t9 = (u32)sub_2FF170(r5, r4, r2, r3, f0, f1, 0, 0, f2, f3);
    t10 = xr.r1;
    t11 = xr.s1;
    r1 = t10;
    r0 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t11;
    r4 = 0;
    goto L_2f42f8;
}

// 0x2f4328: machine-generated draft
// not decompiled yet: sub_304050
GFUNC(0x2f4328, u32, sub_2F4328, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r12{};
    u32 t1{}, t3{}, t4{};
    bool cnd_2f4368{};
    t1 = *G<u32>(r0 + 4);
    r4 = t1;
    r3 = 0;
    if (t1 > 0) {
    L_2f433c:
        t3 = *G<u32>(*G<u32>((r0 + (r3 << 2)) + 8) + 8);
        r12 = t3;
        if (t3 == r1) {
            t4 = *G<u32>((r0 + (r3 << 2)) + 8);
            r1 = t4;
            if (t4 == 0) goto L_2f4374;
            return sub_304050(r0, r1, r2, 0, f0, f1);
        }
        cnd_2f4368 = r4 > (r3 + 1);
        r3 = r3 + 1;
        if (cnd_2f4368) goto L_2f433c;
    }
L_2f4374:
    return r0;
}

// 0x2f437c: machine-generated draft
// not decompiled yet: sub_2C6A2C
GFUNC(0x2f437c, u32, sub_2F437C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 1;
    t1 = (u32)sub_2C6A2C(r0, r1, r2, 1, f0, f1, *G<u32>(fr + 0));
    return t1;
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

// 0x2f43e0: machine-generated draft
// not decompiled yet: sub_109560, sub_199CA4, sub_1CD360, sub_3FD3D4
GFUNC(0x2f43e0, u32, sub_2F43E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t5{};
    bool cnd_2f4408{};
    t1 = (u32)sub_199CA4();
    t2 = *G<u8>(r0 + 0xfa6);
    r5 = r0 + 4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t2 == 0) ? 0 : r4);
    r0 = t2;
    if (t2 == 0) {
    L_2f4408:
        t3 = (u32)sub_3FD3D4((r5 + (((r4 << 5) - r4) << 2)) + 0x208, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        cnd_2f4408 = (s32)(r4 + 1) < (s32)0x1c;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_2f4408) goto L_2f4408;
        t5 = (u32)sub_109560(*G<u32>(0x540dc0));
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return sub_1CD360(r5 + 0x1a0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x2f43e8: machine-generated draft
// not decompiled yet: sub_109560, sub_199CA4, sub_1CD360, sub_3FD3D4
GFUNC(0x2f43e8, u32, sub_2F43E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t5{};
    bool cnd_2f4408{};
    t1 = (u32)sub_199CA4();
    t2 = *G<u8>(r0 + 0xfa2);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t2 == 0) ? 0 : r4);
    r0 = t2;
    if (t2 == 0) {
    L_2f4408:
        t3 = (u32)sub_3FD3D4((r5 + (((r4 << 5) - r4) << 2)) + 0x208, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        cnd_2f4408 = (s32)(r4 + 1) < (s32)0x1c;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_2f4408) goto L_2f4408;
        t5 = (u32)sub_109560(*G<u32>(0x540dc0));
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return sub_1CD360(r5 + 0x1a0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x2f4440: machine-generated draft
// not decompiled yet: sub_180144, sub_1CD094, sub_2EF7AC, sub_2EFE94, sub_3F8A5C, sub_3FCF4C
GFUNC(0x2f4440, u32, sub_2F4440, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t6{}, t7{}, t9{};
    float t4{};
    bool cnd_2f44a8{}, cnd_2f44e8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r0 + 0xfa2);
    r5 = r0;
    r4 = r0 + 0xfa2;
    f16 = f0;
    r0 = t1;
    if (t1 == 1) {
        *G<u32>(fr + 0) = 0;
        t2 = (u32)sub_2EFE94(r5 + 0x1a0, 0, 0, 0xff, 0.0f, 0.0f, *G<u32>(fr + 0));
        t3 = *G<u8>(r5 + 0xfa2);
        *G<u8>(r4) = t3 + 1;
        r0 = t3 + 1;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = *G<float>(r5 + 0xf9c);
    r0 = r5 + 0xc00;
    f1 = 0.0f;
    f0 = t4;
    if (t4 > 0.0f) {
        *G<float>(r0 + 0x39c) = f0 - f16;
        cnd_2f44a8 = !((f0 - f16) < f1);
        f0 = f0 - f16;
        if (!(cnd_2f44a8)) {
            t6 = (u32)sub_3F8A5C(*G<u32>(0x540dc0));
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t7 = (u32)sub_180144(r5, 0, 0, 0, f16, f1, 0, 0, f2, f3);
    t9 = (u32)sub_2EF7AC(r5 + 0x12c, *G<u32>(r5 + 0x128), 0, 0, f16);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
L_2f44e8:
    t10 = (u32)sub_3FCF4C((r5 + (((r4 << 5) - r4) << 2)) + 0x208, 0, 0, 0, f16, f1, 0, 0, f2, f3);
    cnd_2f44e8 = (s32)(r4 + 1) < (s32)0x1c;
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_2f44e8) goto L_2f44e8;
    t11 = (u32)sub_1CD094(r5 + 0x1a0, r5, 0, r3, f16);
    return 0;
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
        r1 = 0;
        r2 = 0;
        r3 = 0;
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

// 0x2f4620: machine-generated draft
// not decompiled yet: sub_1CCE60, sub_214440, sub_2F00C0, sub_3045C8, sub_31C77C, sub_3F8970, sub_3F8B18, sub_3FC8E0
GFUNC(0x2f4620, u32, sub_2F4620, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f2{}, f3{}, f16{};
    u32 t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_2f46f4{};
    *G<u8>(r0 + 0xfa2) = r2;
    t2 = (u32)sub_3045C8(*G<u32>(0x540d30) + 0x10, 0, 2, 0, f0, f1);
    t3 = *G<u8>(r0 + 0xfa2);
    r5 = r0;
    r4 = r0 + 0xfa2;
    r7 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r0 + 0xc00;
    r0 = t3;
    r1 = 0;
    if (t3 == 0) {
        t5 = (u32)sub_3F8970(*G<u32>(0x540dc0), 0x400, 0x20, r3);
        t6 = *G<u32>(0x540dc0);
        *G<float>(t6 + 0x1c) = 20.0f;
        *G<float>(t6 + 0x28) = 10.0f;
        t7 = (u32)sub_3F8B18(t6, 0);
        *G<float>(r6 + 0x39c) = 0.009999999776482582f;
        r4 = 0x540dc0;
        r2 = 0;
        r1 = 0;
        r0 = t7;
        r3 = 0;
        r14 = 0;
        f0 = 0.009999999776482582f;
        f1 = 10.0f;
    }
    t9 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    *G<u32>(r5 + 0x128) = t9;
    t11 = *G<u8>(r5 + 0xfa2);
    r0 = t11;
    r1 = t9;
    r2 = 0;
    r14 = 0;
    f16 = 0.0f;
    if (t11 != 0) {
        t12 = (u32)sub_2F00C0(r5 + 0x12c, r1, 0, r3, f16, f16);
        *G<float>(r5 + 0x198) = 0.800000011920929f;
        f0 = 0.800000011920929f;
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t13 = (u32)sub_2F00C0(r5 + 0x12c, r1, 0, r3, 0.15000000596046448f, -1.0f);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
    L_2f46f4:
        t14 = (u32)sub_3FC8E0((r5 + (((r4 << 5) - r4) << 2)) + 0x208, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        cnd_2f46f4 = (s32)(r4 + 1) < (s32)0x1c;
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_2f46f4) goto L_2f46f4;
        t15 = (u32)sub_214440(r5 + 4);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t16 = (u32)sub_1CCE60(r5 + 0x1a0, r7, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<float>(r6 + 0x398) = f16;
    return t16;
}

// 0x2f4758: machine-generated draft
// not decompiled yet: sub_1C1394, sub_2D9D04, sub_2E9824, sub_320C24
GFUNC(0x2f4758, u32, sub_2F4758, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t11{}, t12{};
    t2 = (u32)sub_1C1394(*G<u32>(r0 + 4), r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2D9D04(t2, r2);
    t4 = (u32)sub_320C24(0x10, 0, 0, 0);
    t5 = xr.r1;
    r6 = r0;
    r7 = r2;
    r1 = t5;
    r3 = 0;
    r14 = 0;
    r4 = t4;
    r0 = t4;
    r2 = 0;
    if (t4 != 0) {
        *G<u32>(r4) = 0;
        t6 = (u32)sub_320C24(0x10, 0, 0, r3);
        t7 = xr.r1;
        r8 = 0;
        r0 = t6;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) {
            *G<u32>(r0) = 0x4c7618;
            *G<u32>(r0 + 8) = r6;
            *G<u32>(r0 + 0xc) = r8;
            t9 = (u32)sub_2E9824(*G<u32>(r6 + 4), r7, 0, 0, f0, f1, 0, 0, f2, f3);
            t11 = xr.s2;
            t12 = xr.s3;
            *G<u32>(r0 + 0xc) = t9;
            r3 = 0;
            r2 = 0;
            r5 = r0;
            r1 = t9;
            r14 = 0;
            f2 = t11;
            f3 = t12;
        }
        *G<u32>(r4 + 4) = r0;
        *G<u8>(r4 + 8) = r8;
        *G<u8>(r4 + 9) = r8;
        t13 = *G<u32>(r6 + 0x14);
        if (t13 == 0) { *G<u32>(r4) = r8; }
        r0 = t13;
        if (t13 != 0) {
            if (r0 == r4) goto L_2f4830;
            t14 = *G<u32>(r0);
            r1 = t14;
            if (t14 != 0) {
            L_2f4804:
                if (r1 == r4) goto L_2f4830;
                t15 = *G<u32>(r1);
                r0 = r1;
                r1 = t15;
                if (t15 != 0) goto L_2f4804;
            }
            *G<u32>(r4) = r8;
            if (r0 != 0) { *G<u32>(r0) = r4; }
            if (r0 != 0) goto L_2f4830;
        }
        *G<u32>(r6 + 0x14) = r4;
    }
L_2f4830:
    t16 = *G<u32>(r6 + 4);
    *G<u8>(t16 + 0x1cf) = *G<u8>(t16 + 0x1cf) | 4;
    return *G<u32>(r4 + 4);
}

// 0x2f484c: machine-generated draft
// not decompiled yet: sub_132A44
GFUNC(0x2f484c, u32, sub_2F484C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r12{};
    u32 t2{}, t3{};
    bool cnd_2f488c{};
    f1 = 0.0f;
    r3 = ((f0 != 0.0f) ? 0x5b8a10 : r3);
    r2 = ((f0 != 0.0f) ? 0 : r2);
    if (f0 == 0.0f) {
        return sub_132A44(*G<u32>(0x540d80), r0, 0, 0, 1.0f, f1, 0, 0, f2, f3);
    }
L_2f487c:
    t2 = *G<u16>((r3 + (r2 << 3)) + 4);
    r12 = r3 + (r2 << 3);
    r1 = t2;
    if (t2 != 0) {
        cnd_2f488c = (s32)(u32)(s32)(s8)(r2 + 1) < (s32)0x10;
        r1 = r2 + 1;
        r2 = (u32)(s32)(s8)(r2 + 1);
        if (cnd_2f488c) goto L_2f487c;
        return r0;
    }
    *G<u16>((r3 + (r2 << 3)) + 4) = r0;
    *G<float>(r3 + (r2 << 3)) = f0;
    t3 = (u32)(s32)*G<s8>(r3 + 0x80);
    *G<u8>(r3 + 0x80) = (((s32)t3 >= (s32)r2) ? t3 : r2);
    return t3;
}

// 0x2f48d0: machine-generated draft
GFUNC(0x2f48d0, float, sub_2F48D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<float>(*G<u32>(0x5408d4));
}

// 0x2f48e4: machine-generated draft
// not decompiled yet: sub_1B6760, sub_303E90, sub_304050
GFUNC(0x2f48e4, u32, sub_2F48E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t3{}, t5{}, t7{}, t8{};
    t1 = *G<u32>(0x538f00);
    r5 = r1;
    r4 = r0;
    r7 = 0x538f00;
    r6 = 0x540a10;
    r8 = 0;
    r1 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_304050(*G<u32>(r6), r1, r0, 0, f0, f1);
        t5 = (u32)sub_303E90(*G<u32>(r6), 8);
        t7 = (u32)sub_303E90(*G<u32>(r6), 9);
        *G<u32>(r7) = r8;
        r2 = 0;
        r0 = t7;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t8 = *G<u32>(r7 + 4);
    r1 = t8;
    if (t8 != 0) {
        t10 = (u32)sub_304050(*G<u32>(r6), r1, r4, 0, f0, f1);
        t11 = (u32)sub_1B6760(r5);
        t13 = (u32)sub_303E90(*G<u32>(r6), t11);
        *G<u32>(r7 + 4) = r8;
        r0 = t13;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2f4970: machine-generated draft
// not decompiled yet: sub_30C61C
GFUNC(0x2f4970, u32, sub_2F4970, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_30C61C(r0 + 8, r1, fr + 0);
    t2 = *G<float>(r0 + 0x6c);
    t3 = *G<float>(fr + 4);
    t4 = *G<float>(r0 + 0x74);
    t5 = *G<float>(r0 + 0x68);
    t6 = *G<float>(fr + 0);
    t7 = *G<float>(r0 + 0x3c);
    t8 = *G<float>(r0 + 0x4c);
    t9 = *G<float>(r0 + 0x70);
    t10 = *G<float>(fr + 8);
    t11 = *G<float>(r0 + 0x44);
    t12 = *G<float>(r0 + 0x40);
    t13 = *G<float>(r0 + 0x38);
    t14 = *G<float>(r0 + 0x50);
    t15 = *G<float>(r0 + 0x48);
    t16 = *G<float>(r0);
    t17 = 1.0f + (((t3 * t7) + t10 * t12) + (t11 + t6 * t13)) * (1.0f / (((t3 * t2) + t10 * t9) + (t4 + t6 * t5)));
    t18 = 1.0f + (((t3 * t8) + t10 * t14) + (t11 + t6 * t15)) * (1.0f / (((t3 * t2) + t10 * t9) + (t4 + t6 * t5)));
    *G<float>(r2) = u2f(ftos((0.5f + (t17 * 0.5f) * (float)(s32)f2u(t16))));
    t19 = *G<float>(r0 + 4);
    *G<float>(r3) = u2f(ftos((((float)(s32)f2u(t19) + 0.5f) - (t18 * 0.5f) * (float)(s32)f2u(t19))));
    return t1;
}

// 0x2f4a60: machine-generated draft
// not decompiled yet: sub_2E64DC, sub_2F2EF8, sub_3150D4
GFUNC(0x2f4a60, u32, sub_2F4A60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f16{}, f17{};
    u32 t1{}, t16{}, t2{}, t4{}, t5{}, t6{}, t7{};
    float t10{}, t11{}, t3{}, t8{}, t9{};
    bool cnd_2f4ae0{}, cnd_2f4b04{};
    const Frame fr(96, 8);   // 88 bytes of locals, 2 stack arguments
    *G<u32>(fr + 88) = a4;
    *G<u32>(fr + 92) = a5;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(fr + 0x5c);
    t3 = *G<float>(fr + 0x58);
    t4 = *G<u32>(t1 + 0x10);
    t5 = *G<u32>(t1 + 0x30);
    t6 = *G<u32>(t4 + 0x10);
    r6 = r0;
    r4 = r1;
    r10 = r2;
    r8 = r3;
    f17 = f0;
    r7 = t2;
    f16 = t3;
    r5 = t4;
    r9 = t5;
    r0 = t6;
    if ((t6 & 8) != 0) {
        t7 = (u32)sub_2F2EF8(r5 + 0x2c, r5 + 0x38, r2, r3);
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t8 = *G<float>(r5 + 0x30);
    t9 = *G<float>(r5 + 0x2c);
    t10 = *G<float>(r5 + 0x34);
    f1 = t8;
    f3 = t9;
    f4 = t10;
    if (r7 != 0) {
        t11 = *G<float>(r4 + 4);
        f0 = t11 - f1;
        f5 = t11;
        r0 = 0x40490fdb;
        f2 = 6.2831854820251465f;
        r1 = f2u((t11 - f1));
        if ((s32)f2u((t11 - f1)) > (s32)0x40490fdb) {
        L_2f4ae0:
            cnd_2f4ae0 = (s32)f2u((f5 - (f1 + f2))) > (s32)r0;
            f0 = f5 - (f1 + f2);
            r1 = f2u((f5 - (f1 + f2)));
            f1 = f1 + f2;
            if (cnd_2f4ae0) goto L_2f4ae0;
        }
        r0 = 0xc0490fdb;
        r1 = f2u(f0);
        if (f2u(f0) > 0xc0490fdb) {
        L_2f4b04:
            cnd_2f4b04 = f2u((f5 - (f1 - f2))) > r0;
            f0 = f5 - (f1 - f2);
            r1 = f2u((f5 - (f1 - f2)));
            f1 = f1 - f2;
            if (cnd_2f4b04) goto L_2f4b04;
        }
    }
    f0 = 0.0f;
    if (f17 == 0.0f) {
        return sub_3150D4(*G<u32>(r6 + 4), r4, r2, r3);
    }
    *G<u32>(fr + 0xc) = *G<u32>(r4);
    *G<u32>(fr + 0x10) = *G<u32>(r4 + 4);
    *G<u32>(fr + 0x14) = *G<u32>(r4 + 8);
    *G<float>(fr + 0x20) = f3;
    *G<float>(fr + 0x24) = f1;
    *G<float>(fr + 0x28) = f4;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = r8;
    t16 = (u32)sub_2E64DC(r9, fr + 0x20, fr + 0xc, r10, f17, (float)f2u(f16), *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t16;
}

// 0x2f4ba4: machine-generated draft
// not decompiled yet: sub_2E6964, sub_2E69B8, sub_2FE4DC, sub_320DD4, sub_40E0FC
GFUNC(0x2f4ba4, u32, sub_2F4BA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(t1 + 0x30);
    r0 = t1;
    r5 = 0x5408e8;
    r4 = t2;
L_2f4bb4:
    t3 = (u32)sub_2E69B8(r4);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 == 0) {
        t4 = (u32)sub_40E0FC(r4);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 == 0) {
            t5 = (u32)sub_2E6964(r4);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t5 == 0) {
                t6 = (u32)sub_2FE4DC(r4);
                t7 = xr.r1;
                r0 = t6;
                r1 = t7;
                r2 = 0;
                r14 = 0;
                if (t6 == 0) goto L_2f4c18;
            }
        }
    }
    t9 = (u32)sub_320DD4(*G<u32>(r5));
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2f4bb4;
L_2f4c18:
    return r0;
}

// 0x2f4c20: machine-generated draft
// not decompiled yet: sub_2E65A4, sub_3154A4
GFUNC(0x2f4c20, u32, sub_2F4C20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f2{}, f16{}, f17{};
    u32 t1{}, t14{}, t15{}, t3{}, t4{}, t5{};
    float t2{}, t6{}, t7{}, t8{};
    const Frame fr(92, 4);   // 88 bytes of locals, 1 stack arguments
    *G<u32>(fr + 88) = a4;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<float>(fr + 0x58);
    t3 = *G<u32>(t1 + 0x10);
    t4 = *G<u32>(t1 + 0x30);
    r5 = r1;
    r8 = r2;
    r6 = r3;
    f16 = f1;
    r0 = t1 + 0x10;
    f17 = t2;
    r7 = t4;
    r4 = t3 + 0x14;
    f1 = 0.0f;
    r1 = t3;
    if (f0 == 0.0f) {
        t5 = (u32)sub_3154A4(r5, r4, fr + 0x28);
        t6 = *G<float>(fr + 0x28);
        t7 = *G<float>(fr + 0x2c);
        t8 = *G<float>(fr + 0x30);
        r2 = fr + 0x28;
        r0 = fr + 0x2c;
        r1 = r4;
        r14 = 0;
        f0 = sqrtf((((t6 * t6) + t7 * t7) + t8 * t8)) * 0.0020000000949949026f;
        f1 = sqrtf((((t6 * t6) + t7 * t7) + t8 * t8));
        f2 = 0.0020000000949949026f;
    }
    *G<u32>(fr + 0xc) = *G<u32>(r5);
    *G<u32>(fr + 0x10) = *G<u32>(r5 + 4);
    *G<u32>(fr + 0x14) = *G<u32>(r5 + 8);
    *G<u32>(fr + 0x1c) = *G<u32>(r4);
    *G<u32>(fr + 0x20) = *G<u32>(r4 + 4);
    t14 = *G<u32>(r4 + 8);
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 0x24) = t14;
    *G<float>(fr + 4) = f17;
    t15 = (u32)sub_2E65A4(r7, fr + 0x1c, fr + 0xc, r8, f0, f16, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t15;
}

// 0x2f4cf8: machine-generated draft
// not decompiled yet: sub_320DD4
GFUNC(0x2f4cf8, u32, sub_2F4CF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_320DD4(*G<u32>(0x5408e8));
}

// 0x2f4d08: machine-generated draft
// not decompiled yet: sub_30C61C
GFUNC(0x2f4d08, u32, sub_2F4D08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t2{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(fr + 0x30);
    *G<float>(fr + 0) = (float)(s32)r1;
    *G<float>(fr + 4) = (float)(s32)r2;
    *G<float>(fr + 8) = 0.0f;
    t2 = (u32)sub_30C61C(r0 + 0x78, fr + 0, fr + 0);
    t3 = *G<float>(r0 + 0xd8);
    t4 = *G<float>(fr + 0);
    t5 = *G<float>(r0 + 0xb8);
    t6 = *G<float>(r0 + 0xc8);
    t7 = *G<float>(r0 + 0xa8);
    t8 = *G<float>(r0 + 0xdc);
    t9 = *G<float>(fr + 4);
    t10 = *G<float>(r0 + 0xbc);
    t11 = *G<float>(r0 + 0xcc);
    t12 = *G<float>(r0 + 0xe4);
    t13 = *G<float>(r0 + 0xc4);
    t14 = *G<float>(r0 + 0xd4);
    t15 = *G<float>(r0 + 0xac);
    t16 = *G<float>(r0 + 0xe0);
    t17 = *G<float>(r0 + 0xb4);
    t18 = *G<float>(r0 + 0xb0);
    t19 = *G<float>(r0 + 0xc0);
    t20 = *G<float>(r0 + 0xd0);
    t21 = ((((t4 * t5) + t9 * t10) + t13) - t19) * (1.0f / ((((t4 * t3) + t9 * t8) + t12) - t16));
    t22 = ((((t4 * t7) + t9 * t15) + t17) - t18) * (1.0f / ((((t4 * t3) + t9 * t8) + t12) - t16));
    t23 = ((((t4 * t6) + t9 * t11) + t14) - t20) * (1.0f / ((((t4 * t3) + t9 * t8) + t12) - t16));
    t24 = ((((t4 * t7) + t9 * t15) + t17) + t18) * (1.0f / (t16 + (((t4 * t3) + t9 * t8) + t12)));
    t25 = ((((t4 * t5) + t9 * t10) + t13) + t19) * (1.0f / (t16 + (((t4 * t3) + t9 * t8) + t12)));
    t26 = ((((t4 * t6) + t9 * t11) + t14) + t20) * (1.0f / (t16 + (((t4 * t3) + t9 * t8) + t12)));
    *G<float>(r3) = t22;
    *G<float>(r3 + 4) = t21;
    *G<float>(r3 + 8) = t23;
    *G<float>(t1 + 8) = t26;
    *G<float>(t1) = t24;
    *G<float>(t1 + 4) = t25;
    return t2;
}

// 0x2f4e2c: machine-generated draft
GFUNC(0x2f4e2c, u32, sub_2F4E2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    t2 = *G<u32>(*G<u32>(r0 + 0x3c) + (r1 << 2));
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u8>(r0 + 0x11f);
        r1 = t3;
        r0 = ((t3 == 0) ? 0 : r0);
    }
    return r0;
}

// 0x2f4e4c: machine-generated draft
// not decompiled yet: sub_2AF790, sub_2AF8EC, sub_2DA1E8, sub_31C880, sub_3F17C4
GFUNC(0x2f4e4c, u32, sub_2F4E4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{}, f30{}, f31{};
    u32 t1{}, t2{}, t3{}, t4{}, t57{}, t58{}, t59{}, t60{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(456);   // 456 bytes of locals
    t1 = (u32)sub_31C880(r0 + 8, r1 + 0x80);
    t2 = (u32)sub_2DA1E8(r0 + 0x38, r1 + 0x40);
    t3 = (u32)sub_31C880(fr + 0xf8, r1 + 0xb0);
    t4 = (u32)sub_2AF8EC(fr + 0x68, r0 + 0x38);
    t5 = *G<float>(fr + 0x7c);
    t6 = *G<float>(fr + 0x90);
    t7 = *G<float>(fr + 0x8c);
    t8 = *G<float>(fr + 0x94);
    t9 = *G<float>(fr + 0x98);
    t10 = *G<float>(fr + 0x9c);
    t11 = *G<float>(fr + 0xa0);
    t12 = *G<float>(fr + 0x80);
    t13 = *G<float>(fr + 0xa4);
    t14 = *G<float>(fr + 0x84);
    t15 = *G<float>(fr + 0x88);
    t16 = *G<float>(fr + 0x68);
    t17 = *G<float>(fr + 0x6c);
    t18 = *G<float>(fr + 0x70);
    t19 = *G<float>(fr + 0x74);
    t20 = *G<float>(fr + 0x78);
    *G<float>(fr + 0xf4) = t5 * t6;
    *G<float>(fr + 0x12c) = t20 * t8;
    *G<float>(fr + 0x5c) = t14 * t6;
    *G<float>(fr + 0x58) = t5 * t15;
    *G<float>(fr + 0x60) = t12 * t7;
    *G<float>(fr + 0xe8) = t5 * t8;
    *G<float>(fr + 0xec) = t14 * t15;
    *G<float>(fr + 0xf0) = t20 * t6;
    t21 = *G<float>(fr + 0x12c);
    t22 = *G<float>(fr + 0xf4);
    t23 = ((((t5 * t6) * t13) + (t12 * t8) * t10) + (t14 * t7) * t11) * t16;
    t24 = t23 + t17 * ((((t20 * t8) * t11) + (t12 * t15) * t13) + (t14 * t6) * t9);
    t25 = t24 + t18 * ((((t20 * t7) * t13) + (t5 * t8) * t9) + (t14 * t15) * t10);
    t26 = t25 + t19 * ((((t20 * t6) * t10) + (t5 * t15) * t11) + (t12 * t7) * t9);
    t27 = t26 - t16 * ((((t5 * t8) * t11) + (t12 * t7) * t13) + (t14 * t6) * t10);
    t28 = t27 - t17 * ((((t20 * t6) * t13) + (t12 * t8) * t9) + (t14 * t15) * t11);
    t29 = (t28 - t18 * (((t21 * t10) + (t5 * t15) * t13) + (t14 * t7) * t9)) - t19 * ((((t20 * t7) * t11) + t22 * t9) + (t12 * t15) * t10);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r14 = 0;
    f0 = t22;
    f1 = t9;
    f2 = t10;
    f3 = t11;
    f4 = t16;
    f5 = t17;
    f6 = t18;
    f7 = t19;
    f8 = t20;
    f9 = t12;
    f10 = t5;
    f11 = t14;
    f15 = t6;
    f12 = t7;
    f13 = t8;
    f25 = (((t5 * t6) * t13) + (t12 * t8) * t10) + (t14 * t7) * t11;
    f23 = t13;
    f14 = t15;
    f21 = t12 * t8;
    f19 = t29;
    f16 = (((t20 * t6) * t13) + (t12 * t8) * t9) + (t14 * t15) * t11;
    f31 = (((t20 * t7) * t11) + t22 * t9) + (t12 * t15) * t10;
    f26 = (((t20 * t8) * t11) + (t12 * t15) * t13) + (t14 * t6) * t9;
    f20 = t12 * t7;
    f18 = ((t21 * t10) + (t5 * t15) * t13) + (t14 * t7) * t9;
    f17 = t14 * t15;
    f22 = t14 * t7;
    f24 = t12 * t15;
    f29 = (((t5 * t8) * t11) + (t12 * t7) * t13) + (t14 * t6) * t10;
    f27 = (((t20 * t7) * t13) + (t5 * t8) * t9) + (t14 * t15) * t10;
    f28 = (((t20 * t6) * t10) + (t5 * t15) * t11) + (t12 * t7) * t9;
    f30 = 0.0f;
    r1 = fr + 0xe8;
    r0 = t4;
    if (t29 != 0.0f) {
        *G<float>(fr + 0x4c) = (f11 * f2) - f10 * f23;
        *G<float>(fr + 0x44) = (f15 * f23) - f13 * f3;
        t30 = *G<float>(fr + 0x44);
        *G<float>(fr + 0x64) = (f15 * f2) - f12 * f3;
        t31 = ((f4 * t30) - f6 * ((f14 * f23) - f13 * f1)) - f7 * ((f15 * f1) - f14 * f3);
        *G<float>(fr + 0x20) = t31;
        t32 = *G<float>(fr + 0x60);
        t33 = *G<float>(fr + 0x4c);
        t34 = ((f5 * ((f14 * f23) - f13 * f1)) + f7 * ((f12 * f1) - f14 * f2)) - f4 * ((f12 * f23) - f13 * f2);
        t35 = ((f6 * ((f8 * f23) - f11 * f1)) + f7 * ((f9 * f1) - f8 * f3)) - f4 * ((f9 * f23) - f11 * f3);
        t36 = -(f6 * ((f8 * f2) - f10 * f1)) - f4 * ((f10 * f3) - f9 * f2);
        t37 = ((f7 * ((f8 * f2) - f10 * f1)) - f4 * t33) - f5 * ((f8 * f23) - f11 * f1);
        t38 = ((f5 * ((f9 * f23) - f11 * f3)) + f6 * t33) + f7 * ((f10 * f3) - f9 * f2);
        t39 = ((f8 * ((f12 * f23) - f13 * f2)) - f10 * ((f14 * f23) - f13 * f1)) - f11 * ((f12 * f1) - f14 * f2);
        t40 = ((f8 * ((f15 * f2) - f12 * f3)) - f10 * ((f15 * f1) - f14 * f3)) + f9 * ((f12 * f1) - f14 * f2);
        t41 = *G<float>(fr + 0x5c);
        t42 = *G<float>(fr + 0xec);
        t43 = *G<float>(fr + 0x44);
        t44 = *G<float>(fr + 0x58);
        t45 = *G<float>(fr + 0x64);
        t46 = ((f9 * ((f14 * f23) - f13 * f1)) + f11 * ((f15 * f1) - f14 * f3)) - f8 * t43;
        t47 = *G<float>(fr + 0xe8);
        t48 = ((f10 * ((f15 * f23) - f13 * f3)) - f9 * ((f12 * f23) - f13 * f2)) - f11 * t45;
        t49 = ((f6 * ((f12 * f23) - f13 * f2)) + f7 * ((f15 * f2) - f12 * f3)) - f5 * t43;
        t50 = *G<float>(fr + 0xf0);
        t51 = ((f5 * ((f15 * f1) - f14 * f3)) - f6 * ((f12 * f1) - f14 * f2)) - f4 * t45;
        t52 = *G<float>(fr + 0x20);
        *G<float>(fr + 0x68) = t48 * (1.0f / f19);
        t53 = ((f5 * (t41 - f9 * f13)) + f6 * (t47 - f11 * f12)) + f7 * (t32 - f10 * f15);
        t54 = ((f6 * (t42 - f8 * f13)) + f7 * (t50 - f9 * f14)) - f4 * (t41 - f9 * f13);
        t55 = ((f7 * (t44 - f8 * f12)) - f4 * (t47 - f11 * f12)) - f5 * (t42 - f8 * f13);
        t56 = (-(f6 * (t44 - f8 * f12)) - f4 * (t32 - f10 * f15)) - f5 * (t50 - f9 * f14);
        *G<float>(fr + 0x6c) = t49 * (1.0f / f19);
        *G<float>(fr + 0x70) = t38 * (1.0f / f19);
        *G<float>(fr + 0x74) = t53 * (1.0f / f19);
        *G<float>(fr + 0x78) = t46 * (1.0f / f19);
        *G<float>(fr + 0x84) = t54 * (1.0f / f19);
        *G<float>(fr + 0x88) = t39 * (1.0f / f19);
        *G<float>(fr + 0x94) = t55 * (1.0f / f19);
        *G<float>(fr + 0xa0) = (t36 - f5 * ((f9 * f1) - f8 * f3)) * (1.0f / f19);
        *G<float>(fr + 0xa4) = t56 * (1.0f / f19);
        *G<float>(fr + 0x7c) = t52 * (1.0f / f19);
        *G<float>(fr + 0x80) = t35 * (1.0f / f19);
        *G<float>(fr + 0x8c) = t34 * (1.0f / f19);
        *G<float>(fr + 0x90) = t37 * (1.0f / f19);
        *G<float>(fr + 0x98) = t40 * (1.0f / f19);
        *G<float>(fr + 0x9c) = t51 * (1.0f / f19);
        f26 = t52;
        f24 = t40 * (1.0f / f19);
        f31 = (f12 * f23) - f13 * f2;
        f28 = t34;
        f18 = t35 * (1.0f / f19);
        f20 = t37 * (1.0f / f19);
        f17 = t52 * (1.0f / f19);
        f25 = t51 * (1.0f / f19);
        f21 = t49 * (1.0f / f19);
        f22 = t46 * (1.0f / f19);
        f16 = t42 - f8 * f13;
        f0 = t56 * (1.0f / f19);
        f27 = t39;
        f29 = t40;
        f30 = t51;
        f3 = (t36 - f5 * ((f9 * f1) - f8 * f3)) * (1.0f / f19);
        f15 = t41 - f9 * f13;
        f10 = t48 * (1.0f / f19);
        r0 = fr + 0x98;
        f4 = t53 * (1.0f / f19);
        f23 = t39 * (1.0f / f19);
        f2 = t54 * (1.0f / f19);
        f1 = t55 * (1.0f / f19);
        f13 = t56;
        f8 = t47 - f11 * f12;
        f11 = t50 - f9 * f14;
        f12 = t55;
        f14 = t38 * (1.0f / f19);
        f9 = t54;
        f19 = t34 * (1.0f / f19);
    }
    t57 = (u32)sub_3F17C4(fr + 0x130, fr + 0xf8);
    t58 = (u32)sub_2AF8EC(fr + 0xa8, fr + 0x68);
    t59 = (u32)sub_2AF790(t58, t57, t58);
    t60 = (u32)sub_2DA1E8(r4 + 0xa8, fr + 0xa8);
    return t60;
}

// 0x2f5220: machine-generated draft
// not decompiled yet: sub_320DD4
GFUNC(0x2f5220, u32, sub_2F5220, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t4{};
    float t2{};
    bool cnd_2f5238{};
    r4 = 0x5408d4;
    r5 = 0x5408e8;
    f17 = f0;
    f16 = 0.0f;
L_2f5238:
    t1 = *G<u32>(r4);
    t2 = *G<float>(t1);
    cnd_2f5238 = (f16 + t2) > f17;
    r0 = t1;
    f0 = t2;
    f16 = f16 + t2;
    if (!(cnd_2f5238)) {
        t4 = (u32)sub_320DD4(*G<u32>(r5));
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2f5238;
    }
    return r0;
}

// 0x2f5278: machine-generated draft
// not decompiled yet: sub_2F0AB0, sub_2F48E4, sub_305C8C, sub_320AB0
GFUNC(0x2f5278, u32, sub_2F5278, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t16{}, t19{}, t2{}, t20{}, t22{}, t23{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t17{}, t18{};
    const Frame fr(84, 4);   // 80 bytes of locals, 1 stack arguments
    *G<u32>(fr + 80) = a4;
    *G<u32>(fr + 28) = r0;
    *G<u32>(fr + 32) = r1;
    *G<u32>(fr + 36) = r2;
    *G<u32>(fr + 40) = r3;
    t1 = *G<u32>(fr + 0x50);
    t2 = *G<u32>(0x538f04);
    r7 = r1;
    r8 = r2;
    r10 = 0x538f00;
    r6 = t1;
    r0 = ((t2 != 0) ? 0 : t2);
    if (t2 == 0) {
        t4 = (u32)sub_320AB0(*G<u32>(0x540af8));
        r9 = 0x540af8;
        r4 = 1;
        r0 = t4;
        r1 = 0;
        r14 = 0;
        r11 = 0;
        if (t4 == 0x3c) goto L_2f5320;
        t6 = (u32)sub_320AB0(*G<u32>(r9));
        *G<u32>(fr + 0) = t6;
        t7 = *G<u32>(r9);
        t8 = *G<u8>(t7 + 0xce);
        t9 = (u32)sub_305C8C(t7, 0x3c);
        t10 = *G<u32>(r9);
        *G<u8>(t10 + 0xce) = 0x1e;
        *G<u8>(t10 + 0xcf) = r11;
        r0 = t10;
        r1 = 0x1e;
        r14 = 0;
        r5 = t8;
        r2 = 0;
    L_2f52e8:
        *G<u32>(fr + 0x10) = 0;
        *G<u32>(fr + 0x14) = 0;
        *G<u32>(fr + 8) = r7;
        *G<u32>(fr + 0xc) = r8;
        r1 = *G<u32>(fr + 0x1c);
        r0 = fr + 8;
        r2 = fr + 8;
        if (r6 == 0) goto L_2f5334;
        t12 = (u32)sub_2F0AB0(1, r1, r2, 0, 0.0f, f1);
        *G<u32>(r10 + 4) = t12;
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2f5340;
    L_2f5320:
        *G<u32>(fr + 0) = 0x1e;
        r4 = 0;
        r0 = 0x1e;
        r5 = 0;
        goto L_2f52e8;
    L_2f5334:
        t13 = (u32)sub_2F0AB0(0, r1, r2, 0, 0.0f, f1);
        *G<u32>(r10 + 4) = t13;
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_2f5340:
        t16 = vcallx(r0, 7, 0, 0, *G<u32>(*G<u32>(r0) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0));
        t18 = xr.s1;
        t17 = xr.s0;
        t19 = (u32)sub_2F48E4(1, 0, 0, 0, t17, t18);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t19;
        r14 = 0;
        r6 = t16;
        if (r4 != 0) {
            t20 = *G<u32>(fr + 0);
            t22 = (u32)sub_305C8C(*G<u32>(r9), t20);
            t23 = *G<u32>(r9);
            *G<u8>(t23 + 0xce) = r5;
            *G<u8>(t23 + 0xcf) = r11;
            r1 = 0;
            r0 = t23;
            r2 = 0;
            r14 = 0;
        }
        r0 = r6;
    }
    return r0;
}

// 0x2f539c: machine-generated draft
GFUNC(0x2f539c, u32, sub_2F539C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    if (r1 != 2) {
        t1 = (u32)(s32)*G<s8>(r0 + (((r1 << 3) - r1) << 2));
        return t1;
    }
    t2 = *G<u8>(r0);
    if (t2 == 0) { t3 = *G<u8>(r0 + 0x1c); }
    t4 = (((t2 != 0) || (((t2 == 0) ? t3 : r0) != 0)) ? 1 : ((t2 == 0) ? t3 : r0));
    return t4;
}

// 0x2f53cc: machine-generated draft
// not decompiled yet: sub_2B95D0, sub_2F26B0, sub_2F64CC, sub_3048C0, sub_30A05C
GFUNC(0x2f53cc, u32, sub_2F53CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t13{}, t2{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_2f5444{}, cnd_2f545c{}, cnd_2f5474{}, cnd_2f54d0{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = (u32)sub_3048C0(*G<u32>(0x530640) + 0xba8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u8>(r0) = 0;
    t4 = (u32)sub_2F64CC();
    t5 = xr.r1;
    r7 = r0;
    r8 = 0x530640;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = 0;
    r6 = 0;
    r5 = t4;
    r10 = 8;
    r9 = fr + 0;
    r4 = 0;
    r0 = t4;
    if ((s32)t4 > (s32)0) {
    L_2f5414:
        t7 = (u32)sub_30A05C(*G<u32>(r8) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
        t8 = *G<u8>(t7 + 0xc);
        if (t8 == 0) { *G<u8>(r9 + r4) = r10; }
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            *G<u8>(r9 + r4) = r6;
            r0 = r6;
            r6 = r6 + 1;
        }
        cnd_2f5444 = (s32)(r4 + 1) < (s32)r5;
        r4 = r4 + 1;
        if (cnd_2f5444) goto L_2f5414;
    }
    r1 = 8 - r5;
    if ((s32)(8 - r5) > (s32)0) {
        if ((r1 & 1) != 0) { *G<u8>(r9 + r5) = r10; }
        cnd_2f545c = (u32)((s32)r1 >> 1) == 0;
        r0 = (((r1 & 1) != 0) ? (r9 + r5) : ((r9 + r5) - 1));
        r1 = (u32)((s32)r1 >> 1);
        if (!(cnd_2f545c)) {
        L_2f5474:
            *G<u8>(r0 + 1) = r10;
            *G<u8>(r0 + 2) = r10;
            cnd_2f5474 = r1 != 1;
            r1 = r1 - 1;
            r0 = r0 + 2;
            if (cnd_2f5474) goto L_2f5474;
        }
    }
    *G<u8>(r7) = r6;
    t10 = (u32)sub_2F26B0(*G<u32>(r8), 0x36, 0, fr + 0);
    r0 = t10;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = 0;
    if ((s32)r5 > (s32)0) {
    L_2f54a8:
        t11 = *G<u8>(r9 + r4);
        r1 = t11;
        if (t11 < 8) {
            if (r1 != r4) {
                t13 = (u32)sub_2B95D0(*G<u32>(r8) + 0xba8, r1, r4, 0, f0, f1, 0, 0, f2, f3);
                r0 = t13;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        cnd_2f54d0 = (s32)(r4 + 1) < (s32)r5;
        r4 = r4 + 1;
        if (cnd_2f54d0) goto L_2f54a8;
    }
    *G<u8>(r7 + 1) = r11;
    return r0;
}

// 0x2f54ec: machine-generated draft
GFUNC(0x2f54ec, u32, sub_2F54EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{};
    *G<u16>(*G<u32>(0x540a30) + 0xc00) = 0;
    t2 = *G<u32>(r0);
    r1 = t2;
    r3 = 0;
    if (t2 != 0) {
    L_2f550c:
        t3 = *G<u32>(r1 + 0xc);
        *G<u32>(r1 + 0xc) = t3 | 0x20;
        t4 = *G<u32>(r1 + 4);
        r2 = t3 | 0x20;
        r1 = t4;
        if (t4 != 0) goto L_2f550c;
    }
    *G<u32>(r0 + 4) = r3;
    return r0;
}

// 0x2f5530: machine-generated draft
// not decompiled yet: sub_1D1B6C, sub_2E5470, sub_2E5630, sub_2F0248, sub_2F5714, sub_305B98, sub_322234
GFUNC(0x2f5530, u32, sub_2F5530, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t11{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    r4 = r0;
    r5 = 0;
    if (r0 == 0) {
        t2 = *G<u32>(*G<u32>(0x540948) + 0x18);
        r0 = t2;
        if (t2 == 4) {
            t4 = (u32)sub_305B98();
            t5 = (u32)sub_2E5630(t4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t5;
            r5 = ((t5 != 0) ? 1 : r5);
        }
    }
    t6 = (u32)sub_1D1B6C();
    *G<u8>(0x5b8a90) = 0xff;
    t7 = (u32)sub_322234(0x5b8a10, 0x80);
    t9 = (u32)sub_2F5714(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    if (!((r5 == 0) || (r4 == 0))) {
        t11 = (u32)sub_2F0248(r4, 0, 0, 0, *G<float>(0x49f580), 1.0f, 0, 0, f2, f3);
        return sub_2E5470(0, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    }
    return r0;
}

// 0x2f5608: machine-generated draft
// not decompiled yet: sub_2B95D0, sub_2F2464, sub_2F59FC, sub_2F64CC, sub_3183BC
GFUNC(0x2f5608, u32, sub_2F5608, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t11{}, t13{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_2f56a8{}, cnd_2f56f0{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u8>(r0 + 1) = 1;
    t2 = (u32)sub_2F2464(*G<u32>(0x530640), 0x36, 0, fr + 0);
    t3 = (u32)sub_3183BC(fr + 8, 8, 0xffffffff);
    r4 = 1;
    r6 = 0x530640;
    r3 = 0;
    r2 = fr + 8;
    r0 = 0;
    r1 = 0;
    r14 = 0;
    r5 = fr + 0;
L_2f564c:
    t4 = *G<u8>(r5 + r0);
    r1 = t4;
    if (t4 < 8) {
        t5 = (u32)(s32)*G<s8>(r2 + r1);
        if ((t5 + 1) == 0) { *G<u8>(r2 + r1) = r0; }
        r3 = t5;
        if ((t5 + 1) != 0) {
            *G<u8>(fr + 0) = 0;
            *G<u8>(fr + 4) = 4;
            *G<u8>(fr + 1) = r4;
            *G<u8>(fr + 5) = 5;
            *G<u8>(fr + 2) = 2;
            *G<u8>(fr + 6) = 6;
            *G<u8>(fr + 3) = 3;
            *G<u8>(fr + 7) = 7;
            r0 = 0;
            r3 = 4;
            r12 = 5;
            r1 = 2;
            r7 = 6;
            r2 = 3;
            r8 = 7;
            goto L_2f56b4;
        }
    }
    cnd_2f56a8 = (s32)(r0 + 1) < (s32)8;
    r0 = r0 + 1;
    if (cnd_2f56a8) goto L_2f564c;
L_2f56b4:
    t7 = (u32)sub_2F64CC();
    t8 = xr.r1;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t7 - 1;
    if (!((s32)(t7 - 1) < 0)) {
    L_2f56c8:
        t9 = *G<u8>(r5 + r4);
        r1 = t9;
        if (t9 < 8) {
            if (r1 != r4) {
                t11 = (u32)sub_2B95D0(*G<u32>(r6) + 0xba8, r1, r4, 0, f0, f1, 0, 0, f2, f3);
                r0 = t11;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        cnd_2f56f0 = !((s32)(r4 - 1) < 0);
        r4 = r4 - 1;
        if (cnd_2f56f0) goto L_2f56c8;
    }
    t13 = (u32)sub_2F59FC(*G<u32>(r6) + 0xba8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return t13;
}

// 0x2f5714: machine-generated draft
// not decompiled yet: sub_2E5434, sub_309A20, sub_311A68
GFUNC(0x2f5714, u32, sub_2F5714, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t4{}, t5{}, t6{}, t9{};
    float t3{}, t7{};
    bool cnd_2f5820{};
    t1 = *G<u32>(0x540af8);
    t2 = *G<u8>(0x53bc11);
    t3 = *G<float>(t1 + 0xc4);
    r8 = 0;
    r1 = t1;
    r7 = 0x53bc10;
    r9 = 0x540d80;
    r2 = t2;
    f1 = t3;
    if (t2 != 0) {
        t4 = *G<u32>(0x540948);
        t5 = *G<u32>(t4 + 0x18);
        f2 = f0 / f1;
        r10 = 0x540948;
        r1 = t4;
        r4 = t5;
        r6 = ftos((f0 / f1));
        f0 = u2f(ftos((f0 / f1)));
        if (r0 == 0) goto L_2f5790;
        goto L_2f57d0;
    }
    t6 = *G<u16>(r7 + 4);
    t7 = *G<float>(0x49f580);
    r0 = 0x49f580;
    r1 = t6;
    f0 = u2f(ftos((t7 / f1)));
    f2 = t7 / f1;
    r2 = ftos((t7 / f1));
    if (t6 != 0) {
        t9 = (u32)sub_311A68(*G<u32>(r9), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u16>(r7 + 4) = r8;
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2f578c:
    return r0;
L_2f5790:
    if ((r4 + 1) == 0) goto L_2f578c;
    t10 = *G<u32>(0x4ec440);
    t12 = *G<u32>(*G<u32>(t10 + 4));
    if (t12 > r4) { *G<u32>(t10 + 0xc) = r4; }
    if (t12 > r4) { *G<u8>(t10 + 0x14) = ((t12 > r4) ? 1 : t12); }
    t13 = (u32)sub_309A20(t10, ((t12 <= r4) ? 0xffffffff : r4));
    t14 = xr.r1;
    *G<u32>(t10 + 0x10) = t13;
    r0 = *G<u16>(t13);
    r1 = t14;
    r5 = t10;
    r2 = 0;
    r14 = 0;
L_2f57d0:
    t16 = *G<u16>(r7 + 6);
    t17 = *G<u32>(r10);
    t18 = *G<u32>(t17 + 8);
    r1 = t17;
    r0 = ((t16 != 0) ? t16 : r0);
    r2 = t18;
    if (!((t18 != 5) || (r4 != 4))) {
        t19 = *G<u16>(r7 + 4);
        t20 = *G<u16>(r7 + 8);
        if (t19 == t20) { *G<u16>(r7 + 8) = r8; }
        r1 = t19;
        r3 = t20;
        if (t19 == t20) goto L_2f578c;
    }
    t21 = *G<u16>(r7 + 4);
    r1 = t21;
    if ((t21 == 0) || (t21 == r0)) goto L_2f578c;
    t22 = *G<u8>(r7);
    r0 = t22;
    if (t22 != 0) goto L_2f578c;
    t23 = *G<u32>(r9);
    cnd_2f5820 = (r2 == 4) && (r4 == 5);
    r0 = t23;
    r2 = r6;
    if (cnd_2f5820) goto L_2f5844;
    t24 = (u32)sub_311A68(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u16>(r7 + 8) = r8;
    r0 = t24;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2f583c:
    *G<u16>(r7 + 4) = r8;
    return r0;
L_2f5844:
    t25 = (u32)sub_2E5434(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t26 = *G<u16>(r7 + 4);
    *G<u16>(r7 + 8) = t26;
    r0 = t26;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2f583c;
}

// 0x2f5870: machine-generated draft
// not decompiled yet: sub_27C274, sub_3F27D0
GFUNC(0x2f5870, u32, sub_2F5870, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    *G<u32>(r0 + 0x18) = r1;
    *G<u32>(r0 + 0x1c) = r2;
    *G<u32>(r0 + 0x28) = *G<u32>(r0 + 0x28) | 8;
    t3 = (u32)sub_27C274(*G<u32>(0x54090c));
    return sub_3F27D0(*G<u32>(0x540910));
}

// 0x2f58ac: machine-generated draft
// not decompiled yet: sub_26EEA0, sub_2E587C, sub_2F26B0, sub_309A20
GFUNC(0x2f58ac, u32, sub_2F58AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t11{}, t14{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t3{}, t5{}, t8{};
    bool cnd_2f58f8{}, cnd_2f59ac{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 2) = *G<u8>(r0 + 2) & 0xfffffffb;
    t2 = (u32)sub_2E587C(r1, 0, 0, r3);
    t3 = xr.r1;
    r5 = r0;
    r6 = r1;
    r8 = 0;
    r9 = r2;
    r3 = 0;
    r14 = 0;
    r4 = t2;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    if ((t2 + 1) == 0) {
        if (r6 == 0) goto L_2f59d4;
        r0 = 0x579abc6f + r6;
        if ((0x579abc6f + r6) != 0) {
            cnd_2f58f8 = r0 == 0x613c968a;
            r1 = 0x613c968a;
            r4 = ((r0 == 0x613c968a) ? 0x35 : r4);
            r0 = r0 - 0x613c968a;
            if (cnd_2f58f8) goto L_2f590c;
        }
        r4 = 0x34;
    }
L_2f590c:
    t5 = (u32)sub_26EEA0(*G<u32>(0x530640), 0x4f, r4);
    t8 = (u32)sub_26EEA0(*G<u32>(0x530640), 0x50, r6);
    t11 = (u32)sub_26EEA0(*G<u32>(0x530640), 0x51, r9);
    t14 = (u32)sub_26EEA0(*G<u32>(0x530640), 0x52, 0);
    *G<u16>(*G<u32>(0x530640) + 0xa38) = r4;
    t17 = *G<u32>(0x4ec440);
    t19 = *G<u32>(*G<u32>(t17 + 0x2dc));
    if (t19 > r4) { *G<u32>(t17 + 0x2e4) = r4; }
    if (t19 > r4) { *G<u8>(t17 + 0x2ec) = ((t19 > r4) ? 1 : t19); }
    t20 = (u32)sub_309A20(t17 + 0x2d8, ((t19 <= r4) ? 0xffffffff : r4));
    t21 = xr.r1;
    *G<u32>(t17 + 0x2e8) = t20;
    t22 = *G<u32>(t20);
    *G<u8>(r5 + 1) = (((t22 & 1) != 0) ? 2 : (t22 & 1));
    r7 = 0x530640;
    r2 = 0;
    r1 = t21;
    r0 = (((t22 & 1) != 0) ? 2 : (t22 & 1));
    r3 = 0;
    r14 = 0;
    r6 = r5;
    r4 = 0;
    r5 = t17 + 0x2d8;
L_2f59ac:
    *G<u8>(fr + 0) = r8;
    t24 = (u32)sub_2F26B0(*G<u32>(r7), 0x54, r4, fr + 0);
    cnd_2f59ac = (s32)(r4 + 1) < (s32)8;
    r0 = t24;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_2f59ac) goto L_2f59ac;
    return r0;
L_2f59d4:
    r6 = 0xe55ddd6c;
    r9 = 0xb1ea814b;
    r4 = 0x13;
    goto L_2f590c;
}

// 0x2f59fc: machine-generated draft
// not decompiled yet: sub_2C2DD4, sub_2C2E90, sub_2F64CC, sub_2F77C8
GFUNC(0x2f59fc, u32, sub_2F59FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t12{}, t14{}, t2{}, t4{}, t6{}, t7{}, t8{};
    bool cnd_2f5a24{}, cnd_2f5a40{};
    t2 = (u32)sub_2F64CC();
    t4 = (u32)sub_2C2DD4();
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t2;
    r4 = 0;
    r0 = t4;
    if ((s32)t2 > (s32)0) {
    L_2f5a24:
        t6 = (u32)sub_2F77C8(*G<u32>((r5 + (r4 << 2)) + 4), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t7 = xr.r1;
        cnd_2f5a24 = (s32)r6 > (s32)(r4 + 1);
        r0 = t6;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_2f5a24) goto L_2f5a24;
    }
    r4 = 0;
L_2f5a40:
    t8 = *G<u8>((r5 + r4) + 0xa4);
    t10 = (u32)sub_2C2E90(t8, *G<u8>((r5 + r4) + 0xc4));
    t12 = (u32)sub_2F77C8(*G<u32>((r5 + (r4 << 2)) + 0x24), 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t14 = (u32)sub_2C2DD4();
    cnd_2f5a40 = (s32)(r4 + 1) < (s32)0x20;
    r1 = 0;
    r0 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_2f5a40) goto L_2f5a40;
    return r0;
}

// 0x2f5a7c: machine-generated draft
// not decompiled yet: sub_2CD528, sub_2DA3F0, sub_2FF170
GFUNC(0x2f5a7c, u32, sub_2F5A7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t11{};
    bool cnd_2f5a88{}, cnd_2f5b10{};
    r5 = r0;
    r4 = 0;
L_2f5a88:
    t1 = *G<u8>((r5 + ((r4 + (r4 << 3)) << 2)) + 0x10);
    if (t1 != 0) { t2 = (u32)sub_2DA3F0(((t1 != 0) ? ((r5 + ((r4 + (r4 << 3)) << 2)) + 0x10) : t1)); }
    t3 = ((t1 != 0) ? t2 : ((t1 != 0) ? ((r5 + ((r4 + (r4 << 3)) << 2)) + 0x10) : t1));
    t4 = *G<u8>((r5 + ((r4 + (r4 << 3)) << 2)) + 0x11);
    if (t4 != 0) { t5 = (u32)sub_2CD528(((t4 != 0) ? ((r5 + ((r4 + (r4 << 3)) << 2)) + 0x10) : t4)); }
    t6 = ((t4 != 0) ? t5 : ((t4 != 0) ? ((r5 + ((r4 + (r4 << 3)) << 2)) + 0x10) : t4));
    cnd_2f5a88 = (s32)(r4 + 1) < (s32)8;
    r1 = r4 + (r4 << 3);
    r6 = (r5 + ((r4 + (r4 << 3)) << 2)) + 0x10;
    r0 = t6;
    r4 = r4 + 1;
    if (cnd_2f5a88) goto L_2f5a88;
    t7 = *G<u32>(r5 + 0x130);
    r1 = t7;
    r6 = 0;
    if (t7 != 0) {
        t9 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t10 = xr.r1;
        t11 = xr.s1;
        *G<u32>(r5 + 0x130) = r6;
        r0 = t9;
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t11;
    }
    t12 = *G<u16>(r5);
    r0 = t12;
    r4 = 0;
    if ((s32)t12 > (s32)0) {
    L_2f5aec:
        t14 = *G<u32>(*G<u32>(r5 + 4) + (r4 << 2));
        r0 = t14;
        if (t14 != 0) {
            t17 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
            t18 = *G<u32>(r5 + 4);
            *G<u32>(t18 + (r4 << 2)) = r6;
            r1 = 0;
            r0 = t18;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t19 = *G<u16>(r5);
        cnd_2f5b10 = (s32)t19 > (s32)(r4 + 1);
        r0 = t19;
        r4 = r4 + 1;
        if (cnd_2f5b10) goto L_2f5aec;
    }
    return r0;
}

// 0x2f5b28: machine-generated draft
// not decompiled yet: sub_2FF170
GFUNC(0x2f5b28, u32, sub_2F5B28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t26{}, t27{}, t3{}, t30{}, t5{}, t6{}, t7{}, t9{};
    float t11{}, t21{};
    bool cnd_2f5b90{}, cnd_2f5b9c{}, cnd_2f5bfc{}, cnd_2f5c08{}, cnd_2f5c58{}, cnd_2f5c90{};
    u32 fl_2f5b28a{}, fl_2f5b28b{}, fl_2f5bc0a{}, fl_2f5bc0b{};
    t1 = *G<u32>(r0 + 0x12ec);
    *G<u32>(t1 + 4) = 0;
    *G<u32>(t1 + 8) = 0;
    t2 = *G<u32>(r0 + 0x12f0);
    t3 = *G<u8>(t2 + 1);
    fl_2f5b28a = t3;
    fl_2f5b28b = 0;
    r1 = r0 + 0x1000;
    r8 = r0;
    r9 = 0;
    r10 = 0x540898;
    r4 = r0 + 0x1014;
    r5 = t2;
    r6 = ((t3 != 0) ? 0 : r6);
    r0 = t3;
    if (t3 != 0) {
        if ((s32)fl_2f5b28a > (s32)fl_2f5b28b) {
        L_2f5b68:
            t5 = *G<u32>(*G<u32>((r5 + (r6 << 2)) + 4) + 0x10);
            r7 = r5 + (r6 << 2);
            r0 = 0;
            r2 = t5;
        L_2f5b78:
            t6 = *G<u32>(r4 + ((r0 + 0x21) << 2));
            r1 = r0 + 0x21;
            r3 = t6;
            if (t6 == r2) {
                *G<u32>(r4 + (r1 << 2)) = r9;
            } else {
                cnd_2f5b90 = (s32)(r0 + 1) < (s32)0x20;
                r0 = r0 + 1;
                if (cnd_2f5b90) goto L_2f5b78;
            }
            t7 = *G<u32>(r7 + 4);
            t9 = (u32)sub_2FF170(*G<u32>(r10), t7, r2, r3, f0, f1, 0, 0, f2, f3);
            t10 = xr.r1;
            t11 = xr.s1;
            *G<u32>(r7 + 4) = r9;
            t12 = *G<u8>(r5 + 1);
            cnd_2f5b9c = (s32)(r6 + 1) < (s32)t12;
            r1 = t10;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t11;
            r6 = r6 + 1;
            if (cnd_2f5b9c) goto L_2f5b68;
        }
        *G<u8>(r5 + 1) = r9;
    }
    t13 = *G<u8>(r5 + 2);
    fl_2f5bc0a = t13;
    fl_2f5bc0b = 0;
    r0 = t13;
    r6 = ((t13 != 0) ? 0 : r6);
    if (t13 != 0) {
        if ((s32)fl_2f5bc0a > (s32)fl_2f5bc0b) {
        L_2f5bd4:
            t15 = *G<u32>(*G<u32>((r5 + (r6 << 2)) + 0x124) + 0x10);
            r7 = r5 + (r6 << 2);
            r0 = 0;
            r2 = t15;
        L_2f5be4:
            t16 = *G<u32>(r4 + ((r0 + 0x41) << 2));
            r1 = r0 + 0x41;
            r3 = t16;
            if (t16 == r2) {
                *G<u32>(r4 + (r1 << 2)) = r9;
            } else {
                cnd_2f5bfc = (s32)(r0 + 1) < (s32)0x3a;
                r0 = r0 + 1;
                if (cnd_2f5bfc) goto L_2f5be4;
            }
            t17 = *G<u32>(r7 + 0x124);
            t19 = (u32)sub_2FF170(*G<u32>(r10), t17, r2, r3, f0, f1, 0, 0, f2, f3);
            t20 = xr.r1;
            t21 = xr.s1;
            *G<u32>(r7 + 0x124) = r9;
            t22 = *G<u8>(r5 + 2);
            cnd_2f5c08 = (s32)(r6 + 1) < (s32)t22;
            r1 = t20;
            r0 = t22;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t21;
            r6 = r6 + 1;
            if (cnd_2f5c08) goto L_2f5bd4;
        }
        *G<u8>(r5 + 2) = r9;
    }
    r4 = 0;
L_2f5c30:
    t23 = *G<u32>((r8 + ((r4 + 0x41) << 2)) + 0x1014);
    r0 = t23;
    r5 = (r8 + ((r4 + 0x41) << 2)) + 0x1000;
    if (t23 != 0) {
        t26 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r5 + 0x14) = r9;
        r1 = 0;
        r0 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_2f5c58 = (s32)(r4 + 1) < (s32)0x3a;
    r4 = r4 + 1;
    if (cnd_2f5c58) goto L_2f5c30;
    r4 = 0;
L_2f5c68:
    t27 = *G<u32>((r8 + ((r4 + 0x21) << 2)) + 0x1014);
    r0 = t27;
    r5 = (r8 + ((r4 + 0x21) << 2)) + 0x1000;
    if (t27 != 0) {
        t30 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r5 + 0x14) = r9;
        r1 = 0;
        r0 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_2f5c90 = (s32)(r4 + 1) < (s32)0x20;
    r4 = r4 + 1;
    if (cnd_2f5c90) goto L_2f5c68;
    return r0;
}

// 0x2f5ca4: machine-generated draft
// not decompiled yet: sub_17E9C8, sub_2EC880, sub_2EC96C, sub_2EC9A4, sub_2EC9B4, sub_2F22D0, sub_30A05C, sub_318E1C, sub_31F9B4, sub_320C24, sub_322234
GFUNC(0x2f5ca4, u32, sub_2F5CA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t11{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t28{}, t29{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_2f5d24{}, cnd_2f5dbc{}, cnd_2f5e5c{}, cnd_2f5e70{}, cnd_2f5e80{};
    const Frame fr(64);   // 64 bytes of locals
    t2 = (u32)sub_2F22D0(*G<u32>(0x530640) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r6 = r0;
    r7 = 0x530640;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t2;
    r8 = fr + 8;
    r9 = fr + 0x10;
    r4 = 0;
    r10 = (((s32)t2 > (s32)0) ? 0xff : r10);
    r0 = t2;
    if ((s32)t2 > (s32)0) {
    L_2f5cdc:
        *G<u8>(r8 + r4) = r10;
        *G<u8>(r9 + r4) = r10;
        t4 = (u32)sub_30A05C(*G<u32>(r7) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            t5 = *G<u16>(r0 + 0x1e);
            *G<u8>(r8 + r4) = *G<u8>(r0 + 0x24);
            t7 = (u32)sub_2EC9B4((((s32)t5 < (s32)0) ? 0xff : t5) & 0xff);
            *G<u8>(r9 + r4) = t7;
            r1 = 0;
            r0 = t7;
            r2 = 0;
            r14 = 0;
        }
        cnd_2f5d24 = (s32)(r4 + 1) < (s32)r5;
        r4 = r4 + 1;
        if (cnd_2f5d24) goto L_2f5cdc;
    }
    r11 = 0x540c78;
    r4 = 0;
    r10 = 0;
L_2f5d3c:
    r0 = 0;
    if ((s32)r5 <= (s32)0) goto L_2f5dbc;
L_2f5d48:
    t8 = *G<u8>(r8 + r0);
    r1 = t8;
    if (t8 != r4) goto L_2f5e70;
    t9 = (u32)sub_2EC9A4(r4 & 0xff);
    t11 = (u32)sub_2EC96C(*G<u32>(r11), t9, 0, r3);
    r0 = t11;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r7 = t11;
    if (t11 != 0) {
        *G<u32>(fr + 0) = r10;
        t12 = (u32)sub_31F9B4(r0, r10, 1, 0x20000, 0.0f, 0.0f, *G<u32>(fr + 0));
        t14 = (u32)sub_320C24(0xf0, 0, 0, 0);
        if (t14 != 0) { t16 = (u32)sub_2EC880(t14); }
        *G<u32>((r6 + (r4 << 2)) + 0x1098) = ((t14 != 0) ? t16 : t14);
        t17 = (u32)sub_318E1C(((t14 != 0) ? t16 : t14), r7, 0x400, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t17;
        r14 = 0;
    }
L_2f5dbc:
    cnd_2f5dbc = (s32)(r4 + 1) < (s32)0x20;
    r4 = r4 + 1;
    if (cnd_2f5dbc) goto L_2f5d3c;
    t18 = (u32)sub_322234(r6 + 0x1200, 0xe8);
    t19 = xr.r1;
    r1 = t19;
    r0 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
L_2f5dd8:
    r0 = 0;
    if ((s32)r5 <= (s32)0) goto L_2f5e5c;
L_2f5de4:
    t20 = *G<u8>(r9 + r0);
    r1 = t20;
    if (t20 != r4) goto L_2f5e80;
    t21 = (u32)sub_17E9C8(r4 & 0xff);
    *G<u32>((r6 + (r4 << 2)) + 0x1200) = t21;
    t23 = (u32)sub_2EC96C(*G<u32>(r11), t21, 0, r3);
    r0 = t23;
    r1 = 0;
    r14 = 0;
    r7 = (r6 + (r4 << 2)) + 0x1000;
    r2 = 0;
    r3 = 0;
    r8 = t23;
    if (t23 != 0) {
        *G<u32>(fr + 0) = r10;
        t24 = (u32)sub_31F9B4(r0, r10, 1, 0x20000, 0.0f, 0.0f, *G<u32>(fr + 0));
        t26 = (u32)sub_320C24(0xf0, 0, 0, 0);
        if (t26 != 0) { t28 = (u32)sub_2EC880(t26); }
        *G<u32>(r7 + 0x118) = ((t26 != 0) ? t28 : t26);
        t29 = (u32)sub_318E1C(((t26 != 0) ? t28 : t26), r8, 0x400, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t29;
        r14 = 0;
    }
L_2f5e5c:
    cnd_2f5e5c = (s32)(r4 + 1) < (s32)0x3a;
    r4 = r4 + 1;
    if (cnd_2f5e5c) goto L_2f5dd8;
    return r0;
L_2f5e70:
    cnd_2f5e70 = (s32)r5 > (s32)(r0 + 1);
    r0 = r0 + 1;
    if (cnd_2f5e70) goto L_2f5d48;
    goto L_2f5dbc;
L_2f5e80:
    cnd_2f5e80 = (s32)r5 > (s32)(r0 + 1);
    r0 = r0 + 1;
    if (cnd_2f5e80) goto L_2f5de4;
    goto L_2f5e5c;
}

// 0x2f5e98: machine-generated draft
// not decompiled yet: sub_26F0B4, sub_309A20
GFUNC(0x2f5e98, u32, sub_2F5E98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t11{}, t2{}, t4{}, t6{}, t7{}, t9{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x4f);
    t4 = *G<u32>(0x4ec440);
    t6 = *G<u32>(*G<u32>(t4 + 0x2dc));
    if (t6 > (u32)(u16)t2) { *G<u32>(t4 + 0x2e4) = (u32)(u16)t2; }
    if (t6 > (u32)(u16)t2) { *G<u8>(t4 + 0x2ec) = ((t6 > (u32)(u16)t2) ? 1 : t6); }
    t7 = (u32)sub_309A20(t4 + 0x2d8, ((t6 <= (u32)(u16)t2) ? 0xffffffff : (u32)(u16)t2));
    *G<u32>(t4 + 0x2e8) = t7;
    t9 = *G<u32>(t7 + 8);
    t11 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x50);
    return ((t11 == 0x762181cf) ? 1 : (t9 & 3));
}

// 0x2f5f18: machine-generated draft
// not decompiled yet: sub_1E29A4
GFUNC(0x2f5f18, u32, sub_2F5F18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1E29A4(*G<u32>(0x540c70), r1);
}

// 0x2f5f28: machine-generated draft
// not decompiled yet: sub_26CAC4, sub_2F5FE8
GFUNC(0x2f5f28, u32, sub_2F5F28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{};
    u32 t2{}, t3{}, t4{}, t5{};
    t2 = *G<u32>(*G<u32>(0x540914));
    t3 = (u32)sub_2F5FE8(t2, 0);
    r0 = t3;
    r1 = 0;
    f16 = 1.0f;
    r4 = t2;
    r14 = 0;
    if (t3 == 0) {
        t4 = (u32)sub_26CAC4(r4, 3, 1, 0, f16, f1, 0, 0, f2, f3);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t4;
        r14 = 0;
    }
    t5 = (u32)sub_2F5FE8(r4, 1);
    r1 = 0;
    r0 = t5;
    r14 = 0;
    if (t5 == 0) {
        return sub_26CAC4(r4, 0, 1, 1, f16, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x2f5fb4: machine-generated draft
// not decompiled yet: sub_26C9E0
GFUNC(0x2f5fb4, u32, sub_2F5FB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t3{};
    t3 = (u32)sub_26C9E0(*G<u32>(*G<u32>(0x540914)), 0, 1, 2, 0.30000001192092896f, f1, 0, 0, f2, f3);
    return 1;
}

// 0x2f5fe8: machine-generated draft
// not decompiled yet: sub_2F5FE8
GFUNC(0x2f5fe8, u32, sub_2F5FE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    r4 = r0;
    if (r1 == 2) goto L_2f6014;
    t1 = *G<u8>(r4 + (((r1 << 3) - r1) << 2));
    if (t1 != 0) { t2 = (u32)(s32)*G<s8>((r4 + (((r1 << 3) - r1) << 2)) + 1); }
    r0 = ((t1 != 0) ? t2 : (r4 + (((r1 << 3) - r1) << 2)));
    r1 = t1;
    if (t1 == 0) goto L_2f6040;
L_2f6010:
    return r0;
L_2f6014:
    t3 = (u32)sub_2F5FE8(r0, 0);
    r1 = 0;
    r0 = t3;
    r14 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_2F5FE8(r4, 1);
        r1 = 0;
        r0 = ((t4 != 0) ? 1 : t4);
        r14 = 0;
        if (t4 != 0) goto L_2f6010;
    }
L_2f6040:
    return 0;
}

// 0x2f6048: machine-generated draft
GFUNC(0x2f6048, u32, sub_2F6048, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t12{}, t4{}, t5{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0xc);
    *G<u32>(r0) = 0x4cad04;
    r4 = r0;
    r1 = 0x4cad04;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0, f1);
        *G<u32>(r4 + 0xc) = r5;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u32>(r4 + 0x10);
    r0 = t5;
    if (t5 != 0) {
        t8 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r4 + 0x10) = r5;
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = *G<u32>(r4 + 0x14);
    r0 = t9;
    if (t9 != 0) {
        t12 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r4 + 0x14) = r5;
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x2f60bc: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x2f60bc, u32, sub_2F60BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{};
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0) = 0x4cad04;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 4) = r1;
    *G<u32>(r0 + 0x14) = 0;
    r4 = r0;
    r3 = 0x4cad04;
    r2 = 0xffffff;
    r0 = 0;
    if (r1 < 0xffffff) {
        t1 = *G<u32>(0x4ec440);
        t3 = *G<u32>(*G<u32>(t1 + 0x42c));
        if (t3 > r1) { *G<u32>(t1 + 0x434) = r1; }
        if (t3 > r1) { *G<u8>(t1 + 0x43c) = ((t3 > r1) ? 1 : t3); }
        t4 = (u32)sub_309A20(t1 + 0x428, ((t3 <= r1) ? 0xffffffff : r1));
        t5 = xr.r1;
        *G<u32>(t1 + 0x438) = t4;
        *G<u32>(r4 + 8) = t4;
        r0 = t4;
        r5 = t1 + 0x428;
        r1 = t5;
        r2 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x2f613c: machine-generated draft
// not decompiled yet: sub_322234
EXTRA_RESULTS(0x2f613c, 2)
GFUNC(0x2f613c, u32, sub_2F613C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_322234(r0, 0x81c);
}

// 0x2f6148: machine-generated draft
// not decompiled yet: sub_1E1560, sub_202408, sub_2C28C4, sub_2C29B0, sub_2C2D78, sub_2C2DF4, sub_2C2E90, sub_2D67CC, sub_2E82B0, sub_2E85C0, sub_2F6424, sub_2F6478, sub_2F64EC, sub_2F67FC, sub_2FE2C4, sub_2FE2E8, sub_2FEFC4, sub_3216C0, sub_3CBC20
GFUNC(0x2f6148, u32, sub_2F6148, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t53{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(96);   // 96 bytes of locals
    *G<u32>(fr + 52) = r0;
    *G<u32>(fr + 56) = r1;
    t1 = *G<u8>(r0 + 4);
    t2 = *G<u8>(0x52ef98);
    t3 = *G<u8>(0x52ef99);
    r4 = r0;
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r1 = 0x52ef99;
    r11 = 0x530640;
    r9 = t2;
    r10 = t3;
    r0 = t1;
    switch (t1) {
        case 0: goto L_2f6298;
        case 1: goto L_2f61a0;
        case 2: goto L_2f61c0;
        case 3: goto L_2f61c0;
        case 4: goto L_2f61d8;
        case 5: goto L_2f61d8;
        case 6: goto L_2f61d8;
    }
    goto L_2f6298;
L_2f61a0:
    t4 = *G<u8>(r4 + 5);
    r0 = t4;
    r5 = ((t4 == 4) ? 1 : r5);
    if (t4 == 4) goto L_2f6208;
    r5 = ((r0 == 6) ? 1 : r5);
    if (r0 == 6) goto L_2f6210;
    goto L_2f6200;
L_2f61c0:
    t5 = (u32)sub_2C2D78(r4 + 8);
    t6 = *G<u32>(r4);
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t6 < (s32)0) goto L_2f61ec;
    goto L_2f6200;
L_2f61d8:
    t7 = (u32)sub_1E1560(r4 + 8);
    t8 = *G<u32>(r4);
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t8 >= (s32)0) goto L_2f6200;
L_2f61ec:
    t9 = *G<u8>(r4 + 5);
    r0 = t9;
    r5 = 1;
    if (t9 != 4) goto L_2f6210;
    goto L_2f6208;
L_2f6200:
    r6 = 1;
    goto L_2f62a0;
L_2f6208:
    t10 = (u32)sub_2C2D78(r4 + 8);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2f6210:
    t12 = (u32)sub_2E85C0(*G<u32>(r11), r4 + 8, r4);
    r0 = t12;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t12 < (s32)0) {
        t13 = *G<u32>(r4);
        r0 = t13;
        if ((s32)t13 >= (s32)0) goto L_2f6260;
    }
    t15 = (u32)sub_3CBC20(*G<u32>(r11), r4 + 8, r4);
    r0 = t15;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t15 >= (s32)0) goto L_2f6408;
    t16 = *G<u32>(r4);
    r0 = t16;
    if ((s32)t16 < (s32)0) goto L_2f6408;
L_2f6260:
    *G<u8>(r4 + 4) = 1;
    *G<u8>(r4 + 5) = r7;
    *G<u8>(r4 + 6) = r7;
    t17 = (u32)sub_2F6478(r4 + 8, 0x3e7);
    t18 = (u32)sub_2F6424(r4 + 8, 0x3e7);
    r8 = 0x3e7;
    r6 = 1;
    r1 = 0;
    r0 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2f62a0;
L_2f6298:
    if (r6 == 0) goto L_2f6408;
L_2f62a0:
    t19 = (u32)sub_2FE2C4(r4 + 8, fr + 0, 0, r3);
    *G<u32>(fr + 0x24) = 0;
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x2c) = 0;
    t20 = (u32)sub_2F67FC(r4 + 8, fr + 0x24, 0);
    t23 = (u32)sub_2FEFC4(0, r4 + 8, 0, 0, f0, f1, 0, 0, f2, f3);
    r8 = 1;
    r1 = 0;
    r0 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t23;
    if ((s32)t23 >= (s32)0) {
        r8 = ((r9 == 4) ? 0 : r8);
        if (r9 != 4) {
            t24 = (u32)sub_2C2E90(4, 0);
            r1 = 0;
            r0 = t24;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t25 = *G<u32>(fr + 0x38);
        r0 = t25;
        if (t25 != 0) {
            t26 = (u32)sub_2FE2E8((u32)(u16)r7);
            *G<u32>(fr + 0x30) = t26;
            t27 = *G<u16>(fr + 0);
            r0 = t27;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t27 == 0) {
                t29 = (u32)sub_2FE2C4(*G<u32>(fr + 0x30), fr + 0, 0, r3);
                r0 = t29;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t31 = (u32)sub_2F67FC(*G<u32>(fr + 0x30), fr + 0x24, 0);
            t32 = xr.r1;
            r0 = t31;
            r2 = 0;
            r1 = t32;
            r3 = 0;
            r14 = 0;
        }
        t33 = (u32)sub_202408((u32)(u16)r7);
        if (r8 != 0) { t34 = (u32)sub_2C29B0(); }
        r0 = ((r8 != 0) ? t34 : t33);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t35 = *G<u8>(r4 + 5);
    if (t35 == r9) { t36 = *G<u8>(r4 + 6); }
    if ((t35 != r9) || (((t35 == r9) ? t36 : r1) != r10)) { t37 = *G<u8>(r4 + 6); }
    t38 = (((t35 != r9) || (((t35 == r9) ? t36 : r1) != r10)) ? t37 : ((t35 == r9) ? t36 : r1));
    if ((t35 != r9) || (((t35 == r9) ? t36 : r1) != r10)) { t39 = (u32)sub_2C2E90(t35, t38); }
    r0 = (((t35 != r9) || (((t35 == r9) ? t36 : r1) != r10)) ? t39 : t35);
    r7 = (((t35 == r9) && (((t35 == r9) ? t36 : r1) == r10)) ? 0 : 1);
    r1 = t38;
    if (r5 != 0) {
        t40 = (u32)sub_3216C0(r4 + 8, fr + 0, 0, r3);
        t41 = (u32)sub_2E82B0(r4 + 8, fr + 0x24);
        t42 = (u32)sub_2F64EC(r4 + 8);
        r1 = 0;
        r0 = t42;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t44 = (u32)sub_2C2DF4((u32)(u16)*G<u32>(r4), r4 + 8);
    if (r7 != 0) { t45 = (u32)sub_2C29B0(); }
    t46 = *G<u32>(r11);
    t47 = *G<u8>(r4 + 6);
    t48 = *G<u8>(r4 + 5);
    t50 = (u32)sub_2C28C4(t46 + 0xba8, *G<u32>(r4), t48, t47, f0, f1, 0, 0, f2, f3);
    r0 = t50;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 != 0) {
        t51 = *G<u32>(r11);
        t53 = (u32)sub_2D67CC(t51 + 0xba8, *G<u32>(r4), 0, 0);
        r0 = t53;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2f6408:
    return r6;
}

// 0x2f6424: machine-generated draft
GFUNC(0x2f6424, u32, sub_2F6424, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t1 = *G<u32>(fr + 4);
    if ((s32)t1 < (s32)0) { *G<u32>(fr + 4) = 0; }
    r2 = 0;
    r1 = (((s32)t1 < (s32)0) ? 0 : t1);
    if ((s32)t1 >= (s32)0) {
        t2 = *G<u32>(0x49d268);
        *G<u32>(fr + 4) = (((s32)t2 < (s32)r1) ? t2 : r1);
        r2 = 0x49d268;
        r3 = t2;
        r1 = (((s32)t2 < (s32)r1) ? t2 : r1);
    }
    *G<u32>(r0 + 0x74) = ((*G<u32>(r0 + 0x74) & 0xff3fffff) & 0xffc03fff) | ((u32)(u16)r1 << 0xe);
    return r0;
}

// 0x2f6478: machine-generated draft
GFUNC(0x2f6478, u32, sub_2F6478, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t1 = *G<u32>(fr + 4);
    if ((s32)t1 < (s32)0) { *G<u32>(fr + 4) = 0; }
    r2 = 0;
    r1 = (((s32)t1 < (s32)0) ? 0 : t1);
    if ((s32)t1 >= (s32)0) {
        t2 = *G<u32>(0x49d264);
        *G<u32>(fr + 4) = (((s32)t2 < (s32)r1) ? t2 : r1);
        r2 = 0x49d264;
        r3 = t2;
        r1 = (((s32)t2 < (s32)r1) ? t2 : r1);
    }
    *G<u32>(r0 + 0x74) = (u32)(u16)r1 | ((*G<u32>(r0 + 0x74) >> 0xe) << 0xe);
    return r0;
}

// 0x2f64cc: machine-generated draft
// not decompiled yet: sub_26F0B4
EXTRA_RESULTS(0x2f64cc, 2)
GFUNC(0x2f64cc, u32, sub_2F64CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x35);
    t3 = xr.r1;
    return (xr.r1 = t3, t2 & 0xff);
}

// 0x2f64ec: machine-generated draft
// not decompiled yet: sub_316E64
GFUNC(0x2f64ec, u32, sub_2F64EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t1 = (u32)sub_316E64(fr + 0, r0 + 0x36);
    t2 = *G<u32>(fr + 4);
    r2 = 0;
    r1 = r0 + 0x36;
    r3 = 0;
    r5 = fr + 0;
    r4 = r0 + 0x36;
    r14 = 0;
    r0 = (t2 << 0xd) >> 0x1f;
    if (((t2 << 0xd) >> 0x1f) == 1) {
        t3 = *G<u32>(fr + 4);
        *G<u32>(fr + 4) = t3 & 0xfffbffff;
        r1 = t3 & 0xfffbffff;
    }
    t4 = (u32)sub_316E64(r4, r5);
    return t4;
}

// 0x2f6548: machine-generated draft
// not decompiled yet: sub_2CCE64
GFUNC(0x2f6548, u32, sub_2F6548, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_2f6574{}, cnd_2f65a4{}, cnd_2f65d4{}, cnd_2f6604{}, cnd_2f6634{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    r2 = *G<u32>(fr + 8);
    r3 = 0x3e7;
    switch (r1) {
        case 0: goto L_2f6574;
        case 1: goto L_2f65a4;
        case 2: goto L_2f65d4;
        case 3: goto L_2f6604;
        case 4: goto L_2f6634;
    }
    goto L_2f6664;
L_2f6574:
    if ((s32)r2 < (s32)0) { *G<u32>(fr + 8) = 0; }
    cnd_2f6574 = (s32)r2 < (s32)0;
    r1 = 0;
    r2 = (((s32)r2 < (s32)0) ? 0 : r2);
    if (!(cnd_2f6574)) {
        *G<u32>(fr + 8) = (((s32)r3 < (s32)r2) ? r3 : r2);
        r2 = (((s32)r3 < (s32)r2) ? r3 : r2);
    }
    return sub_2CCE64(r0, 1, r2);
L_2f65a4:
    if ((s32)r2 < (s32)0) { *G<u32>(fr + 8) = 0; }
    cnd_2f65a4 = (s32)r2 < (s32)0;
    r1 = 0;
    r2 = (((s32)r2 < (s32)0) ? 0 : r2);
    if (!(cnd_2f65a4)) {
        *G<u32>(fr + 8) = (((s32)r3 < (s32)r2) ? r3 : r2);
        r2 = (((s32)r3 < (s32)r2) ? r3 : r2);
    }
    return sub_2CCE64(r0, 2, r2);
L_2f65d4:
    if ((s32)r2 < (s32)0) { *G<u32>(fr + 8) = 0; }
    cnd_2f65d4 = (s32)r2 < (s32)0;
    r1 = 0;
    r2 = (((s32)r2 < (s32)0) ? 0 : r2);
    if (!(cnd_2f65d4)) {
        *G<u32>(fr + 8) = (((s32)r3 < (s32)r2) ? r3 : r2);
        r2 = (((s32)r3 < (s32)r2) ? r3 : r2);
    }
    return sub_2CCE64(r0, 3, r2);
L_2f6604:
    if ((s32)r2 < (s32)0) { *G<u32>(fr + 8) = 0; }
    cnd_2f6604 = (s32)r2 < (s32)0;
    r1 = 0;
    r2 = (((s32)r2 < (s32)0) ? 0 : r2);
    if (!(cnd_2f6604)) {
        *G<u32>(fr + 8) = (((s32)r3 < (s32)r2) ? r3 : r2);
        r2 = (((s32)r3 < (s32)r2) ? r3 : r2);
    }
    return sub_2CCE64(r0, 4, r2);
L_2f6634:
    if ((s32)r2 < (s32)0) { *G<u32>(fr + 8) = 0; }
    cnd_2f6634 = (s32)r2 < (s32)0;
    r1 = 0;
    r2 = (((s32)r2 < (s32)0) ? 0 : r2);
    if (!(cnd_2f6634)) {
        *G<u32>(fr + 8) = (((s32)r3 < (s32)r2) ? r3 : r2);
        r2 = (((s32)r3 < (s32)r2) ? r3 : r2);
    }
    return sub_2CCE64(r0, 5, r2);
L_2f6664:
    return r0;
}

// 0x2f6674: machine-generated draft
GFUNC(0x2f6674, u32, sub_2F6674, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t1 = *G<u32>(fr + 4);
    if ((s32)t1 < (s32)0) { *G<u32>(fr + 4) = 0; }
    r3 = 0;
    r1 = (((s32)t1 < (s32)0) ? 0 : t1);
    r2 = 0x63;
    if ((s32)t1 >= (s32)0) {
        *G<u32>(fr + 4) = (((s32)r1 > (s32)0x63) ? r2 : r1);
        r1 = (((s32)r1 > (s32)0x63) ? r2 : r1);
    }
    *G<u8>(r0 + 0x34) = r1;
    return r0;
}

// 0x2f66ac: machine-generated draft
// not decompiled yet: sub_163A58, sub_2F7F20, sub_2FBC90
GFUNC(0x2f66ac, u32, sub_2F66AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    u64 t6{};
    const Frame fr(48);   // 48 bytes of locals
    r6 = r0;
    r5 = r1;
    r7 = r2;
    r0 = 0;
    if (r1 < 6) {
        *G<u32>(fr + 0) = r6 + 0x5c;
        *G<u32>(fr + 4) = r6 + 0x6a;
        *G<u32>(fr + 8) = r6 + 0x78;
        *G<u32>(fr + 0xc) = r6 + 0x86;
        *G<u32>(fr + 0x10) = r6 + 0x94;
        *G<u32>(fr + 0x14) = r6 + 0xa2;
        t1 = *G<u32>((fr + 0) + (r5 << 2));
        r1 = r6 + 0x5c;
        r2 = r6 + 0x6a;
        r3 = r6 + 0x78;
        r4 = t1;
        r8 = r6 + 0x94;
        r12 = r6 + 0xa2;
        if (t1 != 0) {
            if (r7 == 0) { t2 = *G<u16>(r4 + 4); }
            if (r7 == 0) { *G<u16>(r4 + 6) = ((r7 == 0) ? t2 : r1); }
            t3 = (u32)(s32)*G<s16>(r4 + 8);
            *G<u16>(r4 + 4) = t3;
            r1 = ((r7 == 0) ? t2 : r1);
            r8 = t3;
            if (r5 != 1) {
                if (r5 == 3) goto L_2f6730;
                goto L_2f6778;
            }
            t4 = *G<u8>(r6 + 0x23);
            if (t4 == 0) { *G<u16>(r4 + 4) = r0; }
            r1 = t4;
            if (t4 == 0) goto L_2f67ec;
            goto L_2f6778;
        L_2f6730:
            t5 = (u32)sub_2FBC90(r6, 0x2e);
            t6 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)(t5 * r8);
            t7 = (u32)(s32)*G<s16>(0x49de4e);
            t8 = (u32)(s32)*G<s16>(0x49de50);
            r1 = (u32)((s32)(u32)(t6 >> 32) >> 5) - (u32)((s32)(u32)(t6 >> 32) >> 0x1f);
            r0 = t7;
            r2 = t8;
            r3 = 0;
            r14 = 0;
            if ((s32)((u32)((s32)(u32)(t6 >> 32) >> 5) - (u32)((s32)(u32)(t6 >> 32) >> 0x1f)) >= (s32)t7) {
                r0 = (((s32)r2 >= (s32)r1) ? r1 : (((s32)r2 < (s32)r1) ? r2 : r0));
            }
            *G<u16>(r4 + 4) = r0;
        L_2f6778:
            t9 = (u32)sub_163A58(r5);
            t10 = (u32)sub_2FBC90(r6, t9);
            t11 = *G<u16>(r4 + 4);
            *G<u16>(r4 + 4) = (u32)(s32)(s16)(t10 + t11);
            t12 = (u32)(s32)*G<s16>(0x49de42 + (r5 << 2));
            if ((s32)(u32)(s32)(s16)(t10 + t11) < (s32)t12) { *G<u16>(r4 + 4) = t12; }
            r0 = (u32)(s32)(s16)(t10 + t11);
            r3 = (0x49de42 + (r5 << 2)) + 2;
            r14 = 0;
            r1 = t12;
            r2 = r4 + 4;
            if ((s32)(u32)(s32)(s16)(t10 + t11) >= (s32)t12) {
                t13 = (u32)(s32)*G<s16>(r3);
                *G<u16>(r2) = (((s32)t13 < (s32)r0) ? t13 : r0);
                r1 = t13;
                r0 = (((s32)t13 < (s32)r0) ? t13 : r0);
            }
            if (r7 != 0) { t14 = *G<u16>(r4 + 4); }
            if (r7 != 0) { *G<u16>(r4 + 6) = ((r7 != 0) ? t14 : r0); }
            return sub_2F7F20(r6, r5);
        }
    }
L_2f67ec:
    return r0;
}

// 0x2f67fc: machine-generated draft
// not decompiled yet: sub_2C8CDC, sub_2F7B1C, sub_316E64
EXTRA_RESULTS(0x2f67fc, 2)
GFUNC(0x2f67fc, u32, sub_2F67FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t5{}, t7{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    r5 = r0;
    r4 = r1;
    if (r2 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t1 = (u32)sub_316E64(fr + 0, r5 + 0x36);
        t2 = *G<u32>(fr + 4);
        r0 = (t2 << 0xd) >> 0x1f;
        r2 = 0;
        r1 = r5 + 0x36;
        r3 = 0;
        r14 = 0;
        if (((t2 << 0xd) >> 0x1f) == 0) goto L_2f6894;
    }
    t3 = (u32)sub_2C8CDC(r5, 0, r4);
    t5 = (u32)sub_2C8CDC(r5, 1, r4 + 2);
    t7 = (u32)sub_2C8CDC(r5, 2, r4 + 4);
    t9 = (u32)sub_2C8CDC(r5, 3, r4 + 6);
    return sub_2C8CDC(r5, 4, r4 + 8);
L_2f6894:
    t11 = (u32)sub_2F7B1C(r4);
    t12 = xr.r1;
    return (xr.r1 = t12, 0);
}

// 0x2f68a8: machine-generated draft
// not decompiled yet: sub_2F6924
EXTRA_RESULTS(0x2f68a8, 2)
GFUNC(0x2f68a8, u32, sub_2F68A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    switch (r1) {
        case 0: goto L_2f68cc;
        case 1: goto L_2f68dc;
        case 2: goto L_2f68ec;
        case 3: goto L_2f68fc;
        case 4: goto L_2f690c;
    }
    goto L_2f691c;
L_2f68cc:
    t1 = (u32)sub_2F6924(r0, 1);
    t2 = xr.r1;
    return (xr.r1 = t2, (u32)(u16)t1);
L_2f68dc:
    t3 = (u32)sub_2F6924(r0, 2);
    t4 = xr.r1;
    return (xr.r1 = t4, (u32)(u16)t3);
L_2f68ec:
    t5 = (u32)sub_2F6924(r0, 3);
    t6 = xr.r1;
    return (xr.r1 = t6, (u32)(u16)t5);
L_2f68fc:
    t7 = (u32)sub_2F6924(r0, 4);
    t8 = xr.r1;
    return (xr.r1 = t8, (u32)(u16)t7);
L_2f690c:
    t9 = (u32)sub_2F6924(r0, 5);
    t10 = xr.r1;
    return (xr.r1 = t10, (u32)(u16)t9);
L_2f691c:
    return (xr.r1 = r1, 0);
}

// 0x2f6924: machine-generated draft
// not decompiled yet: sub_316E64
EXTRA_RESULTS(0x2f6924, 2)
GFUNC(0x2f6924, u32, sub_2F6924, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t7{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    r5 = r1;
    r4 = 0;
    switch (r1) {
        case 0: goto L_2f6958;
        case 1: goto L_2f6958;
        case 2: goto L_2f6958;
        case 3: goto L_2f6958;
        case 4: goto L_2f6958;
        case 5: goto L_2f69dc;
    }
    goto L_2f69f4;
L_2f6958:
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t1 = (u32)sub_316E64(fr + 0, r0 + 0x6a);
    r2 = 0;
    r3 = 0;
    r1 = r0 + 0x6a;
    r14 = 0;
    r0 = t1;
    switch (r5) {
        case 0: goto L_2f6990;
        case 1: goto L_2f699c;
        case 2: goto L_2f69b4;
        case 3: goto L_2f69c0;
        case 4: goto L_2f69d0;
    }
    goto L_2f69f4;
L_2f6990:
    t2 = *G<u32>(fr + 0);
    r0 = t2;
    r4 = t2 & 0xffffff;
    goto L_2f69f4;
L_2f699c:
    t3 = *G<u32>(fr + 0);
    t4 = *G<u32>(fr + 4);
    r0 = (t3 >> 0x18) | (t4 << 8);
    r1 = t4;
    r4 = (((t3 >> 0x18) | (t4 << 8)) << 0x16) >> 0x16;
    goto L_2f69f4;
L_2f69b4:
    r0 = *G<u32>(fr + 4) << 0x14;
    goto L_2f69c8;
L_2f69c0:
    r0 = *G<u32>(fr + 4) << 0xa;
L_2f69c8:
    r4 = r0 >> 0x16;
    goto L_2f69f4;
L_2f69d0:
    t7 = *G<u32>(fr + 4);
    r0 = t7;
    r4 = t7 >> 0x16;
    goto L_2f69f4;
L_2f69dc:
    *G<u16>(fr + 0) = 0;
    t8 = *G<u16>(r0 + 0x72);
    *G<u16>(fr + 0) = t8;
    r1 = 0;
    r0 = t8;
    r4 = (t8 << 0x16) >> 0x16;
L_2f69f4:
    return (xr.r1 = r1, r4);
}

// 0x2f6a00: machine-generated draft
GFUNC(0x2f6a00, u32, sub_2F6A00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = ((r1 < 0x21) ? (((r1 >= 0x21) ? 0 : r1) + 1) : ((r1 >= 0x21) ? 0 : r1));
    *G<u8>(r0 + 0xb) = t1;
    return r0;
}

// 0x2f6a14: machine-generated draft
GFUNC(0x2f6a14, u32, sub_2F6A14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(0x52ef98);
    r1 = 0;
    r2 = t1;
    switch (t1) {
        case 0: goto L_2f6a4c;
        case 1: goto L_2f6a78;
        case 2: goto L_2f6a54;
        case 3: goto L_2f6a54;
        case 4: goto L_2f6a5c;
        case 5: goto L_2f6a64;
        case 6: goto L_2f6a6c;
        case 7: goto L_2f6a74;
    }
    goto L_2f6a78;
L_2f6a4c:
    r1 = 0xbc;
    goto L_2f6a78;
L_2f6a54:
    r1 = 8;
    goto L_2f6a78;
L_2f6a5c:
    r1 = 0xc8;
    goto L_2f6a78;
L_2f6a64:
    r1 = 0x10;
    goto L_2f6a78;
L_2f6a6c:
    r1 = 0x9e;
    goto L_2f6a78;
L_2f6a74:
    r1 = 1;
L_2f6a78:
    t2 = *G<u16>(r0);
    if (t2 >= r1) { *G<u16>(r0) = ((t2 >= r1) ? 0 : r1); }
    return ((t2 < r1) ? 1 : ((t2 >= r1) ? ((t2 >= r1) ? 0 : r1) : r0));
}

// 0x2f6a98: machine-generated draft
GFUNC(0x2f6a98, u32, sub_2F6A98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x74);
    t2 = ((r1 == 0) ? (((r1 == 0) ? (t1 << 0x12) : 0) >> 0x12) : ((r1 == 0) ? (t1 << 0x12) : 0));
    r2 = t1;
    r0 = t2;
    if (r1 != 0) {
        t3 = ((r1 == 1) ? (((r1 == 1) ? 0xfffc03ff : r0) & (r2 >> 0xe)) : ((r1 == 1) ? 0xfffc03ff : r0));
        r0 = t3;
        if (r1 != 1) {
            t4 = ((r1 == 2) ? (((r1 == 2) ? (r2 << 6) : r0) >> 0x1e) : ((r1 == 2) ? (r2 << 6) : r0));
            r0 = t4;
        }
    }
    return r0;
}

// 0x2f6ad4: machine-generated draft
// not decompiled yet: sub_2F67FC, sub_2F68A8, sub_2F6924, sub_2F6F8C, sub_2F7280, sub_2F7A0C, sub_2FD250, sub_2FD268, sub_309A20
GFUNC(0x2f6ad4, u32, sub_2F6AD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t18{}, t2{}, t21{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t49{}, t6{}, t8{};
    bool cnd_2f6b7c{}, cnd_2f6cc8{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u8>(r1 + 0x3c);
    *G<u8>(r0 + 0xc) = t1;
    *G<u8>(r0 + 0xd) = t1;
    t2 = (u32)sub_2F6924(r1 + 8, 0);
    *G<u32>(r0 + 8) = t2;
    t4 = (u32)sub_2F68A8(r1 + 8, 0);
    *G<u16>(r0 + 0x66) = t4;
    t6 = (u32)sub_2F68A8(r1 + 8, 1);
    *G<u16>(r0 + 0x74) = t6;
    t8 = (u32)sub_2F68A8(r1 + 8, 2);
    *G<u16>(r0 + 0x82) = t8;
    t10 = (u32)sub_2F68A8(r1 + 8, 3);
    *G<u16>(r0 + 0x90) = t10;
    t12 = (u32)sub_2F68A8(r1 + 8, 4);
    *G<u16>(r0 + 0x9e) = t12;
    *G<u16>(r0 + 0x68) = 0;
    *G<u16>(r0 + 0x76) = 0;
    *G<u16>(r0 + 0x84) = 0;
    *G<u16>(r0 + 0x92) = 0;
    *G<u16>(r0 + 0xa0) = 0;
    r4 = r0;
    r5 = r1 + 8;
    r2 = 0;
    r3 = 0x10;
    r14 = 0;
    r6 = 0;
    r0 = 0;
    r1 = 9;
L_2f6b7c:
    *G<u16>((r4 + (r0 << 1)) + 0x32) = r6;
    *G<u16>((r4 + (r0 << 1)) + 0x44) = r3;
    cnd_2f6b7c = r1 != 1;
    r2 = r4 + (r0 << 1);
    r1 = r1 - 1;
    r0 = r0 + 1;
    if (cnd_2f6b7c) goto L_2f6b7c;
    *G<u32>(fr + 0x20) = r6;
    *G<u32>(fr + 0x24) = r6;
    *G<u32>(fr + 0x28) = r6;
    t14 = (u32)sub_2F67FC(r5, fr + 0x20, 0);
    t15 = xr.r1;
    r2 = 0;
    r1 = t15;
    r0 = t14;
    r3 = 0;
    r14 = 0;
    if (t14 != 0) {
        *G<u32>(r4 + 0x32) = *G<u32>(fr + 0x20);
        *G<u32>(r4 + 0x36) = *G<u32>(fr + 0x24);
        t18 = *G<u16>(fr + 0x28);
        *G<u16>(r4 + 0x3a) = t18;
        r0 = t18;
    } else {
        *G<u32>(r4 + 0x812) = *G<u32>(fr + 0x20);
        *G<u32>(r4 + 0x816) = *G<u32>(fr + 0x24);
        t21 = *G<u16>(fr + 0x28);
        *G<u16>(r4 + 0x81a) = t21;
        r1 = t21;
        r0 = r4 + 0x800;
    }
    *G<u8>(r4 + 0x24) = *G<u8>(r5 + 0x5f);
    *G<u8>(r4 + 0x25) = *G<u8>(r5 + 0x60);
    *G<u8>(r4 + 0x27) = *G<u8>(r5 + 0x5e);
    t25 = (u32)sub_2FD250(r5);
    *G<u8>(r4 + 0x26) = t25;
    t26 = *G<u8>(r5 + 0xb);
    t27 = *G<u32>(r4 + 0x58);
    t28 = ((t26 == 0) ? (((t26 != 0) ? (t27 | 0x1000) : t27) & 0xffffefff) : ((t26 != 0) ? (t27 | 0x1000) : t27));
    *G<u32>(r4 + 0x58) = t28;
    t29 = (u32)sub_2FD268(r5);
    t30 = *G<u8>(r5 + 0x5c);
    *G<u8>(r4 + 0x23) = t29;
    *G<u8>(r4 + 0x28) = t30;
    *G<u8>(r4 + 0x29) = ((u32)*G<u8>(r5 + 0x5a) << 0x1b) >> 0x1e;
    t32 = *G<u8>(r5 + 0x5a);
    t33 = *G<u8>(r5 + 3);
    *G<u8>(r4 + 0x2a) = t32 >> 5;
    *G<u8>(r4 + 0x2b) = t33;
    t34 = *G<u8>(r5 + 0x5a);
    t35 = *G<u32>(r4 + 0x58);
    *G<u8>(r4 + 0x2c) = t34 & 7;
    *G<u32>(r4 + 0x58) = ((t35 >> 9) << 9) | 0x23;
    t36 = (u32)sub_2F7280(r4);
    t37 = (u32)sub_2F6F8C(r4);
    t38 = (u32)sub_2F7A0C(r4, 1);
    t39 = xr.r1;
    r0 = 0;
    r1 = t39;
    r14 = 0;
    r2 = r4 + 0x5c;
    r3 = r4 + 0x6a;
    r12 = r4 + 0x78;
    r9 = fr + 0;
    r5 = r4 + 0x86;
    r7 = r4 + 0x94;
    r8 = r4 + 0xa2;
L_2f6cc8:
    if (r0 < 6) { *G<u32>(fr + 0) = r2; }
    if (r0 < 6) { *G<u32>(fr + 4) = r3; }
    if (r0 < 6) { *G<u32>(fr + 8) = r12; }
    if (r0 < 6) { *G<u32>(((r0 >= 6) ? r6 : ((r0 < 6) ? (fr + 0xc) : r1))) = r5; }
    if (r0 < 6) { *G<u32>(((r0 >= 6) ? r6 : ((r0 < 6) ? (fr + 0xc) : r1)) + 4) = r7; }
    if (r0 < 6) { *G<u32>(((r0 >= 6) ? r6 : ((r0 < 6) ? (fr + 0xc) : r1)) + 8) = r8; }
    if (r0 < 6) { t40 = *G<u32>(r9 + (r0 << 2)); }
    t41 = ((r0 < 6) ? t40 : ((r0 >= 6) ? r6 : ((r0 < 6) ? (fr + 0xc) : r1)));
    t42 = *G<u16>(t41 + 4);
    *G<u16>(t41) = t42;
    *G<u16>(t41 + 2) = t42;
    cnd_2f6cc8 = (s32)(r0 + 1) < (s32)6;
    r1 = t41;
    r0 = r0 + 1;
    r10 = t42;
    if (cnd_2f6cc8) goto L_2f6cc8;
    t43 = *G<u16>(r4 + 0x14);
    t44 = *G<u32>(0x4ec440);
    t46 = *G<u32>(*G<u32>(t44 + 0xe4));
    if (t46 > t43) { *G<u32>(t44 + 0xec) = t43; }
    if (t46 > t43) { *G<u8>(t44 + 0xf4) = ((t46 > t43) ? 1 : t46); }
    t47 = (u32)sub_309A20(t44 + 0xe0, ((t46 <= t43) ? 0xffffffff : t43));
    *G<u32>(t44 + 0xf0) = t47;
    t49 = *G<u8>(t47 + 0x34);
    *G<u16>(r4 + 0x30) = t49;
    return t49;
}

// 0x2f6d44: machine-generated draft
// not decompiled yet: sub_2F7B1C, sub_309A20
GFUNC(0x2f6d44, u32, sub_2F6D44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2f6e28{}, cnd_2f6e64{};
    r5 = 0;
    r9 = r0;
    r10 = 0;
    r11 = 0x4ec440;
L_2f6d58:
    t1 = *G<u32>(r11);
    t3 = *G<u32>(*G<u32>(t1 + 0x1e0));
    if (t3 > r5) { *G<u32>(t1 + 0x1e8) = r5; }
    if (t3 > r5) { *G<u8>(t1 + 0x1f0) = ((t3 > r5) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0x1dc, ((t3 <= r5) ? 0xffffffff : r5));
    t5 = xr.r1;
    *G<u32>(t1 + 0x1ec) = t4;
    r1 = t5;
    r0 = t4;
    r4 = t1 + 0x1dc;
    r2 = 0;
    r14 = 0;
    if (t4 != 0) {
        t6 = *G<u8>(r0 + 0x32);
        t7 = (u32)(s32)*G<s16>(r0 + 4);
        t8 = (u32)(s32)*G<s16>(r0 + 6);
        t9 = *G<u8>((r9 + ((r5 + (r5 << 2)) << 2)) + 0xc3);
        r1 = t6;
        r7 = t7;
        r8 = t8;
        r0 = t9;
        r6 = t6 & 0xf;
        r4 = (r9 + ((r5 + (r5 << 2)) << 2)) + 0xb0;
        if (t9 != 0) {
            *G<u16>(r4) = r10;
            t10 = (u32)sub_2F7B1C(r4 + 6);
            t11 = xr.r1;
            *G<u16>(r4 + 0x10) = r10;
            *G<u8>(r4 + 0x12) = r10;
            *G<u16>(r4 + 2) = r10;
            *G<u16>(r4 + 4) = r10;
            *G<u8>(r4 + 0x13) = r10;
            r0 = t10;
            r1 = t11;
            r14 = 0;
        }
        *G<u16>(r4 + 2) = r8;
        *G<u16>(r4 + 4) = r7;
        *G<u8>(r4 + 0x13) = r6;
        r1 = ((r6 == 3) ? 1 : r1);
        if (r6 != 3) {
            r1 = ((r6 == 4) ? 0x64 : ((r6 != 4) ? 0 : r1));
        }
        *G<u16>(r4) = r1;
        r0 = 0;
    L_2f6e08:
        t12 = *G<u8>(r4 + 0x13);
        r2 = t12;
        r1 = r0 & 0xff;
        r3 = ((t12 == 3) ? 1 : r3);
        if (t12 != 3) {
            r3 = ((r2 == 4) ? 0x64 : ((r2 != 4) ? 0 : r3));
        }
        *G<u16>((r4 + (r1 << 1)) + 6) = r3;
        cnd_2f6e28 = (s32)(r0 + 1) < (s32)5;
        r1 = r4 + (r1 << 1);
        r0 = r0 + 1;
        r2 = r4;
        if (cnd_2f6e28) goto L_2f6e08;
        *G<u8>(r4 + 0x12) = r10;
        t13 = *G<u8>(r4 + 0x13);
        r0 = ((t13 == 3) ? 1 : t13);
        if (t13 != 3) {
            r0 = ((r0 == 4) ? 0x64 : ((r0 != 4) ? 0 : r0));
        }
        *G<u16>(r2 + 0x10) = r0;
    }
    cnd_2f6e64 = (s32)(r5 + 1) < (s32)0x5e;
    r5 = r5 + 1;
    if (cnd_2f6e64) goto L_2f6d58;
    return r0;
}

// 0x2f6e78: machine-generated draft
// not decompiled yet: sub_2F7B60, sub_309A20
GFUNC(0x2f6e78, u32, sub_2F6E78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    if (r1 >= 0x5e) return ((r1 >= 0x5e) ? 0 : r0);
    r0 = ((r1 >= 0x5e) ? 0 : r0);
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x1e0));
    if (r1 < t3) { *G<u32>(t1 + 0x1e8) = r1; }
    if (r1 < t3) { *G<u8>(t1 + 0x1f0) = ((r1 < t3) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0x1dc, ((r1 >= t3) ? 0xffffffff : r1));
    t5 = xr.r1;
    *G<u32>(t1 + 0x1ec) = t4;
    t6 = *G<u8>(t4 + 0x35);
    r6 = r0;
    r4 = t1 + 0x1dc;
    r1 = t5;
    r2 = 0;
    r14 = 0;
    r5 = t4;
    r0 = t6 & 0x7f;
    if ((t6 & 0x7f) != 0) {
        t7 = *G<u16>((r6 + ((r0 + (r0 << 2)) << 2)) + 0xb0);
        r0 = r6 + ((r0 + (r0 << 2)) << 2);
        r7 = 9;
        r1 = t7;
        r4 = ((t7 == 9) ? 9 : r4);
        if (t7 != 9) {
            t8 = (u32)sub_2F7B60(r0 + 0xb0);
            t9 = *G<u8>(r5 + 0x35);
            r0 = t8;
            r1 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (u32)(s32)(s8)t8;
            if ((t9 & 0x80) != 0) {
                t10 = (u32)sub_2F7B60(r6 + 0x650);
                r0 = t10 + r4;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = (u32)(s32)(s8)(t10 + r4);
            }
        }
        r0 = 0xfffffff7;
        r1 = (u32)(s32)(s8)r4;
        r7 = (((s32)((u32)(s32)(s8)r4 + 9) < (s32)0) ? 0xfffffff7 : r7);
        if ((s32)((u32)(s32)(s8)r4 + 9) >= (s32)0) {
            r7 = (((s32)r7 >= (s32)r1) ? r1 : r7);
        }
        r0 = (u32)(s32)(s8)r7;
    }
    return r0;
}

// 0x2f6f3c: machine-generated draft
// not decompiled yet: sub_2DA6A4
GFUNC(0x2f6f3c, u32, sub_2F6F3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_2f6f3c{};
    t1 = (u32)sub_2DA6A4(r1);
    t2 = xr.r1;
    cnd_2f6f3c = r2 == 0;
    r0 = t1;
    r5 = r2;
    r4 = r3;
    r1 = t2;
    r14 = 0;
    r2 = 0;
    if (!(cnd_2f6f3c)) {
        r0 = ((r5 != 1) ? 0 : r0);
        if (r5 == 1) {
            if (r4 != 0) { t3 = *G<u16>(r0 + 0x26); }
            if (r4 != 0) { *G<u16>(r4) = ((r4 != 0) ? t3 : r1); }
            t4 = *G<u8>(r0 + 0x2e);
            r1 = ((r4 != 0) ? t3 : r1);
            r0 = t4;
        }
        return r0;
    }
    if (r4 != 0) { t5 = *G<u16>(r0 + 0x24); }
    if (r4 != 0) { *G<u16>(r4) = ((r4 != 0) ? t5 : r1); }
    return *G<u8>(r0 + 0x2d);
}

// 0x2f6f8c: machine-generated draft
// not decompiled yet: sub_2351E4, sub_235334, sub_2F6F3C, sub_2F7DE4
GFUNC(0x2f6f8c, u32, sub_2F6F8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_2f6fb8{}, cnd_2f7028{}, cnd_2f707c{}, cnd_2f7088{};
    const Frame fr(56);   // 56 bytes of locals
    r5 = r0;
    r6 = 0;
    r9 = fr + 8;
    r10 = 0x530640;
    r8 = fr + 0x10;
L_2f6fa8:
    r7 = r6 & 0xff;
    r4 = (((r6 & 0xff) < 5) ? 0 : r4);
    if ((r6 & 0xff) < 5) {
    L_2f6fb8:
        t1 = (u32)sub_2351E4((r5 + ((r4 + (r4 << 2)) << 2)) + 0xb0, r7);
        cnd_2f6fb8 = (s32)(r4 + 1) < (s32)0x5e;
        r1 = r7;
        r0 = t1;
        r2 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_2f6fb8) goto L_2f6fb8;
        t2 = *G<u16>((r5 + (r7 << 1)) + 0x32);
        r0 = r5 + (r7 << 1);
        r11 = t2;
        if (t2 != 0) {
            *G<u8>(fr + 0) = 0;
            *G<u8>(fr + 4) = 0;
            t4 = (u32)sub_2F7DE4(0, r11, fr + 0, fr + 4);
            t5 = xr.r1;
            t6 = *G<u8>(fr + 0);
            r0 = t6;
            r3 = fr + 4;
            r2 = 0;
            r1 = t5;
            r14 = 0;
            if (t6 == 3) {
                t7 = *G<u8>(fr + 4);
                r0 = t7;
                r4 = ((t7 == r7) ? 0 : r4);
                if (t7 == r7) {
                L_2f7028:
                    t9 = (u32)sub_2F6F3C(0, r11, r4 & 0xff, r8 + (r4 << 1));
                    *G<u32>(r9 + (r4 << 2)) = t9;
                    cnd_2f7028 = (s32)(r4 + 1) < (s32)2;
                    r0 = t9;
                    r2 = 0;
                    r3 = r8 + (r4 << 1);
                    r1 = 0;
                    r14 = 0;
                    r4 = r4 + 1;
                    if (cnd_2f7028) goto L_2f7028;
                    r4 = 0;
                L_2f7054:
                    t10 = *G<u32>(r9 + (r4 << 2));
                    r0 = t10;
                    if (t10 != 0) {
                        t11 = (u32)(s32)*G<s16>(r8 + (r4 << 1));
                        t12 = (u32)sub_235334((r5 + ((r0 + (r0 << 2)) << 2)) + 0xb0, r7, t11);
                        r1 = r7;
                        r2 = t11;
                        r0 = t12;
                        r14 = 0;
                    }
                    cnd_2f707c = (s32)(r4 + 1) < (s32)2;
                    r4 = r4 + 1;
                    if (cnd_2f707c) goto L_2f7054;
                }
            }
        }
    }
    cnd_2f7088 = (s32)(r6 + 1) < (s32)5;
    r6 = r6 + 1;
    if (cnd_2f7088) goto L_2f6fa8;
    return r0;
}

// 0x2f70a0: machine-generated draft
// not decompiled yet: sub_2F7DC4, sub_2FBC90, sub_2FCA80, sub_309A20
EXTRA_RESULTS(0x2f70a0, 2)
GFUNC(0x2f70a0, u32, sub_2F70A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t33{}, t4{}, t5{}, t7{}, t9{};
    u64 t32{};
    bool cnd_2f718c{};
    r6 = r0;
    if (r1 < 8) {
        t1 = *G<u16>((r6 + (r1 << 1)) + 0xe);
        t2 = *G<u32>(0x4ec440);
        t4 = *G<u32>(*G<u32>(t2 + 0xe4));
        if (t1 < t4) { *G<u32>(t2 + 0xec) = t1; }
        if (t1 < t4) { *G<u8>(t2 + 0xf4) = 1; }
        t5 = (u32)sub_309A20(t2 + 0xe0, ((t1 >= t4) ? 0xffffffff : t1));
        *G<u32>(t2 + 0xf0) = t5;
        t7 = *G<u32>(0x4ec440);
        t9 = *G<u32>(*G<u32>(t7 + 0xe4));
        if (t9 > t1) { *G<u32>(t7 + 0xec) = t1; }
        if (t9 > t1) { *G<u8>(t7 + 0xf4) = 1; }
        t10 = (u32)sub_309A20(t7 + 0xe0, ((t9 <= t1) ? 0xffffffff : t1));
        *G<u32>(t7 + 0xf0) = t10;
        t13 = *G<u32>(*G<u32>(0x540948) + 8);
        r9 = 0x4ec440;
        r0 = t10;
        r8 = 1;
        r7 = t1;
        r1 = t13;
        r5 = t7 + 0xe0;
        r2 = 0;
        r14 = 0;
        r4 = t5;
        if (t13 != 5) {
            if (r1 == 4) goto L_2f715c;
            if (r1 == 7) goto L_2f716c;
            goto L_2f7254;
        }
        t14 = *G<u32>(r0);
        r0 = t14;
        if ((t14 & 0x20000000) == 0) goto L_2f7254;
        goto L_2f7178;
    L_2f715c:
        t15 = *G<u32>(r0);
        r0 = t15;
        if ((s32)t15 >= (s32)0) goto L_2f7254;
        goto L_2f7178;
    L_2f716c:
        t16 = *G<u32>(r0);
        r0 = t16;
        if ((t16 & 0x40000000) == 0) goto L_2f7254;
    L_2f7178:
        t17 = *G<u32>(r4);
        r0 = t17;
        r1 = t17 << 0x1d;
        if (!((r8 != ((t17 << 0x1d) >> 0x1e)) && ((t17 & 6) != 0))) {
            cnd_2f718c = (r0 & 0x78) != 0x18;
            r0 = r0 & 0x78;
            if (!(cnd_2f718c)) {
                t18 = (u32)sub_2FCA80(r6, 0x5a);
                t19 = xr.r1;
                r1 = t19;
                r0 = t18;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t18 != 0) goto L_2f7254;
            }
        }
        t20 = *G<u32>(r4);
        r0 = t20;
        if ((t20 & 1) != 0) {
            t23 = (u32)sub_2F7DC4(0, *G<u16>(r4 + 0x14), 0);
            t24 = xr.r1;
            r0 = t23;
            r1 = t24;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t23 != 0) goto L_2f7254;
            goto L_2f7268;
        }
        t25 = *G<u16>(r4 + 0x14);
        r0 = t25;
        if (t25 == 0) goto L_2f7268;
        t26 = (u32)sub_2FCA80(r6, 0x59);
        t27 = xr.r1;
        r1 = t27;
        r0 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t26 == 0) {
            t28 = (u32)(s32)*G<s16>(r6 + 0x6a);
            r0 = t28;
            if (t28 == 0) goto L_2f7258;
            t29 = *G<u16>(r4 + 0x14);
            r4 = t29;
            if (t29 == 0x3e8) goto L_2f725c;
            r0 = r4 - 0x3e9;
            if ((r4 - 0x300) == 0xe9) goto L_2f7268;
            t30 = (u32)sub_2FBC90(r6, 0x1e);
            t31 = (u32)(s32)*G<s16>(r6 + 0x6a);
            t32 = (u64)0x51eb851f * (u64)(t30 * r4);
            r1 = t31;
            r0 = (u32)(t32 >> 32) >> 5;
            r2 = (u32)t32;
            r3 = 0;
            r14 = 0;
            if (((u32)(t32 >> 32) >> 5) <= t31) goto L_2f7268;
        }
    }
L_2f7254:
    r0 = 0;
L_2f7258:
    return (xr.r1 = r1, r0);
L_2f725c:
    t33 = (u32)(s32)*G<s16>(r6 + 0x6e);
    r1 = t33;
    if ((s32)r0 < (s32)t33) goto L_2f7254;
L_2f7268:
    return (xr.r1 = r1, r7);
}

// 0x2f7280: machine-generated draft
// not decompiled yet: sub_15FFF0, sub_235344, sub_2F75BC, sub_309A20
GFUNC(0x2f7280, u32, sub_2F7280, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t27{}, t31{}, t32{}, t33{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t57{}, t58{}, t61{}, t62{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t74{}, t8{}, t9{};
    u64 t28{}, t30{}, t34{}, t42{};
    bool cnd_2f7440{}, cnd_2f7510{}, cnd_2f7554{};
    t1 = *G<u8>(r0 + 0x23);
    t2 = *G<u32>(0x4ec440);
    t4 = *G<u32>(*G<u32>(t2 + 0x100));
    if (t4 > t1) { *G<u32>(t2 + 0x108) = t1; }
    if (t4 > t1) { *G<u8>(t2 + 0x110) = 1; }
    t5 = (u32)sub_309A20(t2 + 0xfc, ((t4 <= t1) ? 0xffffffff : t1));
    *G<u32>(t2 + 0x10c) = t5;
    t7 = *G<u8>(t5 + 0x12);
    t8 = (u32)(s32)*G<s8>(r0 + 0xc);
    t9 = *G<u32>(0x4ec440);
    t11 = *G<u32>(*G<u32>(t9 + 0x154));
    t12 = t11 > (((s32)t8 > (s32)0) ? ((((s32)t8 > (s32)0) ? (t8 - 1) : t8) & 0xff) : 0);
    if (t12 != 0) { *G<u32>(t9 + 0x15c) = (((s32)t8 > (s32)0) ? ((((s32)t8 > (s32)0) ? (t8 - 1) : t8) & 0xff) : 0); }
    t13 = t11 <= (((s32)t8 > (s32)0) ? ((((s32)t8 > (s32)0) ? (t8 - 1) : t8) & 0xff) : 0);
    t14 = ((t13 != 0) ? 0xffffffff : (((s32)t8 > (s32)0) ? ((((s32)t8 > (s32)0) ? (t8 - 1) : t8) & 0xff) : 0));
    if (t12 != 0) { *G<u8>(t9 + 0x164) = 1; }
    t15 = (u32)sub_309A20(t9 + 0x150, t14);
    *G<u32>(t9 + 0x160) = t15;
    t17 = *G<u32>(t15 + (((t7 & 7) + ((t7 & 7) << 1)) << 2));
    t18 = *G<u32>((t15 + (((t7 & 7) + ((t7 & 7) << 1)) << 2)) + 4);
    t19 = *G<u32>((t15 + (((t7 & 7) + ((t7 & 7) << 1)) << 2)) + 8);
    t20 = *G<u8>(r0 + 0x25);
    t21 = *G<u32>(0x4ec440);
    t23 = *G<u32>(*G<u32>(t21 + 0x170));
    if (t23 > t20) { *G<u32>(t21 + 0x178) = t20; }
    if (t23 > t20) { *G<u8>(t21 + 0x180) = 1; }
    t24 = (u32)sub_309A20(t21 + 0x16c, ((t23 <= t20) ? 0xffffffff : t20));
    *G<u32>(t21 + 0x17c) = t24;
    t26 = *G<u8>(t24 + 0x13);
    t27 = *G<u8>(t24 + 0x11);
    t28 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)(t26 * (t17 >> 0x14));
    t30 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)(*G<u8>(t24 + 0x14) * ((t18 << 0xa) >> 0x16));
    t31 = *G<u8>(t24 + 0x15);
    t32 = *G<u8>(t24 + 0x16);
    t33 = *G<u16>(r0 + 0x68);
    t34 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)(t31 * (t18 >> 0x16));
    *G<u16>(r0 + 0x64) = ((u32)((s32)(u32)(t28 >> 32) >> 5) - (u32)((s32)(u32)(t28 >> 32) >> 0x1f)) + (*G<u16>(r0 + 0x66) + t33);
    t36 = *G<u16>(r0 + 0x74);
    *G<u16>(r0 + 0x72) = (t36 + *G<u16>(r0 + 0x76)) + ((t18 << 0x14) >> 0x14);
    t38 = *G<u16>(r0 + 0x82);
    t39 = *G<u16>(r0 + 0x84);
    *G<u16>(r0 + 0x80) = (t38 + t39) + ((u32)((s32)(u32)(t30 >> 32) >> 5) - (u32)((s32)(u32)(t30 >> 32) >> 0x1f));
    t40 = *G<u16>(r0 + 0x90);
    t41 = *G<u16>(r0 + 0x92);
    *G<u16>(r0 + 0x8e) = (t40 + t41) + ((u32)((s32)(u32)(t34 >> 32) >> 5) - (u32)((s32)(u32)(t34 >> 32) >> 0x1f));
    t42 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)(t32 * (t19 & 0xff));
    t43 = *G<u16>(r0 + 0xa0);
    *G<u16>(r0 + 0x9c) = ((u32)((s32)(u32)(t42 >> 32) >> 5) - (u32)((s32)(u32)(t42 >> 32) >> 0x1f)) + (*G<u16>(r0 + 0x9e) + t43);
    t45 = *G<u16>(r0 + 0xac);
    t46 = *G<u16>(r0 + 0xae);
    *G<u16>(r0 + 0xaa) = (t45 + t46) + t27;
    r4 = r0;
    r6 = 1;
    r8 = t33;
    r1 = t46;
    r5 = 0;
    r2 = t43;
    r14 = 0;
    r7 = t39;
    r3 = t27;
    r11 = t19 & 0xff;
    r9 = (t18 << 0x14) >> 0x14;
    r10 = t17 >> 0x14;
    r12 = t41;
    r0 = (t45 + t46) + t27;
L_2f7440:
    t47 = (u32)sub_235344((r4 + ((r5 + (r5 << 2)) << 2)) + 0xb0);
    cnd_2f7440 = (s32)(r5 + 1) < (s32)0x5e;
    r0 = t47;
    r1 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_2f7440) goto L_2f7440;
    t48 = *G<u32>(0x4ec440);
    t50 = *G<u32>(*G<u32>(t48 + 0x1e0));
    if (t50 > 0x10) { *G<u32>(t48 + 0x1e8) = 0x10; }
    if (t50 > 0x10) { *G<u8>(t48 + 0x1f0) = r6; }
    t51 = (u32)sub_309A20(t48 + 0x1dc, ((t50 <= 0x10) ? 0xffffffff : 0x10));
    *G<u32>(t48 + 0x1ec) = t51;
    t53 = (u32)(s32)*G<s16>(t51 + 0xa);
    *G<u16>(r4 + 0x1f0) = t53;
    t54 = *G<u32>(0x4ec440);
    t55 = *G<u8>(r4 + 0x24);
    t57 = *G<u32>(*G<u32>(t54 + 0x1a8));
    if (t57 > t55) { *G<u32>(t54 + 0x1b0) = t55; }
    if (t57 > t55) { *G<u8>(t54 + 0x1b8) = r6; }
    t58 = (u32)sub_309A20(t54 + 0x1a4, ((t57 <= t55) ? 0xffffffff : t55));
    *G<u32>(t54 + 0x1b4) = t58;
    *G<u16>(r4 + 0x3e4) = *G<u8>(t58);
    t61 = *G<u32>(0x4ec440);
    t62 = *G<u8>(r4 + 0x26);
    t64 = *G<u32>(*G<u32>(t61 + 0x18c));
    if (t64 > t62) { *G<u32>(t61 + 0x194) = t62; }
    if (t64 > t62) { *G<u8>(t61 + 0x19c) = r6; }
    t65 = (u32)sub_309A20(t61 + 0x188, ((t64 <= t62) ? 0xffffffff : t62));
    t66 = xr.r1;
    *G<u32>(t61 + 0x198) = t65;
    r7 = 0x4ec440;
    r1 = t66;
    r0 = t65;
    r5 = 1;
    r2 = 0;
    r14 = 0;
    r6 = t65;
L_2f7510:
    t67 = (u32)sub_15FFF0(r5);
    t68 = (u32)(s32)*G<s8>((r6 + r5) + 6);
    *G<u16>((r4 + ((t67 + (t67 << 2)) << 2)) + 0xb0) = t68;
    cnd_2f7510 = (s32)(r5 + 1) <= (s32)8;
    r0 = (r4 + ((t67 + (t67 << 2)) << 2)) + 0xb0;
    r14 = 0;
    r1 = t68;
    r5 = r5 + 1;
    if (cnd_2f7510) goto L_2f7510;
    t69 = *G<u8>(r4 + 0x26);
    t70 = ((t69 == 0x1e) ? (((t69 == 0x1e) ? (r4 + 0x400) : t69) + 0x48) : ((t69 == 0x1e) ? (r4 + 0x400) : t69));
    r0 = t70;
    r1 = ((t69 == 0x1e) ? 0xc8 : r1);
    if (t69 != 0x1e) {
        t71 = ((r0 == 0x1f) ? (((r0 == 0x1f) ? (r4 + 0x400) : r0) + 0x2dc) : ((r0 == 0x1f) ? (r4 + 0x400) : r0));
        cnd_2f7554 = r0 == 0x1f;
        r1 = ((r0 == 0x1f) ? 0x78 : r1);
        r0 = t71;
        if (!(cnd_2f7554)) {
            if (r0 == 0x20) goto L_2f757c;
            goto L_2f758c;
        }
    }
    *G<u16>(r0) = r1;
    goto L_2f758c;
L_2f757c:
    *G<u16>(r4 + 0x77c) = 1;
    r0 = r4 + 0x77c;
    r1 = 1;
L_2f758c:
    t72 = (u32)(s32)*G<s8>(r4 + 0xc);
    t74 = (u32)sub_2F75BC(*G<u8>(r4 + 0x23), t72, r4 + 0x21);
    *G<u16>(r4 + 0x1e) = t74;
    return t74;
}

// 0x2f75ac: machine-generated draft
GFUNC(0x2f75ac, u32, sub_2F75AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(0x52ef98);
}

// 0x2f75bc: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x2f75bc, u32, sub_2F75BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2f75c4{};
    if (r0 == 0) return r0;
    if (r2 != 0) { *G<u8>(r2) = ((r2 != 0) ? 0 : r1); }
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x100));
    if (t3 > r0) { *G<u32>(t1 + 0x108) = ((t3 <= r0) ? 0xffffffff : r0); }
    if (t3 > r0) { *G<u8>(t1 + 0x110) = 1; }
    t4 = (u32)sub_309A20(t1 + 0xfc, ((t3 <= r0) ? 0xffffffff : r0));
    *G<u32>(t1 + 0x10c) = t4;
    t6 = *G<u8>(t4 + 6);
    cnd_2f75c4 = (s32)t6 > (s32)r1;
    r4 = r2;
    r7 = r1;
    r8 = 1;
    r6 = 1;
    r5 = t1 + 0xfc;
    r0 = t4;
    r14 = 0;
    r1 = t6;
    r2 = 0;
    if (!(cnd_2f75c4)) {
        t7 = *G<u16>(r0 + 4);
        if (r4 != 0) { *G<u8>(r4) = r8; }
        t8 = *G<u8>(r0 + 0xa);
        r1 = t8;
        r6 = t7 & 0xff;
        if ((s32)t8 <= (s32)r7) {
            t9 = *G<u16>(r0 + 8);
            if (r4 != 0) { *G<u8>(r4) = ((r4 != 0) ? 2 : t9); }
            t10 = *G<u8>(r0 + 0xe);
            r1 = t10;
            r6 = t9 & 0xff;
            if ((s32)t10 <= (s32)r7) {
                t11 = *G<u16>(r0 + 0xc);
                if (r4 != 0) { *G<u8>(r4) = ((r4 != 0) ? 3 : t11); }
                r0 = ((r4 != 0) ? 3 : t11);
                r6 = t11 & 0xff;
            }
        }
    }
    return r6;
}

// 0x2f767c: machine-generated draft
// not decompiled yet: sub_309A20
EXTRA_RESULTS(0x2f767c, 2)
GFUNC(0x2f767c, u32, sub_2F767C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t25{}, t28{}, t29{}, t3{}, t4{}, t6{}, t7{}, t9{};
    u64 t27{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)(s32)*G<s8>(r0 + 0xc);
    t2 = *G<u16>(r0 + 2);
    r1 = t2 - 0xffff;
    r6 = r0;
    r5 = t1 + 1;
    r0 = (((t2 - 0xff00) != 0xff) ? 0 : t2);
    if ((t2 - 0xff00) == 0xff) {
        r0 = (((s32)r5 > (s32)0x63) ? 0x989680 : r0);
        if ((s32)r5 <= (s32)0x63) {
            t3 = *G<u8>(r6 + 0x23);
            t4 = *G<u32>(0x4ec440);
            t6 = *G<u32>(*G<u32>(t4 + 0x100));
            if (t6 > t3) { *G<u32>(t4 + 0x108) = t3; }
            if (t6 > t3) { *G<u8>(t4 + 0x110) = 1; }
            t7 = (u32)sub_309A20(t4 + 0xfc, ((t6 <= t3) ? 0xffffffff : t3));
            *G<u32>(t4 + 0x10c) = t7;
            t9 = *G<u32>(0x4ec440);
            t11 = *G<u32>(*G<u32>(t9 + 0x154));
            t12 = t11 > (((s32)r5 > (s32)0) ? ((((s32)r5 > (s32)0) ? (r5 - 1) : t7) & 0xff) : 0);
            if (t12 != 0) { *G<u32>(t9 + 0x15c) = (((s32)r5 > (s32)0) ? ((((s32)r5 > (s32)0) ? (r5 - 1) : t7) & 0xff) : 0); }
            t13 = t11 <= (((s32)r5 > (s32)0) ? ((((s32)r5 > (s32)0) ? (r5 - 1) : t7) & 0xff) : 0);
            t14 = ((t13 != 0) ? 0xffffffff : (((s32)r5 > (s32)0) ? ((((s32)r5 > (s32)0) ? (r5 - 1) : t7) & 0xff) : 0));
            if (t12 != 0) { *G<u8>(t9 + 0x164) = 1; }
            t15 = (u32)sub_309A20(t9 + 0x150, t14);
            *G<u32>(t9 + 0x160) = t15;
            t17 = *G<u8>(t7 + 0x12);
            *G<u32>(fr + 0) = *G<u32>((t15 + (((t17 & 7) + ((t17 & 7) << 1)) << 2)) + 8) >> 8;
            t19 = *G<u32>(0x4ec440);
            t20 = *G<u8>(r6 + 0x25);
            t22 = *G<u32>(*G<u32>(t19 + 0x170));
            if (t22 > t20) { *G<u32>(t19 + 0x178) = t20; }
            if (t22 > t20) { *G<u8>(t19 + 0x180) = 1; }
            t23 = (u32)sub_309A20(t19 + 0x16c, ((t22 <= t20) ? 0xffffffff : t20));
            *G<u32>(t19 + 0x17c) = t23;
            t25 = *G<u8>(t23 + 0x12);
            t27 = (u64)0x51eb851f * (u64)(t25 * *G<u32>(fr + 0));
            *G<u32>(fr + 0) = (u32)(t27 >> 32) >> 5;
            *G<u32>(fr + 4) = 0x98967f;
            t28 = *G<u32>(fr + 0);
            t29 = *G<u32>(((t28 < 0x98967f) ? (fr + 0) : (fr + 4)));
            r9 = 0x4ec440;
            r1 = 0x98967f;
            r8 = 1;
            r0 = t29;
            r4 = t19 + 0x16c;
            r2 = t28;
            r14 = 0;
            r7 = t7;
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x2f7688: machine-generated draft
// not decompiled yet: sub_309A20
EXTRA_RESULTS(0x2f7688, 2)
GFUNC(0x2f7688, u32, sub_2F7688, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t27{}, t28{}, t3{}, t5{}, t6{}, t8{};
    u64 t26{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u16>(r0 + 2);
    r6 = r0;
    r5 = r1;
    r0 = (((t1 - 0xff00) != 0xff) ? 0 : t1);
    r1 = t1 - 0xffff;
    if ((t1 - 0xff00) == 0xff) {
        r0 = (((s32)r5 > (s32)0x63) ? 0x989680 : r0);
        if ((s32)r5 <= (s32)0x63) {
            t2 = *G<u8>(r6 + 0x23);
            t3 = *G<u32>(0x4ec440);
            t5 = *G<u32>(*G<u32>(t3 + 0x100));
            if (t5 > t2) { *G<u32>(t3 + 0x108) = t2; }
            if (t5 > t2) { *G<u8>(t3 + 0x110) = 1; }
            t6 = (u32)sub_309A20(t3 + 0xfc, ((t5 <= t2) ? 0xffffffff : t2));
            *G<u32>(t3 + 0x10c) = t6;
            t8 = *G<u32>(0x4ec440);
            t10 = *G<u32>(*G<u32>(t8 + 0x154));
            t11 = t10 > (((s32)r5 > (s32)0) ? ((((s32)r5 > (s32)0) ? (r5 - 1) : t6) & 0xff) : 0);
            if (t11 != 0) { *G<u32>(t8 + 0x15c) = (((s32)r5 > (s32)0) ? ((((s32)r5 > (s32)0) ? (r5 - 1) : t6) & 0xff) : 0); }
            t12 = t10 <= (((s32)r5 > (s32)0) ? ((((s32)r5 > (s32)0) ? (r5 - 1) : t6) & 0xff) : 0);
            t13 = ((t12 != 0) ? 0xffffffff : (((s32)r5 > (s32)0) ? ((((s32)r5 > (s32)0) ? (r5 - 1) : t6) & 0xff) : 0));
            if (t11 != 0) { *G<u8>(t8 + 0x164) = 1; }
            t14 = (u32)sub_309A20(t8 + 0x150, t13);
            *G<u32>(t8 + 0x160) = t14;
            t16 = *G<u8>(t6 + 0x12);
            *G<u32>(fr + 0) = *G<u32>((t14 + (((t16 & 7) + ((t16 & 7) << 1)) << 2)) + 8) >> 8;
            t18 = *G<u32>(0x4ec440);
            t19 = *G<u8>(r6 + 0x25);
            t21 = *G<u32>(*G<u32>(t18 + 0x170));
            if (t21 > t19) { *G<u32>(t18 + 0x178) = t19; }
            if (t21 > t19) { *G<u8>(t18 + 0x180) = 1; }
            t22 = (u32)sub_309A20(t18 + 0x16c, ((t21 <= t19) ? 0xffffffff : t19));
            *G<u32>(t18 + 0x17c) = t22;
            t24 = *G<u8>(t22 + 0x12);
            t26 = (u64)0x51eb851f * (u64)(t24 * *G<u32>(fr + 0));
            *G<u32>(fr + 0) = (u32)(t26 >> 32) >> 5;
            *G<u32>(fr + 4) = 0x98967f;
            t27 = *G<u32>(fr + 0);
            t28 = *G<u32>(((t27 < 0x98967f) ? (fr + 0) : (fr + 4)));
            r9 = 0x4ec440;
            r1 = 0x98967f;
            r8 = 1;
            r0 = t28;
            r4 = t18 + 0x16c;
            r2 = t27;
            r14 = 0;
            r7 = t6;
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x2f77c8: machine-generated draft
// not decompiled yet: sub_1D2CF0, sub_1DDABC, sub_1DDBF4, sub_1DDC08, sub_20E148, sub_2E82B0, sub_2F6148, sub_2F6424, sub_2F6478, sub_2F64CC, sub_2F64EC, sub_2F6548, sub_2F6674, sub_2F6A00, sub_2F6A14, sub_2FCA80, sub_2FD27C, sub_2FD2E8, sub_2FD2FC
EXTRA_RESULTS(0x2f77c8, 2)
GFUNC(0x2f77c8, u32, sub_2F77C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t7{}, t8{}, t9{};
    const Frame fr(152);   // 152 bytes of locals
    t1 = *G<u16>(r0 + 2);
    r4 = r0;
    r1 = t1 - 0xffff;
    r0 = t1;
    if ((t1 - 0xff00) == 0xff) {
        t2 = *G<u32>(r4 + 0x58);
        r0 = t2;
        if ((t2 & 0x800) == 0) {
            t4 = (u32)sub_20E148(*G<u32>(0x530640) + 0xba8, r4);
            *G<u16>(fr + 0x80) = *G<u16>(r4);
            t7 = (u32)sub_2F6A14(fr + 0x80);
            r6 = 0x530640;
            r1 = 0;
            r0 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t7 != 0) {
                t8 = *G<u16>(fr + 0x80);
                t9 = (u32)sub_2FD2FC(fr + 0xc);
                t10 = (u32)sub_2FD2E8(t9 + 0x28);
                t11 = (u32)sub_2FD27C(t10 - 0x34, t8, 0, 0, f0, f1, 0, 0, f2, f3);
                t12 = (u32)(s32)*G<s8>(r4 + 0xc);
                t13 = (u32)sub_2F6674(fr + 8, t12);
                t15 = (u32)sub_1D2CF0(fr + 8, *G<u32>(r4 + 8));
                t16 = (u32)(s32)*G<s16>(r4 + 0x66);
                t17 = (u32)sub_2F6548(fr + 8, 0, t16);
                t18 = (u32)(s32)*G<s16>(r4 + 0x74);
                t19 = (u32)sub_2F6548(fr + 8, 1, t18);
                t20 = (u32)(s32)*G<s16>(r4 + 0x82);
                t21 = (u32)sub_2F6548(fr + 8, 2, t20);
                t22 = (u32)(s32)*G<s16>(r4 + 0x90);
                t23 = (u32)sub_2F6548(fr + 8, 3, t22);
                t24 = (u32)(s32)*G<s16>(r4 + 0x9e);
                t25 = (u32)sub_2F6548(fr + 8, 4, t24);
                t26 = *G<u32>(r4 + 0x58);
                r5 = fr + 8;
                r0 = t26;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r3 = 0;
                if ((t26 & 0x1000) != 0) {
                    t28 = (u32)sub_2F6A00(r5, *G<u8>(r4 + 0x26));
                    r1 = 0;
                    r0 = t28;
                    r14 = 0;
                }
                t29 = *G<u16>(r4 + 0x812);
                if (t29 == 0) { t30 = *G<u16>(r4 + 0x814); }
                r0 = r4 + 0x800;
                r1 = ((t29 == 0) ? t30 : t29);
                if (!((t29 != 0) || (((t29 == 0) ? t30 : t29) != 0))) {
                    t31 = *G<u16>(r0 + 0x16);
                    if (t31 == 0) { t32 = *G<u16>(r0 + 0x18); }
                    if ((t31 == 0) && (((t31 == 0) ? t32 : t31) == 0)) { t33 = *G<u16>(r0 + 0x1a); }
                    t34 = ((t31 == 0) && (((t31 == 0) ? t32 : t31) == 0)) && ((((t31 == 0) && (((t31 == 0) ? t32 : t31) == 0)) ? t33 : r0) == 0);
                    r1 = ((t31 == 0) ? t32 : t31);
                    r0 = (((t31 == 0) && (((t31 == 0) ? t32 : t31) == 0)) ? t33 : r0);
                    if (t34 != 0) goto L_2f79ac;
                }
                t35 = (u32)sub_2E82B0(r5, r4 + 0x812);
                t36 = (u32)sub_2F64EC(r5);
                r1 = 0;
                r0 = t36;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            L_2f7914:
                t38 = (u32)sub_2F64CC();
                t40 = *G<u16>(fr + 0x80);
                r0 = t38;
                r1 = t40;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t38 <= t40) goto L_2f79f4;
                t41 = (u32)(s32)*G<s16>(r4 + 0x5c);
                if ((s32)t41 < (s32)0) { *G<u16>(r4 + 0x5c) = 0; }
                t42 = (u32)(s32)*G<s16>(r4 + 0x5c);
                t43 = (u32)(s32)*G<s16>(r4 + 0x60);
                t44 = (u32)(s32)*G<s16>(r4 + 0x6a);
                *G<u16>(r4 + 0x5c) = (((s32)t42 <= (s32)t43) ? t42 : t43);
                if ((s32)t44 < (s32)0) { *G<u16>(r4 + 0x6a) = 0; }
                t45 = (u32)(s32)*G<s16>(r4 + 0x6a);
                t46 = (u32)(s32)*G<s16>(r4 + 0x6e);
                *G<u16>(r4 + 0x6a) = (((s32)t45 > (s32)t46) ? t46 : t45);
                t47 = (u32)sub_2F6478(r5, (((s32)t42 <= (s32)t43) ? t42 : t43));
                t48 = (u32)(s32)*G<s16>(r4 + 0x6a);
                t49 = (u32)sub_2F6424(r5, t48);
                t50 = (u32)sub_2FCA80(r4, 1);
                t51 = xr.r1;
                r0 = t50;
                r2 = 0;
                r1 = t51;
                r3 = 0;
                r14 = 0;
                if (t50 == 0) goto L_2f79c4;
                t52 = (u32)sub_1DDC08(r5);
                r0 = t52;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                goto L_2f79f4;
            L_2f79ac:
                t53 = (u32)sub_2E82B0(r5, r4 + 0x32);
                r1 = 0;
                r0 = t53;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_2f7914;
            L_2f79c4:
                t54 = (u32)sub_2FCA80(r4, 2);
                t55 = xr.r1;
                r1 = t55;
                r0 = r5;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t54 != 0) {
                    t56 = (u32)sub_1DDBF4(r0);
                    r1 = 0;
                    r14 = 0;
                    r0 = t56;
                } else {
                    t57 = (u32)sub_1DDABC(r0);
                    r1 = 0;
                    r14 = 0;
                    r0 = t57;
                }
            L_2f79f4:
                t58 = (u32)sub_2F6148(fr + 0, 1, 0, r3, f0, f1, 0, 0, f2, f3);
                r1 = 0;
                r0 = t58;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x2f7a0c: machine-generated draft
// not decompiled yet: sub_17E938, sub_2F66AC, sub_2FBC90, sub_2FCA80, sub_2FF48C
EXTRA_RESULTS(0x2f7a0c, 2)
GFUNC(0x2f7a0c, u32, sub_2F7A0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2f7a1c{};
    const Frame fr(24);   // 24 bytes of locals
    r5 = r0;
    r6 = r1;
    r4 = 0;
L_2f7a1c:
    t1 = (u32)sub_2F66AC(r5, r4, r6);
    cnd_2f7a1c = (s32)(r4 + 1) < (s32)6;
    r2 = 0;
    r1 = 0;
    r0 = t1;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_2f7a1c) goto L_2f7a1c;
    if (r6 == 0) { t2 = *G<u8>(r5 + 0x20); }
    if (r6 == 0) { *G<u8>(r5 + 0x22) = ((r6 == 0) ? t2 : r0); }
    t3 = *G<u16>(r5 + 0x1e);
    t4 = *G<u8>(r5 + 0x21);
    *G<u16>(r5 + 0x14) = t3;
    *G<u8>(r5 + 0x20) = t4;
    t5 = (u32)sub_2FCA80(r5, 0x1f);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 != 0) {
        t7 = *G<u8>(r5 + 0x20);
        r0 = t7;
        if (t7 >= 2) {
            t8 = (u32)sub_2FBC90(r5, 0x1f);
            t9 = *G<u8>(r5 + 0x20);
            *G<u8>(r5 + 0x20) = (((s32)(t9 - t8) < (s32)1) ? 1 : (t9 - t8)) & 0xff;
            t11 = (u32)sub_17E938(*G<u8>(r5 + 0x23), (((s32)(t9 - t8) < (s32)1) ? 1 : (t9 - t8)) & 0xff);
            *G<u16>(r5 + 0x14) = t11;
            r1 = 0;
            r0 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t12 = *G<u16>(r5 + 0x14);
    t13 = *G<u16>(r5 + 0x1e);
    r2 = t12;
    r0 = t13;
    if (t12 != t13) {
        t14 = *G<u32>(0x530640);
        t15 = *G<u8>(t14 + 0x3ff);
        r0 = t14;
        r1 = t15;
        if (t15 == 0) {
            *G<u32>(fr + 0) = 1;
            t16 = (u32)sub_2FF48C(r0, 0x6a, r2, fr + 0);
            t17 = xr.r1;
            r1 = t17;
            r3 = 0;
            r0 = t16;
            r2 = 0;
            r14 = 0;
        }
    }
    if (r6 != 0) { t18 = *G<u8>(r5 + 0x20); }
    if (r6 != 0) { *G<u8>(r5 + 0x22) = ((r6 != 0) ? t18 : r0); }
    *G<u16>(r5 + 0xe) = 0;
    *G<u16>(r5 + 0x10) = 0;
    *G<u16>(r5 + 0x12) = 0xe8;
    *G<u16>(r5 + 0x16) = 0;
    *G<u16>(r5 + 0x18) = 0xea;
    *G<u16>(r5 + 0x1a) = 0xeb;
    return (xr.r1 = 0xeb, 0);
}

// 0x2f7b1c: machine-generated draft
EXTRA_RESULTS(0x2f7b1c, 2)
GFUNC(0x2f7b1c, u32, sub_2F7B1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u16>(r0 + 8) = 0;
    return (xr.r1 = 0, r0);
}

// 0x2f7b30: machine-generated draft
// not decompiled yet: sub_2DA6A4
GFUNC(0x2f7b30, u32, sub_2F7B30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_2DA6A4(r1);
    t3 = *G<u8>(t1 + 0x2c);
    t4 = ((((t3 & 0xf) == 3) && ((t3 >> 4) == r2)) ? 1 : ((((t3 & 0xf) != 3) || ((t3 >> 4) != r2)) ? 0 : (t3 & 0xf)));
    return t4;
}

// 0x2f7b60: machine-generated draft
// not decompiled yet: sub_316C94
GFUNC(0x2f7b60, u32, sub_2F7B60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t26{}, t28{}, t29{}, t3{}, t31{}, t33{}, t34{}, t36{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t7{}, t8{}, t9{};
    u64 t11{}, t17{}, t22{}, t27{}, t32{}, t37{};
    bool cnd_2f7da4{};
    t1 = *G<u8>(r0 + 0x13);
    t2 = (u32)(s32)*G<s16>(r0);
    t3 = (u32)(s32)*G<s16>(r0 + 2);
    r4 = r0;
    r1 = t1;
    r5 = t3;
    r0 = t2;
    switch (t1) {
        case 0: goto L_2f7da4;
        case 1: goto L_2f7cd8;
        case 2: goto L_2f7cd8;
        case 3: goto L_2f7ba0;
        case 4: goto L_2f7bd4;
        case 5: goto L_2f7cd0;
        case 6: goto L_2f7d0c;
        case 7: goto L_2f7d58;
    }
    goto L_2f7da4;
L_2f7ba0:
    t4 = (u32)(s32)*G<s16>(r4 + 6);
    t5 = (u32)(s32)*G<s16>(r4 + 8);
    t6 = (u32)(s32)*G<s16>(r4 + 0xa);
    t7 = (u32)(s32)*G<s16>(r4 + 0xc);
    t8 = (u32)(s32)*G<s16>(r4 + 0xe);
    t9 = (u32)(s32)*G<s16>(r4 + 0x10);
    r14 = t4;
    r12 = t5;
    r3 = t6;
    r2 = t7;
    r0 = t9 * (t8 * (t7 * (t6 * (t5 * (t4 * r0)))));
    r1 = t9;
    goto L_2f7da4;
L_2f7bd4:
    t10 = (u32)(s32)*G<s16>(r4 + 6);
    t11 = (u64)t10 * (u64)(r0 * 0x64);
    t12 = (t10 * (u32)((s32)(r0 * 0x64) >> 0x1f)) + (((u32)((s32)t10 >> 0x1f) * (r0 * 0x64)) + (u32)(t11 >> 32));
    t13 = (u32)sub_316C94((u32)t11, t12, 0x64, 0);
    t14 = xr.r1;
    t16 = (u32)(s32)*G<s16>(r4 + 8);
    t17 = (u64)t16 * (u64)t13;
    t18 = (u32)sub_316C94((u32)t17, (t16 * t14) + (((u32)((s32)t16 >> 0x1f) * t13) + (u32)(t17 >> 32)), 0x64, 0);
    t19 = xr.r1;
    t21 = (u32)(s32)*G<s16>(r4 + 0xa);
    t22 = (u64)t21 * (u64)t18;
    t23 = (u32)sub_316C94((u32)t22, (t21 * t19) + (((u32)((s32)t21 >> 0x1f) * t18) + (u32)(t22 >> 32)), 0x64, 0);
    t24 = xr.r1;
    t26 = (u32)(s32)*G<s16>(r4 + 0xc);
    t27 = (u64)t26 * (u64)t23;
    t28 = (u32)sub_316C94((u32)t27, (t26 * t24) + (((u32)((s32)t26 >> 0x1f) * t23) + (u32)(t27 >> 32)), 0x64, 0);
    t29 = xr.r1;
    t31 = (u32)(s32)*G<s16>(r4 + 0xe);
    t32 = (u64)t31 * (u64)t28;
    t33 = (u32)sub_316C94((u32)t32, (t31 * t29) + (((u32)((s32)t31 >> 0x1f) * t28) + (u32)(t32 >> 32)), 0x64, 0);
    t34 = xr.r1;
    t36 = (u32)(s32)*G<s16>(r4 + 0x10);
    t37 = (u64)t36 * (u64)t33;
    t38 = (u32)sub_316C94((u32)t37, (t36 * t34) + (((u32)((s32)t36 >> 0x1f) * t33) + (u32)(t37 >> 32)), 0x64, 0);
    t39 = xr.r1;
    t41 = (u32)sub_316C94(t38, t39, 0x64, 0);
    t42 = xr.r1;
    t43 = xr.r2;
    r1 = t42;
    r2 = t43;
    r0 = t41;
    r3 = 0;
    r14 = 0;
    goto L_2f7da4;
L_2f7cd0:
    if (r5 == r0) goto L_2f7da4;
L_2f7cd8:
    t44 = (u32)(s32)*G<s16>(r4 + 6);
    t45 = (u32)(s32)*G<s16>(r4 + 8);
    t46 = (u32)(s32)*G<s16>(r4 + 0xa);
    t47 = (u32)(s32)*G<s16>(r4 + 0xc);
    t48 = (u32)(s32)*G<s16>(r4 + 0xe);
    t49 = (u32)(s32)*G<s16>(r4 + 0x10);
    r14 = t44;
    r12 = t45;
    r3 = t46;
    r2 = t47;
    r0 = (((((r0 + t44) + t45) + t46) + t47) + t48) + t49;
    r1 = t49;
    goto L_2f7da4;
L_2f7d0c:
    t50 = (u32)(s32)*G<s16>(r4 + 6);
    t51 = (u32)(s32)*G<s16>(r4 + 0xa);
    t52 = (u32)(s32)*G<s16>(r4 + 0xc);
    t53 = (u32)(s32)*G<s16>(r4 + 0xe);
    t54 = ((t53 != 0) ? t53 : ((t52 != 0) ? t52 : ((t51 != 0) ? t51 : ((t50 != 0) ? t50 : r0))));
    t55 = (u32)(s32)*G<s16>(r4 + 8);
    t56 = (u32)(s32)*G<s16>(r4 + 0x10);
    r1 = t56;
    r0 = ((t55 != 0) ? t55 : t54);
    if (t56 == 0) goto L_2f7da4;
    goto L_2f7da0;
L_2f7d58:
    t57 = (u32)(s32)*G<s16>(r4 + 6);
    t58 = (u32)(s32)*G<s16>(r4 + 8);
    t59 = (u32)(s32)*G<s16>(r4 + 0xa);
    t60 = (s32)t59 > (s32)(((s32)t58 > (s32)(((s32)t57 > (s32)r0) ? t57 : r0)) ? t58 : (((s32)t57 > (s32)r0) ? t57 : r0));
    t61 = ((t60 != 0) ? t59 : (((s32)t58 > (s32)(((s32)t57 > (s32)r0) ? t57 : r0)) ? t58 : (((s32)t57 > (s32)r0) ? t57 : r0)));
    t62 = (u32)(s32)*G<s16>(r4 + 0xc);
    t63 = (u32)(s32)*G<s16>(r4 + 0xe);
    t64 = (u32)(s32)*G<s16>(r4 + 0x10);
    t65 = (s32)t64 <= (s32)(((s32)t63 > (s32)(((s32)t62 > (s32)t61) ? t62 : t61)) ? t63 : (((s32)t62 > (s32)t61) ? t62 : t61));
    r1 = t64;
    r0 = (((s32)t63 > (s32)(((s32)t62 > (s32)t61) ? t62 : t61)) ? t63 : (((s32)t62 > (s32)t61) ? t62 : t61));
    if (t65 != 0) goto L_2f7da4;
L_2f7da0:
    r0 = r1;
L_2f7da4:
    t66 = (u32)(s32)*G<s16>(r4 + 4);
    cnd_2f7da4 = (s32)r0 < (s32)t66;
    r1 = t66;
    r0 = (((s32)r0 < (s32)t66) ? t66 : r0);
    if (!(cnd_2f7da4)) {
        r0 = (((s32)r5 < (s32)r0) ? r5 : r0);
    }
    return (u32)(s32)(s16)r0;
}
