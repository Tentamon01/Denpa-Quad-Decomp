// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x27bba4: machine-generated draft
// not decompiled yet: sub_27BB58, sub_31B9F4
GFUNC(0x27bba4, u32, sub_27BBA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t2{}, t4{}, t5{};
    u64 t3{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r1 + 0x85);
    r3 = r0;
    f1 = -480.0f;
    f3 = 0.10000000149011612f;
    f0 = 0.0f;
    f2 = 120.0f;
    r0 = r1;
    r1 = r2;
    r2 = t1;
    if (t1 == 0) {
        if ((s32)r1 < (s32)8) {
            *G<float>(fr + 0xc) = f1;
            *G<float>(fr + 0x10) = f3;
            *G<float>(fr + 0x14) = f0;
            *G<float>(fr + 0) = f2 * (float)(s32)r1;
            *G<float>(fr + 4) = f0 * (float)(s32)r1;
            *G<float>(fr + 8) = f0 * (float)(s32)r1;
            f1 = (float)(s32)r1;
            r0 = fr + 0xc;
            r2 = r3;
            f2 = f2 * (float)(s32)r1;
            f0 = f0 * (float)(s32)r1;
            r1 = fr + 0;
            goto L_27bc74;
        }
    }
    t2 = (u32)sub_27BB58(r0, r1);
    *G<float>(fr + 0xc) = f1;
    *G<float>(fr + 0x10) = f3;
    t3 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)t2;
    *G<float>(fr + 0x14) = f0;
    t4 = ((u32)(t3 >> 32) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) - (((u32)(t3 >> 32) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) << 2);
    *G<float>(fr + 0) = (float)(s32)(t2 + (t4 << 1)) * f2;
    *G<float>(fr + 4) = f0;
    *G<float>(fr + 8) = (float)(s32)((u32)(t3 >> 32) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) * 240.0f;
    r0 = fr + 0xc;
    r1 = fr + 0;
    r2 = r3;
    r14 = 0;
    f1 = (float)(s32)((u32)(t3 >> 32) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) * 240.0f;
    r12 = fr + 4;
    f3 = (float)(s32)(t2 + (t4 << 1));
    f4 = u2f((t2 + (t4 << 1)));
    f5 = (float)(s32)((u32)(t3 >> 32) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f));
    f2 = (float)(s32)(t2 + (t4 << 1)) * f2;
    r3 = t4;
L_27bc74:
    t5 = (u32)sub_31B9F4(r0, r1, r2);
    return t5;
}

// 0x27bc98: machine-generated draft
// not decompiled yet: sub_27C0E8, sub_2F22AC, sub_2FF170, sub_320DD4
GFUNC(0x27bc98, u32, sub_27BC98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t11{}, t13{}, t14{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t25{}, t26{}, t3{}, t4{}, t6{}, t7{};
    float t22{}, t27{}, t28{}, t29{}, t30{}, t8{};
    bool cnd_27bd68{}, cnd_27bd94{};
    r4 = 0;
    r5 = r0;
    r6 = 0x530640;
    r8 = 0x540898;
    r7 = 0;
L_27bcb0:
    t2 = (u32)sub_2F22AC(0, r4);
    r1 = 0;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) {
        t3 = *G<u32>(r5 + (r4 << 2));
        r0 = t3;
        if (t3 == 0) goto L_27bcf8;
        goto L_27bd34;
    }
    t4 = *G<u32>(r5 + (r4 << 2));
    r1 = t4;
    if (t4 != 0) {
        t6 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t7 = xr.r1;
        t8 = xr.s1;
        *G<u32>(r5 + (r4 << 2)) = r7;
        r0 = t6;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t8;
    }
L_27bcf8:
    t10 = (u32)sub_2F22AC(0, r4);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 != 0) {
        t11 = (u32)sub_27C0E8(r5, r4, r5 + (r4 << 2));
        r2 = 0;
        r1 = 0;
        r0 = t11;
        r3 = 0;
        r14 = 0;
        goto L_27bd68;
    }
L_27bd34:
    t13 = (u32)sub_2F22AC(0, r4);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 != 0) {
        t14 = *G<u32>(r5 + (r4 << 2));
        t17 = vcall(t14, 3, 1, *G<u32>(*G<u32>(t14) + 0xc), r3);
        t30 = xr.s3;
        t29 = xr.s2;
        t28 = xr.s1;
        t27 = xr.s0;
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t27;
        f1 = t28;
        f2 = t29;
        f3 = t30;
    }
L_27bd68:
    cnd_27bd68 = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_27bd68) goto L_27bcb0;
    r4 = 0;
L_27bd78:
    t18 = *G<u32>((r5 + (r4 << 2)) + 0x20);
    r6 = r5 + (r4 << 2);
    r1 = t18;
    if (t18 != 0) {
        t20 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t21 = xr.r1;
        t22 = xr.s1;
        *G<u32>(r6 + 0x20) = r7;
        r0 = t20;
        r1 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t22;
    }
    cnd_27bd94 = (s32)(r4 + 1) < (s32)0x12;
    r4 = r4 + 1;
    if (cnd_27bd94) goto L_27bd78;
    t23 = *G<u32>(r5 + 0x90);
    r0 = t23;
    r4 = ((t23 != 0) ? 0x5408e8 : r4);
    if (t23 != 0) {
    L_27bdb0:
        t25 = (u32)sub_320DD4(*G<u32>(r4));
        t26 = *G<u32>(r5 + 0x90);
        r0 = t26;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t26 != 0) goto L_27bdb0;
    }
    *G<u8>(r5 + 0x84) = 1;
    return 1;
}

// 0x27bddc: machine-generated draft
// not decompiled yet: sub_27BC98, sub_27C0E8, sub_2F22AC, sub_2FF170, sub_320DD4
GFUNC(0x27bddc, u32, sub_27BDDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t29{}, t31{}, t33{}, t35{}, t36{}, t38{}, t39{}, t41{}, t43{}, t44{}, t5{}, t6{}, t8{}, t9{};
    u64 t15{}, t18{}, t23{}, t7{};
    float t14{}, t40{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{};
    bool cnd_27be2c{}, cnd_27bea0{}, cnd_27bf3c{}, cnd_27bf60{}, cnd_27bfb0{}, cnd_27bfcc{}, cnd_27c090{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0x85);
    r2 = t1;
    if (t1 == 0) {
        if ((s32)r1 < (s32)8) {
            return sub_27BC98(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        }
    }
    r4 = r0;
    r7 = r1;
    r5 = 0;
L_27be10:
    t2 = *G<u32>(r4 + (r5 << 2));
    r0 = t2;
    if (t2 != 0) {
        t5 = vcall(r0, 3, 0, *G<u32>(*G<u32>(r0) + 0xc), r3);
        t48 = xr.s3;
        t47 = xr.s2;
        t46 = xr.s1;
        t45 = xr.s0;
        r1 = 0;
        r2 = 0;
        r0 = t5;
        r3 = 0;
        r14 = 0;
        f0 = t45;
        f1 = t46;
        f2 = t47;
        f3 = t48;
    }
    cnd_27be2c = (s32)(r5 + 1) < (s32)8;
    r5 = r5 + 1;
    if (cnd_27be2c) goto L_27be10;
    t6 = (u32)(s32)*G<s8>(r4 + 0x85);
    r0 = t6;
    r1 = r7;
    if (t6 == 0) goto L_27bf14;
L_27be48:
    t7 = (u64)(s64)(s32)0x38e38e39 * (s64)(s32)r1;
    r2 = (u32)((s32)(u32)(t7 >> 32) >> 2);
    r1 = (u32)(t7 >> 32);
    r10 = (u32)((s32)(u32)(t7 >> 32) >> 2) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f);
L_27be58:
    t8 = *G<u32>(r4 + 0x80);
    t9 = ((r0 != 0) ? ((8 + ((r10 + (r10 << 3)) << 1)) - 8) : (8 + ((r10 + (r10 << 3)) << 1)));
    r2 = r10 + (r10 << 3);
    r0 = t8;
    r1 = 8;
    r8 = t9;
    r11 = 0x540898;
    r9 = 0;
    r5 = ((t8 != r10) ? 0 : r5);
    if (t8 != r10) {
    L_27be84:
        t10 = *G<u32>((r4 + (r5 << 2)) + 0x20);
        r6 = r4 + (r5 << 2);
        r1 = t10;
        if (t10 != 0) {
            t12 = (u32)sub_2FF170(*G<u32>(r11), r1, r2, r3, f0, f1, 0, 0, f2, f3);
            t13 = xr.r1;
            t14 = xr.s1;
            *G<u32>(r6 + 0x20) = r9;
            r0 = t12;
            r1 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t14;
        }
        cnd_27bea0 = (s32)(r5 + 1) < (s32)0x12;
        r5 = r5 + 1;
        if (cnd_27bea0) goto L_27be84;
    }
    t15 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)(r7 - 8);
    *G<u32>(fr + 0) = (u32)((s32)(r7 + ((u32)((s32)r7 >> 0x1f) >> 0x1d)) >> 3);
    *G<u32>(fr + 4) = (u32)(t15 >> 32) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f);
    t16 = ((u32)(t15 >> 32) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f)) - (((u32)(t15 >> 32) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f)) << 2);
    r2 = (u32)(t15 >> 32);
    r0 = r7 - 8;
    r1 = t16;
    r5 = 0;
    r3 = (u32)t15;
    r9 = (r7 + ((u32)((s32)r7 >> 0x1f) >> 0x1d)) & 0xfffffff8;
    r11 = (r7 - 8) + (t16 << 1);
L_27bee0:
    t17 = (u32)(s32)*G<s8>(r4 + 0x85);
    r2 = t17;
    r6 = r5 + r8;
    r1 = ((t17 != 0) ? (r7 - r9) : r1);
    if (t17 == 0) goto L_27bf2c;
L_27bef4:
    r0 = r6;
    if (r2 == 0) goto L_27bf3c;
    r2 = (r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8;
    r0 = r6 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8);
    goto L_27bf60;
L_27bf14:
    r2 = r1;
    r10 = (((s32)r7 < (s32)8) ? 0xffffffff : r10);
    r1 = (((s32)r7 >= (s32)8) ? (r1 - 8) : r1);
    if ((s32)r7 < (s32)8) goto L_27be58;
    goto L_27be48;
L_27bf2c:
    r1 = (((s32)r7 >= (s32)8) ? r11 : (((s32)r7 < (s32)8) ? 0xffffff9c : r1));
    goto L_27bef4;
L_27bf3c:
    cnd_27bf3c = (s32)r0 < (s32)8;
    r0 = (((s32)r0 < (s32)8) ? 0xffffff9c : r0);
    if (!(cnd_27bf3c)) {
        t18 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)(r6 - 8);
        t19 = ((u32)(t18 >> 32) - (u32)((s32)(u32)(t18 >> 32) >> 0x1f)) - (((u32)(t18 >> 32) - (u32)((s32)(u32)(t18 >> 32) >> 0x1f)) << 2);
        r2 = t19;
        r0 = (r6 - 8) + (t19 << 1);
        r3 = (u32)t18;
    }
L_27bf60:
    cnd_27bf60 = (s32)(((s32)(r1 - r0) <= (s32)0) ? (0 - (r1 - r0)) : (r1 - r0)) > (s32)1;
    r0 = (((s32)(r1 - r0) <= (s32)0) ? (0 - (r1 - r0)) : (r1 - r0));
    if (!(cnd_27bf60)) {
        t20 = (u32)(s32)*G<s8>(r4 + 0x85);
        if (t20 != 0) { t21 = *G<u32>(fr + 0); }
        r2 = t20;
        r1 = ((t20 != 0) ? t21 : r1);
        if (t20 == 0) goto L_27bfa0;
    L_27bf84:
        r0 = r6;
        if (r2 == 0) goto L_27bfb0;
        r2 = (u32)((s32)r0 >> 0x1f);
        r0 = (u32)((s32)(r6 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3);
        goto L_27bfcc;
    L_27bfa0:
        if ((s32)r7 >= (s32)8) { t22 = *G<u32>(fr + 4); }
        r1 = (((s32)r7 < (s32)8) ? 0xffffff9c : (((s32)r7 >= (s32)8) ? t22 : r1));
        goto L_27bf84;
    L_27bfb0:
        cnd_27bfb0 = (s32)r0 < (s32)8;
        r0 = (((s32)r0 < (s32)8) ? 0xffffff9c : r0);
        if (!(cnd_27bfb0)) {
            t23 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)(r6 - 8);
            r2 = (u32)t23;
            r0 = (u32)(t23 >> 32) - (u32)((s32)(u32)(t23 >> 32) >> 0x1f);
        }
    L_27bfcc:
        cnd_27bfcc = ((s32)r1 < (s32)r0) || ((s32)(((s32)r1 >= (s32)r0) ? (r0 + 2) : r0) < (s32)r1);
        r0 = (((s32)r1 >= (s32)r0) ? (r0 + 2) : r0);
        if (!(cnd_27bfcc)) {
            *G<u32>(fr + 8) = r4 + (r5 << 2);
            t24 = *G<u32>((r4 + (r5 << 2)) + 0x20);
            r0 = t24;
            if (t24 != 0) {
                *G<u32>(fr + 8) = r0;
                t26 = (u32)sub_2F22AC(0, r6);
                t29 = *G<u32>(*G<u32>(*G<u32>(fr + 8)) + 0xc);
                t31 = fcallx(t29, *G<u32>(fr + 8), t26, t29, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                t52 = xr.s3;
                t51 = xr.s2;
                t50 = xr.s1;
                t49 = xr.s0;
                r0 = t31;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t49;
                f1 = t50;
                f2 = t51;
                f3 = t52;
                goto L_27c090;
            }
            t33 = (u32)sub_2F22AC(0, r6);
            r0 = t33;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t33 == 0) goto L_27c090;
            t35 = (u32)sub_27C0E8(r4, r6, *G<u32>(fr + 8) + 0x20);
            r0 = t35;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_27c090;
        }
    }
    t36 = *G<u32>((r4 + (r5 << 2)) + 0x20);
    r6 = r4 + (r5 << 2);
    r1 = t36;
    if (t36 != 0) {
        t38 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t39 = xr.r1;
        t40 = xr.s1;
        *G<u32>(r6 + 0x20) = 0;
        r0 = 0;
        r1 = t39;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t40;
    }
L_27c090:
    cnd_27c090 = (s32)(r5 + 1) < (s32)0x12;
    r5 = r5 + 1;
    if (cnd_27c090) goto L_27bee0;
    t41 = *G<u32>(r4 + 0x90);
    r0 = t41;
    r5 = ((t41 != 0) ? 0x5408e8 : r5);
    if (t41 != 0) {
    L_27c0ac:
        t43 = (u32)sub_320DD4(*G<u32>(r5));
        t44 = *G<u32>(r4 + 0x90);
        r0 = t44;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t44 != 0) goto L_27c0ac;
    }
    *G<u32>(r4 + 0x80) = r10;
    *G<u8>(r4 + 0x84) = 0;
    return 0;
}

// 0x27bdfc: machine-generated draft
// not decompiled yet: sub_27C0E8, sub_2F22AC, sub_2FF170, sub_320DD4
GFUNC(0x27bdfc, u32, sub_27BDFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t15{}, t16{}, t18{}, t19{}, t20{}, t21{}, t23{}, t25{}, t28{}, t30{}, t32{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t42{}, t43{}, t5{}, t7{}, t8{}, t9{};
    u64 t14{}, t17{}, t22{}, t6{};
    float t13{}, t39{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{};
    bool cnd_27be2c{}, cnd_27bea0{}, cnd_27bf3c{}, cnd_27bf60{}, cnd_27bfb0{}, cnd_27bfcc{}, cnd_27c090{};
    const Frame fr(48);   // 48 bytes of locals
    r4 = r0;
    r7 = r1;
    r5 = 0;
L_27be10:
    t1 = *G<u32>(r4 + (r5 << 2));
    r0 = t1;
    if (t1 != 0) {
        t4 = vcall(r0, 3, 0, *G<u32>(*G<u32>(r0) + 0xc), r3);
        t47 = xr.s3;
        t46 = xr.s2;
        t45 = xr.s1;
        t44 = xr.s0;
        r1 = 0;
        r2 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
        f0 = t44;
        f1 = t45;
        f2 = t46;
        f3 = t47;
    }
    cnd_27be2c = (s32)(r5 + 1) < (s32)8;
    r5 = r5 + 1;
    if (cnd_27be2c) goto L_27be10;
    t5 = (u32)(s32)*G<s8>(r4 + 0x85);
    r0 = t5;
    r1 = r7;
    if (t5 == 0) goto L_27bf14;
L_27be48:
    t6 = (u64)(s64)(s32)0x38e38e39 * (s64)(s32)r1;
    r2 = (u32)((s32)(u32)(t6 >> 32) >> 2);
    r1 = (u32)(t6 >> 32);
    r10 = (u32)((s32)(u32)(t6 >> 32) >> 2) - (u32)((s32)(u32)(t6 >> 32) >> 0x1f);
L_27be58:
    t7 = *G<u32>(r4 + 0x80);
    t8 = ((r0 != 0) ? ((8 + ((r10 + (r10 << 3)) << 1)) - 8) : (8 + ((r10 + (r10 << 3)) << 1)));
    r2 = r10 + (r10 << 3);
    r0 = t7;
    r1 = 8;
    r8 = t8;
    r11 = 0x540898;
    r9 = 0;
    r5 = ((t7 != r10) ? 0 : r5);
    if (t7 != r10) {
    L_27be84:
        t9 = *G<u32>((r4 + (r5 << 2)) + 0x20);
        r6 = r4 + (r5 << 2);
        r1 = t9;
        if (t9 != 0) {
            t11 = (u32)sub_2FF170(*G<u32>(r11), r1, r2, r3, f0, f1, 0, 0, f2, f3);
            t12 = xr.r1;
            t13 = xr.s1;
            *G<u32>(r6 + 0x20) = r9;
            r0 = t11;
            r1 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t13;
        }
        cnd_27bea0 = (s32)(r5 + 1) < (s32)0x12;
        r5 = r5 + 1;
        if (cnd_27bea0) goto L_27be84;
    }
    t14 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)(r7 - 8);
    *G<u32>(fr + 0) = (u32)((s32)(r7 + ((u32)((s32)r7 >> 0x1f) >> 0x1d)) >> 3);
    *G<u32>(fr + 4) = (u32)(t14 >> 32) - (u32)((s32)(u32)(t14 >> 32) >> 0x1f);
    t15 = ((u32)(t14 >> 32) - (u32)((s32)(u32)(t14 >> 32) >> 0x1f)) - (((u32)(t14 >> 32) - (u32)((s32)(u32)(t14 >> 32) >> 0x1f)) << 2);
    r2 = (u32)(t14 >> 32);
    r0 = r7 - 8;
    r1 = t15;
    r5 = 0;
    r3 = (u32)t14;
    r9 = (r7 + ((u32)((s32)r7 >> 0x1f) >> 0x1d)) & 0xfffffff8;
    r11 = (r7 - 8) + (t15 << 1);
L_27bee0:
    t16 = (u32)(s32)*G<s8>(r4 + 0x85);
    r2 = t16;
    r6 = r5 + r8;
    r1 = ((t16 != 0) ? (r7 - r9) : r1);
    if (t16 == 0) goto L_27bf2c;
L_27bef4:
    r0 = r6;
    if (r2 == 0) goto L_27bf3c;
    r2 = (r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8;
    r0 = r6 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8);
    goto L_27bf60;
L_27bf14:
    r2 = r1;
    r10 = (((s32)r7 < (s32)8) ? 0xffffffff : r10);
    r1 = (((s32)r7 >= (s32)8) ? (r1 - 8) : r1);
    if ((s32)r7 < (s32)8) goto L_27be58;
    goto L_27be48;
L_27bf2c:
    r1 = (((s32)r7 >= (s32)8) ? r11 : (((s32)r7 < (s32)8) ? 0xffffff9c : r1));
    goto L_27bef4;
L_27bf3c:
    cnd_27bf3c = (s32)r0 < (s32)8;
    r0 = (((s32)r0 < (s32)8) ? 0xffffff9c : r0);
    if (!(cnd_27bf3c)) {
        t17 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)(r6 - 8);
        t18 = ((u32)(t17 >> 32) - (u32)((s32)(u32)(t17 >> 32) >> 0x1f)) - (((u32)(t17 >> 32) - (u32)((s32)(u32)(t17 >> 32) >> 0x1f)) << 2);
        r2 = t18;
        r0 = (r6 - 8) + (t18 << 1);
        r3 = (u32)t17;
    }
L_27bf60:
    cnd_27bf60 = (s32)(((s32)(r1 - r0) <= (s32)0) ? (0 - (r1 - r0)) : (r1 - r0)) > (s32)1;
    r0 = (((s32)(r1 - r0) <= (s32)0) ? (0 - (r1 - r0)) : (r1 - r0));
    if (!(cnd_27bf60)) {
        t19 = (u32)(s32)*G<s8>(r4 + 0x85);
        if (t19 != 0) { t20 = *G<u32>(fr + 0); }
        r2 = t19;
        r1 = ((t19 != 0) ? t20 : r1);
        if (t19 == 0) goto L_27bfa0;
    L_27bf84:
        r0 = r6;
        if (r2 == 0) goto L_27bfb0;
        r2 = (u32)((s32)r0 >> 0x1f);
        r0 = (u32)((s32)(r6 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3);
        goto L_27bfcc;
    L_27bfa0:
        if ((s32)r7 >= (s32)8) { t21 = *G<u32>(fr + 4); }
        r1 = (((s32)r7 < (s32)8) ? 0xffffff9c : (((s32)r7 >= (s32)8) ? t21 : r1));
        goto L_27bf84;
    L_27bfb0:
        cnd_27bfb0 = (s32)r0 < (s32)8;
        r0 = (((s32)r0 < (s32)8) ? 0xffffff9c : r0);
        if (!(cnd_27bfb0)) {
            t22 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)(r6 - 8);
            r2 = (u32)t22;
            r0 = (u32)(t22 >> 32) - (u32)((s32)(u32)(t22 >> 32) >> 0x1f);
        }
    L_27bfcc:
        cnd_27bfcc = ((s32)r1 < (s32)r0) || ((s32)(((s32)r1 >= (s32)r0) ? (r0 + 2) : r0) < (s32)r1);
        r0 = (((s32)r1 >= (s32)r0) ? (r0 + 2) : r0);
        if (!(cnd_27bfcc)) {
            *G<u32>(fr + 8) = r4 + (r5 << 2);
            t23 = *G<u32>((r4 + (r5 << 2)) + 0x20);
            r0 = t23;
            if (t23 != 0) {
                *G<u32>(fr + 8) = r0;
                t25 = (u32)sub_2F22AC(0, r6);
                t28 = *G<u32>(*G<u32>(*G<u32>(fr + 8)) + 0xc);
                t30 = fcallx(t28, *G<u32>(fr + 8), t25, t28, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                t51 = xr.s3;
                t50 = xr.s2;
                t49 = xr.s1;
                t48 = xr.s0;
                r0 = t30;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t48;
                f1 = t49;
                f2 = t50;
                f3 = t51;
                goto L_27c090;
            }
            t32 = (u32)sub_2F22AC(0, r6);
            r0 = t32;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t32 == 0) goto L_27c090;
            t34 = (u32)sub_27C0E8(r4, r6, *G<u32>(fr + 8) + 0x20);
            r0 = t34;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_27c090;
        }
    }
    t35 = *G<u32>((r4 + (r5 << 2)) + 0x20);
    r6 = r4 + (r5 << 2);
    r1 = t35;
    if (t35 != 0) {
        t37 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t38 = xr.r1;
        t39 = xr.s1;
        *G<u32>(r6 + 0x20) = 0;
        r0 = 0;
        r1 = t38;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t39;
    }
L_27c090:
    cnd_27c090 = (s32)(r5 + 1) < (s32)0x12;
    r5 = r5 + 1;
    if (cnd_27c090) goto L_27bee0;
    t40 = *G<u32>(r4 + 0x90);
    r0 = t40;
    r5 = ((t40 != 0) ? 0x5408e8 : r5);
    if (t40 != 0) {
    L_27c0ac:
        t42 = (u32)sub_320DD4(*G<u32>(r5));
        t43 = *G<u32>(r4 + 0x90);
        r0 = t43;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t43 != 0) goto L_27c0ac;
    }
    *G<u32>(r4 + 0x80) = r10;
    *G<u8>(r4 + 0x84) = 0;
    return 0;
}

