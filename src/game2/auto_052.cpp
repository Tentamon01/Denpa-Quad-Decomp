// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x2abcd4: machine-generated draft
// not decompiled yet: sub_2D6E50, sub_2E9824, sub_320C24
GFUNC(0x2abcd4, u32, sub_2ABCD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t21{}, t25{}, t26{}, t27{}, t28{}, t30{}, t32{}, t36{}, t37{}, t38{}, t39{}, t6{}, t7{}, t8{};
    float t2{}, t23{}, t24{}, t3{}, t4{}, t41{}, t42{}, t43{}, t44{}, t5{};
    const Frame fr(124, 4);   // 120 bytes of locals, 1 stack arguments
    *G<u32>(fr + 120) = a4;
    t1 = *G<u32>(fr + 0x78);
    t2 = *G<float>(r0 + 0x364);
    t3 = *G<float>(t1);
    t4 = *G<float>(t1 + 4);
    t5 = *G<float>(t1 + 8);
    t6 = *G<u32>(0x49bb44);
    *G<u32>(fr + 0) = r0;
    *G<float>(fr + 4) = t2;
    *G<u16>(fr + 0xc) = r1;
    *G<u16>(fr + 0xe) = t6;
    *G<u32>(fr + 8) = r0 + 0x228;
    *G<float>(fr + 0x1c) = f0;
    *G<float>(fr + 0x10) = t3;
    *G<float>(fr + 0x14) = t4;
    *G<float>(fr + 0x18) = t5;
    *G<u32>(fr + 0x20) = 0x2abf20;
    *G<u32>(fr + 0x24) = 0x2abf2c;
    *G<u32>(fr + 0x28) = 0x2abf38;
    *G<u32>(fr + 0x2c) = 0x2abf44;
    *G<u32>(fr + 0x30) = 0x2abf50;
    *G<u32>(fr + 0x34) = 0x524888;
    *G<u8>(fr + 0x38) = 1;
    *G<u8>(fr + 0x39) = 1;
    t7 = (u32)sub_320C24(0x114, 0, 0, 0x2abf20);
    t8 = xr.r1;
    r7 = r3;
    r4 = r0;
    r6 = r2;
    r10 = 0x524888;
    r5 = 0x4c7618;
    r8 = 0;
    r9 = 0x2abf50;
    r11 = 1;
    r1 = t8;
    r14 = 0;
    r3 = 0;
    r0 = t7;
    r2 = 0;
    if (t7 != 0) {
        *G<u8>(r0 + 8) = *G<u8>(r0 + 8) & 0xfffffffc;
        *G<u32>(r0) = 0x4c805c;
        *G<u8>(r0 + 0x14) = *G<u8>(r0 + 0x14) & 0xfffffffc;
        *G<u32>(r0 + 0xc) = 0x4c7b24;
        *G<u32>(r0 + 0x18) = r8;
        *G<u8>(r0 + 0x24) = *G<u8>(r0 + 0x24) & 0xfffffffc;
        *G<u32>(r0 + 0x1c) = 0x4c8024;
        *G<u32>(r0 + 0x28) = r5;
        *G<u32>(r0 + 0x30) = r8;
        *G<u32>(r0 + 0x38) = r5;
        *G<u32>(r0 + 0x34) = r8;
        *G<u32>(r0 + 0x40) = r8;
        *G<u32>(r0 + 0x44) = r8;
        *G<u32>(r0 + 0x88) = 0x4c92d8;
        *G<u32>(r0 + 0x8c) = r8;
        *G<u32>(r0 + 0xb0) = r8;
        *G<u32>(r0 + 0xac) = r8;
        *G<u32>(r0 + 0xb8) = r8;
        *G<u16>(r0 + 0xd2) = r8;
        *G<u16>(r0 + 0xd4) = r8;
        *G<u32>(r0 + 0xe0) = r8;
        *G<u32>(r0 + 0xe4) = r8;
        *G<u32>(r0 + 0xf8) = r8;
        *G<u32>(r0 + 0x100) = r8;
        *G<u32>(r0 + 0xdc) = r8;
        *G<u32>(r0) = 0x4cd588;
        *G<u32>(r0 + 0x10c) = r6;
        *G<u32>(r0 + 0xd8) = r8;
        r1 = 0x4cd588;
        r2 = r0 + 0x88;
        r3 = 0x4c92d8;
    }
    *G<u32>(r4 + 0x3b8) = r0;
    t14 = vcallx(r0, 5, fr + 0, r7, *G<u32>(*G<u32>(r0) + 0x14), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t44 = xr.s3;
    t43 = xr.s2;
    t42 = xr.s1;
    t41 = xr.s0;
    t15 = *G<u32>(r4 + 0x3b8);
    r1 = 0;
    r2 = t15;
    r3 = 0;
    r0 = t14;
    r14 = 0;
    f0 = t41;
    f1 = t42;
    f2 = t43;
    f3 = t44;
    if (t15 != 0) {
        t16 = *G<u32>(r4 + 0x318);
        if (t16 == 0) { *G<u32>(r2 + 4) = r8; }
        r1 = t16;
        if (t16 != 0) {
            if (r1 == r2) goto L_2abe88;
            t17 = *G<u32>(r1 + 4);
            r0 = t17;
            if (t17 != 0) {
            L_2abe5c:
                if (r0 == r2) goto L_2abe88;
                t18 = *G<u32>(r0 + 4);
                r1 = r0;
                r0 = t18;
                if (t18 != 0) goto L_2abe5c;
            }
            *G<u32>(r2 + 4) = r8;
            if (r1 != 0) { *G<u32>(r1 + 4) = r2; }
            if (r1 != 0) goto L_2abe88;
        }
        *G<u32>(r4 + 0x318) = r2;
    }
L_2abe88:
    t19 = *G<u32>(r4 + 0x364);
    *G<u32>(fr + 0x40) = r5;
    *G<u32>(fr + 0x48) = t19;
    *G<u32>(fr + 0x4c) = r8;
    t21 = (u32)sub_2E9824(*G<u32>(t19 + 4), 0x2abf2c, 0, 0, f0, f1, 0, 0, f2, f3);
    t23 = xr.s2;
    t24 = xr.s3;
    *G<u32>(fr + 0x4c) = t21;
    t25 = *G<u32>(r4 + 0x3b8);
    t26 = *G<u16>(t25 + 0xc0);
    t27 = *G<u16>(t25 + 0xc2);
    t28 = (u32)sub_2D6E50(fr + 0x40, ((t26 > t27) ? 0 : ((t26 <= t27) ? 1 : t27)));
    t30 = *G<u32>(r4 + 0x364);
    *G<u32>(fr + 0x40) = r5;
    *G<u32>(fr + 0x48) = t30;
    *G<u32>(fr + 0x4c) = r8;
    t32 = (u32)sub_2E9824(*G<u32>(t30 + 4), 0x2abf20, 0, 0, 0.0f, 0.0f, 0, 0, t23, t24);
    *G<u32>(fr + 0x4c) = t32;
    t36 = *G<u32>(r4 + 0x3b8);
    t37 = *G<u16>(t36 + 0xc0);
    t38 = *G<u16>(t36 + 0xc2);
    t39 = (u32)sub_2D6E50(fr + 0x40, ((t37 > t38) ? 0 : ((t37 <= t38) ? 1 : t38)));
    return t39;
}

// 0x2abf78: machine-generated draft
// not decompiled yet: sub_2AB4CC, sub_2AB620, sub_309A20
GFUNC(0x2abf78, u32, sub_2ABF78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t3{}, t34{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t5{}, t59{}, t60{}, t7{}, t8{};
    u64 t39{};
    float t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{};
    bool cnd_2abfb0{}, cnd_2ac0b8{}, cnd_2ac160{}, cnd_2ac188{}, cnd_2ac26c{};
    const Frame fr(848);   // 848 bytes of locals
    *G<u32>(r0) = 0;
    *G<u32>(fr + 0x320) = 0;
    *G<u32>(fr + 0x324) = 0xc8;
    *G<u32>(fr + 4) = 0;
    r2 = 1;
    r9 = r0;
    r10 = r1;
    r5 = r0 + 4;
    r3 = fr + 0;
    r0 = 0;
    r1 = 1;
L_2abfb0:
    *G<u32>((r3 + (r2 << 2)) + 4) = r0;
    *G<u32>((r3 + ((r2 + 1) << 2)) + 4) = r0;
    t1 = *G<u32>(fr + 0x324);
    cnd_2abfb0 = (t1 - 1) > (r1 + 2);
    r4 = t1 - 1;
    r6 = r3 + ((r2 + 1) << 2);
    r1 = r1 + 2;
    r2 = r2 + 2;
    if (cnd_2abfb0) goto L_2abfb0;
    t3 = *G<u32>(*G<u32>(0x4ec440) + 0x950);
    if (t3 != 0) { t4 = *G<u32>(t3); }
    r11 = 0x4ec440;
    r6 = 1;
    r0 = ((t3 != 0) ? t4 : t3);
    if (!((t3 != 0) ? (((t3 != 0) ? t4 : t3) <= 1) : (t3 <= 0))) {
    L_2abffc:
        t5 = *G<u32>(r11);
        t7 = *G<u32>(*G<u32>(t5 + 0x950));
        if (t7 > r6) { *G<u32>(t5 + 0x958) = r6; }
        if (t7 > r6) { *G<u8>(t5 + 0x960) = ((t7 > r6) ? 1 : t7); }
        t8 = (u32)sub_309A20(t5 + 0x94c, ((t7 <= r6) ? 0xffffffff : r6));
        *G<u32>(t5 + 0x95c) = t8;
        t10 = *G<u32>(r11);
        t11 = *G<u8>(t8 + 0x4c);
        t13 = *G<u32>(*G<u32>(t10 + 0x918));
        if (t13 > t11) { *G<u32>(t10 + 0x920) = t11; }
        if (t13 > t11) { *G<u8>(t10 + 0x928) = ((t13 > t11) ? 1 : t13); }
        t14 = (u32)sub_309A20(t10 + 0x914, ((t13 <= t11) ? 0xffffffff : t11));
        *G<u32>(t10 + 0x924) = t14;
        t18 = vcall(r10, 2, t8, *G<u32>(*G<u32>(r10) + 8), r3);
        r0 = t18;
        r1 = 0;
        r7 = t10 + 0x914;
        r2 = 0;
        r14 = 0;
        r4 = t8;
        r8 = t14;
        r3 = 0;
        if (t18 != 0) {
            t19 = *G<u32>(fr + 0x320);
            t20 = *G<u32>(r4);
            r2 = t20 & 0xff;
            r3 = t20;
            r1 = fr + 0;
            r0 = 0;
            if (t19 > 0) {
            L_2ac0ac:
                t21 = *G<u32>(r1 + (r0 << 2));
                r12 = t21;
                if (t21 == r2) goto L_2ac160;
                t22 = *G<u32>(fr + 0x320);
                cnd_2ac0b8 = t22 > (r0 + 1);
                r12 = t22;
                r0 = r0 + 1;
                if (cnd_2ac0b8) goto L_2ac0ac;
            }
            t23 = *G<u32>(fr + 0x320);
            *G<u32>(r1 + (t23 << 2)) = r3 & 0xff;
            *G<u32>(fr + 0x320) = *G<u32>(fr + 0x320) + 1;
            *G<u32>(r5) = *G<u32>(r4) & 0xff;
            *G<u32>(r5 + 4) = *G<u8>(r4 + 0x4c);
            *G<u32>(r5 + 8) = (*G<u32>(r4 + 8) << 2) >> 0x10;
            *G<u32>(r5 + 0xc) = (u32)(u16)*G<u32>(r4 + 0xc);
            *G<u32>(r5 + 0x10) = (*G<u32>(r4 + 0xc) << 6) >> 0x16;
            *G<u32>(r5 + 0x14) = (*G<u32>(r4 + 0x10) << 0x16) >> 0x16;
            *G<u32>(r5 + 0x18) = (*G<u32>(r4 + 0x10) << 8) >> 0x16;
            *G<u32>(r5 + 0x1c) = *G<u32>(r8 + 4);
            *G<u32>(r5 + 0x20) = *G<u32>(r8 + 0x34);
            t34 = *G<u32>(r9);
            *G<u32>(r9) = t34 + 1;
            r2 = t23;
            r0 = t34 + 1;
            r5 = r5 + 0x24;
        }
    L_2ac160:
        t36 = *G<u32>(*G<u32>(r11) + 0x950);
        if (t36 != 0) { t37 = *G<u32>(t36); }
        cnd_2ac160 = ((t36 != 0) ? t37 : t36) > (r6 + 1);
        r0 = ((t36 != 0) ? t37 : t36);
        r6 = r6 + 1;
        if (cnd_2ac160) goto L_2abffc;
    }
    t38 = *G<u32>(r9);
    r0 = t38;
    if (t38 != 0) {
        cnd_2ac188 = (r9 + 4) == ((r9 + ((r0 + (r0 << 3)) << 2)) + 4);
        r4 = r9 + 4;
        r5 = (r9 + ((r0 + (r0 << 3)) << 2)) + 4;
        r0 = r9 + ((r0 + (r0 << 3)) << 2);
        if (!(cnd_2ac188)) {
            t39 = (u64)(s64)(s32)0x38e38e39 * (s64)(s32)(r5 - r4);
            t40 = (u32)sub_2AB620(r4, r5, (u32)((s32)(u32)(t39 >> 32) >> 3) - (u32)((s32)(u32)(t39 >> 32) >> 0x1f), r3);
            r0 = t40;
            r6 = r5 - r4;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)(r5 - r4) >= (s32)0x264) {
                t41 = (u32)sub_2AB4CC(r4, r4 + 0x240);
                r1 = r4 + 0x240;
                r0 = t41;
                r2 = 0;
                r3 = 0;
                r12 = r4 + 0x240;
                r14 = 0;
                if ((r4 + 0x240) == r5) goto L_2ac2ac;
            L_2ac1e4:
                t42 = *G<u32>(r12);
                t43 = *G<float>(r12 + 4);
                t44 = *G<float>(r12 + 8);
                t45 = *G<float>(r12 + 0xc);
                t46 = *G<float>(r12 + 0x18);
                t47 = *G<float>(r12 + 0x10);
                t48 = *G<float>(r12 + 0x14);
                t49 = *G<float>(r12 + 0x1c);
                t50 = *G<float>(r12 + 0x20);
                r1 = r12;
                r2 = t42;
                r0 = r12;
                f6 = t43;
                f7 = t44;
                f5 = t45;
                f4 = t46;
                f8 = t47;
                f9 = t48;
                f10 = t49;
                f11 = t50;
                goto L_2ac260;
            L_2ac214:
                t51 = *G<float>(r1 + 4);
                t52 = *G<float>(r1 + 8);
                t53 = *G<float>(r1 + 0xc);
                t54 = *G<float>(r1 + 0x10);
                t55 = *G<float>(r1 + 0x14);
                t56 = *G<float>(r1 + 0x18);
                t57 = *G<float>(r1 + 0x1c);
                *G<u32>(r0) = r3;
                *G<float>(r0 + 4) = t51;
                *G<float>(r0 + 8) = t52;
                *G<float>(r0 + 0xc) = t53;
                *G<float>(r0 + 0x10) = t54;
                *G<float>(r0 + 0x14) = t55;
                *G<float>(r0 + 0x18) = t56;
                *G<float>(r0 + 0x1c) = t57;
                t58 = *G<float>(r1 + 0x20);
                *G<float>(r0 + 0x20) = t58;
                r6 = r0 + 0x18;
                f0 = t58;
                f3 = t52;
                f12 = t53;
                r4 = r0;
                f1 = t54;
                f2 = t55;
                f13 = t56;
                f14 = t57;
                r0 = r1;
            L_2ac260:
                t59 = *G<u32>(r1 - 0x24);
                r3 = t59;
                r1 = r1 - 0x24;
                if (t59 > r2) goto L_2ac214;
                *G<u32>(r0) = r2;
                *G<float>(r0 + 0xc) = f5;
                *G<float>(r0 + 0x18) = f4;
                *G<float>(r0 + 4) = f6;
                *G<float>(r0 + 8) = f7;
                *G<float>(r0 + 0x10) = f8;
                *G<float>(r0 + 0x14) = f9;
                *G<float>(r0 + 0x1c) = f10;
                *G<float>(r0 + 0x20) = f11;
                cnd_2ac26c = (r12 + 0x24) != r5;
                r1 = r0 + 0x10;
                r12 = r12 + 0x24;
                r0 = r0 + 0x1c;
                if (cnd_2ac26c) goto L_2ac1e4;
            } else {
                t60 = (u32)sub_2AB4CC(r4, r5);
                r1 = r5;
                r0 = t60;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_2ac2ac:
    return r9;
}

// 0x2ac2c0: machine-generated draft
// not decompiled yet: sub_2CA7D4
GFUNC(0x2ac2c0, u32, sub_2AC2C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t10{}, t12{}, t14{}, t16{}, t18{}, t2{}, t20{}, t22{}, t24{}, t26{}, t28{}, t4{}, t6{}, t8{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u8>(r1 + 0x43c) = r2;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = -150.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<u32>(fr + 0) = fr + 0x10;
    t2 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2ac5d0, fr + 4, -150.0f, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t4 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2ac5dc, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t6 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2ac5ec, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t8 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2ac5fc, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t10 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2ac60c, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t12 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2ac61c, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t14 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2ac62c, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t16 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2ac63c, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t18 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2ac64c, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 650.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t20 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x364), 0x2ac660, fr + 0x10, 650.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 470.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t22 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x360), 0x2ac670, fr + 0x10, 470.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 196.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t24 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x360), 0x2ac67c, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 196.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t26 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x360), 0x2ac684, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 196.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t28 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x360), 0x2ac68c, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    return t28;
}

// 0x2ac694: machine-generated draft
// not decompiled yet: sub_2F1610
GFUNC(0x2ac694, u32, sub_2AC694, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    const Frame fr(8);   // 8 bytes of locals
    if (r1 >= 0xb1) return ((r1 >= 0xb1) ? 0 : r0);
    r0 = ((r1 >= 0xb1) ? 0 : r0);
    t1 = *G<u32>(0x530640);
    *G<u32>(fr + 0) = 0;
    t2 = (u32)sub_2F1610(t1, 0x6a, r1, fr + 0);
    t4 = *G<u32>(fr + 0);
    return ((t4 != 0) ? 1 : t4);
}

// 0x2ac6d8: machine-generated draft
// not decompiled yet: sub_2DFB78, sub_2DFBE8, sub_2E007C, sub_2EC400, sub_2EC5FC, sub_2EC658, sub_309D14
GFUNC(0x2ac6d8, u32, sub_2AC6D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t11{}, t12{}, t13{}, t2{}, t3{}, t5{}, t6{}, t7{}, t9{};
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
    *G<u8>(fr + 0x14) = 0;
    *G<u8>(fr + 0x15) = 2;
    *G<u8>(fr + 0x16) = 0;
    *G<u32>(fr + 0xc) = 0x7bc0e50d;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u8>(fr + 0x17) = 0;
    *G<u32>(fr + 0x18) = 0;
    t3 = (u32)sub_2EC5FC(r1);
    *G<u32>(fr + 0x10) = t3;
    *G<u32>(fr + 0x18) = 0x308;
    if (r2 != 0) { *G<u32>(fr + 0x18) = ((r2 != 0) ? 0x30a : t3); }
    *G<u8>(fr + 0x14) = r3;
    *G<u8>(fr + 0x16) = t1;
    *G<u8>(fr + 0x15) = t2;
    t5 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 8, 0, 0, f0, f1, 0, 0, f2, f3);
    t6 = *G<u32>(t5 + 0x10);
    t7 = (u32)sub_2E007C(t6, 0, 0, 0);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t9 = (u32)sub_2DFBE8(r0, *G<u32>(r0 + 0x94), t5, 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f);
    t11 = (u32)sub_309D14(t6, *G<u32>(r0 + 0xc8), 0xffffffff);
    t12 = (u32)sub_2EC400(t6, r1);
    t13 = (u32)sub_2DFB78(t6, 2, 0, 0);
    return t13;
}

// 0x2ac7c4: machine-generated draft
// not decompiled yet: sub_190880, sub_1908E8, sub_1A8678, sub_2D9EDC, sub_2D9F20, sub_2E95BC, sub_320C24, sub_321AB0, sub_3B07DC, sub_41D29C
EXTRA_RESULTS(0x2ac7c4, 2)
GFUNC(0x2ac7c4, u32, sub_2AC7C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f4{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t61{}, t62{}, t63{}, t7{}, t8{}, t9{};
    bool cnd_2ac944{}, cnd_2acb64{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    f16 = f0;
    r0 = t1;
    if ((t1 & 0x20) == 0) {
        if ((r0 & 1) != 0) {
            r1 = (r0 & 0x400) >> 0xa;
            if (((r0 & 0x400) >> 0xa) != 0) {
                if ((r0 & 2) != 0) {
                    if ((r0 & 0x800) == 0) goto L_2aca18;
                }
                t2 = *G<u8>(r4 + 0x22c);
                r0 = t2;
                r5 = 0;
                if (t2 != 2) {
                    t3 = *G<u32>(0x540910);
                    t4 = *G<u8>(t3 + 0x19);
                    r0 = t3;
                    r1 = t4;
                    if (t4 != 0) {
                        t5 = (u32)sub_41D29C(r0, fr + 0, fr + 4);
                        r2 = fr + 4;
                        r1 = 0;
                        r0 = t5;
                        r3 = 0;
                        r14 = 0;
                        if (t5 != 0) {
                            t6 = *G<u16>(fr + 0);
                            t7 = *G<u16>(fr + 4);
                            *G<float>(fr + 8) = (float)t6 - 160.0f;
                            *G<float>(fr + 0xc) = 120.0f - (float)t7;
                            t8 = *G<u32>(r4 + 0x224);
                            r0 = t6;
                            r1 = t7;
                            f3 = 160.0f;
                            f0 = 120.0f - (float)t7;
                            f1 = (float)t6 - 160.0f;
                            f2 = 120.0f;
                            f4 = (float)t6;
                            r6 = t8;
                            if (t8 != 0) {
                            L_2ac880:
                                t9 = *G<u32>(r6 + 4);
                                r0 = t9;
                                if ((t9 & 2) != 0) {
                                    if ((r0 & 8) == 0) {
                                        t10 = *G<u32>(r6 + 0x24);
                                        r2 = t10;
                                        r0 = ((t10 != 0) ? (r6 + 0x18) : r0);
                                        if (!((t10 == 0) || ((r6 + 0x18) == 0))) {
                                            t11 = (u32)sub_3B07DC(r2, fr + 8);
                                            r0 = t11;
                                            r1 = 0;
                                            r2 = 0;
                                            r3 = 0;
                                            r14 = 0;
                                            if (t11 != 0) {
                                                t12 = *G<u32>(r6 + 4);
                                                *G<u32>(r6 + 4) = (t12 & 0xffffffef) | 0x20;
                                                r0 = (t12 & 0xffffffef) | 0x20;
                                                r5 = r6;
                                                if ((((t12 & 0xffffffef) | 0x20) & 1) != 0) {
                                                    t13 = *G<u32>(r4 + 0x2cc);
                                                    r1 = t13;
                                                    r0 = ((t13 == r5) ? (r0 | 0x40) : r0);
                                                    if (t13 == r5) goto L_2ac8ec;
                                                }
                                                r0 = r0 & 0xffffffbf;
                                            L_2ac8ec:
                                                *G<u32>(r5 + 4) = r0;
                                                goto L_2ac900;
                                            }
                                        }
                                    }
                                }
                                t14 = *G<u32>(r6);
                                r6 = t14;
                                if (t14 != 0) goto L_2ac880;
                            L_2ac900:
                                if (r5 != 0) goto L_2ac9bc;
                            }
                        }
                    }
                    t15 = *G<u32>(0x54090c);
                    t16 = *G<u32>(t15 + 4);
                    t17 = (u32)sub_2D9EDC(t15);
                    t18 = *G<u32>(r4 + 0xc);
                    if ((t16 | (((t18 & 0x10) != 0) ? t16 : t17)) != 0) { t19 = *G<u32>(r4 + 0x224); }
                    t20 = (((t16 | (((t18 & 0x10) != 0) ? t16 : t17)) != 0) ? t19 : (t16 | (((t18 & 0x10) != 0) ? t16 : t17)));
                    r7 = 0x54090c;
                    r0 = t20;
                    r6 = t16;
                    r1 = (((t18 & 0x10) != 0) ? t16 : t17);
                    r14 = 0;
                    if (!(((t16 | (((t18 & 0x10) != 0) ? t16 : t17)) == 0) || (t20 == 0))) {
                    L_2ac938:
                        t21 = *G<u32>(r0 + 4);
                        r2 = t21;
                        if ((t21 & 8) == 0) {
                            t22 = *G<u32>(r0 + 0x6c);
                            cnd_2ac944 = (t22 & (((r2 & 0x80) != 0) ? r6 : r1)) == 0;
                            r3 = (((r2 & 0x80) != 0) ? r6 : r1);
                            r2 = t22;
                            if (!(cnd_2ac944)) {
                                t23 = *G<u32>(r7);
                                t24 = *G<u32>(t23 + 4);
                                t25 = *G<u32>(r0 + 4);
                                t26 = (((t24 & r3) != 0) ? ((((t24 & r3) == 0) ? (t25 | 0x10) : t25) & 0xffffffef) : (((t24 & r3) == 0) ? (t25 | 0x10) : t25));
                                *G<u32>(r0 + 4) = t26 & 0xffffffdf;
                                r1 = t23;
                                r5 = r0;
                                r0 = t26 & 0xffffffdf;
                                if (((t26 & 0xffffffdf) & 1) != 0) {
                                    t27 = *G<u32>(r4 + 0x2cc);
                                    r1 = t27;
                                    r0 = ((t27 == r5) ? (r0 | 0x40) : r0);
                                    if (t27 == r5) goto L_2ac99c;
                                }
                                r0 = r0 & 0xffffffbf;
                            L_2ac99c:
                                *G<u32>(r5 + 4) = r0;
                                t28 = *G<u32>(r4 + 0xc);
                                *G<u32>(r4 + 0xc) = t28 & 0xffffffef;
                                r0 = t28 & 0xffffffef;
                                goto L_2ac9bc;
                            }
                        }
                        t29 = *G<u32>(r0);
                        r0 = t29;
                        if (t29 != 0) goto L_2ac938;
                    }
                L_2ac9bc:
                    t30 = *G<u32>(r4 + 0x2e0);
                    r0 = t30;
                    if (t30 != 0) {
                        if (r5 == 0) goto L_2aca18;
                        t31 = *G<u32>(r5 + 4);
                        r0 = t31;
                        if ((t31 & 1) == 0) goto L_2aca30;
                        t32 = (u32)sub_1908E8(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                        t33 = *G<u32>(r4 + 0x2cc);
                        r0 = t33;
                        r1 = r5;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r6 = r4 + 0x228;
                        if (t33 != r5) {
                            t34 = (u32)sub_2D9F20(r6, r1, 1, 0, f0, f1, 0, 0, f2, f3);
                            t35 = xr.r1;
                            r2 = 0;
                            r0 = t34;
                            r1 = t35;
                            r3 = 0;
                            r14 = 0;
                        }
                        *G<u8>(r6 + 4) = 2;
                        r0 = 2;
                    } else {
                        if (r5 != 0) goto L_2aca30;
                    }
                }
            }
        L_2aca18:
            t36 = (u32)sub_1A8678(r4 + 0x228, 0, r2, r3, f16, f1);
            t37 = xr.r1;
            r0 = t36;
            r1 = t37;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t36;
            if (t36 == 0) goto L_2acb64;
        L_2aca30:
            *G<u32>(r4 + 0x330) = r5;
            t38 = (u32)sub_190880(r5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t39 = xr.r1;
            r0 = t38;
            r1 = t39;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t38 != 0) {
                t40 = *G<u32>(r4 + 0x14);
                r0 = t40;
                if (t40 == 0) {
                    t41 = *G<u32>(r4 + 0xc);
                    *G<u32>(r4 + 0xc) = t41 & 0xfffffffe;
                    r0 = t41 & 0xfffffffe;
                }
            }
            t42 = *G<u32>(r4 + 0xc);
            *G<u32>(r4 + 0x330) = 0;
            r0 = t42;
            r6 = 0;
            if ((t42 & 0x1000) != 0) {
                t43 = *G<u32>(r4 + 0x224);
                r0 = t43;
                r2 = 0;
                if (t43 != 0) {
                L_2aca84:
                    if (r0 != r5) {
                        t44 = *G<u32>(r0);
                        r2 = r0;
                        r0 = t44;
                        if (t44 != 0) goto L_2aca84;
                    } else {
                        if (r0 != 0) {
                            t45 = *G<u32>(r0);
                            if (r2 == 0) { *G<u32>(r4 + 0x224) = t45; }
                            if (r2 != 0) { *G<u32>(r2) = t45; }
                            *G<u32>(r0) = r6;
                            r1 = t45;
                        }
                    }
                    if (r5 == 0) goto L_2acad8;
                }
                t46 = (u32)sub_2E95BC(r5, 0, r2, r3, f0, f1);
                t47 = (u32)sub_321AB0(t46, 0, 0, 0);
                t48 = xr.r1;
                r0 = t47;
                r1 = t48;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            L_2acad8:
                t49 = *G<u32>(r4 + 0xc);
                *G<u32>(r4 + 0xc) = t49 & 0xffffefff;
                *G<u32>(r4 + 0x32c) = r6;
                r0 = t49 & 0xffffefff;
            } else {
                *G<u32>(r4 + 0x32c) = r5;
                t50 = *G<u32>(r5 + 0x74);
                r5 = t50;
                if (t50 != 0) {
                    t51 = (u32)sub_320C24(8, 0, 0, r3);
                    t52 = xr.r1;
                    r0 = t51;
                    r1 = t52;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t51 != 0) {
                        *G<u32>(r0 + 4) = r5;
                        t53 = *G<u32>(r4 + 0x328);
                        if (t53 == 0) { *G<u32>(r0) = r6; }
                        r1 = t53;
                        if (t53 != 0) {
                            if (r1 == r0) goto L_2acb64;
                            t54 = *G<u32>(r1);
                            r2 = t54;
                            if (t54 != 0) {
                            L_2acb38:
                                if (r2 == r0) goto L_2acb64;
                                t55 = *G<u32>(r2);
                                r1 = r2;
                                r2 = t55;
                                if (t55 != 0) goto L_2acb38;
                            }
                            *G<u32>(r0) = r6;
                            if (r1 != 0) { *G<u32>(r1) = r0; }
                            if (r1 != 0) goto L_2acb64;
                        }
                        *G<u32>(r4 + 0x328) = r0;
                    }
                }
            }
        L_2acb64:
            t56 = *G<u32>(r4 + 0xc);
            if ((t56 & 1) != 0) { t57 = *G<u32>(r4 + 0x318); }
            cnd_2acb64 = ((t56 & 1) == 0) || ((((t56 & 1) != 0) ? t57 : r4) == 0);
            r0 = t56;
            r4 = (((t56 & 1) != 0) ? t57 : r4);
            if (!(cnd_2acb64)) {
            L_2acb78:
                t58 = *G<u8>(r4 + 8);
                r2 = t58;
                r0 = r4;
                r1 = (t58 & 2) >> 1;
                if (!((((t58 & 2) >> 1) != 0) || ((t58 & 1) != 0))) {
                    t61 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, f16);
                    t63 = xr.r1;
                    r1 = t63;
                    r0 = t61;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t62 = *G<u32>(r4 + 4);
                r4 = t62;
                if (t62 != 0) goto L_2acb78;
            }
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x2acbc8: machine-generated draft
// not decompiled yet: sub_25A144, sub_25A3A4, sub_2B8798, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2FF170, sub_30A05C
EXTRA_RESULTS(0x2acbc8, 2)
GFUNC(0x2acbc8, u32, sub_2ACBC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t12{}, t13{}, t15{}, t16{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t7{};
    float t10{}, t11{}, t44{}, t8{}, t9{};
    bool cnd_2acd0c{};
    t1 = *G<u32>(r0 + 0x3b4);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x3b8); }
    if (t1 != 0) { t3 = *G<u32>(r0 + 0x388); }
    r5 = r0;
    r6 = r1;
    r4 = ((t1 != 0) ? t3 : r4);
    r0 = ((t1 != 0) ? t2 : t1);
    if (t1 != 0) {
        r7 = 0x17d;
        switch (r0) {
            case 0: goto L_2acc40;
            case 1: goto L_2acc14;
            case 2: goto L_2acc1c;
            case 3: goto L_2acc24;
            case 4: goto L_2acc2c;
            case 5: goto L_2acc34;
            case 6: goto L_2acc3c;
        }
        goto L_2acc40;
    L_2acc14:
        r7 = 0x17e;
        goto L_2acc40;
    L_2acc1c:
        r7 = 0x17f;
        goto L_2acc40;
    L_2acc24:
        r7 = 0x180;
        goto L_2acc40;
    L_2acc2c:
        r7 = 0x181;
        goto L_2acc40;
    L_2acc34:
        r7 = 0x182;
        goto L_2acc40;
    L_2acc3c:
        r7 = 0x188;
    L_2acc40:
        t4 = *G<u32>(r4 + 0x14);
        t7 = vcallx(t4, 4, *G<u32>(*G<u32>(t4) + 0x10), r2, r3, f0, f1);
        t11 = xr.s3;
        t10 = xr.s2;
        t9 = xr.s1;
        t8 = xr.s0;
        t12 = (u32)sub_2B8798(r4, r7, 0, 0, t8, t9, 0, 0, t10, t11);
        t13 = (u32)sub_2D8698(r4, 1);
        t15 = (u32)sub_2D9480(r4, 1);
        *G<u8>(r4 + 0x44) = 4;
        t16 = (u32)sub_2D95BC(r4, 0x13);
        t18 = *G<u32>(*G<u32>(r5 + 0x3b0));
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = 0;
        if (t18 == 0) goto L_2acd5c;
        t20 = *G<u32>(*G<u32>(r5 + 0x3b4) + 0x10c);
        t21 = *G<u16>((t20 + ((r6 + (r6 << 1)) << 3)) + 0x10);
        *G<u32>(r5 + 0x6c8) = r9;
        r0 = t20 + ((r6 + (r6 << 1)) << 3);
        r1 = r6 + (r6 << 1);
        r10 = 0x530640;
        r4 = 0;
        r8 = (t20 + ((r6 + (r6 << 1)) << 3)) + 4;
        r7 = t21;
        r6 = r5 + 0x6c8;
    L_2accc8:
        t23 = (u32)sub_30A05C(*G<u32>(r10) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
        t24 = *G<u8>(t23 + 0xc);
        r0 = t23;
        r1 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t24 != 0) {
            t25 = *G<u16>(r0 + 0x14);
            r0 = t25;
            if (t25 == r7) {
                t26 = *G<u32>(r5 + 0x6c8);
                *G<u32>((r5 + (t26 << 2)) + 0x3d8) = r4;
                t27 = *G<u32>(r6);
                *G<u32>(r6) = t27 + 1;
                r1 = t26;
                r0 = t27 + 1;
            }
        }
        cnd_2acd0c = (r4 + 1) < 0xbc;
        r4 = r4 + 1;
        if (cnd_2acd0c) goto L_2accc8;
        t28 = (u32)sub_25A3A4(r5, r8, 0, r3, f0, f1, 0, 0, f2, f3);
        t29 = *G<u32>(r5 + 0x3c0);
        r1 = 0;
        r0 = t29;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t29 != 0) {
            t32 = vcall(r0, 3, 0, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r1 = 0;
            r2 = 0;
            r0 = t32;
            r3 = 0;
            r14 = 0;
        }
        t33 = *G<u32>(r8);
        t34 = *G<u32>(r8 + 4);
        t35 = *G<u32>(r8 + 8);
        t36 = *G<u32>(r8 + 0xc);
        t37 = *G<u32>(r8 + 0x10);
        t38 = *G<u32>(r8 + 0x14);
        *G<u32>(r5 + 0x6e8) = r9;
        *G<u32>(r5 + 0x6d0) = t33;
        *G<u32>(r5 + 0x6d4) = t34;
        *G<u32>(r5 + 0x6d8) = t35;
        *G<u32>(r5 + 0x6dc) = t36;
        *G<u32>(r5 + 0x6e0) = t37;
        *G<u32>(r5 + 0x6e4) = t38;
        *G<u8>(r5 + 0x6ec) = 1;
        r0 = t33;
        r1 = t34;
        r2 = t35;
        r3 = t36;
        r6 = t37;
        r12 = t38;
        r7 = r5 + 0x6d0;
        r4 = 1;
    }
    return (xr.r1 = r1, r0);
L_2acd5c:
    t39 = (u32)sub_25A144(r5, 0, r2, r3, f0);
    t40 = *G<u32>(r5 + 0x3c0);
    r0 = t39;
    r1 = t40;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t40 != 0) {
        *G<u32>(r5 + 0x3d0) = r9;
        t42 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t43 = xr.r1;
        t44 = xr.s1;
        *G<u32>(r5 + 0x3c0) = r9;
        r0 = t42;
        r1 = t43;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t44;
    }
    *G<u8>(r5 + 0x6ec) = r9;
    return (xr.r1 = r1, r0);
}

// 0x2acda8: machine-generated draft
// not decompiled yet: sub_2E9824, sub_320C24
GFUNC(0x2acda8, u32, sub_2ACDA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t21{}, t25{}, t26{}, t27{}, t29{}, t31{}, t33{}, t37{}, t38{}, t39{}, t41{}, t6{}, t7{};
    float t2{}, t23{}, t24{}, t3{}, t4{}, t43{}, t44{}, t45{}, t46{}, t5{};
    const Frame fr(100, 4);   // 96 bytes of locals, 1 stack arguments
    *G<u32>(fr + 96) = a4;
    t1 = *G<u32>(fr + 0x60);
    t2 = *G<float>(r0 + 0x364);
    t3 = *G<float>(t1);
    t4 = *G<float>(t1 + 4);
    t5 = *G<float>(t1 + 8);
    t6 = *G<u32>(0x49bb44);
    *G<u32>(fr + 0) = r0;
    *G<float>(fr + 4) = t2;
    *G<u16>(fr + 0xc) = r1;
    *G<u16>(fr + 0xe) = t6;
    *G<u32>(fr + 8) = r0 + 0x228;
    *G<float>(fr + 0x1c) = f0;
    *G<float>(fr + 0x10) = t3;
    *G<float>(fr + 0x14) = t4;
    *G<float>(fr + 0x18) = t5;
    *G<u32>(fr + 0x20) = 0x2acffc;
    *G<u32>(fr + 0x24) = 0x2ad008;
    *G<u32>(fr + 0x28) = 0x2ad014;
    *G<u32>(fr + 0x2c) = 0x2ad020;
    *G<u32>(fr + 0x30) = 0x2ad02c;
    *G<u32>(fr + 0x34) = 0x524888;
    *G<u8>(fr + 0x38) = 1;
    *G<u8>(fr + 0x39) = 1;
    t7 = (u32)sub_320C24(0x114, 0, 0, 0x2acffc);
    r6 = r3;
    r4 = r0;
    r5 = r2;
    r10 = 0x524888;
    r7 = 0;
    r8 = 0x2ad020;
    r9 = 0x2ad02c;
    r11 = 1;
    r1 = 0x4c7618;
    r14 = 0;
    r3 = 0;
    r0 = t7;
    r2 = 0;
    if (t7 != 0) {
        *G<u8>(r0 + 8) = *G<u8>(r0 + 8) & 0xfffffffc;
        *G<u32>(r0) = 0x4c805c;
        t10 = *G<u8>(r0 + 0x14);
        *G<u8>(r0 + 0x14) = t10 & 0xfffffffc;
        *G<u32>(r0 + 0xc) = 0x4c7b24;
        *G<u32>(r0 + 0x18) = r7;
        *G<u8>(r0 + 0x24) = *G<u8>(r0 + 0x24) & 0xfffffffc;
        *G<u32>(r0 + 0x28) = r1;
        *G<u32>(r0 + 0x1c) = 0x4c8024;
        *G<u32>(r0 + 0x30) = r7;
        *G<u32>(r0 + 0x38) = r1;
        *G<u32>(r0 + 0x34) = r7;
        *G<u32>(r0 + 0x40) = r7;
        *G<u32>(r0 + 0x44) = r7;
        *G<u32>(r0 + 0x88) = 0x4c92d8;
        *G<u32>(r0 + 0x8c) = r7;
        *G<u32>(r0 + 0xb0) = r7;
        *G<u32>(r0 + 0xac) = r7;
        *G<u32>(r0 + 0xb8) = r7;
        *G<u16>(r0 + 0xd2) = r7;
        *G<u16>(r0 + 0xd4) = r7;
        *G<u32>(r0 + 0xe0) = r7;
        *G<u32>(r0 + 0xe4) = r7;
        *G<u32>(r0 + 0xf8) = r7;
        *G<u32>(r0 + 0x100) = r7;
        *G<u32>(r0 + 0xdc) = r7;
        *G<u32>(r0) = 0x4cd568;
        *G<u32>(r0 + 0x10c) = r5;
        *G<u32>(r0 + 0xd8) = r7;
        r3 = 0x4c7b24;
        r2 = 0x4c92d8;
        r12 = r0 + 0xc;
        r8 = t10 & 0xfffffffc;
        r1 = 0x4cd568;
    }
    *G<u32>(r4 + 0x3b4) = r0;
    t14 = vcallx(r0, 5, fr + 0, r6, *G<u32>(*G<u32>(r0) + 0x14), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t46 = xr.s3;
    t45 = xr.s2;
    t44 = xr.s1;
    t43 = xr.s0;
    t15 = *G<u32>(r4 + 0x3b4);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t15;
    r14 = 0;
    f0 = t43;
    f1 = t44;
    f2 = t45;
    f3 = t46;
    if (t15 != 0) {
        t16 = *G<u32>(r4 + 0x318);
        if (t16 == 0) { *G<u32>(r0 + 4) = r7; }
        r1 = t16;
        if (t16 != 0) {
            if (r1 == r0) goto L_2acf5c;
            t17 = *G<u32>(r1 + 4);
            r2 = t17;
            if (t17 != 0) {
            L_2acf30:
                if (r2 == r0) goto L_2acf5c;
                t18 = *G<u32>(r2 + 4);
                r1 = r2;
                r2 = t18;
                if (t18 != 0) goto L_2acf30;
            }
            *G<u32>(r0 + 4) = r7;
            if (r1 != 0) { *G<u32>(r1 + 4) = r0; }
            if (r1 != 0) goto L_2acf5c;
        }
        *G<u32>(r4 + 0x318) = r0;
    }
L_2acf5c:
    t19 = *G<u32>(r4 + 0x364);
    t21 = (u32)sub_2E9824(*G<u32>(t19 + 4), 0x2ad008, 0, 0, f0, f1, 0, 0, f2, f3);
    t23 = xr.s2;
    t24 = xr.s3;
    t25 = *G<u32>(r4 + 0x3b4);
    t26 = *G<u16>(t25 + 0xc0);
    t27 = *G<u16>(t25 + 0xc2);
    *G<u8>(t21 + 0xb7) = ((t26 > t27) ? 0 : ((t26 <= t27) ? 1 : t27)) | (*G<u8>(t21 + 0xb7) & 0xfe);
    t29 = *G<u32>(t19 + 4);
    *G<u8>(t29 + 0x1cf) = *G<u8>(t29 + 0x1cf) | 4;
    t31 = *G<u32>(r4 + 0x364);
    t33 = (u32)sub_2E9824(*G<u32>(t31 + 4), 0x2acffc, 0, 0, 0.0f, 0.0f, 0, 0, t23, t24);
    t37 = *G<u32>(r4 + 0x3b4);
    t38 = *G<u16>(t37 + 0xc0);
    t39 = *G<u16>(t37 + 0xc2);
    *G<u8>(t33 + 0xb7) = ((t38 > t39) ? 0 : ((t38 <= t39) ? 1 : t39)) | (*G<u8>(t33 + 0xb7) & 0xfe);
    t41 = *G<u32>(t31 + 4);
    *G<u8>(t41 + 0x1cf) = *G<u8>(t41 + 0x1cf) | 4;
    return t41;
}

// 0x2ad054: machine-generated draft
// not decompiled yet: sub_2CA7D4
GFUNC(0x2ad054, u32, sub_2AD054, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t10{}, t12{}, t14{}, t16{}, t18{}, t2{}, t20{}, t22{}, t24{}, t26{}, t4{}, t6{}, t8{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u8>(r1 + 0x43c) = r2;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = -150.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<u32>(fr + 0) = fr + 0x10;
    t2 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2ad334, fr + 4, -150.0f, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 500.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t4 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2ad340, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 500.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t6 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2ad350, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 500.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t8 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2ad360, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 500.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t10 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2ad370, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 500.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t12 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2ad380, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 500.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t14 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2ad390, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t16 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2ad3a4, fr + 0x10, 400.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 650.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t18 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x364), 0x2ad3b0, fr + 0x10, 650.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 470.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t20 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x360), 0x2ad3c0, fr + 0x10, 470.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 196.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t22 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x360), 0x2ad3cc, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 196.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t24 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x360), 0x2ad3d4, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 196.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t26 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x360), 0x2ad3dc, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    return t26;
}

// 0x2ad3e4: machine-generated draft
// not decompiled yet: sub_27DC08, sub_320C24
GFUNC(0x2ad3e4, u32, sub_2AD3E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 ix_2ad3e4{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    ix_2ad3e4 = r0;
    r2 = r0;
    r4 = 0x49bb58;
    r0 = 0x109c;
    switch (ix_2ad3e4) {
        case 0: goto L_2ad420;
        case 1: goto L_2ad448;
        case 2: goto L_2ad474;
        case 3: goto L_2ad4a0;
        case 4: goto L_2ad4cc;
        case 5: goto L_2ad4f8;
        case 6: goto L_2ad524;
    }
    goto L_2ad550;
L_2ad420:
    t1 = (u32)sub_320C24(r0, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        *G<u32>(fr + 4) = r4;
        t3 = (u32)sub_27DC08(r0, fr + 4, 0, 0, f0);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2ad440:
    return r0;
L_2ad448:
    t4 = (u32)sub_320C24(r0, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_2ad440;
    *G<u32>(fr + 4) = 0x49bb6c;
    t6 = (u32)sub_27DC08(r0, fr + 4, 0, 0, f0);
    return t6;
L_2ad474:
    t7 = (u32)sub_320C24(r0, 0, 0, r3);
    t8 = xr.r1;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_2ad440;
    *G<u32>(fr + 4) = 0x49bb80;
    t9 = (u32)sub_27DC08(r0, fr + 4, 0, 0, f0);
    return t9;
L_2ad4a0:
    t10 = (u32)sub_320C24(r0, 0, 0, r3);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 0) goto L_2ad440;
    *G<u32>(fr + 4) = 0x49bb94;
    t12 = (u32)sub_27DC08(r0, fr + 4, 0, 0, f0);
    return t12;
L_2ad4cc:
    t13 = (u32)sub_320C24(r0, 0, 0, r3);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_2ad440;
    *G<u32>(fr + 4) = 0x49bba8;
    t15 = (u32)sub_27DC08(r0, fr + 4, 0, 0, f0);
    return t15;
L_2ad4f8:
    t16 = (u32)sub_320C24(r0, 0, 0, r3);
    t17 = xr.r1;
    r0 = t16;
    r1 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 == 0) goto L_2ad440;
    *G<u32>(fr + 4) = 0x49bbbc;
    t18 = (u32)sub_27DC08(r0, fr + 4, 0, 0, f0);
    return t18;
L_2ad524:
    t19 = (u32)sub_320C24(r0, 0, 0, r3);
    t20 = xr.r1;
    r0 = t19;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t19 == 0) goto L_2ad440;
    *G<u32>(fr + 4) = 0x49bbd0;
    r1 = fr + 4;
L_2ad544:
    t21 = (u32)sub_27DC08(r0, r1, 0, 0, f0);
    return t21;
L_2ad550:
    t22 = (u32)sub_320C24(r0, 0, 0, r3);
    t23 = xr.r1;
    if (t22 != 0) { *G<u32>(fr + 0) = r4; }
    r0 = t22;
    r1 = ((t22 != 0) ? (fr + 0) : t23);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t22 != 0) goto L_2ad544;
    return r0;
}

// 0x2ad590: machine-generated draft
// not decompiled yet: sub_171B38, sub_23E3C4, sub_2ADFD0, sub_2BAC9C, sub_2E19FC, sub_2F7DC4, sub_303084, sub_304688, sub_30A05C
GFUNC(0x2ad590, u32, sub_2AD590, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t10{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t22{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t7{}, t8{}, t9{};
    bool cnd_2ad624{}, cnd_2ad700{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0x2cc) + 0x78);
    t3 = *G<u32>(r0 + 0x3b4);
    r5 = r0;
    r4 = (((t2 == 0) || (t2 == 7)) ? 0 : 1);
    r9 = 0x540a10;
    r6 = 0;
    r8 = 0;
    r7 = t2;
    r0 = t3;
    if (t3 != 0) {
        if (r4 != 0) { t4 = (u32)sub_2BAC9C(r0); }
        t7 = (u32)sub_303084(0, *G<u32>(r5 + 0x3b4), r2, r3, f0, f1, 0, 0, f2, f3);
        t8 = xr.r1;
        *G<u32>(r5 + 0x3b4) = r8;
        r6 = 1;
        r0 = t7;
        r14 = 0;
        r1 = t8;
        r2 = 0;
        r3 = 0;
    }
    t9 = *G<u32>(r5 + 0x3b8);
    r0 = t9;
    if (t9 != 0) {
        if (r4 != 0) { t10 = (u32)sub_23E3C4(r0); }
        t13 = (u32)sub_303084(0, *G<u32>(r5 + 0x3b8), r2, r3, f0, f1, 0, 0, f2, f3);
        t14 = xr.r1;
        *G<u32>(r5 + 0x3b8) = r8;
        r6 = 1;
        r0 = t13;
        r14 = 0;
        r1 = t14;
        r2 = 0;
        r3 = 0;
    }
    t15 = *G<u8>(r5 + 0x3e5);
    r0 = t15;
    r4 = ((t15 != 0) ? 0 : r4);
    if (t15 != 0) {
    L_2ad624:
        t17 = (u32)sub_2E19FC(*G<u32>(r5 + 0x3d8), 0, r4, 1, f0, f1, 0, 0, f2, f3);
        cnd_2ad624 = (s32)(r4 + 1) < (s32)5;
        r0 = t17;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_2ad624) goto L_2ad624;
    }
    switch (r7) {
        case 0: goto L_2ad70c;
        case 1: goto L_2ad66c;
        case 2: goto L_2ad714;
        case 3: goto L_2ad72c;
        case 4: goto L_2ad744;
        case 5: goto L_2ad75c;
        case 6: goto L_2ad774;
    }
    goto L_2ad70c;
L_2ad66c:
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    t18 = *G<u32>(r5 + 0x3d8);
    t20 = (u32)sub_304688(*G<u32>(r9), 0x1b, t18, ((r6 != 0) ? 1 : 0), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(r5 + 0x3b8) = t20;
    t22 = *G<u32>(r5 + 0x3d8);
    t24 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, t22, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t25 = (u32)sub_171B38(t24, fr + 8);
    r3 = 0;
    r2 = 0;
    r0 = t25;
    r1 = fr + 8;
    r14 = 0;
    r8 = 0x530640;
    r4 = 0;
    r7 = fr + 8;
L_2ad6c0:
    t26 = *G<u16>(r7 + (r4 << 1));
    r6 = r7 + (r4 << 1);
    r1 = t26;
    if (t26 != 0) {
        t28 = (u32)sub_2F7DC4(0, r1, 0);
        t29 = xr.r1;
        r0 = t28;
        r2 = 0;
        r1 = t29;
        r3 = 0;
        r14 = 0;
        if (t28 != 0) {
            t30 = *G<u16>(r6);
            t32 = (u32)sub_2E19FC(*G<u32>(r5 + 0x3d8), t30, r4, 1, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t32;
            r3 = 0;
            r2 = 0;
            r14 = 0;
        }
    }
    cnd_2ad700 = (s32)(r4 + 1) < (s32)5;
    r4 = r4 + 1;
    if (cnd_2ad700) goto L_2ad6c0;
L_2ad70c:
    return r0;
L_2ad714:
    t33 = (u32)sub_2ADFD0(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2ad780;
L_2ad72c:
    t34 = (u32)sub_2ADFD0(r5, 3, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t34;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2ad780;
L_2ad744:
    t35 = (u32)sub_2ADFD0(r5, 1, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t35;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2ad780;
L_2ad75c:
    t36 = (u32)sub_2ADFD0(r5, 2, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t36;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2ad780;
L_2ad774:
    t37 = (u32)sub_2ADFD0(r5, 4, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t37;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2ad780:
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    t38 = *G<u32>(r5 + 0x3b0);
    t40 = (u32)sub_304688(*G<u32>(r9), 0x17, t38, ((r6 != 0) ? 1 : 0), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(r5 + 0x3b4) = t40;
    return t40;
}

// 0x2ad594: machine-generated draft
// not decompiled yet: sub_171B38, sub_23E3C4, sub_2ADFD0, sub_2BAC9C, sub_2E19FC, sub_2F7DC4, sub_303084, sub_304688, sub_30A05C
GFUNC(0x2ad594, u32, sub_2AD594, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t10{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t22{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t7{}, t8{}, t9{};
    bool cnd_2ad624{}, cnd_2ad700{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0x2cc) + 0x78);
    t3 = *G<u32>(r0 + 0x3b4);
    r5 = r0;
    r4 = (((t2 == 0) || (t2 == 7)) ? 0 : 1);
    r9 = 0x540a10;
    r6 = 0;
    r8 = 0;
    r7 = t2;
    r0 = t3;
    if (t3 != 0) {
        if (r4 != 0) { t4 = (u32)sub_2BAC9C(r0); }
        t7 = (u32)sub_303084(0, *G<u32>(r5 + 0x3b4), r2, r3, f0, f1, 0, 0, f2, f3);
        t8 = xr.r1;
        *G<u32>(r5 + 0x3b4) = r8;
        r6 = 1;
        r0 = t7;
        r14 = 0;
        r1 = t8;
        r2 = 0;
        r3 = 0;
    }
    t9 = *G<u32>(r5 + 0x3b8);
    r0 = t9;
    if (t9 != 0) {
        if (r4 != 0) { t10 = (u32)sub_23E3C4(r0); }
        t13 = (u32)sub_303084(0, *G<u32>(r5 + 0x3b8), r2, r3, f0, f1, 0, 0, f2, f3);
        t14 = xr.r1;
        *G<u32>(r5 + 0x3b8) = r8;
        r6 = 1;
        r0 = t13;
        r14 = 0;
        r1 = t14;
        r2 = 0;
        r3 = 0;
    }
    t15 = *G<u8>(r5 + 0x3e5);
    r0 = t15;
    r4 = ((t15 != 0) ? 0 : r4);
    if (t15 != 0) {
    L_2ad624:
        t17 = (u32)sub_2E19FC(*G<u32>(r5 + 0x3d8), 0, r4, 1, f0, f1, 0, 0, f2, f3);
        cnd_2ad624 = (s32)(r4 + 1) < (s32)5;
        r0 = t17;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_2ad624) goto L_2ad624;
    }
    switch (r7) {
        case 0: goto L_2ad70c;
        case 1: goto L_2ad66c;
        case 2: goto L_2ad714;
        case 3: goto L_2ad72c;
        case 4: goto L_2ad744;
        case 5: goto L_2ad75c;
        case 6: goto L_2ad774;
    }
    goto L_2ad70c;
L_2ad66c:
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    t18 = *G<u32>(r5 + 0x3d8);
    t20 = (u32)sub_304688(*G<u32>(r9), 0x1b, t18, ((r6 != 0) ? 1 : 0), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(r5 + 0x3b8) = t20;
    t22 = *G<u32>(r5 + 0x3d8);
    t24 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, t22, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t25 = (u32)sub_171B38(t24, fr + 8);
    r3 = 0;
    r2 = 0;
    r0 = t25;
    r1 = fr + 8;
    r14 = 0;
    r8 = 0x530640;
    r4 = 0;
    r7 = fr + 8;
L_2ad6c0:
    t26 = *G<u16>(r7 + (r4 << 1));
    r6 = r7 + (r4 << 1);
    r1 = t26;
    if (t26 != 0) {
        t28 = (u32)sub_2F7DC4(0, r1, 0);
        t29 = xr.r1;
        r0 = t28;
        r2 = 0;
        r1 = t29;
        r3 = 0;
        r14 = 0;
        if (t28 != 0) {
            t30 = *G<u16>(r6);
            t32 = (u32)sub_2E19FC(*G<u32>(r5 + 0x3d8), t30, r4, 1, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t32;
            r3 = 0;
            r2 = 0;
            r14 = 0;
        }
    }
    cnd_2ad700 = (s32)(r4 + 1) < (s32)5;
    r4 = r4 + 1;
    if (cnd_2ad700) goto L_2ad6c0;
L_2ad70c:
    return r0;
L_2ad714:
    t33 = (u32)sub_2ADFD0(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2ad780;
L_2ad72c:
    t34 = (u32)sub_2ADFD0(r5, 3, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t34;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2ad780;
L_2ad744:
    t35 = (u32)sub_2ADFD0(r5, 1, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t35;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2ad780;
L_2ad75c:
    t36 = (u32)sub_2ADFD0(r5, 2, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t36;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2ad780;
L_2ad774:
    t37 = (u32)sub_2ADFD0(r5, 4, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t37;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2ad780:
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    t38 = *G<u32>(r5 + 0x3b0);
    t40 = (u32)sub_304688(*G<u32>(r9), 0x17, t38, ((r6 != 0) ? 1 : 0), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(r5 + 0x3b4) = t40;
    return t40;
}

// 0x2ad7b8: machine-generated draft
// not decompiled yet: sub_3175E4
GFUNC(0x2ad7b8, u32, sub_2AD7B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t3{}, t4{}, t5{}, t6{};
    float t16{}, t7{}, t8{}, t9{};
    t1 = *G<u32>((r1 + (r2 << 2)) + 0x388);
    t3 = *G<u32>(t1 + 0x24);
    t4 = ((t3 != 0) ? (((t3 == 0) ? 0 : t1) + 0x18) : ((t3 == 0) ? 0 : t1));
    t5 = *G<u32>(t4 + 8);
    t6 = *G<u32>(t4 + 0xc);
    t7 = *G<float>(t6 + 0x28);
    t8 = *G<float>(t6 + 0x2c);
    t9 = *G<float>(t6 + 0x30);
    t10 = (u32)sub_3175E4(0, 0);
    t12 = *G<u8>(*G<u32>(t5 + 4) + 0x1ce);
    r1 = t12;
    r6 = r0;
    r8 = 0x540af8;
    r2 = 0;
    r5 = t5;
    f18 = t7;
    f17 = t8;
    f16 = t9;
    r14 = 0;
    r7 = (u32)((s32)t10 >> 0x10);
    r4 = (u32)((s32)(u32)(s32)(s16)t10 >> 1);
    r0 = (u32)((s32)(u32)((s32)t10 >> 0x10) >> 1);
    if (t12 == 0) goto L_2ad868;
    t14 = (u32)sub_3175E4(0, 1);
    t15 = *G<u32>(r5 + 4);
    t16 = *G<float>(t15 + 0xdc);
    r0 = r7 + (u32)((s32)t14 >> 0x11);
    r1 = t15;
    r2 = 0;
    r14 = 0;
    f0 = f18 + (float)(s32)r4;
    f1 = (f17 - t16) - (float)(s32)(r7 + (u32)((s32)t14 >> 0x11));
    f2 = f17 - t16;
L_2ad854:
    *G<float>(r6 + 8) = f16;
    *G<float>(r6) = f0;
    *G<float>(r6 + 4) = -f1;
    return r0;
L_2ad868:
    f0 = f18 + (float)(s32)r4;
    f1 = f17 - (float)(s32)r0;
    f2 = (float)(s32)r4;
    goto L_2ad854;
}

// 0x2ad888: machine-generated draft
// not decompiled yet: sub_2F7DC4, sub_2F7DE4, sub_2FC480, sub_2FEF48, sub_309F14, sub_30A05C
GFUNC(0x2ad888, u32, sub_2AD888, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2ad9f0{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x530640);
    r4 = r0;
    r6 = 0x530640;
    r0 = t1 + 0xba8;
    switch (r1) {
        case 0: goto L_2ad8d0;
        case 1: goto L_2ad908;
        case 2: goto L_2ad92c;
        case 3: goto L_2ad92c;
        case 4: goto L_2ad92c;
        case 5: goto L_2ad92c;
        case 6: goto L_2ad92c;
        case 7: goto L_2ada18;
    }
    goto L_2ada0c;
L_2ad8d0:
    t2 = (u32)sub_30A05C(r0, r4, 0, 0, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_30A05C(*G<u32>(r6) + 0xba8, r4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_2FC480(*G<u16>(t4 + 0x14));
    r1 = 0;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 != 0) goto L_2ada18;
    goto L_2ada0c;
L_2ad908:
    t7 = (u32)sub_30A05C(r0, r4, 0, 0, f0, f1, 0, 0, f2, f3);
    t8 = (u32)sub_2FEF48(t7, 1);
    t9 = xr.r1;
    r1 = t9;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 == 0) goto L_2ada10;
    goto L_2ada18;
L_2ad92c:
    r5 = ((r1 == 3) ? 3 : 0);
    if (r1 != 3) {
        r5 = ((r1 == 4) ? 1 : r5);
        if (r1 != 4) {
            r5 = ((r1 == 5) ? 2 : r5);
            if (r1 != 5) {
                r5 = ((r1 == 6) ? 4 : r5);
            }
        }
    }
    t10 = (u32)sub_30A05C(r0, r4, 0, 0, f0, f1, 0, 0, f2, f3);
    t11 = (u32)sub_309F14(t10, r5);
    r1 = r5;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) goto L_2ada18;
    t13 = *G<u32>(*G<u32>(0x4ec440) + 0x138);
    r7 = 0x4ec440;
    r4 = 0;
    r0 = t13;
    if (t13 != 0) {
        t14 = *G<u32>(r0);
        r0 = t14;
        if (t14 > 0) {
        L_2ad9a0:
            t16 = (u32)sub_2F7DC4(0, r4, 0);
            t17 = xr.r1;
            r0 = t16;
            r2 = 0;
            r1 = t17;
            r3 = 0;
            r14 = 0;
            if (t16 != 0) {
                t19 = (u32)sub_2F7DE4(0, r4, fr + 0, fr + 4);
                t20 = xr.r1;
                t21 = *G<u8>(fr + 0);
                r0 = t21;
                r3 = fr + 4;
                r2 = 0;
                r1 = t20;
                r14 = 0;
                if (t21 == 3) {
                    t22 = *G<u8>(fr + 4);
                    r0 = t22;
                    if (t22 == r5) goto L_2ada18;
                }
            }
            t24 = *G<u32>(*G<u32>(r7) + 0x138);
            if (t24 != 0) { t25 = *G<u32>(t24); }
            cnd_2ad9f0 = ((t24 != 0) ? t25 : t24) > (r4 + 1);
            r0 = ((t24 != 0) ? t25 : t24);
            r4 = r4 + 1;
            if (cnd_2ad9f0) goto L_2ad9a0;
        }
    }
L_2ada0c:
    r0 = 0;
L_2ada10:
    return r0;
L_2ada18:
    return 1;
}

// 0x2ada2c: machine-generated draft
// not decompiled yet: sub_257D9C, sub_2AD888, sub_2F22D0, sub_303094
GFUNC(0x2ada2c, u32, sub_2ADA2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t3{}, t4{}, t6{}, t8{}, t9{};
    bool cnd_2ada90{}, cnd_2ada9c{};
    t1 = *G<u32>(r0 + 0x3a8);
    r8 = r0;
    r7 = r1;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_2F22D0(*G<u32>(0x530640) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r9 = 0x530640;
        r6 = 0;
        r4 = 0;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t3 > (s32)0) {
        L_2ada68:
            r5 = 0;
            goto L_2ada78;
        L_2ada70:
            if (r5 == 7) goto L_2ada9c;
        L_2ada78:
            t4 = (u32)sub_2AD888(r4, r5, 0, 0, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = ((t4 != 0) ? (r6 + 1) : r6);
            if (t4 == 0) {
                cnd_2ada90 = (s32)(r5 + 1) < (s32)8;
                r5 = r5 + 1;
                if (cnd_2ada90) goto L_2ada70;
            }
        L_2ada9c:
            t6 = (u32)sub_2F22D0(*G<u32>(r9) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            cnd_2ada9c = (s32)t6 > (s32)(r4 + 1);
            r0 = t6;
            r4 = r4 + 1;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (cnd_2ada9c) goto L_2ada68;
        }
        if (r7 != 0) {
            r7 = (((s32)r6 < (s32)2) ? 0 : r7);
        }
        t8 = (u32)sub_303094(*G<u32>(0x540a10), 0x10);
        if (t8 != 0) { t9 = (u32)sub_257D9C(t8, ((t8 != 0) ? r7 : 0x10), 0, 0, f0, f1, 0, 0, f2, f3); }
        t10 = *G<u32>(r8 + 0x3a8);
        r0 = t10;
        r1 = ((t8 != 0) ? r7 : 0x10);
        r2 = 0;
        r14 = 0;
        if (t10 != 0) {
            t11 = *G<u32>(r0 + 4);
            t12 = ((r7 == 0) ? (((r7 != 0) ? (t11 & 0xfffffff7) : t11) | 8) : ((r7 != 0) ? (t11 & 0xfffffff7) : t11));
            *G<u32>(r0 + 4) = t12;
            r1 = t12;
        }
    }
    return r0;
}

// 0x2adb14: machine-generated draft
// not decompiled yet: sub_2AD7B8, sub_2AD888, sub_2D8FB8, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2E9808, sub_2E9824, sub_2F70A0, sub_2FE564, sub_30A05C, sub_317A5C, sub_317FC8, sub_31B9F4
GFUNC(0x2adb14, u32, sub_2ADB14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t100{}, t102{}, t103{}, t104{}, t106{}, t107{}, t109{}, t11{}, t110{}, t112{}, t113{}, t114{}, t115{}, t117{}, t118{}, t12{}, t120{}, t121{}, t122{}, t123{}, t125{}, t129{}, t131{}, t132{}, t133{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t25{}, t27{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t39{}, t4{}, t41{}, t42{}, t43{}, t45{}, t46{}, t48{}, t54{}, t55{}, t6{}, t61{}, t65{}, t67{}, t68{}, t74{}, t75{}, t77{}, t79{}, t82{}, t84{}, t85{}, t87{}, t89{}, t90{}, t91{}, t92{}, t94{}, t98{};
    float t28{}, t29{}, t57{}, t58{}, t59{}, t60{}, t70{}, t71{}, t72{}, t73{}, t8{}, t9{};
    bool cnd_2adbc4{}, cnd_2adcb8{};
    const Frame fr(112);   // 112 bytes of locals
    *G<u32>(fr + 68) = r0;
    *G<u32>(fr + 72) = r1;
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x34) = 0x4c7618;
    r4 = r0;
    r7 = 0;
    r8 = 0;
    r5 = 0;
    r10 = 0x51ec40;
    r11 = fr + 0x38;
    r9 = 0;
    r0 = 0x4c7618;
L_2adb44:
    t2 = (u32)sub_2AD888(*G<u32>(r4 + 0x3d8), r5, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u8>(r11 + r5) = t2;
    t3 = *G<u32>(r4 + 0x35c);
    t4 = *G<u32>(r10 + (r5 << 2));
    t6 = (u32)sub_2E9824(*G<u32>(t3 + 4), t4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = xr.s2;
    t9 = xr.s3;
    t10 = *G<u8>(t6 + 0xb7);
    t11 = (u32)(s32)*G<s8>(r11 + r5);
    *G<u8>(t6 + 0xb7) = (t10 & 0xfe) | t11;
    t12 = *G<u32>(t3 + 4);
    *G<u8>(t12 + 0x1cf) = *G<u8>(t12 + 0x1cf) | 4;
    t14 = *G<u32>((r4 + (r5 << 2)) + 0x368);
    t15 = *G<u32>(t14 + 4);
    t16 = ((t11 == 0) ? (((t11 != 0) ? (t15 & 0xfffffff7) : t15) | 8) : ((t11 != 0) ? (t15 & 0xfffffff7) : t15));
    *G<u32>(t14 + 4) = t16;
    t17 = *G<u32>((r4 + (r5 << 2)) + 0x368);
    *G<u8>(t17 + 0x28) = r9;
    r0 = t17;
    r1 = r4 + (r5 << 2);
    r2 = t16;
    r3 = 0;
    r14 = 0;
    f2 = t8;
    f3 = t9;
    r6 = t3;
    if (t11 != 0) {
        t18 = *G<u32>(r1 + 0x368);
        if (r7 == 0) { t19 = *G<u32>(r1 + 0x368); }
        *G<u32>(fr + 0x20) = t18;
        r0 = t18;
        r7 = ((r7 == 0) ? t19 : r7);
        r8 = r8 + 1;
    }
    cnd_2adbc4 = (s32)(r5 + 1) < (s32)8;
    r5 = r5 + 1;
    if (cnd_2adbc4) goto L_2adb44;
    *G<u32>(r4 + 0x3bc) = r7;
    *G<u8>(r4 + 0x3e5) = *G<u8>(fr + 0x39);
    *G<u32>(fr + 0x28) = *G<u32>(r4 + 0x3c0);
    *G<u32>(fr + 0x2c) = *G<u32>(r4 + 0x3c4);
    *G<u32>(fr + 0x30) = *G<u32>(r4 + 0x3c8);
    t25 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x21);
    r0 = t25;
    r1 = 0x21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 != 0) {
        t27 = (u32)sub_2AD7B8(fr + 0, r0, *G<u32>(r4 + 0x3d8));
        t28 = *G<float>(fr + 4);
        *G<float>(fr + 0x2c) = t28 + 50.0f;
        t29 = *G<float>(r4 + 0x3d0);
        r1 = 0x44098000;
        r2 = 0;
        r0 = f2u(((t28 + 50.0f) + (float)(s32)r8 * t29));
        r14 = 0;
        f0 = t29;
        f1 = (t28 + 50.0f) + (float)(s32)r8 * t29;
        f2 = (float)(s32)r8;
        if ((s32)f2u(((t28 + 50.0f) + (float)(s32)r8 * t29)) > (s32)0x44098000) {
            *G<float>(fr + 0x2c) = 550.0f - (float)(s32)r8 * f0;
            f1 = (float)(s32)r8;
            f2 = 550.0f - (float)(s32)r8 * f0;
        }
    }
    r5 = 0;
L_2adc68:
    t30 = *G<u8>(r11 + r5);
    r0 = t30;
    if (t30 != 0) {
        t31 = *G<u32>(fr + 0x34);
        t32 = *G<u32>(r4 + 0x35c);
        t33 = *G<u32>(r10 + (r5 << 2));
        *G<u32>(fr + 8) = t31;
        *G<u32>(fr + 0x10) = t32;
        *G<u32>(fr + 0x14) = r9;
        t35 = (u32)sub_2E9824(*G<u32>(t32 + 4), t33, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x14) = t35;
        t39 = (u32)sub_317A5C(fr + 8, fr + 0x28);
        t41 = (u32)sub_31B9F4(fr + 0x28, r4 + 0x3cc, fr + 0x28);
        r2 = fr + 0x28;
        r0 = t41;
        r1 = r4 + 0x3cc;
        r3 = 0;
        r6 = fr + 8;
        r14 = 0;
    }
    cnd_2adcb8 = (s32)(r5 + 1) < (s32)8;
    r5 = r5 + 1;
    if (cnd_2adcb8) goto L_2adc68;
    t42 = *G<u8>(fr + 0x38);
    r0 = t42;
    if (t42 != 0) {
        t43 = *G<u32>(r4 + 0x3d8);
        t45 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, t43, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x40) = t45;
        t46 = *G<u32>(0x530640);
        t48 = (u32)sub_30A05C(t46 + 0xba8, *G<u32>(r4 + 0x3d8), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(r4 + 0x3dc) = *G<u16>(t48 + 0x14);
        t54 = vcall(*G<u32>(*G<u32>(r4 + 0x388) + 0x14), 4);
        t60 = xr.s3;
        t59 = xr.s2;
        t58 = xr.s1;
        t57 = xr.s0;
        t55 = *G<u32>(r4 + 0x388);
        *G<u32>(fr + 0x10) = 0xb;
        *G<u32>(fr + 0x24) = 0;
        *G<u32>(fr + 0xc) = *G<u32>(r4 + 0x3dc);
        t61 = (u32)sub_317FC8(t55 + 0x18, 0, 0, 0, t57, t58, 0, 0, t59, t60);
        t65 = vcall(*G<u32>(t55 + 0x14), 4);
        t73 = xr.s3;
        t72 = xr.s2;
        t71 = xr.s1;
        t70 = xr.s0;
        *G<u32>(fr + 8) = *G<u32>(fr + 0x24);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t67 = *G<u32>(t55 + 0x14);
        t68 = *G<u32>(fr + 0x10);
        t74 = (u32)sub_2D97B8(t55 + 0x18, t67, t68, *G<u32>(fr + 0xc), t70, t71, *G<u32>(fr + 0), *G<u32>(fr + 4), t72, t73, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t75 = *G<u8>(t55 + 0x11c);
        r5 = t55;
        r1 = 0;
        r0 = t75;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 0;
        r8 = 0;
        if (t75 != 0) {
            t77 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
            *G<u8>(r5 + 0x11c) = r9;
            r0 = t77;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t79 = (u32)sub_2D9480(*G<u32>(r4 + 0x388), 1);
        *G<u8>(*G<u32>(r4 + 0x388) + 0x44) = 3;
        t82 = (u32)sub_2D95BC(*G<u32>(r4 + 0x388), 0x13);
        t84 = (u32)sub_2F70A0(*G<u32>(fr + 0x40), 3);
        t85 = xr.r1;
        r0 = t84;
        r1 = t85;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t84 == 0) goto L_2adf40;
        t87 = (u32)(s32)*G<s16>(*G<u32>(fr + 0x40) + 0x5c);
        r0 = t87;
        if ((s32)t87 <= (s32)0) goto L_2adf40;
        t89 = (u32)sub_2D8FB8(*G<u32>(r4 + 0x388), 0xff, 0, r3, f0, f1);
        t90 = *G<u32>(fr + 0x34);
        t91 = *G<u32>(r4 + 0x35c);
        t92 = *G<u32>(r10);
        *G<u32>(fr + 8) = t90;
        *G<u32>(fr + 0x10) = t91;
        *G<u32>(fr + 0x14) = r9;
        t94 = (u32)sub_2E9824(*G<u32>(t91 + 4), t92, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x14) = t94;
        t98 = (u32)sub_2D8FB8(fr + 8, 0xff, 0, 0, 0.0f, 0.0f);
        *G<u32>(*G<u32>(r4 + 0x368) + 0x70) = 0x34;
        t100 = *G<u32>(r4 + 0x368);
        *G<u32>(t100 + 4) = *G<u32>(t100 + 4) & 0xfffffffb;
        t102 = *G<u32>(r4 + 0x368);
        *G<u32>(t102 + 8) = 0x2587bc;
        *G<u32>(t102 + 0xc) = r4;
        r0 = t102 + 8;
        r1 = 0x2587bc;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = fr + 8;
    }
L_2ade48:
    t103 = *G<u32>(fr + 0x20);
    r0 = t103;
    if (r7 != t103) {
        t104 = *G<u8>(r7 + 0x28);
        r3 = t104;
        r1 = 0x40;
        r2 = r7 + 0x28;
        if (t104 < 8) {
            if (r0 != 0) {
                *G<u32>((r2 + (r3 << 3)) + 4) = r1;
                *G<u32>((r2 + ((u32)*G<u8>(r2) << 3)) + 8) = r0;
                t106 = *G<u8>(r2);
                *G<u8>(r2) = t106 + 1;
                r12 = r2 + (r3 << 3);
                r1 = t106 + 1;
            }
        }
        if (r0 != 0) {
            t107 = *G<u8>(r0 + 0x28);
            r3 = t107;
            r0 = r0 + 0x28;
            r1 = 0x80;
            if (t107 < 8) {
                *G<u32>((r0 + (r3 << 3)) + 4) = r1;
                *G<u32>((r0 + ((u32)*G<u8>(r0) << 3)) + 8) = r7;
                t109 = *G<u8>(r0);
                *G<u8>(r0) = t109 + 1;
                r3 = r0 + (r3 << 3);
                r1 = t109 + 1;
            }
        }
    }
    t110 = *G<u32>(fr + 0x48);
    r0 = t110;
    if (t110 == 0) goto L_2adf18;
    t112 = *G<u32>(*G<u32>(r4 + 0x35c) + 4);
    t113 = (u32)sub_2E9808(t112, t112 + 0x30, 0, r3, f0, f1, 0, 0, f2, f3);
    t114 = *G<u32>(r4 + 0x2cc);
    t115 = *G<u8>(r4 + 0x22c);
    t117 = *G<u8>(r11 + *G<u32>(t114 + 0x78));
    r0 = r4 + 0x228;
    r1 = t115;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t117 == 0) goto L_2adfac;
    if (r1 != 1) goto L_2adf18;
L_2adf08:
    t118 = *G<u32>(r0);
    *G<u32>(r0) = (t118 & 0xfffffff9) | 1;
    r1 = (t118 & 0xfffffff9) | 1;
L_2adf18:
    return r0;
L_2adf40:
    t120 = (u32)sub_2D8FB8(*G<u32>(r4 + 0x388), 0x80, 0, r3, f0, f1);
    t121 = *G<u32>(fr + 0x34);
    t122 = *G<u32>(r4 + 0x35c);
    t123 = *G<u32>(r10);
    *G<u32>(fr + 8) = t121;
    *G<u32>(fr + 0x10) = t122;
    *G<u32>(fr + 0x14) = r9;
    t125 = (u32)sub_2E9824(*G<u32>(t122 + 4), t123, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x14) = t125;
    t129 = (u32)sub_2D8FB8(fr + 8, 0x80, 0, 0, 0.0f, 0.0f);
    *G<u32>(*G<u32>(r4 + 0x368) + 0x70) = 0x35;
    t131 = *G<u32>(r4 + 0x368);
    t132 = *G<u32>(t131 + 4);
    *G<u32>(t131 + 4) = t132 | 4;
    t133 = *G<u32>(r4 + 0x368);
    *G<u32>(t133 + 8) = r9;
    *G<u32>(t133 + 0xc) = r4;
    r0 = t133 + 8;
    r1 = t132 | 4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = fr + 8;
    goto L_2ade48;
L_2adfac:
    if (r1 == 1) { *G<u32>(r0 + 0xa4) = r7; }
    if (r1 == 1) goto L_2adf08;
    return r0;
}

// 0x2adfc0: machine-generated draft
// not decompiled yet: sub_2F373C, sub_2F7B30, sub_2F7DC4, sub_309F14, sub_30A05C
GFUNC(0x2adfc0, u32, sub_2ADFC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_2ae0f4{};
    *G<u8>(r0 + 0x3e4) = 7;
    *G<u32>(r0 + 0x3e0) = 4;
    t1 = *G<u32>(r0 + 0x3d8);
    t3 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, t1, 0, 0, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_309F14(t3, 4);
    t5 = *G<u32>(r0 + 0x3b0);
    *G<u32>(t5 + 4) = 0;
    *G<u8>(t5 + 0x408) = ((t4 == 0) ? 0 : ((t4 != 0) ? 1 : t4));
    r1 = 0;
    r4 = r0;
    r8 = 4;
    r9 = 0x530640;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t5;
    r7 = t4;
    r0 = ((t4 == 0) ? 0 : ((t4 != 0) ? 1 : t4));
    if (((t4 == 0) ? 0 : ((t4 != 0) ? 1 : t4)) != 0) {
        *G<u16>(r5 + 8) = r1;
        t6 = *G<u16>(r5 + 0xa);
        *G<u16>(r5 + 0xa) = t6 & 0x8000;
        *G<u32>(r5 + 4) = 1;
        r1 = t6 & 0x8000;
        r0 = 1;
    }
    r4 = 0;
L_2ae040:
    t8 = (u32)sub_2F7DC4(0, r4, 0);
    t9 = xr.r1;
    r0 = t8;
    r2 = 0;
    r1 = t9;
    r3 = 0;
    r14 = 0;
    r6 = t8;
    if (r4 == r7) {
        r6 = ((r4 != 0) ? (r0 + 1) : r6);
    }
    if (r6 != 0) {
        t11 = (u32)sub_2F7B30(0, r4, r8 & 0xff);
        r0 = t11;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t11 != 0) {
            t12 = *G<u32>(r5 + 4);
            r0 = t12;
            if ((s32)t12 >= (s32)0x100) goto L_2ae11c;
            *G<u16>((r5 + (r0 << 2)) + 8) = r4;
            t13 = *G<u32>(r5 + 4);
            t14 = *G<u16>((r5 + (t13 << 2)) + 0xa);
            *G<u16>((r5 + (t13 << 2)) + 0xa) = (t14 & 0x8000) | ((r6 << 0x11) >> 0x11);
            r0 = (t14 & 0x8000) | ((r6 << 0x11) >> 0x11);
            r2 = (r6 << 0x11) >> 0x11;
            r1 = r5 + (t13 << 2);
            if (r4 == r7) {
                r0 = ((r4 != 0) ? (r0 | 0x8000) : r0);
                if (r4 != 0) goto L_2ae0dc;
            }
            r0 = r0 & 0xffff7fff;
        L_2ae0dc:
            t15 = *G<u32>(r5 + 4);
            *G<u16>((r5 + (t15 << 2)) + 0xa) = r0;
            t16 = *G<u32>(r5 + 4);
            *G<u32>(r5 + 4) = t16 + 1;
            r1 = r5 + (t15 << 2);
            r0 = t16 + 1;
        }
    }
    cnd_2ae0f4 = (u32)(u16)(r4 + 1) <= 0x2c8;
    r0 = r4 + 1;
    r4 = (u32)(u16)(r4 + 1);
    if (cnd_2ae0f4) goto L_2ae040;
    return sub_2F373C(r5 + 8, *G<u32>(r5 + 4), 4, 0x3c9f64, f0, f1, 0, 0, f2, f3);
L_2ae11c:
    return r0;
}

// 0x2adfd0: machine-generated draft
// not decompiled yet: sub_2F373C, sub_2F7B30, sub_2F7DC4, sub_309F14, sub_30A05C
GFUNC(0x2adfd0, u32, sub_2ADFD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_2ae0f4{};
    *G<u32>(r0 + 0x3e0) = r1;
    t1 = *G<u32>(r0 + 0x3d8);
    t3 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, t1, 0, 0, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_309F14(t3, r1 & 0xff);
    t5 = *G<u32>(r0 + 0x3b0);
    *G<u32>(t5 + 4) = 0;
    *G<u8>(t5 + 0x408) = ((t4 == 0) ? 0 : ((t4 != 0) ? 1 : t4));
    r4 = r0;
    r8 = r1;
    r9 = 0x530640;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t5;
    r7 = t4;
    r1 = 0;
    r0 = ((t4 == 0) ? 0 : ((t4 != 0) ? 1 : t4));
    if (((t4 == 0) ? 0 : ((t4 != 0) ? 1 : t4)) != 0) {
        *G<u16>(r5 + 8) = r1;
        t6 = *G<u16>(r5 + 0xa);
        *G<u16>(r5 + 0xa) = t6 & 0x8000;
        *G<u32>(r5 + 4) = 1;
        r1 = t6 & 0x8000;
        r0 = 1;
    }
    r4 = 0;
L_2ae040:
    t8 = (u32)sub_2F7DC4(0, r4, 0);
    t9 = xr.r1;
    r0 = t8;
    r2 = 0;
    r1 = t9;
    r3 = 0;
    r14 = 0;
    r6 = t8;
    if (r4 == r7) {
        r6 = ((r4 != 0) ? (r0 + 1) : r6);
    }
    if (r6 != 0) {
        t11 = (u32)sub_2F7B30(0, r4, r8 & 0xff);
        r0 = t11;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t11 != 0) {
            t12 = *G<u32>(r5 + 4);
            r0 = t12;
            if ((s32)t12 >= (s32)0x100) goto L_2ae11c;
            *G<u16>((r5 + (r0 << 2)) + 8) = r4;
            t13 = *G<u32>(r5 + 4);
            t14 = *G<u16>((r5 + (t13 << 2)) + 0xa);
            *G<u16>((r5 + (t13 << 2)) + 0xa) = (t14 & 0x8000) | ((r6 << 0x11) >> 0x11);
            r0 = (t14 & 0x8000) | ((r6 << 0x11) >> 0x11);
            r2 = (r6 << 0x11) >> 0x11;
            r1 = r5 + (t13 << 2);
            if (r4 == r7) {
                r0 = ((r4 != 0) ? (r0 | 0x8000) : r0);
                if (r4 != 0) goto L_2ae0dc;
            }
            r0 = r0 & 0xffff7fff;
        L_2ae0dc:
            t15 = *G<u32>(r5 + 4);
            *G<u16>((r5 + (t15 << 2)) + 0xa) = r0;
            t16 = *G<u32>(r5 + 4);
            *G<u32>(r5 + 4) = t16 + 1;
            r1 = r5 + (t15 << 2);
            r0 = t16 + 1;
        }
    }
    cnd_2ae0f4 = (u32)(u16)(r4 + 1) <= 0x2c8;
    r0 = r4 + 1;
    r4 = (u32)(u16)(r4 + 1);
    if (cnd_2ae0f4) goto L_2ae040;
    return sub_2F373C(r5 + 8, *G<u32>(r5 + 4), 4, 0x3c9f64, f0, f1, 0, 0, f2, f3);
L_2ae11c:
    return r0;
}

// 0x2ae128: machine-generated draft
// not decompiled yet: sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_317FC8
GFUNC(0x2ae128, u32, sub_2AE128, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t12{}, t18{}, t19{}, t21{}, t22{}, t23{}, t5{}, t7{}, t8{}, t9{};
    float t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{};
    const Frame fr(80, 32);   // 48 bytes of locals, 8 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    *G<u32>(fr + 56) = a6;
    *G<u32>(fr + 60) = a7;
    *G<u32>(fr + 64) = a8;
    *G<u32>(fr + 68) = a9;
    *G<u32>(fr + 72) = a10;
    *G<u32>(fr + 76) = a11;
    t1 = *G<u32>((r0 + (r1 << 2)) + 0x35c);
    t2 = *G<float>(fr + 0x30);
    t3 = *G<float>(fr + 0x34);
    t4 = *G<float>(fr + 0x38);
    r6 = r2;
    r5 = r0 + (r1 << 2);
    r7 = r3;
    r4 = t1;
    f18 = t2;
    f16 = t3;
    f17 = t4;
    r2 = fr + 0x34;
    if (t1 == 0) {
        *G<u32>(fr + 0) = 1;
        t5 = *G<u32>(r0 + 0x3f8);
        t7 = (u32)sub_2D9914(t5, *G<u32>(0x51bdb8 + (r1 << 2)), 0x2ae20c, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        *G<u32>(r5 + 0x35c) = t7;
        r2 = 0;
        r0 = t7;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        r4 = t7;
    }
    t8 = (u32)sub_317FC8(r4 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t9 = *G<u32>(r4 + 0x14);
    t12 = vcallx(t9, 4, *G<u32>(*G<u32>(t9) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t17 = xr.s3;
    t16 = xr.s2;
    t15 = xr.s1;
    t14 = xr.s0;
    *G<float>(fr + 0) = f18;
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f17;
    t18 = (u32)sub_2D97B8(r4 + 0x18, *G<u32>(r4 + 0x14), r6, r7, t14, t15, *G<u32>(fr + 0), *G<u32>(fr + 4), t16, t17, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t19 = *G<u8>(r4 + 0x11c);
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t19 != 0) {
        t21 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = 0;
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t22 = (u32)sub_2D9480(r4, 1);
    *G<u8>(r4 + 0x44) = 4;
    t23 = (u32)sub_2D95BC(r4, 0x11);
    return r4;
}

// 0x2ae210: machine-generated draft
// not decompiled yet: sub_132A44, sub_2AEAC8, sub_2AEDE8, sub_2B3C6C, sub_2C6E3C, sub_2E19FC, sub_2E31F0, sub_2E64DC, sub_2E9750, sub_2E9824, sub_2F2EF8, sub_2FE564, sub_301824, sub_303084, sub_303094, sub_304688, sub_309828, sub_309F14, sub_309F3C, sub_30A05C, sub_3150D4, sub_320DD4
GFUNC(0x2ae210, u32, sub_2AE210, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f4{}, f5{}, f16{}, f17{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t104{}, t106{}, t107{}, t108{}, t109{}, t111{}, t112{}, t114{}, t115{}, t117{}, t118{}, t119{}, t12{}, t121{}, t123{}, t124{}, t126{}, t127{}, t128{}, t130{}, t131{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t14{}, t140{}, t142{}, t143{}, t144{}, t146{}, t148{}, t150{}, t152{}, t153{}, t155{}, t157{}, t158{}, t159{}, t16{}, t161{}, t162{}, t164{}, t165{}, t166{}, t168{}, t169{}, t17{}, t171{}, t172{}, t174{}, t175{}, t177{}, t178{}, t179{}, t182{}, t183{}, t185{}, t186{}, t187{}, t188{}, t19{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t2{}, t20{}, t200{}, t201{}, t202{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t35{}, t4{}, t40{}, t42{}, t44{}, t48{}, t5{}, t50{}, t56{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t65{}, t66{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t84{}, t85{}, t88{}, t89{}, t9{}, t90{}, t96{}, t97{}, t98{}, t99{};
    float t116{}, t125{}, t190{}, t191{}, t203{}, t204{}, t205{}, t206{}, t207{}, t208{}, t209{}, t37{}, t38{}, t47{}, t51{}, t52{}, t53{}, t54{}, t92{}, t93{}, t94{}, t95{};
    bool fc_2ae5e0_ne{};
    u32 fl_2ae5b4a{}, fl_2ae5b4b{};
    const Frame fr(136);   // 136 bytes of locals
    *G<u32>(r0 + 0x374) = 0xffffffff;
    *G<u32>(r0 + 0x378) = 0xffffffff;
    *G<u32>(fr + 88) = r0;
    *G<u32>(fr + 92) = r1 + 2;
    *G<u32>(fr + 96) = r1 + 1;
    t1 = *G<u32>(r0 + 0x14);
    r2 = r1 + 1;
    r4 = r0;
    r6 = r1 + 2;
    r1 = r1 + 2;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t2 & 0xfffffffe;
        r1 = t2 & 0xfffffffe;
    }
    *G<u32>(r4 + 0x14) = r0 + 1;
    t3 = *G<u32>(r4 + 0x374);
    if ((t3 + 1) != 0) { t4 = *G<u32>(r4 + 0x378); }
    t5 = ((t3 + 1) == 0) || (((((t3 + 1) != 0) ? t4 : (r0 + 1)) + 1) == 0);
    if (t5 != 0) { *G<u32>(r4 + 0x380) = 0; }
    t6 = ((t3 + 1) == 0) || (((((t3 + 1) != 0) ? t4 : (r0 + 1)) + 1) == 0);
    r0 = (((t3 + 1) != 0) ? t4 : (r0 + 1));
    r1 = t3;
    r9 = 0;
    r8 = 0;
    if (t6 == 0) {
        t8 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, r1, 0, 0, f0, f1, 0, 0, f2, f3);
        t9 = *G<u32>(r4 + 0x378);
        t10 = (u32)sub_309F14(t8, t9 & 0xff);
        *G<u32>(r4 + 0x380) = t10;
        r0 = t10;
        r1 = t9 & 0xff;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = (u32)sub_303094(*G<u32>(0x540a10), 0x11);
    *G<u32>(fr + 0x2c) = ((t12 != 0) ? 1 : t12);
    t14 = (u32)sub_303094(*G<u32>(0x540a10), 0x12);
    *G<u32>(fr + 0x28) = ((t14 != 0) ? 1 : t14);
    t16 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x22);
    r10 = 0x540a10;
    r1 = 0x22;
    r0 = t16;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t16 != 0) {
        t17 = *G<u32>(0x51b3f0);
        r0 = t17;
        if (t17 == 0) {
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r9;
            t19 = (u32)sub_304688(*G<u32>(r10), 0xc, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t20 = xr.r1;
            r3 = 0;
            r0 = t19;
            r2 = 0;
            r1 = t20;
            r14 = 0;
        }
    }
    t21 = *G<u32>(r4 + 0x35c);
    t22 = *G<u32>(t21 + 8);
    r1 = t21;
    r0 = t22;
    if (t22 != 0) {
        t23 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t23 | 1;
        r2 = t23 | 1;
    }
    t24 = *G<u32>(r1 + 0xc);
    r0 = t24;
    if (t24 != 0) {
        t25 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t25 | 1;
        r1 = t25 | 1;
    }
    t26 = (u32)sub_309828(r4);
    t27 = *G<u32>(r4 + 0x368);
    t28 = *G<u16>(t27 + 0xc0);
    t29 = *G<u16>(t27 + 0xc2);
    r0 = t29;
    r1 = t28;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t28 <= t29) {
        t30 = *G<u32>(r4 + 0x35c);
        t31 = *G<u32>(0x5b1e50);
        t33 = *G<u32>(*G<u32>(0x5b1e54) + (0xfffffffc + (t31 << 2)));
        t35 = (u32)sub_2E9824(*G<u32>(t30 + 4), t33, 0, 0, f0, f1, 0, 0, f2, f3);
        t37 = xr.s2;
        t38 = xr.s3;
        *G<u8>(t35 + 0xb7) = (*G<u8>(t35 + 0xb7) & 0xfe) | 1;
        t40 = *G<u32>(t30 + 4);
        *G<u8>(t40 + 0x1cf) = *G<u8>(t40 + 0x1cf) | 4;
        t42 = *G<u32>(r4 + 0x35c);
        *G<u32>(fr + 0x18) = 0x4c7618;
        *G<u32>(fr + 0x20) = t42;
        *G<u32>(fr + 0x24) = r9;
        t44 = (u32)sub_2E9824(*G<u32>(t42 + 4), 0x2ae6dc, 0, 0, 0.0f, 0.0f, 0, 0, t37, t38);
        t47 = xr.s3;
        *G<u32>(fr + 0x24) = t44;
        t48 = (u32)sub_2E9750(fr + 0x30, fr + 0x18);
        t50 = *G<u32>(fr + 0x24);
        t51 = *G<float>(t50 + 0x48);
        t52 = *G<float>(t50 + 0x4c);
        t53 = *G<float>(fr + 0x30);
        t54 = *G<float>(fr + 0x34);
        t56 = *G<u32>(*G<u32>(r4 + 0x35c) + 4);
        t57 = *G<u8>(t56 + 0x1ce);
        r0 = t56;
        r5 = 0;
        r1 = (u32)(u16)((u32)(u16)ftos(t51) | (ftos(t52) << 0x10));
        r7 = 0;
        r2 = t57;
        r3 = ((u32)(u16)ftos(t51) | (ftos(t52) << 0x10)) >> 0x10;
        r12 = 0x190;
        r14 = (u32)(u16)ftou(t54);
        f0 = u2f(ftou(t53));
        f1 = u2f(ftou(t54));
        f3 = t47;
        r11 = (u32)(u16)ftou(t53);
        if (t57 == 1) {
            r12 = 0x140;
            r5 = 0x28;
            r7 = 0xf0;
        }
        *G<u32>(r0 + 0xcc) = 1;
        *G<u16>(r0 + 0xd0) = (r7 + (0xf0 - r3)) - r14;
        *G<u16>(r0 + 0xd2) = (u32)(u16)(((r12 - r1) + r5) - r11);
        *G<u16>(r0 + 0xd4) = r3;
        *G<u16>(r0 + 0xd6) = r1;
        if ((u32)(u16)(((r12 - r1) + r5) - r11) > 0xf0) { *G<u16>(r0 + 0xd2) = r9; }
        r12 = (u32)(u16)(((r12 - r1) + r5) - r11);
        r2 = 0xf0 - r3;
        r0 = r0 + 0xcc;
        r5 = (r7 + (0xf0 - r3)) - r14;
        r7 = 1;
    }
    t58 = *G<u32>(r4 + 0x37c);
    r1 = t58;
    if ((s32)t58 >= (s32)0) {
        t60 = (u32)sub_2AEDE8(*G<u32>(r4 + 0x368), r1, 0, 0, f0);
        r3 = 0;
        r0 = t60;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    } else {
        t61 = *G<u32>(r4 + 0x2cc);
        r0 = t61;
        if (t61 == 0) {
            t62 = *G<u32>(r4 + 0x368);
            t63 = *G<u8>(r4 + 0x22c);
            t65 = *G<u32>(*G<u32>(t62 + 0xe0));
            r0 = r4 + 0x228;
            r2 = t63;
            r1 = t65;
            if (t63 == 1) {
                *G<u32>(r0 + 0xa4) = r1;
                t66 = *G<u32>(r0);
                *G<u32>(r0) = (t66 & 0xfffffff9) | 1;
                r1 = (t66 & 0xfffffff9) | 1;
            }
        }
    }
    t68 = (u32)sub_320DD4(*G<u32>(0x5408e8));
    t69 = *G<u32>(r4 + 0x360);
    t70 = *G<u32>(t69 + 8);
    r5 = 0x5408e8;
    r0 = t70;
    r1 = t69;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t70 != 0) {
        t71 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t71 | 1;
        r2 = t71 | 1;
    }
    t72 = *G<u32>(r1 + 0xc);
    r0 = t72;
    if (t72 != 0) {
        t73 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t73 | 1;
        r1 = t73 | 1;
    }
    t74 = *G<u32>(0x51b3f0);
    r11 = 0x51b3f0;
    r0 = t74;
    if (t74 == 0) {
        t76 = (u32)sub_2FE564(*G<u32>(r10), 0x22);
        r0 = t76;
        r1 = 0x22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t76 == 0) goto L_2ae564;
    }
    t77 = (u32)sub_2B3C6C(r4 + 0x228);
    r0 = t77;
    r1 = 0;
    r14 = 0;
L_2ae564:
    t78 = *G<u32>(r4 + 0x374);
    if ((t78 + 1) != 0) { t79 = *G<u32>(r4 + 0x378); }
    t80 = ((t78 + 1) == 0) || (((((t78 + 1) != 0) ? t79 : t78) + 1) == 0);
    r0 = (((t78 + 1) != 0) ? t79 : t78);
    if (t80 == 0) {
        t81 = *G<u32>(r4 + 0x364);
        t84 = vcallx(t81, 2, *G<u32>(*G<u32>(t81) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t206 = xr.s3;
        t205 = xr.s2;
        t204 = xr.s1;
        t203 = xr.s0;
        r0 = t84;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t203;
        f1 = t204;
        f2 = t205;
        f3 = t206;
        if (t84 > 1) {
            t85 = *G<u32>(r4 + 0x364);
            t88 = vcallx(t85, 3, 0, *G<u32>(*G<u32>(t85) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t95 = xr.s3;
            t94 = xr.s2;
            t93 = xr.s1;
            t92 = xr.s0;
            t89 = *G<u16>(t88);
            t90 = *G<u32>(r4 + 0x374);
            t96 = (u32)sub_2AEAC8(t90, *G<u32>(r4 + 0x380), t89, 0, t92, t93, 0, 0, t94, t95);
            r0 = t96;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u8>(r4 + 0x385) = 1;
    *G<u8>(r4 + 0x36c) = r9;
    t97 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t97 - 1;
    fl_2ae5b4a = t97 - 1;
    fl_2ae5b4b = 0;
    fc_2ae5e0_ne = (t97 - 1) != 0;
    r0 = t97 - 1;
    if ((t97 - 1) == 0) {
        t98 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t98 | 1;
        fc_2ae5e0_ne = fl_2ae5b4a != fl_2ae5b4b;
        r0 = t98 | 1;
    }
    if (!fc_2ae5e0_ne) {
        t99 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t99 | 1;
        r0 = t99 | 1;
    }
    r7 = 0x540948;
    f17 = 1.0f;
    f16 = 0.0f;
L_2ae600:
    t100 = *G<u8>(r4 + 0x36c);
    r0 = t100;
    if (t100 != 0) {
        if (r0 == 1) goto L_2ae7c0;
        if (r0 != 2) goto L_2ae850;
        goto L_2ae670;
    }
    t101 = *G<u32>(r4 + 0x14);
    r0 = t101;
    if (t101 == 0) {
        t102 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t102 | 1;
        r0 = t102 | 1;
    }
    t104 = *G<u32>(*G<u32>(r7) + 0x18);
    r0 = t104;
    if ((t104 + 1) == 0) goto L_2ae65c;
    r0 = 0;
L_2ae64c:
    return r0;
L_2ae65c:
    t106 = (u32)sub_320DD4(*G<u32>(r5));
    r0 = t106;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2ae850;
L_2ae670:
    t107 = *G<u32>(r4 + 0x364);
    t108 = *G<u32>(r4 + 0x370);
    t109 = *G<u32>(t107);
    t111 = vcallx(t107, 3, t108, t109, *G<u32>(t109 + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t209 = xr.s3;
    t208 = xr.s2;
    t207 = xr.s1;
    t112 = *G<u16>(t111 + 2);
    r0 = t111;
    r1 = t112;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t207;
    f2 = t208;
    f3 = t209;
    if ((t112 & 0x8000) != 0) {
        t114 = (u32)sub_132A44(*G<u32>(0x540d80), 0x35, 0, 0, f17, f1, 0, 0, f2, f3);
        t115 = xr.r1;
        t116 = xr.s1;
        *G<u8>(r4 + 0x36c) = r9;
        t117 = *G<u32>(r4 + 0x14);
        r0 = t117;
        r2 = 0;
        r1 = t115;
        r3 = 0;
        r14 = 0;
        f1 = t116;
        if (t117 != 0) goto L_2ae850;
        t118 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t118 | 1;
        r0 = t118 | 1;
        goto L_2ae850;
    }
    t119 = *G<u16>(r0);
    *G<u32>(fr + 8) = t119;
    t121 = (u32)sub_2E31F0(0, t119);
    *G<u32>(fr + 0) = t121;
    t123 = (u32)sub_132A44(*G<u32>(0x540d80), 0x34, 0, 0, f17, f1, 0, 0, f2, f3);
    t124 = xr.r1;
    t125 = xr.s1;
    t126 = *G<u32>(fr + 0x60);
    r0 = t126;
    r1 = t124;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    f1 = t125;
    if (t126 != 0) {
        t127 = *G<u32>(r4 + 0x374);
        t128 = *G<u32>(fr + 0);
        t130 = (u32)sub_2C6E3C((((s32)t127 < (s32)0) ? 0 : t127) & 0xff, t128, *G<u32>(fr + 0x60), 0, 0.0f, f1);
        if (t130 == 0) { *G<u8>(r4 + 0x36c) = r9; }
        r0 = t130;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t130 == 0) goto L_2ae850;
        t131 = *G<u32>(fr + 8);
        *G<u16>(r6) = t131;
        *G<u8>(r4 + 0x36c) = 3;
        r0 = t131;
        r1 = 3;
        r8 = 1;
        goto L_2ae850;
    }
    *G<u16>(r6) = *G<u32>(fr + 8);
    t133 = *G<u32>(r10);
    t134 = (u32)sub_303094(t133, 0x15);
    r0 = t134;
    r1 = 0x15;
    r8 = t133;
    r2 = 0;
    r14 = 0;
    if (t134 != 0) {
        t135 = (u32)sub_303084(0, r0, r2, r3, f0, f1, 0, 0, f2, f3);
        t136 = xr.r1;
        r1 = t136;
        r0 = t135;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x36c) = 3;
    r0 = 3;
    r8 = 1;
    goto L_2ae850;
L_2ae7c0:
    t137 = *G<u32>(r4 + 0x374);
    r0 = t137;
    if ((t137 + 1) != 0) {
        t138 = *G<u32>(r4 + 0x378);
        r0 = t138;
        if ((t138 + 1) != 0) {
            *G<float>(fr + 0x18) = f16;
            *G<float>(fr + 0x1c) = f16;
            *G<float>(fr + 0x20) = f16;
            *G<u32>(fr + 4) = fr + 0x18;
            t140 = (u32)sub_309F3C(*G<u32>(r4 + 0x374));
            t142 = (u32)sub_3150D4(t140, *G<u32>(fr + 4), 0, 0);
            t143 = *G<u32>(r4 + 0x380);
            t144 = *G<u32>(r4 + 0x374);
            t146 = (u32)sub_2E19FC(t144, (u32)(u16)t143, *G<u32>(r4 + 0x378), 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t146;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u16>(r6) = r9;
    goto L_2ae838;
L_2ae820:
    t148 = *G<u32>(*G<u32>(r7) + 0x18);
    r0 = t148;
    if ((t148 + 1) != 0) goto L_2aeaa8;
    t150 = (u32)sub_320DD4(*G<u32>(r5));
    r0 = t150;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2ae838:
    t152 = *G<u32>(*G<u32>(r4 + 0x368) + 0x18);
    r0 = t152;
    if ((t152 & 4) != 0) goto L_2ae820;
    *G<u8>(r4 + 0x36c) = 3;
    r0 = 3;
L_2ae850:
    t153 = *G<u32>(r11);
    r0 = t153;
    if (t153 == 0) {
        t155 = (u32)sub_2FE564(*G<u32>(r10), 0x22);
        r0 = t155;
        r1 = 0x22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t155 == 0) goto L_2ae880;
    }
    t157 = (u32)sub_301824(*G<u32>(r4 + 0x374), 0);
    r0 = t157;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2ae880:
    t158 = *G<u8>(r4 + 0x36c);
    r0 = t158;
    if (t158 != 3) goto L_2ae600;
    t159 = *G<u32>(fr + 0x2c);
    r0 = t159;
    if (t159 != 0) {
        t161 = (u32)sub_303094(*G<u32>(r10), 0x11);
        r0 = t161;
        r1 = 0x11;
        r2 = 0;
        r14 = 0;
        if (t161 == 0) {
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r9;
            t162 = *G<u32>(r4 + 0x374);
            t164 = (u32)sub_304688(*G<u32>(r10), 0x11, t162, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t165 = xr.r1;
            r2 = 0;
            r0 = t164;
            r3 = 0;
            r1 = t165;
            r14 = 0;
        }
    }
    t166 = *G<u32>(fr + 0x28);
    r0 = t166;
    if (t166 != 0) {
        t168 = (u32)sub_303094(*G<u32>(r10), 0x12);
        r0 = t168;
        r1 = 0x12;
        r2 = 0;
        r14 = 0;
        if (t168 == 0) {
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r9;
            t169 = *G<u32>(r4 + 0x374);
            t171 = (u32)sub_304688(*G<u32>(r10), 0x12, t169, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t172 = xr.r1;
            r2 = 0;
            r0 = t171;
            r3 = 0;
            r1 = t172;
            r14 = 0;
        }
    }
    t174 = (u32)sub_303094(*G<u32>(r10), 0x15);
    if (t174 != 0) { t175 = (u32)sub_303084(0, t174, 0, r3, f0, f1, 0, 0, f2, f3); }
    t177 = *G<u32>(r10);
    t178 = (u32)sub_303094(t177, 9);
    if (t178 != 0) { t179 = (u32)sub_303084(0, t178, 0, r3, f0, f1, 0, 0, f2, f3); }
    t182 = (u32)sub_2FE564(*G<u32>(r10), 0x22);
    r5 = t177;
    r1 = 0x22;
    r0 = t182;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t182 != 0) {
        t183 = *G<u32>(r11);
        r0 = t183;
        if (t183 == 0) {
            t185 = (u32)sub_309F3C(*G<u32>(r4 + 0x374));
            r0 = t185;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = t185;
            if (t185 != 0) {
                t186 = *G<u32>(r7 + 0x10);
                t187 = *G<u32>(t186 + 0x10);
                r5 = t186;
                r0 = t187;
                if ((t187 & 8) != 0) {
                    t188 = (u32)sub_2F2EF8(r5 + 0x2c, r5 + 0x38, r2, r3);
                    r1 = 0;
                    r0 = t188;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t190 = (((float)(s32)(u32)(s32)(s16)ftos(((*G<float>(r5 + 0x30) * 65536.0f) * 0.15915493667125702f)) * 6.2831854820251465f) * 1.52587890625e-05f) - f16;
                f0 = t190;
                f5 = 65536.0f;
                f4 = 0.15915493667125702f;
                f3 = 6.2831854820251465f;
                f2 = (!(t190 > f16) ? -t190 : t190);
                f1 = f16;
                r1 = 0x40490fdb;
                r0 = f2u((!(t190 > f16) ? -t190 : t190));
                if ((s32)f2u((!(t190 > f16) ? -t190 : t190)) > (s32)0x40490fdb) {
                    t191 = f0 + (float)(s32)(!(-f0 >= f1) ? 0xffffffff : ((-f0 >= f1) ? 1 : r0)) * f3;
                    f2 = (float)(s32)(!(-f0 >= f1) ? 0xffffffff : ((-f0 >= f1) ? 1 : r0));
                    r0 = (!(-f0 >= f1) ? 0xffffffff : ((-f0 >= f1) ? 1 : r0));
                    f0 = t191;
                }
                *G<float>(fr + 0x24) = f1;
                *G<float>(fr + 0x28) = f1;
                *G<float>(fr + 0x2c) = f1;
                *G<float>(fr + 0x18) = f1;
                *G<float>(fr + 0x1c) = f0;
                *G<float>(fr + 0x20) = f1;
                *G<u32>(fr + 0) = r9;
                *G<u32>(fr + 4) = r9;
                t193 = (u32)sub_2E64DC(*G<u32>(r7 + 0x30), fr + 0x18, fr + 0x24, 0, 0.15000000596046448f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
                r0 = t193;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            t194 = *G<u32>(r10);
            t195 = (u32)sub_303094(t194, 0xc);
            if (t195 != 0) { t196 = (u32)sub_303084(0, t195, 0, r3, f0, f1, 0, 0, f2, f3); }
            if (t195 != 0) { t197 = xr.r1; }
            r5 = t194;
            r1 = ((t195 != 0) ? t197 : t195);
            r0 = ((t195 != 0) ? t196 : ((t195 != 0) ? t194 : t195));
            r2 = 0;
            r14 = 0;
        }
    }
    if (r8 == 0) { *G<u16>(r6) = r9; }
    t198 = *G<u32>(r4 + 0x360);
    t199 = *G<u32>(t198 + 8);
    r1 = t198;
    r0 = t199;
    if (t199 != 0) {
        t200 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t200 & 0xfffffffe;
        r2 = t200 & 0xfffffffe;
    }
    t201 = *G<u32>(r1 + 0xc);
    r0 = t201;
    if (t201 != 0) {
        t202 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t202 & 0xfffffffe;
        r1 = t202 & 0xfffffffe;
    }
L_2aeaa8:
    r0 = r8;
    goto L_2ae64c;
}

// 0x2ae228: machine-generated draft
// not decompiled yet: sub_132A44, sub_2AEAC8, sub_2AEDE8, sub_2B3C6C, sub_2C6E3C, sub_2E19FC, sub_2E31F0, sub_2E64DC, sub_2E9750, sub_2E9824, sub_2F2EF8, sub_2FE564, sub_301824, sub_303084, sub_303094, sub_304688, sub_309828, sub_309F14, sub_309F3C, sub_30A05C, sub_3150D4, sub_320DD4
GFUNC(0x2ae228, u32, sub_2AE228, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f4{}, f5{}, f16{}, f17{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t104{}, t106{}, t107{}, t108{}, t109{}, t111{}, t112{}, t114{}, t115{}, t117{}, t118{}, t119{}, t12{}, t121{}, t123{}, t124{}, t126{}, t127{}, t128{}, t130{}, t131{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t14{}, t140{}, t142{}, t143{}, t144{}, t146{}, t148{}, t150{}, t152{}, t153{}, t155{}, t157{}, t158{}, t159{}, t16{}, t161{}, t162{}, t164{}, t165{}, t166{}, t168{}, t169{}, t17{}, t171{}, t172{}, t174{}, t175{}, t177{}, t178{}, t179{}, t182{}, t183{}, t185{}, t186{}, t187{}, t188{}, t19{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t2{}, t20{}, t200{}, t201{}, t202{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t35{}, t4{}, t40{}, t42{}, t44{}, t48{}, t5{}, t50{}, t56{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t65{}, t66{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t84{}, t85{}, t88{}, t89{}, t9{}, t90{}, t96{}, t97{}, t98{}, t99{};
    float t116{}, t125{}, t190{}, t191{}, t203{}, t204{}, t205{}, t206{}, t207{}, t208{}, t209{}, t37{}, t38{}, t47{}, t51{}, t52{}, t53{}, t54{}, t92{}, t93{}, t94{}, t95{};
    bool fc_2ae5e0_ne{};
    u32 fl_2ae5b4a{}, fl_2ae5b4b{};
    const Frame fr(136);   // 136 bytes of locals
    *G<u32>(fr + 88) = r0;
    *G<u32>(fr + 92) = r1;
    *G<u32>(fr + 96) = r2;
    t1 = *G<u32>(r0 + 0x14);
    r4 = r0;
    r6 = r1;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t2 & 0xfffffffe;
        r1 = t2 & 0xfffffffe;
    }
    *G<u32>(r4 + 0x14) = r0 + 1;
    t3 = *G<u32>(r4 + 0x374);
    if ((t3 + 1) != 0) { t4 = *G<u32>(r4 + 0x378); }
    t5 = ((t3 + 1) == 0) || (((((t3 + 1) != 0) ? t4 : (r0 + 1)) + 1) == 0);
    if (t5 != 0) { *G<u32>(r4 + 0x380) = 0; }
    t6 = ((t3 + 1) == 0) || (((((t3 + 1) != 0) ? t4 : (r0 + 1)) + 1) == 0);
    r0 = (((t3 + 1) != 0) ? t4 : (r0 + 1));
    r1 = t3;
    r9 = 0;
    r8 = 0;
    if (t6 == 0) {
        t8 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, r1, 0, 0, f0, f1, 0, 0, f2, f3);
        t9 = *G<u32>(r4 + 0x378);
        t10 = (u32)sub_309F14(t8, t9 & 0xff);
        *G<u32>(r4 + 0x380) = t10;
        r0 = t10;
        r1 = t9 & 0xff;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = (u32)sub_303094(*G<u32>(0x540a10), 0x11);
    *G<u32>(fr + 0x2c) = ((t12 != 0) ? 1 : t12);
    t14 = (u32)sub_303094(*G<u32>(0x540a10), 0x12);
    *G<u32>(fr + 0x28) = ((t14 != 0) ? 1 : t14);
    t16 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x22);
    r10 = 0x540a10;
    r1 = 0x22;
    r0 = t16;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t16 != 0) {
        t17 = *G<u32>(0x51b3f0);
        r0 = t17;
        if (t17 == 0) {
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r9;
            t19 = (u32)sub_304688(*G<u32>(r10), 0xc, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t20 = xr.r1;
            r3 = 0;
            r0 = t19;
            r2 = 0;
            r1 = t20;
            r14 = 0;
        }
    }
    t21 = *G<u32>(r4 + 0x35c);
    t22 = *G<u32>(t21 + 8);
    r1 = t21;
    r0 = t22;
    if (t22 != 0) {
        t23 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t23 | 1;
        r2 = t23 | 1;
    }
    t24 = *G<u32>(r1 + 0xc);
    r0 = t24;
    if (t24 != 0) {
        t25 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t25 | 1;
        r1 = t25 | 1;
    }
    t26 = (u32)sub_309828(r4);
    t27 = *G<u32>(r4 + 0x368);
    t28 = *G<u16>(t27 + 0xc0);
    t29 = *G<u16>(t27 + 0xc2);
    r0 = t29;
    r1 = t28;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t28 <= t29) {
        t30 = *G<u32>(r4 + 0x35c);
        t31 = *G<u32>(0x5b1e50);
        t33 = *G<u32>(*G<u32>(0x5b1e54) + (0xfffffffc + (t31 << 2)));
        t35 = (u32)sub_2E9824(*G<u32>(t30 + 4), t33, 0, 0, f0, f1, 0, 0, f2, f3);
        t37 = xr.s2;
        t38 = xr.s3;
        *G<u8>(t35 + 0xb7) = (*G<u8>(t35 + 0xb7) & 0xfe) | 1;
        t40 = *G<u32>(t30 + 4);
        *G<u8>(t40 + 0x1cf) = *G<u8>(t40 + 0x1cf) | 4;
        t42 = *G<u32>(r4 + 0x35c);
        *G<u32>(fr + 0x18) = 0x4c7618;
        *G<u32>(fr + 0x20) = t42;
        *G<u32>(fr + 0x24) = r9;
        t44 = (u32)sub_2E9824(*G<u32>(t42 + 4), 0x2ae6dc, 0, 0, 0.0f, 0.0f, 0, 0, t37, t38);
        t47 = xr.s3;
        *G<u32>(fr + 0x24) = t44;
        t48 = (u32)sub_2E9750(fr + 0x30, fr + 0x18);
        t50 = *G<u32>(fr + 0x24);
        t51 = *G<float>(t50 + 0x48);
        t52 = *G<float>(t50 + 0x4c);
        t53 = *G<float>(fr + 0x30);
        t54 = *G<float>(fr + 0x34);
        t56 = *G<u32>(*G<u32>(r4 + 0x35c) + 4);
        t57 = *G<u8>(t56 + 0x1ce);
        r0 = t56;
        r5 = 0;
        r1 = (u32)(u16)((u32)(u16)ftos(t51) | (ftos(t52) << 0x10));
        r7 = 0;
        r2 = t57;
        r3 = ((u32)(u16)ftos(t51) | (ftos(t52) << 0x10)) >> 0x10;
        r12 = 0x190;
        r14 = (u32)(u16)ftou(t54);
        f0 = u2f(ftou(t53));
        f1 = u2f(ftou(t54));
        f3 = t47;
        r11 = (u32)(u16)ftou(t53);
        if (t57 == 1) {
            r12 = 0x140;
            r5 = 0x28;
            r7 = 0xf0;
        }
        *G<u32>(r0 + 0xcc) = 1;
        *G<u16>(r0 + 0xd0) = (r7 + (0xf0 - r3)) - r14;
        *G<u16>(r0 + 0xd2) = (u32)(u16)(((r12 - r1) + r5) - r11);
        *G<u16>(r0 + 0xd4) = r3;
        *G<u16>(r0 + 0xd6) = r1;
        if ((u32)(u16)(((r12 - r1) + r5) - r11) > 0xf0) { *G<u16>(r0 + 0xd2) = r9; }
        r12 = (u32)(u16)(((r12 - r1) + r5) - r11);
        r2 = 0xf0 - r3;
        r0 = r0 + 0xcc;
        r5 = (r7 + (0xf0 - r3)) - r14;
        r7 = 1;
    }
    t58 = *G<u32>(r4 + 0x37c);
    r1 = t58;
    if ((s32)t58 >= (s32)0) {
        t60 = (u32)sub_2AEDE8(*G<u32>(r4 + 0x368), r1, 0, 0, f0);
        r3 = 0;
        r0 = t60;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    } else {
        t61 = *G<u32>(r4 + 0x2cc);
        r0 = t61;
        if (t61 == 0) {
            t62 = *G<u32>(r4 + 0x368);
            t63 = *G<u8>(r4 + 0x22c);
            t65 = *G<u32>(*G<u32>(t62 + 0xe0));
            r0 = r4 + 0x228;
            r2 = t63;
            r1 = t65;
            if (t63 == 1) {
                *G<u32>(r0 + 0xa4) = r1;
                t66 = *G<u32>(r0);
                *G<u32>(r0) = (t66 & 0xfffffff9) | 1;
                r1 = (t66 & 0xfffffff9) | 1;
            }
        }
    }
    t68 = (u32)sub_320DD4(*G<u32>(0x5408e8));
    t69 = *G<u32>(r4 + 0x360);
    t70 = *G<u32>(t69 + 8);
    r5 = 0x5408e8;
    r0 = t70;
    r1 = t69;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t70 != 0) {
        t71 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t71 | 1;
        r2 = t71 | 1;
    }
    t72 = *G<u32>(r1 + 0xc);
    r0 = t72;
    if (t72 != 0) {
        t73 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t73 | 1;
        r1 = t73 | 1;
    }
    t74 = *G<u32>(0x51b3f0);
    r11 = 0x51b3f0;
    r0 = t74;
    if (t74 == 0) {
        t76 = (u32)sub_2FE564(*G<u32>(r10), 0x22);
        r0 = t76;
        r1 = 0x22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t76 == 0) goto L_2ae564;
    }
    t77 = (u32)sub_2B3C6C(r4 + 0x228);
    r0 = t77;
    r1 = 0;
    r14 = 0;
L_2ae564:
    t78 = *G<u32>(r4 + 0x374);
    if ((t78 + 1) != 0) { t79 = *G<u32>(r4 + 0x378); }
    t80 = ((t78 + 1) == 0) || (((((t78 + 1) != 0) ? t79 : t78) + 1) == 0);
    r0 = (((t78 + 1) != 0) ? t79 : t78);
    if (t80 == 0) {
        t81 = *G<u32>(r4 + 0x364);
        t84 = vcallx(t81, 2, *G<u32>(*G<u32>(t81) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t206 = xr.s3;
        t205 = xr.s2;
        t204 = xr.s1;
        t203 = xr.s0;
        r0 = t84;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t203;
        f1 = t204;
        f2 = t205;
        f3 = t206;
        if (t84 > 1) {
            t85 = *G<u32>(r4 + 0x364);
            t88 = vcallx(t85, 3, 0, *G<u32>(*G<u32>(t85) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t95 = xr.s3;
            t94 = xr.s2;
            t93 = xr.s1;
            t92 = xr.s0;
            t89 = *G<u16>(t88);
            t90 = *G<u32>(r4 + 0x374);
            t96 = (u32)sub_2AEAC8(t90, *G<u32>(r4 + 0x380), t89, 0, t92, t93, 0, 0, t94, t95);
            r0 = t96;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u8>(r4 + 0x385) = 1;
    *G<u8>(r4 + 0x36c) = r9;
    t97 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t97 - 1;
    fl_2ae5b4a = t97 - 1;
    fl_2ae5b4b = 0;
    fc_2ae5e0_ne = (t97 - 1) != 0;
    r0 = t97 - 1;
    if ((t97 - 1) == 0) {
        t98 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t98 | 1;
        fc_2ae5e0_ne = fl_2ae5b4a != fl_2ae5b4b;
        r0 = t98 | 1;
    }
    if (!fc_2ae5e0_ne) {
        t99 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t99 | 1;
        r0 = t99 | 1;
    }
    r7 = 0x540948;
    f17 = 1.0f;
    f16 = 0.0f;
L_2ae600:
    t100 = *G<u8>(r4 + 0x36c);
    r0 = t100;
    if (t100 != 0) {
        if (r0 == 1) goto L_2ae7c0;
        if (r0 != 2) goto L_2ae850;
        goto L_2ae670;
    }
    t101 = *G<u32>(r4 + 0x14);
    r0 = t101;
    if (t101 == 0) {
        t102 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t102 | 1;
        r0 = t102 | 1;
    }
    t104 = *G<u32>(*G<u32>(r7) + 0x18);
    r0 = t104;
    if ((t104 + 1) == 0) goto L_2ae65c;
    r0 = 0;
L_2ae64c:
    return r0;
L_2ae65c:
    t106 = (u32)sub_320DD4(*G<u32>(r5));
    r0 = t106;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2ae850;
L_2ae670:
    t107 = *G<u32>(r4 + 0x364);
    t108 = *G<u32>(r4 + 0x370);
    t109 = *G<u32>(t107);
    t111 = vcallx(t107, 3, t108, t109, *G<u32>(t109 + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t209 = xr.s3;
    t208 = xr.s2;
    t207 = xr.s1;
    t112 = *G<u16>(t111 + 2);
    r0 = t111;
    r1 = t112;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t207;
    f2 = t208;
    f3 = t209;
    if ((t112 & 0x8000) != 0) {
        t114 = (u32)sub_132A44(*G<u32>(0x540d80), 0x35, 0, 0, f17, f1, 0, 0, f2, f3);
        t115 = xr.r1;
        t116 = xr.s1;
        *G<u8>(r4 + 0x36c) = r9;
        t117 = *G<u32>(r4 + 0x14);
        r0 = t117;
        r2 = 0;
        r1 = t115;
        r3 = 0;
        r14 = 0;
        f1 = t116;
        if (t117 != 0) goto L_2ae850;
        t118 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t118 | 1;
        r0 = t118 | 1;
        goto L_2ae850;
    }
    t119 = *G<u16>(r0);
    *G<u32>(fr + 8) = t119;
    t121 = (u32)sub_2E31F0(0, t119);
    *G<u32>(fr + 0) = t121;
    t123 = (u32)sub_132A44(*G<u32>(0x540d80), 0x34, 0, 0, f17, f1, 0, 0, f2, f3);
    t124 = xr.r1;
    t125 = xr.s1;
    t126 = *G<u32>(fr + 0x60);
    r0 = t126;
    r1 = t124;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    f1 = t125;
    if (t126 != 0) {
        t127 = *G<u32>(r4 + 0x374);
        t128 = *G<u32>(fr + 0);
        t130 = (u32)sub_2C6E3C((((s32)t127 < (s32)0) ? 0 : t127) & 0xff, t128, *G<u32>(fr + 0x60), 0, 0.0f, f1);
        if (t130 == 0) { *G<u8>(r4 + 0x36c) = r9; }
        r0 = t130;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t130 == 0) goto L_2ae850;
        t131 = *G<u32>(fr + 8);
        *G<u16>(r6) = t131;
        *G<u8>(r4 + 0x36c) = 3;
        r0 = t131;
        r1 = 3;
        r8 = 1;
        goto L_2ae850;
    }
    *G<u16>(r6) = *G<u32>(fr + 8);
    t133 = *G<u32>(r10);
    t134 = (u32)sub_303094(t133, 0x15);
    r0 = t134;
    r1 = 0x15;
    r8 = t133;
    r2 = 0;
    r14 = 0;
    if (t134 != 0) {
        t135 = (u32)sub_303084(0, r0, r2, r3, f0, f1, 0, 0, f2, f3);
        t136 = xr.r1;
        r1 = t136;
        r0 = t135;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x36c) = 3;
    r0 = 3;
    r8 = 1;
    goto L_2ae850;
L_2ae7c0:
    t137 = *G<u32>(r4 + 0x374);
    r0 = t137;
    if ((t137 + 1) != 0) {
        t138 = *G<u32>(r4 + 0x378);
        r0 = t138;
        if ((t138 + 1) != 0) {
            *G<float>(fr + 0x18) = f16;
            *G<float>(fr + 0x1c) = f16;
            *G<float>(fr + 0x20) = f16;
            *G<u32>(fr + 4) = fr + 0x18;
            t140 = (u32)sub_309F3C(*G<u32>(r4 + 0x374));
            t142 = (u32)sub_3150D4(t140, *G<u32>(fr + 4), 0, 0);
            t143 = *G<u32>(r4 + 0x380);
            t144 = *G<u32>(r4 + 0x374);
            t146 = (u32)sub_2E19FC(t144, (u32)(u16)t143, *G<u32>(r4 + 0x378), 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t146;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u16>(r6) = r9;
    goto L_2ae838;
L_2ae820:
    t148 = *G<u32>(*G<u32>(r7) + 0x18);
    r0 = t148;
    if ((t148 + 1) != 0) goto L_2aeaa8;
    t150 = (u32)sub_320DD4(*G<u32>(r5));
    r0 = t150;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2ae838:
    t152 = *G<u32>(*G<u32>(r4 + 0x368) + 0x18);
    r0 = t152;
    if ((t152 & 4) != 0) goto L_2ae820;
    *G<u8>(r4 + 0x36c) = 3;
    r0 = 3;
L_2ae850:
    t153 = *G<u32>(r11);
    r0 = t153;
    if (t153 == 0) {
        t155 = (u32)sub_2FE564(*G<u32>(r10), 0x22);
        r0 = t155;
        r1 = 0x22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t155 == 0) goto L_2ae880;
    }
    t157 = (u32)sub_301824(*G<u32>(r4 + 0x374), 0);
    r0 = t157;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2ae880:
    t158 = *G<u8>(r4 + 0x36c);
    r0 = t158;
    if (t158 != 3) goto L_2ae600;
    t159 = *G<u32>(fr + 0x2c);
    r0 = t159;
    if (t159 != 0) {
        t161 = (u32)sub_303094(*G<u32>(r10), 0x11);
        r0 = t161;
        r1 = 0x11;
        r2 = 0;
        r14 = 0;
        if (t161 == 0) {
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r9;
            t162 = *G<u32>(r4 + 0x374);
            t164 = (u32)sub_304688(*G<u32>(r10), 0x11, t162, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t165 = xr.r1;
            r2 = 0;
            r0 = t164;
            r3 = 0;
            r1 = t165;
            r14 = 0;
        }
    }
    t166 = *G<u32>(fr + 0x28);
    r0 = t166;
    if (t166 != 0) {
        t168 = (u32)sub_303094(*G<u32>(r10), 0x12);
        r0 = t168;
        r1 = 0x12;
        r2 = 0;
        r14 = 0;
        if (t168 == 0) {
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r9;
            t169 = *G<u32>(r4 + 0x374);
            t171 = (u32)sub_304688(*G<u32>(r10), 0x12, t169, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t172 = xr.r1;
            r2 = 0;
            r0 = t171;
            r3 = 0;
            r1 = t172;
            r14 = 0;
        }
    }
    t174 = (u32)sub_303094(*G<u32>(r10), 0x15);
    if (t174 != 0) { t175 = (u32)sub_303084(0, t174, 0, r3, f0, f1, 0, 0, f2, f3); }
    t177 = *G<u32>(r10);
    t178 = (u32)sub_303094(t177, 9);
    if (t178 != 0) { t179 = (u32)sub_303084(0, t178, 0, r3, f0, f1, 0, 0, f2, f3); }
    t182 = (u32)sub_2FE564(*G<u32>(r10), 0x22);
    r5 = t177;
    r1 = 0x22;
    r0 = t182;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t182 != 0) {
        t183 = *G<u32>(r11);
        r0 = t183;
        if (t183 == 0) {
            t185 = (u32)sub_309F3C(*G<u32>(r4 + 0x374));
            r0 = t185;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = t185;
            if (t185 != 0) {
                t186 = *G<u32>(r7 + 0x10);
                t187 = *G<u32>(t186 + 0x10);
                r5 = t186;
                r0 = t187;
                if ((t187 & 8) != 0) {
                    t188 = (u32)sub_2F2EF8(r5 + 0x2c, r5 + 0x38, r2, r3);
                    r1 = 0;
                    r0 = t188;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t190 = (((float)(s32)(u32)(s32)(s16)ftos(((*G<float>(r5 + 0x30) * 65536.0f) * 0.15915493667125702f)) * 6.2831854820251465f) * 1.52587890625e-05f) - f16;
                f0 = t190;
                f5 = 65536.0f;
                f4 = 0.15915493667125702f;
                f3 = 6.2831854820251465f;
                f2 = (!(t190 > f16) ? -t190 : t190);
                f1 = f16;
                r1 = 0x40490fdb;
                r0 = f2u((!(t190 > f16) ? -t190 : t190));
                if ((s32)f2u((!(t190 > f16) ? -t190 : t190)) > (s32)0x40490fdb) {
                    t191 = f0 + (float)(s32)(!(-f0 >= f1) ? 0xffffffff : ((-f0 >= f1) ? 1 : r0)) * f3;
                    f2 = (float)(s32)(!(-f0 >= f1) ? 0xffffffff : ((-f0 >= f1) ? 1 : r0));
                    r0 = (!(-f0 >= f1) ? 0xffffffff : ((-f0 >= f1) ? 1 : r0));
                    f0 = t191;
                }
                *G<float>(fr + 0x24) = f1;
                *G<float>(fr + 0x28) = f1;
                *G<float>(fr + 0x2c) = f1;
                *G<float>(fr + 0x18) = f1;
                *G<float>(fr + 0x1c) = f0;
                *G<float>(fr + 0x20) = f1;
                *G<u32>(fr + 0) = r9;
                *G<u32>(fr + 4) = r9;
                t193 = (u32)sub_2E64DC(*G<u32>(r7 + 0x30), fr + 0x18, fr + 0x24, 0, 0.15000000596046448f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
                r0 = t193;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            t194 = *G<u32>(r10);
            t195 = (u32)sub_303094(t194, 0xc);
            if (t195 != 0) { t196 = (u32)sub_303084(0, t195, 0, r3, f0, f1, 0, 0, f2, f3); }
            if (t195 != 0) { t197 = xr.r1; }
            r5 = t194;
            r1 = ((t195 != 0) ? t197 : t195);
            r0 = ((t195 != 0) ? t196 : ((t195 != 0) ? t194 : t195));
            r2 = 0;
            r14 = 0;
        }
    }
    if (r8 == 0) { *G<u16>(r6) = r9; }
    t198 = *G<u32>(r4 + 0x360);
    t199 = *G<u32>(t198 + 8);
    r1 = t198;
    r0 = t199;
    if (t199 != 0) {
        t200 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t200 & 0xfffffffe;
        r2 = t200 & 0xfffffffe;
    }
    t201 = *G<u32>(r1 + 0xc);
    r0 = t201;
    if (t201 != 0) {
        t202 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t202 & 0xfffffffe;
        r1 = t202 & 0xfffffffe;
    }
L_2aeaa8:
    r0 = r8;
    goto L_2ae64c;
}

// 0x2aeac8: machine-generated draft
// not decompiled yet: sub_30220C, sub_303084, sub_303094, sub_304688
GFUNC(0x2aeac8, u32, sub_2AEAC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t2{}, t3{}, t5{}, t6{}, t7{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x540a10);
    r4 = r2;
    r7 = r0;
    r8 = 0x540a10;
    r5 = r1;
    r6 = t1;
    r0 = r1 | r2;
    if ((r1 | r2) != 0) {
        t2 = (u32)sub_303094(r6, 0x12);
        if (t2 != 0) { t3 = (u32)sub_303084(0, t2, 0, r3, f0, f1, 0, 0, f2, f3); }
        t5 = *G<u32>(r8);
        t6 = (u32)sub_303094(t5, 0x11);
        if (t6 != 0) { t7 = (u32)sub_303084(0, t6, 0, r3, f0, f1, 0, 0, f2, f3); }
        t10 = (u32)sub_303094(*G<u32>(r8), 0x15);
        r1 = 0x15;
        r0 = t10;
        r2 = 0;
        r14 = 0;
        r6 = t5;
        if (t10 == 0) goto L_2aeb74;
        return sub_30220C(r0, r7, r5, r4, f0, f1, 0, 0, f2);
    }
    t11 = (u32)sub_303094(r6, 0x15);
    r1 = t11;
    r0 = t11;
    r2 = 0;
    r14 = 0;
    if (t11 == 0) goto L_2aeb94;
    return sub_303084(0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
L_2aeb74:
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = r4;
    t13 = (u32)sub_304688(*G<u32>(r8), 0x15, r7, r5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t14 = xr.r1;
    r0 = t13;
    r3 = 0;
    r2 = 0;
    r1 = t14;
    r14 = 0;
L_2aeb94:
    return r0;
}

// 0x2aeba0: machine-generated draft
// not decompiled yet: sub_1A5F14, sub_2AEAC8, sub_2D7294, sub_2D72E0, sub_2D7314, sub_2E19FC, sub_303084, sub_303094, sub_304688, sub_3095D4, sub_309F3C, sub_3150D4
GFUNC(0x2aeba0, u32, sub_2AEBA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t27{}, t28{}, t29{}, t32{}, t33{}, t34{}, t36{}, t37{}, t39{}, t4{}, t41{}, t42{}, t44{}, t45{}, t46{}, t48{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t8{}, t9{};
    float t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{};
    bool cnd_2aebf4{}, cnd_2aec60{}, cnd_2aecc0{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 0x36c);
    r4 = r0;
    r0 = t1;
    if (t1 != 3) {
        t2 = *G<u32>(r4 + 0x378);
        t4 = (u32)sub_2D72E0(*G<u32>(r4 + 0x368));
        r0 = t4;
        r5 = (((t2 + 1) != 0) ? 1 : (t2 + 1));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 0x540a10;
        r6 = t4;
        if (t4 != 0) goto L_2aec48;
        t5 = *G<u32>(r4 + 0x364);
        t8 = vcall(t5, 4, *G<u32>(*G<u32>(t5) + 0x10), r2, r3);
        t60 = xr.s3;
        t59 = xr.s2;
        t58 = xr.s1;
        t57 = xr.s0;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t57;
        f1 = t58;
        f2 = t59;
        f3 = t60;
        if (t8 == 0) goto L_2aec48;
        if (r5 != 0) { t9 = *G<u32>(r4 + 0x374); }
        cnd_2aebf4 = (r5 == 0) || ((((r5 != 0) ? t9 : r0) + 1) == 0);
        r0 = ((r5 != 0) ? t9 : r0);
        if (!(cnd_2aebf4)) {
            t11 = (u32)sub_2E19FC(r0, 0, *G<u32>(r4 + 0x378), 1, f0, f1, 0, 0, f2, f3);
            t12 = *G<u32>(r4 + 0x374);
            t14 = (u32)sub_2AEAC8(t12, *G<u32>(r4 + 0x380), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t14;
            r14 = 0;
            r4 = r4 + 0x374;
        }
        t15 = *G<u32>(r8);
        t16 = (u32)sub_303094(t15, 9);
        r4 = t15;
        r1 = t16;
        r0 = t16;
        r2 = 0;
        r14 = 0;
        if (t16 != 0) goto L_2aecb0;
    }
L_2aec40:
    return r0;
L_2aec48:
    t17 = *G<u32>(r4 + 0x364);
    t20 = vcall(t17, 2, *G<u32>(*G<u32>(t17) + 8), r2, r3);
    t64 = xr.s3;
    t63 = xr.s2;
    t62 = xr.s1;
    t61 = xr.s0;
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t61;
    f1 = t62;
    f2 = t63;
    f3 = t64;
    if (t20 != r6) goto L_2aecc0;
    if (r5 != 0) { t21 = *G<u32>(r4 + 0x374); }
    cnd_2aec60 = (r5 == 0) || ((((r5 != 0) ? t21 : r0) + 1) == 0);
    r0 = ((r5 != 0) ? t21 : r0);
    if (!(cnd_2aec60)) {
        t22 = *G<u32>(r4 + 0x380);
        t24 = (u32)sub_2E19FC(r0, (u32)(u16)t22, *G<u32>(r4 + 0x378), 1, f0, f1, 0, 0, f2, f3);
        t26 = (u32)sub_2AEAC8(*G<u32>(r4 + 0x374), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t26;
        r14 = 0;
    }
    t27 = *G<u32>(r8);
    t28 = (u32)sub_303094(t27, 9);
    r4 = t27;
    r1 = t28;
    r0 = t28;
    r2 = 0;
    r14 = 0;
    if (t28 == 0) goto L_2aec40;
L_2aecb0:
    return sub_303084(0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
L_2aecc0:
    t29 = *G<u32>(r4 + 0x364);
    t32 = vcall(t29, 3, r6, *G<u32>(*G<u32>(t29) + 0xc), r3);
    t68 = xr.s3;
    t67 = xr.s2;
    t66 = xr.s1;
    t65 = xr.s0;
    t33 = *G<u16>(t32);
    if (r5 != 0) { t34 = *G<u32>(r4 + 0x374); }
    cnd_2aecc0 = (r5 == 0) || ((((r5 != 0) ? t34 : t32) + 1) == 0);
    r0 = ((r5 != 0) ? t34 : t32);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t65;
    f1 = t66;
    f2 = t67;
    f3 = t68;
    r7 = 0x530640;
    r5 = t33;
    if (!(cnd_2aecc0)) {
        t36 = (u32)sub_2AEAC8(r0, *G<u32>(r4 + 0x380), r5, r3, f0, f1, 0, 0, f2, f3);
        t37 = *G<u32>(r4 + 0x374);
        t39 = (u32)sub_2E19FC(t37, (u32)(u16)r5, *G<u32>(r4 + 0x378), 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t41 = (u32)sub_2D7294(0, r5, fr + 4, fr + 0x18);
        t42 = *G<u32>(fr + 4);
        *G<float>(fr + 0xc) = 0.0f;
        *G<u32>(fr + 0x10) = t42;
        *G<float>(fr + 0x14) = 0.0f;
        t44 = (u32)sub_309F3C(*G<u32>(r4 + 0x374));
        t45 = (u32)sub_3150D4(t44, fr + 0xc, 0, 0);
        r1 = 0;
        r2 = 0;
        r0 = t45;
        r3 = 0;
        r14 = 0;
        r6 = fr + 0xc;
    }
    t46 = *G<u8>(r4 + 0x386);
    r0 = t46;
    if (t46 == 0) goto L_2aec40;
    t48 = (u32)sub_303094(*G<u32>(r8), 9);
    r0 = t48;
    r1 = 9;
    r2 = 0;
    r14 = 0;
    r4 = t48;
    r6 = 0;
    if (t48 == 0) {
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r6;
        t50 = (u32)sub_304688(*G<u32>(r8), 9, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t51 = xr.r1;
        r3 = 0;
        r0 = t50;
        r2 = 0;
        r1 = t51;
        r14 = 0;
        r4 = t50;
    }
    t52 = (u32)sub_2D7314(r0, 0, r2, r3, f0, f1);
    *G<u8>(r4 + 0x399) = r6;
    t54 = (u32)sub_1A5F14(0, r5);
    *G<u32>(fr + 8) = 1;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t55 = (u32)sub_3095D4(r4, t54, r6, r6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t55;
}

// 0x2aeba4: machine-generated draft
// not decompiled yet: sub_1A5F14, sub_2AEAC8, sub_2D7294, sub_2D72E0, sub_2D7314, sub_2E19FC, sub_303084, sub_303094, sub_304688, sub_3095D4, sub_309F3C, sub_3150D4
GFUNC(0x2aeba4, u32, sub_2AEBA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t27{}, t28{}, t29{}, t32{}, t33{}, t34{}, t36{}, t37{}, t39{}, t4{}, t41{}, t42{}, t44{}, t45{}, t46{}, t48{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t8{}, t9{};
    float t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{};
    bool cnd_2aebf4{}, cnd_2aec60{}, cnd_2aecc0{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 0x36c);
    r4 = r0;
    r0 = t1;
    if (t1 != 3) {
        t2 = *G<u32>(r4 + 0x378);
        t4 = (u32)sub_2D72E0(*G<u32>(r4 + 0x368));
        r0 = t4;
        r5 = (((t2 + 1) != 0) ? 1 : (t2 + 1));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 0x540a10;
        r6 = t4;
        if (t4 != 0) goto L_2aec48;
        t5 = *G<u32>(r4 + 0x364);
        t8 = vcall(t5, 4, *G<u32>(*G<u32>(t5) + 0x10), r2, r3);
        t60 = xr.s3;
        t59 = xr.s2;
        t58 = xr.s1;
        t57 = xr.s0;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t57;
        f1 = t58;
        f2 = t59;
        f3 = t60;
        if (t8 == 0) goto L_2aec48;
        if (r5 != 0) { t9 = *G<u32>(r4 + 0x374); }
        cnd_2aebf4 = (r5 == 0) || ((((r5 != 0) ? t9 : r0) + 1) == 0);
        r0 = ((r5 != 0) ? t9 : r0);
        if (!(cnd_2aebf4)) {
            t11 = (u32)sub_2E19FC(r0, 0, *G<u32>(r4 + 0x378), 1, f0, f1, 0, 0, f2, f3);
            t12 = *G<u32>(r4 + 0x374);
            t14 = (u32)sub_2AEAC8(t12, *G<u32>(r4 + 0x380), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t14;
            r14 = 0;
            r4 = r4 + 0x374;
        }
        t15 = *G<u32>(r8);
        t16 = (u32)sub_303094(t15, 9);
        r4 = t15;
        r1 = t16;
        r0 = t16;
        r2 = 0;
        r14 = 0;
        if (t16 != 0) goto L_2aecb0;
    }
L_2aec40:
    return r0;
L_2aec48:
    t17 = *G<u32>(r4 + 0x364);
    t20 = vcall(t17, 2, *G<u32>(*G<u32>(t17) + 8), r2, r3);
    t64 = xr.s3;
    t63 = xr.s2;
    t62 = xr.s1;
    t61 = xr.s0;
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t61;
    f1 = t62;
    f2 = t63;
    f3 = t64;
    if (t20 != r6) goto L_2aecc0;
    if (r5 != 0) { t21 = *G<u32>(r4 + 0x374); }
    cnd_2aec60 = (r5 == 0) || ((((r5 != 0) ? t21 : r0) + 1) == 0);
    r0 = ((r5 != 0) ? t21 : r0);
    if (!(cnd_2aec60)) {
        t22 = *G<u32>(r4 + 0x380);
        t24 = (u32)sub_2E19FC(r0, (u32)(u16)t22, *G<u32>(r4 + 0x378), 1, f0, f1, 0, 0, f2, f3);
        t26 = (u32)sub_2AEAC8(*G<u32>(r4 + 0x374), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t26;
        r14 = 0;
    }
    t27 = *G<u32>(r8);
    t28 = (u32)sub_303094(t27, 9);
    r4 = t27;
    r1 = t28;
    r0 = t28;
    r2 = 0;
    r14 = 0;
    if (t28 == 0) goto L_2aec40;
L_2aecb0:
    return sub_303084(0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
L_2aecc0:
    t29 = *G<u32>(r4 + 0x364);
    t32 = vcall(t29, 3, r6, *G<u32>(*G<u32>(t29) + 0xc), r3);
    t68 = xr.s3;
    t67 = xr.s2;
    t66 = xr.s1;
    t65 = xr.s0;
    t33 = *G<u16>(t32);
    if (r5 != 0) { t34 = *G<u32>(r4 + 0x374); }
    cnd_2aecc0 = (r5 == 0) || ((((r5 != 0) ? t34 : t32) + 1) == 0);
    r0 = ((r5 != 0) ? t34 : t32);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t65;
    f1 = t66;
    f2 = t67;
    f3 = t68;
    r7 = 0x530640;
    r5 = t33;
    if (!(cnd_2aecc0)) {
        t36 = (u32)sub_2AEAC8(r0, *G<u32>(r4 + 0x380), r5, r3, f0, f1, 0, 0, f2, f3);
        t37 = *G<u32>(r4 + 0x374);
        t39 = (u32)sub_2E19FC(t37, (u32)(u16)r5, *G<u32>(r4 + 0x378), 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t41 = (u32)sub_2D7294(0, r5, fr + 4, fr + 0x18);
        t42 = *G<u32>(fr + 4);
        *G<float>(fr + 0xc) = 0.0f;
        *G<u32>(fr + 0x10) = t42;
        *G<float>(fr + 0x14) = 0.0f;
        t44 = (u32)sub_309F3C(*G<u32>(r4 + 0x374));
        t45 = (u32)sub_3150D4(t44, fr + 0xc, 0, 0);
        r1 = 0;
        r2 = 0;
        r0 = t45;
        r3 = 0;
        r14 = 0;
        r6 = fr + 0xc;
    }
    t46 = *G<u8>(r4 + 0x386);
    r0 = t46;
    if (t46 == 0) goto L_2aec40;
    t48 = (u32)sub_303094(*G<u32>(r8), 9);
    r0 = t48;
    r1 = 9;
    r2 = 0;
    r14 = 0;
    r4 = t48;
    r6 = 0;
    if (t48 == 0) {
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r6;
        t50 = (u32)sub_304688(*G<u32>(r8), 9, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t51 = xr.r1;
        r3 = 0;
        r0 = t50;
        r2 = 0;
        r1 = t51;
        r14 = 0;
        r4 = t50;
    }
    t52 = (u32)sub_2D7314(r0, 0, r2, r3, f0, f1);
    *G<u8>(r4 + 0x399) = r6;
    t54 = (u32)sub_1A5F14(0, r5);
    *G<u32>(fr + 8) = 1;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t55 = (u32)sub_3095D4(r4, t54, r6, r6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t55;
}

// 0x2aede8: machine-generated draft
// not decompiled yet: sub_2E95E4, sub_31C0B4, sub_3204C0, sub_320DD4, sub_321E1C
GFUNC(0x2aede8, u32, sub_2AEDE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t7{}, t8{};
    bool cnd_2aede8{}, cnd_2aefa0{}, cnd_2aefc0{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u16>(r0 + 0xc0);
    cnd_2aede8 = (s32)(t1 - 1) > (s32)r1;
    r4 = r0;
    r5 = r1;
    r7 = r1;
    r8 = r2;
    r9 = r3;
    r6 = 0;
    r0 = t1;
    r1 = t1 - 1;
    if (!(cnd_2aede8)) {
        t2 = *G<u16>(r4 + 0xc2);
        t3 = (((s32)((r5 - 1) + r0) >= (s32)t2) ? ((((s32)((r5 - 1) + r0) >= (s32)t2) ? (t2 - r0) : r0) + 1) : r6);
        t4 = (((s32)((r5 - 1) + r0) >= (s32)t2) ? (r5 - (((s32)((r5 - 1) + r0) < (s32)t2) ? r5 : t3)) : (((s32)((r5 - 1) + r0) < (s32)t2) ? 0 : r7));
        r1 = t2;
        r2 = (r5 - 1) + r0;
        r6 = (((s32)((r5 - 1) + r0) < (s32)t2) ? r5 : t3);
        r7 = t4;
        r0 = (((s32)((r5 - 1) + r0) >= (s32)t2) ? (t2 - r0) : r0);
    }
    t5 = (u32)sub_2E95E4(r4 + 0xc, r6, 0, 1, f0);
    t7 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x54137c));
    if ((t7 >> 0x1f) != 0) { t8 = (u32)sub_3204C0((((t7 >> 0x1f) != 0) ? t7 : (t7 >> 0x1f)), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t10 = (((t7 >> 0x1f) != 0) ? t8 : (((t7 >> 0x1f) != 0) ? t7 : (t7 >> 0x1f)));
    t11 = *G<u32>(fr + 0);
    t13 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x4a1188));
    if ((t13 >> 0x1f) != 0) { t14 = (u32)sub_3204C0(t13, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t16 = *G<u32>(fr + 0);
    if (t11 != t16) { t17 = *G<u32>(0x5408e8); }
    if (t11 != t16) { t18 = (u32)sub_320DD4(((t11 != t16) ? t17 : t16)); }
    *G<u8>(r4 + 0x109) = r8 & 0xff;
    *G<u32>(r4 + 0xf0) = r5;
    *G<u32>(r4 + 0xf4) = r7;
    t19 = *G<u16>(r4 + 0xc0);
    t20 = *G<u32>(r4 + 0xec);
    t21 = (u32)sub_321E1C(r5, t19);
    t22 = xr.r1;
    t24 = *G<u32>(*G<u32>(r4 + 0xe0) + ((((r8 & 0xff) * t19) + t22) << 2));
    t25 = *G<u8>(t20 + 4);
    r3 = 0;
    r2 = 0;
    r1 = t25;
    r0 = t24;
    r14 = 0;
    r10 = 0x5408e8;
    r11 = t11;
    r8 = r8 & 0xff;
    r7 = t19;
    r5 = t20;
    if (t25 == 1) {
        *G<u32>(r5 + 0xa4) = r0;
        t26 = *G<u32>(r5);
        *G<u32>(r5) = (t26 & 0xfffffff9) | 1;
        r0 = (t26 & 0xfffffff9) | 1;
    }
    t27 = *G<u16>(r4 + 0xc2);
    t28 = *G<u16>(r4 + 0xc0);
    r0 = t27;
    r5 = t28;
    if (t28 <= t27) {
        if (r9 == 0) goto L_2aefb4;
        t29 = (u32)sub_321E1C((r6 - 1) + r5, r5);
        t30 = xr.r1;
        t31 = *G<u32>(r4 + 0xe0);
        t32 = *G<u32>(t31 + (t30 << 2));
        r0 = t31;
        r1 = 0;
        r2 = 0;
        r3 = t32;
        r14 = 0;
        if ((s32)r5 > (s32)0) {
        L_2aef2c:
            t34 = *G<u32>(*G<u32>(r4 + 0xe0) + (r1 << 2));
            t35 = *G<u32>(t34 + 0x24);
            r0 = t34;
            r2 = t35;
            if (t34 == r3) {
                t36 = *G<u32>(((r2 != 0) ? (r0 + 0x18) : r2) + 0xc);
                t37 = *G<u8>(t36 + 0xb7);
                *G<u8>(t36 + 0xb7) = t37 & 0xfe;
                t39 = *G<u32>(*G<u32>(((r2 != 0) ? (r0 + 0x18) : r2) + 8) + 4);
                t40 = *G<u8>(t39 + 0x1cf);
                *G<u8>(t39 + 0x1cf) = t40 | 4;
                r2 = t40 | 4;
                r0 = t39;
                r12 = t37 & 0xfe;
            } else {
                t41 = *G<u32>(((r2 != 0) ? (r0 + 0x18) : r2) + 0xc);
                t42 = *G<u8>(t41 + 0xb7);
                *G<u8>(t41 + 0xb7) = (t42 & 0xfe) | 1;
                t44 = *G<u32>(*G<u32>(((r2 != 0) ? (r0 + 0x18) : r2) + 8) + 4);
                t45 = *G<u8>(t44 + 0x1cf);
                *G<u8>(t44 + 0x1cf) = t45 | 4;
                r2 = t45 | 4;
                r0 = t44;
                r12 = (t42 & 0xfe) | 1;
            }
            t46 = *G<u16>(r4 + 0xc0);
            cnd_2aefa0 = (s32)t46 > (s32)(r1 + 1);
            r0 = t46;
            r1 = r1 + 1;
            if (cnd_2aefa0) goto L_2aef2c;
        }
    }
L_2aefb0:
    return r0;
L_2aefb4:
    r1 = 0;
    if ((s32)r5 <= (s32)0) goto L_2aefb0;
L_2aefc0:
    t48 = *G<u32>(*G<u32>(r4 + 0xe0) + (r1 << 2));
    t49 = *G<u32>(t48 + 0x24);
    t50 = *G<u32>(((t49 != 0) ? (t48 + 0x18) : t49) + 0xc);
    t51 = *G<u8>(t50 + 0xb7);
    *G<u8>(t50 + 0xb7) = (t51 & 0xfe) | 1;
    t53 = *G<u32>(*G<u32>(((t49 != 0) ? (t48 + 0x18) : t49) + 8) + 4);
    t54 = *G<u8>(t53 + 0x1cf);
    *G<u8>(t53 + 0x1cf) = t54 | 4;
    t55 = *G<u16>(r4 + 0xc0);
    cnd_2aefc0 = (s32)t55 > (s32)(r1 + 1);
    r0 = t55;
    r1 = r1 + 1;
    r2 = t54 | 4;
    r3 = (t51 & 0xfe) | 1;
    if (cnd_2aefc0) goto L_2aefc0;
    return r0;
}

// 0x2af01c: machine-generated draft
// not decompiled yet: sub_2AF204, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2E03E8, sub_317FC8
GFUNC(0x2af01c, u32, sub_2AF01C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t29{}, t3{}, t34{}, t38{}, t4{}, t44{}, t45{}, t47{}, t48{}, t5{}, t6{}, t7{}, t8{};
    float t30{}, t31{}, t32{}, t33{}, t40{}, t41{}, t42{}, t43{};
    bool cnd_2af058{}, cnd_2af084{}, cnd_2af11c{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x2cc);
    t2 = *G<u32>(r0 + 0x390);
    t3 = *G<u32>(r0 + 0x394);
    t4 = *G<u32>(t1 + 0x78);
    t5 = *G<u32>(t2 + 0x60);
    r4 = r0;
    r2 = t2;
    r12 = t3;
    r5 = t4;
    r1 = t5;
    r0 = 0;
    if ((s32)t5 > (s32)0) {
    L_2af044:
        t6 = *G<u32>((r2 + ((r0 + (r0 << 1)) << 2)) + 4);
        r3 = t6;
        if ((s32)r12 < (s32)t6) goto L_2af06c;
        cnd_2af058 = (s32)(r0 + 1) < (s32)r1;
        r0 = r0 + 1;
        r12 = r12 - r3;
        if (cnd_2af058) goto L_2af044;
    }
    r0 = r1 - 1;
L_2af06c:
    if (r5 != r0) {
        r1 = r5;
        r3 = 0;
        r0 = (((s32)r5 > (s32)0) ? 0 : r0);
        if ((s32)r5 > (s32)0) {
        L_2af084:
            t7 = *G<u32>((r2 + ((r0 + (r0 << 1)) << 2)) + 4);
            cnd_2af084 = r1 != 1;
            r12 = t7;
            r1 = r1 - 1;
            r0 = r0 + 1;
            r3 = r3 + t7;
            if (cnd_2af084) goto L_2af084;
        }
        *G<u32>(r4 + 0x394) = r3;
    }
    if ((s32)r5 >= (s32)0) {
        t8 = *G<u32>(r4 + 0x38c);
        t10 = (u32)sub_2AF204(t8, *G<u32>(r4 + 0x394));
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t11 = *G<u32>(r4 + 0x38c);
        t14 = vcallx(t11, 3, 0, *G<u32>(*G<u32>(t11) + 0xc), r3, f0, f1);
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t15 = *G<u32>(r4 + 0x390);
    t16 = *G<u32>(r4 + 0x394);
    t17 = *G<u32>(t15 + 0x60);
    r0 = r4;
    r2 = 0;
    r1 = t16;
    r5 = t17;
    r3 = t16;
    r4 = t15;
    if ((s32)t17 > (s32)0) {
    L_2af108:
        t18 = *G<u32>((r4 + ((r2 + (r2 << 1)) << 2)) + 4);
        r12 = t18;
        if ((s32)r3 < (s32)t18) goto L_2af130;
        cnd_2af11c = (s32)(r2 + 1) < (s32)r5;
        r2 = r2 + 1;
        r3 = r3 - r12;
        if (cnd_2af11c) goto L_2af108;
    }
    r2 = r5 - 1;
L_2af130:
    t19 = *G<u32>(r4 + (8 + ((r2 + (r2 << 1)) << 2)));
    t20 = *G<u32>((r0 + (r2 << 2)) + 0x35c);
    t22 = (u32)sub_2E03E8(*G<u32>(0x4e6768), r1);
    if (t22 != 0) { t23 = *G<u32>(t22 + 0x2f0); }
    if ((t22 != 0) && (((t22 != 0) ? t23 : t22) != 0)) { t24 = *G<u16>(((t22 != 0) ? t23 : t22) + 6); }
    t25 = *G<u32>(t20 + 0x14);
    t26 = (((t22 == 0) || (((t22 != 0) ? t23 : t22) == 0)) ? 0 : (((t22 != 0) && (((t22 != 0) ? t23 : t22) != 0)) ? t24 : r5));
    t29 = vcall(t25, 4, *G<u32>(*G<u32>(t25) + 0x10), 0, 8);
    t33 = xr.s3;
    t32 = xr.s2;
    t31 = xr.s1;
    t30 = xr.s0;
    t34 = (u32)sub_317FC8(t20 + 0x18, 0, 0, 0, t30, t31, 0, 0, t32, t33);
    t38 = vcall(*G<u32>(t20 + 0x14), 4);
    t43 = xr.s3;
    t42 = xr.s2;
    t41 = xr.s1;
    t40 = xr.s0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = t26;
    *G<u32>(fr + 4) = 0;
    t44 = (u32)sub_2D97B8(t20 + 0x18, *G<u32>(t20 + 0x14), 9, t19, t40, t41, *G<u32>(fr + 0), *G<u32>(fr + 4), t42, t43, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t45 = *G<u8>(t20 + 0x11c);
    r3 = 0;
    r0 = t45;
    r2 = 0;
    r6 = t19;
    r4 = t20;
    r14 = 0;
    r9 = 0;
    r5 = t26;
    r1 = 0;
    r8 = 0;
    r10 = 9;
    r7 = 0;
    if (t45 != 0) {
        t47 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = r9;
        r0 = t47;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t48 = (u32)sub_2D9480(r4, 1);
    *G<u8>(r4 + 0x44) = 3;
    return sub_2D95BC(r4, 0x13);
}

// 0x2af0e4: machine-generated draft
// not decompiled yet: sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2E03E8, sub_317FC8
GFUNC(0x2af0e4, u32, sub_2AF0E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t2{}, t20{}, t24{}, t3{}, t30{}, t31{}, t33{}, t34{}, t4{}, t5{}, t6{}, t8{}, t9{};
    float t16{}, t17{}, t18{}, t19{}, t26{}, t27{}, t28{}, t29{};
    bool cnd_2af11c{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x390);
    t2 = *G<u32>(r0 + 0x394);
    t3 = *G<u32>(t1 + 0x60);
    r2 = 0;
    r4 = t1;
    r1 = t2;
    r5 = t3;
    r3 = t2;
    if ((s32)t3 > (s32)0) {
    L_2af108:
        t4 = *G<u32>((r4 + ((r2 + (r2 << 1)) << 2)) + 4);
        r12 = t4;
        if ((s32)r3 < (s32)t4) goto L_2af130;
        cnd_2af11c = (s32)(r2 + 1) < (s32)r5;
        r2 = r2 + 1;
        r3 = r3 - r12;
        if (cnd_2af11c) goto L_2af108;
    }
    r2 = r5 - 1;
L_2af130:
    t5 = *G<u32>(r4 + (8 + ((r2 + (r2 << 1)) << 2)));
    t6 = *G<u32>((r0 + (r2 << 2)) + 0x35c);
    t8 = (u32)sub_2E03E8(*G<u32>(0x4e6768), r1);
    if (t8 != 0) { t9 = *G<u32>(t8 + 0x2f0); }
    if ((t8 != 0) && (((t8 != 0) ? t9 : t8) != 0)) { t10 = *G<u16>(((t8 != 0) ? t9 : t8) + 6); }
    t11 = *G<u32>(t6 + 0x14);
    t12 = (((t8 == 0) || (((t8 != 0) ? t9 : t8) == 0)) ? 0 : (((t8 != 0) && (((t8 != 0) ? t9 : t8) != 0)) ? t10 : r5));
    t15 = vcall(t11, 4, *G<u32>(*G<u32>(t11) + 0x10), 0, 8);
    t19 = xr.s3;
    t18 = xr.s2;
    t17 = xr.s1;
    t16 = xr.s0;
    t20 = (u32)sub_317FC8(t6 + 0x18, 0, 0, 0, t16, t17, 0, 0, t18, t19);
    t24 = vcall(*G<u32>(t6 + 0x14), 4);
    t29 = xr.s3;
    t28 = xr.s2;
    t27 = xr.s1;
    t26 = xr.s0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = t12;
    *G<u32>(fr + 4) = 0;
    t30 = (u32)sub_2D97B8(t6 + 0x18, *G<u32>(t6 + 0x14), 9, t5, t26, t27, *G<u32>(fr + 0), *G<u32>(fr + 4), t28, t29, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t31 = *G<u8>(t6 + 0x11c);
    r3 = 0;
    r0 = t31;
    r2 = 0;
    r6 = t5;
    r4 = t6;
    r14 = 0;
    r9 = 0;
    r5 = t12;
    r1 = 0;
    r8 = 0;
    r10 = 9;
    r7 = 0;
    if (t31 != 0) {
        t33 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = r9;
        r0 = t33;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t34 = (u32)sub_2D9480(r4, 1);
    *G<u8>(r4 + 0x44) = 3;
    return sub_2D95BC(r4, 0x13);
}

// 0x2af204: machine-generated draft
// not decompiled yet: sub_27DD94, sub_2AF3DC, sub_2E03E8, sub_307DD8
GFUNC(0x2af204, u32, sub_2AF204, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t15{}, t18{}, t2{}, t22{}, t4{}, t6{}, t7{}, t9{};
    float t16{};
    bool cnd_2af264{}, cnd_2af278{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = *G<u8>(*G<u32>(0x4e6768) + 0xbdac);
    r7 = r0;
    r8 = 0x4e6768;
    r0 = t2;
    if (t2 > 1) {
        t4 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
        r0 = t4;
        r6 = r1;
        r4 = ((t4 != 0) ? ((t4 != 0) ? 0 : r5) : r4);
        r5 = ((t4 != 0) ? 0 : r5);
        if (t4 != 0) {
        L_2af24c:
            t6 = (u32)sub_2AF3DC(*G<u32>(r8), r4);
            t7 = (u32)(s32)*G<s16>(t6 + 0x5c);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)t7 > (s32)0) {
                cnd_2af264 = r6 != r5;
                r5 = ((r6 != r5) ? (r5 + 1) : r5);
                if (!(cnd_2af264)) {
                    r6 = r4;
                    goto L_2af284;
                }
            }
            cnd_2af278 = (s32)(r4 + 1) < (s32)8;
            r4 = r4 + 1;
            if (cnd_2af278) goto L_2af24c;
        }
    L_2af284:
        t9 = (u32)sub_27DD94(*G<u32>(r8), r6);
        t10 = *G<u32>(t9 + 0x10);
        *G<u32>(fr + 0) = *G<u32>(t10 + 0x14);
        *G<u32>(fr + 4) = *G<u32>(t10 + 0x18);
        *G<u32>(fr + 8) = *G<u32>(t10 + 0x1c);
        t15 = (u32)sub_2E03E8(*G<u32>(r8), r6);
        t16 = *G<float>(t15 + 0x184);
        *G<float>(fr + 4) = (*G<float>(fr + 4) + t16) + 75.0f;
        t18 = (u32)sub_307DD8(r7, fr + 0);
        t22 = vcallx(r7, 3, 1, *G<u32>(*G<u32>(r7) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = t22;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x2af304: machine-generated draft
// not decompiled yet: sub_2AF0E4, sub_2AF204, sub_2D9F20
GFUNC(0x2af304, u32, sub_2AF304, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2af370{};
    t1 = *G<u32>(r0 + 0x394);
    t2 = *G<u32>(r0 + 0x390);
    *G<u32>(r0 + 0x394) = t1 + r1;
    r4 = r0;
    r3 = t2;
    r0 = t1 + r1;
    if (((s32)(t1 + r1) < 0)) {
        t3 = *G<u32>(r3 + 0x64);
        *G<u32>(r4 + 0x394) = t3 - 1;
        r0 = t3 - 1;
    }
    t4 = *G<u32>(r3 + 0x64);
    if ((s32)r0 >= (s32)t4) { *G<u32>(r4 + 0x394) = (((s32)r0 >= (s32)t4) ? 0 : r0); }
    t5 = *G<u32>(r4 + 0x2cc);
    t6 = *G<u32>(r3 + 0x60);
    t7 = *G<u32>(t5 + 0x78);
    t8 = *G<u32>(r4 + 0x394);
    r1 = t8;
    r5 = 0;
    r0 = t8;
    r12 = t6;
    r6 = t7;
    if ((s32)t6 > (s32)0) {
    L_2af35c:
        t9 = *G<u32>((r3 + ((r5 + (r5 << 1)) << 2)) + 4);
        r2 = t9;
        if ((s32)r0 < (s32)t9) goto L_2af384;
        cnd_2af370 = (s32)(r5 + 1) < (s32)r12;
        r5 = r5 + 1;
        r0 = r0 - r2;
        if (cnd_2af370) goto L_2af35c;
    }
    r5 = r12 - 1;
L_2af384:
    t11 = (u32)sub_2AF204(*G<u32>(r4 + 0x38c), r1);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r6 != r5) {
        t12 = *G<u32>(r4 + 0x224);
        r1 = t12;
        if (t12 != 0) {
        L_2af3a4:
            t13 = *G<u32>(r1 + 0x78);
            r0 = t13;
            if (t13 == r5) {
                return sub_2D9F20(r4 + 0x228, r1, 1, 0, f0, f1, 0, 0, f2, f3);
            }
            t14 = *G<u32>(r1);
            r1 = t14;
            if (t14 != 0) goto L_2af3a4;
        }
        return r0;
    }
    return sub_2AF0E4(r4, 0, 0, 0, f0);
}

// 0x2af3dc: machine-generated draft
// not decompiled yet: sub_2F613C
GFUNC(0x2af3dc, u32, sub_2AF3DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    if (r1 < 8) {
        if ((s32)r1 >= (s32)0) {
            t1 = *G<u8>(0xbdac + r0);
            r2 = t1;
            if ((s32)t1 > (s32)r1) {
                t2 = *G<u32>((r0 + (r1 << 2)) + 0xbdc0);
                if (t2 != 0) { t3 = *G<u32>(t2 + 0x2f0); }
                r0 = ((t2 != 0) ? t3 : t2);
                if (t2 != 0) goto L_2af434;
            }
        }
    }
    t4 = *G<u8>(0x5b244c);
    if (t4 != 0) { t5 = (u32)sub_2F613C(((t4 != 0) ? 0x5b2440 : t4)); }
    if (t4 != 0) { t6 = xr.r1; }
    r4 = 0x5b2440;
    r0 = 0x5b2440;
    r1 = ((t4 != 0) ? t6 : r1);
L_2af434:
    return r0;
}

// 0x2af440: machine-generated draft
GFUNC(0x2af440, u32, sub_2AF440, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    r1 = (t1 << 0x14) >> 0x1c;
    switch ((t1 << 0x14) >> 0x1c) {
        case 0: goto L_2af4d0;
        case 1: goto L_2af4d8;
        case 2: goto L_2af4e0;
        case 3: goto L_2af4c0;
        case 4: goto L_2af4c8;
        case 5: goto L_2af4b0;
        case 6: goto L_2af4a0;
        case 7: goto L_2af4a8;
        case 8: goto L_2af4b8;
        case 9: goto L_2af498;
        case 10: goto L_2af4f8;
        case 11: goto L_2af500;
        case 12: goto L_2af4e8;
        case 13: goto L_2af4f0;
    }
    goto L_2af508;
L_2af498:
    r1 = 0;
    goto L_2af504;
L_2af4a0:
    r1 = 1;
    goto L_2af504;
L_2af4a8:
    r1 = 2;
    goto L_2af504;
L_2af4b0:
    r1 = 3;
    goto L_2af504;
L_2af4b8:
    r1 = 4;
    goto L_2af504;
L_2af4c0:
    r1 = 5;
    goto L_2af504;
L_2af4c8:
    r1 = 6;
    goto L_2af504;
L_2af4d0:
    r1 = 7;
    goto L_2af504;
L_2af4d8:
    r1 = 8;
    goto L_2af504;
L_2af4e0:
    r1 = 9;
    goto L_2af504;
L_2af4e8:
    r1 = 0xa;
    goto L_2af504;
L_2af4f0:
    r1 = 0xb;
    goto L_2af504;
L_2af4f8:
    r1 = 0xc;
    goto L_2af504;
L_2af500:
    r1 = 0xd;
L_2af504:
    *G<u32>(r0 + 0x1c) = r1;
L_2af508:
    *G<u32>(r0 + 0x18) = ror32(*G<u32>(r0 + 0xc), 0x10);
    t3 = *G<u32>(0x4a6904);
    t4 = *G<u32>(0x4a6908);
    *G<u32>(fr + 0x10) = t3;
    *G<u32>(fr + 0x14) = t4;
    t5 = *G<u32>(0x4a690c);
    t6 = *G<u32>(0x4a6910);
    t7 = *G<u32>(0x4a6914);
    *G<u32>(fr + 0) = t5;
    *G<u32>(fr + 4) = t6;
    *G<u32>(fr + 8) = t7;
    t8 = *G<u32>(r0 + 0x10);
    t9 = *G<u32>((fr + 0x10) + (((t8 << 0x19) >> 0x1d) << 2));
    r2 = t8;
    r1 = t9;
    r3 = fr + 0x10;
    r12 = ((t8 << 0x18) >> 0x1f) << 1;
    if ((t9 == 3) || (t9 == 4)) goto L_2af5c0;
    r3 = ((r1 != 5) ? 0 : r3);
    if (r1 == 5) goto L_2af5c0;
L_2af568:
    t10 = *G<u32>(r0 + 0x1c);
    t11 = (r12 | (r3 << 2)) | (((t10 != 0xc) ? 0 : ((t10 == 0xc) ? 2 : r12)) << 4);
    t12 = *G<u32>((fr + 0) + ((r2 & 3) << 2));
    t13 = *G<u32>((fr + 0) + (((r2 << 0x1c) >> 0x1e) << 2));
    t14 = (((r1 != 2) && (r1 != 5)) ? 0 : (((r1 == 2) || (r1 == 5)) ? 1 : r1));
    *G<u32>(r0 + 0x14) = ((t11 | (t13 << 8)) | (t12 << 0xc)) | (t14 << 0x18);
    return r0;
L_2af5c0:
    r3 = 1;
    goto L_2af568;
}

// 0x2af5cc: machine-generated draft
GFUNC(0x2af5cc, float, sub_2AF5CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r12{};
    float f2{}, f3{}, f4{};
    u32 sv_2af61c_r2{}, sv_2af644_r3{}, t10{}, t6{}, t7{};
    float t1{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t8{}, t9{};
    if (r1 != 1) { t1 = *G<float>(r0); }
    if (((r1 != 1) ? (f0 <= ((r1 != 1) ? t1 : f1)) : (r1 <= 1))) { t2 = *G<float>(r0 + 4); }
    t3 = (((r1 != 1) ? (f0 <= ((r1 != 1) ? t1 : f1)) : (r1 <= 1)) ? t2 : f0);
    if (((r1 != 1) ? (f0 <= ((r1 != 1) ? t1 : f1)) : (r1 <= 1))) return t3;
    f1 = ((r1 != 1) ? t1 : f1);
    f0 = t3;
    t4 = *G<float>((r0 + ((r1 + (r1 << 1)) << 2)) - 0xc);
    if (t4 <= f0) { t5 = *G<float>((r0 + ((r1 + (r1 << 1)) << 2)) - 8); }
    t6 = (!(t4 <= f0) ? (r1 - 1) : (r0 + ((r1 + (r1 << 1)) << 2)));
    if (t4 <= f0) return ((t4 <= f0) ? t5 : f0);
    r2 = t6;
    f1 = t4;
    r3 = (!(t4 <= f0) ? 0 : r3);
    f0 = ((t4 <= f0) ? t5 : f0);
L_2af60c:
    r12 = r2 - 1;
    if (!((r3 == (r2 - 1)) || (r3 == r2))) {
        t7 = r0 + ((((r3 + r2) >> 1) + (((r3 + r2) >> 1) << 1)) << 2);
        t8 = *G<float>(t7);
        r12 = (r3 + r2) >> 1;
        r4 = t7;
        f1 = t8;
        sv_2af61c_r2 = ((f0 <= t8) ? ((r3 + r2) >> 1) : r2);
        r3 = (!(f0 <= t8) ? ((r3 + r2) >> 1) : r3);
        r2 = sv_2af61c_r2;
        goto L_2af60c;
    }
    t9 = *G<float>(r0 + ((r2 + (r2 << 1)) << 2));
    t10 = !(-0.0010000000474974513f < (f0 - t9)) || (!(-0.0010000000474974513f < (f0 - t9)) || !((f0 - t9) < 0.0010000000474974513f));
    r4 = r2 + (r2 << 1);
    r12 = r3 + (r3 << 1);
    f4 = -0.0010000000474974513f;
    f1 = t9;
    f3 = 0.0010000000474974513f;
    f2 = f0 - t9;
    sv_2af644_r3 = r0 + ((r2 + (r2 << 1)) << 2);
    r0 = r0 + ((r3 + (r3 << 1)) << 2);
    r3 = sv_2af644_r3;
    if (t10 == 0) {
        r0 = r1 - 1;
        if (r2 < (r1 - 1)) {
            t11 = *G<float>(r3 + 0xc);
            if (f1 == t11) { t12 = *G<float>(r3 + 0x10); }
            f0 = ((f1 == t11) ? t12 : t11);
            r0 = r3;
            if (f1 == t11) goto L_2af6a0;
        }
        f0 = *G<float>(r3 + 4);
    L_2af6a0:
        return f0;
    }
    t14 = *G<float>(r0);
    t15 = *G<float>(r0 + 4);
    t16 = *G<float>(r3 + 4);
    t17 = *G<float>(r0 + 8);
    t18 = *G<float>(r3 + 8);
    t19 = (((f0 - t14) * (f0 - t14)) * (1.0f / (f1 - t14))) * (1.0f / (f1 - t14));
    t20 = ((f0 - t14) * t19) - (((f0 - t14) * (f0 - t14)) * (1.0f / (f1 - t14))) * 2.0f;
    t21 = ((f0 - t14) * t19) - (((f0 - t14) * (f0 - t14)) * (1.0f / (f1 - t14)));
    t22 = (((((f0 - t14) * t19) * (1.0f / (f1 - t14))) * 2.0f) - t19 * 3.0f) + 1.0f;
    t23 = (t22 * t15) + t16 * (((((f0 - t14) * t19) * (1.0f / (f1 - t14))) * -2.0f) + t19 * 3.0f);
    return (t23 + t17 * (t20 + (f0 - t14))) + t18 * t21;
}

// 0x2af740: machine-generated draft
// not decompiled yet: sub_2F117C, sub_30A05C
GFUNC(0x2af740, u32, sub_2AF740, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    t2 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, r0, 0, 0, f0, f1, 0, 0, f2, f3);
    return sub_2F117C(t2, r1);
}

// 0x2af770: machine-generated draft
GFUNC(0x2af770, u32, sub_2AF770, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x10);
    if (t1 == 0) { t2 = *G<u8>(r0 + 0x2c); }
    if ((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) { t3 = *G<u32>(r0 + 0x58); }
    t4 = (((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) ? ((((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) ? t3 : r0) != 0) : ((t1 != 0) || (((t1 == 0) ? t2 : t1) != 0)));
    t5 = ((t4 != 0) ? 1 : (((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) ? t3 : r0));
    return t5;
}

// 0x2af790: machine-generated draft
GFUNC(0x2af790, u32, sub_2AF790, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r2);
    t2 = *G<float>(r2 + 4);
    t3 = *G<float>(r2 + 8);
    t4 = *G<float>(r2 + 0xc);
    t5 = *G<float>(r2 + 0x10);
    t6 = *G<float>(r2 + 0x14);
    t7 = *G<float>(r2 + 0x18);
    t8 = *G<float>(r2 + 0x1c);
    t9 = *G<float>(r1);
    t10 = *G<float>(r1 + 0x10);
    t11 = *G<float>(r1 + 0x20);
    t12 = *G<float>(r1 + 0x30);
    t13 = *G<float>(r1 + 4);
    t14 = *G<float>(r1 + 0x14);
    t15 = *G<float>(r2 + 0x20);
    t16 = *G<float>(r2 + 0x24);
    t17 = *G<float>(r2 + 0x28);
    t18 = *G<float>(r2 + 0x2c);
    t19 = *G<float>(r1 + 0x24);
    t20 = *G<float>(r1 + 0x34);
    t21 = *G<float>(r1 + 8);
    t22 = *G<float>(r1 + 0x18);
    t23 = *G<float>(r2 + 0x30);
    t24 = *G<float>(r2 + 0x34);
    t25 = *G<float>(r2 + 0x38);
    t26 = *G<float>(r2 + 0x3c);
    t27 = *G<float>(r1 + 0x28);
    t28 = *G<float>(r1 + 0x38);
    t29 = *G<float>(r1 + 0xc);
    t30 = *G<float>(r1 + 0x1c);
    t31 = *G<float>(r1 + 0x2c);
    t32 = *G<float>(r1 + 0x3c);
    *G<float>(r0) = (((t9 * t1) + t13 * t5) + t21 * t15) + t29 * t23;
    *G<float>(r0 + 4) = (((t9 * t2) + t13 * t6) + t21 * t16) + t29 * t24;
    *G<float>(r0 + 8) = (((t9 * t3) + t13 * t7) + t21 * t17) + t29 * t25;
    *G<float>(r0 + 0xc) = (((t9 * t4) + t13 * t8) + t21 * t18) + t29 * t26;
    *G<float>(r0 + 0x10) = (((t10 * t1) + t14 * t5) + t22 * t15) + t30 * t23;
    *G<float>(r0 + 0x14) = (((t10 * t2) + t14 * t6) + t22 * t16) + t30 * t24;
    *G<float>(r0 + 0x18) = (((t10 * t3) + t14 * t7) + t22 * t17) + t30 * t25;
    *G<float>(r0 + 0x1c) = (((t10 * t4) + t14 * t8) + t22 * t18) + t30 * t26;
    *G<float>(r0 + 0x20) = (((t11 * t1) + t19 * t5) + t27 * t15) + t31 * t23;
    *G<float>(r0 + 0x24) = (((t11 * t2) + t19 * t6) + t27 * t16) + t31 * t24;
    *G<float>(r0 + 0x28) = (((t11 * t3) + t19 * t7) + t27 * t17) + t31 * t25;
    *G<float>(r0 + 0x2c) = (((t11 * t4) + t19 * t8) + t27 * t18) + t31 * t26;
    *G<float>(r0 + 0x30) = (((t12 * t1) + t20 * t5) + t28 * t15) + t32 * t23;
    *G<float>(r0 + 0x34) = (((t12 * t2) + t20 * t6) + t28 * t16) + t32 * t24;
    *G<float>(r0 + 0x38) = (((t12 * t3) + t20 * t7) + t28 * t17) + t32 * t25;
    *G<float>(r0 + 0x3c) = (((t12 * t4) + t20 * t8) + t28 * t18) + t32 * t26;
    return r0;
}

// 0x2af8ec: machine-generated draft
GFUNC(0x2af8ec, u32, sub_2AF8EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r1 + 0xc);
    t5 = *G<float>(r1 + 0x10);
    t6 = *G<float>(r1 + 0x14);
    t7 = *G<float>(r1 + 0x18);
    t8 = *G<float>(r1 + 0x1c);
    *G<float>(r0) = t1;
    *G<float>(r0 + 4) = t2;
    *G<float>(r0 + 8) = t3;
    *G<float>(r0 + 0xc) = t4;
    *G<float>(r0 + 0x10) = t5;
    *G<float>(r0 + 0x14) = t6;
    *G<float>(r0 + 0x18) = t7;
    *G<float>(r0 + 0x1c) = t8;
    t9 = *G<float>(r1 + 0x20);
    t10 = *G<float>(r1 + 0x24);
    t11 = *G<float>(r1 + 0x28);
    t12 = *G<float>(r1 + 0x2c);
    t13 = *G<float>(r1 + 0x30);
    t14 = *G<float>(r1 + 0x34);
    t15 = *G<float>(r1 + 0x38);
    t16 = *G<float>(r1 + 0x3c);
    *G<float>(r0 + 0x20) = t9;
    *G<float>(r0 + 0x24) = t10;
    *G<float>(r0 + 0x28) = t11;
    *G<float>(r0 + 0x2c) = t12;
    *G<float>(r0 + 0x30) = t13;
    *G<float>(r0 + 0x34) = t14;
    *G<float>(r0 + 0x38) = t15;
    *G<float>(r0 + 0x3c) = t16;
    return r0;
}

// 0x2af908: machine-generated draft
// not decompiled yet: sub_2E9824, sub_3175E4, sub_31B9F4
GFUNC(0x2af908, u32, sub_2AF908, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t10{}, t12{}, t14{}, t15{}, t19{}, t2{};
    float t16{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(72);   // 72 bytes of locals
    *G<float>(r0 + 4) = f0;
    *G<u8>(r0 + 8) = r3;
    *G<u32>(r0 + 0x10) = 0x4c92d8;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0) = 0x49bd64;
    *G<u32>(r0 + 0x34) = r2;
    *G<u8>(r0 + 0x50) = r1;
    t2 = (u32)sub_2E9824(*G<u32>(r2 + 4), 0x49bd50, 0, 0, f0, f1, 0, 0, f2, f3);
    t4 = xr.s2;
    t5 = xr.s3;
    t6 = *G<float>(t2 + 0x28);
    t7 = *G<float>(t2 + 0x2c);
    t8 = *G<float>(t2 + 0x30);
    t10 = (u32)sub_3175E4(0, 0);
    t12 = *G<u8>(*G<u32>(r2 + 4) + 0x1ce);
    r4 = r0;
    r5 = r0 + 0x44;
    r6 = r2;
    r3 = 0;
    r1 = t12;
    r14 = 0;
    f2 = t4;
    f3 = t5;
    r9 = 0x540af8;
    f17 = t6;
    f16 = t7;
    f18 = t8;
    r8 = (u32)((s32)t10 >> 0x10);
    r7 = (u32)((s32)(u32)(s32)(s16)t10 >> 1);
    r0 = (u32)((s32)(u32)((s32)t10 >> 0x10) >> 1);
    r2 = (u32)(s32)(s16)t10;
    if (t12 == 0) goto L_2afa38;
    t14 = (u32)sub_3175E4(0, 1);
    t15 = *G<u32>(r6 + 4);
    t16 = *G<float>(t15 + 0xdc);
    r0 = r8 + (u32)((s32)t14 >> 0x11);
    r1 = t15;
    r2 = 0;
    r14 = 0;
    f0 = f17 + (float)(s32)r7;
    f1 = (f16 - t16) - (float)(s32)(r8 + (u32)((s32)t14 >> 0x11));
    f2 = f16 - t16;
L_2af9c8:
    *G<float>(fr + 8) = f18;
    *G<float>(fr + 0) = f0;
    *G<float>(fr + 4) = -f1;
    *G<float>(r5) = f0;
    *G<u32>(r5 + 4) = *G<u32>(fr + 4);
    *G<u32>(r5 + 8) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = 250.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    t19 = (u32)sub_31B9F4(r4 + 0x44, fr + 0xc, fr + 0);
    *G<u32>(r4 + 0x38) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x3c) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x40) = *G<u32>(fr + 8);
    return r4;
L_2afa38:
    f0 = f17 + (float)(s32)r7;
    f1 = f16 - (float)(s32)r0;
    f2 = (float)(s32)r7;
    goto L_2af9c8;
}

// 0x2afa6c: machine-generated draft
// not decompiled yet: sub_2D4B00
GFUNC(0x2afa6c, u32, sub_2AFA6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_2afa6c{};
    t1 = *G<u32>(r0 + 0x364);
    *G<u32>(t1 + 0x3c) = r1;
    t2 = *G<u32>(t1 + 0x38);
    if (t2 != r1) { t3 = *G<u8>(t1 + 0x44); }
    cnd_2afa6c = (t2 == r1) || (((t2 != r1) ? t3 : r2) == 1);
    r5 = r0;
    r4 = r1;
    r2 = ((t2 != r1) ? t3 : r2);
    r0 = t1;
    r1 = t2;
    if (!(cnd_2afa6c)) {
        if (r2 == 2) { *G<float>(r0 + 0x40) = ((r2 == 2) ? 0.0f : f0); }
        f0 = ((r2 == 2) ? 0.0f : f0);
        if (r2 != 2) {
            t4 = (u32)sub_2D4B00(r0, (((s32)r1 >= (s32)0) ? 1 : (((s32)r1 < (s32)0) ? 3 : r1)), 0, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(r5 + 0x36c) = r4;
    return r0;
}

// 0x2afac0: machine-generated draft
// not decompiled yet: sub_2F2EF8, sub_309F3C
GFUNC(0x2afac0, u32, sub_2AFAC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t2{}, t3{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_2afb28{};
    r6 = r0;
    r4 = ((r2 != 0) ? 0 : r4);
    r0 = r1;
    if (r2 == 0) goto L_2afb38;
L_2afad8:
    t1 = (u32)sub_309F3C(r4);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x10);
        t3 = *G<u32>(t2 + 0x10);
        r5 = t2;
        r0 = t3;
        if ((t3 & 8) != 0) {
            t4 = (u32)sub_2F2EF8(r5 + 0x2c, r5 + 0x38, r2, r3);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>((r6 + ((r4 + (r4 << 1)) << 2)) + 0x3d8) = *G<u32>(r5 + 0x2c);
        *G<u32>((r6 + ((r4 + (r4 << 1)) << 2)) + 0x3dc) = *G<u32>(r5 + 0x30);
        t7 = *G<u32>(r5 + 0x34);
        *G<u32>((r6 + ((r4 + (r4 << 1)) << 2)) + 0x3e0) = t7;
        r0 = r6 + ((r4 + (r4 << 1)) << 2);
        r1 = t7;
    }
    cnd_2afb28 = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_2afb28) goto L_2afad8;
L_2afb34:
    return r0;
L_2afb38:
    t8 = (u32)sub_309F3C(r0);
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 == 0) goto L_2afb34;
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u32>(t9 + 0x10);
    r4 = t9;
    r5 = r6 + 0x3d8;
    r0 = t10;
    if ((t10 & 8) != 0) {
        t11 = (u32)sub_2F2EF8(r4 + 0x2c, r4 + 0x38, r2, r3);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5) = *G<u32>(r4 + 0x2c);
    *G<u32>(r5 + 4) = *G<u32>(r4 + 0x30);
    t14 = *G<u32>(r4 + 0x34);
    *G<u32>(r5 + 8) = t14;
    return t14;
}

// 0x2afb88: machine-generated draft
// not decompiled yet: sub_1B44D8, sub_240FA4, sub_301824, sub_301AB8, sub_301C38, sub_301DB8, sub_3020CC, sub_302118, sub_303084, sub_303094, sub_303DFC, sub_303E90, sub_304050, sub_304688, sub_307C7C, sub_307CFC, sub_307D7C, sub_307DB8, sub_307DC4, sub_309F3C, sub_320DD4
GFUNC(0x2afb88, u32, sub_2AFB88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{};
    u32 t1{}, t105{}, t107{}, t109{}, t110{}, t111{}, t113{}, t118{}, t119{}, t12{}, t120{}, t123{}, t127{}, t132{}, t133{}, t134{}, t135{}, t136{}, t138{}, t14{}, t140{}, t142{}, t147{}, t148{}, t149{}, t152{}, t156{}, t16{}, t161{}, t162{}, t163{}, t164{}, t166{}, t168{}, t17{}, t173{}, t176{}, t177{}, t178{}, t180{}, t182{}, t184{}, t189{}, t19{}, t192{}, t193{}, t194{}, t196{}, t198{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t34{}, t36{}, t38{}, t39{}, t4{}, t42{}, t44{}, t46{}, t48{}, t5{}, t50{}, t52{}, t54{}, t56{}, t59{}, t6{}, t64{}, t69{}, t7{}, t78{}, t8{}, t80{}, t82{}, t84{}, t87{}, t9{}, t92{};
    float t10{}, t100{}, t101{}, t102{}, t103{}, t128{}, t13{}, t15{}, t157{}, t26{}, t60{}, t61{}, t63{}, t65{}, t66{}, t67{}, t68{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t88{}, t89{}, t91{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_2afbf0{}, cnd_2b0298{};
    const Frame fr(192);   // 192 bytes of locals
    *G<u32>(fr + 144) = r0;
    *G<u32>(fr + 148) = r1;
    *G<u32>(fr + 152) = r2;
    t1 = *G<u32>(r1 + 0x14);
    r7 = r2;
    r8 = r1;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r8 + 0xc);
        *G<u32>(r8 + 0xc) = t2 & 0xfffffffe;
        r1 = t2 & 0xfffffffe;
    }
    *G<u32>(r8 + 0x14) = r0 + 1;
    r0 = *G<u32>(fr + 0x90);
    r6 = 0;
    r4 = ((r7 != 0) ? 0 : r4);
    if (r7 != 0) {
    L_2afbd0:
        t4 = (u32)sub_309F3C(r4);
        r0 = t4;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            t5 = (u32)sub_302118(r8, r1, r4);
            r2 = 0;
            r0 = t5;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_2afbf0 = (s32)(r4 + 1) < (s32)8;
        r4 = r4 + 1;
        if (cnd_2afbf0) goto L_2afbd0;
    } else {
        t6 = (u32)sub_309F3C(r0);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) {
            t7 = (u32)sub_302118(r8, r0, 0);
            r1 = 0;
            r2 = 0;
            r0 = t7;
            r3 = 0;
            r14 = 0;
        }
    }
    t8 = *G<u32>(0x51be00);
    *G<u32>(fr + 8) = t8;
    t9 = (u32)sub_307DC4(t8);
    t10 = *G<float>(t9 + 8);
    t12 = (u32)sub_307DB8(*G<u32>(fr + 8));
    t13 = *G<float>(t12 + 8);
    r0 = t12;
    r14 = 0;
    f18 = t10;
    f22 = 1.0f;
    r9 = 0x3e4ccccd;
    f16 = ((r7 == 0) ? (t10 - ((r7 == 0) ? 300.0f : f0)) : f16);
    f17 = 1.0f;
    f20 = t13;
    f21 = 0.20000000298023224f;
    f0 = ((r7 == 0) ? 300.0f : f0);
    if (r7 != 0) {
        t14 = (u32)sub_3020CC(1, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = f2u(((float)t14 * 0.125f));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = 1280.0f;
        f1 = (float)t14;
        f16 = f18 - (((s32)f2u(((float)t14 * 0.125f)) < (s32)r9) ? f21 : ((float)t14 * 0.125f)) * 1280.0f;
        f17 = (((s32)f2u(((float)t14 * 0.125f)) < (s32)r9) ? f21 : ((float)t14 * 0.125f));
    }
    t15 = ((r7 == 0) ? (f18 + ((r7 == 0) ? 780.0f : f0)) : ((r7 != 0) ? f18 : f19));
    f0 = f18 - f20;
    f19 = t15;
    f23 = fabsf((f18 - f20));
    if (r7 != 0) {
        t16 = (u32)sub_3020CC(1, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t16 < 5) {
            t17 = (u32)sub_3020CC(1, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = 5 - t17;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = (float)(5 - t17);
            f1 = 0.06599999964237213f;
            f17 = f17 + (float)(5 - t17) * 0.06599999964237213f;
        }
    }
    t19 = (u32)sub_1B44D8(*G<u32>(fr + 8), 0, 0, 0, f22);
    t20 = (u32)sub_240FA4(r8, r8, r7, 0, f17, f16, 0, 0, f19, f23, 0, 0, 10.0f);
    *G<u32>(fr + 0x54) = r8 + 0x400;
    r0 = r8 + 0x400;
    r1 = 0;
    r14 = 0;
    f22 = 10.0f;
    r2 = 0;
    r3 = 0;
    f20 = f16 * f17;
    r10 = 0x54090c;
    r11 = 0x5408e8;
    f25 = 0.0f;
    f24 = f19 - (f16 * f17);
    f17 = f19 - f16;
L_2afd34:
    t21 = *G<u32>(r10);
    t22 = *G<u32>(t21);
    t23 = *G<u32>(t21 + 4);
    t25 = (u32)sub_307DC4(*G<u32>(fr + 8));
    t26 = *G<float>(t25 + 8);
    r0 = f2u(((t26 - f16) / f17));
    r1 = t22;
    r5 = (u32)(u16)t22;
    r4 = (u32)(u16)t23;
    r14 = 0;
    f0 = (t26 - f16) / f17;
    f1 = t26 - f16;
    if (r7 != 0) {
        if ((s32)r0 >= (s32)r9) goto L_2afd80;
    } else {
        if ((s32)r0 >= (s32)r9) goto L_2afd80;
    }
    f0 = f21;
L_2afd80:
    f18 = f0 * f22;
    if (r6 != 0) {
        if (r6 != 1) goto L_2b0190;
        goto L_2b0510;
    }
    r6 = (((r4 & 2) != 0) ? 1 : r6);
    if ((r4 & 2) != 0) goto L_2b03e4;
    if ((r4 & 1) != 0) {
        t27 = *G<u32>(0x540a10);
        t28 = (u32)sub_303094(t27, 0xc);
        r4 = 0x540a10;
        r1 = 0xc;
        r5 = t27;
        r0 = t28;
        r2 = 0;
        r14 = 0;
        if (t28 != 0) {
            t29 = (u32)sub_303084(0, r0, r2, r3, f0, f1, 0, 0, f2, f3);
            t30 = xr.r1;
            r1 = t30;
            r0 = t29;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0x18) = 0;
        t31 = (u32)sub_301DB8(fr + 0x18, 0x11a, 0x1e, 0, f0, f1);
        r5 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t31;
        r3 = 0;
        r14 = 0;
        if (t31 == 0) {
            t32 = *G<u32>(fr + 0x18);
            t34 = (u32)sub_304050(*G<u32>(r4), t32, 1, 0, f0, f1);
            t36 = *G<u32>(*G<u32>(fr + 0x18) + 8);
            t38 = (u32)sub_303E90(*G<u32>(r4), t36);
            t39 = (u32)sub_303DFC(2, 0x11b, 0, 0, 0.0f, 0.0f);
            *G<u32>(fr + 0x18) = t39;
            t42 = vcall(t39, 7, 0, 0);
            r1 = 0;
            r0 = t42;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r5;
        t44 = (u32)sub_304688(*G<u32>(r4), 0xc, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t46 = *G<u32>(fr + 0x18);
        t48 = (u32)sub_304050(*G<u32>(r4), t46, 1, 0, 0.0f, 0.0f);
        t50 = *G<u32>(*G<u32>(fr + 0x18) + 8);
        t52 = (u32)sub_303E90(*G<u32>(r4), t50);
        r3 = 0;
        r0 = t52;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    } else {
        if ((r5 & 0x400) != 0) {
            t54 = (u32)sub_307DC4(*G<u32>(fr + 8));
            *G<u32>(fr + 0x40) = *G<u32>(t54);
            t56 = *G<u32>(t54 + 4);
            *G<u32>(fr + 0x44) = t56;
            *G<u32>(fr + 0x48) = *G<u32>(t54 + 8);
            t59 = (u32)sub_307DB8(*G<u32>(fr + 8));
            t60 = *G<float>(t59);
            *G<float>(fr + 0x30) = t60;
            t61 = *G<float>(t59 + 4);
            *G<float>(fr + 0x34) = t61;
            *G<u32>(fr + 0x38) = *G<u32>(t59 + 8);
            t63 = *G<float>(fr + 0x48);
            *G<float>(fr + 0x48) = t63 - f22;
            *G<float>(fr + 0x48) = fselect(!((t63 - f22) > f20), f20, (t63 - f22));
            t64 = *G<u32>(fr + 0x54);
            t65 = *G<float>(t64 + 0x1c8);
            t66 = *G<float>(t64 + 0x1b8);
            t67 = *G<float>(t64 + 0x1d0);
            t68 = *G<float>(t64 + 0x1c0);
            t69 = ((fselect(!((t63 - f22) > f20), f20, (t63 - f22)) - f20) / f24) < f25;
            t70 = ((t69 != 0) ? f25 : ((fselect(!((t63 - f22) > f20), f20, (t63 - f22)) - f20) / f24));
            t71 = *G<float>(fr + 0x40);
            r0 = t64;
            r14 = 0;
            r1 = t56;
            f3 = t60;
            f0 = t61;
            f1 = t70;
            f2 = fselect(!((t63 - f22) > f20), f20, (t63 - f22));
            f4 = t66 + (t65 - t66) * t70;
            f7 = t67 - t68;
            f9 = t67;
            f5 = t68 + (t67 - t68) * t70;
            f8 = t65 - t66;
            f6 = t71;
            if (t71 > (t66 + (t65 - t66) * t70)) {
                *G<float>(fr + 0x40) = f4;
                *G<float>(fr + 0x30) = f3 + (f4 - f6);
                f3 = f3 + (f4 - f6);
                f4 = f4 - f6;
            } else {
                if (f6 < f5) {
                    *G<float>(fr + 0x40) = f5;
                    *G<float>(fr + 0x30) = f3 + (f5 - f6);
                    f4 = f5 - f6;
                    f3 = f3 + (f5 - f6);
                }
            }
            t72 = *G<float>(r0 + 0x1cc);
            t73 = *G<float>(r0 + 0x1bc);
            t74 = *G<float>(r0 + 0x1d4);
            t75 = *G<float>(r0 + 0x1c4);
            t76 = *G<float>(fr + 0x44);
            f6 = t74 - t75;
            f3 = t73 + (t72 - t73) * f1;
            f8 = t74;
            f4 = t75 + (t74 - t75) * f1;
            f7 = t72 - t73;
            f5 = t76;
            if (t76 > (t73 + (t72 - t73) * f1)) {
                *G<float>(fr + 0x44) = f3;
                *G<float>(fr + 0x34) = f0 + (f3 - f5);
                f1 = f3 - f5;
                f0 = f0 + (f3 - f5);
            } else {
                if (f5 < f4) {
                    *G<float>(fr + 0x44) = f4;
                    *G<float>(fr + 0x34) = f0 + (f4 - f5);
                    f1 = f4 - f5;
                    f0 = f0 + (f4 - f5);
                }
            }
            *G<float>(fr + 0x38) = f2 - f23;
            t78 = (u32)sub_307D7C(*G<u32>(fr + 8), fr + 0x40);
            t80 = (u32)sub_307CFC(*G<u32>(fr + 8), fr + 0x30);
            r1 = 0;
            r0 = t80;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            if ((r5 & 0x800) == 0) goto L_2b01d0;
            t82 = (u32)sub_307DC4(*G<u32>(fr + 8));
            *G<u32>(fr + 0x3c) = *G<u32>(t82);
            t84 = *G<u32>(t82 + 4);
            *G<u32>(fr + 0x40) = t84;
            *G<u32>(fr + 0x44) = *G<u32>(t82 + 8);
            t87 = (u32)sub_307DB8(*G<u32>(fr + 8));
            t88 = *G<float>(t87);
            *G<float>(fr + 0x2c) = t88;
            t89 = *G<float>(t87 + 4);
            *G<float>(fr + 0x30) = t89;
            *G<u32>(fr + 0x34) = *G<u32>(t87 + 8);
            t91 = *G<float>(fr + 0x44);
            *G<float>(fr + 0x44) = t91 + f22;
            *G<float>(fr + 0x44) = fselect(((t91 + f22) > f19), f19, (t91 + f22));
            t92 = *G<u32>(fr + 0x54);
            t93 = *G<float>(t92 + 0x1c8);
            t94 = *G<float>(t92 + 0x1b8);
            t95 = *G<float>(t92 + 0x1d0);
            t96 = *G<float>(t92 + 0x1c0);
            t97 = fselect((((fselect(((t91 + f22) > f19), f19, (t91 + f22)) - f20) / f24) < f25), f25, ((fselect(((t91 + f22) > f19), f19, (t91 + f22)) - f20) / f24));
            t98 = *G<float>(fr + 0x3c);
            r0 = t92;
            r14 = 0;
            r1 = t84;
            f3 = t88;
            f0 = t89;
            f1 = t97;
            f2 = fselect(((t91 + f22) > f19), f19, (t91 + f22));
            f4 = t94 + (t93 - t94) * t97;
            f7 = t95 - t96;
            f9 = t95;
            f5 = t96 + (t95 - t96) * t97;
            f8 = t93 - t94;
            f6 = t98;
            if (t98 > (t94 + (t93 - t94) * t97)) {
                *G<float>(fr + 0x3c) = f4;
                *G<float>(fr + 0x2c) = f3 + (f4 - f6);
                f3 = f3 + (f4 - f6);
                f4 = f4 - f6;
            } else {
                if (f6 < f5) {
                    *G<float>(fr + 0x3c) = f5;
                    *G<float>(fr + 0x2c) = f3 + (f5 - f6);
                    f4 = f5 - f6;
                    f3 = f3 + (f5 - f6);
                }
            }
            t99 = *G<float>(r0 + 0x1cc);
            t100 = *G<float>(r0 + 0x1bc);
            t101 = *G<float>(r0 + 0x1d4);
            t102 = *G<float>(r0 + 0x1c4);
            t103 = *G<float>(fr + 0x40);
            f7 = t99 - t100;
            f3 = t100 + (t99 - t100) * f1;
            f6 = t101 - t102;
            f4 = t102 + (t101 - t102) * f1;
            f5 = t103;
            if (t103 > (t100 + (t99 - t100) * f1)) {
                *G<float>(fr + 0x40) = f3;
                *G<float>(fr + 0x30) = f0 + (f3 - f5);
                f1 = f3 - f5;
                f0 = f0 + (f3 - f5);
            } else {
                if (f5 < f4) {
                    *G<float>(fr + 0x40) = f4;
                    *G<float>(fr + 0x30) = f0 + (f4 - f5);
                    f1 = f4 - f5;
                    f0 = f0 + (f4 - f5);
                }
            }
            *G<float>(fr + 0x34) = f2 - f23;
            t105 = (u32)sub_307D7C(*G<u32>(fr + 8), fr + 0x3c);
            t107 = (u32)sub_307CFC(*G<u32>(fr + 8), fr + 0x2c);
            r1 = 0;
            r0 = t107;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_2b0190:
    t109 = (u32)sub_320DD4(*G<u32>(r11));
    r0 = t109;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r6 != 2) goto L_2afd34;
L_2b01a4:
    t110 = *G<u32>(r8 + 0x14);
    *G<u32>(r8 + 0x14) = t110 - 1;
    r0 = t110 - 1;
    if (t110 == 1) {
        t111 = *G<u32>(r8 + 0xc);
        *G<u32>(r8 + 0xc) = t111 | 1;
        r0 = t111 | 1;
    }
    return r0;
L_2b01d0:
    if ((r5 & 0x10) == 0) goto L_2b0304;
    t113 = (u32)sub_307DC4(*G<u32>(fr + 8));
    *G<u32>(fr + 0x38) = *G<u32>(t113);
    *G<u32>(fr + 0x3c) = *G<u32>(t113 + 4);
    *G<u32>(fr + 0x40) = *G<u32>(t113 + 8);
    t118 = (u32)sub_307DB8(*G<u32>(fr + 8));
    t119 = *G<u32>(t118);
    t120 = *G<u32>(fr + 8);
    *G<u32>(fr + 0x5c) = t119;
    *G<u32>(fr + 0x60) = *G<u32>(t118 + 4);
    *G<u32>(fr + 0x64) = *G<u32>(t118 + 8);
    t123 = (u32)sub_307DC4(t120);
    *G<u32>(fr + 0x18) = *G<u32>(t123);
    *G<u32>(fr + 0x1c) = *G<u32>(t123 + 4);
    *G<u32>(fr + 0x20) = *G<u32>(t123 + 8);
    t127 = (u32)sub_307DB8(t120);
    t128 = *G<float>(t127);
    *G<float>(fr + 0x2c) = t128;
    *G<u32>(fr + 0x30) = *G<u32>(t127 + 4);
    *G<u32>(fr + 0x34) = *G<u32>(t127 + 8);
    *G<float>(fr + 0x18) = *G<float>(fr + 0x18) + f18;
    *G<float>(fr + 0x2c) = t128 + f18;
    t132 = (u32)sub_307D7C(t120, fr + 0x18);
    t133 = (u32)sub_307CFC(t120, fr + 0x2c);
    r0 = t133;
    r14 = 0;
    r1 = 0;
    r4 = ((r7 != 0) ? 0 : t120);
    r2 = 0;
    r3 = 0;
    r5 = 0;
    if (r7 != 0) {
    L_2b0298:
        t134 = (u32)sub_309F3C(r4);
        cnd_2b0298 = (s32)(r4 + 1) < (s32)8;
        r0 = t134;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t134 != 0) ? r4 : r5);
        r4 = r4 + 1;
        if (cnd_2b0298) goto L_2b0298;
    }
    t135 = (u32)sub_307C7C(r8, r5, 0);
    t136 = *G<u32>((r8 + ((r5 + (r5 << 1)) << 4)) + 0x45c);
    r4 = r8;
    r2 = 0;
    r1 = 0;
    r0 = (u32)(s32)(s16)t136;
    r3 = 0;
    r14 = 0;
    if ((s32)((u32)(s32)(s16)t136 + 0xc8) >= (s32)0) goto L_2b0190;
L_2b02e0:
    t138 = (u32)sub_307D7C(*G<u32>(fr + 8), fr + 0x38);
    t140 = (u32)sub_307CFC(*G<u32>(fr + 8), fr + 0x5c);
    r0 = t140;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2b03e4;
L_2b0304:
    if ((r5 & 0x20) == 0) goto L_2b03f8;
    t142 = (u32)sub_307DC4(*G<u32>(fr + 8));
    *G<u32>(fr + 0x38) = *G<u32>(t142);
    *G<u32>(fr + 0x3c) = *G<u32>(t142 + 4);
    *G<u32>(fr + 0x40) = *G<u32>(t142 + 8);
    t147 = (u32)sub_307DB8(*G<u32>(fr + 8));
    t148 = *G<u32>(t147);
    t149 = *G<u32>(fr + 8);
    *G<u32>(fr + 0x5c) = t148;
    *G<u32>(fr + 0x60) = *G<u32>(t147 + 4);
    *G<u32>(fr + 0x64) = *G<u32>(t147 + 8);
    t152 = (u32)sub_307DC4(t149);
    *G<u32>(fr + 0x18) = *G<u32>(t152);
    *G<u32>(fr + 0x1c) = *G<u32>(t152 + 4);
    *G<u32>(fr + 0x20) = *G<u32>(t152 + 8);
    t156 = (u32)sub_307DB8(t149);
    t157 = *G<float>(t156);
    *G<float>(fr + 0x2c) = t157;
    *G<u32>(fr + 0x30) = *G<u32>(t156 + 4);
    *G<u32>(fr + 0x34) = *G<u32>(t156 + 8);
    *G<float>(fr + 0x18) = *G<float>(fr + 0x18) - f18;
    *G<float>(fr + 0x2c) = t157 - f18;
    t161 = (u32)sub_307D7C(t149, fr + 0x18);
    t162 = (u32)sub_307CFC(t149, fr + 0x2c);
    t163 = (u32)sub_307C7C(r8, 0, 0);
    t164 = *G<u32>(r8 + 0x45c);
    r0 = (u32)(s32)(s16)t164;
    r14 = 0;
    r1 = 0;
    r5 = t149;
    r4 = r8;
    r2 = 0;
    r3 = 0;
    if ((s32)(u32)(s32)(s16)t164 > (s32)0xc8) goto L_2b02e0;
    goto L_2b0190;
L_2b03e4:
    t166 = (u32)sub_320DD4(*G<u32>(r11));
    r0 = t166;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2afd34;
L_2b03f8:
    if ((r5 & 0x40) == 0) goto L_2b0488;
    t168 = (u32)sub_307DC4(*G<u32>(fr + 8));
    *G<u32>(fr + 0x18) = *G<u32>(t168);
    *G<u32>(fr + 0x1c) = *G<u32>(t168 + 4);
    *G<u32>(fr + 0x20) = *G<u32>(t168 + 8);
    t173 = (u32)sub_307DB8(*G<u32>(fr + 8));
    *G<u32>(fr + 0x2c) = *G<u32>(t173);
    *G<u32>(fr + 0x30) = *G<u32>(t173 + 4);
    t176 = *G<u32>(t173 + 8);
    t177 = *G<u32>(fr + 8);
    *G<u32>(fr + 0x34) = t176;
    t178 = (u32)sub_301C38(r8, t177, r7, 0, f18, f20);
    r0 = t178;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t178 == 0) goto L_2b03e4;
L_2b0464:
    t180 = (u32)sub_307D7C(*G<u32>(fr + 8), fr + 0x18);
    t182 = (u32)sub_307CFC(*G<u32>(fr + 8), fr + 0x2c);
    r0 = t182;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2b03e4;
L_2b0488:
    if ((r5 & 0x80) != 0) {
        t184 = (u32)sub_307DC4(*G<u32>(fr + 8));
        *G<u32>(fr + 0x18) = *G<u32>(t184);
        *G<u32>(fr + 0x1c) = *G<u32>(t184 + 4);
        *G<u32>(fr + 0x20) = *G<u32>(t184 + 8);
        t189 = (u32)sub_307DB8(*G<u32>(fr + 8));
        *G<u32>(fr + 0x2c) = *G<u32>(t189);
        *G<u32>(fr + 0x30) = *G<u32>(t189 + 4);
        t192 = *G<u32>(t189 + 8);
        t193 = *G<u32>(fr + 8);
        *G<u32>(fr + 0x34) = t192;
        t194 = (u32)sub_301AB8(r8, t193, r7, 0, f18, f20);
        r0 = t194;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t194 != 0) goto L_2b0464;
        goto L_2b03e4;
    }
    t196 = (u32)sub_301824(*G<u32>(fr + 0x90), r7);
    r0 = t196;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2b03e4;
L_2b0510:
    t198 = (u32)sub_320DD4(*G<u32>(r11));
    r0 = t198;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2b01a4;
}

// 0x2b0524: machine-generated draft
// not decompiled yet: sub_2FE4DC, sub_2FE548, sub_2FE628, sub_307DD8, sub_3150D4, sub_320DD4
GFUNC(0x2b0524, u32, sub_2B0524, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t14{}, t16{}, t18{}, t21{}, t24{}, t25{}, t28{}, t29{}, t31{}, t4{}, t8{};
    bool cnd_2b0524{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x88);
    t4 = vcallx(t1, 3, r1 ^ 1, *G<u32>(*G<u32>(t1) + 0xc), r3, f0);
    t8 = vcall(*G<u32>(r0 + 0x8c), 3, r1);
    cnd_2b0524 = r1 == 0;
    r4 = r0;
    r5 = r2;
    r6 = r1;
    r3 = 0;
    r14 = 0;
    r0 = t8;
    r1 = 0;
    r2 = 0;
    if (!(cnd_2b0524)) {
        *G<float>(r5 + 4) = *G<float>(r5 + 4) - 5.0f;
        t11 = (u32)sub_307DD8(*G<u32>(r4 + 0x8c), r5);
        *G<float>(fr + 0) = -0.39269909262657166f;
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = 0.0f;
        t14 = (u32)sub_3150D4(*G<u32>(r4 + 0x8c), fr + 0, 0, 0);
        t16 = (u32)sub_2FE628(*G<u32>(r4 + 0x8c), 0, 0, 0, 0.0f);
        t18 = *G<u32>(r4 + 0x8c);
        t21 = vcallx(t18, 3, 1, *G<u32>(*G<u32>(t18) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t24 = (u32)sub_2FE548(*G<u32>(*G<u32>(r4 + 0x8c) + 0x30), 0, 0, 0, 0.0f, 1.0f, 0, 0, 0.30000001192092896f, 0.0f);
        t25 = xr.r1;
        r1 = t25;
        r0 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = 0.0f;
        r5 = 0x5408e8;
    L_2b05f4:
        t28 = (u32)sub_2FE4DC(*G<u32>(*G<u32>(r4 + 0x8c) + 0x30));
        t29 = xr.r1;
        r0 = t28;
        r1 = t29;
        r2 = 0;
        r14 = 0;
        if (t28 != 0) {
            t31 = (u32)sub_320DD4(*G<u32>(r5));
            r0 = t31;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2b05f4;
        }
    }
    return r0;
}

// 0x2b0644: machine-generated draft
// not decompiled yet: sub_199B98, sub_303CA0, sub_307DB8, sub_307DC4, sub_309F3C, sub_31B9F4
GFUNC(0x2b0644, u32, sub_2B0644, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t13{}, t2{}, t23{}, t3{}, t5{}, t7{}, t8{}, t9{};
    float t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{};
    bool cnd_2b0644{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = (u32)sub_309F3C(r0);
    *G<float>(fr + 0x20) = 0.0f;
    *G<float>(fr + 0x18) = ((r1 != 0) ? -100.0f : ((r1 == 0) ? 0.0f : f1));
    *G<float>(fr + 0x1c) = 100.0f;
    *G<float>(fr + 0x44) = 550.0f;
    *G<float>(fr + 0x3c) = ((r1 != 0) ? -100.0f : ((r1 == 0) ? 0.0f : f1));
    *G<float>(fr + 0x40) = 100.0f;
    cnd_2b0644 = r1 != 0;
    r6 = r0;
    r5 = r1;
    f16 = f0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    f1 = ((r1 != 0) ? -100.0f : ((r1 == 0) ? 0.0f : f1));
    f2 = 100.0f;
    r0 = fr + 0x3c;
    r1 = 0;
    f0 = 550.0f;
    if (!(cnd_2b0644)) {
        t2 = (u32)sub_199B98(fr + 0x28, r6, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t3 = (u32)sub_31B9F4(fr + 0x18, fr + 0x28, fr + 0x18);
        r1 = fr + 0x28;
        r0 = t3;
        r2 = fr + 0x18;
        r3 = 0;
        r14 = 0;
    }
    t5 = (u32)sub_31B9F4(*G<u32>(r4 + 0x10) + 0x14, fr + 0x3c, fr + 0);
    t7 = (u32)sub_31B9F4(*G<u32>(r4 + 0x10) + 0x14, fr + 0x18, fr + 0xc);
    t8 = *G<u32>(0x51be00);
    t9 = (u32)sub_307DC4(t8);
    t10 = *G<float>(t9);
    t11 = *G<float>(t9 + 4);
    t12 = *G<float>(t9 + 8);
    t13 = (u32)sub_307DB8(t8);
    t14 = *G<float>(fr + 0);
    t15 = *G<float>(t13);
    t16 = *G<float>(t13 + 4);
    t17 = *G<float>(t13 + 8);
    r0 = 0x3727c5ac;
    r2 = fr + 0xc;
    r1 = f2u((t10 - t14));
    r14 = 0;
    f0 = t10 - t14;
    f1 = t17;
    r4 = t8;
    f19 = t10;
    f17 = t11;
    f18 = t12;
    f3 = t15;
    f2 = t16;
    if ((s32)f2u((t10 - t14)) < (s32)0x3727c5ac) {
        r2 = f2u(f0);
        r1 = r0 | (r0 << 0x1a);
        if (f2u(f0) < (r0 | (r0 << 0x1a))) {
            t18 = *G<float>(fr + 4);
            f0 = f17 - t18;
            r2 = f2u((f17 - t18));
            if ((s32)f2u((f17 - t18)) < (s32)r0) {
                r2 = f2u(f0);
                if (f2u(f0) < r1) {
                    t19 = *G<float>(fr + 8);
                    f0 = f18 - t19;
                    r2 = f2u((f18 - t19));
                    if ((s32)f2u((f18 - t19)) < (s32)r0) {
                        r2 = f2u(f0);
                        if (f2u(f0) < r1) {
                            t20 = *G<float>(fr + 0xc);
                            f0 = f3 - t20;
                            r2 = f2u((f3 - t20));
                            if ((s32)f2u((f3 - t20)) < (s32)r0) {
                                r2 = f2u(f0);
                                if (f2u(f0) < r1) {
                                    t21 = *G<float>(fr + 0x10);
                                    f0 = f2 - t21;
                                    r2 = f2u((f2 - t21));
                                    if ((s32)f2u((f2 - t21)) < (s32)r0) {
                                        r2 = f2u(f0);
                                        if (f2u(f0) < r1) {
                                            t22 = *G<float>(fr + 0x14);
                                            f0 = f1 - t22;
                                            r2 = f2u((f1 - t22));
                                            if ((s32)f2u((f1 - t22)) < (s32)r0) {
                                                r0 = f2u(f0);
                                                if (f2u(f0) < r1) goto L_2b07e8;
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
    t23 = (u32)sub_303CA0(r4, fr + 0, fr + 0xc, 2, f16, f1, 0, 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t23;
    r14 = 0;
L_2b07e8:
    return r0;
}

// 0x2b080c: machine-generated draft
// not decompiled yet: sub_2E64DC, sub_2F2EF8, sub_309F3C
GFUNC(0x2b080c, u32, sub_2B080C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t21{}, t26{}, t3{}, t4{}, t8{};
    float t10{}, t11{}, t12{}, t16{}, t18{}, t20{}, t22{}, t23{}, t24{}, t25{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_2b090c{};
    const Frame fr(88);   // 88 bytes of locals
    r6 = r0;
    r9 = 0x40490fdb;
    r8 = 0;
    r4 = ((r2 != 0) ? 0 : r4);
    f19 = 0.30000001192092896f;
    f17 = 6.2831854820251465f;
    f18 = 0.0f;
    r0 = r1;
    if (r2 == 0) goto L_2b0924;
L_2b0840:
    t1 = (u32)sub_309F3C(r4);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x10);
        t3 = *G<u32>(r0 + 0x30);
        t4 = *G<u32>(t2 + 0x10);
        t5 = *G<float>((r6 + ((r4 + (r4 << 1)) << 2)) + 0x3d8);
        t6 = *G<float>((r6 + ((r4 + (r4 << 1)) << 2)) + 0x3dc);
        t7 = *G<float>((r6 + ((r4 + (r4 << 1)) << 2)) + 0x3e0);
        r1 = (r6 + ((r4 + (r4 << 1)) << 2)) + 0x3d8;
        r5 = t2;
        r0 = t4;
        r7 = t3;
        f20 = t5;
        f16 = t6;
        f21 = t7;
        if ((t4 & 8) != 0) {
            t8 = (u32)sub_2F2EF8(r5 + 0x2c, r5 + 0x38, r2, r3);
            r1 = 0;
            r0 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t9 = *G<float>(r5 + 0x30);
        t10 = *G<float>(r5 + 0x2c);
        t11 = *G<float>(r5 + 0x34);
        f2 = t9;
        f1 = f18;
        f0 = t10;
        f3 = f16 - t9;
        f5 = t11;
    L_2b08a0:
        f4 = fabsf(f3);
        r0 = f2u(fabsf(f3));
        if ((s32)f2u(fabsf(f3)) > (s32)r9) {
            t12 = (!(f3 < f1) ? (((f3 < f1) ? (f2 - f17) : f2) + f17) : ((f3 < f1) ? (f2 - f17) : f2));
            f2 = t12;
            f3 = f16 - t12;
            goto L_2b08a0;
        }
        if (f3 != f1) {
            *G<float>(fr + 0x14) = f20;
            *G<float>(fr + 0x18) = f16;
            *G<float>(fr + 0x1c) = f21;
            *G<float>(fr + 8) = f0;
            *G<float>(fr + 0xc) = f2;
            *G<float>(fr + 0x10) = f5;
            *G<u32>(fr + 0) = r8;
            *G<u32>(fr + 4) = r8;
            t13 = (u32)sub_2E64DC(r7, fr + 8, fr + 0x14, 2, f19, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r0 = t13;
            r14 = 0;
        }
    }
    cnd_2b090c = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_2b090c) goto L_2b0840;
L_2b0918:
    return r0;
L_2b0924:
    t14 = (u32)sub_309F3C(r0);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 == 0) goto L_2b0918;
    t15 = *G<u32>(r0 + 0x10);
    t16 = *G<float>(r6 + 0x3d8);
    t17 = *G<u32>(r0 + 0x30);
    t18 = *G<float>(r6 + 0x3dc);
    t19 = *G<u32>(t15 + 0x10);
    t20 = *G<float>(r6 + 0x3e0);
    r4 = t15;
    r0 = t19;
    f20 = t16;
    r5 = t17;
    f16 = t18;
    f21 = t20;
    if ((t19 & 8) != 0) {
        t21 = (u32)sub_2F2EF8(r4 + 0x2c, r4 + 0x38, r2, r3);
        r1 = 0;
        r0 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t22 = *G<float>(r4 + 0x30);
    t23 = *G<float>(r4 + 0x2c);
    t24 = *G<float>(r4 + 0x34);
    f3 = t22;
    f1 = f18;
    f4 = t23;
    f2 = f16 - t22;
    f5 = t24;
L_2b0978:
    f0 = fabsf(f2);
    r0 = f2u(fabsf(f2));
    if ((s32)f2u(fabsf(f2)) > (s32)r9) {
        t25 = (!(f2 < f1) ? (((f2 < f1) ? (f3 - f17) : f3) + f17) : ((f2 < f1) ? (f3 - f17) : f3));
        f3 = t25;
        f2 = f16 - t25;
        goto L_2b0978;
    }
    if (f2 == f1) goto L_2b0918;
    *G<float>(fr + 0x14) = f20;
    *G<float>(fr + 0x18) = f16;
    *G<float>(fr + 0x1c) = f21;
    *G<float>(fr + 8) = f4;
    *G<float>(fr + 0xc) = f3;
    *G<float>(fr + 0x10) = f5;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    t26 = (u32)sub_2E64DC(r5, fr + 8, fr + 0x14, 2, f19, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t26;
}

// 0x2b0a00: machine-generated draft
// not decompiled yet: sub_303084, sub_303094
GFUNC(0x2b0a00, u32, sub_2B0A00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t10{}, t2{}, t3{}, t6{}, t7{}, t9{};
    t2 = (u32)sub_303094(*G<u32>(0x540a10), 0x10);
    if (t2 != 0) { t3 = (u32)sub_303084(0, t2, 0, r3, f0, f1, 0, 0, f2, f3); }
    t6 = (u32)sub_303094(*G<u32>(0x540a10), 0x11);
    if (t6 != 0) { t7 = (u32)sub_303084(0, t6, 0, r3, f0, f1, 0, 0, f2, f3); }
    t9 = *G<u32>(0x540a10);
    t10 = (u32)sub_303094(t9, 0x12);
    r1 = t10;
    r5 = 0x540a10;
    r4 = t9;
    r0 = t10;
    r2 = 0;
    r14 = 0;
    if (t10 != 0) {
        return sub_303084(0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x2b0a6c: machine-generated draft
// not decompiled yet: sub_2EBF2C, sub_30C61C
GFUNC(0x2b0a6c, u32, sub_2B0A6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t11{}, t12{}, t18{}, t19{}, t4{}, t5{};
    float t21{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 0) = *G<u32>((r0 + ((r2 + (r2 << 1)) << 4)) + 0x438);
    *G<u32>(fr + 4) = *G<u32>((r0 + ((r2 + (r2 << 1)) << 4)) + 0x43c);
    *G<u32>(fr + 8) = *G<u32>((r0 + ((r2 + (r2 << 1)) << 4)) + 0x440);
    t4 = (u32)sub_30C61C(r1 + 0x80, fr + 0, fr + 0);
    t5 = (u32)sub_2EBF2C(r1 + 0x40, fr + 0);
    *G<u16>((r0 + ((r2 + (r2 << 1)) << 4)) + 0x45c) = ftos((*G<float>(fr + 0) * 200.0f));
    *G<u16>((r0 + ((r2 + (r2 << 1)) << 4)) + 0x45e) = ftos((*G<float>(fr + 4) * 120.0f));
    *G<u32>(fr + 0) = *G<u32>((r0 + ((r2 + (r2 << 1)) << 4)) + 0x444);
    *G<u32>(fr + 4) = *G<u32>((r0 + ((r2 + (r2 << 1)) << 4)) + 0x448);
    *G<u32>(fr + 8) = *G<u32>((r0 + ((r2 + (r2 << 1)) << 4)) + 0x44c);
    t11 = (u32)sub_30C61C(r1 + 0x80, fr + 0, fr + 0);
    t12 = (u32)sub_2EBF2C(r1 + 0x40, fr + 0);
    *G<u16>((r0 + ((r2 + (r2 << 1)) << 4)) + 0x460) = ftos((*G<float>(fr + 0) * 200.0f));
    *G<u16>((r0 + ((r2 + (r2 << 1)) << 4)) + 0x462) = ftos((*G<float>(fr + 4) * 120.0f));
    *G<u32>(fr + 0) = *G<u32>((r0 + ((r2 + (r2 << 1)) << 4)) + 0x450);
    *G<u32>(fr + 4) = *G<u32>((r0 + ((r2 + (r2 << 1)) << 4)) + 0x454);
    *G<u32>(fr + 8) = *G<u32>((r0 + ((r2 + (r2 << 1)) << 4)) + 0x458);
    t18 = (u32)sub_30C61C(r1 + 0x80, fr + 0, fr + 0);
    t19 = (u32)sub_2EBF2C(r1 + 0x40, fr + 0);
    *G<u16>((r0 + ((r2 + (r2 << 1)) << 4)) + 0x464) = ftos((*G<float>(fr + 0) * 200.0f));
    t21 = *G<float>(fr + 4);
    *G<u16>((r0 + ((r2 + (r2 << 1)) << 4)) + 0x466) = ftos((t21 * 120.0f));
    return ftos((t21 * 120.0f));
}

// 0x2b0bb8: machine-generated draft
// not decompiled yet: sub_2E9824, sub_31F1A0
GFUNC(0x2b0bb8, u32, sub_2B0BB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t12{}, t13{}, t17{}, t2{}, t9{};
    float t14{}, t15{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_2b0c3c{};
    const Frame fr(88, 32);   // 56 bytes of locals, 8 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 60) = a5;
    *G<u32>(fr + 64) = a6;
    *G<u32>(fr + 68) = a7;
    *G<u32>(fr + 72) = a8;
    *G<u32>(fr + 76) = a9;
    *G<u32>(fr + 80) = a10;
    *G<u32>(fr + 84) = a11;
    t1 = *G<u32>(fr + 0x38);
    t2 = *G<u32>(fr + 0x3c);
    t3 = *G<float>(r3);
    t4 = *G<float>(r3 + 4);
    t5 = *G<float>(r3 + 8);
    t6 = *G<float>(t1);
    t7 = *G<float>(t1 + 4);
    t8 = *G<float>(t1 + 8);
    *G<float>(r0 + 4) = 0.20000000298023224f;
    *G<u8>(r0 + 8) = 2;
    *G<u32>(r0 + 0x10) = 0x4c92d8;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0) = 0x49b9e0;
    t9 = (u32)sub_31F1A0(r0 + 0x34, 0x17766c, 0x10, 0xa);
    *G<u32>(t9 + 0x118) = 0x4c7618;
    *G<u32>(t9 + 0x120) = 0;
    *G<u32>(t9 + 0x124) = 0;
    *G<float>(t9 + 0x128) = t3;
    *G<float>(t9 + 0x12c) = t4;
    *G<float>(t9 + 0x130) = t5;
    *G<float>(t9 + 0x134) = t6;
    *G<float>(t9 + 0x138) = t7;
    *G<float>(t9 + 0x13c) = t8;
    *G<u8>(t9 + 0x140) = r1;
    r8 = r1;
    r7 = r2;
    r4 = 0;
    r9 = t2;
    f19 = t3;
    f20 = t4;
    f21 = t5;
    r3 = 0;
    f16 = t6;
    f17 = t7;
    f18 = t8;
    r0 = t9 + 0x134;
    r14 = 0;
    r6 = t9 - 0x34;
    r10 = 0x524748;
    r2 = 0;
    r1 = 0x4c7618;
L_2b0c3c:
    t10 = *G<u32>(r10 + (r4 << 2));
    *G<u32>((r6 + (r4 << 4)) + 0x3c) = r7;
    t12 = (u32)sub_2E9824(*G<u32>(r7 + 4), t10, 0, 0, f0, f1, 0, 0, f2, f3);
    t13 = xr.r1;
    t14 = xr.s2;
    t15 = xr.s3;
    *G<u32>((r6 + (r4 << 4)) + 0x40) = t12;
    cnd_2b0c3c = (r4 + 1) < 0xa;
    r0 = t12;
    r1 = t13;
    r5 = (r6 + (r4 << 4)) + 0x34;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t14;
    f3 = t15;
    r4 = r4 + 1;
    if (cnd_2b0c3c) goto L_2b0c3c;
    *G<u32>(r6 + 0x154) = r7;
    t17 = (u32)sub_2E9824(*G<u32>(r7 + 4), 0x49b99c, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r6 + 0x158) = t17;
    *G<u32>(r6) = 0x49ba08;
    *G<u8>(r6 + 0x175) = r9;
    *G<u8>(r6 + 0x176) = r8;
    return r6;
}

// 0x2b0cb4: machine-generated draft
// not decompiled yet: sub_199C34, sub_2401F4, sub_2AD594, sub_2AD7B8, sub_2ADA2C, sub_2ADB14, sub_2B3C6C, sub_2B9278, sub_2B94E8, sub_2BAAFC, sub_2BAB60, sub_2BAB70, sub_2C59B8, sub_2C6E3C, sub_2D8598, sub_2E1704, sub_2E19FC, sub_2E1D80, sub_2E4E38, sub_2E790C, sub_2ED7D4, sub_2EE858, sub_2F0AB0, sub_2F22D0, sub_2FE564, sub_300FA0, sub_301824, sub_303084, sub_303094, sub_303E90, sub_304050, sub_304688, sub_309828, sub_30A05C, sub_320DD4
GFUNC(0x2b0cb4, u32, sub_2B0CB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{};
    u32 ix_2b0e7c{}, t10{}, t100{}, t101{}, t103{}, t104{}, t105{}, t106{}, t107{}, t109{}, t110{}, t112{}, t114{}, t116{}, t118{}, t119{}, t12{}, t121{}, t122{}, t124{}, t125{}, t126{}, t128{}, t129{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t14{}, t140{}, t141{}, t142{}, t144{}, t146{}, t147{}, t149{}, t15{}, t150{}, t16{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t45{}, t47{}, t49{}, t5{}, t51{}, t52{}, t54{}, t55{}, t56{}, t57{}, t59{}, t6{}, t60{}, t61{}, t63{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t79{}, t8{}, t82{}, t83{}, t84{}, t85{}, t87{}, t9{}, t90{}, t92{}, t93{}, t95{}, t96{}, t98{};
    float t151{}, t152{};
    bool cnd_2b0d28{}, cnd_2b0f44{}, cnd_2b12c4{}, fc_2b128c_ne{};
    u32 fl_2b126ca{}, fl_2b126cb{};
    const Frame fr(72);   // 72 bytes of locals
    r4 = r1;
    r5 = r0;
    if (r1 != 0) {
        t2 = (u32)sub_2B9278(*G<u32>(r5 + 0x3d8), 1, 0, 0, 0.30000001192092896f, f1, 0, 0, f2, f3);
        t4 = (u32)sub_300FA0(*G<u32>(r5 + 0x3d8), 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t4;
        f16 = 0.30000001192092896f;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u32>(r5 + 0x35c);
    t6 = *G<u32>(t5 + 8);
    r0 = t5;
    r1 = t6;
    if (t6 != 0) {
        t7 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t7 | 1;
        r2 = t7 | 1;
    }
    t8 = *G<u32>(r0 + 0xc);
    r0 = t8;
    if (t8 != 0) {
        t9 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t9 | 1;
        r1 = t9 | 1;
    }
    cnd_2b0d28 = r4 == 0;
    r6 = 0x5408e8;
    r4 = ((r4 != 0) ? 0x51be00 : r4);
    if (!(cnd_2b0d28)) {
    L_2b0d38:
        t10 = *G<u32>(r5 + 0xc);
        r0 = *G<u32>(r4);
        if ((t10 & 2) != 0) {
            t12 = (u32)sub_2ED7D4(r0, 0, 0, r3, 0.0f, f1);
            t14 = (u32)sub_320DD4(*G<u32>(r6));
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2b0d38;
        }
        t15 = (u32)sub_2EE858(r0, 0, 0, r3, 0.0f, f1);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_2b0d6c:
        t16 = (u32)sub_2E790C(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t16 != 0) {
            t18 = (u32)sub_320DD4(*G<u32>(r6));
            r0 = t18;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2b0d6c;
        }
        t20 = (u32)sub_2B94E8(*G<u32>(r5 + 0x3d8), 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t21 = (u32)sub_309828(r5);
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t22 = *G<u32>(r5 + 0x360);
    *G<u32>(fr + 0) = 0x2b1084;
    t23 = (u32)sub_2D8598(r5 + 0x228, r5, t22, 0x2b1078, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(r5 + 0x228) = *G<u32>(r5 + 0x228) | 8;
    t25 = *G<u8>(r5 + 0x22c);
    t26 = *G<u32>(r5 + 0x3bc);
    r2 = t25;
    r0 = r5 + 0x228;
    r3 = 0;
    r1 = t26;
    r14 = 0;
    if (t25 == 1) {
        *G<u32>(r0 + 0xa4) = r1;
        t27 = *G<u32>(r0);
        *G<u32>(r0) = (t27 & 0xfffffff9) | 1;
        r1 = (t27 & 0xfffffff9) | 1;
    }
    t28 = *G<u32>(r5 + 0x360);
    t29 = *G<u32>(t28 + 8);
    r0 = t28;
    r1 = t29;
    if (t29 != 0) {
        t30 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t30 | 1;
        r2 = t30 | 1;
    }
    t31 = *G<u32>(r0 + 0xc);
    r0 = t31;
    if (t31 != 0) {
        t32 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t32 | 1;
        r1 = t32 | 1;
    }
    t33 = *G<u32>(0x51b3f0);
    if (t33 != 0) { t34 = (u32)sub_2B3C6C(((t33 != 0) ? (r5 + 0x228) : t33)); }
    t35 = (u32)sub_2AD594(r5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t36 = *G<u32>(r5 + 0x14);
    r0 = t36;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    if (t36 == 0) {
        t37 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t37 | 1;
        r0 = t37 | 1;
    }
    t38 = *G<u8>(r5 + 0x3e4);
    r0 = t38;
    if (t38 != 0xa) {
    L_2b0e7c:
        ix_2b0e7c = r0 & 0xff;
        r0 = r0 & 0xff;
        switch (ix_2b0e7c) {
            case 0: goto L_2b0eb4;
            case 1: goto L_2b0ec4;
            case 2: goto L_2b10d8;
            case 3: goto L_2b0f9c;
            case 4: goto L_2b0f9c;
            case 5: goto L_2b0f9c;
            case 6: goto L_2b0f9c;
            case 7: goto L_2b0f9c;
            case 8: goto L_2b1298;
            case 9: goto L_2b12a0;
        }
        goto L_2b1354;
    L_2b0eb4:
        t39 = *G<u32>(r5 + 0x14);
        r0 = t39;
        if (t39 != 0) goto L_2b1354;
        goto L_2b1348;
    L_2b0ec4:
        t40 = (u32)sub_2ADA2C(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t41 = *G<u32>(r5 + 0x3d8);
        t43 = (u32)sub_2C6E3C(t41 & 0xff, *G<u32>(r5 + 0x3dc), fr + 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t43;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t43 == 0) goto L_2b0f84;
        t44 = *G<u32>(r5 + 0x3d8);
        t45 = *G<u8>(fr + 0);
        t47 = (u32)sub_2E1D80(*G<u32>(r5 + 0x3dc), t44 & 0xff, t45, 0, f0, f1, 0, 0, f2, f3);
        t49 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x21);
        r1 = 0x21;
        r5 = t49;
        r2 = 0;
        r0 = t49;
        r3 = 0;
        r14 = 0;
        if (t49 != 0) {
            t51 = (u32)sub_2F22D0(*G<u32>(0x530640) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            r6 = 0x530640;
            r4 = 0;
            r0 = t51;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)t51 > (s32)0) {
            L_2b0f44:
                t52 = (u32)sub_2E4E38(r5, r4, 0, 1, f0, f1, 0, 0, f2, f3);
                t54 = (u32)sub_2F22D0(*G<u32>(r6) + 0xb28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                cnd_2b0f44 = (s32)t54 > (s32)(r4 + 1);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t54;
                r14 = 0;
                r4 = r4 + 1;
                if (cnd_2b0f44) goto L_2b0f44;
            }
        }
    L_2b0f78:
        return r0;
    L_2b0f84:
        t55 = (u32)sub_2ADA2C(r5, 1, 0, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_2b0f94:
        *G<u8>(r5 + 0x3e4) = r0;
        goto L_2b1354;
    L_2b0f9c:
        t56 = (u32)sub_2ADA2C(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t57 = *G<u32>(r5 + 0x3b4);
        t59 = (u32)sub_2BAB70(*G<u32>(0x540a10), t57);
        t60 = *G<u32>(r5 + 0x14);
        r1 = 0;
        r0 = t60;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0x540a10;
        if (t60 == 0) {
            t61 = *G<u32>(r5 + 0xc);
            *G<u32>(r5 + 0xc) = t61 & 0xfffffffe;
            r1 = t61 & 0xfffffffe;
        }
        *G<u32>(r5 + 0x14) = r0 + 1;
        *G<u32>(fr + 0) = *G<u32>(r5 + 0x3e0);
        t63 = *G<u32>(r5 + 0x3b4);
        t65 = (u32)sub_2BAB60(t63, fr + 4, 0, *G<u32>(r5 + 0x3d8), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r0 = t65;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t65 == 0) goto L_2b109c;
        t66 = *G<u32>(r5 + 0x3b4);
        t67 = *G<u32>(r5 + 0x3e0);
        t68 = *G<u32>(t66 + 0x380);
        t69 = *G<u32>(r5 + 0x3d8);
        t71 = (u32)sub_199C34(*G<u16>(fr + 4), (u32)(u16)t68, t69 & 0xff, t67, f0, f1, 0, 0, f2, f3);
        t72 = (u32)sub_2ADB14(r5, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t73 = (u32)sub_2ADA2C(r5, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t74 = *G<u32>(r5 + 0x3b4);
        t76 = (u32)sub_304050(*G<u32>(r4), t74, 1, 0, 0.0f, 0.0f);
        *G<u32>(r5 + 0x3b4) = 0;
        t77 = (u32)sub_2AD594(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t77;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    L_2b1058:
        t78 = *G<u32>(r5 + 0x14);
        *G<u32>(r5 + 0x14) = t78 - 1;
        r0 = t78 - 1;
        if (t78 != 1) goto L_2b10cc;
        goto L_2b10c0;
    L_2b109c:
        t79 = (u32)sub_2ADA2C(r5, 1, 0, 0, f0, f1, 0, 0, f2, f3);
        t82 = (u32)sub_2BAAFC(*G<u32>(r4));
        r1 = 0;
        r0 = t82;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2b1058;
    L_2b10c0:
        t83 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t83 | 1;
        r0 = t83 | 1;
    L_2b10cc:
        *G<u8>(r5 + 0x3e4) = 0;
        r0 = 0;
        goto L_2b1354;
    L_2b10d8:
        *G<u8>(r5 + 0x3e4) = 0;
        t84 = *G<u32>(r5 + 0x14);
        r8 = 0;
        r0 = t84;
        if (t84 == 0) {
            t85 = *G<u32>(r5 + 0xc);
            *G<u32>(r5 + 0xc) = t85 & 0xfffffffe;
            r1 = t85 & 0xfffffffe;
        }
        *G<u32>(r5 + 0x14) = r0 + 1;
        *G<u32>(fr + 8) = *G<u32>(r5 + 0x3d8);
        *G<u32>(fr + 0xc) = 0;
        *G<u32>(fr + 0x10) = 0;
        *G<u32>(fr + 0x14) = 0;
        t87 = (u32)sub_2F0AB0(0, 0x29b6, fr + 8, 0, 0.0f, f1);
        t90 = vcallx(t87, 7, 0, 0, *G<u32>(*G<u32>(t87) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0));
        t152 = xr.s1;
        t151 = xr.s0;
        r0 = t90;
        r1 = t87;
        r2 = 1;
        r3 = 0;
        r14 = 0;
        f0 = t151;
        f1 = t152;
        r4 = t87;
        if (t90 != 0) {
            t92 = (u32)sub_304050(*G<u32>(0x540a10), r1, r2, 0, f0, f1);
            t93 = *G<u32>(r4 + 8);
            t95 = (u32)sub_303E90(*G<u32>(0x540a10), t93);
            t96 = *G<u32>(r5 + 0x3d8);
            t98 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, t96, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t100 = (u32)sub_303094(*G<u32>(0x540a10), 0x12);
            if (t100 != 0) { t101 = (u32)sub_303084(0, t100, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
            t103 = *G<u32>(0x540a10);
            t104 = (u32)sub_303094(t103, 0x11);
            r9 = 0x540a10;
            r0 = t104;
            r1 = 0x11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t103;
            r7 = t98;
            if (t104 != 0) {
                t105 = (u32)sub_303084(0, r0, r2, r3, f0, f1, 0, 0, f2, f3);
                t106 = xr.r1;
                r1 = t106;
                r0 = t105;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t107 = (u32)sub_2C59B8(r7, fr + 0x18, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            *G<u32>(fr + 4) = 1;
            *G<u32>(fr + 0) = r8;
            t109 = (u32)sub_2E1704(1, 0, *G<u32>(r5 + 0x3d8) & 0xff, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f);
            *G<u32>(fr + 0) = r8;
            *G<u32>(fr + 4) = r8;
            t110 = *G<u32>(r5 + 0x3d8);
            t112 = (u32)sub_304688(*G<u32>(r9), 0x12, t110, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            *G<u32>(fr + 0) = r8;
            *G<u32>(fr + 4) = r8;
            t114 = *G<u32>(r5 + 0x3d8);
            t116 = (u32)sub_304688(*G<u32>(r9), 0x11, t114, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t118 = (u32)sub_2ADB14(r5, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t119 = (u32)sub_2AD594(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r1 = 0;
            r0 = t119;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t121 = (u32)sub_304050(*G<u32>(0x540a10), r1, r2, 0, f0, f1);
            t122 = *G<u32>(r4 + 8);
            t124 = (u32)sub_303E90(*G<u32>(0x540a10), t122);
            r7 = 0x540a10;
            r0 = t124;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t125 = *G<u32>(r5 + 0x14);
        *G<u32>(r5 + 0x14) = t125 - 1;
        fl_2b126ca = t125 - 1;
        fl_2b126cb = 0;
        fc_2b128c_ne = (t125 - 1) != 0;
        r0 = t125 - 1;
        if ((t125 - 1) == 0) {
            t126 = *G<u32>(r5 + 0xc);
            *G<u32>(r5 + 0xc) = t126 | 1;
            fc_2b128c_ne = fl_2b126ca != fl_2b126cb;
            r0 = t126 | 1;
        }
        if (fc_2b128c_ne) goto L_2b1354;
        goto L_2b1348;
    L_2b1298:
        r0 = 0xa;
        goto L_2b0f94;
    L_2b12a0:
        t128 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x21);
        t129 = *G<u8>(r5 + 0x3e5);
        r0 = t129;
        r1 = 0x21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t128;
        r4 = ((t129 != 0) ? 0 : r4);
        if (t129 != 0) {
        L_2b12c4:
            t131 = (u32)sub_2E19FC(*G<u32>(r5 + 0x3d8), 0, r4, 1, f0, f1, 0, 0, f2, f3);
            cnd_2b12c4 = (s32)(r4 + 1) < (s32)5;
            r0 = t131;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_2b12c4) goto L_2b12c4;
        }
        t132 = (u32)sub_2401F4(r7, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r5 + 0x3d8) = t132;
        t133 = (u32)sub_2ADB14(r5, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t134 = *G<u32>(r5 + 0x3d8);
        t135 = *G<u32>(r5 + 0x364);
        t136 = (u32)sub_2AD7B8(fr + 0, r7, t134);
        *G<u32>(t135 + 0x15c) = *G<u32>(fr + 0);
        *G<u32>(t135 + 0x160) = *G<u32>(fr + 4);
        *G<u32>(t135 + 0x164) = *G<u32>(fr + 8);
        t140 = (u32)sub_2AD594(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u8>(r5 + 0x3e4) = 0;
        t141 = *G<u32>(r5 + 0x14);
        r0 = t141;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t135;
        if (t141 != 0) goto L_2b1354;
    L_2b1348:
        t142 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t142 | 1;
        r0 = t142 | 1;
    L_2b1354:
        t144 = *G<u32>(*G<u32>(0x540948) + 0x18);
        r0 = t144;
        if ((t144 + 1) != 0) goto L_2b0f78;
        t146 = (u32)sub_320DD4(*G<u32>(r6));
        t147 = *G<u32>(0x51b3f0);
        r0 = t147;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t147 != 0) {
            t149 = (u32)sub_301824(*G<u32>(r5 + 0x3d8), 0);
            r0 = t149;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t150 = *G<u8>(r5 + 0x3e4);
        r0 = t150;
        if (t150 != 0xa) goto L_2b0e7c;
    }
    return sub_2ADA2C(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x2b13b8: machine-generated draft
// not decompiled yet: sub_2AD888
GFUNC(0x2b13b8, u32, sub_2B13B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{};
    bool cnd_2b13f0{};
    r5 = r0;
    r4 = 0;
    goto L_2b13d0;
L_2b13c8:
    if (r4 == 7) goto L_2b13fc;
L_2b13d0:
    t1 = (u32)sub_2AD888(r5, r4, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        return 1;
    }
    cnd_2b13f0 = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_2b13f0) goto L_2b13c8;
L_2b13fc:
    return 0;
}

// 0x2b1404: machine-generated draft
// not decompiled yet: sub_2E3754, sub_2E3BD4, sub_2E3FBC, sub_303094, sub_304688
GFUNC(0x2b1404, u32, sub_2B1404, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t3{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_303094(*G<u32>(0x540a10), 0x10);
    r4 = r1;
    r6 = 0x540a10;
    r0 = t2;
    r2 = 0;
    r14 = 0;
    r5 = 0;
    r1 = 0x10;
    if (t2 != 0) {
        *G<u32>(r0 + 0x41c) = r4;
        t3 = (u32)sub_2E3FBC(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r5;
        t5 = (u32)sub_304688(*G<u32>(r6), 0x10, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t6 = xr.r1;
        r0 = t5;
        r3 = 0;
        r2 = 0;
        r1 = t6;
        r14 = 0;
    }
    t8 = (u32)sub_303094(*G<u32>(r6), 0x11);
    r0 = t8;
    r1 = 0x11;
    r2 = 0;
    r14 = 0;
    if (t8 != 0) {
        *G<u32>(r0 + 0x388) = r4;
        t9 = (u32)sub_2E3BD4(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r5;
        t11 = (u32)sub_304688(*G<u32>(r6), 0x11, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t12 = xr.r1;
        r0 = t11;
        r3 = 0;
        r2 = 0;
        r1 = t12;
        r14 = 0;
    }
    t14 = (u32)sub_303094(*G<u32>(r6), 0x12);
    r0 = t14;
    r1 = 0x12;
    r2 = 0;
    r14 = 0;
    if (t14 != 0) {
        *G<u32>(r0 + 0x388) = r4;
        t15 = (u32)sub_2E3754(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r5;
        t17 = (u32)sub_304688(*G<u32>(r6), 0x12, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t18 = xr.r1;
        r0 = t17;
        r3 = 0;
        r2 = 0;
        r1 = t18;
        r14 = 0;
    }
    t20 = (u32)sub_303094(*G<u32>(r6), 0x1e);
    if (t20 != 0) { *G<u8>(t20 + 0x3c1) = r5; }
    return t20;
}

// 0x2b1504: machine-generated draft
// not decompiled yet: sub_2D9018, sub_2DF238, sub_2F4758
GFUNC(0x2b1504, u32, sub_2B1504, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t17{}, t2{}, t3{}, t5{}, t6{}, t8{};
    bool cnd_2b1504{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u16>(r0 + 0xed8);
    if (t1 > 0x270f) { *G<u16>(r0 + 0xed8) = ((t1 > 0x270f) ? 0 : 0x270f); }
    t2 = *G<u32>(0x2b15d4);
    t3 = *G<u32>(0x2b15d8);
    *G<u32>(fr + 0) = t2;
    *G<u32>(fr + 4) = t3;
    t5 = (u32)sub_2DF238(*G<u16>(r0 + 0xed8), 4, fr + 8, r3);
    t6 = *G<u8>(fr + 0);
    *G<u8>(fr + 0) = t6 + *G<u32>(fr + 8);
    t8 = *G<u8>(fr + 1);
    *G<u8>(fr + 1) = t8 + *G<u32>(fr + 0xc);
    t10 = *G<u8>(fr + 2);
    *G<u8>(fr + 2) = t10 + *G<u32>(fr + 0x10);
    t12 = *G<u8>(fr + 3);
    t13 = *G<u32>(fr + 0x14);
    *G<u8>(fr + 3) = t12 + t13;
    *G<u16>(r0 + 0xed8) = *G<u16>(r0 + 0xed8) + 1;
    t15 = *G<u32>(r0 + 0x378);
    cnd_2b1504 = r2 == 0;
    r5 = r0;
    r4 = r0 + 0xe00;
    r7 = r1;
    r6 = r2;
    r3 = 0;
    r14 = 0;
    r0 = t15;
    r1 = t13;
    r2 = 0;
    if (!(cnd_2b1504)) {
        t16 = (u32)sub_2D9018(r0, r7, fr + 0, r6, f0, f1, 0, 0, f2, f3);
        return t16;
    }
    t17 = (u32)sub_2F4758(r0, r7, fr + 0, 0, f0, f1, 0, 0, f2, f3);
    return t17;
}

// 0x2b15dc: machine-generated draft
// not decompiled yet: sub_2D72E0, sub_317A5C
GFUNC(0x2b15dc, u32, sub_2B15DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t29{}, t3{}, t31{}, t32{}, t35{}, t4{}, t5{}, t6{}, t9{};
    bool cnd_2b16bc{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_2D72E0(*G<u32>(r0 + 0x368));
    t3 = *G<u32>(r0 + 0x36c);
    t4 = *G<u32>(t3);
    r1 = t2;
    r4 = r0;
    r6 = 0;
    r2 = t4;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if ((s32)t4 <= (s32)t2) {
        t5 = *G<u32>(r4 + 0x394);
        t6 = *G<u32>(t5 + 0x18);
        *G<u8>(t6 + 0xb7) = *G<u8>(t6 + 0xb7) & 0xfe;
        t9 = *G<u32>(*G<u32>(t5 + 0x14) + 4);
        *G<u8>(t9 + 0x1cf) = *G<u8>(t9 + 0x1cf) | 4;
        return t9;
    }
    t11 = *G<u32>(r0 + 4);
    t12 = *G<u32>(t11 + (4 + ((r1 + (r1 << 1)) << 2)));
    t13 = *G<u32>(t11 + (8 + ((r1 + (r1 << 1)) << 2)));
    r0 = t11;
    r1 = t13;
    r3 = 0xa8654391;
    r2 = t12;
    if (t12 == 0xa8654391) {
        t14 = *G<u32>(r4 + 0xb4c);
        t15 = *G<u32>(r4 + 0x394);
        r12 = t14;
        r5 = t15;
        r0 = 0;
        if (t14 > 0) {
        L_2b1680:
            t16 = *G<u32>((r4 + (((r0 << 3) - r0) << 2)) + 0x3b4);
            r3 = (r0 << 3) - r0;
            r2 = t16;
            if (t16 == r1) {
                *G<u32>(fr + 0) = *G<u32>((r4 + (((r0 << 3) - r0) << 2)) + 0x3a8);
                t18 = *G<u32>((r4 + (((r0 << 3) - r0) << 2)) + 0x3ac);
                *G<u32>(fr + 4) = t18;
                t19 = *G<u32>((r4 + (((r0 << 3) - r0) << 2)) + 0x3b0);
                *G<u32>(fr + 8) = t19;
                r1 = t18;
                r0 = t19;
                f0 = u2f(t19);
                goto L_2b16d8;
            }
            cnd_2b16bc = r12 > (r0 + 1);
            r0 = r0 + 1;
            if (cnd_2b16bc) goto L_2b1680;
        }
        *G<float>(fr + 0) = 0.0f;
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = 0.0f;
        f0 = 0.0f;
    L_2b16d8:
        *G<float>(fr + 8) = f0 + 0.25f;
        t20 = (u32)sub_317A5C(r5 + 0xc, fr + 0);
        t22 = *G<u32>(fr + 0);
        t23 = *G<u32>(fr + 4);
        t24 = *G<u32>(fr + 8);
        *G<u32>(r5 + 0x1c) = t22;
        *G<u32>(r5 + 0x20) = t23;
        *G<u32>(r5 + 0x24) = t24;
        t25 = *G<u32>(r4 + 0x394);
        t26 = *G<u32>(t25 + 0x18);
        *G<u8>(t26 + 0xb7) = (*G<u8>(t26 + 0xb7) & 0xfe) | 1;
        t29 = *G<u32>(*G<u32>(t25 + 0x14) + 4);
        *G<u8>(t29 + 0x1cf) = *G<u8>(t29 + 0x1cf) | 4;
        return t29;
    }
    t31 = *G<u32>(r4 + 0x394);
    t32 = *G<u32>(t31 + 0x18);
    *G<u8>(t32 + 0xb7) = *G<u8>(t32 + 0xb7) & 0xfe;
    t35 = *G<u32>(*G<u32>(t31 + 0x14) + 4);
    *G<u8>(t35 + 0x1cf) = *G<u8>(t35 + 0x1cf) | 4;
    return t35;
}

// 0x2b15e4: machine-generated draft
// not decompiled yet: sub_2D72E0, sub_317A5C
GFUNC(0x2b15e4, u32, sub_2B15E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t29{}, t3{}, t31{}, t32{}, t35{}, t4{}, t5{}, t6{}, t9{};
    bool cnd_2b16bc{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_2D72E0(*G<u32>(r0 + 0x368));
    t3 = *G<u32>(r0 + 0x36c);
    t4 = *G<u32>(t3);
    r4 = r0;
    r6 = r1;
    r2 = t4;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r1 = t2;
    if ((s32)t4 <= (s32)t2) {
        t5 = *G<u32>(r4 + 0x394);
        t6 = *G<u32>(t5 + 0x18);
        *G<u8>(t6 + 0xb7) = *G<u8>(t6 + 0xb7) & 0xfe;
        t9 = *G<u32>(*G<u32>(t5 + 0x14) + 4);
        *G<u8>(t9 + 0x1cf) = *G<u8>(t9 + 0x1cf) | 4;
        return t9;
    }
    t11 = *G<u32>(r0 + 4);
    t12 = *G<u32>(t11 + (4 + ((r1 + (r1 << 1)) << 2)));
    t13 = *G<u32>(t11 + (8 + ((r1 + (r1 << 1)) << 2)));
    r0 = t11;
    r1 = t13;
    r3 = 0xa8654391;
    r2 = t12;
    if (t12 == 0xa8654391) {
        t14 = *G<u32>(r4 + 0xb4c);
        t15 = *G<u32>(r4 + 0x394);
        r12 = t14;
        r5 = t15;
        r0 = 0;
        if (t14 > 0) {
        L_2b1680:
            t16 = *G<u32>((r4 + (((r0 << 3) - r0) << 2)) + 0x3b4);
            r3 = (r0 << 3) - r0;
            r2 = t16;
            if (t16 == r1) {
                *G<u32>(fr + 0) = *G<u32>((r4 + (((r0 << 3) - r0) << 2)) + 0x3a8);
                t18 = *G<u32>((r4 + (((r0 << 3) - r0) << 2)) + 0x3ac);
                *G<u32>(fr + 4) = t18;
                t19 = *G<u32>((r4 + (((r0 << 3) - r0) << 2)) + 0x3b0);
                *G<u32>(fr + 8) = t19;
                r1 = t18;
                r0 = t19;
                f0 = u2f(t19);
                goto L_2b16d8;
            }
            cnd_2b16bc = r12 > (r0 + 1);
            r0 = r0 + 1;
            if (cnd_2b16bc) goto L_2b1680;
        }
        *G<float>(fr + 0) = 0.0f;
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = 0.0f;
        f0 = 0.0f;
    L_2b16d8:
        *G<float>(fr + 8) = f0 + 0.25f;
        t20 = (u32)sub_317A5C(r5 + 0xc, fr + 0);
        t22 = *G<u32>(fr + 0);
        t23 = *G<u32>(fr + 4);
        t24 = *G<u32>(fr + 8);
        *G<u32>(r5 + 0x1c) = t22;
        *G<u32>(r5 + 0x20) = t23;
        *G<u32>(r5 + 0x24) = t24;
        t25 = *G<u32>(r4 + 0x394);
        t26 = *G<u32>(t25 + 0x18);
        *G<u8>(t26 + 0xb7) = (*G<u8>(t26 + 0xb7) & 0xfe) | 1;
        t29 = *G<u32>(*G<u32>(t25 + 0x14) + 4);
        *G<u8>(t29 + 0x1cf) = *G<u8>(t29 + 0x1cf) | 4;
        return t29;
    }
    t31 = *G<u32>(r4 + 0x394);
    t32 = *G<u32>(t31 + 0x18);
    *G<u8>(t32 + 0xb7) = *G<u8>(t32 + 0xb7) & 0xfe;
    t35 = *G<u32>(*G<u32>(t31 + 0x14) + 4);
    *G<u8>(t35 + 0x1cf) = *G<u8>(t35 + 0x1cf) | 4;
    return t35;
}

// 0x2b1770: machine-generated draft
// not decompiled yet: sub_2D4CC4, sub_2E9750, sub_2E9824, sub_317A5C
GFUNC(0x2b1770, u32, sub_2B1770, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{};
    u32 t1{}, t12{}, t16{}, t18{}, t2{}, t22{}, t24{}, t25{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t39{}, t4{}, t40{}, t41{}, t44{}, t46{}, t49{}, t51{}, t53{}, t57{}, t60{}, t62{}, t64{}, t68{}, t71{}, t73{}, t75{}, t79{}, t82{}, t84{}, t85{};
    float t14{}, t15{}, t20{}, t21{}, t26{}, t27{};
    const Frame fr(128, 32);   // 96 bytes of locals, 8 stack arguments
    *G<u32>(fr + 96) = a4;
    *G<u32>(fr + 100) = a5;
    *G<u32>(fr + 104) = a6;
    *G<u32>(fr + 108) = a7;
    *G<u32>(fr + 112) = a8;
    *G<u32>(fr + 116) = a9;
    *G<u32>(fr + 120) = a10;
    *G<u32>(fr + 124) = a11;
    t1 = *G<u32>(fr + 0x64);
    t2 = *G<u32>(fr + 0x68);
    t3 = *G<u32>(fr + 0x6c);
    t4 = *G<u32>(fr + 0x60);
    *G<float>(r0 + 4) = 0.20000000298023224f;
    *G<u8>(r0 + 8) = 2;
    *G<u32>(r0) = 0x49ab98;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x10) = 0x4c92d8;
    *G<u32>(r0 + 0x34) = r3;
    *G<u32>(r0 + 0x38) = t4;
    *G<u32>(r0 + 0x3c) = 0x4c7618;
    *G<u32>(r0 + 0x44) = 0;
    *G<u32>(r0 + 0x4c) = 0x4c7618;
    *G<u32>(r0 + 0x48) = 0;
    *G<u32>(r0 + 0x54) = 0;
    *G<u32>(r0 + 0x5c) = 0x4c7618;
    *G<u32>(r0 + 0x58) = 0;
    *G<u32>(r0 + 0x64) = 0;
    *G<u32>(r0 + 0x68) = 0;
    *G<u32>(r0 + 0x6c) = *G<u32>(t1);
    *G<u32>(r0 + 0x70) = *G<u32>(t1 + 4);
    *G<u32>(r0 + 0x74) = *G<u32>(t1 + 8);
    *G<u32>(r0 + 0x78) = *G<u32>(t2);
    *G<u32>(r0 + 0x7c) = *G<u32>(t2 + 4);
    *G<u32>(r0 + 0x80) = *G<u32>(t2 + 8);
    *G<u8>(r0 + 0x84) = t3;
    *G<u32>(r0 + 0x44) = r1;
    t12 = (u32)sub_2E9824(*G<u32>(r1 + 4), 0x2b1a58, 0, 0, 0.20000000298023224f, f1, 0, 0, f2, f3);
    t14 = xr.s2;
    t15 = xr.s3;
    *G<u32>(r0 + 0x48) = t12;
    t16 = *G<u32>(0x51d574);
    *G<u32>(r0 + 0x54) = r2;
    t18 = (u32)sub_2E9824(*G<u32>(r2 + 4), t16, 0, 0, 0.0f, 0.0f, 0, 0, t14, t15);
    t20 = xr.s2;
    t21 = xr.s3;
    *G<u32>(r0 + 0x58) = t18;
    t22 = *G<u32>(0x51d578);
    *G<u32>(r0 + 0x64) = r2;
    t24 = (u32)sub_2E9824(*G<u32>(r2 + 4), t22, 0, 0, 0.0f, 0.0f, 0, 0, t20, t21);
    t25 = xr.r1;
    t26 = xr.s2;
    t27 = xr.s3;
    *G<u32>(r0 + 0x68) = t24;
    t28 = *G<u32>(r1 + 8);
    r4 = r0;
    r7 = r1;
    r5 = r2;
    r9 = 0;
    r8 = t3;
    r6 = 0x4c7618;
    r10 = 0x51d560;
    r3 = 0;
    r14 = 0;
    f2 = t26;
    f3 = t27;
    r0 = t28;
    r2 = 0;
    r1 = t25;
    if (t28 != 0) {
        t29 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t29 | 1;
        r1 = t29 | 1;
    }
    t30 = *G<u32>(r7 + 0xc);
    r0 = t30;
    if (t30 != 0) {
        t31 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t31 | 1;
        r1 = t31 | 1;
    }
    t32 = *G<u32>(r5 + 8);
    r0 = t32;
    if (t32 != 0) {
        t33 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t33 | 1;
        r1 = t33 | 1;
    }
    t34 = *G<u32>(r5 + 0xc);
    r0 = t34;
    if (t34 != 0) {
        t35 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t35 | 1;
        r1 = t35 | 1;
    }
    t36 = *G<u32>(r4 + 0x68);
    *G<u8>(t36 + 0xb7) = (*G<u8>(t36 + 0xb7) & 0xfe) | 1;
    t39 = *G<u32>(*G<u32>(r4 + 0x64) + 4);
    t40 = *G<u8>(t39 + 0x1cf);
    *G<u8>(t39 + 0x1cf) = t40 | 4;
    r0 = t39;
    r1 = t40 | 4;
    if (r8 != 0) {
        t41 = (u32)sub_2E9750(fr + 4, r4 + 0x4c);
        *G<float>(fr + 0xc) = *G<float>(fr + 0xc) - 1.0f;
        t44 = (u32)sub_317A5C(r4 + 0x4c, fr + 4);
        t46 = (u32)sub_2E9750(fr + 4, r4 + 0x5c);
        *G<float>(fr + 0xc) = *G<float>(fr + 0xc) - 0.25f;
        t49 = (u32)sub_317A5C(r4 + 0x5c, fr + 4);
        t51 = *G<u32>(r10 + 0x1c);
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0x10) = r5;
        *G<u32>(fr + 0x14) = r9;
        t53 = (u32)sub_2E9824(*G<u32>(r5 + 4), t51, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x14) = t53;
        t57 = (u32)sub_2E9750(fr + 0x20, fr + 8);
        *G<float>(fr + 0x28) = *G<float>(fr + 0x28) + -0.30000001192092896f;
        t60 = (u32)sub_317A5C(fr + 8, fr + 0x20);
        t62 = *G<u32>(r10 + 0x20);
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0x10) = r5;
        *G<u32>(fr + 0x14) = r9;
        t64 = (u32)sub_2E9824(*G<u32>(r5 + 4), t62, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x14) = t64;
        t68 = (u32)sub_2E9750(fr + 0x20, fr + 8);
        *G<float>(fr + 0x28) = *G<float>(fr + 0x28) + -0.30000001192092896f;
        t71 = (u32)sub_317A5C(fr + 8, fr + 0x20);
        t73 = *G<u32>(r10 + 0x24);
        *G<u32>(fr + 0x20) = r6;
        *G<u32>(fr + 0x28) = r5;
        *G<u32>(fr + 0x2c) = r9;
        t75 = (u32)sub_2E9824(*G<u32>(r5 + 4), t73, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x2c) = t75;
        t79 = (u32)sub_2E9750(fr + 4, fr + 0x20);
        *G<float>(fr + 0xc) = *G<float>(fr + 0xc) - 1.2999999523162842f;
        t82 = (u32)sub_317A5C(fr + 0x20, fr + 4);
        *G<float>(fr + 0x18) = 0.0f;
        *G<float>(fr + 0x1c) = 0.0f;
        t84 = (u32)sub_2D4CC4(r4 + 0x3c, fr + 0x18);
        *G<float>(fr + 0x30) = 0.0f;
        *G<float>(fr + 0x34) = 0.0f;
        t85 = (u32)sub_2D4CC4(r4 + 0x4c, fr + 0x30);
        r1 = 0;
        r0 = t85;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        f16 = 0.0f;
    }
    return r4;
}

// 0x2b1a7c: machine-generated draft
// not decompiled yet: sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_317FC8
GFUNC(0x2b1a7c, u32, sub_2B1A7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t12{}, t18{}, t19{}, t21{}, t22{}, t23{}, t5{}, t7{}, t8{}, t9{};
    float t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{};
    const Frame fr(80, 32);   // 48 bytes of locals, 8 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    *G<u32>(fr + 56) = a6;
    *G<u32>(fr + 60) = a7;
    *G<u32>(fr + 64) = a8;
    *G<u32>(fr + 68) = a9;
    *G<u32>(fr + 72) = a10;
    *G<u32>(fr + 76) = a11;
    t1 = *G<u32>((r0 + (r1 << 2)) + 0x35c);
    t2 = *G<float>(fr + 0x30);
    t3 = *G<float>(fr + 0x34);
    t4 = *G<float>(fr + 0x38);
    r6 = r2;
    r5 = r0 + (r1 << 2);
    r7 = r3;
    r4 = t1;
    f18 = t2;
    f16 = t3;
    f17 = t4;
    r2 = fr + 0x34;
    if (t1 == 0) {
        *G<u32>(fr + 0) = 1;
        t5 = *G<u32>(r0 + 0x384);
        t7 = (u32)sub_2D9914(t5, *G<u32>(0x51b8e8 + (r1 << 2)), 0x2b1b60, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        *G<u32>(r5 + 0x35c) = t7;
        r2 = 0;
        r0 = t7;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        r4 = t7;
    }
    t8 = (u32)sub_317FC8(r4 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t9 = *G<u32>(r4 + 0x14);
    t12 = vcallx(t9, 4, *G<u32>(*G<u32>(t9) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t17 = xr.s3;
    t16 = xr.s2;
    t15 = xr.s1;
    t14 = xr.s0;
    *G<float>(fr + 0) = f18;
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f17;
    t18 = (u32)sub_2D97B8(r4 + 0x18, *G<u32>(r4 + 0x14), r6, r7, t14, t15, *G<u32>(fr + 0), *G<u32>(fr + 4), t16, t17, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t19 = *G<u8>(r4 + 0x11c);
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t19 != 0) {
        t21 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = 0;
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t22 = (u32)sub_2D9480(r4, 1);
    *G<u8>(r4 + 0x44) = 4;
    t23 = (u32)sub_2D95BC(r4, 0x11);
    return r4;
}

// 0x2b1b64: machine-generated draft
// not decompiled yet: sub_2E9824
GFUNC(0x2b1b64, u32, sub_2B1B64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f4{};
    u32 t2{}, t3{};
    bool cnd_2b1b64{};
    *G<float>(r0 + 4) = ((r3 == 0) ? 0.4000000059604645f : ((r3 != 0) ? 0.5f : f0));
    *G<u8>(r0 + 8) = ((r3 == 0) ? 1 : ((r3 != 0) ? 2 : r0));
    *G<u32>(r0 + 0x10) = 0x4c92d8;
    *G<u32>(r0) = 0x4cab54;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x34) = 0x4c7618;
    *G<u32>(r0 + 0x40) = 0;
    *G<u8>(r0 + 0x5c) = r3;
    *G<u32>(r0 + 0x3c) = r1;
    t2 = (u32)sub_2E9824(*G<u32>(r1 + 4), r2, 0, 0, ((r3 == 0) ? 0.4000000059604645f : ((r3 != 0) ? 0.5f : f0)), f1, 0, 0, f2, f3);
    t3 = xr.r1;
    *G<u32>(r0 + 0x40) = t2;
    cnd_2b1b64 = r3 == 0;
    r5 = r3;
    r4 = r0;
    f0 = 0.0f;
    r1 = t3;
    r2 = 0;
    r14 = 0;
    f1 = 360.0f;
    f2 = 200.0f;
    f3 = 600.0f;
    f4 = -200.0f;
    r0 = r0 + 0x44;
    r3 = 0;
    if (!(cnd_2b1b64)) {
        *G<float>(r0) = f3;
        *G<float>(r0 + 4) = f1;
        *G<float>(r0 + 8) = f0;
        *G<float>(r4 + 0x50) = f2;
        *G<float>(r4 + 0x54) = f1;
        *G<float>(r4 + 0x58) = f0;
        f3 = f0;
    } else {
        *G<float>(r0) = f2;
        *G<float>(r0 + 4) = f1;
        *G<float>(r0 + 8) = f0;
        *G<float>(r4 + 0x50) = f4;
        *G<float>(r4 + 0x54) = f1;
        *G<float>(r4 + 0x58) = f0;
        f2 = f0;
    }
    return r4;
}

// 0x2b1c5c: machine-generated draft
// not decompiled yet: sub_2D9018, sub_2E9750, sub_2E9824, sub_2FC3E4, sub_304BD8, sub_317A5C, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x2b1c5c, u32, sub_2B1C5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11, u32 a12)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t102{}, t104{}, t108{}, t111{}, t113{}, t116{}, t118{}, t12{}, t121{}, t122{}, t123{}, t125{}, t126{}, t129{}, t131{}, t133{}, t136{}, t137{}, t138{}, t139{}, t14{}, t141{}, t142{}, t143{}, t145{}, t148{}, t151{}, t154{}, t155{}, t156{}, t19{}, t22{}, t23{}, t25{}, t27{}, t28{}, t32{}, t37{}, t39{}, t42{}, t43{}, t44{}, t49{}, t51{}, t55{}, t58{}, t6{}, t61{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t72{}, t74{}, t8{}, t80{}, t82{}, t84{}, t86{}, t87{}, t88{}, t90{}, t95{}, t97{};
    u64 t132{}, t29{}, t45{}, t46{}, t47{}, t48{}, t50{}, t52{}, t53{}, t54{}, t56{}, t57{}, t59{}, t60{}, t62{}, t63{};
    float t10{}, t100{}, t101{}, t106{}, t107{}, t11{}, t127{}, t128{}, t134{}, t135{}, t144{}, t147{}, t149{}, t150{}, t16{}, t17{}, t2{}, t3{}, t30{}, t4{}, t71{}, t92{}, t93{}, t94{}, t99{};
    bool cnd_2b1f88{}, cnd_2b23b4{};
    const Frame fr(300, 36);   // 264 bytes of locals, 9 stack arguments
    *G<u32>(fr + 264) = a4;
    *G<u32>(fr + 268) = a5;
    *G<u32>(fr + 272) = a6;
    *G<u32>(fr + 276) = a7;
    *G<u32>(fr + 280) = a8;
    *G<u32>(fr + 284) = a9;
    *G<u32>(fr + 288) = a10;
    *G<u32>(fr + 292) = a11;
    *G<u32>(fr + 296) = a12;
    *G<u32>(fr + 212) = r0;
    *G<u32>(fr + 216) = r1;
    *G<u32>(fr + 220) = r2;
    *G<u32>(fr + 224) = r3;
    t1 = *G<u32>(fr + 0x124);
    t2 = *G<float>(fr + 0x118);
    t3 = *G<float>(fr + 0x11c);
    t4 = *G<float>(fr + 0x120);
    t6 = (u32)sub_2FC3E4(*G<u32>(0x530640) + 0xb28, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    r5 = r0;
    r9 = r1;
    r10 = r2;
    r4 = 0x530640;
    r7 = t1;
    f18 = t2;
    f19 = t3;
    f20 = t4;
    r3 = 0;
    r14 = 0;
    r0 = t6;
    r1 = 0;
    r2 = 0;
    if (t6 != 0) {
        t8 = (u32)sub_304BD8(*G<u32>(r4) + 0xb28, r9, 0, 0, f0, f1, 0, 0, f2, f3);
        t10 = *G<float>(0x499d00);
        t11 = *G<float>(0x499d04);
        *G<float>(fr + 0x18) = t10;
        *G<float>(fr + 0x1c) = t11;
        *G<u32>(fr + 0x80) = 0;
        r0 = (((s32)t8 > (s32)0x1869f) ? 0x1869f : t8);
        r1 = 0x51eb851f;
        r2 = 0x66666667;
        r3 = fr + 0x18;
        r12 = 1;
        r14 = 0;
        f0 = t10;
        f1 = t11;
        r6 = 0x4c7618;
        r11 = 0;
        f17 = 0.0f;
        f16 = 2.0f;
        r8 = 0xffffffff;
        r4 = 0;
        if (r9 != 0x50) {
            if (r9 == 0x53) goto L_2b1dac;
            goto L_2b1e90;
        }
        if ((s32)r0 >= (s32)0) goto L_2b1e90;
        *G<u16>(fr + 0x18) = r12;
        *G<u16>(fr + 0x1a) = r11;
        *G<u16>(fr + 0x1c) = r11;
        t12 = *G<u32>(r5 + 0x35c);
        t14 = (u32)sub_2E9824(*G<u32>(t12 + 4), 0x2b20a0, 0, 0, f0, f1, 0, 0, f2, f3);
        t16 = xr.s2;
        t17 = xr.s3;
        *G<u8>(t14 + 0xb7) = *G<u8>(t14 + 0xb7) & 0xfe;
        t19 = *G<u32>(t12 + 4);
        *G<u8>(t19 + 0x1cf) = *G<u8>(t19 + 0x1cf) | 4;
        t22 = (u32)sub_2D9018(*G<u32>(r5 + 0x35c), 0x2b20bc, 0x2b20b8, 0x2b20ac, 0.0f, 0.0f, 0, 0, t16, t17);
        *G<u32>(fr + 0x5c) = t22;
        t23 = (u32)sub_2E9750(fr + 0xa4, t22);
        *G<float>(fr + 0x50) = 28.0f;
        *G<float>(fr + 0x54) = f17;
        *G<float>(fr + 0x58) = f17;
        t25 = (u32)sub_31B9F4(fr + 0xa4, fr + 0x50, fr + 0x98);
        t27 = (u32)sub_317A5C(*G<u32>(fr + 0x5c), fr + 0x98);
        t28 = xr.r1;
        *G<u32>(fr + 0x80) = 0xfffffffe;
        r4 = 0xfffffff4;
        r1 = t28;
        r0 = 0xfffffffe;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2b2000;
    L_2b1dac:
        if ((s32)r0 >= (s32)0x64) {
            *G<u16>(fr + 0x18) = r12;
            *G<u16>(fr + 0x1a) = r11;
            *G<u16>(fr + 0x1c) = r11;
            r4 = 0xfffffffc;
            goto L_2b2000;
        }
        t29 = (u64)(s64)(s32)r2 * (s64)(s32)r0;
        r2 = (u32)((s32)(u32)(t29 >> 32) >> 2);
        r1 = (u32)((s32)(u32)(t29 >> 32) >> 2) - (u32)((s32)(u32)(t29 >> 32) >> 0x1f);
        if ((s32)r0 >= (s32)0xa) {
            *G<u16>(fr + 0x18) = r1;
            *G<u16>(fr + 0x1a) = r0 + (((0 - r1) + ((0 - r1) << 2)) << 1);
            r0 = r0 + (((0 - r1) + ((0 - r1) << 2)) << 1);
            r1 = (0 - r1) + ((0 - r1) << 2);
        } else {
            *G<u16>(fr + 0x18) = r0 + (((0 - r1) + ((0 - r1) << 2)) << 1);
            r4 = 4;
            r0 = r0 + (((0 - r1) + ((0 - r1) << 2)) << 1);
            r1 = (0 - r1) + ((0 - r1) << 2);
        }
        t30 = *G<float>(r5 + 0x35c);
        *G<u32>(fr + 0x50) = r6;
        *G<float>(fr + 0x58) = t30;
        *G<u32>(fr + 0x5c) = r11;
        t32 = (u32)sub_2E9824(*G<u32>(f2u(t30) + 4), 0x2b20d4, 0, 0, t30, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x5c) = t32;
        *G<float>(t32 + 0x48) = 16.0f;
        *G<float>(t32 + 0x4c) = 16.0f;
        t37 = *G<u32>(*G<u32>(fr + 0x58) + 4);
        *G<u8>(t37 + 0x1cf) = *G<u8>(t37 + 0x1cf) | 4;
        *G<u32>(fr + 4) = fr + 0xa4;
        t39 = (u32)sub_2E9750(fr + 0xb0, fr + 0x50);
        *G<float>(fr + 0x98) = f16;
        *G<float>(fr + 0x9c) = f17;
        *G<float>(fr + 0xa0) = f17;
        t42 = (u32)sub_31B9F4(fr + 0xb0, fr + 0x98, *G<u32>(fr + 4));
        t43 = (u32)sub_317A5C(fr + 0x50, fr + 0xa4);
        t44 = xr.r1;
        r0 = t43;
        r1 = t44;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2b2000;
    L_2b1e90:
        r12 = 0x2710;
        r3 = 0x10624dd3;
        if ((s32)r0 >= (s32)0x2710) {
            t45 = (u64)(s64)(s32)0x68db8bad * (s64)(s32)r0;
            *G<u16>(fr + 0x18) = (u32)((s32)(u32)(t45 >> 32) >> 0xc) - (u32)((s32)(u32)(t45 >> 32) >> 0x1f);
            t46 = (u64)(s64)(s32)r3 * (s64)(s32)r0;
            t47 = (u64)(s64)(s32)r1 * (s64)(s32)r0;
            t48 = (u64)(s64)(s32)r2 * (s64)(s32)((u32)((s32)(u32)(t46 >> 32) >> 6) - (u32)((s32)(u32)(t46 >> 32) >> 0x1f));
            t49 = (0 - ((u32)((s32)(u32)(t48 >> 32) >> 2) - (u32)((s32)(u32)(t48 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t48 >> 32) >> 2) - (u32)((s32)(u32)(t48 >> 32) >> 0x1f))) << 2);
            *G<u16>(fr + 0x1a) = ((u32)((s32)(u32)(t46 >> 32) >> 6) - (u32)((s32)(u32)(t46 >> 32) >> 0x1f)) + (t49 << 1);
            t50 = (u64)(s64)(s32)r2 * (s64)(s32)((u32)((s32)(u32)(t47 >> 32) >> 5) - (u32)((s32)(u32)(t47 >> 32) >> 0x1f));
            t51 = (0 - ((u32)((s32)(u32)(t50 >> 32) >> 2) - (u32)((s32)(u32)(t50 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t50 >> 32) >> 2) - (u32)((s32)(u32)(t50 >> 32) >> 0x1f))) << 2);
            *G<u16>(fr + 0x1c) = ((u32)((s32)(u32)(t47 >> 32) >> 5) - (u32)((s32)(u32)(t47 >> 32) >> 0x1f)) + (t51 << 1);
            r12 = (u32)((s32)(u32)(t46 >> 32) >> 6) - (u32)((s32)(u32)(t46 >> 32) >> 0x1f);
            r14 = (u32)(t48 >> 32);
            r3 = r2;
            r1 = t51;
            r0 = ((u32)((s32)(u32)(t47 >> 32) >> 5) - (u32)((s32)(u32)(t47 >> 32) >> 0x1f)) + (t51 << 1);
            r2 = (u32)((s32)(u32)(t50 >> 32) >> 2);
            goto L_2b2000;
        }
        if ((s32)r0 >= (s32)0x3e8) {
            t52 = (u64)(s64)(s32)r3 * (s64)(s32)r0;
            *G<u16>(fr + 0x1c) = r8;
            *G<u16>(fr + 0x18) = (u32)((s32)(u32)(t52 >> 32) >> 6) - (u32)((s32)(u32)(t52 >> 32) >> 0x1f);
            t53 = (u64)(s64)(s32)r1 * (s64)(s32)r0;
            t54 = (u64)(s64)(s32)r2 * (s64)(s32)((u32)((s32)(u32)(t53 >> 32) >> 5) - (u32)((s32)(u32)(t53 >> 32) >> 0x1f));
            t55 = (0 - ((u32)((s32)(u32)(t54 >> 32) >> 2) - (u32)((s32)(u32)(t54 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t54 >> 32) >> 2) - (u32)((s32)(u32)(t54 >> 32) >> 0x1f))) << 2);
            *G<u16>(fr + 0x1a) = ((u32)((s32)(u32)(t53 >> 32) >> 5) - (u32)((s32)(u32)(t53 >> 32) >> 0x1f)) + (t55 << 1);
            t56 = (u64)(s64)(s32)r2 * (s64)(s32)r0;
            t57 = (u64)(s64)(s32)r2 * (s64)(s32)((u32)((s32)(u32)(t56 >> 32) >> 2) - (u32)((s32)(u32)(t56 >> 32) >> 0x1f));
            t58 = (0 - ((u32)((s32)(u32)(t57 >> 32) >> 2) - (u32)((s32)(u32)(t57 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t57 >> 32) >> 2) - (u32)((s32)(u32)(t57 >> 32) >> 0x1f))) << 2);
            *G<u16>(fr + 0x1e) = ((u32)((s32)(u32)(t56 >> 32) >> 2) - (u32)((s32)(u32)(t56 >> 32) >> 0x1f)) + (t58 << 1);
            r14 = (u32)((s32)(u32)(t54 >> 32) >> 2);
            r12 = t55;
            r1 = t58;
            r0 = ((u32)((s32)(u32)(t56 >> 32) >> 2) - (u32)((s32)(u32)(t56 >> 32) >> 0x1f)) + (t58 << 1);
            r2 = (u32)((s32)(u32)(t57 >> 32) >> 2);
            goto L_2b2000;
        }
        if ((s32)r0 < (s32)0x64) goto L_2b227c;
        t59 = (u64)(s64)(s32)r1 * (s64)(s32)r0;
        t60 = (u64)(s64)(s32)r2 * (s64)(s32)((u32)((s32)(u32)(t59 >> 32) >> 5) - (u32)((s32)(u32)(t59 >> 32) >> 0x1f));
        t61 = (0 - ((u32)((s32)(u32)(t60 >> 32) >> 2) - (u32)((s32)(u32)(t60 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t60 >> 32) >> 2) - (u32)((s32)(u32)(t60 >> 32) >> 0x1f))) << 2);
        *G<u16>(fr + 0x18) = ((u32)((s32)(u32)(t59 >> 32) >> 5) - (u32)((s32)(u32)(t59 >> 32) >> 0x1f)) + (t61 << 1);
        t62 = (u64)(s64)(s32)r2 * (s64)(s32)r0;
        *G<u16>(fr + 0x1a) = r8;
        t63 = (u64)(s64)(s32)r2 * (s64)(s32)((u32)((s32)(u32)(t62 >> 32) >> 2) - (u32)((s32)(u32)(t62 >> 32) >> 0x1f));
        t64 = (0 - ((u32)((s32)(u32)(t63 >> 32) >> 2) - (u32)((s32)(u32)(t63 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t63 >> 32) >> 2) - (u32)((s32)(u32)(t63 >> 32) >> 0x1f))) << 2);
        *G<u16>(fr + 0x1c) = ((u32)((s32)(u32)(t62 >> 32) >> 2) - (u32)((s32)(u32)(t62 >> 32) >> 0x1f)) + (t64 << 1);
        t65 = (0 - ((u32)((s32)(u32)(t62 >> 32) >> 2) - (u32)((s32)(u32)(t62 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t62 >> 32) >> 2) - (u32)((s32)(u32)(t62 >> 32) >> 0x1f))) << 2);
        *G<u16>(fr + 0x1e) = (u32)(s32)(s16)(r0 + (t65 << 1));
        cnd_2b1f88 = (u32)(s32)(s16)(r0 + (t65 << 1)) != 0;
        r12 = (u32)((s32)(u32)(t63 >> 32) >> 2);
        r1 = t65;
        r14 = (u32)((s32)(u32)(t60 >> 32) >> 2);
        r2 = ((u32)((s32)(u32)(t62 >> 32) >> 2) - (u32)((s32)(u32)(t62 >> 32) >> 0x1f)) + (t64 << 1);
        r0 = (((u32)(s32)(s16)(r0 + (t65 << 1)) == 0) ? 0xfffffffe : (u32)(s32)(s16)(r0 + (t65 << 1)));
        if (cnd_2b1f88) goto L_2b2000;
    L_2b1ffc:
        *G<u16>(fr + 0x1e) = r0;
    L_2b2000:
        t66 = *G<u32>(fr + 0x128);
        r0 = t66;
        if (t66 != 0) {
            t67 = (u32)(s32)*G<s16>(fr + 0x18);
            if ((t67 + 1) == 0) { *G<u16>(fr + 0x18) = r8; }
            t68 = (u32)(s32)*G<s16>(fr + 0x1a);
            r1 = t68;
            r0 = (((t68 + 1) == 0) ? 1 : (((t67 + 1) == 0) ? 1 : 0));
            if ((t68 + 1) != 0) {
                if (r0 == 0) goto L_2b203c;
            }
            *G<u16>(fr + 0x1a) = r8;
        L_2b203c:
            t69 = (u32)(s32)*G<s16>(fr + 0x1c);
            r1 = t69;
            r0 = (((t69 + 1) == 0) ? 1 : r0);
            if ((t69 + 1) != 0) {
                if (r0 == 0) goto L_2b2058;
            }
            *G<u16>(fr + 0x1c) = r8;
        L_2b2058:
            t70 = (u32)(s32)*G<s16>(fr + 0x1e);
            r1 = t70;
            if ((t70 + 1) != 0) {
                if (r0 == 0) goto L_2b2070;
            }
            *G<u16>(fr + 0x1e) = r8;
        }
    L_2b2070:
        t71 = *G<float>(r5 + 0x35c);
        t72 = *G<u32>(0x51b558 + (r10 << 2));
        r0 = 0x51b558;
        f0 = t71;
        r1 = t72;
        goto L_2b20f4;
    L_2b20f4:
        *G<u32>(fr + 0x60) = r6;
        *G<float>(fr + 0x68) = f0;
        *G<u32>(fr + 0x6c) = r11;
        t74 = (u32)sub_2E9824(*G<u32>(f2u(f0) + 4), r1, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x6c) = t74;
        *G<u8>(t74 + 0xb7) = (*G<u8>(t74 + 0xb7) & 0xfe) | 1;
        t80 = *G<u32>(*G<u32>(fr + 0x68) + 4);
        *G<u8>(t80 + 0x1cf) = *G<u8>(t80 + 0x1cf) | 4;
        t82 = *G<u32>(fr + 0x108);
        t84 = (u32)sub_317A5C(fr + 0x60, *G<u32>(fr + 0xe0) + ((t82 + (t82 << 1)) << 2));
        t86 = (u32)sub_31F1A0(fr + 0x20, 0x17766c, 0x10, 3);
        t87 = *G<u32>(r5 + 0x35c);
        t88 = *G<u32>(fr + 0x10c);
        *G<u32>(fr + 0x28) = t87;
        t90 = (u32)sub_2E9824(*G<u32>(t87 + 4), t88, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t92 = xr.s2;
        t93 = xr.s3;
        *G<u32>(fr + 0x2c) = t90;
        t94 = *G<float>(r5 + 0x35c);
        t95 = *G<u32>(fr + 0x110);
        *G<float>(fr + 0x38) = t94;
        t97 = (u32)sub_2E9824(*G<u32>(f2u(t94) + 4), t95, 0, 0, t94, 0.0f, 0, 0, t92, t93);
        t99 = xr.s2;
        t100 = xr.s3;
        *G<u32>(fr + 0x3c) = t97;
        t101 = *G<float>(r5 + 0x35c);
        t102 = *G<u32>(fr + 0x114);
        *G<float>(fr + 0x48) = t101;
        t104 = (u32)sub_2E9824(*G<u32>(f2u(t101) + 4), t102, 0, 0, t101, 0.0f, 0, 0, t99, t100);
        t106 = xr.s2;
        t107 = xr.s3;
        *G<u32>(fr + 0x4c) = t104;
        t108 = *G<u32>(fr + 0x2c);
        *G<u8>(t108 + 0xb7) = *G<u8>(t108 + 0xb7) & 0xfe;
        t111 = *G<u32>(*G<u32>(fr + 0x28) + 4);
        *G<u8>(t111 + 0x1cf) = *G<u8>(t111 + 0x1cf) | 4;
        t113 = *G<u32>(fr + 0x3c);
        *G<u8>(t113 + 0xb7) = *G<u8>(t113 + 0xb7) & 0xfe;
        t116 = *G<u32>(*G<u32>(fr + 0x38) + 4);
        *G<u8>(t116 + 0x1cf) = *G<u8>(t116 + 0x1cf) | 4;
        t118 = *G<u32>(fr + 0x4c);
        *G<u8>(t118 + 0xb7) = *G<u8>(t118 + 0xb7) & 0xfe;
        t121 = *G<u32>(*G<u32>(fr + 0x48) + 4);
        t122 = *G<u8>(t121 + 0x1cf);
        *G<u8>(t121 + 0x1cf) = t122 | 4;
        *G<u32>(fr + 0x70) = r6;
        *G<u32>(fr + 0x78) = r11;
        *G<u32>(fr + 0x7c) = r11;
        r0 = t121;
        r1 = t122 | 4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t106;
        f3 = t107;
        if (r7 != 0) {
            t123 = *G<u32>(r5 + 0x35c);
            *G<u32>(fr + 0x78) = t123;
            t125 = (u32)sub_2E9824(*G<u32>(t123 + 4), r7, 0, 0, f0, f1, 0, 0, f2, f3);
            t126 = xr.r1;
            t127 = xr.s2;
            t128 = xr.s3;
            *G<u32>(fr + 0x7c) = t125;
            r0 = t125;
            r1 = t126;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f2 = t127;
            f3 = t128;
        }
        t129 = (u32)sub_2E9750(fr + 8, fr + 0x20);
        *G<float>(fr + 0x8c) = f18;
        *G<float>(fr + 0x90) = f19;
        *G<float>(fr + 0x94) = f20;
        t131 = (u32)(s32)*G<s16>(fr + 0x1e);
        r1 = 1;
        r0 = t131;
        r2 = 0;
        r14 = 0;
        f17 = 4.0f;
        r11 = 0;
        r6 = 0;
        if ((t131 + 2) != 0) goto L_2b22b0;
        goto L_2b22a4;
    L_2b227c:
        t132 = (u64)(s64)(s32)r2 * (s64)(s32)r0;
        *G<u16>(fr + 0x18) = r11;
        *G<u16>(fr + 0x1a) = r8;
        *G<u16>(fr + 0x1c) = (u32)((s32)(u32)(t132 >> 32) >> 2) - (u32)((s32)(u32)(t132 >> 32) >> 0x1f);
        t133 = (0 - ((u32)((s32)(u32)(t132 >> 32) >> 2) - (u32)((s32)(u32)(t132 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t132 >> 32) >> 2) - (u32)((s32)(u32)(t132 >> 32) >> 0x1f))) << 2);
        r2 = (u32)((s32)(u32)(t132 >> 32) >> 2);
        r1 = t133;
        r0 = r0 + (t133 << 1);
        goto L_2b1ffc;
    L_2b22a4:
        t134 = *G<float>(fr + 8);
        *G<float>(fr + 8) = t134 + f17;
        f0 = t134 + f17;
    L_2b22b0:
        t135 = *G<float>(fr + 8);
        *G<float>(fr + 8) = t135 + (float)(s32)r4;
        f0 = t135 + (float)(s32)r4;
        f1 = t135;
        r8 = fr + 0x18;
        r4 = 0;
    L_2b22cc:
        t136 = (u32)(s32)*G<s16>(r8 + (r4 << 1));
        r0 = t136;
        if ((t136 + 2) != 0) {
            if ((r0 + 1) != 0) {
                if (r1 == 0) { *G<float>(fr + 8) = ((r1 == 0) ? (f0 + f17) : f0); }
                f0 = ((r1 == 0) ? (f0 + f17) : f0);
                if ((s32)r0 >= (s32)0) {
                    if ((s32)r0 <= (s32)9) { t137 = *G<u32>((((s32)r0 <= (s32)9) ? 0x51b56c : r1) + (r0 << 2)); }
                    r1 = (((s32)r0 <= (s32)9) ? t137 : (((s32)r0 <= (s32)9) ? 0x51b56c : r1));
                    if ((s32)r0 <= (s32)9) goto L_2b230c;
                }
                r1 = 0;
            L_2b230c:
                t138 = *G<u32>(r5 + 0x35c);
                t139 = *G<u32>(0x51b558 + (r10 << 2));
                t141 = (u32)sub_2D9018(t138, r1, *G<u32>((fr + 0x8c) + (r6 << 2)), t139, f0, f1, 0, 0, f2, f3);
                t142 = (u32)sub_317A5C(t141, fr + 8);
                t143 = xr.r1;
                t144 = *G<float>(fr + 8);
                *G<float>(fr + 8) = t144 + f17;
                r2 = 0;
                r0 = t142;
                r3 = 0;
                r1 = t143;
                r14 = 0;
                f0 = t144 + f17;
                r6 = r6 + 1;
                if (r4 == 0) goto L_2b2384;
                goto L_2b23b0;
            }
            if (r7 == 0) goto L_2b23b4;
            if (r1 == 0) { *G<float>(fr + 8) = ((r1 == 0) ? (f0 + f16) : f0); }
            t145 = (u32)sub_317A5C(fr + 0x70, fr + 8);
            t147 = *G<float>(fr + 8);
            *G<float>(fr + 8) = t147 + f16;
            f0 = t147 + f16;
            r1 = 0;
            r0 = t145;
            r2 = 0;
            r14 = 0;
            r11 = 1;
            goto L_2b23b4;
        L_2b2384:
            if (r9 == 0x53) {
                t148 = (u32)(s32)*G<s16>(fr + 0x1c);
                if ((t148 + 2) != 0) { *G<float>(fr + 8) = (((t148 + 2) != 0) ? (f0 - f16) : f0); }
                r0 = t148;
                f0 = (((t148 + 2) != 0) ? (f0 - f16) : f0);
            }
            t149 = *G<float>(fr + 0x80);
            t150 = *G<float>(fr + 8);
            *G<float>(fr + 8) = t150 + (float)(s32)f2u(t149);
            f0 = t150 + (float)(s32)f2u(t149);
            f1 = t150;
        L_2b23b0:
            r1 = 0;
        L_2b23b4:
            cnd_2b23b4 = (s32)(r4 + 1) < (s32)4;
            r4 = r4 + 1;
            if (cnd_2b23b4) goto L_2b22cc;
        }
        if (r7 != 0) {
            t151 = *G<u32>(fr + 0x7c);
            *G<u8>(t151 + 0xb7) = (*G<u8>(t151 + 0xb7) & 0xfe) | r11;
            t154 = *G<u32>(*G<u32>(fr + 0x78) + 4);
            t155 = *G<u8>(t154 + 0x1cf);
            *G<u8>(t154 + 0x1cf) = t155 | 4;
            r0 = t154;
            r1 = t155 | 4;
        }
        t156 = (u32)sub_322B24(fr + 0x20, 0x17768c, 0x10, 3);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = 1;
        r14 = 0;
    }
    return r0;
}

// 0x2b2428: machine-generated draft
// not decompiled yet: sub_17F27C, sub_2D2878, sub_2E7CEC, sub_2E8BFC, sub_2E8DB8, sub_2ED210, sub_2ED2A4, sub_2ED7D4, sub_2EDB04, sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE858, sub_2EE8C4, sub_2EEA3C, sub_2EEFA0, sub_2F3F24, sub_2F4CF8, sub_2F5220, sub_2FD338, sub_303EEC, sub_303F0C, sub_303F58, sub_303F78, sub_303FB4, sub_304448, sub_306494, sub_307B84, sub_307DD0, sub_307DD8, sub_307FB0, sub_308030, sub_308C28, sub_308CEC, sub_308F88, sub_309284, sub_309330, sub_309340, sub_309358, sub_3150D4, sub_3154A4, sub_31B9F4
GFUNC(0x2b2428, u32, sub_2B2428, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t51{}, t52{}, t54{}, t55{}, t57{}, t58{}, t59{}, t60{}, t61{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t70{}, t72{}, t8{}, t9{};
    const Frame fr(272);   // 272 bytes of locals
    t1 = (u32)sub_17F27C(0);
    t2 = (u32)sub_307B84(fr + 4, 0, 1);
    t3 = (u32)sub_304448(fr + 4);
    t4 = (u32)sub_2EEA3C(fr + 4, 0, 0, 0);
    t5 = (u32)sub_303FB4(0x13b, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_2E8DB8(fr + 4, 5, 0, 0, 30.0f, 0.20000000298023224f);
    t8 = (u32)sub_2EE858(fr + 4, 0, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2FD338(0x1fbc, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t10 = (u32)sub_308030(fr + 0xd0);
    *G<u32>(fr + 0) = 2;
    t11 = (u32)sub_307FB0(fr + 0xd0, 0x50b5a9df, 0x5493800, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t12 = (u32)sub_2E7CEC(fr + 0xd0, fr + 0xac);
    *G<float>(fr + 0xa0) = 0.0f;
    *G<float>(fr + 0xa4) = 100.0f;
    *G<float>(fr + 0xa8) = 0.0f;
    t13 = (u32)sub_3154A4(r1, fr + 0xa0, fr + 0xac);
    t14 = (u32)sub_307DD0(fr + 0xd0, fr + 0xac);
    *G<float>(fr + 0xa0) = 7.0f;
    *G<float>(fr + 0xa4) = 7.0f;
    *G<float>(fr + 0xa8) = 7.0f;
    *G<u32>(fr + 0) = 0;
    t15 = (u32)sub_2EDB04(fr + 0xd0, fr + 0xa0, 0, 0, 1.600000023841858f, 0.0f, *G<u32>(fr + 0));
    t16 = (u32)sub_303FB4(0x133, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_2E8DB8(fr + 4, 5, 0, 0, 10.0f, 0.20000000298023224f);
    t19 = (u32)sub_2EE858(fr + 4, 0, 0, 0, 0.0f, 0.0f);
    t20 = (u32)sub_2E8DB8(fr + 4, 5, 0, 0, 10.0f, 0.20000000298023224f);
    t21 = (u32)sub_303F78(0xff, 0xff, 0xff, 2);
    t22 = (u32)sub_303F58(2, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    f17 = 0.20000000298023224f;
    f16 = 0.0f;
    f18 = 1.0f;
    r0 = t22;
    r1 = 0;
L_2b25a0:
    t23 = (u32)sub_2F3F24();
    r0 = fr + 4;
    r1 = 0;
    r14 = 0;
    if (t23 != 0) {
        t24 = (u32)sub_2ED7D4(r0, 0, 0, r3, 0.0f, f1);
        t25 = (u32)sub_2F4CF8();
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2b25a0;
    }
    t26 = (u32)sub_2EE858(r0, 0, 0, r3, 0.0f, f1);
    *G<float>(fr + 0xa0) = 20000.0f;
    *G<float>(fr + 0xa4) = f16;
    *G<float>(fr + 0xa8) = 20000.0f;
    t27 = (u32)sub_307DD0(fr + 0xd0, fr + 0xa0);
    t28 = (u32)sub_309358(r5);
    t29 = (u32)sub_309340(fr + 0xb8, t28);
    t30 = (u32)sub_2E8BFC(fr + 4, 0, 0, 0, f16);
    t31 = (u32)sub_2EE344(fr + 4);
    t32 = (u32)sub_2EEFA0(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t33 = (u32)sub_2D2878();
    r0 = t33;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t33;
    if (t33 == 0) {
        t34 = (u32)sub_306494();
        r0 = t34;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t34;
    }
    t35 = (u32)sub_309330(fr + 0xb8);
    *G<float>(fr + 0xac) = f16;
    *G<float>(fr + 0xb0) = -1100.0f;
    *G<float>(fr + 0xb4) = 300.0f;
    t36 = (u32)sub_31B9F4(t35, fr + 0xac, fr + 0xa0);
    t37 = (u32)sub_307DD8(r5, fr + 0xa0);
    *G<float>(fr + 0xa0) = f16;
    *G<float>(fr + 0xa4) = 3.1415927410125732f;
    *G<float>(fr + 0xa8) = f16;
    t39 = (u32)sub_3150D4(r5, fr + 0xa0, 0, 0);
    t40 = (u32)sub_2F5220(0, 0, 0, 0, f18);
    t41 = (u32)sub_307DD0(fr + 0xb8, r4);
    t42 = (u32)sub_308F88(fr + 0xb8);
    *G<float>(fr + 0xac) = f16;
    *G<float>(fr + 0xb0) = -100.0f;
    *G<float>(fr + 0xb4) = f16;
    t44 = (u32)sub_31B9F4(r4, fr + 0xac, fr + 0xa0);
    t45 = (u32)sub_307DD0(fr + 0xb8, fr + 0xa0);
    t46 = (u32)sub_308C28(fr + 0xb8, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t48 = (u32)sub_308CEC(fr + 0xb8, 1);
    t49 = (u32)sub_303FB4(0xb1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t51 = (u32)sub_303EEC(2, 0, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
    t52 = (u32)sub_303F0C();
    t54 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t55 = (u32)sub_303FB4(0x2f, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t57 = (u32)sub_2EEA3C(fr + 4, 0, 0, 0);
    t58 = (u32)sub_304448(fr + 4);
    t59 = (u32)sub_2EE8C4(fr + 4, 0, 0, 0, 1300.0f, 0.699999988079071f);
    t60 = (u32)sub_2EE858(fr + 4, 0, 0, 0, 0.0f, 0.0f);
    t61 = (u32)sub_2F5220(0, 0, 0, 0, f18);
    t63 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t64 = (u32)sub_2FD338(0x1fbd, 0, 0, 0, f17, 0.0f);
    t65 = (u32)sub_2EE500(fr + 4, 2, 0, 0, 0.699999988079071f);
    t66 = (u32)sub_2EE858(fr + 4, 0, 0, 0, 0.0f, 0.0f);
    t67 = (u32)sub_2EE344(fr + 4);
    t68 = (u32)sub_309284(fr + 0xb8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t70 = (u32)sub_309284(fr + 0xd0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t72 = (u32)sub_2EE220(fr + 4, 0, 0, 0, 0.0f, 0.0f);
    return t72;
}

// 0x2b286c: machine-generated draft
// not decompiled yet: sub_2E6794, sub_2ED210, sub_2ED2A4, sub_2EDB04, sub_2EDB7C, sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE83C, sub_2EE858, sub_2EE8C4, sub_2EEA3C, sub_2F4BA4, sub_2F5220, sub_2F82A0, sub_2F9844, sub_2FD338, sub_303CA0, sub_303FB4, sub_304448, sub_306494, sub_3064A4, sub_307B84, sub_307DD0, sub_30804C, sub_30845C, sub_308980, sub_308C28, sub_308CEC, sub_308F88, sub_309284, sub_309340, sub_309358
GFUNC(0x2b286c, u32, sub_2B286C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t52{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(280);   // 280 bytes of locals
    t1 = (u32)sub_308980();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 < 2) {
        t2 = (u32)sub_307B84(fr + 4, 0, 1);
        t3 = (u32)sub_304448(fr + 4);
        t4 = (u32)sub_2EEA3C(fr + 4, 0, 0, 0);
        *G<float>(fr + 0xe4) = 6250.0f;
        *G<float>(fr + 0xe8) = 50.0f;
        *G<float>(fr + 0xec) = 5250.0f;
        *G<float>(fr + 0xd8) = 6250.0f;
        *G<float>(fr + 0xdc) = 1187.5f;
        *G<float>(fr + 0xe0) = 6513.2998046875f;
        t5 = (u32)sub_303CA0(fr + 4, fr + 0xd8, fr + 0xe4, 3, 2.0f, 6513.2998046875f, 0, 0, 0.0f, 0.0f);
        t6 = (u32)sub_2EE858(fr + 4, 0, 0, 0, 0.0f, 0.0f);
        t7 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
        t8 = (u32)sub_309358(1);
        t9 = (u32)sub_309340(fr + 0xc0, t8);
        *G<float>(fr + 0xe4) = 6250.0f;
        *G<float>(fr + 0xe8) = 0.0f;
        *G<float>(fr + 0xec) = 5250.0f;
        t10 = (u32)sub_307DD0(fr + 0xc0, fr + 0xe4);
        t11 = (u32)sub_308F88(fr + 0xc0);
        t13 = (u32)sub_2EDB7C(fr + 0xc0, 0, 0, 0, 0.0f, 0.0f);
        t14 = (u32)sub_308C28(fr + 0xc0, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t16 = (u32)sub_308CEC(fr + 0xc0, 1);
        *G<float>(fr + 0xe4) = 1.0f;
        *G<float>(fr + 0xe8) = 1.0f;
        *G<float>(fr + 0xec) = 1.0f;
        *G<u32>(fr + 0) = 0;
        t17 = (u32)sub_2EDB04(fr + 0xc0, fr + 0xe4, 0, 0, 1.0f, 0.0f, *G<u32>(fr + 0));
        t18 = (u32)sub_303FB4(0x10a, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t20 = (u32)sub_2F4BA4(fr + 0xc0);
        t21 = (u32)sub_2F5220(0, 0, 0, 0, 0.699999988079071f);
        t23 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
        t24 = (u32)sub_303FB4(0x2f, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t26 = (u32)sub_2EE500(fr + 4, 3, 0, 0, 2.0f);
        t27 = (u32)sub_2EE858(fr + 4, 0, 0, 0, 0.0f, 0.0f);
        t28 = (u32)sub_2EE344(fr + 4);
        t30 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
        t31 = (u32)sub_304448(fr + 4);
        t32 = (u32)sub_2EEA3C(fr + 4, 0, 0, 0);
        t33 = (u32)sub_2EE8C4(fr + 4, 3, 0, 0, 1000.0f, 0.800000011920929f);
        t34 = (u32)sub_2EE858(fr + 4, 0, 0, 0, 0.0f, 0.0f);
        t35 = (u32)sub_306494();
        t36 = (u32)sub_30845C(fr + 0xa0, t35, 0, 0, 0.0f);
        *G<u32>(fr + 0) = 1;
        t37 = (u32)sub_3064A4(fr + 0xa0, 0, 0, 0, 0.0f, 0.5f, *G<u32>(fr + 0));
        t38 = (u32)sub_2F4BA4(fr + 0xa0);
        t39 = (u32)sub_2EE83C(fr + 0xa0, 1, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
        *G<u8>(fr + 0xb8) = 0;
        t40 = (u32)sub_2F9844(fr + 0xa0, 0x1f, 1, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t41 = (u32)sub_2E6794(fr + 0xa0, 1, 0, 0, 0.0f);
        t42 = (u32)sub_2FD338(0x1dce, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t43 = (u32)sub_2EE83C(fr + 0xa0, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
        t44 = (u32)sub_2EE500(fr + 4, 3, 0, 0, 0.800000011920929f);
        t45 = (u32)sub_2EE858(fr + 4, 0, 0, 0, 0.0f, 0.0f);
        t46 = (u32)sub_2EE344(fr + 4);
        t47 = (u32)sub_2F82A0(2);
        t48 = (u32)sub_30804C(fr + 0xa0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t50 = (u32)sub_309284(fr + 0xc0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t52 = (u32)sub_2EE220(fr + 4, 0, 0, 0, 0.0f, 0.0f);
        r2 = 0;
        r1 = 0;
        r0 = t52;
        r3 = 0;
        r14 = 0;
        f17 = 0.800000011920929f;
        f18 = 0.30000001192092896f;
        f20 = 2.0f;
        f16 = 1.0f;
        f19 = 0.0f;
        r4 = 0;
        r5 = 0x49f580;
    }
    return r0;
}

// 0x2b2b50: machine-generated draft
// not decompiled yet: sub_2E6794, sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE83C, sub_2EE858, sub_2EE8C4, sub_2EEA3C, sub_2F4BA4, sub_2F9844, sub_2FD338, sub_304448, sub_306494, sub_3064A4, sub_307ADC, sub_307B84, sub_30804C, sub_30845C
GFUNC(0x2b2b50, u32, sub_2B2B50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t5{}, t6{}, t8{};
    const Frame fr(216);   // 216 bytes of locals
    t1 = (u32)sub_307ADC(5);
    t3 = (u32)sub_307ADC(6);
    t5 = ((t3 != 0) ? (((t1 != 0) ? 1 : 0) + 1) : ((t1 != 0) ? 1 : 0));
    t6 = (u32)sub_307ADC(7);
    t8 = (u32)sub_307ADC(8);
    t10 = ((t8 != 0) ? (((t6 != 0) ? (t5 + 1) : t5) + 1) : ((t6 != 0) ? (t5 + 1) : t5));
    t11 = (u32)sub_307ADC(9);
    t13 = (u32)sub_307ADC(0xa);
    t14 = xr.r1;
    t15 = ((t13 != 0) ? (((t11 != 0) ? (t10 + 1) : t10) + 1) : ((t11 != 0) ? (t10 + 1) : t10));
    r4 = t15;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    switch (t15) {
        case 0: goto L_2b2d54;
        case 1: goto L_2b2be4;
        case 2: goto L_2b2bec;
        case 3: goto L_2b2bf4;
        case 4: goto L_2b2bfc;
        case 5: goto L_2b2c04;
    }
    goto L_2b2d54;
L_2b2be4:
    r4 = 0x1dc9;
    goto L_2b2c08;
L_2b2bec:
    r4 = 0x1dca;
    goto L_2b2c08;
L_2b2bf4:
    r4 = 0x1dcb;
    goto L_2b2c08;
L_2b2bfc:
    r4 = 0x1dcc;
    goto L_2b2c08;
L_2b2c04:
    r4 = 0x1dcd;
L_2b2c08:
    t16 = (u32)sub_307B84(fr + 4, 0, 1);
    t17 = (u32)sub_304448(fr + 4);
    t18 = (u32)sub_2EEA3C(fr + 4, 0, 0, 0);
    t19 = (u32)sub_2EE8C4(fr + 4, 3, 0, 0, 1000.0f, 0.800000011920929f);
    t20 = (u32)sub_2EE858(fr + 4, 0, 0, 0, 0.0f, 0.0f);
    t21 = (u32)sub_306494();
    t22 = (u32)sub_30845C(fr + 0xa0, t21, 0, 0, 0.0f);
    *G<u32>(fr + 0) = 1;
    t23 = (u32)sub_3064A4(fr + 0xa0, 0, 0, 0, 0.0f, 0.5f, *G<u32>(fr + 0));
    t24 = (u32)sub_2F4BA4(fr + 0xa0);
    t25 = (u32)sub_2EE83C(fr + 0xa0, 1, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
    *G<u8>(fr + 0xb8) = 0;
    t26 = (u32)sub_2F9844(fr + 0xa0, 0x1f, 1, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t27 = (u32)sub_2E6794(fr + 0xa0, 1, 0, 0, 0.0f);
    t28 = (u32)sub_2FD338(r4, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t29 = (u32)sub_2EE83C(fr + 0xa0, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
    t30 = (u32)sub_2EE500(fr + 4, 3, 0, 0, 0.800000011920929f);
    t31 = (u32)sub_2EE858(fr + 4, 0, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_2EE344(fr + 4);
    t33 = (u32)sub_30804C(fr + 0xa0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t35 = (u32)sub_2EE220(fr + 4, 0, 0, 0, 0.0f, 0.0f);
    r2 = 0;
    r1 = 0;
    r0 = t35;
    r3 = 0;
    r14 = 0;
    f16 = 0.800000011920929f;
    f17 = 0.0f;
    f18 = 0.30000001192092896f;
L_2b2d54:
    return r0;
}

// 0x2b2d90: machine-generated draft
// not decompiled yet: sub_2E7E9C
GFUNC(0x2b2d90, u32, sub_2B2D90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t12{}, t13{}, t16{}, t17{}, t20{}, t21{}, t24{}, t4{}, t5{}, t8{}, t9{};
    float t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{};
    bool cnd_2b2e38{};
    t1 = *G<u32>(r0 + 0x368);
    *G<u32>(r0) = 0x4cc8f4;
    r6 = r0;
    r1 = 0x4cc8f4;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0, f1);
        t26 = xr.s1;
        t25 = xr.s0;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t25;
        f1 = t26;
    }
    r5 = 0;
L_2b2dbc:
    t5 = *G<u32>((r6 + (r5 << 2)) + 0x36c);
    r4 = r6 + (r5 << 2);
    r0 = t5;
    if (t5 != 0) {
        t8 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t28 = xr.s1;
        t27 = xr.s0;
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t27;
        f1 = t28;
    }
    t9 = *G<u32>(r4 + 0x38c);
    r0 = t9;
    if (t9 != 0) {
        t12 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t30 = xr.s1;
        t29 = xr.s0;
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t29;
        f1 = t30;
    }
    t13 = *G<u32>(r4 + 0x3ac);
    r0 = t13;
    if (t13 != 0) {
        t16 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t32 = xr.s1;
        t31 = xr.s0;
        r1 = 0;
        r0 = t16;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t31;
        f1 = t32;
    }
    t17 = *G<u32>(r4 + 0x3cc);
    r0 = t17;
    if (t17 != 0) {
        t20 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t34 = xr.s1;
        t33 = xr.s0;
        r1 = 0;
        r0 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t33;
        f1 = t34;
    }
    t21 = *G<u32>(r4 + 0x3ec);
    r0 = t21;
    if (t21 != 0) {
        t24 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t36 = xr.s1;
        t35 = xr.s0;
        r1 = 0;
        r0 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t35;
        f1 = t36;
    }
    cnd_2b2e38 = (s32)(r5 + 1) < (s32)8;
    r5 = r5 + 1;
    if (cnd_2b2e38) goto L_2b2dbc;
    return sub_2E7E9C(r6, 0, 0, r3, f0, f1);
}

// 0x2b2e54: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x2b2e54, u32, sub_2B2E54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1 + 0x368) = 0;
    *G<u32>(t1) = 0x4cc8f4;
    *G<u32>(t1 + 0x458) = r2;
    *G<u8>(t1 + 0x45c) = r3;
    return t1;
}

// 0x2b2e84: machine-generated draft
GFUNC(0x2b2e84, u32, sub_2B2E84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{};
    u32 t1{}, t2{}, t32{};
    u64 t8{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_2b2ef4{}, cnd_2b2efc{}, cnd_2b2f74{};
    if (r0 == r1) return r0;
    r5 = r0 + 0x18;
    r6 = (((r0 + 0x18) != r1) ? 0x2aaaaaab : r6);
    if ((r0 + 0x18) != r1) {
    L_2b2ea0:
        t1 = *G<u32>(r5);
        t2 = *G<u32>(r0);
        t3 = *G<float>(r5 + 4);
        t4 = *G<float>(r5 + 8);
        t5 = *G<float>(r5 + 0xc);
        t6 = *G<float>(r5 + 0x10);
        t7 = *G<float>(r5 + 0x14);
        r12 = t1;
        r3 = ((t1 >= t2) ? r5 : (r5 + 4));
        r2 = r5;
        f0 = t3;
        f1 = t4;
        f2 = t5;
        f3 = t6;
        f4 = t7;
        if (t1 >= t2) goto L_2b2f5c;
        r4 = r2 - r0;
        r3 = r2 + 0x18;
        if ((s32)(r2 - r0) > (s32)0x17) {
            t8 = (u64)(s64)(s32)r6 * (s64)(s32)r4;
            r7 = (u32)((s32)(u32)(t8 >> 32) >> 2);
            r4 = (u32)((s32)(u32)(t8 >> 32) >> 2) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f);
            if ((((u32)((s32)(u32)(t8 >> 32) >> 2) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) & 1) != 0) {
                t9 = *G<float>(r5 - 0x18);
                t10 = *G<float>(r5 - 0x14);
                t11 = *G<float>(r5 - 0x10);
                t12 = *G<float>(r5 - 0xc);
                t13 = *G<float>(r5 - 8);
                t14 = *G<float>(r5 - 4);
                *G<float>(r3 - 0x18) = t9;
                *G<float>(r3 - 0x14) = t10;
                *G<float>(r3 - 0x10) = t11;
                *G<float>(r3 - 0xc) = t12;
                *G<float>(r3 - 8) = t13;
                *G<float>(r3 - 4) = t14;
                r2 = r5 - 0x18;
                r3 = r3 - 0x18;
                f5 = t9;
                f6 = t10;
                f7 = t11;
                f8 = t12;
                f9 = t13;
                f10 = t14;
            }
            cnd_2b2ef4 = (u32)((s32)r4 >> 1) == 0;
            r4 = (u32)((s32)r4 >> 1);
            if (!(cnd_2b2ef4)) {
            L_2b2efc:
                t15 = *G<float>(r2 - 0x18);
                t16 = *G<float>(r2 - 0x14);
                t17 = *G<float>(r2 - 0x10);
                t18 = *G<float>(r2 - 0xc);
                t19 = *G<float>(r2 - 8);
                t20 = *G<float>(r2 - 4);
                *G<float>(r3 - 0x18) = t15;
                *G<float>(r3 - 0x14) = t16;
                *G<float>(r3 - 0x10) = t17;
                *G<float>(r3 - 0xc) = t18;
                *G<float>(r3 - 8) = t19;
                *G<float>(r3 - 4) = t20;
                t21 = *G<float>(r2 - 0x30);
                t22 = *G<float>(r2 - 0x2c);
                t23 = *G<float>(r2 - 0x28);
                t24 = *G<float>(r2 - 0x24);
                t25 = *G<float>(r2 - 0x20);
                t26 = *G<float>(r2 - 0x1c);
                *G<float>(r3 - 0x30) = t21;
                *G<float>(r3 - 0x2c) = t22;
                *G<float>(r3 - 0x28) = t23;
                *G<float>(r3 - 0x24) = t24;
                *G<float>(r3 - 0x20) = t25;
                *G<float>(r3 - 0x1c) = t26;
                cnd_2b2efc = r4 != 1;
                r7 = r3 - 0x18;
                r2 = r2 - 0x30;
                f5 = t21;
                f6 = t22;
                f7 = t23;
                f8 = t24;
                f9 = t25;
                f10 = t26;
                r4 = r4 - 1;
                r3 = r3 - 0x30;
                if (cnd_2b2efc) goto L_2b2efc;
            }
        }
        *G<u32>(r0) = r12;
        *G<float>(r0 + 4) = f0;
        *G<float>(r0 + 8) = f1;
        *G<float>(r0 + 0xc) = f2;
        *G<float>(r0 + 0x10) = f3;
        *G<float>(r0 + 0x14) = f4;
        r2 = r0 + 4;
        goto L_2b2f74;
    L_2b2f38:
        t27 = *G<float>(r2 + 4);
        t28 = *G<float>(r2 + 8);
        t29 = *G<float>(r2 + 0xc);
        t30 = *G<float>(r2 + 0x10);
        t31 = *G<float>(r2 + 0x14);
        *G<u32>(r3) = r4;
        *G<float>(r3 + 4) = t27;
        *G<float>(r3 + 8) = t28;
        *G<float>(r3 + 0xc) = t29;
        *G<float>(r3 + 0x10) = t30;
        *G<float>(r3 + 0x14) = t31;
        r7 = r3 + 4;
        f5 = t27;
        f6 = t28;
        f7 = t29;
        f8 = t30;
        f9 = t31;
        r3 = r2;
    L_2b2f5c:
        t32 = *G<u32>(r3 - 0x18);
        r2 = r3 - 0x18;
        r4 = t32;
        if (r12 < t32) goto L_2b2f38;
        *G<u32>(r3) = r12;
        *G<float>(r3 + 4) = f0;
        *G<float>(r3 + 8) = f1;
        *G<float>(r3 + 0xc) = f2;
        *G<float>(r3 + 0x10) = f3;
        *G<float>(r3 + 0x14) = f4;
        r3 = r3 + 4;
    L_2b2f74:
        cnd_2b2f74 = (r5 + 0x18) != r1;
        r5 = r5 + 0x18;
        if (cnd_2b2f74) goto L_2b2ea0;
    }
    return r0;
}

// 0x2b2f8c: machine-generated draft
// not decompiled yet: sub_2627A4, sub_2B2F8C
GFUNC(0x2b2f8c, u32, sub_2B2F8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{};
    u32 t13{}, t14{}, t16{}, t17{}, t2{}, t28{}, t3{}, t35{}, t36{}, t4{}, t42{}, t43{}, t44{}, t45{}, t46{}, t5{}, t52{}, t53{}, t58{}, t7{};
    u64 t1{}, t15{}, t41{}, t6{};
    float t10{}, t11{}, t12{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t37{}, t38{}, t39{}, t40{}, t47{}, t48{}, t49{}, t50{}, t51{}, t54{}, t55{}, t56{}, t57{}, t8{}, t9{};
    bool cnd_2b2f8c{}, cnd_2b302c{}, cnd_2b30d8{}, cnd_2b313c{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 24) = r0;
    *G<u32>(fr + 28) = r1;
    *G<u32>(fr + 32) = r2;
    *G<u32>(fr + 36) = r3;
    cnd_2b2f8c = (s32)(r1 - r0) < (s32)0x198;
    r4 = r0;
    r5 = r2;
    r8 = (((s32)(r1 - r0) >= (s32)0x198) ? 0x2aaaaaab : r8);
    r0 = r1 - r0;
    if (cnd_2b2f8c) goto L_2b314c;
L_2b2fac:
    if (r5 == 0) goto L_2b2ffc;
    t1 = (u64)(s64)(s32)r8 * (s64)(s32)(r1 - r4);
    t2 = *G<u32>(r4);
    t3 = *G<u32>(r1 - 0x18);
    t4 = ((u32)((s32)(u32)(t1 >> 32) >> 3) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t1 >> 32) >> 3) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f)) << 1);
    t5 = *G<u32>(r4 + (t4 << 3));
    r2 = t5;
    r0 = r1;
    r3 = t2;
    r7 = r4;
    r12 = t3;
    if (t5 <= t2) goto L_2b315c;
    if (r12 > r2) goto L_2b316c;
    if (r3 >= r12) goto L_2b3154;
L_2b2ff4:
    r2 = r12;
    goto L_2b316c;
L_2b2ffc:
    r9 = r1 - r4;
    r5 = r4;
    r6 = r1;
    if ((s32)(r1 - r4) >= (s32)0x30) {
        t6 = (u64)(s64)(s32)r8 * (s64)(s32)r9;
        t7 = (((u32)((s32)(u32)(t6 >> 32) >> 2) - (u32)((s32)(u32)(t6 >> 32) >> 0x1f)) - 2) + ((((u32)((s32)(u32)(t6 >> 32) >> 2) - (u32)((s32)(u32)(t6 >> 32) >> 0x1f)) - 2) >> 0x1f);
        r1 = (u32)((s32)(u32)(t6 >> 32) >> 2);
        r0 = t7;
        r7 = r5;
        r10 = (u32)((s32)(u32)(t6 >> 32) >> 2) - (u32)((s32)(u32)(t6 >> 32) >> 0x1f);
        r4 = (u32)((s32)t7 >> 1);
    L_2b302c:
        t8 = *G<float>((r7 + ((r4 + (r4 << 1)) << 3)) + 4);
        t9 = *G<float>((r7 + ((r4 + (r4 << 1)) << 3)) + 8);
        t10 = *G<float>((r7 + ((r4 + (r4 << 1)) << 3)) + 0xc);
        t11 = *G<float>((r7 + ((r4 + (r4 << 1)) << 3)) + 0x10);
        t12 = *G<float>((r7 + ((r4 + (r4 << 1)) << 3)) + 0x14);
        *G<float>(fr + 0) = t8;
        *G<float>(fr + 4) = t9;
        *G<float>(fr + 8) = t10;
        *G<float>(fr + 0xc) = t11;
        *G<float>(fr + 0x10) = t12;
        t13 = *G<u32>(r7 + ((r4 + (r4 << 1)) << 3));
        t14 = (u32)sub_2627A4(r7, r4, r10, t13, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        cnd_2b302c = r4 != 0;
        r2 = 0;
        r0 = t14;
        r1 = 0;
        r3 = t13;
        r14 = 0;
        r4 = ((r4 != 0) ? (r4 - 1) : r4);
        if (cnd_2b302c) goto L_2b302c;
    }
    r4 = r6;
    r0 = r6;
    if (r6 < r6) {
        t15 = (u64)(s64)(s32)r8 * (s64)(s32)r9;
        r1 = (u32)((s32)(u32)(t15 >> 32) >> 2);
        r0 = (u32)(t15 >> 32);
        r7 = (u32)((s32)(u32)(t15 >> 32) >> 2) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f);
    L_2b307c:
        t16 = *G<u32>(r4);
        t17 = *G<u32>(r5);
        r3 = t16;
        r0 = t17;
        if (t16 < t17) {
            t18 = *G<float>(r4 + 4);
            t19 = *G<float>(r4 + 0x10);
            t20 = *G<float>(r4 + 0x14);
            t21 = *G<float>(r5 + 4);
            t22 = *G<float>(r5 + 8);
            t23 = *G<float>(r5 + 0xc);
            t24 = *G<float>(r5 + 0x10);
            t25 = *G<float>(r5 + 0x14);
            t26 = *G<float>(r4 + 8);
            t27 = *G<float>(r4 + 0xc);
            *G<u32>(r4) = r0;
            *G<float>(r4 + 4) = t21;
            *G<float>(r4 + 8) = t22;
            *G<float>(r4 + 0xc) = t23;
            *G<float>(r4 + 0x10) = t24;
            *G<float>(r4 + 0x14) = t25;
            *G<float>(fr + 0) = t18;
            *G<float>(fr + 0xc) = t19;
            *G<float>(fr + 0x10) = t20;
            *G<float>(fr + 4) = t26;
            *G<float>(fr + 8) = t27;
            t28 = (u32)sub_2627A4(r5, 0, r7, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
            r1 = 0;
            r10 = fr + 4;
            r2 = 0;
            r0 = t28;
            r14 = 0;
        }
        cnd_2b30d8 = (r4 + 0x18) < r6;
        r4 = r4 + 0x18;
        r0 = r6;
        if (cnd_2b30d8) goto L_2b307c;
    }
    r4 = r0;
    if ((s32)r9 > (s32)0x2f) {
    L_2b30f4:
        r0 = r5;
        if (r5 != r4) {
            t29 = *G<float>(r0);
            t30 = *G<float>(r0 + 4);
            t31 = *G<float>(r0 + 8);
            t32 = *G<float>(r0 + 0xc);
            t33 = *G<float>(r0 + 0x10);
            t34 = *G<float>(r0 + 0x14);
            t35 = *G<u32>(r4 - 0x18);
            t36 = *G<u32>(r4 - 0x14);
            t37 = *G<float>(r4 - 0x10);
            t38 = *G<float>(r4 - 0xc);
            t39 = *G<float>(r4 - 8);
            t40 = *G<float>(r4 - 4);
            *G<float>(r4 - 0x18) = t29;
            *G<float>(r4 - 0x14) = t30;
            *G<float>(r4 - 0x10) = t31;
            *G<float>(r4 - 0xc) = t32;
            *G<float>(r4 - 8) = t33;
            *G<float>(r4 - 4) = t34;
            t41 = (u64)(s64)(s32)r8 * (s64)(s32)((r4 - 0x18) - r0);
            *G<u32>(fr + 0) = t36;
            *G<float>(fr + 4) = t37;
            *G<float>(fr + 8) = t38;
            *G<float>(fr + 0xc) = t39;
            *G<float>(fr + 0x10) = t40;
            t42 = (u32)sub_2627A4(r0, 0, (u32)((s32)(u32)(t41 >> 32) >> 2) - (u32)((s32)(u32)(t41 >> 32) >> 0x1f), t35, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
            r2 = 0;
            r1 = 0;
            r6 = fr + 4;
            r3 = t35;
            r0 = t42;
            r14 = 0;
        }
        cnd_2b313c = (s32)((r4 - 0x18) - r5) > (s32)0x2f;
        r0 = (r4 - 0x18) - r5;
        r4 = r4 - 0x18;
        if (cnd_2b313c) goto L_2b30f4;
    }
L_2b314c:
    return r0;
L_2b3154:
    r2 = r3;
    goto L_2b316c;
L_2b315c:
    if (r3 < r12) goto L_2b3154;
    if (r12 > r2) goto L_2b2ff4;
L_2b316c:
    t43 = *G<u32>(r7);
    r3 = t43;
    if (r2 > t43) {
    L_2b3178:
        t44 = *G<u32>(r7 + 0x18);
        r3 = t44;
        r7 = r7 + 0x18;
        if (r2 > t44) goto L_2b3178;
    }
L_2b3184:
    t45 = *G<u32>(r0 - 0x18);
    r3 = t45;
    r0 = r0 - 0x18;
    if (r2 < t45) goto L_2b3184;
    if (r7 >= r0) {
        t46 = (u32)sub_2B2F8C(r7, r1, (u32)((s32)(r5 + (r5 >> 0x1f)) >> 1), r3);
        r0 = r7 - r4;
        r5 = (u32)((s32)(r5 + (r5 >> 0x1f)) >> 1);
        r2 = 0;
        r1 = r7;
        r3 = 0;
        r14 = 0;
        if ((s32)(r7 - r4) >= (s32)0x198) goto L_2b2fac;
        return r0;
    }
    t47 = *G<float>(r0 + 4);
    t48 = *G<float>(r0 + 8);
    t49 = *G<float>(r0 + 0xc);
    t50 = *G<float>(r0 + 0x10);
    t51 = *G<float>(r0 + 0x14);
    t52 = *G<u32>(r7);
    t53 = *G<u32>(r7 + 4);
    t54 = *G<float>(r0);
    t55 = *G<float>(r7 + 0x14);
    t56 = *G<float>(r7 + 8);
    t57 = *G<float>(r7 + 0xc);
    t58 = *G<u32>(r7 + 0x10);
    *G<float>(r7) = t54;
    *G<float>(r7 + 4) = t47;
    *G<float>(r7 + 8) = t48;
    *G<float>(r7 + 0xc) = t49;
    *G<float>(r7 + 0x10) = t50;
    *G<float>(r7 + 0x14) = t51;
    *G<u32>(r0) = t52;
    *G<u32>(r0 + 4) = t53;
    *G<float>(r0 + 8) = t56;
    *G<float>(r0 + 0xc) = t57;
    *G<u32>(r0 + 0x10) = t58;
    *G<float>(r0 + 0x14) = t55;
    r9 = r7;
    r10 = r0 + 4;
    r3 = t58;
    f4 = t47;
    f5 = t48;
    f6 = t49;
    f7 = t50;
    f8 = t51;
    r6 = r0 + 8;
    r12 = t53;
    f3 = t54;
    f0 = t55;
    f1 = t56;
    f2 = t57;
    r7 = r7 + 0x18;
    goto L_2b316c;
}

// 0x2b320c: machine-generated draft
// not decompiled yet: sub_238F8C, sub_2B8798, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2E7CF4, sub_2F4290, sub_2FE658, sub_2FF170, sub_307DD8
EXTRA_RESULTS(0x2b320c, 2)
GFUNC(0x2b320c, u32, sub_2B320C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t12{}, t13{}, t15{}, t16{}, t18{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t27{}, t29{}, t3{}, t32{}, t34{}, t36{}, t39{}, t4{}, t41{}, t47{}, t48{}, t49{}, t50{}, t53{}, t58{}, t59{}, t61{}, t62{}, t63{}, t64{}, t67{}, t7{}, t72{}, t73{}, t75{}, t76{}, t77{}, t78{}, t81{}, t86{}, t87{}, t89{}, t90{}, t91{}, t93{}, t94{};
    float t10{}, t11{}, t26{}, t43{}, t44{}, t45{}, t54{}, t55{}, t56{}, t57{}, t68{}, t69{}, t70{}, t71{}, t8{}, t82{}, t83{}, t84{}, t85{}, t9{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r0 + 0x3a4);
    r4 = r0;
    r8 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x3ac);
        t3 = *G<u32>(r4 + 0x36c);
        r0 = t2;
        r5 = t3;
        r6 = 0x17d;
        if (t2 != 0) {
            r6 = ((r0 == 1) ? 0x29a5 : r6);
            if (r0 != 1) {
                r6 = ((r0 == 2) ? 0x1a1 : r6);
                if (r0 != 2) {
                    r6 = ((r0 == 3) ? 0x29a7 : r6);
                }
            }
        }
        t4 = *G<u32>(r5 + 0x14);
        t7 = vcallx(t4, 4, *G<u32>(*G<u32>(t4) + 0x10), r2, r3, f0, f1);
        t11 = xr.s3;
        t10 = xr.s2;
        t9 = xr.s1;
        t8 = xr.s0;
        t12 = (u32)sub_2B8798(r5, r6, 0, 0, t8, t9, 0, 0, t10, t11);
        t13 = (u32)sub_2D8698(r5, 1);
        t15 = (u32)sub_2D9480(r5, 1);
        *G<u8>(r5 + 0x44) = 4;
        t16 = (u32)sub_2D95BC(r5, 0x13);
        t18 = *G<u32>(*G<u32>(r4 + 0x3a0));
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = 0x540898;
        r6 = 0;
        if (t18 == 0) goto L_2b33c8;
        t20 = *G<u32>(*G<u32>(r4 + 0x3a4) + 0x10c);
        t21 = (u32)sub_238F8C(r4, (t20 + ((r8 + (r8 << 1)) << 3)) + 4, 0, r3, f0, f1, 0, 0, f2, f3);
        t22 = *G<u32>(r4 + 0x3a8);
        r0 = t21;
        r1 = t22;
        r5 = (t20 + ((r8 + (r8 << 1)) << 3)) + 4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t22 != 0) {
            t24 = (u32)sub_2FF170(*G<u32>(r7), r1, r2, r3, f0, f1, 0, 0, f2, f3);
            t25 = xr.r1;
            t26 = xr.s1;
            *G<u32>(r4 + 0x3a8) = r6;
            r0 = t24;
            r1 = t25;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t26;
        }
        t27 = *G<u32>(r5 + 0x14);
        *G<u32>(fr + 4) = 4;
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0xc) = r6;
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0) = r6;
        t29 = (u32)sub_2F4290(*G<u32>(r7), 0, 0x1d37838b, t27, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(r4 + 0x3a8) = t29;
        t32 = vcallx(t29, 3, 1, *G<u32>(*G<u32>(t29) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        t34 = (u32)sub_2FE658(*G<u32>(r4 + 0x3a8), 0, 0, 0, 15.0f);
        *G<float>(fr + 0x20) = 0.0f;
        *G<float>(fr + 0x24) = 90.0f;
        *G<float>(fr + 0x28) = 0.0f;
        t36 = (u32)sub_307DD8(*G<u32>(r4 + 0x3a8), fr + 0x20);
        t39 = *G<u32>(*G<u32>(r4 + 0x3a8) + 0x10);
        *G<float>(fr + 0x14) = 0.0f;
        *G<float>(fr + 0x18) = 80.0f;
        *G<float>(fr + 0x1c) = 0.0f;
        t41 = (u32)sub_307DD8(*G<u32>(r4 + 0x3a8), fr + 0x14);
        t43 = *G<float>(t39 + 0x20);
        t44 = *G<float>(t39 + 0x24);
        t45 = *G<float>(t39 + 0x28);
        *G<float>(fr + 0x14) = t43 * 1.5f;
        *G<float>(fr + 0x18) = t44 * 1.5f;
        *G<float>(fr + 0x1c) = t45;
        t47 = (u32)sub_2E7CF4(*G<u32>(r4 + 0x3a8), fr + 0x14);
        t48 = xr.r1;
        r1 = t48;
        r3 = 0;
        r0 = t47;
        r2 = 0;
        r14 = 0;
        f16 = 0.0f;
        f17 = 1.5f;
        r5 = t39 + 0x20;
    }
L_2b33bc:
    return (xr.r1 = r1, r0);
L_2b33c8:
    t49 = *G<u32>(r4 + 0x35c);
    t50 = *G<u32>(t49 + 0x14);
    t53 = vcallx(t50, 4, *G<u32>(*G<u32>(t50) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t57 = xr.s3;
    t56 = xr.s2;
    t55 = xr.s1;
    t54 = xr.s0;
    t58 = (u32)sub_2B8798(t49, 0x29df, 0, 0, t54, t55, 0, 0, t56, t57);
    t59 = (u32)sub_2D8698(t49, 1);
    t61 = (u32)sub_2D9480(t49, 1);
    *G<u8>(t49 + 0x44) = 4;
    t62 = (u32)sub_2D95BC(t49, 0x13);
    t63 = *G<u32>(r4 + 0x360);
    t64 = *G<u32>(t63 + 0x14);
    t67 = vcallx(t64, 4, *G<u32>(*G<u32>(t64) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t71 = xr.s3;
    t70 = xr.s2;
    t69 = xr.s1;
    t68 = xr.s0;
    t72 = (u32)sub_2B8798(t63, 0x29df, 0, 0, t68, t69, 0, 0, t70, t71);
    t73 = (u32)sub_2D8698(t63, 1);
    t75 = (u32)sub_2D9480(t63, 1);
    *G<u8>(t63 + 0x44) = 4;
    t76 = (u32)sub_2D95BC(t63, 0x13);
    t77 = *G<u32>(r4 + 0x364);
    t78 = *G<u32>(t77 + 0x14);
    t81 = vcallx(t78, 4, *G<u32>(*G<u32>(t78) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t85 = xr.s3;
    t84 = xr.s2;
    t83 = xr.s1;
    t82 = xr.s0;
    t86 = (u32)sub_2B8798(t77, 0x29df, 0, 0, t82, t83, 0, 0, t84, t85);
    t87 = (u32)sub_2D8698(t77, 1);
    t89 = (u32)sub_2D9480(t77, 1);
    *G<u8>(t77 + 0x44) = 4;
    t90 = (u32)sub_2D95BC(t77, 0x13);
    *G<u32>(r4 + 0x3b0) = r6;
    t91 = *G<u32>(r4 + 0x3a8);
    r5 = t77;
    r0 = t90;
    r1 = t91;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x29df;
    if (t91 == 0) goto L_2b33bc;
    t93 = (u32)sub_2FF170(*G<u32>(r7), r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t94 = xr.r1;
    *G<u32>(r4 + 0x3a8) = r6;
    return (xr.r1 = t94, t93);
}

// 0x2b3508: machine-generated draft
// not decompiled yet: sub_2E9824, sub_320C24
GFUNC(0x2b3508, u32, sub_2B3508, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t21{}, t25{}, t26{}, t27{}, t29{}, t31{}, t33{}, t37{}, t38{}, t39{}, t41{}, t6{}, t7{};
    float t2{}, t23{}, t24{}, t3{}, t4{}, t43{}, t44{}, t45{}, t46{}, t5{};
    const Frame fr(100, 4);   // 96 bytes of locals, 1 stack arguments
    *G<u32>(fr + 96) = a4;
    t1 = *G<u32>(fr + 0x60);
    t2 = *G<float>(r0 + 0x384);
    t3 = *G<float>(t1);
    t4 = *G<float>(t1 + 4);
    t5 = *G<float>(t1 + 8);
    t6 = *G<u32>(0x49bb44);
    *G<u32>(fr + 0) = r0;
    *G<float>(fr + 4) = t2;
    *G<u16>(fr + 0xc) = r1;
    *G<u16>(fr + 0xe) = t6;
    *G<u32>(fr + 8) = r0 + 0x228;
    *G<float>(fr + 0x1c) = f0;
    *G<float>(fr + 0x10) = t3;
    *G<float>(fr + 0x14) = t4;
    *G<float>(fr + 0x18) = t5;
    *G<u32>(fr + 0x20) = 0x2b375c;
    *G<u32>(fr + 0x24) = 0x2b3768;
    *G<u32>(fr + 0x28) = 0x2b3774;
    *G<u32>(fr + 0x2c) = 0x2b3780;
    *G<u32>(fr + 0x30) = 0x2b378c;
    *G<u32>(fr + 0x34) = 0x524888;
    *G<u8>(fr + 0x38) = 1;
    *G<u8>(fr + 0x39) = 1;
    t7 = (u32)sub_320C24(0x114, 0, 0, 0x2b375c);
    r6 = r3;
    r4 = r0;
    r5 = r2;
    r10 = 0x524888;
    r7 = 0;
    r8 = 0x2b3780;
    r9 = 0x2b378c;
    r11 = 1;
    r1 = 0x4c7618;
    r14 = 0;
    r3 = 0;
    r0 = t7;
    r2 = 0;
    if (t7 != 0) {
        *G<u8>(r0 + 8) = *G<u8>(r0 + 8) & 0xfffffffc;
        *G<u32>(r0) = 0x4c805c;
        t10 = *G<u8>(r0 + 0x14);
        *G<u8>(r0 + 0x14) = t10 & 0xfffffffc;
        *G<u32>(r0 + 0xc) = 0x4c7b24;
        *G<u32>(r0 + 0x18) = r7;
        *G<u8>(r0 + 0x24) = *G<u8>(r0 + 0x24) & 0xfffffffc;
        *G<u32>(r0 + 0x28) = r1;
        *G<u32>(r0 + 0x1c) = 0x4c8024;
        *G<u32>(r0 + 0x30) = r7;
        *G<u32>(r0 + 0x38) = r1;
        *G<u32>(r0 + 0x34) = r7;
        *G<u32>(r0 + 0x40) = r7;
        *G<u32>(r0 + 0x44) = r7;
        *G<u32>(r0 + 0x88) = 0x4c92d8;
        *G<u32>(r0 + 0x8c) = r7;
        *G<u32>(r0 + 0xb0) = r7;
        *G<u32>(r0 + 0xac) = r7;
        *G<u32>(r0 + 0xb8) = r7;
        *G<u16>(r0 + 0xd2) = r7;
        *G<u16>(r0 + 0xd4) = r7;
        *G<u32>(r0 + 0xe0) = r7;
        *G<u32>(r0 + 0xe4) = r7;
        *G<u32>(r0 + 0xf8) = r7;
        *G<u32>(r0 + 0x100) = r7;
        *G<u32>(r0 + 0xdc) = r7;
        *G<u32>(r0) = 0x4cd548;
        *G<u32>(r0 + 0x10c) = r5;
        *G<u32>(r0 + 0xd8) = r7;
        r3 = 0x4c7b24;
        r2 = 0x4c92d8;
        r12 = r0 + 0xc;
        r8 = t10 & 0xfffffffc;
        r1 = 0x4cd548;
    }
    *G<u32>(r4 + 0x3a4) = r0;
    t14 = vcallx(r0, 5, fr + 0, r6, *G<u32>(*G<u32>(r0) + 0x14), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t46 = xr.s3;
    t45 = xr.s2;
    t44 = xr.s1;
    t43 = xr.s0;
    t15 = *G<u32>(r4 + 0x3a4);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t15;
    r14 = 0;
    f0 = t43;
    f1 = t44;
    f2 = t45;
    f3 = t46;
    if (t15 != 0) {
        t16 = *G<u32>(r4 + 0x318);
        if (t16 == 0) { *G<u32>(r0 + 4) = r7; }
        r1 = t16;
        if (t16 != 0) {
            if (r1 == r0) goto L_2b36bc;
            t17 = *G<u32>(r1 + 4);
            r2 = t17;
            if (t17 != 0) {
            L_2b3690:
                if (r2 == r0) goto L_2b36bc;
                t18 = *G<u32>(r2 + 4);
                r1 = r2;
                r2 = t18;
                if (t18 != 0) goto L_2b3690;
            }
            *G<u32>(r0 + 4) = r7;
            if (r1 != 0) { *G<u32>(r1 + 4) = r0; }
            if (r1 != 0) goto L_2b36bc;
        }
        *G<u32>(r4 + 0x318) = r0;
    }
L_2b36bc:
    t19 = *G<u32>(r4 + 0x384);
    t21 = (u32)sub_2E9824(*G<u32>(t19 + 4), 0x2b3768, 0, 0, f0, f1, 0, 0, f2, f3);
    t23 = xr.s2;
    t24 = xr.s3;
    t25 = *G<u32>(r4 + 0x3a4);
    t26 = *G<u16>(t25 + 0xc0);
    t27 = *G<u16>(t25 + 0xc2);
    *G<u8>(t21 + 0xb7) = ((t26 > t27) ? 0 : ((t26 <= t27) ? 1 : t27)) | (*G<u8>(t21 + 0xb7) & 0xfe);
    t29 = *G<u32>(t19 + 4);
    *G<u8>(t29 + 0x1cf) = *G<u8>(t29 + 0x1cf) | 4;
    t31 = *G<u32>(r4 + 0x384);
    t33 = (u32)sub_2E9824(*G<u32>(t31 + 4), 0x2b375c, 0, 0, 0.0f, 0.0f, 0, 0, t23, t24);
    t37 = *G<u32>(r4 + 0x3a4);
    t38 = *G<u16>(t37 + 0xc0);
    t39 = *G<u16>(t37 + 0xc2);
    *G<u8>(t33 + 0xb7) = ((t38 > t39) ? 0 : ((t38 <= t39) ? 1 : t39)) | (*G<u8>(t33 + 0xb7) & 0xfe);
    t41 = *G<u32>(t31 + 4);
    *G<u8>(t41 + 0x1cf) = *G<u8>(t41 + 0x1cf) | 4;
    return t41;
}

// 0x2b37b4: machine-generated draft
// not decompiled yet: sub_2CA7D4
GFUNC(0x2b37b4, u32, sub_2B37B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t10{}, t12{}, t14{}, t16{}, t18{}, t2{}, t4{}, t6{}, t8{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u8>(r1 + 0x43c) = r2;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = -50.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<u32>(fr + 0) = fr + 0x10;
    t2 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x37c), 0x2b39bc, fr + 4, -50.0f, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t4 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x37c), 0x2b39c8, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t6 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x37c), 0x2b39d8, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t8 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x37c), 0x2b39e8, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t10 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x384), 0x2b39f8, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = -196.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t12 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x380), 0x2b3a08, fr + 0x10, -196.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 196.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t14 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x380), 0x2b3a14, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 196.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t16 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x380), 0x2b3a1c, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 196.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t18 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x380), 0x2b3a24, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    return t18;
}

// 0x2b3a2c: machine-generated draft
// not decompiled yet: sub_2B2E84, sub_2B2F8C, sub_2C1BE0, sub_2DA4B4, sub_309A20
GFUNC(0x2b3a2c, u32, sub_2B3A2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{};
    u32 t1{}, t11{}, t13{}, t15{}, t18{}, t23{}, t24{}, t26{}, t27{}, t28{}, t3{}, t39{}, t4{}, t40{}, t7{}, t9{};
    u64 t25{};
    float t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{};
    bool cnd_2b3b68{}, cnd_2b3b80{}, cnd_2b3c34{};
    *G<u32>(r0) = 0;
    r8 = r0;
    r9 = r1;
    r11 = 0x4ec440;
    r10 = 0x530640;
    r7 = r0 + 4;
    r4 = 0;
    r0 = 0;
L_2b3a50:
    t1 = *G<u32>(r11);
    t3 = *G<u32>(*G<u32>(t1 + 0x138));
    if (t3 > r4) { *G<u32>(t1 + 0x140) = r4; }
    if (t3 > r4) { *G<u8>(t1 + 0x148) = ((t3 > r4) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0x134, ((t3 <= r4) ? 0xffffffff : r4));
    *G<u32>(t1 + 0x144) = t4;
    t7 = (u32)sub_2C1BE0(0, r4);
    r0 = t7;
    r1 = 0;
    r5 = t1 + 0x134;
    r2 = 0;
    r14 = 0;
    r6 = t4;
    if (t7 != 7) {
        t9 = (u32)sub_2C1BE0(0, r4);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t9 != 2) {
            t11 = (u32)sub_2C1BE0(0, r4);
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t11 != 8) {
                t13 = (u32)sub_2C1BE0(0, r4);
                r0 = t13;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                if (t13 != 9) goto L_2b3b68;
            }
        }
    }
    t15 = (u32)sub_2DA4B4(0, r4);
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 != 0) {
        t18 = vcall(r9, 2, r4, *G<u32>(*G<u32>(r9) + 8), r3);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 != 0) {
            *G<u32>(r7) = *G<u16>(r6 + 0x28);
            *G<u32>(r7 + 4) = r4;
            *G<u32>(r7 + 0xc) = *G<u32>(r6 + 0x10);
            *G<u32>(r7 + 0x10) = (*G<u32>(r6 + 8) << 0x18) >> 0x1d;
            *G<u32>(r7 + 0x14) = *G<u32>(r6 + 0x20);
            t23 = *G<u32>(r8);
            *G<u32>(r8) = t23 + 1;
            r0 = t23 + 1;
            r7 = r7 + 0x18;
        }
    }
L_2b3b68:
    cnd_2b3b68 = (r4 + 1) <= 0x2c8;
    r4 = r4 + 1;
    if (cnd_2b3b68) goto L_2b3a50;
    t24 = *G<u32>(r8);
    r0 = t24;
    if (t24 != 0) {
        cnd_2b3b80 = (r8 + 4) == ((r8 + ((r0 + (r0 << 1)) << 3)) + 4);
        r5 = r8 + 4;
        r4 = (r8 + ((r0 + (r0 << 1)) << 3)) + 4;
        r0 = r8 + ((r0 + (r0 << 1)) << 3);
        if (!(cnd_2b3b80)) {
            t25 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)(r4 - r5);
            t26 = (u32)sub_2B2F8C(r5, r4, (u32)((s32)(u32)(t25 >> 32) >> 2) - (u32)((s32)(u32)(t25 >> 32) >> 0x1f), r3);
            r0 = t26;
            r6 = r4 - r5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)(r4 - r5) >= (s32)0x198) {
                t27 = (u32)sub_2B2E84(r5, r5 + 0x180);
                r1 = r5 + 0x180;
                r0 = t27;
                r2 = 0;
                r3 = r5 + 0x180;
                r14 = 0;
                if ((r5 + 0x180) == r4) goto L_2b3c58;
            L_2b3bdc:
                t28 = *G<u32>(r3);
                t29 = *G<float>(r3 + 4);
                t30 = *G<float>(r3 + 8);
                t31 = *G<float>(r3 + 0xc);
                t32 = *G<float>(r3 + 0x10);
                t33 = *G<float>(r3 + 0x14);
                r1 = r3;
                r12 = t28;
                r0 = r3;
                f3 = t29;
                f4 = t30;
                f5 = t31;
                f6 = t32;
                f7 = t33;
                goto L_2b3c28;
            L_2b3bf4:
                t34 = *G<float>(r1 + 0x10);
                t35 = *G<float>(r1 + 0x14);
                t36 = *G<float>(r1 + 4);
                t37 = *G<float>(r1 + 8);
                t38 = *G<float>(r1 + 0xc);
                *G<u32>(r0) = r2;
                *G<float>(r0 + 4) = t36;
                *G<float>(r0 + 0x10) = t34;
                *G<float>(r0 + 0x14) = t35;
                *G<float>(r0 + 8) = t37;
                *G<float>(r0 + 0xc) = t38;
                r6 = r0 + 0x10;
                r5 = r0 + 8;
                f1 = t34;
                f2 = t35;
                f0 = t36;
                f8 = t37;
                f9 = t38;
                r0 = r1;
            L_2b3c28:
                t39 = *G<u32>(r1 - 0x18);
                r2 = t39;
                r1 = r1 - 0x18;
                if (t39 > r12) goto L_2b3bf4;
                *G<u32>(r0) = r12;
                *G<float>(r0 + 4) = f3;
                *G<float>(r0 + 8) = f4;
                *G<float>(r0 + 0xc) = f5;
                *G<float>(r0 + 0x10) = f6;
                *G<float>(r0 + 0x14) = f7;
                cnd_2b3c34 = (r3 + 0x18) != r4;
                r0 = r0 + 4;
                r3 = r3 + 0x18;
                if (cnd_2b3c34) goto L_2b3bdc;
            } else {
                t40 = (u32)sub_2B2E84(r5, r4);
                r1 = r4;
                r0 = t40;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_2b3c58:
    return r8;
}

// 0x2b3c6c: machine-generated draft
GFUNC(0x2b3c6c, u32, sub_2B3C6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0xdc) = *G<u32>(r0 + 0xdc) & 0xfffffdff;
    return r0;
}

// 0x2b3c7c: machine-generated draft
GFUNC(0x2b3c7c, u32, sub_2B3C7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x3fc);
    *G<u8>(t1 + 9) = r1;
    return t1;
}

// 0x2b3c88: machine-generated draft
// not decompiled yet: sub_198BA8, sub_198C70, sub_2E1BD4, sub_2E1D80, sub_2E31F0, sub_2E3678, sub_2F22D0, sub_2F5278, sub_2F82F4, sub_2F834C, sub_2FDFAC, sub_2FE564, sub_304050, sub_305B98, sub_30663C, sub_309A20, sub_320DD4
GFUNC(0x2b3c88, u32, sub_2B3C88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t11{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t21{}, t23{}, t24{}, t26{}, t28{}, t29{}, t3{}, t30{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t60{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t8{};
    bool cnd_2b3dd4{}, cnd_2b3fd0{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 0xc) = 0;
    r6 = 0;
    r5 = r0;
    r9 = 0x540a10;
    r11 = 0x530640;
    r8 = 0x5408e8;
    r7 = 0x540898;
    r4 = r1;
    if (r0 == 0x1c) goto L_2b3cf8;
    r0 = *G<u32>(r11);
    r10 = 0x1bf2;
    r1 = r5 - 0x11f;
    if ((r5 - 0x100) == 0x1f) goto L_2b3eb0;
    if (r1 == 1) goto L_2b3f68;
    t2 = (u32)sub_2E31F0(0, r5);
    t3 = (u32)sub_2E1D80(t2, r4, r4, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t3;
    r2 = 0;
    r14 = 0;
    r3 = 0;
L_2b3cf0:
    return r0;
L_2b3cf8:
    t4 = *G<u32>(0x51b3f0);
    r0 = t4;
    if (t4 == 0) {
        t6 = (u32)sub_2FE564(*G<u32>(r9), 0x21);
        r0 = t6;
        r1 = 0x21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) {
            t7 = *G<u32>(r0 + 0x3f0);
            if (t7 != 0) { t8 = *G<u32>(t7 + 0x18); }
            r0 = t7;
            r10 = ((t7 != 0) ? t8 : r10);
            if (t7 != 0) goto L_2b3d34;
        }
    }
    r10 = 0;
L_2b3d34:
    t10 = *G<u32>(0x4ec440);
    t11 = (u32)sub_2F82F4();
    t14 = *G<u32>(*G<u32>(t10 + 0x2dc));
    if (t14 > t11) { *G<u32>(t10 + 0x2e4) = t11; }
    if (t14 > t11) { *G<u8>(t10 + 0x2ec) = ((t14 > t11) ? 1 : t14); }
    t15 = (u32)sub_309A20(t10 + 0x2d8, ((t14 <= t11) ? 0xffffffff : t11));
    t16 = xr.r1;
    *G<u32>(t10 + 0x2e8) = t15;
    t17 = *G<u32>(t15);
    r1 = t16;
    r0 = (t17 & 2) >> 1;
    r4 = t10 + 0x2d8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((r10 == 0) || (((t17 & 2) >> 1) == 0))) {
        t19 = (u32)sub_2F22D0(*G<u32>(r11) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t19;
        r4 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t19 > (s32)0) {
        L_2b3db4:
            t21 = (u32)sub_30663C(*G<u32>(r11) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t21;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t21 == 0) goto L_2b3e20;
            t23 = (u32)sub_2F22D0(*G<u32>(r11) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            cnd_2b3dd4 = (s32)t23 > (s32)(r4 + 1);
            r0 = t23;
            r4 = r4 + 1;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (cnd_2b3dd4) goto L_2b3db4;
        }
    L_2b3df4:
        t24 = (u32)sub_2F834C(r10, 0x1300000, 0, 0, f0, f1);
        t26 = (u32)sub_2FDFAC(0, r5, 0xffffffff, 0);
        return t26;
    L_2b3e20:
        *G<u32>(fr + 0) = r6;
        t28 = (u32)sub_2F5278(0x1bfa, 0, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
        r3 = 0;
        r0 = t28;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t28 == 0) goto L_2b3cf0;
        goto L_2b3df4;
    }
    *G<u32>(fr + 8) = 1;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t29 = (u32)sub_2E3678(fr + 0xc, 0x17dc, 0, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t30 = *G<u32>(fr + 0xc);
    r2 = 0;
    r3 = 0;
    r1 = t30;
    r0 = t29;
    r14 = 0;
    if (t30 != 0) {
        t32 = (u32)sub_304050(*G<u32>(r9), r1, 1, 0, f0, f1);
        *G<u32>(fr + 0xc) = r6;
        r0 = t32;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2b3e88:
    t34 = (u32)sub_320DD4(*G<u32>(r8));
    t35 = *G<u32>(r7);
    t36 = *G<u8>(t35 + 0x1c);
    if (t36 == 0) { t37 = *G<u16>(t35 + 0x10); }
    r0 = ((t36 == 0) ? t37 : t35);
    r1 = t36;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t36 != 0) || (((t36 == 0) ? t37 : t35) != 0)) goto L_2b3e88;
    return r0;
L_2b3eb0:
    t38 = (u32)sub_305B98();
    r0 = t38;
    r1 = 0xa8654391;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t38 == 0xa8654391) {
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x14) = r6;
        *G<u32>(fr + 0x18) = r6;
        t39 = (u32)sub_2E1BD4(fr + 0x10, fr + 0x14, fr + 0x18);
        t40 = *G<u32>(fr + 0x18);
        t41 = *G<u32>(fr + 0x10);
        t42 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0) = t40;
        *G<u32>(fr + 4) = r6;
        *G<u32>(fr + 8) = 1;
        r0 = fr + 0xc;
        r2 = t41;
        r1 = 0x1bf1;
        r3 = t42;
        r12 = 1;
        r14 = 0;
    } else {
        *G<u32>(fr + 8) = 1;
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r6;
        r2 = 0;
        r3 = 0;
        r0 = fr + 0xc;
        r1 = r10;
    }
    t43 = (u32)sub_2E3678(r0, r1, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t44 = *G<u32>(fr + 0xc);
    r0 = t43;
    r1 = t44;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t44 != 0) {
        t46 = (u32)sub_304050(*G<u32>(r9), r1, 1, 0, f0, f1);
        *G<u32>(fr + 0xc) = r6;
        r0 = t46;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2b3f40:
    t48 = (u32)sub_320DD4(*G<u32>(r8));
    t49 = *G<u32>(r7);
    t50 = *G<u8>(t49 + 0x1c);
    if (t50 == 0) { t51 = *G<u16>(t49 + 0x10); }
    r0 = ((t50 == 0) ? t51 : t49);
    r1 = t50;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t50 != 0) || (((t50 == 0) ? t51 : t49) != 0)) goto L_2b3f40;
    return r0;
L_2b3f68:
    t52 = (u32)sub_198C70();
    r0 = t52;
    r14 = 0;
    if (t52 != 0) {
        t53 = (u32)sub_198BA8(fr + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2);
        r0 = t53;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t53 > 5) ? 5 : t53);
        if (!((t53 <= 5) ? (((t53 > 5) ? 5 : t53) == 0) : (t53 == 5))) {
            *G<u32>(fr + 8) = 1;
            *G<u32>(fr + 0) = r6;
            *G<u32>(fr + 4) = r6;
            t54 = (u32)sub_2E3678(fr + 0xc, 0x1bf3, 0, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t54;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r4 = 0;
            r10 = (((s32)r5 > (s32)0) ? (fr + 0x10) : r10);
            if ((s32)r5 > (s32)0) {
            L_2b3fd0:
                t55 = *G<u16>(r10 + (r4 << 1));
                *G<u32>(fr + 8) = 1;
                *G<u32>(fr + 0) = r6;
                *G<u32>(fr + 4) = r6;
                t56 = (u32)sub_2E3678(fr + 0xc, 0xa, t55, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                cnd_2b3fd0 = (s32)r5 > (s32)(r4 + 1);
                r2 = 0;
                r3 = 0;
                r0 = t56;
                r1 = 0;
                r14 = 0;
                r4 = r4 + 1;
                if (cnd_2b3fd0) goto L_2b3fd0;
            }
            *G<u32>(fr + 8) = 1;
            *G<u32>(fr + 0) = r6;
            *G<u32>(fr + 4) = r6;
            t57 = (u32)sub_2E3678(fr + 0xc, 0x1bf4, 0, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t58 = *G<u32>(fr + 0xc);
            r2 = 0;
            r3 = 0;
            r1 = t58;
            r0 = t57;
            r14 = 0;
            if (t58 != 0) {
                t60 = (u32)sub_304050(*G<u32>(r9), r1, 1, 0, f0, f1);
                *G<u32>(fr + 0xc) = r6;
                r0 = t60;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
        L_2b4044:
            t62 = (u32)sub_320DD4(*G<u32>(r8));
            t63 = *G<u32>(r7);
            t64 = *G<u8>(t63 + 0x1c);
            if (t64 == 0) { t65 = *G<u16>(t63 + 0x10); }
            r0 = ((t64 == 0) ? t65 : t63);
            r1 = t64;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((t64 != 0) || (((t64 == 0) ? t65 : t63) != 0)) goto L_2b4044;
            return r0;
        }
    }
    *G<u32>(fr + 8) = 1;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t66 = (u32)sub_2E3678(fr + 0xc, r10, 0, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t67 = *G<u32>(fr + 0xc);
    r2 = 0;
    r3 = 0;
    r0 = t66;
    r1 = t67;
    r14 = 0;
    if (t67 != 0) {
        t69 = (u32)sub_304050(*G<u32>(r9), r1, 1, 0, f0, f1);
        *G<u32>(fr + 0xc) = r6;
        r0 = t69;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2b40ac:
    t71 = (u32)sub_320DD4(*G<u32>(r8));
    t72 = *G<u32>(r7);
    t73 = *G<u8>(t72 + 0x1c);
    if (t73 == 0) { t74 = *G<u16>(t72 + 0x10); }
    r0 = ((t73 == 0) ? t74 : t72);
    r1 = t73;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t73 != 0) || (((t73 == 0) ? t74 : t72) != 0)) goto L_2b40ac;
    return r0;
}

// 0x2b4108: machine-generated draft
// not decompiled yet: sub_2BAC9C, sub_2CB164, sub_2F7DC4, sub_303084, sub_304688, sub_322234
GFUNC(0x2b4108, u32, sub_2B4108, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t19{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t3{}, t4{}, t7{}, t8{};
    bool cnd_2b4270{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x36c);
    t3 = *G<u32>(*G<u32>(r0 + 0x2cc) + 0x78);
    r6 = r0;
    r5 = ((t1 != 0) ? 1 : 0);
    r1 = t1;
    r7 = 1;
    r4 = 0;
    r0 = t3;
    switch (t3) {
        case 0: goto L_2b4168;
        case 1: goto L_2b4160;
        case 2: goto L_2b4160;
        case 3: goto L_2b4170;
        case 4: goto L_2b4178;
        case 5: goto L_2b4180;
        case 6: goto L_2b4188;
    }
    goto L_2b4160;
L_2b4160:
    r7 = 0;
    goto L_2b418c;
L_2b4168:
    r4 = 0x3c8074;
    goto L_2b418c;
L_2b4170:
    r4 = 0x3c81fc;
    goto L_2b418c;
L_2b4178:
    r4 = 0x3c82fc;
    goto L_2b418c;
L_2b4180:
    r4 = 0x3c8244;
    goto L_2b418c;
L_2b4188:
    r4 = 0x3c8378;
L_2b418c:
    r8 = 0x540a10;
    r9 = 0;
    if (r5 != 0) {
        if (r7 != 0) { t4 = (u32)sub_2BAC9C(((r7 != 0) ? r1 : r0)); }
        t7 = (u32)sub_303084(0, *G<u32>(r6 + 0x36c), r2, r3, f0, f1, 0, 0, f2, f3);
        t8 = xr.r1;
        *G<u32>(r6 + 0x36c) = r9;
        r0 = t7;
        r14 = 0;
        r1 = t8;
        r2 = 0;
        r3 = 0;
    }
    if (r7 != 0) {
        *G<u32>(*G<u32>(r6 + 0x35c) + 0x408) = r4;
        t10 = *G<u32>(r6 + 0x35c);
        *G<u32>(t10 + 4) = r9;
        t11 = (u32)sub_322234(t10 + 8, 0x400);
        t12 = xr.r1;
        r0 = t11;
        r7 = ((r5 != 0) ? 1 : 0);
        r1 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r10 = 0x530640;
        r4 = 0;
        r5 = t10;
    L_2b41f0:
        t14 = (u32)sub_2CB164(0, r4);
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t14 != 0) {
            t15 = *G<u32>(r5 + 0x408);
            r1 = t15;
            if (t15 != 0) {
                t16 = fcall(r1, r4, r1, r2, r3);
                r0 = t16;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t16 == 0) goto L_2b4270;
            }
            *G<u16>((r5 + (*G<u32>(r5 + 4) << 2)) + 8) = r4;
            t19 = (u32)sub_2F7DC4(0, r4, 1);
            t21 = *G<u32>(r5 + 4);
            t22 = *G<u16>((r5 + (t21 << 2)) + 0xa);
            *G<u16>((r5 + (t21 << 2)) + 0xa) = t19 | (t22 & 0x8000);
            t23 = *G<u32>(r5 + 4);
            *G<u32>(r5 + 4) = t23 + 1;
            r0 = t23 + 1;
            r2 = t22 & 0x8000;
            r1 = t19 | (t22 & 0x8000);
            r3 = 0;
            r14 = 0;
        }
    L_2b4270:
        cnd_2b4270 = (r4 + 1) <= 0x2c8;
        r4 = r4 + 1;
        if (cnd_2b4270) goto L_2b41f0;
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r9;
        t24 = *G<u32>(r6 + 0x35c);
        t26 = (u32)sub_304688(*G<u32>(r8), 0x14, t24, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t27 = xr.r1;
        *G<u32>(r6 + 0x36c) = t26;
        r2 = 0;
        r0 = t26;
        r3 = 0;
        r1 = t27;
        r14 = 0;
    }
    return r0;
}

// 0x2b410c: machine-generated draft
// not decompiled yet: sub_2BAC9C, sub_2CB164, sub_2F7DC4, sub_303084, sub_304688, sub_322234
GFUNC(0x2b410c, u32, sub_2B410C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t19{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t3{}, t4{}, t7{}, t8{};
    bool cnd_2b4270{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x36c);
    t3 = *G<u32>(*G<u32>(r0 + 0x2cc) + 0x78);
    r6 = r0;
    r5 = ((t1 != 0) ? 1 : 0);
    r1 = t1;
    r7 = 1;
    r4 = 0;
    r0 = t3;
    switch (t3) {
        case 0: goto L_2b4168;
        case 1: goto L_2b4160;
        case 2: goto L_2b4160;
        case 3: goto L_2b4170;
        case 4: goto L_2b4178;
        case 5: goto L_2b4180;
        case 6: goto L_2b4188;
    }
    goto L_2b4160;
L_2b4160:
    r7 = 0;
    goto L_2b418c;
L_2b4168:
    r4 = 0x3c8074;
    goto L_2b418c;
L_2b4170:
    r4 = 0x3c81fc;
    goto L_2b418c;
L_2b4178:
    r4 = 0x3c82fc;
    goto L_2b418c;
L_2b4180:
    r4 = 0x3c8244;
    goto L_2b418c;
L_2b4188:
    r4 = 0x3c8378;
L_2b418c:
    r8 = 0x540a10;
    r9 = 0;
    if (r5 != 0) {
        if (r7 != 0) { t4 = (u32)sub_2BAC9C(((r7 != 0) ? r1 : r0)); }
        t7 = (u32)sub_303084(0, *G<u32>(r6 + 0x36c), r2, r3, f0, f1, 0, 0, f2, f3);
        t8 = xr.r1;
        *G<u32>(r6 + 0x36c) = r9;
        r0 = t7;
        r14 = 0;
        r1 = t8;
        r2 = 0;
        r3 = 0;
    }
    if (r7 != 0) {
        *G<u32>(*G<u32>(r6 + 0x35c) + 0x408) = r4;
        t10 = *G<u32>(r6 + 0x35c);
        *G<u32>(t10 + 4) = r9;
        t11 = (u32)sub_322234(t10 + 8, 0x400);
        t12 = xr.r1;
        r0 = t11;
        r7 = ((r5 != 0) ? 1 : 0);
        r1 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r10 = 0x530640;
        r4 = 0;
        r5 = t10;
    L_2b41f0:
        t14 = (u32)sub_2CB164(0, r4);
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t14 != 0) {
            t15 = *G<u32>(r5 + 0x408);
            r1 = t15;
            if (t15 != 0) {
                t16 = fcall(r1, r4, r1, r2, r3);
                r0 = t16;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t16 == 0) goto L_2b4270;
            }
            *G<u16>((r5 + (*G<u32>(r5 + 4) << 2)) + 8) = r4;
            t19 = (u32)sub_2F7DC4(0, r4, 1);
            t21 = *G<u32>(r5 + 4);
            t22 = *G<u16>((r5 + (t21 << 2)) + 0xa);
            *G<u16>((r5 + (t21 << 2)) + 0xa) = t19 | (t22 & 0x8000);
            t23 = *G<u32>(r5 + 4);
            *G<u32>(r5 + 4) = t23 + 1;
            r0 = t23 + 1;
            r2 = t22 & 0x8000;
            r1 = t19 | (t22 & 0x8000);
            r3 = 0;
            r14 = 0;
        }
    L_2b4270:
        cnd_2b4270 = (r4 + 1) <= 0x2c8;
        r4 = r4 + 1;
        if (cnd_2b4270) goto L_2b41f0;
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r9;
        t24 = *G<u32>(r6 + 0x35c);
        t26 = (u32)sub_304688(*G<u32>(r8), 0x14, t24, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t27 = xr.r1;
        *G<u32>(r6 + 0x36c) = t26;
        r2 = 0;
        r0 = t26;
        r3 = 0;
        r1 = t27;
        r14 = 0;
    }
    return r0;
}

// 0x2b42c0: machine-generated draft
// not decompiled yet: sub_2CB164, sub_2F7DC4
GFUNC(0x2b42c0, u32, sub_2B42C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t10{}, t12{}, t13{}, t2{}, t3{}, t4{}, t6{}, t8{}, t9{};
    bool cnd_2b4340{};
    t2 = *G<u32>(*G<u32>(0x4ec440) + 0x138);
    if (t2 != 0) { t3 = *G<u32>(t2); }
    t4 = (((t2 != 0) ? (((t2 != 0) ? t3 : t2) > 0) : (t2 > 0)) ? 0x530640 : r6);
    r5 = r0;
    r4 = 0;
    r7 = 0x4ec440;
    r6 = t4;
    r0 = ((t2 != 0) ? t3 : t2);
    if (!((t2 != 0) ? (((t2 != 0) ? t3 : t2) <= 0) : (t2 <= 0))) {
    L_2b42ec:
        t6 = (u32)sub_2CB164(0, r4);
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) {
            t8 = (u32)sub_2F7DC4(0, r4, 1);
            t9 = xr.r1;
            r0 = t8;
            r2 = 0;
            r1 = t9;
            r3 = 0;
            r14 = 0;
            if (!((t8 == 0) || (r5 == 0))) {
                t10 = fcall(r5, r4, r1, r2, r3);
                r0 = t10;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t10 != 0) {
                    return 1;
                }
            }
        }
        t12 = *G<u32>(*G<u32>(r7) + 0x138);
        if (t12 != 0) { t13 = *G<u32>(t12); }
        cnd_2b4340 = ((t12 != 0) ? t13 : t12) > (r4 + 1);
        r0 = ((t12 != 0) ? t13 : t12);
        r4 = r4 + 1;
        if (cnd_2b4340) goto L_2b42ec;
    }
    return 0;
}

// 0x2b436c: machine-generated draft
// not decompiled yet: sub_2E9824, sub_3154A4, sub_3175E4, sub_31B9F4, sub_31F1A0
GFUNC(0x2b436c, u32, sub_2B436C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t12{}, t16{}, t18{}, t20{}, t21{}, t23{}, t24{}, t3{}, t37{}, t4{}, t5{}, t7{};
    float t10{}, t11{}, t13{}, t14{}, t22{}, t9{};
    bool cnd_2b436c{}, cnd_2b4544{};
    const Frame fr(140, 4);   // 136 bytes of locals, 1 stack arguments
    *G<u32>(fr + 136) = a4;
    *G<u32>(fr + 84) = r0;
    *G<u32>(fr + 88) = r1;
    *G<u32>(fr + 92) = r2;
    *G<u32>(fr + 96) = r3;
    t1 = *G<u32>(fr + 0x88);
    *G<u32>(r0) = 0x4cd658;
    *G<u32>(r0 + 4) = *G<u32>(fr + 0x58);
    t3 = (u32)sub_31F1A0(r0 + 8, 0x1c2548, 0x58, 8);
    *G<u32>(t3 + 0x2c0) = r2;
    *G<u32>(t3 + 0x2c4) = r3;
    *G<u8>(t3 + 0x2c8) = t1;
    cnd_2b436c = (s32)r3 <= (s32)r2;
    r4 = r2;
    r5 = r2;
    r1 = t3 + 0x2c0;
    r6 = t1;
    r0 = r3;
    r14 = 0;
    r8 = t3 - 8;
    r3 = 0;
    r2 = 0;
    if (!(cnd_2b436c)) {
        r11 = 0x540af8;
        f20 = 400.0f;
        f18 = 0.0f;
    L_2b43d4:
        t4 = *G<u32>(fr + 0x58);
        t5 = *G<u32>(0x51b5a8 + (r5 << 2));
        *G<u32>((r8 + (((r5 + (r5 << 1)) + (r5 << 3)) << 3)) + 0x28) = t4;
        t7 = (u32)sub_2E9824(*G<u32>(t4 + 4), t5, 0, 0, f0, f1, 0, 0, f2, f3);
        t9 = xr.s2;
        t10 = xr.s3;
        *G<u32>((r8 + (((r5 + (r5 << 1)) + (r5 << 3)) << 3)) + 0x2c) = t7;
        t11 = *G<float>(t7 + 0x30);
        t12 = *G<u32>((r8 + (((r5 + (r5 << 1)) + (r5 << 3)) << 3)) + 0x28);
        t13 = *G<float>(t7 + 0x28);
        t14 = *G<float>(t7 + 0x2c);
        t16 = (u32)sub_3175E4(0, 0);
        t18 = *G<u8>(*G<u32>(t12 + 4) + 0x1ce);
        r2 = t16;
        r1 = (u32)((s32)(u32)((s32)t16 >> 0x10) >> 1);
        r0 = t18;
        r4 = (r8 + (((r5 + (r5 << 1)) + (r5 << 3)) << 3)) + 8;
        r7 = t12;
        r3 = 0;
        r14 = 0;
        f2 = t9;
        f3 = t10;
        f19 = t11;
        f16 = t13;
        f17 = t14;
        r10 = (u32)((s32)t16 >> 0x10);
        r9 = (u32)((s32)(u32)(s32)(s16)t16 >> 1);
        if (t18 == 0) goto L_2b44f8;
        t20 = (u32)sub_3175E4(0, 1);
        t21 = *G<u32>(r7 + 4);
        t22 = *G<float>(t21 + 0xdc);
        r0 = r10 + (u32)((s32)t20 >> 0x11);
        r1 = t21;
        r2 = 0;
        r14 = 0;
        f0 = f16 + (float)(s32)r9;
        f1 = (f17 - t22) - (float)(s32)(r10 + (u32)((s32)t20 >> 0x11));
        f2 = f17 - t22;
    L_2b4478:
        *G<float>(fr + 0x10) = f18;
        *G<float>(fr + 0x14) = f18;
        *G<float>(fr + 0) = f0;
        *G<float>(fr + 4) = -f1;
        *G<float>(fr + 8) = f19;
        *G<float>(fr + 0xc) = f20;
        t23 = (u32)sub_31B9F4(fr + 0, fr + 0xc, fr + 0x18);
        *G<float>(fr + 0x30) = f20;
        *G<float>(fr + 0x34) = f18;
        *G<float>(fr + 0x38) = f18;
        t24 = (u32)sub_3154A4(fr + 0, fr + 0x30, fr + 0x24);
        r3 = fr + 8;
        r1 = fr + 0x30;
        r2 = fr + 0x24;
        r0 = t24;
        r14 = 0;
        if (r6 == 0) goto L_2b4514;
        *G<u32>(r4) = *G<u32>(fr + 0x18);
        *G<u32>(r4 + 4) = *G<u32>(fr + 0x1c);
        *G<u32>(r4 + 8) = *G<u32>(fr + 0x20);
        *G<u32>(r4 + 0xc) = *G<u32>(fr + 0);
        *G<u32>(r4 + 0x10) = *G<u32>(fr + 4);
        r1 = *G<u32>(fr + 8);
        r0 = r4 + 0xc;
        goto L_2b4544;
    L_2b44f8:
        f0 = f16 + (float)(s32)r9;
        f1 = f17 - (float)(s32)r1;
        f2 = (float)(s32)r9;
        goto L_2b4478;
    L_2b4514:
        *G<u32>(r4) = *G<u32>(fr + 0);
        *G<u32>(r4 + 4) = *G<u32>(fr + 4);
        *G<u32>(r4 + 8) = *G<u32>(fr + 8);
        *G<u32>(r4 + 0xc) = *G<u32>(fr + 0x24);
        *G<u32>(r4 + 0x10) = *G<u32>(fr + 0x28);
        r1 = *G<u32>(fr + 0x2c);
        r0 = r4 + 0xc;
    L_2b4544:
        *G<u32>(r0 + 8) = r1;
        *G<u8>(r4 + 0x51) = r6;
        *G<u8>(r4 + 0x50) = 0;
        *G<float>(r4 + 0x28) = f18;
        t37 = *G<u32>(r8 + 0x2cc);
        cnd_2b4544 = (s32)t37 > (s32)(r5 + 1);
        r5 = r5 + 1;
        r1 = 0;
        r0 = t37;
        if (cnd_2b4544) goto L_2b43d4;
    }
    return r8;
}

// 0x2b4594: machine-generated draft
GFUNC(0x2b4594, u32, sub_2B4594, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u16>(r0 + 2);
    if ((t1 - 0xff00) == 0xff) { t2 = *G<u32>(r0 + 8); }
    return (((t1 - 0xff00) != 0xff) ? 0 : (((t1 - 0xff00) == 0xff) ? t2 : r0));
}

// 0x2b45ac: machine-generated draft
// not decompiled yet: sub_2F7B1C
GFUNC(0x2b45ac, u32, sub_2B45AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u16>(r0) = 0;
    t1 = (u32)sub_2F7B1C(r0 + 6);
    *G<u16>(r0 + 0x10) = 0;
    *G<u8>(r0 + 0x12) = 0;
    *G<u16>(r0 + 2) = 0;
    *G<u16>(r0 + 4) = 0;
    *G<u8>(r0 + 0x13) = 0;
    return t1;
}

// 0x2b45d8: machine-generated draft
// not decompiled yet: sub_31F37C
GFUNC(0x2b45d8, u32, sub_2B45D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t13{}, t15{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + (((r1 << 0x14) >> 0x14) << 2));
    r5 = r0;
    r6 = (r1 << 0x14) >> 0x14;
    r4 = t2;
    r0 = t1;
    if (t2 != 0) {
        t3 = *G<u32>(r4 + 8);
        r0 = t3;
        if (t3 == r1) {
            t4 = *G<u32>(r4 + 0x10);
            t5 = *G<u32>(t4 + 0xd0);
            if (t5 == 0) { t6 = *G<u8>(t4 + 0xd8); }
            if ((t5 != 0) || (((t5 == 0) ? t6 : t5) != 0)) { t7 = (u32)sub_31F37C(t4); }
            t10 = vcall(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3);
            t13 = vcall(r4, 3, 0);
            *G<u32>(r4 + 0x38) = 0;
            *G<u32>(r4 + 0xc) = (*G<u32>(r4 + 0xc) & 0xffffff7f) | 0x800;
            t15 = *G<u16>(r5 + 0x10);
            *G<u16>(*G<u32>(r5 + 0xc) + (t15 << 1)) = r6;
            t17 = *G<u16>(r5 + 0x10);
            *G<u16>(r5 + 0x10) = t17 + 1;
            r0 = t17 + 1;
            r1 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x2b4678: machine-generated draft
// not decompiled yet: sub_2D5C00, sub_2D5C3C
GFUNC(0x2b4678, u32, sub_2B4678, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    bool cnd_2b4678{};
    t1 = *G<u32>(0x4e6488);
    cnd_2b4678 = r1 == 0;
    r2 = r0;
    r1 = r0;
    r0 = t1;
    if (!(cnd_2b4678)) {
        return sub_2D5C3C(r0, r1);
    }
    return sub_2D5C00(r0, r1, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
}

// 0x2b46a0: machine-generated draft
// not decompiled yet: sub_2BBC80, sub_2D4874, sub_2DB1C0, sub_2F0EAC, sub_2F4C20, sub_2F4CF8, sub_2F9844, sub_2FE4F4, sub_303FB4, sub_306494, sub_30804C, sub_3080CC, sub_3082D0, sub_3083BC, sub_30845C, sub_309330, sub_3154A4
GFUNC(0x2b46a0, u32, sub_2B46A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t23{}, t24{}, t28{}, t29{}, t3{}, t33{}, t36{}, t40{}, t43{}, t44{}, t46{}, t47{}, t49{}, t5{}, t50{}, t52{}, t54{}, t57{}, t8{};
    float t21{}, t30{}, t31{}, t32{}, t41{}, t42{}, t56{};
    const Frame fr(168);   // 168 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 0x30, t1, 0, 0, f0);
    t3 = (u32)sub_2F9844(fr + 0x30, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t5 = (u32)sub_2F0EAC(*G<u32>(0x5361e4), 0);
    *G<u8>(t5 + 5) = *G<u8>(t5 + 5) & 0xffffffef;
    t8 = *G<u32>(*G<u32>(r0 + 0x2c) + 0x10);
    *G<u32>(fr + 4) = *G<u32>(t8 + 0x14);
    *G<u32>(fr + 8) = *G<u32>(t8 + 0x18);
    *G<u32>(fr + 0xc) = *G<u32>(t8 + 0x1c);
    *G<float>(fr + 8) = 50.0f;
    *G<u32>(fr + 0) = 0;
    t12 = (u32)sub_2F4C20(r0 + 0x10, fr + 4, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
    t13 = (u32)sub_309330(r0 + 0x10);
    *G<u32>(fr + 0x24) = *G<u32>(t13);
    t15 = *G<u32>(t13 + 4);
    *G<u32>(fr + 0x28) = t15;
    t16 = *G<u32>(t13 + 8);
    *G<u32>(fr + 0x2c) = t16;
    r4 = r0;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = 0.5f;
    r8 = 0;
    r9 = 0x41f00000;
    f18 = 2.5f;
    f19 = -200.0f;
    f20 = 0.30000001192092896f;
    r5 = 0;
    r0 = t16;
L_2b477c:
    t17 = (u32)sub_2DB1C0(r4 + 0x10);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 != 0) {
        t18 = (u32)sub_309330(r4 + 0x10);
        t19 = (u32)sub_3154A4(t18, fr + 0x24, fr + 0x58);
        t21 = subf_2DC7A4(*G<u32>(r4 + 0x28), 0);
        t23 = (u32)sub_2D4874(*G<u32>(r4 + 0x28), fr + 0x58, 0, r3, t21, 0.0f, 0, 0, 0.0f, f3);
        t24 = (u32)sub_309330(r4 + 0x10);
        *G<u32>(fr + 0x24) = *G<u32>(t24);
        *G<u32>(fr + 0x28) = *G<u32>(t24 + 4);
        *G<u32>(fr + 0x2c) = *G<u32>(t24 + 8);
        t28 = (u32)sub_309330(r4 + 0x10);
        t29 = (u32)sub_3154A4(fr + 4, t28, fr + 0x14);
        t30 = *G<float>(fr + 0x14);
        t31 = *G<float>(fr + 0x18);
        t32 = *G<float>(fr + 0x1c);
        r6 = fr + 0x14;
        r0 = f2u(sqrtf((((t30 * t30) + t31 * t31) + t32 * t32)));
        r14 = 0;
        r1 = t28;
        r2 = fr + 0x14;
        f0 = sqrtf((((t30 * t30) + t31 * t31) + t32 * t32));
        f1 = ((t30 * t30) + t31 * t31) + t32 * t32;
        f2 = t31;
        r3 = 0;
        r7 = fr + 4;
        if ((s32)r9 > (s32)f2u(sqrtf((((t30 * t30) + t31 * t31) + t32 * t32)))) {
            if (r5 == 0) {
                t33 = (u32)sub_303FB4(0x59, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                t36 = *G<u32>(*G<u32>(r4 + 0x2c) + 0x10);
                *G<u32>(fr + 0x64) = *G<u32>(t36 + 0x14);
                *G<u32>(fr + 0x68) = *G<u32>(t36 + 0x18);
                *G<u32>(fr + 0x6c) = *G<u32>(t36 + 0x1c);
                t40 = (u32)sub_309330(r4 + 0x10);
                t41 = *G<float>(t40);
                t42 = *G<float>(fr + 0x64);
                *G<float>(fr + 0x64) = t42 + (t42 - t41) * f18;
                *G<float>(fr + 0x68) = f19;
                *G<u32>(fr + 0) = r8;
                t43 = (u32)sub_2F4C20(r4 + 0x10, fr + 0x64, 1, 0, f17, f16, *G<u32>(fr + 0));
                t44 = (u32)sub_2FE4F4(r4 + 0x10, 2, 0, 0, f16, f20, 0, 0, f16);
                t46 = (u32)sub_2BBC80(*G<u32>(r4 + 0x14), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                r0 = t46;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = 1;
            }
        }
        t47 = (u32)sub_2F4CF8();
        r0 = t47;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2b477c;
    }
    t49 = *G<u32>(*G<u32>(r4 + 0x14) + 0x3c);
    *G<float>(fr + 0x4c) = 20000.0f;
    *G<float>(fr + 0x50) = f16;
    *G<float>(fr + 0x54) = 20000.0f;
    t50 = (u32)sub_3083BC(t49, fr + 0x4c, 0);
    t52 = (u32)sub_3082D0(*G<u32>(0x5408b0), t49);
    t54 = (u32)sub_3080CC(*G<u32>(0x5408b0), t49);
    t56 = xr.s1;
    t57 = (u32)sub_30804C(fr + 0x30, 0, 0, 0, 0.0f, t56, 0, 0, 0.0f, 0.0f);
    return t57;
}

// 0x2b4974: machine-generated draft
// not decompiled yet: sub_2E6794, sub_2ED210, sub_2ED2A4, sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE858, sub_2EEA3C, sub_2F5220, sub_2F9778, sub_303CA0, sub_303FB4, sub_304448, sub_306494, sub_307454, sub_307B84, sub_30804C, sub_30845C, sub_30921C, sub_309284, sub_309340, sub_309358
GFUNC(0x2b4974, u32, sub_2B4974, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t42{}, t44{}, t45{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t14{}, t26{};
    const Frame fr(296);   // 296 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 0xe8, t1, 0, 0, f0);
    t3 = (u32)sub_2E6794(fr + 0xe8, 1, 0, 0, 0.0f);
    t4 = (u32)sub_307B84(fr + 0, 0, 1);
    t5 = (u32)sub_304448(fr + 0);
    t6 = (u32)sub_2EEA3C(fr + 0, 0, 0, 0);
    *G<float>(fr + 0xdc) = 7750.0f;
    *G<float>(fr + 0xd0) = 7750.0f;
    *G<float>(fr + 0xe0) = 50.0f;
    *G<float>(fr + 0xe4) = 6050.0f;
    *G<float>(fr + 0xd4) = 1187.0f;
    *G<float>(fr + 0xd8) = 7300.0f;
    t7 = (u32)sub_303CA0(fr + 0, fr + 0xd0, fr + 0xdc, 3, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
    t10 = (u32)sub_309358(2);
    t11 = (u32)sub_309340(fr + 0xa0, t10);
    t12 = (u32)sub_30921C(fr + 0xa0, 0x53, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = xr.s1;
    t15 = (u32)sub_303FB4(0x5c, 0, 0, 0, 0.0f, t14, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_2F9778(fr + 0xa0, 0x3e);
    t18 = (u32)sub_307454(2);
    *G<float>(fr + 0xd0) = 8250.0f;
    *G<float>(fr + 0xdc) = 8250.0f;
    *G<float>(fr + 0xd4) = 50.0f;
    *G<float>(fr + 0xd8) = 6050.0f;
    *G<float>(fr + 0xe0) = 1187.0f;
    *G<float>(fr + 0xe4) = 7300.0f;
    t19 = (u32)sub_303CA0(fr + 0, fr + 0xdc, fr + 0xd0, 3, 1.0f, 0.0f, 0, 0, 8250.0f, 0.0f);
    t20 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
    t21 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
    t22 = (u32)sub_309358(3);
    t23 = (u32)sub_309340(fr + 0xb8, t22);
    t24 = (u32)sub_30921C(fr + 0xb8, 0x53, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t26 = xr.s1;
    t27 = (u32)sub_303FB4(0x5c, 0, 0, 0, 0.0f, t26, 0, 0, 0.0f, 0.0f);
    t29 = (u32)sub_2F9778(fr + 0xb8, 0x3e);
    t30 = (u32)sub_307454(3);
    t32 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t33 = (u32)sub_303FB4(0x2f, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t35 = (u32)sub_2EE500(fr + 0, 3, 0, 0, 1.0f);
    t36 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
    t37 = (u32)sub_2EE344(fr + 0);
    t39 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t40 = (u32)sub_309284(fr + 0xb8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t42 = (u32)sub_309284(fr + 0xa0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t44 = (u32)sub_2EE220(fr + 0, 0, 0, 0, 0.0f, 0.0f);
    t45 = (u32)sub_30804C(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t45;
}

// 0x2b4b80: machine-generated draft
// not decompiled yet: sub_2C4C20, sub_2FE4A8, sub_3058D0, sub_305DDC, sub_306494, sub_307ADC
GFUNC(0x2b4b80, u32, sub_2B4B80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_2b4bbc{}, cnd_2b4c04{};
    t1 = (u32)sub_3058D0(r0);
    r6 = r1;
    r7 = r0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_306494();
        t3 = (u32)sub_2FE4A8(t2, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 0x4b8654;
        r5 = 0;
        r4 = 0;
    L_2b4bbc:
        t5 = (u32)sub_307ADC(*G<u32>(r8 + (r4 << 2)));
        t6 = xr.r1;
        cnd_2b4bbc = ((r4 + 1) & 0xff) < 5;
        r0 = r4 + 1;
        r1 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t5 != 0) ? (((t5 != 0) ? (r5 + 1) : t5) & 0xff) : r5);
        r4 = (r4 + 1) & 0xff;
        if (cnd_2b4bbc) goto L_2b4bbc;
        r9 = 0x4b867c;
        r4 = 0;
    L_2b4be8:
        t7 = *G<u32>(r8 + (r4 << 2));
        r0 = t7;
        if (t7 == r6) {
            t9 = (u32)sub_305DDC((u32)(u16)*G<u32>(r9 + (r4 << 2)), r5);
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_2b4c04 = ((r4 + 1) & 0xff) < 5;
        r0 = r4 + 1;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2b4c04) goto L_2b4be8;
        return sub_2C4C20(r7, 0, 0, r3, 0.0f, 0.0f, 0, 0, f2, f3);
    }
    return r0;
}

// 0x2b4c34: machine-generated draft
// not decompiled yet: sub_305D18, sub_309284
GFUNC(0x2b4c34, u32, sub_2B4C34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4c9830;
    t1 = (u32)sub_305D18(3, 0);
    *G<u32>(r0) = 0x4cc964;
    t2 = (u32)sub_309284(r0 + 0x10, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return t2 - 0x10;
}

// 0x2b4c70: machine-generated draft
// not decompiled yet: sub_2E6794, sub_2ED210, sub_2ED2A4, sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE858, sub_2EEA3C, sub_2F5220, sub_2F9778, sub_303CA0, sub_303FB4, sub_304448, sub_305688, sub_306494, sub_307454, sub_307B84, sub_30804C, sub_30845C, sub_30921C, sub_309284, sub_309340, sub_309358
GFUNC(0x2b4c70, u32, sub_2B4C70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t43{}, t44{}, t46{}, t48{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t59{}, t6{}, t61{}, t62{}, t64{}, t65{}, t67{}, t68{}, t69{}, t7{}, t71{}, t72{}, t74{}, t75{}, t8{}, t9{};
    float t41{}, t45{}, t58{};
    bool cnd_2b4c70{};
    const Frame fr(344);   // 344 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 0x118, t1, 0, 0, f0);
    t3 = (u32)sub_2E6794(fr + 0x118, 1, 0, 0, 0.0f);
    t4 = (u32)sub_307B84(fr + 0, 0, 1);
    t5 = (u32)sub_304448(fr + 0);
    t6 = (u32)sub_2EEA3C(fr + 0, 0, 0, 0);
    t7 = (u32)sub_303CA0(fr + 0, r2, r3, 3, f0, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2F5220(0, 0, 0, 0, f0);
    cnd_2b4c70 = r1 != 0x3e;
    r4 = r1;
    r5 = r2;
    f18 = f0;
    r6 = r3;
    r0 = t9;
    r14 = 0;
    f17 = 0.0f;
    f16 = 1.0f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (!(cnd_2b4c70)) {
        t10 = (u32)sub_309358(0x24);
        t11 = (u32)sub_309340(fr + 0xb8, t10);
        t12 = (u32)sub_30921C(fr + 0xb8, 0x56, 0, 0, f16, f17, 0, 0, f2, f3);
        t16 = *G<u32>(*G<u32>(fr + 0xbc) + 0x3c);
        if (t16 != 0) { t17 = (u32)sub_305688(t16, 0, 0, 0, 5.0f); }
        t19 = (u32)sub_309358(0x25);
        t20 = (u32)sub_309340(fr + 0xd0, t19);
        t21 = (u32)sub_30921C(fr + 0xd0, 0x56, 0, 0, f16, f17, 0, 0, 0.0f, 0.0f);
        t25 = *G<u32>(*G<u32>(fr + 0xd4) + 0x3c);
        if (t25 != 0) { t26 = (u32)sub_305688(t25, 0, 0, 0, 5.0f); }
        t28 = (u32)sub_309358(0x26);
        t29 = (u32)sub_309340(fr + 0xe8, t28);
        t30 = (u32)sub_30921C(fr + 0xe8, 0x56, 0, 0, f16, f17, 0, 0, 0.0f, 0.0f);
        t34 = *G<u32>(*G<u32>(fr + 0xec) + 0x3c);
        if (t34 != 0) { t35 = (u32)sub_305688(t34, 0, 0, 0, 5.0f); }
        t37 = (u32)sub_309358(0x27);
        t38 = (u32)sub_309340(fr + 0x100, t37);
        t39 = (u32)sub_30921C(fr + 0x100, 0x56, 0, 0, f16, f17, 0, 0, 0.0f, 0.0f);
        t41 = xr.s1;
        t43 = *G<u32>(*G<u32>(fr + 0x104) + 0x3c);
        if (t43 != 0) { t44 = (u32)sub_305688(t43, 0, 0, 0, 5.0f); }
        if (t43 != 0) { t45 = xr.s1; }
        t46 = (u32)sub_309284(fr + 0x100, 0, 0, 0, 5.0f, ((t43 != 0) ? t45 : t41), 0, 0, 0.0f, 0.0f);
        t48 = (u32)sub_309284(fr + 0xe8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t50 = (u32)sub_309284(fr + 0xd0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t52 = (u32)sub_309284(fr + 0xb8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t53 = xr.r1;
        r0 = t52;
        r1 = t53;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f19 = 5.0f;
    }
    t54 = (u32)sub_309358(r4);
    t55 = (u32)sub_309340(fr + 0xa0, t54);
    t56 = (u32)sub_30921C(fr + 0xa0, 0x53, 0, 0, f16, f17, 0, 0, f2, f3);
    t58 = xr.s1;
    t59 = (u32)sub_303FB4(0x5c, 0, 0, 0, 0.0f, t58, 0, 0, 0.0f, 0.0f);
    t61 = (u32)sub_2F9778(fr + 0xa0, 0x3e);
    t62 = (u32)sub_307454(r4);
    t64 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t65 = (u32)sub_303FB4(0x2f, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t67 = (u32)sub_2EE500(fr + 0, 3, 0, 0, f18);
    t68 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
    t69 = (u32)sub_2EE344(fr + 0);
    t71 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t72 = (u32)sub_309284(fr + 0xa0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t74 = (u32)sub_2EE220(fr + 0, 0, 0, 0, 0.0f, 0.0f);
    t75 = (u32)sub_30804C(fr + 0x118, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t75;
}

// 0x2b4f28: machine-generated draft
// not decompiled yet: sub_184078, sub_2CC718, sub_307ADC
GFUNC(0x2b4f28, u32, sub_2B4F28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2b4f3c{}, cnd_2b4f48{}, cnd_2b4f54{}, cnd_2b5090{};
    t1 = *G<u32>(r0 + 0x2c);
    r0 = t1 + 0x3689d06f;
    r2 = 0x3689d06f;
    if ((t1 + 0x3689d06f) != 0) {
        cnd_2b4f3c = r0 == 0x4d010748;
        r2 = 0x4d010748;
        r0 = r0 - 0x4d010748;
        if (!(cnd_2b4f3c)) {
            cnd_2b4f48 = (r0 + 0xefd46c6c) == 0;
            r2 = 0xefd46c6c;
            r0 = r0 - 0x102b9394;
            if (cnd_2b4f48) goto L_2b4fec;
            cnd_2b4f54 = r0 != 0x7698f39;
            r1 = 0x7698f39;
            r0 = r0 - 0x7698f39;
            if (cnd_2b4f54) goto L_2b50a4;
        } else {
            return sub_184078();
        }
        t2 = (u32)sub_307ADC(0x10);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 0) goto L_2b50a4;
        t4 = (u32)sub_307ADC(0x11);
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 == 0) goto L_2b50a4;
        t6 = (u32)sub_307ADC(0x12);
        t7 = xr.r1;
        r0 = t6;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 == 0) goto L_2b50a4;
        t8 = (u32)sub_307ADC(0x13);
        t9 = xr.r1;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 == 0) goto L_2b50a4;
        goto L_2b509c;
    }
    t10 = (u32)sub_307ADC(0x14);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 0) goto L_2b50a4;
    t12 = (u32)sub_307ADC(0x15);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 0) goto L_2b50a4;
    goto L_2b509c;
L_2b4fec:
    if (r1 != 0) {
        t14 = (u32)sub_307ADC(0x18);
        t15 = xr.r1;
        r0 = t14;
        r1 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t14 == 0) goto L_2b50a4;
        t16 = (u32)sub_307ADC(0x19);
        t17 = xr.r1;
        r0 = t16;
        r1 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t16 == 0) goto L_2b50a4;
        t18 = (u32)sub_307ADC(0x1a);
        t19 = xr.r1;
        r0 = t18;
        r1 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 == 0) goto L_2b50a4;
        t20 = (u32)sub_307ADC(0x1b);
        t21 = xr.r1;
        r0 = t20;
        r1 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t20 == 0) goto L_2b50a4;
        t22 = (u32)sub_307ADC(0x1c);
        t23 = xr.r1;
        r0 = t22;
        r1 = t23;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t22 == 0) goto L_2b50a4;
    } else {
        r6 = 0x4b8668;
        r4 = 0;
        r7 = 0x4b867c;
    L_2b5068:
        t25 = (u32)sub_2CC718((u32)(u16)*G<u32>(r6 + (r4 << 2)));
        t27 = (u32)sub_2CC718((u32)(u16)*G<u32>(r7 + (r4 << 2)));
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t25;
        if (t25 != t27) goto L_2b50a4;
        cnd_2b5090 = (s32)(r4 + 1) < (s32)5;
        r4 = r4 + 1;
        if (cnd_2b5090) goto L_2b5068;
    }
L_2b509c:
    return 1;
L_2b50a4:
    return 0;
}

// 0x2b50c0: machine-generated draft
// not decompiled yet: sub_2C4F9C, sub_2F4BA4, sub_303FB4, sub_3058D0, sub_3064A4, sub_309284, sub_309340, sub_309358
GFUNC(0x2b50c0, u32, sub_2B50C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t6{}, t8{}, t9{};
    float t5{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_2C4F9C(r0);
    r4 = r1;
    r5 = r0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_3058D0(r5);
        r0 = t2;
        r14 = 0;
        if (t2 != 0) {
            t3 = (u32)sub_309358(r4);
            t4 = (u32)sub_309340(fr + 8, t3);
            t5 = subf_2ED8DC(fr + 8, 0, 0, 0);
            t6 = (u32)sub_303FB4(0x5c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(fr + 0) = 1;
            t8 = (u32)sub_3064A4(fr + 8, 0, 0, 0, (((s32)f2u(t5) > (s32)0x40c0af31) ? 0.0f : t5) + 1.5707963705062866f, 0.5f, *G<u32>(fr + 0));
            t9 = (u32)sub_2F4BA4(fr + 8);
            t10 = (u32)sub_309284(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t11 = xr.r1;
            r0 = t10;
            r1 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f16 = (((s32)f2u(t5) > (s32)0x40c0af31) ? 0.0f : t5);
        }
    }
    return r0;
}

// 0x2b5180: machine-generated draft
// not decompiled yet: sub_2F086C, sub_305688, sub_307DD8, sub_3084E0, sub_315620, sub_31B9F4
GFUNC(0x2b5180, u32, sub_2B5180, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t11{}, t12{}, t17{}, t18{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t4{};
    bool cnd_2b5294{};
    const Frame fr(176);   // 176 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0x28) + 0x3c);
    r0 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_305688(r0, 0, 0, 0, f0);
        t4 = xr.s1;
        t5 = (u32)sub_3084E0();
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t4;
        r6 = t5;
        r4 = 0;
        if ((s32)t5 > (s32)0) {
            r9 = 0x5408b0;
            f16 = 0.0f;
            f18 = 500.0f;
            f19 = -1000.0f;
            f17 = 1.0f;
            f20 = -1.0f;
            r7 = 0;
            r8 = fr + 0x38;
        L_2b51d0:
            t6 = (u32)sub_2F086C(r4);
            t7 = *G<u32>(t6 + 0x10);
            *G<float>(fr + 0x20) = f16;
            *G<float>(fr + 0x24) = f18;
            *G<float>(fr + 0x28) = f16;
            t8 = (u32)sub_31B9F4(t7 + 0x14, fr + 0x20, fr + 0x64);
            *G<float>(fr + 0x2c) = f16;
            *G<float>(fr + 0x30) = f19;
            *G<float>(fr + 0x34) = f16;
            t9 = (u32)sub_31B9F4(fr + 0x64, fr + 0x2c, fr + 0x70);
            *G<float>(fr + 0x50) = f20;
            *G<u8>(fr + 0x5c) = r7;
            *G<u32>(fr + 0x54) = r7;
            *G<u16>(fr + 0x58) = r7;
            *G<u8>(fr + 0x5d) = r7;
            *G<u16>(fr + 0x5a) = r7;
            *G<u8>(fr + 0x5f) = r7;
            *G<u32>(fr + 0x60) = r7;
            *G<u32>(fr + 0) = r8;
            *G<u32>(fr + 4) = r7;
            t11 = (u32)sub_315620(*G<u32>(r9), fr + 0x64, fr + 0x70, 0xd, f17, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r0 = t11;
            r1 = 0;
            r14 = 0;
            r5 = t6;
            r2 = 0;
            r3 = 0;
            if (t11 != 0) {
                t12 = *G<u32>(r5 + 0x10);
                *G<u32>(fr + 0) = *G<u32>(t12 + 0x14);
                *G<u32>(fr + 4) = *G<u32>(t12 + 0x18);
                *G<u32>(fr + 8) = *G<u32>(t12 + 0x1c);
                *G<u32>(fr + 4) = *G<u32>(fr + 0x3c);
                t17 = (u32)sub_307DD8(r5, fr + 0);
                t18 = xr.r1;
                r0 = t17;
                r1 = t18;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_2b5294 = (s32)(r4 + 1) < (s32)r6;
            r4 = r4 + 1;
            if (cnd_2b5294) goto L_2b51d0;
        }
    }
    return r0;
}

// 0x2b52c4: machine-generated draft
GFUNC(0x2b52c4, float, sub_2B52C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    u32 t1{}, t2{}, t3{}, t4{}, t7{}, t8{};
    float t5{}, t6{}, t9{};
    bool cnd_2b52fc{};
    t1 = *G<u32>(r0 + 0xb8);
    if (t1 == 0) { t2 = *G<u32>(r0 + 0x68); }
    r1 = ((t1 == 0) ? t2 : t1);
    if (!((t1 != 0) || (((t1 == 0) ? t2 : t1) != 0))) {
        t3 = *G<u32>(r0 + 0x70);
        if (t3 == 0) { t4 = *G<u32>(r0 + 0x78); }
        r1 = ((t3 == 0) ? t4 : t3);
        if ((t3 == 0) && (((t3 == 0) ? t4 : t3) == 0)) goto L_2b52fc;
    }
    t5 = *G<float>(r1 + 0x38);
    t6 = *G<float>(r1 + 0x48);
    f1 = t5;
    f2 = t6;
    f0 = t5 / t6;
L_2b52f8:
    return f0;
L_2b52fc:
    t7 = *G<u32>(r0 + 0x80);
    if (t7 != 0) { t8 = *G<u32>(r0 + 0x84); }
    cnd_2b52fc = (t7 == 0) || (((t7 != 0) ? t8 : r0) == 0);
    r1 = t7;
    f0 = (((t7 == 0) || (((t7 != 0) ? t8 : r0) == 0)) ? 0.0f : f0);
    r0 = ((t7 != 0) ? t8 : r0);
    if (cnd_2b52fc) goto L_2b52f8;
    t9 = *G<float>(r0 + 0x38);
    return t9 / *G<float>(r0 + 0x48);
}

// 0x2b5328: machine-generated draft
// not decompiled yet: sub_1FFA90, sub_2D5C84, sub_2F086C, sub_2FA654, sub_303084, sub_303EEC, sub_303F0C, sub_303F58, sub_3045C8, sub_304688, sub_305C8C, sub_307DD0, sub_3084E0, sub_308C28, sub_308CEC, sub_309284, sub_309330, sub_309358, sub_30A6B4, sub_320AB0, sub_320DD4
GFUNC(0x2b5328, u32, sub_2B5328, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f2{}, f3{}, f16{}, f17{};
    u32 t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t38{}, t4{}, t40{}, t42{}, t43{}, t44{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t6{}, t8{}, t9{};
    float t27{};
    bool cnd_2b5400{}, cnd_2b54ac{};
    const Frame fr(112);   // 112 bytes of locals
    t2 = (u32)sub_3045C8(*G<u32>(0x540d30) + 0x34, 0, 4, 0, f0, f1);
    t3 = *G<u8>(0x5b8219);
    r2 = 0;
    r1 = 0;
    r0 = t3;
    r3 = 0;
    r14 = 0;
    f17 = 0.30000001192092896f;
    r4 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_309358(7);
        t5 = (u32)sub_30A6B4(fr + 0x38, t4);
        t6 = (u32)sub_308C28(fr + 0x38, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t8 = (u32)sub_308CEC(fr + 0x38, 0);
        t9 = (u32)sub_309358(8);
        t10 = (u32)sub_30A6B4(fr + 0x10, t9);
        t11 = (u32)sub_308C28(fr + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t13 = (u32)sub_308CEC(fr + 0x10, 0);
        t14 = (u32)sub_3084E0();
        r7 = 0;
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t14;
        if (t14 > 0) {
        L_2b53cc:
            t15 = (u32)sub_2F086C(r4);
            r0 = t15;
            r1 = 0;
            r14 = 0;
            r5 = t15;
            if (t15 != 0) {
                t16 = (u32)sub_2FA654(r0, r7, 0, 0, f0, f1, 0, 0, f2, f3);
                *G<u32>(r5 + 0xc) = *G<u32>(r5 + 0xc) & 0xffffff7f;
                t18 = (u32)sub_2D5C84(r5, r7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                r1 = 0;
                r0 = t18;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_2b5400 = (r4 + 1) < r6;
            r4 = r4 + 1;
            if (cnd_2b5400) goto L_2b53cc;
        }
        t19 = (u32)sub_309284(fr + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t21 = (u32)sub_309284(fr + 0x38, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t23 = (u32)sub_309358(5);
        t24 = (u32)sub_30A6B4(fr + 0x10, t23);
        t25 = (u32)sub_309330(fr + 0x10);
        t26 = *G<u32>(t25);
        *G<u32>(fr + 0) = t26;
        t27 = *G<float>(t25 + 4);
        *G<float>(fr + 4) = t27;
        t28 = *G<u32>(t25 + 8);
        *G<u32>(fr + 8) = t28;
        *G<float>(fr + 4) = t27 + 20.0f;
        t29 = (u32)sub_307DD0(fr + 0x10, fr + 0);
        t30 = (u32)sub_309284(fr + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t31 = xr.r1;
        *G<u32>(fr + 0x28) = t26;
        *G<float>(fr + 0x2c) = t27;
        *G<u32>(fr + 0x30) = t28;
        r0 = t30;
        r1 = t31;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t26;
        f16 = t27;
        r4 = 1;
    } else {
        t32 = (u32)sub_303F58(1, 0, 0, 0, f17, f1, 0, 0, f2, f3);
        t33 = (u32)sub_303F0C();
        r0 = t33;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t35 = (u32)sub_304688(*G<u32>(0x540a10), 0xa, 0xf6bf2c00, 0x51b7f8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t38 = (u32)sub_320AB0(*G<u32>(0x540af8));
    cnd_2b54ac = ((t38 != 0x3c) ? 0 : ((t38 == 0x3c) ? 1 : r5)) != 0;
    r8 = 0x540a10;
    r0 = t38;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r7 = 0x540af8;
    r6 = t35;
    r5 = ((t38 != 0x3c) ? 0 : ((t38 == 0x3c) ? 1 : r5));
    if (!(cnd_2b54ac)) {
        t40 = (u32)sub_305C8C(*G<u32>(r7), 0x3c);
        r0 = t40;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t42 = (u32)sub_320DD4(*G<u32>(0x5408e8));
    t43 = (u32)sub_303EEC(1, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(0x51b7f0) = 1;
    t44 = (u32)sub_1FFA90();
    t46 = (u32)sub_303084(0, r6, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t47 = xr.r1;
    t49 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
    r0 = t49;
    r1 = t47;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t49 == 0) {
        t50 = (u32)sub_303EEC(2, 0, 0, 0, f17, f1, 0, 0, f2, f3);
        r0 = t50;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r4 != 0) {
        t51 = (u32)sub_309358(5);
        t52 = (u32)sub_30A6B4(fr + 0, t51);
        t53 = (u32)sub_307DD0(fr + 0, fr + 0x28);
        t54 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
        t55 = xr.r1;
        r4 = fr + 0x28;
        r0 = t54;
        r1 = t55;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r0 = (u32)(s32)(s8)r5;
    if ((u32)(s32)(s8)r5 == 0) {
        t57 = (u32)sub_305C8C(*G<u32>(r7), 0x1e);
        r0 = t57;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2b55dc: machine-generated draft
// not decompiled yet: sub_2E8178, sub_2E9824, sub_31F1A0, sub_31F940
GFUNC(0x2b55dc, u32, sub_2B55DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t13{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    float t10{}, t11{};
    bool cnd_2b5674{};
    *G<u32>(r0) = 0x4ccd18;
    *G<u32>(r0 + 4) = r2;
    t1 = (u32)sub_31F940(8 + (r2 << 4), 0, 0, r3);
    r6 = r0;
    r8 = r2;
    r9 = r1;
    r7 = r3;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0x10;
        *G<u32>(r0 + 4) = r8;
        t2 = (u32)sub_31F1A0(r0 + 8, 0x17766c, 0x10, r8);
        r4 = r0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t2;
    }
    *G<u32>(r6 + 8) = r0;
    t3 = (u32)sub_31F940(r8 << 2, 0, 0, r3);
    *G<u32>(r6 + 0xc) = t3;
    t4 = (u32)sub_31F940(r8 << 2, 0, 0, 0);
    *G<u32>(r6 + 0x10) = t4;
    *G<u32>(r6 + 0x14) = 0;
    *G<u32>(r6 + 0x20) = 0;
    *G<u32>(r6 + 0x1c) = 0x4c92d8;
    r4 = 0;
    r1 = 0;
    r0 = t4;
    r2 = 0x4c92d8;
    r3 = 0;
    r14 = 0;
    if ((s32)r8 > (s32)0) {
    L_2b5674:
        t5 = *G<u32>(r6 + 8);
        t6 = *G<u32>(r7 + (r4 << 2));
        *G<u32>((t5 + (r4 << 4)) + 8) = r9;
        t8 = (u32)sub_2E9824(*G<u32>(r9 + 4), t6, 0, 0, f0, f1, 0, 0, f2, f3);
        t10 = xr.s2;
        t11 = xr.s3;
        *G<u32>((t5 + (r4 << 4)) + 0xc) = t8;
        t13 = (u32)sub_2E8178(r9, 0x49a310, *G<u32>(r7 + (r4 << 2)), 0, 0.0f, 0.0f, 0, 0, t10, t11);
        t15 = *G<u32>(r6 + 0xc);
        *G<u32>(t15 + (r4 << 2)) = t13;
        cnd_2b5674 = (s32)r8 > (s32)(r4 + 1);
        r0 = t13;
        r1 = t15;
        r5 = t5 + (r4 << 4);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_2b5674) goto L_2b5674;
    }
    return r6;
}

// 0x2b56cc: machine-generated draft
// not decompiled yet: sub_2E8178, sub_31E708, sub_3209F0, sub_321E1C
GFUNC(0x2b56cc, u32, sub_2B56CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t13{}, t15{}, t17{}, t19{}, t2{}, t21{}, t23{}, t25{}, t27{}, t29{}, t3{}, t4{}, t6{}, t7{}, t9{};
    bool cnd_2b5728{}, cnd_2b5768{}, cnd_2b57b0{}, cnd_2b57f0{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(t1 + 0x14);
    t3 = *G<u32>(t1 + 0x40);
    r4 = r0;
    r5 = t2;
    r2 = t3;
    r1 = ((t3 == 0) ? 0 : r1);
    r0 = t1 + 0x14;
    if (t3 != 0) {
        t4 = (u32)sub_321E1C((((s32)r1 < (s32)0) ? r5 : r1) * 0x64, r2);
        r1 = t4;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = *G<u8>(r4 + 0x18);
    r2 = 0x49a208;
    r0 = t6;
    f16 = 1.0f;
    if (r5 != 0) {
        if ((s32)r1 >= (s32)0x14) goto L_2b57a8;
        cnd_2b5728 = r0 == 2;
        r0 = 2;
        if (cnd_2b5728) goto L_2b5830;
        *G<u8>(r4 + 0x18) = r0;
        t7 = *G<u32>(r2 + 0x100);
        t9 = (u32)sub_2E8178(*G<u32>(r4), t7, r2 + 0x130, r3, f0, f1, 0, 0, f2, f3);
        t11 = (u32)sub_31E708(t9, 0, 0, 0, f16);
        return sub_3209F0(*G<u32>(r4), t9, 0);
    }
    cnd_2b5768 = r0 == 3;
    r0 = 3;
    if (cnd_2b5768) goto L_2b5830;
    *G<u8>(r4 + 0x18) = r0;
    t13 = *G<u32>(r2 + 0x104);
    t15 = (u32)sub_2E8178(*G<u32>(r4), t13, 0x49a338, r3, f0, f1, 0, 0, f2, f3);
    t17 = (u32)sub_31E708(t15, 0, 0, 0, f16);
    return sub_3209F0(*G<u32>(r4), t15, 0);
L_2b57a8:
    if ((s32)r1 < (s32)0x32) {
        cnd_2b57b0 = r0 == 1;
        r0 = 1;
        if (cnd_2b57b0) goto L_2b5830;
        *G<u8>(r4 + 0x18) = r0;
        t19 = *G<u32>(r2 + 0xfc);
        t21 = (u32)sub_2E8178(*G<u32>(r4), t19, 0x49a338, r3, f0, f1, 0, 0, f2, f3);
        t23 = (u32)sub_31E708(t21, 0, 0, 0, f16);
        return sub_3209F0(*G<u32>(r4), t21, 0);
    }
    cnd_2b57f0 = r0 == 0;
    r0 = 0;
    if (!(cnd_2b57f0)) {
        *G<u8>(r4 + 0x18) = r0;
        t25 = *G<u32>(r2 + 0xf8);
        t27 = (u32)sub_2E8178(*G<u32>(r4), t25, 0x49a338, r3, f0, f1, 0, 0, f2, f3);
        t29 = (u32)sub_31E708(t27, 0, 0, 0, f16);
        return sub_3209F0(*G<u32>(r4), t27, 0);
    }
L_2b5830:
    return r0;
}

// 0x2b5844: machine-generated draft
// not decompiled yet: sub_2D5454, sub_2D6E50, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2E9824, sub_30EFFC, sub_317FC8
GFUNC(0x2b5844, u32, sub_2B5844, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f2{}, f3{};
    u32 t11{}, t13{}, t14{}, t16{}, t19{}, t2{}, t22{}, t24{}, t25{}, t26{}, t28{}, t30{}, t31{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t66{};
    float t10{}, t32{}, t33{}, t7{}, t8{}, t9{};
    bool cnd_2b5990{};
    t2 = *G<u32>(*G<u32>(r0 + 0x20) + 0x14);
    t5 = vcallx(t2, 4, *G<u32>(*G<u32>(t2) + 0x10), r2, r3, f0);
    t10 = xr.s3;
    t9 = xr.s2;
    t8 = xr.s1;
    t7 = xr.s0;
    t6 = *G<u32>(r0 + 0x20);
    t11 = (u32)sub_317FC8(t6 + 0x18, 0, 0, 0, t7, t8, 0, 0, t9, t10);
    t13 = (u32)sub_2D5454(t6 + 0x18, *G<u32>(t6 + 0x14), r1, r2, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = *G<u8>(t6 + 0x11c);
    r4 = r0;
    r5 = t6;
    r6 = r2;
    r3 = 0;
    r14 = 0;
    r7 = r1;
    r0 = t14;
    r1 = 0;
    r2 = 0;
    if (t14 != 0) {
        t16 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = 0;
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(*G<u32>(r4 + 0x20) + 0x44) = 3;
    t19 = (u32)sub_2D8698(*G<u32>(r4 + 0x20), 1);
    t22 = (u32)sub_2D9480(*G<u32>(r4 + 0x20), 1);
    t24 = (u32)sub_2D95BC(*G<u32>(r4 + 0x20), 0x13);
    t25 = (u32)sub_30EFFC(r5 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t26 = *G<u16>(r5 + 0x5e);
    if (t26 >= 0x64) { *G<u8>(r5 + 0x46) = ((t26 >= 0x64) ? 0xff : t26); }
    *G<u8>(r4 + 0x39) = *G<u8>(r4 + 0x39) | 1;
    t28 = *G<u32>(r4);
    t30 = (u32)sub_2E9824(*G<u32>(t28 + 4), 0x2b5a1c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t31 = xr.r1;
    t32 = xr.s2;
    t33 = xr.s3;
    t34 = *G<u8>(r4 + 0x39);
    r1 = t31;
    r0 = t34;
    r5 = t28;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t32;
    f3 = t33;
    r6 = t30;
    if ((t34 & 1) == 0) goto L_2b5990;
    t35 = *G<u32>(r4 + 0x20);
    if (t35 != 0) { t36 = (u32)sub_2D6E50(t35, ((t35 != 0) ? 1 : r1)); }
    if (t35 != 0) { t37 = xr.r1; }
    t38 = *G<u32>(r4 + 0x1c);
    if (t38 != 0) { t39 = (u32)sub_2D6E50(t38, ((t38 != 0) ? 0 : ((t35 != 0) ? t37 : ((t35 != 0) ? 1 : r1)))); }
    if (t38 != 0) { t40 = xr.r1; }
    t41 = ((t38 != 0) ? t40 : ((t38 != 0) ? 0 : ((t35 != 0) ? t37 : ((t35 != 0) ? 1 : r1))));
    t42 = *G<u32>(r4 + 0x24);
    r0 = t42;
    r1 = ((t42 != 0) ? 0 : t41);
    if (t42 == 0) goto L_2b5970;
L_2b596c:
    t43 = (u32)sub_2D6E50(r0, r1);
    t44 = xr.r1;
    r0 = t43;
    r1 = t44;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2b5970:
    *G<u8>(r6 + 0xb7) = *G<u8>(r6 + 0xb7) & 0xfe;
    t46 = *G<u32>(r5 + 4);
    *G<u8>(t46 + 0x1cf) = *G<u8>(t46 + 0x1cf) | 4;
    return t46;
L_2b5990:
    t48 = *G<u32>(r4 + 0x20);
    cnd_2b5990 = (r0 & 2) == 0;
    r0 = t48;
    if (!(cnd_2b5990)) {
        if (r0 != 0) { t49 = (u32)sub_2D6E50(r0, ((r0 != 0) ? 0 : r1)); }
        if (r0 != 0) { t50 = xr.r1; }
        t51 = *G<u32>(r4 + 0x1c);
        if (t51 != 0) { t52 = (u32)sub_2D6E50(t51, ((t51 != 0) ? 1 : ((r0 != 0) ? t50 : ((r0 != 0) ? 0 : r1)))); }
        if (t51 != 0) { t53 = xr.r1; }
        t54 = ((t51 != 0) ? t53 : ((t51 != 0) ? 1 : ((r0 != 0) ? t50 : ((r0 != 0) ? 0 : r1))));
        t55 = *G<u32>(r4 + 0x24);
        r1 = ((t55 != 0) ? 1 : t54);
        r0 = t55;
        if (t55 == 0) goto L_2b5970;
        goto L_2b596c;
    }
    if (r0 != 0) { t56 = (u32)sub_2D6E50(r0, ((r0 != 0) ? 0 : r1)); }
    if (r0 != 0) { t57 = xr.r1; }
    t58 = *G<u32>(r4 + 0x1c);
    if (t58 != 0) { t59 = (u32)sub_2D6E50(t58, ((t58 != 0) ? 1 : ((r0 != 0) ? t57 : ((r0 != 0) ? 0 : r1)))); }
    if (t58 != 0) { t60 = xr.r1; }
    t61 = ((t58 != 0) ? t60 : ((t58 != 0) ? 1 : ((r0 != 0) ? t57 : ((r0 != 0) ? 0 : r1))));
    t62 = *G<u32>(r4 + 0x24);
    if (t62 != 0) { t63 = (u32)sub_2D6E50(t62, ((t62 != 0) ? 0 : t61)); }
    *G<u8>(r6 + 0xb7) = (*G<u8>(r6 + 0xb7) & 0xfe) | 1;
    t66 = *G<u32>(r5 + 4);
    *G<u8>(t66 + 0x1cf) = *G<u8>(t66 + 0x1cf) | 4;
    return t66;
}

// 0x2b5914: machine-generated draft
// not decompiled yet: sub_2D6E50, sub_2E9824
EXTRA_RESULTS(0x2b5914, 2)
GFUNC(0x2b5914, u32, sub_2B5914, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t39{}, t4{}, t40{}, t7{}, t8{}, t9{};
    float t5{}, t6{};
    bool cnd_2b5990{};
    t1 = *G<u32>(r0);
    t3 = (u32)sub_2E9824(*G<u32>(t1 + 4), 0x2b5a1c, 0, 0, f0, f1, 0, 0, f2, f3);
    t4 = xr.r1;
    t5 = xr.s2;
    t6 = xr.s3;
    t7 = *G<u8>(r0 + 0x39);
    r4 = r0;
    r5 = t1;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t5;
    f3 = t6;
    r6 = t3;
    r0 = t7;
    if ((t7 & 1) == 0) goto L_2b5990;
    t8 = *G<u32>(r4 + 0x20);
    if (t8 != 0) { t9 = (u32)sub_2D6E50(t8, ((t8 != 0) ? 1 : r1)); }
    if (t8 != 0) { t10 = xr.r1; }
    t11 = *G<u32>(r4 + 0x1c);
    if (t11 != 0) { t12 = (u32)sub_2D6E50(t11, ((t11 != 0) ? 0 : ((t8 != 0) ? t10 : ((t8 != 0) ? 1 : r1)))); }
    if (t11 != 0) { t13 = xr.r1; }
    t14 = ((t11 != 0) ? t13 : ((t11 != 0) ? 0 : ((t8 != 0) ? t10 : ((t8 != 0) ? 1 : r1))));
    t15 = *G<u32>(r4 + 0x24);
    r0 = t15;
    r1 = ((t15 != 0) ? 0 : t14);
    if (t15 == 0) goto L_2b5970;
L_2b596c:
    t16 = (u32)sub_2D6E50(r0, r1);
    t17 = xr.r1;
    r0 = t16;
    r1 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2b5970:
    *G<u8>(r6 + 0xb7) = *G<u8>(r6 + 0xb7) & 0xfe;
    t19 = *G<u32>(r5 + 4);
    t20 = *G<u8>(t19 + 0x1cf);
    *G<u8>(t19 + 0x1cf) = t20 | 4;
    return (xr.r1 = t20 | 4, t19);
L_2b5990:
    t21 = *G<u32>(r4 + 0x20);
    cnd_2b5990 = (r0 & 2) == 0;
    r0 = t21;
    if (!(cnd_2b5990)) {
        if (r0 != 0) { t22 = (u32)sub_2D6E50(r0, ((r0 != 0) ? 0 : r1)); }
        if (r0 != 0) { t23 = xr.r1; }
        t24 = *G<u32>(r4 + 0x1c);
        if (t24 != 0) { t25 = (u32)sub_2D6E50(t24, ((t24 != 0) ? 1 : ((r0 != 0) ? t23 : ((r0 != 0) ? 0 : r1)))); }
        if (t24 != 0) { t26 = xr.r1; }
        t27 = ((t24 != 0) ? t26 : ((t24 != 0) ? 1 : ((r0 != 0) ? t23 : ((r0 != 0) ? 0 : r1))));
        t28 = *G<u32>(r4 + 0x24);
        r1 = ((t28 != 0) ? 1 : t27);
        r0 = t28;
        if (t28 == 0) goto L_2b5970;
        goto L_2b596c;
    }
    if (r0 != 0) { t29 = (u32)sub_2D6E50(r0, ((r0 != 0) ? 0 : r1)); }
    if (r0 != 0) { t30 = xr.r1; }
    t31 = *G<u32>(r4 + 0x1c);
    if (t31 != 0) { t32 = (u32)sub_2D6E50(t31, ((t31 != 0) ? 1 : ((r0 != 0) ? t30 : ((r0 != 0) ? 0 : r1)))); }
    if (t31 != 0) { t33 = xr.r1; }
    t34 = ((t31 != 0) ? t33 : ((t31 != 0) ? 1 : ((r0 != 0) ? t30 : ((r0 != 0) ? 0 : r1))));
    t35 = *G<u32>(r4 + 0x24);
    if (t35 != 0) { t36 = (u32)sub_2D6E50(t35, ((t35 != 0) ? 0 : t34)); }
    *G<u8>(r6 + 0xb7) = (*G<u8>(r6 + 0xb7) & 0xfe) | 1;
    t39 = *G<u32>(r5 + 4);
    t40 = *G<u8>(t39 + 0x1cf);
    *G<u8>(t39 + 0x1cf) = t40 | 4;
    return (xr.r1 = t40 | 4, t39);
}

// 0x2b5a28: machine-generated draft
GFUNC(0x2b5a28, u32, sub_2B5A28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    *G<u8>(r0 + 0x188) = r1;
    t1 = *G<u8>(r0 + 0x188);
    r2 = t1;
    r1 = r0 + 0x100;
    if (t1 != 0) {
        *G<u8>(r0 + 0x2d0) = 0xc;
        t2 = *G<u8>(r1 + 0x8c);
        r2 = 0xc;
        r1 = t2;
        if (t2 != 0) {
            t4 = (u32)(s32)*G<s16>(*G<u32>(r0 + 0x2f0) + 0x5c);
            if ((s32)t4 <= (s32)0) { *G<u8>(r0 + 0x2d0) = (((s32)t4 <= (s32)0) ? 0 : t4); }
            r1 = (((s32)t4 <= (s32)0) ? 0 : t4);
        }
    }
    return r0;
}

// 0x2b5a68: machine-generated draft
// not decompiled yet: sub_234C98
GFUNC(0x2b5a68, u32, sub_2B5A68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_2b5a98{}, cnd_2b5acc{};
    t1 = *G<u8>(r0 + 0xbdad);
    r5 = r0 + 0xbdad;
    r4 = 0;
    r1 = t1;
    if ((s32)t1 > (s32)0) {
        r6 = r0 + 0xbdad;
        r7 = r0 + 0x20;
    L_2b5a90:
        if (r4 < 8) {
            if ((s32)r4 >= (s32)0) { t2 = *G<u8>(r6); }
            cnd_2b5a98 = (((s32)r4 >= (s32)0) ? ((s32)(((s32)r4 >= (s32)0) ? t2 : r1) <= (s32)r4) : ((s32)r4 <= (s32)0));
            r1 = (((s32)r4 >= (s32)0) ? t2 : r1);
            if (!(cnd_2b5a98)) {
                t3 = *G<u32>((r7 + (r4 << 2)) + 0xbdc0);
                r0 = t3;
                if (t3 != 0) {
                    t4 = (u32)sub_234C98(r0, 0, 0, 0, f0);
                    r2 = 0;
                    r1 = 0;
                    r0 = t4;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        t5 = *G<u8>(r5);
        cnd_2b5acc = (s32)t5 > (s32)(r4 + 1);
        r0 = t5;
        r4 = r4 + 1;
        if (cnd_2b5acc) goto L_2b5a90;
    }
    return r0;
}

// 0x2b5ae0: machine-generated draft
GFUNC(0x2b5ae0, u32, sub_2B5AE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (u32)(u16)ftou(((*G<float>((r0 + ((r1 + (r1 << 3)) << 3)) + 0x34) - 1.0f) * 2.0f));
}

// 0x2b5b14: machine-generated draft
// not decompiled yet: sub_274568, sub_2745A8, sub_274724, sub_27607C, sub_2BD404, sub_30454C
GFUNC(0x2b5b14, u32, sub_2B5B14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_2b5b14a{}, fl_2b5b14b{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u8>(r0 + 0x10612);
    fl_2b5b14a = t1;
    fl_2b5b14b = 0x14;
    r4 = r0;
    r1 = 0x4520b400;
    r0 = t1;
    if (t1 != 0x14) {
        if ((s32)fl_2b5b14a <= (s32)fl_2b5b14b) {
            if (((r0 != 2) && (r0 != 8)) && (r0 != 0xe)) goto L_2b5b70;
        } else {
            r1 = ((r0 == 0x15) ? 0xbc497000 : r1);
            if (r0 == 0x15) goto L_2b5b70;
            r1 = ((r0 == 0x16) ? 0x38236800 : r1);
            if (r0 == 0x16) goto L_2b5b70;
            r1 = ((r0 == 0x1a) ? 0x7e01e000 : r1);
            goto L_2b5b70;
        }
    }
    r1 = 0x2ba1b800;
L_2b5b70:
    *G<u32>(fr + 0) = 0;
    t2 = (u32)sub_2745A8(r4, r1, 0, 0, f0, f1, *G<u32>(fr + 0), 0, f2);
    t3 = (u32)sub_274724(r4, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = *G<u32>(r4 + 0x10600);
    if (t4 != 0) { t5 = (u32)sub_274568(t4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t6 = *G<u32>(0x4e676c);
    t7 = *G<u32>(r4 + 0x10600);
    t8 = *G<u32>(t6 + 0x7c);
    *G<float>(t7 + 0x1c) = 0.0f;
    *G<float>(t7 + 0x20) = 0.0f;
    *G<u32>(t7 + 0x24) = t8;
    t9 = (u32)sub_27607C(r4, 0);
    t10 = (u32)sub_2BD404(r4, 1, 0);
    return sub_30454C(0xd);
}

// 0x2b5c14: machine-generated draft
// not decompiled yet: sub_234C98
GFUNC(0x2b5c14, u32, sub_2B5C14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2b5c4c{}, cnd_2b5ca4{}, cnd_2b5ccc{}, cnd_2b5d24{};
    t1 = *G<u8>(r0 + 0x1080a);
    t2 = *G<u8>(r0 + 0xbdac);
    r6 = r0;
    r5 = r0 + 0xbdac;
    r0 = t2;
    if (t1 == 0) goto L_2b5cb8;
    r4 = 0;
    if ((s32)r0 > (s32)0) {
    L_2b5c44:
        if (r4 < 8) {
            if ((s32)r4 >= (s32)0) { t3 = *G<u8>(r5); }
            cnd_2b5c4c = (((s32)r4 >= (s32)0) ? ((s32)(((s32)r4 >= (s32)0) ? t3 : r1) <= (s32)r4) : ((s32)r4 <= (s32)0));
            r1 = (((s32)r4 >= (s32)0) ? t3 : r1);
            if (!(cnd_2b5c4c)) {
                t4 = *G<u32>((r6 + (r4 << 2)) + 0xbdc0);
                r0 = (r6 + (r4 << 2)) + 0xbdc0;
                r7 = t4;
                if (t4 != 0) {
                    t5 = (u32)sub_234C98(r7, 1, 0, 0, f0);
                    t6 = (u32)sub_234C98(r7, 2, 0, 0, 0.0f);
                    t7 = (u32)sub_234C98(r7, 3, 0, 0, 0.0f);
                    r2 = 0;
                    r1 = 0;
                    r0 = t7;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        t8 = *G<u8>(r5);
        cnd_2b5ca4 = (s32)t8 > (s32)(r4 + 1);
        r0 = t8;
        r4 = r4 + 1;
        if (cnd_2b5ca4) goto L_2b5c44;
    }
L_2b5cb4:
    return r0;
L_2b5cb8:
    r4 = 0;
    if ((s32)r0 <= (s32)0) goto L_2b5cb4;
L_2b5cc4:
    if (r4 < 8) {
        if ((s32)r4 >= (s32)0) { t9 = *G<u8>(r5); }
        cnd_2b5ccc = (((s32)r4 >= (s32)0) ? ((s32)(((s32)r4 >= (s32)0) ? t9 : r1) <= (s32)r4) : ((s32)r4 <= (s32)0));
        r1 = (((s32)r4 >= (s32)0) ? t9 : r1);
        if (!(cnd_2b5ccc)) {
            t10 = *G<u32>((r6 + (r4 << 2)) + 0xbdc0);
            r0 = (r6 + (r4 << 2)) + 0xbdc0;
            r7 = t10;
            if (t10 != 0) {
                t11 = (u32)sub_234C98(r7, 1, 0, 0, f0);
                t12 = (u32)sub_234C98(r7, 2, 0, 0, 0.0f);
                t13 = (u32)sub_234C98(r7, 3, 0, 0, 0.0f);
                r2 = 0;
                r1 = 0;
                r0 = t13;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    t14 = *G<u8>(r5);
    cnd_2b5d24 = (s32)t14 > (s32)(r4 + 1);
    r0 = t14;
    r4 = r4 + 1;
    if (cnd_2b5d24) goto L_2b5cc4;
    return r0;
}

// 0x2b5d38: machine-generated draft
GFUNC(0x2b5d38, u32, sub_2B5D38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    if (r1 < 8) { t1 = *G<u16>(((r1 >= 8) ? 0 : ((r1 < 8) ? (r0 + (r1 << 1)) : r0)) + 0xe); }
    t2 = ((r1 < 8) ? t1 : ((r1 >= 8) ? 0 : ((r1 < 8) ? (r0 + (r1 << 1)) : r0)));
    return t2;
}

// 0x2b5d4c: machine-generated draft
// not decompiled yet: sub_309A20
EXTRA_RESULTS(0x2b5d4c, 2)
GFUNC(0x2b5d4c, u32, sub_2B5D4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    if (r1 < 8) { t1 = *G<u16>(((r1 < 8) ? (r0 + (r1 << 1)) : r0) + 0xe); }
    t2 = *G<u32>(0x4ec440);
    t4 = *G<u32>(*G<u32>(t2 + 0xe4));
    if (t4 > ((r1 >= 8) ? 0 : ((r1 < 8) ? t1 : r1))) { *G<u32>(t2 + 0xec) = ((r1 >= 8) ? 0 : ((r1 < 8) ? t1 : r1)); }
    if (t4 > ((r1 >= 8) ? 0 : ((r1 < 8) ? t1 : r1))) { *G<u8>(t2 + 0xf4) = ((t4 > ((r1 >= 8) ? 0 : ((r1 < 8) ? t1 : r1))) ? 1 : t4); }
    t5 = ((t4 <= ((r1 >= 8) ? 0 : ((r1 < 8) ? t1 : r1))) ? 0xffffffff : ((r1 >= 8) ? 0 : ((r1 < 8) ? t1 : r1)));
    t6 = (u32)sub_309A20(t2 + 0xe0, t5);
    t7 = xr.r1;
    *G<u32>(t2 + 0xf0) = t6;
    return (xr.r1 = t7, t6);
}

// 0x2b5d9c: machine-generated draft
// not decompiled yet: sub_274568, sub_2745A8, sub_274724, sub_27607C, sub_2BD404, sub_2BDDFC, sub_30454C
GFUNC(0x2b5d9c, u32, sub_2B5D9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u8>(r0 + 0xbdad);
    r4 = r0;
    r1 = ((t1 >= 7) ? 0x6e422000 : 0xcb893800);
    r0 = t1;
    if (t1 < 7) {
        r1 = ((r0 >= 4) ? 0x59dc7800 : r1);
    }
    *G<u32>(fr + 0) = 0;
    t2 = (u32)sub_2745A8(r4, r1, 0, 0, f0, f1, *G<u32>(fr + 0), 0, f2);
    t3 = (u32)sub_274724(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = *G<u32>(r4 + 0x10600);
    if (t4 != 0) { t5 = (u32)sub_274568(t4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t6 = *G<u32>(0x4e676c);
    t7 = *G<u32>(r4 + 0x10600);
    t8 = *G<u32>(t6 + 0x80);
    *G<float>(t7 + 0x1c) = 0.0f;
    *G<float>(t7 + 0x20) = 0.0f;
    *G<u32>(t7 + 0x24) = t8;
    t9 = (u32)sub_27607C(r4, 1);
    t10 = (u32)sub_2BD404(r4, 0, 0);
    t11 = (u32)sub_2BDDFC(r4, 0, 0, 0);
    return sub_30454C(0xe);
}

// 0x2b5e6c: machine-generated draft
// not decompiled yet: sub_274568, sub_2745A8, sub_274664, sub_274724, sub_27607C, sub_2B5A28, sub_2BD404, sub_2BDDFC, sub_2E0674, sub_2E0A5C, sub_30454C
GFUNC(0x2b5e6c, u32, sub_2B5E6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t4{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2E0674(r0, r1, r2);
    *G<u32>(fr + 0) = 0;
    t2 = (u32)sub_2745A8(r0, 0xb54cac00, t1, 0, f0, f1, *G<u32>(fr + 0), 0, f2);
    t3 = (u32)sub_2E0A5C(r0, r1, r2);
    t4 = *G<float>(t3 + 0x180);
    r5 = r0;
    r6 = r1;
    r7 = t3;
    r4 = r0 + 0x10600;
    f16 = f0;
    r3 = 0;
    r14 = 0;
    r0 = f2u(t4);
    r1 = 0x42a00000;
    f0 = t4;
    if ((s32)f2u(t4) > (s32)0x42a00000) {
        t5 = *G<u32>(r4);
        *G<float>(t5 + 0x2c) = f0 - 80.0f;
        r0 = t5;
        f1 = 80.0f;
        f0 = f0 - 80.0f;
    }
    if (r6 == 0) {
        t6 = *G<u32>(r4);
        *G<u8>(t6 + 0x1a) = 1;
        r0 = t6;
        r1 = 1;
    }
    t7 = (u32)sub_274724(r5, 1, 0, r3, f0, 0.0f, 0, 0, f2, f3);
    t8 = *G<u32>(r4);
    if (t8 != 0) { t9 = (u32)sub_274568(t8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t10 = (u32)sub_27607C(r5, 0);
    t11 = (u32)sub_2BD404(r5, 0, 0);
    t12 = (u32)sub_274664(r5, 0);
    t13 = (u32)sub_2B5A28(r7, 1);
    t14 = (u32)sub_2BDDFC(r5, 0, 0, 0);
    return sub_30454C(7);
}

// 0x2b5f7c: machine-generated draft
// not decompiled yet: sub_274568, sub_2745A8, sub_274664, sub_274724, sub_27607C, sub_2BD404, sub_30454C
GFUNC(0x2b5f7c, u32, sub_2B5F7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>((r0 + r1) + 0xbdac);
    r5 = r1;
    r6 = r0;
    r0 = t1;
    r1 = ((t1 >= 7) ? 0xe5419400 : 0xad54b400);
    if (t1 < 7) {
        r1 = ((r0 >= 4) ? 0x42e3b800 : r1);
    }
    *G<u32>(fr + 0) = r2;
    t2 = (u32)sub_2745A8(r6, r1, 0, 0, f0, f1, *G<u32>(fr + 0), 0, f2);
    t3 = (u32)sub_274724(r6, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = *G<u32>(r6 + 0x10600);
    if (t4 != 0) { t5 = (u32)sub_274568(t4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    r3 = 0;
    r2 = 0;
    r0 = 0x4e676c;
    r1 = 0;
    r14 = 0;
    f0 = 0.0f;
    r4 = r6 + 0x10600;
    if (r5 != 1) {
        if (r5 == 0) goto L_2b6048;
        goto L_2b608c;
    }
    t6 = *G<u32>(r0);
    t7 = *G<u32>(r4);
    t8 = *G<u32>(t6 + 0x80);
    *G<float>(t7 + 0x1c) = f0;
    *G<float>(t7 + 0x20) = f0;
    *G<u32>(t7 + 0x24) = t8;
    t9 = (u32)sub_27607C(r6, 1);
    t10 = (u32)sub_2BD404(r6, 0, 0);
    r1 = 0;
    r0 = t10;
    f1 = f0;
    r2 = 0;
    r14 = 0;
    goto L_2b608c;
L_2b6048:
    t11 = *G<u32>(r0);
    t12 = *G<u32>(r4);
    t13 = *G<u32>(t11 + 0x7c);
    *G<float>(t12 + 0x1c) = f0;
    *G<float>(t12 + 0x20) = f0;
    *G<u32>(t12 + 0x24) = t13;
    *G<u8>(*G<u32>(r4) + 0x1a) = 1;
    t15 = (u32)sub_27607C(r6, 0);
    t16 = (u32)sub_274664(r6, 1);
    r1 = 0;
    r0 = t16;
    f1 = f0;
    r2 = 0;
    r14 = 0;
L_2b608c:
    return sub_30454C(9);
}

// 0x2b60ac: machine-generated draft
GFUNC(0x2b60ac, u32, sub_2B60AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t5{};
    t1 = *G<u32>(r0 + 0x35c);
    t2 = *G<u32>(t1 + 0x24);
    *G<u8>(t2 + 0xb7) = r1 | (*G<u8>(t2 + 0xb7) & 0xfe);
    t5 = *G<u32>(*G<u32>(t1 + 0x20) + 4);
    *G<u8>(t5 + 0x1cf) = *G<u8>(t5 + 0x1cf) | 4;
    return t5;
}
