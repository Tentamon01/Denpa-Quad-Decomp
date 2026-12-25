// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x30e69c: machine-generated draft
// not decompiled yet: sub_141258, sub_3168F8
GFUNC(0x30e69c, u32, sub_30E69C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t4{};
    t1 = *G<u32>(r0);
    r2 = t1;
    r0 = ((t1 == 0) ? 0xd8a02bf8 : r0);
    if (t1 != 0) {
        t2 = *G<u8>(r2 + 1);
        r3 = t2;
        r0 = ((t2 >= 0xf) ? 0xd8a02a02 : r0);
        if (t2 < 0xf) {
            t3 = *G<u32>(r2);
            t4 = (u64)0x88888889 * (u64)((t3 & 0xff) + ((t3 << 0x10) >> 0x18));
            t5 = *G<u32>(r1 + 0x18);
            t6 = ((t3 & 0xff) + ((t3 << 0x10) >> 0x18)) + (((u32)(t4 >> 32) >> 3) - (((u32)(t4 >> 32) >> 3) << 4));
            t7 = *G<u32>(r0);
            t8 = *G<u32>(r1);
            t9 = *G<u32>(r1 + 4);
            t10 = *G<u32>(r1 + 8);
            t11 = *G<u32>(r1 + 0xc);
            t12 = *G<u32>(r1 + 0x10);
            t13 = *G<u32>(r1 + 0x14);
            *G<u32>(((0x20 + (t6 << 5)) + t7) + 0x1c) = *G<u32>(r1 + 0x1c);
            *G<u32>(((0x20 + (t6 << 5)) + t7) + 0x18) = t5;
            *G<u32>((0x20 + (t6 << 5)) + t7) = t8;
            *G<u32>(((0x20 + (t6 << 5)) + t7) + 4) = t9;
            *G<u32>(((0x20 + (t6 << 5)) + t7) + 8) = t10;
            *G<u32>(((0x20 + (t6 << 5)) + t7) + 0xc) = t11;
            *G<u32>(((0x20 + (t6 << 5)) + t7) + 0x10) = t12;
            *G<u32>(((0x20 + (t6 << 5)) + t7) + 0x14) = t13;
            r3 = t3;
            r2 = t3 & 0xffff00ff;
            r14 = t13;
            r12 = (0x20 + (t6 << 5)) + t7;
            r8 = t12;
            r4 = t8;
            r9 = t5;
            r5 = t9;
            r6 = t10;
            r7 = t11;
            r1 = (((((t3 << 0x10) >> 0x18) + 1) << 8) & 0xff00) | (t3 & 0xffff00ff);
        L_30e72c:
            t15 = *G<u32>(r0);
            *G<u32>(t15) = r1;
            r3 = t15;
            r2 = 0;
            if (0 != 0) {
                t17 = *G<u32>(*G<u32>(r0));
                r1 = (((((t17 << 0x10) >> 0x18) + 1) << 8) & 0xff00) | (t17 & 0xffff00ff);
                r3 = t17 << 0x10;
                r2 = t17 & 0xffff00ff;
                goto L_30e72c;
            }
            r0 = (r1 << 0x10) >> 0x18;
            if (((r1 << 0x10) >> 0x18) == 1) {
                t18 = (u32)sub_3168F8();
                t19 = (u32)sub_141258(t18);
                r0 = t19;
                r14 = 0;
                r1 = 0;
                r2 = 0;
                r3 = 0;
            }
            r0 = 0;
        }
    }
    return r0;
}

// 0x30e798: machine-generated draft
// not decompiled yet: sub_31E8B4, sub_31F064, sub_31F0A4
GFUNC(0x30e798, u32, sub_30E798, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_31F0A4(fr + 0, 0, r2, r3);
    if (r3 != 0) { *G<u32>(r3) = ((r3 != 0) ? 0 : t1); }
    t2 = (u32)sub_31E8B4(r0, r1, 0, 0);
    r5 = r2;
    r6 = r0;
    r7 = r1;
    r4 = r3;
    r14 = 0;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t2 != 0) {
        if (r4 != 0) { *G<u32>(r4) = r0; }
        t3 = *G<u8>(r0 + 9);
        if ((t3 & 2) == 0) { t4 = *G<u8>(r0 + 8); }
        r1 = (((t3 & 2) == 0) ? t4 : t3);
        if (((t3 & 2) == 0) && ((((t3 & 2) == 0) ? t4 : t3) == 0)) goto L_30e800;
    }
    t5 = (u32)sub_31F064(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return 0;
L_30e800:
    if (r5 != 0) { t6 = *G<u32>(r0 + 0x14); }
    if (r5 != 0) { *G<u32>(r5) = ((r5 != 0) ? t6 : r1); }
    t7 = *G<u16>(r0 + 6);
    t8 = *G<u32>(r0 + 0x10);
    *G<u16>(r0 + 6) = t7 + 1;
    t9 = (u32)sub_31F064(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t8;
}

// 0x30e82c: machine-generated draft
// not decompiled yet: sub_1453CC, sub_30E82C
GFUNC(0x30e82c, u32, sub_30E82C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{};
    u32 t11{}, t12{}, t15{}, t17{}, t20{}, t23{}, t25{}, t26{}, t27{}, t3{}, t30{}, t32{}, t36{}, t39{}, t40{}, t41{}, t43{}, t44{}, t46{}, t5{}, t6{}, t7{}, t8{};
    float t13{}, t14{}, t19{}, t28{}, t29{}, t34{}, t37{}, t38{}, t42{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{};
    bool cnd_30e8ac{}, cnd_30e9bc{};
    r6 = r1;
    r7 = r0;
    r9 = 1;
    f16 = 0.0f;
    r8 = 0;
    r0 = r1;
    if (r1 != 0) {
        t3 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, f0, f1, 0, 0, f2, f3);
        t50 = xr.s3;
        t49 = xr.s2;
        t48 = xr.s1;
        t47 = xr.s0;
        r1 = 0x54d7a8;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t47;
        f1 = t48;
        f2 = t49;
        f3 = t50;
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
        L_30e884:
            if (r0 != r4) {
                t7 = *G<u32>(r0);
                r0 = t7;
                if (t7 != 0) goto L_30e884;
                r5 = r8;
            }
            t8 = *G<u32>(r5 + 0x224);
            r4 = 0;
            r0 = t8;
            if ((s32)t8 > (s32)0) {
            L_30e8ac:
                t11 = (u32)sub_1453CC(0, *G<u32>(*G<u32>(r5 + 0x22c) + (r4 << 2)));
                t12 = *G<u32>(r5 + 0x224);
                cnd_30e8ac = (s32)t12 > (s32)(r4 + 1);
                r0 = t12;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = r4 + 1;
                if (cnd_30e8ac) goto L_30e8ac;
            }
            t13 = *G<float>(r5 + 0x260);
            t14 = *G<float>(r5 + 0x264);
            t15 = *G<u32>(r5 + 0x268);
            t17 = fcallx(t15, *G<u32>(r5 + 0x26c), t15, r2, r3, t13, t14, 0, 0, f16);
            t53 = xr.s3;
            t52 = xr.s2;
            t51 = xr.s1;
            t19 = xr.s0;
            *G<u32>(r5 + 0x258) = *G<u32>(r5 + 0x254);
            *G<float>(r5 + 0x254) = t19;
            t20 = *G<u32>(r7 + 0x90);
            *G<u32>(r5 + 0x25c) = t20;
            r1 = 0;
            f2 = t52;
            f0 = t19;
            f1 = t51;
            r0 = t20;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f3 = t53;
            goto L_30e9b0;
        }
    }
    r0 = r6;
    if (r6 != 0) {
        t23 = vcall(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3);
        t57 = xr.s3;
        t56 = xr.s2;
        t55 = xr.s1;
        t54 = xr.s0;
        r1 = 0x54d778;
        r0 = t23;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t54;
        f1 = t55;
        f2 = t56;
        f3 = t57;
        r5 = ((t23 == 0x54d778) ? r6 : r5);
        r4 = ((t23 == 0x54d778) ? 0x54d778 : r4);
        if (t23 == 0x54d778) {
            t25 = *G<u32>(*G<u32>(r5) + 8);
            t26 = fcall(t25, r6, t25, r2, r3);
            r0 = t26;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_30e934:
            if (r0 == r4) {
                r4 = r5;
            } else {
                t27 = *G<u32>(r0);
                r0 = t27;
                if (t27 != 0) goto L_30e934;
                r4 = r8;
            }
            t28 = *G<float>(r4 + 0x170);
            t29 = *G<float>(r4 + 0x174);
            t30 = *G<u32>(r4 + 0x178);
            t32 = fcallx(t30, *G<u32>(r4 + 0x17c), t30, r2, r3, t28, t29, 0, 0, f16);
            t34 = xr.s0;
            *G<u32>(r4 + 0x168) = *G<u32>(r4 + 0x164);
            *G<float>(r4 + 0x164) = t34;
            *G<u32>(r4 + 0x16c) = *G<u32>(r7 + 0x90);
            *G<u8>(r4 + 0x148) = r9;
            *G<float>(r4 + 0x14c) = f16;
            *G<u32>(r4 + 0x150) = r8;
            t36 = *G<u32>(r4 + 0x17c);
            t37 = *G<float>(r4 + 0x170);
            t38 = *G<float>(r4 + 0x174);
            t39 = *G<u32>(r4 + 0x178);
            t40 = fcallx(t39, t36, t39, 0, 0, t37, t38, 0, 0, f16);
            t60 = xr.s3;
            t59 = xr.s2;
            t58 = xr.s1;
            t42 = xr.s0;
            t41 = *G<u32>(r4 + 0x164);
            *G<u32>(r4 + 0x168) = t41;
            *G<float>(r4 + 0x164) = t42;
            r1 = 0;
            f2 = t59;
            f0 = t42;
            f1 = t58;
            r0 = t41;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f3 = t60;
        }
    }
L_30e9b0:
    t43 = *G<u32>(r6 + 0x18);
    t44 = *G<u32>(r6 + 0x1c);
    r4 = t43;
    r5 = t44;
    if (t43 != t44) {
    L_30e9bc:
        t46 = (u32)sub_30E82C(r7, *G<u32>(r4), r2, r3, f0, f1, 0, 0, f2, f3);
        cnd_30e9bc = (r4 + 4) != r5;
        r1 = 0;
        r0 = t46;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 4;
        if (cnd_30e9bc) goto L_30e9bc;
    }
    return r0;
}

// 0x30e9ec: machine-generated draft
GFUNC(0x30e9ec, float, sub_30E9EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    float t1{};
    bool cnd_30e9ec{}, cnd_30ea04{};
    cnd_30e9ec = (s32)f2u(fabsf(f0)) < (s32)0x47800000;
    r0 = 0x47800000;
    r1 = f2u(fabsf(f0));
    f1 = (((s32)f2u(fabsf(f0)) >= (s32)0x47800000) ? 65536.0f : f1);
    f0 = fabsf(f0);
    if (!(cnd_30e9ec)) {
    L_30ea04:
        cnd_30ea04 = (s32)f2u((f0 - f1)) >= (s32)r0;
        r1 = f2u((f0 - f1));
        f0 = f0 - f1;
        if (cnd_30ea04) goto L_30ea04;
    }
    t1 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 0xc);
    return *G<float>((0x4a1708 + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 4) + (f0 - (float)(u32)(u16)ftou(f0)) * t1;
}

// 0x30ea54: machine-generated draft
// not decompiled yet: sub_1406CC, sub_30ECD0
GFUNC(0x30ea54, float, sub_30EA54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t2{};
    float t3{};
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
        t1 = (u32)sub_30ECD0(1, r1, r2, r3);
        return f18 / f18;
    }
    r0 = 0x7e000000;
    if (0x7e000000 < (r4 << 1)) {
        t2 = (u32)sub_1406CC(f2u(((1.0f - fabsf(f0)) * 0.5f)), 0, r2, r3, 0.0f, 0.5f, 0, 0, f2, f3);
        f16 = (1.0f - fabsf(f0)) * 0.5f;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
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
    t3 = 0.16666673123836517f + f16 * (0.07498761266469955f + f16 * (0.0450202152132988f + f16 * (0.026433361694216728f + f16 * 0.03832830488681793f)));
    return ((f18 - f0) - (f0 * f16) * t3) + f17;
}

// 0x30eb80: machine-generated draft
// not decompiled yet: sub_312480
GFUNC(0x30eb80, u32, sub_30EB80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)(s32)*G<s16>(r0 + 6);
    r2 = t1;
    r3 = r1;
L_30eb90:
    t2 = *G<u32>(r0);
    *G<u32>(r0) = (((s32)(r2 - r3) >= (s32)t2) ? (t2 + r3) : r2);
    r4 = t2;
    r5 = 0;
    r1 = (((s32)(r2 - r3) >= (s32)t2) ? (t2 + r3) : r2);
    if (0 != 0) goto L_30eb90;
    if ((s32)r4 > (s32)0) {
        t3 = (u32)(s32)*G<s16>(r0 + 4);
        r1 = t3;
        if ((s32)t3 <= (s32)0) goto L_30ebe8;
    }
    t4 = *G<u32>(0x5ab698);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t5 = (u32)sub_312480(t4, r0, 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t6 = xr.r1;
    r1 = t6;
    r2 = 0;
    r5 = 0;
    r0 = t5;
    r3 = 0;
    r14 = 0;
L_30ebe8:
    return r4;
}

// 0x30ebf8: machine-generated draft
GFUNC(0x30ebf8, u32, sub_30EBF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_30ec68{}, cnd_30ec90{}, cnd_30eca4{};
    t1 = *G<u32>(0x54cc90);
    t2 = *G<u32>(0x54cc94);
    t3 = t2 <= ((t1 + (((r1 & 0xfffffffe) + ((r1 >> 7) << 1)) << 2)) + 8);
    if (t3 != 0) { *G<u32>(0x54cc90) = t2; }
    r4 = (t1 + (((r1 & 0xfffffffe) + ((r1 >> 7) << 1)) << 2)) + 8;
    r12 = t2;
    r7 = 0x54cc90;
    r3 = t1;
    if (t3 == 0) {
        r6 = 0;
        r8 = ((r1 > 0) ? 0xfff00000 : r8);
        if (r1 > 0) {
        L_30ec34:
            t4 = (r8 + ((((r1 - r6) > 0x80) ? 0x80 : (r1 - r6)) << 0x14)) | (r0 + r6);
            *G<u32>(r3) = r2;
            *G<u32>(r3 + 4) = (t4 | 0x80000000) | 0xf0000;
            t5 = ((((((r1 - r6) > 0x80) ? 0x80 : (r1 - r6)) >> 1) + 0x80000001) >= ((((r1 - r6) > 0x80) ? 0x80 : (r1 - r6)) >> 1)) || ((((((r1 - r6) > 0x80) ? 0x80 : (r1 - r6)) >> 1) + 0x80000001) == 0);
            r4 = (t4 | 0x80000000) | 0xf0000;
            r5 = r0 + r6;
            r12 = (((r1 - r6) > 0x80) ? 0x80 : (r1 - r6)) >> 1;
            r3 = r3 + 8;
            if (t5 == 0) {
            L_30ec68:
                *G<u32>(r3) = r2;
                *G<u32>(r3 + 4) = r2;
                cnd_30ec68 = r12 != 1;
                r3 = r3 + 8;
                r12 = r12 - 1;
                if (cnd_30ec68) goto L_30ec68;
            } else {
                r5 = (((s32)(r12 << 1) > (s32)0) ? (u32)((s32)(r12 << 1) >> 1) : (r12 << 1));
                r4 = (((s32)(r12 << 1) > (s32)0) ? (r3 - 4) : r4);
                if ((s32)(r12 << 1) > (s32)0) {
                L_30ec90:
                    *G<u32>(r4 + 4) = r2;
                    *G<u32>(r4 + 8) = r2;
                    cnd_30ec90 = r5 != 1;
                    r5 = r5 - 1;
                    r4 = r4 + 8;
                    if (cnd_30ec90) goto L_30ec90;
                    r3 = r3 + (r12 << 3);
                }
            }
            cnd_30eca4 = (r6 + 0x80) < r1;
            r6 = r6 + 0x80;
            if (cnd_30eca4) goto L_30ec34;
        }
        *G<u32>(r7) = r3;
    }
    return r0;
}

// 0x30ece0: machine-generated draft
GFUNC(0x30ece0, float, sub_30ECE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 2.524354896707238e-29f * 2.524354896707238e-29f;
}

// 0x30ecf0: machine-generated draft
EXTRA_RESULTS(0x30ecf0, 2)
GFUNC(0x30ecf0, u32, sub_30ECF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = ((((r0 << 1) >> 0x18) != 0) ? (((((r0 << 1) << 8) != 0) ? 4 : ((r0 << 1) << 8)) | 1) : ((((r0 << 1) << 8) != 0) ? 4 : ((r0 << 1) << 8)));
    t2 = (((((0xff000000 & ~(r0 << 1)) == 0) ? (t1 | 2) : t1) == 1) ? 5 : (((0xff000000 & ~(r0 << 1)) == 0) ? (t1 | 2) : t1));
    return (xr.r1 = 0xff000000 & ~(r0 << 1), t2);
}

// 0x30ed1c: machine-generated draft
GFUNC(0x30ed1c, float, sub_30ED1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r10{}, r12{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    u64 t10{}, t8{}, t9{};
    float t14{}, t15{}, t16{};
    if (0xff000000 <= (r1 << 1)) { *G<u32>(r0) = ((0xff000000 <= (r1 << 1)) ? 0xffffffff : r1); }
    if (0xff000000 <= (r1 << 1)) return f0;
    r2 = 0xff000000;
    r1 = ((0xff000000 <= (r1 << 1)) ? 0xffffffff : r1);
    t1 = *G<u32>(0x4c73a8 + ((u32)((s32)(((r1 << 1) >> 0x18) - 0x78) >> 5) << 2));
    t2 = *G<u32>((0x4c73a8 + ((u32)((s32)(((r1 << 1) >> 0x18) - 0x78) >> 5) << 2)) + 4);
    t3 = *G<u32>((0x4c73a8 + ((u32)((s32)(((r1 << 1) >> 0x18) - 0x78) >> 5) << 2)) + 8);
    t4 = *G<u32>((0x4c73a8 + ((u32)((s32)(((r1 << 1) >> 0x18) - 0x78) >> 5) << 2)) + 0xc);
    t5 = lslr(t1, ((((r1 << 1) >> 0x18) - 0x78) & 0x1f)) | lsrr(t2, (0x20 - ((((r1 << 1) >> 0x18) - 0x78) & 0x1f)));
    t6 = lslr(t3, ((((r1 << 1) >> 0x18) - 0x78) & 0x1f)) | lsrr(t4, (0x20 - ((((r1 << 1) >> 0x18) - 0x78) & 0x1f)));
    t7 = lslr(t2, ((((r1 << 1) >> 0x18) - 0x78) & 0x1f)) | lsrr(t3, (0x20 - ((((r1 << 1) >> 0x18) - 0x78) & 0x1f)));
    t8 = (u64)t5 * (u64)(0x80000000 | (r1 << 8));
    t9 = (u64)t7 * (u64)(0x80000000 | (r1 << 8));
    t10 = (u64)t6 * (u64)(0x80000000 | (r1 << 8));
    t11 = ((u32)(t8 >> 32) + 0) + (((u64)(u32)(t9 >> 32) + (u32)t8 + (((u32)(t10 >> 32) + (u32)t9) < (u32)(t10 >> 32) ? 1 : 0) >> 32 != 0) ? 1 : 0);
    t12 = (((u32)(t9 >> 32) + (u32)t8) + ((((u32)(t10 >> 32) + (u32)t9) < (u32)(t10 >> 32)) ? 1 : 0)) >> 0x13;
    t13 = (((u32)(t9 >> 32) + (u32)t8) + ((((u32)(t10 >> 32) + (u32)t9) < (u32)(t10 >> 32)) ? 1 : 0)) << 0xd;
    *G<u32>(r0) = (t11 + 0x20) >> 6;
    t14 = ((float)(s32)((t11 << 0x1a) | (t12 << 0xd)) + ((float)t13 * 1.9073486328125e-06f)) + ((float)((u32)(t10 >> 32) + (u32)t9) * 3.637978807091713e-12f);
    t15 = u2f((((f2u(t14) + 0x800) >> 0xc) << 0xc)) - (float)(s32)((t11 << 0x1a) | (t12 << 0xd));
    t16 = (u2f((((f2u(t14) + 0x800) >> 0xc) << 0xc)) * 1.1264970347594355e-13f) + (((float)((u32)(t10 >> 32) + (u32)t9) * 3.637978807091713e-12f) - (t15 - ((float)t13 * 1.9073486328125e-06f))) * 3.65729529994141e-10f;
    if ((r1 & 0x80000000) == 0) return t16 + u2f((((f2u(t14) + 0x800) >> 0xc) << 0xc)) * 3.6561687011271715e-10f;
    r2 = ((f2u(t14) + 0x800) >> 0xc) << 0xc;
    r3 = (u32)(t10 >> 32) + (u32)t9;
    r4 = (t11 + 0x20) >> 6;
    r12 = ((u32)(t9 >> 32) + (u32)t8) + ((((u32)(t10 >> 32) + (u32)t9) < (u32)(t10 >> 32)) ? 1 : 0);
    r6 = t6;
    f3 = 3.65729529994141e-10f;
    r5 = (t11 << 0x1a) | (t12 << 0xd);
    r8 = t4;
    f4 = 3.6561687011271715e-10f;
    r7 = (u32)t10;
    r10 = t5;
    f0 = t16 + u2f((((f2u(t14) + 0x800) >> 0xc) << 0xc)) * 3.6561687011271715e-10f;
    f1 = u2f((((f2u(t14) + 0x800) >> 0xc) << 0xc));
    f2 = ((float)((u32)(t10 >> 32) + (u32)t9) * 3.637978807091713e-12f) - (t15 - ((float)t13 * 1.9073486328125e-06f));
    *G<u32>(r0) = 0x10000000 - r4;
    return -f0;
}

// 0x30ee60: machine-generated draft
// not decompiled yet: sub_31C1A4
GFUNC(0x30ee60, u32, sub_30EE60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_30ee78{}, cnd_30ee8c{}, cnd_30ee98{}, fc_30ee78_ne{}, nfc_30ee78_ne{};
    if (((r0 >= r1) ? (r2 <= (r0 - r1)) : (r0 <= r1))) return sub_31C1A4(r0, r1, r2, r0 - r1);
    r3 = r0 - r1;
    fc_30ee78_ne = ((r0 + r2) & 3) != 0;
    r0 = r0 + r2;
    r1 = r1 + r2;
L_30ee78:
    if (fc_30ee78_ne) { t1 = *G<u8>(r1 - 1); }
    if (fc_30ee78_ne) { *G<u8>(r0 - 1) = (fc_30ee78_ne ? t1 : r3); }
    cnd_30ee78 = ((fc_30ee78_ne ? (r0 - 1) : r0) & 3) != 0;
    nfc_30ee78_ne = ((fc_30ee78_ne ? (r0 - 1) : r0) & 3) != 0;
    r2 = (fc_30ee78_ne ? (r2 - 1) : r2);
    r3 = (fc_30ee78_ne ? t1 : r3);
    r1 = (fc_30ee78_ne ? (r1 - 1) : r1);
    r0 = (fc_30ee78_ne ? (r0 - 1) : r0);
    fc_30ee78_ne = nfc_30ee78_ne;
    if (cnd_30ee78) goto L_30ee78;
    cnd_30ee8c = r2 < 0x10;
    r2 = r2 - 0x10;
    if (!(cnd_30ee8c)) {
    L_30ee98:
        t2 = *G<u32>(r1 - 0x10);
        t3 = *G<u32>(r1 - 0xc);
        t4 = *G<u32>(r1 - 8);
        t5 = *G<u32>(r1 - 4);
        *G<u32>(r0 - 0x10) = t2;
        *G<u32>(r0 - 0xc) = t3;
        *G<u32>(r0 - 8) = t4;
        *G<u32>(r0 - 4) = t5;
        cnd_30ee98 = r2 >= 0x10;
        r3 = t2;
        r4 = t3;
        r12 = t4;
        r14 = t5;
        r1 = r1 - 0x10;
        r2 = r2 - 0x10;
        r0 = r0 - 0x10;
        if (cnd_30ee98) goto L_30ee98;
    }
    if (((r2 >> 3) & 1) != 0) { t6 = *G<u32>(r1 - 8); }
    if (((r2 >> 3) & 1) != 0) { t7 = *G<u32>(r1 - 4); }
    if (((r2 >> 3) & 1) != 0) { *G<u32>(r0 - 8) = ((((r2 >> 3) & 1) != 0) ? t6 : (r2 << 0x1d)); }
    if (((r2 >> 3) & 1) != 0) { *G<u32>(r0 - 4) = ((((r2 >> 3) & 1) != 0) ? t7 : r12); }
    if (((s32)(r2 << 0x1d) < 0)) { t8 = *G<u32>(((((r2 >> 3) & 1) != 0) ? (r1 - 8) : r1) - 4); }
    t9 = (((s32)(r2 << 0x1d) < 0) ? t8 : ((((r2 >> 3) & 1) != 0) ? t6 : (r2 << 0x1d)));
    t10 = (((s32)(r2 << 0x1d) < 0) ? (((((r2 >> 3) & 1) != 0) ? (r1 - 8) : r1) - 4) : ((((r2 >> 3) & 1) != 0) ? (r1 - 8) : r1));
    if (((s32)(r2 << 0x1d) < 0)) { *G<u32>(((((r2 >> 3) & 1) != 0) ? (r0 - 8) : r0) - 4) = t9; }
    t11 = (((s32)(r2 << 0x1d) < 0) ? (((((r2 >> 3) & 1) != 0) ? (r0 - 8) : r0) - 4) : ((((r2 >> 3) & 1) != 0) ? (r0 - 8) : r0));
    if ((r2 & 3) == 0) return t11;
    r3 = t9;
    r12 = ((((r2 >> 3) & 1) != 0) ? t7 : r12);
    r1 = t10;
    r0 = t11;
    if (((r2 >> 1) & 1) != 0) { t12 = *G<u16>(r1 - 2); }
    if (((s32)(r2 << 0x1f) < 0)) { t13 = *G<u8>(((((r2 >> 1) & 1) != 0) ? (r1 - 2) : r1) - 1); }
    if (((r2 >> 1) & 1) != 0) { *G<u16>(r0 - 2) = ((((r2 >> 1) & 1) != 0) ? t12 : r3); }
    if (((s32)(r2 << 0x1f) < 0)) { *G<u8>(((((r2 >> 1) & 1) != 0) ? (r0 - 2) : r0) - 1) = (((s32)(r2 << 0x1f) < 0) ? t13 : (r2 << 0x1f)); }
    return ((((r2 >> 1) & 1) != 0) ? (r0 - 2) : r0);
}

// 0x30ee8c: machine-generated draft
GFUNC(0x30ee8c, u32, sub_30EE8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_30ee8c{}, cnd_30ee98{};
    cnd_30ee8c = r2 < 0x10;
    r2 = r2 - 0x10;
    if (!(cnd_30ee8c)) {
    L_30ee98:
        t1 = *G<u32>(r1 - 0x10);
        t2 = *G<u32>(r1 - 0xc);
        t3 = *G<u32>(r1 - 8);
        t4 = *G<u32>(r1 - 4);
        *G<u32>(r0 - 0x10) = t1;
        *G<u32>(r0 - 0xc) = t2;
        *G<u32>(r0 - 8) = t3;
        *G<u32>(r0 - 4) = t4;
        cnd_30ee98 = r2 >= 0x10;
        r3 = t1;
        r4 = t2;
        r12 = t3;
        r14 = t4;
        r1 = r1 - 0x10;
        r2 = r2 - 0x10;
        r0 = r0 - 0x10;
        if (cnd_30ee98) goto L_30ee98;
    }
    if (((r2 >> 3) & 1) != 0) { t5 = *G<u32>(r1 - 8); }
    if (((r2 >> 3) & 1) != 0) { t6 = *G<u32>(r1 - 4); }
    if (((r2 >> 3) & 1) != 0) { *G<u32>(r0 - 8) = ((((r2 >> 3) & 1) != 0) ? t5 : (r2 << 0x1d)); }
    if (((r2 >> 3) & 1) != 0) { *G<u32>(r0 - 4) = ((((r2 >> 3) & 1) != 0) ? t6 : r12); }
    if (((s32)(r2 << 0x1d) < 0)) { t7 = *G<u32>(((((r2 >> 3) & 1) != 0) ? (r1 - 8) : r1) - 4); }
    t8 = (((s32)(r2 << 0x1d) < 0) ? t7 : ((((r2 >> 3) & 1) != 0) ? t5 : (r2 << 0x1d)));
    t9 = (((s32)(r2 << 0x1d) < 0) ? (((((r2 >> 3) & 1) != 0) ? (r1 - 8) : r1) - 4) : ((((r2 >> 3) & 1) != 0) ? (r1 - 8) : r1));
    if (((s32)(r2 << 0x1d) < 0)) { *G<u32>(((((r2 >> 3) & 1) != 0) ? (r0 - 8) : r0) - 4) = t8; }
    t10 = (((s32)(r2 << 0x1d) < 0) ? (((((r2 >> 3) & 1) != 0) ? (r0 - 8) : r0) - 4) : ((((r2 >> 3) & 1) != 0) ? (r0 - 8) : r0));
    if ((r2 & 3) == 0) return t10;
    r3 = t8;
    r12 = ((((r2 >> 3) & 1) != 0) ? t6 : r12);
    r1 = t9;
    r0 = t10;
    if (((r2 >> 1) & 1) != 0) { t11 = *G<u16>(r1 - 2); }
    if (((s32)(r2 << 0x1f) < 0)) { t12 = *G<u8>(((((r2 >> 1) & 1) != 0) ? (r1 - 2) : r1) - 1); }
    if (((r2 >> 1) & 1) != 0) { *G<u16>(r0 - 2) = ((((r2 >> 1) & 1) != 0) ? t11 : r3); }
    if (((s32)(r2 << 0x1f) < 0)) { *G<u8>(((((r2 >> 1) & 1) != 0) ? (r0 - 2) : r0) - 1) = (((s32)(r2 << 0x1f) < 0) ? t12 : (r2 << 0x1f)); }
    return ((((r2 >> 1) & 1) != 0) ? (r0 - 2) : r0);
}

// 0x30eee0: machine-generated draft
GFUNC(0x30eee0, u32, sub_30EEE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    r3 = r0;
    r0 = r1;
    if (r2 != 0) {
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0x200080;
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0 + 0xc) = 0;
        r2 = 0x200080;
        r1 = 0;
        r0 = r0 + 0x10;
    }
    t1 = *G<u8>(r3 + 0x1c);
    t2 = *G<u8>(r3 + 0x58);
    t3 = *G<u8>(r3 + 0x7c);
    t4 = ((t1 == 5) ? 0 : ((t1 != 5) ? 1 : t1)) | (((t2 != 0) ? 1 : t2) << 1);
    t5 = *G<u8>(r3 + 0xa0);
    t6 = *G<u8>(r3 + 0xa1);
    t7 = t4 | (((t3 == 0) ? 0 : ((t3 != 0) ? 1 : ((t2 != 0) ? 1 : t2))) << 2);
    t8 = *G<u8>(r3 + 0x7d);
    t9 = ((t5 != 0) ? 1 : ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : ((t2 != 0) ? 1 : t2))));
    t10 = ((t7 | (t6 << 8)) | (((t5 == 0) ? 0 : t9) << 0xa)) | (((t8 == 0) ? 0 : ((t8 != 0) ? 1 : ((t5 == 0) ? 0 : t9))) << 0xd);
    *G<u32>(r0) = t10 | 0x11000;
    *G<u32>(r0 + 4) = 0xf0080;
    return r0 + 8;
}