// 0x27c0e8: machine-generated draft
// not decompiled yet: sub_27BBA4, sub_2D5C84, sub_2F1E08, sub_2FE4A8, sub_307DD8, sub_3150D4, sub_31C0B4, sub_3204C0
GFUNC(0x27c0e8, u32, sub_27C0E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t3{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_27c170{}, cnd_27c19c{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x54137c));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t5 = *G<u32>(fr + 0);
    t7 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x499c70));
    if ((t7 >> 0x1f) != 0) { t8 = (u32)sub_3204C0(t7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t7 >> 0x1f) != 0) { t9 = xr.r1; }
    t10 = *G<u32>(fr + 0);
    r6 = r1;
    r7 = r0;
    r4 = r2;
    r3 = 0;
    r14 = 0;
    r5 = t5;
    r0 = t10;
    r1 = (((t7 >> 0x1f) != 0) ? t9 : (t7 >> 0x1f));
    r2 = 0;
    if (t5 != t10) {
        t11 = *G<u32>(r7 + 0x90);
        r3 = t11;
        r7 = r7 + 0x90;
        r0 = (((s32)t11 <= (s32)0) ? 0 : r0);
        if ((s32)t11 > (s32)0) {
            r0 = r3 & 1;
            r1 = 0;
            if ((s32)(r3 & 1) > (s32)0) {
            L_27c160:
                t12 = *G<u32>((r7 + (r1 << 2)) + 4);
                r2 = r7 + (r1 << 2);
                r12 = t12;
                if (t12 == r6) goto L_27c1c8;
                cnd_27c170 = (s32)r0 > (s32)(r1 + 1);
                r1 = r1 + 1;
                if (cnd_27c170) goto L_27c160;
            }
        }
        if ((s32)r0 < (s32)r3) {
        L_27c184:
            t13 = *G<u32>((r7 + (r0 << 2)) + 4);
            if (t13 != r6) { t14 = *G<u32>((r7 + (r0 << 2)) + 8); }
            r1 = ((t13 != r6) ? t14 : (r7 + (r0 << 2)));
            r12 = t13;
            if ((t13 == r6) || (((t13 != r6) ? t14 : (r7 + (r0 << 2))) == r6)) goto L_27c1c8;
            cnd_27c19c = (s32)r3 > (s32)(r0 + 2);
            r0 = r0 + 2;
            if (cnd_27c19c) goto L_27c184;
        }
        *G<u32>((r7 + (r3 << 2)) + 4) = r6;
        *G<u32>((r7 + (*G<u32>(r7) << 2)) + 0x6c) = r4;
        t16 = *G<u32>(r7);
        *G<u32>(r7) = t16 + 1;
        r0 = t16 + 1;
    L_27c1c8:
        return r0;
    }
    *G<u32>(fr + 0) = 2;
    t17 = (u32)sub_2F1E08(r6, 0x21f, 0, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t18 = (u32)sub_27BBA4(fr + 4, r7, r6);
    t19 = (u32)sub_307DD8(t17, fr + 4);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    t21 = (u32)sub_3150D4(t17, fr + 4, 0, 0);
    t22 = (u32)sub_2FE4A8(t17, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = (u32)sub_2D5C84(t17, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(r4) = t17;
    return t23;
}

// 0x27c274: machine-generated draft
// not decompiled yet: sub_27C2BC
GFUNC(0x27c274, u32, sub_27C274, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    *G<u8>(r0 + 0x74) = 1;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 0x50) = 0;
    *G<u32>(r0 + 0x4c) = 0;
    *G<u32>(r0 + 0x48) = 0;
    t1 = (u32)sub_27C2BC(r0 + 0x54);
    *G<u16>(r0 + 0x94) = 0;
    *G<u16>(r0 + 0x92) = 0;
    *G<u16>(r0 + 0x90) = 0;
    t2 = *G<u32>(r0 + 0xa8);
    t3 = *G<u8>(r0 + 0xb1);
    *G<float>(r0 + 0xa0) = 0.0f;
    *G<u32>(r0 + 0x98) = 0;
    *G<u32>(r0 + 0x9c) = 0;
    *G<u8>(r0 + 0xb2) = 0;
    *G<u32>(r0 + 0xa4) = t2;
    *G<u8>(r0 + 0xb0) = t3;
    return r0 + 0x98;
}

// 0x27c2bc: machine-generated draft
GFUNC(0x27c2bc, u32, sub_27C2BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<u8>(r0 + 0x19);
    *G<float>(r0 + 8) = 0.0f;
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 0x1a) = 0;
    *G<u32>(r0 + 0xc) = t1;
    *G<u8>(r0 + 0x18) = t2;
    return r0;
}

// 0x27c2ec: machine-generated draft
// not decompiled yet: sub_27C32C
GFUNC(0x27c2ec, u32, sub_27C2EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_27C32C(r0 + 0x54, r1, 0, 0, f0, f1);
    *G<float>(r0 + 0xa4) = f0;
    *G<float>(r0 + 0xa8) = f0;
    *G<float>(r0 + 0xac) = f1;
    *G<u8>(r0 + 0xb0) = r1;
    *G<u32>(r0 + 0x98) = 0;
    *G<u32>(r0 + 0x9c) = 0;
    *G<float>(r0 + 0xa0) = 0.0f;
    *G<u8>(r0 + 0xb2) = 0;
    *G<u8>(r0 + 0xb1) = r1;
    return r0 + 0x98;
}

// 0x27c32c: machine-generated draft
GFUNC(0x27c32c, u32, sub_27C32C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    *G<float>(r0 + 0xc) = f0;
    *G<float>(r0 + 0x10) = f0;
    *G<float>(r0 + 0x14) = f1;
    *G<u8>(r0 + 0x18) = r1;
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<float>(r0 + 8) = 0.0f;
    *G<u8>(r0 + 0x1a) = 0;
    *G<u8>(r0 + 0x19) = r1;
    return r0;
}

// 0x27c360: machine-generated draft
GFUNC(0x27c360, u32, sub_27C360, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    return ((t1 != 0) ? 1 : t1);
}

// 0x27c370: machine-generated draft
GFUNC(0x27c370, u32, sub_27C370, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_27c39c{}, cnd_27c3b8{};
    u32 fl_27c37ca{}, fl_27c37cb{};
    r2 = 0xa8654391;
    if (r0 == 0xa8654391) {
        fl_27c37ca = r1;
        fl_27c37cb = 0xdd62b4c0;
        r0 = 0xdd62b4c0;
        r2 = r1 - 0xdd62b4c0;
        if (r1 == 0xdd62b4c0) goto L_27c3cc;
        if ((s32)fl_27c37ca <= (s32)fl_27c37cb) {
            r0 = 0x3ddd6566 + r2;
            if ((0x3ddd6566 + r2) == 0) goto L_27c3cc;
            cnd_27c39c = r0 == 0x3dcfd1d9;
            r1 = 0x3dcfd1d9;
            r0 = r0 - 0x3dcfd1d9;
            if (cnd_27c39c) goto L_27c3cc;
        } else {
            r0 = 0xe29d4ede + r1;
            if ((0xe29d4ede + r1) == 0) goto L_27c3cc;
            cnd_27c3b8 = r0 == 0x3a28a109;
            r1 = 0x3a28a109;
            r0 = r0 - 0x3a28a109;
            if (cnd_27c3b8) goto L_27c3cc;
        }
    }
    return 0;
L_27c3cc:
    return 1;
}

// 0x27c3ec: machine-generated draft
// not decompiled yet: sub_199024, sub_26F0B4, sub_2EBF18, sub_2F0600, sub_2F072C, sub_308494
GFUNC(0x27c3ec, u32, sub_27C3EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t20{}, t21{}, t22{}, t23{}, t3{}, t5{}, t7{}, t8{};
    bool cnd_27c42c{}, cnd_27c438{}, cnd_27c444{}, cnd_27c460{}, cnd_27c484{}, cnd_27c490{}, cnd_27c49c{}, cnd_27c4b8{}, cnd_27c5fc{}, cnd_27c624{};
    u32 fl_27c404a{}, fl_27c404b{}, fl_27c41ca{}, fl_27c41cb{}, fl_27c470a{}, fl_27c470b{}, fl_27c5dca{}, fl_27c5dcb{};
    t1 = (u32)sub_199024();
    r4 = r0;
    r5 = r1;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        fl_27c404a = r5;
        fl_27c404b = 0x9a1da1b;
        r6 = 0x9a1da1b;
        r8 = 0xa8654391;
        r0 = r5 - 0x9a1da1b;
        if (r5 != 0x9a1da1b) {
            if ((s32)fl_27c404a < (s32)fl_27c404b) {
                fl_27c41ca = r5;
                fl_27c41cb = r8;
                r0 = r5 - r8;
                if (r5 == r8) goto L_27c4c8;
                if ((s32)fl_27c41ca < (s32)fl_27c41cb) {
                    cnd_27c42c = (r0 + 0x276e3411) == 0;
                    r1 = 0x276e3411;
                    r0 = r0 + 0x276e3411;
                    if (cnd_27c42c) goto L_27c64c;
                    cnd_27c438 = (r0 + 0xff47105d) == 0;
                    r1 = 0xff47105d;
                    r0 = r0 - 0xb8efa3;
                    if (cnd_27c438) goto L_27c64c;
                    cnd_27c444 = (r0 + 0xf9dace85) == 0;
                    r1 = 0xf9dace85;
                    r0 = r0 - 0x625317b;
                    if (cnd_27c444) goto L_27c638;
                    goto L_27c65c;
                }
                r0 = 0x36281a8c + r5;
                if ((0x36281a8c + r5) == 0) goto L_27c64c;
                cnd_27c460 = r0 != 0x1b85f7f8;
                r1 = 0x1b85f7f8;
                r0 = r0 - 0x1b85f7f8;
                if (cnd_27c460) goto L_27c65c;
                goto L_27c638;
            }
            fl_27c470a = r0;
            fl_27c470b = 0x49066fac;
            r1 = 0x49066fac;
            r2 = r0 - 0x49066fac;
            if (r0 == 0x49066fac) goto L_27c64c;
            if ((s32)fl_27c470a <= (s32)fl_27c470b) {
                cnd_27c484 = r0 == 0x200c6320;
                r1 = 0x200c6320;
                r0 = r0 - 0x200c6320;
                if (cnd_27c484) goto L_27c638;
                cnd_27c490 = r0 == 0x106d1bd;
                r1 = 0x106d1bd;
                r0 = r0 - 0x106d1bd;
                if (cnd_27c490) goto L_27c64c;
                cnd_27c49c = r0 == 0x23481820;
                r1 = 0x23481820;
                r0 = r0 - 0x23481820;
                if (cnd_27c49c) goto L_27c64c;
                goto L_27c65c;
            }
            r0 = 0xe8c3e040 + r2;
            if ((0xe8c3e040 + r2) == 0) goto L_27c64c;
            cnd_27c4b8 = (r0 + 0xf9ffc03a) != 0;
            r1 = 0xf9ffc03a;
            r0 = r0 - 0x6003fc6;
            if (cnd_27c4b8) goto L_27c65c;
            goto L_27c638;
        }
    L_27c4c8:
        t3 = (u32)sub_2EBF18();
        t5 = *G<u32>(*G<u32>(0x540948) + 8);
        r7 = 0x530640;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t3;
        if (t5 == 5) goto L_27c548;
        t7 = (u32)sub_26F0B4(*G<u32>(r7), 0x53);
        t8 = xr.r1;
        r0 = t7;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 == 0) goto L_27c5d4;
        t10 = (u32)sub_2F072C();
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 == 0) goto L_27c5c8;
        t12 = (u32)sub_26F0B4(*G<u32>(r7), 0x55);
        t13 = xr.r1;
        r0 = t12;
        r1 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 == 0) goto L_27c5b4;
    L_27c540:
        r4 = 0x1f;
        goto L_27c65c;
    L_27c548:
        t14 = (u32)sub_2F0600(2, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t14 != 0) goto L_27c630;
        t15 = (u32)sub_2F0600(0x1a, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t15 != 0) goto L_27c610;
        t16 = (u32)sub_2F0600(3, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t16 == 0) {
            t17 = (u32)sub_2F0600(0x1f, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t17;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t17 != 0) goto L_27c540;
            t19 = (u32)sub_2F072C();
            r0 = t19;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t19 == 0) goto L_27c5bc;
        }
    L_27c5b4:
        r4 = 3;
        goto L_27c65c;
    L_27c5bc:
        if (r5 != r6) goto L_27c630;
        goto L_27c610;
    L_27c5c8:
        if (r5 == r6) goto L_27c610;
        goto L_27c630;
    L_27c5d4:
        if (r5 == r8) {
            fl_27c5dca = r4;
            fl_27c5dcb = 0xdd62b4c0;
            r0 = 0xdd62b4c0;
            r1 = r4 - 0xdd62b4c0;
            if (r4 == 0xdd62b4c0) goto L_27c540;
            if ((s32)fl_27c5dca > (s32)fl_27c5dcb) goto L_27c618;
            r0 = 0x3ddd6566 + r1;
            if ((0x3ddd6566 + r1) == 0) goto L_27c540;
            cnd_27c5fc = r0 == 0x3dcfd1d9;
            r1 = 0x3dcfd1d9;
            r0 = r0 - 0x3dcfd1d9;
            if (cnd_27c5fc) goto L_27c540;
        }
        if (r5 != r6) goto L_27c630;
    L_27c610:
        r4 = 0x1a;
        goto L_27c65c;
    L_27c618:
        r0 = 0xe29d4ede + r4;
        if ((0xe29d4ede + r4) == 0) goto L_27c540;
        cnd_27c624 = r0 == 0x3a28a109;
        r1 = 0x3a28a109;
        r0 = r0 - 0x3a28a109;
        if (cnd_27c624) goto L_27c540;
    L_27c630:
        r4 = 2;
        goto L_27c65c;
    L_27c638:
        t20 = (u32)sub_308494(0x13);
        t21 = xr.r1;
        r0 = t20;
        r1 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t20 == 3) ? 0xa : r4);
        goto L_27c65c;
    L_27c64c:
        t22 = (u32)sub_308494(2);
        t23 = xr.r1;
        r0 = t22;
        r1 = t23;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t22 >= 3) ? 7 : r4);
    L_27c65c:
        r0 = r4;
    }
    return r0;
}

// 0x27c6b4: machine-generated draft
// not decompiled yet: sub_1AD754, sub_2F8314, sub_2FE564
GFUNC(0x27c6b4, u32, sub_27C6B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t15{}, t16{}, t18{}, t20{}, t22{}, t24{}, t25{}, t3{}, t4{}, t6{}, t7{};
    t1 = *G<u8>(r0 + 0x278);
    r4 = r0;
    r0 = ((t1 != 0) ? 0 : t1);
    if (t1 == 0) {
        *G<u32>(r4 + 4) = 0;
        t3 = *G<u32>(*G<u32>(r4 + 8));
        if (t3 != 0) { *G<u32>(r4 + 4) = t3; }
        r7 = 0;
        r0 = ((t3 == 0) ? 0 : t3);
        r6 = 0;
        if (((t3 == 0) ? 0 : t3) != 0) {
            *G<u8>(0x4ef1d8) = r7;
            t4 = *G<u32>(r0 + 4);
            t6 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x1f);
            if (t6 != 0) { t7 = (u32)sub_2F8314(t6); }
            t11 = vcall(*G<u32>(r4 + 4), 2);
            t15 = vcall(*G<u32>(r4 + 4), 4);
            *G<u32>(r4 + 4) = r7;
            t16 = *G<u32>(r4 + 8);
            *G<u32>(t16) = *G<u32>(t16 + 4);
            t18 = *G<u32>(r4 + 8);
            *G<u32>(t18 + 4) = *G<u32>(t18 + 8);
            t20 = *G<u32>(r4 + 8);
            *G<u32>(t20 + 8) = *G<u32>(t20 + 0xc);
            t22 = *G<u32>(r4 + 8);
            *G<u32>(t22 + 0xc) = *G<u32>(t22 + 0x10);
            t24 = *G<u32>(r4 + 8);
            *G<u32>(t24 + 0x10) = r7;
            *G<u8>(0x4ef1d8) = 1;
            if (t6 != 0) { t25 = (u32)sub_1AD754(((t6 != 0) ? t6 : 1)); }
            r8 = 0x4ef1d8;
            r1 = t24;
            r0 = ((t6 != 0) ? t25 : ((t6 != 0) ? t6 : 1));
            r6 = (u32)(u16)t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t6;
        }
        r0 = r6;
    }
    return r0;
}

// 0x27c79c: machine-generated draft
// not decompiled yet: sub_2F1E08, sub_30A05C
GFUNC(0x27c79c, u32, sub_27C79C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t12{}, t2{}, t5{};
    float t10{}, t11{}, t8{}, t9{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 0) = 2;
    t2 = (u32)sub_2F1E08(r2, r3, 0, *G<u32>(fr + 0x18), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(r0) = t2;
    t5 = vcallx(t2, 3, r1, *G<u32>(*G<u32>(t2) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t11 = xr.s3;
    t10 = xr.s2;
    t9 = xr.s1;
    t8 = xr.s0;
    *G<u8>(*G<u32>(r0) + 0x5b) = r1;
    *G<u8>(r0 + 4) = r2;
    t12 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, r2, 0, 0, t8, t9, 0, 0, t10, t11);
    *G<u32>(r0 + 0xcc) = t12;
    return t12;
}

// 0x27c80c: machine-generated draft
GFUNC(0x27c80c, u32, sub_27C80C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x1ac4);
    t2 = *G<u8>(0x30291 + t1);
    r0 = t1;
    r2 = t2;
    if (t2 != 0) {
        *G<u8>(r0 + 0x2d5b5) = r1;
        r2 = 0x2d5b5;
    }
    return r0;
}

// 0x27c83c: machine-generated draft
// not decompiled yet: sub_1C8420
GFUNC(0x27c83c, u32, sub_27C83C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{};
    bool cnd_27c854{};
    t1 = *G<u16>(r0 + 0x80);
    r5 = r0;
    r4 = 0;
    r0 = t1;
    if (t1 > 0) {
    L_27c854:
        t2 = *G<u32>(r5 + (r4 << 2));
        t4 = (u32)sub_1C8420(t2 + 0x18, *G<u32>(t2), 0, r3, f0);
        t5 = *G<u16>(r5 + 0x80);
        cnd_27c854 = t5 > (r4 + 1);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_27c854) goto L_27c854;
    }
    return r0;
}

// 0x27c874: machine-generated draft
// not decompiled yet: sub_2EB958
GFUNC(0x27c874, u32, sub_27C874, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t4{}, t5{}, t6{};
    float t1{}, t2{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<float>(r1 + 8);
    t2 = *G<float>(r1);
    t4 = (u32)sub_2EB958(*G<u32>(0x5408b0), fr + 0, fr + 4, 0, t2, t1);
    r0 = t4;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        t5 = *G<u32>(fr + 0);
        t6 = *G<u32>(fr + 4);
        r0 = (*G<u8>((*G<u32>(0x4fbd24) + ((((t5 << 4) - t5) + (((t5 << 4) - t5) << 3)) << 3) + ((t6 + (t6 << 3)) << 2)) + 9) & 8) >> 3;
        r1 = t6 + (t6 << 3);
        r2 = ((t5 << 4) - t5) + (((t5 << 4) - t5) << 3);
    }
    return r0;
}

// 0x27c8dc: machine-generated draft
GFUNC(0x27c8dc, u32, sub_27C8DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    if (r1 != 0) {
        r1 = ((r2 == 0) ? 1 : r1);
        if (r2 == 0) goto L_27c8f4;
    }
    r1 = 0;
L_27c8f4:
    *G<u8>(r0 + 0x446) = r1;
    return r0;
}

