// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x204d30: machine-generated draft
GFUNC(0x204d30, u32, sub_204D30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x2fd188);
    return t1;
}

// 0x204dd0: machine-generated draft
GFUNC(0x204dd0, u32, sub_204DD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{};
    float f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t10{}, t11{}, t15{}, t2{}, t20{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t21{}, t22{}, t23{}, t4{}, t5{};
    bool cnd_204e5c{};
    const Frame fr(40, 8);   // 32 bytes of locals, 2 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    t1 = *G<u32>(fr + 0x24);
    t2 = *G<u32>(r0 + 0x8ac);
    t3 = *G<u32>(fr + 0x20);
    *G<u32>(t1 + (t2 << 2)) = t3;
    *G<u32>(r2) = 1;
    t4 = *G<float>(r0 + 0x85c);
    t5 = (!((t4 / f0) < 0.0f) ? ((((t4 / f0) < 0.0f) ? ((t4 / f0) - 0.5f) : (t4 / f0)) + 0.5f) : (((t4 / f0) < 0.0f) ? ((t4 / f0) - 0.5f) : (t4 / f0)));
    *G<float>(r1) = (float)(s32)t3;
    t6 = *G<u32>(r0 + 0x8ac);
    t7 = *G<u32>(r0 + 0x860);
    r4 = (t6 - 1) & 0xff;
    r7 = t1;
    r5 = r0 + 0x800;
    r12 = t3;
    f3 = 0.0f;
    f2 = 0.5f;
    f4 = t4;
    f1 = (float)(s32)t3;
    r8 = t3 - ((ftos(t5) == 0) ? 1 : ftos(t5));
    r9 = t3 + ((ftos(t5) == 0) ? 1 : ftos(t5));
    r6 = t6 - t7;
    r11 = t7;
    r10 = (t6 - t7) & 0xff;
L_204e4c:
    t8 = *G<u32>(r7 + (r4 << 2));
    r6 = t8;
    if (!(((s32)t8 < (s32)r8) || ((s32)r9 < (s32)t8))) {
        t9 = *G<u32>(r2);
        *G<u32>(r2) = t9 + 1;
        cnd_204e5c = ((r4 - 1) & 0xff) != r10;
        r11 = t9;
        r4 = (r4 - 1) & 0xff;
        r12 = r12 + r6;
        r6 = t9 + 1;
        if (cnd_204e5c) goto L_204e4c;
    }
    t10 = *G<u32>(r2);
    t11 = *G<u32>(r0 + 0x860);
    t12 = ((float)(s32)(t10 - 1) / (float)(s32)(t11 - 1)) * ((float)(s32)(t10 - 1) / (float)(s32)(t11 - 1));
    t13 = *G<float>(r1);
    t14 = (((t12 * t12) * (t12 * t12)) * ((t12 * t12) * (t12 * t12))) * (((t12 * t12) * (t12 * t12)) * ((t12 * t12) * (t12 * t12)));
    *G<float>(r1) = t13 + (((float)(s32)r12 / (float)(s32)t10) - t13) * t14;
    t15 = *G<u8>(r5 + 0x55);
    r2 = t10;
    r4 = t11 - 1;
    r0 = t15;
    f1 = t13 + (((float)(s32)r12 / (float)(s32)t10) - t13) * t14;
    f2 = t14;
    f4 = ((float)(s32)r12 / (float)(s32)t10) - t13;
    f5 = (float)(s32)t10;
    if (t15 != 0) {
        t16 = *G<float>(r5 + 0x64);
        t17 = *G<float>(r3);
        *G<float>(r3) = t17 + (f1 - t17) * (t16 * f2);
        f5 = t16;
        f4 = t17 + (f1 - t17) * (t16 * f2);
        f2 = t16 * f2;
        f1 = f1 - t17;
    }
    t18 = *G<float>(r3);
    t19 = *G<float>(r1);
    *G<float>(r1) = (t19 - t18) * f0;
    t20 = *G<u8>(r5 + 0x54);
    f2 = t18;
    f1 = t19 - t18;
    f0 = (t19 - t18) * f0;
    r0 = t20;
    if (t20 != 0) {
        t21 = *G<float>(r5 + 0x58);
        f1 = t21;
        f2 = -t21;
        if (!(f0 >= -t21)) goto L_204f74;
        if (!(f0 <= f1)) goto L_204f74;
        t22 = *G<float>(r5 + 0x70);
        t23 = fselect((t22 < (1.0f - (((f3 > f0) ? -f0 : f0) / f1))), t22, (1.0f - (((f3 > f0) ? -f0 : f0) / f1)));
        *G<float>(r5 + 0x70) = t23;
        *G<float>(r1) = f3;
        f2 = ((f3 > f0) ? -f0 : f0) / f1;
        f0 = t22;
        f1 = t23;
    }
    return r0;
L_204f74:
    *G<float>(r5 + 0x70) = f3;
    return r0;
}

// 0x2050ec: machine-generated draft
// not decompiled yet: sub_129AC4, sub_20D6E8
GFUNC(0x2050ec, u32, sub_2050EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_129AC4(r0);
    r0 = t1 >> 0x1f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t1 >> 0x1f) != 0) {
        return sub_20D6E8(0, 0, 0, r3);
    }
    return r0;
}

// 0x2051f4: machine-generated draft
GFUNC(0x2051f4, u32, sub_2051F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t5{};
    float t1{}, t2{}, t3{}, t4{};
    t1 = *G<float>(r0);
    f0 = 1.0f;
    f2 = fselect((t1 > 1.0f), 1.0f, t1);
    f1 = 0.0f;
    if (!(t1 > 1.0f)) {
        f3 = f1;
        f2 = fselect((f2 < f1), f1, f2);
    }
    t2 = *G<float>(r0 + 4);
    f3 = 0.5f;
    f4 = 255.0f;
    f5 = 0.5f + f2 * 255.0f;
    r1 = ftou((0.5f + f2 * 255.0f)) & 0xff;
    f2 = fselect((t2 > f0), f0, t2);
    if (!(t2 > f0)) {
        f5 = f1;
        f2 = fselect((f2 < f1), f1, f2);
    }
    t3 = *G<float>(r0 + 8);
    f5 = f3 + f2 * f4;
    r2 = ftou((f3 + f2 * f4)) & 0xff;
    f2 = fselect((t3 > f0), f0, t3);
    if (!(t3 > f0)) {
        f5 = f1;
        f2 = fselect((f2 < f1), f1, f2);
    }
    t4 = *G<float>(r0 + 0xc);
    f5 = f3 + f2 * f4;
    r3 = ftou((f3 + f2 * f4)) & 0xff;
    f2 = t4;
    if (!(t4 > f0)) {
        f0 = (!(f2 < f1) ? f2 : ((f2 < f1) ? f1 : f0));
    }
    t5 = (((ftou((f3 + f0 * f4)) << 0x18) | (r3 << 0x10)) | (r2 << 8)) | r1;
    return t5;
}

// 0x2058c8: machine-generated draft
// not decompiled yet: sub_12A168, sub_2057BC, sub_2057EC, sub_209E88
GFUNC(0x2058c8, u32, sub_2058C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t27{}, t28{};
    const Frame fr(68, 4);   // 64 bytes of locals, 1 stack arguments
    *G<u32>(fr + 64) = a4;
    t1 = *G<u32>(fr + 0x40);
    *G<u8>(fr + 4) = 1;
    *G<u32>(fr + 8) = 8;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 1;
    *G<u32>(fr + 0x20) = 0;
    *G<u8>(fr + 0x24) = 1;
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 0x10) = ((r3 == 0) ? 4 : r3);
    *G<u32>(fr + 8) = ((r2 == 0) ? 8 : r2);
    *G<u8>(fr + 0x24) = t1 ^ 1;
    *G<u32>(fr + 0xc) = 0;
    t2 = (u32)sub_12A168(fr + 0, 0x2ef7f4, 0x2ef7f8, 0, f0, f1, 0, 0, f2, f3);
    r7 = 0;
    r4 = 1;
    r5 = t2;
    r14 = 0;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r6 = r0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r6 + 0x54);
        r4 = t3;
        if (t3 != 0) {
            t4 = *G<u32>(r4);
            r1 = t4;
            if (t4 == r5) goto L_2059a0;
            t5 = *G<u32>(r4 + 4);
            r0 = t5;
            if (t5 != 0) {
            L_205968:
                t6 = *G<u32>(r0);
                r2 = t6;
                if (t6 == r5) goto L_2059a0;
                t7 = *G<u32>(r0 + 4);
                r4 = r0;
                r0 = t7;
                if (t7 != 0) goto L_205968;
            }
        }
        t8 = (u32)sub_2057BC();
        if (t8 != 0) { *G<u32>(t8) = r5; }
        if (t8 != 0) { *G<u32>(t8 + 4) = r7; }
        if (r4 != 0) { *G<u32>(r4 + 4) = t8; }
        if (r4 == 0) { *G<u32>(r6 + 0x54) = t8; }
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_2059a0:
        r4 = 0x2f0b78;
        if (r5 != 0) {
            t11 = vcallx(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t28 = xr.s1;
            t27 = xr.s0;
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t27;
            f1 = t28;
        L_2059bc:
            if (r0 == r4) {
                r7 = r5;
            } else {
                t12 = *G<u32>(r0);
                r0 = t12;
                if (t12 != 0) goto L_2059bc;
            }
        }
    }
    t13 = *G<u32>(r6 + 8);
    r0 = t13;
    if (t13 != 0) {
        t15 = *G<u32>(*G<u32>(r0 + 0x48) + 0x20);
        *G<u32>(r6 + 0x50) = t15;
        t16 = *G<u32>(t15 + 0xc);
        r0 = t16;
        r1 = r7;
        r5 = r7;
        r4 = t15;
        if (t16 != 0) {
            if (r0 == r1) goto L_205a94;
            t17 = (u32)sub_209E88(r0, r1);
            r0 = t17;
            r14 = 0;
            if (t17 != 0) goto L_205a94;
        }
        t18 = *G<u32>(r5 + 0xc);
        r0 = t18;
        r6 = r4 + 0x10;
        if (t18 == 0) {
            t19 = *G<u32>(r6 + 0xc);
            t20 = *G<u32>(r6 + 8);
            t21 = *G<u32>(r6 + 0x10);
            r2 = t19 - t20;
            r3 = t20;
            r1 = t21 & 0x3fffffff;
            r4 = r6 + 4;
            r0 = 1;
            if ((s32)(t21 & 0x3fffffff) <= (s32)(u32)((s32)(t19 - t20) >> 2)) {
                t22 = ((r1 != 0) ? (((r1 == 0) ? 1 : r1) << 1) : ((r1 == 0) ? 1 : r1));
                t23 = (u32)sub_2057EC(r4, t22, 0, 0, f0, f1);
                r1 = 0;
                r0 = t23;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t23 == 0) goto L_205a94;
            }
            t24 = *G<u32>(r4 + 8);
            if (t24 != 0) { *G<u32>(t24) = r5; }
            t25 = *G<u32>(r4 + 8);
            *G<u32>(r4 + 8) = t25 + 4;
            if (r0 != 0) { t26 = *G<u32>(r6); }
            if (r0 != 0) { *G<u32>(r5 + 0xc) = ((r0 != 0) ? t26 : r0); }
            r1 = t25 + 4;
            r0 = ((r0 != 0) ? t26 : r0);
        }
    }
L_205a94:
    return r7;
}

// 0x206918: machine-generated draft
GFUNC(0x206918, float, sub_206918, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{};
    float t8{}, t9{};
    t1 = *G<u32>(r0 + 0xb4);
    if (t1 == 0) { t2 = *G<u32>(r0 + 0x64); }
    r1 = ((t1 == 0) ? t2 : t1);
    if (!((t1 != 0) || (((t1 == 0) ? t2 : t1) != 0))) {
        t3 = *G<u32>(r0 + 0x6c);
        if (t3 == 0) { t4 = *G<u32>(r0 + 0x74); }
        r1 = ((t3 == 0) ? t4 : t3);
        if ((t3 == 0) && (((t3 == 0) ? t4 : t3) == 0)) goto L_206948;
    }
    return *G<float>(r1 + 0x38);
L_206948:
    t6 = *G<u32>(r0 + 0x7c);
    if (t6 != 0) { t7 = *G<u32>(r0 + 0x80); }
    if ((t6 != 0) && (((t6 != 0) ? t7 : r0) != 0)) { t8 = *G<float>(((t6 != 0) ? t7 : r0) + 0x38); }
    t9 = (((t6 == 0) || (((t6 != 0) ? t7 : r0) == 0)) ? 0.0f : (((t6 != 0) && (((t6 != 0) ? t7 : r0) != 0)) ? t8 : f0));
    return t9;
}

// 0x206974: machine-generated draft
// not decompiled yet: sub_202F40
GFUNC(0x206974, u32, sub_206974, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t4{}, t7{};
    float t2{}, t28{}, t29{}, t3{}, t30{}, t31{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_206974{}, cnd_2069ac{}, cnd_2069d4{}, cnd_206a50{}, cnd_206a90{};
    const Frame fr(40);   // 40 bytes of locals
    if ((r1 & 2) != 0) { t1 = *G<u32>(r0 + 0x64); }
    cnd_206974 = ((r1 & 2) == 0) || ((((r1 & 2) != 0) ? t1 : r0) == 0);
    r6 = r0;
    r8 = r1;
    r0 = (((r1 & 2) != 0) ? t1 : r0);
    if (!(cnd_206974)) {
        t2 = *G<float>(r0 + 0x38);
        t3 = *G<float>(r0 + 0x48);
        r0 = r0 + 0x30;
        f0 = t2;
        f1 = t3;
        if (t3 > t2) goto L_206b0c;
    }
    if ((r8 & 4) != 0) { t4 = *G<u32>(r6 + 0x6c); }
    cnd_2069ac = ((r8 & 4) == 0) || ((((r8 & 4) != 0) ? t4 : r0) == 0);
    r0 = (((r8 & 4) != 0) ? t4 : r0);
    if (!(cnd_2069ac)) {
        t5 = *G<float>(r0 + 0x38);
        t6 = *G<float>(r0 + 0x48);
        r0 = r0 + 0x30;
        f0 = t5;
        f1 = t6;
        if (t6 > t5) goto L_206b0c;
    }
    if ((r8 & 8) != 0) { t7 = *G<u32>(r6 + 0x74); }
    cnd_2069d4 = ((r8 & 8) == 0) || ((((r8 & 8) != 0) ? t7 : r0) == 0);
    r0 = (((r8 & 8) != 0) ? t7 : r0);
    if (!(cnd_2069d4)) {
        t8 = *G<float>(r0 + 0x38);
        t9 = *G<float>(r0 + 0x48);
        r0 = r0 + 0x30;
        f0 = t8;
        f1 = t9;
        if (t9 > t8) goto L_206b0c;
    }
    if ((r8 & 0x20) != 0) {
        t10 = *G<u32>(r6 + 0x9c);
        r0 = t10;
        if (t10 != 0) {
            t11 = *G<u32>(r6 + 0x48);
            r0 = t11;
            if ((t11 & 0xf0000) != 0) goto L_206b0c;
            t12 = *G<u8>(r6 + 0x96);
            r0 = t12;
            r7 = 0;
            r9 = ((t12 > 0) ? 1 : r9);
            if (t12 > 0) {
            L_206a30:
                t13 = *G<u32>(r6 + 0x9c);
                t14 = *G<u32>(t13 + (r7 << 2));
                *G<u8>(fr + 0) = r9;
                *G<u32>(fr + 4) = fr + 0;
                t15 = *G<u32>(t14 + 0x224);
                r1 = t13;
                r4 = 0;
                r5 = t14;
                r0 = t15;
                if ((s32)t15 > (s32)0) {
                L_206a50:
                    t18 = (u32)sub_202F40(fr + 4, *G<u32>(*G<u32>(r5 + 0x22c) + (r4 << 2)));
                    t19 = *G<u32>(r5 + 0x224);
                    cnd_206a50 = (s32)t19 > (s32)(r4 + 1);
                    r0 = t19;
                    r1 = 0;
                    r14 = 0;
                    r4 = r4 + 1;
                    if (cnd_206a50) goto L_206a50;
                }
                t20 = (u32)(s32)*G<s8>(fr + 0);
                r0 = t20;
                if ((t20 ^ 1) != 0) {
                    t21 = *G<u32>(r6 + 0x48);
                    if ((t21 & 0x100) != 0) { *G<u32>(r6 + 0x48) = (((t21 & 0x100) != 0) ? (t21 & 0xfffffeff) : t21); }
                    r0 = (((t21 & 0x100) != 0) ? (t21 & 0xfffffeff) : t21);
                    goto L_206b0c;
                }
                t22 = *G<u8>(r6 + 0x96);
                cnd_206a90 = t22 > ((r7 + 1) & 0xff);
                r0 = t22;
                r1 = r7 + 1;
                r7 = (r7 + 1) & 0xff;
                if (cnd_206a90) goto L_206a30;
            }
        }
        t23 = *G<u32>(r6 + 0x48);
        r0 = t23;
        r1 = 0x30100;
        if ((t23 & 0x30100) != 0) goto L_206b0c;
    }
    if ((r8 & 0x10) != 0) { t24 = *G<u32>(r6 + 0x7c); }
    if (((r8 & 0x10) != 0) && ((((r8 & 0x10) != 0) ? t24 : r0) != 0)) { t25 = *G<u32>(r6 + 0x80); }
    t26 = ((((r8 & 0x10) != 0) && ((((r8 & 0x10) != 0) ? t24 : r0) != 0)) ? t25 : (((r8 & 0x10) != 0) ? t24 : r0));
    t27 = ((((r8 & 0x10) != 0) && ((((r8 & 0x10) != 0) ? t24 : r0) != 0)) ? (t26 == 0) : (((r8 & 0x10) == 0) || ((((r8 & 0x10) != 0) ? t24 : r0) == 0)));
    r0 = t26;
    if (t27 != 0) goto L_206b18;
    t28 = *G<float>(r0 + 0x40);
    r0 = r0 + 0x30;
    f0 = 0.0f;
    f1 = t28;
    if (0.0f <= t28) {
        t29 = *G<float>(r0 + 8);
        t30 = *G<float>(r0 + 0x18);
        f0 = t29;
        f1 = t30;
        if (t29 < t30) goto L_206b0c;
        goto L_206b18;
    }
    t31 = *G<float>(r0 + 8);
    f1 = t31;
    if (!(t31 > f0)) goto L_206b18;
L_206b0c:
    return 1;
L_206b18:
    return 0;
}

// 0x2077f4: machine-generated draft
// not decompiled yet: sub_1FF874
GFUNC(0x2077f4, u32, sub_2077F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_20781c{}, cnd_20783c{};
    if (r0 != 0) {
        t1 = *G<u32>(0x2f01c0);
        t2 = *G<u32>((t1 + (((r0 << 0x17) >> 0x17) << 2)) + 8);
        r1 = t2;
        r2 = (r0 << 0x17) >> 0x17;
        r3 = t1;
        if (t2 != 0) {
        L_20781c:
            t3 = *G<u32>(r1 + 4);
            if (t3 != r0) { t4 = *G<u32>(r1); }
            cnd_20781c = (t3 != r0) && (((t3 != r0) ? t4 : r1) != 0);
            r2 = t3;
            r1 = ((t3 != r0) ? t4 : r1);
            if (cnd_20781c) goto L_20781c;
        }
        t5 = *G<u32>(r3);
        r1 = t5;
        if (t5 != 0) {
            t6 = *G<u32>(r1 + 4);
            if (t6 == r0) { *G<u8>(r1 + 0x15) = ((t6 == r0) ? 1 : r0); }
            cnd_20783c = t6 == r0;
            r2 = t6;
            r0 = ((t6 == r0) ? 1 : r0);
            if (cnd_20783c) goto L_207858;
        }
        return sub_1FF874(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    }
L_207858:
    return r0;
}

// 0x207860: machine-generated draft
// not decompiled yet: sub_1FF874
GFUNC(0x207860, u32, sub_207860, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t86{}, t9{};
    float t35{};
    bool cnd_207860{}, cnd_207898{}, cnd_2078dc{}, cnd_2079ac{}, cnd_207ae4{}, cnd_207b1c{}, cnd_207c08{}, cnd_207c7c{};
    u32 fl_207a6ca{}, fl_207a6cb{};
    t1 = *G<u32>(0x2f01c0);
    t2 = *G<u32>(0x2f04cc);
    cnd_207860 = r0 == 0;
    r6 = 0;
    r7 = r0;
    r8 = 0x2f01b8;
    r1 = 0x2f04cc;
    r4 = t2;
    r0 = t1;
    if (!(cnd_207860)) {
        t3 = *G<u32>((r0 + (((r7 << 0x17) >> 0x17) << 2)) + 8);
        r1 = r0 + (((r7 << 0x17) >> 0x17) << 2);
        r5 = t3;
        if (t3 != 0) {
        L_207898:
            t4 = *G<u32>(r5 + 4);
            if (t4 != r7) { t5 = *G<u32>(r5); }
            cnd_207898 = (t4 != r7) && (((t4 != r7) ? t5 : r5) != 0);
            r1 = t4;
            r5 = ((t4 != r7) ? t5 : r5);
            if (cnd_207898) goto L_207898;
        }
        t6 = *G<u32>(r0);
        t7 = *G<u32>(r4);
        r2 = t6;
        r1 = ((t6 != r5) ? (t7 | 0x8000) : t7);
        if (t6 != 0) {
            t8 = *G<u32>(r5 + 0x414);
            t9 = *G<u32>(r2 + 0x414);
            r3 = t8;
            r12 = t9;
            if (t8 == t9) goto L_207914;
        }
        r1 = r1 | 0x1f00000;
        goto L_207950;
    }
    t10 = *G<u32>(r0);
    if (t10 != 0) { t11 = *G<u8>(t10 + 0x15); }
    cnd_2078dc = (t10 == 0) || (((t10 != 0) ? t11 : r1) == 0);
    r0 = t10;
    r1 = ((t10 != 0) ? t11 : r1);
    if (!(cnd_2078dc)) {
        t13 = (u32)sub_1FF874(*G<u32>(r0 + 4), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t14 = *G<u32>(r8 + 8);
        *G<u32>(t14 + 4) = r6;
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t15 = *G<u32>(r8 + 8);
    *G<u32>(t15) = r6;
    *G<u32>(r4 + 0x1c) = r6;
    *G<u8>(r4 + 0x1b) = r6;
    return t15;
L_207914:
    t16 = *G<u32>(r5 + 0x418);
    t17 = *G<u32>(r2 + 0x418);
    t18 = *G<u8>(r5 + 0x424);
    r3 = t18;
    r12 = t17;
    r1 = ((t16 != t17) ? (r1 | 0x200000) : r1);
    if (t18 == 0) goto L_207aa8;
    t19 = *G<u8>(r2 + 0x424);
    r3 = t19;
    r1 = ((t19 == 0) ? (r1 | 0xc00000) : r1);
    if (t19 != 0) {
        t20 = *G<u32>(r5 + 0x41c);
        t21 = *G<u32>(r2 + 0x41c);
        r3 = t20;
        r2 = t21;
        r1 = ((t20 != t21) ? (r1 | 0x400000) : r1);
    }
L_207950:
    *G<u32>(r4) = r1;
    t22 = *G<u32>(r0);
    r2 = t22;
    r1 = 0xffffffff;
    if (t22 == 0) goto L_207ab8;
    if (r2 == r5) {
        t23 = *G<u8>(r5 + 0x17);
        r3 = t23;
        if (t23 == 1) goto L_207ab8;
    }
    if (r2 != r5) {
        t24 = *G<u8>(r5 + 0x424);
        *G<u32>(r5 + 0x1b4) = r1;
        *G<u32>(r5 + 0x1b8) = r1;
        *G<u32>(r5 + 0x1bc) = r1;
        r2 = t24;
        if (t24 != 0) {
            *G<u32>(r5 + 0x348) = r1;
            *G<u32>(r5 + 0x34c) = r1;
            *G<u32>(r5 + 0x350) = r1;
        }
        r3 = 0;
        r2 = 0;
    L_2079ac:
        *G<u32>((r5 + (r3 << 2)) + 0x7d8) = r1;
        *G<u32>((r5 + ((r3 + 1) << 2)) + 0x7d8) = r1;
        cnd_2079ac = (s32)(r2 + 2) < (s32)6;
        r12 = r5 + (r3 << 2);
        r2 = r2 + 2;
        r14 = r5 + ((r3 + 1) << 2);
        r3 = r3 + 2;
        if (cnd_2079ac) goto L_2079ac;
        t25 = *G<u32>(r5 + 0x590);
        r1 = t25;
        if ((t25 & 1) != 0) {
            t26 = *G<u32>(r4);
            *G<u32>(r4) = t26 | 8;
            r1 = t26 | 8;
        }
        t27 = *G<u32>(r5 + 0xe0c);
        r1 = t27;
        if (t27 != 0) {
            t28 = *G<u32>(r4);
            *G<u32>(r4) = t28 | 0x20;
            r1 = t28 | 0x20;
        }
        t29 = *G<u32>(r5 + 0x624);
        r1 = t29;
        if ((t29 & 1) != 0) {
            t30 = *G<u32>(r4);
            *G<u32>(r4) = t30 | 0x10;
            r1 = t30 | 0x10;
        }
        t31 = *G<u32>(r5 + 0x624);
        r1 = t31;
        if ((t31 & 2) != 0) {
            t32 = *G<u32>(r4);
            *G<u32>(r4) = t32 | 0x2000000;
            r1 = t32 | 0x2000000;
        }
        t33 = *G<u8>(r4 + 0x64b);
        r1 = t33;
        if (t33 != 0) {
            t34 = *G<u32>(r4);
            *G<u32>(r4) = t34 | 0x100;
            r1 = t34 | 0x100;
        }
        t35 = *G<float>(r5 + 0xe4c);
        r1 = r5 + 0xc00;
        f1 = 0.0f;
        f0 = t35;
        if (t35 == 0.0f) {
            t36 = *G<u32>(r4);
            *G<u32>(r4) = t36 | 4;
            r1 = t36 | 4;
        }
    }
L_207a6c:
    t37 = *G<u32>(r5 + 0xe2c);
    fl_207a6ca = t37;
    fl_207a6cb = 0x6e01;
    r2 = t37;
    r3 = t37 - 0x6e01;
    r1 = 1;
    if (t37 == 0x6e01) goto L_207b6c;
    if ((s32)fl_207a6ca >= (s32)fl_207a6cb) goto L_207b1c;
    if (r2 == 0) goto L_207b30;
    t38 = (((r2 - 0xd00) != 0xe1) ? ((((r2 - 0xd00) != 0xe1) ? (r2 - 0x6de1) : (r2 - 0xde1)) - 0x1f) : (((r2 - 0xd00) != 0xe1) ? (r2 - 0x6de1) : (r2 - 0xde1)));
    t39 = ((r2 - 0xd00) == 0xe1) || ((((r2 - 0xd00) != 0xe1) ? (r2 - 0x6de1) : (r2 - 0xde1)) == 0x1f);
    r2 = t38;
    if (t39 != 0) goto L_207b6c;
    goto L_207bdc;
L_207aa8:
    t40 = *G<u8>(r2 + 0x424);
    r2 = t40;
    r1 = ((t40 != 0) ? (r1 | 0x1200000) : r1);
    goto L_207950;
L_207ab8:
    t41 = *G<u8>(r5 + 0x424);
    *G<u32>(r5 + 0x1b4) = r1;
    *G<u32>(r5 + 0x1b8) = r1;
    *G<u32>(r5 + 0x1bc) = r1;
    r2 = t41;
    if (t41 != 0) {
        *G<u32>(r5 + 0x348) = r1;
        *G<u32>(r5 + 0x34c) = r1;
        *G<u32>(r5 + 0x350) = r1;
    }
    r3 = 0;
    r2 = 0;
L_207ae4:
    *G<u32>((r5 + (r3 << 2)) + 0x7d8) = r1;
    *G<u32>((r5 + ((r3 + 1) << 2)) + 0x7d8) = r1;
    cnd_207ae4 = (s32)(r2 + 2) < (s32)6;
    r12 = r5 + (r3 << 2);
    r2 = r2 + 2;
    r14 = r5 + ((r3 + 1) << 2);
    r3 = r3 + 2;
    if (cnd_207ae4) goto L_207ae4;
    t42 = *G<u32>(r4);
    *G<u32>(r4) = (t42 | 0x2000000) | 0x13c;
    r1 = (t42 | 0x2000000) | 0x13c;
    goto L_207a6c;
L_207b1c:
    t43 = ((r3 != 1) ? (((r3 != 1) ? (r3 - 0x1700) : r2) - 0x12) : ((r3 != 1) ? (r3 - 0x1700) : r2));
    cnd_207b1c = (r3 == 1) || (((r3 != 1) ? (r3 - 0x1700) : r2) == 0x12);
    r2 = t43;
    if (cnd_207b1c) goto L_207ba4;
    goto L_207bdc;
L_207b30:
    t44 = *G<u8>(r4 + 0x104);
    r2 = t44;
    if (t44 != 0) {
        t45 = *G<u32>(r4);
        *G<u8>(r4 + 0x104) = r6;
        *G<u32>(r4) = t45 | 0x400;
        r2 = t45 | 0x400;
    }
    t46 = *G<u8>(r4 + 0x107);
    r2 = t46;
    if (t46 == 0) goto L_207bdc;
    t47 = *G<u32>(r4);
    *G<u8>(r4 + 0x107) = r6;
    *G<u32>(r4) = t47 | 0x400;
    r2 = t47 | 0x400;
    goto L_207bdc;
L_207b6c:
    t48 = *G<u8>(r4 + 0x104);
    r2 = t48;
    if (t48 != 1) {
        t49 = *G<u32>(r4);
        *G<u8>(r4 + 0x104) = r1;
        *G<u32>(r4) = t49 | 0x400;
        r2 = t49 | 0x400;
    }
    t50 = *G<u8>(r4 + 0x107);
    r2 = t50;
    if (t50 == 0) goto L_207bdc;
    t51 = *G<u32>(r4);
    *G<u8>(r4 + 0x107) = r6;
    r2 = t51 | 0x400;
    goto L_207bd8;
L_207ba4:
    t52 = *G<u8>(r4 + 0x104);
    r2 = t52;
    if (t52 != 0) {
        t53 = *G<u32>(r4);
        *G<u8>(r4 + 0x104) = r6;
        *G<u32>(r4) = t53 | 0x400;
        r2 = t53 | 0x400;
    }
    t54 = *G<u8>(r4 + 0x107);
    r2 = t54;
    if (t54 == 1) goto L_207bdc;
    t55 = *G<u32>(r4);
    *G<u8>(r4 + 0x107) = r1;
    r2 = t55 | 0x400;
L_207bd8:
    *G<u32>(r4) = r2;
L_207bdc:
    t56 = *G<u32>(r5 + 0xe2c);
    t57 = *G<u32>(r4 + 0xf8);
    r2 = t56;
    r3 = t57;
    if (t57 != t56) {
        t58 = *G<u32>(r4);
        *G<u32>(r4 + 0xf8) = r2;
        *G<u32>(r4) = t58 | 0x400;
        r3 = t58;
        r2 = t58 | 0x400;
    }
    t59 = *G<u32>(r5 + 0xe30);
    r2 = t59;
    if (t59 != 0) {
        cnd_207c08 = (r2 - 0xd00) != 0xe1;
        r2 = r2 - 0xde1;
        if (cnd_207c08) goto L_207c50;
    } else {
        t60 = *G<u8>(r4 + 0x105);
        r2 = t60;
        if (t60 == 0) goto L_207c50;
        t61 = *G<u32>(r4);
        *G<u8>(r4 + 0x105) = r6;
        r2 = t61 | 0x800;
        goto L_207c4c;
    }
    t62 = *G<u8>(r4 + 0x105);
    r2 = t62;
    if (t62 == 1) goto L_207c50;
    t63 = *G<u32>(r4);
    *G<u8>(r4 + 0x105) = r1;
    r2 = t63 | 0x800;
L_207c4c:
    *G<u32>(r4) = r2;
L_207c50:
    t64 = *G<u32>(r5 + 0xe30);
    t65 = *G<u32>(r4 + 0xfc);
    r2 = t64;
    r3 = t65;
    if (t65 != t64) {
        t66 = *G<u32>(r4);
        *G<u32>(r4 + 0xfc) = r2;
        *G<u32>(r4) = t66 | 0x800;
        r3 = t66;
        r2 = t66 | 0x800;
    }
    t67 = *G<u32>(r5 + 0xe34);
    r2 = t67;
    if (t67 != 0) {
        cnd_207c7c = (r2 - 0xd00) != 0xe1;
        r2 = r2 - 0xde1;
        if (cnd_207c7c) goto L_207cc8;
    } else {
        t68 = *G<u8>(r4 + 0x106);
        r1 = t68;
        if (t68 == 0) goto L_207cc8;
        t69 = *G<u32>(r4);
        *G<u8>(r4 + 0x106) = r6;
        *G<u32>(r4) = t69 | 0x1000;
        r1 = t69 | 0x1000;
        goto L_207cc8;
    }
    t70 = *G<u8>(r4 + 0x106);
    r2 = t70;
    if (t70 != 1) {
        t71 = *G<u32>(r4);
        *G<u8>(r4 + 0x106) = r1;
        *G<u32>(r4) = t71 | 0x1000;
        r2 = t71 | 0x1000;
    }
L_207cc8:
    t72 = *G<u32>(r5 + 0xe34);
    t73 = *G<u32>(r4 + 0x100);
    r1 = t72;
    r2 = t73;
    if (t73 != t72) {
        t74 = *G<u32>(r4);
        *G<u32>(r4 + 0x100) = r1;
        *G<u32>(r4) = t74 | 0x1000;
        r2 = t74;
        r1 = t74 | 0x1000;
    }
    *G<u8>(r5 + 0x17) = r6;
    t75 = *G<u32>(r0);
    r1 = t75;
    if (t75 != 0) {
        if (r1 != r5) {
            t76 = *G<u32>(r1 + 0xe38);
            t77 = *G<u32>(r5 + 0xe38);
            r1 = t76;
            r2 = t77;
            if (t76 != t77) {
                *G<u32>(r4) = *G<u32>(r4) | 0x100;
                t79 = *G<u32>(r0);
                r1 = t79;
                if (t79 == 0) goto L_207d40;
            }
        }
        t80 = *G<u32>(r0);
        t81 = *G<u8>(t80 + 0x15);
        if ((t81 != 0) && (t80 != r5)) { t82 = *G<u32>(t80 + 4); }
        if ((t81 != 0) && (t80 != r5)) { t83 = (u32)sub_1FF874((((t81 != 0) && (t80 != r5)) ? t82 : t80), 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        t84 = (((t81 != 0) && (t80 != r5)) ? t83 : (((t81 != 0) && (t80 != r5)) ? t82 : t80));
        r0 = t84;
        r1 = t81;
    }
L_207d40:
    *G<u32>(*G<u32>(r8 + 8)) = r5;
    *G<u32>(r4 + 0x1c) = r7;
    t86 = *G<u8>(r5 + 0x424);
    *G<u8>(r4 + 0x1b) = t86;
    return t86;
}

// 0x208068: machine-generated draft
GFUNC(0x208068, u32, sub_208068, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x2f0550) = r0;
    return r0;
}

// 0x2080c8: machine-generated draft
// not decompiled yet: sub_11FF58, sub_20CE80, sub_20CEC8, sub_20D058, sub_20D0C8
GFUNC(0x2080c8, u32, sub_2080C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_20D0C8(0, 0, r2);
    t2 = (u32)sub_20CEC8();
    t3 = (u32)sub_11FF58(t2, r0);
    if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_20CE80(t3, 0x2080e8); }
    return sub_20D058();
}

// 0x2080f4: machine-generated draft
GFUNC(0x2080f4, u32, sub_2080F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2f054b) = r0;
    return r0;
}

// 0x208e08: machine-generated draft
// not decompiled yet: sub_20CDCC
GFUNC(0x208e08, u32, sub_208E08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t3{};
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    t1 = (u32)sub_20CDCC(r0 + 0x10, r1, r2, 0, f0, f1);
    if ((s32)(t1 & 0x80000000) >= (s32)0) { *G<u8>(r0 + 4) = r2; }
    t3 = (((s32)(t1 & 0x80000000) < (s32)0) ? 0 : (((s32)(t1 & 0x80000000) >= (s32)0) ? 1 : (t1 & 0x80000000)));
    if ((s32)(t1 & 0x80000000) >= (s32)0) { *G<u8>(r0 + 5) = t3; }
    return t3;
}

// 0x2093dc: machine-generated draft
GFUNC(0x2093dc, u32, sub_2093DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    *G<u16>(r1) = *G<u16>(r0 + 0x10);
    *G<u16>(r1 + 2) = *G<u16>(r0 + 0x12);
    t3 = (u32)(s32)*G<s8>(r0 + 0x18);
    return t3;
}

// 0x209460: machine-generated draft
// not decompiled yet: sub_2051F4
GFUNC(0x209460, u32, sub_209460, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    float t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0xc);
    r5 = r1;
    f16 = f0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 8);
        *G<float>(t2 + 0xcc) = f16;
        *G<float>(t2 + 0xd0) = f16;
        *G<float>(t2 + 0xd4) = f16;
        *G<float>(t2 + 0xd8) = 1.0f;
        t3 = (u32)sub_2051F4(t2 + 0xcc);
        *G<u32>(t2 + 0x100) = t3;
        *G<float>(t2 + 0xbc) = f16;
        *G<float>(t2 + 0xc0) = f16;
        *G<float>(t2 + 0xc4) = f16;
        *G<float>(t2 + 0xc8) = 1.0f;
        t4 = (u32)sub_2051F4(t2 + 0xbc);
        *G<u32>(t2 + 0xfc) = t4;
        *G<float>(t2 + 0xdc) = f16;
        *G<float>(t2 + 0xe0) = f16;
        *G<float>(t2 + 0xe4) = f16;
        *G<float>(t2 + 0xe8) = 1.0f;
        t5 = (u32)sub_2051F4(t2 + 0xdc);
        *G<u32>(t2 + 0x104) = t5;
        *G<float>(t2 + 0xec) = f16;
        *G<float>(t2 + 0xf0) = f16;
        *G<float>(t2 + 0xf4) = f16;
        *G<float>(t2 + 0xf8) = 1.0f;
        t6 = (u32)sub_2051F4(t2 + 0xec);
        *G<u32>(t2 + 0x108) = t6;
        *G<u32>(t2 + 0xb8) = 0;
        *G<float>(t2 + 0x48) = 0.0f;
        *G<float>(t2 + 0x4c) = 0.0f;
        *G<float>(t2 + 0x50) = 0.0f;
        t7 = *G<float>(r5);
        t8 = *G<float>(r5 + 4);
        t9 = *G<float>(r5 + 8);
        *G<float>(t2 + 0x10c) = t7 * (1.0f / sqrtf((((t7 * t7) + t8 * t8) + t9 * t9)));
        *G<float>(t2 + 0x110) = t8 * (1.0f / sqrtf((((t7 * t7) + t8 * t8) + t9 * t9)));
        *G<float>(t2 + 0x114) = t9 * (1.0f / sqrtf((((t7 * t7) + t8 * t8) + t9 * t9)));
        r4 = t2 + 0x110;
        f17 = 1.0f;
        r1 = 0;
        r0 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t8 * (1.0f / sqrtf((((t7 * t7) + t8 * t8) + t9 * t9)));
        f1 = t9 * (1.0f / sqrtf((((t7 * t7) + t8 * t8) + t9 * t9)));
        f2 = t7 * (1.0f / sqrtf((((t7 * t7) + t8 * t8) + t9 * t9)));
        f3 = 1.0f / sqrtf((((t7 * t7) + t8 * t8) + t9 * t9));
        f4 = sqrtf((((t7 * t7) + t8 * t8) + t9 * t9));
        r5 = r5 + 4;
    }
    return r0;
}

// 0x20b120: machine-generated draft
// not decompiled yet: sub_11EF34
GFUNC(0x20b120, u32, sub_20B120, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_11EF34();
    return r0;
}

// 0x20b134: machine-generated draft
// not decompiled yet: sub_111188, sub_20B120
GFUNC(0x20b134, u32, sub_20B134, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_111188();
    *G<u32>(0x2f0770) = *G<u32>(0x2f0770) - 1;
    t3 = (u32)sub_20B120(r0 + 0x788);
    return t3 - 0x788;
}

// 0x20b374: machine-generated draft
// not decompiled yet: sub_10A150, sub_10AA48, sub_110BB4, sub_111A60, sub_111A74, sub_111B40, sub_11F668, sub_1297BC, sub_204B40, sub_208078, sub_208140, sub_20816C, sub_208198, sub_20CE80, sub_20CF78, sub_20CF8C, sub_20D034, sub_20D184, sub_20D45C
GFUNC(0x20b374, u32, sub_20B374, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t6{}, t8{}, t9{};
    float t55{};
    bool cnd_20b588{}, cnd_20b594{}, cnd_20b5ac{}, cnd_20b5c0{};
    u32 fl_20b574a{}, fl_20b574b{};
    const Frame fr(136, 16);   // 120 bytes of locals, 4 stack arguments
    *G<u32>(fr + 120) = a4;
    *G<u32>(fr + 124) = a5;
    *G<u32>(fr + 128) = a6;
    *G<u32>(fr + 132) = a7;
    *G<u32>(fr + 68) = r0;
    *G<u32>(fr + 72) = r1;
    *G<u32>(fr + 76) = r2;
    *G<u32>(fr + 80) = r3;
    t1 = *G<u32>(fr + 0x78);
    *G<u32>(fr + 0x38) = 0;
    t2 = (u32)sub_10A150();
    t3 = (u32)sub_20D184(0);
    r4 = 0;
    r7 = r0;
    r9 = r3;
    r10 = t1;
    r14 = 0;
    r11 = t2;
    r1 = 0;
    r0 = t3;
    if (t2 == 0x63) goto L_20b4fc;
    t4 = (u32)sub_20D034(0, 0, r2);
    t5 = (u32)sub_20CF78();
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r11 == 0x62) goto L_20b52c;
    t6 = (u32)sub_208140();
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_20b3bc:
    *G<u32>(fr + 0x14) = *G<u32>(fr + 0x48);
    t8 = *G<u32>(fr + 0x4c);
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x18) = t8;
    t9 = *G<u32>(fr + 0x80);
    t10 = *G<u32>(fr + 0x84);
    *G<u32>(fr + 4) = fr + 0x10;
    *G<u32>(fr + 8) = t9;
    *G<u32>(fr + 0xc) = t10;
    *G<u32>(fr + 0) = fr + 0x1c;
    t11 = *G<u32>(fr + 0x14);
    t13 = (u32)sub_1297BC(fr + 0x20, fr + 0x24, t11, *G<u32>(fr + 0x18), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r0 = t13;
    r2 = 0;
    r3 = 0;
    r1 = 0xfbc00000;
    r6 = 1;
    r8 = 1;
    r14 = 0;
    r5 = t13;
    if (0xfbc00000 != (t13 << 0x16)) {
        r0 = r5 & 0x80000000;
        if (!((s32)(r5 & 0x80000000) < 0)) {
            t14 = *G<u32>(0x2f05b8);
            r0 = 0x2f0570;
            r12 = t14;
            if (t14 != 0) {
                t15 = *G<u32>(fr + 0x10);
                t16 = *G<u32>(fr + 0x18);
                *G<u32>(fr + 8) = t15;
                t17 = *G<u32>(fr + 0x1c);
                *G<u32>(fr + 0) = t16;
                *G<u32>(fr + 4) = t17;
                t18 = *G<u32>(fr + 0x14);
                t19 = *G<u32>(fr + 0x20);
                t20 = *G<u32>(fr + 0x24);
                t22 = fcallx(r12, *G<u32>(r0 + 0x88), t19, t20, t18, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24));
                t55 = xr.s0;
                r2 = 0;
                r1 = 0;
                r4 = fr + 0x20;
                r3 = 0;
                r0 = t22;
                r14 = 0;
                f0 = t55;
                r8 = t22;
            }
        }
        t23 = *G<u32>(fr + 0x20);
        if (r9 != 0) { t24 = *G<u32>(fr + 0x1c); }
        t25 = *G<u32>(fr + 0x24);
        *G<u32>(fr + 0x38) = t23;
        if (r9 != 0) { *G<u32>(r9) = ((r9 != 0) ? t24 : r1); }
        if (r10 != 0) { t26 = *G<u32>(fr + 0x10); }
        if (r10 != 0) { *G<u32>(r10) = ((r10 != 0) ? t26 : t23); }
        r0 = ((r10 != 0) ? t26 : t23);
        r1 = ((r9 != 0) ? t24 : r1);
        r4 = t25;
        r6 = r8;
    }
    r0 = (u32)(s32)(s8)r6;
    if ((u32)(s32)(s8)r6 == 0) goto L_20b3bc;
    if (r7 != 0) { t27 = *G<u32>(fr + 0x38); }
    if (r7 != 0) { *G<u32>(r7) = ((r7 != 0) ? t27 : r0); }
    r0 = r5 & 0x80000000;
    if (!((s32)(r5 & 0x80000000) < 0)) {
        if (!((r4 == 1) || (r4 == 0xb))) {
            if (!((r4 == 0xa) || (r4 == 0xc))) {
                if (!((r4 == 0xd) || (r4 == 0xf))) {
                    if ((r4 != 0xe) && (r4 != 0x11)) goto L_20b3bc;
                }
            }
        }
        t28 = (u32)sub_10AA48();
        r0 = t28;
        r1 = 0;
        r14 = 0;
    }
    r0 = ((0xfbc00000 == (r5 << 0x16)) ? 0xffffffff : 0xfbc00000);
    if (0xfbc00000 == (r5 << 0x16)) goto L_20b524;
    t29 = (u32)sub_20D45C();
    r0 = t29;
    r14 = 0;
    if (t29 == 0) goto L_20b540;
    goto L_20b574;
L_20b4fc:
    if (r7 != 0) { *G<u32>(r7) = r4; }
    if (r9 != 0) { *G<u32>(r9) = r4; }
    if (r10 != 0) {
        t30 = *G<u32>(0x2f0528);
        *G<u32>(r10) = t30;
        r0 = t30;
    }
    r0 = 0;
L_20b524:
    return r0;
L_20b52c:
    t31 = (u32)sub_20D184(0);
    r0 = t31;
    r1 = 0;
    r14 = 0;
    goto L_20b3bc;
L_20b540:
    if (r11 != 3) {
        if (!((r4 == 0xc) || (r4 == 1))) {
            t32 = (u32)sub_20CF8C(1);
            t33 = (u32)sub_111B40();
            if ((t33 >> 0x1f) != 0) { t34 = (u32)sub_20CE80(t33, 0x20b570); }
            r0 = (((t33 >> 0x1f) != 0) ? t34 : t33);
            r1 = 0x20b570;
            r2 = t33 >> 0x1f;
            r3 = 0;
            r14 = 0;
        }
    }
L_20b574:
    fl_20b574a = r4;
    fl_20b574b = 0xd;
    if (r4 == 0xd) goto L_20b634;
    if ((s32)fl_20b574a <= (s32)fl_20b574b) {
        if (r4 == 1) goto L_20b5d0;
        cnd_20b588 = r4 == 0xa;
        r4 = ((r4 == 0xa) ? 2 : r4);
        if (cnd_20b588) goto L_20b5d0;
        cnd_20b594 = r4 == 0xb;
        r4 = ((r4 == 0xb) ? 3 : r4);
        if (cnd_20b594) goto L_20b5d0;
        if (r4 == 0xc) goto L_20b614;
    } else {
        cnd_20b5ac = r4 == 0xe;
        r4 = ((r4 == 0xe) ? 6 : r4);
        if (cnd_20b5ac) goto L_20b5d0;
        if (r4 == 0xf) goto L_20b690;
        cnd_20b5c0 = r4 == 0x11;
        r4 = ((r4 == 0x11) ? 9 : r4);
        if (cnd_20b5c0) goto L_20b63c;
    }
    r4 = 1;
L_20b5d0:
    t35 = (u32)sub_208078(1, 0, r2, r3, f0);
    if ((r11 == 0xe) || (r11 == 5)) { t36 = (u32)sub_204B40((((r11 == 0xe) || (r11 == 5)) ? 1 : t35)); }
    if ((r11 == 0xe) || (r11 == 5)) { t37 = xr.r1; }
    t38 = (((r11 == 0xe) || (r11 == 5)) ? t36 : (((r11 == 0xe) || (r11 == 5)) ? 1 : t35));
    r0 = t38;
    r1 = t37;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((r4 == 1) || (r4 == 2)) goto L_20b63c;
    if ((r4 == 3) || (r4 == 4)) goto L_20b63c;
    t39 = (((r4 != 5) && (r4 != 6)) ? (r4 == 9) : ((r4 == 5) || (r4 == 6)));
    if (t39 != 0) goto L_20b63c;
    goto L_20b684;
L_20b614:
    t40 = (u32)sub_110BB4(0, r1, r2, r3, f0);
    t41 = (u32)sub_111A60();
    r4 = 4;
    r0 = t41;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_20b63c;
L_20b634:
    t42 = (u32)sub_110BB4(0, r1, r2, r3, f0);
    r4 = 5;
    r0 = t42;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_20b63c:
    t43 = (u32)sub_20D45C();
    r5 = ((t43 == 0) ? 0x10 : 0);
    r0 = t43;
    r14 = 0;
    if (t43 != 0) {
        r5 = ((r0 == 1) ? 0x20 : r5);
        if (r0 != 1) {
            r5 = ((r0 == 2) ? 0x40 : r5);
            if (r0 != 2) {
                r5 = ((r0 == 3) ? 0x80 : r5);
            }
        }
    }
    t44 = (u32)sub_20816C(r5);
    t45 = (u32)sub_208140();
    r0 = t45;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_20b684:
    if (r4 != 7) goto L_20b6c0;
    goto L_20b6b4;
L_20b690:
    t46 = (u32)sub_208198(1);
    t47 = (u32)sub_11F668(1);
    r4 = 7;
    r0 = t47;
    r1 = 0;
    r14 = 0;
    goto L_20b5d0;
L_20b6b4:
    t48 = (u32)sub_111A74(1, 1);
    r1 = 0;
    r0 = t48;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_20b6c0:
    if (!((r11 == 0xe) || (r11 == 4))) {
        if ((r11 != 5) && (r11 != 0x12)) goto L_20b728;
    }
    if ((r4 != 4) && (r4 != 5)) { t49 = (u32)sub_20CF8C((((r4 != 4) && (r4 != 5)) ? 1 : r0)); }
    t50 = (((r4 != 4) && (r4 != 5)) ? t49 : (((r4 != 4) && (r4 != 5)) ? 1 : r0));
    t51 = (u32)sub_20D45C();
    r0 = t51;
    r14 = 0;
    if (t51 == 0) {
        if (r4 != 7) {
            t52 = (u32)sub_208198(0);
            t53 = (u32)sub_20816C(1);
            t54 = (u32)sub_208140();
            r0 = t54;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
        }
    }
L_20b728:
    return r4;
}

// 0x20bd54: machine-generated draft
// not decompiled yet: sub_110B7C
GFUNC(0x20bd54, u32, sub_20BD54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 8);
    r1 = t1;
    if (t1 != 0) {
        return sub_110B7C(r0, 0, 0, r3);
    }
    return r0;
}

// 0x20bde0: machine-generated draft
GFUNC(0x20bde0, u32, sub_20BDE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x34) = *G<u32>(r1);
    *G<u32>(r0 + 0x38) = *G<u32>(r1 + 4);
    *G<u32>(r0 + 0x3c) = *G<u32>(r1 + 8);
    return r0 + 0x34;
}

// 0x20c2a4: machine-generated draft
// not decompiled yet: sub_205E84, sub_20C2CC, sub_20C720
GFUNC(0x20c2a4, u32, sub_20C2A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_20C720(r0, r1, 0, 0, f0, f1);
    if (t1 == 0) return sub_20C2CC(t1);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    return sub_205E84(*G<u32>(0x2ef7ec), r0);
}

// 0x20c388: machine-generated draft
GFUNC(0x20c388, u32, sub_20C388, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Node_SetVisible(*G<u32>(*G<u32>(r0) + 0x10), 1));
}

// 0x20c544: machine-generated draft
// not decompiled yet: sub_209394, sub_2093B8, sub_2093C4, sub_20B9C8, sub_20D308, sub_20DCD8
GFUNC(0x20c544, u32, sub_20C544, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_2093C4(fr + 0, *G<u32>(0x2eff10));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_20D308(t2); }
    t5 = *G<u32>(fr + 0);
    t7 = (u32)sub_2093C4(fr + 0, *G<u32>(0x2d1d50));
    if ((t7 >> 0x1f) != 0) { t8 = (u32)sub_20D308(t7); }
    if ((t7 >> 0x1f) != 0) { t9 = xr.r1; }
    t10 = *G<u32>(fr + 0);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r7 = 0x2ef758;
    r3 = 0;
    r14 = 0;
    r8 = t5;
    r0 = t10;
    r1 = (((t7 >> 0x1f) != 0) ? t9 : (t7 >> 0x1f));
    r2 = 0;
    if (t5 == t10) goto L_20c5e8;
    *G<u32>(r4 + 0xb94) = 0xffffffff;
    *G<u32>(r4 + 0xb90) = r5;
    r0 = 0xffffffff;
L_20c5a4:
    t12 = (u32)sub_20DCD8(*G<u32>(r7));
    t13 = xr.r1;
    t14 = *G<u32>(r4 + 0xb90);
    r0 = t14;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 != 0) goto L_20c5a4;
    t15 = *G<u32>(r4 + 0xb94);
    t16 = (u32)sub_20B9C8(r4, t15);
    r1 = t15;
    r0 = t16;
    r2 = 0;
    r14 = 0;
    r5 = t16;
    if (t16 != 0) {
        t17 = (u32)sub_2093B8(r0);
        t18 = (u32)sub_209394(r5, 1);
        r1 = 0;
        r14 = 0;
        r0 = t18;
    }
    r0 = *G<u32>(r4 + 0xb94);
L_20c5e4:
    return r0;
L_20c5e8:
    t20 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t20 + 1;
    if (((t20 + 1) + 1) == 0) { *G<u32>(r4 + 4) = ((((t20 + 1) + 1) == 0) ? 1 : (t20 + 1)); }
    t24 = vcall(*G<u32>(r4 + 0xd0), 2, ((((t20 + 1) + 1) == 0) ? 1 : (t20 + 1)), r5);
    r0 = ((t24 == 0) ? 0xffffffff : t24);
    r2 = 0;
    r7 = ((((t20 + 1) + 1) == 0) ? 1 : (t20 + 1));
    r1 = 0;
    r3 = t24;
    r14 = 0;
    if (t24 == 0) goto L_20c5e4;
    t25 = *G<u32>(r4 + 8);
    if (t25 == 0) { *G<u32>(r0) = 0; }
    r1 = t25;
    r12 = 0;
    if (t25 != 0) {
        if (r1 == r0) goto L_20c67c;
        t26 = *G<u32>(r1);
        r2 = t26;
        if (t26 != 0) {
        L_20c650:
            if (r2 == r0) goto L_20c67c;
            t27 = *G<u32>(r2);
            r1 = r2;
            r2 = t27;
            if (t27 != 0) goto L_20c650;
        }
        *G<u32>(r0) = r12;
        if (r1 != 0) { *G<u32>(r1) = r3; }
        if (r1 != 0) goto L_20c67c;
    }
    *G<u32>(r4 + 8) = r3;
L_20c67c:
    t28 = *G<u16>(r4);
    *G<u16>(r4) = t28 + 1;
    r0 = t28 + 1;
    if (r6 != 0) {
        t29 = (u32)sub_209394(r3, 0);
        r1 = 0;
        r0 = t29;
        r14 = 0;
    } else {
        t30 = (u32)sub_2093B8(r3);
        r0 = t30;
        r1 = 0;
        r14 = 0;
    }
    return r7;
}

// 0x20c6c4: machine-generated draft
// not decompiled yet: sub_205E84
GFUNC(0x20c6c4, u32, sub_20C6C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    if (r0 != 0) {
        return sub_205E84(*G<u32>(0x2ef7ec), r0);
    }
    return r0;
}

// 0x20d194: machine-generated draft
// not decompiled yet: sub_11FF9C, sub_2006C8, sub_2006E8, sub_20B374, sub_20CE64, sub_20CE80, sub_20CF08, sub_20D058, sub_20D0C8, sub_20D184
GFUNC(0x20d194, u32, sub_20D194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t20{};
    const Frame fr(48);   // 48 bytes of locals
    if (r1 != 0) { *G<u8>(r1) = 0; }
    t1 = (u32)sub_20CE64();
    r5 = r1;
    r4 = 0;
    r6 = 0;
    r7 = r0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_20D0C8(0, 0, r2);
        t3 = (u32)sub_2006E8(0x400, fr + 0);
        if ((t3 >> 0x1f) != 0) { t5 = (u32)sub_20CE80(t3, 0x20d1d8); }
        t6 = (u32)sub_20D058();
        t7 = *G<u8>(fr + 0);
        r8 = 0x400;
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 == 0) goto L_20d2e8;
    }
    t8 = (u32)sub_2006C8();
    r0 = t8;
    r14 = 0;
    if (t8 != 0) {
        t9 = (u32)sub_20D0C8(0, 0, r2);
        t10 = (u32)sub_2006E8(0x200, fr + 0);
        if ((t10 >> 0x1f) != 0) { t12 = (u32)sub_20CE80(t10, 0x20d21c); }
        t13 = (u32)sub_20D058();
        t14 = *G<u8>(fr + 0);
        r8 = 0x200;
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t14 == 0) goto L_20d2e8;
    }
    t15 = (u32)sub_20D184(3);
    r0 = t15;
    r1 = 0;
    r14 = 0;
    r8 = 0xc8a0cff0;
    r9 = 0xe0a0cc08;
    r10 = 0xc8a0cc02;
L_20d24c:
    t16 = (u32)sub_20D0C8(0, 0, r2);
    t17 = (u32)sub_11FF9C(r7);
    t18 = (u32)sub_20D058();
    t19 = (((t17 != r8) && (t17 != r9)) ? (t17 == r10) : ((t17 == r8) || (t17 == r9)));
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t17;
    if (t19 == 0) {
        if (r4 == 0) goto L_20d2b8;
        goto L_20d2e8;
    }
    t20 = (u64)0xa * (u64)0xf4240;
    t21 = (u32)sub_20CF08((u32)t20, (0xa * 0) + (((u32)((s32)0xa >> 0x1f) * 0xf4240) + (u32)(t20 >> 32)), 0, 0);
    t22 = xr.r1;
    r1 = t22;
    r3 = 0;
    r2 = 0;
    r0 = t21;
    r4 = (u32)(t20 >> 32);
    r14 = 0;
    goto L_20d24c;
L_20d2b8:
    t23 = *G<u32>(0x2f0530);
    t24 = *G<u32>(0x2f0534);
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 8) = t23;
    *G<u32>(fr + 0xc) = t24;
    t25 = (u32)sub_20B374(0, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    if (r5 != 0) { *G<u8>(r5) = t25; }
    r0 = t25;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
L_20d2e8:
    return r4;
}

// 0x20d4e4: machine-generated draft
// not decompiled yet: sub_209040, sub_209060
GFUNC(0x20d4e4, u32, sub_20D4E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_20d4e4{};
    t1 = (u32)sub_209060(r0 + 0xc, 0, 0, r3);
    t2 = *G<u32>(r1);
    if (t2 == r1) { *G<u32>(r0 + 8) = 0; }
    cnd_20d4e4 = t2 == r1;
    r6 = r0;
    r4 = r1;
    r5 = r0 + 0xc;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = 0;
    r1 = t2;
    if (!(cnd_20d4e4)) {
        t3 = *G<u32>(r6 + 8);
        if (t3 == r4) { t4 = *G<u32>(t3 + 4); }
        if (t3 == r4) { *G<u32>(r6 + 8) = ((t3 == r4) ? t4 : t3); }
        t5 = *G<u32>(r4 + 4);
        *G<u32>(t5) = *G<u32>(r4);
        t7 = *G<u32>(r4);
        t8 = *G<u32>(r4 + 4);
        *G<u32>(t7 + 4) = t8;
        r1 = t7;
        r2 = t8;
    }
    *G<u32>(r4 + 4) = r0;
    *G<u32>(r4) = r0;
    *G<u32>(r4 + 8) = r0;
    *G<u32>(r4 + 0xc) = r0;
    return sub_209040(r5);
}

// 0x20d6e4: machine-generated draft
// not decompiled yet: sub_126750
GFUNC(0x20d6e4, u32, sub_20D6E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_126750(0, 0, 0, r3);
}

// 0x20db5c: machine-generated draft
// not decompiled yet: sub_10F5D0, sub_20C998, sub_20CA28, sub_20DCD8
GFUNC(0x20db5c, u32, sub_20DB5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t18{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x31);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0x4c);
        if (t2 == 0) { *G<u8>(r4 + 0x4c) = ((t2 == 0) ? 1 : t2); }
        r0 = ((t2 == 0) ? 1 : t2);
        r6 = 0x2ef758;
        r5 = 0xa;
    L_20db88:
        t3 = *G<u8>(r4 + 0x4c);
        r0 = t3;
        if (t3 != 0) {
            if (r0 != 1) {
                if (r0 == 2) goto L_20dbe0;
                if (r0 != 0xa) goto L_20dc14;
                goto L_20dc00;
            }
            t5 = (u32)sub_20CA28(*G<u32>(r4 + 0x10));
            t6 = *G<u8>(r4 + 0x35);
            if (t6 == 0) { *G<u8>(r4 + 0x4c) = r5; }
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t6 == 0) goto L_20dc14;
            t8 = *G<u8>(r4 + 0x4c);
            *G<u8>(r4 + 0x4c) = t8 + 1;
            r0 = t8 + 1;
            goto L_20dc14;
        L_20dbe0:
            t9 = *G<u32>(r4 + 0x14);
            t10 = *G<u8>(t9 + 0x34);
            r0 = t9;
            r1 = t10;
            if (t10 != 0) goto L_20dc14;
            *G<u8>(r4 + 0x4c) = r5;
            goto L_20dc14;
        L_20dc00:
            t12 = (u32)sub_20C998(*G<u32>(r4 + 0x10));
            r0 = t12;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t12 == 0) goto L_20dc28;
        L_20dc14:
            t14 = (u32)sub_20DCD8(*G<u32>(r6));
            t15 = xr.r1;
            r0 = t14;
            r1 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_20db88;
        L_20dc28:
            *G<u8>(r4 + 0x4c) = *G<u8>(r4 + 0x4c) + 1;
            t18 = (u32)sub_10F5D0(*G<u32>(r4 + 0x10));
            *G<u8>(r4 + 0x4c) = 0;
            *G<u8>(r4 + 0x36) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return 1;
}

// 0x20de78: machine-generated draft
// not decompiled yet: sub_20D4E4
GFUNC(0x20de78, u32, sub_20DE78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 8);
    r1 = t1;
    if (t1 != 0) {
        return sub_20D4E4(0x33c5d0, r0, 0, r3);
    }
    return r0;
}

// 0x20e0cc: machine-generated draft
// not decompiled yet: sub_20DE98
GFUNC(0x20e0cc, u32, sub_20E0CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0x2df7d8;
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)HAND(Obj_Zero16(r0 + 8));
    t2 = (u32)HAND(Obj_Zero16(t1 + 0x10));
    *G<u32>(t2 + 0x14) = 0xffffffff;
    *G<u32>(t2 + 0x10) = 0;
    *G<u32>(t2 + 0x18) = 0xffffffff;
    *G<float>(t2 + 0x1c) = 0.0f;
    *G<float>(t2 + 0x20) = 0.0f;
    *G<float>(t2 + 0x24) = 0.0f;
    *G<u32>(t2 + 0x2a8) = 0;
    *G<u8>(t2 + 0x2ac) = 0;
    *G<u32>(t2 + 0x2b0) = 0;
    t3 = (u32)sub_20DE98(t2 + 0x28, 0x280);
    return t2 - 0x18;
}

// 0x20ee38: machine-generated draft
// not decompiled yet: sub_20DE98
GFUNC(0x20ee38, u32, sub_20EE38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0) = 0x2df818;
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)HAND(Obj_Zero16(r0 + 8));
    t2 = (u32)HAND(Obj_Zero16(t1 + 0x10));
    *G<u32>(t2 + 0x10) = 0;
    *G<u32>(t2 + 0x18) = 0xffffffff;
    *G<u32>(t2 + 0x14) = 0;
    *G<u32>(t2 + 0x1c) = 0xffffffff;
    *G<float>(t2 + 0x20) = 0.0f;
    *G<float>(t2 + 0x24) = 0.0f;
    *G<float>(t2 + 0x28) = 0.0f;
    *G<u32>(t2 + 0x3ac) = 0;
    *G<u32>(t2 + 0x3b0) = 0;
    *G<u8>(t2 + 0x3b4) = 0;
    *G<u8>(t2 + 0x3b5) = 0;
    *G<u32>(t2 + 0x3b8) = 0;
    t3 = (u32)sub_20DE98(t2 + 0x2c, 0x254);
    t4 = (u32)sub_20DE98(t2 + 0x280, 0x12a);
    return t2 - 0x18;
}

// 0x20f528: machine-generated draft
GFUNC(0x20f528, u32, sub_20F528, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x118) = 0xffffffff;
    *G<u8>(r0 + 0x12d) = 0;
    return r0;
}

// 0x20f590: machine-generated draft
// not decompiled yet: sub_1E40BC, sub_1F27E4, sub_1F293C, sub_1F3F60, sub_1F761C
GFUNC(0x20f590, u32, sub_20F590, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t13{}, t2{}, t3{}, t4{}, t5{}, t7{}, t9{};
    const Frame fr(160);   // 160 bytes of locals
    t1 = *G<u32>(0x2ef7a8);
    t2 = *G<u32>(0x2ef478);
    t3 = *G<u32>(t1 + 8);
    r0 = t2;
    r5 = r1;
    r6 = 0x2ef478;
    r4 = r2;
    r1 = t3;
    if (t3 == 4) goto L_20f5e4;
    r0 = ((r1 != 3) ? 1 : r0);
    if (r1 != 3) goto L_20f5dc;
    t4 = (u32)sub_1F3F60(r0, r5);
    r1 = 0;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t4;
    if ((s32)t4 >= (s32)0) goto L_20f62c;
L_20f5d8:
    r0 = 0;
L_20f5dc:
    return r0;
L_20f5e4:
    if (r5 >= 8) goto L_20f5d8;
    t5 = (u32)sub_1F3F60(r0, r5);
    r1 = 0;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t5 < (s32)0) goto L_20f5d8;
    t7 = (u32)sub_1E40BC(*G<u32>(0x2ec77c), r5);
    return sub_1F761C(*G<u32>(r6) + 0x48, r4 & 0xff, t7);
L_20f62c:
    t9 = (u32)sub_1F293C(fr + 0x18);
    *G<u32>(t9 + 0x38) = 0;
    *G<u32>(t9 + 0x3c) = 0;
    *G<u32>(fr + 0) = 1;
    t11 = (u32)sub_1F27E4(*G<u32>(r6), (u32)(u16)r5, fr + 8, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t11 == 0) goto L_20f5dc;
    t13 = (u32)sub_1F761C(*G<u32>(r6) + 0x48, r4 & 0xff, fr + 8);
    return t13;
}

// 0x210050: machine-generated draft
// not decompiled yet: sub_20DE98
GFUNC(0x210050, u32, sub_210050, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0) = 0x2df858;
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)HAND(Obj_Zero16(r0 + 8));
    t2 = (u32)HAND(VecCtor(t1 + 0x10, 0x1f6b88, 0x10, 8));
    t3 = (u32)HAND(Obj_Zero16(t2 + 0xe8));
    *G<u32>(t3 + 0x10) = 0xffffffff;
    *G<u32>(t3 + 0x14) = 0;
    *G<u32>(t3 + 0x18) = 0xffffffff;
    *G<u32>(t3 + 0x1c) = 0xffffffff;
    *G<float>(t3 + 0x20) = 0.0f;
    *G<float>(t3 + 0x24) = 0.0f;
    *G<float>(t3 + 0x28) = 0.0f;
    *G<u8>(t3 + 0x2c) = 0;
    *G<u8>(t3 + 0x2d) = 0;
    *G<u32>(t3 + 0x30) = 0;
    t4 = (u32)sub_20DE98(t3 - 0x68, 0x60);
    *G<u32>(t3 - 8) = 0;
    *G<u32>(t3 - 4) = 0;
    return t3 - 0x100;
}

// 0x2114f8: machine-generated draft
// not decompiled yet: sub_1F293C
GFUNC(0x2114f8, u32, sub_2114F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    *G<u32>(r0) = 0x2df898;
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 8) = 0;
    *G<u8>(r0 + 9) = 0;
    t1 = (u32)HAND(Obj_Zero16(r0 + 0xc));
    t2 = (u32)HAND(Obj_Zero16(t1 + 0x10));
    t3 = (u32)HAND(Obj_Zero16(t2 + 0x10));
    t4 = (u32)HAND(Obj_Zero16(t3 + 0x10));
    t5 = (u32)HAND(Obj_Zero16(t4 + 0x10));
    *G<u32>(t5 + 0x10) = 0;
    *G<u8>(t5 + 0x14) = 0;
    *G<u32>(t5 + 0x18) = 0;
    *G<u32>(t5 + 0x1c) = 0;
    t6 = (u32)sub_1F293C(t5 + 0x20);
    *G<u32>(t6 + 0x34) = 0;
    *G<u8>(t6 + 0x5c) = 0;
    return t6 - 0x6c;
}

// 0x2115a8: machine-generated draft
GFUNC(0x2115a8, u32, sub_2115A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x2d3274 + ((((s32)r0 > (s32)0x1b) ? 0 : r0) << 2));
}

// 0x21fafc: machine-generated draft
// not decompiled yet: sub_18530C, sub_1853EC, sub_1854F8, sub_1A60EC, sub_205640
GFUNC(0x21fafc, u32, sub_21FAFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t16{}, t18{}, t19{}, t21{}, t23{}, t25{}, t26{}, t5{}, t6{};
    float t12{}, t13{}, t2{}, t24{}, t4{}, t7{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u8>(r0 + 0x6e);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<float>(r4 + 0x68);
        t4 = *G<float>(*G<u32>(0x2ef744));
        t5 = (u32)sub_1854F8(r4 + 4, 0, 0, 0, t2 * t4, 0.0f, 0, 0, f2);
        t6 = *G<u16>(r4 + 0x6c);
        r0 = t5;
        f16 = t4;
        r1 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 != 0x5a) {
            t7 = *G<float>(r4 + 0x64);
            *G<float>(r4 + 0x64) = t7 + *G<float>(r4 + 0x68) * f16;
            t10 = *G<u32>(*G<u32>(r4 + 0x4c));
            if (t10 > r1) { *G<u32>(r4 + 0x54) = r1; }
            if (t10 > r1) { *G<u8>(r4 + 0x5c) = ((t10 > r1) ? 1 : t10); }
            t11 = (u32)HAND(Cursor_ElementAddr(r4 + 0x48, ((t10 <= r1) ? 0xffffffff : r1)));
            *G<u32>(r4 + 0x58) = t11;
            t12 = *G<float>(r4 + 0x64);
            t13 = *G<float>(t11 + 0x10);
            r0 = t11;
            r5 = r4 + 0x48;
            f0 = t12;
            f1 = t13;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t13 <= t12) {
                t14 = *G<u32>(r0);
                r1 = t14;
                f16 = 240.0f;
                if (t14 != 0) {
                    t15 = *G<u32>(r0 + 8);
                    t16 = *G<u32>(r0 + 0xc);
                    *G<u32>(fr + 0xc) = 0;
                    *G<u32>(fr + 8) = t16;
                    *G<u32>(fr + 0x10) = 0;
                    *G<u32>(fr + 0x14) = 0;
                    *G<u32>(fr + 0x18) = 0;
                    *G<u32>(fr + 0) = r1;
                    *G<u32>(fr + 4) = t15;
                    t18 = (u32)sub_1853EC(r4 + 4, *G<u16>(r4 + 0x6c), fr + 0);
                    *G<float>(fr + 0x20) = 10.0f;
                    *G<float>(fr + 0x24) = f16;
                    r3 = 0;
                    r0 = t18;
                    r1 = fr + 0x20;
                    r2 = 0;
                    r14 = 0;
                    f0 = 10.0f;
                } else {
                    t19 = *G<u32>(r0 + 4);
                    t21 = (u32)sub_18530C(r4 + 4, *G<u16>(r4 + 0x6c), t19, 0, f0);
                    t23 = (u32)sub_205640(fr + 8, *G<u32>(t21 + 4), 0);
                    t24 = *G<float>(fr + 0xc);
                    *G<float>(fr + 0) = 0.0f;
                    *G<float>(fr + 4) = f16 + t24 * 0.5f;
                    r2 = 0;
                    r1 = fr + 0;
                    r0 = t21;
                    r3 = fr + 8;
                    r14 = 0;
                    f0 = t24;
                    f1 = 0.5f;
                    r6 = t21;
                    r5 = fr + 0;
                    f17 = 0.0f;
                    f16 = f16 + t24 * 0.5f;
                }
                t25 = (u32)sub_1A60EC(r0, r1, 0, 0, 0.0f, 0.0f, 0, 0, f2);
                t26 = *G<u16>(r4 + 0x6c);
                *G<u16>(r4 + 0x6c) = t26 + 1;
                r0 = t26 + 1;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return r0;
}

// 0x21fc64: machine-generated draft
// not decompiled yet: sub_18500C, sub_185C4C, sub_1E545C, sub_1E7D44
GFUNC(0x21fc64, u32, sub_21FC64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0) = 0x2dfa8c;
    t1 = (u32)sub_185C4C(r0 + 4);
    t2 = (u32)sub_1E545C(t1 + 0x44);
    *G<float>(t2 + 0x1c) = 0.0f;
    *G<float>(t2 + 0x20) = 0.0f;
    *G<u16>(t2 + 0x24) = 0;
    *G<u8>(t2 + 0x26) = 0;
    *G<u32>(t2 + 0x18) = 0x4ca37800;
    t3 = (u32)sub_1E7D44(t2, 0x4ca37800);
    t4 = (u32)sub_18500C(t2 - 0x44, 0x10, 8);
    return t2 - 0x48;
}

// 0x21fd20: machine-generated draft
// not decompiled yet: sub_18B014, sub_1CA3A0, sub_1CF6A4, sub_20DCD8
GFUNC(0x21fd20, u32, sub_21FD20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{};
    r4 = r0;
    r5 = 0x2ef758;
L_21fd2c:
    t1 = (u32)sub_1CF6A4(r4 + 8);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r14 = 0;
    if (t1 != 0) {
        t3 = (u32)sub_18B014(r4 + 8, 0, 0, r3, 0.0f, f1, 0, 0, f2, f3);
        t4 = (u32)sub_1CA3A0(r4 + 8);
        t6 = (u32)sub_20DCD8(*G<u32>(r5));
        t7 = xr.r1;
        r0 = t6;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_21fd2c;
    }
    return r0;
}

// 0x21fd74: machine-generated draft
// not decompiled yet: sub_1E469C
GFUNC(0x21fd74, u32, sub_21FD74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t3{}, t4{}, t5{}, t7{}, t9{};
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0x138));
    if (t3 > r1) { *G<u32>(t1 + 0x140) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0x148) = 1; }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0x134, ((t3 <= r1) ? 0xffffffff : r1)));
    *G<u32>(t1 + 0x144) = t4;
    t5 = *G<u8>(t4 + 0x19);
    *G<u32>(r0 + 0xc) = r2;
    *G<u32>(r0 + 0x10) = *G<u32>(r2 + 0xa4);
    t7 = *G<u32>(0x2ec8d0);
    t9 = *G<u32>(*G<u32>(t7 + 0xe4));
    if (t9 > t5) { *G<u32>(t7 + 0xec) = t5; }
    if (t9 > t5) { *G<u8>(t7 + 0xf4) = 1; }
    t10 = (u32)HAND(Cursor_ElementAddr(t7 + 0xe0, ((t9 <= t5) ? 0xffffffff : t5)));
    *G<u32>(t7 + 0xf0) = t10;
    t11 = *G<u16>(t10 + 0x18);
    t12 = *G<u16>(t10 + 0x1a);
    t13 = *G<u16>(t10 + 0x1c);
    t14 = (u32)sub_1E469C(r0 + 8, 0, t11, r3, f0, f1);
    t15 = (u32)sub_1E469C(r0 + 8, 1, t12, 0, 0.0f, 0.0f);
    return sub_1E469C(r0 + 8, 2, t13, 0, 0.0f, 0.0f);
}

// 0x21fe50: machine-generated draft
// not decompiled yet: sub_18B5B4, sub_1CA300
GFUNC(0x21fe50, u32, sub_21FE50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{};
    bool cnd_21fe64{};
    *G<u32>(r0) = 0x2dfa9c;
    r5 = r0;
    r4 = 0;
    r0 = 0x2dfa9c;
L_21fe64:
    t1 = (u32)sub_1CA300(r5 + 8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
    cnd_21fe64 = ((r4 + 1) & 0xff) < 5;
    r1 = 0;
    r0 = r4 + 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = (r4 + 1) & 0xff;
    if (cnd_21fe64) goto L_21fe64;
    t2 = (u32)sub_18B5B4(r5 + 8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return t2 - 8;
}

// 0x21ff2c: machine-generated draft
// not decompiled yet: sub_1D8160
GFUNC(0x21ff2c, u32, sub_21FF2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    return sub_1D8160(r0, 0x2d08a8, *G<u32>(0x2ef7d8), 4, f0, f1);
}

// 0x2201bc: machine-generated draft
// not decompiled yet: sub_1DBE18, sub_205E84
GFUNC(0x2201bc, u32, sub_2201BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t6{};
    t1 = *G<u32>(r0);
    t3 = (u32)sub_205E84(*G<u32>(0x2ef7d8), t1);
    t4 = *G<u8>(r0 + 0xc);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 != 0) {
        t6 = (u32)sub_1DBE18(*G<u32>(0x2ec9ec), 0, 0, 0, f0, f1);
        *G<u8>(r4 + 0xc) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x220200: machine-generated draft
GFUNC(0x220200, u32, sub_220200, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0xe7e3ffff;
    *G<u8>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0xd) = 0;
    *G<u8>(r0 + 0xe) = 0;
    return r0;
}

// 0x220228: machine-generated draft
GFUNC(0x220228, u32, sub_220228, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2ec9e8) = 0;
    return r0;
}

// 0x229d60: machine-generated draft
GFUNC(0x229d60, u32, sub_229D60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0xc);
    if (t1 == 0) { t2 = *G<u32>(r0 + 0x40); }
    t3 = (((t1 != 0) || (((t1 == 0) ? t2 : r0) != 0)) ? 1 : ((t1 == 0) ? t2 : r0));
    return t3;
}

// 0x229d78: machine-generated draft
// not decompiled yet: sub_205E84
GFUNC(0x229d78, u32, sub_229D78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    r0 = *G<u32>(0x2ef7e4);
    if (r1 != 0) {
        return sub_205E84(r0, r1);
    }
    return r0;
}

// 0x22affc: machine-generated draft
// not decompiled yet: sub_142B28, sub_1F10A4, sub_1F6C58, sub_1F8380, sub_1F83FC
GFUNC(0x22affc, u32, sub_22AFFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_22affc{}, cnd_22b104{}, cnd_22b118{};
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 1) = 0;
    *G<u8>(r0 + 2) = 0;
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)sub_1F10A4(r1);
    cnd_22affc = r1 == 0;
    r4 = r1;
    r7 = r0;
    r9 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    if (!(cnd_22affc)) {
        t2 = *G<u32>(0x2ec8d0);
        t3 = *G<u8>(t2 + 0x554);
        if (t3 == 3) { t4 = *G<u32>(t2 + 0x548); }
        if ((t3 == 3) && (r4 == ((t3 == 3) ? t4 : t3))) { t5 = *G<u32>(t2 + 0x54c); }
        t6 = (((t3 == 3) && (r4 == ((t3 == 3) ? t4 : t3))) ? t5 : (t2 + 0x540));
        if ((t3 != 3) || (r4 != ((t3 == 3) ? t4 : t3))) { t7 = (u32)sub_1F6C58(t6, r4); }
        t8 = (u32)HAND(Cursor_ElementAddr(t2 + 0x540, (((t3 != 3) || (r4 != ((t3 == 3) ? t4 : t3))) ? t7 : t6)));
        *G<u32>(t2 + 0x550) = t8;
        *G<u32>(r7 + 4) = r4;
        r0 = t8;
        r1 = 0;
        r6 = t2 + 0x540;
        r2 = 0;
        r14 = 0;
        r5 = t8;
    } else {
        t9 = (u32)sub_1F10A4(r4);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t9;
    }
    t10 = *G<u8>(r5 + 0x28);
    t11 = *G<u8>(r5 + 0x29);
    t12 = ((t11 != 0) ? (((t10 != 0) ? t10 : 0) + t11) : ((t10 != 0) ? t10 : 0));
    t13 = *G<u8>(r5 + 0x2a);
    t14 = *G<u8>(r5 + 0x2b);
    t15 = ((t14 != 0) ? (((t13 != 0) ? (t12 + t13) : t12) + t14) : ((t13 != 0) ? (t12 + t13) : t12));
    t16 = *G<u8>(r5 + 0x2c);
    t17 = ((t16 != 0) ? 4 : ((t14 != 0) ? 3 : ((t13 != 0) ? 2 : ((t11 != 0) ? 1 : 0))));
    r4 = ((((t16 != 0) ? (t15 + t16) : t15) == 0) ? 0xff : 0);
    r0 = t16;
    r6 = ((t16 != 0) ? (t15 + t16) : t15);
    r8 = t17;
    if (((t16 != 0) ? (t15 + t16) : t15) != 0) {
        t18 = (u32)sub_1F83FC();
        t19 = (u32)sub_1F8380(t18, r6);
        r0 = 0;
        r14 = 0;
        r1 = t19;
        r2 = 0;
        r3 = 0;
        if (r8 > 0) {
        L_22b104:
            t20 = *G<u8>((r5 + r4) + 0x28);
            cnd_22b104 = (r0 + t20) > r1;
            r2 = t20;
            r0 = r0 + t20;
            if (!(cnd_22b104)) {
                cnd_22b118 = ((r4 + 1) & 0xff) < r8;
                r2 = r4 + 1;
                r4 = (r4 + 1) & 0xff;
                if (cnd_22b118) goto L_22b104;
            }
        }
    }
    *G<u8>(r7 + 1) = r4;
    if (r4 == 0xff) { *G<u8>(r7 + 1) = r9; }
    if (r4 != 0xff) {
        if (r4 == 0) { t21 = *G<u8>(r5 + 0x2d); }
        if (r4 == 0) { *G<u8>(r7 + 2) = ((r4 == 0) ? t21 : r0); }
        r0 = ((r4 == 0) ? t21 : r0);
        if (r4 != 0) {
            t22 = (u32)sub_142B28(r5, r1);
            *G<u8>(r7) = t22;
            if (t22 == 0xff) { *G<u8>(r7) = r9; }
            r0 = t22;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x22bdf8: machine-generated draft
GFUNC(0x22bdf8, u32, sub_22BDF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0 + 4) = 0xd9;
    *G<u32>(r0) = 0x2e0078;
    *G<u16>(r0 + 8) = r2;
    *G<u8>(r0 + 0xa) = 0;
    *G<u32>(r0 + 0xc) = r1;
    *G<u32>(r0 + 0x10) = 0;
    return r0;
}

// 0x22be24: machine-generated draft
// not decompiled yet: sub_1E2914, sub_1E5E14, sub_1EDE34, sub_2067B4
GFUNC(0x22be24, u32, sub_22BE24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t10{}, t13{}, t4{}, t5{}, t7{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u16>(r0 + 4) = 0xd9;
    *G<u32>(r0) = 0x2e0078;
    *G<u16>(r0 + 8) = 0;
    *G<u8>(r0 + 0xa) = 1;
    *G<u8>(fr + 0xc) = 0;
    *G<u8>(fr + 0xd) = 2;
    *G<u8>(fr + 0xe) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0) = 8;
    *G<u32>(fr + 4) = 0x3a309010;
    *G<u32>(fr + 8) = 0x96fb0400;
    *G<u8>(fr + 0xe) = *G<u8>(*G<u32>(0x2ef478) + 0x3fd);
    t4 = (u32)sub_1E2914(*G<u32>(0x2ef708), fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0xc) = t4;
    t5 = (u32)sub_1E5E14(t4, 0);
    t7 = (u32)sub_2067B4(*G<u32>(r0 + 0xc), 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(fr + 0x20) = 0;
    *G<u8>(fr + 0x21) = 2;
    *G<u32>(fr + 0x18) = 0x15be1ad4;
    *G<u32>(fr + 0x1c) = 0xc61cf400;
    *G<u8>(fr + 0x22) = 0;
    *G<u32>(fr + 0x24) = 0;
    *G<u32>(fr + 0x14) = 1;
    t10 = (u32)sub_1E2914(*G<u32>(0x2ef708), fr + 0x14, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x10) = t10;
    *G<u32>(*G<u32>(r0 + 0xc) + 0x64) = t10;
    t13 = (u32)sub_1EDE34(*G<u32>(r0 + 0xc), 0);
    return r0;
}

// 0x22c18c: machine-generated draft
// not decompiled yet: sub_20C6C4
GFUNC(0x22c18c, u32, sub_22C18C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t7{}, t8{}, t9{};
    bool cnd_22c1b0{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 4);
    t3 = *G<u32>(t1 + 8);
    r5 = r0;
    r4 = 0;
    r1 = t3;
    r6 = (u32)((s32)(t3 - t2) >> 2);
    r0 = t3 - t2;
    if ((u32)((s32)(t3 - t2) >> 2) > 0) {
    L_22c1b0:
        t7 = (u32)HAND(Game_Free(*G<u32>(*G<u32>(*G<u32>(r5) + 4) + (r4 << 2))));
        cnd_22c1b0 = r6 > (r4 + 1);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_22c1b0) goto L_22c1b0;
    }
    t8 = *G<u32>(r5);
    if (t8 != 0) { t9 = *G<u32>(t8 + 4); }
    r4 = t8;
    r0 = ((t8 != 0) ? t9 : r0);
    if (t8 != 0) {
        t10 = (u32)sub_20C6C4(r0);
        t11 = (u32)HAND(Game_Free(r4));
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5) = 0;
    return 0;
}

// 0x22c1f8: machine-generated draft
GFUNC(0x22c1f8, u32, sub_22C1F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x230dc4: machine-generated draft
// not decompiled yet: sub_1DFEC8
GFUNC(0x230dc4, u32, sub_230DC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_1DFEC8(*G<u32>(*G<u32>(r0 + 8) + (((r1 + (r1 << 2)) + (r1 << 3)) << 2)), 0, r1 + (r1 << 2), r3, f0, 0.0f, 0, 0, f2, f3);
}

// 0x230dd8: machine-generated draft
// not decompiled yet: sub_20BDE8
GFUNC(0x230dd8, u32, sub_230DD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_20BDE8(*G<u32>(r0 + 8) + (0x10 + (((r1 + (r1 << 2)) + (r1 << 3)) << 2)), r2);
}

// 0x230e48: machine-generated draft
GFUNC(0x230e48, float, sub_230E48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t4{};
    float t5{}, t6{};
    t1 = *G<u32>(r0 + 0x10);
    if ((s32)t1 < (s32)0) return (((s32)t1 < (s32)0) ? 0.0f : f0);
    r1 = t1;
    f0 = (((s32)t1 < (s32)0) ? 0.0f : f0);
    t4 = *G<u32>(*G<u32>(*G<u32>(r0 + 8) + (((r1 + (r1 << 2)) + (r1 << 3)) << 2)) + 0x10);
    t5 = subf_206918(t4, 0, 0, 0, f0);
    t6 = subf_2068BC(t4, 0, 0, 0, t5);
    return t5 / t6;
}

// 0x232628: machine-generated draft
GFUNC(0x232628, u32, sub_232628, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 9) = 0;
    *G<u8>(r0 + 0x48) = 0;
    return r0;
}

// 0x232c40: machine-generated draft
// not decompiled yet: sub_1EAD4C, sub_2054A8
GFUNC(0x232c40, u32, sub_232C40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_1EAD4C(r0 + 0xc, 0x1ed);
    t2 = *G<u32>(t1 + 0x5a8);
    t3 = ((r1 == 0) ? (((r1 != 0) ? (t2 | 8) : t2) & 0xfffffff7) : ((r1 != 0) ? (t2 | 8) : t2));
    *G<u32>(t1 + 0x5a8) = t3;
    t4 = (u32)sub_1EAD4C(r0 + 0xc, 0x1ed);
    t5 = (u32)sub_2054A8(t4, r1);
    t7 = (u32)sub_1EAD4C(r0 + 0xc, 0x1ee);
    t8 = *G<u32>(t7 + 0x5a8);
    t9 = ((r1 == 0) ? (((r1 != 0) ? (t8 | 8) : t8) & 0xfffffff7) : ((r1 != 0) ? (t8 | 8) : t8));
    *G<u32>(t7 + 0x5a8) = t9;
    t10 = (u32)sub_1EAD4C(r0 + 0xc, 0x1ee);
    return sub_2054A8(t10, r1);
}

// 0x232e20: machine-generated draft
// not decompiled yet: sub_1EAD4C, sub_2054A8
GFUNC(0x232e20, u32, sub_232E20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t6{}, t7{}, t9{};
    t1 = (u32)sub_1EAD4C(r0 + 0xc, 0x1eb);
    t2 = (u32)sub_2054A8(t1, 1);
    t4 = (u32)sub_1EAD4C(r0 + 0xc, 0x1eb);
    *G<u32>(t4 + 0x5a8) = *G<u32>(t4 + 0x5a8) | 8;
    t6 = (u32)sub_1EAD4C(r0 + 0xc, 0x1ec);
    t7 = (u32)sub_2054A8(t6, 0);
    t9 = (u32)sub_1EAD4C(r0 + 0xc, 0x1ec);
    *G<u32>(t9 + 0x5a8) = *G<u32>(t9 + 0x5a8) & 0xfffffff7;
    *G<u8>(r0 + 0x4a) = 0;
    return 0;
}

// 0x232e94: machine-generated draft
// not decompiled yet: sub_1EAD4C, sub_2054A8
GFUNC(0x232e94, u32, sub_232E94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t6{}, t7{}, t9{};
    t1 = (u32)sub_1EAD4C(r0 + 0xc, 0x1ec);
    t2 = (u32)sub_2054A8(t1, 1);
    t4 = (u32)sub_1EAD4C(r0 + 0xc, 0x1ec);
    *G<u32>(t4 + 0x5a8) = *G<u32>(t4 + 0x5a8) | 8;
    t6 = (u32)sub_1EAD4C(r0 + 0xc, 0x1eb);
    t7 = (u32)sub_2054A8(t6, 0);
    t9 = (u32)sub_1EAD4C(r0 + 0xc, 0x1eb);
    *G<u32>(t9 + 0x5a8) = *G<u32>(t9 + 0x5a8) & 0xfffffff7;
    *G<u8>(r0 + 0x4a) = 1;
    return 1;
}

// 0x2333b8: machine-generated draft
GFUNC(0x2333b8, u32, sub_2333B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0x2e0278;
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 8) = 0;
    *G<u8>(r0 + 9) = 0;
    t1 = (u32)HAND(Obj_Zero16(r0 + 0xc));
    t2 = (u32)HAND(Obj_Zero16(t1 + 0x10));
    t3 = (u32)HAND(Obj_Zero16(t2 + 0x10));
    *G<u16>(t3 + 0x10) = 0;
    *G<u32>(t3 + 0x14) = 0;
    *G<u8>(t3 + 0x18) = 0;
    *G<u16>(t3 + 0x1a) = 0;
    *G<u8>(t3 + 0x1c) = 0;
    *G<u8>(t3 + 0x1d) = 0;
    return t3 - 0x2c;
}

// 0x233de0: machine-generated draft
GFUNC(0x233de0, u32, sub_233DE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x2c) = 0;
    return r0;
}

// 0x2340d0: machine-generated draft
GFUNC(0x2340d0, u32, sub_2340D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 1;
    *G<u32>(r0 + 8) = r1;
    *G<u32>(r0) = 0x2e02f8;
    *G<u32>(r0 + 0xc) = *G<u32>(r2);
    *G<u32>(r0 + 0x10) = *G<u32>(r2 + 4);
    *G<u32>(r0 + 0x14) = *G<u32>(r2 + 8);
    *G<u32>(r0 + 0x18) = *G<u32>(r3);
    *G<u32>(r0 + 0x1c) = *G<u32>(r3 + 4);
    *G<u32>(r0 + 0x20) = *G<u32>(r3 + 8);
    *G<float>(r0 + 0x24) = f0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x28) = 0x2df0d4;
    return r0;
}

// 0x23698c: machine-generated draft
GFUNC(0x23698c, u32, sub_23698C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(12, 4);   // 8 bytes of locals, 1 stack arguments
    *G<u32>(fr + 8) = a4;
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(fr + 8);
    t3 = *G<u32>(t1 + (r1 << 2));
    r12 = t1;
    r4 = t2;
    r5 = t3;
    if (t3 == 0) {
        *G<u32>(r12 + (r1 << 2)) = r2;
        t4 = *G<u32>(r0 + 0x10);
        *G<u16>(t4 + (r1 << 1)) = r3;
        t5 = *G<u32>(r0 + 0x14);
        *G<u16>(t5 + (r1 << 1)) = r4;
        r2 = t4 + (r1 << 1);
        r0 = t5 + (r1 << 1);
    }
    return r0;
}

// 0x236fa0: machine-generated draft
GFUNC(0x236fa0, u32, sub_236FA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t3{}, t5{}, t6{}, t9{};
    bool cnd_237008{};
    *G<u32>(r0 + 4) = 0xa;
    *G<u32>(r0) = 0x2e0558;
    *G<u8>(r0 + 8) = r1;
    t1 = (u32)HAND(Game_Alloc(r1 << 2));
    *G<u32>(r0 + 0xc) = t1;
    t3 = (u32)HAND(Game_Alloc(*G<u8>(r0 + 8) << 1));
    *G<u32>(r0 + 0x10) = t3;
    t5 = (u32)HAND(Game_Alloc(*G<u8>(r0 + 8) << 1));
    *G<u32>(r0 + 0x14) = t5;
    t6 = *G<u8>(r0 + 8);
    r4 = r0;
    r1 = ((t6 > 0) ? 0 : t6);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = 0;
    if (t6 > 0) {
    L_237008:
        *G<u32>(*G<u32>(r4 + 0xc) + (r0 << 2)) = r1;
        *G<u16>(*G<u32>(r4 + 0x10) + (r0 << 1)) = r1;
        t9 = *G<u32>(r4 + 0x14);
        *G<u16>(t9 + (r0 << 1)) = r1;
        t10 = *G<u8>(r4 + 8);
        cnd_237008 = t10 > ((r0 + 1) & 0xff);
        r3 = t9 + (r0 << 1);
        r2 = t10;
        r0 = (r0 + 1) & 0xff;
        if (cnd_237008) goto L_237008;
    }
    return r4;
}

// 0x2386f0: machine-generated draft
GFUNC(0x2386f0, u32, sub_2386F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    bool cnd_2386f0{};
    cnd_2386f0 = (r0 > 0x280) || (r1 > 0x1e0);
    r0 = (((r0 > 0x280) || (r1 > 0x1e0)) ? 0 : r0);
    if (!(cnd_2386f0)) {
        t1 = ((r0 * r1) + ((r0 * r1) << 2)) + (u32)((s32)((r0 * r1) + ((u32)((s32)(r0 * r1) >> 0x1f) >> 0x1d)) >> 3);
        r2 = (u32)((s32)(r0 * r1) >> 0x1f);
        r1 = (r0 * r1) + ((r0 * r1) << 2);
        r0 = (t1 + 0x4001f) & 0xffffffe0;
    }
    return r0;
}

// 0x238724: machine-generated draft
// not decompiled yet: sub_20DE98
GFUNC(0x238724, u32, sub_238724, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x2efadc) = 0;
    *G<u32>(0x2efae8) = 0;
    *G<u32>(0x2efae4) = 0;
    *G<u32>(0x2efae0) = 0;
    return sub_20DE98(0x31264c, 0x3000);
}

// 0x238750: machine-generated draft
GFUNC(0x238750, u32, sub_238750, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x2e0ec0;
    return r0;
}

// 0x238760: machine-generated draft
// not decompiled yet: sub_209040, sub_209060, sub_20B2D8, sub_20B310, sub_20DE10, sub_2388B4, sub_2388F0
GFUNC(0x238760, u32, sub_238760, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t19{}, t2{}, t20{}, t3{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_238790{};
    t1 = (u32)sub_209060(0x33c20c, 0, 0, r3);
    t2 = (u32)sub_2388B4(0, 0, 0, 0);
    r4 = 0x33c20c;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) {
        t3 = (u32)sub_209040(r4);
        return 0xd8a09ff9;
    }
    t5 = (u32)sub_209060(0x33c20c, 0, 0, r3);
    t6 = *G<u32>(0x2f050c);
    t7 = (u32)sub_209040(0x33c20c);
    t8 = xr.r1;
    cnd_238790 = ((t6 == 0) ? 0 : ((t6 != 0) ? 1 : r7)) == 0;
    r5 = 0x33c20c;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x2f0508;
    r7 = ((t6 == 0) ? 0 : ((t6 != 0) ? 1 : r7));
    if (!(cnd_238790)) {
        *G<u32>(r6 + 4) = *G<u32>(r6 + 4) + 1;
        t10 = (u32)sub_209040(r4);
        return 0x209ff9;
    }
    t12 = (u32)sub_20DE10(0, 0, 0, r3);
    r0 = t12;
    r1 = t12 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t12 >> 0x1f) == 0) {
        t13 = (u32)sub_20B310(0x2d4dc4, 0, r2);
        t15 = (u32)sub_20B2D8(0x2f1058, 0x2d4dc4, t13, 0);
        r0 = t15;
        r1 = t15 >> 0x1f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t15 >> 0x1f) == 0) goto L_238834;
    }
    t16 = (u32)sub_209040(r4);
    return r0;
L_238834:
    *G<u32>(r6 + 4) = *G<u32>(r6 + 4) + 1;
    t19 = (u32)sub_2388F0(0x30301c8);
    t20 = (u32)sub_209040(r4);
    return 0;
}

// 0x238878: machine-generated draft
// not decompiled yet: sub_209040, sub_209060
GFUNC(0x238878, u32, sub_238878, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_209060(0x33c20c, 0, 0, r3);
    t2 = *G<u32>(0x2f050c);
    t3 = (u32)sub_209040(0x33c20c);
    return ((t2 == 0) ? 0 : ((t2 != 0) ? 1 : r5));
}

// 0x2388b4: machine-generated draft
// not decompiled yet: sub_209040, sub_209060
GFUNC(0x2388b4, u32, sub_2388B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_209060(0x33c20c, 0, 0, r3);
    t2 = *G<u32>(0x2f1070);
    t3 = (u32)sub_209040(0x33c20c);
    return ((t2 == 0) ? 0 : ((t2 != 0) ? 1 : r5));
}

// 0x2390f0: machine-generated draft
// not decompiled yet: sub_205004, sub_205024
GFUNC(0x2390f0, u32, sub_2390F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_205024(r0);
    r4 = r0;
    r7 = r2;
    r8 = r3;
    r1 = 0;
    r14 = 0;
    r5 = ((t1 != 0) ? ((t1 == 0) ? 0xc8804465 : t1) : r5);
    r6 = ((t1 != 0) ? (fr + 0) : r6);
    r0 = ((t1 == 0) ? 0xc8804465 : t1);
    r2 = 0;
    r3 = 0;
    if (t1 != 0) {
    L_23911c:
        t2 = *G<u16>(r4);
        r0 = t2;
        r4 = r4 + 2;
        if (t2 != 0x3a) goto L_23911c;
        *G<u32>(fr + 0) = 4;
        *G<u32>(fr + 4) = r4;
        t3 = (u32)sub_205004(r4);
        *G<u32>(fr + 8) = (t3 + 1) << 1;
        t6 = vcallx(r5, 6, r6, r7, r8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x23916c: machine-generated draft
// not decompiled yet: sub_205004, sub_205024
GFUNC(0x23916c, u32, sub_23916C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_205024(r0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t1 != 0) ? ((t1 == 0) ? 0xc8804465 : t1) : r5);
    r6 = ((t1 != 0) ? (fr + 0) : r6);
    r0 = ((t1 == 0) ? 0xc8804465 : t1);
    if (t1 != 0) {
    L_239190:
        t2 = *G<u16>(r4);
        r0 = t2;
        r4 = r4 + 2;
        if (t2 != 0x3a) goto L_239190;
        *G<u32>(fr + 0) = 4;
        *G<u32>(fr + 4) = r4;
        t3 = (u32)sub_205004(r4);
        *G<u32>(fr + 8) = (t3 + 1) << 1;
        t6 = vcallx(r5, 2, r6, *G<u32>(*G<u32>(r5) + 8), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x2391d8: machine-generated draft
GFUNC(0x2391d8, u32, sub_2391D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    bool cnd_2391d8{};
    cnd_2391d8 = r0 == 0;
    r0 = ((r0 == 0) ? 0xe0e046bc : r0);
    if (!(cnd_2391d8)) {
        return vcallx(r0, 5, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x2391f8: machine-generated draft
GFUNC(0x2391f8, u32, sub_2391F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0);
    *G<u32>(r0) = t1 & 0xfffffffe;
    r1 = t1 & 0xfffffffe;
    r0 = ((((t1 & 0xfffffffe) & 0xfffffffe) == 0) ? 0xe0e046bc : ((t1 & 0xfffffffe) & 0xfffffffe));
    if (((t1 & 0xfffffffe) & 0xfffffffe) != 0) {
        return vcallx(r0, 4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x23989c: machine-generated draft
// not decompiled yet: sub_1C70AC, sub_208ADC, sub_239A04
GFUNC(0x23989c, u32, sub_23989C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 sv_239910_r4{}, t10{}, t11{}, t12{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_239910{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 0x10) = 1;
    *G<u32>(fr + 0x14) = fr + 0x14;
    *G<u32>(fr + 0x18) = 1;
    *G<u32>(fr + 0x1c) = *G<u32>(0x2efdd8);
    *G<u32>(fr + 0) = *G<u32>(fr + 0x14);
    *G<u32>(fr + 4) = 1;
    t3 = (u32)sub_239A04(fr + 0x1c, fr + 8, r1, 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r8 = r0;
    r7 = 0x2efdc8;
    r3 = 0;
    r2 = 0;
    r1 = t3 >> 0x1f;
    r14 = 0;
    r0 = t3;
    if ((t3 >> 0x1f) == 0) {
        t5 = *G<u32>(fr + 8);
        t6 = *G<u32>(fr + 0xc);
        t7 = *G<u32>(r7 + 0x10);
        t8 = (u32)sub_208ADC(0x3158fc, 0, 0, r3);
        r4 = t5;
        r5 = t6;
        r0 = t8;
        r6 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            *G<u32>(r0) = 0x2e1198;
            *G<u32>(r0 + 8) = r4;
            *G<u32>(r0 + 0xc) = r5;
            *G<u32>(r0 + 4) = r6;
            r1 = 0x2e1198;
        }
        *G<u32>(r8) = r0;
        cnd_239910 = (((r0 != 0) ? 0 : ((r0 == 0) ? 0xd8604659 : r4)) >> 0x1f) == 0;
        sv_239910_r4 = ((r0 != 0) ? 0 : ((r0 == 0) ? 0xd8604659 : r4));
        r0 = ((r0 != 0) ? 0 : ((r0 == 0) ? 0xd8604659 : r4)) >> 0x1f;
        r4 = sv_239910_r4;
        if (!(cnd_239910)) {
            t9 = *G<u32>(r7 + 0x10);
            t10 = *G<u32>(fr + 8);
            t11 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 0) = t9;
            t12 = (u32)sub_1C70AC(fr + 0, 0, t10, t11);
            r0 = r4;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x23a5c8: machine-generated draft
// not decompiled yet: sub_20D4E4
GFUNC(0x23a5c8, u32, sub_23A5C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_20D4E4(0x340124, r0, 0, r3);
}

// 0x23a600: machine-generated draft
// not decompiled yet: sub_11E368, sub_20D004
GFUNC(0x23a600, u32, sub_23A600, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u16>(fr + 0) = *G<u16>(0x2d4e10);
    t2 = (u32)sub_11E368(fr + 0, 2, 0xa0001);
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_20D004(t2, 0x23a62c); }
    *G<u8>(r0) = *G<u8>(fr + 0);
    t5 = *G<u8>(fr + 1);
    *G<u8>(r0 + 1) = t5;
    return t5;
}

// 0x23a788: machine-generated draft
GFUNC(0x23a788, u32, sub_23A788, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_23a838{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    if (t1 == 2) { t3 = *G<u16>(t2); }
    r5 = t2 + (0xfffffffe + (t1 << 1));
    r3 = t1;
    r4 = t2;
    r12 = 1;
    r1 = ((t1 == 2) ? t3 : (0xfffffffe + (t1 << 1)));
    if (!((t1 != 2) || (((t1 == 2) ? t3 : (0xfffffffe + (t1 << 1))) != 0x2e))) {
        t4 = *G<u16>(r4 + 2);
        r1 = t4;
        r12 = ((t4 == 0x2e) ? 2 : r12);
    }
    if (r4 > r2) {
        r1 = r4 - 2;
        r3 = 0;
        if ((r4 - 2) >= r2) {
        L_23a7d4:
            t5 = *G<u16>(r1);
            r6 = t5;
            if (t5 == 0x2f) {
                if (r3 != 1) {
                    if (r3 == 2) goto L_23a804;
                    goto L_23a818;
                }
                t6 = *G<u16>(r1 + 2);
                r3 = t6;
                r12 = ((t6 == 0x2e) ? (r12 + 1) : r12);
                goto L_23a818;
            L_23a804:
                t7 = *G<u16>(r1 + 2);
                if (t7 == 0x2e) { t8 = *G<u16>(r1 + 4); }
                t9 = (((t7 == 0x2e) && (((t7 == 0x2e) ? t8 : t7) == 0x2e)) ? (r12 + 2) : r12);
                r3 = ((t7 == 0x2e) ? t8 : t7);
                r12 = t9;
            L_23a818:
                if (r12 == 0) goto L_23a858;
            L_23a820:
                t10 = *G<u16>(r1 - 2);
                r3 = t10;
                r1 = r1 - 2;
                if (t10 == 0x2f) goto L_23a820;
                r5 = r1;
                r3 = 0;
                r12 = r12 - 1;
            }
            cnd_23a838 = r2 <= (r1 - 2);
            r1 = r1 - 2;
            r3 = r3 + 1;
            if (cnd_23a838) goto L_23a7d4;
        }
        r0 = ((r12 != 0) ? 0xe0e046c9 : r0);
        if (r12 != 0) goto L_23a888;
        goto L_23a85c;
    L_23a858:
        r4 = r1 + 2;
    L_23a85c:
        r4 = ((r1 == r2) ? (r2 + 2) : r4);
    }
    if (r2 >= r5) { *G<u32>(r0) = ((r2 >= r5) ? 0 : r1); }
    if (r2 >= r5) { *G<u32>(r0 + 4) = r2; }
    r1 = ((r2 >= r5) ? 0 : r1);
    if (r2 < r5) {
        *G<u32>(r0) = 1 + (u32)((s32)(r5 - r4) >> 1);
        *G<u32>(r0 + 4) = r4;
        r1 = 1 + (u32)((s32)(r5 - r4) >> 1);
        r2 = 1;
    }
    r0 = 0;
L_23a888:
    return r0;
}

// 0x23a9cc: machine-generated draft
// not decompiled yet: sub_23AD80
GFUNC(0x23a9cc, u32, sub_23A9CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{};
    t1 = *G<u32>(0x2f0668);
    r2 = r1;
    r12 = r0;
    r3 = t1;
    r1 = 0x2f0660;
    r0 = 0xc8a0a7f8;
    if (t1 != 0) {
        return sub_23AD80(r3, r12, r2);
    }
    return r0;
}

// 0x23aa48: machine-generated draft
// not decompiled yet: sub_23AE44
GFUNC(0x23aa48, u32, sub_23AA48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(0x2f0668);
    if (t1 == 0) { *G<u16>(r3) = ((t1 == 0) ? 0 : 0x2f0660); }
    r5 = r1;
    r4 = r0;
    r12 = t1;
    r1 = ((t1 == 0) ? 0 : 0x2f0660);
    r0 = 0xc8a0a7f8;
    if (t1 != 0) {
        *G<u32>(fr + 0) = r2;
        *G<u32>(fr + 4) = r3;
        t2 = (u32)sub_23AE44(r12, r4, 0, r5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t3 = xr.r1;
        r3 = 0;
        r2 = 0;
        r1 = t3;
        r0 = t2;
        r14 = 0;
    }
    return r0;
}

// 0x23ac5c: machine-generated draft
// not decompiled yet: sub_23AF1C
GFUNC(0x23ac5c, u32, sub_23AC5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    *G<u32>(r1) = 0xffffffff;
    t1 = *G<u32>(0x2f0668);
    r3 = r0;
    r2 = 0xffffffff;
    r4 = 0xc8a0a7f8;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_23AF1C(r0, r3, r1);
        t3 = xr.r1;
        r2 = 0;
        r1 = t3;
        r0 = t2;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x23af9c: machine-generated draft
// not decompiled yet: sub_23AF58
GFUNC(0x23af9c, u32, sub_23AF9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{};
    t1 = *G<u32>(0x2f0668);
    r2 = r1;
    r12 = r0;
    r3 = t1;
    r1 = 0x2f0660;
    r0 = 0xc8a0a7f8;
    if (t1 != 0) {
        return sub_23AF58(r3, r12, r2);
    }
    return r0;
}

// 0x23afd0: machine-generated draft
// not decompiled yet: sub_23B058
GFUNC(0x23afd0, u32, sub_23AFD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x18);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_23B058(r4 + 0x18);
        *G<u32>(r4 + 0x18) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x23b058: machine-generated draft
// not decompiled yet: sub_200748, sub_2007A0, sub_23AFF8
GFUNC(0x23b058, u32, sub_23B058, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    r5 = r0;
    r4 = 0;
    r6 = 0x3400f4;
    r7 = 0x3400f4;
L_23b070:
    t1 = (u32)sub_2007A0(r7, r4);
    r1 = 0;
    r0 = t1;
    r14 = 0;
    r4 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x18);
        r1 = t2;
        r0 = r5;
        if (t2 > r5) goto L_23b070;
        t3 = *G<u32>(r4 + 0x1c);
        r1 = t3;
        if (r5 >= t3) goto L_23b070;
        t4 = (u32)sub_200748(r4 + 0xc, r0);
        r1 = 0;
        r0 = ((t4 == 0) ? r4 : t4);
        r14 = 0;
        r6 = ((t4 == 0) ? r4 : t4) + 0xc;
    }
    return sub_23AFF8(r6, r5);
}

// 0x23b338: machine-generated draft
GFUNC(0x23b338, u32, sub_23B338, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x33c2e0;
}

// 0x23b344: machine-generated draft
GFUNC(0x23b344, u32, sub_23B344, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x854) = 1;
    return r0;
}

// 0x23b350: machine-generated draft
GFUNC(0x23b350, u32, sub_23B350, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x856) = 1;
    return r0;
}

// 0x23b35c: machine-generated draft
GFUNC(0x23b35c, u32, sub_23B35C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x855) = 1;
    return r0;
}

// 0x23b368: machine-generated draft
GFUNC(0x23b368, u32, sub_23B368, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x858) = f0;
    return r0 + 0x800;
}

// 0x23b374: machine-generated draft
// not decompiled yet: sub_1C6FD8
GFUNC(0x23b374, u32, sub_23B374, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u8>(fr + 0) = 1;
    t1 = (u32)sub_1C6FD8(r0, fr + 0);
    return t1;
}

// 0x23b38c: machine-generated draft
GFUNC(0x23b38c, u32, sub_23B38C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x858) = 0.004999999888241291f;
    return r0 + 0x800;
}

// 0x23b3a0: machine-generated draft
GFUNC(0x23b3a0, u32, sub_23B3A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x868) = 0.029999999329447746f;
    *G<float>(r0 + 0x86c) = 0.4000000059604645f;
    return r0 + 0x868;
}

// 0x23b3c0: machine-generated draft
// not decompiled yet: sub_20A638, sub_23B96C, sub_23B9A0
GFUNC(0x23b3c0, u32, sub_23B3C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(0x2fd864);
    r4 = r0;
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_20A638(0x2fd864);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r14 = 0;
        if (t2 != 0) {
            *G<float>(0x347fbc) = 1.0f;
            *G<float>(0x347fc0) = 0.0f;
            *G<float>(0x347fc4) = 0.0f;
            *G<float>(0x347fc8) = 0.0f;
            *G<float>(0x347fcc) = 0.0f;
            *G<float>(0x347fd0) = 1.0f;
            *G<float>(0x347fd4) = 0.0f;
            *G<float>(0x347fd8) = 0.0f;
            *G<float>(0x347fdc) = 0.0f;
            *G<float>(0x347fe0) = 0.0f;
            *G<float>(0x347fe4) = 1.0f;
            *G<float>(0x347fe8) = 0.0f;
            r1 = 0x347fbc;
            f1 = 1.0f;
            f0 = 0.0f;
            r0 = 0x2fd864;
        }
    }
    t4 = *G<u32>(0x347fbc);
    t5 = *G<u32>(0x347fc0);
    t6 = *G<u32>(0x347fc4);
    t7 = *G<u32>(0x347fc8);
    t8 = *G<u32>(0x347fcc);
    t9 = *G<u32>(0x347fd0);
    t10 = *G<u32>(0x347fd4);
    t11 = *G<u32>(0x347fd8);
    *G<u32>(r4 + 0x14d0) = t4;
    *G<u32>(r4 + 0x14d4) = t5;
    *G<u32>(r4 + 0x14d8) = t6;
    *G<u32>(r4 + 0x14dc) = t7;
    *G<u32>(r4 + 0x14e0) = t8;
    *G<u32>(r4 + 0x14e4) = t9;
    *G<u32>(r4 + 0x14e8) = t10;
    *G<u32>(r4 + 0x14ec) = t11;
    t12 = *G<u32>(0x347fdc);
    t13 = *G<u32>(0x347fe0);
    t14 = *G<u32>(0x347fe4);
    t15 = *G<u32>(0x347fe8);
    *G<u32>(r4 + 0x14f0) = t12;
    *G<u32>(r4 + 0x14f4) = t13;
    *G<u32>(r4 + 0x14f8) = t14;
    *G<u32>(r4 + 0x14fc) = t15;
    t16 = (u32)sub_23B96C(r4 + 0x788, 0x347fbc);
    return sub_23B9A0(r4 + 0x788);
}

// 0x23b6f8: machine-generated draft
GFUNC(0x23b6f8, u32, sub_23B6F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    *G<float>(r0 + 0x7ec) = f0;
    *G<float>(r0 + 0x7f0) = f1;
    *G<float>(r0 + 0x7f4) = f2;
    return r0 + 0x7ec;
}

// 0x23b94c: machine-generated draft
GFUNC(0x23b94c, u32, sub_23B94C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x857) = 0;
    *G<u8>(r0 + 0x7d1) = 0;
    return r0 + 0x788;
}

// 0x23b960: machine-generated draft
GFUNC(0x23b960, u32, sub_23B960, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x49) = 0;
    return r0;
}

// 0x23b96c: machine-generated draft
GFUNC(0x23b96c, u32, sub_23B96C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    t3 = *G<u32>(r1 + 8);
    t4 = *G<u32>(r1 + 0xc);
    t5 = *G<u32>(r1 + 0x10);
    t6 = *G<u32>(r1 + 0x14);
    t7 = *G<u32>(r1 + 0x18);
    t8 = *G<u32>(r1 + 0x1c);
    *G<u32>(r0 + 0x18) = t1;
    *G<u32>(r0 + 0x1c) = t2;
    *G<u32>(r0 + 0x20) = t3;
    *G<u32>(r0 + 0x24) = t4;
    *G<u32>(r0 + 0x28) = t5;
    *G<u32>(r0 + 0x2c) = t6;
    *G<u32>(r0 + 0x30) = t7;
    *G<u32>(r0 + 0x34) = t8;
    t9 = *G<u32>(r1 + 0x2c);
    t10 = *G<u32>(r1 + 0x20);
    t11 = *G<u32>(r1 + 0x24);
    t12 = *G<u32>(r1 + 0x28);
    *G<u32>(r0 + 0x44) = t9;
    *G<u32>(r0 + 0x38) = t10;
    *G<u32>(r0 + 0x3c) = t11;
    *G<u32>(r0 + 0x40) = t12;
    return r0 + 0x38;
}

// 0x23b9a0: machine-generated draft
// not decompiled yet: sub_20A638
GFUNC(0x23b9a0, u32, sub_23B9A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(0x2fd864);
    r4 = r0;
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_20A638(0x2fd864);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r14 = 0;
        if (t2 != 0) {
            *G<float>(0x347fbc) = 1.0f;
            *G<float>(0x347fc0) = 0.0f;
            *G<float>(0x347fc4) = 0.0f;
            *G<float>(0x347fc8) = 0.0f;
            *G<float>(0x347fcc) = 0.0f;
            *G<float>(0x347fd0) = 1.0f;
            *G<float>(0x347fd4) = 0.0f;
            *G<float>(0x347fd8) = 0.0f;
            *G<float>(0x347fdc) = 0.0f;
            *G<float>(0x347fe0) = 0.0f;
            *G<float>(0x347fe4) = 1.0f;
            *G<float>(0x347fe8) = 0.0f;
            r1 = 0x347fbc;
            f1 = 1.0f;
            f0 = 0.0f;
            r0 = 0x2fd864;
        }
    }
    t4 = *G<u32>(0x347fbc);
    t5 = *G<u32>(0x347fc0);
    t6 = *G<u32>(0x347fc4);
    t7 = *G<u32>(0x347fc8);
    t8 = *G<u32>(0x347fcc);
    t9 = *G<u32>(0x347fd0);
    t10 = *G<u32>(0x347fd4);
    t11 = *G<u32>(0x347fd8);
    *G<u32>(r4 + 0x18) = t4;
    *G<u32>(r4 + 0x1c) = t5;
    *G<u32>(r4 + 0x20) = t6;
    *G<u32>(r4 + 0x24) = t7;
    *G<u32>(r4 + 0x28) = t8;
    *G<u32>(r4 + 0x2c) = t9;
    *G<u32>(r4 + 0x30) = t10;
    *G<u32>(r4 + 0x34) = t11;
    t12 = *G<u32>(0x347fe8);
    t13 = *G<u32>(0x347fdc);
    t14 = *G<u32>(0x347fe0);
    t15 = *G<u32>(0x347fe4);
    *G<u32>(r4 + 0x44) = t12;
    *G<u32>(r4 + 0x38) = t13;
    *G<u32>(r4 + 0x3c) = t14;
    *G<u32>(r4 + 0x40) = t15;
    return t13;
}

// 0x23bc70: machine-generated draft
// not decompiled yet: sub_23B9A0, sub_23BA48, sub_23BD28
GFUNC(0x23bc70, u32, sub_23BC70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0) = r1;
    *G<u16>(r0 + 4) = 0;
    *G<u16>(r0 + 6) = 0x80;
    *G<u8>(r0 + 0x48) = 0;
    *G<u8>(r0 + 0x49) = 0;
    *G<u32>(r0 + 0x4c) = 0xffffffff;
    *G<u32>(r0 + 0x50) = 0xffffffff;
    *G<u32>(r0 + 0x54) = 0xffffffff;
    t1 = (u32)sub_23BD28();
    *G<u16>(r0 + 8) = 0;
    *G<u16>(r0 + 0xa) = 0;
    *G<u16>(r0 + 0xc) = 0;
    *G<u16>(r0 + 0xe) = 0;
    *G<u16>(r0 + 0x10) = 0;
    *G<u16>(r0 + 0x12) = 0;
    t2 = (u32)sub_23B9A0(r0);
    *G<u8>(r0 + 0x48) = 0;
    *G<u8>(r0 + 0x49) = 0;
    t3 = (u32)sub_23BA48(r0, fr + 0, fr + 8, 1, 0.0f);
    return r0;
}

// 0x23c170: machine-generated draft
// not decompiled yet: sub_23C844
GFUNC(0x23c170, u32, sub_23C170, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_23C844(0x340160, r0, 0, r3);
}

// 0x23c1f4: machine-generated draft
GFUNC(0x23c1f4, u32, sub_23C1F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x3414dc);
}

// 0x23cba0: machine-generated draft
// not decompiled yet: sub_202EB8
GFUNC(0x23cba0, u32, sub_23CBA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0 + 0xc);
    t3 = (u32)sub_202EB8(t1 + (t2 << 2), r1, r2 << 2, t2);
    t4 = *G<u32>(r0 + 0xc);
    t5 = *G<u32>(r0 + 4);
    *G<u32>(r0 + 0xc) = t4 + r2;
    if ((s32)(t4 + r2) >= (s32)t5) { *G<u32>(r0 + 0xc) = (((s32)(t4 + r2) >= (s32)t5) ? 0 : (t4 + r2)); }
    return (((s32)(t4 + r2) >= (s32)t5) ? 0 : (t4 + r2));
}

// 0x23cd9c: machine-generated draft
// not decompiled yet: sub_1C6CC0
GFUNC(0x23cd9c, u32, sub_23CD9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_1C6CC0();
    t3 = *G<u32>(t1);
    t4 = *G<u32>(t1 + 4);
    *G<u32>(r0) = t3;
    *G<u32>(r0 + 4) = t4;
    return r0;
}

// 0x23d308: machine-generated draft
// not decompiled yet: sub_1C6D68, sub_20BAFC, sub_20BB60, sub_20CF08, sub_23F140, sub_23F1E0
GFUNC(0x23d308, u32, sub_23D308, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(0x2f07f2);
    r5 = 0;
    r4 = 0x2f07f0;
    r0 = t1;
    if (t1 == 0) goto L_23d350;
    t2 = (u32)sub_23F140(0x3401b0, 0, 0x952b80, 0);
    t3 = xr.r1;
    if (t2 == 0) { *G<u8>(r4 + 1) = ((t2 == 0) ? 1 : t2); }
    r2 = 0;
    r0 = ((t2 == 0) ? 1 : t2);
    r3 = 0;
    r1 = t3;
    r14 = 0;
    if (t2 == 0) goto L_23d350;
L_23d340:
    t4 = (u32)sub_1C6D68(0x3401b0, 0, 0, r3);
    *G<u8>(r4 + 5) = r5;
    return t4;
L_23d350:
    t6 = *G<u8>(r4 + 1);
    r0 = t6;
    if (t6 != 0) {
        t7 = (u32)sub_20BB60(0x2f07f8, 0, 0, r3);
        t8 = (u32)sub_20BAFC(0x2f07f8, 0, 0, 0);
        t9 = xr.r1;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t10 = *G<u8>(r4 + 3);
    r0 = t10;
    if (t10 != 0) {
        return sub_20CF08(0x4a95c0, 0, 0, r3);
    }
    t11 = (u32)sub_23F1E0(0x3401b0, 0, 0, r3);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_23d340;
}

// 0x23d4e4: machine-generated draft
// not decompiled yet: sub_23C9B8
GFUNC(0x23d4e4, u32, sub_23D4E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_23C9B8(0x340160, r0);
}

// 0x23d6a4: machine-generated draft
GFUNC(0x23d6a4, u32, sub_23D6A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x343b30;
}

// 0x23d6b0: machine-generated draft
// not decompiled yet: sub_23E4E0, sub_23E620
GFUNC(0x23d6b0, u32, sub_23D6B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_23d6c0{};
    r6 = r0;
    r4 = 0;
    r7 = 0xffff;
L_23d6c0:
    *G<u16>(r6 + (((u32)(s32)(s8)r4 + ((u32)(s32)(s8)r4 << 2)) << 2)) = r7;
    t1 = (u32)sub_23E4E0(0x3401b0, (u32)(s32)(s8)r4, r6 + (((u32)(s32)(s8)r4 + ((u32)(s32)(s8)r4 << 2)) << 2));
    *G<u16>((r6 + ((((u32)(s32)(s8)r4 + ((u32)(s32)(s8)r4 << 2)) + ((u32)(s32)(s8)r4 << 3)) << 2)) + 0x28) = r7;
    t2 = (r6 + ((((u32)(s32)(s8)r4 + ((u32)(s32)(s8)r4 << 2)) + ((u32)(s32)(s8)r4 << 3)) << 2)) + 0x28;
    t3 = (u32)sub_23E620(0x3401b0, (u32)(s32)(s8)r4, t2);
    cnd_23d6c0 = (s32)(r4 + 1) < (s32)2;
    r5 = (u32)(s32)(s8)r4;
    r1 = 0;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_23d6c0) goto L_23d6c0;
    return r0;
}

// 0x23d750: machine-generated draft
// not decompiled yet: sub_20B970
GFUNC(0x23d750, u32, sub_23D750, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = *G<u8>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_20B970(r4 + 0x34, 0, 0, r3);
        *G<u8>(r4) = 1;
        r0 = 1;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x23d7f8: machine-generated draft
// not decompiled yet: sub_1C6AE8, sub_1C6B2C, sub_1C6B98, sub_1C6C04, sub_1C6C74, sub_204CF4, sub_209040, sub_209060, sub_23E0EC, sub_23E130, sub_23E444, sub_23E48C
GFUNC(0x23d7f8, u32, sub_23D7F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t2{}, t5{};
    t1 = *G<u8>(r0);
    r4 = r0;
    f16 = 1.0f;
    r0 = t1;
    if (t1 != 0) {
        *G<float>(r4 + 4) = f16;
        t2 = *G<float>(r4 + 8);
        t3 = (u32)sub_1C6C74(0x3401b0, 0, 0, 0, f16 * t2);
        f0 = f16 * t2;
        r0 = t3;
        f1 = t2;
        r1 = 0;
        r14 = 0;
    }
    t4 = *G<u8>(r4);
    r0 = t4;
    if (t4 != 0) {
        *G<float>(r4 + 8) = f16;
        t5 = *G<float>(r4 + 4);
        t6 = (u32)sub_1C6C74(0x3401b0, 0, 0, 0, t5 * f16);
        f0 = t5 * f16;
        r0 = t6;
        f1 = t5;
        r1 = 0;
        r14 = 0;
    }
    t7 = *G<u8>(r4);
    f0 = f16;
    r0 = t7;
    r1 = 0;
    if (t7 != 0) {
        *G<float>(r4 + 0xc) = f0;
        t8 = (u32)sub_1C6C04(0x3401b0, r1, 0, 0, f0);
        r0 = t8;
        r1 = 0;
        r14 = 0;
    }
    t9 = *G<u8>(r4);
    f0 = f16;
    r0 = t9;
    r1 = 1;
    if (t9 != 0) {
        *G<float>(r4 + 0x10) = f0;
        t10 = (u32)sub_1C6C04(0x3401b0, r1, 0, 0, f0);
        r0 = t10;
        r1 = 0;
        r14 = 0;
    }
    t11 = (u32)sub_209060(r4 + 0x34, 0, 0, r3);
    *G<u32>(r4 + 0x14) = 0;
    *G<u32>(r4 + 0x1c) = 0;
    t12 = (u32)(s32)*G<s8>(r4 + 0x30);
    t13 = (u32)sub_1C6B98(0x3401b0, 0, t12);
    t14 = (u32)sub_209040(r4 + 0x34);
    t16 = (u32)sub_209060(r4 + 0x34, 0, 0, 0);
    *G<u32>(r4 + 0x18) = 0;
    *G<u32>(r4 + 0x20) = 0;
    t17 = (u32)(s32)*G<s8>(r4 + 0x31);
    t18 = (u32)sub_1C6B98(0x3401b0, 1, t17);
    t19 = (u32)sub_209040(r4 + 0x34);
    *G<u8>(r4 + 0x24) = 0;
    t21 = (u32)sub_1C6B2C(0x3401b0, 0, 0);
    *G<u8>(r4 + 0x25) = 0;
    t22 = (u32)sub_1C6B2C(0x3401b0, 1, 0);
    *G<u16>(r4 + 0x2a) = 0x8000;
    t23 = (u32)sub_23E130(0x3401b0, 0x8000);
    *G<u16>(r4 + 0x28) = 0x7fff;
    t24 = (u32)sub_23E48C(0x3401b0, 0x7fff);
    t25 = (u32)sub_204CF4();
    r6 = 1;
    r0 = t25;
    r7 = 0;
    r8 = 0;
    r5 = 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 != 0) {
        *G<u8>(r4 + 1) = r5;
        t26 = (u32)sub_23E444(0x3401b0, r5);
        r0 = t26;
        r1 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x30) = 0;
    *G<u8>(r4 + 0x31) = 0;
    *G<u16>(r4 + 0x32) = 2;
    t27 = (u32)sub_1C6AE8(0x3401b0, 2);
    *G<u8>(r4 + 3) = 0;
    return sub_23E0EC(0x3401b0, 0);
}

// 0x23d9dc: machine-generated draft
// not decompiled yet: sub_1C6AE8, sub_1C6B2C, sub_1C6B98, sub_1C6C04, sub_1C6C74, sub_23E0EC, sub_23E130, sub_23E444, sub_23E48C, sub_23E76C, sub_23EFA4
GFUNC(0x23d9dc, u32, sub_23D9DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{};
    u32 t10{}, t12{}, t14{}, t16{}, t18{}, t20{}, t22{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t1{}, t2{}, t4{};
    bool cnd_23da38{};
    t1 = *G<float>(r0 + 4);
    t2 = *G<float>(r0 + 8);
    t3 = (u32)sub_1C6C74(0x3401b0, 0, 0, 0, t1 * t2);
    r4 = r0;
    f0 = t1 * t2;
    f1 = t2;
    r1 = 0;
    r14 = 0;
    r5 = 0;
    r0 = t3;
L_23d9fc:
    t4 = *G<float>((r4 + ((u32)(s32)(s8)r5 << 2)) + 0xc);
    t5 = (u32)sub_1C6C04(0x3401b0, (u32)(s32)(s8)r5, 0, 0, t4);
    t6 = *G<u32>((r4 + ((u32)(s32)(s8)r5 << 2)) + 0x14);
    r0 = t6;
    r6 = (u32)(s32)(s8)r5;
    r1 = 0;
    r7 = r4 + ((u32)(s32)(s8)r5 << 2);
    f0 = t4;
    r14 = 0;
    if (t6 == 0) {
        t7 = *G<u8>((r4 + r6) + 0x30);
        r0 = t7;
        r2 = ((t7 == 0) ? 0 : r2);
        if (t7 == 0) goto L_23da38;
    }
    r2 = 1;
L_23da38:
    t8 = (u32)sub_1C6B98(0x3401b0, r6, r2);
    t9 = (u32)(s32)*G<s8>((r4 + r6) + 0x24);
    t10 = (u32)sub_1C6B2C(0x3401b0, r6, t9);
    cnd_23da38 = (s32)(r5 + 1) < (s32)2;
    r0 = t10;
    r1 = 0;
    r14 = 0;
    r2 = t9;
    r5 = r5 + 1;
    if (cnd_23da38) goto L_23d9fc;
    t12 = (u32)sub_23E76C(0x3401b0, *G<u8>(r4 + 2));
    t14 = (u32)sub_23E444(0x3401b0, *G<u8>(r4 + 1));
    t16 = (u32)sub_23E48C(0x3401b0, *G<u16>(r4 + 0x28));
    t18 = (u32)sub_23EFA4(0x3401b0, *G<u8>(r4 + 0x27));
    t20 = (u32)sub_23E130(0x3401b0, *G<u16>(r4 + 0x2a));
    t22 = (u32)sub_1C6AE8(0x3401b0, *G<u16>(r4 + 0x32));
    *G<u32>(r4 + 0x2c) = 0;
    return sub_23E0EC(0x3401b0, *G<u8>(r4 + 3));
}

// 0x23daec: machine-generated draft
// not decompiled yet: sub_204CF4, sub_23E76C
GFUNC(0x23daec, u32, sub_23DAEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{};
    t1 = (u32)sub_204CF4();
    r5 = r0;
    r4 = r1;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r5 + 2) = r4;
        return sub_23E76C(0x3401b0, r4);
    }
    return r0;
}

// 0x23dbdc: machine-generated draft
// not decompiled yet: sub_1C6F84, sub_23D308, sub_23E180
GFUNC(0x23dbdc, u32, sub_23DBDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    t1 = (u32)(s32)*G<s8>(0x2f07f1);
    t2 = (u32)(s32)*G<s8>(0x2f07f3);
    r4 = 0x2f07f0;
    r0 = t1 | t2;
    r1 = t2;
    if ((t1 | t2) == 0) {
        if (*G<u8>(r4 + 5) != 0) { t4 = (u32)sub_23D308(0, 0, 0, r3); }
        t5 = (u32)(s32)*G<s8>(0x1ff810c0);
        *G<u8>(r4 + 4) = t5;
        t6 = (u32)sub_1C6F84(0x340160, t5);
        t7 = (u32)sub_23E180(0x3401b0, 0, 0, r3);
        *G<u8>(r4 + 5) = 1;
        r0 = 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x23de70: machine-generated draft
// not decompiled yet: sub_240364
GFUNC(0x23de70, u32, sub_23DE70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 7);
    t2 = ((r1 == 0) ? (((r1 != 0) ? (t1 | 2) : t1) & 0xfffffffd) : ((r1 != 0) ? (t1 | 2) : t1));
    *G<u8>(r0 + 7) = t2;
    return sub_240364(*G<u32>(r0 + 0x68), t2 & 0xff);
}

// 0x23de90: machine-generated draft
// not decompiled yet: sub_24073C
GFUNC(0x23de90, u32, sub_23DE90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{};
    t1 = subf_1FB544(0, 0, 0, 0, (float)((r1 > 0x3e80) ? 0x3e80 : r1) * 0.00800000037997961f, 0.00800000037997961f);
    t2 = ((sqrtf(((2.0f - t1) * (2.0f - t1) - 1.0f)) - (2.0f - t1)) + 1.0f) * 32768.0f;
    t3 = u2f(ftos(((sqrtf(((2.0f - t1) * (2.0f - t1) - 1.0f)) - (2.0f - t1)) * 32768.0f)));
    *G<u16>(r0 + 8) = ftos(t2);
    *G<u16>(r0 + 0xa) = 0 - f2u(t3);
    return sub_24073C(*G<u32>(r0 + 0x68), r0 + 8);
}

// 0x23e4e0: machine-generated draft
// not decompiled yet: sub_204CF4
GFUNC(0x23e4e0, u32, sub_23E4E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_204CF4();
    r6 = r0;
    r5 = r1;
    r4 = r2;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u16>(r4);
        t4 = *G<u32>((r6 + (*G<u16>(0x131e + r6) << 2)) + 0x10a0);
        r0 = t4;
        r1 = t2;
        r2 = r5 + (r5 << 2);
        r3 = t4 + 4;
        if ((t2 & 1) != 0) {
            t5 = *G<u16>(r4 + 2);
            *G<u16>((r3 + (r2 << 2)) + 0x2a) = t5;
            r1 = t5;
            r12 = r3 + (r2 << 2);
        }
        t6 = *G<u16>(r4);
        r1 = t6;
        if ((t6 & 4) != 0) {
            *G<u16>((r3 + (r2 << 2)) + 0x2e) = *G<u16>(r4 + 6);
            *G<u16>((r3 + (r2 << 2)) + 0x34) = *G<u16>(r4 + 0xc);
            *G<u16>((r3 + (r2 << 2)) + 0x36) = *G<u16>(r4 + 0xe);
            *G<u16>((r3 + (r2 << 2)) + 0x38) = *G<u16>(r4 + 0x10);
            t11 = *G<u16>(r4 + 0x12);
            *G<u16>((r3 + (r2 << 2)) + 0x3a) = t11;
            r1 = t11;
            r12 = r3 + (r2 << 2);
        }
        t12 = *G<u16>(r4);
        r1 = t12;
        if ((t12 & 2) != 0) {
            t13 = *G<u32>(r4 + 8);
            *G<u32>((r3 + (r2 << 2)) + 0x30) = t13;
            r1 = t13;
            r12 = r3 + (r2 << 2);
        }
        t14 = *G<u16>(r4);
        t15 = *G<u16>((r3 + (r2 << 2)) + 0x28);
        *G<u16>((r3 + (r2 << 2)) + 0x28) = t14 | t15;
        if (r5 == 0) { t16 = *G<u32>(r0); }
        t17 = ((r5 == 0) ? (((r5 == 0) ? t16 : (r3 + (r2 << 2))) | 0x400) : ((r5 == 0) ? t16 : (r3 + (r2 << 2))));
        r1 = t17;
        r2 = t14 | t15;
        r3 = t15;
        if (r5 != 0) {
            if (r5 == 1) { t18 = *G<u32>(r0); }
            t19 = ((r5 == 1) ? (((r5 == 1) ? t18 : r1) | 0x800) : ((r5 == 1) ? t18 : r1));
            r1 = t19;
            if (r5 != 1) goto L_23e5b8;
        }
        *G<u32>(r0) = r1;
    L_23e5b8:
        r0 = 1;
    }
    return r0;
}

// 0x23e620: machine-generated draft
// not decompiled yet: sub_204CF4
GFUNC(0x23e620, u32, sub_23E620, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t19{}, t2{}, t20{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_204CF4();
    r6 = r0;
    r5 = r1;
    r4 = r2;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u16>(r4);
        t3 = *G<u16>(0x131e + r6);
        t4 = *G<u32>(0x10a0 + (r6 + (t3 << 2)));
        r0 = t3;
        r2 = t4;
        r1 = r5 + (r5 << 2);
        r12 = (r5 + (r5 << 2)) + (r5 << 3);
        r3 = t4 + 4;
        if ((t2 & 1) != 0) {
            t5 = *G<u16>(r4 + 2);
            *G<u16>((r3 + (r12 << 2)) + 0x52) = t5;
            r0 = t5;
            r1 = r3 + (r12 << 2);
        }
        t6 = *G<u16>(r4);
        r0 = t6;
        if ((t6 & 4) != 0) {
            *G<u16>((r3 + (r12 << 2)) + 0x56) = *G<u16>(r4 + 6);
            *G<u16>((r3 + (r12 << 2)) + 0x6c) = *G<u16>(r4 + 0x1c);
            *G<u16>((r3 + (r12 << 2)) + 0x6e) = *G<u16>(r4 + 0x1e);
            *G<u16>((r3 + (r12 << 2)) + 0x70) = *G<u16>(r4 + 0x20);
            *G<u16>((r3 + (r12 << 2)) + 0x72) = *G<u16>(r4 + 0x22);
            *G<u16>((r3 + (r12 << 2)) + 0x74) = *G<u16>(r4 + 0x24);
            *G<u16>((r3 + (r12 << 2)) + 0x76) = *G<u16>(r4 + 0x26);
            *G<u16>((r3 + (r12 << 2)) + 0x78) = *G<u16>(r4 + 0x28);
            *G<u16>((r3 + (r12 << 2)) + 0x7a) = *G<u16>(r4 + 0x2a);
            *G<u16>((r3 + (r12 << 2)) + 0x7c) = *G<u16>(r4 + 0x2c);
            *G<u16>((r3 + (r12 << 2)) + 0x7e) = *G<u16>(r4 + 0x2e);
            *G<u16>((r3 + (r12 << 2)) + 0x80) = *G<u16>(r4 + 0x30);
            t19 = *G<u16>(r4 + 0x32);
            *G<u16>((r3 + (r12 << 2)) + 0x82) = t19;
            r1 = t19;
            r0 = r3 + (r12 << 2);
        }
        t20 = *G<u16>(r4);
        r0 = t20;
        if ((t20 & 2) != 0) {
            *G<u32>((r3 + (r12 << 2)) + 0x58) = *G<u32>(r4 + 8);
            *G<u32>((r3 + (r12 << 2)) + 0x5c) = *G<u32>(r4 + 0xc);
            *G<u32>((r3 + (r12 << 2)) + 0x60) = *G<u32>(r4 + 0x10);
            *G<u32>((r3 + (r12 << 2)) + 0x64) = *G<u32>(r4 + 0x14);
            t25 = *G<u32>(r4 + 0x18);
            *G<u32>((r3 + (r12 << 2)) + 0x68) = t25;
            r1 = t25;
            r0 = r3 + (r12 << 2);
        }
        t26 = *G<u16>(r4);
        t27 = *G<u16>((r3 + (r12 << 2)) + 0x50);
        *G<u16>((r3 + (r12 << 2)) + 0x50) = t26 | t27;
        if (r5 == 0) { t28 = *G<u32>(r2); }
        t29 = ((r5 == 0) ? (((r5 == 0) ? t28 : (r3 + (r12 << 2))) | 0x1000) : ((r5 == 0) ? t28 : (r3 + (r12 << 2))));
        r0 = t29;
        r1 = t26 | t27;
        r3 = t27;
        if (r5 != 0) {
            if (r5 == 1) { t30 = *G<u32>(r2); }
            t31 = ((r5 == 1) ? (((r5 == 1) ? t30 : r0) | 0x2000) : ((r5 == 1) ? t30 : r0));
            r0 = t31;
            if (r5 != 1) goto L_23e75c;
        }
        *G<u32>(r2) = r0;
    L_23e75c:
        r0 = 1;
    }
    return r0;
}

// 0x23ee2c: machine-generated draft
// not decompiled yet: sub_204CF4
GFUNC(0x23ee2c, u32, sub_23EE2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_204CF4();
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u16>(r6 + 0x12);
        t3 = *G<u16>(r4 + 0x131a);
        t4 = *G<u16>(r4 + 0x131c);
        t5 = *G<u32>(((r4 + ((t4 + (t4 << 1)) << 5)) + (r5 << 2)) + 0x1170);
        t6 = (r4 + (((t3 & 1) + ((t3 & 1) << 1)) << 5)) + (r5 << 2);
        t7 = *G<u16>(t5 + 8);
        t8 = *G<u32>(t6 + 0x10b0);
        r1 = t7;
        r2 = t2;
        r0 = t8;
        if (t7 == t2) {
            *G<u16>(r0 + 0xbe) = r2;
            t9 = (u32)(s32)*G<s8>(r6 + 0x10);
            *G<u16>(r0 + 0xbc) = (*G<u16>(r0 + 0xbc) & 0xfffffffd) | (2 & (t9 << 1));
            t11 = *G<u32>(r6 + 4);
            *G<u32>(r0 + 0xb0) = ror32(t11, 0x10);
            t12 = *G<u32>(r0);
            *G<u32>(r0) = t12 | 8;
            r12 = t9;
            r2 = ror32(t11, 0x10);
            r3 = 2 & (t9 << 1);
            r1 = t12 | 8;
        }
        r0 = 1;
    }
    return r0;
}

// 0x23eed0: machine-generated draft
// not decompiled yet: sub_204CF4
GFUNC(0x23eed0, u32, sub_23EED0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_204CF4();
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r7 = r3;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u16>(0x131a + r4);
        t3 = (r4 + (((t2 & 1) + ((t2 & 1) << 1)) << 5)) + (r5 << 2);
        t4 = *G<u32>(t3 + 0x10b0);
        *G<u16>(t4 + 0x3c) = r6;
        *G<u16>(t4 + 0x3e) = r7;
        t5 = *G<u32>(t4);
        *G<u32>(t4) = t5 | 0x800000;
        r0 = 1;
        r1 = t5 | 0x800000;
    }
    return r0;
}

// 0x23efa4: machine-generated draft
// not decompiled yet: sub_204CF4
GFUNC(0x23efa4, u32, sub_23EFA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_204CF4();
    r5 = r0;
    r4 = r1;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        r0 = (((r4 != 0) && (r4 != 1)) ? 0 : r0);
        if (!((r4 != 0) && (r4 != 1))) {
            t3 = *G<u32>((r5 + (*G<u16>(0x131e + r5) << 2)) + 0x10a0);
            *G<u16>(t3 + 0x1e) = r4;
            t4 = *G<u32>(t3);
            *G<u32>(t3) = t4 | 0x40000000;
            r0 = 1;
            r1 = t4 | 0x40000000;
        }
    }
    return r0;
}

// 0x23f4c4: machine-generated draft
// not decompiled yet: sub_20C300
GFUNC(0x23f4c4, u32, sub_23F4C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_23f514{}, cnd_23f54c{};
    t1 = *G<u8>(r0 + 0x56);
    r4 = r0;
    r0 = ((t1 != 0) ? 0 : t1);
    if (t1 == 0) {
        *G<u32>(r4 + 0x50) = *G<u32>(r4 + 4);
        *G<u8>(r4 + 0x54) = *G<u8>(r4 + 0x10);
        t4 = *G<u32>(r4 + 0x3c);
        t5 = *G<u32>(r4 + 0x14);
        t6 = *G<u8>(r4 + 0x55);
        r0 = t6;
        r1 = ((t6 != 0) ? 0 : t5);
        r2 = (t4 + (t4 << 2)) << 7;
        r3 = (t5 + 0x1f) & 0xffffffe0;
        if (t6 != 0) {
        L_23f514:
            *G<u32>((r4 + (r1 << 2)) + 0x1c) = (r2 * r1) + r3;
            cnd_23f514 = r0 != 1;
            r5 = (r2 * r1) + r3;
            r12 = r4 + (r1 << 2);
            r0 = r0 - 1;
            r1 = r1 + 1;
            if (cnd_23f514) goto L_23f514;
        }
        *G<u32>(r4 + 0x40) = 0;
        t7 = *G<u32>(r4 + 0x14);
        t9 = (u32)sub_20C300(t7, *G<u32>(r4 + 0x18));
        t10 = *G<u8>(r4 + 0x55);
        r5 = 0;
        r0 = ((t10 != 0) ? 0 : t9);
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 != 0) {
        L_23f54c:
            *G<u32>((r4 + (r0 << 2)) + 0x2c) = r5;
            cnd_23f54c = r1 != 1;
            r2 = r4 + (r0 << 2);
            r1 = r1 - 1;
            r0 = r0 + 1;
            if (cnd_23f54c) goto L_23f54c;
        }
        *G<u8>(r4 + 0x56) = 1;
        r0 = 1;
    }
    return r0;
}

// 0x23f65c: machine-generated draft
// not decompiled yet: sub_23FA94
GFUNC(0x23f65c, u32, sub_23F65C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    float t6{}, t9{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(r0 + 4);
    t3 = *G<u32>(r0 + 0x30);
    t4 = *G<u32>(r0 + 0x34);
    t5 = *G<u32>(r0 + 0x38);
    *G<u32>(r0 + 0xf0) = t2;
    *G<u32>(r0 + 0xf4) = t1;
    *G<u32>(r0 + 0xf8) = t3;
    *G<u32>(r0 + 0xfc) = t4;
    *G<u32>(r0 + 0x100) = t5;
    t6 = (((s32)f2u((float)t2) > (s32)0x409c6a7f) ? (float)f2u((((s32)f2u((float)t2) > (s32)0x409c6a7f) ? u2f(t2) : (float)t2)) : (((s32)f2u((float)t2) > (s32)0x409c6a7f) ? u2f(t2) : (float)t2));
    t7 = ftou(((((s32)f2u((float)t2) <= (s32)0x409c6a7f) ? 4.888000011444092f : t6) * 0.20458264648914337f)) + (ftou(((((s32)f2u((float)t2) <= (s32)0x409c6a7f) ? 4.888000011444092f : t6) * 0.20458264648914337f)) << 2);
    t8 = *G<u32>(r0 + 0x28);
    t9 = (((s32)f2u((float)t1) > (s32)0x409c6a7f) ? (float)f2u((((s32)f2u((float)t1) > (s32)0x409c6a7f) ? u2f(t1) : 4.888000011444092f)) : (((s32)f2u((float)t1) > (s32)0x409c6a7f) ? u2f(t1) : 4.888000011444092f));
    *G<u32>(r0 + 0x3c) = (t8 + 0x1f) & 0xffffffe0;
    *G<u32>(r0 + 0x4c) = ((t8 + 0x1f) & 0xffffffe0) + (t7 << 7);
    t10 = (((t8 + 0x1f) & 0xffffffe0) + (t7 << 7)) + ((ftou((t9 * 0.20458264648914337f)) + (ftou((t9 * 0.20458264648914337f)) << 2)) << 7);
    *G<u32>(r0 + 0x5c) = t10;
    *G<u32>(r0 + 0x60) = t10 + (t3 << 2);
    *G<u32>(r0 + 0x7c) = (t10 + (t3 << 2)) + (t4 << 2);
    t11 = (t7 << 7) + (((t10 + (t3 << 2)) + (t4 << 2)) + (t5 << 2));
    *G<u32>(r0 + 0x40) = ((t10 + (t3 << 2)) + (t4 << 2)) + (t5 << 2);
    *G<u32>(r0 + 0x50) = t11;
    t12 = t11 + ((ftou((t9 * 0.20458264648914337f)) + (ftou((t9 * 0.20458264648914337f)) << 2)) << 7);
    *G<u32>(r0 + 0x64) = t12;
    *G<u32>(r0 + 0x68) = t12 + (t3 << 2);
    *G<u32>(r0 + 0x80) = (t12 + (t3 << 2)) + (t4 << 2);
    t13 = (u32)sub_23FA94(r0);
    *G<u8>(r0 + 0x104) = 1;
    return 1;
}

// 0x23fa94: machine-generated draft
// not decompiled yet: sub_20C300
GFUNC(0x23fa94, u32, sub_23FA94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t11{}, t17{}, t3{}, t4{}, t5{}, t6{}, t7{};
    float t10{}, t12{}, t13{}, t14{}, t15{}, t2{}, t8{};
    bool cnd_23fb58{};
    t1 = *G<u32>(r0 + 4);
    t2 = (((s32)f2u((float)t1) > (s32)0x409c6a7f) ? (float)f2u((((s32)f2u((float)t1) > (s32)0x409c6a7f) ? u2f(t1) : (float)t1)) : (((s32)f2u((float)t1) > (s32)0x409c6a7f) ? u2f(t1) : (float)t1));
    t3 = ftou(((((s32)f2u((float)t1) <= (s32)0x409c6a7f) ? 4.888000011444092f : t2) * 0.20458264648914337f)) + (ftou(((((s32)f2u((float)t1) <= (s32)0x409c6a7f) ? 4.888000011444092f : t2) * 0.20458264648914337f)) << 2);
    *G<u32>(r0 + 0x9c) = t3 << 5;
    *G<u32>(r0 + 0xa0) = 0;
    t4 = *G<u32>(r0 + 0xc);
    t5 = *G<u32>(r0 + 8);
    t6 = *G<u32>(r0 + 0x30);
    t7 = *G<u32>(r0 + 0x34);
    t8 = (((s32)f2u((float)t4) > (s32)0x409c6a7f) ? (float)f2u((((s32)f2u((float)t4) > (s32)0x409c6a7f) ? u2f(t4) : 4.888000011444092f)) : (((s32)f2u((float)t4) > (s32)0x409c6a7f) ? u2f(t4) : 4.888000011444092f));
    *G<u32>(r0 + 0xa4) = (ftou((t8 * 0.20458264648914337f)) + (ftou((t8 * 0.20458264648914337f)) << 2)) << 5;
    *G<u32>(r0 + 0xa8) = 0;
    *G<u32>(r0 + 0xac) = t6;
    *G<u32>(r0 + 0xb0) = t7;
    r4 = r0;
    r5 = 0;
    r1 = r0 + 0xa4;
    f0 = (float)t5 * 0.0010000000474974513f;
    f2 = 0.20458264648914337f;
    r6 = 0;
    f17 = -3.0f;
    f19 = 10.0f;
    f1 = 32728.0f;
    f16 = 128.0f;
    r2 = t6;
    r3 = t7;
    f18 = ((float)t5 * 0.0010000000474974513f) * 32728.0f;
    r0 = (ftou((t8 * 0.20458264648914337f)) + (ftou((t8 * 0.20458264648914337f)) << 2)) << 5;
L_23fb58:
    *G<u32>((r4 + (r6 << 2)) + 0xb4) = r5;
    t10 = subf_2AE1E8(0, 0, 0, 0, f19, ((float)(s32)*G<u32>((r4 + (r6 << 2)) + 0xac) * f17) / f18);
    t11 = xr.r1;
    *G<u32>((r4 + (r6 << 2)) + 0xbc) = ftos((t10 * f16));
    cnd_23fb58 = (s32)(r6 + 1) < (s32)2;
    r7 = r4 + (r6 << 2);
    r0 = ftos((t10 * f16));
    f0 = u2f(ftos((t10 * f16)));
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r6 + 1;
    if (cnd_23fb58) goto L_23fb58;
    t12 = *G<float>(r4 + 0x1c);
    t13 = *G<float>(r4 + 0x10);
    t14 = *G<float>(r4 + 0x20);
    t15 = *G<float>(r4 + 0x14);
    *G<u32>(r4 + 0xc4) = *G<u32>(r4 + 0x38);
    *G<u32>(r4 + 0xc8) = r5;
    *G<u32>(r4 + 0xcc) = ftos((t13 * f16));
    *G<u32>(r4 + 0xe4) = ftos((t14 * f16));
    *G<u32>(r4 + 0xe0) = ftos((t12 * f16));
    *G<u32>(r4 + 0xe8) = ftos(((1.0f - (((s32)f2u(t15) > (s32)0x3f733333) ? 0.949999988079071f : t15)) * f16));
    *G<u32>(r4 + 0xec) = ftos(((((s32)f2u(t15) > (s32)0x3f733333) ? 0.949999988079071f : t15) * f16));
    t17 = *G<u32>(r4 + 0x28);
    return sub_20C300(t17, *G<u32>(r4 + 0x2c));
}

// 0x240344: machine-generated draft
GFUNC(0x240344, u32, sub_240344, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u8>(r0 + 7);
    t2 = ((r1 == 0) ? (((r1 != 0) ? (t1 | 1) : t1) & 0xfffffffe) : ((r1 != 0) ? (t1 | 1) : t1));
    *G<u8>(r0 + 7) = t2;
    t3 = *G<u32>(r0 + 0x68);
    t4 = *G<u16>(t3 + 0x6c);
    *G<u8>(t3 + 0xf) = t2 & 0xff;
    *G<u16>(t3 + 0x6c) = t4 | 4;
    return t3;
}

// 0x240754: machine-generated draft
GFUNC(0x240754, u32, sub_240754, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t4{};
    *G<u32>(r0 + 0xc) = *G<u32>(r1);
    *G<u32>(r0 + 0x10) = *G<u32>(r1 + 4);
    *G<u16>(r0 + 0x14) = *G<u16>(r1 + 8);
    t4 = *G<u32>(r0 + 0x68);
    *G<u32>(t4 + 0x14) = *G<u32>(r0 + 0xc);
    *G<u32>(t4 + 0x18) = *G<u32>(r0 + 0x10);
    *G<u16>(t4 + 0x1c) = *G<u16>(r0 + 0x14);
    *G<u16>(t4 + 0x6c) = *G<u16>(t4 + 0x6c) | 0x10;
    return t4;
}

// 0x240b1c: machine-generated draft
GFUNC(0x240b1c, u32, sub_240B1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{};
    float sv_240bb4_f1{}, sv_240c14_f1{}, t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_240bb4{}, cnd_240c14{}, cnd_240c64{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 0x14);
    t3 = *G<float>(r1 + 0x28);
    t4 = *G<float>(r1 + 0x24);
    t5 = *G<float>(r1 + 0x18);
    t6 = *G<float>(r1 + 8);
    t7 = *G<float>(r1 + 0x20);
    t8 = *G<float>(r1 + 0x10);
    t9 = *G<float>(r1 + 4);
    f8 = t1;
    f9 = t2;
    f1 = t3;
    f10 = 0.0f;
    f13 = t1 + t2;
    f11 = 1.0f;
    f0 = 0.5f;
    f2 = t4;
    f3 = t5;
    f4 = t6;
    f5 = t7;
    f6 = t8;
    f7 = t9;
    f12 = (t1 + t2) + t3;
    if (((t1 + t2) + t3) > 0.0f) {
        *G<float>(r0 + 0xc) = sqrtf((f12 + f11)) * f0;
        *G<float>(r0) = (f2 - f3) * (f0 / sqrtf((f12 + f11)));
        *G<float>(r0 + 4) = (f4 - f5) * (f0 / sqrtf((f12 + f11)));
        *G<float>(r0 + 8) = (f6 - f7) * (f0 / sqrtf((f12 + f11)));
        return r0;
    }
    if (f9 > f8) {
        if (f1 > f9) goto L_240c64;
        cnd_240bb4 = sqrtf(((f9 - (f1 + f8)) + f11)) == f10;
        sv_240bb4_f1 = sqrtf(((f9 - (f1 + f8)) + f11));
        f8 = sqrtf(((f9 - (f1 + f8)) + f11)) * f0;
        f1 = sv_240bb4_f1;
        if (!(cnd_240bb4)) {
            f9 = f0 / f1;
            f1 = f0 / f1;
        }
        *G<float>(r0 + 4) = f8;
        *G<float>(r0 + 0xc) = (f4 - f5) * f1;
        *G<float>(r0 + 8) = (f3 + f2) * f1;
        *G<float>(r0) = (f6 + f7) * f1;
        return r0;
    }
    if (!(f1 > f8)) {
        cnd_240c14 = sqrtf(((f8 - (f9 + f1)) + f11)) == f10;
        sv_240c14_f1 = sqrtf(((f8 - (f9 + f1)) + f11));
        f8 = sqrtf(((f8 - (f9 + f1)) + f11)) * f0;
        f1 = sv_240c14_f1;
        if (!(cnd_240c14)) {
            f9 = f0 / f1;
            f1 = f0 / f1;
        }
        *G<float>(r0) = f8;
        *G<float>(r0 + 4) = (f7 + f6) * f1;
        *G<float>(r0 + 8) = (f4 + f5) * f1;
        *G<float>(r0 + 0xc) = (f2 - f3) * f1;
        return r0;
    }
L_240c64:
    cnd_240c64 = sqrtf(((f1 - f13) + f11)) == f10;
    f8 = sqrtf(((f1 - f13) + f11)) * f0;
    f1 = sqrtf(((f1 - f13) + f11));
    if (!(cnd_240c64)) {
        f9 = f0 / f1;
        f1 = f0 / f1;
    }
    *G<float>(r0 + 8) = f8;
    *G<float>(r0 + 0xc) = (f6 - f7) * f1;
    *G<float>(r0) = (f5 + f4) * f1;
    *G<float>(r0 + 4) = (f2 + f3) * f1;
    return r0;
}

// 0x240d04: machine-generated draft
GFUNC(0x240d04, float, sub_240D04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    float t1{}, t3{}, t5{};
    f1 = 0.0f;
    if (f0 >= 0.0f) {
        r0 = f2u(f0);
        if ((s32)f2u(f0) > (s32)0x3f800000) {
            t1 = subf_1FDEF4(0, 0, 0, 0, 1.0f / f0);
            return 64.0f - t1;
        }
        return subf_1FDEF4(0, 0, 0, 0, f0);
    }
    r1 = 0xbf800000;
    r0 = f2u(f0);
    if (f2u(f0) > 0xbf800000) {
        t3 = subf_1FDEF4(0, 0, 0, 0, -1.0f / f0);
        return t3 + -64.0f;
    }
    t5 = subf_1FDEF4(0, 0, 0, 0, -f0);
    return -t5;
}

// 0x241680: machine-generated draft
GFUNC(0x241680, u32, sub_241680, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{};
    u32 t10{}, t3{}, t4{}, t9{};
    u64 t1{}, t2{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_241680{}, cnd_241758{};
    cnd_241680 = r0 <= 3;
    r2 = r0;
    r0 = ((r0 <= 3) ? 3 : r0);
    if (!(cnd_241680)) {
        r3 = r2 | 1;
        if (r2 > 0x13) {
            r4 = 0xaaaaaaab;
            r7 = 0xcccccccd;
            r5 = 0x49249249;
            r8 = 0xba2e8ba3;
            r9 = 0x4ec4ec4f;
            r10 = 0xf0f0f0f1;
            r1 = 0;
        L_2416bc:
            r0 = r2 + r1;
            if (((r2 + r1) & 1) != 0) {
                t1 = (u64)r4 * (u64)r0;
                r6 = (u32)t1;
                r12 = (((u32)(t1 >> 32) >> 1) - (((u32)(t1 >> 32) >> 1) << 2)) + r0;
                if (((((u32)(t1 >> 32) >> 1) - (((u32)(t1 >> 32) >> 1) << 2)) + r0) != 0) {
                    t2 = (u64)r7 * (u64)r0;
                    t3 = ((0 - ((u32)(t2 >> 32) >> 2)) + ((0 - ((u32)(t2 >> 32) >> 2)) << 2)) + r0;
                    t4 = (((0 - ((u32)(t2 >> 32) >> 2)) + ((0 - ((u32)(t2 >> 32) >> 2)) << 2)) + r0) == 0;
                    r6 = (u32)t2;
                    r12 = t3;
                    if (t4 == 0) {
                        t5 = (((u64)0 << 32) | 0x49249249) + (u64)r0 * r5;
                        r6 = (u32)t5;
                        r12 = (((u32)(t5 >> 32) >> 1) - (((u32)(t5 >> 32) >> 1) << 3)) + r0;
                        if (((((u32)(t5 >> 32) >> 1) - (((u32)(t5 >> 32) >> 1) << 3)) + r0) != 0) {
                            t6 = (u64)r8 * (u64)r0;
                            r11 = (u32)t6;
                            r6 = (u32)(t6 >> 32) >> 3;
                            r12 = (0xfffffff5 * ((u32)(t6 >> 32) >> 3)) + r0;
                            if (((0xfffffff5 * ((u32)(t6 >> 32) >> 3)) + r0) != 0) {
                                t7 = (u64)r9 * (u64)r0;
                                r11 = (u32)t7;
                                r6 = (u32)(t7 >> 32) >> 2;
                                r12 = (0xfffffff3 * ((u32)(t7 >> 32) >> 2)) + r0;
                                if (((0xfffffff3 * ((u32)(t7 >> 32) >> 2)) + r0) != 0) {
                                    t8 = (u64)r10 * (u64)r0;
                                    t9 = ((0 - ((u32)(t8 >> 32) >> 4)) + ((0 - ((u32)(t8 >> 32) >> 4)) << 4)) + r0;
                                    t10 = (((0 - ((u32)(t8 >> 32) >> 4)) + ((0 - ((u32)(t8 >> 32) >> 4)) << 4)) + r0) != 0;
                                    r6 = (u32)t8;
                                    r12 = t9;
                                    if (t10 != 0) goto L_241768;
                                }
                            }
                        }
                    }
                }
            }
            cnd_241758 = (r1 + 1) < 0x64;
            r1 = r1 + 1;
            if (cnd_241758) goto L_2416bc;
        }
        r0 = r3;
    }
L_241768:
    return r0;
}

// 0x2418cc: machine-generated draft
// not decompiled yet: sub_20D6E8, sub_241B5C
GFUNC(0x2418cc, u32, sub_2418CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t5{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_241B5C(fr + 0, r0, r1);
    if ((t1 >> 0x1f) != 0) { t3 = (u32)sub_20D6E8(0, 0, 0, 0); }
    t5 = (u32)(s32)*G<s16>(fr + 0);
    return t5;
}

// 0x241ae8: machine-generated draft
// not decompiled yet: sub_241CE8
GFUNC(0x241ae8, u32, sub_241AE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{};
    bool cnd_241b14{};
    r6 = r0;
    r5 = 0xc9405001;
    r4 = 0;
L_241af8:
    t1 = (u32)sub_241CE8(r6);
    r0 = t1;
    r1 = t1 & 0x80000000;
    r2 = t1;
    r3 = 0;
    r14 = 0;
    if (((s32)(t1 & 0x80000000) < 0)) {
        if (r2 == r5) goto L_241b34;
        cnd_241b14 = (s32)(r4 + 1) < (s32)2;
        r4 = r4 + 1;
        if (cnd_241b14) goto L_241af8;
    } else {
        r0 = (((s32)r4 < (s32)2) ? 0 : r0);
        if ((s32)r4 < (s32)2) goto L_241b34;
    }
    r0 = 0xf9605002;
L_241b34:
    return r0;
}

// 0x241b40: machine-generated draft
// not decompiled yet: sub_20D6E8, sub_241D24
GFUNC(0x241b40, u32, sub_241B40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_241D24(r0, r1, r2, r3);
    r0 = t1 >> 0x1f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t1 >> 0x1f) != 0) {
        return sub_20D6E8(0, 0, 0, r3);
    }
    return r0;
}

// 0x2426b4: machine-generated draft
// not decompiled yet: sub_1FDE9C, sub_205EA4
GFUNC(0x2426b4, u32, sub_2426B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    t1 = *G<u32>(fr + 0x10);
    *G<u32>(r0 + 0x24) = t1 & 0xff;
    *G<u32>(r0 + 0x14) = r1;
    *G<u32>(r0 + 0xc) = r2;
    *G<u32>(r0 + 0x10) = r3;
    r4 = r0;
    r1 = r3 - r2;
    r0 = r2;
    if (((t1 & 0xff) & 2) != 0) {
        t3 = (u32)sub_205EA4(r0, r1, *G<u32>(0x2fd7b8));
        r2 = 0;
        r0 = t3;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = (u32)sub_1FDE9C(0x347c40, r4);
    return HAND(List_InsertBefore(((t4 != 0) ? (t4 + 0x18) : 0x347c40), ((t4 != 0) ? (t4 + 0x18) : 0x347c40) + 4, r4 + 4));
}

// 0x242790: machine-generated draft
// not decompiled yet: sub_2003EC
GFUNC(0x242790, u32, sub_242790, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t9{};
    t1 = *G<u32>(r0 + 0x30);
    r4 = r1;
    r5 = r0;
    r0 = t1;
    if (r1 != 0) {
        if (r0 == 0) goto L_24282c;
    L_2427b4:
        t2 = *G<u32>(r0);
        r1 = t2;
        if (t2 != r4) {
            t3 = *G<u32>(r0 + 0xc);
            r0 = t3;
            if (t3 != 0) goto L_2427b4;
            goto L_24282c;
        }
    }
    if (r0 == 0) goto L_24282c;
    t4 = *G<u32>(r0 + 4);
    t5 = *G<u32>(r5 + 0x28);
    t6 = *G<u32>(r5 + 0x2c);
    *G<u32>(r5 + 0x28) = t4;
    *G<u32>(r5 + 0x2c) = *G<u32>(r0 + 8);
    *G<u32>(r5 + 0x30) = *G<u32>(r0 + 0xc);
    t9 = (u32)sub_2003EC(r5, t4, t5 - t4);
    t11 = (u32)sub_2003EC(r5, t6, *G<u32>(r5 + 0x2c) - t6);
    r2 = 0;
    r1 = 0;
    r4 = 1;
    r3 = 0;
    r0 = t11;
    r14 = 0;
L_24281c:
    return r4;
L_24282c:
    r4 = 0;
    goto L_24281c;
}

// 0x2469ac: machine-generated draft
// not decompiled yet: sub_20A618
GFUNC(0x2469ac, u32, sub_2469AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t13{}, t14{}, t15{}, t16{}, t26{}, t27{}, t3{}, t4{}, t61{}, t63{}, t64{};
    float t10{}, t11{}, t12{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t5{}, t52{}, t53{}, t54{}, t6{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t8{}, t9{};
    t3 = vcallx(r1, 2, 0x134, 4, *G<u32>(*G<u32>(r1) + 8), f0);
    r6 = r0;
    r1 = 0;
    r7 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t3;
    r0 = t3;
    if (t3 != 0) {
        t4 = *G<u32>(r6 + 8);
        t5 = *G<float>(t4);
        t6 = *G<float>(t4 + 4);
        t7 = *G<float>(t4 + 8);
        t8 = *G<float>(t4 + 0xc);
        t9 = *G<float>(t4 + 0x10);
        t10 = *G<float>(t4 + 0x14);
        t11 = *G<float>(t4 + 0x18);
        t12 = *G<float>(t4 + 0x1c);
        *G<float>(r5) = t5;
        *G<float>(r5 + 4) = t6;
        *G<float>(r5 + 8) = t7;
        *G<float>(r5 + 0xc) = t8;
        *G<float>(r5 + 0x10) = t9;
        *G<float>(r5 + 0x14) = t10;
        *G<float>(r5 + 0x18) = t11;
        *G<float>(r5 + 0x1c) = t12;
        t13 = *G<u32>(t4 + 0x20);
        t14 = *G<u32>(t4 + 0x24);
        t15 = *G<u32>(t4 + 0x28);
        t16 = *G<u32>(t4 + 0x2c);
        *G<u32>(r5 + 0x20) = t13;
        *G<u32>(r5 + 0x24) = t14;
        *G<u32>(r5 + 0x28) = t15;
        *G<u32>(r5 + 0x2c) = t16;
        t17 = *G<float>(t4 + 0x30);
        t18 = *G<float>(t4 + 0x34);
        t19 = *G<float>(t4 + 0x38);
        t20 = *G<float>(t4 + 0x3c);
        t21 = *G<float>(t4 + 0x40);
        t22 = *G<float>(t4 + 0x44);
        t23 = *G<float>(t4 + 0x48);
        t24 = *G<float>(t4 + 0x4c);
        *G<float>(r5 + 0x30) = t17;
        *G<float>(r5 + 0x34) = t18;
        *G<float>(r5 + 0x38) = t19;
        *G<float>(r5 + 0x3c) = t20;
        *G<float>(r5 + 0x40) = t21;
        *G<float>(r5 + 0x44) = t22;
        *G<float>(r5 + 0x48) = t23;
        *G<float>(r5 + 0x4c) = t24;
        *G<u32>(r5 + 0x50) = *G<u32>(t4 + 0x50);
        t26 = (u32)sub_20A618(r5 + 0x54, t4 + 0x54);
        t27 = (u32)sub_20A618(r5 + 0x84, t4 + 0x84);
        *G<u8>(r5 + 0xb4) = *G<u8>(t4 + 0xb4);
        *G<u16>(r5 + 0xb5) = *G<u16>(t4 + 0xb5);
        *G<u8>(r5 + 0xb7) = *G<u8>(t4 + 0xb7);
        *G<u32>(r5 + 0xb8) = *G<u32>(t4 + 0xb8);
        t32 = *G<float>(t4 + 0xbc);
        t33 = *G<float>(t4 + 0xc0);
        t34 = *G<float>(t4 + 0xc4);
        t35 = *G<float>(t4 + 0xc8);
        *G<float>(r5 + 0xbc) = t32;
        *G<float>(r5 + 0xc0) = t33;
        *G<float>(r5 + 0xc4) = t34;
        *G<float>(r5 + 0xc8) = t35;
        t36 = *G<float>(t4 + 0xcc);
        t37 = *G<float>(t4 + 0xd0);
        t38 = *G<float>(t4 + 0xd4);
        t39 = *G<float>(t4 + 0xd8);
        *G<float>(r5 + 0xcc) = t36;
        *G<float>(r5 + 0xd0) = t37;
        *G<float>(r5 + 0xd4) = t38;
        *G<float>(r5 + 0xd8) = t39;
        t40 = *G<float>(t4 + 0xdc);
        t41 = *G<float>(t4 + 0xe0);
        t42 = *G<float>(t4 + 0xe4);
        t43 = *G<float>(t4 + 0xe8);
        *G<float>(r5 + 0xdc) = t40;
        *G<float>(r5 + 0xe0) = t41;
        *G<float>(r5 + 0xe4) = t42;
        *G<float>(r5 + 0xe8) = t43;
        t44 = *G<float>(t4 + 0xec);
        t45 = *G<float>(t4 + 0xf0);
        t46 = *G<float>(t4 + 0xf4);
        t47 = *G<float>(t4 + 0xf8);
        *G<float>(r5 + 0xec) = t44;
        *G<float>(r5 + 0xf0) = t45;
        *G<float>(r5 + 0xf4) = t46;
        *G<float>(r5 + 0xf8) = t47;
        *G<u32>(r5 + 0xfc) = *G<u32>(t4 + 0xfc);
        *G<u32>(r5 + 0x100) = *G<u32>(t4 + 0x100);
        *G<u32>(r5 + 0x104) = *G<u32>(t4 + 0x104);
        *G<u32>(r5 + 0x108) = *G<u32>(t4 + 0x108);
        t52 = *G<float>(t4 + 0x10c);
        t53 = *G<float>(t4 + 0x110);
        t54 = *G<float>(t4 + 0x114);
        *G<float>(r5 + 0x10c) = t52;
        *G<float>(r5 + 0x110) = t53;
        *G<float>(r5 + 0x114) = t54;
        *G<u32>(r5 + 0x118) = *G<u32>(t4 + 0x118);
        *G<u32>(r5 + 0x11c) = *G<u32>(t4 + 0x11c);
        *G<u32>(r5 + 0x120) = *G<u32>(t4 + 0x120);
        *G<u32>(r5 + 0x124) = *G<u32>(t4 + 0x124);
        *G<u32>(r5 + 0x128) = *G<u32>(t4 + 0x128);
        *G<u32>(r5 + 0x12c) = *G<u32>(t4 + 0x12c);
        t61 = *G<u8>(t4 + 0x130);
        *G<u8>(r5 + 0x130) = t61;
        *G<u16>(r5 + 0x131) = *G<u16>(t4 + 0x131);
        t63 = *G<u8>(t4 + 0x133);
        *G<u8>(r5 + 0x133) = t63;
        r4 = t4;
        r8 = r5 + 0x20;
        r0 = t63;
        f0 = t52;
        f1 = t53;
        f2 = t54;
        f3 = t47;
        r1 = r5 + 0x101;
        r2 = t4 + 0x101;
        r3 = t61;
        r14 = 0;
    }
    *G<u32>(r6 + 0x148) = r5;
    t64 = *G<u32>(r6 + 8);
    t65 = *G<float>(t64 + 0x30);
    t66 = *G<float>(t64 + 0x34);
    t67 = *G<float>(t64 + 0x38);
    t68 = *G<float>(t64 + 0x3c);
    t69 = *G<float>(t64 + 0x40);
    t70 = *G<float>(t64 + 0x44);
    t71 = *G<float>(t64 + 0x48);
    t72 = *G<float>(t64 + 0x4c);
    *G<float>(r6 + 0x14c) = t65;
    *G<float>(r6 + 0x150) = t66;
    *G<float>(r6 + 0x154) = t67;
    *G<float>(r6 + 0x158) = t68;
    *G<float>(r6 + 0x15c) = t69;
    *G<float>(r6 + 0x160) = t70;
    *G<float>(r6 + 0x164) = t71;
    *G<float>(r6 + 0x168) = t72;
    *G<u32>(r6 + 0x16c) = *G<u32>(t64 + 0x50);
    return r7;
}

// 0x247a38: machine-generated draft
// not decompiled yet: sub_20A820
GFUNC(0x247a38, u32, sub_247A38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_247a94{};
    t1 = *G<u32>(r0 + 0x34);
    r5 = r0;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_247a50:
        t2 = *G<u8>((r5 + (((r4 << 3) - r4) << 2)) + 0x41);
        r0 = r5 + (((r4 << 3) - r4) << 2);
        r1 = t2;
        if (t2 != 0) {
            t3 = *G<u8>(r5 + 0x30);
            t4 = *G<u8>(r0 + 0x40);
            t5 = *G<u32>((r0 + (((t3 != 0) ? 1 : 0) << 2)) + 0x44);
            t7 = (u32)sub_20A820(t5, (*G<u32>(r5 + 0x2c) * t4) << 2);
            r2 = 0;
            r1 = 0;
            r0 = t7;
            r3 = 0;
            r14 = 0;
        }
        t8 = *G<u32>(r5 + 0x34);
        cnd_247a94 = (s32)t8 > (s32)(r4 + 1);
        r0 = t8;
        r4 = r4 + 1;
        if (cnd_247a94) goto L_247a50;
    }
    t9 = *G<u8>(r5 + 0x30);
    t10 = *G<u32>(r5 + 0x2c);
    return sub_20A820(*G<u32>((r5 + (((t9 != 0) ? 1 : 0) << 2)) + 0x1f8), t10 << 1);
}

// 0x248898: machine-generated draft
// not decompiled yet: sub_1C54D8, sub_20A638
GFUNC(0x248898, u32, sub_248898, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(0x2fd864);
    r5 = r0;
    r4 = r1;
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_20A638(0x2fd864);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r14 = 0;
        if (t2 != 0) {
            *G<float>(0x347fbc) = 1.0f;
            *G<float>(0x347fc0) = 0.0f;
            *G<float>(0x347fc4) = 0.0f;
            *G<float>(0x347fc8) = 0.0f;
            *G<float>(0x347fcc) = 0.0f;
            *G<float>(0x347fd0) = 1.0f;
            *G<float>(0x347fd4) = 0.0f;
            *G<float>(0x347fd8) = 0.0f;
            *G<float>(0x347fdc) = 0.0f;
            *G<float>(0x347fe0) = 0.0f;
            *G<float>(0x347fe4) = 1.0f;
            *G<float>(0x347fe8) = 0.0f;
            r0 = 0x2fd864;
            f1 = 1.0f;
            f0 = 0.0f;
            r1 = 0x347fe0;
        }
    }
    t4 = *G<u32>(0x2f01a8);
    *G<u32>(t4) = 0x80000000;
    *G<u32>(t4 + 4) = 0xf02c0;
    t5 = (u32)sub_1C54D8(t4 + 8, 0x347fbc, 0xbf02c1);
    t6 = *G<u32>(0x2f01a8);
    *G<u32>(0x2f01a8) = t6 + 0x40;
    *G<u32>(t6 + 0x40) = 0x80000003;
    *G<u32>(t6 + 0x44) = 0xf02c0;
    t7 = (u32)sub_1C54D8(t6 + 0x48, r4 + 0x1bc, 0xbf02c1);
    t8 = *G<u32>(0x2f01a8);
    *G<u32>(0x2f01a8) = t8 + 0x40;
    *G<u32>(r5 + 0x1c) = r4;
    return t8 + 0x40;
}

// 0x249d30: machine-generated draft
GFUNC(0x249d30, u32, sub_249D30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x138);
    r4 = r0;
    r7 = 0;
    r5 = r1;
    r9 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5);
        t3 = *G<u32>(r4 + 0x13c);
        t4 = *G<u32>(t2 + 8);
        r0 = r5;
        r6 = t3;
        r2 = 4;
        r1 = 0x14;
        r3 = t4;
        if (t3 != 0) {
            t5 = fcallx(r3, r0, r1, r2, r3, f0);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r8 = t5;
            if (t5 == 0) goto L_249e68;
            t8 = vcall(r5, 2, r6 << 2, 4);
            r0 = t8;
            r1 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t8 == 0) goto L_249e04;
            *G<u32>(r8) = r5;
            *G<u32>(r8 + 8) = r1;
            *G<u32>(r8 + 4) = r5;
            *G<u32>(r8 + 0xc) = r1;
            t9 = *G<u32>(r8 + 0x10);
            *G<u32>(r8 + 0x10) = ((t9 & 0xc0000000) | r6) & 0x3fffffff;
            r1 = ((t9 & 0xc0000000) | r6) & 0x3fffffff;
            r9 = r8;
            goto L_249e68;
        }
        t10 = fcallx(r3, r0, r1, r2, r3, f0);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 == 0) goto L_249e68;
        *G<u32>(r0) = r5;
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0 + 4) = r5;
        *G<u32>(r0 + 0xc) = 0;
        t11 = *G<u32>(r0 + 0x10);
        *G<u32>(r0 + 0x10) = t11 & 0xc0000000;
        r2 = (t11 & 0xc0000000) & 0x3fffffff;
        r1 = r0 + 4;
        goto L_249e60;
    L_249e04:
        t14 = vcall(r5, 3, r8, *G<u32>(*G<u32>(r5) + 0xc), r3);
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_249e68;
    }
    t17 = vcallx(r5, 2, 0x14, 4, *G<u32>(*G<u32>(r5) + 8), f0);
    r0 = t17;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 == 0) goto L_249e68;
    *G<u32>(r0) = r5;
    *G<u32>(r0 + 4) = r5;
    *G<u32>(r0 + 8) = r9;
    *G<u32>(r0 + 0xc) = r9;
    t18 = *G<u32>(r0 + 0x10);
    *G<u32>(r0 + 0x10) = t18 & 0xc0000000;
    r1 = r0 + 4;
    r2 = ((t18 & 0xc0000000) & 0x3fffffff) | 0x40000000;
L_249e60:
    *G<u32>(r1 + 0xc) = r2;
    r9 = r0;
L_249e68:
    *G<u32>(r4 + 0x130) = r9;
    return ((r9 == 0) ? (r7 | 0x80000000) : r7);
}

// 0x24bef0: machine-generated draft
GFUNC(0x24bef0, u32, sub_24BEF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{};
    float t1{}, t2{}, t3{};
    bool cnd_24bf10{};
    r6 = r1;
    r8 = r2;
    r7 = r3;
    r4 = 0;
    f16 = 0.0010000000474974513f;
    if ((s32)r1 > (s32)0) {
    L_24bf10:
        t1 = subf_1C6408(r8);
        t2 = subf_1C6408(r8);
        t3 = subf_1C6408(r8);
        *G<float>(r7 + ((r4 + (r4 << 1)) << 2)) = t1 * f16;
        *G<float>((r7 + ((r4 + (r4 << 1)) << 2)) + 4) = t2 * f16;
        *G<float>((r7 + ((r4 + (r4 << 1)) << 2)) + 8) = t3 * f16;
        cnd_24bf10 = (s32)r6 > (s32)(r4 + 1);
        r0 = 0;
        r5 = r7 + ((r4 + (r4 << 1)) << 2);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t3 * f16;
        f18 = t1 * f16;
        f17 = t2 * f16;
        r4 = r4 + 1;
        if (cnd_24bf10) goto L_24bf10;
    }
    return r0;
}

// 0x24c5ac: machine-generated draft
GFUNC(0x24c5ac, u32, sub_24C5AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{}, f30{}, f31{};
    u32 t1{}, t13{}, t15{}, t17{}, t4{}, t8{};
    float t10{}, t11{}, t12{}, t14{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t5{}, t6{}, t7{};
    bool cnd_24c5ac{}, cnd_24c708{};
    t1 = *G<u32>(r0);
    t2 = *G<float>(t1 + 0xc);
    t3 = *G<float>(t1 + 0x10);
    cnd_24c5ac = (s32)r1 <= (s32)0;
    r5 = r0;
    r6 = r1;
    r8 = r2;
    r7 = r3;
    r4 = 0;
    f31 = 9.999999747378752e-06f;
    f16 = (((s32)f2u(fabsf(t2)) < (s32)0x3727c5ac) ? 9.999999747378752e-06f : t2);
    f17 = (((s32)f2u(fabsf(t3)) < (s32)0x3727c5ac) ? 9.999999747378752e-06f : t3);
    f0 = fabsf(t3);
    r1 = 0x3727c5ac;
    r0 = f2u(fabsf(t3));
    if (cnd_24c5ac) goto L_24c728;
    f28 = -f16;
    f26 = 2.0f;
    f0 = -2.0f;
    f21 = f16 + f17;
    f22 = f16 * 2.0f;
    f23 = f16 * -2.0f;
    f29 = -f17;
    r9 = 0x269ec3;
    f27 = 1.52587890625e-05f;
    f25 = 1.0f;
    f30 = -1.0f;
    f24 = 0.0f;
L_24c634:
    t4 = *G<u32>(r5);
    t5 = *G<float>(t4 + 8);
    r0 = t4;
    f0 = t5;
    f18 = f24;
    if (t5 == f24) {
        t6 = subf_1C63C0(r8);
        t7 = subf_1C63C0(r8);
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t7 * f17;
        f19 = t6;
        f1 = t6 * f16;
        goto L_24c708;
    }
    r0 = f2u(f0);
    if (f2u(f0) == 0x3f800000) goto L_24c730;
    t8 = *G<u32>(r8);
    *G<u32>(r8) = (t8 * 0x343fd) + r9;
    t10 = *G<float>(*G<u32>(r5) + 8);
    t11 = subf_1C63C0(r8);
    t12 = subf_1C63C0(r8);
    t13 = *G<u32>(r5);
    t14 = *G<float>(t13 + 8);
    t15 = (s32)f2u(((t10 + f25) * ((float)(((t8 * 0x343fd) + r9) >> 0x10) * f27))) >= (s32)0x3f800000;
    r0 = t13;
    r1 = 0;
    f0 = t12;
    f1 = f25 - t14;
    f20 = (t10 + f25) * ((float)(((t8 * 0x343fd) + r9) >> 0x10) * f27);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f19 = t11;
    if (t15 != 0) goto L_24c790;
    t16 = (!((f0 * f1) >= f24) ? (f30 - (((f0 * f1) >= f24) ? (f25 - (f0 * f1)) : (f0 * f1))) : (((f0 * f1) >= f24) ? (f25 - (f0 * f1)) : (f0 * f1)));
    f0 = t16;
L_24c6e8:
    t17 = ((f19 * f16) == f24) && (((f19 * f16) == f24) && ((((f19 * f16) == f24) ? (f0 * f17) : f2) == f24));
    f1 = ((t17 != 0) ? f31 : (f19 * f16));
    f2 = (((f19 * f16) == f24) ? (f0 * f17) : f2);
    f0 = f0 * f17;
L_24c708:
    *G<float>(r7 + ((r4 + (r4 << 1)) << 2)) = f1;
    *G<float>((r7 + ((r4 + (r4 << 1)) << 2)) + 4) = f18;
    *G<float>((r7 + ((r4 + (r4 << 1)) << 2)) + 8) = f0;
    cnd_24c708 = (s32)(r4 + 1) < (s32)r6;
    r0 = r7 + ((r4 + (r4 << 1)) << 2);
    r4 = r4 + 1;
    if (cnd_24c708) goto L_24c634;
L_24c728:
    return r0;
L_24c730:
    t18 = subf_1C63C0(r8);
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = (t18 * f26) * f21;
    f18 = f24;
    if (((t18 * f26) * f21) >= f24) {
        t19 = (!(f22 > f0) ? (((f22 > f0) ? f17 : (!(f22 > f0) ? (f0 - f16 * f26) : f0)) - f17) : ((f22 > f0) ? f17 : (!(f22 > f0) ? (f0 - f16 * f26) : f0)));
        f1 = (!(f22 > f0) ? f16 : ((f22 > f0) ? (f0 - f16) : f1));
        f0 = t19;
        goto L_24c708;
    }
    t20 = (!(f23 < f0) ? (f17 + ((f23 < f0) ? f29 : (!(f23 < f0) ? (f0 + f16 * f26) : f0))) : ((f23 < f0) ? f29 : (!(f23 < f0) ? (f0 + f16 * f26) : f0)));
    f1 = (!(f23 < f0) ? f28 : ((f23 < f0) ? (f16 + f0) : f1));
    f0 = t20;
    goto L_24c708;
L_24c790:
    t21 = *G<float>(r0 + 8);
    t22 = (!(f24 <= (f19 * f1)) ? (f30 - (f19 * f1)) : ((f24 <= (f19 * f1)) ? (f25 - (f19 * f1)) : f19));
    f1 = f19 * f1;
    f2 = t21;
    f0 = f0 * t21;
    f19 = t22;
    goto L_24c6e8;
}

// 0x24e898: machine-generated draft
GFUNC(0x24e898, u32, sub_24E898, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    float f1{}, f2{}, f3{};
    u32 t1{};
    float t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x3c);
    if ((0x10 & ~t1) == 0) return r0;
    r3 = t1;
    r12 = 0x10 & ~t1;
    t2 = *G<float>(r0);
    t3 = *G<float>(r0 + 4);
    t4 = *G<float>(r0 + 8);
    t5 = *G<float>(0x2d5320);
    f0 = t3;
    r4 = r0 + 0x20;
    r5 = 0x2d5320;
    f2 = ((t2 * t2) + t3 * t3) + t4 * t4;
    f1 = t4;
    r12 = r0 + 0x10;
    f3 = t5;
    if (!(t5 > (((t2 * t2) + t3 * t3) + t4 * t4))) {
        t6 = *G<float>(r12);
        t7 = *G<float>(r12 + 4);
        t8 = *G<float>(r12 + 8);
        f2 = ((t6 * t6) + t7 * t7) + t8 * t8;
        r12 = r12 + 4;
        f0 = t7;
        f1 = t8;
        if (!((((t6 * t6) + t7 * t7) + t8 * t8) < f3)) {
            t9 = *G<float>(r4);
            t10 = *G<float>(r4 + 4);
            t11 = *G<float>(r4 + 8);
            f2 = ((t9 * t9) + t10 * t10) + t11 * t11;
            f1 = t10;
            f0 = t11;
            if (!((((t9 * t9) + t10 * t10) + t11 * t11) < f3)) goto L_24e97c;
        }
    }
    if (r1 == 0) goto L_24e984;
    *G<u32>(r0) = *G<u32>(r2);
    *G<u32>(r0 + 0x10) = *G<u32>(r2 + 0x10);
    *G<u32>(r0 + 0x20) = *G<u32>(r2 + 0x20);
    *G<u32>(r0 + 4) = *G<u32>(r2 + 4);
    *G<u32>(r0 + 0x14) = *G<u32>(r2 + 0x14);
    *G<u32>(r0 + 0x24) = *G<u32>(r2 + 0x24);
    *G<u32>(r0 + 8) = *G<u32>(r2 + 8);
    *G<u32>(r0 + 0x18) = *G<u32>(r2 + 0x18);
    *G<u32>(r0 + 0x28) = *G<u32>(r2 + 0x28);
    *G<u32>(r0 + 0x3c) = r3 | 0x800;
    r1 = r3 | 0x800;
L_24e97c:
    return r0;
L_24e984:
    *G<float>(r0) = 1.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 0x14) = 1.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<float>(r0 + 8) = 0.0f;
    *G<float>(r0 + 0x18) = 0.0f;
    *G<float>(r0 + 0x28) = 1.0f;
    *G<u32>(r0 + 0x3c) = r3 | 0x800;
    return r0;
}

// 0x24ebbc: machine-generated draft
// not decompiled yet: sub_20A824
GFUNC(0x24ebbc, u32, sub_24EBBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t13{}, t14{}, t2{}, t3{}, t4{}, t9{};
    float t11{}, t12{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_24ec00{}, cnd_24ed00{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u8>((r1 + t1) + 0xd1);
    r5 = r1;
    r2 = 0;
    r3 = t2;
    r4 = ((t2 == 0) ? 0 : r4);
    r1 = t1;
    if (t2 != 0) {
        t3 = *G<u8>(r5 + 0xd0);
        t4 = *G<u32>(((r5 + (r1 << 3)) + (((t3 != 0) ? 1 : r2) << 2)) + 0xe4);
        r3 = t3;
        r1 = (r5 + (r1 << 3)) + (((t3 != 0) ? 1 : r2) << 2);
        r4 = t4;
        r2 = ((t3 != 0) ? 1 : r2);
    }
    t5 = *G<float>(r0 + 0x10);
    t6 = *G<float>(r0 + 0x14);
    t7 = *G<float>(r0 + 0x18);
    t8 = *G<float>(r0 + 0x1c);
    cnd_24ec00 = (t5 * f0) == 0.0f;
    f2 = t5;
    f1 = 0.0f;
    f18 = t6;
    f0 = t5 * f0;
    f17 = t7;
    f16 = t8;
    if (!(cnd_24ec00)) {
        t9 = ((f18 == f1) && ((f18 == f1) && (f17 == f1))) && (((f18 == f1) && ((f18 == f1) && (f17 == f1))) ? (f16 == f1) : ((f18 == f1) && (f17 == f1)));
        if (t9 == 0) {
            t10 = (u32)sub_20A824(fr + 0, fr + 4, 0, 0, ((f0 * 40.7436637878418f) * 0.02454369328916073f) * 40.7436637878418f, 0.0f, 0, 0, 0.02454369328916073f);
            t11 = *G<float>(fr + 4);
            t12 = *G<float>(fr + 0);
            t13 = *G<u16>(r5 + 0x1a6);
            t14 = *G<u16>(r5 + 0x1a4);
            t15 = (1.0f - t11) * (f18 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16))));
            t16 = (1.0f - t11) * (f17 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16))));
            t17 = (f18 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16)))) * (f18 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16))));
            t18 = (f17 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16)))) * (f17 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16))));
            t19 = (f16 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16)))) * (f16 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16))));
            t20 = (t16 * (f16 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16))))) - t12 * (f18 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16))));
            t21 = (t15 * (f17 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16))))) + t12 * (f16 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16))));
            t22 = (t16 * (f16 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16))))) + t12 * (f18 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16))));
            t23 = (t15 * (f17 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16))))) - t12 * (f16 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16))));
            t24 = (t15 * (f16 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16))))) - t12 * (f17 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16))));
            t25 = (t15 * (f16 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16))))) + t12 * (f17 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16))));
            r1 = t14;
            f1 = t11 + (1.0f - t11) * t18;
            f2 = t11 + (1.0f - t11) * t19;
            r0 = r5 + 0x100;
            f0 = t11 + (1.0f - t11) * t17;
            r2 = t13 + 1;
            r3 = 0;
            r14 = 0;
            f3 = t21;
            f4 = t20;
            f11 = t12;
            f13 = 1.0f - t11;
            f12 = f18 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16)));
            f10 = f17 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16)));
            f9 = f16 * (1.0f / sqrtf((((f18 * f18) + f17 * f17) + f16 * f16)));
            f6 = t25;
            f5 = t23;
            f7 = t24;
            f8 = t22;
            if (t14 < (t13 + 1)) {
            L_24ed00:
                t26 = *G<float>(r4 + ((r1 + (r1 << 1)) << 2));
                t27 = *G<float>((r4 + ((r1 + (r1 << 1)) << 2)) + 4);
                t28 = *G<float>((r4 + ((r1 + (r1 << 1)) << 2)) + 8);
                *G<float>((r4 + ((r1 + (r1 << 1)) << 2)) + 8) = ((f7 * t26) + f8 * t27) + f2 * t28;
                *G<float>(r4 + ((r1 + (r1 << 1)) << 2)) = ((f0 * t26) + f5 * t27) + f6 * t28;
                *G<float>((r4 + ((r1 + (r1 << 1)) << 2)) + 4) = ((f3 * t26) + f1 * t27) + f4 * t28;
                cnd_24ed00 = (r1 + 1) < r2;
                r0 = r4 + ((r1 + (r1 << 1)) << 2);
                f9 = ((f7 * t26) + f8 * t27) + f2 * t28;
                f13 = t27;
                f12 = t28;
                f10 = ((f0 * t26) + f5 * t27) + f6 * t28;
                f11 = ((f3 * t26) + f1 * t27) + f4 * t28;
                r1 = r1 + 1;
                if (cnd_24ed00) goto L_24ed00;
            }
        }
    }
    return r0;
}

// 0x24f67c: machine-generated draft
GFUNC(0x24f67c, u32, sub_24F67C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f2{}, f3{}, f4{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t1{}, t10{}, t13{}, t17{}, t18{}, t2{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t11{}, t12{}, t14{}, t15{}, t16{}, t19{}, t21{}, t23{}, t24{}, t27{}, t28{}, t29{}, t30{}, t32{}, t34{}, t35{};
    bool cnd_24f790{}, cnd_24f8a4{};
    const Frame fr(80);   // 80 bytes of locals
    r4 = r1;
    r10 = r2;
    f19 = f0;
    f17 = f1;
    if (f0 != f1) {
        t1 = *G<u8>(r4 + 0xdb);
        r1 = 0;
        r9 = ((t1 == 0) ? 0 : r9);
        if (t1 != 0) {
            t2 = *G<u8>(r4 + 0xd0);
            t3 = *G<u32>(((r4 + 0x50) + (((t2 != 0) ? 1 : r1) << 2)) + 0xe4);
            r2 = r4 + 0x50;
            r1 = (r4 + 0x50) + (((t2 != 0) ? 1 : r1) << 2);
            r9 = t3;
        }
        *G<float>(fr + 0) = 1.0f;
        t4 = *G<u8>(r4 + 0xdc);
        f22 = 1.0f;
        r1 = t4;
        if (t4 == 0) {
            t5 = *G<u32>(r4 + 0x13c);
            if (t5 != 0) { t6 = *G<u32>(t5); }
            if (t5 != 0) { *G<u32>(fr + 0) = ((t5 != 0) ? t6 : t5); }
            r1 = ((t5 != 0) ? t6 : t5);
        }
        t7 = *G<u32>(r0 + 8);
        t8 = *G<u8>((r4 + t7) + 0xd1);
        r1 = t7;
        r5 = r0;
        r2 = t8;
        r7 = ((t8 == 0) ? 0 : r7);
        r0 = 0;
        if (t8 != 0) {
            t9 = *G<u8>(r4 + 0xd0);
            t10 = *G<u32>(((r4 + (r1 << 3)) + (((t9 != 0) ? 1 : r0) << 2)) + 0xe4);
            r2 = t9;
            r0 = (r4 + (r1 << 3)) + (((t9 != 0) ? 1 : r0) << 2);
            r7 = t10;
            r1 = r4 + (r1 << 3);
        }
        t11 = subf_209D58(0, 0, 0, 0, f19);
        t12 = subf_1C410C(0, 0, 0, 0, f17);
        f0 = (t11 - t12) + f22;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = t11;
        f23 = 0.0f;
        if (((t11 - t12) + f22) > 0.0f) {
            t13 = *G<u32>(r5 + 0x1c);
            t14 = *G<float>(r5 + 0x10);
            t15 = *G<float>(r5 + 0x14);
            t16 = *G<float>(r5 + 0x18);
            r6 = t13;
            r5 = r5 + 0x10;
            r0 = r4 + 0x100;
            f1 = t14;
            f2 = t15;
            f3 = t16;
            if ((s32)t13 > (s32)1) goto L_24f7ec;
            t17 = *G<u16>(r0 + 0xa6);
            t18 = *G<u16>(r0 + 0xa4);
            f16 = f1 * f0;
            f17 = f2 * f0;
            f18 = f3 * f0;
            r1 = t17;
            r5 = t18;
            r6 = t17 + 1;
            if (t18 < (t17 + 1)) {
            L_24f790:
                t19 = subf_1C63C0(r10);
                *G<float>(r7 + ((r5 + (r5 << 1)) << 2)) = *G<float>(r7 + ((r5 + (r5 << 1)) << 2)) + f16 * t19;
                t21 = subf_1C63C0(r10);
                *G<float>((r7 + ((r5 + (r5 << 1)) << 2)) + 4) = *G<float>((r7 + ((r5 + (r5 << 1)) << 2)) + 4) + f17 * t21;
                t23 = subf_1C63C0(r10);
                t24 = *G<float>((r7 + ((r5 + (r5 << 1)) << 2)) + 8);
                *G<float>((r7 + ((r5 + (r5 << 1)) << 2)) + 8) = t24 + f18 * t23;
                cnd_24f790 = (r5 + 1) < r6;
                r0 = 0;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t23;
                r4 = r7 + ((r5 + (r5 << 1)) << 2);
                f1 = t24 + f18 * t23;
                r5 = r5 + 1;
                if (cnd_24f790) goto L_24f790;
            }
        }
    }
L_24f7e0:
    return r0;
L_24f7ec:
    t25 = *G<u16>(r0 + 0xa6);
    t26 = *G<u16>(r0 + 0xa4);
    f20 = f1 * f0;
    f21 = f2 * f0;
    f18 = f3 * f0;
    r1 = t25;
    r4 = t26;
    r8 = t25 + 1;
    if (t26 >= (t25 + 1)) goto L_24f7e0;
L_24f80c:
    t27 = *G<float>(r9 + (r4 << 2));
    t28 = subf_209D58(0, 0, 0, 0, (f19 - t27) / (float)(s32)r6);
    t29 = subf_1C410C(0, 0, 0, 0, (f17 - t27) / (float)(s32)r6);
    r0 = 0;
    f0 = t28 - t29;
    f4 = (float)(s32)r6;
    f3 = f19 - t27;
    f16 = (t28 - t29) + f22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f24 = t28;
    if (((t28 - t29) + f22) > f23) {
        t30 = subf_1C63C0(r10);
        *G<float>(r7 + ((r4 + (r4 << 1)) << 2)) = *G<float>(r7 + ((r4 + (r4 << 1)) << 2)) + f20 * (t30 * f16);
        t32 = subf_1C63C0(r10);
        *G<float>((r7 + ((r4 + (r4 << 1)) << 2)) + 4) = *G<float>((r7 + ((r4 + (r4 << 1)) << 2)) + 4) + f21 * (t32 * f16);
        t34 = subf_1C63C0(r10);
        t35 = *G<float>((r7 + ((r4 + (r4 << 1)) << 2)) + 8);
        *G<float>((r7 + ((r4 + (r4 << 1)) << 2)) + 8) = t35 + f18 * (t34 * f16);
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t35 + f18 * (t34 * f16);
        f1 = t34 * f16;
        r5 = r7 + ((r4 + (r4 << 1)) << 2);
    }
    cnd_24f8a4 = (r4 + 1) < r8;
    r4 = r4 + 1;
    if (cnd_24f8a4) goto L_24f80c;
    return r0;
}

// 0x24ff4c: machine-generated draft
GFUNC(0x24ff4c, u32, sub_24FF4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t3{};
    t3 = vcallx(r0, 2, 8, 4, *G<u32>(*G<u32>(r0) + 8), f0);
    r4 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        *G<u32>(r0) = 0x2e1960;
        *G<u32>(r0 + 4) = r4;
        r1 = 0x2e1960;
    }
    return r0;
}

// 0x2517f0: machine-generated draft
GFUNC(0x2517f0, u32, sub_2517F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t28{}, t3{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t18{}, t24{}, t25{}, t26{}, t27{}, t30{}, t32{}, t33{};
    bool cnd_2519dc{}, cnd_251a0c{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u8>(r1 + 0xdb);
    r11 = r2;
    f17 = f0;
    r3 = t1;
    r10 = ((t1 == 0) ? 0 : r10);
    r2 = 0;
    if (t1 != 0) {
        t2 = *G<u8>(r1 + 0xd0);
        t3 = *G<u32>(((r1 + 0x50) + (((t2 != 0) ? 1 : r2) << 2)) + 0xe4);
        r3 = r1 + 0x50;
        r2 = (r1 + 0x50) + (((t2 != 0) ? 1 : r2) << 2);
        r10 = t3;
    }
    *G<float>(fr + 0) = 1.0f;
    t4 = *G<u8>(r1 + 0xdc);
    f18 = 1.0f;
    r2 = 0;
    r12 = t4;
    r3 = r1 + 0x58;
    if (t4 == 0) goto L_251908;
    t5 = *G<u8>(r1 + 0xd0);
    t6 = *G<u32>((r3 + (((t5 != 0) ? 1 : r2) << 2)) + 0xe4);
    r12 = t5;
    r2 = r3 + (((t5 != 0) ? 1 : r2) << 2);
    r7 = t6;
L_251860:
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u8>((r1 + t7) + 0xd1);
    r2 = t7;
    r3 = 0;
    r12 = t8;
    r5 = ((t8 == 0) ? 0 : r5);
    if (t8 != 0) {
        t9 = *G<u8>(r1 + 0xd0);
        t10 = *G<u32>(((r1 + (r2 << 3)) + (((t9 != 0) ? 1 : r3) << 2)) + 0xe4);
        r12 = t9;
        r2 = (r1 + (r2 << 3)) + (((t9 != 0) ? 1 : r3) << 2);
        r5 = t10;
        r3 = ((t9 != 0) ? 1 : r3);
    }
    t11 = *G<u32>(r0 + 0xc);
    t12 = *G<u16>(r1 + 0x1a6);
    t13 = *G<u16>(r1 + 0x1a4);
    t14 = ((t11 == 0) ? 0 : ((t11 != 0) ? (t11 + (r0 + 0xc)) : r8)) == 0;
    r12 = t11;
    r1 = r1 + 0x100;
    r3 = t12;
    r8 = ((t11 == 0) ? 0 : ((t11 != 0) ? (t11 + (r0 + 0xc)) : r8));
    r4 = t13;
    r2 = 0;
    if (t14 != 0) goto L_2519fc;
    t15 = *G<u32>(r8 + 0x18);
    t16 = *G<u32>(r8 + 0x20);
    if ((t16 != 0) && ((t16 + (r8 + 0x20)) != 0)) { t17 = *G<u8>(((t15 == 0) ? r2 : ((t15 != 0) ? (t15 + (r8 + 0x18)) : t15))); }
    t18 = *G<float>(r8 + 8);
    t19 = (((t16 != 0) && ((t16 + (r8 + 0x20)) != 0)) ? ((((t16 != 0) && ((t16 + (r8 + 0x20)) != 0)) ? t17 : (r8 + 0x20)) == 0) : ((t16 == 0) || ((t16 + (r8 + 0x20)) == 0)));
    r12 = ((t15 == 0) ? r2 : ((t15 != 0) ? (t15 + (r8 + 0x18)) : t15));
    r1 = (((t16 != 0) && ((t16 + (r8 + 0x20)) != 0)) ? t17 : (r8 + 0x20));
    r6 = ((t16 != 0) ? (t16 + (r8 + 0x20)) : t16);
    f16 = t18;
    if (t19 != 0) goto L_2519fc;
    r9 = r3 + 1;
    f19 = (((r3 + 1) > r4) ? 0.0f : f19);
    if ((r3 + 1) <= r4) goto L_2519f0;
    goto L_251920;
L_251908:
    t20 = *G<u32>(r1 + 0x13c);
    if (t20 != 0) { t21 = *G<u32>(t20); }
    if (t20 != 0) { *G<u32>(fr + 0) = ((t20 != 0) ? t21 : t20); }
    r2 = ((t20 != 0) ? t21 : t20);
    r7 = 0;
    goto L_251860;
L_251920:
    t22 = *G<u32>(r8 + 4);
    t23 = ((t22 == 0) ? 0 : ((t22 != 0) ? ((r8 + 4) + t22) : (r8 + 4)));
    *G<u32>(fr + 4) = t23;
    t24 = *G<float>(r10 + (r4 << 2));
    if (r7 != 0) { t25 = *G<float>(((r7 != 0) ? (r7 + (r4 << 2)) : (r10 + (r4 << 2)))); }
    if (r7 == 0) { t26 = *G<float>(fr + 0); }
    t27 = subf_1C3EE8(fr + 4, r4, r11, 0, t24, ((r7 == 0) ? t26 : ((r7 != 0) ? t25 : f1)), 0, 0, f17);
    t28 = xr.r1;
    t30 = xr.s2;
    r1 = t28;
    r0 = 0;
    f2 = t30;
    f0 = fselect((t27 < f19), f19, t27);
    f1 = (float)(s32)f2u(f16);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (fselect((t27 < f19), f19, t27) >= (float)(s32)f2u(f16)) {
        f0 = (float)(s32)f2u(f16) - f18;
    }
    t31 = (((f0 - (float)(s32)ftos(f0)) == f19) ? 0 : (((f0 - (float)(s32)ftos(f0)) != f19) ? 1 : r1));
    t32 = *G<float>(r6 + (ftos(f0) << 2));
    f1 = f0 - (float)(s32)ftos(f0);
    r0 = ftos(f0) + 1;
    r1 = r6 + (ftos(f0) << 2);
    r2 = (u32)(s32)(s8)t31;
    f0 = t32;
    if ((u32)(s32)(s8)t31 != 0) {
        t33 = *G<float>(r6 + (r0 << 2));
        r0 = r6 + (r0 << 2);
        f2 = t33 - f0;
        f0 = f0 + (t33 - f0) * f1;
    }
    *G<float>(r5 + (r4 << 2)) = f0;
    cnd_2519dc = (r4 + 1) < r9;
    r0 = r5 + (r4 << 2);
    r4 = r4 + 1;
    if (cnd_2519dc) goto L_251920;
L_2519f0:
    return r0;
L_2519fc:
    r0 = *G<u32>(r0 + 0x10);
    r1 = r3 + 1;
    if (r4 >= (r3 + 1)) goto L_2519f0;
L_251a0c:
    *G<u32>(r5 + (r4 << 2)) = r0;
    cnd_251a0c = (r4 + 1) < r1;
    r2 = r5 + (r4 << 2);
    r4 = r4 + 1;
    if (cnd_251a0c) goto L_251a0c;
    return r0;
}

// 0x252494: machine-generated draft
GFUNC(0x252494, u32, sub_252494, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t29{}, t3{}, t32{}, t35{}, t36{}, t38{}, t4{}, t40{}, t45{}, t46{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t18{}, t19{}, t20{}, t27{}, t28{}, t30{}, t31{}, t34{}, t37{}, t39{}, t41{}, t42{}, t43{}, t44{};
    bool cnd_2526e0{}, cnd_25273c{};
    const Frame fr(120);   // 120 bytes of locals
    *G<u32>(fr + 72) = r0;
    *G<u32>(fr + 76) = r1;
    *G<u32>(fr + 80) = r2;
    *G<float>(fr + 64) = f0;
    *G<float>(fr + 68) = f1;
    t1 = *G<u8>(r1 + 0xdb);
    r2 = 0;
    f22 = f0;
    r3 = t1;
    if (t1 != 0) {
        t3 = *G<u32>(((r1 + 0x50) + (((*G<u8>(r1 + 0xd0) != 0) ? 1 : r2) << 2)) + 0xe4);
        r3 = r1 + 0x50;
        r2 = t3;
    }
    *G<u32>(fr + 4) = r2;
    *G<float>(fr + 0) = 1.0f;
    t4 = *G<u8>(r1 + 0xdc);
    f24 = 1.0f;
    r3 = r1 + 0x58;
    r12 = t4;
    r2 = 0;
    if (t4 == 0) goto L_2525d4;
    t5 = *G<u8>(r1 + 0xd0);
    t6 = *G<u32>((r3 + (((t5 != 0) ? 1 : r2) << 2)) + 0xe4);
    r12 = t5;
    r2 = r3 + (((t5 != 0) ? 1 : r2) << 2);
    r8 = t6;
L_252504:
    t7 = *G<u32>(r0 + 0xc);
    t8 = ((t7 == 0) ? 0 : ((t7 != 0) ? (t7 + (r0 + 0xc)) : r9)) == 0;
    r2 = t7;
    r7 = 0;
    r3 = r0 + 0xc;
    r11 = 0;
    r9 = ((t7 == 0) ? 0 : ((t7 != 0) ? (t7 + (r0 + 0xc)) : r9));
    r10 = 0;
    r5 = 0;
    r6 = 0;
    if (t8 == 0) {
        t9 = *G<u32>(r9 + 0x18);
        t10 = *G<u32>(r9 + 8);
        t11 = *G<u32>(r9 + 0x20);
        t12 = *G<u32>(r9 + 0x10);
        r3 = t11;
        r2 = r9 + 0x20;
        r7 = t10;
        r5 = ((t9 == 0) ? r11 : ((t9 != 0) ? (t9 + (r9 + 0x18)) : r5));
        r10 = t12;
        r6 = ((t11 == 0) ? r11 : ((t11 != 0) ? (t11 + (r9 + 0x20)) : r6));
    }
    t13 = *G<u32>(r0 + 8);
    t14 = *G<u8>((r1 + t13) + 0xd1);
    r2 = t13;
    r3 = 0;
    r12 = t14;
    if (t14 != 0) {
        t15 = *G<u8>(r1 + 0xd0);
        t16 = *G<u32>(((r1 + (r2 << 3)) + (((t15 != 0) ? 1 : r3) << 2)) + 0xe4);
        r12 = t15;
        r2 = (r1 + (r2 << 3)) + (((t15 != 0) ? 1 : r3) << 2);
        r3 = t16;
    }
    t17 = *G<u16>(r1 + 0x1a6);
    *G<u32>(fr + 0xc) = r3;
    t18 = *G<float>(r0 + 0x10);
    t19 = *G<float>(r0 + 0x14);
    t20 = *G<float>(r0 + 0x18);
    *G<u32>(fr + 8) = t17 + 1;
    t21 = *G<u16>(r1 + 0x1a4);
    r1 = r1 + 0x100;
    r2 = t17;
    f21 = t18;
    f20 = t19;
    f19 = t20;
    r0 = t17 + 1;
    r4 = t21;
    f23 = ((t21 < (t17 + 1)) ? 0.0f : f23);
    if (t21 < (t17 + 1)) goto L_2525ec;
L_2525c4:
    return r0;
L_2525d4:
    t22 = *G<u32>(r1 + 0x13c);
    if (t22 != 0) { t23 = *G<u32>(t22); }
    if (t22 != 0) { *G<u32>(fr + 0) = ((t22 != 0) ? t23 : t22); }
    r2 = ((t22 != 0) ? t23 : t22);
    r8 = 0;
    goto L_252504;
L_2525ec:
    t24 = *G<u32>(r9 + 4);
    t25 = ((t24 == 0) ? 0 : ((t24 != 0) ? ((r9 + 4) + t24) : (r9 + 4)));
    *G<u32>(fr + 0x10) = t25;
    t26 = *G<u32>(fr + 4);
    t27 = *G<float>(t26 + (r4 << 2));
    if (r8 != 0) { t28 = *G<float>(((r8 != 0) ? (r8 + (r4 << 2)) : (t26 + (r4 << 2)))); }
    t29 = *G<u32>(fr + 0x50);
    if (r8 == 0) { t30 = *G<float>(fr + 0); }
    t31 = subf_1C3EE8(fr + 0x10, r4, t29, 0, t27, ((r8 == 0) ? t30 : ((r8 != 0) ? t28 : f1)), 0, 0, f22);
    t32 = xr.r1;
    t34 = xr.s2;
    r1 = t32;
    r0 = 0;
    f16 = f21;
    f17 = f20;
    f18 = f19;
    f0 = fselect((t31 < f23), f23, t31);
    f2 = t34;
    f1 = (float)(s32)r7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (fselect((t31 < f23), f23, t31) >= (float)(s32)r7) {
        f0 = (float)(s32)r7 - f24;
    }
    t35 = (u32)(s32)*G<s8>(r5);
    t36 = (((f0 - (float)(s32)ftos(f0)) == f23) ? 0 : (((f0 - (float)(s32)ftos(f0)) != f23) ? 1 : r1));
    r3 = t35;
    f1 = f0 - (float)(s32)ftos(f0);
    f2 = f0;
    r0 = ftos(f0) * r10;
    r1 = t36;
    f0 = (float)(s32)ftos(f0);
    if (t35 != 0) {
        t37 = *G<float>(r6 + (r0 << 2));
        r12 = r6 + (r0 << 2);
        f16 = t37;
        r0 = r0 + 1;
    }
    t38 = (u32)(s32)*G<s8>(r5 + 1);
    r12 = t38;
    if (t38 != 0) {
        t39 = *G<float>(r6 + (r0 << 2));
        r11 = r6 + (r0 << 2);
        f17 = t39;
        r0 = r0 + 1;
    }
    t40 = (u32)(s32)*G<s8>(r5 + 2);
    r11 = t40;
    if (t40 != 0) {
        t41 = *G<float>(r6 + (r0 << 2));
        r14 = r6 + (r0 << 2);
        f18 = t41;
        r0 = r0 + 1;
    }
    cnd_2526e0 = (u32)(s32)(s8)r1 == 0;
    r1 = (u32)(s32)(s8)r1;
    if (!(cnd_2526e0)) {
        if (r3 != 0) {
            t42 = *G<float>(r6 + (r0 << 2));
            r1 = r6 + (r0 << 2);
            f0 = t42 - f16;
            r0 = r0 + 1;
            f16 = f16 + (t42 - f16) * f1;
        }
        if (r12 != 0) {
            t43 = *G<float>(r6 + (r0 << 2));
            r1 = r6 + (r0 << 2);
            f0 = t43 - f17;
            r0 = r0 + 1;
            f17 = f17 + (t43 - f17) * f1;
        }
        if (r11 != 0) {
            t44 = *G<float>(r6 + (r0 << 2));
            r0 = r6 + (r0 << 2);
            f0 = t44 - f18;
            f18 = f18 + (t44 - f18) * f1;
        }
    }
    t45 = *G<u32>(fr + 0xc);
    *G<float>(t45 + ((r4 + (r4 << 1)) << 2)) = f16;
    *G<float>((t45 + ((r4 + (r4 << 1)) << 2)) + 4) = f17;
    *G<float>((t45 + ((r4 + (r4 << 1)) << 2)) + 8) = f18;
    t46 = *G<u32>(fr + 8);
    cnd_25273c = (r4 + 1) < t46;
    r1 = t45;
    r0 = t46;
    r4 = r4 + 1;
    if (cnd_25273c) goto L_2525ec;
    goto L_2525c4;
}

// 0x252770: machine-generated draft
GFUNC(0x252770, u32, sub_252770, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t18{}, t19{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t15{}, t16{}, t17{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{};
    bool cnd_2528e8{}, cnd_252944{};
    const Frame fr(20);   // 20 bytes of locals
    t1 = *G<u8>(r1 + 0xdb);
    r2 = 0;
    if (t1 != 0) {
        t3 = *G<u32>(((r1 + 0x50) + (((*G<u8>(r1 + 0xd0) != 0) ? 1 : r2) << 2)) + 0xe4);
        r3 = r1 + 0x50;
        r2 = t3;
    }
    *G<float>(fr + 0) = 1.0f;
    t4 = *G<u8>(r1 + 0xdc);
    f1 = 1.0f;
    r3 = 0;
    r4 = t4;
    r12 = r1 + 0x58;
    if (t4 != 0) {
        t5 = *G<u8>(r1 + 0xd0);
        r4 = *G<u32>((r12 + (((t5 != 0) ? 1 : r3) << 2)) + 0xe4);
        r3 = r12 + (((t5 != 0) ? 1 : r3) << 2);
    } else {
        t7 = *G<u32>(r1 + 0x13c);
        if (t7 != 0) { t8 = *G<u32>(t7); }
        if (t7 != 0) { *G<u32>(fr + 0) = ((t7 != 0) ? t8 : t7); }
        r3 = ((t7 != 0) ? t8 : t7);
    }
    t9 = *G<u32>(r0 + 8);
    t10 = *G<u8>((r1 + t9) + 0xd1);
    r3 = ((t10 == 0) ? 0 : t9);
    r12 = 0;
    r5 = t10;
    if (t10 != 0) {
        t11 = *G<u8>(r1 + 0xd0);
        t12 = *G<u32>(((r1 + (r3 << 3)) + (((t11 != 0) ? 1 : r12) << 2)) + 0xe4);
        r5 = t11;
        r3 = t12;
        r12 = ((t11 != 0) ? 1 : r12);
    }
    t13 = *G<u32>(r0 + 0x14);
    t14 = *G<u32>(r0 + 0x10);
    t15 = *G<float>(r0 + 0x18);
    t16 = *G<float>(r0 + 0x1c);
    t17 = *G<float>(r0 + 0x20);
    t18 = *G<u16>(r1 + 0x1a6);
    t19 = *G<u16>(r1 + 0x1a4);
    t20 = *G<float>(r0 + 0x24);
    t21 = *G<float>(r0 + 0x28);
    r5 = t13;
    r12 = t14;
    f3 = t15;
    f5 = t16;
    f4 = t17;
    r1 = t19;
    r0 = t18 + 1;
    r6 = t18;
    f9 = 65536.0f;
    f10 = 1.5259021893143654e-05f;
    f6 = t20;
    f7 = t21;
    if (r4 == 0) goto L_2528a0;
    if (r0 <= r1) goto L_252904;
L_252858:
    t22 = *G<float>(r2 + (r1 << 2));
    t23 = *G<float>(r4 + (r1 << 2));
    r6 = ftou((((f0 - t22) / t23) * f9));
    r7 = r4 + (r1 << 2);
    f1 = (f0 - t22) / t23;
    f11 = t23;
    f2 = f0 - t22;
    f8 = u2f(ftou((((f0 - t22) / t23) * f9)));
    if (ftou((((f0 - t22) / t23) * f9)) >= r12) goto L_252928;
    f8 = ((float)(s32)f2u(f4) * f2) / f11;
    f1 = (((float)(s32)f2u(f4) * f2) / f11) + (float)(s32)f2u(f3);
    f2 = u2f(ftou(((((float)(s32)f2u(f4) * f2) / f11) + (float)(s32)f2u(f3))));
    goto L_252944;
L_2528a0:
    if (r1 >= r0) goto L_252904;
L_2528a8:
    t24 = *G<float>(fr + 0);
    t25 = *G<float>(r2 + (r1 << 2));
    r4 = ftou((((f0 - t25) / t24) * f9));
    f2 = t24;
    f1 = f0 - t25;
    f8 = (f0 - t25) / t24;
    f11 = u2f(ftou((((f0 - t25) / t24) * f9)));
    if (ftou((((f0 - t25) / t24) * f9)) >= r12) goto L_25290c;
    f11 = ((float)(s32)f2u(f4) * f1) / f2;
    f8 = (float)(s32)f2u(f3);
    f1 = (((float)(s32)f2u(f4) * f1) / f2) + (float)(s32)f2u(f3);
L_2528e4:
    f1 = u2f(ftou(f1));
L_2528e8:
    *G<float>(r3 + (r1 << 2)) = (float)f2u(f1) * f10;
    cnd_2528e8 = (r1 + 1) < r0;
    r4 = r3 + (r1 << 2);
    f1 = (float)f2u(f1) * f10;
    r1 = r1 + 1;
    if (cnd_2528e8) goto L_2528a8;
L_252904:
    return r0;
L_25290c:
    t26 = ((r4 >= r5) ? (((r4 < r5) ? f5 : ((r4 >= r5) ? (float)(s32)f2u(f7) : f1)) + ((r4 >= r5) ? (float)(s32)f2u(f6) : f2) * f8) : ((r4 < r5) ? f5 : ((r4 >= r5) ? (float)(s32)f2u(f7) : f1)));
    f1 = t26;
    f2 = ((r4 >= r5) ? (float)(s32)f2u(f6) : f2);
    if (r4 < r5) goto L_2528e8;
    goto L_2528e4;
L_252928:
    f2 = ((r6 < r5) ? f5 : f2);
    if (r6 >= r5) {
        f2 = u2f(ftou(((float)(s32)f2u(f7) + (float)(s32)f2u(f6) * f1)));
        f8 = (float)(s32)f2u(f6);
    }
L_252944:
    *G<float>(r3 + (r1 << 2)) = (float)f2u(f2) * f10;
    cnd_252944 = (r1 + 1) < r0;
    r6 = r3 + (r1 << 2);
    f1 = (float)f2u(f2) * f10;
    r1 = r1 + 1;
    if (cnd_252944) goto L_252858;
    return r0;
}

// 0x252974: machine-generated draft
GFUNC(0x252974, u32, sub_252974, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t10{}, t11{}, t12{}, t28{}, t29{}, t3{}, t33{}, t34{}, t35{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float sv_252b14_f19{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t30{}, t31{}, t32{}, t36{}, t37{};
    bool cnd_252a58{}, cnd_252adc{}, cnd_252b70{}, cnd_252bc8{};
    const Frame fr(52);   // 52 bytes of locals
    t1 = *G<u8>(r1 + 0xdb);
    r2 = 0;
    if (t1 != 0) {
        t3 = *G<u32>(((r1 + 0x50) + (((*G<u8>(r1 + 0xd0) != 0) ? 1 : r2) << 2)) + 0xe4);
        r3 = r1 + 0x50;
        r2 = t3;
    }
    *G<float>(fr + 0) = 1.0f;
    t4 = *G<u8>(r1 + 0xdc);
    f17 = 1.0f;
    r3 = 0;
    r4 = t4;
    r12 = r1 + 0x58;
    if (t4 == 0) goto L_252ac4;
    t5 = *G<u8>(r1 + 0xd0);
    t6 = *G<u32>((r12 + (((t5 != 0) ? 1 : r3) << 2)) + 0xe4);
    r4 = t5;
    r3 = r12 + (((t5 != 0) ? 1 : r3) << 2);
    r12 = t6;
L_2529d8:
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u8>((r1 + t7) + 0xd1);
    r3 = ((t8 == 0) ? 0 : t7);
    r4 = 0;
    r5 = t8;
    if (t8 != 0) {
        t9 = *G<u8>(r1 + 0xd0);
        t10 = *G<u32>(((r1 + (r3 << 3)) + (((t9 != 0) ? 1 : r4) << 2)) + 0xe4);
        r5 = t9;
        r3 = t10;
        r4 = ((t9 != 0) ? 1 : r4);
    }
    t11 = *G<u32>(r0 + 0x10);
    t12 = *G<u32>(r0 + 0x14);
    t13 = *G<float>(r0 + 0x2c);
    t14 = *G<float>(r0 + 0x38);
    t15 = *G<float>(r0 + 0x50);
    t16 = *G<float>(r0 + 0x24);
    t17 = *G<float>(r0 + 0x28);
    t18 = *G<float>(r0 + 0x18);
    t19 = *G<float>(r0 + 0x1c);
    t20 = *G<float>(r0 + 0x20);
    t21 = *G<float>(r0 + 0x30);
    t22 = *G<float>(r0 + 0x34);
    t23 = *G<float>(r0 + 0x48);
    t24 = *G<float>(r0 + 0x4c);
    t25 = *G<float>(r0 + 0x3c);
    t26 = *G<float>(r0 + 0x40);
    t27 = *G<float>(r0 + 0x44);
    t28 = *G<u16>(r1 + 0x1a6);
    r4 = t11;
    r5 = t12;
    r6 = r0 + 0x48;
    f6 = t13;
    f7 = t14;
    f10 = t15;
    r1 = r1 + 0x100;
    f1 = t16;
    f2 = t17;
    f16 = 65536.0f;
    f3 = t18;
    f4 = t19;
    f5 = t20;
    f8 = t21;
    f9 = t22;
    f11 = t23;
    f12 = t24;
    f13 = t25;
    f14 = t26;
    f15 = t27;
    r0 = t28;
    if (r12 == 0) goto L_252adc;
    t29 = *G<u16>(r1 + 0xa4);
    cnd_252a58 = (r0 + 1) <= t29;
    r6 = r0 + 1;
    r0 = t29;
    if (cnd_252a58) goto L_252b88;
L_252a68:
    t30 = *G<float>(r2 + (r0 << 2));
    t31 = *G<float>(r12 + (r0 << 2));
    r1 = ftou((((f0 - t30) / t31) * f16));
    r7 = r12 + (r0 << 2);
    f18 = (f0 - t30) / t31;
    f20 = u2f(ftou((((f0 - t30) / t31) * f16)));
    f19 = f0 - t30;
    if (ftou((((f0 - t30) / t31) * f16)) >= r4) goto L_252b98;
    t32 = *G<float>(r7);
    f20 = ((f7 * f19) * (f17 / t32)) + f5;
    f21 = (f9 * f19) * (f17 / t32);
    f22 = (f7 * f19) * (f17 / t32);
    f18 = ((f8 * f19) * (f17 / t32)) + f3;
    f19 = ((f9 * f19) * (f17 / t32)) + f4;
    goto L_252bc8;
L_252ac4:
    t33 = *G<u32>(r1 + 0x13c);
    if (t33 != 0) { t34 = *G<u32>(t33); }
    if (t33 != 0) { *G<u32>(fr + 0) = ((t33 != 0) ? t34 : t33); }
    r3 = ((t33 != 0) ? t34 : t33);
    r12 = 0;
    goto L_2529d8;
L_252adc:
    t35 = *G<u16>(r1 + 0xa4);
    cnd_252adc = t35 >= (r0 + 1);
    r12 = r0 + 1;
    r0 = t35;
    if (!(cnd_252adc)) {
    L_252aec:
        t36 = *G<float>(fr + 0);
        t37 = *G<float>(r2 + (r0 << 2));
        r1 = ftou((((f0 - t37) / t36) * f16));
        f21 = t36;
        f18 = (f0 - t37) / t36;
        f19 = f0 - t37;
        f20 = u2f(ftou((((f0 - t37) / t36) * f16)));
        if (ftou((((f0 - t37) / t36) * f16)) < r4) {
            f20 = ((f7 * f19) * (f17 / f21)) + f5;
            f22 = (f7 * f19) * (f17 / f21);
            f18 = ((f8 * f19) * (f17 / f21)) + f3;
            sv_252b14_f19 = ((f9 * f19) * (f17 / f21)) + f4;
            f21 = (f9 * f19) * (f17 / f21);
            f19 = sv_252b14_f19;
        } else {
            if (r1 < r5) {
                f18 = f1;
                f19 = f2;
                f20 = f6;
            } else {
                f21 = f13 * f18;
                f19 = (f14 * f18) + f12;
                f20 = (f15 * f18) + f10;
                f18 = (f13 * f18) + f11;
            }
        }
        *G<float>(r3 + ((r0 + (r0 << 1)) << 2)) = f18;
        *G<float>((r3 + ((r0 + (r0 << 1)) << 2)) + 4) = f19;
        *G<float>((r3 + ((r0 + (r0 << 1)) << 2)) + 8) = f20;
        cnd_252b70 = (r0 + 1) < r12;
        r1 = r3 + ((r0 + (r0 << 1)) << 2);
        r0 = r0 + 1;
        if (cnd_252b70) goto L_252aec;
    }
L_252b88:
    return r0;
L_252b98:
    if (r1 < r5) {
        f18 = f1;
        f19 = f2;
        f20 = f6;
    } else {
        f20 = (f15 * f18) + f10;
        f19 = (f14 * f18) + f12;
        f21 = f15 * f18;
        f18 = (f13 * f18) + f11;
    }
L_252bc8:
    *G<float>(r3 + ((r0 + (r0 << 1)) << 2)) = f18;
    *G<float>((r3 + ((r0 + (r0 << 1)) << 2)) + 4) = f19;
    *G<float>((r3 + ((r0 + (r0 << 1)) << 2)) + 8) = f20;
    cnd_252bc8 = (r0 + 1) < r6;
    r1 = r3 + ((r0 + (r0 << 1)) << 2);
    r0 = r0 + 1;
    if (cnd_252bc8) goto L_252a68;
    goto L_252b88;
}

// 0x253400: machine-generated draft
// not decompiled yet: sub_20A618
GFUNC(0x253400, u32, sub_253400, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t13{}, t14{}, t15{}, t16{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t4{};
    float t10{}, t11{}, t12{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t3 = vcallx(r1, 2, 0xcc, 4, *G<u32>(*G<u32>(r1) + 8), f0);
    r6 = r0;
    r1 = 0;
    r7 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t3;
    r0 = t3;
    if (t3 != 0) {
        t4 = *G<u32>(r6 + 8);
        t5 = *G<float>(t4);
        t6 = *G<float>(t4 + 4);
        t7 = *G<float>(t4 + 8);
        t8 = *G<float>(t4 + 0xc);
        t9 = *G<float>(t4 + 0x10);
        t10 = *G<float>(t4 + 0x14);
        t11 = *G<float>(t4 + 0x18);
        t12 = *G<float>(t4 + 0x1c);
        *G<float>(r4) = t5;
        *G<float>(r4 + 4) = t6;
        *G<float>(r4 + 8) = t7;
        *G<float>(r4 + 0xc) = t8;
        *G<float>(r4 + 0x10) = t9;
        *G<float>(r4 + 0x14) = t10;
        *G<float>(r4 + 0x18) = t11;
        *G<float>(r4 + 0x1c) = t12;
        t13 = *G<u32>(t4 + 0x20);
        t14 = *G<u32>(t4 + 0x24);
        t15 = *G<u32>(t4 + 0x28);
        t16 = *G<u32>(t4 + 0x2c);
        *G<u32>(r4 + 0x20) = t13;
        *G<u32>(r4 + 0x24) = t14;
        *G<u32>(r4 + 0x28) = t15;
        *G<u32>(r4 + 0x2c) = t16;
        t17 = *G<float>(t4 + 0x30);
        t18 = *G<float>(t4 + 0x34);
        t19 = *G<float>(t4 + 0x38);
        t20 = *G<float>(t4 + 0x3c);
        t21 = *G<float>(t4 + 0x40);
        t22 = *G<float>(t4 + 0x44);
        t23 = *G<float>(t4 + 0x48);
        t24 = *G<float>(t4 + 0x4c);
        *G<float>(r4 + 0x30) = t17;
        *G<float>(r4 + 0x34) = t18;
        *G<float>(r4 + 0x38) = t19;
        *G<float>(r4 + 0x3c) = t20;
        *G<float>(r4 + 0x40) = t21;
        *G<float>(r4 + 0x44) = t22;
        *G<float>(r4 + 0x48) = t23;
        *G<float>(r4 + 0x4c) = t24;
        *G<u32>(r4 + 0x50) = *G<u32>(t4 + 0x50);
        t26 = (u32)sub_20A618(r4 + 0x54, t4 + 0x54);
        t27 = (u32)sub_20A618(r4 + 0x84, t4 + 0x84);
        t28 = *G<u32>(t4 + 0xb4);
        t29 = *G<u32>(t4 + 0xb8);
        t30 = *G<u32>(t4 + 0xbc);
        t31 = *G<u32>(t4 + 0xc0);
        *G<u32>(r4 + 0xb4) = t28;
        *G<u32>(r4 + 0xb8) = t29;
        *G<u32>(r4 + 0xbc) = t30;
        *G<u32>(r4 + 0xc0) = t31;
        *G<u32>(r4 + 0xc4) = *G<u32>(t4 + 0xc4);
        t33 = *G<u32>(t4 + 0xc8);
        *G<u32>(r4 + 0xc8) = t33;
        r5 = t4;
        r8 = r4 + 0xb4;
        r0 = t33;
        r1 = t29;
        r2 = t30;
        r3 = t31;
        r14 = 0;
    }
    *G<u32>(r6 + 0x168) = r4;
    return r7;
}

// 0x254b70: machine-generated draft
GFUNC(0x254b70, u32, sub_254B70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t14{}, t15{}, t16{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x38);
    t3 = ((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 0x38) + t2) : (t1 + 0x38)));
    t4 = *G<u32>(r0);
    t5 = *G<u32>(t3 + 0x10);
    r4 = r0;
    r7 = 0;
    r1 = t4;
    r5 = t5;
    r0 = t3;
    if (t4 != 0) {
        t6 = *G<u32>(r1 + 0x38);
        t7 = ((t6 == 0) ? r7 : ((t6 != 0) ? (t6 + (r1 + 0x38)) : r6)) == 0;
        r0 = t6;
        r6 = ((t6 == 0) ? r7 : ((t6 != 0) ? (t6 + (r1 + 0x38)) : r6));
        r1 = r1 + 0x38;
        if (t7 == 0) {
            t8 = *G<u32>(r6 + 0xc);
            r1 = ((t8 != 0) ? (t8 + (r6 + 0xc)) : t8);
            r0 = (((t8 != 0) && ((t8 + (r6 + 0xc)) != 0)) ? r5 : (r6 + 0xc));
            if (!((t8 == 0) || ((t8 + (r6 + 0xc)) == 0))) {
                t11 = vcallx(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3, f0);
                r2 = 0;
                r0 = t11;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            t14 = vcall(r5, 3, r6, *G<u32>(*G<u32>(r5) + 0xc), r3);
            r1 = 0;
            r0 = t14;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t15 = *G<u32>(r5);
        t16 = *G<u32>(r4);
        t18 = vcall(r5, 3, t16, *G<u32>(t15 + 0xc), r3);
        *G<u32>(r4) = r7;
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x254c0c: machine-generated draft
// not decompiled yet: sub_20DE98
GFUNC(0x254c0c, u32, sub_254C0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t27{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_254ce8{}, cnd_254cf4{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x10);
    t4 = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (t1 + 0x10)) : r9)) + (*G<u32>(t1 + 0xc) << 2);
    t5 = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (t1 + 0x10)) : r9)) != t4;
    *G<u32>(fr + 0) = t4;
    t6 = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (t1 + 0x10)) : r9)) == t4;
    r10 = 0;
    r1 = t1;
    r0 = t4;
    r2 = t2;
    r9 = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (t1 + 0x10)) : r9));
    r11 = ((t5 != 0) ? 0x2efd7c : r11);
    if (t6 == 0) {
    L_254c44:
        t7 = *G<u32>(r9);
        t8 = *G<u32>(((t7 == 0) ? r10 : ((t7 != 0) ? (t7 + r9) : r6)) + 0xc);
        t9 = *G<u32>(((t7 == 0) ? r10 : ((t7 != 0) ? (t7 + r9) : r6)));
        t10 = ((t8 != 0) ? (t8 + (((t7 == 0) ? r10 : ((t7 != 0) ? (t7 + r9) : r6)) + 0xc)) : r8);
        r0 = ((t7 == 0) ? r10 : ((t7 != 0) ? (t7 + r9) : r6)) + 0xc;
        r4 = 0;
        r1 = t8;
        r7 = t9;
        r8 = ((t8 == 0) ? r10 : t10);
        r6 = ((t7 == 0) ? r10 : ((t7 != 0) ? (t7 + r9) : r6));
        if (t9 > 0) {
        L_254c78:
            t11 = *G<u32>(r6 + 4);
            t12 = ((t11 == 0) ? r10 : ((t11 != 0) ? ((r6 + 4) + t11) : (r6 + 4)));
            t13 = *G<u32>(t12 + (r4 << 2));
            t14 = ((t13 == 0) ? r10 : ((t13 != 0) ? (t13 + (t12 + (r4 << 2))) : r5));
            if (t14 != 0) { t15 = *G<u32>(t14 + 0x18); }
            r2 = t11;
            r0 = t12 + (r4 << 2);
            r1 = ((t14 != 0) ? t15 : t13);
            r5 = t14;
            if (!((t14 == 0) || (((t14 != 0) ? t15 : t13) == 0))) {
                t16 = *G<u32>(r6 + 0x14);
                t19 = vcallx(t16, 3, r1, *G<u32>(*G<u32>(t16) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                *G<u32>(r5 + 0x18) = r10;
                *G<u32>(r5 + 0x1c) = r10;
                r0 = t19;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            t20 = *G<u32>(r5 + 0x24);
            t21 = *G<u32>(r8 + (r4 << 2));
            r0 = t20;
            r2 = t21;
            if (t20 != 0) {
                t22 = *G<u32>(r11);
                t24 = fcallx(t22, r0, 0x102, r2, *G<u32>(r5 + 0x20), 0.0f, 0.0f, *G<u32>(fr + 0));
                *G<u32>(r5 + 0x20) = r10;
                r3 = 0;
                r1 = 0;
                r0 = t24;
                r2 = 0;
                r14 = 0;
            }
            cnd_254ce8 = (r4 + 1) < r7;
            r4 = r4 + 1;
            if (cnd_254ce8) goto L_254c78;
        }
        t25 = (u32)sub_20DE98(r8, r7 << 2);
        *G<u32>(r6 + 0x14) = r10;
        *G<u32>(r6 + 0x10) = *G<u32>(r6 + 0x10) & 0xfffffffe;
        t27 = *G<u32>(fr + 0);
        cnd_254cf4 = (r9 + 4) != t27;
        r1 = 0;
        r0 = t27;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = r9 + 4;
        if (cnd_254cf4) goto L_254c44;
    }
    return r0;
}

// 0x25748c: machine-generated draft
GFUNC(0x25748c, u32, sub_25748C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    r4 = r0;
    r3 = r1;
    r5 = 0;
    r2 = t2;
    r1 = t1;
    r0 = 0x2f0ba8;
    if (t2 != 0x10000001) {
        if (r2 != 0x10000002) goto L_257500;
    } else {
        t3 = *G<u32>(r0);
        t4 = fcallx(t3, r3, r1, t3, r3, f0, f1);
        t5 = *G<u32>(r4);
        t6 = *G<u32>(r4);
        t7 = *G<u32>(t5 + 0x18);
        *G<u32>(t6 + 0x18) = t7 | 1;
        r2 = 0;
        r0 = t7 | 1;
        r1 = t6;
        r3 = 0;
        r14 = 0;
        goto L_257500;
    }
    t8 = *G<u32>(r0 + 4);
    t9 = fcallx(t8, r3, r1, t8, r3, f0, f1);
    t10 = *G<u32>(r4);
    t11 = *G<u32>(r4);
    t12 = *G<u32>(t10 + 0x18);
    *G<u32>(t11 + 0x18) = t12 | 1;
    r2 = 0;
    r0 = t12 | 1;
    r1 = t11;
    r3 = 0;
    r14 = 0;
L_257500:
    return r5;
}

// 0x257a2c: machine-generated draft
GFUNC(0x257a2c, u32, sub_257A2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t2{}, t20{}, t22{}, t25{}, t28{}, t29{}, t3{}, t32{}, t35{}, t36{}, t39{}, t40{}, t5{}, t6{}, t9{};
    t1 = *G<u32>(r0 + 0x218);
    t2 = *G<u8>(t1);
    r4 = r0;
    r5 = r1;
    r8 = 0;
    r7 = 0;
    r0 = t1;
    r1 = t2;
    if (t2 == 0) goto L_257c18;
    t3 = *G<u32>(r0 + 4);
    t5 = *G<u32>(*G<u32>(r5) + 8);
    r6 = t3;
    r0 = r5;
    r2 = 4;
    r1 = 0x14;
    r3 = t5;
    if (t3 != 0) {
        t6 = fcallx(r3, r0, r1, r2, r3, f0);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = ((t6 == 0) ? r7 : t6);
        if (t6 == 0) goto L_257b88;
        t9 = vcall(r5, 2, r6 << 2, 4);
        r0 = t9;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 == 0) goto L_257b70;
        *G<u32>(r9) = r5;
        *G<u32>(r9 + 8) = r1;
        *G<u32>(r9 + 4) = r5;
        *G<u32>(r9 + 0xc) = r1;
        t10 = *G<u32>(r9 + 0x10);
        *G<u32>(r9 + 0x10) = ((t10 & 0xc0000000) | r6) & 0x3fffffff;
        r1 = ((t10 & 0xc0000000) | r6) & 0x3fffffff;
        goto L_257b88;
    }
    t11 = fcallx(r3, r0, r1, r2, r3, f0);
    r0 = t11;
    r1 = r7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) {
        *G<u32>(r0) = r5;
        *G<u32>(r0 + 4) = r5;
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0 + 0xc) = 0;
        t12 = *G<u32>(r0 + 0x10);
        *G<u32>(r0 + 0x10) = (t12 & 0xc0000000) & 0x3fffffff;
        r1 = r0;
        r2 = (t12 & 0xc0000000) & 0x3fffffff;
        r3 = 0;
        r0 = r0 + 4;
    }
    *G<u32>(r4 + 0x158) = r1;
    t15 = vcall(r5, 2, 0x14, 4);
    r0 = t15;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 != 0) {
        *G<u32>(r0) = r5;
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0 + 4) = r5;
        *G<u32>(r0 + 0xc) = 0;
        t16 = *G<u32>(r0 + 0x10);
        *G<u32>(r0 + 0x10) = t16 & 0xc0000000;
        r2 = (t16 & 0xc0000000) & 0x3fffffff;
        r1 = r0 + 4;
        goto L_257cac;
    }
L_257b54:
    *G<u32>(r4 + 0x15c) = r7;
    return (((*G<u32>(r4 + 0x158) == 0) || (r7 == 0)) ? (r8 | 0x80000000) : r8);
L_257b70:
    t20 = vcall(r5, 3, r9, *G<u32>(*G<u32>(r5) + 0xc), r3);
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = r7;
L_257b88:
    *G<u32>(r4 + 0x158) = r9;
    t22 = *G<u32>(*G<u32>(r4 + 0x218) + 4);
    t25 = vcall(r5, 2, 0x14, 4);
    r0 = t25;
    r2 = 0;
    r1 = 0;
    r6 = t22;
    r3 = 0;
    r14 = 0;
    r9 = t25;
    if (t25 == 0) goto L_257b54;
    t28 = vcall(r5, 2, r6 << 2, 4);
    r0 = t28;
    r1 = t28;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t28 != 0) {
        *G<u32>(r9) = r5;
        *G<u32>(r9 + 8) = r1;
        *G<u32>(r9 + 4) = r5;
        *G<u32>(r9 + 0xc) = r1;
        t29 = *G<u32>(r9 + 0x10);
        *G<u32>(r9 + 0x10) = ((t29 & 0xc0000000) | r6) & 0x3fffffff;
        r1 = ((t29 & 0xc0000000) | r6) & 0x3fffffff;
        r7 = r9;
        goto L_257b54;
    }
    t32 = vcall(r5, 3, r9, *G<u32>(*G<u32>(r5) + 0xc), r3);
    r0 = t32;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_257b54;
L_257c18:
    t35 = vcallx(r5, 2, 0x14, 4, *G<u32>(*G<u32>(r5) + 8), f0);
    r0 = t35;
    r2 = 0;
    r1 = r7;
    r3 = 0;
    r14 = 0;
    if (t35 != 0) {
        *G<u32>(r0) = r5;
        *G<u32>(r0 + 4) = r5;
        *G<u32>(r0 + 8) = r7;
        *G<u32>(r0 + 0xc) = r7;
        t36 = *G<u32>(r0 + 0x10);
        *G<u32>(r0 + 0x10) = ((t36 & 0xc0000000) & 0x3fffffff) | 0x40000000;
        r1 = r0;
        r2 = ((t36 & 0xc0000000) & 0x3fffffff) | 0x40000000;
        r0 = r0 + 4;
    }
    *G<u32>(r4 + 0x158) = r1;
    t39 = vcall(r5, 2, 0x14, 4);
    r0 = t39;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t39 == 0) goto L_257b54;
    *G<u32>(r0) = r5;
    *G<u32>(r0 + 4) = r5;
    *G<u32>(r0 + 8) = r7;
    *G<u32>(r0 + 0xc) = r7;
    t40 = *G<u32>(r0 + 0x10);
    *G<u32>(r0 + 0x10) = t40 & 0xc0000000;
    r1 = r0 + 4;
    r2 = ((t40 & 0xc0000000) & 0x3fffffff) | 0x40000000;
L_257cac:
    *G<u32>(r1 + 0xc) = r2;
    r7 = r0;
    goto L_257b54;
}

// 0x259334: machine-generated draft
// not decompiled yet: sub_20A618
GFUNC(0x259334, u32, sub_259334, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{};
    u32 t1{}, t101{}, t102{}, t13{}, t14{}, t15{}, t16{}, t26{}, t27{}, t32{}, t33{}, t36{}, t37{}, t38{}, t4{}, t47{}, t48{}, t49{}, t60{}, t61{}, t62{}, t68{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t80{}, t81{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{};
    float t10{}, t11{}, t12{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t6{}, t63{}, t64{}, t65{}, t66{}, t67{}, t7{}, t8{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t9{};
    t1 = *G<u32>(r0 + 8);
    t4 = vcallx(r1, 2, 0xc8, 4, *G<u32>(*G<u32>(r1) + 8), f0);
    r5 = r1;
    r7 = r0;
    r8 = 0;
    r4 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t4 == 0) ? 0 : t4);
    r9 = 0;
    r0 = t4;
    r1 = 0;
    if (t4 != 0) {
        t5 = *G<float>(r4);
        t6 = *G<float>(r4 + 4);
        t7 = *G<float>(r4 + 8);
        t8 = *G<float>(r4 + 0xc);
        t9 = *G<float>(r4 + 0x10);
        t10 = *G<float>(r4 + 0x14);
        t11 = *G<float>(r4 + 0x18);
        t12 = *G<float>(r4 + 0x1c);
        *G<float>(r6) = t5;
        *G<float>(r6 + 4) = t6;
        *G<float>(r6 + 8) = t7;
        *G<float>(r6 + 0xc) = t8;
        *G<float>(r6 + 0x10) = t9;
        *G<float>(r6 + 0x14) = t10;
        *G<float>(r6 + 0x18) = t11;
        *G<float>(r6 + 0x1c) = t12;
        t13 = *G<u32>(r4 + 0x20);
        t14 = *G<u32>(r4 + 0x24);
        t15 = *G<u32>(r4 + 0x28);
        t16 = *G<u32>(r4 + 0x2c);
        *G<u32>(r6 + 0x20) = t13;
        *G<u32>(r6 + 0x24) = t14;
        *G<u32>(r6 + 0x28) = t15;
        *G<u32>(r6 + 0x2c) = t16;
        t17 = *G<float>(r4 + 0x30);
        t18 = *G<float>(r4 + 0x34);
        t19 = *G<float>(r4 + 0x38);
        t20 = *G<float>(r4 + 0x3c);
        t21 = *G<float>(r4 + 0x40);
        t22 = *G<float>(r4 + 0x44);
        t23 = *G<float>(r4 + 0x48);
        t24 = *G<float>(r4 + 0x4c);
        *G<float>(r6 + 0x30) = t17;
        *G<float>(r6 + 0x34) = t18;
        *G<float>(r6 + 0x38) = t19;
        *G<float>(r6 + 0x3c) = t20;
        *G<float>(r6 + 0x40) = t21;
        *G<float>(r6 + 0x44) = t22;
        *G<float>(r6 + 0x48) = t23;
        *G<float>(r6 + 0x4c) = t24;
        *G<u32>(r6 + 0x50) = *G<u32>(r4 + 0x50);
        t26 = (u32)sub_20A618(r6 + 0x54, r4 + 0x54);
        t27 = (u32)sub_20A618(r6 + 0x84, r4 + 0x84);
        *G<u32>(r6 + 0xb4) = *G<u32>(r4 + 0xb4);
        *G<u32>(r6 + 0xb8) = *G<u32>(r4 + 0xb8);
        *G<u32>(r6 + 0xbc) = *G<u32>(r4 + 0xbc);
        *G<u32>(r6 + 0xc0) = *G<u32>(r4 + 0xc0);
        t32 = *G<u32>(r4 + 0xc4);
        *G<u32>(r6 + 0xc4) = t32;
        r0 = t32;
        r10 = r6 + 0x20;
        r1 = 0;
        r2 = 0;
        r3 = t16;
        r14 = 0;
    }
    *G<u32>(r6 + 0xbc) = r9;
    *G<u32>(r6 + 0xc0) = r9;
    t33 = *G<u32>(r4 + 0xb4);
    r1 = t33 & 0xff;
    r0 = 0;
    if ((t33 & 0xff) != 0) {
        if (r1 == 1) goto L_25944c;
        if (r1 != 2) goto L_2594c8;
        goto L_25948c;
    }
    t36 = vcall(r5, 2, 0x18, 4);
    r0 = t36;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t36 == 0) goto L_2594c8;
    t37 = *G<u32>(r4 + 0xbc);
    t38 = ((t37 == 0) ? r9 : ((t37 != 0) ? ((r4 + 0xbc) + t37) : (r4 + 0xbc)));
    t39 = *G<float>(t38);
    t40 = *G<float>(t38 + 4);
    t41 = *G<float>(t38 + 8);
    t42 = *G<float>(t38 + 0xc);
    t43 = *G<float>(t38 + 0x10);
    t44 = *G<float>(t38 + 0x14);
    *G<float>(r0) = t39;
    *G<float>(r0 + 4) = t40;
    *G<float>(r0 + 8) = t41;
    *G<float>(r0 + 0xc) = t42;
    *G<float>(r0 + 0x10) = t43;
    *G<float>(r0 + 0x14) = t44;
    r2 = t37;
    r1 = t38;
    f0 = t39;
    f1 = t40;
    f2 = t41;
    f3 = t42;
    f4 = t43;
    f5 = t44;
    goto L_2594c8;
L_25944c:
    t47 = vcall(r5, 2, 0x20, 4);
    r0 = t47;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t47 == 0) goto L_2594c8;
    t48 = *G<u32>(r4 + 0xbc);
    t49 = ((t48 == 0) ? r9 : ((t48 != 0) ? ((r4 + 0xbc) + t48) : (r4 + 0xbc)));
    t50 = *G<float>(t49);
    t51 = *G<float>(t49 + 4);
    t52 = *G<float>(t49 + 8);
    t53 = *G<float>(t49 + 0xc);
    t54 = *G<float>(t49 + 0x10);
    t55 = *G<float>(t49 + 0x14);
    t56 = *G<float>(t49 + 0x18);
    t57 = *G<float>(t49 + 0x1c);
    *G<float>(r0) = t50;
    *G<float>(r0 + 4) = t51;
    *G<float>(r0 + 8) = t52;
    *G<float>(r0 + 0xc) = t53;
    *G<float>(r0 + 0x10) = t54;
    *G<float>(r0 + 0x14) = t55;
    *G<float>(r0 + 0x18) = t56;
    *G<float>(r0 + 0x1c) = t57;
    r2 = t48;
    r1 = t49;
    f0 = t50;
    f1 = t51;
    f2 = t52;
    f3 = t53;
    f4 = t54;
    f5 = t55;
    f6 = t56;
    f7 = t57;
    goto L_2594c8;
L_25948c:
    t60 = vcall(r5, 2, 0x14, 4);
    r0 = t60;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t60 != 0) {
        t61 = *G<u32>(r4 + 0xbc);
        t62 = ((t61 == 0) ? r9 : ((t61 != 0) ? ((r4 + 0xbc) + t61) : (r4 + 0xbc)));
        t63 = *G<float>(t62);
        t64 = *G<float>(t62 + 4);
        t65 = *G<float>(t62 + 8);
        t66 = *G<float>(t62 + 0xc);
        t67 = *G<float>(t62 + 0x10);
        *G<float>(r0) = t63;
        *G<float>(r0 + 4) = t64;
        *G<float>(r0 + 8) = t65;
        *G<float>(r0 + 0xc) = t66;
        *G<float>(r0 + 0x10) = t67;
        r2 = t61;
        r1 = t62;
        f0 = t63;
        f1 = t64;
        f2 = t65;
        f3 = t66;
        f4 = t67;
    }
L_2594c8:
    if (r0 == 0) { *G<u32>(r6 + 0xbc) = r9; }
    if (r0 != 0) { *G<u32>(r6 + 0xbc) = ((r0 != 0) ? (r0 - (r6 + 0xbc)) : r0); }
    t68 = *G<u32>(r4 + 0xb8);
    r1 = t68 & 0xff;
    r0 = 0;
    if ((t68 & 0xff) != 0) {
        if (r1 == 1) goto L_25954c;
        if (r1 != 2) goto L_25958c;
        goto L_2595c8;
    }
    t71 = vcall(r5, 2, 0x14, 4);
    r0 = t71;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t71 == 0) goto L_25958c;
    t72 = *G<u32>(r4 + 0xc0);
    t73 = *G<u32>(((t72 == 0) ? r9 : ((t72 != 0) ? (t72 + (r4 + 0xc0)) : t72)));
    t74 = *G<u32>(((t72 == 0) ? r9 : ((t72 != 0) ? (t72 + (r4 + 0xc0)) : t72)) + 4);
    t75 = *G<u32>(((t72 == 0) ? r9 : ((t72 != 0) ? (t72 + (r4 + 0xc0)) : t72)) + 8);
    t76 = *G<u32>(((t72 == 0) ? r9 : ((t72 != 0) ? (t72 + (r4 + 0xc0)) : t72)) + 0xc);
    t77 = *G<u32>(((t72 == 0) ? r9 : ((t72 != 0) ? (t72 + (r4 + 0xc0)) : t72)) + 0x10);
    *G<u32>(r0 + 0x10) = t77;
    *G<u32>(r0 + 0xc) = t76;
    *G<u32>(r0) = t73;
    *G<u32>(r0 + 4) = t74;
    *G<u32>(r0 + 8) = t75;
    r1 = t77;
    r4 = t76;
    r2 = t73;
    r3 = t74;
    r12 = t75;
    goto L_25958c;
L_25954c:
    t80 = vcall(r5, 2, 0x1c, 4);
    r0 = t80;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t80 == 0) goto L_25958c;
    t81 = *G<u32>(r4 + 0xc0);
    r1 = t81;
    r4 = r4 + 0xc0;
    if (t81 == 0) goto L_259580;
L_259578:
    r1 = r1 + r4;
    goto L_259584;
L_259580:
    r1 = r9;
L_259584:
    t82 = *G<float>(r1);
    t83 = *G<float>(r1 + 4);
    t84 = *G<float>(r1 + 8);
    t85 = *G<float>(r1 + 0xc);
    t86 = *G<float>(r1 + 0x10);
    t87 = *G<float>(r1 + 0x14);
    t88 = *G<float>(r1 + 0x18);
    *G<float>(r0) = t82;
    *G<float>(r0 + 4) = t83;
    *G<float>(r0 + 8) = t84;
    *G<float>(r0 + 0xc) = t85;
    *G<float>(r0 + 0x10) = t86;
    *G<float>(r0 + 0x14) = t87;
    *G<float>(r0 + 0x18) = t88;
    f0 = t82;
    f1 = t83;
    f2 = t84;
    f3 = t85;
    f4 = t86;
    f5 = t87;
    f6 = t88;
L_25958c:
    if (r0 == 0) { *G<u32>(r6 + 0xc0) = r9; }
    if (r0 != 0) { *G<u32>(r6 + 0xc0) = ((r0 != 0) ? (r0 - (r6 + 0xc0)) : r0); }
    *G<u32>(r7 + 0x26c) = r6;
    t89 = *G<u32>(r7 + 8);
    t90 = *G<u32>(t89 + 0x30);
    t91 = *G<u32>(t89 + 0x34);
    t92 = *G<u32>(t89 + 0x38);
    t93 = *G<u32>(t89 + 0x3c);
    t94 = *G<u32>(t89 + 0x40);
    t95 = *G<u32>(t89 + 0x44);
    t96 = *G<u32>(t89 + 0x48);
    t97 = *G<u32>(t89 + 0x4c);
    *G<u32>(r7 + 0x270) = t90;
    *G<u32>(r7 + 0x274) = t91;
    *G<u32>(r7 + 0x278) = t92;
    *G<u32>(r7 + 0x27c) = t93;
    *G<u32>(r7 + 0x280) = t94;
    *G<u32>(r7 + 0x284) = t95;
    *G<u32>(r7 + 0x288) = t96;
    *G<u32>(r7 + 0x28c) = t97;
    *G<u32>(r7 + 0x290) = *G<u32>(t89 + 0x50);
    return r8;
L_2595c8:
    t101 = vcall(r5, 2, 0x1c, 4);
    r0 = t101;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t101 == 0) goto L_25958c;
    t102 = *G<u32>(r4 + 0xc0);
    r1 = t102;
    r4 = r4 + 0xc0;
    if (t102 == 0) goto L_259580;
    goto L_259578;
}

// 0x25a484: machine-generated draft
// not decompiled yet: sub_12354C, sub_254D8C, sub_256B70, sub_25A60C
GFUNC(0x25a484, u32, sub_25A484, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t28{}, t29{}, t3{}, t30{}, t33{}, t34{}, t35{}, t37{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_25a548{}, cnd_25a5b8{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    t1 = *G<u32>(fr + 8);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_12354C(fr + 8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t3 = *G<u32>(fr + 8);
        t4 = *G<u32>(t3 + 0x288);
        t5 = (u32)sub_25A60C(r5, ((t4 == 0) ? 0 : ((t4 != 0) ? (t4 + (t3 + 0x288)) : t4)), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t6 = *G<u32>(fr + 8);
        t7 = *G<u32>(t6 + 0x280);
        t8 = ((t7 == 0) ? 0 : ((t7 != 0) ? ((t6 + 0x280) + t7) : (t6 + 0x280)));
        r0 = t8;
        r1 = t6;
        r2 = t7;
        r3 = 0;
        r14 = 0;
        r6 = 0;
        if (t8 != 0) {
            t9 = ((r2 == 0) ? r6 : ((r2 != 0) ? ((r1 + 0x280) + r2) : (r1 + 0x280)));
            *G<u32>(fr + 0) = t9;
            t10 = (u32)sub_254D8C(fr + 0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        r4 = 0;
        r7 = 0x274;
    L_25a508:
        t11 = *G<u32>(fr + 8);
        t12 = *G<u32>(t11 + (r7 + (r4 << 2)));
        t13 = ((t12 == 0) ? r6 : ((t12 != 0) ? (t12 + (t11 + (r7 + (r4 << 2)))) : t12));
        r1 = t11;
        r0 = t13;
        r2 = t11 + (r7 + (r4 << 2));
        if (t13 != 0) {
            t14 = *G<u32>(r2);
            *G<u32>(fr + 0) = ((t14 == 0) ? r6 : ((t14 != 0) ? (t14 + r2) : t14));
            t15 = (u32)sub_256B70(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t15;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_25a548 = (s32)(r4 + 1) < (s32)3;
        r4 = r4 + 1;
        if (cnd_25a548) goto L_25a508;
        t16 = *G<u32>(fr + 8);
        t17 = *G<u32>(t16 + 0x294);
        r0 = t16;
        r2 = t16 + 0x294;
        r1 = ((t17 != 0) ? (t17 + (t16 + 0x294)) : t17);
        if (!((t17 == 0) || ((t17 + (t16 + 0x294)) == 0))) {
            t18 = *G<u32>(r0 + 0x290);
            r0 = t18;
            r4 = 0;
            if ((s32)t18 > (s32)0) {
            L_25a57c:
                t19 = *G<u32>(fr + 8);
                t20 = *G<u32>(t19 + 0x294);
                t21 = ((t20 == 0) ? r6 : ((t20 != 0) ? ((t19 + 0x294) + t20) : (t19 + 0x294)));
                t22 = *G<u32>(t21 + (r4 << 2));
                t23 = ((t22 == 0) ? r6 : ((t22 != 0) ? (t22 + (t21 + (r4 << 2))) : t22));
                r0 = t21 + (r4 << 2);
                r1 = t23;
                if (t23 != 0) {
                    t26 = vcallx(r5, 3, r1, *G<u32>(*G<u32>(r5) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                    r2 = 0;
                    r0 = t26;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t28 = *G<u32>(*G<u32>(fr + 8) + 0x290);
                cnd_25a5b8 = (s32)t28 > (s32)(r4 + 1);
                r0 = t28;
                r4 = r4 + 1;
                if (cnd_25a5b8) goto L_25a57c;
            }
            t29 = *G<u32>(fr + 8);
            t30 = *G<u32>(t29 + 0x294);
            t33 = vcallx(r5, 3, ((t30 != 0) ? (t30 + (t29 + 0x294)) : r6), *G<u32>(*G<u32>(r5) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r1 = 0;
            r0 = t33;
            r2 = 0;
            r6 = ((t30 != 0) ? (t30 + (t29 + 0x294)) : r6);
            r3 = 0;
            r14 = 0;
        }
        t34 = *G<u32>(r5);
        t35 = *G<u32>(fr + 8);
        t37 = vcallx(r5, 3, t35, *G<u32>(t34 + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = t37;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x25a904: machine-generated draft
// not decompiled yet: sub_1C35A0
GFUNC(0x25a904, u32, sub_25A904, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t35{};
    const Frame fr(40);   // 40 bytes of locals
    t3 = vcallx(r2, 2, 0x18, 4, *G<u32>(*G<u32>(r2) + 8), f0);
    t35 = xr.s0;
    r6 = r3;
    r7 = r0;
    r8 = r2;
    r9 = r1;
    r4 = 0;
    r14 = 0;
    f0 = t35;
    r0 = t3;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    if (t3 != 0) {
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0;
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0 + 0xc) = 0;
        *G<u32>(r0 + 0x10) = 0;
        *G<u32>(r0 + 0x14) = 0;
        t4 = *G<u32>(r6);
        t5 = ((t4 != 0) ? (((t4 == 0) ? 0 : t4) + r6) : ((t4 == 0) ? 0 : t4));
        r5 = r0;
        r10 = 0;
        r0 = t5;
        if (t5 == 0) goto L_25a9d4;
        r0 = r4 >> 0x1f;
        if ((r4 >> 0x1f) == 0) goto L_25a998;
        goto L_25a9d4;
    }
    *G<u32>(r7) = 0;
    *G<u32>(r7 + 4) = r4 | 0x80000000;
    return 0;
L_25a998:
    t6 = *G<u32>(r6);
    t7 = (u32)sub_1C35A0(fr + 0, 0, r8, ((t6 == 0) ? r10 : ((t6 != 0) ? (t6 + r6) : r3)), f0);
    t8 = *G<u32>(fr + 0);
    if (t8 == 0) { *G<u32>(r5) = r10; }
    if (t8 != 0) { *G<u32>(r5) = t8 - r5; }
    t9 = *G<u32>(fr + 4);
    r0 = t9;
    r2 = 0;
    r1 = t8 - r5;
    r3 = 0;
    r14 = 0;
    r4 = r4 | t9;
L_25a9d4:
    t10 = *G<u32>(r6 + 4);
    t11 = ((t10 == 0) ? r10 : ((t10 != 0) ? ((r6 + 4) + t10) : (r6 + 4)));
    r1 = t10;
    r0 = t11;
    if (t11 != 0) {
        r0 = r4 >> 0x1f;
        if ((r4 >> 0x1f) == 0) {
            t12 = (u32)sub_1C35A0(fr + 0, 0, r8, ((r1 == 0) ? r10 : ((r1 != 0) ? (r1 + (r6 + 4)) : r3)), f0);
            t13 = *G<u32>(fr + 0);
            if (t13 == 0) { *G<u32>(r5 + 4) = r10; }
            if (t13 != 0) { *G<u32>(r5 + 4) = ((t13 != 0) ? (t13 - (r5 + 4)) : t13); }
            t14 = *G<u32>(fr + 4);
            r0 = t14;
            r3 = 0;
            r2 = 0;
            r1 = r5 + 4;
            r14 = 0;
            r4 = r4 | t14;
        }
    }
    t15 = *G<u32>(r6 + 8);
    t16 = ((t15 == 0) ? r10 : ((t15 != 0) ? ((r6 + 8) + t15) : (r6 + 8)));
    r1 = t15;
    r0 = t16;
    if (t16 != 0) {
        r0 = r4 >> 0x1f;
        if ((r4 >> 0x1f) == 0) {
            t17 = (u32)sub_1C35A0(fr + 0, 0, r8, ((r1 == 0) ? r10 : ((r1 != 0) ? (r1 + (r6 + 8)) : r3)), f0);
            t18 = *G<u32>(fr + 0);
            if (t18 == 0) { *G<u32>(r5 + 8) = r10; }
            if (t18 != 0) { *G<u32>(r5 + 8) = ((t18 != 0) ? (t18 - (r5 + 8)) : t18); }
            t19 = *G<u32>(fr + 4);
            r0 = t19;
            r3 = 0;
            r2 = 0;
            r1 = r5 + 8;
            r14 = 0;
            r4 = r4 | t19;
        }
    }
    t20 = *G<u32>(r6 + 0xc);
    t21 = ((t20 == 0) ? r10 : ((t20 != 0) ? ((r6 + 0xc) + t20) : (r6 + 0xc)));
    r1 = t20;
    r0 = t21;
    if (t21 != 0) {
        r0 = r4 >> 0x1f;
        if ((r4 >> 0x1f) == 0) {
            t22 = (u32)sub_1C35A0(fr + 0, 0, r8, ((r1 == 0) ? r10 : ((r1 != 0) ? (r1 + (r6 + 0xc)) : r3)), f0);
            t23 = *G<u32>(fr + 0);
            if (t23 == 0) { *G<u32>(r5 + 0xc) = r10; }
            if (t23 != 0) { *G<u32>(r5 + 0xc) = ((t23 != 0) ? (t23 - (r5 + 0xc)) : t23); }
            t24 = *G<u32>(fr + 4);
            r0 = t24;
            r3 = 0;
            r2 = 0;
            r1 = ((t23 != 0) ? (t23 - (r5 + 0xc)) : t23);
            r14 = 0;
            r4 = r4 | t24;
        }
    }
    t25 = *G<u32>(r6 + 0x10);
    t26 = ((t25 == 0) ? r10 : ((t25 != 0) ? ((r6 + 0x10) + t25) : (r6 + 0x10)));
    r1 = t25;
    r0 = t26;
    if (t26 != 0) {
        r0 = r4 >> 0x1f;
        if ((r4 >> 0x1f) == 0) {
            t27 = (u32)sub_1C35A0(fr + 0, 0, r8, ((r1 == 0) ? r10 : ((r1 != 0) ? (r1 + (r6 + 0x10)) : r3)), f0);
            t28 = *G<u32>(fr + 0);
            if (t28 == 0) { *G<u32>(r5 + 0x10) = r10; }
            if (t28 != 0) { *G<u32>(r5 + 0x10) = ((t28 != 0) ? (t28 - (r5 + 0x10)) : t28); }
            t29 = *G<u32>(fr + 4);
            r0 = t29;
            r3 = 0;
            r2 = 0;
            r1 = ((t28 != 0) ? (t28 - (r5 + 0x10)) : t28);
            r14 = 0;
            r4 = r4 | t29;
        }
    }
    t30 = *G<u32>(r6 + 0x14);
    t31 = ((t30 == 0) ? r10 : ((t30 != 0) ? ((r6 + 0x14) + t30) : (r6 + 0x14)));
    r1 = t30;
    r0 = t31;
    if (t31 != 0) {
        r0 = r4 >> 0x1f;
        if ((r4 >> 0x1f) == 0) {
            t32 = (u32)sub_1C35A0(fr + 0, 0, r8, ((r1 == 0) ? r10 : ((r1 != 0) ? (r1 + (r6 + 0x14)) : r3)), f0);
            t33 = *G<u32>(fr + 0);
            if (t33 == 0) { *G<u32>(r5 + 0x14) = r10; }
            if (t33 != 0) { *G<u32>(r5 + 0x14) = ((t33 != 0) ? (t33 - (r5 + 0x14)) : t33); }
            t34 = *G<u32>(fr + 4);
            r0 = t34;
            r3 = 0;
            r2 = 0;
            r1 = ((t33 != 0) ? (t33 - (r5 + 0x14)) : t33);
            r14 = 0;
            r4 = r4 | t34;
        }
    }
    *G<u32>(r7 + 4) = r4;
    *G<u32>(r7) = r5;
    return r0;
}

// 0x25c780: machine-generated draft
// not decompiled yet: sub_1C54D8, sub_1C55A8, sub_25B004
GFUNC(0x25c780, u32, sub_25C780, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{};
    u32 t1{}, t11{}, t12{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t5{}, t52{}, t53{}, t54{}, t55{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t8{}, t9{};
    float t13{}, t14{}, t15{}, t16{}, t17{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{};
    const Frame fr(176);   // 176 bytes of locals
    t1 = *G<u32>(0x2d7bc8);
    t2 = *G<u32>(0x2d7bb4);
    t3 = *G<u32>(0x2d7bb8);
    t4 = *G<u32>(0x2d7bbc);
    t5 = *G<u32>(0x2d7bc0);
    t6 = *G<u32>(0x2d7bc4);
    *G<u32>(fr + 0x84) = t1;
    *G<u32>(fr + 0x70) = t2;
    *G<u32>(fr + 0x74) = t3;
    *G<u32>(fr + 0x78) = t4;
    *G<u32>(fr + 0x7c) = t5;
    *G<u32>(fr + 0x80) = t6;
    t8 = *G<u32>((fr + 0x70) + ((*G<u32>(r2 + 0x1c) & 0xff) << 2));
    t9 = *G<u32>(0x2f01a8);
    *G<u32>(t9 + 4) = 0xa0080;
    *G<u32>(t9) = t8 | 0x1000;
    *G<u32>(0x2f01a8) = t9 + 8;
    *G<u32>(fr + 0x88) = 0;
    *G<u32>(fr + 0x8c) = 0;
    *G<u32>(fr + 0x90) = 0;
    *G<u32>(r1 + 0x14) = *G<u32>(r1 + 0x14) & 0xfffffdff;
    t11 = *G<u8>(r2 + 0x191);
    r5 = r1;
    r7 = 0xf02c0;
    r8 = 0x804f02c0;
    r0 = t11;
    r3 = 0;
    r4 = r2 + 0x16c;
    r6 = 0x2f01a8;
    r12 = t9;
    r1 = t8 | 0x1000;
    if (t11 != 0) {
        t12 = *G<u8>(r4 + 0x24);
        r0 = t12;
        if (t12 != 0) {
            t13 = *G<float>(r4 + 0x10);
            t14 = *G<float>(r4 + 0x14);
            t15 = *G<float>(r4 + 0x18);
            t16 = *G<float>(r4 + 0x1c);
            t17 = *G<float>(r4 + 0x20);
            t19 = (u32)sub_25B004(fr + 0x30, *G<u32>(r4 + 0xc) & 0xff, 0, 0, t13, t14, 0, 0, t15, t16, 0, 0, t17);
            t20 = *G<u32>(fr + 0x30);
            t21 = *G<u32>(fr + 0x34);
            t22 = *G<u32>(fr + 0x38);
            t23 = *G<u32>(fr + 0x3c);
            *G<u32>(fr + 0) = t20;
            *G<u32>(fr + 4) = t21;
            *G<u32>(fr + 8) = t22;
            *G<u32>(fr + 0xc) = t23;
            t24 = *G<u32>(fr + 0x40);
            t25 = *G<u32>(fr + 0x44);
            t26 = *G<u32>(fr + 0x48);
            t27 = *G<u32>(fr + 0x4c);
            *G<u32>(fr + 0x10) = t24;
            *G<u32>(fr + 0x14) = t25;
            *G<u32>(fr + 0x18) = t26;
            *G<u32>(fr + 0x1c) = t27;
            t28 = *G<u32>(fr + 0x50);
            t29 = *G<u32>(fr + 0x54);
            t30 = *G<u32>(fr + 0x58);
            t31 = *G<u32>(fr + 0x5c);
            *G<u32>(fr + 0x20) = t28;
            *G<u32>(fr + 0x24) = t29;
            *G<u32>(fr + 0x28) = t30;
            *G<u32>(fr + 0x2c) = t31;
            t32 = *G<u32>(fr + 0);
            t33 = *G<u32>(fr + 4);
            t34 = *G<u32>(fr + 8);
            t35 = *G<u32>(fr + 0xc);
            *G<u32>(r4 + 0x28) = t32;
            *G<u32>(r4 + 0x2c) = t33;
            *G<u32>(r4 + 0x30) = t34;
            *G<u32>(r4 + 0x34) = t35;
            t36 = *G<u32>(fr + 0x10);
            t37 = *G<u32>(fr + 0x14);
            t38 = *G<u32>(fr + 0x18);
            t39 = *G<u32>(fr + 0x1c);
            *G<u32>(r4 + 0x38) = t36;
            *G<u32>(r4 + 0x3c) = t37;
            *G<u32>(r4 + 0x40) = t38;
            *G<u32>(r4 + 0x44) = t39;
            t40 = *G<u32>(fr + 0x20);
            t41 = *G<u32>(fr + 0x24);
            t42 = *G<u32>(fr + 0x28);
            t43 = *G<u32>(fr + 0x2c);
            *G<u32>(r4 + 0x48) = t40;
            *G<u32>(r4 + 0x4c) = t41;
            *G<u32>(r4 + 0x50) = t42;
            *G<u32>(r4 + 0x54) = t43;
            *G<u8>(r4 + 0x24) = 0;
            r0 = t40;
            r1 = 0;
            r2 = t42;
            r3 = t43;
            r14 = 0;
            r12 = r4 + 0x48;
        } else {
            t44 = *G<float>(r4 + 0x28);
            t45 = *G<float>(r4 + 0x2c);
            t46 = *G<float>(r4 + 0x30);
            t47 = *G<float>(r4 + 0x34);
            t48 = *G<float>(r4 + 0x38);
            t49 = *G<float>(r4 + 0x3c);
            t50 = *G<float>(r4 + 0x40);
            t51 = *G<float>(r4 + 0x44);
            *G<float>(fr + 0) = t44;
            *G<float>(fr + 4) = t45;
            *G<float>(fr + 8) = t46;
            *G<float>(fr + 0xc) = t47;
            *G<float>(fr + 0x10) = t48;
            *G<float>(fr + 0x14) = t49;
            *G<float>(fr + 0x18) = t50;
            *G<float>(fr + 0x1c) = t51;
            t52 = *G<u32>(r4 + 0x48);
            t53 = *G<u32>(r4 + 0x4c);
            t54 = *G<u32>(r4 + 0x50);
            t55 = *G<u32>(r4 + 0x54);
            *G<u32>(fr + 0x20) = t52;
            *G<u32>(fr + 0x24) = t53;
            *G<u32>(fr + 0x28) = t54;
            *G<u32>(fr + 0x2c) = t55;
            r0 = t52;
            r12 = fr + 0x20;
            f0 = t44;
            f1 = t45;
            f2 = t46;
            f3 = t47;
            f4 = t48;
            f5 = t49;
            f6 = t50;
            f7 = t51;
            r1 = t53;
            r2 = t54;
            r3 = t55;
        }
        *G<float>(fr + 0x88) = (float)(s32)f2u(*G<float>(r4));
        *G<u32>(r5 + 0x14) = *G<u32>(r5 + 0x14) | 0x200;
        t58 = *G<u32>(r6);
        *G<u32>(t58) = 0x8000000b;
        *G<u32>(t58 + 4) = r7;
        t59 = (u32)sub_1C54D8(t58 + 8, fr + 0, 0xbf02c1);
        t60 = *G<u32>(r6);
        *G<u32>(r6) = t60 + 0x40;
        r2 = 0xbf02c1;
        r1 = 0;
        r0 = t60 + 0x40;
        r14 = 0;
    }
    t61 = *G<u32>(r6);
    *G<u32>(t61) = 0x8000000a;
    *G<u32>(t61 + 4) = r8;
    t62 = (u32)sub_1C55A8(t61 + 8, fr + 0x88);
    t63 = *G<u32>(r6);
    *G<u32>(r6) = t63 + 0x18;
    return t63 + 0x18;
}

// 0x25d468: machine-generated draft
GFUNC(0x25d468, u32, sub_25D468, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x3c);
    r4 = r0;
    r7 = 0;
    r5 = r1;
    r9 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5);
        t3 = *G<u32>(r4 + 0x40);
        t4 = *G<u32>(t2 + 8);
        r0 = r5;
        r6 = t3;
        r2 = 4;
        r1 = 0x14;
        r3 = t4;
        if (t3 != 0) {
            t5 = fcallx(r3, r0, r1, r2, r3, f0);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r8 = t5;
            if (t5 == 0) goto L_25d5a0;
            t8 = vcall(r5, 2, r6 << 2, 4);
            r0 = t8;
            r1 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t8 == 0) goto L_25d53c;
            *G<u32>(r8) = r5;
            *G<u32>(r8 + 8) = r1;
            *G<u32>(r8 + 4) = r5;
            *G<u32>(r8 + 0xc) = r1;
            t9 = *G<u32>(r8 + 0x10);
            *G<u32>(r8 + 0x10) = ((t9 & 0xc0000000) | r6) & 0x3fffffff;
            r1 = ((t9 & 0xc0000000) | r6) & 0x3fffffff;
            r9 = r8;
            goto L_25d5a0;
        }
        t10 = fcallx(r3, r0, r1, r2, r3, f0);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 == 0) goto L_25d5a0;
        *G<u32>(r0) = r5;
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0 + 4) = r5;
        *G<u32>(r0 + 0xc) = 0;
        t11 = *G<u32>(r0 + 0x10);
        *G<u32>(r0 + 0x10) = t11 & 0xc0000000;
        r2 = (t11 & 0xc0000000) & 0x3fffffff;
        r1 = r0 + 4;
        goto L_25d598;
    L_25d53c:
        t14 = vcall(r5, 3, r8, *G<u32>(*G<u32>(r5) + 0xc), r3);
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_25d5a0;
    }
    t17 = vcallx(r5, 2, 0x14, 4, *G<u32>(*G<u32>(r5) + 8), f0);
    r0 = t17;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 == 0) goto L_25d5a0;
    *G<u32>(r0) = r5;
    *G<u32>(r0 + 4) = r5;
    *G<u32>(r0 + 8) = r9;
    *G<u32>(r0 + 0xc) = r9;
    t18 = *G<u32>(r0 + 0x10);
    *G<u32>(r0 + 0x10) = t18 & 0xc0000000;
    r1 = r0 + 4;
    r2 = ((t18 & 0xc0000000) & 0x3fffffff) | 0x40000000;
L_25d598:
    *G<u32>(r1 + 0xc) = r2;
    r9 = r0;
L_25d5a0:
    *G<u32>(r4 + 0x34) = r9;
    return ((r9 == 0) ? (r7 | 0x80000000) : r7);
}

// 0x25de14: machine-generated draft
// not decompiled yet: sub_1C29EC
GFUNC(0x25de14, u32, sub_25DE14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_1C29EC(0x90, 4, 0, 0, f0, f1, 0, 0, f2, f3);
    t2 = xr.r1;
    r6 = r0;
    r5 = r1;
    r7 = r2;
    r8 = r3;
    r14 = 0;
    r1 = t2;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0;
        *G<u32>(r0 + 0x88) = 0;
        *G<u8>(r0 + 0x8c) = 0;
        r2 = 0;
        r4 = r0;
        r3 = 0x80;
        r1 = 0;
        r0 = r0 + 8;
    L_25de60:
        *G<u8>(r0) = *G<u8>(r5);
        t4 = *G<u8>(r5 + 1);
        t5 = ((t4 != 0) ? (((t4 != 0) ? (r3 - 1) : t4) > (r1 + 1)) : (t4 > 0));
        r12 = ((t4 != 0) ? (r3 - 1) : t4);
        r1 = r1 + 1;
        r0 = r0 + 1;
        r5 = r5 + 1;
        if (t5 != 0) goto L_25de60;
        *G<u8>(r0) = r2;
        *G<u32>(r4 + 0x88) = r7;
        *G<u8>(r4 + 0x8c) = r8;
        t6 = (u32)HAND(List_InsertBefore(r6, r6 + 4, r4));
        r0 = r4;
        r2 = r4;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x25def4: machine-generated draft
// not decompiled yet: sub_207E38, sub_207E54
GFUNC(0x25def4, u32, sub_25DEF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t12{}, t13{}, t14{}, t15{};
    bool cnd_25df34{};
    u32 fl_25df5ca{}, fl_25df5cb{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r7 = ((t1 != 0) ? 0 : r7);
    r0 = t1;
    if (t1 != 0) {
    L_25df0c:
        t2 = *G<u32>(r4 + 4);
        HAND(List_Remove(r4, t2));
        r5 = t2;
        r0 = 0;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            t3 = *G<u8>(r5 + 0x8c);
            r0 = t3;
            if (t3 != 0) {
                t4 = *G<u32>(r5 + 0x88);
                if (t4 != 0) { t5 = *G<u32>(t4 + 0xc); }
                cnd_25df34 = (t4 == 0) || (((t4 != 0) ? t5 : r6) == 0);
                r0 = t4;
                r6 = ((t4 != 0) ? t5 : r6);
                if (!(cnd_25df34)) {
                    t6 = (u32)sub_207E54(r0, 0, r2, r3, f0);
                    t7 = (u32)sub_207E38(r6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                    r1 = 0;
                    r0 = t7;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t8 = *G<u32>(r5 + 0x88);
                fl_25df5ca = t8;
                fl_25df5cb = 0;
                r6 = t8;
                if (t8 != 0) {
                    t11 = vcall(r6, 0, *G<u32>(*G<u32>(r6)), r2, r3);
                    t15 = xr.s3;
                    t14 = xr.s2;
                    t13 = xr.s1;
                    t12 = xr.s0;
                    t16 = (u32)sub_207E38(r6, 0, 0, 0, t12, t13, 0, 0, t14, t15);
                    r0 = t16;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                *G<u32>(r5 + 0x88) = r7;
            }
            t17 = (u32)sub_207E38(r5, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t17;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t18 = *G<u32>(r4);
        r0 = t18;
        if (t18 != 0) goto L_25df0c;
    }
    return r4;
}

// 0x25e018: machine-generated draft
// not decompiled yet: sub_1C2874, sub_20A618, sub_20A638, sub_25E414
GFUNC(0x25e018, u32, sub_25E018, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    bool cnd_25e0cc{};
    t1 = *G<u32>(0x2fd864);
    r5 = r0;
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_20A638(0x2fd864);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r14 = 0;
        if (t2 != 0) {
            *G<float>(0x347fbc) = 1.0f;
            *G<float>(0x347fc0) = 0.0f;
            *G<float>(0x347fc4) = 0.0f;
            *G<float>(0x347fc8) = 0.0f;
            *G<float>(0x347fcc) = 0.0f;
            *G<float>(0x347fd0) = 1.0f;
            *G<float>(0x347fd4) = 0.0f;
            *G<float>(0x347fd8) = 0.0f;
            *G<float>(0x347fdc) = 0.0f;
            *G<float>(0x347fe0) = 0.0f;
            *G<float>(0x347fe4) = 1.0f;
            *G<float>(0x347fe8) = 0.0f;
            r0 = 0x2fd864;
            f1 = 1.0f;
            f0 = 0.0f;
            r1 = 0x347fe0;
        }
    }
    t4 = (u32)sub_20A618(r5 + 0x15c, 0x347fbc);
    t5 = (u32)sub_25E414(r5, 0, 0, 0, 0.0f);
    r1 = 0;
    r0 = t5;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r6 = 0x2f0bf0;
    r4 = 0;
    r7 = 0;
L_25e0a8:
    t6 = *G<u32>(r6 + (r4 << 2));
    if (t6 == 0) { *G<u32>(((t6 == 0) ? (r5 + (r4 << 2)) : r0) + 0x19c) = r7; }
    r1 = t6;
    r0 = ((t6 == 0) ? (r5 + (r4 << 2)) : r0);
    if (t6 != 0) {
        t8 = (u32)sub_1C2874(*G<u32>(r5 + 0x154), r1);
        *G<u32>((r5 + (r4 << 2)) + 0x19c) = t8;
        r0 = t8;
        r1 = r5 + (r4 << 2);
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_25e0cc = (s32)(r4 + 1) < (s32)0x4f;
    r4 = r4 + 1;
    if (cnd_25e0cc) goto L_25e0a8;
    *G<u8>(r5 + 0x2db) = 1;
    return 1;
}

// 0x25e5f8: machine-generated draft
// not decompiled yet: sub_1C29EC, sub_209FA8
GFUNC(0x25e5f8, u32, sub_25E5F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    t1 = (u32)sub_1C29EC(0x9c, 4, 0, 0, f0, f1, 0, 0, f2, f3);
    t2 = xr.r1;
    r6 = r0 + 0x30;
    r5 = r1;
    r7 = r2;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0;
        *G<u32>(r0 + 0x88) = 0;
        *G<u32>(r0 + 0x8c) = 0;
        *G<u16>(r0 + 0x90) = 0;
        *G<u16>(r0 + 0x92) = 0;
        *G<u16>(r0 + 0x94) = 0;
        *G<u16>(r0 + 0x96) = 0;
        *G<u8>(r0 + 8) = 0;
        r3 = 0;
        r4 = r0;
        r2 = 0x80;
        r1 = 0;
        r0 = r0 + 8;
    L_25e65c:
        *G<u8>(r0) = *G<u8>(r5);
        t4 = *G<u8>(r5 + 1);
        t5 = ((t4 != 0) ? (((t4 != 0) ? (r2 - 1) : t4) > (r1 + 1)) : (t4 > 0));
        r12 = ((t4 != 0) ? (r2 - 1) : t4);
        r1 = r1 + 1;
        r0 = r0 + 1;
        r5 = r5 + 1;
        if (t5 != 0) goto L_25e65c;
        *G<u8>(r0) = r3;
        t6 = (u32)sub_209FA8(r4 + 0x88, r7, 0x11, r3);
        t7 = (u32)HAND(List_InsertBefore(r6, r6 + 4, r4));
        r2 = r4;
        r1 = 0;
        r0 = r4;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x25e6a8: machine-generated draft
// not decompiled yet: sub_207780, sub_207E38
GFUNC(0x25e6a8, u32, sub_25E6A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
    L_25e6bc:
        t2 = *G<u32>(r4 + 4);
        HAND(List_Remove(r4, t2));
        r5 = t2;
        r0 = 0;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            t3 = (u32)sub_207780(r5 + 0x88, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            t4 = (u32)sub_207E38(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t4;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t5 = *G<u32>(r4);
        r0 = t5;
        if (t5 != 0) goto L_25e6bc;
    }
    return r4;
}

// 0x25f8e4: machine-generated draft
// not decompiled yet: sub_20A618, sub_20A638
GFUNC(0x25f8e4, u32, sub_25F8E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    *G<u32>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0xb7) = 0;
    *G<u32>(r0 + 0xb0) = 0;
    t1 = *G<u32>(0x2fd864);
    r4 = r0;
    r5 = 0x2fd864;
    f17 = 1.0f;
    f16 = 0.0f;
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_20A638(r5);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r14 = 0;
        if (t2 != 0) {
            *G<float>(0x347fbc) = f17;
            *G<float>(0x347fc0) = f16;
            *G<float>(0x347fc4) = f16;
            *G<float>(0x347fc8) = f16;
            *G<float>(0x347fcc) = f16;
            *G<float>(0x347fd0) = f17;
            *G<float>(0x347fd4) = f16;
            *G<float>(0x347fd8) = f16;
            *G<float>(0x347fdc) = f16;
            *G<float>(0x347fe0) = f16;
            *G<float>(0x347fe4) = f17;
            *G<float>(0x347fe8) = f16;
            r0 = r5;
            r1 = 0x347fe0;
        }
    }
    t4 = (u32)sub_20A618(r4 + 0x50, 0x347fbc);
    t5 = *G<u32>(r5);
    r1 = 0;
    r0 = t5;
    r2 = 0;
    r14 = 0;
    if ((t5 & 1) == 0) {
        t6 = (u32)sub_20A638(0x2fd864);
        t7 = xr.r1;
        r0 = t6;
        r1 = t7;
        r14 = 0;
        if (t6 != 0) {
            *G<float>(0x347fbc) = f17;
            *G<float>(0x347fc0) = f16;
            *G<float>(0x347fc4) = f16;
            *G<float>(0x347fc8) = f16;
            *G<float>(0x347fcc) = f16;
            *G<float>(0x347fd0) = f17;
            *G<float>(0x347fd4) = f16;
            *G<float>(0x347fd8) = f16;
            *G<float>(0x347fdc) = f16;
            *G<float>(0x347fe0) = f16;
            *G<float>(0x347fe4) = f17;
            *G<float>(0x347fe8) = f16;
            r0 = 0x2fd864;
            r1 = 0x347fe0;
        }
    }
    return sub_20A618(r4 + 0x80, 0x347fbc);
}

// 0x25fb30: machine-generated draft
// not decompiled yet: sub_13F5B8, sub_1BEF20, sub_1BEFC0, sub_1C339C, sub_25DC4C, sub_25DCA4, sub_25F28C, sub_25FD18
GFUNC(0x25fb30, u32, sub_25FB30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(84, 4);   // 80 bytes of locals, 1 stack arguments
    *G<u32>(fr + 80) = a4;
    t1 = *G<u32>(fr + 0x50);
    t2 = (u32)sub_1C339C(r0, r1);
    r8 = r0;
    r9 = r1;
    r6 = t1;
    r4 = r2;
    r7 = r3;
    r5 = 0xffffffff;
    r14 = 0;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if ((t2 + 1) != 0) {
        t3 = (u32)sub_1BEFC0(r8, r9);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            if (r4 == 0) goto L_25fc4c;
            *G<u16>(fr + 4) = r4 >> 0x18;
            *G<u16>(fr + 6) = (r4 << 8) >> 0x18;
            *G<u16>(fr + 8) = (r4 << 0x10) >> 0x18;
            *G<u16>(fr + 0xc) = 0;
            *G<u16>(fr + 0xa) = r4 & 0xff;
            t4 = (u32)sub_1C339C(r8, fr + 4);
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r12 = r4 & 0xff;
            r14 = 0;
            if ((t4 + 1) != 0) {
                t5 = (u32)sub_1BEFC0(r8, fr + 4);
                r1 = 0;
                r0 = t5;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t5 != 0) {
                    t6 = (u32)sub_1C339C(r8, r7);
                    t7 = (u32)sub_1BEFC0(r8, 0x2d5328);
                    r1 = 0;
                    r0 = t7;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r5 = t6;
                }
            }
        L_25fbec:
            t8 = (u32)sub_1BEFC0(r8, 0x2d5328);
            r1 = 0;
            r0 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((r5 + 1) == 0) goto L_25fd04;
            t9 = (u32)sub_25DCA4(r8, r5, fr + 4);
            t10 = (u32)sub_25F28C(fr + 4);
            r2 = fr + 4;
            r1 = 0;
            r0 = t10;
            r3 = 0;
            r14 = 0;
            r4 = t10;
            if (r6 != 0) {
                t11 = *G<u32>(fr + 0xc);
                *G<u32>(r6) = t11;
                r0 = t11;
            }
            return r4;
        L_25fc4c:
            t12 = (u32)sub_25DC4C(r8, 0x2d5324, fr + 0x20);
            t13 = (u32)sub_1BEF20(fr + 0x20, fr + 8);
            r1 = 0;
            r4 = 0xffffffff;
            r2 = 0;
            r0 = t13;
            r3 = 0;
            r14 = 0;
            if (t13 != 0) {
            L_25fc78:
                t14 = *G<u8>(fr + 0x10);
                t15 = *G<u32>(fr + 0x14);
                r0 = t14;
                r1 = t15;
                if (t14 != 0) {
                    t16 = (u32)sub_1BEFC0(r8, r1);
                    t17 = (u32)sub_25FD18(r8, r7);
                    t18 = (u32)sub_1BEFC0(r8, 0x2d5328);
                    r0 = t18;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r4 = t17;
                    if ((t17 + 1) != 0) goto L_25fce8;
                } else {
                    t19 = (u32)sub_13F5B8(r7, r1);
                    r0 = t19;
                    r1 = 0;
                    r14 = 0;
                    if (t19 == 0) goto L_25fcfc;
                }
                t20 = (u32)sub_1BEF20(fr + 0x20, fr + 8);
                r1 = 0;
                r0 = t20;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t20 != 0) goto L_25fc78;
            }
        L_25fce8:
            r0 = 1;
            r5 = r4;
            goto L_25fbec;
        L_25fcfc:
            r4 = *G<u32>(fr + 0xc);
            goto L_25fce8;
        }
    }
L_25fd04:
    return 0;
}

// 0x25fd18: machine-generated draft
// not decompiled yet: sub_13F5B8, sub_1BEF20, sub_1BEFC0, sub_25DC4C, sub_25FD18
GFUNC(0x25fd18, u32, sub_25FD18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_25DC4C(r0, 0x2d5324, fr + 0x18);
    t2 = (u32)sub_1BEF20(fr + 0x18, fr + 8);
    r5 = r1;
    r6 = r0;
    r4 = 0xffffffff;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = t2;
    if (t2 != 0) {
    L_25fd4c:
        t3 = *G<u8>(fr + 0x10);
        t4 = *G<u32>(fr + 0x14);
        r0 = t3;
        r1 = t4;
        if (t3 != 0) {
            t5 = (u32)sub_1BEFC0(r6, r1);
            t6 = (u32)sub_25FD18(r6, r5);
            t7 = (u32)sub_1BEFC0(r6, 0x2d5328);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t6;
            if ((t6 + 1) != 0) goto L_25fdbc;
        } else {
            t8 = (u32)sub_13F5B8(r5, r1);
            r0 = t8;
            r1 = 0;
            r14 = 0;
            if (t8 == 0) goto L_25fdd0;
        }
        t9 = (u32)sub_1BEF20(fr + 0x18, fr + 8);
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 != 0) goto L_25fd4c;
    }
L_25fdbc:
    return r4;
L_25fdd0:
    r4 = *G<u32>(fr + 0xc);
    goto L_25fdbc;
}

// 0x26193c: machine-generated draft
// not decompiled yet: sub_1BED08, sub_27035C
GFUNC(0x26193c, u32, sub_26193C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t5{}, t8{}, t9{};
    u64 t12{}, t15{};
    float t3{};
    bool cnd_261a1c{};
    *G<u32>(r1 + 0x3c) = *G<u32>(r0 + 0xe0);
    t2 = *G<u32>(r0 + 0xe0);
    r4 = r0;
    r5 = r1;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<float>(r4 + 0xe4);
        t5 = (u32)sub_27035C(r1, 0, r4 + 0xe4, r3, t3, *G<float>(r4 + 0xe8));
        *G<u32>(r5 + 0x54) = *G<u32>(r4 + 0xec);
        *G<u32>(r5 + 0x50) = *G<u32>(r4 + 0xf0);
        t8 = *G<u32>(r4 + 0x48);
        *G<u32>(r5 + 0x4c) = t8;
        r2 = 0;
        r0 = t8;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = *G<u32>(r4 + 0xf4);
    if (t9 != 0) { *G<u32>(r5 + 0x60) = t9; }
    t10 = *G<u8>(r4 + 0xfd);
    r0 = 0;
    r2 = 0xaaaaaaab;
    r1 = t10 & 3;
    if ((t10 & 3) != 1) {
        if (r1 != 2) {
            if (r1 == 3) goto L_2619ec;
            t11 = *G<u8>(r4 + 0xfc);
            t12 = (u64)r2 * (u64)t11;
            t13 = ((t11 + (((u32)(t12 >> 32) >> 1) - (((u32)(t12 >> 32) >> 1) << 2))) & 0xff) == 1;
            r1 = (t11 + (((u32)(t12 >> 32) >> 1) - (((u32)(t12 >> 32) >> 1) << 2))) & 0xff;
            r12 = (u32)t12;
            r3 = ((u32)(t12 >> 32) >> 1) - (((u32)(t12 >> 32) >> 1) << 2);
            if (t13 == 0) {
                if (r1 != 2) goto L_2619f0;
                goto L_2619ec;
            }
        }
        r0 = 1;
        goto L_2619f0;
    L_2619ec:
        r0 = 2;
    }
L_2619f0:
    t14 = *G<u8>(r4 + 0xfc);
    t15 = (u64)r2 * (u64)t14;
    t16 = (((((u32)(t15 >> 32) >> 1) - (((u32)(t15 >> 32) >> 1) << 2)) + t14) & 0xff) == 1;
    r1 = t14;
    r3 = (u32)t15;
    r2 = ((((u32)(t15 >> 32) >> 1) - (((u32)(t15 >> 32) >> 1) << 2)) + t14) & 0xff;
    r0 = ((t16 != 0) ? (r0 | 0x10) : r0);
    if (t16 == 0) {
        r0 = ((r2 == 2) ? (r0 | 0x20) : r0);
    }
    cnd_261a1c = ((r1 * 0xab) >> 9) == 1;
    r2 = 0xab;
    r0 = ((((r1 * 0xab) >> 9) == 1) ? (r0 | 0x100) : r0);
    r1 = (r1 * 0xab) >> 9;
    if (!(cnd_261a1c)) {
        r0 = ((r1 == 2) ? (r0 | 0x200) : r0);
    }
    *G<u32>(r5 + 0x5c) = r0;
    t17 = *G<u32>(r4 + 0xd8);
    t18 = *G<u32>(r4 + 0xdc);
    t19 = ((t17 << 0x18) | (((t17 << 0x10) >> 0x18) << 0x10)) | (((t17 << 8) >> 0x18) << 8);
    t20 = ((t18 << 0x18) | (((t18 << 0x10) >> 0x18) << 0x10)) | (((t18 << 8) >> 0x18) << 8);
    t21 = (((t19 | (t17 >> 0x18)) != (t20 | (t18 >> 0x18))) ? 2 : (t19 | (t17 >> 0x18)));
    *G<u8>(r5 + 0x20) = (((t19 | (t17 >> 0x18)) == (t20 | (t18 >> 0x18))) ? 0 : t21);
    t22 = (u32)sub_1BED08(r5);
    *G<u32>(r5 + 0x18) = t17;
    *G<u32>(r5 + 0x1c) = t18;
    return sub_1BED08(r5);
}

// 0x261af8: machine-generated draft
// not decompiled yet: sub_123E14, sub_209E44, sub_26193C, sub_270344, sub_270FC0, sub_2CACB8
GFUNC(0x261af8, u32, sub_261AF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t3{}, t4{}, t5{}, t6{}, t8{};
    float t9{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = (u32)sub_209E44(fr + 0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x44) = *G<u32>(r0 + 0x104);
    t3 = (u32)sub_26193C(r0, fr + 0, 0, 0);
    t4 = *G<u8>(r0 + 0xfd);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    r1 = 0;
    if ((t4 & 4) != 0) {
        t5 = (u32)sub_270344(fr + 0);
        t6 = *G<u16>(r4 + 0xfa);
        t8 = (u32)sub_2CACB8(fr + 0, *G<u32>(r4 + 0xd4), t6, r3, f0, f1);
        t9 = xr.s0;
        t10 = *G<u8>(r4 + 0xfd);
        *G<u8>(r4 + 0xfd) = t10 & 0xfffffffb;
        r0 = t10 & 0xfffffffb;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        f0 = t9;
    }
    t12 = *G<u8>(*G<u32>(r4 + 0x104) + 8);
    r0 = t12;
    if (t12 == 0) {
        if (r5 != 0) {
            t13 = (u32)sub_270FC0(r5, fr + 0, 0, r3);
            t14 = xr.r1;
            r1 = t14;
            r0 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t15 = (u32)sub_123E14(fr + 0);
    return t15;
}

// 0x261ba8: machine-generated draft
GFUNC(0x261ba8, u32, sub_261BA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t4{};
    u64 t3{};
    *G<u32>(r0 + 0xd4) = 0;
    *G<u16>(r0 + 0xf8) = 0;
    *G<u16>(r0 + 0xfa) = 0;
    *G<u32>(r0 + 0xe0) = 0;
    *G<float>(r0 + 0xe4) = 0.0f;
    *G<float>(r0 + 0xe8) = 0.0f;
    t1 = *G<u8>(r0 + 0xfc);
    t2 = (((u32)((s32)(s16)(t1) * (s32)(s16)(0xab)) >> 9) + (((u32)((s32)(s16)(t1) * (s32)(s16)(0xab)) >> 9) << 1)) + 1;
    t3 = (u64)0xaaaaaaab * (u64)(t2 & 0xff);
    t4 = ((t2 & 0xff) + (((u32)(t3 >> 32) >> 1) - (((u32)(t3 >> 32) >> 1) << 2))) + 3;
    *G<u8>(r0 + 0xfc) = t4;
    *G<float>(r0 + 0xec) = 0.0f;
    *G<float>(r0 + 0xf0) = 0.0f;
    *G<u32>(r0 + 0xf4) = 0;
    *G<u32>(r0 + 0x104) = 0;
    *G<u8>(r0 + 0xfd) = 0;
    r2 = 0;
    f0 = 0.0f;
    r3 = t2;
    r12 = t4;
    r4 = ((u32)(t3 >> 32) >> 1) - (((u32)(t3 >> 32) >> 1) << 2);
    r5 = (u32)t3;
    if (r1 != 0) {
        return vcallx(r0, 28, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x262288: machine-generated draft
GFUNC(0x262288, u32, sub_262288, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t16{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_2623a4{};
    if (r1 != 0) {
        t1 = *G<u32>(r0 + 0x2c);
        t2 = *G<u32>(r0 + 0x34);
        t3 = ((t1 << 0x1e) >> 0x19) + ((((t1 << 0x1c) >> 0x1e) + (((t1 << 0x1c) >> 0x1e) << 2)) << 2);
        t4 = (4 & (t1 >> 8)) + (((0xc & (t1 >> 2)) + t3) + (8 & (t1 >> 6)));
        t5 = *G<u32>(r0 + 0x30);
        r2 = t5 << 0x17;
        r12 = ((0xc & (t1 >> 2)) + t3) + (8 & (t1 >> 6));
        r3 = (t5 << 0x17) >> 0x1d;
        r5 = ((t1 << 0x1c) >> 0x1e) + (((t1 << 0x1c) >> 0x1e) << 2);
        r4 = t2 + t4;
        if (r1 > ((t5 << 0x17) >> 0x1d)) {
        L_2622f0:
            r2 = r4 + ((r3 + (r3 << 1)) << 2);
            if ((r4 + ((r3 + (r3 << 1)) << 2)) != 0) {
                *G<u32>(r2) = *G<u32>(r2) & 0xf0ffffff;
                *G<u32>(r2 + 4) = *G<u32>(r2 + 4) & 0xf0ffffff;
                *G<u32>(r2) = (((*G<u32>(r2) >> 0xc) << 0xc) | 0x500) | 0x55;
                *G<u32>(r2 + 4) = (((*G<u32>(r2 + 4) >> 0xc) << 0xc) | 0x500) | 0x55;
                *G<u32>(r2) = (*G<u32>(r2) & 0xff0fffff) & 0xfff00fff;
                *G<u32>(r2 + 4) = (*G<u32>(r2 + 4) & 0xffff0fff) & 0xff00ffff;
                *G<u32>(r2) = *G<u32>(r2) & 0xcfffffff;
                *G<u32>(r2 + 4) = *G<u32>(r2 + 4) & 0xcfffffff;
                *G<u32>(r2 + 8) = (*G<u32>(r2 + 8) & 0xffffff00) | 0x11;
                *G<u32>(r2) = *G<u32>(r2) & 0xbfffffff;
                t16 = *G<u32>(r2 + 4);
                *G<u32>(r2 + 4) = t16 & 0xbfffffff;
                r12 = t16 & 0xbfffffff;
            }
            cnd_2623a4 = (r3 + 1) < r1;
            r3 = r3 + 1;
            if (cnd_2623a4) goto L_2622f0;
        }
    }
    *G<u32>(r0 + 0x30) = (0x1c0 & (r1 << 6)) | (*G<u32>(r0 + 0x30) & 0xfffffe3f);
    return r0;
}

// 0x2623d0: machine-generated draft
GFUNC(0x2623d0, u32, sub_2623D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_2623d8{};
    if (r1 < 0x1c) {
        if ((r1 & 3) == 0) { *G<u8>((r0 + ((r1 >> 2) << 2)) + 0x10) = r2; }
        cnd_2623d8 = (r1 & 3) == 0;
        r3 = r1 & 3;
        r0 = r0 + ((r1 >> 2) << 2);
        r1 = r1 >> 2;
        if (!(cnd_2623d8)) {
            if (r3 == 1) { *G<u8>(r0 + 0x11) = r2; }
            if (r3 != 1) {
                if (r3 == 2) { *G<u8>(r0 + 0x12) = r2; }
                if (r3 != 2) {
                    if (r3 == 3) { *G<u8>(r0 + 0x13) = r2; }
                }
            }
        }
    }
    return r0;
}

// 0x2625f8: machine-generated draft
GFUNC(0x2625f8, u32, sub_2625F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    float f1{};
    u32 t1{}, t11{}, t12{}, t13{}, t2{}, t5{}, t8{}, t9{};
    float t10{}, t3{}, t4{}, t6{}, t7{};
    bool cnd_262624{};
    t1 = *G<u8>(r0 + 1);
    *G<u8>(r0 + 1) = ((t1 < r2) ? r2 : t1);
    if (r2 == 0) return r0;
    r3 = ((r2 != 0) ? 0 : ((t1 < r2) ? r2 : t1));
    r5 = 8;
    r12 = 0x10;
    r4 = 0x18;
L_262624:
    t2 = *G<u32>(r0 + 4);
    t3 = *G<float>(r1);
    t4 = *G<float>(r1 + 4);
    *G<float>(t2 + (r3 << 5)) = t3;
    *G<float>((t2 + (r3 << 5)) + 4) = t4;
    t5 = *G<u32>(r0 + 4);
    t6 = *G<float>(r1 + 8);
    t7 = *G<float>(r1 + 0xc);
    *G<float>((r5 + (r3 << 5)) + t5) = t6;
    *G<float>(((r5 + (r3 << 5)) + t5) + 4) = t7;
    t8 = *G<u32>(r0 + 4);
    t9 = *G<u32>(r1 + 0x10);
    t10 = *G<float>(r1 + 0x14);
    *G<u32>((r12 + (r3 << 5)) + t8) = t9;
    *G<float>(((r12 + (r3 << 5)) + t8) + 4) = t10;
    t11 = *G<u32>(r0 + 4);
    t12 = *G<u32>(r1 + 0x18);
    t13 = *G<u32>(r1 + 0x1c);
    *G<u32>(t11 + (r4 + (r3 << 5))) = t12;
    *G<u32>((t11 + (r4 + (r3 << 5))) + 4) = t13;
    cnd_262624 = r2 != 1;
    r6 = t11 + (r4 + (r3 << 5));
    r7 = t12;
    f0 = t10;
    f1 = t7;
    r8 = t13;
    r9 = r4 + (r3 << 5);
    r2 = r2 - 1;
    r1 = r1 + 0x20;
    r3 = r3 + 1;
    if (cnd_262624) goto L_262624;
    return r0;
}

// 0x262698: machine-generated draft
// not decompiled yet: sub_20A638
GFUNC(0x262698, u32, sub_262698, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t11{}, t12{}, t14{}, t15{};
    bool cnd_262774{}, cnd_2627c0{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4);
        r0 = t2;
        if (r5 <= t2) {
            t3 = *G<u32>(0x2fd42c);
            r0 = t3;
            r6 = 0x342dfc;
            if ((t3 & 1) == 0) {
                t4 = (u32)sub_20A638(0x2fd42c);
                t5 = xr.r1;
                r0 = t4;
                r1 = t5;
                r14 = 0;
                if (t4 != 0) {
                    *G<float>(r6) = 0.0f;
                    *G<float>(r6 + 4) = 0.0f;
                    *G<float>(r6 + 8) = 1.0f;
                    *G<float>(r6 + 0xc) = 0.0f;
                    *G<float>(r6 + 0x10) = 0.0f;
                    *G<float>(r6 + 0x14) = 1.0f;
                    *G<float>(r6 + 0x18) = 1.0f;
                    *G<float>(r6 + 0x1c) = 1.0f;
                    r0 = 0x2fd42c;
                    f0 = 0.0f;
                    f1 = 1.0f;
                }
            }
            t6 = *G<u8>(r4 + 1);
            r2 = t6;
            r1 = 0;
            r12 = r5 - t6;
            r11 = t6 << 5;
            r10 = (r5 - t6) & 1;
        L_262728:
            if ((s32)r12 > (s32)0) {
                r3 = 0;
                r0 = (((s32)r5 <= (s32)r2) ? 0 : r0);
                if ((s32)r5 > (s32)r2) {
                    r0 = r10;
                    if (r10 == 1) {
                        t7 = *G<u32>(r4 + 4);
                        t8 = *G<u32>(r6 + (r1 << 3));
                        t9 = *G<u32>((r6 + (r1 << 3)) + 4);
                        *G<u32>(t7 + (r11 + (r1 << 3))) = t8;
                        *G<u32>((t7 + (r11 + (r1 << 3))) + 4) = t9;
                        r3 = 1;
                        r8 = t7 + (r11 + (r1 << 3));
                        r7 = t8;
                        r9 = t9;
                        r14 = r11 + (r1 << 3);
                    }
                }
                r7 = (((s32)r12 > (s32)r0) ? (r6 + (r1 << 3)) : r7);
                if ((s32)r12 > (s32)r0) {
                L_262774:
                    t10 = *G<u32>(r4 + 4);
                    t11 = *G<float>(r7);
                    t12 = *G<float>(r7 + 4);
                    *G<float>((((r2 + r3) << 5) + (r1 << 3)) + t10) = t11;
                    *G<float>(((((r2 + r3) << 5) + (r1 << 3)) + t10) + 4) = t12;
                    t13 = *G<u32>(r4 + 4);
                    t14 = *G<float>(r7);
                    t15 = *G<float>(r7 + 4);
                    *G<float>((((r2 + (r3 + 1)) << 5) + (r1 << 3)) + t13) = t14;
                    *G<float>(((((r2 + (r3 + 1)) << 5) + (r1 << 3)) + t13) + 4) = t15;
                    cnd_262774 = (s32)r12 > (s32)(r0 + 2);
                    r8 = (((r2 + (r3 + 1)) << 5) + (r1 << 3)) + t13;
                    r9 = t13;
                    f0 = t14;
                    f1 = t15;
                    r0 = r0 + 2;
                    r3 = r3 + 2;
                    if (cnd_262774) goto L_262774;
                }
            }
            cnd_2627c0 = (s32)(r1 + 1) < (s32)4;
            r1 = r1 + 1;
            if (cnd_2627c0) goto L_262728;
            *G<u8>(r4 + 1) = r5;
        }
    }
    return r0;
}

// 0x263140: machine-generated draft
// not decompiled yet: sub_201308, sub_20CCC0, sub_20D004, sub_2684B4, sub_2A9528, sub_2A95A8
GFUNC(0x263140, u32, sub_263140, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_263140{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2A95A8(r0 + 0x10c);
    t2 = (u32)sub_2A9528(r0 + 0x10c);
    cnd_263140 = t2 > r2;
    r4 = r0;
    r6 = r1;
    r7 = r2;
    r14 = 0;
    r8 = t1;
    r5 = t2;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    if (!(cnd_263140)) {
        *G<u32>(fr + 0) = 0;
        t3 = (u32)sub_201308(r4 + 0x154, 0, r8, (u32)((s32)r8 >> 0x1f), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_20D004(t3, 0x263190); }
        t5 = (u32)sub_20CCC0(r4 + 0x154, fr + 0, r6, r5);
        if ((t5 >> 0x1f) != 0) { t7 = (u32)sub_20D004(t5, 0x2631b0); }
        t8 = *G<u32>(fr + 0);
        r0 = t8;
        r2 = t5 >> 0x1f;
        r3 = 0;
        r1 = 0x2631b0;
        r14 = 0;
        if (t8 == r5) goto L_2631c8;
    }
    return 0;
L_2631c8:
    t9 = (u32)sub_2684B4(r4 + 0x10c, r6);
    return 1;
}

// 0x263434: machine-generated draft
// not decompiled yet: sub_1FFFC4, sub_1FFFE8, sub_2076A8, sub_2AA184
GFUNC(0x263434, u32, sub_263434, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t12{}, t13{}, t15{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    bool cnd_26349c{}, cnd_2634c0{};
    t1 = (u32)sub_2AA184(r1);
    t2 = (s32)(((((4 + (t1 << 2)) + r2) + 3) & 0xfffffffc) - (r2 + r3)) > (s32)0;
    t3 = ((t2 != 0) ? 0 : (((((4 + (t1 << 2)) + r2) + 3) & 0xfffffffc) - (r2 + r3)));
    r4 = r0;
    r7 = r1;
    r5 = r2;
    r6 = 0;
    r14 = 0;
    r8 = 4;
    r0 = t3;
    r1 = 0;
    if (t2 == 0) {
        *G<u32>(r4 + 0x218) = r2;
        t4 = (u32)sub_2AA184(r7);
        t5 = *G<u32>(r4 + 0x218);
        *G<u32>(t5) = t4;
        t6 = *G<u32>(r4 + 0x218);
        r0 = t4;
        r1 = t5;
        r14 = 0;
        r2 = t6;
        if (t4 != 0) {
            if ((r0 & 1) == 1) { *G<u32>(r2 + 4) = r6; }
            t8 = *G<u32>(*G<u32>(r4 + 0x218));
            cnd_26349c = t8 <= (r0 & 1);
            r2 = t8;
            r1 = (((r0 & 1) == 1) ? 1 : 0);
            r0 = r0 & 1;
            if (!(cnd_26349c)) {
            L_2634c0:
                *G<u32>(*G<u32>(r4 + 0x218) + (r8 + (r1 << 2))) = r6;
                *G<u32>(*G<u32>(r4 + 0x218) + (r8 + ((r1 + 1) << 2))) = r6;
                t12 = *G<u32>(*G<u32>(r4 + 0x218));
                cnd_2634c0 = t12 > (r0 + 2);
                r2 = t12;
                r3 = r8 + ((r1 + 1) << 2);
                r0 = r0 + 2;
                r1 = r1 + 2;
                if (cnd_2634c0) goto L_2634c0;
            }
        }
        *G<u32>(r4 + 0x10) = r7;
        t13 = (u32)sub_2076A8();
        t15 = (u32)sub_1FFFE8(t13, 5);
        *G<u32>(t15 + 0xc) = *G<u32>(t13 + 0x180);
        *G<u8>(t15 + 4) = 0x30;
        *G<u32>(t15 + 0x10) = r4;
        t17 = (u32)sub_1FFFC4(t13, t15);
        r1 = t15;
        r0 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t13;
    }
    return r0;
}

// 0x2636cc: machine-generated draft
// not decompiled yet: sub_1BDCA8, sub_20D6D4, sub_262E18, sub_26499C, sub_26AD8C, sub_2AA664
GFUNC(0x2636cc, u32, sub_2636CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(108, 12);   // 96 bytes of locals, 3 stack arguments
    *G<u32>(fr + 96) = a4;
    *G<u32>(fr + 100) = a5;
    *G<u32>(fr + 104) = a6;
    t1 = *G<u32>(fr + 0x68);
    t2 = *G<u32>(fr + 0x64);
    t3 = *G<u32>(fr + 0x60);
    t4 = (u32)sub_262E18();
    r4 = r0;
    r8 = r1;
    r9 = r2;
    r5 = t1;
    r6 = t2;
    r10 = t3;
    r11 = r3;
    r14 = 0;
    r0 = t4;
    if (t4 != 0) {
        if (r5 != 0) {
            t5 = (u32)sub_20D6D4();
            t6 = (u32)sub_1BDCA8();
            r0 = t6;
            r14 = 0;
            r7 = t5;
            r1 = t6 + t5;
            if (t5 > r6) goto L_263770;
            r0 = r6 + r5;
            if ((r6 + r5) > r1) goto L_263770;
        }
        t7 = (u32)sub_26499C(r4, r8, r11, r10, f0);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t7;
        r14 = 0;
        if (t7 == 0) goto L_263774;
        t8 = (u32)sub_2AA664(r8, fr + 0x1c);
        if (t8 != 0) { t9 = *G<u32>(fr + 0x2c); }
        t10 = (((t8 != 0) ? t9 : 0) + (((t8 != 0) ? t9 : 0) << 2)) << 0xd;
        r0 = t10;
        r7 = ((t8 != 0) ? t9 : 0);
        r1 = 0;
        r14 = 0;
        if (t10 <= r5) goto L_26377c;
    L_263770:
        r0 = 0;
    }
L_263774:
    return r0;
L_26377c:
    t11 = (u32)sub_2AA664(r8, fr + 0);
    if (t11 != 0) { t12 = *G<u32>(fr + 0x10); }
    t13 = (u32)sub_26AD8C(r4 + 0x80, r6, r5, ((t11 != 0) ? t12 : 0));
    *G<u32>(r4 + 0x70) = r4 + 0x74;
    *G<u32>(r4 + 0xa4) = r9;
    return 1;
}

// 0x26465c: machine-generated draft
// not decompiled yet: sub_1BDB68, sub_1BDC24, sub_1BDC80, sub_1BDC9C, sub_1FFF68, sub_266A9C, sub_266AE4, sub_266BF4, sub_266E34, sub_266E80, sub_266ED0, sub_268898, sub_26F41C, sub_2A9C74, sub_2AA1C8
GFUNC(0x26465c, u32, sub_26465C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t29{}, t31{}, t32{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t41{}, t43{}, t44{}, t46{}, t48{}, t49{}, t51{}, t52{}, t54{}, t55{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t65{}, t67{}, t68{}, t7{}, t70{}, t9{};
    float t42{};
    bool cnd_264804{};
    const Frame fr(156, 12);   // 144 bytes of locals, 3 stack arguments
    *G<u32>(fr + 144) = a4;
    *G<u32>(fr + 148) = a5;
    *G<u32>(fr + 152) = a6;
    *G<u32>(fr + 92) = r0;
    *G<u32>(fr + 96) = r1;
    *G<u32>(fr + 100) = r2;
    *G<u32>(fr + 104) = r3;
    t1 = *G<u32>(fr + 0x98);
    t2 = *G<u32>(r2);
    t4 = (u32)sub_1BDC9C(*G<u32>(r0 + 0xa4), t2, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = t4;
    *G<u32>(fr + 4) = *G<u32>(r3);
    t6 = *G<u32>(r3 + 0x14);
    *G<u32>(fr + 0x28) = t6;
    r5 = r0;
    r7 = r3;
    r9 = r2;
    r4 = t1;
    r1 = 0;
    r14 = 0;
    r6 = 0;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    if (t1 != 0) {
        t7 = *G<u32>(r4);
        if (t7 != 0) { *G<u32>(fr + 0) = t7; }
        t9 = (u32)sub_1BDB68(fr + 0x44, *G<u32>(fr + 0));
        t10 = *G<u32>(r4 + 4);
        r0 = t9;
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 != 0) {
            t11 = (u32)sub_2A9C74(fr + 0x44, r1, fr + 4);
            r2 = 0;
            r0 = ((t11 == 0) ? 0xf : t11);
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (t11 == 0) goto L_264774;
            t12 = *G<u32>(fr + 0x48);
            t14 = (u32)sub_26F41C(t12, *G<u32>(fr + 4), fr + 0x28);
            *G<u32>(fr + 4) = t14;
            r0 = t14;
            r1 = 0;
            r2 = fr + 0x28;
            r3 = 0;
            r14 = 0;
        }
    }
    t16 = *G<u32>(*G<u32>(fr + 0x60) + 4);
    *G<u32>(fr + 0x34) = r6;
    *G<u32>(fr + 0x30) = 0xffffffff;
    t17 = (u32)HAND(VecCtor(fr + 8, 0x265f7c, 8, 4));
    t19 = *G<u32>(*G<u32>(fr + 0x60) + 0x9c);
    t20 = *G<u32>(fr + 0);
    *G<u32>(fr + 0x30) = t19;
    *G<u32>(fr + 0x34) = t20;
    r0 = t20;
    r11 = 0xffffffff;
    r1 = t19;
    r8 = 0;
    r10 = t16;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    if (t20 == 0) goto L_264764;
L_26473c:
    if (r4 == 0) goto L_26477c;
    *G<u32>(fr + 8) = *G<u32>(r4 + 8);
    *G<u32>(fr + 0x10) = *G<u32>(r4 + 0xc);
    *G<u32>(fr + 0x18) = *G<u32>(r4 + 0x10);
    r0 = *G<u32>(r4 + 0x14);
    goto L_264798;
L_264764:
    r0 = ((r10 == 0) ? 5 : r0);
    r8 = ((r10 != 0) ? 1 : r8);
    if (r10 != 0) goto L_26473c;
L_264774:
    return r0;
L_26477c:
    *G<u32>(fr + 8) = *G<u32>(r7 + 4);
    *G<u32>(fr + 0x10) = *G<u32>(r7 + 8);
    *G<u32>(fr + 0x18) = *G<u32>(r7 + 0xc);
    r0 = *G<u32>(r7 + 0x10);
L_264798:
    *G<u32>(fr + 0x20) = r0;
    r4 = 0;
    r11 = fr + 8;
L_2647a4:
    *G<u32>(fr + 0x2c) = 0xffffffff;
    t29 = *G<u32>(r5 + 4);
    t31 = (u32)sub_2AA1C8(t29, *G<u32>(r11 + (r4 << 3)), fr + 0x2c);
    r0 = t31;
    r6 = r11 + (r4 << 3);
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t31 != 0) {
        t32 = *G<u32>(fr + 0x2c);
        t34 = (u32)sub_1BDC9C(*G<u32>(r5 + 0xa4), t32, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r6 + 4) = t34;
        r1 = 0;
        r0 = t34;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t34 == 0) goto L_264900;
        t35 = *G<u32>(r5 + 0xa4);
        t37 = (u32)sub_268898(r0, *G<u32>(r5 + 4), (((t35 + 0) != 0) ? (t35 + 0xc) : t35), 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t37;
        r3 = 0;
        r14 = 0;
        if (t37 == 0) goto L_264910;
    }
    cnd_264804 = (r4 + 1) < 4;
    r4 = r4 + 1;
    if (cnd_264804) goto L_2647a4;
L_264810:
    t38 = *G<u32>(r5 + 0x70);
    t39 = *G<u32>(fr + 0x60);
    t41 = (u32)sub_266E80(t39, t38, *G<u32>(fr + 0x28), r5 + 8);
    t42 = *G<float>(r9 + 0x10);
    t43 = *G<u32>(fr + 0x60);
    t44 = (u32)sub_1BDC80(t43, 0, 0, 0, (float)(s32)f2u(t42) * 0.007874015718698502f);
    t46 = (u32)sub_1BDC24(t43, *G<u8>(r9 + 0x14));
    t48 = (u32)sub_1FFF68(t43, *G<u8>(r9 + 0x15));
    t49 = *G<u8>(r7 + 0x18);
    t51 = (u32)sub_266A9C(*G<u32>(fr + 0x60), t49);
    t52 = (u32)(s32)*G<s8>(r7 + 0x19);
    t54 = (u32)sub_266BF4(*G<u32>(fr + 0x60), t52);
    t55 = *G<u32>(r5 + 0x18);
    r1 = t55;
    r0 = t54;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t43;
    if (t55 != 0) {
        t56 = *G<u32>(r5 + 0x1c);
        t58 = (u32)sub_266E34(*G<u32>(fr + 0x60), r1, t56);
        r2 = 0;
        r0 = t58;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t59 = *G<u32>(fr + 0x90);
    r0 = ((t59 == 0) ? 1 : t59);
    if (t59 != 0) {
        if (r0 != 1) { *G<u32>(fr + 0x94) = ((r0 != 1) ? 0 : r1); }
        r1 = ((r0 != 1) ? 0 : r1);
        r0 = 0;
    }
    *G<u8>(fr + 0x3c) = r0;
    t60 = *G<u32>(fr + 4);
    t61 = *G<u32>(fr + 0x94);
    *G<u32>(fr + 0x38) = t60;
    *G<u32>(fr + 0x40) = t61;
    r1 = t60;
    r0 = t61;
    if (r8 == 0) goto L_264924;
    *G<u32>(fr + 0x48) = *G<u32>(r5 + 4);
    *G<u32>(fr + 0x4c) = *G<u32>(r5 + 0xa4);
    *G<u32>(fr + 0x50) = fr + 0x30;
    *G<u32>(fr + 0x54) = r11;
    t65 = (u32)sub_266AE4(*G<u32>(fr + 0x60), fr + 0x48, fr + 0x38);
    r0 = ((t65 == 0) ? 9 : t65);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t65 == 0) goto L_264774;
    goto L_264958;
L_264900:
    r0 = ((r10 == 0) ? 6 : r0);
    if (r10 == 0) goto L_264774;
    goto L_26491c;
L_264910:
    r0 = ((r10 == 0) ? 8 : r0);
    if (r10 == 0) goto L_264774;
L_26491c:
    r8 = 1;
    goto L_264810;
L_264924:
    t67 = (u32)sub_1BDB68(fr + 0x44, *G<u32>(fr + 0));
    t68 = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0) = 1;
    t70 = (u32)sub_266ED0(*G<u32>(fr + 0x60), t68, fr + 0x38, fr + 8, 0.0f, 0.0f, *G<u32>(fr + 0));
    r1 = 0;
    r0 = t70;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_264958:
    return 0;
}

// 0x26499c: machine-generated draft
// not decompiled yet: sub_1BC1EC, sub_2637D4, sub_265C20, sub_267028, sub_26FB40, sub_2AA664
GFUNC(0x26499c, u32, sub_26499C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t20{}, t3{}, t5{}, t6{}, t7{}, t9{};
    u64 t12{}, t16{}, t8{};
    bool cnd_264a2c{}, cnd_264a60{}, cnd_264aa8{}, cnd_264adc{}, cnd_264b3c{};
    const Frame fr(88);   // 88 bytes of locals
    *G<u32>(fr + 36) = r0;
    *G<u32>(fr + 40) = r1;
    *G<u32>(fr + 44) = r2;
    *G<u32>(fr + 48) = r3;
    t1 = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0) = r2;
    t3 = (u32)sub_2637D4(r0, *G<u32>(fr + 0x28), fr + 0, r2 + t1, f0);
    r8 = r0;
    r10 = r2;
    r1 = 0;
    r9 = r2 + t1;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r2 = 0;
    if (t3 != 0) {
        t5 = (u32)sub_2AA664(*G<u32>(fr + 0x28), fr + 4);
        r0 = t5;
        r1 = 0;
        r14 = 0;
        if (t5 == 0) goto L_264ba8;
        t6 = *G<u32>(fr + 4);
        t7 = *G<u32>(fr + 0);
        r0 = t6 * 0x4cc;
        r1 = (((t7 + (t6 * 0x4cc)) + 3) & 0xfffffffc) - r9;
        r4 = t7;
        r11 = ((t7 + (t6 * 0x4cc)) + 3) & 0xfffffffc;
        if ((s32)((((t7 + (t6 * 0x4cc)) + 3) & 0xfffffffc) - r9) <= (s32)0) {
            t8 = (u64)0xd578e97d * (u64)r0;
            r1 = (u32)t8;
            r7 = r8 + 0x28;
            r5 = 0;
            r0 = (u32)(t8 >> 32);
            r6 = (u32)(t8 >> 32) >> 0xa;
            if (((u32)(t8 >> 32) >> 0xa) > 0) {
            L_264a2c:
                if (r4 != 0) { t9 = (u32)sub_267028(r4, ((r4 != 0) ? r7 : r1), 0, r3); }
                t10 = (u32)HAND(List_InsertBefore(r7 + 0xc, r7 + 0x10, ((r4 != 0) ? t9 : r4) + 0xd4));
                cnd_264a2c = (r5 + 1) < r6;
                r0 = t10;
                r1 = 0;
                r2 = ((r4 != 0) ? t9 : r4) + 0xd4;
                r3 = 0;
                r14 = 0;
                r5 = r5 + 1;
                r4 = r4 + 0x4cc;
                if (cnd_264a2c) goto L_264a2c;
            }
            t11 = *G<u32>(fr + 0x18);
            *G<u32>(fr + 0) = r11;
            cnd_264a60 = (s32)((((r11 + (t11 * 0x458)) + 3) & 0xfffffffc) - r9) > (s32)0;
            r0 = t11 * 0x458;
            r1 = (((r11 + (t11 * 0x458)) + 3) & 0xfffffffc) - r9;
            r4 = r11;
            r11 = ((r11 + (t11 * 0x458)) + 3) & 0xfffffffc;
            if (!(cnd_264a60)) {
                t12 = (u64)0x75ded953 * (u64)r0;
                r1 = (u32)t12;
                r7 = r8 + 0x40;
                r5 = 0;
                r0 = (u32)(t12 >> 32);
                r6 = (u32)(t12 >> 32) >> 9;
                if (((u32)(t12 >> 32) >> 9) > 0) {
                L_264aa8:
                    if (r4 != 0) { t13 = (u32)sub_26FB40(r4, ((r4 != 0) ? r7 : r1), 0, r3); }
                    t14 = (u32)HAND(List_InsertBefore(r7 + 0xc, r7 + 0x10, ((r4 != 0) ? t13 : r4) + 0xd4));
                    cnd_264aa8 = (r5 + 1) < r6;
                    r0 = t14;
                    r1 = 0;
                    r2 = ((r4 != 0) ? t13 : r4) + 0xd4;
                    r3 = 0;
                    r14 = 0;
                    r5 = r5 + 1;
                    r4 = r4 + 0x458;
                    if (cnd_264aa8) goto L_264aa8;
                }
                t15 = *G<u32>(fr + 0xc);
                *G<u32>(fr + 0) = r11;
                cnd_264adc = (s32)((((r11 + (t15 * 0x237c)) + 3) & 0xfffffffc) - r9) > (s32)0;
                r0 = (((r11 + (t15 * 0x237c)) + 3) & 0xfffffffc) - r9;
                r1 = t15 * 0x237c;
                r4 = r11;
                r11 = ((r11 + (t15 * 0x237c)) + 3) & 0xfffffffc;
                if (!(cnd_264adc)) {
                    t16 = (u64)0xe6dcb785 * (u64)r1;
                    r0 = (u32)(t16 >> 32);
                    r7 = r8 + 0x58;
                    r5 = 0;
                    r1 = (u32)t16;
                    r6 = (u32)(t16 >> 32) >> 0xd;
                    if (((u32)(t16 >> 32) >> 0xd) > 0) {
                    L_264b24:
                        r0 = ((r4 == 0) ? 0 : r0);
                        if (r4 != 0) {
                            t17 = (u32)sub_265C20(r4, r7, 0, r3);
                            r1 = 0;
                            r0 = t17;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                        }
                        t18 = (u32)HAND(List_InsertBefore(r7 + 0xc, r7 + 0x10, r0 + 0xd4));
                        cnd_264b3c = (r5 + 1) < r6;
                        r3 = 0;
                        r2 = r0 + 0xd4;
                        r1 = 0;
                        r14 = 0;
                        r4 = r4 + 0x237c;
                        r5 = r5 + 1;
                        r0 = t18;
                        if (cnd_264b3c) goto L_264b24;
                    }
                    t19 = *G<u32>(fr + 8);
                    *G<u32>(fr + 0) = r11;
                    r0 = (((r11 + (t19 * 0xcc)) + 3) & 0xfffffffc) - r9;
                    r2 = t19 * 0xcc;
                    r1 = r11;
                    r4 = ((r11 + (t19 * 0xcc)) + 3) & 0xfffffffc;
                    if ((s32)((((r11 + (t19 * 0xcc)) + 3) & 0xfffffffc) - r9) <= (s32)0) goto L_264b9c;
                }
            }
        }
        r0 = 0;
    }
    return r0;
L_264b9c:
    t20 = (u32)sub_1BC1EC(r8 + 0x74, r1, r2);
    *G<u32>(fr + 0) = r4;
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_264ba8:
    *G<u32>(r8 + 4) = *G<u32>(fr + 0x28);
    *G<u32>(r8 + 0x9c) = r10;
    *G<u32>(r8 + 0xa0) = *G<u32>(fr + 0x30);
    return 1;
}

// 0x264be0: machine-generated draft
GFUNC(0x264be0, u32, sub_264BE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t4{}, t7{}, t8{};
    bool cnd_264be0{};
    *G<u32>(r0) = 0;
    if (r1 != 0) { t1 = *G<u32>(r1); }
    cnd_264be0 = (r1 == 0) || (((r1 != 0) ? t1 : r5) == 0);
    r4 = r0;
    r6 = (((r1 != 0) && (((r1 != 0) ? t1 : r5) != 0)) ? 0x2f0d44 : r6);
    r0 = 0;
    r5 = ((r1 != 0) ? t1 : r5);
    if (cnd_264be0) goto L_264c54;
    t4 = vcallx(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3, f0);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_264c14:
    if (r0 != r6) goto L_264c5c;
    r0 = r5;
    if (r5 != 0) {
        *G<u32>(r4) = r0;
        t7 = vcall(r0, 6, *G<u32>(*G<u32>(r0) + 0x18), r2, r3);
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 != 0) {
            t8 = *G<u32>(r4);
            t11 = vcall(t8, 7, *G<u32>(*G<u32>(t8) + 0x1c), r2, r3);
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t12 = *G<u32>(r4);
        *G<u32>(t12 + 0x1f4) = r4;
        r1 = t12;
    }
L_264c54:
    return r4;
L_264c5c:
    t13 = *G<u32>(r0);
    r0 = t13;
    if (t13 != 0) goto L_264c14;
    goto L_264c54;
}

// 0x264ef8: machine-generated draft
GFUNC(0x264ef8, u32, sub_264EF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x264f74: machine-generated draft
GFUNC(0x264f74, u32, sub_264F74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0);
    r3 = r0;
    r2 = r1;
    r0 = t1;
    if (t1 != 0) {
        return vcallx(r0, 3, *G<u32>(r3 + 0xc), r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x265394: machine-generated draft
GFUNC(0x265394, u32, sub_265394, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x2653cc: machine-generated draft
// not decompiled yet: sub_1FFFC4, sub_1FFFE8, sub_2076A8
GFUNC(0x2653cc, u32, sub_2653CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t6{}, t8{}, t9{};
    t1 = (u32)sub_2076A8();
    t3 = (u32)sub_1FFFE8(t1, 6);
    *G<u32>(t3 + 0xc) = *G<u32>(t1 + 0x180);
    *G<u8>(t3 + 4) = 0x2f;
    *G<u32>(t3 + 0x10) = *G<u32>(r0 + 0xc);
    t6 = *G<u32>(r0 + 0x14);
    *G<u32>(t3 + 0x14) = t6 - *G<u32>(r0 + 0xc);
    t8 = (u32)sub_1FFFC4(t1, t3);
    t9 = *G<u32>(r0 + 0xc);
    *G<u32>(r0 + 0x14) = t9;
    return t9;
}

// 0x265c84: machine-generated draft
// not decompiled yet: sub_20BB60, sub_265CA8
GFUNC(0x265c84, u32, sub_265C84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{};
    t1 = (u32)sub_265CA8(r0, r1, 0, r3);
    r4 = r1;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    if (t1 == 0) {
        return sub_20BB60(r4 + 0xc, 0, 0, r3);
    }
    return r0;
}

// 0x265e98: machine-generated draft
// not decompiled yet: sub_1BD6E4, sub_204630
GFUNC(0x265e98, u32, sub_265E98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    *G<u8>(r0 + 0x28) = 0;
    r4 = r0;
    r0 = 0;
    goto L_265ec0;
L_265eac:
    t1 = (u32)sub_204630(r4 + 0x38, 0, 0, r3);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_265f18;
L_265ec0:
    t2 = (u32)sub_1BD6E4(r4, 2, 0, r3);
    r2 = 0;
    r1 = 0;
    r0 = t2;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) {
        t3 = (u32)sub_1BD6E4(r4, 1, 0, r3);
        r2 = 0;
        r1 = 0;
        r0 = t3;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) {
            t4 = (u32)sub_1BD6E4(r4, 0, 0, r3);
            if (t4 == 0) { t5 = *G<u8>(r4 + 0x28); }
            r2 = 0;
            r1 = 0;
            r0 = ((t4 == 0) ? t5 : t4);
            r3 = 0;
            r14 = 0;
            if ((t4 == 0) && (((t4 == 0) ? t5 : t4) == 0)) goto L_265eac;
        }
    }
L_265f18:
    return r0;
}

// 0x265f58: machine-generated draft
GFUNC(0x265f58, u32, sub_265F58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x2669e8: machine-generated draft
// not decompiled yet: sub_1FFFC4, sub_1FFFE8, sub_2076A8
GFUNC(0x2669e8, u32, sub_2669E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_2076A8();
    t3 = (u32)sub_1FFFE8(t1, 7);
    *G<u32>(t3 + 0xc) = *G<u32>(t1 + 0x180);
    *G<u8>(t3 + 4) = 0x16;
    *G<u32>(t3 + 0x10) = r0 + 0xf4;
    *G<u32>(t3 + 0x14) = r1;
    *G<u32>(t3 + 0x18) = ((r2 == 0) ? 0 : ((r2 != 0) ? 3 : (t3 + 0x10)));
    return sub_1FFFC4(t1, t3);
}

// 0x266a44: machine-generated draft
// not decompiled yet: sub_1FFFC4, sub_1FFFE8, sub_2076A8
GFUNC(0x266a44, u32, sub_266A44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_2076A8();
    t3 = (u32)sub_1FFFE8(t1, 7);
    *G<u32>(t3 + 0xc) = *G<u32>(t1 + 0x180);
    *G<u8>(t3 + 4) = 0x18;
    *G<u32>(t3 + 0x10) = r0 + 0xf4;
    *G<u32>(t3 + 0x14) = r1;
    *G<float>(t3 + 0x18) = f0;
    return sub_1FFFC4(t1, t3);
}

// 0x266ae4: machine-generated draft
// not decompiled yet: sub_1FFFC4, sub_1FFFE8, sub_2076A8, sub_2653CC, sub_267508
GFUNC(0x266ae4, u32, sub_266AE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t29{}, t3{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r5 = r1;
    r6 = t1;
    r7 = r2;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 != 0) {
        t3 = (u32)sub_267508(r4 + 0x264, *G<u32>(r5));
        *G<u32>(r4 + 0x224) = r4 + 0x264;
        *G<u32>(r4 + 0x228) = r6;
        *G<u32>(r4 + 0x22c) = 0x266ce0;
        *G<u32>(r4 + 0x230) = r4;
        *G<u32>(r4 + 0x234) = *G<u32>(r5 + 4);
        *G<u32>(r4 + 0x238) = *G<u32>(r5);
        t6 = *G<u32>(r5 + 8);
        t7 = *G<u32>(t6);
        t8 = *G<u32>(t6 + 4);
        *G<u32>(r4 + 0x23c) = t7;
        *G<u32>(r4 + 0x240) = t8;
        t9 = *G<u32>(r5 + 0xc);
        t10 = *G<u32>(t9);
        t11 = *G<u32>(t9 + 4);
        *G<u32>(r4 + 0x244) = t10;
        *G<u32>(r4 + 0x248) = t11;
        t12 = *G<u32>(r5 + 0xc);
        t13 = *G<u32>(t12 + 8);
        t14 = *G<u32>(t12 + 0xc);
        *G<u32>(r4 + 0x24c) = t13;
        *G<u32>(r4 + 0x250) = t14;
        t15 = *G<u32>(r5 + 0xc);
        t16 = *G<u32>(t15 + 0x10);
        t17 = *G<u32>(t15 + 0x14);
        *G<u32>(r4 + 0x254) = t16;
        *G<u32>(r4 + 0x258) = t17;
        t18 = *G<u32>(r5 + 0xc);
        t19 = *G<u32>(t18 + 0x18);
        t20 = *G<u32>(t18 + 0x1c);
        *G<u32>(r4 + 0x25c) = t19;
        *G<u32>(r4 + 0x260) = t20;
        t21 = *G<u32>(r7);
        t22 = *G<u32>(r7 + 4);
        t23 = *G<u32>(r7 + 8);
        *G<u32>(r4 + 0x1fc) = t21;
        *G<u32>(r4 + 0x200) = t22;
        *G<u32>(r4 + 0x204) = t23;
        *G<u8>(r4 + 0x4c8) = 1;
        t24 = (u32)sub_2653CC(r6);
        t25 = (u32)sub_2076A8();
        t27 = (u32)sub_1FFFE8(t25, 5);
        *G<u32>(t27 + 0xc) = *G<u32>(t25 + 0x180);
        *G<u8>(t27 + 4) = 0x39;
        *G<u32>(t27 + 0x10) = r4 + 0x208;
        t29 = (u32)sub_1FFFC4(t25, t27);
        r1 = t27;
        r0 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = r4 + 0x1fc;
        r5 = t25;
    }
    return r0;
}

// 0x266e34: machine-generated draft
// not decompiled yet: sub_1FFFC4, sub_1FFFE8, sub_2076A8
GFUNC(0x266e34, u32, sub_266E34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_2076A8();
    t3 = (u32)sub_1FFFE8(t1, 7);
    *G<u32>(t3 + 0xc) = *G<u32>(t1 + 0x180);
    *G<u8>(t3 + 4) = 0x12;
    *G<u32>(t3 + 0x10) = r0 + 0xf4;
    *G<u32>(t3 + 0x14) = r1;
    *G<u32>(t3 + 0x18) = r2;
    return sub_1FFFC4(t1, t3);
}

// 0x2671c4: machine-generated draft
// not decompiled yet: sub_1BD00C, sub_1BD0C8, sub_1BD124, sub_267644, sub_2AA278, sub_2AA388, sub_2AA4F0
GFUNC(0x2671c4, u32, sub_2671C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t4{}, t5{}, t8{};
    float t25{}, t26{}, t27{}, t28{};
    bool cnd_2671c4{}, cnd_26733c{};
    const Frame fr(80, 8);   // 72 bytes of locals, 2 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 76) = a5;
    t1 = *G<u32>(fr + 0x4c);
    t2 = *G<u32>(fr + 0x48);
    t4 = (u32)sub_2AA278(*G<u32>(r0 + 4), r1);
    cnd_2671c4 = (r3 & 2) == 0;
    r6 = r0;
    r5 = r1;
    r9 = r2;
    r4 = t1;
    r8 = t2;
    r7 = r3;
    r14 = 0;
    r10 = t4;
    r11 = 0;
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (!(cnd_2671c4)) {
        *G<u32>(fr + 0) = r11;
        t5 = (u32)sub_1BD124(r6, r10, r9, r8, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t5;
        r14 = 0;
        if (t5 == 0) goto L_267350;
    }
    if ((r7 & 8) != 0) {
        t8 = vcallx(r6, 4, r10, *G<u32>(*G<u32>(r6) + 0x10), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t28 = xr.s3;
        t27 = xr.s2;
        t26 = xr.s1;
        t25 = xr.s0;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t25;
        f1 = t26;
        f2 = t27;
        f3 = t28;
        r10 = t8;
        if (t8 != 0) {
            *G<u8>(fr + 8) = r11;
            *G<u32>(fr + 4) = r11;
            *G<u8>(fr + 9) = r11;
            t10 = (u32)sub_2AA388(*G<u32>(r6 + 4), r5, fr + 0);
            r0 = t10;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 == 0) goto L_267350;
            t11 = *G<u32>(fr + 0);
            t12 = (u32)sub_1BD0C8(fr + 0x18, r10);
            *G<u8>(fr + 8) = 0;
            *G<u8>(fr + 9) = 0;
            *G<u8>(fr + 0xa) = 0;
            *G<u8>(fr + 0xb) = 0;
            *G<u8>(fr + 0xc) = 0;
            t13 = (u32)sub_1BD00C(fr + 0x18, fr + 0, t11, 0);
            r4 = t11;
            r1 = 0;
            r0 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t13 == 0) goto L_267350;
            t14 = *G<u32>(fr + 0);
            t15 = *G<u32>(fr + 4);
            *G<u32>(fr + 0) = r7;
            *G<u32>(fr + 4) = r8;
            t16 = (u32)sub_267644(r6, t14, t15, r9, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r0 = t16;
            r14 = 0;
            if (t16 == 0) goto L_267350;
        } else {
            t18 = (u32)sub_2AA4F0(*G<u32>(r6 + 4), (((r4 + 1) == 0) ? r5 : (((r4 + 1) != 0) ? r4 : r1)));
            t19 = *G<u32>(t18);
            r0 = t19;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r5 = t18;
            r4 = 0;
            r10 = ((t19 > 0) ? 1 : r10);
            if (t19 > 0) {
            L_267300:
                t20 = *G<u32>((r5 + (r4 << 2)) + 4);
                r0 = r5 + (r4 << 2);
                r1 = t20;
                if ((r7 & 8) != 0) {
                    t22 = (u32)sub_2AA278(*G<u32>(r6 + 4), r1);
                    *G<u32>(fr + 0) = r10;
                    t23 = (u32)sub_1BD124(r6, t22, r9, r8, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
                    r0 = t23;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t23 == 0) goto L_267350;
                }
                t24 = *G<u32>(r5);
                cnd_26733c = t24 > (r4 + 1);
                r0 = t24;
                r4 = r4 + 1;
                if (cnd_26733c) goto L_267300;
            }
        }
    }
    r0 = 1;
L_267350:
    return r0;
}

// 0x267358: machine-generated draft
// not decompiled yet: sub_1BCE0C, sub_1BD124, sub_2671C4, sub_2AA1A0, sub_2AA278, sub_2AA3FC, sub_2AA5EC
GFUNC(0x267358, u32, sub_267358, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t3{}, t4{}, t6{}, t7{}, t8{};
    bool cnd_26748c{}, cnd_267498{}, cnd_2674ec{};
    const Frame fr(92, 4);   // 88 bytes of locals, 1 stack arguments
    *G<u32>(fr + 88) = a4;
    t1 = *G<u32>(fr + 0x58);
    *G<u32>(fr + 8) = 0xffffffff;
    *G<u32>(fr + 0xc) = 0xffffffff;
    *G<u32>(fr + 0x10) = 0;
    t3 = (u32)sub_2AA3FC(*G<u32>(r0 + 4), r1, fr + 8);
    r8 = r0;
    r4 = 0xffffffff;
    r5 = t1;
    r11 = 0;
    r10 = r2;
    r6 = r1;
    r7 = r3;
    r14 = 0;
    r0 = t3;
    r2 = 0;
    r1 = 0;
    if (t3 != 0) {
        t4 = *G<u32>(fr + 8);
        r0 = t4;
        if ((t4 + 1) == 0) goto L_2674fc;
        t6 = (u32)sub_2AA1A0(*G<u32>(r8 + 4), r0);
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r14 = 0;
        if (t6 != 1) {
            if (r0 == 3) goto L_2674b8;
            goto L_2674fc;
        }
        t7 = *G<u32>(fr + 0xc);
        t8 = *G<u32>(fr + 8);
        r0 = t7;
        r6 = t8;
        r9 = ((t7 >= t8) ? (fr + 0x14) : r9);
        if (t7 < t8) goto L_2674fc;
    L_2673dc:
        if ((r7 & 1) != 0) {
            t10 = (u32)sub_2AA278(*G<u32>(r8 + 4), r6);
            *G<u32>(fr + 0) = r11;
            t11 = (u32)sub_1BD124(r8, t10, r10, r5, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t11 == 0) goto L_2674ac;
        }
        if ((r7 & 0xc) != 0) {
            *G<u8>(fr + 0x2c) = r11;
            *G<u32>(fr + 0x14) = r11;
            *G<u8>(fr + 0x2d) = r11;
            *G<u32>(fr + 0x28) = r11;
            *G<u32>(fr + 0x18) = 0xffffffff;
            *G<u32>(fr + 0x1c) = 0xffffffff;
            *G<u32>(fr + 0x20) = 0xffffffff;
            *G<u32>(fr + 0x24) = 0xffffffff;
            t13 = (u32)sub_2AA5EC(*G<u32>(r8 + 4), r6, fr + 0x14);
            r0 = t13;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r4 = ((t13 != 0) ? 0 : r4);
            if (t13 == 0) goto L_2674ac;
        L_26745c:
            t14 = *G<u32>((r9 + (r4 << 2)) + 4);
            r0 = r9 + (r4 << 2);
            r1 = t14;
            if ((t14 + 1) != 0) {
                *G<u32>(fr + 0) = r5;
                t15 = (u32)sub_1BCE0C(r8, r1, r10, r7, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
                r3 = 0;
                r2 = 0;
                r0 = t15;
                r1 = 0;
                r14 = 0;
                if (t15 == 0) goto L_2674ac;
            }
            cnd_26748c = (r4 + 1) < 4;
            r4 = r4 + 1;
            if (cnd_26748c) goto L_26745c;
        }
        t16 = *G<u32>(fr + 0xc);
        cnd_267498 = (r6 + 1) <= t16;
        r0 = t16;
        r6 = r6 + 1;
        if (cnd_267498) goto L_2673dc;
        goto L_2674fc;
    L_2674ac:
        r0 = 0;
    }
L_2674b0:
    return r0;
L_2674b8:
    t17 = *G<u32>(fr + 0xc);
    t18 = *G<u32>(fr + 8);
    r0 = t17;
    r4 = t18;
    if (t17 >= t18) {
    L_2674c8:
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r6;
        t19 = (u32)sub_2671C4(r8, r4, r10, r7, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t19;
        r14 = 0;
        if (t19 == 0) goto L_2674b0;
        t20 = *G<u32>(fr + 0xc);
        cnd_2674ec = (r4 + 1) <= t20;
        r0 = t20;
        r4 = r4 + 1;
        if (cnd_2674ec) goto L_2674c8;
    }
L_2674fc:
    return 1;
}

// 0x267508: machine-generated draft
GFUNC(0x267508, u32, sub_267508, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{};
    bool cnd_267534{};
    t1 = *G<u8>(r0 + 0x260);
    if (t1 != 0) return r0;
    r2 = t1;
    *G<u8>(r0 + 0x260) = 1;
    *G<u8>(r0 + 0x261) = 0;
    r2 = 0;
    r12 = 0;
    r3 = 9;
    r4 = 0xffffffff;
L_267534:
    *G<u32>((r0 + (r2 << 3)) + 0x218) = r4;
    *G<u32>((r0 + (r2 << 3)) + 0x21c) = r12;
    cnd_267534 = r3 != 1;
    r5 = (r0 + (r2 << 3)) + 0x218;
    r3 = r3 - 1;
    r2 = r2 + 1;
    if (cnd_267534) goto L_267534;
    *G<u32>(r0 + 0x10) = r1;
    return r0 + 0xc;
}

// 0x267eac: machine-generated draft
// not decompiled yet: sub_1BD00C, sub_1BD0C8, sub_267644
GFUNC(0x267eac, u32, sub_267EAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(48);   // 48 bytes of locals
    if (r1 == 0) return ((r1 == 0) ? 0 : r0);
    r0 = ((r1 == 0) ? 0 : r0);
    t1 = (u32)sub_1BD0C8(fr + 0x18, r1);
    *G<u8>(fr + 8) = 0;
    *G<u8>(fr + 9) = 0;
    *G<u8>(fr + 0xa) = 0;
    *G<u8>(fr + 0xb) = 0;
    *G<u8>(fr + 0xc) = 0;
    t2 = (u32)sub_1BD00C(fr + 0x18, fr + 0, r2, 0);
    r4 = r0;
    r5 = r2;
    r6 = r3;
    r1 = 0;
    r14 = 0;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    if (t2 != 0) {
        t3 = *G<u32>(fr + 0);
        t4 = *G<u32>(fr + 4);
        *G<u32>(fr + 0) = 8;
        *G<u32>(fr + 4) = 0;
        t5 = (u32)sub_267644(r4, t3, t4, r6, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = ((t5 != 0) ? 1 : t5);
        r14 = 0;
    }
    return r0;
}

// 0x26814c: machine-generated draft
// not decompiled yet: sub_1FCE88
GFUNC(0x26814c, u32, sub_26814C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1FCE88(r0);
    return sub_1FCE88(r0 + 0xb4);
}

// 0x26842c: machine-generated draft
GFUNC(0x26842c, u32, sub_26842C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t5{};
    bool cnd_268444{};
    t2 = *G<u32>(*G<u32>(r0 + 4));
    r2 = t2;
    r1 = 0;
    r3 = ((t2 > 0) ? 0 : r3);
    if (t2 > 0) {
    L_268444:
        *G<u32>(*G<u32>(r0 + 8) + (r1 << 2)) = r3;
        t5 = *G<u32>(*G<u32>(r0 + 4));
        cnd_268444 = t5 > (r1 + 1);
        r2 = t5;
        r1 = r1 + 1;
        if (cnd_268444) goto L_268444;
    }
    return r0;
}

// 0x2684d4: machine-generated draft
GFUNC(0x2684d4, u32, sub_2684D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    bool cnd_2684d4{};
    cnd_2684d4 = f0 > 1.0f;
    f1 = 1.0f;
    f2 = 0.0f;
    r1 = 0x3e0ade7f;
    f0 = fselect((f0 > 1.0f), 1.0f, f0);
    if (cnd_2684d4) goto L_268514;
    f1 = f0;
    if (!(f0 < f2)) {
        r0 = f2u(f0);
        if ((s32)f2u(f0) >= (s32)r1) goto L_268514;
    }
    r0 = 0x50;
L_268510:
    return r0;
L_268514:
    r1 = 0x3f666666;
    r0 = (((s32)0x3f666666 <= (s32)f2u(f0)) ? 0x3e80 : f2u(f0));
    if ((s32)0x3f666666 <= (s32)f2u(f0)) goto L_268510;
    return *G<u16>(0x2d7fe8 + (ftos(((f0 - 0.13561438024044037f) * 29.999998092651367f)) << 1));
}

// 0x26856c: machine-generated draft
// not decompiled yet: sub_1BDCE4, sub_1BDD2C, sub_2A9EB8, sub_2AA4AC
GFUNC(0x26856c, u32, sub_26856C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 0) = 0xffffffff;
    *G<u8>(fr + 8) = 0;
    t1 = (u32)sub_2AA4AC(r2, r0, fr + 0);
    r5 = r1;
    r6 = r2;
    r0 = t1;
    r4 = r3;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t1 != 0) {
        t3 = (u32)sub_2A9EB8(r4, *G<u32>(fr + 0), 0, r3, f0, f1, 0, 0, f2, f3);
        r1 = t3;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t4 = (u32)(s32)*G<s8>(fr + 8);
            t5 = (u32)sub_1BDD2C(fr + 0xc, r1, t4);
            t6 = (u32)sub_1BDCE4(fr + 0xc, r5);
            r2 = 0;
            r0 = t6;
            r1 = 0;
            r14 = 0;
            r3 = 0;
        }
    }
    return r0;
}

// 0x2687e0: machine-generated draft
GFUNC(0x2687e0, u32, sub_2687E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 sv_268838_r0{}, t3{};
    u64 t1{}, t2{};
    r2 = ((r1 == 0) ? r0 : 0);
    if (r1 != 0) {
        r2 = ((r1 == 1) ? (r0 << 1) : r2);
        if (r1 != 1) {
            if (r1 == 3) {
                t1 = (((u64)0 << 32) | 0x49249249) + (u64)r0 * 0x49249249;
                t2 = (((u64)0 << 32) | 0x49249249) + (u64)r0 * 0x49249249;
                t3 = (r0 + ((((u32)(t2 >> 32) >> 2) - (((u32)(t2 >> 32) >> 2) << 3)) << 1)) == 0;
                r3 = (u32)(t2 >> 32);
                r2 = ((u32)(t1 >> 32) >> 2) << 3;
                r12 = (u32)t2;
                r1 = ((u32)(t2 >> 32) >> 2) - (((u32)(t2 >> 32) >> 2) << 3);
                r0 = r0 + ((((u32)(t2 >> 32) >> 2) - (((u32)(t2 >> 32) >> 2) << 3)) << 1);
                if (t3 == 0) {
                    sv_268838_r0 = r2 + ((r0 + 1) >> 1);
                    r2 = (r2 + ((r0 + 1) >> 1)) + 1;
                    r0 = sv_268838_r0;
                }
            }
        }
    }
    return r2;
}

// 0x268a30: machine-generated draft
// not decompiled yet: sub_20B970
GFUNC(0x268a30, u32, sub_268A30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_20B970(r0 + 0x1c4, 0, 0, r3);
}

// 0x268e4c: machine-generated draft
// not decompiled yet: sub_209040, sub_209060
GFUNC(0x268e4c, u32, sub_268E4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{};
    bool cnd_268e4c{};
    t1 = (u32)sub_209060(r0 + 0x1c4, 0, 0, r3);
    t2 = *G<u8>(r0 + 0x1f6);
    cnd_268e4c = (t2 == 0) || (r1 == 0);
    r4 = r0;
    r5 = r0 + 0x1c4;
    r6 = r1;
    r7 = r2;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    if (!(cnd_268e4c)) {
        *G<u32>(r4 + 0x1c0) = 0;
        *G<u32>(r4 + 0x1b8) = r6;
        *G<u32>(r4 + 0x1bc) = r7;
        return sub_209040(r5);
    }
    return sub_209040(r5);
}

// 0x268fd0: machine-generated draft
// not decompiled yet: sub_209040, sub_209060
GFUNC(0x268fd0, u32, sub_268FD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_209060(r0 + 0x1c4, 0, 0, r3);
    *G<u32>(r0 + 0x1b8) = 0;
    *G<u32>(r0 + 0x1bc) = 0;
    *G<u32>(r0 + 0x1c0) = 0;
    return sub_209040(r0 + 0x1c4);
}

// 0x269020: machine-generated draft
// not decompiled yet: sub_23CDC4
GFUNC(0x269020, u32, sub_269020, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x1f4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r4 + 0x1f7) = 1;
        t2 = (u32)sub_23CDC4();
        *G<u8>(r4 + 0x1f4) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}