// 0x30ef8c: machine-generated draft
GFUNC(0x30ef8c, u32, sub_30EF8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{};
    bool cnd_30efa4{};
    t1 = *G<u8>(r0 + 0x41);
    r1 = t1;
    if ((t1 & 3) != 0) {
        t2 = *G<u32>(r0 + 0x88);
        r2 = t2;
        if ((t2 & 2) != 0) {
            t3 = *G<u8>(r0 + 0x3d);
            t4 = *G<u16>((r0 + (t3 << 1)) + 0x68);
            cnd_30efa4 = (r1 & 3) == 1;
            r3 = t3;
            r2 = r1 & 3;
            r1 = t4;
            if (cnd_30efa4) goto L_30efd0;
            if (r2 == 2) goto L_30efe0;
            goto L_30eff4;
        }
    }
    return *G<u16>(r0 + 0x28);
L_30efd0:
    t6 = *G<u16>(r0 + 0x28);
    r0 = t6 - (r1 >> 1);
    if (((s32)(t6 - (r1 >> 1)) < 0)) goto L_30eff4;
    goto L_30efec;
L_30efe0:
    t7 = *G<u16>(r0 + 0x28);
    r0 = t7 - r1;
    if (((s32)(t7 - r1) < 0)) goto L_30eff4;
L_30efec:
    return (u32)(u16)r0;
L_30eff4:
    return 0;
}

// 0x30effc: machine-generated draft
// not decompiled yet: sub_13ECD8
GFUNC(0x30effc, u32, sub_30EFFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_30f010{};
    t1 = *G<u32>(r0 + 0x88);
    r4 = r0;
    r0 = t1;
    if ((t1 & 2) != 0) {
        t2 = (u32)(s32)*G<s8>(r4 + 0x2f);
        if (t2 != (r0 & 1)) { *G<u32>(r4 + 0x88) = ((t2 != (r0 & 1)) ? (r0 & 0xfffffffd) : r0); }
        cnd_30f010 = t2 == (r0 & 1);
        r1 = t2;
        r2 = r0 & 1;
        r0 = ((t2 != (r0 & 1)) ? (r0 & 0xfffffffd) : r0);
        if (cnd_30f010) goto L_30f064;
    }
    t3 = *G<u32>(r4 + 0x24);
    t4 = *G<u32>(r4 + 0x28);
    t5 = *G<u32>(r4 + 0x2c);
    t6 = *G<u32>(r4 + 0x30);
    *G<u32>(r4 + 0x34) = t3;
    *G<u32>(r4 + 0x38) = t4;
    *G<u32>(r4 + 0x3c) = t5;
    *G<u32>(r4 + 0x40) = t6;
    t7 = (u32)sub_13ECD8(r4, 0, 0, t6, f0, f1, 0, 0, f2, f3);
    t8 = *G<u32>(r4 + 0x88);
    t9 = *G<u32>(r4 + 0x24);
    t10 = *G<u32>(r4 + 0x28);
    t11 = *G<u32>(r4 + 0x2c);
    t12 = *G<u32>(r4 + 0x30);
    *G<u32>(r4 + 0x88) = t8 | 2;
    *G<u32>(r4 + 0x34) = t9;
    *G<u32>(r4 + 0x38) = t10;
    *G<u32>(r4 + 0x3c) = t11;
    *G<u32>(r4 + 0x40) = t12;
    r0 = t9;
    r12 = t8 | 2;
    r1 = t10;
    r2 = t11;
    r3 = t12;
    r14 = 0;
    r4 = r4 + 0x34;
L_30f064:
    return r0;
}

// 0x30f068: machine-generated draft
EXTRA_RESULTS(0x30f068, 8)
GFUNC(0x30f068, u32, sub_30F068, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t2{};
    float t4{};
    t1 = *G<u32>(r0 + 0xac);
    t2 = *G<u32>(r0 + 0xa8);
    f1 = *G<float>(r0 + 0xa4);
    r2 = t1;
    r3 = t2;
    f0 = fselect((f0 < 0.0f), 0.0f, f0);
    if ((s32)t1 < (s32)t2) {
        t4 = *G<float>(r0 + 0xa0);
        f3 = (float)(s32)r3;
        f2 = t4;
        f4 = (f1 - t4) * (float)(s32)r2;
        f5 = (float)(s32)r2;
        f1 = (((f1 - t4) * (float)(s32)r2) / (float)(s32)r3) + t4;
    }
    *G<float>(r0 + 0xa0) = f1;
    *G<float>(r0 + 0xa4) = f0;
    *G<u32>(r0 + 0xa8) = r1;
    *G<u32>(r0 + 0xac) = 0;
    return (xr.s1 = f1, r0 + 0xa8);
}

// 0x30f0cc: machine-generated draft
GFUNC(0x30f0cc, u32, sub_30F0CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(t1);
    r0 = t1;
    r2 = t2;
    if (t2 != 0) {
        if (*G<u32>(r2 + 8) == r0) { *G<u32>(r2 + 8) = 0; }
        t4 = *G<u32>(r0);
        t5 = *G<u32>(t4 + 0xc);
        if (t5 == r0) { *G<u32>(t4 + 0xc) = 0; }
        t6 = *G<u32>(r0);
        if (t6 != 0) { *G<u32>(r0) = 0; }
        r3 = t5;
        r1 = 0;
        r2 = t6;
    }
    return r0;
}

// 0x30f0d4: machine-generated draft
GFUNC(0x30f0d4, u32, sub_30F0D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0);
    r2 = t1;
    if (t1 != 0) {
        if (*G<u32>(r2 + 8) == r0) { *G<u32>(r2 + 8) = 0; }
        t3 = *G<u32>(r0);
        t4 = *G<u32>(t3 + 0xc);
        if (t4 == r0) { *G<u32>(t3 + 0xc) = 0; }
        t5 = *G<u32>(r0);
        if (t5 != 0) { *G<u32>(r0) = 0; }
        r3 = t4;
        r1 = 0;
        r2 = t5;
    }
    return r0;
}

// 0x30f110: machine-generated draft
// not decompiled yet: sub_1406CC, sub_30ECD0, sub_30ECF0
GFUNC(0x30f110, float, sub_30F110, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t4{}, t5{};
    float t3{}, t6{}, t7{};
    r0 = 0x8e000000 + (f2u(f0) << 1);
    f16 = f0;
    f18 = 0.0f;
    r4 = f2u(f0);
    if ((0x8e000000 + (f2u(f0) << 1)) > 0xd000000) {
        r0 = 0x72000000;
        if (0x72000000 > (r4 << 1)) {
            t1 = (u32)sub_30ECF0(f2u(f16));
            if (t1 == 4) { t3 = subf_30ECE0(); }
            return f16;
        }
        if (0xff000000 < (r4 << 1)) return ((0xff000000 < (r4 << 1)) ? (f16 + f16) : f0);
        r0 = 0xff000000;
        f0 = ((0xff000000 < (r4 << 1)) ? (f16 + f16) : f0);
        t4 = (u32)sub_30ECD0(1, r1, r2, r3);
        return f18 / f18;
    }
    r0 = 0x7e000000;
    f19 = ((0x7e000000 >= (r4 << 1)) ? f18 : f19);
    f17 = ((0x7e000000 >= (r4 << 1)) ? (f16 * f16) : f17);
    if (0x7e000000 < (r4 << 1)) {
        t5 = (u32)sub_1406CC(f2u(((1.0f - fabsf(f16)) * 0.5f)), 0, r2, r3, 0.0f, 0.5f, 0, 0, f2, f3);
        t6 = (((r4 & 0x80000000) == 0) ? 0.0004838267923332751f : (((r4 & 0x80000000) != 0) ? -0.0004838267923332751f : f19));
        f0 = (((r4 & 0x80000000) != 0) ? -u2f(t5) : u2f(t5));
        f1 = -2.0f;
        f17 = (1.0f - fabsf(f16)) * 0.5f;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f18 = (((r4 & 0x80000000) == 0) ? 1.5703125f : (((r4 & 0x80000000) != 0) ? -1.5703125f : f18));
        f19 = t6;
        f16 = (((r4 & 0x80000000) != 0) ? -u2f(t5) : u2f(t5)) * -2.0f;
    }
    t7 = 0.16666673123836517f + f17 * (0.07498761266469955f + f17 * (0.0450202152132988f + f17 * (0.026433361694216728f + f17 * 0.03832830488681793f)));
    return ((f19 + f16) + (f16 * f17) * t7) + f18;
}

// 0x30f248: machine-generated draft
GFUNC(0x30f248, float, sub_30F248, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    float f4{}, f5{}, f16{};
    float t1{}, t2{};
    bool cnd_30f248{}, cnd_30f290{}, cnd_30f2c0{}, cnd_30f300{}, cnd_30f324{};
    cnd_30f248 = (f1 == 0.0f) && ((f1 == 0.0f) && (f0 == 0.0f));
    f16 = 0.0f;
    f0 = (((f1 == 0.0f) && ((f1 == 0.0f) && (f0 == 0.0f))) ? 0.0f : f0);
    if (cnd_30f248) goto L_30f2b8;
    f4 = 64.0f;
    f5 = -64.0f;
    f2 = -f0;
    if (!(f1 >= f16)) goto L_30f2f0;
    if (!(f0 >= f16)) goto L_30f2c0;
    cnd_30f290 = f1 >= f0;
    f3 = (!(f1 >= f0) ? f0 : ((f1 >= f0) ? f1 : f3));
    f16 = (!(f1 >= f0) ? f4 : f16);
    f1 = fselect((f1 >= f0), f0, f1);
    if (cnd_30f290) goto L_30f2dc;
L_30f2ac:
    t1 = subf_13440C(0, 0, 0, 0, f1 / f3);
    f0 = f16 - t1;
    r0 = 0;
    r1 = 0;
    r14 = 0;
L_30f2b8:
    return f0;
L_30f2c0:
    cnd_30f2c0 = f1 >= f2;
    f3 = (!(f1 >= f2) ? f2 : ((f1 >= f2) ? f1 : f3));
    f16 = (!(f1 >= f2) ? f5 : f16);
    f1 = fselect((f1 >= f2), f2, f1);
    if (cnd_30f2c0) goto L_30f2ac;
L_30f2dc:
    t2 = subf_13440C(0, 0, 0, 0, f1 / f3);
    return t2 + f16;
L_30f2f0:
    f1 = -f1;
    if (f0 >= f16) {
        cnd_30f300 = f1 >= f0;
        f3 = (!(f1 >= f0) ? f0 : ((f1 >= f0) ? f1 : f3));
        f16 = ((f1 >= f0) ? 128.0f : (!(f1 >= f0) ? f4 : f16));
        f1 = fselect((f1 >= f0), f0, f1);
        if (cnd_30f300) goto L_30f2ac;
        goto L_30f2dc;
    }
    cnd_30f324 = f1 >= f2;
    f3 = (!(f1 >= f2) ? f2 : ((f1 >= f2) ? f1 : f3));
    f16 = ((f1 >= f2) ? -128.0f : (!(f1 >= f2) ? f5 : f16));
    f1 = fselect((f1 >= f2), f2, f1);
    if (cnd_30f324) goto L_30f2dc;
    goto L_30f2ac;
}

// 0x30f35c: machine-generated draft
// not decompiled yet: sub_30E5B0, sub_30E688, sub_30F35C, sub_3218EC
GFUNC(0x30f35c, u32, sub_30F35C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r1 + 0x18);
    t2 = *G<u32>(r2 + 0x28);
    t3 = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (r2 + 0x28)) : t2)) != 0;
    *G<u32>(fr + 0) = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (r2 + 0x28)) : t2));
    t4 = ((t3 != 0) ? (((t1 == 0) ? 0 : ((t1 != 0) ? (t1 + (r1 + 0x18)) : r6)) == 0) : (((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (r2 + 0x28)) : t2)) == 0));
    r5 = r1;
    r7 = r0;
    r8 = r2;
    r10 = 0;
    r4 = 0;
    r6 = ((t1 == 0) ? 0 : ((t1 != 0) ? (t1 + (r1 + 0x18)) : r6));
    r9 = fr + 0;
    r0 = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (r2 + 0x28)) : t2));
    r1 = r1 + 0x18;
    r2 = r2 + 0x28;
    if (t4 == 0) {
        t5 = (u32)sub_3218EC(r6, 0, r2);
        t6 = (u32)sub_30E5B0(r9, r6, t5);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) {
            t7 = *G<u32>(r0 + 0xc);
            t8 = ((t7 != 0) ? (((t7 == 0) ? r10 : (r0 + 0xc)) + t7) : ((t7 == 0) ? r10 : (r0 + 0xc)));
            r1 = t7;
            r0 = t8;
            goto L_30f3e4;
        }
    }
    r0 = 0;
L_30f3e4:
    if (r0 == 0) goto L_30f458;
    t9 = *G<u32>(r0);
    t10 = (((0x20000004 & ~t9) != 0) ? 0 : (((0x20000004 & ~t9) == 0) ? r0 : (0x20000004 & ~t9)));
    r1 = t10;
    r2 = 0x20000004;
    r6 = 1;
    if (t10 == 0) goto L_30f474;
    *G<u32>(fr + 0) = 0;
    *G<u8>(fr + 4) = r10;
    t11 = (u32)sub_30F35C(fr + 8, r1, r8);
    t12 = (u32)sub_30E688(fr + 0, fr + 8);
    t13 = *G<u8>(fr + 4);
    r0 = t13;
    r2 = 0;
    r1 = fr + 8;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_30f458;
    t14 = *G<u32>(fr + 0);
    if (t14 == 0) { *G<u32>(r5 + 0x1c) = r10; }
    if (t14 != 0) { *G<u32>(r5 + 0x1c) = ((t14 != 0) ? (t14 - (r5 + 0x1c)) : t14); }
    r1 = ((t14 != 0) ? (t14 - (r5 + 0x1c)) : t14);
    r0 = r5 + 0x1c;
L_30f454:
    r4 = r6;
L_30f458:
    t15 = *G<u32>(r5 + 0x1c);
    *G<u32>(r7) = ((t15 != 0) ? (t15 + (r5 + 0x1c)) : r10);
    *G<u8>(r7 + 4) = r4;
    return t15;
L_30f474:
    *G<u32>(r5 + 0x1c) = r0 - (r5 + 0x1c);
    r1 = r5 + 0x1c;
    r0 = r0 - (r5 + 0x1c);
    goto L_30f454;
}

// 0x30f484: machine-generated draft
// not decompiled yet: sub_30F4B4, sub_30F4D0
GFUNC(0x30f484, u32, sub_30F484, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_30F4D0(r0 + 0xb4);
    t2 = (u32)sub_30F4B4(r0 + 0xb4);
    t3 = (u32)sub_30F4D0(t2 - 0xb4);
    *G<u32>(t2 - 0x98) = 0xffffffff;
    return t2 - 0xb4;
}

// 0x30f4b4: machine-generated draft
GFUNC(0x30f4b4, u32, sub_30F4B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x1c) = 0xffffffff;
    return r0;
}

// 0x30f4c0: machine-generated draft
GFUNC(0x30f4c0, u32, sub_30F4C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x34) = 0xffffffff;
    *G<u32>(r0 + 0x54) = 0xffffffff;
    return r0 + 0x38;
}

// 0x30f4d0: machine-generated draft
GFUNC(0x30f4d0, u32, sub_30F4D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x1c) = 0xffffffff;
    return r0;
}

// 0x30f4dc: machine-generated draft
// not decompiled yet: sub_13E5B8, sub_31C9DC
GFUNC(0x30f4dc, u32, sub_30F4DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0xc);
    r4 = r1;
    r5 = t1;
    r6 = r0;
    r0 = ((t1 == r1) ? r1 : r0);
    if (t1 != r1) {
        if (r5 != 0) { t2 = (u32)sub_13E5B8(r0, 0, r2, r3, f0); }
        *G<u32>(r6 + 0xc) = r4;
        if (r4 != 0) { t3 = (u32)sub_31C9DC(((r4 != 0) ? r6 : ((r5 != 0) ? t2 : r0)), 0, r2, r3, f0); }
        r0 = r5;
    }
    return r0;
}

// 0x30f518: machine-generated draft
// not decompiled yet: sub_30F518
GFUNC(0x30f518, u32, sub_30F518, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    r0 = t1;
    r1 = t2;
    if (t2 != 0x80000001) {
        return ((r1 != 0x80000002) ? 0 : r0);
    }
    t3 = *G<u32>(r0 + 0x1c);
    t4 = ((t3 == 0) ? 0 : ((t3 != 0) ? ((r0 + 0x1c) + t3) : (r0 + 0x1c)));
    *G<u32>(fr + 0) = t4;
    t5 = (u32)sub_30F518(fr + 0);
    return t5;
}

// 0x30f558: machine-generated draft
EXTRA_RESULTS(0x30f558, 2)
GFUNC(0x30f558, u32, sub_30F558, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    if ((1 & ~r1) == 0) { *G<u32>(r0) = 0xffffffff; }
    if ((2 & ~r1) == 0) { *G<u32>(r0 + 4) = 0xffffffff; }
    if ((4 & ~r1) == 0) { *G<u32>(r0 + 8) = 0xffffffff; }
    if ((8 & ~r1) == 0) { *G<u32>(r0 + 0xc) = 0xffffffff; }
    if ((0x10 & ~r1) == 0) { *G<u32>(r0 + 0x10) = 0xffffffff; }
    if ((0x20 & ~r1) == 0) { *G<u32>(r0 + 0x14) = 0xffffffff; }
    if ((0x80 & ~r1) == 0) { *G<u32>(r0 + 0x18) = 0xffffffff; }
    if ((0x100 & ~r1) == 0) { *G<u32>(r0 + 0x1c) = 0xffffffff; }
    if ((0x200 & ~r1) == 0) { *G<u32>(r0 + 0x20) = 0xffffffff; }
    if ((0x800 & ~r1) == 0) { *G<u32>(r0 + 0x24) = 0xffffffff; }
    if ((0x400 & ~r1) == 0) { *G<u32>(r0 + 0x28) = 0xffffffff; }
    return (xr.r1 = 0x400 & ~r1, r0);
}

