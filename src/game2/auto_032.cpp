// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x20cd38: machine-generated draft
// not decompiled yet: sub_2BCD54, sub_2BCDA0, sub_2F072C, sub_2F0EAC, sub_317A5C
GFUNC(0x20cd38, u32, sub_20CD38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t20{}, t21{}, t22{}, t28{}, t30{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t41{}, t42{}, t45{}, t48{}, t49{}, t50{}, t51{}, t54{}, t55{}, t7{}, t9{};
    u64 t39{}, t40{}, t43{}, t44{};
    float t2{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t46{}, t47{}, t5{};
    bool cnd_20cdb8{}, cnd_20cecc{}, cnd_20cf3c{}, cnd_20cf50{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u8>(r0 + 0xcf0);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 == 0) goto L_20cfb0;
    t2 = *G<float>(r2 + 8);
    t3 = *G<float>(r2);
    t4 = *G<float>(r4 + 0x88);
    t5 = *G<float>(r4 + 0x8c);
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0) = (t3 * 0.009999999776482582f) + t4;
    *G<float>(fr + 4) = (t2 * 0.009999999776482582f) + t5;
    t7 = (u32)sub_317A5C(*G<u32>(r4 + 0xa4), fr + 0);
    t9 = (u32)sub_2F0EAC(r5, 0);
    t10 = *G<u32>(t9);
    t12 = *G<u16>(*G<u32>(t10 + 0x10) + 4);
    f19 = 0.009999999776482582f;
    r0 = t10;
    f17 = t2 * 0.009999999776482582f;
    f16 = t3 * 0.009999999776482582f;
    r1 = t12;
    f18 = 0.0f;
    r2 = 0;
    r14 = 0;
    r6 = 1;
    if ((t12 & 1) == 0) {
        t13 = *G<u32>(r0 + 0xc);
        if ((t13 & 0x80) == 0) { t14 = *G<u8>(r0 + 0x5b); }
        cnd_20cdb8 = ((t13 & 0x80) == 0) && ((((t13 & 0x80) == 0) ? t14 : r0) == 0);
        r1 = t13;
        r0 = (((t13 & 0x80) == 0) ? t14 : r0);
        if (cnd_20cdb8) goto L_20cfbc;
    }
    t15 = *G<u32>(r4 + 0xa4);
    t16 = *G<u32>(t15 + 0xc);
    *G<u8>(t16 + 0xb7) = (*G<u8>(t16 + 0xb7) & 0xfe) | 1;
    t19 = *G<u32>(*G<u32>(t15 + 8) + 4);
    t20 = *G<u8>(t19 + 0x1cf);
    *G<u8>(t19 + 0x1cf) = t20 | 4;
    r2 = t15;
    r1 = t20 | 4;
    r0 = t19;
L_20cdf8:
    t21 = (u32)sub_2BCDA0();
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 != 0) {
        t22 = (u32)sub_2BCD54(fr + 0x18, r5);
        t23 = *G<float>(fr + 0x20);
        t24 = *G<float>(fr + 0x18);
        t25 = *G<float>(r4 + 0x88);
        t26 = *G<float>(r4 + 0x8c);
        *G<float>(fr + 0x14) = f18;
        *G<float>(fr + 0xc) = t25 + t24 * f19;
        *G<float>(fr + 0x10) = t26 + t23 * f19;
        t28 = (u32)sub_317A5C(*G<u32>(r4 + 0xa8), fr + 0xc);
        t30 = *G<u32>(r4 + 0xa8);
        t32 = (u32)sub_2F072C();
        t33 = *G<u32>(t30 + 0xc);
        t34 = *G<u8>(t33 + 0xb7);
        *G<u8>(t33 + 0xb7) = (t32 ^ 1) | (t34 & 0xfe);
        t36 = *G<u32>(*G<u32>(t30 + 8) + 4);
        t37 = *G<u8>(t36 + 0x1cf);
        *G<u8>(t36 + 0x1cf) = t37 | 4;
        r1 = t37 | 4;
        r0 = t36;
        r2 = t34 & 0xfe;
        r14 = 0;
        r5 = t30;
        r3 = 0;
    }
    r3 = 0x66666667;
    f2 = -5.0f;
    f3 = 5.0f;
    r2 = 0xfffffffb;
L_20ce98:
    t38 = (((s32)ftos((f16 + f2)) < (s32)0) ? (ftos((f16 + f2)) + 0x12c) : ftos((f16 + f2)));
    f0 = u2f(ftos((f16 + f2)));
    f1 = u2f(ftos((f17 + (float)(s32)r2)));
    f4 = f17 + (float)(s32)r2;
    r0 = t38;
    r1 = ftos((f17 + (float)(s32)r2));
    if ((s32)ftos((f16 + f2)) >= (s32)0) {
        r0 = (((s32)r0 >= (s32)0x12c) ? (r0 - 0x12c) : r0);
    }
    cnd_20cecc = (s32)r1 < (s32)0;
    r1 = (((s32)r1 < (s32)0) ? (r1 + 0x12c) : r1);
    if (!(cnd_20cecc)) {
        r1 = (((s32)r1 >= (s32)0x12c) ? (r1 - 0x12c) : r1);
    }
    t39 = (u64)(s64)(s32)r3 * (s64)(s32)r1;
    t40 = (u64)(s64)(s32)r3 * (s64)(s32)r0;
    t41 = (((u32)((s32)(u32)(t39 >> 32) >> 2) - (u32)((s32)(u32)(t39 >> 32) >> 0x1f)) << 4) - ((u32)((s32)(u32)(t39 >> 32) >> 2) - (u32)((s32)(u32)(t39 >> 32) >> 0x1f));
    *G<u8>(((r4 + (t41 << 1)) + ((u32)((s32)(u32)(t40 >> 32) >> 2) - (u32)((s32)(u32)(t40 >> 32) >> 0x1f))) + 0x96c) = r6;
    t42 = (((s32)ftos((f16 + f3)) < (s32)0) ? (ftos((f16 + f3)) + 0x12c) : ftos((f16 + f3)));
    f0 = u2f(ftos((f16 + f3)));
    f1 = u2f(ftos((f17 + (float)(s32)r2)));
    r1 = ftos((f17 + (float)(s32)r2));
    r12 = (r4 + (t41 << 1)) + ((u32)((s32)(u32)(t40 >> 32) >> 2) - (u32)((s32)(u32)(t40 >> 32) >> 0x1f));
    r0 = t42;
    r5 = (u32)((s32)(u32)(t40 >> 32) >> 2);
    f4 = f17 + (float)(s32)r2;
    if ((s32)ftos((f16 + f3)) >= (s32)0) {
        r0 = (((s32)r0 >= (s32)0x12c) ? (r0 - 0x12c) : r0);
    }
    cnd_20cf3c = (s32)r1 < (s32)0;
    r1 = (((s32)r1 < (s32)0) ? (r1 + 0x12c) : r1);
    if (!(cnd_20cf3c)) {
        r1 = (((s32)r1 >= (s32)0x12c) ? (r1 - 0x12c) : r1);
    }
    t43 = (u64)(s64)(s32)r3 * (s64)(s32)r1;
    t44 = (u64)(s64)(s32)r3 * (s64)(s32)r0;
    t45 = (((u32)((s32)(u32)(t43 >> 32) >> 2) - (u32)((s32)(u32)(t43 >> 32) >> 0x1f)) << 4) - ((u32)((s32)(u32)(t43 >> 32) >> 2) - (u32)((s32)(u32)(t43 >> 32) >> 0x1f));
    *G<u8>((((u32)((s32)(u32)(t44 >> 32) >> 2) - (u32)((s32)(u32)(t44 >> 32) >> 0x1f)) + (r4 + (t45 << 1))) + 0x96c) = r6;
    cnd_20cf50 = (s32)(r2 + 0xa) < (s32)0xa;
    r2 = r2 + 0xa;
    r1 = r4 + (t45 << 1);
    r12 = t45;
    r0 = ((u32)((s32)(u32)(t44 >> 32) >> 2) - (u32)((s32)(u32)(t44 >> 32) >> 0x1f)) + (r4 + (t45 << 1));
    r5 = (u32)((s32)(u32)(t44 >> 32) >> 2);
    if (cnd_20cf50) goto L_20ce98;
    t46 = *G<float>(r4 + 0x88);
    t47 = *G<float>(r4 + 0x8c);
    *G<float>(fr + 0) = t46 - f16 * 4.0f;
    *G<float>(fr + 4) = t47 - f17 * 4.0f;
    *G<float>(fr + 8) = f18;
    t48 = (u32)sub_317A5C(r4 + 0x94, fr + 0);
    t49 = xr.r1;
    r1 = t49;
    r0 = t48;
    r2 = 0;
    r14 = 0;
L_20cfb0:
    return r0;
L_20cfbc:
    t50 = *G<u32>(r4 + 0xa4);
    t51 = *G<u32>(t50 + 0xc);
    *G<u8>(t51 + 0xb7) = *G<u8>(t51 + 0xb7) & 0xfe;
    t54 = *G<u32>(*G<u32>(t50 + 8) + 4);
    t55 = *G<u8>(t54 + 0x1cf);
    *G<u8>(t54 + 0x1cf) = t55 | 4;
    r2 = t50;
    r0 = t54;
    r1 = t55 | 4;
    goto L_20cdf8;
}

// 0x20d004: machine-generated draft
// not decompiled yet: sub_41D988
GFUNC(0x20d004, u32, sub_20D004, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{};
    bool cnd_20d024{};
    t1 = *G<u32>(r0 + 0xcf4);
    r5 = r0;
    r1 = 0xa8654391;
    r6 = ((t1 == 0xa8654391) ? 0x530640 : r6);
    r4 = ((t1 == 0xa8654391) ? 0 : r4);
    r0 = t1;
    if (t1 == 0xa8654391) {
    L_20d024:
        t3 = (u32)sub_41D988(0, (r5 + (((r4 << 4) - r4) << 1)) + 0x96c, r4, 0x1e);
        cnd_20d024 = (s32)(r4 + 1) < (s32)0x1e;
        r0 = t3;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_20d024) goto L_20d024;
    }
    return r0;
}

