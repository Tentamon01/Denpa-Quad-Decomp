// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x262f20: machine-generated draft
GFUNC(0x262f20, float, sub_262F20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    float t1{}, t2{};
    t1 = f0 + ((f0 - f2) * ((f4 / f5) * 2.0f - 3.0f)) * ((f4 / f5) * (f4 / f5));
    t2 = t1 + (f4 * ((f4 / f5) - 1.0f)) * ((((f4 / f5) - 1.0f) * f1) + ((f4 / f5) * f3));
    return t2;
}

// 0x262f6c: machine-generated draft
GFUNC(0x262f6c, u32, sub_262F6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f16{};
    u32 t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t2{}, t6{};
    t2 = subf_31BA34(0, 0, 0, 0, (f0 / *G<float>(r0 + 0x10)) + 0.5f);
    t3 = *G<u32>(r0 + 0x14);
    r4 = r0;
    f16 = f0;
    r1 = ftou(t2);
    r2 = (t3 << 0x14) >> 0x14;
    r3 = 0;
    r14 = 0;
    f0 = u2f(ftou(t2));
    r0 = r0 + 0x14;
    if (((t3 << 0x14) >> 0x14) <= ftou(t2)) {
        t4 = *G<u16>(r4);
        t5 = *G<u32>((r4 + (t4 << 3)) + 0xc);
        r2 = t4;
        r0 = (r4 + (t4 << 3)) + 0xc;
        r3 = (t5 << 0x14) >> 0x14;
        if (r1 < ((t5 << 0x14) >> 0x14)) {
            t6 = *G<float>(r4 + 4);
            t7 = *G<u32>((r4 + (ftou((t6 * ((float)(s32)(r2 - 1) * f16))) << 3)) + 0x14);
            r0 = (r4 + (ftou((t6 * ((float)(s32)(r2 - 1) * f16))) << 3)) + 0x14;
            f0 = u2f(ftou((t6 * ((float)(s32)(r2 - 1) * f16))));
            f1 = t6;
            r2 = (t7 << 0x14) >> 0x14;
            if (r1 >= ((t7 << 0x14) >> 0x14)) goto L_263020;
        L_263004:
            t8 = *G<u32>(r0 - 8);
            r2 = (t8 << 0x14) >> 0x14;
            r0 = r0 - 8;
            if (((t8 << 0x14) >> 0x14) > r1) goto L_263004;
        }
    }
    return r0;
L_263020:
    t9 = *G<u32>(r0 + 8);
    r2 = (t9 << 0x14) >> 0x14;
    r0 = r0 + 8;
    if (r1 >= ((t9 << 0x14) >> 0x14)) goto L_263020;
    return r0 - 8;
}

// 0x263044: machine-generated draft
GFUNC(0x263044, u32, sub_263044, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f3{}, f16{};
    u32 t10{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t1{}, t2{}, t6{};
    t1 = *G<float>(r0 + 0x10);
    t2 = subf_31BA34(0, 0, 0, 0, (f0 / t1) + 0.5f);
    t3 = *G<u8>(r0 + 0x14);
    r4 = r0;
    f16 = f0;
    f3 = t1;
    r1 = ftou(t2);
    r2 = t3;
    r3 = 0;
    r14 = 0;
    f0 = u2f(ftou(t2));
    r0 = r0 + 0x14;
    if (t3 <= ftou(t2)) {
        t4 = *G<u16>(r4);
        t5 = *G<u8>((r4 + ((t4 + (t4 << 1)) << 1)) + 0xe);
        r2 = t4;
        r0 = (r4 + ((t4 + (t4 << 1)) << 1)) + 0xe;
        r3 = t5;
        if (r1 < t5) {
            t6 = *G<float>(r4 + 4);
            t7 = ftou((t6 * ((float)(s32)(r2 - 1) * f16))) + (ftou((t6 * ((float)(s32)(r2 - 1) * f16))) << 1);
            t8 = *G<u8>((r4 + (t7 << 1)) + 0x14);
            r0 = (r4 + (t7 << 1)) + 0x14;
            f0 = u2f(ftou((t6 * ((float)(s32)(r2 - 1) * f16))));
            f1 = t6;
            r2 = t8;
            if (r1 >= t8) goto L_2630e0;
        L_2630cc:
            t9 = *G<u8>(r0 - 6);
            r2 = t9;
            r0 = r0 - 6;
            if (t9 > r1) goto L_2630cc;
        }
    }
    return r0;
L_2630e0:
    t10 = *G<u8>(r0 + 6);
    r2 = t10;
    r0 = r0 + 6;
    if (r1 >= t10) goto L_2630e0;
    return r0 - 6;
}

// 0x2630fc: machine-generated draft
GFUNC(0x2630fc, u32, sub_2630FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f16{};
    u32 t10{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t2{}, t6{};
    t2 = subf_31BA34(0, 0, 0, 0, ((f0 / *G<float>(r0 + 0x10)) * 32.0f) + 0.5f);
    t3 = *G<u16>(r0 + 0x14);
    r4 = r0;
    f16 = f0;
    r1 = ftos(t2);
    r2 = t3;
    r3 = 0;
    r14 = 0;
    f0 = u2f(ftos(t2));
    r0 = r0 + 0x14;
    if (t3 <= ftos(t2)) {
        t4 = *G<u16>(r4);
        t5 = *G<u16>((r4 + ((t4 + (t4 << 1)) << 1)) + 0xe);
        r2 = t4;
        r0 = (r4 + ((t4 + (t4 << 1)) << 1)) + 0xe;
        r3 = t5;
        if (r1 < t5) {
            t6 = *G<float>(r4 + 4);
            t7 = ftou((t6 * ((float)(s32)(r2 - 1) * f16))) + (ftou((t6 * ((float)(s32)(r2 - 1) * f16))) << 1);
            t8 = *G<u16>((r4 + (t7 << 1)) + 0x14);
            r0 = (r4 + (t7 << 1)) + 0x14;
            f0 = u2f(ftou((t6 * ((float)(s32)(r2 - 1) * f16))));
            f1 = t6;
            r2 = t8;
            if (r1 >= t8) goto L_2631a0;
        L_26318c:
            t9 = *G<u16>(r0 - 6);
            r2 = t9;
            r0 = r0 - 6;
            if (t9 > r1) goto L_26318c;
        }
    }
    return r0;
L_2631a0:
    t10 = *G<u16>(r0 + 6);
    r2 = t10;
    r0 = r0 + 6;
    if (r1 >= t10) goto L_2631a0;
    return r0 - 6;
}

// 0x2631c0: machine-generated draft
GFUNC(0x2631c0, u32, sub_2631C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f3{}, f16{};
    u32 t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t1{}, t2{}, t6{};
    t1 = *G<float>(r0 + 0x10);
    t2 = subf_31BA34(0, 0, 0, 0, (f0 / t1) + 0.5f);
    t3 = *G<u8>(r0 + 0x14);
    r4 = r0;
    f16 = f0;
    f3 = t1;
    r1 = ftou(t2);
    r2 = t3;
    r3 = 0;
    r14 = 0;
    f0 = u2f(ftou(t2));
    r0 = r0 + 0x14;
    if (t3 <= ftou(t2)) {
        t4 = *G<u16>(r4);
        t5 = *G<u8>((r4 + (t4 << 2)) + 0x10);
        r2 = t4;
        r0 = (r4 + (t4 << 2)) + 0x10;
        r3 = t5;
        if (r1 < t5) {
            t6 = *G<float>(r4 + 4);
            t7 = *G<u8>((r4 + (ftou((t6 * ((float)(s32)(r2 - 1) * f16))) << 2)) + 0x14);
            r0 = (r4 + (ftou((t6 * ((float)(s32)(r2 - 1) * f16))) << 2)) + 0x14;
            f0 = u2f(ftou((t6 * ((float)(s32)(r2 - 1) * f16))));
            f1 = t6;
            r2 = t7;
            if (r1 >= t7) goto L_263254;
        L_263240:
            t8 = *G<u8>(r0 - 4);
            r2 = t8;
            r0 = r0 - 4;
            if (t8 > r1) goto L_263240;
        }
    }
    return r0;
L_263254:
    t9 = *G<u8>(r0 + 4);
    r2 = t9;
    r0 = r0 + 4;
    if (r1 >= t9) goto L_263254;
    return r0 - 4;
}

// 0x263270: machine-generated draft
// not decompiled yet: sub_316A9C
GFUNC(0x263270, float, sub_263270, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{};
    u32 t1{}, t2{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_316A9C(fr + 0, r1, r0);
    t2 = (u32)sub_316A9C(fr + 0, r2 + 0x148, fr + 0);
    t3 = *G<float>(r2 + 0x1cc);
    t4 = *G<float>(r2 + 0x1dc);
    t5 = *G<float>(fr + 0);
    t6 = *G<float>(r2 + 0x1d0);
    t7 = *G<float>(r2 + 0x1d4);
    t8 = *G<float>(r2 + 0x1c8);
    t9 = *G<float>(r2 + 0x1e0);
    t10 = *G<float>(r2 + 0x1e4);
    t11 = *G<float>(fr + 4);
    t12 = *G<float>(fr + 8);
    t13 = *G<float>(r2 + 0x1d8);
    t14 = -(((t3 * t11) + t6 * t12) + (t7 + t8 * t5)) / (((t4 * t11) + t9 * t12) + (t10 + t13 * t5));
    r4 = r2;
    r0 = f2u(t14);
    r14 = 0;
    f0 = (((s32)f2u(t14) > (s32)0x3f800000) ? 1.0f : t14);
    f1 = ((t4 * t11) + t9 * t12) + (t10 + t13 * t5);
    f2 = -(((t3 * t11) + t6 * t12) + (t7 + t8 * t5));
    f3 = t10 + t13 * t5;
    f4 = (t3 * t11) + t6 * t12;
    f5 = (t4 * t11) + t9 * t12;
    f6 = t7 + t8 * t5;
    f7 = t9;
    f8 = t6;
    f9 = t13;
    f10 = t8;
    r1 = r2 + 0x148;
    r2 = fr + 4;
    if ((s32)f2u(t14) <= (s32)0x3f800000) {
        f1 = 0.0f;
        f0 = fselect((f0 < 0.0f), 0.0f, f0);
    }
    return f0;
}

// 0x26331c: machine-generated draft
GFUNC(0x26331c, u32, sub_26331C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t49{}, t5{}, t50{}, t51{}, t53{}, t8{}, t9{};
    bool cnd_263384{}, cnd_2633e0{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(r0 + 0x10);
    t3 = *G<u32>(r0 + 0x14);
    r4 = r0;
    r6 = r2;
    r10 = r3;
    r7 = r1;
    f16 = f0;
    r1 = 1;
    r3 = t2 - t1;
    r0 = t3 & 0x3fffffff;
    r2 = t3;
    if ((s32)(t3 & 0x3fffffff) <= (s32)(u32)((s32)(t2 - t1) >> 4)) {
        t4 = (s32)(r2 & 0x3fffffff) >= (s32)((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r5));
        r5 = ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r5));
        r11 = 1;
        r0 = r2 & 0x3fffffff;
        if (t4 == 0) {
            t5 = *G<u32>(r4 + 8);
            r0 = t5;
            r1 = 0;
            if (t5 == 0) goto L_26346c;
            cnd_263384 = (r2 & 0xc0000000) != 0x40000000;
            r2 = r2 & 0xc0000000;
            if (cnd_263384) goto L_26346c;
            t8 = vcallx(r0, 2, r5 << 4, 0x20, *G<u32>(*G<u32>(r0) + 8), f0);
            t9 = *G<u32>(r4 + 0xc);
            t10 = *G<u32>(r4 + 0x10);
            r1 = t8;
            r2 = 0;
            r3 = t10;
            r0 = t9;
            r14 = 0;
            r8 = t8;
            r9 = 0;
            if (t9 != t10) {
            L_2633c0:
                if (r1 != 0) {
                    t11 = *G<u32>(r0);
                    t12 = *G<u32>(r0 + 4);
                    *G<u32>(r1) = t11;
                    *G<u32>(r1 + 4) = t12;
                    *G<u32>(r1 + 8) = *G<u32>(r0 + 8);
                    t14 = *G<u32>(r0 + 0xc);
                    *G<u32>(r1 + 0xc) = t14;
                    r9 = t11;
                    r12 = t14;
                }
                cnd_2633e0 = (r0 + 0x10) != r3;
                r0 = r0 + 0x10;
                r1 = r1 + 0x10;
                if (cnd_2633e0) goto L_2633c0;
                t15 = *G<u32>(r4 + 0x10);
                t16 = *G<u32>(r4 + 0xc);
                r0 = t15 - t16;
                r1 = t16;
                r9 = (u32)((s32)(t15 - t16) >> 4);
            }
            t17 = *G<u32>(r4 + 0xc);
            r1 = t17;
            if (t17 != 0) {
                t18 = *G<u32>(r4 + 8);
                t21 = vcall(t18, 3, r1, *G<u32>(*G<u32>(t18) + 0xc), r3);
                r0 = t21;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r4 + 0x10) = r8 + (r9 << 4);
            *G<u32>(r4 + 0xc) = r8;
            t22 = *G<u32>(r4 + 0x14);
            *G<u32>(r4 + 0x14) = (t22 & 0xc0000000) | r5;
            r0 = (t22 & 0xc0000000) | r5;
            r1 = r11;
        }
    }
    t23 = *G<u32>(r4 + 0x10);
    r0 = t23;
    if (t23 != 0) {
        t24 = *G<u32>(r7);
        t25 = *G<u32>(r7 + 4);
        *G<u32>(r0) = t24;
        *G<u32>(r0 + 4) = t25;
        *G<u32>(r0 + 8) = *G<u32>(r7 + 8);
        t27 = *G<u32>(r7 + 0xc);
        *G<u32>(r0 + 0xc) = t27;
        r2 = t27;
        r3 = t25;
    }
    t28 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = t28 + 0x10;
    r0 = t28 + 0x10;
L_26346c:
    r0 = ((r1 == 0) ? 0 : r0);
    if (r1 == 0) goto L_263504;
    t29 = *G<u32>(r4 + 0x10);
    t30 = *G<u8>(r4 + 0x28);
    r1 = t29;
    r0 = t30;
    r5 = t29 - 0x10;
    if (t30 == 0) goto L_26350c;
    if (r6 == 1) goto L_26353c;
    t32 = *G<u32>(*G<u32>(r5 + 8) + 0x2c);
    r1 = t32;
    r0 = 4 & ~t32;
    if ((4 & ~t32) == 0) goto L_26355c;
    if (r6 == 0) { t33 = *G<u32>(r4 + 0x18); }
    r0 = ((r6 == 0) ? t33 : 0);
    if (r6 != 0) {
        if (r6 == 2) { t34 = *G<u32>(r4 + 0x24); }
        r0 = ((r6 == 2) ? t34 : r0);
        if (r6 != 2) {
            if (r6 == 3) { t35 = *G<u32>(r4 + 0x20); }
            r0 = ((r6 == 3) ? t35 : r0);
        }
    }
    t38 = vcallx(r0, 2, r5, r10, *G<u32>(*G<u32>(r0) + 8), f16);
    t39 = xr.r1;
    *G<u32>(r5) = t38;
    *G<u32>(r5 + 4) = t39;
    t40 = *G<u32>(r5 + 8);
    *G<u32>(t40 + 0x78) = t38;
    *G<u32>(t40 + 0x7c) = t39;
    t41 = *G<u32>(r5 + 8);
    t42 = *G<u32>(t41 + 0x2c);
    *G<u32>(t41 + 0x2c) = t42 | 4;
    r2 = t40;
    r1 = t42 | 4;
    r3 = 0;
    r0 = t41;
    r14 = 0;
L_263500:
    r0 = r5;
L_263504:
    return r0;
L_26350c:
    if (r6 == 0) { t43 = *G<u32>(r4 + 0x18); }
    r0 = ((r6 == 0) ? t43 : 0);
    if (r6 == 0) goto L_263540;
    if (r6 != 1) {
        if (r6 == 2) { t44 = *G<u32>(r4 + 0x24); }
        r0 = ((r6 == 2) ? t44 : r0);
        if (r6 == 2) goto L_263540;
        if (r6 == 3) { t45 = *G<u32>(r4 + 0x20); }
        r0 = ((r6 == 3) ? t45 : r0);
        goto L_263540;
    }
L_26353c:
    r0 = *G<u32>(r4 + 0x1c);
L_263540:
    t49 = vcallx(r0, 2, r5, r10, *G<u32>(*G<u32>(r0) + 8), f16);
    t53 = xr.r1;
    r2 = 0;
    r1 = t53;
    r3 = 0;
    r0 = t49;
    r14 = 0;
    goto L_263564;
L_26355c:
    t50 = *G<u32>(r5 + 8);
    t51 = *G<u32>(t50 + 0x78);
    r1 = *G<u32>(t50 + 0x7c);
    r0 = t51;
L_263564:
    *G<u32>(r5) = r0;
    *G<u32>(r5 + 4) = r1;
    goto L_263500;
}

// 0x26356c: machine-generated draft
GFUNC(0x26356c, u32, sub_26356C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)(s32)*G<s16>(r1 + 0x26);
    r3 = t1;
    if ((s32)t1 >= (s32)0) goto L_26358c;
    t2 = *G<u8>(r1 + 0x24);
    r0 = t2;
    if (t2 == 0) goto L_263588;
L_263584:
    r0 = 1;
L_263588:
    return r0;
L_26358c:
    t3 = *G<u32>(r0 + 0x17c);
    t4 = *G<u32>(r0 + 0x180);
    r2 = t3;
    r12 = t4;
    r0 = ((t3 != t4) ? (t3 + (r3 << 3)) : r0);
    if (t3 == t4) {
        t5 = *G<u32>(r0 + 8);
        t6 = *G<u32>(t5 + 0xd0);
        t7 = ((t6 == 0) ? 0 : ((t6 != 0) ? ((t5 + 0xd0) + t6) : (t5 + 0xd0)));
        r2 = t7;
        r0 = ((t7 == 0) ? 0 : 0);
        r12 = t6;
        if (t7 != 0) {
            t8 = *G<u32>((r2 + (r3 << 4)) + 0x28);
            r0 = ((t8 != 0) ? (t8 + ((r2 + (r3 << 4)) + 0x28)) : r0);
            r2 = (r2 + (r3 << 4)) + 0x28;
            r3 = t8;
        }
    }
    t9 = *G<u8>(r0 + 4);
    if (t9 != 0) { t10 = *G<u8>(r1 + 0x24); }
    t11 = (((t9 == 0) || (((t9 != 0) ? t10 : t9) == 0)) ? 0 : ((t9 != 0) ? t10 : t9));
    r0 = t11;
    if ((t9 != 0) && (((t9 != 0) ? t10 : t9) != 0)) goto L_263584;
    return r0;
}

// 0x2635f0: machine-generated draft
GFUNC(0x2635f0, u32, sub_2635F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 0x10);
    t3 = *G<float>(r1 + 0x20);
    t4 = *G<float>(r1 + 4);
    t5 = *G<float>(r1 + 0x14);
    t6 = *G<float>(r1 + 0x24);
    t7 = *G<float>(r1 + 8);
    t8 = *G<float>(r1 + 0x18);
    t9 = *G<float>(r1 + 0x28);
    *G<float>(r0) = t1;
    *G<float>(r0 + 4) = t2;
    *G<float>(r0 + 8) = t3;
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x10) = t4;
    *G<float>(r0 + 0x14) = t5;
    *G<float>(r0 + 0x18) = t6;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = t7;
    *G<float>(r0 + 0x24) = t8;
    *G<float>(r0 + 0x28) = t9;
    *G<float>(r0 + 0x2c) = 0.0f;
    return r0;
}

// 0x26362c: machine-generated draft
// not decompiled yet: sub_268E8C, sub_2F31AC, sub_314FE8, sub_412A3C
GFUNC(0x26362c, u32, sub_26362C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f3{};
    u32 t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t24{}, t26{}, t27{}, t29{}, t39{}, t4{}, t40{}, t43{}, t45{}, t7{}, t8{}, t9{};
    float t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t46{};
    bool cnd_263818{};
    const Frame fr(224);   // 224 bytes of locals
    *G<u32>(fr + 172) = r0;
    *G<u32>(fr + 176) = r1;
    *G<u32>(fr + 180) = r2;
    *G<u32>(fr + 184) = r3;
    *G<u32>(fr + 0x80) = *G<u32>(r1 + 8);
    t4 = vcallx(r1, 3, *G<u32>(*G<u32>(r1) + 0xc), r2, r3, f0);
    t7 = vcall(r1, 5);
    *G<u32>(fr + 0x4c) = t7;
    t8 = *G<u32>(r3 + 0x98);
    t9 = *G<u32>(r3 + 0xa8);
    t10 = *G<u32>(r3 + 0xb8);
    *G<u32>(fr + 0x90) = t8;
    *G<u32>(fr + 0x94) = t9;
    *G<u32>(fr + 0x98) = t10;
    t13 = vcall(r1, 7, *G<u32>(*G<u32>(r1) + 0x1c), t10, fr + 0x90);
    t46 = xr.s3;
    t14 = *G<u32>(t13 + 4);
    t15 = *G<u32>(t13 + 8);
    r9 = r1;
    r11 = r3;
    r0 = t13 + 4;
    r2 = 0;
    r14 = 0;
    f3 = t46;
    r8 = t4;
    r4 = 0;
    r5 = t14;
    r7 = t15;
    r1 = 0;
    r3 = 0;
    if (t15 != t14) {
    L_2636a4:
        t16 = *G<u32>(r8 + 4);
        t17 = *G<u32>((t16 + (r4 << 6)) + 0x3c);
        r0 = t16 + (r4 << 6);
        r2 = 0x1001;
        r1 = t17;
        if ((t17 & 0x1001) != 0) {
            t18 = *G<u32>(fr + 0x80);
            t19 = *G<u32>(t18 + 0x1c);
            t20 = ((t19 == 0) ? 0 : ((t19 != 0) ? ((t18 + 0x1c) + t19) : (t18 + 0x1c)));
            r1 = t20;
            r2 = t19;
            if (t20 != 0) {
                t21 = *G<u32>((r1 + (r4 << 4)) + 0x28);
                r2 = t21;
                r6 = ((t21 != 0) ? (t21 + ((r1 + (r4 << 4)) + 0x28)) : r6);
                r1 = (r1 + (r4 << 4)) + 0x28;
                if (t21 != 0) goto L_2636f0;
            }
            r6 = 0;
        L_2636f0:
            t22 = *G<u32>(r6 + 0xd4);
            r1 = t22 & 0xff;
            if ((t22 & 0xff) != 0) {
                t24 = *G<u32>(*G<u32>(fr + 0x4c) + 4);
                *G<u32>(fr + 0x14) = r0;
                *G<u32>(fr + 0) = fr + 0x90;
                *G<u32>(fr + 4) = t24 + (r4 << 6);
                *G<u32>(fr + 8) = r0;
                *G<u32>(fr + 0xc) = r1;
                t26 = (u32)sub_412A3C(*G<u32>(fr + 0xb4), r5, r11 + 0x148, r11 + 0x178, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                t27 = *G<u32>((t24 + (r4 << 6)) + 0x3c);
                r2 = 0;
                r3 = 0;
                r10 = t24 + (r4 << 6);
                r0 = (t27 & 0x200) >> 9;
                r1 = 0;
                r14 = 0;
                if (((t27 & 0x200) >> 9) == 0) {
                    t29 = (u32)sub_2F31AC(fr + 0x18, r10, *G<u32>(fr + 0x14) + 0x30);
                    t30 = *G<float>(fr + 0x28);
                    t31 = *G<float>(fr + 0x2c);
                    t32 = *G<float>(fr + 0x30);
                    t33 = *G<float>(fr + 0x18);
                    t34 = *G<float>(fr + 0x1c);
                    t35 = *G<float>(fr + 0x20);
                    t36 = *G<float>(fr + 0x38);
                    t37 = *G<float>(fr + 0x3c);
                    t38 = *G<float>(fr + 0x40);
                    *G<float>(fr + 0x50) = sqrtf((((t33 * t33) + t30 * t30) + t36 * t36));
                    *G<u32>(fr + 0x54) = 0;
                    *G<u32>(fr + 0x58) = 0;
                    *G<u32>(fr + 0x5c) = 0;
                    *G<u32>(fr + 0x60) = 0;
                    *G<float>(fr + 0x64) = sqrtf((((t34 * t34) + t31 * t31) + t37 * t37));
                    *G<u32>(fr + 0x68) = 0;
                    *G<u32>(fr + 0x6c) = 0;
                    *G<u32>(fr + 0x70) = 0;
                    *G<u32>(fr + 0x74) = 0;
                    *G<float>(fr + 0x78) = sqrtf((((t35 * t35) + t32 * t32) + t38 * t38));
                    *G<u32>(fr + 0x7c) = 0;
                    t39 = (u32)sub_268E8C(r5, r5, fr + 0x50);
                    r0 = t39;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    r3 = 0;
                }
            }
            t40 = *G<u32>(r6 + 4);
            r1 = t40;
            r0 = 0x240 & ~t40;
            if ((0x240 & ~t40) == 0) {
                t43 = vcallx(r9, 9, *G<u32>(*G<u32>(r9) + 0x24), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                t45 = (u32)sub_314FE8(*G<u32>(t43 + 4) + ((r4 + (r4 << 1)) << 4), r5, r6 + 0xa4);
                r0 = t45;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        cnd_263818 = r7 != (r5 + 0x30);
        r5 = r5 + 0x30;
        r4 = r4 + 1;
        if (cnd_263818) goto L_2636a4;
    }
    return r0;
}

// 0x263834: machine-generated draft
GFUNC(0x263834, u32, sub_263834, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x263838: machine-generated draft
GFUNC(0x263838, u32, sub_263838, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t14{}, t17{}, t18{}, t21{}, t4{}, t7{}, t8{};
    t1 = *G<u32>(0x59eab8);
    r4 = r1;
    r6 = 0x59eab8;
    r0 = t1;
    if (t1 != r1) goto L_263884;
    t4 = vcallx(r0, 5, *G<u32>(*G<u32>(r0) + 0x14), r2, r3, f0, f1);
    *G<u32>(r6) = t4;
    t7 = vcall(r4, 6, 0);
    t8 = *G<u32>(r6 + 4);
    *G<u32>(r6 + 4) = t8 - 1;
    r1 = 0;
    r0 = t8 - 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_263880:
    return r0;
L_263884:
    r5 = 0;
    if (r0 == 0) goto L_263880;
L_263890:
    if (r0 == r4) {
        t11 = vcall(r0, 5, *G<u32>(*G<u32>(r0) + 0x14), r2, r3);
        t14 = vcall(r5, 6, t11);
        t17 = vcall(r4, 6, 0);
        t18 = *G<u32>(r6 + 4);
        *G<u32>(r6 + 4) = t18 - 1;
        return t18 - 1;
    }
    t21 = vcall(r0, 5, *G<u32>(*G<u32>(r0) + 0x14), r2, r3);
    r1 = 0;
    r5 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t21;
    if (t21 != 0) goto L_263890;
    return r0;
}

// 0x2638fc: machine-generated draft
// not decompiled yet: sub_2638FC
GFUNC(0x2638fc, u32, sub_2638FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{};
    if (r1 == 0) return r0;
    r5 = r0;
    r4 = r1;
L_263910:
    t2 = (u32)sub_2638FC(r5, *G<u32>(r4 + 0xc));
    t3 = *G<u32>(r5 + 4);
    t4 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 0xc) = t3;
    *G<u32>(r5 + 4) = r4;
    r0 = t4;
    r1 = t3;
    r14 = 0;
    r4 = t4;
    if (t4 != 0) goto L_263910;
    return r0;
}

// 0x263938: machine-generated draft
GFUNC(0x263938, u32, sub_263938, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t10{}, t101{}, t103{}, t104{}, t105{}, t106{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t117{}, t118{}, t119{}, t12{}, t121{}, t123{}, t124{}, t125{}, t126{}, t128{}, t129{}, t13{}, t131{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t143{}, t145{}, t146{}, t147{}, t148{}, t15{}, t150{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t69{}, t7{}, t70{}, t71{}, t73{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t95{}, t96{}, t98{}, t99{};
    bool cnd_263980{}, cnd_2639bc{}, cnd_263bfc{}, cnd_263df8{};
    t1 = *G<u32>(r2);
    t2 = *G<u32>(r1 + 0x10);
    if (t1 == t2) { *G<u32>(r0) = t2; }
    r12 = t1;
    r3 = t2;
    if (t1 == t2) goto L_263d6c;
    t3 = *G<u32>(r12 + 0xc);
    r3 = t3;
    if (t3 != 0) {
    L_26395c:
        t4 = *G<u32>(r3 + 8);
        r12 = r3;
        r3 = t4;
        if (t4 != 0) goto L_26395c;
    } else {
        t5 = *G<u32>(r12 + 4);
        t6 = *G<u32>(t5 + 0xc);
        r3 = t5;
        r5 = t6;
        if (r12 == t6) {
        L_263980:
            t7 = *G<u32>(r3 + 4);
            t8 = *G<u32>(t7 + 0xc);
            cnd_263980 = r3 == t8;
            r12 = r3;
            r4 = t8;
            r3 = t7;
            if (cnd_263980) goto L_263980;
        }
        t9 = *G<u32>(r12 + 0xc);
        r4 = t9;
        r12 = ((t9 != r3) ? r3 : r12);
    }
    t10 = *G<u32>(r2);
    t11 = *G<u32>(t10 + 8);
    t12 = *G<u32>(t10 + 0xc);
    r4 = t10;
    r6 = 0;
    r3 = t10;
    r5 = t11;
    r2 = t12;
    if (t11 == 0) goto L_263a34;
    cnd_2639bc = r2 == 0;
    r2 = ((r2 == 0) ? r5 : r2);
    if (!(cnd_2639bc)) {
        t13 = *G<u32>(r2 + 8);
        r3 = r2;
        r2 = t13;
        if (t13 != 0) {
        L_2639d8:
            t14 = *G<u32>(r3 + 8);
            t15 = *G<u32>(t14 + 8);
            r3 = t14;
            r2 = t15;
            if (t15 != 0) goto L_2639d8;
        }
        r2 = *G<u32>(r3 + 0xc);
    }
L_2639ec:
    if (r3 == r4) goto L_263af8;
    *G<u32>(r5 + 4) = r3;
    *G<u32>(r3 + 8) = *G<u32>(r4 + 8);
    t18 = *G<u32>(r4 + 0xc);
    r5 = t18;
    if (t18 == r3) goto L_263aa0;
    if (r2 != 0) { t19 = *G<u32>(r3 + 4); }
    if (r2 != 0) { *G<u32>(r2 + 4) = ((r2 != 0) ? t19 : r5); }
    *G<u32>(*G<u32>(r3 + 4) + 8) = r2;
    *G<u32>(r3 + 0xc) = *G<u32>(r4 + 0xc);
    t22 = *G<u32>(r4 + 0xc);
    *G<u32>(t22 + 4) = r3;
    r5 = t22;
    goto L_263aa8;
L_263a34:
    if (r2 != 0) goto L_2639ec;
    t23 = *G<u32>(r3 + 4);
    t24 = *G<u32>(r1 + 0x10);
    r2 = t23;
    r4 = t24;
    if (t24 == t23) {
        *G<u32>(r4 + 0xc) = r2;
        *G<u32>(*G<u32>(r1 + 0x10) + 8) = r2;
        t26 = *G<u32>(r1 + 0x10);
        *G<u32>(t26 + 4) = r6;
        r4 = t26;
        goto L_263bb8;
    }
    t27 = *G<u32>(r2 + 8);
    r4 = t27;
    if (t27 == r3) {
        *G<u32>(r2 + 8) = r6;
        t28 = *G<u32>(r1 + 0x10);
        t29 = *G<u32>(t28 + 8);
        if (t29 == r3) { *G<u32>(t28 + 8) = r2; }
        r4 = t28;
        r5 = t29;
        goto L_263bb8;
    }
    *G<u32>(r2 + 0xc) = r6;
    t30 = *G<u32>(r1 + 0x10);
    t31 = *G<u32>(t30 + 0xc);
    if (t31 == r3) { *G<u32>(t30 + 0xc) = r2; }
    r4 = t30;
    r7 = t31;
    goto L_263bb8;
L_263aa0:
    if (r2 != 0) { *G<u32>(r2 + 4) = r3; }
L_263aa8:
    t32 = *G<u32>(r1 + 0x10);
    t33 = *G<u32>(t32 + 4);
    if (t33 == r4) { *G<u32>(t32 + 4) = r3; }
    r5 = t32;
    r7 = t33;
    if (t33 != r4) {
        t34 = *G<u32>(r4 + 4);
        t35 = *G<u32>(t34 + 8);
        if (t35 == r4) { *G<u32>(t34 + 8) = r3; }
        if (t35 != r4) { *G<u32>(t34 + 0xc) = r3; }
        r5 = t34;
        r7 = t35;
    }
    *G<u32>(r3 + 4) = *G<u32>(r4 + 4);
    t37 = *G<u8>(r4);
    t38 = *G<u8>(r3);
    *G<u8>(r3) = t37;
    *G<u8>(r4) = t38;
    r5 = t38;
    r2 = ((r2 == 0) ? r3 : r2);
    r7 = t37;
    r3 = r4;
    goto L_263bb8;
L_263af8:
    *G<u32>(r2 + 4) = *G<u32>(r3 + 4);
    t40 = *G<u32>(r1 + 0x10);
    t41 = *G<u32>(t40 + 4);
    if (t41 == r4) { *G<u32>(t40 + 4) = r2; }
    r5 = t40;
    r7 = t41;
    if (t41 != r4) {
        t42 = *G<u32>(r4 + 4);
        t43 = *G<u32>(t42 + 8);
        if (t43 == r4) { *G<u32>(t42 + 8) = r2; }
        if (t43 != r4) { *G<u32>(t42 + 0xc) = r2; }
        r5 = t42;
        r7 = t43;
    }
    t44 = *G<u32>(r1 + 0x10);
    t45 = *G<u32>(t44 + 8);
    r7 = t44;
    r5 = t45;
    if (t45 == r4) {
        t46 = *G<u32>(r4 + 0xc);
        if (t46 == 0) { t47 = *G<u32>(r4 + 4); }
        if (t46 == 0) { *G<u32>(r7 + 8) = ((t46 == 0) ? t47 : t46); }
        r5 = ((t46 == 0) ? t47 : t46);
        if (t46 != 0) {
            t48 = *G<u32>(r2 + 8);
            r8 = t48;
            r5 = r2;
            if (t48 != 0) {
            L_263b5c:
                t49 = *G<u32>(r8 + 8);
                r5 = r8;
                r8 = t49;
                if (t49 != 0) goto L_263b5c;
            }
            *G<u32>(r7 + 8) = r5;
        }
    }
    t50 = *G<u32>(r1 + 0x10);
    t51 = *G<u32>(t50 + 0xc);
    r7 = t50;
    r5 = t51;
    if (t51 == r4) {
        t52 = *G<u32>(r4 + 8);
        if (t52 == 0) { t53 = *G<u32>(r4 + 4); }
        if (t52 == 0) { *G<u32>(r7 + 0xc) = ((t52 == 0) ? t53 : r4); }
        r5 = t52;
        r4 = ((t52 == 0) ? t53 : r4);
        if (t52 != 0) {
            t54 = *G<u32>(r2 + 0xc);
            r5 = t54;
            r4 = r2;
            if (t54 != 0) {
            L_263ba4:
                t55 = *G<u32>(r5 + 0xc);
                r4 = r5;
                r5 = t55;
                if (t55 != 0) goto L_263ba4;
            }
            *G<u32>(r7 + 0xc) = r4;
        }
    }
L_263bb8:
    t56 = *G<u32>(r1 + 0x10);
    if (t56 != r2) { t57 = *G<u8>(r3); }
    r4 = ((t56 != r2) ? t57 : t56);
    r5 = (((t56 != r2) && (((t56 != r2) ? t57 : t56) != 0)) ? 1 : r5);
    if ((t56 == r2) || (((t56 != r2) ? t57 : t56) == 0)) goto L_263d50;
    goto L_263d30;
L_263bd4:
    t58 = *G<u32>(r2 + 4);
    t59 = *G<u32>(t58 + 8);
    r7 = t58;
    r4 = t59;
    if (t59 != r2) goto L_263de4;
    t60 = *G<u32>(r7 + 0xc);
    r4 = t60;
    if (t60 == 0) goto L_263d08;
    t61 = *G<u8>(r4);
    r7 = t61;
    if (t61 == 0) goto L_263c98;
L_263bfc:
    t62 = *G<u32>(r4 + 8);
    if (t62 != 0) { t63 = *G<u8>(t62); }
    cnd_263bfc = (t62 == 0) || (((t62 != 0) ? t63 : r8) == 1);
    r7 = t62;
    r8 = ((t62 != 0) ? t63 : r8);
    if (cnd_263bfc) goto L_263d14;
L_263c10:
    t64 = *G<u32>(r4 + 0xc);
    if (t64 != 0) { t65 = *G<u8>(t64); }
    r8 = ((t64 != 0) ? t65 : t64);
    if ((t64 == 0) || (((t64 != 0) ? t65 : t64) == 1)) goto L_263d74;
L_263c24:
    *G<u8>(r4) = *G<u8>(*G<u32>(r2 + 4));
    *G<u8>(*G<u32>(r2 + 4)) = r5;
    t69 = *G<u32>(r4 + 0xc);
    if (t69 != 0) { *G<u8>(t69) = r5; }
    t70 = *G<u32>(r2 + 4);
    t71 = *G<u32>(t70 + 0xc);
    *G<u32>(t70 + 0xc) = *G<u32>(t71 + 8);
    t73 = *G<u32>(t71 + 8);
    if (t73 != 0) { *G<u32>(t73 + 4) = t70; }
    *G<u32>(t71 + 4) = *G<u32>(t70 + 4);
    t75 = *G<u32>(r1 + 0x10);
    t76 = *G<u32>(t75 + 4);
    if (t76 == t70) { *G<u32>(t75 + 4) = t71; }
    r6 = t71;
    r4 = t70;
    r7 = t75;
    r8 = t76;
    if (t76 != t70) {
        t77 = *G<u32>(r4 + 4);
        t78 = *G<u32>(t77 + 8);
        if (t78 == r4) { *G<u32>(t77 + 8) = r6; }
        if (t78 != r4) { *G<u32>(t77 + 0xc) = r6; }
        r7 = t77;
        r8 = t78;
    }
    *G<u32>(r6 + 8) = r4;
    goto L_263e90;
L_263c98:
    *G<u8>(r4) = r5;
    *G<u8>(*G<u32>(r2 + 4)) = r6;
    t80 = *G<u32>(r2 + 4);
    t81 = *G<u32>(t80 + 0xc);
    *G<u32>(t80 + 0xc) = *G<u32>(t81 + 8);
    t83 = *G<u32>(t81 + 8);
    if (t83 != 0) { *G<u32>(t83 + 4) = t80; }
    *G<u32>(t81 + 4) = *G<u32>(t80 + 4);
    t85 = *G<u32>(r1 + 0x10);
    t86 = *G<u32>(t85 + 4);
    if (t86 == t80) { *G<u32>(t85 + 4) = t81; }
    r4 = t80;
    r7 = t81;
    r8 = t85;
    r9 = t86;
    if (t86 != t80) {
        t87 = *G<u32>(r4 + 4);
        t88 = *G<u32>(t87 + 8);
        if (t88 == r4) { *G<u32>(t87 + 8) = r7; }
        if (t88 != r4) { *G<u32>(t87 + 0xc) = r7; }
        r8 = t87;
        r9 = t88;
    }
    *G<u32>(r7 + 8) = r4;
    *G<u32>(r4 + 4) = r7;
    t89 = *G<u32>(r2 + 4);
    t90 = *G<u32>(t89 + 0xc);
    r7 = t89;
    r4 = t90;
    if (t90 != 0) goto L_263bfc;
L_263d08:
    *G<u8>(r2) = r6;
    r2 = r7;
    goto L_263d30;
L_263d14:
    t91 = *G<u32>(r4 + 0xc);
    if (t91 != 0) { t92 = *G<u8>(t91); }
    r8 = ((t91 != 0) ? t92 : t91);
    if ((t91 != 0) && (((t91 != 0) ? t92 : t91) != 1)) goto L_263c10;
L_263d28:
    *G<u8>(r4) = r6;
    r2 = *G<u32>(r2 + 4);
L_263d30:
    t95 = *G<u32>(*G<u32>(r1 + 0x10) + 4);
    r4 = t95;
    if (t95 != r2) {
        t96 = *G<u8>(r2);
        r4 = t96;
        if (t96 == 1) goto L_263bd4;
    }
L_263d4c:
    *G<u8>(r2) = r5;
L_263d50:
    *G<u32>(r3 + 0xc) = *G<u32>(r1 + 4);
    *G<u32>(r1 + 4) = r3;
    t98 = *G<u32>(r1 + 0x14);
    *G<u32>(r1 + 0x14) = t98 - 1;
    *G<u32>(r0) = r12;
    r2 = t98 - 1;
L_263d6c:
    return r0;
L_263d74:
    if (r7 != 0) { *G<u8>(r7) = r5; }
    *G<u8>(r4) = r6;
    t99 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 8) = *G<u32>(t99 + 0xc);
    t101 = *G<u32>(t99 + 0xc);
    if (t101 != 0) { *G<u32>(t101 + 4) = r4; }
    *G<u32>(t99 + 4) = *G<u32>(r4 + 4);
    t103 = *G<u32>(r1 + 0x10);
    t104 = *G<u32>(t103 + 4);
    if (t104 == r4) { *G<u32>(t103 + 4) = t99; }
    r6 = t99;
    r7 = t103;
    r8 = t104;
    if (t104 != r4) {
        t105 = *G<u32>(r4 + 4);
        t106 = *G<u32>(t105 + 0xc);
        if (t106 == r4) { *G<u32>(t105 + 0xc) = r6; }
        if (t106 != r4) { *G<u32>(t105 + 8) = r6; }
        r7 = t105;
        r8 = t106;
    }
    *G<u32>(r6 + 0xc) = r4;
    *G<u32>(r4 + 4) = r6;
    t108 = *G<u32>(*G<u32>(r2 + 4) + 0xc);
    r4 = t108;
    if (t108 != 0) goto L_263c24;
    goto L_263d4c;
L_263de4:
    if (r4 == 0) goto L_263d08;
    t109 = *G<u8>(r4);
    r7 = t109;
    if (t109 == 0) goto L_263e98;
L_263df8:
    t110 = *G<u32>(r4 + 0xc);
    if (t110 != 0) { t111 = *G<u8>(t110); }
    cnd_263df8 = (t110 == 0) || (((t110 != 0) ? t111 : r7) == 1);
    r8 = t110;
    r7 = ((t110 != 0) ? t111 : r7);
    if (cnd_263df8) goto L_263f0c;
L_263e0c:
    t112 = *G<u32>(r4 + 8);
    if (t112 != 0) { t113 = *G<u8>(t112); }
    r7 = ((t112 != 0) ? t113 : t112);
    if ((t112 == 0) || (((t112 != 0) ? t113 : t112) == 1)) goto L_263f24;
L_263e20:
    *G<u8>(r4) = *G<u8>(*G<u32>(r2 + 4));
    *G<u8>(*G<u32>(r2 + 4)) = r5;
    t117 = *G<u32>(r4 + 8);
    if (t117 != 0) { *G<u8>(t117) = r5; }
    t118 = *G<u32>(r2 + 4);
    t119 = *G<u32>(t118 + 8);
    *G<u32>(t118 + 8) = *G<u32>(t119 + 0xc);
    t121 = *G<u32>(t119 + 0xc);
    if (t121 != 0) { *G<u32>(t121 + 4) = t118; }
    *G<u32>(t119 + 4) = *G<u32>(t118 + 4);
    t123 = *G<u32>(r1 + 0x10);
    t124 = *G<u32>(t123 + 4);
    if (t124 == t118) { *G<u32>(t123 + 4) = t119; }
    r6 = t119;
    r4 = t118;
    r7 = t123;
    r8 = t124;
    if (t124 != t118) {
        t125 = *G<u32>(r4 + 4);
        t126 = *G<u32>(t125 + 0xc);
        if (t126 == r4) { *G<u32>(t125 + 0xc) = r6; }
        if (t126 != r4) { *G<u32>(t125 + 8) = r6; }
        r7 = t125;
        r8 = t126;
    }
    *G<u32>(r6 + 0xc) = r4;
L_263e90:
    *G<u32>(r4 + 4) = r6;
    goto L_263d4c;
L_263e98:
    *G<u8>(r4) = r5;
    *G<u8>(*G<u32>(r2 + 4)) = r6;
    t128 = *G<u32>(r2 + 4);
    t129 = *G<u32>(t128 + 8);
    *G<u32>(t128 + 8) = *G<u32>(t129 + 0xc);
    t131 = *G<u32>(t129 + 0xc);
    if (t131 != 0) { *G<u32>(t131 + 4) = t128; }
    *G<u32>(t129 + 4) = *G<u32>(t128 + 4);
    t133 = *G<u32>(r1 + 0x10);
    t134 = *G<u32>(t133 + 4);
    if (t134 == t128) { *G<u32>(t133 + 4) = t129; }
    r4 = t129;
    r7 = t128;
    r8 = t133;
    r9 = t134;
    if (t134 != t128) {
        t135 = *G<u32>(r7 + 4);
        t136 = *G<u32>(t135 + 0xc);
        if (t136 == r7) { *G<u32>(t135 + 0xc) = r4; }
        if (t136 != r7) { *G<u32>(t135 + 8) = r4; }
        r8 = t135;
        r9 = t136;
    }
    *G<u32>(r4 + 0xc) = r7;
    *G<u32>(r7 + 4) = r4;
    t137 = *G<u32>(r2 + 4);
    t138 = *G<u32>(t137 + 8);
    r7 = t137;
    r4 = t138;
    if (t138 == 0) goto L_263d08;
    goto L_263df8;
L_263f0c:
    t139 = *G<u32>(r4 + 8);
    if (t139 != 0) { t140 = *G<u8>(t139); }
    r7 = ((t139 != 0) ? t140 : t139);
    if ((t139 != 0) && (((t139 != 0) ? t140 : t139) != 1)) goto L_263e0c;
    goto L_263d28;
L_263f24:
    if (r8 != 0) { *G<u8>(r8) = r5; }
    *G<u8>(r4) = r6;
    t141 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = *G<u32>(t141 + 8);
    t143 = *G<u32>(t141 + 8);
    if (t143 != 0) { *G<u32>(t143 + 4) = r4; }
    *G<u32>(t141 + 4) = *G<u32>(r4 + 4);
    t145 = *G<u32>(r1 + 0x10);
    t146 = *G<u32>(t145 + 4);
    if (t146 == r4) { *G<u32>(t145 + 4) = t141; }
    r6 = t141;
    r7 = t145;
    r8 = t146;
    if (t146 != r4) {
        t147 = *G<u32>(r4 + 4);
        t148 = *G<u32>(t147 + 8);
        if (t148 == r4) { *G<u32>(t147 + 8) = r6; }
        if (t148 != r4) { *G<u32>(t147 + 0xc) = r6; }
        r7 = t147;
        r8 = t148;
    }
    *G<u32>(r6 + 8) = r4;
    *G<u32>(r4 + 4) = r6;
    t150 = *G<u32>(*G<u32>(r2 + 4) + 8);
    r4 = t150;
    if (t150 != 0) goto L_263e20;
    goto L_263d4c;
}

// 0x263f94: machine-generated draft
GFUNC(0x263f94, u32, sub_263F94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t10{}, t101{}, t103{}, t104{}, t105{}, t106{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t117{}, t118{}, t119{}, t12{}, t121{}, t123{}, t124{}, t125{}, t126{}, t128{}, t129{}, t13{}, t131{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t143{}, t145{}, t146{}, t147{}, t148{}, t15{}, t150{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t69{}, t7{}, t70{}, t71{}, t73{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t95{}, t96{}, t98{}, t99{};
    bool cnd_263fdc{}, cnd_264018{}, cnd_264258{}, cnd_264454{};
    t1 = *G<u32>(r2);
    t2 = *G<u32>(r1 + 0x10);
    if (t1 == t2) { *G<u32>(r0) = t2; }
    r12 = t1;
    r3 = t2;
    if (t1 == t2) goto L_2643c8;
    t3 = *G<u32>(r12 + 0xc);
    r3 = t3;
    if (t3 != 0) {
    L_263fb8:
        t4 = *G<u32>(r3 + 8);
        r12 = r3;
        r3 = t4;
        if (t4 != 0) goto L_263fb8;
    } else {
        t5 = *G<u32>(r12 + 4);
        t6 = *G<u32>(t5 + 0xc);
        r3 = t5;
        r5 = t6;
        if (r12 == t6) {
        L_263fdc:
            t7 = *G<u32>(r3 + 4);
            t8 = *G<u32>(t7 + 0xc);
            cnd_263fdc = r3 == t8;
            r12 = r3;
            r4 = t8;
            r3 = t7;
            if (cnd_263fdc) goto L_263fdc;
        }
        t9 = *G<u32>(r12 + 0xc);
        r4 = t9;
        r12 = ((t9 != r3) ? r3 : r12);
    }
    t10 = *G<u32>(r2);
    t11 = *G<u32>(t10 + 8);
    t12 = *G<u32>(t10 + 0xc);
    r4 = t10;
    r6 = 0;
    r3 = t10;
    r5 = t11;
    r2 = t12;
    if (t11 == 0) goto L_264090;
    cnd_264018 = r2 == 0;
    r2 = ((r2 == 0) ? r5 : r2);
    if (!(cnd_264018)) {
        t13 = *G<u32>(r2 + 8);
        r3 = r2;
        r2 = t13;
        if (t13 != 0) {
        L_264034:
            t14 = *G<u32>(r3 + 8);
            t15 = *G<u32>(t14 + 8);
            r3 = t14;
            r2 = t15;
            if (t15 != 0) goto L_264034;
        }
        r2 = *G<u32>(r3 + 0xc);
    }
L_264048:
    if (r3 == r4) goto L_264154;
    *G<u32>(r5 + 4) = r3;
    *G<u32>(r3 + 8) = *G<u32>(r4 + 8);
    t18 = *G<u32>(r4 + 0xc);
    r5 = t18;
    if (t18 == r3) goto L_2640fc;
    if (r2 != 0) { t19 = *G<u32>(r3 + 4); }
    if (r2 != 0) { *G<u32>(r2 + 4) = ((r2 != 0) ? t19 : r5); }
    *G<u32>(*G<u32>(r3 + 4) + 8) = r2;
    *G<u32>(r3 + 0xc) = *G<u32>(r4 + 0xc);
    t22 = *G<u32>(r4 + 0xc);
    *G<u32>(t22 + 4) = r3;
    r5 = t22;
    goto L_264104;
L_264090:
    if (r2 != 0) goto L_264048;
    t23 = *G<u32>(r3 + 4);
    t24 = *G<u32>(r1 + 0x10);
    r2 = t23;
    r4 = t24;
    if (t24 == t23) {
        *G<u32>(r4 + 0xc) = r2;
        *G<u32>(*G<u32>(r1 + 0x10) + 8) = r2;
        t26 = *G<u32>(r1 + 0x10);
        *G<u32>(t26 + 4) = r6;
        r4 = t26;
        goto L_264214;
    }
    t27 = *G<u32>(r2 + 8);
    r4 = t27;
    if (t27 == r3) {
        *G<u32>(r2 + 8) = r6;
        t28 = *G<u32>(r1 + 0x10);
        t29 = *G<u32>(t28 + 8);
        if (t29 == r3) { *G<u32>(t28 + 8) = r2; }
        r4 = t28;
        r5 = t29;
        goto L_264214;
    }
    *G<u32>(r2 + 0xc) = r6;
    t30 = *G<u32>(r1 + 0x10);
    t31 = *G<u32>(t30 + 0xc);
    if (t31 == r3) { *G<u32>(t30 + 0xc) = r2; }
    r4 = t30;
    r7 = t31;
    goto L_264214;
L_2640fc:
    if (r2 != 0) { *G<u32>(r2 + 4) = r3; }
L_264104:
    t32 = *G<u32>(r1 + 0x10);
    t33 = *G<u32>(t32 + 4);
    if (t33 == r4) { *G<u32>(t32 + 4) = r3; }
    r5 = t32;
    r7 = t33;
    if (t33 != r4) {
        t34 = *G<u32>(r4 + 4);
        t35 = *G<u32>(t34 + 8);
        if (t35 == r4) { *G<u32>(t34 + 8) = r3; }
        if (t35 != r4) { *G<u32>(t34 + 0xc) = r3; }
        r5 = t34;
        r7 = t35;
    }
    *G<u32>(r3 + 4) = *G<u32>(r4 + 4);
    t37 = *G<u8>(r4);
    t38 = *G<u8>(r3);
    *G<u8>(r3) = t37;
    *G<u8>(r4) = t38;
    r5 = t38;
    r2 = ((r2 == 0) ? r3 : r2);
    r7 = t37;
    r3 = r4;
    goto L_264214;
L_264154:
    *G<u32>(r2 + 4) = *G<u32>(r3 + 4);
    t40 = *G<u32>(r1 + 0x10);
    t41 = *G<u32>(t40 + 4);
    if (t41 == r4) { *G<u32>(t40 + 4) = r2; }
    r5 = t40;
    r7 = t41;
    if (t41 != r4) {
        t42 = *G<u32>(r4 + 4);
        t43 = *G<u32>(t42 + 8);
        if (t43 == r4) { *G<u32>(t42 + 8) = r2; }
        if (t43 != r4) { *G<u32>(t42 + 0xc) = r2; }
        r5 = t42;
        r7 = t43;
    }
    t44 = *G<u32>(r1 + 0x10);
    t45 = *G<u32>(t44 + 8);
    r7 = t44;
    r5 = t45;
    if (t45 == r4) {
        t46 = *G<u32>(r4 + 0xc);
        if (t46 == 0) { t47 = *G<u32>(r4 + 4); }
        if (t46 == 0) { *G<u32>(r7 + 8) = ((t46 == 0) ? t47 : t46); }
        r5 = ((t46 == 0) ? t47 : t46);
        if (t46 != 0) {
            t48 = *G<u32>(r2 + 8);
            r8 = t48;
            r5 = r2;
            if (t48 != 0) {
            L_2641b8:
                t49 = *G<u32>(r8 + 8);
                r5 = r8;
                r8 = t49;
                if (t49 != 0) goto L_2641b8;
            }
            *G<u32>(r7 + 8) = r5;
        }
    }
    t50 = *G<u32>(r1 + 0x10);
    t51 = *G<u32>(t50 + 0xc);
    r7 = t50;
    r5 = t51;
    if (t51 == r4) {
        t52 = *G<u32>(r4 + 8);
        if (t52 == 0) { t53 = *G<u32>(r4 + 4); }
        if (t52 == 0) { *G<u32>(r7 + 0xc) = ((t52 == 0) ? t53 : r4); }
        r5 = t52;
        r4 = ((t52 == 0) ? t53 : r4);
        if (t52 != 0) {
            t54 = *G<u32>(r2 + 0xc);
            r5 = t54;
            r4 = r2;
            if (t54 != 0) {
            L_264200:
                t55 = *G<u32>(r5 + 0xc);
                r4 = r5;
                r5 = t55;
                if (t55 != 0) goto L_264200;
            }
            *G<u32>(r7 + 0xc) = r4;
        }
    }
L_264214:
    t56 = *G<u32>(r1 + 0x10);
    if (t56 != r2) { t57 = *G<u8>(r3); }
    r4 = ((t56 != r2) ? t57 : t56);
    r5 = (((t56 != r2) && (((t56 != r2) ? t57 : t56) != 0)) ? 1 : r5);
    if ((t56 == r2) || (((t56 != r2) ? t57 : t56) == 0)) goto L_2643ac;
    goto L_26438c;
L_264230:
    t58 = *G<u32>(r2 + 4);
    t59 = *G<u32>(t58 + 8);
    r7 = t58;
    r4 = t59;
    if (t59 != r2) goto L_264440;
    t60 = *G<u32>(r7 + 0xc);
    r4 = t60;
    if (t60 == 0) goto L_264364;
    t61 = *G<u8>(r4);
    r7 = t61;
    if (t61 == 0) goto L_2642f4;
L_264258:
    t62 = *G<u32>(r4 + 8);
    if (t62 != 0) { t63 = *G<u8>(t62); }
    cnd_264258 = (t62 == 0) || (((t62 != 0) ? t63 : r8) == 1);
    r7 = t62;
    r8 = ((t62 != 0) ? t63 : r8);
    if (cnd_264258) goto L_264370;
L_26426c:
    t64 = *G<u32>(r4 + 0xc);
    if (t64 != 0) { t65 = *G<u8>(t64); }
    r8 = ((t64 != 0) ? t65 : t64);
    if ((t64 == 0) || (((t64 != 0) ? t65 : t64) == 1)) goto L_2643d0;
L_264280:
    *G<u8>(r4) = *G<u8>(*G<u32>(r2 + 4));
    *G<u8>(*G<u32>(r2 + 4)) = r5;
    t69 = *G<u32>(r4 + 0xc);
    if (t69 != 0) { *G<u8>(t69) = r5; }
    t70 = *G<u32>(r2 + 4);
    t71 = *G<u32>(t70 + 0xc);
    *G<u32>(t70 + 0xc) = *G<u32>(t71 + 8);
    t73 = *G<u32>(t71 + 8);
    if (t73 != 0) { *G<u32>(t73 + 4) = t70; }
    *G<u32>(t71 + 4) = *G<u32>(t70 + 4);
    t75 = *G<u32>(r1 + 0x10);
    t76 = *G<u32>(t75 + 4);
    if (t76 == t70) { *G<u32>(t75 + 4) = t71; }
    r6 = t71;
    r4 = t70;
    r7 = t75;
    r8 = t76;
    if (t76 != t70) {
        t77 = *G<u32>(r4 + 4);
        t78 = *G<u32>(t77 + 8);
        if (t78 == r4) { *G<u32>(t77 + 8) = r6; }
        if (t78 != r4) { *G<u32>(t77 + 0xc) = r6; }
        r7 = t77;
        r8 = t78;
    }
    *G<u32>(r6 + 8) = r4;
    goto L_2644ec;
L_2642f4:
    *G<u8>(r4) = r5;
    *G<u8>(*G<u32>(r2 + 4)) = r6;
    t80 = *G<u32>(r2 + 4);
    t81 = *G<u32>(t80 + 0xc);
    *G<u32>(t80 + 0xc) = *G<u32>(t81 + 8);
    t83 = *G<u32>(t81 + 8);
    if (t83 != 0) { *G<u32>(t83 + 4) = t80; }
    *G<u32>(t81 + 4) = *G<u32>(t80 + 4);
    t85 = *G<u32>(r1 + 0x10);
    t86 = *G<u32>(t85 + 4);
    if (t86 == t80) { *G<u32>(t85 + 4) = t81; }
    r4 = t80;
    r7 = t81;
    r8 = t85;
    r9 = t86;
    if (t86 != t80) {
        t87 = *G<u32>(r4 + 4);
        t88 = *G<u32>(t87 + 8);
        if (t88 == r4) { *G<u32>(t87 + 8) = r7; }
        if (t88 != r4) { *G<u32>(t87 + 0xc) = r7; }
        r8 = t87;
        r9 = t88;
    }
    *G<u32>(r7 + 8) = r4;
    *G<u32>(r4 + 4) = r7;
    t89 = *G<u32>(r2 + 4);
    t90 = *G<u32>(t89 + 0xc);
    r7 = t89;
    r4 = t90;
    if (t90 != 0) goto L_264258;
L_264364:
    *G<u8>(r2) = r6;
    r2 = r7;
    goto L_26438c;
L_264370:
    t91 = *G<u32>(r4 + 0xc);
    if (t91 != 0) { t92 = *G<u8>(t91); }
    r8 = ((t91 != 0) ? t92 : t91);
    if ((t91 != 0) && (((t91 != 0) ? t92 : t91) != 1)) goto L_26426c;
L_264384:
    *G<u8>(r4) = r6;
    r2 = *G<u32>(r2 + 4);
L_26438c:
    t95 = *G<u32>(*G<u32>(r1 + 0x10) + 4);
    r4 = t95;
    if (t95 != r2) {
        t96 = *G<u8>(r2);
        r4 = t96;
        if (t96 == 1) goto L_264230;
    }
L_2643a8:
    *G<u8>(r2) = r5;
L_2643ac:
    *G<u32>(r3 + 0xc) = *G<u32>(r1 + 4);
    *G<u32>(r1 + 4) = r3;
    t98 = *G<u32>(r1 + 0x14);
    *G<u32>(r1 + 0x14) = t98 - 1;
    *G<u32>(r0) = r12;
    r2 = t98 - 1;
L_2643c8:
    return r0;
L_2643d0:
    if (r7 != 0) { *G<u8>(r7) = r5; }
    *G<u8>(r4) = r6;
    t99 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 8) = *G<u32>(t99 + 0xc);
    t101 = *G<u32>(t99 + 0xc);
    if (t101 != 0) { *G<u32>(t101 + 4) = r4; }
    *G<u32>(t99 + 4) = *G<u32>(r4 + 4);
    t103 = *G<u32>(r1 + 0x10);
    t104 = *G<u32>(t103 + 4);
    if (t104 == r4) { *G<u32>(t103 + 4) = t99; }
    r6 = t99;
    r7 = t103;
    r8 = t104;
    if (t104 != r4) {
        t105 = *G<u32>(r4 + 4);
        t106 = *G<u32>(t105 + 0xc);
        if (t106 == r4) { *G<u32>(t105 + 0xc) = r6; }
        if (t106 != r4) { *G<u32>(t105 + 8) = r6; }
        r7 = t105;
        r8 = t106;
    }
    *G<u32>(r6 + 0xc) = r4;
    *G<u32>(r4 + 4) = r6;
    t108 = *G<u32>(*G<u32>(r2 + 4) + 0xc);
    r4 = t108;
    if (t108 != 0) goto L_264280;
    goto L_2643a8;
L_264440:
    if (r4 == 0) goto L_264364;
    t109 = *G<u8>(r4);
    r7 = t109;
    if (t109 == 0) goto L_2644f4;
L_264454:
    t110 = *G<u32>(r4 + 0xc);
    if (t110 != 0) { t111 = *G<u8>(t110); }
    cnd_264454 = (t110 == 0) || (((t110 != 0) ? t111 : r7) == 1);
    r8 = t110;
    r7 = ((t110 != 0) ? t111 : r7);
    if (cnd_264454) goto L_264568;
L_264468:
    t112 = *G<u32>(r4 + 8);
    if (t112 != 0) { t113 = *G<u8>(t112); }
    r7 = ((t112 != 0) ? t113 : t112);
    if ((t112 == 0) || (((t112 != 0) ? t113 : t112) == 1)) goto L_264580;
L_26447c:
    *G<u8>(r4) = *G<u8>(*G<u32>(r2 + 4));
    *G<u8>(*G<u32>(r2 + 4)) = r5;
    t117 = *G<u32>(r4 + 8);
    if (t117 != 0) { *G<u8>(t117) = r5; }
    t118 = *G<u32>(r2 + 4);
    t119 = *G<u32>(t118 + 8);
    *G<u32>(t118 + 8) = *G<u32>(t119 + 0xc);
    t121 = *G<u32>(t119 + 0xc);
    if (t121 != 0) { *G<u32>(t121 + 4) = t118; }
    *G<u32>(t119 + 4) = *G<u32>(t118 + 4);
    t123 = *G<u32>(r1 + 0x10);
    t124 = *G<u32>(t123 + 4);
    if (t124 == t118) { *G<u32>(t123 + 4) = t119; }
    r6 = t119;
    r4 = t118;
    r7 = t123;
    r8 = t124;
    if (t124 != t118) {
        t125 = *G<u32>(r4 + 4);
        t126 = *G<u32>(t125 + 0xc);
        if (t126 == r4) { *G<u32>(t125 + 0xc) = r6; }
        if (t126 != r4) { *G<u32>(t125 + 8) = r6; }
        r7 = t125;
        r8 = t126;
    }
    *G<u32>(r6 + 0xc) = r4;
L_2644ec:
    *G<u32>(r4 + 4) = r6;
    goto L_2643a8;
L_2644f4:
    *G<u8>(r4) = r5;
    *G<u8>(*G<u32>(r2 + 4)) = r6;
    t128 = *G<u32>(r2 + 4);
    t129 = *G<u32>(t128 + 8);
    *G<u32>(t128 + 8) = *G<u32>(t129 + 0xc);
    t131 = *G<u32>(t129 + 0xc);
    if (t131 != 0) { *G<u32>(t131 + 4) = t128; }
    *G<u32>(t129 + 4) = *G<u32>(t128 + 4);
    t133 = *G<u32>(r1 + 0x10);
    t134 = *G<u32>(t133 + 4);
    if (t134 == t128) { *G<u32>(t133 + 4) = t129; }
    r4 = t129;
    r7 = t128;
    r8 = t133;
    r9 = t134;
    if (t134 != t128) {
        t135 = *G<u32>(r7 + 4);
        t136 = *G<u32>(t135 + 0xc);
        if (t136 == r7) { *G<u32>(t135 + 0xc) = r4; }
        if (t136 != r7) { *G<u32>(t135 + 8) = r4; }
        r8 = t135;
        r9 = t136;
    }
    *G<u32>(r4 + 0xc) = r7;
    *G<u32>(r7 + 4) = r4;
    t137 = *G<u32>(r2 + 4);
    t138 = *G<u32>(t137 + 8);
    r7 = t137;
    r4 = t138;
    if (t138 == 0) goto L_264364;
    goto L_264454;
L_264568:
    t139 = *G<u32>(r4 + 8);
    if (t139 != 0) { t140 = *G<u8>(t139); }
    r7 = ((t139 != 0) ? t140 : t139);
    if ((t139 != 0) && (((t139 != 0) ? t140 : t139) != 1)) goto L_264468;
    goto L_264384;
L_264580:
    if (r8 != 0) { *G<u8>(r8) = r5; }
    *G<u8>(r4) = r6;
    t141 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = *G<u32>(t141 + 8);
    t143 = *G<u32>(t141 + 8);
    if (t143 != 0) { *G<u32>(t143 + 4) = r4; }
    *G<u32>(t141 + 4) = *G<u32>(r4 + 4);
    t145 = *G<u32>(r1 + 0x10);
    t146 = *G<u32>(t145 + 4);
    if (t146 == r4) { *G<u32>(t145 + 4) = t141; }
    r6 = t141;
    r7 = t145;
    r8 = t146;
    if (t146 != r4) {
        t147 = *G<u32>(r4 + 4);
        t148 = *G<u32>(t147 + 8);
        if (t148 == r4) { *G<u32>(t147 + 8) = r6; }
        if (t148 != r4) { *G<u32>(t147 + 0xc) = r6; }
        r7 = t147;
        r8 = t148;
    }
    *G<u32>(r6 + 8) = r4;
    *G<u32>(r4 + 4) = r6;
    t150 = *G<u32>(*G<u32>(r2 + 4) + 8);
    r4 = t150;
    if (t150 != 0) goto L_26447c;
    goto L_2643a8;
}

// 0x2645f0: machine-generated draft
// not decompiled yet: sub_2A3E98, sub_321408, sub_353324
GFUNC(0x2645f0, u32, sub_2645F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{};
    float t3{};
    *G<u32>(r0) = 0x4ce9d0;
    t1 = *G<u32>(0x59ea70);
    r4 = r0;
    r5 = 0x59ea6c;
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(r5 + 4, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<u32>(0x600e24) = 0x4ce9c0;
            *G<u32>(0x600e28) = 0x4cfab8;
            *G<u32>(0x600e2c) = 0;
            *G<u32>(0x600e30) = 0;
            *G<u32>(0x600e34) = 0;
            *G<u32>(0x600e38) = 0;
            t4 = (u32)sub_2A3E98(0x600e3c, 1, 0, 0);
            *G<u8>(r5) = 1;
            r2 = 0x100000;
            r1 = 0x353460;
            r3 = 0;
            r0 = r5 + 4;
            r14 = 0;
        }
    }
    t5 = (u32)sub_353324(0x600e24, r4, 0, r3);
    return r4;
}

// 0x2646a0: machine-generated draft
// not decompiled yet: sub_296C4C
GFUNC(0x2646a0, u32, sub_2646A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t103{}, t105{}, t106{}, t107{}, t108{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t119{}, t12{}, t120{}, t121{}, t123{}, t125{}, t126{}, t127{}, t128{}, t13{}, t130{}, t131{}, t133{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t145{}, t147{}, t148{}, t149{}, t15{}, t150{}, t152{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t69{}, t7{}, t70{}, t71{}, t73{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t95{}, t96{}, t98{}, t99{};
    bool cnd_2646f0{}, cnd_26472c{}, cnd_26496c{}, cnd_264b70{};
    t1 = *G<u32>(r2);
    t2 = *G<u32>(r1 + 0x10);
    if (t1 == t2) { *G<u32>(r0) = t2; }
    r4 = r1;
    r7 = r0;
    r5 = t1;
    r0 = t2;
    if (t1 == t2) goto L_264ae8;
    t3 = *G<u32>(r5 + 0xc);
    r0 = t3;
    if (t3 != 0) {
    L_2646cc:
        t4 = *G<u32>(r0 + 8);
        r5 = r0;
        r0 = t4;
        if (t4 != 0) goto L_2646cc;
    } else {
        t5 = *G<u32>(r5 + 4);
        t6 = *G<u32>(t5 + 0xc);
        r0 = t5;
        r3 = t6;
        if (r5 == t6) {
        L_2646f0:
            t7 = *G<u32>(r0 + 4);
            t8 = *G<u32>(t7 + 0xc);
            cnd_2646f0 = r0 == t8;
            r5 = r0;
            r1 = t8;
            r0 = t7;
            if (cnd_2646f0) goto L_2646f0;
        }
        t9 = *G<u32>(r5 + 0xc);
        r1 = t9;
        r5 = ((t9 != r0) ? r0 : r5);
    }
    t10 = *G<u32>(r2);
    t11 = *G<u32>(t10 + 8);
    t12 = *G<u32>(t10 + 0xc);
    r1 = t10;
    r12 = 0;
    r6 = t10;
    r2 = t11;
    r0 = t12;
    if (t11 == 0) goto L_2647a4;
    cnd_26472c = r0 == 0;
    r0 = ((r0 == 0) ? r2 : r0);
    if (!(cnd_26472c)) {
        t13 = *G<u32>(r0 + 8);
        r6 = r0;
        r0 = t13;
        if (t13 != 0) {
        L_264748:
            t14 = *G<u32>(r6 + 8);
            t15 = *G<u32>(t14 + 8);
            r6 = t14;
            r0 = t15;
            if (t15 != 0) goto L_264748;
        }
        r0 = *G<u32>(r6 + 0xc);
    }
L_26475c:
    if (r6 == r1) goto L_264868;
    *G<u32>(r2 + 4) = r6;
    *G<u32>(r6 + 8) = *G<u32>(r1 + 8);
    t18 = *G<u32>(r1 + 0xc);
    r2 = t18;
    if (t18 == r6) goto L_264810;
    if (r0 != 0) { t19 = *G<u32>(r6 + 4); }
    if (r0 != 0) { *G<u32>(r0 + 4) = ((r0 != 0) ? t19 : r2); }
    *G<u32>(*G<u32>(r6 + 4) + 8) = r0;
    *G<u32>(r6 + 0xc) = *G<u32>(r1 + 0xc);
    t22 = *G<u32>(r1 + 0xc);
    *G<u32>(t22 + 4) = r6;
    r2 = t22;
    goto L_264818;
L_2647a4:
    if (r0 != 0) goto L_26475c;
    t23 = *G<u32>(r6 + 4);
    t24 = *G<u32>(r4 + 0x10);
    r0 = t23;
    r1 = t24;
    if (t24 == t23) {
        *G<u32>(r1 + 0xc) = r0;
        *G<u32>(*G<u32>(r4 + 0x10) + 8) = r0;
        t26 = *G<u32>(r4 + 0x10);
        *G<u32>(t26 + 4) = r12;
        r1 = t26;
        goto L_264928;
    }
    t27 = *G<u32>(r0 + 8);
    r1 = t27;
    if (t27 == r6) {
        *G<u32>(r0 + 8) = r12;
        t28 = *G<u32>(r4 + 0x10);
        t29 = *G<u32>(t28 + 8);
        if (t29 == r6) { *G<u32>(t28 + 8) = r0; }
        r1 = t28;
        r2 = t29;
        goto L_264928;
    }
    *G<u32>(r0 + 0xc) = r12;
    t30 = *G<u32>(r4 + 0x10);
    t31 = *G<u32>(t30 + 0xc);
    if (t31 == r6) { *G<u32>(t30 + 0xc) = r0; }
    r1 = t30;
    r3 = t31;
    goto L_264928;
L_264810:
    if (r0 != 0) { *G<u32>(r0 + 4) = r6; }
L_264818:
    t32 = *G<u32>(r4 + 0x10);
    t33 = *G<u32>(t32 + 4);
    if (t33 == r1) { *G<u32>(t32 + 4) = r6; }
    r2 = t32;
    r3 = t33;
    if (t33 != r1) {
        t34 = *G<u32>(r1 + 4);
        t35 = *G<u32>(t34 + 8);
        if (t35 == r1) { *G<u32>(t34 + 8) = r6; }
        if (t35 != r1) { *G<u32>(t34 + 0xc) = r6; }
        r2 = t34;
        r3 = t35;
    }
    *G<u32>(r6 + 4) = *G<u32>(r1 + 4);
    t37 = *G<u8>(r1);
    t38 = *G<u8>(r6);
    *G<u8>(r6) = t37;
    *G<u8>(r1) = t38;
    r2 = t38;
    r0 = ((r0 == 0) ? r6 : r0);
    r3 = t37;
    r6 = r1;
    goto L_264928;
L_264868:
    *G<u32>(r0 + 4) = *G<u32>(r6 + 4);
    t40 = *G<u32>(r4 + 0x10);
    t41 = *G<u32>(t40 + 4);
    if (t41 == r1) { *G<u32>(t40 + 4) = r0; }
    r2 = t40;
    r3 = t41;
    if (t41 != r1) {
        t42 = *G<u32>(r1 + 4);
        t43 = *G<u32>(t42 + 8);
        if (t43 == r1) { *G<u32>(t42 + 8) = r0; }
        if (t43 != r1) { *G<u32>(t42 + 0xc) = r0; }
        r2 = t42;
        r3 = t43;
    }
    t44 = *G<u32>(r4 + 0x10);
    t45 = *G<u32>(t44 + 8);
    r14 = t44;
    r2 = t45;
    if (t45 == r1) {
        t46 = *G<u32>(r1 + 0xc);
        if (t46 == 0) { t47 = *G<u32>(r1 + 4); }
        if (t46 == 0) { *G<u32>(r14 + 8) = ((t46 == 0) ? t47 : t46); }
        r2 = ((t46 == 0) ? t47 : t46);
        if (t46 != 0) {
            t48 = *G<u32>(r0 + 8);
            r3 = t48;
            r2 = r0;
            if (t48 != 0) {
            L_2648cc:
                t49 = *G<u32>(r3 + 8);
                r2 = r3;
                r3 = t49;
                if (t49 != 0) goto L_2648cc;
            }
            *G<u32>(r14 + 8) = r2;
        }
    }
    t50 = *G<u32>(r4 + 0x10);
    t51 = *G<u32>(t50 + 0xc);
    r2 = t50;
    r3 = t51;
    if (t51 == r1) {
        t52 = *G<u32>(r1 + 8);
        if (t52 == 0) { t53 = *G<u32>(r1 + 4); }
        if (t52 == 0) { *G<u32>(r2 + 0xc) = ((t52 == 0) ? t53 : r1); }
        r3 = t52;
        r1 = ((t52 == 0) ? t53 : r1);
        if (t52 != 0) {
            t54 = *G<u32>(r0 + 0xc);
            r3 = t54;
            r1 = r0;
            if (t54 != 0) {
            L_264914:
                t55 = *G<u32>(r3 + 0xc);
                r1 = r3;
                r3 = t55;
                if (t55 != 0) goto L_264914;
            }
            *G<u32>(r2 + 0xc) = r1;
        }
    }
L_264928:
    t56 = *G<u32>(r4 + 0x10);
    if (t56 != r0) { t57 = *G<u8>(r6); }
    r1 = ((t56 != r0) ? t57 : t56);
    r2 = (((t56 != r0) && (((t56 != r0) ? t57 : t56) != 0)) ? 1 : r2);
    if ((t56 == r0) || (((t56 != r0) ? t57 : t56) == 0)) goto L_264ac4;
    goto L_264aa4;
L_264944:
    t58 = *G<u32>(r0 + 4);
    t59 = *G<u32>(t58 + 8);
    r3 = t58;
    r1 = t59;
    if (t59 != r0) goto L_264b5c;
    t60 = *G<u32>(r3 + 0xc);
    r1 = t60;
    if (t60 == 0) goto L_264a7c;
    t61 = *G<u8>(r1);
    r3 = t61;
    if (t61 == 0) goto L_264a0c;
L_26496c:
    t62 = *G<u32>(r1 + 8);
    if (t62 != 0) { t63 = *G<u8>(t62); }
    cnd_26496c = (t62 == 0) || (((t62 != 0) ? t63 : r14) == 1);
    r3 = t62;
    r14 = ((t62 != 0) ? t63 : r14);
    if (cnd_26496c) goto L_264a88;
L_264980:
    t64 = *G<u32>(r1 + 0xc);
    if (t64 != 0) { t65 = *G<u8>(t64); }
    r14 = ((t64 != 0) ? t65 : t64);
    if ((t64 == 0) || (((t64 != 0) ? t65 : t64) == 1)) goto L_264aec;
L_264994:
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r2;
    t69 = *G<u32>(r1 + 0xc);
    if (t69 != 0) { *G<u8>(t69) = r2; }
    t70 = *G<u32>(r0 + 4);
    t71 = *G<u32>(t70 + 0xc);
    *G<u32>(t70 + 0xc) = *G<u32>(t71 + 8);
    t73 = *G<u32>(t71 + 8);
    if (t73 != 0) { *G<u32>(t73 + 4) = t70; }
    *G<u32>(t71 + 4) = *G<u32>(t70 + 4);
    t75 = *G<u32>(r4 + 0x10);
    t76 = *G<u32>(t75 + 4);
    if (t76 == t70) { *G<u32>(t75 + 4) = t71; }
    r3 = t71;
    r1 = t70;
    r12 = t75;
    r14 = t76;
    if (t76 != t70) {
        t77 = *G<u32>(r1 + 4);
        t78 = *G<u32>(t77 + 8);
        if (t78 == r1) { *G<u32>(t77 + 8) = r3; }
        if (t78 != r1) { *G<u32>(t77 + 0xc) = r3; }
        r12 = t77;
        r14 = t78;
    }
    *G<u32>(r3 + 8) = r1;
    *G<u32>(r1 + 4) = r3;
    goto L_264ac0;
L_264a0c:
    *G<u8>(r1) = r2;
    *G<u8>(*G<u32>(r0 + 4)) = r12;
    t80 = *G<u32>(r0 + 4);
    t81 = *G<u32>(t80 + 0xc);
    *G<u32>(t80 + 0xc) = *G<u32>(t81 + 8);
    t83 = *G<u32>(t81 + 8);
    if (t83 != 0) { *G<u32>(t83 + 4) = t80; }
    *G<u32>(t81 + 4) = *G<u32>(t80 + 4);
    t85 = *G<u32>(r4 + 0x10);
    t86 = *G<u32>(t85 + 4);
    if (t86 == t80) { *G<u32>(t85 + 4) = t81; }
    r1 = t80;
    r3 = t81;
    r14 = t85;
    r8 = t86;
    if (t86 != t80) {
        t87 = *G<u32>(r1 + 4);
        t88 = *G<u32>(t87 + 8);
        if (t88 == r1) { *G<u32>(t87 + 8) = r3; }
        if (t88 != r1) { *G<u32>(t87 + 0xc) = r3; }
        r14 = t87;
        r8 = t88;
    }
    *G<u32>(r3 + 8) = r1;
    *G<u32>(r1 + 4) = r3;
    t89 = *G<u32>(r0 + 4);
    t90 = *G<u32>(t89 + 0xc);
    r3 = t89;
    r1 = t90;
    if (t90 != 0) goto L_26496c;
L_264a7c:
    *G<u8>(r0) = r12;
    r0 = r3;
    goto L_264aa4;
L_264a88:
    t91 = *G<u32>(r1 + 0xc);
    if (t91 != 0) { t92 = *G<u8>(t91); }
    r14 = ((t91 != 0) ? t92 : t91);
    if ((t91 != 0) && (((t91 != 0) ? t92 : t91) != 1)) goto L_264980;
L_264a9c:
    *G<u8>(r1) = r12;
    r0 = *G<u32>(r0 + 4);
L_264aa4:
    t95 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    r1 = t95;
    if (t95 != r0) {
        t96 = *G<u8>(r0);
        r1 = t96;
        if (t96 == 1) goto L_264944;
    }
L_264ac0:
    *G<u8>(r0) = r2;
L_264ac4:
    *G<u32>(r6 + 0xc) = *G<u32>(r4 + 4);
    t98 = (u32)sub_296C4C(r6 + 0x14, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t99 = xr.r1;
    *G<u32>(r4 + 4) = r6;
    t100 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t100 - 1;
    *G<u32>(r7) = r5;
    r0 = t100 - 1;
    r1 = t99;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_264ae8:
    return r0;
L_264aec:
    if (r3 != 0) { *G<u8>(r3) = r2; }
    *G<u8>(r1) = r12;
    t101 = *G<u32>(r1 + 8);
    *G<u32>(r1 + 8) = *G<u32>(t101 + 0xc);
    t103 = *G<u32>(t101 + 0xc);
    if (t103 != 0) { *G<u32>(t103 + 4) = r1; }
    *G<u32>(t101 + 4) = *G<u32>(r1 + 4);
    t105 = *G<u32>(r4 + 0x10);
    t106 = *G<u32>(t105 + 4);
    if (t106 == r1) { *G<u32>(t105 + 4) = t101; }
    r3 = t101;
    r12 = t105;
    r14 = t106;
    if (t106 != r1) {
        t107 = *G<u32>(r1 + 4);
        t108 = *G<u32>(t107 + 0xc);
        if (t108 == r1) { *G<u32>(t107 + 0xc) = r3; }
        if (t108 != r1) { *G<u32>(t107 + 8) = r3; }
        r12 = t107;
        r14 = t108;
    }
    *G<u32>(r3 + 0xc) = r1;
    *G<u32>(r1 + 4) = r3;
    t110 = *G<u32>(*G<u32>(r0 + 4) + 0xc);
    r1 = t110;
    if (t110 != 0) goto L_264994;
    goto L_264ac0;
L_264b5c:
    if (r1 == 0) goto L_264a7c;
    t111 = *G<u8>(r1);
    r3 = t111;
    if (t111 == 0) goto L_264c10;
L_264b70:
    t112 = *G<u32>(r1 + 0xc);
    if (t112 != 0) { t113 = *G<u8>(t112); }
    cnd_264b70 = (t112 == 0) || (((t112 != 0) ? t113 : r3) == 1);
    r14 = t112;
    r3 = ((t112 != 0) ? t113 : r3);
    if (cnd_264b70) goto L_264c84;
L_264b84:
    t114 = *G<u32>(r1 + 8);
    if (t114 != 0) { t115 = *G<u8>(t114); }
    r3 = ((t114 != 0) ? t115 : t114);
    if ((t114 == 0) || (((t114 != 0) ? t115 : t114) == 1)) goto L_264c9c;
L_264b98:
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r2;
    t119 = *G<u32>(r1 + 8);
    if (t119 != 0) { *G<u8>(t119) = r2; }
    t120 = *G<u32>(r0 + 4);
    t121 = *G<u32>(t120 + 8);
    *G<u32>(t120 + 8) = *G<u32>(t121 + 0xc);
    t123 = *G<u32>(t121 + 0xc);
    if (t123 != 0) { *G<u32>(t123 + 4) = t120; }
    *G<u32>(t121 + 4) = *G<u32>(t120 + 4);
    t125 = *G<u32>(r4 + 0x10);
    t126 = *G<u32>(t125 + 4);
    if (t126 == t120) { *G<u32>(t125 + 4) = t121; }
    r3 = t120;
    r1 = t121;
    r12 = t125;
    r14 = t126;
    if (t126 != t120) {
        t127 = *G<u32>(r3 + 4);
        t128 = *G<u32>(t127 + 0xc);
        if (t128 == r3) { *G<u32>(t127 + 0xc) = r1; }
        if (t128 != r3) { *G<u32>(t127 + 8) = r1; }
        r12 = t127;
        r14 = t128;
    }
    *G<u32>(r1 + 0xc) = r3;
    *G<u32>(r3 + 4) = r1;
    goto L_264ac0;
L_264c10:
    *G<u8>(r1) = r2;
    *G<u8>(*G<u32>(r0 + 4)) = r12;
    t130 = *G<u32>(r0 + 4);
    t131 = *G<u32>(t130 + 8);
    *G<u32>(t130 + 8) = *G<u32>(t131 + 0xc);
    t133 = *G<u32>(t131 + 0xc);
    if (t133 != 0) { *G<u32>(t133 + 4) = t130; }
    *G<u32>(t131 + 4) = *G<u32>(t130 + 4);
    t135 = *G<u32>(r4 + 0x10);
    t136 = *G<u32>(t135 + 4);
    if (t136 == t130) { *G<u32>(t135 + 4) = t131; }
    r1 = t130;
    r3 = t131;
    r14 = t135;
    r8 = t136;
    if (t136 != t130) {
        t137 = *G<u32>(r1 + 4);
        t138 = *G<u32>(t137 + 0xc);
        if (t138 == r1) { *G<u32>(t137 + 0xc) = r3; }
        if (t138 != r1) { *G<u32>(t137 + 8) = r3; }
        r14 = t137;
        r8 = t138;
    }
    *G<u32>(r3 + 0xc) = r1;
    *G<u32>(r1 + 4) = r3;
    t139 = *G<u32>(r0 + 4);
    t140 = *G<u32>(t139 + 8);
    r3 = t139;
    r1 = t140;
    if (t140 == 0) goto L_264a7c;
    goto L_264b70;
L_264c84:
    t141 = *G<u32>(r1 + 8);
    if (t141 != 0) { t142 = *G<u8>(t141); }
    r3 = ((t141 != 0) ? t142 : t141);
    if ((t141 != 0) && (((t141 != 0) ? t142 : t141) != 1)) goto L_264b84;
    goto L_264a9c;
L_264c9c:
    if (r14 != 0) { *G<u8>(r14) = r2; }
    *G<u8>(r1) = r12;
    t143 = *G<u32>(r1 + 0xc);
    *G<u32>(r1 + 0xc) = *G<u32>(t143 + 8);
    t145 = *G<u32>(t143 + 8);
    if (t145 != 0) { *G<u32>(t145 + 4) = r1; }
    *G<u32>(t143 + 4) = *G<u32>(r1 + 4);
    t147 = *G<u32>(r4 + 0x10);
    t148 = *G<u32>(t147 + 4);
    if (t148 == r1) { *G<u32>(t147 + 4) = t143; }
    r3 = t143;
    r12 = t147;
    r14 = t148;
    if (t148 != r1) {
        t149 = *G<u32>(r1 + 4);
        t150 = *G<u32>(t149 + 8);
        if (t150 == r1) { *G<u32>(t149 + 8) = r3; }
        if (t150 != r1) { *G<u32>(t149 + 0xc) = r3; }
        r12 = t149;
        r14 = t150;
    }
    *G<u32>(r3 + 8) = r1;
    *G<u32>(r1 + 4) = r3;
    t152 = *G<u32>(*G<u32>(r0 + 4) + 8);
    r1 = t152;
    if (t152 != 0) goto L_264b98;
    goto L_264ac0;
}

// 0x264d0c: machine-generated draft
GFUNC(0x264d0c, u32, sub_264D0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x1d) = 1;
    return r0;
}

// 0x264d18: machine-generated draft
GFUNC(0x264d18, u32, sub_264D18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_264d44{}, cnd_264d70{};
    t1 = *G<u16>(r0 + 0xc0);
    t2 = *G<u16>(r0 + 0xc2);
    r2 = ((t1 >= t2) ? t2 : t1);
    r3 = t2;
    r1 = 0;
    if ((s32)((t1 >= t2) ? t2 : t1) > (s32)0) {
    L_264d34:
        t3 = *G<u8>(r0 + 0x108);
        r2 = 0;
        if ((s32)t3 > (s32)0) {
        L_264d44:
            t4 = *G<u16>(r0 + 0xc0);
            t6 = *G<u32>(*G<u32>(r0 + 0xe0) + (((r2 * t4) + r1) << 2));
            t7 = *G<u32>(t6 + 4);
            *G<u32>(t6 + 4) = t7 | 4;
            t8 = *G<u8>(r0 + 0x108);
            cnd_264d44 = (s32)t8 > (s32)(r2 + 1);
            r3 = t8;
            r12 = t7 | 4;
            r2 = r2 + 1;
            if (cnd_264d44) goto L_264d44;
        }
        t9 = *G<u16>(r0 + 0xc0);
        t10 = *G<u16>(r0 + 0xc2);
        cnd_264d70 = (s32)((t9 >= t10) ? t10 : t9) > (s32)(r1 + 1);
        r2 = ((t9 >= t10) ? t10 : t9);
        r3 = t10;
        r1 = r1 + 1;
        if (cnd_264d70) goto L_264d34;
    }
    return r0;
}

// 0x264d90: machine-generated draft
GFUNC(0x264d90, u32, sub_264D90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 sv_2651b8_r0{}, t10{}, t11{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t73{}, t74{}, t76{}, t77{}, t9{};
    bool cnd_264df4{}, cnd_264e44{}, cnd_264ed8{}, cnd_264ef8{}, cnd_264f08{}, cnd_264f4c{}, cnd_264fbc{}, cnd_265110{}, cnd_265138{}, cnd_2651dc{}, cnd_2651f4{}, cnd_265304{}, cnd_265318{}, fc_2650b4_le{};
    const Frame fr(208, 8);   // 200 bytes of locals, 2 stack arguments
    *G<u32>(fr + 200) = a4;
    *G<u32>(fr + 204) = a5;
    *G<u32>(fr + 148) = r0;
    *G<u32>(fr + 152) = r1;
    *G<u32>(fr + 156) = r2;
    *G<u32>(fr + 160) = r3;
    *G<u32>(fr + 0x48) = 0;
    *G<u32>(fr + 0x4c) = 0;
    *G<u32>(fr + 0x50) = 0;
    *G<u32>(fr + 0x54) = 0;
    *G<u32>(fr + 0x58) = 0;
    *G<u32>(fr + 0x5c) = 0;
    *G<u32>(fr + 0x60) = 0;
    *G<u32>(fr + 0x64) = 0;
    r10 = fr + 0x48;
    r14 = 0;
    if (r2 != 0) {
        r0 = *G<u32>(fr + 0x98) - 2;
        if ((r2 & 1) != 0) {
            t2 = *G<u16>(r0 + 2);
            t3 = *G<u16>(r10 + (t2 << 1));
            *G<u16>(r10 + (t2 << 1)) = t3 + 1;
            r1 = r10 + (t2 << 1);
            r0 = r0 + 2;
            r3 = t3 + 1;
        }
        r1 = r2 >> 1;
        if ((r2 >> 1) != 0) {
        L_264df4:
            t4 = *G<u16>(r0 + 2);
            *G<u16>(r10 + (t4 << 1)) = *G<u16>(r10 + (t4 << 1)) + 1;
            t6 = *G<u16>(r0 + 4);
            t7 = *G<u16>(r10 + (t6 << 1));
            *G<u16>(r10 + (t6 << 1)) = t7 + 1;
            cnd_264df4 = r1 != 1;
            r3 = r10 + (t6 << 1);
            r1 = r1 - 1;
            r12 = t7 + 1;
            r0 = r0 + 4;
            if (cnd_264df4) goto L_264df4;
        }
    }
    t9 = *G<u32>(*G<u32>(fr + 0xc8));
    *G<u32>(fr + 0xc) = t9;
    r0 = t9;
    r12 = 0xf;
L_264e34:
    t10 = *G<u16>(r10 + (r12 << 1));
    r0 = t10;
    if (t10 == 0) {
        cnd_264e44 = r12 != 1;
        r12 = r12 - 1;
        if (cnd_264e44) goto L_264e34;
    }
    t11 = *G<u32>(fr + 0xc);
    if (t11 > r12) { *G<u32>(fr + 0xc) = r12; }
    r0 = t11;
    r11 = 1;
    r4 = ((r12 != 0) ? 1 : r4);
    if (r12 == 0) goto L_264e7c;
L_264e68:
    t12 = *G<u16>(r10 + (r4 << 1));
    r0 = t12;
    if (t12 != 0) goto L_264ee4;
    goto L_264ed8;
L_264e7c:
    t14 = *G<u32>(*G<u32>(fr + 0xa0));
    *G<u32>(*G<u32>(fr + 0xa0)) = t14 + 4;
    *G<u32>(t14) = (u32)(u16)((((r6 >> 0x10) << 0x10) | 0x40) | ((r11 << 8) & 0xff00)) | (r14 << 0x10);
    t16 = *G<u32>(fr + 0xa0);
    t17 = *G<u32>(fr + 0xa0);
    t18 = *G<u32>(t16);
    *G<u32>(t17) = t18 + 4;
    *G<u32>(t18) = (u32)(u16)((((r6 >> 0x10) << 0x10) | 0x40) | ((r11 << 8) & 0xff00)) | (r14 << 0x10);
    t19 = *G<u32>(fr + 0xc8);
    *G<u32>(t19) = r11;
    r0 = t19;
    r1 = t18;
    r2 = t17;
    r3 = t18 + 4;
    goto L_26534c;
L_264ed8:
    cnd_264ed8 = (r4 + 1) < 0x10;
    r4 = r4 + 1;
    if (cnd_264ed8) goto L_264e68;
L_264ee4:
    if (*G<u32>(fr + 0xc) < r4) { *G<u32>(fr + 0xc) = r4; }
    r0 = 1;
    r1 = 1;
L_264ef8:
    t21 = *G<u16>(r10 + (r0 << 1));
    cnd_264ef8 = ((s32)((r1 << 1) - t21) < 0);
    r3 = t21;
    r1 = (r1 << 1) - t21;
    if (!(cnd_264ef8)) {
        cnd_264f08 = (r0 + 1) < 0x10;
        r0 = r0 + 1;
        if (cnd_264f08) goto L_264ef8;
        if ((s32)r1 <= (s32)0) goto L_264f3c;
        t22 = *G<u32>(fr + 0x94);
        r0 = t22;
        if (t22 != 0) {
            if (r12 == 1) goto L_264f3c;
        }
    }
    return 0xffffffff;
L_264f3c:
    *G<u16>(fr + 0x22) = r14;
    r0 = fr + 0x20;
    r1 = r10;
    r3 = 7;
L_264f4c:
    t23 = *G<u16>(r0 + 2);
    t24 = *G<u16>(r1 + 2);
    *G<u16>(r0 + 4) = t23 + t24;
    t25 = *G<u16>(r1 + 4);
    *G<u16>(r0 + 6) = (t23 + t24) + t25;
    cnd_264f4c = r3 != 1;
    r5 = (t23 + t24) + t25;
    r7 = t25;
    r3 = r3 - 1;
    r1 = r1 + 4;
    r0 = r0 + 4;
    if (cnd_264f4c) goto L_264f4c;
    if (r2 != 0) {
        r0 = *G<u32>(fr + 0x98);
        r1 = 0;
        r5 = fr + 0x20;
    L_264f88:
        t27 = *G<u16>(r0);
        r3 = t27;
        if (t27 != 0) {
            t28 = *G<u32>(fr + 0xcc);
            *G<u16>(t28 + ((u32)*G<u16>(r5 + (r3 << 1)) << 1)) = r1;
            t30 = *G<u16>(r0);
            t31 = *G<u16>(r5 + (t30 << 1));
            *G<u16>(r5 + (t30 << 1)) = t31 + 1;
            r3 = r5 + (t30 << 1);
            r7 = t31 + 1;
        }
        cnd_264fbc = r2 != 1;
        r2 = r2 - 1;
        r0 = r0 + 2;
        r1 = r1 + 1;
        if (cnd_264fbc) goto L_264f88;
    }
    t32 = *G<u32>(fr + 0x94);
    r0 = t32;
    if (t32 != 0) {
        if (r0 == 1) goto L_265010;
        *G<u32>(fr + 0x78) = 0xffffffff;
        *G<u32>(fr + 0x40) = 0x4c63e8;
        r1 = 0x4c63e8;
        r2 = 0xffffffff;
        r0 = 0x4c6428;
        goto L_265024;
    }
    t33 = *G<u32>(fr + 0xcc);
    *G<u32>(fr + 0x68) = t33;
    *G<u32>(fr + 0x40) = t33;
    *G<u32>(fr + 0x78) = 0x13;
    r0 = 0x13;
    goto L_265028;
L_265010:
    *G<u32>(fr + 0x78) = 0x100;
    *G<u32>(fr + 0x40) = 0x4c616a;
    r1 = 0x4c616a;
    r2 = 0x100;
    r0 = 0x4c61a8;
L_265024:
    *G<u32>(fr + 0x68) = r0;
L_265028:
    t34 = *G<u32>(fr + 0x94);
    t35 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x8c) = lslr(r11, t35);
    t37 = *G<u32>(*G<u32>(fr + 0xa0));
    t38 = *G<u32>(fr + 0x8c);
    *G<u32>(fr + 0x80) = t38 - 1;
    r0 = 0;
    r2 = t35;
    r5 = 0;
    r9 = 0;
    r1 = t38 - 1;
    r7 = 0xffffffff;
    r8 = t37;
    if (t34 == 1) {
        t39 = *G<u32>(fr + 0x8c);
        r3 = t39;
        if (t39 >= 0x5b0) goto L_265228;
    }
    *G<u32>(fr + 0x84) = r2 & 0xff;
    r1 = r2 & 0xff;
L_265078:
    t40 = *G<u32>(fr + 0xcc);
    t41 = *G<u32>(fr + 0x78);
    t42 = *G<u16>(t40 + (r9 << 1));
    fc_2650b4_le = (s32)t42 <= (s32)t41;
    r3 = r4 - r0;
    r1 = t41;
    r10 = t42;
    r11 = ((r4 - r0) << 8) & 0xff00;
    r14 = (r6 & 0xffff00ff) | (((r4 - r0) << 8) & 0xff00);
    r6 = r6 & 0xffff00ff;
    if ((s32)t42 < (s32)t41) {
        r11 = r14 & 0xffffff00;
        r6 = (u32)(u16)(r14 & 0xffffff00) | (r10 << 0x10);
    } else {
        if (!fc_2650b4_le) {
            t43 = *G<u32>(fr + 0x68);
            t44 = *G<u32>(fr + 0x40);
            t45 = *G<u16>(t43 + (r10 << 1));
            r6 = (u32)(u16)((t45 & 0xff) | (r14 & 0xffffff00)) | ((u32)*G<u16>(t44 + (r10 << 1)) << 0x10);
            r11 = r14 & 0xffffff00;
            r10 = (u32)(u16)((t45 & 0xff) | (r14 & 0xffffff00));
        } else {
            r11 = 0;
            r6 = (r14 & 0xff00) | 0x60;
        }
    }
    *G<u32>(fr + 0x10) = lslr(1, r2);
    r10 = lsrr(r5, r0);
    r1 = lslr(1, r2);
    r11 = lslr(1, r3);
L_265110:
    *G<u32>(r8 + ((r10 + (r1 - r11)) << 2)) = r6;
    cnd_265110 = r1 != r11;
    r14 = r8 + ((r10 + (r1 - r11)) << 2);
    r1 = r1 - r11;
    if (cnd_265110) goto L_265110;
    r3 = lslr(1, (r4 - 1));
    r10 = 1;
    if ((r5 & lslr(1, (r4 - 1))) != 0) {
    L_265138:
        cnd_265138 = (r5 & (r3 >> 1)) != 0;
        r3 = r3 >> 1;
        if (cnd_265138) goto L_265138;
    }
    t47 = ((r3 != 0) ? (((r3 != 0) ? (r5 & ((r3 != 0) ? (r3 - 1) : r11)) : r5) + r3) : ((r3 != 0) ? (r5 & ((r3 != 0) ? (r3 - 1) : r11)) : r5));
    t48 = *G<u16>((fr + 0x48) + (r4 << 1));
    *G<u16>((fr + 0x48) + (r4 << 1)) = ((t48 - 1) << 0x10) >> 0x10;
    r11 = fr + 0x48;
    r5 = ((r3 == 0) ? 0 : t47);
    r14 = ((t48 - 1) << 0x10) >> 0x10;
    r9 = r9 + 1;
    r3 = (fr + 0x48) + (r4 << 1);
    if ((((t48 - 1) << 0x10) >> 0x10) == 0) {
        if (r4 == r12) goto L_26527c;
        t50 = *G<u16>(*G<u32>(fr + 0xcc) + (r9 << 1));
        t51 = *G<u32>(fr + 0x98);
        t52 = *G<u16>(t51 + (t50 << 1));
        r3 = t51 + (t50 << 1);
        r4 = t52;
    }
    t53 = *G<u32>(fr + 0xc);
    r3 = t53;
    if (r4 <= t53) goto L_265078;
    t54 = *G<u32>(fr + 0x80);
    r1 = t54 & r5;
    if ((t54 & r5) == r7) goto L_265078;
    t55 = *G<u32>(fr + 0x10);
    t56 = ((r4 - ((r0 == 0) ? r3 : r0)) + ((r0 == 0) ? r3 : r0)) >= r12;
    r2 = r4 - ((r0 == 0) ? r3 : r0);
    r14 = (r4 - ((r0 == 0) ? r3 : r0)) + ((r0 == 0) ? r3 : r0);
    r8 = r8 + (t55 << 2);
    sv_2651b8_r0 = ((r0 == 0) ? r3 : r0);
    r3 = lslr(r10, (r4 - ((r0 == 0) ? r3 : r0)));
    r0 = sv_2651b8_r0;
    if (t56 == 0) {
    L_2651dc:
        t57 = *G<u16>(r11 + ((r2 + r0) << 1));
        cnd_2651dc = (s32)(r3 - t57) <= (s32)0;
        r14 = t57;
        r3 = r3 - t57;
        if (!(cnd_2651dc)) {
            cnd_2651f4 = ((r2 + 1) + r0) < r12;
            r14 = (r2 + 1) + r0;
            r3 = r3 << 1;
            r2 = r2 + 1;
            if (cnd_2651f4) goto L_2651dc;
        }
    }
    t58 = *G<u32>(fr + 0x94);
    t59 = *G<u32>(fr + 0x8c);
    *G<u32>(fr + 0x8c) = t59 + lslr(r10, r2);
    r3 = t59 + lslr(r10, r2);
    r7 = t59;
    if (t58 != 1) goto L_265234;
    if (r3 < 0x5b0) goto L_265234;
L_265228:
    return 1;
L_265234:
    t60 = *G<u32>(fr + 0xa0);
    t61 = *G<u32>(fr + 0x84);
    t62 = *G<u32>(t60);
    *G<u8>(t62 + (r1 << 2)) = r2;
    *G<u8>(*G<u32>(*G<u32>(fr + 0xa0)) + (r10 + (r1 << 2))) = t61;
    t66 = *G<u32>(*G<u32>(fr + 0xa0));
    *G<u16>(t66 + (2 + (r1 << 2))) = ((r8 - t66) << 0xe) >> 0x10;
    r3 = t66;
    r7 = r1;
    r10 = ((r8 - t66) << 0xe) >> 0x10;
    r14 = t62;
    r11 = 2 + (r1 << 2);
    r1 = t61;
    goto L_265078;
L_26527c:
    r2 = (u32)(u16)((((r6 >> 0x10) << 0x10) | 0x40) | (((r4 - r0) << 8) & 0xff00));
    r1 = (u32)(u16)((((r6 >> 0x10) << 0x10) | 0x40) | (((r4 - r0) << 8) & 0xff00));
    r3 = ((r4 - r0) << 8) & 0xff00;
    if (r5 != 0) {
    L_2652ac:
        if (r0 != 0) {
            t67 = *G<u32>(fr + 0x80);
            r1 = t67 & r5;
            if ((t67 & r5) != r7) {
                t68 = *G<u32>(fr + 0x84);
                t69 = *G<u32>(fr + 0xc);
                t70 = *G<u32>(fr + 0xa0);
                t71 = *G<u32>(t70);
                r0 = 0;
                r1 = t70;
                r4 = t69;
                r2 = ((t68 << 8) & 0xff00) | (r2 & 0xffff00ff);
                r8 = t71;
            }
        }
        *G<u32>(r8 + (lsrr(r5, r0) << 2)) = r2;
        r1 = lslr(r10, (r4 - 1));
        r3 = r8 + (lsrr(r5, r0) << 2);
        if ((r5 & lslr(r10, (r4 - 1))) != 0) {
        L_265304:
            cnd_265304 = (r5 & (r1 >> 1)) != 0;
            r1 = r1 >> 1;
            if (cnd_265304) goto L_265304;
        }
        if (r1 != 0) {
            cnd_265318 = (((r1 - 1) & r5) + r1) != 0;
            r3 = (r1 - 1) & r5;
            r5 = ((r1 - 1) & r5) + r1;
            if (cnd_265318) goto L_2652ac;
        }
    }
    t73 = *G<u32>(*G<u32>(fr + 0xa0));
    t74 = *G<u32>(fr + 0x8c);
    *G<u32>(*G<u32>(fr + 0xa0)) = t73 + (t74 << 2);
    t76 = *G<u32>(fr + 0xc8);
    t77 = *G<u32>(fr + 0xc);
    *G<u32>(t76) = t77;
    r0 = t77;
    r1 = t76;
L_26534c:
    return 0;
}

// 0x265360: machine-generated draft
GFUNC(0x265360, u32, sub_265360, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t101{}, t102{}, t103{}, t105{}, t106{}, t107{}, t108{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t99{};
    bool cnd_2653fc{}, cnd_265584{}, cnd_2656a8{}, cnd_26581c{}, cnd_2659ac{}, cnd_2659fc{}, cnd_265a9c{}, cnd_265acc{}, cnd_265af4{}, cnd_265b28{}, cnd_265b68{}, cnd_265b70{}, cnd_265b9c{};
    u32 fl_265518a{}, fl_265518b{}, fl_265554a{}, fl_265554b{}, fl_26563ca{}, fl_26563cb{}, fl_265678a{}, fl_265678b{}, fl_2657b0a{}, fl_2657b0b{}, fl_2657eca{}, fl_2657ecb{};
    const Frame fr(120);   // 120 bytes of locals
    *G<u32>(fr + 76) = r0;
    *G<u32>(fr + 80) = r1;
    t1 = *G<u32>(fr + 0x50);
    t2 = *G<u32>(fr + 0x50);
    t3 = *G<u32>(t1 + 8);
    *G<u32>(fr + 0x38) = 0xffffffff;
    t4 = *G<u32>(t2);
    *G<u32>(fr + 0x1c) = *G<u32>(t3 + 0xc);
    t6 = *G<u32>(t3);
    *G<u32>(r0 + 0x1450) = 0;
    *G<u32>(r0 + 0x1454) = 0x23d;
    t7 = *G<u32>(fr + 0x1c);
    r3 = r0 + 0x1450;
    r10 = r0 + 0x1454;
    r4 = 0;
    r1 = 0;
    r2 = t4;
    r5 = 0x23d;
    r12 = (((s32)t7 > (s32)0) ? 0 : t3);
    r6 = t7;
    r11 = t6;
    if ((s32)t7 <= (s32)0) goto L_265428;
L_2653c0:
    t8 = *G<u16>(r2 + (r1 << 2));
    if (t8 == 0) { *G<u16>((r2 + (r1 << 2)) + 2) = r12; }
    r4 = r2 + (r1 << 2);
    r5 = t8;
    if (t8 != 0) {
        t9 = *G<u32>(r3);
        *G<u32>(fr + 0x38) = r1;
        *G<u32>(r3) = t9 + 1;
        *G<u32>((r0 + ((t9 + 1) << 2)) + 0xb5c) = r1;
        *G<u8>((r0 + r1) + 0x1458) = r12;
        r4 = t9 + 1;
        r5 = (r0 + r1) + 0x1458;
        r6 = r0 + ((t9 + 1) << 2);
    }
    t10 = *G<u32>(fr + 0x1c);
    cnd_2653fc = (s32)(r1 + 1) < (s32)t10;
    r4 = t10;
    r1 = r1 + 1;
    if (cnd_2653fc) goto L_2653c0;
    t11 = *G<u32>(r3);
    r1 = t11;
    if ((s32)t11 >= (s32)2) goto L_2654ac;
L_265418:
    t12 = *G<u32>(fr + 0x38);
    r1 = (((s32)t12 >= (s32)2) ? 0 : t12);
    if ((s32)t12 >= (s32)2) goto L_265434;
L_265428:
    t13 = *G<u32>(fr + 0x38);
    *G<u32>(fr + 0x38) = t13 + 1;
    r1 = t13 + 1;
L_265434:
    t14 = *G<u32>(r3);
    *G<u32>(r3) = t14 + 1;
    *G<u32>((r0 + ((t14 + 1) << 2)) + 0xb5c) = r1;
    *G<u16>(r2 + (r1 << 2)) = 1;
    *G<u8>((r0 + r1) + 0x1458) = 0;
    t15 = *G<u32>(r0 + 0x16a8);
    *G<u32>(r0 + 0x16a8) = t15 - 1;
    r12 = r0 + 0x16a8;
    r5 = (r0 + r1) + 0x1458;
    r6 = t14 + 1;
    r9 = r2 + (r1 << 2);
    r7 = r0 + ((t14 + 1) << 2);
    r8 = 1;
    r4 = t15 - 1;
    if (r11 != 0) {
        t16 = *G<u16>((r11 + (r1 << 2)) + 2);
        t17 = *G<u32>(r0 + 0x16ac);
        *G<u32>(r0 + 0x16ac) = t17 - t16;
        r12 = t17 - t16;
        r1 = r0 + 0x16ac;
        r4 = t17;
    }
    t18 = *G<u32>(r3);
    r1 = t18;
    if ((s32)t18 < (s32)2) goto L_265418;
L_2654ac:
    t19 = *G<u32>(fr + 0x50);
    *G<u32>(t19 + 4) = *G<u32>(fr + 0x38);
    t21 = *G<u32>(r3);
    *G<u32>(fr + 4) = (u32)((s32)(t21 + (t21 >> 0x1f)) >> 1);
    r12 = t19;
    r1 = (u32)((s32)(t21 + (t21 >> 0x1f)) >> 1);
    if ((s32)(u32)((s32)(t21 + (t21 >> 0x1f)) >> 1) >= (s32)1) {
    L_2654d0:
        t22 = *G<u32>(r3);
        t23 = *G<u32>((r0 + (r1 << 2)) + 0xb5c);
        *G<u32>(fr + 0x24) = t23;
        r12 = t23;
        r6 = t22;
        r4 = r1 << 1;
        r5 = r2;
        if ((s32)t22 >= (s32)(r1 << 1)) {
            r6 = r5 + (*G<u32>(fr + 0x24) << 2);
            r12 = (r12 + r0) + 0x1458;
            r14 = r0 + 0x1458;
        L_26550c:
            t25 = *G<u32>(r3);
            r7 = t25;
            if ((s32)r4 < (s32)t25) {
                t26 = *G<u32>((r0 + (r4 << 2)) + 0xb60);
                t27 = *G<u32>((r0 + (r4 << 2)) + 0xb5c);
                t28 = *G<u16>(r5 + (t26 << 2));
                t29 = *G<u16>(r5 + (t27 << 2));
                fl_265518a = t28;
                fl_265518b = t29;
                r8 = t27;
                r7 = t26;
                r9 = t28;
                r11 = t29;
                if (t28 >= t29) {
                    if (fl_265518a != fl_265518b) goto L_265554;
                    t30 = *G<u8>(r7 + r14);
                    t31 = *G<u8>(r8 + r14);
                    r7 = t30;
                    r8 = t31;
                    if (t30 > t31) goto L_265554;
                }
                r4 = r4 + 1;
            }
        L_265554:
            t32 = *G<u16>(r6);
            t33 = *G<u32>((r0 + (r4 << 2)) + 0xb5c);
            t34 = *G<u16>(r5 + (t33 << 2));
            fl_265554a = t32;
            fl_265554b = t34;
            r8 = t32;
            r7 = t33;
            r9 = t34;
            if (t32 >= t34) {
                if (fl_265554a == fl_265554b) {
                    t35 = *G<u8>(r7 + r14);
                    t36 = *G<u8>(r12);
                    r8 = t35;
                    r9 = t36;
                    if (t36 <= t35) goto L_2655a0;
                }
                *G<u32>((r0 + (r1 << 2)) + 0xb5c) = r7;
                t37 = *G<u32>(r3);
                cnd_265584 = (s32)t37 >= (s32)(r4 << 1);
                r8 = r0 + (r1 << 2);
                r7 = t37;
                r1 = r4;
                r4 = r4 << 1;
                if (cnd_265584) goto L_26550c;
            }
        }
    L_2655a0:
        *G<u32>((r0 + (r1 << 2)) + 0xb5c) = *G<u32>(fr + 0x24);
        t39 = *G<u32>(fr + 4);
        *G<u32>(fr + 4) = t39 - 1;
        r12 = r0 + (r1 << 2);
        r1 = t39 - 1;
        if ((s32)(t39 - 1) >= (s32)1) goto L_2654d0;
    }
    t40 = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x34) = r0 + 4;
    *G<u32>(fr + 0x3c) = r0 + 0xb60;
    r1 = r0 + 0xb60;
    r12 = t40;
L_2655d4:
    t41 = *G<u32>(r0 + 0xb60);
    t42 = *G<u32>(r3);
    *G<u32>(fr + 4) = t41;
    *G<u32>(r3) = t42 - 1;
    t43 = *G<u32>(fr + 0x3c);
    *G<u32>(t43) = *G<u32>((r0 + (t42 << 2)) + 0xb5c);
    t46 = *G<u32>(*G<u32>(fr + 0x34) + 0xb5c);
    *G<u32>(fr + 0x20) = t46;
    r1 = 2;
    r4 = 1;
    r5 = t46;
    if ((s32)(t42 - 1) >= (s32)2) {
        t47 = *G<u32>(fr + 0x20);
        r11 = (r5 + r0) + 0x1458;
        r14 = r0 + 0x1458;
        r5 = r2 + (t47 << 2);
    L_265630:
        t48 = *G<u32>(r3);
        r6 = t48;
        if ((s32)r1 < (s32)t48) {
            t49 = *G<u32>((r0 + (r1 << 2)) + 0xb60);
            t50 = *G<u32>((r0 + (r1 << 2)) + 0xb5c);
            t51 = *G<u16>(r2 + (t49 << 2));
            t52 = *G<u16>(r2 + (t50 << 2));
            fl_26563ca = t51;
            fl_26563cb = t52;
            r7 = t50;
            r6 = t49;
            r8 = t51;
            r9 = t52;
            if (t51 >= t52) {
                if (fl_26563ca != fl_26563cb) goto L_265678;
                t53 = *G<u8>(r6 + r14);
                t54 = *G<u8>(r7 + r14);
                r6 = t53;
                r7 = t54;
                if (t53 > t54) goto L_265678;
            }
            r1 = r1 + 1;
        }
    L_265678:
        t55 = *G<u16>(r5);
        t56 = *G<u32>((r0 + (r1 << 2)) + 0xb5c);
        t57 = *G<u16>(r2 + (t56 << 2));
        fl_265678a = t55;
        fl_265678b = t57;
        r7 = t55;
        r6 = t56;
        r8 = t57;
        if (t55 >= t57) {
            if (fl_265678a == fl_265678b) {
                t58 = *G<u8>(r6 + r14);
                t59 = *G<u8>(r11);
                r7 = t58;
                r8 = t59;
                if (t59 <= t58) goto L_2656c4;
            }
            *G<u32>((r0 + (r4 << 2)) + 0xb5c) = r6;
            t60 = *G<u32>(r3);
            cnd_2656a8 = (s32)t60 >= (s32)(r1 << 1);
            r7 = r0 + (r4 << 2);
            r6 = t60;
            r4 = r1;
            r1 = r1 << 1;
            if (cnd_2656a8) goto L_265630;
        }
    }
L_2656c4:
    *G<u32>((r0 + (r4 << 2)) + 0xb5c) = *G<u32>(fr + 0x20);
    t62 = *G<u32>(r10);
    t63 = *G<u32>(fr + 4);
    t64 = *G<u32>(r0 + 0xb60);
    *G<u32>(r10) = t62 - 1;
    *G<u32>((r0 + ((t62 - 1) << 2)) + 0xb5c) = t63;
    t65 = *G<u32>(r10);
    *G<u32>(r10) = t65 - 1;
    *G<u32>((r0 + ((t65 - 1) << 2)) + 0xb5c) = t64;
    t66 = *G<u16>(r2 + (t63 << 2));
    t67 = *G<u16>(r2 + (t64 << 2));
    *G<u16>(r2 + (r12 << 2)) = t66 + t67;
    t68 = *G<u8>((r0 + t63) + 0x1458);
    t69 = *G<u8>((r0 + t64) + 0x1458);
    *G<u8>((r0 + r12) + 0x1458) = ((t68 < t69) ? t69 : t68) + 1;
    *G<u16>((r2 + (t64 << 2)) + 2) = r12;
    *G<u16>((r2 + (t63 << 2)) + 2) = r12;
    *G<u32>(r0 + 0xb60) = r12;
    t70 = *G<u32>(r3);
    t72 = *G<u32>(*G<u32>(fr + 0x34) + 0xb5c);
    *G<u32>(fr + 0x20) = t72;
    r1 = 2;
    r4 = 1;
    r8 = r2 + (r12 << 2);
    r5 = t72;
    r7 = (r0 + t64) + 0x1458;
    r9 = t67;
    r6 = (r0 + r12) + 0x1458;
    r11 = r0 + ((t65 - 1) << 2);
    r12 = r12 + 1;
    if ((s32)t70 >= (s32)2) {
        t73 = *G<u32>(fr + 0x20);
        r11 = (r5 + r0) + 0x1458;
        r14 = r0 + 0x1458;
        r5 = r2 + (t73 << 2);
    L_2657a4:
        t74 = *G<u32>(r3);
        r6 = t74;
        if ((s32)r1 < (s32)t74) {
            t75 = *G<u32>((r0 + (r1 << 2)) + 0xb60);
            t76 = *G<u32>((r0 + (r1 << 2)) + 0xb5c);
            t77 = *G<u16>(r2 + (t75 << 2));
            t78 = *G<u16>(r2 + (t76 << 2));
            fl_2657b0a = t77;
            fl_2657b0b = t78;
            r7 = t76;
            r6 = t75;
            r8 = t77;
            r9 = t78;
            if (t77 >= t78) {
                if (fl_2657b0a != fl_2657b0b) goto L_2657ec;
                t79 = *G<u8>(r6 + r14);
                t80 = *G<u8>(r7 + r14);
                r6 = t79;
                r7 = t80;
                if (t79 > t80) goto L_2657ec;
            }
            r1 = r1 + 1;
        }
    L_2657ec:
        t81 = *G<u16>(r5);
        t82 = *G<u32>((r0 + (r1 << 2)) + 0xb5c);
        t83 = *G<u16>(r2 + (t82 << 2));
        fl_2657eca = t81;
        fl_2657ecb = t83;
        r7 = t81;
        r6 = t82;
        r8 = t83;
        if (t81 >= t83) {
            if (fl_2657eca == fl_2657ecb) {
                t84 = *G<u8>(r6 + r14);
                t85 = *G<u8>(r11);
                r7 = t84;
                r8 = t85;
                if (t85 <= t84) goto L_265838;
            }
            *G<u32>((r0 + (r4 << 2)) + 0xb5c) = r6;
            t86 = *G<u32>(r3);
            cnd_26581c = (s32)t86 >= (s32)(r1 << 1);
            r7 = r0 + (r4 << 2);
            r6 = t86;
            r4 = r1;
            r1 = r1 << 1;
            if (cnd_26581c) goto L_2657a4;
        }
    }
L_265838:
    *G<u32>((r0 + (r4 << 2)) + 0xb5c) = *G<u32>(fr + 0x20);
    t88 = *G<u32>(r3);
    r1 = t88;
    r4 = r0 + (r4 << 2);
    if ((s32)t88 >= (s32)2) goto L_2655d4;
    t89 = *G<u32>(r10);
    t90 = *G<u32>(r0 + 0xb60);
    *G<u32>(r10) = t89 - 1;
    *G<u32>((r0 + ((t89 - 1) << 2)) + 0xb5c) = t90;
    t91 = *G<u32>(fr + 0x50);
    t92 = *G<u32>(fr + 0x50);
    t93 = *G<u32>(t91 + 8);
    t94 = *G<u32>(t92);
    t95 = *G<u32>(t92 + 4);
    *G<u32>(fr + 0x2c) = *G<u32>(t93);
    *G<u32>(fr + 0x34) = *G<u32>(t93 + 4);
    *G<u32>(fr + 0x24) = *G<u32>(t93 + 8);
    t99 = *G<u32>(t93 + 0x10);
    *G<u32>(r0 + 0xb3c) = 0;
    *G<u32>(r0 + 0xb40) = 0;
    *G<u32>(r0 + 0xb44) = 0;
    *G<u32>(r0 + 0xb48) = 0;
    *G<u32>(r0 + 0xb4c) = 0;
    *G<u32>(r0 + 0xb50) = 0;
    *G<u32>(r0 + 0xb54) = 0;
    *G<u32>(r0 + 0xb58) = 0;
    t101 = *G<u32>((r0 + (*G<u32>(r10) << 2)) + 0xb5c);
    *G<u16>((t94 + (t101 << 2)) + 2) = 0;
    t102 = *G<u32>(r10);
    r1 = t102 + 1;
    r3 = t99;
    r12 = t94 + (t101 << 2);
    r4 = 0;
    r6 = t94;
    r8 = t95;
    if ((s32)(t102 + 1) <= (s32)0x23c) {
        *G<u32>(fr + 0x3c) = r0 + 0x16ac;
        r12 = r0 + 0x16ac;
        r7 = r0 + 0x16a8;
    L_2658f4:
        t103 = *G<u32>((r0 + (r1 << 2)) + 0xb5c);
        *G<u32>(fr + 0x40) = r6 + (t103 << 2);
        t105 = *G<u16>((r6 + ((u32)*G<u16>((r6 + (t103 << 2)) + 2) << 2)) + 2);
        *G<u16>((r6 + (t103 << 2)) + 2) = (((s32)(t105 + 1) > (s32)r3) ? r3 : (t105 + 1));
        r12 = (((s32)(t105 + 1) > (s32)r3) ? r3 : (t105 + 1));
        r5 = t103;
        r10 = r6 + (t103 << 2);
        r14 = t105 + 1;
        r4 = (((s32)(t105 + 1) > (s32)r3) ? (r4 + 1) : r4);
        if ((s32)t103 <= (s32)r8) {
            t106 = *G<u32>(fr + 0x24);
            t107 = *G<u16>((r0 + (r12 << 1)) + 0xb3c);
            *G<u16>((r0 + (r12 << 1)) + 0xb3c) = t107 + 1;
            r10 = t107 + 1;
            r14 = (r0 + (r12 << 1)) + 0xb00;
            r11 = t106;
            r9 = 0;
            if ((s32)t106 <= (s32)r5) {
                t108 = *G<u32>(fr + 0x24);
                t110 = *G<u32>(*G<u32>(fr + 0x34) + ((r5 - t108) << 2));
                r11 = t108;
                r9 = t110;
                r10 = r5 - t108;
            }
            t111 = *G<u32>(fr + 0x40);
            t112 = *G<u32>(r7);
            t113 = *G<u32>(fr + 0x2c);
            t114 = *G<u16>(t111);
            *G<u32>(r7) = (t114 * (r12 + r9)) + t112;
            r14 = t114;
            r10 = (t114 * (r12 + r9)) + t112;
            r11 = r12 + r9;
            r12 = t113;
            if (t113 != 0) {
                t115 = *G<u32>(fr + 0x2c);
                t116 = *G<u32>(fr + 0x3c);
                t117 = *G<u16>((t115 + (r5 << 2)) + 2);
                t118 = *G<u32>(t116);
                t119 = *G<u32>(fr + 0x3c);
                *G<u32>(t119) = (r14 * (t117 + r9)) + t118;
                r12 = (r14 * (t117 + r9)) + t118;
                r5 = t119;
                r10 = t118;
            }
        }
        cnd_2659ac = (s32)(r1 + 1) <= (s32)0x23c;
        r1 = r1 + 1;
        if (cnd_2659ac) goto L_2658f4;
        if (r4 != 0) {
            r9 = (r0 + ((r3 - 1) << 1)) + 0xb00;
            r5 = (r0 + (r3 << 1)) + 0xb00;
            r12 = r0 + ((r3 - 1) << 1);
        L_2659d4:
            t120 = *G<u16>(r9 + 0x3c);
            r12 = r3 - 1;
            r10 = t120;
            if (t120 == 0) {
            L_2659e4:
                t121 = *G<u16>((r0 + ((r12 - 1) << 1)) + 0xb3c);
                r12 = r12 - 1;
                r10 = t121;
                if (t121 == 0) goto L_2659e4;
            }
            *G<u16>((r0 + (r12 << 1)) + 0xb3c) = (u32)*G<u16>((r0 + (r12 << 1)) + 0xb3c) - 1;
            t123 = *G<u16>((r0 + (r12 << 1)) + 0xb3e);
            *G<u16>((r0 + (r12 << 1)) + 0xb3e) = t123 + 2;
            t124 = *G<u16>(r5 + 0x3c);
            *G<u16>(r5 + 0x3c) = t124 - 1;
            cnd_2659fc = (s32)(r4 - 2) > (s32)0;
            r12 = t124 - 1;
            r4 = r4 - 2;
            r10 = t123 + 2;
            if (cnd_2659fc) goto L_2659d4;
            if (r3 != 0) {
            L_265a3c:
                t125 = *G<u16>((r0 + (r3 << 1)) + 0xb3c);
                r12 = t125;
                r9 = ((t125 != 0) ? (u32)(u16)r3 : r9);
                if (t125 != 0) {
                L_265a54:
                    t126 = *G<u32>((r0 + ((r1 - 1) << 2)) + 0xb5c);
                    r1 = r1 - 1;
                    r4 = t126;
                    if ((s32)t126 <= (s32)r8) {
                        t127 = *G<u16>((r6 + (r4 << 2)) + 2);
                        r4 = r6 + (r4 << 2);
                        r5 = t127;
                        if (t127 != r3) {
                            t128 = *G<u16>(r4);
                            t129 = *G<u32>(r7);
                            *G<u32>(r7) = ((r3 - r5) * t128) + t129;
                            *G<u16>(r4 + 2) = r9;
                            r11 = t128;
                            r10 = t129;
                            r5 = ((r3 - r5) * t128) + t129;
                        }
                        r12 = r12 - 1;
                    }
                    if (r12 != 0) goto L_265a54;
                }
                cnd_265a9c = r3 != 1;
                r3 = r3 - 1;
                if (cnd_265a9c) goto L_265a3c;
            }
        }
    }
    t130 = *G<u32>(fr + 0x38);
    t131 = *G<u16>(r0 + 0xb3c);
    r3 = r0 + 0xb3a;
    r6 = t130;
    r4 = t131;
    r5 = 0xffff;
    r7 = r0 + 0xb3c;
    r1 = 0;
    r12 = 7;
    r0 = fr + 8;
L_265acc:
    t132 = *G<u16>(r3 + 4);
    *G<u16>(r0 + 2) = r5 & ((r1 + r4) << 1);
    t133 = *G<u16>(r3 + 6);
    *G<u16>(r0 + 4) = r5 & (((r5 & ((r1 + r4) << 1)) + t132) << 1);
    cnd_265acc = r12 != 1;
    r8 = t132;
    r3 = r3 + 4;
    r1 = r5 & (((r5 & ((r1 + r4) << 1)) + t132) << 1);
    r12 = r12 - 1;
    r0 = r0 + 4;
    r4 = t133;
    if (cnd_265acc) goto L_265acc;
    t134 = *G<u16>(r7 + 0x1c);
    *G<u16>(fr + 0x26) = r5 & ((t134 + r1) << 1);
    cnd_265af4 = (s32)(r6 + 1) <= (s32)0;
    r0 = r5 & ((t134 + r1) << 1);
    r4 = r6 + 1;
    r12 = 0;
    r6 = (((s32)(r6 + 1) > (s32)0) ? (fr + 8) : r6);
    if (!(cnd_265af4)) {
    L_265b18:
        t135 = *G<u16>((r2 + (r12 << 2)) + 2);
        r5 = r2 + (r12 << 2);
        r0 = t135;
        if (t135 != 0) {
            t136 = *G<u16>(r6 + (r0 << 1));
            *G<u16>(r6 + (r0 << 1)) = t136 + 1;
            cnd_265b28 = (s32)(r0 - 1) <= (s32)0;
            r7 = r6 + (r0 << 1);
            r3 = r0 - 1;
            r8 = t136 + 1;
            r1 = (t136 << 0x1f) >> 0x1e;
            r0 = t136 >> 1;
            if (!(cnd_265b28)) {
                if ((r3 & 1) != 0) {
                    r7 = r0 & 1;
                    r1 = (r1 | (r0 & 1)) << 1;
                    r0 = r0 >> 1;
                }
                cnd_265b68 = (u32)((s32)r3 >> 1) == 0;
                r3 = (u32)((s32)r3 >> 1);
                if (!(cnd_265b68)) {
                L_265b70:
                    cnd_265b70 = r3 != 1;
                    r7 = (r0 >> 1) & 1;
                    r1 = (((r0 >> 1) & 1) | ((r1 | (r0 & 1)) << 1)) << 1;
                    r3 = r3 - 1;
                    r0 = (r0 >> 1) >> 1;
                    if (cnd_265b70) goto L_265b70;
                }
            }
            *G<u16>(r5) = r1 >> 1;
            r0 = r1 >> 1;
        }
        cnd_265b9c = (s32)(r12 + 1) < (s32)r4;
        r12 = r12 + 1;
        if (cnd_265b9c) goto L_265b18;
    }
    return r0;
}

// 0x265bb8: machine-generated draft
// not decompiled yet: sub_12FB78, sub_2665F8, sub_314558, sub_3216CC, sub_3227A0, sub_4231DC, sub_46A788, sub_477358
GFUNC(0x265bb8, u32, sub_265BB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 sv_26634c_r0{}, t1{}, t100{}, t101{}, t102{}, t104{}, t105{}, t106{}, t107{}, t108{}, t11{}, t110{}, t111{}, t112{}, t113{}, t115{}, t116{}, t117{}, t118{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t138{}, t139{}, t140{}, t141{}, t143{}, t144{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t154{}, t155{}, t156{}, t157{}, t159{}, t16{}, t161{}, t162{}, t163{}, t168{}, t169{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t177{}, t178{}, t179{}, t18{}, t180{}, t182{}, t183{}, t184{}, t185{}, t187{}, t189{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t198{}, t199{}, t2{}, t20{}, t200{}, t202{}, t203{}, t204{}, t21{}, t22{}, t24{}, t26{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t35{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t78{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t98{}, t99{};
    bool cnd_265fdc{}, cnd_265ff0{}, cnd_266054{}, cnd_2660a4{}, cnd_2660dc{}, cnd_266114{}, cnd_266120{}, cnd_266164{}, cnd_266184{}, cnd_26618c{}, cnd_2661b8{}, cnd_2661d8{}, cnd_2661e0{}, cnd_26620c{}, cnd_26622c{}, cnd_266234{}, cnd_266300{}, cnd_266320{}, cnd_266398{}, cnd_2663d8{}, cnd_2663f0{}, cnd_2664a4{}, cnd_266584{};
    const Frame fr(208, 32);   // 176 bytes of locals, 8 stack arguments
    *G<u32>(fr + 176) = a4;
    *G<u32>(fr + 180) = a5;
    *G<u32>(fr + 184) = a6;
    *G<u32>(fr + 188) = a7;
    *G<u32>(fr + 192) = a8;
    *G<u32>(fr + 196) = a9;
    *G<u32>(fr + 200) = a10;
    *G<u32>(fr + 204) = a11;
    *G<u32>(fr + 124) = r0;
    *G<u32>(fr + 128) = r1;
    *G<u32>(fr + 132) = r2;
    *G<u32>(fr + 136) = r3;
    t1 = *G<u32>(fr + 0x80);
    t2 = *G<u32>(fr + 0xb0);
    t3 = *G<u32>(fr + 0xb4);
    t4 = *G<u32>(fr + 0xc4);
    t5 = *G<u32>(fr + 0xb8);
    t6 = *G<u32>(t1);
    t7 = *G<u32>(fr + 0xc0);
    r4 = r3;
    r6 = r2;
    r0 = t6;
    r5 = t2;
    r9 = t3;
    r7 = t4;
    r8 = t5;
    r10 = t7;
    r2 = fr + 0xb0;
    if (t6 != 0) {
        t9 = *G<u32>(*G<u32>(fr + 0x80) + 0xc);
        r0 = t9;
        if (t9 == r4) {
            t11 = *G<u32>(*G<u32>(fr + 0x80) + 0x10);
            r0 = t11;
            if (t11 == r5) {
                t13 = *G<u32>(*G<u32>(fr + 0x80) + 0x14);
                r0 = t13;
                if (t13 == r9) {
                    t15 = *G<u32>(*G<u32>(fr + 0x7c) + 0x2c);
                    t16 = *G<u32>(fr + 0xc8);
                    r0 = t16;
                    r1 = t15;
                    if (t15 == t16) {
                        t18 = *G<u32>(*G<u32>(fr + 0x80) + 0x34);
                        r0 = t18;
                        if (t18 == r6) {
                            t20 = *G<u32>(*G<u32>(fr + 0x80) + 0x18);
                            r0 = t20;
                            if (t20 == r8) goto L_265ca8;
                        }
                    }
                }
            }
        }
        t21 = *G<u32>(fr + 0x7c);
        t22 = *G<u32>(fr + 0x80);
        t24 = (u32)sub_314558(*G<u32>(t21 + 0x2c), t22, 0, 0, f0, f1, 0, 0, f2, f3);
        t26 = *G<u32>(*G<u32>(fr + 0x80));
        r0 = t26;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t26 != 0) goto L_265ca8;
    }
    *G<u32>(fr + 8) = *G<u32>(fr + 0x80);
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r10;
    t28 = (u32)sub_4231DC(r4, r5, r9, r8, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t29 = *G<u32>(fr + 0xc8);
    t31 = (u32)sub_477358(t29, *G<u32>(fr + 0x80), 0, 0, 0.0f);
    t32 = xr.r1;
    r0 = t31;
    r3 = 0;
    r2 = 0;
    r1 = t32;
    r14 = 0;
    if (t31 == 0) goto L_2665e8;
L_265ca8:
    t33 = *G<u32>(fr + 0xbc);
    r0 = t33;
    if (t33 != 0) {
        t35 = *G<u8>(*G<u32>(fr + 0x7c) + 0x30);
        *G<u32>(fr + 0x48) = r6;
        t37 = *G<u32>(*G<u32>(fr + 0x80) + 0x20);
        *G<u32>(fr + 0x1c) = t37;
        r0 = t37;
        if (t35 != 0) {
            t39 = *G<u32>(*G<u32>(fr + 0x80) + 0x38);
            t40 = (u32)((s32)((t39 * (r4 * r5)) + ((u32)((s32)(t39 * (r4 * r5)) >> 0x1f) >> 0x1d)) >> 3);
            *G<u32>(fr + 0x1c) = t40;
            *G<u32>(fr + 0x48) = 1;
            r0 = 1;
            r1 = (u32)((s32)(t39 * (r4 * r5)) >> 0x1f);
        }
        t41 = *G<u32>(fr + 0x80);
        t42 = *G<u32>(fr + 0xbc);
        *G<u32>(t41 + 8) = t42;
        t43 = *G<u32>(fr + 0xc8);
        t44 = ((((t43 - 0x1000000) != 0x10000) && ((t43 - 0x1010000) != 0x10000)) ? ((t43 - 0x1010000) == 0x20000) : (((t43 - 0x1000000) == 0x10000) || ((t43 - 0x1010000) == 0x10000)));
        r1 = t43 - 0x1010000;
        r0 = t42;
        if (t44 == 0) {
            if (r1 == 0x1000000) { t45 = *G<u32>(fr + 0x80); }
            if (r1 == 0x1000000) { *G<u32>(((r1 == 0x1000000) ? t45 : r1)) = r0; }
            r1 = ((r1 == 0x1000000) ? t45 : r1);
        } else {
            if (r7 != 0) {
                t46 = *G<u32>(fr + 0x80);
                t47 = *G<u32>(fr + 0xbc);
                t48 = *G<u32>(fr + 0x1c);
                t50 = (u32)sub_3216CC(*G<u32>(t46 + 4), t47, t48, r3);
                t51 = xr.r1;
                r0 = t50;
                r1 = t51;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                *G<u32>(fr + 0x34) = r4;
                *G<u32>(fr + 0x38) = r5;
                t52 = *G<u32>(fr + 0x48);
                *G<u32>(fr + 0x68) = 0;
                *G<u32>(fr + 0x4c) = 0;
                r0 = 0;
                if ((s32)t52 > (s32)0) {
                L_265d74:
                    t53 = *G<u32>(fr + 0x80);
                    t54 = *G<u32>(fr + 0x68);
                    t55 = *G<u32>(fr + 0x34);
                    t56 = *G<u32>(t53 + 4);
                    t57 = *G<u32>(fr + 0x38);
                    *G<u32>(fr + 0x24) = t54 + t56;
                    t58 = *G<u32>(fr + 0x80);
                    *G<u32>(fr + 0x20) = t57;
                    *G<u32>(fr + 0x54) = *G<u32>(t58 + 0x1c);
                    t60 = *G<u32>(fr + 0xbc);
                    t61 = *G<u32>(fr + 0x68);
                    *G<u32>(fr + 0) = 4;
                    *G<u32>(fr + 0x6c) = 0;
                    t62 = *G<u32>(fr + 0x54);
                    *G<u32>(fr + 0x70) = 1;
                    r0 = t57;
                    r1 = t62;
                    r7 = t55;
                    r2 = 1;
                    r4 = t60 + t61;
                    switch (t62) {
                        case 0: goto L_265e34;
                        case 1: goto L_265e0c;
                        case 2: goto L_265e18;
                        case 3: goto L_265e18;
                        case 4: goto L_265e18;
                        case 5: goto L_265e18;
                        case 6: goto L_265e18;
                        case 7: goto L_265e20;
                        case 8: goto L_265e20;
                        case 9: goto L_265e20;
                        case 10: goto L_265e28;
                        case 11: goto L_265e28;
                        case 12: goto L_265ee0;
                        case 13: goto L_265ee0;
                    }
                    goto L_265ed4;
                L_265e0c:
                    r1 = 3;
                L_265e10:
                    *G<u32>(fr + 0) = r1;
                    goto L_265e34;
                L_265e18:
                    r1 = 2;
                    goto L_265e10;
                L_265e20:
                    r1 = 1;
                    goto L_265e10;
                L_265e28:
                    *G<u32>(fr + 0) = 1;
                    *G<u32>(fr + 0x6c) = 1;
                    r1 = 1;
                L_265e34:
                    *G<u32>(fr + 0x50) = 0;
                    *G<u32>(fr + 0x14) = r0;
                    t63 = *G<u32>(fr + 0x20);
                    *G<u32>(fr + 0x44) = r7;
                    *G<u32>(fr + 0x2c) = t63;
                    t64 = *G<u32>(fr + 0x6c);
                    t65 = *G<u32>(fr + 0);
                    t66 = ((t64 != 0) ? (((r7 * t63) * t65) + (((r7 * t63) * t65) >> 0x1f)) : t65);
                    t67 = *G<u32>(0x541174);
                    r1 = r7 * t63;
                    r0 = ((t67 == 0) ? 0 : 0x541174);
                    r11 = 0;
                    r3 = ((t64 != 0) ? (u32)((s32)t66 >> 1) : ((r7 * t63) * t65));
                    r12 = t67;
                    if (t67 != 0) {
                        t68 = fcallx(r12, 0x10000, 0x100, 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                        r2 = 0;
                        r1 = 0;
                        r0 = t68;
                        r3 = 0;
                        r14 = 0;
                    }
                    t69 = *G<u32>(fr + 0x54);
                    *G<u32>(fr + 8) = r0;
                    r1 = t69;
                    switch (t69) {
                        case 0: goto L_266028;
                        case 1: goto L_266088;
                        case 2: goto L_266154;
                        case 3: goto L_266154;
                        case 4: goto L_266154;
                        case 5: goto L_2660cc;
                        case 6: goto L_2660cc;
                        case 7: goto L_2661a8;
                        case 8: goto L_2661a8;
                        case 9: goto L_2661a8;
                        case 10: goto L_2661fc;
                        case 11: goto L_2661fc;
                    }
                    goto L_26624c;
                L_265ed4:
                    if ((r1 != 0xc) && (r1 != 0xd)) goto L_265e34;
                L_265ee0:
                    t70 = *G<u32>(fr + 0x20);
                    *G<u32>(fr + 0x3c) = (u32)((s32)(r7 + ((u32)((s32)r7 >> 0x1f) >> 0x1e)) >> 2);
                    *G<u32>(fr + 0x30) = 0;
                    *G<u32>(fr + 0x18) = (u32)((s32)(t70 + ((u32)((s32)t70 >> 0x1f) >> 0x1e)) >> 2);
                    r0 = t70 + ((u32)((s32)t70 >> 0x1f) >> 0x1e);
                    r6 = 0;
                    r1 = 0;
                    r2 = (u32)((s32)(r7 + ((u32)((s32)r7 >> 0x1f) >> 0x1e)) >> 2);
                    r3 = (u32)((s32)(t70 + ((u32)((s32)t70 >> 0x1f) >> 0x1e)) >> 2);
                    r12 = (u32)((s32)(t70 + ((u32)((s32)t70 >> 0x1f) >> 0x1e)) >> 2);
                    if ((u32)((s32)(t70 + ((u32)((s32)t70 >> 0x1f) >> 0x1e)) >> 2) <= 0) goto L_266438;
                    t71 = *G<u32>(fr + 0x3c);
                    *G<u32>(fr + 0x50) = r2 * r3;
                    r0 = r2 * r3;
                    r11 = t71 * r12;
                L_265f30:
                    t72 = *G<u32>(fr + 0x30);
                    r0 = t72;
                    r7 = r1 + t72;
                    if (r2 == 0) goto L_265ff0;
                    t73 = *G<u32>(fr + 0x3c);
                    *G<u32>(fr + 0x40) = r1 * r2;
                    r8 = r7 >> 1;
                    r10 = r7 & 1;
                    r0 = 0;
                    r5 = r2;
                    r3 = 0;
                    r9 = (r7 >> 1) * t73;
                    r12 = 0;
                    r7 = r1 * r2;
                L_265f68:
                    t74 = (((r6 ^ r0) & 1) + (r10 << 1)) + ((((r6 + r0) >> 1) + (r9 >> 1)) << 2);
                    r7 = t74;
                    r8 = ((r6 ^ r0) & 1) + (r10 << 1);
                    if (r11 > t74) {
                        t75 = *G<u32>(fr + 0x50);
                        r8 = (r1 * r2) + r0;
                        r14 = t75;
                        if (t75 > ((r1 * r2) + r0)) {
                            t76 = *G<u32>(fr + 0x54);
                            r8 = *G<u32>(fr + 0x40);
                            if (t76 == 0xc) goto L_266004;
                            t78 = *G<u32>(fr + 0x24);
                            *G<u32>(t78 + (r7 << 4)) = *G<u32>(r4 + ((r12 + (r8 << 2)) << 2));
                            *G<u32>((t78 + (r7 << 4)) + 4) = *G<u32>((r4 + ((r12 + (r8 << 2)) << 2)) + 4);
                            t81 = *G<u32>((r4 + ((r12 + (r8 << 2)) << 2)) + 8);
                            *G<u32>((t78 + (r7 << 4)) + 8) = t81;
                            t82 = *G<u32>((r4 + ((r12 + (r8 << 2)) << 2)) + 0xc);
                            *G<u32>((t78 + (r7 << 4)) + 0xc) = t82;
                            r14 = t81;
                            r8 = t82;
                            r7 = t78 + (r7 << 4);
                        }
                    }
                L_265fdc:
                    cnd_265fdc = r5 != 1;
                    r5 = r5 - 1;
                    r3 = r3 + 2;
                    r12 = r12 + 4;
                    r0 = r0 + 1;
                    if (cnd_265fdc) goto L_265f68;
                L_265ff0:
                    t83 = *G<u32>(fr + 0x18);
                    cnd_265ff0 = (r1 + 1) < t83;
                    r0 = t83;
                    r1 = r1 + 1;
                    if (cnd_265ff0) goto L_265f30;
                    goto L_266438;
                L_266004:
                    t84 = *G<u32>(fr + 0x24);
                    t85 = *G<u32>(r4 + ((r3 + (r8 << 1)) << 2));
                    *G<u32>(t84 + (r7 << 3)) = t85;
                    t86 = *G<u32>((r4 + ((r3 + (r8 << 1)) << 2)) + 4);
                    *G<u32>((t84 + (r7 << 3)) + 4) = t86;
                    r14 = t85;
                    r8 = t86;
                    r7 = t84 + (r7 << 3);
                    goto L_265fdc;
                L_266028:
                    t87 = *G<u32>(fr + 0x20);
                    r1 = t87;
                    r0 = r7 * t87;
                    if ((s32)(r7 * t87) <= (s32)0) goto L_26624c;
                    r3 = *G<u32>(fr + 8);
                    r14 = r0;
                    r1 = r4;
                    r2 = r4;
                    r5 = 0xff0000;
                    r12 = 0xff00;
                    r0 = r4;
                L_266054:
                    t89 = *G<u32>(r0);
                    t90 = *G<u32>(r4);
                    t91 = *G<u32>(r1);
                    t92 = *G<u32>(r2);
                    t93 = (((r12 & (t89 >> 8)) | (t90 >> 0x18)) | (r5 & (t91 << 8))) | (t92 << 0x18);
                    *G<u32>(r3) = t93;
                    cnd_266054 = r14 != 1;
                    r6 = ((r12 & (t89 >> 8)) | (t90 >> 0x18)) | (r5 & (t91 << 8));
                    r0 = r0 + 4;
                    r8 = t93;
                    r4 = r4 + 4;
                    r9 = t91;
                    r1 = r1 + 4;
                    r10 = t92;
                    r2 = r2 + 4;
                    r14 = r14 - 1;
                    r3 = r3 + 4;
                    if (cnd_266054) goto L_266054;
                    goto L_26624c;
                L_266088:
                    t94 = *G<u32>(fr + 0x20);
                    r1 = t94;
                    r2 = r7 * t94;
                    if ((s32)(r7 * t94) <= (s32)0) goto L_26624c;
                    r0 = *G<u32>(fr + 8);
                    r3 = r4 + 2;
                    r1 = r4 + 1;
                L_2660a4:
                    *G<u8>(r0) = *G<u8>(r3);
                    *G<u8>(r0 + 1) = *G<u8>(r1);
                    t98 = *G<u8>(r4);
                    *G<u8>(r0 + 2) = t98;
                    cnd_2660a4 = r2 != 1;
                    r12 = t98;
                    r3 = r3 + 3;
                    r2 = r2 - 1;
                    r1 = r1 + 3;
                    r4 = r4 + 3;
                    r0 = r0 + 3;
                    if (cnd_2660a4) goto L_2660a4;
                    goto L_26624c;
                L_2660cc:
                    t99 = *G<u32>(fr + 0x20);
                    r1 = t99;
                    r3 = r7 * t99;
                    if ((s32)(r7 * t99) <= (s32)0) goto L_26624c;
                    t100 = *G<u32>(fr + 8);
                    cnd_2660dc = ((r7 & r1) & 1) == 0;
                    r0 = t100 - 2;
                    r2 = r4 - 2;
                    r1 = r4 - 2;
                    if (!(cnd_2660dc)) {
                        t101 = *G<u16>(r1 + 2);
                        *G<u16>(r0 + 2) = (0xff00 & (t101 << 8)) | (t101 >> 8);
                        r2 = r1 + 2;
                        r12 = (0xff00 & (t101 << 8)) | (t101 >> 8);
                        r4 = 0xff00;
                        r5 = t101;
                        r0 = r0 + 2;
                        r1 = r1 + 2;
                    }
                    cnd_266114 = (u32)((s32)r3 >> 1) == 0;
                    r12 = (((u32)((s32)r3 >> 1) != 0) ? 0xff00 : r12);
                    r3 = (u32)((s32)r3 >> 1);
                    if (cnd_266114) goto L_26624c;
                L_266120:
                    t102 = *G<u16>(r2 + 2);
                    *G<u16>(r0 + 2) = (r12 & (t102 << 8)) | (*G<u16>(r1 + 2) >> 8);
                    t104 = *G<u16>(r2 + 4);
                    t105 = *G<u16>(r1 + 4);
                    *G<u16>(r0 + 4) = (r12 & (t104 << 8)) | (t105 >> 8);
                    cnd_266120 = r3 != 1;
                    r5 = t105;
                    r4 = (r12 & (t104 << 8)) | (t105 >> 8);
                    r3 = r3 - 1;
                    r2 = r2 + 4;
                    r1 = r1 + 4;
                    r0 = r0 + 4;
                    if (cnd_266120) goto L_266120;
                    goto L_26624c;
                L_266154:
                    t106 = *G<u32>(fr + 0x20);
                    r1 = t106;
                    r2 = r7 * t106;
                    if ((s32)(r7 * t106) <= (s32)0) goto L_26624c;
                    t107 = *G<u32>(fr + 8);
                    cnd_266164 = ((r7 & r1) & 1) == 0;
                    r3 = r7 & r1;
                    r0 = r4 - 2;
                    r1 = t107 - 2;
                    if (!(cnd_266164)) {
                        t108 = *G<u16>(r0 + 2);
                        *G<u16>(r1 + 2) = t108;
                        r3 = t108;
                        r0 = r0 + 2;
                        r1 = r1 + 2;
                    }
                    cnd_266184 = (u32)((s32)r2 >> 1) == 0;
                    r2 = (u32)((s32)r2 >> 1);
                    if (cnd_266184) goto L_26624c;
                L_26618c:
                    *G<u16>(r1 + 2) = *G<u16>(r0 + 2);
                    t110 = *G<u16>(r0 + 4);
                    *G<u16>(r1 + 4) = t110;
                    cnd_26618c = r2 != 1;
                    r3 = t110;
                    r2 = r2 - 1;
                    r0 = r0 + 4;
                    r1 = r1 + 4;
                    if (cnd_26618c) goto L_26618c;
                    goto L_26624c;
                L_2661a8:
                    t111 = *G<u32>(fr + 0x20);
                    r1 = t111;
                    r2 = r7 * t111;
                    if ((s32)(r7 * t111) <= (s32)0) goto L_26624c;
                    t112 = *G<u32>(fr + 8);
                    cnd_2661b8 = ((r1 & r7) & 1) == 0;
                    r1 = t112 - 1;
                    r0 = r4 - 1;
                    if (!(cnd_2661b8)) {
                        t113 = *G<u8>(r0 + 1);
                        *G<u8>(r1 + 1) = t113;
                        r3 = t113;
                        r0 = r0 + 1;
                        r1 = r1 + 1;
                    }
                    cnd_2661d8 = (u32)((s32)r2 >> 1) == 0;
                    r2 = (u32)((s32)r2 >> 1);
                    if (cnd_2661d8) goto L_26624c;
                L_2661e0:
                    *G<u8>(r1 + 1) = *G<u8>(r0 + 1);
                    t115 = *G<u8>(r0 + 2);
                    *G<u8>(r1 + 2) = t115;
                    cnd_2661e0 = r2 != 1;
                    r3 = t115;
                    r2 = r2 - 1;
                    r0 = r0 + 2;
                    r1 = r1 + 2;
                    if (cnd_2661e0) goto L_2661e0;
                    goto L_26624c;
                L_2661fc:
                    t116 = *G<u32>(fr + 0x20);
                    r0 = t116;
                    r2 = r7 * t116;
                    if ((s32)(r7 * t116) > (s32)1) {
                        t117 = *G<u32>(fr + 8);
                        cnd_26620c = !((s32)((r2 + (r2 >> 0x1f)) << 0x1e) < 0);
                        r1 = t117 - 1;
                        r0 = r4 - 1;
                        r3 = (r2 + (r2 >> 0x1f)) << 0x1e;
                        r2 = r2 + (r2 >> 0x1f);
                        if (!(cnd_26620c)) {
                            t118 = *G<u8>(r0 + 1);
                            *G<u8>(r1 + 1) = t118;
                            r3 = t118;
                            r0 = r0 + 1;
                            r1 = r1 + 1;
                        }
                        cnd_26622c = (u32)((s32)r2 >> 2) == 0;
                        r2 = (u32)((s32)r2 >> 2);
                        if (!(cnd_26622c)) {
                        L_266234:
                            *G<u8>(r1 + 1) = *G<u8>(r0 + 1);
                            t120 = *G<u8>(r0 + 2);
                            *G<u8>(r1 + 2) = t120;
                            cnd_266234 = r2 != 1;
                            r3 = t120;
                            r2 = r2 - 1;
                            r0 = r0 + 2;
                            r1 = r1 + 2;
                            if (cnd_266234) goto L_266234;
                        }
                    }
                L_26624c:
                    t121 = *G<u32>(fr + 0x2c);
                    *G<u32>(fr + 0x18) = 0;
                    r0 = 0;
                    if (t121 > 0) {
                        t122 = *G<u32>(fr + 0x44);
                        t123 = *G<u32>(fr + 0x14);
                        *G<u32>(fr + 0x60) = t122 * t123;
                        t124 = *G<u32>(fr + 0x20);
                        *G<u32>(fr + 0x64) = r7 * t124;
                        r0 = r7 * t124;
                        r1 = t123;
                        r5 = 1;
                    L_266280:
                        t125 = *G<u32>(fr + 0x18);
                        t126 = *G<u32>(fr + 0x50);
                        t127 = *G<u32>(fr + 0x20);
                        t129 = (u32)sub_3227A0(t125 * t127, *G<u32>(fr + 0x2c));
                        t130 = xr.r1;
                        *G<u32>(fr + 0x40) = t129;
                        t131 = *G<u32>(fr + 0x70);
                        r0 = t131;
                        r1 = t130;
                        r8 = t125 + t126;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t131 != 0) {
                            t132 = *G<u32>(fr + 0x2c);
                            t133 = *G<u32>(fr + 0x18);
                            t134 = *G<u32>(fr + 0x50);
                            r0 = t134 + (t132 - t133);
                            r1 = t132 - t133;
                            r8 = (t134 + (t132 - t133)) - 1;
                        }
                        r9 = 0;
                        if (r7 > 0) {
                            t135 = *G<u32>(fr + 0x44);
                            r1 = t135;
                            r0 = r8 >> 3;
                            r10 = (r8 >> 3) * t135;
                        L_2662dc:
                            t136 = (u32)sub_3227A0(r9 * r7, r7);
                            r6 = r9 + r11;
                            r1 = 1;
                            r0 = t136;
                            r4 = (((r9 + r11) >> 3) + (r10 >> 3)) << 6;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                        L_266300:
                            cnd_266300 = (s32)lslr(r5, (r2 + 1)) < (s32)8;
                            r12 = r8 & r1;
                            r3 = (r6 & r1) + ((r8 & r1) << 1);
                            r4 = (((r6 & r1) + ((r8 & r1) << 1)) * r1) + r4;
                            r1 = lslr(r5, (r2 + 1));
                            r2 = r2 + 1;
                            if (cnd_266300) goto L_266300;
                            t138 = *G<u32>(fr + 0x40);
                            t139 = *G<u32>(fr + 0x60);
                            if (t139 > r4) { t140 = *G<u32>(fr + 0x64); }
                            cnd_266320 = (t139 <= r4) || (((t139 > r4) ? t140 : t139) <= ((t138 * r7) + r0));
                            r1 = ((t139 > r4) ? t140 : t139);
                            r0 = (t138 * r7) + r0;
                            if (!(cnd_266320)) {
                                t141 = *G<u32>(fr + 0x6c);
                                r1 = *G<u32>(fr + 0);
                                if (t141 != 0) {
                                    t143 = *G<u32>(fr + 0x24);
                                    t144 = *G<u32>(fr + 8);
                                    r2 = *G<u8>(t143 + ((r4 * r1) >> 1));
                                    r3 = r0 * r1;
                                    sv_26634c_r0 = t143 + ((r4 * r1) >> 1);
                                    r1 = t144 + ((r0 * r1) >> 1);
                                    r0 = sv_26634c_r0;
                                    if ((r9 & 1) != 0) {
                                        r1 = (*G<u8>(r1) & 0xf0) | (r2 & 0xf);
                                        r2 = r2 & 0xf;
                                    } else {
                                        t147 = *G<u8>(r1);
                                        r3 = t147;
                                        r1 = (r2 & 0xf0) | (t147 & 0xf);
                                        r2 = t147 & 0xf;
                                    }
                                    *G<u8>(r0) = r1;
                                } else {
                                    t148 = *G<u32>(fr + 0);
                                    t149 = *G<u32>(fr + 0x24);
                                    t150 = *G<u32>(fr + 8);
                                    cnd_266398 = (s32)r1 <= (s32)0;
                                    r2 = t148;
                                    r1 = (r4 * t148) + t149;
                                    r3 = t150;
                                    r0 = (r0 * t148) + t150;
                                    if (!(cnd_266398)) {
                                        r0 = r0 - 1;
                                        r1 = r1 - 1;
                                        if ((r2 & 1) != 0) {
                                            t151 = *G<u8>(r0 + 1);
                                            *G<u8>(r1 + 1) = t151;
                                            r2 = t151;
                                            r0 = r0 + 1;
                                            r1 = r1 + 1;
                                        }
                                        t152 = *G<u32>(fr + 0);
                                        r2 = (u32)((s32)t152 >> 1);
                                        if ((u32)((s32)t152 >> 1) != 0) {
                                        L_2663d8:
                                            *G<u8>(r1 + 1) = *G<u8>(r0 + 1);
                                            t154 = *G<u8>(r0 + 2);
                                            *G<u8>(r1 + 2) = t154;
                                            cnd_2663d8 = r2 != 1;
                                            r3 = t154;
                                            r2 = r2 - 1;
                                            r0 = r0 + 2;
                                            r1 = r1 + 2;
                                            if (cnd_2663d8) goto L_2663d8;
                                        }
                                    }
                                }
                            }
                            cnd_2663f0 = (r9 + 1) < r7;
                            r9 = r9 + 1;
                            if (cnd_2663f0) goto L_2662dc;
                        }
                        t155 = *G<u32>(fr + 0x18);
                        *G<u32>(fr + 0x18) = t155 + 1;
                        t156 = *G<u32>(fr + 0x2c);
                        r0 = t155 + 1;
                        r1 = t156;
                        if ((t155 + 1) < t156) goto L_266280;
                    }
                    t157 = *G<u32>(0x541178);
                    r0 = 0x541178;
                    r12 = t157;
                    if (t157 != 0) {
                        t159 = fcallx(r12, 0x10000, 0x100, 0, *G<u32>(fr + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                        r3 = 0;
                        r2 = 0;
                        r1 = 0;
                        r0 = t159;
                        r14 = 0;
                    }
                L_266438:
                    t161 = *G<u32>(*G<u32>(fr + 0x80) + 0x38);
                    t162 = *G<u32>(fr + 0x34);
                    t163 = *G<u32>(fr + 0x38);
                    *G<u32>(fr + 0x68) = *G<u32>(fr + 0x68) + (u32)((s32)((t161 * (t162 * t163)) + ((u32)((s32)(t161 * (t162 * t163)) >> 0x1f) >> 0x1d)) >> 3);
                    *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x4c) + 1;
                    *G<u32>(fr + 0x34) = (u32)((s32)*G<u32>(fr + 0x34) >> 1);
                    t168 = *G<u32>(fr + 0x48);
                    t169 = *G<u32>(fr + 0x4c);
                    t170 = *G<u32>(fr + 0x38);
                    *G<u32>(fr + 0x38) = (u32)((s32)t170 >> 1);
                    r0 = (u32)((s32)t170 >> 1);
                    r2 = t161;
                    r1 = t169;
                    if ((s32)t169 < (s32)t168) goto L_265d74;
                }
            }
        }
        t171 = *G<u32>(fr + 0xc8);
        r0 = t171 - 0x1020000;
        if (!(((t171 - 0x1000000) == 0x20000) || ((t171 - 0x1020000) == 0x10000))) {
            t172 = ((r0 != 0x1000000) ? (((r0 != 0x1000000) ? (r0 - 0x1000000) : r0) - 0x10000) : ((r0 != 0x1000000) ? (r0 - 0x1000000) : r0));
            cnd_2664a4 = (r0 != 0x1000000) && (((r0 != 0x1000000) ? (r0 - 0x1000000) : r0) != 0x10000);
            r0 = t172;
            if (cnd_2664a4) goto L_2664e4;
            t173 = *G<u32>(fr + 0x80);
            t174 = *G<u32>(fr + 0x1c);
            t175 = *G<u32>(t173 + 8);
            t177 = (u32)sub_2665F8(*G<u32>(t173), t175, t174);
            r0 = t177;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t178 = *G<u32>(fr + 0x80);
            t179 = *G<u32>(t178);
            t180 = *G<u32>(t178 + 4);
            t182 = (u32)sub_2665F8(t179, t180, *G<u32>(fr + 0x1c));
            r0 = t182;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_2664e4:
        t183 = *G<u32>(fr + 0xc8);
        r0 = t183 - 0x1010000;
        if (!(((t183 - 0x1000000) != 0x10000) && ((t183 - 0x1010000) != 0x1000000))) {
            t184 = *G<u32>(fr + 0x80);
            t185 = *G<u32>(fr + 0x1c);
            t187 = (u32)sub_12FB78(*G<u32>(t184), t185);
            r0 = t187;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t189 = *G<u8>(*G<u32>(fr + 0x7c) + 0x30);
        r0 = t189;
        if (t189 != 0) {
            t190 = *G<u32>(fr + 0x80);
            t191 = *G<u32>(fr + 0x80);
            t192 = *G<u32>(t190 + 0x10);
            t193 = *G<u32>(t191 + 0x1c);
            t194 = *G<u32>(t190 + 0xc);
            t195 = *G<u32>(t190);
            r1 = t190;
            r0 = t193;
            r5 = t192;
            r6 = t194;
            r12 = t195;
            switch (t193) {
                case 0: goto L_266550;
                case 1: goto L_266558;
                case 2: goto L_266568;
                case 3: goto L_266570;
                case 4: goto L_266560;
            }
            goto L_266574;
        L_266550:
            r8 = 0;
            goto L_266574;
        L_266558:
            r8 = 1;
            goto L_266574;
        L_266560:
            r8 = 4;
            goto L_266574;
        L_266568:
            r8 = 3;
            goto L_266574;
        L_266570:
            r8 = 2;
        L_266574:
            t196 = *G<u32>(r1 + 0x34);
            r0 = t196;
            r7 = 1;
            if ((s32)t196 > (s32)1) {
            L_266584:
                t198 = *G<u32>(*G<u32>(fr + 0x80) + 0x38);
                *G<u32>(fr + 0) = r8;
                t199 = r12 + (u32)((s32)((t198 * (r6 * r5)) + ((u32)((s32)(t198 * (r6 * r5)) >> 0x1f) >> 0x1d)) >> 3);
                t200 = (u32)sub_46A788(r12, t199, r6, r5, 0.0f, 0.0f, *G<u32>(fr + 0));
                t202 = *G<u32>(*G<u32>(fr + 0x80) + 0x34);
                cnd_266584 = (s32)t202 > (s32)(r7 + 1);
                r0 = t202;
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r4 = t199;
                r12 = t199;
                r14 = 0;
                r7 = r7 + 1;
                r6 = (u32)((s32)r6 >> 1);
                r5 = (u32)((s32)r5 >> 1);
                if (cnd_266584) goto L_266584;
            }
        }
    }
    t203 = *G<u32>(fr + 0x7c);
    t204 = *G<u32>(fr + 0xc8);
    *G<u32>(t203 + 0x2c) = t204;
    r1 = t203;
    r0 = t204;
L_2665e8:
    return r0;
}

// 0x2665f8: machine-generated draft
// not decompiled yet: sub_130000, sub_130010, sub_3185F8
GFUNC(0x2665f8, u32, sub_2665F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(0x5d4d4c);
    t2 = *G<u32>(t1 + 0x20);
    t3 = *G<u32>(t1 + 0x18);
    *G<u8>(t3 + (((t2 << 3) - t2) << 2)) = 0;
    *G<u32>((t3 + (((t2 << 3) - t2) << 2)) + 4) = r1;
    *G<u32>((t3 + (((t2 << 3) - t2) << 2)) + 8) = r0;
    *G<u32>((t3 + (((t2 << 3) - t2) << 2)) + 0xc) = r2;
    t4 = (u32)sub_130000(r0, 0, 0, (t3 + (((t2 << 3) - t2) << 2)) + 8);
    *G<u32>(t1 + 0x20) = *G<u32>(t1 + 0x20) + 1;
    t6 = *G<u32>(0x5d4d50);
    r5 = 0x5d4cb0;
    r4 = t1;
    r3 = 0;
    r6 = t3;
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t6 == t1) {
        t7 = *G<u8>(r5 + 0x12);
        r0 = t7;
        if (t7 != 0) {
            t8 = *G<u8>(r5 + 0x11);
            r0 = t8;
            if (t8 == 0) {
                *G<u8>(r5 + 0x11) = 1;
                t9 = (u32)sub_3185F8();
                r0 = t9;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return sub_130010(r0);
}

// 0x266674: machine-generated draft
GFUNC(0x266674, u32, sub_266674, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(0x54cfdc);
    t2 = *G<u32>((t1 + (((r1 << 0x17) >> 0x17) << 2)) + 0x10);
    if (t2 == 0) { *G<u32>((t1 + (((r1 << 0x17) >> 0x17) << 2)) + 0x10) = r0; }
    r2 = t1 + (((r1 << 0x17) >> 0x17) << 2);
    r3 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r3 + 8);
        if (t3 > r1) { *G<u32>(r0 + 0xc) = r3; }
        if (t3 > r1) { *G<u32>(r2 + 0x10) = r0; }
        r12 = t3;
        if (t3 <= r1) {
            t4 = *G<u32>(r3 + 0xc);
            r2 = t4;
            if (t4 != 0) {
            L_2666b8:
                t5 = *G<u32>(r2 + 8);
                r12 = t5;
                if (t5 > r1) {
                    *G<u32>(r3 + 0xc) = r0;
                    *G<u32>(r0 + 0xc) = r2;
                    if (r2 != 0) goto L_2666ec;
                } else {
                    t6 = *G<u32>(r2 + 0xc);
                    r3 = r2;
                    r2 = t6;
                    if (t6 != 0) goto L_2666b8;
                }
            }
            *G<u32>(r3 + 0xc) = r0;
        }
    }
L_2666ec:
    return r0;
}

// 0x2666f4: machine-generated draft
// not decompiled yet: sub_14CE18, sub_30A664
GFUNC(0x2666f4, u32, sub_2666F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_30A664(0, 0, 0, r3);
    t2 = (u32)sub_14CE18(0x5fa958, 0, 0, 0);
    return 1;
}

// 0x266710: machine-generated draft
// not decompiled yet: sub_46B258
GFUNC(0x266710, u32, sub_266710, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t82{}, t84{}, t85{}, t86{}, t87{}, t88{}, t9{};
    bool cnd_266770{}, cnd_2669b4{}, cnd_266a28{}, cnd_266a7c{}, cnd_266a84{}, cnd_266b48{}, cnd_266b68{}, cnd_266b9c{}, cnd_266ba4{};
    const Frame fr(32);   // 32 bytes of locals
    if (r1 == 0) return ((r1 == 0) ? 0 : r0);
    r0 = ((r1 == 0) ? 0 : r0);
    *G<u32>(fr + 0) = 1;
    t1 = *G<u8>(fr + 0);
    r3 = ((t1 != 0) ? 0x4c436c : t1);
    r0 = ((t1 != 0) ? ~r0 : r0);
    if (t1 != 0) {
        goto L_266758;
    L_266740:
        t3 = *G<u32>(r3 + (((*G<u8>(r1) ^ r0) & 0xff) << 2));
        r12 = t3;
        r1 = r1 + 1;
        r2 = r2 - 1;
        r0 = t3 ^ (r0 >> 8);
    L_266758:
        if (r2 != 0) {
            if ((r1 & 3) != 0) goto L_266740;
            if (r2 >= 0x20) {
            L_266770:
                t4 = *G<u32>(r1);
                t5 = *G<u32>(r1 + 4);
                t6 = *G<u32>((r3 + ((((r0 ^ t4) << 0x10) >> 0x18) << 2)) + 0x800);
                t7 = *G<u32>((r3 + ((((r0 ^ t4) << 8) >> 0x18) << 2)) + 0x400);
                t8 = *G<u32>((r3 + (((r0 ^ t4) & 0xff) << 2)) + 0xc00);
                t9 = *G<u32>(r3 + (((r0 ^ t4) >> 0x18) << 2));
                t10 = *G<u32>(r1 + 8);
                t11 = *G<u32>(r1 + 0xc);
                t12 = *G<u32>(r1 + 0x10);
                t13 = r3 + ((((((t7 ^ t9) ^ (t6 ^ t8)) ^ t5) << 0x10) >> 0x18) << 2);
                t14 = r3 + ((((((t7 ^ t9) ^ (t6 ^ t8)) ^ t5) << 8) >> 0x18) << 2);
                t15 = *G<u32>((r3 + (((((t7 ^ t9) ^ (t6 ^ t8)) ^ t5) & 0xff) << 2)) + 0xc00);
                t16 = *G<u32>(t13 + 0x800);
                t17 = *G<u32>(t14 + 0x400);
                t18 = *G<u32>(r3 + (((((t7 ^ t9) ^ (t6 ^ t8)) ^ t5) >> 0x18) << 2));
                t19 = r3 + ((((t10 ^ ((t17 ^ t18) ^ (t16 ^ t15))) << 0x10) >> 0x18) << 2);
                t20 = r3 + ((((t10 ^ ((t17 ^ t18) ^ (t16 ^ t15))) << 8) >> 0x18) << 2);
                t21 = *G<u32>((r3 + (((t10 ^ ((t17 ^ t18) ^ (t16 ^ t15))) & 0xff) << 2)) + 0xc00);
                t22 = *G<u32>(t19 + 0x800);
                t23 = *G<u32>(t20 + 0x400);
                t24 = *G<u32>(r3 + (((t10 ^ ((t17 ^ t18) ^ (t16 ^ t15))) >> 0x18) << 2));
                t25 = *G<u32>(r1 + 0x14);
                t26 = *G<u32>(r1 + 0x18);
                t27 = *G<u32>(r1 + 0x1c);
                t28 = r3 + ((((((t24 ^ t23) ^ (t21 ^ t22)) ^ t11) << 0x10) >> 0x18) << 2);
                t29 = r3 + ((((((t24 ^ t23) ^ (t21 ^ t22)) ^ t11) << 8) >> 0x18) << 2);
                t30 = *G<u32>((r3 + (((((t24 ^ t23) ^ (t21 ^ t22)) ^ t11) & 0xff) << 2)) + 0xc00);
                t31 = *G<u32>(t28 + 0x800);
                t32 = *G<u32>(t29 + 0x400);
                t33 = *G<u32>(r3 + (((((t24 ^ t23) ^ (t21 ^ t22)) ^ t11) >> 0x18) << 2));
                t34 = r3 + ((((((t33 ^ t32) ^ (t31 ^ t30)) ^ t12) << 0x10) >> 0x18) << 2);
                t35 = r3 + ((((((t33 ^ t32) ^ (t31 ^ t30)) ^ t12) << 8) >> 0x18) << 2);
                t36 = *G<u32>((r3 + (((((t33 ^ t32) ^ (t31 ^ t30)) ^ t12) & 0xff) << 2)) + 0xc00);
                t37 = *G<u32>(t34 + 0x800);
                t38 = *G<u32>(t35 + 0x400);
                t39 = *G<u32>(r3 + (((((t33 ^ t32) ^ (t31 ^ t30)) ^ t12) >> 0x18) << 2));
                t40 = r3 + ((((((t39 ^ t38) ^ (t36 ^ t37)) ^ t25) << 0x10) >> 0x18) << 2);
                t41 = r3 + ((((((t39 ^ t38) ^ (t36 ^ t37)) ^ t25) << 8) >> 0x18) << 2);
                t42 = *G<u32>((r3 + (((((t39 ^ t38) ^ (t36 ^ t37)) ^ t25) & 0xff) << 2)) + 0xc00);
                t43 = *G<u32>(t40 + 0x800);
                t44 = *G<u32>(t41 + 0x400);
                t45 = *G<u32>(r3 + (((((t39 ^ t38) ^ (t36 ^ t37)) ^ t25) >> 0x18) << 2));
                t46 = r3 + ((((((t45 ^ t44) ^ (t43 ^ t42)) ^ t26) << 0x10) >> 0x18) << 2);
                t47 = r3 + ((((((t45 ^ t44) ^ (t43 ^ t42)) ^ t26) << 8) >> 0x18) << 2);
                t48 = *G<u32>((r3 + (((((t45 ^ t44) ^ (t43 ^ t42)) ^ t26) & 0xff) << 2)) + 0xc00);
                t49 = *G<u32>(t46 + 0x800);
                t50 = *G<u32>(t47 + 0x400);
                t51 = *G<u32>(r3 + (((((t45 ^ t44) ^ (t43 ^ t42)) ^ t26) >> 0x18) << 2));
                t52 = r3 + ((((((t51 ^ t50) ^ (t49 ^ t48)) ^ t27) << 0x10) >> 0x18) << 2);
                t53 = r3 + ((((((t51 ^ t50) ^ (t49 ^ t48)) ^ t27) << 8) >> 0x18) << 2);
                t54 = *G<u32>((r3 + (((((t51 ^ t50) ^ (t49 ^ t48)) ^ t27) & 0xff) << 2)) + 0xc00);
                t55 = *G<u32>(t52 + 0x800);
                t56 = *G<u32>(t53 + 0x400);
                t57 = *G<u32>(r3 + (((((t51 ^ t50) ^ (t49 ^ t48)) ^ t27) >> 0x18) << 2));
                cnd_266770 = (r2 - 0x20) >= 0x20;
                r12 = t56;
                r1 = r1 + 0x20;
                r2 = r2 - 0x20;
                r14 = t55 ^ t54;
                r0 = (t57 ^ t56) ^ (t55 ^ t54);
                r5 = t26;
                r4 = t54;
                r6 = t27;
                r7 = t37;
                r8 = (((t33 ^ t32) ^ (t31 ^ t30)) ^ t12) << 8;
                r9 = t23;
                if (cnd_266770) goto L_266770;
            }
        }
        if (!(((r2 + 0x80000001) >= r2) || ((r2 + 0x80000001) == 0))) {
        L_2669b4:
            t58 = *G<u32>(r1);
            t59 = *G<u32>((r3 + (((r0 ^ t58) & 0xff) << 2)) + 0xc00);
            t60 = *G<u32>((r3 + ((((r0 ^ t58) << 0x10) >> 0x18) << 2)) + 0x800);
            t61 = *G<u32>((r3 + ((((r0 ^ t58) << 8) >> 0x18) << 2)) + 0x400);
            t62 = *G<u32>(r3 + (((r0 ^ t58) >> 0x18) << 2));
            cnd_2669b4 = (r2 - 4) >= 4;
            r12 = t61 ^ t62;
            r1 = r1 + 4;
            r2 = r2 - 4;
            r14 = t61;
            r5 = (r0 ^ t58) >> 0x18;
            r4 = t62;
            r0 = (t59 ^ t60) ^ (t61 ^ t62);
            if (cnd_2669b4) goto L_2669b4;
        } else {
            t63 = (s32)(0 - (u32)((s32)((0 - r2) + ((u32)((s32)(0 - r2) >> 0x1f) >> 0x1e)) >> 2)) <= (s32)0;
            r12 = (u32)((s32)((0 - r2) + ((u32)((s32)(0 - r2) >> 0x1f) >> 0x1e)) >> 2);
            r14 = 0 - (u32)((s32)((0 - r2) + ((u32)((s32)(0 - r2) >> 0x1f) >> 0x1e)) >> 2);
            r4 = (0 - r2) + ((u32)((s32)(0 - r2) >> 0x1f) >> 0x1e);
            if (t63 == 0) {
                cnd_266a28 = !((s32)(r4 << 0x1d) < 0);
                r4 = r4 << 0x1d;
                r12 = r1 - 4;
                if (!(cnd_266a28)) {
                    t64 = *G<u32>(r12 + 4);
                    t65 = *G<u32>((r3 + (((r0 ^ t64) & 0xff) << 2)) + 0xc00);
                    t66 = *G<u32>((r3 + ((((r0 ^ t64) << 0x10) >> 0x18) << 2)) + 0x800);
                    t67 = *G<u32>((r3 + ((((r0 ^ t64) << 8) >> 0x18) << 2)) + 0x400);
                    t68 = *G<u32>(r3 + (((r0 ^ t64) >> 0x18) << 2));
                    r4 = t65 ^ t66;
                    r12 = r12 + 4;
                    r5 = t67;
                    r7 = (r0 ^ t64) << 8;
                    r6 = t66;
                    r0 = (t68 ^ t67) ^ (t65 ^ t66);
                }
                cnd_266a7c = (u32)((s32)r14 >> 1) == 0;
                r14 = (u32)((s32)r14 >> 1);
                if (!(cnd_266a7c)) {
                L_266a84:
                    t69 = *G<u32>(r12 + 4);
                    t70 = *G<u32>((r3 + (((r0 ^ t69) & 0xff) << 2)) + 0xc00);
                    t71 = *G<u32>((r3 + ((((r0 ^ t69) << 0x10) >> 0x18) << 2)) + 0x800);
                    t72 = *G<u32>((r3 + ((((r0 ^ t69) << 8) >> 0x18) << 2)) + 0x400);
                    t73 = *G<u32>(r3 + (((r0 ^ t69) >> 0x18) << 2));
                    t74 = *G<u32>(r12 + 8);
                    t75 = r3 + ((((((t73 ^ t72) ^ (t71 ^ t70)) ^ t74) << 0x10) >> 0x18) << 2);
                    t76 = r3 + ((((((t73 ^ t72) ^ (t71 ^ t70)) ^ t74) << 8) >> 0x18) << 2);
                    t77 = *G<u32>((r3 + (((((t73 ^ t72) ^ (t71 ^ t70)) ^ t74) & 0xff) << 2)) + 0xc00);
                    t78 = *G<u32>(t75 + 0x800);
                    t79 = *G<u32>(t76 + 0x400);
                    t80 = *G<u32>(r3 + (((((t73 ^ t72) ^ (t71 ^ t70)) ^ t74) >> 0x18) << 2));
                    cnd_266a84 = r14 != 1;
                    r4 = t77 ^ t78;
                    r14 = r14 - 1;
                    r0 = (t80 ^ t79) ^ (t77 ^ t78);
                    r6 = t78;
                    r5 = t79;
                    r7 = (((t73 ^ t72) ^ (t71 ^ t70)) ^ t74) << 8;
                    r12 = r12 + 8;
                    if (cnd_266a84) goto L_266a84;
                }
                r14 = (r2 + ((u32)((s32)r2 >> 0x1f) >> 0x1e)) & 0xfffffffc;
                r12 = 0 - (u32)((s32)(r2 + ((u32)((s32)r2 >> 0x1f) >> 0x1e)) >> 2);
                r1 = r1 + ((r2 + ((u32)((s32)r2 >> 0x1f) >> 0x1e)) & 0xfffffffc);
                r2 = r2 + ((0 - (u32)((s32)(r2 + ((u32)((s32)r2 >> 0x1f) >> 0x1e)) >> 2)) << 2);
            }
        }
        if (r2 != 0) {
            if (!(((r2 + 0x80000001) >= r2) || ((r2 + 0x80000001) == 0))) {
            L_266b48:
                t82 = *G<u32>(r3 + (((*G<u8>(r1) ^ r0) & 0xff) << 2));
                cnd_266b48 = r2 != 1;
                r12 = t82;
                r1 = r1 + 1;
                r2 = r2 - 1;
                r0 = t82 ^ (r0 >> 8);
                if (cnd_266b48) goto L_266b48;
            } else {
                cnd_266b68 = (s32)r2 <= (s32)1;
                r2 = (((s32)r2 <= (s32)1) ? 1 : r2);
                if (!(cnd_266b68)) {
                    if ((s32)r2 <= (s32)0) goto L_266bd4;
                }
                r1 = r1 - 1;
                if ((r2 & 1) != 0) {
                    t84 = *G<u32>(r3 + (((*G<u8>(r1 + 1) ^ r0) & 0xff) << 2));
                    r12 = t84;
                    r1 = r1 + 1;
                    r0 = t84 ^ (r0 >> 8);
                }
                cnd_266b9c = (u32)((s32)r2 >> 1) == 0;
                r2 = (u32)((s32)r2 >> 1);
                if (!(cnd_266b9c)) {
                L_266ba4:
                    t85 = *G<u8>(r1 + 1);
                    t86 = *G<u8>(r1 + 2);
                    t87 = *G<u32>(r3 + (((t85 ^ r0) & 0xff) << 2));
                    t88 = *G<u32>(r3 + (((t86 ^ (t87 ^ (r0 >> 8))) & 0xff) << 2));
                    cnd_266ba4 = r2 != 1;
                    r12 = t88;
                    r2 = r2 - 1;
                    r14 = t87;
                    r1 = r1 + 2;
                    r0 = t88 ^ ((t87 ^ (r0 >> 8)) >> 8);
                    if (cnd_266ba4) goto L_266ba4;
                }
            }
        }
    L_266bd4:
        return ~r0;
    }
    return sub_46B258(r0, r1, r2);
}

// 0x266be8: machine-generated draft
GFUNC(0x266be8, u32, sub_266BE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t66{}, t67{}, t68{}, t7{}, t70{}, t72{}, t8{}, t9{};
    u64 t36{}, t38{}, t6{}, t69{}, t71{};
    bool cnd_266c4c{}, cnd_266d00{}, cnd_266e14{}, cnd_266f18{};
    r3 = r0 >> 0x10;
    r7 = 0xfff1;
    r0 = (u32)(u16)r0;
    if (r2 != 1) {
        r0 = ((r1 == 0) ? 1 : r0);
        if (r1 != 0) {
            r6 = 0x80078071;
            if (r2 >= 0x10) goto L_266ce4;
            r8 = r2 - 1;
            if ((s32)(r2 - 1) > (s32)0) {
                r2 = r1 - 1;
                if ((r8 & 1) != 0) {
                    t1 = *G<u8>(r2 + 1);
                    r12 = t1;
                    r2 = r2 + 1;
                    r3 = r3 + (r0 + t1);
                    r0 = r0 + t1;
                }
                r5 = *G<u8>(r2 + 1);
                r12 = (u32)((s32)r8 >> 1);
                r4 = 0;
                if ((u32)((s32)r8 >> 1) != 0) {
                L_266c4c:
                    t3 = *G<u8>(r2 + 2);
                    t4 = *G<u8>(r2 + 3);
                    cnd_266c4c = r12 != 1;
                    r9 = t3;
                    r2 = r2 + 2;
                    r3 = r3 + (r0 + r5);
                    r12 = r12 - 1;
                    r4 = r4 + ((r0 + r5) + t3);
                    r0 = (r0 + r5) + t3;
                    r5 = t4;
                    if (cnd_266c4c) goto L_266c4c;
                }
                r3 = r3 + r4;
            }
            if ((s32)r8 >= (s32)0) {
                t5 = *G<u8>(r1 + r8);
                r1 = t5;
                r3 = r3 + (r0 + t5);
                r0 = r0 + t5;
            }
            t6 = (u64)r6 * (u64)r3;
            t7 = ((r0 >= r7) ? (((r0 >= r7) ? (r0 - 0xff00) : r0) - 0xf1) : ((r0 >= r7) ? (r0 - 0xff00) : r0));
            t8 = ((0 - ((u32)(t6 >> 32) >> 0xf)) + ((0 - ((u32)(t6 >> 32) >> 0xf)) << 0x10)) + (((u32)(t6 >> 32) >> 0xf) << 4);
            r2 = (0 - ((u32)(t6 >> 32) >> 0xf)) + ((0 - ((u32)(t6 >> 32) >> 0xf)) << 0x10);
            r1 = t8 + r3;
            r0 = t7 | ((t8 + r3) << 0x10);
        }
        return r0;
    }
    t9 = *G<u8>(r1);
    t10 = (((r0 + t9) >= r7) ? ((((r0 + t9) >= r7) ? ((r0 + t9) - 0xff00) : (r0 + t9)) - 0xf1) : (((r0 + t9) >= r7) ? ((r0 + t9) - 0xff00) : (r0 + t9)));
    t11 = (((r3 + t10) >= r7) ? ((((r3 + t10) >= r7) ? ((r3 + t10) - 0xff00) : (r3 + t10)) - 0xf1) : (((r3 + t10) >= r7) ? ((r3 + t10) - 0xff00) : (r3 + t10)));
    return t10 | (t11 << 0x10);
L_266ce4:
    r7 = 0x15b0;
    r8 = ((0x15b0 <= r2) ? (u32)((s32)0x15b0 >> 4) : r8);
    if (0x15b0 <= r2) {
    L_266cf4:
        r2 = r2 - 0x15b0;
        r12 = r8;
    L_266d00:
        t12 = *G<u8>(r1);
        t13 = *G<u8>(r1 + 1);
        t14 = *G<u8>(r1 + 2);
        t15 = *G<u8>(r1 + 3);
        t16 = ((r3 + (r0 + t12)) + ((r0 + t12) + t13)) + (((r0 + t12) + t13) + t14);
        t17 = *G<u8>(r1 + 4);
        t18 = *G<u8>(r1 + 5);
        t19 = (t16 + ((((r0 + t12) + t13) + t14) + t15)) + (((((r0 + t12) + t13) + t14) + t15) + t17);
        t20 = *G<u8>(r1 + 6);
        t21 = *G<u8>(r1 + 7);
        t22 = (t19 + ((((((r0 + t12) + t13) + t14) + t15) + t17) + t18)) + (((((((r0 + t12) + t13) + t14) + t15) + t17) + t18) + t20);
        t23 = *G<u8>(r1 + 8);
        t24 = (((((((r0 + t12) + t13) + t14) + t15) + t17) + t18) + t20) + t21;
        t25 = *G<u8>(r1 + 9);
        t26 = *G<u8>(r1 + 0xa);
        t27 = *G<u8>(r1 + 0xb);
        t28 = (((t22 + t24) + (t24 + t23)) + ((t24 + t23) + t25)) + (((t24 + t23) + t25) + t26);
        t29 = *G<u8>(r1 + 0xc);
        t30 = *G<u8>(r1 + 0xd);
        t31 = *G<u8>(r1 + 0xe);
        t32 = (t28 + ((((t24 + t23) + t25) + t26) + t27)) + (((((t24 + t23) + t25) + t26) + t27) + t29);
        t33 = *G<u8>(r1 + 0xf);
        t34 = (t32 + ((((((t24 + t23) + t25) + t26) + t27) + t29) + t30)) + (((((((t24 + t23) + t25) + t26) + t27) + t29) + t30) + t31);
        t35 = (((((((t24 + t23) + t25) + t26) + t27) + t29) + t30) + t31) + t33;
        cnd_266d00 = r12 != 1;
        r5 = t33;
        r9 = t30;
        r4 = t31;
        r0 = t35;
        r3 = t34 + t35;
        r12 = r12 - 1;
        r1 = r1 + 0x10;
        if (cnd_266d00) goto L_266d00;
        t36 = (u64)r6 * (u64)r0;
        t37 = ((0 - ((u32)(t36 >> 32) >> 0xf)) + ((0 - ((u32)(t36 >> 32) >> 0xf)) << 0x10)) + (((u32)(t36 >> 32) >> 0xf) << 4);
        t38 = (u64)r6 * (u64)r3;
        t39 = ((0 - ((u32)(t38 >> 32) >> 0xf)) + ((0 - ((u32)(t38 >> 32) >> 0xf)) << 0x10)) + (((u32)(t38 >> 32) >> 0xf) << 4);
        r4 = (0 - ((u32)(t38 >> 32) >> 0xf)) + ((0 - ((u32)(t38 >> 32) >> 0xf)) << 0x10);
        r12 = t39;
        r0 = r0 + t37;
        r3 = r3 + t39;
        if (r2 >= r7) goto L_266cf4;
    }
    if (r2 != 0) {
        if (r2 >= 0x10) {
        L_266e14:
            t40 = *G<u8>(r1);
            t41 = *G<u8>(r1 + 1);
            t42 = *G<u8>(r1 + 2);
            t43 = *G<u8>(r1 + 3);
            t44 = ((r3 + (r0 + t40)) + ((r0 + t40) + t41)) + (((r0 + t40) + t41) + t42);
            t45 = *G<u8>(r1 + 4);
            t46 = *G<u8>(r1 + 5);
            t47 = (t44 + ((((r0 + t40) + t41) + t42) + t43)) + (((((r0 + t40) + t41) + t42) + t43) + t45);
            t48 = *G<u8>(r1 + 6);
            t49 = *G<u8>(r1 + 7);
            t50 = (t47 + ((((((r0 + t40) + t41) + t42) + t43) + t45) + t46)) + (((((((r0 + t40) + t41) + t42) + t43) + t45) + t46) + t48);
            t51 = *G<u8>(r1 + 8);
            t52 = (((((((r0 + t40) + t41) + t42) + t43) + t45) + t46) + t48) + t49;
            t53 = *G<u8>(r1 + 9);
            t54 = *G<u8>(r1 + 0xa);
            t55 = *G<u8>(r1 + 0xb);
            t56 = (((t50 + t52) + (t52 + t51)) + ((t52 + t51) + t53)) + (((t52 + t51) + t53) + t54);
            t57 = *G<u8>(r1 + 0xc);
            t58 = *G<u8>(r1 + 0xd);
            t59 = *G<u8>(r1 + 0xe);
            t60 = (t56 + ((((t52 + t51) + t53) + t54) + t55)) + (((((t52 + t51) + t53) + t54) + t55) + t57);
            t61 = *G<u8>(r1 + 0xf);
            t62 = (t60 + ((((((t52 + t51) + t53) + t54) + t55) + t57) + t58)) + (((((((t52 + t51) + t53) + t54) + t55) + t57) + t58) + t59);
            t63 = (((((((t52 + t51) + t53) + t54) + t55) + t57) + t58) + t59) + t61;
            cnd_266e14 = (r2 - 0x10) >= 0x10;
            r4 = t61;
            r5 = t58;
            r12 = t59;
            r0 = t63;
            r3 = t62 + t63;
            r2 = r2 - 0x10;
            r1 = r1 + 0x10;
            if (cnd_266e14) goto L_266e14;
        }
        r7 = r2 - 1;
        if ((s32)(r2 - 1) > (s32)0) {
            r2 = r1 - 1;
            if ((r7 & 1) != 0) {
                t64 = *G<u8>(r2 + 1);
                r12 = t64;
                r2 = r2 + 1;
                r3 = r3 + (r0 + t64);
                r0 = r0 + t64;
            }
            r5 = *G<u8>(r2 + 1);
            r12 = (u32)((s32)r7 >> 1);
            r4 = 0;
            if ((u32)((s32)r7 >> 1) != 0) {
            L_266f18:
                t66 = *G<u8>(r2 + 2);
                t67 = *G<u8>(r2 + 3);
                cnd_266f18 = r12 != 1;
                r8 = t66;
                r2 = r2 + 2;
                r3 = r3 + (r0 + r5);
                r12 = r12 - 1;
                r4 = r4 + ((r0 + r5) + t66);
                r0 = (r0 + r5) + t66;
                r5 = t67;
                if (cnd_266f18) goto L_266f18;
            }
            r3 = r3 + r4;
        }
        if ((s32)r7 >= (s32)0) {
            t68 = *G<u8>(r1 + r7);
            r1 = t68;
            r3 = r3 + (r0 + t68);
            r0 = r0 + t68;
        }
        t69 = (u64)r6 * (u64)r0;
        t70 = ((0 - ((u32)(t69 >> 32) >> 0xf)) + ((0 - ((u32)(t69 >> 32) >> 0xf)) << 0x10)) + (((u32)(t69 >> 32) >> 0xf) << 4);
        t71 = (u64)r6 * (u64)r3;
        t72 = ((0 - ((u32)(t71 >> 32) >> 0xf)) + ((0 - ((u32)(t71 >> 32) >> 0xf)) << 0x10)) + (((u32)(t71 >> 32) >> 0xf) << 4);
        r2 = (0 - ((u32)(t71 >> 32) >> 0xf)) + ((0 - ((u32)(t71 >> 32) >> 0xf)) << 0x10);
        r1 = t72;
        r0 = r0 + t70;
        r3 = r3 + t72;
    }
    return r0 | (r3 << 0x10);
}

// 0x266f98: machine-generated draft
// not decompiled yet: sub_3216CC
EXTRA_RESULTS(0x266f98, 2)
GFUNC(0x266f98, u32, sub_266F98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t6{}, t9{};
    t1 = *G<u32>(r0 + 0x1c);
    t2 = *G<u32>(r0 + 0x10);
    t3 = *G<u32>(t1 + 0x14);
    r4 = r0;
    r1 = t1;
    r5 = ((t2 < t3) ? t2 : t3);
    r0 = t2;
    if (((t2 < t3) ? t2 : t3) != 0) {
        t4 = *G<u32>(r1 + 0x10);
        t6 = (u32)sub_3216CC(*G<u32>(r4 + 0xc), t4, r5, r3);
        *G<u32>(r4 + 0xc) = *G<u32>(r4 + 0xc) + r5;
        t9 = *G<u32>(r4 + 0x1c);
        *G<u32>(t9 + 0x10) = *G<u32>(t9 + 0x10) + r5;
        *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) + r5;
        *G<u32>(r4 + 0x10) = *G<u32>(r4 + 0x10) - r5;
        t13 = *G<u32>(r4 + 0x1c);
        t14 = *G<u32>(t13 + 0x14);
        *G<u32>(t13 + 0x14) = t14 - r5;
        t15 = *G<u32>(r4 + 0x1c);
        if (t14 == r5) { t16 = *G<u32>(t15 + 8); }
        if (t14 == r5) { *G<u32>(t15 + 0x10) = ((t14 == r5) ? t16 : (t14 - r5)); }
        r1 = ((t14 == r5) ? t16 : (t14 - r5));
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t14 != r5) goto L_267020;
    }
L_267020:
    return (xr.r1 = r1, r0);
}

// 0x267024: machine-generated draft
// not decompiled yet: sub_265360, sub_46ADFC, sub_46E70C, sub_471AE4, sub_471BF4
GFUNC(0x267024, u32, sub_267024, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t74{}, t75{}, t76{}, t77{}, t79{}, t8{}, t80{}, t82{}, t83{}, t84{}, t86{}, t87{}, t88{}, t89{}, t9{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_2670ac{}, cnd_2670b8{}, cnd_2670e8{}, cnd_267198{}, cnd_267228{}, cnd_2673ec{}, cnd_26746c{}, cnd_26759c{}, cnd_2675ec{}, cnd_267618{}, cnd_267654{};
    u32 fl_2670f4a{}, fl_2670f4b{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x84);
    *G<u32>(fr + 0) = r0 + 0x988;
    r4 = r0;
    r7 = r3;
    r9 = r1;
    r8 = r2;
    r10 = 0x4c6554;
    r1 = (((s32)t1 <= (s32)0) ? (((s32)t1 <= (s32)0) ? (r2 + 5) : r2) : t1);
    r0 = 0;
    r2 = (((s32)t1 <= (s32)0) ? (r2 + 5) : r2);
    if ((s32)t1 > (s32)0) {
        if (r8 != 0) {
            t3 = *G<u32>(*G<u32>(r4) + 0x2c);
            r0 = t3;
            if (t3 == 2) {
                t4 = *G<u16>(r4 + 0x94);
                r0 = ((t4 == 0) ? 1 : t4);
                if (t4 == 0) {
                L_267088:
                    t5 = *G<u16>((r4 + (r0 << 2)) + 0x94);
                    r2 = r4 + (r0 << 2);
                    r1 = t5;
                    if (t5 == 0) {
                        t6 = *G<u16>(r2 + 0x98);
                        r1 = t6;
                        if (t6 != 0) {
                            r0 = r0 + 1;
                        } else {
                            cnd_2670ac = (s32)(r0 + 2) < (s32)9;
                            r0 = r0 + 2;
                            if (cnd_2670ac) goto L_267088;
                        }
                    }
                    cnd_2670b8 = r0 != 9;
                    r0 = ((r0 == 9) ? 0xe : r0);
                    if (!(cnd_2670b8)) {
                    L_2670c4:
                        t7 = *G<u16>((r4 + (r0 << 2)) + 0x94);
                        r1 = r4 + (r0 << 2);
                        r2 = t7;
                        if (t7 == 0) {
                            t8 = *G<u16>(r1 + 0x98);
                            r1 = t8;
                            if (t8 != 0) {
                                r0 = r0 + 1;
                            } else {
                                cnd_2670e8 = (s32)(r0 + 2) < (s32)0x20;
                                r0 = r0 + 2;
                                if (cnd_2670e8) goto L_2670c4;
                            }
                        }
                    }
                    fl_2670f4a = r0;
                    fl_2670f4b = 0x20;
                    r1 = ((r0 == 0x20) ? 1 : r1);
                    if (r0 == 0x20) goto L_267104;
                }
                r1 = 0;
            L_267104:
                t9 = *G<u32>(r4);
                *G<u32>(t9 + 0x2c) = r1;
                r0 = t9;
            }
        }
        t10 = (u32)sub_265360(r4, r4 + 0xb18);
        t11 = (u32)sub_265360(r4, r4 + 0xb24);
        t13 = (u32)sub_471AE4(r4, r4 + 0x94, *G<u32>(r4 + 0xb1c));
        t14 = *G<u32>(r4 + 0xb28);
        t16 = (u32)sub_471AE4(r4, *G<u32>(fr + 0), t14);
        t17 = (u32)sub_265360(r4, r4 + 0xb30);
        r1 = 0;
        r0 = 0x12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_26715c:
        t18 = *G<u8>(r10 + r0);
        t19 = *G<u16>((r4 + (t18 << 2)) + 0xa7e);
        r2 = t18;
        r1 = t19;
        if (t19 == 0) {
            t21 = *G<u16>((r4 + ((u32)*G<u8>((r10 + r0) - 1) << 2)) + 0xa7e);
            r1 = t21;
            if (t21 != 0) {
                r0 = r0 - 1;
            } else {
                cnd_267198 = (s32)(r0 - 2) > (s32)2;
                r0 = r0 - 2;
                if (cnd_267198) goto L_26715c;
            }
        }
        t22 = *G<u32>(r4 + 0x16a8);
        *G<u32>(r4 + 0x16a8) = ((r0 + (r0 << 1)) + 0x11) + t22;
        t23 = *G<u32>(0x16a8 + r4);
        t24 = *G<u32>(0x16ac + r4);
        t25 = ((((t23 + 0xa) >> 3) > ((t24 + 0xa) >> 3)) ? ((t24 + 0xa) >> 3) : ((t23 + 0xa) >> 3));
        r1 = t25;
        r2 = (t24 + 0xa) >> 3;
        r3 = t22;
    }
    r3 = r8 + 4;
    r6 = r4 + 0x16bc;
    r5 = r4 + 0x1600;
    if ((r8 + 4) <= r1) {
        if (r9 != 0) {
            t26 = (u32)sub_46E70C(r4, r9, r8, r7);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t26;
            r14 = 0;
            goto L_2675dc;
        }
    }
    t27 = *G<u32>(r4 + 0x88);
    t28 = *G<u32>(r6);
    cnd_267228 = (t27 != 4) && (r2 != r1);
    r3 = t27;
    r1 = t28;
    if (!(cnd_267228)) {
        if ((s32)r1 > (s32)0xd) {
            t29 = *G<u16>(r5 + 0xb8);
            *G<u16>(r5 + 0xb8) = t29 | lslr((r7 + 2), r1);
            t30 = *G<u32>(r4 + 0x14);
            t31 = *G<u32>(r4 + 8);
            *G<u32>(r4 + 0x14) = t30 + 1;
            *G<u8>(t31 + t30) = t29 | lslr((r7 + 2), r1);
            t32 = *G<u16>(r5 + 0xb8);
            t33 = *G<u32>(r4 + 0x14);
            t34 = *G<u32>(r4 + 8);
            *G<u32>(r4 + 0x14) = t33 + 1;
            *G<u8>(t34 + t33) = t32 >> 8;
            t35 = *G<u32>(r6);
            *G<u16>(r5 + 0xb8) = lsrr((u32)(u16)(r7 + 2), (0x10 - t35));
            *G<u32>(r6) = t35 - 0xd;
            r0 = t35 - 0xd;
            r3 = t32 >> 8;
            r2 = (u32)(u16)(r7 + 2);
            r1 = lsrr((u32)(u16)(r7 + 2), (0x10 - t35));
            r12 = t33 + 1;
        } else {
            t36 = *G<u16>(r5 + 0xb8);
            *G<u16>(r5 + 0xb8) = t36 | lslr((r7 + 2), r1);
            *G<u32>(r6) = r1 + 3;
            r0 = t36 | lslr((r7 + 2), r1);
            r3 = r7 + 2;
            r2 = r1 + 3;
        }
        t37 = (u32)sub_46ADFC(r4, 0x4c6568, 0x4c69e8);
        r2 = 0;
        r0 = t37;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        if ((s32)r1 > (s32)0xd) {
            t38 = *G<u16>(r5 + 0xb8);
            *G<u16>(r5 + 0xb8) = t38 | lslr((r7 + 4), r1);
            t39 = *G<u32>(r4 + 0x14);
            t40 = *G<u32>(r4 + 8);
            *G<u32>(r4 + 0x14) = t39 + 1;
            *G<u8>(t40 + t39) = t38 | lslr((r7 + 4), r1);
            t41 = *G<u16>(r5 + 0xb8);
            t42 = *G<u32>(r4 + 0x14);
            t43 = *G<u32>(r4 + 8);
            *G<u32>(r4 + 0x14) = t42 + 1;
            *G<u8>(t43 + t42) = t41 >> 8;
            t44 = *G<u32>(r6);
            *G<u16>(r5 + 0xb8) = lsrr((u32)(u16)(r7 + 4), (0x10 - t44));
            *G<u32>(r6) = t44 - 0xd;
            r12 = t43;
            r2 = lsrr((u32)(u16)(r7 + 4), (0x10 - t44));
            r1 = t44 - 0xd;
            r3 = (u32)(u16)(r7 + 4);
            r14 = t42 + 1;
        } else {
            t45 = *G<u16>(r5 + 0xb8);
            *G<u16>(r5 + 0xb8) = t45 | lslr((r7 + 4), r1);
            *G<u32>(r6) = r1 + 3;
            r3 = t45;
            r12 = r7 + 4;
            r2 = r1 + 3;
            r1 = t45 | lslr((r7 + 4), r1);
        }
        t46 = *G<u32>(r4 + 0xb28);
        t47 = *G<u32>(r4 + 0xb1c);
        t48 = *G<u32>(r6);
        t49 = *G<u16>(r5 + 0xb8);
        r1 = lslr((t47 - 0x100), t48);
        r3 = t47 - 0x100;
        r2 = r0 + 1;
        r11 = t46 + 1;
        r12 = t47 + 1;
        r0 = t49;
        if ((s32)t48 > (s32)0xb) {
            *G<u16>(r5 + 0xb8) = r0 | r1;
            t50 = *G<u32>(r4 + 0x14);
            t51 = *G<u32>(r4 + 8);
            *G<u32>(r4 + 0x14) = t50 + 1;
            *G<u8>(t51 + t50) = r0 | r1;
            t52 = *G<u16>(r5 + 0xb8);
            t53 = *G<u32>(r4 + 0x14);
            t54 = *G<u32>(r4 + 8);
            *G<u32>(r4 + 0x14) = t53 + 1;
            *G<u8>(t54 + t53) = t52 >> 8;
            *G<u16>(r5 + 0xb8) = lsrr((u32)(u16)r3, (0x10 - *G<u32>(r6)));
            t56 = *G<u32>(r6);
            r0 = t56;
            r1 = t56 - 0xb;
            r14 = t54;
            r3 = (u32)(u16)r3;
            r8 = t53 + 1;
        } else {
            *G<u16>(r5 + 0xb8) = r0 | r1;
            t57 = *G<u32>(r6);
            r0 = t57;
            r1 = t57 + 5;
        }
        *G<u32>(r6) = r1;
        t58 = *G<u16>(r5 + 0xb8);
        cnd_2673ec = (s32)r1 <= (s32)0xb;
        r0 = t58;
        r3 = r11 - 1;
        r1 = lslr((r11 - 1), r1);
        if (!(cnd_2673ec)) {
            *G<u16>(r5 + 0xb8) = r0 | r1;
            t59 = *G<u32>(r4 + 0x14);
            t60 = *G<u32>(r4 + 8);
            *G<u32>(r4 + 0x14) = t59 + 1;
            *G<u8>(t60 + t59) = r0 | r1;
            t61 = *G<u16>(r5 + 0xb8);
            t62 = *G<u32>(r4 + 0x14);
            t63 = *G<u32>(r4 + 8);
            *G<u32>(r4 + 0x14) = t62 + 1;
            *G<u8>(t63 + t62) = t61 >> 8;
            *G<u16>(r5 + 0xb8) = lsrr((u32)(u16)r3, (0x10 - *G<u32>(r6)));
            t65 = *G<u32>(r6);
            r0 = t65;
            r1 = t65 - 0xb;
            r14 = t63;
            r3 = (u32)(u16)r3;
            r8 = t62 + 1;
        } else {
            *G<u16>(r5 + 0xb8) = r0 | r1;
            t66 = *G<u32>(r6);
            r0 = t66;
            r1 = t66 + 5;
        }
        *G<u32>(r6) = r1;
        t67 = *G<u16>(r5 + 0xb8);
        cnd_26746c = (s32)r1 <= (s32)0xc;
        r0 = t67;
        r3 = r2 - 4;
        r1 = lslr((r2 - 4), r1);
        if (!(cnd_26746c)) {
            *G<u16>(r5 + 0xb8) = r0 | r1;
            t68 = *G<u32>(r4 + 0x14);
            t69 = *G<u32>(r4 + 8);
            *G<u32>(r4 + 0x14) = t68 + 1;
            *G<u8>(t69 + t68) = r0 | r1;
            t70 = *G<u16>(r5 + 0xb8);
            t71 = *G<u32>(r4 + 0x14);
            t72 = *G<u32>(r4 + 8);
            *G<u32>(r4 + 0x14) = t71 + 1;
            *G<u8>(t72 + t71) = t70 >> 8;
            *G<u16>(r5 + 0xb8) = lsrr((u32)(u16)r3, (0x10 - *G<u32>(r6)));
            t74 = *G<u32>(r6);
            *G<u32>(r6) = t74 - 0xc;
            r0 = t74 - 0xc;
            r1 = t70 >> 8;
            r14 = t72;
            r3 = (u32)(u16)r3;
            r8 = t71 + 1;
        } else {
            *G<u16>(r5 + 0xb8) = r0 | r1;
            t75 = *G<u32>(r6);
            *G<u32>(r6) = t75 + 4;
            r0 = t75;
            r1 = t75 + 4;
        }
        r1 = 0;
        r0 = (((s32)r2 > (s32)0) ? (r4 + 0x1600) : r0);
        if ((s32)r2 > (s32)0) {
        L_267504:
            t76 = *G<u32>(r6);
            t77 = *G<u16>(r0 + 0xb8);
            r14 = *G<u8>(0x4c6554 + r1);
            r3 = t76;
            r8 = t77;
            if ((s32)t76 > (s32)0xd) {
                t79 = *G<u16>((r4 + (r14 << 2)) + 0xa7e);
                *G<u16>(r0 + 0xb8) = r8 | lslr(t79, r3);
                t80 = *G<u32>(r4 + 8);
                *G<u8>(t80 + *G<u32>(r4 + 0x14)) = r8 | lslr(t79, r3);
                t82 = *G<u32>(r4 + 0x14);
                *G<u32>(r4 + 0x14) = t82 + 1;
                t83 = *G<u16>(r0 + 0xb8);
                t84 = *G<u32>(r4 + 8);
                *G<u8>(t84 + (t82 + 1)) = t83 >> 8;
                *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) + 1;
                t86 = *G<u32>(r6);
                *G<u16>(r0 + 0xb8) = lsrr(t79, (0x10 - t86));
                *G<u32>(r6) = t86 - 0xd;
                r14 = lsrr(t79, (0x10 - t86));
                r3 = t86 - 0xd;
                r8 = 0x10 - t86;
                r9 = t84;
            } else {
                t87 = *G<u16>((r4 + (r14 << 2)) + 0xa7e);
                *G<u16>(r0 + 0xb8) = r8 | lslr(t87, r3);
                *G<u32>(r6) = r3 + 3;
                r14 = t87;
                r9 = r3 + 3;
                r3 = r8 | lslr(t87, r3);
            }
            cnd_26759c = (s32)(r1 + 1) < (s32)r2;
            r1 = r1 + 1;
            if (cnd_26759c) goto L_267504;
        }
        t88 = (u32)sub_471BF4(r4, r4 + 0x94, r12 - 1);
        t89 = (u32)sub_471BF4(r4, r4 + 0x988, r11 - 1);
        t91 = (u32)sub_46ADFC(r4, r4 + 0x94, *G<u32>(fr + 0));
        r2 = 0;
        r0 = t91;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2675dc:
    r3 = 0x11e;
    r2 = 0;
    r1 = 0;
    r0 = 0;
L_2675ec:
    *G<u16>((r4 + (r2 << 2)) + 0x94) = r0;
    *G<u16>((r4 + ((r2 + 1) << 2)) + 0x94) = r0;
    cnd_2675ec = (s32)(r1 + 2) < (s32)r3;
    r14 = r4 + (r2 << 2);
    r1 = r1 + 2;
    r12 = r4 + ((r2 + 1) << 2);
    r2 = r2 + 2;
    if (cnd_2675ec) goto L_2675ec;
    r2 = 0;
    r1 = 0;
L_267618:
    *G<u16>((r4 + (r2 << 2)) + 0x988) = r0;
    *G<u16>((r4 + ((r2 + 1) << 2)) + 0x988) = r0;
    cnd_267618 = (s32)(r1 + 2) < (s32)0x1e;
    r3 = (r4 + (r2 << 2)) + 0x900;
    r12 = r2 + 1;
    r1 = r1 + 2;
    r2 = r2 + 2;
    if (cnd_267618) goto L_267618;
    *G<u16>(0xa7c + r4) = r0;
    r3 = 0xa7c;
    r2 = 1;
    r1 = 1;
L_267654:
    *G<u16>((r4 + (r2 << 2)) + 0xa7c) = r0;
    *G<u16>((r4 + ((r2 + 1) << 2)) + 0xa7c) = r0;
    cnd_267654 = (s32)(r1 + 2) < (s32)0x13;
    r3 = (r4 + (r2 << 2)) + 0xa00;
    r12 = r2 + 1;
    r1 = r1 + 2;
    r2 = r2 + 2;
    if (cnd_267654) goto L_267654;
    *G<u16>(0x494 + r4) = 1;
    *G<u32>(0x16ac + r4) = r0;
    *G<u32>(0x16a8 + r4) = r0;
    *G<u32>(0x16b0 + r4) = r0;
    *G<u32>(0x16a0 + r4) = r0;
    r1 = 0x16ac;
    r14 = 0x494;
    r12 = 1;
    r2 = 0x16a8;
    r3 = 0x16b0;
    r8 = 0x16a0;
    if (r7 != 0) {
        t92 = *G<u32>(r6);
        r1 = t92;
        if ((s32)t92 > (s32)8) {
            t93 = *G<u32>(r4 + 0x14);
            t94 = *G<u32>(r4 + 8);
            t95 = *G<u16>(r5 + 0xb8);
            *G<u32>(r4 + 0x14) = t93 + 1;
            *G<u8>(t94 + t93) = t95;
            t96 = *G<u16>(r5 + 0xb8);
            t97 = *G<u32>(r4 + 0x14);
            t98 = *G<u32>(r4 + 8);
            *G<u32>(r4 + 0x14) = t97 + 1;
            *G<u8>(t98 + t97) = t96 >> 8;
            r1 = t97;
            r3 = t96 >> 8;
            r2 = t98;
            r12 = t97 + 1;
        } else {
            if ((s32)r1 > (s32)0) {
                t99 = *G<u32>(r4 + 0x14);
                t100 = *G<u32>(r4 + 8);
                t101 = *G<u16>(r5 + 0xb8);
                *G<u32>(r4 + 0x14) = t99 + 1;
                *G<u8>(t100 + t99) = t101;
                r1 = t99;
                r3 = t100;
                r2 = t101;
                r12 = t99 + 1;
            }
        }
        *G<u16>(r5 + 0xb8) = r0;
        *G<u32>(r6) = r0;
    }
    return r0;
}

// 0x267740: machine-generated draft
// not decompiled yet: sub_266710, sub_266BE8, sub_3216CC
GFUNC(0x267740, u32, sub_267740, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t34{}, t35{}, t37{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t6{}, t7{}, t9{};
    bool cnd_2677c0{}, cnd_2677e0{}, cnd_267804{}, cnd_26780c{}, cnd_267850{}, cnd_267870{}, cnd_267894{}, cnd_26789c{};
    t1 = *G<u32>(r0 + 0x2c);
    r5 = r0;
    r4 = t1;
    r11 = 0x106;
    r9 = t1 - 0x106;
L_267754:
    t2 = *G<u32>(r5 + 0x3c);
    t3 = *G<u32>(r5 + 0x74);
    t4 = *G<u32>(r5 + 0x2c);
    t5 = *G<u32>(r5 + 0x6c);
    r0 = t2 - t3;
    r3 = t3;
    r1 = t4 + r9;
    r2 = t5;
    r8 = (t2 - t3) - t5;
    if ((t4 + r9) <= t5) {
        t6 = *G<u32>(r5 + 0x38);
        t7 = (u32)sub_3216CC(t6, t6 + r4, r4, r3);
        t9 = *G<u32>(r5 + 0x5c);
        t10 = *G<u32>(r5 + 0x4c);
        t11 = *G<u32>(r5 + 0x6c);
        t12 = *G<u32>(r5 + 0x70);
        t13 = *G<u32>(r5 + 0x44);
        *G<u32>(r5 + 0x5c) = t9 - r4;
        *G<u32>(r5 + 0x6c) = t11 - r4;
        *G<u32>(r5 + 0x70) = t12 - r4;
        r0 = t10;
        r2 = r5 + 0x6c;
        r1 = t13 + (t10 << 1);
        r3 = t11 - r4;
        r12 = t12 - r4;
        r14 = 0;
        if (!(((t10 + 0x80000001) >= t10) || ((t10 + 0x80000001) == 0))) {
        L_2677c0:
            t14 = *G<u16>(r1 - 2);
            *G<u16>(r1 - 2) = ((t14 < r4) ? 0 : ((t14 >= r4) ? (t14 - r4) : t14));
            cnd_2677c0 = r0 != 1;
            r2 = ((t14 < r4) ? 0 : ((t14 >= r4) ? (t14 - r4) : t14));
            r1 = r1 - 2;
            r0 = r0 - 1;
            if (cnd_2677c0) goto L_2677c0;
        } else {
            cnd_2677e0 = ((((s32)r0 <= (s32)1) ? 1 : r0) & 1) == 0;
            r0 = (((s32)r0 <= (s32)1) ? 1 : r0);
            if (!(cnd_2677e0)) {
                t15 = *G<u16>(r1 - 2);
                *G<u16>(r1 - 2) = ((t15 < r4) ? 0 : ((t15 >= r4) ? (t15 - r4) : t15));
                r2 = ((t15 < r4) ? 0 : ((t15 >= r4) ? (t15 - r4) : t15));
                r1 = r1 - 2;
            }
            cnd_267804 = (u32)((s32)r0 >> 1) == 0;
            r0 = (u32)((s32)r0 >> 1);
            if (!(cnd_267804)) {
            L_26780c:
                t16 = *G<u16>(r1 - 2);
                t17 = *G<u16>(r1 - 4);
                *G<u16>(r1 - 2) = ((t16 < r4) ? 0 : ((t16 >= r4) ? (t16 - r4) : t16));
                t18 = ((t17 >= r4) ? (t17 - r4) : ((t16 < r4) ? 0 : ((t16 >= r4) ? (t16 - r4) : t16)));
                *G<u16>(r1 - 4) = ((t17 < r4) ? 0 : t18);
                cnd_26780c = r0 != 1;
                r2 = ((t17 < r4) ? 0 : t18);
                r3 = t17;
                r0 = r0 - 1;
                r1 = r1 - 4;
                if (cnd_26780c) goto L_26780c;
            }
        }
        r0 = *G<u32>(r5 + 0x40) + (r4 << 1);
        r1 = r4;
        if (!(((r4 + 0x80000001) >= r4) || ((r4 + 0x80000001) == 0))) {
        L_267850:
            t20 = *G<u16>(r0 - 2);
            *G<u16>(r0 - 2) = ((t20 < r4) ? 0 : ((t20 >= r4) ? (t20 - r4) : t20));
            cnd_267850 = r1 != 1;
            r2 = ((t20 < r4) ? 0 : ((t20 >= r4) ? (t20 - r4) : t20));
            r0 = r0 - 2;
            r1 = r1 - 1;
            if (cnd_267850) goto L_267850;
        } else {
            cnd_267870 = ((((s32)r1 <= (s32)1) ? 1 : r1) & 1) == 0;
            r1 = (((s32)r1 <= (s32)1) ? 1 : r1);
            if (!(cnd_267870)) {
                t21 = *G<u16>(r0 - 2);
                *G<u16>(r0 - 2) = ((t21 < r4) ? 0 : ((t21 >= r4) ? (t21 - r4) : t21));
                r2 = ((t21 < r4) ? 0 : ((t21 >= r4) ? (t21 - r4) : t21));
                r0 = r0 - 2;
            }
            cnd_267894 = (u32)((s32)r1 >> 1) == 0;
            r1 = (u32)((s32)r1 >> 1);
            if (!(cnd_267894)) {
            L_26789c:
                t22 = *G<u16>(r0 - 2);
                t23 = *G<u16>(r0 - 4);
                *G<u16>(r0 - 2) = ((t22 < r4) ? 0 : ((t22 >= r4) ? (t22 - r4) : t22));
                t24 = ((t23 >= r4) ? (t23 - r4) : ((t22 < r4) ? 0 : ((t22 >= r4) ? (t22 - r4) : t22)));
                *G<u16>(r0 - 4) = ((t23 < r4) ? 0 : t24);
                cnd_26789c = r1 != 1;
                r2 = ((t23 < r4) ? 0 : t24);
                r3 = t23;
                r1 = r1 - 1;
                r0 = r0 - 4;
                if (cnd_26789c) goto L_26789c;
            }
        }
        r8 = r8 + r4;
    }
    t25 = *G<u32>(r5);
    t26 = *G<u32>(t25 + 4);
    r6 = t25;
    r7 = t26;
    if (t26 != 0) {
        t27 = *G<u32>(r5 + 0x38);
        t28 = *G<u32>(r5 + 0x6c);
        t29 = *G<u32>(r5 + 0x74);
        r1 = t27 + t28;
        r2 = t28;
        r0 = r7;
        r10 = (t27 + t28) + t29;
        if (r7 > r8) {
            r7 = r8;
            if (r8 == 0) goto L_267984;
        }
        *G<u32>(r6 + 4) = r0 - r7;
        t31 = *G<u32>(*G<u32>(r6 + 0x1c) + 0x18);
        r0 = t31;
        if (t31 != 1) {
            if (r0 == 2) goto L_267948;
            goto L_26795c;
        }
        t32 = *G<u32>(r6 + 0x30);
        t34 = (u32)sub_266BE8(t32, *G<u32>(r6), r7);
        r0 = t34;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_267958;
    L_267948:
        t35 = *G<u32>(r6 + 0x30);
        t37 = (u32)sub_266710(t35, *G<u32>(r6), r7);
        r0 = t37;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_267958:
        *G<u32>(r6 + 0x30) = r0;
    L_26795c:
        t39 = (u32)sub_3216CC(r10, *G<u32>(r6), r7, r3);
        t41 = *G<u32>(r6);
        t42 = *G<u32>(r6 + 8);
        *G<u32>(r6) = t41 + r7;
        *G<u32>(r6 + 8) = t42 + r7;
        r1 = t42 + r7;
        r2 = 0;
        r0 = t41 + r7;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 8;
    L_267984:
        t43 = *G<u32>(r5 + 0x74);
        *G<u32>(r5 + 0x74) = t43 + r7;
        r0 = t43;
        r1 = t43 + r7;
        if ((t43 + r7) >= 3) {
            t44 = *G<u32>(r5 + 0x38);
            t45 = *G<u32>(r5 + 0x6c);
            t46 = *G<u8>(t44 + t45);
            *G<u32>(r5 + 0x48) = t46;
            t47 = *G<u32>(r5 + 0x54);
            t48 = *G<u32>(r5 + 0x58);
            t49 = *G<u8>((t44 + t45) + 1);
            *G<u32>(r5 + 0x48) = (t49 ^ lslr(t46, t48)) & t47;
            r2 = t49;
            r3 = t47;
            r0 = (t49 ^ lslr(t46, t48)) & t47;
            r12 = t48;
        }
        if (r1 < r11) {
            t51 = *G<u32>(*G<u32>(r5) + 4);
            r0 = t51;
            if (t51 != 0) goto L_267754;
        }
    }
    return r0;
}

// 0x2679e4: machine-generated draft
// not decompiled yet: sub_3216CC
GFUNC(0x2679e4, u32, sub_2679E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    r3 = r1;
    if (r2 != 0) {
        return sub_3216CC(r3, r0, r2, r3);
    }
    return r0;
}

// 0x267a00: machine-generated draft
// not decompiled yet: sub_29DD7C
GFUNC(0x267a00, u32, sub_267A00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t6{};
    *G<u32>(r0) = 0x4ce258;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = r1;
    *G<u32>(r0 + 0x10) = r2;
    *G<u8>(r0 + 0x14) = 0;
    t1 = (u32)sub_29DD7C(0, r1, r2, 0);
    t3 = *G<u32>(t1 + 4);
    t4 = *G<u32>(t1 + 0xc);
    r4 = r0;
    r3 = 0;
    r1 = t3;
    r2 = t4;
    r14 = 0;
    r0 = t1;
    if (t3 != t4) {
        *G<u32>(*G<u32>(r0 + 8) + 4) = r4;
        t6 = *G<u32>(r0 + 8);
        *G<u32>(r4 + 8) = t6;
        *G<u32>(r0 + 8) = r4;
        r2 = t6;
    } else {
        *G<u32>(r0 + 4) = r4;
        *G<u32>(r0 + 8) = r4;
    }
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    return r4;
}

// 0x267a70: machine-generated draft
EXTRA_RESULTS(0x267a70, 2)
GFUNC(0x267a70, u32, sub_267A70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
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
    t4 = (((((r1 << 0x1a) & 0xfc000000) & 0xfc3fffff) | ((r2 << 0x16) & 0x3c00000)) & 0xffc1ffff) | ((r3 << 0x11) & 0x3e0000);
    t5 = ((t2 << 6) & 0xfc0) | ((((t1 << 0xc) & 0x1f000) | (t4 & 0xfffe0fff)) & 0xfffff03f);
    *G<u32>(r0 + 4) = (0 | (r1 >> 6)) & 0xff;
    *G<u32>(r0) = (t5 & 0xffffffc0) | (t3 & 0x3f);
    r12 = (t5 & 0xffffffc0) | (t3 & 0x3f);
    r7 = t4 & 0xfffe0fff;
    r4 = (0 | (r1 >> 6)) & 0xff;
    r5 = 0x76c;
    r6 = t3;
    r8 = r3 << 0x11;
    r9 = (r3 << 0x11) & 0x3e0000;
    if (r1 < 0x76c) {
        *G<u32>(r0 + 4) = (r4 & 0xfffffcff) | 0x100;
        r4 = (r4 & 0xfffffcff) | 0x100;
    }
    r12 = 0x270f;
    if (r1 <= 0x270f) {
        if (r2 != 0) {
            if (r2 <= 0xc) {
                if (r3 != 0) {
                    if (r3 <= 0x1f) goto L_267b4c;
                }
            }
        }
    }
    *G<u32>(r0 + 4) = (r4 & 0xfffffcff) | 0x100;
    t6 = *G<u32>(0x5410e8);
    t7 = *G<u32>(t6);
    t8 = *G<u32>(t6 + 4);
    *G<u32>(r0) = t7;
    *G<u32>(r0 + 4) = t8;
    r2 = t8;
    r1 = t7;
L_267b4c:
    return (xr.r1 = r1, r0);
}

// 0x267b60: machine-generated draft
// not decompiled yet: sub_48ECA8
EXTRA_RESULTS(0x267b60, 2)
GFUNC(0x267b60, u32, sub_267B60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = ((0x7ff & (r1 >> 0x14)) != 0) && ((0x7ff ^ (0x7ff & (r1 >> 0x14))) != 0);
    t2 = ((t1 != 0) ? ((s32)(((0x7ff & (r1 >> 0x14)) != 0) ? (0x7ff ^ (0x7ff & (r1 >> 0x14))) : 0x7ff) > (s32)r2) : (((0x7ff & (r1 >> 0x14)) != 0) ? ((s32)(0x7ff ^ (0x7ff & (r1 >> 0x14))) > (s32)0) : ((s32)(0x7ff & (r1 >> 0x14)) > (s32)0)));
    t3 = ((t2 != 0) ? ((s32)(r2 + (0x7ff & (r1 >> 0x14))) > (s32)0) : ((t1 != 0) ? ((s32)(((0x7ff & (r1 >> 0x14)) != 0) ? (0x7ff ^ (0x7ff & (r1 >> 0x14))) : 0x7ff) > (s32)r2) : (((0x7ff & (r1 >> 0x14)) != 0) ? ((s32)(0x7ff ^ (0x7ff & (r1 >> 0x14))) > (s32)0) : ((s32)(0x7ff & (r1 >> 0x14)) > (s32)0))));
    t4 = ((t2 != 0) ? ((s32)(r2 + (0x7ff & (r1 >> 0x14))) > (s32)0) : ((t1 != 0) ? ((s32)(((0x7ff & (r1 >> 0x14)) != 0) ? (0x7ff ^ (0x7ff & (r1 >> 0x14))) : 0x7ff) > (s32)r2) : (((0x7ff & (r1 >> 0x14)) != 0) ? ((s32)(0x7ff ^ (0x7ff & (r1 >> 0x14))) > (s32)0) : ((s32)(0x7ff & (r1 >> 0x14)) > (s32)0))));
    if (t4 != 0) return (xr.r1 = ((t3 != 0) ? (r1 + (r2 << 0x14)) : r1), r0);
    r12 = (((0x7ff & (r1 >> 0x14)) != 0) ? (0x7ff ^ (0x7ff & (r1 >> 0x14))) : 0x7ff);
    r3 = 0x7ff & (r1 >> 0x14);
    r1 = ((t3 != 0) ? (r1 + (r2 << 0x14)) : r1);
    if (r3 != 0) {
        if (r12 == 0) goto L_267bbc;
        t5 = (((s32)r2 >= (s32)0) ? ((((s32)r2 >= (s32)0) ? ((r1 & 0x80000000) | 0x70000000) : (r1 & 0x80000000)) | 0xff00000) : (((s32)r2 >= (s32)0) ? ((r1 & 0x80000000) | 0x70000000) : (r1 & 0x80000000)));
        return (xr.r1 = (((s32)r2 < (s32)0) ? 0 : t5), 0);
    }
    return (xr.r1 = (((r0 | (r1 << 1)) != 0) ? 0 : r1), 0);
L_267bbc:
    if ((r0 | (r1 << 0xc)) != 0) return sub_48ECA8();
    r3 = r0 | (r1 << 0xc);
    r12 = (((r0 | (r1 << 0xc)) != 0) ? 0x400009b : 0x9b);
    return (xr.r1 = r1, r0);
}

// 0x267bd0: machine-generated draft
EXTRA_RESULTS(0x267bd0, 8)
GFUNC(0x267bd0, float, sub_267BD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    double t1{};
    t1 = 1.2882297539194267e-231 * 1.2882297539194267e-231;
    return (xr.s1 = u2f(hi32(t1)), u2f(lo32(t1)));
}

// 0x267be8: machine-generated draft
// not decompiled yet: sub_26DDA8, sub_3FAF4C
GFUNC(0x267be8, u32, sub_267BE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    float t10{}, t11{}, t12{}, t13{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_3FAF4C(r0, r1, r2, r3);
    r5 = r0;
    r6 = r1;
    r7 = r2;
    r4 = r3;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 == 0) {
        t2 = (u32)sub_26DDA8(r5, r6, r7);
        r2 = r7;
        r1 = r6;
        r0 = t2;
        r3 = 0;
        r14 = 0;
        if (t2 == 0) {
            t3 = (u32)sub_26DDA8(r5, r6, r4);
            r2 = r4;
            r1 = r6;
            r0 = t3;
            r3 = 0;
            r14 = 0;
            if (t3 == 0) {
                t4 = (u32)sub_26DDA8(r7, r4, r5);
                r2 = r5;
                r1 = r4;
                r0 = t4;
                r3 = 0;
                r14 = 0;
                if (t4 == 0) {
                    t5 = (u32)sub_26DDA8(r7, r4, r6);
                    r2 = r6;
                    r1 = r4;
                    r0 = t5;
                    r3 = 0;
                    r14 = 0;
                    if (t5 == 0) goto L_267ce0;
                }
            }
        }
        t6 = *G<float>(r6);
        t7 = *G<float>(r5);
        f0 = fabsf((t6 - t7));
        f1 = t7;
        r0 = 0x3727c5ac;
        r1 = f2u(fabsf((t6 - t7)));
        if ((s32)f2u(fabsf((t6 - t7))) < (s32)0x3727c5ac) {
            t8 = *G<float>(r4);
            t9 = *G<float>(r7);
            f0 = fabsf((t8 - t9));
            f1 = t9;
            r1 = f2u(fabsf((t8 - t9)));
            if ((s32)f2u(fabsf((t8 - t9))) < (s32)r0) goto L_267cdc;
        }
        t10 = *G<float>(r6 + 4);
        t11 = *G<float>(r5 + 4);
        f0 = fabsf((t10 - t11));
        f1 = t11;
        r1 = f2u(fabsf((t10 - t11)));
        if ((s32)f2u(fabsf((t10 - t11))) >= (s32)r0) goto L_267ce4;
        t12 = *G<float>(r4 + 4);
        t13 = *G<float>(r7 + 4);
        f0 = fabsf((t12 - t13));
        f1 = t13;
        r1 = f2u(fabsf((t12 - t13)));
        if ((s32)f2u(fabsf((t12 - t13))) >= (s32)r0) goto L_267ce4;
    L_267cdc:
        r0 = 0;
    L_267ce0:
        return r0;
    }
L_267ce4:
    return 1;
}

// 0x267cf0: machine-generated draft
// not decompiled yet: sub_269000
GFUNC(0x267cf0, u32, sub_267CF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u8>(r0 + 4);
    r2 = r1;
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        t3 = *G<u8>(t2 + 0x44);
        r1 = t2;
        r0 = t3;
        if (t3 == 0) {
            t4 = (u32)sub_269000(fr + 0, r1, r2);
            if (t4 != 0) { t5 = *G<u32>(fr + 0); }
            r0 = ((t4 != 0) ? t5 : t4);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t4 != 0) goto L_267d30;
        }
    }
    r0 = 0;
L_267d30:
    return r0;
}

// 0x267d38: machine-generated draft
GFUNC(0x267d38, u32, sub_267D38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u32>(r0 + 4) & 0x1c) >> 2;
}

// 0x267d48: machine-generated draft
GFUNC(0x267d48, u32, sub_267D48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (u32)((s32)(*G<u32>(r0) << 0xe) >> 0xe);
}

// 0x267d58: machine-generated draft
GFUNC(0x267d58, u32, sub_267D58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u16>(r0 + 2);
    return ((t1 > 0x270e) ? 0 : ((t1 <= 0x270e) ? 1 : t1));
}

// 0x267d74: machine-generated draft
GFUNC(0x267d74, u32, sub_267D74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u16>(r0);
    return ((t1 >= 0x384) ? 0 : ((t1 < 0x384) ? 1 : t1));
}

// 0x267d88: machine-generated draft
// not decompiled yet: sub_267ED8, sub_27E470, sub_27F0C0
GFUNC(0x267d88, u32, sub_267D88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    t1 = *G<u32>(fr + 0x10);
    r4 = 0;
    r12 = t1;
    r0 = 0xffff;
    switch (t1) {
        case 0: goto L_267ecc;
        case 1: goto L_267dbc;
        case 2: goto L_267dd0;
        case 3: goto L_267df8;
        case 4: goto L_267e6c;
        case 5: goto L_267e20;
    }
    goto L_267ecc;
L_267dbc:
    t2 = *G<u32>(r1);
    *G<u32>(r1) = t2 + 1;
    t3 = *G<u8>(t2);
    r0 = t2;
    r2 = t2 + 1;
    r4 = t3;
    goto L_267ecc;
L_267dd0:
    t4 = *G<u32>(r1);
    *G<u32>(r1) = t4 + 1;
    t5 = *G<u8>(t4);
    *G<u32>(r1) = t4 + 2;
    t6 = *G<u8>(t4 + 1);
    r3 = t4 + 2;
    r2 = t4 + 1;
    r1 = t6;
    r4 = t6 | (r0 & (t5 << 8));
    r0 = r0 & (t5 << 8);
    goto L_267ecc;
L_267df8:
    r4 = 0;
L_267dfc:
    t7 = *G<u32>(r1);
    *G<u32>(r1) = t7 + 1;
    t8 = *G<u8>(t7);
    r0 = t8;
    r2 = t8 & 0x7f;
    r4 = (t8 & 0x7f) | (r4 << 7);
    if ((t8 & 0x80) != 0) goto L_267dfc;
    goto L_267ecc;
L_267e20:
    t9 = *G<u32>(r1);
    *G<u32>(r1) = t9 + 1;
    t10 = *G<u8>(t9);
    r0 = r2;
    r12 = t9 + 1;
    r1 = t10;
    if ((s32)t10 < (s32)0x20) {
        t11 = (u32)sub_267ED8(r0, r1);
        r0 = t11;
        r14 = 0;
    } else {
        if ((s32)r1 >= (s32)0x30) goto L_267ecc;
        t12 = (u32)sub_27E470(r3, r1 - 0x20);
        r1 = r1 - 0x20;
        r0 = t12;
        r14 = 0;
    }
    if (r0 != 0) { t13 = (u32)(s32)*G<s16>(r0); }
    r4 = ((r0 != 0) ? t13 : r4);
    goto L_267ecc;
L_267e6c:
    t14 = *G<u32>(r1);
    *G<u32>(r1) = t14 + 1;
    t15 = *G<u8>(t14);
    *G<u32>(r1) = t14 + 2;
    t16 = *G<u8>(t14 + 1);
    *G<u32>(r1) = t14 + 3;
    t17 = *G<u8>(t14 + 2);
    *G<u32>(r1) = t14 + 4;
    t18 = *G<u8>(t14 + 3);
    t19 = (u32)sub_27F0C0();
    t20 = (u32)(s32)(s16)((r0 & (t17 << 8)) | t18) - (u32)(s32)(s16)(t16 | (r0 & (t15 << 8)));
    r3 = 0;
    r2 = 0;
    r12 = r0 & (t15 << 8);
    r4 = (u32)(s32)(s16)(t16 | (r0 & (t15 << 8))) + (u32)((s32)((t20 + 1) * t19) >> 0x10);
    r1 = t20 + 1;
    r5 = (u32)(s32)(s16)((r0 & (t17 << 8)) | t18);
    r14 = 0;
    r0 = (t20 + 1) * t19;
L_267ecc:
    return r4;
}

// 0x267ed8: machine-generated draft
GFUNC(0x267ed8, u32, sub_267ED8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (((s32)r1 < (s32)0x10) ? ((((s32)r1 < (s32)0x10) ? (r0 + (r1 << 1)) : r0) + 0xcc) : (((s32)r1 < (s32)0x10) ? (r0 + (r1 << 1)) : r0));
    r0 = t1;
    if ((s32)r1 >= (s32)0x10) {
        t2 = (((s32)r1 < (s32)0x20) ? ((((s32)r1 < (s32)0x20) ? 0x5ff050 : r0) + (r1 << 1)) : (((s32)r1 < (s32)0x20) ? 0x5ff050 : r0));
        r0 = (((s32)r1 >= (s32)0x20) ? 0 : (((s32)r1 < (s32)0x20) ? (t2 - 0x20) : t2));
    }
    return r0;
}

// 0x267f04: machine-generated draft
GFUNC(0x267f04, u32, sub_267F04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_267f10{};
    r2 = 2;
    if (2 == (r1 >> 0x18)) {
        t1 = *G<u32>(r0 + 0xc);
        t2 = *G<u32>(r0 + t1);
        cnd_267f10 = t2 > (r1 & 0xffffff);
        r2 = t2;
        r1 = r1 & 0xffffff;
        r0 = r0 + t1;
        if (cnd_267f10) goto L_267f30;
    }
    return 0;
L_267f30:
    return r0 + *G<u32>((r0 + (r1 << 3)) + 8);
}

// 0x267f40: machine-generated draft
GFUNC(0x267f40, u32, sub_267F40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    bool cnd_267f54{};
    t1 = *G<u16>(r0 + 0xc);
    r0 = (((t1 - 0x2200) == 1) ? 2 : (t1 - 0x2201));
    if ((t1 - 0x2200) != 1) {
        cnd_267f54 = r0 == 1;
        r0 = ((r0 == 1) ? 3 : r0);
        if (!(cnd_267f54)) {
            r0 = ((r0 == 2) ? 1 : ((r0 != 2) ? 0 : r0));
        }
    }
    return r0;
}

// 0x267f70: machine-generated draft
GFUNC(0x267f70, u32, sub_267F70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_267f7c{};
    r2 = 1;
    if (1 == (r1 >> 0x18)) {
        t1 = *G<u32>(r0 + 4);
        t2 = *G<u32>(r0 + t1);
        cnd_267f7c = t2 > (r1 & 0xffffff);
        r2 = t2;
        r1 = r1 & 0xffffff;
        r0 = r0 + t1;
        if (cnd_267f7c) goto L_267f9c;
    }
    return 0;
L_267f9c:
    return r0 + *G<u32>((r0 + (r1 << 3)) + 8);
}

// 0x267fac: machine-generated draft
// not decompiled yet: sub_31FFF4, sub_3301E8
GFUNC(0x267fac, u32, sub_267FAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x34);
    t2 = *G<u32>(r0 + 0x34);
    t3 = *G<u32>(t1 + 4);
    t4 = *G<u8>(t2 + 0x1c);
    r4 = r0;
    r5 = t2;
    r2 = t4;
    r0 = t3 & 0xfffffffe;
    if (t4 != 0) {
        t5 = (u32)sub_3301E8(r0, r1, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r5 + 0x18) = t5;
        r0 = (u32)((s32)t5 >> 0x1f);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (u32)((s32)t5 >> 0x1f) + 1;
        if (((u32)((s32)t5 >> 0x1f) + 1) != 0) goto L_268024;
    } else {
        t6 = (u32)sub_3301E8(r0, r1, 0, r3, f0, f1, 0, 0, f2, f3);
        if ((t6 >> 0x1f) != 0) { t7 = (u32)sub_31FFF4(t6, 0x267ff8); }
        r0 = (((t6 >> 0x1f) != 0) ? t7 : t6);
        r1 = 0x267ff8;
        r2 = t6 >> 0x1f;
        r3 = 0;
        r14 = 0;
        r5 = 1;
        goto L_268024;
    }
    t8 = *G<u32>(r4 + 0x48);
    t9 = *G<u32>(r4 + 0x34);
    if (t8 != 0) { t10 = *G<u32>(r4 + 0x4c); }
    t11 = *G<u32>(t9 + 0x18);
    if (t8 != 0) { t12 = fcall(t8, t11, ((t8 != 0) ? t10 : r1), t8, r3); }
    r2 = t8;
    r0 = ((t8 != 0) ? t12 : t11);
    r1 = ((t8 != 0) ? t10 : r1);
L_268024:
    return r5;
}

// 0x26802c: machine-generated draft
GFUNC(0x26802c, u32, sub_26802C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    bool cnd_26806c{};
    r5 = 0;
    r3 = 0;
    r12 = 0;
    if ((r2 + 1) != 0) {
        r6 = *G<u32>(r0);
        r12 = 0;
        r4 = r2 + 1;
        r7 = 1;
    L_268058:
        if ((r6 & lslr(r7, r12)) != 0) {
            r3 = r3 + 1;
            r5 = ((r12 == r2) ? 1 : r5);
        }
        cnd_26806c = r4 != 1;
        r4 = r4 - 1;
        r12 = r12 + 1;
        if (cnd_26806c) goto L_268058;
        if (r5 == 0) goto L_26809c;
    }
    if (r3 != 0) {
        *G<u32>(r1) = *G<u32>(r0 + (r3 << 2));
        return 1;
    }
L_26809c:
    return 0;
}

// 0x2680a8: machine-generated draft
GFUNC(0x2680a8, u32, sub_2680A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t10{}, t13{}, t14{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u16>(r2);
    t2 = *G<u16>(r2 + 2);
    t3 = *G<u8>((0x54dc18 + ((r3 + (r3 << 2)) << 1)) + 8);
    t4 = *G<u8>((0x54dc18 + ((r3 + (r3 << 2)) << 1)) + 9);
    *G<float>(fr + 0) = (float)t1;
    *G<float>(fr + 4) = (float)t2;
    t5 = *G<u8>(((0x54dc18 + ((r3 + (r3 << 2)) << 1)) + t3) + 4);
    *G<float>(r0 + (t3 << 2)) = (float)t5;
    *G<float>((r0 + (t3 << 2)) + 0x10) = (float)t5;
    t6 = *G<u8>(((0x54dc18 + ((r3 + (r3 << 2)) << 1)) + t4) + 4);
    *G<float>((r0 + (t4 << 2)) + 0x18) = (float)t6;
    *G<float>((r0 + (t4 << 2)) + 0x10) = (float)t6;
    t7 = *G<u8>(((0x54dc18 + ((r3 + (r3 << 2)) << 1)) + t3) + 6);
    t8 = *G<u8>(((0x54dc18 + ((r3 + (r3 << 2)) << 1)) + t3) + 4);
    t9 = *G<float>((fr + 0) + (t3 << 2));
    t10 = *G<float>(r1);
    *G<float>((r0 + (t3 << 2)) + 0x18) = (t10 / ((float)(s32)(t7 - t8) * t9)) + (float)t8;
    *G<float>((r0 + (t3 << 2)) + 8) = (t10 / ((float)(s32)(t7 - t8) * t9)) + (float)t8;
    t11 = *G<u8>((0x54dc18 + ((r3 + (r3 << 2)) << 1)) + t4);
    t12 = *G<u8>(((0x54dc18 + ((r3 + (r3 << 2)) << 1)) + t4) + 4);
    t13 = *G<float>(r1 + 4);
    t14 = *G<float>((fr + 0) + (t4 << 2));
    *G<float>(r0 + (t4 << 2)) = (t13 / ((float)(s32)(t11 - t12) * t14)) + (float)t12;
    *G<float>((r0 + (t4 << 2)) + 8) = (t13 / ((float)(s32)(t11 - t12) * t14)) + (float)t12;
    return r0 + (t4 << 2);
}

// 0x2681a8: machine-generated draft
GFUNC(0x2681a8, u32, sub_2681A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t10{}, t13{}, t14{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u16>(r2);
    t2 = *G<u16>(r2 + 2);
    t3 = *G<u8>((0x54dc18 + ((r3 + (r3 << 2)) << 1)) + 8);
    t4 = *G<u8>((0x54dc18 + ((r3 + (r3 << 2)) << 1)) + 9);
    *G<float>(fr + 0) = (float)t1;
    *G<float>(fr + 4) = (float)t2;
    t5 = *G<u8>(((0x54dc18 + ((r3 + (r3 << 2)) << 1)) + t3) + 6);
    *G<float>((r0 + (t3 << 2)) + 8) = (float)t5;
    *G<float>((r0 + (t3 << 2)) + 0x18) = (float)t5;
    t6 = *G<u8>(((0x54dc18 + ((r3 + (r3 << 2)) << 1)) + t4) + 6);
    *G<float>((r0 + (t4 << 2)) + 0x10) = (float)t6;
    *G<float>((r0 + (t4 << 2)) + 0x18) = (float)t6;
    t7 = *G<u8>(((0x54dc18 + ((r3 + (r3 << 2)) << 1)) + t3) + 4);
    t8 = *G<u8>(((0x54dc18 + ((r3 + (r3 << 2)) << 1)) + t3) + 6);
    t9 = *G<float>((fr + 0) + (t3 << 2));
    t10 = *G<float>(r1);
    *G<float>((r0 + (t3 << 2)) + 0x10) = (t10 / ((float)(s32)(t7 - t8) * t9)) + (float)t8;
    *G<float>(r0 + (t3 << 2)) = (t10 / ((float)(s32)(t7 - t8) * t9)) + (float)t8;
    t11 = *G<u8>(((0x54dc18 + ((r3 + (r3 << 2)) << 1)) + t4) + 2);
    t12 = *G<u8>(((0x54dc18 + ((r3 + (r3 << 2)) << 1)) + t4) + 6);
    t13 = *G<float>(r1 + 4);
    t14 = *G<float>((fr + 0) + (t4 << 2));
    *G<float>((r0 + (t4 << 2)) + 8) = (t13 / ((float)(s32)(t11 - t12) * t14)) + (float)t12;
    *G<float>(r0 + (t4 << 2)) = (t13 / ((float)(s32)(t11 - t12) * t14)) + (float)t12;
    return r0 + (t4 << 2);
}

// 0x2682a8: machine-generated draft
GFUNC(0x2682a8, u32, sub_2682A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t10{}, t13{}, t14{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u16>(r2);
    t2 = *G<u16>(r2 + 2);
    t3 = *G<u8>((0x54dc18 + ((r3 + (r3 << 2)) << 1)) + 8);
    t4 = *G<u8>((0x54dc18 + ((r3 + (r3 << 2)) << 1)) + 9);
    *G<float>(fr + 0) = (float)t1;
    *G<float>(fr + 4) = (float)t2;
    t5 = *G<u8>(((0x54dc18 + ((r3 + (r3 << 2)) << 1)) + t3) + 2);
    *G<float>((r0 + (t3 << 2)) + 0x18) = (float)t5;
    *G<float>((r0 + (t3 << 2)) + 8) = (float)t5;
    t6 = *G<u8>(((0x54dc18 + ((r3 + (r3 << 2)) << 1)) + t4) + 2);
    *G<float>(r0 + (t4 << 2)) = (float)t6;
    *G<float>((r0 + (t4 << 2)) + 8) = (float)t6;
    t7 = *G<u8>((0x54dc18 + ((r3 + (r3 << 2)) << 1)) + t3);
    t8 = *G<u8>(((0x54dc18 + ((r3 + (r3 << 2)) << 1)) + t3) + 2);
    t9 = *G<float>((fr + 0) + (t3 << 2));
    t10 = *G<float>(r1);
    *G<float>(r0 + (t3 << 2)) = (t10 / ((float)(s32)(t7 - t8) * t9)) + (float)t8;
    *G<float>((r0 + (t3 << 2)) + 0x10) = (t10 / ((float)(s32)(t7 - t8) * t9)) + (float)t8;
    t11 = *G<u8>(((0x54dc18 + ((r3 + (r3 << 2)) << 1)) + t4) + 6);
    t12 = *G<u8>(((0x54dc18 + ((r3 + (r3 << 2)) << 1)) + t4) + 2);
    t13 = *G<float>(r1 + 4);
    t14 = *G<float>((fr + 0) + (t4 << 2));
    *G<float>((r0 + (t4 << 2)) + 0x18) = (t13 / ((float)(s32)(t11 - t12) * t14)) + (float)t12;
    *G<float>((r0 + (t4 << 2)) + 0x10) = (t13 / ((float)(s32)(t11 - t12) * t14)) + (float)t12;
    return r0 + (t4 << 2);
}

// 0x2683a8: machine-generated draft
GFUNC(0x2683a8, u32, sub_2683A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t10{}, t13{}, t14{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u16>(r2);
    t2 = *G<u16>(r2 + 2);
    t3 = *G<u8>((0x54dc18 + ((r3 + (r3 << 2)) << 1)) + 8);
    t4 = *G<u8>((0x54dc18 + ((r3 + (r3 << 2)) << 1)) + 9);
    *G<float>(fr + 0) = (float)t1;
    *G<float>(fr + 4) = (float)t2;
    t5 = *G<u8>((0x54dc18 + ((r3 + (r3 << 2)) << 1)) + t3);
    *G<float>((r0 + (t3 << 2)) + 0x10) = (float)t5;
    *G<float>(r0 + (t3 << 2)) = (float)t5;
    t6 = *G<u8>((0x54dc18 + ((r3 + (r3 << 2)) << 1)) + t4);
    *G<float>((r0 + (t4 << 2)) + 8) = (float)t6;
    *G<float>(r0 + (t4 << 2)) = (float)t6;
    t7 = *G<u8>(((0x54dc18 + ((r3 + (r3 << 2)) << 1)) + t3) + 2);
    t8 = *G<u8>((0x54dc18 + ((r3 + (r3 << 2)) << 1)) + t3);
    t9 = *G<float>((fr + 0) + (t3 << 2));
    t10 = *G<float>(r1);
    *G<float>((r0 + (t3 << 2)) + 8) = (t10 / ((float)(s32)(t7 - t8) * t9)) + (float)t8;
    *G<float>((r0 + (t3 << 2)) + 0x18) = (t10 / ((float)(s32)(t7 - t8) * t9)) + (float)t8;
    t11 = *G<u8>(((0x54dc18 + ((r3 + (r3 << 2)) << 1)) + t4) + 4);
    t12 = *G<u8>((0x54dc18 + ((r3 + (r3 << 2)) << 1)) + t4);
    t13 = *G<float>(r1 + 4);
    t14 = *G<float>((fr + 0) + (t4 << 2));
    *G<float>((r0 + (t4 << 2)) + 0x10) = (t13 / ((float)(s32)(t11 - t12) * t14)) + (float)t12;
    *G<float>((r0 + (t4 << 2)) + 0x18) = (t13 / ((float)(s32)(t11 - t12) * t14)) + (float)t12;
    return r0 + (t4 << 2);
}

// 0x2684a4: machine-generated draft
// not decompiled yet: sub_30ECD0
GFUNC(0x2684a4, float, sub_2684A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{}, f16{};
    u32 t1{}, t2{}, t3{};
    float t4{}, t5{}, t6{}, t8{}, t9{};
    r0 = f2u(f0);
    r3 = 0;
    r1 = f2u(f0) - 0x800000;
    if ((f2u(f0) - 0x800000) >= 0x7f000000) {
        if (0xff000000 < (r0 << 1)) return ((0xff000000 < (r0 << 1)) ? (f0 + f0) : f0);
        r1 = 0xff000000;
        f0 = ((0xff000000 < (r0 << 1)) ? (f0 + f0) : f0);
        if ((r0 - 0x40000000) == 0x3f800000) return f0;
        r1 = r0 - 0x7f800000;
        f16 = 0.0f;
        if (0.0f > f0) {
            t1 = (u32)sub_30ECD0(1, r1, r2, r3);
            return f16 / f16;
        }
        if (f0 == f16) {
            t2 = (u32)sub_30ECD0(2, r1, r2, r3);
            return -1.0f / f16;
        }
        f1 = 8388608.0f;
        r3 = 0xffffffe9;
        r0 = f2u((f0 * 8388608.0f));
        f0 = f0 * 8388608.0f;
    }
    t3 = (r3 + (0xffffff81 + (u32)((s32)(r0 + 0x80000) >> 0x17))) | (((r0 << 9) + 0x10000000) >> 0x1d);
    r2 = ((r0 << 9) + 0x10000000) >> 0x1d;
    r1 = r3 + (0xffffff81 + (u32)((s32)(r0 + 0x80000) >> 0x17));
    r12 = 0xffffff81 + (u32)((s32)(r0 + 0x80000) >> 0x17);
    f0 = u2f((r0 - ((0xffffff81 + (u32)((s32)(r0 + 0x80000) >> 0x17)) << 0x17)));
    f1 = u2f((0x3f800000 + ((((r0 << 9) + 0x10000000) >> 0x1d) << 0x14)));
    r0 = t3;
    if (t3 != 0) {
        t4 = ((f0 - f1) / (f0 + f1)) * (((f0 - f1) / (f0 + f1)) * ((f0 - f1) / (f0 + f1)));
        t5 = 0.6666666269302368f + (((f0 - f1) / (f0 + f1)) * ((f0 - f1) / (f0 + f1))) * 0.4002792239189148f;
        t6 = *G<float>(0x4c6f90 + (r2 << 2));
        t8 = ((*G<float>(0x4c6fb0 + (r2 << 2)) + (float)(s32)r1 * 3.194618329871446e-05f) + (t4 * t5)) + ((f0 - f1) / (f0 + f1)) * 2.0f;
        return (t6 + (float)(s32)r1 * 0.693115234375f) + t8;
    }
    t9 = -0.4999999701976776f + (f0 - 1.0f) * (0.3333416283130646f + (f0 - 1.0f) * (-0.2501299977302551f + (f0 - 1.0f) * 0.19035769999027252f));
    return (f0 - 1.0f) + (((f0 - 1.0f) * (f0 - 1.0f)) * t9);
}

// 0x268664: machine-generated draft
EXTRA_RESULTS(0x268664, 2)
GFUNC(0x268664, u32, sub_268664, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{};
    u32 t1{}, t20{};
    float t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x3c);
    r2 = t1;
    r1 = 0x10 & ~t1;
    if ((0x10 & ~t1) != 0) {
        t2 = *G<float>(r0 + 4);
        t3 = *G<float>(r0 + 0x18);
        t4 = *G<float>(r0 + 8);
        t5 = *G<float>(r0);
        t6 = *G<float>(r0 + 0x10);
        t7 = *G<float>(r0 + 0x14);
        *G<float>(r0 + 0x20) = (t2 * t3) - t4 * t7;
        *G<float>(r0 + 0x24) = (t4 * t6) - t5 * t3;
        *G<float>(r0 + 0x28) = (t5 * t7) - t2 * t6;
        t8 = *G<float>(r0);
        t9 = *G<float>(r0 + 4);
        t10 = *G<float>(r0 + 8);
        t11 = (((t2 * t3) - t4 * t7) * ((t2 * t3) - t4 * t7)) + ((t4 * t6) - t5 * t3) * ((t4 * t6) - t5 * t3);
        t12 = *G<float>(0x4a67dc);
        r2 = r0 + 0x10;
        f2 = ((t8 * t8) + t9 * t9) + t10 * t10;
        f4 = t8;
        f8 = t4;
        f7 = t5;
        f0 = t11 + ((t5 * t7) - t2 * t6) * ((t5 * t7) - t2 * t6);
        f5 = t10;
        f6 = t9;
        r1 = r0 + 0x20;
        r3 = 0x4a67dc;
        f3 = (t4 * t6) - t5 * t3;
        f1 = t12;
        if (!(t12 > (((t8 * t8) + t9 * t9) + t10 * t10))) {
            if (!(f0 < f1)) goto L_268700;
        }
        return (xr.r1 = r1, 0);
    L_268700:
        *G<float>(r0) = f4 * (1.0f / sqrtf(f2));
        *G<float>(r0 + 4) = f6 * (1.0f / sqrtf(f2));
        *G<float>(r0 + 8) = *G<float>(r0 + 8) * (1.0f / sqrtf(f2));
        t14 = *G<float>(r1);
        *G<float>(r1) = t14 * (1.0f / sqrtf(f0));
        t15 = *G<float>(r1 + 4);
        *G<float>(r1 + 4) = t15 * (1.0f / sqrtf(f0));
        t16 = *G<float>(r1 + 8);
        *G<float>(r1 + 8) = t16 * (1.0f / sqrtf(f0));
        t17 = *G<float>(r0 + 4);
        t18 = *G<float>(r0 + 8);
        t19 = *G<float>(r0);
        *G<float>(r2) = ((t15 * (1.0f / sqrtf(f0))) * t18) - (t16 * (1.0f / sqrtf(f0))) * t17;
        *G<float>(r2 + 4) = ((t16 * (1.0f / sqrtf(f0))) * t19) - (t14 * (1.0f / sqrtf(f0))) * t18;
        *G<float>(r2 + 8) = ((t14 * (1.0f / sqrtf(f0))) * t17) - (t15 * (1.0f / sqrtf(f0))) * t19;
        t20 = *G<u32>(r0 + 0x3c);
        *G<u32>(r0 + 0x3c) = t20 | 0x800;
        f5 = ((t14 * (1.0f / sqrtf(f0))) * t17) - (t15 * (1.0f / sqrtf(f0))) * t19;
        f3 = ((t15 * (1.0f / sqrtf(f0))) * t18) - (t16 * (1.0f / sqrtf(f0))) * t17;
        r3 = r0;
        f1 = t14 * (1.0f / sqrtf(f0));
        f2 = t15 * (1.0f / sqrtf(f0));
        f8 = t17;
        f7 = t18;
        f6 = t19;
        f4 = ((t16 * (1.0f / sqrtf(f0))) * t19) - (t14 * (1.0f / sqrtf(f0))) * t18;
        r1 = t20 | 0x800;
        f0 = t16 * (1.0f / sqrtf(f0));
    }
    return (xr.r1 = r1, 1);
}

// 0x26879c: machine-generated draft
GFUNC(0x26879c, u32, sub_26879C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{};
    u32 t4{};
    float sv_2687c8_f2{}, t1{}, t2{}, t3{}, t5{}, t6{}, t7{};
    r0 = f2u(f0);
    r3 = f2u(f0) + 0x40800000;
    if (((f2u(f0) + 0x40000000) + 0x800000) == 0) goto L_268800;
    t1 = *G<float>(r2 + 0xc);
    t2 = *G<float>(r2 + 0x1c);
    t3 = *G<float>(r2 + 0x2c);
    t4 = *G<u32>(r1 + 0x3c);
    f1 = t1;
    f2 = t2;
    f3 = t3;
    r2 = t4;
    r0 = 4 & ~t4;
    if ((4 & ~t4) == 0) goto L_268804;
    t5 = *G<float>(r1 + 0xc);
    t6 = *G<float>(r1 + 0x1c);
    t7 = *G<float>(r1 + 0x2c);
    *G<float>(r1 + 0xc) = t5 + (f1 * f0);
    *G<float>(r1 + 0x1c) = t6 + (f2 * f0);
    *G<float>(r1 + 0x2c) = t7 + (f3 * f0);
    f1 = t5 + (f1 * f0);
    f5 = t5;
    f4 = t6;
    f6 = t7;
    r0 = r2 | 0x800;
    sv_2687c8_f2 = t7 + (f3 * f0);
    f3 = f3 * f0;
    f0 = t6 + (f2 * f0);
    f2 = sv_2687c8_f2;
L_2687fc:
    *G<u32>(r1 + 0x3c) = r0;
L_268800:
    return r0;
L_268804:
    *G<float>(r1 + 0xc) = f1 * f0;
    *G<float>(r1 + 0x1c) = f2 * f0;
    *G<float>(r1 + 0x2c) = f3 * f0;
    f4 = f1 * f0;
    r0 = (r2 & 0xfffffffb) | 0x800;
    f1 = f2 * f0;
    f0 = f3 * f0;
    goto L_2687fc;
}

// 0x268828: machine-generated draft
GFUNC(0x268828, u32, sub_268828, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    u32 t1{};
    float t10{}, t12{}, t13{}, t19{}, t2{}, t4{}, t6{}, t8{};
    r0 = f2u(f0);
    r3 = f2u(f0) + 0x40800000;
    if (((f2u(f0) + 0x40000000) + 0x800000) == 0) goto L_2688b4;
    t1 = *G<u32>(r1 + 0x3c);
    r3 = t1;
    r0 = 0x10 & ~t1;
    if ((0x10 & ~t1) == 0) goto L_2688b8;
    t2 = *G<float>(r1);
    *G<float>(r1) = t2 + *G<float>(r2) * f0;
    t4 = *G<float>(r1 + 4);
    *G<float>(r1 + 4) = t4 + *G<float>(r2 + 4) * f0;
    t6 = *G<float>(r1 + 8);
    *G<float>(r1 + 8) = t6 + *G<float>(r2 + 8) * f0;
    t8 = *G<float>(r1 + 0x10);
    *G<float>(r1 + 0x10) = t8 + *G<float>(r2 + 0x10) * f0;
    t10 = *G<float>(r1 + 0x14);
    *G<float>(r1 + 0x14) = t10 + *G<float>(r2 + 0x14) * f0;
    t12 = *G<float>(r2 + 0x18);
    t13 = *G<float>(r1 + 0x18);
    *G<float>(r1 + 0x18) = t13 + t12 * f0;
    f1 = t13 + t12 * f0;
    f2 = t12;
L_2688a8:
    *G<u32>(r1 + 0x3c) = (r3 & 0xffffffef) | 0x800;
    r0 = (r3 & 0xffffffef) | 0x800;
L_2688b4:
    return r0;
L_2688b8:
    *G<float>(r1) = *G<float>(r2) * f0;
    *G<float>(r1 + 4) = *G<float>(r2 + 4) * f0;
    *G<float>(r1 + 8) = *G<float>(r2 + 8) * f0;
    *G<float>(r1 + 0x10) = *G<float>(r2 + 0x10) * f0;
    *G<float>(r1 + 0x14) = *G<float>(r2 + 0x14) * f0;
    t19 = *G<float>(r2 + 0x18);
    *G<float>(r1 + 0x18) = t19 * f0;
    f1 = t19;
    f0 = t19 * f0;
    goto L_2688a8;
}

// 0x268904: machine-generated draft
GFUNC(0x268904, u32, sub_268904, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t8{};
    float t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    r0 = f2u(f0);
    r3 = f2u(f0) + 0x40800000;
    if (((f2u(f0) + 0x40000000) + 0x800000) == 0) goto L_268974;
    t1 = *G<u32>(r1 + 0x3c);
    r12 = t1;
    r3 = 8 & ~t1;
    r0 = r1 + 0x30;
    if ((8 & ~t1) == 0) goto L_268978;
    t2 = *G<float>(r2 + 0x30);
    t3 = *G<float>(r2 + 0x34);
    t4 = *G<float>(r2 + 0x38);
    t5 = *G<float>(r0);
    *G<float>(r0) = t5 + (t2 * f0);
    t6 = *G<float>(r0 + 4);
    *G<float>(r0 + 4) = t6 + (t3 * f0);
    t7 = *G<float>(r0 + 8);
    f2 = t6;
    f1 = t7;
    f3 = t5;
    f0 = t7 + (t4 * f0);
L_268960:
    *G<float>(r0 + 8) = f0;
    t8 = *G<u32>(r1 + 0x3c);
    *G<u32>(r1 + 0x3c) = (t8 & 0xfffffff7) | 0x800;
    r0 = (t8 & 0xfffffff7) | 0x800;
L_268974:
    return r0;
L_268978:
    *G<float>(r0) = *G<float>(r2 + 0x30) * f0;
    *G<float>(r0 + 4) = *G<float>(r2 + 0x34) * f0;
    t11 = *G<float>(r2 + 0x38);
    f1 = t11;
    f0 = t11 * f0;
    goto L_268960;
}

// 0x26899c: machine-generated draft
// not decompiled yet: sub_30BEF8
GFUNC(0x26899c, u32, sub_26899C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_268a94{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(fr + 0x30);
    r7 = r1;
    r10 = (u32)(u16)r2;
    r9 = r3;
    r5 = t1;
    r6 = 0;
    r11 = 1;
L_2689bc:
    *G<u32>(fr + 0) = *G<u32>(r9 + (r6 << 2));
    t3 = 0 | (((((r5 <= 0x100) ? r5 : ((r5 > 0x100) ? 0x100 : r4)) - 1) & 0xff) << 0x14);
    *G<u32>(fr + 4) = (t3 | r10) | 0xf0000;
    t4 = *G<u32>(r7 + 4);
    t5 = *G<u32>(r7 + 8);
    if ((t4 + 8) > t5) { *G<u8>(r7 + 0xc) = r11; }
    r0 = t4;
    r4 = ((r5 <= 0x100) ? r5 : ((r5 > 0x100) ? 0x100 : r4));
    r1 = fr + 0;
    r3 = t5;
    r2 = 8;
    r12 = t4 + 8;
    if ((t4 + 8) <= t5) {
        t6 = (u32)sub_30BEF8(r0, r1, r2, r3);
        t7 = *G<u32>(r7 + 4);
        *G<u32>(r7 + 4) = t7 + 8;
        r0 = t6;
        r1 = t7 + 8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r1 = (r9 + (r6 << 2)) + 4;
    r8 = (r4 << 2) - 4;
    r0 = r9 + (r6 << 2);
    if ((s32)((r4 << 2) - 4) > (s32)0) {
        t8 = *G<u32>(r7 + 4);
        t9 = *G<u32>(r7 + 8);
        if ((t8 + r8) > t9) { *G<u8>(r7 + 0xc) = r11; }
        r0 = t8;
        r2 = t9;
        r3 = t8 + r8;
        if ((t8 + r8) <= t9) {
            t10 = (u32)sub_30BEF8(r0, r1, r8, r3);
            t11 = *G<u32>(r7 + 4);
            *G<u32>(r7 + 4) = t11 + r8;
            r2 = 0;
            r0 = t10;
            r1 = t11 + r8;
            r3 = 0;
            r14 = 0;
        }
    }
    if ((r4 & 1) == 0) {
        t12 = *G<u32>(r7 + 4);
        t13 = *G<u32>(r7 + 8);
        if ((t12 + 4) > t13) { *G<u8>(r7 + 0xc) = r11; }
        r1 = t12;
        r0 = 0;
        r3 = t13;
        r2 = t12 + 4;
        if ((t12 + 4) <= t13) {
            *G<u32>(r1) = r0;
            t14 = *G<u32>(r7 + 4);
            *G<u32>(r7 + 4) = t14 + 4;
            r0 = t14 + 4;
        }
    }
    cnd_268a94 = r5 != r4;
    r5 = r5 - r4;
    r6 = r6 + r4;
    if (cnd_268a94) goto L_2689bc;
    return r0;
}

// 0x268aa8: machine-generated draft
// not decompiled yet: sub_30BEF8
GFUNC(0x268aa8, u32, sub_268AA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{};
    r4 = r2;
    r5 = r0;
    if ((s32)r2 > (s32)0) {
        t1 = *G<u32>(r5 + 4);
        t2 = *G<u32>(r5 + 8);
        if ((t1 + r4) > t2) { *G<u8>(r5 + 0xc) = (((t1 + r4) > t2) ? 1 : t1); }
        r0 = (((t1 + r4) > t2) ? 1 : t1);
        r2 = t2;
        r3 = t1 + r4;
        if ((t1 + r4) <= t2) {
            t3 = (u32)sub_30BEF8(r0, r1, r4, r3);
            *G<u32>(r5 + 4) = *G<u32>(r5 + 4) + r4;
            return r4;
        }
    }
    return 0xffffffff;
}

// 0x268af8: machine-generated draft
// not decompiled yet: sub_268D10, sub_268D44
GFUNC(0x268af8, u32, sub_268AF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f4{}, f16{}, f17{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t26{}, t27{}, t28{}, t29{}, t32{}, t35{}, t38{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t1{}, t2{}, t3{};
    const Frame fr(96);   // 96 bytes of locals
    *G<u32>(fr + 60) = r0;
    *G<u32>(fr + 64) = r1;
    *G<u32>(fr + 68) = r2;
    *G<u32>(fr + 72) = r3;
    *G<float>(fr + 44) = f0;
    *G<float>(fr + 48) = f1;
    *G<float>(fr + 52) = f2;
    *G<float>(fr + 56) = f3;
    t1 = *G<float>(fr + 0x2c);
    t2 = *G<float>(fr + 0x30);
    t3 = *G<float>(fr + 0x34);
    *G<float>(fr + 0x2c) = t1 * (1.0f / sqrtf((((t1 * t1) + t2 * t2) + t3 * t3)));
    *G<float>(fr + 0x30) = t2 * (1.0f / sqrtf((((t1 * t1) + t2 * t2) + t3 * t3)));
    *G<float>(fr + 0x34) = t3 * (1.0f / sqrtf((((t1 * t1) + t2 * t2) + t3 * t3)));
    t4 = *G<u32>(r2 + 0x3c);
    r0 = 0x20 & ~t4;
    r4 = r1;
    r6 = r3;
    r5 = r2;
    f17 = 1.0f;
    f3 = t1 * (1.0f / sqrtf((((t1 * t1) + t2 * t2) + t3 * t3)));
    f0 = t2 * (1.0f / sqrtf((((t1 * t1) + t2 * t2) + t3 * t3)));
    f2 = t3;
    f1 = t3 * (1.0f / sqrtf((((t1 * t1) + t2 * t2) + t3 * t3)));
    f16 = 0.0f;
    r7 = fr + 0x2c;
    f4 = sqrtf((((t1 * t1) + t2 * t2) + t3 * t3));
    r3 = fr + 0x30;
    r1 = t4;
    if ((0x20 & ~t4) == 0) goto L_268c60;
    t5 = *G<u32>(r5 + 4);
    t6 = *G<u32>(r5 + 0x14);
    t7 = *G<u32>(r5 + 0x24);
    *G<u32>(fr + 0) = t5;
    *G<u32>(fr + 4) = t6;
    *G<u32>(fr + 8) = t7;
    *G<float>(fr + 0xc) = f17;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = f16;
    t8 = (u32)sub_268D44(fr + 0, fr + 0, fr + 0xc);
    t9 = (u32)sub_268D10(fr + 0x18, fr + 0, r7);
    t10 = *G<u32>(r5 + 8);
    t11 = *G<u32>(r5 + 0x18);
    t12 = *G<u32>(r5 + 0x28);
    *G<u32>(fr + 0xc) = t10;
    *G<u32>(fr + 0x10) = t11;
    *G<u32>(fr + 0x14) = t12;
    t13 = (u32)sub_268D44(t9, t9, fr + 0xc);
    t14 = (u32)sub_268D10(((r6 != 0) ? (fr + 0) : ((r6 == 0) ? r7 : t13)), ((r6 != 0) ? r7 : (fr + 0x18)), ((r6 != 0) ? (fr + 0x18) : (fr + 0)));
    *G<u32>(r4) = *G<u32>(fr + 0x18);
    *G<u32>(r4 + 4) = *G<u32>(fr + 0);
    *G<u32>(r4 + 8) = *G<u32>(fr + 0x2c);
    *G<u32>(r4 + 0xc) = *G<u32>(r5 + 0xc);
    *G<u32>(r4 + 0x10) = *G<u32>(fr + 0x1c);
    *G<u32>(r4 + 0x14) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x18) = *G<u32>(fr + 0x30);
    *G<u32>(r4 + 0x1c) = *G<u32>(r5 + 0x1c);
    *G<u32>(r4 + 0x20) = *G<u32>(fr + 0x20);
    *G<u32>(r4 + 0x24) = *G<u32>(fr + 8);
    *G<u32>(r4 + 0x28) = *G<u32>(fr + 0x34);
    t26 = *G<u32>(r5 + 0x2c);
    *G<u32>(r4 + 0x2c) = t26;
    r0 = t26;
    r1 = ((r6 != 0) ? r7 : (fr + 0x18));
    r2 = ((r6 != 0) ? (fr + 0x18) : (fr + 0));
    r3 = 0;
    r14 = 0;
    r12 = fr + 0xc;
L_268c50:
    return r0;
L_268c60:
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = f17;
    *G<float>(fr + 8) = f16;
    t27 = (u32)sub_268D10(fr + 0xc, fr + 0, r7);
    *G<float>(fr + 0x18) = f17;
    *G<float>(fr + 0x1c) = f16;
    *G<float>(fr + 0x20) = f16;
    t28 = (u32)sub_268D44(t27, t27, fr + 0x18);
    t29 = (u32)sub_268D10(((r6 == 0) ? r7 : ((r6 != 0) ? (fr + 0) : t28)), ((r6 == 0) ? (fr + 0xc) : r7), ((r6 == 0) ? (fr + 0) : (fr + 0xc)));
    *G<u32>(r4) = *G<u32>(fr + 0xc);
    *G<u32>(r4 + 4) = *G<u32>(fr + 0);
    t32 = *G<u32>(fr + 0x2c);
    *G<float>(r4 + 0xc) = f16;
    *G<u32>(r4 + 8) = t32;
    *G<u32>(r4 + 0x10) = *G<u32>(fr + 0x10);
    *G<u32>(r4 + 0x14) = *G<u32>(fr + 4);
    t35 = *G<u32>(fr + 0x30);
    *G<float>(r4 + 0x1c) = f16;
    *G<u32>(r4 + 0x18) = t35;
    *G<u32>(r4 + 0x20) = *G<u32>(fr + 0x14);
    *G<u32>(r4 + 0x24) = *G<u32>(fr + 8);
    t38 = *G<u32>(fr + 0x34);
    *G<float>(r4 + 0x2c) = f16;
    *G<u32>(r4 + 0x28) = t38;
    r2 = ((r6 == 0) ? (fr + 0) : (fr + 0xc));
    r1 = ((r6 == 0) ? (fr + 0xc) : r7);
    r0 = t38;
    r14 = 0;
    r3 = 0;
    goto L_268c50;
}

// 0x268d10: machine-generated draft
GFUNC(0x268d10, u32, sub_268D10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<float>(r2);
    t2 = *G<float>(r2 + 4);
    t3 = *G<float>(r1);
    t4 = *G<float>(r2 + 8);
    t5 = *G<float>(r1 + 4);
    t6 = *G<float>(r1 + 8);
    *G<float>(r0) = (t5 * t4) - t6 * t2;
    *G<float>(r0 + 4) = (t6 * t1) - t3 * t4;
    *G<float>(r0 + 8) = (t3 * t2) - t5 * t1;
    return r0;
}

// 0x268d44: machine-generated draft
GFUNC(0x268d44, u32, sub_268D44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{};
    u32 t4{}, t5{};
    float t1{}, t2{}, t3{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    f3 = t1;
    r1 = r1 + 4;
    f4 = 0.0f;
    f1 = t2;
    f2 = t3;
    f0 = ((t1 * t1) + t2 * t2) + t3 * t3;
    if ((((t1 * t1) + t2 * t2) + t3 * t3) == 0.0f) {
        t4 = *G<u32>(r2);
        t5 = *G<u32>(r2 + 4);
        *G<u32>(r0 + 8) = *G<u32>(r2 + 8);
        *G<u32>(r0) = t4;
        *G<u32>(r0 + 4) = t5;
        return r0;
    }
    *G<float>(r0) = f3 * (1.0f / sqrtf(f0));
    *G<float>(r0 + 4) = f1 * (1.0f / sqrtf(f0));
    *G<float>(r0 + 8) = f2 * (1.0f / sqrtf(f0));
    return r0;
}

// 0x268dac: machine-generated draft
// not decompiled yet: sub_31C880, sub_321408
GFUNC(0x268dac, u32, sub_268DAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t4{}, t5{}, t7{};
    float t3{}, t6{};
    t1 = *G<u32>(0x5b1e78);
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x5b1e78, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            t4 = *G<u32>(0x5b1e6c);
            r0 = t4;
            r4 = 0x60af14;
            r5 = 0x7e1;
            f16 = 1.0f;
            if ((t4 & 1) == 0) {
                t5 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
                t6 = xr.s0;
                r0 = t5;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t6;
                if (t5 != 0) {
                    *G<float>(0x60ae8c) = f16;
                    *G<float>(0x60ae90) = 0.0f;
                    *G<float>(0x60ae94) = 0.0f;
                    *G<float>(0x60ae98) = 0.0f;
                    *G<float>(0x60ae9c) = 0.0f;
                    *G<float>(0x60aea0) = f16;
                    *G<float>(0x60aea4) = 0.0f;
                    *G<float>(0x60aea8) = 0.0f;
                    *G<float>(0x60aeac) = 0.0f;
                    *G<float>(0x60aeb0) = 0.0f;
                    *G<float>(0x60aeb4) = f16;
                    *G<float>(0x60aeb8) = 0.0f;
                    r0 = 0x5b1e6c;
                    f0 = 0.0f;
                }
            }
            t7 = (u32)sub_31C880(r4, 0x60ae8c);
            *G<float>(r4 + 0x30) = f16;
            *G<float>(r4 + 0x34) = f16;
            *G<float>(r4 + 0x38) = f16;
            *G<u32>(r4 + 0x3c) = r5;
            r1 = 0;
            r0 = 0x5b1e78;
            r2 = 0;
            r14 = 0;
        }
    }
    return 0x60af14;
}

// 0x268e8c: machine-generated draft
GFUNC(0x268e8c, u32, sub_268E8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    r3 = 0x10;
    if (0x10 == 0xc) {
        t1 = *G<float>(r2);
        t2 = *G<float>(r2 + 4);
        t3 = *G<float>(r2 + 8);
        t4 = *G<float>(r2 + 0xc);
        t5 = *G<float>(r2 + 0x10);
        t6 = *G<float>(r2 + 0x14);
        t7 = *G<float>(r1);
        t8 = *G<float>(r1 + 0xc);
        t9 = *G<float>(r1 + 0x18);
        t10 = *G<float>(r1 + 4);
        t11 = *G<float>(r1 + 0x10);
        t12 = *G<float>(r2 + 0x18);
        t13 = *G<float>(r2 + 0x1c);
        t14 = *G<float>(r2 + 0x20);
        t15 = *G<float>(r1 + 0x1c);
        t16 = *G<float>(r1 + 8);
        t17 = *G<float>(r1 + 0x14);
        t18 = *G<float>(r1 + 0x20);
        *G<float>(r0) = ((t1 * t7) + t4 * t10) + t12 * t16;
        *G<float>(r0 + 4) = ((t2 * t7) + t5 * t10) + t13 * t16;
        *G<float>(r0 + 8) = ((t3 * t7) + t6 * t10) + t14 * t16;
        *G<float>(r0 + 0xc) = ((t1 * t8) + t4 * t11) + t12 * t17;
        *G<float>(r0 + 0x10) = ((t2 * t8) + t5 * t11) + t13 * t17;
        *G<float>(r0 + 0x14) = ((t3 * t8) + t6 * t11) + t14 * t17;
        *G<float>(r0 + 0x18) = ((t1 * t9) + t4 * t15) + t12 * t18;
        *G<float>(r0 + 0x1c) = ((t2 * t9) + t5 * t15) + t13 * t18;
        *G<float>(r0 + 0x20) = ((t3 * t9) + t6 * t15) + t14 * t18;
        return r0;
    }
    t19 = *G<float>(r2);
    t20 = *G<float>(r2 + 4);
    t21 = *G<float>(r2 + 8);
    t22 = *G<float>(r1);
    t23 = *G<float>(r1 + 4);
    t24 = *G<float>(r1 + 8);
    t25 = *G<float>(r2 + r3);
    t26 = *G<float>((r2 + r3) + 4);
    t27 = *G<float>((r2 + r3) + 8);
    t28 = *G<float>(r1 + r3);
    t29 = *G<float>((r1 + r3) + 4);
    t30 = *G<float>((r1 + r3) + 8);
    t31 = *G<float>((r2 + r3) + r3);
    t32 = *G<float>(((r2 + r3) + r3) + 4);
    t33 = *G<float>(((r2 + r3) + r3) + 8);
    t34 = *G<float>((r1 + r3) + r3);
    t35 = *G<float>(((r1 + r3) + r3) + 4);
    t36 = *G<float>(((r1 + r3) + r3) + 8);
    *G<float>(r0) = ((t19 * t22) + t25 * t23) + t31 * t24;
    *G<float>(r0 + 4) = ((t20 * t22) + t26 * t23) + t32 * t24;
    *G<float>(r0 + 8) = ((t21 * t22) + t27 * t23) + t33 * t24;
    *G<float>(r0 + r3) = ((t19 * t28) + t25 * t29) + t31 * t30;
    *G<float>((r0 + r3) + 4) = ((t20 * t28) + t26 * t29) + t32 * t30;
    *G<float>((r0 + r3) + 8) = ((t21 * t28) + t27 * t29) + t33 * t30;
    *G<float>((r0 + r3) + r3) = ((t19 * t34) + t25 * t35) + t31 * t36;
    *G<float>(((r0 + r3) + r3) + 4) = ((t20 * t34) + t26 * t35) + t32 * t36;
    *G<float>(((r0 + r3) + r3) + 8) = ((t21 * t34) + t27 * t35) + t33 * t36;
    return r0;
}

// 0x269000: machine-generated draft
GFUNC(0x269000, u32, sub_269000, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    r3 = r1 + 0x2004;
    if (r2 < 4) {
        t1 = *G<u8>(r1 + 0x4a);
        r12 = t1;
        r1 = r2 + 0xb;
        if (t1 != 0) {
            t2 = *G<u8>((r3 + ((r1 + (r1 << 1)) << 2)) + 0xb);
            r2 = r3 + ((r1 + (r1 << 1)) << 2);
            r12 = t2;
            r1 = r1 + (r1 << 1);
            if (t2 != 0) {
                t3 = *G<u32>(r2 + 4);
                *G<u32>(r0) = t3;
                t4 = *G<u32>(r3 + (r1 << 2));
                *G<u32>(r0 + 4) = t4;
                r2 = t3;
                r1 = t4;
                r0 = ((t4 != 0) ? 1 : r0);
                if (t4 != 0) goto L_269054;
            }
        }
    }
    r0 = 0;
L_269054:
    return r0;
}

// 0x269058: machine-generated draft
// not decompiled yet: sub_100694, sub_2A6FEC, sub_2A711C, sub_2A72F4, sub_2A7650
GFUNC(0x269058, u32, sub_269058, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t24{}, t25{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2690a8{}, cnd_269114{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2A72F4(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = *G<u8>(r0 + 0x64);
    if (t2 == 0) { t3 = (u32)sub_2A7650(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t4 = *G<u32>(r0 + 0x1c);
    t5 = *G<u32>(t4 + 4);
    r4 = t5;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t1 + 0x20;
    r5 = r0;
    r8 = 0;
    r6 = t4;
    r0 = ((t2 == 0) ? t3 : r0);
    if (t5 != 0) {
    L_2690a8:
        t6 = (u32)sub_2A6FEC(r4 + 0x10, r7, r2, r3);
        if (t6 == 0) { t7 = *G<u32>(r4 + 8); }
        if (t6 != 0) { t8 = *G<u32>(((t6 == 0) ? t7 : r4) + 0xc); }
        cnd_2690a8 = ((t6 != 0) ? t8 : ((t6 == 0) ? t7 : r4)) != 0;
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = ((t6 == 0) ? r4 : r6);
        r4 = ((t6 != 0) ? t8 : ((t6 == 0) ? t7 : r4));
        if (cnd_2690a8) goto L_2690a8;
    }
    t9 = *G<u32>(r5 + 0x1c);
    r0 = t9;
    if (r6 != t9) {
        t10 = (u32)sub_2A6FEC(r7, r6 + 0x10, r2, r3);
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 == 0) goto L_2690f4;
    }
    r6 = *G<u32>(r5 + 0x1c);
L_2690f4:
    t12 = *G<u32>(r5 + 0x1c);
    if (r6 != t12) { t13 = *G<u32>(r6 + 0x18); }
    r0 = t12;
    r8 = ((r6 != t12) ? t13 : r8);
    if (r6 == t12) {
        t14 = *G<u32>(r5 + 0x38);
        t15 = *G<u32>(t14 + 4);
        r6 = t14;
        r4 = t15;
        if (t15 != 0) {
        L_269114:
            t16 = (u32)sub_2A6FEC(r4 + 0x10, r7, r2, r3);
            if (t16 == 0) { t17 = *G<u32>(r4 + 8); }
            if (t16 != 0) { t18 = *G<u32>(((t16 == 0) ? t17 : r4) + 0xc); }
            cnd_269114 = ((t16 != 0) ? t18 : ((t16 == 0) ? t17 : r4)) != 0;
            r1 = 0;
            r0 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = ((t16 == 0) ? r4 : r6);
            r4 = ((t16 != 0) ? t18 : ((t16 == 0) ? t17 : r4));
            if (cnd_269114) goto L_269114;
        }
        t19 = *G<u32>(r5 + 0x38);
        r0 = t19;
        if (r6 != t19) {
            t20 = (u32)sub_2A6FEC(r7, r6 + 0x10, r2, r3);
            r1 = 0;
            r0 = t20;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t20 == 0) goto L_269160;
        }
        r6 = *G<u32>(r5 + 0x38);
    L_269160:
        t22 = *G<u32>(r5 + 0x38);
        r0 = t22;
        if (r6 != t22) {
            t24 = (u32)sub_100694(*G<u32>(r6 + 0x1c), 0, 0xa, r3);
            t25 = (u32)sub_2A711C(fr + 0, r5, r7, t24, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t25;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r8 = t24;
        }
    }
    return r8;
}

// 0x269078: machine-generated draft
// not decompiled yet: sub_100694, sub_2A6FEC, sub_2A711C, sub_2A7650
GFUNC(0x269078, u32, sub_269078, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2690a8{}, cnd_269114{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0 + 0x64);
    if (t1 == 0) { t2 = (u32)sub_2A7650(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t3 = *G<u32>(r0 + 0x1c);
    t4 = *G<u32>(t3 + 4);
    r7 = r1;
    r5 = r0;
    r8 = r2;
    r6 = t3;
    r4 = t4;
    r1 = t1;
    r0 = ((t1 == 0) ? t2 : r0);
    if (t4 != 0) {
    L_2690a8:
        t5 = (u32)sub_2A6FEC(r4 + 0x10, r7, r2, r3);
        if (t5 == 0) { t6 = *G<u32>(r4 + 8); }
        if (t5 != 0) { t7 = *G<u32>(((t5 == 0) ? t6 : r4) + 0xc); }
        cnd_2690a8 = ((t5 != 0) ? t7 : ((t5 == 0) ? t6 : r4)) != 0;
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = ((t5 == 0) ? r4 : r6);
        r4 = ((t5 != 0) ? t7 : ((t5 == 0) ? t6 : r4));
        if (cnd_2690a8) goto L_2690a8;
    }
    t8 = *G<u32>(r5 + 0x1c);
    r0 = t8;
    if (r6 != t8) {
        t9 = (u32)sub_2A6FEC(r7, r6 + 0x10, r2, r3);
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 == 0) goto L_2690f4;
    }
    r6 = *G<u32>(r5 + 0x1c);
L_2690f4:
    t11 = *G<u32>(r5 + 0x1c);
    if (r6 != t11) { t12 = *G<u32>(r6 + 0x18); }
    r0 = t11;
    r8 = ((r6 != t11) ? t12 : r8);
    if (r6 == t11) {
        t13 = *G<u32>(r5 + 0x38);
        t14 = *G<u32>(t13 + 4);
        r6 = t13;
        r4 = t14;
        if (t14 != 0) {
        L_269114:
            t15 = (u32)sub_2A6FEC(r4 + 0x10, r7, r2, r3);
            if (t15 == 0) { t16 = *G<u32>(r4 + 8); }
            if (t15 != 0) { t17 = *G<u32>(((t15 == 0) ? t16 : r4) + 0xc); }
            cnd_269114 = ((t15 != 0) ? t17 : ((t15 == 0) ? t16 : r4)) != 0;
            r1 = 0;
            r0 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = ((t15 == 0) ? r4 : r6);
            r4 = ((t15 != 0) ? t17 : ((t15 == 0) ? t16 : r4));
            if (cnd_269114) goto L_269114;
        }
        t18 = *G<u32>(r5 + 0x38);
        r0 = t18;
        if (r6 != t18) {
            t19 = (u32)sub_2A6FEC(r7, r6 + 0x10, r2, r3);
            r1 = 0;
            r0 = t19;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t19 == 0) goto L_269160;
        }
        r6 = *G<u32>(r5 + 0x38);
    L_269160:
        t21 = *G<u32>(r5 + 0x38);
        r0 = t21;
        if (r6 != t21) {
            t23 = (u32)sub_100694(*G<u32>(r6 + 0x1c), 0, 0xa, r3);
            t24 = (u32)sub_2A711C(fr + 0, r5, r7, t23, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t24;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r8 = t23;
        }
    }
    return r8;
}

// 0x2691a0: machine-generated draft
GFUNC(0x2691a0, u32, sub_2691A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0);
    r0 = t1;
    if (t1 == 0) goto L_2691c8;
L_2691ac:
    t2 = *G<u32>(r0);
    r2 = t2;
    if (t2 == 0) goto L_2691cc;
    t3 = *G<u8>(r2);
    r2 = t3;
    if (t3 != r1) goto L_2691cc;
    r0 = 1;
L_2691c8:
    return r0;
L_2691cc:
    t4 = *G<u32>(r0 + 4);
    r0 = t4;
    if (t4 != 0) goto L_2691ac;
    return r0;
}

// 0x2691dc: machine-generated draft
GFUNC(0x2691dc, u32, sub_2691DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t10{}, t13{}, t14{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u16>(r2);
    t2 = *G<u16>(r2 + 2);
    t3 = *G<u8>((0x54ca60 + ((r3 + (r3 << 2)) << 1)) + 8);
    t4 = *G<u8>((0x54ca60 + ((r3 + (r3 << 2)) << 1)) + 9);
    *G<float>(fr + 0) = (float)t1;
    *G<float>(fr + 4) = (float)t2;
    t5 = *G<u8>(((0x54ca60 + ((r3 + (r3 << 2)) << 1)) + t3) + 4);
    *G<float>(r0 + (t3 << 2)) = (float)t5;
    *G<float>((r0 + (t3 << 2)) + 0x10) = (float)t5;
    t6 = *G<u8>(((0x54ca60 + ((r3 + (r3 << 2)) << 1)) + t4) + 4);
    *G<float>((r0 + (t4 << 2)) + 0x18) = (float)t6;
    *G<float>((r0 + (t4 << 2)) + 0x10) = (float)t6;
    t7 = *G<u8>(((0x54ca60 + ((r3 + (r3 << 2)) << 1)) + t3) + 6);
    t8 = *G<u8>(((0x54ca60 + ((r3 + (r3 << 2)) << 1)) + t3) + 4);
    t9 = *G<float>((fr + 0) + (t3 << 2));
    t10 = *G<float>(r1);
    *G<float>((r0 + (t3 << 2)) + 0x18) = (t10 / ((float)(s32)(t7 - t8) * t9)) + (float)t8;
    *G<float>((r0 + (t3 << 2)) + 8) = (t10 / ((float)(s32)(t7 - t8) * t9)) + (float)t8;
    t11 = *G<u8>((0x54ca60 + ((r3 + (r3 << 2)) << 1)) + t4);
    t12 = *G<u8>(((0x54ca60 + ((r3 + (r3 << 2)) << 1)) + t4) + 4);
    t13 = *G<float>(r1 + 4);
    t14 = *G<float>((fr + 0) + (t4 << 2));
    *G<float>(r0 + (t4 << 2)) = (t13 / ((float)(s32)(t11 - t12) * t14)) + (float)t12;
    *G<float>((r0 + (t4 << 2)) + 8) = (t13 / ((float)(s32)(t11 - t12) * t14)) + (float)t12;
    return r0 + (t4 << 2);
}

// 0x2692dc: machine-generated draft
GFUNC(0x2692dc, u32, sub_2692DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t10{}, t13{}, t14{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u16>(r2);
    t2 = *G<u16>(r2 + 2);
    t3 = *G<u8>((0x54ca60 + ((r3 + (r3 << 2)) << 1)) + 8);
    t4 = *G<u8>((0x54ca60 + ((r3 + (r3 << 2)) << 1)) + 9);
    *G<float>(fr + 0) = (float)t1;
    *G<float>(fr + 4) = (float)t2;
    t5 = *G<u8>(((0x54ca60 + ((r3 + (r3 << 2)) << 1)) + t3) + 6);
    *G<float>((r0 + (t3 << 2)) + 8) = (float)t5;
    *G<float>((r0 + (t3 << 2)) + 0x18) = (float)t5;
    t6 = *G<u8>(((0x54ca60 + ((r3 + (r3 << 2)) << 1)) + t4) + 6);
    *G<float>((r0 + (t4 << 2)) + 0x10) = (float)t6;
    *G<float>((r0 + (t4 << 2)) + 0x18) = (float)t6;
    t7 = *G<u8>(((0x54ca60 + ((r3 + (r3 << 2)) << 1)) + t3) + 4);
    t8 = *G<u8>(((0x54ca60 + ((r3 + (r3 << 2)) << 1)) + t3) + 6);
    t9 = *G<float>((fr + 0) + (t3 << 2));
    t10 = *G<float>(r1);
    *G<float>((r0 + (t3 << 2)) + 0x10) = (t10 / ((float)(s32)(t7 - t8) * t9)) + (float)t8;
    *G<float>(r0 + (t3 << 2)) = (t10 / ((float)(s32)(t7 - t8) * t9)) + (float)t8;
    t11 = *G<u8>(((0x54ca60 + ((r3 + (r3 << 2)) << 1)) + t4) + 2);
    t12 = *G<u8>(((0x54ca60 + ((r3 + (r3 << 2)) << 1)) + t4) + 6);
    t13 = *G<float>(r1 + 4);
    t14 = *G<float>((fr + 0) + (t4 << 2));
    *G<float>((r0 + (t4 << 2)) + 8) = (t13 / ((float)(s32)(t11 - t12) * t14)) + (float)t12;
    *G<float>(r0 + (t4 << 2)) = (t13 / ((float)(s32)(t11 - t12) * t14)) + (float)t12;
    return r0 + (t4 << 2);
}

// 0x2693dc: machine-generated draft
GFUNC(0x2693dc, u32, sub_2693DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t10{}, t13{}, t14{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u16>(r2);
    t2 = *G<u16>(r2 + 2);
    t3 = *G<u8>((0x54ca60 + ((r3 + (r3 << 2)) << 1)) + 8);
    t4 = *G<u8>((0x54ca60 + ((r3 + (r3 << 2)) << 1)) + 9);
    *G<float>(fr + 0) = (float)t1;
    *G<float>(fr + 4) = (float)t2;
    t5 = *G<u8>(((0x54ca60 + ((r3 + (r3 << 2)) << 1)) + t3) + 2);
    *G<float>((r0 + (t3 << 2)) + 0x18) = (float)t5;
    *G<float>((r0 + (t3 << 2)) + 8) = (float)t5;
    t6 = *G<u8>(((0x54ca60 + ((r3 + (r3 << 2)) << 1)) + t4) + 2);
    *G<float>(r0 + (t4 << 2)) = (float)t6;
    *G<float>((r0 + (t4 << 2)) + 8) = (float)t6;
    t7 = *G<u8>((0x54ca60 + ((r3 + (r3 << 2)) << 1)) + t3);
    t8 = *G<u8>(((0x54ca60 + ((r3 + (r3 << 2)) << 1)) + t3) + 2);
    t9 = *G<float>((fr + 0) + (t3 << 2));
    t10 = *G<float>(r1);
    *G<float>(r0 + (t3 << 2)) = (t10 / ((float)(s32)(t7 - t8) * t9)) + (float)t8;
    *G<float>((r0 + (t3 << 2)) + 0x10) = (t10 / ((float)(s32)(t7 - t8) * t9)) + (float)t8;
    t11 = *G<u8>(((0x54ca60 + ((r3 + (r3 << 2)) << 1)) + t4) + 6);
    t12 = *G<u8>(((0x54ca60 + ((r3 + (r3 << 2)) << 1)) + t4) + 2);
    t13 = *G<float>(r1 + 4);
    t14 = *G<float>((fr + 0) + (t4 << 2));
    *G<float>((r0 + (t4 << 2)) + 0x18) = (t13 / ((float)(s32)(t11 - t12) * t14)) + (float)t12;
    *G<float>((r0 + (t4 << 2)) + 0x10) = (t13 / ((float)(s32)(t11 - t12) * t14)) + (float)t12;
    return r0 + (t4 << 2);
}

// 0x2694dc: machine-generated draft
GFUNC(0x2694dc, u32, sub_2694DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t10{}, t13{}, t14{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u16>(r2);
    t2 = *G<u16>(r2 + 2);
    t3 = *G<u8>((0x54ca60 + ((r3 + (r3 << 2)) << 1)) + 8);
    t4 = *G<u8>((0x54ca60 + ((r3 + (r3 << 2)) << 1)) + 9);
    *G<float>(fr + 0) = (float)t1;
    *G<float>(fr + 4) = (float)t2;
    t5 = *G<u8>((0x54ca60 + ((r3 + (r3 << 2)) << 1)) + t3);
    *G<float>((r0 + (t3 << 2)) + 0x10) = (float)t5;
    *G<float>(r0 + (t3 << 2)) = (float)t5;
    t6 = *G<u8>((0x54ca60 + ((r3 + (r3 << 2)) << 1)) + t4);
    *G<float>((r0 + (t4 << 2)) + 8) = (float)t6;
    *G<float>(r0 + (t4 << 2)) = (float)t6;
    t7 = *G<u8>(((0x54ca60 + ((r3 + (r3 << 2)) << 1)) + t3) + 2);
    t8 = *G<u8>((0x54ca60 + ((r3 + (r3 << 2)) << 1)) + t3);
    t9 = *G<float>((fr + 0) + (t3 << 2));
    t10 = *G<float>(r1);
    *G<float>((r0 + (t3 << 2)) + 8) = (t10 / ((float)(s32)(t7 - t8) * t9)) + (float)t8;
    *G<float>((r0 + (t3 << 2)) + 0x18) = (t10 / ((float)(s32)(t7 - t8) * t9)) + (float)t8;
    t11 = *G<u8>(((0x54ca60 + ((r3 + (r3 << 2)) << 1)) + t4) + 4);
    t12 = *G<u8>((0x54ca60 + ((r3 + (r3 << 2)) << 1)) + t4);
    t13 = *G<float>(r1 + 4);
    t14 = *G<float>((fr + 0) + (t4 << 2));
    *G<float>((r0 + (t4 << 2)) + 0x10) = (t13 / ((float)(s32)(t11 - t12) * t14)) + (float)t12;
    *G<float>((r0 + (t4 << 2)) + 0x18) = (t13 / ((float)(s32)(t11 - t12) * t14)) + (float)t12;
    return r0 + (t4 << 2);
}

// 0x2695d8: machine-generated draft
// not decompiled yet: sub_281910
GFUNC(0x2695d8, u32, sub_2695D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x24);
    t2 = *G<u32>(r0 + 0x668);
    t3 = *G<u32>(r0 + 0x658);
    t4 = *G<u32>(r0 + 0x65c);
    t5 = *G<u32>(r0 + 0x660);
    t6 = *G<u32>(r0 + 0x664);
    *G<u32>(t2 + (t1 << 4)) = t3;
    *G<u32>((t2 + (t1 << 4)) + 4) = t4;
    *G<u32>((t2 + (t1 << 4)) + 8) = t5;
    *G<u32>((t2 + (t1 << 4)) + 0xc) = t6;
    t7 = *G<u8>(r0 + 0x24);
    *G<u8>(r0 + 0x24) = (t7 + 1) & 0xff;
    r2 = ((t7 + 1) & 0xff) + 1;
    r12 = t1;
    r1 = (t7 + 1) & 0xff;
    r3 = t4;
    r4 = t5;
    r5 = t6;
    if ((((t7 + 1) & 0xff) + 1) <= 0x1a) {
        t8 = *G<u8>(r0 + 0x25);
        r1 = t8 + 7;
        if ((t8 + 7) <= 0x20) {
            t9 = *G<u8>(r0 + 0x26);
            r1 = t9 + 7;
            if ((t9 + 7) <= 0x20) goto L_26963c;
        }
    }
    return sub_281910(r0);
L_26963c:
    return r0;
}

// 0x269644: machine-generated draft
EXTRA_RESULTS(0x269644, 60)
GFUNC(0x269644, u32, sub_269644, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t27{}, t29{}, t30{}, t32{}, t33{}, t35{}, t36{}, t38{}, t39{}, t41{}, t42{}, t44{}, t45{}, t47{}, t48{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t6{}, t8{}, t9{};
    float t7{};
    bool cnd_26974c{};
    const Frame fr(80);   // 80 bytes of locals
    f0 = 1.0f;
    f1 = 0.003921568859368563f;
    r12 = 1;
    r4 = fr + 0;
    f2 = (float)r2 * 0.003921568859368563f;
    r2 = 0;
L_26966c:
    t1 = *G<u32>(r1 + (r2 << 2));
    t2 = ((t1 << 0x18) | ((0xff & (t1 >> 8)) << 0x10)) | ((0xff & (t1 >> 0x10)) << 8);
    r3 = t2 | (t1 >> 0x18);
    r6 = (t1 << 0x18) | ((0xff & (t1 >> 8)) << 0x10);
    r5 = t2;
    r7 = t1 << 0x18;
    if (((t2 | (t1 >> 0x18)) + 1) != 0) {
        *G<float>(r4 + (r2 << 4)) = (float)*G<u8>(r1 + (r2 << 2)) * f1;
        *G<float>((r4 + (r2 << 4)) + 4) = (float)*G<u8>((r1 + (r2 << 2)) + 1) * f1;
        t5 = *G<u8>((r1 + (r2 << 2)) + 2);
        *G<float>((r4 + (r2 << 4)) + 8) = (float)t5 * f1;
        t6 = *G<u8>((r1 + (r2 << 2)) + 3);
        *G<float>((r4 + (r2 << 4)) + 0xc) = (float)t6 * f1;
        r6 = t5;
        r5 = r4 + (r2 << 4);
        r3 = 0;
        f3 = (float)t6 * f1;
        goto L_269710;
    L_2696f8:
        *G<float>(r4 + (r3 << 4)) = f0;
        *G<float>((r4 + (r3 << 4)) + 4) = f0;
        *G<float>((r4 + (r3 << 4)) + 8) = f0;
        *G<float>((r4 + (r3 << 4)) + 0xc) = f2;
        r6 = r4 + (r3 << 4);
        r3 = r3 + 1;
    L_269710:
        if (((r12 != 0) ? ((s32)r2 > (s32)r3) : ((s32)r12 > (s32)0))) goto L_2696f8;
        t7 = *G<float>(r5 + 0xc);
        *G<float>(r5 + 0xc) = t7 * f2;
        f3 = t7 * f2;
        r12 = 0;
    } else {
        if (r12 == 0) {
            *G<float>(r4 + (r2 << 4)) = f0;
            *G<float>((r4 + (r2 << 4)) + 4) = f0;
            *G<float>((r4 + (r2 << 4)) + 8) = f0;
            *G<float>((r4 + (r2 << 4)) + 0xc) = f2;
            r3 = r4 + (r2 << 4);
        }
    }
    cnd_26974c = (s32)(r2 + 1) < (s32)4;
    r2 = r2 + 1;
    if (cnd_26974c) goto L_26966c;
    if (r12 != 0) { *G<float>(r0 + 0x664) = f2; }
    r1 = r0 + 0x400;
    if (r12 == 0) {
        t8 = *G<u8>(r0 + 0x25);
        *G<float>(r1 + 0x264) = (float)t8;
        t9 = *G<u32>(r0 + 0x66c);
        *G<u32>(t9 + (t8 << 4)) = *G<u32>(fr + 0);
        t11 = *G<u8>(r0 + 0x25);
        t12 = *G<u32>(r0 + 0x66c);
        *G<u32>(t12 + (4 + (t11 << 4))) = *G<u32>(fr + 4);
        t14 = *G<u8>(r0 + 0x25);
        t15 = *G<u32>(r0 + 0x66c);
        *G<u32>(t15 + (8 + (t14 << 4))) = *G<u32>(fr + 8);
        t17 = *G<u8>(r0 + 0x25);
        t18 = *G<u32>(r0 + 0x66c);
        *G<u32>(t18 + (0xc + (t17 << 4))) = *G<u32>(fr + 0xc);
        t20 = *G<u8>(r0 + 0x25);
        t21 = *G<u32>(r0 + 0x66c);
        *G<u32>(t21 + (0x10 + (t20 << 4))) = *G<u32>(fr + 0x10);
        t23 = *G<u8>(r0 + 0x25);
        t24 = *G<u32>(r0 + 0x66c);
        *G<u32>(t24 + (0x14 + (t23 << 4))) = *G<u32>(fr + 0x14);
        t26 = *G<u8>(r0 + 0x25);
        t27 = *G<u32>(r0 + 0x66c);
        *G<u32>(t27 + (0x18 + (t26 << 4))) = *G<u32>(fr + 0x18);
        t29 = *G<u8>(r0 + 0x25);
        t30 = *G<u32>(r0 + 0x66c);
        *G<u32>(t30 + (0x1c + (t29 << 4))) = *G<u32>(fr + 0x1c);
        t32 = *G<u8>(r0 + 0x25);
        t33 = *G<u32>(r0 + 0x66c);
        *G<u32>(t33 + (0x20 + (t32 << 4))) = *G<u32>(fr + 0x20);
        t35 = *G<u8>(r0 + 0x25);
        t36 = *G<u32>(r0 + 0x66c);
        *G<u32>(t36 + (0x24 + (t35 << 4))) = *G<u32>(fr + 0x24);
        t38 = *G<u8>(r0 + 0x25);
        t39 = *G<u32>(r0 + 0x66c);
        *G<u32>(t39 + (0x28 + (t38 << 4))) = *G<u32>(fr + 0x28);
        t41 = *G<u8>(r0 + 0x25);
        t42 = *G<u32>(r0 + 0x66c);
        *G<u32>(t42 + (0x2c + (t41 << 4))) = *G<u32>(fr + 0x2c);
        t44 = *G<u8>(r0 + 0x25);
        t45 = *G<u32>(r0 + 0x66c);
        *G<u32>(t45 + (0x30 + (t44 << 4))) = *G<u32>(fr + 0x30);
        t47 = *G<u8>(r0 + 0x25);
        t48 = *G<u32>(r0 + 0x66c);
        *G<u32>(t48 + (0x34 + (t47 << 4))) = *G<u32>(fr + 0x34);
        t50 = *G<u8>(r0 + 0x25);
        t51 = *G<u32>(r0 + 0x66c);
        *G<u32>(t51 + (0x38 + (t50 << 4))) = *G<u32>(fr + 0x38);
        t53 = *G<u8>(r0 + 0x25);
        t54 = *G<u32>(r0 + 0x66c);
        t55 = *G<u32>(fr + 0x3c);
        *G<u32>(t54 + (0x3c + (t53 << 4))) = t55;
        t56 = *G<u8>(r0 + 0x25);
        *G<u8>(r0 + 0x25) = t56 + 4;
        r2 = t55;
        f0 = (float)t8;
        r12 = 0x38 + (t50 << 4);
        r3 = 0x3c + (t53 << 4);
        r1 = t56 + 4;
    }
    return (xr.s0 = f0, xr.s1 = f1, xr.s2 = f2, xr.s3 = f3, r0);
}

// 0x269914: machine-generated draft
GFUNC(0x269914, u32, sub_269914, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    float t3{}, t4{}, t5{}, t6{};
    t1 = *G<u8>(r0 + 0x26);
    t2 = *G<u32>(r0 + 0x670);
    t3 = *G<float>(r2);
    t4 = *G<float>(r2 + 4);
    t5 = *G<float>(r1);
    t6 = *G<float>(r1 + 4);
    *G<float>(t2 + (t1 << 4)) = t5;
    *G<float>((t2 + (t1 << 4)) + 4) = t6;
    *G<float>((t2 + (t1 << 4)) + 8) = t3;
    *G<float>((t2 + (t1 << 4)) + 0xc) = t4;
    *G<float>(r0 + 0x65c) = (float)(t1 & 0xff);
    *G<u8>(r0 + 0x26) = (t1 & 0xff) + 1;
    return r0;
}

// 0x269954: machine-generated draft
// not decompiled yet: sub_281910, sub_31C1A4
GFUNC(0x269954, u32, sub_269954, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x69c);
    r4 = r0;
    r5 = r2;
    r6 = r1;
    r0 = t1;
    if (t1 != r2) {
        t2 = *G<u8>(r4 + 0x24);
        if (t2 != 0) { t3 = (u32)sub_281910(r4); }
        *G<u32>(r4 + 0x69c) = r5;
        r1 = t2;
        r0 = ((t2 != 0) ? t3 : r4);
    }
    if (r5 != 0) {
        if ((s32)r5 >= (s32)2) {
            t4 = *G<u8>(r4 + 0x24);
            if (t4 != 0) { t5 = (u32)sub_281910(r4); }
            r1 = t4;
            r0 = ((t4 != 0) ? t5 : r4);
        }
        t6 = *G<u8>(r4 + 0x26);
        *G<float>(r4 + 0x660) = (float)t6;
        t8 = (u32)sub_31C1A4(*G<u32>(r4 + 0x670) + (t6 << 4), r6, r5 << 4, r3);
        t9 = *G<u8>(r4 + 0x26);
        *G<u8>(r4 + 0x26) = t9 + r5;
        r0 = t9 + r5;
        r1 = 0;
        r2 = 0;
        f0 = (float)t6;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2699dc: machine-generated draft
// not decompiled yet: sub_31CA70, sub_321408, sub_4166EC, sub_41678C
GFUNC(0x2699dc, u32, sub_2699DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t10{}, t11{}, t12{}, t16{}, t17{}, t18{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t13{}, t14{}, t15{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{};
    bool cnd_269cd4{}, cnd_269d50{}, cnd_269e30{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r1 + 0x30);
    r6 = r1;
    r7 = r3;
    r10 = r2;
    r0 = 3;
    r8 = ((((t1 << 0x1a) >> 0x1e) > 3) ? 3 : ((t1 << 0x1a) >> 0x1e));
    if (((t1 << 0x1a) >> 0x1e) <= 3) {
        r0 = ((r8 == 0) ? 0 : r0);
        if (r8 == 0) goto L_269e0c;
    }
    t2 = *G<u32>(0x5abcd0);
    r0 = t2;
    if ((t2 & 1) == 0) {
        t3 = (u32)sub_321408(0x5abcd0, r1, r2, r3);
        t4 = xr.s0;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t4;
        if (t3 != 0) {
            *G<float>(0x5abcd4) = 0.5f;
            *G<float>(0x5abcd8) = 0.5f;
            r0 = 0x5abcd0;
            f0 = 0.5f;
        }
    }
    r4 = 0;
    if (r8 > 0) {
        r11 = 0x5abcd4;
        f21 = 0.0f;
        f22 = 0.7111111283302307f;
        f20 = 1.0f;
    L_269a74:
        t5 = (u32)sub_41678C(r6);
        t6 = *G<u8>((t5 + (r4 << 2)) + 1);
        t7 = *G<u32>(r6 + 0x34);
        t8 = *G<u16>((t7 + (r4 << 5)) + 8);
        t9 = *G<u16>((t7 + (r4 << 5)) + 0xc);
        t10 = *G<u16>((t7 + (r4 << 5)) + 0xa);
        t11 = *G<u16>((t7 + (r4 << 5)) + 0xe);
        t12 = (u32)sub_4166EC(r6);
        t13 = *G<float>((t12 + ((r4 + (r4 << 2)) << 2)) + 8);
        t14 = *G<float>((t12 + ((r4 + (r4 << 2)) << 2)) + 0xc);
        t15 = *G<float>((t12 + ((r4 + (r4 << 2)) << 2)) + 0x10);
        t16 = ((t13 == f21) ? f2u(t14) : ((t12 + ((r4 + (r4 << 2)) << 2)) + 0xc));
        t17 = ((t13 == f21) && (t16 == 0x3f800000)) && ((((t13 == f21) && (t16 == 0x3f800000)) ? f2u(t15) : t16) == 0x3f800000);
        r0 = (((t13 == f21) && (t16 == 0x3f800000)) ? f2u(t15) : t16);
        r1 = r4 + (r4 << 2);
        r2 = t8;
        r3 = t9;
        r14 = 0;
        r9 = t6;
        r12 = t10;
        f2 = (float)t8;
        f3 = (float)t9;
        f0 = t13;
        f1 = (float)t11;
        f16 = (float)t8 / (float)t9;
        f17 = (float)t10 / (float)t11;
        r5 = t12 + ((r4 + (r4 << 2)) << 2);
        f18 = t14;
        f19 = t15;
        if (t17 == 0) {
            t18 = (u32)sub_31CA70(fr + 4, fr + 0, 0, 0, f0 * f22, 0.0f, 0, 0, f2);
            t19 = *G<float>(fr + 0);
            t20 = *G<float>(fr + 4);
            t21 = *G<float>(r11);
            t22 = *G<float>(r11 + 4);
            t23 = *G<float>(r5);
            t24 = *G<float>(r5 + 4);
            t25 = *G<float>((r10 + (r9 << 5)) + 0x18);
            t26 = *G<float>((r10 + (r9 << 5)) + 0x1c);
            t27 = *G<float>(r10 + (r9 << 5));
            t28 = *G<float>((r10 + (r9 << 5)) + 4);
            t29 = (((t20 * f18) * f17) * (t25 - t21)) + ((t19 * f19) * f17) * (t26 - t22);
            t30 = (((t19 * f18) * f16) * (t25 - t21)) + (-(t20 * f19) * f16) * (t26 - t22);
            t31 = (((t19 * f18) * f16) * (t27 - t21)) + (-(t20 * f19) * f16) * (t28 - t22);
            t32 = (((t20 * f18) * f17) * (t27 - t21)) + ((t19 * f19) * f17) * (t28 - t22);
            *G<float>(r7 + (r4 << 4)) = t31 + ((t21 + t23) * f16);
            *G<float>((r7 + (r4 << 4)) + 4) = f20 - (t32 + ((t22 + t24) * f17));
            *G<float>((r7 + (r4 << 4)) + 8) = t30 + ((t21 + t23) * f16);
            *G<float>((r7 + (r4 << 4)) + 0xc) = f20 - (t29 + ((t22 + t24) * f17));
            t33 = *G<float>((r10 + (r9 << 5)) + 0x10);
            t34 = *G<float>((r10 + (r9 << 5)) + 0x14);
            t35 = *G<float>(r11);
            t36 = *G<float>(r11 + 4);
            t37 = *G<float>((r10 + (r9 << 5)) + 8);
            t38 = *G<float>((r10 + (r9 << 5)) + 0xc);
            t39 = (((t19 * f18) * f16) * (t33 - t35)) + (-(t20 * f19) * f16) * (t34 - t36);
            t40 = (((t20 * f18) * f17) * (t33 - t35)) + ((t19 * f19) * f17) * (t34 - t36);
            *G<float>((r7 + (r4 << 4)) + 0x30) = t39 + ((t21 + t23) * f16);
            t41 = (((t20 * f18) * f17) * (t37 - t35)) + ((t19 * f19) * f17) * (t38 - t36);
            t42 = (((t19 * f18) * f16) * (t37 - t35)) + (-(t20 * f19) * f16) * (t38 - t36);
            *G<float>((r7 + (r4 << 4)) + 0x34) = f20 - (t40 + ((t22 + t24) * f17));
            *G<float>((r7 + (r4 << 4)) + 0x38) = t42 + ((t21 + t23) * f16);
            *G<float>((r7 + (r4 << 4)) + 0x3c) = f20 - (t41 + ((t22 + t24) * f17));
            f0 = t42 + ((t21 + t23) * f16);
            r1 = (r7 + (r4 << 4)) + 0x38;
            r0 = (r7 + (r4 << 4)) + 0x30;
            r2 = (r10 + (r9 << 5)) + 0x18;
            r3 = 0;
            r14 = 0;
            f1 = f20 - (t41 + ((t22 + t24) * f17));
            f2 = f20 - (t40 + ((t22 + t24) * f17));
            f3 = t41;
            f4 = (t19 * f19) * f17;
            f8 = t37;
            f6 = t37 - t35;
            f7 = t38 - t36;
            f5 = (t22 + t24) * f17;
            f10 = t35;
            f11 = t36;
            f9 = t38;
            f12 = t40 + ((t22 + t24) * f17);
            f13 = t39 + ((t21 + t23) * f16);
        } else {
            t43 = *G<float>(r5);
            t44 = *G<float>(r5 + 4);
            *G<float>(r7 + (r4 << 4)) = (*G<float>(r10 + (r9 << 5)) + t43) * f16;
            *G<float>((r7 + (r4 << 4)) + 4) = f20 - (*G<float>((r10 + (r9 << 5)) + 4) + t44) * f17;
            *G<float>((r7 + (r4 << 4)) + 8) = (*G<float>((r10 + (r9 << 5)) + 0x18) + t43) * f16;
            *G<float>((r7 + (r4 << 4)) + 0xc) = f20 - (*G<float>((r10 + (r9 << 5)) + 0x1c) + t44) * f17;
            *G<float>((r7 + (r4 << 4)) + 0x30) = (*G<float>((r10 + (r9 << 5)) + 0x10) + t43) * f16;
            t50 = *G<float>((r10 + (r9 << 5)) + 0x14);
            *G<float>((r7 + (r4 << 4)) + 0x34) = f20 - (t50 + t44) * f17;
            t51 = *G<float>((r10 + (r9 << 5)) + 8);
            *G<float>((r7 + (r4 << 4)) + 0x38) = (t51 + t43) * f16;
            t52 = *G<float>((r10 + (r9 << 5)) + 0xc);
            *G<float>((r7 + (r4 << 4)) + 0x3c) = f20 - (t52 + t44) * f17;
            r1 = r10 + (r9 << 5);
            f0 = t52 + t44;
            f1 = t44;
            r0 = (r7 + (r4 << 4)) + 0x30;
            f2 = f20 - (t52 + t44) * f17;
            f3 = t51;
            f4 = t50 + t44;
        }
        cnd_269cd4 = (r4 + 1) < r8;
        r4 = r4 + 1;
        if (cnd_269cd4) goto L_269a74;
    }
    r1 = ((r8 == 0) ? 0 : r1);
    if (r8 != 0) {
        r1 = r8 & 1;
        r2 = 0;
        if ((s32)(r8 & 1) > (s32)0) {
        L_269cfc:
            t53 = *G<float>(r7 + (r2 << 4));
            t54 = *G<float>((r7 + (r2 << 4)) + 0x30);
            r0 = r7 + (r2 << 4);
            f0 = t53;
            f1 = t54;
            if (t53 != t54) goto L_269e08;
            t55 = *G<float>(r0 + 8);
            t56 = *G<float>(r0 + 0x38);
            f0 = t55;
            f1 = t56;
            if (t55 != t56) goto L_269e08;
            t57 = *G<float>(r0 + 4);
            t58 = *G<float>(r0 + 0x3c);
            f0 = t57;
            f1 = t58;
            if (t57 != t58) goto L_269e08;
            t59 = *G<float>(r0 + 0xc);
            t60 = *G<float>(r0 + 0x34);
            f0 = t59;
            f1 = t60;
            if (t59 != t60) goto L_269e08;
            cnd_269d50 = (s32)(r2 + 1) < (s32)r1;
            r2 = r2 + 1;
            if (cnd_269d50) goto L_269cfc;
        }
    }
    if (r1 >= r8) goto L_269e3c;
L_269d64:
    t61 = *G<float>(r7 + (r1 << 4));
    t62 = *G<float>((r7 + (r1 << 4)) + 0x30);
    r0 = r7 + (r1 << 4);
    f0 = t61;
    f1 = t62;
    if (t61 == t62) {
        t63 = *G<float>(r0 + 8);
        t64 = *G<float>(r0 + 0x38);
        f0 = t63;
        f1 = t64;
        if (t63 == t64) {
            t65 = *G<float>(r0 + 4);
            t66 = *G<float>(r0 + 0x3c);
            f1 = t65;
            f0 = t66;
            if (t65 == t66) {
                t67 = *G<float>(r0 + 0xc);
                t68 = *G<float>(r0 + 0x34);
                f0 = t67;
                f1 = t68;
                if (t67 == t68) {
                    t69 = *G<float>(r0 + 0x10);
                    t70 = *G<float>(r0 + 0x40);
                    f0 = t69;
                    f1 = t70;
                    if (t69 == t70) {
                        t71 = *G<float>(r0 + 0x18);
                        t72 = *G<float>(r0 + 0x48);
                        f0 = t71;
                        f1 = t72;
                        if (t71 == t72) {
                            t73 = *G<float>(r0 + 0x14);
                            t74 = *G<float>(r0 + 0x4c);
                            f0 = t73;
                            f1 = t74;
                            if (t73 == t74) {
                                t75 = *G<float>(r0 + 0x1c);
                                t76 = *G<float>(r0 + 0x44);
                                f0 = t75;
                                f1 = t76;
                                if (t75 == t76) goto L_269e30;
                            }
                        }
                    }
                }
            }
        }
    }
L_269e08:
    r0 = 6;
L_269e0c:
    return r0;
L_269e30:
    cnd_269e30 = (r1 + 2) < r8;
    r1 = r1 + 2;
    if (cnd_269e30) goto L_269d64;
L_269e3c:
    return r8 & 0xff;
}

// 0x26a2c8: machine-generated draft
EXTRA_RESULTS(0x26a2c8, 8)
GFUNC(0x26a2c8, float, sub_26A2C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    u32 t1{}, t3{};
    u64 t2{};
    float t4{}, t5{}, t7{};
    bool cnd_26a314{};
    t1 = *G<u8>(r0 + 0xb6);
    t2 = (u64)0xaaaaaaab * (u64)(t1 & 0xf);
    t3 = ((((u32)(t2 >> 32) >> 1) - (((u32)(t2 >> 32) >> 1) << 2)) + (t1 & 0xf)) & 0xff;
    r1 = t1 & 0xf;
    r2 = t3;
    f0 = 0.0f;
    r3 = (u32)t2;
    f1 = 0.0f;
    if (t3 != 1) {
        if (r2 == 2) { t4 = *G<float>(r0 + 0x48); }
        t5 = ((r2 == 2) ? -((r2 == 2) ? t4 : f0) : ((r2 == 2) ? t4 : f0));
        f0 = t5;
    } else {
        f0 = *G<float>(r0 + 0x48) * -0.5f;
        f2 = -0.5f;
    }
    cnd_26a314 = ((u32)((s32)(s16)(r1) * (s32)(s16)(0xab)) >> 9) == 1;
    r2 = 0xab;
    r1 = (u32)((s32)(s16)(r1) * (s32)(s16)(0xab)) >> 9;
    if (!(cnd_26a314)) {
        if (r1 == 2) { t7 = *G<float>(r0 + 0x4c); }
        return (xr.s1 = ((r1 == 2) ? t7 : f1), f0);
    }
    return (xr.s1 = *G<float>(r0 + 0x4c) * 0.5f, f0);
}

// 0x26a354: machine-generated draft
// not decompiled yet: sub_1766A4, sub_176870, sub_30C61C
GFUNC(0x26a354, u32, sub_26A354, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t16{}, t18{}, t19{}, t2{}, t21{}, t23{}, t25{}, t3{}, t31{}, t33{}, t34{}, t35{}, t37{}, t39{}, t4{}, t43{}, t45{}, t46{}, t48{}, t50{}, t52{}, t58{}, t6{}, t60{}, t63{}, t65{}, t7{}, t70{}, t73{}, t75{}, t77{}, t8{};
    float t71{}, t72{}, t82{}, t83{};
    bool cnd_26a474{}, cnd_26a5c0{}, cnd_26a648{};
    u32 fl_26a660a{}, fl_26a660b{};
    const Frame fr(144);   // 144 bytes of locals
    *G<u32>(fr + 92) = r0;
    *G<u32>(fr + 96) = r1;
    *G<u32>(fr + 100) = r2;
    *G<u32>(fr + 104) = r3;
    t1 = *G<u32>(r0 + 0x28);
    r4 = r3;
    r9 = r0;
    r0 = t1;
    if (t1 == 0) goto L_26a728;
    r11 = 0xc;
    f16 = 0.5f;
    f17 = 0.003921568859368563f;
L_26a380:
    t2 = *G<u32>(fr + 0x60);
    t3 = *G<u32>(t2 + 4);
    t4 = *G<u8>(t2 + 8);
    r0 = 1;
    r2 = t3;
    r1 = t4;
    r8 = 1 & ~(t3 >> 1);
    if (t4 != 2) {
        r10 = ((r1 == 3) ? 0 : r10);
        if (r1 == 3) goto L_26a500;
        if (r1 == 4) goto L_26a660;
        if (r1 != 6) goto L_26a714;
        goto L_26a738;
    }
    t6 = *G<u32>(*G<u32>(fr + 0x60) + 0x24);
    t7 = *G<u16>(t6);
    r0 = t7;
    r5 = 0;
    r6 = t6;
    r7 = t7 - 2;
    r10 = (((s32)(t7 - 2) > (s32)0) ? 0x18 : r10);
    if ((s32)(t7 - 2) <= (s32)0) goto L_26a714;
L_26a3dc:
    t8 = *G<u32>(r6 + 0x10);
    *G<u32>(fr + 0x20) = *G<u32>(t8);
    t10 = *G<u32>(t8 + 4);
    *G<u32>(fr + 0x24) = t10;
    *G<u32>(fr + 0x28) = *G<u32>(t8 + 8);
    t12 = *G<u32>(r6 + 0x10);
    *G<u32>(fr + 0x2c) = *G<u32>(t12 + (r11 + ((r5 + (r5 << 1)) << 2)));
    *G<u32>(fr + 0x30) = *G<u32>((t12 + (r11 + ((r5 + (r5 << 1)) << 2))) + 4);
    *G<u32>(fr + 0x34) = *G<u32>((t12 + (r11 + ((r5 + (r5 << 1)) << 2))) + 8);
    t16 = *G<u32>(r6 + 0x10);
    *G<u32>(fr + 0x10) = *G<u32>(t16 + (r10 + ((r5 + (r5 << 1)) << 2)));
    t18 = *G<u32>((t16 + (r10 + ((r5 + (r5 << 1)) << 2))) + 4);
    *G<u32>(fr + 0x14) = t18;
    t19 = *G<u32>((t16 + (r10 + ((r5 + (r5 << 1)) << 2))) + 8);
    *G<u32>(fr + 0x18) = t19;
    r0 = t19;
    r1 = t18;
    r3 = r10 + ((r5 + (r5 << 1)) << 2);
    r2 = t10;
    if (r8 != 0) {
        t21 = (u32)sub_30C61C(*G<u32>(fr + 0x64), fr + 0x20, fr + 0x20);
        t23 = (u32)sub_30C61C(*G<u32>(fr + 0x64), fr + 0x2c, fr + 0x2c);
        t25 = (u32)sub_30C61C(*G<u32>(fr + 0x64), fr + 0x10, fr + 0x10);
        r2 = fr + 0x10;
        r0 = t25;
        r1 = 0;
        r14 = 0;
    }
    *G<float>(fr + 0x38) = ((float)*G<u8>(r4) + f16) * f17;
    *G<float>(fr + 0x3c) = ((float)*G<u8>(r4 + 1) + f16) * f17;
    *G<float>(fr + 0x40) = ((float)*G<u8>(r4 + 2) + f16) * f17;
    *G<float>(fr + 0x44) = ((float)*G<u8>(r4 + 3) + f16) * f17;
    *G<u32>(fr + 0) = fr + 0x38;
    t31 = (u32)sub_176870(*G<u32>(r9 + 0x28), fr + 0x20, fr + 0x2c, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0));
    cnd_26a474 = (s32)(r5 + 1) < (s32)r7;
    r1 = 0;
    r0 = t31;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_26a474) goto L_26a3dc;
    goto L_26a714;
L_26a500:
    t33 = *G<u32>(*G<u32>(fr + 0x60) + 0x24);
    t34 = *G<u16>(t33 + ((r10 + (r10 << 2)) << 2));
    r0 = t34;
    r1 = r10 + (r10 << 2);
    r5 = 0;
    r6 = t33 + ((r10 + (r10 << 2)) << 2);
    r7 = t34 - 2;
    if ((s32)(t34 - 2) > (s32)0) {
    L_26a524:
        t35 = *G<u32>(r6 + 0x10);
        *G<u32>(fr + 0x10) = *G<u32>(t35);
        t37 = *G<u32>(t35 + 4);
        *G<u32>(fr + 0x14) = t37;
        *G<u32>(fr + 0x18) = *G<u32>(t35 + 8);
        t39 = *G<u32>(r6 + 0x10);
        *G<u32>(fr + 0x24) = *G<u32>(t39 + (r11 + ((r5 + (r5 << 1)) << 2)));
        *G<u32>(fr + 0x28) = *G<u32>((t39 + (r11 + ((r5 + (r5 << 1)) << 2))) + 4);
        *G<u32>(fr + 0x2c) = *G<u32>((t39 + (r11 + ((r5 + (r5 << 1)) << 2))) + 8);
        t43 = *G<u32>(r6 + 0x10);
        *G<u32>(fr + 0x30) = *G<u32>(t43 + (0x18 + ((r5 + (r5 << 1)) << 2)));
        t45 = *G<u32>((t43 + (0x18 + ((r5 + (r5 << 1)) << 2))) + 4);
        *G<u32>(fr + 0x34) = t45;
        t46 = *G<u32>((t43 + (0x18 + ((r5 + (r5 << 1)) << 2))) + 8);
        *G<u32>(fr + 0x38) = t46;
        r0 = t46;
        r3 = 0x18 + ((r5 + (r5 << 1)) << 2);
        r1 = t45;
        r2 = t37;
        if (r8 != 0) {
            t48 = (u32)sub_30C61C(*G<u32>(fr + 0x64), fr + 0x10, fr + 0x10);
            t50 = (u32)sub_30C61C(*G<u32>(fr + 0x64), fr + 0x24, fr + 0x24);
            t52 = (u32)sub_30C61C(*G<u32>(fr + 0x64), fr + 0x30, fr + 0x30);
            r2 = fr + 0x30;
            r0 = t52;
            r1 = 0;
            r14 = 0;
        }
        *G<float>(fr + 0x40) = ((float)*G<u8>(r4) + f16) * f17;
        *G<float>(fr + 0x44) = ((float)*G<u8>(r4 + 1) + f16) * f17;
        *G<float>(fr + 0x48) = ((float)*G<u8>(r4 + 2) + f16) * f17;
        *G<float>(fr + 0x4c) = ((float)*G<u8>(r4 + 3) + f16) * f17;
        *G<u32>(fr + 0) = fr + 0x40;
        t58 = (u32)sub_176870(*G<u32>(r9 + 0x28), fr + 0x10, fr + 0x24, fr + 0x30, 0.0f, 0.0f, *G<u32>(fr + 0));
        cnd_26a5c0 = (s32)(r5 + 1) < (s32)r7;
        r1 = 0;
        r0 = t58;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r5 = r5 + 1;
        if (cnd_26a5c0) goto L_26a524;
    }
    cnd_26a648 = (s32)(r10 + 1) < (s32)6;
    r10 = r10 + 1;
    if (cnd_26a648) goto L_26a500;
    goto L_26a714;
L_26a660:
    t60 = *G<u32>(*G<u32>(fr + 0x60) + 0x24);
    *G<u32>(fr + 0x10) = *G<u32>(t60 + 4);
    *G<u32>(fr + 0x14) = *G<u32>(t60 + 8);
    t63 = *G<u32>(t60 + 0xc);
    *G<u32>(fr + 0x18) = t63;
    fl_26a660a = r8;
    fl_26a660b = 0;
    r0 = t63;
    r5 = t60;
    if (r8 != 0) {
        t65 = (u32)sub_30C61C(*G<u32>(fr + 0x64), fr + 0x10, fr + 0x10);
        r2 = fr + 0x10;
        r0 = t65;
        r1 = 0;
        r14 = 0;
    }
    *G<float>(fr + 0x20) = ((float)*G<u8>(r4) + f16) * f17;
    *G<float>(fr + 0x24) = ((float)*G<u8>(r4 + 1) + f16) * f17;
    *G<float>(fr + 0x28) = ((float)*G<u8>(r4 + 2) + f16) * f17;
    *G<float>(fr + 0x2c) = ((float)*G<u8>(r4 + 3) + f16) * f17;
    t70 = *G<u32>(r9 + 0x28);
    t71 = *G<float>(r5 + 0x10);
    t72 = *G<float>(r5 + 0x14);
    r0 = t70;
    r5 = r5 + 0x10;
    r2 = fr + 0x20;
    f0 = t71;
    r3 = 8;
    r1 = fr + 0x10;
    f1 = t72;
L_26a710:
    t73 = (u32)sub_1766A4(r0, r1, r2, r3, f0, f1);
    r0 = t73;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_26a714:
    t75 = *G<u32>(*G<u32>(fr + 0x60));
    *G<u32>(fr + 0x60) = t75;
    r0 = t75;
    if (t75 != 0) goto L_26a380;
L_26a728:
    return r0;
L_26a738:
    t77 = *G<u32>(*G<u32>(fr + 0x60) + 0x24);
    *G<float>(fr + 0x18) = ((float)*G<u8>(r4) + f16) * f17;
    *G<float>(fr + 0x1c) = ((float)*G<u8>(r4 + 1) + f16) * f17;
    *G<float>(fr + 0x20) = ((float)*G<u8>(r4 + 2) + f16) * f17;
    *G<float>(fr + 0x24) = ((float)*G<u8>(r4 + 3) + f16) * f17;
    t82 = *G<float>(t77 + 0xc);
    t83 = *G<float>(t77 + 0x10);
    r0 = *G<u32>(r9 + 0x28);
    r2 = fr + 0x18;
    r3 = 8;
    r1 = t77;
    f0 = t82;
    f1 = t83;
    goto L_26a710;
}

// 0x26a7b8: machine-generated draft
// not decompiled yet: sub_26AEDC, sub_2C5810, sub_36F548
GFUNC(0x26a7b8, u32, sub_26A7B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_26a870{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u8>(t1 + 0x50);
    r5 = r1;
    r6 = r2;
    r0 = t2;
    r7 = r3;
    r8 = 0;
    r4 = t1 + 0x30;
    r9 = 1;
    if (t2 == 0) {
        *G<u8>(r4 + 0x12) = r8;
        t4 = (u32)sub_2C5810(*G<u32>(r4 + 8), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u8>(r4 + 0x1c) = r8;
        *G<u8>(r4 + 0x20) = r9;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u8>(r4 + 0x1c);
    r1 = t5;
    r0 = r5;
    r2 = r6;
    r3 = r7;
    r5 = r4 + 4;
    if (t5 != 0) {
        if (r1 != 1) goto L_26a88c;
    } else {
        t6 = *G<u8>(r5 + 0xf);
        t7 = *G<u8>(r5 + 0x10);
        *G<u32>(fr + 0xc) = 0xffff;
        *G<u32>(fr + 0) = t6;
        *G<u32>(fr + 4) = t7;
        *G<u32>(fr + 8) = r9;
        t8 = (u32)sub_36F548(r0, 1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u8>(r5 + 0x18) = r9;
        r4 = 0xffff;
        r1 = 0;
        r6 = fr + 4;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_26a880;
    }
    t9 = (u32)sub_26AEDC(r5, 0, 0, r3);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 == 0) goto L_26a88c;
    if (r0 != 1) {
        cnd_26a870 = r0 != 2;
        r0 = ((r0 != 2) ? 2 : r0);
        if (cnd_26a870) goto L_26a884;
        goto L_26a890;
    }
L_26a880:
    r0 = 0;
L_26a884:
    return r0;
L_26a88c:
    r0 = 1;
L_26a890:
    *G<u8>(r4 + 0x20) = r8;
    return r0;
}

// 0x26a8a0: machine-generated draft
// not decompiled yet: sub_26AEDC, sub_2C5810, sub_36F1C4
EXTRA_RESULTS(0x26a8a0, 2)
GFUNC(0x26a8a0, u32, sub_26A8A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_26a974{}, cnd_26a980{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u8>(t1 + 0x50);
    r7 = 0;
    r0 = t2;
    r6 = 1;
    r4 = t1 + 0x30;
    if (t2 == 0) {
        *G<u8>(r4 + 0x12) = r7;
        t4 = (u32)sub_2C5810(*G<u32>(r4 + 8), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u8>(r4 + 0x1c) = r7;
        *G<u8>(r4 + 0x20) = r6;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u8>(r4 + 0x1c);
    r0 = t5;
    r3 = r4 + 0x3984;
    r5 = r4 + 4;
    if (t5 != 0) {
        if (r0 != 1) goto L_26a994;
    } else {
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0xc) = 0;
        *G<u8>(fr + 4) = 0xff;
        *G<u8>(fr + 0) = r7;
        *G<u8>(fr + 1) = r6;
        *G<u8>(fr + 2) = r7;
        *G<u8>(fr + 3) = r7;
        *G<u8>(fr + 5) = r7;
        t7 = (u32)sub_36F1C4(*G<u32>(0x4ec3ec), 1, fr + 0, r3);
        r0 = t7;
        r1 = 0xe0a0c3f8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 != 0xe0a0c3f8) {
            t8 = (((r0 != 0xe0e0c3f6) && (r0 != ((r0 != 0xe0e0c3f6) ? 0xe0e0c3fd : 0xe0e0c3f6))) ? 0xd0a0c3f0 : ((r0 != 0xe0e0c3f6) ? 0xe0e0c3fd : 0xe0e0c3f6));
            r1 = t8;
        }
        *G<u8>(r5 + 0x18) = r6;
        r0 = r6;
        goto L_26a96c;
    }
    t9 = (u32)sub_26AEDC(r5, 0, 0, r3);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_26a96c:
    if (r0 != 0) {
        cnd_26a974 = r0 == 1;
        r0 = ((r0 == 1) ? 0 : r0);
        if (!(cnd_26a974)) {
            cnd_26a980 = r0 == 2;
            r0 = ((r0 != 2) ? 2 : r0);
            if (cnd_26a980) goto L_26a998;
        }
        return (xr.r1 = r1, r0);
    }
L_26a994:
    r0 = 1;
L_26a998:
    *G<u8>(r4 + 0x20) = r7;
    return (xr.r1 = r1, r0);
}

// 0x26a9b4: machine-generated draft
// not decompiled yet: sub_26F0B4, sub_295668, sub_297644, sub_297834, sub_297870, sub_29D97C, sub_29DA2C, sub_2A5158, sub_2A51B4, sub_2A7440, sub_2A74F4, sub_2C5810, sub_2EF634, sub_305CD0, sub_36901C
GFUNC(0x26a9b4, u32, sub_26A9B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t11{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t27{}, t28{}, t29{}, t30{}, t33{}, t35{}, t36{}, t37{}, t4{}, t40{}, t42{}, t44{}, t46{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t58{}, t6{}, t60{}, t64{}, t69{}, t7{}, t71{}, t9{};
    float t65{}, t66{}, t67{}, t68{}, t72{}, t73{}, t74{}, t75{};
    bool cnd_26ab6c{};
    const Frame fr(232);   // 232 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u8>(t1 + 0x3b04);
    r10 = 1;
    r0 = t2;
    r9 = 0;
    r5 = t1 + 0x3ad4;
    if (t2 == 0) {
        t4 = (u32)sub_2C5810(*G<u32>(r5 + 4), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u8>(r5 + 0x2c) = r9;
        *G<u8>(r5 + 0x1d) = r9;
        *G<u8>(r5 + 0x30) = r10;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u8>(r5 + 0x2c);
    r0 = t5;
    if (t5 != 0) {
        if (r0 != 1) goto L_26acdc;
    } else {
        *G<u32>(fr + 8) = 0x4cf7f8;
        t6 = (u32)sub_2A51B4(fr + 0x14, 0x4cf7f8, r2, r3);
        *G<u32>(fr + 0xb0) = r9;
        *G<u32>(fr + 0xb4) = r9;
        *G<u32>(fr + 0xb8) = r9;
        t7 = (u32)sub_297834(t6 + 8, 0, fr + 0xb0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t9 = (u32)sub_305CD0(*G<u32>(fr + 0xb0), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0xbc) = r9;
        *G<u32>(fr + 0xc0) = r9;
        *G<u32>(fr + 0xc4) = r9;
        t11 = (u32)sub_297834(t7 + 0x14, 0, fr + 0xbc, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t13 = (u32)sub_305CD0(*G<u32>(fr + 0xbc), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t15 = (u32)sub_297870(t11 + 0x18, 0x400, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(t15 + 0x1c) = r9;
        *G<u32>(t15 + 0x20) = r9;
        *G<u32>(t15 + 0x24) = r9;
        *G<u32>(t15 - 0x40) = 0x4cf31c;
        *G<u32>(t15 - 0x3c) = r9;
        *G<u32>(t15 - 0x38) = r9;
        t16 = (u32)sub_2A5158(fr + 0xa8, 0x26acf4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t17 = (u32)sub_2A7440(t15 - 0x34, t16, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t18 = (u32)sub_2A74F4(fr + 0xa8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x88) = r9;
        *G<u32>(fr + 0x8c) = r9;
        *G<u32>(fr + 0x90) = r9;
        t19 = (u32)sub_297834(fr + 0x74, 3, fr + 0x88, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t20 = (u32)sub_297644(t15 - 0x2c, t19, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t21 = *G<u32>(fr + 0x7c);
        *G<u32>(fr + 0x74) = 0x4cf480;
        t22 = (u32)sub_305CD0(t21, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t25 = (u32)sub_305CD0(*G<u32>(fr + 0x88), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x88) = r9;
        *G<u32>(fr + 0x8c) = r9;
        *G<u32>(fr + 0x90) = r9;
        t27 = (u32)sub_297834(fr + 0x74, 3, fr + 0x88, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t28 = (u32)sub_297644(t15 - 0x18, t27, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t29 = *G<u32>(fr + 0x7c);
        *G<u32>(fr + 0x74) = 0x4cf480;
        t30 = (u32)sub_305CD0(t29, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t33 = (u32)sub_305CD0(*G<u32>(fr + 0x88), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u16>(t15 - 4) = 0x5a;
        *G<u32>(fr + 0x9c) = r9;
        *G<u32>(fr + 0xa0) = r9;
        *G<u32>(fr + 0xa4) = r9;
        t35 = (u32)sub_295668(t15 + 0x1c, fr + 0x9c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t36 = *G<u32>(fr + 0x9c);
        t37 = *G<u32>(fr + 0xa0);
        r1 = fr + 0x9c;
        r0 = t35;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t36;
        r6 = t15 - 0x40;
        r8 = 0x4cf480;
        r7 = t37;
        if (t36 != t37) {
        L_26ab6c:
            t40 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
            t75 = xr.s3;
            t74 = xr.s2;
            t73 = xr.s1;
            t72 = xr.s0;
            cnd_26ab6c = (r4 + 8) != r7;
            r0 = t40;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t72;
            f1 = t73;
            f2 = t74;
            f3 = t75;
            r4 = r4 + 8;
            if (cnd_26ab6c) goto L_26ab6c;
        }
        t42 = (u32)sub_305CD0(*G<u32>(fr + 0x9c), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t44 = (u32)sub_29DA2C(r6 + 0x40);
        t46 = (u32)sub_26F0B4(*G<u32>(0x530640), 7);
        t49 = (u32)sub_2EF634(*G<u32>(0x530640), 0, 0);
        *G<u32>(fr + 0xc) = t46;
        t50 = (u32)sub_29DA2C(fr + 0x48);
        r0 = t50;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t49;
        r6 = fr + 8;
        r7 = 0x3f8;
        if (t49 != 0) {
            t51 = (u32)sub_29D97C(r6 + 0x40, r4, r7, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r2 = 0;
            r0 = t51;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0x10) = 0x50;
        *G<u16>(fr + 0x44) = 0x16d;
        *G<u32>(fr + 0x8c) = r9;
        *G<u32>(fr + 0x90) = r9;
        *G<u32>(fr + 0x94) = r9;
        t52 = (u32)sub_297834(fr + 0x78, 0, fr + 0x8c, 0, f0, f1, 0, 0, f2, f3);
        t53 = (u32)sub_297644(r6 + 0x14, t52, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t54 = *G<u32>(fr + 0x80);
        *G<u32>(fr + 0x78) = r8;
        t55 = (u32)sub_305CD0(t54, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t58 = (u32)sub_305CD0(*G<u32>(fr + 0x8c), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t60 = *G<u32>(r5);
        t64 = vcall(t60, 19, *G<u32>(r5 + 4), fr + 8);
        t68 = xr.s3;
        t67 = xr.s2;
        t66 = xr.s1;
        t65 = xr.s0;
        *G<u8>(r5 + 0x2c) = r10;
        t69 = (u32)sub_36901C(fr + 8, 0, 0, 0, t65, t66, 0, 0, t67, t68);
        r0 = t69;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_26acb4;
    }
    t71 = *G<u8>(*G<u32>(r5 + 4) + 0xc);
    r0 = t71;
    r1 = 2;
    switch (t71) {
        case 0: goto L_26acb4;
        case 1: goto L_26acb4;
        case 2: goto L_26ac9c;
        case 3: goto L_26aca4;
        case 4: goto L_26aca4;
    }
    goto L_26acb4;
L_26ac9c:
    r10 = r9;
    goto L_26acb0;
L_26aca4:
    *G<u8>(r5 + 0x1d) = r10;
    r0 = r10;
    r10 = r9;
L_26acb0:
    *G<u8>(r5 + 0x2c) = r1;
L_26acb4:
    if (r10 != 0) {
        r0 = ((r10 == 1) ? 0 : r0);
        if (r10 != 1) {
            r0 = 2;
            if (r10 == 2) goto L_26ace0;
        }
        return r0;
    }
L_26acdc:
    r0 = 1;
L_26ace0:
    *G<u8>(r5 + 0x30) = r9;
    return r0;
}

// 0x26ad04: machine-generated draft
GFUNC(0x26ad04, u32, sub_26AD04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(0x540e00) + 0x78);
}

// 0x26ad18: machine-generated draft
// not decompiled yet: sub_295668, sub_297644, sub_297834, sub_297870, sub_29DA2C, sub_2A5158, sub_2A51B4, sub_2A7440, sub_2A74F4, sub_305CD0
GFUNC(0x26ad18, u32, sub_26AD18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t28{}, t3{}, t30{}, t31{}, t32{}, t35{}, t37{}, t39{}, t5{}, t7{}, t9{};
    float t40{}, t41{}, t42{}, t43{};
    bool cnd_26ae90{};
    const Frame fr(104);   // 104 bytes of locals
    *G<u32>(r0) = 0x4cf894;
    t1 = (u32)sub_2A51B4(r0 + 8, 0x4cf894, r2, r3);
    t2 = (u32)sub_297870(t1 + 0xc, 0x400, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x40) = 0;
    *G<u32>(fr + 0x44) = 0;
    *G<u32>(fr + 0x48) = 0;
    t3 = (u32)sub_297834(t2 + 0x1c, 0, fr + 0x40, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_305CD0(*G<u32>(fr + 0x40), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x4c) = 0;
    *G<u32>(fr + 0x50) = 0;
    *G<u32>(fr + 0x54) = 0;
    t7 = (u32)sub_297834(t3 + 0x14, 0, fr + 0x4c, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_305CD0(*G<u32>(fr + 0x4c), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t7 + 0x20) = 0;
    *G<u32>(t7 + 0x24) = 0;
    *G<u32>(t7 + 0x28) = 0;
    *G<u32>(t7 + 0x2c) = 0;
    *G<u32>(t7 + 0x30) = 0;
    *G<u32>(t7 + 0x34) = 0;
    *G<u32>(t7 - 0x44) = 0x4cf4c0;
    *G<u32>(t7 - 0x40) = 0;
    t11 = (u32)sub_2A5158(fr + 0x38, 0x26aed4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_2A7440(t7 - 0x3c, t11, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_2A74F4(fr + 0x38, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u16>(t7 - 0x34) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x24) = 0;
    t14 = (u32)sub_297834(fr + 4, 3, fr + 0x1c, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_297644(t7 - 0x14, t14, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 4) = 0x4cf480;
    t17 = (u32)sub_305CD0(t16, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t20 = (u32)sub_305CD0(*G<u32>(fr + 0x1c), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x24) = 0;
    t22 = (u32)sub_297834(fr + 4, 3, fr + 0x1c, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = (u32)sub_297644(t7, t22, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 4) = 0x4cf480;
    t25 = (u32)sub_305CD0(t24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t28 = (u32)sub_305CD0(*G<u32>(fr + 0x1c), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t7 + 0x14) = 0;
    *G<u16>(t7 + 0x18) = 0x5a;
    *G<u32>(t7 + 0x1c) = 0;
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x2c) = 0;
    *G<u32>(fr + 0x30) = 0;
    t30 = (u32)sub_295668(t7 + 0x20, fr + 0x28, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t31 = *G<u32>(fr + 0x28);
    t32 = *G<u32>(fr + 0x2c);
    r1 = fr + 0x28;
    r0 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t32;
    r4 = t31;
    r5 = t7 - 0x44;
    if (t31 != t32) {
    L_26ae90:
        t35 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t43 = xr.s3;
        t42 = xr.s2;
        t41 = xr.s1;
        t40 = xr.s0;
        cnd_26ae90 = (r4 + 8) != r6;
        r0 = t35;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t40;
        f1 = t41;
        f2 = t42;
        f3 = t43;
        r4 = r4 + 8;
        if (cnd_26ae90) goto L_26ae90;
    }
    t37 = (u32)sub_305CD0(*G<u32>(fr + 0x28), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t39 = (u32)sub_29DA2C(r5 + 0x14);
    return r5;
}

// 0x26aedc: machine-generated draft
// not decompiled yet: sub_270CF4, sub_270D84, sub_294618, sub_2CD000, sub_2CD1C0, sub_301278, sub_31E20C, sub_31E3F0, sub_36ECD8
GFUNC(0x26aedc, u32, sub_26AEDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(4016);   // 4016 bytes of locals
    t1 = (u32)sub_294618(0, 0, 0, r3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t1 != 0) ? 1 : t1);
    if (t1 == 0) {
        *G<u8>(r4 + 0x18) = 2;
        t2 = (u32)sub_36ECD8(fr + 0, 0, 0, r3);
        t3 = *G<u32>(fr + 0);
        t4 = *G<u32>(fr + 4);
        t5 = *G<u32>(fr + 8);
        *G<u32>(fr + 0xf8c) = t3;
        *G<u32>(fr + 0xf90) = t4;
        *G<u32>(fr + 0xf94) = t5;
        t6 = (u32)sub_301278(fr + 0xf8c);
        r0 = ((t6 != 0) ? 0 : t6);
        r1 = t3;
        r2 = t4;
        r3 = t5;
        r14 = 0;
        r5 = fr + 0xf8c;
        if (t6 == 0) {
            t7 = *G<u32>(fr + 0xf8c);
            r0 = t7 + 0x7f98fffe;
            r1 = 0x7f98fffe;
            if ((t7 + 0x7f98fffe) != 0) {
                if (r0 == 3) goto L_26afd4;
            }
            t8 = *G<u32>(fr + 0xf8c);
            t9 = *G<u32>(fr + 0xf90);
            t10 = *G<u32>(fr + 0xf94);
            *G<u32>(fr + 0xf80) = t8;
            *G<u32>(fr + 0xf84) = t9;
            *G<u32>(fr + 0xf88) = t10;
            t11 = (u32)sub_2CD1C0(fr + 0xf80);
            t12 = (u32)sub_2CD000(fr + 0xf80, 0, t9);
            *G<u32>(r4 + 8) = t12;
            t13 = (u32)sub_270D84(fr + 0);
            *G<u32>(fr + 0) = 0;
            t14 = *G<u32>(r4 + 8);
            *G<u8>(fr + 0xee4) = 0;
            *G<u8>(fr + 0xee5) = 0;
            *G<u8>(fr + 0xee6) = 0;
            *G<u32>(fr + 4) = t14;
            t15 = (u32)sub_270CF4(fr + 0xf98, fr + 0, 0);
            t16 = (u32)sub_31E3F0(0x3fff);
            t17 = (u32)sub_31E20C(0x3fff, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = 2;
            r6 = fr + 0xf80;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r5 = fr + 0;
            r14 = 0;
            r4 = 0x3fff;
        }
    }
    return r0;
L_26afd4:
    *G<u8>(r4 + 0xe) = 1;
    return 0;
}

// 0x26aff0: machine-generated draft
// not decompiled yet: sub_2CD318, sub_2CD348, sub_320194, sub_320240, sub_320294
GFUNC(0x26aff0, u32, sub_26AFF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(0x540984);
    r5 = 0;
    r10 = 1;
    r1 = 0x540984;
    r6 = 0xe7e3ffff;
    r4 = t1;
    switch (r0) {
        case 0: goto L_26b03c;
        case 1: goto L_26b09c;
        case 2: goto L_26b110;
        case 3: goto L_26b184;
        case 4: goto L_26b208;
        case 5: goto L_26b274;
        case 6: goto L_26b2f4;
        case 7: goto L_26b370;
        case 8: goto L_26b03c;
    }
    goto L_26b370;
L_26b03c:
    t2 = (u32)sub_320294(r4 + 0x58, 0, 0, r3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t4 = (u32)sub_320194(r4, 4, 4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t5 = (u32)sub_320240(r4 + 0x58);
    t6 = xr.r1;
    r10 = 0;
    r9 = 4;
    r5 = r4 + 0x58;
    r8 = 4;
    r6 = 0;
    r7 = 0;
    r0 = t4;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t4;
    if (t4 != 0) {
        *G<u32>(r0) = 0x4cd724;
        r1 = 0x4cd724;
    }
L_26b094:
    return r0;
L_26b09c:
    *G<u32>(fr + 0x10) = 0x214;
    *G<u32>(fr + 8) = 0;
    t7 = (u32)sub_320294(r4 + 0x58, 0, 0, r3);
    t9 = *G<u32>(fr + 0x10);
    t10 = *G<u32>(fr + 8);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t11 = (u32)sub_320194(r4, t9, 4, t10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t12 = (u32)sub_320240(r4 + 0x58);
    t13 = xr.r1;
    r0 = t12;
    r8 = 0;
    r9 = 0;
    r7 = r4 + 0x58;
    r11 = 4;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t11;
    if (t11 == 0) goto L_26b1fc;
    *G<u32>(r4) = 0x4cd67c;
    *G<u8>(r4 + 0x204) = r5;
    *G<u32>(r4 + 0x20c) = r5;
    *G<u32>(r4 + 0x208) = r6;
    *G<u8>(r4 + 0x210) = r10;
    r1 = 0x4cd67c;
    goto L_26b1fc;
L_26b110:
    *G<u32>(fr + 0x10) = 0x14;
    *G<u32>(fr + 0xc) = 4;
    t14 = (u32)sub_320294(r4 + 0x58, 0, 0, r3);
    t16 = *G<u32>(fr + 0x10);
    t17 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t18 = (u32)sub_320194(r4, t16, t17, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t19 = (u32)sub_320240(r4 + 0x58);
    t20 = xr.r1;
    r0 = t19;
    r11 = 0;
    r7 = r4 + 0x58;
    r8 = 0;
    r9 = 0;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t18;
    if (t18 == 0) goto L_26b1fc;
    *G<u32>(r4) = 0x4cd698;
    *G<u8>(r4 + 4) = r5;
    *G<u32>(r4 + 0xc) = r5;
    *G<u32>(r4 + 8) = r6;
    *G<u8>(r4 + 0x10) = r10;
    r1 = 0x4cd698;
    goto L_26b1fc;
L_26b184:
    *G<u32>(fr + 0x10) = 0x24;
    *G<u32>(fr + 8) = 0;
    t21 = (u32)sub_320294(r4 + 0x58, 0, 0, r3);
    t23 = *G<u32>(fr + 0x10);
    t24 = *G<u32>(fr + 8);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t25 = (u32)sub_320194(r4, t23, 4, t24, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t26 = (u32)sub_320240(r4 + 0x58);
    t27 = xr.r1;
    r0 = t26;
    r8 = 0;
    r9 = 0;
    r7 = r4 + 0x58;
    r11 = 4;
    r1 = t27;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t25;
    if (t25 != 0) {
        *G<u32>(r4) = 0x4cd6ec;
        *G<u32>(r4 + 4) = r5;
        *G<u32>(r4 + 8) = r5;
        *G<u8>(r4 + 0xc) = r5;
        *G<u32>(r4 + 0x14) = r5;
        *G<u32>(r4 + 0x10) = r6;
        *G<u32>(r4 + 0x18) = r5;
        *G<u8>(r4 + 0x1c) = r10;
        r0 = 0x4cd6ec;
    }
L_26b1fc:
    return r4;
L_26b208:
    *G<u32>(fr + 0x10) = 0x10;
    t28 = (u32)sub_320294(r4 + 0x58, 0, 0, r3);
    t30 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t31 = (u32)sub_320194(r4, t30, 4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t32 = (u32)sub_320240(r4 + 0x58);
    t33 = xr.r1;
    r0 = t31;
    r10 = 0;
    r11 = 4;
    r8 = 0;
    r9 = 0;
    r7 = r4 + 0x58;
    r1 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t31;
    if (t31 == 0) goto L_26b094;
    *G<u32>(r0) = 0x4cd708;
    *G<u32>(r0 + 4) = r5;
    *G<u8>(r0 + 8) = r5;
    *G<u32>(r0 + 0xc) = r6;
    return r0;
L_26b274:
    t34 = (u32)sub_320294(r4 + 0x58, 0, 0, r3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t36 = (u32)sub_320194(r4, 0x88, 4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t37 = (u32)sub_320240(r4 + 0x58);
    t38 = xr.r1;
    r9 = 0;
    r0 = t36;
    r11 = 0x88;
    r10 = 4;
    r7 = 0;
    r8 = 0;
    r6 = r4 + 0x58;
    r1 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t36;
    if (t36 == 0) goto L_26b094;
    *G<u32>(r0) = 0x4cd6b4;
    *G<u8>(r0 + 4) = r5;
    t39 = (u32)sub_2CD348(r4 + 8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t41 = (u32)sub_2CD318(t39 + 0x70);
    *G<u32>(t41 + 0xc) = r5;
    return t41 - 0x78;
L_26b2f4:
    t42 = (u32)sub_320294(r4 + 0x58, 0, 0, r3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t44 = (u32)sub_320194(r4, 0x88, 4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t45 = (u32)sub_320240(r4 + 0x58);
    t46 = xr.r1;
    r11 = 0;
    r0 = t44;
    r10 = 0x88;
    r9 = 4;
    r7 = 0;
    r8 = 0;
    r6 = r4 + 0x58;
    r1 = t46;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t44;
    if (t44 == 0) goto L_26b094;
    *G<u8>(r0 + 4) = r5;
    *G<u32>(r0) = 0x4cd6d0;
    t47 = (u32)sub_2CD348(r4 + 8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t49 = (u32)sub_2CD318(t47 + 0x70);
    return t49 - 0x78;
L_26b370:
    return 0;
}

// 0x26b3a0: machine-generated draft
// not decompiled yet: sub_18F5E0, sub_31F33C, sub_321E1C
GFUNC(0x26b3a0, u32, sub_26B3A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t34{}, t35{}, t36{}, t37{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t9{};
    float t75{};
    bool cnd_26b468{}, cnd_26b4a0{}, cnd_26b4d0{}, cnd_26b4e0{}, cnd_26b500{}, cnd_26b5d4{}, cnd_26b720{}, cnd_26b74c{}, cnd_26b7f4{};
    const Frame fr(152);   // 152 bytes of locals
    t1 = (u32)sub_31F33C(fr + 0xc, 0x26);
    *G<u32>(fr + 0) = r0 + 0x1400;
    t2 = *G<u8>(r0 + 0x14c8);
    t3 = *G<u8>(r0 + 0x14c9);
    *G<u32>(fr + 0x44) = *G<u8>(0x14cc + r0);
    *G<u32>(fr + 0x48) = *G<u8>((0x14cc | (u32)((s32)0x14cc >> 9)) + r0);
    *G<u32>(fr + 0x4c) = *G<u8>((0x14cc | (u32)((s32)0x14cc >> 0xa)) + r0);
    *G<u32>(fr + 0x50) = *G<u8>(((0x14cc | (u32)((s32)0x14cc >> 0xa)) | (u32)((s32)(0x14cc | (u32)((s32)0x14cc >> 0xa)) >> 9)) + r0);
    *G<u32>(fr + 0x34) = ((t3 - t2) + 1) & 0xff;
    t9 = *G<u16>(*G<u32>(fr + 0) + 0xc0);
    if ((s32)(t9 - 1) >= (s32)0) { *G<u32>(fr + 4) = (((s32)(t9 - 1) >= (s32)0) ? (r0 + 0x1450) : t9); }
    r1 = (t3 - t2) + 1;
    r10 = r0;
    r2 = (0x14cc | (u32)((s32)0x14cc >> 0xa)) | (u32)((s32)(0x14cc | (u32)((s32)0x14cc >> 0xa)) >> 9);
    r3 = 0x14cc | (u32)((s32)0x14cc >> 9);
    r12 = t2;
    r14 = 0;
    r4 = t3;
    r7 = r0 + 0x1150;
    r9 = r0 + 0x1450;
    r8 = r0 + 0x1134;
    r6 = r0 + 0x14c8;
    r5 = t9 - 1;
    r0 = (((s32)(t9 - 1) >= (s32)0) ? (r0 + 0x1450) : t9);
    if ((s32)(t9 - 1) >= (s32)0) {
    L_26b448:
        t10 = *G<u32>(r7 + (r5 << 2));
        t11 = *G<u8>(r6 + 8);
        t12 = *G<u8>(t10);
        t13 = *G<u8>(t10 + 1);
        r4 = t10;
        r11 = t11;
        r12 = t12;
        r3 = t13;
        r0 = t12;
        r2 = t13;
        if (t11 == 0) goto L_26b550;
        t14 = *G<u8>(r6 + 6);
        if (t14 <= r2) { t15 = *G<u8>(r6 + 7); }
        cnd_26b468 = (t14 > r2) || (r2 > ((t14 <= r2) ? t15 : r14));
        r11 = t14;
        r14 = ((t14 <= r2) ? t15 : r14);
        if (cnd_26b468) goto L_26b578;
        r1 = r11 + 5;
        if ((r11 + 5) >= r2) {
            t16 = *G<u8>(r6 + 4);
            if (t16 <= r0) { t17 = *G<u8>(r6 + 5); }
            r2 = ((t16 <= r0) ? t17 : t16);
            if ((t16 > r0) || (r0 > ((t16 <= r0) ? t17 : t16))) goto L_26b578;
        } else {
            cnd_26b4a0 = (r11 + 8) < r2;
            r11 = r11 + 8;
            if (!(cnd_26b4a0)) {
                t18 = *G<u8>(r6 + 4);
                r2 = t18 + 1;
                if ((t18 + 1) > r0) goto L_26b578;
                t19 = *G<u8>(r6 + 5);
                r2 = t19 - 1;
                if ((s32)(t19 - 1) < (s32)r0) goto L_26b578;
            } else {
                t20 = *G<u8>(r6 + 4);
                cnd_26b4d0 = (s32)(r14 - 3) < (s32)r2;
                r11 = r14 - 3;
                r2 = t20;
                if (!(cnd_26b4d0)) {
                    cnd_26b4e0 = (r2 + 2) > r0;
                    r2 = r2 + 2;
                    if (cnd_26b4e0) goto L_26b578;
                    t21 = *G<u8>(r6 + 5);
                    r2 = t21 - 2;
                    if ((s32)(t21 - 2) < (s32)r0) goto L_26b578;
                } else {
                    cnd_26b500 = (r2 + 3) > r0;
                    r2 = r2 + 3;
                    if (cnd_26b500) goto L_26b578;
                    t22 = *G<u8>(r6 + 5);
                    r2 = t22 - 3;
                    if ((s32)(t22 - 3) < (s32)r0) goto L_26b578;
                }
            }
        }
    L_26b51c:
        t23 = *G<u32>(fr + 0x48);
        t24 = *G<u32>(fr + 0x44);
        t25 = *G<u32>(fr + 0x34);
        t26 = *G<u8>((fr + 0xc) + (u32)((s32)(u32)((s32)(s16)(t25) * (s32)(s16)((r3 - t23)) + (s32)(r12 - t24)) >> 3));
        *G<u8>((fr + 0xc) + (u32)((s32)(u32)((s32)(s16)(t25) * (s32)(s16)((r3 - t23)) + (s32)(r12 - t24)) >> 3)) = t26 | lslr(1, ((u32)((s32)(s16)(t25) * (s32)(s16)((r3 - t23)) + (s32)(r12 - t24)) & 7));
        r2 = t26 | lslr(1, ((u32)((s32)(s16)(t25) * (s32)(s16)((r3 - t23)) + (s32)(r12 - t24)) & 7));
        r0 = (u32)((s32)(s16)(t25) * (s32)(s16)((r3 - t23)) + (s32)(r12 - t24));
        r1 = t25;
        r4 = (u32)((s32)(s16)(t25) * (s32)(s16)((r3 - t23)) + (s32)(r12 - t24)) & 7;
        r3 = t26;
        r12 = fr + 0xc;
        goto L_26b5d4;
    L_26b550:
        t27 = *G<u8>(r6 + 4);
        if (t27 <= r0) { t28 = *G<u8>(r6 + 5); }
        r11 = ((t27 <= r0) ? t28 : t27);
        if (!((t27 > r0) || (r0 > ((t27 <= r0) ? t28 : t27)))) {
            t29 = *G<u8>(r6 + 6);
            if (r2 >= t29) { t30 = *G<u8>(r6 + 7); }
            r0 = ((r2 >= t29) ? t30 : t29);
            if ((r2 >= t29) && (((r2 >= t29) ? t30 : t29) >= r2)) goto L_26b51c;
        }
    L_26b578:
        *G<u8>(r4 + 4) = 0;
        t31 = *G<u32>(r4 + 0xc);
        t34 = vcallx(t31, 3, 0, *G<u32>(*G<u32>(t31) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t75 = xr.s0;
        t35 = *G<u8>(r4 + 2);
        t36 = *G<u8>(r8 + (u32)((s32)t35 >> 3));
        *G<u8>(r8 + (u32)((s32)t35 >> 3)) = t36 & ~lslr(1, (t35 & 7));
        t37 = *G<u16>(r9 + 0x70);
        *G<u16>(r9 + 0x70) = (u32)(u16)(t37 - 1);
        r0 = (u32)(u16)(t37 - 1);
        r1 = 0;
        r2 = t36 & ~lslr(1, (t35 & 7));
        r3 = t36;
        r12 = t35 & 7;
        r14 = 0;
        f0 = t75;
        if ((s32)(u32)(u16)(t37 - 1) > (s32)r5) {
            t40 = *G<u32>(r7 + ((u32)*G<u16>(*G<u32>(fr + 4) + 0x70) << 2));
            *G<u32>(r7 + (r5 << 2)) = t40;
            r0 = t40;
        }
    L_26b5d4:
        cnd_26b5d4 = !((s32)(r5 - 1) < 0);
        r5 = r5 - 1;
        if (cnd_26b5d4) goto L_26b448;
    }
    t41 = *G<u8>(r6 + 1);
    t42 = *G<u8>(r6);
    t43 = *G<u8>(r6 + 2);
    t44 = *G<u8>(r6 + 3);
    t46 = *G<u16>(*G<u32>(fr + 0) + 0xc0);
    r0 = ((t41 - t42) + 1) & 0xff;
    r1 = t46;
    r2 = ((t44 - t43) + 1) & 0xff;
    r5 = (u32)((s32)(s16)((((t41 - t42) + 1) & 0xff)) * (s32)(s16)((((t44 - t43) + 1) & 0xff)));
    if (t46 >= (u32)((s32)(s16)((((t41 - t42) + 1) & 0xff)) * (s32)(s16)((((t44 - t43) + 1) & 0xff)))) goto L_26b800;
    r4 = 0;
    if ((s32)r5 <= (s32)0) goto L_26b800;
    *G<u32>(fr + 0x54) = r10 + 0x14c4;
    *G<u32>(fr + 0x58) = r10 + 0x14d4;
    *G<u32>(fr + 0x5c) = r10 + 0x1000;
    r0 = r10 + 0x1000;
    f17 = 100.0f;
    f16 = 50.0f;
    f18 = -5.0f;
L_26b650:
    t47 = *G<u8>((fr + 0xc) + (u32)((s32)r4 >> 3));
    r2 = fr + 0xc;
    r1 = lsrr(t47, (r4 & 7));
    r3 = r4 & 7;
    if ((lsrr(t47, (r4 & 7)) & 1) != 0) goto L_26b7f4;
    t49 = (u32)sub_321E1C(r4, *G<u32>(fr + 0x34));
    t50 = xr.r1;
    t51 = *G<u32>(fr + 0x48);
    t52 = *G<u32>(fr + 0x44);
    t53 = *G<u32>(fr + 0x4c);
    if ((s32)(t50 + t52) <= (s32)t53) { t54 = *G<u32>(fr + 0x50); }
    t55 = ((s32)(t50 + t52) > (s32)t53) || ((s32)(t49 + t51) > (s32)(((s32)(t50 + t52) <= (s32)t53) ? t54 : t53));
    r1 = t50;
    r0 = t49;
    r2 = (((s32)(t50 + t52) <= (s32)t53) ? t54 : t53);
    r3 = t52;
    r12 = t50 + t52;
    r14 = t49 + t51;
    if (t55 != 0) goto L_26b7f4;
    t56 = *G<u32>(fr + 0x54);
    t57 = *G<u32>(t56);
    t58 = (t57 + 8) + ((r12 + (((r14 + (r14 << 3)) + (r14 << 4)) << 3)) << 1);
    t59 = *G<u16>(t58);
    r1 = t56;
    r0 = t59;
    r2 = t57;
    r6 = r12 + (((r14 + (r14 << 3)) + (r14 << 4)) << 3);
    r3 = t59 - 0xffff;
    if ((t59 - 0xff00) == 0xff) goto L_26b7f4;
    *G<u32>(fr + 0) = (r2 + 0xea68) + ((r0 + (r0 << 1)) << 2);
    t60 = *G<u8>(((r2 + 0xea68) + ((r0 + (r0 << 1)) << 2)) + 8);
    *G<u32>(fr + 4) = t60;
    r3 = r0 + (r0 << 1);
    r1 = (r2 + 0xea68) + ((r0 + (r0 << 1)) << 2);
    r2 = r2 + 0xea68;
    r0 = t60;
    if (t60 >= 0x40) goto L_26b7f4;
    t61 = *G<u32>(fr + 0x58);
    *G<u32>(fr + 8) = 0;
    t62 = *G<u32>(fr + 0x5c);
    t63 = *G<u32>(t61);
    t64 = *G<u32>(t62 + 0x130);
    r1 = t61;
    r0 = t63;
    r2 = t63;
    r3 = t64;
    if ((s32)t63 < (s32)t64) {
    L_26b70c:
        t65 = *G<u8>(r8 + (u32)((s32)r0 >> 3));
        r6 = lsrr(t65, (r0 & 7));
        r11 = r0 & 7;
        if ((lsrr(t65, (r0 & 7)) & 1) == 0) goto L_26b80c;
        cnd_26b720 = (s32)(r0 + 1) < (s32)r3;
        r0 = r0 + 1;
        if (cnd_26b720) goto L_26b70c;
    }
    t66 = *G<u32>(fr + 8);
    r0 = t66;
    if ((s32)t66 < (s32)r2) {
    L_26b738:
        t67 = *G<u8>(r8 + (u32)((s32)r0 >> 3));
        r3 = lsrr(t67, (r0 & 7));
        r6 = r0 & 7;
        if ((lsrr(t67, (r0 & 7)) & 1) == 0) goto L_26b824;
        cnd_26b74c = (s32)r2 > (s32)(r0 + 1);
        r0 = r0 + 1;
        if (cnd_26b74c) goto L_26b738;
    }
    r0 = 0xffffffff;
L_26b75c:
    r6 = r0 & 0xff;
    if ((r0 & 0xff) >= 0xdc) goto L_26b800;
    *G<float>(fr + 0x38) = f16 + (float)(r12 & 0xff) * f17;
    *G<float>(fr + 0x3c) = f18;
    *G<float>(fr + 0x40) = f16 + (float)(r14 & 0xff) * f17;
    t69 = *G<u8>(*G<u32>(fr + 0) + 9);
    *G<u32>(fr + 0) = fr + 0x38;
    *G<u32>(fr + 8) = t69;
    t70 = (u32)sub_18F5E0(r10 + ((r6 + (r6 << 2)) << 2), r12 & 0xff, r14 & 0xff, r6, f0, f16 + (float)(r14 & 0xff) * f17, *G<u32>(fr + 0), *G<u32>(fr + 4), (float)(r14 & 0xff), (float)(r12 & 0xff), *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t71 = *G<u8>(r8 + (u32)((s32)r6 >> 3));
    *G<u8>(r8 + (u32)((s32)r6 >> 3)) = t71 | lslr(1, (r6 & 7));
    t72 = *G<u16>(r9 + 0x70);
    *G<u32>(r7 + (t72 << 2)) = r10 + ((r6 + (r6 << 2)) << 2);
    t73 = *G<u16>(r9 + 0x70);
    *G<u16>(r9 + 0x70) = t73 + 1;
    r2 = t72;
    r1 = t73 + 1;
    r0 = t71 | lslr(1, (r6 & 7));
    r11 = r10 + ((r6 + (r6 << 2)) << 2);
    r3 = 0;
    r12 = r6 & 7;
    r14 = 0;
L_26b7f4:
    cnd_26b7f4 = (s32)(r4 + 1) < (s32)r5;
    r4 = r4 + 1;
    if (cnd_26b7f4) goto L_26b650;
L_26b800:
    return r0;
L_26b80c:
    *G<u32>(r1) = r0 + 1;
    if ((s32)(r0 + 1) >= (s32)r3) { t74 = *G<u32>(fr + 8); }
    r2 = (((s32)(r0 + 1) >= (s32)r3) ? t74 : (r0 + 1));
    if ((s32)(r0 + 1) < (s32)r3) goto L_26b75c;
    goto L_26b828;
L_26b824:
    r2 = r0 + 1;
L_26b828:
    *G<u32>(r1) = r2;
    goto L_26b75c;
}

// 0x26b840: machine-generated draft
GFUNC(0x26b840, u32, sub_26B840, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_26b898{}, cnd_26b8d4{}, cnd_26b904{}, cnd_26b914{}, cnd_26b934{}, cnd_26b9d0{};
    t1 = *G<u16>(0x14c0 + r0);
    r1 = t1;
    r5 = t1 - 1;
    if (!((s32)(t1 - 1) < 0)) {
        r7 = r0 + 0x1150;
        r10 = r0 + 0x1450;
        r8 = r0 + 0x1450;
        r9 = r0 + 0x1134;
        r6 = r0 + 0x14c8;
        r11 = 0;
    L_26b880:
        t2 = *G<u32>(r7 + (r5 << 2));
        t3 = *G<u8>(r6 + 8);
        t4 = *G<u8>(t2);
        t5 = *G<u8>(t2 + 1);
        r4 = t2;
        r2 = t3;
        r0 = t4;
        r1 = t5;
        if (t3 != 0) {
            t6 = *G<u8>(r6 + 6);
            if (t6 <= r1) { t7 = *G<u8>(r6 + 7); }
            cnd_26b898 = (t6 > r1) || (r1 > ((t6 <= r1) ? t7 : r3));
            r2 = t6;
            r3 = ((t6 <= r1) ? t7 : r3);
            if (cnd_26b898) goto L_26b97c;
            r12 = r2 + 5;
            if ((r2 + 5) >= r1) {
                t8 = *G<u8>(r6 + 4);
                r1 = t8;
                if (t8 > r0) goto L_26b97c;
                t9 = *G<u8>(r6 + 5);
                r1 = t9;
                if (t9 >= r0) goto L_26b9d0;
                goto L_26b97c;
            }
            cnd_26b8d4 = (r2 + 8) < r1;
            r2 = r2 + 8;
            if (!(cnd_26b8d4)) {
                t10 = *G<u8>(r6 + 4);
                r1 = t10 + 1;
                if ((t10 + 1) > r0) goto L_26b97c;
                t11 = *G<u8>(r6 + 5);
                r1 = t11 - 1;
                if ((s32)(t11 - 1) >= (s32)r0) goto L_26b9d0;
                goto L_26b97c;
            }
            t12 = *G<u8>(r6 + 4);
            cnd_26b904 = (s32)(r3 - 3) < (s32)r1;
            r2 = r3 - 3;
            r1 = t12;
            if (!(cnd_26b904)) {
                cnd_26b914 = (r1 + 2) > r0;
                r1 = r1 + 2;
                if (cnd_26b914) goto L_26b97c;
                t13 = *G<u8>(r6 + 5);
                r1 = t13 - 2;
                if ((s32)(t13 - 2) >= (s32)r0) goto L_26b9d0;
                goto L_26b97c;
            }
            cnd_26b934 = (r1 + 3) > r0;
            r1 = r1 + 3;
            if (cnd_26b934) goto L_26b97c;
            t14 = *G<u8>(r6 + 5);
            r1 = t14 - 3;
            if ((s32)(t14 - 3) >= (s32)r0) goto L_26b9d0;
        } else {
            t15 = *G<u8>(r6 + 4);
            if (t15 <= r0) { t16 = *G<u8>(r6 + 5); }
            if ((t15 <= r0) && (r0 <= ((t15 <= r0) ? t16 : t15))) { t17 = *G<u8>(r6 + 6); }
            t18 = (((t15 <= r0) && (r0 <= ((t15 <= r0) ? t16 : t15))) ? ((((t15 <= r0) && (r0 <= ((t15 <= r0) ? t16 : t15))) ? t17 : r0) > r1) : ((t15 > r0) || (r0 > ((t15 <= r0) ? t16 : t15))));
            r2 = ((t15 <= r0) ? t16 : t15);
            r0 = (((t15 <= r0) && (r0 <= ((t15 <= r0) ? t16 : t15))) ? t17 : r0);
            if (t18 == 0) {
                t19 = *G<u8>(r6 + 7);
                r0 = t19;
                if (t19 >= r1) goto L_26b9d0;
            }
        }
    L_26b97c:
        *G<u8>(r4 + 4) = r11;
        t20 = *G<u32>(r4 + 0xc);
        t23 = vcall(t20, 3, 0, *G<u32>(*G<u32>(t20) + 0xc), r3);
        t24 = *G<u8>(r4 + 2);
        t25 = *G<u8>(r9 + (u32)((s32)t24 >> 3));
        *G<u8>(r9 + (u32)((s32)t24 >> 3)) = t25 & ~lslr(1, (t24 & 7));
        t26 = *G<u16>(r8 + 0x70);
        *G<u16>(r8 + 0x70) = (u32)(u16)(t26 - 1);
        r0 = (u32)(u16)(t26 - 1);
        r1 = t25 & ~lslr(1, (t24 & 7));
        r2 = t25;
        r3 = t24 & 7;
        r14 = 0;
        if ((s32)r5 < (s32)(u32)(u16)(t26 - 1)) {
            t27 = *G<u16>(r10 + 0x70);
            t28 = *G<u32>(r7 + (t27 << 2));
            *G<u32>(r7 + (r5 << 2)) = t28;
            r1 = t27;
            r2 = t28;
        }
    L_26b9d0:
        cnd_26b9d0 = !((s32)(r5 - 1) < 0);
        r5 = r5 - 1;
        if (cnd_26b9d0) goto L_26b880;
    }
    return r0;
}

// 0x26b9dc: machine-generated draft
// not decompiled yet: sub_320130
GFUNC(0x26b9dc, u32, sub_26B9DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u8>(0x510f38) = r0;
    r4 = 0x510f38;
    if (r0 != 0) {
        t1 = (u32)sub_320130(fr + 0);
        t2 = *G<u32>(fr + 0);
        t3 = *G<u32>(fr + 4);
        *G<u32>(r4 + 8) = t2;
        *G<u32>(r4 + 0xc) = t3;
        r0 = t2;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x26ba10: machine-generated draft
// not decompiled yet: sub_26BBFC, sub_2F1610, sub_2F2464, sub_309A20, sub_316970
GFUNC(0x26ba10, u32, sub_26BA10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t27{}, t29{}, t31{}, t33{}, t35{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t26{}, t28{};
    bool cnd_26bb4c{}, cnd_26bb74{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0);
    r4 = r0;
    r7 = r1;
    r8 = 0xff;
    r10 = 1;
    r1 = t1 << 2;
    r0 = 0x2ff;
    if (0x2ff != ((t1 << 2) >> 0x16)) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t2 = *G<u32>(r4);
        t4 = (u32)sub_2F1610(*G<u32>(0x530640), 0x86, (t2 << 2) >> 0x16, fr + 0);
        t6 = *G<u32>(fr + 0);
        t7 = *G<u32>(fr + 4);
        t8 = *G<u32>(0x530650);
        t9 = *G<u32>(0x530654);
        r0 = (t9 ^ t7) | (t8 ^ t6);
        r1 = t8 ^ t6;
        r9 = 0x530640;
        r3 = t7;
        r2 = t6;
        r14 = 0;
        if (((t9 ^ t7) | (t8 ^ t6)) != 0) {
            t10 = *G<u32>(r4);
            t12 = (u32)sub_2F2464(*G<u32>(r9), 0x82, (t10 << 2) >> 0x16, fr + 0);
            t13 = *G<u8>(fr + 0);
            t14 = *G<u32>(0x4ec440);
            t16 = *G<u32>(*G<u32>(t14 + 0x598));
            if (t16 > t13) { *G<u32>(t14 + 0x5a0) = t13; }
            if (t16 > t13) { *G<u8>(t14 + 0x5a8) = r10; }
            t17 = (u32)sub_309A20(t14 + 0x594, ((t16 <= t13) ? 0xffffffff : t13));
            *G<u32>(t14 + 0x5a4) = t17;
            t19 = *G<u32>(r4);
            t20 = *G<u32>(0x4ec440);
            t22 = *G<u32>(*G<u32>(t20 + 0x5d0));
            if (t22 > ((t19 << 0xc) >> 0x1a)) { *G<u32>(t20 + 0x5d8) = (t19 << 0xc) >> 0x1a; }
            if (t22 > ((t19 << 0xc) >> 0x1a)) { *G<u8>(t20 + 0x5e0) = r10; }
            t23 = (u32)sub_309A20(t20 + 0x5cc, ((t22 <= ((t19 << 0xc) >> 0x1a)) ? 0xffffffff : ((t19 << 0xc) >> 0x1a)));
            t24 = xr.r1;
            *G<u32>(t20 + 0x5dc) = t23;
            r0 = t23;
            r3 = 0;
            r1 = t24;
            r2 = 0;
            r14 = 0;
            r11 = 0x4ec440;
            r5 = t20 + 0x5cc;
            r6 = t17;
            f0 = 0.0f;
            switch (r7) {
                case 0: goto L_26bb40;
                case 1: goto L_26bb4c;
                case 2: goto L_26bb74;
                case 3: goto L_26bb40;
                case 4: goto L_26bb40;
            }
            goto L_26bb44;
        }
    }
L_26bb40:
    *G<u8>(r4 + 9) = r8;
L_26bb44:
    return r0;
L_26bb4c:
    t25 = *G<u16>(r6 + 2);
    if (t25 != 0) { t26 = *G<float>(r0 + 4); }
    cnd_26bb4c = ((t25 != 0) ? !(((t25 != 0) ? t26 : f1) > f0) : ((s32)t25 <= (s32)0));
    r1 = t25;
    f1 = ((t25 != 0) ? t26 : f1);
    if (cnd_26bb4c) goto L_26bb40;
    return sub_26BBFC(r4, r1);
L_26bb74:
    t27 = *G<u16>(r6 + 4);
    if (t27 != 0) { t28 = *G<float>(r0 + 4); }
    cnd_26bb74 = ((t27 != 0) ? !(((t27 != 0) ? t28 : f1) > f0) : ((s32)t27 <= (s32)0));
    r1 = t27;
    f1 = ((t27 != 0) ? t28 : f1);
    if (cnd_26bb74) goto L_26bb40;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    t29 = *G<u32>(r4);
    t31 = (u32)sub_2F1610(*G<u32>(r9), 0x86, (t29 << 2) >> 0x16, fr + 8);
    *G<u32>(fr + 0) = 0x1c;
    t33 = (u32)sub_316970(fr + 8, 0, 0x68fd3d1d, 0x12533fe, 0.0f, 0.0f, *G<u32>(fr + 0));
    t35 = (u32)sub_26BBFC(r4, t33);
    return t35;
}

// 0x26bbfc: machine-generated draft
// not decompiled yet: sub_2F1610, sub_316970
GFUNC(0x26bbfc, u32, sub_26BBFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t2{}, t4{}, t6{}, t7{}, t8{};
    u64 t13{};
    bool cnd_26bcb0{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0);
    r5 = r1;
    r4 = r0;
    r1 = t1 << 2;
    r0 = 0x2ff;
    if (0x2ff != ((t1 << 2) >> 0x16)) {
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0xc) = 0;
        t2 = *G<u32>(r4);
        t4 = (u32)sub_2F1610(*G<u32>(0x530640), 0x84, (t2 << 2) >> 0x16, fr + 8);
        t6 = *G<u32>(fr + 8);
        t7 = *G<u32>(fr + 0xc);
        t8 = *G<u32>(0x510f40);
        t10 = *G<u32>(0x510f44);
        t11 = t7;
        t12 = ((t8 >= t6) ? 0 : 1);
        t13 = (u64)(t8 - t6) * (u64)0xf4240;
        *G<u32>(fr + 0x10) = (u32)t13;
        *G<u32>(fr + 0x14) = ((t8 - t6) * 0) + ((((t10 - t11) - t12) * 0xf4240) + (u32)(t13 >> 32));
        *G<u32>(fr + 0) = 0x1c;
        t14 = (u32)sub_316970(fr + 0x10, 0, 0x68fd3d1d, 0x12533fe, 0.0f, 0.0f, *G<u32>(fr + 0));
        t15 = xr.r1;
        r0 = (((s32)(r5 - t14) < (s32)0x3c) ? 0x28 : (r5 - t14));
        r1 = t15;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r6 = (u32)(t13 >> 32);
        if ((s32)(r5 - t14) >= (s32)0x3c) {
            if (r5 <= 0x168) goto L_26bcc8;
            cnd_26bcb0 = (s32)r0 >= (s32)0x168;
            r0 = (((s32)r0 < (s32)0x168) ? 0x50 : r0);
            if (cnd_26bcb0) goto L_26bcc8;
        }
        *G<u8>(r4 + 9) = r0;
    }
    return r0;
L_26bcc8:
    *G<u8>(r4 + 9) = 0xff;
    return 0xff;
}

// 0x26bcf0: machine-generated draft
// not decompiled yet: sub_26BA10, sub_2E6F30, sub_2F1610, sub_2F2464, sub_2F26B0, sub_2FF48C, sub_309A20, sub_316970, sub_320130, sub_3CBD50, sub_3CBFEC, sub_407804
GFUNC(0x26bcf0, u32, sub_26BCF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{};
    u32 sv_26c000_r0{}, t1{}, t10{}, t101{}, t103{}, t105{}, t107{}, t109{}, t11{}, t110{}, t112{}, t114{}, t115{}, t117{}, t118{}, t119{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t31{}, t32{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t52{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t81{}, t82{}, t84{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t95{}, t96{}, t99{};
    u64 t12{}, t14{}, t51{}, t98{};
    float t97{};
    bool cnd_26bfb0{}, cnd_26bff0{}, cnd_26c000{};
    u32 fl_26c01ca{}, fl_26c01cb{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u32>(r0);
    r4 = r0;
    r8 = r1;
    r9 = r2;
    r5 = 0x2ff;
    r10 = 0x4ec440;
    r7 = 1;
    r0 = t1;
    r1 = t1 << 2;
    if (0x2ff == ((t1 << 2) >> 0x16)) {
        t2 = *G<u32>(r10);
        t4 = *G<u32>(*G<u32>(t2 + 0x5d0));
        if (t4 > ((r0 << 0xc) >> 0x1a)) { *G<u32>(t2 + 0x5d8) = (r0 << 0xc) >> 0x1a; }
        if (t4 > ((r0 << 0xc) >> 0x1a)) { *G<u8>(t2 + 0x5e0) = r7; }
        t5 = (u32)sub_309A20(t2 + 0x5cc, ((t4 <= ((r0 << 0xc) >> 0x1a)) ? 0xffffffff : ((r0 << 0xc) >> 0x1a)));
        t6 = xr.r1;
        *G<u32>(t2 + 0x5dc) = t5;
        t7 = *G<u8>(t5 + 0xd);
        r1 = t6;
        r0 = t7;
        r5 = t2 + 0x5cc;
        r2 = 0;
        r14 = 0;
        if (t7 == 0) {
            t8 = *G<u8>(r4 + 0xa);
            t9 = *G<u32>(0x510f48);
            t10 = *G<u32>(0x510f4c);
            t11 = ((t8 == 5) ? 0 : ((t8 != 5) ? 1 : r1)) + (((t8 == 5) ? 0 : ((t8 != 5) ? 1 : r1)) << 2);
            t12 = (u64)t9 * (u64)0x6c078965;
            t13 = (((t9 * 0x5d588b65) + ((t10 * 0x6c078965) + (u32)(t12 >> 32))) + 0) + ((((u32)t12 + 0x269ec3) < (u32)t12) ? 1 : 0);
            *G<u32>(0x510f4c) = t13;
            *G<u32>(0x510f48) = (u32)t12 + 0x269ec3;
            t14 = (u64)t13 * (u64)0xa;
            r0 = *G<u8>((0x4985ed + (t11 << 1)) + (u32)(t14 >> 32));
            r3 = t13;
            r6 = 0x5d588b65;
            r8 = 0x269ec3;
            r1 = 0x4985ed + (t11 << 1);
            r5 = t9;
            r7 = t10;
            r2 = 0x4985ed;
            r12 = (u32)t12 + 0x269ec3;
            r9 = (u32)(t12 >> 32);
        }
        t16 = *G<u8>(0x4985b0 + r0);
        *G<u8>(r4 + 8) = t16;
        return t16;
    }
    t17 = *G<u8>(0x510f38);
    r6 = 0x510f38;
    r0 = t17;
    if (t17 == 0) {
        t18 = (u32)sub_320130(fr + 0);
        t19 = *G<u32>(fr + 0);
        t20 = *G<u32>(fr + 4);
        *G<u32>(r6 + 8) = t19;
        *G<u32>(r6 + 0xc) = t20;
        r0 = t19;
        r1 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t21 = *G<u32>(r4);
    r0 = t21 << 2;
    r1 = 0x2ff;
    r6 = 0x530640;
    r5 = ((0x2ff == ((t21 << 2) >> 0x16)) ? 0 : r5);
    if (0x2ff != ((t21 << 2) >> 0x16)) {
        t23 = (u32)sub_2F2464(*G<u32>(r6), 0x83, r0 >> 0x16, fr + 0);
        t24 = *G<u8>(fr + 0);
        r2 = 0;
        r0 = t23;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        r5 = t24;
    }
    t25 = *G<u32>(r4);
    t27 = (u32)sub_2F2464(*G<u32>(0x530640), 0x82, (t25 << 2) >> 0x16, fr + 0);
    t28 = *G<u8>(fr + 0);
    r0 = t27;
    r3 = 0;
    r1 = t28;
    r2 = 0;
    r14 = 0;
    if (t28 < 0x3d) {
        if (!((r5 != 1) && (r5 != 2))) {
            t29 = *G<u32>(r10);
            t31 = *G<u32>(*G<u32>(t29 + 0x598));
            if (t31 > r1) { *G<u32>(t29 + 0x5a0) = r1; }
            if (t31 > r1) { *G<u8>(t29 + 0x5a8) = r7; }
            t32 = (u32)sub_309A20(t29 + 0x594, ((t31 <= r1) ? 0xffffffff : r1));
            *G<u32>(t29 + 0x5a4) = t32;
            t34 = *G<u32>(r4);
            t35 = *G<u32>(r10);
            t37 = *G<u32>(*G<u32>(t35 + 0x5d0));
            if (t37 > ((t34 << 0xc) >> 0x1a)) { *G<u32>(t35 + 0x5d8) = (t34 << 0xc) >> 0x1a; }
            if (t37 > ((t34 << 0xc) >> 0x1a)) { *G<u8>(t35 + 0x5e0) = r7; }
            t38 = (u32)sub_309A20(t35 + 0x5cc, ((t37 <= ((t34 << 0xc) >> 0x1a)) ? 0xffffffff : ((t34 << 0xc) >> 0x1a)));
            *G<u32>(t35 + 0x5dc) = t38;
            *G<u32>(fr + 0x38) = 0;
            *G<u32>(fr + 0x3c) = 0;
            t40 = *G<u32>(r4);
            t42 = (u32)sub_2F1610(*G<u32>(0x530640), 0x84, (t40 << 2) >> 0x16, fr + 0x38);
            t44 = *G<u32>(0x510f40);
            t45 = *G<u32>(0x510f44);
            t46 = *G<u32>(fr + 0x38);
            t47 = *G<u32>(fr + 0x3c);
            t48 = t45;
            t49 = t47;
            t50 = ((t44 >= t46) ? 0 : 1);
            t51 = (u64)(t44 - t46) * (u64)0xf4240;
            r0 = t44 - t46;
            r6 = (u32)t51;
            r1 = (((t48 - t49) - t50) * 0xf4240) + (u32)(t51 >> 32);
            r2 = 0;
            r14 = 0;
            r11 = t32;
            r10 = t38;
            r3 = 0xf4240;
            r12 = (u32)(t51 >> 32);
            r7 = ((t44 - t46) * 0) + ((((t48 - t49) - t50) * 0xf4240) + (u32)(t51 >> 32));
            if (r8 != 0) {
                *G<u32>(fr + 8) = 0;
                *G<u32>(fr + 0xc) = 0;
                t52 = *G<u32>(r4);
                t54 = (u32)sub_2F1610(*G<u32>(0x530640), 0x86, (t52 << 2) >> 0x16, fr + 8);
                t56 = *G<u32>(0x530650);
                t57 = *G<u32>(0x530654);
                t58 = *G<u32>(fr + 8);
                t59 = *G<u32>(fr + 0xc);
                r0 = (t56 ^ t58) | (t57 ^ t59);
                r1 = t57 ^ t59;
                r3 = t58;
                r2 = t59;
                r14 = 0;
                if (((t56 ^ t58) | (t57 ^ t59)) != 0) {
                    *G<u32>(fr + 0) = 0x1c;
                    t60 = r2;
                    t61 = r7;
                    t62 = ((r3 >= r6) ? 0 : 1);
                    *G<u32>(fr + 0x28) = r3 - r6;
                    *G<u32>(fr + 0x2c) = (t60 - t61) - t62;
                    t63 = (u32)sub_316970(fr + 0x28, 0, 0x68fd3d1d, 0x12533fe, 0.0f, 0.0f, *G<u32>(fr + 0));
                    t64 = xr.r1;
                    t65 = t64;
                    t66 = ((t63 >= 0x168) ? 0 : 1);
                    r0 = (t65 - 0) - t66;
                    r3 = 0;
                    r1 = t64;
                    r2 = 0;
                    r8 = 0;
                    r14 = 0;
                    if (!(((s64)(s32)t65 - (s32)0 - t66) >= 0)) {
                        if (r9 != 0) { t67 = *G<u8>(r9 + 0x2f8); }
                        cnd_26bfb0 = (r9 == 0) || (((r9 != 0) ? t67 : r0) == 0);
                        r0 = ((r9 != 0) ? t67 : r0);
                        if (!(cnd_26bfb0)) {
                            t68 = *G<u32>(r4);
                            t70 = (u32)sub_2F2464(*G<u32>(0x530640), 0x82, (t68 << 2) >> 0x16, fr + 0x10);
                            t71 = *G<u8>(fr + 0x10);
                            r0 = 0xc;
                            r3 = 0;
                            r1 = t71;
                            r2 = 0;
                            r14 = 0;
                            if (t71 < 0x32) {
                                cnd_26bff0 = r1 >= 0x30;
                                r1 = ((r1 > 0x30) ? 9 : ((r1 >= 0x30) ? 1 : r1));
                                if (!(cnd_26bff0)) {
                                    cnd_26c000 = r1 >= 0x24;
                                    sv_26c000_r0 = ((r1 >= 0x24) ? (r1 - 0x24) : r0);
                                    r1 = ((r1 >= 0x24) ? (((r1 >= 0x24) ? (r1 - 0x24) : r0) & 0xff) : r1);
                                    r0 = sv_26c000_r0;
                                    if (!(cnd_26c000)) {
                                        r0 = ((r1 >= 0x18) ? (r1 - 0x18) : r0);
                                        if (r1 < 0x18) {
                                            fl_26c01ca = r1;
                                            fl_26c01cb = 0xc;
                                            r0 = ((r1 >= 0xc) ? (r1 - 0xc) : r0);
                                            if (r1 < 0xc) goto L_26c02c;
                                        }
                                        r1 = r0 & 0xff;
                                    }
                                }
                            L_26c02c:
                                r0 = r1;
                            }
                            t72 = (u32)sub_407804(r9, r0);
                            t73 = (u32)sub_2E6F30(r4, t72, 0, 0, 0.0f, f1);
                            r1 = 0;
                            r0 = t73;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            r8 = 1;
                        }
                    }
                    t74 = *G<u32>(fr + 8);
                    t75 = *G<u32>(fr + 0xc);
                    t76 = t75;
                    t77 = r7;
                    t78 = ((t74 >= r6) ? 0 : 1);
                    r2 = t74;
                    r3 = t75;
                    r1 = t74 - r6;
                    r0 = (t76 - t77) - t78;
                    if (!(((s64)(s32)t76 - (s32)t77 - t78) >= 0)) {
                        if (r8 == 0) {
                            t79 = *G<u32>(r4);
                            *G<u8>(fr + 0) = ((r5 == 1) ? 4 : ((r5 != 1) ? 3 : r5));
                            t81 = (u32)sub_2F26B0(*G<u32>(0x530640), 0x83, (t79 << 2) >> 0x16, fr + 0);
                            r0 = t81;
                            r5 = ((r5 == 1) ? 4 : ((r5 != 1) ? 3 : r5));
                            r2 = 0;
                            r3 = 0;
                            r1 = 0;
                            r14 = 0;
                        }
                    }
                }
            }
            if (r5 == 1) {
                *G<u32>(fr + 8) = 0;
                *G<u32>(fr + 0xc) = 0;
                t82 = *G<u32>(r4);
                t84 = (u32)sub_2F1610(*G<u32>(0x530640), 0x85, (t82 << 2) >> 0x16, fr + 8);
                t86 = *G<u32>(0x530650);
                t87 = *G<u32>(0x530654);
                t88 = *G<u32>(fr + 8);
                t89 = *G<u32>(fr + 0xc);
                r0 = (t86 ^ t88) | (t87 ^ t89);
                r1 = t88;
                r8 = 0x530640;
                r3 = t87 ^ t89;
                r2 = t89;
                r14 = 0;
                r9 = fr + 8;
                if (((t86 ^ t88) | (t87 ^ t89)) != 0) {
                    t90 = r7;
                    t91 = r2;
                    t92 = ((r6 >= r1) ? 0 : 1);
                    r0 = (t90 - t91) - t92;
                    if (!(((s64)(s32)t90 - (s32)t91 - t92) < 0)) {
                        t93 = *G<u32>(r4);
                        *G<u8>(fr + 4) = 2;
                        t95 = (u32)sub_2F26B0(*G<u32>(r8), 0x83, (t93 << 2) >> 0x16, fr + 4);
                        t96 = *G<u16>(r11 + 4);
                        t97 = *G<float>(r10 + 4);
                        t98 = (u64)(u32)(u16)ftou(((float)t96 / t97)) * (u64)0xf8475800;
                        *G<u32>(fr + 8) = (u32)t98;
                        *G<u32>(fr + 0xc) = ((u32)(u16)ftou(((float)t96 / t97)) * 0xd) + ((0 * 0xf8475800) + (u32)(t98 >> 32));
                        t99 = *G<u32>(r4);
                        t101 = (u32)sub_2FF48C(*G<u32>(r8), 0x84, (t99 << 2) >> 0x16, 0x510f40);
                        t103 = *G<u32>(r4);
                        t105 = (u32)sub_2FF48C(*G<u32>(r8), 0x86, (t103 << 2) >> 0x16, fr + 8);
                        t107 = *G<u32>(r4);
                        r1 = 0x2ff;
                        r0 = t107 << 2;
                        r5 = 2;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        f1 = t97;
                        f0 = u2f(ftou(((float)t96 / t97)));
                        f2 = (float)t96 / t97;
                        r6 = (u32)(t98 >> 32);
                        if (0x2ff != ((t107 << 2) >> 0x16)) {
                            t109 = (u32)sub_2F2464(*G<u32>(r8), 0x82, r0 >> 0x16, fr + 0);
                            t110 = *G<u8>(fr + 0);
                            r2 = 0;
                            r0 = t110;
                            r3 = 0;
                            r1 = 0;
                            r14 = 0;
                            r6 = t110 + 0x73;
                            if ((t110 + 0x73) != 0) {
                                t112 = (u32)sub_3CBD50(*G<u32>(r8), r6);
                                t114 = (u32)sub_3CBFEC(0, r6);
                                r0 = t114;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                            }
                        }
                    }
                }
            }
        }
    }
    t115 = *G<u32>(r4);
    r0 = t115 << 2;
    r1 = 0x2ff;
    if (0x2ff != ((t115 << 2) >> 0x16)) {
        r1 = 0x3e;
        switch (r5) {
            case 0: goto L_26c214;
            case 1: goto L_26c21c;
            case 2: goto L_26c228;
            case 3: goto L_26c258;
            case 4: goto L_26c258;
        }
        goto L_26c25c;
    L_26c214:
        r0 = 0xff;
        goto L_26c220;
    L_26c21c:
        r0 = 0x3d;
    L_26c220:
        *G<u8>(r4 + 8) = r0;
        goto L_26c25c;
    L_26c228:
        t117 = (u32)sub_2F2464(*G<u32>(0x530640), 0x82, r0 >> 0x16, fr + 0);
        t118 = *G<u8>(fr + 0);
        if (t118 < 0x3d) { t119 = *G<u8>(0x4985b0 + t118); }
        r2 = 0;
        r0 = ((t118 >= 0x3d) ? 0 : ((t118 < 0x3d) ? t119 : t118));
        r3 = 0;
        r1 = 0x4985b0;
        r14 = 0;
        goto L_26c220;
    L_26c258:
        *G<u8>(r4 + 8) = r1;
    }
L_26c25c:
    return sub_26BA10(r4, r5, 0, 0, 0.0f, f1);
}

// 0x26c2b0: machine-generated draft
// not decompiled yet: sub_2E9824
GFUNC(0x26c2b0, u32, sub_26C2B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t11{}, t15{}, t3{}, t7{}, t9{};
    float t5{}, t6{};
    t1 = *G<u32>(r0 + 0x35c);
    t3 = (u32)sub_2E9824(*G<u32>(t1 + 4), 0x49a7a8, 0, 0, f0, f1, 0, 0, f2, f3);
    t5 = xr.s2;
    t6 = xr.s3;
    *G<u8>(t3 + 0xb4) = 0xff;
    t7 = *G<u32>(t1 + 4);
    *G<u8>(t7 + 0x1cf) = *G<u8>(t7 + 0x1cf) | 4;
    t9 = *G<u32>(r0 + 0x35c);
    t11 = (u32)sub_2E9824(*G<u32>(t9 + 4), 0x49a798, 0, 0, 0.0f, 0.0f, 0, 0, t5, t6);
    *G<u8>(t11 + 0xb4) = 0xff;
    t15 = *G<u32>(t9 + 4);
    *G<u8>(t15 + 0x1cf) = *G<u8>(t15 + 0x1cf) | 4;
    return t15;
}

// 0x26c314: machine-generated draft
// not decompiled yet: sub_2B60AC, sub_2D5C00, sub_2FC3B4
GFUNC(0x26c314, u32, sub_26C314, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t5{}, t6{}, t7{};
    t1 = *G<u8>(r0 + 0xf);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_2FC3B4();
        if (t3 == 0) { *G<u8>(r4 + 0x11) = 1; }
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 1;
        if (t3 != 0) {
            *G<u8>(r4 + 0x11) = 0;
            t5 = (u32)sub_2D5C00(*G<u32>(0x4e6488), 1, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            t6 = *G<u32>(r4 + 8);
            if (t6 != 0) { *G<u8>(t6 + 0x28) = r5; }
            t7 = *G<u32>(r4);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t7 != 0) {
                return sub_2B60AC(r0, 1);
            }
        }
    }
    return r0;
}

// 0x26c390: machine-generated draft
// not decompiled yet: sub_2D484C, sub_2ED908, sub_2F5220, sub_2FD338, sub_3F0FF8, sub_406928
GFUNC(0x26c390, u32, sub_26C390, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = (u32)sub_406928(r0);
    t2 = (u32)sub_2FD338(0x21a5, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t4 = (u32)sub_3F0FF8(*G<u32>(0x4e7eb4), 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
    t6 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
    t7 = (u32)sub_2ED908(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2FD338(0x21a6, 0, 0, 0, 0.20000000298023224f, 0.0f);
    return sub_2D484C(1, 1);
}

// 0x26c42c: machine-generated draft
// not decompiled yet: sub_303084, sub_303094
GFUNC(0x26c42c, u32, sub_26C42C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = *G<u32>(0x540a10);
    t2 = (u32)sub_303094(t1, 0xb);
    r0 = t2;
    r1 = t2;
    r4 = t1;
    r2 = 0;
    r14 = 0;
    if (t2 != 0) {
        return sub_303084(0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x26c7c8: machine-generated draft
// not decompiled yet: sub_26C460, sub_31F940
GFUNC(0x26c7c8, u32, sub_26C7C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_26c7f8{}, cnd_26c81c{}, cnd_26c858{}, cnd_26c978{}, cnd_26c9a8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<u16>(t1);
    r6 = r0;
    r9 = 0;
    r4 = t1;
    r8 = 0;
    r7 = 0;
    r5 = 0;
    r0 = t2;
    if (t2 == 0) goto L_26c828;
L_26c7f8:
    cnd_26c7f8 = ((u32)(u16)r0 == 1) || ((u32)(u16)r0 == 2);
    r7 = ((((u32)(u16)r0 != 1) && ((u32)(u16)r0 != 2)) ? (r7 + 1) : r7);
    r4 = ((((u32)(u16)r0 != 1) && ((u32)(u16)r0 != 2)) ? (r4 + 2) : r4);
    r0 = (u32)(u16)r0;
    if (cnd_26c7f8) goto L_26c89c;
L_26c810:
    t3 = *G<u16>(r4);
    r0 = t3;
    if (t3 != 0) goto L_26c7f8;
    cnd_26c81c = r8 == 0;
    r8 = r7 + 1;
    if (cnd_26c81c) goto L_26c910;
L_26c828:
    if (r8 == 0) goto L_26c910;
    t4 = (u32)sub_31F940(r8 << 1, 0, 0, r3);
    *G<u32>(r6 + 8) = t4;
    t5 = *G<u32>(r6 + 0x10);
    t6 = *G<u16>(t5);
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t5;
    r5 = t4;
    r7 = 0;
    if (t6 == 0) goto L_26c9d8;
L_26c858:
    cnd_26c858 = ((u32)(u16)r0 == 1) || ((u32)(u16)r0 == 2);
    r0 = (u32)(u16)r0;
    if (cnd_26c858) goto L_26c91c;
    *G<u16>(r5) = r0;
    r4 = r4 + 2;
    r5 = r5 + 2;
L_26c870:
    t7 = *G<u32>(r6 + 8);
    r0 = r5 - t7;
    if (r8 > (u32)((s32)(r5 - t7) >> 1)) goto L_26c9cc;
    t8 = *G<u32>(r6 + 8);
    *G<u16>(t8 + (0xfffffffe + (r8 << 1))) = r9;
    r0 = t8;
    r1 = 0xfffffffe + (r8 << 1);
L_26c890:
    return *G<u32>(r6 + 8);
L_26c89c:
    t10 = *G<u16>(r4 + 2);
    *G<u32>(fr + 8) = r9;
    t11 = *G<u16>(r4);
    if (t11 == 2) { t12 = *G<u32>(r4 + 4); }
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = ((t11 == 2) ? t12 : 0);
    t13 = (u32)sub_26C460(r6, t10, (r6 + (r5 << 2)) + 0x14, fr + 8, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
    t14 = *G<u32>(fr + 8);
    r1 = t14;
    r2 = 0;
    r4 = r4 + 2;
    r0 = t13;
    r3 = 0;
    r14 = 0;
    r8 = ((t13 != 0) ? 1 : r8);
    r5 = r5 + t14;
    if (t13 == 0) goto L_26c8fc;
L_26c8e4:
    t15 = *G<u16>(r4 - 2);
    t16 = ((t15 != 1) ? (((t15 == 1) ? (r4 + 2) : r4) + 6) : ((t15 == 1) ? (r4 + 2) : r4));
    r1 = t15;
    r7 = r7 + r0;
    r4 = t16;
    goto L_26c810;
L_26c8fc:
    t17 = *G<u16>(r4);
    r0 = ((t17 != 1) ? 4 : ((t17 == 1) ? 2 : t17));
    goto L_26c8e4;
L_26c910:
    return *G<u32>(r6 + 0x10);
L_26c91c:
    *G<u32>(fr + 8) = r9;
    t19 = *G<u16>(r4);
    if (t19 == 2) { t20 = *G<u32>(r4 + 4); }
    t21 = *G<u16>(r4 + 2);
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = ((t19 == 2) ? t20 : 0);
    t22 = (u32)sub_26C460(r6, t21, (r6 + (r7 << 2)) + 0x14, fr + 8, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
    t23 = *G<u32>(fr + 8);
    r1 = t23;
    r0 = t22;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r7 = r7 + t23;
    if (t22 != 0) {
        t24 = *G<u16>(r4);
        t25 = ((t24 != 1) ? (((t24 == 1) ? (r4 + 4) : r4) + 8) : ((t24 == 1) ? (r4 + 4) : r4));
        r1 = t24;
        r5 = r5 + (r0 << 1);
        r4 = t25;
        goto L_26c870;
    }
    t26 = *G<u16>(r4);
    cnd_26c978 = (((t26 == 1) ? 2 : ((t26 != 1) ? 4 : r3)) & 1) == 0;
    r0 = r4 - 2;
    r1 = r5 - 2;
    r3 = ((t26 == 1) ? 2 : ((t26 != 1) ? 4 : r3));
    if (!(cnd_26c978)) {
        t27 = *G<u16>(r0 + 2);
        *G<u16>(r1 + 2) = t27;
        r2 = t27;
        r0 = r0 + 2;
        r1 = r1 + 2;
    }
    r2 = (u32)((s32)r3 >> 1);
    if ((u32)((s32)r3 >> 1) != 0) {
    L_26c9a8:
        *G<u16>(r1 + 2) = *G<u16>(r0 + 2);
        t29 = *G<u16>(r0 + 4);
        *G<u16>(r1 + 4) = t29;
        cnd_26c9a8 = r2 != 1;
        r12 = t29;
        r2 = r2 - 1;
        r0 = r0 + 4;
        r1 = r1 + 4;
        if (cnd_26c9a8) goto L_26c9a8;
    }
    r4 = r4 + (r3 << 1);
    r5 = r5 + (r3 << 1);
    goto L_26c870;
L_26c9cc:
    t30 = *G<u16>(r4);
    r0 = t30;
    if (t30 != 0) goto L_26c858;
L_26c9d8:
    *G<u16>(r5) = r9;
    goto L_26c890;
}

// 0x26c9e0: machine-generated draft
// not decompiled yet: sub_26CA3C, sub_26CB20
GFUNC(0x26c9e0, u32, sub_26C9E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t5{}, t6{}, t7{};
    float t3{}, t4{};
    r4 = r0;
    f16 = f0;
    r5 = r1;
    r6 = r2;
    if (r3 != 2) {
        f0 = f16;
    } else {
        t1 = (u32)sub_26CA3C(r0, r1, r2, 0, f16, f1, 0, 0, f2, f3);
        f0 = f16;
        r3 = 1;
        r0 = r4;
        r1 = r5;
        r2 = r6;
        r14 = 0;
    }
    t2 = *G<u8>((r0 + (((r3 << 3) - r3) << 2)) + 5);
    r12 = r0 + (((r3 << 3) - r3) << 2);
    r4 = t2;
    if (t2 == r1) {
        t3 = *G<float>(r12 + 8);
        t4 = *G<float>(r12 + 0xc);
        r4 = r12 + 8;
        f1 = t3;
        f2 = t4;
        if (t3 >= t4) {
            t5 = (u32)(s32)*G<s8>(r12 + 1);
            r12 = t5;
            if (t5 == r2) goto L_26cab0;
            goto L_26cab8;
        }
        t6 = *G<u8>(r12);
        r4 = t6;
        if (t6 == 0) goto L_26cab8;
        t7 = (u32)(s32)*G<s8>(r12 + 1);
        f3 = f1 / f2;
        r0 = t7;
        if (t7 != r2) {
            *G<float>(r12 + 0xc) = f0;
            *G<u8>(r12 + 1) = r2;
            *G<u8>(r12 + 2) = r2;
            *G<float>(r12 + 8) = (1.0f - f3) * f0;
            f1 = 1.0f - f3;
            f0 = (1.0f - f3) * f0;
        }
    L_26cab0:
        return r0;
    }
L_26cab8:
    return sub_26CB20(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x26ca3c: machine-generated draft
// not decompiled yet: sub_26CB20
GFUNC(0x26ca3c, u32, sub_26CA3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r12{};
    u32 t1{}, t4{}, t5{}, t6{};
    float t2{}, t3{};
    t1 = *G<u8>((r0 + (((r3 << 3) - r3) << 2)) + 5);
    r12 = r0 + (((r3 << 3) - r3) << 2);
    r4 = t1;
    if (t1 == r1) {
        t2 = *G<float>(r12 + 8);
        t3 = *G<float>(r12 + 0xc);
        r4 = r12 + 8;
        f1 = t2;
        f2 = t3;
        if (t2 >= t3) {
            t4 = (u32)(s32)*G<s8>(r12 + 1);
            r12 = t4;
            if (t4 == r2) goto L_26cab0;
            goto L_26cab8;
        }
        t5 = *G<u8>(r12);
        r4 = t5;
        if (t5 == 0) goto L_26cab8;
        t6 = (u32)(s32)*G<s8>(r12 + 1);
        f3 = f1 / f2;
        r0 = t6;
        if (t6 != r2) {
            *G<float>(r12 + 0xc) = f0;
            *G<u8>(r12 + 1) = r2;
            *G<u8>(r12 + 2) = r2;
            *G<float>(r12 + 8) = (1.0f - f3) * f0;
            f1 = 1.0f - f3;
            f0 = (1.0f - f3) * f0;
        }
    L_26cab0:
        return r0;
    }
L_26cab8:
    return sub_26CB20(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x26cac4: machine-generated draft
// not decompiled yet: sub_26CB20
GFUNC(0x26cac4, u32, sub_26CAC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t4{}, t7{};
    r4 = r0;
    f16 = f0;
    r5 = r1;
    r6 = r2;
    if (r3 != 2) {
        f0 = f16;
    } else {
        t1 = (u32)sub_26CB20(r0, r1, r2, 0, f16, f1, 0, 0, f2, f3);
        f0 = f16;
        r3 = 1;
        r0 = r4;
        r1 = r5;
        r2 = r6;
        r14 = 0;
    }
    t2 = *G<u8>(r0 + (((r3 << 3) - r3) << 2));
    r5 = r0;
    r7 = r3;
    r8 = r1;
    r4 = r0 + (((r3 << 3) - r3) << 2);
    f16 = f0;
    r6 = r2;
    r0 = t2;
    if (t2 != 0) {
        t4 = *G<u32>((r5 + ((u32)*G<u8>(r4 + 5) << 2)) + 0x38);
        t7 = vcallx(t4, 3, *G<u32>(*G<u32>(t4) + 0xc), r2, r3, f0);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4) = 1;
    *G<u8>(r4 + 6) = 0;
    *G<u8>(r4 + 3) = 0;
    *G<u8>(r4 + 5) = r8;
    *G<u8>(r4 + 1) = r6;
    *G<u8>(r4 + 2) = r6;
    *G<u8>(r4 + 4) = ((r6 == 0) ? 2 : 0);
    *G<float>(r4 + 8) = 0.0f;
    *G<float>(r4 + 0xc) = f16;
    *G<u8>(r4 + 7) = r7;
    return vcallx(*G<u32>((r5 + (r8 << 2)) + 0x38), 2, r4, 0, r3, 0.0f);
}

// 0x26cb20: machine-generated draft
GFUNC(0x26cb20, u32, sub_26CB20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t3{}, t6{};
    t1 = *G<u8>(r0 + (((r3 << 3) - r3) << 2));
    r5 = r0;
    r7 = r3;
    r8 = r1;
    r4 = r0 + (((r3 << 3) - r3) << 2);
    f16 = f0;
    r6 = r2;
    r0 = t1;
    if (t1 != 0) {
        t3 = *G<u32>((r5 + ((u32)*G<u8>(r4 + 5) << 2)) + 0x38);
        t6 = vcallx(t3, 3, *G<u32>(*G<u32>(t3) + 0xc), r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4) = 1;
    *G<u8>(r4 + 6) = 0;
    *G<u8>(r4 + 3) = 0;
    *G<u8>(r4 + 5) = r8;
    *G<u8>(r4 + 1) = r6;
    *G<u8>(r4 + 2) = r6;
    *G<u8>(r4 + 4) = ((r6 == 0) ? 2 : 0);
    *G<float>(r4 + 8) = 0.0f;
    *G<float>(r4 + 0xc) = f16;
    *G<u8>(r4 + 7) = r7;
    return vcallx(*G<u32>((r5 + (r8 << 2)) + 0x38), 2, r4, 0, r3, 0.0f);
}

// 0x26cbc8: machine-generated draft
// not decompiled yet: sub_2F4328
GFUNC(0x26cbc8, u32, sub_26CBC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    *G<u8>(0x51d4e0) = 0;
    return sub_2F4328(*G<u32>(0x540a10), 4, 1, 0, f0, f1);
}

// 0x26cbf0: machine-generated draft
GFUNC(0x26cbf0, u32, sub_26CBF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u8>(r0 + 0x12) = 0;
    t1 = *G<u8>(r0 + 0x13);
    r1 = ((t1 == 3) ? 1 : t1);
    if (t1 != 3) {
        r1 = ((r1 == 4) ? 0x64 : ((r1 != 4) ? 0 : r1));
    }
    *G<u16>(r0 + 0x10) = r1;
    return r0;
}

// 0x26cc1c: machine-generated draft
// not decompiled yet: sub_2F7B60
EXTRA_RESULTS(0x26cc1c, 2)
GFUNC(0x26cc1c, u32, sub_26CC1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_2F7B60(r0);
    t2 = *G<u8>(r0 + 0x13);
    r4 = r0;
    r1 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t2 == 3) ? 1 : t2);
    if (t2 != 3) {
        r0 = ((r0 == 4) ? 0x64 : ((r0 != 4) ? 0 : r0));
    }
    return (xr.r1 = r1, ((r1 == r0) ? 0 : ((r1 != r0) ? 1 : r0)));
}