// 0x30f5e4: machine-generated draft
// not decompiled yet: sub_13A1C0, sub_13A2B8, sub_13A4D0, sub_13A5C8, sub_13A918, sub_13AA10, sub_13AAD8, sub_13ABC8, sub_13AC64, sub_13B2E8, sub_13B9E8, sub_13BBAC, sub_13BCA4, sub_13BEA8, sub_13C188, sub_13C628, sub_13C758, sub_13C818, sub_13C928, sub_13D3D0, sub_13D6D4, sub_13DAB4, sub_13DD0C, sub_13E1F0, sub_13F794, sub_30D784, sub_30D828
GFUNC(0x30f5e4, u32, sub_30F5E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t11{}, t110{}, t111{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t133{}, t134{}, t135{}, t136{}, t138{}, t139{}, t14{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t154{}, t158{}, t159{}, t16{}, t161{}, t166{}, t167{}, t168{}, t169{}, t17{}, t171{}, t173{}, t178{}, t179{}, t18{}, t180{}, t181{}, t183{}, t185{}, t19{}, t190{}, t191{}, t192{}, t193{}, t195{}, t197{}, t2{}, t20{}, t202{}, t203{}, t204{}, t205{}, t207{}, t209{}, t21{}, t213{}, t215{}, t217{}, t219{}, t224{}, t225{}, t226{}, t227{}, t229{}, t23{}, t231{}, t232{}, t234{}, t237{}, t238{}, t24{}, t240{}, t241{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t35{}, t4{}, t40{}, t41{}, t42{}, t43{}, t46{}, t47{}, t49{}, t57{}, t58{}, t59{}, t60{}, t61{}, t66{}, t68{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t84{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t112{}, t113{}, t114{}, t115{}, t116{}, t242{}, t243{}, t244{}, t245{}, t3{}, t44{}, t45{}, t62{}, t63{}, t64{}, t65{}, t75{}, t83{};
    bool cnd_30fd0c{}, cnd_31031c{};
    u32 fl_30f618a{}, fl_30f618b{}, fl_30f640a{}, fl_30f640b{}, fl_30f67ca{}, fl_30f67cb{};
    const Frame fr(124, 20);   // 104 bytes of locals, 5 stack arguments
    *G<u32>(fr + 104) = a4;
    *G<u32>(fr + 108) = a5;
    *G<u32>(fr + 112) = a6;
    *G<u32>(fr + 116) = a7;
    *G<u32>(fr + 120) = a8;
    t1 = *G<u32>(fr + 0x68);
    t2 = *G<u32>(fr + 0x78);
    t3 = *G<float>(fr + 0x70);
    r4 = r0;
    r5 = r1;
    r9 = r2;
    r14 = r3;
    r6 = t1;
    r8 = t2;
    f16 = t3;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 == 0) goto L_310358;
    t4 = *G<u32>(r6);
    fl_30f618a = t4;
    fl_30f618b = 0x40000042;
    r0 = t4;
    r3 = t4 - 0x40000042;
    r1 = 4;
    r2 = 8;
    r10 = 1;
    r7 = 0;
    if (t4 == 0x40000042) goto L_3101a0;
    if ((s32)fl_30f618a < (s32)fl_30f618b) {
        fl_30f640a = r0;
        fl_30f640b = 0x40000006;
        if (r0 == 0x40000006) goto L_30fee4;
        if ((s32)fl_30f640a < (s32)fl_30f640b) {
            if (r0 == 0x800000) goto L_3102b4;
            if (r0 == 0x40000000) goto L_30f6b8;
            if (r0 != 0x40000002) goto L_30fd80;
            goto L_30f874;
        }
        if (r0 == 0x4000000a) goto L_310224;
        if (r0 != 0x40000012) goto L_30fd80;
        goto L_30f924;
    }
    fl_30f67ca = r3;
    fl_30f67cb = 0xe0;
    if (r3 == 0xe0) goto L_310110;
    if ((s32)fl_30f67ca < (s32)fl_30f67cb) {
        if (r3 == 0x50) goto L_30fa00;
        if (r3 == 0x60) goto L_30ff60;
        if (r3 != 0xd0) goto L_30fd80;
        goto L_30fde8;
    }
    if (r3 == 0x1e0) goto L_30fff0;
    if (r3 != 0x3e0) goto L_30fd80;
    goto L_310080;
L_30f6b8:
    *G<u8>(fr + 0) = r10;
    *G<u8>(fr + 1) = r10;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    *G<u32>(fr + 0xc) = r10;
    *G<u8>(fr + 0) = *G<u8>(r4 + 4);
    *G<u32>(fr + 4) = *G<u32>(r4 + 0xc);
    *G<u32>(fr + 8) = *G<u32>(r4 + 8);
    *G<u32>(fr + 0xc) = *G<u32>(r4 + 0x1c);
    t9 = *G<u8>(r4 + 0x24);
    *G<u8>(fr + 1) = t9;
    r0 = t9;
    if (r8 != 0) {
        if (r5 == 0) goto L_30fd88;
        t10 = *G<u32>(fr + 8);
        t11 = *G<u32>(fr + 0xc);
        t12 = *G<u32>(r5 + 4);
        t13 = *G<u32>(r5);
        t14 = *G<u32>(fr + 4);
        t15 = *G<u32>(fr + 0);
        *G<u32>(r5) = (((t13 + t12) - 1) & ~(t12 - 1)) + 0x4c;
        t16 = *G<u32>(r5 + 4);
        *G<u32>(r5 + 4) = 0x20;
        t17 = *G<u32>(r5 + 8);
        *G<u32>(r5 + 8) = ((t17 >= 0x20) ? t17 : 0x20);
        t18 = *G<u32>(r5);
        *G<u32>(r5 + 4) = t16;
        *G<u32>(r5) = ((t18 + 0x1f) & 0xffffffe0) + (t10 << 2);
        t19 = *G<u32>(r5 + 8);
        *G<u32>(r5 + 8) = ((t19 >= t16) ? t19 : t16);
        r0 = r5;
        r1 = t11;
        r3 = t19;
        r12 = t17;
        r2 = t14;
        r8 = t15;
        r14 = t10 << 2;
        if (t14 == 0) goto L_30f834;
        t20 = *G<u32>(r0 + 4);
        t21 = *G<u32>(r0);
        *G<u32>(r0) = (((t21 + t20) - 1) & ~(t20 - 1)) + 0x14;
        t23 = ((*G<u32>(r0 + 4) + ((((t21 + t20) - 1) & ~(t20 - 1)) + 0x14)) - 1) & ~(t20 - 1);
        r3 = t20 - 1;
        r12 = (((t21 + t20) - 1) & ~(t20 - 1)) + 0x14;
        r14 = r2 << 2;
        r2 = t23 + (r2 << 2);
    L_30f7b8:
        *G<u32>(r0) = r2;
        if ((u32)((s32)(r8 << 0x10) >> 0x18) != 0) { t24 = *G<u32>(r6 + 0x28); }
        t25 = ((u32)((s32)(r8 << 0x10) >> 0x18) == 0) || ((((u32)((s32)(r8 << 0x10) >> 0x18) != 0) ? t24 : r2) == 0);
        r0 = (u32)((s32)(r8 << 0x10) >> 0x18);
        r2 = (((u32)((s32)(r8 << 0x10) >> 0x18) != 0) ? t24 : r2);
        if (t25 != 0) goto L_30fd88;
        t26 = *G<u32>(r5 + 4);
        t27 = *G<u32>(r5);
        *G<u32>(r5) = (((t27 + t26) - 1) & ~(t26 - 1)) + 0x2c;
        t28 = *G<u32>(r5 + 4);
        t29 = ((((((t27 + t26) - 1) & ~(t26 - 1)) + 0x2c) + t28) - 1) & ~(t28 - 1);
        *G<u32>(r5) = t29 + (r2 << 2);
        t30 = *G<u32>(r5 + 4);
        t31 = ((((t29 + (r2 << 2)) + t30) - 1) & ~(t30 - 1)) + ((r2 * r1) << 2);
        *G<u32>(r5) = t31;
        r3 = t30 - 1;
        r12 = t28 - 1;
        r1 = t31;
        r0 = r5;
        r2 = (((t29 + (r2 << 2)) + t30) - 1) & ~(t30 - 1);
        goto L_30fd88;
    L_30f834:
        t32 = *G<u32>(r0 + 4);
        t33 = *G<u32>(r0);
        r2 = (((t33 + t32) - 1) & ~(t32 - 1)) + 0x14;
        r3 = (t33 + t32) - 1;
        goto L_30f7b8;
    }
    t35 = (u32)sub_13E1F0(r14, r6, fr + 0, *G<u32>(fr + 0x6c), f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t35;
    r14 = 0;
    r7 = t35;
    goto L_3102f8;
L_30f874:
    *G<u8>(fr + 8) = r10;
    *G<u8>(fr + 9) = r10;
    *G<u32>(fr + 0xc) = r1;
    *G<u32>(fr + 0x10) = r2;
    *G<u32>(fr + 0x14) = r10;
    *G<u8>(fr + 8) = *G<u8>(r4 + 4);
    *G<u32>(fr + 0xc) = *G<u32>(r4 + 0xc);
    *G<u32>(fr + 0x10) = *G<u32>(r4 + 8);
    *G<u32>(fr + 0x14) = *G<u32>(r4 + 0x1c);
    t40 = *G<u8>(r4 + 0x24);
    *G<u8>(fr + 9) = t40;
    r0 = t40;
    if (r8 != 0) {
        if (r5 == 0) goto L_30fd88;
        t41 = *G<u32>(fr + 8);
        t42 = *G<u32>(fr + 0xc);
        t43 = *G<u32>(r5);
        t44 = *G<float>(fr + 0x10);
        t45 = *G<float>(fr + 0x14);
        t46 = *G<u32>(r5 + 4);
        *G<u32>(r5) = (((t43 + t46) - 1) & ~(t46 - 1)) + 0x148;
        *G<float>(fr + 0) = t44;
        *G<float>(fr + 4) = t45;
        t47 = (u32)sub_30D828(r5, r6, t41, t42, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r2 = 0;
        r3 = t42;
        r0 = t47;
        r1 = 0;
        f0 = t44;
        f1 = t45;
        r14 = 0;
        goto L_30fd88;
    }
    t49 = (u32)sub_13B9E8(r14, r6, fr + 8, *G<u32>(fr + 0x6c), f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t49;
    r14 = 0;
    goto L_30f9f8;
L_30f924:
    *G<u8>(fr + 0x14) = r10;
    *G<u8>(fr + 0x15) = r10;
    *G<u32>(fr + 0x24) = 0;
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x2c) = 0;
    *G<u32>(fr + 0x18) = r1;
    *G<u32>(fr + 0x1c) = r2;
    *G<u32>(fr + 0x20) = r10;
    *G<u8>(fr + 0x14) = *G<u8>(r4 + 4);
    *G<u32>(fr + 0x18) = *G<u32>(r4 + 0xc);
    *G<u32>(fr + 0x1c) = *G<u32>(r4 + 8);
    *G<u32>(fr + 0x24) = *G<u32>(r4 + 0x10);
    *G<u32>(fr + 0x28) = *G<u32>(r4 + 0x14);
    *G<u32>(fr + 0x2c) = *G<u32>(r4 + 0x18);
    *G<u8>(fr + 0x15) = *G<u8>(r4 + 0x24);
    t57 = *G<u32>(r4 + 0x1c);
    *G<u32>(fr + 0x20) = t57;
    r0 = t57;
    if (r8 != 0) {
        if (r5 == 0) goto L_30fd88;
        t58 = *G<u32>(fr + 0x14);
        t59 = *G<u32>(fr + 0x18);
        t60 = *G<u32>(r5 + 4);
        t61 = *G<u32>(r5);
        t62 = *G<float>(fr + 0x24);
        t63 = *G<float>(fr + 0x28);
        t64 = *G<float>(fr + 0x2c);
        t65 = *G<float>(fr + 0x1c);
        *G<u32>(r5) = (((t60 + t61) - 1) & ~(t60 - 1)) + 0x220;
        *G<float>(fr + 0) = t65;
        *G<float>(fr + 4) = u2f(r0);
        *G<float>(fr + 8) = t62;
        *G<float>(fr + 0xc) = t63;
        *G<float>(fr + 0x10) = t64;
        t66 = (u32)sub_13D3D0(r5, r6, t58, t59, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r2 = 0;
        r3 = 0;
        f1 = u2f(r0);
        r8 = fr + 0x24;
        r14 = 0;
        f2 = t62;
        f3 = t63;
        f4 = t64;
        f0 = t65;
        r1 = 0;
        r0 = t66;
        goto L_30fd88;
    }
    t68 = (u32)sub_13D6D4(r14, r6, fr + 0x14, *G<u32>(fr + 0x6c), f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t68;
    r14 = 0;
L_30f9f8:
    r7 = r0;
    goto L_3102f8;
L_30fa00:
    *G<u8>(fr + 0x18) = r10;
    *G<u8>(fr + 0x19) = r10;
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x2c) = 0;
    *G<u32>(fr + 0x30) = 0;
    *G<u32>(fr + 0x34) = 0;
    *G<u32>(fr + 0x1c) = r1;
    *G<u32>(fr + 0x20) = r2;
    *G<u32>(fr + 0x24) = r10;
    *G<u8>(fr + 0x18) = *G<u8>(r4 + 4);
    *G<float>(fr + 0x1c) = *G<float>(r4 + 0xc);
    *G<float>(fr + 0x20) = *G<float>(r4 + 8);
    *G<float>(fr + 0x28) = *G<float>(r4 + 0x10);
    *G<float>(fr + 0x2c) = *G<float>(r4 + 0x14);
    *G<float>(fr + 0x30) = *G<float>(r4 + 0x18);
    t75 = *G<float>(r4 + 0x1c);
    *G<float>(fr + 0x24) = t75;
    t76 = *G<u8>(r4 + 0x24);
    *G<u8>(fr + 0x19) = t76;
    r0 = t76;
    f0 = t75;
    if (r8 == 0) goto L_30fdc8;
    if (r5 != 0) {
        t77 = *G<u32>(r6 + 0xe0);
        t78 = *G<u32>(r5 + 4);
        t79 = *G<u32>(((t77 == 0) ? 0 : ((t77 != 0) ? (t77 + (r6 + 0xe0)) : r11)) + 0x18);
        *G<u32>(r5 + 4) = 0x20;
        t80 = *G<u32>(r5 + 8);
        *G<u32>(r5 + 8) = ((t80 >= 0x20) ? t80 : 0x20);
        t81 = *G<u32>(r5);
        *G<u32>(r5 + 4) = t78;
        *G<u32>(r5) = (t79 << 6) + ((t81 + 0x1f) & 0xffffffe0);
        t82 = *G<u32>(r5 + 8);
        *G<u32>(r5 + 8) = ((t82 >= t78) ? t82 : t78);
        *G<u32>(fr + 0) = r5;
        t83 = *G<float>(fr + 0x1c);
        *G<float>(fr + 4) = t83;
        t84 = *G<u32>(r5 + 4);
        *G<u32>(r5) = (((*G<u32>(r5) + t84) - 1) & ~(t84 - 1)) + 0x60;
        t86 = *G<u32>(((t77 == 0) ? 0 : ((t77 != 0) ? (t77 + (r6 + 0xe0)) : r11)) + 0x18);
        t87 = *G<u32>(r5 + 4);
        *G<u32>(r5 + 4) = 0x20;
        t88 = *G<u32>(r5 + 8);
        *G<u32>(r5 + 8) = ((t88 < 0x20) ? 0x20 : t88);
        t89 = *G<u32>(r5);
        *G<u32>(r5 + 4) = t87;
        *G<u32>(r5) = (t86 << 6) + ((t89 + 0x1f) & 0xffffffe0);
        t90 = *G<u32>(r5 + 8);
        *G<u32>(r5 + 8) = ((t90 >= t87) ? t90 : t87);
        t91 = *G<u32>(((t77 == 0) ? 0 : ((t77 != 0) ? (t77 + (r6 + 0xe0)) : r11)) + 0x18);
        t92 = *G<u32>(r5 + 4);
        *G<u32>(r5 + 4) = 0x20;
        t93 = *G<u32>(r5 + 8);
        *G<u32>(r5 + 8) = ((t93 < 0x20) ? 0x20 : t93);
        t94 = *G<u32>(r5);
        *G<u32>(r5 + 4) = t92;
        *G<u32>(r5) = ((t91 + (t91 << 1)) << 4) + ((t94 + 0x1f) & 0xffffffe0);
        t95 = *G<u32>(r5 + 8);
        *G<u32>(r5 + 8) = ((t95 >= t92) ? t95 : t92);
        t96 = *G<u32>(((t77 == 0) ? 0 : ((t77 != 0) ? (t77 + (r6 + 0xe0)) : r11)) + 0x18);
        t97 = *G<u32>(r5 + 4);
        *G<u32>(r5 + 4) = 0x20;
        t98 = *G<u32>(r5 + 8);
        *G<u32>(r5 + 8) = ((t98 >= 0x20) ? t98 : 0x20);
        t99 = *G<u32>(r5);
        *G<u32>(r5 + 4) = t97;
        *G<u32>(r5) = ((t96 + (t96 << 1)) << 4) + ((t99 + 0x1f) & 0xffffffe0);
        t100 = *G<u32>(r5 + 8);
        *G<u32>(r5 + 8) = ((t100 >= t97) ? t100 : t97);
        t101 = *G<u32>(fr + 0);
        t102 = *G<u32>(fr + 4);
        r1 = t84 - 1;
        r0 = t101;
        r2 = t102;
        r11 = t98;
        r3 = ((t100 >= t97) ? t100 : t97);
        r14 = (t99 + 0x1f) & 0xffffffe0;
        f0 = t83;
        r12 = t100;
        if (t102 == 0) goto L_30fd1c;
        t103 = *G<u32>(r0);
        t104 = *G<u32>(r0 + 4);
        t105 = *G<u32>(r0 + 4);
        t106 = ((((((t103 + t104) - 1) & ~r1) + 0x14) + t105) - 1) & ~r1;
        *G<u32>(r0) = ((((t106 + (r2 << 2)) + t105) - 1) & ~r1) + 0x14;
        t107 = ((((((t106 + (r2 << 2)) + t105) - 1) & ~r1) + 0x14) + t105) - 1;
        r12 = t105;
        r2 = (r2 << 2) + (t107 & ~r1);
        r3 = t107 & ~r1;
    L_30fc5c:
        *G<u32>(r0) = r2;
        t108 = *G<u32>(r5);
        *G<u32>(r5) = (((t108 + *G<u32>(r5 + 4)) - 1) & ~r1) + 0x234;
        *G<u32>(fr + 0x14) = r5;
        *G<u32>(fr + 0x38) = r6;
        t110 = *G<u32>(fr + 0x18);
        t111 = *G<u32>(fr + 0x1c);
        t112 = *G<float>(fr + 0x20);
        t113 = *G<float>(fr + 0x24);
        t114 = *G<float>(fr + 0x28);
        t115 = *G<float>(fr + 0x2c);
        t116 = *G<float>(fr + 0x30);
        *G<float>(fr + 0) = t112;
        *G<float>(fr + 4) = t113;
        *G<float>(fr + 8) = t114;
        *G<float>(fr + 0xc) = t115;
        *G<float>(fr + 0x10) = t116;
        t117 = (u32)sub_13D3D0(r5, r6, t110, t111, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r2 = 0;
        r3 = 0;
        r0 = (u32)((s32)(t110 << 0x10) >> 0x18);
        r1 = 0;
        r11 = t110;
        f0 = t112;
        f1 = t113;
        f2 = t114;
        f3 = t115;
        f4 = t116;
        r14 = 0;
        if ((u32)((s32)(t110 << 0x10) >> 0x18) == 0) goto L_30fd80;
        t118 = *G<u32>(fr + 0x38);
        t119 = *G<u32>(t118 + 0x28);
        if ((s32)t119 > (s32)0) { t120 = *G<u32>(t118 + 0x2c); }
        r0 = t118;
        r2 = 0;
        r12 = t119;
        r3 = (((s32)t119 > (s32)0) ? t120 : r3);
        if ((s32)t119 <= (s32)0) goto L_30fd80;
    L_30fcc8:
        t121 = ((r3 == 0) ? 0 : ((r3 != 0) ? ((r0 + 0x2c) + r3) : (r0 + 0x2c)));
        r1 = t121;
        if (t121 != 0) {
            t122 = *G<u32>((r1 + (r2 << 4)) + 0x28);
            t123 = ((t122 != 0) ? (((t122 == 0) ? 0 : ((r1 + (r2 << 4)) + 0x28)) + t122) : ((t122 == 0) ? 0 : ((r1 + (r2 << 4)) + 0x28)));
            r1 = t123;
            r14 = t122;
        }
        t124 = *G<u32>(r1 + 4);
        t125 = *G<u32>(r1 + 0xc);
        r14 = t124;
        r11 = t125;
        if ((t124 & 1) != 0) {
            if (r11 == 1) goto L_30fd48;
        }
        cnd_30fd0c = (s32)(r2 + 1) < (s32)r12;
        r2 = r2 + 1;
        if (cnd_30fd0c) goto L_30fcc8;
        goto L_30fd80;
    L_30fd1c:
        t126 = *G<u32>(r0);
        t127 = *G<u32>(r0 + 4);
        *G<u32>(r0) = (((t126 + t127) - 1) & ~r1) + 0x14;
        t128 = ((((((t126 + t127) - 1) & ~r1) + 0x14) + t127) - 1) & ~r1;
        r2 = t128 + 0x14;
        r3 = t127;
        goto L_30fc5c;
    L_30fd48:
        t129 = *G<u32>(fr + 0x14);
        t130 = *G<u32>(t129 + 4);
        *G<u32>(t129) = (((*G<u32>(t129) + t130) - 1) & ~(t130 - 1)) + 0x68;
        t133 = (u32)sub_30D784(*G<u32>(fr + 0x14), r1, (u32)(s32)(s8)((r0 & 0xffffff00) | r10));
        t134 = xr.r1;
        r3 = 0;
        r2 = 0;
        r0 = t133;
        r14 = 0;
        r1 = t134;
    }
L_30fd80:
    if (r8 == 0) goto L_3102f8;
L_30fd88:
    t135 = *G<u32>(fr + 0x74);
    r0 = t135;
    if (t135 == 0) goto L_310354;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = r10;
    t136 = (u32)sub_13F794(r4, r5, r9, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t136;
    r8 = fr + 8;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_310354;
L_30fdc8:
    t138 = (u32)sub_13B2E8(fr + 0x18, r14, r6, *G<u32>(fr + 0x6c), f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t138;
    r14 = 0;
    goto L_30f9f8;
L_30fde8:
    t139 = *G<u32>(r6);
    *G<u8>(fr + 8) = r10;
    *G<u8>(fr + 9) = r10;
    *G<u32>(fr + 0xc) = r1;
    *G<u32>(fr + 0x10) = r2;
    *G<u32>(fr + 0x14) = r10;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x24) = 0;
    *G<u8>(fr + 8) = *G<u8>(r4 + 4);
    *G<u32>(fr + 0xc) = *G<u32>(r4 + 0xc);
    *G<u32>(fr + 0x18) = *G<u32>(r4 + 0x10);
    *G<u32>(fr + 0x1c) = *G<u32>(r4 + 0x14);
    *G<u32>(fr + 0x20) = *G<u32>(r4 + 0x18);
    t145 = *G<u32>((((0x40000112 & ~t139) != 0) ? 0 : r6) + 0x20);
    t146 = *G<u32>(r4 + 0x20);
    t147 = *G<u32>((((0x40000112 & ~t139) != 0) ? 0 : r6) + 0xe0);
    *G<u32>(fr + 0x10) = (t145 + t147) + t146;
    t148 = *G<u32>((((0x40000112 & ~t139) != 0) ? 0 : r6) + 0xe0);
    t149 = *G<u32>(r4 + 0x20);
    *G<u32>(fr + 0x24) = t148 + t149;
    t150 = *G<u8>(r4 + 0x24);
    *G<u8>(fr + 9) = t150;
    r3 = t146;
    r12 = 0x40000112;
    r0 = t150;
    r1 = t149;
    r11 = (((0x40000112 & ~t139) != 0) ? 0 : r6);
    r2 = t147;
    if (r8 != 0) {
        if (r5 != 0) {
            t151 = (u32)sub_13AAD8(r5, r11, fr + 8);
            r2 = 0;
            r1 = 0;
            r0 = t151;
            r3 = 0;
            r14 = 0;
        }
        if (r9 == 0) goto L_30fd88;
        t152 = (u32)sub_13ABC8(r9, r11);
        r2 = 0;
        r1 = 0;
        r0 = t152;
        r3 = 0;
        r14 = 0;
        goto L_30fd88;
    }
    *G<float>(fr + 0) = f16;
    t154 = (u32)sub_13AC64(r14, r6, fr + 8, *G<u32>(fr + 0x6c), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t154;
    r14 = 0;
    goto L_30f9f8;
L_30fee4:
    *G<u8>(fr + 0) = r10;
    *G<u8>(fr + 1) = r10;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    *G<u32>(fr + 0xc) = r10;
    *G<u8>(fr + 0) = *G<u8>(r4 + 4);
    *G<u32>(fr + 4) = *G<u32>(r4 + 0xc);
    *G<u32>(fr + 8) = *G<u32>(r4 + 8);
    t158 = *G<u8>(r4 + 0x24);
    *G<u8>(fr + 1) = t158;
    r0 = t158;
    if (r8 != 0) {
        if (r5 == 0) goto L_30fd88;
        t159 = (u32)sub_13BEA8(r5, r6, fr + 0);
        r1 = 0;
        r2 = 0;
        r0 = t159;
        r3 = 0;
        r14 = 0;
        goto L_30fd88;
    }
    t161 = (u32)sub_13C188(r14, r6, fr + 0, *G<u32>(fr + 0x6c), f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t161;
    r14 = 0;
    goto L_30f9f8;
L_30ff60:
    *G<u8>(fr + 8) = r10;
    *G<u8>(fr + 9) = r10;
    *G<u32>(fr + 0xc) = r1;
    *G<u32>(fr + 0x10) = r2;
    *G<u32>(fr + 0x14) = r10;
    *G<u8>(fr + 8) = *G<u8>(r4 + 4);
    *G<u32>(fr + 0xc) = *G<u32>(r4 + 0xc);
    *G<u32>(fr + 0x10) = *G<u32>(r4 + 8);
    *G<u32>(fr + 0x14) = *G<u32>(r4 + 0x1c);
    t166 = *G<u8>(r4 + 0x24);
    *G<u8>(fr + 9) = t166;
    r0 = t166;
    if (r8 != 0) {
        if (r5 == 0) goto L_30fd88;
        t167 = *G<u32>(fr + 0x10);
        t168 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0) = t167;
        *G<u32>(fr + 4) = t168;
        t169 = *G<u32>(fr + 8);
        t171 = (u32)sub_13A918(r5, r6, t169, *G<u32>(fr + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r1 = 0;
        r0 = t171;
        r2 = 0;
        r14 = 0;
        goto L_30fd88;
    }
    t173 = (u32)sub_13AA10(r14, r6, fr + 8, *G<u32>(fr + 0x6c), f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t173;
    r14 = 0;
    goto L_30f9f8;
L_30fff0:
    *G<u8>(fr + 8) = r10;
    *G<u8>(fr + 9) = r10;
    *G<u32>(fr + 0xc) = r1;
    *G<u32>(fr + 0x10) = r2;
    *G<u32>(fr + 0x14) = r10;
    *G<u8>(fr + 8) = *G<u8>(r4 + 4);
    *G<u32>(fr + 0xc) = *G<u32>(r4 + 0xc);
    *G<u32>(fr + 0x10) = *G<u32>(r4 + 8);
    *G<u32>(fr + 0x14) = *G<u32>(r4 + 0x1c);
    t178 = *G<u8>(r4 + 0x24);
    *G<u8>(fr + 9) = t178;
    r0 = t178;
    if (r8 != 0) {
        if (r5 == 0) goto L_30fd88;
        t179 = *G<u32>(fr + 0x10);
        t180 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0) = t179;
        *G<u32>(fr + 4) = t180;
        t181 = *G<u32>(fr + 8);
        t183 = (u32)sub_13A1C0(r5, r6, t181, *G<u32>(fr + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r1 = 0;
        r0 = t183;
        r2 = 0;
        r14 = 0;
        goto L_30fd88;
    }
    t185 = (u32)sub_13A2B8(r14, r6, fr + 8, *G<u32>(fr + 0x6c), f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t185;
    r14 = 0;
    goto L_30f9f8;
L_310080:
    *G<u8>(fr + 8) = r10;
    *G<u8>(fr + 9) = r10;
    *G<u32>(fr + 0xc) = r1;
    *G<u32>(fr + 0x10) = r2;
    *G<u32>(fr + 0x14) = r10;
    *G<u8>(fr + 8) = *G<u8>(r4 + 4);
    *G<u32>(fr + 0xc) = *G<u32>(r4 + 0xc);
    *G<u32>(fr + 0x10) = *G<u32>(r4 + 8);
    *G<u32>(fr + 0x14) = *G<u32>(r4 + 0x1c);
    t190 = *G<u8>(r4 + 0x24);
    *G<u8>(fr + 9) = t190;
    r0 = t190;
    if (r8 != 0) {
        if (r5 == 0) goto L_30fd88;
        t191 = *G<u32>(fr + 0x10);
        t192 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0) = t191;
        *G<u32>(fr + 4) = t192;
        t193 = *G<u32>(fr + 8);
        t195 = (u32)sub_13A4D0(r5, r6, t193, *G<u32>(fr + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r1 = 0;
        r0 = t195;
        r2 = 0;
        r14 = 0;
        goto L_30fd88;
    }
    t197 = (u32)sub_13A5C8(r14, r6, fr + 8, *G<u32>(fr + 0x6c), f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t197;
    r14 = 0;
    goto L_30f9f8;
L_310110:
    *G<u8>(fr + 8) = r10;
    *G<u8>(fr + 9) = r10;
    *G<u32>(fr + 0xc) = r1;
    *G<u32>(fr + 0x10) = r2;
    *G<u32>(fr + 0x14) = r10;
    *G<u8>(fr + 8) = *G<u8>(r4 + 4);
    *G<u32>(fr + 0xc) = *G<u32>(r4 + 0xc);
    *G<u32>(fr + 0x10) = *G<u32>(r4 + 8);
    *G<u32>(fr + 0x14) = *G<u32>(r4 + 0x1c);
    t202 = *G<u8>(r4 + 0x24);
    *G<u8>(fr + 9) = t202;
    r0 = t202;
    if (r8 != 0) {
        if (r5 == 0) goto L_30fd88;
        t203 = *G<u32>(fr + 0x10);
        t204 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0) = t203;
        *G<u32>(fr + 4) = t204;
        t205 = *G<u32>(fr + 8);
        t207 = (u32)sub_13BBAC(r5, r6, t205, *G<u32>(fr + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r1 = 0;
        r0 = t207;
        r2 = 0;
        r14 = 0;
        goto L_30fd88;
    }
    t209 = (u32)sub_13BCA4(r14, r6, fr + 8, *G<u32>(fr + 0x6c), f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t209;
    r14 = 0;
    goto L_30f9f8;
L_3101a0:
    *G<u8>(fr + 8) = r10;
    *G<u8>(fr + 9) = r10;
    *G<u32>(fr + 0xc) = r1;
    *G<u32>(fr + 0x10) = r2;
    *G<u32>(fr + 0x14) = r10;
    *G<u8>(fr + 8) = *G<u8>(r4 + 4);
    *G<u32>(fr + 0xc) = *G<u32>(r4 + 0xc);
    *G<u32>(fr + 0x10) = *G<u32>(r4 + 8);
    t213 = *G<u8>(r4 + 0x24);
    *G<u8>(fr + 9) = t213;
    r0 = t213;
    if (r8 != 0) {
        if (r5 == 0) goto L_30fd88;
        *G<u32>(fr + 0) = *G<u32>(fr + 0x10);
        *G<u32>(fr + 4) = r10;
        t215 = *G<u32>(fr + 8);
        t217 = (u32)sub_13C818(r5, r6, t215, *G<u32>(fr + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t217;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_30fd88;
    }
    t219 = (u32)sub_13C928(r14, r6, fr + 8, *G<u32>(fr + 0x6c), f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t219;
    r14 = 0;
    goto L_30f9f8;
L_310224:
    *G<u8>(fr + 8) = r10;
    *G<u8>(fr + 9) = r10;
    *G<u32>(fr + 0xc) = r1;
    *G<u32>(fr + 0x10) = r2;
    *G<u32>(fr + 0x14) = r10;
    *G<u8>(fr + 8) = *G<u8>(r4 + 4);
    *G<u32>(fr + 0xc) = *G<u32>(r4 + 0xc);
    *G<u32>(fr + 0x10) = *G<u32>(r4 + 8);
    *G<u32>(fr + 0x14) = *G<u32>(r4 + 0x1c);
    t224 = *G<u8>(r4 + 0x24);
    *G<u8>(fr + 9) = t224;
    r0 = t224;
    if (r8 != 0) {
        if (r5 == 0) goto L_30fd88;
        t225 = *G<u32>(fr + 0x10);
        t226 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0) = t225;
        *G<u32>(fr + 4) = t226;
        t227 = *G<u32>(fr + 8);
        t229 = (u32)sub_13DAB4(r5, r6, t227, *G<u32>(fr + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r1 = 0;
        r0 = t229;
        r2 = 0;
        r14 = 0;
        goto L_30fd88;
    }
    t231 = (u32)sub_13DD0C(r14, r6, fr + 8, *G<u32>(fr + 0x6c), f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t231;
    r14 = 0;
    goto L_30f9f8;
L_3102b4:
    if (r8 != 0) {
        if (r5 == 0) goto L_30fd88;
        t232 = (u32)sub_13C628(r5, r6);
        r1 = 0;
        r0 = t232;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_30fd88;
    }
    t234 = (u32)sub_13C758(r6, 0, *G<u32>(fr + 0x6c), 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t234;
    r3 = 0;
    r14 = 0;
    goto L_30f9f8;
L_3102f8:
    r5 = 0x54d828;
    if (r7 == 0) goto L_310354;
    t237 = vcallx(r7, 2, *G<u32>(*G<u32>(r7) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t245 = xr.s3;
    t244 = xr.s2;
    t243 = xr.s1;
    t242 = xr.s0;
    r0 = t237;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t242;
    f1 = t243;
    f2 = t244;
    f3 = t245;
L_310314:
    if (r0 != r5) goto L_310364;
    if (r7 != 0) { t238 = *G<u32>(fr + 0x74); }
    cnd_31031c = (r7 == 0) || (((r7 != 0) ? t238 : r0) == 0);
    r3 = r7;
    r0 = ((r7 != 0) ? t238 : r0);
    if (!(cnd_31031c)) {
        *G<u32>(fr + 4) = *G<u32>(fr + 0x6c);
        *G<float>(fr + 8) = f16;
        *G<u32>(fr + 0xc) = 0;
        *G<u32>(fr + 0) = r6;
        t240 = (u32)sub_13F794(r4, 0, 0, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r1 = 0;
        r0 = t240;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_310354:
    r0 = r7;
L_310358:
    return r0;
L_310364:
    t241 = *G<u32>(r0);
    r0 = t241;
    if (t241 != 0) goto L_310314;
    goto L_310354;
}

// 0x310380: machine-generated draft
// not decompiled yet: sub_3183BC, sub_31F33C
GFUNC(0x310380, u32, sub_310380, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{};
    t1 = *G<u32>(r0 + 0x24);
    r0 = t1;
    r3 = r1;
    r12 = r2;
    if ((t1 & 1) != 0) {
        return sub_31F33C(r3, r2);
    }
    if ((r0 & 2) != 0) {
        return sub_3183BC(r3, r12, *G<u32>(0x5b1ac4));
    }
    return r0;
}

// 0x3103c4: machine-generated draft
// not decompiled yet: sub_3103C4
GFUNC(0x3103c4, u32, sub_3103C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 4);
    r3 = r0 + 4;
    r2 = t1;
    if (t1 != (r0 + 4)) {
    L_3103d8:
        t2 = *G<u32>(r2);
        t3 = *G<u32>(r2 + 8);
        if (t3 <= r1) { t4 = *G<u32>(r2 + 0xc); }
        r4 = r2;
        r5 = ((t3 <= r1) ? t4 : t3);
        r2 = t2;
        if (!((t3 <= r1) ? (r1 >= ((t3 <= r1) ? t4 : t3)) : (t3 >= r1))) {
            t5 = (u32)sub_3103C4(r4 + 0x14, r1);
            return ((t5 == 0) ? (r4 - 4) : t5);
        }
        r3 = r0 + 4;
        if (r2 != (r0 + 4)) goto L_3103d8;
    }
    return 0;
}

// 0x31041c: machine-generated draft
GFUNC(0x31041c, u32, sub_31041C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t2{}, t5{}, t6{}, t7{};
    u64 t1{}, t3{}, t4{};
    bool cnd_31041c{}, cnd_310464{};
    cnd_31041c = (s32)(((s32)r1 <= (s32)2) ? (r0 - 0x7d1) : (r0 - 0x7d0)) >= (s32)0;
    r12 = r2 - 1;
    r0 = (((s32)r1 <= (s32)2) ? (r0 - 0x7d1) : (r0 - 0x7d0));
    r3 = (((s32)r1 > (s32)2) ? (r1 - 3) : (((s32)r1 <= (s32)2) ? (r1 + 9) : r3));
    r2 = 0x51eb851f;
    r1 = 1;
    if (!(cnd_31041c)) {
        t1 = (u64)(s64)(s32)r2 * (s64)(s32)r0;
        t2 = (r0 + ((((u32)((s32)(u32)(t1 >> 32) >> 7) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f)) * 0xffffffe7) << 4)) == 0;
        r5 = (u32)((s32)(u32)(t1 >> 32) >> 7) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f);
        r1 = (u32)(t1 >> 32);
        r4 = r0 + ((((u32)((s32)(u32)(t1 >> 32) >> 7) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f)) * 0xffffffe7) << 4);
        if (t2 != 0) goto L_310500;
        cnd_310464 = (r0 + ((((u32)((s32)r1 >> 5) - (u32)((s32)r1 >> 0x1f)) * 0xffffffe7) << 2)) == 0;
        r6 = (u32)((s32)r1 >> 5);
        r5 = 0xffffffe7;
        r4 = r0;
        r1 = r0 + ((((u32)((s32)r1 >> 5) - (u32)((s32)r1 >> 0x1f)) * 0xffffffe7) << 2);
        if (!(cnd_310464)) {
            r1 = (((r4 & 3) != 0) ? 0 : r1);
            if ((r4 & 3) == 0) goto L_310500;
        }
    }
L_31048c:
    t3 = (u64)(s64)(s32)r2 * (s64)(s32)r0;
    t4 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(((r3 + (r3 << 4)) + ((r3 + (r3 << 4)) << 3)) + 2);
    t5 = (r0 + ((((u32)((s32)(u32)(t3 >> 32) >> 5) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) * 0xffffffe7) << 2)) * 0x5b5;
    t6 = (((u32)((s32)(u32)(t3 >> 32) >> 5) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) * 0x23ab1) + ((u32)((s32)(((u32)((s32)(u32)(t3 >> 32) >> 5) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) * 0x23ab1) >> 0x1f) >> 0x1e);
    t7 = ((u32)((s32)t6 >> 2) + (u32)((s32)(t5 + ((u32)((s32)t5 >> 0x1f) >> 0x1e)) >> 2)) + ((u32)((s32)(u32)(t4 >> 32) >> 1) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f));
    return ((t7 + r12) + r1) + 0x3b;
L_310500:
    r1 = 1;
    goto L_31048c;
}

// 0x310518: machine-generated draft
GFUNC(0x310518, u32, sub_310518, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 8) = 0xc;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<u32>(r0) = 0;
    *G<u16>(r0 + 4) = 0;
    *G<u16>(r0 + 6) = 0;
    *G<u8>(r0 + 9) = 2;
    *G<u8>(r0 + 0xa) = 2;
    *G<u8>(r0 + 0xb) = 0;
    *G<u8>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0x14) = 0;
    *G<u8>(r0 + 0x15) = 0;
    *G<u8>(r0 + 0x16) = 0;
    *G<u8>(r0 + 0x17) = 0;
    *G<u8>(r0 + 0x18) = 0;
    *G<u8>(r0 + 0x19) = 0;
    return r0;
}

// 0x31056c: machine-generated draft
// not decompiled yet: sub_3227A0
GFUNC(0x31056c, u32, sub_31056C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t7{}, t9{};
    bool cnd_3105ec{};
    const Frame fr(40, 8);   // 32 bytes of locals, 2 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    t1 = *G<u32>(fr + 0x24);
    t2 = *G<u32>(fr + 0x20);
    *G<u32>(r0 + 0x14) = t1;
    t3 = (u32)sub_3227A0((r1 + t2) - 1, t2);
    *G<u32>(r0 + 0x18) = t3 * t2;
    t5 = (u32)sub_3227A0((r2 + t2) - 1, t2);
    *G<u32>(r0 + 0x1c) = t5 * t2;
    t7 = (u32)sub_3227A0((r2 + r3) - (t5 * t2), t3 * t2);
    *G<u32>(r0 + 0x20) = t7 * (t3 * t2);
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x28) = t2;
    t9 = (t5 * t2) > (((t7 * (t3 * t2)) + (t5 * t2)) - (t3 * t2));
    r4 = r0;
    r8 = r2;
    r9 = r3;
    r5 = t2;
    r1 = ((t7 * (t3 * t2)) + (t5 * t2)) - (t3 * t2);
    r14 = 0;
    r6 = t3 * t2;
    r7 = t5 * t2;
    r0 = 0;
    r2 = 0;
    r3 = 0;
    if (t9 == 0) {
    L_3105ec:
        *G<u32>(r1) = r0;
        t10 = *G<u32>(r4 + 0x18);
        t11 = *G<u32>(r4 + 0x1c);
        cnd_3105ec = t11 <= (r1 - t10);
        r2 = t10;
        r3 = t11;
        r0 = r1;
        r1 = r1 - t10;
        if (cnd_3105ec) goto L_3105ec;
    }
    *G<u32>(r4 + 0x24) = r0;
    return r0;
}

// 0x31060c: machine-generated draft
// not decompiled yet: sub_31060C, sub_321600
GFUNC(0x31060c, u32, sub_31060C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_310634{};
    t1 = (u32)sub_321600(r1 + 0xb8, r2);
    r4 = r1;
    r7 = r0;
    r6 = r2;
    r3 = 0;
    r14 = 0;
    r0 = ((t1 == 0) ? r1 : t1);
    r2 = 0;
    r1 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x14);
        cnd_310634 = t2 == (r4 + 0x14);
        r5 = r4 + 0x10;
        r0 = r4 + 0x14;
        r4 = t2;
        if (!(cnd_310634)) {
        L_310648:
            t3 = (u32)sub_31060C(r7, r4 - 4, r6);
            r1 = 0;
            r2 = 0;
            r0 = t3;
            r3 = 0;
            r14 = 0;
            if (t3 != 0) goto L_310678;
            t4 = *G<u32>(r4);
            r4 = t4;
            r0 = r5 + 4;
            if (t4 != (r5 + 4)) goto L_310648;
        }
        r0 = 0;
    }
L_310678:
    return r0;
}

// 0x31067c: machine-generated draft
GFUNC(0x31067c, u32, sub_31067C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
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
    *G<u32>(r0 + 4) = r2;
    *G<float>(r0 + 0x10) = t1;
    *G<float>(r0 + 0xc) = t2;
    *G<float>(r0 + 8) = t3;
    *G<float>(r0) = t4;
    *G<float>(r0 + 0x20) = t5;
    *G<float>(r0 + 0x1c) = t6;
    *G<float>(r0 + 0x18) = t7;
    *G<float>(r0 + 0x14) = t8;
    *G<float>(r0 + 0x30) = t9;
    *G<float>(r0 + 0x2c) = t10;
    *G<float>(r0 + 0x28) = t11;
    *G<float>(r0 + 0x24) = t12;
    return r0;
}

// 0x3106b8: machine-generated draft
GFUNC(0x3106b8, u32, sub_3106B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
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
    t13 = *G<float>(r1 + 0x30);
    t14 = *G<float>(r1 + 0x34);
    t15 = *G<float>(r1 + 0x38);
    t16 = *G<float>(r1 + 0x3c);
    *G<u32>(r0 + 4) = r2;
    *G<float>(r0 + 0x10) = t1;
    *G<float>(r0 + 0xc) = t2;
    *G<float>(r0 + 8) = t3;
    *G<float>(r0) = t4;
    *G<float>(r0 + 0x20) = t5;
    *G<float>(r0 + 0x1c) = t6;
    *G<float>(r0 + 0x18) = t7;
    *G<float>(r0 + 0x14) = t8;
    *G<float>(r0 + 0x30) = t9;
    *G<float>(r0 + 0x2c) = t10;
    *G<float>(r0 + 0x28) = t11;
    *G<float>(r0 + 0x24) = t12;
    *G<float>(r0 + 0x40) = t13;
    *G<float>(r0 + 0x3c) = t14;
    *G<float>(r0 + 0x38) = t15;
    *G<float>(r0 + 0x34) = t16;
    return r0;
}

// 0x310704: machine-generated draft
GFUNC(0x310704, u32, sub_310704, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 8);
    t3 = *G<u32>(r0 + 0xc);
    t4 = *G<u32>(r0 + 0x10);
    t5 = *G<u8>(r0);
    *G<u32>(r1) = ((t5 == 0) ? 0 : ((t5 != 0) ? 3 : (t2 + t4)));
    *G<u32>(r1 + 4) = 0x802f0065;
    t6 = *G<u32>(r0 + 4);
    r2 = (((s32)t6 < (s32)0) ? 0 : t6);
    r3 = ((t5 == 0) ? 0 : ((t5 != 0) ? 3 : (t2 + t4)));
    r12 = (t1 + t3) - 1;
    r4 = (t2 + t4) - 1;
    r5 = t5;
    r1 = r1 + 8;
    if ((s32)t6 >= (s32)0) {
        t7 = *G<u32>(r0 + 0x14);
        r3 = t7;
        r2 = (((s32)t7 <= (s32)r2) ? (t7 - 1) : r2);
    }
    t8 = *G<u32>(r0 + 8);
    r3 = t8;
    r0 = (((s32)t8 < (s32)0) ? 0 : r0);
    if ((s32)t8 >= (s32)0) {
        t9 = *G<u32>(r0 + 0x18);
        r0 = (((s32)t9 <= (s32)r3) ? (t9 - 1) : r3) << 0x10;
        r3 = (((s32)t9 <= (s32)r3) ? (t9 - 1) : r3);
    }
    *G<u32>(r1) = r0 | r2;
    r0 = (((s32)r12 < (s32)0) ? 0 : (r0 | r2));
    r1 = r1 + 4;
    if ((s32)r12 >= (s32)0) {
        r0 = r12 | ((((s32)r4 < (s32)0) ? 0 : r4) << 0x10);
        r4 = (((s32)r4 < (s32)0) ? 0 : r4);
    }
    *G<u32>(r1) = r0;
    return r1 + 4;
}

// 0x3107b4: machine-generated draft
GFUNC(0x3107b4, u32, sub_3107B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3107dc{}, cnd_31080c{}, cnd_310880{}, cnd_3108b0{}, cnd_3108d0{};
    t1 = *G<u32>(r0 + 8);
    r3 = r0;
    f2 = 0.5f;
    f0 = (float)t1 * 0.5f;
    r2 = f2u(((float)t1 * 0.5f));
    r12 = f2u(((float)t1 * 0.5f)) & 0x7fffffff;
    r0 = t1;
    if ((f2u(((float)t1 * 0.5f)) & 0x7fffffff) != 0) {
        t2 = (((s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0) ? ((((s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0) ? (r2 >> 0x1f) : r2) << 0x17) : (((r2 << 1) >> 0x18) - 0x40));
        cnd_3107dc = (s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0;
        r12 = t2;
        r2 = (((s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0) ? (r2 >> 0x1f) : r2);
        if (cnd_3107dc) goto L_31080c;
    }
    r4 = (r2 << 9) >> 0x10;
    r12 = (((r2 << 9) >> 0x10) | (r12 << 0x10)) | ((r2 >> 0x1f) << 0x17);
    r2 = r2 >> 0x1f;
L_31080c:
    t3 = (((f2u((2.0f / (float)r0)) & 0x7fffffff) == 0) ? (f2u((2.0f / (float)r0)) << 9) : r4);
    cnd_31080c = (f2u((2.0f / (float)r0)) & 0x7fffffff) == 0;
    f0 = 2.0f / (float)r0;
    f1 = 2.0f;
    f3 = (float)r0;
    r2 = f2u((2.0f / (float)r0));
    r4 = (((f2u((2.0f / (float)r0)) & 0x7fffffff) == 0) ? (t3 >> 9) : t3);
    r0 = f2u((2.0f / (float)r0)) & 0x7fffffff;
    if (!(cnd_31080c)) {
        t4 = (((s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0) ? (r2 >> 0x1f) : (((r2 << 1) >> 0x18) - 0x40));
        r0 = (((s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0) ? (t4 << 0x1e) : t4);
        r4 = (r2 << 9) >> 9;
        if ((s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0) goto L_310860;
    }
    r0 = (r4 | (r0 << 0x17)) | ((r2 >> 0x1f) << 0x1e);
    r2 = r2 >> 0x1f;
L_310860:
    t5 = *G<u32>(r3 + 0xc);
    r5 = r0 << 1;
    f0 = (float)t5 * f2;
    r2 = f2u(((float)t5 * f2));
    r4 = f2u(((float)t5 * f2)) & 0x7fffffff;
    r0 = t5;
    if ((f2u(((float)t5 * f2)) & 0x7fffffff) != 0) {
        t6 = (((s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0) ? ((((s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0) ? (r2 >> 0x1f) : r2) << 0x17) : (((r2 << 1) >> 0x18) - 0x40));
        cnd_310880 = (s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0;
        r4 = t6;
        r2 = (((s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0) ? (r2 >> 0x1f) : r2);
        if (cnd_310880) goto L_3108b0;
    }
    r6 = (r2 << 9) >> 0x10;
    r4 = (((r2 << 9) >> 0x10) | (r4 << 0x10)) | ((r2 >> 0x1f) << 0x17);
    r2 = r2 >> 0x1f;
L_3108b0:
    t7 = (((f2u((f1 / (float)r0)) & 0x7fffffff) == 0) ? (f2u((f1 / (float)r0)) << 9) : r6);
    cnd_3108b0 = (f2u((f1 / (float)r0)) & 0x7fffffff) == 0;
    f0 = f1 / (float)r0;
    f2 = (float)r0;
    r2 = f2u((f1 / (float)r0));
    r6 = (((f2u((f1 / (float)r0)) & 0x7fffffff) == 0) ? (t7 >> 9) : t7);
    r0 = f2u((f1 / (float)r0)) & 0x7fffffff;
    if (!(cnd_3108b0)) {
        t8 = (((s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0) ? (r2 >> 0x1f) : (((r2 << 1) >> 0x18) - 0x40));
        cnd_3108d0 = (s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0;
        r0 = t8;
        r6 = (r2 << 9) >> 9;
        r2 = (((s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0) ? (t8 << 0x1e) : r2);
        if (cnd_3108d0) goto L_310900;
    }
    r2 = (r6 | (r0 << 0x17)) | ((r2 >> 0x1f) << 0x1e);
    r0 = r6 | (r0 << 0x17);
L_310900:
    *G<u32>(r1) = r12;
    *G<u32>(r1 + 4) = 0x70041;
    *G<u32>(r1 + 8) = r5;
    *G<u32>(r1 + 0xc) = 0xf0042;
    *G<u32>(r1 + 0x10) = r4;
    *G<u32>(r1 + 0x14) = 0x70041 | (u32)((s32)0xf0042 >> 0x12);
    *G<u32>(r1 + 0x18) = r2 << 1;
    *G<u32>(r1 + 0x1c) = 0xf0044;
    t9 = *G<u32>(r3);
    *G<u32>(r1 + 0x20) = t9 | (*G<u32>(r3 + 4) << 0x10);
    *G<u32>(r1 + 0x24) = 0xf0068;
    return r1 + 0x28;
}

// 0x310954: machine-generated draft
GFUNC(0x310954, u32, sub_310954, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_31095c{};
    r3 = 0;
L_31095c:
    t1 = *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 6);
    t2 = *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 5);
    t3 = *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 0xd);
    t4 = *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 4);
    t5 = *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 0xe);
    t6 = *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 0xf);
    t7 = (((t1 << 8) | (t3 << 0x10)) | (t4 | (t2 << 4))) | (t5 << 0x14);
    *G<u32>(r1) = t7 | (t6 << 0x18);
    *G<u32>(r1 + 4) = (*G<u16>((r0 + ((r3 + (r3 << 1)) << 3)) + 0x16) | 0x80000000) | 0x4f0000;
    t9 = *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 3);
    t10 = *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 2);
    t11 = *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 0xa);
    t12 = *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 1);
    t13 = *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 0xb);
    t14 = *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 0xc);
    t15 = (((t9 << 8) | (t11 << 0xc)) | (t12 | (t10 << 4))) | (t13 << 0x10);
    *G<u32>(r1 + 8) = t15 | (t14 << 0x14);
    t16 = *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 9);
    *G<u32>(r1 + 0xc) = *G<u8>(r0 + ((r3 + (r3 << 1)) << 3)) | (t16 << 0x10);
    t18 = *G<u32>((r0 + ((r3 + (r3 << 1)) << 3)) + 0x12);
    t19 = *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 0x15);
    *G<u32>(r1 + 0x10) = (t18 & 0xffffff) | (t19 << 0x18);
    t20 = *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 7);
    t21 = *G<u8>((r0 + ((r3 + (r3 << 1)) << 3)) + 0x10);
    *G<u32>(r1 + 0x14) = t20 | (t21 << 0x10);
    cnd_31095c = (r3 + 1) < 6;
    r2 = t20 | (t21 << 0x10);
    r3 = r3 + 1;
    r12 = t20;
    r5 = t10;
    r6 = t11;
    r4 = t19;
    r7 = t13;
    r8 = t14;
    r1 = r1 + 0x18;
    if (cnd_31095c) goto L_31095c;
    t22 = *G<u8>(r0 + 0x20);
    t23 = *G<u8>(r0 + 0x38);
    t24 = *G<u8>(r0 + 0x29);
    t25 = *G<u8>(r0 + 0x41);
    t26 = *G<u8>(r0 + 0x50);
    t27 = *G<u8>(r0 + 0x59);
    t28 = *G<u8>(r0 + 0x68);
    t29 = *G<u8>(r0 + 0x71);
    t30 = ((t26 << 0xa) | (t27 << 0xe)) | (((t22 << 8) | (t24 << 0xc)) | ((t23 << 9) | (t25 << 0xd)));
    *G<u32>(r1 + 4) = 0x200e0;
    *G<u32>(r1) = t30 | ((t28 << 0xb) | (t29 << 0xf));
    t31 = *G<u32>(r0 + 0x90);
    *G<u32>(r1 + 8) = (t31 & 0xffffff) | ((u32)*G<u8>(r0 + 0x93) << 0x18);
    *G<u32>(r1 + 0xc) = 0xf00fd;
    return r1 + 0x10;
}

// 0x310aa4: machine-generated draft
// not decompiled yet: sub_31F1A0
EXTRA_RESULTS(0x310aa4, 2)
GFUNC(0x310aa4, u32, sub_310AA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_310c80{};
    t1 = (u32)sub_31F1A0(r0, 0x13a0c8, 0x18, 6);
    *G<u8>(t1 + 0x90) = 0;
    *G<u8>(t1 + 0x91) = 0;
    *G<u8>(t1 + 0x92) = 0;
    *G<u8>(t1 + 0x93) = 0;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t1;
    r14 = 0;
    r10 = 0xc0;
    r11 = 0xc8;
L_310ad8:
    t2 = (((((r3 & 0xffffff00) | r1) & 0xffffff) | (r1 << 0x18)) & 0xff00ffff) | ((r1 << 0x10) & 0xff0000);
    t3 = (((r2 & 0xff) != 0) ? 0xf : (((r2 & 0xff) == 0) ? 0xe : (r2 & 0xff)));
    t4 = (((t3 << 0x10) & 0xff0000) | (((r5 & 0xffffff) | (r1 << 0x18)) & 0xff00ffff)) << 8;
    t5 = (((t3 << 0x10) & 0xff0000) | (((r5 & 0xffffff) | (r1 << 0x18)) & 0xff00ffff)) & 0xffff00ff;
    t6 = ((t5 | (((t4 >> 0x18) << 8) & 0xff00)) & 0xffffff00) | (((t5 | (((t4 >> 0x18) << 8) & 0xff00)) << 0x10) >> 0x18);
    t7 = ((((r1 << 8) & 0xff00) | (((r8 & 0xffffff00) | r1) & 0xffff00ff)) & 0xffffff) | (r1 << 0x18);
    t8 = (((r2 & 0xff) != 0) ? 0xf : (((r2 & 0xff) == 0) ? 0xe : ((r1 << 0x10) & 0xff0000)));
    t9 = ((((((r12 & 0xffffff00) | r1) & 0xffffff) | (t8 << 0x18)) >> 0x18) << 0x10) & 0xff0000;
    t10 = ((((((r12 & 0xffffff00) | r1) & 0xffffff) | (t8 << 0x18)) & 0xff00ffff) | t9) << 8;
    t11 = ((((((r12 & 0xffffff00) | r1) & 0xffffff) | (t8 << 0x18)) & 0xff00ffff) | t9) & 0xffff00ff;
    t12 = (((((r14 & 0xffffff00) | r1) & 0xffff00ff) | ((r1 << 8) & 0xff00)) & 0xff00ffff) | ((r1 << 0x10) & 0xff0000);
    r3 = (((r4 & 0xffffff00) | r1) & 0xffff00ff) | ((r1 << 8) & 0xff00);
    r6 = t11 | (((t10 >> 0x18) << 8) & 0xff00);
    r7 = (t2 & 0xffff00ff) | ((r1 << 8) & 0xff00);
    r9 = (r1 << 8) & 0xff00;
    r8 = (r1 << 8) & 0xff00;
    r5 = t6;
    r12 = (t7 & 0xff00ffff) | ((r1 << 0x10) & 0xff0000);
    r14 = (t12 & 0xffffff) | (r1 << 0x18);
    r4 = ((r4 & 0xffffff00) | r1) & 0xffff00ff;
    switch (r2) {
        case 0: goto L_310c38;
        case 1: goto L_310c44;
        case 2: goto L_310c50;
        case 3: goto L_310c60;
        case 4: goto L_310c70;
        case 5: goto L_310cb0;
    }
    goto L_310c80;
L_310c38:
    r3 = (u32)(u16)r3;
    r4 = r10 << 0x10;
    goto L_310c7c;
L_310c44:
    r3 = (u32)(u16)r3;
    r4 = r11 << 0x10;
    goto L_310c7c;
L_310c50:
    r4 = 0xd0;
    r3 = (u32)(u16)r3 | 0xd00000;
    goto L_310c80;
L_310c60:
    r4 = 0xd8;
    r3 = (u32)(u16)r3 | 0xd80000;
    goto L_310c80;
L_310c70:
    r4 = 0xf00000;
    r3 = (u32)(u16)r3;
L_310c7c:
    r3 = r3 | r4;
L_310c80:
    *G<u32>(r0 + ((r2 + (r2 << 1)) << 3)) = r7;
    *G<u32>((r0 + ((r2 + (r2 << 1)) << 3)) + 4) = r5;
    *G<u32>((r0 + ((r2 + (r2 << 1)) << 3)) + 8) = r12;
    *G<u32>((r0 + ((r2 + (r2 << 1)) << 3)) + 0xc) = r6;
    *G<u32>((r0 + ((r2 + (r2 << 1)) << 3)) + 0x10) = r14;
    *G<u32>((r0 + ((r2 + (r2 << 1)) << 3)) + 0x14) = r3;
    cnd_310c80 = (r2 + 1) < 6;
    r4 = r0 + ((r2 + (r2 << 1)) << 3);
    r2 = r2 + 1;
    if (cnd_310c80) goto L_310ad8;
    return (xr.r1 = r1, r0);
L_310cb0:
    r4 = 0xf80000;
    r3 = (u32)(u16)r3;
    goto L_310c7c;
}

// 0x310cc4: machine-generated draft
// not decompiled yet: sub_13F320, sub_13F3E4, sub_13F604, sub_30DA6C
GFUNC(0x310cc4, u32, sub_310CC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x5c);
    r4 = r0;
    r5 = r2;
    r0 = 0;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0x5d);
        r0 = t2;
        if (t2 != 0) {
            if (r0 == 1) goto L_310d08;
            goto L_310d14;
        }
        t3 = *G<u8>(r4 + 0x5e);
        r0 = t3;
        if (t3 == 0) goto L_310ea4;
        goto L_310d14;
    L_310d08:
        t4 = *G<u8>(r4 + 0x5e);
        r0 = t4;
        if (t4 == 1) goto L_310ea4;
    L_310d14:
        r0 = 1;
    }
L_310d18:
    *G<u32>(r1) = r0;
    *G<u32>(r1 + 4) = 0xf0040;
    t5 = (u32)sub_13F320(r4, r1 + 8, 0);
    t6 = *G<u8>(r4 + 0x10);
    r2 = 0;
    r1 = t6;
    r0 = t5;
    r3 = 0;
    r14 = 0;
    if (t6 != 0) {
        *G<u32>(r0) = 0xe40000;
        *G<u32>(r0 + 4) = 0x30100;
        *G<u32>(r0 + 8) = 0x1010000;
        *G<u32>(r0 + 0xc) = 0xf0101;
        t7 = *G<u8>(r4 + 0x11);
        *G<u32>(r0 + 0x10) = t7;
        *G<u32>(r0 + 0x14) = 0xf0101 ^ (u32)((s32)0x30100 >> 0x10);
        r2 = t7;
        r1 = 0xf0101 ^ (u32)((s32)0x30100 >> 0x10);
        r0 = r0 + 0x18;
        r3 = 0x1010000;
    }
    t8 = (u32)sub_13F604(r4 + 0x18, r0, 0, 1);
    t9 = *G<u8>(r4 + 0x30);
    t10 = *G<u8>(r4 + 0x32);
    *G<u32>(t8) = (((t9 == 0) ? 0 : 1) | (t10 << 4)) | ((u32)*G<u8>(r4 + 0x31) << 8);
    *G<u32>(t8 + 4) = 0x30104;
    t12 = *G<u8>(r4 + 0x38);
    t13 = *G<u8>(r4 + 0x3c);
    t14 = *G<u8>(r4 + 0x39);
    t15 = *G<u32>(r4 + 0x40);
    t16 = *G<u32>(r4 + 0x44);
    t17 = ((((t12 != 0) ? 1 : t12) | (t13 << 4)) | (t14 << 8)) | (t15 << 0x10);
    *G<u32>(t8 + 8) = t17 | (t16 << 0x18);
    *G<u32>(t8 + 0xc) = 0xf0105;
    t18 = *G<u8>(r4 + 0x49);
    t19 = *G<u8>(r4 + 0x4a);
    t20 = *G<u8>(r4 + 0x48);
    *G<u32>(t8 + 0x10) = ((t18 << 4) | (t19 << 8)) | t20;
    *G<u32>(t8 + 0x14) = 0xf0106;
    t21 = *G<u8>(r4 + 0x54);
    t22 = *G<u8>(r4 + 0x56);
    t23 = *G<u32>(r4 + 0x58);
    t24 = ((t21 == 0) ? 0 : ((t21 != 0) ? 1 : (((t18 << 4) | (t19 << 8)) | t20)));
    t25 = *G<u8>(t23 + 0x50);
    t26 = (t24 | (t22 << 4)) | (((t25 & 1) == 0) ? 0 : (((t25 & 1) != 0) ? 0x100 : t22));
    t27 = (((t25 & 2) != 0) ? 0x200 : (((t25 & 1) == 0) ? 0 : (((t25 & 1) != 0) ? 0x100 : t22)));
    t28 = (((t25 & 4) == 0) ? 0 : (((t25 & 4) != 0) ? 0x400 : (((t25 & 2) == 0) ? 0 : t27)));
    t29 = *G<u8>(r4 + 0x55);
    t30 = (((t25 & 8) != 0) ? 0x800 : (t26 | (((t25 & 2) == 0) ? 0 : t27)));
    t31 = ((t26 | (((t25 & 2) == 0) ? 0 : t27)) | t28) | (((t25 & 8) == 0) ? 0 : t30);
    t32 = ((t29 == 0) ? 0 : ((t29 != 0) ? 0x1000 : (((t25 & 8) == 0) ? 0 : t30)));
    *G<u32>(t8 + 0x18) = t32 | t31;
    *G<u32>(t8 + 0x1c) = 0xf0107;
    t33 = (u32)sub_13F3E4(r4 + 0x64, t8 + 0x20);
    return sub_30DA6C(r4 + 0x7c, t33, r5);
L_310ea4:
    r0 = 2;
    goto L_310d18;
}

// 0x310ec8: machine-generated draft
GFUNC(0x310ec8, u32, sub_310EC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 1) = 0;
    *G<u8>(r0 + 2) = 0;
    *G<u8>(r0 + 3) = 6;
    *G<u8>(r0 + 4) = 6;
    *G<u8>(r0 + 5) = 7;
    *G<u8>(r0 + 6) = 7;
    *G<u8>(r0 + 7) = 0xff;
    *G<u8>(r0 + 8) = 0xff;
    *G<u8>(r0 + 9) = 0xff;
    *G<u8>(r0 + 0xa) = 0xff;
    *G<u32>(r0 + 0xc) = r0;
    *G<u8>(r0 + 0x10) = 0;
    *G<u8>(r0 + 0x11) = 6;
    *G<u32>(r0 + 0x14) = r0;
    *G<u8>(r0 + 0x18) = 0;
    *G<u8>(r0 + 0x19) = 1;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = 1.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<float>(r0 + 0x28) = 1.0f;
    *G<u32>(r0 + 0x2c) = r0;
    *G<u8>(r0 + 0x30) = 0;
    *G<u8>(r0 + 0x31) = 0;
    *G<u8>(r0 + 0x32) = 0;
    *G<u32>(r0 + 0x34) = r0;
    *G<u8>(r0 + 0x38) = 0;
    *G<u8>(r0 + 0x39) = 0xff;
    *G<u8>(r0 + 0x3c) = 1;
    *G<u32>(r0 + 0x40) = 0;
    *G<u32>(r0 + 0x44) = 0xff;
    *G<u8>(r0 + 0x48) = 0;
    *G<u8>(r0 + 0x49) = 0;
    *G<u8>(r0 + 0x4a) = 0;
    *G<u32>(r0 + 0x4c) = r0;
    *G<u8>(r0 + 0x50) = 0xf;
    *G<u8>(r0 + 0x54) = 1;
    *G<u8>(r0 + 0x55) = 1;
    *G<u8>(r0 + 0x56) = 4;
    *G<u32>(r0 + 0x58) = r0;
    *G<u8>(r0 + 0x5c) = 1;
    *G<u8>(r0 + 0x5d) = 1;
    *G<u8>(r0 + 0x5e) = 1;
    *G<u32>(r0 + 0x60) = r0;
    *G<float>(r0 + 0x64) = 0.0f;
    *G<u8>(r0 + 0x68) = 0;
    *G<float>(r0 + 0x6c) = 0.0f;
    *G<float>(r0 + 0x70) = 0.0f;
    *G<float>(r0 + 0x74) = 1.0f;
    *G<u8>(r0 + 0x78) = 0x18;
    *G<u32>(r0 + 0x7c) = r0;
    return r0;
}

// 0x310fc8: machine-generated draft
// not decompiled yet: sub_139FD8, sub_30D9CC, sub_31C1A4
GFUNC(0x310fc8, u32, sub_310FC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t3{}, t30{}, t4{}, t7{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t3 = (u32)sub_139FD8(r1, 1 + (u32)((s32)t1 >> 0x1f), *G<u8>(r0 + 0x298));
    t4 = *G<u32>(r0 + 4);
    r4 = r0;
    r1 = t4;
    r6 = 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r0 = t3;
    if ((s32)t4 >= (s32)0) {
        *G<u32>(r0) = r5;
        *G<u32>(r0 + 4) = 0xf029b;
        *G<u32>(fr + 0) = *G<u32>(r4 + 0x90);
        t7 = (u32)sub_30D9CC(0, r0 + 8, 0x29c, *G<u32>(r4 + 0x8c), 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(t7) = r6;
        *G<u32>(t7 + 4) = 0xf028f;
        *G<u32>(t7 + 8) = r5;
        *G<u32>(t7 + 0xc) = 0xf02a5;
        *G<u32>(fr + 0) = *G<u32>(r4 + 0x294);
        t9 = (u32)sub_30D9CC(0, t7 + 0x10, 0x2a6, r4 + 0x94, 0.0f, 0.0f, *G<u32>(fr + 0));
        t10 = *G<u32>(r4 + 4);
        t12 = (u32)sub_31C1A4(t9, (r4 + ((t10 * (r6 + 0x124)) << 3)) + 0x368, *G<u32>((r4 + (t10 << 2)) + 0x12868) << 2, 0);
        t13 = *G<u32>(r4 + 4);
        t14 = *G<u32>(r4 + 0x2a0);
        t15 = *G<u32>((r4 + (t13 << 2)) + 0x12868);
        *G<u32>(t9 + (t15 << 2)) = (t14 | 0x7f000000) | 0xff0000;
        *G<u32>((t9 + (t15 << 2)) + 4) = 0xf0280;
        r1 = 0xf0280;
        r0 = (t9 + (t15 << 2)) + 8;
        r2 = (t14 | 0x7f000000) | 0xff0000;
        r3 = 0;
        r14 = 0;
        r7 = t9;
    }
    *G<u32>(r0) = r5;
    *G<u32>(r0 + 4) = 0xf02cb;
    t16 = *G<u32>(r4 + 0x90);
    *G<u32>(fr + 0) = ((t16 >= 0x200) ? 0x200 : t16);
    t18 = (u32)sub_30D9CC(0, r0 + 8, 0x2cc, *G<u32>(r4 + 0x8c), 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t18) = r6;
    *G<u32>(t18 + 4) = 0xf02bf;
    *G<u32>(t18 + 8) = r5;
    *G<u32>(t18 + 0xc) = 0xf02d5;
    *G<u32>(fr + 0) = *G<u32>(r4 + 0x294);
    t20 = (u32)sub_30D9CC(0, t18 + 0x10, 0x2d6, r4 + 0x94, 0.0f, 0.0f, *G<u32>(fr + 0));
    t21 = *G<u32>(r4);
    t23 = (u32)sub_31C1A4(t20, (r4 + ((t21 * 0x125) << 3)) + 0x368, *G<u32>((r4 + (t21 << 2)) + 0x12868) << 2, 0);
    t24 = *G<u32>(r4);
    t25 = *G<u32>(r4 + 0x29c);
    t26 = *G<u32>((r4 + (t24 << 2)) + 0x12868);
    *G<u32>(t20 + (t26 << 2)) = (t25 | 0x7f000000) | 0xff0000;
    *G<u32>((t20 + (t26 << 2)) + 4) = 0xf02b0;
    *G<u32>((t20 + (t26 << 2)) + 8) = ((*G<u8>(r4 + 0x298) != 3) ? 0 : 0x100);
    *G<u32>((t20 + (t26 << 2)) + 0xc) = 0x20229;
    *G<u32>((t20 + (t26 << 2)) + 0x10) = ((*G<u8>(r4 + 0x298) != 3) ? 0 : 0x100);
    *G<u32>((t20 + (t26 << 2)) + 0x14) = 0x20253;
    t30 = (u32)sub_31C1A4((t20 + (t26 << 2)) + 0x18, r4 + 0x2a4, *G<u32>(r4 + 0x364) << 2, 0);
    return ((t20 + (t26 << 2)) + 0x18) + (*G<u32>(r4 + 0x364) << 2);
}

// 0x311204: machine-generated draft
GFUNC(0x311204, u32, sub_311204, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{};
    bool cnd_31123c{};
    t1 = *G<u8>(r0 + 9);
    r12 = t1;
    r2 = 0;
    if (t1 > 0) {
    L_311218:
        t2 = *G<u32>((r0 + ((r2 + (r2 << 1)) << 2)) + 0x1c);
        r3 = (r0 + ((r2 + (r2 << 1)) << 2)) + 0x14;
        r4 = t2;
        if (t2 == r1) {
            return *G<u32>(r3 + 4);
        }
        cnd_31123c = r12 > ((r2 + 1) & 0xff);
        r2 = (r2 + 1) & 0xff;
        if (cnd_31123c) goto L_311218;
    }
    return 0;
}

// 0x311258: machine-generated draft
// not decompiled yet: sub_30E82C
GFUNC(0x311258, u32, sub_311258, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t4{}, t5{}, t6{}, t9{};
    bool cnd_311270{}, cnd_3112a4{};
    t1 = *G<u8>(r0 + 0x9a);
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if (t1 > 0) {
    L_311270:
        t4 = (u32)sub_30E82C(r4, *G<u32>(*G<u32>(r4 + 0xa0) + (r5 << 2)), r2, r3, f0, f1, 0, 0, f2, f3);
        t5 = *G<u8>(r4 + 0x9a);
        cnd_311270 = t5 > ((r5 + 1) & 0xff);
        r0 = t5;
        r1 = r5 + 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_311270) goto L_311270;
    }
    t6 = *G<u8>(r4 + 0x99);
    r0 = t6;
    r5 = 0;
    if (t6 > 0) {
    L_3112a4:
        t9 = (u32)sub_30E82C(r4, *G<u32>(*G<u32>(r4 + 0x9c) + ((r5 + (r5 << 1)) << 2)), r2, r3, f0, f1, 0, 0, f2, f3);
        t10 = *G<u8>(r4 + 0x99);
        cnd_3112a4 = t10 > ((r5 + 1) & 0xff);
        r0 = t10;
        r1 = r5 + 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_3112a4) goto L_3112a4;
    }
    return r0;
}

// 0x3112d0: machine-generated draft
GFUNC(0x3112d0, u32, sub_3112D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_3112d0{}, cnd_311300{}, cnd_311308{};
    cnd_3112d0 = (s32)(u32)((s32)(r1 - r0) >> 2) <= (s32)0;
    r12 = (u32)((s32)(r1 - r0) >> 2);
    r1 = r1 - r0;
    if (!(cnd_3112d0)) {
        r12 = r1 << 0x1d;
        if (((s32)(r1 << 0x1d) < 0)) {
            t1 = *G<u32>(r0);
            t2 = *G<u32>(r3);
            if (t1 != t2) { *G<u32>(r2) = t1; }
            r12 = t1;
            r4 = t2;
            r0 = r0 + 4;
            r2 = ((t1 != t2) ? (r2 + 4) : r2);
        }
        cnd_311300 = (u32)((s32)r1 >> 3) == 0;
        r1 = (u32)((s32)r1 >> 3);
        if (!(cnd_311300)) {
        L_311308:
            t3 = *G<u32>(r0);
            t4 = *G<u32>(r3);
            if (t3 != t4) { *G<u32>(r2) = t3; }
            t5 = *G<u32>(r3);
            t6 = *G<u32>(r0 + 4);
            if (t6 != t5) { *G<u32>(((t3 != t4) ? (r2 + 4) : r2)) = t6; }
            t7 = ((t6 != t5) ? (((t3 != t4) ? (r2 + 4) : r2) + 4) : ((t3 != t4) ? (r2 + 4) : r2));
            cnd_311308 = r1 != 1;
            r12 = t6;
            r4 = t5;
            r2 = t7;
            r0 = r0 + 8;
            r1 = r1 - 1;
            if (cnd_311308) goto L_311308;
        }
    }
    return r2;
}

// 0x311340: machine-generated draft
// not decompiled yet: sub_311340
GFUNC(0x311340, u32, sub_311340, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t3{}, t4{}, t5{}, t8{}, t9{};
    float t25{}, t26{}, t27{}, t28{};
    bool cnd_3113b0{};
    r4 = r1;
    r7 = r0;
    r5 = ((r1 != 0) ? 0x54d5d8 : r5);
    if (r1 != 0) {
        t2 = *G<u32>(*G<u32>(r1) + 8);
        t3 = fcallx(t2, r4, t2, r2, r3, f0, f1, 0, 0, f2, f3);
        t28 = xr.s3;
        t27 = xr.s2;
        t26 = xr.s1;
        t25 = xr.s0;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t25;
        f1 = t26;
        f2 = t27;
        f3 = t28;
        r8 = 0;
    L_311368:
        if (r0 == r5) {
            r5 = r4;
            if (r4 == 0) goto L_3113cc;
            t4 = *G<u32>(r5 + 0x18);
            t5 = *G<u32>(r5 + 0x14);
            r0 = t4 - t5;
            r1 = t5;
            r4 = 0;
            r6 = (u32)((s32)(t4 - t5) >> 2);
            if ((s32)(u32)((s32)(t4 - t5) >> 2) <= (s32)0) goto L_31143c;
        L_311394:
            t8 = (u32)sub_311340(r7, *G<u32>(*G<u32>(r5 + 0x14) + (r4 << 2)), r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t8 == 0) goto L_311440;
            cnd_3113b0 = (s32)r6 > (s32)(r4 + 1);
            r4 = r4 + 1;
            if (cnd_3113b0) goto L_311394;
            goto L_31143c;
        }
        t9 = *G<u32>(r0);
        r0 = t9;
        if (t9 != 0) goto L_311368;
    L_3113cc:
        r6 = 0x54d5f0;
        r5 = r4;
        if (r4 != 0) {
            t11 = *G<u32>(*G<u32>(r5) + 8);
            t12 = fcall(t11, r4, t11, r2, r3);
            r0 = t12;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_3113e8:
            if (r0 == r6) goto L_311400;
            t13 = *G<u32>(r0);
            r0 = t13;
            if (t13 != 0) goto L_3113e8;
        }
        r5 = r8;
    L_311400:
        t14 = *G<u32>(r7 + 0x260);
        t15 = *G<u32>(r5 + 0x54);
        t18 = vcall(t14, 6, *G<u32>(*G<u32>(t14) + 0x18), r2, r3);
        t19 = *G<u32>(t15 + 0x28);
        r0 = t18;
        r4 = t15;
        r1 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 != t19) goto L_311444;
        t20 = *G<u32>(r7 + 0x258);
        t23 = vcall(t20, 6, *G<u32>(*G<u32>(t20) + 0x18), r2, r3);
        t24 = *G<u32>(r4 + 0x2c);
        r0 = t23;
        r1 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t23 != t24) goto L_311444;
    }
L_31143c:
    r0 = 1;
L_311440:
    return r0;
L_311444:
    return 0;
}

// 0x311454: machine-generated draft
GFUNC(0x311454, u32, sub_311454, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t2{}, t3{};
    float t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0);
    r2 = t1;
    r4 = r0;
    r0 = 0x3727c5ac;
    if ((s32)t1 < (s32)0x3727c5ac) {
        r1 = r0 | (r0 << 0x1a);
        if (r2 < (r0 | (r0 << 0x1a))) {
            t2 = *G<u32>(r4 + 4);
            r2 = t2;
            if ((s32)t2 < (s32)r0) {
                if (r2 < r1) {
                    t3 = *G<u32>(r4 + 8);
                    r2 = t3;
                    if ((s32)t3 < (s32)r0) {
                        if (r2 < r1) goto L_3114e4;
                    }
                }
            }
        }
    }
    t4 = subf_31548C(r4);
    t5 = *G<float>(r4);
    t6 = *G<float>(r4 + 4);
    t7 = *G<float>(r4 + 8);
    *G<float>(r4) = t5 * (1.0f / (!(t4 <= 0.0f) ? sqrtf(t4) : 0.0f));
    *G<float>(r4 + 4) = t6 * (1.0f / (!(t4 <= 0.0f) ? sqrtf(t4) : 0.0f));
    *G<float>(r4 + 8) = t7 * (1.0f / (!(t4 <= 0.0f) ? sqrtf(t4) : 0.0f));
    r0 = 0;
    r14 = 0;
    f0 = t7 * (1.0f / (!(t4 <= 0.0f) ? sqrtf(t4) : 0.0f));
    f1 = t5 * (1.0f / (!(t4 <= 0.0f) ? sqrtf(t4) : 0.0f));
    f2 = t7;
    f5 = 1.0f;
    f4 = t5;
    f3 = t6 * (1.0f / (!(t4 <= 0.0f) ? sqrtf(t4) : 0.0f));
L_3114e4:
    return r4;
}

// 0x3114f8: machine-generated draft
// not decompiled yet: sub_311454
GFUNC(0x3114f8, float, sub_3114F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t9{};
    bool cnd_3115f0{};
    const Frame fr(56);   // 56 bytes of locals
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
    r2 = t1;
    r4 = 0x3727c5ac;
    r3 = t2;
    r6 = t3;
    r0 = 0xb727c5ac;
    r12 = t4;
    r5 = t5;
    r1 = t6;
    if ((s32)t1 < (s32)0x3727c5ac) {
        if (r2 < r0) {
            if ((s32)r3 < (s32)r4) {
                if (r3 < r0) {
                    if ((s32)r6 < (s32)r4) {
                        if (r6 < r0) goto L_311598;
                    }
                }
            }
        }
    }
    if ((s32)r12 >= (s32)r4) goto L_3115a4;
    if (r12 >= r0) goto L_3115a4;
    if ((s32)r5 >= (s32)r4) goto L_3115a4;
    if (r5 >= r0) goto L_3115a4;
    if ((s32)r1 >= (s32)r4) goto L_3115a4;
    if (r1 >= r0) goto L_3115a4;
L_311598:
    f0 = 0.0f;
L_31159c:
    return f0;
L_3115a4:
    t7 = (u32)sub_311454(fr + 0x18);
    t8 = (u32)sub_311454(fr + 4);
    t9 = *G<float>(fr + 0x18);
    t10 = *G<float>(fr + 4);
    t11 = *G<float>(fr + 0x1c);
    t12 = *G<float>(fr + 8);
    t13 = *G<float>(fr + 0x20);
    t14 = *G<float>(fr + 0xc);
    t15 = (((s32)f2u(fabsf((((t9 * t10) + t11 * t12) + t13 * t14))) < (s32)r4) ? 1.5707963705062866f : (((t9 * t10) + t11 * t12) + t13 * t14));
    r0 = f2u(fabsf((((t9 * t10) + t11 * t12) + t13 * t14)));
    r1 = 0;
    r2 = 0;
    r14 = 0;
    f0 = t15;
    f1 = fabsf((((t9 * t10) + t11 * t12) + t13 * t14));
    f2 = t14;
    f3 = t11;
    f4 = t12;
    f5 = t10;
    if ((s32)f2u(fabsf((((t9 * t10) + t11 * t12) + t13 * t14))) < (s32)r4) goto L_31159c;
    cnd_3115f0 = f2u(f0) > 0xbf800000;
    r1 = 0xbf800000;
    r0 = f2u(f0);
    f0 = ((f2u(f0) > 0xbf800000) ? -1.0f : f0);
    if (!(cnd_3115f0)) {
        r0 = f2u(f0);
        f0 = (((s32)f2u(f0) > (s32)0x3f800000) ? 1.0f : f0);
    }
    t16 = subf_30EA54(0, r1, r2, r3, f0, 0.0f, 0, 0, f2, f3);
    return t16;
}

// 0x311638: machine-generated draft
GFUNC(0x311638, u32, sub_311638, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t12{}, t4{}, t6{}, t7{}, t8{};
    float sv_31173c_f1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t9{};
    bool cnd_311644{};
    t1 = *G<u32>(r0 + 4);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<float>(r0 + 0x18);
        *G<float>(r0 + 0x18) = t2 + f0;
        cnd_311644 = 0.0f > (t2 + f0);
        f3 = t2;
        f1 = 0.0f;
        f2 = 1.0f;
        f0 = t2 + f0;
        if (!(cnd_311644)) {
            t3 = *G<float>(r0 + 0x14);
            f3 = t3;
            f1 = f0 / t3;
            r1 = f2u((f0 / t3));
            if ((s32)f2u((f0 / t3)) >= (s32)0x3f800000) {
                t4 = *G<u8>(r0 + 0x21);
                r1 = t4;
                if (t4 == 0) goto L_3116d0;
                t5 = *G<float>(r0 + 0x1c);
                *G<float>(r0 + 0x18) = f0 - (f3 - t5);
                f4 = t5;
                f1 = f1 - f2;
                f0 = f0 - (f3 - t5);
                f3 = f3 - t5;
            }
        }
        t6 = *G<u8>(r0 + 0x20);
        r1 = t6;
        switch (t6) {
            case 0: goto L_3117e8;
            case 1: goto L_3116e8;
            case 2: goto L_3116f8;
            case 3: goto L_31171c;
            case 4: goto L_3116f0;
            case 5: goto L_311708;
            case 6: goto L_31175c;
            case 7: goto L_3117a8;
            case 8: goto L_3117b8;
            case 9: goto L_3117d0;
        }
        goto L_311814;
    L_3116d0:
        t7 = *G<u32>(r0 + 0xc);
        t8 = *G<u32>(r0 + 0x10);
        *G<u32>(t8) = t7;
        *G<u32>(r0 + 4) = 0;
        r1 = t7;
        r2 = 0;
        r3 = t8;
        goto L_31180c;
    L_3116e8:
        f1 = f1 * f1;
        goto L_3117e8;
    L_3116f0:
        f0 = f1 * f1;
        goto L_3117b0;
    L_3116f8:
        f0 = f1 - f2;
        f1 = f2 - (f1 - f2) * (f1 - f2);
        goto L_3117e8;
    L_311708:
        f0 = f1 - f2;
        f3 = (f1 - f2) * (f1 - f2);
        f1 = f2 + ((f1 - f2) * (f1 - f2)) * (f1 - f2);
        goto L_3117e8;
    L_31171c:
        r1 = f2u(f1);
        if ((s32)f2u(f1) < (s32)0x3f000000) {
            f0 = f1 * 2.0f;
            f2 = 0.5f;
            f1 = (f1 * 2.0f) * 0.5f;
            goto L_31177c;
        }
        f3 = 2.0f;
        f0 = 0.5f;
        sv_31173c_f1 = 0.5f + (f2 - ((f1 - f2) * 2.0f) * ((f1 - f2) * 2.0f)) * 0.5f;
        f2 = f2 - ((f1 - f2) * 2.0f) * ((f1 - f2) * 2.0f);
        f1 = sv_31173c_f1;
        goto L_3117e8;
    L_31175c:
        r1 = f2u(f1);
        if ((s32)f2u(f1) >= (s32)0x3f000000) goto L_311784;
        f0 = f1 * 2.0f;
        f2 = 0.5f;
        f1 = ((f1 * 2.0f) * 0.5f) * (f1 * 2.0f);
    L_31177c:
        f1 = f1 * f0;
        goto L_3117e8;
    L_311784:
        t9 = f2 + (((f1 - f2) * 2.0f) * ((f1 - f2) * 2.0f)) * ((f1 - f2) * 2.0f);
        f3 = ((f1 - f2) * 2.0f) * ((f1 - f2) * 2.0f);
        f0 = 0.5f;
        f1 = 0.5f + t9 * 0.5f;
        f2 = t9;
        goto L_3117e8;
    L_3117a8:
        f0 = (f1 * f1) * f1;
    L_3117b0:
        f1 = f0 * f1;
        goto L_3117e8;
    L_3117b8:
        f0 = f1 - f2;
        f3 = ((f1 - f2) * (f1 - f2)) * (f1 - f2);
        f1 = f2 - (((f1 - f2) * (f1 - f2)) * (f1 - f2)) * (f1 - f2);
        goto L_3117e8;
    L_3117d0:
        f0 = ((f1 - 0.3333333432674408f) * 3.0f) * (f1 - 0.3333333432674408f) - 0.3333333432674408f;
        f3 = 3.0f;
        f2 = f1 - 0.3333333432674408f;
        f1 = ((f1 - 0.3333333432674408f) * 3.0f) * (f1 - 0.3333333432674408f) - 0.3333333432674408f;
    L_3117e8:
        t10 = *G<float>(r0 + 0xc);
        t11 = *G<float>(r0 + 8);
        t12 = *G<u32>(r0 + 0x10);
        *G<float>(t12) = t11 + ((t10 - t11) * f1);
        *G<u32>(r0 + 4) = 1;
        f0 = t11 + ((t10 - t11) * f1);
        f2 = t11;
        r2 = t12;
        r1 = 1;
    L_31180c:
        return 1;
    }
L_311814:
    return 0;
}

// 0x311834: machine-generated draft
// not decompiled yet: sub_137848
GFUNC(0x311834, u32, sub_311834, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_3118bc{}, cnd_3118f0{}, cnd_311914{};
    t1 = *G<u32>(0x54cca8);
    t2 = *G<u32>((t1 + (((r0 << 0x17) >> 0x17) << 2)) + 8);
    r5 = r0;
    r6 = 0;
    r7 = 0x54cca0;
    r8 = (r0 << 0x17) >> 0x17;
    r4 = t2;
    r0 = t1 + (((r0 << 0x17) >> 0x17) << 2);
    if (t2 != 0) {
    L_311860:
        t3 = *G<u32>(r4 + 4);
        r0 = t3;
        if (t3 != r5) {
            t4 = *G<u32>(r4);
            r6 = r4;
            r4 = t4;
            if (t4 != 0) goto L_311860;
        }
    }
    t5 = *G<u32>(r4 + 0xc);
    r0 = t5;
    if (t5 != 0) {
        t7 = (u32)sub_137848(r5, *G<u32>(r0 + 8), 0, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t8 = *G<u32>(r4 + 0x10);
    r0 = t8;
    if (t8 != 0) {
        t10 = (u32)sub_137848(r5, *G<u32>(r0 + 8), 0, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r6 != 0) { t11 = *G<u32>(r4); }
    if (r6 != 0) { *G<u32>(r6) = ((r6 != 0) ? t11 : r0); }
    r0 = ((r6 != 0) ? t11 : r0);
    if (r6 == 0) goto L_3119b4;
L_3118bc:
    t12 = *G<u32>(r7);
    if (t12 > r5) { *G<u32>(r7) = r5; }
    t13 = *G<u32>(r4 + 0x2c);
    if (t13 != 0) { t14 = *G<u32>(0x541178); }
    cnd_3118bc = (t13 == 0) || (((t13 != 0) ? t14 : r12) == 0);
    r0 = t12;
    r5 = 0x541178;
    r3 = t13;
    r12 = ((t13 != 0) ? t14 : r12);
    if (!(cnd_3118bc)) {
        t15 = fcall(r12, 0x10000, 0x100, 0, r3);
        r2 = 0;
        r1 = 0;
        r0 = t15;
        r3 = 0;
        r14 = 0;
    }
    t16 = *G<u32>(r4 + 0x1c0);
    if (t16 != 0) { t17 = *G<u32>(r5); }
    cnd_3118f0 = (t16 == 0) || (((t16 != 0) ? t17 : r12) == 0);
    r3 = t16;
    r12 = ((t16 != 0) ? t17 : r12);
    if (!(cnd_3118f0)) {
        t18 = fcall(r12, 0x10000, 0x100, 0, r3);
        r2 = 0;
        r1 = 0;
        r0 = t18;
        r3 = 0;
        r14 = 0;
    }
    t19 = *G<u32>(r4 + 0x1c);
    if (t19 != 0) { t20 = *G<u32>(r5); }
    cnd_311914 = (t19 == 0) || (((t19 != 0) ? t20 : r12) == 0);
    r3 = t19;
    r12 = ((t19 != 0) ? t20 : r12);
    if (!(cnd_311914)) {
        t21 = fcall(r12, 0x10000, 0x100, 0, r3);
        r2 = 0;
        r1 = 0;
        r0 = t21;
        r3 = 0;
        r14 = 0;
    }
    t22 = *G<u32>(r4 + 0x18);
    r6 = t22;
    if (t22 != 0) {
    L_311944:
        t23 = *G<u32>(r5);
        t24 = *G<u32>(r6 + 8);
        r12 = t23;
        r7 = t24;
        if (t23 != 0) {
            t26 = fcall(r12, 0x10000, 0x100, 0, *G<u32>(r6));
            t27 = *G<u32>(r5);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t26;
            r12 = t27;
            r14 = 0;
            if (t27 != 0) {
                t28 = fcall(r12, 0x10000, 0x100, 0, r6);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t28;
                r14 = 0;
            }
        }
        r6 = r7;
        if (r7 != 0) goto L_311944;
    }
    t29 = *G<u32>(r5);
    r12 = t29;
    if (t29 == 0) goto L_3119cc;
    return fcall(r12, 0x10000, 0x100, 0, r4);
L_3119b4:
    t30 = *G<u32>(r7 + 8);
    t32 = *G<u32>(*G<u32>((t30 + (r8 << 2)) + 8));
    *G<u32>((t30 + (r8 << 2)) + 8) = t32;
    r0 = t30 + (r8 << 2);
    r1 = t32;
    goto L_3118bc;
L_3119cc:
    return r0;
}

// 0x3119d8: machine-generated draft
GFUNC(0x3119d8, u32, sub_3119D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_311a24{};
    t1 = *G<u32>(0x54cfb4);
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
            cnd_311a24 = r0 == 1;
            r0 = ((r0 == 1) ? 2 : r0);
            if (!(cnd_311a24)) {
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

// 0x311a68: machine-generated draft
// not decompiled yet: sub_30BDB0, sub_311D88
GFUNC(0x311a68, u32, sub_311A68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{};
    float t2{};
    t1 = (u32)sub_30BDB0(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = xr.s1;
    r5 = r0;
    r4 = r2;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t2;
    r0 = t1;
    r2 = 0;
    if ((s32)t1 >= (s32)0) {
        t3 = *G<u32>(r5 + 0x4c4);
        t4 = *G<u32>(t3 + (r0 << 2));
        r2 = t3;
        r1 = r4;
        r0 = t4;
        if (t4 != 0) {
            return sub_311D88(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        }
    }
    return r0;
}

// 0x311aa0: machine-generated draft
// not decompiled yet: sub_13704C, sub_3151A8
GFUNC(0x311aa0, u32, sub_311AA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    float f1{}, f2{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{};
    float t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    r4 = r0;
    r0 = t1;
    if ((t1 & 8) != 0) {
        t2 = *G<float>(r4 + 0x38);
        t3 = *G<float>(r1);
        f0 = t2 - t3;
        f1 = t3;
        r2 = 0x3727c5ac;
        r0 = f2u((t2 - t3));
        if ((s32)f2u((t2 - t3)) < (s32)0x3727c5ac) {
            r3 = f2u(f0);
            r0 = r2 | (r2 << 0x1a);
            if (f2u(f0) < (r2 | (r2 << 0x1a))) {
                t4 = *G<float>(r4 + 0x3c);
                t5 = *G<float>(r1 + 4);
                f0 = t4 - t5;
                f2 = t5;
                r3 = f2u((t4 - t5));
                if ((s32)f2u((t4 - t5)) < (s32)r2) {
                    r3 = f2u(f0);
                    if (f2u(f0) < r0) {
                        t6 = *G<float>(r4 + 0x40);
                        t7 = *G<float>(r1 + 8);
                        f0 = t6 - t7;
                        f2 = t7;
                        r3 = f2u((t6 - t7));
                        if ((s32)f2u((t6 - t7)) < (s32)r2) {
                            r3 = f2u(f0);
                            if (f2u(f0) < r0) {
                                t8 = *G<float>(r4 + 0x44);
                                t9 = *G<float>(r1 + 0xc);
                                f0 = t8 - t9;
                                f2 = t9;
                                r3 = f2u((t8 - t9));
                                if ((s32)f2u((t8 - t9)) < (s32)r2) {
                                    r2 = f2u(f0);
                                    if (f2u(f0) < r0) goto L_311b78;
                                }
                            }
                        }
                    }
                }
            }
        }
        *G<float>(r4 + 0x38) = f1;
        *G<u32>(r4 + 0x3c) = *G<u32>(r1 + 4);
        t11 = *G<u32>(r1 + 8);
        *G<u32>(r4 + 0x40) = t11;
        t12 = *G<u32>(r1 + 0xc);
        *G<u32>(r4 + 0x44) = t12;
        t13 = *G<u32>(r4 + 0x10);
        *G<u32>(r4 + 0x10) = t13 | 2;
        r2 = t11;
        r1 = t12;
        r0 = t13 | 2;
    L_311b78:
        return r0;
    }
    t14 = (u32)sub_3151A8(fr + 0, r1, r2, r3);
    t15 = (u32)sub_13704C(r4, fr + 0, 0, 0);
    return t15;
}

// 0x311ba0: machine-generated draft
GFUNC(0x311ba0, u32, sub_311BA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = subf_30E9EC(0, 0, 0, 0, (t1 * 0.5f) * 40.7436637878418f, t1);
    t5 = subf_30E9EC(0, 0, 0, 0, (t2 * 0.5f) * 40.7436637878418f, 0.0f);
    t6 = subf_30E9EC(0, 0, 0, 0, (t3 * 0.5f) * 40.7436637878418f, 0.0f);
    t7 = subf_31ECA0(0, 0, 0, 0, (t1 * 0.5f) * 40.7436637878418f, 0.0f, 0, 0, 0.0f);
    t8 = subf_31ECA0(0, 0, 0, 0, (t2 * 0.5f) * 40.7436637878418f, 0.0f, 0, 0, 0.0f);
    t9 = subf_31ECA0(0, 0, 0, 0, (t3 * 0.5f) * 40.7436637878418f, 0.0f, 0, 0, 0.0f);
    *G<float>(r0 + 0xc) = (t4 * (t5 * t6)) + t7 * (t8 * t9);
    *G<float>(r0) = (t7 * (t5 * t6)) - t4 * (t8 * t9);
    *G<float>(r0 + 4) = (t4 * (t8 * t6)) + t7 * (t5 * t9);
    *G<float>(r0 + 8) = (t4 * (t5 * t9)) - t7 * (t8 * t6);
    return 0;
}

// 0x311c5c: machine-generated draft
GFUNC(0x311c5c, u32, sub_311C5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{};
    r12 = r0;
    r5 = ((r1 != r2) ? 0 : r5);
    r0 = r2;
    if (r1 != r2) {
    L_311c74:
        t1 = *G<u32>(r1);
        t2 = *G<u32>(r1 + 4);
        *G<u32>(t1 + 4) = t2;
        *G<u32>(t2) = t1;
        t3 = *G<u32>(r12);
        *G<u32>(r12) = t3 - 1;
        *G<u32>(r1) = r5;
        *G<u32>(r1 + 4) = r5;
        r3 = t1;
        r4 = t2;
        r2 = t3 - 1;
        r1 = t1;
        if (t1 != r0) goto L_311c74;
    }
    return r0;
}

// 0x311ca8: machine-generated draft
// not decompiled yet: sub_134218, sub_30EB80, sub_320240, sub_320294, sub_3227A0
GFUNC(0x311ca8, u32, sub_311CA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u8>(r0 + 0x28) = 1;
    r1 = 0;
    r4 = r0 + 0x38;
    r6 = 0;
    r0 = r0 + 0x68;
L_311ccc:
    t1 = *G<u32>(r0);
    *G<u32>(r0) = t1 + 1;
    r1 = t1 + 1;
    r3 = 0;
    if (0 != 0) goto L_311ccc;
    *G<u32>(fr + 0) = r1;
L_311ce4:
    t2 = (u32)sub_320294(r4 + 0x14, 0, 0, r3);
    t4 = *G<u32>(r4 + 0x20);
    t5 = *G<u32>(r4 + 0x28);
    r5 = r4 + 0x14;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 > t5) {
        t6 = *G<u32>(r4 + 0x20);
        t8 = (u32)sub_3227A0(*G<u32>(r4 + 0x24) + r1, t6);
        t9 = xr.r1;
        *G<u32>(*G<u32>(r4) + (t9 << 2)) = r6;
        t11 = *G<u32>(r4 + 0x28);
        *G<u32>(r4 + 0x28) = t11 + 1;
        t12 = *G<u32>(r4 + 0x2c);
        r2 = 0;
        r3 = 0;
        r1 = t12;
        r0 = t11;
        r14 = 0;
        if ((s32)t12 > (s32)0) {
            t13 = (u32)sub_30EB80(r4 + 4, 1);
            r1 = 0;
            r0 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t14 = (u32)sub_320240(r5);
        t15 = xr.r1;
        r0 = r4 + 0x30;
        r1 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_311d4c:
        t16 = *G<u32>(r0);
        *G<u32>(r0) = t16 - 1;
        r1 = t16 - 1;
        r3 = 0;
        if (0 != 0) goto L_311d4c;
        *G<u32>(fr + 0) = r1;
        return r0;
    }
    t17 = (u32)sub_320240(r5);
    t19 = (u32)sub_134218(r4 + 0xc);
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_311ce4;
}

// 0x311cbc: machine-generated draft
// not decompiled yet: sub_134218, sub_30EB80, sub_320240, sub_320294, sub_3227A0
GFUNC(0x311cbc, u32, sub_311CBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    r4 = r0;
    r6 = r1;
    r0 = r0 + 0x30;
L_311ccc:
    t1 = *G<u32>(r0);
    *G<u32>(r0) = t1 + 1;
    r1 = t1 + 1;
    r3 = 0;
    if (0 != 0) goto L_311ccc;
    *G<u32>(fr + 0) = r1;
L_311ce4:
    t2 = (u32)sub_320294(r4 + 0x14, 0, 0, r3);
    t4 = *G<u32>(r4 + 0x20);
    t5 = *G<u32>(r4 + 0x28);
    r5 = r4 + 0x14;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 > t5) {
        t6 = *G<u32>(r4 + 0x20);
        t8 = (u32)sub_3227A0(*G<u32>(r4 + 0x24) + r1, t6);
        t9 = xr.r1;
        *G<u32>(*G<u32>(r4) + (t9 << 2)) = r6;
        t11 = *G<u32>(r4 + 0x28);
        *G<u32>(r4 + 0x28) = t11 + 1;
        t12 = *G<u32>(r4 + 0x2c);
        r2 = 0;
        r3 = 0;
        r1 = t12;
        r0 = t11;
        r14 = 0;
        if ((s32)t12 > (s32)0) {
            t13 = (u32)sub_30EB80(r4 + 4, 1);
            r1 = 0;
            r0 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t14 = (u32)sub_320240(r5);
        t15 = xr.r1;
        r0 = r4 + 0x30;
        r1 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_311d4c:
        t16 = *G<u32>(r0);
        *G<u32>(r0) = t16 - 1;
        r1 = t16 - 1;
        r3 = 0;
        if (0 != 0) goto L_311d4c;
        *G<u32>(fr + 0) = r1;
        return r0;
    }
    t17 = (u32)sub_320240(r5);
    t19 = (u32)sub_134218(r4 + 0xc);
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_311ce4;
}

// 0x311d88: machine-generated draft
// not decompiled yet: sub_143CE0
GFUNC(0x311d88, u32, sub_311D88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{};
    float f4{}, f5{}, f6{};
    u32 t1{}, t12{}, t13{}, t16{}, t2{}, t3{}, t4{}, t5{};
    float t10{}, t11{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_311d88{}, fc_311df0_ge{};
    u32 fl_311db4a{}, fl_311db4b{};
    if (r1 != 0) { t1 = *G<u8>(r0 + 0x8b); }
    cnd_311d88 = (r1 == 0) || (((r1 != 0) ? t1 : r0) == 2);
    r4 = r0;
    r0 = ((r1 != 0) ? t1 : r0);
    if (!(cnd_311d88)) {
        t2 = *G<u8>(r4 + 0x85);
        if (t2 == 0) { t3 = *G<u8>(r4 + 0x86); }
        r0 = ((t2 == 0) ? t3 : t2);
        if (!((t2 == 0) && (((t2 == 0) ? t3 : t2) == 0))) {
            t4 = *G<u32>(r4 + 0x70);
            t5 = *G<u32>(r4 + 0x6c);
            if ((s32)t4 >= (s32)t5) { t6 = *G<float>(r4 + 0x68); }
            fl_311db4a = t4;
            fl_311db4b = t5;
            fc_311df0_ge = (s32)t4 >= (s32)t5;
            r0 = t4;
            r2 = t5;
            f0 = (((s32)t4 >= (s32)t5) ? t6 : f0);
            if ((s32)t4 < (s32)t5) {
                t7 = *G<float>(r4 + 0x68);
                t8 = *G<float>(r4 + 0x64);
                fc_311df0_ge = (s32)fl_311db4a >= (s32)fl_311db4b;
                f1 = (float)(s32)r2;
                f3 = (t7 - t8) * (float)(s32)r0;
                f0 = (((t7 - t8) * (float)(s32)r0) / (float)(s32)r2) + t8;
                f2 = ((t7 - t8) * (float)(s32)r0) / (float)(s32)r2;
                f4 = (float)(s32)r0;
            }
            if (fc_311df0_ge) { t9 = *G<float>(r4 + 0x68); }
            f1 = 0.0f;
            f2 = (fc_311df0_ge ? t9 : f2);
            f0 = u2f(ftos((f0 * (float)(s32)r1)));
            if (!fc_311df0_ge) {
                t10 = *G<float>(r4 + 0x68);
                t11 = *G<float>(r4 + 0x64);
                f3 = (float)(s32)r2;
                f5 = (t10 - t11) * (float)(s32)r0;
                f2 = (((t10 - t11) * (float)(s32)r0) / (float)(s32)r2) + t11;
                f4 = ((t10 - t11) * (float)(s32)r0) / (float)(s32)r2;
                f6 = (float)(s32)r0;
            }
            *G<float>(r4 + 0x64) = f2;
            *G<float>(r4 + 0x68) = f1;
            *G<float>(r4 + 0x6c) = f0;
            *G<u32>(r4 + 0x70) = 0;
            *G<u8>(r4 + 0x98) = 0;
            t12 = *G<u32>(r4 + 0x10);
            if (t12 != 0) { t13 = (u32)sub_143CE0(t12, ((t12 != 0) ? r4 : r1)); }
            t16 = vcall(r4, 9, *G<u32>(*G<u32>(r4) + 0x24), r2, r3);
            *G<u8>(r4 + 0x87) = 0;
            *G<u8>(r4 + 0x8b) = 0;
            *G<u8>(r4 + 0x8c) = 0;
            *G<u8>(r4 + 0x88) = 1;
            return 1;
        }
    }
    return vcallx(r4, 4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x311e9c: machine-generated draft
// not decompiled yet: sub_311F1C, sub_319714
GFUNC(0x311e9c, u32, sub_311E9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t7{}, t8{};
    t1 = (u32)sub_319714(0, r1, r2, r3);
    t3 = (u32)sub_311F1C(t1, 6);
    *G<u32>(t3 + 0xc) = *G<u32>(t1 + 0x184);
    *G<u8>(t3 + 4) = 0xa;
    t7 = vcall(r0, 8);
    *G<u32>(t3 + 0x10) = t7;
    *G<u8>(t3 + 0x15) = r1;
    t8 = *G<u32>(t1 + 0x170);
    if (t8 == 0) { *G<u32>(t1 + 0x16c) = t3; }
    if (t8 != 0) { *G<u32>(t8) = t3; }
    *G<u32>(t1 + 0x170) = t3;
    *G<u32>(t3) = 0;
    return *G<u32>(t1 + 0x174);
}

// 0x311ef8: machine-generated draft
GFUNC(0x311ef8, u32, sub_311EF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x170);
    if (t1 == 0) { *G<u32>(r0 + 0x16c) = r1; }
    if (t1 != 0) { *G<u32>(t1) = r1; }
    *G<u32>(r0 + 0x170) = r1;
    *G<u32>(r1) = 0;
    return *G<u32>(r0 + 0x174);
}

// 0x311f1c: machine-generated draft
// not decompiled yet: sub_136BFC, sub_315E84, sub_315F4C, sub_319658
GFUNC(0x311f1c, u32, sub_311F1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_136BFC(r0, r1);
    r4 = r0;
    r7 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = ((t1 == 0) ? 0 : r8);
    r0 = t1;
    r1 = 0;
    if (t1 == 0) {
    L_311f38:
        t2 = (u32)sub_315F4C(r4 + 0xb4, fr + 0, 0, r3);
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            t3 = *G<u32>(fr + 0);
            t4 = *G<u32>(t3 + 8);
            *G<u32>(r4 + 0x178) = t4;
            r0 = t3;
            r2 = t4;
            if (t3 == 0) goto L_311f38;
        L_311f64:
            t5 = *G<u32>(r0);
            r1 = t5;
            r0 = ((t5 != 0) ? t5 : r0);
            if (t5 != 0) goto L_311f64;
            t6 = *G<u32>(r0 + 0xc);
            *G<u32>(r4 + 0x188) = t6;
            *G<u8>(r4 + 0x18c) = r8;
            t7 = *G<u32>(r4 + 0x184);
            if (t7 == t6) { *G<u32>(r4 + 0x188) = r8; }
            if (t7 == t6) { *G<u32>(r4 + 0x184) = r8; }
            r0 = t6;
            r1 = t7;
            goto L_311f38;
        }
        t8 = (u32)sub_136BFC(r4, r7);
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = ((t8 == 0) ? 1 : r9);
        r6 = ((t8 == 0) ? (r4 + 0x100) : r6);
        if (t8 == 0) {
        L_311fb0:
            t9 = (u32)sub_319658(r4, 1, 0, r3);
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t9;
        L_311fc0:
            t10 = (u32)sub_315E84(r4 + 0xb4, 0, 0, r3);
            t11 = *G<u32>(t10 + 8);
            *G<u32>(r4 + 0x178) = t11;
            r0 = t10;
            r1 = 0;
            r2 = t10;
            r3 = t11;
            r14 = 0;
            if (t10 != 0) {
            L_311fd8:
                t12 = *G<u32>(r0);
                r1 = t12;
                r0 = ((t12 != 0) ? t12 : r0);
                if (t12 != 0) goto L_311fd8;
                t13 = *G<u32>(r0 + 0xc);
                *G<u32>(r4 + 0x188) = t13;
                *G<u8>(r4 + 0x18c) = r8;
                t14 = *G<u32>(r4 + 0x184);
                if (t14 == t13) { *G<u32>(r4 + 0x188) = r8; }
                if (t14 == t13) { *G<u32>(r4 + 0x184) = r8; }
                r0 = t13;
                r1 = t14;
            }
            t15 = *G<u32>(r2 + 8);
            r0 = t15;
            if (t15 != r5) goto L_311fc0;
            t16 = *G<u8>(r6 + 0x8c);
            r0 = 0;
            if (t16 != 0) goto L_311fb0;
            t17 = *G<u32>(r4 + 0x184);
            t18 = *G<u32>(r4 + 0x188);
            r1 = t17;
            r2 = t18;
            if (t18 > t17) {
                r3 = r1 + r7;
                if ((r1 + r7) <= r2) goto L_312050;
                goto L_312090;
            }
            t19 = *G<u32>(r4 + 0x180);
            r12 = t19;
            r3 = r1 + r7;
            if (t19 < (r1 + r7)) goto L_312060;
        L_312050:
            t20 = *G<u32>(r4 + 0x17c);
            *G<u32>(r4 + 0x184) = r3;
            r2 = t20;
            r0 = t20 + (r1 << 2);
            goto L_312078;
        L_312060:
            r1 = r7;
            if (r2 < r7) goto L_312090;
            *G<u32>(r4 + 0x184) = r1;
            r0 = *G<u32>(r4 + 0x17c);
        L_312078:
            if (r0 == 0) goto L_311fb0;
            t22 = *G<u32>(r4 + 0x184);
            t23 = *G<u32>(r4 + 0x188);
            if (t22 == t23) { *G<u8>(r4 + 0x18c) = r9; }
            r1 = t22;
            r2 = t23;
        L_312090:
            if (r0 == 0) goto L_311fb0;
        }
    }
    return r0;
}

// 0x31209c: machine-generated draft
GFUNC(0x31209c, u32, sub_31209C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r1 + 4);
    t2 = *G<u32>(r1 + 8);
    *G<u32>(t1 + 4) = t2;
    *G<u32>(t2) = t1;
    *G<u32>(r0 + 0x1dc) = *G<u32>(r0 + 0x1dc) - 1;
    *G<u32>(r1 + 4) = 0;
    *G<u32>(r1 + 8) = 0;
    return t1;
}

// 0x3120a8: machine-generated draft
GFUNC(0x3120a8, u32, sub_3120A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    *G<u32>(t1 + 4) = t2;
    *G<u32>(t2) = t1;
    *G<u32>(r0) = *G<u32>(r0) - 1;
    *G<u32>(r1) = 0;
    *G<u32>(r1 + 4) = 0;
    return t1;
}

// 0x3120d4: machine-generated draft
GFUNC(0x3120d4, u32, sub_3120D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_31211c{};
    t1 = *G<u32>(r0);
    r12 = t1;
    if (t1 == r1) {
        t2 = *G<u16>(r0 + 4);
        r1 = t2;
        r12 = t2 - 0xfeff;
        if ((t2 - 0xfe00) == 0xff) {
            t3 = *G<u32>(r0 + 8);
            r1 = t3;
            r12 = r2 >> 0x18;
            if ((r2 >> 0x18) == (t3 >> 0x18)) {
                r12 = (r2 << 8) >> 0x18;
                r4 = (r1 << 8) >> 0x18;
                if (((r2 << 8) >> 0x18) >= ((r1 << 8) >> 0x18)) {
                    cnd_31211c = (r2 << 0x18) > (r1 << 0x18);
                    r2 = r2 << 0x18;
                    if (!(cnd_31211c)) {
                        t4 = *G<u32>(r0 + 0xc);
                        if (t4 >= (0x14 + (r3 << 3))) { t5 = *G<u16>(r0 + 0x10); }
                        t6 = (t4 >= (0x14 + (r3 << 3))) && (((t4 >= (0x14 + (r3 << 3))) ? t5 : r0) >= r3);
                        t7 = (t4 >= (0x14 + (r3 << 3))) && (((t4 >= (0x14 + (r3 << 3))) ? t5 : r0) >= r3);
                        r1 = t4;
                        r2 = 0x14 + (r3 << 3);
                        r0 = ((t6 != 0) ? 1 : ((t4 >= (0x14 + (r3 << 3))) ? t5 : r0));
                        if (t7 != 0) goto L_31214c;
                    }
                }
            }
        }
    }
    r0 = 0;
L_31214c:
    return r0;
}

// 0x312154: machine-generated draft
GFUNC(0x312154, u32, sub_312154, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    r0 = t1;
    r1 = 0x5abaa8;
    r4 = 0;
    r2 = t2;
    if (t2 != 0x80000000) {
        if (r2 != 0x40000000) goto L_312198;
    } else {
        t3 = *G<u32>(r1);
        t4 = fcallx(t3, r0, t3, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 | t4;
        goto L_312198;
    }
    t5 = *G<u32>(r1 + 4);
    t6 = fcallx(t5, r0, t5, r2, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 | t6;
L_312198:
    return r4;
}

// 0x3121a4: machine-generated draft
// not decompiled yet: sub_1361E0, sub_30E688
GFUNC(0x3121a4, u32, sub_3121A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(24);   // 24 bytes of locals
    r2 = r1;
    r4 = 0;
    r1 = r0;
    if (r0 != 0) {
        t1 = *G<u32>(r1 + 0xc);
        t2 = ((t1 == 0) ? 0 : ((t1 != 0) ? ((r1 + 0xc) + t1) : (r1 + 0xc)));
        r12 = t1;
        r0 = t2;
        r3 = 0;
        if (t2 != 0) {
            t3 = *G<u32>(r0);
            r12 = t3;
            r0 = (((t3 & 0x80000000) == 0) ? 0 : r0);
        }
        if (r0 == 0) {
            *G<u32>(fr + 0) = 0;
            *G<u8>(fr + 4) = r3;
            t4 = (u32)sub_1361E0(fr + 8, r1, r2);
            t5 = (u32)sub_30E688(fr + 0, fr + 8);
            t6 = *G<u8>(fr + 4);
            r0 = t6;
            r1 = fr + 8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = ((t6 == 0) ? (r4 | 0x80000004) : r4);
        }
    }
    return r4;
}

// 0x312228: machine-generated draft
GFUNC(0x312228, u32, sub_312228, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t8{};
    bool cnd_312264{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0 + 4);
    t3 = *G<u32>(r0 + 8);
    t4 = ((t1 > t2) ? (((t1 > t2) ? ((t3 - t2) << 0x1b) : t1) >> 0x1f) : ((t1 > t2) ? ((t3 - t2) << 0x1b) : t1));
    r4 = r0;
    r1 = t2;
    r2 = 1 + (u32)((s32)(t3 - t2) >> 4);
    r3 = 1;
    r0 = ((t1 <= t2) ? 0 : t4) + 1;
    if ((s32)(1 + (u32)((s32)(t3 - t2) >> 4)) > (s32)(((t1 <= t2) ? 0 : t4) + 1)) {
    L_312264:
        cnd_312264 = (s32)r2 > (s32)(r0 + 2);
        r0 = r0 + 2;
        if (cnd_312264) goto L_312264;
    }
    *G<u32>(r4 + 8) = r1;
    t5 = *G<u32>(r4);
    r0 = t5;
    if (!((t5 == 0) || (r1 == 0))) {
        t8 = vcallx(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3, f0, f1);
        r2 = 0;
        r0 = t8;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x312298: machine-generated draft
// not decompiled yet: sub_3183BC
GFUNC(0x312298, u32, sub_312298, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x24);
    r0 = t1;
    r3 = r1;
    r1 = r2;
    if ((t1 & 2) != 0) {
        return sub_3183BC(r3, r1, *G<u32>(0x5b1ac8));
    }
    return r0;
}

// 0x312300: machine-generated draft
// not decompiled yet: sub_31A2C0, sub_31A2EC
GFUNC(0x312300, u32, sub_312300, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{};
    bool cnd_312300{};
    *G<u8>(0x54d078) = 0;
    cnd_312300 = r0 == 0;
    r1 = 0;
    r4 = ((r0 != 0) ? 0 : r4);
    r0 = 0x54d078;
    if (!(cnd_312300)) {
        t1 = (u32)sub_31A2EC(3);
        return sub_31A2C0(r4, 0, r2);
    }
    return r0;
}

// 0x312338: machine-generated draft
GFUNC(0x312338, u32, sub_312338, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x54d078);
    return t1;
}

// 0x312348: machine-generated draft
// not decompiled yet: sub_134920, sub_3168F8, sub_316904
GFUNC(0x312348, u32, sub_312348, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_316904();
    r0 = ((t1 == 0) ? 0x202bf8 : t1);
    r14 = 0;
    if (t1 != 0) {
        t2 = (u32)sub_3168F8();
        return sub_134920(t2);
    }
    return r0;
}

// 0x312370: machine-generated draft
// not decompiled yet: sub_31E97C
GFUNC(0x312370, u32, sub_312370, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_31E97C(0x59eb74, 0, r2, r3);
}

// 0x31237c: machine-generated draft
GFUNC(0x31237c, u32, sub_31237C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x54d038);
}

// 0x31238c: machine-generated draft
// not decompiled yet: sub_31041C
GFUNC(0x31238c, u32, sub_31238C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    u64 t6{}, t7{}, t8{}, t9{};
    const Frame fr(60, 32);   // 28 bytes of locals, 8 stack arguments
    *G<u32>(fr + 28) = a4;
    *G<u32>(fr + 32) = a5;
    *G<u32>(fr + 36) = a6;
    *G<u32>(fr + 40) = a7;
    *G<u32>(fr + 44) = a8;
    *G<u32>(fr + 48) = a9;
    *G<u32>(fr + 52) = a10;
    *G<u32>(fr + 56) = a11;
    t1 = *G<u32>(fr + 0x28);
    t2 = *G<u32>(fr + 0x1c);
    t3 = *G<u32>(fr + 0x20);
    t4 = *G<u32>(fr + 0x24);
    t5 = (u32)sub_31041C(r1, r2, r3, fr + 0x1c);
    t6 = (u64)(s64)(s32)t3 * (s64)(s32)0xea60;
    t7 = (((u64)(u32)((s32)t1 >> 0x1f) << 32) | t1) + (u64)((s64)(s32)t2 * (s32)0x36ee80);
    t8 = (((u64)(u32)(t6 >> 32) << 32) | (u32)t6) + (u64)((s64)(s32)t4 * (s32)0x3e8);
    t9 = (((u64)(((u32)(t8 >> 32) + (u32)(t7 >> 32)) + ((((u32)t8 + (u32)t7) < (u32)t8) ? 1 : 0)) << 32) | ((u32)t8 + (u32)t7)) + (u64)((s64)(s32)t5 * (s32)0x5265c00);
    *G<u32>(r0 + 4) = (u32)(t9 >> 32);
    *G<u32>(r0) = (u32)t9;
    return (u32)(t9 >> 32);
}

// 0x3123fc: machine-generated draft
// not decompiled yet: sub_3123FC, sub_312454
GFUNC(0x3123fc, u32, sub_3123FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    r6 = r0;
    r5 = r1;
    r4 = 0;
L_31240c:
    t1 = (u32)sub_312454(r6, r4);
    r1 = 0;
    r0 = t1;
    r14 = 0;
    r4 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x18);
        r0 = t2;
        if (t2 > r5) goto L_31240c;
        t3 = *G<u32>(r4 + 0x1c);
        r0 = t3;
        if (r5 >= t3) goto L_31240c;
        t4 = (u32)sub_3123FC(r4 + 0xc, r5);
        r1 = 0;
        r0 = ((t4 == 0) ? r4 : t4);
        r14 = 0;
    }
    return r0;
}

// 0x312454: machine-generated draft
GFUNC(0x312454, u32, sub_312454, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    if (r1 == 0) { t1 = *G<u32>(r0); }
    if (r1 != 0) { t2 = *G<u16>(((r1 == 0) ? t1 : r0) + 0xa); }
    if (r1 != 0) { t3 = *G<u32>(((r1 != 0) ? t2 : ((r1 == 0) ? t1 : r0)) + ((r1 != 0) ? (r1 + 4) : r1)); }
    return ((r1 != 0) ? t3 : ((r1 != 0) ? t2 : ((r1 == 0) ? t1 : r0)));
}

// 0x312498: machine-generated draft
// not decompiled yet: sub_312480
GFUNC(0x312498, u32, sub_312498, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
L_3124a0:
    t1 = *G<u32>(r0);
    *G<u32>(r0) = 0 - t1;
    r1 = 0;
    r2 = 0 - t1;
    if (0 != 0) goto L_3124a0;
    if ((s32)r2 > (s32)1) {
        t2 = *G<u32>(0x5ab698);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t3 = (u32)sub_312480(t2, r0, 0, 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t4 = xr.r1;
        r1 = t4;
        r0 = t3;
        r2 = 0;
        r4 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3124ec: machine-generated draft
// not decompiled yet: sub_31DFD0, sub_3227A0
GFUNC(0x3124ec, u32, sub_3124EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    u64 t3{}, t7{};
    t1 = *G<u8>(0x541230);
    r5 = 0x541230;
    r6 = ((r0 == 0) ? 0x17c : ((r0 != 0) ? 0x64 : r6));
    r4 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r5 + 1);
        r0 = t2;
        if (t2 != 0) {
            t3 = os_ticks();
            r0 = (u32)t3;
            r1 = (u32)(t3 >> 32);
            if (((u32)t3 & 0x10) != 0) {
                t4 = (u32)sub_3227A0(r6, (r0 & 0xf) + 1);
                t5 = xr.r1;
                r0 = t4;
                r1 = t5;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = t4;
            }
        }
        t6 = *G<u32>(r5 + 0x18);
        r0 = t6 + r4;
        r1 = ((t6 + r4) << 0x10) >> 0x10;
        if ((((t6 + r4) << 0x10) >> 0x10) != 0) {
            t7 = (u64)r1 * (u64)0xf4240;
            return sub_31DFD0((u32)t7, (r1 * 0) + ((0 * 0xf4240) + (u32)(t7 >> 32)), 0, 0);
        }
    }
    return r0;
}

// 0x31257c: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_134E20
GFUNC(0x31257c, u32, sub_31257C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{}, f2{}, f3{};
    u32 t1{};
    t1 = (u32)sub_134E20(r0);
    r0 = t1 >> 0x1f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t1 >> 0x1f) != 0) {
        return sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x312598: machine-generated draft
// not decompiled yet: sub_318A34, sub_318A60, sub_31EAA4, sub_3204C0, sub_322234
GFUNC(0x312598, u32, sub_312598, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_318A60(fr + 0, *G<u32>(0x4a4194), r2, r3);
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t2 >> 0x1f) != 0) { t4 = xr.r1; }
    t6 = (u32)sub_318A34(*G<u32>(fr + 0), (((t2 >> 0x1f) != 0) ? t4 : (t2 >> 0x1f)));
    r4 = r0;
    r7 = 0x4a4194;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t6;
    r0 = t6;
    if ((s32)t6 >= (s32)0x11) {
        t7 = *G<u32>(r7);
        t8 = (u32)sub_31EAA4(0xf);
        t9 = os_set_priority(t7, t8);
        if ((t9 >> 0x1f) != 0) { t10 = (u32)sub_3204C0(t9, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t9 >> 0x1f) != 0) { t11 = xr.r1; }
        r5 = t7;
        r0 = (((t9 >> 0x1f) != 0) ? t10 : t9);
        r1 = (((t9 >> 0x1f) != 0) ? t11 : (t9 >> 0x1f));
        r14 = 0;
    }
    t12 = *G<u32>(r4 + 0x18);
    if (t12 != 0) { t13 = *G<u32>(t12); }
    if (t12 != 0) { *G<u32>(r4 + 0x18) = ((t12 != 0) ? t13 : r0); }
    r5 = t12;
    r0 = ((t12 != 0) ? t13 : r0);
    if (t12 != 0) {
        t15 = (u32)sub_322234(r5, *G<u32>(r4 + 0xc));
        t17 = *G<u32>(r4);
        t18 = *G<u32>(r4 + 4);
        *G<u32>(r4) = t17 + 1;
        *G<u32>(r4 + 4) = (((t17 + 1) <= t18) ? t18 : (t17 + 1));
        r1 = t18;
        r0 = r6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 4;
        if ((s32)r6 >= (s32)0x11) {
            t19 = *G<u32>(r7);
            t20 = (u32)sub_31EAA4(r0);
            t21 = os_set_priority(t19, t20);
            if ((t21 >> 0x1f) != 0) { t22 = (u32)sub_3204C0(t21, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
            if ((t21 >> 0x1f) != 0) { t23 = xr.r1; }
            r4 = t19;
            r0 = (((t21 >> 0x1f) != 0) ? t22 : t21);
            r1 = (((t21 >> 0x1f) != 0) ? t23 : (t21 >> 0x1f));
            r14 = 0;
        }
        return r5;
    }
    r0 = r6;
    if ((s32)r6 >= (s32)0x11) {
        t24 = *G<u32>(r7);
        t25 = (u32)sub_31EAA4(r0);
        t26 = os_set_priority(t24, t25);
        if ((t26 >> 0x1f) != 0) { t27 = (u32)sub_3204C0(t26, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t26 >> 0x1f) != 0) { t28 = xr.r1; }
        r4 = t24;
        r0 = (((t26 >> 0x1f) != 0) ? t27 : t26);
        r1 = (((t26 >> 0x1f) != 0) ? t28 : (t26 >> 0x1f));
        r14 = 0;
    }
    return 0;
}

// 0x312694: machine-generated draft
// not decompiled yet: sub_13E410, sub_13E474, sub_30E798, sub_320C24
GFUNC(0x312694, u32, sub_312694, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_3126b0{};
    t1 = *G<u32>(r0 + 0x9b0);
    r5 = r1;
    r7 = r0;
    r4 = r2;
    r1 = t1;
    if (t1 != 0) {
    L_3126b0:
        t2 = *G<u32>(r1 + 0x140);
        if (t2 == r5) { t3 = *G<u8>(r1 + 0x148); }
        cnd_3126b0 = (t2 != r5) || (((t2 == r5) ? t3 : r12) != r4);
        r3 = t2;
        r0 = r1;
        r12 = ((t2 == r5) ? t3 : r12);
        if (!(cnd_3126b0)) {
            *G<u32>(r1 + 0x144) = *G<u32>(r1 + 0x144) + 1;
            return r0;
        }
        t5 = *G<u32>(r0 + 0x13c);
        r1 = t5;
        if (t5 != 0) goto L_3126b0;
    }
    t6 = (u32)sub_320C24(0x14c, 0, 0, r3);
    t7 = xr.r1;
    r1 = t7;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 != 0) {
        t8 = (u32)sub_13E474(r0);
        *G<u32>(t8) = 0x4cca14;
        *G<u32>(t8 + 0x13c) = 0;
        *G<u32>(t8 + 0x140) = r5;
        *G<u32>(t8 + 0x144) = 0;
        *G<u8>(t8 + 0x148) = r4;
        r0 = t8;
        r1 = 0;
        r2 = 0x4cca14;
        r3 = t8 + 0x13c;
        r14 = 0;
    }
    t10 = (u32)sub_30E798(*G<u32>(0x540c78), r5, 0, 0);
    t11 = (u32)sub_13E410(r0, t10, 0x3127b0);
    *G<u32>(r0 + 0x144) = *G<u32>(r0 + 0x144) + 1;
    r6 = r0;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (r0 != 0) {
        t13 = *G<u32>(r7 + 0x9b0);
        r1 = t13;
        if (t13 == 0) goto L_312790;
        if (r1 != r0) {
        L_312770:
            t14 = *G<u32>(r1 + 0x13c);
            r2 = t14;
            if (t14 == 0) goto L_312790;
            r1 = ((r2 != r0) ? r2 : r1);
            if (r2 != r0) goto L_312770;
        }
    }
L_312788:
    return r6;
L_312790:
    *G<u32>(r0 + 0x13c) = 0;
    if (r1 != 0) { *G<u32>(r1 + 0x13c) = r6; }
    if (r1 == 0) { *G<u32>(r7 + 0x9b0) = r6; }
    r2 = 0;
    goto L_312788;
}

// 0x3127b4: machine-generated draft
// not decompiled yet: sub_13A0D4
GFUNC(0x3127b4, u32, sub_3127B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 ix_3127b4{}, t1{}, t11{}, t16{}, t17{}, t19{}, t20{}, t21{}, t22{}, t23{}, t25{}, t27{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(0x5d4d4c);
    ix_3127b4 = r0 - 0x200;
    r2 = r0 - 0x200;
    r0 = t1;
    switch (ix_3127b4) {
        case 0: goto L_31280c;
        case 1: goto L_312814;
        case 2: goto L_31283c;
        case 3: goto L_312858;
        case 4: goto L_312860;
        case 5: goto L_312868;
        case 6: goto L_312870;
        case 7: goto L_312878;
        case 8: goto L_312884;
        case 9: goto L_312890;
        case 10: goto L_312898;
        case 11: goto L_3128a0;
        case 12: goto L_3128a8;
        case 13: goto L_312910;
        case 14: goto L_312964;
    }
L_3127cc:
    return r0;
L_31280c:
    r0 = *G<u32>(r0 + 0x2c);
    goto L_312908;
L_312814:
    t3 = *G<u32>(0x5d4d50);
    r2 = 0x5d4cb0;
    r3 = t3;
    if (t3 == r0) {
        t4 = *G<u8>(r2 + 0x11);
        r0 = ((t4 != 0) ? 1 : t4);
        if (t4 != 0) goto L_312908;
    }
    r0 = 0;
    goto L_312908;
L_31283c:
    t5 = *G<u32>(r0 + 4);
    t6 = *G<u32>(0x54cc90);
    *G<u32>(r0 + 0xc) = t6 - t5;
    *G<u32>(r1) = t6 - t5;
    return r0;
L_312858:
    r0 = *G<u32>(r0 + 0x20);
    goto L_312908;
L_312860:
    r0 = *G<u32>(r0 + 8);
    goto L_312908;
L_312868:
    r0 = *G<u32>(r0 + 0x1c);
    goto L_312908;
L_312870:
    r0 = *G<u32>(r0 + 4);
    goto L_312908;
L_312878:
    if (r0 != 0) { t11 = *G<u32>(r0); }
    r0 = ((r0 != 0) ? t11 : r0);
    goto L_312908;
L_312884:
    r0 = *G<u32>(0x54cc90);
    goto L_312908;
L_312890:
    r0 = *G<u32>(r0 + 0x10);
    goto L_312908;
L_312898:
    r0 = *G<u32>(r0 + 0x28);
    goto L_312908;
L_3128a0:
    r0 = *G<u32>(r0 + 0x18);
    goto L_312908;
L_3128a8:
    t16 = *G<u32>(r0 + 0x28);
    t17 = *G<u32>(r0 + 0x20);
    r2 = t16;
    r3 = t17;
    if ((s32)t17 <= (s32)t16) goto L_3127cc;
    t19 = *G<u8>(*G<u32>(r0 + 0x18) + (((r2 << 3) - r2) << 2));
    r0 = t19;
    r2 = (r2 << 3) - r2;
    switch (t19) {
        case 0: goto L_3128e4;
        case 1: goto L_3128ec;
        case 2: goto L_3128f4;
        case 3: goto L_3128fc;
        case 4: goto L_312904;
    }
    return r0;
L_3128e4:
    r0 = 0x310;
    goto L_312908;
L_3128ec:
    r0 = 0x311;
    goto L_312908;
L_3128f4:
    r0 = 0x312;
    goto L_312908;
L_3128fc:
    r0 = 0x313;
    goto L_312908;
L_312904:
    r0 = 0x314;
L_312908:
    *G<u32>(r1) = r0;
    return r0;
L_312910:
    t20 = *G<u32>(r0 + 0x20);
    t21 = *G<u32>(r0 + 0x28);
    r2 = t20;
    r3 = t21;
    if ((s32)t20 <= (s32)t21) goto L_3127cc;
    t22 = *G<u32>(r0 + 0x18);
    t23 = *G<u8>(t22 + (((r3 << 3) - r3) << 2));
    r2 = t22;
    r3 = (r3 << 3) - r3;
    r12 = t23;
    if (t23 != 1) goto L_3127cc;
    *G<u32>(r1) = *G<u32>(r2 + (4 + (r3 << 2)));
    t25 = *G<u32>(r0 + 0x28);
    t27 = *G<u32>(*G<u32>(r0 + 0x18) + (8 + (((t25 << 3) - t25) << 2)));
    *G<u32>(r1 + 4) = t27;
    return t27;
L_312964:
    return sub_13A0D4(0x400058, r1, 4);
}

// 0x3127cc: machine-generated draft
GFUNC(0x3127cc, u32, sub_3127CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x31298c: machine-generated draft
GFUNC(0x31298c, u32, sub_31298C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x54cc90);
    *G<u32>(0x54cc90) = r0 + t1;
    return r0 + t1;
}

// 0x3129a4: machine-generated draft
GFUNC(0x3129a4, u32, sub_3129A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u8>(r2 + 8);
    t2 = *G<u32>(0x54d1d0);
    t3 = *G<u32>(r2);
    *G<u32>(r1) = 1;
    *G<u32>(r1 + 4) = 0xf025f;
    t4 = ((t1 == 0) ? 0x80000000 : ((t1 != 0) ? 0 : r5)) | (t3 + ((0 - t2) << 3));
    *G<u32>(r1 + 8) = t4;
    *G<u32>(r1 + 0xc) = 0xf0227;
    *G<u32>(r1 + 0x10) = *G<u32>(r2 + 4);
    *G<u32>(r1 + 0x14) = 0xf0228;
    *G<u32>(r1 + 0x18) = 0;
    *G<u32>(r1 + 0x1c) = 0x10245;
    *G<u32>(r1 + 0x20) = 1;
    *G<u32>(r1 + 0x24) = 0xf022f;
    *G<u32>(r1 + 0x28) = 1;
    *G<u32>(r1 + 0x2c) = 0x10245;
    *G<u32>(r1 + 0x30) = 1;
    *G<u32>(r1 + 0x34) = 0xf0231;
    *G<u32>(r1 + 0x38) = 0;
    *G<u32>(r1 + 0x3c) = 0x8025e;
    *G<u32>(r1 + 0x40) = 0;
    *G<u32>(r1 + 0x44) = 0x8025e;
    return r1 + 0x48;
}

// 0x312a44: machine-generated draft
GFUNC(0x312a44, u32, sub_312A44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 sv_312d98_r3{}, sv_312e24_r3{}, sv_312e70_r3{}, sv_312eb4_r2{}, t1{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t34{}, t36{}, t38{}, t4{}, t40{}, t42{}, t43{}, t45{}, t46{}, t48{}, t49{}, t53{}, t6{}, t8{}, t9{};
    float t31{}, t33{}, t35{}, t37{}, t39{}, t41{};
    bool cnd_312c70{}, cnd_312cc0{}, cnd_312d34{}, cnd_312d7c{}, cnd_312dc4{}, cnd_312e08{}, cnd_312e54{}, cnd_312e98{}, cnd_312f18{};
    const Frame fr(128);   // 128 bytes of locals
    *G<u32>(r1 + 4) = 0xb02b9;
    *G<u32>(r1 + 0xc) = 0x10242;
    *G<u32>(r1 + 0x10) = 0;
    *G<u32>(fr + 4) = r1 + 0x10;
    *G<u32>(fr + 0x24) = r1;
    *G<u32>(fr + 0x28) = r1 + 8;
    *G<u32>(r1 + 0x14) = 0xf02bb;
    *G<u32>(r1 + 0x18) = 0;
    *G<u32>(r1 + 0x1c) = 0xf02bb + (u32)((s32)0x10242 >> 0x10);
    t1 = *G<u32>(0x54d1d0);
    *G<u32>(fr + 0x48) = r1 + 0x28;
    *G<u32>(fr + 0x30) = r1 + 0x2c;
    *G<u32>(r1 + 0x20) = t1;
    *G<u32>(fr + 0x4c) = r1 + 0x24;
    *G<u32>(r1 + 0x28) = 0;
    *G<u32>(fr + 0x34) = r1 + 0x2c;
    *G<u32>(fr + 0x50) = t1;
    r8 = r0;
    r3 = r1 + 0x2c;
    r2 = 0;
    r12 = t1;
    r5 = 0;
    r6 = 0;
    r7 = fr + 0x24;
    r4 = 0xf02bb + (u32)((s32)0x10242 >> 0x10);
    r0 = r1 + 0x30;
    r1 = 0;
L_312ad4:
    t2 = *G<u32>((r8 + (((r6 << 3) - r6) << 4)) + 0x160);
    r2 = t2;
    r12 = (r8 + (((r6 << 3) - r6) << 4)) + 0x160;
    if (t2 != 0) {
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0xc) = 0;
        r2 = 0;
        r3 = 0;
        r7 = 0;
        r4 = 1;
        r5 = r5 + 1;
    L_312b04:
        t3 = *G<u8>((r12 + r2) + 4);
        r9 = t3 - 2;
        switch (t3 - 2) {
            case 0: goto L_312b54;
            case 1: goto L_312b68;
            case 2: goto L_312b78;
            case 3: goto L_312b78;
            case 4: goto L_312b54;
            case 5: goto L_312b68;
            case 6: goto L_312b78;
            case 7: goto L_312b78;
            case 8: goto L_312b54;
            case 9: goto L_312b68;
            case 10: goto L_312b78;
            case 11: goto L_312b78;
            case 12: goto L_312b54;
            case 13: goto L_312b68;
        }
        goto L_312b78;
    L_312b54:
        r3 = (r3 + 1) & 0xfffffffe;
        r4 = (((s32)r4 < (s32)2) ? 2 : r4);
        goto L_312b78;
    L_312b68:
        r3 = (r3 + 3) & 0xfffffffc;
        r4 = (((s32)r4 < (s32)4) ? 4 : r4);
    L_312b78:
        *G<u32>(fr + 0x44) = r12 + (r2 << 2);
        t4 = *G<u32>((r12 + (r2 << 2)) + 0x10);
        r9 = t4;
        if (t4 != 0) {
            t6 = *G<u32>(*G<u32>(fr + 0x44) + 0x40);
            r10 = (u32)((s32)r2 >> 0x1f);
            r3 = r3 + r9;
            if ((s32)t6 >= (s32)0) {
                *G<u32>((fr + 8) + ((u32)((s32)(r2 + (r10 >> 0x1d)) >> 3) << 2)) = *G<u32>((fr + 8) + ((u32)((s32)(r2 + (r10 >> 0x1d)) >> 3) << 2)) | lslr(r1, ((r2 - ((r2 + (r10 >> 0x1d)) & 0xfffffff8)) << 2));
                t8 = *G<u8>((r12 + r2) + 4);
                t9 = *G<u32>(fr + 0x48);
                *G<u32>(t9 + ((u32)((s32)(r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1d)) >> 3) << 2)) = *G<u32>(t9 + ((u32)((s32)(r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1d)) >> 3) << 2)) | lslr(t8, ((r1 - ((r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1d)) & 0xfffffff8)) << 2));
                *G<u32>(fr + 0x2c) = r1 & 0xfffffff8;
                t14 = *G<u32>(*G<u32>(fr + 4) + (r1 & 0xfffffff8)) & ~lslr(0xf, ((r1 - ((r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1d)) & 0xfffffff8)) << 2));
                t15 = *G<u32>(fr + 0x2c);
                t16 = *G<u32>(fr + 4);
                *G<u32>(t16 + t15) = t14;
                t19 = t14 | lslr(*G<u32>(*G<u32>(fr + 0x44) + 0x40), ((r1 - ((r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1d)) & 0xfffffff8)) << 2));
                t20 = *G<u32>(fr + 0x2c);
                t21 = *G<u32>(fr + 4);
                *G<u32>(t21 + t20) = t19;
                r11 = t19;
                r9 = t20;
                r10 = t21;
                r14 = t16;
                r1 = r1 + 1;
            } else {
                t22 = *G<u32>((fr + 8) + ((u32)((s32)(r2 + (r10 >> 0x1d)) >> 3) << 2));
                t23 = t22 | lslr((0xb + (r9 >> 2)), ((r2 - ((r2 + (r10 >> 0x1d)) & 0xfffffff8)) << 2));
                *G<u32>((fr + 8) + ((u32)((s32)(r2 + (r10 >> 0x1d)) >> 3) << 2)) = t23;
                r14 = 0xb + (r9 >> 2);
                r11 = t22;
                r9 = (fr + 8) + ((u32)((s32)(r2 + (r10 >> 0x1d)) >> 3) << 2);
                r10 = t23;
            }
            cnd_312c70 = (r2 + 1) < 0xc;
            r2 = r2 + 1;
            r7 = r7 + 1;
            if (cnd_312c70) goto L_312b04;
        }
        t24 = *G<u32>(fr + 0x50);
        t25 = *G<u32>(r12);
        *G<u32>(r0) = t25 + ((0 - t24) << 3);
        *G<u32>(r0 + 4) = *G<u32>(fr + 8);
        t27 = *G<u32>(fr + 0xc);
        t28 = (((((r3 + r4) - 1) & ~(r4 - 1)) << 0x10) | (r7 << 0x1c)) | t27;
        *G<u32>(r0 + 8) = t28;
        r2 = t28;
        r12 = t25;
        r9 = (r3 + r4) - 1;
        r0 = r0 + 0xc;
        r3 = t27;
        r4 = r4 - 1;
    }
    cnd_312cc0 = (r6 + 1) < 0xc;
    r6 = r6 + 1;
    if (cnd_312cc0) goto L_312ad4;
    t29 = *G<u32>(fr + 0x4c);
    *G<u32>(t29) = (((r5 + (r5 << 1)) << 0x14) + 0x200000) | 0x800f0200;
    r3 = (((r5 + (r5 << 1)) << 0x14) + 0x200000) | 0x800f0200;
    r2 = t29;
    if ((r5 & 1) != 0) {
        *G<u32>(r0) = 0;
        r2 = 0;
        r0 = r0 + 4;
    }
    r6 = 0x803f0232;
    r12 = 0xb;
    r4 = 0;
    r7 = 1;
    r5 = 0xf;
L_312d0c:
    t30 = *G<u8>((r8 + ((r12 + (r12 << 2)) << 2)) + 0x6a0);
    r2 = (r8 + ((r12 + (r12 << 2)) << 2)) + 0x6a0;
    r3 = t30;
    if (t30 != 0) {
        *G<u32>(r0) = r1;
        *G<u32>(r0 + 4) = r6;
        t31 = *G<float>(r2 + 0xc);
        r0 = r0 + 8;
        f0 = t31;
        r3 = f2u(t31);
        r9 = f2u(t31) & 0x7fffffff;
        if ((f2u(t31) & 0x7fffffff) != 0) {
            t32 = (((s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0) ? ((((s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0) ? (r3 >> 0x1f) : r3) << 0x17) : (((s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0) ? (r3 >> 0x1f) : r3));
            cnd_312d34 = (s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0;
            r9 = ((r3 << 1) >> 0x18) - 0x40;
            r3 = t32;
            if (cnd_312d34) goto L_312d64;
        }
        r10 = r3 << 9;
        r11 = r3 >> 0x1f;
        r3 = (((r3 << 9) >> 0x10) | (r9 << 0x10)) | ((r3 >> 0x1f) << 0x17);
    L_312d64:
        t33 = *G<float>(r2 + 0x10);
        f0 = t33;
        r10 = (r3 << 8) >> 0x18;
        r9 = f2u(t33) & 0x7fffffff;
        r3 = f2u(t33);
        if ((f2u(t33) & 0x7fffffff) != 0) {
            t34 = (((s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0) ? ((((s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0) ? (r3 >> 0x1f) : r3) << 0x17) : (((s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0) ? (r3 >> 0x1f) : r3));
            cnd_312d7c = (s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0;
            r9 = ((r3 << 1) >> 0x18) - 0x40;
            r3 = t34;
            if (cnd_312d7c) goto L_312dac;
        }
        r11 = (r3 << 9) >> 0x10;
        sv_312d98_r3 = (((r3 << 9) >> 0x10) | (r9 << 0x10)) | ((r3 >> 0x1f) << 0x17);
        r9 = ((r3 << 9) >> 0x10) | (r9 << 0x10);
        r3 = sv_312d98_r3;
    L_312dac:
        *G<u32>(r0) = r10 | (r3 << 8);
        t35 = *G<float>(r2 + 0xc);
        r3 = f2u(t35);
        r0 = r0 + 4;
        f0 = t35;
        r9 = f2u(t35) & 0x7fffffff;
        if ((f2u(t35) & 0x7fffffff) != 0) {
            t36 = (((s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0) ? ((((s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0) ? (r3 >> 0x1f) : r3) << 0x17) : (((s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0) ? (r3 >> 0x1f) : r3));
            cnd_312dc4 = (s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0;
            r9 = ((r3 << 1) >> 0x18) - 0x40;
            r3 = t36;
            if (cnd_312dc4) goto L_312df4;
        }
        r10 = r3 << 9;
        r11 = r3 >> 0x1f;
        r3 = (((r3 << 9) >> 0x10) | (r9 << 0x10)) | ((r3 >> 0x1f) << 0x17);
    L_312df4:
        t37 = *G<float>(r2 + 8);
        f0 = t37;
        r9 = r3 << 0x10;
        r10 = f2u(t37) & 0x7fffffff;
        r3 = f2u(t37);
        if ((f2u(t37) & 0x7fffffff) != 0) {
            t38 = (((s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0) ? ((((s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0) ? (r3 >> 0x1f) : r3) << 0x17) : (((s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0) ? (r3 >> 0x1f) : r3));
            cnd_312e08 = (s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0;
            r10 = ((r3 << 1) >> 0x18) - 0x40;
            r3 = t38;
            if (cnd_312e08) goto L_312e38;
        }
        r11 = (r3 << 9) >> 0x10;
        sv_312e24_r3 = (((r3 << 9) >> 0x10) | (r10 << 0x10)) | ((r3 >> 0x1f) << 0x17);
        r10 = ((r3 << 9) >> 0x10) | (r10 << 0x10);
        r3 = sv_312e24_r3;
    L_312e38:
        *G<u32>(r0) = ((r3 >> 8) & 0xffff) | (r9 & 0xffff0000);
        t39 = *G<float>(r2 + 4);
        r3 = f2u(t39);
        r0 = r0 + 4;
        f0 = t39;
        r9 = f2u(t39) & 0x7fffffff;
        if ((f2u(t39) & 0x7fffffff) != 0) {
            t40 = (((s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0) ? ((((s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0) ? (r3 >> 0x1f) : r3) << 0x17) : (((s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0) ? (r3 >> 0x1f) : r3));
            cnd_312e54 = (s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0;
            r9 = ((r3 << 1) >> 0x18) - 0x40;
            r3 = t40;
            if (cnd_312e54) goto L_312e84;
        }
        r10 = (r3 << 9) >> 0x10;
        sv_312e70_r3 = (((r3 << 9) >> 0x10) | (r9 << 0x10)) | ((r3 >> 0x1f) << 0x17);
        r9 = ((r3 << 9) >> 0x10) | (r9 << 0x10);
        r3 = sv_312e70_r3;
    L_312e84:
        t41 = *G<float>(r2 + 8);
        f0 = t41;
        r9 = r3 & 0xffffff;
        r2 = f2u(t41);
        r3 = f2u(t41) & 0x7fffffff;
        if ((f2u(t41) & 0x7fffffff) != 0) {
            t42 = (((s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0) ? ((((s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0) ? (r2 >> 0x1f) : r2) << 0x17) : (((s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0) ? (r2 >> 0x1f) : r2));
            cnd_312e98 = (s32)(((r2 << 1) >> 0x18) - 0x40) < (s32)0;
            r3 = ((r2 << 1) >> 0x18) - 0x40;
            r2 = t42;
            if (cnd_312e98) goto L_312ec8;
        }
        r10 = (r2 << 9) >> 0x10;
        sv_312eb4_r2 = (((r2 << 9) >> 0x10) | (r3 << 0x10)) | ((r2 >> 0x1f) << 0x17);
        r3 = ((r2 << 9) >> 0x10) | (r3 << 0x10);
        r2 = sv_312eb4_r2;
    L_312ec8:
        *G<u32>(r0) = r9 | (r2 << 0x18);
        *G<u32>(r0 + 4) = r4;
        t43 = *G<u32>(fr + 4);
        t45 = *G<u32>(t43 + ((r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1d)) & 0xfffffff8)) & ~lslr(r5, ((r1 - ((r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1d)) & 0xfffffff8)) << 2));
        t46 = t45 | lslr(r12, ((r1 - ((r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1d)) & 0xfffffff8)) << 2));
        *G<u32>(t43 + ((r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1d)) & 0xfffffff8)) = t46;
        t48 = *G<u32>(*G<u32>(fr + 0x30));
        t49 = *G<u32>(fr + 0x30);
        *G<u32>(t49) = t48 | lslr(r7, (r1 + 0x10));
        r2 = t49;
        r0 = r0 + 8;
        r3 = t48 | lslr(r7, (r1 + 0x10));
        r9 = t45;
        r1 = r1 + 1;
    }
    cnd_312f18 = !((s32)(r12 - 1) < 0);
    r12 = r12 - 1;
    if (cnd_312f18) goto L_312d0c;
    *G<u32>(*G<u32>(fr + 0x24)) = (r1 - 1) | 0xa0000000;
    *G<u32>(*G<u32>(fr + 0x28)) = r1 - 1;
    t53 = *G<u32>(*G<u32>(fr + 0x34));
    *G<u32>(*G<u32>(fr + 0x34)) = t53 | (0xf0000000 + (r1 << 0x1c));
    return r0;
}

// 0x312f74: machine-generated draft
// not decompiled yet: sub_310518
GFUNC(0x312f74, u32, sub_312F74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_310518(r0);
    *G<u8>(t1 + 0x1c) = 5;
    *G<u32>(t1 + 0x20) = 0;
    *G<u32>(t1 + 0x24) = 0;
    *G<u32>(t1 + 0x28) = 0;
    *G<u32>(t1 + 0x2c) = 0;
    *G<u32>(t1 + 0x30) = 0;
    *G<u32>(t1 + 0x34) = 0;
    *G<u32>(t1 + 0x38) = r0;
    t2 = (u32)sub_310518(t1 + 0x3c);
    *G<u8>(t2 + 0x1c) = 0;
    *G<u32>(t2 + 0x20) = t1;
    t3 = (u32)sub_310518(t2 + 0x24);
    *G<u8>(t3 + 0x1c) = 0;
    *G<u8>(t3 + 0x1d) = 0;
    *G<u32>(t3 + 0x20) = t2 - 0x3c;
    t4 = (u32)sub_310518(t3 + 0x24);
    *G<u8>(t4 + 0x1c) = 0;
    *G<u8>(t4 + 0x1d) = 0;
    *G<u32>(t4 + 0x20) = t3 - 0x60;
    return t4 - 0x84;
}

// 0x312ff4: machine-generated draft
// not decompiled yet: sub_137128, sub_3149F8, sub_3189A8, sub_320C24
GFUNC(0x312ff4, u32, sub_312FF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t1{}, t12{}, t13{}, t15{}, t2{}, t3{}, t5{}, t6{}, t7{}, t9{};
    float t4{};
    t1 = *G<u8>(r3 + 0x11);
    r6 = r0;
    r5 = r2;
    r4 = r3;
    r7 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_320C24(0x14, 0, 0, r3);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            t4 = *G<float>(r6 + 4);
            t5 = (u32)sub_3189A8(r0, 6, r5);
            *G<u32>(t5) = 0x4cae14;
            *G<float>(t5 + 0x10) = t4;
            r2 = r5;
            f16 = t4;
            r1 = 0x4cae14;
            r3 = 0;
            r14 = 0;
            r0 = t5;
        }
        *G<u32>((r6 + (r7 << 2)) + 8) = r0;
        t6 = *G<u32>(0x540ae0);
        t7 = *G<u8>(r4 + 0xf);
        t9 = *G<u32>(*G<u32>(t6 + (r5 << 2)) + (t7 << 2));
        t12 = vcall(t9, 4, r0, 0, t9);
        t13 = *G<u16>(r4 + 0xc);
        t15 = (u32)sub_137128(*G<u32>(0x540a10), t13);
        return sub_3149F8(*G<u32>((r6 + (r7 << 2)) + 8), t15);
    }
    return r0;
}

// 0x3130b4: machine-generated draft
// not decompiled yet: sub_12F0F4, sub_31897C
GFUNC(0x3130b4, u32, sub_3130B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_3130dc{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(fr + 0x20);
    r8 = r0;
    r6 = r2;
    r7 = r3;
    r0 = t1;
    if (t1 != 0) {
        if (r0 != 1) {
            cnd_3130dc = r0 != 2;
            r0 = ((r0 != 2) ? 0xe0e046bd : r0);
            if (cnd_3130dc) goto L_313158;
            t3 = (u32)sub_31897C(fr + 0, *G<u32>(r8) & 0xfffffffe, 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t3;
            r1 = t3 & 0x80000000;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (((s32)(t3 & 0x80000000) < 0)) goto L_313124;
            t4 = *G<u32>(fr + 4);
            t5 = *G<u32>(fr + 0);
            *G<u32>(r8 + 0x10) = t4;
            *G<u32>(r8 + 0xc) = t5;
            r4 = t4;
            r5 = t5;
            goto L_313130;
        }
        t6 = *G<u32>(r8 + 4);
        t7 = *G<u32>(r8 + 8);
        r0 = t6;
        r1 = t7;
        r7 = (t7 + r3) + (((r6 + t6) < r6) ? 1 : 0);
        r6 = r6 + t6;
        goto L_313140;
    L_313124:
        *G<u32>(r8 + 0xc) = 0;
        *G<u32>(r8 + 0x10) = 0;
        r1 = 0;
    L_313130:
        r1 = r0 >> 0x1f;
        if ((r0 >> 0x1f) != 0) goto L_313158;
        r7 = (r7 + r4) + (((r6 + r5) < r6) ? 1 : 0);
        r6 = r6 + r5;
    }
L_313140:
    return sub_12F0F4(r8, 0, r6, r7, f0, f1, 0, 0, f2, f3);
L_313158:
    return r0;
}

// 0x313164: machine-generated draft
// not decompiled yet: sub_139568
GFUNC(0x313164, u32, sub_313164, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t3{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    t1 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0) = r3;
    *G<u32>(fr + 4) = t1;
    t3 = (u32)sub_139568(*G<u32>(0x5d4d4c), r0, r1, r2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t3;
}

// 0x3131a0: machine-generated draft
GFUNC(0x3131a0, u32, sub_3131A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_3131d4{};
    t1 = *G<u32>(r0 + 0x228);
    if (t1 == 0) return r0;
    r3 = t1;
    t2 = *G<u32>(r0 + 0x28);
    t3 = *G<u32>(r0 + 0x22c);
    r3 = t2;
    r0 = t3;
    if ((s32)t3 >= (s32)0) {
        t4 = *G<u32>(r3 + 0xc);
        t5 = *G<u32>(r3 + 0x10);
        r4 = t4;
        r12 = t5 - t4;
        if ((s32)r0 < (s32)(u32)((s32)(t5 - t4) >> 2)) {
            if ((s32)r2 >= (s32)0) { t6 = *G<u32>(r3 + 0x28); }
            cnd_3131d4 = (((s32)r2 >= (s32)0) ? ((s32)(((s32)r2 >= (s32)0) ? t6 : r12) <= (s32)r2) : ((s32)r2 <= (s32)0));
            r12 = (((s32)r2 >= (s32)0) ? t6 : r12);
            if (!(cnd_3131d4)) {
                t7 = *G<u32>(r3 + 0x1c);
                *G<u32>(t7 + (((r0 * r12) + r2) << 2)) = r1;
                r0 = (r0 * r12) + r2;
                r2 = t7;
            }
        }
    }
    return r0;
}

// 0x3131f8: machine-generated draft
// not decompiled yet: sub_13F8B0, sub_311340, sub_3131A0
GFUNC(0x3131f8, u32, sub_3131F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t4{}, t41{}, t42{}, t43{}, t46{}, t5{}, t7{}, t9{};
    float t37{};
    bool cnd_313328{}, cnd_3133bc{}, cnd_3133fc{};
    t1 = *G<u32>(r0 + 0x4c);
    t2 = ((r1 == 0) ? (((r1 != 0) ? (t1 | 2) : t1) & 0xfffffffd) : ((r1 != 0) ? (t1 | 2) : t1));
    *G<u32>(r0 + 0x4c) = t2;
    t3 = *G<u32>(r0 + 0x68);
    r4 = r0;
    r5 = r1;
    r6 = t3;
    r0 = t2;
    if (t3 != 0) {
        r6 = ((r5 != 0) ? 0 : r6);
        if (r5 == 0) {
            t4 = *G<u32>(r4 + 0xb8);
            r0 = t4;
            r6 = ((t4 != 0) ? t4 : r6);
        }
        t5 = *G<u8>(r4 + 0x98);
        t7 = (u32)sub_13F8B0(*G<u32>(r4 + 0x60), ((t5 == 0) ? 0 : ((t5 != 0) ? 1 : r1)), 0, 0, f0, f1, 0, 0, f2, f3);
        t9 = (u32)sub_3131A0(*G<u32>(r4 + 0x60), r6, 0);
        r0 = t9;
        r1 = r6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t10 = *G<u32>(r4 + 0x70);
    r2 = t10;
    if (t10 != 0) {
        t11 = *G<u32>(r4 + 0x60);
        t12 = *G<u32>(t11 + 0x148);
        r0 = t11;
        r2 = ((r5 != 0) ? 0 : r2);
        r1 = 0;
        r3 = t12;
        if (t12 != 0) {
            t13 = *G<u32>(r0 + 0x28);
            t14 = *G<u32>(r0 + 0x14c);
            r3 = t13;
            r0 = t14;
            if ((s32)t14 >= (s32)0) {
                t15 = *G<u32>(r3 + 0xc);
                t16 = *G<u32>(r3 + 0x10);
                r6 = t15;
                r12 = t16 - t15;
                if ((s32)r0 < (s32)(u32)((s32)(t16 - t15) >> 2)) {
                    t17 = *G<u32>(r3 + 0x28);
                    r12 = t17;
                    if ((s32)t17 > (s32)0) {
                        t18 = *G<u32>(r3 + 0x1c);
                        *G<u32>(t18 + (((r0 * r12) + r1) << 2)) = r2;
                        r0 = (r0 * r12) + r1;
                        r1 = t18;
                    }
                }
            }
        }
    }
    t19 = *G<u32>(r4 + 0x78);
    r3 = t19;
    if (t19 != 0) {
        t20 = *G<u32>(r4 + 0x60);
        t21 = *G<u32>(t20 + 0x150);
        r1 = t20;
        r3 = ((r5 != 0) ? 0 : r3);
        r2 = 0;
        r0 = t21;
        if (t21 != 0) {
            t22 = *G<u32>(r1 + 0x28);
            t23 = *G<u32>(r1 + 0x154);
            r0 = t22;
            r1 = t23;
            if ((s32)t23 >= (s32)0) {
                t24 = *G<u32>(r0 + 0xc);
                t25 = *G<u32>(r0 + 0x10);
                r6 = t24;
                r12 = t25 - t24;
                if ((s32)r1 < (s32)(u32)((s32)(t25 - t24) >> 2)) {
                    t26 = *G<u32>(r0 + 0x28);
                    r12 = t26;
                    if ((s32)t26 > (s32)0) {
                        t27 = *G<u32>(r0 + 0x1c);
                        *G<u32>(t27 + (((r1 * r12) + r2) << 2)) = r3;
                        r1 = (r1 * r12) + r2;
                        r0 = t27;
                    }
                }
            }
        }
    }
    t28 = *G<u32>(r4 + 0x80);
    if (t28 != 0) { t29 = *G<u32>(r4 + 0x84); }
    cnd_313328 = (t28 == 0) || (((t28 != 0) ? t29 : r6) == 0);
    r7 = t28;
    r6 = ((t28 != 0) ? t29 : r6);
    if (!(cnd_313328)) {
        t30 = (u32)sub_311340(r7, ((r5 != 0) ? 0 : r6), r2, r3, f0, f1, 0, 0, f2, f3);
        r6 = ((r5 != 0) ? 0 : r6);
        r1 = 0;
        r0 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t30 != 0) {
            t31 = *G<u32>(r7 + 0x28);
            t32 = *G<u32>(t31 + 0x10);
            t33 = *G<u32>(t31 + 0xc);
            r0 = t31;
            r1 = 0;
            r2 = 0;
            r3 = t32 - t33;
            r12 = t33;
            if ((s32)0 < (s32)(u32)((s32)(t32 - t33) >> 2)) {
                t34 = *G<u32>(r0 + 0x28);
                r3 = t34;
                if ((s32)t34 > (s32)0) {
                    t35 = *G<u32>(r0 + 0x1c);
                    *G<u32>(t35 + (((r1 * r3) + r2) << 2)) = r6;
                    r1 = (r1 * r3) + r2;
                    r0 = t35;
                }
            }
        }
    }
    t36 = *G<u32>(r4 + 0x9c);
    if (r5 == 0) { t37 = *G<float>(r4 + 0x90); }
    r0 = t36;
    f0 = ((r5 == 0) ? t37 : ((r5 != 0) ? 0.0f : f0));
    if (t36 != 0) {
        t38 = *G<u8>(r4 + 0x99);
        r0 = 0;
        if (t38 > 0) {
        L_3133bc:
            *G<float>(*G<u32>(*G<u32>(r4 + 0x9c) + ((r0 + (r0 << 1)) << 2)) + 0x16c) = f0;
            t41 = *G<u8>(r4 + 0x99);
            cnd_3133bc = t41 > ((r0 + 1) & 0xff);
            r1 = t41;
            r2 = r0 + (r0 << 1);
            r0 = (r0 + 1) & 0xff;
            if (cnd_3133bc) goto L_3133bc;
        }
    }
    t42 = *G<u32>(r4 + 0xa0);
    r0 = t42;
    if (t42 != 0) {
        t43 = *G<u8>(r4 + 0x9a);
        r0 = 0;
        if (t43 > 0) {
        L_3133fc:
            *G<float>(*G<u32>(*G<u32>(r4 + 0xa0) + (r0 << 2)) + 0x25c) = f0;
            t46 = *G<u8>(r4 + 0x9a);
            cnd_3133fc = t46 > ((r0 + 1) & 0xff);
            r1 = t46;
            r0 = (r0 + 1) & 0xff;
            if (cnd_3133fc) goto L_3133fc;
        }
    }
    return r0;
}

// 0x313424: machine-generated draft
GFUNC(0x313424, u32, sub_313424, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r2);
    r2 = t1;
    if (t1 != 0) {
    L_313430:
        t2 = *G<u32>(r2);
        t3 = *G<u32>(t2 + 0x54);
        t4 = *G<u32>(t3 + 8);
        t5 = ((t4 == 0) ? 0 : ((t4 != 0) ? ((t3 + 8) + t4) : (t3 + 8)));
        r0 = t2;
        r3 = t5;
        r12 = t4;
        if (r1 == 0) goto L_313470;
        t6 = *G<u32>(r1);
        t7 = *G<u32>(r3);
        r12 = t6;
        r3 = t7;
        if (t6 == t7) goto L_313470;
        t8 = *G<u32>(r2 + 4);
        r2 = t8;
        if (t8 != 0) goto L_313430;
    }
    r0 = 0;
L_313470:
    return r0;
}

// 0x313474: machine-generated draft
// not decompiled yet: sub_135448
GFUNC(0x313474, u32, sub_313474, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{}, f4{};
    u32 t1{}, t10{}, t11{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t29{}, t3{}, t30{}, t31{}, t39{}, t4{}, t40{}, t41{}, t42{}, t45{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t57{}, t59{}, t60{}, t61{}, t62{}, t65{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t8{}, t80{}, t83{}, t84{}, t85{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t98{}, t99{};
    float t12{}, t13{}, t14{}, t32{}, t33{}, t34{}, t37{};
    bool cnd_3134dc{}, cnd_3135a8{}, cnd_3137e4{}, cnd_313870{};
    const Frame fr(116, 4);   // 112 bytes of locals, 1 stack arguments
    *G<u32>(fr + 112) = a4;
    t1 = *G<u32>(r1);
    t2 = *G<u32>(fr + 0x70);
    *G<u32>(r0 + 0x54) = t1;
    *G<float>(r0 + 0x40) = 1.0f;
    *G<float>(r0 + 0x44) = 0.0f;
    t3 = *G<u32>(t1 + 0x14);
    *G<u32>(r0 + 0x48) = t3;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    t4 = *G<u8>(t1 + 0x10);
    r4 = r0;
    r8 = r1;
    r7 = r3;
    r10 = t2;
    f1 = 1.0f;
    f0 = 0.0f;
    r9 = r2;
    r5 = 0;
    r0 = t4;
    r1 = ((t4 == 0) ? 0x136d00 : t3);
    if (t4 != 0) {
        r1 = ((r0 == 1) ? 0x136c94 : r1);
        if (r0 != 1) goto L_3134dc;
    }
    *G<u32>(r4 + 0x4c) = r1;
L_3134dc:
    *G<u8>(r4 + 0x58) = 1;
    t5 = *G<u32>(r4 + 4);
    t8 = vcallx(t5, 2, r9 << 2, 4, *G<u32>(*G<u32>(t5) + 8), f0, f1);
    cnd_3134dc = ((s32)(((t8 == 0) ? (r5 | 0x80000000) : r5) & 0x80000000) < 0);
    r0 = ((t8 == 0) ? (r5 | 0x80000000) : r5) & 0x80000000;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = r7 << 2;
    r5 = ((t8 == 0) ? (r5 | 0x80000000) : r5);
    if (!(cnd_3134dc)) {
        t9 = *G<u32>(r4 + 4);
        *G<u32>(fr + 0x1c) = r1;
        *G<u32>(fr + 0x20) = r1;
        t10 = *G<u32>(fr + 0x24);
        *G<u32>(fr + 0x18) = t9;
        *G<u32>(fr + 0x24) = ((t10 & 0xc0000000) | r9) & 0x3fffffff;
        r3 = t9;
        r1 = ((t10 & 0xc0000000) | r9) & 0x3fffffff;
        r0 = r4 + 0x10;
        r2 = fr + 0x18;
        if ((r4 + 0x10) != (fr + 0x18)) {
            t11 = *G<u32>(r0 + 4);
            t12 = *G<float>(fr + 0x1c);
            t13 = *G<float>(fr + 0x20);
            t14 = *G<float>(fr + 0x24);
            *G<u32>(fr + 0x1c) = t11;
            *G<u32>(fr + 0x20) = *G<u32>(r0 + 8);
            *G<u32>(fr + 0x24) = *G<u32>(r0 + 0xc);
            t17 = *G<u32>(r0);
            *G<u32>(fr + 0x18) = t17;
            *G<float>(r0) = u2f(r3);
            *G<float>(r0 + 4) = t12;
            *G<float>(r0 + 8) = t13;
            *G<float>(r0 + 0xc) = t14;
            r1 = t17;
            f1 = t12;
            f2 = t13;
            f3 = t14;
            f0 = u2f(r3);
        }
        *G<u32>(fr + 0x20) = *G<u32>(fr + 0x1c);
        t19 = *G<u32>(fr + 0x18);
        if (t19 != 0) { t20 = *G<u32>(fr + 0x1c); }
        r0 = ((t19 != 0) ? t20 : t19);
        if (!((t19 == 0) || (((t19 != 0) ? t20 : t19) == 0))) {
            t21 = *G<u32>(fr + 0x18);
            t22 = *G<u32>(fr + 0x1c);
            t25 = vcall(t21, 3, t22, *G<u32>(*G<u32>(t21) + 0xc), r3);
            r0 = t25;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t29 = vcall(*G<u32>(r4 + 4), 2, r11, 4);
        cnd_3135a8 = ((s32)(((t29 == 0) ? (r5 | 0x80000000) : r5) & 0x80000000) < 0);
        r0 = ((t29 == 0) ? (r5 | 0x80000000) : r5) & 0x80000000;
        r2 = 0;
        r1 = t29;
        r3 = 0;
        r14 = 0;
        r5 = ((t29 == 0) ? (r5 | 0x80000000) : r5);
        if (!(cnd_3135a8)) {
            t30 = *G<u32>(r4 + 4);
            *G<u32>(fr + 0x3c) = r1;
            *G<u32>(fr + 0x40) = r1;
            t31 = *G<u32>(fr + 0x44);
            *G<u32>(fr + 0x38) = t30;
            *G<u32>(fr + 0x44) = ((t31 & 0xc0000000) | r7) & 0x3fffffff;
            r12 = t30;
            r1 = ((t31 & 0xc0000000) | r7) & 0x3fffffff;
            r0 = r4 + 0x20;
            r2 = fr + 0x38;
            if ((r4 + 0x20) != (fr + 0x38)) {
                t32 = *G<float>(r0 + 4);
                t33 = *G<float>(fr + 0x3c);
                t34 = *G<float>(fr + 0x40);
                *G<float>(fr + 0x3c) = t32;
                *G<float>(fr + 0x40) = *G<float>(r0 + 8);
                *G<float>(fr + 0x44) = *G<float>(r0 + 0xc);
                t37 = *G<float>(r0);
                *G<float>(fr + 0x38) = t37;
                *G<float>(r0 + 0xc) = u2f(r1);
                *G<float>(r0) = u2f(r12);
                *G<float>(r0 + 4) = t33;
                *G<float>(r0 + 8) = t34;
                r2 = fr + 0x3c;
                f4 = t37;
                f1 = u2f(r1);
                f2 = t33;
                f3 = t34;
                f0 = u2f(r12);
                r0 = r0 + 4;
            }
            *G<u32>(fr + 0x40) = *G<u32>(fr + 0x3c);
            t39 = *G<u32>(fr + 0x38);
            if (t39 != 0) { t40 = *G<u32>(fr + 0x3c); }
            r0 = ((t39 != 0) ? t40 : t39);
            if (!((t39 == 0) || (((t39 != 0) ? t40 : t39) == 0))) {
                t41 = *G<u32>(fr + 0x38);
                t42 = *G<u32>(fr + 0x3c);
                t45 = vcall(t41, 3, t42, *G<u32>(*G<u32>(t41) + 0xc), r3);
                r0 = t45;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    r0 = r5 & 0x80000000;
    r6 = r5;
    if (((s32)(r5 & 0x80000000) < 0)) goto L_31382c;
    t49 = vcall(*G<u32>(r4 + 4), 2, r11, 4);
    r0 = t49;
    r2 = 0;
    r1 = t49;
    r3 = 0;
    r14 = 0;
    if (t49 == 0) goto L_313764;
L_31369c:
    t50 = *G<u32>(r4 + 4);
    *G<u32>(fr + 0xc) = r1;
    *G<u32>(fr + 0x10) = r1;
    t51 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 8) = t50;
    *G<u32>(fr + 0x14) = ((t51 & 0xc0000000) | r7) & 0x3fffffff;
    r3 = t50;
    r1 = ((t51 & 0xc0000000) | r7) & 0x3fffffff;
    r0 = r4 + 0x64;
    r2 = fr + 8;
    if ((r4 + 0x64) != (fr + 8)) {
        t52 = *G<u32>(r0 + 4);
        t53 = *G<u32>(fr + 0xc);
        t54 = *G<u32>(fr + 0x10);
        *G<u32>(fr + 0xc) = t52;
        *G<u32>(fr + 0x10) = *G<u32>(r0 + 8);
        *G<u32>(fr + 0x14) = *G<u32>(r0 + 0xc);
        t57 = *G<u32>(r0);
        *G<u32>(fr + 8) = t57;
        *G<u32>(r0) = r3;
        *G<u32>(r0 + 0xc) = r1;
        *G<u32>(r0 + 4) = t53;
        *G<u32>(r0 + 8) = t54;
        r7 = fr + 0xc;
        r5 = t57;
        r2 = t53;
        r12 = t54;
        r0 = r0 + 4;
    }
    *G<u32>(fr + 0x10) = *G<u32>(fr + 0xc);
    t59 = *G<u32>(fr + 8);
    if (t59 != 0) { t60 = *G<u32>(fr + 0xc); }
    r0 = ((t59 != 0) ? t60 : t59);
    if (!((t59 == 0) || (((t59 != 0) ? t60 : t59) == 0))) {
        t61 = *G<u32>(fr + 8);
        t62 = *G<u32>(fr + 0xc);
        t65 = vcall(t61, 3, t62, *G<u32>(*G<u32>(t61) + 0xc), r3);
        r0 = t65;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t67 = *G<u32>(*G<u32>(r8) + 0x18);
    t68 = *G<u32>(r4 + 0x68);
    t69 = *G<u32>(r4 + 0x6c);
    r0 = t68;
    r5 = t67;
    r1 = t69 - t68;
    if ((s32)t67 >= (s32)(u32)((s32)(t69 - t68) >> 2)) goto L_31378c;
    *G<u32>(r4 + 0x6c) = r0 + ((((s32)r5 < (s32)0) ? 0 : r5) << 2);
    r0 = r0 + ((((s32)r5 < (s32)0) ? 0 : r5) << 2);
    r5 = (((s32)r5 < (s32)0) ? 0 : r5);
    goto L_3137cc;
L_313764:
    r0 = r5 | 0x80000000;
    r2 = (r5 | 0x80000000) & 0x80000000;
    r6 = r5 | 0x80000000;
    if (!((s32)((r5 | 0x80000000) & 0x80000000) < 0)) goto L_31369c;
L_313774:
    return r0;
L_31378c:
    t70 = *G<u32>(r4 + 0x70);
    r0 = t70 & 0x3fffffff;
    if ((s32)(t70 & 0x3fffffff) < (s32)r5) {
        t71 = *G<u32>(r4 + 0x64);
        r0 = t71;
        if (t71 != 0) {
            t72 = *G<u32>(r4 + 0x70);
            r0 = t72 & 0xc0000000;
            if ((t72 & 0xc0000000) == 0x40000000) goto L_313838;
        }
        t73 = *G<u32>(r4 + 0x70);
        r0 = t73;
        r5 = t73 & 0x3fffffff;
    }
L_3137c0:
    t74 = *G<u32>(r4 + 0x68);
    *G<u32>(r4 + 0x6c) = t74 + (r5 << 2);
    r0 = t74 + (r5 << 2);
L_3137cc:
    if (r10 != 0) {
        t76 = *G<u32>(*G<u32>(r8) + 0x18);
        r0 = t76;
        if (t76 != 0) {
            t77 = *G<u32>(r4);
            t78 = *G<u32>(r4 + 4);
            t80 = vcall(r4, 11, *G<u32>(t77 + 0x2c), r2, r3);
            t83 = vcall(t78, 2, t80, 4);
            *G<u32>(r4 + 0x5c) = t83;
            cnd_3137e4 = ((s32)(((t83 == 0) ? (r6 | 0x80000000) : r6) & 0x80000000) < 0);
            r0 = ((t83 == 0) ? (r6 | 0x80000000) : r6);
            r5 = t78;
            r1 = ((t83 == 0) ? (r6 | 0x80000000) : r6) & 0x80000000;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = ((t83 == 0) ? (r6 | 0x80000000) : r6);
            if (cnd_3137e4) goto L_313774;
            t84 = (u32)sub_135448(r4);
            r0 = t84;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_31382c:
    return r6;
L_313838:
    t85 = *G<u32>(r4 + 0x64);
    t88 = vcall(t85, 2, r5 << 2, 0x20, t85);
    t89 = *G<u32>(r4 + 0x68);
    t90 = *G<u32>(r4 + 0x6c);
    r3 = 0;
    r1 = t88;
    r2 = t90;
    r0 = t89;
    r14 = 0;
    r7 = t88;
    r9 = 0;
    if (t89 != t90) {
    L_313870:
        if (r1 != 0) { t91 = *G<u32>(r0); }
        if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t91 : r3); }
        cnd_313870 = (r0 + 4) != r2;
        r3 = ((r1 != 0) ? t91 : r3);
        r0 = r0 + 4;
        r1 = r1 + 4;
        if (cnd_313870) goto L_313870;
        t92 = *G<u32>(r4 + 0x6c);
        t93 = *G<u32>(r4 + 0x68);
        r0 = t92 - t93;
        r1 = t93;
        r9 = (u32)((s32)(t92 - t93) >> 2);
    }
    t94 = *G<u32>(r4 + 0x68);
    r1 = t94;
    if (t94 != 0) {
        t95 = *G<u32>(r4 + 0x64);
        t98 = vcall(t95, 3, r1, *G<u32>(*G<u32>(t95) + 0xc), r3);
        r0 = t98;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x6c) = r7 + (r9 << 2);
    *G<u32>(r4 + 0x68) = r7;
    t99 = *G<u32>(r4 + 0x70);
    *G<u32>(r4 + 0x70) = (t99 & 0xc0000000) | r5;
    r0 = (t99 & 0xc0000000) | r5;
    r1 = t99 & 0xc0000000;
    goto L_3137c0;
}

// 0x3138d8: machine-generated draft
GFUNC(0x3138d8, u32, sub_3138D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0 + 4) = r1;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0) = 0x4d02dc;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    t1 = *G<u32>(r0 + 0x1c);
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x1c) = (t1 & 0xc0000000) & 0x3fffffff;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = (*G<u32>(r0 + 0x2c) & 0xc0000000) & 0x3fffffff;
    *G<u32>(r0 + 0x34) = 0x4d11bc;
    *G<u32>(r0 + 0x30) = 0x4d1188;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<float>(r0 + 0x40) = 1.0f;
    *G<float>(r0 + 0x44) = 0.0f;
    *G<float>(r0 + 0x48) = 1.0f;
    *G<u32>(r0 + 0x50) = 0;
    *G<u32>(r0 + 0x4c) = 0x136d00;
    *G<u32>(r0 + 0x54) = 0;
    *G<u8>(r0 + 0x58) = 1;
    *G<u8>(r0 + 0x59) = 0;
    *G<u8>(r0 + 0x5a) = 0;
    *G<u32>(r0 + 0x5c) = 0;
    *G<u32>(r0) = 0x4cffd8;
    *G<u32>(r0 + 0x60) = 0;
    *G<u32>(r0 + 0x64) = 0;
    *G<u32>(r0 + 0x68) = 0;
    *G<u32>(r0 + 0x6c) = 0;
    *G<u32>(r0 + 0x70) = (*G<u32>(r0 + 0x70) & 0xc0000000) & 0x3fffffff;
    return r0;
}

// 0x3139c8: machine-generated draft
// not decompiled yet: sub_30ECD0
GFUNC(0x3139c8, float, sub_3139C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t6{}, t7{};
    float t1{}, t2{}, t3{}, t4{}, t5{}, t8{}, t9{};
    u32 fl_313a74a{}, fl_313a74b{};
    const Frame fr(8);   // 8 bytes of locals
    r2 = 0x7e921fb6;
    r1 = f2u(f0);
    r0 = fr + 0;
    if (0x7e921fb6 > (f2u(f0) << 1)) {
        *G<u32>(fr + 0) = ((0x73000000 <= (r1 << 1)) ? 0 : ((0x73000000 > (r1 << 1)) ? 0xffffffff : 0x73000000));
        r0 = ((0x73000000 <= (r1 << 1)) ? 0 : ((0x73000000 > (r1 << 1)) ? 0xffffffff : 0x73000000));
    } else {
        r3 = 0x46490e49;
        r2 = r1 & 0x7fffffff;
        if (0x46490e49 > (r1 & 0x7fffffff)) {
            t1 = (((r1 & 0x80000000) != 0) ? ((((r1 & 0x80000000) != 0) ? ((f0 * 0.6366197466850281f) - 8388608.0f) : (f0 * 0.6366197466850281f)) + 8388608.0f) : 8388608.0f);
            t2 = (((r1 & 0x80000000) == 0) ? ((((r1 & 0x80000000) != 0) ? ((f0 * 0.6366197466850281f) - 8388608.0f) : (f0 * 0.6366197466850281f)) + t1) : (((r1 & 0x80000000) != 0) ? ((f0 * 0.6366197466850281f) - 8388608.0f) : (f0 * 0.6366197466850281f)));
            *G<u32>(fr + 0) = ftos((((r1 & 0x80000000) == 0) ? (t2 - t1) : t1)) & 3;
            t3 = (f0 - (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1) * 1.5703125f) - (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1) * 0.0004837512969970703f;
            t4 = (t3 - (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1) * 7.549533620476723e-08f) - (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1) * 2.5633440682570896e-12f;
            f1 = (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1);
            f4 = 0.0004837512969970703f;
            f3 = 2.5633440682570896e-12f;
            f2 = 7.549533620476723e-08f;
            r0 = ftos((((r1 & 0x80000000) == 0) ? (t2 - t1) : t1)) & 3;
            f0 = t4;
        } else {
            t5 = subf_30ED1C(r0, r1, 0, 0, f0);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t5;
        }
    }
    t6 = *G<u32>(fr + 0);
    r0 = t6;
    f1 = f0;
    f0 = 1.0f;
    if ((s32)t6 < (s32)0) {
        fl_313a74a = f2u(f1) << 1;
        fl_313a74b = 0xff000000;
        if ((f2u(f1) << 1) < 0xff000000) return (((f2u(f1) << 1) > 0xff000000) ? (f1 + f1) : f0);
        r0 = f2u(f1) << 1;
        f0 = (((f2u(f1) << 1) > 0xff000000) ? (f1 + f1) : f0);
        if (fl_313a74a != fl_313a74b) return f0;
        t7 = (u32)sub_30ECD0(1, r1, r2, r3);
        return 0.0f / u2f(0);
    }
    if ((r0 & 1) != 0) {
        t8 = (-0.16666650772094727f + (f1 * f1) * (0.00833197869360447f - (f1 * f1) * 0.000194956359337084f)) * (f1 * f1);
        if ((r0 & 2) != 0) return f1 + f1 * t8;
        f2 = t8;
        f3 = -0.16666650772094727f + (f1 * f1) * (0.00833197869360447f - (f1 * f1) * 0.000194956359337084f);
        f0 = f1 + f1 * t8;
    } else {
        t9 = f0 + (f1 * f1) * (-0.49999895691871643f + (f1 * f1) * (0.04165629297494888f + (f1 * f1) * -0.0013597822980955243f));
        if ((r0 & 2) == 0) return t9;
        f3 = -0.49999895691871643f + (f1 * f1) * (0.04165629297494888f + (f1 * f1) * -0.0013597822980955243f);
        f2 = 0.04165629297494888f + (f1 * f1) * -0.0013597822980955243f;
        f0 = t9;
        f1 = f1 * f1;
    }
    return -f0;
}

// 0x313b44: machine-generated draft
// not decompiled yet: sub_30ECD0, sub_30ECF0
GFUNC(0x313b44, float, sub_313B44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{};
    u32 t10{}, t6{}, t7{};
    float t1{}, t2{}, t3{}, t4{}, t5{}, t9{};
    bool fc_313c28_ne{};
    const Frame fr(16);   // 16 bytes of locals
    r1 = f2u(f0);
    r2 = 0x7e921fb6;
    r0 = fr + 0;
    if (0x7e921fb6 > (f2u(f0) << 1)) {
        *G<u32>(fr + 0) = ((0x73000000 <= (r1 << 1)) ? 0 : ((0x73000000 > (r1 << 1)) ? 0xffffffff : 0x73000000));
        r0 = ((0x73000000 <= (r1 << 1)) ? 0 : ((0x73000000 > (r1 << 1)) ? 0xffffffff : 0x73000000));
    } else {
        r3 = 0x46490e49;
        r2 = r1 & 0x7fffffff;
        if (0x46490e49 > (r1 & 0x7fffffff)) {
            t1 = (((r1 & 0x80000000) != 0) ? ((((r1 & 0x80000000) != 0) ? ((f0 * 0.6366197466850281f) - 8388608.0f) : (f0 * 0.6366197466850281f)) + 8388608.0f) : 8388608.0f);
            t2 = (((r1 & 0x80000000) == 0) ? ((((r1 & 0x80000000) != 0) ? ((f0 * 0.6366197466850281f) - 8388608.0f) : (f0 * 0.6366197466850281f)) + t1) : (((r1 & 0x80000000) != 0) ? ((f0 * 0.6366197466850281f) - 8388608.0f) : (f0 * 0.6366197466850281f)));
            *G<u32>(fr + 0) = ftos((((r1 & 0x80000000) == 0) ? (t2 - t1) : t1)) & 3;
            t3 = (f0 - (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1) * 1.5703125f) - (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1) * 0.0004837512969970703f;
            t4 = (t3 - (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1) * 7.549533620476723e-08f) - (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1) * 2.5633440682570896e-12f;
            f1 = (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1);
            f4 = 0.0004837512969970703f;
            f3 = 2.5633440682570896e-12f;
            f2 = 7.549533620476723e-08f;
            r0 = ftos((((r1 & 0x80000000) == 0) ? (t2 - t1) : t1)) & 3;
            f0 = t4;
        } else {
            t5 = subf_30ED1C(r0, r1, 0, 0, f0);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t5;
        }
    }
    t6 = *G<u32>(fr + 0);
    r0 = t6;
    f16 = f0;
    if ((s32)t6 < (s32)0) {
        fc_313c28_ne = (f2u(f16) << 1) != 0xff000000;
        r0 = f2u(f16) << 1;
        f0 = (((f2u(f16) << 1) > 0xff000000) ? (f16 + f16) : f0);
        if ((f2u(f16) << 1) < 0xff000000) {
            t7 = (u32)sub_30ECF0(f2u(f16));
            if (t7 == 4) { t9 = subf_30ECE0(); }
            return f16;
        }
        if (fc_313c28_ne) return f0;
        t10 = (u32)sub_30ECD0(1, r1, r2, r3);
        return 0.0f / u2f(0);
    }
    f1 = f16 * f16;
    if ((r0 & 1) == 0) goto L_313c98;
    if ((r0 & 2) == 0) return 1.0f + f1 * (-0.49999895691871643f + f1 * (0.04165629297494888f + f1 * -0.0013597822980955243f));
    f0 = 1.0f + f1 * (-0.49999895691871643f + f1 * (0.04165629297494888f + f1 * -0.0013597822980955243f));
    f2 = 0.04165629297494888f + f1 * -0.0013597822980955243f;
    f3 = -0.49999895691871643f + f1 * (0.04165629297494888f + f1 * -0.0013597822980955243f);
L_313c88:
    return -f0;
L_313c98:
    f2 = -0.16666650772094727f + f1 * (0.00833197869360447f - f1 * 0.000194956359337084f);
    f0 = f16 + f16 * ((-0.16666650772094727f + f1 * (0.00833197869360447f - f1 * 0.000194956359337084f)) * f1);
    f1 = (-0.16666650772094727f + f1 * (0.00833197869360447f - f1 * 0.000194956359337084f)) * f1;
    if ((r0 & 2) != 0) goto L_313c88;
    return f0;
}

// 0x313d0c: machine-generated draft
// not decompiled yet: sub_321408
GFUNC(0x313d0c, u32, sub_313D0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{};
    u32 t1{}, t2{};
    float t3{};
    t1 = *G<u32>(0x5b1e6c);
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
    return 0x60ae8c;
}

// 0x313d8c: machine-generated draft
// not decompiled yet: sub_31CA70
GFUNC(0x313d8c, u32, sub_313D8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 t1{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_31CA70(fr + 0, fr + 4, 0, 0, (f0 * 0.02454369328916073f) * 40.7436637878418f, 0.0f, 0, 0, f2);
    t2 = *G<float>(r1);
    t3 = *G<float>(r1 + 4);
    t4 = *G<float>(r1 + 8);
    t5 = *G<float>(fr + 4);
    t6 = *G<float>(fr + 0);
    t7 = (1.0f - t5) * (t3 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4))));
    t8 = (t2 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4)))) * (t2 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4))));
    t9 = (1.0f - t5) * (t2 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4))));
    t10 = (t3 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4)))) * (t3 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4))));
    t11 = (t4 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4)))) * (t4 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4))));
    t12 = (t7 * (t4 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4))))) + t6 * (t2 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4))));
    t13 = (t7 * (t4 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4))))) - t6 * (t2 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4))));
    t14 = (t9 * (t3 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4))))) + t6 * (t4 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4))));
    t15 = (t9 * (t3 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4))))) - t6 * (t4 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4))));
    t16 = (t9 * (t4 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4))))) - t6 * (t3 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4))));
    t17 = (t9 * (t4 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4))))) + t6 * (t3 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4))));
    *G<float>(r0 + 8) = t17;
    *G<float>(r0) = t5 + (1.0f - t5) * t8;
    *G<float>(r0 + 4) = t15;
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x10) = t14;
    *G<float>(r0 + 0x14) = t5 + (1.0f - t5) * t10;
    *G<float>(r0 + 0x18) = t13;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = t16;
    *G<float>(r0 + 0x24) = t12;
    *G<float>(r0 + 0x28) = t5 + (1.0f - t5) * t11;
    *G<float>(r0 + 0x2c) = 0.0f;
    return r0;
}