// 0x20d064: machine-generated draft
// not decompiled yet: sub_2BCC88, sub_2BCD34, sub_2C4148, sub_2E3244, sub_2E9824, sub_3175E4, sub_41D870, sub_41D8B8
GFUNC(0x20d064, u32, sub_20D064, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t10{}, t12{}, t15{}, t17{}, t18{}, t2{}, t21{}, t22{}, t24{}, t26{}, t28{}, t29{}, t31{}, t33{}, t37{}, t38{}, t39{}, t4{}, t41{}, t43{}, t44{}, t45{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t60{}, t61{}, t64{}, t66{}, t68{}, t69{}, t72{}, t74{}, t75{}, t76{}, t78{}, t79{};
    float t34{}, t35{}, t46{}, t47{}, t6{}, t7{};
    bool cnd_20d134{}, cnd_20d310{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = (u32)sub_2BCD34();
    *G<u32>(r0 + 0x9c) = t2;
    t4 = (u32)sub_2E9824(*G<u32>(t2 + 4), 0x20d3e8, 0, 0, f0, f1, 0, 0, f2, f3);
    t6 = xr.s2;
    t7 = xr.s3;
    *G<u32>(r0 + 0xa0) = t4;
    *G<float>(t4 + 0x40) = 4.0f;
    *G<float>(t4 + 0x44) = 4.0f;
    *G<u8>(t4 + 0xb7) = *G<u8>(t4 + 0xb7) & 0xcf;
    t10 = *G<u32>(*G<u32>(r0 + 0x9c) + 4);
    *G<u8>(t10 + 0x1cf) = *G<u8>(t10 + 0x1cf) | 4;
    *G<u8>(r0 + 0xcf0) = 0;
    t12 = *G<u32>(r0 + 0xa0);
    *G<u8>(t12 + 0xb7) = *G<u8>(t12 + 0xb7) & 0xfe;
    t15 = *G<u32>(*G<u32>(r0 + 0x9c) + 4);
    *G<u8>(t15 + 0x1cf) = *G<u8>(t15 + 0x1cf) | 4;
    t17 = *G<u32>(r0 + 0xcf4);
    r5 = r0;
    r1 = t17;
    r2 = 1;
    r14 = 0;
    r3 = 0;
    f0 = 4.0f;
    f2 = t6;
    f3 = t7;
    r0 = ((t17 != 0xa8654391) ? 1 : 0xa8654391);
    if (t17 == 0xa8654391) {
        *G<u8>(r5 + 0xcf0) = r2;
        t18 = *G<u32>(r5 + 0xa0);
        *G<u8>(t18 + 0xb7) = (*G<u8>(t18 + 0xb7) & 0xfe) | 1;
        t21 = *G<u32>(*G<u32>(r5 + 0x9c) + 4);
        t22 = *G<u8>(t21 + 0x1cf);
        *G<u8>(t21 + 0x1cf) = t22 | 4;
        r0 = t21;
        r7 = 0x530640;
        r4 = 0;
        r1 = t22 | 4;
    L_20d134:
        t24 = (u32)sub_41D870(0, (r5 + (((r4 << 4) - r4) << 1)) + 0x96c, r4, 0x1e);
        cnd_20d134 = (s32)(r4 + 1) < (s32)0x1e;
        r0 = t24;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_20d134) goto L_20d134;
        t26 = (u32)sub_3175E4(0, 0);
        *G<float>(r5 + 0x88) = (float)(s32)(u32)((s32)((u32)(s32)(s16)t26 + ((u32)(s32)(s16)t26 >> 0x1f)) >> 1);
        t28 = (u32)sub_2BCD34();
        t29 = *G<u32>(t28 + 4);
        t31 = (u32)sub_3175E4(0, 0);
        t33 = (u32)sub_3175E4(0, 1);
        t34 = *G<float>(t29 + 0xdc);
        t35 = (float)(s32)(u32)((s32)t31 >> 0x10) + (float)(s32)(u32)((s32)((u32)((s32)t33 >> 0x10) + ((u32)((s32)t33 >> 0x10) >> 0x1f)) >> 1);
        *G<float>(r5 + 0x8c) = t35 + t34;
        t37 = (u32)sub_2E3244(fr + 0, *G<u32>(r5 + 0xcf4), 0, r3);
        t38 = *G<u32>(fr + 4);
        t39 = *G<u32>(fr + 0);
        r6 = 0;
        r1 = 0;
        r0 = t38;
        r2 = 0;
        r14 = 0;
        r4 = t39;
        f16 = (float)(s32)(u32)((s32)t31 >> 0x10);
        r3 = 0;
        f19 = ((t38 != t39) ? 0.5f : f19);
        f18 = ((t38 != t39) ? 300.0f : f18);
        if (t38 != t39) {
        L_20d20c:
            t41 = *G<u32>(r4 + 4);
            t43 = (u32)sub_41D8B8(0, *G<u32>(r5 + 0xcf4), t41, r3);
            r0 = t43;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (t43 != 0) {
                t44 = (u32)(s32)*G<s16>(r4 + 0x1c);
                t45 = (u32)(s32)*G<s16>(r4 + 0x1e);
                t46 = *G<float>(r5 + 0x88);
                t47 = *G<float>(r5 + 0x8c);
                t48 = (u32)sub_2BCC88(r5, r6, 0, r3, t46 + ((float)(s32)t44 + f19), t47 + ((float)(s32)t45 + f19), 0, 0, t46, t47);
                t49 = (u32)(s32)*G<s16>(r4 + 0x1c);
                r0 = t49 + 0x6a;
                r1 = 0;
                f16 = t46 + ((float)(s32)t44 + f19);
                f17 = t47 + ((float)(s32)t45 + f19);
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r6 = t48;
                if ((s32)(t49 + 0x6a) > (s32)0x12c) {
                    t50 = (u32)sub_2BCC88(r5, r6, 0, r3, f16 - f18, f17, 0, 0, f2, f3);
                    r1 = 0;
                    r0 = t50;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r6 = t50;
                }
                t51 = (u32)(s32)*G<s16>(r4 + 0x1e);
                r0 = t51 + 0x6a;
                if ((s32)(t51 + 0x6a) > (s32)0x12c) {
                    t52 = (u32)sub_2BCC88(r5, r6, 0, r3, f16, f17 - f18, 0, 0, f2, f3);
                    r1 = 0;
                    r0 = t52;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r6 = t52;
                }
                t53 = (u32)(s32)*G<s16>(r4 + 0x1c);
                r0 = t53 - 0x6a;
                if (((s32)(t53 - 0x6a) < 0)) {
                    t54 = (u32)sub_2BCC88(r5, r6, 0, r3, f16 + f18, f17, 0, 0, f2, f3);
                    r1 = 0;
                    r0 = t54;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r6 = t54;
                }
                t55 = (u32)(s32)*G<s16>(r4 + 0x1e);
                r0 = t55 - 0x6a;
                if (((s32)(t55 - 0x6a) < 0)) {
                    t56 = (u32)sub_2BCC88(r5, r6, 0, r3, f16, f17 + f18, 0, 0, f2, f3);
                    r1 = 0;
                    r0 = t56;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r6 = t56;
                }
            }
            t57 = *G<u32>(fr + 4);
            cnd_20d310 = t57 != (r4 + 0x24);
            r0 = t57;
            r4 = r4 + 0x24;
            if (cnd_20d310) goto L_20d20c;
        }
        t58 = *G<u32>(r5 + 8);
        t60 = (u32)sub_2C4148(t58, *G<u32>(0x50cb88), 0x20d40c, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r5 + 0xa4) = t60;
        t61 = *G<u32>(t60 + 0xc);
        *G<float>(t61 + 0x40) = 0.25f;
        *G<float>(t61 + 0x44) = 0.25f;
        *G<u8>(t61 + 0xb7) = *G<u8>(t61 + 0xb7) & 0xcf;
        t64 = *G<u32>(*G<u32>(t60 + 8) + 4);
        *G<u8>(t64 + 0x1cf) = *G<u8>(t64 + 0x1cf) | 4;
        t66 = *G<u32>(r5 + 8);
        t68 = (u32)sub_2C4148(t66, *G<u32>(0x50cb8c), 0x20d40c, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(r5 + 0xa8) = t68;
        t69 = *G<u32>(t68 + 0xc);
        *G<float>(t69 + 0x40) = 0.25f;
        *G<float>(t69 + 0x44) = 0.25f;
        *G<u8>(t69 + 0xb7) = *G<u8>(t69 + 0xb7) & 0xcf;
        t72 = *G<u32>(*G<u32>(t68 + 8) + 4);
        *G<u8>(t72 + 0x1cf) = *G<u8>(t72 + 0x1cf) | 4;
        t74 = *G<u32>(r5 + 0xa8);
        t75 = *G<u32>(t74 + 0xc);
        t76 = *G<u8>(t75 + 0xb7);
        *G<u8>(t75 + 0xb7) = t76 & 0xfe;
        t78 = *G<u32>(*G<u32>(t74 + 8) + 4);
        t79 = *G<u8>(t78 + 0x1cf);
        *G<u8>(t78 + 0x1cf) = t79 | 4;
        r4 = 0x50cb88;
        r0 = 1;
        r2 = t76 & 0xfe;
        r1 = t79 | 4;
        r3 = 0;
        r14 = 0;
        f16 = 0.25f;
    }
    return r0;
}

// 0x20d420: machine-generated draft
GFUNC(0x20d420, u32, sub_20D420, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x20d42c: machine-generated draft
// not decompiled yet: sub_2D3A00, sub_31F1A0
GFUNC(0x20d42c, u32, sub_20D42C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2D3A00(r0);
    *G<u32>(t1) = 0x4ca8b0;
    *G<u32>(t1 + 0x9c) = 0;
    *G<u32>(t1 + 0x94) = 0x4c7618;
    *G<u32>(t1 + 0xa0) = 0;
    *G<u32>(t1 + 0xa4) = 0;
    *G<u32>(t1 + 0xa8) = 0;
    t2 = (u32)sub_31F1A0(t1 + 0xac, 0x20d420, 0x10, 0x8c);
    return t2 - 0xac;
}

// 0x20d480: machine-generated draft
// not decompiled yet: sub_2D3974, sub_321AB0
GFUNC(0x20d480, u32, sub_20D480, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    *G<u32>(r0) = 0x4ca8b0;
    t1 = (u32)sub_2D3974(r0, 0, 0, 0, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x20d49c: machine-generated draft
GFUNC(0x20d49c, u32, sub_20D49C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 7;
    *G<u8>(r0 + 1) = *G<u8>(r0 + 1) & 0xffffff00;
    *G<u8>(r0 + 2) = *G<u8>(r0 + 2) & 0xfffffffc;
    *G<u8>(r0 + 3) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u8>(r0 + 0x18) = 0;
    *G<u8>(r0 + 0x19) = 0;
    *G<u8>(r0 + 0x1a) = 0;
    *G<u8>(r0 + 0x1b) = 0;
    *G<u8>(r0 + 0x1c) = *G<u8>(r0 + 0x1c) & 0xfffffffc;
    *G<u32>(r0 + 0x20) = 0;
    return r0;
}

// 0x20d4fc: machine-generated draft
GFUNC(0x20d4fc, u32, sub_20D4FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x1c);
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u8>(r0 + 0x18) = 0;
    *G<u8>(r0 + 0x19) = 0;
    *G<u8>(r0 + 0x1a) = 0;
    *G<u8>(r0 + 0x1b) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u8>(r0 + 0x1c) = t1 & 0xfffffffc;
    return r0;
}

// 0x20d52c: machine-generated draft
// not decompiled yet: sub_18FB74
GFUNC(0x20d52c, u32, sub_20D52C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    const Frame fr(32);   // 32 bytes of locals
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = -500.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 30000.0f;
    *G<float>(fr + 0x10) = 500.0f;
    *G<float>(fr + 0x14) = 30000.0f;
    t2 = (u32)sub_18FB74(*G<u32>(0x5408b0), 0x3c, 0x3c, fr + 0, 1.0f, 30000.0f);
    *G<u8>(0x30292 + r0) = 1;
    return 1;
}

// 0x20d5a8: machine-generated draft
// not decompiled yet: sub_2D36C8, sub_2D36DC, sub_2D553C
GFUNC(0x20d5a8, u32, sub_20D5A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t5{}, t6{}, t7{};
    float t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x30290);
    r6 = r0 + 0x30200;
    r5 = r0;
    r4 = r1;
    r0 = t1;
    if (t1 != 0) {
        *G<u32>(fr + 0) = *G<u32>(r4);
        *G<u32>(fr + 4) = *G<u32>(r4 + 4);
        *G<float>(fr + 8) = *G<float>(r4 + 8) - 100.0f;
        t5 = (u32)sub_2D36DC(r5 + 0x2bf24, fr + 0, 0, 0, 1.0f);
        t6 = *G<u8>(r6 + 0x91);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) {
            t7 = (u32)sub_2D36C8(r5 + 0x2d510, fr + 0);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t8 = *G<float>(r4 + 8);
        return sub_2D553C(0, 0, 0, 0, *G<float>(r4), t8);
    }
    return r0;
}

// 0x20d654: machine-generated draft
// not decompiled yet: sub_1E7704, sub_2E3244, sub_2EDD6C, sub_2EDD98
GFUNC(0x20d654, u32, sub_20D654, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_20d694{}, cnd_20d6e8{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_2E3244(fr + 8, r1, 0, r3);
    t2 = *G<u32>(fr + 8);
    t3 = *G<u32>(fr + 0xc);
    r5 = r2;
    r7 = r1;
    r4 = 0xffffffff;
    r0 = t2;
    r3 = 0;
    r14 = 0;
    r1 = t3;
    r2 = 0;
    if (t3 != t2) {
    L_20d680:
        t4 = *G<u32>(r0 + 4);
        r1 = t4;
        if (t4 == r5) {
            r4 = *G<u32>(r0 + 0x14);
        } else {
            t6 = *G<u32>(fr + 0xc);
            cnd_20d694 = t6 != (r0 + 0x24);
            r1 = t6;
            r0 = r0 + 0x24;
            if (cnd_20d694) goto L_20d680;
        }
    }
    t7 = *G<u32>(fr + 0xc);
    r1 = t7;
    if (t7 != r0) {
        t8 = (u32)sub_1E7704(fr + 8, r7, 0, r3);
        t9 = *G<u32>(fr + 8);
        t10 = *G<u32>(fr + 0xc);
        r5 = 0;
        r6 = 0;
        r1 = t10;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 != t9) {
        L_20d6d0:
            t11 = *G<u32>(r0);
            r1 = t11;
            if (t11 == r4) {
                t12 = (u32)(s32)*G<s16>(r0 + 4);
                t13 = (u32)(s32)*G<s16>(r0 + 6);
                r5 = t12;
                r6 = t13;
            } else {
                t14 = *G<u32>(fr + 0xc);
                cnd_20d6e8 = t14 != (r0 + 8);
                r1 = t14;
                r0 = r0 + 8;
                if (cnd_20d6e8) goto L_20d6d0;
            }
        }
        t15 = *G<u32>(fr + 0xc);
        r1 = t15;
        if (t15 != r0) {
            *G<float>(fr + 0x14) = 50.0f + (float)(s32)r5 * 100.0f;
            *G<float>(fr + 0x18) = 0.0f;
            *G<float>(fr + 0x1c) = 50.0f + (float)(s32)r6 * 100.0f;
            t17 = (u32)sub_2EDD98(0, fr + 0x14);
            t19 = (u32)sub_2EDD6C(*G<u32>(0x530640) + 0x404, 0, 0, 0, 0.0f, 50.0f + (float)(s32)r6 * 100.0f);
            f0 = 0.0f;
            f3 = (float)(s32)r6;
            f1 = 50.0f + (float)(s32)r6 * 100.0f;
            f2 = 100.0f;
            r4 = 0x530640;
            f16 = 0.0f;
            f4 = (float)(s32)r5;
            r1 = 0;
            r0 = t19;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x20d780: machine-generated draft
// not decompiled yet: sub_1E73F8, sub_320C24
GFUNC(0x20d780, u32, sub_20D780, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_320C24(0xc, 0, 0, r3);
    t2 = xr.r1;
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = t2;
    if (t1 != 0) {
        t3 = (u32)sub_1E73F8(r0, r5, 0x12c, 0x12c);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t3;
        r14 = 0;
    }
    *G<u32>(0x30288 + r4) = r0;
    return r0;
}

// 0x20d7bc: machine-generated draft
// not decompiled yet: sub_1BFB50, sub_1BFC58, sub_2F04D4, sub_309A20
GFUNC(0x20d7bc, u32, sub_20D7BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_20d888{}, cnd_20d894{};
    const Frame fr(56);   // 56 bytes of locals
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 30000.0f;
    *G<float>(fr + 0xc) = 30000.0f;
    t2 = (u32)sub_1BFB50(*G<u32>(0x5408b0), 0x12c, 0x12c, fr + 0);
    t3 = *G<u32>(0x5408b0);
    t4 = *G<u32>(t3 + 0x2c);
    r6 = r0;
    r8 = r1;
    r4 = 0x5408b0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0x4ec440;
    r5 = 0;
    r9 = 1;
    r11 = t4;
    r0 = t3;
    r1 = 0;
L_20d810:
    r4 = 0;
L_20d814:
    t5 = r5 + ((((r4 << 4) - r4) + (((r4 << 4) - r4) << 2)) << 2);
    t6 = *G<u8>((r6 + (t5 << 1)) + 4);
    t7 = (((t6 != 1) && (t6 != 0x36)) ? (t6 == 0) : ((t6 == 1) || (t6 == 0x36)));
    r0 = r6 + (t5 << 1);
    r1 = t6;
    if (t7 == 0) {
        t8 = *G<u32>(r10);
        t10 = *G<u32>(*G<u32>(t8 + 0x65c));
        if (t10 > r1) { *G<u32>(t8 + 0x664) = r1; }
        if (t10 > r1) { *G<u8>(t8 + 0x66c) = r9; }
        t11 = (u32)sub_309A20(t8 + 0x658, ((t10 <= r1) ? 0xffffffff : r1));
        *G<u32>(t8 + 0x668) = t11;
        t13 = *G<u32>(t11 + 4);
        t14 = (u32)sub_1BFC58(r11, r5, r4, (((t13 & 4) == 0) ? 1 : (((t13 & 4) != 0) ? 2 : r3)));
        r0 = t14;
        r7 = t8 + 0x658;
        r1 = 0;
        r2 = r4;
        r14 = 0;
        r3 = (((t13 & 4) == 0) ? 1 : (((t13 & 4) != 0) ? 2 : r3));
    }
    cnd_20d888 = (s32)(r4 + 1) < (s32)0x12c;
    r4 = r4 + 1;
    if (cnd_20d888) goto L_20d814;
    cnd_20d894 = (s32)(r5 + 1) < (s32)0x12c;
    r5 = r5 + 1;
    if (cnd_20d894) goto L_20d810;
    t15 = (u32)sub_2F04D4(r11, r8 ^ 1);
    return t15;
}

// 0x20d8c4: machine-generated draft
GFUNC(0x20d8c4, u32, sub_20D8C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t10{}, t11{}, t12{}, t13{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_20d93c{}, cnd_20d950{}, cnd_20d978{}, cnd_20d994{}, cnd_20d9a0{}, cnd_20da38{}, cnd_20da44{};
    u32 fl_20d964a{}, fl_20d964b{};
    const Frame fr(40);   // 40 bytes of locals
    r12 = 0;
    r7 = fr + 0;
    r6 = 0xfc;
L_20d8d8:
    r1 = (r12 << 4) - r12;
    r2 = 0;
    r5 = ((r12 << 4) - r12) + (((r12 << 4) - r12) << 2);
L_20d8e4:
    *G<u32>(fr + 0) = r2 + (r5 << 2);
    *G<u32>(fr + 4) = (r2 + (r5 << 2)) + 1;
    *G<u32>(fr + 8) = *G<u32>(fr + 0) + 0x12c;
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0) + 0x12d;
    r1 = 0xffffffff;
    r3 = 0;
L_20d918:
    t3 = *G<u32>(r7 + (r3 << 2));
    t4 = *G<u8>((r0 + (t3 << 1)) + 5);
    r4 = (r0 + (t3 << 1)) + 4;
    r8 = t4;
    if ((t4 & 8) == 0) {
        t5 = *G<u8>(r4);
        r4 = t5;
        if ((s32)t5 <= (s32)1) goto L_20da38;
        cnd_20d93c = (s32)r1 < (s32)0;
        r1 = (((s32)r1 < (s32)0) ? r4 : r1);
        if (!(cnd_20d93c)) {
            if (r1 != r4) goto L_20da38;
        }
        cnd_20d950 = (s32)(r3 + 1) < (s32)4;
        r3 = r3 + 1;
        if (cnd_20d950) goto L_20d918;
    }
    if ((s32)r1 > (s32)0) {
        fl_20d964a = r1;
        fl_20d964b = 0x1b;
        if (r1 != 0x1b) {
            if ((s32)fl_20d964a <= (s32)fl_20d964b) {
                if (r1 == 2) goto L_20d9b0;
                cnd_20d978 = r1 == 0xc;
                r3 = ((r1 == 0xc) ? 2 : r3);
                r1 = ((r1 == 0xc) ? 0x11 : r1);
                if (cnd_20d978) goto L_20d9bc;
                if (r1 != 0x13) goto L_20da38;
            } else {
                cnd_20d994 = r1 == 0x26;
                r1 = ((r1 == 0x26) ? 0x28 : r1);
                if (cnd_20d994) goto L_20d9b8;
                cnd_20d9a0 = r1 == 0x27;
                r1 = ((r1 == 0x27) ? 0x29 : r1);
                if (cnd_20d9a0) goto L_20d9b8;
                goto L_20da38;
            }
        }
    L_20d9b0:
        r3 = 4;
        goto L_20d9bc;
    L_20d9b8:
        r3 = 2;
    L_20d9bc:
        t6 = *G<u32>(fr + 0);
        *G<u8>((r0 + (t6 << 1)) + 4) = r1;
        t7 = *G<u8>((r0 + (t6 << 1)) + 5);
        *G<u8>((r0 + (t6 << 1)) + 5) = (r6 & (r3 << 2)) | (t7 & 0xffffff00);
        t8 = *G<u32>(fr + 4);
        *G<u8>((r0 + (t8 << 1)) + 4) = r1;
        *G<u8>((r0 + (t8 << 1)) + 5) = (*G<u8>((r0 + (t8 << 1)) + 5) & 0xffffff00) | (r6 & ((r3 | 1) << 2));
        t10 = *G<u32>(fr + 8);
        *G<u8>((r0 + (t10 << 1)) + 4) = r1;
        t11 = *G<u8>((r0 + (t10 << 1)) + 5);
        *G<u8>((r0 + (t10 << 1)) + 5) = (t11 & 0xffffff00) | (r6 & ((r3 | 1) << 2));
        t12 = *G<u32>(fr + 0xc);
        *G<u8>((r0 + (t12 << 1)) + 4) = r1;
        t13 = *G<u8>((r0 + (t12 << 1)) + 5);
        *G<u8>((r0 + (t12 << 1)) + 5) = (t13 & 0xffffff00) | (r6 & ((r3 | 1) << 2));
        r4 = (t11 & 0xffffff00) | (r6 & ((r3 | 1) << 2));
        r8 = r6 & ((r3 | 1) << 2);
        r9 = t7 & 0xffffff00;
        r1 = (t13 & 0xffffff00) | (r6 & ((r3 | 1) << 2));
        r3 = r0 + (t12 << 1);
    }
L_20da38:
    cnd_20da38 = (s32)(r2 + 2) < (s32)0x12c;
    r2 = r2 + 2;
    if (cnd_20da38) goto L_20d8e4;
    cnd_20da44 = (s32)(r12 + 2) < (s32)0x12c;
    r12 = r12 + 2;
    if (cnd_20da44) goto L_20d8d8;
    return r0;
}

// 0x20da5c: machine-generated draft
// not decompiled yet: sub_1E74D0, sub_309A20
GFUNC(0x20da5c, u32, sub_20DA5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_20dc50{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_1E74D0(fr + 0, r1, 0, r3);
    t2 = *G<u32>(fr + 4);
    t3 = *G<u32>(fr + 0);
    r8 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t3;
    r0 = t2;
    if (t2 != t3) {
    L_20da80:
        t4 = (u32)(s32)*G<s16>(r5 + 6);
        t5 = (u32)(s32)*G<s16>(r5 + 4);
        t6 = *G<u32>(r5);
        t7 = *G<u8>(r5 + 8);
        t8 = t5 + ((((t4 << 4) - t4) + (((t4 << 4) - t4) << 2)) << 2);
        *G<u8>((r8 + (t8 << 1)) + 4) = t6 & 0xff;
        *G<u8>((r8 + (t8 << 1)) + 5) = ((t7 & 3) | (*G<u8>((r8 + (t8 << 1)) + 5) & 0xfffffffc)) & 0xffffff03;
        t10 = *G<u32>(0x4ec440);
        t12 = *G<u32>(*G<u32>(t10 + 0x65c));
        if (t12 > (t6 & 0xff)) { *G<u32>(t10 + 0x664) = t6 & 0xff; }
        if (t12 > (t6 & 0xff)) { *G<u8>(t10 + 0x66c) = ((t12 > (t6 & 0xff)) ? 1 : t12); }
        t13 = (u32)sub_309A20(t10 + 0x658, ((t12 <= (t6 & 0xff)) ? 0xffffffff : (t6 & 0xff)));
        *G<u32>(t10 + 0x668) = t13;
        t15 = *G<u32>(t13 + 4);
        r1 = t15;
        r0 = t13;
        r3 = t6;
        r10 = t7;
        r2 = 0;
        r9 = t8;
        r11 = r8 + (t8 << 1);
        r6 = t6 & 0xff;
        r4 = (r8 + (t8 << 1)) + 4;
        r7 = t10 + 0x658;
        r14 = 0;
        if ((t15 & 8) != 0) {
            t16 = *G<u8>(r4 + 1);
            *G<u8>(r4 + 1) = (t16 & 0xffffff03) | 0x80;
            r1 = (t16 & 0xffffff03) | 0x80;
        }
        t17 = *G<u32>(r0 + 4);
        r0 = t17;
        if ((t17 & 0x10) != 0) {
            t18 = *G<u8>(r4 + 1);
            t19 = (((r0 & 0x40) == 0) ? 2 : (((r0 & 0x40) != 0) ? 4 : r2)) | (t18 >> 2);
            *G<u8>(r4 + 1) = (t18 & 0xffffff03) | (t19 << 2);
            *G<u8>((r8 + ((r9 + 1) << 1)) + 4) = r6;
            t20 = *G<u8>(r4 + 1);
            t21 = *G<u8>((r8 + ((r9 + 1) << 1)) + 5);
            *G<u8>((r8 + ((r9 + 1) << 1)) + 5) = (t21 & 0xffffff03) | ((1 | (t20 >> 2)) << 2);
            *G<u8>((r8 + ((r9 + 0x12c) << 1)) + 4) = r6;
            t22 = *G<u8>(r4 + 1);
            *G<u8>((r8 + ((r9 + 0x12c) << 1)) + 5) = (*G<u8>((r8 + ((r9 + 0x12c) << 1)) + 5) & 0xffffff03) | ((1 | (t22 >> 2)) << 2);
            *G<u8>((r8 + ((r9 + 0x12d) << 1)) + 4) = r6;
            t24 = *G<u8>(r4 + 1);
            t25 = *G<u8>((r8 + ((r9 + 0x12d) << 1)) + 5);
            *G<u8>((r8 + ((r9 + 0x12d) << 1)) + 5) = (t25 & 0xffffff03) | ((1 | (t24 >> 2)) << 2);
            r1 = r8 + ((r9 + 0x12d) << 1);
            r2 = 1 | (t24 >> 2);
            r12 = 1 | (t22 >> 2);
            r0 = (t25 & 0xffffff03) | ((1 | (t24 >> 2)) << 2);
            r7 = t21 & 0xffffff03;
            r3 = 1;
        } else {
            if ((r0 & 0x20) != 0) {
                t26 = *G<u8>(r4 + 1);
                t27 = (((r0 & 0x40) == 0) ? 8 : (((r0 & 0x40) != 0) ? 0x10 : r1)) | (t26 >> 2);
                *G<u8>(r4 + 1) = (t26 & 0xffffff03) | (t27 << 2);
                r1 = (((r0 & 0x40) == 0) ? 8 : (((r0 & 0x40) != 0) ? 0x10 : r1));
                r2 = t26 & 0xffffff03;
                r0 = (t26 & 0xffffff03) | (t27 << 2);
                if (r10 != 0) {
                    if (r10 == 1) goto L_20dc30;
                    if (r10 != 2) {
                        if (r10 != 3) goto L_20dc50;
                        goto L_20dc30;
                    }
                }
                *G<u8>(r11 + 6) = r6;
                t28 = *G<u8>(r4 + 1);
                t29 = *G<u8>(r11 + 7);
                *G<u8>(r11 + 7) = (t29 & 0xffffff03) | ((1 | (t28 >> 2)) << 2);
                r2 = t28;
                r1 = t29 & 0xffffff03;
                r0 = (t29 & 0xffffff03) | ((1 | (t28 >> 2)) << 2);
                goto L_20dc50;
            L_20dc30:
                *G<u8>(r11 + 0x25c) = r6;
                t30 = *G<u8>(r4 + 1);
                t31 = *G<u8>(r11 + 0x25d);
                *G<u8>(r11 + 0x25d) = (t31 & 0xffffff03) | ((1 | (t30 >> 2)) << 2);
                r2 = t30;
                r1 = t31 & 0xffffff03;
                r0 = (t31 & 0xffffff03) | ((1 | (t30 >> 2)) << 2);
            }
        }
    L_20dc50:
        t32 = *G<u32>(fr + 4);
        cnd_20dc50 = t32 != (r5 + 0xc);
        r0 = t32;
        r5 = r5 + 0xc;
        if (cnd_20dc50) goto L_20da80;
    }
    return r0;
}

// 0x20dc6c: machine-generated draft
// not decompiled yet: sub_1A37A0, sub_1DD004
GFUNC(0x20dc6c, u32, sub_20DC6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_1A37A0(r0, r1, 0, r3, f0, f1);
    t2 = *G<u32>(r0 + 0x1ac4);
    t3 = ((r1 == 0) ? (((r1 == 0) ? (t2 + 0x2bc00) : t2) + 0x324) : ((r1 == 0) ? (t2 + 0x2bc00) : t2));
    if (r1 == 0) { t4 = (u32)sub_1DD004(t3, 0, 0, 0, 0.0f, 0.0f); }
    *G<u8>(0x30290 + t2) = r1;
    return 0x30290;
}

// 0x20dcbc: machine-generated draft
// not decompiled yet: sub_2DE2D8, sub_2FF170, sub_321AB0, sub_322B24
GFUNC(0x20dcbc, u32, sub_20DCBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t3{}, t4{}, t6{}, t7{}, t9{};
    float t8{};
    *G<u32>(r0) = 0x4ca8d8;
    t1 = *G<u8>(0x30292 + r0);
    r1 = 0x30292;
    r2 = 0x4ca8d8;
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_2DE2D8(*G<u32>(0x5408b0), 0, r2, r3, f0, f1);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = *G<u32>(r4 + 0x30280);
    t6 = (u32)sub_2FF170(*G<u32>(0x540898), t4, r2, r3, f0, f1, 0, 0, f2, f3);
    t7 = xr.r1;
    t8 = xr.s1;
    t9 = *G<u32>(r4 + 0x30288);
    r0 = t9;
    r5 = r4 + 0x30000;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t8;
    if (t9 != 0) {
        t10 = (u32)sub_321AB0(r0, 0, 0, r3);
        t11 = xr.r1;
        r0 = t10;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = (u32)sub_322B24(r4 + 0x2d510, 0x1dd7f0, 0x34, 2);
    t13 = (u32)sub_322B24(r4 + 0x2bf24, 0x1dd7f0, 0x34, 0x51);
    return sub_321AB0(r4, 0, 0, 0);
}

// 0x20dd68: machine-generated draft
// not decompiled yet: sub_2DE2D8, sub_2FF170, sub_321AB0, sub_322B24
GFUNC(0x20dd68, u32, sub_20DD68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t3{}, t4{}, t6{}, t7{}, t9{};
    float t8{};
    *G<u32>(r0) = 0x4ca8d8;
    t1 = *G<u8>(0x30292 + r0);
    r4 = r0;
    r1 = 0x30292;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_2DE2D8(*G<u32>(0x5408b0), 0, r2, r3, f0, f1);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = *G<u32>(r4 + 0x30280);
    t6 = (u32)sub_2FF170(*G<u32>(0x540898), t4, r2, r3, f0, f1, 0, 0, f2, f3);
    t7 = xr.r1;
    t8 = xr.s1;
    t9 = *G<u32>(r4 + 0x30288);
    r0 = t9;
    r5 = r4 + 0x30000;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t8;
    if (t9 != 0) {
        t10 = (u32)sub_321AB0(r0, 0, 0, r3);
        t11 = xr.r1;
        r0 = t10;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = (u32)sub_322B24(r4 + 0x2d510, 0x1dd7f0, 0x34, 2);
    t13 = (u32)sub_322B24(r4 + 0x2bf24, 0x1dd7f0, 0x34, 0x51);
    return r4;
}

// 0x20de10: machine-generated draft
// not decompiled yet: sub_2C2DD4, sub_2C2E90, sub_2F64CC, sub_2F77C8
GFUNC(0x20de10, u32, sub_20DE10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t12{}, t14{}, t2{}, t4{}, t6{}, t7{}, t8{};
    bool cnd_20de38{}, cnd_20de54{};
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
    L_20de38:
        t6 = (u32)sub_2F77C8(*G<u32>((r5 + (r4 << 2)) + 4), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t7 = xr.r1;
        cnd_20de38 = (s32)r6 > (s32)(r4 + 1);
        r0 = t6;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_20de38) goto L_20de38;
    }
    r4 = 0;
L_20de54:
    t8 = *G<u8>((r5 + r4) + 0xa4);
    t10 = (u32)sub_2C2E90(t8, *G<u8>((r5 + r4) + 0xc4));
    t12 = (u32)sub_2F77C8(*G<u32>((r5 + (r4 << 2)) + 0x24), 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t14 = (u32)sub_2C2DD4();
    cnd_20de54 = (s32)(r4 + 1) < (s32)0x20;
    r1 = 0;
    r0 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_20de54) goto L_20de54;
    return r0;
}

// 0x20de90: machine-generated draft
// not decompiled yet: sub_26F0B4, sub_2C8CAC
GFUNC(0x20de90, u32, sub_20DE90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t5{}, t7{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x2b);
    t3 = xr.r1;
    r4 = r0;
    r5 = 0x530640;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = (u32)(u16)(((s32)t2 >= (s32)0xbc) ? 0xffffffff : t2);
    if ((u32)(u16)(((s32)t2 >= (s32)0xbc) ? 0xffffffff : t2) < 8) {
        t5 = *G<u32>(*G<u32>(r5) + 0xd0c);
        r2 = t5;
        r0 = (8 + (((r0 << 4) - r0) << 3)) + t5;
        r1 = 8;
    } else {
        t7 = *G<u32>(*G<u32>(r5) + 0xd0c);
        r1 = t7;
        r3 = r0 + (r0 << 1);
        r2 = 0x58;
        r0 = (0x58 + (((r0 << 5) - (r0 + (r0 << 1))) << 2)) + t7;
    }
    return sub_2C8CAC(r4, r0 + 0x2c);
}

// 0x20df08: machine-generated draft
// not decompiled yet: sub_214774, sub_2C597C
GFUNC(0x20df08, u32, sub_20DF08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2C597C(fr + 0, r1);
    t2 = (u32)sub_214774(fr + 0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return t2;
}

// 0x20df30: machine-generated draft
// not decompiled yet: sub_1D2C88, sub_202390, sub_2BEDD0, sub_2FF48C, sub_3CC064
GFUNC(0x20df30, u32, sub_20DF30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_20dfa4{};
    const Frame fr(32);   // 32 bytes of locals
    r4 = 8;
    r7 = r1;
    r9 = 1;
    r8 = 0x530640;
L_20df44:
    t1 = (u32)sub_202390((u32)(u16)r4);
    t2 = *G<u8>(t1 + 0x34);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t2;
    r6 = t1;
    if (t2 != 0) {
        t3 = (u32)sub_1D2C88(r0, r7);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r5 != t3) {
            t5 = (u32)sub_3CC064(0, 1);
            t6 = *G<u32>(r8);
            t7 = (u32)sub_2BEDD0(r6, 0);
            *G<u32>(fr + 0) = r9;
            t8 = (u32)sub_2FF48C(t6, 0x6a, t7, fr + 0);
            t9 = xr.r1;
            r0 = t8;
            r1 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t6;
        }
    }
    cnd_20dfa4 = (s32)(r4 + 1) < (s32)0xbc;
    r4 = r4 + 1;
    if (cnd_20dfa4) goto L_20df44;
    return r0;
}

// 0x20dfb8: machine-generated draft
// not decompiled yet: sub_2F1610
GFUNC(0x20dfb8, u32, sub_20DFB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    r4 = r0;
    r1 = 0;
    r0 = 0;
    if (r2 < 0xbc) {
        t2 = (u32)sub_2F1610(*G<u32>(0x530640), 0x4a, r2, fr + 0);
        t3 = xr.r1;
        r0 = t2;
        r3 = 0;
        r1 = t3;
        r2 = 0;
        r14 = 0;
    }
    t4 = *G<u32>(fr + 0);
    t5 = *G<u32>(fr + 4);
    *G<u32>(r4) = t4;
    *G<u32>(r4 + 4) = t5;
    return t4;
}

// 0x20e000: machine-generated draft
GFUNC(0x20e000, u32, sub_20E000, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(0x52ef99);
}

// 0x20e010: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x20e010, u32, sub_20E010, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_26F0B4(*G<u32>(0x530640), 0x2f);
}

// 0x20e024: machine-generated draft
// not decompiled yet: sub_26F0B4, sub_2E9E88, sub_2FD27C, sub_2FD2E8, sub_2FD2FC
GFUNC(0x20e024, u32, sub_20E024, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t6{}, t7{}, t9{};
    const Frame fr(136);   // 136 bytes of locals
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x31);
    t3 = xr.r1;
    r4 = 0x530640;
    r1 = t3;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t2 < (s32)0xbc) {
        t4 = *G<u32>(r4);
        t6 = *G<u8>(*G<u32>(t4 + 0xd0c) + 0x894c);
        r0 = t4;
        r1 = t6;
        if (t6 == 0) goto L_20e06c;
    }
    return 0;
L_20e06c:
    t7 = (u32)sub_26F0B4(r0, 0x31);
    t9 = (u32)sub_2FD2FC(fr + 0xc);
    t10 = (u32)sub_2FD2E8(t9 + 0x28);
    t11 = (u32)sub_2FD27C(t10 - 0x34, t7, 0, 0, f0, f1, 0, 0, f2, f3);
    t12 = (u32)sub_2E9E88(fr + 0);
    return t12;
}

// 0x20e0b0: machine-generated draft
// not decompiled yet: sub_26EEA0
GFUNC(0x20e0b0, u32, sub_20E0B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_26EEA0(*G<u32>(0x530640), 0x2b, ((r1 >= 0xbc) ? 0xbc : r1));
}

// 0x20e0d0: machine-generated draft
// not decompiled yet: sub_172A14
GFUNC(0x20e0d0, u32, sub_20E0D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t3{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_20e0f4{};
    t1 = *G<u32>(r0 + 0xe4);
    r2 = r0;
    r3 = t1;
    r0 = t1;
L_20e0e0:
    t3 = *G<u32>(*G<u32>((r2 + (r0 << 2)) + 0x24) + 0x58);
    r12 = t3;
    if ((t3 & 0x400) != 0) {
        cnd_20e0f4 = r3 != (((s32)(r0 + 1) >= (s32)0x20) ? 8 : (r0 + 1));
        r0 = (((s32)(r0 + 1) >= (s32)0x20) ? 8 : (r0 + 1));
        if (cnd_20e0f4) goto L_20e0e0;
        r4 = *G<u32>(r2);
    } else {
        *G<u32>(r2 + 0xe4) = r0;
        t5 = *G<u32>((r2 + (r0 << 2)) + 0x24);
        r0 = r2 + (r0 << 2);
        r4 = t5;
    }
    t6 = *G<u32>(r2);
    r0 = t6;
    if (t6 != r4) {
        t7 = (u32)sub_172A14(r4, r1, 0);
        t8 = *G<u32>(r4 + 0x58);
        *G<u32>(r4 + 0x58) = t8 | 0x400;
        r2 = 0;
        r0 = t8 | 0x400;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x20e148: machine-generated draft
// not decompiled yet: sub_17290C, sub_2BC6F4
EXTRA_RESULTS(0x20e148, 2)
GFUNC(0x20e148, u32, sub_20E148, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{};
    t1 = *G<u16>(r1 + 2);
    r5 = r0;
    r4 = r1;
    r0 = t1;
    r1 = t1 - 0xffff;
    if ((t1 - 0xff00) == 0xff) {
        t3 = (u32)sub_2BC6F4(r5, *G<u16>(r4));
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t3 >= (s32)0) {
            t4 = *G<u32>((r5 + (r0 << 2)) + 0x24);
            r1 = r5 + (r0 << 2);
            r2 = t4;
            if (t4 != r4) {
                t5 = *G<u8>((r0 + r5) + 0xa4);
                r0 = t5;
                if (t5 == 0) {
                    return sub_17290C(r2, r4, 0, r3);
                }
            }
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x20e1ac: machine-generated draft
// not decompiled yet: sub_2FF48C
GFUNC(0x20e1ac, u32, sub_20E1AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    if (r1 < 2) {
        t1 = *G<u32>(0x530640);
        *G<u32>(fr + 0) = ((r2 >= 0xbc) ? 0xbc : r2);
        t2 = (u32)sub_2FF48C(t1, 0x32, r1, fr + 0);
        t3 = xr.r1;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r1 = t3;
        r14 = 0;
    }
    return r0;
}

// 0x20e1e4: machine-generated draft
// not decompiled yet: sub_1F9A48, sub_26EEA0, sub_26F0B4, sub_2C28C4, sub_2C2DD4, sub_2C2E90, sub_2C5ADC, sub_2F105C, sub_2F1610, sub_2F77C8, sub_2FD27C, sub_2FD2E8, sub_2FD2FC, sub_2FF48C, sub_305FF8, sub_308540, sub_30A05C
GFUNC(0x20e1e4, u32, sub_20E1E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t24{}, t27{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t48{}, t49{}, t5{}, t50{}, t53{}, t54{}, t56{}, t57{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t70{}, t71{}, t72{}, t75{}, t76{}, t77{}, t79{}, t80{}, t81{}, t82{}, t85{}, t86{}, t9{};
    float t51{};
    bool cnd_20e360{}, cnd_20e5a4{};
    const Frame fr(220, 4);   // 216 bytes of locals, 1 stack arguments
    *G<u32>(fr + 216) = a4;
    *G<u32>(fr + 164) = r0;
    *G<u32>(fr + 168) = r1;
    *G<u32>(fr + 172) = r2;
    *G<u32>(fr + 176) = r3;
    t1 = *G<u32>(fr + 0xd8);
    r5 = r2;
    r6 = t1;
    if (r2 == t1) {
        t2 = *G<u32>(fr + 0xa8);
        t3 = *G<u32>(fr + 0xb0);
        r0 = t2;
        r1 = t3;
        if (t2 == t3) goto L_20e5b4;
    }
    t4 = *G<u32>(fr + 0xa8);
    t5 = *G<u8>(0x52ef98);
    t6 = *G<u8>(0x52ef99);
    r0 = 0x52ef99;
    r4 = t5;
    r7 = t6;
    if (t4 == 0) {
        if (r4 != 0) {
            t7 = (u32)sub_2C2E90(0, 0);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t9 = (u32)sub_30A05C(*G<u32>(fr + 0xa4), r5, 0, 0, f0, f1, 0, 0, f2, f3);
        t10 = (u32)sub_2F77C8(t9, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t11 = xr.r1;
        r0 = t10;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r4 != 0) {
            t12 = (u32)sub_2C2E90(r4, r7);
            r0 = t12;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t13 = *G<u32>(fr + 0xb0);
        r0 = t13;
        if (t13 == 0) {
            if (r4 != 0) {
                t14 = (u32)sub_2C2E90(0, 0);
                r0 = t14;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t16 = (u32)sub_30A05C(*G<u32>(fr + 0xa4), r6, 0, 0, f0, f1, 0, 0, f2, f3);
            t17 = (u32)sub_2F77C8(t16, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t18 = xr.r1;
            r0 = t17;
            r1 = t18;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (r4 != 0) {
                t19 = (u32)sub_2C2E90(r4, r7);
                r0 = t19;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t21 = (u32)sub_305FF8(*G<u32>(fr + 0xa4), r5, 0, 0, f0, f1, 0, 0, f2, f3);
            t24 = (u32)sub_305FF8(*G<u32>(fr + 0xa4), r6, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t27 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x2b);
            t30 = (u32)sub_308540(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t31 = xr.r1;
            *G<u32>(fr + 0x80) = t30;
            r0 = t30;
            r1 = t31;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r8 = 0x530640;
            r10 = 0xffffffff;
            r7 = (((s32)t27 >= (s32)0xbc) ? 0xffffffff : t27);
            r4 = 0;
            r11 = 0;
            r9 = fr + 0x90;
        L_20e318:
            t33 = (u32)sub_2F105C(0, r4, 0, 0, f0, f1, 0, 0, f2, f3);
            t34 = xr.r1;
            r0 = t33;
            r1 = t34;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t33 != 0) {
                t35 = *G<u32>(r8);
                *G<u32>(fr + 0x84) = r11;
                t36 = (u32)sub_2F1610(t35, 0x32, r4, fr + 0x84);
                t37 = xr.r1;
                t38 = *G<u32>(fr + 0x84);
                r0 = t38;
                r2 = 0;
                r1 = t37;
                r3 = 0;
                r14 = 0;
                if ((s32)t38 < (s32)0xbc) goto L_20e360;
            }
            r0 = r10;
        L_20e360:
            *G<u32>(r9 + (r4 << 2)) = r0;
            cnd_20e360 = ((r4 + 1) & 0xff) < 2;
            r1 = r4 + 1;
            r4 = (r4 + 1) & 0xff;
            if (cnd_20e360) goto L_20e318;
            t40 = (u32)sub_2C2E90(*G<u32>(fr + 0xa8), 0);
            t41 = (u32)sub_2FD2FC(fr + 0xc);
            t42 = (u32)sub_2FD2E8(t41 + 0x28);
            t43 = (u32)sub_2FD27C(t42 - 0x34, r5, 0, 0, f0, f1, 0, 0, f2, f3);
            t44 = (u32)sub_2C2DD4();
            t46 = (u32)sub_1F9A48(fr + 0, *G<u32>(fr + 0xb0), r6, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(fr + 0x88) = 0;
            *G<u32>(fr + 0x8c) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (r5 < 0xbc) {
                t48 = (u32)sub_2F1610(*G<u32>(r8), 0x4a, r5, fr + 0x88);
                t49 = xr.r1;
                r0 = t48;
                r3 = 0;
                r2 = 0;
                r1 = t49;
                r14 = 0;
            }
            t50 = *G<u32>(fr + 0x88);
            t51 = *G<float>(fr + 0x8c);
            *G<u32>(fr + 0x88) = 0;
            *G<u32>(fr + 0x8c) = 0;
            r4 = t50;
            r0 = 0;
            f16 = t51;
            r1 = 0;
            r2 = r6;
            if (r6 < 0xbc) {
                t53 = (u32)sub_2F1610(*G<u32>(r8), 0x4a, r2, fr + 0x88);
                t54 = xr.r1;
                r0 = t53;
                r3 = 0;
                r1 = t54;
                r2 = 0;
                r14 = 0;
            }
            if (r5 < 0xbc) {
                t56 = (u32)sub_2FF48C(*G<u32>(r8), 0x4a, r5, fr + 0x88);
                t57 = xr.r1;
                r0 = t56;
                r3 = 0;
                r2 = 0;
                r1 = t57;
                r14 = 0;
            }
            *G<u32>(fr + 0x88) = r4;
            *G<float>(fr + 0x8c) = f16;
            if (r6 < 0xbc) {
                t59 = (u32)sub_2FF48C(*G<u32>(r8), 0x4a, r6, fr + 0x88);
                t60 = xr.r1;
                r0 = t59;
                r3 = 0;
                r2 = 0;
                r1 = t60;
                r14 = 0;
            }
            t61 = *G<u32>(fr + 0xa4);
            t63 = (u32)sub_2C28C4(t61, r6, *G<u32>(fr + 0xa8), 0, f0, f1, 0, 0, f2, f3);
            r4 = t63;
            r3 = 0;
            r0 = t63;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            if ((s32)r5 >= (s32)8) {
                t64 = (u32)sub_2C5ADC(r0);
                t65 = (u32)sub_2F77C8(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
                t66 = xr.r1;
                r0 = t65;
                r1 = t66;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t67 = *G<u32>(fr + 0xa4);
            t69 = (u32)sub_2C28C4(t67, r5, *G<u32>(fr + 0xb0), 0, f0, f1, 0, 0, f2, f3);
            r0 = t69;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r14 = 0;
            r4 = t69;
            if ((s32)r6 >= (s32)8) {
                t70 = (u32)sub_2C5ADC(r0);
                t71 = (u32)sub_2F77C8(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
                t72 = xr.r1;
                r0 = t71;
                r1 = t72;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            if (r7 != r5) goto L_20e4d8;
            r0 = *G<u32>(r8);
            r2 = r6;
            if (r6 < 0xbc) goto L_20e4f0;
        L_20e4d0:
            r2 = 0xbc;
            goto L_20e4f0;
        L_20e4d8:
            if (r7 != r6) goto L_20e4f8;
            r0 = *G<u32>(r8);
            r2 = r5;
            if (r5 >= 0xbc) goto L_20e4d0;
        L_20e4f0:
            t75 = (u32)sub_26EEA0(r0, 0x2b, r2);
            t76 = xr.r1;
            r1 = t76;
            r0 = t75;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_20e4f8:
            t77 = *G<u32>(fr + 0x80);
            r0 = t77;
            if (t77 != r5) goto L_20e51c;
            r0 = *G<u32>(r8);
            r2 = r6;
            if (r6 < 0xbc) goto L_20e534;
        L_20e514:
            r2 = 0xbc;
            goto L_20e534;
        L_20e51c:
            if (r0 != r6) goto L_20e53c;
            t79 = *G<u32>(r8);
            r0 = t79;
            r2 = r5;
            if (r5 >= 0xbc) goto L_20e514;
        L_20e534:
            t80 = (u32)sub_26EEA0(r0, 0x31, r2);
            t81 = xr.r1;
            r1 = t81;
            r0 = t80;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_20e53c:
            r4 = 0;
        L_20e540:
            t82 = *G<u32>(r9 + (r4 << 2));
            r0 = t82;
            if (t82 != r5) goto L_20e570;
            r0 = *G<u32>(r8);
            r2 = r4;
            r1 = r6;
            if (r4 >= 2) goto L_20e5a4;
            if (r1 < 0xbc) goto L_20e594;
        L_20e568:
            r1 = 0xbc;
            goto L_20e594;
        L_20e570:
            if (r0 != r6) goto L_20e5a4;
            r0 = *G<u32>(r8);
            r2 = r4;
            r1 = r5;
            if (r4 >= 2) goto L_20e5a4;
            if (r1 >= 0xbc) goto L_20e568;
        L_20e594:
            *G<u32>(fr + 0x80) = r1;
            t85 = (u32)sub_2FF48C(r0, 0x32, r2, fr + 0x80);
            t86 = xr.r1;
            r3 = 0;
            r1 = t86;
            r0 = t85;
            r2 = 0;
            r14 = 0;
        L_20e5a4:
            cnd_20e5a4 = ((r4 + 1) & 0xff) < 2;
            r0 = r4 + 1;
            r4 = (r4 + 1) & 0xff;
            if (cnd_20e5a4) goto L_20e540;
        }
    }
L_20e5b4:
    return r0;
}

// 0x20e5d0: machine-generated draft
// not decompiled yet: sub_26EEA0, sub_26F0B4, sub_2C28C4, sub_2C5ADC, sub_2E85C0, sub_2F53CC, sub_2F5608, sub_2F77C8, sub_31F33C, sub_3216CC
GFUNC(0x20e5d0, u32, sub_20E5D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t11{}, t12{}, t14{}, t17{}, t19{}, t2{}, t21{}, t24{}, t26{}, t28{}, t3{}, t31{}, t32{}, t33{}, t34{}, t36{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x31);
    t3 = xr.r1;
    r1 = t3;
    r6 = r0;
    r7 = 0x530640;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if ((s32)t2 < (s32)0xbc) {
        t4 = *G<u32>(r7);
        t5 = *G<u32>(t4 + 0xd0c);
        t6 = *G<u8>(t5 + 0x894c);
        r0 = t4;
        r1 = t6;
        r5 = t5 + 0x8918;
        if (t6 != 0) {
            t7 = (u32)(s32)*G<s8>(r0 + 0xb29);
            r0 = t7;
            r4 = t7;
            if (t7 == 0) {
                t9 = (u32)sub_2F5608(*G<u32>(r7) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                r0 = t9;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(fr + 0) = 0xffffffff;
            t11 = (u32)sub_2E85C0(*G<u32>(r7), 0, fr + 0);
            t12 = *G<u32>(fr + 0);
            r0 = t12;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (t12 < 8) goto L_20e674;
            if (r4 == 0) {
                t14 = (u32)sub_2F53CC(*G<u32>(r7) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                r0 = t14;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return 0;
L_20e674:
    t17 = (u32)sub_3216CC(*G<u32>(*G<u32>(r7) + 0xd0c) + (8 + (((r0 << 4) - r0) << 3)), r5, 0x78, r3);
    t19 = (u32)sub_31F33C(r5, 0x78);
    t21 = (u32)sub_26F0B4(*G<u32>(r7), 0x49);
    t24 = (u32)sub_26EEA0(*G<u32>(r7), 0x49, t21 + 1);
    t26 = *G<u32>(fr + 0);
    t28 = (u32)sub_26EEA0(*G<u32>(r7), 0x31, ((t26 >= 0xbc) ? 0xbc : t26));
    t31 = (u32)sub_2C28C4(r6, *G<u32>(fr + 0), 0, 0, f0, f1, 0, 0, f2, f3);
    t32 = (u32)sub_2C5ADC(t31);
    t33 = (u32)sub_2F77C8(t31, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t34 = xr.r1;
    r1 = t34;
    r0 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t31;
    if (r4 == 0) {
        t36 = (u32)sub_2F53CC(*G<u32>(r7) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t36;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return 1;
}

// 0x20e72c: machine-generated draft
// not decompiled yet: sub_1F9810, sub_26EEA0, sub_26F0B4, sub_2F105C, sub_2F1610, sub_2F613C, sub_2F77C8, sub_2FD27C, sub_2FD2E8, sub_2FD2FC, sub_305F24, sub_305FF8, sub_30A05C, sub_3216CC
GFUNC(0x20e72c, u32, sub_20E72C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t38{}, t39{}, t40{}, t41{}, t43{}, t46{}, t5{}, t8{}, t9{};
    const Frame fr(168);   // 168 bytes of locals
    r4 = r1;
    r6 = r0;
    if ((s32)r1 >= (s32)0) {
        t1 = *G<u8>(0x52ef98);
        r0 = t1;
        if (t1 == 0) {
            t3 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x2b);
            r7 = 0x530640;
            r1 = r4;
            r0 = (((s32)t3 >= (s32)0xbc) ? 0xffffffff : t3);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r8 = 0xffffffff;
            if ((((s32)t3 >= (s32)0xbc) ? 0xffffffff : t3) != r4) {
                t5 = (u32)sub_305FF8(r6, r1, 0, 0, f0, f1, 0, 0, f2, f3);
                t8 = (u32)sub_26F0B4(*G<u32>(r7), 0x49);
                t9 = xr.r1;
                r5 = ((t5 != 0) ? 1 : 0);
                r0 = t8;
                r1 = t9;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r9 = t8;
                if ((s32)t8 > (s32)1) {
                    t10 = (u32)sub_2FD2FC(fr + 0xc);
                    t11 = (u32)sub_2FD2E8(t10 + 0x28);
                    t12 = (u32)sub_2FD27C(t11 - 0x34, r4, 0, 0, f0, f1, 0, 0, f2, f3);
                    r0 = fr + 0;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    r3 = 0;
                    if (r5 != 0) {
                        t13 = (u32)sub_305F24(r6, r4, 0, 0, f0, f1, 0, 0, f2, f3);
                        t14 = xr.r1;
                        r11 = r0 + 8;
                        r1 = t14;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r0 = t13;
                        if (t13 == 0) goto L_20e80c;
                        r0 = *G<u32>(*G<u32>(r7) + 0xd0c) + 0x8918;
                        goto L_20e8f8;
                    }
                    t17 = (u32)sub_1F9810(r0);
                    r0 = t17;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_20e90c;
                L_20e80c:
                    t18 = (u32)sub_2F105C(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                    t19 = xr.r1;
                    r5 = 0;
                    r1 = t19;
                    r0 = t18;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r10 = 0;
                    if (t18 != 0) {
                        t20 = (u32)sub_2F105C(0, r5, 0, 0, f0, f1, 0, 0, f2, f3);
                        t21 = xr.r1;
                        r0 = t20;
                        r1 = t21;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t20 != 0) {
                            t22 = *G<u32>(r7);
                            *G<u32>(fr + 0x80) = r10;
                            t23 = (u32)sub_2F1610(t22, 0x32, r10, fr + 0x80);
                            t24 = xr.r1;
                            t25 = *G<u32>(fr + 0x80);
                            r0 = t25;
                            r1 = t24;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            if ((s32)t25 < (s32)0xbc) goto L_20e868;
                        }
                        r0 = r8;
                    L_20e868:
                        if (r0 == r4) {
                            r0 = *G<u32>(*G<u32>(r7) + 0xd0c) + 0x8990;
                            goto L_20e8f8;
                        }
                    }
                    t28 = (u32)sub_2F105C(0, 1, 0, 0, f0, f1, 0, 0, f2, f3);
                    t29 = xr.r1;
                    r5 = 1;
                    r1 = t29;
                    r0 = t28;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t28 == 0) goto L_20e954;
                    t30 = (u32)sub_2F105C(0, r5, 0, 0, f0, f1, 0, 0, f2, f3);
                    t31 = xr.r1;
                    r0 = t30;
                    r1 = t31;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t30 != 0) {
                        t32 = *G<u32>(r7);
                        *G<u32>(fr + 0x80) = r10;
                        t33 = (u32)sub_2F1610(t32, 0x32, r5, fr + 0x80);
                        t34 = xr.r1;
                        t35 = *G<u32>(fr + 0x80);
                        r0 = t35;
                        r2 = 0;
                        r1 = t34;
                        r3 = 0;
                        r14 = 0;
                        if ((s32)t35 < (s32)0xbc) goto L_20e8e0;
                    }
                    r0 = r8;
                L_20e8e0:
                    if (r0 != r4) goto L_20e954;
                    r0 = *G<u32>(*G<u32>(r7) + 0xd0c) + 0x8a08;
                L_20e8f8:
                    if (r0 == 0) goto L_20e954;
                    t38 = (u32)sub_3216CC(r0, r11, 0x78, r3);
                    t39 = xr.r1;
                    r2 = 0;
                    r1 = t39;
                    r0 = t38;
                    r3 = 0;
                    r14 = 0;
                L_20e90c:
                    t40 = (u32)sub_30A05C(r6, r4, 0, 0, f0, f1, 0, 0, f2, f3);
                    t41 = (u32)sub_2F613C(t40);
                    *G<u16>(t40) = r4;
                    *G<u16>(t40 + 2) = 0xffffffff;
                    t43 = (u32)sub_2F77C8(t40, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                    t46 = (u32)sub_26EEA0(*G<u32>(r7), 0x49, r9 - 1);
                    return 1;
                }
            }
        }
    }
L_20e954:
    return 0;
}

// 0x20e968: machine-generated draft
// not decompiled yet: sub_309A20, sub_3CBA74
GFUNC(0x20e968, u32, sub_20E968, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t3{}, t4{}, t6{}, t8{};
    bool cnd_20e984{};
    r4 = 0;
    r7 = r0;
    r9 = 0;
    r8 = 1;
    r10 = 0x4ec440;
    r11 = 0x530640;
L_20e984:
    *G<u8>((r7 + r4) + 0xf8) = r9;
    t1 = *G<u32>(r10);
    t3 = *G<u32>(*G<u32>(t1 + 0x2c0));
    if (t3 > r4) { *G<u32>(t1 + 0x2c8) = r4; }
    if (t3 > r4) { *G<u8>(t1 + 0x2d0) = r8; }
    t4 = (u32)sub_309A20(t1 + 0x2bc, ((t3 <= r4) ? 0xffffffff : r4));
    *G<u32>(t1 + 0x2cc) = t4;
    t6 = *G<u32>(t4);
    t8 = (u32)sub_3CBA74(*G<u32>(r11), (u32)(u16)t6);
    if ((s32)t8 < (s32)0) { *G<u8>((r7 + r4) + 0xf8) = r8; }
    cnd_20e984 = (s32)(r4 + 1) < (s32)0x65;
    r6 = r7 + r4;
    r1 = 0;
    r0 = t8;
    r5 = t1 + 0x2bc;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r4 = r4 + 1;
    if (cnd_20e984) goto L_20e984;
    return r0;
}

// 0x20e9ec: machine-generated draft
// not decompiled yet: sub_26EEA0
GFUNC(0x20e9ec, u32, sub_20E9EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_26EEA0(*G<u32>(0x530640), 0x31, ((r1 >= 0xbc) ? 0xbc : r1));
}

// 0x20ea0c: machine-generated draft
// not decompiled yet: sub_2BC6BC, sub_2BC6D8, sub_309A20
GFUNC(0x20ea0c, u32, sub_20EA0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_20eab0{}, cnd_20eabc{};
    r8 = r0;
    r7 = 0;
    r11 = r1;
    r9 = 0x4ec440;
    r10 = 1;
L_20ea24:
    t1 = *G<u8>((r8 + r7) + 0xf8);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r9);
        t4 = *G<u32>(*G<u32>(t2 + 0x2c0));
        if (t4 > r7) { *G<u32>(t2 + 0x2c8) = r7; }
        if (t4 > r7) { *G<u8>(t2 + 0x2d0) = r10; }
        t5 = (u32)sub_309A20(t2 + 0x2bc, ((t4 <= r7) ? 0xffffffff : r7));
        t6 = xr.r1;
        *G<u32>(t2 + 0x2cc) = t5;
        r0 = t5;
        r1 = t6;
        r4 = 0;
        r2 = 0;
        r14 = 0;
        r6 = t5;
    L_20ea6c:
        t7 = (u32)sub_2BC6D8(r11);
        t8 = *G<u32>((r6 + (r4 << 3)) + 8);
        r0 = t7;
        r1 = t8;
        r2 = 0;
        r14 = 0;
        r5 = r6 + (r4 << 3);
        if (t7 == t8) {
            t9 = (u32)sub_2BC6BC(r11);
            t10 = *G<u32>(r5 + 4);
            r0 = t9;
            r1 = t10;
            r2 = 0;
            r14 = 0;
            if (t9 == t10) {
                *G<u8>((r8 + r7) + 0xf8) = 0;
                return (u32)(u16)*G<u32>(r6);
            }
        }
        cnd_20eab0 = (s32)(r4 + 1) < (s32)5;
        r4 = r4 + 1;
        if (cnd_20eab0) goto L_20ea6c;
    }
    cnd_20eabc = (s32)(r7 + 1) < (s32)0x65;
    r7 = r7 + 1;
    if (cnd_20eabc) goto L_20ea24;
    return 0;
}

// 0x20ead4: machine-generated draft
// not decompiled yet: sub_2F613C
GFUNC(0x20ead4, u32, sub_20EAD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t5{}, t6{}, t8{};
    bool cnd_20eae0{}, cnd_20eb00{};
    r5 = r0;
    r4 = 0;
L_20eae0:
    t2 = (u32)sub_2F613C(*G<u32>((r5 + (r4 << 2)) + 4));
    t3 = xr.r1;
    cnd_20eae0 = (s32)(r4 + 1) < (s32)8;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_20eae0) goto L_20eae0;
    r4 = 0;
    r6 = 0;
L_20eb00:
    t5 = (u32)sub_2F613C(*G<u32>((r5 + (r4 << 2)) + 0x24));
    t6 = xr.r1;
    *G<u8>((r5 + r4) + 0xa4) = r6;
    *G<u8>((r5 + r4) + 0xc4) = r6;
    cnd_20eb00 = (s32)(r4 + 1) < (s32)0x20;
    r0 = r5 + r4;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_20eb00) goto L_20eb00;
    t8 = (u32)sub_2F613C(*G<u32>(r5));
    *G<u32>(r5 + 0xe8) = r6;
    *G<u32>(r5 + 0xec) = r6;
    *G<u32>(r5 + 0xf0) = r6;
    *G<u32>(r5 + 0xf4) = r6;
    return t8;
}

// 0x20eb40: machine-generated draft
// not decompiled yet: sub_2F613C, sub_309A20, sub_31F1A0, sub_320C24
GFUNC(0x20eb40, u32, sub_20EB40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_20eb84{}, cnd_20ebd8{};
    r5 = r0;
    r4 = 0;
    r8 = 0x81c;
L_20eb50:
    t1 = (u32)sub_320C24(r8, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t1 == 0) ? 0 : r6);
    if (t1 != 0) {
        t3 = (u32)sub_31F1A0(r0 + 0xb0, 0x235368, 0x14, 0x5e);
        t4 = (u32)sub_2F613C(t3 - 0xb0);
        t5 = xr.r1;
        r1 = t5;
        r3 = 0;
        r2 = 0;
        r0 = t4;
        r14 = 0;
        r6 = t3 - 0xb0;
    }
    *G<u32>((r5 + (r4 << 2)) + 4) = r6;
    cnd_20eb84 = (s32)(r4 + 1) < (s32)8;
    r0 = r5 + (r4 << 2);
    r4 = r4 + 1;
    if (cnd_20eb84) goto L_20eb50;
    r4 = 0;
    r9 = r8;
    r8 = 0;
L_20eba4:
    t6 = (u32)sub_320C24(r9, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t6 == 0) ? 0 : r6);
    if (t6 != 0) {
        t8 = (u32)sub_31F1A0(r0 + 0xb0, 0x235368, 0x14, 0x5e);
        t9 = (u32)sub_2F613C(t8 - 0xb0);
        t10 = xr.r1;
        r1 = t10;
        r3 = 0;
        r2 = 0;
        r0 = t9;
        r14 = 0;
        r6 = t8 - 0xb0;
    }
    *G<u32>((r5 + (r4 << 2)) + 0x24) = r6;
    *G<u8>((r5 + r4) + 0xa4) = r8;
    *G<u8>((r5 + r4) + 0xc4) = r8;
    cnd_20ebd8 = (s32)(r4 + 1) < (s32)0x20;
    r1 = r5 + (r4 << 2);
    r0 = r5 + r4;
    r4 = r4 + 1;
    if (cnd_20ebd8) goto L_20eba4;
    t11 = (u32)sub_320C24(r9, 0, 0, r3);
    t12 = xr.r1;
    r1 = t12;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t11 == 0) ? 0 : r4);
    if (t11 != 0) {
        t13 = (u32)sub_31F1A0(r0 + 0xb0, 0x235368, 0x14, 0x5e);
        t14 = (u32)sub_2F613C(t13 - 0xb0);
        t15 = xr.r1;
        r1 = t15;
        r3 = 0;
        r2 = 0;
        r0 = t14;
        r14 = 0;
        r4 = t13 - 0xb0;
    }
    *G<u32>(r5) = r4;
    t16 = *G<u32>(0x4ec440);
    t18 = *G<u32>(*G<u32>(t16 + 0x704));
    if (t18 > 0) { *G<u32>(t16 + 0x70c) = 0; }
    if (t18 > 0) { *G<u8>(t16 + 0x714) = ((t18 > 0) ? 1 : t18); }
    t19 = (u32)sub_309A20(t16 + 0x700, ((t18 <= 0) ? 0xffffffff : 0));
    *G<u32>(t16 + 0x710) = t19;
    *G<u32>(0x4e676c) = t19;
    *G<u32>(r5 + 0xe8) = r8;
    *G<u32>(r5 + 0xec) = r8;
    *G<u32>(r5 + 0xf0) = r8;
    *G<u32>(r5 + 0xf4) = r8;
    return r5;
}

// 0x20ec9c: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x20ec9c, u32, sub_20EC9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_20ecb0{}, cnd_20eccc{};
    t2 = (u32)sub_321AB0(*G<u32>(r0), 0, 0, r3);
    t3 = xr.r1;
    r5 = r0;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r0 = t2;
L_20ecb0:
    t5 = (u32)sub_321AB0(*G<u32>((r5 + (r4 << 2)) + 0x24), 0, 0, r3);
    t6 = xr.r1;
    cnd_20ecb0 = (s32)(r4 + 1) < (s32)0x20;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_20ecb0) goto L_20ecb0;
    r4 = 0;
L_20eccc:
    t8 = (u32)sub_321AB0(*G<u32>((r5 + (r4 << 2)) + 4), 0, 0, r3);
    t9 = xr.r1;
    cnd_20eccc = (s32)(r4 + 1) < (s32)8;
    r0 = t8;
    r1 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_20eccc) goto L_20eccc;
    return r5;
}

// 0x20ecec: machine-generated draft
GFUNC(0x20ecec, u32, sub_20ECEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x24) = r1;
    *G<u32>(r0 + 0x28) = r2;
    *G<u32>(r0 + 0x2c) = r3;
    return r0 + 0x24;
}

// 0x20ecf8: machine-generated draft
// not decompiled yet: sub_2BC680
GFUNC(0x20ecf8, u32, sub_20ECF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{};
    t1 = (u32)(s32)*G<s8>(r0 + 5);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x2c);
        t3 = *G<u32>(r4 + 0x28);
        r0 = ((((t2 <= t3) ? t2 : t3) == 0) ? 0 : t2);
        r2 = ((t2 <= t3) ? t2 : t3);
        if (((t2 <= t3) ? t2 : t3) != 0) {
            t5 = (u32)sub_2BC680(r4, *G<u32>(r4 + 0x24), r2, 0);
            t6 = *G<u32>(r4 + 0x24);
            t7 = *G<u32>(r4 + 0x28);
            *G<u32>(r4 + 0x24) = t6 + t5;
            *G<u32>(r4 + 0x28) = t7 - t5;
            r1 = t6 + t5;
            r3 = 0;
            r0 = t5;
            r2 = t7 - t5;
            r14 = 0;
            r4 = r4 + 0x24;
        }
    }
    return r0;
}

// 0x20ed54: machine-generated draft
// not decompiled yet: sub_31EE28, sub_321AB0
GFUNC(0x20ed54, u32, sub_20ED54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_31EE28(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x20ed64: machine-generated draft
// not decompiled yet: sub_13780C, sub_31060C, sub_320C24, sub_3ADE7C, sub_3B0334
GFUNC(0x20ed64, u32, sub_20ED64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t28{}, t29{}, t3{}, t32{}, t36{}, t39{}, t4{}, t40{}, t41{}, t42{}, t5{}, t7{}, t8{}, t9{};
    float t43{}, t44{}, t45{}, t46{};
    bool cnd_20ef9c{};
    u32 fl_20ed84a{}, fl_20ed84b{};
    t1 = *G<u32>(r0 + 4);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if (t1 != 0) { t3 = *G<u16>(((t1 != 0) ? t2 : t1) + 0xe); }
    r5 = r0;
    r9 = r1;
    r8 = ((t1 != 0) ? t3 : r8);
    r0 = ((t1 != 0) ? t2 : t1);
    if (t1 != 0) {
        fl_20ed84a = r8;
        fl_20ed84b = 0;
        r4 = ((r8 != 0) ? 0 : r4);
        r10 = (((s32)r8 > (s32)0) ? 0 : r10);
        if (r8 != 0) {
            if ((s32)fl_20ed84a > (s32)fl_20ed84b) {
            L_20ed98:
                t4 = *G<u32>(r5 + 4);
                r0 = t4;
                r6 = ((t4 == 0) ? r10 : r6);
                if (t4 != 0) {
                    t5 = *G<u32>(r0 + 0xc);
                    t7 = *G<u32>((*G<u32>(t5 + 0x10) + t5) + (r4 << 2));
                    r0 = t5;
                    r1 = t7;
                    r6 = t7 + t5;
                }
                t8 = (u32)sub_31060C(r5, r9, r6);
                t9 = *G<u8>(r6 + 0x15);
                r2 = 0;
                r1 = 0;
                r0 = t9;
                r3 = 0;
                r14 = 0;
                r7 = ((t8 == 0) ? r9 : t8);
                if (t9 != 1) {
                    t10 = (u32)sub_320C24(8, 0, 0, r3);
                    t11 = xr.r1;
                    r0 = t10;
                    r1 = t11;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r6 = ((t10 == 0) ? 0 : r6);
                    if (t10 != 0) {
                        t12 = (u32)sub_320C24(0x10, 0, 0, r3);
                        t13 = xr.r1;
                        r6 = r0;
                        r1 = t13;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r0 = t12;
                        if (t12 != 0) {
                            *G<u32>(r0) = r10;
                            *G<u32>(r0 + 4) = r10;
                            *G<u32>(r0 + 8) = r10;
                            *G<u16>(r0 + 0xc) = r10;
                            *G<u8>(r0 + 0xe) = r10;
                        }
                        *G<u32>(r6 + 4) = r0;
                    }
                    r2 = r5 + 8;
                    if (r6 == 0) goto L_20ef64;
                    t14 = *G<u32>(r2);
                    if (t14 == 0) { *G<u32>(r6) = r10; }
                    r0 = t14;
                    if (t14 == 0) goto L_20ef60;
                    if (r0 == r6) goto L_20ef64;
                    t15 = *G<u32>(r0);
                    r1 = t15;
                    if (t15 != 0) {
                    L_20ee54:
                        if (r1 == r6) goto L_20ef64;
                        t16 = *G<u32>(r1);
                        r0 = r1;
                        r1 = t16;
                        if (t16 != 0) goto L_20ee54;
                    }
                    *G<u32>(r6) = r10;
                    if (r0 != 0) { *G<u32>(r0) = r6; }
                    if (r0 != 0) goto L_20ef64;
                } else {
                    t17 = (u32)sub_13780C(r7, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                    r0 = t17;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r6 = t17;
                    if (t17 == 0) goto L_20ef9c;
                    t18 = (u32)sub_320C24(8, 0, 0, r3);
                    t19 = xr.r1;
                    r0 = t18;
                    r1 = t19;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r7 = ((t18 == 0) ? 0 : r7);
                    if (t18 != 0) {
                        t20 = (u32)sub_320C24(0x10, 0, 0, r3);
                        t21 = xr.r1;
                        r7 = r0;
                        r1 = t21;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r0 = t20;
                        if (t20 != 0) {
                            *G<u32>(r0) = r10;
                            *G<u32>(r0 + 4) = r10;
                            *G<u32>(r0 + 8) = r10;
                            *G<u16>(r0 + 0xc) = r10;
                            *G<u8>(r0 + 0xe) = r10;
                        }
                        *G<u32>(r7 + 4) = r0;
                    }
                    r2 = r5 + 8;
                    if (r7 != 0) {
                        t22 = *G<u32>(r2);
                        if (t22 == 0) { *G<u32>(r7) = r10; }
                        r0 = t22;
                        if (t22 != 0) {
                            if (r0 == r7) goto L_20ef34;
                            t23 = *G<u32>(r0);
                            r1 = t23;
                            if (t23 != 0) {
                            L_20ef08:
                                if (r1 == r7) goto L_20ef34;
                                t24 = *G<u32>(r1);
                                r0 = r1;
                                r1 = t24;
                                if (t24 != 0) goto L_20ef08;
                            }
                            *G<u32>(r7) = r10;
                            if (r0 != 0) { *G<u32>(r0) = r7; }
                            if (r0 != 0) goto L_20ef34;
                        }
                        *G<u32>(r2) = r7;
                    }
                L_20ef34:
                    t25 = *G<u32>(r7 + 4);
                    *G<u32>(t25 + 8) = *G<u32>(r5 + 4);
                    *G<u16>(t25 + 0xc) = r4;
                    *G<u8>(t25 + 0xe) = r10;
                    t28 = (u32)sub_3B0334(r6, *G<u32>(r7 + 4));
                    r0 = t28;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_20ef9c;
                }
            L_20ef60:
                *G<u32>(r2) = r6;
            L_20ef64:
                t29 = *G<u32>(r6 + 4);
                *G<u32>(t29 + 8) = *G<u32>(r5 + 4);
                *G<u16>(t29 + 0xc) = r4;
                *G<u8>(t29 + 0xe) = r10;
                t32 = (u32)sub_3ADE7C(r7, *G<u32>(r6 + 4));
                t36 = vcall(r7, 19, *G<u32>(r5 + 4));
                t46 = xr.s3;
                t45 = xr.s2;
                t44 = xr.s1;
                t43 = xr.s0;
                *G<u32>(r6 + 4) = t36;
                r0 = t36;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t43;
                f1 = t44;
                f2 = t45;
                f3 = t46;
            L_20ef9c:
                cnd_20ef9c = (s32)(r4 + 1) < (s32)r8;
                r4 = r4 + 1;
                if (cnd_20ef9c) goto L_20ed98;
            }
            *G<u32>(r5) = r9;
            *G<u32>(r5 + 0xc) = *G<u32>(r5 + 0xc) | 8;
            *G<float>(*G<u32>(r5 + 4) + 0x10) = 0.0f;
            t39 = *G<u32>(r5 + 0xc);
            r0 = t39;
            f0 = 0.0f;
            if ((t39 & 0x10) != 0) {
                t40 = *G<u32>(r5 + 4);
                t41 = *G<u32>(r9 + 0x2c);
                t42 = *G<u32>(t40 + 0x30);
                *G<u32>(t40 + 0x24) = t41;
                *G<u32>(t40 + 0x30) = t42 | 2;
                r0 = t40 + 0x24;
                r1 = t41;
                r2 = t42 | 2;
            }
        }
    }
    return r0;
}

// 0x20eff0: machine-generated draft
GFUNC(0x20eff0, u32, sub_20EFF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0xc);
    r1 = t1;
    if ((t1 & 2) == 0) {
        *G<u32>(r0 + 0xc) = r1 | 2;
        t2 = *G<u32>(r0 + 4);
        t3 = *G<u8>(t2 + 0x34);
        *G<u8>(t2 + 0x34) = (t3 & 0xfffffff9) | 1;
        r1 = (t3 & 0xfffffff9) | 1;
        r0 = t2;
    }
    return r0;
}

// 0x20f01c: machine-generated draft
GFUNC(0x20f01c, u32, sub_20F01C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0xc);
    r1 = t1;
    if ((t1 & 2) != 0) {
        *G<u32>(r0 + 0xc) = r1 & 0xfffffffd;
        t2 = *G<u32>(r0 + 4);
        t3 = *G<u8>(t2 + 0x34);
        *G<u8>(t2 + 0x34) = t3 & 0xfffffffe;
        r1 = t3 & 0xfffffffe;
        r0 = t2;
    }
    return r0;
}

// 0x20f044: machine-generated draft
GFUNC(0x20f044, u32, sub_20F044, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t1 = *G<u32>(r0 + 4);
    t5 = vcallx(*G<u32>(r0 + 0xc), 6, r1, t1, r2, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t5;
}

// 0x20f07c: machine-generated draft
// not decompiled yet: sub_39B848, sub_39B854, sub_411788, sub_4117D8, sub_41180C, sub_4118AC
GFUNC(0x20f07c, u32, sub_20F07C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t24{}, t4{}, t5{}, t6{}, t8{};
    bool cnd_20f07c{};
    t1 = *G<u32>(r1 + 0x20);
    t2 = *G<u32>(r1 + 4);
    t4 = (u32)sub_39B854(*G<u32>(r1 + 8), t2);
    t5 = *G<u32>(t1);
    t6 = *G<u32>(r1 + 8);
    t8 = vcall(t1, 4, t6, *G<u32>(t5 + 0x10), r3);
    t10 = (u32)sub_39B848(*G<u32>(r1 + 8));
    cnd_20f07c = (r2 ^ 1) == 0;
    r0 = t10;
    r6 = t1;
    r4 = r1;
    r5 = r2 ^ 1;
    r14 = 0;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    if (!(cnd_20f07c)) {
        t11 = *G<u32>(r4 + 0xc);
        t13 = (u32)sub_4117D8(t11, *G<u32>(r4 + 4), 0, 0, f0);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t14 = *G<u32>(r4 + 0xc);
    t16 = (u32)sub_4118AC(t14, *G<u32>(r4 + 4), r2, r3, f0);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 != 0) {
        t17 = *G<u32>(r4 + 0xc);
        t19 = (u32)sub_4117D8(t17, *G<u32>(r4 + 4), 1, 0, f0);
        t20 = *G<u32>(r4 + 0xc);
        t22 = (u32)sub_41180C(t20, *G<u32>(r4 + 4), 0, 0, 0.0f);
        t24 = *G<u32>(*G<u32>(0x5408d4));
        r0 = t24;
        r1 = 0x3727c5ac;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t24 > (s32)0x3727c5ac) {
            return sub_411788(0, *G<u32>(r4 + 4), r2, r3, f0);
        }
    }
    return r0;
}

// 0x20f148: machine-generated draft
// not decompiled yet: sub_2F369C, sub_2F385C
GFUNC(0x20f148, u32, sub_20F148, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{};
    t2 = (u32)sub_2F385C(*G<u32>(r0 + 0x54), r1, ((r2 != 0) ? 1 : r2), 1);
    t4 = (u32)sub_2F369C(r0, *G<u32>(r0 + 0x54), 0, 0, 0.0f, 0.0f);
    return 1;
}

// 0x20f178: machine-generated draft
// not decompiled yet: sub_2F3560, sub_321AB0
GFUNC(0x20f178, u32, sub_20F178, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2F3560(r0, 0, 0, r3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x20f188: machine-generated draft
GFUNC(0x20f188, u32, sub_20F188, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x20f18c: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x20f18c, u32, sub_20F18C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x20f190: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x20f190, u32, sub_20F190, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x20f194: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x20f194, u32, sub_20F194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x20f198: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x20f198, u32, sub_20F198, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x20f19c: machine-generated draft
// not decompiled yet: sub_2E66CC, sub_2ED210, sub_2ED2A4, sub_2EDB04, sub_2EDB7C, sub_2EE220, sub_2EE7A0, sub_2EE83C, sub_2EEFB4, sub_2F4BA4, sub_2F5220, sub_2F9844, sub_2FD050, sub_2FD338, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_3041C8, sub_306494, sub_3064A4, sub_307B84, sub_307DD0, sub_30804C, sub_30845C, sub_308C28, sub_30921C, sub_309284, sub_309330, sub_309340, sub_309358, sub_31B9F4
GFUNC(0x20f19c, u32, sub_20F19C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t42{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t57{}, t59{}, t6{}, t7{}, t8{}, t9{};
    float t14{}, t44{};
    const Frame fr(280);   // 280 bytes of locals
    t1 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
    t3 = (u32)sub_309358(0x14);
    t4 = (u32)sub_309340(fr + 0xc0, t3);
    t5 = (u32)sub_306494();
    t6 = (u32)sub_30845C(fr + 4, t5, 0, 0, 0.0f);
    *G<u32>(fr + 0) = 0;
    t7 = (u32)sub_2EE7A0(fr + 0xc0, fr + 4, 0, 0, 0.10000000149011612f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 0;
    t8 = (u32)sub_2EE7A0(fr + 4, fr + 0xc0, 0, 0, 0.10000000149011612f, 0.0f, *G<u32>(fr + 0));
    t9 = (u32)sub_307B84(fr + 0x20, 0, 1);
    t10 = (u32)sub_303EEC(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_303F0C();
    t12 = (u32)sub_30921C(fr + 0xc0, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = xr.s1;
    t15 = (u32)sub_2FD338(0x1ec8, 0, 0, 0, 0.20000000298023224f, t14);
    t16 = (u32)sub_30921C(fr + 0xc0, 0x58, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = (u32)sub_309330(fr + 4);
    *G<float>(fr + 0xd8) = 0.0f;
    *G<float>(fr + 0xdc) = 250.0f;
    *G<float>(fr + 0xe0) = 0.0f;
    t20 = (u32)sub_31B9F4(t19, fr + 0xd8, fr + 0xe4);
    t21 = (u32)sub_307DD0(r0 + 0x10, fr + 0xe4);
    t22 = (u32)sub_2EDB7C(r0 + 0x10, 0, 0, 0, 0.0f, 0.0f);
    t23 = (u32)sub_309330(r0 + 0x10);
    *G<float>(fr + 0xe4) = 0.0f;
    *G<float>(fr + 0xe8) = -30.0f;
    *G<float>(fr + 0xec) = 0.0f;
    t24 = (u32)sub_31B9F4(t23, fr + 0xe4, fr + 0xd8);
    t25 = (u32)sub_307DD0(r0 + 0x28, fr + 0xd8);
    t26 = (u32)sub_308C28(r0 + 0x28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 1;
    t28 = (u32)sub_3064A4(fr + 4, 0, 0, 0, 0.0f, 0.5f, *G<u32>(fr + 0));
    t29 = (u32)sub_2F4BA4(fr + 4);
    t31 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_2EE83C(fr + 4, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f);
    *G<u8>(fr + 0x1c) = 0;
    t33 = (u32)sub_2E66CC(fr + 4);
    t34 = (u32)sub_2F9844(fr + 4, 0x25, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t35 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
    t36 = (u32)sub_303FB4(0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t38 = (u32)sub_2EDB7C(r0 + 0x10, 0, 0, 0, 8.0f, 0.0f);
    t39 = (u32)sub_3041C8(r0 + 0x10, 0, 0, 0, 1.0f, 0.0f);
    t40 = (u32)sub_308C28(r0 + 0x28, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t42 = (u32)sub_30921C(r0 + 0x28, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t44 = xr.s1;
    t45 = (u32)sub_2FD050(0x122, 1, 1, 0, 0.0f, t44, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    t46 = (u32)sub_2EDB04(r0 + 0x10, 0x5b8c38, 2, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 0;
    t47 = (u32)sub_2EDB04(r0 + 0x28, 0x5b8c38, 2, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
    t48 = (u32)sub_2F4BA4(r0 + 0x10);
    t50 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t51 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t52 = (u32)sub_2EE83C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f);
    *G<u32>(fr + 0) = 1;
    t53 = (u32)sub_3064A4(fr + 0xc0, 0, 0, 0, 0.0f, 0.30000001192092896f, *G<u32>(fr + 0));
    t54 = (u32)sub_2EEFB4(1);
    t56 = (u32)sub_2EE220(fr + 0x20, 0, 0, 0, 0.0f, 0.0f);
    t57 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t59 = (u32)sub_309284(fr + 0xc0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t59;
}

// 0x20f4e0: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x20f4e0, u32, sub_20F4E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    *G<u32>(r0) = 0x4ca9d4;
    t1 = (u32)sub_309284(r0 + 0x28, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t3 - 0x10, 0, 0, 0);
}

// 0x20f508: machine-generated draft
// not decompiled yet: sub_1E4368, sub_1E462C, sub_2BC5E0, sub_2D95BC, sub_2D9914, sub_2E88E0, sub_2FCDBC, sub_309A20, sub_30BD8C, sub_30BD98, sub_320C24
GFUNC(0x20f508, u32, sub_20F508, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t24{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t37{}, t4{}, t6{}, t7{}, t9{};
    bool cnd_20f638{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x26c));
    if (t3 > 5) { *G<u32>(t1 + 0x274) = 5; }
    if (t3 > 5) { *G<u8>(t1 + 0x27c) = 1; }
    t4 = (u32)sub_309A20(t1 + 0x268, ((t3 <= 5) ? 0xffffffff : 5));
    *G<u32>(t1 + 0x278) = t4;
    t6 = *G<u8>(t4 + 4);
    t7 = *G<u32>(t4);
    t9 = (u32)sub_2BC5E0(*G<u32>(0x540ad8), 5, t7, t6 & 1);
    t11 = *G<u32>(*G<u32>(0x540ad8) + 0x14);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t12 = (u32)sub_2FCDBC(t11, 0x1f, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t14 = *G<u32>(*G<u32>(0x540ad8) + 0x14);
    *G<u32>(fr + 8) = 8;
    *G<u32>(fr + 0) = 3;
    *G<u32>(fr + 4) = 3;
    t15 = (u32)sub_2FCDBC(t14, 0x1f, 0xe, 3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t17 = *G<u32>(*G<u32>(0x540ad8) + 0x14);
    *G<u32>(fr + 0) = 3;
    *G<u32>(fr + 4) = 3;
    *G<u32>(fr + 8) = 2;
    t18 = (u32)sub_2FCDBC(t17, 0x1f, 0xf, 3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(fr + 0) = 0x3562d000;
    *G<u32>(fr + 4) = 0x20f6f0;
    *G<u32>(fr + 8) = 0;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 0;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0xf) = 6;
    *G<u8>(fr + 0x11) = 1;
    t19 = (u32)sub_2E88E0(r0, fr + 0, 0, 1);
    *G<u32>(r0 + 0x35c) = t19;
    t20 = *G<u32>(0x499cb0);
    t21 = *G<u32>(0x499cb4);
    *G<u32>(fr + 8) = t20;
    *G<u32>(fr + 0xc) = t21;
    r5 = r0;
    r1 = t21;
    r7 = 1;
    r4 = 0;
    r2 = 0;
    r14 = 0;
    r9 = 0x540ad8;
    r3 = 0;
    r6 = 0;
    r10 = fr + 8;
    r8 = 2;
    r0 = t20;
L_20f638:
    t22 = *G<u32>(0x20f704);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = t22;
    *G<u8>(fr + 5) = *G<u8>(fr + 5) + r4;
    t24 = *G<u32>(r5 + 0x35c);
    t26 = (u32)sub_2D9914(t24, *G<u32>(r10 + (r6 << 2)), fr + 4, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>((r5 + ((r4 + (r6 << 1)) << 2)) + 0x360) = t26;
    t27 = (u32)sub_2D95BC(t26, 0x1f);
    cnd_20f638 = (s32)(r4 + 1) < (s32)2;
    r0 = t27;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_20f638) goto L_20f638;
    t29 = (u32)sub_30BD98(*G<u32>(r9), 5);
    t30 = (u32)sub_30BD8C(t29);
    t31 = (u32)sub_320C24(0x190, 0, 0, r3);
    if (t31 != 0) { t33 = (u32)sub_1E462C(t31); }
    *G<u32>(r5 + 0x368) = ((t31 != 0) ? t33 : t31);
    *G<u8>(((t31 != 0) ? t33 : t31) + 0x189) = r8;
    *G<u8>(((t31 != 0) ? t33 : t31) + 0x188) = (u32)(u16)t30;
    t34 = *G<u32>(r5 + 0x360);
    t35 = *G<u32>(r5 + 0x364);
    t37 = (u32)sub_1E4368(*G<u32>(r5 + 0x368), t34, t35, 0, 0.0006000000284984708f);
    *G<u8>(r5 + 0x376) = r7;
    return t37;
}

// 0x20f70c: machine-generated draft
// not decompiled yet: sub_1E41E8, sub_321AB0
GFUNC(0x20f70c, u32, sub_20F70C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t29{}, t3{}, t32{}, t34{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t6{}, t8{}, t9{};
    float t30{}, t31{}, t44{}, t45{}, t7{};
    bool cnd_20f7d4{}, cnd_20f86c{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0 + 0x376);
    r5 = r0;
    f16 = f0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r5 + 0x374);
        r0 = t2;
        r4 = r5 + 0x300;
        if (t2 != 0) {
            t3 = *G<u32>(r5 + 0x368);
            t6 = vcallx(t3, 2, *G<u32>(*G<u32>(t3) + 8), r2, r3, f16, 0.0f, 0, 0, f2, f3);
            t45 = xr.s3;
            t44 = xr.s2;
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f2 = t44;
            f3 = t45;
        }
        t7 = *G<float>(r5 + 0x370);
        if (t7 > 0.0f) { *G<float>(r5 + 0x370) = ((t7 > 0.0f) ? (t7 - f16) : t7); }
        f0 = ((t7 > 0.0f) ? (t7 - f16) : t7);
        f1 = 0.0f;
        if (((t7 > 0.0f) ? (t7 - f16) : t7) <= 0.0f) {
            t8 = *G<u32>(r5 + 0x36c);
            t9 = *G<u32>(t8 + 4);
            t10 = *G<u32>(t8 + 8);
            r0 = t8;
            r1 = t9;
            r2 = t10;
            if (t10 != t9) {
                t12 = *G<u32>(*G<u32>(r5 + 0x368) + 0x178);
                r2 = t12;
                if ((t12 & 1) == 0) {
                    t13 = *G<u32>(r0 + 0xc);
                    t14 = *G<u32>(r0);
                    *G<u32>(r0 + 4) = (((s32)t14 <= (s32)(r1 + 1)) ? 0 : (r1 + 1));
                    t15 = *G<u32>(t13 + (r1 << 2));
                    *G<u32>(r5 + 0x370) = *G<u32>(t15 + 0x14);
                    t17 = *G<u32>(t15);
                    r3 = t14;
                    r2 = t13 + (r1 << 2);
                    r6 = t15;
                    r0 = t17;
                    r1 = (((s32)t14 <= (s32)(r1 + 1)) ? 0 : (r1 + 1));
                    if ((t17 + 3) != 0) {
                        if ((r0 + 2) == 0) goto L_20f8c0;
                        t18 = *G<u8>(r4 + 0x74);
                        cnd_20f7d4 = (r0 + 1) == 0;
                        r0 = t18;
                        r7 = 0;
                        r8 = 1;
                        if (!(cnd_20f7d4)) {
                            if (r0 == 0) { *G<u8>(r5 + 0x374) = r8; }
                            t19 = *G<u32>(r6 + 0xc);
                            t20 = *G<u32>(r6 + 0x10);
                            *G<u32>(fr + 0) = t19;
                            *G<u32>(fr + 4) = t20;
                            t21 = *G<u32>(r6);
                            t22 = *G<u32>(r5 + 0x368);
                            t23 = *G<u32>(r6 + 4);
                            t25 = (u32)sub_1E41E8(t22, t21, t23, *G<u32>(r6 + 8), f0, f1, 0, 0, f2, f3);
                            *G<u8>(t25 + 0x2c) = 5;
                            *G<u8>(t25 + 0x32) = r7;
                            *G<u8>(t25 + 0x31) = (*G<u8>(t25 + 0x31) & 0xfffffffc) | 1;
                            t29 = *G<u32>(*G<u32>(r5 + 0x360) + 0xc);
                            t30 = *G<float>(t29 + 0x48);
                            t31 = *G<float>(t29 + 0x4c);
                            t32 = (u32)(s32)(s16)(ftos(t30) | (ftos(t31) << 0x10)) + ((u32)(s32)(s16)(ftos(t30) | (ftos(t31) << 0x10)) >> 0x1f);
                            *G<u16>(t25 + 0x28) = (t32 << 0xf) >> 0x10;
                            r0 = t25;
                            r1 = (t32 << 0xf) >> 0x10;
                            r2 = ftos(t31);
                            r3 = 0;
                            r14 = 0;
                            f0 = u2f(ftos(t30));
                            f1 = u2f(ftos(t31));
                            goto L_20f8c0;
                        }
                        r4 = ((r0 != 0) ? 0 : r4);
                        if (r0 != 0) {
                        L_20f86c:
                            t34 = *G<u32>(*G<u32>((r5 + (r4 << 2)) + 0x360) + 0x14);
                            t37 = vcallx(t34, 4, *G<u32>(*G<u32>(t34) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                            cnd_20f86c = (s32)(r4 + 1) < (s32)2;
                            r0 = t37;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            r4 = r4 + 1;
                            if (cnd_20f86c) goto L_20f86c;
                            *G<u8>(r5 + 0x374) = r7;
                        }
                        t38 = *G<u32>(r5 + 0x36c);
                        t39 = *G<u32>(t38 + 4);
                        t40 = *G<u32>(t38 + 8);
                        if (t40 == t39) { *G<u8>(r5 + 0x377) = r8; }
                        r0 = t39;
                        r1 = t40;
                    } else {
                        t41 = *G<u32>(r6 + 4);
                        t42 = *G<u8>(r5 + 0x375);
                        t43 = ((t41 == 0) ? (((t41 != 0) ? (t42 | 0x10) : t42) & 0xffffffef) : ((t41 != 0) ? (t42 | 0x10) : t42));
                        *G<u8>(r5 + 0x375) = t43;
                        r0 = t43;
                    }
                L_20f8c0:
                    return sub_321AB0(r6, 0, 0, r3);
                }
            }
        }
    }
    return r0;
}

// 0x20f8e4: machine-generated draft
// not decompiled yet: sub_2BC5A0, sub_2E7E9C, sub_321AB0, sub_322B4C
GFUNC(0x20f8e4, u32, sub_20F8E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    *G<u32>(r0) = 0x4ca9f4;
    r4 = r0;
    r0 = 0x4ca9f4;
L_20f8f4:
    t1 = *G<u32>(r4 + 0x36c);
    t2 = *G<u32>(t1 + 8);
    t3 = *G<u32>(t1 + 4);
    r5 = t1;
    r0 = t2;
    r1 = t3;
    if (t2 == t3) {
        if (r5 != 0) {
            t4 = *G<u32>(r5 + 0xc);
            if (t4 != 0) { t5 = (u32)sub_322B4C(t4, 0, 0, r3); }
            t6 = (u32)sub_321AB0(r5, 0, 0, r3);
            t7 = xr.r1;
            r0 = t6;
            r1 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t8 = *G<u32>(r4 + 0x368);
        r0 = t8;
        if (t8 != 0) {
            t11 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
            r1 = 0;
            r0 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t13 = (u32)sub_2BC5A0(*G<u32>(0x540ad8), 5, r2, r3);
        t14 = (u32)sub_2E7E9C(r4, 0, 0, 0, 0.0f, 0.0f);
        return sub_321AB0(t14, 0, 0, 0);
    }
    t15 = *G<u32>(r5);
    t16 = *G<u32>(r5 + 0xc);
    *G<u32>(r5 + 4) = (((s32)t15 <= (s32)(r1 + 1)) ? 0 : (r1 + 1));
    t18 = (u32)sub_321AB0(*G<u32>(t16 + (r1 << 2)), 0, 0, t16);
    t19 = xr.r1;
    r2 = 0;
    r3 = 0;
    r0 = t18;
    r1 = t19;
    r14 = 0;
    goto L_20f8f4;
}

// 0x20f9a0: machine-generated draft
// not decompiled yet: sub_2BC2C4, sub_2C135C, sub_2D7858, sub_2D8598, sub_2D8698, sub_2D8C1C, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E8678, sub_2E88E0, sub_2E970C, sub_2E9750, sub_2E9824, sub_2EF674, sub_304730, sub_307DD8, sub_309A20, sub_317A5C, sub_317FC8, sub_31F940, sub_320C24
GFUNC(0x20f9a0, u32, sub_20F9A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t108{}, t110{}, t112{}, t113{}, t114{}, t115{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t126{}, t127{}, t129{}, t130{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t140{}, t146{}, t149{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t157{}, t161{}, t162{}, t163{}, t165{}, t167{}, t169{}, t173{}, t174{}, t175{}, t177{}, t18{}, t180{}, t181{}, t183{}, t184{}, t186{}, t187{}, t188{}, t190{}, t191{}, t192{}, t193{}, t196{}, t197{}, t20{}, t203{}, t204{}, t206{}, t207{}, t208{}, t209{}, t211{}, t213{}, t218{}, t22{}, t220{}, t221{}, t223{}, t224{}, t225{}, t226{}, t227{}, t228{}, t229{}, t230{}, t231{}, t232{}, t233{}, t234{}, t235{}, t236{}, t237{}, t238{}, t239{}, t240{}, t242{}, t244{}, t245{}, t246{}, t247{}, t249{}, t251{}, t254{}, t26{}, t28{}, t3{}, t30{}, t34{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t53{}, t58{}, t59{}, t6{}, t61{}, t65{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t77{}, t79{}, t8{}, t84{}, t86{}, t87{}, t89{}, t9{}, t93{}, t94{}, t98{}, t99{};
    float t14{}, t141{}, t142{}, t143{}, t144{}, t145{}, t15{}, t159{}, t160{}, t171{}, t172{}, t199{}, t200{}, t201{}, t202{}, t25{}, t255{}, t256{}, t257{}, t258{}, t52{}, t67{}, t92{};
    bool cnd_20ff10{}, cnd_20ff78{}, cnd_2100ac{}, cnd_210608{}, fc_21027c_ne{};
    const Frame fr(152);   // 152 bytes of locals
    t1 = *G<u32>(r0 + 0x390);
    r4 = r0;
    r10 = 0;
    r0 = t1;
    if (t1 == 0) {
        *G<u32>(fr + 0) = 2;
        *G<u32>(fr + 4) = r10;
        *G<u32>(fr + 8) = r10;
        t3 = (u32)sub_304730(*G<u32>(0x540898), 0, 0xc7bcac00, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(r4 + 0x390) = t3;
        t6 = vcallx(t3, 3, 1, *G<u32>(*G<u32>(t3) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        *G<float>(fr + 0xc) = 0.0f;
        *G<float>(fr + 0x10) = 1000.0f;
        *G<float>(fr + 0x14) = 0.0f;
        t8 = (u32)sub_307DD8(*G<u32>(r4 + 0x390), fr + 0xc);
        t9 = xr.r1;
        r0 = t8;
        r3 = 0;
        r2 = 0;
        r1 = t9;
        r14 = 0;
    }
    *G<u32>(r4 + 0x38c) = 0xffffffff;
    *G<u32>(fr + 0) = 0xf6bf2c00;
    *G<u32>(fr + 4) = 0x20fda4;
    *G<u32>(fr + 8) = 0;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 0;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0xf) = 3;
    *G<u8>(fr + 0x11) = 1;
    t10 = (u32)sub_2E88E0(r4, fr + 0, 0, 1);
    *G<u32>(r4 + 0x360) = t10;
    *G<u32>(fr + 0x20) = 0x4c7618;
    *G<u32>(fr + 0x28) = t10;
    *G<u32>(fr + 0x2c) = r10;
    t12 = (u32)sub_2E9824(*G<u32>(t10 + 4), 0x20fdb0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = xr.s2;
    t15 = xr.s3;
    *G<u32>(fr + 0x2c) = t12;
    *G<u8>(t12 + 0xb7) = *G<u8>(t12 + 0xb7) & 0xfe;
    t18 = *G<u32>(*G<u32>(fr + 0x28) + 4);
    *G<u8>(t18 + 0x1cf) = *G<u8>(t18 + 0x1cf) | 4;
    t20 = *G<u32>(r4 + 0x360);
    *G<u32>(fr + 0x20) = 0x4c7618;
    *G<u32>(fr + 0x28) = t20;
    *G<u32>(fr + 0x2c) = r10;
    t22 = (u32)sub_2E9824(*G<u32>(t20 + 4), 0x20fdbc, 0, 0, 0.0f, 0.0f, 0, 0, t14, t15);
    t25 = xr.s3;
    *G<u32>(fr + 0x2c) = t22;
    t26 = (u32)sub_2E9750(fr + 0x40, fr + 0x20);
    *G<float>(fr + 0x40) = 200.0f;
    *G<float>(fr + 0x48) = -0.800000011920929f;
    t28 = *G<u32>(r4 + 0x360);
    *G<u32>(fr + 0x20) = 0x4c7618;
    *G<u32>(fr + 0x28) = t28;
    *G<u32>(fr + 0x2c) = r10;
    t30 = (u32)sub_2E9824(*G<u32>(t28 + 4), 0x20fdbc, 0, 0, 200.0f, -0.800000011920929f, 0, 0, 0.0f, t25);
    *G<u32>(fr + 0x2c) = t30;
    t34 = (u32)sub_317A5C(fr + 0x20, fr + 0x40);
    *G<u32>(fr + 0) = 0x95c8f000;
    *G<u32>(fr + 4) = 0x20fdd4;
    *G<u32>(fr + 8) = r10;
    *G<u16>(fr + 0xc) = r10;
    *G<u8>(fr + 0xe) = 1;
    *G<u8>(fr + 0xf) = 6;
    *G<u8>(fr + 0x10) = r10;
    *G<u8>(fr + 0x11) = 1;
    t36 = (u32)sub_2E88E0(r4, fr + 0, 0, fr + 4);
    *G<u32>(r4 + 0x364) = t36;
    t37 = *G<u32>(t36 + 8);
    r6 = 0xf6bf2c00;
    r1 = t37;
    r0 = t36;
    r7 = 0x4c7618;
    r8 = 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x95c8f000;
    if (t37 != 0) {
        t38 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t38 & 0xfffffffe;
        r2 = t38 & 0xfffffffe;
    }
    t39 = *G<u32>(r0 + 0xc);
    r0 = t39;
    if (t39 != 0) {
        t40 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t40 & 0xfffffffe;
        r1 = t40 & 0xfffffffe;
    }
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = 0x20fde4;
    *G<u32>(fr + 8) = 0x8000;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 1;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0x11) = 1;
    *G<u8>(fr + 0xf) = 6;
    t41 = (u32)sub_2E88E0(r4, fr + 0, 0, r3);
    *G<u32>(r4 + 0x368) = t41;
    t42 = *G<u32>(t41 + 8);
    r9 = 0x20fde4;
    r11 = 0x8000;
    r6 = 0;
    r0 = t41;
    r2 = 0;
    r1 = t42;
    r3 = 0;
    r14 = 0;
    if (t42 != 0) {
        t43 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t43 & 0xfffffffe;
        r2 = t43 & 0xfffffffe;
    }
    t44 = *G<u32>(r0 + 0xc);
    r0 = t44;
    if (t44 != 0) {
        t45 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t45 & 0xfffffffe;
        r1 = t45 & 0xfffffffe;
    }
    t46 = *G<u32>(r4 + 0x368);
    t47 = *G<u32>(0x51b768);
    *G<u32>(fr + 0x20) = r7;
    *G<u32>(fr + 0x28) = t46;
    *G<u32>(fr + 0x2c) = r10;
    t49 = (u32)sub_2E9824(*G<u32>(t46 + 4), t47, 0, 0, f0, f1, 0, 0, f2, f3);
    t52 = xr.s3;
    *G<u32>(fr + 0x2c) = t49;
    t53 = (u32)sub_2E9750(fr + 0x30, fr + 0x20);
    *G<u32>(r4 + 0x37c) = *G<u32>(fr + 0x30);
    *G<u32>(r4 + 0x380) = *G<u32>(fr + 0x34);
    *G<u32>(r4 + 0x384) = *G<u32>(fr + 0x38);
    t58 = *G<u32>(r4 + 0x368);
    t59 = *G<u32>(0x51b76c);
    *G<u32>(fr + 0x20) = r7;
    *G<u32>(fr + 0x28) = t58;
    *G<u32>(fr + 0x2c) = r10;
    t61 = (u32)sub_2E9824(*G<u32>(t58 + 4), t59, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t52);
    *G<u32>(fr + 0x2c) = t61;
    t65 = (u32)sub_2E9750(fr + 0x30, fr + 0x20);
    t67 = *G<float>(r4 + 0x380);
    *G<float>(r4 + 0x388) = *G<float>(fr + 0x34) - t67;
    t69 = (u32)sub_320C24(0x7c, 0, 0, 0);
    t70 = xr.r1;
    r9 = 0x51b768;
    r0 = t69;
    r2 = 0;
    r5 = fr + 0x20;
    r1 = t70;
    r6 = fr + 0x20;
    r3 = 0;
    r14 = 0;
    if (t69 != 0) {
        t71 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t71;
        if (t71 != 0) {
            t72 = *G<u32>(r4 + 0x224);
            if (t72 == 0) { *G<u32>(r0) = r10; }
            r1 = t72;
            if (t72 != 0) {
                if (r1 == r0) goto L_20fcec;
                t73 = *G<u32>(r1);
                r2 = t73;
                if (t73 != 0) {
                L_20fcc0:
                    if (r2 == r0) goto L_20fcec;
                    t74 = *G<u32>(r2);
                    r1 = r2;
                    r2 = t74;
                    if (t74 != 0) goto L_20fcc0;
                }
                *G<u32>(r0) = r10;
                if (r1 != 0) { *G<u32>(r1) = r0; }
                if (r1 != 0) goto L_20fcec;
            }
            *G<u32>(r4 + 0x224) = r0;
        }
    }
L_20fcec:
    *G<u32>(r0 + 0x6c) = *G<u32>(0x5409ec);
    *G<u32>(r0 + 8) = 0x2106a0;
    *G<u32>(r0 + 0xc) = r4;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
    t77 = *G<u32>(r4 + 0x364);
    *G<u32>(r0 + 0x20) = t77;
    t79 = (u32)sub_2E9824(*G<u32>(t77 + 4), 0x20fe08, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x24) = t79;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
    t84 = (u32)sub_320C24(0x4c, 0, 0, 0);
    *G<u32>(fr + 4) = 0x4c92d8;
    r1 = 0x4c92d8;
    r2 = 0;
    r5 = r0;
    r3 = 0;
    r14 = 0;
    r9 = r0;
    r0 = t84;
    if (t84 != 0) {
        t86 = *G<u32>(r4 + 0x364);
        *G<u32>(r0) = 0x4cc7cc;
        t87 = *G<u32>(fr + 4);
        *G<u32>(r0 + 8) = t87;
        *G<u32>(r0 + 0xc) = r10;
        *G<u8>(r0 + 0x2c) = r10;
        *G<u32>(r0 + 0x38) = t86;
        *G<u32>(r0 + 0x3c) = r10;
        *G<u32>(r0 + 0x30) = r7;
        r3 = t87;
        r1 = t86;
        r5 = r0;
        r2 = 0x20fe08;
        r0 = r0 + 8;
        goto L_20fe18;
    L_20fe18:
        t89 = (u32)sub_2E9824(*G<u32>(r1 + 4), r2, 0, 0, f0, f1, 0, 0, f2, f3);
        t92 = xr.s3;
        *G<u32>(r5 + 0x3c) = t89;
        t93 = (u32)sub_2E9750(fr + 0x10, r5 + 0x30);
        t94 = xr.r1;
        *G<u32>(r5 + 0x40) = *G<u32>(fr + 0x10);
        *G<u32>(r5 + 0x44) = *G<u32>(fr + 0x14);
        *G<u32>(r5 + 0x48) = *G<u32>(fr + 0x18);
        r0 = r5;
        r1 = t94;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f3 = t92;
        r6 = r5 + 0x40;
    }
    *G<u32>(r9 + 0x74) = r0;
    *G<u32>(r9 + 0x70) = 0x36;
    *G<u32>(fr + 8) = 0x21b08c00;
    *G<u32>(fr + 0xc) = 0x210204;
    *G<u32>(fr + 0x10) = 0;
    *G<u16>(fr + 0x14) = 0;
    *G<u8>(fr + 0x16) = 1;
    *G<u8>(fr + 0x18) = 0;
    *G<u8>(fr + 0x19) = 1;
    *G<u8>(fr + 0x17) = 6;
    t98 = (u32)sub_2E88E0(r4, fr + 8, 0, r3);
    *G<u32>(r4 + 0x36c) = t98;
    t99 = *G<u32>(t98 + 8);
    r6 = 0x21b08c00;
    r0 = t98;
    r1 = t99;
    r5 = 0;
    r9 = 0x210204;
    r11 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t99 != 0) {
        t100 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t100 & 0xfffffffe;
        r2 = t100 & 0xfffffffe;
    }
    t101 = *G<u32>(r0 + 0xc);
    r0 = t101;
    if (t101 != 0) {
        t102 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t102 & 0xfffffffe;
        r1 = t102 & 0xfffffffe;
    }
    t103 = *G<u32>(r4 + 0x36c);
    *G<u32>(fr + 0) = 0x21021c;
    t104 = (u32)sub_2D8598(r4 + 0x228, r4, t103, 0x210210, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(r4 + 0x30c) = 0x210678;
    *G<u32>(r4 + 0x310) = r4;
    t105 = (u32)sub_31F940(0x58, 0, 0, 0);
    *G<u32>(0x51b748) = t105;
    r2 = 0;
    r0 = t105;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    r9 = 0x51b748;
    r5 = 0;
    r11 = 0x51b794;
L_20ff10:
    *G<u32>(fr + 0) = r8;
    t106 = *G<u32>(r11 + (r5 << 3));
    t108 = (u32)sub_2D9914(*G<u32>(r4 + 0x368), t106, 0x20fdac, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(*G<u32>(r9) + (r5 << 3)) = t108;
    *G<u32>(fr + 0) = r8;
    t110 = *G<u32>((r11 + (r5 << 3)) + 4);
    t112 = (u32)sub_2D9914(*G<u32>(r4 + 0x368), t110, 0x20fdac, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t113 = *G<u32>(r9);
    *G<u32>((t113 + (r5 << 3)) + 4) = t112;
    cnd_20ff10 = (r5 + 1) < 0xb;
    r6 = r11 + (r5 << 3);
    r1 = t113 + (r5 << 3);
    r0 = t112;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_20ff10) goto L_20ff10;
    t114 = (u32)sub_320C24(0x130, 0, 0, r3);
    t115 = xr.r1;
    r0 = t114;
    r1 = t115;
    r2 = t114;
    r3 = 0;
    r14 = 0;
    r11 = ((t114 == 0) ? 0 : r11);
    if (t114 != 0) {
        *G<u32>(r2) = 0x4c8048;
        *G<u8>(r0 + 8) = *G<u8>(r2 + 8) & 0xfffffffc;
        *G<u32>(r0) = 0x4c805c;
        *G<u8>(r0 + 0x14) = *G<u8>(r0 + 0x14) & 0xfffffffc;
        *G<u32>(r0 + 0xc) = 0x4c7b24;
        *G<u32>(r0 + 0x18) = r10;
        *G<u32>(r0 + 0x1c) = 0x4c8048;
        *G<u8>(r0 + 0x24) = *G<u8>(r0 + 0x24) & 0xfffffffc;
        *G<u32>(r0 + 0x28) = r7;
        *G<u32>(r0 + 0x30) = r10;
        *G<u32>(r0 + 0x1c) = 0x4c8024;
        *G<u32>(r0 + 0x38) = r7;
        *G<u32>(r0 + 0x34) = r10;
        *G<u32>(r0 + 0x40) = r10;
        *G<u32>(r0 + 0x44) = r10;
        *G<u32>(r0 + 0x88) = *G<u32>(fr + 4);
        *G<u32>(r0 + 0x8c) = r10;
        *G<u32>(r0 + 0xb0) = r10;
        *G<u32>(r0 + 0xac) = r10;
        *G<u32>(r0 + 0xb8) = r10;
        *G<u16>(r0 + 0xd2) = r10;
        *G<u16>(r0 + 0xd4) = r10;
        *G<u32>(r0 + 0xe0) = r10;
        *G<u32>(r0 + 0xe4) = r10;
        *G<u32>(r0 + 0xf8) = r10;
        *G<u32>(r0 + 0x100) = r10;
        *G<u32>(r0 + 0xdc) = r10;
        *G<u32>(r0) = 0x4c95a8;
        *G<u32>(r0 + 0xd8) = r10;
        t120 = (u32)sub_2EF674(r0 + 0x110);
        *G<u32>(t120 + 0x18) = 0x21412800;
        t121 = (u32)sub_2D8C1C(t120, 0x21412800);
        *G<u32>(t120 + 0x1c) = r10;
        t122 = (u32)sub_2C135C();
        t123 = *G<u32>(t120 + 4);
        if (t123 != 0) { t124 = *G<u32>(t123); }
        cnd_20ff78 = ((t123 == 0) ? 0 : ((t123 != 0) ? t124 : r9)) <= 0;
        r3 = 0;
        r5 = t120;
        r0 = t123;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r11 = t120 - 0x110;
        r7 = t122;
        r6 = 0;
        r9 = ((t123 == 0) ? 0 : ((t123 != 0) ? t124 : r9));
        if (!(cnd_20ff78)) {
        L_21006c:
            t126 = *G<u32>(*G<u32>(r5 + 4));
            if (t126 > r6) { *G<u32>(r5 + 0xc) = r6; }
            if (t126 > r6) { *G<u8>(r5 + 0x14) = r8; }
            t127 = (u32)sub_309A20(r5, ((t126 <= r6) ? 0xffffffff : r6));
            *G<u32>(r5 + 0x10) = t127;
            t129 = *G<u32>(t127 + 4);
            r0 = t127;
            r1 = t129;
            r2 = 0;
            r14 = 0;
            if (t129 > r7) {
                t130 = *G<u8>(r0 + 8);
                *G<u32>(r5 + 0x1c) = t130;
                r0 = t130;
                goto L_2100e8;
            }
            cnd_2100ac = r9 > (r6 + 1);
            r6 = r6 + 1;
            if (cnd_2100ac) goto L_21006c;
        }
        t132 = *G<u32>(*G<u32>(r5 + 4));
        if ((r9 - 1) < t132) { *G<u32>(r5 + 0xc) = r9 - 1; }
        if ((r9 - 1) < t132) { *G<u8>(r5 + 0x14) = r8; }
        t133 = (u32)sub_309A20(r5, (((r9 - 1) >= t132) ? 0xffffffff : (r9 - 1)));
        t134 = xr.r1;
        *G<u32>(r5 + 0x10) = t133;
        t135 = *G<u8>(t133 + 8);
        *G<u32>(r5 + 0x1c) = t135;
        r0 = t135;
        r1 = t134;
        r2 = 0;
        r14 = 0;
    }
L_2100e8:
    *G<u32>(r4 + 0x370) = r11;
    t136 = *G<u32>(r11 + 0x114);
    t137 = *G<u32>(r11 + 0x12c);
    if (t136 != 0) { t138 = *G<u32>(t136); }
    t139 = ((t136 == 0) ? 0 : ((t136 != 0) ? t138 : r2)) > ((t137 + 1) + ((t137 + 1) << 2));
    r1 = t137 + 1;
    r0 = t136;
    r2 = ((t136 == 0) ? 0 : ((t136 != 0) ? t138 : r2));
    r11 = (t137 + 1) + ((t137 + 1) << 2);
    if (t139 == 0) {
        if ((r0 + 0) != 0) { t140 = *G<u32>(r0); }
        r11 = (((r0 + 0) != 0) ? t140 : r0);
    }
    t141 = *G<float>(r4 + 0x368);
    t142 = *G<float>(r4 + 0x37c);
    t143 = *G<float>(r4 + 0x380);
    t144 = *G<float>(r4 + 0x384);
    t145 = *G<float>(r4 + 0x388);
    *G<u32>(fr + 0x20) = r4;
    *G<float>(fr + 0x24) = t141;
    *G<u16>(fr + 0x2c) = r11;
    *G<u16>(fr + 0x2e) = 0xb;
    *G<u32>(fr + 0x28) = r4 + 0x228;
    *G<float>(fr + 0x30) = t142;
    *G<float>(fr + 0x34) = t143;
    *G<float>(fr + 0x38) = t144;
    *G<float>(fr + 0x3c) = t145;
    *G<u32>(fr + 0x40) = 0x210248;
    *G<u32>(fr + 0x44) = 0x210254;
    *G<u32>(fr + 0x48) = 0x210254;
    *G<u32>(fr + 0x4c) = 0x210260;
    *G<u32>(fr + 0x50) = 0x21026c;
    *G<u32>(fr + 0x54) = 0x51b768;
    *G<u8>(fr + 0x58) = 1;
    *G<u8>(fr + 0x59) = 1;
    t146 = *G<u32>(r4 + 0x370);
    t149 = vcallx(t146, 3, fr + 0x20, *G<u32>(*G<u32>(t146) + 0xc), 0x210260, t143, t145, *G<u32>(fr + 0), *G<u32>(fr + 4), t141, t142, *G<u32>(fr + 8), *G<u32>(fr + 12), t144, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    t258 = xr.s3;
    t257 = xr.s2;
    t256 = xr.s1;
    t255 = xr.s0;
    t150 = *G<u32>(r4 + 0x370);
    *G<u32>(t150 + 0xe4) = 0x210840;
    *G<u32>(t150 + 0xe8) = r4;
    t151 = *G<u32>(r4 + 0x370);
    f2 = t257;
    f3 = t258;
    f0 = t255;
    f1 = t256;
    r9 = fr + 0x40;
    r14 = 0;
    r0 = t150 + 0xe4;
    r1 = t151;
    r2 = 0;
    r3 = 0;
    r5 = 0x21026c;
    r6 = 1;
    if (t151 != 0) {
        t152 = *G<u32>(r4 + 0x318);
        if (t152 == 0) { *G<u32>(r1 + 4) = r10; }
        r0 = t152;
        if (t152 != 0) {
            if (r0 == r1) goto L_210288;
            t153 = *G<u32>(r0 + 4);
            r2 = t153;
            if (t153 != 0) {
            L_2101dc:
                if (r2 == r1) goto L_210288;
                t154 = *G<u32>(r2 + 4);
                r0 = r2;
                r2 = t154;
                if (t154 != 0) goto L_2101dc;
            }
            *G<u32>(r1 + 4) = r10;
            fc_21027c_ne = r0 != 0;
            goto L_21027c;
        L_21027c:
            if (fc_21027c_ne) { *G<u32>(r0 + 4) = r1; }
            if (fc_21027c_ne) goto L_210288;
        }
        *G<u32>(r4 + 0x318) = r1;
    }
L_210288:
    t155 = *G<u32>(r4 + 0x368);
    t157 = (u32)sub_2E9824(*G<u32>(t155 + 4), 0x210634, 0, 0, f0, f1, 0, 0, f2, f3);
    t159 = xr.s2;
    t160 = xr.s3;
    t161 = *G<u32>(r4 + 0x370);
    t162 = *G<u16>(t161 + 0xc0);
    t163 = *G<u16>(t161 + 0xc2);
    *G<u8>(t157 + 0xb7) = ((t162 > t163) ? 0 : ((t162 <= t163) ? 1 : t163)) | (*G<u8>(t157 + 0xb7) & 0xfe);
    t165 = *G<u32>(t155 + 4);
    *G<u8>(t165 + 0x1cf) = *G<u8>(t165 + 0x1cf) | 4;
    t167 = *G<u32>(r4 + 0x368);
    t169 = (u32)sub_2E9824(*G<u32>(t167 + 4), 0x210248, 0, 0, 0.0f, 0.0f, 0, 0, t159, t160);
    t171 = xr.s2;
    t172 = xr.s3;
    t173 = *G<u32>(r4 + 0x370);
    t174 = *G<u16>(t173 + 0xc0);
    t175 = *G<u16>(t173 + 0xc2);
    *G<u8>(t169 + 0xb7) = ((t174 > t175) ? 0 : ((t174 <= t175) ? 1 : t175)) | (*G<u8>(t169 + 0xb7) & 0xfe);
    t177 = *G<u32>(t167 + 4);
    *G<u8>(t177 + 0x1cf) = *G<u8>(t177 + 0x1cf) | 4;
    *G<u32>(fr + 0) = r8;
    t180 = (u32)sub_2D9914(*G<u32>(r4 + 0x364), 0x210644, 0x210640, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, t171, t172);
    t181 = (u32)sub_317FC8(t180 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = r10;
    *G<u32>(fr + 8) = r10;
    t183 = (u32)sub_2D97B8(t180 + 0x18, *G<u32>(t180 + 0x14), 0x2a95, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t184 = *G<u8>(t180 + 0x11c);
    r5 = t180;
    r1 = 0;
    r0 = t184;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x2a95;
    if (t184 != 0) {
        t186 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r10;
        r0 = t186;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t187 = (u32)sub_2D9480(r5, 1);
    *G<u8>(r5 + 0x44) = 3;
    t188 = (u32)sub_2D95BC(r5, 0x13);
    *G<u32>(fr + 0) = r8;
    t190 = (u32)sub_2D9914(*G<u32>(r4 + 0x364), 0x210654, 0x210640, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t191 = (u32)sub_2C135C();
    *G<u32>(fr + 0xc) = t191;
    t192 = (u32)sub_317FC8(t190 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t193 = *G<u32>(t190 + 0x14);
    t196 = vcallx(t193, 4, *G<u32>(*G<u32>(t193) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    t202 = xr.s3;
    t201 = xr.s2;
    t200 = xr.s1;
    t199 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t197 = *G<u32>(t190 + 0x14);
    t203 = (u32)sub_2D97B8(t190 + 0x18, t197, 0xf, *G<u32>(fr + 0xc), t199, t200, *G<u32>(fr + 0), *G<u32>(fr + 4), t201, t202, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t204 = *G<u8>(t190 + 0x11c);
    r1 = 0;
    r0 = t204;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t190;
    r11 = 0xf;
    r6 = 0;
    r7 = 0;
    r9 = 0;
    if (t204 != 0) {
        t206 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r10;
        r0 = t206;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t207 = (u32)sub_2D9480(r5, 1);
    *G<u8>(r5 + 0x44) = 3;
    t208 = (u32)sub_2D95BC(r5, 0x13);
    t209 = (u32)sub_2D8698(r5, 2);
    t211 = *G<u32>(r4 + 0x364);
    t213 = (u32)sub_2E9824(*G<u32>(t211 + 4), 0x210660, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(t213 + 0xb7) = *G<u8>(t213 + 0xb7) & 0xfe;
    t218 = *G<u32>(t211 + 4);
    *G<u8>(t218 + 0x1cf) = *G<u8>(t218 + 0x1cf) | 4;
    t220 = (u32)sub_320C24(0x28, 0, 0, 0);
    t221 = xr.r1;
    r1 = t221;
    r0 = t220;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t211;
    if (t220 != 0) {
        t223 = (u32)sub_2D7858(r0, r4 + 0x394, *G<u32>(r4 + 0x360), 0x21066c, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r3 = 0;
        r1 = t223;
        r0 = t223;
        r14 = 0;
        if (t223 != 0) {
            t224 = *G<u32>(r4 + 0x318);
            if (t224 == 0) { *G<u32>(r1 + 4) = r10; }
            r2 = t224;
            if (t224 != 0) {
                if (r2 == r1) goto L_210500;
                t225 = *G<u32>(r2 + 4);
                r0 = t225;
                if (t225 != 0) {
                L_2104d4:
                    if (r0 == r1) goto L_210500;
                    t226 = *G<u32>(r0 + 4);
                    r2 = r0;
                    r0 = t226;
                    if (t226 != 0) goto L_2104d4;
                }
                *G<u32>(r1 + 4) = r10;
                if (r2 != 0) { *G<u32>(r2 + 4) = r1; }
                if (r2 != 0) goto L_210500;
            }
            *G<u32>(r4 + 0x318) = r1;
        }
    }
L_210500:
    t227 = *G<u32>(r4 + 0x364);
    t228 = *G<u32>(t227 + 8);
    r1 = t227;
    r0 = t228;
    if (t228 != 0) {
        t229 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t229 | 1;
        r2 = t229 | 1;
    }
    t230 = *G<u32>(r1 + 0xc);
    r0 = t230;
    if (t230 != 0) {
        t231 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t231 | 1;
        r1 = t231 | 1;
    }
    t232 = *G<u32>(r4 + 0x368);
    t233 = *G<u32>(t232 + 8);
    r0 = t232;
    r1 = t233;
    if (t233 != 0) {
        t234 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t234 | 1;
        r2 = t234 | 1;
    }
    t235 = *G<u32>(r0 + 0xc);
    r0 = t235;
    if (t235 != 0) {
        t236 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t236 | 1;
        r1 = t236 | 1;
    }
    *G<u8>(r4 + 0x378) = r10;
    t237 = *G<u32>(r4 + 0x14);
    r0 = t237;
    if (t237 == 0) {
        t238 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t238 & 0xfffffffe;
        r0 = t238;
        r1 = t238 & 0xfffffffe;
    }
    t239 = (u32)sub_320C24(0xa4, 0, 0, r3);
    t240 = xr.r1;
    r1 = t240;
    r0 = t239;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.4000000059604645f;
    if (t239 != 0) {
        *G<u32>(fr + 0) = *G<u32>(r4 + 0x368);
        *G<u32>(fr + 4) = 2;
        t242 = *G<u32>(r4 + 0x360);
        t244 = (u32)sub_2BC2C4(r0, 1, t242, *G<u32>(r4 + 0x364), f16, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t244;
        r14 = 0;
    }
    t245 = (u32)sub_2E8678(r4, r0, 1, r3, f0, f1, 0, 0, f2, f3);
    t246 = (u32)sub_320C24(0xa4, 0, 0, 0);
    t247 = xr.r1;
    r1 = t247;
    r2 = 0;
    r0 = t246;
    r3 = 0;
    r14 = 0;
    if (t246 != 0) {
        *G<u32>(fr + 0) = *G<u32>(r4 + 0x368);
        *G<u32>(fr + 4) = r8;
        t249 = *G<u32>(r4 + 0x360);
        t251 = (u32)sub_2BC2C4(r0, 0, t249, *G<u32>(r4 + 0x364), f16, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t251;
        r14 = 0;
    }
    *G<u32>(r4 + 0x320) = r0;
    r0 = 0;
L_210608:
    t254 = *G<u32>(*G<u32>(*G<u32>(r4 + 0x370) + 0xe0) + (r0 << 2));
    if (t254 != 0) { *G<u32>(t254 + 0x70) = r10; }
    cnd_210608 = (r0 + 1) < 0xb;
    r1 = t254;
    r0 = r0 + 1;
    if (cnd_210608) goto L_210608;
    return r0;
}

// 0x210678: machine-generated draft
// not decompiled yet: sub_2BBFC8, sub_2D72E0
GFUNC(0x210678, u32, sub_210678, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t2{};
    t2 = (u32)sub_2D72E0(*G<u32>(r0 + 0x370));
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if ((s32)t2 >= (s32)0) {
        return sub_2BBFC8(r4, r1, 0, 0, f0, f1);
    }
    return r0;
}

// 0x2106a0: machine-generated draft
GFUNC(0x2106a0, u32, sub_2106A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x378) = 1;
    return r0;
}

// 0x2106ac: machine-generated draft
// not decompiled yet: sub_2F4290, sub_2FE658, sub_2FF170, sub_307DD8, sub_3154A4, sub_31B9F4
GFUNC(0x2106ac, u32, sub_2106AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t2{}, t22{}, t25{}, t27{}, t3{}, t7{};
    float t15{}, t16{}, t18{}, t5{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 0x35c);
    if (t1 != 0) { t2 = *G<u32>(0x540898); }
    if (t1 != 0) { t3 = (u32)sub_2FF170(((t1 != 0) ? t2 : r0), t1, r2, r3, f0, f1, 0, 0, f2, f3); }
    if (t1 != 0) { t5 = xr.s1; }
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 4;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    t7 = (u32)sub_2F4290(*G<u32>(0x540898), 0, 0x1d37838b, r1, f0, ((t1 != 0) ? t5 : f1), *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r0 + 0x35c) = t7;
    *G<u32>(fr + 0x20) = *G<u32>(0x5b8208);
    *G<u32>(fr + 0x24) = *G<u32>(0x5b820c);
    *G<u32>(fr + 0x28) = *G<u32>(0x5b8210);
    t11 = (u32)sub_3154A4(0x5b8208, 0x5b81fc, fr + 0x14);
    t12 = *G<u32>(fr + 0x14);
    r5 = r1;
    r6 = 0x540898;
    r4 = r0;
    r2 = fr + 0x14;
    r3 = 0;
    r14 = 0;
    r1 = 0x3727c5ac;
    r0 = t12;
    if ((s32)t12 < (s32)0x3727c5ac) {
        r3 = r1 | (r1 << 0x1a);
        if (r0 < (r1 | (r1 << 0x1a))) {
            t13 = *G<u32>(fr + 0x18);
            r0 = t13;
            if ((s32)t13 < (s32)r1) {
                if (r0 < r3) {
                    t14 = *G<u32>(fr + 0x1c);
                    r0 = t14;
                    if ((s32)t14 < (s32)r1) {
                        if (r0 < r3) goto L_2107b4;
                    }
                }
            }
        }
    }
    t15 = subf_31548C(r2);
    t16 = *G<float>(fr + 0x14);
    *G<float>(fr + 0x14) = t16 * (1.0f / (!(t15 <= 0.0f) ? sqrtf(t15) : 0.0f));
    *G<float>(fr + 0x18) = *G<float>(fr + 0x18) * (1.0f / (!(t15 <= 0.0f) ? sqrtf(t15) : 0.0f));
    t18 = *G<float>(fr + 0x1c);
    *G<float>(fr + 0x1c) = t18 * (1.0f / (!(t15 <= 0.0f) ? sqrtf(t15) : 0.0f));
    r0 = 0;
    r14 = 0;
    f0 = t18 * (1.0f / (!(t15 <= 0.0f) ? sqrtf(t15) : 0.0f));
    f1 = t18;
    f2 = t16;
    f3 = 1.0f;
L_2107b4:
    *G<float>(fr + 0x2c) = *G<float>(fr + 0x14) * 50.0f;
    *G<float>(fr + 0x30) = *G<float>(fr + 0x18) * 50.0f;
    *G<float>(fr + 0x34) = *G<float>(fr + 0x1c) * 50.0f;
    t22 = (u32)sub_31B9F4(fr + 0x20, fr + 0x2c, fr + 0x20);
    *G<float>(fr + 0x24) = *G<float>(fr + 0x24) + 23.0f;
    t25 = (u32)sub_2FE658(*G<u32>(r4 + 0x35c), 0, 0, 0, 7.0f);
    t27 = (u32)sub_307DD8(*G<u32>(r4 + 0x35c), fr + 0x20);
    return t27;
}

// 0x210840: machine-generated draft
GFUNC(0x210840, u32, sub_210840, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x378) = 2;
    return r0;
}

// 0x21084c: machine-generated draft
// not decompiled yet: sub_2BBFC8, sub_2BC1A0, sub_2E9750, sub_2E9824, sub_2FF170, sub_303084, sub_303EEC, sub_303F0C, sub_303F58, sub_304378, sub_30454C, sub_304688, sub_309828, sub_320DD4
GFUNC(0x21084c, u32, sub_21084C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t20{}, t22{}, t24{}, t28{}, t3{}, t30{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t6{}, t60{}, t61{}, t62{}, t66{}, t68{}, t69{}, t70{}, t72{}, t73{}, t75{}, t76{}, t8{};
    float t17{}, t18{}, t27{}, t31{}, t32{}, t33{}, t34{}, t74{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = (u32)sub_304378(r1, 0x5b81fc, 0x5b8208, 0x5b8c20);
    t3 = (u32)sub_30454C(0x14);
    t4 = (u32)sub_303EEC(0, 0, 0, 0, 0.20000000298023224f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_303F0C();
    t6 = (u32)sub_309828(r0);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t8 = (u32)sub_304688(*G<u32>(0x540a10), 8, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(r0 + 0x374) = t8;
    t10 = (u32)sub_2BC1A0(r0, 0, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_2BBFC8(r0, 0, 0, 0, 0.0f, 0.0f);
    t12 = *G<u32>(r0 + 0x368);
    t13 = *G<u32>(0x51b790);
    t15 = (u32)sub_2E9824(*G<u32>(t12 + 4), t13, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = xr.s2;
    t18 = xr.s3;
    *G<u8>(t15 + 0xb7) = (*G<u8>(t15 + 0xb7) & 0xfe) | 1;
    t20 = *G<u32>(t12 + 4);
    *G<u8>(t20 + 0x1cf) = *G<u8>(t20 + 0x1cf) | 4;
    t22 = *G<u32>(r0 + 0x368);
    *G<u32>(fr + 0x10) = 0x4c7618;
    *G<u32>(fr + 0x18) = t22;
    *G<u32>(fr + 0x1c) = 0;
    t24 = (u32)sub_2E9824(*G<u32>(t22 + 4), 0x210b94, 0, 0, 0.0f, 0.0f, 0, 0, t17, t18);
    t27 = xr.s3;
    *G<u32>(fr + 0x1c) = t24;
    t28 = (u32)sub_2E9750(fr + 0, fr + 0x10);
    t30 = *G<u32>(fr + 0x1c);
    t31 = *G<float>(t30 + 0x48);
    t32 = *G<float>(t30 + 0x4c);
    t33 = *G<float>(fr + 0);
    t34 = *G<float>(fr + 4);
    t36 = *G<u32>(*G<u32>(r0 + 0x368) + 4);
    t37 = *G<u8>(t36 + 0x1ce);
    r4 = r0;
    r7 = r1;
    r2 = ((u32)(u16)ftos(t31) | (ftos(t32) << 0x10)) >> 0x10;
    r3 = 0;
    r12 = (u32)(u16)ftou(t33);
    r14 = t37;
    f0 = u2f(ftou(t33));
    f1 = u2f(ftou(t34));
    f3 = t27;
    f16 = 0.20000000298023224f;
    r8 = 0;
    r9 = 0x540a10;
    r5 = (u32)(u16)ftou(t34);
    r6 = 0;
    r10 = 1;
    r11 = 0x190;
    r0 = t36;
    r1 = (u32)(u16)((u32)(u16)ftos(t31) | (ftos(t32) << 0x10));
    if (t37 == 1) {
        r11 = 0x140;
        r3 = 0x28;
        r6 = 0xf0;
    }
    *G<u32>(r0 + 0xcc) = r10;
    *G<u16>(r0 + 0xd0) = (r6 + (0xf0 - r2)) - r5;
    *G<u16>(r0 + 0xd2) = (u32)(u16)(((r11 - r1) + r3) - r12);
    *G<u16>(r0 + 0xd4) = r2;
    *G<u16>(r0 + 0xd6) = r1;
    if ((u32)(u16)(((r11 - r1) + r3) - r12) > 0xf0) { *G<u16>(r0 + 0xd2) = r8; }
    t38 = *G<u32>(r4 + 0x370);
    t39 = *G<u8>(r4 + 0x22c);
    t41 = *G<u32>(*G<u32>(t38 + 0xe0));
    r14 = 0xf0 - r2;
    r12 = (u32)(u16)(((r11 - r1) + r3) - r12);
    r0 = r4 + 0x228;
    r11 = (r11 - r1) + r3;
    r3 = (r6 + (0xf0 - r2)) - r5;
    r1 = t41;
    r6 = r6 + (0xf0 - r2);
    r2 = t39;
    if (t39 == 1) {
        *G<u32>(r0 + 0xa4) = r1;
        t42 = *G<u32>(r0);
        *G<u32>(r0) = (t42 & 0xfffffff9) | 1;
        r1 = (t42 & 0xfffffff9) | 1;
    }
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) | 8;
    t45 = (u32)sub_320DD4(*G<u32>(0x5408e8));
    t46 = *G<u32>(r4 + 0x36c);
    t47 = *G<u32>(t46 + 8);
    r0 = t47;
    r5 = 0x5408e8;
    r1 = t46;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t47 != 0) {
        t48 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t48 | 1;
        r2 = t48 | 1;
    }
    t49 = *G<u32>(r1 + 0xc);
    r0 = t49;
    if (t49 != 0) {
        t50 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t50 | 1;
        r1 = t50 | 1;
    }
    t51 = *G<u32>(r4 + 0x14);
    r0 = t51;
    if (t51 == 0) {
        t52 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t52 | 1;
        r0 = t52 | 1;
    }
    t53 = *G<u8>(r4 + 0x378);
    r0 = t53;
    r6 = ((t53 != 3) ? 0x540948 : r6);
    if (t53 == 3) goto L_210aec;
L_210a90:
    t54 = *G<u8>(r4 + 0x378);
    r0 = t54;
    if (t54 != 0) {
        if (r0 == 1) goto L_210b30;
        if (r0 != 2) goto L_210ae0;
        goto L_210bbc;
    }
    t55 = *G<u32>(r4 + 0x14);
    r0 = t55;
    if (t55 == 0) {
        t56 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t56 | 1;
        r0 = t56 | 1;
    }
    t58 = *G<u32>(*G<u32>(r6) + 0x18);
    r0 = t58;
    if ((t58 + 1) != 0) goto L_210bdc;
    t60 = (u32)sub_320DD4(*G<u32>(r5));
    r0 = t60;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_210ae0:
    t61 = *G<u8>(r4 + 0x378);
    r0 = t61;
    if (t61 != 3) goto L_210a90;
L_210aec:
    *G<float>(fr + 0xc) = 3750.0f;
    *G<float>(fr + 0x10) = 60.0f;
    *G<float>(fr + 0x14) = 2950.0f;
    *G<float>(fr + 0) = 3750.0f;
    *G<float>(fr + 4) = 266.0f;
    *G<float>(fr + 8) = 3503.5f;
    t62 = (u32)sub_304378(r7, fr + 0, fr + 0xc, 0x5b8c20);
    return sub_30454C(3);
L_210b30:
    t66 = (u32)sub_303084(0, *G<u32>(r4 + 0x374), r2, r3, f0, f1, 0, 0, f2, f3);
    t68 = (u32)sub_303F58(0, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t69 = (u32)sub_303F0C();
    t70 = *G<u32>(r4 + 0x390);
    r1 = t70;
    r0 = t69;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t70 != 0) {
        t72 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t73 = xr.r1;
        t74 = xr.s1;
        *G<u32>(r4 + 0x390) = r8;
        r0 = t72;
        r1 = t73;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t74;
    }
    *G<u8>(r4 + 0x378) = 3;
    r0 = 3;
    goto L_210aec;
L_210bbc:
    *G<u8>(r4 + 0x378) = r8;
    t75 = *G<u32>(r4 + 0x14);
    r0 = t75;
    if (t75 != 0) goto L_210a90;
    t76 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = t76 | 1;
    r0 = t76 | 1;
    goto L_210a90;
L_210bdc:
    return r0;
}

// 0x210be8: machine-generated draft
// not decompiled yet: sub_1C2250, sub_2D71D8, sub_2E804C, sub_3154A4, sub_31B9F4
GFUNC(0x210be8, u32, sub_210BE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t17{}, t19{}, t2{}, t6{}, t7{}, t8{}, t9{};
    float t10{}, t11{}, t13{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1 + 0x35c) = 0;
    *G<u32>(t1) = 0x4caa18;
    *G<u32>(t1 + 0x370) = 0;
    *G<u32>(t1 + 0x374) = 0;
    *G<u32>(t1 + 0x390) = 0;
    t2 = (u32)sub_2D71D8(t1 + 0x394, 4);
    *G<u32>(fr + 0x10) = *G<u32>(0x5b8208);
    *G<u32>(fr + 0x14) = *G<u32>(0x5b820c);
    *G<u32>(fr + 0x18) = *G<u32>(0x5b8210);
    t6 = (u32)sub_3154A4(0x5b8208, 0x5b81fc, fr + 4);
    t7 = *G<u32>(fr + 4);
    r0 = 0x3727c5ac;
    r1 = t7;
    r2 = fr + 4;
    r3 = fr + 4;
    r14 = 0;
    r4 = t2 - 0x394;
    if ((s32)t7 < (s32)0x3727c5ac) {
        r2 = r0 | (r0 << 0x1a);
        if (r1 < (r0 | (r0 << 0x1a))) {
            t8 = *G<u32>(fr + 8);
            r1 = t8;
            if ((s32)t8 < (s32)r0) {
                if (r1 < r2) {
                    t9 = *G<u32>(fr + 0xc);
                    r1 = t9;
                    if ((s32)t9 < (s32)r0) {
                        if (r1 < r2) goto L_210cd4;
                    }
                }
            }
        }
    }
    t10 = subf_31548C(r3);
    t11 = *G<float>(fr + 4);
    *G<float>(fr + 4) = t11 * (1.0f / (!(t10 <= 0.0f) ? sqrtf(t10) : 0.0f));
    *G<float>(fr + 8) = *G<float>(fr + 8) * (1.0f / (!(t10 <= 0.0f) ? sqrtf(t10) : 0.0f));
    t13 = *G<float>(fr + 0xc);
    *G<float>(fr + 0xc) = t13 * (1.0f / (!(t10 <= 0.0f) ? sqrtf(t10) : 0.0f));
    r0 = 0;
    r14 = 0;
    f0 = t13 * (1.0f / (!(t10 <= 0.0f) ? sqrtf(t10) : 0.0f));
    f1 = t13;
    f2 = t11;
    f3 = 1.0f;
L_210cd4:
    *G<float>(fr + 0x1c) = *G<float>(fr + 4) * 50.0f;
    *G<float>(fr + 0x20) = *G<float>(fr + 8) * 50.0f;
    *G<float>(fr + 0x24) = *G<float>(fr + 0xc) * 50.0f;
    t17 = (u32)sub_31B9F4(fr + 0x10, fr + 0x1c, fr + 0x10);
    *G<float>(fr + 0x14) = *G<float>(fr + 0x14) - 18.0f;
    *G<float>(r4 + 0x3c0) = 0.5f;
    t19 = (u32)sub_1C2250(r4 + 0x394, fr + 0x10);
    return r4;
}

// 0x210d5c: machine-generated draft
// not decompiled yet: sub_2D71A4, sub_2E7E9C, sub_2FF170, sub_321AB0, sub_322B4C
GFUNC(0x210d5c, u32, sub_210D5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    float t7{};
    *G<u32>(r0) = 0x4caa18;
    t2 = (u32)sub_322B4C(*G<u32>(0x51b748), 0, 0, r3);
    t3 = *G<u32>(r0 + 0x35c);
    r1 = t3;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t3 != 0) {
        t5 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t6 = xr.r1;
        t7 = xr.s1;
        r0 = t5;
        r1 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t7;
    }
    t8 = (u32)sub_2D71A4(r4 + 0x394, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t9 = (u32)sub_2E7E9C(t8 - 0x394, 0, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t9, 0, 0, 0);
}

// 0x210dbc: machine-generated draft
// not decompiled yet: sub_2BBF64, sub_2D5134, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2DE960, sub_2E88E0, sub_2E9824, sub_2F5E98, sub_2F82F4, sub_304688, sub_305B98, sub_308EA4, sub_309A20, sub_3175E4, sub_317FC8
GFUNC(0x210dbc, u32, sub_210DBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t10{}, t102{}, t103{}, t104{}, t105{}, t106{}, t108{}, t11{}, t110{}, t111{}, t113{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t125{}, t126{}, t128{}, t129{}, t13{}, t131{}, t132{}, t134{}, t135{}, t137{}, t138{}, t139{}, t140{}, t142{}, t143{}, t145{}, t146{}, t147{}, t149{}, t15{}, t150{}, t151{}, t153{}, t154{}, t155{}, t156{}, t157{}, t16{}, t160{}, t166{}, t167{}, t169{}, t17{}, t170{}, t172{}, t173{}, t175{}, t182{}, t184{}, t186{}, t187{}, t19{}, t190{}, t192{}, t194{}, t196{}, t197{}, t2{}, t20{}, t200{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t4{}, t40{}, t41{}, t44{}, t48{}, t49{}, t54{}, t57{}, t6{}, t60{}, t61{}, t64{}, t67{}, t7{}, t70{}, t71{}, t74{}, t77{}, t80{}, t81{}, t84{}, t87{}, t90{}, t91{}, t93{}, t94{}, t95{}, t98{}, t99{};
    float t115{}, t116{}, t117{}, t118{}, t162{}, t163{}, t164{}, t165{}, t177{}, t178{}, t179{}, t180{}, t188{}, t198{}, t202{}, t203{}, t204{}, t205{}, t206{}, t207{}, t208{}, t209{}, t210{}, t211{}, t212{}, t213{}, t214{}, t215{}, t216{}, t217{}, t218{}, t219{}, t50{}, t51{};
    bool cnd_210fa8{}, cnd_210fd8{}, cnd_2112b0{}, cnd_2114c0{}, cnd_2114cc{}, cnd_2114d8{}, cnd_2114f8{}, cnd_211504{};
    u32 fl_211450a{}, fl_211450b{};
    const Frame fr(88);   // 88 bytes of locals
    t2 = (u32)sub_2F5E98();
    t4 = (u32)sub_2BBF64();
    t6 = *G<u32>(0x4ec440);
    t7 = (u32)sub_2F82F4();
    t10 = *G<u32>(*G<u32>(t6 + 0x2dc));
    if (t10 > t7) { *G<u32>(t6 + 0x2e4) = ((t10 <= t7) ? 0xffffffff : t7); }
    if (t10 > t7) { *G<u8>(t6 + 0x2ec) = 1; }
    t11 = (u32)sub_309A20(t6 + 0x2d8, ((t10 <= t7) ? 0xffffffff : t7));
    t12 = xr.r1;
    *G<u32>(t6 + 0x2e8) = t11;
    t13 = *G<u8>(t11 + 0x29);
    r7 = r0;
    r11 = 0x530640;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = t2;
    r4 = t6 + 0x2d8;
    r9 = 1;
    r5 = 0xeff69800;
    r0 = (t13 & 2) >> 1;
    if (((t13 & 2) >> 1) == 0) goto L_210f28;
    t15 = (u32)sub_305B98();
    r0 = t15;
    r1 = 0x762181cf;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 0x762181cf) goto L_210f28;
    r0 = ((r10 == 2) ? 0xce5c0000 : r0);
    r2 = ((r10 != 2) ? 0x211190 : ((r10 == 2) ? 0x211178 : r2));
    r4 = ((r10 != 2) ? 0x21119c : ((r10 == 2) ? 0x211180 : r4));
    if (r10 == 2) goto L_210e8c;
L_210e88:
    r0 = r5;
L_210e8c:
    *G<u32>(fr + 0xc) = r0;
    *G<u32>(fr + 0x10) = r2;
    *G<u16>(fr + 0x18) = 0;
    *G<u32>(fr + 0x14) = 0x20000;
    *G<u8>(fr + 0x1a) = 1;
    *G<u8>(fr + 0x1c) = 0;
    *G<u8>(fr + 0x1b) = 6;
    *G<u8>(fr + 0x1d) = 1;
    t16 = (u32)sub_2E88E0(r7, fr + 0xc, 0, r3);
    *G<u32>(r7 + 0x35c) = t16;
    *G<u32>(fr + 0xc) = r5;
    *G<u32>(fr + 0x10) = r4;
    *G<u32>(fr + 0x14) = 0;
    *G<u16>(fr + 0x18) = 0;
    *G<u8>(fr + 0x1a) = 1;
    *G<u8>(fr + 0x1c) = 0;
    *G<u8>(fr + 0x1d) = 1;
    *G<u8>(fr + 0x1b) = 6;
    t17 = (u32)sub_2E88E0(r7, fr + 0xc, 0, 0);
    *G<u32>(r7 + 0x360) = t17;
    t19 = (u32)sub_2F82F4();
    t20 = xr.r1;
    r1 = t20;
    r8 = 0;
    r0 = t19;
    r6 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t19 != 0x34) goto L_210f54;
    goto L_210f34;
L_210f28:
    r2 = 0x211190;
    r4 = 0x2111a8;
    goto L_210e88;
L_210f34:
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    t22 = (u32)sub_304688(*G<u32>(0x540a10), 0x1e, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t23 = xr.r1;
    r0 = t22;
    r3 = 0;
    r2 = 0;
    r1 = t23;
    r14 = 0;
L_210f54:
    t24 = *G<u32>(r7 + 0x360);
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r9;
    t25 = (u32)sub_2D5134(t24, 0x2111c0, 0x2111b8, 0x80008, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r7 + 0x364) = t25;
    t26 = *G<u32>(t25 + 0x14);
    t27 = (u32)sub_2D95BC(t25, 0);
    t28 = *G<u16>(t26 + 0xe);
    r1 = 0;
    r0 = t28 - 1;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r5 = t26;
    r6 = 1;
    if ((s32)(t28 - 1) > (s32)1) {
    L_210f94:
        t29 = *G<u16>(r5 + 0xc);
        r0 = t29 - 1;
        r4 = 1;
        if ((s32)(t29 - 1) > (s32)1) {
        L_210fa8:
            t32 = vcallx(r5, 2, r4, r6, 0xf, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t203 = xr.s3;
            t202 = xr.s2;
            t33 = *G<u16>(r5 + 0xc);
            cnd_210fa8 = (s32)(t33 - 1) > (s32)(r4 + 1);
            r0 = t33 - 1;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            f2 = t202;
            f3 = t203;
            r4 = r4 + 1;
            if (cnd_210fa8) goto L_210fa8;
        }
        t34 = *G<u16>(r5 + 0xe);
        cnd_210fd8 = (s32)(t34 - 1) > (s32)(r6 + 1);
        r0 = t34 - 1;
        r6 = r6 + 1;
        if (cnd_210fd8) goto L_210f94;
    }
    t35 = *G<u32>(r7 + 0x364);
    t36 = *G<u32>(t35 + 0xc);
    *G<float>(t36 + 0x48) = 800.0f;
    *G<float>(t36 + 0x4c) = 600.0f;
    t38 = *G<u32>(*G<u32>(t35 + 8) + 4);
    *G<u8>(t38 + 0x1cf) = *G<u8>(t38 + 0x1cf) | 4;
    t40 = *G<u32>(r7 + 0x364);
    t41 = *G<u32>(t40 + 0xc);
    *G<u8>(t41 + 0xb7) = *G<u8>(t41 + 0xb7) & 0xfe;
    t44 = *G<u32>(*G<u32>(t40 + 8) + 4);
    *G<u8>(t44 + 0x1cf) = *G<u8>(t44 + 0x1cf) | 4;
    t48 = (u32)sub_2E9824(*G<u32>(*G<u32>(r7 + 0x360) + 4), 0x2111d0, 0, 0, 800.0f, 600.0f, 0, 0, f2, f3);
    t49 = xr.r1;
    t50 = xr.s2;
    t51 = xr.s3;
    r0 = t48;
    r1 = t49;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t50;
    f3 = t51;
    r4 = t48;
    r5 = 0;
    r8 = 0xff;
L_21105c:
    r6 = (r0 & 0xffffff) | (r8 << 0x18);
    r0 = r0 & 0xffffff;
    if (r5 != 0) {
        if (r5 == 1) goto L_2110f8;
        if (r5 == 2) goto L_2111dc;
        if (r5 != 3) goto L_2112b0;
        goto L_211248;
    }
    t54 = vcallx(r4, 5, 0, *G<u32>(*G<u32>(r4) + 0x14), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t57 = vcallx(r4, 5, 1, *G<u32>(*G<u32>(r4) + 0x14), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t60 = vcallx(r4, 5, 2, *G<u32>(*G<u32>(r4) + 0x14), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t207 = xr.s3;
    t206 = xr.s2;
    t205 = xr.s1;
    t204 = xr.s0;
    t61 = ((((r6 & 0xffffff00) | (t54 & 0xff)) & 0xffff00ff) | ((t57 << 8) & 0xff00)) & 0xff00ffff;
    r0 = (t60 << 0x10) & 0xff0000;
    r1 = t61;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t204;
    f1 = t205;
    f2 = t206;
    f3 = t207;
    r6 = t61 | ((t60 << 0x10) & 0xff0000);
    goto L_2112b0;
L_2110f8:
    t64 = vcallx(r4, 5, 4, *G<u32>(*G<u32>(r4) + 0x14), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t67 = vcallx(r4, 5, 5, *G<u32>(*G<u32>(r4) + 0x14), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t70 = vcallx(r4, 5, 6, *G<u32>(*G<u32>(r4) + 0x14), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t211 = xr.s3;
    t210 = xr.s2;
    t209 = xr.s1;
    t208 = xr.s0;
    t71 = ((((r6 & 0xffffff00) | (t64 & 0xff)) & 0xffff00ff) | ((t67 << 8) & 0xff00)) & 0xff00ffff;
    r0 = (t70 << 0x10) & 0xff0000;
    r1 = t71;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t208;
    f1 = t209;
    f2 = t210;
    f3 = t211;
    r6 = t71 | ((t70 << 0x10) & 0xff0000);
    goto L_2112b0;
L_2111dc:
    t74 = vcallx(r4, 5, 8, *G<u32>(*G<u32>(r4) + 0x14), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t77 = vcallx(r4, 5, 9, *G<u32>(*G<u32>(r4) + 0x14), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t80 = vcallx(r4, 5, 0xa, *G<u32>(*G<u32>(r4) + 0x14), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t215 = xr.s3;
    t214 = xr.s2;
    t213 = xr.s1;
    t212 = xr.s0;
    t81 = ((((r6 & 0xffffff00) | (t74 & 0xff)) & 0xffff00ff) | ((t77 << 8) & 0xff00)) & 0xff00ffff;
    r0 = (t80 << 0x10) & 0xff0000;
    r1 = t81;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t212;
    f1 = t213;
    f2 = t214;
    f3 = t215;
    r6 = t81 | ((t80 << 0x10) & 0xff0000);
    goto L_2112b0;
L_211248:
    t84 = vcallx(r4, 5, 0xc, *G<u32>(*G<u32>(r4) + 0x14), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t87 = vcallx(r4, 5, 0xd, *G<u32>(*G<u32>(r4) + 0x14), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t90 = vcallx(r4, 5, 0xe, *G<u32>(*G<u32>(r4) + 0x14), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t219 = xr.s3;
    t218 = xr.s2;
    t217 = xr.s1;
    t216 = xr.s0;
    t91 = ((((r6 & 0xffffff00) | (t84 & 0xff)) & 0xffff00ff) | ((t87 << 8) & 0xff00)) & 0xff00ffff;
    r0 = (t90 << 0x10) & 0xff0000;
    r1 = t91;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t216;
    f1 = t217;
    f2 = t218;
    f3 = t219;
    r6 = t91 | ((t90 << 0x10) & 0xff0000);
L_2112b0:
    *G<u32>((r7 + (r5 << 2)) + 0x36c) = r6;
    cnd_2112b0 = (s32)(r5 + 1) < (s32)4;
    r0 = r7 + (r5 << 2);
    r5 = r5 + 1;
    if (cnd_2112b0) goto L_21105c;
    if (r10 != 2) {
        t93 = *G<u32>(r7 + 0x360);
        t94 = *G<u32>(0x4ec440);
        t95 = (u32)sub_2F82F4();
        t98 = *G<u32>(*G<u32>(t94 + 0x2dc));
        if (t98 > t95) { *G<u32>(t94 + 0x2e4) = ((t98 <= t95) ? 0xffffffff : t95); }
        if (t98 > t95) { *G<u8>(t94 + 0x2ec) = r9; }
        t99 = (u32)sub_309A20(t94 + 0x2d8, ((t98 <= t95) ? 0xffffffff : t95));
        *G<u32>(t94 + 0x2e8) = t99;
        t102 = *G<u16>(t99 + 0x14);
        t103 = (u32)sub_2F82F4();
        t104 = xr.r1;
        r0 = t103;
        r1 = t104;
        r5 = t93;
        r4 = t94 + 0x2d8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t102;
        if (t103 == 0x2d) {
            t105 = (u32)sub_308EA4(0x34, 2);
            t106 = xr.r1;
            r1 = t106;
            r0 = t105;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = ((t105 == 0) ? 0x87 : r6);
        }
        t108 = (u32)sub_305B98();
        t110 = (u32)sub_2F82F4();
        t111 = xr.r1;
        r0 = t110;
        r1 = t111;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = ((t108 == 0x762181cf) ? 0x96 : r6);
        if (t110 == 0x21) {
            t113 = (u32)sub_2E9824(*G<u32>(r5 + 4), 0x2116c8, 0, 0, f0, f1, 0, 0, f2, f3);
            t115 = xr.s2;
            t116 = xr.s3;
            t117 = *G<float>(t113 + 0x48);
            t118 = *G<float>(t113 + 0x4c);
            t119 = (u32)((s32)(((u32)(u16)ftos(t117) | (ftos(t118) << 0x10)) | (u32)(u16)(u32)(s32)(s16)(((u32)(u16)ftos(t117) | (ftos(t118) << 0x10)) + 4)) >> 0x10);
            *G<float>(t113 + 0x48) = (float)(s32)(u32)(s32)(s16)(((u32)(u16)ftos(t117) | (ftos(t118) << 0x10)) + 4);
            *G<float>(t113 + 0x4c) = (float)(s32)t119;
            t120 = *G<u32>(r5 + 4);
            t121 = *G<u8>(t120 + 0x1cf);
            *G<u8>(t120 + 0x1cf) = t121 | 4;
            r0 = t120;
            r1 = t121 | 4;
            r2 = (u32)(s32)(s16)(((u32)(u16)ftos(t117) | (ftos(t118) << 0x10)) + 4);
            r3 = (u32)(u16)(u32)(s32)(s16)(((u32)(u16)ftos(t117) | (ftos(t118) << 0x10)) + 4);
            r14 = 0;
            f0 = (float)(s32)t119;
            f1 = (float)(s32)(u32)(s32)(s16)(((u32)(u16)ftos(t117) | (ftos(t118) << 0x10)) + 4);
            f2 = t115;
            f3 = t116;
        }
        *G<u32>(fr + 0) = r9;
        t122 = (u32)sub_2D9914(r5, 0x2116c8, 0x2116d0, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        t123 = (u32)sub_317FC8(t122 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t125 = (u32)sub_2D97B8(t122 + 0x18, *G<u32>(t122 + 0x14), r6, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t126 = *G<u8>(t122 + 0x11c);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t126;
        r14 = 0;
        r4 = t122;
        r7 = 0;
        if (t126 != 0) {
            t128 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
            *G<u8>(r4 + 0x11c) = r7;
            r0 = t128;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t129 = (u32)sub_2D8698(r4, 1);
        t131 = (u32)sub_2D9480(r4, 1);
        *G<u8>(r4 + 0x44) = 2;
        t132 = (u32)sub_2D95BC(r4, 3);
        t134 = (u32)sub_305B98();
        t135 = (u32)sub_2DE960(t134);
        t137 = *G<u32>(t135 + 4);
        t138 = (u32)sub_305B98();
        fl_211450a = t138;
        fl_211450b = 0xc3a3172;
        r1 = 0xc3a3172;
        r0 = t138;
        r2 = t138 - 0xc3a3172;
        r3 = 0;
        r14 = 0;
        r4 = t137;
        if (t138 == 0xc3a3172) goto L_211590;
        if ((s32)fl_211450a <= (s32)fl_211450b) {
            cnd_2114c0 = (r0 + 0x76377cf9) == 0;
            r1 = 0x76377cf9;
            r0 = r0 + 0x76377cf9;
            if (cnd_2114c0) goto L_211590;
            cnd_2114cc = (r0 + 0xfc69bea5) == 0;
            r1 = 0xfc69bea5;
            r0 = r0 - 0x396415b;
            if (cnd_2114cc) goto L_211590;
            cnd_2114d8 = r0 == 0x75e2d0b6;
            r1 = 0x75e2d0b6;
            r4 = ((r0 == 0x75e2d0b6) ? 0xfffffffe : r4);
            r0 = r0 - 0x75e2d0b6;
            if (cnd_2114d8) goto L_211518;
        } else {
            r0 = r2 - 0x5bf843e;
            if (r2 == 0x5bf843e) goto L_211590;
            cnd_2114f8 = r0 == 0x38cbd882;
            r1 = 0x38cbd882;
            r0 = r0 - 0x38cbd882;
            if (cnd_2114f8) goto L_211590;
            cnd_211504 = r0 == 0x2b5bf39d;
            r1 = 0x2b5bf39d;
            r0 = r0 - 0x2b5bf39d;
            if (cnd_211504) goto L_211714;
        }
        if (r4 == 0) goto L_211714;
    L_211518:
        if ((s32)r4 >= (s32)0) goto L_211598;
        *G<u32>(fr + 0) = r9;
        t139 = (u32)sub_2D9914(r5, 0x2116f0, 0x2116d0, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        t140 = (u32)sub_317FC8(t139 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = r7;
        *G<u32>(fr + 8) = r7;
        t142 = (u32)sub_2D97B8(t139 + 0x18, *G<u32>(t139 + 0x14), 0x1bff, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t143 = *G<u8>(t139 + 0x11c);
        r4 = 0 - r4;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t143;
        r14 = 0;
        r6 = t139;
        r8 = 0x1bff;
        if (t143 == 0) goto L_2115ec;
    L_211578:
        t145 = (u32)sub_2D96CC(*G<u32>(r6 + 8), r6);
        *G<u8>(r6 + 0x11c) = r7;
        r0 = t145;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2115ec;
    L_211590:
        r4 = 0xffffffff;
        goto L_211518;
    L_211598:
        *G<u32>(fr + 0) = r9;
        t146 = (u32)sub_2D9914(r5, 0x2116f0, 0x2116d0, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        t147 = (u32)sub_317FC8(t146 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = r7;
        *G<u32>(fr + 8) = r7;
        t149 = (u32)sub_2D97B8(t146 + 0x18, *G<u32>(t146 + 0x14), 0x1bfe, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t150 = *G<u8>(t146 + 0x11c);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t150;
        r14 = 0;
        r6 = t146;
        r8 = 0x1bfe;
        if (t150 != 0) goto L_211578;
    L_2115ec:
        t151 = (u32)sub_2D8698(r6, 1);
        t153 = (u32)sub_2D9480(r6, 1);
        *G<u8>(r6 + 0x44) = 2;
        t154 = (u32)sub_2D95BC(r6, 3);
        *G<u32>(fr + 0) = r9;
        t155 = (u32)sub_2D9914(r5, 0x211704, 0x2116d0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
        t156 = (u32)sub_317FC8(t155 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t157 = *G<u32>(t155 + 0x14);
        t160 = vcallx(t157, 4, *G<u32>(*G<u32>(t157) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
        t165 = xr.s3;
        t164 = xr.s2;
        t163 = xr.s1;
        t162 = xr.s0;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t166 = (u32)sub_2D97B8(t155 + 0x18, *G<u32>(t155 + 0x14), 0x1c00, r4, t162, t163, *G<u32>(fr + 0), *G<u32>(fr + 4), t164, t165, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t167 = *G<u8>(t155 + 0x11c);
        r1 = 0;
        r0 = t167;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 0;
        r5 = t155;
        r10 = 0x1c00;
        r8 = 0;
        r9 = 0;
        if (t167 != 0) {
            t169 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
            *G<u8>(r5 + 0x11c) = r7;
            r0 = t169;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t170 = (u32)sub_2D8698(r5, 1);
        t172 = (u32)sub_2D9480(r5, 1);
        *G<u8>(r5 + 0x44) = 2;
        t173 = (u32)sub_2D95BC(r5, 3);
        r1 = 0;
        r0 = t173;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
L_211714:
    t175 = (u32)sub_2E9824(*G<u32>(r5 + 4), 0x2116c8, 0, 0, f0, f1, 0, 0, f2, f3);
    t177 = xr.s2;
    t178 = xr.s3;
    t179 = *G<float>(t175 + 0x2c);
    t180 = *G<float>(t175 + 0x30);
    t182 = (u32)sub_3175E4(0, 0);
    t184 = *G<u8>(*G<u32>(r5 + 4) + 0x1ce);
    r0 = (u32)((s32)(u32)((s32)t182 >> 0x10) >> 1);
    r1 = t184;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t177;
    f3 = t178;
    r8 = 0x540af8;
    r4 = t175;
    f16 = t179;
    f18 = t180;
    r6 = (u32)((s32)t182 >> 0x10);
    if (t184 == 0) goto L_211838;
    t186 = (u32)sub_3175E4(0, 1);
    t187 = *G<u32>(r5 + 4);
    t188 = *G<float>(t187 + 0xdc);
    r0 = r6 + (u32)((s32)t186 >> 0x11);
    r1 = t187;
    r2 = 0;
    r14 = 0;
    f0 = (f16 - t188) - (float)(s32)(r6 + (u32)((s32)t186 >> 0x11));
    f1 = f16 - t188;
L_21177c:
    t190 = (u32)sub_3175E4(0, 0);
    t192 = (u32)sub_3175E4(0, 0);
    t194 = *G<u8>(*G<u32>(r5 + 4) + 0x1ce);
    r0 = (u32)((s32)(u32)((s32)t192 >> 0x10) >> 1);
    r1 = t194;
    f17 = -f0;
    r2 = (u32)(s32)(s16)t192;
    r14 = 0;
    f16 = (float)(s32)(u32)((s32)((u32)(s32)(s16)t190 + ((u32)(s32)(s16)t190 >> 0x1f)) >> 1);
    r7 = (u32)((s32)t192 >> 0x10);
    r6 = (u32)((s32)(u32)(s32)(s16)t192 >> 1);
    f0 = u2f((u32)((s32)((u32)(s32)(s16)t190 + ((u32)(s32)(s16)t190 >> 0x1f)) >> 1));
    if (t194 == 0) goto L_211848;
    t196 = (u32)sub_3175E4(0, 1);
    t197 = *G<u32>(r5 + 4);
    t198 = *G<float>(t197 + 0xdc);
    r0 = r7 + (u32)((s32)t196 >> 0x11);
    r1 = t197;
    r2 = 0;
    r14 = 0;
    f2 = (float)(s32)(r7 + (u32)((s32)t196 >> 0x11));
    f0 = f16 - (float)(s32)r6;
    f1 = (-f17 + (float)(s32)(r7 + (u32)((s32)t196 >> 0x11))) + t198;
    f3 = t198;
L_211804:
    *G<float>(r4 + 0x30) = f18;
    *G<float>(r4 + 0x28) = f0;
    *G<float>(r4 + 0x2c) = f1;
    *G<u8>(r4 + 0xb7) = *G<u8>(r4 + 0xb7) & 0xcf;
    t200 = *G<u32>(r5 + 4);
    *G<u8>(t200 + 0x1cf) = *G<u8>(t200 + 0x1cf) | 4;
    return t200;
L_211838:
    f0 = f16 - (float)(s32)r0;
    goto L_21177c;
L_211848:
    f1 = -f17 + (float)(s32)r0;
    f0 = f16 - (float)(s32)r6;
    f2 = -f17;
    f3 = (float)(s32)r6;
    goto L_211804;
}

// 0x21186c: machine-generated draft
GFUNC(0x21186c, u32, sub_21186C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x35c);
    t2 = *G<u32>(t1 + 8);
    r2 = t1;
    r1 = t2;
    if (t2 != 0) {
        t3 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t3 & 0xfffffffe;
        r3 = t3 & 0xfffffffe;
    }
    t4 = *G<u32>(r2 + 0xc);
    r1 = t4;
    if (t4 != 0) {
        t5 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t5 & 0xfffffffe;
        r2 = t5 & 0xfffffffe;
    }
    t6 = *G<u32>(r0 + 0x360);
    t7 = *G<u32>(t6 + 8);
    r1 = t6;
    r0 = t7;
    if (t7 != 0) {
        t8 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t8 & 0xfffffffe;
        r2 = t8 & 0xfffffffe;
    }
    t9 = *G<u32>(r1 + 0xc);
    r0 = t9;
    if (t9 != 0) {
        t10 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t10 & 0xfffffffe;
        r1 = t10 & 0xfffffffe;
    }
    return r0;
}

// 0x2118d8: machine-generated draft
// not decompiled yet: sub_19D174, sub_2F22AC, sub_2F22D0
GFUNC(0x2118d8, u32, sub_2118D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t4{}, t6{}, t8{};
    bool cnd_211900{};
    t2 = (u32)sub_2F22D0(*G<u32>(0x530640) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r5 = r0;
    r6 = 0x530640;
    r4 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if ((s32)t2 > (s32)0) {
    L_211900:
        t4 = (u32)sub_2F22AC(0, r4);
        t6 = (u32)sub_19D174(*G<u32>(r5 + 0x368), ((t4 == 0) ? r4 : r4), ((t4 == 0) ? 0 : r4));
        t8 = (u32)sub_2F22D0(*G<u32>(r6) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        cnd_211900 = (s32)t8 > (s32)(r4 + 1);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_211900) goto L_211900;
    }
    return r0;
}

// 0x211958: machine-generated draft
GFUNC(0x211958, u32, sub_211958, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x35c);
    t2 = *G<u32>(t1 + 8);
    r2 = t1;
    r1 = t2;
    if (t2 != 0) {
        t3 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t3 | 1;
        r3 = t3 | 1;
    }
    t4 = *G<u32>(r2 + 0xc);
    r1 = t4;
    if (t4 != 0) {
        t5 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t5 | 1;
        r2 = t5 | 1;
    }
    t6 = *G<u32>(r0 + 0x360);
    t7 = *G<u32>(t6 + 8);
    r1 = t6;
    r0 = t7;
    if (t7 != 0) {
        t8 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t8 | 1;
        r2 = t8 | 1;
    }
    t9 = *G<u32>(r1 + 0xc);
    r0 = t9;
    if (t9 != 0) {
        t10 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t10 | 1;
        r1 = t10 | 1;
    }
    return r0;
}

// 0x2119c4: machine-generated draft
// not decompiled yet: sub_2E9824
GFUNC(0x2119c4, u32, sub_2119C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t10{}, t11{}, t14{}, t17{}, t20{}, t23{}, t26{}, t29{}, t3{}, t32{}, t35{}, t37{}, t4{}, t40{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t7{}, t8{}, t9{};
    float t5{}, t6{};
    bool cnd_211b88{};
    t3 = (u32)sub_2E9824(*G<u32>(*G<u32>(r0 + 0x360) + 4), 0x211b98, 0, 0, f0, f1, 0, 0, f2, f3);
    t4 = xr.r1;
    t5 = xr.s2;
    t6 = xr.s3;
    r1 = t4;
    r7 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t5;
    f3 = t6;
    r4 = t3;
    r5 = 0;
    r0 = t3;
L_2119e4:
    t7 = *G<u8>((r7 + (r5 << 2)) + 0x36c);
    t8 = *G<u8>((r7 + (r5 << 2)) + 0x36d);
    t9 = *G<u8>((r7 + (r5 << 2)) + 0x36e);
    t10 = *G<u8>((r7 + (r5 << 2)) + 0x36f);
    t11 = (((((r1 & 0xffffff00) | t7) & 0xffff00ff) | ((t8 << 8) & 0xff00)) & 0xff00ffff) | ((t9 << 0x10) & 0xff0000);
    r3 = (t8 << 8) & 0xff00;
    r0 = t11 & 0xffffff;
    r2 = t7;
    r6 = (t11 & 0xffffff) | (t10 << 0x18);
    r1 = (t9 << 0x10) & 0xff0000;
    r12 = t10;
    if (r5 != 0) {
        if (r5 == 1) goto L_211aa0;
        if (r5 == 2) goto L_211af0;
        if (r5 != 3) goto L_211b88;
        goto L_211b3c;
    }
    t14 = vcall(r4, 6, 0, r2);
    t17 = vcall(r4, 6, 1, (r6 << 0x10) >> 0x18);
    t20 = vcall(r4, 6, 2, (r6 << 8) >> 0x18);
    t47 = xr.r1;
    r0 = t20;
    r1 = t47;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r5 = 1;
    goto L_2119e4;
L_211aa0:
    t23 = vcall(r4, 6, 4, r2);
    t26 = vcall(r4, 6, 5, (r6 << 0x10) >> 0x18);
    t29 = vcall(r4, 6, 6, (r6 << 8) >> 0x18);
    t48 = xr.r1;
    r0 = t29;
    r1 = t48;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    goto L_211b88;
L_211af0:
    t32 = vcall(r4, 6, 8, r2);
    t35 = vcall(r4, 6, 9, (r6 << 0x10) >> 0x18);
    t37 = *G<u32>(*G<u32>(r4) + 0x18);
    r0 = r4;
    r1 = 0xa;
    r3 = t37;
    r2 = (r6 << 8) >> 0x18;
    r14 = 0;
    goto L_211b84;
L_211b3c:
    t40 = vcall(r4, 6, 0xc, r2);
    t43 = vcall(r4, 6, 0xd, (r6 << 0x10) >> 0x18);
    t45 = *G<u32>(*G<u32>(r4) + 0x18);
    r0 = r4;
    r1 = 0xe;
    r3 = t45;
    r2 = (r6 << 8) >> 0x18;
    r14 = 0;
L_211b84:
    t46 = fcall(r3, r0, r1, r2, r3);
    t49 = xr.r1;
    r0 = t46;
    r1 = t49;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_211b88:
    cnd_211b88 = (s32)(r5 + 1) < (s32)4;
    r5 = r5 + 1;
    if (cnd_211b88) goto L_2119e4;
    return r0;
}

// 0x211ba4: machine-generated draft
// not decompiled yet: sub_2E804C, sub_2E9DA8, sub_320C24
GFUNC(0x211ba4, u32, sub_211BA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4caa3c;
    t2 = (u32)sub_320C24(0x18, 0, 0, 0);
    t3 = xr.r1;
    if (t2 != 0) { t4 = (u32)sub_2E9DA8(t2, ((t2 != 0) ? 8 : t3), 0, 0); }
    *G<u32>(t1 + 0x368) = ((t2 != 0) ? t4 : t2);
    t5 = *G<u8>(((t2 != 0) ? t4 : t2) + 8);
    *G<u8>(((t2 != 0) ? t4 : t2) + 8) = t5 | 1;
    t6 = *G<u32>(t1 + 0x368);
    r0 = t6;
    r1 = t5 | 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    if (t6 != 0) {
        t7 = *G<u32>(r4 + 0x318);
        if (t7 == 0) { *G<u32>(r0 + 4) = 0; }
        r1 = t7;
        r3 = 0;
        if (t7 != 0) {
            if (r1 == r0) goto L_211c40;
            t8 = *G<u32>(r1 + 4);
            r2 = t8;
            if (t8 != 0) {
            L_211c14:
                if (r2 == r0) goto L_211c40;
                t9 = *G<u32>(r2 + 4);
                r1 = r2;
                r2 = t9;
                if (t9 != 0) goto L_211c14;
            }
            *G<u32>(r0 + 4) = r3;
            if (r1 != 0) { *G<u32>(r1 + 4) = r0; }
            if (r1 != 0) goto L_211c40;
        }
        *G<u32>(r4 + 0x318) = r0;
    }
L_211c40:
    return r4;
}

// 0x211c4c: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x211c4c, u32, sub_211C4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x211c5c: machine-generated draft
// not decompiled yet: sub_2D5134, sub_2E88E0, sub_2E9824, sub_3175E4, sub_320C24
GFUNC(0x211c5c, u32, sub_211C5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t27{}, t29{}, t31{}, t32{}, t34{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t8{}, t9{};
    float t23{}, t24{}, t25{}, t33{}, t35{}, t36{}, t6{}, t7{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u8>(r0 + 0x404);
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 8) = 0x21b08c00;
    *G<u32>(fr + 0xc) = 0x211ef0;
    *G<u16>(fr + 0x14) = 0;
    *G<u8>(fr + 0x16) = ((t1 != 0) ? 0 : ((t1 == 0) ? 1 : r3));
    *G<u8>(fr + 0x17) = 6;
    *G<u8>(fr + 0x18) = 0;
    *G<u8>(fr + 0x19) = 1;
    t2 = (u32)sub_2E88E0(r0, fr + 8, 0, ((t1 != 0) ? 0 : ((t1 == 0) ? 1 : r3)));
    *G<u32>(r0 + 0x35c) = t2;
    t4 = (u32)sub_2E9824(*G<u32>(t2 + 4), 0x211f00, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = xr.s2;
    t7 = xr.s3;
    t8 = (u32)(s32)*G<s16>(r0 + 0x3fc);
    t9 = (u32)(s32)*G<s16>(r0 + 0x3fe);
    *G<float>(t4 + 0x48) = (float)(s32)t8;
    *G<float>(t4 + 0x4c) = (float)(s32)t9;
    t10 = *G<u32>(t2 + 4);
    *G<u8>(t10 + 0x1cf) = *G<u8>(t10 + 0x1cf) | 4;
    t12 = *G<u32>(r0 + 0x3fc);
    t13 = *G<u32>(r0 + 0x400);
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 1;
    t15 = (u32)sub_2D5134(*G<u32>(r0 + 0x35c), 0x211f00, 0x211f08, ((t12 >> 0x10) << 0x10) | (u32)(u16)t13, (float)(s32)t8, (float)(s32)t9, *G<u32>(fr + 0), *G<u32>(fr + 4), t6, t7, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r0 + 0x360) = t15;
    t16 = (u32)sub_320C24(0x6c, 0, 0, 0);
    t17 = xr.r1;
    r4 = r0;
    r8 = 0x211ef0;
    r9 = 0;
    r7 = 0x21b08c00;
    r2 = 0;
    r3 = 0;
    r1 = t17;
    r14 = 0;
    r5 = ((t16 == 0) ? 0 : t2);
    r11 = 0;
    r0 = t16;
    if (t16 == 0) goto L_211e58;
    t18 = *G<u8>(r0 + 8);
    t19 = *G<u32>(r4 + 0x360);
    t20 = (u32)(s32)*G<s16>(0x3fc + r4);
    *G<u8>(r0 + 8) = t18 & 0xfffffffc;
    *G<u32>(r0 + 0x1c) = t20;
    *G<u32>(r0) = 0x4c7754;
    *G<u32>(r0 + 0xc) = t19;
    *G<u32>(r0 + 0x3c) = 0x4c92d8;
    *G<u32>(r0 + 0x40) = r11;
    *G<float>(r0 + 0x60) = 0.0f;
    *G<u32>(r0 + 0x64) = r11;
    *G<u8>(r0 + 0x68) = r11;
    t21 = *G<u32>(t19 + 0xc);
    t22 = *G<u32>(t19 + 8);
    t23 = *G<float>(t21 + 0x28);
    t24 = *G<float>(t21 + 0x2c);
    t25 = *G<float>(t21 + 0x30);
    t27 = (u32)sub_3175E4(0, 0);
    t29 = *G<u8>(*G<u32>(t22 + 4) + 0x1ce);
    r2 = (u32)(s32)(s16)t27;
    r1 = t29;
    r6 = t19;
    r5 = r0;
    f0 = 0.0f;
    r7 = r0 + 0x10;
    r9 = t22;
    f17 = t23;
    f16 = t24;
    f18 = t25;
    r14 = 0;
    r10 = (u32)((s32)t27 >> 0x10);
    r8 = (u32)((s32)(u32)(s32)(s16)t27 >> 1);
    r0 = (u32)((s32)(u32)((s32)t27 >> 0x10) >> 1);
    if (t29 == 0) goto L_211ed0;
    t31 = (u32)sub_3175E4(0, 1);
    t32 = *G<u32>(r9 + 4);
    t33 = *G<float>(t32 + 0xdc);
    r0 = r10 + (u32)((s32)t31 >> 0x11);
    r1 = t32;
    r2 = 0;
    r14 = 0;
    f0 = (f16 - t33) - (float)(s32)(r10 + (u32)((s32)t31 >> 0x11));
    f2 = f16 - t33;
    f1 = f17 + (float)(s32)r8;
L_211e20:
    *G<float>(r7) = f1;
    *G<float>(r7 + 4) = -f0;
    *G<float>(r7 + 8) = f18;
    t34 = *G<u32>(r6 + 0xc);
    t35 = *G<float>(t34 + 0x48);
    t36 = *G<float>(t34 + 0x4c);
    *G<u32>(r5 + 0x20) = (u32)(s32)(s16)(ftos(t35) | (ftos(t36) << 0x10));
    f0 = u2f(ftos(t36));
    r0 = (u32)(s32)(s16)(ftos(t35) | (ftos(t36) << 0x10));
    f1 = t36;
    r1 = ftos(t36);
L_211e58:
    *G<u32>(r4 + 0x364) = r5;
    t37 = *G<u8>(r5 + 8);
    *G<u8>(r5 + 8) = t37 | 1;
    t38 = *G<u32>(r4 + 0x364);
    r0 = t37 | 1;
    r1 = t38;
    if (t38 != 0) {
        t39 = *G<u32>(r4 + 0x318);
        if (t39 == 0) { *G<u32>(r1 + 4) = r11; }
        r2 = t39;
        if (t39 != 0) {
            if (r2 == r1) goto L_211ec4;
            t40 = *G<u32>(r2 + 4);
            r0 = t40;
            if (t40 != 0) {
            L_211e98:
                if (r0 == r1) goto L_211ec4;
                t41 = *G<u32>(r0 + 4);
                r2 = r0;
                r0 = t41;
                if (t41 != 0) goto L_211e98;
            }
            *G<u32>(r1 + 4) = r11;
            if (r2 != 0) { *G<u32>(r2 + 4) = r1; }
            if (r2 != 0) goto L_211ec4;
        }
        *G<u32>(r4 + 0x318) = r1;
    }
L_211ec4:
    return r0;
L_211ed0:
    f0 = f16 - (float)(s32)r0;
    f1 = f17 + (float)(s32)r8;
    goto L_211e20;
}

// 0x211f2c: machine-generated draft
// not decompiled yet: sub_2BBC9C, sub_2FCFD8
GFUNC(0x211f2c, u32, sub_211F2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    t2 = (u32)sub_2FCFD8(*G<u32>(0x540ad8), r1, 0xffffffff);
    return sub_2BBC9C(r0, t2, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x211f58: machine-generated draft
// not decompiled yet: sub_2E91A0
GFUNC(0x211f58, u32, sub_211F58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_211fac{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x35c);
    r3 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r3 + 8);
        r2 = t2;
        if (t2 != 0) {
            t3 = *G<u16>(r2 + 4);
            t4 = ((r1 == 0) ? (((r1 != 0) ? (t3 | 1) : t3) & 0xfffffffe) : ((r1 != 0) ? (t3 | 1) : t3));
            *G<u16>(r2 + 4) = t4;
            r12 = t4;
        }
        t5 = *G<u32>(r3 + 0xc);
        r2 = t5;
        if (t5 != 0) {
            t6 = *G<u16>(r2 + 4);
            t7 = ((r1 == 0) ? (((r1 != 0) ? (t6 | 1) : t6) & 0xfffffffe) : ((r1 != 0) ? (t6 | 1) : t6));
            *G<u16>(r2 + 4) = t7;
            r3 = t7;
        }
    }
    t8 = *G<u32>(0x540ae0);
    t9 = *G<u32>(t8);
    t10 = *G<u32>(t9 + 0x18);
    if (r1 == 0) { *G<u8>(t10 + 0x41) = ((r1 == 0) ? 0 : r0); }
    cnd_211fac = r1 == 0;
    r2 = t8;
    r0 = ((r1 == 0) ? 0 : r0);
    r12 = t10;
    r1 = t9;
    if (!(cnd_211fac)) {
        *G<u32>(fr + 4) = 0xffffffff;
        *G<u32>(fr + 8) = 0xffffffff;
        *G<u32>(fr + 0xc) = 0xffffffff;
        *G<u32>(fr + 0x10) = 0xffffffff;
        t11 = (u32)(s32)*G<s16>(r0 + 0x3f0);
        *G<u32>(fr + 0) = t11;
        t12 = (u32)(s32)*G<s16>(r0 + 0x3ee);
        t13 = (u32)(s32)*G<s16>(r0 + 0x3ec);
        t14 = (u32)(s32)*G<s16>(r0 + 0x3ea);
        t15 = (u32)sub_2E91A0(r12, t14, t13, t12, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
        r1 = t14;
        r0 = t15;
        r3 = t12;
        r2 = t13;
        r14 = 0;
    }
    return r0;
}

// 0x21200c: machine-generated draft
// not decompiled yet: sub_304688
GFUNC(0x21200c, u32, sub_21200C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t3{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 0xc) = r1;
    *G<u32>(fr + 0x10) = r3;
    *G<u16>(fr + 0x14) = r2;
    *G<u16>(fr + 0x16) = (u32)((s32)r2 >> 0x10);
    *G<u8>(fr + 0x18) = t1;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t3 = (u32)sub_304688(*G<u32>(0x540a10), 0x5b, fr + 8, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t3;
}

// 0x212060: machine-generated draft
// not decompiled yet: sub_2E91A0, sub_2E9824, sub_317A5C
GFUNC(0x212060, u32, sub_212060, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t11{}, t15{}, t16{}, t3{}, t7{};
    float t12{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x35c);
    *G<u32>(fr + 0x18) = 0x4c7618;
    *G<u32>(fr + 0x20) = t1;
    *G<u32>(fr + 0x24) = 0;
    t3 = (u32)sub_2E9824(*G<u32>(t1 + 4), 0x21214c, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x24) = t3;
    t7 = (u32)sub_317A5C(fr + 0x18, r1);
    t9 = *G<float>(r1);
    t10 = (u32)(s32)*G<s16>(r0 + 0x3fc);
    *G<u16>(r0 + 0x3ea) = (u32)(s32)(s16)ftos((t9 - (float)(s32)(u32)((s32)(t10 + (t10 >> 0x1f)) >> 1)));
    t11 = (u32)(s32)*G<s16>(r0 + 0x3fe);
    t12 = *G<float>(r1 + 4);
    *G<u16>(r0 + 0x3ec) = (u32)(s32)(s16)ftos((t12 - (float)(s32)(u32)((s32)(t11 + (t11 >> 0x1f)) >> 1)));
    *G<u16>(r0 + 0x3ee) = t10;
    *G<u16>(r0 + 0x3f0) = t11;
    t15 = *G<u32>(*G<u32>(*G<u32>(0x540ae0)) + 0x18);
    *G<u32>(fr + 0) = t11;
    *G<u32>(fr + 4) = 0xffffffff;
    *G<u32>(fr + 8) = 0xffffffff;
    *G<u32>(fr + 0xc) = 0xffffffff;
    *G<u32>(fr + 0x10) = 0xffffffff;
    t16 = (u32)sub_2E91A0(t15, (u32)(s32)(s16)ftos((t9 - (float)(s32)(u32)((s32)(t10 + (t10 >> 0x1f)) >> 1))), (u32)(s32)(s16)ftos((t12 - (float)(s32)(u32)((s32)(t11 + (t11 >> 0x1f)) >> 1))), t10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t16;
}

// 0x21215c: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x21215c, u32, sub_21215C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t6{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1 + 0x35c) = 0;
    *G<u32>(t1) = 0x4caa60;
    *G<u32>(t1 + 0x360) = 0;
    *G<u32>(t1 + 0x364) = 0;
    *G<u32>(t1 + 0x3f4) = *G<u32>(r2);
    *G<u32>(t1 + 0x3f8) = *G<u32>(r2 + 4);
    *G<u32>(t1 + 0x3fc) = *G<u32>(r2 + 0xc);
    *G<u8>(t1 + 0x404) = *G<u8>(r2 + 0x10);
    *G<u8>(t1 + 0x405) = 0;
    t6 = *G<u32>(r2 + 8);
    *G<u32>(t1 + 0x400) = t6;
    if (t6 > 0x200) { *G<u32>(t1 + 0x400) = ((t6 > 0x200) ? 0x200 : t6); }
    return t1;
}

// 0x2121c0: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x2121c0, u32, sub_2121C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t4{};
    *G<u32>(r0) = 0x4caa60;
    *G<u8>(*G<u32>(*G<u32>(*G<u32>(0x540ae0)) + 0x18) + 0x41) = 0;
    t4 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t4, 0, 0, 0);
}

// 0x2121f8: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x2121f8, u32, sub_2121F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4caa84;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x212218: machine-generated draft
GFUNC(0x212218, u32, sub_212218, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{};
    u32 t1{}, t11{}, t4{}, t8{};
    float t10{}, t2{}, t3{}, t5{}, t6{}, t9{};
    t1 = *G<u8>(r0 + 0x90);
    t2 = *G<float>(r0 + 0x9c);
    t3 = *G<float>(r0 + 0xa0);
    t4 = *G<u32>((r0 + (t1 << 2)) + 0x80);
    t5 = *G<float>(r1);
    t6 = *G<float>(r1 + 8);
    t8 = *G<u32>(*G<u32>(t4 + 8) + 0x10);
    t9 = *G<float>(t8 + 0x14);
    t10 = *G<float>(t8 + 0x1c);
    t11 = !((t9 - 2500.0f) < (t5 - (t2 * 0.5f))) || (!((t9 - 2500.0f) < (t5 - (t2 * 0.5f))) || !((t5 + (t2 * 0.5f)) < (t9 + 2500.0f)));
    r2 = t8;
    f0 = t5 + (t2 * 0.5f);
    f5 = t6 - (t3 * 0.5f);
    f10 = t2;
    f8 = t5 - (t2 * 0.5f);
    f3 = t5;
    f6 = t6;
    f1 = t6 + (t3 * 0.5f);
    f2 = t10 + 2500.0f;
    f4 = t9 - 2500.0f;
    f9 = t10 - 2500.0f;
    f7 = t9 + 2500.0f;
    if (t11 == 0) {
        r0 = (((f9 < f5) && ((f9 < f5) && (f1 < f2))) ? 1 : r0);
        if ((f9 < f5) && ((f9 < f5) && (f1 < f2))) goto L_2122a4;
    }
    r0 = 0;
L_2122a4:
    return r0;
}

// 0x2122b0: machine-generated draft
// not decompiled yet: sub_2BBB90
GFUNC(0x2122b0, u32, sub_2122B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t1{}, t3{};
    bool cnd_2122c8{};
    r5 = r0;
    r6 = 0x540b78;
    r4 = 0;
    f16 = f0;
L_2122c8:
    t1 = (u32)(s32)*G<s8>((r5 + r4) + 0x88);
    t3 = (u32)sub_2BBB90(*G<u32>(r6), t1, 0, 0, f16);
    cnd_2122c8 = (s32)(r4 + 1) < (s32)2;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_2122c8) goto L_2122c8;
    *G<float>(r5 + 0x2d68) = f16;
    return r5 + 0x2c00;
}

// 0x2122fc: machine-generated draft
// not decompiled yet: sub_2BBB40
GFUNC(0x2122fc, u32, sub_2122FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t1{}, t3{};
    bool cnd_212314{};
    r5 = r0;
    r6 = 0x540b78;
    r4 = 0;
    f16 = f0;
L_212314:
    t1 = (u32)(s32)*G<s8>((r5 + r4) + 0x88);
    t3 = (u32)sub_2BBB40(*G<u32>(r6), t1, 0, 0, f16);
    cnd_212314 = (s32)(r4 + 1) < (s32)2;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_212314) goto L_212314;
    *G<float>(r5 + 0x2d6c) = f16;
    return r5 + 0x2c00;
}

// 0x212348: machine-generated draft
// not decompiled yet: sub_307DD8, sub_3150D4
GFUNC(0x212348, u32, sub_212348, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t11{}, t3{}, t4{}, t5{}, t6{}, t8{};
    float t2{};
    bool cnd_212368{};
    const Frame fr(56);   // 56 bytes of locals
    r5 = r0;
    r6 = r1;
    r4 = 0;
    f17 = -5.0f;
    f16 = 0.0f;
L_212368:
    t1 = *G<u32>((r5 + (r4 << 2)) + 0x80);
    t2 = *G<float>((r5 + ((r4 + (r4 << 1)) << 2)) + 0x6c);
    t3 = *G<u32>(r6);
    t4 = *G<u32>(r6 + 8);
    t5 = *G<u32>(t1 + 8);
    *G<u32>(fr + 0xc) = t3;
    *G<float>(fr + 0x10) = t2 + f17;
    *G<u32>(fr + 0x14) = t4;
    t6 = (u32)sub_307DD8(t5, fr + 0xc);
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f16;
    t8 = (u32)sub_3150D4(t5, fr + 0, 0, 0);
    t11 = vcallx(t5, 3, 1, *G<u32>(*G<u32>(t5) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    cnd_212368 = (s32)(r4 + 1) < (s32)2;
    r0 = t11;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r7 = t5;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_212368) goto L_212368;
    return r0;
}

// 0x2123f0: machine-generated draft
// not decompiled yet: sub_178324, sub_17AB20, sub_2C8DE0, sub_2F9B74
GFUNC(0x2123f0, u32, sub_2123F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f16{};
    u32 t10{}, t11{}, t13{}, t3{}, t6{}, t7{}, t8{};
    float t9{};
    bool cnd_212488{};
    const Frame fr(64);   // 64 bytes of locals
    *G<float>(r0 + 0x68) = 1.0f;
    *G<float>(r0 + 0x6c) = 0.0f;
    *G<u32>(r0 + 0x70) = 0;
    *G<float>(r0 + 0x74) = 0.0f;
    *G<float>(r0 + 0x78) = 1.0f;
    *G<u32>(r0 + 0x7c) = 0;
    *G<u8>(r0 + 0x90) = 0;
    *G<u32>(r0 + 0x8c) = 0x4af;
    *G<float>(r0 + 0x98) = 1.0f;
    *G<float>(r0 + 0x94) = 1.0f;
    *G<u8>(r0 + 0xa4) = 1;
    *G<u8>(r0 + 0xa5) = 0;
    *G<u8>(r0 + 0xa6) = 0;
    *G<u8>(r0 + 0xa7) = 0;
    *G<float>(r0 + 0x2d60) = 1.0f;
    *G<float>(r0 + 0x2d64) = 1.0f;
    *G<float>(r0 + 0x2d68) = 1.0f;
    *G<float>(r0 + 0x2d6c) = 1.0f;
    *G<float>(r0 + 0x9c) = 2300.0f;
    *G<float>(r0 + 0xa0) = 1500.0f;
    r5 = r0;
    r8 = r2;
    r10 = 0;
    f0 = 1.0f;
    f1 = 2300.0f;
    r7 = r1;
    r9 = r3;
    f2 = 1500.0f;
    r11 = 0x25100;
    f16 = 2.0f;
    r4 = 0;
    r2 = r0 + 0x68;
    r1 = 0x4af;
    r0 = r0 + 0x9c;
L_212488:
    *G<u32>(fr + 0) = *G<u32>(*G<u32>(r7 + 0x10) + 0x50);
    *G<u32>(fr + 4) = r11;
    *G<u32>(fr + 8) = r8;
    *G<u32>(fr + 0xc) = r9;
    t3 = (u32)sub_2C8DE0(r5 + (((r4 + (r4 << 2)) + (r4 << 3)) << 2), r4, 1, ((r4 != 0) ? 0xf7ec6000 : ((r4 == 0) ? 0xf53a1000 : r3)), f16, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u8>((r5 + r4) + 0x88) = t3;
    t6 = *G<u32>(*G<u32>(*G<u32>((r5 + (((r4 + (r4 << 2)) + (r4 << 3)) << 2)) + 0x30) + 8) + 0x10);
    t7 = (u32)sub_17AB20(t6, 1, 0xffffffff);
    *G<u32>(fr + 8) = 0xffffffff;
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = r10;
    t8 = (u32)sub_178324(t6, 1, 6, 7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t9 = *G<float>((r5 + ((r4 + (r4 << 1)) << 2)) + 0x68);
    t10 = (u32)sub_2F9B74(t6, 0, 0, 0, t9);
    t11 = xr.r1;
    cnd_212488 = (s32)(r4 + 1) < (s32)2;
    r1 = t11;
    r0 = t10;
    r6 = t6;
    f0 = t9;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_212488) goto L_212488;
    *G<u32>(r5 + 0x84) = *G<u32>(r5 + 0x64);
    t13 = *G<u32>(r5 + 0x30);
    *G<u32>(r5 + 0x80) = t13;
    return t13;
}

// 0x21256c: machine-generated draft
// not decompiled yet: sub_219B74, sub_2BBB40, sub_2BBB90
GFUNC(0x21256c, u32, sub_21256C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t12{}, t2{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_2125d0{};
    r5 = r0;
    r4 = 0;
    r9 = r0 + 0x1704;
    r8 = 0x540b78;
    r6 = r0 + 0x2c00;
L_212588:
    t1 = *G<u8>(r5 + 0xa6);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r8);
        t4 = (u32)sub_219B74(t2, r4, r5 + 0xa8, r9, *G<float>(r6 + 0x160));
        t5 = *G<u32>(r8);
        t6 = (u32)(s32)*G<s8>((r5 + r4) + 0x88);
        t8 = (u32)sub_2BBB90(t5, t6, 0, 0, *G<float>(r6 + 0x168));
        t9 = (u32)(s32)*G<s8>((r5 + r4) + 0x88);
        t10 = *G<u32>(r8);
        t12 = (u32)sub_2BBB40(t10, t9, 0, 0, *G<float>(r6 + 0x16c));
        r0 = t12;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r7 = r5 + r4;
    }
    cnd_2125d0 = (s32)(r4 + 1) < (s32)2;
    r4 = r4 + 1;
    if (cnd_2125d0) goto L_212588;
    return r0;
}

// 0x2125e4: machine-generated draft
GFUNC(0x2125e4, u32, sub_2125E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t2{}, t3{};
    float t1{};
    t1 = *G<float>(r0 + 0x2d60);
    r1 = r0 + 0x2c00;
    f1 = t1;
    if (t1 != f0) {
        *G<float>(r1 + 0x160) = f0;
        *G<float>(r1 + 0x164) = f1;
        t2 = *G<u8>(r0 + 0xa7);
        *G<u8>(r0 + 0xa7) = (t2 + 1) & 0xff;
        if (((t2 + 1) & 0xff) >= 2) { *G<u8>(r0 + 0xa7) = 1; }
        t3 = *G<u32>(r0 + 0x8c);
        *G<u8>(r0 + 0xa6) = 1;
        if (t3 < 0x4b0) { *G<u32>(r0 + 0x8c) = ((t3 < 0x4b0) ? 0x4af : 1); }
        *G<float>(r0 + 0x94) = 3.0f;
        r1 = ((t3 < 0x4b0) ? 0x4af : 1);
        r2 = t3;
        f0 = 3.0f;
    }
    return r0;
}

// 0x212644: machine-generated draft
// not decompiled yet: sub_212218, sub_219B74, sub_21AC68, sub_2BBB40, sub_2BBB90, sub_2F9B74, sub_307DD8, sub_30890C, sub_30A1DC, sub_3150D4
GFUNC(0x212644, u32, sub_212644, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t34{}, t36{}, t37{}, t38{}, t4{}, t40{}, t43{}, t44{}, t45{}, t47{}, t5{}, t50{}, t51{}, t54{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t65{}, t66{}, t67{}, t69{}, t70{}, t71{};
    u64 t30{};
    float t42{}, t52{}, t63{}, t7{}, t8{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u8>(r0 + 0xa5);
    r4 = r0;
    r7 = r1;
    r0 = t1;
    if (t1 != 1) {
        t2 = *G<u32>(r4 + 0x70);
        t3 = *G<u32>(r4 + 0x8c);
        t4 = *G<u32>(r4 + 0x7c);
        *G<u32>(r4 + 0x8c) = t3 + 1;
        *G<u32>(r4 + 0x70) = t2 + 1;
        *G<u32>(r4 + 0x7c) = t4 + 1;
        r0 = t3 + 1;
        r3 = t3;
        r2 = t4 + 1;
        r1 = t2 + 1;
        if ((t3 + 1) < 0x4b0) {
            t5 = (u32)sub_212218(r4, r7);
            if (t5 == 0) { *G<u32>(r4 + 0x8c) = ((t5 == 0) ? 0x4b0 : t5); }
            r1 = r7;
            r0 = ((t5 == 0) ? 0x4b0 : t5);
            r2 = 0;
            r14 = 0;
            if (t5 != 0) goto L_212950;
        }
        t6 = *G<u8>(r4 + 0x90);
        t7 = *G<float>(r4 + 0x94);
        t8 = *G<float>((r4 + ((t6 + (t6 << 1)) << 2)) + 0x68);
        *G<float>((r4 + ((t6 + (t6 << 1)) << 2)) + 0x68) = t8 - t7 * 0.019999999552965164f;
        *G<float>((r4 + ((t6 + (t6 << 1)) << 2)) + 0x68) = fselect(!((t8 - t7 * 0.019999999552965164f) > 0.0f), 0.0f, (t8 - t7 * 0.019999999552965164f));
        *G<float>((r4 + ((t6 + (t6 << 1)) << 2)) + 0x6c) = 1.0f;
        t10 = *G<u32>(*G<u32>((r4 + (t6 << 2)) + 0x80) + 8);
        t11 = *G<u32>(t10 + 0x10);
        t12 = (u32)sub_30890C(t11, 0xfe);
        t14 = (u32)sub_2F9B74(t11, 0, 0, 0, *G<float>((r4 + ((t6 + (t6 << 1)) << 2)) + 0x68));
        t16 = *G<u32>(t10 + 0x10);
        *G<u32>(fr + 0) = *G<u32>(t16 + 0x14);
        *G<u32>(fr + 4) = *G<u32>(t16 + 0x18);
        *G<u32>(fr + 8) = *G<u32>(t16 + 0x1c);
        *G<float>(fr + 4) = *G<float>((r4 + ((t6 + (t6 << 1)) << 2)) + 0x6c) + -5.0f;
        t21 = (u32)sub_307DD8(t10, fr + 0);
        t22 = xr.r1;
        t23 = *G<u32>(r4 + 0x8c);
        r0 = t23;
        f16 = 0.0f;
        r1 = t22;
        r5 = r4 + ((t6 + (t6 << 1)) << 2);
        f17 = 1.0f;
        r6 = t10;
        r8 = 0x540b78;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f18 = -5.0f;
        r9 = 0;
        if (t23 == 0x4b0) {
            t24 = *G<u8>(r4 + 0x90);
            t25 = ((t24 != 0) ? 0 : ((t24 == 0) ? 1 : r6)) + (((t24 != 0) ? 0 : ((t24 == 0) ? 1 : r6)) << 1);
            t26 = *G<u32>((r4 + (t25 << 2)) + 0x70);
            r0 = t26;
            r6 = ((t24 != 0) ? 0 : ((t24 == 0) ? 1 : r6));
            r5 = r4 + (t25 << 2);
            if (t26 >= 0x4b0) {
                *G<u32>(r5 + 0x70) = r9;
                t27 = (u32)sub_30A1DC();
                t28 = *G<u32>(t27);
                t29 = *G<u32>(t27 + 4);
                t30 = (u64)t28 * (u64)0x6c078965;
                t31 = (((t28 * 0x5d588b65) + ((t29 * 0x6c078965) + (u32)(t30 >> 32))) + 0) + ((((u32)t30 + 0x269ec3) < (u32)t30) ? 1 : 0);
                *G<u32>(t27) = (u32)t30 + 0x269ec3;
                *G<u32>(t27 + 4) = t31;
                t32 = (u32)(s32)*G<s8>((r4 + r6) + 0x88);
                t34 = (u32)sub_21AC68(*G<u32>(r8), t32, 0, 0, ((((float)(t31 >> 0x10) * 1.52587890625e-05f) * 2.0f - f17) * 120.0f) + 120.0f, ((((float)(t31 >> 0x10) * 1.52587890625e-05f) * 2.0f - f17) * 120.0f) + 120.0f);
                r0 = t34;
                r14 = 0;
                r2 = 0;
                r1 = 0;
                r3 = t29;
                r12 = 0x5d588b65;
                f3 = (float)(t31 >> 0x10) * 1.52587890625e-05f;
                r10 = (u32)t30;
                r11 = (u32)(t30 >> 32);
                f1 = ((((float)(t31 >> 0x10) * 1.52587890625e-05f) * 2.0f - f17) * 120.0f) + 120.0f;
            }
            *G<float>(r5 + 0x68) = f17;
            *G<float>(r5 + 0x6c) = f16;
            t36 = *G<u32>(*G<u32>((r4 + (r6 << 2)) + 0x80) + 8);
            t37 = *G<u32>(t36 + 0x10);
            t38 = (u32)sub_30890C(t37, 0xff);
            t40 = (u32)sub_2F9B74(t37, 0, 0, 0, *G<float>(r5 + 0x68));
            t42 = *G<float>(r5 + 0x6c);
            t43 = *G<u32>(r7);
            t44 = *G<u32>(r7 + 8);
            *G<u32>(fr + 0xc) = t43;
            *G<float>(fr + 0x10) = t42 + f18;
            *G<u32>(fr + 0x14) = t44;
            t45 = (u32)sub_307DD8(t36, fr + 0xc);
            *G<float>(fr + 0) = f16;
            *G<float>(fr + 4) = f16;
            *G<float>(fr + 8) = f16;
            t47 = (u32)sub_3150D4(t36, fr + 0, 0, 0);
            t50 = vcallx(t36, 3, 1, *G<u32>(*G<u32>(t36) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
            r0 = t50;
            r1 = 0;
            r6 = t36;
            r10 = t37;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = r7 + 8;
        }
        t51 = *G<u8>(r4 + 0x90);
        t52 = *G<float>((r4 + ((t51 + (t51 << 1)) << 2)) + 0x68);
        r5 = t51;
        r0 = r4 + ((t51 + (t51 << 1)) << 2);
        f0 = t52;
        if (t52 <= f16) {
            t54 = *G<u32>(*G<u32>((r4 + (r5 << 2)) + 0x80) + 8);
            t57 = vcallx(t54, 3, 0, *G<u32>(*G<u32>(t54) + 0xc), r3, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
            t58 = *G<u8>(r4 + 0x90);
            if (t58 == 0) { *G<u8>(r4 + 0x90) = ((t58 == 0) ? 1 : t58); }
            if (t58 != 0) { *G<u8>(r4 + 0x90) = r9; }
            t59 = *G<u32>(r4 + 0x98);
            t60 = *G<u8>(r4 + 0xa7);
            *G<u32>(r4 + 0x94) = t59;
            *G<u32>(r4 + 0x8c) = r9;
            r0 = t60;
            r1 = t59;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t60 != 0) {
                *G<u8>(r4 + 0xa7) = r0 - 1;
                *G<u32>(r4 + 0x8c) = 0x4af;
                r1 = 0x4af;
                r0 = r0 - 1;
            }
            t61 = *G<u8>(r4 + 0xa6);
            r0 = *G<u8>(r4 + 0xa7);
            if (t61 != 0) {
                t63 = *G<float>((r4 + (r0 << 2)) + 0x2d60);
                t65 = (u32)sub_219B74(*G<u32>(r8), r5, r4 + 0xa8, r4 + 0x1704, t63);
                t66 = (u32)(s32)*G<s8>((r5 + r4) + 0x88);
                t67 = *G<u32>(r8);
                t69 = (u32)sub_2BBB90(t67, t66, 0, 0, *G<float>(r4 + 0x2d68));
                t70 = (u32)(s32)*G<s8>((r5 + r4) + 0x88);
                t71 = *G<u32>(r8);
                return sub_2BBB40(t71, t70, 0, 0, *G<float>(r4 + 0x2d6c));
            }
        }
    }
L_212950:
    return r0;
}

// 0x21298c: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x21298c, u32, sub_21298C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x212990: machine-generated draft
GFUNC(0x212990, u32, sub_212990, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0);
    t2 = *G<u32>(0x52df2c);
    t3 = (u32)(s32)*G<s8>(t2);
    r1 = t2;
    r2 = t1;
    r3 = t3;
    if (t1 == t3) {
        t4 = *G<u8>(r0 + 1);
        t5 = (u32)(s32)*G<s8>(r1 + 1);
        r2 = t4;
        r3 = t5;
        if (t4 == t5) {
            t6 = *G<u8>(r0 + 2);
            t7 = (u32)(s32)*G<s8>(r1 + 2);
            r2 = t6;
            r3 = t7;
            if (t6 == t7) {
                t8 = *G<u8>(r0 + 3);
                t9 = (u32)(s32)*G<s8>(r1 + 3);
                r0 = ((t8 == t9) ? 1 : t8);
                r1 = t9;
                if (t8 == t9) goto L_2129e0;
            }
        }
    }
    r0 = 0;
L_2129e0:
    return r0;
}

// 0x2129e8: machine-generated draft
// not decompiled yet: sub_2CC7C0, sub_2D9914, sub_31F940
GFUNC(0x2129e8, u32, sub_2129E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    float t15{}, t16{}, t17{}, t18{};
    bool cnd_212a3c{}, cnd_212a6c{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2CC7C0(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t2 = *G<u16>(r1 + 0xe);
    t3 = (u32)sub_31F940((t2 + (t2 << 1)) << 2, 0, 0, 0);
    *G<u32>(r0 + 0x10c) = t3;
    t4 = *G<u16>(r0 + 0xc0);
    t5 = *G<u16>(r0 + 0xc2);
    r6 = r0;
    r8 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0;
    r11 = (((s32)((t4 >= t5) ? t5 : t4) > (s32)0) ? 0x524998 : r11);
    r10 = (((s32)((t4 >= t5) ? t5 : t4) > (s32)0) ? 1 : r10);
    r0 = ((t4 >= t5) ? t5 : t4);
    r1 = t5;
    if ((s32)((t4 >= t5) ? t5 : t4) > (s32)0) {
    L_212a34:
        r4 = 0;
        r7 = r9 + (r9 << 1);
    L_212a3c:
        *G<u32>(fr + 0) = r10;
        t6 = *G<u32>(r11 + ((r7 + r4) << 2));
        t8 = (u32)sub_2D9914(*G<u32>(r8 + 4), t6, 0x212aa8, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        t9 = *G<u32>(r6 + 0x10c);
        *G<u32>(t9 + ((r7 + r4) << 2)) = t8;
        cnd_212a3c = (s32)(r4 + 1) < (s32)3;
        r5 = r7 + r4;
        r1 = t9;
        r0 = t8;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_212a3c) goto L_212a3c;
        t12 = vcallx(r6, 4, r9, r9, *G<u32>(*G<u32>(r6) + 0x10), 0.0f, 0.0f, *G<u32>(fr + 0));
        t18 = xr.s3;
        t17 = xr.s2;
        t16 = xr.s1;
        t15 = xr.s0;
        t13 = *G<u16>(r6 + 0xc0);
        t14 = *G<u16>(r6 + 0xc2);
        cnd_212a6c = (s32)((t13 >= t14) ? t14 : t13) > (s32)(r9 + 1);
        r0 = ((t13 >= t14) ? t14 : t13);
        r2 = 0;
        r1 = t14;
        r3 = 0;
        r14 = 0;
        f0 = t15;
        f1 = t16;
        f2 = t17;
        f3 = t18;
        r9 = r9 + 1;
        if (cnd_212a6c) goto L_212a34;
    }
    return r0;
}

// 0x212aac: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_309A20, sub_317FC8
GFUNC(0x212aac, u32, sub_212AAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t12{}, t14{}, t18{}, t2{}, t22{}, t28{}, t3{}, t32{}, t33{}, t39{}, t40{}, t42{}, t43{}, t44{}, t46{}, t47{}, t50{}, t51{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t68{}, t69{}, t71{}, t72{}, t73{}, t76{}, t8{}, t82{}, t83{}, t85{}, t86{};
    float t24{}, t25{}, t26{}, t27{}, t35{}, t36{}, t37{}, t38{}, t53{}, t54{}, t55{}, t56{}, t78{}, t79{}, t80{}, t81{};
    const Frame fr(56);   // 56 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0x10c) + ((r1 + (r1 << 1)) << 2));
    t3 = *G<u32>(t2 + 0x14);
    t6 = vcallx(t3, 4, *G<u32>(*G<u32>(t3) + 0x10), r2, r3, f0, f1);
    t8 = *G<u32>(*G<u32>(r0 + 0x10c) + (4 + ((r1 + (r1 << 1)) << 2)));
    t12 = vcall(*G<u32>(t8 + 0x14), 4);
    t14 = *G<u32>(*G<u32>(r0 + 0x10c) + (8 + ((r1 + (r1 << 1)) << 2)));
    t18 = vcall(*G<u32>(t14 + 0x14), 4);
    t22 = vcall(*G<u32>(r0 + 0x110), 3, r2);
    t27 = xr.s3;
    t26 = xr.s2;
    t25 = xr.s1;
    t24 = xr.s0;
    *G<u32>(fr + 0xc) = *G<u16>(t22);
    t28 = (u32)sub_317FC8(t2 + 0x18, 0, 0, 0, t24, t25, 0, 0, t26, t27);
    t32 = vcall(*G<u32>(t2 + 0x14), 4);
    t38 = xr.s3;
    t37 = xr.s2;
    t36 = xr.s1;
    t35 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t33 = *G<u32>(t2 + 0x14);
    t39 = (u32)sub_2D97B8(t2 + 0x18, t33, 0xa, *G<u32>(fr + 0xc), t35, t36, *G<u32>(fr + 0), *G<u32>(fr + 4), t37, t38, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t40 = *G<u8>(t2 + 0x11c);
    r5 = t22;
    r7 = t14;
    r8 = 0;
    r0 = t40;
    r4 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t8;
    r11 = 0;
    r9 = 0;
    r10 = 0;
    if (t40 != 0) {
        t42 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = r11;
        r0 = t42;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t43 = (u32)sub_2D9480(r4, 1);
    *G<u8>(r4 + 0x44) = 3;
    t44 = (u32)sub_2D95BC(r4, 0x13);
    *G<u32>(fr + 0xc) = *G<u16>(r5 + 2) & 0xffff7fff;
    t46 = (u32)sub_317FC8(r6 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t47 = *G<u32>(r6 + 0x14);
    t50 = vcallx(t47, 4, *G<u32>(*G<u32>(t47) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t56 = xr.s3;
    t55 = xr.s2;
    t54 = xr.s1;
    t53 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t51 = *G<u32>(r6 + 0x14);
    t57 = (u32)sub_2D97B8(r6 + 0x18, t51, 0x2988, *G<u32>(fr + 0xc), t53, t54, *G<u32>(fr + 0), *G<u32>(fr + 4), t55, t56, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t58 = *G<u8>(r6 + 0x11c);
    r1 = 0;
    r0 = t58;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0;
    r4 = r6;
    r9 = 0;
    r10 = 0;
    if (t58 != 0) {
        t60 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = r11;
        r0 = t60;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t61 = (u32)sub_2D9480(r6, 1);
    t62 = (u32)sub_2D8698(r6, 2);
    *G<u8>(r6 + 0x44) = 3;
    t64 = (u32)sub_2D95BC(r6, 0x13);
    t65 = *G<u16>(r5);
    t66 = *G<u32>(0x4ec440);
    t68 = *G<u32>(*G<u32>(t66 + 0x138));
    if (t68 > t65) { *G<u32>(t66 + 0x140) = t65; }
    if (t68 > t65) { *G<u8>(t66 + 0x148) = ((t68 > t65) ? 1 : t68); }
    t69 = (u32)sub_309A20(t66 + 0x134, ((t68 <= t65) ? 0xffffffff : t65));
    *G<u32>(t66 + 0x144) = t69;
    t71 = *G<u32>(t69 + 8);
    t72 = (u32)sub_317FC8(r7 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t73 = *G<u32>(r7 + 0x14);
    t76 = vcallx(t73, 4, *G<u32>(*G<u32>(t73) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t81 = xr.s3;
    t80 = xr.s2;
    t79 = xr.s1;
    t78 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t82 = (u32)sub_2D97B8(r7 + 0x18, *G<u32>(r7 + 0x14), 0xbb, (t71 << 0x18) >> 0x1d, t78, t79, *G<u32>(fr + 0), *G<u32>(fr + 4), t80, t81, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t83 = *G<u8>(r7 + 0x11c);
    r1 = 0;
    r0 = t83;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r7;
    r10 = 0xbb;
    r5 = 0;
    r6 = 0;
    r8 = 0;
    r9 = (t71 << 0x18) >> 0x1d;
    if (t83 != 0) {
        t85 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = r11;
        r0 = t85;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t86 = (u32)sub_2D9480(r7, 1);
    *G<u8>(r7 + 0x44) = 3;
    return sub_2D95BC(r7, 0x13);
}

// 0x212d20: machine-generated draft
// not decompiled yet: sub_3218D4, sub_321AB0, sub_322B4C
GFUNC(0x212d20, u32, sub_212D20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0 + 0x10c);
    *G<u32>(r0) = 0x4caac0;
    if (t1 != 0) { t2 = (u32)sub_322B4C(t1, 0, 0, r3); }
    t3 = *G<u32>(r0 + 0xb8);
    *G<u32>(r0) = 0x4c805c;
    if (t3 != 0) { t4 = (u32)sub_3218D4(t3, ((t3 != 0) ? 0x17768c : 0x4c805c), r2, r3); }
    t5 = *G<u32>(r0 + 0xe0);
    if (t5 != 0) { t6 = (u32)sub_322B4C(t5, 0, 0, r3); }
    *G<u32>(r0 + 0xc) = 0x4c7b24;
    *G<u32>(r0 + 0x1c) = 0x4c8024;
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x212d90: machine-generated draft
// not decompiled yet: sub_2BB8A4, sub_2C1BE0, sub_2CEA14, sub_2DA4B4, sub_2F5220, sub_2FD338, sub_303EEC, sub_303F0C, sub_303F58, sub_306494, sub_307ADC, sub_307C54, sub_307DD0, sub_308F88, sub_30921C, sub_309284, sub_309358, sub_309A20, sub_30A6B4
GFUNC(0x212d90, u32, sub_212D90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t27{}, t28{}, t3{}, t30{}, t31{}, t35{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t47{}, t48{}, t49{}, t5{}, t50{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t78{}, t79{}, t8{}, t80{}, t82{}, t84{}, t85{}, t87{}, t88{}, t9{}, t91{};
    float t46{}, t60{}, t68{}, t76{}, t81{}, t90{};
    bool cnd_212e50{}, cnd_212f50{};
    const Frame fr(104);   // 104 bytes of locals
    *G<u32>(fr + 64) = r0;
    t1 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
    t3 = (u32)sub_309358(2);
    r0 = t3;
    f18 = 0.0f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 1.0f;
    r4 = t3;
    if (t3 == 0) {
        t4 = (u32)sub_309358(3);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t4;
    }
    t5 = (u32)sub_30A6B4(fr + 8, r0);
    t6 = (u32)sub_307ADC(3);
    t7 = xr.r1;
    r1 = t7;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) {
        *G<float>(fr + 0x20) = 3450.0f;
        *G<float>(fr + 0x24) = f18;
        *G<float>(fr + 0x28) = 2950.0f;
        t8 = (u32)sub_307DD0(fr + 8, fr + 0x20);
        t9 = (u32)sub_306494();
        *G<u32>(fr + 0) = 0;
        t10 = (u32)sub_2CEA14(fr + 8, t9, 0, 0, f18, 0.0f, *G<u32>(fr + 0));
        t11 = (u32)sub_308F88(fr + 8);
        t12 = xr.r1;
        r1 = t12;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t13 = *G<u32>(fr + 0xc);
    t14 = *G<u32>(r4 + 0x10);
    t15 = *G<u32>(t13 + 0x54);
    *G<u32>(t15 + 4) = *G<u32>(t14 + 0x14);
    t17 = *G<u32>(t14 + 0x18);
    *G<u32>(t15 + 8) = t17;
    *G<u32>(t15 + 0xc) = *G<u32>(t14 + 0x1c);
    t20 = *G<u32>(*G<u32>(0x4ec440) + 0x5ec);
    if (t20 != 0) { t21 = *G<u32>(t20); }
    cnd_212e50 = ((t20 == 0) ? 0 : ((t20 != 0) ? t21 : r8)) <= 1;
    r0 = t20;
    r1 = t15;
    r9 = 0x4ec440;
    r7 = 0;
    r2 = t17;
    r4 = 1;
    r11 = ((((t20 == 0) ? 0 : ((t20 != 0) ? t21 : r8)) > 1) ? 0x530640 : r11);
    r10 = ((((t20 == 0) ? 0 : ((t20 != 0) ? t21 : r8)) > 1) ? 1 : r10);
    r8 = ((t20 == 0) ? 0 : ((t20 != 0) ? t21 : r8));
    if (!(cnd_212e50)) {
    L_212eac:
        t22 = *G<u32>(r9);
        t24 = *G<u32>(*G<u32>(t22 + 0x5ec));
        if (t24 > r4) { *G<u32>(t22 + 0x5f4) = r4; }
        if (t24 > r4) { *G<u8>(t22 + 0x5fc) = r10; }
        t25 = (u32)sub_309A20(t22 + 0x5e8, ((t24 <= r4) ? 0xffffffff : r4));
        *G<u32>(t22 + 0x5f8) = t25;
        t27 = *G<u32>(r9);
        t28 = *G<u16>(t25 + 0x10);
        t30 = *G<u32>(*G<u32>(t27 + 0x138));
        if (t30 > t28) { *G<u32>(t27 + 0x140) = t28; }
        if (t30 > t28) { *G<u8>(t27 + 0x148) = r10; }
        t31 = (u32)sub_309A20(t27 + 0x134, ((t30 <= t28) ? 0xffffffff : t28));
        *G<u32>(t27 + 0x144) = t31;
        t35 = (u32)sub_2C1BE0(0, *G<u16>(t25 + 0x10));
        r0 = t35;
        r1 = 0;
        r5 = t27 + 0x134;
        r2 = 0;
        r14 = 0;
        r6 = t25;
        if (t35 != 0) {
            t38 = (u32)sub_2DA4B4(0, *G<u16>(r6 + 0x10));
            r0 = t38;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t38 == 0) goto L_212f50;
        }
        r7 = r7 + 1;
    L_212f50:
        cnd_212f50 = (r4 + 1) < r8;
        r4 = r4 + 1;
        if (cnd_212f50) goto L_212eac;
    }
    t40 = *G<u32>(*G<u32>(r9) + 0x5ec);
    if (t40 != 0) { t41 = *G<u32>(t40); }
    t42 = (u32)sub_303EEC(2, 0, 0, 0, 0.5f, (float)r7, 0, 0, f2, f3);
    t43 = (u32)sub_303F0C();
    t44 = (u32)sub_30921C(fr + 8, 0x5b, 0, 0, f17, f18, 0, 0, 0.0f, 0.0f);
    t46 = xr.s1;
    r0 = f2u(((float)r7 / (float)(((t40 != 0) ? t41 : t40) - 1)));
    f1 = t46;
    f16 = (float)r7 / (float)(((t40 != 0) ? t41 : t40) - 1);
    r1 = 0x3f666666;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    f19 = 0.20000000298023224f;
    if ((s32)0x3f666666 <= (s32)f2u(((float)r7 / (float)(((t40 != 0) ? t41 : t40) - 1)))) {
        t47 = (u32)sub_307C54(0x12e);
        t48 = xr.r1;
        r5 = 0x12e;
        r0 = t47;
        r1 = t48;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t47 == 0) {
            t49 = (u32)sub_2FD338(0x1d19, 0, 0, 0, f19, f1);
            t50 = (u32)sub_30921C(fr + 8, 0x58, 0, 0, f17, f18, 0, 0, 0.0f, 0.0f);
            t54 = (u32)sub_2BB8A4(*G<u32>(fr + 0x40), r5, 0, 0, 0.0f);
            r3 = 0;
            r0 = t54;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            r4 = 1;
        }
    }
    r0 = f2u(f16);
    if ((s32)f2u(f16) >= (s32)0x3f400000) {
        t55 = (u32)sub_307C54(0x12d);
        t56 = xr.r1;
        r5 = 0x12d;
        r0 = t55;
        r1 = t56;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t55 == 0) {
            if (r4 == 0) {
                t57 = (u32)sub_2FD338(0x1d18, 0, 0, 0, f19, f1);
                t58 = (u32)sub_30921C(fr + 8, 0x58, 0, 0, f17, f18, 0, 0, 0.0f, 0.0f);
                t59 = xr.r1;
                t60 = xr.s1;
                r3 = 0;
                r0 = t58;
                r2 = 0;
                r1 = t59;
                r14 = 0;
                f1 = t60;
                r4 = 1;
            }
            t62 = (u32)sub_2BB8A4(*G<u32>(fr + 0x40), r5, 0, 0, f0);
            r0 = t62;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    r0 = f2u(f16);
    if ((s32)f2u(f16) >= (s32)0x3f000000) {
        t63 = (u32)sub_307C54(0x12c);
        t64 = xr.r1;
        r0 = t63;
        r1 = t64;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t63 == 0) {
            if (r4 == 0) {
                t65 = (u32)sub_2FD338(0x1d17, 0, 0, 0, f19, f1);
                t66 = (u32)sub_30921C(fr + 8, 0x58, 0, 0, f17, f18, 0, 0, 0.0f, 0.0f);
                t67 = xr.r1;
                t68 = xr.s1;
                r3 = 0;
                r0 = t66;
                r2 = 0;
                r1 = t67;
                r14 = 0;
                f1 = t68;
                r4 = 1;
            }
            t70 = (u32)sub_2BB8A4(*G<u32>(fr + 0x40), 0x12c, 0, 0, f0);
            r0 = t70;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    r0 = f2u(f16);
    if ((s32)f2u(f16) >= (s32)0x3e800000) {
        t71 = (u32)sub_307C54(0x12b);
        t72 = xr.r1;
        r5 = 0x12b;
        r0 = t71;
        r1 = t72;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t71 == 0) {
            if (r4 == 0) {
                t73 = (u32)sub_2FD338(0x1d16, 0, 0, 0, f19, f1);
                t74 = (u32)sub_30921C(fr + 8, 0x58, 0, 0, f17, f18, 0, 0, 0.0f, 0.0f);
                t75 = xr.r1;
                t76 = xr.s1;
                r3 = 0;
                r0 = t74;
                r2 = 0;
                r1 = t75;
                r14 = 0;
                f1 = t76;
            }
            r1 = r5;
            goto L_21319c;
        L_21319c:
            t78 = (u32)sub_2BB8A4(*G<u32>(fr + 0x40), r1, 0, 0, f0);
            r0 = t78;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t79 = (u32)sub_30921C(fr + 8, 0x5b, 0, r3, f17, f18, 0, 0, f2, f3);
    t80 = xr.r1;
    t81 = xr.s1;
    f1 = t81;
    r2 = 0;
    r1 = t80;
    r0 = f2u(f16);
    r3 = 0;
    r14 = 0;
    if ((s32)f2u(f16) < (s32)0x3f800000) goto L_21323c;
    t82 = (u32)sub_307C54(0x121);
    r4 = 0x121;
    r0 = ((t82 != 0) ? 0x1d1b : t82);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f19;
    if (t82 == 0) goto L_2131f8;
L_2131f0:
    t84 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t84;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_21320c;
L_2131f8:
    t85 = (u32)sub_2FD338(0x1d1a, r1, r2, r3, f0, f1);
    t87 = (u32)sub_2BB8A4(*G<u32>(fr + 0x40), r4, 0, 0, 0.0f);
    r0 = t87;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_21320c:
    t88 = (u32)sub_30921C(fr + 8, 0x58, 0, r3, f17, f18, 0, 0, f2, f3);
    t90 = xr.s1;
    t91 = (u32)sub_309284(fr + 8, 0, 0, 0, 0.0f, t90, 0, 0, 0.0f, 0.0f);
    return t91;
L_21323c:
    f0 = f19;
    r3 = 0;
    r0 = 0x1d15;
    r2 = 0;
    r1 = 0;
    goto L_2131f0;
}

// 0x213264: machine-generated draft
// not decompiled yet: sub_305D18, sub_306590, sub_307C54
GFUNC(0x213264, u32, sub_213264, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_307C54(0xe6);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t3 = (u32)sub_306590(2);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) {
            return sub_305D18(2, 1);
        }
    }
    return r0;
}

// 0x21329c: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0, sub_322B24
GFUNC(0x21329c, u32, sub_21329C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    *G<u32>(r0) = 0x4caadc;
    t1 = (u32)sub_309284(r0 + 0x88, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_322B24(t1 - 0x78, 0x1b4670, 0x18, 5);
    return sub_321AB0(t1 - 0x88, 0, 0, 0);
}

// 0x2132d8: machine-generated draft
// not decompiled yet: sub_2D4670, sub_2D46AC, sub_2D471C, sub_2E6794, sub_2E91F4, sub_2ED878, sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EE344, sub_2EE70C, sub_2EE7A0, sub_2EEF20, sub_2EEF84, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F484C, sub_2F5220, sub_2F5278, sub_2F9778, sub_2F9844, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_2FE418, sub_303EEC, sub_303F58, sub_303FB4, sub_304228, sub_304378, sub_304448, sub_3049F8, sub_306494, sub_307ADC, sub_30804C, sub_30845C, sub_308494, sub_3084E0, sub_3085D8, sub_308710, sub_308C28, sub_308CEC, sub_308EA4, sub_30921C, sub_309284, sub_309330, sub_309340, sub_309358, sub_30A1B4, sub_30A218, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x2132d8, u32, sub_2132D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{}, f30{}, f31{};
    u32 t1{}, t10{}, t100{}, t103{}, t104{}, t105{}, t106{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t118{}, t119{}, t12{}, t122{}, t123{}, t124{}, t125{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t134{}, t135{}, t138{}, t139{}, t14{}, t140{}, t141{}, t144{}, t145{}, t146{}, t147{}, t148{}, t151{}, t152{}, t153{}, t154{}, t157{}, t158{}, t159{}, t160{}, t161{}, t163{}, t164{}, t165{}, t166{}, t167{}, t169{}, t170{}, t171{}, t172{}, t173{}, t175{}, t176{}, t178{}, t179{}, t180{}, t182{}, t183{}, t184{}, t185{}, t187{}, t188{}, t2{}, t23{}, t25{}, t26{}, t27{}, t29{}, t3{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t59{}, t6{}, t60{}, t61{}, t62{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t73{}, t74{}, t77{}, t78{}, t79{}, t8{}, t80{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t93{}, t95{}, t96{}, t97{}, t99{};
    float t156{};
    bool cnd_213494{}, cnd_213618{}, cnd_213778{}, cnd_213810{}, cnd_2138f8{}, cnd_2139a8{}, cnd_213a1c{}, cnd_213b24{}, cnd_213c38{};
    const Frame fr(440);   // 440 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30A218(0xd);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f23 = 0.20000000298023224f;
    r9 = 0;
    r0 = t3;
    if (t3 != 2) {
        t4 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, f1);
        t5 = (u32)sub_307ADC(2);
        t6 = xr.r1;
        r0 = t5;
        r1 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 == 0) goto L_213d4c;
        goto L_213d64;
    }
    t7 = (u32)sub_308494(0xa);
    t8 = xr.r1;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 < 2) {
        t9 = (u32)sub_2FD338(0x1e37, 0, 0, 0, f23, f1);
        return sub_2D4670(r5);
    }
    t10 = (u32)sub_30A218(0x19);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 != 2) {
        t11 = (u32)sub_303F58(2, 0, 0, 0, 0.5f, f1, 0, 0, f2, f3);
        t12 = (u32)sub_2ED878(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
        t13 = (u32)sub_309358(2);
        t14 = (u32)sub_304228(fr + 0x138, t13);
        *G<u32>(r5 + 0xdc) = *G<u32>(t14 + 4);
        *G<u8>(r5 + 0xe0) = *G<u8>(t14 + 8);
        *G<u8>(r5 + 0xe1) = *G<u8>(t14 + 9);
        *G<u8>(r5 + 0xe2) = *G<u8>(t14 + 0xa);
        *G<u8>(r5 + 0xe3) = *G<u8>(t14 + 0xb);
        *G<u32>(r5 + 0xe4) = *G<u32>(t14 + 0xc);
        *G<u32>(r5 + 0xe8) = *G<u32>(t14 + 0x10);
        *G<u32>(r5 + 0xec) = *G<u32>(t14 + 0x14);
        t23 = (u32)sub_309284(fr + 0x138, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t25 = (u32)sub_309358(1);
        t26 = (u32)sub_309340(fr + 0x120, t25);
        t27 = (u32)sub_2EEFB4(0);
        t29 = (u32)sub_309330(r5 + 0xd8);
        *G<u32>(fr + 0x150) = *G<u32>(t29);
        *G<u32>(fr + 0x154) = *G<u32>(t29 + 4);
        *G<float>(fr + 0x158) = *G<float>(t29 + 8) + 500.0f;
        t33 = (u32)sub_2EF1FC(fr + 0x150, 3, 1);
        t34 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 8);
        t35 = (u32)sub_3084E0();
        r0 = t35;
        f28 = 0.5f;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        f16 = 0.10000000149011612f;
        f27 = 1.0f;
        f21 = 0.0f;
        r7 = fr + 8;
        if (t35 > 0) {
        L_213494:
            t36 = (u32)sub_2F086C(r4);
            t37 = (u32)sub_308710(r7 + (((r4 << 3) - r4) << 2), t36, 0, 0, f0);
            t38 = (u32)sub_2F9844(r7 + (((r4 << 3) - r4) << 2), 1, 0, r3, f27, f21, 0, 0, f2, f3);
            *G<u32>(fr + 0) = r9;
            t39 = (u32)sub_2EE7A0(r7 + (((r4 << 3) - r4) << 2), r5 + 0xd8, 0, 0, f16, 0.0f, *G<u32>(fr + 0));
            t40 = (u32)sub_3084E0();
            cnd_213494 = t40 > ((r4 + 1) & 0xff);
            r0 = t40;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r6 = r7 + (((r4 << 3) - r4) << 2);
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_213494) goto L_213494;
        }
        t41 = (u32)sub_306494();
        t42 = (u32)sub_30845C(fr + 0x100, t41, 0, 0, f0);
        *G<u32>(fr + 0) = 0x5b8c38;
        t43 = (u32)sub_3085D8(fr + 0x100, 2, 3, 0, f21, f1, *G<u32>(fr + 0));
        t45 = (u32)sub_309330(fr + 8);
        *G<float>(fr + 0xe8) = -150.0f;
        *G<float>(fr + 0xec) = f21;
        *G<float>(fr + 0xf0) = f21;
        t46 = (u32)sub_31B9F4(t45, fr + 0xe8, fr + 0xf4);
        *G<u32>(fr + 0) = r9;
        t47 = (u32)sub_2EE70C(fr + 0x120, fr + 0xf4, 0, 0, f16, 0.0f, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = r9;
        t48 = (u32)sub_2EE7A0(r5 + 0xd8, fr + 8, 0, 0, f16, 0.0f, *G<u32>(fr + 0));
        t49 = (u32)sub_304448(r5 + 0xf0);
        t50 = (u32)sub_2EDE0C(r5 + 0xf0, 1, 0);
        t51 = (u32)sub_2EDDB4(r5 + 0xf0, 0x32);
        t52 = (u32)sub_2EDDE8(r5 + 0xf0, 0, 0, 0, 650.0f);
        *G<float>(fr + 0xe8) = 3750.0f;
        *G<float>(fr + 0xf4) = 3750.0f;
        *G<float>(fr + 0xf8) = 175.0f;
        *G<float>(fr + 0xfc) = 3650.0f;
        *G<float>(fr + 0xec) = 300.0f;
        *G<float>(fr + 0xf0) = 4450.0f;
        t53 = (u32)sub_304378(r5 + 0xf0, fr + 0xe8, fr + 0xf4, 0x5b8c20);
        t55 = (u32)sub_3084E0();
        r0 = t55;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 0x5b8c38;
        r4 = 0;
        f16 = 3750.0f;
        f19 = 300.0f;
        f20 = 4450.0f;
        f17 = 175.0f;
        f18 = 3650.0f;
        f30 = 650.0f;
        if (t55 > 0) {
        L_213618:
            t56 = (u32)sub_2F086C(r4);
            t59 = vcallx(t56, 3, 0, *G<u32>(*G<u32>(t56) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t60 = (u32)sub_3084E0();
            cnd_213618 = t60 > ((r4 + 1) & 0xff);
            r0 = t60;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_213618) goto L_213618;
        }
        t61 = (u32)sub_308CEC(r5 + 0xd8, 1);
        t62 = (u32)sub_308C28(r5 + 0xd8, 1, 0, r3, f0, f1, 0, 0, f2, f3);
        t65 = (u32)sub_2EEF84(*G<u32>(r5 + 0xdc), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t66 = (u32)sub_2EDDE8(r5 + 0xf0, 0, 0, 0, f30);
        t67 = (u32)sub_2EDDB4(r5 + 0xf0, 0x32);
        t68 = (u32)sub_303EEC(2, 0, 0, 0, f28, 0.0f, 0, 0, 0.0f, 0.0f);
        t69 = (u32)sub_2EEF20(0, 0, 0, 0, f28, 0.0f, 0, 0, 0.0f, 0.0f);
        t70 = (u32)sub_2FD338(0x2155, 0, 0, 0, f23, 0.0f);
        r6 = 1;
        r4 = r5;
        r1 = 0;
        r0 = t70;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        f29 = f23;
        f22 = f16;
        f26 = 2880.0f;
        f24 = 155.0f;
        f23 = 270.0f;
        goto L_213734;
    L_213734:
        *G<float>(fr + 0xf0) = f26;
        *G<float>(fr + 0xe8) = f22;
        *G<float>(fr + 0xec) = f23;
        *G<float>(fr + 0xf4) = f22;
        *G<float>(fr + 0xf8) = f24;
        *G<float>(fr + 0xfc) = 3350.0f;
        t71 = (u32)sub_304378(r5 + 0xf0, fr + 0xe8, fr + 0xf4, 0x5b8c20);
        t73 = (u32)sub_3084E0();
        r1 = 0;
        f25 = 3350.0f;
        r4 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t73;
        r14 = 0;
        if (t73 > 0) {
        L_213778:
            t74 = (u32)sub_2F086C(r4);
            t77 = vcallx(t74, 3, 1, *G<u32>(*G<u32>(t74) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t78 = (u32)sub_3084E0();
            cnd_213778 = t78 > ((r4 + 1) & 0xff);
            r0 = t78;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_213778) goto L_213778;
        }
        t79 = (u32)sub_308CEC(r5 + 0xd8, 0);
        t80 = (u32)sub_308C28(r5 + 0xd8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t83 = (u32)sub_2EEF84(*G<u32>(r5 + 0xdc), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t84 = (u32)sub_2EDDE8(r5 + 0xf0, 0, 0, 0, 555.0f);
        t85 = (u32)sub_2EDDB4(r5 + 0xf0, 0x32);
        t86 = (u32)sub_3084E0();
        r6 = 0;
        r4 = 0;
        r1 = 0;
        r0 = t86;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        f0 = 555.0f;
        if (t86 > 0) {
        L_213810:
            t87 = (u32)sub_2F9844(r7 + (((r4 << 3) - r4) << 2), 0x19, 1, r3, f27, f21, 0, 0, f2, f3);
            t88 = (u32)sub_2E6794(r7 + (((r4 << 3) - r4) << 2), 1, 0, 0, 0.0f);
            t89 = (u32)sub_2FE418(r7 + (((r4 << 3) - r4) << 2), 4, 0, 0, f21);
            t90 = (u32)sub_3084E0();
            cnd_213810 = t90 > ((r4 + 1) & 0xff);
            r0 = t90;
            r6 = r7 + (((r4 << 3) - r4) << 2);
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_213810) goto L_213810;
        }
        t91 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0) = r8;
        t93 = (u32)sub_3085D8(fr + 0x100, 2, 1, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
        t95 = (u32)sub_2F5220(0, 0, 0, 0, 0.699999988079071f);
        t96 = (u32)sub_2FD338(0x2156, 0, 0, 0, f29, 0.0f);
        *G<float>(fr + 0xe8) = f16;
        *G<float>(fr + 0xf4) = f16;
        *G<float>(fr + 0xf8) = f17;
        *G<float>(fr + 0xfc) = f18;
        *G<float>(fr + 0xec) = f19;
        *G<float>(fr + 0xf0) = f20;
        t97 = (u32)sub_304378(r5 + 0xf0, fr + 0xe8, fr + 0xf4, 0x5b8c20);
        t99 = (u32)sub_3084E0();
        r0 = t99;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f31 = 0.699999988079071f;
        r4 = 0;
        if (t99 > 0) {
        L_2138f8:
            t100 = (u32)sub_2F086C(r4);
            t103 = vcallx(t100, 3, 0, *G<u32>(*G<u32>(t100) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t104 = (u32)sub_3084E0();
            cnd_2138f8 = t104 > ((r4 + 1) & 0xff);
            r0 = t104;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_2138f8) goto L_2138f8;
        }
        t105 = (u32)sub_308CEC(r5 + 0xd8, 1);
        t106 = (u32)sub_308C28(r5 + 0xd8, 1, 0, r3, f0, f1, 0, 0, f2, f3);
        t109 = (u32)sub_2EEF84(*G<u32>(r5 + 0xdc), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t110 = (u32)sub_2EDDE8(r5 + 0xf0, 0, 0, 0, f30);
        t111 = (u32)sub_2EDDB4(r5 + 0xf0, 0x32);
        t112 = (u32)sub_2FD338(0x2157, 0, 0, 0, f29, 0.0f);
        t113 = (u32)sub_3084E0();
        r6 = 1;
        r4 = 0;
        r1 = 0;
        r0 = t113;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        if (t113 > 0) {
        L_2139a8:
            t114 = (u32)sub_2FE418(r7 + (((r4 << 3) - r4) << 2), 3, 0, 0, f21);
            t115 = (u32)sub_3084E0();
            cnd_2139a8 = t115 > ((r4 + 1) & 0xff);
            r0 = t115;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_2139a8) goto L_2139a8;
        }
        *G<float>(fr + 0xe8) = f22;
        *G<float>(fr + 0xec) = f23;
        *G<float>(fr + 0xf0) = f26;
        *G<float>(fr + 0xf4) = f22;
        *G<float>(fr + 0xf8) = f24;
        *G<float>(fr + 0xfc) = f25;
        t116 = (u32)sub_304378(r5 + 0xf0, fr + 0xe8, fr + 0xf4, 0x5b8c20);
        t118 = (u32)sub_3084E0();
        r4 = 0;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r0 = t118;
        r14 = 0;
        if (t118 > 0) {
        L_213a1c:
            t119 = (u32)sub_2F086C(r4);
            t122 = vcallx(t119, 3, 1, *G<u32>(*G<u32>(t119) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t123 = (u32)sub_3084E0();
            cnd_213a1c = t123 > ((r4 + 1) & 0xff);
            r0 = t123;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_213a1c) goto L_213a1c;
        }
        t124 = (u32)sub_308CEC(r5 + 0xd8, 0);
        t125 = (u32)sub_308C28(r5 + 0xd8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t128 = (u32)sub_2EEF84(*G<u32>(r5 + 0xdc), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t129 = (u32)sub_2EDDE8(r5 + 0xf0, 0, 0, 0, 555.0f);
        t130 = (u32)sub_2EDDB4(r5 + 0xf0, 0x32);
        t131 = (u32)sub_2FD338(0x2158, 0, 0, 0, f29, 0.0f);
        *G<float>(fr + 0xe8) = f16;
        *G<float>(fr + 0xf4) = f16;
        *G<float>(fr + 0xf8) = f17;
        *G<float>(fr + 0xfc) = f18;
        *G<float>(fr + 0xec) = f19;
        *G<float>(fr + 0xf0) = f20;
        t132 = (u32)sub_304378(r5 + 0xf0, fr + 0xe8, fr + 0xf4, 0x5b8c20);
        t134 = (u32)sub_3084E0();
        r6 = 0;
        r4 = 0;
        r1 = 0;
        r0 = t134;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        if (t134 > 0) {
        L_213af8:
            t135 = (u32)sub_2F086C(r4);
            r0 = t135;
            r1 = 0;
            r14 = 0;
            goto L_213b24;
        L_213b24:
            t138 = vcallx(r0, 3, 0, *G<u32>(*G<u32>(r0) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t139 = (u32)sub_3084E0();
            cnd_213b24 = t139 > ((r4 + 1) & 0xff);
            r1 = 0;
            r2 = 0;
            r0 = t139;
            r3 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_213b24) goto L_213af8;
        }
        t140 = (u32)sub_308CEC(r5 + 0xd8, 1);
        t141 = (u32)sub_308C28(r5 + 0xd8, 1, 0, r3, f0, f1, 0, 0, f2, f3);
        t144 = (u32)sub_2EEF84(*G<u32>(r5 + 0xdc), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t145 = (u32)sub_2EDDE8(r5 + 0xf0, 0, 0, 0, f30);
        t146 = (u32)sub_2EDDB4(r5 + 0xf0, 0x32);
        t147 = (u32)sub_2FD338(0x2159, 0, 0, 0, f29, 0.0f);
        t148 = (u32)sub_30921C(r5 + 0xd8, 0x47, 1, 0, f27, f21, 0, 0, 0.0f, 0.0f);
        t151 = (u32)sub_2F484C(0x132, 0, 0, 0, f21, 0.0f, 0, 0, 0.0f, 0.0f);
        t152 = (u32)sub_2F484C(0x82, 0, 0, 0, f31, 0.0f, 0, 0, 0.0f, 0.0f);
        t153 = (u32)sub_2F9778(r5 + 0xd8, 0x3e);
        t154 = (u32)sub_30921C(r5 + 0xd8, 0x41, 0, 0, f27, f21, 0, 0, 0.0f, 0.0f);
        t156 = xr.s1;
        t157 = (u32)sub_303F58(2, 0, 0, 0, f28, t156, 0, 0, 0.0f, 0.0f);
        t158 = (u32)sub_2ED878(0, 0, 0, 0, f28, 0.0f, 0, 0, 0.0f, 0.0f);
        t159 = (u32)sub_3084E0();
        r6 = 1;
        r4 = 0;
        r1 = 0;
        r0 = t159;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        if (t159 > 0) {
        L_213c38:
            t160 = (u32)sub_2FE418(r7 + (((r4 << 3) - r4) << 2), 6, 0, 0, f21);
            t161 = (u32)sub_308C28(r7 + (((r4 << 3) - r4) << 2), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t163 = (u32)sub_3084E0();
            cnd_213c38 = t163 > ((r4 + 1) & 0xff);
            r0 = t163;
            r6 = r7 + (((r4 << 3) - r4) << 2);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_213c38) goto L_213c38;
        }
        t164 = (u32)sub_2EEFC8(1, 0, 0, 1, f27, f21, 0, 0, f2, f3);
        t165 = (u32)sub_2EDE0C(r5 + 0xf0, 0, 0);
        t166 = (u32)sub_2EE344(r5 + 0xf0);
        t167 = (u32)sub_2EEFB4(1);
        t169 = (u32)sub_303EEC(2, 0, 0, 0, f28, 0.0f, 0, 0, 0.0f, 0.0f);
        t170 = (u32)sub_2EEF20(0, 0, 0, 0, f28, 0.0f, 0, 0, 0.0f, 0.0f);
        t171 = (u32)sub_30A1B4(0x19, 1);
        t172 = (u32)sub_3049F8(4, 1);
        t173 = (u32)sub_30804C(fr + 0x100, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t175 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 8);
        t176 = (u32)sub_309284(fr + 0x120, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return t176;
    }
    t178 = (u32)sub_2FD338(0x1e36, 0, 0, 0, f23, f1);
    return sub_2D4670(r5);
L_213d4c:
    t179 = (u32)sub_2FDE20(0x1e31, 0, 0, 0, f23, f1, 0, 0, f2, f3);
    r3 = 0;
    r0 = t179;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_213d64:
    t180 = (u32)sub_308EA4(0x1d, 1);
    r1 = 0;
    r0 = t180;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f23;
    if (t180 != 0) {
        t182 = (u32)sub_2FDDF0(0x1e33, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0) = r9;
        t183 = (u32)sub_2F5278(0x1e38, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t183;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f23;
        if (t183 != 0) {
            t184 = (u32)sub_2FD338(0x1e34, r1, r2, r3, f0, f1);
            t185 = (u32)sub_30A218(0xc);
            r0 = *G<u32>(0x530640);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t185 != 2) {
                *G<u16>(r0 + 0xa44) = 0xc;
                return sub_2E91F4(0x1b, 0x1c, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            }
            *G<u16>(r0 + 0xa44) = 0xd;
            return sub_2E91F4(0x1c, 0x1c, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        }
        t187 = (u32)sub_2FD338(0x1e35, r1, r2, r3, f0, f1);
        return sub_2D4670(r5);
    }
    t188 = (u32)sub_2FDDF0(0x1e32, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_2D4670(r5);
}

// 0x213e90: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x213e90, u32, sub_213E90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t4{}, t5{};
    *G<u32>(r0) = 0x4caafc;
    t1 = (u32)sub_2EE220(r0 + 0xf0, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t2 - 0xd8) = 0x4cd43c;
    t4 = (u32)sub_2EE220(t2 - 0xa4, 0, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_309284(t4 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t5 - 0x10, 0, 0, 0);
}

// 0x213ed4: machine-generated draft
// not decompiled yet: sub_2BB898, sub_2D6608, sub_307CFC
GFUNC(0x213ed4, u32, sub_213ED4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t3{}, t6{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x2c);
    r4 = r0;
    r5 = r1;
    f16 = f0;
    r6 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_2BB898(r4 + 0x28, 0, 0, 0, f16);
        t3 = *G<u32>(r5 + 4);
        *G<u32>(t3 + 0x1c) = *G<u32>(r4 + 4);
        *G<u32>(t3 + 0x20) = *G<u32>(r4 + 8);
        t6 = *G<u32>(r4 + 0xc);
        *G<u32>(t3 + 0x24) = t6;
        *G<u16>(t3) = *G<u16>(t3) | 3;
        t8 = *G<u8>(r5 + 0x24);
        if (t8 != 0) { t9 = (u32)sub_2D6608(((t8 != 0) ? r5 : t8)); }
        if (t8 != 0) { t10 = xr.r1; }
        r0 = ((t8 != 0) ? t9 : ((t8 != 0) ? r5 : t8));
        r1 = ((t8 != 0) ? t10 : t3);
        r2 = t6;
        r14 = 0;
        r6 = t2;
    }
    t11 = *G<u32>(r4 + 0x60);
    r0 = t11;
    if (t11 != 0) {
        t12 = (u32)sub_2BB898(r4 + 0x5c, 0, 0, 0, f16);
        t13 = (u32)sub_307CFC(r5, r4 + 0x10);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r6 = t12;
        r3 = 0;
    }
    t14 = *G<u32>(r4 + 0x94);
    r0 = t14;
    if (t14 != 0) {
        t15 = (u32)sub_2BB898(r4 + 0x90, 0, 0, 0, f16);
        t16 = *G<u32>(r5 + 4);
        *G<u32>(t16 + 0x34) = *G<u32>(r4 + 0x1c);
        *G<u32>(t16 + 0x38) = *G<u32>(r4 + 0x20);
        t19 = *G<u32>(r4 + 0x24);
        *G<u32>(t16 + 0x3c) = t19;
        t20 = *G<u16>(t16);
        *G<u16>(t16) = t20 | 2;
        r0 = t20 | 2;
        r1 = t16;
        r2 = t19;
        r14 = 0;
        r6 = t15;
    }
    return r6;
}

// 0x213fb8: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x213fb8, u32, sub_213FB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x213fbc: machine-generated draft
// not decompiled yet: sub_2D5454, sub_2D8698, sub_2D95BC, sub_2D96CC, sub_317FC8
GFUNC(0x213fbc, u32, sub_213FBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t2{}, t20{}, t22{}, t23{}, t25{}, t26{}, t28{}, t3{}, t30{}, t32{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t16{}, t17{}, t18{}, t19{};
    t1 = *G<u8>(r0 + 0x76);
    r4 = r0;
    r7 = r1;
    r5 = r2;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r5);
        t3 = *G<u32>(r5 + 4);
        t4 = *G<u32>(r5 + 8);
        t5 = *G<u32>(r5 + 0xc);
        t6 = *G<u32>(r5 + 0x10);
        t7 = *G<u32>(r5 + 0x14);
        t8 = *G<u32>(r5 + 0x18);
        *G<u32>(r4 + 0xc) = t2;
        *G<u32>(r4 + 0x10) = t3;
        *G<u32>(r4 + 0x14) = t4;
        *G<u32>(r4 + 0x18) = t5;
        *G<u32>(r4 + 0x1c) = t6;
        *G<u32>(r4 + 0x20) = t7;
        *G<u32>(r4 + 0x24) = t8;
        t10 = *G<u32>(*G<u32>(r4 + 8) + 0x14);
        t13 = vcallx(t10, 4, *G<u32>(*G<u32>(t10) + 0x10), t4, t5, f0, f1);
        t19 = xr.s3;
        t18 = xr.s2;
        t17 = xr.s1;
        t16 = xr.s0;
        t14 = *G<u32>(r4 + 8);
        t15 = *G<u32>(r5);
        t20 = (u32)sub_317FC8(t14 + 0x18, 0, 0, 0, t16, t17, 0, 0, t18, t19);
        t22 = (u32)sub_2D5454(t14 + 0x18, *G<u32>(t14 + 0x14), t15, r5 + 0xc, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t23 = *G<u8>(t14 + 0x11c);
        r0 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r6 = t14;
        r8 = 0;
        r9 = r5 + 0xc;
        r14 = 0;
        if (t23 != 0) {
            t25 = (u32)sub_2D96CC(*G<u32>(r6 + 8), r6);
            *G<u8>(r6 + 0x11c) = r8;
            r0 = t25;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t26 = *G<u32>(r4 + 8);
        *G<u8>(t26 + 0x44) = *G<u32>(r5 + 4);
        t28 = *G<u32>(r5 + 8);
        t30 = (u32)sub_2D95BC(*G<u32>(r4 + 8), t28);
        t32 = (u32)sub_2D8698(*G<u32>(r4 + 8), 1);
        t34 = *G<u32>(r4 + 8);
        t35 = *G<u32>(t34 + 0xc);
        t36 = *G<u8>(t35 + 0xb7);
        *G<u8>(t35 + 0xb7) = (t36 & 0xfe) | 1;
        t38 = *G<u32>(*G<u32>(t34 + 8) + 4);
        t39 = *G<u8>(t38 + 0x1cf);
        *G<u8>(t38 + 0x1cf) = t39 | 4;
        *G<u8>(r4 + 0x74) = 1;
        *G<u8>(r4 + 0x75) = r8;
        *G<u32>(r4 + 0x78) = r7;
        r1 = t39 | 4;
        r0 = t38;
        r2 = (t36 & 0xfe) | 1;
        r3 = 1;
        r14 = 0;
    }
    return r0;
}

// 0x2140a4: machine-generated draft
// not decompiled yet: sub_2E9824, sub_317A5C
GFUNC(0x2140a4, u32, sub_2140A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t13{}, t14{}, t2{}, t3{}, t5{}, t6{}, t7{}, t9{};
    float t11{}, t12{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 4);
    r4 = r1;
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4);
        t3 = *G<u8>(r0 + 0x76);
        *G<u32>(r0 + 0x68) = t2;
        *G<u32>(r0 + 0x6c) = *G<u32>(r4 + 4);
        t5 = *G<u32>(r4 + 8);
        *G<u32>(r0 + 0x70) = t5;
        if (t3 == 0) { t6 = *G<u32>(r0 + 8); }
        r2 = t5;
        r1 = ((t3 == 0) ? r4 : t3);
        r0 = ((t3 == 0) ? t6 : r0);
        if (t3 != 0) {
            t7 = *G<u32>(r0 + 4);
            *G<u32>(fr + 0xc) = 0;
            *G<u32>(fr + 8) = t7;
            *G<u32>(fr + 0) = 0x4c7618;
            t9 = (u32)sub_2E9824(*G<u32>(t7 + 4), r0 + 0x28, 0, 0, f0, f1, 0, 0, f2, f3);
            t11 = xr.s2;
            t12 = xr.s3;
            *G<u32>(fr + 0xc) = t9;
            r3 = 0;
            r1 = r4;
            r2 = 0;
            r0 = fr + 0;
            r5 = fr + 0;
            r14 = 0;
            f2 = t11;
            f3 = t12;
        }
        t13 = (u32)sub_317A5C(r0, r1);
        t14 = xr.r1;
        r0 = t13;
        r1 = t14;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x214130: machine-generated draft
// not decompiled yet: sub_2140A4
GFUNC(0x214130, u32, sub_214130, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t3{};
    float t1{}, t2{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    *G<float>(fr + 0) = t1;
    *G<float>(fr + 4) = t2;
    *G<float>(fr + 8) = 0.0f;
    t3 = (u32)sub_2140A4(r0, fr + 0, 0, 0, t1, t2, 0, 0, 0.0f, f3);
    return t3;
}

// 0x21415c: machine-generated draft
// not decompiled yet: sub_2E9824
GFUNC(0x21415c, u32, sub_21415C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t2{}, t4{}, t9{};
    float t6{}, t7{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r5 = t1;
    r6 = 0;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0x76);
        r0 = t2;
        if (t2 == 0) goto L_2141b8;
        t4 = (u32)sub_2E9824(*G<u32>(r5 + 4), r4 + 0x28, 0, 0, f0, f1, 0, 0, f2, f3);
        t6 = xr.s2;
        t7 = xr.s3;
        *G<u8>(t4 + 0xb7) = *G<u8>(t4 + 0xb7) & 0xfe;
        t9 = *G<u32>(r5 + 4);
        t10 = *G<u8>(t9 + 0x1cf);
        *G<u8>(t9 + 0x1cf) = t10 | 4;
        r0 = t9;
        r1 = t10 | 4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t6;
        f3 = t7;
    }
L_2141a8:
    *G<u8>(r4 + 0x74) = r6;
    *G<u32>(r4 + 0x78) = 0xffffffff;
    return 0xffffffff;
L_2141b8:
    t11 = *G<u32>(r4 + 8);
    t12 = *G<u32>(t11 + 0xc);
    *G<u8>(t12 + 0xb7) = *G<u8>(t12 + 0xb7) & 0xfe;
    t15 = *G<u32>(*G<u32>(t11 + 8) + 4);
    t16 = *G<u8>(t15 + 0x1cf);
    *G<u8>(t15 + 0x1cf) = t16 | 4;
    r2 = t11;
    r0 = t15;
    r1 = t16 | 4;
    goto L_2141a8;
}

// 0x2141e4: machine-generated draft
GFUNC(0x2141e4, u32, sub_2141E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0) = 0x4cab30;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u8>(r0 + 0x74) = 0;
    *G<u8>(r0 + 0x75) = 0;
    *G<u8>(r0 + 0x76) = 0;
    *G<u32>(r0 + 0x78) = 0xffffffff;
    return r0;
}

// 0x214234: machine-generated draft
GFUNC(0x214234, u32, sub_214234, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x214238: machine-generated draft
// not decompiled yet: sub_317720, sub_317A5C
GFUNC(0x214238, u32, sub_214238, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t6{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_317720(r0 + 0x28, 0, 0, 0, f0);
    t2 = *G<u32>(r0 + 0x2c);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        *G<u32>(fr + 0) = *G<u32>(r4 + 0x1c);
        *G<u32>(fr + 4) = *G<u32>(r4 + 0x20);
        *G<u32>(fr + 8) = *G<u32>(r4 + 0x24);
        t6 = (u32)sub_317A5C(r4 + 0xc, fr + 0);
        t7 = xr.r1;
        r0 = t6;
        r1 = t7;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x214284: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x214284, u32, sub_214284, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4cab40;
    return sub_321AB0(r0, 0, 0, r3);
}
