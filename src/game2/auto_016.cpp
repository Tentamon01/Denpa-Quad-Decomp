// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x18c494: machine-generated draft
// not decompiled yet: sub_2EC658
GFUNC(0x18c494, u32, sub_18C494, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t2{}, t4{}, t5{}, t8{};
    float t13{}, t14{}, t15{}, t16{};
    bool cnd_18c494{}, cnd_18c508{};
    const Frame fr(60, 4);   // 56 bytes of locals, 1 stack arguments
    *G<u32>(fr + 56) = a4;
    t1 = *G<u32>(fr + 0x38);
    t2 = *G<u8>(r0 + 0x67);
    *G<u8>(r0 + 0x67) = (t2 & 0xfffffff7) | (t1 << 3);
    *G<u8>(r0 + 0x64) = 0;
    *G<u8>(r0 + 0x65) = ((r3 > 5) ? 5 : r3);
    *G<float>(r0 + 0x6c) = f0;
    *G<float>(r0 + 0x70) = f0;
    t4 = *G<u8>(*G<u32>(0x530640) + 0x405);
    t5 = ((((((t2 & 0xfffffff7) | (t1 << 3)) & 1) == 0) && (t4 == 2)) ? 3 : t4);
    if (((((t2 & 0xfffffff7) | (t1 << 3)) & 1) == 0) && (t4 == 2)) { *G<u8>(r0 + 0x66) = t5; }
    cnd_18c494 = (s32)((r3 > 5) ? 5 : r3) <= (s32)0;
    r5 = r0;
    r7 = r1;
    r9 = 0;
    r8 = r2;
    r4 = 0;
    r11 = (((s32)((r3 > 5) ? 5 : r3) > (s32)0) ? 0x540898 : r11);
    r10 = (((s32)((r3 > 5) ? 5 : r3) > (s32)0) ? 2 : r10);
    r0 = t5;
    r1 = t2 & 0xfffffff7;
    r3 = ((r3 > 5) ? 5 : r3);
    if (!(cnd_18c494)) {
    L_18c508:
        *G<u8>(r5 + ((r4 + (r4 << 2)) << 2)) = r9;
        *G<u8>(fr + 0xc) = r9;
        *G<u8>(fr + 0xd) = r10;
        *G<u8>(fr + 0xe) = r9;
        *G<u32>(fr + 0) = r9;
        *G<u8>(fr + 0xf) = r9;
        *G<u32>(fr + 0x10) = r9;
        *G<u32>(fr + 4) = r7;
        *G<u32>(fr + 8) = r8;
        *G<u8>(fr + 0xe) = *G<u8>(r5 + 0x66);
        t8 = (u32)sub_2EC658(*G<u32>(r11), fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>((r5 + ((r4 + (r4 << 2)) << 2)) + 4) = t8;
        t11 = vcallx(t8, 3, 0, *G<u32>(*G<u32>(t8) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t16 = xr.s3;
        t15 = xr.s2;
        t14 = xr.s1;
        t13 = xr.s0;
        t12 = *G<u8>(r5 + 0x65);
        cnd_18c508 = (s32)t12 > (s32)(r4 + 1);
        r0 = t12;
        r1 = 0;
        r6 = r5 + ((r4 + (r4 << 2)) << 2);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t13;
        f1 = t14;
        f2 = t15;
        f3 = t16;
        r4 = r4 + 1;
        if (cnd_18c508) goto L_18c508;
    }
    return r0;
}

// 0x18c57c: machine-generated draft
// not decompiled yet: sub_18C318, sub_18C928, sub_2F9AC8, sub_31C77C
GFUNC(0x18c57c, u32, sub_18C57C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t31{}, t32{}, t33{}, t6{}, t7{}, t8{}, t9{};
    float t11{}, t34{}, t35{}, t36{}, t37{};
    bool cnd_18c640{}, cnd_18c6f0{}, cnd_18c714{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0x65);
    r5 = r0;
    r8 = r2;
    r9 = r1;
    f16 = f0;
    r0 = t1;
    if (t1 != 0) {
        r7 = 0x3c5008;
        r4 = r5;
        r6 = r5 + ((r0 + (r0 << 2)) << 2);
        r0 = r0 + (r0 << 2);
    L_18c5b4:
        if (r4 != r6) {
            t2 = fcall(r7, r4, r1, r2, r3);
            t35 = xr.s3;
            t34 = xr.s2;
            r0 = t2;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f2 = t34;
            f3 = t35;
            r4 = ((t2 == 0) ? (r4 + 0x14) : r4);
            if (t2 == 0) goto L_18c5b4;
        }
        if (r4 != r6) {
            *G<u8>(r4) = 0;
            t3 = *G<u32>(r4 + 4);
            t6 = vcall(t3, 3, 0, *G<u32>(*G<u32>(t3) + 0xc), r3);
            t37 = xr.s3;
            t36 = xr.s2;
            t7 = *G<u8>(r5 + 0x64);
            *G<u8>(r5 + 0x64) = t7 - 1;
            r0 = t7 - 1;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f2 = t36;
            f3 = t37;
        }
        t8 = *G<u8>(r5 + 0x67);
        r0 = t8;
        if ((t8 & 8) != 0) {
            t9 = *G<u8>(r5 + 0x64);
            t10 = *G<u8>(r5 + 0x65);
            r1 = t9;
            r2 = t10;
            if (t10 > t9) {
                t11 = *G<float>(r5 + 0x6c);
                if (t11 > 0.0f) { *G<float>(r5 + 0x6c) = ((t11 > 0.0f) ? (t11 - f16) : t11); }
                f0 = ((t11 > 0.0f) ? (t11 - f16) : t11);
                f1 = 0.0f;
                if (!(t11 > 0.0f)) {
                    if ((r0 & 4) != 0) {
                        if ((r0 & 2) != 0) { *G<u8>(r5 + 0x67) = (((r0 & 2) != 0) ? (r0 & 0xfffffffd) : r0); }
                        cnd_18c640 = (r0 & 2) == 0;
                        r0 = (((r0 & 2) != 0) ? (r0 & 0xfffffffd) : r0);
                        if (cnd_18c640) goto L_18c65c;
                    }
                    t12 = (u32)sub_18C318(r5, r9, r2, r3, f0, f1, 0, 0, f2, f3);
                    r1 = 0;
                    r0 = t12;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
    L_18c65c:
        t13 = *G<u8>(r5 + 0x64);
        r0 = t13;
        if (t13 != 0) {
            t14 = *G<u8>(r5 + 0x67);
            r0 = t14;
            if ((t14 & 1) != 0) {
                t16 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
                *G<u32>(fr + 0) = *G<u32>(t16 + 0x1c);
                *G<u32>(fr + 4) = *G<u32>(t16 + 0x20);
                *G<u32>(fr + 8) = *G<u32>(t16 + 0x24);
                t21 = (u32)sub_18C928(r5, fr + 0);
                r0 = t21;
                r1 = 0;
                r2 = 0;
                r14 = 0;
            }
        }
        t22 = *G<u8>(r5 + 0x66);
        r0 = t22;
        if (t22 == 3) {
            t23 = *G<u8>(r5 + 0x64);
            r0 = t23;
            if (t23 != 0) {
                t24 = *G<u32>(r8);
                t25 = *G<u32>(r8 + 4);
                t26 = *G<u32>(r8 + 8);
                *G<u32>(fr + 0) = t24;
                *G<u32>(fr + 4) = t25;
                *G<u32>(fr + 8) = t26;
                t27 = *G<u8>(r5 + 0x65);
                r0 = t27;
                r1 = t25;
                r2 = t26;
                r6 = 0;
                r4 = 0;
                if ((s32)t27 > (s32)0) {
                L_18c6dc:
                    t28 = *G<u8>(r5 + ((r4 + (r4 << 2)) << 2));
                    r0 = r5 + ((r4 + (r4 << 2)) << 2);
                    r1 = t28;
                    if (t28 != 0) {
                        t31 = (u32)sub_2F9AC8(*G<u32>(*G<u32>(r0 + 4) + 0x10), fr + 0);
                        t32 = *G<u8>(r5 + 0x64);
                        cnd_18c6f0 = t32 == ((r6 + 1) & 0xff);
                        r0 = t32;
                        r1 = r6 + 1;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r6 = (r6 + 1) & 0xff;
                        if (cnd_18c6f0) goto L_18c724;
                    }
                    t33 = *G<u8>(r5 + 0x65);
                    cnd_18c714 = (s32)t33 > (s32)(r4 + 1);
                    r0 = t33;
                    r4 = r4 + 1;
                    if (cnd_18c714) goto L_18c6dc;
                }
            }
        }
    }
L_18c724:
    return r0;
}

// 0x18c73c: machine-generated draft
// not decompiled yet: sub_2EC658, sub_309A20
GFUNC(0x18c73c, u32, sub_18C73C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t33{}, t36{}, t37{}, t4{}, t5{}, t7{}, t8{};
    float t13{}, t14{}, t38{}, t39{}, t40{};
    bool cnd_18c87c{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(0x4ec440);
    t2 = *G<u8>(r1 + 0xa8ca);
    t4 = *G<u32>(*G<u32>(t1 + 0x368));
    if (t4 > t2) { *G<u32>(t1 + 0x370) = t2; }
    if (t4 > t2) { *G<u8>(t1 + 0x378) = 1; }
    t5 = (u32)sub_309A20(t1 + 0x364, ((t4 <= t2) ? 0xffffffff : t2));
    *G<u32>(t1 + 0x374) = t5;
    t7 = *G<u8>(t5 + 3);
    r5 = r0;
    r1 = t7;
    r7 = 0x4ec440;
    r6 = 1;
    r4 = t1 + 0x364;
    r2 = 0;
    r14 = 0;
    r0 = t5;
    if (t7 != 0) {
        t8 = *G<u32>(r7);
        t10 = *G<u32>(*G<u32>(t8 + 0x2f8));
        if (t10 > r1) { *G<u32>(t8 + 0x300) = r1; }
        if (t10 > r1) { *G<u8>(t8 + 0x308) = r6; }
        t11 = (u32)sub_309A20(t8 + 0x2f4, ((t10 <= r1) ? 0xffffffff : r1));
        *G<u32>(t8 + 0x304) = t11;
        t13 = *G<float>(t11);
        t14 = *G<float>(t11 + 4);
        *G<u8>(r5 + 0x64) = 0;
        t15 = *G<u8>(t11 + 0x14);
        *G<u8>(r5 + 0x65) = t15;
        t16 = *G<u8>(r5 + 0x67);
        t17 = *G<u32>(t11 + 8);
        *G<u8>(r5 + 0x67) = (t17 & 1) | (t16 & 0xfffffffe);
        *G<float>(r5 + 0x68) = (float)*G<u16>(t11 + 0x12);
        *G<float>(r5 + 0x6c) = (float)*G<u8>(t11 + 0x15);
        t20 = *G<u8>(t11 + 0x15);
        *G<float>(r5 + 0x70) = (float)t20;
        t21 = *G<u32>(t11 + 8);
        *G<u8>(r5 + 0x67) = (((t17 & 1) | (t16 & 0xfffffffe)) & 0xfffffff7) | ((t21 & 2) << 2);
        if (t15 > 5) { *G<u8>(r5 + 0x65) = ((t15 > 5) ? 5 : t15); }
        t22 = *G<u32>(0x530640);
        t23 = *G<u8>(t22 + 0x405);
        t24 = (((((t17 & 1) | (t16 & 0xfffffffe)) & 0xfffffff7) | ((t21 & 2) << 2)) & 1) == 0;
        t25 = ((t24 != 0) ? (t23 == 2) : ((((((t17 & 1) | (t16 & 0xfffffffe)) & 0xfffffff7) | ((t21 & 2) << 2)) & 1) == 0));
        t26 = ((t24 != 0) ? (t23 == 2) : ((((((t17 & 1) | (t16 & 0xfffffffe)) & 0xfffffff7) | ((t21 & 2) << 2)) & 1) == 0));
        if (t26 != 0) { *G<u8>(r5 + 0x66) = ((t25 != 0) ? 3 : t23); }
        t27 = *G<u8>(r5 + 0x65);
        r0 = t27;
        r4 = t8 + 0x2f4;
        r1 = t22;
        r2 = ((t17 & 1) | (t16 & 0xfffffffe)) & 0xfffffff7;
        r14 = 0;
        r8 = 0;
        f16 = t13;
        f17 = t14;
        r6 = t11;
        r7 = 0;
        r3 = t17;
        f0 = (float)t20;
        r10 = (((s32)t27 > (s32)0) ? 0x540898 : r10);
        r9 = (((s32)t27 > (s32)0) ? 2 : r9);
        if ((s32)t27 > (s32)0) {
        L_18c87c:
            *G<u8>(r5 + ((r7 + (r7 << 2)) << 2)) = r8;
            t28 = (u32)(s32)*G<s16>(r6 + 0xc);
            *G<float>((r5 + ((r7 + (r7 << 2)) << 2)) + 8) = (float)(s32)t28;
            t29 = (u32)(s32)*G<s16>(r6 + 0xe);
            *G<float>((r5 + ((r7 + (r7 << 2)) << 2)) + 0xc) = (float)(s32)t29;
            t30 = (u32)(s32)*G<s16>(r6 + 0x10);
            *G<float>((r5 + ((r7 + (r7 << 2)) << 2)) + 0x10) = (float)(s32)t30;
            *G<u8>(fr + 0xc) = r8;
            *G<u8>(fr + 0xd) = r9;
            *G<u8>(fr + 0xe) = r8;
            *G<u32>(fr + 0) = r8;
            *G<u8>(fr + 0xf) = r8;
            *G<u32>(fr + 0x10) = r8;
            *G<float>(fr + 4) = f16;
            *G<float>(fr + 8) = f17;
            *G<u8>(fr + 0xe) = *G<u8>(r5 + 0x66);
            t33 = (u32)sub_2EC658(*G<u32>(r10), fr + 0, 0, 0, (float)(s32)t30, f1, 0, 0, f2, f3);
            *G<u32>((r5 + ((r7 + (r7 << 2)) << 2)) + 4) = t33;
            t36 = vcallx(t33, 3, 0, *G<u32>(*G<u32>(t33) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t40 = xr.s3;
            t39 = xr.s2;
            t38 = xr.s1;
            t37 = *G<u8>(r5 + 0x65);
            cnd_18c87c = (s32)t37 > (s32)(r7 + 1);
            r0 = t37;
            r1 = 0;
            r4 = r5 + ((r7 + (r7 << 2)) << 2);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t38;
            f2 = t39;
            f3 = t40;
            r7 = r7 + 1;
            if (cnd_18c87c) goto L_18c87c;
        }
    }
    return r0;
}

// 0x18c928: machine-generated draft
// not decompiled yet: sub_3154A4, sub_31B9F4, sub_31C77C
GFUNC(0x18c928, u32, sub_18C928, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{}, f17{};
    u32 t13{}, t16{}, t2{}, t24{}, t25{}, t27{}, t30{}, t31{}, t39{}, t4{}, t40{}, t41{}, t42{}, t6{}, t7{};
    float t10{}, t11{}, t12{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t26{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t5{}, t8{}, t9{};
    bool cnd_18cb4c{}, cnd_18cb60{};
    const Frame fr(80);   // 80 bytes of locals
    t2 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t4 = *G<u32>(t2 + 0x28);
    *G<u32>(fr + 0xc) = t4;
    t5 = *G<float>(t2 + 0x2c);
    *G<float>(fr + 0x10) = t5;
    t6 = *G<u32>(t2 + 0x30);
    *G<u32>(fr + 0x14) = t6;
    r5 = r0;
    r8 = r1;
    f17 = 1.0f;
    f16 = 1.0f;
    r2 = 0;
    r14 = 0;
    f1 = 0.0f;
    f0 = t5;
    r1 = t4;
    r0 = t6;
    if (t5 < 0.0f) {
        t7 = (u32)sub_3154A4(fr + 0xc, r8, fr + 0);
        t8 = *G<float>(fr + 0x10);
        t9 = *G<float>(r8 + 4);
        t10 = *G<float>(fr + 8);
        t11 = *G<float>(fr + 0);
        t12 = *G<float>(fr + 4);
        *G<float>(fr + 0x18) = t11 * (-t9 / (t8 - t9));
        *G<float>(fr + 0x1c) = t12 * (-t9 / (t8 - t9));
        *G<float>(fr + 0x20) = t10 * (-t9 / (t8 - t9));
        *G<float>(fr + 0) = t11 * (-t9 / (t8 - t9));
        *G<float>(fr + 4) = t12 * (-t9 / (t8 - t9));
        *G<float>(fr + 8) = t10 * (-t9 / (t8 - t9));
        t13 = (u32)sub_31B9F4(r8, fr + 0, fr + 0x18);
        *G<u32>(fr + 0xc) = *G<u32>(fr + 0x18);
        *G<u32>(fr + 0x10) = *G<u32>(fr + 0x1c);
        t16 = *G<u32>(fr + 0x20);
        *G<u32>(fr + 0x14) = t16;
        r2 = fr + 0x18;
        r0 = t16;
        r1 = fr + 0;
        r14 = 0;
        f3 = t10;
        f2 = t11 * (-t9 / (t8 - t9));
    }
    t17 = *G<float>(r8);
    t18 = *G<float>(fr + 0xc);
    t19 = *G<float>(r8 + 4);
    t20 = *G<float>(fr + 0x10);
    t21 = *G<float>(r8 + 8);
    t22 = (((t18 - t17) * (t18 - t17)) + (t20 - t19) * (t20 - t19)) + (u2f(r0) - t21) * (u2f(r0) - t21);
    f5 = t17;
    f1 = t22;
    f4 = t19;
    f2 = t20 - t19;
    f0 = sqrtf(t22);
    f3 = t21;
    r1 = 0x44d48000;
    r0 = f2u(sqrtf(t22));
    if ((s32)0x44d48000 > (s32)f2u(sqrtf(t22))) {
        t23 = (((s32)f2u(((u2f(r0) * 0.0005882352706976235f) * 1.2000000476837158f)) > (s32)0x3f800000) ? f17 : ((u2f(r0) * 0.0005882352706976235f) * 1.2000000476837158f));
        f0 = u2f(r0) * 0.0005882352706976235f;
        f1 = 0.0005882352706976235f;
        f2 = 1.2000000476837158f;
        f16 = t23;
        r0 = f2u(((u2f(r0) * 0.0005882352706976235f) * 1.2000000476837158f));
    }
    t24 = *G<u8>(r5 + 0x65);
    t25 = (((s32)t24 > (s32)0) ? ((((s32)t24 > (s32)0) ? 0x3727c5ac : r9) | ((((s32)t24 > (s32)0) ? 0x3727c5ac : r9) << 0x1a)) : r10);
    r0 = t24;
    r4 = 0;
    r6 = 0;
    r9 = (((s32)t24 > (s32)0) ? 0x3727c5ac : r9);
    r10 = t25;
    if ((s32)t24 > (s32)0) {
    L_18ca78:
        t26 = *G<float>((r5 + ((r6 + (r6 << 2)) << 2)) + 8);
        t27 = *G<u32>((r5 + ((r6 + (r6 << 2)) << 2)) + 4);
        *G<float>(fr + 0x18) = t26 * f16;
        *G<float>(fr + 0x1c) = *G<float>((r5 + ((r6 + (r6 << 2)) << 2)) + 0xc) * f16;
        *G<float>(fr + 0x20) = *G<float>((r5 + ((r6 + (r6 << 2)) << 2)) + 0x10) * f16;
        t30 = (u32)sub_31B9F4(r8, fr + 0x18, fr + 0);
        t31 = *G<u32>(t27 + 0x10);
        t32 = *G<float>(fr + 0);
        t33 = *G<float>(t31 + 0x14);
        r0 = f2u((t33 - t32));
        r2 = t31;
        r1 = t31 + 0x14;
        f0 = t33 - t32;
        r7 = t27;
        r14 = 0;
        f1 = t32;
        if ((s32)r9 > (s32)f2u((t33 - t32))) {
            r0 = f2u(f0);
            if (f2u(f0) < r10) {
                t34 = *G<float>(r1 + 4);
                t35 = *G<float>(fr + 4);
                f0 = t34 - t35;
                f2 = t35;
                r0 = f2u((t34 - t35));
                if ((s32)f2u((t34 - t35)) < (s32)r9) {
                    if (r0 < r10) {
                        t36 = *G<float>(r1 + 8);
                        t37 = *G<float>(fr + 8);
                        f0 = t36 - t37;
                        f2 = t37;
                        r0 = f2u((t36 - t37));
                        if ((s32)f2u((t36 - t37)) < (s32)r9) {
                            r0 = f2u(f0);
                            if (f2u(f0) < r10) goto L_18cb4c;
                        }
                    }
                }
            }
        }
        *G<float>(r2 + 0x14) = f1;
        *G<u32>(r2 + 0x18) = *G<u32>(fr + 4);
        t39 = *G<u32>(fr + 8);
        *G<u32>(r2 + 0x1c) = t39;
        t40 = *G<u32>(r2 + 0x10);
        *G<u32>(r2 + 0x10) = t40 | 1;
        r1 = t39;
        r0 = t40 | 1;
    L_18cb4c:
        t41 = *G<u8>(r5 + 0x64);
        cnd_18cb4c = t41 == ((r4 + 1) & 0xff);
        r0 = t41;
        r1 = r4 + 1;
        r4 = (r4 + 1) & 0xff;
        if (!(cnd_18cb4c)) {
            t42 = *G<u8>(r5 + 0x65);
            cnd_18cb60 = (s32)t42 > (s32)(r6 + 1);
            r0 = t42;
            r6 = r6 + 1;
            if (cnd_18cb60) goto L_18ca78;
        }
    }
    return r0;
}

// 0x18cb98: machine-generated draft
// not decompiled yet: sub_307DD8, sub_318A78
GFUNC(0x18cb98, u32, sub_18CB98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t2{}, t3{}, t5{}, t8{};
    float t16{}, t17{}, t7{};
    t1 = *G<u8>(r0 + 0xd8);
    t2 = *G<u8>(r0 + 0xd9);
    r6 = r0 + 0x74;
    r8 = r1;
    r0 = t2;
    r1 = t1;
    if (t1 < t2) {
        r7 = 0x3c4ff4;
        r4 = r6;
        r5 = r6 + ((r0 + (r0 << 2)) << 2);
        r0 = r0 + (r0 << 2);
    L_18cbcc:
        if (r4 != r5) {
            t3 = fcall(r7, r4, r1, r2, r3);
            t17 = xr.s3;
            t16 = xr.s2;
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f2 = t16;
            f3 = t17;
            r4 = ((t3 == 0) ? (r4 + 0x14) : r4);
            if (t3 == 0) goto L_18cbcc;
        }
        if (r4 != r5) {
            *G<u8>(r4) = 1;
            t5 = (u32)sub_318A78(*G<u32>(r4 + 4), 0, 1, r3, 1.0f, 0.0f, 0, 0, f2, f3);
            t7 = xr.s1;
            t8 = *G<u32>(r4 + 4);
            t11 = vcallx(t8, 3, 1, *G<u32>(*G<u32>(t8) + 0xc), 0, 0.0f, t7);
            t13 = (u32)sub_307DD8(*G<u32>(r4 + 4), r8);
            t14 = xr.r1;
            t15 = *G<u8>(r6 + 0x64);
            *G<u8>(r6 + 0x64) = t15 + 1;
            r0 = t15 + 1;
            r2 = 0;
            r1 = t14;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x18cc4c: machine-generated draft
// not decompiled yet: sub_17BB30, sub_317F40
GFUNC(0x18cc4c, u32, sub_18CC4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t2{}, t5{}, t8{}, t9{};
    bool cnd_18ccb4{};
    t1 = *G<u8>(r0 + 0x65);
    r6 = r0;
    r4 = 0;
    f16 = (((s32)t1 > (s32)0) ? 0.0f : f16);
    r7 = (((s32)t1 > (s32)0) ? 0 : r7);
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_18cc70:
        t2 = *G<u8>(r6 + ((r4 + (r4 << 2)) << 2));
        r0 = t2;
        r5 = r6 + ((r4 + (r4 << 2)) << 2);
        if (t2 != 0) {
            *G<u8>(r5) = r7;
            t5 = (u32)sub_17BB30(*G<u32>(*G<u32>(r5 + 4) + 0x10), 0, r2, r3, f16, f1, 0, 0, f2, f3);
            t8 = (u32)sub_317F40(*G<u32>(*G<u32>(r5 + 4) + 0x10), 0);
            t9 = *G<u8>(r6 + 0x64);
            *G<u8>(r6 + 0x64) = t9 - 1;
            r0 = t9 - 1;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t10 = *G<u8>(r6 + 0x65);
        cnd_18ccb4 = (s32)t10 > (s32)(r4 + 1);
        r0 = t10;
        r4 = r4 + 1;
        if (cnd_18ccb4) goto L_18cc70;
    }
    return r0;
}

// 0x18ccd0: machine-generated draft
// not decompiled yet: sub_3131F8
GFUNC(0x18ccd0, u32, sub_18CCD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t5{}, t6{}, t7{};
    bool cnd_18cd04{}, cnd_18cd28{};
    t1 = *G<u8>(r0 + 0x65);
    r5 = r0;
    r6 = 0;
    r7 = r1;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_18ccf0:
        t2 = *G<u8>(r5 + ((r4 + (r4 << 2)) << 2));
        r0 = r5 + ((r4 + (r4 << 2)) << 2);
        r1 = t2;
        if (t2 != 0) {
            t5 = (u32)sub_3131F8(*G<u32>(*G<u32>(r0 + 4) + 0x10), r7, 0, 0, f0, f1, 0, 0, f2, f3);
            t6 = *G<u8>(r5 + 0x64);
            cnd_18cd04 = t6 == ((r6 + 1) & 0xff);
            r0 = t6;
            r1 = r6 + 1;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = (r6 + 1) & 0xff;
            if (cnd_18cd04) goto L_18cd38;
        }
        t7 = *G<u8>(r5 + 0x65);
        cnd_18cd28 = (s32)t7 > (s32)(r4 + 1);
        r0 = t7;
        r4 = r4 + 1;
        if (cnd_18cd28) goto L_18ccf0;
    }
L_18cd38:
    return r0;
}

// 0x18cd3c: machine-generated draft
// not decompiled yet: sub_31F1A0
GFUNC(0x18cd3c, u32, sub_18CD3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_31F1A0(r0, 0x1e2070, 0x14, 5);
    t2 = *G<u8>(t1 + 0x67);
    *G<u8>(t1 + 0x64) = 0;
    *G<u8>(t1 + 0x66) = 1;
    *G<u8>(t1 + 0x65) = 0;
    *G<float>(t1 + 0x68) = 0.0f;
    *G<float>(t1 + 0x6c) = 0.0f;
    *G<float>(t1 + 0x70) = 0.0f;
    *G<u8>(t1 + 0x67) = (t2 & 0xfffffff8) | 8;
    return t1;
}

// 0x18cd90: machine-generated draft
GFUNC(0x18cd90, u32, sub_18CD90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x18cd94: machine-generated draft
GFUNC(0x18cd94, u32, sub_18CD94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x24) = 6.283195495605469f;
    return r0;
}

// 0x18cda4: machine-generated draft
// not decompiled yet: sub_2FF170
GFUNC(0x18cda4, u32, sub_18CDA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{};
    float t6{};
    t1 = *G<u8>(r0 + 7);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4);
        t4 = (u32)sub_2FF170(*G<u32>(0x540898), t2, r2, r3, f0, f1, 0, 0, f2, f3);
        t5 = xr.r1;
        t6 = xr.s1;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t6;
    }
    *G<u32>(r4) = 0;
    *G<u32>(r4 + 0xcc) = 0;
    return 0;
}

// 0x18cddc: machine-generated draft
// not decompiled yet: sub_2F82F4, sub_3CCD00
GFUNC(0x18cddc, u32, sub_18CDDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{};
    t2 = (u32)sub_2F82F4();
    t3 = xr.r1;
    r4 = r0;
    r5 = 0x530640;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 == 7) {
        t4 = *G<u8>(r4 + 5);
        r0 = t4;
        if ((t4 & 4) == 0) {
            *G<float>(r4 + 0xd0) = 0.0f;
            *G<float>(r4 + 0xd4) = 0.0f;
            *G<float>(r4 + 0xd8) = 0.0f;
            f0 = 0.0f;
        }
        return sub_3CCD00(0, 1, r4 + 0xd0);
    }
    return r0;
}

// 0x18ce3c: machine-generated draft
// not decompiled yet: sub_2FE4A8
GFUNC(0x18ce3c, u32, sub_18CE3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t12{}, t14{}, t15{}, t18{}, t19{}, t20{}, t21{}, t3{};
    float t10{}, t13{}, t16{}, t17{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_18ce3c{}, cnd_18cee4{};
    cnd_18ce3c = (s32)f2u(fabsf(f1)) >= (s32)0x3727c5ac;
    r4 = r0;
    r2 = f2u(fabsf(f1));
    f1 = fabsf(f1);
    r0 = 0x3727c5ac;
    if (!(cnd_18ce3c)) {
        f1 = fabsf(f2);
        r2 = f2u(fabsf(f2));
        if ((s32)f2u(fabsf(f2)) < (s32)r0) {
            t1 = *G<u32>(r4);
            t2 = *G<float>(r1);
            t3 = *G<u32>(t1 + 0x10);
            t4 = *G<float>(t3 + 0x14);
            r2 = t1;
            f1 = t2 - t4;
            r3 = t3;
            f2 = t4;
            r12 = f2u((t2 - t4));
            if ((s32)f2u((t2 - t4)) < (s32)r0) {
                r5 = f2u(f1);
                r12 = r0 | (r0 << 0x1a);
                if (f2u(f1) < (r0 | (r0 << 0x1a))) {
                    t5 = *G<float>(r1 + 4);
                    t6 = *G<float>(r3 + 0x18);
                    f1 = t5 - t6;
                    f2 = t6;
                    r5 = f2u((t5 - t6));
                    if ((s32)f2u((t5 - t6)) < (s32)r0) {
                        r5 = f2u(f1);
                        if (f2u(f1) < r12) {
                            t7 = *G<float>(r1 + 8);
                            t8 = *G<float>(r3 + 0x1c);
                            f1 = t7 - t8;
                            f2 = t8;
                            r1 = f2u((t7 - t8));
                            if ((s32)f2u((t7 - t8)) < (s32)r0) {
                                r0 = f2u(f1);
                                if (f2u(f1) < r12) {
                                    t9 = *G<float>(r4 + 0xc0);
                                    *G<float>(r4 + 0xc0) = t9 - f0;
                                    cnd_18cee4 = !((t9 - f0) < 0.0f);
                                    f1 = t9;
                                    f16 = 0.0f;
                                    f17 = 1.0f;
                                    f0 = t9 - f0;
                                    if (cnd_18cee4) goto L_18cf50;
                                    t10 = subf_303424();
                                    t12 = (u32)sub_2FE4A8(*G<u32>(r4), (((s32)f2u(t10) >= (s32)0x3f000000) ? 5 : 6), (((s32)f2u(t10) >= (s32)0x3f000000) ? 0 : 2), 0, f17, f16, 0, 0, f2, f3);
                                    t13 = subf_303424();
                                    *G<float>(r4 + 0xc4) = 3.0f + t13 * 12.0f;
                                    *G<float>(r4 + 0xc0) = 3.0f + t13 * 12.0f;
                                    r0 = 0;
                                    r1 = 0;
                                    r2 = 0;
                                    r3 = 0;
                                    r14 = 0;
                                    f0 = t13;
                                    f1 = 3.0f + t13 * 12.0f;
                                    f2 = 12.0f;
                                L_18cf48:
                                    return r0;
                                L_18cf50:
                                    t14 = *G<u16>(r2 + 0x50);
                                    r0 = t14;
                                    if (t14 != 5) goto L_18cf48;
                                    t15 = *G<u32>(r2 + 0x10);
                                    t16 = subf_318C00(t15, 0, 0, 0, f0);
                                    t17 = subf_318BA4(t15, 0, 0, 0, t16);
                                    r5 = t15;
                                    r0 = 0;
                                    r1 = 0;
                                    r14 = 0;
                                    f0 = t17 - 20.0f;
                                    f18 = t16;
                                    f1 = 20.0f;
                                    if (!(t16 > (t17 - 20.0f))) goto L_18cf48;
                                    t18 = *G<u32>(r4);
                                    t19 = *G<u8>(t18 + 0xdc);
                                    t20 = ((((t19 & 2) >> 1) == 0) ? 1 : ((((t19 & 2) >> 1) != 0) ? 4 : ((t19 & 2) >> 1)));
                                    return sub_2FE4A8(t18, t20, 0, 0, f17, f16, 0, 0, f2, f3);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    t21 = *G<u32>(r4 + 0xc4);
    *G<u32>(r4 + 0xc0) = t21;
    return t21;
}

// 0x18cfe0: machine-generated draft
// not decompiled yet: sub_2EB878, sub_311454, sub_31B9F4
GFUNC(0x18cfe0, u32, sub_18CFE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f16{}, f17{};
    u32 t1{}, t12{}, t16{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t31{}, t32{}, t6{}, t7{}, t8{};
    float t19{}, t33{}, t34{}, t35{};
    bool cnd_18d154{}, cnd_18d188{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_2EB878(r1);
    t2 = *G<u8>(r0 + 5);
    r4 = r0;
    r6 = r2;
    r5 = r1;
    f17 = 25.0f;
    r3 = 0;
    r14 = 0;
    r8 = t1;
    f16 = 0.0f;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    if ((t2 & 2) != 0) {
        t3 = (u32)sub_2EB878(r4 + 0xd0);
        r7 = 0;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            r0 = ((r8 != 0) ? 0 : r0);
            r7 = ((r8 == 0) ? 1 : r7);
            if (r8 != 0) goto L_18d210;
        }
        *G<u32>(fr + 0) = *G<u32>(r4 + 0xd0);
        *G<u32>(fr + 4) = *G<u32>(r4 + 0xd4);
        t6 = *G<u32>(r4 + 0xd8);
        *G<u32>(fr + 8) = t6;
        r0 = t6;
        if (r7 == 0) goto L_18d108;
    }
    t7 = (u32)sub_2EB878(r5);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        t8 = (u32)sub_2EB878(r4 + 0xd0);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            *G<float>(fr + 0) = f16;
            *G<float>(fr + 4) = 1.0f;
            *G<float>(fr + 8) = f16;
            f0 = 1.0f;
            goto L_18d0e4;
        }
        *G<u32>(fr + 0) = *G<u32>(r4 + 0xd0);
        *G<u32>(fr + 4) = *G<u32>(r4 + 0xd4);
        *G<u32>(fr + 8) = *G<u32>(r4 + 0xd8);
        t12 = (u32)sub_311454(fr + 0);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    } else {
        *G<u32>(fr + 0) = *G<u32>(r5);
        *G<u32>(fr + 4) = *G<u32>(r5 + 4);
        *G<u32>(fr + 8) = *G<u32>(r5 + 8);
        t16 = (u32)sub_311454(fr + 0);
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
L_18d0e4:
    *G<float>(fr + 0) = *G<float>(fr + 0) * f17;
    *G<float>(fr + 4) = *G<float>(fr + 4) * f17;
    t19 = *G<float>(fr + 8);
    *G<float>(fr + 8) = t19 * f17;
    f0 = t19 * f17;
L_18d108:
    *G<u8>(r6) = 0;
    t20 = *G<u8>(r4 + 5);
    r0 = t20;
    if ((t20 & 0x40) != 0) {
        t22 = *G<u32>(*G<u32>(r4) + 0x10);
        t23 = *G<u32>(t22 + 0x14);
        r0 = t23;
        r1 = 0xba2e9fff + t23;
        r3 = 0x225fff;
        r2 = t22;
        if ((0xba2e9fff + t23) < 0x225fff) {
            t24 = *G<u32>(r2 + 0x1c);
            r1 = t24;
            r3 = (((s32)t24 > (s32)0x452f0000) ? 0x45b22000 : 0x452f0000);
            if (((s32)t24 > (s32)0x452f0000) && ((s32)(((s32)t24 > (s32)0x452f0000) ? 0x45b22000 : 0x452f0000) > (s32)t24)) goto L_18d180;
        }
        cnd_18d154 = (r0 - 0x45b54001) >= 0x52afff;
        r1 = 0xba4abfff;
        r3 = 0x52afff;
        r0 = r0 - 0x45b54001;
        if (cnd_18d154) goto L_18d188;
        t25 = *G<u32>(r2 + 0x1c);
        t26 = ((s32)t25 <= (s32)(r3 - r1)) || ((s32)(((s32)t25 > (s32)(r3 - r1)) ? 0x46354000 : (r3 - r1)) <= (s32)t25);
        r0 = t25;
        r1 = (((s32)t25 > (s32)(r3 - r1)) ? 0x46354000 : (r3 - r1));
        if (t26 != 0) goto L_18d188;
    L_18d180:
        *G<u8>(r6) = 1;
        r0 = 1;
    }
L_18d188:
    if (r8 == 0) { t27 = *G<u8>(r6); }
    cnd_18d188 = (r8 != 0) || (((r8 == 0) ? t27 : r0) != 0);
    r0 = ((r8 == 0) ? t27 : r0);
    if (!(cnd_18d188)) {
        *G<float>(fr + 0xc) = *G<float>(r5) * 0.009999999776482582f;
        *G<float>(fr + 0x10) = *G<float>(r5 + 4) * 0.009999999776482582f;
        *G<float>(fr + 0x14) = *G<float>(r5 + 8) * 0.009999999776482582f;
        t31 = (u32)sub_31B9F4(fr + 0, fr + 0xc, fr + 0);
        r2 = fr + 0;
        r1 = fr + 0xc;
        r0 = t31;
        r14 = 0;
    }
    t32 = (u32)sub_311454(fr + 0);
    t33 = *G<float>(fr + 0);
    t34 = *G<float>(fr + 4);
    t35 = *G<float>(fr + 8);
    *G<float>(r4 + 0xd0) = t33 * f17;
    *G<float>(r4 + 0xd4) = t34 * f17;
    *G<float>(r4 + 0xd8) = t35 * f17;
    *G<float>(r4 + 0xd4) = f16;
    *G<u32>(r5) = *G<u32>(r4 + 0xd0);
    *G<u32>(r5 + 4) = *G<u32>(r4 + 0xd4);
    *G<u32>(r5 + 8) = *G<u32>(r4 + 0xd8);
    r0 = 1;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    f0 = t33 * f17;
    f1 = t34 * f17;
    f2 = t35 * f17;
L_18d210:
    return r0;
}

// 0x18d248: machine-generated draft
// not decompiled yet: sub_30A05C
GFUNC(0x18d248, u32, sub_18D248, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    *G<u32>(r0) = r1;
    *G<u8>(r0 + 4) = r2;
    t2 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, r2, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0xcc) = t2;
    *G<u8>(r0 + 7) = 0;
    return t2;
}

// 0x18d288: machine-generated draft
// not decompiled yet: sub_307DD8
GFUNC(0x18d288, u32, sub_18D288, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{};
    u32 t16{}, t2{}, t20{}, t21{}, t32{}, t34{}, t36{}, t38{}, t5{}, t8{}, t9{};
    float sv_18d30c_f3{}, sv_18d324_f1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t35{}, t37{}, t6{}, t7{};
    bool cnd_18d4d0{};
    const Frame fr(96);   // 96 bytes of locals
    t2 = *G<u32>(*G<u32>(r0) + 0x10);
    t3 = *G<float>(t2 + 0x14);
    *G<float>(fr + 0) = t3;
    *G<u32>(fr + 4) = *G<u32>(t2 + 0x18);
    t5 = *G<u32>(t2 + 0x1c);
    *G<u32>(fr + 8) = t5;
    r4 = r0;
    f0 = t3;
    r2 = (((s32)t5 < (s32)0x45dac000) ? 0 : 0x45dac000);
    r0 = t5;
    if ((s32)t5 >= (s32)0x45dac000) {
        r12 = 0xba208fff;
        r3 = f2u(f0) - 0x45df7001;
        r14 = 0x63fff;
        r2 = 1;
        if ((f2u(f0) - 0x45df7001) < 0x63fff) {
            r3 = (((s32)r0 > (s32)0x461e9800) ? 0x4621b800 : 0x461e9800);
            if (((s32)r0 > (s32)0x461e9800) && ((s32)(((s32)r0 > (s32)0x461e9800) ? 0x4621b800 : 0x461e9800) > (s32)r0)) goto L_18d4c8;
        }
    }
    t6 = *G<float>(r1);
    t7 = *G<float>(r1 + 8);
    f3 = t6;
    f2 = u2f(r0);
    f1 = t7;
    if (f0 < t6) {
        f4 = f3;
        sv_18d30c_f3 = f0;
        f0 = f3;
        f3 = sv_18d30c_f3;
    }
    if (f1 > f2) {
        f4 = f1;
        sv_18d324_f1 = f2;
        f2 = f1;
        f1 = sv_18d324_f1;
    }
    t8 = *G<u32>(0x49525c);
    t9 = *G<u32>(0x495260);
    *G<u32>(fr + 0x38) = t8;
    *G<u32>(fr + 0x3c) = t9;
    t10 = *G<float>(0x495284);
    t11 = *G<float>(0x495288);
    t12 = *G<float>(0x49528c);
    t13 = *G<float>(0x495290);
    t14 = *G<float>(0x495294);
    t15 = *G<float>(0x495298);
    *G<float>(fr + 0x20) = t10;
    *G<float>(fr + 0x24) = t11;
    *G<float>(fr + 0x28) = t12;
    *G<float>(fr + 0x2c) = t13;
    *G<float>(fr + 0x30) = t14;
    *G<float>(fr + 0x34) = t15;
    r0 = 0;
    r5 = fr + 0x38;
    r12 = (fr + 0x20) + ((r2 + (r2 << 1)) << 2);
    r1 = r2 + (r2 << 1);
    r3 = fr + 0x20;
    f4 = t10;
    f5 = t11;
    f6 = t12;
    f7 = t13;
    f8 = t14;
    f9 = t15;
    r14 = (r2 + (r2 << 1)) + (fr + 0x38);
L_18d368:
    t16 = *G<u8>(r14 + r0);
    r3 = t16;
    r1 = r12 + (r0 << 2);
    if (t16 != 0) {
        if (r3 != 2) {
            if (r3 != 1) goto L_18d4d0;
            t17 = *G<float>(r1);
            f4 = t17;
            if (!(t17 > f3)) goto L_18d4d0;
            if (!(f4 < f0)) goto L_18d4d0;
            *G<float>(fr + 0) = f4;
            r5 = r3 & 0xff;
        } else {
            t18 = *G<float>(r1);
            f4 = t18;
            if (!(t18 > f1)) goto L_18d4d0;
            if (!(f4 < f2)) goto L_18d4d0;
            *G<float>(fr + 8) = f4;
            r5 = r3 & 0xff;
        }
        t20 = (u32)sub_307DD8(*G<u32>(r4), fr + 0);
        t21 = xr.r1;
        t22 = *G<float>(r4 + 0xd0);
        t23 = *G<float>(r4 + 0xc);
        t24 = *G<float>(r4 + 0xd4);
        t25 = *G<float>(r4 + 0xd8);
        t26 = *G<float>(r4 + 0x10);
        t27 = *G<float>(r4 + 8);
        t28 = *G<float>(r4 + 0x14);
        t29 = *G<float>(r4 + 0x18);
        t30 = *G<float>(r4 + 0x1c);
        r0 = r4 + 0x18;
        r1 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = 0.0f;
        f1 = sqrtf((((t28 * t28) + t29 * t29) + t30 * t30));
        f2 = t25;
        f6 = t22;
        f4 = sqrtf((((t27 * t27) + t23 * t23) + t26 * t26));
        f3 = sqrtf((((t22 * t22) + t24 * t24) + t25 * t25));
        f5 = ((t28 * t28) + t29 * t29) + t30 * t30;
        if (r5 == 1) goto L_18d4e4;
        if (r5 == 2) {
            *G<float>(r4 + 0xd0) = (float)(s32)(!(f6 >= f0) ? 0xffffffff : ((f6 >= f0) ? 1 : r0)) * f3;
            *G<float>(r4 + 0xd4) = f0;
            *G<float>(r4 + 0xd8) = f0;
            t31 = *G<float>(r4 + 8);
            t32 = ((t31 >= f0) ? 1 : (!(f6 >= f0) ? 0xffffffff : ((f6 >= f0) ? 1 : r0)));
            *G<float>(r4 + 8) = (float)(s32)(!(t31 >= f0) ? 0xffffffff : t32) * f4;
            *G<float>(r4 + 0xc) = f0;
            *G<float>(r4 + 0x10) = f0;
            t33 = *G<float>(r4 + 0x14);
            t34 = (!(t33 >= f0) ? 0xffffffff : ((t33 >= f0) ? 1 : (!(t31 >= f0) ? 0xffffffff : t32)));
            *G<float>(r4 + 0x14) = (float)(s32)t34 * f1;
            *G<float>(r4 + 0x18) = f0;
            *G<float>(r4 + 0x1c) = f0;
            r0 = t34;
            f2 = (float)(s32)t34;
            f1 = (float)(s32)t34 * f1;
        }
    }
L_18d4c8:
    return r0;
L_18d4d0:
    cnd_18d4d0 = (s32)(r0 + 1) < (s32)3;
    r0 = r0 + 1;
    if (cnd_18d4d0) goto L_18d368;
    return r0;
L_18d4e4:
    *G<float>(r4 + 0xd0) = f0;
    *G<float>(r4 + 0xd4) = f0;
    *G<float>(r4 + 0xd8) = (float)(s32)(!(f2 >= f0) ? 0xffffffff : ((f2 >= f0) ? 1 : r0)) * f3;
    t35 = *G<float>(r4 + 0x10);
    *G<float>(r4 + 8) = f0;
    t36 = ((t35 >= f0) ? 1 : (!(f2 >= f0) ? 0xffffffff : ((f2 >= f0) ? 1 : r0)));
    *G<float>(r4 + 0xc) = f0;
    *G<float>(r4 + 0x10) = (float)(s32)(!(t35 >= f0) ? 0xffffffff : t36) * f4;
    t37 = *G<float>(r4 + 0x1c);
    t38 = (!(t37 >= f0) ? 0xffffffff : ((t37 >= f0) ? 1 : (!(t35 >= f0) ? 0xffffffff : t36)));
    *G<float>(r4 + 0x14) = f0;
    *G<float>(r4 + 0x18) = f0;
    *G<float>(r4 + 0x1c) = (float)(s32)t38 * f1;
    return t38;
}

// 0x18d594: machine-generated draft
// not decompiled yet: sub_2F82F4, sub_3CCD00
GFUNC(0x18d594, u32, sub_18D594, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{};
    u32 t10{}, t11{}, t2{}, t3{}, t5{};
    float t6{}, t7{}, t8{}, t9{};
    t2 = (u32)sub_2F82F4();
    t3 = xr.r1;
    r4 = r0;
    r5 = 0x530640;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 == 7) {
        t5 = (u32)sub_3CCD00(0, 0, r4 + 0xd0);
        t6 = *G<float>(r4 + 0xd0);
        if (t6 == 0.0f) { t7 = *G<float>(r4 + 0xd4); }
        if ((t6 == 0.0f) && ((t6 == 0.0f) && (((t6 == 0.0f) ? t7 : t6) == 0.0f))) { t8 = *G<float>(r4 + 0xd8); }
        t9 = (((t6 == 0.0f) && ((t6 == 0.0f) && (((t6 == 0.0f) ? t7 : t6) == 0.0f))) ? t8 : ((t6 == 0.0f) ? t7 : t6));
        t10 = ((t6 == 0.0f) && ((t6 == 0.0f) && (((t6 == 0.0f) ? t7 : t6) == 0.0f))) && (((t6 == 0.0f) && ((t6 == 0.0f) && (((t6 == 0.0f) ? t7 : t6) == 0.0f))) ? (t9 == 0.0f) : ((t6 == 0.0f) && (((t6 == 0.0f) ? t7 : t6) == 0.0f)));
        r0 = t5;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = 0.0f;
        f1 = t9;
        if (t10 == 0) {
            t11 = *G<u8>(r4 + 5);
            *G<u8>(r4 + 5) = t11 | 2;
            r0 = t11 | 2;
        }
    }
    return r0;
}

// 0x18d60c: machine-generated draft
// not decompiled yet: sub_2EA270, sub_2EB9BC, sub_2F0E4C, sub_2F0E84, sub_300C74, sub_300DA8, sub_311454, sub_3154A4, sub_31B9F4, sub_3FBEBC
GFUNC(0x18d60c, u32, sub_18D60C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f5{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t12{}, t15{}, t19{}, t21{}, t23{}, t25{}, t27{}, t28{}, t32{}, t33{}, t34{}, t35{}, t4{}, t43{}, t44{}, t45{}, t46{}, t5{}, t54{}, t55{}, t57{}, t58{}, t6{}, t60{}, t62{}, t63{}, t69{}, t71{}, t75{}, t76{}, t77{}, t78{}, t9{};
    float t10{}, t11{}, t29{}, t30{}, t31{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t56{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t70{}, t8{};
    const Frame fr(184);   // 184 bytes of locals
    t1 = *G<u32>(r1);
    t4 = (u32)sub_2F0E4C(0, *G<u8>(r0 + 4));
    r5 = r1;
    r4 = r0;
    r8 = r2;
    r11 = r3;
    r7 = 0x530640;
    f22 = f0;
    f16 = f1;
    r6 = t1;
    r14 = 0;
    f20 = 1.0f;
    f21 = 100.0f;
    f19 = 0.0f;
    r9 = 0;
    r1 = 0;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    if (t4 != 0) {
        t5 = *G<u32>(r6 + 0x10);
        t6 = *G<u32>(r4);
        t7 = *G<float>(t5 + 0x14);
        t8 = *G<float>(t5 + 0x1c);
        t9 = *G<u32>(t6 + 0x10);
        t10 = *G<float>(t9 + 0x14);
        t11 = *G<float>(t9 + 0x1c);
        t12 = (s32)f2u((((t7 - t10) * (t7 - t10)) + (t8 - t11) * (t8 - t11))) < (s32)0x461c4000;
        r0 = f2u((((t7 - t10) * (t7 - t10)) + (t8 - t11) * (t8 - t11)));
        r1 = t6;
        r2 = 0x461c4000;
        f0 = ((t7 - t10) * (t7 - t10)) + (t8 - t11) * (t8 - t11);
        f1 = t8 - t11;
        f3 = t10;
        f2 = t11;
        if (t12 != 0) goto L_18d930;
        t15 = (u32)sub_2F0E84(0, *G<u8>(r4 + 4), 0);
        t19 = vcall(*G<u32>(r4), 3, 1);
        t21 = (u32)sub_300DA8(*G<u32>(r4), 0, 0, 0, f19);
        t23 = (u32)sub_300C74(*G<u32>(r4), 0, 0, 0, f20, 0.5f, 0, 0, f19);
        r0 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<float>(fr + 0x40) = -1.0f;
    *G<u8>(fr + 0x4c) = r9;
    *G<u16>(fr + 0x48) = r9;
    *G<u8>(fr + 0x4d) = r9;
    *G<u32>(fr + 0x44) = r9;
    *G<u16>(fr + 0x4a) = r9;
    *G<u8>(fr + 0x4f) = r9;
    *G<u32>(fr + 0x50) = r9;
    t25 = *G<u32>(*G<u32>(r4) + 0x10);
    t27 = (u32)sub_3154A4(*G<u32>(r6 + 0x10) + 0x14, t25 + 0x14, fr + 0x18);
    *G<float>(fr + 0x1c) = f19;
    r2 = fr + 0x18;
    r0 = t27;
    r7 = t25 + 0x14;
    r1 = t25 + 0x14;
    r14 = 0;
    if (r8 != 0) {
        t28 = (u32)sub_31B9F4(fr + 0x18, r8, fr + 0x18);
        r2 = fr + 0x18;
        r1 = r8;
        r0 = t28;
        r14 = 0;
    }
    t29 = *G<float>(fr + 0x18);
    t30 = *G<float>(fr + 0x1c);
    t31 = *G<float>(fr + 0x20);
    f2 = t29;
    r0 = f2u((sqrtf((((t29 * t29) + t30 * t30) + t31 * t31)) - f21));
    r10 = 0x3727c5ac;
    f3 = ((t29 * t29) + t30 * t30) + t31 * t31;
    f0 = t30;
    f1 = t31;
    f18 = sqrtf((((t29 * t29) + t30 * t30) + t31 * t31));
    f17 = sqrtf((((t29 * t29) + t30 * t30) + t31 * t31)) - f21;
    if ((s32)f2u((sqrtf((((t29 * t29) + t30 * t30) + t31 * t31)) - f21)) >= (s32)0x3727c5ac) goto L_18d99c;
    t32 = *G<u32>(r5 + 8);
    f16 = fabsf(f17);
    r1 = t32;
    r0 = r10 | (r10 << 0x1a);
    if ((s32)t32 < (s32)r10) {
        if (r1 < r0) {
            t33 = *G<u32>(r5 + 0xc);
            r1 = t33;
            if ((s32)t33 < (s32)r10) {
                if (r1 < r0) {
                    t34 = *G<u32>(r5 + 0x10);
                    r1 = t34;
                    if ((s32)t34 < (s32)r10) {
                        if (r1 < r0) goto L_18d96c;
                    }
                }
            }
        }
    }
    t35 = *G<u8>(r4 + 5);
    r1 = t35;
    if ((t35 & 0x20) != 0) goto L_18d96c;
    r2 = f2u(f2);
    r1 = fr + 0x18;
    if ((s32)f2u(f2) < (s32)r10) {
        r2 = f2u(f2);
        if (f2u(f2) < r0) {
            r2 = f2u(f0);
            if ((s32)f2u(f0) < (s32)r10) {
                r2 = f2u(f0);
                if (f2u(f0) < r0) {
                    r2 = f2u(f1);
                    if ((s32)f2u(f1) < (s32)r10) {
                        r2 = f2u(f1);
                        if (f2u(f1) < r0) goto L_18d96c;
                    }
                }
            }
        }
    }
    t36 = subf_31548C(r1);
    t37 = *G<float>(fr + 0x18);
    *G<float>(fr + 0x18) = t37 * (f20 / (!(t36 <= f19) ? sqrtf(t36) : f19));
    t38 = *G<float>(fr + 0x1c);
    *G<float>(fr + 0x1c) = t38 * (f20 / (!(t36 <= f19) ? sqrtf(t36) : f19));
    t39 = *G<float>(fr + 0x20);
    *G<float>(fr + 0x20) = t39 * (f20 / (!(t36 <= f19) ? sqrtf(t36) : f19));
    t40 = (t37 * (f20 / (!(t36 <= f19) ? sqrtf(t36) : f19))) * -(((s32)f2u((f16 * 0.20000000298023224f)) > (s32)0x41200000) ? 10.0f : (f16 * 0.20000000298023224f));
    t41 = (t38 * (f20 / (!(t36 <= f19) ? sqrtf(t36) : f19))) * -(((s32)f2u((f16 * 0.20000000298023224f)) > (s32)0x41200000) ? 10.0f : (f16 * 0.20000000298023224f));
    t42 = (t39 * (f20 / (!(t36 <= f19) ? sqrtf(t36) : f19))) * -(((s32)f2u((f16 * 0.20000000298023224f)) > (s32)0x41200000) ? 10.0f : (f16 * 0.20000000298023224f));
    *G<float>(fr + 0x18) = t40;
    *G<float>(fr + 0x1c) = t41;
    *G<float>(fr + 0x20) = t42;
    *G<float>(fr + 0x68) = t40;
    *G<float>(fr + 0x6c) = t41;
    *G<float>(fr + 0x70) = t42;
    *G<u32>(fr + 0x14) = r9;
    *G<u32>(fr + 4) = 6;
    *G<u32>(fr + 8) = r9;
    *G<u32>(fr + 0xc) = r9;
    *G<u32>(fr + 0x10) = r9;
    *G<u32>(fr + 0) = r9;
    t43 = (u32)sub_2EA270(r4, fr + 0x68, fr + 0x28, 1, f22, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, t40, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<float>(r4 + 0xb0) = 105.0f;
    t44 = *G<u32>(r4);
    t45 = *G<u32>(r6 + 0x10);
    t46 = *G<u32>(t44 + 0x10);
    t47 = *G<float>(t45 + 0x14);
    t48 = *G<float>(t45 + 0x18);
    t49 = *G<float>(t45 + 0x1c);
    t50 = *G<float>(t46 + 0x14);
    t51 = *G<float>(t46 + 0x18);
    t52 = *G<float>(t46 + 0x1c);
    t53 = (((t47 - t50) * (t47 - t50)) + (t48 - t51) * (t48 - t51)) + (t49 - t52) * (t49 - t52);
    r0 = t45 + 0x14;
    r14 = 0;
    f0 = t53;
    f1 = f18 * f18;
    f2 = t49 - t52;
    r1 = t46 + 0x14;
    r3 = 0;
    r2 = 0;
    f19 = (!(t36 <= f19) ? sqrtf(t36) : f19);
    f3 = t50;
    f4 = t51;
    f5 = t52;
    if ((f18 * f18) > t53) {
        t54 = *G<u8>(r4 + 5);
        *G<u8>(r4 + 5) = t54 | 0x20;
        r0 = t54 | 0x20;
    }
L_18d930:
    return r0;
L_18d96c:
    *G<float>(r4 + 0x20) = f19;
    *G<float>(r4 + 8) = f19;
    *G<float>(r4 + 0xc) = f19;
    *G<float>(r4 + 0x10) = f19;
    t55 = (u32)sub_2EB9BC(r4, r7, 0, r3, f22, f19, 0, 0, f2, f3);
    return t55;
L_18d99c:
    t56 = *G<float>(r4 + 0xb0);
    t57 = *G<u8>(r4 + 5);
    *G<u8>(r4 + 5) = t57 & 0xffffffdf;
    f0 = t56;
    r0 = t57 & 0xffffffdf;
    if (f18 < t56) goto L_18d96c;
    r0 = 0x43960000;
    r1 = f2u(f18);
    if ((s32)f2u(f18) > (s32)0x43960000) {
        t58 = (u32)sub_3FBEBC(r5 + 0x28, r7, fr + 0x68, 0, 0.0f, 0.0f, 0, 0, f2, f3, 0, 0, f4);
        r2 = fr + 0x68;
        r1 = r7;
        r0 = t58;
        r3 = 0;
        r14 = 0;
        if (t58 != 0) {
            t60 = (u32)sub_3154A4(*G<u32>(r6 + 0x10) + 0x14, r7, fr + 0xc);
            *G<u32>(fr + 0x18) = *G<u32>(fr + 0xc);
            t62 = *G<u32>(fr + 0x14);
            *G<u32>(fr + 0x20) = t62;
            *G<float>(fr + 0x1c) = f19;
            r0 = t62;
            r2 = fr + 0xc;
            r1 = r7;
            r14 = 0;
            if (r8 != 0) {
                t63 = (u32)sub_31B9F4(fr + 0x18, r8, fr + 0x18);
                r2 = fr + 0x18;
                r1 = r8;
                r0 = t63;
                r14 = 0;
            }
            t64 = *G<float>(fr + 0x18);
            t65 = *G<float>(fr + 0x1c);
            t66 = *G<float>(fr + 0x20);
            f0 = t66;
            f2 = t65;
            f1 = ((t64 * t64) + t65 * t65) + t66 * t66;
            f17 = sqrtf((((t64 * t64) + t65 * t65) + t66 * t66));
        }
    }
    t67 = ((0 != 0) ? ((f22 * 500.0f) * ((0 != 0) ? 3.0f : f19)) : (f22 * 500.0f));
    t68 = fselect((f17 > (((((s32)f2u(f16) > (s32)r10) && (f16 > t67)) ? f16 : t67) * 1.399999976158142f)), (((((s32)f2u(f16) > (s32)r10) && (f16 > t67)) ? f16 : t67) * 1.399999976158142f), f17);
    t69 = (u32)sub_311454(fr + 0x18);
    t70 = *G<float>(fr + 0x18);
    t71 = (((s32)f2u(f18) > (s32)0x43160000) ? 2 : ((r11 == 0) ? 2 : ((r11 != 0) ? 6 : t69)));
    *G<float>(fr + 0x18) = t70 * t68;
    *G<float>(fr + 0x1c) = *G<float>(fr + 0x1c) * t68;
    *G<float>(fr + 0x20) = *G<float>(fr + 0x20) * t68;
    *G<u32>(*G<u32>(0x5408b0) + 0x44) = 0x160294;
    *G<float>(fr + 0x58) = t70 * t68;
    t75 = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x14) = r9;
    *G<u32>(fr + 0x5c) = t75;
    t76 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 4) = t71;
    *G<u32>(fr + 0x60) = t76;
    *G<u32>(fr + 8) = r9;
    *G<u32>(fr + 0xc) = r9;
    *G<u32>(fr + 0x10) = r9;
    *G<u32>(fr + 0) = r9;
    t77 = (u32)sub_2EA270(r4, fr + 0x58, fr + 0x28, 0, f22, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t78 = *G<u32>(0x5408b0);
    *G<u32>(t78 + 0x44) = r9;
    *G<float>(r4 + 0xb0) = f21;
    return t78;
}

// 0x18db54: machine-generated draft
// not decompiled yet: sub_14E8D4, sub_18CFE0, sub_2EA270, sub_2EB39C, sub_2EB878, sub_30B1B0, sub_311454
GFUNC(0x18db54, u32, sub_18DB54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t2{}, t21{}, t22{}, t26{}, t27{}, t28{}, t30{}, t31{}, t32{}, t33{}, t36{}, t37{}, t4{}, t41{}, t42{}, t45{}, t46{}, t5{};
    float t13{}, t18{}, t29{}, t3{}, t38{}, t39{}, t40{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(136, 8);   // 128 bytes of locals, 2 stack arguments
    *G<u32>(fr + 128) = a4;
    *G<u32>(fr + 132) = a5;
    t1 = *G<u32>(r0);
    t2 = *G<u32>(fr + 0x84);
    t3 = *G<float>(fr + 0x80);
    r4 = r0;
    r7 = r1;
    r9 = r2;
    r8 = r3;
    f17 = f0;
    r5 = t2;
    f19 = t3;
    r0 = t1;
    if (t1 == 0) goto L_18ddec;
    t4 = (u32)sub_2EB39C(fr + 0x38);
    t5 = *G<u8>(r4 + 5);
    t6 = ((0 != 0) ? ((f17 * 500.0f) * ((0 != 0) ? 3.0f : f17)) : (f17 * 500.0f));
    t7 = (((t5 & 0x10) != 0) ? (t6 * (((t5 & 0x10) != 0) ? 0.5f : ((0 != 0) ? 3.0f : f17))) : t6);
    t8 = *G<float>(fr + 0x38);
    t9 = *G<float>(fr + 0x3c);
    *G<float>(fr + 0x28) = t8 * t7;
    *G<float>(fr + 0x2c) = 0.0f;
    *G<float>(fr + 0x30) = -(t7 * t9);
    *G<u8>(fr + 0x18) = 0;
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t8 * t7;
    f1 = -(t7 * t9);
    f18 = t7;
    f16 = 0.0f;
    if (r5 != 0) {
        t10 = (u32)sub_18CFE0(r4, fr + 0x28, fr + 0x18);
        t11 = *G<u8>(r4 + 5);
        *G<u8>(r4 + 5) = (t11 & 0xfffffffb) | (t10 << 2);
        r2 = 0;
        r1 = t11 & 0xfffffffb;
        r0 = (t11 & 0xfffffffb) | (t10 << 2);
        r3 = 0;
        r14 = 0;
    } else {
        t12 = *G<u8>(r4 + 5);
        *G<u8>(r4 + 5) = t12 & 0xfffffffb;
        if (((t12 & 0xfffffffb) & 2) != 0) { *G<float>(r4 + 0xdc) = ((((t12 & 0xfffffffb) & 2) != 0) ? 0.30000001192092896f : f0); }
        r0 = t12 & 0xfffffffb;
        f0 = ((((t12 & 0xfffffffb) & 2) != 0) ? 0.30000001192092896f : f0);
    }
    t13 = *G<float>(r4 + 0xdc);
    f0 = t13;
    r10 = 0x3727c5ac;
    r0 = f2u(t13);
    r6 = 0;
    if ((s32)f2u(t13) > (s32)0x3727c5ac) {
        *G<float>(r4 + 0xdc) = f0 - f17;
        t14 = (u32)sub_2EB878(r4 + 0xd0);
        f0 = f0 - f17;
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t14 == 0) {
            t15 = (u32)sub_311454(r4 + 0xd0);
            *G<float>(r4 + 0xd0) = *G<float>(r4 + 0xd0) * 5.55555534362793f;
            *G<float>(r4 + 0xd4) = *G<float>(r4 + 0xd4) * 5.55555534362793f;
            t18 = *G<float>(r4 + 0xd8);
            *G<float>(r4 + 0xd8) = t18 * 5.55555534362793f;
            *G<u32>(fr + 0x28) = *G<u32>(r4 + 0xd0);
            *G<u32>(fr + 0x2c) = *G<u32>(r4 + 0xd4);
            t21 = *G<u32>(r4 + 0xd8);
            *G<u32>(fr + 0x30) = t21;
            r0 = t21;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            f0 = t18 * 5.55555534362793f;
            f1 = t18;
        }
        t22 = *G<u32>(r4 + 0xdc);
        r0 = t22;
        r6 = (((s32)t22 <= (s32)r10) ? 1 : r6);
    }
    *G<u8>(r4 + 5) = (*G<u8>(r4 + 5) & 0xfffffffd) | (r5 << 1);
    *G<u32>(fr + 0x1c) = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0x20) = *G<u32>(fr + 0x2c);
    t26 = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0xc) = r8;
    *G<u32>(fr + 8) = r9;
    *G<u32>(fr + 0x24) = t26;
    t27 = (u32)(s32)*G<s8>(fr + 0x18);
    *G<float>(fr + 0x10) = f19;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 6;
    *G<u32>(fr + 0x14) = t27;
    t28 = (u32)sub_2EA270(r4, fr + 0x1c, r7, 0, f17, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t28;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (r5 == 0) goto L_18dde0;
    t29 = *G<float>(r7 + 0x18);
    f0 = t29;
    if (!(t29 > f16)) goto L_18de20;
    t30 = (u32)sub_2EB878(r4 + 8);
    r0 = t30;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t30 == 0) {
        t31 = (u32)sub_2EB878(r4 + 0x14);
        r0 = t31;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t31 == 0) goto L_18dd68;
    }
    *G<float>(r4 + 0xd0) = f16;
    *G<float>(r4 + 0xd4) = f16;
    *G<float>(r4 + 0xd8) = f16;
    goto L_18dde0;
L_18dd68:
    t32 = *G<u8>(r4 + 0xe8);
    r0 = t32;
    if (t32 == 0) goto L_18ddf8;
    t33 = (u32)sub_30B1B0(fr + 0x40, r4 + 8);
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0x40);
    *G<u32>(fr + 0x10) = *G<u32>(fr + 0x44);
    t36 = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0x14) = t36;
    r1 = 0;
    r0 = t36;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_18dd98:
    t37 = (u32)sub_14E8D4(fr + 0xc, r7 + 0xc, fr + 0);
    t38 = *G<float>(fr + 0);
    t39 = *G<float>(fr + 4);
    t40 = *G<float>(fr + 8);
    *G<float>(r4 + 0xd8) = t40 * 750.0f;
    *G<float>(r4 + 0xd0) = t38 * 750.0f;
    *G<float>(r4 + 0xd4) = t39 * 750.0f;
    *G<float>(r4 + 0xd4) = f16;
    t41 = *G<u8>(r4 + 0xe8);
    r2 = 0;
    r1 = 0;
    r0 = ((t41 < 9) ? (t41 + 1) : t41);
    r3 = 0;
    r14 = 0;
    f0 = t40 * 750.0f;
    f1 = t38 * 750.0f;
    f2 = t39 * 750.0f;
    f3 = t40;
    if (t41 >= 9) goto L_18dde0;
L_18dddc:
    *G<u8>(r4 + 0xe8) = r0;
L_18dde0:
    if (r6 != 0) { *G<float>(r4 + 0x24) = ((r6 != 0) ? 6.283195495605469f : f0); }
    f0 = ((r6 != 0) ? 6.283195495605469f : f0);
L_18ddec:
    return r0;
L_18ddf8:
    t42 = (u32)sub_30B1B0(fr + 0x40, r4 + 0x14);
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0x40);
    *G<u32>(fr + 0x10) = *G<u32>(fr + 0x44);
    t45 = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0x14) = t45;
    r1 = 0;
    r0 = t45;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_18dd98;
L_18de20:
    t46 = *G<u8>(r4 + 0xe8);
    r0 = ((t46 != 0) ? (t46 - 1) : t46);
    if (t46 != 0) goto L_18dddc;
    goto L_18dde0;
}

// 0x18de58: machine-generated draft
// not decompiled yet: sub_171FC8
GFUNC(0x18de58, u32, sub_18DE58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{};
    u32 t1{}, t13{}, t3{}, t7{};
    float t10{}, t11{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_18de58{};
    if (r1 != 0) { t1 = *G<u32>(r0 + 0xcc); }
    cnd_18de58 = (r1 == 0) || (((r1 != 0) ? t1 : r2) == 0);
    r2 = ((r1 != 0) ? t1 : r2);
    if (!(cnd_18de58)) {
        t3 = *G<u32>(*G<u32>(r0) + 0x10);
        t4 = *G<float>(t3 + 0x14);
        t5 = *G<float>(t3 + 0x18);
        t6 = *G<float>(t3 + 0x1c);
        t7 = *G<u8>(r0 + 5);
        if ((t7 & 1) == 0) { *G<u8>(r0 + 5) = (((t7 & 1) == 0) ? (t7 | 1) : t7); }
        r2 = (((t7 & 1) == 0) ? (t7 | 1) : t7);
        f1 = t4;
        f3 = t5;
        f2 = t6;
        if ((t7 & 1) != 0) {
            t8 = *G<float>(r0 + 0xb4);
            t9 = *G<float>(r0 + 0xb8);
            t10 = *G<float>(r0 + 0xbc);
            t11 = (((f1 - t8) * (f1 - t8)) + (f3 - t9) * (f3 - t9)) + (f2 - t10) * (f2 - t10);
            f0 = t11;
            r2 = f2u(t11);
            f5 = f3 - t9;
            f6 = t8;
            f7 = t9;
            f8 = t10;
            f4 = f2 - t10;
            r3 = 0x461c4000;
            r0 = (((s32)0x461c4000 > (s32)f2u(t11)) ? 0 : r0);
            if ((s32)0x461c4000 > (s32)f2u(t11)) goto L_18def0;
        }
        *G<float>(r0 + 0xb4) = f1;
        *G<float>(r0 + 0xb8) = f3;
        *G<float>(r0 + 0xbc) = f2;
        t13 = (u32)sub_171FC8(*G<u32>(r0 + 0xcc), r1);
        r0 = ((t13 != 0) ? 1 : t13);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_18def0:
        return r0;
    }
    *G<u8>(r0 + 5) = *G<u8>(r0 + 5) & 0xfffffffe;
    return 0;
}

// 0x18df0c: machine-generated draft
GFUNC(0x18df0c, u32, sub_18DF0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t2{};
    *G<u32>(r0) = 0;
    *G<u8>(r0 + 4) = 0;
    *G<u8>(r0 + 5) = *G<u8>(r0 + 5) & 0xffffff00;
    *G<u8>(r0 + 6) = 0;
    *G<u8>(r0 + 7) = 1;
    *G<float>(r0 + 8) = 0.0f;
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x14) = 0.0f;
    *G<float>(r0 + 0x18) = 0.0f;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x24) = 6.283195495605469f;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x28) = 0xa;
    *G<u32>(r0 + 0x30) = 0;
    *G<float>(r0 + 0xac) = 10000.0f;
    *G<float>(r0 + 0xb0) = 100.0f;
    *G<float>(r0 + 0xb4) = 0.0f;
    *G<float>(r0 + 0xb8) = 0.0f;
    *G<float>(r0 + 0xbc) = 0.0f;
    *G<u32>(r0 + 0xc8) = 0;
    *G<u32>(r0 + 0xcc) = 0;
    *G<float>(r0 + 0xd0) = 0.0f;
    *G<float>(r0 + 0xd4) = 0.0f;
    *G<float>(r0 + 0xd8) = 0.0f;
    *G<float>(r0 + 0xdc) = 0.0f;
    *G<float>(r0 + 0xe0) = 500.0f;
    *G<float>(r0 + 0xe4) = 500.0f;
    *G<u8>(r0 + 0xe8) = 0;
    t2 = subf_303424();
    *G<float>(r0 + 0xc4) = 3.0f + t2 * 12.0f;
    *G<float>(r0 + 0xc0) = 3.0f + t2 * 12.0f;
    return r0;
}

// 0x18dff0: machine-generated draft
GFUNC(0x18dff0, u32, sub_18DFF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x18dff4: machine-generated draft
// not decompiled yet: sub_2EA228, sub_309A20, sub_3F8320, sub_3F86C8, sub_404610
GFUNC(0x18dff4, u32, sub_18DFF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t20{}, t22{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t33{}, t34{}, t36{}, t37{}, t39{}, t4{}, t42{}, t43{}, t44{}, t45{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_18e0b0{}, cnd_18e0e4{}, cnd_18e15c{}, cnd_18e210{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = *G<u8>(r0 + 0xf2d1);
    t2 = *G<u32>(r0 + 0xf1e0);
    t3 = *G<u8>(r0 + 0xf2d0);
    *G<u32>(fr + 0x28) = 0;
    r6 = r0;
    r10 = r0 + 0xf000;
    r1 = t1;
    r7 = t2;
    r4 = t3;
    r0 = 0;
    if ((s32)t1 > (s32)0) {
        r9 = r6 + 0xea60;
        f16 = 60.0f;
        f17 = -45.0f;
        f18 = 255.0f;
        r8 = r6 + 0xf100;
    L_18e03c:
        t4 = *G<u16>(r8 + 0xec);
        t5 = *G<u8>((r9 + ((r4 + (r4 << 1)) << 2)) + 3);
        r0 = t5;
        r3 = t4;
        r5 = r9 + ((r4 + (r4 << 1)) << 2);
        r1 = t5 & 0x7f;
        r14 = r6;
        r4 = (((s32)(r4 + 1) >= (s32)r7) ? 0 : (r4 + 1));
        if (t4 < 7) {
            t6 = ((r3 > 0) ? (((r3 > 0) ? (r14 + 0xf000) : r11) + 0x1e4) : ((r3 > 0) ? (r14 + 0xf000) : r11));
            r2 = 0;
            r11 = t6;
            r0 = 0;
            if (r3 > 0) {
            L_18e080:
                t8 = *G<u32>((r14 + ((u32)*G<u8>(r11 + r0) << 5)) + 0xf204);
                r12 = t8;
                if (t8 != 0) {
                    t9 = *G<u8>(r12 + 3);
                    t10 = (((t9 & 0x7f) == r1) ? ((((t9 & 0x7f) == r1) ? (r2 + 1) : r2) & 0xff) : (((t9 & 0x7f) == r1) ? (r2 + 1) : r2));
                    r12 = t9 & 0x7f;
                    r2 = t10;
                }
                cnd_18e0b0 = r3 > (r0 + 1);
                r0 = r0 + 1;
                if (cnd_18e0b0) goto L_18e080;
            }
            r3 = r6 + 0xf2ec;
            r12 = r1 & 0xff;
            r0 = 0;
        L_18e0cc:
            t11 = *G<u8>(r3 + (r0 << 2));
            r1 = r3 + (r0 << 2);
            r11 = t11;
            if (t11 == r12) {
                r0 = *G<u8>(r1 + 2);
            } else {
                cnd_18e0e4 = (s32)(r0 + 1) < (s32)3;
                r0 = r0 + 1;
                if (cnd_18e0e4) goto L_18e0cc;
                r0 = 0;
            }
            if (r0 > r2) {
                t13 = (u32)sub_3F86C8(r5, 1, 0, 0, f16);
                r1 = 0;
                r0 = t13;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t13 != 0) {
                    t14 = *G<u8>(r10 + 0x2d6);
                    t16 = (u32)sub_3F8320(r5, r6, *G<u8>(r10 + 0x2d5), t14);
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r0 = t16;
                    r14 = 0;
                    if (t16 != 0) {
                        *G<u32>(fr + 0xc) = r5;
                        r11 = r0;
                        r5 = 0;
                    L_18e144:
                        t17 = *G<u8>((r6 + (r5 << 5)) + 0xf1f0);
                        r0 = t17;
                        if (t17 != 0) {
                            cnd_18e15c = (s32)(r5 + 1) < (s32)7;
                            r5 = r5 + 1;
                            if (cnd_18e15c) goto L_18e144;
                        } else {
                            if ((s32)r5 >= (s32)0) {
                                t18 = *G<u32>(0x4ec440);
                                *G<u32>(fr + 0) = t18 + 0x5e8;
                                t20 = *G<u32>(*G<u32>(t18 + 0x5ec));
                                r0 = t20;
                                r1 = ((t20 <= r11) ? 0xffffffff : r11);
                                if (t20 > r11) {
                                    *G<u32>(*G<u32>(fr + 0) + 0xc) = r1;
                                    t22 = *G<u32>(fr + 0);
                                    *G<u8>(t22 + 0x14) = 1;
                                    r2 = t22;
                                    r0 = 1;
                                }
                                t24 = (u32)sub_309A20(*G<u32>(fr + 0), r1);
                                t26 = *G<u32>(fr + 0);
                                *G<u32>(t26 + 0x10) = t24;
                                t27 = *G<u32>(t24 + 0xc);
                                r0 = t27;
                                r1 = t26;
                                r2 = 0;
                                r14 = 0;
                                if ((t27 & 0xc00) != 0) {
                                    t28 = *G<u16>(0xf1ec + r6);
                                    t29 = ((t28 > 0) ? (((t28 > 0) ? (r6 + 0xf000) : r2) + 0x1f0) : ((t28 > 0) ? (r6 + 0xf000) : r2));
                                    t30 = ((t28 > 0) ? (((t28 > 0) ? (r6 + 0xf000) : r3) + 0x1e4) : ((t28 > 0) ? (r6 + 0xf000) : r3));
                                    r0 = 0;
                                    r1 = r6;
                                    r12 = t28;
                                    r2 = t29;
                                    r3 = t30;
                                    if (t28 > 0) {
                                    L_18e1f8:
                                        t33 = *G<u32>(*G<u32>((r2 + ((u32)*G<u8>(r3 + r0) << 5)) + 0x18) + 0xc);
                                        r1 = t33;
                                        if ((t33 & 0xc00) != 0) goto L_18e2a4;
                                        cnd_18e210 = r12 > (r0 + 1);
                                        r0 = r0 + 1;
                                        if (cnd_18e210) goto L_18e1f8;
                                    }
                                }
                                t34 = *G<u32>(0xf2e4 + r6);
                                r1 = t34;
                                f19 = f17;
                                r0 = 0x1587fae0;
                                if (t34 == 0x1587fae0) {
                                    t36 = (u32)sub_2EA228(fr + 0x14, *G<u32>(fr + 0xc));
                                    t37 = *G<u32>(fr + 0x1c);
                                    r1 = 0x457a0000;
                                    r0 = t37;
                                    r2 = 0;
                                    r14 = 0;
                                    f19 = (((s32)t37 < (s32)0x457a0000) ? f18 : f19);
                                }
                                t39 = (u32)sub_404610((r6 + 0xf1f0) + (r5 << 5), *G<u32>(fr + 0xc), r11, 0, f19);
                                r0 = t39;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                if (t39 != 0) {
                                    *G<u8>((r6 + 0xf1e4) + *G<u16>(r6 + 0xf1ec)) = r5;
                                    *G<u16>(r6 + 0xf1ec) = *G<u16>(r6 + 0xf1ec) + 1;
                                    t42 = *G<u32>(fr + 0xc);
                                    t43 = *G<u8>(t42 + 3);
                                    *G<u8>(t42 + 3) = t43 | 0x80;
                                    r0 = t42;
                                    r1 = t43 | 0x80;
                                }
                            }
                        }
                    }
                }
            L_18e2a4:
                t44 = *G<u32>(fr + 0x28);
                t45 = *G<u8>(r10 + 0x2d1);
                *G<u32>(fr + 0x28) = t44 + 1;
                r0 = t44 + 1;
                r1 = t45;
                if ((s32)(t44 + 1) < (s32)t45) goto L_18e03c;
            }
        }
    }
    *G<u8>(r10 + 0x2d0) = r4;
    return r0;
}

// 0x18e2ec: machine-generated draft
// not decompiled yet: sub_2EA1A4, sub_2F1C54, sub_4048B0
GFUNC(0x18e2ec, u32, sub_18E2EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f4{}, f5{}, f16{};
    u32 t1{}, t10{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t28{};
    float t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t3{};
    bool cnd_18e310{}, cnd_18e354{}, cnd_18e380{}, cnd_18e480{}, cnd_18e4a0{}, cnd_18e4e8{};
    *G<u32>(r0 + 0xf2e4) = r1;
    r6 = r0 + 0xf1f0;
    r8 = r0 + 0xf000;
    r5 = r0;
    r7 = r2;
    r4 = 0;
L_18e310:
    t1 = (u32)sub_4048B0(r6 + (r4 << 5), r7, 0, 0, f0, f1, 0, 0, f2, f3);
    cnd_18e310 = (s32)(r4 + 1) < (s32)7;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_18e310) goto L_18e310;
    t2 = *G<u32>(r8 + 0x1e0);
    t3 = (((r5 + 0xea60) != ((r5 + ((t2 + (t2 << 1)) << 2)) + 0xea60)) ? 0.0f : f16);
    r0 = r5 + ((t2 + (t2 << 1)) << 2);
    r4 = r5 + 0xea60;
    r6 = r5 + 0xea60;
    r7 = (r5 + ((t2 + (t2 << 1)) << 2)) + 0xea60;
    f16 = t3;
    if ((r5 + 0xea60) != ((r5 + ((t2 + (t2 << 1)) << 2)) + 0xea60)) {
    L_18e354:
        t4 = (u32)sub_2EA1A4(r4, 0, 0, 0, f16);
        cnd_18e354 = (r4 + 0xc) != r7;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 0xc;
        if (cnd_18e354) goto L_18e354;
    }
    t5 = *G<u32>(r8 + 0x1e0);
    r0 = t5;
    r4 = t5 - 1;
    if ((s32)(t5 - 1) > (s32)0) {
    L_18e380:
        t6 = (u32)sub_2F1C54(r4 + 1);
        t7 = *G<u8>((r5 + ((r4 + (r4 << 1)) << 2)) + 0xea62);
        t8 = *G<u8>((r5 + ((r4 + (r4 << 1)) << 2)) + 0xea61);
        t9 = *G<u8>((r5 + ((t6 + (t6 << 1)) << 2)) + 0xea62);
        t10 = *G<u8>((r5 + ((t6 + (t6 << 1)) << 2)) + 0xea61);
        t11 = *G<float>(r6 + ((t6 + (t6 << 1)) << 2));
        t12 = *G<float>((r6 + ((t6 + (t6 << 1)) << 2)) + 4);
        t13 = *G<float>((r6 + ((t6 + (t6 << 1)) << 2)) + 8);
        t14 = *G<float>((r5 + ((r4 + (r4 << 1)) << 2)) + 0xea60);
        t15 = *G<float>((r5 + ((r4 + (r4 << 1)) << 2)) + 0xea64);
        t16 = *G<float>((r5 + ((r4 + (r4 << 1)) << 2)) + 0xea68);
        *G<float>(r6 + ((r4 + (r4 << 1)) << 2)) = t11;
        *G<float>((r6 + ((r4 + (r4 << 1)) << 2)) + 4) = t12;
        *G<float>((r6 + ((r4 + (r4 << 1)) << 2)) + 8) = t13;
        *G<float>(r6 + ((t6 + (t6 << 1)) << 2)) = t14;
        *G<float>((r6 + ((t6 + (t6 << 1)) << 2)) + 4) = t15;
        *G<float>((r6 + ((t6 + (t6 << 1)) << 2)) + 8) = t16;
        t17 = *G<u16>(r5 + ((u32)(u16)(t10 + (((t9 + (t9 << 3)) + (t9 << 4)) << 3)) << 1));
        t18 = *G<u16>(r5 + ((u32)(u16)(t8 + (((t7 + (t7 << 3)) + (t7 << 4)) << 3)) << 1));
        *G<u16>(r5 + ((u32)(u16)(t8 + (((t7 + (t7 << 3)) + (t7 << 4)) << 3)) << 1)) = t17;
        *G<u16>(r5 + ((u32)(u16)(t10 + (((t9 + (t9 << 3)) + (t9 << 4)) << 3)) << 1)) = t18;
        cnd_18e380 = (s32)(r4 - 1) > (s32)0;
        r0 = r5 + ((u32)(u16)(t8 + (((t7 + (t7 << 3)) + (t7 << 4)) << 3)) << 1);
        r1 = r5 + ((u32)(u16)(t10 + (((t9 + (t9 << 3)) + (t9 << 4)) << 3)) << 1);
        r2 = t17;
        r3 = t18;
        r12 = t10;
        r14 = 0;
        r9 = (r5 + ((r4 + (r4 << 1)) << 2)) + 0xea60;
        r7 = t9;
        r10 = t7 + (t7 << 3);
        f3 = t11;
        f4 = t12;
        f5 = t13;
        f0 = t14;
        f1 = t15;
        f2 = t16;
        r4 = r4 - 1;
        if (cnd_18e380) goto L_18e380;
    }
    r1 = r5 + 0xf2ec;
    r12 = 0;
    r2 = 0;
    r7 = 5;
    r9 = 3;
    r10 = 2;
    r11 = 1;
    r4 = 4;
L_18e440:
    t19 = *G<u8>((r1 + (r2 << 2)) + 1);
    r0 = r1 + (r2 << 2);
    r3 = t19;
    if (t19 != 0) {
        if (r3 >= 0x1e) { *G<u8>(r0 + 2) = r7; }
        if (r3 < 0x1e) {
            if (r3 >= 0x14) { *G<u8>(r0 + 2) = r4; }
            if (r3 < 0x14) {
                if (r3 >= 9) { *G<u8>(r0 + 2) = r9; }
                if (r3 < 9) {
                    if (r3 >= 3) { *G<u8>(r0 + 2) = r10; }
                    if (r3 < 3) { *G<u8>(r0 + 2) = r11; }
                }
            }
        }
        t20 = *G<u8>(r0 + 2);
        cnd_18e480 = (s32)(r2 + 1) < (s32)3;
        r0 = t20;
        r2 = r2 + 1;
        r12 = r12 + t20;
        if (cnd_18e480) goto L_18e440;
    }
    r0 = (((s32)r12 > (s32)7) ? 0 : r0);
    if ((s32)r12 > (s32)7) {
    L_18e4a0:
        t21 = *G<u8>((r1 + (r0 << 2)) + 2);
        if (t21 == 5) { *G<u8>((r1 + (r0 << 2)) + 2) = r4; }
        cnd_18e4a0 = (s32)(r0 + 1) < (s32)3;
        r2 = r1 + (r0 << 2);
        r3 = t21;
        r0 = r0 + 1;
        if (cnd_18e4a0) goto L_18e4a0;
    }
    t22 = *G<u8>(r1 + 0xa);
    t23 = (u32)sub_2F1C54(((t22 > 7) ? 7 : t22) + 1);
    r0 = t23;
    f16 = 3600.0f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 0xf1e0;
    r7 = t23;
    r4 = 0;
    if ((s32)t23 > (s32)0) {
    L_18e4e8:
        t25 = (u32)sub_2F1C54(*G<u32>(r5));
        t26 = (u32)sub_2EA1A4(r6 + ((t25 + (t25 << 1)) << 2), 1, 0, 0, f16);
        cnd_18e4e8 = (s32)r7 > (s32)(r4 + 1);
        r0 = t26;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_18e4e8) goto L_18e4e8;
    }
    t28 = (u64)0x88888889 * (u64)*G<u32>(r5);
    *G<u8>(r8 + 0x2d1) = ((u32)(t28 >> 32) >> 4) + 1;
    return ((u32)(t28 >> 32) >> 4) + 1;
}

// 0x18e53c: machine-generated draft
GFUNC(0x18e53c, u32, sub_18E53C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    t1 = *G<u32>(0xf1e0 + r0);
    r12 = 0xf1e0;
    r5 = t1;
    r4 = t1 & 0xff;
    if ((t1 & 0xff) < 0xa0) {
        *G<u32>(r12 + r0) = r5 + 1;
        *G<u8>(((r0 + 0xea60) + ((r5 + (r5 << 1)) << 2)) + 1) = r1;
        *G<u8>(((r0 + 0xea60) + ((r5 + (r5 << 1)) << 2)) + 2) = r2;
        t2 = *G<u8>(((r0 + 0xea60) + ((r5 + (r5 << 1)) << 2)) + 3);
        t3 = r0 + ((r1 + (((r2 + (r2 << 3)) + (r2 << 4)) << 3)) << 1);
        *G<u8>(((r0 + 0xea60) + ((r5 + (r5 << 1)) << 2)) + 3) = (t2 & 0xffffff80) | (r3 & 0x7f);
        *G<u16>(t3) = r4;
        t4 = *G<u8>(r0 + 0xf2ec);
        r8 = r5 + (r5 << 1);
        r6 = (r2 + (r2 << 3)) + (r2 << 4);
        r7 = r0 + 0xea60;
        r12 = (r0 + 0xea60) + ((r5 + (r5 << 1)) << 2);
        r1 = t4;
        r5 = r3 & 0x7f;
        r2 = (t2 & 0xffffff80) | (r3 & 0x7f);
        r0 = r0 + 0xf2ec;
        if (t4 != r3) goto L_18e5c8;
        t5 = *G<u8>(r0 + 1);
        *G<u8>(r0 + 1) = t5 + 1;
        r1 = t5 + 1;
    }
L_18e5c0:
    return r0;
L_18e5c8:
    t6 = *G<u8>(r0 + 4);
    r12 = t6;
    if (t6 == r3) {
        *G<u8>(r0 + 5) = *G<u8>(r0 + 5) + 1;
        return r0;
    }
    t8 = *G<u8>(r0 + 8);
    r2 = t8;
    if (t8 == r3) {
        *G<u8>(r0 + 9) = *G<u8>(r0 + 9) + 1;
        return r0;
    }
    if (r1 != 0) {
        if (r12 == 0) goto L_18e650;
        if (r2 != 0) goto L_18e5c0;
        t10 = *G<u8>(r0 + 9);
        *G<u8>(r0 + 8) = r3;
        *G<u8>(r0 + 9) = t10 + 1;
        return r0;
    }
    t11 = *G<u8>(r0 + 1);
    *G<u8>(r0) = r3;
    *G<u8>(r0 + 1) = t11 + 1;
    return r0;
L_18e650:
    t12 = *G<u8>(r0 + 5);
    *G<u8>(r0 + 4) = r3;
    *G<u8>(r0 + 5) = t12 + 1;
    return r0;
}

// 0x18e66c: machine-generated draft
// not decompiled yet: sub_2EA154, sub_2EA17C, sub_309A20
GFUNC(0x18e66c, u32, sub_18E66C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t10{}, t11{}, t14{}, t16{}, t17{}, t19{}, t5{}, t7{}, t8{};
    *G<u8>(r0 + 0xf2d2) = 1;
    *G<u32>(r0 + 0xf2d8) = *G<u32>(r1);
    *G<u32>(r0 + 0xf2dc) = *G<u32>(r1 + 4);
    *G<u32>(r0 + 0xf2e0) = *G<u32>(r1 + 8);
    *G<u8>(r0 + 0xf2d4) = 0;
    t5 = (u32)sub_2EA17C();
    t7 = (u32)sub_2EA154();
    t8 = *G<u32>(0x4ec440);
    t10 = *G<u32>(*G<u32>(t8 + 0x138));
    if (t10 > t5) { *G<u32>(t8 + 0x140) = ((t10 <= t5) ? 0xffffffff : t5); }
    if (t10 > t5) { *G<u8>(t8 + 0x148) = 1; }
    t11 = (u32)sub_309A20(t8 + 0x134, ((t10 <= t5) ? 0xffffffff : t5));
    *G<u32>(t8 + 0x144) = t11;
    *G<u8>(r0 + 0xf2d5) = *G<u8>(t11 + 0x2d);
    t14 = *G<u32>(0x4ec440);
    t16 = *G<u32>(*G<u32>(t14 + 0x138));
    if (t16 > t7) { *G<u32>(t14 + 0x140) = t7; }
    if (t16 > t7) { *G<u8>(t14 + 0x148) = 1; }
    t17 = (u32)sub_309A20(t14 + 0x134, ((t16 <= t7) ? 0xffffffff : t7));
    *G<u32>(t14 + 0x144) = t17;
    t19 = *G<u8>(t17 + 0x2d);
    *G<u8>(r0 + 0xf2d6) = t19;
    return t19;
}

// 0x18e74c: machine-generated draft
// not decompiled yet: sub_18DFF4, sub_404594, sub_404920
GFUNC(0x18e74c, u32, sub_18E74C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t4{}, t7{}, t8{}, t9{};
    float t34{}, t5{}, t6{};
    bool cnd_18e854{}, cnd_18e8bc{};
    u32 fl_18e770a{}, fl_18e770b{};
    const Frame fr(136);   // 136 bytes of locals
    *G<u32>(fr + 84) = r0;
    *G<u32>(fr + 88) = r1;
    *G<u32>(fr + 92) = r2;
    *G<u32>(fr + 96) = r3;
    *G<u32>(fr + 0x40) = r0 + 0xf200;
    t1 = *G<u8>(r0 + 0xf2d7);
    r9 = r0;
    r0 = t1;
    if (t1 == 0) {
        t3 = *G<u8>(*G<u32>(fr + 0x40) + 0xd2);
        t4 = *G<u32>(((t3 == 0) ? 0x5408d4 : ((t3 != 0) ? 0x540af8 : t3)));
        if (t3 != 0) { t5 = *G<float>(t4 + 0x174); }
        if (t3 == 0) { t6 = *G<float>(t4); }
        t7 = *G<u16>(r9 + 0xf1ec);
        fl_18e770a = t7;
        fl_18e770b = 0;
        r0 = t7;
        r10 = r9 + 0xf100;
        f16 = ((t3 == 0) ? t6 : ((t3 != 0) ? t5 : f16));
        if (t7 != 0) {
            *G<u32>(fr + 0x3c) = 0xffffffff;
            *G<u32>(fr + 0xc) = r1;
            r0 = 0xffffffff;
            r4 = 0;
            if (fl_18e770a > fl_18e770b) {
                *G<u32>(fr + 0x34) = r9 + 0xf1f0;
                r0 = r9 + 0xf1f0;
                r11 = r9 + 0xf2d8;
                r5 = r9 + 0xf1e4;
                r7 = r9 + 0xf200;
            L_18e7d4:
                t8 = *G<u8>(r5 + r4);
                *G<u32>(fr + 4) = r9;
                *G<u32>(fr + 0) = r11;
                t9 = *G<u32>(fr + 0x34);
                t10 = (u32)(s32)*G<s8>(r7 + 0xd3);
                t11 = (u32)(s32)*G<s8>(r7 + 0xd2);
                t13 = (u32)sub_404920(t9 + (t8 << 5), t11, 1 + (u32)((s32)t10 >> 0x1f), *G<u32>(fr + 0xc), f16, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
                r6 = t8;
                r1 = 0;
                r2 = 0;
                r0 = t13;
                r8 = t9 + (t8 << 5);
                r3 = 0;
                r14 = 0;
                if (t13 != 0) {
                    t14 = *G<u32>(r8 + 0x14);
                    t15 = *G<u8>(t14 + 3);
                    *G<u8>(t14 + 3) = t15 & 0xffffff7f;
                    t16 = *G<u16>(r5 + 8);
                    *G<u16>(r5 + 8) = (u32)(u16)(t16 - 1);
                    if ((s32)(u32)(u16)(t16 - 1) > (s32)r4) { t17 = *G<u8>(r5 + (u32)(u16)(t16 - 1)); }
                    if ((s32)(u32)(u16)(t16 - 1) > (s32)r4) { *G<u8>(r5 + r4) = (((s32)(u32)(u16)(t16 - 1) > (s32)r4) ? t17 : (u32)(u16)(t16 - 1)); }
                    r0 = (((s32)(u32)(u16)(t16 - 1) > (s32)r4) ? t17 : (u32)(u16)(t16 - 1));
                    r1 = t15 & 0xffffff7f;
                } else {
                    t18 = *G<u8>(r8);
                    if (t18 == 6) { *G<u32>(fr + 0x3c) = ((t18 == 6) ? (u32)(s32)(s8)r6 : t18); }
                    r0 = ((t18 == 6) ? (u32)(s32)(s8)r6 : t18);
                }
                t19 = *G<u16>(r10 + 0xec);
                cnd_18e854 = t19 > (r4 + 1);
                r0 = t19;
                r4 = r4 + 1;
                if (cnd_18e854) goto L_18e7d4;
            }
            t20 = *G<u32>(fr + 0x3c);
            *G<u8>(0xf2d3 + r9) = t20;
            r1 = 0xf2d3;
            r0 = t20;
        }
        t22 = *G<u8>(*G<u32>(fr + 0x40) + 0xd4);
        r0 = t22;
        if (t22 == 0) {
            t23 = *G<u16>(r10 + 0xec);
            if (t23 < 7) { t24 = (u32)sub_18DFF4(((t23 < 7) ? r9 : t23)); }
            r0 = ((t23 < 7) ? t24 : ((t23 < 7) ? r9 : t23));
        }
        t25 = *G<u32>(fr + 0x5c);
        r0 = t25;
        if (t25 == 2) {
            t26 = *G<u16>(r10 + 0xec);
            t27 = ((t26 > 0) ? (((t26 > 0) ? (r9 + 0xf000) : r5) + 0x1f0) : ((t26 > 0) ? (r9 + 0xf000) : r5));
            t28 = ((t26 > 0) ? (((t26 > 0) ? (r9 + 0xf000) : r6) + 0x1e4) : ((t26 > 0) ? (r9 + 0xf000) : r6));
            r0 = t26;
            r4 = 0;
            r5 = t27;
            r6 = t28;
            if (t26 > 0) {
            L_18e8bc:
                t29 = *G<u8>(r6 + r4);
                t30 = *G<u32>(fr + 0x5c);
                t32 = (u32)sub_404594(r5 + (t29 << 5), t30, *G<u32>(fr + 0x60));
                t33 = *G<u16>(r10 + 0xec);
                cnd_18e8bc = t33 > (r4 + 1);
                r0 = t33;
                r3 = 0;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r4 = r4 + 1;
                if (cnd_18e8bc) goto L_18e8bc;
            }
        }
        t34 = *G<float>(r9 + 0xf2e8);
        if (t34 > 0.0f) { *G<float>(r9 + 0xf2e8) = ((t34 > 0.0f) ? (t34 - f16) : t34); }
        r0 = r9 + 0xf000;
        f1 = 0.0f;
        f0 = ((t34 > 0.0f) ? (t34 - f16) : t34);
    }
    return r0;
}

// 0x18e91c: machine-generated draft
GFUNC(0x18e91c, u32, sub_18E91C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0xf2e8) = 10.0f;
    return r0 + 0xf000;
}

// 0x18e930: machine-generated draft
// not decompiled yet: sub_309A20, sub_404D28, sub_404E3C
GFUNC(0x18e930, u32, sub_18E930, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t25{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_18ea5c{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    *G<u8>(r0 + 0xf2d4) = 1;
    t1 = *G<u16>(r0 + 0xf1ec);
    t2 = ((t1 > 0) ? (((t1 > 0) ? (r0 + 0xf000) : r1) + 0x1f0) : ((t1 > 0) ? (r0 + 0xf000) : r1));
    t3 = ((t1 > 0) ? (((t1 > 0) ? (r0 + 0xf000) : r2) + 0x1e4) : ((t1 > 0) ? (r0 + 0xf000) : r2));
    r5 = r0;
    r7 = r0 + 0xf000;
    r9 = 1;
    r3 = t1;
    r8 = r2;
    r1 = t2;
    r0 = 0;
    r2 = t3;
    if (t1 > 0) {
    L_18e96c:
        t4 = *G<u8>(r2 + r0);
        t5 = *G<u8>(r1 + (t4 << 5));
        r12 = t5;
        r4 = r1 + (t4 << 5);
        if (t5 == 6) {
            t6 = *G<u8>(r4 + 2);
            r12 = t6;
            if (t6 != 0) {
                t7 = *G<u8>(r7 + 0x2d5);
                t8 = *G<u32>(0x4ec440);
                t10 = *G<u32>(*G<u32>(t8 + 0x640));
                if (t10 > t7) { *G<u32>(t8 + 0x648) = t7; }
                if (t10 > t7) { *G<u8>(t8 + 0x650) = r9; }
                t11 = (u32)sub_309A20(t8 + 0x63c, ((t10 <= t7) ? 0xffffffff : t7));
                *G<u32>(t8 + 0x64c) = t11;
                t13 = *G<u32>(t11);
                t14 = *G<u8>(r7 + 0x2d6);
                t15 = *G<u32>(0x4ec440);
                t17 = *G<u32>(*G<u32>(t15 + 0x608));
                if (t17 > t14) { *G<u32>(t15 + 0x610) = t14; }
                if (t17 > t14) { *G<u8>(t15 + 0x618) = r9; }
                t18 = (u32)sub_309A20(t15 + 0x604, ((t17 <= t14) ? 0xffffffff : t14));
                *G<u32>(t15 + 0x614) = t18;
                t20 = *G<u32>(t18);
                t21 = ((((t13 & 0x7f) * ((t20 << 0xf) >> 0x19)) >= 0xff) ? 0xff : ((t13 & 0x7f) * ((t20 << 0xf) >> 0x19)));
                *G<u32>(r8) = *G<u32>(r4 + 0x18);
                t23 = (u32)sub_404D28(r4, t21 & 0xff);
                r10 = 0x4ec440;
                r1 = 0;
                r0 = t23;
                r6 = t15 + 0x604;
                r2 = 0;
                r14 = 0;
                r11 = t13 & 0x7f;
                r3 = 0;
                if (t23 != 0) {
                    t25 = (u32)sub_404E3C(r4);
                    t27 = *G<u16>(*G<u32>(r4 + 0x18) + 0x10);
                    r2 = r5 + 0xf2d8;
                    r1 = 0;
                    r0 = t27;
                    r14 = 0;
                }
                return r0;
            }
        }
        cnd_18ea5c = r3 > (r0 + 1);
        r0 = r0 + 1;
        if (cnd_18ea5c) goto L_18e96c;
    }
    return 0;
}

// 0x18ea78: machine-generated draft
// not decompiled yet: sub_404CF8
GFUNC(0x18ea78, u32, sub_18EA78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{};
    bool cnd_18ea88{};
    r5 = r0 + 0xf1f0;
    r4 = 0;
L_18ea88:
    t1 = (u32)sub_404CF8(r5 + (r4 << 5), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    cnd_18ea88 = (s32)(r4 + 1) < (s32)7;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_18ea88) goto L_18ea88;
    return r0;
}

// 0x18eaa0: machine-generated draft
// not decompiled yet: sub_3183BC, sub_31F1A0, sub_41E678
GFUNC(0x18eaa0, u32, sub_18EAA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_31F1A0(r0 + 0xea60, 0x3f87b4, 0xc, 0xa0);
    *G<u32>(t1 + 0x780) = 0;
    *G<u16>(t1 + 0x78c) = 0;
    t2 = (u32)sub_31F1A0(t1 + 0x790, 0x40506c, 0x20, 7);
    *G<u8>(t2 + 0xe0) = 0;
    *G<u8>(t2 + 0xe1) = 1;
    *G<u8>(t2 + 0xe2) = 0;
    *G<u8>(t2 + 0xe3) = 0xff;
    *G<u8>(t2 + 0xe4) = 0;
    *G<u8>(t2 + 0xe5) = 0;
    *G<u8>(t2 + 0xe6) = 0;
    *G<u8>(t2 + 0xe7) = 0;
    *G<u32>(t2 + 0xf4) = 0;
    *G<float>(t2 + 0xf8) = 0.0f;
    t3 = (u32)sub_41E678(t2 + 0xfc);
    t4 = (u32)sub_3183BC(t2 - 0xf1f0, 0xea60, 0xff);
    return t2 - 0xf1f0;
}

// 0x18eb54: machine-generated draft
// not decompiled yet: sub_1D9408, sub_22244C, sub_224F70, sub_239EB4, sub_25B8CC, sub_25E19C, sub_2EA104, sub_2F5870, sub_2F58AC, sub_303F0C, sub_303F58, sub_304050, sub_30985C
GFUNC(0x18eb54, u32, sub_18EB54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f3{}, f16{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t20{}, t22{}, t23{}, t24{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t34{}, t36{}, t37{}, t39{}, t4{}, t6{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 4);
    r5 = r0;
    r0 = t1;
    if (t1 == 0) goto L_18ec7c;
    t3 = *G<u32>(*G<u32>(0x540948) + 0xc);
    r9 = 0x540948;
    r6 = 0;
    r0 = t3;
    if (t3 == 1) goto L_18ec9c;
    r8 = ((r0 != 2) ? 0x52a800 : r8);
    r7 = ((r0 != 2) ? 0x540a10 : r7);
    if (r0 == 2) goto L_18ec88;
L_18eb98:
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t4 = (u32)(s32)*G<s8>(r8);
    t6 = (u32)sub_30985C(*G<u32>(r7), 0x44, t4, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if (*G<u8>(r8) != 0) { *G<u8>(r8) = r6; }
    t9 = (u32)sub_1D9408(t6, *G<u8>(r8 + 1));
    *G<u8>(r8 + 1) = *G<u8>(t6 + 0x35c);
    t12 = (u32)sub_304050(*G<u32>(r7), t6, 1, 0, 0.0f, 0.0f);
    t13 = *G<u8>(r8 + 1);
    r2 = 0;
    r0 = t13;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    r4 = t6;
    if (t13 == 1) goto L_18ecb0;
    if (r0 == 2) goto L_18ecf4;
    if (r0 == 3) goto L_18ed38;
    t14 = (u32)sub_303F58(2, 0, 0, 0, 0.5f, f1, 0, 0, f2, f3);
    t15 = (u32)sub_2EA104(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_303F0C();
    *G<u8>(r8) = 1;
    r0 = 1;
    f16 = 0.5f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_18ec38:
    t17 = *G<u32>(0x530640);
    t18 = *G<u32>(t17 + 0xa3c);
    r0 = t17;
    r2 = ((t18 != 0xe55ddd6c) ? 0xd24da527 : 0xe55ddd6c);
    r1 = t18;
    if (!((t18 != 0xe55ddd6c) && (t18 != ((t18 != 0xe55ddd6c) ? 0xd24da527 : 0xe55ddd6c)))) {
        t20 = (u32)sub_2F58AC(r0 + 0x404, r1, *G<u32>(r0 + 0xa40), r3);
        r2 = 0;
        r0 = t20;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t22 = (u32)sub_2F5870(*G<u32>(r9), 4, 0);
    *G<u8>(r5 + 4) = r6;
    r0 = t22;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_18ec7c:
    return r0;
L_18ec88:
    t23 = (u32)sub_239EB4(0, 0, 0, 0, 0.0f, f1);
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_18ec38;
L_18ec9c:
    t24 = (u32)sub_22244C(0, 0, 0, 0, 0.0f, f1);
    r0 = t24;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_18ec38;
L_18ecb0:
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t26 = (u32)sub_30985C(*G<u32>(r7), 0x3f, 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t27 = (u32)sub_25B8CC(t26);
    t29 = (u32)sub_304050(*G<u32>(r7), t26, 1, 0, 0.0f, 0.0f);
    r3 = 0;
    r0 = t29;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = t26;
    goto L_18eb98;
L_18ecf4:
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t31 = (u32)sub_30985C(*G<u32>(r7), 0x42, 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t32 = (u32)sub_25E19C(t31);
    t34 = (u32)sub_304050(*G<u32>(r7), t31, 1, 0, 0.0f, 0.0f);
    r3 = 0;
    r0 = t34;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = t31;
    goto L_18eb98;
L_18ed38:
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t36 = (u32)sub_30985C(*G<u32>(r7), 0x41, 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t37 = (u32)sub_224F70(t36);
    t39 = (u32)sub_304050(*G<u32>(r7), t36, 1, 0, 0.0f, 0.0f);
    r3 = 0;
    r0 = t39;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = t36;
    goto L_18eb98;
}

// 0x18ed98: machine-generated draft
// not decompiled yet: sub_2E9F64
GFUNC(0x18ed98, u32, sub_18ED98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    t2 = (u32)sub_2E9F64(*G<u32>(0x540b78), 0, r2, r3, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    return 0;
}

// 0x18edb4: machine-generated draft
// not decompiled yet: sub_10D9F8, sub_2E9EA8, sub_2EE220, sub_2EE344, sub_2F54EC, sub_2F5530, sub_2F5A7C, sub_2FF170, sub_303084, sub_303094, sub_321AB0
GFUNC(0x18edb4, u32, sub_18EDB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t12{}, t14{}, t16{}, t18{}, t2{}, t20{}, t22{}, t23{}, t24{}, t3{}, t4{}, t6{}, t8{}, t9{};
    float t10{};
    *G<u32>(r0) = 0x4c7a88;
    t1 = (u32)sub_2EE344(r0 + 8);
    t2 = *G<u32>(0x540a10);
    t3 = (u32)sub_303094(t2, 0xa);
    if (t3 != 0) { t4 = (u32)sub_303084(0, t3, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t6 = *G<u32>(r0 + 0xa4);
    r1 = t6;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x540a10;
    r5 = t2;
    r0 = ((t3 != 0) ? t4 : ((t3 != 0) ? t2 : t3));
    if (t6 != 0) {
        t8 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t9 = xr.r1;
        t10 = xr.s1;
        *G<u32>(r4 + 0xa4) = 0;
        r0 = 0;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t10;
    }
    t12 = (u32)sub_10D9F8(*G<u32>(0x540c78), 0x56860091, 0, r3);
    t14 = (u32)sub_10D9F8(*G<u32>(0x540c78), 0x2713402f, 0, 0);
    t16 = (u32)sub_10D9F8(*G<u32>(0x540c78), 0x1d37838b, 0, 0);
    t18 = (u32)sub_2E9EA8(*G<u32>(0x540b78));
    t20 = (u32)sub_2F54EC(*G<u32>(r6));
    t22 = (u32)sub_2F5A7C(*G<u32>(0x540d30), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = (u32)sub_2F5530(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_2EE220(r4 + 8, 0, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t24 - 8, 0, 0, 0);
}

// 0x18ee9c: machine-generated draft
// not decompiled yet: sub_1DC608, sub_2F5714, sub_2F5870, sub_2F58AC, sub_30985C
GFUNC(0x18ee9c, u32, sub_18EE9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u8>(r0 + 0x28);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t2 = *G<u32>(r4 + 0xc);
        t4 = (u32)sub_30985C(*G<u32>(0x540a10), 0x3c, t2, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t5 = (u32)sub_1DC608(t4, 0, 0, 0, 0.0f, 0.0f);
        t6 = *G<u32>(0x530640);
        t7 = *G<u32>(t6 + 0xa3c);
        t9 = (u32)sub_2F58AC(t6 + 0x404, t7, *G<u32>(t6 + 0xa40), 0);
        t11 = (u32)sub_2F5870(*G<u32>(0x540948), 4, 0);
        t13 = (u32)sub_2F5714(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
        t14 = *G<u8>(r4 + 0x28);
        *G<u8>(r4 + 0x28) = t14 + 1;
        r0 = t14 + 1;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x18ef48: machine-generated draft
GFUNC(0x18ef48, u32, sub_18EF48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t4{};
    t1 = *G<u32>(r0 + 0xc);
    t4 = vcallx(t1, 2, *G<u32>(*G<u32>(t1) + 8), r2, r3, 0.0f, f1);
    return 0;
}

// 0x18ef6c: machine-generated draft
// not decompiled yet: sub_15FEC0, sub_19D174, sub_1A75FC, sub_2C2E84, sub_2E9DA8, sub_2E9E88, sub_2F4060, sub_2F4070, sub_2F4108, sub_2F4290, sub_2F5608, sub_2F5CA4, sub_2FD27C, sub_2FD2E8, sub_2FD2FC, sub_2FE4A8, sub_30454C, sub_3045C8, sub_304628, sub_304730, sub_304794, sub_305C60, sub_305C8C, sub_307C6C, sub_307DD8, sub_308EA4, sub_318A78, sub_31F940, sub_320C24, sub_321408, sub_3CC66C, sub_3CCAFC
GFUNC(0x18ef6c, u32, sub_18EF6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t106{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t34{}, t36{}, t38{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t50{}, t52{}, t54{}, t55{}, t56{}, t59{}, t6{}, t62{}, t63{}, t65{}, t68{}, t7{}, t72{}, t75{}, t76{}, t77{}, t78{}, t80{}, t82{}, t83{}, t84{}, t86{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t96{}, t97{}, t98{}, t99{};
    float t57{}, t70{}, t71{};
    bool cnd_18f014{}, cnd_18f04c{}, cnd_18f084{}, cnd_18f3ac{}, cnd_18f42c{};
    const Frame fr(168);   // 168 bytes of locals
    *G<u32>(r0) = 0x4c7ab0;
    t1 = (u32)sub_31F940(0x40, 0, 0, r3);
    *G<u32>(r0 + 4) = t1;
    *G<u16>(r0 + 8) = 0x10;
    *G<u16>(r0 + 0xa) = 0;
    *G<u8>(r0 + 0x28) = 0;
    t3 = (u32)sub_307C6C(0, 0xbacf5819);
    t4 = *G<u32>(r0 + 4);
    *G<u32>(t4 + ((u32)*G<u16>(r0 + 0xa) << 2)) = 0xbacf5819;
    t6 = *G<u16>(r0 + 0xa);
    *G<u16>(r0 + 0xa) = (u32)(u16)(t6 + 1);
    t7 = *G<u16>(r0 + 8);
    r5 = r0;
    r4 = r0 + 4;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0xbacf5819;
    r7 = 0x540c78;
    r8 = 0;
    r6 = 0xf2321592;
    r0 = (u32)(u16)(t6 + 1);
    if ((u32)(u16)(t6 + 1) < t7) {
        t9 = (u32)sub_307C6C(0, r6);
        t10 = *G<u32>(r4);
        t11 = *G<u16>(r4 + 6);
        *G<u32>(t10 + (t11 << 2)) = r6;
        t12 = *G<u16>(r4 + 6);
        *G<u16>(r4 + 6) = t12 + 1;
        r0 = t12 + 1;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t13 = *G<u16>(r4 + 4);
    cnd_18f014 = (u32)(u16)r0 >= t13;
    r1 = t13;
    r6 = 0x7bc0e50d;
    r0 = (u32)(u16)r0;
    if (!(cnd_18f014)) {
        t15 = (u32)sub_307C6C(0, r6);
        t16 = *G<u32>(r4);
        t17 = *G<u16>(r4 + 6);
        *G<u32>(t16 + (t17 << 2)) = r6;
        t18 = *G<u16>(r4 + 6);
        *G<u16>(r4 + 6) = t18 + 1;
        r0 = t18 + 1;
        r1 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t19 = *G<u16>(r4 + 4);
    cnd_18f04c = (u32)(u16)r0 >= t19;
    r1 = t19;
    r6 = 0x6f896e38;
    r0 = (u32)(u16)r0;
    if (!(cnd_18f04c)) {
        t21 = (u32)sub_307C6C(0, r6);
        t22 = *G<u32>(r4);
        t23 = *G<u16>(r4 + 6);
        *G<u32>(t22 + (t23 << 2)) = r6;
        t24 = *G<u16>(r4 + 6);
        *G<u16>(r4 + 6) = t24 + 1;
        r0 = t24 + 1;
        r1 = t23;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t25 = *G<u16>(r4 + 4);
    cnd_18f084 = (u32)(u16)r0 >= t25;
    r1 = t25;
    r6 = 0x2713402f;
    r0 = (u32)(u16)r0;
    if (!(cnd_18f084)) {
        t27 = (u32)sub_307C6C(0, r6);
        t28 = *G<u32>(r4);
        t29 = *G<u16>(r4 + 6);
        *G<u32>(t28 + (t29 << 2)) = r6;
        t30 = *G<u16>(r4 + 6);
        *G<u16>(r4 + 6) = t30 + 1;
        r0 = t30 + 1;
        r1 = t29;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t32 = (u32)sub_2F5608(*G<u32>(0x530640) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t34 = (u32)sub_2C2E84(0, 4, 0);
    t36 = (u32)sub_304628(*G<u32>(0x540d30), 0, 0, 0, 0.0f, 0.0f);
    t38 = (u32)sub_3045C8(*G<u32>(0x540d30) + 0x10, 0, 2, 0, 0.0f, 0.0f);
    t40 = (u32)sub_304794(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t42 = (u32)sub_305C8C(*G<u32>(0x540af8), 0x3c);
    t43 = *G<u32>(0x540af8);
    *G<u8>(t43 + 0xce) = 0x1e;
    *G<u8>(t43 + 0xcf) = r8;
    t44 = (u32)sub_305C60(t43, 2, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t45 = (u32)sub_308EA4(0x17, 0);
    t46 = xr.r1;
    if (t45 == 0) { *G<u32>(0x524bb0) = r8; }
    r4 = 0x530640;
    r0 = t45;
    r1 = t46;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 0.0f;
    f1 = 0.0f;
    f2 = 0.0f;
    f3 = 0.0f;
    r6 = 2;
    f16 = 0.0f;
    r11 = 0x524bb0;
    r7 = 0x540898;
    f17 = 1.0f;
    if (t45 != 0) {
        t48 = (u32)sub_3CC66C();
        r0 = t48;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t48 != 0) {
            if (r0 != 1) goto L_18f1c8;
        } else {
            t50 = (u32)sub_3CCAFC(0, 1);
            r0 = t50;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_18f1c8;
        }
        t52 = (u32)sub_3CCAFC(0, 2);
        r0 = t52;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_18f1c8:
        *G<u32>(fr + 4) = r6;
        *G<u32>(fr + 8) = r8;
        *G<u32>(fr + 0xc) = r8;
        *G<u32>(fr + 0x10) = r8;
        *G<u32>(fr + 0) = r8;
        t54 = (u32)sub_2F4290(*G<u32>(r7), 1, 0xfb501d1a, 0x65bab400, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(r5 + 0x10) = t54;
        t55 = *G<u32>(0x53d308);
        r0 = t55;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if ((t55 & 1) == 0) {
            t56 = (u32)sub_321408(0x53d308, r1, r2, r3);
            t57 = xr.s0;
            r0 = t56;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t57;
            if (t56 != 0) {
                *G<float>(0x5b8aa0) = f16;
                *G<float>(0x5b8aa4) = f16;
                *G<float>(0x5b8aa8) = f16;
                r0 = 0x53d308;
            }
        }
        t59 = (u32)sub_307DD8(*G<u32>(r5 + 0x10), 0x5b8aa0);
        t62 = (u32)sub_2FE4A8(*G<u32>(r5 + 0x10), 0x59, 0, 0, f17, f16, 0, 0, 0.0f, f3);
        t63 = *G<u32>(r5 + 0x10);
        *G<u32>(r11) = t63;
        r1 = 0;
        r0 = t63;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r8;
    *G<u32>(fr + 0xc) = r8;
    *G<u32>(fr + 0x10) = r8;
    *G<u32>(fr + 0) = r8;
    t65 = (u32)sub_2F4290(*G<u32>(r7), 1, r9, 0x2bf7a400, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r5 + 0x14) = t65;
    t68 = vcallx(t65, 3, 1, *G<u32>(*G<u32>(t65) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    t71 = xr.s3;
    t70 = xr.s2;
    t72 = (u32)sub_318A78(*G<u32>(r5 + 0x14), 0, 0, 0, f17, f16, 0, 0, t70, t71);
    t75 = (u32)sub_320C24(0x14, 0, 0, 0);
    t76 = xr.r1;
    r0 = t75;
    r3 = 0;
    r2 = 0;
    r1 = t76;
    r14 = 0;
    if (t75 != 0) {
        t77 = (u32)sub_2F4108(r0, 0x49f8b8, 1, r3);
        r1 = 0;
        r2 = 0;
        r0 = t77;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x20) = r0;
    t78 = (u32)sub_2F4070(r0, 0, 1, r3, f16, f1, 0, 0, f2, f3);
    t80 = (u32)sub_2F4060(*G<u32>(0x540ce8), 0);
    t82 = (u32)sub_1A75FC(t80, *G<u32>(r5 + 0x20), 0, 0, f16);
    t83 = (u32)sub_15FEC0(0, 0);
    t84 = (u32)sub_30454C(0x13);
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 8) = r8;
    t86 = (u32)sub_304730(*G<u32>(r7), 0, 0xb7454800, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r5 + 0x18) = t86;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 8) = r8;
    t88 = (u32)sub_304730(*G<u32>(r7), 0, 0x37909400, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r5 + 0x1c) = t88;
    *G<u32>(r5 + 0x24) = r8;
    r2 = 0;
    r1 = 0;
    r0 = t88;
    r3 = 0;
    r14 = 0;
    r4 = 0;
L_18f368:
    t89 = (u32)sub_2FD2FC(fr + 0xc);
    t90 = (u32)sub_2FD2E8(t89 + 0x28);
    t91 = (u32)sub_2FD27C(t90 - 0x34, r4, 0, 0, f0, f1, 0, 0, f2, f3);
    t92 = (u32)sub_2E9E88(fr + 0);
    t93 = xr.r1;
    r0 = t92;
    r1 = t93;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t92 != 0) {
        t94 = *G<u32>(r5 + 0x24);
        *G<u32>(r5 + 0x24) = t94 + 1;
        r0 = t94 + 1;
    }
    cnd_18f3ac = (s32)(r4 + 1) < (s32)0xc8;
    r4 = r4 + 1;
    if (cnd_18f3ac) goto L_18f368;
    t96 = (u32)sub_2F5CA4(*G<u32>(0x4ec3a8), 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t97 = (u32)sub_320C24(0x18, 0, 0, 0);
    t98 = xr.r1;
    if (t97 != 0) { t99 = (u32)sub_2E9DA8(t97, ((t97 != 0) ? 0xc8 : t98), 0, 0); }
    *G<u32>(r5 + 0xc) = ((t97 != 0) ? t99 : t97);
    r0 = ((t97 != 0) ? t99 : t97);
    r1 = ((t97 != 0) ? 0xc8 : t98);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
L_18f3e4:
    t100 = (u32)sub_2FD2FC(fr + 0xc);
    t101 = (u32)sub_2FD2E8(t100 + 0x28);
    t102 = (u32)sub_2FD27C(t101 - 0x34, r4, 0, 0, f0, f1, 0, 0, f2, f3);
    t103 = (u32)sub_2E9E88(fr + 0);
    t104 = xr.r1;
    r0 = t103;
    r1 = t104;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t103 != 0) {
        t106 = (u32)sub_19D174(*G<u32>(r5 + 0xc), r4, r4);
        r2 = 0;
        r0 = t106;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_18f42c = (s32)(r4 + 1) < (s32)0xc8;
    r4 = r4 + 1;
    if (cnd_18f42c) goto L_18f3e4;
    return r5;
}

// 0x18f4ac: machine-generated draft
// not decompiled yet: sub_10D9F8, sub_2C2DD0, sub_2F4034, sub_2F4060, sub_2F53CC, sub_2F54EC, sub_2F5530, sub_2F5B28, sub_3033E0, sub_305C8C, sub_320D48, sub_321AB0, sub_322B4C
GFUNC(0x18f4ac, u32, sub_18F4AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{};
    u32 t10{}, t11{}, t13{}, t15{}, t16{}, t18{}, t2{}, t20{}, t22{}, t23{}, t25{}, t27{}, t28{}, t3{}, t30{}, t6{}, t8{};
    float t31{}, t32{}, t33{};
    bool cnd_18f584{};
    *G<u32>(r0) = 0x4c7ab0;
    *G<u32>(0x524bb0) = 0;
    t2 = (u32)sub_305C8C(*G<u32>(0x540af8), 0x1e);
    t3 = *G<u32>(r0 + 0xc);
    r1 = 0;
    r4 = r0;
    r2 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        t6 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t33 = xr.s2;
        t32 = xr.s1;
        t31 = xr.s0;
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t31;
        f1 = t32;
        f2 = t33;
    }
    t8 = (u32)sub_3033E0(*G<u32>(0x540d30));
    t10 = (u32)sub_2F4060(*G<u32>(0x540ce8), 0);
    t11 = (u32)sub_2F4034(t10, 0, 0, 0, f0, f1, 0, 0, f2);
    t13 = (u32)sub_2C2DD0(*G<u32>(0x530640) + 0xba8);
    t15 = (u32)sub_2F53CC(*G<u32>(0x530640) + 0xb28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_2F5530(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_2F54EC(*G<u32>(0x540a10));
    t20 = (u32)sub_320D48(*G<u32>(0x540898), 0, 0, 0, 0.0f, 0.0f);
    t22 = (u32)sub_2F5B28(*G<u32>(0x4ec3a8), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = *G<u16>(r4 + 0xa);
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r4 + 4;
    r6 = (((s32)t23 > (s32)0) ? 0x540c78 : r6);
    r4 = 0;
    if ((s32)t23 > (s32)0) {
    L_18f584:
        t25 = *G<u32>(*G<u32>(r5) + (r4 << 2));
        t27 = (u32)sub_10D9F8(*G<u32>(r6), t25, 0, r3);
        t28 = *G<u16>(r5 + 6);
        cnd_18f584 = (s32)t28 > (s32)(r4 + 1);
        r0 = t28;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_18f584) goto L_18f584;
    }
    t30 = (u32)sub_322B4C(*G<u32>(r5), 0, 0, r3);
    return sub_321AB0(r5 - 4, 0, 0, 0);
}

// 0x18f5e0: machine-generated draft
// not decompiled yet: sub_2F1B04, sub_2F1B9C, sub_2FE658, sub_307DD8
GFUNC(0x18f5e0, u32, sub_18F5E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t22{}, t25{}, t3{}, t4{}, t7{};
    const Frame fr(64, 32);   // 32 bytes of locals, 8 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    *G<u32>(fr + 40) = a6;
    *G<u32>(fr + 44) = a7;
    *G<u32>(fr + 48) = a8;
    *G<u32>(fr + 52) = a9;
    *G<u32>(fr + 56) = a10;
    *G<u32>(fr + 60) = a11;
    t1 = *G<u32>(fr + 0x24);
    t2 = *G<u32>(fr + 0x28);
    t3 = *G<u8>(r0 + 3);
    t4 = *G<u32>(fr + 0x20);
    *G<u8>(r0) = r1;
    *G<u8>(r0 + 1) = r2;
    *G<u8>(r0 + 2) = r3;
    r12 = t3;
    r4 = r0;
    r5 = t2;
    r6 = t4;
    r0 = t1;
    if (t3 != t1) {
        *G<u8>(r4 + 3) = r0;
        *G<float>(fr + 8) = (float)(r0 >> 3) * 0.125f;
        *G<float>(fr + 0xc) = (float)(s32)(0 - (r0 & 7)) * 0.125f;
        t7 = (u32)sub_2F1B04(*G<u32>(*G<u32>(r4 + 0xc) + 0x10), 0, fr + 8, 0);
        t10 = (u32)sub_2F1B04(*G<u32>(*G<u32>(r4 + 0xc) + 0x10), 0, fr + 8, 1);
        r1 = 0;
        r0 = t10;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    t11 = *G<u8>(r4 + 4);
    r0 = t11;
    if (t11 == 0) {
        t13 = (u32)sub_307DD8(*G<u32>(r4 + 0xc), r6);
        t14 = xr.r1;
        t15 = *G<u8>(r4 + 3);
        r0 = t15;
        r1 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = 1.0f;
        if (t15 == 0x3f) {
            t16 = *G<u8>(r4 + 0x10);
            r0 = t16;
            f2 = 0.003921568859368563f;
            f0 = 0.5f + (float)t16 * 0.003921568859368563f;
            f1 = (float)t16;
        }
        t18 = (u32)sub_2FE658(*G<u32>(r4 + 0xc), 0, 0, 0, f0);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t19 = *G<u32>(r4 + 0xc);
    t22 = vcall(t19, 3, 1, *G<u32>(*G<u32>(t19) + 0xc), r3);
    *G<u8>(fr + 0) = r5;
    *G<u8>(fr + 1) = r5;
    *G<u8>(fr + 2) = r5;
    *G<u8>(fr + 3) = 0xff;
    t25 = (u32)sub_2F1B9C(*G<u32>(*G<u32>(r4 + 0xc) + 0x10), 0, fr + 0, 0xffffffff);
    return t25;
}

// 0x18f714: machine-generated draft
GFUNC(0x18f714, u32, sub_18F714, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 2) = 0xff;
    *G<u8>(r0 + 3) = 0xff;
    *G<u8>(r0 + 4) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0x10) = 0;
    return r0;
}

// 0x18f734: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_308710, sub_309284, sub_321AB0
GFUNC(0x18f734, u32, sub_18F734, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{}, t5{};
    *G<u32>(r0) = 0x4c7ad8;
    t1 = (u32)sub_308710(r0 + 0xd8, 0, 0, 0, f0);
    t2 = (u32)sub_30804C(r0 + 0xd8, 0, 0, r3, 0.0f, f1, 0, 0, f2, f3);
    t4 = (u32)sub_2EE220(t2 - 0x9c, 0, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_309284(t4 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t5 - 0x24, 0, 0, 0);
}

// 0x18f774: machine-generated draft
// not decompiled yet: sub_2FF170
GFUNC(0x18f774, u32, sub_18F774, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t6{}, t7{};
    float t8{};
    bool cnd_18f7d8{};
    t1 = *G<u16>(r0 + 4);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u16>(r5 + 6);
        r0 = t2;
        r4 = 0;
        r7 = ((t2 > 0) ? 0x540898 : r7);
        r6 = ((t2 > 0) ? 0 : r6);
        if (t2 > 0) {
        L_18f7a0:
            t3 = *G<u32>(r5);
            t4 = *G<u32>(t3 + (r4 << 2));
            r0 = t3;
            r1 = t4;
            if (t4 != 0) {
                t6 = (u32)sub_2FF170(*G<u32>(r7), r1, r2, r3, f0, f1, 0, 0, f2, f3);
                t7 = xr.r1;
                t8 = xr.s1;
                *G<u32>(*G<u32>(r5) + (r4 << 2)) = r6;
                t10 = *G<u16>(r5 + 4);
                *G<u16>(r5 + 4) = ((t10 - 1) << 0x10) >> 0x10;
                r0 = ((t10 - 1) << 0x10) >> 0x10;
                r1 = t7;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f1 = t8;
                if ((((t10 - 1) << 0x10) >> 0x10) == 0) goto L_18f7ec;
            }
            t11 = *G<u16>(r5 + 6);
            cnd_18f7d8 = t11 > (u32)(u16)(r4 + 1);
            r0 = t11;
            r1 = r4 + 1;
            r4 = (u32)(u16)(r4 + 1);
            if (cnd_18f7d8) goto L_18f7a0;
        }
    }
L_18f7ec:
    return r0;
}

// 0x18f7f4: machine-generated draft
// not decompiled yet: sub_304730, sub_318A78
GFUNC(0x18f7f4, u32, sub_18F7F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    float t9{};
    const Frame fr(64, 32);   // 32 bytes of locals, 8 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    *G<u32>(fr + 40) = a6;
    *G<u32>(fr + 44) = a7;
    *G<u32>(fr + 48) = a8;
    *G<u32>(fr + 52) = a9;
    *G<u32>(fr + 56) = a10;
    *G<u32>(fr + 60) = a11;
    t1 = *G<u32>(fr + 0x2c);
    t2 = *G<u32>(fr + 0x24);
    t3 = *G<u32>(fr + 0x28);
    t4 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 8) = t1;
    *G<u32>(fr + 4) = t2;
    *G<u32>(fr + 0) = t4;
    t6 = (u32)sub_304730(*G<u32>(0x540898), r1, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r4 = r0;
    r14 = 0;
    r5 = t6;
    r6 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t6;
    if (t3 != 0) {
        t7 = (u32)sub_318A78(r0, 0, 0, r3, 1.0f, 0.0f, 0, 0, f2, f3);
        t8 = xr.r1;
        t9 = xr.s1;
        r2 = 0;
        f1 = t9;
        r1 = t8;
        r0 = t7;
        r3 = 0;
        r14 = 0;
    }
    t10 = *G<u32>(r4);
    *G<u32>(t10 + ((u32)*G<u16>(r4 + 4) << 2)) = r5;
    *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
    return r5;
}

// 0x18f878: machine-generated draft
// not decompiled yet: sub_31F33C, sub_31F940
GFUNC(0x18f878, u32, sub_18F878, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{};
    *G<u32>(r0) = 0;
    *G<u16>(r0 + 6) = r1;
    *G<u16>(r0 + 4) = 0;
    r4 = r0;
    r5 = ((r1 != 0) ? r1 : r5);
    r0 = 0;
    if (r1 != 0) {
        t1 = (u32)sub_31F940(r5 << 2, 0, 0, r3);
        *G<u32>(r4) = t1;
        *G<u16>(r4 + 6) = r5;
        t2 = (u32)sub_31F33C(t1, r5 << 2);
        r6 = r5 << 2;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x18f8c0: machine-generated draft
// not decompiled yet: sub_322B4C
GFUNC(0x18f8c0, u32, sub_18F8C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    if (t1 != 0) { t2 = (u32)sub_322B4C(t1, 0, 0, r3); }
    return r0;
}

// 0x18f8dc: machine-generated draft
// not decompiled yet: sub_2E9B80, sub_2E9C8C, sub_311204, sub_320C24
GFUNC(0x18f8dc, u32, sub_18F8DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r6 = r2;
    r7 = r3;
    r8 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u16>(r8);
        r0 = t2;
        r5 = 0;
        if ((t2 & 4) != 0) {
            t3 = (u32)sub_320C24(0x80, 0, 0, r3);
            t4 = xr.r1;
            if (t3 != 0) { t5 = (u32)sub_2E9C8C(t3, ((t3 != 0) ? r8 : t4)); }
            t6 = *G<u8>(((t3 != 0) ? t5 : t3) + 9);
            r0 = ((t3 != 0) ? t5 : t3);
            r1 = r7 & 0xff;
            r2 = t6;
            r3 = r6 & 0xff;
            r14 = 0;
            r5 = ((t3 != 0) ? t5 : t3);
            if (t6 < 9) {
                *G<u8>((r0 + ((r2 + (r2 << 1)) << 2)) + 0x14) = r3;
                t7 = *G<u8>(r0 + 9);
                *G<u8>((r0 + ((t7 + (t7 << 1)) << 2)) + 0x15) = r1;
                t8 = *G<u8>(r0 + 9);
                *G<u8>(r5 + 9) = t8 + 1;
                r2 = r0 + ((t7 + (t7 << 1)) << 2);
                r1 = t8 + 1;
            }
            t9 = *G<u16>(r4 + 4);
            t10 = *G<u32>(r4);
            t11 = (((t9 * r6) + r7) + (((t9 * r6) + r7) << 3)) + ((((t9 * r6) + r7) + (((t9 * r6) + r7) << 3)) << 1);
            t12 = *G<u32>((t10 + (t11 << 2)) + 8);
            if (t12 == 0) { *G<u32>((t10 + (t11 << 2)) + 8) = r5; }
            r1 = t11;
            r0 = t10;
            r6 = t10 + (t11 << 2);
            r4 = t12;
            if (t12 != 0) {
            L_18f988:
                t13 = (u32)sub_311204(r4, r6);
                r1 = r6;
                r0 = t13;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = ((t13 != 0) ? t13 : r4);
                if (t13 != 0) goto L_18f988;
                t14 = (u32)sub_2E9B80(r4, r5, r6);
                t15 = xr.r1;
                r2 = 0;
                r1 = t15;
                r0 = t14;
                r3 = 0;
                r14 = 0;
            }
        }
        r0 = r5;
    }
    return r0;
}

// 0x18f9b8: machine-generated draft
// not decompiled yet: sub_176468, sub_176AD8, sub_176B28, sub_176B80, sub_2E9904, sub_41D2B4
GFUNC(0x18f9b8, u32, sub_18F9B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 sv_18f9b8_r0{}, t1{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t25{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_18fa44{};
    u32 fl_18facca{}, fl_18faccb{};
    const Frame fr(24);   // 24 bytes of locals
    if (r0 != 0) return r2;
    r3 = r0;
    sv_18f9b8_r0 = r2;
    r2 = r1;
    r1 = r0;
    r0 = sv_18f9b8_r0;
    t1 = *G<u8>(r0 + 0x30);
    if (t1 == 0) { t2 = *G<u8>(r0 + 0x31); }
    if ((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) { t3 = *G<u8>(r0 + 0x32); }
    t4 = (((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) ? t3 : ((t1 == 0) ? t2 : t1));
    r4 = r0;
    r5 = r1;
    r0 = t4;
    if (!(((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) && (t4 == 0))) {
        t5 = *G<u32>(r4 + 0x28);
        if (t5 != 0) { t6 = *G<u32>(r4); }
        r0 = ((t5 != 0) ? t6 : t5);
        if (!((t5 == 0) || (((t5 != 0) ? t6 : t5) == 0))) {
            *G<u8>(fr + 0) = 0xff;
            *G<u8>(fr + 1) = 0xff;
            *G<u8>(fr + 2) = 0xff;
            *G<u8>(fr + 3) = 0x80;
            t7 = *G<u8>(r2 + 0x350);
            r1 = t7;
            r12 = 0x80;
            r0 = ((t7 == 1) ? (r2 + 0x290) : r0);
            if (t7 != 1) {
                r0 = ((r1 == 2) ? (r2 + 0x2c0) : ((r1 != 2) ? (r2 + 0x80) : r0));
            }
            cnd_18fa44 = r1 == 1;
            r1 = ((r1 == 1) ? (r2 + 0x110) : r1);
            if (!(cnd_18fa44)) {
                r1 = ((r1 == 2) ? (r2 + 0x150) : ((r1 != 2) ? (r2 + 0x40) : r1));
            }
            t9 = (u32)sub_176B80(*G<u32>(r4 + 0x28), r1, r0, fr + 0);
            t11 = *G<u8>(*G<u32>(0x540af8) + 0xd0);
            r2 = 0;
            r3 = 0;
            r0 = t11;
            r1 = 0;
            r14 = 0;
            r6 = 0x540af8;
            if (t11 != 1) {
                t13 = (u32)sub_176AD8(*G<u32>(r4 + 0x28), 0, r2, 0, f0);
                t14 = *G<u8>(r4 + 0x30);
                r0 = t14;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t14 != 0) {
                    t15 = (u32)sub_2E9904(r4, 1, 0, 0);
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r0 = t15;
                    r14 = 0;
                }
                t16 = *G<u8>(r4 + 0x31);
                r0 = t16;
                if (t16 != 0) {
                    t17 = (u32)sub_2E9904(r4, 0, 1, 0);
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r0 = t17;
                    r14 = 0;
                }
                t18 = *G<u8>(r4 + 0x32);
                fl_18facca = t18;
                fl_18faccb = 0;
                r0 = t18;
                if (t18 != 0) {
                    t19 = (u32)sub_2E9904(r4, 0, 0, 1);
                    r2 = 0;
                    r3 = 0;
                    r1 = 0;
                    r0 = t19;
                    r14 = 0;
                }
                t21 = (u32)sub_176468(*G<u32>(r4 + 0x28));
                r0 = t21;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t23 = (u32)sub_41D2B4(*G<u32>(r6), r5);
            t25 = (u32)sub_176B28(*G<u32>(r4 + 0x28), t23);
            r0 = t25;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
        }
    }
    return r0;
}

// 0x18fb18: machine-generated draft
GFUNC(0x18fb18, u32, sub_18FB18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t5{}, t8{};
    t1 = *G<u32>(r1);
    r12 = t1;
    if (t1 == 0) goto L_18fb54;
    t2 = *G<u16>(r1 + 4);
    t3 = (((t2 * r2) + r3) + (((t2 * r2) + r3) << 3)) + ((((t2 * r2) + r3) + (((t2 * r2) + r3) << 3)) << 1);
    *G<u32>(r0) = *G<u32>((r12 + (t3 << 2)) + 0x24);
    t5 = *G<u32>((r12 + (t3 << 2)) + 0x28);
    *G<u32>(r0 + 4) = t5;
    r1 = *G<u32>((r12 + (t3 << 2)) + 0x2c);
    r2 = t5;
L_18fb4c:
    *G<u32>(r0 + 8) = r1;
    return r0;
L_18fb54:
    *G<u32>(r0) = *G<u32>(0x5b8c38);
    t8 = *G<u32>(0x5b8c3c);
    *G<u32>(r0 + 4) = t8;
    r1 = *G<u32>(0x5b8c40);
    r2 = t8;
    goto L_18fb4c;
}

// 0x18fb74: machine-generated draft
// not decompiled yet: sub_176F70, sub_2F3178, sub_31C880, sub_31CC80, sub_31F1A0, sub_31F940, sub_320C24, sub_321408
GFUNC(0x18fb74, u32, sub_18FB74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t10{}, t22{}, t23{}, t26{}, t29{}, t35{}, t36{}, t38{}, t39{}, t40{}, t42{}, t43{}, t44{}, t47{}, t50{}, t51{}, t53{}, t54{}, t55{}, t6{}, t7{}, t9{};
    float t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t24{}, t25{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t37{}, t4{}, t5{};
    bool cnd_18fde0{}, cnd_18fe08{};
    const Frame fr(96);   // 96 bytes of locals
    *G<u32>(fr + 44) = r0;
    *G<u32>(fr + 48) = r1;
    *G<u32>(fr + 52) = r2;
    *G<u32>(fr + 56) = r3;
    *G<float>(fr + 36) = f0;
    *G<float>(fr + 40) = f1;
    t1 = *G<float>(r3 + 0x14);
    t2 = *G<float>(r3 + 8);
    t3 = *G<float>(r3 + 0xc);
    t4 = *G<float>(r3);
    t5 = *G<float>(fr + 0x30);
    t6 = *G<u32>(fr + 0x30);
    t7 = ((r2 * t6) + ((r2 * t6) << 3)) + (((r2 * t6) + ((r2 * t6) << 3)) << 1);
    t9 = (u32)sub_31F940(8 + (t7 << 2), 0, 0, r3);
    r1 = 0;
    r6 = r3;
    r8 = r2;
    r9 = r0;
    f19 = f0;
    r4 = r2 * t6;
    f16 = (t1 - t2) / (float)r2;
    f17 = (t3 - t4) / (float)f2u(t5);
    r14 = 0;
    r0 = t9;
    r2 = 0;
    r3 = 0;
    if (t9 != 0) {
        *G<u32>(r0) = 0x6c;
        *G<u32>(r0 + 4) = r4;
        t10 = (u32)sub_31F1A0(r0 + 8, 0x176320, 0x6c, r4);
        r0 = t10;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r9) = r0;
    *G<u16>(r9 + 4) = r8;
    *G<u16>(r9 + 6) = *G<u32>(fr + 0x30);
    t12 = *G<float>(r6 + 0x14);
    t13 = *G<float>(r6 + 8);
    t14 = *G<float>(fr + 0x30);
    *G<float>(r9 + 8) = (t12 - t13) / (float)r8;
    t15 = *G<float>(r6 + 0xc);
    t16 = *G<float>(r6);
    *G<float>(r9 + 0xc) = (t15 - t16) / (float)f2u(t14);
    *G<u32>(r9 + 0x10) = *G<u32>(r6);
    *G<u32>(r9 + 0x14) = *G<u32>(r6 + 4);
    *G<u32>(r9 + 0x18) = *G<u32>(r6 + 8);
    *G<u32>(r9 + 0x1c) = *G<u32>(r6 + 0xc);
    *G<u32>(r9 + 0x20) = *G<u32>(r6 + 0x10);
    t22 = *G<u32>(r6 + 0x14);
    *G<u32>(r9 + 0x24) = t22;
    t23 = *G<u32>(fr + 0x30);
    r0 = t23;
    f1 = t15 - t16;
    r7 = 0;
    f2 = (t15 - t16) / (float)f2u(t14);
    f3 = (t12 - t13) / (float)r8;
    f0 = (float)f2u(t14);
    r1 = t22;
    if ((s32)t23 > (s32)0) {
        r11 = 0x3727c5ac;
        f21 = 1.0f;
        f22 = 0.5f;
        f20 = 0.0f;
        f0 = 1.0f - f19;
        f18 = fabsf((1.0f - f19));
    L_18fcac:
        r5 = 0;
        r10 = (((s32)r8 > (s32)0) ? (r7 + 1) : r10);
        if ((s32)r8 > (s32)0) {
        L_18fcbc:
            t24 = *G<float>(r6);
            t25 = *G<float>(r6 + 8);
            t26 = *G<u32>(r9);
            t27 = *G<float>(r6 + 4);
            t28 = *G<float>(r6 + 0x10);
            t29 = (((r8 * r7) + r5) + (((r8 * r7) + r5) << 3)) + ((((r8 * r7) + r5) + (((r8 * r7) + r5) << 3)) << 1);
            *G<float>((t26 + (t29 << 2)) + 0xc) = t24 + f17 * (float)(s32)r7;
            *G<float>((t26 + (t29 << 2)) + 0x10) = t27;
            *G<float>((t26 + (t29 << 2)) + 0x14) = t25 + f16 * (float)(s32)r5;
            *G<float>((t26 + (t29 << 2)) + 0x18) = t24 + f17 * (float)(s32)r10;
            *G<float>((t26 + (t29 << 2)) + 0x1c) = t28;
            *G<float>((t26 + (t29 << 2)) + 0x20) = t25 + f16 * (float)(s32)(r5 + 1);
            t30 = *G<float>((t26 + (t29 << 2)) + 0x18);
            *G<float>((t26 + (t29 << 2)) + 0x24) = (t30 + *G<float>((t26 + (t29 << 2)) + 0xc)) * f22;
            *G<float>((t26 + (t29 << 2)) + 0x28) = f20;
            t32 = *G<float>((t26 + (t29 << 2)) + 0x20);
            t33 = *G<float>((t26 + (t29 << 2)) + 0x14);
            *G<float>((t26 + (t29 << 2)) + 0x2c) = (t32 + t33) * f22;
            t34 = (((s32)f2u(f18) <= (s32)r11) ? f21 : (((s32)f2u(f18) > (s32)r11) ? f19 : ((t32 + t33) * f22)));
            *G<float>((t26 + (t29 << 2)) + 0x30) = f20;
            *G<float>((t26 + (t29 << 2)) + 0x34) = t34;
            t35 = *G<u32>(0x5b1e6c);
            f0 = t34;
            f3 = t24 + f17 * (float)(s32)r7;
            f1 = t33;
            r0 = t35;
            f4 = t28;
            r1 = (r8 * r7) + r5;
            f2 = t25 + f16 * (float)(s32)r5;
            f7 = (float)(s32)r10;
            f8 = (float)(s32)r5;
            f6 = (float)(s32)(r5 + 1);
            r2 = t26;
            f5 = t27;
            r4 = t26 + (t29 << 2);
            if ((t35 & 1) == 0) {
                t36 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
                t37 = xr.s0;
                r0 = t36;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t37;
                if (t36 != 0) {
                    *G<float>(0x60ae8c) = f21;
                    *G<float>(0x60ae90) = f20;
                    *G<float>(0x60ae94) = f20;
                    *G<float>(0x60ae98) = f20;
                    *G<float>(0x60ae9c) = f20;
                    *G<float>(0x60aea0) = f21;
                    *G<float>(0x60aea4) = f20;
                    *G<float>(0x60aea8) = f20;
                    *G<float>(0x60aeac) = f20;
                    *G<float>(0x60aeb0) = f20;
                    *G<float>(0x60aeb4) = f21;
                    *G<float>(0x60aeb8) = f20;
                    f1 = f21;
                    r0 = 0x5b1e6c;
                    f0 = f20;
                    r1 = 0x60aeb0;
                }
            }
            t38 = (u32)sub_31C880(r4 + 0x38, 0x60ae8c);
            t39 = (u32)sub_2F3178(r4 + 0x38, r4 + 0x38, r4 + 0x24);
            cnd_18fde0 = (s32)(r5 + 1) < (s32)r8;
            r1 = r4 + 0x38;
            r0 = t39;
            r2 = r4 + 0x24;
            r14 = 0;
            r5 = r5 + 1;
            if (cnd_18fde0) goto L_18fcbc;
        }
        t40 = *G<u32>(fr + 0x30);
        cnd_18fe08 = (s32)(r7 + 1) < (s32)t40;
        r0 = t40;
        r7 = r7 + 1;
        if (cnd_18fe08) goto L_18fcac;
    }
    t42 = (u32)sub_320C24(0x20, 0, 0, r3);
    t43 = xr.r1;
    if (t42 != 0) { t44 = (u32)sub_31CC80(t42, ((t42 != 0) ? 8 : t43)); }
    *G<u32>(r9 + 0x34) = ((t42 != 0) ? t44 : t42);
    t47 = *G<u32>(*G<u32>(*G<u32>(0x540ae0)) + 0xc);
    t50 = vcall(t47, 4, ((t42 != 0) ? t44 : t42), 0, t47);
    t51 = *G<u32>(r9 + 0x34);
    *G<u32>(t51 + 0x14) = 0x18f9b8;
    *G<u32>(t51 + 0x1c) = r9;
    t53 = (u32)sub_320C24(0x7f4, 0, 0, 0);
    t54 = xr.r1;
    if (t53 != 0) { t55 = (u32)sub_176F70(t53, ((t53 != 0) ? 0x600 : t54)); }
    *G<u32>(r9 + 0x28) = ((t53 != 0) ? t55 : t53);
    return ((t53 != 0) ? t55 : t53);
}

// 0x18fec0: machine-generated draft
GFUNC(0x18fec0, u32, sub_18FEC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0);
    if (t1 == 0) return ((t1 == 0) ? 0 : r0);
    r2 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    *G<u32>(r1) = *G<u32>(r2 + 0xc);
    *G<u32>(r1 + 4) = *G<u32>(r2 + 0x10);
    *G<u32>(r1 + 8) = *G<u32>(r2 + 0x14);
    t5 = *G<u16>(r0 + 6);
    t6 = *G<u16>(r0 + 4);
    t7 = *G<u32>(r0);
    *G<u32>(r1 + 0xc) = *G<u32>((((t5 * t6) * 0x6c) - 0x54) + t7);
    *G<u32>(r1 + 0x10) = *G<u32>(((((t5 * t6) * 0x6c) - 0x54) + t7) + 4);
    *G<u32>(r1 + 0x14) = *G<u32>(((((t5 * t6) * 0x6c) - 0x54) + t7) + 8);
    t11 = *G<u16>(r0 + 6);
    t12 = *G<u16>(r0 + 4);
    r12 = t11 >> 1;
    r3 = 1;
    r6 = 0;
    r2 = t12;
    r5 = t6;
    r4 = t12 >> 1;
    goto L_18ff90;
L_18ff3c:
    t13 = *G<u16>(r0 + 4);
    t14 = *G<u32>(r0);
    t15 = (((t13 * r6) + r5) + (((t13 * r6) + r5) << 3)) + ((((t13 * r6) + r5) + (((t13 * r6) + r5) << 3)) << 1);
    t16 = *G<u32>(t14 + (t15 << 2));
    if (t16 == 0) { t17 = *G<u32>((t14 + (t15 << 2)) + 4); }
    if ((t16 == 0) && (((t16 == 0) ? t17 : t16) == 0)) { t18 = *G<u32>((t14 + (t15 << 2)) + 8); }
    t19 = (((t16 == 0) && (((t16 == 0) ? t17 : t16) == 0)) ? t18 : ((t16 == 0) ? t17 : t16));
    r7 = t19;
    r2 = t14 + (t15 << 2);
    if (!(((t16 == 0) && (((t16 == 0) ? t17 : t16) == 0)) && (t19 == 0))) {
        t20 = *G<u32>(r2 + 0xc);
        *G<u32>(r1) = t20;
        r2 = t20;
        r3 = 0;
    }
    r5 = r5 + 1;
L_18ff7c:
    if ((s32)r4 > (s32)r5) {
        if (r3 != 0) goto L_18ff3c;
    }
    r6 = r6 + 1;
L_18ff90:
    if ((s32)r6 < (s32)r12) {
        r5 = ((r3 != 0) ? 0 : r5);
        if (r3 != 0) goto L_18ff7c;
    }
    t21 = *G<u16>(r0 + 6);
    r2 = t21;
    r3 = 1;
    r6 = t21 - 1;
    goto L_19000c;
L_18ffb4:
    t22 = *G<u16>(r0 + 4);
    t23 = *G<u32>(r0);
    t24 = (((t22 * r6) + r5) + (((t22 * r6) + r5) << 3)) + ((((t22 * r6) + r5) + (((t22 * r6) + r5) << 3)) << 1);
    t25 = *G<u32>(t23 + (t24 << 2));
    if (t25 == 0) { t26 = *G<u32>((t23 + (t24 << 2)) + 4); }
    if ((t25 == 0) && (((t25 == 0) ? t26 : t25) == 0)) { t27 = *G<u32>((t23 + (t24 << 2)) + 8); }
    t28 = (((t25 == 0) && (((t25 == 0) ? t26 : t25) == 0)) ? t27 : ((t25 == 0) ? t26 : t25));
    r2 = t23 + (t24 << 2);
    r7 = t28;
    if (!(((t25 == 0) && (((t25 == 0) ? t26 : t25) == 0)) && (t28 == 0))) {
        t29 = *G<u32>(r2 + 0x18);
        *G<u32>(r1 + 0xc) = t29;
        r2 = t29;
        r3 = 0;
    }
    r5 = r5 + 1;
L_18fff8:
    if ((s32)r4 > (s32)r5) {
        if (r3 != 0) goto L_18ffb4;
    }
    r6 = r6 - 1;
L_19000c:
    if ((s32)r12 <= (s32)r6) {
        r5 = ((r3 != 0) ? 0 : r5);
        if (r3 != 0) goto L_18fff8;
    }
    r3 = 1;
    r6 = 0;
    goto L_190084;
L_19002c:
    t30 = *G<u16>(r0 + 4);
    t31 = *G<u32>(r0);
    t32 = (((t30 * r5) + r6) + (((t30 * r5) + r6) << 3)) + ((((t30 * r5) + r6) + (((t30 * r5) + r6) << 3)) << 1);
    t33 = *G<u32>(t31 + (t32 << 2));
    if (t33 == 0) { t34 = *G<u32>((t31 + (t32 << 2)) + 4); }
    if ((t33 == 0) && (((t33 == 0) ? t34 : t33) == 0)) { t35 = *G<u32>((t31 + (t32 << 2)) + 8); }
    t36 = (((t33 == 0) && (((t33 == 0) ? t34 : t33) == 0)) ? t35 : ((t33 == 0) ? t34 : t33));
    r2 = t31 + (t32 << 2);
    r7 = t36;
    if (!(((t33 == 0) && (((t33 == 0) ? t34 : t33) == 0)) && (t36 == 0))) {
        t37 = *G<u32>(r2 + 0x14);
        *G<u32>(r1 + 8) = t37;
        r2 = t37;
        r3 = 0;
    }
    r5 = r5 + 1;
L_190070:
    if ((s32)r12 > (s32)r5) {
        if (r3 != 0) goto L_19002c;
    }
    r6 = r6 + 1;
L_190084:
    if ((s32)r6 < (s32)r4) {
        r5 = ((r3 != 0) ? 0 : r5);
        if (r3 != 0) goto L_190070;
    }
    t38 = *G<u16>(r0 + 4);
    r2 = t38;
    r3 = 1;
    r6 = t38 - 1;
    goto L_1900fc;
L_1900a8:
    t39 = *G<u16>(r0 + 4);
    t40 = *G<u32>(r0);
    t41 = (((t39 * r5) + r6) + (((t39 * r5) + r6) << 3)) + ((((t39 * r5) + r6) + (((t39 * r5) + r6) << 3)) << 1);
    t42 = *G<u32>(t40 + (t41 << 2));
    if (t42 == 0) { t43 = *G<u32>((t40 + (t41 << 2)) + 4); }
    if ((t42 == 0) && (((t42 == 0) ? t43 : t42) == 0)) { t44 = *G<u32>((t40 + (t41 << 2)) + 8); }
    t45 = (((t42 == 0) && (((t42 == 0) ? t43 : t42) == 0)) ? t44 : ((t42 == 0) ? t43 : t42));
    r7 = t45;
    r2 = t40 + (t41 << 2);
    if (!(((t42 == 0) && (((t42 == 0) ? t43 : t42) == 0)) && (t45 == 0))) {
        t46 = *G<u32>(r2 + 0x20);
        *G<u32>(r1 + 0x14) = t46;
        r2 = t46;
        r3 = 0;
    }
    r5 = r5 + 1;
L_1900e8:
    if ((s32)r12 > (s32)r5) {
        if (r3 != 0) goto L_1900a8;
    }
    r6 = r6 - 1;
L_1900fc:
    if ((s32)r4 <= (s32)r6) {
        r5 = ((r3 != 0) ? 0 : r5);
        if (r3 != 0) goto L_1900e8;
    }
    return 1;
}

// 0x19011c: machine-generated draft
GFUNC(0x19011c, u32, sub_19011C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0 + 4);
    t2 = *G<u32>(r0);
    t3 = (((t1 * r1) + r2) + (((t1 * r1) + r2) << 3)) + ((((t1 * r1) + r2) + (((t1 * r1) + r2) << 3)) << 1);
    *G<u32>((t2 + (t3 << 2)) + 0x68) = *G<u32>((t2 + (t3 << 2)) + 0x68) | 1;
    return t2 + (t3 << 2);
}

// 0x190144: machine-generated draft
GFUNC(0x190144, u32, sub_190144, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u16>(r0 + 4);
    t2 = *G<u32>(r0);
    t3 = (((t1 * r1) + r2) + (((t1 * r1) + r2) << 3)) + ((((t1 * r1) + r2) + (((t1 * r1) + r2) << 3)) << 1);
    t4 = *G<u16>(r0 + 4);
    t5 = *G<u32>(r0);
    t6 = (((t4 * r1) + r2) + (((t4 * r1) + r2) << 3)) + ((((t4 * r1) + r2) + (((t4 * r1) + r2) << 3)) << 1);
    t7 = *G<u32>((t5 + (t6 << 2)) + 0x68);
    t8 = ((r3 == 0) ? (((r3 != 0) ? (t7 | 2) : t7) & 0xfffffffd) : ((r3 != 0) ? (t7 | 2) : t7));
    *G<u32>((t2 + (t3 << 2)) + 0x68) = t8;
    return t8;
}

// 0x190194: machine-generated draft
GFUNC(0x190194, u32, sub_190194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x32) = 0;
    return r0;
}

// 0x1901a0: machine-generated draft
// not decompiled yet: sub_218770, sub_31F71C, sub_406458
GFUNC(0x1901a0, u32, sub_1901A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t3{}, t4{}, t5{}, t6{}, t8{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u8>(r0 + 0x31);
    r4 = r0;
    r5 = r1;
    r0 = ((t1 == 0) ? 1 : t1);
    if (t1 != 0) {
        t3 = (u32)sub_406458(*G<u32>(r4 + 0xc), 0, 0, r3);
        t4 = *G<u8>(r4 + 2);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            r1 = ((r0 == 1) ? 8 : r1);
            if (r0 == 1) goto L_1901e0;
        }
        r1 = 6;
    L_1901e0:
        t5 = *G<u8>(r4 + 1);
        r0 = t5;
        switch (t5) {
            case 0: goto L_190210;
            case 1: goto L_190218;
            case 2: goto L_190220;
            case 3: goto L_190228;
            case 4: goto L_190230;
            case 5: goto L_190238;
            case 6: goto L_190248;
            case 7: goto L_190240;
        }
        goto L_190248;
    L_190210:
        r3 = 0;
        goto L_19024c;
    L_190218:
        r3 = 1;
        goto L_19024c;
    L_190220:
        r3 = 2;
        goto L_19024c;
    L_190228:
        r3 = 3;
        goto L_19024c;
    L_190230:
        r3 = 4;
        goto L_19024c;
    L_190238:
        r3 = 5;
        goto L_19024c;
    L_190240:
        r3 = 7;
        goto L_19024c;
    L_190248:
        r3 = 6;
    L_19024c:
        t6 = *G<u8>(r4);
        r0 = t6;
        r2 = ((t6 == 0) ? 1 : r2);
        if (t6 != 0) {
            r2 = ((r0 == 1) ? 4 : r2);
            if (r0 != 1) {
                r2 = ((r0 == 2) ? 2 : ((r0 != 2) ? 5 : r2));
            }
        }
        *G<u32>(fr + 0) = r1;
        t8 = (u32)sub_218770(*G<u32>(r4 + 0x10), 0x54099c, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u8>(r4 + 0x33) = r5;
        *G<u8>(r4 + 0x4d) = 0;
        t10 = (u32)sub_31F71C(*G<u32>(r4 + 0x10));
        t11 = *G<u8>(r4 + 0x35);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t11 != 0) {
            t13 = *G<u32>(r4 + 0x28);
            t14 = *G<u32>(r4 + 0x2c);
            r1 = t13;
            r0 = 1;
            r2 = t14;
            if (1 == 0) goto L_1902d0;
            r0 = *G<u32>(r4 + 0x14);
        }
        *G<u8>(r4 + 0x36) = 1;
        r0 = 1;
    }
L_1902d0:
    return r0;
}

// 0x1902d8: machine-generated draft
// not decompiled yet: sub_219160, sub_252C88, sub_31ABC8, sub_31CC80, sub_320C24, sub_332350
GFUNC(0x1902d8, u32, sub_1902D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r9{}, r10{}, r14{};
    u32 t1{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_190410{};
    t1 = (u32)sub_332350(0, 0, 0, r3);
    *G<u8>(r0 + 0x31) = ((t1 != 2) ? 1 : ((t1 == 2) ? 0 : t1));
    *G<float>(r0 + 0x40) = 0.0f;
    *G<u8>(r0) = r1;
    *G<u8>(r0 + 1) = r2;
    t2 = ((((t1 != 2) ? 1 : ((t1 == 2) ? 0 : t1)) == 0) ? 1 : ((t1 != 2) ? 1 : ((t1 == 2) ? 0 : t1)));
    *G<u8>(r0 + 2) = r3;
    r5 = r0;
    r6 = r1;
    r4 = r2;
    r7 = r3;
    r14 = 0;
    f0 = 0.0f;
    r10 = 0;
    r9 = 1;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (((t1 != 2) ? 1 : ((t1 == 2) ? 0 : t1)) != 0) {
        switch (r4) {
            case 0: goto L_190354;
            case 1: goto L_19035c;
            case 2: goto L_190364;
            case 3: goto L_19036c;
            case 4: goto L_190374;
            case 5: goto L_19037c;
            case 6: goto L_19038c;
            case 7: goto L_190384;
        }
        goto L_19038c;
    L_190354:
        r0 = 0;
        goto L_190390;
    L_19035c:
        r0 = 1;
        goto L_190390;
    L_190364:
        r0 = 2;
        goto L_190390;
    L_19036c:
        r0 = 3;
        goto L_190390;
    L_190374:
        r0 = 4;
        goto L_190390;
    L_19037c:
        r0 = 5;
        goto L_190390;
    L_190384:
        r0 = 7;
        goto L_190390;
    L_19038c:
        r0 = 6;
    L_190390:
        t3 = (u32)sub_219160(r0, r5 + 0x28, r5 + 0x2c);
        t4 = (u32)sub_320C24(0xf60, 0, 0, 0);
        t5 = xr.r1;
        if (t4 != 0) { t6 = (u32)sub_31ABC8(t4, ((t4 != 0) ? 2 : t5)); }
        *G<u32>(r5 + 8) = ((t4 != 0) ? t6 : t4);
        t7 = (u32)sub_320C24(0x20, 0, 0, 0);
        t8 = xr.r1;
        r2 = 0;
        r1 = t8;
        r0 = t7;
        r3 = 0;
        r14 = 0;
        r4 = ((t7 == 0) ? 0 : r4);
        if (t7 != 0) {
            t9 = (u32)sub_31CC80(r0, 1);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t9;
            r4 = t9;
        }
        t15 = vcall(*G<u32>(*G<u32>(*G<u32>(0x540ae0)) + 4), 4, r4, 0);
        *G<u32>(r4 + 0x14) = 0x152e48;
        *G<u32>(r4 + 0x1c) = r10;
        r0 = 0x152e48;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
    L_190410:
        t16 = (u32)sub_252C88(0, 0xc0000, 0x80, r3);
        *G<u32>((r5 + (r4 << 2)) + 0x18) = t16;
        cnd_190410 = (r4 + 1) < 2;
        r0 = t16;
        r2 = 0;
        r1 = r5 + (r4 << 2);
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_190410) goto L_190410;
        *G<u8>(r5 + 0x30) = r9;
        r0 = 1;
    }
    return r0;
}

// 0x190450: machine-generated draft
GFUNC(0x190450, u32, sub_190450, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x31);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r0 + 0x4c);
        if (t2 == 0) { *G<u8>(r0 + 0x4c) = ((t2 == 0) ? 1 : t2); }
        r1 = ((t2 == 0) ? 1 : t2);
    }
    return r0;
}

// 0x190470: machine-generated draft
// not decompiled yet: sub_252C44
GFUNC(0x190470, u32, sub_190470, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t12{}, t13{}, t16{}, t17{}, t18{}, t2{}, t5{}, t6{}, t9{};
    bool cnd_1904e8{};
    u32 fl_1904aca{}, fl_1904acb{};
    t1 = *G<u8>(r0 + 0x31);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 8);
        r0 = t2;
        if (t2 != 0) {
            t5 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0);
            r1 = 0;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t6 = *G<u32>(r5 + 4);
        r1 = t6;
        r6 = 0;
        if (t6 != 0) {
            t9 = *G<u32>(*G<u32>(*G<u32>(0x540ae0)) + 4);
            t12 = vcall(t9, 5, r1, *G<u32>(*G<u32>(t9) + 0x14), r3);
            t13 = *G<u32>(r5 + 4);
            fl_1904aca = t13;
            fl_1904acb = 0;
            r0 = t13;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (t13 != 0) {
                t16 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
                r1 = 0;
                r0 = t16;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r5 + 4) = r6;
        }
        r4 = 0;
    L_1904e8:
        t17 = *G<u32>((r5 + (r4 << 2)) + 0x18);
        if (t17 != 0) { t18 = (u32)sub_252C44(0, t17, 0, r3); }
        cnd_1904e8 = (r4 + 1) < 2;
        r0 = ((t17 != 0) ? t18 : ((t17 != 0) ? 0x54099c : (r5 + (r4 << 2))));
        r1 = t17;
        r4 = r4 + 1;
        if (cnd_1904e8) goto L_1904e8;
        *G<u8>(r5 + 0x30) = r6;
    }
    return r0;
}

// 0x190518: machine-generated draft
// not decompiled yet: sub_1BFCA8, sub_1BFCC0, sub_314BF4, sub_314CF4, sub_314F10, sub_314F84, sub_31C77C, sub_41D2B4
GFUNC(0x190518, u32, sub_190518, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t26{}, t28{}, t3{}, t30{}, t31{}, t32{}, t34{}, t36{}, t38{}, t4{}, t7{}, t8{};
    float t14{}, t15{}, t5{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u8>(r0 + 0x34);
    r4 = r0;
    r8 = r1;
    r0 = t1;
    if (t1 != 0) goto L_190730;
    t2 = *G<u8>(r4 + 0x31);
    r0 = t2;
    if (t2 == 0) goto L_190730;
    t3 = *G<u8>(r4 + 0x36);
    if (t3 != 0) { t4 = *G<u8>(r4 + 0x30); }
    r0 = ((t3 != 0) ? t4 : t3);
    if ((t3 == 0) || (((t3 != 0) ? t4 : t3) == 0)) goto L_190730;
    t5 = *G<float>(r4 + 0x40);
    f1 = t5;
    f0 = 0.0f;
    if (t5 > 0.0f) goto L_190730;
    t7 = *G<u8>(*G<u32>(0x540af8) + 0xd0);
    t8 = *G<u8>(r4 + 0x33);
    t10 = (u32)sub_31C77C(*G<u32>(0x540ce8), 2);
    t11 = xr.r1;
    t12 = *G<u8>(r4 + 0x33);
    r9 = 0x540af8;
    r1 = t11;
    r0 = t12;
    r5 = ((t8 == 0) ? 1 : ((t7 == 2) ? 1 : ((t7 != 2) ? 0 : r5)));
    r2 = 0;
    r14 = 0;
    r6 = t10;
    if (t12 != 0) {
        t13 = *G<u32>(0x540ae0);
        t14 = subf_1D1AA4(t13 + 0x4c0c);
        t15 = *G<float>(r4 + 0x48);
        r0 = t13 + 0x4c0c;
        r14 = 0;
        f0 = t14;
        f1 = t14 * t15;
    } else {
        t16 = *G<u32>(r4 + 0x28);
        r0 = (u32)((s32)((0x190 - t16) + ((0x190 - t16) >> 0x1f)) >> 1);
        f0 = u2f((u32)((s32)((0x190 - t16) + ((0x190 - t16) >> 0x1f)) >> 1));
        f1 = (float)(s32)(u32)((s32)((0x190 - t16) + ((0x190 - t16) >> 0x1f)) >> 1);
    }
    *G<float>(r4 + 0x44) = f1;
    t17 = *G<u32>(r9);
    t18 = *G<u8>(t17 + 0xcc);
    f2 = 512.0f;
    f4 = 240.0f;
    f0 = 512.0f;
    r0 = t17;
    f1 = ((r5 == 1) ? -f1 : f1);
    r1 = t18;
    if (t18 == 0) goto L_1906f0;
L_19060c:
    t19 = *G<u32>(r4 + 0x28);
    *G<float>(fr + 0x18) = (float)(s32)(0 - t19) * 0.5f - f1;
    *G<float>(fr + 0x1c) = f4 * 0.5f - f0;
    *G<float>(fr + 0x20) = f2;
    *G<float>(fr + 0x24) = f0;
    *G<u8>(fr + 0x14) = 0xff;
    *G<u8>(fr + 0x15) = 0xff;
    *G<u8>(fr + 0x16) = 0xff;
    *G<u8>(fr + 0x17) = 0xff;
    t21 = (u32)sub_1BFCA8(*G<u32>(r4 + 8));
    r0 = t21;
    f3 = f4 * 0.5f - f0;
    f5 = 0.5f;
    f6 = u2f((0 - t19));
    r3 = 0xff;
    r7 = r6 + 0x40;
    r5 = r6 + 0x80;
    f1 = (float)(s32)(0 - t19) * 0.5f - f1;
    r1 = 0;
    r14 = 0;
    f4 = (float)(s32)(0 - t19);
    if (t21 == 0) goto L_190740;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = fr + 0x14;
    *G<u32>(fr + 4) = 1;
    t23 = (u32)sub_314F84(*G<u32>(r4 + 8), r8, r7, r5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0xc) = 2;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0x10) = 2;
    *G<u32>(fr + 0) = 1;
    t24 = *G<u32>(r4 + 8);
    t26 = (u32)sub_314F10(t24, *G<u32>(r4 + 0x1c), 0x200, 0x200, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t28 = (u32)sub_314CF4(*G<u32>(r4 + 8), fr + 0x18, fr + 0x20, 0);
    t30 = (u32)sub_41D2B4(*G<u32>(r9), r8);
    r6 = 0;
    r10 = 1;
    r0 = t30;
    r3 = 0;
    r2 = 0;
    r1 = r8;
    r14 = 0;
    if (t30 != 0) goto L_190738;
    goto L_190708;
L_1906f0:
    t31 = *G<u32>(r0 + 4);
    r0 = (t31 & 4) >> 2;
    f0 = ((((t31 & 4) >> 2) != 0) ? 1024.0f : f0);
    f4 = ((((t31 & 4) >> 2) != 0) ? 480.0f : f4);
    goto L_19060c;
L_190708:
    t32 = *G<u8>(r4 + 0x33);
    r0 = t32;
    if (t32 == 0) goto L_190738;
    t34 = *G<u8>(*G<u32>(r9) + 0xd1);
    r0 = t34;
    r1 = ((t34 != 0) ? 0 : r1);
    if (t34 == 0) goto L_190738;
L_190728:
    t36 = (u32)sub_314BF4(*G<u32>(r4 + 8), r1);
    r0 = t36;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_190730:
    return r0;
L_190738:
    r1 = 1;
    goto L_190728;
L_190740:
    t38 = (u32)sub_1BFCC0(*G<u32>(r4 + 8));
    return t38;
}

// 0x190774: machine-generated draft
// not decompiled yet: sub_31F884, sub_38C5F8
GFUNC(0x190774, u32, sub_190774, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t3{}, t5{}, t7{}, t8{};
    u64 t17{};
    float t12{}, t6{};
    t1 = *G<u8>(r0 + 0x31);
    r4 = r0;
    r5 = r1;
    r6 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = *G<u8>(*G<u32>(r4 + 0x14) + 0x34);
        r0 = t3;
        r7 = 1;
        if (t3 == 0) {
            t5 = (u32)sub_31F884(*G<u32>(r4 + 0x10));
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t5 == 0) goto L_1907d0;
        }
        t6 = *G<float>(r4 + 0x40);
        if (!(t6 > 0.0f)) { t7 = *G<u8>(r4 + 0x4e); }
        t8 = (!(t6 > 0.0f) ? ((!(t6 > 0.0f) ? t7 : r0) == 0) : (t6 == 0.0f));
        f0 = t6;
        f1 = 0.0f;
        r0 = (!(t6 > 0.0f) ? t7 : r0);
        if (t8 != 0) goto L_1907d8;
    }
L_1907d0:
    return 0;
L_1907d8:
    *G<u8>(r4 + 0x32) = r7;
    if (r5 != 0) {
        *G<u16>(r5) = *G<u32>(r4 + 0x28);
        *G<u16>(r5 + 2) = *G<u32>(r4 + 0x2c);
        *G<u16>(r5 + 4) = 0x190;
        *G<u16>(r5 + 6) = 0xf0;
        t11 = *G<u32>(r4 + 0x28);
        t12 = *G<float>(r4 + 0x44);
        *G<u16>(r5 + 8) = ftos(((float)(s32)(t11 - 0x190) * 0.5f - t12));
        *G<u16>(r5 + 0xa) = r6;
        r0 = ftos(((float)(s32)(t11 - 0x190) * 0.5f - t12));
        r2 = 0x190;
        r1 = 0xf0;
        f2 = 0.5f;
        f0 = u2f(ftos(((float)(s32)(t11 - 0x190) * 0.5f - t12)));
        f1 = (float)(s32)(t11 - 0x190);
    }
    t13 = (u32)sub_38C5F8(0);
    t14 = *G<u32>(r4 + 0x10);
    t15 = *G<u32>(t14 + 4);
    t16 = *G<u32>((t14 + ((t15 - 1) << 2)) + 0x58);
    t17 = (u64)(s64)(s32)0x55555556 * (s64)(s32)t16;
    t18 = ((u32)(t17 >> 32) - (u32)((s32)(u32)(t17 >> 32) >> 0x1f)) - (((u32)(t17 >> 32) - (u32)((s32)(u32)(t17 >> 32) >> 0x1f)) << 2);
    t19 = (t14 + (((t15 - 1) + ((t15 - 1) << 1)) << 2)) + ((t16 + t18) << 2);
    return *G<u32>(t19 + 0x14);
}

// 0x190880: machine-generated draft
// not decompiled yet: sub_132A44
EXTRA_RESULTS(0x190880, 2)
GFUNC(0x190880, u32, sub_190880, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t3{}, t4{}, t6{}, t9{};
    float t5{};
    t1 = *G<u32>(r0 + 0x70);
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t3 = (u32)sub_132A44(*G<u32>(0x540d80), r1, 0, 0, 1.0f, f1, 0, 0, f2, f3);
        t4 = xr.r1;
        t5 = xr.s1;
        r0 = t3;
        r2 = 0;
        r1 = t4;
        r3 = 0;
        r14 = 0;
        f1 = t5;
    }
    t6 = *G<u32>(r4 + 0x74);
    r0 = t6;
    if (t6 != 0) {
        t9 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, 0.0f, f1);
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t10 = *G<u32>(r4 + 8);
    if (t10 != 0) { t11 = *G<u32>(r4 + 0xc); }
    if (t10 != 0) { t12 = fcall(t10, ((t10 != 0) ? t11 : r0), t10, r2, r3); }
    return (xr.r1 = 1, 1 & ~(*G<u32>(r4 + 4) >> 2));
}

// 0x1908e8: machine-generated draft
GFUNC(0x1908e8, u32, sub_1908E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x10);
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x14);
        return fcallx(r2, t2, r0, 0, t2, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x190908: machine-generated draft
GFUNC(0x190908, u32, sub_190908, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4c7b14;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x14) = 1.0f;
    *G<float>(r0 + 0x18) = 0.0f;
    *G<float>(r0 + 0x1c) = 1.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    return r0;
}

// 0x190940: machine-generated draft
// not decompiled yet: sub_318A34, sub_318A60, sub_31EAA4, sub_3204C0
GFUNC(0x190940, u32, sub_190940, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_19099c{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x540c78);
    t3 = (u32)sub_318A60(fr + 0, *G<u32>(0x4a1398), r2, r3);
    if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_3204C0(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t3 >> 0x1f) != 0) { t5 = xr.r1; }
    t7 = (u32)sub_318A34(*G<u32>(fr + 0), (((t3 >> 0x1f) != 0) ? t5 : (t3 >> 0x1f)));
    r4 = r1;
    r0 = t7;
    r8 = 0x4a1398;
    r6 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t7;
    r1 = 0;
    if ((s32)t7 >= (s32)0x11) {
        t8 = *G<u32>(r8);
        t9 = (u32)sub_31EAA4(0xf);
        t10 = os_set_priority(t8, t9);
        if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_3204C0(t10, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t10 >> 0x1f) != 0) { t12 = xr.r1; }
        r7 = t8;
        r0 = (((t10 >> 0x1f) != 0) ? t11 : t10);
        r1 = (((t10 >> 0x1f) != 0) ? t12 : (t10 >> 0x1f));
        r14 = 0;
    }
    if (r4 < 0x400) { t13 = *G<u32>(r6 + 0x14); }
    if (r4 >= 0x400) { t14 = *G<u32>(r6 + 0x10); }
    cnd_19099c = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r0)) == 0;
    r0 = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r0));
    if (!(cnd_19099c)) {
    L_1909b0:
        t15 = *G<u32>(r0);
        r1 = t15;
        if (t15 == r4) {
            r0 = r5;
            if ((s32)r5 < (s32)0x11) goto L_190a2c;
            t16 = *G<u32>(r8);
            t17 = (u32)sub_31EAA4(r0);
            t18 = os_set_priority(t16, t17);
            r4 = t16;
            r0 = t18;
            r1 = t18 >> 0x1f;
            r14 = 0;
            if ((t18 >> 0x1f) == 0) goto L_190a2c;
            goto L_190a24;
        }
        t19 = *G<u32>(r0 + 0x1c);
        r0 = t19;
        if (t19 != 0) goto L_1909b0;
    }
    r0 = r5;
    if ((s32)r5 < (s32)0x11) goto L_190a2c;
    t20 = *G<u32>(r8);
    t21 = (u32)sub_31EAA4(r0);
    t22 = os_set_priority(t20, t21);
    r4 = t20;
    r0 = t22;
    r1 = t22 >> 0x1f;
    r14 = 0;
    if ((t22 >> 0x1f) == 0) goto L_190a2c;
L_190a24:
    t23 = (u32)sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t24 = xr.r1;
    r0 = t23;
    r1 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_190a2c:
    return 1;
}

// 0x190a3c: machine-generated draft
// not decompiled yet: sub_2F992C
GFUNC(0x190a3c, u32, sub_190A3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = 0x190940;
    t1 = *G<u32>(0x540988);
    t3 = (u32)sub_2F992C(*G<u32>(0x540c78), t1, r0, 0x80, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t3;
}

// 0x190a40: machine-generated draft
// not decompiled yet: sub_2F992C
GFUNC(0x190a40, u32, sub_190A40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = 0x190940;
    t1 = *G<u32>(0x540988);
    t3 = (u32)sub_2F992C(*G<u32>(0x540c78), t1, r0, 0x80, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t3;
}

// 0x190a80: machine-generated draft
// not decompiled yet: sub_318A34, sub_318A60, sub_31EAA4, sub_3204C0
GFUNC(0x190a80, u32, sub_190A80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_190ae0{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x540c78);
    t3 = (u32)sub_318A60(fr + 0, *G<u32>(0x4a1398), r2, r3);
    if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_3204C0(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t3 >> 0x1f) != 0) { t5 = xr.r1; }
    t7 = (u32)sub_318A34(*G<u32>(fr + 0), (((t3 >> 0x1f) != 0) ? t5 : (t3 >> 0x1f)));
    r4 = r1;
    r0 = t7;
    r8 = 0x4a1398;
    r6 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t7;
    r1 = 0;
    if ((s32)t7 >= (s32)0x11) {
        t8 = *G<u32>(r8);
        t9 = (u32)sub_31EAA4(0xf);
        t10 = os_set_priority(t8, t9);
        if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_3204C0(t10, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t10 >> 0x1f) != 0) { t12 = xr.r1; }
        r7 = t8;
        r0 = (((t10 >> 0x1f) != 0) ? t11 : t10);
        r1 = (((t10 >> 0x1f) != 0) ? t12 : (t10 >> 0x1f));
        r14 = 0;
    }
    if (r4 < 0x400) { t13 = *G<u32>(r6 + 0x14); }
    if (r4 >= 0x400) { t14 = *G<u32>(((r4 < 0x400) ? t13 : r6) + 0x10); }
    cnd_190ae0 = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r6)) == 0;
    r6 = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r6));
    r7 = 0;
    if (!(cnd_190ae0)) {
    L_190af8:
        t15 = *G<u32>(r6);
        r0 = t15;
        if (t15 == r4) {
            r0 = r5;
            if ((s32)r5 < (s32)0x11) goto L_190b78;
            t16 = *G<u32>(r8);
            t17 = (u32)sub_31EAA4(r0);
            t18 = os_set_priority(t16, t17);
            if ((t18 >> 0x1f) != 0) { t19 = (u32)sub_3204C0(t18, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
            if ((t18 >> 0x1f) != 0) { t20 = xr.r1; }
            r4 = t16;
            r0 = (((t18 >> 0x1f) != 0) ? t19 : t18);
            r1 = (((t18 >> 0x1f) != 0) ? t20 : (t18 >> 0x1f));
            r14 = 0;
            goto L_190b78;
        }
        t21 = *G<u32>(r6 + 0x1c);
        r6 = t21;
        if (t21 != 0) goto L_190af8;
    }
    r0 = r5;
    if ((s32)r5 >= (s32)0x11) {
        t22 = *G<u32>(r8);
        t23 = (u32)sub_31EAA4(r0);
        t24 = os_set_priority(t22, t23);
        if ((t24 >> 0x1f) != 0) { t25 = (u32)sub_3204C0(t24, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t24 >> 0x1f) != 0) { t26 = xr.r1; }
        r4 = t22;
        r0 = (((t24 >> 0x1f) != 0) ? t25 : t24);
        r1 = (((t24 >> 0x1f) != 0) ? t26 : (t24 >> 0x1f));
        r14 = 0;
    }
    r6 = r7;
L_190b78:
    *G<u8>(r6 + 8) = r7;
    return r0;
}

// 0x190a84: machine-generated draft
// not decompiled yet: sub_318A34, sub_318A60, sub_31EAA4, sub_3204C0
GFUNC(0x190a84, u32, sub_190A84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_190ae0{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x540c78);
    t3 = (u32)sub_318A60(fr + 0, *G<u32>(0x4a1398), r2, r3);
    if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_3204C0(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t3 >> 0x1f) != 0) { t5 = xr.r1; }
    t7 = (u32)sub_318A34(*G<u32>(fr + 0), (((t3 >> 0x1f) != 0) ? t5 : (t3 >> 0x1f)));
    r4 = r1;
    r0 = t7;
    r8 = 0x4a1398;
    r6 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t7;
    r1 = 0;
    if ((s32)t7 >= (s32)0x11) {
        t8 = *G<u32>(r8);
        t9 = (u32)sub_31EAA4(0xf);
        t10 = os_set_priority(t8, t9);
        if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_3204C0(t10, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t10 >> 0x1f) != 0) { t12 = xr.r1; }
        r7 = t8;
        r0 = (((t10 >> 0x1f) != 0) ? t11 : t10);
        r1 = (((t10 >> 0x1f) != 0) ? t12 : (t10 >> 0x1f));
        r14 = 0;
    }
    if (r4 < 0x400) { t13 = *G<u32>(r6 + 0x14); }
    if (r4 >= 0x400) { t14 = *G<u32>(((r4 < 0x400) ? t13 : r6) + 0x10); }
    cnd_190ae0 = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r6)) == 0;
    r6 = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r6));
    r7 = 0;
    if (!(cnd_190ae0)) {
    L_190af8:
        t15 = *G<u32>(r6);
        r0 = t15;
        if (t15 == r4) {
            r0 = r5;
            if ((s32)r5 < (s32)0x11) goto L_190b78;
            t16 = *G<u32>(r8);
            t17 = (u32)sub_31EAA4(r0);
            t18 = os_set_priority(t16, t17);
            if ((t18 >> 0x1f) != 0) { t19 = (u32)sub_3204C0(t18, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
            if ((t18 >> 0x1f) != 0) { t20 = xr.r1; }
            r4 = t16;
            r0 = (((t18 >> 0x1f) != 0) ? t19 : t18);
            r1 = (((t18 >> 0x1f) != 0) ? t20 : (t18 >> 0x1f));
            r14 = 0;
            goto L_190b78;
        }
        t21 = *G<u32>(r6 + 0x1c);
        r6 = t21;
        if (t21 != 0) goto L_190af8;
    }
    r0 = r5;
    if ((s32)r5 >= (s32)0x11) {
        t22 = *G<u32>(r8);
        t23 = (u32)sub_31EAA4(r0);
        t24 = os_set_priority(t22, t23);
        if ((t24 >> 0x1f) != 0) { t25 = (u32)sub_3204C0(t24, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t24 >> 0x1f) != 0) { t26 = xr.r1; }
        r4 = t22;
        r0 = (((t24 >> 0x1f) != 0) ? t25 : t24);
        r1 = (((t24 >> 0x1f) != 0) ? t26 : (t24 >> 0x1f));
        r14 = 0;
    }
    r6 = r7;
L_190b78:
    *G<u8>(r6 + 8) = r7;
    return r0;
}

// 0x190b88: machine-generated draft
// not decompiled yet: sub_318A34, sub_318A60, sub_31EAA4, sub_3204C0
GFUNC(0x190b88, u32, sub_190B88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_190be4{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x540c78);
    t3 = (u32)sub_318A60(fr + 0, *G<u32>(0x4a139c), r2, r3);
    if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_3204C0(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t3 >> 0x1f) != 0) { t5 = xr.r1; }
    t7 = (u32)sub_318A34(*G<u32>(fr + 0), (((t3 >> 0x1f) != 0) ? t5 : (t3 >> 0x1f)));
    r4 = r1;
    r0 = t7;
    r8 = 0x4a139c;
    r6 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t7;
    r1 = 0;
    if ((s32)t7 >= (s32)0x11) {
        t8 = *G<u32>(r8);
        t9 = (u32)sub_31EAA4(0xf);
        t10 = os_set_priority(t8, t9);
        if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_3204C0(t10, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t10 >> 0x1f) != 0) { t12 = xr.r1; }
        r7 = t8;
        r0 = (((t10 >> 0x1f) != 0) ? t11 : t10);
        r1 = (((t10 >> 0x1f) != 0) ? t12 : (t10 >> 0x1f));
        r14 = 0;
    }
    if (r4 < 0x400) { t13 = *G<u32>(r6 + 0x14); }
    if (r4 >= 0x400) { t14 = *G<u32>(r6 + 0x10); }
    cnd_190be4 = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r0)) == 0;
    r0 = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r0));
    if (!(cnd_190be4)) {
    L_190bf8:
        t15 = *G<u32>(r0);
        r1 = t15;
        if (t15 == r4) {
            r0 = r5;
            if ((s32)r5 < (s32)0x11) goto L_190c74;
            t16 = *G<u32>(r8);
            t17 = (u32)sub_31EAA4(r0);
            t18 = os_set_priority(t16, t17);
            r4 = t16;
            r0 = t18;
            r1 = t18 >> 0x1f;
            r14 = 0;
            if ((t18 >> 0x1f) == 0) goto L_190c74;
            goto L_190c6c;
        }
        t19 = *G<u32>(r0 + 0x1c);
        r0 = t19;
        if (t19 != 0) goto L_190bf8;
    }
    r0 = r5;
    if ((s32)r5 < (s32)0x11) goto L_190c74;
    t20 = *G<u32>(r8);
    t21 = (u32)sub_31EAA4(r0);
    t22 = os_set_priority(t20, t21);
    r4 = t20;
    r0 = t22;
    r1 = t22 >> 0x1f;
    r14 = 0;
    if ((t22 >> 0x1f) == 0) goto L_190c74;
L_190c6c:
    t23 = (u32)sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t24 = xr.r1;
    r0 = t23;
    r1 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_190c74:
    return 1;
}

// 0x190c84: machine-generated draft
// not decompiled yet: sub_2F992C
GFUNC(0x190c84, u32, sub_190C84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = 0x190b88;
    t1 = *G<u32>(0x540988);
    t3 = (u32)sub_2F992C(*G<u32>(0x540c78), t1, r0, 0x80, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t3;
}

// 0x190cc8: machine-generated draft
// not decompiled yet: sub_318A34, sub_318A60, sub_31EAA4, sub_3204C0
GFUNC(0x190cc8, u32, sub_190CC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_190d28{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x540c78);
    t3 = (u32)sub_318A60(fr + 0, *G<u32>(0x4a139c), r2, r3);
    if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_3204C0(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t3 >> 0x1f) != 0) { t5 = xr.r1; }
    t7 = (u32)sub_318A34(*G<u32>(fr + 0), (((t3 >> 0x1f) != 0) ? t5 : (t3 >> 0x1f)));
    r4 = r1;
    r0 = t7;
    r8 = 0x4a139c;
    r6 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t7;
    r1 = 0;
    if ((s32)t7 >= (s32)0x11) {
        t8 = *G<u32>(r8);
        t9 = (u32)sub_31EAA4(0xf);
        t10 = os_set_priority(t8, t9);
        if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_3204C0(t10, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t10 >> 0x1f) != 0) { t12 = xr.r1; }
        r7 = t8;
        r0 = (((t10 >> 0x1f) != 0) ? t11 : t10);
        r1 = (((t10 >> 0x1f) != 0) ? t12 : (t10 >> 0x1f));
        r14 = 0;
    }
    if (r4 < 0x400) { t13 = *G<u32>(r6 + 0x14); }
    if (r4 >= 0x400) { t14 = *G<u32>(((r4 < 0x400) ? t13 : r6) + 0x10); }
    cnd_190d28 = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r6)) == 0;
    r6 = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r6));
    r7 = 0;
    if (!(cnd_190d28)) {
    L_190d40:
        t15 = *G<u32>(r6);
        r0 = t15;
        if (t15 == r4) {
            r0 = r5;
            if ((s32)r5 < (s32)0x11) goto L_190dc0;
            t16 = *G<u32>(r8);
            t17 = (u32)sub_31EAA4(r0);
            t18 = os_set_priority(t16, t17);
            if ((t18 >> 0x1f) != 0) { t19 = (u32)sub_3204C0(t18, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
            if ((t18 >> 0x1f) != 0) { t20 = xr.r1; }
            r4 = t16;
            r0 = (((t18 >> 0x1f) != 0) ? t19 : t18);
            r1 = (((t18 >> 0x1f) != 0) ? t20 : (t18 >> 0x1f));
            r14 = 0;
            goto L_190dc0;
        }
        t21 = *G<u32>(r6 + 0x1c);
        r6 = t21;
        if (t21 != 0) goto L_190d40;
    }
    r0 = r5;
    if ((s32)r5 >= (s32)0x11) {
        t22 = *G<u32>(r8);
        t23 = (u32)sub_31EAA4(r0);
        t24 = os_set_priority(t22, t23);
        if ((t24 >> 0x1f) != 0) { t25 = (u32)sub_3204C0(t24, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t24 >> 0x1f) != 0) { t26 = xr.r1; }
        r4 = t22;
        r0 = (((t24 >> 0x1f) != 0) ? t25 : t24);
        r1 = (((t24 >> 0x1f) != 0) ? t26 : (t24 >> 0x1f));
        r14 = 0;
    }
    r6 = r7;
L_190dc0:
    *G<u8>(r6 + 8) = r7;
    return r0;
}

// 0x190dd0: machine-generated draft
// not decompiled yet: sub_318A34, sub_318A60, sub_31EAA4, sub_3204C0
GFUNC(0x190dd0, u32, sub_190DD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_190e2c{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x540c78);
    t3 = (u32)sub_318A60(fr + 0, *G<u32>(0x4a13ac), r2, r3);
    if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_3204C0(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t3 >> 0x1f) != 0) { t5 = xr.r1; }
    t7 = (u32)sub_318A34(*G<u32>(fr + 0), (((t3 >> 0x1f) != 0) ? t5 : (t3 >> 0x1f)));
    r4 = r1;
    r0 = t7;
    r8 = 0x4a13ac;
    r6 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t7;
    r1 = 0;
    if ((s32)t7 >= (s32)0x11) {
        t8 = *G<u32>(r8);
        t9 = (u32)sub_31EAA4(0xf);
        t10 = os_set_priority(t8, t9);
        if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_3204C0(t10, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t10 >> 0x1f) != 0) { t12 = xr.r1; }
        r7 = t8;
        r0 = (((t10 >> 0x1f) != 0) ? t11 : t10);
        r1 = (((t10 >> 0x1f) != 0) ? t12 : (t10 >> 0x1f));
        r14 = 0;
    }
    if (r4 < 0x400) { t13 = *G<u32>(r6 + 0x14); }
    if (r4 >= 0x400) { t14 = *G<u32>(r6 + 0x10); }
    cnd_190e2c = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r0)) == 0;
    r0 = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r0));
    if (!(cnd_190e2c)) {
    L_190e40:
        t15 = *G<u32>(r0);
        r1 = t15;
        if (t15 == r4) {
            r0 = r5;
            if ((s32)r5 < (s32)0x11) goto L_190ebc;
            t16 = *G<u32>(r8);
            t17 = (u32)sub_31EAA4(r0);
            t18 = os_set_priority(t16, t17);
            r4 = t16;
            r0 = t18;
            r1 = t18 >> 0x1f;
            r14 = 0;
            if ((t18 >> 0x1f) == 0) goto L_190ebc;
            goto L_190eb4;
        }
        t19 = *G<u32>(r0 + 0x1c);
        r0 = t19;
        if (t19 != 0) goto L_190e40;
    }
    r0 = r5;
    if ((s32)r5 < (s32)0x11) goto L_190ebc;
    t20 = *G<u32>(r8);
    t21 = (u32)sub_31EAA4(r0);
    t22 = os_set_priority(t20, t21);
    r4 = t20;
    r0 = t22;
    r1 = t22 >> 0x1f;
    r14 = 0;
    if ((t22 >> 0x1f) == 0) goto L_190ebc;
L_190eb4:
    t23 = (u32)sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t24 = xr.r1;
    r0 = t23;
    r1 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_190ebc:
    return 1;
}

// 0x190ecc: machine-generated draft
// not decompiled yet: sub_2F992C
GFUNC(0x190ecc, u32, sub_190ECC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = 0x190dd0;
    t1 = *G<u32>(0x54097c);
    t3 = (u32)sub_2F992C(*G<u32>(0x540c78), t1, r0, 4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t3;
}

// 0x190f10: machine-generated draft
// not decompiled yet: sub_318A34, sub_318A60, sub_31EAA4, sub_3204C0
GFUNC(0x190f10, u32, sub_190F10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_190f70{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x540c78);
    t3 = (u32)sub_318A60(fr + 0, *G<u32>(0x4a13ac), r2, r3);
    if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_3204C0(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t3 >> 0x1f) != 0) { t5 = xr.r1; }
    t7 = (u32)sub_318A34(*G<u32>(fr + 0), (((t3 >> 0x1f) != 0) ? t5 : (t3 >> 0x1f)));
    r4 = r1;
    r0 = t7;
    r8 = 0x4a13ac;
    r6 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t7;
    r1 = 0;
    if ((s32)t7 >= (s32)0x11) {
        t8 = *G<u32>(r8);
        t9 = (u32)sub_31EAA4(0xf);
        t10 = os_set_priority(t8, t9);
        if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_3204C0(t10, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t10 >> 0x1f) != 0) { t12 = xr.r1; }
        r7 = t8;
        r0 = (((t10 >> 0x1f) != 0) ? t11 : t10);
        r1 = (((t10 >> 0x1f) != 0) ? t12 : (t10 >> 0x1f));
        r14 = 0;
    }
    if (r4 < 0x400) { t13 = *G<u32>(r6 + 0x14); }
    if (r4 >= 0x400) { t14 = *G<u32>(((r4 < 0x400) ? t13 : r6) + 0x10); }
    cnd_190f70 = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r6)) == 0;
    r6 = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r6));
    r7 = 0;
    if (!(cnd_190f70)) {
    L_190f88:
        t15 = *G<u32>(r6);
        r0 = t15;
        if (t15 == r4) {
            r0 = r5;
            if ((s32)r5 < (s32)0x11) goto L_191008;
            t16 = *G<u32>(r8);
            t17 = (u32)sub_31EAA4(r0);
            t18 = os_set_priority(t16, t17);
            if ((t18 >> 0x1f) != 0) { t19 = (u32)sub_3204C0(t18, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
            if ((t18 >> 0x1f) != 0) { t20 = xr.r1; }
            r4 = t16;
            r0 = (((t18 >> 0x1f) != 0) ? t19 : t18);
            r1 = (((t18 >> 0x1f) != 0) ? t20 : (t18 >> 0x1f));
            r14 = 0;
            goto L_191008;
        }
        t21 = *G<u32>(r6 + 0x1c);
        r6 = t21;
        if (t21 != 0) goto L_190f88;
    }
    r0 = r5;
    if ((s32)r5 >= (s32)0x11) {
        t22 = *G<u32>(r8);
        t23 = (u32)sub_31EAA4(r0);
        t24 = os_set_priority(t22, t23);
        if ((t24 >> 0x1f) != 0) { t25 = (u32)sub_3204C0(t24, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t24 >> 0x1f) != 0) { t26 = xr.r1; }
        r4 = t22;
        r0 = (((t24 >> 0x1f) != 0) ? t25 : t24);
        r1 = (((t24 >> 0x1f) != 0) ? t26 : (t24 >> 0x1f));
        r14 = 0;
    }
    r6 = r7;
L_191008:
    *G<u8>(r6 + 8) = r7;
    return r0;
}

// 0x191018: machine-generated draft
// not decompiled yet: sub_318A34, sub_318A60, sub_31EAA4, sub_3204C0
GFUNC(0x191018, u32, sub_191018, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_191074{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x540c78);
    t3 = (u32)sub_318A60(fr + 0, *G<u32>(0x4a13b0), r2, r3);
    if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_3204C0(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t3 >> 0x1f) != 0) { t5 = xr.r1; }
    t7 = (u32)sub_318A34(*G<u32>(fr + 0), (((t3 >> 0x1f) != 0) ? t5 : (t3 >> 0x1f)));
    r4 = r1;
    r0 = t7;
    r8 = 0x4a13b0;
    r6 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t7;
    r1 = 0;
    if ((s32)t7 >= (s32)0x11) {
        t8 = *G<u32>(r8);
        t9 = (u32)sub_31EAA4(0xf);
        t10 = os_set_priority(t8, t9);
        if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_3204C0(t10, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t10 >> 0x1f) != 0) { t12 = xr.r1; }
        r7 = t8;
        r0 = (((t10 >> 0x1f) != 0) ? t11 : t10);
        r1 = (((t10 >> 0x1f) != 0) ? t12 : (t10 >> 0x1f));
        r14 = 0;
    }
    if (r4 < 0x400) { t13 = *G<u32>(r6 + 0x14); }
    if (r4 >= 0x400) { t14 = *G<u32>(r6 + 0x10); }
    cnd_191074 = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r0)) == 0;
    r0 = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r0));
    if (!(cnd_191074)) {
    L_191088:
        t15 = *G<u32>(r0);
        r1 = t15;
        if (t15 == r4) {
            r0 = r5;
            if ((s32)r5 < (s32)0x11) goto L_191104;
            t16 = *G<u32>(r8);
            t17 = (u32)sub_31EAA4(r0);
            t18 = os_set_priority(t16, t17);
            r4 = t16;
            r0 = t18;
            r1 = t18 >> 0x1f;
            r14 = 0;
            if ((t18 >> 0x1f) == 0) goto L_191104;
            goto L_1910fc;
        }
        t19 = *G<u32>(r0 + 0x1c);
        r0 = t19;
        if (t19 != 0) goto L_191088;
    }
    r0 = r5;
    if ((s32)r5 < (s32)0x11) goto L_191104;
    t20 = *G<u32>(r8);
    t21 = (u32)sub_31EAA4(r0);
    t22 = os_set_priority(t20, t21);
    r4 = t20;
    r0 = t22;
    r1 = t22 >> 0x1f;
    r14 = 0;
    if ((t22 >> 0x1f) == 0) goto L_191104;
L_1910fc:
    t23 = (u32)sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t24 = xr.r1;
    r0 = t23;
    r1 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_191104:
    return 1;
}

// 0x191114: machine-generated draft
// not decompiled yet: sub_2F992C
GFUNC(0x191114, u32, sub_191114, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = 0x191018;
    t1 = *G<u32>(0x54097c);
    t3 = (u32)sub_2F992C(*G<u32>(0x540c78), t1, r0, 4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t3;
}

// 0x191158: machine-generated draft
// not decompiled yet: sub_318A34, sub_318A60, sub_31EAA4, sub_3204C0
GFUNC(0x191158, u32, sub_191158, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_1911b8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x540c78);
    t3 = (u32)sub_318A60(fr + 0, *G<u32>(0x4a13b0), r2, r3);
    if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_3204C0(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t3 >> 0x1f) != 0) { t5 = xr.r1; }
    t7 = (u32)sub_318A34(*G<u32>(fr + 0), (((t3 >> 0x1f) != 0) ? t5 : (t3 >> 0x1f)));
    r4 = r1;
    r0 = t7;
    r8 = 0x4a13b0;
    r6 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t7;
    r1 = 0;
    if ((s32)t7 >= (s32)0x11) {
        t8 = *G<u32>(r8);
        t9 = (u32)sub_31EAA4(0xf);
        t10 = os_set_priority(t8, t9);
        if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_3204C0(t10, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t10 >> 0x1f) != 0) { t12 = xr.r1; }
        r7 = t8;
        r0 = (((t10 >> 0x1f) != 0) ? t11 : t10);
        r1 = (((t10 >> 0x1f) != 0) ? t12 : (t10 >> 0x1f));
        r14 = 0;
    }
    if (r4 < 0x400) { t13 = *G<u32>(r6 + 0x14); }
    if (r4 >= 0x400) { t14 = *G<u32>(((r4 < 0x400) ? t13 : r6) + 0x10); }
    cnd_1911b8 = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r6)) == 0;
    r6 = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r6));
    r7 = 0;
    if (!(cnd_1911b8)) {
    L_1911d0:
        t15 = *G<u32>(r6);
        r0 = t15;
        if (t15 == r4) {
            r0 = r5;
            if ((s32)r5 < (s32)0x11) goto L_191250;
            t16 = *G<u32>(r8);
            t17 = (u32)sub_31EAA4(r0);
            t18 = os_set_priority(t16, t17);
            if ((t18 >> 0x1f) != 0) { t19 = (u32)sub_3204C0(t18, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
            if ((t18 >> 0x1f) != 0) { t20 = xr.r1; }
            r4 = t16;
            r0 = (((t18 >> 0x1f) != 0) ? t19 : t18);
            r1 = (((t18 >> 0x1f) != 0) ? t20 : (t18 >> 0x1f));
            r14 = 0;
            goto L_191250;
        }
        t21 = *G<u32>(r6 + 0x1c);
        r6 = t21;
        if (t21 != 0) goto L_1911d0;
    }
    r0 = r5;
    if ((s32)r5 >= (s32)0x11) {
        t22 = *G<u32>(r8);
        t23 = (u32)sub_31EAA4(r0);
        t24 = os_set_priority(t22, t23);
        if ((t24 >> 0x1f) != 0) { t25 = (u32)sub_3204C0(t24, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t24 >> 0x1f) != 0) { t26 = xr.r1; }
        r4 = t22;
        r0 = (((t24 >> 0x1f) != 0) ? t25 : t24);
        r1 = (((t24 >> 0x1f) != 0) ? t26 : (t24 >> 0x1f));
        r14 = 0;
    }
    r6 = r7;
L_191250:
    *G<u8>(r6 + 8) = r7;
    return r0;
}

// 0x191260: machine-generated draft
// not decompiled yet: sub_2E9838
GFUNC(0x191260, u32, sub_191260, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_191310{}, cnd_191364{}, cnd_191384{}, cnd_1913a0{};
    r4 = r1;
    r5 = r0;
    if (r1 != 0) {
        t1 = *G<u32>(r5 + 0x14);
        if (t1 != 0) { *G<u32>(r5 + 0x14) = ((t1 != 0) ? (t1 + r4) : t1); }
        t2 = *G<u32>(r5 + 0x18);
        if (t2 != 0) { *G<u32>(r5 + 0x18) = ((t2 != 0) ? (t2 + r4) : t2); }
        r0 = ((t2 != 0) ? (t2 + r4) : t2);
    }
    if (r4 != 0) {
        t3 = *G<u32>(r5 + 0x1c);
        if (t3 != 0) { *G<u32>(r5 + 0x1c) = ((t3 != 0) ? (t3 + r4) : t3); }
        t4 = *G<u32>(r5 + 0x20);
        if (t4 != 0) { *G<u32>(r5 + 0x20) = ((t4 != 0) ? (t4 + r4) : t4); }
        r0 = ((t4 != 0) ? (t4 + r4) : t4);
    }
    if (r4 != 0) { t5 = *G<u32>(r5 + 0x24); }
    t6 = (((r4 != 0) && (((r4 != 0) ? t5 : r0) != 0)) ? (((r4 != 0) ? t5 : r0) + r4) : ((r4 != 0) ? t5 : r0));
    if ((r4 != 0) && (((r4 != 0) ? t5 : r0) != 0)) { *G<u32>(r5 + 0x24) = t6; }
    t7 = *G<u16>(r5 + 0xc);
    r0 = 0;
    if ((s32)t7 > (s32)0) {
    L_1912dc:
        t8 = *G<u32>(r5 + 0x14);
        r2 = t8;
        r1 = t8 + ((r0 + (r0 << 3)) << 2);
        if (r4 != 0) {
            t9 = *G<u32>(r1 + 8);
            if (t9 != 0) { *G<u32>(r1 + 8) = ((t9 != 0) ? (t9 + r4) : t9); }
            t10 = *G<u32>(r1 + 0x10);
            if (t10 != 0) { *G<u32>(r1 + 0x10) = ((t10 != 0) ? (t10 + r4) : t10); }
            r2 = ((t10 != 0) ? (t10 + r4) : t10);
        }
        t11 = *G<u16>(r5 + 0xc);
        cnd_191310 = (s32)t11 > (s32)(r0 + 1);
        r1 = t11;
        r0 = r0 + 1;
        if (cnd_191310) goto L_1912dc;
    }
    t12 = *G<u16>(r5 + 0xe);
    r0 = t12;
    r6 = 0;
    if ((s32)t12 > (s32)0) {
    L_191330:
        r0 = *G<u32>(r5 + 0x18) + (((r6 << 3) - r6) << 3);
        r2 = (r6 << 3) - r6;
        r1 = r4;
        if (r4 != 0) {
            t14 = *G<u32>(r0 + 0x30);
            if (t14 != 0) { *G<u32>(r0 + 0x30) = ((t14 != 0) ? (t14 + r1) : t14); }
            r2 = ((t14 != 0) ? (t14 + r1) : t14);
            if (t14 == 0) goto L_191364;
        }
        t15 = *G<u32>(r0 + 0x30);
        if (t15 != 0) { t16 = (u32)sub_2E9838(t15, r1, r2); }
        r0 = ((t15 != 0) ? t16 : t15);
    L_191364:
        t17 = *G<u16>(r5 + 0xe);
        cnd_191364 = (s32)t17 > (s32)(r6 + 1);
        r0 = t17;
        r6 = r6 + 1;
        if (cnd_191364) goto L_191330;
    }
    t18 = *G<u16>(r5 + 0x10);
    r1 = t18;
    r0 = 0;
    if ((s32)t18 > (s32)0) {
    L_191384:
        cnd_191384 = (s32)r1 > (s32)(r0 + 1);
        r0 = r0 + 1;
        if (cnd_191384) goto L_191384;
    }
    t19 = *G<u16>(r5 + 0x12);
    r1 = t19;
    r0 = 0;
    if ((s32)t19 > (s32)0) {
    L_1913a0:
        cnd_1913a0 = (s32)r1 > (s32)(r0 + 1);
        r0 = r0 + 1;
        if (cnd_1913a0) goto L_1913a0;
    }
    return 1;
}

// 0x1913b4: machine-generated draft
// not decompiled yet: sub_1A79BC, sub_2E95E4, sub_2E970C, sub_2E9750, sub_2E9808, sub_2E9824, sub_317A5C, sub_320C24
GFUNC(0x1913b4, u32, sub_1913B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t100{}, t102{}, t105{}, t106{}, t109{}, t110{}, t14{}, t15{}, t16{}, t18{}, t2{}, t21{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t35{}, t36{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t52{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t87{}, t9{}, t92{}, t93{}, t96{}, t97{}, t98{}, t99{};
    float t101{}, t103{}, t104{}, t108{}, t11{}, t12{}, t19{}, t20{}, t31{}, t32{}, t34{}, t38{}, t39{}, t41{}, t54{}, t55{}, t71{}, t72{}, t89{}, t90{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(r0 + 0xc) = 0;
    t1 = *G<u8>(r1 + 0x20);
    if (t1 != 0) { *G<u32>(r0 + 0xc) = ((t1 != 0) ? 1 : t1); }
    t2 = *G<u32>(r1);
    t3 = *G<u32>(r1 + 4);
    t5 = (u32)sub_1A79BC(r0 + 0x10, t2, t3, *G<u32>(r1 + 0x10), f0, f1, 0, 0, f2, f3);
    t6 = *G<u32>(r1 + 4);
    t7 = *G<u32>(r1 + 0x14);
    *G<u32>(fr + 0x10) = 0x4c7618;
    *G<u32>(fr + 0x18) = t6;
    *G<u32>(fr + 0x1c) = 0;
    t9 = (u32)sub_2E9824(*G<u32>(t6 + 4), t7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = xr.s2;
    t12 = xr.s3;
    *G<u32>(fr + 0x1c) = t9;
    t14 = *G<u32>(*G<u32>(r1 + 4) + 4);
    t15 = (u32)sub_2E9808(t14, t14 + 0x30, 0, 0, 0.0f, 0.0f, 0, 0, t11, t12);
    t16 = (u32)sub_2E9750(fr + 0x20, r0 + 0x2c);
    t18 = *G<u32>(fr + 0x1c);
    t19 = *G<float>(t18 + 0x48);
    t20 = *G<float>(t18 + 0x4c);
    t21 = (u32)sub_2E9750(fr + 0x2c, fr + 0x10);
    *G<u32>(fr + 0x24) = *G<u32>(fr + 0x30);
    *G<u32>(r0 + 0x60) = *G<u32>(fr + 0x28);
    t25 = *G<u32>(r0 + 0xc);
    t26 = *G<u32>(r1 + 0x14);
    t27 = *G<u32>(r1 + 4);
    *G<u32>(r0 + 0x24) = t27;
    t28 = *G<u32>(t27 + 4);
    r7 = 0;
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = (u32)(u16)ftos(t19) | (ftos(t20) << 0x10);
    r0 = t28;
    r1 = t26;
    if ((t25 & 1) != 0) {
        t29 = (u32)sub_2E9824(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
        t31 = xr.s2;
        t32 = xr.s3;
        *G<u32>(r4 + 0x28) = t29;
        *G<float>(r4 + 0x5c) = u2f(ftos(*G<float>(fr + 0x20)));
        t34 = *G<float>(fr + 0x24);
        t35 = (u32)((s32)r6 >> 0x10) + ftos((t34 - (float)(s32)(u32)((s32)((u32)((s32)r6 >> 0x10) + ((u32)((s32)r6 >> 0x10) >> 0x1f)) >> 1)));
        *G<u32>(r4 + 0x54) = ftos((t34 - (float)(s32)(u32)((s32)((u32)((s32)r6 >> 0x10) + ((u32)((s32)r6 >> 0x10) >> 0x1f)) >> 1)));
        *G<u32>(r4 + 0x58) = t35;
        r0 = t35;
        r1 = ftos((t34 - (float)(s32)(u32)((s32)((u32)((s32)r6 >> 0x10) + ((u32)((s32)r6 >> 0x10) >> 0x1f)) >> 1)));
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = u2f(ftos((t34 - (float)(s32)(u32)((s32)((u32)((s32)r6 >> 0x10) + ((u32)((s32)r6 >> 0x10) >> 0x1f)) >> 1))));
        f1 = t34;
        f2 = t31;
        f3 = t32;
    } else {
        t36 = (u32)sub_2E9824(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
        t38 = xr.s2;
        t39 = xr.s3;
        *G<u32>(r4 + 0x28) = t36;
        *G<float>(r4 + 0x5c) = u2f(ftos(*G<float>(fr + 0x24)));
        t41 = *G<float>(fr + 0x20);
        *G<u32>(r4 + 0x54) = ftos((t41 - (float)(s32)(u32)((s32)((u32)(s32)(s16)r6 + ((u32)(s32)(s16)r6 >> 0x1f)) >> 1)));
        *G<u32>(r4 + 0x58) = (u32)(s32)(s16)r6 + ftos((t41 - (float)(s32)(u32)((s32)((u32)(s32)(s16)r6 + ((u32)(s32)(s16)r6 >> 0x1f)) >> 1)));
        r0 = (u32)(s32)(s16)r6 + ftos((t41 - (float)(s32)(u32)((s32)((u32)(s32)(s16)r6 + ((u32)(s32)(s16)r6 >> 0x1f)) >> 1)));
        r1 = ftos((t41 - (float)(s32)(u32)((s32)((u32)(s32)(s16)r6 + ((u32)(s32)(s16)r6 >> 0x1f)) >> 1)));
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = u2f(ftos((t41 - (float)(s32)(u32)((s32)((u32)(s32)(s16)r6 + ((u32)(s32)(s16)r6 >> 0x1f)) >> 1))));
        f1 = t41;
        f2 = t38;
        f3 = t39;
    }
    t42 = *G<u32>(r5);
    t43 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t44 = xr.r1;
    r8 = t42;
    r0 = t43;
    r1 = t44;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t43 != 0) {
        t45 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t45;
        if (t45 != 0) {
            t46 = *G<u32>(r8 + 0x224);
            if (t46 == 0) { *G<u32>(r0) = r7; }
            r1 = t46;
            if (t46 != 0) {
                if (r1 == r0) goto L_191590;
                t47 = *G<u32>(r1);
                r2 = t47;
                if (t47 != 0) {
                L_191564:
                    if (r2 == r0) goto L_191590;
                    t48 = *G<u32>(r2);
                    r1 = r2;
                    r2 = t48;
                    if (t48 != 0) goto L_191564;
                }
                *G<u32>(r0) = r7;
                if (r1 != 0) { *G<u32>(r1) = r0; }
                if (r1 != 0) goto L_191590;
            }
            *G<u32>(r8 + 0x224) = r0;
        }
    }
L_191590:
    *G<u32>(r4 + 0xa8) = r0;
    t49 = *G<u32>(r5 + 4);
    t50 = *G<u32>(r5 + 0x14);
    *G<u32>(r0 + 0x20) = t49;
    t52 = (u32)sub_2E9824(*G<u32>(t49 + 4), t50, 0, 0, f0, f1, 0, 0, f2, f3);
    t54 = xr.s2;
    t55 = xr.s3;
    *G<u32>(r0 + 0x24) = t52;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
    *G<u32>(r0 + 8) = 0x191eb8;
    *G<u32>(r0 + 0xc) = r4;
    t57 = *G<u32>(r0 + 4);
    *G<u32>(r0 + 4) = (t57 | 4) | 2;
    t58 = *G<u32>(r5 + 0x18);
    r1 = (t57 | 4) | 2;
    r2 = r0 + 8;
    r6 = r0;
    r3 = 0;
    r14 = 0;
    f2 = t54;
    f3 = t55;
    r0 = t58;
    if (t58 != 0) {
        t59 = *G<u32>(r5);
        t60 = (u32)sub_320C24(0x7c, 0, 0, r3);
        t61 = xr.r1;
        r8 = t59;
        r0 = t60;
        r1 = t61;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = ((t60 == 0) ? 0 : r6);
        if (t60 != 0) {
            t62 = (u32)sub_2E970C(r0);
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t62;
            r6 = t62;
            if (t62 != 0) {
                t63 = *G<u32>(r8 + 0x224);
                if (t63 == 0) { *G<u32>(r6) = r7; }
                r0 = t63;
                if (t63 != 0) {
                    if (r0 == r6) goto L_191664;
                    t64 = *G<u32>(r0);
                    r1 = t64;
                    if (t64 != 0) {
                    L_191638:
                        if (r1 == r6) goto L_191664;
                        t65 = *G<u32>(r1);
                        r0 = r1;
                        r1 = t65;
                        if (t65 != 0) goto L_191638;
                    }
                    *G<u32>(r6) = r7;
                    if (r0 != 0) { *G<u32>(r0) = r6; }
                    if (r0 != 0) goto L_191664;
                }
                *G<u32>(r8 + 0x224) = r6;
            }
        }
    L_191664:
        t66 = *G<u32>(r5 + 4);
        t67 = *G<u32>(r5 + 0x18);
        *G<u32>(r6 + 0x20) = t66;
        t69 = (u32)sub_2E9824(*G<u32>(t66 + 4), t67, 0, 0, f0, f1, 0, 0, f2, f3);
        t71 = xr.s2;
        t72 = xr.s3;
        *G<u32>(r6 + 0x24) = t69;
        *G<u32>(r6 + 4) = *G<u32>(r6 + 4) | 2;
        *G<u32>(r6 + 8) = 0x1919dc;
        *G<u32>(r6 + 0xc) = r4;
        t74 = *G<u32>(r6 + 4);
        *G<u32>(r6 + 4) = (t74 | 4) | 2;
        t75 = *G<u32>(r4 + 0xc);
        *G<u32>(r6 + 0x6c) = (((t75 & 1) == 0) ? 0x20 : (((t75 & 1) != 0) ? 0x40 : t75));
        *G<u32>(r4 + 0xa4) = r6;
        r0 = (((t75 & 1) == 0) ? 0x20 : (((t75 & 1) != 0) ? 0x40 : t75));
        r1 = (t74 | 4) | 2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t71;
        f3 = t72;
    }
    t76 = *G<u32>(r5 + 0x1c);
    r0 = t76;
    if (t76 != 0) {
        t77 = *G<u32>(r5);
        t78 = (u32)sub_320C24(0x7c, 0, 0, r3);
        t79 = xr.r1;
        r8 = t77;
        r0 = t78;
        r1 = t79;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = ((t78 == 0) ? 0 : r6);
        if (t78 != 0) {
            t80 = (u32)sub_2E970C(r0);
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t80;
            r6 = t80;
            if (t80 != 0) {
                t81 = *G<u32>(r8 + 0x224);
                if (t81 == 0) { *G<u32>(r6) = r7; }
                r1 = t81;
                if (t81 != 0) {
                    if (r1 == r6) goto L_191740;
                    t82 = *G<u32>(r1);
                    r0 = t82;
                    if (t82 != 0) {
                    L_191714:
                        if (r0 == r6) goto L_191740;
                        t83 = *G<u32>(r0);
                        r1 = r0;
                        r0 = t83;
                        if (t83 != 0) goto L_191714;
                    }
                    *G<u32>(r6) = r7;
                    if (r1 != 0) { *G<u32>(r1) = r6; }
                    if (r1 != 0) goto L_191740;
                }
                *G<u32>(r8 + 0x224) = r6;
            }
        }
    L_191740:
        t84 = *G<u32>(r5 + 4);
        t85 = *G<u32>(r5 + 0x1c);
        *G<u32>(r6 + 0x20) = t84;
        t87 = (u32)sub_2E9824(*G<u32>(t84 + 4), t85, 0, 0, f0, f1, 0, 0, f2, f3);
        t89 = xr.s2;
        t90 = xr.s3;
        *G<u32>(r6 + 0x24) = t87;
        *G<u32>(r6 + 4) = *G<u32>(r6 + 4) | 2;
        *G<u32>(r6 + 8) = 0x1919c0;
        *G<u32>(r6 + 0xc) = r4;
        t92 = *G<u32>(r6 + 4);
        *G<u32>(r6 + 4) = (t92 | 4) | 2;
        t93 = *G<u32>(r4 + 0xc);
        *G<u32>(r6 + 0x6c) = (((t93 & 1) == 0) ? 0x10 : (((t93 & 1) != 0) ? 0x80 : t93));
        *G<u32>(r4 + 0xa0) = r6;
        r0 = (((t93 & 1) == 0) ? 0x10 : (((t93 & 1) != 0) ? 0x80 : t93));
        r1 = (t92 | 4) | 2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t89;
        f3 = t90;
    }
    *G<u32>(r4 + 0x64) = *G<u32>(r5 + 8);
    *G<u32>(r4 + 0x68) = *G<u32>(r5 + 0xc);
    *G<u32>(r4 + 0x6c) = r7;
    t96 = (u32)sub_2E95E4(r4, r7, 1, 1, f0);
    t97 = *G<u32>(r4 + 0x64);
    t98 = *G<u32>(r4 + 0x68);
    t99 = *G<u32>(r4 + 0x54);
    t100 = *G<u32>(r4 + 0x58);
    t101 = *G<float>(r4 + 0x6c);
    t102 = *G<u32>(r4 + 0xc);
    t103 = (((float)(s32)(t100 - t99) * ((float)(s32)f2u(t101) - (float)(s32)t97)) / (float)(s32)(t98 - t97)) + (float)(s32)t99;
    r0 = t102;
    r1 = t98 - t97;
    r3 = t98;
    r2 = t100;
    r14 = 0;
    f0 = u2f(ftos(t103));
    f1 = (float)(s32)(t100 - t99) * ((float)(s32)f2u(t101) - (float)(s32)t97);
    f2 = ((float)(s32)(t100 - t99) * ((float)(s32)f2u(t101) - (float)(s32)t97)) / (float)(s32)(t98 - t97);
    f3 = (float)(s32)t99;
    if ((t102 & 1) != 0) {
        t104 = *G<float>(r4 + 0x5c);
        t105 = *G<u32>(r4 + 0x60);
        *G<float>(fr + 4) = (float)(s32)f2u(t104);
        *G<float>(fr + 8) = (float)(s32)f2u(f0);
        *G<u32>(fr + 0xc) = t105;
        t106 = (u32)sub_317A5C(r4 + 0x2c, fr + 4);
        return t106;
    }
    t108 = *G<float>(r4 + 0x5c);
    t109 = *G<u32>(r4 + 0x60);
    *G<float>(fr + 4) = (float)(s32)f2u(f0);
    *G<float>(fr + 8) = (float)(s32)f2u(t108);
    *G<u32>(fr + 0xc) = t109;
    t110 = (u32)sub_317A5C(r4 + 0x2c, fr + 4);
    return t110;
}

// 0x19188c: machine-generated draft
// not decompiled yet: sub_2E9750
GFUNC(0x19188c, u32, sub_19188C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    float f16{};
    u32 t1{}, t12{}, t16{}, t2{}, t6{}, t9{};
    float t11{}, t14{}, t15{}, t18{}, t3{}, t4{}, t5{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x19);
    r4 = r0;
    r5 = r1;
    f16 = 0.0f;
    r0 = t1;
    if (t1 != 1) {
        t2 = *G<u32>(r4 + 0xc);
        r0 = t2;
        if ((t2 & 2) == 0) goto L_191970;
        t3 = *G<float>(r4 + 0x74);
        t4 = *G<float>(r4 + 0x70);
        t5 = *G<float>(r4 + 0x78);
        t6 = *G<u32>(r4 + 0x64);
        t8 = ((float)(s32)r1 * ((t4 + (t3 - t4) * t5) - (float)(s32)t6)) / (float)(s32)(*G<u32>(r4 + 0x68) - t6);
        return ftos((t8 + f16));
    }
    t9 = (u32)sub_2E9750(fr + 0, r4 + 0x2c);
    t11 = *G<float>(fr + 4);
    t12 = *G<u32>(r4 + 0x54);
    t14 = u2f(ftos(((((float)(s32)r5 * ((float)(s32)ftos(t11) - (float)(s32)t12)) / (float)(s32)(*G<u32>(r4 + 0x58) - t12)) + f16)));
    return f2u(t14);
L_191970:
    t15 = *G<float>(r4 + 0x6c);
    t16 = *G<u32>(r4 + 0x64);
    t18 = u2f(ftos(((((float)(s32)r1 * ((float)(s32)f2u(t15) - (float)(s32)t16)) / (float)(s32)(*G<u32>(r4 + 0x68) - t16)) + f16)));
    return f2u(t18);
}

// 0x1919c0: machine-generated draft
// not decompiled yet: sub_2E95E4
GFUNC(0x1919c0, u32, sub_1919C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_2E95E4(r0, *G<u32>(r0 + 0x6c) + 1, 0, 0, f0);
    return t2;
}

// 0x1919dc: machine-generated draft
// not decompiled yet: sub_2E95E4
GFUNC(0x1919dc, u32, sub_1919DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_2E95E4(r0, *G<u32>(r0 + 0x6c) - 1, 0, 0, f0);
    return t2;
}

// 0x1919f8: machine-generated draft
// not decompiled yet: sub_132A44, sub_1A7AD4, sub_2E95E4, sub_2E9750, sub_317A5C
GFUNC(0x1919f8, u32, sub_1919F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r12{}, r14{};
    float f4{}, f16{}, f17{}, f18{}, f19{};
    u32 t10{}, t11{}, t14{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t28{}, t30{}, t31{}, t33{}, t36{}, t37{}, t38{}, t39{}, t4{}, t42{}, t43{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t58{}, t6{}, t61{}, t62{}, t64{}, t65{}, t7{}, t9{};
    float sv_191cb0_f0{}, sv_191cb0_f16{}, t12{}, t13{}, t15{}, t20{}, t25{}, t26{}, t27{}, t32{}, t35{}, t40{}, t44{}, t45{}, t46{}, t47{}, t53{}, t54{}, t55{}, t56{}, t57{}, t59{}, t60{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(r0 + 0xc) = *G<u32>(r0 + 0xc) & 0xfffffff3;
    t2 = (u32)sub_2E9750(fr + 0x10, r0 + 0x2c);
    t4 = (u32)sub_1A7AD4(r0 + 0x10, 0, 0, r3, f0, 0.0f, 0, 0, 0.0f, f3);
    t5 = *G<u8>(r0 + 0x19);
    r4 = r0;
    f19 = f0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    f18 = 0.5f;
    f17 = 1.0f;
    f16 = 0.0f;
    r0 = t5;
    if (t5 == 1) goto L_191b18;
    t6 = *G<u8>(r4 + 0x3c);
    if (t6 == 0) { t7 = *G<u32>(r4 + 0xc); }
    r0 = ((t6 == 0) ? t7 : t6);
    if (t6 == 0) goto L_191a78;
    t9 = (u32)sub_2E95E4(r4, *G<u32>(r4 + 0x6c), 1, 0, f0);
    t10 = *G<u32>(r4 + 0xc);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t10 | 0xc;
    r14 = 0;
L_191a74:
    *G<u32>(r4 + 0xc) = r0;
L_191a78:
    if ((r0 & 2) == 0) goto L_191ea4;
    t11 = *G<u32>(r4 + 0x80);
    r0 = t11;
    r2 = 0;
    if (t11 == 0) goto L_191d80;
    t12 = *G<float>(r4 + 0x94);
    *G<float>(r4 + 0x94) = t12 + f19;
    f0 = t12 + f19;
    r0 = 1;
    if (!(f16 > (t12 + f19))) {
        t13 = *G<float>(r4 + 0x90);
        f1 = t13;
        f16 = f0 / t13;
        r1 = f2u((f0 / t13));
        if ((s32)f2u((f0 / t13)) >= (s32)0x3f800000) {
            t14 = *G<u8>(r4 + 0x9d);
            r1 = t14;
            if (t14 == 0) goto L_191c54;
            t15 = *G<float>(r4 + 0x98);
            *G<float>(r4 + 0x94) = f0 - (f1 - t15);
            f2 = t15;
            f16 = f16 - f17;
            f0 = f0 - (f1 - t15);
            f1 = f1 - t15;
        }
    }
    t16 = *G<u8>(r4 + 0x9c);
    r1 = t16;
    switch (t16) {
        case 0: goto L_191d60;
        case 1: goto L_191c64;
        case 2: goto L_191c74;
        case 3: goto L_191c98;
        case 4: goto L_191c6c;
        case 5: goto L_191c84;
        case 6: goto L_191cc8;
        case 7: goto L_191d08;
        case 8: goto L_191d30;
        case 9: goto L_191d48;
    }
    goto L_191d80;
L_191b18:
    t17 = *G<u32>(r4 + 0xc);
    r0 = fr + 0x1c;
    r1 = r4 + 0x2c;
    if ((t17 & 1) != 0) {
        t18 = (u32)sub_2E9750(r0, r1);
        t20 = *G<float>(fr + 0x20);
        t21 = *G<u32>(r4 + 0x54);
        t22 = *G<u32>(r4 + 0x58);
        t23 = *G<u32>(r4 + 0x64);
        t24 = *G<u32>(r4 + 0x68);
        t25 = (((float)(s32)(t24 - t23) * ((float)(s32)ftos(t20) - (float)(s32)t21)) / (float)(s32)(t22 - t21)) + (float)(s32)t23;
        *G<float>(r4 + 0x6c) = u2f(ftos((t25 + f18)));
        t26 = *G<float>(fr + 0x14);
        t27 = (!((t26 - (float)(s32)ftos(t20)) > f16) ? -(t26 - (float)(s32)ftos(t20)) : (t26 - (float)(s32)ftos(t20)));
        r0 = f2u(t27);
        r1 = t24 - t23;
        r2 = t24;
        r14 = 0;
        f0 = t27;
        f1 = (float)(s32)ftos(t20);
        f2 = (float)(s32)(t24 - t23) * ((float)(s32)ftos(t20) - (float)(s32)t21);
        r3 = t22;
        f3 = ((float)(s32)(t24 - t23) * ((float)(s32)ftos(t20) - (float)(s32)t21)) / (float)(s32)(t22 - t21);
        f4 = (float)(s32)t23;
        if ((s32)f2u(t27) <= (s32)0x40000000) goto L_191c44;
        t28 = *G<u32>(0x540a68);
        t30 = (u32)sub_132A44(*G<u32>(0x540d80), t28, 0, 0, f17, f1, 0, 0, f2, f3);
        t31 = xr.r1;
        t32 = xr.s1;
        r0 = t30;
        r2 = 0;
        r1 = t31;
        r3 = 0;
        r14 = 0;
        f1 = t32;
    } else {
        t33 = (u32)sub_2E9750(r0, r1);
        t35 = *G<float>(fr + 0x1c);
        t36 = *G<u32>(r4 + 0x54);
        t37 = *G<u32>(r4 + 0x58);
        t38 = *G<u32>(r4 + 0x64);
        t39 = *G<u32>(r4 + 0x68);
        t40 = (((float)(s32)(t39 - t38) * ((float)(s32)ftos(t35) - (float)(s32)t36)) / (float)(s32)(t37 - t36)) + (float)(s32)t38;
        *G<float>(r4 + 0x6c) = u2f(ftos((t40 + f18)));
        r0 = t37 - t36;
        r1 = t39 - t38;
        r2 = t39;
        r14 = 0;
        f0 = u2f(ftos((t40 + f18)));
        f1 = (float)(s32)(t39 - t38) * ((float)(s32)ftos(t35) - (float)(s32)t36);
        f2 = ((float)(s32)(t39 - t38) * ((float)(s32)ftos(t35) - (float)(s32)t36)) / (float)(s32)(t37 - t36);
        r3 = t37;
        f3 = (float)(s32)t38;
    }
L_191c44:
    r0 = (*G<u32>(r4 + 0xc) & 0xfffffffd) | 4;
    goto L_191a74;
L_191c54:
    t42 = *G<u32>(r4 + 0x88);
    t43 = *G<u32>(r4 + 0x8c);
    *G<u32>(t43) = t42;
    *G<u32>(r4 + 0x80) = r2;
    r0 = t42;
    r1 = t43;
    goto L_191d80;
L_191c64:
    f16 = f16 * f16;
    goto L_191d60;
L_191c6c:
    f0 = f16 * f16;
    goto L_191d10;
L_191c74:
    f0 = f16 - f17;
    f16 = f17 - (f16 - f17) * (f16 - f17);
    goto L_191d60;
L_191c84:
    f0 = f16 - f17;
    f1 = (f16 - f17) * (f16 - f17);
    f16 = f17 + ((f16 - f17) * (f16 - f17)) * (f16 - f17);
    goto L_191d60;
L_191c98:
    t44 = (((s32)f2u(f16) < (s32)0x3f000000) ? ((((s32)f2u(f16) < (s32)0x3f000000) ? (f16 * 2.0f) : 2.0f) * f18) : f1);
    r1 = f2u(f16);
    f0 = (((s32)f2u(f16) < (s32)0x3f000000) ? (f16 * 2.0f) : 2.0f);
    f1 = t44;
    if ((s32)f2u(f16) < (s32)0x3f000000) goto L_191ce4;
    f1 = f16 - f17;
    sv_191cb0_f16 = f18 + (f17 - ((f16 - f17) * f0) * ((f16 - f17) * f0)) * f18;
    sv_191cb0_f0 = (f16 - f17) * f0;
    f17 = f17 - ((f16 - f17) * f0) * ((f16 - f17) * f0);
    f16 = sv_191cb0_f16;
    f0 = sv_191cb0_f0;
    goto L_191d60;
L_191cc8:
    r1 = f2u(f16);
    f0 = 2.0f;
    if ((s32)f2u(f16) >= (s32)0x3f000000) goto L_191cec;
    f1 = ((f16 * f0) * f18) * (f16 * f0);
    f0 = f16 * f0;
L_191ce4:
    f16 = f1 * f0;
    goto L_191d60;
L_191cec:
    t45 = f17 + (((f16 - f17) * f0) * ((f16 - f17) * f0)) * ((f16 - f17) * f0);
    f1 = ((f16 - f17) * f0) * ((f16 - f17) * f0);
    f0 = (f16 - f17) * f0;
    f16 = f18 + t45 * f18;
    f17 = t45;
    goto L_191d60;
L_191d08:
    f0 = (f16 * f16) * f16;
L_191d10:
    f16 = f0 * f16;
    goto L_191d60;
L_191d30:
    f0 = f16 - f17;
    f1 = ((f16 - f17) * (f16 - f17)) * (f16 - f17);
    f16 = f17 - (((f16 - f17) * (f16 - f17)) * (f16 - f17)) * (f16 - f17);
    goto L_191d60;
L_191d48:
    f1 = ((f16 - 0.3333333432674408f) * 3.0f) * (f16 - 0.3333333432674408f) - 0.3333333432674408f;
    f2 = (f16 - 0.3333333432674408f) * 3.0f;
    f0 = f16 - 0.3333333432674408f;
    f16 = ((f16 - 0.3333333432674408f) * 3.0f) * (f16 - 0.3333333432674408f) - 0.3333333432674408f;
L_191d60:
    t46 = *G<float>(r4 + 0x84);
    t47 = *G<float>(r4 + 0x88);
    t48 = *G<u32>(r4 + 0x8c);
    *G<float>(t48) = t46 + ((t47 - t46) * f16);
    *G<u32>(r4 + 0x80) = r0;
    r1 = t48;
    f0 = t46 + ((t47 - t46) * f16);
    f1 = (t47 - t46) * f16;
L_191d80:
    t49 = *G<u32>(r4 + 0x64);
    t50 = *G<u32>(r4 + 0x68);
    t51 = *G<u32>(r4 + 0x54);
    t52 = *G<u32>(r4 + 0x58);
    t53 = *G<float>(r4 + 0x70);
    t54 = *G<float>(r4 + 0x74);
    t55 = (((float)(s32)(t52 - t51) * (t53 - (float)(s32)t49)) / (float)(s32)(t50 - t49)) + (float)(s32)t51;
    t56 = (((float)(s32)(t52 - t51) * (t54 - (float)(s32)t49)) / (float)(s32)(t50 - t49)) + (float)(s32)t51;
    t57 = *G<float>(r4 + 0x78);
    t58 = *G<u32>(r4 + 0xc);
    t59 = *G<float>(r4 + 0x5c);
    r1 = ftos(t56);
    r0 = t58;
    r2 = ftos(t55);
    r3 = t52 - t51;
    f1 = (float)(s32)(ftos(t56) - ftos(t55));
    f0 = u2f(ftos(((float)(s32)ftos(t55) + (float)(s32)(ftos(t56) - ftos(t55)) * t57)));
    f2 = t59;
    r12 = t50 - t49;
    f4 = (float)(s32)(t52 - t51);
    f3 = (float)(s32)(t50 - t49);
    if ((t58 & 1) != 0) {
        t60 = *G<float>(r4 + 0x60);
        *G<float>(fr + 4) = (float)(s32)f2u(f2);
        *G<float>(fr + 8) = (float)(s32)f2u(f0);
        *G<float>(fr + 0xc) = t60;
        f2 = (float)(s32)f2u(f2);
        f1 = t60;
        r2 = fr + 8;
        r1 = fr + 4;
        r0 = r4 + 0x2c;
        f0 = (float)(s32)f2u(f0);
    } else {
        t61 = *G<u32>(r4 + 0x60);
        *G<float>(fr + 4) = (float)(s32)f2u(f0);
        *G<float>(fr + 8) = (float)(s32)f2u(f2);
        *G<u32>(fr + 0xc) = t61;
        f1 = (float)(s32)f2u(f0);
        r0 = r4 + 0x2c;
        r1 = fr + 4;
        f0 = (float)(s32)f2u(f2);
    }
    t62 = (u32)sub_317A5C(r0, r1);
    t64 = *G<u32>(r4 + 0xc);
    t65 = *G<u32>(r4 + 0x80);
    *G<u32>(r4 + 0xc) = t64 | 4;
    if (t65 == 0) { *G<u32>(r4 + 0xc) = ((t65 == 0) ? ((t64 | 4) & 0xfffffffd) : (t64 | 4)); }
    r0 = ((t65 == 0) ? ((t64 | 4) & 0xfffffffd) : (t64 | 4));
    r1 = t65;
    r2 = 0;
    r14 = 0;
L_191ea4:
    return r0;
}

// 0x191eb8: machine-generated draft
GFUNC(0x191eb8, u32, sub_191EB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x19) = 1;
    return r0;
}

// 0x191ec4: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x191ec4, u32, sub_191EC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4c7b24;
    *G<u32>(r0 + 0x10) = 0x4c8024;
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x191ee0: machine-generated draft
// not decompiled yet: sub_3175E4, sub_31B9F4
GFUNC(0x191ee0, u32, sub_191EE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f4{}, f5{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t10{}, t12{}, t13{}, t16{}, t18{}, t22{}, t24{}, t26{}, t28{}, t29{}, t31{}, t34{}, t36{}, t38{}, t41{}, t43{}, t44{}, t45{}, t49{}, t51{}, t52{}, t55{}, t56{};
    float sv_191f7c_f0{}, sv_191f7c_f3{}, t1{}, t11{}, t19{}, t2{}, t20{}, t21{}, t3{}, t30{}, t37{}, t39{}, t4{}, t40{}, t42{}, t46{}, t47{}, t48{}, t5{}, t50{}, t53{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1923c8{};
    const Frame fr(136);   // 136 bytes of locals
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    *G<float>(r1) = t1 - 200.0f;
    *G<float>(r1 + 4) = t2 - 120.0f;
    t3 = subf_30F248(0, 0, 0, 0, t2 - 120.0f, -(t1 - 200.0f), 0, 0, 0.0f, f3);
    t4 = *G<float>(r1);
    t5 = *G<float>(r1 + 4);
    r4 = r1;
    r11 = r0;
    f19 = f0;
    f18 = 200.0f;
    f17 = 120.0f;
    f1 = (t4 * t4) + t5 * t5;
    f2 = t5;
    r14 = 0;
    f3 = t4;
    f20 = 0.0f;
    r2 = 0x3727c5ac;
    f16 = (1.5707963705062866f + t3 * 0.02454369328916073f) * 57.2957763671875f;
    f0 = ((((t4 * t4) + t5 * t5) <= 0.0f) ? 0.0f : t3);
    r0 = 0;
    r1 = 0;
    if (!(((t4 * t4) + t5 * t5) <= 0.0f)) {
        f0 = sqrtf(f1);
        r1 = f2u(sqrtf(f1));
        if ((s32)f2u(sqrtf(f1)) >= (s32)r2) goto L_191f7c;
    }
    r2 = 0xb727c5ac;
    r1 = f2u(f0);
    f0 = ((f2u(f0) < 0xb727c5ac) ? 9.999999747378752e-06f : f0);
L_191f7c:
    t6 = (f17 / ((f2 * (1.0f / f0)) / (f3 * (1.0f / f0)))) * (f17 / ((f2 * (1.0f / f0)) / (f3 * (1.0f / f0))));
    t7 = (!((t6 + f17 * f17) <= f20) ? sqrtf((t6 + f17 * f17)) : (f17 / ((f2 * (1.0f / f0)) / (f3 * (1.0f / f0)))));
    t8 = 40000.0f + (((f2 * (1.0f / f0)) / (f3 * (1.0f / f0))) * f18) * (((f2 * (1.0f / f0)) / (f3 * (1.0f / f0))) * f18);
    *G<float>(fr + 0xc) = (((t6 + f17 * f17) <= f20) ? f20 : t7);
    t9 = ((t8 <= f20) ? f20 : (((f2 * (1.0f / f0)) / (f3 * (1.0f / f0))) * f18));
    *G<float>(fr + 0x10) = (!(t8 <= f20) ? sqrtf(t8) : t9);
    t10 = !((((t6 + f17 * f17) <= f20) ? f20 : t7) < (!(t8 <= f20) ? sqrtf(t8) : t9));
    t11 = *G<float>(((t10 != 0) ? (fr + 0x10) : (fr + 0xc)));
    *G<float>(fr + 0x20) = f20;
    *G<float>(fr + 0x30) = f20;
    *G<float>(fr + 0x18) = ((f3 * (1.0f / f0)) * (t11 - 50.0f)) + f18;
    *G<float>(fr + 0x1c) = ((f2 * (1.0f / f0)) * (t11 - 50.0f)) + f17;
    *G<float>(fr + 0x28) = (f3 * (1.0f / f0)) * -15.0f;
    *G<float>(fr + 0x2c) = (f2 * (1.0f / f0)) * -15.0f;
    f23 = 1.0f;
    r1 = ((t10 != 0) ? (fr + 0x10) : (fr + 0xc));
    r2 = fr + 0x10;
    f1 = ((f3 * (1.0f / f0)) * (t11 - 50.0f)) + f18;
    r0 = fr + 0x28;
    r10 = 0x540af8;
    r9 = 0;
    f4 = f2 * (1.0f / f0);
    f5 = -15.0f;
    f22 = 255.0f;
    sv_191f7c_f3 = (f2 * (1.0f / f0)) * -15.0f;
    sv_191f7c_f0 = ((f2 * (1.0f / f0)) * (t11 - 50.0f)) + f17;
    f2 = (f3 * (1.0f / f0)) * -15.0f;
    f3 = sv_191f7c_f3;
    f0 = sv_191f7c_f0;
L_192030:
    t12 = *G<u32>(r11 + ((r9 + (r9 << 1)) << 4));
    t13 = *G<u32>(t12 + 0xc);
    *G<float>(t13 + 0x34) = f20;
    *G<float>(t13 + 0x38) = f20;
    *G<float>(t13 + 0x3c) = f16;
    *G<u8>(t13 + 0xb7) = *G<u8>(t13 + 0xb7) & 0xcf;
    t16 = *G<u32>(*G<u32>(t12 + 8) + 4);
    *G<u8>(t16 + 0x1cf) = *G<u8>(t16 + 0x1cf) | 4;
    t18 = *G<u32>(r11 + ((r9 + (r9 << 1)) << 4));
    t19 = *G<float>(fr + 0x20);
    t20 = *G<float>(fr + 0x18);
    t21 = *G<float>(fr + 0x1c);
    t22 = *G<u32>(t18 + 8);
    t24 = (u32)sub_3175E4(0, 0);
    t26 = *G<u8>(*G<u32>(t22 + 4) + 0x1ce);
    r0 = t26;
    r4 = r11 + ((r9 + (r9 << 1)) << 4);
    r2 = t24;
    r1 = (u32)((s32)(u32)((s32)t24 >> 0x10) >> 1);
    r5 = t18;
    f21 = t19;
    f17 = t20;
    f18 = t21;
    r6 = t22;
    r14 = 0;
    r8 = (u32)((s32)t24 >> 0x10);
    r7 = (u32)((s32)(u32)(s32)(s16)t24 >> 1);
    if (t26 == 0) goto L_192220;
    t28 = (u32)sub_3175E4(0, 1);
    t29 = *G<u32>(r6 + 4);
    t30 = *G<float>(t29 + 0xdc);
    r0 = r8 + (u32)((s32)t28 >> 0x11);
    r1 = t29;
    r2 = 0;
    r14 = 0;
    f3 = (float)(s32)(r8 + (u32)((s32)t28 >> 0x11));
    f0 = f17 - (float)(s32)r7;
    f1 = (-f18 + (float)(s32)(r8 + (u32)((s32)t28 >> 0x11))) + t30;
    f2 = t30;
L_1920e8:
    t31 = *G<u32>(r5 + 0xc);
    *G<float>(t31 + 0x30) = f21;
    *G<float>(t31 + 0x28) = f0;
    *G<float>(t31 + 0x2c) = f1;
    *G<u8>(t31 + 0xb7) = *G<u8>(t31 + 0xb7) & 0xcf;
    t34 = *G<u32>(*G<u32>(r5 + 8) + 4);
    *G<u8>(t34 + 0x1cf) = *G<u8>(t34 + 0x1cf) | 4;
    t36 = (u32)sub_31B9F4(fr + 0x18, fr + 0x28, fr + 0x18);
    t37 = *G<float>(r4 + 0x2c);
    if (t37 > f20) { *G<float>(r4 + 0x2c) = ((t37 > f20) ? (t37 - f19) : t37); }
    r0 = t36;
    r2 = fr + 0x18;
    r1 = fr + 0x28;
    r14 = 0;
    f0 = f20;
    f1 = ((t37 > f20) ? (t37 - f19) : t37);
    if (!(((t37 > f20) ? (t37 - f19) : t37) <= f20)) goto L_1923c8;
    t38 = *G<u32>(r4 + 0xc);
    r1 = t38;
    r0 = r4 + 8;
    if (t38 == 0) goto L_192388;
    t39 = *G<float>(r0 + 0x18);
    *G<float>(r0 + 0x18) = t39 + f19;
    f1 = t39 + f19;
    f2 = t39;
    if (!(f0 > (t39 + f19))) {
        t40 = *G<float>(r0 + 0x14);
        f2 = t40;
        f0 = f1 / t40;
        r1 = f2u((f1 / t40));
        if ((s32)f2u((f1 / t40)) >= (s32)0x3f800000) {
            t41 = *G<u8>(r0 + 0x21);
            r1 = t41;
            if (t41 == 0) goto L_192240;
            t42 = *G<float>(r0 + 0x1c);
            *G<float>(r0 + 0x18) = f1 - (f2 - t42);
            f3 = t42;
            f0 = f0 - f23;
            f1 = f1 - (f2 - t42);
            f2 = f2 - t42;
        }
    }
    t43 = *G<u8>(r0 + 0x20);
    r1 = t43;
    switch (t43) {
        case 0: goto L_192364;
        case 1: goto L_192254;
        case 2: goto L_192264;
        case 3: goto L_192290;
        case 4: goto L_19225c;
        case 5: goto L_192278;
        case 6: goto L_1922d4;
        case 7: goto L_192324;
        case 8: goto L_192330;
        case 9: goto L_19234c;
    }
    goto L_192388;
L_192220:
    f1 = -f18 + (float)(s32)r1;
    f0 = f17 - (float)(s32)r7;
    f2 = -f18;
    f3 = (float)(s32)r7;
    goto L_1920e8;
L_192240:
    t44 = *G<u32>(r0 + 0xc);
    t45 = *G<u32>(r0 + 0x10);
    *G<u32>(t45) = t44;
    *G<u32>(r0 + 4) = 0;
    r2 = t44;
    r3 = t45;
    r1 = 0;
    goto L_192388;
L_192254:
    f0 = f0 * f0;
    goto L_192364;
L_19225c:
    f1 = f0 * f0;
    goto L_1922f4;
L_192264:
    f2 = f23;
    f1 = f0 - f23;
    f0 = f23 - (f0 - f23) * (f0 - f23);
    goto L_192364;
L_192278:
    f2 = f23;
    f1 = f0 - f23;
    f3 = (f0 - f23) * (f0 - f23);
    f0 = f23 + ((f0 - f23) * (f0 - f23)) * (f0 - f23);
    goto L_192364;
L_192290:
    r1 = f2u(f0);
    if ((s32)f2u(f0) < (s32)0x3f000000) {
        f2 = 2.0f;
        f1 = (f0 * 2.0f) * 0.5f;
        f0 = f0 * 2.0f;
        goto L_1922f4;
    }
    f2 = f23 - ((f0 - f23) * 2.0f) * ((f0 - f23) * 2.0f);
    f3 = 2.0f;
    f1 = 0.5f;
    f0 = 0.5f + (f23 - ((f0 - f23) * 2.0f) * ((f0 - f23) * 2.0f)) * 0.5f;
    goto L_192364;
L_1922d4:
    r1 = f2u(f0);
    if ((s32)f2u(f0) >= (s32)0x3f000000) goto L_1922fc;
    f2 = 2.0f;
    f1 = (f0 * 2.0f) * 0.5f;
    f0 = f0 * 2.0f;
    goto L_192328;
L_1922f4:
    f0 = f1 * f0;
    goto L_192364;
L_1922fc:
    t46 = f23 + (((f0 - f23) * 2.0f) * ((f0 - f23) * 2.0f)) * ((f0 - f23) * 2.0f);
    f3 = t46;
    f1 = (f0 - f23) * 2.0f;
    f2 = 0.5f;
    f0 = 0.5f + t46 * 0.5f;
    goto L_192364;
L_192324:
    f1 = f0 * f0;
L_192328:
    f1 = f1 * f0;
    goto L_1922f4;
L_192330:
    f2 = f23;
    f1 = f0 - f23;
    f3 = ((f0 - f23) * (f0 - f23)) * (f0 - f23);
    f0 = f23 - (((f0 - f23) * (f0 - f23)) * (f0 - f23)) * (f0 - f23);
    goto L_192364;
L_19234c:
    f2 = 0.3333333432674408f;
    f3 = (f0 - 0.3333333432674408f) * 3.0f;
    f1 = f0 - 0.3333333432674408f;
    f0 = ((f0 - 0.3333333432674408f) * 3.0f) * (f0 - 0.3333333432674408f) - 0.3333333432674408f;
L_192364:
    t47 = *G<float>(r0 + 0xc);
    t48 = *G<float>(r0 + 8);
    t49 = *G<u32>(r0 + 0x10);
    *G<float>(t49) = t48 + ((t47 - t48) * f0);
    *G<u32>(r0 + 4) = 1;
    f1 = t47 - t48;
    f2 = t48;
    r1 = t49;
    r2 = 1;
    f0 = t48 + ((t47 - t48) * f0);
L_192388:
    t50 = *G<float>(r4 + 4);
    t51 = *G<u32>(r4);
    t52 = *G<u32>(t51 + 0xc);
    t53 = (((s32)f2u(t50) >= (s32)0x3f800000) ? (f23 - (((s32)f2u(t50) >= (s32)0x3f800000) ? (t50 - f23) : t50)) : (((s32)f2u(t50) >= (s32)0x3f800000) ? (t50 - f23) : t50));
    *G<u8>(t52 + 0xb4) = ftou((t53 * f22));
    t55 = *G<u32>(*G<u32>(t51 + 8) + 4);
    t56 = *G<u8>(t55 + 0x1cf);
    *G<u8>(t55 + 0x1cf) = t56 | 4;
    f0 = u2f(ftou((t53 * f22)));
    r0 = t55;
    r2 = t52;
    r1 = t56 | 4;
L_1923c8:
    cnd_1923c8 = (r9 + 1) < 3;
    r9 = r9 + 1;
    if (cnd_1923c8) goto L_192030;
    return r0;
}

// 0x1923f0: machine-generated draft
GFUNC(0x1923f0, u32, sub_1923F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 8) = 0x4c92d8;
    return r0;
}

// 0x192408: machine-generated draft
// not decompiled yet: sub_19D174, sub_2CD654, sub_2E930C, sub_2E9340, sub_2E9584, sub_2E9824, sub_2F22AC, sub_40CC40, sub_4782A4
GFUNC(0x192408, u32, sub_192408, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t2{}, t24{}, t3{}, t31{}, t34{}, t37{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t45{}, t46{}, t48{}, t5{}, t50{}, t52{}, t53{}, t55{}, t8{}, t9{};
    float t21{}, t22{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{};
    bool cnd_192470{}, cnd_1925f8{}, cnd_1926c8{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    if (t1 != 0) { t2 = *G<u8>(r0 + 0x5e); }
    r4 = r0;
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = (u32)sub_4782A4(r4 + 0x3c, 0, 0, 0, f0);
        r0 = ((t3 != 0) ? 0 : t3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
        L_192440:
            t4 = *G<u32>((r4 + (r0 << 2)) + 0x14);
            r1 = t4;
            if (t4 != 0) {
                t5 = *G<u32>(r1 + 0xc);
                *G<u8>(t5 + 0xb4) = *G<u8>(r4 + 0x5c);
                t8 = *G<u32>(*G<u32>(r1 + 8) + 4);
                t9 = *G<u8>(t8 + 0x1cf);
                *G<u8>(t8 + 0x1cf) = t9 | 4;
                r3 = t5;
                r2 = t9 | 4;
                r1 = t8;
            }
            cnd_192470 = (s32)(r0 + 1) < (s32)8;
            r0 = r0 + 1;
            if (cnd_192470) goto L_192440;
        }
        t10 = *G<u8>(r4 + 0x5d);
        r0 = t10;
        r7 = 0;
        if (t10 == 1) goto L_192654;
        if (r0 == 2) {
            t12 = (u32)sub_40CC40(*G<u32>(r4 + 0x10));
            r0 = t12;
            r1 = 0;
            r14 = 0;
            if (t12 == 0) {
                r6 = 0x524c5c;
                f19 = -6.0f;
                f20 = 1.5f;
                f21 = 0.5f;
                f22 = 0.001953125f;
                f23 = 17.0f;
                f18 = 0.6666666865348816f;
                r5 = 0;
                r8 = 0x524c7c;
            L_1924cc:
                t13 = *G<u8>((r4 + r5) + 0x34);
                r0 = t13;
                if (t13 != 0) {
                    t14 = *G<u32>(r4 + 0xc);
                    t15 = *G<u32>(r6 + (r5 << 2));
                    t17 = (u32)sub_2E9824(*G<u32>(t14 + 4), t15, 0, 0, f0, f1, 0, 0, f2, f3);
                    t21 = *G<float>(t17 + 0x48);
                    t22 = *G<float>(t17 + 0x4c);
                    t24 = (u32)sub_2E9584(*G<u32>(r4 + 0x10), (u32)(u16)r5, fr + 8, fr + 0x10);
                    t25 = *G<float>(fr + 0x10);
                    t26 = *G<float>(fr + 8);
                    t27 = (t25 - (((float)(s32)(u32)(s32)(s16)((u32)(u16)ftos(t21) | (ftos(t22) << 0x10)) + f19) * f20)) * f21;
                    *G<float>(fr + 8) = t26 + t27 * f22;
                    t28 = *G<float>(fr + 0x14);
                    t29 = *G<float>(fr + 0xc);
                    t30 = (t28 - (((float)(s32)(u32)((s32)((u32)(u16)ftos(t21) | (ftos(t22) << 0x10)) >> 0x10) + f19) * f20)) + f23;
                    *G<float>(fr + 0xc) = t29 + (t30 * f21) * f22;
                    *G<float>(fr + 0x18) = t26 + t27 * f22;
                    *G<float>(fr + 0x1c) = t29 + (t30 * f21) * f22;
                    *G<float>(fr + 0x20) = ((float)(s32)(u32)(s32)(s16)((u32)(u16)ftos(t21) | (ftos(t22) << 0x10)) + f19) * f20;
                    *G<float>(fr + 0x24) = ((float)(s32)(u32)((s32)((u32)(u16)ftos(t21) | (ftos(t22) << 0x10)) >> 0x10) + f19) * f20;
                    t31 = *G<u32>(r6 + (r5 << 2));
                    *G<u32>(fr + 0) = *G<u32>(r8 + (r5 << 2));
                    *G<u32>(fr + 4) = t31;
                    t34 = (u32)sub_2E9340(*G<u32>(r4 + 0xc), t24, fr + 0x18, fr + 0x20, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                    *G<u32>((r4 + (r5 << 2)) + 0x14) = t34;
                    *G<u8>(*G<u32>(t34 + 0xc) + 0xb4) = r7;
                    t37 = *G<u32>(*G<u32>(t34 + 8) + 4);
                    *G<u8>(t37 + 0x1cf) = *G<u8>(t37 + 0x1cf) | 4;
                    t39 = *G<u32>((r4 + (r5 << 2)) + 0x14);
                    t40 = *G<u32>(t39 + 0xc);
                    *G<float>(t40 + 0x40) = f18;
                    *G<float>(t40 + 0x44) = f18;
                    t41 = *G<u8>(t40 + 0xb7);
                    *G<u8>(t40 + 0xb7) = t41 & 0xcf;
                    t43 = *G<u32>(*G<u32>(t39 + 8) + 4);
                    t44 = *G<u8>(t43 + 0x1cf);
                    *G<u8>(t43 + 0x1cf) = t44 | 4;
                    r0 = t43;
                    r1 = t44 | 4;
                    r2 = t41 & 0xcf;
                    r3 = 0;
                    r14 = 0;
                    f16 = ((float)(s32)(u32)(s32)(s16)((u32)(u16)ftos(t21) | (ftos(t22) << 0x10)) + f19) * f20;
                    f17 = ((float)(s32)(u32)((s32)((u32)(u16)ftos(t21) | (ftos(t22) << 0x10)) >> 0x10) + f19) * f20;
                }
                cnd_1925f8 = (s32)(r5 + 1) < (s32)8;
                r5 = r5 + 1;
                if (cnd_1925f8) goto L_1924cc;
                *G<u8>(r4 + 0x44) = r7;
                *G<u32>(r4 + 0x40) = 1;
                *G<float>(r4 + 0x50) = 0.0f;
                *G<u8>(r4 + 0x45) = 0xff;
                *G<u8>(r4 + 0x58) = 1;
                *G<float>(r4 + 0x4c) = 0.20000000298023224f;
                *G<float>(r4 + 0x54) = 0.0f;
                *G<u32>(r4 + 0x48) = r4 + 0x5c;
                *G<u8>(r4 + 0x59) = 0;
                *G<u8>(r4 + 0x5d) = r7;
                r12 = 1;
                f0 = 0.0f;
                f2 = 0.0f;
                r3 = 0xff;
                f1 = 0.20000000298023224f;
                r1 = r4 + 0x5c;
                r2 = 0;
            }
        }
    }
L_192648:
    return r0;
L_192654:
    t45 = *G<u32>(r4 + 0x40);
    r0 = t45;
    r8 = ((t45 == 0) ? 0x530640 : r8);
    r5 = ((t45 == 0) ? 0 : r5);
    if (t45 != 0) goto L_192648;
L_192668:
    t46 = *G<u32>((r4 + (r5 << 2)) + 0x14);
    r6 = r4 + (r5 << 2);
    r1 = t46;
    if (t46 != 0) {
        t48 = (u32)sub_2E930C(*G<u32>(r4 + 0xc), r1);
        *G<u32>(r6 + 0x14) = r7;
        r0 = t48;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t50 = (u32)sub_2F22AC(0, r5);
    *G<u8>((r4 + r5) + 0x34) = t50;
    t52 = (u32)sub_2CD654(*G<u32>(r4 + 0x10), r5, 0);
    t53 = *G<u8>((r4 + r5) + 0x34);
    r0 = t53;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r4 + r5;
    if (t53 != 0) {
        t55 = (u32)sub_19D174(*G<u32>(r4 + 0x10), r5, r5);
        r2 = 0;
        r0 = t55;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_1926c8 = (s32)(r5 + 1) < (s32)8;
    r5 = r5 + 1;
    if (cnd_1926c8) goto L_192668;
    *G<u8>(r4 + 0x5d) = 2;
    return 2;
}

// 0x192710: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x192710, u32, sub_192710, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x192714: machine-generated draft
// not decompiled yet: sub_303DFC, sub_309828
GFUNC(0x192714, u32, sub_192714, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{};
    t1 = *G<u8>(0x51d4e0);
    r5 = 0x51d4e0;
    r0 = t1;
    if (t1 == 1) {
        t2 = (u32)sub_303DFC(4, 0x2f, 0, 0, 0.0f, f1);
        t3 = (u32)sub_309828(t2);
        t6 = vcall(t2, 7, 0, 0);
        *G<u8>(r5) = 2;
        r1 = 0;
        r0 = 2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t2;
    }
    return r0;
}

// 0x192764: machine-generated draft
GFUNC(0x192764, u32, sub_192764, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    float f4{}, f5{}, f6{}, f7{}, f8{};
    u32 t2{};
    float t1{}, t11{}, t3{}, t5{}, t7{}, t9{};
    const Frame fr(12, 12);   // 0 bytes of locals, 3 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>(fr + 4) = a5;
    *G<u32>(fr + 8) = a6;
    t1 = *G<float>(fr);
    t2 = *G<u32>(fr + 4);
    t3 = *G<float>(fr + 8);
    *G<float>(r1) = (250.0f + (float)(s32)r3 * 500.0f) + f0;
    *G<float>(r1 + 4) = 0.0f;
    *G<float>(r1 + 8) = (250.0f + (float)(s32)f2u(t1) * 500.0f) + f1;
    *G<float>(r2) = (250.0f + (float)(s32)r3 * 500.0f) + f0;
    *G<float>(r2 + 4) = 0.0f;
    *G<float>(r2 + 8) = (250.0f + (float)(s32)f2u(t1) * 500.0f) + f1;
    f4 = 0.0f;
    f6 = 250.0f + (float)(s32)r3 * 500.0f;
    f5 = 250.0f + (float)(s32)f2u(t1) * 500.0f;
    f2 = 500.0f;
    f8 = (float)(s32)f2u(t1);
    f7 = (float)(s32)r3;
    r0 = t2;
    f3 = t3;
    f1 = (250.0f + (float)(s32)f2u(t1) * 500.0f) + f1;
    f0 = 150.0f;
    if (t2 == 0) goto L_1927fc;
    if (r0 == 1) goto L_19281c;
    if (r0 == 2) goto L_19283c;
    if (r0 != 3) goto L_1927f8;
    *G<float>(r1 + 8) = *G<float>(r1 + 8) + f2;
    t5 = *G<float>(r2 + 8);
    f1 = t5 - (float)f2u(f3) * f2;
    f0 = (t5 - (float)f2u(f3) * f2) - f0;
    f3 = (float)f2u(f3);
L_1927f4:
    *G<float>(r2 + 8) = f0;
L_1927f8:
    return r0;
L_1927fc:
    *G<float>(r1) = *G<float>(r1) - f2;
    t7 = *G<float>(r2);
    f1 = t7 + (float)f2u(f3) * f2;
    f0 = (t7 + (float)f2u(f3) * f2) + f0;
    f3 = (float)f2u(f3);
    goto L_192858;
L_19281c:
    *G<float>(r1 + 8) = *G<float>(r1 + 8) - f2;
    t9 = *G<float>(r2 + 8);
    f1 = t9 + (float)f2u(f3) * f2;
    f0 = (t9 + (float)f2u(f3) * f2) + f0;
    f3 = (float)f2u(f3);
    goto L_1927f4;
L_19283c:
    *G<float>(r1) = *G<float>(r1) + f2;
    t11 = *G<float>(r2);
    f1 = t11 - (float)f2u(f3) * f2;
    f0 = (t11 - (float)f2u(f3) * f2) - f0;
    f3 = (float)f2u(f3);
L_192858:
    *G<float>(r2) = f0;
    return r0;
}

// 0x192870: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x192870, u32, sub_192870, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x192880: machine-generated draft
// not decompiled yet: sub_2E91F4, sub_2F9778, sub_2FE4A8, sub_303FB4, sub_306494, sub_30921C
GFUNC(0x192880, u32, sub_192880, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t8{};
    t1 = (u32)sub_306494();
    t2 = (u32)sub_2FE4A8(t1, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t3 = (u32)sub_303FB4(0x5e, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_30921C(r0 + 0x10, 0x53, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2F9778(r0 + 0x10, 0x3e);
    t10 = (u32)sub_2E91F4(*G<u8>(r0 + 0x30), 0x1c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r0 + 8) = 0;
    return 0;
}

// 0x1928fc: machine-generated draft
GFUNC(0x1928fc, u32, sub_1928FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    t2 = *G<u16>(*G<u32>(r0 + 0x2c) + 0x50);
    r1 = t2;
    if (!((t2 == 0x52) || (t2 == 0x53))) {
        return vcallx(r0, 6, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x192920: machine-generated draft
// not decompiled yet: sub_307B40, sub_307F4C, sub_30A6B4
GFUNC(0x192920, u32, sub_192920, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{};
    float t1{};
    t1 = *G<float>(0x4af314);
    t2 = (u32)sub_307B40(r0, r1);
    *G<u32>(t2) = 0x4c7714;
    t3 = (u32)sub_30A6B4(t2 + 0x10, 0);
    *G<float>(t3 + 0x18) = t1;
    *G<u32>(t3 + 0x1c) = r3;
    t4 = *G<u16>(r3 + 0x50);
    if ((t4 == 0x52) || (t4 == 0x53)) { *G<u8>(t3 - 8) = (((t4 == 0x52) || (t4 == 0x53)) ? 0 : t4); }
    t5 = (u32)sub_307F4C(t3, r3);
    *G<u8>(t3 + 0x20) = r2;
    *G<u32>(t3 - 0x10) = 0x4c7b6c;
    return t3 - 0x10;
}

// 0x19299c: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x19299c, u32, sub_19299C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4c7714;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x1929bc: machine-generated draft
// not decompiled yet: sub_1C226C, sub_2E91A0, sub_3150D4
GFUNC(0x1929bc, u32, sub_1929BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t14{}, t15{}, t17{}, t2{}, t3{}, t4{}, t6{}, t8{}, t9{};
    float t11{}, t12{}, t13{}, t5{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    t2 = (u32)sub_1C226C(t1, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t3 = *G<u32>(t1);
    r5 = r0;
    f16 = f0;
    r4 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        t4 = *G<u8>(r4 + 8);
        r0 = t4;
        if (t4 != 0) {
            t5 = *G<float>(r4 + 4);
            *G<float>(r4 + 4) = t5 + f16;
            f0 = t5 + f16;
            r1 = 0x40c90fdb;
            r0 = f2u((t5 + f16));
            if ((s32)f2u((t5 + f16)) > (s32)0x40c90fdb) {
                *G<float>(r4 + 4) = f0 - 6.2831854820251465f;
                f1 = 6.2831854820251465f;
                f0 = f0 - 6.2831854820251465f;
            }
        }
        t6 = *G<u32>(r4 + 4);
        *G<float>(fr + 0) = 0.0f;
        *G<u32>(fr + 4) = t6;
        *G<float>(fr + 8) = 0.0f;
        t8 = (u32)sub_3150D4(*G<u32>(r4), fr + 0, r2, r3);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = *G<u32>(r5 + 0x10);
    r0 = t9;
    if (t9 != 0) {
        t10 = *G<u32>(r0 + 4);
        t11 = *G<float>(r5 + 0x18);
        t12 = *G<float>(r5 + 0x1c);
        t13 = *G<float>(t10 + 0xd8);
        t14 = (u32)(s32)*G<s16>(r5 + 0x26);
        t15 = (u32)(s32)*G<s16>(r5 + 0x24);
        *G<u32>(fr + 0x10) = t14;
        *G<u32>(fr + 0) = t14;
        *G<u32>(fr + 4) = (u32)(s32)(s16)ftos((t11 + (t13 * 0.5f)));
        *G<u32>(fr + 8) = (u32)(s32)(s16)ftos(t12);
        *G<u32>(fr + 0xc) = t15;
        t17 = (u32)sub_2E91A0(*G<u32>(r5 + 0x14), (u32)(s32)(s16)ftos((t11 - (t13 * 0.5f))), (u32)(s32)(s16)ftos(t12), t15, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r1 = (u32)(s32)(s16)ftos((t11 - (t13 * 0.5f)));
        f1 = t11 - (t13 * 0.5f);
        f2 = t11;
        f0 = u2f(ftos((t11 - (t13 * 0.5f))));
        f3 = u2f(ftos((t11 + (t13 * 0.5f))));
        r0 = t17;
        r3 = t15;
        r4 = fr + 8;
        r2 = (u32)(s32)(s16)ftos(t12);
        r14 = 0;
    }
    return r0;
}

// 0x192ad0: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x192ad0, u32, sub_192AD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t4{};
    t1 = *G<u32>(r0 + 0x10);
    *G<u32>(r0) = 0x4c7b90;
    r2 = 0x4c7b90;
    r1 = t1;
    if (t1 != 0) {
        t4 = *G<u32>(*G<u32>(*G<u32>(0x540ae0)) + 0x10);
        *G<u8>(t4 + 0x41) = 0;
        r1 = t4;
        r2 = 0;
    }
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x192b0c: machine-generated draft
// not decompiled yet: sub_2E8FC0, sub_2E8FFC, sub_2E90C8, sub_2ED210, sub_2ED2A4, sub_2ED908, sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE83C, sub_2EE858, sub_2EEA3C, sub_2EEAE0, sub_2EEF20, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F132C, sub_2F4BA4, sub_2F5220, sub_2F9778, sub_2F97E8, sub_2F9844, sub_2FD338, sub_303CA0, sub_303EEC, sub_303F58, sub_303FB4, sub_304448, sub_306494, sub_3064A4, sub_307454, sub_307B84, sub_30804C, sub_30845C, sub_3084E0, sub_308710, sub_308EA4, sub_30921C, sub_309284, sub_309340, sub_309358, sub_31F1A0, sub_322B24
GFUNC(0x192b0c, u32, sub_192B0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t54{}, t56{}, t57{}, t59{}, t6{}, t60{}, t62{}, t63{}, t64{}, t65{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t9{};
    float t53{};
    bool cnd_192c00{}, cnd_192d88{};
    const Frame fr(544);   // 544 bytes of locals
    t1 = (u32)sub_308EA4(0xf, 0);
    t2 = xr.r1;
    r1 = t2;
    r8 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t4 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
        t5 = (u32)sub_306494();
        t6 = (u32)sub_30845C(fr + 0x1b8, t5, 0, 0, 0.0f);
        t7 = (u32)sub_2EEFB4(0);
        *G<float>(fr + 0x190) = 8750.0f;
        *G<float>(fr + 0x194) = 0.0f;
        *G<float>(fr + 0x198) = 6750.0f;
        t9 = (u32)sub_2EF1FC(fr + 0x190, 1, 1);
        t10 = (u32)sub_2EEFC8(1, 0, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t11 = (u32)sub_303EEC(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
        t12 = (u32)sub_2EEF20(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
        t13 = (u32)sub_307B84(fr + 0xf0, 0, 1);
        t14 = (u32)sub_2EEA3C(fr + 0xf0, 0, 0, 0);
        t15 = (u32)sub_31F1A0(fr + 0x10, 0x308f64, 0x1c, 8);
        t16 = (u32)sub_3084E0();
        r0 = t16;
        f16 = 0.0f;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f18 = 0.5f;
        f17 = 8750.0f;
        f19 = 1.0f;
        r4 = 0;
        r6 = fr + 0x10;
        r7 = 1;
        if (t16 > 0) {
        L_192c00:
            t17 = (u32)sub_2F086C(r4);
            t18 = (u32)sub_308710(r6 + (((r4 << 3) - r4) << 2), t17, 0, 0, f0);
            t19 = (u32)sub_2F9844(r6 + (((r4 << 3) - r4) << 2), 1, 0, r3, f19, f16, 0, 0, f2, f3);
            *G<u32>(fr + 0) = r7;
            t20 = (u32)sub_3064A4(r6 + (((r4 << 3) - r4) << 2), 0, 0, 0, f16, f18, *G<u32>(fr + 0));
            t21 = (u32)sub_3084E0();
            cnd_192c00 = t21 > ((r4 + 1) & 0xff);
            r0 = t21;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r5 = r6 + (((r4 << 3) - r4) << 2);
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_192c00) goto L_192c00;
        }
        t22 = (u32)sub_2F4BA4(fr + 0x10);
        *G<float>(fr + 0x190) = f16;
        *G<float>(fr + 0x194) = f16;
        *G<float>(fr + 0x198) = 100.0f;
        t23 = (u32)sub_2EEAE0(r8, fr + 0x190, 0, 0, 100.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t24 = (u32)sub_2ED908(r8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t25 = (u32)sub_2FD338(0x1c8b, 0, 0, 0, 0.20000000298023224f, 0.0f);
        *G<u16>(fr + 0xc) = 0;
        *G<u16>(fr + 8) = 0;
        *G<u16>(fr + 4) = 0;
        t27 = (u32)sub_2E90C8(*G<u32>(0x530640), 0);
        t29 = (u32)sub_2E8FFC(0, fr + 0xc, fr + 8, fr + 4);
        t30 = (u32)sub_303FB4(0x30, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t32 = *G<u16>(fr + 0xc);
        t33 = *G<u16>(fr + 8);
        r0 = t32;
        r1 = t33;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f20 = 0.20000000298023224f;
        r4 = 0x530640;
        if (t32 != 0) {
            t34 = *G<u16>(fr + 4);
            *G<u32>(fr + 0x1e0) = r0;
            *G<u32>(fr + 0x1e4) = r1;
            *G<u32>(fr + 0x1e8) = t34;
            *G<u32>(fr + 0x1ec) = 0;
            t35 = (u32)sub_2E8FC0(0x1bee, fr + 0x1e0, 0, 0, f20, f1);
            r2 = 0;
            r4 = fr + 0x1e0;
            r3 = 0;
            r0 = t35;
            r1 = 0;
            r14 = 0;
        } else {
            if (r1 != 0) { t36 = *G<u16>(fr + 4); }
            if (r1 == 0) { t37 = *G<u16>(fr + 4); }
            t38 = (u32)sub_2F97E8(((r1 == 0) ? 0x1bf0 : ((r1 != 0) ? 0x1bef : r0)), ((r1 == 0) ? t37 : r1), ((r1 == 0) ? 0 : ((r1 != 0) ? t36 : r2)), 0, f20, f1);
            r2 = 0;
            r0 = t38;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t39 = (u32)sub_2EE83C(fr + 0x1b8, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, f2);
        t40 = (u32)sub_3084E0();
        r2 = 0;
        r1 = 0;
        r0 = t40;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        f20 = ((t40 > 0) ? 3.1415927410125732f : f20);
        if (t40 > 0) {
        L_192d88:
            *G<u32>(fr + 0) = r7;
            t41 = (u32)sub_3064A4(r6 + (((r4 << 3) - r4) << 2), 0, 0, 0, f20, f18, *G<u32>(fr + 0));
            t42 = (u32)sub_3084E0();
            cnd_192d88 = t42 > ((r4 + 1) & 0xff);
            r0 = t42;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_192d88) goto L_192d88;
        }
        t43 = (u32)sub_304448(fr + 0xf0);
        *G<float>(fr + 0x1d4) = f17;
        *G<float>(fr + 0x1d8) = 50.0f;
        *G<float>(fr + 0x1dc) = 6150.0f;
        *G<float>(fr + 0x190) = f17;
        *G<float>(fr + 0x194) = 652.2000122070312f;
        *G<float>(fr + 0x198) = 6818.7998046875f;
        t44 = (u32)sub_303CA0(fr + 0xf0, fr + 0x190, fr + 0x1d4, 3, 1.5f, 6818.7998046875f, 0, 0, 0.0f, 0.0f);
        t45 = (u32)sub_2EE858(fr + 0xf0, 0, 0, 0, 0.0f, 0.0f);
        t46 = (u32)sub_309358(1);
        t47 = (u32)sub_309340(fr + 0x1a0, t46);
        t48 = (u32)sub_303FB4(0x5b, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t50 = (u32)sub_2F5220(0, 0, 0, 0, f19);
        t51 = (u32)sub_30921C(fr + 0x1a0, 0x53, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
        t53 = xr.s1;
        t54 = (u32)sub_303FB4(0x5c, 0, 0, 0, 0.0f, t53, 0, 0, 0.0f, 0.0f);
        t56 = (u32)sub_2F9778(fr + 0x1a0, 0x3e);
        t57 = (u32)sub_307454(1);
        t59 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
        t60 = (u32)sub_303FB4(0x2f, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t62 = (u32)sub_2EE500(fr + 0xf0, 3, 0, 0, 1.5f);
        t63 = (u32)sub_2EE858(fr + 0xf0, 0, 0, 0, 0.0f, 0.0f);
        t64 = (u32)sub_2EE344(fr + 0xf0);
        t65 = (u32)sub_2EEFB4(1);
        t68 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
        t69 = (u32)sub_2F132C(0xf, 0, 1);
        t70 = (u32)sub_309284(fr + 0x1a0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t71 = xr.r1;
        r0 = t70;
        r1 = t71;
        r2 = 0x1c;
        r3 = 8;
        r14 = 0;
        f17 = 1.5f;
        r4 = 0x49f580;
        goto L_192f64;
    L_192f64:
        t72 = (u32)sub_322B24(fr + 0x10, 0x30804c, r2, r3);
        t73 = (u32)sub_2EE220(fr + 0xf0, 0, 0, 0, 0.0f, 0.0f);
        t74 = (u32)sub_30804C(fr + 0x1b8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t75 = xr.r1;
        r1 = t75;
        r0 = t74;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x192f98: machine-generated draft
// not decompiled yet: sub_2F82A0
GFUNC(0x192f98, u32, sub_192F98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2F82A0(4);
}

// 0x192fa0: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x192fa0, u32, sub_192FA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t4{}, t6{};
    *G<u32>(r0) = 0x4c8390;
    t1 = (u32)sub_2EE220(r0 + 0x108, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t2 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_2F9694(t4 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t6, 0, 0, 0);
}

// 0x192fd4: machine-generated draft
// not decompiled yet: sub_2E8FC0, sub_2E8FFC, sub_2E90C8, sub_2ED210, sub_2ED2A4, sub_2ED908, sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE83C, sub_2EE858, sub_2EEA3C, sub_2EEAE0, sub_2EEF20, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F132C, sub_2F4BA4, sub_2F5220, sub_2F9778, sub_2F97E8, sub_2F9844, sub_2FD338, sub_303CA0, sub_303EEC, sub_303F58, sub_303FB4, sub_304448, sub_306494, sub_3064A4, sub_307454, sub_307B84, sub_30804C, sub_30845C, sub_3084E0, sub_308710, sub_308EA4, sub_30921C, sub_309284, sub_309340, sub_309358, sub_31F1A0, sub_322B24
GFUNC(0x192fd4, u32, sub_192FD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t54{}, t56{}, t57{}, t59{}, t6{}, t60{}, t62{}, t63{}, t64{}, t65{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t9{};
    float t53{};
    bool cnd_1930c8{}, cnd_193250{};
    const Frame fr(544);   // 544 bytes of locals
    t1 = (u32)sub_308EA4(0x10, 0);
    t2 = xr.r1;
    r1 = t2;
    r8 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t4 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
        t5 = (u32)sub_306494();
        t6 = (u32)sub_30845C(fr + 0x1b8, t5, 0, 0, 0.0f);
        t7 = (u32)sub_2EEFB4(0);
        *G<float>(fr + 0x190) = 8750.0f;
        *G<float>(fr + 0x194) = 0.0f;
        *G<float>(fr + 0x198) = 6750.0f;
        t9 = (u32)sub_2EF1FC(fr + 0x190, 1, 1);
        t10 = (u32)sub_2EEFC8(1, 0, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t11 = (u32)sub_303EEC(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
        t12 = (u32)sub_2EEF20(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
        t13 = (u32)sub_307B84(fr + 0xf0, 0, 1);
        t14 = (u32)sub_2EEA3C(fr + 0xf0, 0, 0, 0);
        t15 = (u32)sub_31F1A0(fr + 0x10, 0x308f64, 0x1c, 8);
        t16 = (u32)sub_3084E0();
        r0 = t16;
        f16 = 0.0f;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f18 = 0.5f;
        f17 = 8750.0f;
        f19 = 1.0f;
        r4 = 0;
        r6 = fr + 0x10;
        r7 = 1;
        if (t16 > 0) {
        L_1930c8:
            t17 = (u32)sub_2F086C(r4);
            t18 = (u32)sub_308710(r6 + (((r4 << 3) - r4) << 2), t17, 0, 0, f0);
            t19 = (u32)sub_2F9844(r6 + (((r4 << 3) - r4) << 2), 1, 0, r3, f19, f16, 0, 0, f2, f3);
            *G<u32>(fr + 0) = r7;
            t20 = (u32)sub_3064A4(r6 + (((r4 << 3) - r4) << 2), 0, 0, 0, f16, f18, *G<u32>(fr + 0));
            t21 = (u32)sub_3084E0();
            cnd_1930c8 = t21 > ((r4 + 1) & 0xff);
            r0 = t21;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r5 = r6 + (((r4 << 3) - r4) << 2);
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_1930c8) goto L_1930c8;
        }
        t22 = (u32)sub_2F4BA4(fr + 0x10);
        *G<float>(fr + 0x190) = f16;
        *G<float>(fr + 0x194) = f16;
        *G<float>(fr + 0x198) = 100.0f;
        t23 = (u32)sub_2EEAE0(r8, fr + 0x190, 0, 0, 100.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t24 = (u32)sub_2ED908(r8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t25 = (u32)sub_2FD338(0x1cfa, 0, 0, 0, 0.20000000298023224f, 0.0f);
        *G<u16>(fr + 0xc) = 0;
        *G<u16>(fr + 8) = 0;
        *G<u16>(fr + 4) = 0;
        t27 = (u32)sub_2E90C8(*G<u32>(0x530640), 1);
        t29 = (u32)sub_2E8FFC(0, fr + 0xc, fr + 8, fr + 4);
        t30 = (u32)sub_303FB4(0x30, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t32 = *G<u16>(fr + 0xc);
        t33 = *G<u16>(fr + 8);
        r0 = t32;
        r1 = t33;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f20 = 0.20000000298023224f;
        r4 = 0x530640;
        if (t32 != 0) {
            t34 = *G<u16>(fr + 4);
            *G<u32>(fr + 0x1e0) = r0;
            *G<u32>(fr + 0x1e4) = r1;
            *G<u32>(fr + 0x1e8) = t34;
            *G<u32>(fr + 0x1ec) = 0;
            t35 = (u32)sub_2E8FC0(0x1bee, fr + 0x1e0, 0, 0, f20, f1);
            r2 = 0;
            r4 = fr + 0x1e0;
            r3 = 0;
            r0 = t35;
            r1 = 0;
            r14 = 0;
        } else {
            if (r1 != 0) { t36 = *G<u16>(fr + 4); }
            if (r1 == 0) { t37 = *G<u16>(fr + 4); }
            t38 = (u32)sub_2F97E8(((r1 == 0) ? 0x1bf0 : ((r1 != 0) ? 0x1bef : r0)), ((r1 == 0) ? t37 : r1), ((r1 == 0) ? 0 : ((r1 != 0) ? t36 : r2)), 0, f20, f1);
            r2 = 0;
            r0 = t38;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t39 = (u32)sub_2EE83C(fr + 0x1b8, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, f2);
        t40 = (u32)sub_3084E0();
        r2 = 0;
        r1 = 0;
        r0 = t40;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        f20 = ((t40 > 0) ? 3.1415927410125732f : f20);
        if (t40 > 0) {
        L_193250:
            *G<u32>(fr + 0) = r7;
            t41 = (u32)sub_3064A4(r6 + (((r4 << 3) - r4) << 2), 0, 0, 0, f20, f18, *G<u32>(fr + 0));
            t42 = (u32)sub_3084E0();
            cnd_193250 = t42 > ((r4 + 1) & 0xff);
            r0 = t42;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_193250) goto L_193250;
        }
        t43 = (u32)sub_304448(fr + 0xf0);
        *G<float>(fr + 0x1d4) = f17;
        *G<float>(fr + 0x1d8) = 50.0f;
        *G<float>(fr + 0x1dc) = 6150.0f;
        *G<float>(fr + 0x190) = f17;
        *G<float>(fr + 0x194) = 652.2000122070312f;
        *G<float>(fr + 0x198) = 6818.7998046875f;
        t44 = (u32)sub_303CA0(fr + 0xf0, fr + 0x190, fr + 0x1d4, 3, 1.5f, 6818.7998046875f, 0, 0, 0.0f, 0.0f);
        t45 = (u32)sub_2EE858(fr + 0xf0, 0, 0, 0, 0.0f, 0.0f);
        t46 = (u32)sub_309358(0x1c);
        t47 = (u32)sub_309340(fr + 0x1a0, t46);
        t48 = (u32)sub_303FB4(0x5b, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t50 = (u32)sub_2F5220(0, 0, 0, 0, f19);
        t51 = (u32)sub_30921C(fr + 0x1a0, 0x53, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
        t53 = xr.s1;
        t54 = (u32)sub_303FB4(0x5c, 0, 0, 0, 0.0f, t53, 0, 0, 0.0f, 0.0f);
        t56 = (u32)sub_2F9778(fr + 0x1a0, 0x3e);
        t57 = (u32)sub_307454(0x1c);
        t59 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
        t60 = (u32)sub_303FB4(0x2f, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t62 = (u32)sub_2EE500(fr + 0xf0, 3, 0, 0, 1.5f);
        t63 = (u32)sub_2EE858(fr + 0xf0, 0, 0, 0, 0.0f, 0.0f);
        t64 = (u32)sub_2EE344(fr + 0xf0);
        t65 = (u32)sub_2EEFB4(1);
        t68 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
        t69 = (u32)sub_2F132C(0x10, 0, 1);
        t70 = (u32)sub_309284(fr + 0x1a0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t71 = xr.r1;
        r0 = t70;
        r1 = t71;
        r2 = 0x1c;
        r3 = 8;
        r14 = 0;
        f17 = 1.5f;
        r4 = 0x49f580;
        goto L_19342c;
    L_19342c:
        t72 = (u32)sub_322B24(fr + 0x10, 0x30804c, r2, r3);
        t73 = (u32)sub_2EE220(fr + 0xf0, 0, 0, 0, 0.0f, 0.0f);
        t74 = (u32)sub_30804C(fr + 0x1b8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t75 = xr.r1;
        r1 = t75;
        r0 = t74;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x193460: machine-generated draft
// not decompiled yet: sub_2F82A0
GFUNC(0x193460, u32, sub_193460, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2F82A0(4);
}

// 0x193468: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x193468, u32, sub_193468, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t4{}, t6{};
    *G<u32>(r0) = 0x4c8390;
    t1 = (u32)sub_2EE220(r0 + 0x108, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t2 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_2F9694(t4 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t6, 0, 0, 0);
}

// 0x19349c: machine-generated draft
// not decompiled yet: sub_2E8FC0, sub_2E8FFC, sub_2E90C8, sub_2ED210, sub_2ED2A4, sub_2ED908, sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE83C, sub_2EE858, sub_2EEA3C, sub_2EEAE0, sub_2EEF20, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F132C, sub_2F4BA4, sub_2F5220, sub_2F9778, sub_2F97E8, sub_2F9844, sub_2FD338, sub_303CA0, sub_303EEC, sub_303F58, sub_303FB4, sub_304448, sub_306494, sub_3064A4, sub_307454, sub_307B84, sub_30804C, sub_30845C, sub_3084E0, sub_308710, sub_308EA4, sub_30921C, sub_309284, sub_309340, sub_309358, sub_31F1A0, sub_322B24
GFUNC(0x19349c, u32, sub_19349C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t54{}, t56{}, t57{}, t59{}, t6{}, t60{}, t62{}, t63{}, t64{}, t65{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t9{};
    float t53{};
    bool cnd_193590{}, cnd_193718{};
    const Frame fr(544);   // 544 bytes of locals
    t1 = (u32)sub_308EA4(0x11, 0);
    t2 = xr.r1;
    r1 = t2;
    r8 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t4 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
        t5 = (u32)sub_306494();
        t6 = (u32)sub_30845C(fr + 0x1b8, t5, 0, 0, 0.0f);
        t7 = (u32)sub_2EEFB4(0);
        *G<float>(fr + 0x190) = 8750.0f;
        *G<float>(fr + 0x194) = 0.0f;
        *G<float>(fr + 0x198) = 6750.0f;
        t9 = (u32)sub_2EF1FC(fr + 0x190, 1, 1);
        t10 = (u32)sub_2EEFC8(1, 0, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t11 = (u32)sub_303EEC(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
        t12 = (u32)sub_2EEF20(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
        t13 = (u32)sub_307B84(fr + 0xf0, 0, 1);
        t14 = (u32)sub_2EEA3C(fr + 0xf0, 0, 0, 0);
        t15 = (u32)sub_31F1A0(fr + 0x10, 0x308f64, 0x1c, 8);
        t16 = (u32)sub_3084E0();
        r0 = t16;
        f16 = 0.0f;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f18 = 0.5f;
        f17 = 8750.0f;
        f19 = 1.0f;
        r4 = 0;
        r6 = fr + 0x10;
        r7 = 1;
        if (t16 > 0) {
        L_193590:
            t17 = (u32)sub_2F086C(r4);
            t18 = (u32)sub_308710(r6 + (((r4 << 3) - r4) << 2), t17, 0, 0, f0);
            t19 = (u32)sub_2F9844(r6 + (((r4 << 3) - r4) << 2), 1, 0, r3, f19, f16, 0, 0, f2, f3);
            *G<u32>(fr + 0) = r7;
            t20 = (u32)sub_3064A4(r6 + (((r4 << 3) - r4) << 2), 0, 0, 0, f16, f18, *G<u32>(fr + 0));
            t21 = (u32)sub_3084E0();
            cnd_193590 = t21 > ((r4 + 1) & 0xff);
            r0 = t21;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r5 = r6 + (((r4 << 3) - r4) << 2);
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_193590) goto L_193590;
        }
        t22 = (u32)sub_2F4BA4(fr + 0x10);
        *G<float>(fr + 0x190) = f16;
        *G<float>(fr + 0x194) = f16;
        *G<float>(fr + 0x198) = 100.0f;
        t23 = (u32)sub_2EEAE0(r8, fr + 0x190, 0, 0, 100.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t24 = (u32)sub_2ED908(r8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t25 = (u32)sub_2FD338(0x20a0, 0, 0, 0, 0.20000000298023224f, 0.0f);
        *G<u16>(fr + 0xc) = 0;
        *G<u16>(fr + 8) = 0;
        *G<u16>(fr + 4) = 0;
        t27 = (u32)sub_2E90C8(*G<u32>(0x530640), 2);
        t29 = (u32)sub_2E8FFC(0, fr + 0xc, fr + 8, fr + 4);
        t30 = (u32)sub_303FB4(0x30, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t32 = *G<u16>(fr + 0xc);
        t33 = *G<u16>(fr + 8);
        r0 = t32;
        r1 = t33;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f20 = 0.20000000298023224f;
        r4 = 0x530640;
        if (t32 != 0) {
            t34 = *G<u16>(fr + 4);
            *G<u32>(fr + 0x1e0) = r0;
            *G<u32>(fr + 0x1e4) = r1;
            *G<u32>(fr + 0x1e8) = t34;
            *G<u32>(fr + 0x1ec) = 0;
            t35 = (u32)sub_2E8FC0(0x1bee, fr + 0x1e0, 0, 0, f20, f1);
            r2 = 0;
            r4 = fr + 0x1e0;
            r3 = 0;
            r0 = t35;
            r1 = 0;
            r14 = 0;
        } else {
            if (r1 != 0) { t36 = *G<u16>(fr + 4); }
            if (r1 == 0) { t37 = *G<u16>(fr + 4); }
            t38 = (u32)sub_2F97E8(((r1 == 0) ? 0x1bf0 : ((r1 != 0) ? 0x1bef : r0)), ((r1 == 0) ? t37 : r1), ((r1 == 0) ? 0 : ((r1 != 0) ? t36 : r2)), 0, f20, f1);
            r2 = 0;
            r0 = t38;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t39 = (u32)sub_2EE83C(fr + 0x1b8, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, f2);
        t40 = (u32)sub_3084E0();
        r2 = 0;
        r1 = 0;
        r0 = t40;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        f20 = ((t40 > 0) ? 3.1415927410125732f : f20);
        if (t40 > 0) {
        L_193718:
            *G<u32>(fr + 0) = r7;
            t41 = (u32)sub_3064A4(r6 + (((r4 << 3) - r4) << 2), 0, 0, 0, f20, f18, *G<u32>(fr + 0));
            t42 = (u32)sub_3084E0();
            cnd_193718 = t42 > ((r4 + 1) & 0xff);
            r0 = t42;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_193718) goto L_193718;
        }
        t43 = (u32)sub_304448(fr + 0xf0);
        *G<float>(fr + 0x1d4) = f17;
        *G<float>(fr + 0x1d8) = 50.0f;
        *G<float>(fr + 0x1dc) = 6150.0f;
        *G<float>(fr + 0x190) = f17;
        *G<float>(fr + 0x194) = 652.2000122070312f;
        *G<float>(fr + 0x198) = 6818.7998046875f;
        t44 = (u32)sub_303CA0(fr + 0xf0, fr + 0x190, fr + 0x1d4, 3, 1.5f, 6818.7998046875f, 0, 0, 0.0f, 0.0f);
        t45 = (u32)sub_2EE858(fr + 0xf0, 0, 0, 0, 0.0f, 0.0f);
        t46 = (u32)sub_309358(0x19);
        t47 = (u32)sub_309340(fr + 0x1a0, t46);
        t48 = (u32)sub_303FB4(0x5b, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t50 = (u32)sub_2F5220(0, 0, 0, 0, f19);
        t51 = (u32)sub_30921C(fr + 0x1a0, 0x53, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
        t53 = xr.s1;
        t54 = (u32)sub_303FB4(0x5c, 0, 0, 0, 0.0f, t53, 0, 0, 0.0f, 0.0f);
        t56 = (u32)sub_2F9778(fr + 0x1a0, 0x3e);
        t57 = (u32)sub_307454(0x19);
        t59 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
        t60 = (u32)sub_303FB4(0x2f, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t62 = (u32)sub_2EE500(fr + 0xf0, 3, 0, 0, 1.5f);
        t63 = (u32)sub_2EE858(fr + 0xf0, 0, 0, 0, 0.0f, 0.0f);
        t64 = (u32)sub_2EE344(fr + 0xf0);
        t65 = (u32)sub_2EEFB4(1);
        t68 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
        t69 = (u32)sub_2F132C(0x11, 0, 1);
        t70 = (u32)sub_309284(fr + 0x1a0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t71 = xr.r1;
        r0 = t70;
        r1 = t71;
        r2 = 0x1c;
        r3 = 8;
        r14 = 0;
        f17 = 1.5f;
        r4 = 0x49f580;
        goto L_1938f4;
    L_1938f4:
        t72 = (u32)sub_322B24(fr + 0x10, 0x30804c, r2, r3);
        t73 = (u32)sub_2EE220(fr + 0xf0, 0, 0, 0, 0.0f, 0.0f);
        t74 = (u32)sub_30804C(fr + 0x1b8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t75 = xr.r1;
        r1 = t75;
        r0 = t74;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x193928: machine-generated draft
// not decompiled yet: sub_2F82A0
GFUNC(0x193928, u32, sub_193928, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2F82A0(4);
}

// 0x193930: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x193930, u32, sub_193930, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t4{}, t6{};
    *G<u32>(r0) = 0x4c8390;
    t1 = (u32)sub_2EE220(r0 + 0x108, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t2 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_2F9694(t4 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t6, 0, 0, 0);
}

// 0x193964: machine-generated draft
// not decompiled yet: sub_21C4BC, sub_2D5C7C, sub_2E66CC, sub_2E6794, sub_2E8EFC, sub_2E8F8C, sub_2ED32C, sub_2ED878, sub_2EDBA8, sub_2EE344, sub_2EE83C, sub_2EE858, sub_2EEF20, sub_2EEFB4, sub_2F086C, sub_2F0E84, sub_2F484C, sub_2F5220, sub_2F9778, sub_2F9844, sub_2FD338, sub_300C6C, sub_303EEC, sub_303F58, sub_306494, sub_307DC4, sub_307DD0, sub_30804C, sub_30845C, sub_3084E0, sub_308C28, sub_308CEC, sub_3091B4, sub_30921C, sub_309330, sub_3154A4, sub_31B9F4
GFUNC(0x193964, u32, sub_193964, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t109{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t125{}, t126{}, t127{}, t129{}, t13{}, t131{}, t132{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t50{}, t51{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t67{}, t68{}, t69{}, t7{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t86{}, t87{}, t88{}, t89{}, t9{}, t91{}, t92{}, t93{}, t94{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_193bfc{}, cnd_193c08{}, cnd_193d70{}, cnd_193e64{}, cnd_193eec{}, cnd_193f64{}, cnd_194018{};
    const Frame fr(360);   // 360 bytes of locals
    t1 = *G<u8>(r0 + 0x15);
    t2 = *G<u8>(r0 + 0x18);
    t3 = *G<u8>(r0 + 0x1b);
    t4 = ((t2 != 0) ? (((t1 != 0) ? 1 : 0) + 1) : ((t1 != 0) ? 1 : 0));
    t6 = ((*G<u8>(r0 + 0x1e) != 0) ? (((t3 != 0) ? (t4 + 1) : t4) + 1) : ((t3 != 0) ? (t4 + 1) : t4));
    t7 = (u32)sub_21C4BC(r0 + 0x10, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t8 = (u32)sub_3084E0();
    r4 = r0;
    r8 = (((s32)t6 > (s32)1) ? 1 : 0);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r9 = 0x530640;
    f17 = 1.0f;
    f16 = 0.0f;
    r0 = t8;
    if ((s32)t8 > (s32)0) {
        r7 = fr + 0x20;
        f20 = 3700.0f;
        f22 = 3800.0f;
        f23 = 3650.0f;
        f19 = 4450.0f;
        f24 = 3850.0f;
        f18 = 4500.0f;
        f25 = 3750.0f;
    L_1939f8:
        t9 = (u32)sub_2F086C(r5);
        t10 = (u32)sub_30845C(fr + 0xcc, t9, 0, 0, f0);
        t12 = (u32)sub_2F0E84(0, r5, ((r5 == 0) ? 0 : 1));
        t13 = (u32)sub_308C28(fr + 0xcc, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t15 = (u32)sub_306494();
        t16 = *G<u32>(t15 + 0x10);
        t17 = (u32)sub_306494();
        t19 = *G<u32>(*G<u32>(t17 + 0x10) + 0x18);
        *G<float>(fr + 0x94) = f16;
        *G<u32>(fr + 0x98) = t19;
        *G<float>(fr + 0x9c) = f16;
        t20 = (u32)sub_3154A4(t16 + 0x14, fr + 0x94, fr + 0x110);
        t21 = (u32)sub_307DD0(fr + 0xcc, fr + 0x110);
        t22 = (u32)sub_2E6794(fr + 0xcc, 1, 0, 0, 0.0f);
        r0 = 0;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r6 = t16;
        f21 = f16;
    L_193a94:
        t23 = *G<u8>(((r0 + (r0 << 1)) + r4) + 0x14);
        r1 = t23;
        if (t23 == r5) {
            t24 = *G<u8>(((r0 + (r0 << 1)) + r4) + 0x15);
            r0 = (r0 + (r0 << 1)) + r4;
            r1 = t24;
            if (t24 == 0) goto L_193c08;
            t25 = *G<u8>(r0 + 0x14);
            *G<float>(fr + 0x20) = f20;
            *G<float>(fr + 0x24) = f21;
            *G<float>(fr + 0x28) = f18;
            *G<float>(fr + 0x2c) = f22;
            *G<float>(fr + 0x30) = f21;
            *G<float>(fr + 0x34) = f18;
            *G<float>(fr + 0x38) = f23;
            *G<float>(fr + 0x3c) = f21;
            *G<float>(fr + 0x40) = f19;
            *G<float>(fr + 0x44) = f24;
            *G<float>(fr + 0x48) = f21;
            *G<float>(fr + 0x4c) = f19;
            t26 = (u32)sub_2F086C(t25);
            t27 = (u32)sub_30845C(fr + 0x50, t26, 0, 0, f0);
            t28 = *G<u8>(r4 + 0x15);
            t29 = *G<u8>(r4 + 0x18);
            t30 = *G<u8>(r4 + 0x1b);
            t31 = ((t29 != 0) ? (((t28 != 0) ? 1 : 0) + 1) : ((t28 != 0) ? 1 : 0));
            t32 = *G<u8>(r4 + 0x1e);
            t33 = ((t32 != 0) ? (((t30 != 0) ? (t31 + 1) : t31) + 1) : ((t30 != 0) ? (t31 + 1) : t31));
            f16 = f21;
            r0 = t33;
            r6 = r4 + 0x10;
            r1 = t32;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            if (t33 == 1) goto L_193bd8;
            t34 = *G<u32>(r6 + 0xc4);
            t35 = (u32)sub_307DD0(fr + 0x50, r7 + ((t34 + (t34 << 1)) << 2));
            r0 = t35;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_193b58:
            t36 = (u32)sub_308C28(fr + 0x50, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            t38 = (u32)sub_308CEC(fr + 0x50, 0);
            t39 = (u32)sub_2D5C7C(fr + 0x50, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t40 = (u32)sub_2E8F8C(fr + 0x50, 0, 0, 0, f16, 0.0f);
            t41 = (u32)sub_3091B4(fr + 0x50, 0, 0, 0, f16);
            t42 = (u32)sub_2E6794(fr + 0x50, 1, 0, 0, 0.0f);
            t43 = (u32)sub_2F9844(fr + 0x50, 7, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
            *G<u32>(r6 + 0xc4) = *G<u32>(r6 + 0xc4) + 1;
            t45 = (u32)sub_30804C(fr + 0x50, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t46 = xr.r1;
            r1 = t46;
            r0 = t45;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_193c08;
        L_193bd8:
            *G<float>(fr + 0xa8) = f25;
            *G<float>(fr + 0xac) = f16;
            *G<float>(fr + 0xb0) = f18;
            t47 = (u32)sub_307DD0(fr + 0x50, fr + 0xa8);
            r1 = 0;
            r0 = t47;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_193b58;
        }
        cnd_193bfc = (s32)(r0 + 1) < (s32)4;
        r0 = r0 + 1;
        if (cnd_193bfc) goto L_193a94;
    L_193c08:
        t48 = (u32)sub_30804C(fr + 0xcc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t50 = (u32)sub_3084E0();
        cnd_193c08 = (s32)(r5 + 1) < (s32)t50;
        r0 = t50;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 1;
        if (cnd_193c08) goto L_1939f8;
    }
    r5 = 0;
    f19 = 20.0f;
    f18 = 0.05000000074505806f;
    f20 = 0.4000000059604645f;
L_193c38:
    t51 = *G<u8>(((r5 + (r5 << 1)) + r4) + 0x15);
    r0 = (r5 + (r5 << 1)) + r4;
    r1 = t51;
    if (t51 != 0) {
        t53 = (u32)sub_2F086C(*G<u8>(r0 + 0x14));
        t54 = (u32)sub_30845C(fr + 0x70, t53, 0, 0, f0);
        t55 = (u32)sub_308C28(fr + 0x70, 1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t57 = (u32)sub_308CEC(fr + 0x70, 0);
        t58 = (u32)sub_2D5C7C(fr + 0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t59 = (u32)sub_307DC4(r4 + 0x20);
        t60 = (u32)sub_309330(fr + 0x70);
        t61 = (u32)sub_3154A4(t59, t60, fr + 0xe8);
        t62 = (u32)sub_309330(fr + 0x70);
        *G<float>(fr + 0xc0) = f16;
        *G<float>(fr + 0xc4) = f19;
        *G<float>(fr + 0xc8) = f16;
        t63 = (u32)sub_31B9F4(t62, fr + 0xc0, fr + 0xf8);
        *G<float>(fr + 0xb4) = *G<float>(fr + 0xe8) * f18;
        *G<float>(fr + 0xb8) = *G<float>(fr + 0xec) * f18;
        *G<float>(fr + 0xbc) = *G<float>(fr + 0xf0) * f18;
        t67 = (u32)sub_31B9F4(fr + 0xf8, fr + 0xb4, fr + 0x104);
        t68 = (u32)sub_307DD0(r4 + 0xbc, fr + 0x104);
        t69 = (u32)sub_30921C(r4 + 0xbc, 0, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t72 = (u32)sub_2F484C(0x4b, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        t73 = (u32)sub_300C6C(fr + 0x70, 0, 0, 0, f17, f17, 0, 0, f16);
        t74 = (u32)sub_30804C(fr + 0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t76 = (u32)sub_2F5220(0, 0, 0, 0, f20);
        r0 = t76;
        r6 = r4 + 0x10;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r7 = fr + 0xf8;
        r10 = t59;
    }
    cnd_193d70 = (s32)(r5 + 1) < (s32)4;
    r5 = r5 + 1;
    if (cnd_193d70) goto L_193c38;
    t77 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
    t78 = (u32)sub_3084E0();
    f18 = 0.5f;
    r0 = t78;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r6 = 0;
    if ((s32)t78 > (s32)0) {
        goto L_193ddc;
    L_193ddc:
        t79 = *G<u8>(((r5 + (r5 << 1)) + r4) + 0x14);
        r0 = t79;
        if (t79 != r5) {
            t80 = (u32)sub_2F086C(r5);
            t81 = (u32)sub_30845C(fr + 0x8c, t80, 0, 0, f0);
            t82 = (u32)sub_2E6794(t81, 1, 0, 0, 0.0f);
            t83 = (u32)sub_30804C(fr + 0x8c, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            t86 = (u32)sub_2F0E84(0, r5, 1);
            t87 = (u32)sub_2F086C(r5);
            t88 = (u32)sub_30845C(fr + 0x8c, t87, 0, 0, 0.0f);
            t89 = (u32)sub_308C28(t88, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t91 = (u32)sub_30804C(fr + 0x8c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t92 = xr.r1;
            r0 = t91;
            r1 = t92;
            r14 = 0;
            r2 = 0;
            r3 = 0;
        }
        t93 = (u32)sub_3084E0();
        cnd_193e64 = (s32)t93 > (s32)(r5 + 1);
        r5 = r5 + 1;
        r0 = t93;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_193e64) goto L_193ddc;
    }
    r5 = 0;
L_193e7c:
    t94 = *G<u8>(((r5 + (r5 << 1)) + r4) + 0x15);
    r0 = t94;
    r1 = (r5 + (r5 << 1)) + r4;
    if (t94 != 0) {
        t96 = (u32)sub_2F086C(*G<u8>(r1 + 0x14));
        t97 = (u32)sub_30845C(fr + 0x8c, t96, 0, 0, f0);
        t98 = (u32)sub_2E66CC(fr + 0x8c);
        t99 = (u32)sub_308CEC(fr + 0x8c, 1);
        t100 = (u32)sub_2D5C7C(fr + 0x8c, 1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t101 = (u32)sub_2F9844(fr + 0x8c, 0xf, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        t102 = (u32)sub_30804C(fr + 0x8c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t103 = xr.r1;
        r0 = t102;
        r1 = t103;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    }
    cnd_193eec = (s32)(r5 + 1) < (s32)4;
    r5 = r5 + 1;
    if (cnd_193eec) goto L_193e7c;
    t104 = (u32)sub_306494();
    t105 = (u32)sub_30845C(fr + 0, t104, 0, 0, f0);
    t106 = (u32)sub_2F9778(fr + 0, 0x3e);
    r0 = t106;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
L_193f18:
    t107 = *G<u8>(((r5 + (r5 << 1)) + r4) + 0x15);
    r0 = (r5 + (r5 << 1)) + r4;
    r1 = t107;
    if (t107 != 0) {
        t109 = (u32)sub_2F086C(*G<u8>(r0 + 0x14));
        t110 = (u32)sub_30845C(fr + 0x8c, t109, 0, 0, f0);
        t111 = (u32)sub_2F9844(fr + 0x8c, 1, 0, 0, f17, f16, 0, 0, f2, f3);
        t112 = (u32)sub_30804C(fr + 0x8c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t113 = xr.r1;
        r0 = t112;
        r1 = t113;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    }
    cnd_193f64 = (s32)(r5 + 1) < (s32)4;
    r5 = r5 + 1;
    if (cnd_193f64) goto L_193f18;
    t114 = (u32)sub_2EE83C(fr + 0, 1, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, f2);
    *G<u8>(fr + 0x18) = r6;
    t115 = (u32)sub_2E6794(fr + 0, 1, 0, 0, 0.0f);
    t116 = (u32)sub_2F9844(fr + 0, 0x1f, 1, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t117 = (u32)sub_2FD338(0x2195, 0, 0, 0, 0.20000000298023224f, 0.0f);
    r2 = 0;
    f19 = 0.30000001192092896f;
    r1 = 0;
    r0 = t117;
    r3 = 0;
    r14 = 0;
    if (r8 != 0) {
        t118 = (u32)sub_303F58(2, 0, 0, 0, f18, f1, 0, 0, f2, f3);
        t119 = (u32)sub_2ED878(0, 0, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
        t120 = (u32)sub_2EE83C(fr + 0, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f);
        t121 = (u32)sub_3084E0();
        r0 = t121;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 1;
        if ((s32)t121 > (s32)1) {
        L_194018:
            t122 = (u32)sub_2F086C(r5);
            t123 = (u32)sub_30845C(fr + 0x8c, t122, 0, 0, f0);
            t125 = (u32)sub_2F0E84(0, r5, 1);
            t126 = (u32)sub_308CEC(fr + 0x8c, 0);
            t127 = (u32)sub_308C28(fr + 0x8c, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            t129 = (u32)sub_306494();
            t131 = (u32)sub_307DD0(fr + 0x8c, *G<u32>(t129 + 0x10) + 0x14);
            t132 = (u32)sub_30804C(fr + 0x8c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t134 = (u32)sub_3084E0();
            cnd_194018 = (s32)t134 > (s32)(r5 + 1);
            r0 = t134;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r5 = r5 + 1;
            if (cnd_194018) goto L_194018;
        }
        t135 = (u32)sub_2E8EFC(r4 + 0x20, 0);
        t136 = (u32)sub_2EDBA8(r4 + 0x20, 2, 0, 0, f16);
        t137 = (u32)sub_2EE858(r4 + 0x20, 0, 0, 0, 0.0f, 0.0f);
        t138 = (u32)sub_2EE344(r4 + 0x20);
        t139 = (u32)sub_2EEFB4(1);
        t141 = (u32)sub_303EEC(2, 0, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
        t142 = (u32)sub_2EEF20(0, 0, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
        r4 = r4 + 0x10;
        r1 = 0;
        r0 = t142;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t143 = (u32)sub_2EE83C(fr + 0, 0, 0, 0, f19, 0.0f, 0, 0, f2);
        t144 = (u32)sub_2E8EFC(r4 + 0x20, 0);
        t145 = (u32)sub_2EDBA8(r4 + 0x20, 2, 0, 0, f17);
        t146 = (u32)sub_2EE858(r4 + 0x20, 0, 0, 0, 0.0f, 0.0f);
        t147 = (u32)sub_2EE344(r4 + 0x20);
        t148 = (u32)sub_2EEFB4(1);
        t149 = xr.r1;
        r2 = 0;
        r1 = t149;
        r0 = t148;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 0x10;
    }
    *G<u8>(0x538ef4) = r6;
    t150 = (u32)sub_2ED32C(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t151 = (u32)sub_30804C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t151;
}

// 0x194190: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x194190, u32, sub_194190, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    *G<u32>(r0) = 0x4c7c04;
    *G<u32>(r0 + 0x10) = 0x4caec0;
    t1 = (u32)sub_309284(r0 + 0xbc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2EE220(t1 - 0x9c, 0, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t3 - 0x20, 0, 0, 0);
}

// 0x1941c4: machine-generated draft
// not decompiled yet: sub_1B4494, sub_2D5C7C, sub_2E66CC, sub_2E6794, sub_2E8A98, sub_2E8AA4, sub_2E8BFC, sub_2E8C60, sub_2E8D3C, sub_2E8D84, sub_2E8DB8, sub_2E8E58, sub_2EA104, sub_2ED068, sub_2ED7D4, sub_2ED878, sub_2EDBA8, sub_2EE220, sub_2EE344, sub_2EE70C, sub_2EE83C, sub_2EE858, sub_2EE8C4, sub_2EEA3C, sub_2EEF20, sub_2EEF84, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F0248, sub_2F086C, sub_2F4BA4, sub_2F4C20, sub_2F4CF8, sub_2F5220, sub_2F9778, sub_2F9844, sub_2F9D0C, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_2FE418, sub_2FE420, sub_303CA0, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_304378, sub_304448, sub_306494, sub_3064A4, sub_30788C, sub_3078A0, sub_307B84, sub_307DB8, sub_307DC4, sub_307DD0, sub_30804C, sub_3084E0, sub_3085D8, sub_308710, sub_308C28, sub_308D84, sub_308F64, sub_3091B4, sub_30921C, sub_309284, sub_309330, sub_309340, sub_309358, sub_3150CC, sub_3154A4, sub_318A78, sub_318C50, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x1941c4, u32, sub_1941C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{};
    u32 t1{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t113{}, t114{}, t116{}, t117{}, t118{}, t121{}, t122{}, t123{}, t124{}, t127{}, t128{}, t129{}, t13{}, t132{}, t133{}, t134{}, t135{}, t136{}, t14{}, t140{}, t144{}, t148{}, t15{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t16{}, t160{}, t164{}, t166{}, t168{}, t172{}, t176{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t19{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t199{}, t2{}, t20{}, t200{}, t201{}, t202{}, t203{}, t204{}, t208{}, t209{}, t21{}, t210{}, t211{}, t212{}, t213{}, t214{}, t216{}, t219{}, t22{}, t220{}, t221{}, t222{}, t223{}, t224{}, t225{}, t226{}, t227{}, t228{}, t229{}, t23{}, t230{}, t231{}, t232{}, t233{}, t236{}, t239{}, t24{}, t242{}, t243{}, t244{}, t245{}, t246{}, t247{}, t248{}, t249{}, t25{}, t250{}, t251{}, t252{}, t253{}, t254{}, t257{}, t259{}, t26{}, t260{}, t261{}, t262{}, t263{}, t264{}, t267{}, t268{}, t269{}, t27{}, t270{}, t271{}, t272{}, t274{}, t277{}, t278{}, t279{}, t28{}, t280{}, t281{}, t282{}, t284{}, t287{}, t288{}, t289{}, t29{}, t290{}, t291{}, t292{}, t294{}, t295{}, t296{}, t297{}, t298{}, t299{}, t3{}, t30{}, t300{}, t301{}, t302{}, t304{}, t306{}, t31{}, t310{}, t312{}, t316{}, t318{}, t32{}, t321{}, t322{}, t323{}, t324{}, t325{}, t326{}, t327{}, t328{}, t329{}, t33{}, t330{}, t331{}, t332{}, t333{}, t334{}, t335{}, t336{}, t337{}, t338{}, t339{}, t34{}, t342{}, t343{}, t344{}, t345{}, t346{}, t347{}, t348{}, t349{}, t35{}, t350{}, t351{}, t352{}, t353{}, t354{}, t355{}, t356{}, t357{}, t358{}, t359{}, t36{}, t360{}, t361{}, t362{}, t363{}, t364{}, t365{}, t366{}, t368{}, t37{}, t370{}, t372{}, t374{}, t376{}, t378{}, t38{}, t381{}, t383{}, t385{}, t387{}, t388{}, t389{}, t39{}, t390{}, t391{}, t392{}, t393{}, t394{}, t395{}, t396{}, t397{}, t398{}, t4{}, t40{}, t400{}, t401{}, t402{}, t403{}, t404{}, t405{}, t406{}, t407{}, t408{}, t409{}, t41{}, t410{}, t411{}, t412{}, t413{}, t414{}, t415{}, t416{}, t417{}, t418{}, t419{}, t420{}, t421{}, t422{}, t423{}, t424{}, t426{}, t427{}, t428{}, t429{}, t43{}, t430{}, t431{}, t432{}, t433{}, t435{}, t436{}, t437{}, t439{}, t44{}, t441{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t80{}, t82{}, t84{}, t86{}, t88{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t96{}, t97{}, t98{}, t99{};
    float t256{};
    bool cnd_19463c{}, cnd_194820{}, cnd_1948ac{}, cnd_194940{}, cnd_194df4{}, cnd_194e6c{}, cnd_194f38{}, cnd_195028{}, cnd_195620{}, cnd_195a80{};
    const Frame fr(720);   // 720 bytes of locals
    t1 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_308F64(fr + 0x1d0);
    t3 = (u32)sub_306494();
    t4 = (u32)sub_308710(fr + 0x1d0, t3, 0, 0, 0.0f);
    *G<u32>(fr + 0) = 0x5b8c38;
    t5 = (u32)sub_3085D8(fr + 0x1d0, 2, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t7 = (u32)sub_309358(0xa);
    t8 = (u32)sub_309340(fr + 0x1b8, t7);
    t9 = (u32)sub_309330(fr + 0x1b8);
    *G<u32>(fr + 0x4c) = *G<u32>(t9);
    *G<u32>(fr + 0x50) = *G<u32>(t9 + 4);
    *G<u32>(fr + 0x54) = *G<u32>(t9 + 8);
    t13 = (u32)sub_309358(0xf);
    t14 = (u32)sub_309340(fr + 0x240, t13);
    *G<float>(fr + 0x40) = 200.0f;
    *G<float>(fr + 0x44) = 0.0f;
    *G<float>(fr + 0x48) = 0.0f;
    t15 = (u32)sub_3154A4(fr + 0x4c, fr + 0x40, fr + 0x21c);
    t16 = (u32)sub_2EEFB4(0);
    t18 = (u32)sub_2EF1FC(fr + 0x21c, 0, 1);
    *G<float>(fr + 0x10) = 100.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = -400.0f;
    t19 = (u32)sub_31B9F4(fr + 0x4c, fr + 0x10, fr + 0x40);
    t20 = (u32)sub_307DD0(r0 + 0x10, fr + 0x40);
    t21 = (u32)sub_3091B4(r0 + 0x10, 0, 0, 0, 0.0f);
    *G<float>(fr + 0x40) = 200.0f;
    *G<float>(fr + 0x44) = 0.0f;
    *G<float>(fr + 0x48) = -500.0f;
    t22 = (u32)sub_31B9F4(fr + 0x4c, fr + 0x40, fr + 0x10);
    t23 = (u32)sub_307DD0(r0 + 0x2c, fr + 0x10);
    t24 = (u32)sub_3091B4(r0 + 0x2c, 0, 0, 0, 0.0f);
    *G<float>(fr + 0x40) = 100.0f;
    *G<float>(fr + 0x44) = 0.0f;
    *G<float>(fr + 0x48) = -600.0f;
    t25 = (u32)sub_31B9F4(fr + 0x4c, fr + 0x40, fr + 0x10);
    t26 = (u32)sub_307DD0(r0 + 0x48, fr + 0x10);
    t27 = (u32)sub_3091B4(r0 + 0x48, 0, 0, 0, 0.0f);
    *G<float>(fr + 0x40) = 1000.0f;
    *G<float>(fr + 0x44) = 0.0f;
    *G<float>(fr + 0x48) = 0.0f;
    t28 = (u32)sub_31B9F4(fr + 0x4c, fr + 0x40, fr + 0x10);
    t29 = (u32)sub_307DD0(r0 + 0x64, fr + 0x10);
    t30 = (u32)sub_3091B4(r0 + 0x64, 0, 0, 0, 4.71238899230957f);
    t31 = (u32)sub_307DD0(fr + 0x1b8, fr + 0x4c);
    t32 = (u32)sub_3091B4(fr + 0x1b8, 0, 0, 0, 4.71238899230957f);
    *G<float>(fr + 0x48) = 100.0f;
    *G<float>(fr + 0x40) = 1100.0f;
    *G<float>(fr + 0x44) = 0.0f;
    t33 = (u32)sub_31B9F4(fr + 0x4c, fr + 0x40, fr + 0x10);
    t34 = (u32)sub_307DD0(r0 + 0x7c, fr + 0x10);
    t35 = (u32)sub_3091B4(r0 + 0x7c, 0, 0, 0, 4.71238899230957f);
    *G<float>(fr + 0x40) = 1200.0f;
    *G<float>(fr + 0x44) = 0.0f;
    *G<float>(fr + 0x48) = 0.0f;
    t36 = (u32)sub_31B9F4(fr + 0x4c, fr + 0x40, fr + 0x10);
    t37 = (u32)sub_307DD0(r0 + 0x94, fr + 0x10);
    t38 = (u32)sub_3091B4(r0 + 0x94, 0, 0, 0, 4.71238899230957f);
    t39 = (u32)sub_304448(r0 + 0x1ac);
    *G<float>(fr + 0x40) = 0.0f;
    *G<float>(fr + 0x44) = 1200.0f;
    *G<float>(fr + 0x48) = 1400.0f;
    t40 = (u32)sub_31B9F4(fr + 0x4c, fr + 0x40, fr + 0x10);
    t41 = (u32)sub_304378(r0 + 0x1ac, fr + 0x10, fr + 0x4c, 0x5b8c20);
    t43 = (u32)sub_303EEC(2, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t44 = (u32)sub_303F0C();
    *G<u32>(fr + 0) = 1;
    t45 = (u32)sub_3064A4(fr + 0x1b8, 0, 0, 0, 1.5707963705062866f, 0.5f, *G<u32>(fr + 0));
    t46 = (u32)sub_2F4BA4(fr + 0x1b8);
    *G<float>(fr + 0x40) = 1000.0f;
    *G<float>(fr + 0x44) = 0.0f;
    *G<float>(fr + 0x48) = 0.0f;
    t47 = (u32)sub_31B9F4(fr + 0x4c, fr + 0x40, fr + 0x10);
    *G<u32>(fr + 0) = 0;
    t48 = (u32)sub_2EE70C(r0 + 0x10, fr + 0x10, 0, 0, 1.2999999523162842f, 0.0f, *G<u32>(fr + 0));
    *G<float>(fr + 0x40) = 1000.0f;
    *G<float>(fr + 0x44) = 0.0f;
    *G<float>(fr + 0x48) = 0.0f;
    t49 = (u32)sub_31B9F4(fr + 0x4c, fr + 0x40, fr + 0x10);
    *G<u32>(fr + 0) = 0;
    t50 = (u32)sub_2EE70C(r0 + 0x2c, fr + 0x10, 0, 0, 1.2999999523162842f, 0.0f, *G<u32>(fr + 0));
    *G<float>(fr + 0x40) = 1000.0f;
    *G<float>(fr + 0x44) = 0.0f;
    *G<float>(fr + 0x48) = 0.0f;
    t51 = (u32)sub_31B9F4(fr + 0x4c, fr + 0x40, fr + 0x10);
    *G<u32>(fr + 0) = 0;
    t52 = (u32)sub_2EE70C(r0 + 0x48, fr + 0x10, 0, 0, 1.2999999523162842f, 0.0f, *G<u32>(fr + 0));
    t53 = (u32)sub_30921C(fr + 0x1b8, 0x44, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x40) = 1000.0f;
    *G<float>(fr + 0x44) = 0.0f;
    *G<float>(fr + 0x48) = 0.0f;
    t56 = (u32)sub_31B9F4(fr + 0x4c, fr + 0x40, fr + 0x10);
    r4 = r0;
    f20 = 0.0f;
    f0 = 0.0f;
    r1 = fr + 0x40;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = 0.0f;
    f17 = 1.2999999523162842f;
    f16 = 1000.0f;
    f22 = 4.71238899230957f;
    f19 = 1100.0f;
    f24 = 1200.0f;
    f23 = 1400.0f;
    f18 = 1.0f;
    f26 = 0.5f;
    r7 = 1;
    r8 = 0;
    r0 = t56;
    goto L_1945dc;
L_1945dc:
    *G<u32>(fr + 0) = r8;
    t57 = (u32)sub_2F4C20(fr + 0x1b8, fr + 0x10, r2, r3, f0, f1, *G<u32>(fr + 0));
    t58 = (u32)sub_2F4BA4(fr + 0x1b8);
    *G<float>(fr + 0x48) = -100.0f;
    *G<float>(fr + 0x40) = f19;
    *G<float>(fr + 0x44) = f20;
    t59 = (u32)sub_31B9F4(fr + 0x4c, fr + 0x40, fr + 0x10);
    t60 = (u32)sub_307DD0(fr + 0x1b8, fr + 0x10);
    t61 = (u32)sub_3091B4(fr + 0x1b8, 0, 0, 0, f22);
    t62 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t62;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = -100.0f;
    r5 = 0;
    if (t62 > 0) {
    L_19463c:
        t63 = (u32)sub_2F086C(r5);
        t64 = (u32)sub_2FE420(t63, 1, 0, 0, f20);
        t65 = (u32)sub_3084E0();
        cnd_19463c = t65 > ((r5 + 1) & 0xff);
        r0 = t65;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_19463c) goto L_19463c;
    }
    t66 = (u32)sub_2E8E58(r4, 0x15, 1, r3, 0.0f, 0.0f, 0, 0, f2, f3);
    t67 = (u32)sub_2EEFC8(0x15, 1, 0, 1, f18, f20, 0, 0, 0.0f, 0.0f);
    t68 = (u32)sub_2F9778(fr + 0x1d0, 0x3e);
    t69 = (u32)sub_2EEFC8(1, 0, 0, 1, f18, f20, 0, 0, 0.0f, 0.0f);
    t70 = (u32)sub_2EEFC8(0x15, 1, 0, 1, f18, f20, 0, 0, 0.0f, 0.0f);
    t71 = (u32)sub_2F9778(fr + 0x1d0, 0x3e);
    t72 = (u32)sub_2EEFC8(1, 0, 0, 1, f18, f20, 0, 0, 0.0f, 0.0f);
    t73 = (u32)sub_2EEFC8(0x15, 1, 0, 1, f18, f20, 0, 0, 0.0f, 0.0f);
    t74 = (u32)sub_2F9778(fr + 0x1d0, 0x3e);
    t75 = (u32)sub_2E8E58(r4, 1, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t76 = (u32)sub_303FB4(0x76, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t78 = (u32)sub_2E8DB8(r4 + 0x1ac, 3, 0, 0, 30.0f, 0.20000000298023224f);
    t79 = (u32)sub_2EE858(r4 + 0x1ac, 0, 0, 0, 0.0f, 0.0f);
    t80 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0x5b8c38;
    t82 = (u32)sub_3085D8(fr + 0x1d0, 2, 0, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 0x5b8c38;
    t84 = (u32)sub_3085D8(r4 + 0x10, 2, 0, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 0x5b8c38;
    t86 = (u32)sub_3085D8(r4 + 0x2c, 2, 0, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 0x5b8c38;
    t88 = (u32)sub_3085D8(r4 + 0x48, 2, 0, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
    t90 = (u32)sub_31F1A0(fr + 0x58, 0x308f64, 0x1c, 7);
    t91 = (u32)sub_3084E0();
    r2 = 0;
    r1 = 0;
    r0 = t91;
    r3 = 0;
    r14 = 0;
    f21 = 0.20000000298023224f;
    f19 = 30.0f;
    f25 = 0.699999988079071f;
    r9 = 0x5b8c38;
    r5 = 1;
    r10 = ((t91 > 1) ? (fr + 0x58) : r10);
    if (t91 > 1) {
    L_194820:
        t92 = (u32)sub_2F086C(r5);
        t93 = (u32)sub_308710((r10 + (((r5 << 3) - r5) << 2)) - 0x1c, t92, 0, 0, f0);
        *G<u32>(fr + 0) = r9;
        t94 = (u32)sub_3085D8((r10 + (((r5 << 3) - r5) << 2)) - 0x1c, 2, 0, 1, f26, f1, *G<u32>(fr + 0));
        t96 = (u32)sub_3084E0();
        cnd_194820 = t96 > ((r5 + 1) & 0xff);
        r0 = t96;
        r1 = 0;
        r14 = 0;
        r6 = r10 + (((r5 << 3) - r5) << 2);
        r2 = 0;
        r3 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_194820) goto L_194820;
    }
    t97 = (u32)sub_2EA104(0, 0, 0, r3, f26, 0.0f, 0, 0, 0.0f, f3);
    t98 = (u32)sub_2EEFC8(0x24, 2, 0, 1, f18, f20, 0, 0, 0.0f, 0.0f);
    t99 = (u32)sub_3084E0();
    r0 = t99;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    if (t99 > 0) {
    L_1948ac:
        t100 = (u32)sub_2F086C(r5);
        t101 = (u32)sub_2FE420(t100, 4, 0, 0, f20);
        t102 = (u32)sub_3084E0();
        cnd_1948ac = t102 > ((r5 + 1) & 0xff);
        r0 = t102;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_1948ac) goto L_1948ac;
    }
    t103 = (u32)sub_2E8E58(r4, 0x24, 4, r3, 0.0f, 0.0f, 0, 0, f2, f3);
    t104 = (u32)sub_2E8DB8(r4 + 0x1ac, 0xa, 0, 0, f19, f21);
    t105 = (u32)sub_2EE858(r4 + 0x1ac, 0, 0, 0, 0.0f, 0.0f);
    t106 = (u32)sub_2EEFC8(1, 2, 0, 1, f18, f20, 0, 0, 0.0f, 0.0f);
    t107 = (u32)sub_3084E0();
    r2 = 0;
    r1 = 0;
    r0 = t107;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    if (t107 > 0) {
    L_194940:
        t108 = (u32)sub_2F086C(r5);
        t109 = (u32)sub_2FE420(t108, 6, 0, 0, f20);
        t110 = (u32)sub_3084E0();
        cnd_194940 = t110 > ((r5 + 1) & 0xff);
        r0 = t110;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_194940) goto L_194940;
    }
    *G<u32>(fr + 0) = r7;
    t111 = (u32)sub_3064A4(r4 + 0x10, 0, 0, 0, f20, f26, *G<u32>(fr + 0));
    r3 = 0;
    f1 = 0.5f;
    f0 = f20;
    r2 = 0;
    r1 = 0;
    r0 = 1;
    r14 = 0;
    goto L_1949bc;
L_1949bc:
    *G<u32>(fr + 0) = r0;
    t112 = (u32)sub_3064A4(r4 + 0x2c, r1, r2, r3, f0, f1, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 1;
    t113 = (u32)sub_3064A4(r4 + 0x48, 0, 0, 0, f20, 0.5f, *G<u32>(fr + 0));
    t114 = (u32)sub_2E8E58(r4, 0x36, 6, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t116 = (u32)sub_2F0248(0x1b, 0, 0, 0, *G<float>(0x49f580), f18, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x10) = 100.0f;
    *G<float>(fr + 0x14) = f20;
    *G<float>(fr + 0x18) = f20;
    t117 = (u32)sub_31B9F4(fr + 0x4c, fr + 0x10, fr + 0x228);
    t118 = (u32)sub_30921C(r4 + 0x64, 0x44, 0, 0, f18, f20, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r8;
    t121 = (u32)sub_2F4C20(r4 + 0x64, fr + 0x228, 0, 0, f20, f20, *G<u32>(fr + 0));
    *G<float>(fr + 0x48) = f17;
    *G<float>(fr + 0x40) = 100.0f;
    *G<float>(fr + 0x44) = f20;
    t122 = (u32)sub_31B9F4(fr + 0x228, fr + 0x40, fr + 0x10);
    *G<u32>(fr + 0) = r8;
    t123 = (u32)sub_2F4C20(fr + 0x1b8, fr + 0x10, 0, 0, f20, f20, *G<u32>(fr + 0));
    t124 = (u32)sub_30921C(r4 + 0x7c, 0x44, 0, 0, f18, f20, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x40) = 100.0f;
    *G<float>(fr + 0x44) = f20;
    *G<float>(fr + 0x48) = 100.0f;
    t127 = (u32)sub_31B9F4(fr + 0x228, fr + 0x40, fr + 0x10);
    *G<u32>(fr + 0) = r8;
    t128 = (u32)sub_2F4C20(r4 + 0x7c, fr + 0x10, 0, 0, f20, f20, *G<u32>(fr + 0));
    t129 = (u32)sub_30921C(r4 + 0x94, 0x44, 0, 0, f18, f20, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x40) = 200.0f;
    *G<float>(fr + 0x44) = f20;
    *G<float>(fr + 0x48) = f20;
    t132 = (u32)sub_31B9F4(fr + 0x228, fr + 0x40, fr + 0x10);
    *G<u32>(fr + 0) = r8;
    t133 = (u32)sub_2F4C20(r4 + 0x94, fr + 0x10, 0, 0, f20, f20, *G<u32>(fr + 0));
    t134 = (u32)sub_2F4BA4(r4 + 0x64);
    t135 = (u32)sub_2F4BA4(fr + 0x1b8);
    t136 = (u32)sub_30921C(r4 + 0x64, 0x41, 0, 0, f18, f20, 0, 0, 0.0f, 0.0f);
    t140 = (u32)sub_318A78(*G<u32>(fr + 0x1bc), 0x194dc4, 0, 0, f18, f20, 0, 0, 0.0f, 0.0f);
    t144 = (u32)sub_318A78(*G<u32>(r4 + 0x80), 0x194dc4, 0, 0, f18, f20, 0, 0, 0.0f, 0.0f);
    t148 = (u32)sub_318A78(*G<u32>(r4 + 0x98), 0x194dc4, 0, 0, f18, f20, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 1;
    t151 = (u32)sub_3064A4(r4 + 0x64, 0, 0, 0, f22, 0.5f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 1;
    t152 = (u32)sub_3064A4(fr + 0x1b8, 0, 0, 0, f22, 0.5f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 1;
    t153 = (u32)sub_3064A4(r4 + 0x7c, 0, 0, 0, f22, 0.5f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 1;
    t154 = (u32)sub_3064A4(r4 + 0x94, 0, 0, 0, f22, 0.5f, *G<u32>(fr + 0));
    t155 = (u32)sub_2F4BA4(fr + 0x1b8);
    t156 = (u32)sub_307DC4(r4 + 0x1ac);
    *G<u32>(fr + 0x1f8) = *G<u32>(t156);
    *G<u32>(fr + 0x1fc) = *G<u32>(t156 + 4);
    *G<u32>(fr + 0x200) = *G<u32>(t156 + 8);
    t160 = (u32)sub_307DB8(r4 + 0x1ac);
    *G<u32>(fr + 0x204) = *G<u32>(t160);
    *G<u32>(fr + 0x208) = *G<u32>(t160 + 4);
    *G<u32>(fr + 0x20c) = *G<u32>(t160 + 8);
    t164 = (u32)sub_309330(r4 + 0x64);
    *G<u32>(fr + 0x1f8) = *G<u32>(t164);
    t166 = (u32)sub_309330(r4 + 0x64);
    *G<u32>(fr + 0x204) = *G<u32>(t166);
    t168 = (u32)sub_307DC4(r4 + 0x1ac);
    *G<u32>(fr + 0x1ec) = *G<u32>(t168);
    *G<u32>(fr + 0x1f0) = *G<u32>(t168 + 4);
    *G<u32>(fr + 0x1f4) = *G<u32>(t168 + 8);
    t172 = (u32)sub_307DB8(r4 + 0x1ac);
    *G<u32>(fr + 0x210) = *G<u32>(t172);
    *G<u32>(fr + 0x214) = *G<u32>(t172 + 4);
    *G<u32>(fr + 0x218) = *G<u32>(t172 + 8);
    t176 = *G<u32>(fr + 0x21c);
    *G<u32>(fr + 0x1ec) = t176;
    *G<u32>(fr + 0x210) = t176;
    t177 = (u32)sub_303CA0(r4 + 0x1ac, fr + 0x1f8, fr + 0x204, 3, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t178 = (u32)sub_2EE858(r4 + 0x1ac, 0, 0, 0, 0.0f, 0.0f);
    t179 = (u32)sub_2FD338(0x1c21, 0, 0, 0, f21, 0.0f);
    t180 = (u32)sub_303CA0(r4 + 0x1ac, fr + 0x1ec, fr + 0x210, 3, 0.4000000059604645f, 0.0f, 0, 0, 0.0f, 0.0f);
    t181 = (u32)sub_2EE858(r4 + 0x1ac, 0, 0, 0, 0.0f, 0.0f);
    r0 = 0x16;
    r1 = 2;
    r2 = 0;
    r3 = 1;
    r14 = 0;
    f0 = f18;
    f1 = f20;
    r9 = 0x49f580;
    f19 = 100.0f;
    f27 = 0.30000001192092896f;
    f22 = 0.4000000059604645f;
    goto L_194dd8;
L_194dd8:
    t182 = (u32)sub_2EEFC8(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t183 = (u32)sub_3084E0();
    r0 = t183;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    if (t183 > 0) {
    L_194df4:
        t184 = (u32)sub_2F086C(r5);
        t185 = (u32)sub_2FE420(t184, 2, 0, 0, f20);
        t186 = (u32)sub_3084E0();
        cnd_194df4 = t186 > ((r5 + 1) & 0xff);
        r0 = t186;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_194df4) goto L_194df4;
    }
    t187 = (u32)sub_2FD338(0x1c22, 0, 0, 0, f21, f1);
    t188 = (u32)sub_2EEFC8(1, 0, 0, 1, f18, f20, 0, 0, 0.0f, 0.0f);
    t189 = (u32)sub_3084E0();
    r3 = 0;
    r0 = t189;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r5 = 0;
    if (t189 > 0) {
    L_194e6c:
        t190 = (u32)sub_2F086C(r5);
        t191 = (u32)sub_2FE420(t190, 6, 0, 0, f20);
        t192 = (u32)sub_3084E0();
        cnd_194e6c = t192 > ((r5 + 1) & 0xff);
        r0 = t192;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_194e6c) goto L_194e6c;
    }
    t193 = (u32)sub_303CA0(r4 + 0x1ac, fr + 0x1f8, fr + 0x204, 3, f22, f1, 0, 0, f2, f3);
    t194 = (u32)sub_2EE858(r4 + 0x1ac, 0, 0, 0, 0.0f, 0.0f);
    t195 = (u32)sub_2FD338(0x1c23, 0, 0, 0, f21, 0.0f);
    t196 = (u32)sub_30921C(r4 + 0x64, 0x45, 1, 0, f18, f20, 0, 0, 0.0f, 0.0f);
    t199 = (u32)sub_2F5220(0, 0, 0, 0, f21);
    t200 = (u32)sub_2EEFC8(0x19, 0, 0, 1, f18, f20, 0, 0, 0.0f, 0.0f);
    t201 = (u32)sub_2F5220(0, 0, 0, 0, 0.800000011920929f);
    t202 = (u32)sub_3084E0();
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t202;
    r14 = 0;
    r5 = 0;
    f22 = ((t202 > 0) ? 10.0f : f22);
    if (t202 > 0) {
    L_194f38:
        t203 = (u32)sub_2F086C(r5);
        t204 = *G<u32>(t203 + 0x10);
        *G<u32>(fr + 0x264) = *G<u32>(t204 + 0x14);
        *G<u32>(fr + 0x268) = *G<u32>(t204 + 0x18);
        *G<u32>(fr + 0x26c) = *G<u32>(t204 + 0x1c);
        t208 = (u32)sub_2E8D84((r4 + (r5 << 5)) + 0xac, 0, 0, r3, f0);
        *G<float>(fr + 0x258) = f20;
        *G<float>(fr + 0x25c) = f22;
        *G<float>(fr + 0x260) = f20;
        t209 = (u32)sub_31B9F4(fr + 0x264, fr + 0x258, fr + 0x270);
        t210 = (u32)sub_3078A0((r4 + (r5 << 5)) + 0xac, fr + 0x270);
        t211 = (u32)sub_30788C((r4 + (r5 << 5)) + 0xac, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t212 = (u32)sub_3084E0();
        cnd_194f38 = t212 > ((r5 + 1) & 0xff);
        r0 = t212;
        r1 = 0;
        r14 = 0;
        r6 = r4 + (r5 << 5);
        r2 = 0;
        r3 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_194f38) goto L_194f38;
    }
    t213 = (u32)sub_2E8DB8(r4 + 0x1ac, 5, 0, 0, 15.0f, f21);
    t214 = (u32)sub_303FB4(0x81, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    t216 = (u32)sub_30921C(r4 + 0x64, 0x41, 0, 0, f18, f20, 0, 0, 0.0f, 0.0f);
    t219 = (u32)sub_2EEFC8(0xd, 1, 0, 1, f18, f20, 0, 0, 0.0f, 0.0f);
    t220 = (u32)sub_3084E0();
    r2 = 0;
    r1 = 0;
    r0 = t220;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    if (t220 > 0) {
    L_195028:
        t221 = (u32)sub_2F086C(r5);
        t222 = (u32)sub_2FE420(t221, 5, 0, 0, f20);
        t223 = (u32)sub_3084E0();
        cnd_195028 = t223 > ((r5 + 1) & 0xff);
        r0 = t223;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_195028) goto L_195028;
    }
    t224 = (u32)sub_2F9844(r4 + 0x10, 0x19, 0, r3, f18, f20, 0, 0, f2, f3);
    t225 = (u32)sub_2F9844(r4 + 0x2c, 0x19, 0, 0, f18, f20, 0, 0, 0.0f, 0.0f);
    t226 = (u32)sub_2F9844(r4 + 0x48, 0x19, 0, 0, f18, f20, 0, 0, 0.0f, 0.0f);
    r2 = 0;
    r1 = 0;
    r0 = t226;
    r3 = 0;
    r14 = 0;
L_19509c:
    t227 = (u32)sub_318C50(fr + 0x1d0, 0x3e);
    r1 = 0;
    r0 = t227;
    r14 = 0;
    if (t227 != 0) {
        t228 = (u32)sub_2ED7D4(r4 + 0x1ac, 0, 0, r3, 0.0f, f1);
        t229 = (u32)sub_2F4CF8();
        r0 = t229;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_19509c;
    }
    t230 = (u32)sub_2EEFC8(0xe, 2, 0, 1, f18, f20, 0, 0, f2, f3);
    t231 = (u32)sub_2F9778(fr + 0x1d0, 0x3e);
    t232 = (u32)sub_1B4494(r4 + 0x1ac, 0, 0, 0, 0.0f);
    t233 = (u32)sub_30921C(fr + 0x1b8, 0x41, 0, 0, f18, f20, 0, 0, 0.0f, 0.0f);
    t236 = (u32)sub_30921C(r4 + 0x7c, 0x41, 0, 0, f18, f20, 0, 0, 0.0f, 0.0f);
    t239 = (u32)sub_30921C(r4 + 0x94, 0x41, 0, 0, f18, f20, 0, 0, 0.0f, 0.0f);
    t242 = (u32)sub_2E8E58(r4, 0x36, 6, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t243 = (u32)sub_2FD338(0x1c24, 0, 0, 0, f21, 0.0f);
    *G<u32>(fr + 0) = r7;
    t244 = (u32)sub_3064A4(r4 + 0x64, 0, 0, 0, 3.1415927410125732f, f25, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r7;
    t245 = (u32)sub_3064A4(fr + 0x1b8, 0, 0, 0, 3.1415927410125732f, f25, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r7;
    t246 = (u32)sub_3064A4(r4 + 0x7c, 0, 0, 0, 3.1415927410125732f, f25, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r7;
    t247 = (u32)sub_3064A4(r4 + 0x94, 0, 0, 0, 3.1415927410125732f, f25, *G<u32>(fr + 0));
    t248 = (u32)sub_303F58(2, 0, 0, 0, 3.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t249 = (u32)sub_2ED878(0, 0, 0, 0, f26, 0.0f, 0, 0, 0.0f, 0.0f);
    t250 = (u32)sub_2F5220(0, 0, 0, 0, f18);
    t251 = (u32)sub_307B84(fr + 0x11c, 0, 1);
    t252 = (u32)sub_2EEA3C(fr + 0x11c, 0, 0, 0);
    t253 = (u32)sub_307DC4(fr + 0x11c);
    t254 = *G<u32>(t253);
    *G<u32>(fr + 0x1c) = t254;
    *G<u32>(fr + 0x20) = *G<u32>(t253 + 4);
    t256 = *G<float>(t253 + 8);
    *G<float>(fr + 0x24) = t256;
    *G<float>(fr + 0x20) = 5000.0f;
    *G<u32>(fr + 0x30) = t254;
    *G<float>(fr + 0x34) = 5100.0f;
    *G<float>(fr + 0x38) = t256 - f18;
    t257 = (u32)sub_304378(fr + 0x11c, fr + 0x1c, fr + 0x30, 0x5b8c20);
    t259 = (u32)sub_2E8D3C(0, 0, 0);
    t260 = (u32)sub_303EEC(0, 0, 0, 0, f20, 0.0f, 0, 0, 0.0f, 0.0f);
    t261 = (u32)sub_2FD338(0x1c27, 0, 0, 0, f21, 0.0f);
    t262 = (u32)sub_303F58(2, 0, 0, 0, f20, 0.0f, 0, 0, 0.0f, 0.0f);
    t263 = (u32)sub_2E8C60();
    f0 = f20;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t263;
    r14 = 0;
    f22 = 3.0f;
    goto L_195318;
L_195318:
    t264 = (u32)sub_2E8BFC(fr + 0x11c, 0, 0, 0, f0);
    *G<u16>(fr + 0x28) = r8;
    t267 = (u32)sub_2E8AA4(*G<u32>(*G<u32>(r4 + 0x98) + 0x10), 0x1956f8, fr + 0x28, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t268 = xr.r1;
    r0 = t267;
    r1 = t268;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t267 != 0) {
        t269 = *G<u32>(r4 + 0x14);
        t270 = *G<u32>(r4 + 0x98);
        t271 = *G<u32>(t269 + 0x10);
        t272 = *G<u32>(t270 + 0x10);
        t274 = (u32)sub_2F9D0C(t272, t271, 1, *G<u16>(fr + 0x28));
        r0 = t274;
        r5 = t269;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    *G<u16>(fr + 0x2c) = r8;
    t277 = (u32)sub_2E8AA4(*G<u32>(*G<u32>(fr + 0x1bc) + 0x10), 0x1956f8, fr + 0x2c, r3, f0, f1, 0, 0, f2, f3);
    t278 = xr.r1;
    r0 = t277;
    r2 = 0;
    r1 = t278;
    r3 = 0;
    r14 = 0;
    if (t277 != 0) {
        t279 = *G<u32>(r4 + 0x30);
        t280 = *G<u32>(fr + 0x1bc);
        t281 = *G<u32>(t279 + 0x10);
        t282 = *G<u32>(t280 + 0x10);
        t284 = (u32)sub_2F9D0C(t282, t281, 1, *G<u16>(fr + 0x2c));
        r0 = t284;
        r5 = t279;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    *G<u16>(fr + 0x3c) = r8;
    t287 = (u32)sub_2E8AA4(*G<u32>(*G<u32>(r4 + 0x80) + 0x10), 0x1956f8, fr + 0x3c, r3, f0, f1, 0, 0, f2, f3);
    t288 = xr.r1;
    r0 = t287;
    r2 = 0;
    r1 = t288;
    r3 = 0;
    r14 = 0;
    if (t287 != 0) {
        t289 = *G<u32>(r4 + 0x4c);
        t290 = *G<u32>(r4 + 0x80);
        t291 = *G<u32>(t289 + 0x10);
        t292 = *G<u32>(t290 + 0x10);
        t294 = (u32)sub_2F9D0C(t292, t291, 1, *G<u16>(fr + 0x3c));
        r0 = t294;
        r5 = t289;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    *G<float>(fr + 0x40) = f19;
    *G<float>(fr + 0x44) = f20;
    *G<float>(fr + 0x48) = f20;
    t295 = (u32)sub_31B9F4(fr + 0x228, fr + 0x40, fr + 0x10);
    t296 = (u32)sub_307DD0(r4 + 0x64, fr + 0x10);
    *G<float>(fr + 0x40) = f20;
    *G<float>(fr + 0x44) = f20;
    *G<float>(fr + 0x48) = f17;
    t297 = (u32)sub_31B9F4(fr + 0x228, fr + 0x40, fr + 0x10);
    t298 = (u32)sub_307DD0(fr + 0x1b8, fr + 0x10);
    *G<float>(fr + 0x40) = f20;
    *G<float>(fr + 0x44) = f20;
    *G<float>(fr + 0x48) = f19;
    t299 = (u32)sub_31B9F4(fr + 0x228, fr + 0x40, fr + 0x10);
    t300 = (u32)sub_307DD0(r4 + 0x7c, fr + 0x10);
    *G<float>(fr + 0x40) = f17;
    *G<float>(fr + 0x44) = f20;
    *G<float>(fr + 0x48) = f20;
    t301 = (u32)sub_31B9F4(fr + 0x228, fr + 0x40, fr + 0x10);
    t302 = (u32)sub_307DD0(r4 + 0x94, fr + 0x10);
    t304 = (u32)sub_2E8A98(*G<u32>(fr + 0x1bc), 0, 0, 0, f20);
    t306 = (u32)sub_318A78(*G<u32>(fr + 0x1bc), 0x195700, 0, 0, f18, f20, 0, 0, 0.0f, f3);
    t310 = (u32)sub_2E8A98(*G<u32>(r4 + 0x80), 0, 0, 0, f20);
    t312 = (u32)sub_318A78(*G<u32>(r4 + 0x80), 0x195700, 0, 0, f18, f20, 0, 0, 0.0f, 0.0f);
    t316 = (u32)sub_2E8A98(*G<u32>(r4 + 0x98), 0, 0, 0, f20);
    t318 = (u32)sub_318A78(*G<u32>(r4 + 0x98), 0x195700, 0, 0, f18, f20, 0, 0, 0.0f, 0.0f);
    t321 = (u32)sub_2E8E58(r4, 0x22, 5, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t322 = (u32)sub_2D5C7C(r4 + 0x2c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t323 = (u32)sub_2D5C7C(r4 + 0x48, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t324 = (u32)sub_2D5C7C(r4 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t325 = (u32)sub_3091B4(fr + 0x1b8, 0, 0, 0, 1.3962633609771729f);
    t326 = (u32)sub_3091B4(r4 + 0x7c, 0, 0, 0, 1.3962633609771729f);
    t327 = (u32)sub_3091B4(r4 + 0x94, 0, 0, 0, 1.3962633609771729f);
    t328 = (u32)sub_3091B4(r4 + 0x64, 0, 0, 0, 1.3962633609771729f);
    *G<float>(fr + 0x10) = 90.0f;
    *G<float>(fr + 0x14) = 90.0f;
    *G<float>(fr + 0x18) = f20;
    t329 = (u32)sub_3150CC(r4 + 0x2c, fr + 0x10, 0, 0);
    *G<float>(fr + 0x10) = 90.0f;
    *G<float>(fr + 0x14) = 90.0f;
    *G<float>(fr + 0x18) = f20;
    t330 = (u32)sub_3150CC(r4 + 0x48, fr + 0x10, 0, 0);
    *G<float>(fr + 0x10) = 90.0f;
    *G<float>(fr + 0x14) = 90.0f;
    *G<float>(fr + 0x18) = f20;
    t331 = (u32)sub_3150CC(r4 + 0x10, fr + 0x10, 0, 0);
    t332 = (u32)sub_3084E0();
    r1 = 0;
    r2 = 0;
    r0 = t332;
    r14 = 0;
    r3 = 0;
    f17 = 90.0f;
    r5 = 0;
    if (t332 > 0) {
    L_195620:
        t333 = (u32)sub_2F086C(r5);
        t334 = (u32)sub_2FE420(t333, 6, 0, 0, f20);
        t335 = (u32)sub_3084E0();
        cnd_195620 = t335 > ((r5 + 1) & 0xff);
        r0 = t335;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_195620) goto L_195620;
    }
    t336 = (u32)sub_303EEC(2, 0, 0, 0, 2.0f, f1, 0, 0, f2, f3);
    t337 = (u32)sub_2EEF20(0, 0, 0, 0, f26, 0.0f, 0, 0, 0.0f, 0.0f);
    t338 = (u32)sub_2F5220(0, 0, 0, 0, f18);
    t339 = (u32)sub_30921C(fr + 0x1b8, 0x44, 0, 0, f18, f20, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f20;
    *G<float>(fr + 0xc) = f20;
    t342 = (u32)sub_309330(fr + 0x1b8);
    t343 = (u32)sub_31B9F4(t342, fr + 4, fr + 0x10);
    *G<u32>(fr + 0) = r8;
    t344 = (u32)sub_2F4C20(fr + 0x1b8, fr + 0x10, 0, 0, f20, f20, *G<u32>(fr + 0));
    t345 = (u32)sub_309330(r4 + 0x7c);
    t346 = (u32)sub_31B9F4(t345, fr + 4, fr + 0x10);
    r0 = t346;
    f0 = f20;
    r1 = fr + 4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = f20;
    r5 = fr + 0x10;
    goto L_195714;
L_195714:
    *G<u32>(fr + 0) = r8;
    t347 = (u32)sub_2F4C20(r4 + 0x7c, fr + 0x10, r2, r3, f0, f1, *G<u32>(fr + 0));
    t348 = (u32)sub_309330(r4 + 0x94);
    t349 = (u32)sub_31B9F4(t348, fr + 4, fr + 0x10);
    *G<u32>(fr + 0) = r8;
    t350 = (u32)sub_2F4C20(r4 + 0x94, fr + 0x10, 0, 0, f20, f20, *G<u32>(fr + 0));
    t351 = (u32)sub_309330(r4 + 0x64);
    t352 = (u32)sub_31B9F4(t351, fr + 4, fr + 0x10);
    *G<u32>(fr + 0) = r8;
    t353 = (u32)sub_2F4C20(r4 + 0x64, fr + 0x10, 0, 0, f20, f20, *G<u32>(fr + 0));
    t354 = (u32)sub_309330(r4 + 0x2c);
    t355 = (u32)sub_31B9F4(t354, fr + 4, fr + 0x10);
    *G<u32>(fr + 0) = r8;
    t356 = (u32)sub_2F4C20(r4 + 0x2c, fr + 0x10, 0, 0, f20, f20, *G<u32>(fr + 0));
    t357 = (u32)sub_309330(r4 + 0x48);
    t358 = (u32)sub_31B9F4(t357, fr + 4, fr + 0x10);
    *G<u32>(fr + 0) = r8;
    t359 = (u32)sub_2F4C20(r4 + 0x48, fr + 0x10, 0, 0, f20, f20, *G<u32>(fr + 0));
    t360 = (u32)sub_309330(r4 + 0x10);
    t361 = (u32)sub_31B9F4(t360, fr + 4, fr + 0x10);
    *G<u32>(fr + 0) = r8;
    t362 = (u32)sub_2F4C20(r4 + 0x10, fr + 0x10, 0, 0, f20, f20, *G<u32>(fr + 0));
    t363 = (u32)sub_2F5220(0, 0, 0, 0, 0.6000000238418579f);
    t364 = (u32)sub_303F58(2, 0, 0, 0, f22, 0.0f, 0, 0, 0.0f, 0.0f);
    t365 = (u32)sub_2ED878(0, 0, 0, 0, f26, 0.0f, 0, 0, 0.0f, 0.0f);
    t366 = (u32)sub_308C28(r4 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t368 = (u32)sub_308C28(r4 + 0x2c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t370 = (u32)sub_308C28(r4 + 0x48, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t372 = (u32)sub_308C28(r4 + 0x64, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t374 = (u32)sub_308C28(r4 + 0x94, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t376 = (u32)sub_308C28(r4 + 0x7c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t378 = (u32)sub_308C28(fr + 0x1b8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t381 = (u32)sub_2EEF84(*G<u32>(fr + 0x1bc), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t383 = (u32)sub_2EEF84(*G<u32>(r4 + 0x80), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t385 = (u32)sub_2EEF84(*G<u32>(r4 + 0x98), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t387 = (u32)sub_2EEF84(*G<u32>(r4 + 0x68), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t388 = (u32)sub_308D84(0xa, 0, 0, 0, 0.0f);
    t389 = (u32)sub_2ED068(r4 + 0x7c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t390 = (u32)sub_2ED068(r4 + 0x94, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t391 = (u32)sub_2ED068(r4 + 0x64, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t392 = (u32)sub_2ED068(r4 + 0x2c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t393 = (u32)sub_2ED068(r4 + 0x48, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t394 = (u32)sub_2ED068(r4 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t395 = (u32)sub_2EA104(0, 0, 0, 0, 1.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t396 = (u32)sub_304448(r4 + 0x1ac);
    *G<float>(fr + 0x40) = f20;
    *G<float>(fr + 0x44) = f24;
    *G<float>(fr + 0x48) = f23;
    t397 = (u32)sub_31B9F4(fr + 0x21c, fr + 0x40, fr + 0x10);
    t398 = (u32)sub_304378(r4 + 0x1ac, fr + 0x10, fr + 0x21c, 0x5b8c20);
    t400 = (u32)sub_2F5220(0, 0, 0, 0, 1.5f);
    t401 = (u32)sub_303EEC(2, 0, 0, 0, f22, 0.0f, 0, 0, 0.0f, 0.0f);
    t402 = (u32)sub_2EEF20(0, 0, 0, 0, f26, 0.0f, 0, 0, 0.0f, 0.0f);
    t403 = (u32)sub_2EE8C4(r4 + 0x1ac, 0, 0, 0, 900.0f, f18);
    t404 = (u32)sub_2EE858(r4 + 0x1ac, 0, 0, 0, 0.0f, 0.0f);
    t405 = (u32)sub_2F5220(0, 0, 0, 0, f18);
    t406 = (u32)sub_2EEFC8(0xf, 0, 0, 1, f18, f20, 0, 0, 0.0f, 0.0f);
    t407 = (u32)sub_2F9778(fr + 0x1d0, 0x3e);
    t408 = (u32)sub_2F5220(0, 0, 0, 0, f21);
    t409 = (u32)sub_2EEFC8(0x10, 0, 0, 1, f18, f20, 0, 0, 0.0f, 0.0f);
    t410 = (u32)sub_2F9844(fr + 0x1d0, 1, 0, 0, f18, f20, 0, 0, 0.0f, 0.0f);
    t411 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t411;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    f16 = 1.5f;
    if (t411 > 0) {
    L_195a80:
        t412 = (u32)sub_2F086C(r5);
        t413 = (u32)sub_2FE420(t412, 3, 0, 0, f20);
        t414 = (u32)sub_3084E0();
        cnd_195a80 = t414 > ((r5 + 1) & 0xff);
        r0 = t414;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_195a80) goto L_195a80;
    }
    t415 = (u32)sub_2EE83C(fr + 0x1d0, 1, 0, 0, f27, 0.0f, 0, 0, f2);
    *G<u32>(fr + 0) = r7;
    t416 = (u32)sub_3064A4(fr + 0x1d0, 0, 0, 0, f20, f26, *G<u32>(fr + 0));
    t417 = (u32)sub_2F4BA4(fr + 0x1d0);
    t418 = (u32)sub_2F9844(fr + 0x1d0, 0x22, 2, 0, f18, f20, 0, 0, 0.0f, 0.0f);
    t419 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, 0.0f);
    t420 = (u32)sub_2FDE20(0x1c28, 0, 0, 0, f21, 0.0f, 0, 0, 0.0f, 0.0f);
    t421 = (u32)sub_2FE418(fr + 0x1d0, 2, 0, 0, f20);
    t422 = (u32)sub_2E6794(fr + 0x1d0, 1, 0, 0, 0.0f);
    t423 = (u32)sub_2F9844(fr + 0x1d0, 0x15, 1, 0, f18, f20, 0, 0, 0.0f, 0.0f);
    t424 = (u32)sub_2FDDF0(0x1c29, 0, 0, 0, f21, 0.0f, 0, 0, 0.0f, 0.0f);
    t426 = (u32)sub_2F0248(0xa, 0, 0, 0, *G<float>(r9), f18, 0, 0, 0.0f, 0.0f);
    t427 = (u32)sub_2E66CC(fr + 0x1d0);
    t428 = (u32)sub_2EEFC8(1, 1, 0, 1, f18, f20, 0, 0, 0.0f, 0.0f);
    t429 = (u32)sub_2EE83C(fr + 0x1d0, 0, 0, 0, f27, 0.0f, 0, 0, 0.0f);
    t430 = (u32)sub_2EDBA8(r4 + 0x1ac, 0, 0, 0, f18);
    t431 = (u32)sub_2EE858(r4 + 0x1ac, 0, 0, 0, 0.0f, 0.0f);
    t432 = (u32)sub_2EE344(r4 + 0x1ac);
    t433 = (u32)sub_2EEFB4(1);
    t435 = (u32)sub_2EE220(fr + 0x11c, 0, 0, 0, 0.0f, 0.0f);
    r2 = 0x1c;
    r1 = 0;
    r0 = t435;
    r3 = 7;
    r14 = 0;
    goto L_195c30;
L_195c30:
    t436 = (u32)sub_322B24(fr + 0x58, 0x30804c, r2, r3);
    t437 = (u32)sub_309284(fr + 0x240, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t439 = (u32)sub_309284(fr + 0x1b8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t441 = (u32)sub_30804C(fr + 0x1d0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t441;
}