// 0x314188: machine-generated draft
// not decompiled yet: sub_130000, sub_130010, sub_3185F8
GFUNC(0x314188, u32, sub_314188, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(0x5d4d50);
    t2 = *G<u32>(t1 + 0x28);
    t3 = *G<u32>(t1 + 0x18);
    t4 = (u32)sub_130000((t2 << 3) - t2, 0, 0, r3);
    t5 = *G<u32>(t1 + 0x28);
    *G<u32>(t1 + 0x28) = t5 + 1;
    t6 = *G<u32>(t1 + 0x38);
    r6 = 0;
    r5 = 0x5d4cb0;
    r4 = t1;
    r0 = t5 + 1;
    r1 = t6;
    r8 = t3 + (((t2 << 3) - t2) << 2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 != 0) {
        t7 = *G<u8>(r8 + 1);
        r2 = t7;
        if (t7 == 0) {
            t8 = *G<u32>(r4 + 0x20);
            r2 = t8;
            if (r0 != t8) goto L_3141f4;
            t9 = *G<u8>(r4 + 0x3c);
            r2 = t9;
            if (t9 == 0) goto L_3141f4;
        }
        r6 = r1;
        r7 = r0;
    }
L_3141f4:
    t10 = *G<u8>(r8 + 2);
    r2 = t10;
    r1 = 0;
    if (t10 == 0) goto L_314234;
    *G<u8>(r5 + 0x12) = r1;
    *G<u8>(r5 + 0x18) = r1;
    *G<u8>(r5 + 0x11) = r1;
L_314210:
    t11 = (u32)sub_130010(r0);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r6 == 0) goto L_314250;
    return fcall(r6, r7, r1, r2, r3);