// 0x27c8fc: machine-generated draft
// not decompiled yet: sub_2F9A7C
GFUNC(0x27c8fc, u32, sub_27C8FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{};
    bool cnd_27c93c{};
    t1 = *G<u32>(r0 + 0x17b0);
    t2 = ((t1 > 0) ? (((t1 > 0) ? (r0 + 0x1000) : r5) + 0x730) : ((t1 > 0) ? (r0 + 0x1000) : r5));
    r6 = r0 + 0x17b0;
    r4 = 0;
    r1 = t1;
    r5 = t2;
    if (t1 > 0) {
    L_27c920:
        t3 = *G<u32>(r5 + (r4 << 2));
        r0 = t3;
        if (t3 != 0) {
            t5 = *G<u16>(*G<u32>(r0 + 0x10) + 4);
            if ((t5 & 1) != 0) { t6 = (u32)sub_2F9A7C(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
            r1 = t5;
            r0 = (((t5 & 1) != 0) ? t6 : r0);
        }
        t7 = *G<u32>(r6);
        cnd_27c93c = t7 > (r4 + 1);
        r0 = t7;
        r4 = r4 + 1;
        if (cnd_27c93c) goto L_27c920;
    }
    return r0;
}

// 0x27c950: machine-generated draft
// not decompiled yet: sub_2F9A7C
GFUNC(0x27c950, u32, sub_27C950, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t4{}, t5{};
    bool cnd_27c968{};
    t1 = *G<u16>(r0 + 0x80);
    r5 = r0;
    r4 = 0;
    r0 = t1;
    if (t1 > 0) {
    L_27c968:
        t4 = (u32)sub_2F9A7C(*G<u32>(*G<u32>(r5 + (r4 << 2))), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t5 = *G<u16>(r5 + 0x80);
        cnd_27c968 = t5 > (r4 + 1);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_27c968) goto L_27c968;
    }
    return r0;
}

// 0x27c988: machine-generated draft
// not decompiled yet: sub_2EB7E0, sub_315620, sub_31B9F4
GFUNC(0x27c988, u32, sub_27C988, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t14{}, t15{}, t3{}, t4{}, t7{}, t8{}, t9{};
    float t1{}, t5{}, t6{};
    bool cnd_27cb2c{};
    const Frame fr(208);   // 208 bytes of locals
    t1 = *G<float>(r2 + 8);
    t3 = (u32)sub_2EB7E0(0, 0, 0, 0, *G<float>(r2), t1);
    r5 = r1;
    r7 = r0;
    f0 = 0.0f;
    r14 = 0;
    f21 = -1.0f;
    f20 = 1.0f;
    r0 = t3;
    r1 = 0;
    if (t3 == 0) goto L_27cb48;
    if (r0 == 1) goto L_27cb58;
    f1 = ((r0 == 2) ? f21 : f1);
    if (r0 == 2) goto L_27cb68;
    f1 = ((r0 == 3) ? f20 : f1);
    if (r0 == 3) goto L_27cb68;
    f1 = f0;
    f16 = f0;
L_27c9e4:
    f2 = 100.0f;
    r10 = 0xffff;
    r4 = 0;
    f17 = f1 * 100.0f;
    f18 = f0 * 100.0f;
    f19 = 0.009999999776482582f;
    f22 = 50.0f;
    r8 = r7 + 0xea60;
    r11 = 0;
    r9 = r7 + 0xf000;
L_27ca10:
    *G<float>(fr + 0x64) = f18 * (float)(s32)(r4 + 1);
    *G<float>(fr + 0x5c) = f17 * (float)(s32)(r4 + 1);
    *G<float>(fr + 0x60) = f16 * (float)(s32)(r4 + 1);
    t4 = (u32)sub_31B9F4(r5, fr + 0x5c, fr + 0x50);
    t5 = *G<float>(fr + 0x50);
    t6 = *G<float>(fr + 0x58);
    r0 = ftos((t5 * f19));
    f0 = u2f(ftos((t5 * f19)));
    r3 = fr + 0x5c;
    r2 = fr + 0x50;
    r1 = ftos((t6 * f19));
    f1 = t5;
    f2 = t6;
    r14 = 0;
    f3 = u2f(ftos((t6 * f19)));
    if (ftos((t5 * f19)) < 0xc8) {
        if ((s32)r1 >= (s32)0) {
            if ((s32)r1 < (s32)0x96) {
                t7 = r7 + ((r0 + (((r1 + (r1 << 3)) + (r1 << 4)) << 3)) << 1);
                t8 = *G<u16>(t7);
                r2 = r1 + (r1 << 3);
                r0 = t7;
                r6 = t8;
                r1 = (r1 + (r1 << 3)) + (r1 << 4);
                if (t8 != r10) {
                    t9 = *G<u32>(r9 + 0x2e4);
                    r1 = t9;
                    r0 = 0x1587fae0;
                    if (t9 == 0x1587fae0) goto L_27cb70;
                    *G<u32>(fr + 0x68) = *G<u32>(r5);
                    *G<u32>(fr + 0x6c) = *G<u32>(r5 + 4);
                    *G<u32>(fr + 0x70) = *G<u32>(r5 + 8);
                    *G<float>(fr + 0x74) = f1;
                    *G<float>(fr + 0x7c) = f2;
                    *G<float>(fr + 0x78) = f22;
                    *G<float>(fr + 0x6c) = f22;
                    *G<float>(fr + 0x30) = f21;
                    *G<u8>(fr + 0x3c) = r11;
                    *G<u16>(fr + 0x38) = r11;
                    *G<u8>(fr + 0x3d) = r11;
                    *G<u32>(fr + 0x34) = r11;
                    *G<u16>(fr + 0x3a) = r11;
                    *G<u8>(fr + 0x3f) = r11;
                    *G<u32>(fr + 0x40) = r11;
                    *G<u32>(fr + 0) = fr + 0x18;
                    *G<u32>(fr + 4) = r11;
                    t14 = (u32)sub_315620(*G<u32>(0x5408b0), fr + 0x68, fr + 0x74, 2, f20, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
                    r1 = 0;
                    r0 = t14;
                    r3 = 0;
                    r2 = 0;
                    r14 = 0;
                    if (t14 != 0) {
                        t15 = *G<u8>(fr + 0x3c);
                        r0 = t15;
                        if (t15 == 1) goto L_27cb70;
                    }
                }
            }
        }
    }
    cnd_27cb2c = (s32)(r4 + 1) < (s32)3;
    r4 = r4 + 1;
    if (cnd_27cb2c) goto L_27ca10;
    return 0;
L_27cb48:
    f1 = f0;
    f16 = f0;
    f0 = f21;
    goto L_27c9e4;
L_27cb58:
    f1 = f0;
    f16 = f0;
    f0 = f20;
    goto L_27c9e4;
L_27cb68:
    f16 = f0;
    goto L_27c9e4;
L_27cb70:
    return r8 + ((r6 + (r6 << 1)) << 2);
}

// 0x27cba8: machine-generated draft
// not decompiled yet: sub_2EBB34
EXTRA_RESULTS(0x27cba8, 2)
GFUNC(0x27cba8, u32, sub_27CBA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t12{}, t2{}, t3{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_27cba8{}, cnd_27cc0c{}, cnd_27ccc0{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(0x153c + r0);
    cnd_27cba8 = (r0 + 0x14bc) == ((r0 + (t1 << 2)) + 0x14bc);
    r6 = r1;
    r4 = r0 + 0x14bc;
    r5 = (r0 + (t1 << 2)) + 0x14bc;
    r1 = t1;
    r0 = r0 + (t1 << 2);
    if (!(cnd_27cba8)) {
        r8 = 0x5ee5087b;
        r9 = 0xcaf36c2a;
        r10 = 0xa9f5d5c1;
        r7 = 0x466a6000;
        f16 = 30000.0f;
        f17 = 0.0f;
        f18 = -30000.0f;
    L_27cbf8:
        t2 = *G<u32>(r4);
        t3 = *G<u32>(t2 + 0x80);
        r0 = t2;
        r1 = (((t3 + r8) != 0) ? ((t3 + r8) + r9) : (t3 + r8));
        if (!(((t3 + r8) == 0) || (((t3 + r8) + r9) == 0))) {
            cnd_27cc0c = (r1 + r10) != 0;
            r1 = r1 + r10;
            if (cnd_27cc0c) goto L_27ccc0;
            t4 = *G<u32>(r6);
            r1 = *G<u32>(*G<u32>(r0 + 0x10) + 0x14);
            if ((s32)t4 > (s32)r7) {
                if ((s32)r1 >= (s32)r7) goto L_27ccc0;
                *G<float>(fr + 0) = f16;
                *G<float>(fr + 4) = f17;
                *G<float>(fr + 8) = f17;
                t7 = (u32)sub_2EBB34(r0, fr + 0);
                r1 = 0;
                r0 = t7;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_27ccc0;
            }
            if ((s32)r7 >= (s32)r1) goto L_27ccc0;
            *G<float>(fr + 0) = f18;
            *G<float>(fr + 4) = f17;
            *G<float>(fr + 8) = f17;
            t8 = (u32)sub_2EBB34(r0, fr + 0);
            r1 = 0;
            r0 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t9 = *G<u32>(r6 + 8);
            r1 = *G<u32>(*G<u32>(r0 + 0x10) + 0x1c);
            if ((s32)t9 > (s32)r7) {
                if ((s32)r1 >= (s32)r7) goto L_27ccc0;
                *G<float>(fr + 0) = f17;
                *G<float>(fr + 4) = f17;
                *G<float>(fr + 8) = f16;
                r1 = fr + 0;
            } else {
                if ((s32)r1 <= (s32)r7) goto L_27ccc0;
                *G<float>(fr + 0) = f17;
                *G<float>(fr + 4) = f17;
                *G<float>(fr + 8) = f18;
                r2 = fr + 4;
                r1 = fr + 0;
            }
            t12 = (u32)sub_2EBB34(r0, r1);
            r0 = t12;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_27ccc0:
        cnd_27ccc0 = (r4 + 4) != r5;
        r4 = r4 + 4;
        if (cnd_27ccc0) goto L_27cbf8;
    }
    return (xr.r1 = r1, r0);
}

// 0x27ccf8: machine-generated draft
// not decompiled yet: sub_26C9E0, sub_26CAC4, sub_2D5A4C, sub_2F29E4, sub_2F5FE8
GFUNC(0x27ccf8, u32, sub_27CCF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t10{}, t11{}, t14{}, t15{}, t16{}, t18{}, t2{}, t21{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t22{}, t23{}, t24{};
    u32 fl_27cdd4a{}, fl_27cdd4b{};
    t2 = *G<u32>(*G<u32>(0x540914));
    t3 = (u32)sub_2F5FE8(t2, 2);
    r6 = r0;
    r5 = r1;
    r8 = 0x540914;
    r4 = r2;
    r7 = t2;
    r14 = 0;
    r1 = 0;
    r0 = t3;
    if (t3 == 0) {
        if (r5 != 5) {
            t4 = (u32)sub_2D5A4C(r7, 2);
            r1 = 0;
            r0 = ((t4 != 0) ? 0 : t4);
            r14 = 0;
            if (t4 != 0) goto L_27ce40;
            f16 = 0.30000001192092896f;
            if (r5 != 4) goto L_27ce20;
        } else {
            t6 = *G<u32>(*G<u32>(r8));
            t7 = (u32)sub_2F5FE8(t6, 0);
            r0 = t7;
            f16 = 1.0f;
            r1 = 0;
            r4 = t6;
            r14 = 0;
            if (t7 == 0) {
                t8 = (u32)sub_26CAC4(r4, 3, 1, 0, f16, f1, 0, 0, f2, f3);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t8;
                r14 = 0;
            }
            t9 = (u32)sub_2F5FE8(r4, 1);
            r1 = 0;
            r0 = t9;
            r14 = 0;
            if (t9 != 0) goto L_27ce3c;
            t10 = (u32)sub_26CAC4(r4, 0, 1, 1, f16, f1, 0, 0, f2, f3);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t10;
            r14 = 0;
            goto L_27ce3c;
        }
        t11 = *G<u32>(r6 + 0x14);
        t14 = vcall(t11, 5, *G<u32>(*G<u32>(t11) + 0x14), r2, r3);
        t24 = xr.s3;
        t23 = xr.s2;
        t22 = xr.s1;
        t15 = (((r4 == 0xa8654391) || (r4 == ((r4 != 0xa8654391) ? 0x9a1da1b : 0xa8654391))) ? 1 : ((r4 != 0xa8654391) ? 0x9a1da1b : 0xa8654391));
        t16 = (((t14 != 2) ? 0 : ((t14 == 2) ? 1 : t14)) ^ (((r4 != 0xa8654391) && (r4 != ((r4 != 0xa8654391) ? 0x9a1da1b : 0xa8654391))) ? 0 : t15)) == 0;
        fl_27cdd4a = ((t14 != 2) ? 0 : ((t14 == 2) ? 1 : t14));
        fl_27cdd4b = (((r4 != 0xa8654391) && (r4 != ((r4 != 0xa8654391) ? 0x9a1da1b : 0xa8654391))) ? 0 : t15);
        r0 = ((t14 != 2) ? 0 : ((t14 == 2) ? 1 : t14));
        r1 = (((r4 != 0xa8654391) && (r4 != ((r4 != 0xa8654391) ? 0x9a1da1b : 0xa8654391))) ? 0 : t15);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t22;
        f2 = t23;
        f3 = t24;
        if (t16 == 0) {
            t18 = (u32)sub_2F29E4(*G<u32>(r6 + 0xc), 0, 0, 0, 0.699999988079071f, f1, 0, 0, 0.0f, f3);
            r0 = t18;
            f16 = 0.5f;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_27ce20:
        t21 = (u32)sub_26C9E0(*G<u32>(*G<u32>(r8)), 0, 1, 2, f16, f1, 0, 0, f2, f3);
        r0 = t21;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
L_27ce3c:
    r0 = 1;
L_27ce40:
    return r0;
}

// 0x27ce64: machine-generated draft
// not decompiled yet: sub_2F8200, sub_2F8238, sub_2F82F4, sub_2F834C, sub_309A20
GFUNC(0x27ce64, u32, sub_27CE64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t26{}, t27{}, t28{}, t29{}, t32{}, t35{}, t36{}, t39{}, t4{}, t42{}, t45{}, t46{}, t7{}, t8{}, t9{};
    float t33{}, t34{}, t40{}, t41{};
    t1 = *G<u16>(r1 + 0x5e);
    r5 = r0;
    r4 = r1;
    r7 = t1;
    r8 = 1;
    if (t1 != 0) {
        t2 = *G<u32>(0x4ec440);
        t4 = (u32)sub_2F82F4();
        t7 = *G<u32>(*G<u32>(t2 + 0x2dc));
        if (t7 > t4) { *G<u32>(t2 + 0x2e4) = ((t7 <= t4) ? 0xffffffff : t4); }
        if (t7 > t4) { *G<u8>(t2 + 0x2ec) = r8; }
        t8 = (u32)sub_309A20(t2 + 0x2d8, ((t7 <= t4) ? 0xffffffff : t4));
        t9 = xr.r1;
        *G<u32>(t2 + 0x2e8) = t8;
        t10 = *G<u32>(t8 + 0x10);
        r0 = t10;
        r1 = t9;
        r6 = t2 + 0x2d8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 == r7) {
            t11 = (u32)sub_2F8238(r5, r7, 0, 0, f0, f1);
            *G<u32>(t11 + 0xf0) = r4;
            t12 = (u32)sub_2F8200(t11, r4);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        return sub_2F834C(r5, r7, 0, 0, f0, f1);
    }
    t13 = *G<u8>(r4 + 0x8b);
    r0 = ((t13 == 8) ? 0 : t13);
    if (t13 != 8) {
        t14 = *G<u8>(r4 + 0x85);
        r1 = t14;
        if (t14 == 0) goto L_27cf50;
        t15 = *G<u8>(r4 + 0x88);
        r0 = t15;
        if (t15 == 0) goto L_27cfac;
    L_27cf24:
        t16 = *G<u32>(r5 + 0x294);
        t19 = vcallx(t16, 3, *G<u32>(*G<u32>(t16) + 0xc), r2, r3, f0, f1);
        *G<u32>(t19 + 0xf0) = r4;
        t20 = (u32)sub_2F8200(t19, r4);
        return sub_2F834C(r5, 0x1100002, 0, 0, 0.0f, 0.0f);
    L_27cf50:
        t21 = *G<u8>(r4 + 0x88);
        r1 = t21;
        if (t21 != 0) goto L_27cf24;
        if (!((r0 == 0xc) || (r0 == 3))) {
            t22 = *G<u32>(r5 + 0x288);
            t25 = vcallx(t22, 3, *G<u32>(*G<u32>(t22) + 0xc), r2, r3, f0, f1);
            *G<u32>(t25 + 0xf0) = r4;
            t26 = (u32)sub_2F8200(t25, r4);
            t27 = *G<u8>(r4 + 0x8b);
            if (t27 == 0xd) { *G<u8>(t25 + 0xf4) = r8; }
            if (t27 != 0xd) { *G<u8>(t25 + 0xf4) = ((t27 != 0xd) ? 0 : t27); }
            return sub_2F834C(r5, 0x1100000, 0, 0, 0.0f, 0.0f);
        }
    L_27cfac:
        t28 = *G<u8>(r4 + 0x87);
        r0 = t28;
        if (t28 != 0) {
            t29 = *G<u32>(r5 + 0x28c);
            t32 = vcallx(t29, 3, *G<u32>(*G<u32>(t29) + 0xc), r2, r3, f0, f1);
            t34 = xr.s1;
            t33 = xr.s0;
            *G<u32>(t32 + 0x10) = r4;
            return sub_2F834C(r5, 0x1100005, 0, 0, t33, t34);
        }
        t35 = *G<u8>(r4 + 0x89);
        r0 = t35;
        if (t35 != 0) {
            t36 = *G<u32>(r5 + 0x284);
            t39 = vcallx(t36, 3, *G<u32>(*G<u32>(t36) + 0xc), r2, r3, f0, f1);
            t41 = xr.s1;
            t40 = xr.s0;
            *G<u32>(t39 + 0x10) = r4;
            return sub_2F834C(r5, 0x1100006, 0, 0, t40, t41);
        }
        t42 = *G<u32>(r5 + 0x290);
        t45 = vcallx(t42, 3, *G<u32>(*G<u32>(t42) + 0xc), r2, r3, f0, f1);
        *G<u32>(t45 + 0xf0) = r4;
        t46 = (u32)sub_2F8200(t45, r4);
        return sub_2F834C(r5, 0x1100001, 0, 0, 0.0f, 0.0f);
    }
    return r0;
}

// 0x27d054: machine-generated draft
// not decompiled yet: sub_249B1C, sub_249B70, sub_2CB410, sub_2D58E4, sub_2D5AB8, sub_2D5AE4, sub_2D5B10, sub_2D5BE0, sub_2D5C00, sub_305B98, sub_307ADC, sub_309A20, sub_3D15A4, sub_3F7FC4, sub_3F8034
GFUNC(0x27d054, u32, sub_27D054, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f16{};
    u32 t1{}, t10{}, t101{}, t103{}, t11{}, t12{}, t14{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t36{}, t39{}, t4{}, t47{}, t49{}, t5{}, t51{}, t53{}, t55{}, t56{}, t57{}, t58{}, t6{}, t60{}, t61{}, t63{}, t65{}, t68{}, t7{}, t70{}, t72{}, t74{}, t76{}, t78{}, t79{}, t8{}, t80{}, t82{}, t85{}, t86{}, t88{}, t89{}, t9{}, t90{}, t91{}, t93{}, t94{}, t97{}, t98{}, t99{};
    u64 t66{};
    float t104{}, t105{}, t106{}, t107{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{};
    bool cnd_27d1a4{}, cnd_27d210{}, cnd_27d264{}, cnd_27d498{}, cnd_27d4b8{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(t1);
    t3 = *G<u32>(t1 + 4);
    t4 = *G<u32>(t1 + 8);
    t5 = ((t3 != 0) ? (((t2 != 0) ? 1 : 0) + 1) : ((t2 != 0) ? 1 : 0));
    t6 = *G<u32>(t1 + 0xc);
    t7 = ((t4 != 0) ? (((t3 != 0) ? (t5 & 0xff) : t5) + 1) : ((t3 != 0) ? (t5 & 0xff) : t5));
    t8 = *G<u32>(t1 + 0x10);
    t9 = ((t6 != 0) ? (((t4 != 0) ? (t7 & 0xff) : t7) + 1) : ((t4 != 0) ? (t7 & 0xff) : t7));
    t10 = *G<u32>(r0 + 4);
    t11 = ((t8 != 0) ? (((t6 != 0) ? (t9 & 0xff) : t9) + 1) : ((t6 != 0) ? (t9 & 0xff) : t9));
    r5 = r0;
    r8 = r2;
    r9 = r1;
    r0 = ((t8 != 0) ? (t11 & 0xff) : t11) | t10;
    r1 = t10;
    r2 = t6;
    if ((((t8 != 0) ? (t11 & 0xff) : t11) | t10) == 0) {
        t12 = *G<u16>(r5 + 0x1f0);
        r7 = r5 + 0x100;
        r4 = 0;
        r0 = t12;
        if (t12 > 0) {
            r10 = 0x530640;
            r11 = 0x706aa9ab;
            f16 = 0.5f;
        L_27d0ec:
            t14 = *G<u8>(*G<u32>((r5 + 0x1a0) + (r4 << 2)) + 0x18);
            r0 = t14;
            r6 = (r5 + 0x1a0) + (r4 << 2);
            if (t14 != 0) {
                t16 = (u32)sub_305B98();
                r0 = t16;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t16 == r11) {
                    t18 = *G<u32>(*G<u32>((r5 + (r4 << 2)) + 0x1a0) + 0x10);
                    r0 = t18;
                    if (t18 == 0xc) {
                        t19 = *G<u16>(r7 + 0x9c);
                        r2 = t19;
                        r1 = 0xc;
                        r0 = 0;
                        if (t19 > 0) {
                        L_27d148:
                            t21 = *G<u32>(*G<u32>((r5 + (r0 << 2)) + 0xc) + 4);
                            r3 = t21;
                            if (t21 == r1) {
                                t22 = *G<u32>((r5 + 0xc) + (r0 << 2));
                                t25 = vcall(t22, 3, *G<u32>(*G<u32>(t22) + 0xc), r2, r3);
                                t107 = xr.s3;
                                t106 = xr.s2;
                                t105 = xr.s1;
                                t104 = xr.s0;
                                r1 = 0;
                                r0 = t25;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                f0 = t104;
                                f1 = t105;
                                f2 = t106;
                                f3 = t107;
                                if (t25 == 0) goto L_27d1b0;
                                *G<u32>(fr + 0) = r0;
                                t26 = (u32)sub_249B70(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                                r0 = t26;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                if (t26 == 0) goto L_27d1b0;
                                t28 = (u32)sub_249B1C(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                                r0 = t28;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                if (t28 == 0) goto L_27d1b0;
                                goto L_27d264;
                            }
                            cnd_27d1a4 = r2 > (r0 + 1);
                            r0 = r0 + 1;
                            if (cnd_27d1a4) goto L_27d148;
                        }
                    }
                }
            L_27d1b0:
                t29 = *G<u32>(r6);
                t30 = *G<u8>(t29 + 0x16);
                r0 = t29;
                r1 = t30;
                if (t30 == r8) {
                    t31 = *G<u8>(r0 + 0x17);
                    r1 = t31;
                    if (t31 == 0) goto L_27d22c;
                    t32 = *G<float>(r0 + 0xc);
                    t33 = *G<float>(r0);
                    t34 = *G<float>(r9);
                    t35 = *G<float>(r0 + 8);
                    t36 = !((t33 - (t32 * f16)) <= t34) || (!((t33 - (t32 * f16)) <= t34) || !(t34 <= (((t33 - (t32 * f16)) <= t34) ? (t33 + (t32 * f16)) : t33)));
                    f1 = t32 * f16;
                    f0 = (((t33 - (t32 * f16)) <= t34) ? (t33 + (t32 * f16)) : t33);
                    f3 = t34;
                    f2 = t35;
                    f4 = t33 - (t32 * f16);
                    if (t36 != 0) goto L_27d264;
                    t37 = *G<float>(r9 + 8);
                    f3 = f2 - f1;
                    f0 = t37;
                    if (!(t37 >= (f2 - f1))) goto L_27d264;
                    cnd_27d210 = !(f0 <= (f2 + f1));
                    f1 = f2 + f1;
                    if (cnd_27d210) goto L_27d264;
                L_27d220:
                    if (r8 != 1) goto L_27d2d4;
                    goto L_27d280;
                L_27d22c:
                    t38 = *G<float>(r0 + 0xc);
                    t39 = *G<u32>((r5 + (r4 << 2)) + 0x1a0);
                    t40 = *G<float>(r9);
                    t41 = *G<float>(r9 + 4);
                    t42 = *G<float>(r9 + 8);
                    t43 = *G<float>(t39);
                    t44 = *G<float>(t39 + 4);
                    t45 = *G<float>(t39 + 8);
                    t46 = (((t40 - t43) * (t40 - t43)) + (t41 - t44) * (t41 - t44)) + (t42 - t45) * (t42 - t45);
                    r1 = r5 + (r4 << 2);
                    f3 = t38;
                    r0 = t39;
                    f0 = t46;
                    f1 = t41 - t44;
                    f2 = t42 - t45;
                    f4 = t43;
                    f5 = t44;
                    f6 = t45;
                    if (t38 > t46) goto L_27d220;
                }
            }
        L_27d264:
            t47 = *G<u16>(r7 + 0xf0);
            cnd_27d264 = t47 > (r4 + 1);
            r0 = t47;
            r4 = r4 + 1;
            if (cnd_27d264) goto L_27d0ec;
        }
        if (r8 != 1) goto L_27d4f8;
        goto L_27d4d0;
    L_27d280:
        t49 = *G<u16>(*G<u32>((r5 + (r4 << 2)) + 0x1a0) + 0x14);
        r0 = t49;
        if (t49 != 0) {
            t51 = (u32)sub_2CB410(*G<u32>(0x4e6488), 3);
            r9 = 0x4e6488;
            r1 = 3;
            r0 = t51;
            r2 = 0;
            r14 = 0;
            if (t51 == 0) goto L_27d330;
            t53 = (u32)sub_2D58E4(*G<u32>(r9), 3);
            r0 = t53;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t53 != 0) goto L_27d4f8;
            t55 = (u32)sub_2D5BE0(*G<u32>(r9), 3);
            r0 = t55;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
    L_27d2d4:
        t56 = *G<u32>((r5 + 0x1a0) + (r4 << 2));
        t57 = *G<u32>(0x4ec440);
        t58 = *G<u32>(t56 + 0x10);
        t60 = *G<u32>(*G<u32>(t57 + 0x42c));
        if (t60 > t58) { *G<u32>(t57 + 0x434) = t58; }
        if (t60 > t58) { *G<u8>(t57 + 0x43c) = ((t60 > t58) ? 1 : t60); }
        t61 = (u32)sub_309A20(t57 + 0x428, ((t60 <= t58) ? 0xffffffff : t58));
        *G<u32>(t57 + 0x438) = t61;
        t63 = *G<u8>(t61 + 0x4f);
        r1 = t63;
        r0 = t61;
        r10 = ((t63 != 0) ? 3 : 0);
        r2 = 0;
        r9 = t57 + 0x428;
        r14 = 0;
        if (t63 != 0) goto L_27d3fc;
        goto L_27d3e0;
    L_27d330:
        t65 = *G<u16>(*G<u32>((r5 + 0x1a0) + (r4 << 2)) + 0x14);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t66 = (u64)t65 * (u64)0x3b9aca00;
        t68 = (u32)sub_2D5B10(*G<u32>(r9), 3, (u32)t66, (t65 * 0) + ((0 * 0x3b9aca00) + (u32)(t66 >> 32)), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t70 = (u32)sub_2D5AE4(*G<u32>(r9), 3, 0);
        t72 = (u32)sub_2D5AB8(*G<u32>(r9), 3, 1);
        t74 = (u32)sub_3F8034(*G<u32>(r9), 3, 0);
        t76 = (u32)sub_3F7FC4(*G<u32>(r9), 3, 1);
        t78 = (u32)sub_2D5C00(*G<u32>(r9), 3, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        return 0;
    L_27d3e0:
        t79 = *G<u8>(r0 + 0x4e);
        r1 = t79;
        r10 = ((t79 != 0) ? 2 : r10);
        if (t79 == 0) {
            t80 = *G<u8>(r0 + 0x4d);
            r0 = t80;
            r10 = ((t80 != 0) ? 1 : r10);
        }
    L_27d3fc:
        if (r8 == 1) {
            t82 = *G<u16>(*G<u32>((r5 + (r4 << 2)) + 0x1a0) + 0x14);
            r0 = t82;
            if (t82 == 0) {
                t85 = (u32)sub_307ADC(*G<u32>(*G<u32>(r6) + 0x10));
                t86 = xr.r1;
                r0 = t85;
                r1 = t86;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t85 < r10) {
                    t88 = (u32)sub_3D15A4(*G<u32>(0x5361e4));
                    r0 = t88;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        t89 = *G<u32>(r6);
        t90 = *G<u16>(r7 + 0x9c);
        t91 = *G<u32>(t89 + 0x10);
        r0 = 0;
        r3 = t90;
        r1 = t91;
        if (t90 <= 0) goto L_27d4a8;
    L_27d454:
        t93 = *G<u32>(*G<u32>((r5 + (r0 << 2)) + 0xc) + 4);
        r2 = t93;
        if (t93 != r1) goto L_27d4b8;
        t94 = *G<u32>((r5 + 0xc) + (r0 << 2));
        t97 = vcallx(t94, 3, *G<u32>(*G<u32>(t94) + 0xc), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        if (t97 != 0) { t98 = *G<u32>(r5 + 8); }
        r1 = 0;
        r0 = t97;
        r2 = 0;
        r3 = t98;
        r14 = 0;
        if (t97 != 0) {
        L_27d48c:
            t99 = *G<u32>(r3 + (r1 << 2));
            r2 = t99;
            if (t99 == 0) goto L_27d4c8;
            cnd_27d498 = ((r1 + 1) & 0xff) < 5;
            r1 = (r1 + 1) & 0xff;
            if (cnd_27d498) goto L_27d48c;
        }
    L_27d4a8:
        return 1;
    L_27d4b8:
        cnd_27d4b8 = r3 > (r0 + 1);
        r0 = r0 + 1;
        if (cnd_27d4b8) goto L_27d454;
        goto L_27d4a8;
    L_27d4c8:
        *G<u32>(r3 + (r1 << 2)) = r0;
        goto L_27d4a8;
    L_27d4d0:
        t101 = (u32)sub_2CB410(*G<u32>(0x4e6488), 3);
        r4 = 0x4e6488;
        r1 = 3;
        r0 = t101;
        r2 = 0;
        r14 = 0;
        if (t101 != 0) {
            t103 = (u32)sub_2D5BE0(*G<u32>(r4), 3);
            r0 = t103;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
    }
L_27d4f8:
    return 0;
}

// 0x27d50c: machine-generated draft
GFUNC(0x27d50c, u32, sub_27D50C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t8{};
    bool cnd_27d52c{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u8>(r0 + 0x14);
    if (t1 == 0) { *G<u8>(r0 + 0x15) = 0; }
    r12 = t1;
    r4 = r0;
    r3 = 0;
    r0 = t2;
    if (t1 != 0) {
        if (r0 == 0) { *G<u8>(r4 + 0x15) = ((r0 == 0) ? 1 : r0); }
        cnd_27d52c = r0 == 0;
        r0 = ((r0 == 0) ? 1 : r0);
        if (cnd_27d52c) goto L_27d570;
    }
    if (r0 != 1) {
        t3 = *G<u8>(r4 + 0x15);
        r1 = t3;
        if (r0 == t3) goto L_27d57c;
    } else {
        t4 = *G<u8>(r4 + 0x16);
        r0 = t4;
        if (t4 == 0) goto L_27d580;
        if (r0 == 1) goto L_27d5a4;
        if (r0 != 2) goto L_27d57c;
    }
L_27d570:
    t5 = *G<u8>(r4 + 0x15);
    *G<u8>(r4 + 0x16) = r3;
    *G<u8>(r4 + 0x14) = t5;
    r0 = t5;
L_27d57c:
    return r0;
L_27d580:
    t8 = vcallx(r4, 6, r1, *G<u32>(*G<u32>(r4) + 0x18), r3, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0x17) = t8;
    r0 = *G<u8>(r4 + 0x16) + 1;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_27d59c:
    *G<u8>(r4 + 0x16) = r0;
    return r0;
L_27d5a4:
    t10 = *G<u8>(r4 + 0x15);
    if (t10 != 1) { *G<u8>(r4 + 0x17) = r3; }
    r0 = ((t10 != 1) ? 2 : t10);
    if (t10 != 1) goto L_27d59c;
    t11 = *G<u8>(r4 + 0x17);
    r0 = t11;
    if (t11 == 0) goto L_27d57c;
    return vcallx(r4, 7, r1, r2, 0, f0, f1, 0, 0, f2, f3);
}

// 0x27d5d8: machine-generated draft
GFUNC(0x27d5d8, u32, sub_27D5D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0 + 4);
    t3 = *G<u32>(t1);
    t4 = *G<u32>(t1 + 4);
    t5 = *G<u32>(t1 + 8);
    t6 = ((t4 != 0) ? (((t3 != 0) ? 1 : 0) + 1) : ((t3 != 0) ? 1 : 0));
    t7 = *G<u32>(t1 + 0xc);
    t8 = ((t5 != 0) ? (((t4 != 0) ? (t6 & 0xff) : t6) + 1) : ((t4 != 0) ? (t6 & 0xff) : t6));
    t9 = *G<u32>(t1 + 0x10);
    t10 = ((t7 != 0) ? (((t5 != 0) ? (t8 & 0xff) : t8) + 1) : ((t5 != 0) ? (t8 & 0xff) : t8));
    t11 = ((t9 != 0) ? (((t7 != 0) ? (t10 & 0xff) : t10) + 1) : ((t7 != 0) ? (t10 & 0xff) : t10));
    t12 = (((t2 | ((t9 != 0) ? (t11 & 0xff) : t11)) != 0) ? 1 : (t2 | ((t9 != 0) ? (t11 & 0xff) : t11)));
    return t12;
}

// 0x27d63c: machine-generated draft
// not decompiled yet: sub_31F540
GFUNC(0x27d63c, u32, sub_27D63C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_31F540(*G<u32>(r0));
    return r0;
}

// 0x27d654: machine-generated draft
// not decompiled yet: sub_40CC7C
GFUNC(0x27d654, u32, sub_27D654, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_40CC7C(*G<u32>(r0));
    return t2 ^ 1;
}

// 0x27d668: machine-generated draft
// not decompiled yet: sub_31EEA0, sub_31F130
GFUNC(0x27d668, u32, sub_27D668, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = r1;
    *G<u32>(r0 + 8) = r2;
    *G<u32>(fr + 0) = 0x1e;
    *G<u32>(fr + 4) = 0xfffffffe;
    t2 = (u32)sub_31EEA0(*G<u32>(0x5408e8), 0x1df6f0, r0, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    *G<u32>(r0) = t2;
    t3 = (u32)sub_31F130(t2, 0, 0, 0);
    return r0;
}

// 0x27d6c0: machine-generated draft
// not decompiled yet: sub_3CB3C8
GFUNC(0x27d6c0, u32, sub_27D6C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{};
    bool cnd_27d6d4{};
    const Frame fr(24);   // 24 bytes of locals
    r6 = 0x530640;
    r5 = r0;
    r4 = 0;
L_27d6d4:
    *G<u32>(fr + 0) = (r5 + ((r4 + (r4 << 1)) << 3)) + 0x10;
    *G<u32>(fr + 4) = (r5 + ((r4 + (r4 << 1)) << 3)) + 8;
    t2 = (u32)sub_3CB3C8(0, r4, r5 + ((r4 + (r4 << 1)) << 3), (r5 + ((r4 + (r4 << 1)) << 3)) + 4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    cnd_27d6d4 = ((r4 + 1) & 0xff) < 5;
    r0 = r4 + 1;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r4 = (r4 + 1) & 0xff;
    if (cnd_27d6d4) goto L_27d6d4;
    return r0;
}

// 0x27d714: machine-generated draft
// not decompiled yet: sub_31FFF4, sub_32EFAC
EXTRA_RESULTS(0x27d714, 2)
GFUNC(0x27d714, u32, sub_27D714, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t2{};
    t2 = (u32)sub_32EFAC(*G<u32>(0x540d88));
    r0 = t2;
    r1 = t2 & 0x80000000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (((s32)(t2 & 0x80000000) < 0)) {
        r1 = 0x27d734;
        r2 = r0 >> 0x1f;
        if ((r0 >> 0x1f) != 0) {
            return sub_31FFF4(r0, r1);
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x27d748: machine-generated draft
// not decompiled yet: sub_31FFF4, sub_330208
GFUNC(0x27d748, u32, sub_27D748, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_330208(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t1;
    r1 = 0x27d75c;
    r2 = t1 >> 0x1f;
    r3 = 0;
    r14 = 0;
    if ((t1 >> 0x1f) != 0) {
        return sub_31FFF4(r0, r1);
    }
    return r0;
}

// 0x27d76c: machine-generated draft
// not decompiled yet: sub_20ECEC, sub_20ECF8, sub_2BC680, sub_31AEC0, sub_320DD4
GFUNC(0x27d76c, u32, sub_27D76C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t11{}, t12{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(fr + 0x20);
    t2 = *G<u8>(r0 + 0x292);
    r5 = r0;
    r4 = r1;
    r7 = r2;
    r6 = t1;
    r8 = r3;
    r0 = t2;
    if (t2 != 0) {
        t4 = (u32)sub_320DD4(*G<u32>(0x5408e8));
        t5 = (u32)sub_31AEC0(r4, r7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t6 = *G<u32>(r5 + 0x294);
        t7 = (u32)sub_20ECEC(r4, r8, r6, t6);
        r9 = 0x5408e8;
        r0 = t7;
        r1 = r8;
        r2 = r6;
        r3 = t6;
        r14 = 0;
    L_27d7c0:
        t8 = (u32)sub_20ECF8(r4);
        t9 = *G<u32>(r4 + 0x28);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 == 0) goto L_27d810;
        t11 = (u32)sub_320DD4(*G<u32>(r9));
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_27d7c0;
    }
    t12 = (u32)sub_31AEC0(r4, r7, 0, 0, f0, f1, 0, 0, f2, f3);
    return sub_2BC680(r4, r8, r6, 1);
L_27d810:
    return r0;
}

// 0x27d818: machine-generated draft
GFUNC(0x27d818, u32, sub_27D818, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    if (r1 < 0x10) { t1 = *G<u8>(((r1 < 0x10) ? (r0 + r1) : r0) + 0x490); }
    t2 = ((r1 >= 0x10) ? 1 : ((r1 < 0x10) ? t1 : ((r1 < 0x10) ? (r0 + r1) : r0)));
    return t2;
}

// 0x27d82c: machine-generated draft
GFUNC(0x27d82c, u32, sub_27D82C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(0x51d4e0);
    if (t1 == 0) { *G<u8>(0x51d4e0) = ((t1 == 0) ? 1 : t1); }
    return 0x51d4e0;
}

// 0x27d848: machine-generated draft
// not decompiled yet: sub_26F318
GFUNC(0x27d848, u32, sub_27D848, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_26F318(r1, r2);
    if (t1 == 0) { *G<u32>(r0) = ((t1 == 0) ? 0 : t1); }
    if (t1 == 0) { *G<u32>(r0 + 4) = ((t1 == 0) ? ((t1 == 0) ? 0 : t1) : r2); }
    if (t1 != 0) { t2 = *G<u32>(((t1 == 0) ? 0 : t1) + 0x10); }
    if (t1 != 0) { t3 = *G<u32>(((t1 == 0) ? 0 : t1) + 0x14); }
    if (t1 != 0) { *G<u32>(r0) = ((t1 != 0) ? t2 : ((t1 == 0) ? 0 : t1)); }
    if (t1 != 0) { *G<u32>(r0 + 4) = ((t1 != 0) ? t3 : ((t1 == 0) ? ((t1 == 0) ? 0 : t1) : r2)); }
    return ((t1 != 0) ? t2 : ((t1 == 0) ? 0 : t1));
}

// 0x27d878: machine-generated draft
// not decompiled yet: sub_1D2CF0, sub_1D2D2C, sub_1DDABC, sub_1DDBF4, sub_1DDC08, sub_1F977C, sub_1F9BC8, sub_26F0B4, sub_2C28C4, sub_2C8CAC, sub_2E82B0, sub_2F6148, sub_2F6424, sub_2F6478, sub_2F67FC, sub_2F6924, sub_2F6A98, sub_2FD27C, sub_2FD2E8, sub_2FD2FC, sub_2FE2C4, sub_316E60, sub_3216C0
GFUNC(0x27d878, u32, sub_27D878, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t10{}, t11{}, t12{}, t13{}, t15{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t32{}, t34{}, t35{}, t36{}, t37{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t16{}, t17{};
    bool cnd_27d878{};
    const Frame fr(272);   // 272 bytes of locals
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x2b);
    t4 = (u32)sub_2FD2FC(fr + 0xc);
    t5 = (u32)sub_2FD2E8(t4 + 0x28);
    t6 = (u32)sub_2FD27C(t5 - 0x34, (((s32)t2 >= (s32)0xbc) ? 0xffffffff : t2), 0, 0, f0, f1, 0, 0, f2, f3);
    t7 = (u32)sub_2F6924(fr + 8, 0);
    t9 = (u32)sub_2F6A98(fr + 8, 0);
    *G<u32>(fr + 0xd4) = t9;
    t10 = (u32)sub_2F6A98(fr + 8, 1);
    *G<u32>(fr + 0xd8) = t10;
    t11 = (u32)sub_2F6A98(fr + 8, 2);
    t12 = (u32)sub_2F6A98(fr + 8, 2);
    *G<u32>(fr + 0xac) = 0;
    *G<u32>(fr + 0xb0) = 0;
    *G<u32>(fr + 0xb4) = 0;
    t13 = (u32)sub_2F67FC(fr + 8, fr + 0xac, 0);
    t15 = (u32)sub_2C8CAC(fr + 0xc8, fr + 0x34);
    t16 = *G<float>(fr + 0xc8);
    t17 = *G<float>(fr + 0xcc);
    t18 = (u32)sub_2FE2C4(fr + 8, fr + 0x84, 0, 0);
    t19 = (u32)sub_1F977C(fr + 0);
    t20 = (u32)sub_1F9BC8(fr + 0, r1);
    t21 = (u32)sub_1D2CF0(fr + 8, t7);
    t22 = (u32)sub_1D2D2C(fr + 8);
    cnd_27d878 = r2 == 0;
    r8 = r1;
    r9 = r0;
    r7 = r2;
    r3 = 0;
    r14 = 0;
    r4 = (((s32)t2 >= (s32)0xbc) ? 0xffffffff : t2);
    r11 = fr + 0;
    r10 = t7;
    r5 = ((t11 != 1) ? 0 : ((t11 == 1) ? 1 : r5));
    r6 = ((t12 != 2) ? 0 : ((t12 == 2) ? 1 : r6));
    f16 = t16;
    f17 = t17;
    r0 = t22;
    r1 = 0;
    r2 = 0;
    if (cnd_27d878) goto L_27da18;
    t23 = (u32)sub_2F6478(r11 + 8, 0x3e7);
    t24 = (u32)sub_2F6424(r11 + 8, 0x3e7);
    t25 = (u32)sub_1DDABC(r11 + 8);
    r5 = 0x3e7;
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_27d9c0:
    *G<float>(fr + 0xc0) = f16;
    *G<float>(fr + 0xc4) = f17;
    t26 = (u32)sub_316E60(r11 + 0x34, fr + 0xc0);
    t27 = (u32)sub_3216C0(r11 + 8, fr + 0x84, 0, 0);
    t28 = (u32)sub_2E82B0(r11 + 8, fr + 0xac);
    t29 = (u32)sub_2F6148(fr + 0, 1, 0, 0, f0, f1, 0, 0, f2, f3);
    t30 = (u32)sub_2C28C4(r9, r4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t30;
L_27da18:
    t32 = (u32)sub_2F6478(r11 + 8, *G<u32>(fr + 0xd4));
    t34 = (u32)sub_2F6424(r11 + 8, *G<u32>(fr + 0xd8));
    if (r5 != 0) { t35 = (u32)sub_1DDC08(((r5 != 0) ? (r11 + 8) : t34)); }
    t36 = ((r6 != 0) ? (r11 + 8) : ((r5 != 0) ? t35 : ((r5 != 0) ? (r11 + 8) : t34)));
    if (r6 != 0) { t37 = (u32)sub_1DDBF4(t36); }
    r1 = 0;
    r0 = ((r6 != 0) ? t37 : t36);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_27d9c0;
}

// 0x27da5c: machine-generated draft
// not decompiled yet: sub_2EF6A0
GFUNC(0x27da5c, u32, sub_27DA5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 3);
    t2 = *G<u8>(r1 + 3);
    r5 = r0;
    r4 = r1;
    r0 = t1;
    r1 = t2;
    if (t1 != t2) goto L_27dbbc;
    t3 = *G<u8>(r5 + 0x5a);
    r1 = t3;
    r0 = t3 & 7;
    if ((t3 & 7) == 1) goto L_27dbc4;
    if (r0 == 2) goto L_27dbc4;
L_27da90:
    t4 = *G<u8>(r5 + 0xa);
    t5 = *G<u8>(r4 + 0xa);
    if (t4 == 0) { t6 = *G<u8>(r5 + 0x5d); }
    if (t5 == 0) { t7 = *G<u8>(r4 + 0x5d); }
    r0 = ((t4 == 0) ? t6 : t4);
    r2 = ((t5 == 0) ? t7 : t5);
    if (((t4 == 0) ? t6 : t4) == ((t5 == 0) ? t7 : t5)) {
        t8 = *G<u8>(r4 + 0x5a);
        t9 = (((r1 << 0x1b) >> 0x1e) != ((t8 << 0x1b) >> 0x1e)) || (((((r1 << 0x1b) >> 0x1e) == ((t8 << 0x1b) >> 0x1e)) ? (r1 >> 5) : r1) != (t8 >> 5));
        r0 = t8;
        r2 = (r1 << 0x1b) >> 0x1e;
        r3 = t8 << 0x1b;
        r1 = ((((r1 << 0x1b) >> 0x1e) == ((t8 << 0x1b) >> 0x1e)) ? (r1 >> 5) : r1);
        if (t9 == 0) {
            t10 = *G<u8>(r5 + 0x5b);
            t11 = *G<u8>(r4 + 0x5b);
            r0 = t10;
            r1 = t11;
            if (t10 == t11) {
                t12 = *G<u8>(r5 + 0x5c);
                t13 = *G<u8>(r4 + 0x5c);
                r0 = t12;
                r1 = t13;
                if (t12 == t13) {
                    t14 = *G<u8>(r5 + 0x5e);
                    t15 = *G<u8>(r4 + 0x5e);
                    r0 = t14;
                    r1 = t15;
                    if (t14 == t15) {
                        t16 = *G<u8>(r5 + 0x5f);
                        t17 = *G<u8>(r4 + 0x5f);
                        r0 = t16;
                        r1 = t17;
                        if (t16 == t17) {
                            t18 = *G<u8>(r5 + 0x60);
                            t19 = *G<u8>(r4 + 0x60);
                            r0 = t18;
                            r1 = t19;
                            if (t18 == t19) {
                                t20 = *G<u8>(r5 + 0x61);
                                t21 = *G<u8>(r4 + 0x61);
                                t22 = ((t20 << 0x1c) != (t21 << 0x1c)) || ((((t20 << 0x1c) == (t21 << 0x1c)) ? (t20 >> 4) : t20) != (t21 >> 4));
                                r1 = (((t20 << 0x1c) == (t21 << 0x1c)) ? (t20 >> 4) : t20);
                                r0 = t21;
                                r2 = t20 << 0x1c;
                                if (t22 == 0) {
                                    t23 = *G<u8>(r5 + 0x62);
                                    t24 = *G<u8>(r4 + 0x62);
                                    r0 = t23;
                                    r1 = t24;
                                    if (t23 == t24) {
                                        t25 = *G<u8>(r5 + 0x63);
                                        t26 = *G<u8>(r4 + 0x63);
                                        r0 = t25;
                                        r1 = t26;
                                        if (t25 == t26) {
                                            t27 = *G<u8>(r5 + 0x64);
                                            t28 = *G<u8>(r4 + 0x64);
                                            r0 = t27;
                                            r1 = t28;
                                            if (t27 == t28) {
                                                t29 = *G<u8>(r5 + 0x65);
                                                t30 = *G<u8>(r4 + 0x65);
                                                r0 = t29;
                                                r1 = t30;
                                                if (t29 == t30) {
                                                    t31 = *G<u8>(r5 + 0x66);
                                                    t32 = *G<u8>(r4 + 0x66);
                                                    r0 = t31;
                                                    r1 = t32;
                                                    if (t31 == t32) {
                                                        t33 = *G<u8>(r5 + 0x67);
                                                        t34 = *G<u8>(r4 + 0x67);
                                                        r0 = t33;
                                                        r1 = t34;
                                                        if (t33 == t34) {
                                                            t35 = *G<u8>(r5 + 0x68);
                                                            t36 = *G<u8>(r4 + 0x68);
                                                            r0 = t35;
                                                            r1 = t36;
                                                            if (t35 == t36) {
                                                                t37 = *G<u8>(r5 + 0x69);
                                                                t38 = *G<u8>(r4 + 0x69);
                                                                r0 = t37;
                                                                r1 = t38;
                                                                if (t37 == t38) goto L_27dc00;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_27dbbc:
    r0 = 0;
L_27dbc0:
    return r0;
L_27dbc4:
    t39 = *G<u8>(r4 + 0x5a);
    r0 = t39 & 7;
    if (((t39 & 7) != 1) && ((t39 & 7) != 2)) goto L_27da90;
    t40 = (u32)sub_2EF6A0(r5 + 4, r4 + 4);
    r1 = 0;
    r0 = t40;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t40 == 0) goto L_27dbc0;
    t41 = *G<u8>(r5 + 0x35);
    t42 = *G<u8>(r4 + 0x35);
    r0 = t41;
    r1 = t42;
    if (t41 != t42) goto L_27dbbc;
L_27dc00:
    return 1;
}

// 0x27dc08: machine-generated draft
// not decompiled yet: sub_2AC694, sub_309A20
GFUNC(0x27dc08, u32, sub_27DC08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t11{}, t12{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t3{}, t31{}, t32{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_27dd68{}, cnd_27dd74{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(*G<u32>(fr + 0)) = 0;
    t2 = *G<u32>(fr + 0);
    r1 = 0;
    r11 = 0;
    r0 = t2;
    r7 = t2 + 4;
L_27dc24:
    t3 = *G<u32>(0x4ec440);
    t5 = *G<u32>(*G<u32>(t3 + 0x100));
    if (t5 > r11) { *G<u32>(t3 + 0x108) = r11; }
    if (t5 > r11) { *G<u8>(t3 + 0x110) = ((t5 > r11) ? 1 : t5); }
    t6 = (u32)sub_309A20(t3 + 0xfc, ((t5 <= r11) ? 0xffffffff : r11));
    t7 = xr.r1;
    *G<u32>(t3 + 0x10c) = t6;
    r5 = 0x4ec440;
    r1 = t7;
    r0 = t6;
    r4 = 0;
    r2 = 0;
    r14 = 0;
    r6 = t6;
L_27dc64:
    t8 = *G<u16>((r6 + (r4 << 2)) + 4);
    r10 = r6 + (r4 << 2);
    r1 = t8;
    if (t8 != 0) {
        t9 = *G<u32>(0x4ec440);
        t11 = *G<u32>(*G<u32>(t9 + 0xe4));
        if (t11 > r1) { *G<u32>(t9 + 0xec) = r1; }
        if (t11 > r1) { *G<u8>(t9 + 0xf4) = ((t11 > r1) ? 1 : t11); }
        t12 = (u32)sub_309A20(t9 + 0xe0, ((t11 <= r1) ? 0xffffffff : r1));
        *G<u32>(t9 + 0xf0) = t12;
        t15 = (u32)sub_2AC694(*G<u32>(0x530640), r1);
        r0 = t15;
        r8 = r1;
        r5 = t9 + 0xe0;
        r2 = 0;
        r14 = 0;
        r9 = t12;
        r3 = 0;
        r1 = 0;
        if (t15 != 0) {
            t17 = *G<u32>(*G<u32>(fr + 4));
            t18 = *G<u8>(r6 + 0x12);
            t19 = *G<u32>(t17 + 8);
            t21 = fcallx(t19, *G<u32>(fr + 4), t18 & 7, t19, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r0 = t21;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t21 != 0) {
                *G<u32>(r7) = *G<u32>(r6);
                *G<u16>(r7 + 0xc) = r8;
                *G<u8>(r7 + 0x10) = *G<u8>(r10 + 6);
                *G<u16>(r7 + 0xe) = *G<u16>(r9 + 0x14);
                *G<u8>(r7 + 0x11) = *G<u8>(r6 + 0x12) & 7;
                *G<u8>(r7 + 0x12) = (*G<u32>(r9) << 0x17) >> 0x1e;
                *G<u8>(r7 + 0x13) = (*G<u32>(r9) << 0x13) >> 0x1c;
                *G<u8>(r7 + 0x14) = (*G<u32>(r9) << 4) >> 0x1c;
                *G<u32>(r7 + 4) = *G<u32>(r9 + 8);
                t31 = *G<u32>(*G<u32>(fr + 0));
                t32 = *G<u32>(fr + 0);
                *G<u32>(t32) = t31 + 1;
                r0 = t32;
                r7 = r7 + 0x18;
                r1 = t31 + 1;
            }
        }
    }
    cnd_27dd68 = (r4 + 1) < 3;
    r4 = r4 + 1;
    if (cnd_27dd68) goto L_27dc64;
    cnd_27dd74 = (r11 + 1) < 0x44;
    r11 = r11 + 1;
    if (cnd_27dd74) goto L_27dc24;
    return *G<u32>(fr + 0);
}

// 0x27dd94: machine-generated draft
GFUNC(0x27dd94, u32, sub_27DD94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    if (r1 < 8) {
        if ((s32)r1 >= (s32)0) {
            t1 = *G<u8>(0xbdac + r0);
            r2 = t1;
            if ((s32)t1 > (s32)r1) {
                t2 = *G<u32>((r0 + (r1 << 2)) + 0xbdc0);
                if (t2 != 0) { t3 = *G<u32>(t2 + 4); }
                r0 = ((t2 != 0) ? t3 : t2);
                if (t2 != 0) goto L_27ddd4;
            }
        }
    }
    r0 = 0;
L_27ddd4:
    return r0;
}

// 0x27dddc: machine-generated draft
// not decompiled yet: sub_2DA6A4
GFUNC(0x27dddc, u32, sub_27DDDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2DA6A4(r1);
    return *G<u8>(t1 + 0x2e);
}

// 0x27ddf0: machine-generated draft
// not decompiled yet: sub_31C1A4
GFUNC(0x27ddf0, u32, sub_27DDF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t36{}, t41{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t7{}, t8{}, t9{};
    float t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t40{}, t42{}, t43{}, t44{}, t45{};
    t1 = *G<u8>(r0 + 0x24);
    t2 = *G<u32>(r0 + 0x94);
    *G<u32>(r0 + 0x94) = (((t1 << 2) << 0x14) - 0x100000) | 0xf02c1;
    *G<u32>(r0 + 0x90) = t2;
    *G<u32>(((r0 + 0x88) + (t1 << 4)) + 0xc) = 0;
    t3 = *G<u32>(r1 + 0x1c);
    t5 = (u32)sub_31C1A4(*G<u32>(r1 + 0x10) + (t3 << 2), r0 + 0x88, ((t1 << 2) << 2) + 0x10, t2);
    *G<u32>(r1 + 0x1c) = *G<u32>(r1 + 0x1c) + ((((t1 << 2) << 2) + 0x10) >> 2);
    *G<u8>(r0 + 0x24) = 0;
    t7 = *G<u8>(r0 + 0x690);
    r4 = r1;
    r5 = r0;
    r8 = 0;
    r10 = 4;
    r9 = 0xf02c1;
    r3 = 0;
    r2 = 0;
    r7 = (t1 + (t1 << 1)) << 1;
    r6 = ((t1 << 2) << 2) + 0x10;
    r14 = 0;
    r1 = 0;
    r0 = t7;
    if (t7 != 0) {
        t8 = *G<u8>(r5 + 0x27);
        t9 = *G<u32>(r5 + 0x284);
        *G<u32>(r5 + 0x284) = (((t8 << 2) << 0x14) - 0x100000) | r9;
        *G<u32>(r5 + 0x280) = t9;
        *G<u32>(((r5 + 0x278) + (t8 << 4)) + 0xc) = r8;
        t10 = *G<u32>(r4 + 0x24);
        r1 = (r5 + 0x278) + (t8 << 4);
        r12 = t9;
        r0 = t10;
        r2 = (t8 << 2) << 2;
        r3 = (((t8 << 2) << 0x14) - 0x100000) | r9;
        r6 = ((t8 << 2) << 2) + 0x10;
        if (t10 != 0) {
            t11 = *G<u32>(r4 + 0x1c);
            t13 = (u32)sub_31C1A4(*G<u32>(r4 + 0x10) + (t11 << 2), r5 + 0x278, r6, r3);
            t14 = *G<u32>(r4 + 0x1c);
            r1 = 0;
            r0 = t14 + (r6 >> 2);
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t15 = *G<u32>(r4 + 0x1c);
            *G<u32>(r4 + 0x24) = t15;
            t16 = *G<u8>(r5 + 0x27);
            r0 = t15;
            r1 = t16;
            if (t16 <= 4) goto L_27df78;
            *G<u32>(*G<u32>(r4 + 0x10) + (r0 << 2)) = 0x80000027;
            t18 = *G<u32>(r4 + 0x1c);
            *G<u32>(*G<u32>(r4 + 0x10) + (r10 + (t18 << 2))) = 0xf02c0;
            t20 = *G<u32>(r4 + 0x1c);
            *G<u32>(r4 + 0x1c) = t20 + 2;
            t21 = *G<u32>(r4 + 0x10);
            *G<u32>(t21 + ((t20 + 2) << 2)) = *G<u32>(r5 + 0x2c4);
            t23 = *G<u8>(r5 + 0x27);
            t24 = *G<u32>(r4 + 0x1c);
            *G<u32>(*G<u32>(r4 + 0x10) + (r10 + (t24 << 2))) = ((t23 << 0x16) - 0x1100000) | r9;
            t26 = *G<u32>(r4 + 0x1c);
            *G<u32>(r4 + 0x1c) = t26 + 2;
            t28 = (u32)sub_31C1A4(*G<u32>(r4 + 0x10) + ((t26 + 2) << 2), r5 + 0x2c8, r6 - 0x50, 0xf02c0);
            t29 = *G<u32>(r4 + 0x1c);
            r2 = 0;
            r1 = r6 - 0x50;
            r3 = 0;
            r0 = t29 + ((r6 - 0x50) >> 2);
            r14 = 0;
        }
        *G<u32>(r4 + 0x1c) = r0;
    L_27df78:
        t30 = *G<u8>(r5 + 0x27);
        r0 = (t30 - 4) & 0xff;
        if (((t30 - 4) & 0xff) != 0) {
            t31 = *G<u32>(r5 + 0x674);
            t32 = *G<float>(t31 + (r0 << 4));
            t33 = *G<float>((t31 + (r0 << 4)) + 4);
            t34 = *G<float>((t31 + (r0 << 4)) + 8);
            t35 = *G<float>((t31 + (r0 << 4)) + 0xc);
            *G<float>(t31) = t32;
            *G<float>(t31 + 4) = t33;
            *G<float>(t31 + 8) = t34;
            *G<float>(t31 + 0xc) = t35;
            t36 = *G<u32>(r5 + 0x674);
            t37 = *G<float>(t36 + (0x10 + (r0 << 4)));
            t38 = *G<float>((t36 + (0x10 + (r0 << 4))) + 4);
            t39 = *G<float>((t36 + (0x10 + (r0 << 4))) + 8);
            t40 = *G<float>((t36 + (0x10 + (r0 << 4))) + 0xc);
            *G<float>(t36 + 0x10) = t37;
            *G<float>(t36 + 0x14) = t38;
            *G<float>(t36 + 0x18) = t39;
            *G<float>(t36 + 0x1c) = t40;
            t41 = *G<u32>(r5 + 0x674);
            t42 = *G<float>(t41 + (0x20 + (r0 << 4)));
            t43 = *G<float>((t41 + (0x20 + (r0 << 4))) + 4);
            t44 = *G<float>((t41 + (0x20 + (r0 << 4))) + 8);
            t45 = *G<float>((t41 + (0x20 + (r0 << 4))) + 0xc);
            *G<float>(t41 + 0x20) = t42;
            *G<float>(t41 + 0x24) = t43;
            *G<float>(t41 + 0x28) = t44;
            *G<float>(t41 + 0x2c) = t45;
            t46 = *G<u32>(r5 + 0x674);
            t47 = *G<u32>(t46 + (0x30 + (r0 << 4)));
            t48 = *G<u32>((t46 + (0x30 + (r0 << 4))) + 4);
            t49 = *G<u32>((t46 + (0x30 + (r0 << 4))) + 8);
            t50 = *G<u32>((t46 + (0x30 + (r0 << 4))) + 0xc);
            *G<u32>(t46 + 0x3c) = t50;
            *G<u32>(t46 + 0x30) = t47;
            *G<u32>(t46 + 0x34) = t48;
            *G<u32>(t46 + 0x38) = t49;
            *G<u8>(r5 + 0x690) = 1;
            r2 = t47;
            r12 = t49;
            r3 = t48;
            r6 = 0x30 + (r0 << 4);
            r11 = t31 + (r0 << 4);
            f0 = t42;
            f1 = t43;
            f2 = t44;
            f3 = t45;
            r1 = t50;
            r0 = 1;
        } else {
            t51 = *G<u32>(r5 + 0x280);
            *G<u8>(r5 + 0x690) = r8;
            *G<u32>(r5 + 0x284) = t51;
            r0 = t51;
        }
        *G<float>(r5 + 0x664) = 3.0f;
        *G<u8>(r5 + 0x27) = r10;
        r0 = r5 + 0x400;
        f0 = 3.0f;
    }
    t52 = *G<u8>(r5 + 0x26);
    r0 = t52;
    if (t52 != 0) {
        t53 = *G<u32>(r5 + 0x454);
        *G<u32>(r5 + 0x454) = (((r0 << 2) << 0x14) - 0x100000) | r9;
        *G<u32>(r5 + 0x450) = t53;
        *G<u32>(((r5 + 0x448) + (r0 << 4)) + 0xc) = r8;
        t54 = *G<u32>(r4 + 0x1c);
        t56 = (u32)sub_31C1A4(*G<u32>(r4 + 0x10) + (t54 << 2), r5 + 0x448, ((r0 << 2) << 2) + 0x10, (r0 << 2) << 2);
        t57 = *G<u32>(r4 + 0x1c);
        *G<u32>(r4 + 0x1c) = t57 + ((((r0 << 2) << 2) + 0x10) >> 2);
        *G<u8>(r5 + 0x26) = r8;
        r2 = 0;
        r6 = ((r0 << 2) << 2) + 0x10;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        r0 = t57 + ((((r0 << 2) << 2) + 0x10) >> 2);
    }
    t58 = *G<u32>(r5 + 0x680);
    t59 = ((r7 > 0x10) ? (((r7 > 0x10) ? (r7 << 1) : r0) - 0x20) : ((r7 > 0x10) ? (r7 << 1) : r0));
    t60 = *G<u32>(r4 + 0x1c);
    t61 = *G<u32>(r4 + 0x10);
    t62 = (((((((r7 <= 0x10) ? 0 : t59) + t58) << 0x14) >> 0x14) >= 0xfe0) ? 0x20 : (((((r7 <= 0x10) ? 0 : t59) + t58) << 0x14) >> 0x14));
    t63 = (((((((r7 <= 0x10) ? 0 : t59) + t58) << 0x14) >> 0x14) < 0xfe0) ? 0 : t62);
    *G<u32>((t61 + (t60 << 2)) + 0xc) = 0xf0228;
    *G<u32>(t61 + (t60 << 2)) = t63 | 0x80000000;
    *G<u32>((t61 + (t60 << 2)) + 4) = 0xf0227;
    *G<u32>((t61 + (t60 << 2)) + 8) = r7;
    t64 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x1c) = (u32)((s32)(((t61 + (t60 << 2)) + 0x10) - t64) >> 2);
    t65 = (u32)sub_31C1A4(t64 + ((u32)((s32)(((t61 + (t60 << 2)) + 0x10) - t64) >> 2) << 2), 0x4a64ec, 0x40, 0x4a64ec);
    t66 = *G<u32>(r4 + 0x1c);
    *G<u32>(r4 + 0x1c) = t66 + 0x10;
    return t66 + 0x10;
}

// 0x27e124: machine-generated draft
// not decompiled yet: sub_3216CC
GFUNC(0x27e124, u32, sub_27E124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t5{};
    t1 = *G<u32>(r0);
    t3 = (u32)sub_3216CC(t1 + *G<u32>(r0 + 4), r1, r2, r3);
    t5 = *G<u32>(r0 + 4);
    *G<u32>(r0 + 4) = t5 + r2;
    return t5 + r2;
}

// 0x27e150: machine-generated draft
GFUNC(0x27e150, u32, sub_27E150, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t14{}, t15{}, t16{}, t17{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r1);
    t2 = *G<u8>(r1 + 3);
    t3 = *G<u8>(r1 + 1);
    t4 = *G<u8>(r1 + 2);
    *G<float>(fr + 0) = (float)t1 * 0.003921568859368563f;
    *G<float>(fr + 4) = (float)t3 * 0.003921568859368563f;
    *G<float>(fr + 8) = (float)t4 * 0.003921568859368563f;
    *G<float>(fr + 0xc) = (float)t2 * 0.003921568859368563f;
    t5 = *G<u8>(r1 + 4);
    t6 = *G<u8>(r1 + 5);
    t7 = *G<u8>(r1 + 6);
    *G<float>(fr + 0x1c) = (float)*G<u8>(r1 + 7) * 0.003921568859368563f;
    *G<float>(fr + 0x10) = (float)t5 * 0.003921568859368563f;
    *G<float>(fr + 0x14) = (float)t6 * 0.003921568859368563f;
    *G<float>(fr + 0x18) = (float)t7 * 0.003921568859368563f;
    t9 = *G<u32>(fr + 0);
    t10 = *G<u32>(fr + 4);
    t11 = *G<u32>(fr + 8);
    t12 = *G<u32>(fr + 0xc);
    *G<u32>(r0) = t9;
    *G<u32>(r0 + 4) = t10;
    *G<u32>(r0 + 8) = t11;
    *G<u32>(r0 + 0xc) = t12;
    t13 = (fr + 0) + (((r2 != 1) ? 0 : ((r2 == 1) ? 1 : t10)) << 4);
    t14 = *G<float>(t13);
    t15 = *G<float>(t13 + 4);
    t16 = *G<float>(t13 + 8);
    t17 = *G<float>(t13 + 0xc);
    *G<float>(r0 + 0x10) = t14;
    *G<float>(r0 + 0x14) = t15;
    *G<float>(r0 + 0x18) = t16;
    *G<float>(r0 + 0x1c) = t17;
    t18 = (fr + 0) + (((r2 != 2) ? 0 : ((r2 == 2) ? 1 : t13)) << 4);
    t19 = *G<u32>(t18);
    t20 = *G<u32>(t18 + 4);
    t21 = *G<u32>(t18 + 8);
    *G<u32>(r0 + 0x2c) = *G<u32>(t18 + 0xc);
    *G<u32>(r0 + 0x20) = t19;
    *G<u32>(r0 + 0x24) = t20;
    *G<u32>(r0 + 0x28) = t21;
    t23 = (fr + 0) + (((r2 == 0) ? 0 : ((r2 != 0) ? 1 : t19)) << 4);
    t24 = *G<u32>(t23);
    t25 = *G<u32>(t23 + 4);
    t26 = *G<u32>(t23 + 8);
    *G<u32>(r0 + 0x3c) = *G<u32>(t23 + 0xc);
    *G<u32>(r0 + 0x30) = t24;
    *G<u32>(r0 + 0x34) = t25;
    *G<u32>(r0 + 0x38) = t26;
    return r0 + 0x30;
}

// 0x27e26c: machine-generated draft
GFUNC(0x27e26c, float, sub_27E26C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    u32 t10{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t1{}, t4{};
    bool cnd_27e2b4{};
    t1 = *G<float>(r0);
    f0 = 0.0f;
    f1 = t1;
    if (t1 != 0.0f) {
        t2 = *G<u32>(r0 + 0x10);
        t3 = *G<u32>(r0 + 8);
        r1 = t2;
        r2 = t3;
        if (t3 <= t2) {
            t4 = *G<float>(r0 + 0x14);
            if ((s32)ftos((t4 * 128.0f)) < (s32)0x20) { t5 = (u32)(s32)*G<s8>(0x4bfd0a + ftos((t4 * 128.0f))); }
            f0 = u2f(ftos((t4 * 128.0f)));
            f2 = 128.0f;
            r2 = 0x4bfd0a;
            r1 = (((s32)ftos((t4 * 128.0f)) < (s32)0x20) ? t5 : ftos((t4 * 128.0f)));
            if ((s32)ftos((t4 * 128.0f)) >= (s32)0x20) {
                if ((s32)r1 < (s32)0x40) { t6 = (u32)(s32)*G<s8>(r2 + (((s32)r1 < (s32)0x40) ? (0x40 - r1) : r1)); }
                cnd_27e2b4 = (s32)r1 < (s32)0x40;
                r1 = (((s32)r1 < (s32)0x40) ? t6 : (((s32)r1 < (s32)0x40) ? (0x40 - r1) : r1));
                if (!(cnd_27e2b4)) {
                    if ((s32)r1 < (s32)0x60) { t7 = *G<u8>((((s32)r1 < (s32)0x60) ? (r1 + r2) : r1) - 0x40); }
                    t8 = (((s32)r1 >= (s32)0x60) ? (0x80 - (((s32)r1 < (s32)0x60) ? t7 : (((s32)r1 < (s32)0x60) ? (r1 + r2) : r1))) : (((s32)r1 < (s32)0x60) ? t7 : (((s32)r1 < (s32)0x60) ? (r1 + r2) : r1)));
                    if ((s32)r1 >= (s32)0x60) { t9 = *G<u8>(r2 + t8); }
                    r1 = (u32)(s32)(s8)(0 - (((s32)r1 >= (s32)0x60) ? t9 : t8));
                }
            }
            t10 = *G<u8>(r0 + 0xc);
            f0 = (float)t10 * (f1 * ((float)(s32)r1 * 0.007874015718698502f));
            f2 = u2f(t10);
            r0 = t10;
            f1 = (float)t10;
        }
    }
    return f0;
}

// 0x27e318: machine-generated draft
// not decompiled yet: sub_27E704, sub_27F0B0, sub_280C08, sub_3120A8, sub_3BEDBC
GFUNC(0x27e318, u32, sub_27E318, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    r4 = r2;
    r5 = 2;
    if (r1 != 0) {
        if (r1 == 1) goto L_27e358;
        r5 = (((r1 == 2) || (r1 == 3)) ? 1 : r5);
        goto L_27e360;
    }
    t1 = (u32)sub_27E704(r0, r1, 0, r3);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_27e360;
L_27e358:
    t2 = (u32)sub_27E704(r0, r1, 0, r3);
    r5 = 3;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_27e360:
    t3 = *G<u32>(r4 + 0x12c);
    r3 = t3;
    if (t3 != 0) {
        t5 = fcall(r3, r4, r5, *G<u32>(r4 + 0x130), r3);
        r2 = 0;
        r1 = 0;
        r0 = t5;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x134) = 0;
    *G<u8>(r4 + 0xc5) = 0;
    *G<u8>(r4 + 0xc6) = 0;
    *G<u8>(r4 + 0xc7) = 0;
    t6 = (u32)sub_280C08(0, r1);
    t8 = (u32)sub_3120A8(t6 + 4, r4 + 0x13c);
    r0 = t8;
    r1 = r4 + 0x13c;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t6;
    if (r4 != 0) {
        t9 = (u32)sub_3BEDBC(r4, r1);
        return sub_27F0B0(r5, r4);
    }
    return r0;
}

// 0x27e3a0: machine-generated draft
// not decompiled yet: sub_27F0B0, sub_3120A8, sub_3BEDBC
EXTRA_RESULTS(0x27e3a0, 4)
GFUNC(0x27e3a0, u32, sub_27E3A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{};
    bool cnd_27e3a0{};
    t1 = (u32)sub_3120A8(r0 + 4, r1 + 0x13c);
    cnd_27e3a0 = r1 == 0;
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = r1 + 0x13c;
    if (!(cnd_27e3a0)) {
        t2 = (u32)sub_3BEDBC(r4, r1);
        return sub_27F0B0(r5, r4);
    }
    return (xr.s0 = f0, r0);
}

// 0x27e3dc: machine-generated draft
GFUNC(0x27e3dc, u32, sub_27E3DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 8);
    r1 = t1;
    if (t1 != 0) {
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0;
        *G<u8>(r0 + 8) = 0;
        r1 = 0;
    }
    return r0;
}

// 0x27e3fc: machine-generated draft
// not decompiled yet: sub_27E500, sub_2CD4D0, sub_31209C
GFUNC(0x27e3fc, u32, sub_27E3FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t2{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_27e460{};
    t1 = *G<u8>(r0 + 0xd);
    r5 = r0;
    r7 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_2CD4D0(0, r1);
        t4 = (u32)sub_31209C(t2, r5 + 0x50);
        *G<u8>(r5 + 0xd) = r7;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r4 = 0;
L_27e42c:
    if ((s32)r4 <= (s32)0xf) {
        t5 = *G<u32>((r5 + (r4 << 2)) + 0x8c);
        r6 = r5 + (r4 << 2);
        r0 = t5;
        if (t5 != 0) {
            t6 = (u32)sub_27E500(r0);
            t7 = *G<u32>(r5 + 0x80);
            t11 = vcall(t7, 3, *G<u32>(r6 + 0x8c));
            *G<u32>(r6 + 0x8c) = r7;
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    cnd_27e460 = (s32)(r4 + 1) < (s32)0x10;
    r4 = r4 + 1;
    if (cnd_27e460) goto L_27e42c;
    return r0;
}

// 0x27e400: machine-generated draft
// not decompiled yet: sub_27E500, sub_2CD4D0, sub_31209C
GFUNC(0x27e400, u32, sub_27E400, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t2{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_27e460{};
    t1 = *G<u8>(r0 + 0xd);
    r5 = r0;
    r7 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_2CD4D0(0, r1);
        t4 = (u32)sub_31209C(t2, r5 + 0x50);
        *G<u8>(r5 + 0xd) = r7;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r4 = 0;
L_27e42c:
    if ((s32)r4 <= (s32)0xf) {
        t5 = *G<u32>((r5 + (r4 << 2)) + 0x8c);
        r6 = r5 + (r4 << 2);
        r0 = t5;
        if (t5 != 0) {
            t6 = (u32)sub_27E500(r0);
            t7 = *G<u32>(r5 + 0x80);
            t11 = vcall(t7, 3, *G<u32>(r6 + 0x8c));
            *G<u32>(r6 + 0x8c) = r7;
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    cnd_27e460 = (s32)(r4 + 1) < (s32)0x10;
    r4 = r4 + 1;
    if (cnd_27e460) goto L_27e42c;
    return r0;
}

// 0x27e470: machine-generated draft
GFUNC(0x27e470, u32, sub_27E470, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (((s32)r1 < (s32)0x10) ? ((((s32)r1 < (s32)0x10) ? (r0 + (r1 << 1)) : r0) + 0xa0) : (((s32)r1 < (s32)0x10) ? (r0 + (r1 << 1)) : r0));
    return (((s32)r1 >= (s32)0x10) ? 0 : t1);
}

// 0x27e484: machine-generated draft
GFUNC(0x27e484, u32, sub_27E484, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_27e4e8{};
    r6 = r0;
    r4 = r1;
    r8 = r2;
    f16 = f0;
    r7 = r3;
    r5 = 0;
L_27e4a4:
    if (r4 != 0) {
        if ((r4 & 1) != 0) {
            if ((s32)r5 <= (s32)0xf) {
                t1 = *G<u32>((r6 + (r5 << 2)) + 0x8c);
                r0 = t1;
                if (t1 != 0) {
                    if ((r7 & 1) != 0) { t2 = *G<u32>(r0 + (u32)((s32)r7 >> 1)); }
                    if ((r7 & 1) != 0) { t3 = *G<u32>((((r7 & 1) == 0) ? r8 : (((r7 & 1) != 0) ? t2 : r1)) + r8); }
                    t4 = (((r7 & 1) != 0) ? t3 : (((r7 & 1) == 0) ? r8 : (((r7 & 1) != 0) ? t2 : r1)));
                    t5 = fcallx(t4, r0 + (u32)((s32)r7 >> 1), t4, r2, r3, f16);
                    r0 = t5;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        cnd_27e4e8 = (s32)(r5 + 1) < (s32)0x10;
        r5 = r5 + 1;
        r4 = r4 >> 1;
        if (cnd_27e4e8) goto L_27e4a4;
    }
    return r0;
}

// 0x27e500: machine-generated draft
// not decompiled yet: sub_27EC0C, sub_27ECC8, sub_27EFE0
GFUNC(0x27e500, u32, sub_27E500, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = (u32)sub_27ECC8(r0);
    t2 = *G<u32>(r0 + 0xc4);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t2;
    r0 = t1;
    if (t2 != 0) {
    L_27e518:
        t3 = *G<u8>(r4 + 0xc6);
        if (t3 != 0) { t4 = (u32)sub_27EC0C(((t3 != 0) ? r4 : t3)); }
        t5 = *G<u32>(r4 + 0x138);
        r0 = ((t3 != 0) ? t4 : ((t3 != 0) ? r4 : t3));
        r4 = t5;
        if (t5 != 0) goto L_27e518;
    }
    t6 = *G<u32>(r5 + 0xc4);
    r4 = t6;
    if (t6 != 0) {
    L_27e540:
        t7 = (u32)sub_27EFE0(r4);
        t8 = *G<u32>(r4 + 0x138);
        r0 = t7;
        r1 = 0;
        r14 = 0;
        r4 = t8;
        if (t8 != 0) goto L_27e540;
    }
    *G<u32>(r5 + 0xc4) = 0;
    *G<u8>(r5 + 5) = 0;
    return 0;
}

// 0x27e564: machine-generated draft
// not decompiled yet: sub_30AEE8
EXTRA_RESULTS(0x27e564, 2)
GFUNC(0x27e564, u32, sub_27E564, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r12{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_27e574{};
    r2 = (u32)((s32)r0 >> 0x17);
    r3 = (((u32)((s32)r0 >> 0x17) != 0) ? ((r0 << 8) | 0x80000000) : (r0 << 8));
    if (!((s32)(u32)((s32)r0 >> 0x17) < 0)) {
        cnd_27e574 = 0xbe < r2;
        r2 = 0xbe - r2;
        if (cnd_27e574) goto L_27e5ac;
        t1 = ((r2 < 0x20) ? lslr(r3, ((r2 < 0x20) ? (0x20 - r2) : (r2 - 0x20))) : ((r2 >= 0x20) ? lsrr(r3, (r2 - 0x20)) : r0));
        return (xr.r1 = lsrr(r3, r2), t1);
    }
    r12 = r0 << 1;
    if ((r0 << 1) < 0x7f000000) {
        return (xr.r1 = 0, 0);
    }
L_27e5ac:
    t2 = (u32)sub_30AEE8(r0, r1, r2, 0, f0, f1, 0, 0, f2, f3);
    t3 = xr.r1;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
}

// 0x27e5d0: machine-generated draft
GFUNC(0x27e5d0, u32, sub_27E5D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t2{};
    float t1{};
    t1 = *G<float>(r0 + 0x30);
    f1 = t1;
    if (t1 != f0) {
        t2 = *G<u16>(r0 + 0x20);
        *G<float>(r0 + 0x30) = f0;
        *G<u16>(r0 + 0x20) = t2 | 8;
        r1 = t2 | 8;
    }
    return r0;
}

// 0x27e5f4: machine-generated draft
GFUNC(0x27e5f4, u32, sub_27E5F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t3{}, t4{};
    u64 t1{}, t2{};
    r2 = ((r1 == 0) ? r0 : 0);
    if (r1 != 0) {
        r2 = ((r1 == 1) ? (r0 << 1) : r2);
        if (r1 != 1) {
            if (r1 == 3) {
                t1 = (((u64)0 << 32) | 0x49249249) + (u64)r0 * 0x49249249;
                t2 = (((u64)0 << 32) | 0x49249249) + (u64)r0 * 0x49249249;
                t3 = (r0 + ((((u32)(t1 >> 32) >> 2) - (((u32)(t1 >> 32) >> 2) << 3)) << 1)) != 0;
                t4 = ((t3 != 0) ? ((((u32)(t2 >> 32) >> 2) << 4) + (r0 + ((((u32)(t1 >> 32) >> 2) - (((u32)(t1 >> 32) >> 2) << 3)) << 1))) : (((u32)(t2 >> 32) >> 2) << 4));
                r3 = (u32)(t2 >> 32);
                r1 = r0 + ((((u32)(t1 >> 32) >> 2) - (((u32)(t1 >> 32) >> 2) << 3)) << 1);
                r12 = (u32)t2;
                r2 = ((t3 != 0) ? (t4 + 2) : t4) >> 1;
                r0 = ((t3 != 0) ? (t4 + 2) : t4);
            }
        }
    }
    return r2;
}

// 0x27e660: machine-generated draft
GFUNC(0x27e660, u32, sub_27E660, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u8>(r0 + 0x11) = 0;
    return r0;
}

// 0x27e684: machine-generated draft
// not decompiled yet: sub_37E478
GFUNC(0x27e684, u32, sub_27E684, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_27e6a0{};
    t1 = *G<u32>(r0 + 8);
    r5 = r0;
    r6 = r1;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_27e6a0:
        t2 = *G<u32>(r5 + (r4 << 2));
        if (t2 != 0) { t3 = (u32)sub_37E478(t2, ((t2 != 0) ? r6 : r1)); }
        t4 = *G<u32>(r5 + 8);
        cnd_27e6a0 = (s32)t4 > (s32)(r4 + 1);
        r0 = t4;
        r1 = ((t2 != 0) ? r6 : r1);
        r4 = r4 + 1;
        if (cnd_27e6a0) goto L_27e6a0;
    }
    return r0;
}

// 0x27e6c4: machine-generated draft
// not decompiled yet: sub_3227A0
GFUNC(0x27e6c4, u32, sub_27E6C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t6{};
    t1 = *G<u32>(r0);
    t3 = (u32)sub_3227A0(r1 - t1, *G<u32>(r0 + 8));
    *G<u8>((r0 + (t3 >> 3)) + 0x14) = *G<u8>((r0 + (t3 >> 3)) + 0x14) & ~lslr(1, (t3 & 7));
    t6 = *G<u32>(r0 + 0x10);
    *G<u32>(r0 + 0x10) = t6 - 1;
    return t6 - 1;
}

// 0x27e704: machine-generated draft
// not decompiled yet: sub_27F18C, sub_27F19C, sub_280C84
GFUNC(0x27e704, u32, sub_27E704, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    bool cnd_27e740{};
    t1 = *G<u8>(r0 + 0x14);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 8);
        r0 = t2;
        r6 = 0;
        r4 = 0;
        if ((s32)t2 > (s32)0) {
        L_27e72c:
            t3 = *G<u32>(r5 + (r4 << 2));
            r0 = t3;
            if (t3 != 0) {
                t4 = (u32)sub_27F18C(r0, 0, 0, r3);
                *G<u32>(r5 + (r4 << 2)) = r6;
                r0 = t4;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t5 = *G<u32>(r5 + 8);
            cnd_27e740 = (s32)t5 > (s32)(r4 + 1);
            r0 = t5;
            r4 = r4 + 1;
            if (cnd_27e740) goto L_27e72c;
        }
        *G<u32>(r5 + 8) = r6;
        t6 = (u32)sub_280C84(0, r1);
        t8 = (u32)sub_27F19C(t6, r5);
        *G<u8>(r5 + 0x14) = r6;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x27e76c: machine-generated draft
// not decompiled yet: sub_37E54C
GFUNC(0x27e76c, u32, sub_27E76C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_27e794{};
    t1 = *G<u8>(r0 + 0x16);
    r5 = r0;
    r6 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 8);
        r0 = t2;
        r4 = 0;
        if ((s32)t2 > (s32)0) {
        L_27e794:
            t3 = *G<u32>(r5 + (r4 << 2));
            if (t3 != 0) { t4 = (u32)sub_37E54C(t3, ((t3 != 0) ? 1 : r1), 0, r3); }
            t5 = *G<u32>(r5 + 8);
            cnd_27e794 = (s32)t5 > (s32)(r4 + 1);
            r0 = t5;
            r1 = ((t3 != 0) ? 1 : r1);
            r4 = r4 + 1;
            if (cnd_27e794) goto L_27e794;
        }
        *G<u8>(r5 + 0x16) = r6;
    }
    *G<u8>(r5 + 0x18) = r6;
    *G<u8>(r5 + 0x17) = r6;
    *G<u8>(r5 + 0x15) = r6;
    return r0;
}

// 0x27e7c8: machine-generated draft
// not decompiled yet: sub_31E940, sub_31EAE8
GFUNC(0x27e7c8, u32, sub_27E7C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4d0f0c;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    t1 = (u32)sub_31E940(r0 + 4, 1, 0, r3);
    *G<u8>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0xd) = 0;
    *G<u8>(r0 + 0xe) = 0;
    *G<u8>(r0 + 0xf) = 0;
    *G<u8>(r0 + 0x10) = 0;
    *G<float>(r0 + 0x14) = 1.0f;
    *G<float>(r0 + 0x18) = 1.0f;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<u8>(r0 + 0x2e) = 0;
    *G<u8>(r0 + 0x2c) = 0;
    *G<float>(r0 + 0x28) = 0.0f;
    *G<float>(r0 + 0x30) = 0.0f;
    *G<u8>(r0 + 0x34) = 0;
    *G<u8>(r0 + 0x35) = 0;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    t2 = (u32)sub_31EAE8(r0 + 4, 0, 0, r3);
    return r0;
}

// 0x27e85c: machine-generated draft
// not decompiled yet: sub_31977C
GFUNC(0x27e85c, u32, sub_27E85C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_31977C(r0 + 0x1dc, r0 + 0x1e0, r1 + 4);
}

// 0x27e870: machine-generated draft
// not decompiled yet: sub_31E97C
GFUNC(0x27e870, u32, sub_27E870, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_31E97C(r0 + 4, 0, r2, r3);
    *G<u8>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0xd) = 0;
    *G<u8>(r0 + 0xe) = 0;
    *G<u8>(r0 + 0xf) = 0;
    *G<u8>(r0 + 0x10) = 0;
    *G<float>(r0 + 0x14) = 1.0f;
    *G<float>(r0 + 0x18) = 1.0f;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<u8>(r0 + 0x2e) = 0;
    *G<u8>(r0 + 0x2c) = 0;
    *G<float>(r0 + 0x28) = 0.0f;
    *G<float>(r0 + 0x30) = 0.0f;
    *G<u8>(r0 + 0x34) = 0;
    *G<u8>(r0 + 0x35) = 0;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<u32>(r0 + 0x40) = 0;
    return 0;
}

// 0x27e8e4: machine-generated draft
// not decompiled yet: sub_37A858
GFUNC(0x27e8e4, u32, sub_27E8E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_37A858(0x6010ec, r0, 0, 0, f0);
}

// 0x27e8f4: machine-generated draft
// not decompiled yet: sub_311C5C, sub_37974C, sub_379A3C, sub_379B78, sub_37B358
GFUNC(0x27e8f4, u32, sub_27E8F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t12{}, t13{}, t2{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_27e960{};
    t1 = (u32)sub_379A3C((u32)(s32)(s8)r1, 0, 0, r3);
    r8 = r0;
    r7 = r1;
    r9 = (u32)(s32)(s8)r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r10 = 2;
    r6 = r0 + (r1 << 4);
    r0 = t1;
    r1 = 0;
L_27e918:
    t2 = *G<u8>((r6 + (r4 << 3)) + 0x2a4);
    r0 = t2;
    r5 = (r6 + (r4 << 3)) + 0x2a0;
    if (t2 == 1) {
        if (r4 != 0) {
            if (r4 != 1) goto L_27e960;
        } else {
            t4 = (u32)sub_37974C(*G<u32>(r5));
            *G<u8>(r5 + 4) = r10;
            r0 = t4;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = 1;
            goto L_27e918;
        }
        t6 = (u32)sub_379B78(*G<u32>(r5));
        *G<u8>(r5 + 4) = r10;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_27e960:
    cnd_27e960 = (s32)(r4 + 1) < (s32)2;
    r4 = r4 + 1;
    if (cnd_27e960) goto L_27e918;
    t7 = *G<u32>((r8 + ((r7 + (r7 << 1)) << 2)) + 0x64);
    r0 = t7;
    r5 = (r8 + ((r7 + (r7 << 1)) << 2)) + 0x64;
    if (t7 != 0) {
        t8 = (u32)sub_37B358(r9);
        *G<u32>((r8 + (r7 << 3)) + 0x290) = 0;
        *G<u32>((r8 + (r7 << 3)) + 0x294) = 0;
        t9 = *G<u32>(r5 + 4);
        r0 = r5 + 4;
        r1 = 0;
        r2 = (r8 + (r7 << 3)) + 0x290;
        r3 = 0;
        r14 = 0;
        r4 = t9;
        if (t9 != (r5 + 4)) {
        L_27e9ac:
            t12 = vcall(r4 - 4, 3, *G<u32>(*G<u32>(r4 - 4) + 0xc), r2, r3);
            t13 = *G<u32>(r4);
            r1 = 0;
            r0 = r5 + 4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t13;
            if (t13 != (r5 + 4)) goto L_27e9ac;
        }
        return sub_311C5C(r5, *G<u32>(r5 + 4), r5 + 4);
    }
    return r0;
}

// 0x27e9e4: machine-generated draft
GFUNC(0x27e9e4, u32, sub_27E9E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t2{};
    float t3{}, t4{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(r0 + 8);
    t3 = *G<float>(r0 + 4);
    r2 = t1;
    r3 = t2;
    f1 = t3;
    if ((s32)t1 < (s32)t2) {
        t4 = *G<float>(r0);
        f3 = (f1 - t4) * (float)(s32)r2;
        f2 = t4;
        f4 = (float)(s32)r3;
        f1 = (((f1 - t4) * (float)(s32)r2) / (float)(s32)r3) + t4;
    }
    *G<float>(r0) = f1;
    *G<float>(r0 + 4) = f0;
    *G<u32>(r0 + 8) = r1;
    *G<u32>(r0 + 0xc) = 0;
    return r0 + 8;
}

// 0x27ea34: machine-generated draft
// not decompiled yet: sub_37A87C
GFUNC(0x27ea34, u32, sub_27EA34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_37A87C(0x6010ec, r0, r1, r2);
}

// 0x27ea4c: machine-generated draft
// not decompiled yet: sub_37E318
GFUNC(0x27ea4c, u32, sub_27EA4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_37E318(*G<u32>(r0 + (r1 << 2)), r2, 0, r3);
    if (r3 != 0) { *G<u32>(r0 + 0x1c) = r2; }
    return t2;
}

// 0x27ea74: machine-generated draft
GFUNC(0x27ea74, u32, sub_27EA74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0) = 0.0f;
    *G<u8>(r0 + 0xc) = 1;
    *G<float>(r0 + 4) = 6.25f;
    *G<u32>(r0 + 8) = 0;
    return r0;
}

// 0x27eaa0: machine-generated draft
// not decompiled yet: sub_37E428
GFUNC(0x27eaa0, u32, sub_27EAA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_27eabc{};
    t1 = *G<u32>(r0 + 8);
    r5 = r0;
    r6 = r1;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_27eabc:
        t2 = *G<u32>(r5 + (r4 << 2));
        if (t2 != 0) { t3 = (u32)sub_37E428(t2, ((t2 != 0) ? r6 : r1)); }
        t4 = *G<u32>(r5 + 8);
        cnd_27eabc = (s32)t4 > (s32)(r4 + 1);
        r0 = t4;
        r1 = ((t2 != 0) ? r6 : r1);
        r4 = r4 + 1;
        if (cnd_27eabc) goto L_27eabc;
    }
    *G<u8>(r5 + 0x23) = r6;
    return r0;
}

// 0x27eae4: machine-generated draft
GFUNC(0x27eae4, u32, sub_27EAE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = ((r1 + 1) * (r1 + 1)) + ((u32)((s32)((r1 + 1) * (r1 + 1)) >> 0x1f) >> 0x1e);
    *G<u16>(r0 + 0x14) = (t1 << 0xe) >> 0x10;
    return r0;
}

// 0x27eb04: machine-generated draft
GFUNC(0x27eb04, u32, sub_27EB04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{};
    f0 = ((r1 == 0x7f) ? 65535.0f : f0);
    if (r1 != 0x7f) {
        f0 = ((r1 == 0x7e) ? 24.0f : f0);
        if (r1 != 0x7e) {
            f0 = 0.20000000298023224f;
            if ((s32)r1 < (s32)0x32) {
                r2 = 1;
                f1 = (float)(s32)(1 + (r1 << 1)) * 0.0078125f;
                f2 = 0.0078125f;
                f0 = ((float)(s32)(1 + (r1 << 1)) * 0.0078125f) * f0;
                r1 = 1 + (r1 << 1);
            } else {
                f1 = (float)(s32)(0x7e - r1);
                f2 = 60.0f;
                f3 = 60.0f / (float)(s32)(0x7e - r1);
                f0 = (60.0f / (float)(s32)(0x7e - r1)) * f0;
                r1 = 0x7e - r1;
            }
        }
    }
    *G<float>(r0 + 8) = f0;
    return r0;
}

// 0x27eb7c: machine-generated draft
GFUNC(0x27eb7c, u32, sub_27EB7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x10) = *G<u32>(0x4b7dcc + (r1 << 2));
    return r0;
}

// 0x27eb90: machine-generated draft
// not decompiled yet: sub_27E3A0, sub_27E704, sub_27E76C, sub_280C08
GFUNC(0x27eb90, u32, sub_27EB90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x134);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_27E76C(r0, r1, 0, r3);
        t4 = (u32)sub_27E704(*G<u32>(r4 + 0x134), 0, 0, 0);
        t5 = *G<u32>(r4 + 0x12c);
        *G<u32>(r4 + 0x134) = 0;
        *G<u8>(r4 + 0xc5) = 0;
        *G<u8>(r4 + 0xc6) = 0;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = t5;
        r14 = 0;
        r5 = 0;
        if (t5 != 0) {
            t7 = fcall(r3, r4, 0, *G<u32>(r4 + 0x130), r3);
            r2 = 0;
            r1 = 0;
            r0 = t7;
            r3 = 0;
            r14 = 0;
        }
        t8 = *G<u8>(r4 + 0xc7);
        r0 = t8;
        if (t8 != 0) {
            *G<u8>(r4 + 0xc7) = r5;
            t9 = (u32)sub_280C08(0, r1);
            return sub_27E3A0(t9, r4);
        }
    }
    return r0;
}

// 0x27ec00: machine-generated draft
GFUNC(0x27ec00, float, sub_27EC00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<float>((r0 + (r1 << 2)) + 0x38);
}

// 0x27ec0c: machine-generated draft
// not decompiled yet: sub_3B7588
GFUNC(0x27ec0c, u32, sub_27EC0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u8>(r0 + 0x90);
    r4 = r0;
    r0 = t1;
    if (t1 != 4) {
        t2 = *G<u32>(r4 + 0x134);
        r0 = t2;
        if (t2 != 0) {
            t3 = *G<u8>(r4 + 0xc9);
            if (t3 == 0) { t4 = (u32)sub_3B7588(r0, ((t3 == 0) ? 1 : t3)); }
            r1 = ((t3 == 0) ? 1 : t3);
            r0 = ((t3 == 0) ? t4 : r0);
        }
        *G<u8>(r4 + 0x90) = 4;
        r0 = 4;
    }
    *G<u8>(r4 + 0xc5) = 0;
    return 0;
}

// 0x27ec50: machine-generated draft
GFUNC(0x27ec50, u32, sub_27EC50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{};
    f0 = ((r1 == 0x7f) ? 65535.0f : f0);
    if (r1 != 0x7f) {
        f0 = ((r1 == 0x7e) ? 24.0f : f0);
        if (r1 != 0x7e) {
            f0 = 0.20000000298023224f;
            if ((s32)r1 < (s32)0x32) {
                r2 = 1;
                f1 = (float)(s32)(1 + (r1 << 1)) * 0.0078125f;
                f2 = 0.0078125f;
                f0 = ((float)(s32)(1 + (r1 << 1)) * 0.0078125f) * f0;
                r1 = 1 + (r1 << 1);
            } else {
                f1 = (float)(s32)(0x7e - r1);
                f2 = 60.0f;
                f3 = 60.0f / (float)(s32)(0x7e - r1);
                f0 = (60.0f / (float)(s32)(0x7e - r1)) * f0;
                r1 = 0x7e - r1;
            }
        }
    }
    *G<float>(r0 + 0xc) = f0;
    return r0;
}

// 0x27ecc8: machine-generated draft
// not decompiled yet: sub_321E1C, sub_3BE420
GFUNC(0x27ecc8, u32, sub_27ECC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t46{}, t47{}, t48{}, t5{}, t56{}, t57{}, t58{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t7{}, t8{}, t9{};
    float t12{}, t14{}, t18{}, t24{}, t25{}, t33{}, t34{}, t35{}, t36{}, t44{}, t45{}, t49{}, t50{}, t51{}, t52{}, t53{}, t55{}, t60{};
    bool cnd_27eeec{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u8>(r0 + 5);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0xc4); }
    r5 = r0;
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = (u32)(s32)*G<s16>(r5 + 0x70);
        t4 = (u32)(s32)*G<s16>(r5 + 0x6e);
        if ((s32)t4 <= (s32)t3) { t5 = *G<u8>(r5 + 0x6d); }
        r0 = (((s32)t4 <= (s32)t3) ? t5 : t3);
        r1 = t4;
        if ((s32)t4 > (s32)t3) {
            t6 = *G<u8>(r5 + 0x6d);
            t7 = *G<u8>(r5 + 0x6c);
            t8 = (u32)sub_321E1C((t6 - t7) * r0, r1);
            t9 = xr.r1;
            r2 = 0;
            r4 = t7;
            r0 = (t8 + t7) & 0xff;
            r1 = t9;
            r3 = 0;
            r14 = 0;
        }
        t10 = *G<u32>(r5 + 0xc0);
        t11 = *G<u8>(r5 + 0x84);
        t12 = *G<float>(r5 + 8);
        t13 = *G<u8>(t10 + 0x74);
        t14 = *G<float>(t10 + 0x14);
        t15 = (u32)(s32)*G<s16>(r5 + 0x80);
        t16 = (u32)(s32)*G<s16>(r5 + 0x82);
        if ((s32)t16 >= (s32)t15) { t17 = (u32)(s32)*G<s8>(r5 + 0x7f); }
        t18 = ((float)(r0 * (u32)((s32)(s16)(t11) * (s32)(s16)(t13))) * 4.881899258180056e-07f) * ((float)(r0 * (u32)((s32)(s16)(t11) * (s32)(s16)(t13))) * 4.881899258180056e-07f);
        r4 = t10;
        r1 = t15;
        f0 = t18;
        f1 = 4.881899258180056e-07f;
        r2 = t13;
        f2 = t12 * t14;
        r0 = (((s32)t16 >= (s32)t15) ? t17 : t16);
        f17 = (t12 * t14) * t18;
        if ((s32)t16 < (s32)t15) {
            t19 = (u32)(s32)*G<s8>(r5 + 0x7f);
            t20 = (u32)(s32)*G<s8>(r5 + 0x7e);
            t21 = (u32)sub_321E1C((t19 - t20) * r0, r1);
            t22 = xr.r1;
            r2 = 0;
            r6 = t20;
            r0 = (u32)(s32)(s8)(t21 + t20);
            r1 = t22;
            r3 = 0;
            r14 = 0;
        }
        t23 = *G<u8>(r5 + 0x86);
        t24 = *G<float>(r4 + 0x18);
        t25 = *G<float>(r5 + 0xc);
        t26 = (u32)(s32)*G<s16>(r5 + 0x74);
        t27 = (u32)(s32)*G<s16>(r5 + 0x76);
        if ((s32)t27 >= (s32)t26) { t28 = (u32)(s32)*G<s8>(r5 + 0x73); }
        f0 = (float)t23;
        f3 = (float)(s32)r0 * 0.0078125f;
        f1 = t24;
        f2 = t25;
        r1 = t26;
        f19 = t24 * t25;
        r6 = r4;
        f18 = ((float)(s32)r0 * 0.0078125f) * (float)t23;
        r0 = (((s32)t27 >= (s32)t26) ? t28 : t27);
        if ((s32)t27 < (s32)t26) {
            t29 = (u32)(s32)*G<s8>(r5 + 0x73);
            t30 = (u32)(s32)*G<s8>(r5 + 0x72);
            t31 = (u32)sub_321E1C((t29 - t30) * r0, r1);
            t32 = xr.r1;
            r2 = 0;
            r7 = t30;
            r0 = (u32)(s32)(s8)(t31 + t30);
            r1 = t32;
            r3 = 0;
            r14 = 0;
        }
        f0 = -1.0f;
        f20 = 0.01587301678955555f;
        f25 = 1.0f;
        f1 = (float)(s32)r0;
        f22 = fselect((((float)(s32)r0 * 0.01587301678955555f) > 1.0f), 1.0f, ((float)(s32)r0 * 0.01587301678955555f));
        if (!(((float)(s32)r0 * 0.01587301678955555f) > 1.0f)) {
            f22 = fselect((f22 < f0), f0, f22);
        }
        t33 = *G<float>(r5 + 0x18);
        t34 = *G<float>(r6 + 0x60);
        t35 = *G<float>(r5 + 0x10);
        t36 = *G<float>(r4 + 0x1c);
        t37 = (u32)(s32)*G<s16>(r5 + 0x7c);
        t38 = (u32)(s32)*G<s16>(r5 + 0x7a);
        if ((s32)t37 >= (s32)t38) { t39 = (u32)(s32)*G<s8>(r5 + 0x79); }
        f0 = t33 * t34;
        f3 = t34;
        f1 = t35;
        f2 = t36;
        r0 = (((s32)t37 >= (s32)t38) ? t39 : t37);
        f16 = (t35 + t36) + f22 * (t33 * t34);
        r1 = t38;
        if ((s32)t37 < (s32)t38) {
            t40 = (u32)(s32)*G<s8>(r5 + 0x79);
            t41 = (u32)(s32)*G<s8>(r5 + 0x78);
            t42 = (u32)sub_321E1C((t40 - t41) * r0, r1);
            t43 = xr.r1;
            r2 = 0;
            r6 = t41;
            r0 = (u32)(s32)(s8)(t42 + t41);
            r1 = t43;
            r3 = 0;
            r14 = 0;
        }
        f0 = fselect((((float)(s32)r0 * f20) > 2.0f), 2.0f, ((float)(s32)r0 * f20));
        f2 = 2.0f;
        f1 = 0.0f;
        if (!(((float)(s32)r0 * f20) > 2.0f)) {
            f0 = fselect((f0 < f1), f1, f0);
        }
        t44 = *G<float>(r4 + 0x20);
        t45 = *G<float>(r5 + 0x14);
        t46 = *G<u8>(r4 + 0x2c);
        t47 = *G<u8>(r5 + 0x95);
        t48 = *G<u8>(r5 + 0x92);
        t49 = *G<float>(r5 + 0x98);
        t50 = *G<float>(r4 + 0x24);
        t51 = *G<float>(r5 + 0x9c);
        if (t46 != 0) { t52 = *G<float>(r4 + 0x28); }
        t53 = *G<float>(r4 + 0x30);
        f4 = t44;
        f1 = t53;
        r0 = t48;
        r7 = ((t46 != 0) ? t46 : t47);
        f24 = 0.007874015718698502f;
        f2 = t49;
        f3 = t50;
        f23 = ((t46 != 0) ? t52 : t51);
        f21 = t49 + t50;
        f20 = f0 + (t45 + t44);
        r4 = 0;
        r6 = fr + 0;
        f22 = ((float)t48 * 0.007874015718698502f - f25) + t53;
        f0 = (float)t48;
        f25 = (float)t48 * 0.007874015718698502f - f25;
    L_27eeec:
        t55 = subf_27EC00(*G<u32>(r5 + 0xc0), r4 & 0xff);
        t56 = *G<u8>((r5 + r4) + 0x93);
        *G<float>(r6 + (r4 << 2)) = t55 + (float)t56 * f24;
        cnd_27eeec = (s32)(r4 + 1) < (s32)2;
        r0 = t56;
        r1 = r6 + (r4 << 2);
        r14 = 0;
        f0 = t55 + (float)t56 * f24;
        f1 = (float)t56;
        r4 = r4 + 1;
        if (cnd_27eeec) goto L_27eeec;
        t57 = *G<u32>(r5 + 0xc4);
        r4 = t57;
        if (t57 != 0) {
        L_27ef2c:
            *G<float>(r4 + 0xcc) = f17;
            *G<float>(r4 + 0xf0) = f18;
            *G<float>(r4 + 0xd0) = f19;
            *G<float>(r4 + 0xd4) = f16;
            *G<float>(r4 + 0xd8) = f20;
            *G<float>(r4 + 0xdc) = f21;
            t58 = (u32)sub_3BE420(r4, r7, 0, 0, f23);
            *G<float>(r4 + 0xe4) = f22;
            *G<float>(r4 + 0xe8) = *G<float>(fr + 0);
            t60 = *G<float>(fr + 4);
            *G<float>(r4 + 0xec) = t60;
            t61 = *G<u32>(r5 + 0x54);
            t62 = *G<u32>(r5 + 0x58);
            t63 = *G<u32>(r5 + 0x5c);
            t64 = *G<u32>(r5 + 0x60);
            *G<u32>(r4 + 0xb8) = t64;
            *G<u32>(r4 + 0xac) = t61;
            *G<u32>(r4 + 0xb0) = t62;
            *G<u32>(r4 + 0xb4) = t63;
            t65 = *G<u8>(r5 + 0x64);
            *G<u8>(r4 + 0xc4) = t65;
            t66 = *G<u32>(r4 + 0x138);
            f0 = t60;
            r2 = t61;
            r1 = t64;
            r0 = t65;
            r14 = 0;
            r3 = t62;
            r12 = t63;
            r4 = t66;
            if (t66 != 0) goto L_27ef2c;
        }
    }
    return r0;
}

// 0x27efc0: machine-generated draft
GFUNC(0x27efc0, u32, sub_27EFC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)(s32)*G<s8>(r0 + 0x17);
    r2 = t1;
    if (t1 != r1) {
        t2 = *G<u16>(r0 + 0x20);
        *G<u8>(r0 + 0x17) = r1;
        *G<u16>(r0 + 0x20) = t2 | 2;
        r2 = t2;
        r1 = t2 | 2;
    }
    return r0;
}

// 0x27efe0: machine-generated draft
GFUNC(0x27efe0, u32, sub_27EFE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    if (r0 != 0) {
        *G<u32>(r0 + 0x12c) = 0;
        *G<u32>(r0 + 0x130) = 0;
        r1 = 0;
    }
    return r0;
}

// 0x27eff8: machine-generated draft
GFUNC(0x27eff8, u32, sub_27EFF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 8);
    r0 = r0 + 8;
    r3 = t1;
    r2 = r2 + r1;
    if (t1 != 0) {
    L_27f010:
        if (((r1 <= r3) ? (r3 < r2) : (r1 < r3))) { t2 = *G<u32>(r3); }
        if (((r1 <= r3) ? (r3 < r2) : (r1 < r3))) { *G<u32>((((r1 <= r3) ? (r3 >= r2) : (r1 >= r3)) ? r3 : r0)) = (((r1 <= r3) ? (r3 < r2) : (r1 < r3)) ? t2 : r12); }
        t3 = *G<u32>(r3);
        r12 = (((r1 <= r3) ? (r3 < r2) : (r1 < r3)) ? t2 : r12);
        r0 = (((r1 <= r3) ? (r3 >= r2) : (r1 >= r3)) ? r3 : r0);
        r3 = t3;
        if (t3 != 0) goto L_27f010;
    }
    return r0;
}

// 0x27f000: machine-generated draft
GFUNC(0x27f000, u32, sub_27F000, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0);
    r3 = t1;
    r2 = r2 + r1;
    if (t1 != 0) {
    L_27f010:
        if (((r1 <= r3) ? (r3 < r2) : (r1 < r3))) { t2 = *G<u32>(r3); }
        if (((r1 <= r3) ? (r3 < r2) : (r1 < r3))) { *G<u32>((((r1 <= r3) ? (r3 >= r2) : (r1 >= r3)) ? r3 : r0)) = (((r1 <= r3) ? (r3 < r2) : (r1 < r3)) ? t2 : r12); }
        t3 = *G<u32>(r3);
        r12 = (((r1 <= r3) ? (r3 < r2) : (r1 < r3)) ? t2 : r12);
        r0 = (((r1 <= r3) ? (r3 >= r2) : (r1 >= r3)) ? r3 : r0);
        r3 = t3;
        if (t3 != 0) goto L_27f010;
    }
    return r0;
}

// 0x27f034: machine-generated draft
// not decompiled yet: sub_3227A0
GFUNC(0x27f034, u32, sub_27F034, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{};
    bool cnd_27f074{};
    t1 = (u32)sub_3227A0(r2 - (((r1 + 3) & 0xfffffffc) - r1), 0xcc);
    r3 = 0;
    r5 = r0 + 8;
    r4 = (r1 + 3) & 0xfffffffc;
    r6 = 0xcc;
    r2 = 0;
    r14 = 0;
    r0 = 0;
    r1 = t1;
    if (t1 > 0) {
    L_27f074:
        t3 = *G<u32>(r5);
        *G<u32>(r4) = t3;
        *G<u32>(r5) = r4;
        cnd_27f074 = r1 > (r0 + 1);
        r2 = t3;
        r0 = r0 + 1;
        r4 = r4 + r6;
        if (cnd_27f074) goto L_27f074;
    }
    return r1;
}

// 0x27f040: machine-generated draft
// not decompiled yet: sub_3227A0
GFUNC(0x27f040, u32, sub_27F040, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{};
    bool cnd_27f074{};
    t1 = (u32)sub_3227A0(r2 - (((r1 + 3) & 0xfffffffc) - r1), (r3 + 3) & 0xfffffffc);
    r5 = r0;
    r4 = (r1 + 3) & 0xfffffffc;
    r6 = (r3 + 3) & 0xfffffffc;
    r2 = 0;
    r14 = 0;
    r0 = 0;
    r1 = t1;
    r3 = 0;
    if (t1 > 0) {
    L_27f074:
        t3 = *G<u32>(r5);
        *G<u32>(r4) = t3;
        *G<u32>(r5) = r4;
        cnd_27f074 = r1 > (r0 + 1);
        r2 = t3;
        r0 = r0 + 1;
        r4 = r4 + r6;
        if (cnd_27f074) goto L_27f074;
    }
    return r1;
}

// 0x27f098: machine-generated draft
GFUNC(0x27f098, u32, sub_27F098, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    if (t1 != 0) { t2 = *G<u32>(t1); }
    if (t1 != 0) { *G<u32>(r0) = ((t1 != 0) ? t2 : r2); }
    return t1;
}

// 0x27f0b0: machine-generated draft
GFUNC(0x27f0b0, u32, sub_27F0B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r1) = *G<u32>(r0);
    *G<u32>(r0) = r1;
    return r0;
}

// 0x27f0c0: machine-generated draft
GFUNC(0x27f0c0, u32, sub_27F0C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x54dc84);
    *G<u32>(0x54dc84) = (t1 * 0x19660d) + 0x3c6ef35f;
    return ((t1 * 0x19660d) + 0x3c6ef35f) >> 0x10;
}

// 0x27f0ec: machine-generated draft
// not decompiled yet: sub_322234
GFUNC(0x27f0ec, u32, sub_27F0EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<float>(r0 + 0x14) = 0.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<u32>(r0 + 0x1b0) = 0;
    *G<u32>(r0 + 0x1ac) = 0;
    t1 = (u32)sub_322234(r0 + 0x18, 0x194);
    *G<u8>(r0 + 0x1b4) = 0;
    *G<u32>(r0 + 0x1c4) = 0;
    *G<u32>(r0 + 0x1cc) = 0xffffffff;
    *G<u32>(r0 + 0x1c8) = 0;
    *G<u32>(r0 + 0x1d4) = r0 + 0x1d4;
    *G<u32>(r0 + 0x1d0) = 0;
    *G<u32>(r0 + 0x1d8) = r0 + 0x1d4;
    *G<u32>(r0 + 0x1e0) = r0 + 0x1e0;
    *G<u32>(r0 + 0x1dc) = 0;
    *G<u32>(r0 + 0x1e4) = r0 + 0x1e0;
    *G<u32>(r0 + 0x1f0) = 0;
    *G<u8>(r0 + 0x1f4) = 0;
    *G<u8>(r0 + 0x1f5) = 0;
    *G<u8>(r0 + 0x1f6) = 0;
    *G<u8>(r0 + 0x1f7) = 0;
    *G<u32>(r0 + 0x1f8) = 0;
    *G<u32>(r0 + 0x1fc) = 0;
    *G<u32>(r0 + 0x200) = 0;
    *G<u32>(r0 + 0x204) = 0;
    return r0;
}

// 0x27f18c: machine-generated draft
// not decompiled yet: sub_37A520
GFUNC(0x27f18c, u32, sub_27F18C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_37A520(0x602740, r0, 0, r3);
}

// 0x27f19c: machine-generated draft
// not decompiled yet: sub_3120A8, sub_31977C
GFUNC(0x27f19c, u32, sub_27F19C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_3120A8(r0 + 4, r1 + 0x58);
    return sub_31977C(r0 + 0x10, r0 + 0x14, r1 + 0x58);
}

// 0x27f1c8: machine-generated draft
GFUNC(0x27f1c8, float, sub_27F1C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{};
    u32 t2{};
    float t3{};
    bool cnd_27f1c8{};
    cnd_27f1c8 = f0 > 2.0f;
    f2 = 2.0f;
    f1 = 0.0f;
    f0 = fselect((f0 > 2.0f), 2.0f, f0);
    if (!(cnd_27f1c8)) {
        f3 = f1;
        f0 = fselect((f0 < f1), f1, f0);
    }
    t2 = *G<u32>(0x54dc88 + (*G<u8>(r0) << 2));
    t3 = *G<float>(t2 + (ftos((0.5f + (f0 * 0.5f) * 256.0f)) << 2));
    f3 = 0.5f + (f0 * 0.5f) * 256.0f;
    f4 = 256.0f;
    r0 = t2 + (ftos((0.5f + (f0 * 0.5f) * 256.0f)) << 2);
    r1 = ftos((0.5f + (f0 * 0.5f) * 256.0f));
    f0 = fselect((t3 > f2), f2, t3);
    if (!(t3 > f2)) {
        f0 = fselect((f0 < f1), f1, f0);
    }
    return f0;
}

// 0x27f250: machine-generated draft
GFUNC(0x27f250, float, sub_27F250, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t8{};
    float t6{}, t7{};
    bool cnd_27f250{};
    cnd_27f250 = f0 > 1.0f;
    f1 = 1.0f;
    f2 = -1.0f;
    f0 = fselect((f0 > 1.0f), 1.0f, f0);
    if (!(cnd_27f250)) {
        f0 = fselect((f0 < f2), f2, f0);
    }
    t1 = *G<u8>(r0 + 3);
    t2 = *G<u8>(r0);
    f3 = 0.5f;
    r1 = t2;
    f0 = (f0 + f1) * 0.5f;
    if (t1 == 0) {
        t3 = *G<u8>(0x603e29);
        r2 = ((t3 == 2) ? 0x54dc94 : t3);
        if (t3 == 2) goto L_27f2a8;
    }
    r2 = 0x54dc88;
L_27f2a8:
    t4 = *G<u32>(r2 + (r1 << 2));
    t5 = *G<u8>(r0 + 1);
    t6 = *G<float>(t4 + (ftos((f3 + f0 * 256.0f)) << 2));
    f4 = 256.0f;
    f2 = 0.0f;
    r1 = t4;
    r2 = t4 + (ftos((f3 + f0 * 256.0f)) << 2);
    f3 = f3 + f0 * 256.0f;
    f0 = t6;
    if (t5 != 0) {
        t7 = *G<float>(r1 + 0x200);
        f4 = t7;
        f3 = f0 / t7;
        f0 = f0 / t7;
    }
    t8 = *G<u8>(r0 + 2);
    r0 = t8;
    if (t8 != 0) {
        if (f0 > f1) goto L_27f318;
        if (!(f0 < f2)) goto L_27f31c;
        goto L_27f32c;
    }
    f1 = 2.0f;
    if (!(f0 > 2.0f)) goto L_27f320;
L_27f318:
    f0 = f1;
L_27f31c:
    return f0;
L_27f320:
    if (!(f0 < f2)) goto L_27f31c;
L_27f32c:
    return f2;
}

// 0x27f358: machine-generated draft
// not decompiled yet: sub_27F510, sub_280AB8, sub_280AEC, sub_280B44, sub_3216CC, sub_3B702C, sub_418448, sub_418858
GFUNC(0x27f358, u32, sub_27F358, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t10{}, t11{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_27f440{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u8>(fr + 8) = 0;
    *G<u32>(fr + 0) = 0xffffffff;
    t2 = (u32)sub_418858(*G<u32>(r0 + 4), r1, fr + 0);
    if (t2 != 0) { t3 = *G<u8>(fr + 8); }
    r6 = r2;
    r5 = r0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r2 = 0;
    r0 = ((t2 != 0) ? t3 : t2);
    if (!((t2 == 0) || (((t2 != 0) ? t3 : t2) == 0))) {
        t4 = *G<u32>(r5);
        t5 = *G<u32>(fr + 0);
        t7 = vcallx(r5, 3, t5, *G<u32>(t4 + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t8 = (u32)sub_280B44(fr + 0x10, t7, 0);
        t9 = (u32)sub_418448(fr + 0x10);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t7;
        if (t9 == 0) {
            t10 = (u32)sub_27F510(r7);
            t11 = *G<u32>(fr + 4);
            t14 = vcallx(r6, 2, (t10 + (t11 << 2)) + 4, *G<u32>(*G<u32>(r6) + 8), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r4 = t10;
            r3 = 0;
            r6 = t14;
            if (t14 != 0) {
                t15 = (u32)sub_3216CC(r0, r7, r4, r3);
                *G<u32>(r6 + r4) = *G<u32>(0x4a962c);
                t18 = (u32)sub_280B44(fr + 0x20, r6, 1);
                t19 = (u32)sub_3B702C(fr + 0x20);
                t20 = *G<u32>(fr + 4);
                r2 = 0;
                r1 = 0;
                r0 = t20;
                r3 = 0;
                r14 = 0;
                r4 = 0;
                if (t20 > 0) {
                L_27f440:
                    t21 = (u32)sub_280AEC(fr + 0x10, r4);
                    t22 = (u32)sub_280AB8(fr + 0x20, r4, t21);
                    t23 = *G<u32>(fr + 4);
                    cnd_27f440 = t23 > (r4 + 1);
                    r1 = r4;
                    r0 = t23;
                    r2 = t21;
                    r3 = 0;
                    r14 = 0;
                    r4 = r4 + 1;
                    if (cnd_27f440) goto L_27f440;
                }
                t24 = *G<u32>(r5);
                t25 = *G<u32>(fr + 0);
                t27 = vcallx(r5, 2, t25, r6, *G<u32>(t24 + 8), 0.0f, 0.0f, *G<u32>(fr + 0));
                r0 = t27;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return r0;
}

// 0x27f490: machine-generated draft
// not decompiled yet: sub_419D90
GFUNC(0x27f490, u32, sub_27F490, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 8);
    r1 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 != 0) {
        return sub_419D90(*G<u32>(r0 + 4));
    }
    return r0;
}

// 0x27f4ac: machine-generated draft
// not decompiled yet: sub_419C2C
GFUNC(0x27f4ac, u32, sub_27F4AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 8) = 0;
    r4 = r0;
    r0 = r1;
    if (r1 != 0) {
        t1 = *G<u32>(r0);
        r1 = t1;
        r2 = 0x4b4e4243;
        if (t1 == 0x4b4e4243) {
            t2 = *G<u32>(r0 + 8);
            r1 = t2 - 0x1000000;
            if ((t2 - 0x1000000) <= 0x100) {
                *G<u32>(r4) = r0;
                t3 = (u32)sub_419C2C(r0);
                *G<u8>(r4 + 8) = 1;
                *G<u32>(r4 + 4) = t3 + 8;
                r0 = t3 + 8;
                r1 = 1;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return r4;
}

// 0x27f510: machine-generated draft
GFUNC(0x27f510, u32, sub_27F510, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u16>(r0 + 0x14);
    r1 = 0x6801;
    r2 = t1;
    r0 = ((t1 == 0x6801) ? (r0 + 0x14) : r0);
    if (t1 != 0x6801) {
        t2 = *G<u16>(r0 + 0x20);
        r2 = t2;
        r0 = ((t2 != r1) ? 0 : ((t2 == r1) ? (r0 + 0x20) : r0));
    }
    return *G<u32>(r0 + 4);
}

// 0x27f540: machine-generated draft
// not decompiled yet: sub_27F6A8, sub_280AA8, sub_280AB8, sub_280AEC, sub_280B44, sub_2915B4, sub_320964, sub_3216CC, sub_3B619C, sub_418420, sub_418484, sub_4185B8
GFUNC(0x27f540, u32, sub_27F540, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t16{}, t17{}, t18{}, t20{}, t21{}, t22{}, t23{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t24{};
    const Frame fr(100, 4);   // 96 bytes of locals, 1 stack arguments
    *G<u32>(fr + 96) = a4;
    t1 = *G<u32>(fr + 0x60);
    t3 = (u32)sub_4185B8(*G<u32>(r0 + 4), r1);
    t6 = vcall(r0, 3, t3);
    t24 = xr.s0;
    r6 = r0;
    r7 = r1;
    r5 = r2;
    r10 = t1;
    r4 = r3;
    r14 = 0;
    r11 = t3;
    f0 = t24;
    r0 = t6;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    if (t6 == 0) {
        t7 = (u32)sub_3B619C(r6, r7, r4, r10, f0);
        r3 = 0;
        r2 = 0;
        r1 = t7;
        r0 = t7;
        r14 = 0;
        if (t7 == 0) goto L_27f670;
    }
    t8 = (u32)sub_280B44(fr + 8, r1, 1);
    t9 = *G<u8>(fr + 0x14);
    r2 = t9;
    r0 = fr + 8;
    r1 = r5;
    r14 = 0;
    if (t9 != 0) {
        t10 = (u32)sub_280AEC(r0, r1);
        r0 = ((t10 != 0) ? 1 : t10);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 != 0) goto L_27f674;
    }
    t11 = (u32)sub_418420(fr + 8, r5);
    t14 = vcall(r4, 2, t11 + 0x20, *G<u32>(*G<u32>(r4) + 8), r3);
    t15 = (u32)sub_320964();
    t16 = (u32)sub_280AA8();
    t17 = (t15 > t14) || (((t15 <= t14) ? (t14 + (t11 + 0x20)) : t16) > (t16 + t15));
    r1 = t16 + t15;
    r0 = ((t15 <= t14) ? (t14 + (t11 + 0x20)) : t16);
    r2 = 0;
    r14 = 0;
    r7 = t11;
    r8 = t11 + 0x20;
    r3 = 0;
    r4 = t14;
    r9 = t15;
    if (t17 == 0) {
        *G<u32>(fr + 0x20) = r5;
        *G<u32>(fr + 0x18) = 0x56574943;
        *G<u32>(fr + 0x1c) = r11;
        t18 = (u32)sub_3216CC(r4, fr + 0x18, 0x20, r3);
        t20 = (u32)sub_418484(fr + 8, r5);
        *G<u32>(fr + 0) = t20;
        *G<u32>(fr + 4) = r10;
        t21 = (u32)sub_27F6A8(r6, r11, r4 + 0x20, r7, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 0x20;
        if (t21 == r7) goto L_27f67c;
    }
L_27f670:
    r0 = 0;
L_27f674:
    return r0;
L_27f67c:
    t22 = (u32)sub_280AB8(fr + 8, r5, r4);
    t23 = (u32)sub_2915B4(r4, r7);
    return 1;
}

// 0x27f6a8: machine-generated draft
// not decompiled yet: sub_28085C
GFUNC(0x27f6a8, u32, sub_27F6A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t17{}, t2{}, t20{}, t23{}, t26{}, t4{}, t7{};
    bool cnd_27f7f4{};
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
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 1;
    t4 = (u32)sub_28085C(*G<u32>(r0 + 4), r1, r0 + 8, 0x200, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r6 = r0;
    r8 = r3;
    r5 = t1;
    r7 = t2;
    r9 = r2;
    r1 = 0;
    r14 = 0;
    r4 = t4;
    r0 = t4;
    r3 = 0;
    r2 = 0;
    if (t4 == 0) goto L_27f7e0;
    t7 = vcallx(r0, 19, *G<u32>(*G<u32>(r0) + 0x4c), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r1 = 0;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_27f760;
    t10 = vcallx(r4, 3, *G<u32>(*G<u32>(r4) + 0xc), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r1 = 0;
    r0 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 0) goto L_27f760;
    t13 = vcallx(r4, 16, r5, 0, *G<u32>(*G<u32>(r4) + 0x40), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r1 = 0;
    r0 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r7 == 0) goto L_27f778;
    r5 = r8;
    r6 = (((s32)r8 > (s32)0) ? (r6 + 0x200) : r6);
    if ((s32)r8 <= (s32)0) goto L_27f804;
L_27f748:
    t14 = *G<u8>(r6 + 0xa);
    r0 = t14;
    if (t14 == 0) goto L_27f7a8;
    r0 = r4;
    if (r4 == 0) goto L_27f7e0;
    goto L_27f768;
L_27f760:
    r0 = r4;
    if (r4 == 0) goto L_27f7e0;
L_27f768:
    t17 = vcallx(r0, 14, *G<u32>(*G<u32>(r0) + 0x38), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r1 = 0;
    r0 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_27f7e0;
L_27f778:
    t20 = vcallx(r4, 9, r9, (r8 + 0x1f) & 0xffffffe0, *G<u32>(*G<u32>(r4) + 0x24), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r1 = 0;
    r2 = 0;
    r0 = t20;
    r3 = 0;
    r14 = 0;
    if ((s32)t20 >= (s32)0) goto L_27f804;
    r0 = r4;
    if (r4 == 0) goto L_27f7e0;
    goto L_27f768;
L_27f7a8:
    t23 = vcallx(r4, 9, r9, ((((s32)r7 <= (s32)r5) ? r7 : (((s32)r7 > (s32)r5) ? r5 : r0)) + 0x1f) & 0xffffffe0, *G<u32>(*G<u32>(r4) + 0x24), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r1 = 0;
    r0 = t23;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    if ((s32)t23 >= (s32)0) goto L_27f7ec;
    r0 = r4;
    if (r4 != 0) goto L_27f768;
L_27f7e0:
    return 0xffffffff;
L_27f7ec:
    if ((s32)r5 > (s32)r0) {
        cnd_27f7f4 = (s32)(r5 - r0) > (s32)0;
        r5 = r5 - r0;
        r9 = r9 + r0;
        if (cnd_27f7f4) goto L_27f748;
    }
L_27f804:
    r0 = r4;
    if (r4 != 0) {
        t26 = vcallx(r0, 14, *G<u32>(*G<u32>(r0) + 0x38), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r1 = 0;
        r0 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r8;
}

// 0x27f824: machine-generated draft
// not decompiled yet: sub_27F490, sub_27F4AC, sub_27F540, sub_27FB48, sub_4185B8, sub_418858, sub_418900
GFUNC(0x27f824, u32, sub_27F824, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t19{}, t21{}, t22{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t4{}, t7{}, t8{}, t9{};
    float t31{}, t32{}, t33{}, t34{};
    bool cnd_27f824{}, cnd_27f998{}, cnd_27fa14{};
    const Frame fr(100, 4);   // 96 bytes of locals, 1 stack arguments
    *G<u32>(fr + 96) = a4;
    t1 = *G<u32>(fr + 0x60);
    t3 = (u32)sub_4185B8(*G<u32>(r0 + 4), r1);
    cnd_27f824 = (r3 & 4) == 0;
    r6 = r0;
    r4 = r1;
    r9 = r2;
    r8 = t1;
    r7 = r3;
    r14 = 0;
    r5 = t3;
    r11 = 0;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (!(cnd_27f824)) {
        *G<u32>(fr + 0) = r11;
        t4 = (u32)sub_27FB48(r6, r5, r9, r8, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t4;
        r14 = 0;
        if (t4 == 0) goto L_27f9b0;
    }
    if ((r7 & 8) == 0) goto L_27fa24;
    t7 = vcallx(r6, 4, r5, *G<u32>(*G<u32>(r6) + 0x10), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t34 = xr.s3;
    t33 = xr.s2;
    t32 = xr.s1;
    t31 = xr.s0;
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t31;
    f1 = t32;
    f2 = t33;
    f3 = t34;
    r10 = 1;
    if (t7 == 0) goto L_27f9b8;
    t8 = (u32)sub_27F4AC(fr + 0x2c, r0);
    t9 = (u32)sub_27F490(fr + 0x2c);
    r1 = 0;
    r0 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t9;
    if (t9 != 0) {
        t10 = *G<u32>(r5);
        r0 = t10;
        r4 = 0;
        if (t10 <= 0) goto L_27fa24;
    L_27f8d4:
        t11 = *G<u32>(r5);
        r0 = t11;
        if (t11 > r4) {
            r0 = (r5 + (r4 << 3)) + 4;
            if (((r5 + (r4 << 3)) + 4) != 0) {
                t12 = *G<u32>(r0);
                t13 = *G<u32>(r0 + 4);
                *G<u8>(fr + 0x20) = 0;
                *G<u32>(fr + 0x18) = 0xffffffff;
                t15 = (u32)sub_418858(*G<u32>(r6 + 4), t12, fr + 0x18);
                r10 = t12;
                r11 = t13;
                r1 = 0;
                r0 = t15;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t15 != 0) {
                    t16 = *G<u8>(fr + 0x20);
                    r0 = t16;
                    if (t16 != 0) {
                        *G<u32>(fr + 0) = r8;
                        t17 = (u32)sub_27F540(r6, r10, r11, r9, f0, 0.0f, *G<u32>(fr + 0));
                        r3 = 0;
                        r2 = 0;
                        r1 = 0;
                        r0 = t17;
                        r14 = 0;
                        if (t17 == 0) goto L_27f9ac;
                    } else {
                        *G<u32>(fr + 0x10) = r9;
                        r1 = r10;
                        r11 = r6;
                        r10 = r8;
                        if ((r7 & 8) != 0) {
                            t19 = (u32)sub_4185B8(*G<u32>(r11 + 4), r1);
                            *G<u32>(fr + 0) = 1;
                            t21 = (u32)sub_27FB48(r11, t19, *G<u32>(fr + 0x10), r10, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
                            r0 = t21;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            if (t21 == 0) goto L_27f9ac;
                        }
                    }
                    t22 = *G<u32>(r5);
                    cnd_27f998 = t22 > (r4 + 1);
                    r0 = t22;
                    r4 = r4 + 1;
                    if (cnd_27f998) goto L_27f8d4;
                    goto L_27fa24;
                }
            }
        }
    }
L_27f9ac:
    r0 = 0;
L_27f9b0:
    return r0;
L_27f9b8:
    t24 = (u32)sub_418900(*G<u32>(r6 + 4), r4);
    t25 = *G<u32>(t24);
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r5 = t24;
    r4 = 0;
    if (t25 > 0) {
    L_27f9d8:
        t26 = *G<u32>((r5 + (r4 << 2)) + 4);
        r0 = r5 + (r4 << 2);
        r1 = t26;
        if ((r7 & 8) != 0) {
            t28 = (u32)sub_4185B8(*G<u32>(r6 + 4), r1);
            *G<u32>(fr + 0) = r10;
            t29 = (u32)sub_27FB48(r6, t28, r9, r8, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            r0 = t29;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t29 == 0) goto L_27f9b0;
        }
        t30 = *G<u32>(r5);
        cnd_27fa14 = t30 > (r4 + 1);
        r0 = t30;
        r4 = r4 + 1;
        if (cnd_27fa14) goto L_27f9d8;
    }
L_27fa24:
    return 1;
}

// 0x27fa30: machine-generated draft
// not decompiled yet: sub_30E688, sub_416CEC, sub_416CF8, sub_416D2C, sub_416F54, sub_416F90, sub_416FB8, sub_416FE4, sub_417080
GFUNC(0x27fa30, u32, sub_27FA30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t5{}, t6{}, t7{};
    float t10{};
    bool cnd_27fa70{};
    t2 = (u32)sub_416CF8(*G<u32>(r0 + 4), r2);
    t3 = (u32)sub_416D2C(t2, r3);
    t5 = (u32)sub_416CEC(*G<u32>(r0 + 4));
    t6 = *G<u32>(t5);
    t7 = *G<u32>(t3);
    r5 = r0;
    r4 = r1;
    r6 = t3;
    r2 = t6;
    r14 = 0;
    r3 = 0;
    r0 = t5;
    r1 = t7;
    if (t6 > t7) {
        cnd_27fa70 = ((r0 + (r1 << 3)) + 4) == 0;
        r0 = (r0 + (r1 << 3)) + 4;
        if (!(cnd_27fa70)) {
            *G<u32>(r4) = *G<u32>(r0);
            *G<u32>(r4 + 4) = *G<u32>(r0 + 4);
            t10 = subf_41700C(r6);
            *G<float>(r4 + 0x14) = t10;
            t11 = (u32)sub_416F54(r6);
            t12 = (u32)sub_30E688(r4 + 8, t11);
            t13 = (u32)sub_416F90(r6);
            *G<u8>(r4 + 0xd) = t13;
            t14 = (u32)sub_416FE4(r6);
            *G<u8>(r4 + 0xe) = t14;
            t15 = (u32)sub_416FB8(r6);
            *G<u8>(r4 + 0xf) = t15;
            t16 = (u32)sub_417080(r6);
            *G<u8>(r4 + 0x10) = t16;
            return 1;
        }
    }
    return 0;
}

// 0x27faec: machine-generated draft
// not decompiled yet: sub_416C80
GFUNC(0x27faec, u32, sub_27FAEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    t1 = *G<u32>(r1);
    if (t1 == 0x44535743) { t2 = *G<u32>(r1 + 8); }
    r4 = r0;
    r2 = t1;
    r0 = ((t1 == 0x44535743) ? t2 : 0x44535743);
    if (!((t1 != 0x44535743) || (((t1 == 0x44535743) ? t2 : 0x44535743) != 0x1000000))) {
        *G<u32>(r4) = r1;
        t3 = (u32)sub_416C80(r1);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            *G<u32>(r4 + 4) = r0 + 8;
            return r4;
        }
    }
    return r4;
}

// 0x27fb48: machine-generated draft
// not decompiled yet: sub_27F6A8, sub_280AA8, sub_2915B4, sub_320964, sub_418538
GFUNC(0x27fb48, u32, sub_27FB48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t4{}, t6{}, t7{}, t8{};
    float t19{};
    const Frame fr(60, 4);   // 56 bytes of locals, 1 stack arguments
    *G<u32>(fr + 56) = a4;
    t1 = *G<u32>(r0);
    t2 = *G<u32>(fr + 0x38);
    t4 = vcallx(r0, 4, r1, *G<u32>(t1 + 0x10), r3, f0, f1, 0, 0, f2, f3);
    r5 = r0;
    r6 = r2;
    r7 = t2;
    r10 = r1;
    r8 = r3;
    r14 = 0;
    r0 = t4;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    if (t4 == 0) {
        *G<u32>(fr + 8) = 0xffffffff;
        *G<u32>(fr + 0xc) = 0xffffffff;
        *G<u32>(fr + 0x10) = 0;
        t6 = (u32)sub_418538(*G<u32>(r5 + 4), r10, fr + 8);
        if (t6 != 0) { t7 = *G<u32>(fr + 8); }
        t8 = (((t6 != 0) && (((t6 != 0) ? t7 : r4) != 0)) ? ((((t6 != 0) ? t7 : r4) + 1) == 0) : ((t6 == 0) || (((t6 != 0) ? t7 : r4) == 0)));
        r0 = t6;
        r1 = 0;
        r9 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t6 != 0) ? t7 : r4);
        if (t8 != 0) goto L_27fc64;
        t11 = vcall(r6, 2, r4, *G<u32>(*G<u32>(r6) + 8), r3);
        t19 = xr.s0;
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t19;
        r6 = t11;
        if (t11 == 0) goto L_27fc64;
        if (r7 != 0) {
            t12 = (u32)sub_320964();
            t13 = (u32)sub_280AA8();
            r0 = t13;
            r14 = 0;
            r7 = t12;
            r1 = t13 + t12;
            if (t12 <= r6) {
                r0 = r6 + r4;
                if ((r6 + r4) <= r1) goto L_27fc04;
            }
            r6 = r9;
            goto L_27fc38;
        }
    L_27fc04:
        *G<u32>(fr + 4) = r8;
        *G<u32>(fr + 0) = r9;
        t14 = (u32)sub_27F6A8(r5, r10, r6, r4, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t14;
        r14 = 0;
        if (t14 != r4) goto L_27fc64;
        t15 = (u32)sub_2915B4(r6, r4);
        r1 = 0;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_27fc38:
        if (r6 == 0) goto L_27fc64;
        t18 = vcallx(r5, 2, r10, r6, *G<u32>(*G<u32>(r5) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        r0 = r6;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
L_27fc64:
    return 0;
}

// 0x27fc70: machine-generated draft
// not decompiled yet: sub_280248, sub_392A8C, sub_3B332C
GFUNC(0x27fc70, u32, sub_27FC70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t12{}, t15{}, t16{}, t17{}, t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_27fc70{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x3c);
    t2 = *G<u32>(r0 + 0x40);
    t3 = *G<u32>(r0 + 0x44);
    cnd_27fc70 = (t2 + t3) >= (t1 + r2);
    r4 = r0;
    r6 = r1;
    r5 = r2;
    r1 = t1;
    r0 = t2 + t3;
    r2 = t1 + r2;
    if (!(cnd_27fc70)) {
        r5 = ((r0 - r1) + 0x1f) & 0xffffffe0;
        r0 = (r0 - r1) + 0x1f;
    }
    t5 = (u32)sub_3B332C(*G<u32>(r4 + 0x34), r1, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t5;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 != 0) {
        *G<u32>(fr + 0) = 0;
        t7 = (u32)sub_280248(*G<u32>(r4 + 0x34), r6, r5, fr + 0);
        r0 = t7;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t7 == 0) goto L_27fd20;
        t8 = *G<u32>(fr + 0);
        if ((s32)t8 > (s32)0) { t9 = (u32)sub_392A8C((((s32)t8 > (s32)0) ? (r4 + 0x38) : r0), t8); }
        return *G<u32>(fr + 0);
    }
    t11 = *G<u32>(r4 + 0x34);
    t12 = *G<u32>(r4 + 0x48);
    r0 = *G<u32>(t11 + 0x18);
    r2 = t12;
    if (t12 == 0) goto L_27fd34;
L_27fd14:
    t15 = fcallx(r2, r0, *G<u32>(r4 + 0x4c), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    r1 = 0;
    r0 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_27fd34;
L_27fd20:
    t16 = *G<u32>(r4 + 0x34);
    t17 = *G<u32>(r4 + 0x48);
    r0 = *G<u32>(t16 + 0x18);
    r2 = t17;
    if (t17 != 0) goto L_27fd14;
L_27fd34:
    return 0xffffffff;
}

// 0x27fd3c: machine-generated draft
GFUNC(0x27fd3c, u32, sub_27FD3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4d0e48;
    return r0;
}

// 0x27fd40: machine-generated draft
GFUNC(0x27fd40, u32, sub_27FD40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4d0e48;
    return r0;
}

// 0x27fd50: machine-generated draft
// not decompiled yet: sub_31E940, sub_31EAE8
GFUNC(0x27fd50, u32, sub_27FD50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4d0e48;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    t1 = (u32)sub_31E940(r0 + 0xc, 1, 0, r3);
    *G<u8>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    t2 = (u32)sub_31EAE8(r0 + 0xc, 0, 0, r3);
    return r0;
}

// 0x27fd98: machine-generated draft
GFUNC(0x27fd98, u32, sub_27FD98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x254);
    t2 = *G<u32>(t1);
    r0 = t1;
    r1 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r1 + 0x254);
        r3 = t3;
        r2 = 0;
        if (t3 == r0) {
            *G<u32>(r1 + 0x254) = r2;
            t4 = *G<u32>(r0);
            r1 = t4;
            if (t4 == 0) goto L_27fdd0;
        }
        *G<u32>(r0) = r2;
    }
L_27fdd0:
    return r0;
}

// 0x27fda0: machine-generated draft
GFUNC(0x27fda0, u32, sub_27FDA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r1 + 0x254);
        r3 = t2;
        r2 = 0;
        if (t2 == r0) {
            *G<u32>(r1 + 0x254) = r2;
            t3 = *G<u32>(r0);
            r1 = t3;
            if (t3 == 0) goto L_27fdd0;
        }
        *G<u32>(r0) = r2;
    }
L_27fdd0:
    return r0;
}