L_314234:
    t13 = *G<u32>(r4 + 0x20);
    if ((s32)r0 >= (s32)t13) { *G<u8>(r5 + 0x11) = r1; }
    if ((s32)r0 < (s32)t13) { t14 = (u32)sub_3185F8(); }
    r2 = t13;
    r0 = (((s32)r0 < (s32)t13) ? t14 : r0);
    goto L_314210;
L_314250:
    return r0;
}

// 0x31418c: machine-generated draft
// not decompiled yet: sub_130000, sub_130010, sub_3185F8
GFUNC(0x31418c, u32, sub_31418C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(0x5d4d50);
    t2 = *G<u32>(t1 + 0x28);
    t3 = *G<u32>(t1 + 0x18);
    t4 = (u32)sub_130000((t2 << 3) - t2, 0, 0, r3);
    t5 = *G<u32>(t1 + 0x28);
    *G<u32>(t1 + 0x28) = t5 + 1;
    t6 = *G<u32>(t1 + 0x38);
    r6 = 0;
    r5 = 0x5d4cb0;
    r4 = t1;
    r0 = t5 + 1;
    r1 = t6;
    r8 = t3 + (((t2 << 3) - t2) << 2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 != 0) {
        t7 = *G<u8>(r8 + 1);
        r2 = t7;
        if (t7 == 0) {
            t8 = *G<u32>(r4 + 0x20);
            r2 = t8;
            if (r0 != t8) goto L_3141f4;
            t9 = *G<u8>(r4 + 0x3c);
            r2 = t9;
            if (t9 == 0) goto L_3141f4;
        }
        r6 = r1;
        r7 = r0;
    }
L_3141f4:
    t10 = *G<u8>(r8 + 2);
    r2 = t10;
    r1 = 0;
    if (t10 == 0) goto L_314234;
    *G<u8>(r5 + 0x12) = r1;
    *G<u8>(r5 + 0x18) = r1;
    *G<u8>(r5 + 0x11) = r1;
L_314210:
    t11 = (u32)sub_130010(r0);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r6 == 0) goto L_314250;
    return fcall(r6, r7, r1, r2, r3);
L_314234:
    t13 = *G<u32>(r4 + 0x20);
    if ((s32)r0 >= (s32)t13) { *G<u8>(r5 + 0x11) = r1; }
    if ((s32)r0 < (s32)t13) { t14 = (u32)sub_3185F8(); }
    r2 = t13;
    r0 = (((s32)r0 < (s32)t13) ? t14 : r0);
    goto L_314210;
L_314250:
    return r0;
}

// 0x31424c: machine-generated draft
// not decompiled yet: sub_314210

// 0x314258: machine-generated draft
// not decompiled yet: sub_322234
GFUNC(0x314258, u32, sub_314258, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f1{};
    u32 t1{}, t2{}, t3{};
    bool cnd_3142b0{};
    t1 = *G<u32>(0x541174);
    r0 = 0x541174;
    r12 = t1;
    r4 = ((t1 == 0) ? 0 : r4);
    if (t1 != 0) {
        t2 = fcallx(r12, 0x10000, 0x100, 0, 0x348, f0);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t2;
        r14 = 0;
        r4 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_322234(r0, 0x348);
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 4;
            r12 = 0x1406;
            r14 = 0;
            f0 = 0.0f;
            f1 = 1.0f;
            r5 = 0x3f000000;
        L_3142b0:
            *G<u32>((r4 + ((r0 + (r0 << 1)) << 3)) + 4) = r3;
            *G<u32>((r4 + ((r0 + (r0 << 1)) << 3)) + 8) = r12;
            *G<float>((r4 + (r0 << 4)) + 0x190) = f0;
            *G<float>((r4 + (r0 << 4)) + 0x18c) = f0;
            *G<float>((r4 + (r0 << 4)) + 0x188) = f0;
            *G<float>((r4 + (r0 << 4)) + 0x194) = f1;
            *G<u32>((r4 + ((r0 + (r0 << 1)) << 2)) + 0x28c) = r1;
            *G<u32>((r4 + ((r0 + (r0 << 1)) << 2)) + 0x288) = r5;
            *G<u32>((r4 + ((r0 + (r0 << 1)) << 2)) + 0x290) = r1;
            cnd_3142b0 = (s32)(r0 + 1) < (s32)0x10;
            r6 = r0 + (r0 << 1);
            r2 = r4 + ((r0 + (r0 << 1)) << 2);
            r7 = (r4 + ((r0 + (r0 << 1)) << 3)) + 4;
            r0 = r0 + 1;
            if (cnd_3142b0) goto L_3142b0;
        }
    }
    return r4;
}

// 0x314308: machine-generated draft
GFUNC(0x314308, u32, sub_314308, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_3143d4{};
    u32 fl_314308a{}, fl_314308b{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(t1 + 0x18);
    t3 = *G<u32>(0x541178);
    fl_314308a = t2;
    fl_314308b = 0x2010000;
    r5 = r0;
    r4 = t1;
    r6 = 0x541178;
    r7 = 0x102;
    r1 = t2;
    r12 = t3;
    r0 = t2 - 0x2010000;
    if (t2 == 0x2010000) goto L_3143a4;
    if ((s32)fl_314308a <= (s32)fl_314308b) {
        r0 = r1 - 0x1010000;
        if ((r1 - 0x1000000) == 0x10000) goto L_314380;
        if ((r0 == 0x10000) || (r0 == 0x20000)) goto L_3143b4;
        goto L_3143a4;
    }
    if ((r0 != 0x10000) && (r0 != 0x20000)) goto L_3143a4;
    t4 = *G<u32>(r4);
    r3 = t4;
    if ((t4 == 0) || (r12 == 0)) goto L_3143a4;
    t5 = *G<u32>(r5);
    t6 = *G<u32>(r4 + 0x14);
    r2 = t5;
    r0 = t6;
    r1 = r7;
    goto L_3143a0;
L_314380:
    t7 = *G<u32>(r4 + 4);
    r3 = t7;
    if (t7 == 0) goto L_3143a4;
    if (r12 == 0) goto L_3143a4;
L_314394:
    r2 = *G<u32>(r5);
    r1 = r7;
    r0 = 0x10000;
L_3143a0:
    t9 = fcall(r12, r0, r1, r2, r3);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3143a4:
    *G<u32>(r4) = 0;
    *G<u32>(r4 + 4) = 0;
    return 0;
L_3143b4:
    t10 = *G<u32>(r4);
    r3 = t10;
    if (!((t10 == 0) || (r12 == 0))) {
        t11 = *G<u32>(r5);
        t13 = fcallx(r12, *G<u32>(r4 + 0x14), r7, t11, r3, f0);
        r2 = 0;
        r0 = t13;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t14 = *G<u32>(r4 + 4);
    if (t14 != 0) { t15 = *G<u32>(r6); }
    cnd_3143d4 = (t14 == 0) || (((t14 != 0) ? t15 : r12) == 0);
    r3 = t14;
    r12 = ((t14 != 0) ? t15 : r12);
    if (cnd_3143d4) goto L_3143a4;
    goto L_314394;
}

// 0x3143f8: machine-generated draft
// not decompiled yet: sub_322234
GFUNC(0x3143f8, u32, sub_3143F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_314480{};
    t1 = *G<u32>(0x541174);
    r5 = r0;
    r12 = t1;
    r4 = ((t1 == 0) ? 0 : r4);
    r0 = 0x541174;
    if (t1 != 0) {
        t2 = fcallx(r12, 0x10000, 0x100, 0, 0x1cc, f0, 0.0f, 0, 0, f2);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t2;
        r14 = 0;
        r4 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_322234(r0, 0x1cc);
            *G<u32>(r4 + 4) = 0x2600;
            *G<u32>(r4 + 8) = 0x2901;
            *G<u32>(r4) = 0x2600;
            *G<u32>(r4 + 0xc) = 0x2901;
            *G<float>(r4 + 0x28) = 0.0f;
            *G<float>(r4 + 0x24) = 0.0f;
            *G<u32>(r4 + 0x2c) = 0;
            *G<u32>(r4 + 0x14) = 0xfffffc18;
            *G<float>(r4 + 0x20) = 0.0f;
            *G<float>(r4 + 0x1c) = 0.0f;
            *G<float>(r4 + 0x18) = 0.0f;
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0xfffffc18;
            r14 = 0;
            f0 = 0.0f;
        L_314480:
            *G<u32>((r4 + ((r1 + (r1 << 4)) << 2)) + 0x74) = r5;
            *G<u32>((r4 + (((r1 + 1) + ((r1 + 1) << 4)) << 2)) + 0x74) = r5;
            cnd_314480 = (s32)(r0 + 2) < (s32)6;
            r2 = r4 + (((r1 + 1) + ((r1 + 1) << 4)) << 2);
            r3 = (r1 + 1) + ((r1 + 1) << 4);
            r0 = r0 + 2;
            r1 = r1 + 2;
            if (cnd_314480) goto L_314480;
        }
    }
    return r4;
}
