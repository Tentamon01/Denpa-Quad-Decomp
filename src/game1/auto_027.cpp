// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "../platform/cheats.h"
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x232abc: machine-generated draft
// not decompiled yet: sub_1E403C, sub_1E9A50, sub_1EAD4C, sub_1F2968, sub_1FDF88, sub_2054A8, sub_209970
GFUNC(0x232abc, u32, sub_232ABC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_232bf8{}, fc_232b38_ne{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = (u32)sub_1F2968(*G<u32>(0x2ef478));
    t3 = *G<u16>(r0 + 0x46);
    t5 = (u32)HAND(App_FlagPair(*G<u32>(0x2ef478), t3));
    t6 = *G<u8>(r0 + 0x4a);
    r4 = r0;
    r6 = 0x2ef478;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t2;
    r0 = t5;
    if (t6 == 1) {
        t7 = *G<u16>(r4 + 0x46);
        t9 = (u32)sub_1E403C(*G<u32>(r6), t7);
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t10 = *G<u8>(r4 + 0x44);
    t11 = *G<u32>(r4 + 0x40);
    fc_232b38_ne = t10 != 1;
    r2 = t10;
    r1 = t11;
    if (t10 > 1) {
        *G<u8>(r4 + 0x44) = r2 - 1;
        t12 = (u32)sub_1EAD4C(r4 + 0xc, 0x1ed);
        t13 = (u32)sub_2054A8(t12, 1);
        t14 = xr.r1;
        r0 = t13;
        r1 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        if (!fc_232b38_ne) {
            t15 = *G<u8>(r4 + 0x4a);
            r2 = t15;
            if (t15 == 0) goto L_232bf8;
            if (r2 == 1) goto L_232c08;
        }
    }
L_232b54:
    t16 = (u32)sub_1EAD4C(r4 + 0xc, 0x1f0);
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t18 = (u32)sub_1E9A50(t16, 2, *G<u8>(r4 + 0x44), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t19 = *G<u32>(r4 + 0x40);
    t20 = *G<u8>(r4 + 0x44);
    t21 = (u32)sub_1EAD4C(r4 + 0xc, 0x1f1);
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t22 = (u32)sub_1E9A50(t21, 0x10, (((s32)(t19 * t20) > (s32)0xf423f) ? 0xf423f : (t19 * t20)), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t23 = (u32)sub_1EAD4C(r4 + 0xc, 0x1ee);
    t24 = (u32)sub_209970(t23, 7, 0, 0, 0.0f, -1.0f, 0, 0, 0.0f, 0.0f);
    t25 = *G<u8>(r4 + 0x44);
    if (t25 == 1) { *G<u8>(r4 + 0x49) = 1; }
    return t25;
L_232bf8:
    cnd_232bf8 = (r1 * (0x63 - r0)) > r5;
    r2 = r1 * (0x63 - r0);
    r0 = 0x63 - r0;
    if (cnd_232bf8) goto L_232c10;
L_232c08:
    *G<u8>(r4 + 0x44) = r0;
    goto L_232b54;
L_232c10:
    t26 = (u32)sub_1FDF88(r5, r1);
    t27 = xr.r1;
    *G<u8>(r4 + 0x44) = t26;
    r0 = t26;
    r1 = t27;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_232b54;
}

// 0x238930: machine-generated draft
// not decompiled yet: sub_208984, sub_23989C
EXTRA_RESULTS(0x238930, 2)
GFUNC(0x238930, u32, sub_238930, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(0x2efdd0);
    r5 = r0;
    r4 = 0x2efdc8;
    r0 = ((t1 != 0) ? 0xc92044e7 : t1);
    if (t1 == 0) {
        t2 = (u32)sub_23989C(fr + 0, 4);
        r1 = t2 >> 0x1f;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t2 >> 0x1f) == 0) {
            t4 = (u32)sub_208984(r5, *G<u32>(fr + 0), 0, r3);
            t5 = *G<u32>(fr + 0);
            if ((t4 >> 0x1f) == 0) { *G<u32>(r4 + 8) = t5; }
            r1 = 0;
            r2 = 0;
            r0 = (((t4 >> 0x1f) == 0) ? 0 : t5);
            r3 = 0;
            r14 = 0;
            r5 = t4;
            if ((t4 >> 0x1f) != 0) {
                t8 = vcall(r0, 12, *G<u32>(*G<u32>(r0) + 0x30), r2, r3);
                t9 = xr.r1;
                r1 = t9;
                r0 = r5;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x239db8: machine-generated draft
// not decompiled yet: sub_20A2A0, sub_2BA658
GFUNC(0x239db8, u32, sub_239DB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t5{}, t7{}, t8{}, t9{};
    float sv_239ef8_f2{}, sv_239f50_f2{}, sv_239fe8_f2{}, t10{}, t17{}, t2{}, t21{}, t3{}, t4{}, t6{};
    bool cnd_23a0b4{}, cnd_23a120{}, cnd_23a178{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = ((r2 != 0) ? (((r1 != 0) ? 1 : 0) | 2) : ((r1 != 0) ? 1 : 0));
    r1 = t1;
    r2 = 1;
    r7 = 0;
    r4 = r0 + 0x164;
    f5 = 1.0f;
    f4 = 0.0f;
    r6 = t1;
    r14 = 1;
    r8 = 0;
    r9 = 0;
    r0 = r0 + 0x164;
    if ((t1 & 1) != 0) {
        t2 = *G<float>(r4 + 0x10);
        f0 = f4;
        f1 = fselect((t2 < f4), f4, t2);
        if (!(t2 < f4)) {
            r0 = f2u(f1);
            f1 = (((s32)f2u(f1) > (s32)0x3f800000) ? f5 : f1);
        }
        t3 = *G<float>(r4 + 0x14);
        f2 = 0.5f;
        f3 = 255.0f;
        f6 = 0.5f + f1 * 255.0f;
        r0 = ftou((0.5f + f1 * 255.0f)) & 0xff;
        f1 = fselect((t3 < f0), f0, t3);
        if (!(t3 < f0)) {
            r1 = f2u(f1);
            f1 = (((s32)f2u(f1) > (s32)0x3f800000) ? f5 : f1);
        }
        t4 = *G<float>(r4 + 0x18);
        f6 = f2 + f1 * f3;
        r1 = ftou((f2 + f1 * f3)) & 0xff;
        f1 = fselect((t4 < f0), f0, t4);
        if (!(t4 < f0)) {
            r2 = f2u(f1);
            f1 = (((s32)f2u(f1) > (s32)0x3f800000) ? f5 : f1);
        }
        t5 = *G<u8>(r4 + 4);
        f6 = f2 + f1 * f3;
        r3 = t5;
        r2 = ftou((f2 + f1 * f3)) & 0xff;
        f1 = u2f(ftou((f2 + f1 * f3)));
        if (t5 != 0) {
            if (r3 == 2) goto L_239f30;
            if (r3 == 3) goto L_239fa0;
            if (r3 == 4) goto L_239fc8;
            goto L_23a028;
        }
        t6 = *G<float>(r4 + 0x1c);
        f1 = t6;
        if (!(t6 < f0)) {
            r3 = f2u(f1);
            f0 = (((s32)f2u(f1) <= (s32)0x3f800000) ? f1 : (((s32)f2u(f1) > (s32)0x3f800000) ? f5 : f0));
        }
        t7 = *G<u32>(r4 + 8);
        t8 = *G<u32>(r4 + 0xc);
        t9 = (((r0 << 0x18) | (r1 << 0x10)) | (r2 << 8)) | (ftou((f2 + f0 * f3)) & 0xff);
        r5 = t7;
        r0 = ((r0 << 0x18) | (r1 << 0x10)) | (r2 << 8);
        r12 = t8;
        r8 = 0x20;
        r7 = (t7 * t8) << 2;
        r3 = ftou((f2 + f0 * f3)) & 0xff;
        r9 = t9;
        r1 = t7 * t8;
        sv_239ef8_f2 = f2 + f0 * f3;
        f0 = u2f(ftou((f2 + f0 * f3)));
        f2 = sv_239ef8_f2;
        goto L_23a028;
    L_239f30:
        t10 = *G<float>(r4 + 0x1c);
        f1 = t10;
        if (!(t10 < f0)) {
            r3 = f2u(f1);
            f0 = (((s32)f2u(f1) <= (s32)0x3f800000) ? f1 : (((s32)f2u(f1) > (s32)0x3f800000) ? f5 : f0));
        }
        t11 = *G<u32>(r4 + 8);
        t12 = *G<u32>(r4 + 0xc);
        t13 = (((r0 >> 3) << 0xb) | ((r1 >> 3) << 6)) | ((r2 >> 3) << 1);
        t14 = (((ftou((f2 + f0 * f3)) & 0xff) <= 0x7f) ? 0 : (((ftou((f2 + f0 * f3)) & 0xff) > 0x7f) ? 1 : (r2 >> 3)));
        r5 = t11;
        r7 = (t11 * t12) << 1;
        r12 = t12;
        r0 = t13;
        r1 = t14;
        r2 = t11 * t12;
        r8 = 0x10;
        r3 = ftou((f2 + f0 * f3)) & 0xff;
        r9 = t13 | t14;
        sv_239f50_f2 = f2 + f0 * f3;
        f0 = u2f(ftou((f2 + f0 * f3)));
        f2 = sv_239f50_f2;
        goto L_23a028;
    L_239fa0:
        t15 = *G<u32>(r4 + 8);
        t16 = *G<u32>(r4 + 0xc);
        r3 = t15;
        r5 = r0 >> 3;
        r12 = t16;
        r8 = 0x10;
        r9 = (((r0 >> 3) << 0xb) | ((r1 >> 2) << 5)) | (r2 >> 3);
        r1 = ((r0 >> 3) << 0xb) | ((r1 >> 2) << 5);
        r0 = t15 * t16;
        goto L_23a024;
    L_239fc8:
        t17 = *G<float>(r4 + 0x1c);
        f1 = t17;
        if (!(t17 < f0)) {
            r3 = f2u(f1);
            f0 = (((s32)f2u(f1) <= (s32)0x3f800000) ? f1 : (((s32)f2u(f1) > (s32)0x3f800000) ? f5 : f0));
        }
        t18 = *G<u32>(r4 + 8);
        t19 = *G<u32>(r4 + 0xc);
        t20 = ((((r0 >> 4) << 0xc) | ((r1 >> 4) << 8)) | (r2 & 0xfffffff0)) | ((ftou((f2 + f0 * f3)) & 0xff) >> 4);
        r5 = t18;
        r7 = r0 >> 4;
        r12 = t19;
        r1 = (((r0 >> 4) << 0xc) | ((r1 >> 4) << 8)) | (r2 & 0xfffffff0);
        r8 = 0x10;
        r3 = ftou((f2 + f0 * f3)) & 0xff;
        r9 = t20;
        r0 = t18 * t19;
        r2 = r2 & 0xfffffff0;
        sv_239fe8_f2 = f2 + f0 * f3;
        f0 = u2f(ftou((f2 + f0 * f3)));
        f2 = sv_239fe8_f2;
    L_23a024:
        r7 = r0 << 1;
    }
L_23a028:
    r10 = 0;
    r5 = 0;
    r11 = 0;
    if ((r6 & 6) != 0) {
        t21 = *G<float>(r4 + 0x34);
        f0 = (((s32)f2u(t21) > (s32)0x3f800000) ? f5 : t21);
        r0 = f2u(t21);
        if ((s32)f2u(t21) <= (s32)0x3f800000) {
            f0 = fselect((f0 < f4), f4, f0);
        }
        t22 = *G<u8>(r4 + 0x28);
        *G<float>(r4 + 0x34) = f0;
        r2 = t22;
        r12 = 0x4b800000;
        f1 = 16777216.0f;
        r0 = 0;
        r3 = 0xff;
        r1 = 0xffffff;
        if (t22 != 3) {
            if (r2 == 0) goto L_23a100;
            if (r2 == 2) goto L_23a158;
            goto L_23a1a4;
        }
        t23 = *G<u32>(r4 + 0x2c);
        t24 = *G<u32>(r4 + 0x30);
        r2 = f2u(f0);
        r5 = t24;
        r10 = (t23 * t24) << 2;
        if (!(f0 <= f4)) {
            cnd_23a0b4 = r3 == ((r2 << 1) >> 0x18);
            r2 = r2 << 1;
            if (!(cnd_23a0b4)) {
                t25 = (((s32)r12 > (s32)f2u((f0 * f1))) ? f2u((((s32)r12 > (s32)f2u((f0 * f1))) ? u2f(ftou((f0 * f1))) : (f0 * f1))) : (((s32)r12 <= (s32)f2u((f0 * f1))) ? r1 : f2u((f0 * f1))));
                f0 = (((s32)r12 > (s32)f2u((f0 * f1))) ? u2f(ftou((f0 * f1))) : (f0 * f1));
                r0 = t25;
            }
        }
        t26 = *G<u8>(r4 + 0x38);
        r1 = t26;
        r11 = 0x20;
        r5 = r0 | (t26 << 0x18);
        goto L_23a1a4;
    L_23a100:
        t27 = *G<u32>(r4 + 0x2c);
        t28 = *G<u32>(r4 + 0x30);
        r1 = f2u(f0);
        r2 = t28;
        r10 = (t27 * t28) << 1;
        if (!(f0 <= f4)) {
            cnd_23a120 = r3 == ((r1 << 1) >> 0x18);
            r1 = r1 << 1;
            if (!(cnd_23a120)) {
                t29 = (((s32)0x47800000 > (s32)f2u((f0 * 65536.0f))) ? f2u((((s32)0x47800000 > (s32)f2u((f0 * 65536.0f))) ? u2f(ftou((f0 * 65536.0f))) : (f0 * 65536.0f))) : (((s32)0x47800000 <= (s32)f2u((f0 * 65536.0f))) ? 0xffff : f2u((f0 * 65536.0f))));
                r1 = 0x47800000;
                f1 = 65536.0f;
                f0 = (((s32)0x47800000 > (s32)f2u((f0 * 65536.0f))) ? u2f(ftou((f0 * 65536.0f))) : (f0 * 65536.0f));
                r0 = t29;
            }
        }
        r11 = 0x10;
        r5 = r0;
        goto L_23a1a4;
    L_23a158:
        t30 = *G<u32>(r4 + 0x2c);
        t31 = *G<u32>(r4 + 0x30);
        r2 = f2u(f0);
        r5 = t31;
        r10 = (t30 * t31) + ((t30 * t31) << 1);
        if (!(f0 <= f4)) {
            cnd_23a178 = r3 == ((r2 << 1) >> 0x18);
            r2 = r2 << 1;
            if (!(cnd_23a178)) {
                t32 = (((s32)r12 > (s32)f2u((f0 * f1))) ? f2u((((s32)r12 > (s32)f2u((f0 * f1))) ? u2f(ftou((f0 * f1))) : (f0 * f1))) : (((s32)r12 <= (s32)f2u((f0 * f1))) ? r1 : f2u((f0 * f1))));
                f0 = (((s32)r12 > (s32)f2u((f0 * f1))) ? u2f(ftou((f0 * f1))) : (f0 * f1));
                r0 = t32;
            }
        }
        r11 = 0x18;
        r5 = r0;
    }
L_23a1a4:
    if ((r6 & 3) != 0) {
        if (r14 != 0) { t33 = (u32)sub_20A2A0(); }
        if ((r6 & 6) != 0) { t34 = *G<u32>(r4 + 0x24); }
        *G<u32>(fr + 0) = (((r6 & 6) != 0) ? t34 : (r6 & 6));
        *G<u32>(fr + 4) = r10;
        *G<u32>(fr + 8) = r5;
        *G<u32>(fr + 0xc) = r11;
        if ((r6 & 1) != 0) { t35 = *G<u32>(r4); }
        t36 = (u32)sub_2BA658((((r6 & 1) != 0) ? t35 : (r6 & 1)), r7, r9, r8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t36;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x23a420: machine-generated draft
GFUNC(0x23a420, u32, sub_23A420, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
L_23a424:
    t1 = *G<u32>(r0);
    *G<u32>(r0) = r1;
    r3 = t1;
    r4 = 0;
    if (0 != 0) goto L_23a424;
    *G<u16>(fr + 0) = 0;
    r3 = fr + 0;
    r1 = r0 + 4;
L_23a444:
    t3 = (u32)(s32)*G<s16>(r3);
    *G<u16>(r1) = t3;
    r12 = t3;
    r4 = 0;
    if (0 != 0) goto L_23a444;
    *G<u16>(r0 + 6) = r2;
    return r0;
}

// 0x23a894: machine-generated draft
// not decompiled yet: sub_20B2D8, sub_20B310, sub_20DE10, sub_241788
EXTRA_RESULTS(0x23a894, 2)
GFUNC(0x23a894, u32, sub_23A894, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t7{};
    bool cnd_23a90c{};
    t1 = *G<u32>(0x2f0668);
    r5 = 0x2f0660;
    r0 = ((t1 != 0) ? 0 : t1);
    if (t1 == 0) {
        t2 = (u32)sub_20DE10(0, 0, 0, r3);
        r0 = t2;
        r1 = t2 >> 0x1f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t2 >> 0x1f) == 0) {
            t3 = (u32)sub_20B310(0x2d4e1c, 0, r2);
            t5 = (u32)sub_20B2D8(0x2f0674, 0x2d4e1c, t3, 0);
            r4 = 0x2d4e1c;
            r6 = 0x2f0674;
            r0 = t5;
            r1 = t5 >> 0x1f;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((t5 >> 0x1f) == 0) {
                *G<u32>(r5 + 8) = r6 - 4;
                *G<u32>(r6 - 4) = *G<u32>(r5 + 0x14);
                r0 = 0;
                r1 = 8;
                r3 = 0x33c294;
                r4 = 0;
                r2 = 0x33c274;
                r12 = 0x33c254;
            L_23a90c:
                *G<u32>(r3 + (r0 << 2)) = r4;
                *G<u32>(r2 + (r0 << 2)) = r4;
                *G<u32>(r12 + (r0 << 2)) = r4;
                cnd_23a90c = r1 != 1;
                r1 = r1 - 1;
                r0 = r0 + 1;
                if (cnd_23a90c) goto L_23a90c;
                *G<u8>(r5 + 1) = r4;
                *G<u32>(r5 + 0x18) = r4;
                *G<u32>(r5 + 0x1c) = r4;
                *G<u16>(r5 + 4) = r4;
                *G<u16>(r5 + 6) = r4;
                *G<u8>(r5 + 2) = r4;
                t7 = (u32)sub_241788(0x33c2b4, 0, 0, r3);
                r0 = r4;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x23b708: machine-generated draft
// not decompiled yet: sub_1C6FCC, sub_205E34, sub_2081B8, sub_209FA8, sub_23B590, sub_23BC70, sub_23BCF8
GFUNC(0x23b708, u32, sub_23B708, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t19{}, t2{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t14{}, t17{}, t18{}, t20{}, t21{};
    const Frame fr(1976);   // 1976 bytes of locals
    t1 = (u32)HAND(VecCtor(r0 + 4, 0x110e88, 0x3c, 0x20));
    *G<u8>(t1 + 0x780) = 1;
    t2 = (u32)sub_1C6FCC();
    t3 = (u32)sub_23BC70(t1 + 0x784, t2);
    *G<u32>(t3 + 0xd38) = r2;
    *G<u32>(0x14c4 + (t3 - 0x788)) = 0xffffffff;
    *G<u32>(t3 + 0xd40) = 0xffffffff;
    *G<u32>(t3 + 0xd44) = 0xffffffff;
    t4 = (u32)sub_23BCF8();
    t5 = ((r1 == 0) ? (((r1 == 0) ? (t3 - 0x388) : t4) + 0x388) : ((r1 == 0) ? (t3 - 0x388) : t4));
    if (r1 != 0) { *G<u32>(t3 + 0x94) = r1; }
    if (r1 == 0) { *G<u32>(t3 + 0x94) = t5; }
    t6 = (u32)sub_23B590(t3 - 0x788);
    t7 = xr.r1;
    *G<u32>(fr + 0x780) = 0;
    t8 = *G<u32>(0x2f0770);
    r4 = r1;
    r7 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t8;
    r14 = 0;
    r5 = t3 + 0xd40;
    r6 = t3 - 0x788;
    r1 = t7;
    if (t8 != 0) {
        t9 = *G<u32>(r6);
        r0 = t9;
        r2 = fr + 0x780;
        r5 = 1;
        r4 = r6 + 0x7e0;
        if (t9 == 0) goto L_23b8a4;
        *G<u32>(fr + 0x784) = r7;
        t10 = (u32)HAND(VecCtor(fr + 0, 0x110e88, 0x3c, 0x20));
        t11 = (u32)sub_2081B8(r6, fr + 0, fr + 0x784, 0x20);
        t12 = *G<u32>(fr + 0x784);
        r8 = fr + 0;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t12;
        r14 = 0;
        if ((s32)t12 < (s32)1) goto L_23b8c0;
        t13 = (u32)sub_209FA8(r4, r8, 0x3c, r3);
        *G<u32>(fr + 0x780) = r5;
        r2 = 0;
        r1 = 0;
        r0 = t13;
        r3 = 0;
        r14 = 0;
        goto L_23b914;
    }
    t14 = os_ticks();
    *G<u32>(fr + 0) = (u32)t14;
    *G<u32>(fr + 4) = (u32)(t14 >> 32);
    t15 = (u32)sub_205E34(0, 0xffb0ff0, 0x3b9aca00, (u32)((s32)0x3b9aca00 >> 0x1f));
    t16 = xr.r1;
    t17 = (u64)t16 * (u64)0x8f0d180;
    t18 = (u64)0 * (u64)t15;
    t19 = (((t16 * 0) + (((u32)((s32)t16 >> 0x1f) * 0x8f0d180) + (u32)(t17 >> 32))) + ((0 * 0) + (((u32)((s32)0 >> 0x1f) * t15) + (u32)(t18 >> 32)))) + ((((u32)t18 + (u32)t17) < (u32)t18) ? 1 : 0);
    t20 = (u64)0x8f0d180 * (u64)t15;
    t21 = (u64)(s64)(s32)0 * (s64)(s32)t16;
    t22 = (t19 + (((u32)t21 + 0) + ((((u32)(t20 >> 32) + r7) < (u32)(t20 >> 32)) ? 1 : 0))) + (((((u32)t18 + (u32)t17) + ((u32)(t20 >> 32) + r7)) < ((u32)t18 + (u32)t17)) ? 1 : 0);
    t23 = *G<u32>(fr + 0);
    t25 = (*G<u32>(fr + 4) + t22) + (((t23 + (((u32)t18 + (u32)t17) + ((u32)(t20 >> 32) + r7))) < t23) ? 1 : 0);
    *G<u32>(0x2f0778) = t23 + (((u32)t18 + (u32)t17) + ((u32)(t20 >> 32) + r7));
    *G<u32>(0x2f077c) = t25;
    r0 = t23 + (((u32)t18 + (u32)t17) + ((u32)(t20 >> 32) + r7));
    r1 = t25;
    r2 = 0x2f0770;
    r5 = 0;
    r4 = 0x8f0d180;
    r3 = ((u32)t18 + (u32)t17) + ((u32)(t20 >> 32) + r7);
    r12 = (u32)(t21 >> 32);
    r14 = 0;
    r8 = (u32)t17;
    r9 = (u32)t18;
    r10 = (u32)(t18 >> 32);
    r11 = 0;
    goto L_23b918;
L_23b8a4:
    t26 = (u32)sub_2081B8(r6, r4, r2, r5);
    r3 = 0;
    r1 = 0;
    r0 = t26;
    r2 = 0;
    r14 = 0;
    goto L_23b918;
L_23b8c0:
    t27 = (u32)sub_209FA8(r4, r8, ((r0 << 4) - r0) << 2, r3);
    t28 = *G<u32>(fr + 0x784);
    t29 = *G<u32>(r6);
    *G<u32>(r6) = (((s32)t29 >= (s32)(1 - t28)) ? (1 - t28) : t29);
    t30 = ((((s32)t29 >= (s32)(1 - t28)) ? (1 - t28) : t29) << 4) - (((s32)t29 >= (s32)(1 - t28)) ? (1 - t28) : t29);
    t31 = (u32)sub_209FA8(r4 + (((t28 << 4) - t28) << 2), r6 + 4, t30 << 2, 0);
    t32 = *G<u32>(r6);
    t33 = *G<u32>(fr + 0x784);
    *G<u32>(fr + 0x780) = t32 + t33;
    r0 = t32 + t33;
    r1 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_23b914:
    *G<u32>(r6) = r7;
L_23b918:
    *G<u32>(0x2f0770) = *G<u32>(0x2f0770) + 1;
    return r6;
}

// 0x23ba48: machine-generated draft
// not decompiled yet: sub_1206A8, sub_204D94
GFUNC(0x23ba48, u32, sub_23BA48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t23{}, t25{}, t26{}, t27{}, t3{}, t34{}, t4{}, t41{}, t44{}, t45{}, t46{}, t47{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t42{}, t43{}, t50{};
    bool cnd_23bc54{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0);
    *G<u32>(fr + 0) = r0 + 0x50;
    *G<u32>(fr + 4) = r0 + 0x4c;
    t3 = (u32)sub_1206A8(*G<u32>(t1 + 4), r1, r3, r2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t4 = *G<u32>(r2);
    r4 = r2;
    r8 = r1;
    r5 = r0;
    r3 = 0;
    r14 = 0;
    r7 = 0x204d40;
    r6 = t4 - 1;
    f16 = (((s32)(t4 - 1) >= (s32)0) ? 0.0f : f16);
    r2 = 0;
    r1 = 0;
    r0 = t4;
    if ((s32)(t4 - 1) >= (s32)0) {
    L_23ba9c:
        t5 = (u32)(s32)*G<s16>(r5 + 6);
        t6 = (u32)(s32)*G<s16>(r5 + 4);
        t7 = (u32)(s32)*G<s16>(r8 + ((r6 + (r6 << 1)) << 1));
        t8 = (u32)(s32)*G<s16>(r5 + 8);
        t9 = fcallx(r7, t7, t8, t6, t5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u16>(r8 + ((r6 + (r6 << 1)) << 1)) = t9;
        *G<u16>(r5 + 8) = t9;
        t10 = (u32)(s32)*G<s16>(r5 + 6);
        t11 = (u32)(s32)*G<s16>(r5 + 4);
        t12 = (u32)(s32)*G<s16>(r5 + 0xa);
        t13 = (u32)(s32)*G<s16>((r8 + ((r6 + (r6 << 1)) << 1)) + 2);
        t14 = fcallx(r7, t13, t12, t11, t10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u16>((r8 + ((r6 + (r6 << 1)) << 1)) + 2) = t14;
        *G<u16>(r5 + 0xa) = t14;
        t15 = (u32)(s32)*G<s16>(r5 + 6);
        t16 = (u32)(s32)*G<s16>(r5 + 4);
        t17 = (u32)(s32)*G<s16>(r5 + 0xc);
        t18 = (u32)(s32)*G<s16>((r8 + ((r6 + (r6 << 1)) << 1)) + 4);
        t19 = fcallx(r7, t18, t17, t16, t15, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u16>((r8 + ((r6 + (r6 << 1)) << 1)) + 4) = t19;
        *G<u16>(r5 + 0xc) = t19;
        t20 = *G<u8>(r5 + 0x48);
        r0 = t20;
        r3 = 0;
        r4 = r8 + ((r6 + (r6 << 1)) << 1);
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t20 != 0) {
            t21 = *G<u16>(r4);
            *G<u16>(r4) = t21 - *G<u16>(r5 + 0xe);
            t23 = *G<u16>(r4 + 2);
            *G<u16>(r4 + 2) = t23 - *G<u16>(r5 + 0x10);
            t25 = *G<u16>(r4 + 4);
            t26 = *G<u16>(r5 + 0x12);
            *G<u16>(r4 + 4) = t25 - t26;
            r1 = t25;
            r0 = t25 - t26;
        }
        t27 = *G<u8>(r5 + 0x49);
        r0 = t27;
        if (t27 != 0) {
            t28 = *G<float>(r5 + 0x18);
            if (f2u(t28) == 0x3f800000) { t29 = *G<float>(r5 + 0x1c); }
            f0 = ((f2u(t28) == 0x3f800000) ? t29 : t28);
            r0 = f2u(t28);
            if (!((f2u(t28) != 0x3f800000) || (((f2u(t28) == 0x3f800000) ? t29 : t28) != f16))) {
                t30 = *G<float>(r5 + 0x20);
                if (t30 == f16) { t31 = *G<float>(r5 + 0x24); }
                if ((t30 == f16) && ((t30 == f16) && (((t30 == f16) ? t31 : t30) == f16))) { t32 = *G<float>(r5 + 0x28); }
                t33 = (((t30 == f16) && ((t30 == f16) && (((t30 == f16) ? t31 : t30) == f16))) ? t32 : ((t30 == f16) ? t31 : t30));
                t34 = (((t30 == f16) && ((t30 == f16) && (((t30 == f16) ? t31 : t30) == f16))) ? (((t30 == f16) && ((t30 == f16) && (((t30 == f16) ? t31 : t30) == f16))) ? (t33 != f16) : ((t30 != f16) || (((t30 == f16) ? t31 : t30) != f16))) : ((t30 != f16) || ((t30 != f16) || (((t30 == f16) ? t31 : t30) != f16))));
                f0 = t33;
                if (t34 == 0) {
                    t35 = *G<float>(r5 + 0x2c);
                    if (f2u(t35) == 0x3f800000) { t36 = *G<float>(r5 + 0x30); }
                    f0 = ((f2u(t35) == 0x3f800000) ? t36 : t35);
                    r0 = f2u(t35);
                    if (!((f2u(t35) != 0x3f800000) || (((f2u(t35) == 0x3f800000) ? t36 : t35) != f16))) {
                        t37 = *G<float>(r5 + 0x34);
                        if (t37 == f16) { t38 = *G<float>(r5 + 0x38); }
                        if ((t37 == f16) && ((t37 == f16) && (((t37 == f16) ? t38 : t37) == f16))) { t39 = *G<float>(r5 + 0x3c); }
                        t40 = (((t37 == f16) && ((t37 == f16) && (((t37 == f16) ? t38 : t37) == f16))) ? t39 : ((t37 == f16) ? t38 : t37));
                        t41 = (((t37 == f16) && ((t37 == f16) && (((t37 == f16) ? t38 : t37) == f16))) ? (((t37 == f16) && ((t37 == f16) && (((t37 == f16) ? t38 : t37) == f16))) ? (t40 != f16) : ((t37 != f16) || (((t37 == f16) ? t38 : t37) != f16))) : ((t37 != f16) || ((t37 != f16) || (((t37 == f16) ? t38 : t37) != f16))));
                        f0 = t40;
                        if (t41 == 0) {
                            t42 = *G<float>(r5 + 0x40);
                            if (f2u(t42) == 0x3f800000) { t43 = *G<float>(r5 + 0x44); }
                            f0 = ((f2u(t42) == 0x3f800000) ? t43 : t42);
                            r0 = f2u(t42);
                            if ((f2u(t42) == 0x3f800000) && (((f2u(t42) == 0x3f800000) ? t43 : t42) == f16)) goto L_23bc54;
                        }
                    }
                }
            }
            t44 = (u32)(s32)*G<s16>(r4);
            t45 = (u32)(s32)*G<s16>(r4 + 4);
            t46 = (u32)(s32)*G<s16>(r4 + 2);
            *G<float>(fr + 0) = (float)(s32)t44;
            *G<float>(fr + 4) = (float)(s32)t46;
            *G<float>(fr + 8) = (float)(s32)t45;
            t47 = (u32)sub_204D94(fr + 0, r5 + 0x18, fr + 0);
            *G<u16>(r4) = ftos(*G<float>(fr + 0));
            *G<u16>(r4 + 2) = ftos(*G<float>(fr + 4));
            t50 = *G<float>(fr + 8);
            *G<u16>(r4 + 4) = ftos(t50);
            r0 = ftos(t50);
            r2 = fr + 0;
            r1 = r5 + 0x18;
            f0 = u2f(ftos(t50));
            r3 = fr + 4;
            r14 = 0;
        }
    L_23bc54:
        cnd_23bc54 = !((s32)(r6 - 1) < 0);
        r6 = r6 - 1;
        if (cnd_23bc54) goto L_23ba9c;
    }
    return r0;
}

// 0x23cd0c: machine-generated draft
// not decompiled yet: sub_23CBE0, sub_23CDD4, sub_23D080
EXTRA_RESULTS(0x23cd0c, 2)
GFUNC(0x23cd0c, u32, sub_23CD0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(72, 32);   // 40 bytes of locals, 8 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    *G<u32>(fr + 48) = a6;
    *G<u32>(fr + 52) = a7;
    *G<u32>(fr + 56) = a8;
    *G<u32>(fr + 60) = a9;
    *G<u32>(fr + 64) = a10;
    *G<u32>(fr + 68) = a11;
    t1 = *G<u32>(fr + 0x34);
    t2 = *G<u32>(fr + 0x28);
    t3 = *G<u32>(fr + 0x2c);
    t4 = *G<u32>(fr + 0x30);
    t5 = *G<u32>(r1 + 4);
    t6 = *G<u32>(r1 + 8);
    *G<u32>(fr + 8) = t1;
    *G<u32>(fr + 0) = t5;
    *G<u32>(fr + 4) = t6;
    t8 = (u32)sub_23CBE0(r0, t3, t4, *G<u32>(r1), f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r6 = r2;
    r5 = r0;
    r4 = t2;
    r7 = r3;
    r8 = t4;
    r1 = t8 >> 0x1f;
    r14 = 0;
    r2 = 0;
    r0 = t8;
    r3 = 0;
    if ((t8 >> 0x1f) == 0) {
        *G<u32>(r5 + 0x20) = r6;
        *G<u32>(r5 + 0x24) = r7;
        if (r4 == 0) goto L_23cd90;
        t9 = *G<u32>(r4);
        t10 = *G<u32>(r4 + 4);
        t12 = (u32)sub_23D080(r5, t9, t10, *G<u32>(r4 + 8), f0);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t12 & 0x80000000;
        r14 = 0;
        r4 = t12;
        if (!((s32)(t12 & 0x80000000) < 0)) goto L_23cd90;
        t13 = (u32)sub_23CDD4(r5);
        r0 = r4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return (xr.r1 = r1, r0);
L_23cd90:
    return (xr.r1 = r1, 0);
}

// 0x23cdc4: machine-generated draft
// not decompiled yet: sub_1C6CC0, sub_20BC2C, sub_20BD68, sub_20BDBC, sub_20D308
GFUNC(0x23cdc4, u32, sub_23CDC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_1C6CC0();
    t2 = xr.r1;
    t3 = *G<u8>(t1 + 0xe);
    r0 = t3;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    r6 = 1;
    r5 = 0;
    if (t3 != 0) {
        *G<u8>(r4 + 0xf) = r5;
        t4 = *G<u32>(r4 + 0x18);
        *G<u32>(fr + 0) = 0xffffffff;
        *G<u32>(fr + 4) = 0xffffffff;
        *G<u32>(fr + 8) = t4;
        t5 = (u32)sub_20BDBC(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        if ((t5 >> 0x1f) != 0) { t6 = (u32)sub_20D308(t5); }
        *G<u8>(r4 + 0x1c) = r6;
        t8 = (u32)sub_20BD68(r4 + 0x18);
        t9 = xr.r1;
        t10 = *G<u32>(r4 + 0x18);
        r2 = 0;
        r0 = t10;
        r1 = t9;
        r3 = 0;
        r14 = 0;
        r7 = r4 + 0x18;
        if (t10 != 0) {
            t11 = os_close(r0);
            *G<u32>(r7) = r5;
            r0 = t11;
        }
        *G<u8>(r4 + 0xe) = r5;
        t12 = (u32)sub_20BC2C(r4 + 0x48, 0, 0, r3);
        t13 = xr.r1;
        r0 = t12;
        r1 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t14 = *G<u8>(r4 + 0xc);
    r0 = t14;
    if (t14 != 0) {
        *G<u8>(r4 + 0xd) = r5;
        t15 = *G<u32>(r4 + 0x10);
        *G<u32>(fr + 0) = 0xffffffff;
        *G<u32>(fr + 4) = 0xffffffff;
        *G<u32>(fr + 8) = t15;
        t16 = (u32)sub_20BDBC(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        if ((t16 >> 0x1f) != 0) { t17 = (u32)sub_20D308(t16); }
        *G<u8>(r4 + 0x14) = r6;
        t19 = (u32)sub_20BD68(r4 + 0x10);
        t20 = xr.r1;
        t21 = *G<u32>(r4 + 0x10);
        r2 = 0;
        r0 = t21;
        r1 = t20;
        r3 = 0;
        r14 = 0;
        r7 = r4 + 0x10;
        if (t21 != 0) {
            t22 = os_close(r0);
            *G<u32>(r7) = r5;
            r0 = t22;
        }
        *G<u32>(r4 + 0x20) = r5;
        *G<u32>(r4 + 0x28) = r5;
        *G<u8>(r4 + 0x30) = r5;
        *G<u32>(r4 + 0x3c) = 0xffffffff;
        *G<u8>(0x34175c) = r6;
        *G<u8>(r4 + 0xc) = r5;
        r0 = 0x34175c;
        r1 = 0xffffffff;
    }
    return r0;
}

// 0x23cdd4: machine-generated draft
// not decompiled yet: sub_20BC2C, sub_20BD68, sub_20BDBC, sub_20D308
GFUNC(0x23cdd4, u32, sub_23CDD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0 + 0xe);
    r4 = r0;
    r6 = 1;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r4 + 0xf) = r5;
        t2 = *G<u32>(r4 + 0x18);
        *G<u32>(fr + 0) = 0xffffffff;
        *G<u32>(fr + 4) = 0xffffffff;
        *G<u32>(fr + 8) = t2;
        t3 = (u32)sub_20BDBC(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_20D308(t3); }
        *G<u8>(r4 + 0x1c) = r6;
        t6 = (u32)sub_20BD68(r4 + 0x18);
        t7 = xr.r1;
        t8 = *G<u32>(r4 + 0x18);
        r2 = 0;
        r0 = t8;
        r1 = t7;
        r3 = 0;
        r14 = 0;
        r7 = r4 + 0x18;
        if (t8 != 0) {
            t9 = os_close(r0);
            *G<u32>(r7) = r5;
            r0 = t9;
        }
        *G<u8>(r4 + 0xe) = r5;
        t10 = (u32)sub_20BC2C(r4 + 0x48, 0, 0, r3);
        t11 = xr.r1;
        r0 = t10;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = *G<u8>(r4 + 0xc);
    r0 = t12;
    if (t12 != 0) {
        *G<u8>(r4 + 0xd) = r5;
        t13 = *G<u32>(r4 + 0x10);
        *G<u32>(fr + 0) = 0xffffffff;
        *G<u32>(fr + 4) = 0xffffffff;
        *G<u32>(fr + 8) = t13;
        t14 = (u32)sub_20BDBC(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        if ((t14 >> 0x1f) != 0) { t15 = (u32)sub_20D308(t14); }
        *G<u8>(r4 + 0x14) = r6;
        t17 = (u32)sub_20BD68(r4 + 0x10);
        t18 = xr.r1;
        t19 = *G<u32>(r4 + 0x10);
        r2 = 0;
        r0 = t19;
        r1 = t18;
        r3 = 0;
        r14 = 0;
        r7 = r4 + 0x10;
        if (t19 != 0) {
            t20 = os_close(r0);
            *G<u32>(r7) = r5;
            r0 = t20;
        }
        *G<u32>(r4 + 0x20) = r5;
        *G<u32>(r4 + 0x28) = r5;
        *G<u8>(r4 + 0x30) = r5;
        *G<u32>(r4 + 0x3c) = 0xffffffff;
        *G<u8>(0x34175c) = r6;
        *G<u8>(r4 + 0xc) = r5;
        r0 = 0x34175c;
        r1 = 0xffffffff;
    }
    return r0;
}

// 0x23d20c: machine-generated draft
// not decompiled yet: sub_1C6D68, sub_20BAFC, sub_20BB60, sub_20CF08, sub_23F140, sub_23F1E0
EXTRA_RESULTS(0x23d20c, 2)
GFUNC(0x23d20c, u32, sub_23D20C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t2{}, t22{}, t23{}, t24{}, t3{}, t5{}, t8{}, t9{};
    u64 t18{}, t21{}, t4{}, t7{};
    t1 = *G<u8>(0x2f07f2);
    r6 = r0;
    r7 = 0;
    r5 = 0x2f07f0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_23F140(0x3401b0, 0, 0x952b80, 0);
        t3 = xr.r1;
        if (t2 == 0) { *G<u8>(r5 + 1) = ((t2 == 0) ? 1 : t2); }
        r2 = 0;
        r0 = ((t2 == 0) ? 1 : t2);
        r3 = 0;
        r1 = t3;
        r14 = 0;
        if (t2 != 0) {
            t4 = os_ticks();
            t5 = (u32)sub_1C6D68(0x3401b0, 0, 0, r3);
            *G<u8>(r5 + 5) = r7;
            t7 = os_ticks();
            t8 = (u32)(t7 >> 32);
            t9 = (u32)(t4 >> 32);
            t10 = (((u32)t7 >= (u32)t4) ? 0 : 1);
            *G<u32>(r6 + 4) = (t8 - t9) - t10;
            *G<u32>(r6) = (u32)t7 - (u32)t4;
            return (xr.r1 = (u32)(t7 >> 32), (t8 - t9) - t10);
        }
    }
    t11 = *G<u8>(r5 + 1);
    r0 = t11;
    if (t11 != 0) {
        t12 = (u32)sub_20BB60(0x2f07f8, 0, 0, r3);
        t13 = (u32)sub_20BAFC(0x2f07f8, 0, 0, 0);
        t14 = xr.r1;
        r0 = t13;
        r1 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t15 = *G<u8>(r5 + 3);
    r0 = t15;
    if (t15 != 0) {
        return sub_20CF08(0x4a95c0, 0, 0, r3);
    }
    t16 = (u32)sub_23F1E0(0x3401b0, 0, 0, r3);
    t18 = os_ticks();
    t19 = (u32)sub_1C6D68(0x3401b0, 0, 0, 0);
    *G<u8>(r5 + 5) = r7;
    t21 = os_ticks();
    t22 = (u32)(t21 >> 32);
    t23 = (u32)(t18 >> 32);
    t24 = (((u32)t21 >= (u32)t18) ? 0 : 1);
    *G<u32>(r6) = (u32)t21 - (u32)t18;
    *G<u32>(r6 + 4) = (t22 - t23) - t24;
    return (xr.r1 = (t22 - t23) - t24, (u32)t21 - (u32)t18);
}

// 0x23df7c: machine-generated draft
// not decompiled yet: sub_1C6F78, sub_204CF4, sub_20B740, sub_20B970, sub_20D308, sub_23AB14, sub_23AB40, sub_23AB6C, sub_23C4C8, sub_23D6A4, sub_23D6B0, sub_23D9DC, sub_23E7B4
GFUNC(0x23df7c, u32, sub_23DF7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_204CF4();
    r4 = r0;
    r6 = r1;
    r14 = 0;
    r0 = ((t1 == 0) ? 0xc8a0a801 : t1);
    if (t1 != 0) {
        t2 = *G<u8>(0x1318 + r4);
        r0 = t2;
        if (t2 != 0) goto L_23e0cc;
        *G<u32>(fr + 0) = 0;
        t3 = (u32)sub_20B740(fr + 0, 1, r2, r3);
        r5 = 0;
        r1 = t3 >> 0x1f;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t3 >> 0x1f) == 0) {
            t4 = *G<u32>(fr + 0);
            *G<u32>(r4) = t4;
            r2 = t4;
            r0 = 0;
        }
        if ((r0 >> 0x1f) != 0) { t5 = (u32)sub_20D308(r0); }
        t8 = (u32)sub_23AB6C(*G<u32>(r4), 2, 2);
        r1 = 0;
        r0 = t8 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t8;
        if (!((s32)(t8 & 0x80000000) < 0)) goto L_23e018;
        t9 = *G<u32>(r4);
        r0 = t9;
        if (t9 != 0) {
            t10 = os_close(r0);
            *G<u32>(r4) = r5;
            r0 = t10;
        }
        r0 = r7;
    }
    return r0;
L_23e018:
    *G<u32>(fr + 8) = r5;
    t11 = (u32)sub_23AB40(fr + 8);
    r0 = t11 & 0x80000000;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((s32)(t11 & 0x80000000) < 0)) {
        t12 = *G<u32>(fr + 8);
        if (t12 != 0) { *G<u32>(r4 + 4) = t12; }
        r0 = t12;
        if (t12 != 0) {
            t13 = (u32)sub_23AB14(0x2000);
            t14 = (u32)sub_20B970(r4 + 8, 0, 0, 0);
            t15 = (u32)sub_23E7B4(r4, r6, 0, 0);
            r0 = t15;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (r6 == 0) goto L_23e0bc;
            t16 = (u32)sub_23C4C8(0x3417b0);
            t17 = (u32)sub_23D9DC(0x343bcc, 0, 0);
            t18 = (u32)sub_1C6F78();
            t19 = (u32)sub_23D6A4();
            t20 = (u32)sub_23D6B0(t19);
            r0 = t20;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_23e0cc;
        }
    }
    return r1;
L_23e0bc:
    *G<u8>(0x15ac + r4) = 1;
    *G<u32>(r4 + 0x14) = r5;
    r0 = 0x15ac;
    r1 = 1;
L_23e0cc:
    return 0;
}

// 0x23e180: machine-generated draft
// not decompiled yet: sub_1C6ACC, sub_1C6F78, sub_204CF4, sub_20D308, sub_23C180, sub_23C494, sub_23C4FC, sub_23C674, sub_23C8A4, sub_23C924
GFUNC(0x23e180, u32, sub_23E180, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t23{}, t24{}, t25{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_204CF4();
    r4 = r0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1C6F78();
        t3 = *G<u16>(r4 + 0x131c);
        t4 = *G<u32>(0x12f0 + (r4 + (t3 << 3)));
        t5 = *G<u32>((r4 + (t3 << 3)) + 0x12f4);
        t6 = *G<u8>(0x15ac + r4);
        r7 = 0x340160;
        r8 = 0x3417b0;
        r0 = t6;
        r14 = 0;
        r5 = r4 + 0x1300;
        r9 = t2;
        r1 = 0x12f0;
        r6 = t4;
        r10 = t5;
        if (t6 != 0) {
            t7 = (u32)sub_1C6ACC(r7, 0, r6, r3);
            t8 = (u32)sub_1C6ACC(r7, 1, r10, 0);
            r2 = 0;
            r1 = 0;
            r0 = t8;
            r3 = 0;
            r14 = 0;
        }
        t9 = (u32)sub_23C924(r7, 0, r6, r3);
        t10 = (u32)sub_23C924(r7, 1, r10, 0);
        t11 = (u32)sub_23C494(r8);
        t12 = (u32)sub_23C674(r8, 0, 0, 0);
        t13 = *G<u32>(r4 + 0x1320);
        t14 = (u32)sub_23C8A4(r7);
        t15 = (u32)sub_23C180(r9);
        t17 = (u32)sub_23C4FC(r8, (t13 - t14) - t15, *G<u32>(r4 + 0x1324), 0);
        t18 = *G<u16>(r5 + 0x1e);
        t19 = *G<u16>(r5 + 0x1a);
        *G<u16>(*G<u32>((r4 + (t18 << 2)) + 0x1098)) = t19;
        *G<u16>(r5 + 0x1a) = *G<u16>(r5 + 0x1a) + 1;
        t23 = os_signal(*G<u32>(r4 + 4));
        if ((t23 >> 0x1f) != 0) { t24 = (u32)sub_20D308(t23); }
        if ((t23 >> 0x1f) != 0) { t25 = xr.r1; }
        *G<u16>(r5 + 0x1e) = *G<u16>(r5 + 0x1a) & 1;
        t27 = *G<u8>(r5 + 0x19);
        *G<u8>(r4 + 0x1319) = t27 + 1;
        r2 = 0;
        r1 = (((t23 >> 0x1f) != 0) ? t25 : (t23 >> 0x1f));
        r0 = t27 + 1;
        r3 = 0;
        r14 = 0;
        r6 = r4 + 0x1000;
        r10 = t13;
        r7 = t13 - t14;
    }
    return r0;
}

// 0x23e7b4: machine-generated draft
// not decompiled yet: sub_202EB8, sub_209040, sub_209060, sub_20BDBC, sub_20D308, sub_23A960, sub_23AA00, sub_23AA48, sub_23AC5C
GFUNC(0x23e7b4, u32, sub_23E7B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t17{}, t19{}, t21{}, t22{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t34{}, t38{}, t39{}, t4{}, t40{}, t44{}, t45{}, t47{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_23e95c{}, cnd_23e9bc{};
    const Frame fr(208);   // 208 bytes of locals
    t1 = *G<u8>(r0 + 0x1318);
    r6 = r0 + 0x1300;
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        if (r1 == 0) { *G<u16>(fr + 0x30) = 0; }
        r7 = 0;
        r5 = r4 + 0x1000;
        if (r1 != 0) {
            *G<u16>(fr + 0x30) = 2;
            t3 = (u32)sub_202EB8(*G<u32>(r5 + 0xa8), r4 + 0x18, 0x1080, r3);
            r0 = t3;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t4 = (u32)sub_23AA00(2, fr + 0x30, 4);
        t5 = (u32)sub_23A960(0x4000);
        t6 = (u32)sub_209060(r4 + 8, 0, 0, 0);
        t7 = *G<u32>(r4);
        *G<u32>(fr + 0) = 0xffffffff;
        *G<u32>(fr + 4) = 0xffffffff;
        *G<u32>(fr + 0x9c) = t7;
        t8 = (u32)sub_20BDBC(fr + 0xa4, fr + 0x9c, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        if ((t8 >> 0x1f) != 0) { t9 = (u32)sub_20D308((((t8 >> 0x1f) != 0) ? t8 : (t8 >> 0x1f))); }
        t11 = (((t8 >> 0x1f) != 0) ? t9 : (((t8 >> 0x1f) != 0) ? t8 : (t8 >> 0x1f)));
        t13 = os_clear(*G<u32>(r4));
        if ((t13 >> 0x1f) != 0) { t14 = (u32)sub_20D308(t13); }
        *G<u8>(r5 + 0x319) = *G<u8>(r6 + 0x19) + 1;
        t17 = (u32)sub_209040(r4 + 8);
        t19 = (u32)sub_23AA48(2, fr + 0x28, 2, fr + 0xa0);
        t21 = (u32)sub_23AA48(2, fr + 0x70, 0xffff & ((u32)*G<u16>(fr + 0x28) << 1), fr + 0xa0);
        *G<u32>(fr + 0x34) = r4 + 0x1098;
        *G<u32>(fr + 0x38) = fr + 0x90;
        *G<u32>(fr + 0x3c) = fr + 0x18;
        *G<u32>(fr + 0x40) = fr + 0x20;
        *G<u32>(fr + 0x44) = r4 + 0x10a0;
        *G<u32>(fr + 0x50) = fr + 0x10;
        *G<u32>(fr + 0x54) = r4 + 0x1308;
        *G<u32>(fr + 0x58) = r4 + 0x1310;
        *G<u32>(fr + 0x48) = r4 + 0x10a8;
        *G<u32>(fr + 0x4c) = r6;
        *G<u32>(fr + 0x5c) = r4 + 0x1584;
        *G<u32>(fr + 0x60) = r4 + 0x158c;
        *G<u32>(fr + 0x64) = r4 + 0x1594;
        *G<u32>(fr + 0x68) = r4 + 0x159c;
        *G<u32>(fr + 0x6c) = r4 + 0x15a4;
        t22 = *G<u16>(fr + 0x28);
        r2 = r4 + 0x10a8;
        r1 = fr + 0x50;
        r0 = t22;
        r3 = r4 + 0x1308;
        r12 = r4 + 0x1310;
        r14 = r4 + 0x15a4;
        r8 = 0;
        r9 = (((s32)t22 > (s32)0) ? (fr + 0x34) : (r4 + 0x158c));
        r10 = (((s32)t22 > (s32)0) ? (fr + 0x70) : (r4 + 0x1594));
        r11 = r4 + 0x159c;
        if ((s32)t22 > (s32)0) {
        L_23e95c:
            t23 = *G<u32>(r9 + (r8 << 2));
            t25 = (u32)sub_23AC5C(*G<u16>(r10 + (r8 << 1)), t23);
            t26 = *G<u16>(r10 + (r8 << 1));
            t28 = (u32)sub_23AC5C(t26 | 0x10000, *G<u32>(r9 + (r8 << 2)) + 4);
            t29 = *G<u16>(fr + 0x28);
            cnd_23e95c = (s32)t29 > (s32)(r8 + 1);
            r11 = r10 + (r8 << 1);
            r1 = 0;
            r0 = t29;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r8 = r8 + 1;
            if (cnd_23e95c) goto L_23e95c;
        }
        *G<u32>(r5 + 0x2f0) = *G<u32>(fr + 0x10);
        *G<u32>(r5 + 0x2f4) = *G<u32>(fr + 0x10) + 0xa00;
        *G<u32>(r5 + 0x2f8) = *G<u32>(fr + 0x14);
        *G<u32>(r5 + 0x2fc) = *G<u32>(fr + 0x14) + 0xa00;
        r0 = 0;
    L_23e9bc:
        t34 = *G<u32>(fr + 0x90);
        *G<u32>((r4 + (r0 << 2)) + 0x10b0) = t34 + ((r0 + (r0 << 1)) << 6);
        *G<u32>((r4 + (r0 << 2)) + 0x1170) = *G<u32>(fr + 0x18) + ((r0 + (r0 << 1)) << 2);
        *G<u32>((r4 + (r0 << 2)) + 0x1230) = *G<u32>(fr + 0x20) + (r0 << 5);
        *G<u32>((r4 + (r0 << 2)) + 0x1110) = *G<u32>(fr + 0x94) + ((r0 + (r0 << 1)) << 6);
        t38 = *G<u32>(fr + 0x1c);
        *G<u32>((r4 + (r0 << 2)) + 0x11d0) = t38 + ((r0 + (r0 << 1)) << 2);
        t39 = *G<u32>(fr + 0x24);
        *G<u32>((r4 + (r0 << 2)) + 0x1290) = t39 + (r0 << 5);
        cnd_23e9bc = (s32)(r0 + 1) < (s32)0x18;
        r1 = (r4 + (r0 << 2)) + 0x1000;
        r2 = t39 + (r0 << 5);
        r3 = t38;
        r12 = t34 + ((r0 + (r0 << 1)) << 6);
        r0 = r0 + 1;
        if (cnd_23e9bc) goto L_23e9bc;
        t40 = (u32)sub_23A960(0x4000);
        *G<u8>(r5 + 0x319) = r7;
        *G<u16>(r6 + 0x1a) = 4;
        *G<u16>(*G<u32>(r5 + 0x98)) = 4;
        *G<u16>(r6 + 0x1a) = *G<u16>(r6 + 0x1a) + 1;
        t44 = os_signal(*G<u32>(r4 + 4));
        if ((t44 >> 0x1f) != 0) { t45 = (u32)sub_20D308(t44); }
        t47 = *G<u16>(r6 + 0x1a);
        *G<u16>(r6 + 0x1e) = t47 & 1;
        *G<u16>(r6 + 0x1c) = t47 & 1;
        *G<u8>(r5 + 0x318) = 1;
        r0 = t47 & 1;
        r1 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x23f04c: machine-generated draft
// not decompiled yet: sub_202EB8, sub_209040, sub_209060, sub_20CF08, sub_23A9CC, sub_23AA00, sub_23AB6C, sub_23AF9C
GFUNC(0x23f04c, u32, sub_23F04C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_23f0c8{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u16>(fr + 0) = ((r1 == 0) ? 1 : ((r1 != 0) ? 3 : r0));
    t1 = (u32)sub_23AA00(2, fr + 0, 4);
    r6 = r1;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r0 = t1;
    r1 = 0;
L_23f07c:
    *G<u16>(fr + 4) = r5;
    t2 = (u32)sub_23A9CC(0, fr + 8);
    t3 = *G<u8>(fr + 8);
    r1 = 0;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_23AF9C(0, fr + 4);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u16>(fr + 4);
    r0 = t5;
    if (t5 != 1) {
        t6 = (u32)sub_20CF08(0x4a95c0, 0, 0, r3);
        t7 = xr.r1;
        r0 = t6;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_23f07c;
    }
    cnd_23f0c8 = r6 == 0;
    r6 = r4 + 0x1000;
    if (!(cnd_23f0c8)) {
        t9 = (u32)sub_202EB8(r4 + 0x18, *G<u32>(r6 + 0xa8), 0x1080, r3);
        r1 = 0;
        r2 = 0;
        r0 = t9;
        r3 = 0;
        r14 = 0;
    }
    t10 = (u32)sub_209060(r4 + 8, 0, 0, r3);
    *G<u8>(r6 + 0x318) = r5;
    t11 = *G<u32>(r4);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) {
        t12 = os_close(r0);
        *G<u32>(r4) = r5;
        r0 = t12;
    }
    t14 = (u32)sub_23AB6C(*G<u32>(r4), 2, 2);
    t16 = os_close(*G<u32>(r4 + 4));
    *G<u32>(r4 + 4) = r5;
    t17 = (u32)sub_209040(r4 + 8);
    *G<u32>(r4 + 0x10) = 0xffffffff;
    return 0xffffffff;
}

// 0x23f140: machine-generated draft
// not decompiled yet: sub_209040, sub_209060, sub_20BDBC, sub_20D308
EXTRA_RESULTS(0x23f140, 2)
GFUNC(0x23f140, u32, sub_23F140, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t3{}, t4{}, t5{}, t7{}, t8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_209060(r0 + 8, 0, 0, r3);
    *G<u32>(fr + 8) = *G<u32>(r0);
    *G<u32>(fr + 0) = r2;
    *G<u32>(fr + 4) = r3;
    t3 = (u32)sub_20BDBC(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_20D308(t3); }
    if ((t3 >> 0x1f) != 0) { t5 = xr.r1; }
    r6 = r0 + 8;
    r7 = r0;
    r4 = ((0xff800000 == (t3 << 0x16)) ? 0 : ((0xff800000 != (t3 << 0x16)) ? 1 : t3));
    r5 = r3;
    r1 = (((t3 >> 0x1f) != 0) ? t5 : (t3 >> 0x1f));
    r2 = 0;
    r14 = 0;
    r0 = 0xff800000;
    r3 = 0;
    if (0xff800000 != (t3 << 0x16)) {
        t7 = os_clear(*G<u32>(r7));
        if ((t7 >> 0x1f) != 0) { t8 = (u32)sub_20D308(t7); }
        t10 = *G<u8>(0x1319 + r7);
        *G<u8>(0x1319 + r7) = t10 + 1;
        r0 = t10 + 1;
        r1 = 0x1319;
    }
    t11 = (u32)sub_209040(r6);
    t12 = xr.r1;
    return (xr.r1 = t12, r4);
}

// 0x23f1e0: machine-generated draft
// not decompiled yet: sub_209040, sub_209060, sub_20BDBC, sub_20D308
EXTRA_RESULTS(0x23f1e0, 2)
GFUNC(0x23f1e0, u32, sub_23F1E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t7{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_209060(r0 + 8, 0, 0, r3);
    t2 = *G<u32>(r0);
    *G<u32>(fr + 0) = 0xffffffff;
    *G<u32>(fr + 4) = 0xffffffff;
    *G<u32>(fr + 8) = t2;
    t3 = (u32)sub_20BDBC(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_20D308(t3); }
    t7 = os_clear(*G<u32>(r0));
    if ((t7 >> 0x1f) != 0) { t8 = (u32)sub_20D308(t7); }
    *G<u8>(0x1319 + r0) = *G<u8>(0x1319 + r0) + 1;
    return sub_209040(r0 + 8);
}

// 0x23ff14: machine-generated draft
// not decompiled yet: sub_23E37C, sub_23E3E4, sub_23EDD4, sub_23EED0, sub_23EF30, sub_23FDF0
GFUNC(0x23ff14, u32, sub_23FF14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t3{}, t31{}, t32{}, t34{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t7{}, t8{}, t9{};
    float t29{}, t33{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u16>(r0 + 0x6c) = 0xffffffff;
    t1 = *G<u16>(r0 + 0x6c);
    r1 = 0xffffffff;
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if ((t1 & 1) != 0) {
        t2 = (u32)sub_23FDF0(r4);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 1;
    }
    t3 = *G<u16>(r4 + 0x6c);
    r0 = t3;
    if ((t3 & 2) != 0) {
        t4 = *G<u32>(r4 + 0x20);
        t5 = *G<float>(r4 + 0x24);
        *G<float>(r4 + 0x28) = t5 * ((float)(s32)t4 * 3.055487832170911e-05f);
        t7 = (u32)sub_23E3E4(0x3401b0, *G<u32>(r4) & 0xff, 0, 0, t5 * ((float)(s32)t4 * 3.055487832170911e-05f));
        t8 = *G<u8>(r4 + 0xe);
        r0 = t8;
        f1 = (float)(s32)t4 * 3.055487832170911e-05f;
        f0 = t5 * ((float)(s32)t4 * 3.055487832170911e-05f);
        f2 = (float)(s32)t4;
        r1 = 0;
        r14 = 0;
        if (t8 == 0) {
            t9 = *G<u16>(r4 + 0x6c);
            *G<u16>(r4 + 0x6c) = t9 | 0x20;
            r0 = t9;
            r1 = t9 | 0x20;
        }
        r5 = 1;
    }
    t10 = *G<u16>(r4 + 0x6c);
    r0 = t10;
    if ((t10 & 4) != 0) {
        t11 = *G<u32>(r4);
        t12 = *G<u8>(r4 + 0xf);
        t13 = (u32)sub_23EDD4(0x3401b0, t11 & 0xff, t12);
        r0 = t13;
        r2 = t12;
        r1 = 0;
        r14 = 0;
        r5 = 1;
    }
    t14 = *G<u16>(r4 + 0x6c);
    r0 = t14;
    if ((t14 & 8) != 0) {
        t15 = *G<u32>(r4);
        t16 = (u32)(s32)*G<s16>(r4 + 0x10);
        t17 = (u32)(s32)*G<s16>(r4 + 0x12);
        t18 = (u32)sub_23EED0(0x3401b0, t15 & 0xff, t16, t17);
        r0 = t18;
        r2 = t16;
        r3 = t17;
        r1 = 0;
        r14 = 0;
    }
    t19 = *G<u16>(r4 + 0x6c);
    r0 = t19;
    if ((t19 & 0x10) != 0) {
        t20 = (u32)(s32)*G<s16>(r4 + 0x1a);
        t21 = (u32)(s32)*G<s16>(r4 + 0x1c);
        t22 = (u32)(s32)*G<s16>(r4 + 0x18);
        t23 = (u32)(s32)*G<s16>(r4 + 0x14);
        t24 = (u32)(s32)*G<s16>(r4 + 0x16);
        *G<u32>(fr + 0) = t22;
        *G<u32>(fr + 4) = t20;
        *G<u32>(fr + 8) = t21;
        t26 = (u32)sub_23EF30(0x3401b0, *G<u32>(r4) & 0xff, t23, t24, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
        r1 = 0;
        r12 = t21;
        r0 = t26;
        r2 = t23;
        r3 = t24;
        r14 = 0;
    }
    t27 = *G<u16>(r4 + 0x6c);
    r0 = t27;
    if ((t27 & 0x20) != 0) {
        t28 = *G<u8>(r4 + 0xe);
        r0 = t28;
        r2 = 2;
        r3 = 1;
        if (t28 != 0) {
            r2 = ((r0 == 1) ? 1 : r2);
        } else {
            t29 = *G<float>(r4 + 0x28);
            f0 = t29;
            r1 = 0x3faaaaab;
            r0 = f2u(t29);
            r3 = (((s32)f2u(t29) > (s32)0x3faaaaab) ? 0 : 1);
            r2 = 0;
            if ((s32)f2u(t29) <= (s32)0x3faaaaab) {
                r0 = f2u(f0);
                r3 = (((s32)f2u(f0) <= (s32)0x3f800000) ? 2 : r3);
            }
        }
        t31 = (u32)sub_23E37C(0x3401b0, *G<u32>(r4) & 0xff, r2, r3);
        r0 = t31;
        r1 = 0;
        r14 = 0;
    } else {
        if (r5 == 0) goto L_240188;
    }
    t32 = *G<u16>(r4 + 0x1e);
    *G<u32>(r4 + 0x2c) = 0x578;
    t33 = *G<float>(r4 + 0x28);
    t34 = *G<u32>((((0x18 & (t32 << 1)) + 0x2dcc74) + ((t32 & 3) << 2)) - 4);
    *G<u32>(r4 + 0x2c) = ftou((1400.0f + (float)(s32)t34 * t33));
    t36 = *G<u32>(((0x2dcc8c + ((u32)*G<u8>(r4 + 0xe) << 3)) + ((t32 & 3) << 2)) - 4);
    *G<u32>(r4 + 0x2c) = ftou((1400.0f + (float)(s32)t34 * t33)) + t36;
    t38 = *G<u32>(((0x2dcca4 + ((u32)*G<u8>(r4 + 0xf) << 3)) + ((t32 & 3) << 2)) - 4);
    *G<u32>(r4 + 0x2c) = (ftou((1400.0f + (float)(s32)t34 * t33)) + t36) + t38;
    t39 = *G<u32>(r4 + 0x48);
    if (t39 == 0) { t40 = *G<u32>(r4 + 0x4c); }
    r1 = (ftou((1400.0f + (float)(s32)t34 * t33)) + t36) + t38;
    r3 = 0x2dcca4;
    r2 = ((t39 == 0) ? t40 : t39);
    r0 = 1;
    f2 = t33;
    f0 = u2f(ftou((1400.0f + (float)(s32)t34 * t33)));
    f1 = (float)(s32)t34;
    if (!((t39 != 0) || (((t39 == 0) ? t40 : t39) != 0))) {
        t41 = *G<u32>(r4 + 0x50);
        if (t41 == 0) { t42 = *G<u32>(r4 + 0x54); }
        r2 = ((t41 == 0) ? t42 : t41);
        if ((t41 == 0) && (((t41 == 0) ? t42 : t41) == 0)) goto L_24014c;
    }
    r0 = 2;
L_24014c:
    t43 = *G<u32>(r4 + 0x58);
    if (t43 == 0) { t44 = *G<u32>(r4 + 0x5c); }
    r2 = ((t43 == 0) ? t44 : t43);
    if (!((t43 != 0) || (((t43 == 0) ? t44 : t43) != 0))) {
        t45 = *G<u32>(r4 + 0x60);
        if (t45 == 0) { t46 = *G<u32>(r4 + 0x64); }
        r2 = ((t45 == 0) ? t46 : t45);
        if ((t45 == 0) && (((t45 == 0) ? t46 : t45) == 0)) goto L_240178;
    }
    r0 = r0 + 1;
L_240178:
    *G<u32>(r4 + 0x2c) = r1 + ((r0 * 0x113) << 3);
    r2 = 0x113;
    r1 = r1 + ((r0 * 0x113) << 3);
    r0 = r0 * 0x113;
L_240188:
    t47 = *G<u16>(r4 + 0x6c);
    *G<u16>(r4 + 0x6c) = t47 & 0x8000;
    return t47 & 0x8000;
}

// 0x2401bc: machine-generated draft
// not decompiled yet: sub_209040, sub_209060
GFUNC(0x2401bc, u32, sub_2401BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2402e8{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = *G<u32>(*G<u32>((r0 + (r1 << 2)) + 0x15dc) + 0x68);
    t3 = (u32)(s32)*G<s16>(r2 + 2);
    t4 = (u32)(s32)*G<s16>(t2 + 4);
    r0 = t3;
    r1 = t4;
    r4 = t2;
    r6 = r2;
    if (t3 == t4) {
        *G<u32>(r4 + 8) = ror32(*G<u32>(r6 + 4), 0x10);
        t6 = *G<u16>(r6);
        r0 = t6;
        if ((t6 & 0xff00) != 0) {
            t7 = *G<u16>(r6 + 8);
            t8 = *G<u16>(r6 + 0xa);
            t9 = (u32)sub_209060(r4 + 0x70, 0, 0, r3);
            t10 = *G<u32>(r4 + 0x30);
            r5 = r4 + 0x70;
            r7 = t7;
            r8 = t8;
            r0 = t9;
            r1 = 0;
            r2 = t10;
            r3 = 0;
            r14 = 0;
            if (t10 == 0) goto L_240260;
            t11 = *G<u16>(r4 + 0x34);
            r3 = t11;
            r0 = r4 + 0x34;
            r12 = fr + 0;
            r1 = 0;
            if (t11 == 0) goto L_2402c8;
        L_240248:
            t12 = *G<u16>(r2 + 0x12);
            r3 = t12;
            if (t12 != r7) goto L_240274;
            *G<u8>(r2 + 0x11) = 2;
            r3 = 2;
            goto L_2402c8;
        L_240260:
            t13 = (u32)sub_209040(r5);
            t14 = xr.r1;
            r0 = t13;
            r1 = t14;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_240308;
        L_240274:
            t15 = *G<u16>(r0);
            *G<u16>(r0) = (u32)(s32)(s16)(t15 - 1);
            *G<u32>(r12 + (r1 << 2)) = r2;
            r3 = t15 - 1;
            r9 = (u32)(s32)(s16)(t15 - 1);
            r1 = r1 + 1;
            if (r7 == 0) goto L_2402a8;
        L_240294:
            r3 = 0;
        L_240298:
            r2 = *G<u32>(r2 + 0x14);
            if (r3 != 0) goto L_2402c8;
            goto L_2402c0;
        L_2402a8:
            t17 = *G<u16>(r2 + 0x12);
            r3 = (((t17 == r8) || (r8 == 0)) ? 1 : t17);
            if ((t17 == r8) || (r8 == 0)) goto L_240298;
            goto L_240294;
        L_2402c0:
            if (r9 != 0) goto L_240248;
        L_2402c8:
            if (r7 == 0) { *G<u16>(r0) = 0; }
            r3 = (((s32)r1 > (s32)0) ? 3 : 0);
            r0 = 0;
            if ((s32)r1 > (s32)0) {
            L_2402e8:
                t18 = *G<u32>(r12 + (r0 << 2));
                *G<u8>(t18 + 0x11) = r3;
                cnd_2402e8 = (s32)r1 > (s32)(r0 + 1);
                r7 = t18;
                r0 = r0 + 1;
                if (cnd_2402e8) goto L_2402e8;
            }
            *G<u32>(r4 + 0x30) = r2;
            t19 = (u32)sub_209040(r5);
            t20 = xr.r1;
            r0 = t19;
            r1 = t20;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_240308:
    t21 = *G<u16>(r6);
    *G<u8>(r4 + 0xc) = (((t21 & 0xff) != 1) ? 0 : (t21 & 0xff));
    return (((t21 & 0xff) != 1) ? 0 : (t21 & 0xff));
}

// 0x2407f4: machine-generated draft
// not decompiled yet: sub_23E5C4, sub_23EFFC, sub_240680
GFUNC(0x2407f4, u32, sub_2407F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t6{};
    *G<u8>(r0 + 4) = r1;
    if (r1 == 1) { t1 = *G<u32>(r0 + 0x68); }
    if (r1 == 1) { t2 = (u32)sub_240680(((r1 == 1) ? t1 : r0), 0, 0, r3); }
    t3 = *G<u32>(r0 + 0x68);
    *G<u8>(t3 + 0xd) = r1;
    r5 = r0;
    r4 = t3;
    r0 = t3;
    if (r1 != 0) {
        if (r1 != 1) {
            if (r1 != 2) goto L_240884;
            return sub_23E5C4(0x3401b0, *G<u32>(r0) & 0xff);
        }
        t6 = (u32)sub_23E5C4(0x3401b0, *G<u32>(r4) & 0xff);
        *G<u8>(r4 + 0xc) = 0;
        return sub_23EFFC(0x3401b0, *G<u32>(r4) & 0xff);
    }
L_240884:
    return r0;
}

// 0x240998: machine-generated draft
// not decompiled yet: sub_20B2D8, sub_20B310, sub_20D6E8, sub_20DE10, sub_240AB0
GFUNC(0x240998, u32, sub_240998, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(0x2fd2c4);
    r5 = r0;
    r4 = 0x2fd2c4;
    r6 = r1;
    r0 = ((t1 != 0) ? 1 : t1);
    if (t1 == 0) {
        t2 = (u32)sub_20DE10(0, 0, 0, r3);
        if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_20D6E8(0, 0, 0, 0); }
        t5 = (u32)sub_20B310(r6, 0, 0);
        t7 = (u32)sub_20B2D8(r5, r6, t5, 1);
        r0 = t7;
        r1 = t7 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (((s32)(t7 & 0x80000000) < 0)) {
            r1 = 0xd0401834;
            if (r0 == 0xd0401834) goto L_240a24;
            if ((r0 >> 0x1f) != 0) { t8 = (u32)sub_20D6E8(0, 0, 0, r3); }
            if ((r0 >> 0x1f) != 0) { t9 = xr.r1; }
            r1 = (((r0 >> 0x1f) != 0) ? t9 : r1);
            r0 = (((r0 >> 0x1f) != 0) ? t8 : (r0 >> 0x1f));
        }
        t10 = (u32)sub_240AB0();
        r0 = t10 & 0x80000000;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (!((s32)(t10 & 0x80000000) < 0)) goto L_240a2c;
        t12 = os_close(*G<u32>(r5));
        if ((t12 >> 0x1f) != 0) { t13 = (u32)sub_20D6E8(0, 0, 0, r3); }
        if ((t12 >> 0x1f) != 0) { t14 = xr.r1; }
        r0 = (((t12 >> 0x1f) != 0) ? t13 : (t12 >> 0x1f));
        r1 = (((t12 >> 0x1f) != 0) ? t14 : r1);
    L_240a24:
        r0 = 0;
    }
    return r0;
L_240a2c:
    *G<u8>(r4) = 1;
    return 1;
}

// 0x240a40: machine-generated draft
// not decompiled yet: sub_20D6E8, sub_240AE0
GFUNC(0x240a40, u32, sub_240A40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_240AE0(fr + 0);
    t2 = xr.r1;
    if ((t1 >> 0x1f) != 0) { t3 = (u32)sub_20D6E8(0, 0, 0, 0); }
    if ((t1 >> 0x1f) != 0) { t4 = xr.r1; }
    t5 = *G<u32>(r0);
    r4 = r0;
    r5 = 0;
    r1 = (((t1 >> 0x1f) != 0) ? t4 : t2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = os_close(r0);
        *G<u32>(r4) = r5;
        r0 = t6;
    }
    t7 = *G<u32>(fr + 0);
    *G<u32>(r4) = t7;
    return t7;
}

// 0x2411c4: machine-generated draft
// not decompiled yet: sub_1C6844, sub_1C693C, sub_1C6A28, sub_20D6E8
GFUNC(0x2411c4, u32, sub_2411C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f16{}, f17{}, f18{};
    u32 t1{}, t11{}, t2{}, t3{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t72{}, t73{}, t80{}, t81{}, t82{}, t83{};
    float t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t20{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t6{}, t62{}, t63{}, t64{}, t65{}, t67{}, t68{}, t69{}, t7{}, t70{}, t74{}, t75{}, t76{}, t77{}, t78{}, t8{}, t9{};
    const Frame fr(240, 8);   // 232 bytes of locals, 2 stack arguments
    *G<u32>(fr + 232) = a4;
    *G<u32>(fr + 236) = a5;
    t1 = *G<u32>(fr + 0xe8);
    t2 = *G<u32>(fr + 0xec);
    r4 = r0;
    r7 = r1;
    r8 = r2;
    r9 = r3;
    f16 = f0;
    f17 = f1;
    f18 = 0.0f;
    r10 = t1;
    r11 = t2;
    if (!(f1 < 0.0f)) {
        r0 = f2u(f17);
        if ((s32)f2u(f17) <= (s32)0x3f800000) goto L_24120c;
    }
    t3 = (u32)sub_20D6E8(0, 0, 0, r3);
    t4 = xr.r1;
    r0 = t3;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_24120c:
    *G<float>(r4 + 0x50) = f16;
    t5 = *G<float>(r4 + 0xc);
    t6 = *G<float>(r4 + 8);
    t7 = *G<float>(r4 + 0x48);
    t8 = *G<float>(r4 + 0x10);
    t9 = *G<float>(0x33c804);
    t10 = *G<float>(r4 + 0x14);
    if (!(t10 > f16)) { *G<float>(r4 + 0x5c) = f18; }
    f0 = (!(t10 > f16) ? f18 : t10);
    f2 = t8;
    r0 = 0x33c7f8;
    f1 = ((fabsf((t5 - t6)) * f16) / (t8 * t9)) * t7;
    f4 = t8 * t9;
    f3 = fabsf((t5 - t6)) * f16;
    f5 = (fabsf((t5 - t6)) * f16) / (t8 * t9);
    if (t10 > f16) {
        *G<float>(r4 + 0x5c) = (f0 / (f0 - f16)) * f1;
        f3 = f0 - f16;
        f4 = f0 / (f0 - f16);
        f0 = (f0 / (f0 - f16)) * f1;
    }
    *G<float>(r4 + 0x5c) = f0 * f17;
    t11 = *G<u8>(0x1ff81084);
    t12 = *G<float>(r4);
    if (t11 == 0) { t13 = *G<float>(0x1ff81080); }
    *G<float>(r4 + 0x5c) = (((t11 == 0) ? t13 : f18) * 0.5f) * (f0 * f17);
    t14 = ((((((t11 == 0) ? t13 : f18) * 0.5f) * (f0 * f17)) * f2) / f16) + t12;
    *G<float>(fr + 0x68) = t14;
    t15 = *G<float>(r4 + 0x10);
    t17 = ((((((t11 == 0) ? t13 : f18) * 0.5f) * (f0 * f17)) * t15) / f16) + *G<float>(r4 + 4);
    *G<float>(fr + 0x6c) = t17;
    t18 = *G<float>(r4 + 0x5c);
    t19 = *G<float>(r4 + 0x10);
    t20 = *G<float>(r4 + 0x50);
    *G<float>(fr + 0x24) = *G<float>(r4 + 4) - ((t18 * t19) / t20);
    t22 = *G<float>(r4 + 0x5c);
    t23 = *G<float>(r4 + 0x10);
    t24 = *G<float>(r4 + 0x50);
    *G<float>(fr + 0x20) = *G<float>(r4) - ((t22 * t23) / t24);
    t26 = *G<float>(r4 + 8);
    *G<float>(fr + 0x28) = t26;
    *G<float>(fr + 0x70) = t26;
    t27 = *G<float>(r4 + 0xc);
    *G<float>(fr + 0x2c) = t27;
    *G<float>(fr + 0x74) = t27;
    t28 = *G<float>(r4 + 0x10);
    *G<float>(fr + 0x30) = t28;
    *G<float>(fr + 0x78) = t28;
    t29 = *G<float>(r4 + 0x14);
    *G<float>(fr + 0x34) = t29;
    *G<float>(fr + 0x7c) = t29;
    t30 = *G<float>(r4 + 0x24);
    t31 = *G<float>(r4 + 0x5c);
    *G<float>(fr + 0x80) = t30 * t31;
    t32 = *G<float>(r4 + 0x28);
    *G<float>(fr + 0x84) = t32 * t31;
    t33 = *G<float>(r4 + 0x2c);
    *G<float>(fr + 0x88) = t33 * t31;
    t34 = *G<float>(r4 + 0x18);
    *G<float>(fr + 0x80) = t34 - (t30 * t31);
    t35 = *G<float>(r4 + 0x1c);
    *G<float>(fr + 0x84) = t35 - (t32 * t31);
    t36 = *G<float>(r4 + 0x20);
    *G<float>(fr + 0x88) = t36 - (t33 * t31);
    *G<float>(fr + 0xa4) = (t34 - (t30 * t31)) + *G<float>(r4 + 0x3c);
    *G<float>(fr + 0xa8) = (t35 - (t32 * t31)) + *G<float>(r4 + 0x40);
    *G<float>(fr + 0xac) = (t36 - (t33 * t31)) + *G<float>(r4 + 0x44);
    t40 = *G<u32>(r4 + 0x24);
    t41 = *G<u32>(r4 + 0x28);
    t42 = *G<u32>(r4 + 0x2c);
    *G<u32>(fr + 0x8c) = t40;
    *G<u32>(fr + 0x90) = t41;
    *G<u32>(fr + 0x94) = t42;
    t43 = *G<u32>(r4 + 0x30);
    t44 = *G<u32>(r4 + 0x34);
    t45 = *G<u32>(r4 + 0x38);
    *G<u32>(fr + 0x98) = t43;
    *G<u32>(fr + 0x9c) = t44;
    *G<u32>(fr + 0xa0) = t45;
    t46 = *G<float>(r4 + 0x24);
    t47 = *G<float>(r4 + 0x5c);
    *G<float>(fr + 0x38) = t46 * t47;
    t48 = *G<float>(r4 + 0x28);
    *G<float>(fr + 0x3c) = t48 * t47;
    t49 = *G<float>(r4 + 0x2c);
    *G<float>(fr + 0x40) = t49 * t47;
    t50 = *G<float>(r4 + 0x18);
    *G<float>(fr + 0x38) = t50 + (t46 * t47);
    t51 = *G<float>(r4 + 0x1c);
    *G<float>(fr + 0x3c) = t51 + (t48 * t47);
    t52 = *G<float>(r4 + 0x20);
    *G<float>(fr + 0x40) = t52 + (t49 * t47);
    *G<float>(fr + 0x5c) = (t50 + (t46 * t47)) + *G<float>(r4 + 0x3c);
    *G<float>(fr + 0x60) = (t51 + (t48 * t47)) + *G<float>(r4 + 0x40);
    *G<float>(fr + 0x64) = (t52 + (t49 * t47)) + *G<float>(r4 + 0x44);
    t56 = *G<u32>(r4 + 0x24);
    t57 = *G<u32>(r4 + 0x28);
    t58 = *G<u32>(r4 + 0x2c);
    *G<u32>(fr + 0x44) = t56;
    *G<u32>(fr + 0x48) = t57;
    *G<u32>(fr + 0x4c) = t58;
    t59 = *G<u32>(r4 + 0x30);
    t60 = *G<u32>(r4 + 0x34);
    t61 = *G<u32>(r4 + 0x38);
    *G<u32>(fr + 0x50) = t59;
    *G<u32>(fr + 0x54) = t60;
    *G<u32>(fr + 0x58) = t61;
    t62 = *G<float>(r4 + 0x10);
    t63 = *G<float>(r4 + 0x14);
    *G<float>(r4 + 0x54) = t62;
    *G<float>(r4 + 0x58) = t63;
    t64 = *G<float>(r4 + 4);
    t65 = *G<float>(r4);
    *G<float>(r4 + 0x4c) = fabsf((t64 - t65)) * (*G<float>(r4 + 0x50) / t62);
    t67 = *G<float>(fr + 0x6c);
    t68 = *G<float>(fr + 0x70);
    t69 = *G<float>(fr + 0x74);
    t70 = *G<float>(fr + 0x78);
    t72 = (u32)sub_1C6A28(r7, 0, 0, 0, t14, t67, 0, 0, t68, t69, 0, 0, t70, *G<float>(fr + 0x7c));
    t73 = (u32)sub_1C693C(r7, r11);
    t74 = *G<float>(fr + 0x20);
    t75 = *G<float>(fr + 0x24);
    t76 = *G<float>(fr + 0x28);
    t77 = *G<float>(fr + 0x2c);
    t78 = *G<float>(fr + 0x30);
    t80 = (u32)sub_1C6A28(r9, 0, 0, 0, t74, t75, 0, 0, t76, t77, 0, 0, t78, *G<float>(fr + 0x34));
    t81 = (u32)sub_1C693C(r9, r11);
    t82 = (u32)sub_1C6844(r8, fr + 0x80, fr + 0x98, fr + 0xa4);
    t83 = (u32)sub_1C6844(r10, fr + 0x38, fr + 0x50, fr + 0x5c);
    return t83;
}

// 0x241974: machine-generated draft
// not decompiled yet: sub_20B2D8, sub_20B310, sub_20D6E8, sub_20DE10, sub_241CB8
GFUNC(0x241974, u32, sub_241974, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t24{}, t3{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_2419c8{}, cnd_241a88{};
    t1 = *G<u8>(0x2f0610);
    r4 = r0;
    r6 = r1;
    r5 = r2;
    r8 = 0x2f0610;
    r0 = ((t1 != 0) ? 0xd82053f9 : t1);
    if (t1 == 0) {
        t2 = (u32)sub_20DE10(0, 0, 0, r3);
        if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_20D6E8(0, 0, 0, 0); }
        t5 = (u32)sub_20B310(r6, 0, 0);
        t7 = (u32)sub_20B2D8(r4, r6, t5, 1);
        r0 = t7;
        r1 = t7 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (((s32)(t7 & 0x80000000) < 0)) {
            cnd_2419c8 = r0 == 0xd0401834;
            r1 = 0xd0401834;
            r0 = ((r0 == 0xd0401834) ? 0xc8a053f9 : r0);
            if (cnd_2419c8) goto L_241a00;
            if ((r0 >> 0x1f) != 0) { t8 = (u32)sub_20D6E8(0, 0, 0, r3); }
            if ((r0 >> 0x1f) != 0) { t9 = xr.r1; }
            r1 = (((r0 >> 0x1f) != 0) ? t9 : r1);
            r0 = (((r0 >> 0x1f) != 0) ? t8 : (r0 >> 0x1f));
        }
        if (r5 == 0) goto L_241a04;
        t11 = os_close(*G<u32>(r4));
        if ((t11 >> 0x1f) != 0) { t12 = (u32)sub_20D6E8(0, 0, 0, r3); }
        if ((t11 >> 0x1f) != 0) { t13 = xr.r1; }
        r0 = 0;
        r1 = (((t11 >> 0x1f) != 0) ? t13 : r1);
    }
L_241a00:
    return r0;
L_241a04:
    r7 = 0xf9605002;
    r6 = 0xc9405001;
    r9 = 0xd82053f8;
L_241a10:
    t14 = (u32)sub_241CB8();
    r0 = t14;
    r1 = t14 & 0x80000000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((s32)(t14 & 0x80000000) < 0)) goto L_241a98;
    if (r0 == r6) {
        t16 = os_close(*G<u32>(r4));
        if ((t16 >> 0x1f) != 0) { t17 = (u32)sub_20D6E8(0, 0, 0, r3); }
        return r6;
    }
    r1 = (r0 & 0x3fc00) >> 0xa;
    if (((r0 & 0x3fc00) >> 0xa) == 0xb) {
        if (r0 != r9) goto L_241a88;
    }
    t20 = os_close(*G<u32>(r4));
    r0 = t20 >> 0x1f;
    if ((t20 >> 0x1f) == 0) goto L_241ab4;
L_241a74:
    t21 = (u32)sub_20D6E8(0, 0, 0, r3);
    t22 = xr.r1;
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_241ab4;
L_241a88:
    cnd_241a88 = (s32)(r5 + 1) < (s32)2;
    r5 = r5 + 1;
    if (cnd_241a88) goto L_241a10;
    goto L_241aa0;
L_241a98:
    if ((s32)r5 < (s32)2) goto L_241abc;
L_241aa0:
    t24 = os_close(*G<u32>(r4));
    r0 = t24 >> 0x1f;
    if ((t24 >> 0x1f) != 0) goto L_241a74;
L_241ab4:
    return r7;
L_241abc:
    *G<u8>(r8) = 1;
    return 0;
}

// 0x2433f4: machine-generated draft
// not decompiled yet: sub_1C6450, sub_1C64B8, sub_1C652C, sub_1C6568, sub_1F997C, sub_24EBBC, sub_24EDC0, sub_24F3BC, sub_24F67C, sub_2517F0, sub_251A34, sub_251C40, sub_251F10, sub_2521F8, sub_252494, sub_252770, sub_252974, sub_252BEC
GFUNC(0x2433f4, u32, sub_2433F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 sv_243f78_r1{}, t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t128{}, t129{}, t13{}, t130{}, t132{}, t134{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t15{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t157{}, t159{}, t16{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t171{}, t173{}, t174{}, t175{}, t177{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t97{}, t98{};
    u64 t127{};
    float t106{}, t107{}, t108{}, t178{}, t179{}, t2{}, t3{}, t36{}, t42{}, t49{}, t53{}, t76{}, t77{}, t78{}, t84{}, t85{}, t86{};
    bool cnd_243474{}, cnd_2434ac{}, cnd_243630{}, cnd_2436d4{}, cnd_2439a8{}, cnd_243a10{}, cnd_243ab8{}, cnd_243b04{}, cnd_243b38{}, cnd_243b54{}, cnd_243da4{}, cnd_243e44{}, cnd_243fc8{};
    u32 fl_2435a0a{}, fl_2435a0b{}, fl_2435c4a{}, fl_2435c4b{}, fl_243614a{}, fl_243614b{};
    const Frame fr(120);   // 120 bytes of locals
    *G<u32>(fr + 72) = r0;
    *G<u32>(fr + 76) = r1;
    *G<u32>(fr + 80) = r2;
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<float>(t1 + 0x258);
    t3 = *G<float>(t1 + 0x254);
    r8 = r0;
    r11 = r1;
    f17 = t2;
    f18 = t3;
    f16 = t3 - t2;
    r1 = 0x3727c5ac;
    r0 = f2u((t3 - t2));
    if ((s32)f2u((t3 - t2)) > (s32)0x3727c5ac) {
        t4 = *G<u32>(fr + 0x50);
        t5 = *G<u32>(r8 + 0x4c);
        r0 = t4;
        r5 = t5;
        if (t4 != 0) {
            t6 = *G<u8>(r5 + 0xd0);
            t7 = *G<u32>(r5 + 0x1ac);
            *G<u8>(r5 + 0xd0) = ((t6 == 0) ? 1 : ((t6 != 0) ? 0 : t6));
            *G<u8>(t7 + 0x30) = ((t6 == 0) ? 1 : ((t6 != 0) ? 0 : t6));
            t8 = *G<u16>(0x1a6 + r5);
            r0 = 1 - ((t6 != 0) ? 1 : 0);
            r1 = t7;
            r6 = ((t6 != 0) ? 1 : 0);
            r4 = 0;
            r9 = t8 + 1;
            r7 = (1 - ((t6 != 0) ? 1 : 0)) & 0xff;
        L_243474:
            t9 = *G<u32>(((r5 + (r4 << 3)) + (r6 << 2)) + 0xe4);
            t10 = *G<u32>(((r5 + (r4 << 3)) + (r7 << 2)) + 0xe4);
            cnd_243474 = r4 == 0xd;
            r0 = t10;
            r1 = t9;
            r4 = ((r4 == 0xd) ? 0xe : r4);
            if (cnd_243474) goto L_243474;
            if (r1 != r0) {
                t12 = (u32)sub_1F997C(r0, r1, *G<u32>((r5 + (r4 << 2)) + 0x164) * r9, r3);
                r2 = 0;
                r0 = t12;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_2434ac = (s32)(r4 + 1) < (s32)0x10;
            r4 = r4 + 1;
            if (cnd_2434ac) goto L_243474;
            t13 = *G<u32>(r5 + 0x1bc);
            *G<u32>(r5 + 0x1bc) = 1 - t13;
            t14 = *G<u32>(fr + 0x50);
            r0 = t14;
            r1 = 1 - t13;
            if (t14 != 0) goto L_243528;
        }
        t15 = *G<u8>(r8 + 0x8c);
        if (t15 != 0) { t16 = *G<u32>(r11 + 0x3c); }
        r0 = ((t15 != 0) ? t16 : t15);
        if (!((t15 == 0) || (((t15 != 0) ? t16 : t15) == 0))) {
            t17 = *G<u8>(r5 + 0xd1);
            r0 = *G<u16>(0x1a6 + r5) + 1;
            r2 = t17;
            r1 = 0;
            if (t17 != 0) {
                t19 = *G<u8>(r5 + 0xd0);
                t20 = *G<u32>((r5 + (((t19 != 0) ? 1 : r1) << 2)) + 0xe4);
                r2 = t19;
                r1 = t20;
            }
            t21 = *G<u32>(r11 + 0x3c);
            t22 = (u32)sub_1F997C(t21, r1, (r0 + (r0 << 1)) << 2, t21);
            r3 = 0;
            r0 = t22;
            r2 = 0;
            r1 = 0;
            r14 = 0;
        }
    L_243528:
        t23 = *G<u32>(r5 + 0xcc);
        *G<u32>(fr + 0x1c) = t23;
        t24 = *G<u32>(r5 + 0xc8);
        r0 = t23;
        r9 = t24;
        if (t23 != 0) {
            t25 = *G<u32>(r8 + 0x68);
            t26 = *G<u32>(r8 + 0x6c);
            r4 = t25;
            r7 = t26;
            if (t25 != t26) {
                *G<u32>(fr + 0x24) = r8 + 0x50;
                *G<u32>(fr + 0x28) = r5 + 0x60;
                *G<u32>(fr + 0x20) = r5 + 0x68;
                *G<u32>(fr + 0x18) = r5 + 0x100;
                r0 = r5 + 0x100;
                r10 = 0x800002;
                f20 = 0.0f;
                f21 = -1.0f;
                f19 = 1.0f;
                r6 = 0;
            L_243580:
                t27 = *G<u32>(r4 + 4);
                r1 = r4;
                r0 = t27;
                r4 = r4 + 0x1c;
                if (t27 != 0) {
                    t28 = *G<u8>(r0 + 5);
                    r2 = t28;
                    if (t28 != 0) {
                        t29 = *G<u32>(r5 + 0x1bc);
                        t30 = *G<u32>(r1 + 0xc);
                        t31 = *G<u32>((r1 + (t29 << 2)) + 0x10);
                        fl_2435a0a = t30;
                        fl_2435a0b = r10;
                        r3 = t30 - 0x800002;
                        r2 = t30;
                        r12 = t31;
                        if (t30 != r10) {
                            if ((s32)fl_2435a0a < (s32)fl_2435a0b) {
                                fl_2435c4a = r2;
                                fl_2435c4b = 0x100000;
                                if (r2 == 0x100000) goto L_243744;
                                if ((s32)fl_2435c4a <= (s32)fl_2435c4b) {
                                    if (r2 == 0x80000000) goto L_24366c;
                                    if (r2 == 0x20000) goto L_243840;
                                    if (r2 == 0x40000) goto L_243a8c;
                                    if (r2 != 0x80000) goto L_243c58;
                                    goto L_243a58;
                                }
                                if (r2 == 0x200000) goto L_24372c;
                                r3 = r2 - 0x400001;
                                if ((r2 - 0x400000) == 1) goto L_243710;
                                if (r3 != 0x400000) goto L_243c58;
                                goto L_243978;
                            }
                            fl_243614a = r3;
                            fl_243614b = 0x77ffffe;
                            r2 = 0x77ffffe;
                            r14 = r3 - 0x77ffffe;
                            if (r3 == 0x77ffffe) goto L_2438a4;
                            if ((s32)fl_243614a <= (s32)fl_243614b) {
                                if (r3 == 2) goto L_2439e0;
                                cnd_243630 = (r3 + 0xff800002) == 0;
                                r12 = 0xff800002;
                                r3 = r3 - 0x7ffffe;
                                if (cnd_243630) goto L_2438c4;
                                if (r3 == 0x1000000) goto L_243bac;
                                if (r3 != 0x3000000) goto L_243c58;
                                goto L_243aa8;
                            }
                            if (r14 == 0x8000000) goto L_24388c;
                            if (r14 == 0x18000000) goto L_24375c;
                            if (r14 != 0x38000000) goto L_243c58;
                            goto L_243bd8;
                        L_24366c:
                            t32 = *G<u32>(r0 + 8);
                            t33 = *G<u8>((r5 + t32) + 0xd1);
                            r3 = ((t33 == 0) ? 0 : t32);
                            r1 = r5;
                            r12 = 0;
                            r14 = t33;
                            if (t33 != 0) {
                                t34 = *G<u8>(r1 + 0xd0);
                                t35 = *G<u32>(((r5 + (r3 << 3)) + (((t34 != 0) ? 1 : r12) << 2)) + 0xe4);
                                r14 = t34;
                                r3 = t35;
                                r12 = ((t34 != 0) ? 1 : r12);
                            }
                            t36 = *G<float>(r0 + 0x10);
                            t37 = *G<u32>(fr + 0x18);
                            t38 = *G<u16>(t37 + 0xa6);
                            t39 = *G<u16>(t37 + 0xa4);
                            f0 = f19 - f16 * (f19 - t36);
                            f2 = f19 - t36;
                            f1 = f16;
                            r0 = t37;
                            r2 = r3;
                            r1 = t39;
                            r3 = t38 + 1;
                            if (t39 >= (t38 + 1)) goto L_243c58;
                        L_2436d4:
                            *G<float>(r2 + ((r1 + (r1 << 1)) << 2)) = *G<float>(r2 + ((r1 + (r1 << 1)) << 2)) * f0;
                            *G<float>((r2 + ((r1 + (r1 << 1)) << 2)) + 4) = *G<float>((r2 + ((r1 + (r1 << 1)) << 2)) + 4) * f0;
                            t42 = *G<float>((r2 + ((r1 + (r1 << 1)) << 2)) + 8);
                            *G<float>((r2 + ((r1 + (r1 << 1)) << 2)) + 8) = t42 * f0;
                            cnd_2436d4 = (r1 + 1) < r3;
                            r0 = r2 + ((r1 + (r1 << 1)) << 2);
                            f1 = t42 * f0;
                            r1 = r1 + 1;
                            if (cnd_2436d4) goto L_2436d4;
                            goto L_243c58;
                        L_243710:
                            t43 = (u32)sub_2517F0(r0, r5, r6, 0, f18, f1);
                            r2 = 0;
                            r1 = 0;
                            r0 = t43;
                            r3 = 0;
                            r14 = 0;
                            goto L_243c58;
                        L_24372c:
                            t44 = (u32)sub_252770(r0, r5, 0, 0, f18);
                            f0 = f18;
                            r1 = 0;
                            r0 = t44;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            goto L_243c58;
                        L_243744:
                            t45 = (u32)sub_252974(r0, r5, 0, 0, f18);
                            f0 = f18;
                            r1 = 0;
                            r0 = t45;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            goto L_243c58;
                        L_24375c:
                            t46 = *G<u32>(r0 + 0x14);
                            t47 = *G<u32>(r0 + 0x18);
                            t48 = *G<u32>(r0 + 0x1c);
                            *G<u32>(fr + 0) = t46;
                            *G<u32>(fr + 4) = t47;
                            *G<u32>(fr + 8) = t48;
                            t49 = *G<float>(r0 + 0x10);
                            t50 = (((u2f(t46) * u2f(t46)) + u2f(t47) * u2f(t47)) + u2f(t48) * u2f(t48)) != f20;
                            r1 = t46;
                            r2 = t47;
                            r3 = t48;
                            f4 = u2f(t46);
                            f2 = u2f(t47);
                            f3 = u2f(t48);
                            f0 = t49 * f16;
                            f1 = ((u2f(t46) * u2f(t46)) + u2f(t47) * u2f(t47)) + u2f(t48) * u2f(t48);
                            if (t50 == 0) {
                                *G<float>(fr + 0) = f20;
                                *G<float>(fr + 4) = f21;
                                *G<float>(fr + 8) = f20;
                                f3 = f20;
                                f1 = f20;
                                f2 = f21;
                            } else {
                                *G<float>(fr + 0) = f4 * (f19 / sqrtf(f1));
                                *G<float>(fr + 4) = f2 * (f19 / sqrtf(f1));
                                *G<float>(fr + 8) = f3 * (f19 / sqrtf(f1));
                                f5 = sqrtf(f1);
                                f4 = f4 * (f19 / sqrtf(f1));
                                f2 = f2 * (f19 / sqrtf(f1));
                                f1 = f3 * (f19 / sqrtf(f1));
                            }
                            *G<float>(fr + 0) = *G<float>(fr + 0) * f0;
                            *G<float>(fr + 4) = *G<float>(fr + 4) * f0;
                            t53 = *G<float>(fr + 8);
                            *G<float>(fr + 8) = t53 * f0;
                            t54 = *G<u32>(fr + 0x18);
                            t55 = *G<u16>(t54 + 0xa4);
                            t57 = (u32)sub_1C6450(r12 + ((t55 + (t55 << 1)) << 2), fr + 0, ((u32)*G<u16>(t54 + 0xa6) - t55) + 1);
                            f1 = t53;
                            f0 = t53 * f0;
                            r3 = 0;
                            r0 = t57;
                            r1 = fr + 0;
                            r2 = 0;
                            r14 = 0;
                            goto L_243c58;
                        L_243840:
                            t58 = *G<u8>(r5 + 0xd1);
                            r14 = t58;
                            r1 = ((t58 == 0) ? 0 : r5);
                            r3 = 0;
                            if (t58 != 0) {
                                t59 = *G<u8>(r1 + 0xd0);
                                t60 = *G<u32>((r5 + (((t59 != 0) ? 1 : r3) << 2)) + 0xe4);
                                r14 = t59;
                                r3 = ((t59 != 0) ? 1 : r3);
                                r1 = t60;
                            }
                            t61 = (u32)sub_24F3BC(r12, r1, r0, r5, f16);
                            r2 = 0;
                            r3 = 0;
                            r0 = t61;
                            r1 = 0;
                            r14 = 0;
                            goto L_243c58;
                        L_24388c:
                            t62 = (u32)sub_24EBBC(r0, r5, 0, 0, f16);
                            r1 = 0;
                            r0 = t62;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            goto L_243c58;
                        L_2438a4:
                            t63 = (u32)sub_24F67C(r0, r5, r8 + 0x50, 0, f18, f17);
                            r2 = 0;
                            r1 = 0;
                            r0 = t63;
                            r3 = 0;
                            r14 = 0;
                            goto L_243c58;
                        L_2438c4:
                            t64 = (u32)sub_2521F8(r0, r5, r6, 0, f18, f1);
                            r2 = 0;
                            r1 = 0;
                            r0 = t64;
                            r3 = 0;
                            r14 = 0;
                            goto L_243c58;
                        }
                        t65 = *G<u32>(r1 + 0x18);
                        r1 = 1 & ~t65;
                        r3 = 1;
                        if ((1 & ~t65) != 0) {
                            t66 = *G<u32>(r0 + 0x18);
                            t67 = *G<u32>(r0 + 0x10);
                            t68 = *G<u32>(r0 + 0x14);
                            *G<u32>(fr + 8) = t66;
                            *G<u32>(fr + 0) = t67;
                            *G<u32>(fr + 4) = t68;
                            *G<float>(fr + 0) = u2f(t67) * f16;
                            *G<float>(fr + 4) = u2f(t68) * f16;
                            *G<float>(fr + 8) = u2f(t66) * f16;
                            t69 = *G<u32>(fr + 0x18);
                            t70 = *G<u16>(t69 + 0xa6);
                            t71 = *G<u16>(t69 + 0xa4);
                            t72 = (u32)sub_1C6450(r12 + ((t71 + (t71 << 1)) << 2), fr + 0, (t70 - t71) + 1);
                            r1 = fr + 0;
                            r0 = t72;
                            r2 = 0;
                            f0 = u2f(t66) * f16;
                            r3 = 0;
                            r14 = 0;
                            goto L_243c58;
                        }
                        t73 = (u32)sub_251F10(r0, r5, r6, 0, f18, f16);
                        r2 = 0;
                        r1 = 0;
                        r0 = t73;
                        r3 = 0;
                        r14 = 0;
                        goto L_243c58;
                    L_243978:
                        t74 = *G<u32>(r1 + 0x18);
                        r1 = 1 & ~t74;
                        r3 = 1;
                        if ((1 & ~t74) != 0) {
                            t75 = *G<u32>(fr + 0x18);
                            t76 = *G<float>(r0 + 0x10);
                            t77 = *G<float>(r0 + 0x14);
                            t78 = *G<float>(r0 + 0x18);
                            t79 = *G<u16>(t75 + 0xa6);
                            t80 = *G<u16>(t75 + 0xa4);
                            r3 = t75;
                            r0 = t80;
                            f0 = t76;
                            f1 = t77;
                            f2 = t78;
                            r1 = t79 + 1;
                            if (t80 >= (t79 + 1)) goto L_243c58;
                        L_2439a8:
                            *G<float>(r12 + ((r0 + (r0 << 1)) << 2)) = f0;
                            *G<float>((r12 + ((r0 + (r0 << 1)) << 2)) + 4) = f1;
                            *G<float>((r12 + ((r0 + (r0 << 1)) << 2)) + 8) = f2;
                            cnd_2439a8 = (r0 + 1) < r1;
                            r2 = r12 + ((r0 + (r0 << 1)) << 2);
                            r0 = r0 + 1;
                            if (cnd_2439a8) goto L_2439a8;
                            goto L_243c58;
                        }
                        t81 = (u32)sub_252494(r0, r5, r6, 0, f18, f1);
                        r2 = 0;
                        r1 = 0;
                        r0 = t81;
                        r3 = 0;
                        r14 = 0;
                        goto L_243c58;
                    L_2439e0:
                        t82 = *G<u32>(r1 + 0x18);
                        r1 = 1 & ~t82;
                        r3 = 1;
                        if ((1 & ~t82) != 0) {
                            t83 = *G<u32>(fr + 0x18);
                            t84 = *G<float>(r0 + 0x10);
                            t85 = *G<float>(r0 + 0x14);
                            t86 = *G<float>(r0 + 0x18);
                            t87 = *G<u16>(t83 + 0xa6);
                            t88 = *G<u16>(t83 + 0xa4);
                            r3 = t83;
                            r0 = t88;
                            f0 = t84;
                            f1 = t85;
                            f2 = t86;
                            r1 = t87 + 1;
                            if (t88 >= (t87 + 1)) goto L_243c58;
                        L_243a10:
                            *G<float>(r12 + ((r0 + (r0 << 1)) << 2)) = f0 * f16;
                            *G<float>((r12 + ((r0 + (r0 << 1)) << 2)) + 4) = f1 * f16;
                            *G<float>((r12 + ((r0 + (r0 << 1)) << 2)) + 8) = f2 * f16;
                            cnd_243a10 = (r0 + 1) < r1;
                            f5 = f2 * f16;
                            f3 = f0 * f16;
                            f4 = f1 * f16;
                            r2 = r12 + ((r0 + (r0 << 1)) << 2);
                            r0 = r0 + 1;
                            if (cnd_243a10) goto L_243a10;
                            goto L_243c58;
                        }
                        t89 = (u32)sub_252BEC(r0, r5, r6, 0, f18, f16);
                        r2 = 0;
                        r1 = 0;
                        r0 = t89;
                        r3 = 0;
                        r14 = 0;
                        goto L_243c58;
                    L_243a58:
                        t90 = *G<u32>(fr + 0x50);
                        r3 = t90;
                        r1 = 0;
                        if (t90 == 0) {
                            t91 = *G<u8>(r8 + 0x8c);
                            if (t91 != 0) { t92 = *G<u32>(r11 + 0x3c); }
                            r3 = t91;
                            r1 = ((t91 != 0) ? t92 : r1);
                        }
                        t93 = (u32)sub_251A34(r0, r5, r1);
                        r2 = 0;
                        r1 = 0;
                        r0 = t93;
                        r3 = 0;
                        r14 = 0;
                        goto L_243c58;
                    L_243a8c:
                        t94 = (u32)sub_251C40(r0, r5, r6, 0, f18, f1);
                        r2 = 0;
                        r1 = 0;
                        r0 = t94;
                        r3 = 0;
                        r14 = 0;
                        goto L_243c58;
                    L_243aa8:
                        t95 = *G<u32>(fr + 0x50);
                        r3 = *G<u8>(r5 + 0xde);
                        if (t95 == 0) goto L_243b38;
                        cnd_243ab8 = r3 == 0;
                        r3 = 1;
                        if (cnd_243ab8) goto L_243ae0;
                        t97 = *G<u8>(r5 + 0xd0);
                        r12 = t97;
                        r3 = ((t97 != 0) ? 0 : r3);
                    L_243ad0:
                        t98 = *G<u32>(fr + 0x20);
                        r2 = *G<u32>((t98 + (r3 << 2)) + 0xe4);
                        r3 = t98 + (r3 << 2);
                        goto L_243ae4;
                    L_243ae0:
                        r2 = 0;
                    L_243ae4:
                        *G<u32>(fr + 0x2c) = r2;
                        t100 = *G<u32>(r8 + 8);
                        r14 = t100;
                        if (t100 != 0) {
                            t101 = *G<u32>(r14);
                            r12 = t101;
                            r3 = 0x40000001 & ~t101;
                            r14 = (((0x40000001 & ~t101) != 0) ? 0 : r14);
                        }
                        t102 = *G<u32>(r14 + 0x44);
                        t103 = ((((t102 != 0) ? (t102 + (r14 + 0x44)) : t102) == 0) ? 1 : ((t102 != 0) ? (t102 + (r14 + 0x44)) : t102));
                        cnd_243b04 = ((t102 != 0) ? (t102 + (r14 + 0x44)) : t102) == 0;
                        r3 = t103;
                        r12 = ((((t102 != 0) ? (t102 + (r14 + 0x44)) : t102) == 0) ? 0 : r12);
                        r14 = r14 + 0x44;
                        if (cnd_243b04) goto L_243b54;
                        t104 = *G<u8>(r3 + 4);
                        r3 = t104;
                        r12 = ((t104 == 0) ? (r9 - 1) : ((t104 != 0) ? 0 : r12));
                        if (t104 == 0) goto L_243b54;
                        goto L_243b60;
                    L_243b38:
                        cnd_243b38 = r3 == 0;
                        r3 = 0;
                        if (cnd_243b38) goto L_243ae0;
                        t105 = *G<u8>(r5 + 0xd0);
                        r12 = t105;
                        r3 = ((t105 != 0) ? 1 : r3);
                        goto L_243ad0;
                    L_243b54:
                        cnd_243b54 = r3 == 0;
                        r3 = ((r3 == 0) ? 0xffffffff : r3);
                        if (cnd_243b54) goto L_243b64;
                    L_243b60:
                        r3 = 1;
                    L_243b64:
                        t106 = *G<float>(r1 + 8);
                        t107 = *G<float>(fr + 0x24);
                        t108 = *G<float>(fr + 0x1c);
                        *G<float>(fr + 8) = t106;
                        *G<u32>(fr + 0xc) = r8;
                        *G<u32>(fr + 0x10) = r11;
                        *G<float>(fr + 0x14) = t107;
                        *G<u32>(fr + 0) = r3;
                        *G<float>(fr + 4) = t108;
                        t110 = (u32)sub_24EDC0(r0, r5, *G<u32>(fr + 0x2c), r12, f18, f17, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
                        r2 = 0;
                        r1 = 0;
                        r3 = 0;
                        r0 = t110;
                        r14 = 0;
                        goto L_243c58;
                    L_243bac:
                        *G<u32>(fr + 0) = r0;
                        t111 = *G<u32>(r1 + 8);
                        r3 = t111;
                        if (t111 == 0) goto L_243c58;
                        t112 = fcallx(r3, r11, r8, fr + 0, r3, f17, f18, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                        t179 = xr.s1;
                        t178 = xr.s0;
                        f1 = t179;
                        f0 = t178;
                        r2 = 0;
                        r1 = 0;
                        r0 = t112;
                        r3 = 0;
                        r14 = 0;
                        goto L_243c58;
                    L_243bd8:
                        t113 = *G<u8>(r5 + 0xd1);
                        r3 = t113;
                        r0 = r5;
                        r1 = 0;
                        r12 = ((t113 == 0) ? 0 : r12);
                        if (t113 != 0) {
                            t114 = *G<u8>(r0 + 0xd0);
                            t115 = *G<u32>((r5 + (((t114 != 0) ? 1 : r1) << 2)) + 0xe4);
                            r3 = t114;
                            r0 = r5 + (((t114 != 0) ? 1 : r1) << 2);
                            r12 = t115;
                            r1 = ((t114 != 0) ? 1 : r1);
                        }
                        t116 = *G<u8>(r5 + 0xdd);
                        r0 = 0;
                        if (t116 != 0) {
                            t117 = *G<u8>(r5 + 0xd0);
                            t118 = *G<u32>(fr + 0x28);
                            t119 = *G<u32>((t118 + (((t117 != 0) ? 1 : r0) << 2)) + 0xe4);
                            r3 = t117;
                            r1 = t118;
                            r0 = t119;
                        }
                        t120 = *G<u32>(fr + 0x18);
                        t121 = *G<u16>(t120 + 0xa6);
                        t122 = *G<u16>(t120 + 0xa4);
                        t123 = (u32)sub_1C64B8(r12 + ((t122 + (t122 << 1)) << 2), r0 + ((t122 + (t122 << 1)) << 2), (t121 - t122) + 1, 0, f16);
                        r3 = 0;
                        f0 = f16;
                        r1 = 0;
                        r2 = 0;
                        r12 = r12 + ((t122 + (t122 << 1)) << 2);
                        r0 = t123;
                        r14 = 0;
                    }
                }
            L_243c58:
                r6 = r6 + 1;
                if (r4 != r7) goto L_243580;
            }
            *G<u32>(fr + 0) = r5 + 0x100;
            t124 = *G<u16>(r5 + 0x1a4);
            t125 = *G<u16>(r5 + 0x1a6);
            t126 = *G<u32>(fr + 0x50);
            *G<u32>(fr + 4) = t125 - t124;
            t127 = (u64)(s64)(s32)0x55555556 * (s64)(s32)(((((t125 - t124) + 8) & 0xfffffff8) + t124) + 2);
            r1 = (u32)(t127 >> 32) - (u32)((s32)(u32)(t127 >> 32) >> 0x1f);
            r6 = t124;
            r10 = t125;
            r0 = (u32)(t127 >> 32);
            r2 = t126;
            r4 = 0;
            if (t126 != 0) {
                t128 = *G<u32>(r11 + 0x14);
                r0 = t128;
                r2 = t128 >> 0x1e;
                if ((t128 >> 0x1e) == 1) {
                    if ((s32)(r0 & 0x3fffffff) < (s32)r1) { t129 = (u32)sub_1C6568((((s32)(r0 & 0x3fffffff) < (s32)r1) ? (r11 + 8) : (r0 & 0x3fffffff)), r1, 0, 0, f0, f1); }
                    t130 = (((s32)(r0 & 0x3fffffff) < (s32)r1) ? t129 : (((s32)(r0 & 0x3fffffff) < (s32)r1) ? (r11 + 8) : (r0 & 0x3fffffff)));
                    r0 = t130;
                }
                r7 = *G<u32>(r11 + 0xc);
                if ((s32)r6 <= (s32)r10) {
                    t132 = *G<u8>(r5 + 0xe0);
                    r0 = 0;
                    if (t132 != 0) {
                        t134 = *G<u32>(((r5 + 0x78) + (((*G<u8>(r5 + 0xd0) != 0) ? 1 : r0) << 2)) + 0xe4);
                        r1 = r5 + 0x78;
                        r0 = t134;
                    }
                    t136 = (u32)sub_1C652C(r7 + (r6 << 2), r0 + (r6 << 2), *G<u32>(fr + 4) + 1, 0, f18);
                    r1 = 0;
                    f0 = f18;
                    r2 = 0;
                    r0 = t136;
                    r14 = 0;
                }
                t137 = *G<u32>(r8 + 8);
                t138 = *G<u32>(r5 + 0xcc);
                r0 = t137;
                r2 = t138;
                if (t137 != 0) {
                    t139 = *G<u32>(r0);
                    r3 = t139;
                    r1 = 0x40000001 & ~t139;
                    r0 = (((0x40000001 & ~t139) != 0) ? 0 : r0);
                }
                t140 = *G<u32>(r0 + 0x44);
                t141 = ((t140 == 0) ? 0 : ((t140 != 0) ? ((r0 + 0x44) + t140) : (r0 + 0x44)));
                r1 = ((t141 == 0) ? 0 : t140);
                r0 = ((t141 == 0) ? 1 : t141);
                if (t141 != 0) {
                    t142 = *G<u8>(r0 + 4);
                    r0 = t142;
                    r1 = ((t142 == 0) ? (r9 - 1) : ((t142 != 0) ? 0 : r1));
                    if (t142 != 0) goto L_243d74;
                }
                r10 = ((r0 == 0) ? 0xffffffff : r10);
                if (r0 == 0) goto L_243d78;
            L_243d74:
                r10 = 1;
            L_243d78:
                t143 = (u32)(s32)*G<s8>(r5 + 0xde);
                r0 = t143;
                r3 = 1;
                r6 = ((t143 == 0) ? 0 : r6);
                if (t143 != 0) {
                    t144 = *G<u8>(r5 + 0xd0);
                    t145 = *G<u32>(((r5 + 0x68) + (((t144 != 0) ? 0 : r3) << 2)) + 0xe4);
                    r12 = r5 + 0x68;
                    r3 = (r5 + 0x68) + (((t144 != 0) ? 0 : r3) << 2);
                    r6 = t145;
                }
                cnd_243da4 = r0 == 0;
                r11 = ((r0 == 0) ? 0 : r11);
                r0 = 0;
                if (!(cnd_243da4)) {
                    t146 = *G<u8>(r5 + 0xd0);
                    t147 = *G<u32>(((r5 + 0x68) + (((t146 != 0) ? 1 : r0) << 2)) + 0xe4);
                    r3 = r5 + 0x68;
                    r0 = (r5 + 0x68) + (((t146 != 0) ? 1 : r0) << 2);
                    r11 = t147;
                }
                t148 = *G<u8>(r5 + 0xdf);
                r0 = 0;
                if (t148 != 0) {
                    t150 = *G<u32>(((r5 + 0x70) + (((*G<u8>(r5 + 0xd0) != 0) ? 1 : r0) << 2)) + 0xe4);
                    r3 = r5 + 0x70;
                    r0 = t150;
                }
                r3 = 0xffff;
                r8 = (r0 + (r9 << 1)) - (r2 << 1);
                r12 = 0;
                r0 = r6 + (r1 << 1);
                r6 = r11 + (r1 << 1);
                if ((s32)r2 <= (s32)0) goto L_243fd4;
            L_243e14:
                t151 = *G<u16>(r0);
                t152 = *G<u32>(r7 + (t151 << 2));
                if ((t152 & 0x80000000) == 0) { *G<u16>(r8) = t151; }
                r1 = t151;
                r9 = t152;
                r8 = (((t152 & 0x80000000) == 0) ? (r8 + 2) : r8);
                if ((t152 & 0x80000000) != 0) {
                    *G<u16>(r6) = r1;
                    r3 = (((s32)r3 > (s32)r1) ? r1 : r3);
                    r12 = (((s32)r12 < (s32)r1) ? r1 : r12);
                    r4 = r4 + 1;
                    r6 = r6 + (r10 << 1);
                }
                cnd_243e44 = r2 != 1;
                r2 = r2 - 1;
                r0 = r0 + (r10 << 1);
                if (cnd_243e44) goto L_243e14;
            } else {
                t153 = *G<u32>(r11 + 0x14);
                r2 = t153;
                r0 = t153 >> 0x1e;
                if ((t153 >> 0x1e) == 1) {
                    if ((s32)(r2 & 0x3fffffff) < (s32)r1) { t154 = (u32)sub_1C6568((((s32)(r2 & 0x3fffffff) < (s32)r1) ? (r11 + 8) : (r2 & 0x3fffffff)), r1, 0, 0, f0, f1); }
                    t155 = (((s32)(r2 & 0x3fffffff) < (s32)r1) ? t154 : (((s32)(r2 & 0x3fffffff) < (s32)r1) ? (r11 + 8) : (r2 & 0x3fffffff)));
                    r0 = t155;
                }
                r7 = *G<u32>(r11 + 0xc);
                if ((s32)r6 <= (s32)r10) {
                    t157 = *G<u8>(r5 + 0xe0);
                    r0 = 0;
                    if (t157 != 0) {
                        t159 = *G<u32>(((r5 + 0x78) + (((*G<u8>(r5 + 0xd0) != 0) ? 1 : r0) << 2)) + 0xe4);
                        r1 = r5 + 0x78;
                        r0 = t159;
                    }
                    t161 = (u32)sub_1C652C(r7 + (r6 << 2), r0 + (r6 << 2), *G<u32>(fr + 4) + 1, 0, f18);
                    r1 = 0;
                    f0 = f18;
                    r2 = 0;
                    r0 = t161;
                    r14 = 0;
                }
                t162 = *G<u32>(r8 + 8);
                t163 = *G<u32>(r5 + 0xcc);
                r0 = t162;
                r2 = t163;
                if (t162 != 0) {
                    t164 = *G<u32>(r0);
                    r3 = t164;
                    r1 = 0x40000001 & ~t164;
                    r0 = (((0x40000001 & ~t164) != 0) ? 0 : r0);
                }
                t165 = *G<u32>(r0 + 0x44);
                t166 = ((t165 == 0) ? 0 : ((t165 != 0) ? ((r0 + 0x44) + t165) : (r0 + 0x44)));
                r1 = ((t166 == 0) ? 0 : t165);
                r0 = ((t166 == 0) ? 1 : t166);
                if (t166 != 0) {
                    t167 = *G<u8>(r0 + 4);
                    r0 = t167;
                    r1 = ((t167 == 0) ? (r9 - 1) : ((t167 != 0) ? 0 : r1));
                    if (t167 != 0) goto L_243f20;
                }
                r10 = ((r0 == 0) ? 0xffffffff : r10);
                if (r0 == 0) goto L_243f24;
            L_243f20:
                r10 = 1;
            L_243f24:
                t168 = *G<u8>(r5 + 0xde);
                r0 = 0;
                r6 = ((t168 == 0) ? 0 : r6);
                if (t168 != 0) {
                    t169 = *G<u8>(r5 + 0xd0);
                    t170 = *G<u32>(((r5 + 0x68) + (((t169 != 0) ? 1 : r0) << 2)) + 0xe4);
                    r3 = r5 + 0x68;
                    r0 = (r5 + 0x68) + (((t169 != 0) ? 1 : r0) << 2);
                    r6 = t170;
                }
                t171 = *G<u8>(r5 + 0xdf);
                r0 = 0;
                if (t171 != 0) {
                    t173 = *G<u32>(((r5 + 0x70) + (((*G<u8>(r5 + 0xd0) != 0) ? 1 : r0) << 2)) + 0xe4);
                    r3 = r5 + 0x70;
                    r0 = t173;
                }
                r3 = 0xffff;
                r12 = 0;
                r8 = (r0 + (r9 << 1)) - (r2 << 1);
                r0 = r0 + (r9 << 1);
                sv_243f78_r1 = r6 + (r1 << 1);
                r6 = r6 + (r1 << 1);
                r1 = sv_243f78_r1;
                if ((s32)r2 > (s32)0) {
                L_243f98:
                    t174 = *G<u16>(r1);
                    t175 = *G<u32>(r7 + (t174 << 2));
                    if ((t175 & 0x80000000) == 0) { *G<u16>(r8) = t174; }
                    r0 = t174;
                    r9 = t175;
                    r8 = (((t175 & 0x80000000) == 0) ? (r8 + 2) : r8);
                    if ((t175 & 0x80000000) != 0) {
                        *G<u16>(r6) = r0;
                        r3 = (((s32)r3 > (s32)r0) ? r0 : r3);
                        r12 = (((s32)r12 < (s32)r0) ? r0 : r12);
                        r4 = r4 + 1;
                        r6 = r6 + (r10 << 1);
                    }
                    cnd_243fc8 = r2 != 1;
                    r2 = r2 - 1;
                    r1 = r1 + (r10 << 1);
                    if (cnd_243fc8) goto L_243f98;
                }
            }
        L_243fd4:
            *G<u16>(*G<u32>(fr + 0) + 0xa4) = r3;
            t177 = *G<u32>(fr + 0);
            *G<u16>(t177 + 0xa6) = r12;
            *G<u32>(r5 + 0xcc) = r4;
            r0 = t177;
        }
    }
    return r0;
}

// 0x2492ac: machine-generated draft
// not decompiled yet: sub_1365B0, sub_1C4510, sub_1C52F0, sub_1F9564, sub_20B310
EXTRA_RESULTS(0x2492ac, 2)
GFUNC(0x2492ac, u32, sub_2492AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t29{}, t3{}, t30{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t75{}, t76{}, t77{}, t78{}, t8{}, t81{}, t82{};
    float t83{}, t84{}, t85{};
    bool cnd_249370{}, cnd_249550{};
    u32 fl_2493eca{}, fl_2493ecb{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 0) = 0;
    t1 = *G<u32>(r0 + 0x28);
    *G<u32>(fr + 4) = t1;
    r7 = r0;
    r5 = r1;
    r0 = 0;
    r1 = t1;
    if (t1 == 0) goto L_249380;
    t2 = *G<u32>(r7 + 8);
    t3 = *G<u32>(t2 + 0xe0);
    t4 = *G<u32>(r7 + 0x220);
    t7 = vcallx(t4, 3, *G<u32>(*G<u32>(t4) + 0xc), r2, r3, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t8 = *G<u32>(r7 + 0x220);
    t11 = vcallx(t8, 11, *G<u32>(*G<u32>(t8) + 0x2c), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(fr + 8) = t11;
    t12 = *G<u32>(t2 + 0x28);
    if ((s32)t12 > (s32)0) { t13 = *G<u32>(t2 + 0x2c); }
    r4 = t2;
    r8 = 0;
    r0 = t11;
    r1 = t12;
    r11 = ((t3 == 0) ? 0 : ((t3 != 0) ? (t3 + (t2 + 0xe0)) : r11));
    r2 = t13;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    if ((s32)t12 > (s32)0) {
    L_249328:
        t14 = ((r2 == 0) ? r8 : ((r2 != 0) ? ((r4 + 0x2c) + r2) : (r4 + 0x2c)));
        r0 = t14;
        r10 = ((t14 == 0) ? 0 : r10);
        if (t14 != 0) {
            t15 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            t16 = ((t15 == 0) ? r8 : ((t15 != 0) ? (t15 + ((r0 + (r6 << 4)) + 0x28)) : r10));
            r0 = (r0 + (r6 << 4)) + 0x28;
            r3 = t15;
            r10 = t16;
        }
        t17 = *G<u32>(r10 + 4);
        t18 = *G<u32>(r10 + 0xc);
        r0 = t17 & 1;
        r3 = t18;
        if ((t17 & 1) != 0) {
            if (r3 == 1) goto L_249388;
        }
        cnd_249370 = (s32)(r6 + 1) < (s32)r1;
        r6 = r6 + 1;
        if (cnd_249370) goto L_249328;
    }
L_24937c:
    r0 = *G<u32>(fr + 0);
L_249380:
    return (xr.r1 = r1, r0);
L_249388:
    t22 = vcallx(r5, 2, 0x68, 4, *G<u32>(*G<u32>(r5) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t83 = xr.s0;
    r9 = (r0 & 0xffffff00) | 1;
    r4 = r5;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t83;
    r0 = t22;
    if (t22 != 0) {
        t23 = (u32)sub_1C52F0(r0, r10, r7, r4);
        t24 = (u32)sub_1C4510(t23, (u32)(s32)(s8)r9, 0, 0, f0);
        t25 = xr.r1;
        r2 = 0;
        r3 = 0;
        r1 = t25;
        r14 = 0;
        r0 = t24 & 0x80000000;
        r5 = t23;
        if (!((s32)(t24 & 0x80000000) < 0)) {
            if (r5 != 0) { t26 = *G<u32>(fr + 0); }
            r0 = ((r5 != 0) ? t26 : r0);
            if (r5 != 0) goto L_249428;
            goto L_24941c;
        }
        fl_2493eca = r5;
        fl_2493ecb = 0;
        if (r5 != 0) {
            t29 = vcallx(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t30 = *G<u32>(r5 + 4);
            t33 = vcallx(t30, 3, r5, *G<u32>(*G<u32>(t30) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t84 = xr.s0;
            r0 = t33;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t84;
        }
    }
    r5 = r8;
L_24941c:
    t34 = *G<u32>(fr + 0);
    *G<u32>(fr + 0) = t34 | 0x80000000;
    r0 = t34 | 0x80000000;
L_249428:
    r1 = r0 >> 0x1f;
    if ((r0 >> 0x1f) != 0) goto L_249380;
    t35 = *G<u32>(r5 + 8);
    t36 = *G<u32>(t35 + 0x10);
    r0 = t35;
    r4 = 0;
    r10 = t36;
    if ((s32)t36 <= (s32)0) goto L_249564;
L_249444:
    t37 = *G<u32>(r5 + 8);
    t38 = *G<u32>(t37 + 0x14);
    t39 = ((t38 == 0) ? 0 : ((t38 != 0) ? ((t37 + 0x14) + t38) : (t37 + 0x14)));
    r0 = t39;
    r1 = t38;
    if (t39 != 0) {
        t40 = *G<u32>((r0 + (r4 << 4)) + 0x28);
        r1 = t40;
        r8 = ((t40 != 0) ? (t40 + ((r0 + (r4 << 4)) + 0x28)) : r8);
        r0 = (r0 + (r4 << 4)) + 0x28;
        if (t40 != 0) goto L_249478;
    }
    r8 = 0;
L_249478:
    t41 = *G<u32>(r8 + 4);
    t42 = *G<u32>(r11 + 0x1c);
    t43 = ((t42 == 0) ? 0 : ((t42 != 0) ? ((r11 + 0x1c) + t42) : (r11 + 0x1c)));
    *G<u32>(fr + 0xc) = t43;
    *G<u32>(fr + 0x10) = fr + 0xc;
    t44 = (t43 == 0) || (((t41 == 0) ? 0 : ((t41 != 0) ? (t41 + (r8 + 4)) : r9)) == 0);
    r0 = t43;
    r1 = fr + 0xc;
    r9 = ((t41 == 0) ? 0 : ((t41 != 0) ? (t41 + (r8 + 4)) : r9));
    if (t44 == 0) {
        t45 = (u32)sub_20B310(r9, 0, r2);
        t48 = (u32)sub_1F9564(*G<u32>(fr + 0x10), r9, t45);
        r0 = t48;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t48 != 0) {
            t49 = *G<u32>(r0 + 0xc);
            r1 = t49;
            r0 = ((t49 != 0) ? ((r0 + 0xc) + t49) : (r0 + 0xc));
            if (t49 != 0) goto L_2494f0;
        }
    }
    r0 = 0;
L_2494f0:
    t50 = *G<u32>(r5 + 0x24);
    t51 = *G<u32>(fr + 8);
    t52 = *G<u32>(r0 + 8);
    *G<u32>(t50 + (r4 << 2)) = t52;
    t53 = *G<u32>(t51);
    t54 = *G<u32>(t53 + 0x1c);
    t55 = ((t54 == 0) ? 0 : ((t54 != 0) ? ((t53 + 0x1c) + t54) : (t53 + 0x1c)));
    r1 = t55;
    r2 = t54;
    r0 = t52;
    if (t55 != 0) {
        t56 = *G<u32>((r1 + (r0 << 4)) + 0x28);
        t57 = ((t56 != 0) ? (((r1 + (r0 << 4)) + 0x28) + t56) : ((r1 + (r0 << 4)) + 0x28));
        r0 = t57;
        r1 = t56;
        if (t56 != 0) goto L_249534;
    }
    r0 = 0;
L_249534:
    t58 = *G<u32>(r5 + 0x54);
    *G<u32>(t58 + (r4 << 2)) = r0 + 0x20;
    t59 = *G<u32>(r8 + 0x10);
    r2 = t58;
    r0 = ((t59 != 0) ? 0 : t59);
    if (t59 == 0) goto L_249598;
L_249550:
    t60 = *G<u32>(r5 + 0x34);
    *G<u32>(t60 + (r4 << 2)) = r0;
    cnd_249550 = (s32)(r4 + 1) < (s32)r10;
    r1 = t60;
    r4 = r4 + 1;
    if (cnd_249550) goto L_249444;
L_249564:
    *G<u32>(*G<u32>(*G<u32>(fr + 4) + 0xc) + (r6 << 2)) = r5;
    *G<u32>(r7 + 0x228) = r5;
    *G<u32>(r7 + 0x22c) = r6;
    t63 = (u32)(s32)*G<s8>(0x231 + r7);
    t64 = (u32)sub_1365B0(r7, r5, t63, r3, f0);
    r0 = t64;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_24937c;
L_249598:
    t65 = *G<u32>(r8 + 0x1c);
    t66 = *G<u32>(r7 + 8);
    t67 = ((t65 == 0) ? 0 : ((t65 != 0) ? ((r8 + 0x1c) + t65) : (r8 + 0x1c)));
    r0 = t66;
    r8 = t67;
    if (t66 != 0) {
        t68 = *G<u32>(r0);
        r2 = t68;
        r1 = 0x40000092 & ~t68;
        r0 = (((0x40000092 & ~t68) != 0) ? 0 : r0);
    }
    t69 = *G<u32>(r0 + 0xe0);
    t70 = ((t69 == 0) ? 0 : ((t69 != 0) ? ((r0 + 0xe0) + t69) : (r0 + 0xe0)));
    t71 = *G<u32>(t70 + 0x1c);
    t72 = ((t71 == 0) ? 0 : ((t71 != 0) ? ((t70 + 0x1c) + t71) : (t70 + 0x1c)));
    *G<u32>(fr + 0x10) = t72;
    r9 = fr + 0x10;
    r1 = t71;
    r0 = t72;
    if (!((t72 == 0) || (r8 == 0))) {
        t73 = (u32)sub_20B310(r8, 0, r2);
        t75 = (u32)sub_1F9564(r9, r8, t73);
        r0 = t75;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t75 != 0) {
            t76 = *G<u32>(r0 + 0xc);
            r1 = t76;
            r0 = ((t76 != 0) ? ((r0 + 0xc) + t76) : (r0 + 0xc));
            if (t76 != 0) goto L_249630;
        }
    }
    r0 = 0;
L_249630:
    t77 = *G<u32>(r0 + 8);
    t78 = *G<u32>(r7 + 0x220);
    t81 = vcallx(t78, 3, *G<u32>(*G<u32>(t78) + 0xc), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    t85 = xr.s0;
    t82 = *G<u32>(t81 + 4);
    r8 = t77;
    r0 = t82 + (t77 << 6);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t85;
    goto L_249550;
}

// 0x24bc48: machine-generated draft
// not decompiled yet: sub_20A824
GFUNC(0x24bc48, u32, sub_24BC48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{};
    u32 t1{}, t10{}, t12{}, t15{}, t16{}, t19{}, t2{}, t22{}, t26{}, t28{}, t31{}, t4{}, t5{}, t6{}, t9{};
    float t11{}, t13{}, t14{}, t17{}, t18{}, t20{}, t21{}, t23{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t8{};
    bool cnd_24be5c{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u8>(t1 + 0x20);
    if (t2 != 0) { t3 = *G<float>(t1 + 0x10); }
    r6 = r1;
    r5 = r0;
    r7 = r2;
    r9 = 0x269ec3;
    r8 = r3;
    f28 = 9.999999747378752e-06f;
    f24 = 1.52587890625e-05f;
    f21 = ((t2 != 0) ? t3 : f21);
    r1 = t1;
    r0 = t2;
    if (t2 == 0) {
        t4 = *G<u32>(r7);
        *G<u32>(r7) = (t4 * 0x343fd) + r9;
        r0 = ((t4 * 0x343fd) + r9) >> 0x10;
        r1 = 0x343fd;
        f2 = 3.1415927410125732f;
        f1 = 2.0f;
        f0 = ((float)(((t4 * 0x343fd) + r9) >> 0x10) * f24) * 3.1415927410125732f;
        f21 = (((float)(((t4 * 0x343fd) + r9) >> 0x10) * f24) * 3.1415927410125732f) * 2.0f;
    }
    t5 = *G<u32>(r5);
    t6 = *G<u8>(t5 + 0x21);
    r0 = t6;
    f22 = 0.0f;
    r1 = t5;
    f16 = 0.0f;
    if (!((t6 == 0) || (r6 == 0))) {
        t8 = subf_1FB1AC(0, 0, r2, 0, *G<float>(r1 + 0xc), 6.2831854820251465f, 0, 0, f2, f3);
        t9 = xr.r1;
        f0 = t8;
        f1 = 6.282993793487549f;
        f16 = 0.0001917476038215682f;
        r0 = 0;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t8 < 0.0001917476038215682f) || ((t8 < 0.0001917476038215682f) || (6.282993793487549f < t8))) goto L_24bde0;
        if (r6 == 1) goto L_24bde0;
        t10 = *G<u32>(r5);
        t11 = *G<float>(t10 + 0xc);
        r0 = r6 - 1;
        f0 = (float)(s32)(r6 - 1);
        r1 = t10;
        f1 = t11;
        f16 = t11 / (float)(s32)(r6 - 1);
    }
L_24bd1c:
    t12 = *G<u32>(r5);
    t13 = *G<float>(t12 + 0x18);
    t14 = *G<float>(t12 + 0x1c);
    r0 = f2u(fabsf(t14));
    r1 = 0x3727c5ac;
    r4 = 0;
    f17 = (((s32)f2u(fabsf(t13)) < (s32)0x3727c5ac) ? f28 : t13);
    f18 = (((s32)f2u(fabsf(t14)) < (s32)0x3727c5ac) ? f28 : t14);
    f0 = fabsf(t14);
    if ((s32)r6 <= (s32)0) goto L_24beac;
    f25 = 0.5f;
    f23 = 1.0f;
    f26 = 40.7436637878418f;
L_24bd64:
    t15 = *G<u32>(r7);
    *G<u32>(r7) = (t15 * 0x343fd) + r9;
    t16 = *G<u32>(r5);
    t17 = *G<float>(t16 + 8);
    r0 = t16;
    r1 = ((t15 * 0x343fd) + r9) >> 0x10;
    f0 = (float)(((t15 * 0x343fd) + r9) >> 0x10) * f24;
    f1 = t17;
    f19 = ((t17 == f22) ? sqrtf(((float)(((t15 * 0x343fd) + r9) >> 0x10) * f24)) : f19);
    if (t17 != f22) {
        r1 = f2u(f1);
        f19 = ((f2u(f1) == 0x3f800000) ? f23 : f19);
        if (f2u(f1) != 0x3f800000) {
            f2 = f23 - f0;
            f19 = sqrtf((f0 + (f23 - f0) * (f1 * f1)));
            f0 = f0 + (f23 - f0) * (f1 * f1);
            f1 = f1 * f1;
        }
    }
    if (f16 == f22) goto L_24bdf8;
    t18 = *G<float>(r0 + 0xc);
    f0 = (float)(s32)r4;
    f1 = t18;
    f20 = (f16 * (float)(s32)r4) - t18 * f25;
    goto L_24be0c;
L_24bde0:
    t19 = *G<u32>(r5);
    t20 = *G<float>(t19 + 0xc);
    f0 = (float)(s32)r6;
    r0 = t19;
    f1 = t20;
    f16 = t20 / (float)(s32)r6;
    goto L_24bd1c;
L_24bdf8:
    t21 = subf_1C6408(r7);
    t22 = *G<u32>(r5);
    t23 = *G<float>(t22 + 0xc);
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t21;
    f1 = t23;
    f20 = t21 * t23;
L_24be0c:
    t24 = *G<float>(r0 + 0x14);
    f0 = t24;
    if (t24 != f22) {
        t25 = subf_1C6408(r7);
        t26 = *G<u32>(r5);
        t27 = *G<float>(t26 + 0x14);
        r0 = t26;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t25;
        f1 = t27;
        f20 = f20 + t25 * t27;
    }
    *G<float>(fr + 0) = f22;
    *G<float>(fr + 4) = f23;
    f27 = f22;
    f0 = f20 + f21;
    if ((f20 + f21) != f22) {
        t28 = (u32)sub_20A824(fr + 0, fr + 4, 0, 0, f0 * f26, 0.0f, 0, 0, f2);
        r1 = fr + 4;
        r0 = t28;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t29 = *G<float>(fr + 0);
    t30 = *G<float>(fr + 4);
    t31 = (((t29 * f19) * f17) == f27) && ((((t29 * f19) * f17) == f27) && ((-(t30 * f19) * f18) == ((((t29 * f19) * f17) == f27) ? f27 : f2)));
    *G<float>(r8 + ((r4 + (r4 << 1)) << 2)) = ((t31 != 0) ? f28 : ((t29 * f19) * f17));
    *G<float>((r8 + ((r4 + (r4 << 1)) << 2)) + 4) = f27;
    *G<float>((r8 + ((r4 + (r4 << 1)) << 2)) + 8) = -(t30 * f19) * f18;
    cnd_24be5c = (s32)(r4 + 1) < (s32)r6;
    f0 = ((t31 != 0) ? f28 : ((t29 * f19) * f17));
    f1 = -(t30 * f19) * f18;
    r0 = r8 + ((r4 + (r4 << 1)) << 2);
    f2 = ((((t29 * f19) * f17) == f27) ? f27 : f2);
    r4 = r4 + 1;
    if (cnd_24be5c) goto L_24bd64;
L_24beac:
    return r0;
}

// 0x24bf60: machine-generated draft
// not decompiled yet: sub_20A824
GFUNC(0x24bf60, u32, sub_24BF60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{};
    u32 t1{}, t10{}, t15{}, t2{}, t21{}, t23{}, t24{}, t4{}, t5{}, t9{};
    float t11{}, t13{}, t14{}, t16{}, t17{}, t19{}, t20{}, t22{}, t25{}, t26{}, t27{}, t28{}, t3{}, t6{}, t7{}, t8{};
    bool cnd_24c14c{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u8>(t1 + 0x24);
    if (t2 != 0) { t3 = *G<float>(t1 + 0x10); }
    r4 = r0;
    r7 = r1;
    r6 = r2;
    r9 = 0x269ec3;
    f0 = 9.999999747378752e-06f;
    r8 = r3;
    f25 = 1.52587890625e-05f;
    f26 = 3.1415927410125732f;
    f21 = ((t2 != 0) ? t3 : f21);
    r1 = t1;
    r0 = t2;
    if (t2 == 0) {
        t4 = *G<u32>(r6);
        *G<u32>(r6) = (t4 * 0x343fd) + r9;
        r0 = ((t4 * 0x343fd) + r9) >> 0x10;
        r1 = 0x343fd;
        f2 = 2.0f;
        f1 = ((float)(((t4 * 0x343fd) + r9) >> 0x10) * f25) * f26;
        f21 = (((float)(((t4 * 0x343fd) + r9) >> 0x10) * f25) * f26) * 2.0f;
    }
    t5 = *G<u32>(r4);
    t6 = *G<float>(t5 + 0x20);
    t7 = *G<float>(t5 + 0x18);
    t8 = *G<float>(t5 + 0x1c);
    r0 = 0x3727c5ac;
    r5 = 0;
    f22 = (((s32)f2u(fabsf(t6)) < (s32)0x3727c5ac) ? f0 : t6);
    f16 = (((s32)f2u(fabsf(t7)) < (s32)0x3727c5ac) ? f0 : t7);
    f17 = (((s32)f2u(fabsf(t8)) < (s32)0x3727c5ac) ? f0 : t8);
    f1 = fabsf(t6);
    r1 = f2u(fabsf(t6));
    if ((s32)r7 > (s32)0) {
        f24 = 0.0f;
        f23 = 1.0f;
        f27 = 40.7436637878418f;
    L_24c028:
        t9 = *G<u32>(r6);
        *G<u32>(r6) = (t9 * 0x343fd) + r9;
        t10 = *G<u32>(r4);
        t11 = *G<float>(t10 + 8);
        r0 = (t9 * 0x343fd) + r9;
        r1 = t10;
        f0 = (float)(((t9 * 0x343fd) + r9) >> 0x10) * f25;
        f1 = t11;
        if (t11 == f24) {
            f1 = f0 * f0;
            f18 = f23 - (f0 * f0) * f0;
        } else {
            r1 = f2u(f1);
            f18 = ((f2u(f1) == 0x3f800000) ? f23 : f18);
            if (f2u(f1) != 0x3f800000) {
                f2 = f0 * f0;
                f18 = (f23 - (f0 * f0) * f0) + f1 * (f23 - (f23 - (f0 * f0) * f0));
                f0 = f23 - (f23 - (f0 * f0) * f0);
            }
        }
        *G<u32>(r6) = (r0 * 0x343fd) + r9;
        t13 = *G<float>(*G<u32>(r4) + 0xc);
        t14 = subf_1C6408(r6);
        t15 = *G<u32>(r4);
        t16 = *G<float>(t15 + 0x14);
        r1 = 0;
        f19 = f21 + ((float)(((r0 * 0x343fd) + r9) >> 0x10) * f25) * t13;
        f0 = t14;
        f1 = t16;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f20 = t14 * f26;
        r0 = t15;
        if (t16 != f24) {
            t17 = subf_1C6408(r6);
            t19 = *G<float>(*G<u32>(r4) + 0x14);
            t20 = subf_1C6408(r6);
            t21 = *G<u32>(r4);
            t22 = *G<float>(t21 + 0x14);
            r0 = t21;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t20;
            f1 = t22;
            f19 = f19 + t17 * t19;
            f20 = f20 + t20 * t22;
        }
        *G<float>(fr + 0) = f24;
        *G<float>(fr + 0xc) = f23;
        if (f19 != f24) {
            t23 = (u32)sub_20A824(fr + 0, fr + 0xc, 0, 0, f19 * f27, 0.0f, 0, 0, f2);
            r1 = fr + 0xc;
            r0 = t23;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<float>(fr + 4) = f24;
        *G<float>(fr + 8) = f23;
        if (f20 != f24) {
            t24 = (u32)sub_20A824(fr + 4, fr + 8, 0, 0, f20 * f27, 0.0f, 0, 0, f2);
            r1 = fr + 8;
            r0 = t24;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t25 = *G<float>(fr + 0);
        t26 = *G<float>(fr + 4);
        t27 = *G<float>(fr + 8);
        t28 = *G<float>(fr + 0xc);
        *G<float>((r8 + ((r5 + (r5 << 1)) << 2)) + 4) = (-t26 * f18) * f17;
        *G<float>(r8 + ((r5 + (r5 << 1)) << 2)) = (-(t25 * t27) * f18) * f16;
        *G<float>((r8 + ((r5 + (r5 << 1)) << 2)) + 8) = ((t28 * t27) * f18) * f22;
        cnd_24c14c = (s32)(r5 + 1) < (s32)r7;
        r0 = r8 + ((r5 + (r5 << 1)) << 2);
        f3 = -(t25 * t27) * f18;
        f0 = (-(t25 * t27) * f18) * f16;
        f1 = ((t28 * t27) * f18) * f22;
        f2 = (-t26 * f18) * f17;
        r5 = r5 + 1;
        if (cnd_24c14c) goto L_24c028;
    }
    return r0;
}

// 0x24c1d4: machine-generated draft
// not decompiled yet: sub_20A824
GFUNC(0x24c1d4, u32, sub_24C1D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{};
    u32 t1{}, t10{}, t12{}, t16{}, t18{}, t2{}, t4{}, t5{}, t9{};
    float t11{}, t13{}, t14{}, t15{}, t17{}, t19{}, t20{}, t21{}, t3{}, t6{}, t7{}, t8{};
    bool cnd_24c360{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u8>(t1 + 0x24);
    if (t2 != 0) { t3 = *G<float>(t1 + 0x10); }
    r5 = r0;
    r7 = r1;
    r6 = r2;
    r9 = 0x269ec3;
    f1 = 9.999999747378752e-06f;
    r8 = r3;
    f24 = 1.52587890625e-05f;
    f21 = ((t2 != 0) ? t3 : f21);
    r1 = t1;
    r0 = t2;
    if (t2 == 0) {
        t4 = *G<u32>(r6);
        *G<u32>(r6) = (t4 * 0x343fd) + r9;
        r0 = ((t4 * 0x343fd) + r9) >> 0x10;
        r1 = 0x343fd;
        f3 = 3.1415927410125732f;
        f2 = 2.0f;
        f0 = ((float)(((t4 * 0x343fd) + r9) >> 0x10) * f24) * 3.1415927410125732f;
        f21 = (((float)(((t4 * 0x343fd) + r9) >> 0x10) * f24) * 3.1415927410125732f) * 2.0f;
    }
    t5 = *G<u32>(r5);
    t6 = *G<float>(t5 + 0x18);
    t7 = *G<float>(t5 + 0x1c);
    t8 = *G<float>(t5 + 0x20);
    r0 = f2u(fabsf(t8));
    r1 = 0x3727c5ac;
    r4 = 0;
    f16 = (((s32)f2u(fabsf(t6)) < (s32)0x3727c5ac) ? f1 : t6);
    f17 = (((s32)f2u(fabsf(t7)) < (s32)0x3727c5ac) ? f1 : t7);
    f18 = (((s32)f2u(fabsf(t8)) < (s32)0x3727c5ac) ? f1 : t8);
    f0 = fabsf(t8);
    if ((s32)r7 > (s32)0) {
        f22 = 0.0f;
        f23 = 1.0f;
        f25 = 40.7436637878418f;
    L_24c298:
        t9 = *G<u32>(r6);
        *G<u32>(r6) = (t9 * 0x343fd) + r9;
        t10 = *G<u32>(r5);
        t11 = *G<float>(t10 + 8);
        r0 = (t9 * 0x343fd) + r9;
        r1 = t10;
        f0 = (float)(((t9 * 0x343fd) + r9) >> 0x10) * f24;
        f1 = t11;
        f19 = ((t11 == f22) ? sqrtf(((float)(((t9 * 0x343fd) + r9) >> 0x10) * f24)) : f19);
        if (t11 != f22) {
            r1 = f2u(f1);
            f19 = ((f2u(f1) == 0x3f800000) ? f23 : f19);
            if (f2u(f1) != 0x3f800000) {
                f2 = f23 - f0;
                f19 = sqrtf((f0 + (f23 - f0) * (f1 * f1)));
                f0 = f0 + (f23 - f0) * (f1 * f1);
                f1 = f1 * f1;
            }
        }
        *G<u32>(r6) = (r0 * 0x343fd) + r9;
        t12 = *G<u32>(r5);
        t13 = *G<float>(t12 + 0x14);
        t14 = *G<float>(t12 + 0xc);
        r1 = ((r0 * 0x343fd) + r9) >> 0x10;
        f0 = (float)(((r0 * 0x343fd) + r9) >> 0x10) * f24;
        f2 = t13;
        f1 = t14;
        f20 = f21 + ((float)(((r0 * 0x343fd) + r9) >> 0x10) * f24) * t14;
        r0 = t12;
        if (t13 != f22) {
            t15 = subf_1C6408(r6);
            t16 = *G<u32>(r5);
            t17 = *G<float>(t16 + 0x14);
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t15;
            f1 = t17;
            f20 = f20 + t15 * t17;
        }
        *G<float>(fr + 0) = f22;
        *G<float>(fr + 4) = f23;
        if (f20 != f22) {
            t18 = (u32)sub_20A824(fr + 0, fr + 4, 0, 0, f20 * f25, 0.0f, 0, 0, f2);
            r1 = fr + 4;
            r0 = t18;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t19 = *G<float>(fr + 0);
        t20 = subf_1C63C0(r6);
        t21 = *G<float>(fr + 4);
        *G<float>(r8 + ((r4 + (r4 << 1)) << 2)) = (t19 * f19) * f16;
        *G<float>((r8 + ((r4 + (r4 << 1)) << 2)) + 4) = t20 * f17;
        *G<float>((r8 + ((r4 + (r4 << 1)) << 2)) + 8) = -(t21 * f19) * f18;
        cnd_24c360 = (s32)(r4 + 1) < (s32)r7;
        f0 = t20 * f17;
        r0 = (r8 + ((r4 + (r4 << 1)) << 2)) + 4;
        f20 = t19 * f19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = -(t21 * f19) * f18;
        f2 = (t19 * f19) * f16;
        r4 = r4 + 1;
        if (cnd_24c360) goto L_24c298;
    }
    return r0;
}

// 0x24c3d4: machine-generated draft
GFUNC(0x24c3d4, u32, sub_24C3D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t19{}, t2{}, t20{}, t21{}, t25{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t11{}, t12{}, t13{}, t16{}, t17{}, t18{}, t22{}, t23{}, t24{}, t26{}, t5{};
    r4 = r0;
    if (!(f0 >= f1)) {
        t1 = *G<u32>(r4 + 0x180);
        r5 = t1;
        if (t1 == 0) {
            t2 = *G<u32>(r4 + 8);
            r0 = t2;
            r2 = 0x40000006;
            r1 = t2;
            if (t2 != 0) {
                t3 = *G<u32>(r0);
                r3 = r2 & ~t3;
                r0 = (((r2 & ~t3) != 0) ? 0 : r0);
            }
            if (r0 != 0) {
                if (r1 != 0) {
                    t4 = *G<u32>(r1);
                    r0 = r2 & ~t4;
                    r1 = (((r2 & ~t4) != 0) ? 0 : r1);
                }
                r5 = r1 + 0xc0;
            }
        }
        t5 = *G<float>(r5 + 0x1c);
        t6 = *G<u8>(r5 + 0x14);
        f18 = 1.0f;
        f2 = t5;
        r0 = t6;
        f3 = (float)(s32)f2u(t5);
        f0 = (f0 - (float)(s32)f2u(t5)) - 1.0f;
        if (t6 == 0) {
            t7 = *G<u32>(r5 + 0x18);
            r0 = t7 - 1;
            f3 = (float)(s32)(t7 - 1);
            if ((float)(s32)(t7 - 1) <= f0) goto L_24c490;
        }
        if (!(((f1 - (float)(s32)f2u(f2)) - f18) < 0.0f)) { t8 = *G<u32>(r4 + 0x150); }
        f0 = f1 - (float)(s32)f2u(f2);
        f19 = 0.0f;
        f17 = (f1 - (float)(s32)f2u(f2)) - f18;
        r0 = (!(((f1 - (float)(s32)f2u(f2)) - f18) < 0.0f) ? t8 : r0);
        if (!(((f1 - (float)(s32)f2u(f2)) - f18) < 0.0f)) goto L_24c49c;
    }
L_24c490:
    return 0;
L_24c49c:
    f0 = (float)(s32)r0;
    if (!((float)(s32)r0 > f17)) {
        t9 = *G<u8>(r5 + 0x14);
        r1 = t9;
        if (t9 == 0) {
            t10 = *G<u32>(r5 + 0x18);
            r1 = t10 - 1;
            if ((s32)(t10 - 1) < (s32)r0) goto L_24c544;
        }
        t11 = *G<float>(r5 + 4);
        t12 = subf_1C63C0(r4 + 0x158);
        t13 = *G<float>(r5 + 8);
        *G<float>(r4 + 0x14c) = *G<float>(r4 + 0x14c) + fselect((((f18 + t13 * t12) * t11) < f19), f19, ((f18 + t13 * t12) * t11));
        t16 = *G<float>(r5 + 0xc);
        t17 = subf_1C63C0(r4 + 0x158);
        t18 = *G<float>(r5 + 0x10);
        t19 = *G<u32>(r4 + 0x150);
        t20 = (((s32)ftos(((f18 + t18 * t17) * (float)(s32)f2u(t16))) < (s32)1) ? 1 : ftos(((f18 + t18 * t17) * (float)(s32)f2u(t16))));
        *G<u32>(r4 + 0x150) = t20 + t19;
        r6 = r5;
        f16 = t16;
        r0 = t20 + t19;
        r1 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = u2f(ftos(((f18 + t18 * t17) * (float)(s32)f2u(t16))));
        f1 = f18 + t18 * t17;
        f2 = t18;
        goto L_24c49c;
    }
L_24c544:
    t21 = *G<u8>(r4 + 0x148);
    if (t21 != 0) { t22 = *G<float>(r5 + 4); }
    if ((t21 != 0) && (((t21 != 0) ? t22 : f0) != f19)) { t23 = *G<float>(r4 + 0x14c); }
    t24 = (((t21 != 0) && (((t21 != 0) ? t22 : f0) != f19)) ? t23 : ((t21 != 0) ? t22 : f0));
    t25 = (((t21 != 0) && (((t21 != 0) ? t22 : f0) != f19)) ? (((t21 != 0) && (((t21 != 0) ? t22 : f0) != f19)) ? !(t24 > f19) : !(((t21 != 0) ? t22 : f0) > f19)) : ((t21 != 0) ? !(((t21 != 0) ? t22 : f0) > f19) : ((s32)t21 <= (s32)0)));
    r0 = t21;
    f0 = t24;
    if (t25 == 0) {
        *G<u8>(r4 + 0x148) = 0;
        *G<float>(r4 + 0x14c) = (((s32)f2u(f0) > (s32)0x3f800000) ? f0 : f18);
        r0 = f2u(f0);
        r1 = 0;
        f18 = (((s32)f2u(f0) > (s32)0x3f800000) ? f0 : f18);
    }
    t26 = *G<float>(r4 + 0x14c);
    *G<float>(r4 + 0x14c) = t26 - (float)(s32)ftos(t26);
    return ftos(t26);
}

// 0x24c82c: machine-generated draft
// not decompiled yet: sub_242AF8, sub_24B998, sub_24BC48, sub_24BF60, sub_24C1D4, sub_24C3D4, sub_24C5AC
GFUNC(0x24c82c, u32, sub_24C82C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t21{}, t22{}, t23{}, t27{}, t28{}, t29{}, t33{}, t36{}, t37{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t48{}, t49{}, t5{}, t51{}, t6{}, t7{}, t8{}, t9{};
    u64 t13{}, t20{}, t35{};
    float t2{}, t30{}, t31{}, t32{}, t45{}, t46{}, t47{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{};
    bool cnd_24c8d8{}, cnd_24c90c{}, cnd_24c96c{}, cnd_24ca0c{}, cnd_24cb08{};
    u32 fl_24c984a{}, fl_24c984b{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 0x154);
    r6 = r0;
    r4 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<float>(r6 + 0x168);
        t4 = (u32)sub_24C3D4(r6, 0, 0, 0, t2, *G<float>(r6 + 0x164));
        r0 = (((s32)t4 < (s32)1) ? 0 : t4);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t4;
        if ((s32)t4 >= (s32)1) {
            t5 = *G<u32>(r6 + 0x184);
            r5 = t5;
            if (t5 == 0) {
                t6 = *G<u32>(r6 + 8);
                r0 = t6;
                r2 = 0x40000006;
                r1 = t6;
                if (t6 != 0) {
                    t7 = *G<u32>(r1);
                    r3 = r2 & ~t7;
                    if ((r2 & ~t7) == 0) goto L_24c898;
                }
                r1 = 0;
            L_24c898:
                if (r1 != 0) {
                    if (r0 != 0) {
                        t8 = *G<u32>(r0);
                        r1 = r2 & ~t8;
                        r0 = (((r2 & ~t8) != 0) ? 0 : r0);
                    }
                    t9 = *G<u32>(r0 + 0xbc);
                    r1 = t9;
                    r5 = ((t9 == 0) ? 0 : ((t9 != 0) ? (t9 + (r0 + 0xbc)) : r5));
                    r0 = r0 + 0xbc;
                }
            }
            t10 = *G<u32>(r4 + 0x14);
            r0 = t10;
            r7 = r8;
            r1 = t10 >> 0x1e;
            if ((t10 >> 0x1e) != 1) goto L_24c984;
            cnd_24c8d8 = (s32)(r0 & 0x3fffffff) >= (s32)r7;
            r0 = r0 & 0x3fffffff;
            if (cnd_24c8d8) goto L_24c984;
            t11 = *G<u32>(r4 + 0x10);
            t12 = *G<u32>(r4 + 0xc);
            t13 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)(t11 - t12);
            t14 = (((s32)r7 < (s32)((u32)((s32)(u32)(t13 >> 32) >> 1) - (u32)((s32)(u32)(t13 >> 32) >> 0x1f))) ? r8 : (u32)((s32)(u32)(t13 >> 32) >> 1));
            r0 = (u32)((s32)(u32)(t13 >> 32) >> 1) - (u32)((s32)(u32)(t13 >> 32) >> 0x1f);
            r1 = t12;
            r11 = 0x2aaaaaab;
            r2 = t14;
            if ((s32)r7 < (s32)((u32)((s32)(u32)(t13 >> 32) >> 1) - (u32)((s32)(u32)(t13 >> 32) >> 0x1f))) {
            L_24c90c:
                cnd_24c90c = (s32)(r7 + 1) < (s32)r0;
                r7 = r7 + 1;
                if (cnd_24c90c) goto L_24c90c;
                *G<u32>(r4 + 0x10) = r1 + ((r2 + (r2 << 1)) << 2);
                r0 = r1 + ((r2 + (r2 << 1)) << 2);
                goto L_24c984;
            }
            t15 = *G<u32>(r4 + 8);
            r0 = t15;
            if (t15 != 0) {
                t16 = *G<u32>(r4 + 0x14);
                r0 = t16 >> 0x1e;
                if ((t16 >> 0x1e) == 1) goto L_24c9c4;
            }
            t17 = *G<u32>(r4 + 0x14);
            r0 = t17;
            r7 = t17 & 0x3fffffff;
        L_24c94c:
            t18 = *G<u32>(r4 + 0x10);
            t19 = *G<u32>(r4 + 0xc);
            t20 = (u64)(s64)(s32)r11 * (s64)(s32)(t18 - t19);
            r0 = (u32)((s32)(u32)(t20 >> 32) >> 1) - (u32)((s32)(u32)(t20 >> 32) >> 0x1f);
            r1 = t19;
            r2 = (u32)((s32)(u32)(t20 >> 32) >> 1);
            if ((s32)((u32)((s32)(u32)(t20 >> 32) >> 1) - (u32)((s32)(u32)(t20 >> 32) >> 0x1f)) < (s32)r7) {
            L_24c96c:
                cnd_24c96c = (s32)(r0 + 1) < (s32)r7;
                r0 = r0 + 1;
                if (cnd_24c96c) goto L_24c96c;
            }
            *G<u32>(r4 + 0x10) = r1 + ((r7 + (r7 << 1)) << 2);
            r0 = r1 + ((r7 + (r7 << 1)) << 2);
        L_24c984:
            t21 = *G<u32>(r4 + 0xc);
            t22 = *G<u32>(r4 + 0x14);
            t23 = *G<u32>(r5);
            fl_24c984a = t23;
            fl_24c984b = 0x10000000;
            r9 = t21;
            r4 = r4 + 0xc;
            r0 = t23;
            r8 = (((s32)(t22 & 0x3fffffff) < (s32)r8) ? (t22 & 0x3fffffff) : r8);
            if (t23 == 0x10000000) goto L_24caf4;
            if ((s32)fl_24c984a > (s32)fl_24c984b) goto L_24ca74;
            if (r0 == 0x80000000) goto L_24ca88;
            if (r0 == 0x4000000) goto L_24cb70;
            if (r0 != 0x8000000) goto L_24cb88;
            goto L_24cb4c;
        L_24c9c4:
            t27 = vcall(*G<u32>(r4 + 8), 2, (r8 + (r8 << 1)) << 2, 0x20);
            t54 = xr.s3;
            t53 = xr.s2;
            t52 = xr.s1;
            t28 = *G<u32>(r4 + 0xc);
            t29 = *G<u32>(r4 + 0x10);
            r0 = t27;
            r1 = t28;
            r2 = t29;
            r3 = 0;
            r14 = 0;
            f1 = t52;
            f2 = t53;
            f3 = t54;
            r10 = t27;
            r9 = 0;
            if (t28 != t29) {
            L_24c9f8:
                if (r0 != 0) {
                    t30 = *G<float>(r1);
                    t31 = *G<float>(r1 + 4);
                    t32 = *G<float>(r1 + 8);
                    *G<float>(r0) = t30;
                    *G<float>(r0 + 4) = t31;
                    *G<float>(r0 + 8) = t32;
                    f0 = t30;
                    f1 = t31;
                    f2 = t32;
                }
                cnd_24ca0c = (r1 + 0xc) != r2;
                r1 = r1 + 0xc;
                r0 = r0 + 0xc;
                if (cnd_24ca0c) goto L_24c9f8;
                t33 = *G<u32>(r4 + 0x10);
                t35 = (u64)(s64)(s32)r11 * (s64)(s32)(t33 - *G<u32>(r4 + 0xc));
                r0 = (u32)(t35 >> 32);
                r1 = (u32)((s32)(u32)(t35 >> 32) >> 1);
                r9 = (u32)((s32)(u32)(t35 >> 32) >> 1) - (u32)((s32)(u32)(t35 >> 32) >> 0x1f);
            }
            t36 = *G<u32>(r4 + 0xc);
            r1 = t36;
            if (t36 != 0) {
                t37 = *G<u32>(r4 + 8);
                t40 = vcall(t37, 3, r1, *G<u32>(*G<u32>(t37) + 0xc), r3);
                t57 = xr.s3;
                t56 = xr.s2;
                t55 = xr.s1;
                r0 = t40;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                f1 = t55;
                f2 = t56;
                f3 = t57;
            }
            *G<u32>(r4 + 0xc) = r10;
            *G<u32>(r4 + 0x10) = r10 + ((r9 + (r9 << 1)) << 2);
            t41 = *G<u32>(r4 + 0x14);
            *G<u32>(r4 + 0x14) = (t41 & 0xc0000000) | r7;
            r0 = (t41 & 0xc0000000) | r7;
            r1 = t41 & 0xc0000000;
            goto L_24c94c;
        L_24ca74:
            if (r0 == 0x20000000) goto L_24cad0;
            if (r0 != 0x40000000) goto L_24cb88;
            goto L_24caac;
        L_24ca88:
            *G<u32>(fr + 0) = r5;
            t42 = (u32)sub_24B998(fr + 0, r8, r6 + 0x158, r9);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t42;
            r14 = 0;
            goto L_24cb88;
        L_24caac:
            *G<u32>(fr + 0) = r5;
            t43 = (u32)sub_24C1D4(fr + 0, r8, r6 + 0x158, r9);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t43;
            r14 = 0;
            goto L_24cb88;
        L_24cad0:
            *G<u32>(fr + 0) = r5;
            t44 = (u32)sub_24BC48(fr + 0, r8, r6 + 0x158, r9, 0.0f, 0.0f, 0, 0, f2, f3);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t44;
            r14 = 0;
            goto L_24cb88;
        L_24caf4:
            f18 = 0.0010000000474974513f;
            r7 = r6 + 0x158;
            r4 = 0;
            if ((s32)r8 <= (s32)0) goto L_24cb88;
        L_24cb08:
            t45 = subf_1C6408(r7);
            t46 = subf_1C6408(r7);
            t47 = subf_1C6408(r7);
            *G<float>((r9 + ((r4 + (r4 << 1)) << 2)) + 8) = t47 * f18;
            *G<float>(r9 + ((r4 + (r4 << 1)) << 2)) = t45 * f18;
            *G<float>((r9 + ((r4 + (r4 << 1)) << 2)) + 4) = t46 * f18;
            cnd_24cb08 = (s32)r8 > (s32)(r4 + 1);
            r1 = 0;
            r0 = 0;
            r5 = r9 + ((r4 + (r4 << 1)) << 2);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t47 * f18;
            f16 = t45 * f18;
            f17 = t46 * f18;
            r4 = r4 + 1;
            if (cnd_24cb08) goto L_24cb08;
            goto L_24cb88;
        L_24cb4c:
            *G<u32>(fr + 0) = r5;
            t48 = (u32)sub_24C5AC(fr + 0, r8, r6 + 0x158, r9, 0.0f, f1, 0, 0, f2);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t48;
            r14 = 0;
            goto L_24cb88;
        L_24cb70:
            *G<u32>(fr + 0) = r5;
            t49 = (u32)sub_24BF60(fr + 0, r8, r6 + 0x158, r9, 0.0f, 0.0f, 0, 0, f2);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t49;
            r14 = 0;
        L_24cb88:
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = r8;
            t51 = (u32)sub_242AF8(*G<u32>(r6 + 0x154), r6 + 0x8c, r9, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r0 = r8;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x24edc0: machine-generated draft
// not decompiled yet: sub_1C6568, sub_202490, sub_20A618, sub_242AF8, sub_24B998, sub_24BC48, sub_24BEF0, sub_24BF60, sub_24C1D4, sub_24C5AC, sub_256700
GFUNC(0x24edc0, u32, sub_24EDC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t101{}, t102{}, t103{}, t104{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t5{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t70{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t83{}, t84{}, t86{}, t87{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{};
    float t47{}, t48{}, t49{};
    bool cnd_24ef24{}, cnd_24f034{}, cnd_24f080{}, cnd_24f1ec{}, cnd_24f264{};
    const Frame fr(232, 24);   // 208 bytes of locals, 6 stack arguments
    *G<u32>(fr + 208) = a4;
    *G<u32>(fr + 212) = a5;
    *G<u32>(fr + 216) = a6;
    *G<u32>(fr + 220) = a7;
    *G<u32>(fr + 224) = a8;
    *G<u32>(fr + 228) = a9;
    *G<u32>(fr + 156) = r0;
    *G<u32>(fr + 160) = r1;
    *G<u32>(fr + 164) = r2;
    *G<u32>(fr + 168) = r3;
    *G<float>(fr + 148) = f0;
    *G<float>(fr + 152) = f1;
    t1 = *G<u8>(r1 + 0xdb);
    t2 = *G<u32>(fr + 0xd8);
    t3 = *G<u32>(fr + 0xe0);
    r12 = r0;
    r4 = r1;
    f16 = f0;
    f17 = f1;
    r5 = t3;
    r1 = 0;
    r0 = t2;
    if (t1 != 0) {
        t5 = *G<u32>(((r4 + 0x50) + (((*G<u8>(r4 + 0xd0) != 0) ? 1 : r1) << 2)) + 0xe4);
        r2 = r4 + 0x50;
        r1 = t5;
    }
    *G<u32>(fr + 0x4c) = r1;
    *G<float>(fr + 0x44) = 1.0f;
    t6 = *G<u8>(r4 + 0xdc);
    f0 = 1.0f;
    r2 = r4 + 0x58;
    r3 = t6;
    r1 = 0;
    if (t6 == 0) goto L_24eea4;
    t7 = *G<u8>(r4 + 0xd0);
    t8 = *G<u32>((r2 + (((t7 != 0) ? 1 : r1) << 2)) + 0xe4);
    r3 = t7;
    r1 = r2 + (((t7 != 0) ? 1 : r1) << 2);
    r11 = t8;
L_24ee40:
    *G<u32>(fr + 0x48) = r12;
    t9 = *G<u32>(r12 + 0x14);
    *G<u32>(fr + 0x5c) = r0;
    t10 = (r0 == 0) || (((t9 == 0) ? 0 : ((t9 != 0) ? (t9 + (r12 + 0x14)) : r6)) == 0);
    r1 = t9;
    r6 = ((t9 == 0) ? 0 : ((t9 != 0) ? (t9 + (r12 + 0x14)) : r6));
    r12 = r12 + 0x14;
    if (t10 != 0) goto L_24f220;
    t12 = *G<u32>(*G<u32>(fr + 0xdc) + 8);
    r0 = t12;
    r7 = fr + 0x10;
    if (t12 != 0) {
        t13 = *G<u32>(r0);
        r1 = 0x40000001 & ~t13;
        r12 = 0x40000001;
        r0 = (((0x40000001 & ~t13) != 0) ? 0 : r0);
    }
    t14 = *G<u8>(r0 + 0x50);
    r0 = t14;
    if (t14 == 0) goto L_24eebc;
    t15 = (u32)sub_202490();
    r0 = t15;
    r1 = 0;
    r14 = 0;
    goto L_24eec8;
L_24eea4:
    t16 = *G<u32>(r4 + 0x13c);
    if (t16 != 0) { t17 = *G<u32>(t16); }
    if (t16 != 0) { *G<u32>(fr + 0x44) = ((t16 != 0) ? t17 : t16); }
    r1 = ((t16 != 0) ? t17 : t16);
    r11 = 0;
    goto L_24ee40;
L_24eebc:
    r0 = *G<u32>(*G<u32>(fr + 0xdc) + 0xc) + 0x8c;
L_24eec8:
    t20 = (u32)sub_20A618(r7, r0);
    t22 = *G<u32>(*G<u32>(fr + 0x48) + 0x1c);
    t23 = *G<u32>(fr + 0xd4);
    t24 = *G<u32>(r5 + 0x14);
    r1 = t22 * t23;
    r0 = t24;
    r2 = t24 >> 0x1e;
    r14 = 0;
    r9 = 0;
    r10 = t22;
    r7 = t22 * t23;
    if ((t24 >> 0x1e) == 1) {
        if ((s32)(r0 & 0x3fffffff) < (s32)r1) { t25 = (u32)sub_1C6568((((s32)(r0 & 0x3fffffff) < (s32)r1) ? (r5 + 8) : (r0 & 0x3fffffff)), r1, 0, 0, f0, f1); }
        t26 = (((s32)(r0 & 0x3fffffff) < (s32)r1) ? t25 : (((s32)(r0 & 0x3fffffff) < (s32)r1) ? (r5 + 8) : (r0 & 0x3fffffff)));
        r0 = t26;
    }
    *G<u32>(fr + 0x68) = *G<u32>(r5 + 0xc);
    t28 = *G<u32>(r5 + 0x24);
    r0 = t28;
    r1 = t28 >> 0x1e;
    if ((t28 >> 0x1e) != 1) goto L_24ef84;
    cnd_24ef24 = (s32)(r0 & 0x3fffffff) >= (s32)r7;
    r0 = r0 & 0x3fffffff;
    if (cnd_24ef24) goto L_24ef84;
    t29 = *G<u32>(r5 + 0x1c);
    t30 = *G<u32>(r5 + 0x20);
    r0 = t29;
    r1 = t30 - t29;
    if ((s32)r7 < (s32)(u32)((s32)(t30 - t29) >> 1)) {
        *G<u32>(r5 + 0x20) = r0 + ((((s32)r7 < (s32)0) ? 0 : r7) << 1);
        r0 = r0 + ((((s32)r7 < (s32)0) ? 0 : r7) << 1);
        r7 = (((s32)r7 < (s32)0) ? 0 : r7);
        goto L_24ef84;
    }
    t31 = *G<u32>(r5 + 0x18);
    r0 = t31;
    if (t31 != 0) {
        t32 = *G<u32>(r5 + 0x24);
        r0 = t32 >> 0x1e;
        if ((t32 >> 0x1e) == 1) goto L_24f230;
    }
    t33 = *G<u32>(r5 + 0x24);
    r0 = t33;
    r7 = t33 & 0x3fffffff;
L_24ef78:
    t34 = *G<u32>(r5 + 0x1c);
    *G<u32>(r5 + 0x20) = t34 + (r7 << 1);
    r0 = t34 + (r7 << 1);
L_24ef84:
    t35 = *G<u32>(r5 + 0x1c);
    t36 = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0x40) = t35;
    t37 = *G<u32>(t36 + 0x18);
    *G<u32>(fr + 0x60) = ((t37 != 0) ? (t37 + (t36 + 0x18)) : t37);
    t38 = *G<u8>(r4 + 0xe0);
    r0 = 0;
    r1 = t38;
    if (t38 != 0) {
        t40 = *G<u32>(((r4 + 0x78) + (((*G<u8>(r4 + 0xd0) != 0) ? 1 : r0) << 2)) + 0xe4);
        r1 = r4 + 0x78;
        r0 = t40;
    }
    *G<u32>(fr + 0x48) = r0;
    t41 = *G<u32>(fr + 0xa4);
    t42 = *G<u32>(fr + 0xa8);
    t43 = *G<u32>(fr + 0xd4);
    r8 = 0;
    r2 = t41;
    r3 = t42;
    r0 = t43;
    r7 = t41 + (t42 << 1);
    if ((s32)t43 > (s32)0) {
    L_24efe4:
        t44 = *G<u32>(fr + 0xd0);
        t45 = *G<u16>(r7);
        t46 = *G<u32>(fr + 0x48);
        if (r11 == 0) { t47 = *G<float>(fr + 0x44); }
        t48 = *G<float>(t46 + (t45 << 2));
        if (r11 != 0) { t49 = *G<float>(((r11 != 0) ? (r11 + (t45 << 2)) : (t46 + (t45 << 2)))); }
        t52 = (u32)sub_256700(fr + 0x60, 0, 0, 0, *G<float>(*G<u32>(fr + 0x4c) + (t45 << 2)), ((r11 != 0) ? t49 : ((r11 == 0) ? t47 : f1)), 0, 0, t48, f17, 0, 0, f16);
        r0 = t52;
        r4 = t45;
        f4 = f16;
        r7 = r7 + (t44 << 1);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t52 != 0) {
            t53 = *G<u32>(fr + 0x68);
            *G<u32>(fr + 0x54) = t53 + ((r9 + (r9 << 1)) << 2);
            t54 = *G<u32>(r5 + 0x14);
            cnd_24f034 = (s32)(((s32)((t54 & 0x3fffffff) - r9) < (s32)r10) ? ((t54 & 0x3fffffff) - r9) : r10) <= (s32)0;
            r0 = (t54 & 0x3fffffff) - r9;
            r1 = r9 + (r9 << 1);
            r3 = t53 + ((r9 + (r9 << 1)) << 2);
            r10 = (((s32)((t54 & 0x3fffffff) - r9) < (s32)r10) ? ((t54 & 0x3fffffff) - r9) : r10);
            if (!(cnd_24f034)) {
                t55 = *G<u32>(fr + 0x40);
                if ((r10 & 1) != 0) { *G<u16>(t55 + (r9 << 1)) = r4; }
                t56 = (((r10 & 1) != 0) ? (t55 + (r9 << 1)) : ((t55 + (r9 << 1)) - 2));
                r0 = t56;
                r1 = (u32)((s32)r10 >> 1);
                r2 = (((u32)((s32)r10 >> 1) != 0) ? (u32)(u16)r4 : r2);
                if ((u32)((s32)r10 >> 1) != 0) {
                L_24f080:
                    *G<u16>(r0 + 2) = r2;
                    *G<u16>(r0 + 4) = r2;
                    cnd_24f080 = r1 != 1;
                    r1 = r1 - 1;
                    r0 = r0 + 4;
                    if (cnd_24f080) goto L_24f080;
                }
            }
            r0 = ((r6 == 0) ? 0 : r0);
            if (r6 != 0) {
                t57 = *G<u32>(r6);
                r0 = (((t57 & 0x80000000) != 0) ? r6 : (t57 & 0x80000000));
            }
            *G<u32>(fr + 0x58) = r0;
            if (r0 != 0) {
                t58 = *G<u32>(fr + 0xe4);
                t60 = (u32)sub_24B998(fr + 0x58, r10, t58, *G<u32>(fr + 0x54));
                r2 = 0;
                r3 = 0;
                r1 = 0;
                r0 = t60;
                r14 = 0;
            }
            r0 = ((r6 == 0) ? 0 : r0);
            if (r6 != 0) {
                t61 = *G<u32>(r6);
                r0 = (((t61 & 0x40000000) != 0) ? r6 : (t61 & 0x40000000));
            }
            *G<u32>(fr + 0x74) = r0;
            if (r0 != 0) {
                t62 = *G<u32>(fr + 0xe4);
                t64 = (u32)sub_24C1D4(fr + 0x74, r10, t62, *G<u32>(fr + 0x54));
                r2 = 0;
                r3 = 0;
                r1 = 0;
                r0 = t64;
                r14 = 0;
            }
            r0 = ((r6 == 0) ? 0 : r0);
            if (r6 != 0) {
                t65 = *G<u32>(r6);
                r0 = (((t65 & 0x20000000) != 0) ? r6 : (t65 & 0x20000000));
            }
            *G<u32>(fr + 0x78) = r0;
            if (r0 != 0) {
                t66 = *G<u32>(fr + 0xe4);
                t68 = (u32)sub_24BC48(fr + 0x78, r10, t66, *G<u32>(fr + 0x54), 0.0f, 0.0f, 0, 0, f2, f3);
                r2 = 0;
                r3 = 0;
                r1 = 0;
                r0 = t68;
                r14 = 0;
            }
            r0 = ((r6 == 0) ? 0 : r0);
            if (r6 != 0) {
                t69 = *G<u32>(r6);
                r0 = (((t69 & 0x10000000) != 0) ? r6 : (t69 & 0x10000000));
            }
            *G<u32>(fr + 0x7c) = r0;
            if (r0 != 0) {
                t70 = *G<u32>(fr + 0xe4);
                t72 = (u32)sub_24BEF0(fr + 0x7c, r10, t70, *G<u32>(fr + 0x54));
                r2 = 0;
                r3 = 0;
                r1 = 0;
                r0 = t72;
                r14 = 0;
            }
            r0 = ((r6 == 0) ? 0 : r0);
            if (r6 != 0) {
                t73 = *G<u32>(r6);
                r0 = (((t73 & 0x4000000) != 0) ? r6 : (t73 & 0x4000000));
            }
            *G<u32>(fr + 0x80) = r0;
            if (r0 != 0) {
                t74 = *G<u32>(fr + 0xe4);
                t76 = (u32)sub_24BF60(fr + 0x80, r10, t74, *G<u32>(fr + 0x54), 0.0f, 0.0f, 0, 0, f2);
                r2 = 0;
                r3 = 0;
                r1 = 0;
                r0 = t76;
                r14 = 0;
            }
            r0 = ((r6 == 0) ? 0 : r0);
            if (r6 != 0) {
                goto L_24f1bc;
            L_24f1bc:
                t77 = *G<u32>(r6);
                r0 = (((t77 & 0x8000000) != 0) ? r6 : (t77 & 0x8000000));
            }
            *G<u32>(fr + 0x84) = r0;
            if (r0 != 0) {
                t78 = *G<u32>(fr + 0xe4);
                t80 = (u32)sub_24C5AC(fr + 0x84, r10, t78, *G<u32>(fr + 0x54), 0.0f, f1, 0, 0, f2);
                r2 = 0;
                r3 = 0;
                r1 = 0;
                r0 = t80;
                r14 = 0;
            }
            r9 = r9 + r10;
        }
        t81 = *G<u32>(fr + 0xd4);
        cnd_24f1ec = (s32)(r8 + 1) < (s32)t81;
        r0 = t81;
        r8 = r8 + 1;
        if (cnd_24f1ec) goto L_24efe4;
        if ((s32)r9 > (s32)0) {
            *G<u32>(fr + 0) = *G<u32>(fr + 0x40);
            *G<u32>(fr + 4) = r9;
            t83 = *G<u32>(fr + 0x68);
            t84 = *G<u32>(fr + 0xdc);
            t86 = (u32)sub_242AF8(*G<u32>(fr + 0x5c), fr + 0x10, t83, t84, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r0 = t86;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_24f220:
    return r0;
L_24f230:
    t87 = *G<u32>(r5 + 0x18);
    t90 = vcallx(t87, 2, r7 << 1, 0x20, *G<u32>(*G<u32>(t87) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(fr + 4) = t90;
    t91 = *G<u32>(r5 + 0x1c);
    t92 = *G<u32>(r5 + 0x20);
    if (t91 != t92) { t93 = *G<u32>(fr + 4); }
    r0 = ((t91 != t92) ? t93 : t90);
    r1 = t91;
    r2 = t92;
    r3 = 0;
    r14 = 0;
    r8 = 0;
    if (t91 != t92) {
    L_24f264:
        if (r0 != 0) { t94 = *G<u16>(r1); }
        if (r0 != 0) { *G<u16>(r0) = ((r0 != 0) ? t94 : r12); }
        cnd_24f264 = (r1 + 2) != r2;
        r3 = r0;
        r12 = ((r0 != 0) ? t94 : r12);
        r1 = r1 + 2;
        r0 = r0 + 2;
        if (cnd_24f264) goto L_24f264;
        t95 = *G<u32>(r5 + 0x20);
        t96 = *G<u32>(r5 + 0x1c);
        r1 = t95 - t96;
        r2 = t96;
        r8 = (u32)((s32)(t95 - t96) >> 1);
    }
    t97 = *G<u32>(r5 + 0x1c);
    r1 = t97;
    if (t97 != 0) {
        t98 = *G<u32>(r5 + 0x18);
        t101 = vcallx(t98, 3, r1, *G<u32>(*G<u32>(t98) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r0 = t101;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t102 = *G<u32>(fr + 4);
    t103 = *G<u32>(fr + 4);
    *G<u32>(r5 + 0x20) = t102 + (r8 << 1);
    *G<u32>(r5 + 0x1c) = t103;
    t104 = *G<u32>(r5 + 0x24);
    *G<u32>(r5 + 0x24) = (t104 & 0xc0000000) | r7;
    r0 = (t104 & 0xc0000000) | r7;
    r1 = t103;
    goto L_24ef78;
}

// 0x251a34: machine-generated draft
GFUNC(0x251a34, u32, sub_251A34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t13{}, t14{}, t15{}, t16{}, t17{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{};
    bool cnd_251b5c{}, cnd_251c24{};
    t1 = *G<u8>(r1 + 0xd3);
    r3 = 0;
    r8 = ((t1 == 0) ? 0 : r8);
    if (t1 != 0) {
        t2 = *G<u8>(r1 + 0xd0);
        t3 = *G<u32>(((r1 + 0x10) + (((t2 != 0) ? 1 : r3) << 2)) + 0xe4);
        r12 = r1 + 0x10;
        r3 = (r1 + 0x10) + (((t2 != 0) ? 1 : r3) << 2);
        r8 = t3;
    }
    t4 = *G<u32>(r0 + 0x10);
    r0 = r1 + 0x100;
    f19 = 1.0f;
    f16 = 0.0f;
    r3 = t4 & 0xff;
    if ((t4 & 0xff) != 0) {
        if (r3 != 1) goto L_251b68;
        t5 = (u32)(s32)*G<s8>(r1 + 0xd1);
        r12 = t5;
        r3 = 0;
        r9 = ((t5 == 0) ? 0 : r9);
        if (t5 != 0) {
            t6 = *G<u8>(r1 + 0xd0);
            t7 = *G<u32>((r1 + (((t6 != 0) ? 1 : r3) << 2)) + 0xe4);
            r4 = t6;
            r3 = r1 + (((t6 != 0) ? 1 : r3) << 2);
            r9 = t7;
        }
        r6 = ((r2 != 0) ? r2 : r6);
        if (r2 != 0) goto L_251b94;
        goto L_251b70;
    }
    t8 = *G<u8>(r1 + 0xdd);
    r2 = 0;
    r7 = ((t8 == 0) ? 0 : r7);
    if (t8 != 0) {
        t9 = *G<u8>(r1 + 0xd0);
        t10 = *G<u32>(((r1 + 0x60) + (((t9 != 0) ? 1 : r2) << 2)) + 0xe4);
        r3 = t9;
        r1 = (r1 + 0x60) + (((t9 != 0) ? 1 : r2) << 2);
        r7 = t10;
        r2 = ((t9 != 0) ? 1 : r2);
    }
    t11 = *G<u16>(r0 + 0xa6);
    t12 = *G<u16>(r0 + 0xa4);
    r1 = t11;
    r4 = t12;
    r6 = t11 + 1;
    if (t12 < (t11 + 1)) {
    L_251b00:
        t13 = *G<float>(r7 + ((r4 + (r4 << 1)) << 2));
        t14 = *G<float>((r7 + ((r4 + (r4 << 1)) << 2)) + 4);
        t15 = *G<float>((r7 + ((r4 + (r4 << 1)) << 2)) + 8);
        r5 = r4 + (r4 << 1);
        r0 = (r7 + ((r4 + (r4 << 1)) << 2)) + 4;
        f3 = t13;
        f0 = t14;
        f1 = t15;
        f2 = ((t13 * t13) + t14 * t14) + t15 * t15;
        if ((((t13 * t13) + t14 * t14) + t15 * t15) != f16) {
            t16 = subf_1FB5AC(0, 0, 0, 0, f0 * (f19 / sqrtf(f2)));
            *G<float>(r8 + (r5 << 2)) = t16;
            t17 = subf_2ADF78(0, 0, 0, 0, f3 * (f19 / sqrtf(f2)), f1 * (f19 / sqrtf(f2)), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f);
            *G<float>((r8 + (r5 << 2)) + 4) = t17;
            *G<float>((r8 + (r5 << 2)) + 8) = f16;
            f17 = f3 * (f19 / sqrtf(f2));
            f0 = t17;
            f18 = f1 * (f19 / sqrtf(f2));
            r0 = 0;
            r1 = 0;
            r14 = 0;
            r5 = r8 + (r5 << 2);
            r2 = 0;
            r3 = 0;
        }
        cnd_251b5c = (r4 + 1) < r6;
        r4 = r4 + 1;
        if (cnd_251b5c) goto L_251b00;
    }
L_251b68:
    return r0;
L_251b70:
    r2 = 1;
    r6 = ((r12 == 0) ? 0 : r6);
    if (r12 != 0) {
        t18 = *G<u8>(r1 + 0xd0);
        t19 = *G<u32>((r1 + (((t18 != 0) ? 0 : r2) << 2)) + 0xe4);
        r3 = t18;
        r1 = r1 + (((t18 != 0) ? 0 : r2) << 2);
        r6 = t19;
        r2 = ((t18 != 0) ? 0 : r2);
    }
L_251b94:
    t20 = *G<u16>(r0 + 0xa6);
    t21 = *G<u16>(r0 + 0xa4);
    r1 = t20;
    r4 = t21;
    r7 = t20 + 1;
    if (t21 >= (t20 + 1)) goto L_251b68;
L_251ba8:
    t22 = *G<float>(r6 + ((r4 + (r4 << 1)) << 2));
    t23 = *G<float>(r9 + ((r4 + (r4 << 1)) << 2));
    t24 = *G<float>((r9 + ((r4 + (r4 << 1)) << 2)) + 4);
    t25 = *G<float>((r6 + ((r4 + (r4 << 1)) << 2)) + 4);
    t26 = *G<float>((r9 + ((r4 + (r4 << 1)) << 2)) + 8);
    t27 = *G<float>((r6 + ((r4 + (r4 << 1)) << 2)) + 8);
    t28 = (((t23 - t22) * (t23 - t22)) + (t24 - t25) * (t24 - t25)) + (t26 - t27) * (t26 - t27);
    r5 = r4 + (r4 << 1);
    r1 = r6 + ((r4 + (r4 << 1)) << 2);
    r0 = r9 + ((r4 + (r4 << 1)) << 2);
    f2 = t27;
    f1 = t26 - t27;
    f0 = t28;
    f4 = t24 - t25;
    f3 = t23 - t22;
    if (t28 != f16) {
        t29 = subf_1FB5AC(0, 0, 0, 0, f4 * (f19 / sqrtf(f0)));
        *G<float>(r8 + (r5 << 2)) = t29;
        t30 = subf_2ADF78(0, 0, 0, 0, f3 * (f19 / sqrtf(f0)), f1 * (f19 / sqrtf(f0)), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f);
        *G<float>((r8 + (r5 << 2)) + 4) = t30;
        *G<float>((r8 + (r5 << 2)) + 8) = f16;
        f17 = f3 * (f19 / sqrtf(f0));
        f18 = f1 * (f19 / sqrtf(f0));
        r0 = 0;
        r1 = 0;
        r14 = 0;
        r5 = r8 + (r5 << 2);
        r2 = 0;
        r3 = 0;
        f0 = t30;
    }
    cnd_251c24 = (r4 + 1) < r7;
    r4 = r4 + 1;
    if (cnd_251c24) goto L_251ba8;
    return r0;
}

// 0x251f10: machine-generated draft
GFUNC(0x251f10, u32, sub_251F10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{};
    u32 t1{}, t10{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t3{}, t31{}, t34{}, t35{}, t37{}, t39{}, t4{}, t44{}, t48{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t11{}, t12{}, t13{}, t26{}, t28{}, t29{}, t30{}, t33{}, t36{}, t38{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{};
    bool cnd_252154{}, cnd_2521b0{};
    const Frame fr(120);   // 120 bytes of locals
    *G<u32>(fr + 72) = r0;
    *G<u32>(fr + 76) = r1;
    *G<u32>(fr + 80) = r2;
    *G<float>(fr + 64) = f0;
    *G<float>(fr + 68) = f1;
    t1 = *G<u8>(r1 + 0xdb);
    r2 = 0;
    f23 = f0;
    f19 = f1;
    r3 = t1;
    if (t1 != 0) {
        t3 = *G<u32>(((r1 + 0x50) + (((*G<u8>(r1 + 0xd0) != 0) ? 1 : r2) << 2)) + 0xe4);
        r3 = r1 + 0x50;
        r2 = t3;
    }
    *G<u32>(fr + 4) = r2;
    *G<float>(fr + 0) = 1.0f;
    t4 = *G<u8>(r1 + 0xdc);
    f25 = 1.0f;
    r3 = r1 + 0x58;
    r12 = t4;
    r2 = 0;
    if (t4 == 0) goto L_252050;
    t5 = *G<u8>(r1 + 0xd0);
    t6 = *G<u32>((r3 + (((t5 != 0) ? 1 : r2) << 2)) + 0xe4);
    r12 = t5;
    r2 = r3 + (((t5 != 0) ? 1 : r2) << 2);
    r8 = t6;
L_251f84:
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u8>((r1 + t7) + 0xd1);
    r2 = ((t8 == 0) ? 0 : t7);
    r7 = 0;
    r10 = 0;
    r12 = t8;
    r5 = 0;
    r6 = 0;
    r3 = 0;
    if (t8 != 0) {
        t9 = *G<u8>(r1 + 0xd0);
        t10 = *G<u32>(((r1 + (r2 << 3)) + (((t9 != 0) ? 1 : r3) << 2)) + 0xe4);
        r12 = t9;
        r2 = t10;
        r3 = ((t9 != 0) ? 1 : r3);
    }
    *G<u32>(fr + 0xc) = r2;
    t11 = *G<float>(r0 + 0x10);
    t12 = *G<float>(r0 + 0x14);
    t13 = *G<float>(r0 + 0x18);
    t14 = *G<u32>(r0 + 0xc);
    t15 = ((t14 == 0) ? 0 : ((t14 != 0) ? (t14 + (r0 + 0xc)) : r9)) == 0;
    r3 = t14;
    r2 = 0;
    f20 = t11;
    f21 = t12;
    f22 = t13;
    r9 = ((t14 == 0) ? 0 : ((t14 != 0) ? (t14 + (r0 + 0xc)) : r9));
    r0 = r0 + 0xc;
    if (t15 == 0) {
        t16 = *G<u32>(r9 + 0x18);
        t17 = *G<u32>(r9 + 8);
        t18 = *G<u32>(r9 + 0x20);
        t19 = *G<u32>(r9 + 0x10);
        r3 = t18;
        r0 = r9 + 0x20;
        r7 = t17;
        r5 = ((t16 == 0) ? r2 : ((t16 != 0) ? (t16 + (r9 + 0x18)) : r5));
        r10 = t19;
        r6 = ((t18 == 0) ? r2 : ((t18 != 0) ? (t18 + (r9 + 0x20)) : r6));
    }
    t20 = *G<u16>(r1 + 0x1a6);
    *G<u32>(fr + 8) = t20 + 1;
    t21 = *G<u16>(r1 + 0x1a4);
    r1 = r1 + 0x100;
    r0 = t20 + 1;
    r4 = t21;
    f24 = ((t21 < (t20 + 1)) ? 0.0f : f24);
    if (t21 < (t20 + 1)) goto L_252068;
L_252040:
    return r0;
L_252050:
    t22 = *G<u32>(r1 + 0x13c);
    if (t22 != 0) { t23 = *G<u32>(t22); }
    if (t22 != 0) { *G<u32>(fr + 0) = ((t22 != 0) ? t23 : t22); }
    r2 = ((t22 != 0) ? t23 : t22);
    r8 = 0;
    goto L_251f84;
L_252068:
    t24 = *G<u32>(r9 + 4);
    t25 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x10) = ((t24 != 0) ? (t24 + (r9 + 4)) : t24);
    t26 = *G<float>(t25 + (r4 << 2));
    t27 = *G<u32>(fr + 0x50);
    if (r8 == 0) { t28 = *G<float>(fr + 0); }
    if (r8 != 0) { t29 = *G<float>(((r8 != 0) ? (r8 + (r4 << 2)) : (t25 + (r4 << 2)))); }
    t30 = subf_1C3EE8(fr + 0x10, r4, t27, 0, t26, ((r8 != 0) ? t29 : ((r8 == 0) ? t28 : f1)), 0, 0, f23);
    t31 = xr.r1;
    t33 = xr.s2;
    r1 = t31;
    r0 = 0;
    f16 = f20;
    f17 = f21;
    r3 = 0;
    f18 = f22;
    f0 = fselect((t30 < f24), f24, t30);
    f2 = t33;
    r2 = 0;
    f1 = (float)(s32)r7;
    r14 = 0;
    if (fselect((t30 < f24), f24, t30) >= (float)(s32)r7) {
        f0 = (float)(s32)r7 - f25;
    }
    t34 = (u32)(s32)*G<s8>(r5);
    t35 = (((f0 - (float)(s32)ftos(f0)) == f24) ? 0 : (((f0 - (float)(s32)ftos(f0)) != f24) ? 1 : r1));
    r3 = t34;
    f1 = f0 - (float)(s32)ftos(f0);
    f2 = f0;
    r0 = ftos(f0) * r10;
    r1 = t35;
    f0 = (float)(s32)ftos(f0);
    if (t34 != 0) {
        t36 = *G<float>(r6 + (r0 << 2));
        r12 = r6 + (r0 << 2);
        f16 = t36;
        r0 = r0 + 1;
    }
    t37 = (u32)(s32)*G<s8>(r5 + 1);
    r12 = t37;
    if (t37 != 0) {
        t38 = *G<float>(r6 + (r0 << 2));
        r11 = r6 + (r0 << 2);
        f17 = t38;
        r0 = r0 + 1;
    }
    t39 = (u32)(s32)*G<s8>(r5 + 2);
    r11 = t39;
    if (t39 != 0) {
        t40 = *G<float>(r6 + (r0 << 2));
        r14 = r6 + (r0 << 2);
        f18 = t40;
        r0 = r0 + 1;
    }
    cnd_252154 = (u32)(s32)(s8)r1 == 0;
    r1 = (u32)(s32)(s8)r1;
    if (!(cnd_252154)) {
        if (r3 != 0) {
            t41 = *G<float>(r6 + (r0 << 2));
            r1 = r6 + (r0 << 2);
            f0 = t41 - f16;
            r0 = r0 + 1;
            f16 = f16 + (t41 - f16) * f1;
        }
        if (r12 != 0) {
            t42 = *G<float>(r6 + (r0 << 2));
            r1 = r6 + (r0 << 2);
            f0 = t42 - f17;
            r0 = r0 + 1;
            f17 = f17 + (t42 - f17) * f1;
        }
        if (r11 != 0) {
            t43 = *G<float>(r6 + (r0 << 2));
            r1 = r6 + (r0 << 2);
            f0 = t43 - f18;
            f18 = f18 + (t43 - f18) * f1;
        }
    }
    t44 = *G<u32>(fr + 0xc);
    t45 = *G<float>(t44 + ((r4 + (r4 << 1)) << 2));
    t46 = *G<float>((t44 + ((r4 + (r4 << 1)) << 2)) + 4);
    t47 = *G<float>((t44 + ((r4 + (r4 << 1)) << 2)) + 8);
    *G<float>(t44 + ((r4 + (r4 << 1)) << 2)) = t45 + f16 * f19;
    *G<float>((t44 + ((r4 + (r4 << 1)) << 2)) + 4) = t46 + f17 * f19;
    *G<float>((t44 + ((r4 + (r4 << 1)) << 2)) + 8) = t47 + f18 * f19;
    t48 = *G<u32>(fr + 8);
    cnd_2521b0 = (r4 + 1) < t48;
    r0 = (t44 + ((r4 + (r4 << 1)) << 2)) + 4;
    r1 = t48;
    f2 = t45 + f16 * f19;
    f0 = t46 + f17 * f19;
    f1 = t47 + f18 * f19;
    r4 = r4 + 1;
    if (cnd_2521b0) goto L_252068;
    goto L_252040;
}

// 0x2578a4: machine-generated draft
// not decompiled yet: sub_1C6388, sub_24DA2C, sub_24FF4C, sub_257A2C, sub_257CB8, sub_257EC8, sub_2583CC, sub_258940
EXTRA_RESULTS(0x2578a4, 2)
GFUNC(0x2578a4, u32, sub_2578A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t23{}, t24{}, t27{}, t28{}, t29{}, t3{}, t5{}, t7{}, t9{};
    bool cnd_2578cc{}, cnd_2578e8{}, cnd_257904{}, cnd_257920{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_1C6388(r0, r1, 0, r3, f0, f1);
    r5 = r0;
    r7 = r1;
    r4 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = t1 & 0x80000000;
    if (((s32)(t1 & 0x80000000) < 0)) goto L_257a10;
    t3 = (u32)sub_257EC8(r5, r7, 0, 0, f0);
    cnd_2578cc = ((s32)((t3 | r4) & 0x80000000) < 0);
    r1 = (t3 | r4) & 0x80000000;
    r0 = t3 | r4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t3 | r4;
    if (cnd_2578cc) goto L_257a10;
    t5 = (u32)sub_258940(r5, r7, r2, r3, f0);
    cnd_2578e8 = ((s32)((t5 | r4) & 0x80000000) < 0);
    r1 = (t5 | r4) & 0x80000000;
    r0 = t5 | r4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t5 | r4;
    if (cnd_2578e8) goto L_257a10;
    t7 = (u32)sub_257CB8(r5, r7, 0, 0, f0);
    cnd_257904 = ((s32)((t7 | r4) & 0x80000000) < 0);
    r1 = (t7 | r4) & 0x80000000;
    r0 = t7 | r4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t7 | r4;
    if (cnd_257904) goto L_257a10;
    t9 = (u32)sub_257A2C(r5, r7, 0, 0, f0);
    cnd_257920 = ((s32)((t9 | r4) & 0x80000000) < 0);
    r1 = (t9 | r4) & 0x80000000;
    r0 = t9 | r4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t9 | r4;
    if (cnd_257920) goto L_257a10;
    t10 = (u32)sub_2583CC(r5, r7, 0, 0, f0);
    r1 = (t10 | r4) & 0x80000000;
    r0 = t10 | r4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t10 | r4;
    if (((s32)((t10 | r4) & 0x80000000) < 0)) goto L_257a10;
    t11 = *G<u8>(r5 + 0x1f7);
    r1 = 1 & ~t11;
    r8 = 1;
    r0 = r7;
    r4 = 0;
    if ((1 & ~t11) == 0) goto L_257a0c;
    t13 = *G<u32>(*G<u32>(r5 + 0x218) + 0x10);
    r1 = t13;
    if ((t13 == 0) || (t13 == 0x1000)) goto L_257a18;
    t14 = (u32)sub_24DA2C(r0, 0, 0, 0, f0);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_257988:
    r4 = ((r0 == 0) ? (r4 | 0x80000000) : r4);
    if (r0 != 0) {
        *G<u32>(fr + 0) = r0;
        *G<u8>(fr + 4) = r8;
        r1 = r5 + 0x1ec;
        r2 = fr + 0;
        if ((r5 + 0x1ec) != (fr + 0)) {
            t15 = *G<u32>(r1);
            t16 = *G<u32>(fr + 4);
            *G<u32>(fr + 0) = t15;
            t17 = *G<u8>(r1 + 4);
            *G<u8>(fr + 4) = t17;
            *G<u8>(r1 + 4) = t16;
            *G<u32>(r1) = r0;
            r3 = t17;
            r2 = r0;
            r0 = t16;
        }
        t18 = *G<u32>(fr + 0);
        r0 = t18;
        if (t18 != 0) {
            t19 = *G<u8>(fr + 4);
            t20 = *G<u32>(fr + 0);
            r0 = t19;
            r5 = t20;
            if (t19 != 0) {
                t23 = vcallx(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t24 = *G<u32>(r5 + 4);
                t27 = vcallx(t24, 3, r5, *G<u32>(*G<u32>(t24) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
                t29 = xr.r1;
                r0 = t27;
                r1 = t29;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_257a0c:
    r0 = r4 | r6;
L_257a10:
    return (xr.r1 = r1, r0);
L_257a18:
    t28 = (u32)sub_24FF4C(r0, 0, 0, 0, f0);
    r0 = t28;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_257988;
}

// 0x258148: machine-generated draft
// not decompiled yet: sub_1C36E4, sub_1C37B0, sub_1F9564, sub_20B310
GFUNC(0x258148, u32, sub_258148, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_258390{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r1 + 8);
    t2 = *G<u32>(t1 + 0x10);
    r7 = r0;
    r5 = r1;
    r4 = 0;
    r9 = t2;
    r10 = (((s32)t2 > (s32)0) ? 0 : r10);
    r0 = t1;
    if ((s32)t2 <= (s32)0) goto L_25839c;
L_258170:
    t3 = *G<u32>(r5 + 8);
    t4 = *G<u32>(t3 + 0x14);
    t5 = ((t4 == 0) ? r10 : ((t4 != 0) ? ((t3 + 0x14) + t4) : (t3 + 0x14)));
    r0 = t5;
    r1 = t4;
    if (t5 != 0) {
        t6 = *G<u32>((r0 + (r4 << 4)) + 0x28);
        t7 = ((t6 != 0) ? (((t6 == 0) ? r10 : ((r0 + (r4 << 4)) + 0x28)) + t6) : ((t6 == 0) ? r10 : ((r0 + (r4 << 4)) + 0x28)));
        r0 = t7;
        r1 = t6;
    }
    *G<u32>(fr + 8) = r0;
    t8 = *G<u32>(r0 + 0x10);
    r1 = t8;
    switch (t8) {
        case 0: goto L_258284;
        case 1: goto L_2581cc;
        case 2: goto L_2581dc;
        case 3: goto L_2581ec;
        case 4: goto L_2581fc;
        case 5: goto L_25820c;
    }
    goto L_258284;
L_2581cc:
    t9 = *G<u32>(r0 + 0x1c);
    r1 = t9;
    r0 = r0 + 0x1c;
    if (t9 != 0) goto L_258218;
    goto L_258220;
L_2581dc:
    t10 = *G<u32>(r0 + 0x1c);
    r1 = t10;
    r0 = r0 + 0x1c;
    if (t10 != 0) goto L_258218;
    goto L_258220;
L_2581ec:
    t11 = *G<u32>(r0 + 0x1c);
    r1 = t11;
    r0 = r0 + 0x1c;
    if (t11 != 0) goto L_258218;
    goto L_258220;
L_2581fc:
    t12 = *G<u32>(r0 + 0x1c);
    r1 = t12;
    r0 = r0 + 0x1c;
    if (t12 != 0) goto L_258218;
    goto L_258220;
L_25820c:
    t13 = *G<u32>(r0 + 0x1c);
    r1 = t13;
    r0 = r0 + 0x1c;
    if (t13 == 0) goto L_258220;
L_258218:
    r6 = r1 + r0;
    goto L_258224;
L_258220:
    r6 = r10;
L_258224:
    t14 = *G<u32>(r7 + 8);
    t15 = *G<u32>(t14 + 0xc0);
    t16 = ((t15 == 0) ? r10 : ((t15 != 0) ? ((t14 + 0xc0) + t15) : (t14 + 0xc0)));
    *G<u32>(fr + 0) = t16;
    r0 = t16;
    r8 = fr + 0;
    r1 = t15;
    if ((t16 == 0) || (r6 == 0)) goto L_25828c;
    t17 = (u32)sub_20B310(r6, 0, r2);
    t19 = (u32)sub_1F9564(r8, r6, t17);
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t19 == 0) goto L_25828c;
    t20 = *G<u32>(fr + 0);
    r1 = t20;
    r0 = (u32)((s32)((r0 - t20) - 0x1c) >> 4);
    goto L_258290;
L_258284:
    r0 = r10;
    goto L_258290;
L_25828c:
    r0 = 0xffffffff;
L_258290:
    t21 = *G<u32>(r7 + 0x164);
    t22 = *G<u32>(r5 + 0x24);
    t23 = *G<u32>(t21 + (r0 << 2));
    *G<u32>(t22 + (r4 << 2)) = r0;
    t26 = (u32)sub_1C37B0(t23, *G<u32>(*G<u32>(fr + 8) + 0x10));
    if (t26 == 0) { t27 = *G<u32>(t23 + 8); }
    r3 = 0;
    r1 = 0;
    r8 = fr + 8;
    r6 = t23;
    r0 = t26;
    r2 = t27;
    r14 = 0;
    if (t26 != 0) {
        t28 = *G<u32>(r6 + 0x24);
        if ((s32)t28 > (s32)0) { t29 = *G<u32>(r6 + 0x10); }
        if ((s32)t28 > (s32)0) { t30 = *G<u32>((((s32)t28 > (s32)0) ? t29 : t28)); }
        r0 = (((s32)t28 > (s32)0) ? t29 : t28);
        r2 = (((s32)t28 > (s32)0) ? t30 : (((s32)t28 <= (s32)0) ? 0 : r2));
    }
    t31 = (u32)sub_1C36E4(0, r8, r2);
    t32 = *G<u32>(fr + 8);
    t33 = *G<u32>(t32 + 0x10);
    r1 = t32;
    r0 = t31;
    r2 = t33;
    r3 = 0;
    r14 = 0;
    if (t33 == 2) goto L_2583a4;
L_2582f0:
    t34 = *G<u32>(r1 + 8);
    *G<u32>(*G<u32>(r5 + 0x44) + (r4 << 2)) = r0 + t34;
    t38 = (u32)sub_1C37B0(r6, *G<u32>(*G<u32>(fr + 8) + 0x10));
    if (t38 == 0) { t39 = *G<u32>(r6 + 8); }
    r1 = 0;
    r2 = t39;
    r0 = t38;
    r3 = 0;
    r14 = 0;
    if (t38 != 0) {
        t40 = *G<u32>(r6 + 0x24);
        if ((s32)t40 > (s32)0) { t41 = *G<u32>(r6 + 0x10); }
        if ((s32)t40 > (s32)0) { t42 = *G<u32>((((s32)t40 > (s32)0) ? t41 : t40)); }
        r0 = (((s32)t40 > (s32)0) ? t41 : t40);
        r2 = (((s32)t40 > (s32)0) ? t42 : (((s32)t40 <= (s32)0) ? 0 : r2));
    }
    t43 = (u32)sub_1C36E4(0, fr + 8, r2);
    *G<u32>(*G<u32>(r5 + 0x34) + (r4 << 2)) = t43;
    t47 = (u32)sub_1C37B0(r6, *G<u32>(*G<u32>(fr + 8) + 0x10));
    r1 = 0;
    r0 = t47;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t47 == 0) goto L_258390;
    t49 = (u32)sub_1C36E4(0, fr + 8, *G<u32>(r6 + 8));
    t50 = *G<u32>(fr + 8);
    t51 = *G<u32>(t50 + 0x10);
    r2 = t51;
    r1 = t50;
    r0 = t49;
    r3 = 0;
    r14 = 0;
    if (t51 == 2) goto L_2583b8;
L_258380:
    t52 = *G<u32>(r1 + 8);
    t53 = *G<u32>(r5 + 0x54);
    *G<u32>(t53 + (r4 << 2)) = t52 + r0;
    r1 = t52 + r0;
    r2 = t53;
L_258390:
    cnd_258390 = (s32)(r4 + 1) < (s32)r9;
    r4 = r4 + 1;
    if (cnd_258390) goto L_258170;
L_25839c:
    return r0;
L_2583a4:
    t54 = *G<u32>(r0 + 0xc);
    t55 = ((t54 == 0) ? r10 : ((t54 != 0) ? ((r0 + 0xc) + t54) : (r0 + 0xc)));
    r2 = t54;
    r0 = t55;
    goto L_2582f0;
L_2583b8:
    t56 = *G<u32>(r0 + 0xc);
    t57 = ((t56 == 0) ? r10 : ((t56 != 0) ? ((r0 + 0xc) + t56) : (r0 + 0xc)));
    r2 = t56;
    r0 = t57;
    goto L_258380;
}

// 0x259da0: machine-generated draft
// not decompiled yet: sub_259F4C, sub_25A484
EXTRA_RESULTS(0x259da0, 2)
GFUNC(0x259da0, u32, sub_259DA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t6{}, t7{}, t8{};
    float t11{}, t12{}, t15{}, t32{}, t34{}, t9{};
    bool cnd_259dc8{}, cnd_259ea0{}, cnd_259f14{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 0x1c);
    t2 = *G<u32>(r0 + 0x24);
    t3 = *G<u32>(t1 + 0x188);
    r6 = r0;
    r7 = r1;
    r4 = 0;
    r8 = t3;
    r1 = t1;
    r0 = t2;
    if (t2 == 0) goto L_259f24;
    t6 = vcallx(r7, 2, r0 << 2, 4, *G<u32>(*G<u32>(r7) + 8), f0);
    t32 = xr.s0;
    cnd_259dc8 = ((s32)(((t6 == 0) ? (r4 | 0x80000000) : r4) & 0x80000000) < 0);
    r1 = ((t6 == 0) ? (r4 | 0x80000000) : r4) & 0x80000000;
    r0 = ((t6 == 0) ? (r4 | 0x80000000) : r4);
    r2 = t6;
    r3 = 0;
    r14 = 0;
    f0 = t32;
    r4 = ((t6 == 0) ? (r4 | 0x80000000) : r4);
    if (cnd_259dc8) goto L_259f28;
    t7 = *G<u32>(r6 + 0x24);
    *G<u32>(fr + 0x14) = r2;
    *G<u32>(fr + 0x18) = r2;
    t8 = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x10) = r7;
    *G<u32>(fr + 0x1c) = (t7 | (t8 & 0xc0000000)) & 0x3fffffff;
    r1 = (t7 | (t8 & 0xc0000000)) & 0x3fffffff;
    r2 = t8 & 0xc0000000;
    r0 = r6 + 0xc;
    r3 = fr + 0x10;
    if ((r6 + 0xc) != (fr + 0x10)) {
        t9 = *G<float>(r0 + 4);
        t10 = *G<u32>(fr + 0x14);
        t11 = *G<float>(fr + 0x18);
        t12 = *G<float>(fr + 0x1c);
        *G<float>(fr + 0x14) = t9;
        *G<float>(fr + 0x18) = *G<float>(r0 + 8);
        *G<float>(fr + 0x1c) = *G<float>(r0 + 0xc);
        t15 = *G<float>(r0);
        *G<float>(fr + 0x10) = t15;
        *G<u32>(r0 + 4) = t10;
        *G<float>(r0) = u2f(r7);
        *G<float>(r0 + 8) = t11;
        *G<float>(r0 + 0xc) = t12;
        r2 = fr + 0x18;
        f3 = t15;
        r1 = t10;
        f0 = u2f(r7);
        f1 = t11;
        f2 = t12;
        r0 = r0 + 8;
    }
    t16 = *G<u32>(fr + 0x14);
    t17 = *G<u32>(fr + 0x18);
    t18 = ((t17 > t16) ? (((t17 > t16) ? (t17 - t16) : (fr + 0x14)) << 0x1d) : ((t17 > t16) ? (t17 - t16) : (fr + 0x14)));
    t19 = (s32)(1 + (u32)((s32)(t17 - t16) >> 2)) <= (s32)(((t17 <= t16) ? 0 : ((t17 > t16) ? (t18 >> 0x1f) : t18)) + 1);
    r0 = ((t17 <= t16) ? 0 : ((t17 > t16) ? (t18 >> 0x1f) : t18)) + 1;
    r3 = 1;
    r1 = t16;
    r2 = 1 + (u32)((s32)(t17 - t16) >> 2);
    r12 = t16;
    if (t19 == 0) {
    L_259ea0:
        cnd_259ea0 = (s32)r2 > (s32)(r0 + 2);
        r0 = r0 + 2;
        if (cnd_259ea0) goto L_259ea0;
    }
    t20 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0x18) = r1;
    r0 = t20;
    r1 = ((t20 != 0) ? r12 : r1);
    if (!((t20 == 0) || (r12 == 0))) {
        t23 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        t34 = xr.s0;
        t33 = xr.r1;
        r2 = 0;
        r0 = t23;
        r1 = t33;
        r3 = 0;
        r14 = 0;
        f0 = t34;
    }
    t24 = *G<u32>(r6 + 0x24);
    r0 = t24;
    r5 = 0;
    if ((s32)t24 <= (s32)0) goto L_259f24;
L_259edc:
    r0 = r4 >> 0x1f;
    if ((r4 >> 0x1f) != 0) goto L_259f24;
    t25 = (u32)sub_259F4C(fr + 0, r6, r7, r8, f0);
    t26 = *G<u32>(fr + 4);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t26 >> 0x1f;
    r14 = 0;
    if ((t26 >> 0x1f) == 0) goto L_259f30;
    t28 = (u32)sub_25A484(r7, *G<u32>(fr + 0), 0, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t28;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 | 0x80000000;
L_259f14:
    t29 = *G<u32>(r6 + 0x24);
    cnd_259f14 = (s32)t29 > (s32)(r5 + 1);
    r0 = t29;
    r5 = r5 + 1;
    if (cnd_259f14) goto L_259edc;
L_259f24:
    r0 = r4;
L_259f28:
    return (xr.r1 = r1, r0);
L_259f30:
    t30 = *G<u32>(r6 + 0x14);
    t31 = *G<u32>(fr + 0);
    *G<u32>(r6 + 0x14) = t30 + 4;
    if (t30 != 0) { *G<u32>(t30) = t31; }
    r0 = t30;
    r2 = t31;
    r3 = t30 + 4;
    goto L_259f14;
}

// 0x25bc04: machine-generated draft
// not decompiled yet: sub_1C5418, sub_1C544C, sub_1C54D8, sub_1C555C, sub_1C55A8, sub_20344C, sub_20A618, sub_20A638, sub_25B004
GFUNC(0x25bc04, u32, sub_25BC04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t101{}, t102{}, t103{}, t104{}, t106{}, t11{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t14{}, t15{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t5{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t84{}, t87{}, t88{}, t9{}, t90{}, t91{}, t92{}, t93{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t113{}, t114{}, t16{}, t17{}, t18{}, t19{}, t20{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t60{}, t82{}, t83{};
    bool cnd_25c234{};
    const Frame fr(344);   // 344 bytes of locals
    *G<u32>(fr + 296) = r0;
    *G<u32>(fr + 300) = r1;
    *G<u32>(fr + 304) = r2;
    t1 = *G<u32>(0x2d7ba0);
    t2 = *G<u32>(0x2d7b9c);
    t3 = *G<u32>(0x2d7ba4);
    t4 = *G<u32>(0x2d7ba8);
    t5 = *G<u32>(0x2d7bac);
    t6 = *G<u32>(0x2d7bb0);
    *G<u32>(fr + 0xfc) = t1;
    *G<u32>(fr + 0x10c) = t6;
    *G<u32>(fr + 0xf8) = t2;
    *G<u32>(fr + 0x100) = t3;
    *G<u32>(fr + 0x104) = t4;
    *G<u32>(fr + 0x108) = t5;
    t8 = *G<u32>((fr + 0xf8) + ((*G<u32>(r2 + 0x1c) & 0xff) << 2));
    t9 = *G<u32>(0x2f01a8);
    *G<u32>(t9) = t8 | 0x1000;
    *G<u32>(t9 + 4) = 0xa0080;
    *G<u32>(0x2f01a8) = t9 + 8;
    *G<u32>(fr + 0xe8) = 0;
    *G<u32>(fr + 0xec) = 0;
    *G<u32>(fr + 0xf0) = 0;
    t10 = *G<u32>(r1 + 0x14);
    t11 = *G<u32>(r2 + 0x168);
    t12 = (((s32)t11 <= (s32)1) ? ((t10 & 0xfffff9ff) & 0xffffdfff) : (((s32)t11 > (s32)1) ? ((t10 & 0xfffff9ff) | 0x2000) : 0xa0080));
    *G<u32>(r1 + 0x14) = t10 & 0xfffff9ff;
    *G<u32>(r1 + 0x14) = t12 & 0xfffff7ff;
    t13 = (((s32)t11 <= (s32)2) ? ((((s32)t11 > (s32)2) ? ((t12 & 0xfffff7ff) | 0x4000) : (t12 & 0xfffff7ff)) & 0xffffbfff) : (((s32)t11 > (s32)2) ? ((t12 & 0xfffff7ff) | 0x4000) : (t12 & 0xfffff7ff)));
    *G<u32>(r1 + 0x14) = t13;
    *G<u32>(fr + 0x4c) = 0;
    r7 = r1;
    r6 = r2;
    r0 = 0;
    r9 = 0x2f01a8;
    r10 = 0x804f02c0;
    r11 = 0x808f02c0;
    r3 = 0;
    r12 = t9 + 8;
    r4 = t4;
    r5 = 0;
    r8 = t11;
    r1 = t9;
    r2 = t12;
    if ((s32)t11 > (s32)0) {
        f20 = 1.0f;
        f18 = 0.0f;
        f21 = -1.0f;
        f19 = 2.0f;
    L_25bce0:
        t14 = *G<u8>((r6 + (0x16c + (((r5 + (r5 << 1)) + (r5 << 3)) << 3))) + 0x25);
        r1 = (r5 + (r5 << 1)) + (r5 << 3);
        r0 = t14;
        r4 = r6 + (0x16c + (((r5 + (r5 << 1)) + (r5 << 3)) << 3));
        if (t14 != 0) {
            t15 = *G<u8>(r4 + 0x24);
            r0 = t15;
            if (t15 != 0) {
                t16 = *G<float>(r4 + 0x10);
                t17 = *G<float>(r4 + 0x14);
                t18 = *G<float>(r4 + 0x18);
                t19 = *G<float>(r4 + 0x1c);
                t20 = *G<float>(r4 + 0x20);
                t22 = (u32)sub_25B004(fr + 0x80, *G<u32>(r4 + 0xc) & 0xff, 0, 0, t16, t17, 0, 0, t18, t19, 0, 0, t20);
                t23 = *G<u32>(fr + 0x80);
                t24 = *G<u32>(fr + 0x84);
                t25 = *G<u32>(fr + 0x88);
                t26 = *G<u32>(fr + 0x8c);
                *G<u32>(fr + 0) = t23;
                *G<u32>(fr + 4) = t24;
                *G<u32>(fr + 8) = t25;
                *G<u32>(fr + 0xc) = t26;
                t27 = *G<u32>(fr + 0x90);
                t28 = *G<u32>(fr + 0x94);
                t29 = *G<u32>(fr + 0x98);
                t30 = *G<u32>(fr + 0x9c);
                *G<u32>(fr + 0x10) = t27;
                *G<u32>(fr + 0x14) = t28;
                *G<u32>(fr + 0x18) = t29;
                *G<u32>(fr + 0x1c) = t30;
                t31 = *G<u32>(fr + 0xa0);
                t32 = *G<u32>(fr + 0xa4);
                t33 = *G<u32>(fr + 0xa8);
                t34 = *G<u32>(fr + 0xac);
                *G<u32>(fr + 0x20) = t31;
                *G<u32>(fr + 0x24) = t32;
                *G<u32>(fr + 0x28) = t33;
                *G<u32>(fr + 0x2c) = t34;
                t35 = *G<u32>(fr + 0);
                t36 = *G<u32>(fr + 4);
                t37 = *G<u32>(fr + 8);
                t38 = *G<u32>(fr + 0xc);
                *G<u32>(r4 + 0x28) = t35;
                *G<u32>(r4 + 0x2c) = t36;
                *G<u32>(r4 + 0x30) = t37;
                *G<u32>(r4 + 0x34) = t38;
                t39 = *G<u32>(fr + 0x10);
                t40 = *G<u32>(fr + 0x14);
                t41 = *G<u32>(fr + 0x18);
                t42 = *G<u32>(fr + 0x1c);
                *G<u32>(r4 + 0x38) = t39;
                *G<u32>(r4 + 0x3c) = t40;
                *G<u32>(r4 + 0x40) = t41;
                *G<u32>(r4 + 0x44) = t42;
                t43 = *G<u32>(fr + 0x20);
                t44 = *G<u32>(fr + 0x24);
                t45 = *G<u32>(fr + 0x28);
                t46 = *G<u32>(fr + 0x2c);
                *G<u32>(r4 + 0x48) = t43;
                *G<u32>(r4 + 0x4c) = t44;
                *G<u32>(r4 + 0x50) = t45;
                *G<u32>(r4 + 0x54) = t46;
                *G<u8>(r4 + 0x24) = 0;
                r0 = t43;
                r1 = 0;
                r2 = t45;
                r3 = t46;
                r14 = 0;
                r12 = r4 + 0x48;
            } else {
                t47 = *G<float>(r4 + 0x28);
                t48 = *G<float>(r4 + 0x2c);
                t49 = *G<float>(r4 + 0x30);
                t50 = *G<float>(r4 + 0x34);
                t51 = *G<float>(r4 + 0x38);
                t52 = *G<float>(r4 + 0x3c);
                t53 = *G<float>(r4 + 0x40);
                t54 = *G<float>(r4 + 0x44);
                *G<float>(fr + 0) = t47;
                *G<float>(fr + 4) = t48;
                *G<float>(fr + 8) = t49;
                *G<float>(fr + 0xc) = t50;
                *G<float>(fr + 0x10) = t51;
                *G<float>(fr + 0x14) = t52;
                *G<float>(fr + 0x18) = t53;
                *G<float>(fr + 0x1c) = t54;
                t55 = *G<u32>(r4 + 0x48);
                t56 = *G<u32>(r4 + 0x4c);
                t57 = *G<u32>(r4 + 0x50);
                t58 = *G<u32>(r4 + 0x54);
                *G<u32>(fr + 0x20) = t55;
                *G<u32>(fr + 0x24) = t56;
                *G<u32>(fr + 0x28) = t57;
                *G<u32>(fr + 0x2c) = t58;
                r0 = t55;
                r12 = fr + 0x20;
                f0 = t47;
                f1 = t48;
                f2 = t49;
                f3 = t50;
                f4 = t51;
                f5 = t52;
                f6 = t53;
                f7 = t54;
                r1 = t56;
                r2 = t57;
                r3 = t58;
            }
            t59 = *G<u32>(r4 + 4);
            r0 = t59 & 0xff;
            switch (t59 & 0xff) {
                case 0: goto L_25bdcc;
                case 1: goto L_25c110;
                case 2: goto L_25c160;
                case 3: goto L_25bdf8;
                case 4: goto L_25be6c;
            }
            goto L_25c178;
        L_25bdcc:
            t60 = *G<float>(r4);
            *G<float>((fr + 0xe8) + (r5 << 2)) = (float)(s32)f2u(t60);
            t61 = *G<u32>(r7 + 0x14);
            *G<u32>(r7 + 0x14) = t61 | lslr(1, (r5 + 9));
            f0 = (float)(s32)f2u(t60);
            r0 = t61 | lslr(1, (r5 + 9));
            r1 = 1;
            r2 = t61;
            goto L_25c178;
        L_25bdf8:
            t62 = *G<u32>(r4 + 8);
            t63 = *G<u32>(fr + 0x128);
            if ((s32)t62 < (s32)0) { t64 = *G<u32>(fr + 0x128); }
            if ((s32)t62 >= (s32)0) { t65 = *G<u32>(t63 + 0xac); }
            if ((s32)t62 < (s32)0) { t66 = *G<u32>((((s32)t62 < (s32)0) ? t64 : t62) + 0xa4); }
            if ((s32)t62 >= (s32)0) { t67 = *G<u32>((((s32)t62 >= (s32)0) ? t65 : (t63 + 0x40)) + ((((s32)t62 < (s32)0) ? t66 : (((s32)t62 < (s32)0) ? t64 : t62)) << 2)); }
            t68 = *G<u32>(fr + 0xc);
            t69 = (((s32)t62 >= (s32)0) ? t67 : (((s32)t62 < (s32)0) ? t66 : (((s32)t62 < (s32)0) ? t64 : t62))) + 0x148;
            if (r5 == 0) { *G<u32>(fr + 0x70) = t68; }
            if (r5 != 0) { *G<u32>(fr + 0x78) = t68; }
            t70 = *G<u32>(fr + 0x1c);
            t71 = (((s32)t62 >= (s32)0) ? t67 : (((s32)t62 < (s32)0) ? t66 : (((s32)t62 < (s32)0) ? t64 : t62))) + 0x228;
            if (r5 == 0) { *G<u32>(fr + 0x74) = t70; }
            if (r5 != 0) { *G<u32>(fr + 0x7c) = t70; }
            *G<float>(fr + 0xc) = f18;
            *G<float>(fr + 0x1c) = f18;
            t72 = (u32)sub_20344C(fr + 0, fr + 0, t71);
            t73 = (u32)sub_20344C(fr + 0, fr + 0, t69);
            *G<u32>(fr + 0x4c) = 1;
            r0 = 1;
            r1 = 0;
            r4 = t69;
            r2 = 0;
            r14 = 0;
            goto L_25c178;
        L_25be6c:
            t74 = *G<u32>(r4 + 8);
            t75 = *G<u32>(fr + 0x128);
            if ((s32)t74 < (s32)0) { t76 = *G<u32>(fr + 0x128); }
            if ((s32)t74 >= (s32)0) { t77 = *G<u32>(t75 + 0xac); }
            if ((s32)t74 < (s32)0) { t78 = *G<u32>((((s32)t74 < (s32)0) ? t76 : t74) + 0xa4); }
            if ((s32)t74 >= (s32)0) { t79 = *G<u32>((((s32)t74 >= (s32)0) ? t77 : (t75 + 0x40)) + ((((s32)t74 < (s32)0) ? t76 : t74) << 2)); }
            *G<u32>(fr + 0x70) = *G<u32>(fr + 0xc);
            *G<u32>(fr + 0x74) = *G<u32>(fr + 0x1c);
            *G<float>(fr + 0xc) = f18;
            *G<float>(fr + 0x1c) = f18;
            t82 = subf_2A7108((((s32)t74 >= (s32)0) ? t79 : (((s32)t74 < (s32)0) ? t78 : r4)), 0, r2, r3, f0);
            t83 = subf_2A70EC((((s32)t74 >= (s32)0) ? t79 : (((s32)t74 < (s32)0) ? t78 : r4)), 0, 0, 0, t82);
            t84 = *G<u32>((((s32)t74 >= (s32)0) ? t79 : (((s32)t74 < (s32)0) ? t78 : r4)) + 0x260);
            t87 = vcallx(t84, 5, *G<u32>(*G<u32>(t84) + 0x14), 0, 0, t83, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u32>(fr + 0x40) = t87;
            t88 = (u32)sub_20A618(fr + 0x88, (((s32)t74 >= (s32)0) ? t79 : (((s32)t74 < (s32)0) ? t78 : r4)) + 0x228);
            t90 = *G<u32>(*G<u32>(fr + 0x40));
            r0 = t90;
            r1 = 0;
            r4 = (((s32)t74 >= (s32)0) ? t79 : (((s32)t74 < (s32)0) ? t78 : r4));
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f16 = t82;
            f17 = t83;
            if (t90 != 0x80000000) {
                if (r0 != 0x20000000) {
                    if (r0 != 0x40000000) goto L_25c0e4;
                    goto L_25c0d0;
                }
                t91 = *G<u32>(0x2fd864);
                *G<u32>(fr + 0x84) = fr + 0xb8;
                f0 = f17 - f16;
                r0 = t91;
                r1 = fr + 0xb8;
                f16 = f20 / (f17 - f16);
                if ((t91 & 1) == 0) {
                    t92 = (u32)sub_20A638(0x2fd864);
                    t93 = xr.r1;
                    r0 = t92;
                    r1 = t93;
                    r14 = 0;
                    if (t92 != 0) {
                        *G<float>(0x347fbc) = f20;
                        *G<float>(0x347fc0) = f18;
                        *G<float>(0x347fc4) = f18;
                        *G<float>(0x347fc8) = f18;
                        *G<float>(0x347fcc) = f18;
                        *G<float>(0x347fd0) = f20;
                        *G<float>(0x347fd4) = f18;
                        *G<float>(0x347fd8) = f18;
                        *G<float>(0x347fdc) = f18;
                        *G<float>(0x347fe0) = f18;
                        *G<float>(0x347fe4) = f20;
                        *G<float>(0x347fe8) = f18;
                        f1 = f20;
                        r0 = 0x2fd864;
                        f0 = f18;
                        r1 = 0x347fe0;
                    }
                }
                t95 = (u32)sub_20A618(*G<u32>(fr + 0x84), 0x347fbc);
                *G<float>(fr + 0xb8) = f16;
                *G<u32>(fr + 0xbc) = 0;
                *G<u32>(fr + 0xc0) = 0;
                *G<u32>(fr + 0xc4) = 0;
                *G<u32>(fr + 0xc8) = 0;
                *G<float>(fr + 0xcc) = f16;
                *G<u32>(fr + 0xd0) = 0;
                *G<u32>(fr + 0xd4) = 0;
                *G<u32>(fr + 0xd8) = 0;
                *G<u32>(fr + 0xdc) = 0;
                *G<float>(fr + 0xe0) = f16;
                *G<u32>(fr + 0xe4) = 0;
                t96 = (u32)sub_20344C(fr + 0, fr + 0, fr + 0xb8);
                r1 = 0;
                r0 = t96;
                r2 = 0;
                r14 = 0;
                goto L_25c0e4;
            }
            t97 = *G<u32>(0x2fd864);
            *G<u32>(fr + 0xe4) = fr + 0x38;
            f0 = f17 - f16;
            r1 = t97;
            r0 = fr + 0x38;
            f16 = f20 / (f17 - f16);
            if ((t97 & 1) == 0) {
                t98 = (u32)sub_20A638(0x2fd864);
                t99 = xr.r1;
                r0 = t98;
                r1 = t99;
                r14 = 0;
                if (t98 != 0) {
                    *G<float>(0x347fbc) = f20;
                    *G<float>(0x347fc0) = f18;
                    *G<float>(0x347fc4) = f18;
                    *G<float>(0x347fc8) = f18;
                    *G<float>(0x347fcc) = f18;
                    *G<float>(0x347fd0) = f20;
                    *G<float>(0x347fd4) = f18;
                    *G<float>(0x347fd8) = f18;
                    *G<float>(0x347fdc) = f18;
                    *G<float>(0x347fe0) = f18;
                    *G<float>(0x347fe4) = f20;
                    *G<float>(0x347fe8) = f18;
                    f1 = f20;
                    r0 = 0x2fd864;
                    f0 = f18;
                    r1 = 0x347fe0;
                }
            }
            t101 = (u32)sub_20A618(*G<u32>(fr + 0xe4), 0x347fbc);
            *G<float>(fr + 0x38) = f16;
            *G<u32>(fr + 0x3c) = 0;
            *G<u32>(fr + 0x40) = 0;
            *G<u32>(fr + 0x44) = 0;
            *G<u32>(fr + 0x48) = 0;
            *G<float>(fr + 0x4c) = f16;
            *G<u32>(fr + 0x50) = 0;
            *G<u32>(fr + 0x54) = 0;
            *G<u32>(fr + 0x58) = 0;
            *G<u32>(fr + 0x5c) = 0;
            *G<float>(fr + 0x60) = f16;
            *G<u32>(fr + 0x64) = 0;
            t102 = (u32)sub_20344C(fr + 0, fr + 0, fr + 0x38);
            r1 = 0;
            r0 = t102;
            r2 = 0;
            r14 = 0;
            goto L_25c0e4;
        L_25c0d0:
            *G<float>(fr + 0xb0) = f21 / (f17 - f16);
            *G<float>(fr + 0xb4) = f16 * (f21 / (f17 - f16));
            f1 = f16 * (f21 / (f17 - f16));
            r0 = fr + 0xb0;
            f0 = f21 / (f17 - f16);
        L_25c0e4:
            t103 = (u32)sub_20344C(fr + 0, fr + 0, fr + 0x88);
            t104 = (u32)sub_20344C(fr + 0, fr + 0, r4 + 0x148);
            *G<u32>(fr + 0x4c) = 1;
            r1 = 0;
            r2 = 0;
            r0 = 1;
            r14 = 0;
            goto L_25c178;
        L_25c110:
            *G<float>((fr + 0xe8) + (r5 << 2)) = (float)r0 + f19;
            t106 = *G<u32>(*G<u32>(fr + 0x128) + 0xa4);
            f0 = (float)r0 + f19;
            r0 = t106;
            if (t106 == 0) goto L_25c178;
            t107 = *G<float>(r0 + 0x178);
            t108 = *G<float>(r0 + 0x17c);
            t109 = *G<float>(r0 + 0x180);
            t110 = *G<float>(r0 + 0x184);
            t111 = *G<float>(r0 + 0x188);
            t112 = *G<float>(r0 + 0x18c);
            t113 = *G<float>(r0 + 0x190);
            t114 = *G<float>(r0 + 0x194);
            *G<float>(fr + 0) = t107;
            *G<float>(fr + 4) = t108;
            *G<float>(fr + 8) = t109;
            *G<float>(fr + 0xc) = t110;
            *G<float>(fr + 0x10) = t111;
            *G<float>(fr + 0x14) = t112;
            *G<float>(fr + 0x18) = t113;
            *G<float>(fr + 0x1c) = t114;
            t115 = *G<u32>(r0 + 0x198);
            t116 = *G<u32>(r0 + 0x19c);
            t117 = *G<u32>(r0 + 0x1a0);
            t118 = *G<u32>(r0 + 0x1a4);
            *G<u32>(fr + 0x2c) = t118;
            *G<u32>(fr + 0x20) = t115;
            *G<u32>(fr + 0x24) = t116;
            *G<u32>(fr + 0x28) = t117;
            r1 = t115;
            r4 = fr + 0x20;
            f0 = t107;
            f1 = t108;
            f2 = t109;
            f3 = t110;
            f4 = t111;
            f5 = t112;
            f6 = t113;
            f7 = t114;
            r2 = t116;
            r3 = t117;
            r0 = t118;
            goto L_25c178;
        L_25c160:
            *G<float>((fr + 0xe8) + (r5 << 2)) = (float)r0 + f19;
            f0 = (float)r0 + f19;
            r0 = (fr + 0xe8) + (r5 << 2);
        L_25c178:
            t119 = *G<u32>(r9);
            r12 = 0xf02c0;
            r3 = t119;
            r14 = ((r5 == 2) ? 2 : 3);
            r0 = r5 + (r5 << 1);
            r4 = fr + 0;
            r2 = (r5 + (r5 << 1)) - 0x7ffffff5;
            if (((r5 == 2) ? 2 : 3) != 1) {
                if (r14 == 2) goto L_25c1d8;
                if (r14 == 3) goto L_25c1f4;
                if (r14 != 4) goto L_25c234;
                goto L_25c214;
            }
            *G<u32>(r3) = r2;
            *G<u32>(r3 + 4) = r10;
            t120 = (u32)sub_1C5418(r3 + 8, r4);
            t121 = *G<u32>(r9);
            r1 = 0;
            r0 = t121 + 0x18;
            r14 = 0;
            goto L_25c230;
        L_25c1d8:
            *G<u32>(r3) = r2;
            *G<u32>(r3 + 4) = r11;
            t122 = (u32)sub_1C544C(r3 + 8, r4);
            t123 = *G<u32>(r9);
            r1 = 0;
            r0 = t123 + 0x28;
            r14 = 0;
            goto L_25c230;
        L_25c1f4:
            *G<u32>(r3) = r2;
            *G<u32>(r3 + 4) = r12;
            t124 = (u32)sub_1C54D8(r3 + 8, r4, 0xbf02c1);
            t125 = *G<u32>(r9);
            r1 = 0;
            r2 = 0xbf02c1;
            r0 = t125 + 0x40;
            r14 = 0;
            goto L_25c230;
        L_25c214:
            *G<u32>(r3) = r2;
            *G<u32>(r3 + 4) = r12;
            t126 = (u32)sub_1C555C(r3 + 8, r4, 0xff02c1);
            t127 = *G<u32>(r9);
            r1 = 0;
            r2 = 0xff02c1;
            r0 = t127 + 0x50;
            r14 = 0;
        L_25c230:
            *G<u32>(r9) = r0;
        }
    L_25c234:
        cnd_25c234 = (s32)r8 > (s32)(r5 + 1);
        r5 = r5 + 1;
        if (cnd_25c234) goto L_25bce0;
        t128 = *G<u32>(fr + 0x4c);
        r0 = t128;
        if (t128 != 0) {
            t129 = *G<u32>(r9);
            *G<u32>(t129) = 0x80000013;
            *G<u32>(t129 + 4) = r10;
            t130 = (u32)sub_1C5418(t129 + 8, fr + 0x70);
            t131 = *G<u32>(r9);
            *G<u32>(r9) = t131 + 0x18;
            r0 = t131 + 0x18;
            r2 = 0x80000013;
            r1 = 0;
            r14 = 0;
        }
    }
    t132 = *G<u32>(r9);
    *G<u32>(t132) = 0x8000000a;
    *G<u32>(t132 + 4) = r10;
    t133 = (u32)sub_1C55A8(t132 + 8, fr + 0xe8);
    t134 = *G<u32>(r9);
    *G<u32>(r9) = t134 + 0x18;
    return t134 + 0x18;
}

// 0x25cfa8: machine-generated draft
// not decompiled yet: sub_25D060, sub_25D468, sub_25D5B8
EXTRA_RESULTS(0x25cfa8, 2)
GFUNC(0x25cfa8, u32, sub_25CFA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{};
    bool cnd_25cfcc{};
    t1 = (u32)sub_25D060(r0, r1, 0, r3, f0, f1);
    r4 = r0;
    r6 = r1;
    r5 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = t1 & 0x80000000;
    if (!((s32)(t1 & 0x80000000) < 0)) {
        *G<u32>(r4 + 0x10) = r4;
        t3 = (u32)sub_25D468(r4, r6, 0, 0, f0);
        cnd_25cfcc = ((s32)((t3 | r5) & 0x80000000) < 0);
        r1 = (t3 | r5) & 0x80000000;
        r0 = t3 | r5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t3 | r5;
        if (!(cnd_25cfcc)) {
            t4 = (u32)sub_25D5B8(r4, r6, r2, r3, f0);
            r1 = 0;
            r0 = t4 | r5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x25e0f8: machine-generated draft
// not decompiled yet: sub_1BF69C, sub_1C1138, sub_1C1284, sub_1C1374, sub_1C1430, sub_1C263C, sub_1C275C, sub_1C2874, sub_1C29EC, sub_202EB8, sub_207860, sub_207E38, sub_271984, sub_2BA354
GFUNC(0x25e0f8, u32, sub_25E0F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t11{}, t13{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t28{}, t3{}, t30{}, t32{}, t34{}, t36{}, t38{}, t39{}, t4{}, t41{}, t42{}, t5{}, t7{}, t9{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    r5 = *G<u32>(fr + 0x20);
    r4 = r0;
    r7 = r2;
    r6 = r3;
    if (r1 == 0) goto L_25e1b0;
    if (r1 == 1) goto L_25e1e0;
    r8 = 0x8b31;
    if (r1 == 2) goto L_25e210;
    if (r1 != 3) goto L_25e1a8;
    t2 = (u32)sub_1C275C(0, 0, 0, 0, f0);
    *G<u32>(r4 + 0x158) = t2;
    t3 = (u32)sub_1C263C(r8, 0, 0, 0, 0.0f);
    *G<u32>(fr + 4) = t3;
    *G<u32>(fr + 0) = r6;
    t4 = (u32)sub_1C1430(1, fr + 4, 0x6000, r7, 0.0f);
    t5 = *G<u32>(r4 + 0x158);
    t7 = (u32)sub_1C1374(t5, *G<u32>(fr + 4));
    t9 = (u32)sub_1C1374(*G<u32>(r4 + 0x158), 0xffffffff);
    t11 = (u32)sub_1C1284(*G<u32>(fr + 4), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_1C1138(*G<u32>(r4 + 0x158), 0, 0x25e2d4, 0, 0.0f);
    t15 = (u32)sub_1BF69C(*G<u32>(r4 + 0x158), 0, 0, 0, 0.0f);
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 == 0) goto L_25e1a8;
L_25e1a0:
    t16 = (u32)sub_207E38(r7, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_25e1a8:
    return r0;
L_25e1b0:
    t17 = (u32)sub_1C29EC(r3, 4, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4) = t17;
    *G<u32>(r4 + 4) = r6;
    t19 = (u32)sub_202EB8(t17, r7, r6, 0);
    r1 = 0;
    r0 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 != 0) goto L_25e200;
    return r0;
L_25e1e0:
    t20 = (u32)sub_271984(r4 + 8, r7, r3, 0, f0);
    *G<u32>(r4 + 0x130) = r4 + 8;
    r2 = 0;
    r1 = 0;
    r0 = r4 + 8;
    r3 = 0;
    r14 = 0;
    if (r5 == 0) goto L_25e1a8;
L_25e200:
    return sub_207E38(r7, 0, 0, r3, f0, f1, 0, 0, f2, f3);
L_25e210:
    t21 = (u32)sub_1C275C(0, 0, 0, 0, f0);
    *G<u32>(r4 + 0x154) = t21;
    t22 = (u32)sub_1C263C(r8, 0, 0, 0, 0.0f);
    *G<u32>(fr + 4) = t22;
    *G<u32>(fr + 0) = r6;
    t23 = (u32)sub_1C1430(1, fr + 4, 0x6000, r7, 0.0f);
    t24 = *G<u32>(r4 + 0x154);
    t26 = (u32)sub_1C1374(t24, *G<u32>(fr + 4));
    t28 = (u32)sub_1C1374(*G<u32>(r4 + 0x154), 0xffffffff);
    t30 = (u32)sub_1C1284(*G<u32>(fr + 4), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_1C1138(*G<u32>(r4 + 0x154), 0, 0x25e2e0, 0, 0.0f);
    t34 = (u32)sub_1BF69C(*G<u32>(r4 + 0x154), 0, 0, 0, 0.0f);
    t36 = (u32)sub_207860(*G<u32>(r4 + 0x154), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t38 = (u32)sub_1C2874(*G<u32>(r4 + 0x154), 0x25e2f0);
    t39 = (u32)sub_2BA354(t38, 0x6030, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t41 = (u32)sub_1C2874(*G<u32>(r4 + 0x154), 0x25e30c);
    t42 = (u32)sub_2BA354(t41, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t42;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 != 0) goto L_25e1a0;
    return r0;
}

// 0x260e6c: machine-generated draft
// not decompiled yet: sub_1BE998, sub_20A638, sub_262840
GFUNC(0x260e6c, u32, sub_260E6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    u64 t8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(0x2fd87c);
    r5 = 0x260f28;
    r6 = r0;
    r4 = 0xfffffd94;
    r7 = r1;
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_20A638(0x2fd87c);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r14 = 0;
        if (t2 != 0) {
            t4 = (u32)sub_262840(0x3480c8, r4, 0);
            t5 = xr.r1;
            r0 = 0x2fd87c;
            r2 = 0;
            r1 = t5;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(0x3480d8) = r5;
    *G<u32>(fr + 0) = 0x3480c8;
    t6 = *G<u32>(0x2fd5dc);
    r4 = 0x3480c8;
    r0 = t6;
    if ((s32)(t6 + 0x26c) <= (s32)0) {
        t7 = *G<u32>(0x2fd5e0);
        r0 = t7;
        if ((s32)(t7 + 0x26c) >= (s32)0) {
            t8 = os_ticks();
            *G<u32>(r4 + 0x20) = (u32)t8;
            *G<u32>(r4 + 0x24) = (u32)(t8 >> 32);
            r0 = (u32)t8;
            r1 = (u32)(t8 >> 32);
        }
    }
    t9 = *G<u32>(r6 + 0x10);
    r0 = t9;
    if (t9 != 0) {
        t12 = vcallx(r0, 13, r7, *G<u32>(*G<u32>(r0) + 0x34), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t13 = (u32)sub_1BE998(fr + 0);
        return t13;
    }
    t14 = (u32)sub_1BE998(fr + 0);
    return t14;
}

// 0x263c70: machine-generated draft
// not decompiled yet: sub_1BDBCC, sub_1BDC18, sub_1BDC24, sub_1BDC80, sub_1FCBB4, sub_1FFF68, sub_2063B8, sub_207734, sub_262900, sub_262968, sub_262A0C, sub_262AE8, sub_263AE4, sub_26465C, sub_264E70, sub_264F44, sub_264F74, sub_265AE8, sub_265B44, sub_267F3C, sub_26800C, sub_2AA1A0, sub_2AA2B8, sub_2AA388, sub_2AA45C, sub_2AA5EC
GFUNC(0x263c70, u32, sub_263C70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t122{}, t123{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t134{}, t137{}, t138{}, t14{}, t140{}, t141{}, t142{}, t144{}, t147{}, t149{}, t15{}, t151{}, t153{}, t156{}, t159{}, t16{}, t161{}, t162{}, t164{}, t166{}, t169{}, t17{}, t172{}, t173{}, t174{}, t175{}, t176{}, t178{}, t18{}, t180{}, t183{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t6{}, t60{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_263d7c{};
    const Frame fr(180, 12);   // 168 bytes of locals, 3 stack arguments
    *G<u32>(fr + 168) = a4;
    *G<u32>(fr + 172) = a5;
    *G<u32>(fr + 176) = a6;
    *G<u32>(fr + 116) = r0;
    *G<u32>(fr + 120) = r1;
    *G<u32>(fr + 124) = r2;
    *G<u32>(fr + 128) = r3;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(fr + 0xb0);
    r5 = r0;
    r4 = t2;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_2063B8(r0);
        r0 = t3;
        r14 = 0;
        if (t3 != 0) {
            t5 = *G<u32>(*G<u32>(fr + 0x78));
            if (t5 != 0) { t6 = *G<u32>(fr + 0x78); }
            if (t5 != 0) { t7 = (u32)sub_1FCBB4(((t5 != 0) ? t6 : t5)); }
            t8 = *G<u32>(r5 + 4);
            t10 = (u32)sub_2AA2B8(t8, *G<u32>(fr + 0x7c), fr + 0x40);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 != 0) {
                *G<u32>(fr + 0x1c) = 0;
                t11 = *G<u32>(fr + 0x4c);
                t12 = *G<u32>(fr + 0x48);
                t13 = *G<u32>(fr + 0x44);
                *G<u32>(fr + 0x2c) = t11;
                r0 = t11;
                r11 = 0;
                r8 = t12;
                r9 = t13;
                r7 = 0;
                if (r4 != 0) {
                    t14 = *G<u32>(r4);
                    r0 = t14;
                    if ((t14 & 1) != 0) {
                        t15 = *G<u8>(r4 + 4);
                        *G<u32>(fr + 0x1c) = t15;
                        t16 = *G<u32>(r4 + 8);
                        r1 = t15;
                        r11 = t16;
                    }
                    if ((r0 & 4) != 0) { t17 = *G<u32>(r4 + 0x10); }
                    if ((r0 & 4) != 0) { *G<u32>(fr + 0x2c) = (((r0 & 4) != 0) ? t17 : r1); }
                    if ((r0 & 2) != 0) { t18 = *G<u32>(r4 + 0xc); }
                    if ((r0 & 8) != 0) { t19 = *G<u32>(r4 + 0x14); }
                    r1 = (((r0 & 4) != 0) ? t17 : r1);
                    r9 = (((r0 & 2) != 0) ? t18 : r9);
                    r8 = (((r0 & 8) != 0) ? t19 : r8);
                    r7 = (((r0 & 0x10) != 0) ? (r4 + 0x18) : r7);
                }
                t20 = *G<u32>(fr + 0xac);
                t21 = *G<u32>(fr + 0x2c);
                t22 = *G<u32>(fr + 0x80);
                r0 = t22;
                r4 = ((t20 != 0) ? (t21 - 1) : t21);
                r6 = 0;
                if (t22 != 0) {
                    t24 = (u32)sub_264F74(r0, *G<u32>(fr + 0x7c), 0, 0, f0, f1, 0, 0, f2, f3);
                    r1 = 0;
                    r0 = t24;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r6 = t24;
                }
                *G<u32>(fr + 0x58) = r4 + r6;
                t25 = *G<u32>(fr + 0xa8);
                *G<u32>(fr + 0x10) = 0;
                r0 = t25;
                r10 = usat(r4 + r6, 7);
                r1 = 0;
                if (t25 != 0) {
                    if (r8 >= 4) goto L_263e20;
                    *G<u32>(fr + 0x10) = (r0 + (r8 << 4)) + 8;
                    cnd_263d7c = ((r0 + (r8 << 4)) + 8) == 0;
                    r0 = (r0 + (r8 << 4)) + 8;
                    if (cnd_263d7c) goto L_263e20;
                }
                t26 = *G<u32>(r5 + 0x24);
                *G<u32>(fr + 0) = t26 + (((r9 & 0xffffff) + ((r9 & 0xffffff) << 3)) << 3);
                t27 = (u32)sub_262A0C(t26 + (((r9 & 0xffffff) + ((r9 & 0xffffff) << 3)) << 3), r10);
                r1 = r10;
                r0 = t27;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r8 = 1;
                if (t27 == 0) goto L_263e2c;
                t28 = *G<u32>(fr + 0x10);
                r0 = t28;
                if (t28 != 0) {
                    t29 = (u32)sub_26800C(r0, r10);
                    r1 = 0;
                    r0 = t29;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t29 == 0) goto L_263e2c;
                }
                t30 = *G<u32>(r5 + 4);
                t32 = (u32)sub_2AA1A0(t30, *G<u32>(fr + 0x7c));
                r9 = 0;
                r0 = t32;
                r1 = 0;
                r8 = 0;
                r10 = 0;
                r2 = 0;
                r14 = 0;
                if (t32 == 1) goto L_263e38;
                if (r0 == 2) goto L_263ffc;
                if (r0 == 3) goto L_264158;
            }
            return 3;
        }
    }
    return 0xb;
L_263e20:
    return 0xe;
L_263e2c:
    return r8;
L_263e38:
    t33 = *G<u32>(fr + 0x80);
    t34 = *G<u32>(fr + 0x7c);
    *G<u32>(fr + 0x34) = t33;
    t35 = *G<u32>(fr + 0x58);
    *G<u32>(fr + 0x3c) = t34;
    *G<u32>(fr + 0x24) = r4;
    *G<u32>(fr + 0x20) = r6;
    r0 = t35;
    r1 = r4;
    r9 = usat(t35, 7);
    r4 = r5 + 0x28;
L_263e60:
    t36 = *G<u32>(r4 + 0xc);
    r0 = t36;
    if (t36 == 0) goto L_263fa8;
    t37 = *G<u32>(r4 + 0x10);
    t38 = (u32)sub_207734(r4 + 0xc, t37);
    r1 = 0;
    r0 = t38;
    r6 = t37 - 0xd4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t37 - 0xd4) == 0) goto L_263e60;
    t41 = vcallx(r6, 3, *G<u32>(*G<u32>(r6) + 0xc), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t42 = *G<u32>(fr + 0x24);
    t43 = *G<u32>(fr + 0x20);
    t44 = (u32)sub_1BDC18(r6, t42, t43);
    t45 = *G<u32>(r4 + 4);
    r0 = r4 + 4;
    r1 = t45;
    r2 = t43;
    r3 = 0;
    r14 = r6;
    if (t45 != (r4 + 4)) {
    L_263ebc:
        t46 = *G<u8>(r1 - 0x3c);
        t47 = *G<u32>(r1 - 0x84);
        r3 = t46 + t47;
        r12 = t47;
        r2 = 0;
        r0 = 0x7f;
        if ((s32)(t46 + t47) <= (s32)0x7f) {
            r0 = (((s32)r3 < (s32)0) ? r2 : (((s32)r3 >= (s32)0) ? r3 : r0));
        }
        if ((s32)r0 <= (s32)r9) {
            t48 = *G<u32>(r1);
            r1 = t48;
            r0 = r4 + 4;
            if (t48 != (r4 + 4)) goto L_263ebc;
        }
    }
    t49 = (u32)HAND(List_InsertBefore(r4, r1, r6 + 0xd4));
    r2 = r6 + 0xd4;
    r0 = t49;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_263f08:
    if (r6 == 0) goto L_26425c;
    t50 = *G<u32>(fr + 0x3c);
    *G<u32>(r6 + 0x9c) = t50;
    t51 = *G<u32>(fr + 0x34);
    r1 = t50;
    r0 = t51;
    if (t51 != 0) {
        t52 = (u32)sub_1BDBCC(r6, r0, 0, r3, f0, f1);
        t53 = xr.r1;
        r1 = t53;
        r0 = t52;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_263f34:
    r9 = r6;
    if (r6 == 0) goto L_26425c;
L_263f3c:
    t55 = (u32)sub_262968(*G<u32>(fr + 0), r6, 0, r3, f0, f1);
    r0 = t55;
    r4 = r6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t55 == 0) goto L_2645a0;
    t56 = (u32)(s32)*G<s8>(fr + 0x56);
    t57 = (u32)sub_264E70(r4, t56);
    t58 = *G<u32>(r5 + 4);
    t60 = (u32)sub_2AA1A0(t58, *G<u32>(fr + 0x7c));
    r1 = 0;
    r0 = t60;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t60 == 1) goto L_2642bc;
    if (r0 == 2) goto L_2643a8;
    if (r0 == 3) goto L_2644a0;
    t63 = vcallx(r4, 4, *G<u32>(*G<u32>(r4) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    return 3;
L_263fa8:
    t64 = *G<u32>(r4);
    r0 = t64;
    if (t64 != 0) {
        t65 = *G<u32>(r4 + 4);
        r0 = t65 - 0xd4;
        if (t65 == 0xd4) goto L_263ff4;
        t66 = *G<u8>(r0 + 0x98);
        t67 = *G<u32>(r0 + 0x50);
        r1 = t66;
        r2 = t67;
        r3 = usat(t66 + t67, 7);
        if ((s32)usat(t66 + t67, 7) > (s32)r9) goto L_263ff4;
        t68 = (u32)HAND(Voice_FadeOut(r0, 0));
        r1 = 0;
        r0 = t68;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_263e60;
    }
    r6 = 0;
    goto L_263f08;
L_263ff4:
    r6 = 0;
    goto L_263f34;
L_263ffc:
    t69 = *G<u32>(fr + 0x7c);
    t70 = *G<u32>(fr + 0x80);
    *G<u32>(fr + 0x34) = t69;
    *G<u32>(fr + 0xc) = t70;
    t71 = *G<u32>(fr + 0x58);
    *G<u32>(fr + 0x24) = r4;
    *G<u32>(fr + 0x20) = r6;
    r1 = r4;
    r0 = t71;
    r8 = usat(t71, 7);
    r4 = r5 + 0x58;
L_264024:
    t72 = *G<u32>(r4 + 0xc);
    r0 = t72;
    if (t72 == 0) goto L_264104;
    t73 = *G<u32>(r4 + 0x10);
    t74 = (u32)sub_207734(r4 + 0xc, t73);
    r1 = 0;
    r0 = t74;
    r6 = t73 - 0xd4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t73 - 0xd4) == 0) goto L_264024;
    t77 = vcallx(r6, 3, *G<u32>(*G<u32>(r6) + 0xc), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t78 = *G<u32>(fr + 0x24);
    t79 = *G<u32>(fr + 0x20);
    t80 = (u32)sub_1BDC18(r6, t78, t79);
    t81 = *G<u32>(r4 + 4);
    r0 = r4 + 4;
    r1 = t81;
    r2 = t79;
    r3 = 0;
    r14 = r6;
    if (t81 != (r4 + 4)) {
    L_264080:
        t82 = *G<u8>(r1 - 0x3c);
        t83 = *G<u32>(r1 - 0x84);
        r3 = t82 + t83;
        r12 = t83;
        r2 = 0;
        r0 = 0x7f;
        if ((s32)(t82 + t83) <= (s32)0x7f) {
            r0 = (((s32)r3 < (s32)0) ? r2 : (((s32)r3 >= (s32)0) ? r3 : r0));
        }
        if ((s32)r0 <= (s32)r8) {
            t84 = *G<u32>(r1);
            r1 = t84;
            r0 = r4 + 4;
            if (t84 != (r4 + 4)) goto L_264080;
        }
    }
    t85 = (u32)HAND(List_InsertBefore(r4, r1, r6 + 0xd4));
    r2 = r6 + 0xd4;
    r0 = t85;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_2640cc:
    if (r6 == 0) goto L_26425c;
    t86 = *G<u32>(fr + 0x34);
    *G<u32>(r6 + 0x9c) = t86;
    t87 = *G<u32>(fr + 0xc);
    r1 = t86;
    r0 = t87;
    if (t87 != 0) {
        t88 = (u32)sub_1BDBCC(r6, r0, 0, r3, f0, f1);
        t89 = xr.r1;
        r1 = t89;
        r0 = t88;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2640f8:
    r8 = r6;
    if (r6 == 0) goto L_26425c;
    goto L_263f3c;
L_264104:
    t90 = *G<u32>(r4);
    r0 = t90;
    if (t90 != 0) {
        t91 = *G<u32>(r4 + 4);
        r0 = t91 - 0xd4;
        if (t91 == 0xd4) goto L_264150;
        t92 = *G<u8>(r0 + 0x98);
        t93 = *G<u32>(r0 + 0x50);
        r1 = t92;
        r2 = t93;
        r3 = usat(t92 + t93, 7);
        if ((s32)usat(t92 + t93, 7) > (s32)r8) goto L_264150;
        t94 = (u32)HAND(Voice_FadeOut(r0, 0));
        r1 = 0;
        r0 = t94;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_264024;
    }
    r6 = 0;
    goto L_2640cc;
L_264150:
    r6 = 0;
    goto L_2640f8;
L_264158:
    t95 = *G<u32>(fr + 0x80);
    t96 = *G<u32>(fr + 0x7c);
    *G<u32>(fr + 0x34) = r6;
    *G<u32>(fr + 0x24) = t95;
    t97 = *G<u32>(fr + 0x58);
    *G<u32>(fr + 0x3c) = t96;
    *G<u32>(fr + 0x38) = r4;
    r0 = t97;
    r1 = r4;
    r10 = usat(t97, 7);
    r4 = r5 + 0x40;
L_264180:
    t98 = *G<u32>(r4 + 0xc);
    r0 = t98;
    if (t98 == 0) goto L_264268;
    t99 = *G<u32>(r4 + 0x10);
    t100 = (u32)sub_207734(r4 + 0xc, t99);
    r1 = 0;
    r0 = t100;
    r6 = t99 - 0xd4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t99 - 0xd4) == 0) goto L_264180;
    t103 = vcallx(r6, 3, *G<u32>(*G<u32>(r6) + 0xc), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t104 = *G<u32>(fr + 0x38);
    t105 = *G<u32>(fr + 0x34);
    t106 = (u32)sub_1BDC18(r6, t104, t105);
    t107 = *G<u32>(r4 + 4);
    r0 = r4 + 4;
    r1 = t107;
    r2 = t105;
    r3 = 0;
    r14 = r6;
    if (t107 != (r4 + 4)) {
    L_2641dc:
        t108 = *G<u8>(r1 - 0x3c);
        t109 = *G<u32>(r1 - 0x84);
        r3 = t108 + t109;
        r12 = t109;
        r2 = 0;
        r0 = 0x7f;
        if ((s32)(t108 + t109) <= (s32)0x7f) {
            r0 = (((s32)r3 < (s32)0) ? r2 : (((s32)r3 >= (s32)0) ? r3 : r0));
        }
        if ((s32)r0 <= (s32)r10) {
            t110 = *G<u32>(r1);
            r1 = t110;
            r0 = r4 + 4;
            if (t110 != (r4 + 4)) goto L_2641dc;
        }
    }
    t111 = (u32)HAND(List_InsertBefore(r4, r1, r6 + 0xd4));
    r2 = r6 + 0xd4;
    r0 = t111;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_264228:
    if (r6 == 0) goto L_26425c;
    t112 = *G<u32>(fr + 0x3c);
    *G<u32>(r6 + 0x9c) = t112;
    t113 = *G<u32>(fr + 0x24);
    r1 = t112;
    r0 = t113;
    if (t113 != 0) {
        t114 = (u32)sub_1BDBCC(r6, r0, 0, r3, f0, f1);
        t115 = xr.r1;
        r1 = t115;
        r0 = t114;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_264254:
    r10 = r6;
    if (r6 != 0) goto L_263f3c;
L_26425c:
    return 0xd;
L_264268:
    t116 = *G<u32>(r4);
    r0 = t116;
    if (t116 != 0) {
        t117 = *G<u32>(r4 + 4);
        r0 = t117 - 0xd4;
        if (t117 == 0xd4) goto L_2642b4;
        t118 = *G<u8>(r0 + 0x98);
        t119 = *G<u32>(r0 + 0x50);
        r1 = t118;
        r2 = t119;
        r3 = usat(t118 + t119, 7);
        if ((s32)usat(t118 + t119, 7) > (s32)r10) goto L_2642b4;
        t120 = (u32)HAND(Voice_FadeOut(r0, 0));
        r1 = 0;
        r0 = t120;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_264180;
    }
    r6 = 0;
    goto L_264228;
L_2642b4:
    r6 = 0;
    goto L_264254;
L_2642bc:
    t122 = (u32)sub_262AE8(*G<u32>(fr + 0), r9);
    *G<u32>(fr + 0x58) = 0;
    *G<u8>(fr + 0x70) = 0;
    *G<u32>(fr + 0x6c) = 0;
    *G<u8>(fr + 0x71) = 0;
    *G<u32>(fr + 0x68) = 0xffffffff;
    *G<u32>(fr + 0x5c) = 0xffffffff;
    *G<u32>(fr + 0x60) = 0xffffffff;
    *G<u32>(fr + 0x64) = 0xffffffff;
    t123 = *G<u32>(r5 + 4);
    t125 = (u32)sub_2AA5EC(t123, *G<u32>(fr + 0x7c), fr + 0x58);
    r0 = t125;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t125 != 0) {
        if (r7 != 0) {
            t126 = *G<u32>(r7 + 8);
            if ((t126 + 1) != 0) { *G<u32>(fr + 0x5c) = t126; }
            t127 = *G<u32>(r7 + 0xc);
            if ((t127 + 1) != 0) { *G<u32>(fr + 0x60) = t127; }
            t128 = *G<u32>(r7 + 0x10);
            if ((t128 + 1) != 0) { *G<u32>(fr + 0x64) = t128; }
            t129 = *G<u32>(r7 + 0x14);
            if ((t129 + 1) != 0) { *G<u32>(fr + 0x68) = t129; }
            r0 = t129;
        }
        t130 = *G<u32>(fr + 0x1c);
        *G<u32>(fr + 8) = r7;
        *G<u32>(fr + 0) = t130;
        *G<u32>(fr + 4) = r11;
        t131 = (u32)sub_26465C(r5, r9, fr + 0x40, fr + 0x58, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8));
        r0 = t131;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r5 = t131 & 0xff;
        if ((t131 & 0xff) == 0) goto L_264538;
        t134 = vcallx(r9, 4, *G<u32>(*G<u32>(r9) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        return r5;
    }
    t137 = vcallx(r9, 4, *G<u32>(*G<u32>(r9) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    return 3;
L_2643a8:
    *G<u16>(fr + 0x24) = 0;
    *G<u16>(fr + 0x26) = 0;
    t138 = *G<u32>(r5 + 4);
    t140 = (u32)sub_2AA45C(t138, *G<u32>(fr + 0x7c), fr + 0x24);
    r7 = 0;
    r0 = t140;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t140 != 0) {
        t141 = *G<u32>(fr + 0x1c);
        t142 = *G<u16>(fr + 0x24);
        t144 = (u32)sub_265AE8(r8, r5 + 0x80, *G<u16>(fr + 0x26), t142);
        r6 = t141;
        r3 = 0;
        r2 = 0;
        r1 = 1;
        r0 = t144;
        r14 = 0;
        if (t141 != 0) {
            if (r6 != 1) {
                r1 = ((r6 == 2) ? 0 : r1);
                if (r6 == 2) goto L_264410;
            }
            r1 = 0;
            r11 = 0;
        }
    L_264410:
        *G<u32>(fr + 0) = *G<u32>(fr + 0x40);
        t147 = (u32)sub_265B44(r8, r1, r11, *G<u32>(r5 + 4), 0.0f, 0.0f, *G<u32>(fr + 0));
        t149 = (u32)sub_1BDC80(r8, 0, 0, 0, (float)(s32)f2u(*G<float>(fr + 0x50)) * 0.007874015718698502f);
        t151 = (u32)sub_1BDC24(r8, *G<u8>(fr + 0x54));
        t153 = (u32)sub_1FFF68(r8, *G<u8>(fr + 0x55));
        r0 = t153;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        r5 = r7;
        if (r7 == 0) goto L_264538;
        t156 = vcallx(r8, 4, *G<u32>(*G<u32>(r8) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        return r5;
    }
    t159 = vcallx(r8, 4, *G<u32>(*G<u32>(r8) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    return 3;
L_2644a0:
    t161 = (u32)sub_262AE8(*G<u32>(fr + 0), r10);
    *G<u8>(fr + 0x28) = 0;
    *G<u32>(fr + 0x24) = 0;
    *G<u8>(fr + 0x29) = 0;
    t162 = *G<u32>(r5 + 4);
    t164 = (u32)sub_2AA388(t162, *G<u32>(fr + 0x7c), fr + 0x20);
    r0 = t164;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t164 != 0) {
        *G<u32>(fr + 0) = *G<u32>(fr + 0x1c);
        *G<u32>(fr + 4) = r11;
        t166 = (u32)sub_263AE4(r5, r10, fr + 0x40, fr + 0x20, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r0 = t166;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r5 = t166 & 0xff;
        if ((t166 & 0xff) == 0) goto L_264538;
        t169 = vcallx(r10, 4, *G<u32>(*G<u32>(r10) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        return r5;
    }
    t172 = vcallx(r10, 4, *G<u32>(*G<u32>(r10) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    return 3;
L_264538:
    t173 = *G<u32>(fr + 0x10);
    r0 = t173;
    if (t173 != 0) {
        t174 = (u32)sub_267F3C(r0, r4, 0, 0, f0);
        r1 = 0;
        r0 = t174;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t174 == 0) goto L_2645a0;
    }
    t175 = *G<u32>(fr + 0xa8);
    r0 = t175;
    if (t175 != 0) {
        *G<u32>(r4 + 0x14) = r0;
        r1 = r0;
        r0 = r4;
    }
    t176 = *G<u32>(fr + 0xac);
    r0 = t176;
    if (t176 != 0) {
        t178 = (u32)sub_264F44(r4, *G<u32>(fr + 0x2c), r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t178;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t180 = (u32)sub_262900(*G<u32>(fr + 0x78), r4);
    return 0;
L_2645a0:
    t183 = vcallx(r4, 4, *G<u32>(*G<u32>(r4) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    return 0xff;
}

// 0x265588: machine-generated draft
// not decompiled yet: sub_1BDECC, sub_1FFE88, sub_20B970, sub_20BD68, sub_20BDBC, sub_20D308, sub_20D378
GFUNC(0x265588, u32, sub_265588, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u8>(r0 + 0x15);
    r4 = r0;
    r7 = r1;
    r6 = r2;
    r9 = 1;
    r8 = 0;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r4 + 0x14) = r9;
        t2 = (u32)sub_1BDECC(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t4 = (u32)sub_1FFE88(t2, 0, 0, 0);
        t5 = *G<u32>(r4);
        *G<u32>(fr + 0) = 0xffffffff;
        *G<u32>(fr + 4) = 0xffffffff;
        *G<u32>(fr + 0xc) = t5;
        t6 = (u32)sub_20BDBC(fr + 0x10, fr + 0xc, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        if ((t6 >> 0x1f) != 0) { t7 = (u32)sub_20D308(t6); }
        *G<u8>(r4 + 4) = r9;
        t9 = (u32)sub_20BD68(r4);
        t10 = xr.r1;
        t11 = *G<u32>(r4);
        r0 = t11;
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r4;
        if (t11 != 0) {
            t12 = os_close(r0);
            *G<u32>(r5) = r8;
            r0 = t12;
        }
        *G<u32>(r4 + 0x10) = 0xffffffff;
        *G<u8>(r4 + 0x15) = r8;
        r1 = 0xffffffff;
    }
    *G<u8>(r4 + 0x14) = r8;
    t13 = (u32)sub_20B970(r4 + 8, 0, 0, r3);
    *G<u32>(fr + 0x14) = r4;
    *G<u32>(fr + 0x18) = 4;
    *G<u32>(fr + 0x1c) = 0x131094;
    *G<u32>(fr + 0x20) = 0x1310b0;
    *G<u32>(fr + 0x24) = 0x1310a4;
    t14 = *G<u32>(r6);
    *G<u32>(fr + 0) = t14 + *G<u32>(r6 + 4);
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = 0xfffffffe;
    *G<u32>(fr + 0xc) = r8;
    t16 = (u32)sub_20D378(r4, fr + 0x18, 0x265480, fr + 0x14, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t17 = xr.r1;
    r0 = t16 & 0x7e00000;
    r1 = t17;
    r2 = 0;
    r14 = 0;
    r5 = t16;
    r3 = 0;
    if ((t16 & 0x7e00000) != 0x600000) {
        if ((r5 >> 0x1f) != 0) { t18 = (u32)sub_20D308(r5); }
        if ((r5 >> 0x1f) != 0) { t19 = xr.r1; }
        r1 = (((r5 >> 0x1f) != 0) ? t19 : (r5 >> 0x1f));
        r0 = (((r5 >> 0x1f) != 0) ? t18 : r5);
    }
    if (((r5 >> 0x1f) ^ 1) != 0) { *G<u8>(r4 + 0x15) = r9; }
    return ((((r5 >> 0x1f) ^ 1) != 0) ? 1 : ((r5 >> 0x1f) ^ 1));
}

// 0x2656bc: machine-generated draft
// not decompiled yet: sub_1BDECC, sub_1FFE88, sub_20BD68, sub_20BDBC, sub_20D308
GFUNC(0x2656bc, u32, sub_2656BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x15);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r4 + 0x14) = 1;
        t2 = (u32)sub_1BDECC(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t4 = (u32)sub_1FFE88(t2, 0, 0, 0);
        t5 = *G<u32>(r4);
        *G<u32>(fr + 0) = 0xffffffff;
        *G<u32>(fr + 4) = 0xffffffff;
        *G<u32>(fr + 8) = t5;
        t6 = (u32)sub_20BDBC(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        if ((t6 >> 0x1f) != 0) { t7 = (u32)sub_20D308(t6); }
        *G<u8>(r4 + 4) = 1;
        t9 = (u32)sub_20BD68(r4);
        t10 = xr.r1;
        t11 = *G<u32>(r4);
        r5 = 0;
        r0 = t11;
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t11 != 0) {
            t12 = os_close(r0);
            *G<u32>(r4) = r5;
            r0 = t12;
        }
        *G<u32>(r4 + 0x10) = 0xffffffff;
        *G<u8>(r4 + 0x15) = r5;
        r0 = 0xffffffff;
    }
    return r0;
}

// 0x265f8c: machine-generated draft
// not decompiled yet: sub_1BD5C0, sub_1BD618, sub_1BD664, sub_1BD66C, sub_1BD67C, sub_1BDE4C, sub_1BDECC, sub_1BE030, sub_20A638, sub_2696F0, sub_26A0F4, sub_26A168, sub_26A1CC, sub_26A230, sub_26AB5C, sub_26ABF4, sub_26AD5C, sub_26AD68, sub_26AF2C, sub_26B2D4, sub_26B5F8, sub_26B874, sub_26BD70, sub_26C280, sub_26C670, sub_26CC34, sub_26CCC0, sub_26CD44, sub_26CD5C, sub_26CD70, sub_26CD8C, sub_26CDA4, sub_26CE2C, sub_26CE38, sub_26CE50, sub_26CE68, sub_26CE80, sub_26CE94, sub_26CF28, sub_26CFAC, sub_26CFC4, sub_26D054, sub_26D104, sub_26D114, sub_26D190, sub_26D214, sub_26D340, sub_26D694
GFUNC(0x265f8c, u32, sub_265F8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t100{}, t102{}, t104{}, t106{}, t108{}, t11{}, t110{}, t112{}, t114{}, t116{}, t118{}, t120{}, t122{}, t124{}, t126{}, t128{}, t13{}, t130{}, t131{}, t133{}, t134{}, t135{}, t137{}, t138{}, t139{}, t14{}, t141{}, t142{}, t143{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t171{}, t172{}, t173{}, t174{}, t175{}, t177{}, t178{}, t179{}, t180{}, t181{}, t182{}, t184{}, t186{}, t188{}, t190{}, t192{}, t194{}, t196{}, t197{}, t199{}, t2{}, t20{}, t201{}, t202{}, t203{}, t206{}, t207{}, t21{}, t210{}, t211{}, t212{}, t213{}, t214{}, t216{}, t218{}, t219{}, t22{}, t220{}, t221{}, t222{}, t224{}, t226{}, t227{}, t228{}, t229{}, t230{}, t232{}, t234{}, t235{}, t236{}, t237{}, t238{}, t240{}, t242{}, t243{}, t245{}, t246{}, t247{}, t248{}, t249{}, t25{}, t250{}, t251{}, t252{}, t253{}, t256{}, t257{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t36{}, t38{}, t40{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t91{}, t92{}, t93{}, t94{}, t96{}, t98{};
    float t101{}, t105{}, t109{}, t113{}, t117{}, t121{}, t125{}, t129{}, t185{}, t189{}, t193{}, t215{}, t223{}, t231{}, t239{}, t258{}, t259{}, t260{}, t261{}, t262{}, t263{}, t264{}, t265{}, t266{}, t267{}, t268{}, t269{}, t270{}, t271{}, t272{}, t273{}, t44{}, t49{}, t66{}, t97{};
    bool cnd_2661b8{};
    const Frame fr(32);   // 32 bytes of locals
    r5 = r0;
    if (r0 != 0) {
    L_265f9c:
        t1 = *G<u8>(r5 + 4);
        r0 = t1;
        switch (t1) {
            case 0: goto L_2667f8;
            case 1: goto L_2667f8;
            case 2: goto L_266098;
            case 3: goto L_2660a8;
            case 4: goto L_2660c8;
            case 5: goto L_2660d8;
            case 6: goto L_2660ec;
            case 7: goto L_266118;
            case 8: goto L_266160;
            case 9: goto L_266130;
            case 10: goto L_266140;
            case 11: goto L_266150;
            case 12: goto L_2661dc;
            case 13: goto L_2661f4;
            case 14: goto L_26621c;
            case 15: goto L_266238;
            case 16: goto L_266250;
            case 17: goto L_266264;
            case 18: goto L_26627c;
            case 19: goto L_266294;
            case 20: goto L_2662b4;
            case 21: goto L_2662cc;
            case 22: goto L_2662fc;
            case 23: goto L_266318;
            case 24: goto L_266334;
            case 25: goto L_26634c;
            case 26: goto L_266364;
            case 27: goto L_26637c;
            case 28: goto L_266394;
            case 29: goto L_2663ac;
            case 30: goto L_2663c4;
            case 31: goto L_2663e0;
            case 32: goto L_2663f8;
            case 33: goto L_266414;
            case 34: goto L_26642c;
            case 35: goto L_266444;
            case 36: goto L_26645c;
            case 37: goto L_26648c;
            case 38: goto L_2664a0;
            case 39: goto L_2664b8;
            case 40: goto L_2664d4;
            case 41: goto L_2667f8;
            case 42: goto L_266504;
            case 43: goto L_266550;
            case 44: goto L_266574;
            case 45: goto L_26658c;
            case 46: goto L_2665a4;
            case 47: goto L_2665bc;
            case 48: goto L_2665dc;
            case 49: goto L_2665fc;
            case 50: goto L_26661c;
            case 51: goto L_26667c;
            case 52: goto L_2666dc;
            case 53: goto L_26673c;
            case 54: goto L_26679c;
            case 55: goto L_2667bc;
            case 56: goto L_2667d0;
            case 57: goto L_2667e4;
            case 58: goto L_2667e4;
        }
        goto L_2667f8;
    L_266098:
        t2 = *G<u32>(r5 + 0x10);
        *G<u8>(t2) = 1;
        r1 = t2;
        r0 = 1;
        goto L_2667f8;
    L_2660a8:
        t3 = *G<u32>(r5 + 0x10);
        t6 = vcall(t3, 2, *G<u32>(*G<u32>(t3) + 8), r2, r3);
        t261 = xr.s3;
        t260 = xr.s2;
        t259 = xr.s1;
        t258 = xr.s0;
        t7 = *G<u32>(r5 + 0x14);
        *G<u8>(t7) = 1;
        r0 = 1;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t258;
        f1 = t259;
        f2 = t260;
        f3 = t261;
        goto L_2667f8;
    L_2660c8:
        t8 = *G<u32>(r5 + 0x10);
        t10 = *G<u32>(*G<u32>(t8) + 0xc);
        r0 = t8;
        r1 = t10;
        goto L_2660e4;
    L_2660d8:
        t11 = *G<u32>(r5 + 0x10);
        t13 = *G<u32>(*G<u32>(t11) + 0x10);
        r0 = t11;
        r1 = t13;
    L_2660e4:
        t14 = fcall(r1, r0, r1, r2, r3);
        t265 = xr.s3;
        t264 = xr.s2;
        t263 = xr.s1;
        t262 = xr.s0;
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t262;
        f1 = t263;
        f2 = t264;
        f3 = t265;
        goto L_2667f8;
    L_2660ec:
        t15 = *G<u8>(r5 + 0x14);
        r0 = t15;
        if (t15 != 0) {
            t16 = *G<u32>(r5 + 0x10);
            *G<float>(t16 + 0x14) = 0.0f;
            r0 = t16;
            f0 = 0.0f;
        }
        t17 = *G<u32>(r5 + 0x10);
        t20 = vcall(t17, 5, *G<u32>(*G<u32>(t17) + 0x14), r2, r3);
        t269 = xr.s3;
        t268 = xr.s2;
        t267 = xr.s1;
        t266 = xr.s0;
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t266;
        f1 = t267;
        f2 = t268;
        f3 = t269;
        goto L_2667f8;
    L_266118:
        t21 = *G<u32>(r5 + 0x10);
        t22 = (u32)(s32)*G<s8>(r5 + 0x14);
        t25 = vcall(t21, 6, t22, *G<u32>(*G<u32>(t21) + 0x18), r3);
        t273 = xr.s3;
        t272 = xr.s2;
        t271 = xr.s1;
        t270 = xr.s0;
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t270;
        f1 = t271;
        f2 = t272;
        f3 = t273;
        goto L_2667f8;
    L_266130:
        t26 = *G<u32>(r5 + 0x10);
        t27 = *G<u8>(r5 + 0x14);
        *G<u8>(t26 + 0x34) = t27;
        r0 = t26;
        r1 = t27;
        goto L_2667f8;
    L_266140:
        t28 = *G<u32>(r5 + 0x10);
        t29 = *G<u8>(r5 + 0x15);
        *G<u8>(t28 + 0x35) = t29;
        r0 = t28;
        r1 = t29;
        goto L_2667f8;
    L_266150:
        t30 = *G<u32>(r5 + 0x10);
        t31 = *G<u8>(r5 + 0x14);
        *G<u8>(t30 + 0x2e) = t31;
        r0 = t30;
        r1 = t31;
        goto L_2667f8;
    L_266160:
        t32 = *G<u32>(r5 + 0x10);
        *G<u32>(t32 + 0x14) = *G<u32>(r5 + 0x14);
        t34 = *G<u32>(r5 + 0x10);
        *G<u32>(t34 + 0x18) = *G<u32>(r5 + 0x18);
        t36 = *G<u32>(r5 + 0x10);
        *G<u32>(t36 + 0x1c) = *G<u32>(r5 + 0x1c);
        t38 = *G<u32>(r5 + 0x10);
        *G<u32>(t38 + 0x20) = *G<u32>(r5 + 0x20);
        t40 = *G<u32>(r5 + 0x10);
        *G<u32>(t40 + 0x24) = *G<u32>(r5 + 0x24);
        t42 = *G<u32>(r5 + 0x10);
        t43 = *G<u32>(r5 + 0x28);
        t44 = *G<float>(r5 + 0x2c);
        t45 = (u32)sub_26AD5C(t42, t43, 0, 0, t44);
        t46 = *G<u32>(r5 + 0x10);
        t47 = *G<u32>(r5 + 0x30);
        *G<u32>(t46 + 0x30) = t47;
        r0 = t46;
        r1 = t47;
        f0 = t44;
        r14 = 0;
        r4 = 0;
    L_2661b8:
        t48 = *G<u32>(r5 + 0x10);
        t49 = *G<float>((r5 + (r4 << 2)) + 0x34);
        t50 = (u32)sub_26AD68(t48, r4 & 0xff, 0, 0, t49);
        cnd_2661b8 = (s32)(r4 + 1) < (s32)2;
        r2 = r5 + (r4 << 2);
        r0 = t50;
        r1 = r4 & 0xff;
        f0 = t49;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_2661b8) goto L_2661b8;
        goto L_2667f8;
    L_2661dc:
        t51 = *G<u32>(r5 + 0x10);
        t52 = *G<u32>(r5 + 0x14);
        t53 = *G<u32>(r5 + 0x18);
        t55 = (u32)sub_26D214(t51, t52, t53, *G<u32>(r5 + 0x1c), f0, f1, 0, 0, f2, f3);
        r0 = t55;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2667f8;
    L_2661f4:
        t56 = (u32)(s32)*G<s8>(r5 + 0x2c);
        *G<u32>(fr + 0) = 4;
        *G<u32>(fr + 4) = t56;
        t57 = *G<u32>(r5 + 0x10);
        t58 = *G<u32>(r5 + 0x14);
        t60 = (u32)sub_26D340(t57, t58, *G<u32>(r5 + 0x18), r5 + 0x1c, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r1 = 0;
        r0 = t60;
        r3 = r5 + 0x1c;
        r2 = 0;
        r14 = 0;
        goto L_2667f8;
    L_26621c:
        t61 = *G<u32>(r5 + 0x10);
        t62 = *G<u32>(r5 + 0x14);
        t63 = *G<u32>(r5 + 0x18);
        t64 = (u32)sub_26D190(t61, t62 & 0xff, t63);
        r0 = t64;
        r1 = 0;
        r2 = t63;
        r3 = 0;
        r14 = 0;
        goto L_2667f8;
    L_266238:
        t65 = *G<u32>(r5 + 0x10);
        t66 = *G<float>(r5 + 0x14);
        *G<float>(t65 + 0x64) = t66;
        r0 = t65;
        f0 = t66;
        goto L_2667f8;
    L_266250:
        t67 = *G<u32>(r5 + 0x10);
        t68 = *G<u32>(r5 + 0x14);
        *G<u8>(t67 + 0x75) = t68;
        r0 = t67;
        r1 = t68;
        goto L_2667f8;
    L_266264:
        t69 = (u32)(s32)*G<s8>(r5 + 0x14);
        t70 = *G<u32>(r5 + 0x10);
        *G<u8>(t70 + 0x5c) = t69;
        r1 = t69;
        r0 = t70;
        goto L_2667f8;
    L_26627c:
        t71 = *G<u32>(r5 + 0x10);
        t72 = *G<u32>(r5 + 0x14);
        t73 = *G<u32>(r5 + 0x18);
        t74 = (u32)sub_26D114(t71, t72, t73);
        r0 = t74;
        r1 = t72;
        r2 = t73;
        r14 = 0;
        goto L_2667f8;
    L_266294:
        t75 = *G<u32>(r5 + 0x10);
        t76 = *G<u32>(r5 + 0x18);
        t77 = *G<u32>(r5 + 0x1c);
        t78 = (u32)sub_26CE2C(t75, t76, (u32)(s32)(s16)t77);
        r1 = t76;
        r0 = t78;
        r2 = (u32)(s32)(s16)t77;
        r14 = 0;
        goto L_2667f8;
    L_2662b4:
        t79 = *G<u32>(r5 + 0x18);
        t80 = *G<u32>(r5 + 0x1c);
        t81 = (u32)sub_26CE80(t79, (u32)(s32)(s16)t80);
        r0 = t81;
        r1 = (u32)(s32)(s16)t80;
        r2 = 0;
        r14 = 0;
        goto L_2667f8;
    L_2662cc:
        t82 = *G<u32>(r5 + 0x10);
        t83 = *G<u32>(r5 + 0x14);
        t84 = (u32)sub_26CD5C(t82, t83);
        r0 = t84;
        r1 = t83;
        r14 = 0;
        if (t84 == 0) goto L_2667f8;
        t85 = *G<u32>(r5 + 0x18);
        t86 = *G<u32>(r5 + 0x1c);
        t87 = (u32)sub_2696F0(r0, t85, (u32)(s32)(s16)t86);
        r1 = t85;
        r2 = (u32)(s32)(s16)t86;
        r0 = t87;
        r14 = 0;
        goto L_2667f8;
    L_2662fc:
        t88 = *G<u32>(r5 + 0x10);
        t89 = *G<u32>(r5 + 0x14);
        t91 = (u32)sub_26CCC0(t88, t89, *G<u32>(r5 + 0x18) & 0xff, 0, f0);
        r0 = t91;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2667f8;
    L_266318:
        t92 = *G<u32>(r5 + 0x1c);
        t93 = (u32)(s32)*G<s8>(r5 + 0x18);
        t94 = *G<u32>(r5 + 0x10);
        t96 = (u32)sub_26CDA4(t94, *G<u32>(r5 + 0x14), t93, t92, f0);
        r3 = 0;
        r2 = 0;
        r0 = t96;
        r1 = 0;
        r14 = 0;
        goto L_2667f8;
    L_266334:
        t97 = *G<float>(r5 + 0x18);
        t98 = *G<u32>(r5 + 0x10);
        t100 = (u32)sub_26CD70(t98, *G<u32>(r5 + 0x14), 0, 0, t97);
        r0 = t100;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2667f8;
    L_26634c:
        t101 = *G<float>(r5 + 0x18);
        t102 = *G<u32>(r5 + 0x10);
        t104 = (u32)sub_26CD44(t102, *G<u32>(r5 + 0x14), 0, 0, t101);
        r0 = t104;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2667f8;
    L_266364:
        t105 = *G<float>(r5 + 0x18);
        t106 = *G<u32>(r5 + 0x10);
        t108 = (u32)sub_26CC34(t106, *G<u32>(r5 + 0x14), 0, 0, t105);
        r0 = t108;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2667f8;
    L_26637c:
        t109 = *G<float>(r5 + 0x18);
        t110 = *G<u32>(r5 + 0x10);
        t112 = (u32)sub_26CFAC(t110, *G<u32>(r5 + 0x14), 0, 0, t109);
        r0 = t112;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2667f8;
    L_266394:
        t113 = *G<float>(r5 + 0x18);
        t114 = *G<u32>(r5 + 0x10);
        t116 = (u32)sub_26CD8C(t114, *G<u32>(r5 + 0x14), 0, 0, t113);
        r0 = t116;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2667f8;
    L_2663ac:
        t117 = *G<float>(r5 + 0x18);
        t118 = *G<u32>(r5 + 0x10);
        t120 = (u32)sub_26CE68(t118, *G<u32>(r5 + 0x14), 0, 0, t117);
        r0 = t120;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2667f8;
    L_2663c4:
        t121 = *G<float>(r5 + 0x18);
        t122 = *G<u32>(r5 + 0x10);
        t124 = (u32)sub_26CE38(t122, *G<u32>(r5 + 0x14), 0, 0, t121);
        r0 = t124;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2667f8;
    L_2663e0:
        t125 = *G<float>(r5 + 0x18);
        t126 = *G<u32>(r5 + 0x10);
        t128 = (u32)sub_26CE50(t126, *G<u32>(r5 + 0x14), 0, 0, t125);
        r0 = t128;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2667f8;
    L_2663f8:
        t129 = *G<float>(r5 + 0x1c);
        t130 = *G<u32>(r5 + 0x10);
        t131 = *G<u32>(r5 + 0x14);
        t133 = (u32)sub_26CFC4(t130, t131, *G<u32>(r5 + 0x18), r3, t129);
        r0 = t133;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2667f8;
    L_266414:
        t134 = *G<u32>(r5 + 0x10);
        t135 = *G<u32>(r5 + 0x14);
        t137 = (u32)sub_26CE94(t134, t135, *G<u32>(r5 + 0x18), r3, f0);
        r0 = t137;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2667f8;
    L_26642c:
        t138 = (u32)(s32)*G<s8>(r5 + 0x18);
        t139 = *G<u32>(r5 + 0x10);
        t141 = (u32)sub_26CF28(t139, *G<u32>(r5 + 0x14), t138, 0, f0);
        r2 = 0;
        r0 = t141;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2667f8;
    L_266444:
        t142 = *G<u8>(r5 + 0x18);
        t143 = *G<u32>(r5 + 0x10);
        t145 = (u32)sub_26D054(t143, *G<u32>(r5 + 0x14), t142, 0, f0);
        r2 = 0;
        r0 = t145;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2667f8;
    L_26645c:
        t146 = (u32)(s32)*G<s8>(r5 + 0x2c);
        t147 = *G<u32>(r5 + 0x20);
        t148 = *G<u32>(r5 + 0x24);
        t149 = *G<u32>(r5 + 0x28);
        *G<u32>(fr + 0xc) = t146;
        *G<u32>(fr + 0) = t147;
        *G<u32>(fr + 4) = t148;
        *G<u32>(fr + 8) = t149;
        t150 = *G<u32>(r5 + 0x10);
        t151 = *G<u32>(r5 + 0x14);
        t152 = *G<u32>(r5 + 0x18);
        t154 = (u32)sub_26ABF4(t150, t151, t152, *G<u32>(r5 + 0x1c) & 0xff, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t154;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2667f8;
    L_26648c:
        t155 = *G<u32>(r5 + 0x10);
        t156 = *G<u32>(r5 + 0x14);
        *G<u8>(t155 + 0x5f) = t156;
        r0 = t155;
        r1 = t156;
        goto L_2667f8;
    L_2664a0:
        t157 = (u32)(s32)*G<s8>(r5 + 0x14);
        t158 = *G<u32>(r5 + 0x10);
        *G<u8>(t158 + 0x5d) = t157;
        r1 = t157;
        r0 = t158;
        goto L_2667f8;
    L_2664b8:
        t159 = *G<u16>(r5 + 0x1c);
        t160 = *G<u32>(r5 + 0x10);
        t161 = *G<u32>(r5 + 0x14);
        t163 = (u32)sub_26C280(t160, t161, *G<u32>(r5 + 0x18), t159);
        r0 = t163;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        goto L_2667f8;
    L_2664d4:
        t164 = *G<u32>(r5 + 0x18);
        t165 = *G<u32>(r5 + 0x1c);
        t166 = *G<u32>(r5 + 0x20);
        *G<u32>(fr + 0) = t164;
        *G<u32>(fr + 4) = t165;
        *G<u32>(fr + 8) = t166;
        t167 = *G<u32>(r5 + 0x24);
        t168 = *G<u32>(r5 + 0x28);
        t169 = *G<u32>(r5 + 0x10);
        t171 = (u32)sub_26C670(t169, t167 & 0xff, t168, *G<u32>(r5 + 0x14), f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t171;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2667f8;
    L_266504:
        t172 = *G<u32>(r5 + 0x1c8);
        t173 = *G<u16>(0x1cc + r5);
        t174 = *G<u32>(r5 + 0x1c4);
        t175 = *G<u32>(r5 + 0x1c0);
        *G<u32>(fr + 8) = t174;
        *G<u32>(fr + 4) = t175;
        *G<u32>(fr + 0) = r5 + 0x190;
        *G<u32>(fr + 0xc) = t172;
        *G<u32>(fr + 0x10) = t173;
        t177 = (u32)sub_26AF2C(*G<u32>(r5 + 0x10), r5 + 0x14, r5 + 0x4c, r5 + 0x60, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        r1 = 0;
        r0 = t177;
        r3 = 0;
        r2 = 0;
        r4 = fr + 0xc;
        r14 = 0;
        goto L_2667f8;
    L_266550:
        t178 = (u32)(s32)*G<s8>(r5 + 0x21);
        t179 = (u32)(s32)*G<s8>(r5 + 0x20);
        *G<u32>(fr + 0) = t179;
        *G<u32>(fr + 4) = t178;
        t180 = *G<u32>(r5 + 0x10);
        t181 = *G<u32>(r5 + 0x14);
        t182 = *G<u32>(r5 + 0x18);
        t184 = (u32)sub_26B5F8(t180, t181, t182, *G<u32>(r5 + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r1 = 0;
        r0 = t184;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2667f8;
    L_266574:
        t185 = *G<float>(r5 + 0x18);
        t186 = *G<u32>(r5 + 0x10);
        t188 = (u32)sub_26B874(t186, *G<u32>(r5 + 0x14), 0, 0, t185);
        f0 = t185;
        r0 = t188;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2667f8;
    L_26658c:
        t189 = *G<float>(r5 + 0x18);
        t190 = *G<u32>(r5 + 0x10);
        t192 = (u32)sub_26B2D4(t190, *G<u32>(r5 + 0x14), 0, 0, t189);
        f0 = t189;
        r0 = t192;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2667f8;
    L_2665a4:
        t193 = *G<float>(r5 + 0x18);
        t194 = *G<u32>(r5 + 0x10);
        t196 = (u32)sub_26BD70(t194, *G<u32>(r5 + 0x14), 0, 0, t193);
        f0 = t193;
        r0 = t196;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2667f8;
    L_2665bc:
        t197 = (u32)sub_1BD67C();
        t199 = *G<u32>(r5 + 0x10);
        t201 = (u32)sub_26D694(0, t199, *G<u32>(r5 + 0x14), 0, f0);
        t202 = xr.r1;
        r0 = t201;
        r1 = t202;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        goto L_2667f8;
    L_2665dc:
        t203 = (u32)sub_1BD67C();
        t206 = (u32)sub_1BD66C(t203, *G<u32>(r5 + 0x10));
        r0 = t206;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        goto L_2667f8;
    L_2665fc:
        t207 = (u32)sub_1BD67C();
        t210 = (u32)sub_1BD664(t207, *G<u32>(r5 + 0x10));
        r0 = t210;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        goto L_2667f8;
    L_26661c:
        t211 = *G<u32>(0x2fd880);
        r0 = t211;
        if ((t211 & 1) == 0) {
            t212 = (u32)sub_20A638(0x2fd880);
            t213 = xr.r1;
            r0 = t212;
            r1 = t213;
            r14 = 0;
            if (t212 != 0) {
                t214 = (u32)sub_1BE030(0x348100, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                t215 = xr.s0;
                r0 = 0x2fd880;
                r1 = 0x26a75c;
                r2 = 0x100000;
                r3 = 0;
                r14 = 0;
                f0 = t215;
            }
        }
        t216 = *G<u32>(r5 + 0x14);
        t218 = (u32)sub_26A230(0x348100, *G<u8>(r5 + 0x10), t216, r3);
        r0 = t218;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2667f8;
    L_26667c:
        t219 = *G<u32>(0x2fd880);
        r0 = t219;
        if ((t219 & 1) == 0) {
            t220 = (u32)sub_20A638(0x2fd880);
            t221 = xr.r1;
            r0 = t220;
            r1 = t221;
            r14 = 0;
            if (t220 != 0) {
                t222 = (u32)sub_1BE030(0x348100, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                t223 = xr.s0;
                r0 = 0x2fd880;
                r1 = 0x26a75c;
                r2 = 0x100000;
                r3 = 0;
                r14 = 0;
                f0 = t223;
            }
        }
        t224 = *G<u32>(r5 + 0x14);
        t226 = (u32)sub_26A168(0x348100, *G<u8>(r5 + 0x10), t224, r3);
        r0 = t226;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2667f8;
    L_2666dc:
        t227 = *G<u32>(0x2fd880);
        r0 = t227;
        if ((t227 & 1) == 0) {
            t228 = (u32)sub_20A638(0x2fd880);
            t229 = xr.r1;
            r0 = t228;
            r1 = t229;
            r14 = 0;
            if (t228 != 0) {
                t230 = (u32)sub_1BE030(0x348100, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                t231 = xr.s0;
                r0 = 0x2fd880;
                r1 = 0x26a75c;
                r2 = 0x100000;
                r3 = 0;
                r14 = 0;
                f0 = t231;
            }
        }
        t232 = *G<u32>(r5 + 0x14);
        t234 = (u32)sub_26A1CC(0x348100, *G<u8>(r5 + 0x10), t232, r3);
        r0 = t234;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2667f8;
    L_26673c:
        t235 = *G<u32>(0x2fd880);
        r0 = t235;
        if ((t235 & 1) == 0) {
            t236 = (u32)sub_20A638(0x2fd880);
            t237 = xr.r1;
            r0 = t236;
            r1 = t237;
            r14 = 0;
            if (t236 != 0) {
                t238 = (u32)sub_1BE030(0x348100, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                t239 = xr.s0;
                r0 = 0x2fd880;
                r1 = 0x26a75c;
                r2 = 0x100000;
                r3 = 0;
                r14 = 0;
                f0 = t239;
            }
        }
        t240 = *G<u32>(r5 + 0x18);
        t242 = (u32)sub_26A0F4(0x348100, *G<u8>(r5 + 0x10), t240, r3);
        r0 = t242;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2667f8;
    L_26679c:
        t243 = (u32)sub_1BDE4C();
        t245 = *G<u32>(r5 + 0x10);
        t246 = (u32)sub_1BD618(t243, t245);
        r0 = t246;
        r1 = t245;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2667f8;
    L_2667bc:
        t247 = *G<u32>(r5 + 0x10);
        t248 = *G<u32>(r5 + 0x14);
        t249 = (u32)sub_26D104(t247, t248);
        r0 = t249;
        r1 = t248;
        r2 = 0;
        r14 = 0;
        goto L_2667f8;
    L_2667d0:
        t250 = *G<u32>(r5 + 0x10);
        t251 = *G<u32>(r5 + 0x14);
        t252 = (u32)sub_26AB5C(t250, t251);
        r0 = t252;
        r1 = t251;
        r2 = 0;
        r14 = 0;
        goto L_2667f8;
    L_2667e4:
        t253 = (u32)sub_1BDECC(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t256 = (u32)sub_1BD5C0(t253, *G<u32>(r5 + 0x10), 1, 0);
        r0 = t256;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_2667f8:
        t257 = *G<u32>(r5);
        r5 = t257;
        if (t257 != 0) goto L_265f9c;
    }
    return r0;
}

// 0x268100: machine-generated draft
// not decompiled yet: sub_1FFE9C, sub_2046F8, sub_265F8C
GFUNC(0x268100, u32, sub_268100, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t3{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    r4 = r0;
    r5 = 0;
L_26810c:
    t1 = (u32)sub_2046F8(r4, fr + 0, 0, r3);
    r1 = 0;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t3 = (u32)sub_265F8C(*G<u32>(fr + 0), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t5 = (u32)sub_1FFE9C(r4 + 0xb4, *G<u32>(fr + 0), 0, 0);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_26810c;
    }
    return r0;
}

// 0x26926c: machine-generated draft
// not decompiled yet: sub_26DDC8, sub_26E100, sub_26E57C
GFUNC(0x26926c, u32, sub_26926C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_26926c{};
    t1 = *G<u32>(r0 + 8);
    cnd_26926c = t1 == (r0 + 8);
    r4 = r0;
    r5 = t1;
    r0 = r0 + 8;
    if (!(cnd_26926c)) {
    L_269280:
        t2 = *G<u32>(r5);
        t3 = (u32)sub_26DDC8(r5 - 0x58, 0, 0, 0, f0);
        r0 = r4 + 8;
        r5 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != (r4 + 8)) goto L_269280;
    }
    t4 = *G<u32>(r4 + 8);
    r5 = t4;
    r0 = r4 + 8;
    if (t4 != (r4 + 8)) {
    L_2692ac:
        t5 = *G<u32>(r5);
        t6 = (u32)sub_26E100(r5 - 0x58, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = r4 + 8;
        r5 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 != (r4 + 8)) goto L_2692ac;
    }
    t7 = *G<u32>(r4 + 8);
    r5 = t7;
    r0 = r4 + 8;
    if (t7 != (r4 + 8)) {
    L_2692d8:
        t8 = *G<u32>(r5);
        t9 = (u32)sub_26E57C(r5 - 0x58, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = r4 + 8;
        r5 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != (r4 + 8)) goto L_2692d8;
    }
    return r0;
}

// 0x269704: machine-generated draft
// not decompiled yet: sub_1BC40C, sub_1BC450
GFUNC(0x269704, u32, sub_269704, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{};
    float t1{};
    t1 = subf_1BC4C8(r0, 0, 0, 0, f0);
    t2 = *G<u32>(r0 + 0xc4);
    r5 = r1;
    r4 = t2;
    r0 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t1;
    r1 = 0;
    if (t2 != 0) {
    L_269720:
        t3 = *G<u8>(r4 + 0xc6);
        r0 = t3;
        if (t3 != 0) {
            if ((s32)r5 >= (s32)0) {
                t4 = (u32)sub_1BC450(r4 + 0x90, r5 & 0xff, 0, 0, f0);
                r1 = 0;
                r0 = t4;
                r2 = 0;
                r14 = 0;
            }
            t5 = (u32)sub_1BC40C(r4);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t6 = *G<u32>(r4 + 0x138);
        r4 = t6;
        if (t6 != 0) goto L_269720;
    }
    return r0;
}

// 0x26986c: machine-generated draft
// not decompiled yet: sub_1BC2A4, sub_1BC2E4, sub_1BC304, sub_1BC37C, sub_1BC390, sub_1BC40C, sub_1BC450, sub_200418, sub_26D310, sub_26EA08
GFUNC(0x26986c, u32, sub_26986C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t65{}, t67{}, t7{}, t8{}, t9{};
    u64 t4{};
    float t45{}, t48{};
    bool cnd_2699b4{};
    const Frame fr(76, 4);   // 72 bytes of locals, 1 stack arguments
    *G<u32>(fr + 72) = a4;
    t1 = *G<u8>(r0 + 0x85);
    t2 = *G<u32>(fr + 0x48);
    t3 = *G<u32>(r0 + 0xc0);
    t4 = (((u64)(t1 * r2) << 32) | 0) + (u64)((s64)(s32)0x81020409 * (s32)(t1 * r2));
    if (t2 != 0) { t5 = *G<u32>(r0 + 0xc4); }
    r6 = r0;
    r7 = r1;
    r11 = 0;
    r9 = r3;
    r2 = (u32)(t4 >> 32);
    r8 = t2;
    r5 = ((t2 != 0) ? t5 : 0);
    r10 = t3 + 0x74;
    f1 = 0.007874015718698502f;
    r4 = (u32)((s32)(u32)(t4 >> 32) >> 6) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f);
    r0 = (u32)((s32)(u32)(t4 >> 32) >> 6);
    r1 = 0x81020409;
    r3 = (u32)t4;
    if (!((t2 == 0) || (((t2 != 0) ? t5 : 0) == 0))) {
        *G<u8>(r5 + 0x126) = r7;
        *G<float>(r5 + 0x100) = ((float)(s32)r4 * f1) * ((float)(s32)r4 * f1);
        f0 = ((float)(s32)r4 * f1) * ((float)(s32)r4 * f1);
    }
    t6 = *G<u8>(r6 + 0x27);
    r0 = t6;
    if (t6 != 0) {
        t7 = *G<u32>(r6 + 0xc4);
        r5 = t7;
        if (t7 == 0) goto L_26993c;
        t8 = *G<u8>(r5 + 0x90);
        r0 = t8;
        if (t8 != 4) {
            *G<u32>(r5 + 0x120) = r9;
            *G<u8>(r5 + 0x126) = r7;
            *G<float>(r5 + 0x100) = ((float)(s32)r4 * f1) * ((float)(s32)r4 * f1);
            f0 = ((float)(s32)r4 * f1) * ((float)(s32)r4 * f1);
            goto L_269a08;
        }
        t9 = (u32)sub_1BC390(r5, r1, 0, r3);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        if (r5 != 0) goto L_269a08;
    }
L_26993c:
    t10 = *G<u32>(0x2d7fcc);
    t11 = *G<u32>(0x2d7fd0);
    t12 = *G<u32>(0x2d7fd4);
    t13 = *G<u32>(0x2d7fd8);
    t14 = *G<u32>(0x2d7fdc);
    t15 = *G<u32>(0x2d7fe0);
    t16 = *G<u32>(0x2d7fe4);
    *G<u32>(fr + 4) = t10;
    *G<u32>(fr + 8) = t11;
    *G<u32>(fr + 0xc) = t12;
    *G<u32>(fr + 0x10) = t13;
    *G<u32>(fr + 0x14) = t14;
    *G<u32>(fr + 0x18) = t15;
    *G<u32>(fr + 0x1c) = t16;
    t17 = *G<u32>(r6 + 0x50);
    *G<u32>(fr + 8) = r4;
    *G<u32>(fr + 0) = t17;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 0xc) = ((r8 == 0) ? r9 : ((r8 != 0) ? 0xffffffff : t17));
    t18 = (u32)(s32)*G<s8>(r6 + 0x87);
    *G<u32>(fr + 0x10) = t18;
    t19 = *G<u8>(r10 + 1);
    t20 = *G<u8>(r6 + 0x89);
    *G<u32>(fr + 0x1c) = r6;
    *G<u32>(fr + 0x14) = t19 + t20;
    t21 = *G<u8>(r6 + 0x4d);
    t23 = (u32)sub_26D310(*G<u32>(r6 + 0xc0), t21, fr + 0, 0, f0, f1, 0, 0, f2, f3);
    r8 = t16;
    r14 = 0;
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r5 = t23;
    if (t23 == 0) goto L_269b74;
    t24 = *G<u8>(r5 + 0x128);
    if (t24 != 0) { t25 = *G<u32>(r6 + 0xc4); }
    cnd_2699b4 = (t24 == 0) || (((t24 != 0) ? t25 : r4) == 0);
    r0 = t24;
    r4 = ((t24 != 0) ? t25 : r4);
    if (!(cnd_2699b4)) {
    L_2699c8:
        t26 = *G<u8>(r4 + 0x128);
        t27 = *G<u8>(r5 + 0x128);
        r0 = t26;
        r1 = t27;
        if (t26 == t27) {
            t28 = (u32)sub_1BC450(r4 + 0x90, 0x7e, 0, 0, f0);
            t29 = (u32)sub_1BC40C(r4);
            r1 = 0;
            r0 = t29;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        }
        t30 = *G<u32>(r4 + 0x138);
        r4 = t30;
        if (t30 != 0) goto L_2699c8;
    }
    t31 = *G<u32>(r6 + 0xc4);
    *G<u32>(r5 + 0x138) = t31;
    *G<u32>(r6 + 0xc4) = r5;
    r0 = t31;
L_269a08:
    t32 = *G<u8>(r6 + 0x8c);
    if (t32 <= 0x7f) { t33 = (u32)sub_1BC37C(((t32 <= 0x7f) ? (r5 + 0x90) : r0), t32); }
    t34 = *G<u8>(r6 + 0x8d);
    t35 = ((t34 <= 0x7f) ? (r5 + 0x90) : ((t32 <= 0x7f) ? t33 : ((t32 <= 0x7f) ? (r5 + 0x90) : r0)));
    if (t34 <= 0x7f) { t36 = (u32)sub_1BC304(t35, t34, 0, 0, f0); }
    t37 = *G<u8>(r6 + 0x8e);
    if (t37 <= 0x7f) { *G<u8>(((t37 <= 0x7f) ? (r5 + 0x90) : ((t34 <= 0x7f) ? t36 : t35)) + 0x18) = t37; }
    t38 = *G<u8>(r6 + 0x8f);
    t39 = ((t38 <= 0x7f) ? (r5 + 0x90) : ((t37 <= 0x7f) ? (r5 + 0x90) : ((t34 <= 0x7f) ? t36 : t35)));
    if (t38 <= 0x7f) { t40 = (u32)sub_1BC450(t39, t38, 0, 0, f0); }
    t41 = (u32)(s32)*G<s16>(r6 + 0x90);
    if ((s32)t41 <= (s32)0x7f) { t42 = (u32)sub_1BC2E4((((s32)t41 <= (s32)0x7f) ? (r5 + 0x90) : ((t38 <= 0x7f) ? t40 : t39)), t41); }
    t43 = (((s32)t41 <= (s32)0x7f) ? t42 : (((s32)t41 <= (s32)0x7f) ? (r5 + 0x90) : ((t38 <= 0x7f) ? t40 : t39)));
    t44 = *G<u8>(r6 + 0x4b);
    t45 = *G<float>(r6 + 0x68);
    r1 = t41;
    r0 = t44;
    f0 = t45;
    if (t44 != 0) {
        t46 = *G<u8>(r6 + 0x8a);
        r0 = t46 - r7;
        f1 = (float)(s32)(t46 - r7);
        f0 = (float)(s32)(t46 - r7) + f0;
    }
    t47 = *G<u8>(r6 + 0x8b);
    r0 = t47;
    if (t47 != 0) {
        t48 = (!(0.0f <= f0) ? -f0 : ((0.0f <= f0) ? f0 : f2)) * (float)(s32)(r0 * r0);
        t49 = (u32)sub_26EA08(r5, (u32)((s32)ftos(t48) >> 5) + ((u32)((s32)ftos(t48) >> 5) << 2), 1, 0, f0);
        r0 = t49;
        f1 = u2f(ftos(t48));
        r2 = 1;
        f2 = (!(0.0f <= f0) ? -f0 : ((0.0f <= f0) ? f0 : f2));
        r1 = (u32)((s32)ftos(t48) >> 5) + ((u32)((s32)ftos(t48) >> 5) << 2);
        r3 = 0;
        r14 = 0;
    } else {
        t50 = (u32)sub_26EA08(r5, r9, 0, 0, f0);
        r2 = 0;
        r1 = r9;
        r0 = t50;
        r3 = 0;
        r14 = 0;
    }
    t51 = *G<u8>(r6 + 0x49);
    *G<u8>(r6 + 0x8a) = r7;
    t52 = *G<u16>(r5 + 0x114);
    t53 = *G<u16>(r5 + 0x112);
    if (t52 >= t53) { t54 = *G<u8>(r5 + 0x111); }
    r0 = ((t52 >= t53) ? t54 : t52);
    r4 = r5 + 0x110;
    r1 = t53;
    r7 = ((t51 == 0) ? 0xff : ((t51 != 0) ? 0 : r7));
    r8 = 0;
    if (t52 < t53) {
        t55 = *G<u8>(r4 + 1);
        t56 = *G<u8>(r4);
        t57 = (u32)sub_200418((t55 - t56) * r0, r1);
        t58 = xr.r1;
        r2 = 0;
        r9 = t56;
        r0 = (t57 + t56) & 0xff;
        r1 = t58;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4) = r0;
    *G<u8>(r4 + 1) = r7;
    *G<u16>(r4 + 2) = r8;
    *G<u16>(r4 + 4) = r11;
    *G<u8>(r5 + 0xc9) = *G<u8>(*G<u32>(r6 + 0xc0) + 0x5c);
    *G<u8>(r5 + 0x124) = *G<u8>(*G<u32>(r6 + 0xc0) + 0x34);
    *G<u8>(r5 + 0x125) = *G<u8>(*G<u32>(r6 + 0xc0) + 0x35);
    t65 = (u32)(s32)*G<s8>(r6 + 0x41);
    t67 = (u32)sub_1BC2A4(*G<u32>(r5 + 0x134), t65);
    r0 = r5;
    r1 = 0;
    r2 = 0;
    r14 = 0;
L_269b74:
    return r0;
}

// 0x26a970: machine-generated draft
// not decompiled yet: sub_26EA20
EXTRA_RESULTS(0x26a970, 4)
GFUNC(0x26a970, u32, sub_26A970, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t1{}, t10{}, t13{}, t14{}, t17{}, t2{}, t21{}, t23{}, t30{}, t32{}, t34{}, t37{}, t38{}, t39{}, t40{}, t41{}, t5{}, t7{};
    float t11{}, t12{}, t15{}, t16{}, t19{}, t20{}, t3{}, t35{}, t4{}, t6{}, t8{}, t9{};
    bool cnd_26aa5c{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u32>(r0 + 0x9c);
    r6 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r6 + 0x95);
        t3 = *G<float>(r6 + 0x18);
        t4 = *G<float>(r6 + 0x8c);
        t5 = ((t2 > 1) ? (((t2 <= 1) ? (t2 - 0x3f) : t2) - 0x40) : ((t2 <= 1) ? (t2 - 0x3f) : t2));
        t6 = *G<float>(r6 + 0x60);
        t7 = *G<u8>(r6 + 0x96);
        t8 = *G<float>(r6 + 0x14);
        t9 = *G<float>(r6 + 0x1c);
        r0 = t7;
        f3 = t9;
        f4 = t6;
        f16 = t4 * t3;
        f21 = 0.0f;
        f2 = 0.01587301678955555f;
        f0 = t6 * (0.0f + (float)(s32)t5 * 0.01587301678955555f);
        f23 = t8;
        f1 = 1.0f;
        f17 = t9 + (t6 * (0.0f + (float)(s32)t5 * 0.01587301678955555f));
        if (t7 <= 0x3f) {
            f3 = (float)r0;
            f0 = f21 + (float)r0 * f2;
        } else {
            f2 = (float)(r0 + 1);
            f0 = f21 + (float)(r0 + 1) * 0.015625f;
            f3 = 0.015625f;
            r0 = r0 + 1;
        }
        t10 = *G<u8>(r6 + 0x97);
        t11 = *G<float>(r6 + 0x20);
        t12 = *G<float>(r6 + 0x30);
        t13 = *G<u8>(r6 + 0x98);
        t14 = *G<u8>(r6 + 0x2c);
        t15 = *G<float>(r6 + 0x24);
        t16 = *G<float>(r6 + 0x28);
        *G<u8>(fr + 0) = t13;
        t17 = *G<u8>(r6 + 0x99);
        *G<u8>(fr + 1) = t17;
        r0 = t17;
        f4 = t11;
        f22 = 0.007874015718698502f;
        f2 = u2f(t10);
        f3 = t12;
        r9 = t14;
        f24 = t15;
        f20 = t16;
        f18 = t11 + f0;
        r4 = 0;
        r7 = fr + 8;
        r8 = fr + 0;
        f19 = t12 + ((float)t10 * 0.007874015718698502f - f1);
        f0 = (float)t10;
        f1 = (float)t10 * 0.007874015718698502f - f1;
    L_26aa5c:
        *G<float>(r7 + (r4 << 2)) = f21 + (float)*G<u8>(r8 + r4) * f22;
        t19 = subf_1BC400(r6, r4 & 0xff);
        t20 = *G<float>(r7 + (r4 << 2));
        *G<float>(r7 + (r4 << 2)) = t19 + t20;
        cnd_26aa5c = (s32)(r4 + 1) < (s32)2;
        r0 = 0;
        r5 = r7 + (r4 << 2);
        r1 = r4 & 0xff;
        f0 = t19 + t20;
        f1 = t20;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_26aa5c) goto L_26aa5c;
        t21 = *G<u32>(r6 + 0x9c);
        *G<u8>(t21 + 0x124) = *G<u8>(r6 + 0x34);
        t23 = *G<u32>(r6 + 0x9c);
        *G<u8>(t23 + 0x125) = *G<u8>(r6 + 0x35);
        *G<float>(*G<u32>(r6 + 0x9c) + 0xcc) = f23;
        *G<float>(*G<u32>(r6 + 0x9c) + 0xd0) = f16;
        *G<float>(*G<u32>(r6 + 0x9c) + 0xd4) = f17;
        *G<float>(*G<u32>(r6 + 0x9c) + 0xdc) = f24;
        t30 = (u32)sub_26EA20(*G<u32>(r6 + 0x9c), r9, 0, 0, f20);
        *G<float>(*G<u32>(r6 + 0x9c) + 0xe4) = f19;
        t32 = *G<u32>(r6 + 0x9c);
        *G<float>(t32 + 0xe8) = *G<float>(fr + 8);
        t34 = *G<u32>(r6 + 0x9c);
        t35 = *G<float>(fr + 0xc);
        *G<float>(t34 + 0xec) = t35;
        *G<float>(*G<u32>(r6 + 0x9c) + 0xd8) = f18;
        t37 = *G<u32>(r6 + 0x9c);
        t38 = *G<u32>(r6 + 0x7c);
        t39 = *G<u32>(r6 + 0x80);
        t40 = *G<u32>(r6 + 0x84);
        t41 = *G<u32>(r6 + 0x88);
        *G<u32>(t37 + 0xac) = t38;
        *G<u32>(t37 + 0xb0) = t39;
        *G<u32>(t37 + 0xb4) = t40;
        *G<u32>(t37 + 0xb8) = t41;
        r0 = t37 + 0xac;
        r1 = t38;
        f0 = t35;
        r14 = 0;
        r6 = r6 + 0x7c;
        r2 = t39;
        r3 = t40;
        r12 = t41;
    }
    return (xr.s0 = f0, r0);
}

// 0x26ca0c: machine-generated draft
// not decompiled yet: sub_1BBD44, sub_1BBDA8, sub_1BDF7C, sub_205DD4, sub_207E90, sub_269554, sub_2697D4
GFUNC(0x26ca0c, float, sub_26CA0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t26{}, t27{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t41{}, t42{}, t43{}, t44{}, t45{}, t48{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t16{}, t28{}, t3{}, t4{}, t49{}, t50{}, t51{}, t52{};
    bool cnd_26cb0c{}, cnd_26cc04{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 0x76);
    t2 = *G<u16>(r0 + 0x78);
    t3 = *G<float>(r0 + 0x64);
    r5 = r0;
    r1 = t2;
    f1 = t3;
    f16 = 1.6666666851961054e-05f;
    f17 = 0.0f;
    f0 = (float)(t1 * t2) * t3;
    f19 = ((float)(t1 * t2) * t3) * 1.6666666851961054e-05f;
    r0 = t1 * t2;
    if ((((float)(t1 * t2) * t3) * 1.6666666851961054e-05f) != 0.0f) {
        t4 = *G<float>(r5 + 0x68);
        t5 = (u32)sub_1BBDA8(f2u(((t4 * 268111856.0f) / f19)), r1, 0, 0, (t4 * 268111856.0f) / f19, t4 * 268111856.0f, 0, 0, f2, f3);
        t6 = xr.r1;
        t7 = t6;
        t8 = ((t5 >= 0x4e200000) ? 0 : 1);
        f18 = 268111856.0f;
        r9 = 0x4e200000;
        r10 = 0;
        r0 = t5;
        r1 = t6;
        r2 = (t7 - 0) - t8;
        r3 = 0;
        r14 = 0;
        if (!((u64)t7 >= (u64)0 + t8)) {
        L_26ca80:
            t9 = r10;
            t10 = r1;
            t11 = ((r9 >= r0) ? 0 : 1);
            *G<u32>(fr + 0) = 1;
            r9 = r9 - r0;
            r8 = 0;
            r10 = (t9 - t10) - t11;
            r4 = 0;
            r0 = 1;
        L_26ca98:
            if ((s32)r4 <= (s32)0xf) {
                t12 = *G<u32>((r5 + (r4 << 2)) + 0x8c);
                r7 = r5 + (r4 << 2);
                r6 = t12;
                if (t12 != 0) {
                    t13 = (u32)sub_2697D4(r6);
                    t15 = (u32)sub_269554(r6, *G<u32>(fr + 0), 0, 0, 0.0f);
                    t16 = xr.s0;
                    r0 = t15;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t16;
                    if ((s32)t15 < (s32)0) {
                        t17 = *G<u32>(r7 + 0x8c);
                        r0 = t17;
                        r11 = r5;
                        if (t17 != 0) {
                            t18 = (u32)sub_1BBD44(r0, 0, 0, 0, f0);
                            t19 = *G<u32>(r11 + 0x80);
                            t20 = *G<u32>(r7 + 0x8c);
                            t23 = vcallx(t19, 3, t20, *G<u32>(*G<u32>(t19) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
                            t51 = xr.s3;
                            t50 = xr.s2;
                            t49 = xr.s0;
                            *G<u32>(r7 + 0x8c) = 0;
                            r0 = 0;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            f0 = t49;
                            f2 = t50;
                            f3 = t51;
                        }
                    }
                    t24 = *G<u8>(r6 + 5);
                    r0 = t24;
                    r8 = ((t24 != 0) ? 1 : r8);
                }
            }
            cnd_26cb0c = (s32)(r4 + 1) < (s32)0x10;
            r4 = r4 + 1;
            if (cnd_26cb0c) goto L_26ca98;
            if (r8 == 0) goto L_26cb9c;
            *G<u32>(r5 + 0xec) = *G<u32>(r5 + 0xec) + 1;
            t26 = *G<u8>(r5 + 0x76);
            t27 = *G<u16>(r5 + 0x78);
            t28 = *G<float>(r5 + 0x64);
            r0 = t26 * t27;
            r1 = t27;
            f1 = t28;
            f0 = (float)(t26 * t27) * f16;
            f19 = ((float)(t26 * t27) * f16) * t28;
            if ((((float)(t26 * t27) * f16) * t28) == f17) goto L_26cb90;
            t29 = (u32)sub_1BBDA8(f2u((f18 / f19)), r1, 0, 0, f18 / f19, f1, 0, 0, f2, f3);
            t30 = xr.r1;
            t31 = t30;
            t32 = r10;
            t33 = ((t29 >= r9) ? 0 : 1);
            r0 = t29;
            r1 = t30;
            r2 = (t31 - t32) - t33;
            r3 = 0;
            r14 = 0;
            if (!((u64)t31 >= (u64)t32 + t33)) goto L_26ca80;
        }
        t34 = r1;
        t35 = r10;
        t36 = ((r0 >= r9) ? 0 : 1);
        t37 = (u32)sub_205DD4(r0 - r9, (t34 - t35) - t36);
        *G<float>(r5 + 0x68) = (u2f(t37) * f19) * 3.729786701711646e-09f;
        r0 = t37;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = (u2f(t37) * f19) * 3.729786701711646e-09f;
        f1 = 3.729786701711646e-09f;
    }
L_26cb90:
    return f0;
L_26cb9c:
    t38 = *G<u8>(r5 + 0xd);
    r0 = t38;
    r9 = 1;
    if (t38 != 0) {
        t39 = (u32)sub_1BDF7C();
        t41 = (u32)sub_207E90(t39, r5 + 0x50);
        *G<u8>(r5 + 0xd) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r4 = 0;
    r8 = 0;
L_26cbcc:
    r6 = r5;
    if ((s32)r4 <= (s32)0xf) {
        t42 = *G<u32>((r5 + (r4 << 2)) + 0x8c);
        r7 = r5 + (r4 << 2);
        r0 = t42;
        if (t42 != 0) {
            t43 = (u32)sub_1BBD44(r0, 0, 0, 0, f0);
            t44 = *G<u32>(r6 + 0x80);
            t45 = *G<u32>(r7 + 0x8c);
            t48 = vcallx(t44, 3, t45, *G<u32>(*G<u32>(t44) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
            t52 = xr.s0;
            *G<u32>(r7 + 0x8c) = r8;
            r0 = t48;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t52;
        }
    }
    cnd_26cc04 = (s32)(r4 + 1) < (s32)0x10;
    r4 = r4 + 1;
    if (cnd_26cc04) goto L_26cbcc;
    *G<u8>(r5 + 0xf) = r9;
    return f0;
}

// 0x26cc50: machine-generated draft
// not decompiled yet: sub_1BBD44, sub_1BDF7C, sub_207E90
GFUNC(0x26cc50, u32, sub_26CC50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t2{}, t4{}, t5{}, t6{}, t7{};
    float t12{};
    bool cnd_26ccb0{};
    t1 = *G<u8>(r0 + 0xd);
    r5 = r0;
    r7 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1BDF7C();
        t4 = (u32)sub_207E90(t2, r5 + 0x50);
        *G<u8>(r5 + 0xd) = r7;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r4 = 0;
L_26cc7c:
    if ((s32)r4 <= (s32)0xf) {
        t5 = *G<u32>((r5 + (r4 << 2)) + 0x8c);
        r6 = r5 + (r4 << 2);
        r0 = t5;
        if (t5 != 0) {
            t6 = (u32)sub_1BBD44(r0, 0, 0, 0, f0);
            t7 = *G<u32>(r5 + 0x80);
            t11 = vcall(t7, 3, *G<u32>(r6 + 0x8c));
            t12 = xr.s0;
            *G<u32>(r6 + 0x8c) = r7;
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t12;
        }
    }
    cnd_26ccb0 = (s32)(r4 + 1) < (s32)0x10;
    r4 = r4 + 1;
    if (cnd_26ccb0) goto L_26cc7c;
    return r0;
}

// 0x26d3f4: machine-generated draft
// not decompiled yet: sub_1BBD44, sub_1BDF7C, sub_207E90, sub_269554, sub_269654, sub_269704, sub_2697D4
GFUNC(0x26d3f4, float, sub_26D3F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t38{}, t4{}, t5{}, t6{}, t9{};
    float t12{}, t13{}, t18{}, t39{}, t40{}, t7{}, t8{};
    bool cnd_26d438{}, cnd_26d4a4{}, cnd_26d564{}, cnd_26d5ec{};
    const Frame fr(48);   // 48 bytes of locals
    r6 = r0;
    r4 = 0;
L_26d408:
    if ((s32)r4 <= (s32)0xf) {
        t1 = *G<u32>((r6 + (r4 << 2)) + 0x8c);
        r0 = r6 + (r4 << 2);
        r5 = t1;
        if (t1 != 0) {
            t2 = (u32)sub_269704(r5, 0x7f, 0, 0, f0);
            t3 = (u32)sub_269654(r5);
            r1 = 0;
            r0 = t3;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    cnd_26d438 = (s32)(r4 + 1) < (s32)0x10;
    r4 = r4 + 1;
    if (cnd_26d438) goto L_26d408;
    r10 = 0;
    f16 = 1.6666666851961054e-05f;
    f17 = 1.0f;
    r11 = 0;
L_26d454:
    t4 = *G<u32>(r6 + 0x6c);
    r0 = t4;
    if (t4 == 0) {
        t5 = *G<u8>(r6 + 0x76);
        t6 = *G<u16>(r6 + 0x78);
        t7 = *G<float>(r6 + 0x64);
        t8 = *G<float>(r6 + 0x70);
        r1 = f2u(((((float)(t5 * t6) * t7) * f16) * t8));
        r2 = t6;
        f1 = t8;
        f0 = (((float)(t5 * t6) * t7) * f16) * t8;
        if ((s32)f2u(((((float)(t5 * t6) * t7) * f16) * t8)) < (s32)0x3f800000) goto L_26d608;
    }
    t9 = *G<u32>(0x2fd64c);
    r1 = t9;
    if ((s32)r10 < (s32)t9) {
        if (r0 != 0) { *G<u32>(r6 + 0x6c) = ((r0 != 0) ? (r0 - 1) : r0); }
        cnd_26d4a4 = r0 != 0;
        r0 = ((r0 != 0) ? (r0 - 1) : r0);
        if (!(cnd_26d4a4)) {
            t10 = *G<u8>(r6 + 0x76);
            t11 = *G<u16>(r6 + 0x78);
            t12 = *G<float>(r6 + 0x64);
            t13 = *G<float>(r6 + 0x70);
            *G<float>(r6 + 0x70) = t13 - (f17 / (((float)(t10 * t11) * f16) * t12));
            r0 = t10 * t11;
            r1 = t11;
            f1 = ((float)(t10 * t11) * f16) * t12;
            f2 = t13;
            f0 = t13 - (f17 / (((float)(t10 * t11) * f16) * t12));
        }
        *G<u32>(fr + 0) = 0;
        r0 = 0;
        r8 = 0;
        r4 = 0;
    L_26d4f4:
        if ((s32)r4 <= (s32)0xf) {
            t14 = *G<u32>((r6 + (r4 << 2)) + 0x8c);
            r7 = r6 + (r4 << 2);
            r5 = t14;
            if (t14 != 0) {
                t15 = (u32)sub_2697D4(r5);
                t17 = (u32)sub_269554(r5, *G<u32>(fr + 0), 0, 0, 0.0f);
                t18 = xr.s0;
                r0 = t17;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t18;
                if ((s32)t17 < (s32)0) {
                    t19 = *G<u32>(r7 + 0x8c);
                    r0 = t19;
                    r9 = r6;
                    if (t19 != 0) {
                        t20 = (u32)sub_1BBD44(r0, 0, 0, 0, f0);
                        t21 = *G<u32>(r9 + 0x80);
                        t22 = *G<u32>(r7 + 0x8c);
                        t25 = vcallx(t21, 3, t22, *G<u32>(*G<u32>(t21) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
                        t39 = xr.s0;
                        *G<u32>(r7 + 0x8c) = r11;
                        r0 = t25;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        f0 = t39;
                    }
                }
                t26 = *G<u8>(r5 + 5);
                r0 = t26;
                r8 = ((t26 != 0) ? 1 : r8);
            }
        }
        cnd_26d564 = (s32)(r4 + 1) < (s32)0x10;
        r4 = r4 + 1;
        if (cnd_26d564) goto L_26d4f4;
        if (r8 != 0) {
            t27 = *G<u32>(r6 + 0xec);
            *G<u32>(r6 + 0xec) = t27 + 1;
            r0 = t27 + 1;
            r10 = r10 + 1;
            goto L_26d454;
        }
        t28 = *G<u8>(r6 + 0xd);
        r0 = t28;
        r8 = 1;
        r5 = r6;
        if (t28 != 0) {
            t29 = (u32)sub_1BDF7C();
            t31 = (u32)sub_207E90(t29, r5 + 0x50);
            *G<u8>(r5 + 0xd) = r11;
            r0 = t31;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        r4 = 0;
    L_26d5b8:
        if ((s32)r4 <= (s32)0xf) {
            t32 = *G<u32>((r5 + (r4 << 2)) + 0x8c);
            r7 = r5 + (r4 << 2);
            r0 = t32;
            if (t32 != 0) {
                t33 = (u32)sub_1BBD44(r0, 0, 0, 0, f0);
                t34 = *G<u32>(r5 + 0x80);
                t35 = *G<u32>(r7 + 0x8c);
                t38 = vcallx(t34, 3, t35, *G<u32>(*G<u32>(t34) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
                t40 = xr.s0;
                *G<u32>(r7 + 0x8c) = r11;
                r0 = t38;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t40;
            }
        }
        cnd_26d5ec = (s32)(r4 + 1) < (s32)0x10;
        r4 = r4 + 1;
        if (cnd_26d5ec) goto L_26d5b8;
        *G<u8>(r6 + 0xf) = r8;
    }
    return f0;
L_26d608:
    *G<float>(r6 + 0x70) = 0.0f;
    return 0.0f;
}

// 0x26da74: machine-generated draft
// not decompiled yet: sub_1BE030, sub_20A638
GFUNC(0x26da74, u32, sub_26DA74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t10{}, t13{}, t14{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t1{}, t12{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t25{}, t27{}, t29{}, t3{}, t30{}, t32{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<float>(r0 + 0x44);
    r5 = r0;
    r6 = r1;
    r4 = r2;
    f23 = 1.0f;
    f20 = fselect((t1 > 1.0f), 1.0f, t1);
    f16 = 0.0f;
    if (!(t1 > 1.0f)) {
        f0 = f16;
        f20 = fselect((f20 < f16), f16, f20);
    }
    t2 = *G<float>(r5 + 0x48);
    f21 = (((s32)f2u(t2) > (s32)0x3f800000) ? f23 : t2);
    r0 = f2u(t2);
    if ((s32)f2u(t2) <= (s32)0x3f800000) {
        f21 = fselect(!(f21 > f16), f16, f21);
    }
    t3 = *G<float>(r5 + 0x4c);
    f22 = (((s32)f2u(t3) > (s32)0x3f800000) ? f23 : t3);
    r0 = f2u(t3);
    if ((s32)f2u(t3) <= (s32)0x3f800000) {
        f22 = fselect(!(f22 > f16), f16, f22);
    }
    *G<u8>(fr + 0) = 0;
    *G<u8>(fr + 1) = 0;
    *G<u8>(fr + 2) = 0;
    t4 = *G<u8>(r5 + 0x2d);
    r0 = 1;
    f19 = f16;
    f18 = f16;
    f17 = f16;
    r1 = t4;
    r2 = 2;
    switch (t4) {
        case 0: goto L_26db9c;
        case 1: goto L_26db88;
        case 2: goto L_26db50;
        case 3: goto L_26db5c;
        case 4: goto L_26db64;
        case 5: goto L_26db6c;
        case 6: goto L_26db7c;
        case 7: goto L_26db84;
        case 8: goto L_26db90;
    }
    goto L_26db9c;
L_26db50:
    *G<u8>(fr + 1) = r0;
    *G<u8>(fr + 2) = r0;
    goto L_26db9c;
L_26db5c:
    *G<u8>(fr + 0) = r0;
    goto L_26db9c;
L_26db64:
    *G<u8>(fr + 0) = r0;
    goto L_26db88;
L_26db6c:
    *G<u8>(fr + 0) = r0;
    *G<u8>(fr + 1) = r0;
    *G<u8>(fr + 2) = r0;
    goto L_26db9c;
L_26db7c:
    *G<u8>(fr + 0) = r2;
    goto L_26db9c;
L_26db84:
    *G<u8>(fr + 0) = r2;
L_26db88:
    *G<u8>(fr + 1) = r0;
    goto L_26db9c;
L_26db90:
    *G<u8>(fr + 0) = r2;
    *G<u8>(fr + 1) = r0;
    *G<u8>(fr + 2) = r0;
L_26db9c:
    t5 = *G<u32>(0x2fd880);
    r0 = t5;
    if ((t5 & 1) == 0) {
        t6 = (u32)sub_20A638(0x2fd880);
        t7 = xr.r1;
        r0 = t6;
        r1 = t7;
        r14 = 0;
        if (t6 != 0) {
            t8 = (u32)sub_1BE030(0x348100, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            t9 = xr.s0;
            r0 = 0x2fd880;
            r1 = 0x26a75c;
            r2 = 0x100000;
            r3 = 0;
            r14 = 0;
            f0 = t9;
        }
    }
    t10 = *G<u8>(0x348101);
    r0 = 0x348100;
    r8 = 0x2de460;
    r7 = t10;
    if (t10 != 0) {
        if ((r7 == 1) || (r7 == 2)) goto L_26dc1c;
        goto L_26dccc;
    }
    t12 = subf_1BBB5C(fr + 0, r1, 0, 0, *G<float>(r8), 0.0f, 0, 0, f2, f3);
    r0 = 0;
    f0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = t12;
    f17 = t12;
    goto L_26dce0;
L_26dc1c:
    t13 = *G<u32>(r5 + 8);
    r0 = t13;
    if ((s32)t13 > (s32)1) {
        t14 = *G<u8>(r5 + 0x2c);
        r1 = t14;
        if (t14 == 1) goto L_26dc44;
    }
    f16 = *G<float>(r5 + 0x30);
    if (r0 != 2) goto L_26dca4;
    goto L_26dc90;
L_26dc44:
    r0 = fr + 0;
    if (r6 != 0) {
        if (r6 != 1) goto L_26dccc;
    } else {
        t17 = subf_1BBB5C(r0, r1, 0, 0, *G<float>(r5 + 0x30), 0.0f, 0, 0, f2, f3);
        f0 = t17;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f17 = t17;
        goto L_26dccc;
    }
    t18 = *G<float>(r5 + 0x30);
    t20 = subf_1BBB5C(r0, r1, 0, 0, *G<float>(r8) - t18, 0.0f, 0, 0, f2, f3);
    f0 = t20;
    f17 = f16;
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = t20;
    goto L_26dccc;
L_26dc90:
    f16 = ((r6 == 0) ? (f16 - f23) : f16);
    if (r6 != 0) {
        f16 = ((r6 == 1) ? (f16 + f23) : f16);
    }
L_26dca4:
    t21 = subf_1BBB5C(fr + 0, r1, 0, 0, f16, 0.0f, 0, 0, f2, f3);
    t23 = subf_1BBB5C(fr + 0, 0, 0, 0, *G<float>(r8) - f16, 0.0f, 0, 0, 0.0f, 0.0f);
    r6 = fr + 0;
    r0 = 0;
    f0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = t21;
    f16 = t23;
L_26dccc:
    if (r7 != 1) {
        if (r7 != 2) goto L_26dd38;
        goto L_26dd0c;
    }
L_26dce0:
    t25 = subf_1BBAD4(fr + 0, 0, 0, 0, *G<float>(r8 + 4));
    t27 = subf_1BBAD4(fr + 0, 0, 0, 0, *G<float>(r8 + 8));
    r5 = fr + 0;
    r0 = 0;
    f0 = t27;
    r1 = 0;
    r14 = 0;
    f18 = t25;
    f19 = t27;
    goto L_26dd38;
L_26dd0c:
    t29 = subf_1BBAD4(fr + 0, 0, 0, 0, *G<float>(r5 + 0x34));
    t30 = *G<float>(r5 + 0x34);
    t32 = subf_1BBAD4(fr + 0, 0, 0, 0, *G<float>(r8 + 8) - t30);
    r6 = fr + 0;
    f0 = t32;
    r0 = 0;
    r1 = 0;
    r14 = 0;
    f18 = t29;
    f19 = t32;
L_26dd38:
    *G<float>(r4) = (f18 * f17) * f20;
    *G<float>(r4 + 0x10) = f21 * (f18 * f17);
    *G<float>(r4 + 4) = (f18 * f16) * f20;
    *G<float>(r4 + 0x14) = f21 * (f18 * f16);
    *G<float>(r4 + 0x20) = f22 * (f18 * f17);
    *G<float>(r4 + 0x24) = f22 * (f18 * f16);
    *G<float>(r4 + 0x28) = f22 * (f19 * f17);
    *G<float>(r4 + 0x2c) = f22 * (f19 * f16);
    *G<float>(r4 + 8) = (f19 * f17) * f20;
    *G<float>(r4 + 0xc) = (f19 * f16) * f20;
    *G<float>(r4 + 0x18) = f21 * (f19 * f17);
    *G<float>(r4 + 0x1c) = f21 * (f19 * f16);
    return r4 + 8;
}

// 0x26e100: machine-generated draft
// not decompiled yet: sub_1BE030, sub_20A638, sub_23DE70, sub_23DE90, sub_23DF1C, sub_240344, sub_240754, sub_24088C, sub_2684D4, sub_26E7A4
GFUNC(0x26e100, u32, sub_26E100, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t52{}, t53{}, t54{}, t55{}, t6{}, t7{}, t8{}, t9{};
    float t11{}, t15{}, t16{}, t4{}, t42{}, t45{}, t50{};
    bool cnd_26e13c{}, cnd_26e1d8{}, cnd_26e290{}, cnd_26e318{}, cnd_26e388{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0x15);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u16>(r5 + 0x20);
        r0 = t2;
        if ((t2 & 4) != 0) {
            t3 = *G<u32>(r5 + 8);
            t4 = *G<float>(r5 + 0x28);
            r0 = t3;
            f16 = t4;
            r4 = 0;
            if ((s32)t3 > (s32)0) {
            L_26e13c:
                t5 = *G<u32>(r5 + (r4 << 2));
                if (t5 != 0) { t6 = (u32)sub_23DF1C(t5, 0, 0, 0, ((t5 != 0) ? f16 : f0)); }
                t7 = *G<u32>(r5 + 8);
                cnd_26e13c = (s32)t7 > (s32)(r4 + 1);
                r0 = t7;
                f0 = ((t5 != 0) ? f16 : f0);
                r4 = r4 + 1;
                if (cnd_26e13c) goto L_26e13c;
            }
            t8 = *G<u16>(r5 + 0x20);
            *G<u16>(r5 + 0x20) = t8 & 0xfffffffb;
            r0 = t8 & 0xfffffffb;
        }
        t9 = *G<u16>(r5 + 0x20);
        r0 = t9;
        r8 = 0x2fd880;
        if ((t9 & 0x40) != 0) {
            t10 = *G<u32>(r8);
            t11 = *G<float>(r5 + 0x24);
            r0 = t10;
            f16 = t11;
            if ((t10 & 1) == 0) {
                t12 = (u32)sub_20A638(r8);
                t13 = xr.r1;
                r0 = t12;
                r1 = t13;
                r14 = 0;
                if (t12 != 0) {
                    t14 = (u32)sub_1BE030(0x348100, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                    t15 = xr.s0;
                    r0 = r8;
                    r1 = 0x26a75c;
                    r2 = 0x100000;
                    r3 = 0;
                    r14 = 0;
                    f0 = t15;
                }
            }
            t16 = subf_2AA720(0x348100);
            t17 = *G<u32>(r5 + 8);
            r0 = t17;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            f0 = t16;
            f16 = t16 * f16;
            r4 = 0;
            if ((s32)t17 > (s32)0) {
            L_26e1d8:
                t18 = *G<u32>(r5 + (r4 << 2));
                if (t18 != 0) { t19 = (u32)sub_24088C(t18, 0, 0, 0, ((t18 != 0) ? f16 : f0)); }
                t20 = *G<u32>(r5 + 8);
                cnd_26e1d8 = (s32)t20 > (s32)(r4 + 1);
                r0 = t20;
                f0 = ((t18 != 0) ? f16 : f0);
                r4 = r4 + 1;
                if (cnd_26e1d8) goto L_26e1d8;
            }
            t21 = *G<u16>(r5 + 0x20);
            *G<u16>(r5 + 0x20) = t21 & 0xffffffbf;
            r0 = t21 & 0xffffffbf;
        }
        t22 = *G<u16>(r5 + 0x20);
        r0 = t22;
        if ((t22 & 8) != 0) {
            t23 = (u32)sub_26E7A4(r5, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            t24 = *G<u16>(r5 + 0x20);
            *G<u16>(r5 + 0x20) = t24 & 0xfffffff7;
            r0 = t24 & 0xfffffff7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t25 = *G<u16>(r5 + 0x20);
        r0 = t25;
        if ((t25 & 0x10) != 0) {
            t27 = (u32)sub_2684D4(0, 0, 0, 0, *G<float>(r5 + 0x38));
            t28 = *G<u32>(r5 + 8);
            r0 = t28;
            r1 = 0;
            r14 = 0;
            r7 = t27;
            r4 = 0;
            if ((s32)t28 > (s32)0) {
            L_26e24c:
                t29 = *G<u32>(r5 + (r4 << 2));
                r6 = t29;
                if (t29 != 0) {
                    if (r7 >= 0x3e80) {
                        t30 = (u32)sub_240344(r6, 0);
                        r1 = 0;
                        r0 = t30;
                        r2 = 0;
                        r14 = 0;
                    } else {
                        t31 = (u32)sub_240344(r6, 1);
                        t32 = (u32)sub_23DE90(r6, r7);
                        r1 = 0;
                        r0 = t32;
                        r2 = 0;
                        r14 = 0;
                    }
                }
                t33 = *G<u32>(r5 + 8);
                cnd_26e290 = (s32)t33 > (s32)(r4 + 1);
                r0 = t33;
                r4 = r4 + 1;
                if (cnd_26e290) goto L_26e24c;
            }
            t34 = *G<u16>(r5 + 0x20);
            *G<u16>(r5 + 0x20) = t34 & 0xffffffef;
            r0 = t34 & 0xffffffef;
        }
        t35 = *G<u16>(r5 + 0x20);
        r0 = t35;
        if ((t35 & 0x20) != 0) {
            t36 = *G<u32>(r5 + 8);
            r0 = t36;
            r4 = 0;
            f16 = (((s32)t36 > (s32)0) ? 0.0f : f16);
            if ((s32)t36 > (s32)0) {
            L_26e2cc:
                t37 = *G<u32>(r5 + (r4 << 2));
                r6 = t37;
                if (t37 != 0) {
                    t38 = *G<u32>(r8);
                    r0 = t38;
                    if ((t38 & 1) == 0) {
                        t39 = (u32)sub_20A638(0x2fd880);
                        t40 = xr.r1;
                        r0 = t39;
                        r1 = t40;
                        r14 = 0;
                        if (t39 != 0) {
                            t41 = (u32)sub_1BE030(0x348100, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                            t42 = xr.s0;
                            r0 = 0x2fd880;
                            r1 = 0x26a75c;
                            r2 = 0x100000;
                            r3 = 0;
                            r14 = 0;
                            f0 = t42;
                        }
                    }
                    t43 = *G<u8>(r5 + 0x22);
                    t44 = *G<u32>((0x348100 + (t43 << 2)) + 0x84);
                    if (t44 != 0) { t45 = *G<float>(r5 + 0x3c); }
                    cnd_26e318 = ((t44 != 0) ? !(((t44 != 0) ? t45 : f0) <= f16) : (t44 > 0));
                    r1 = t43;
                    r0 = 0x348100 + (t43 << 2);
                    r7 = t44;
                    f0 = ((t44 != 0) ? t45 : f0);
                    if (!(cnd_26e318)) {
                        t46 = (u32)sub_23DE70(r6, 0);
                        r1 = 0;
                        r0 = t46;
                        r2 = 0;
                        r14 = 0;
                    } else {
                        t47 = (u32)sub_23DE70(r6, 1);
                        t48 = *G<u32>(r7);
                        t49 = *G<u8>(r5 + 0x22);
                        t50 = *G<float>(r5 + 0x3c);
                        t52 = vcallx(r7, 2, t49, fr + 0, *G<u32>(t48 + 8), t50);
                        t53 = (u32)sub_240754(r6, fr + 0);
                        r1 = 0;
                        r0 = t53;
                        r2 = 0;
                        r14 = 0;
                        r3 = 0;
                    }
                }
                t54 = *G<u32>(r5 + 8);
                cnd_26e388 = (s32)t54 > (s32)(r4 + 1);
                r0 = t54;
                r4 = r4 + 1;
                if (cnd_26e388) goto L_26e2cc;
            }
            t55 = *G<u16>(r5 + 0x20);
            *G<u16>(r5 + 0x20) = t55 & 0xffffffdf;
            r0 = t55 & 0xffffffdf;
        }
    }
    return r0;
}

// 0x26ed14: machine-generated draft
// not decompiled yet: sub_1BBA5C, sub_1BBE98, sub_1BC7F8, sub_1BC860, sub_1BDDD0, sub_200418, sub_265264, sub_26D974, sub_26D9B8, sub_26DE3C, sub_26DE60, sub_26E86C, sub_26E890, sub_26E8CC, sub_26F468
GFUNC(0x26ed14, u32, sub_26ED14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t4{}, t40{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t52{}, t55{}, t56{}, t58{}, t6{}, t60{}, t62{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t71{}, t72{}, t74{}, t8{}, t9{};
    float t11{}, t12{}, t14{}, t25{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t41{}, t42{}, t43{}, t49{}, t50{}, t51{}, t53{}, t54{};
    bool cnd_26f00c{};
    t1 = *G<u8>(r0 + 0xc6);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0xc5);
        t3 = *G<u16>(r4 + 0x112);
        t4 = *G<u16>(r4 + 0x114);
        if (t4 < t3) { *G<u16>(r4 + 0x114) = ((t4 < t3) ? (t4 + 1) : t4); }
        t5 = *G<u16>(r4 + 0x112);
        if ((u32)(u16)((t4 < t3) ? (t4 + 1) : t4) >= t5) { t6 = *G<u8>(r4 + 0x111); }
        r0 = (((u32)(u16)((t4 < t3) ? (t4 + 1) : t4) >= t5) ? t6 : (r4 + 0x110));
        r5 = ((t2 != 0) ? 0 : r5);
        r2 = (u32)(u16)((t4 < t3) ? (t4 + 1) : t4);
        r1 = t5;
        if ((u32)(u16)((t4 < t3) ? (t4 + 1) : t4) < t5) {
            t7 = *G<u8>(r0 + 1);
            t8 = *G<u8>(r0);
            t9 = (u32)sub_200418((t7 - t8) * r2, r1);
            t10 = xr.r1;
            r3 = 0;
            r6 = t8;
            r0 = (t9 + t8) & 0xff;
            r1 = t10;
            r2 = 0;
            r14 = 0;
        }
        t11 = *G<float>(r4 + 0x100);
        t12 = *G<float>(r4 + 0xcc);
        t13 = *G<u8>(r4 + 0x90);
        f0 = (float)r0 * 0.003921568859368563f;
        f2 = t11;
        f1 = t11 * t12;
        f3 = 0.003921568859368563f;
        f17 = ((float)r0 * 0.003921568859368563f) * (t11 * t12);
        r0 = t13;
        if (t13 == 4) {
            t14 = subf_2A8A80(r4 + 0x90);
            r0 = f2u(t14);
            r1 = 0xc2b4cccd;
            r14 = 0;
            f0 = t14;
            if (f2u(t14) > 0xc2b4cccd) {
                t15 = *G<u32>(r4 + 0x134);
                r0 = t15;
                if (t15 == 0) goto L_26f02c;
                t16 = (u32)sub_1BC860(r0, r1, 0, r3);
                t18 = (u32)sub_1BC7F8(*G<u32>(r4 + 0x134), 0, 0, 0);
                t19 = *G<u32>(r4 + 0x12c);
                *G<u32>(r4 + 0x134) = 0;
                *G<u8>(r4 + 0xc5) = 0;
                *G<u8>(r4 + 0xc6) = 0;
                r0 = t18;
                r1 = 0;
                r2 = 0;
                r3 = t19;
                r14 = 0;
                r5 = 0;
                if (t19 != 0) {
                    t21 = fcall(r3, r4, 0, *G<u32>(r4 + 0x130), r3);
                    r2 = 0;
                    r1 = 0;
                    r0 = t21;
                    r3 = 0;
                    r14 = 0;
                }
                t22 = *G<u8>(r4 + 0xc7);
                r0 = t22;
                if (t22 == 0) goto L_26f02c;
                *G<u8>(r4 + 0xc7) = r5;
                t23 = (u32)sub_1BDDD0();
                return sub_1BBA5C(t23, r4);
            }
        }
        t25 = *G<float>(r4 + 0xf4);
        f0 = 0.0f;
        f1 = t25;
        if (t25 != 0.0f) {
            t26 = *G<u32>(r4 + 0xfc);
            t27 = *G<u32>(r4 + 0xf8);
            r0 = t26;
            r1 = t27;
            if ((s32)t26 > (s32)t27) {
                f0 = ((float)(s32)(r0 - r1) * f1) / (float)(s32)r0;
                f2 = u2f((r0 - r1));
                f3 = (float)(s32)r0;
                f1 = (float)(s32)(r0 - r1) * f1;
                r1 = r0 - r1;
            }
        }
        t28 = *G<u8>(r4 + 0x126);
        t29 = *G<u8>(r4 + 0x127);
        t30 = *G<float>(r4 + 0xf0);
        t31 = *G<u8>(r4 + 0xc4);
        r0 = t28 - t29;
        r1 = t31;
        f2 = t30;
        f1 = (float)(s32)(t28 - t29);
        f16 = (f0 + (float)(s32)(t28 - t29)) + t30;
        f0 = f0 + (float)(s32)(t28 - t29);
        if (t31 == 0) {
            t32 = subf_1BB928(r4 + 0xac);
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            f0 = t32;
            f16 = t32 + f16;
        }
        t33 = *G<float>(r4 + 0x118);
        if (t33 == f16) { t34 = *G<float>(r4 + 0x11c); }
        f0 = ((t33 == f16) ? t34 : t33);
        if (t33 != f16) {
            t35 = subf_26865C(ftos((f16 * 256.0f)));
            *G<float>(r4 + 0x118) = f16;
            *G<float>(r4 + 0x11c) = t35;
            f0 = t35;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t36 = *G<float>(r4 + 0x10c);
        t37 = *G<float>(r4 + 0xd0);
        t38 = *G<float>(r4 + 0x104);
        t39 = *G<float>(r4 + 0xd4);
        t40 = *G<u8>(r4 + 0xc4);
        f1 = t36 * t37;
        f4 = t37;
        f2 = t38;
        f3 = t39;
        r0 = t40;
        f16 = t38 + t39;
        f18 = (t36 * t37) * f0;
        if (t40 == 2) {
            t41 = subf_1BB928(r4 + 0xac);
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            f0 = t41;
            f16 = t41 + f16;
        }
        t42 = *G<float>(r4 + 0x108);
        t43 = *G<float>(r4 + 0xd8);
        f0 = t42;
        f1 = t43;
        f19 = t42 + t43;
        if (r5 != 0) {
            t44 = *G<u8>(r4 + 0xc8);
            r0 = t44;
            if (t44 != 0) {
                t45 = *G<u32>(r4 + 0xf8);
                t46 = *G<u32>(r4 + 0xfc);
                *G<u32>(r4 + 0xf8) = t45 + 5;
                *G<u32>(r4 + 0xf8) = (((s32)(t45 + 5) > (s32)t46) ? t46 : (t45 + 5));
                r0 = (((s32)(t45 + 5) > (s32)t46) ? t46 : (t45 + 5));
                r1 = t46;
            }
            t47 = (u32)sub_26F468(r4 + 0xac, 5);
            t48 = (u32)sub_265264(r4 + 0x90, 5, 0, 0, 0.0f, 0.0f);
            r1 = 0;
            r0 = t48;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t49 = *G<float>(r4 + 0xdc);
        t50 = subf_2A8A80(r4 + 0x90);
        t51 = subf_268788(0, 0, 0, 0, t50);
        t52 = *G<u8>(r4 + 0xc4);
        f0 = t51;
        r0 = t52;
        f20 = t49 + 1.0f;
        r1 = 0;
        r14 = 0;
        f17 = t51 * f17;
        if (t52 == 1) {
            t53 = subf_1BB928(r4 + 0xac);
            t54 = subf_268788(0, 0, 0, 0, t53 * 6.0f);
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            f0 = t54;
            f17 = t54 * f17;
        }
        t55 = *G<u32>(r4 + 0x134);
        r0 = t55;
        if (t55 != 0) {
            t56 = (u32)sub_26E8CC(r0, 0, 0, 0, f17);
            t58 = (u32)sub_26E86C(*G<u32>(r4 + 0x134), 0, 0, 0, f18);
            t60 = (u32)sub_1BBE98(*G<u32>(r4 + 0x134), 0, 0, 0, f16);
            t62 = (u32)sub_26DE3C(*G<u32>(r4 + 0x134), 0, 0, 0, f19);
            t64 = (u32)sub_26D974(*G<u32>(r4 + 0x134), 0, 0, 0, f20);
            t65 = *G<u8>(r4 + 0xcb);
            t66 = *G<u32>(r4 + 0x134);
            t68 = (u32)sub_26DE60(t66, t65, 0, 0, *G<float>(r4 + 0xe0));
            t69 = *G<u32>(r4 + 0x134);
            t71 = (u32)sub_26D9B8(t69, 0, 0, 0, *G<float>(r4 + 0xe4));
            r1 = 0;
            r14 = 0;
            r0 = t71;
            r2 = 0;
            r3 = 0;
            r5 = 0;
        L_26f00c:
            t72 = *G<u32>(r4 + 0x134);
            t74 = (u32)sub_26E890(t72, r5 & 0xff, 0, 0, *G<float>((r4 + (r5 << 2)) + 0xe8));
            cnd_26f00c = (s32)(r5 + 1) < (s32)2;
            r0 = t74;
            r2 = r4 + (r5 << 2);
            r1 = 0;
            r14 = 0;
            r5 = r5 + 1;
            if (cnd_26f00c) goto L_26f00c;
        }
    }
L_26f02c:
    return r0;
}

// 0x26f204: machine-generated draft
// not decompiled yet: sub_1BC278, sub_1BE030, sub_20A638, sub_265200
EXTRA_RESULTS(0x26f204, 2)
GFUNC(0x26f204, float, sub_26F204, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    float t4{}, t9{};
    *G<u32>(r0 + 0x138) = 0;
    *G<u32>(r0 + 0x12c) = r1;
    *G<u32>(r0 + 0x130) = r2;
    *G<u8>(r0 + 0xc5) = 0;
    *G<u8>(r0 + 0xc8) = 1;
    *G<u8>(r0 + 0xc9) = 0;
    *G<u8>(r0 + 0xca) = 0;
    *G<u8>(r0 + 0x7c) = 0;
    *G<u32>(r0 + 0x78) = 0;
    *G<u32>(r0 + 0x120) = 0;
    *G<u8>(r0 + 0x126) = 0x3c;
    *G<u8>(r0 + 0x127) = 0x3c;
    *G<float>(r0 + 0x100) = 1.0f;
    *G<float>(r0 + 0x104) = 0.0f;
    *G<float>(r0 + 0x108) = 0.0f;
    *G<float>(r0 + 0x10c) = 1.0f;
    *G<float>(r0 + 0x118) = 0.0f;
    *G<float>(r0 + 0x11c) = 1.0f;
    *G<float>(r0 + 0xcc) = 1.0f;
    *G<float>(r0 + 0xf0) = 0.0f;
    *G<float>(r0 + 0xd0) = 1.0f;
    *G<float>(r0 + 0xd4) = 0.0f;
    *G<float>(r0 + 0xd8) = 0.0f;
    *G<float>(r0 + 0xdc) = 0.0f;
    *G<u8>(r0 + 0xcb) = 0;
    *G<float>(r0 + 0xe0) = 0.0f;
    *G<float>(r0 + 0xe4) = 0.0f;
    *G<float>(r0 + 0xe8) = 0.0f;
    *G<float>(r0 + 0xec) = 0.0f;
    *G<u8>(r0 + 0x110) = 0xff;
    *G<u8>(r0 + 0x111) = 0xff;
    *G<u16>(r0 + 0x112) = 0;
    *G<u16>(r0 + 0x114) = 0;
    *G<float>(r0 + 0xf4) = 0.0f;
    *G<u32>(r0 + 0xfc) = 0;
    *G<u32>(r0 + 0xf8) = 0;
    t2 = (u32)sub_265200(r0 + 0x90, 0, 0, 0, *G<float>(0x2de138));
    t3 = (u32)sub_1BC278(r0 + 0xac);
    t4 = xr.s0;
    *G<u8>(r0 + 0xc4) = 0;
    *G<u8>(r0 + 0x124) = 0;
    *G<u8>(r0 + 0x125) = 0;
    *G<u8>(r0 + 0x128) = 0;
    t5 = *G<u32>(0x2fd880);
    r4 = r0;
    r5 = 0;
    r6 = r0 + 0x12c;
    r3 = 1;
    f0 = t4;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r0 = t5;
    if ((t5 & 1) == 0) {
        t6 = (u32)sub_20A638(0x2fd880);
        t7 = xr.r1;
        r0 = t6;
        r1 = t7;
        r14 = 0;
        if (t6 != 0) {
            t8 = (u32)sub_1BE030(0x348100, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            t9 = xr.s0;
            r0 = 0x2fd880;
            r1 = 0x26a75c;
            r2 = 0x100000;
            r3 = 0;
            r14 = 0;
            f0 = t9;
        }
    }
    t10 = *G<u8>(0x348102);
    r0 = t10;
    r5 = ((t10 == 0) ? 2 : r5);
    if (t10 != 0) {
        r5 = ((r0 == 1) ? 1 : r5);
    }
    *G<u8>(r4 + 0x129) = r5;
    return (xr.r1 = r1, f0);
}

// 0x270fc0: machine-generated draft
// not decompiled yet: sub_1BB574, sub_1BB80C, sub_209FA8
EXTRA_RESULTS(0x270fc0, 2)
GFUNC(0x270fc0, u32, sub_270FC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t110{}, t111{}, t113{}, t114{}, t116{}, t117{}, t123{}, t124{}, t129{}, t13{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t17{}, t18{}, t2{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t63{}, t65{}, t67{}, t68{}, t69{}, t7{}, t70{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t81{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t96{}, t97{}, t98{}, t99{};
    float t118{}, t119{}, t120{}, t121{}, t125{}, t126{}, t127{}, t128{}, t44{}, t45{}, t46{}, t47{}, t59{}, t60{}, t61{}, t62{};
    bool cnd_2710d0{}, cnd_2710dc{}, cnd_271614{};
    const Frame fr(136);   // 136 bytes of locals
    *G<u32>(fr + 92) = r0;
    *G<u32>(fr + 96) = r1;
    t2 = *G<u32>(*G<u32>(fr + 0x60) + 0x44);
    t3 = *G<u16>(t2 + 4);
    t4 = *G<u16>(t2 + 6);
    *G<u32>(t2 + 0x14) = 0;
    *G<u32>(t2 + 0x1c) = 0;
    *G<u8>(t2 + 8) = 1;
    r5 = r0;
    r4 = 1;
    r1 = t4;
    r10 = t2;
    r11 = ((t3 > t4) ? t4 : t3);
    r0 = 0;
    if (((t3 > t4) ? t4 : t3) != 0) {
        *G<u32>(fr + 0x30) = r5 + 0x400;
        *G<float>(r5 + 0x658) = 0.0f;
        *G<u8>(r5 + 0x684) = 0;
        *G<u32>(r5 + 0x278) = 0x80000023;
        *G<u32>(r5 + 0x27c) = 0xf02c0;
        t5 = *G<u32>(r10 + 0x10);
        t7 = (u32)sub_209FA8(t5 + (*G<u32>(r10 + 0x14) << 2), 0x2d4e98, 0x60, r3);
        *G<u32>(r10 + 0x14) = *G<u32>(r10 + 0x14) + 0x18;
        *G<u32>(fr + 0x28) = *G<u32>(*G<u32>(fr + 0x60) + 0x18);
        *G<u32>(fr + 0x2c) = *G<u32>(*G<u32>(fr + 0x60) + 0x1c);
        t13 = *G<u32>(fr + 0x60);
        t14 = *G<u8>(r5 + 0x27);
        t15 = *G<u32>(r5 + 0x674);
        t17 = (u32)sub_1BB80C(t15 + (t14 << 4), fr + 0x28, *G<u8>(t13 + 0x20));
        t18 = *G<u8>(r5 + 0x27);
        *G<float>(*G<u32>(fr + 0x30) + 0x264) = (float)(t18 + 3);
        *G<u8>(r5 + 0x27) = *G<u8>(r5 + 0x27) + 4;
        *G<u8>(r5 + 0x684) = r4;
        t21 = *G<u32>(r10 + 0xc);
        r0 = (r11 + 7) & 0xfffeffff;
        f0 = (float)(t18 + 3);
        r1 = ((r11 + 7) & 0xfffeffff) >> 3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t21;
        if ((s32)(((r11 + 7) & 0xfffeffff) >> 3) > (s32)0) {
            r0 = r6 + r1;
            if ((r1 & 1) != 0) {
                *G<u8>(r0 - 1) = 0;
                r2 = 0;
                r0 = r0 - 1;
            }
            cnd_2710d0 = (u32)((s32)r1 >> 1) == 0;
            r2 = (((u32)((s32)r1 >> 1) != 0) ? 0 : r2);
            r1 = (u32)((s32)r1 >> 1);
            if (!(cnd_2710d0)) {
            L_2710dc:
                *G<u8>(r0 - 1) = r2;
                *G<u8>(r0 - 2) = r2;
                cnd_2710dc = r1 != 1;
                r1 = r1 - 1;
                r0 = r0 - 2;
                if (cnd_2710dc) goto L_2710dc;
            }
        }
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 0x34) = 0;
        *G<u32>(fr + 0x44) = 0xffffffff;
        *G<u32>(fr + 0x20) = 0xffffffff;
        *G<u32>(fr + 0x38) = 0;
        *G<u32>(fr + 0x3c) = r10 + 0x20;
        *G<u32>(fr + 0x18) = 0;
        if (r11 > 0) { *G<u32>(fr + 0x40) = ((r11 > 0) ? (r5 + 0x670) : 0); }
        r0 = ((r11 > 0) ? (r5 + 0x670) : 0);
        if (r11 > 0) {
        L_27112c:
            r4 = *G<u32>(fr + 0x38);
        L_271130:
            t23 = *G<u8>(r6 + (u32)((s32)(r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) >> 3));
            t24 = (lsrr(t23, (r4 - ((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8))) & 1) != 0;
            r0 = lsrr(t23, (r4 - ((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8)));
            r1 = t23;
            r4 = ((t24 != 0) ? (r4 + 1) : r4);
            if (t24 != 0) goto L_271130;
            *G<u32>(fr + 0x38) = r4 + 1;
            t25 = *G<u32>(fr + 0x3c);
            t26 = *G<u32>(fr + 0);
            t28 = *G<u32>(*G<u32>((t25 + (((r4 + (r4 << 1)) + (r4 << 3)) << 2)) + 0x28) + 8);
            r1 = t26;
            r0 = t28;
            r8 = t25 + (((r4 + (r4 << 1)) + (r4 << 3)) << 2);
            if (t26 != t28) {
                *G<u32>(fr + 0) = r0;
                t29 = *G<u32>(fr + 0x18);
                if (t29 != 0) { t30 = *G<u8>(r5 + 0x24); }
                r0 = ((t29 != 0) ? t30 : t29);
                if (!((t29 == 0) || (((t29 != 0) ? t30 : t29) == 0))) {
                    t31 = (u32)sub_1BB574(r5, r10);
                    r1 = 0;
                    r0 = t31;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t33 = *G<u8>(*G<u32>(r8 + 0x28) + 0x10);
                t34 = *G<u32>(fr + 0x44);
                r0 = t34;
                r7 = t33;
                if (t33 != t34) {
                    t35 = *G<u32>(fr + 0x44);
                    t36 = (((r7 != 0xb) && (r7 != 8)) ? 0 : (((r7 == 0xb) || (r7 == 8)) ? 1 : r0));
                    r1 = t35;
                    r0 = t36;
                    if ((t35 + 1) == 0) goto L_271274;
                    t37 = (((r1 != 0xb) && (r1 != 8)) ? 0 : (((r1 == 0xb) || (r1 == 8)) ? 1 : r1));
                    r1 = t37;
                    if (t37 != r0) {
                        t38 = *G<u32>(r10 + 0x10);
                        t39 = *G<u32>(r10 + 0x14);
                        t40 = (u32)sub_209FA8(t38 + (t39 << 2), ((r0 == 0) ? 0x2d4ef8 : ((r0 != 0) ? 0x2d4f08 : r1)), 0x10, t39);
                        t41 = *G<u32>(r10 + 0x14);
                        *G<u32>(r10 + 0x14) = t41 + 4;
                        r0 = t41 + 4;
                        r1 = 0;
                        r3 = 0;
                        r2 = 0;
                        r14 = 0;
                    }
                    t42 = *G<u32>(r10 + 0x10);
                    t43 = *G<u32>(r10 + 0x14);
                    t44 = *G<float>(0x2d4e88);
                    t45 = *G<float>(0x2d4e8c);
                    t46 = *G<float>(0x2d4e90);
                    t47 = *G<float>(0x2d4e94);
                    *G<float>(t42 + (t43 << 2)) = t44;
                    *G<float>((t42 + (t43 << 2)) + 4) = t45;
                    *G<float>((t42 + (t43 << 2)) + 8) = t46;
                    *G<float>((t42 + (t43 << 2)) + 0xc) = t47;
                    *G<u32>(r10 + 0x14) = t43 + 4;
                    r0 = t42 + (t43 << 2);
                    r1 = t43 + 4;
                    r2 = t43;
                    f0 = t44;
                    f1 = t45;
                    f2 = t46;
                    f3 = t47;
                L_27123c:
                    t48 = *G<u32>(r10 + 0x10);
                    t49 = *G<u32>(r10 + 0x14);
                    *G<u32>(fr + 0x44) = r7;
                    *G<u32>(t48 + (t49 << 2)) = r7;
                    t50 = *G<u32>(r10 + 0x10);
                    t51 = *G<u32>(r10 + 0x14);
                    *G<u32>(t50 + (4 + (t51 << 2))) = 0xf008e;
                    t52 = *G<u32>(r10 + 0x14);
                    *G<u32>(r10 + 0x14) = t52 + 2;
                    r3 = t51;
                    r1 = t50;
                    r12 = t49;
                    r2 = 4 + (t51 << 2);
                    r0 = t52 + 2;
                    goto L_2712c4;
                L_271274:
                    t53 = *G<u32>(r10 + 0x10);
                    t54 = *G<u32>(r10 + 0x14);
                    t55 = (u32)sub_209FA8(t53 + (t54 << 2), ((r0 == 0) ? 0x2d4f18 : ((r0 != 0) ? 0x2d4f48 : r1)), 0x30, t54);
                    t56 = *G<u32>(r10 + 0x14);
                    *G<u32>(r10 + 0x14) = t56 + 0xc;
                    r0 = t56 + 0xc;
                    r1 = 0;
                    r3 = 0;
                    r2 = 0;
                    r14 = 0;
                    goto L_27123c;
                }
                t57 = *G<u32>(r10 + 0x10);
                t58 = *G<u32>(r10 + 0x14);
                t59 = *G<float>(0x2d4e88);
                t60 = *G<float>(0x2d4e8c);
                t61 = *G<float>(0x2d4e90);
                t62 = *G<float>(0x2d4e94);
                *G<float>(t57 + (t58 << 2)) = t59;
                *G<float>((t57 + (t58 << 2)) + 4) = t60;
                *G<float>((t57 + (t58 << 2)) + 8) = t61;
                *G<float>((t57 + (t58 << 2)) + 0xc) = t62;
                *G<u32>(r10 + 0x14) = t58 + 4;
                r0 = t57 + (t58 << 2);
                r1 = t58 + 4;
                r2 = t58;
                f0 = t59;
                f1 = t60;
                f2 = t61;
                f3 = t62;
            L_2712c4:
                t63 = *G<u32>(r10 + 0x10);
                *G<u32>(t63 + (*G<u32>(r10 + 0x14) << 2)) = 0x11001;
                t65 = *G<u32>(r10 + 0x10);
                *G<u32>(t65 + (4 + (*G<u32>(r10 + 0x14) << 2))) = 0x40080;
                t67 = *G<u32>(r10 + 0x14);
                t68 = *G<u32>(r10 + 0x10);
                t69 = *G<u32>(fr + 0);
                *G<u32>(r10 + 0x14) = t67 + 2;
                *G<u32>(t68 + ((t67 + 2) << 2)) = t69;
                t70 = *G<u32>(r10 + 0x10);
                *G<u32>(t70 + (4 + (*G<u32>(r10 + 0x14) << 2))) = 0xf0085;
                t72 = *G<u32>(r10 + 0x14);
                *G<u32>(r10 + 0x14) = t72 + 2;
                t73 = *G<u32>(r8 + 0x28);
                t74 = *G<u32>(fr + 0x34);
                t75 = *G<u32>(t73 + 0xc);
                r1 = t74;
                r0 = t75;
                r2 = t72 + 2;
                r7 = 4;
                if (t75 != t74) {
                    *G<u32>(fr + 0x34) = r0;
                    t76 = *G<u32>(r10 + 0x10);
                    *G<u32>(t76 + (r2 << 2)) = r0;
                    t77 = *G<u32>(r10 + 0x10);
                    t78 = *G<u32>(r10 + 0x14);
                    *G<u32>(t77 + (r7 + (t78 << 2))) = 0xf0082;
                    t79 = *G<u32>(r10 + 0x14);
                    *G<u32>(r10 + 0x14) = t79 + 2;
                    r12 = t76;
                    r3 = 0xf0082;
                    r0 = t79 + 2;
                    r1 = r7 + (t78 << 2);
                }
                t81 = *G<u32>(*G<u32>(r8 + 0x28) + 4);
                t84 = vcallx(t81, 25, *G<u32>(*G<u32>(t81) + 0x64), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t85 = *G<u32>(fr + 0x20);
                r0 = t84;
                r1 = t85;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t85 != t84) {
                    t86 = *G<u32>(r10 + 0x10);
                    t87 = *G<u32>(r10 + 0x14);
                    *G<u32>(fr + 0x20) = r0;
                    *G<u32>(t86 + (t87 << 2)) = r0;
                    t88 = *G<u32>(r10 + 0x10);
                    t89 = *G<u32>(r10 + 0x14);
                    *G<u32>(t88 + (r7 + (t89 << 2))) = 0xf0083;
                    r2 = t86;
                    r3 = 0xf0083;
                    r12 = t87;
                    r0 = t88;
                    r1 = r7 + (t89 << 2);
                    goto L_2713dc;
                L_2713dc:
                    t90 = *G<u32>(r10 + 0x14);
                    *G<u32>(r10 + 0x14) = t90 + 2;
                    r0 = t90 + 2;
                }
            }
            if (r4 < r11) {
            L_2713f0:
                t91 = *G<u8>(r6 + (u32)((s32)(r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) >> 3));
                t92 = (lsrr(t91, (r4 - ((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8))) & 1) != 0;
                r0 = lsrr(t91, (r4 - ((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8)));
                r1 = (r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8;
                r8 = r6 + (u32)((s32)(r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) >> 3);
                r9 = r4 - ((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8);
                if (t92 == 0) {
                    t93 = *G<u32>(fr + 0x3c);
                    t94 = *G<u32>(fr + 0);
                    t96 = *G<u32>(*G<u32>((t93 + (((r4 + (r4 << 1)) + (r4 << 3)) << 2)) + 0x28) + 8);
                    r0 = t96;
                    r1 = (r4 + (r4 << 1)) + (r4 << 3);
                    r2 = t94;
                    if (t96 == t94) {
                        t97 = *G<u32>(fr + 0x28);
                        t98 = ((t97 << 0x18) | (((t97 << 0x10) >> 0x18) << 0x10)) | (((t97 << 8) >> 0x18) << 8);
                        t99 = *G<u32>((r10 + (r1 << 2)) + 0x30);
                        t100 = ((t99 << 0x18) | (((t99 << 0x10) >> 0x18) << 0x10)) | (((t99 << 8) >> 0x18) << 8);
                        r0 = t100 | (t99 >> 0x18);
                        r7 = (r10 + (r1 << 2)) + 0x20;
                        r2 = t100;
                        r3 = (t99 << 0x18) | (((t99 << 0x10) >> 0x18) << 0x10);
                        r12 = t99;
                        r1 = t98 | (t97 >> 0x18);
                        if ((t98 | (t97 >> 0x18)) == (t100 | (t99 >> 0x18))) {
                            t101 = *G<u32>(fr + 0x2c);
                            t102 = ((t101 << 0x18) | (((t101 << 0x10) >> 0x18) << 0x10)) | (((t101 << 8) >> 0x18) << 8);
                            t103 = *G<u32>(r7 + 0x14);
                            t104 = ((t103 << 0x18) | (((t103 << 0x10) >> 0x18) << 0x10)) | (((t103 << 8) >> 0x18) << 8);
                            r0 = t104 | (t103 >> 0x18);
                            r2 = t104;
                            r3 = (t103 << 0x18) | (((t103 << 0x10) >> 0x18) << 0x10);
                            r1 = t102 | (t101 >> 0x18);
                            if ((t102 | (t101 >> 0x18)) == (t104 | (t103 >> 0x18))) goto L_271538;
                        }
                        *G<u32>(fr + 0x28) = r12;
                        t105 = *G<u32>(r7 + 0x14);
                        t106 = *G<u32>(fr + 0x60);
                        *G<u32>(fr + 0x2c) = t105;
                        t107 = *G<u8>(r5 + 0x27);
                        t108 = *G<u32>(r5 + 0x674);
                        t110 = (u32)sub_1BB80C(t108 + (t107 << 4), fr + 0x28, *G<u8>(t106 + 0x20));
                        t111 = *G<u8>(r5 + 0x27);
                        *G<float>(*G<u32>(fr + 0x30) + 0x264) = (float)(t111 + 3);
                        t113 = *G<u8>(r5 + 0x27);
                        *G<u8>(r5 + 0x27) = t113 + 4;
                        *G<u8>(r5 + 0x684) = 1;
                        r0 = t113 + 4;
                        r2 = 1;
                        r1 = 0;
                        r3 = 0;
                        r14 = 0;
                        f0 = (float)(t111 + 3);
                    L_271538:
                        t114 = *G<u8>(r5 + 0x26);
                        *G<float>(*G<u32>(fr + 0x30) + 0x260) = (float)t114;
                        t116 = *G<u8>(r5 + 0x26);
                        t117 = *G<u32>(r5 + 0x670);
                        t118 = *G<float>(r7 + 0x18);
                        t119 = *G<float>(r7 + 0x1c);
                        t120 = *G<float>(r7 + 0x20);
                        t121 = *G<float>(r7 + 0x24);
                        *G<u8>(r5 + 0x26) = (t116 + 1) & 0xff;
                        *G<float>(t117 + (t114 << 4)) = t118;
                        *G<float>((t117 + (t114 << 4)) + 4) = t119;
                        *G<float>((t117 + (t114 << 4)) + 8) = t120;
                        *G<float>((t117 + (t114 << 4)) + 0xc) = t121;
                        *G<float>(*G<u32>(fr + 0x30) + 0x25c) = (float)((t116 + 1) & 0xff);
                        t123 = *G<u32>(fr + 0x40);
                        t124 = *G<u8>(r5 + 0x26);
                        t125 = *G<float>(r7);
                        t126 = *G<float>(r7 + 4);
                        t127 = *G<float>(r7 + 8);
                        t128 = *G<float>(r7 + 0xc);
                        t129 = *G<u32>(t123);
                        *G<u8>(r5 + 0x26) = t124 + 1;
                        *G<float>(t129 + (((t116 + 1) & 0xff) << 4)) = t125;
                        *G<float>((t129 + (((t116 + 1) & 0xff) << 4)) + 4) = t126;
                        *G<float>((t129 + (((t116 + 1) & 0xff) << 4)) + 8) = t127;
                        *G<float>((t129 + (((t116 + 1) & 0xff) << 4)) + 0xc) = t128;
                        *G<u8>(r8) = (*G<u8>(r8) & ~lslr(1, r9)) | lslr(1, r9);
                        t131 = *G<u32>(fr + 0x30);
                        t132 = *G<u8>(r5 + 0x24);
                        t133 = *G<u32>(r5 + 0x668);
                        t134 = *G<u32>(t131 + 0x258);
                        t135 = *G<u32>(t131 + 0x25c);
                        t136 = *G<u32>(t131 + 0x260);
                        t137 = *G<u32>(t131 + 0x264);
                        t138 = *G<u32>(fr + 0x18);
                        *G<u32>(fr + 0x18) = t138 + 1;
                        *G<u32>(t133 + (t132 << 4)) = t134;
                        *G<u32>((t133 + (t132 << 4)) + 4) = t135;
                        *G<u32>((t133 + (t132 << 4)) + 8) = t136;
                        *G<u32>((t133 + (t132 << 4)) + 0xc) = t137;
                        t139 = *G<u8>(r5 + 0x24);
                        *G<u8>(r5 + 0x24) = (t139 + 1) & 0xff;
                        if (((t139 + 1) & 0xff) <= 0x19) { t140 = *G<u8>(r5 + 0x26); }
                        t141 = (((t139 + 1) & 0xff) <= 0x19) && (((((t139 + 1) & 0xff) <= 0x19) ? t140 : ((t139 + 1) & 0xff)) <= 0x1e);
                        if (t141 != 0) { t142 = *G<u8>(r5 + 0x27); }
                        t143 = ((t141 != 0) ? t142 : ((((t139 + 1) & 0xff) <= 0x19) ? t140 : ((t139 + 1) & 0xff)));
                        t144 = (((t139 + 1) & 0xff) <= 0x19) && (((((t139 + 1) & 0xff) <= 0x19) ? t140 : ((t139 + 1) & 0xff)) <= 0x1e);
                        t145 = ((t144 != 0) ? (t143 <= 0x18) : ((((t139 + 1) & 0xff) <= 0x19) && (((((t139 + 1) & 0xff) <= 0x19) ? t140 : ((t139 + 1) & 0xff)) <= 0x1e)));
                        r3 = t134;
                        r0 = t143;
                        r1 = t132;
                        f0 = t125;
                        r2 = t138 + 1;
                        f1 = t126;
                        f2 = t127;
                        f3 = t128;
                        r7 = t135;
                        r8 = t136;
                        r12 = t137;
                        if (t145 == 0) {
                            t146 = (u32)sub_1BB574(r5, r10);
                            r1 = 0;
                            r0 = t146;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                        }
                    }
                }
                cnd_271614 = (r4 + 1) < r11;
                r4 = r4 + 1;
                if (cnd_271614) goto L_2713f0;
            }
            t147 = *G<u32>(fr + 0x18);
            r0 = t147;
            if (t147 < r11) goto L_27112c;
        }
        t148 = *G<u8>(r5 + 0x24);
        r0 = t148;
        if (t148 != 0) {
            t149 = (u32)sub_1BB574(r5, r10);
            r1 = 0;
            r0 = t149;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r5 + 0x27) = 0;
        r0 = 0;
    }
    return (xr.r1 = r1, r0);
}

// 0x272250: machine-generated draft
// not decompiled yet: sub_1C2A10, sub_2B9B70, sub_2B9D30
GFUNC(0x272250, u32, sub_272250, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 ix_272250{}, t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(48, 8);   // 40 bytes of locals, 2 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    t1 = *G<u32>(fr + 0x28);
    t2 = *G<u32>(fr + 0x2c);
    ix_272250 = r2;
    r12 = r2;
    r6 = r3;
    r4 = t1;
    r5 = t2;
    r2 = 0x6756;
    r3 = 0x1401;
    switch (ix_272250) {
        case 0: goto L_2722dc;
        case 1: goto L_2722f0;
        case 2: goto L_2722d0;
        case 3: goto L_2722e4;
        case 4: goto L_2722c4;
        case 5: goto L_2722bc;
        case 6: goto L_2722f4;
        case 7: goto L_2722f4;
        case 8: goto L_2722f4;
        case 9: goto L_2722b0;
        case 10: goto L_2722f4;
        case 11: goto L_2722a8;
    }
    goto L_2722f4;
L_2722a8:
    r3 = 0x6761;
    goto L_2722f4;
L_2722b0:
    r2 = 0x6758;
    r3 = 0x6760;
    goto L_2722f4;
L_2722bc:
    r2 = 0x6758;
    goto L_2722f4;
L_2722c4:
    r2 = 0x6752;
    r3 = 0x8033;
    goto L_2722f4;
L_2722d0:
    r2 = 0x6752;
    r3 = 0x8034;
    goto L_2722f4;
L_2722dc:
    r2 = 0x6752;
    goto L_2722f4;
L_2722e4:
    r2 = 0x6754;
    r3 = 0x8363;
    goto L_2722f4;
L_2722f0:
    r2 = 0x6754;
L_2722f4:
    *G<u32>(fr + 8) = r2;
    *G<u32>(fr + 0xc) = r3;
    *G<u32>(fr + 0x10) = r6;
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = 0;
    t3 = (u32)sub_2B9B70(0x2010de1, 0, 0, r0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t4 = (u32)sub_1C2A10(0xde1, 0x2802, 0x812f, 0, 0.0f, 0.0f, 0, 0, 0.0f);
    t5 = (u32)sub_1C2A10(0xde1, 0x2803, 0x812f, 0, 0.0f, 0.0f, 0, 0, 0.0f);
    t6 = (u32)sub_1C2A10(0xde1, 0x2801, ((r4 == 0) ? 0x2600 : 0x2601), 0, 0.0f, 0.0f, 0, 0, 0.0f);
    t7 = (u32)sub_1C2A10(0xde1, 0x2800, ((r5 == 0) ? 0x2600 : 0x2601), 0, 0.0f, 0.0f, 0, 0, 0.0f);
    t8 = (u32)sub_2B9D30(0xde1, 0x8501, 0, 0, 0.0f, 0.0f);
    return sub_1C2A10(0xde1, 0x813a, 0xfffffc18, 0, 0.0f, 0.0f, 0, 0, 0.0f);
}

// 0x273c18: machine-generated draft
GFUNC(0x273c18, u32, sub_273C18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{};
    u32 t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t77{}, t80{}, t81{}, t83{}, t84{}, t86{}, t89{}, t92{}, t93{}, t95{}, t96{}, t98{}, t99{};
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t7{}, t8{}, t9{};
    const Frame fr(264);   // 264 bytes of locals
    t1 = *G<float>(0x2d0fc4);
    t2 = *G<float>(0x2d0fc8);
    t3 = *G<float>(0x2d0fcc);
    t4 = *G<float>(0x2d0fd0);
    t5 = *G<float>(0x2d0fd4);
    t6 = *G<float>(0x2d0fd8);
    t7 = *G<float>(0x2d0fdc);
    t8 = *G<float>(0x2d0fe0);
    *G<float>(fr + 0) = t1;
    *G<float>(fr + 4) = t2;
    *G<float>(fr + 8) = t3;
    *G<float>(fr + 0xc) = t4;
    *G<float>(fr + 0x10) = t5;
    *G<float>(fr + 0x14) = t6;
    *G<float>(fr + 0x18) = t7;
    *G<float>(fr + 0x1c) = t8;
    t9 = *G<float>(0x2d0fe4);
    t10 = *G<float>(0x2d0fe8);
    t11 = *G<float>(0x2d0fec);
    t12 = *G<float>(0x2d0ff0);
    t13 = *G<float>(0x2d0ff4);
    t14 = *G<float>(0x2d0ff8);
    t15 = *G<float>(0x2d0ffc);
    t16 = *G<float>(0x2d1000);
    *G<float>(fr + 0x20) = t9;
    *G<float>(fr + 0x24) = t10;
    *G<float>(fr + 0x28) = t11;
    *G<float>(fr + 0x2c) = t12;
    *G<float>(fr + 0x30) = t13;
    *G<float>(fr + 0x34) = t14;
    *G<float>(fr + 0x38) = t15;
    *G<float>(fr + 0x3c) = t16;
    t17 = *G<float>(0x2d1004);
    t18 = *G<float>(0x2d1008);
    t19 = *G<float>(0x2d100c);
    t20 = *G<float>(0x2d1010);
    t21 = *G<float>(0x2d1014);
    t22 = *G<float>(0x2d1018);
    t23 = *G<float>(0x2d101c);
    t24 = *G<float>(0x2d1020);
    *G<float>(fr + 0x40) = t17;
    *G<float>(fr + 0x44) = t18;
    *G<float>(fr + 0x48) = t19;
    *G<float>(fr + 0x4c) = t20;
    *G<float>(fr + 0x50) = t21;
    *G<float>(fr + 0x54) = t22;
    *G<float>(fr + 0x58) = t23;
    *G<float>(fr + 0x5c) = t24;
    t25 = *G<float>(0x2d1024);
    t26 = *G<float>(0x2d1028);
    t27 = *G<float>(0x2d102c);
    t28 = *G<float>(0x2d1030);
    t29 = *G<float>(0x2d1034);
    t30 = *G<float>(0x2d1038);
    t31 = *G<float>(0x2d103c);
    t32 = *G<float>(0x2d1040);
    *G<float>(fr + 0x60) = t25;
    *G<float>(fr + 0x64) = t26;
    *G<float>(fr + 0x68) = t27;
    *G<float>(fr + 0x6c) = t28;
    *G<float>(fr + 0x70) = t29;
    *G<float>(fr + 0x74) = t30;
    *G<float>(fr + 0x78) = t31;
    *G<float>(fr + 0x7c) = t32;
    t33 = *G<float>(0x2d1044);
    t34 = *G<float>(0x2d1048);
    t35 = *G<float>(0x2d104c);
    t36 = *G<float>(0x2d1050);
    t37 = *G<float>(0x2d1054);
    t38 = *G<float>(0x2d1058);
    t39 = *G<float>(0x2d105c);
    t40 = *G<float>(0x2d1060);
    *G<float>(fr + 0x80) = t33;
    *G<float>(fr + 0x84) = t34;
    *G<float>(fr + 0x88) = t35;
    *G<float>(fr + 0x8c) = t36;
    *G<float>(fr + 0x90) = t37;
    *G<float>(fr + 0x94) = t38;
    *G<float>(fr + 0x98) = t39;
    *G<float>(fr + 0x9c) = t40;
    t41 = *G<float>(0x2d1064);
    t42 = *G<float>(0x2d1068);
    t43 = *G<float>(0x2d106c);
    t44 = *G<float>(0x2d1070);
    t45 = *G<float>(0x2d1074);
    t46 = *G<float>(0x2d1078);
    t47 = *G<float>(0x2d107c);
    t48 = *G<float>(0x2d1080);
    *G<float>(fr + 0xa0) = t41;
    *G<float>(fr + 0xa4) = t42;
    *G<float>(fr + 0xa8) = t43;
    *G<float>(fr + 0xac) = t44;
    *G<float>(fr + 0xb0) = t45;
    *G<float>(fr + 0xb4) = t46;
    *G<float>(fr + 0xb8) = t47;
    *G<float>(fr + 0xbc) = t48;
    t49 = *G<float>(0x2d1084);
    t50 = *G<float>(0x2d1088);
    t51 = *G<float>(0x2d108c);
    t52 = *G<float>(0x2d1090);
    t53 = *G<float>(0x2d1094);
    t54 = *G<float>(0x2d1098);
    t55 = *G<float>(0x2d109c);
    t56 = *G<float>(0x2d10a0);
    *G<float>(fr + 0xc0) = t49;
    *G<float>(fr + 0xc4) = t50;
    *G<float>(fr + 0xc8) = t51;
    *G<float>(fr + 0xcc) = t52;
    *G<float>(fr + 0xd0) = t53;
    *G<float>(fr + 0xd4) = t54;
    *G<float>(fr + 0xd8) = t55;
    *G<float>(fr + 0xdc) = t56;
    t57 = *G<float>(0x2d10a4);
    t58 = *G<float>(0x2d10a8);
    t59 = *G<float>(0x2d10ac);
    t60 = *G<float>(0x2d10b0);
    t61 = *G<float>(0x2d10b4);
    t62 = *G<float>(0x2d10b8);
    t63 = *G<float>(0x2d10bc);
    t64 = *G<float>(0x2d10c0);
    *G<float>(fr + 0xe0) = t57;
    *G<float>(fr + 0xe4) = t58;
    *G<float>(fr + 0xe8) = t59;
    *G<float>(fr + 0xec) = t60;
    *G<float>(fr + 0xf0) = t61;
    *G<float>(fr + 0xf4) = t62;
    *G<float>(fr + 0xf8) = t63;
    *G<float>(fr + 0xfc) = t64;
    *G<u32>(r2) = 0;
    r12 = fr + 0xe0;
    r4 = 0;
    f0 = t57;
    f1 = t58;
    f2 = t59;
    f3 = t60;
    f4 = t61;
    f5 = t62;
    f6 = t63;
    f7 = t64;
    r3 = r3 ^ 1;
    switch (r0) {
        case 0: goto L_273e3c;
        case 1: goto L_273e54;
        case 2: goto L_273e6c;
        case 3: goto L_273e84;
        case 4: goto L_273e9c;
        case 5: goto L_273eb4;
        case 6: goto L_273ecc;
        case 7: goto L_273ee4;
        case 8: goto L_273efc;
        case 9: goto L_273f14;
        case 10: goto L_273fbc;
        case 11: goto L_273f2c;
        case 12: goto L_273fe0;
        case 13: goto L_273f50;
        case 14: goto L_274004;
        case 15: goto L_273f74;
        case 16: goto L_274028;
        case 17: goto L_273f98;
        case 18: goto L_27404c;
    }
    goto L_274060;
L_273e3c:
    *G<u32>(r2) = 0x123a;
    t65 = *G<u8>(r1 + 0x71);
    r0 = t65;
    if (t65 == 0) goto L_274064;
    goto L_274070;
L_273e54:
    *G<u32>(r2) = 0x123b;
    t66 = *G<u8>(r1 + 0x72);
    r0 = t66;
    if (t66 == 0) goto L_274064;
    goto L_274070;
L_273e6c:
    *G<u32>(r2) = 0x123c;
    t67 = *G<u8>(r1 + 0x73);
    r0 = t67;
    if (t67 == 0) goto L_274064;
    goto L_274070;
L_273e84:
    *G<u32>(r2) = 0x123d;
    t68 = *G<u8>(r1 + 0x74);
    r0 = t68;
    if (t68 == 0) goto L_274064;
    goto L_274070;
L_273e9c:
    *G<u32>(r2) = 0x123e;
    t69 = *G<u8>(r1 + 0x75);
    r0 = t69;
    if (t69 == 0) goto L_274064;
    goto L_274070;
L_273eb4:
    *G<u32>(r2) = 0x123f;
    t70 = *G<u8>(r1 + 0x76);
    r0 = t70;
    if (t70 == 0) goto L_274064;
    goto L_274070;
L_273ecc:
    *G<u32>(r2) = 0x1240;
    t71 = *G<u8>(r1 + 0x77);
    r0 = t71;
    if (t71 == 0) goto L_274064;
    goto L_274070;
L_273ee4:
    *G<u32>(r2) = 0x1241;
    t72 = *G<u8>(r1 + 0x78);
    r0 = t72;
    if (t72 == 0) goto L_274064;
    goto L_274070;
L_273efc:
    *G<u32>(r2) = 0x1242;
    t73 = *G<u8>(r1 + 0x79);
    r0 = t73;
    if (t73 == 0) goto L_274064;
    goto L_274070;
L_273f14:
    *G<u32>(r2) = 0x1243;
    t74 = *G<u8>(r1 + 0x7a);
    r0 = t74;
    if (t74 == 0) goto L_274064;
    goto L_274070;
L_273f2c:
    *G<u32>(r2) = *G<u32>(((fr + 0) + (r3 << 4)) + ((u32)*G<u8>(r1 + 0x7f) << 2));
    t77 = *G<u8>(r1 + 0x7f);
    r0 = t77;
    r12 = fr + 0;
    r3 = (fr + 0) + (r3 << 4);
    if (t77 == 0) goto L_274064;
    goto L_274070;
L_273f50:
    *G<u32>(r2) = *G<u32>(((fr + 0x20) + (r3 << 4)) + ((u32)*G<u8>(r1 + 0x81) << 2));
    t80 = *G<u8>(r1 + 0x81);
    r0 = t80;
    r12 = fr + 0x20;
    r3 = (fr + 0x20) + (r3 << 4);
    if (t80 == 0) goto L_274064;
    goto L_274070;
L_273f74:
    t81 = *G<u8>(r1 + 0x83);
    *G<u32>(r2) = *G<u32>(((fr + 0x40) + (r3 << 4)) + (t81 << 2));
    t83 = *G<u8>(r1 + 0x83);
    r12 = t81;
    r0 = t83;
    if (t83 == 0) goto L_274064;
    goto L_274070;
L_273f98:
    t84 = *G<u8>(r1 + 0x85);
    *G<u32>(r2) = *G<u32>(((fr + 0x60) + (r3 << 4)) + (t84 << 2));
    t86 = *G<u8>(r1 + 0x85);
    r12 = t84;
    r0 = t86;
    if (t86 == 0) goto L_274064;
    goto L_274070;
L_273fbc:
    *G<u32>(r2) = *G<u32>(((fr + 0x80) + (r3 << 4)) + ((u32)*G<u8>(r1 + 0x7e) << 2));
    t89 = *G<u8>(r1 + 0x7e);
    r0 = t89;
    r12 = fr + 0x80;
    r3 = (fr + 0x80) + (r3 << 4);
    if (t89 == 0) goto L_274064;
    goto L_274070;
L_273fe0:
    *G<u32>(r2) = *G<u32>(((fr + 0xa0) + (r3 << 4)) + ((u32)*G<u8>(r1 + 0x80) << 2));
    t92 = *G<u8>(r1 + 0x80);
    r0 = t92;
    r12 = fr + 0xa0;
    r3 = (fr + 0xa0) + (r3 << 4);
    if (t92 == 0) goto L_274064;
    goto L_274070;
L_274004:
    t93 = *G<u8>(r1 + 0x82);
    *G<u32>(r2) = *G<u32>(((fr + 0xc0) + (r3 << 4)) + (t93 << 2));
    t95 = *G<u8>(r1 + 0x82);
    r12 = t93;
    r0 = t95;
    if (t95 == 0) goto L_274064;
    goto L_274070;
L_274028:
    t96 = *G<u8>(r1 + 0x84);
    *G<u32>(r2) = *G<u32>(((fr + 0xe0) + (r3 << 4)) + (t96 << 2));
    t98 = *G<u8>(r1 + 0x84);
    r12 = t96;
    r0 = t98;
    if (t98 == 0) goto L_274064;
    goto L_274070;
L_27404c:
    *G<u32>(r2) = 0x1239;
    t99 = *G<u16>(r1 + 0x52);
    r0 = t99;
    if (t99 == 0) goto L_274070;
L_274060:
    r0 = 0;
L_274064:
    return r0;
L_274070:
    return 1;
}

// 0x276aa0: machine-generated draft
// not decompiled yet: sub_1500FC, sub_161474, sub_164710, sub_1A1B74, sub_28D284, sub_2927AC
GFUNC(0x276aa0, u32, sub_276AA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_276b14{}, cnd_276b3c{};
    t1 = (u32)sub_28D284(r0);
    *G<u32>(t1) = 0x2e06a4;
    t2 = (u32)sub_161474(t1 + 0x3c, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_1500FC(t2 + 0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_2927AC(t3 + 0x3b4);
    t5 = (u32)sub_1A1B74(t4 + 0x74);
    *G<u8>(t5 + 0xc9a) = 0;
    *G<u32>(t5 + 0xcc8) = 0;
    *G<u32>(t5 + 0xccc) = 0;
    t6 = (u32)HAND(Game_Alloc_B(0x24));
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r12 = 0;
    f0 = u2f(0);
    f1 = u2f(0);
    r4 = 0;
    r6 = t5 + 0xb90;
    r5 = t5 - 0x470;
    if (t6 != 0) {
        *G<u8>(r0 + 0x21) = r4;
        *G<u8>(r0 + 0x20) = r4;
        r2 = 0;
        r12 = r0;
        r1 = 0;
        r3 = 0xffffffff;
    L_276b14:
        *G<u32>(r0 + (r2 << 2)) = r3;
        *G<u32>(r0 + ((r2 + 1) << 2)) = r3;
        cnd_276b14 = (s32)(r1 + 2) < (s32)8;
        r2 = r2 + 2;
        r1 = r1 + 2;
        if (cnd_276b14) goto L_276b14;
    }
    *G<u32>(r6 + 0x10c) = r12;
    r8 = 0x1528;
    r4 = 0;
L_276b3c:
    t7 = (u32)HAND(Game_Alloc_B(r8));
    if (t7 != 0) { t8 = (u32)sub_164710(t7); }
    *G<u32>((r5 + (r4 << 2)) + 0x404) = ((t7 != 0) ? t8 : t7);
    *G<u32>((r5 + (r4 << 2)) + 0x434) = r8;
    cnd_276b3c = (s32)(r4 + 1) < (s32)0xc;
    r0 = ((t7 != 0) ? t8 : t7);
    r1 = r5 + (r4 << 2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_276b3c) goto L_276b3c;
    t9 = (u32)HAND(Game_Alloc_B(r8));
    if (t9 != 0) { t10 = (u32)sub_164710(t9); }
    *G<u32>(r6 + 0x134) = ((t9 != 0) ? t10 : t9);
    t11 = (u32)HAND(Game_Alloc_B(8));
    r1 = 0;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) {
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0;
        r1 = 0;
        r2 = 0;
    }
    *G<u32>(r6 + 0x130) = r0;
    return r5;
}

// 0x277b00: machine-generated draft
// not decompiled yet: sub_14EC64, sub_155C8C, sub_1575E4, sub_1585F0, sub_158638, sub_158AAC, sub_158AF0, sub_158CAC, sub_166A30, sub_167448, sub_167890, sub_167D50, sub_167F5C, sub_168DBC, sub_16F0A4, sub_16FDB8, sub_16FE44, sub_1713A8, sub_17258C, sub_1725DC, sub_174E18, sub_174EB8, sub_174F78, sub_186AD4, sub_18B650, sub_18C238, sub_18C2B0, sub_1953B4, sub_195CAC, sub_196C54, sub_196E44, sub_1B4680, sub_1BA8A4, sub_1BA8CC, sub_1BA954, sub_1BA9BC, sub_1D253C, sub_1D6DBC, sub_1D8834, sub_1DDE58, sub_1DF898, sub_1DFC04, sub_1ED434, sub_1EDFA0, sub_1F3198, sub_205430, sub_20A514, sub_20D804, sub_291B74, sub_293C1C, sub_298850, sub_2988B0, sub_2A1C38
GFUNC(0x277b00, u32, sub_277B00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f5{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t107{}, t110{}, t112{}, t113{}, t114{}, t116{}, t118{}, t119{}, t121{}, t122{}, t123{}, t125{}, t127{}, t128{}, t129{}, t13{}, t131{}, t132{}, t133{}, t135{}, t136{}, t139{}, t14{}, t140{}, t141{}, t142{}, t144{}, t145{}, t146{}, t147{}, t149{}, t150{}, t151{}, t153{}, t155{}, t156{}, t157{}, t158{}, t160{}, t162{}, t164{}, t165{}, t167{}, t168{}, t169{}, t17{}, t170{}, t171{}, t173{}, t175{}, t176{}, t178{}, t179{}, t181{}, t183{}, t185{}, t188{}, t189{}, t19{}, t191{}, t192{}, t193{}, t195{}, t197{}, t200{}, t202{}, t204{}, t205{}, t206{}, t207{}, t208{}, t209{}, t21{}, t210{}, t211{}, t212{}, t214{}, t215{}, t216{}, t217{}, t218{}, t219{}, t22{}, t220{}, t221{}, t222{}, t225{}, t228{}, t229{}, t23{}, t231{}, t232{}, t233{}, t234{}, t235{}, t236{}, t238{}, t239{}, t24{}, t241{}, t243{}, t244{}, t246{}, t248{}, t249{}, t25{}, t251{}, t252{}, t254{}, t255{}, t256{}, t27{}, t29{}, t3{}, t30{}, t32{}, t34{}, t36{}, t37{}, t39{}, t40{}, t42{}, t43{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t55{}, t57{}, t59{}, t60{}, t62{}, t64{}, t66{}, t68{}, t69{}, t7{}, t74{}, t76{}, t78{}, t79{}, t81{}, t82{}, t86{}, t88{}, t90{}, t91{}, t92{}, t95{}, t96{}, t97{}, t99{};
    float t111{}, t126{}, t186{}, t2{}, t213{}, t240{}, t52{}, t53{}, t67{}, t8{}, t83{}, t84{}, t9{}, t93{}, t94{};
    bool cnd_2780c4{}, cnd_27812c{}, cnd_2781b0{}, cnd_278494{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = *G<u32>(0x2ef870);
    t2 = *G<float>(t1 + 0x1bc);
    t3 = (u32)HAND(FrameRateIs60(G<App>(t1)));
    r4 = r0;
    r5 = 0x2ef870;
    f16 = t2;
    r1 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        t5 = (u32)sub_20D804(*G<u32>(r5));
        t7 = *G<u8>(*G<u32>(r5) + 0x11e);
        r0 = t7;
        r14 = 0;
        f0 = (float)t5;
        f16 = (float)t5 * f16;
        if (t7 != 0) goto L_278634;
    }
    t8 = *G<float>(r4 + 0x40);
    if (t8 >= 0.0f) { *G<float>(r4 + 0x40) = ((t8 >= 0.0f) ? (t8 - (((s32)f2u(f16) > (s32)0x3dcccccd) ? 0.10000000149011612f : f16)) : t8); }
    t9 = *G<float>(r4 + 0x48);
    if (t9 >= 0.0f) { *G<float>(r4 + 0x48) = ((t9 >= 0.0f) ? (t9 - (((s32)f2u(f16) > (s32)0x3dcccccd) ? 0.10000000149011612f : f16)) : t9); }
    t10 = *G<u32>(r4 + 0x3c);
    r1 = 0x3dcccccd;
    r0 = t10;
    f0 = ((t9 >= 0.0f) ? (t9 - (((s32)f2u(f16) > (s32)0x3dcccccd) ? 0.10000000149011612f : f16)) : t9);
    f17 = 0.0f;
    r6 = 0x2ef7a8;
    r11 = 0x2ef478;
    r10 = 0;
    f18 = 0.30000001192092896f;
    f16 = (((s32)f2u(f16) > (s32)0x3dcccccd) ? 0.10000000149011612f : f16);
    if ((t10 + 1) != 0) {
        t13 = (u32)sub_1ED434(*G<u32>(*G<u32>(0x2ef784)), 2);
        r5 = 0x2ef784;
        r1 = 0;
        r0 = t13;
        r14 = 0;
        if (t13 == 0) {
            t14 = *G<u32>(r4 + 0x3c);
            r0 = t14;
            if (t14 == 4) goto L_277c04;
            t17 = (u32)sub_1B4680(*G<u32>(*G<u32>(r5)), 0, 1, 2, f18, f1, 0, 0, f2, f3);
            r0 = t17;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
        }
    L_277bf0:
        t19 = *G<u8>(*G<u32>(r4 + 0x20) + 0x43a);
        r0 = t19;
        if (t19 != 0) goto L_278634;
        goto L_277c7c;
    L_277c04:
        t21 = *G<u32>(*G<u32>(r5));
        t22 = (u32)sub_1ED434(t21, 0);
        r0 = t22;
        f16 = 1.0f;
        r1 = 0;
        r5 = t21;
        r14 = 0;
        if (t22 == 0) {
            t23 = (u32)HAND(Channel_Set2(r5, 2, 1, 0, f16));
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t23;
            r14 = 0;
        }
        t24 = (u32)sub_1ED434(r5, 1);
        r1 = 0;
        r0 = t24;
        r14 = 0;
        if (t24 != 0) goto L_277bf0;
        t25 = (u32)HAND(Channel_Set2(r5, 0, 1, 1, f16));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t25;
        r14 = 0;
        goto L_277bf0;
    L_277c7c:
        t27 = (u32)sub_1BA9BC(*G<u32>(r4 + 0x18));
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t27 != 0) goto L_278634;
        t29 = (u32)HAND(Object_Lookup(*G<u32>(r11), 0x32));
        t30 = *G<u32>(r4 + 0x3c);
        r0 = t29;
        r1 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t29 != 0) {
            t32 = (u32)HAND(Object_SetAndNotify(*G<u32>(r6), r1, 1));
            r0 = t32;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t34 = (u32)HAND(Object_SetAndNotify(*G<u32>(r6), r1, 0));
            r0 = t34;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t36 = (u32)HAND(App_Field2d(*G<u32>(r11) + 0x3fc));
        r0 = t36;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t36 != 0xd) {
            t37 = *G<u32>(r4 + 0x3c);
            r0 = 0;
            if (t37 == 3) {
                t39 = *G<u8>(*G<u32>(0x2ecb04) + 0xb15c);
                t40 = *G<u32>(0x2ec8d0);
                t42 = *G<u32>(*G<u32>(t40 + 0x3d8));
                if (t42 > t39) { *G<u32>(t40 + 0x3e0) = t39; }
                if (t42 > t39) { *G<u8>(t40 + 0x3e8) = ((t42 > t39) ? 1 : t42); }
                t43 = (u32)HAND(Cursor_ElementAddr(t40 + 0x3d4, ((t42 <= t39) ? 0xffffffff : t39)));
                *G<u32>(t40 + 0x3e4) = t43;
                r0 = *G<u8>(t43 + 7);
                r1 = 0;
                r5 = t40 + 0x3d4;
                r2 = 0;
                r14 = 0;
            }
            HAND(Bgm_Update(r0, *G<float>(0x2d1b38)));
            r2 = 0;
            r1 = 0;
            r0 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r4 + 0x29) = r10;
        return 1;
    }
    t47 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t48 = xr.r1;
    t49 = *G<u32>(r4);
    t50 = *G<u32>(t49);
    r0 = t49;
    r1 = t48;
    r2 = 0;
    r14 = 0;
    r7 = 0x2ef720;
    r8 = t50;
    if (t50 != 0) {
        t51 = *G<u32>(r8 + 0x10);
        t52 = *G<float>(t51 + 0x1c);
        t53 = *G<float>(t51 + 0x14);
        t55 = (u32)sub_168DBC(*G<u32>(r7), 0, 0, 0, t53, t52);
        r0 = t55;
        f1 = t52;
        f0 = t53;
        r14 = 0;
    }
    t57 = (u32)sub_293C1C(*G<u32>(r4 + 0x1c), r4, r2, r3, f16);
    t59 = (u32)sub_1BA954(*G<u32>(r4 + 0x1c), 0, 0, 0, 0.0f);
    t60 = (u32)(s32)*G<s8>(r4 + 0x2c);
    r0 = t59;
    r1 = t60;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t59;
    if (t60 != t59) {
        *G<u8>(r4 + 0x2c) = r5;
        t62 = (u32)sub_196E44(*G<u32>(r4 + 0x20), r5, 0, r3, f0, f1, 0, 0, f2, f3);
        t64 = (u32)sub_18C2B0(*G<u32>(r4 + 0x24), r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t64;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t66 = (u32)sub_205430(*G<u32>(0x2ef77c));
    t67 = xr.s0;
    *G<u32>(fr + 0x38) = t66;
    t68 = *G<u32>(r11);
    t69 = *G<u8>(t68 + 0x3fd);
    r0 = t68;
    r1 = 0;
    r14 = 0;
    f0 = t67;
    r9 = t69;
    if (t69 == 2) {
        *G<float>(r4 + 0x30) = f17;
        *G<u32>(r4 + 0x34) = *G<u32>(r0 + 0x400);
        t74 = *G<u32>(*G<u32>(*G<u32>(*G<u32>(r4)) + 0x10) + 0x1c);
        *G<u32>(r4 + 0x38) = t74;
        r0 = t74;
    }
    *G<u16>(fr + 0x24) = 0;
    *G<u8>(fr + 0x28) = 0;
    *G<u32>(fr + 0x20) = 0;
    *G<u16>(fr + 0x26) = 0;
    *G<u8>(fr + 0x29) = 0;
    *G<u32>(fr + 0x2c) = 0;
    t76 = (u32)sub_1BA9BC(*G<u32>(r4 + 0x18));
    r0 = t76;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t76 == 0) {
        t78 = (u32)sub_1BA954(*G<u32>(r4 + 0x1c), 0, r2, r3, f0);
        r0 = t78;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t78 == 0) {
            t79 = *G<u32>(r4 + 0x3c);
            r0 = t79;
            r6 = (((t79 + 1) != 0) ? 1 : r6);
            if ((t79 + 1) == 0) goto L_277ebc;
        L_277e74:
            if (r6 == 0) goto L_277ed8;
            goto L_278098;
        L_277ebc:
            t81 = *G<u32>(*G<u32>(r6) + 0x18);
            r0 = t81;
            r6 = (((t81 + 1) == 0) ? 0 : r6);
            if ((t81 + 1) == 0) goto L_277e74;
        }
    }
    r6 = 1;
    goto L_278098;
L_277ed8:
    *G<u32>(fr + 0x3c) = 0;
    r5 = 0;
    r10 = 0;
    if (r8 != 0) {
        *G<u32>(fr + 0) = fr + 0x44;
        t82 = *G<u32>(r8 + 0x10);
        t83 = *G<float>(t82 + 0x1c);
        t84 = *G<float>(t82 + 0x14);
        t86 = (u32)sub_1BA8CC(*G<u32>(r7), fr + 0x30, fr + 0x34, fr + 0x40, t84, t83, *G<u32>(fr + 0));
        r0 = t86;
        r3 = 0;
        r2 = fr + 0x34;
        r1 = 0;
        r14 = 0;
        if (t86 != 0) {
            t88 = *G<u32>(fr + 0x30);
            t90 = (u32)sub_1BA8A4(0, t88, *G<u32>(fr + 0x34));
            t91 = (u32)sub_1D6DBC(t90);
            *G<u32>(fr + 0x3c) = t91;
            t92 = (u32)sub_2A1C38(t90);
            r3 = 0;
            r0 = t92;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r7 = t90;
            r10 = t92;
            if (t92 != 0) {
                t93 = *G<float>(fr + 0x40);
                f0 = fabsf((t93 - 0.5f));
                f1 = 0.5f;
                r0 = 0x3dcccccd;
                r1 = f2u(fabsf((t93 - 0.5f)));
                if ((s32)f2u(fabsf((t93 - 0.5f))) <= (s32)0x3dcccccd) goto L_277ffc;
                t94 = *G<float>(fr + 0x44);
                f0 = fabsf((t94 - f1));
                r1 = f2u(fabsf((t94 - f1)));
                r10 = (((s32)f2u(fabsf((t94 - f1))) > (s32)r0) ? 0 : r10);
            } else {
                t95 = *G<u32>(fr + 0x3c);
                r0 = t95;
                if (t95 != 0) {
                    t96 = *G<u8>(r7);
                    t97 = *G<u32>(0x2ec8d0);
                    t99 = *G<u32>(*G<u32>(t97 + 0x448));
                    if (t99 > t96) { *G<u32>(t97 + 0x450) = t96; }
                    if (t99 > t96) { *G<u8>(t97 + 0x458) = ((t99 > t96) ? 1 : t99); }
                    t100 = (u32)HAND(Cursor_ElementAddr(t97 + 0x444, ((t99 <= t96) ? 0xffffffff : t96)));
                    *G<u32>(t97 + 0x454) = t100;
                    t101 = *G<u32>(t100 + 0x10c);
                    t102 = (((t101 & 0x200) != 0) ? ((((t101 & 0x100) != 0) ? 1 : r5) | 2) : (((t101 & 0x100) != 0) ? 1 : r5));
                    t103 = (((t101 & 0x800) != 0) ? ((((t101 & 0x400) != 0) ? (t102 | 4) : t102) | 8) : (((t101 & 0x400) != 0) ? (t102 | 4) : t102));
                    r0 = t101;
                    r1 = 0;
                    r7 = t97 + 0x444;
                    r2 = 0;
                    r14 = 0;
                    r5 = t103;
                }
            }
        }
    }
L_277ffc:
    *G<u32>(fr + 0) = r5;
    t104 = *G<u32>(r4 + 4);
    t105 = *G<u32>(fr + 0x3c);
    t107 = (u32)sub_167D50(*G<u32>(t104), fr + 4, t105, r10, f16, 0.0f, *G<u32>(fr + 0));
    t110 = *G<u32>(*G<u32>(*G<u32>(r4 + 4)) + 0x14);
    r0 = t110;
    r2 = 0;
    r3 = 0;
    r1 = 0x41200000;
    r14 = 0;
    if ((s32)t110 > (s32)0x41200000) {
        t111 = *G<float>(r4 + 0x40);
        f0 = t111;
        if (t111 < f17) {
            t112 = (u32)sub_1D253C(0x46, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t112;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t112 == 0) {
                t113 = (u32)sub_1F3198(0x46, 0, r2, 0, f0, f1, 0, 0, f2, f3);
                t114 = xr.r1;
                *G<float>(r4 + 0x40) = f18;
                r0 = t113;
                r1 = t114;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    t116 = *G<u32>(*G<u32>(r4 + 4));
    t118 = (u32)sub_196C54(*G<u32>(r4 + 0x20), t116, r4 + 0x30, r6, f16, f1, 0, 0, f2, f3);
    t119 = *G<u32>(r8 + 0x10);
    t121 = (u32)sub_1713A8(*G<u32>(r4 + 0x14), t119 + 0x14, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t121;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_278098:
    t122 = *G<u8>(r4 + 0x2a);
    r0 = t122;
    if (t122 != 0) {
        t123 = *G<u32>(r4 + 8);
        r0 = t123;
        if ((s32)t123 >= (s32)2) {
            t125 = *G<u32>(*G<u32>(r4 + 4));
            t126 = *G<float>(t125 + 0x14);
            r0 = t125;
            r5 = 1;
            r7 = 0xfffffffc;
            f18 = t126;
        L_2780c4:
            t127 = *G<u32>(r4 + 4);
            t128 = *G<u32>(t127 + (r7 + (r5 << 2)));
            t129 = (u32)(s32)*G<s8>(r4 + 0x2d);
            t131 = (u32)sub_167890(*G<u32>(t127 + (r5 << 2)), t128, 0, t129, f16, f18);
            t132 = *G<u32>(r4 + 8);
            cnd_2780c4 = (s32)t132 > (s32)(r5 + 1);
            r0 = t132;
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r14 = 0;
            r5 = r5 + 1;
            if (cnd_2780c4) goto L_2780c4;
        }
    }
    t133 = *G<u32>(r8 + 0x10);
    t135 = (u32)sub_1725DC(*G<u32>(r4 + 0x14), t133 + 0x14, r4 + 0x30, 0, f0);
    r1 = 0;
    r0 = t135;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r9 == 2) {
        t136 = *G<u32>(r4 + 8);
        r0 = t136;
        r7 = r4 + 0x30;
        r5 = 0;
        if ((s32)t136 > (s32)0) {
        L_27812c:
            t139 = (u32)sub_291B74(*G<u32>(*G<u32>(r4) + ((r5 + (r5 << 1)) << 6)), r9, r7);
            t140 = *G<u32>(r4 + 8);
            cnd_27812c = (s32)t140 > (s32)(r5 + 1);
            r0 = t140;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = r5 + 1;
            if (cnd_27812c) goto L_27812c;
        }
    }
    t141 = *G<u8>(r4 + 0x2b);
    if (t141 == 0) { t142 = *G<u32>(r4 + 0xc); }
    r0 = ((t141 == 0) ? t142 : t141);
    r7 = 4;
    r1 = ((t141 == 0) ? r8 : r1);
    if (t141 != 0) {
        t144 = (u32)HAND(Object_Lookup(*G<u32>(r11), 0xd));
        t145 = *G<u32>(r4 + 8);
        if ((s32)t145 > (s32)0) { t146 = *G<u32>(r4); }
        r0 = 0;
        r1 = t146;
        r2 = t144;
        r3 = t145;
        r14 = 0;
        if ((s32)t145 > (s32)0) {
        L_278190:
            t147 = *G<u8>(r1 + (r7 + ((r0 + (r0 << 1)) << 6)));
            r12 = t147;
            if (t147 == r2) {
                r0 = r1 + ((r0 + (r0 << 1)) << 6);
                goto L_2781c0;
            }
            cnd_2781b0 = (s32)r3 > (s32)(r0 + 1);
            r0 = r0 + 1;
            if (cnd_2781b0) goto L_278190;
        }
        r0 = *G<u32>(r4);
    L_2781c0:
        t149 = *G<u32>(r0);
        t150 = *G<u32>(r4 + 0xc);
        r1 = t149;
        r0 = t150;
    }
    t151 = (u32)sub_166A30(r0, r1, 0, 0, 0.0f, f1);
    t153 = (u32)sub_1BA9BC(*G<u32>(r4 + 0x18));
    r0 = t153;
    r1 = t153;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t153 != 0) {
        t155 = *G<u32>(*G<u32>(r4 + 0x18));
        r0 = t155;
        if (t155 != 0) {
            t156 = *G<u16>(r0 + 4);
            t157 = (((t156 != 0xd5) && (t156 != 0xdf)) ? (t156 == 0xe0) : ((t156 == 0xd5) || (t156 == 0xdf)));
            r0 = t156;
            r1 = ((t157 != 0) ? 0 : r1);
        }
    }
    r0 = r6 & ~r1;
    if ((r6 & ~r1) == 0) {
        t158 = *G<u32>(r8 + 0x10);
        t160 = (u32)sub_18C238(*G<u32>(r4 + 0x24), t158 + 0x14, r4 + 0x30, r3, f16, 0.0f, 0, 0, f2, f3);
        r1 = 0;
        r0 = t160;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t162 = (u32)sub_1BA9BC(*G<u32>(r4 + 0x18));
    r0 = t162;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t162 == 0) {
        t164 = (u32)sub_1BA954(*G<u32>(r4 + 0x1c), 0, r2, r3, f0);
        r0 = t164;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t164 == 0) {
            t165 = *G<u32>(r8 + 0x10);
            t167 = (u32)sub_18B650(*G<u32>(r4 + 0x18), t165 + 0x14);
            r1 = 0;
            r0 = t167;
            r14 = 0;
            if (t167 == 0) {
                t168 = *G<u16>(fr + 0x24);
                r0 = t168;
                if (t168 != 0) {
                    if (r0 != 0xa) {
                        if (r0 != 0x14) goto L_278634;
                    } else {
                        t169 = *G<u32>(fr + 0x20);
                        r0 = t169;
                        if (t169 == 0) goto L_278634;
                        t170 = *G<u8>(r0 + 0x6a);
                        r1 = r0;
                        r0 = t170;
                        if (t170 != 0) {
                            t171 = *G<u8>(r1 + 0x6c);
                            r0 = t171;
                            if (t171 == 0) goto L_2782c8;
                        }
                        t173 = (u32)sub_158CAC(*G<u32>(r4 + 0x18), r1);
                        r0 = t173;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        goto L_278634;
                    L_2782c8:
                        t175 = (u32)sub_158AF0(*G<u32>(r4 + 0x18), r1);
                        r0 = t175;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        goto L_278634;
                    }
                    t176 = *G<u32>(fr + 0x20);
                    r0 = t176;
                    if (t176 == 0) goto L_278634;
                    t178 = (u32)sub_1585F0(*G<u32>(r4 + 0x18), 0, r0);
                    t179 = *G<u32>(r11);
                    *G<u8>(t179 + 0x3ed) = 1;
                    *G<u8>(t179 + 0x3ec) = 0;
                    t181 = (u32)sub_14EC64(t179 + 0x48, *G<u8>(r0 + 0x64));
                    *G<u32>(*G<u32>(r11) + 0x3cc) = t181;
                    t183 = (u32)sub_1DFC04(1);
                    t185 = (u32)sub_1DF898(0x13, 0, 0, 0, *G<float>(0x2d1b38), f1, 0, 0, f2, f3);
                    t186 = xr.s0;
                    r5 = r0;
                    r2 = 0;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t186;
                    r0 = t185;
                } else {
                    t188 = (u32)sub_1BA954(*G<u32>(r4 + 0x1c), 0, r2, r3, f0);
                    r0 = t188;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t188 != 0) goto L_2783ec;
                    t189 = *G<u32>(r8 + 0x10);
                    t191 = (u32)sub_1953B4(*G<u32>(r4 + 0x20), t189 + 0x14, 0, 0, f0);
                    r1 = 0;
                    r0 = t191;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r5 = t191;
                    if (t191 == 0) goto L_2783ec;
                    t192 = (u32)sub_16F0A4(r0, r8);
                    t193 = *G<u32>(r11);
                    *G<u8>(t193 + 0x3eb) = t192;
                    *G<u32>(t193 + 0x3cc) = *G<u32>(r5 + 0xc);
                    t195 = (u32)sub_1DFC04(1);
                    t197 = (u32)sub_1DF898(0x13, 0, 0, 0, *G<float>(0x2d1b38), 0.0f, 0, 0, 0.0f, 0.0f);
                    t200 = (u32)sub_195CAC(*G<u32>(r4 + 0x20), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                    t202 = (u32)sub_17258C(*G<u32>(r4 + 0x14), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                    t204 = (u32)sub_186AD4(*G<u32>(0x2ef708), 1);
                    r1 = 1;
                    r0 = t204;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                *G<u32>(r4 + 0x3c) = r7;
                goto L_278634;
            L_2783ec:
                t205 = *G<u32>(r4 + 0x44);
                *G<u32>(r4 + 0x44) = t205 + 1;
                r0 = t205 + 1;
                r9 = 0;
                if (((t205 + 1) & 1) != 0) {
                    t206 = *G<u32>(r4 + 8);
                    r0 = t206;
                    r5 = 0;
                    if ((s32)t206 > (s32)0) {
                    L_278414:
                        t207 = *G<u32>(r4 + 4);
                        t208 = *G<u32>(r4 + 0x14);
                        t209 = *G<u32>(t207 + (r5 << 2));
                        t210 = *G<u32>(t209);
                        t211 = *G<u32>(t210 + 0x10);
                        t212 = (u32)sub_174EB8(t208, t211 + 0x14, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
                        r0 = t212;
                        r2 = 0;
                        r7 = t209;
                        r6 = t210;
                        r1 = t211 + 0x14;
                        r3 = 0;
                        r14 = 0;
                        if (t212 != 0) {
                            t213 = *G<float>(r0 + 0x64);
                            t214 = (u32)sub_167F5C(r7, ftos(t213), 0, 0, t213, u2f(ftos(t213)), 0, 0, f2, f3);
                            r0 = t214;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            if (t214 == 0) goto L_278494;
                            t215 = *G<u32>(r6 + 0x10);
                            t216 = *G<u32>(r4 + 0x24);
                            t217 = (u32)sub_167448(t216, t215 + 0x14, t216, r3, f0, 0.0f, 0, 0, f2, f3);
                            r0 = t217;
                            r2 = 0;
                            r9 = 1;
                            r1 = 0;
                            r3 = 0;
                            r14 = 0;
                        } else {
                            t218 = (u32)sub_167F5C(r7, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                            r1 = 0;
                            r0 = t218;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                        }
                    L_278494:
                        t219 = *G<u32>(r4 + 8);
                        cnd_278494 = (s32)t219 > (s32)(r5 + 1);
                        r0 = t219;
                        r5 = r5 + 1;
                        if (cnd_278494) goto L_278414;
                        if (r9 != 0) {
                            t220 = *G<u32>(r4 + 0x48);
                            r0 = t220;
                            r1 = 0x3727c5ac;
                            if ((s32)t220 < (s32)0x3727c5ac) {
                                *G<float>(r4 + 0x48) = 0.20000000298023224f;
                                t221 = (u32)sub_1F3198(0x59, 0, r2, 0, 0.20000000298023224f, f1, 0, 0, f2, f3);
                                t222 = xr.r1;
                                r0 = t221;
                                r1 = t222;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                            }
                            t225 = (u32)sub_298850(*G<u32>(*G<u32>(r4 + 0x1c) + 0x4ee4));
                            r0 = t225;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            if (t225 == 0) {
                                t228 = (u32)sub_2988B0(*G<u32>(*G<u32>(r4 + 0x1c) + 0x4ee4), 0, 0, 0, f0, f1, 0, 0, f2, f3);
                                r0 = t228;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                            }
                        }
                    }
                }
                t229 = *G<u32>(r8 + 0x10);
                t231 = (u32)sub_174E18(*G<u32>(r4 + 0x14), t229 + 0x14);
                r0 = t231;
                r1 = t231;
                r14 = 0;
                if (t231 != 0) {
                    t232 = *G<u32>(0x2ecb04);
                    t233 = *G<u32>(r4 + 0x18);
                    t234 = (u32)(s32)*G<s16>(t232 + 0xafcc);
                    t235 = (u32)sub_1EDFA0(t233, r1, t234);
                    r0 = t235;
                    r2 = 0;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                } else {
                    t236 = *G<u32>(fr + 0x38);
                    r1 = 0x601;
                    r0 = t236;
                    if ((t236 & 0x601) != 0) {
                        t238 = (u32)sub_1D8834(*G<u32>(r4 + 0x1c) + 0x4ee8);
                        r0 = t238;
                        r1 = 0;
                        r14 = 0;
                        if (t238 == 0) {
                            t239 = (u32)sub_1DDE58(fr + 0x30, r8);
                            t240 = *G<float>(0x2d0bdc);
                            t241 = *G<u32>(r8 + 0x10);
                            t243 = (u32)sub_16FDB8(*G<u32>(r4 + 0x14), t241 + 0x14, 0, 0, t240 + 10.0f);
                            r1 = 0;
                            r0 = t243;
                            r2 = t243;
                            r14 = 0;
                            r5 = fr + 0x30;
                            f16 = t240 + 10.0f;
                            r6 = t241 + 0x14;
                            if (t243 != 0) {
                                t244 = *G<u32>(r4 + 0x18);
                                t246 = (u32)sub_1575E4(t244, *G<u16>(r2 + 0x56), r2, 0, f0);
                                r0 = t246;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                            } else {
                                t248 = (u32)sub_16FE44(*G<u32>(r4 + 0x14), r6, r5);
                                r0 = t248;
                                r2 = 0;
                                r1 = t248;
                                r3 = 0;
                                r14 = 0;
                                if (t248 != 0) {
                                    t249 = *G<u8>(r1 + 0x6d);
                                    r0 = *G<u32>(r4 + 0x18);
                                    if (t249 != 0) {
                                        t251 = (u32)sub_158638(r0, r1);
                                        r0 = t251;
                                        r1 = 0;
                                        r2 = 0;
                                        r3 = 0;
                                        r14 = 0;
                                        goto L_278634;
                                    }
                                    t252 = (u32)sub_155C8C(r0, r1);
                                    r0 = t252;
                                    r1 = 0;
                                    r2 = 0;
                                    r3 = 0;
                                    r14 = 0;
                                } else {
                                    t254 = (u32)sub_174F78(*G<u32>(r4 + 0x14), r6, 0, 0, f16);
                                    if (t254 != 0) { t255 = *G<u32>(r4 + 0x18); }
                                    if (t254 != 0) { t256 = (u32)sub_158AAC(((t254 != 0) ? t255 : t254), t254); }
                                    r0 = ((t254 != 0) ? t256 : ((t254 != 0) ? t255 : t254));
                                    r1 = t254;
                                    r14 = 0;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_278634:
    return 0;
}

// 0x278964: machine-generated draft
// not decompiled yet: sub_153A24, sub_164D3C, sub_1668A8, sub_167808, sub_16D04C, sub_16D1A8, sub_16F578, sub_170B18, sub_18C1DC, sub_18C69C, sub_1950EC, sub_1E2430, sub_1E247C, sub_1E24A4, sub_1E257C, sub_1ED578, sub_1EDC50, sub_1F3C04, sub_1F7AA8, sub_2035F4, sub_27683C, sub_2927D0
GFUNC(0x278964, u32, sub_278964, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t100{}, t101{}, t103{}, t11{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t22{}, t24{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t38{}, t39{}, t47{}, t49{}, t5{}, t52{}, t53{}, t54{}, t56{}, t58{}, t60{}, t62{}, t64{}, t66{}, t68{}, t7{}, t70{}, t71{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t82{}, t84{}, t85{}, t87{}, t88{}, t89{}, t9{}, t91{}, t92{}, t94{}, t96{}, t98{};
    float t104{}, t36{}, t37{}, t40{}, t41{}, t42{}, t43{}, t44{};
    bool cnd_2789ec{}, cnd_278c34{}, cnd_278c5c{}, cnd_278d50{};
    const Frame fr(160);   // 160 bytes of locals
    t2 = (u32)HAND(Table_EntryAddr(*G<u32>(0x2ef7a8), 1));
    t3 = *G<u32>(t2);
    r4 = r0;
    r1 = 1;
    r14 = 0;
    r10 = 0x2ef478;
    r0 = t3;
    if (t3 == 4) {
        t5 = (u32)HAND(Object_Lookup(*G<u32>(r10), 0x53));
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 == 0) goto L_2789b4;
    }
    t7 = (u32)sub_164D3C(*G<u32>(0x2ec890), 0, 0, r3);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2789b4:
    t8 = (u32)sub_16D04C(r4);
    t9 = (u32)sub_16D1A8(r4);
    t11 = *G<u8>(*G<u32>(r10) + 0x3ff);
    if (t11 != 0) { *G<float>(fr + 4) = 0.0f; }
    r0 = t11;
    r1 = 0;
    r14 = 0;
    f17 = 0.0f;
    r11 = ((t11 == 0) ? 0 : ((t11 != 0) ? 1 : r11));
    r5 = ((t11 != 0) ? 0 : r5);
    if (t11 != 0) {
    L_2789ec:
        HAND(Table_WriteWords(*G<u32>(r10), 0x35, r5, fr + 4));
        cnd_2789ec = (s32)(r5 + 1) < (s32)8;
        r0 = 0;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r5 = r5 + 1;
        if (cnd_2789ec) goto L_2789ec;
    }
    t14 = (u32)sub_16F578(*G<u32>(r4 + 0x14), 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t15 = *G<u32>(r10);
    t16 = *G<u32>(r4 + 0x10);
    t17 = *G<u32>(0x2ef708);
    t18 = *G<u8>(t15 + 0x3fd);
    *G<u32>(t17 + 0x18) = t16;
    t20 = (u32)sub_18C69C(*G<u32>(r4 + 0x10), ((t18 != 2) ? 0 : ((t18 == 2) ? 1 : t16)), 0, 0, 0.0f);
    *G<u32>(fr + 0x30) = 0x307;
    t22 = (u32)sub_170B18(*G<u32>(r4 + 0x14), fr + 0x40, fr + 0x14, fr + 0x4c);
    *G<u32>(r4 + 8) = 8;
    r0 = 8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t18;
    r7 = 0;
    f18 = 100.0f;
    f19 = 80.0f;
    f20 = 40.7436637878418f;
    r5 = 0;
L_278a78:
    t24 = (u32)sub_27683C(0, r5);
    r0 = t24;
    r1 = r5;
    r14 = 0;
    r6 = t24;
    if ((s32)t24 >= (s32)0) {
        t26 = (u32)sub_1ED578(0, (u32)(u16)r6, r2);
        r1 = 0;
        r0 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t26 >= (s32)0) {
            *G<u32>(fr + 0) = r8;
            t27 = *G<u32>(r4);
            t28 = (u32)(s32)*G<s8>(r4 + 0x28);
            t30 = (u32)sub_167808(t27 + ((r7 + (r7 << 1)) << 6), t28, r6, *G<u32>(fr + 0x30), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            t31 = *G<u32>(r4);
            *G<u32>(*G<u32>(r4 + 4) + (r7 << 2)) = t31 + ((r7 + (r7 << 1)) << 6);
            t33 = *G<u32>(r4 + 0x14);
            t34 = *G<u32>(t31 + ((r7 + (r7 << 1)) << 6));
            t35 = (u32)(s32)*G<s8>(t33 + 1);
            *G<u32>(fr + 0) = t34;
            r0 = t34;
            r9 = t31 + ((r7 + (r7 << 1)) << 6);
            r1 = t35 | r11;
            r3 = 0;
            r2 = 0;
            r14 = 0;
            if ((t35 | r11) != 0) {
                t36 = *G<float>(fr + 0x14);
                *G<u32>(fr + 0x34) = r0;
                t37 = *G<float>(fr + 0x40);
                t38 = *G<u8>(fr + 0x4c);
                *G<float>(fr + 4) = t37;
                t39 = *G<u32>(fr + 0x44);
                *G<u32>(fr + 8) = t39;
                t40 = *G<float>(fr + 0x48);
                *G<float>(fr + 0xc) = t40;
                f16 = t36;
                f1 = t37;
                r1 = t38;
                r0 = t39;
                f0 = t40;
                if (r7 != 0) {
                    if (r1 == 1) goto L_278b9c;
                    if (r1 == 2) goto L_278bac;
                    if (r1 == 3) goto L_278bbc;
                    if (r1 == 4) goto L_278bd0;
                    t41 = subf_20BE04(0, 0, 0, 0, f16 * f20, 0.0f, 0, 0, f2);
                    t42 = *G<float>(fr + 4);
                    *G<float>(fr + 4) = t42 - t41 * f19;
                    t43 = subf_1FB544(0, 0, 0, 0, f16 * f20, t42 - t41 * f19);
                    t44 = *G<float>(fr + 0xc);
                    *G<float>(fr + 0xc) = t44 - t43 * f19;
                    t47 = (u32)sub_1E247C(0, *G<u8>(r9 + 4), 1);
                    f21 = f16 * f20;
                    f0 = t43;
                    r0 = t47;
                    r1 = 0;
                    r14 = 0;
                    f1 = t44 - t43 * f19;
                    r2 = 0;
                    r3 = 0;
                }
            L_278b78:
                t49 = (u32)sub_1F3C04(*G<u32>(fr + 0x34), fr + 4);
                *G<float>(fr + 0x58) = f17;
                *G<float>(fr + 0x5c) = f16;
                *G<float>(fr + 0x60) = f17;
                r0 = *G<u32>(fr + 0x34);
                r1 = fr + 0x58;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_278d18;
            L_278b9c:
                f1 = (float)r7;
                f0 = f0 - (float)r7 * f18;
                goto L_278bc8;
            L_278bac:
                f0 = (float)r7;
                f1 = f1 + (float)r7 * f18;
                goto L_278bdc;
            L_278bbc:
                f1 = (float)r7;
                f0 = f0 + (float)r7 * f18;
            L_278bc8:
                *G<float>(fr + 0xc) = f0;
                goto L_278b78;
            L_278bd0:
                f0 = (float)r7;
                f1 = f1 - (float)r7 * f18;
            L_278bdc:
                *G<float>(fr + 4) = f1;
                goto L_278b78;
            }
            *G<u32>(fr + 0x34) = 0;
            *G<u32>(fr + 0x38) = 0;
            *G<u32>(fr + 0x3c) = 0;
            HAND(Table_ReadWords(*G<u32>(r10), 0x34, r7, fr + 0x34));
            t52 = *G<u32>(fr + 0x34);
            r0 = (((s32)t52 < (s32)0x49742400) ? 0 : 1);
            r3 = 0;
            r2 = 0x49742400;
            r1 = t52;
            r14 = 0;
            f0 = fabsf((float)(((s32)t52 < (s32)0x49742400) ? 0 : 1));
            if (fabsf((float)(((s32)t52 < (s32)0x49742400) ? 0 : 1)) == f17) {
                t53 = *G<u32>(fr + 0x38);
                cnd_278c34 = fabsf((float)(((s32)t53 < (s32)r2) ? 0 : (((s32)t53 >= (s32)r2) ? 1 : r3))) != f17;
                r0 = t53;
                f0 = fabsf((float)(((s32)t53 < (s32)r2) ? 0 : (((s32)t53 >= (s32)r2) ? 1 : r3)));
                r3 = (((s32)t53 < (s32)r2) ? 0 : (((s32)t53 >= (s32)r2) ? 1 : r3));
                if (!(cnd_278c34)) {
                    t54 = *G<u32>(fr + 0x3c);
                    cnd_278c5c = fabsf((float)(((s32)t54 < (s32)r2) ? 0 : (((s32)t54 >= (s32)r2) ? 1 : r2))) == f17;
                    r3 = t54;
                    f0 = fabsf((float)(((s32)t54 < (s32)r2) ? 0 : (((s32)t54 >= (s32)r2) ? 1 : r2)));
                    r2 = (((s32)t54 < (s32)r2) ? 0 : (((s32)t54 >= (s32)r2) ? 1 : r2));
                    if (cnd_278c5c) goto L_278cd0;
                }
            }
            *G<float>(fr + 0x24) = f17;
            *G<float>(fr + 0x28) = f17;
            *G<float>(fr + 0x2c) = f17;
            t56 = (u32)sub_1F3C04(*G<u32>(fr + 0), fr + 0x24);
            r0 = t56;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_278cec;
        L_278cd0:
            *G<u32>(fr + 0x24) = r1;
            *G<u32>(fr + 0x28) = r0;
            *G<u32>(fr + 0x2c) = r3;
            t58 = (u32)sub_1F3C04(*G<u32>(fr + 0), fr + 0x24);
            r2 = 0;
            r1 = 0;
            r0 = t58;
            r3 = 0;
            r14 = 0;
        L_278cec:
            HAND(Table_ReadWords(*G<u32>(r10), 0x35, r7, fr + 0x14));
            t60 = *G<u32>(fr + 0x14);
            *G<float>(fr + 8) = f17;
            *G<u32>(fr + 0xc) = t60;
            *G<float>(fr + 0x10) = f17;
            r0 = *G<u32>(fr + 0);
            r3 = 0;
            r2 = 0;
            r1 = fr + 8;
            r14 = 0;
        L_278d18:
            t62 = (u32)sub_2035F4(r0, r1);
            t64 = (u32)sub_1E257C(*G<u32>(fr + 0), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t66 = (u32)sub_1E24A4(0, r6);
            r0 = t66;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t66 != 0) {
                t68 = (u32)sub_1E2430(*G<u32>(fr + 0), 0);
                r0 = t68;
                r1 = 0;
                r14 = 0;
            }
            r0 = r7 + 1;
            r7 = (r7 + 1) & 0xff;
        }
    }
    cnd_278d50 = (s32)(r5 + 1) < (s32)8;
    r5 = r5 + 1;
    if (cnd_278d50) goto L_278a78;
    *G<u32>(r4 + 8) = r7;
    t70 = (u32)sub_1EDC50(*G<u32>(r10));
    t71 = *G<u32>(r4 + 0x1c);
    t73 = (u32)sub_2927D0(t71, r4, *G<u32>(r4 + 0x18));
    t74 = *G<u32>(r4);
    t75 = *G<u32>(r4 + 0x14);
    t76 = *G<u32>(t74);
    t77 = *G<u32>(0x2ecb04);
    t78 = *G<u8>(t75 + 2);
    t79 = *G<u32>(t76 + 0x10);
    t80 = *G<u8>(0xb15d + t77);
    *G<u32>(fr + 4) = 1 & ~t78;
    *G<u32>(fr + 0) = r8;
    t82 = (u32)sub_1950EC(*G<u32>(r4 + 0x20), t80, t77, t79 + 0x14, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t84 = *G<u8>(*G<u32>(0x2ecb04) + 0xb15c);
    t85 = *G<u32>(0x2ec8d0);
    t87 = *G<u32>(*G<u32>(t85 + 0x3d8));
    if (t87 > t84) { *G<u32>(t85 + 0x3e0) = t84; }
    if (t87 > t84) { *G<u8>(t85 + 0x3e8) = 1; }
    t88 = (u32)HAND(Cursor_ElementAddr(t85 + 0x3d4, ((t87 <= t84) ? 0xffffffff : t84)));
    *G<u32>(t85 + 0x3e4) = t88;
    t89 = *G<u8>(t88 + 5);
    t91 = (u32)sub_1668A8(*G<u32>(r4 + 0xc), t89, 0, 0);
    t92 = *G<u32>(r4 + 0x24);
    t94 = (u32)sub_18C1DC(t92, *G<u32>(0x2ecb04), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t96 = *G<u8>(*G<u32>(r4 + 0x14) + 2);
    t98 = (u32)sub_153A24(*G<u32>(r4 + 0x18), r4, (t96 & 4) >> 2, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t100 = (u32)HAND(App_Field2d(*G<u32>(r10) + 0x3fc));
    r0 = t100;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x2ecb04;
    r6 = t88;
    r5 = t85 + 0x3d4;
    if (t100 != 0xd) {
        t101 = *G<u8>(r6 + 7);
        t103 = (u32)sub_1F7AA8(t101, 0, 0, 0x2d1b38, *G<float>(0x2d1b38), f1, 0, 0, f2, f3);
        t104 = xr.s0;
        r3 = 0;
        r2 = 0;
        r0 = t103;
        r1 = 0;
        f0 = t104;
        r14 = 0;
    }
    return r0;
}

// 0x27946c: machine-generated draft
// not decompiled yet: sub_1BA7A8, sub_1D4990, sub_1EAD4C, sub_1FB164, sub_2009D8, sub_2054A8, sub_205580, sub_20A514
GFUNC(0x27946c, u32, sub_27946C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{};
    u32 t1{}, t19{}, t21{}, t22{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t32{}, t37{}, t42{}, t45{}, t47{}, t51{}, t55{}, t57{}, t59{}, t62{}, t65{}, t66{}, t68{}, t71{}, t72{}, t73{};
    float t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t38{}, t39{}, t40{}, t41{}, t43{}, t44{}, t5{}, t53{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2795c8{}, cnd_279734{}, cnd_279758{};
    const Frame fr(168);   // 168 bytes of locals
    *G<u32>(fr + 124) = r0;
    *G<u32>(fr + 128) = r1;
    t1 = *G<u8>(r0 + 0x10);
    r7 = r0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
        *G<u32>(fr + 0x24) = t3;
        t5 = *G<float>(t3 + 0x28);
        t6 = *G<float>(t3 + 0x1c);
        *G<float>(fr + 8) = t5 - t6;
        t7 = *G<float>(t3 + 0x2c);
        t8 = *G<float>(t3 + 0x20);
        *G<float>(fr + 0xc) = t7 - t8;
        t9 = *G<float>(t3 + 0x30);
        t10 = *G<float>(t3 + 0x24);
        *G<float>(fr + 0x10) = t9 - t10;
        r0 = f2u((t9 - t10));
        r1 = fr + 8;
        r2 = f2u((t5 - t6));
        r14 = 0;
        f0 = t9 - t10;
        f1 = t10;
        r12 = 0x3727c5ac;
        f25 = 1.0f;
        f20 = 0.0f;
        r3 = f2u((t7 - t8));
        if ((s32)f2u((t5 - t6)) < (s32)0x3727c5ac) {
            r4 = r12 | (r12 << 0x1a);
            if (r2 < (r12 | (r12 << 0x1a))) {
                if ((s32)r3 < (s32)r12) {
                    if (r3 < r4) {
                        if ((s32)r0 < (s32)r12) {
                            if (r0 < r4) goto L_27955c;
                        }
                    }
                }
            }
        }
        t11 = subf_203950(r1);
        t12 = *G<float>(fr + 8);
        *G<float>(fr + 8) = t12 * (f25 / ((t11 <= f20) ? f20 : sqrtf(t11)));
        *G<float>(fr + 0xc) = *G<float>(fr + 0xc) * (f25 / ((t11 <= f20) ? f20 : sqrtf(t11)));
        t14 = *G<float>(fr + 0x10);
        *G<float>(fr + 0x10) = t14 * (f25 / ((t11 <= f20) ? f20 : sqrtf(t11)));
        r0 = 0;
        r14 = 0;
        f0 = t14 * (f25 / ((t11 <= f20) ? f20 : sqrtf(t11)));
        f1 = t14;
        f2 = t12;
    L_27955c:
        t15 = *G<float>(fr + 8);
        t17 = subf_1FCD28(0, 0, 0, 0, t15, *G<float>(fr + 0x10), 0, 0, 0.0f, f3);
        *G<float>(fr + 0x14) = f20;
        *G<float>(fr + 0x18) = f20;
        *G<float>(fr + 0x1c) = t17 * 0.02454369328916073f;
        t19 = (u32)sub_2009D8(*G<u32>(r7 + 4), fr + 0x14);
        t21 = *G<u32>(*G<u32>(r7) + 0x40);
        *G<u32>(fr + 8) = t21;
        r4 = fr + 0x14;
        r0 = t21;
        r1 = 0;
        r14 = 0;
        f21 = 0.02454369328916073f;
        r2 = 0;
        r3 = 0;
        f19 = 14.0f;
        r5 = 0;
        if ((s32)t21 > (s32)0) {
            r10 = 0x2d0000;
            f24 = 0.0005882352706976235f;
            f23 = 68.0f;
            f22 = 40.7436637878418f;
            r11 = 0x2d0008;
            r8 = fr + 0x28;
            r9 = fr + 0x10;
        L_2795c4:
            r4 = 0;
        L_2795c8:
            t22 = *G<u32>(r10 + (r4 << 2));
            t24 = (u32)sub_1EAD4C(*G<u32>((r7 + (r4 << 2)) + 8) + (r5 << 4), t22);
            *G<u32>(r8 + (r4 << 2)) = t24;
            t25 = *G<u32>((r7 + (r4 << 2)) + 8);
            t27 = (u32)sub_1EAD4C(t25 + (r5 << 4), *G<u32>(r11 + (r4 << 2)));
            *G<u32>(r9 + (r4 << 2)) = t27;
            cnd_2795c8 = (s32)(r4 + 1) < (s32)2;
            r6 = r7 + (r4 << 2);
            r1 = 0;
            r0 = t27;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_2795c8) goto L_2795c8;
            t29 = (u32)sub_1D4990(*G<u32>(r7), r5);
            r0 = t29;
            r1 = 0;
            r14 = 0;
            r4 = t29;
            if (t29 != 0) {
                t30 = (u32)sub_1BA7A8(r0);
                r0 = t30;
                r14 = 0;
                if (t30 != 0) {
                    t32 = *G<u32>(*G<u32>(r4 + 0x4c) + 0x10);
                    *G<u32>(fr + 0x18) = *G<u32>(t32 + 0x14);
                    *G<u32>(fr + 0x1c) = *G<u32>(t32 + 0x18);
                    *G<u32>(fr + 0x20) = *G<u32>(t32 + 0x1c);
                    t37 = (u32)sub_1FB164(fr + 0x30, fr + 0x18, *G<u32>(fr + 0x24) + 0x1c);
                    t38 = *G<float>(fr + 0x38);
                    t39 = *G<float>(fr + 0x30);
                    t40 = *G<float>(fr + 0x34);
                    t41 = subf_1FCD28(0, 0, 0, 0, t38, t39, 0, 0, 0.0f, ((t39 * t39) + t40 * t40) + t38 * t38);
                    t42 = (((s32)f2u((sqrtf((((t39 * t39) + t40 * t40) + t38 * t38)) * f24)) > (s32)0x3f800000) ? f2u(f25) : f2u((sqrtf((((t39 * t39) + t40 * t40) + t38 * t38)) * f24)));
                    t43 = subf_1FB544(0, 0, 0, 0, (t41 * f21) * f22, sqrtf((((t39 * t39) + t40 * t40) + t38 * t38)) * f24);
                    t44 = subf_20BE04(0, 0, 0, 0, (t41 * f21) * f22, 0.0f, 0, 0, 0.0f);
                    *G<float>(fr + 0x3c) = t43 * -(u2f(t42) * f23);
                    *G<float>(fr + 0x40) = (t44 * (u2f(t42) * f23)) + f19;
                    *G<float>(fr + 0x44) = f20;
                    t45 = (u32)(s32)*G<s8>(0x14b + r4);
                    t47 = (u32)sub_205580(*G<u32>(r8 + (t45 << 2)), fr + 0x3c);
                    t51 = (u32)sub_205580(*G<u32>(r9 + (t45 << 2)), fr + 0x3c);
                    t53 = xr.s0;
                    t55 = (u32)sub_2054A8(*G<u32>(r8 + (t45 << 2)), 1);
                    t57 = *G<u32>(r9 + (t45 << 2));
                    t59 = (u32)sub_2054A8(t57, *G<u32>(fr + 0x80));
                    t62 = (u32)sub_2054A8(*G<u32>(r8 + (((t45 != 0) ? 0 : ((t45 == 0) ? 1 : r6)) << 2)), 0);
                    t65 = (u32)sub_2054A8(*G<u32>(r9 + (((t45 != 0) ? 0 : ((t45 == 0) ? 1 : r6)) << 2)), 0);
                    t66 = xr.r1;
                    r0 = t65;
                    r1 = t66;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t53;
                    f16 = t43 * -(u2f(t42) * f23);
                    f18 = (t41 * f21) * f22;
                    f17 = u2f(t42) * f23;
                    r4 = t45;
                    r6 = ((t45 != 0) ? 0 : ((t45 == 0) ? 1 : r6));
                    goto L_279758;
                }
            }
            r4 = 0;
        L_279734:
            t68 = (u32)sub_2054A8(*G<u32>(r8 + (r4 << 2)), 0);
            t71 = (u32)sub_2054A8(*G<u32>(r9 + (r4 << 2)), 0);
            t72 = xr.r1;
            cnd_279734 = (s32)(r4 + 1) < (s32)2;
            r1 = t72;
            r0 = t71;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_279734) goto L_279734;
        L_279758:
            t73 = *G<u32>(fr + 8);
            cnd_279758 = (s32)(r5 + 1) < (s32)t73;
            r0 = t73;
            r5 = r5 + 1;
            if (cnd_279758) goto L_2795c4;
        }
    }
    return r0;
}

// 0x279814: machine-generated draft
// not decompiled yet: sub_15F240, sub_15FDFC, sub_164A38, sub_1BA6A0, sub_1BA758, sub_1D34BC, sub_1DD214, sub_1DDAF0, sub_1E2B40, sub_1E5DBC, sub_1E7D44, sub_1EAAAC, sub_1EAD4C, sub_1EAD9C, sub_1ED2F4, sub_1F6C58, sub_1F7BA4, sub_1F831C, sub_2067B4, sub_20A514, sub_20BDE8, sub_20D8D0, sub_20DE98, sub_279F88, sub_282694, sub_29F4DC
GFUNC(0x279814, u32, sub_279814, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t100{}, t101{}, t102{}, t104{}, t105{}, t108{}, t11{}, t110{}, t112{}, t117{}, t118{}, t122{}, t125{}, t127{}, t13{}, t15{}, t16{}, t17{}, t18{}, t20{}, t21{}, t23{}, t25{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t51{}, t52{}, t55{}, t56{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t66{}, t68{}, t69{}, t71{}, t73{}, t76{}, t78{}, t79{}, t80{}, t81{}, t82{}, t85{}, t86{}, t88{}, t89{}, t9{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t99{};
    bool cnd_279d20{};
    u32 fl_279d70a{}, fl_279d70b{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(0x2ec77c) = r0;
    *G<u32>(r0 + 0x1000) = 0;
    *G<u32>(r0 + 0x1004) = 0;
    *G<u32>(r0 + 0x1008) = 0;
    *G<u32>(r0 + 0x100c) = 0;
    *G<u32>(r0 + 0x1010) = 0;
    *G<u32>(r0 + 0x1014) = 0;
    *G<u32>(r0 + 0x1018) = 0;
    *G<u32>(r0 + 0x101c) = 0;
    *G<u32>(r0 + 0x1020) = 0;
    *G<u32>(r0 + 0x1024) = 0;
    *G<u32>(r0 + 4) = 1;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0x4d) = 0;
    *G<u8>(0x1ea9 + r0) = 0;
    *G<u8>(r0 + 0x618e) = 8;
    t1 = *G<u32>(0x2ef478);
    *G<u8>(r0 + 0x44) = *G<u8>(t1 + 0x3ed);
    *G<u8>(t1 + 0x3ef) = 0;
    *G<u8>(r0 + 0x18) = 0;
    *G<u8>(r0 + 0x1ea8) = 0xff;
    *G<u8>(0x1eaa + r0) = 0;
    *G<u8>((0x1eaa | (u32)((s32)0x1eaa >> 0xb)) + r0) = 0;
    *G<u8>(r0 + 0x4e) = 0;
    *G<u8>(r0 + 0x4f) = 0;
    t3 = (u32)sub_20DE98(r0 + 0xb4, 0xd48);
    t4 = (u32)sub_20DE98(r0 + 0x1028, 0xe80);
    *G<u32>(r0 + 0x1ec0) = 0;
    *G<u32>(r0 + 0x1ec4) = 0;
    *G<u32>(r0 + 0x1ec8) = 0;
    *G<u32>(r0 + 0x1ecc) = 0;
    *G<u32>(r0 + 0x1ed0) = 0;
    *G<u32>(r0 + 0x1ed4) = 0;
    *G<u32>(r0 + 0x1ed8) = 0;
    *G<u32>(r0 + 0x1edc) = 0;
    *G<u32>(r0 + 0x1ee0) = 0;
    *G<u32>(r0 + 0x1ee4) = 0;
    *G<u32>(r0 + 0x1ee8) = 0;
    *G<u32>(r0 + 0x1eec) = 0;
    *G<u32>(r0 + 0x1ef0) = 0;
    *G<u32>(r0 + 0x1ef4) = 0;
    *G<u32>(r0 + 0x1ef8) = 0;
    *G<u32>(r0 + 0x1efc) = 0;
    t6 = (u32)sub_20D8D0(*G<u32>(0x2ef870));
    *G<u8>(0x2ec778) = t6;
    HAND(App_SetTargetFps(*G<u32>(0x2ef870), 0x1e));
    t9 = (u32)HAND(Forward_2ef990(*G<u32>(0x2ef998), 0x2713402f));
    t11 = (u32)HAND(Forward_2ef990(*G<u32>(0x2ef998), 0x8f6a296b));
    t13 = (u32)HAND(Forward_2ef990(*G<u32>(0x2ef998), 0x4bdfd901));
    t15 = (u32)HAND(Forward_2ef990(*G<u32>(0x2ef998), 0x91b0619d));
    t16 = *G<u32>(0x2ec8d0);
    *G<u32>(t16 + 0x61c) = 0xd638000;
    t17 = (u32)sub_1E7D44(t16 + 0x604, 0xd638000);
    t18 = *G<u32>(0x2ec8d0);
    t20 = *G<u32>(*G<u32>(t18 + 0x608));
    if (t20 > 0) { *G<u32>(t18 + 0x610) = 0; }
    if (t20 > 0) { *G<u8>(t18 + 0x618) = 1; }
    t21 = (u32)HAND(Cursor_ElementAddr(t18 + 0x604, ((t20 > 0) ? 0 : 0xffffffff)));
    *G<u32>(t18 + 0x614) = t21;
    *G<u32>(0x2ec780) = t21;
    t23 = (u32)sub_1ED2F4(*G<u32>(0x2efa58), 0, 0, 0, 0.0f);
    t25 = (u32)sub_1E5DBC(*G<u32>(0x2efa58) + 0xa08, 0, 2, 0, 0.0f);
    t27 = (u32)sub_1E5DBC(*G<u32>(0x2efa58) + 0xa2c, 1, 2, 0, 0.0f);
    *G<u32>(r0 + 0x6370) = 0xf1bae400;
    t28 = *G<u32>(0x2ec8d0);
    t30 = (u32)sub_29F4DC(*G<u32>(0x2ef478) + 0x48);
    t32 = *G<u32>(*G<u32>(t28 + 0x3d8));
    if (t32 > t30) { *G<u32>(t28 + 0x3e0) = ((t32 <= t30) ? 0xffffffff : t30); }
    if (t32 > t30) { *G<u8>(t28 + 0x3e8) = 1; }
    t33 = (u32)HAND(Cursor_ElementAddr(t28 + 0x3d4, ((t32 <= t30) ? 0xffffffff : t30)));
    *G<u32>(t28 + 0x3e4) = t33;
    t34 = *G<u32>(0x2ec8d0);
    t35 = *G<u8>(t33 + 6);
    t37 = *G<u32>(*G<u32>(t34 + 0x3f4));
    if (t37 > t35) { *G<u32>(t34 + 0x3fc) = t35; }
    if (t37 > t35) { *G<u8>(t34 + 0x404) = 1; }
    t38 = (u32)HAND(Cursor_ElementAddr(t34 + 0x3f0, ((t37 <= t35) ? 0xffffffff : t35)));
    *G<u32>(t34 + 0x400) = t38;
    t39 = *G<u32>(t38 + 0xc);
    if (t39 != 0) { *G<u32>(r0 + 0x6370) = t39; }
    r6 = r0;
    r10 = 0;
    r1 = 0;
    r4 = t34 + 0x3f0;
    r5 = t38;
    r7 = r0 + 0x6000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x2ef998;
    r11 = 0x2ec8d0;
    r9 = 1;
    r0 = t39;
    if (t39 == 0) {
        t40 = *G<u32>(0x2d00b4);
        t41 = *G<u32>(r11);
        t42 = *G<u8>(t41 + 0x3e8);
        if (t42 == 3) { t43 = *G<u32>(t41 + 0x3dc); }
        if ((t42 == 3) && (t40 == ((t42 == 3) ? t43 : t42))) { t44 = *G<u32>(t41 + 0x3e0); }
        t45 = (((t42 == 3) && (t40 == ((t42 == 3) ? t43 : t42))) ? t44 : (t41 + 0x3d4));
        if ((t42 != 3) || (t40 != ((t42 == 3) ? t43 : t42))) { t46 = (u32)sub_1F6C58(t45, t40); }
        t47 = (u32)HAND(Cursor_ElementAddr(t41 + 0x3d4, (((t42 != 3) || (t40 != ((t42 == 3) ? t43 : t42))) ? t46 : t45)));
        *G<u32>(t41 + 0x3e4) = t47;
        t48 = *G<u32>(r11);
        t49 = *G<u8>(t47 + 6);
        t51 = *G<u32>(*G<u32>(t48 + 0x3f4));
        if (t51 > t49) { *G<u32>(t48 + 0x3fc) = t49; }
        if (t51 > t49) { *G<u8>(t48 + 0x404) = r9; }
        t52 = (u32)HAND(Cursor_ElementAddr(t48 + 0x3f0, ((t51 <= t49) ? 0xffffffff : t49)));
        *G<u32>(t48 + 0x400) = t52;
        r0 = t52;
        r1 = 0;
        r4 = t48 + 0x3f0;
        r2 = 0;
        r14 = 0;
        r5 = t52;
    }
    t55 = (u32)sub_1D34BC(0, 0x4fe35212, *G<u32>(r7 + 0x370));
    t56 = *G<u32>(r5 + 4);
    t58 = (u32)sub_1DDAF0(*G<u32>(0x2efa58), 0x469b3dc6, t56, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = r10;
    *G<u32>(fr + 8) = r10;
    t59 = *G<u32>(r7 + 0x370);
    t61 = (u32)sub_1DD214(*G<u32>(0x2efa58), t59, 0xffffffff, 0xffffffff, 0.0f, 1.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t62 = (u32)sub_279F88(r6, 0, 0, 0, 0.0f);
    t63 = (u32)sub_282694(r6);
    t66 = (u32)sub_164A38(*G<u32>(0x2ec890), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t68 = (u32)HAND(Game_Alloc_B(0x178));
    if (t68 != 0) { t69 = (u32)sub_15FDFC(t68); }
    *G<u32>(r7 + 0x138) = ((t68 != 0) ? t69 : t68);
    t71 = (u32)HAND(HandlePool_Add(*G<u32>(0x2ed2a0), ((t68 != 0) ? t69 : t68), 1));
    *G<u32>(r7 + 0x13c) = t71;
    HAND(HandlePool_Begin(*G<u32>(0x2ed2a0), t71, 1));
    t73 = *G<u32>(r7 + 0x13c);
    HAND(HandlePool_Start(*G<u32>(0x2ed2a0), t73, 0));
    t76 = (u32)sub_15F240(*G<u32>(r7 + 0x138), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t78 = (u32)HAND(Game_Alloc_B(0xdc));
    r2 = 0;
    r1 = 0;
    r0 = t78;
    r3 = 0;
    r14 = 0;
    r4 = 0x2ed2a0;
    f17 = 1.0f;
    f16 = 0.0f;
    r5 = ((t78 == 0) ? 0 : r5);
    if (t78 != 0) {
        t79 = (u32)HAND(Game_Alloc_B(0x10));
        r5 = r0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t79 == 0) ? 0 : r4);
        r0 = t79;
        if (t79 != 0) {
            *G<u32>(r0 + 4) = r10;
            *G<u32>(r0 + 8) = r10;
            *G<u32>(r0) = 0x20;
            *G<u32>(r0 + 0xc) = r10;
            t80 = (u32)HAND(Game_Alloc(0x80));
            *G<u32>(r0 + 0xc) = t80;
            r4 = r0;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t80;
        }
        *G<u32>(r5) = r4;
        t81 = (u32)HAND(Obj_Zero16(r5 + 4));
        t82 = (u32)HAND(VecCtor(t81 + 0x10, 0x1e6c00, 0x60, 2));
        *G<float>(t82 + 0xc0) = f16;
        *G<u8>(t82 + 0xc4) = r10;
        *G<u8>(t82 + 0xc5) = (*G<u8>(t82 + 0xc5) & 0xfffffff0) | 0x14;
        t85 = *G<u32>(*G<u32>(0x2ef850) + 0x14);
        *G<u32>(fr + 0) = r10;
        *G<u32>(fr + 4) = r10;
        *G<u32>(fr + 8) = r10;
        t86 = (u32)sub_1BA758(t85, 0x1f, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t88 = *G<u32>(*G<u32>(0x2ef850) + 0x14);
        *G<u32>(fr + 8) = 0xe;
        *G<u32>(fr + 0) = 3;
        *G<u32>(fr + 4) = 3;
        t89 = (u32)sub_1BA758(t88, 0x1f, 0xe, 3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t91 = *G<u32>(*G<u32>(0x2ef850) + 0x14);
        *G<u32>(fr + 8) = 4;
        *G<u32>(fr + 0) = 3;
        *G<u32>(fr + 4) = 3;
        t92 = (u32)sub_1BA758(t91, 0x1f, 0xf, 3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t93 = (u32)sub_1EAD9C(t82 - 0x10, 0x28, 0);
        t94 = *G<u32>(0x2e27e4);
        t95 = *G<u32>(0x2e27e8);
        t96 = *G<u32>(0x2e27ec);
        t97 = *G<u32>(0x2e27f0);
        *G<u32>(fr + 0x10) = t94;
        *G<u32>(fr + 0x14) = t95;
        *G<u32>(fr + 0x18) = t96;
        *G<u32>(fr + 0x1c) = t97;
        r0 = t94;
        r1 = t95;
        r14 = 0;
        r3 = t97;
        r2 = t96;
        r5 = t82 - 0x14;
        r8 = fr + 0x10;
        r4 = 0;
        r11 = fr + 0x10;
    L_279d20:
        t99 = (u32)sub_1EAD4C(r5 + 4, *G<u32>(r11 + (r4 << 3)));
        *G<u32>((r5 + ((r4 + (r4 << 1)) << 5)) + 0x58) = t99;
        t100 = *G<u32>((r11 + (r4 << 3)) + 4);
        *G<u8>((r5 + ((r4 + (r4 << 1)) << 5)) + 0x6d) = t100;
        t101 = *G<u8>((r5 + ((r4 + (r4 << 1)) << 5)) + 0x68);
        *G<u8>((r5 + ((r4 + (r4 << 1)) << 5)) + 0x68) = t101 & 0xffffff80;
        cnd_279d20 = (s32)(r4 + 1) < (s32)2;
        r8 = r11 + (r4 << 3);
        r0 = (r5 + ((r4 + (r4 << 1)) << 5)) + 0x14;
        r1 = t101 & 0xffffff80;
        r2 = t100;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_279d20) goto L_279d20;
        t102 = (u32)sub_1EAAAC(r5 + 4, 0);
        r1 = 0;
        r0 = t102;
        r14 = 0;
    }
    *G<u32>(r7 + 0x140) = r5;
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = 2;
    *G<u32>(fr + 8) = r10;
    *G<u32>(fr + 0xc) = r10;
    t104 = (u32)sub_1F831C(*G<u32>(0x2ef708), 0, 0x8f6a296b, 0x14238c00, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r7 + 0x174) = t104;
    t105 = (u32)sub_2067B4(t104, 0, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t108 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(r7 + 0x174), 0));
    t110 = (u32)sub_1E2B40(0, 0, 0, 0, 0.7853981852531433f);
    t112 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    *G<u32>(r7 + 0x188) = *G<u32>(t112 + 0x354);
    *G<u8>(r7 + 0x18c) = r9 & ~(*G<u16>(t112) >> 2);
    *G<u32>(r7 + 0x180) = *G<u32>(t112 + 4);
    t117 = *G<u8>(r7 + 0x18e);
    fl_279d70a = t117;
    fl_279d70b = 0x14;
    r1 = ((t117 == 0x14) ? 0xf9b37000 : 0xbbd9e800);
    r0 = r6;
    r3 = 0;
    r2 = t117;
    r14 = 0;
    f0 = f16;
    r4 = 0x2efa10;
    if (t117 != 0x14) {
        if ((s32)fl_279d70a <= (s32)fl_279d70b) {
            if (r2 == 2) goto L_279ee8;
            r1 = ((r2 == 8) ? 0x946bfc00 : r1);
            if (r2 == 8) goto L_279ee8;
            r1 = ((r2 == 0xe) ? 0x7f98f000 : r1);
        } else {
            r1 = ((r2 == 0x15) ? 0x54907800 : r1);
            if (r2 != 0x15) {
                r1 = ((r2 == 0x16) ? 0xca22a400 : r1);
                if (r2 != 0x16) {
                    r1 = ((r2 == 0x1a) ? 0x4b4b0000 : r1);
                }
            }
        }
    }
L_279ee8:
    *G<u32>(fr + 0) = r10;
    t118 = (u32)sub_1BA6A0(r0, r1, 0, 0, f0, f1, *G<u32>(fr + 0));
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f16;
    *G<float>(fr + 0xc) = f16;
    *G<u32>(fr + 0xc) = *G<u32>(*G<u32>(0x2ec780) + 0x60);
    t122 = (u32)sub_20BDE8(*G<u32>(r7 + 0x17c) + 0x1c, fr + 4);
    HAND(Ui_SelectElement(6));
    t125 = (u32)sub_1F7BA4(*G<u32>(0x2ef870), 2, 0, 0, f16, 0.5f, 0, 0, 0.699999988079071f, f16);
    t127 = (u32)HAND(Party_Member(*G<u32>(r4), 0));
    if (*G<u8>(t127 + 0x6ec) != 0) { *G<u8>(t127 + 0x6ec) = r10; }
    return t127;
}

// 0x279f88: machine-generated draft
// not decompiled yet: sub_1BA54C, sub_1BA650, sub_1BA694, sub_1DE8A8, sub_1E4B78, sub_1E4D30, sub_1EDC50, sub_1F7C2C, sub_1F83FC, sub_200418, sub_280464
GFUNC(0x279f88, u32, sub_279F88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t21{}, t22{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t5{}, t6{}, t8{}, t9{};
    float t20{};
    bool cnd_27a0d4{}, cnd_27a178{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 4) = r0 + 0x1eaf;
    *G<u8>(r0 + 0x1eaf) = 0;
    *G<u32>(r0 + 0x1eb4) = 0;
    *G<u32>(r0 + 0x1ebc) = 0;
    t2 = (u32)sub_1EDC50(*G<u32>(0x2ef478));
    *G<u32>(fr + 0) = r0 + 0x1eaa;
    *G<u8>(r0 + 0x1ead) = t2;
    *G<u8>(r0 + 0x1eaa) = 0xff;
    r6 = r0;
    r1 = r0 + 0x1eaa;
    r10 = r0 + 0x1eb4;
    r8 = r0 + 0x1ebc;
    r2 = 0xff;
    r3 = 0;
    r14 = 0;
    r9 = r0 + 0x1ead;
    r11 = 0;
    f17 = (((s32)t2 > (s32)0) ? 1.52587890625e-05f : f17);
    r5 = 0;
    r0 = t2;
    if ((s32)t2 > (s32)0) {
    L_27a004:
        *G<u32>((r6 + (r5 << 2)) + 0x1ee0) = (r6 + ((r5 + (r5 << 5)) << 5)) + 0x1f00;
        t5 = vcallx((r6 + ((r5 + (r5 << 5)) << 5)) + 0x1f00, 2, r5, *G<u32>(*G<u32>((r6 + ((r5 + (r5 << 5)) << 5)) + 0x1f00) + 8), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t6 = (u32)sub_1BA694((r6 + ((r5 + (r5 << 5)) << 5)) + 0x1f00, 0xc, 0xd);
        *G<u8>((r6 + ((r5 + (r5 << 5)) << 5)) + 0x20cc) = 0;
        t8 = (u32)sub_1F7C2C(0, (r6 + ((r5 + (r5 << 5)) << 5)) + 0x2230, 0);
        r1 = 0;
        r0 = t8;
        r4 = (r6 + ((r5 + (r5 << 5)) << 5)) + 0x1f00;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = (r6 + ((r5 + (r5 << 5)) << 5)) + 0x2230;
        if (t8 != 0) {
            *G<u8>(r4 + 0x217) = 1;
            *G<u8>(r4 + 0x21a) = 0xe;
            *G<u8>(r4 + 0x1cf) = 6;
            t9 = *G<u32>(r10);
            *G<u32>(r10) = *G<u16>(r7 + 0x60) + t9;
            t12 = *G<u8>(*G<u32>(fr + 0));
            if (t12 == 0xff) { t13 = *G<u32>(fr + 0); }
            if (t12 == 0xff) { *G<u8>(((t12 == 0xff) ? t13 : t12)) = r5; }
            r0 = ((t12 == 0xff) ? t13 : t12);
            r1 = t9;
            r2 = 6;
            r11 = r11 + 1;
        } else {
            *G<u8>(r4 + 0x217) = 0xe;
            *G<u8>(r4 + 0x1cf) = 6;
            *G<u8>(r4 + 0x21a) = 0xe;
            t14 = (u32)sub_1BA650(r4, 1);
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        t15 = (u32)sub_1BA54C(r4, 0);
        t16 = (u32)sub_1E4D30(r4, 0, 0, 6, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t20 = subf_2068BC(*G<u32>(*G<u32>(r4 + 4) + 0x10), 0, 0, 0, 0.0f);
        t21 = (u32)sub_1F83FC();
        t22 = *G<u32>(t21);
        *G<u32>(t21) = (t22 * 0x343fd) + 0x269ec3;
        t25 = (u32)sub_1E4B78(*G<u32>(*G<u32>(r4 + 4) + 0x10), 0, ((t22 * 0x343fd) + 0x269ec3) >> 0x10, 0x343fd, t20 * ((float)(((t22 * 0x343fd) + 0x269ec3) >> 0x10) * f17));
        t26 = *G<u8>(r7);
        t27 = *G<u32>(r8);
        *G<u32>(r8) = t26 + t27;
        t28 = *G<u8>(r9);
        cnd_27a0d4 = (s32)t28 > (s32)(r5 + 1);
        r1 = t27;
        r0 = t28;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = t20;
        r5 = r5 + 1;
        if (cnd_27a0d4) goto L_27a004;
    }
    t29 = *G<u8>(r9);
    r0 = t29;
    r4 = 0;
    r7 = (((s32)t29 > (s32)0) ? 0x2ef478 : r7);
    r5 = (((s32)t29 > (s32)0) ? 1 : r5);
    if ((s32)t29 > (s32)0) {
    L_27a178:
        t30 = (u32)sub_1DE8A8(r6, 1, r4);
        t31 = *G<u32>(r7);
        t32 = *G<u8>(t31 + 0x3f7);
        if (t32 != 0) { *G<u8>(t30 + 0x7b) = r5; }
        if (t32 != 0) { *G<u8>(t30 + 0xb3) = r5; }
        t33 = *G<u8>(t31 + 0x3f8);
        if (t33 != 0) { *G<u8>(t30 + 0x78) = r5; }
        if (t33 != 0) { *G<u8>(t30 + 0xb0) = r5; }
        t34 = *G<u8>(r9);
        cnd_27a178 = (s32)t34 > (s32)(r4 + 1);
        r0 = t34;
        r2 = t32;
        r1 = t33;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_27a178) goto L_27a178;
    }
    *G<u8>(*G<u32>(fr + 4)) = r11 & 0xff;
    r0 = (((r11 & 0xff) == 0) ? 0 : *G<u32>(r10));
    r1 = r11 & 0xff;
    if ((r11 & 0xff) != 0) {
        t37 = (u32)sub_200418(r0, r1);
        t38 = xr.r1;
        r0 = ((t38 != 0) ? (t37 + 1) : t37);
        r1 = t38;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r10) = r0;
    t39 = *G<u8>(r9);
    t40 = *G<u32>(r8);
    r1 = t39;
    r0 = ((t39 == 0) ? 0 : t40);
    if (t39 != 0) {
        t41 = (u32)sub_200418(r0, r1);
        t42 = xr.r1;
        r0 = ((t42 != 0) ? (t41 + 1) : t41);
        r1 = t42;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r8) = r0;
    return sub_280464(r6);
}

// 0x27a458: machine-generated draft
// not decompiled yet: sub_1871C0, sub_1CB318, sub_1D5014, sub_1D5278, sub_1E6238, sub_1F3198, sub_205430
GFUNC(0x27a458, u32, sub_27A458, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t26{}, t29{}, t3{}, t4{}, t5{}, t6{}, t8{};
    float t27{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r7 = 1;
    r5 = r0 + 0x6000;
    r0 = t1;
    if (t1 != 0) {
        if (r0 != 1) goto L_27a5cc;
    } else {
        t2 = *G<u32>(r4 + 0x1004);
        r6 = r4 + 0x1000;
        r0 = t2;
        if (t2 == 0) goto L_27a5c0;
        t3 = (u32)sub_1D5014(r4, 1);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r14 = 0;
        if (t3 == 0) {
            t4 = *G<u8>(r4 + 0x4f);
            *G<float>(r4 + 0x14) = 0.4000000059604645f + (float)t4 * 0.10000000149011612f;
            t5 = (u32)sub_1CB318(r4, 2, 0, 0, 0.4000000059604645f + (float)t4 * 0.10000000149011612f, (float)t4, 0, 0, 0.10000000149011612f, f3);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t6 = *G<u32>(r5 + 0x150);
        *G<u32>(t6 + 0x1c) = *G<u32>(r6 + 4);
        t8 = *G<u32>(r5 + 0x164);
        HAND(HandlePool_Start(*G<u32>(0x2ed2a0), t8, 0));
        t10 = (u32)sub_1F3198(0x2d, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t13 = (u32)sub_1D5278(r4, 0x90e, *G<u32>(r6 + 4), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t15 = *G<u32>(r6 + 4);
        t17 = (u32)sub_1E6238(*G<u32>(0x2ef478), t15);
        t18 = (u32)sub_1F3198(0x41, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t19 = xr.r1;
        t21 = *G<u8>(*G<u32>(0x2ec780) + 0x97);
        *G<float>(r4 + 0x10) = u2f(ftos((((float)(t21 + (t21 << 2)) * 0.5f) * 0.3333333432674408f)));
        *G<u32>(r4 + 0xc) = r7;
        r1 = t19;
        r0 = t21 + (t21 << 2);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = u2f(ftos((((float)(t21 + (t21 << 2)) * 0.5f) * 0.3333333432674408f)));
        f1 = 0.5f;
        f2 = 0.3333333432674408f;
        goto L_27a5cc;
    }
    t23 = (u32)sub_1871C0(*G<u32>(r5 + 0x150));
    r0 = t23;
    r14 = 0;
    if (t23 == 0) goto L_27a5cc;
    t24 = *G<u32>(r4 + 0x10);
    r0 = t24;
    if ((s32)t24 > (s32)0) {
        t26 = (u32)sub_205430(*G<u32>(0x2ef77c));
        t27 = xr.s0;
        r0 = t26;
        r1 = 0xe03;
        r14 = 0;
        f0 = t27;
        if ((t26 & 0xe03) == 0) {
            t29 = *G<u8>(*G<u32>(0x2ef780) + 0x19);
            r0 = t29;
            if (t29 == 0) goto L_27a5cc;
        }
    }
L_27a5c0:
    return 1;
L_27a5cc:
    return 0;
}

// 0x27a604: machine-generated draft
// not decompiled yet: sub_1874E8, sub_1CB318, sub_1D5014, sub_1D5278, sub_1F3198, sub_205430
GFUNC(0x27a604, u32, sub_27A604, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t34{};
    bool cnd_27a680{}, cnd_27a6e8{}, cnd_27a830{}, cnd_27a84c{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    if (t1 == 0) { *G<u8>(r0 + 0x4e) = 0; }
    r4 = r0;
    r8 = 0x2ed2a0;
    r7 = 0;
    r6 = r0 + 0x6000;
    r0 = t1;
    if (t1 != 0) {
        if (r0 == 1) goto L_27a710;
        if (r0 != 2) goto L_27a840;
        goto L_27a7c4;
    }
L_27a640:
    t2 = *G<u16>((r4 + (r0 << 1)) + 0x1008);
    r1 = t2;
    if (t2 == 0) goto L_27a680;
L_27a654:
    t3 = *G<u8>(r4 + 0x4e);
    r0 = ((t3 == 8) ? 1 : t3);
    if (t3 == 8) goto L_27a844;
    t4 = (u32)sub_1D5014(r4, 1);
    r1 = 0;
    r0 = t4;
    r2 = 0;
    r14 = 0;
    if (t4 == 0) goto L_27a69c;
    goto L_27a6c4;
L_27a680:
    t5 = *G<u8>(r4 + 0x4e);
    *G<u8>(r4 + 0x4e) = t5 + 1;
    cnd_27a680 = (s32)(r0 + 1) < (s32)8;
    r1 = t5 + 1;
    r0 = r0 + 1;
    if (cnd_27a680) goto L_27a640;
    goto L_27a654;
L_27a69c:
    t6 = *G<u8>(r4 + 0x4f);
    *G<float>(r4 + 0x14) = 0.4000000059604645f + (float)t6 * 0.10000000149011612f;
    t7 = (u32)sub_1CB318(r4, 2, 0, 0, 0.4000000059604645f + (float)t6 * 0.10000000149011612f, (float)t6, 0, 0, 0.10000000149011612f, f3);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_27a6c4:
    r5 = 0;
L_27a6c8:
    t8 = *G<u16>((r4 + (r5 << 1)) + 0x1008);
    r0 = (r4 + (r5 << 1)) + 0x1000;
    r1 = t8;
    if (t8 != 0) {
        t9 = *G<u16>(r0 + 0x18);
        t11 = (u32)sub_1874E8(*G<u32>(r6 + 0x154), r1, t9);
        r2 = t9;
        r0 = t11;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_27a6e8 = (s32)(r5 + 1) < (s32)8;
    r5 = r5 + 1;
    if (cnd_27a6e8) goto L_27a6c8;
    t12 = *G<u32>(r6 + 0x168);
    HAND(HandlePool_Start(*G<u32>(r8), t12, 0));
    t14 = (u32)sub_1F3198(0x2d, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = xr.r1;
    r1 = t15;
    r0 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_27a710:
    t16 = *G<u8>(r4 + 0x4e);
    t17 = *G<u16>((r4 + (t16 << 1)) + 0x1018);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    t18 = *G<u16>((r4 + (t16 << 1)) + 0x1008);
    r0 = (r4 + (t16 << 1)) + 0x1000;
    r3 = t17;
    r2 = t18;
    if (t17 == 1) goto L_27a7a8;
    t19 = (u32)sub_1D5278(r4, 0x910, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t20 = xr.r1;
    r1 = t20;
    r0 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_27a740:
    t21 = *G<u8>(r4 + 0x4e);
    t22 = *G<u16>((r4 + (t21 << 1)) + 0x1018);
    t23 = *G<u16>((r4 + (t21 << 1)) + 0x1008);
    HAND(Inventory_Add(*G<u32>(0x2ef478), t23, t22));
    t25 = (u32)sub_1F3198(0x16, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t28 = *G<u8>(*G<u32>(0x2ec780) + 0x97);
    *G<float>(r4 + 0x10) = u2f(ftos((((float)(t28 + (t28 << 2)) * 0.5f) * 0.3333333432674408f)));
    *G<u32>(r4 + 0xc) = 2;
    r0 = 2;
    r2 = 0;
    r1 = t28 + (t28 << 2);
    r3 = 0;
    r14 = 0;
    f0 = u2f(ftos((((float)(t28 + (t28 << 2)) * 0.5f) * 0.3333333432674408f)));
    f1 = 0.3333333432674408f;
    f2 = 0.5f;
    goto L_27a840;
L_27a7a8:
    t29 = (u32)sub_1D5278(r4, 0x90f, r2, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t30 = xr.r1;
    r1 = t30;
    r3 = 0;
    r0 = t29;
    r2 = 0;
    r14 = 0;
    goto L_27a740;
L_27a7c4:
    t31 = *G<u32>(r4 + 0x10);
    r0 = t31;
    r5 = 1;
    if ((s32)t31 > (s32)0) {
        t33 = (u32)sub_205430(*G<u32>(0x2ef77c));
        t34 = xr.s0;
        r0 = t33;
        r1 = 0xe03;
        r14 = 0;
        f0 = t34;
        if ((t33 & 0xe03) == 0) {
            t36 = *G<u8>(*G<u32>(0x2ef780) + 0x19);
            r0 = t36;
            if (t36 == 0) goto L_27a840;
        }
    }
    t37 = *G<u8>(r4 + 0x4e);
    *G<u8>(r4 + 0x4e) = (t37 + 1) & 0xff;
    r0 = (t37 + 1) & 0xff;
    if (((t37 + 1) & 0xff) >= 8) goto L_27a860;
L_27a818:
    t38 = *G<u16>((r4 + ((r0 & 0xff) << 1)) + 0x1008);
    r0 = r0 & 0xff;
    r1 = t38;
    if (t38 == 0) goto L_27a84c;
    if ((r0 & 0xff) < 8) { *G<u32>(r4 + 0xc) = r5; }
    cnd_27a830 = (r0 & 0xff) >= 8;
    r0 = r0 & 0xff;
    if (cnd_27a830) goto L_27a860;
L_27a840:
    r0 = 0;
L_27a844:
    return r0;
L_27a84c:
    *G<u8>(r4 + 0x4e) = (r0 + 1) & 0xff;
    cnd_27a84c = ((r0 + 1) & 0xff) < 8;
    r0 = (r0 + 1) & 0xff;
    if (cnd_27a84c) goto L_27a818;
L_27a860:
    t39 = *G<u32>(r6 + 0x168);
    HAND(HandlePool_Stop(*G<u32>(r8), t39, 0, 0));
    t41 = (u32)sub_1F3198(0x2e, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return 1;
}

// 0x27bf7c: machine-generated draft
// not decompiled yet: sub_14F280, sub_15F5CC, sub_17B23C, sub_1BA080, sub_1BA14C, sub_1BA160, sub_1BA194, sub_1BA3EC, sub_1BA534, sub_1BA54C, sub_1CA300, sub_1CF0A4, sub_1CF6A4, sub_1DE8A8, sub_1E98E4, sub_1F7C2C
GFUNC(0x27bf7c, u32, sub_27BF7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 sv_27c448_r1{}, sv_27cc3c_r1{}, t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t107{}, t108{}, t109{}, t11{}, t111{}, t112{}, t114{}, t116{}, t118{}, t119{}, t12{}, t120{}, t121{}, t123{}, t125{}, t126{}, t127{}, t128{}, t13{}, t131{}, t132{}, t134{}, t135{}, t138{}, t14{}, t140{}, t142{}, t145{}, t146{}, t147{}, t148{}, t15{}, t150{}, t151{}, t153{}, t154{}, t157{}, t159{}, t16{}, t161{}, t163{}, t164{}, t165{}, t166{}, t168{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t183{}, t186{}, t187{}, t188{}, t189{}, t19{}, t190{}, t191{}, t194{}, t195{}, t197{}, t2{}, t20{}, t200{}, t203{}, t205{}, t206{}, t207{}, t21{}, t210{}, t213{}, t214{}, t216{}, t217{}, t218{}, t219{}, t22{}, t220{}, t221{}, t224{}, t225{}, t228{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t30{}, t31{}, t34{}, t38{}, t39{}, t4{}, t41{}, t42{}, t44{}, t45{}, t47{}, t48{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t57{}, t58{}, t6{}, t60{}, t61{}, t63{}, t64{}, t66{}, t67{}, t69{}, t7{}, t71{}, t73{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t81{}, t82{}, t83{}, t86{}, t87{}, t88{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t97{}, t98{}, t99{};
    float t229{}, t230{};
    bool cnd_27c238{}, cnd_27c458{}, cnd_27c498{}, cnd_27c598{}, cnd_27c5a8{}, cnd_27c624{}, cnd_27c63c{}, cnd_27c6f4{}, cnd_27c7fc{}, cnd_27c814{}, cnd_27c834{}, cnd_27c8f8{}, cnd_27c988{}, cnd_27ca3c{}, cnd_27cae4{}, cnd_27cb0c{}, cnd_27cc4c{}, cnd_27cc78{}, cnd_27cd6c{}, cnd_27cd7c{}, cnd_27cd98{};
    u32 fl_27c6f4a{}, fl_27c6f4b{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 0x4e);
    *G<u32>(fr + 0) = (r0 + ((t1 + (t1 << 4)) << 3)) + 0xb4;
    t2 = *G<u32>((r0 + ((t1 + (t1 << 4)) << 3)) + 0xb4);
    r6 = r0;
    r1 = t2 & 1;
    r2 = t2 << 0x1c;
    r0 = (t2 << 0x1c) >> 0x1d;
    if ((t2 & 1) < 2) {
        if ((s32)r0 < (s32)8) {
            t3 = *G<u8>((r6 + r1) + 0x1eac);
            r2 = t3;
            if ((s32)r0 < (s32)t3) goto L_27bfdc;
        }
    }
    r0 = 0;
    goto L_27bfec;
L_27bfdc:
    t4 = *G<u32>(((r6 + (r1 << 5)) + (r0 << 2)) + 0x1ec0);
    r1 = r6 + (r1 << 5);
    r0 = t4;
L_27bfec:
    t5 = *G<u32>(r6 + 8);
    *G<u32>(fr + 4) = r0;
    r1 = t5;
    switch (t5) {
        case 0: goto L_27c038;
        case 1: goto L_27c1a0;
        case 2: goto L_27c1f4;
        case 3: goto L_27c220;
        case 4: goto L_27c3e4;
        case 5: goto L_27c510;
        case 6: goto L_27c664;
        case 7: goto L_27c85c;
        case 8: goto L_27cb18;
        case 9: goto L_27cca0;
        case 10: goto L_27ccc4;
        case 11: goto L_27cce4;
        case 12: goto L_27cddc;
        case 13: goto L_27ce18;
    }
    goto L_27ce38;
L_27c038:
    t6 = *G<u32>(r6 + 0x6140);
    r4 = r6 + 0x6000;
    r5 = t6;
    if (t6 != 0) {
        t7 = (u32)HAND(Game_Alloc_B(0x18));
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 != 0) {
            *G<u32>(r0 + 4) = 0;
            *G<u32>(r0 + 8) = 0;
            *G<u32>(r0 + 0xc) = 0;
            *G<u32>(r0) = 0xffffffff;
            *G<u32>(r0 + 0x10) = 0;
            *G<float>(r0 + 0x14) = 0.0f;
            r3 = 0;
            r2 = 0xffffffff;
            f0 = 0.0f;
        }
        t8 = *G<u32>(r5);
        t9 = *G<u32>(t8 + 8);
        t10 = *G<u32>(t8);
        t11 = *G<u32>(t8 + 4);
        r1 = t8;
        r2 = t9;
        r12 = t11;
        r3 = (((s32)t10 <= (s32)(t9 + 1)) ? 0 : (t9 + 1));
        if (t11 != (((s32)t10 <= (s32)(t9 + 1)) ? 0 : (t9 + 1))) {
            t12 = *G<u32>(r1 + 0xc);
            *G<u32>(t12 + (r2 << 2)) = r0;
            *G<u32>(r1 + 8) = r3;
            r12 = t12;
        }
        t13 = *G<u32>(r4 + 0x140);
        t14 = (u32)HAND(Game_Alloc_B(0x18));
        r8 = t13;
        r7 = 2;
        r5 = 0;
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t14 != 0) {
            *G<u32>(r0 + 8) = r5;
            *G<u32>(r0 + 4) = r7;
            *G<u32>(r0) = 0xfffffffe;
            *G<u32>(r0 + 0xc) = r5;
            *G<u32>(r0 + 0x10) = r5;
            *G<float>(r0 + 0x14) = 0.0f;
            r12 = 0xfffffffe;
            r1 = r0 + 0xc;
            r2 = r5;
            f0 = 0.0f;
        }
        t15 = *G<u32>(r8);
        t16 = *G<u32>(t15 + 8);
        t17 = *G<u32>(t15);
        t18 = *G<u32>(t15 + 4);
        r1 = t15;
        r3 = t16;
        r12 = t18;
        r2 = (((s32)t17 <= (s32)(t16 + 1)) ? 0 : (t16 + 1));
        if (t18 != (((s32)t17 <= (s32)(t16 + 1)) ? 0 : (t16 + 1))) {
            t19 = *G<u32>(r1 + 0xc);
            *G<u32>(t19 + (r3 << 2)) = r0;
            *G<u32>(r1 + 8) = r2;
            r12 = t19;
        }
        t20 = *G<u32>(r4 + 0x140);
        t21 = (u32)HAND(Game_Alloc_B(0x18));
        r4 = t20;
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t21 != 0) {
            *G<u32>(r0 + 4) = r5;
            *G<u32>(r0 + 8) = r5;
            *G<u32>(r0 + 0xc) = r5;
            *G<u32>(r0 + 0x10) = r5;
            *G<u32>(r0) = 0xfffffffd;
            *G<float>(r0 + 0x14) = 0.0f;
            r1 = r5;
            r2 = r0 + 8;
            r12 = r5;
            r7 = 0xfffffffd;
            f0 = 0.0f;
        }
        t22 = *G<u32>(r4);
        t23 = *G<u32>(t22 + 8);
        t24 = *G<u32>(t22);
        t25 = *G<u32>(t22 + 4);
        r3 = t22;
        r2 = t23;
        r12 = t25;
        r1 = (((s32)t24 <= (s32)(t23 + 1)) ? 0 : (t23 + 1));
        if (t25 != (((s32)t24 <= (s32)(t23 + 1)) ? 0 : (t23 + 1))) {
            t26 = *G<u32>(r3 + 0xc);
            *G<u32>(t26 + (r2 << 2)) = r0;
            *G<u32>(r3 + 8) = r1;
            r12 = t26;
        }
    }
    t27 = *G<u32>(r6 + 8);
    *G<u32>(r6 + 8) = t27 + 1;
    r0 = t27 + 1;
L_27c1a0:
    t30 = (u32)sub_1E98E4(*G<u32>(*G<u32>(0x2ef784)), 0);
    r4 = 0x2ef784;
    r1 = 0;
    r0 = ((t30 == 0) ? 3 : t30);
    r14 = 0;
    if (t30 == 0) goto L_27cc34;
    t31 = (u32)sub_1CF0A4(r6, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t34 = (u32)HAND(Channel_Set2(*G<u32>(*G<u32>(r4)), 0, 0, 0, 0.5f));
    r0 = *G<u32>(r6 + 8) + 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_27cc34;
L_27c1f4:
    t38 = (u32)HAND(Range_Valid(*G<u32>(*G<u32>(0x2ef784)), 0));
    r0 = t38;
    r1 = 0;
    r14 = 0;
    if (t38 == 0) goto L_27ce38;
    t39 = *G<u32>(r6 + 8);
    *G<u32>(r6 + 8) = t39 + 1;
    r0 = t39 + 1;
L_27c220:
    t41 = *G<u32>(*G<u32>(fr + 0));
    r0 = ((((t41 << 0xb) >> 0x17) == 0) ? 8 : (t41 << 0xb));
    r1 = t41;
    r2 = (t41 << 0xb) >> 0x17;
    if (((t41 << 0xb) >> 0x17) == 0) goto L_27cc34;
    t42 = *G<u32>(0x2ec8d0);
    cnd_27c238 = (r1 & 1) == 0;
    r1 = r0 >> 0x17;
    r2 = t42;
    if (cnd_27c238) goto L_27c30c;
    t44 = *G<u32>(*G<u32>(r2 + 0xe4));
    if (t44 > r1) { *G<u32>(r2 + 0xec) = r1; }
    if (t44 > r1) { *G<u8>(r2 + 0xf4) = ((t44 > r1) ? 1 : t44); }
    t45 = (u32)HAND(Cursor_ElementAddr(r2 + 0xe0, ((t44 <= r1) ? 0xffffffff : r1)));
    *G<u32>(r2 + 0xf0) = t45;
    t47 = *G<u32>(*G<u32>(fr + 0));
    r0 = t45;
    r4 = r2 + 0xe0;
    r1 = (t47 << 0x1c) >> 0x1d;
    r14 = 0;
    r2 = 0;
    if ((s32)((t47 << 0x1c) >> 0x1d) < (s32)8) {
        t48 = *G<u8>(0x1ead + r6);
        r2 = t48;
        if ((s32)r1 < (s32)t48) goto L_27c2a8;
    }
    r2 = 0;
    goto L_27c2b8;
L_27c2a8:
    r2 = *G<u32>(((r6 + 0x20) + (r1 << 2)) + 0x1ec0);
    r1 = ((r6 + 0x20) + (r1 << 2)) + 0x1ec0;
L_27c2b8:
    t50 = *G<u16>(r0 + 0x10);
    t51 = (u32)sub_1BA194(r2, t50 & 0xff);
    t53 = *G<u32>(*G<u32>(fr + 0));
    r0 = (t53 << 0x1c) >> 0x1d;
    r1 = t50 & 0xff;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)((t53 << 0x1c) >> 0x1d) < (s32)8) {
        t54 = *G<u8>(0x1ead + r6);
        r1 = t54;
        if ((s32)r0 < (s32)t54) goto L_27c2f8;
    }
L_27c2f0:
    r0 = 0;
    goto L_27c3d0;
L_27c2f8:
    t55 = *G<u32>(((r6 + 0x20) + (r0 << 2)) + 0x1ec0);
    r1 = r6 + 0x20;
    r0 = t55;
    goto L_27c3d0;
L_27c30c:
    t57 = *G<u32>(*G<u32>(r2 + 0x4f0));
    if (t57 > r1) { *G<u32>(r2 + 0x4f8) = r1; }
    if (t57 > r1) { *G<u8>(r2 + 0x500) = ((t57 > r1) ? 1 : t57); }
    t58 = (u32)HAND(Cursor_ElementAddr(r2 + 0x4ec, ((t57 <= r1) ? 0xffffffff : r1)));
    *G<u32>(r2 + 0x4fc) = t58;
    t60 = *G<u32>(*G<u32>(fr + 0));
    r0 = (t60 << 0x1c) >> 0x1d;
    r4 = r2 + 0x4ec;
    r1 = t58;
    r14 = 0;
    r2 = 0;
    if ((s32)((t60 << 0x1c) >> 0x1d) < (s32)8) {
        t61 = *G<u8>(0x1eac + r6);
        r2 = t61;
        if ((s32)r0 < (s32)t61) goto L_27c388;
    }
    r0 = 0;
    goto L_27c394;
L_27c388:
    r0 = *G<u32>((r6 + (r0 << 2)) + 0x1ec0);
L_27c394:
    t63 = *G<u8>(r1 + 0x1c);
    t64 = (u32)sub_1BA194(r0, t63);
    t66 = *G<u32>(*G<u32>(fr + 0));
    r1 = t63;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = (t66 << 0x1c) >> 0x1d;
    if ((s32)((t66 << 0x1c) >> 0x1d) >= (s32)8) goto L_27c2f0;
    t67 = *G<u8>(0x1eac + r6);
    r1 = t67;
    if ((s32)r0 >= (s32)t67) goto L_27c2f0;
    r0 = *G<u32>((r6 + (r0 << 2)) + 0x1ec0);
L_27c3d0:
    t69 = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x1d0) = t69;
    r1 = t69;
L_27c3d8:
    r0 = *G<u32>(r6 + 8) + 1;
    goto L_27cc34;
L_27c3e4:
    r9 = 0x2ec778;
    r5 = 0;
L_27c3ec:
    t71 = *G<u8>((r6 + r5) + 0x1eac);
    r7 = (r6 + r5) + 0x1eac;
    r4 = 0;
    r0 = t71;
    if ((s32)t71 > (s32)0) {
    L_27c408:
        r1 = *G<u32>(r9 + 4);
        r0 = r5 & 0xff;
        if ((r5 & 0xff) < 2) {
            if ((s32)r4 < (s32)8) {
                if ((s32)r4 >= (s32)0) {
                    t73 = *G<u8>((r1 + r0) + 0x1eac);
                    r2 = t73;
                    if ((s32)t73 > (s32)r4) goto L_27c448;
                }
            }
        }
        r8 = 0;
        goto L_27c458;
    L_27c448:
        r8 = *G<u32>(((r1 + (r0 << 5)) + (r4 << 2)) + 0x1ec0);
        sv_27c448_r1 = r1 + (r0 << 5);
        r0 = ((r1 + (r0 << 5)) + (r4 << 2)) + 0x1ec0;
        r1 = sv_27c448_r1;
    L_27c458:
        t75 = (u32)sub_1CA300(r8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t76 = (u32)sub_1CA300(r8, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t77 = (u32)sub_1CA300(r8, 2, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t78 = (u32)sub_1CA300(r8, 4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t79 = *G<u8>(r7);
        cnd_27c458 = (s32)t79 > (s32)(r4 + 1);
        r1 = 0;
        r0 = t79;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_27c458) goto L_27c408;
    }
    cnd_27c498 = (s32)(r5 + 1) < (s32)2;
    r5 = r5 + 1;
    if (cnd_27c498) goto L_27c3ec;
    t81 = *G<u32>(*G<u32>(fr + 0));
    r0 = (t81 << 0x1c) >> 0x1d;
    r1 = t81 & 1;
    r2 = t81 << 0x1c;
    if ((t81 & 1) < 2) {
        if ((s32)r0 < (s32)8) {
            t82 = *G<u8>((r6 + r1) + 0x1eac);
            r2 = t82;
            if ((s32)r0 < (s32)t82) goto L_27c4e8;
        }
    }
    r0 = 0;
    goto L_27c4f8;
L_27c4e8:
    t83 = *G<u32>(((r6 + (r1 << 5)) + (r0 << 2)) + 0x1ec0);
    r1 = r6 + (r1 << 5);
    r0 = t83;
L_27c4f8:
    t86 = vcallx(r0, 4, *G<u32>(*G<u32>(r0) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t87 = *G<u32>(r6 + 8);
    r1 = 0;
    r0 = t87 + 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_27cc34;
L_27c510:
    r8 = 0x2ec778;
    r5 = 0;
L_27c518:
    t88 = *G<u8>((r6 + r5) + 0x1eac);
    r7 = (r6 + r5) + 0x1eac;
    r4 = 0;
    r0 = t88;
    if ((s32)t88 > (s32)0) {
    L_27c534:
        r1 = *G<u32>(r8 + 4);
        r0 = r5 & 0xff;
        if ((r5 & 0xff) < 2) {
            if ((s32)r4 < (s32)8) {
                if ((s32)r4 >= (s32)0) {
                    t90 = *G<u8>((r1 + r0) + 0x1eac);
                    r2 = (r1 + r0) + 0x1eac;
                    r3 = t90;
                    if ((s32)t90 > (s32)r4) goto L_27c574;
                }
            }
        }
        r0 = 0;
        goto L_27c584;
    L_27c574:
        t91 = *G<u32>(((r1 + (r0 << 5)) + (r4 << 2)) + 0x1ec0);
        r1 = r1 + (r0 << 5);
        r0 = t91;
    L_27c584:
        t92 = (u32)sub_1CF6A4(r0);
        t93 = xr.r1;
        r0 = t92;
        r1 = t93;
        r2 = 0;
        r14 = 0;
        if (t92 != 0) goto L_27ce38;
        t94 = *G<u8>(r7);
        cnd_27c598 = (s32)t94 > (s32)(r4 + 1);
        r0 = t94;
        r4 = r4 + 1;
        if (cnd_27c598) goto L_27c534;
    }
    cnd_27c5a8 = (s32)(r5 + 1) < (s32)2;
    r5 = r5 + 1;
    if (cnd_27c5a8) goto L_27c518;
    r5 = 0;
L_27c5b8:
    t95 = *G<u8>((r6 + r5) + 0x1eac);
    r7 = (r6 + r5) + 0x1eac;
    r4 = 0;
    r0 = t95;
    if ((s32)t95 > (s32)0) {
    L_27c5d4:
        r1 = *G<u32>(r8 + 4);
        r0 = r5 & 0xff;
        if ((r5 & 0xff) < 2) {
            if ((s32)r4 < (s32)8) {
                if ((s32)r4 >= (s32)0) {
                    t97 = *G<u8>((r1 + r0) + 0x1eac);
                    r2 = (r1 + r0) + 0x1eac;
                    r3 = t97;
                    if ((s32)t97 > (s32)r4) goto L_27c614;
                }
            }
        }
        r0 = 0;
        goto L_27c624;
    L_27c614:
        t98 = *G<u32>(((r1 + (r0 << 5)) + (r4 << 2)) + 0x1ec0);
        r1 = r1 + (r0 << 5);
        r0 = t98;
    L_27c624:
        t99 = (u32)sub_1BA534(r0);
        t100 = *G<u8>(r7);
        cnd_27c624 = (s32)t100 > (s32)(r4 + 1);
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r0 = t100;
        r4 = r4 + 1;
        if (cnd_27c624) goto L_27c5d4;
    }
    cnd_27c63c = (s32)(r5 + 1) < (s32)2;
    r5 = r5 + 1;
    if (cnd_27c63c) goto L_27c5b8;
    t101 = *G<u32>(0x6138 + r6);
    if (t101 != 0) { t102 = (u32)sub_17B23C(t101); }
    r0 = ((t101 != 0) ? t102 : t101);
    goto L_27c3d8;
L_27c664:
    *G<u32>(r6 + 8) = 7;
    t103 = *G<u32>(fr + 4);
    *G<u32>(fr + 8) = t103 + 0x330;
    t104 = *G<u8>(t103 + 0x411);
    *G<u8>(*G<u32>(fr + 8) + 0xe1) = (0xf0 & (t104 << 4)) | (t104 & 0xffffff0f);
    t107 = *G<u32>(*G<u32>(fr + 0));
    r0 = (0xf0 & (t104 << 4)) | (t104 & 0xffffff0f);
    r2 = 0xf0;
    r1 = t107;
    if ((s32)t107 < (s32)0) {
        r1 = r0 & 0xf;
        if ((r0 & 0xf) >= 5) goto L_27c6d4;
        t108 = *G<u32>(fr + 8);
        *G<u8>(t108 + 0xe1) = ror32((0x10000000 + ror32(r0, 4)), 0x1c);
        r1 = ror32((0x10000000 + ror32(r0, 4)), 0x1c);
        r0 = t108;
    } else {
        t109 = *G<u32>(fr + 8);
        *G<u8>(t109 + 0xe1) = r0 & 0xfffffff0;
        r1 = r0 & 0xfffffff0;
        r0 = t109;
    }
L_27c6d4:
    t111 = *G<u32>(*G<u32>(fr + 0));
    r0 = t111;
    if ((t111 & 1) != 0) {
        t112 = *G<u32>(fr + 4);
        r1 = t112;
        r4 = t112 + 0x330;
        if ((r0 & 0x1000000) != 0) {
            cnd_27c6f4 = 0x73 <= ((r0 << 0xb) >> 0x17);
            fl_27c6f4a = 0x73;
            fl_27c6f4b = (r0 << 0xb) >> 0x17;
            r0 = r0 << 0xb;
            r1 = 0x73;
            if (!(cnd_27c6f4)) {
                t114 = (u32)sub_14F280(0, r4);
                t116 = *G<u32>(*G<u32>(fr + 0));
                t118 = (u32)sub_15F5CC(*G<u32>(0x6138 + r6), (t116 << 0x1c) >> 0x1d, 1, 0, f0, f1, 0, 0, f2, f3);
                r0 = t118;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r3 = 0;
            }
        }
        t119 = *G<u32>(r4 + 0xe4);
        *G<u32>(r4 + 0xe4) = t119 | 0x8000000;
        r0 = t119 | 0x8000000;
    }
    r9 = 0x2fd958;
    r10 = 0x2ef478;
    r5 = 0;
    r11 = 0;
L_27c754:
    t120 = *G<u8>((r6 + r5) + 0x1eac);
    r7 = (r6 + r5) + 0x1eac;
    r4 = 0;
    r0 = t120;
    if ((s32)t120 > (s32)0) {
        *G<u32>(fr + 0xc) = (r6 + (r5 & 0xff)) + 0x1eac;
        *G<u32>(fr + 0x10) = r6 + ((r5 & 0xff) << 5);
        t121 = *G<u32>(fr + 0);
        r1 = r6 + ((r5 & 0xff) << 5);
        r0 = t121;
        r8 = t121 + (r5 << 6);
    L_27c790:
        r0 = r5 & 0xff;
        if ((r5 & 0xff) >= 2) goto L_27c7f0;
        if ((s32)r4 >= (s32)8) goto L_27c7f0;
        if ((s32)r4 < (s32)0) goto L_27c7f0;
        t123 = *G<u8>(*G<u32>(fr + 0xc));
        r0 = t123;
        if ((s32)t123 <= (s32)r4) goto L_27c7f0;
        t125 = *G<u32>((*G<u32>(fr + 0x10) + (r4 << 2)) + 0x1ec0);
        r0 = t125;
        r2 = ((t125 != 0) ? (t125 + 0x330) : r2);
        if (t125 == 0) goto L_27c7f0;
    L_27c7d8:
        t126 = *G<u32>((r8 + (r4 << 3)) + 0xc);
        r0 = t126;
        r1 = (r8 + (r4 << 3)) + 8;
        if ((t126 & 0x80) != 0) goto L_27c80c;
        goto L_27c7fc;
    L_27c7f0:
        *G<u8>(r9) = r11;
        r2 = r9;
        goto L_27c7d8;
    L_27c7fc:
        if ((r0 & 0x100) != 0) { t127 = *G<u32>(r2 + 0xe4); }
        t128 = (((r0 & 0x100) != 0) ? ((((r0 & 0x100) != 0) ? t127 : r0) | 0x40000) : (((r0 & 0x100) != 0) ? t127 : r0));
        cnd_27c7fc = (r0 & 0x100) != 0;
        r0 = t128;
        if (cnd_27c7fc) goto L_27c814;
    L_27c80c:
        r0 = *G<u32>(r2 + 0xe4) & 0xfffbffff;
    L_27c814:
        *G<u32>(r2 + 0xe4) = r0;
        t131 = (u32)sub_1BA3EC(*G<u32>(r10) + 0x48, r1, r2);
        t132 = *G<u8>(r7);
        cnd_27c814 = (s32)t132 > (s32)(r4 + 1);
        r0 = t132;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_27c814) goto L_27c790;
    }
    cnd_27c834 = (s32)(r5 + 1) < (s32)2;
    r5 = r5 + 1;
    if (cnd_27c834) goto L_27c754;
    t134 = *G<u32>(*G<u32>(fr + 8) + 0xe4);
    t135 = *G<u32>(fr + 8);
    *G<u32>(t135 + 0xe4) = ror32((0xc0000000 + ror32(t134, 0x15)), 0xb);
    r0 = t135;
    r1 = ror32((0xc0000000 + ror32(t134, 0x15)), 0xb);
L_27c85c:
    t138 = *G<u32>(*G<u32>(*G<u32>(fr + 4)) + 0xc);
    t140 = fcallx(t138, *G<u32>(fr + 4), t138, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    t230 = xr.s3;
    t229 = xr.s2;
    t142 = *G<u8>(*G<u32>(fr + 4) + 0x1cb);
    r0 = t142;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t229;
    f3 = t230;
    if (t142 == 0) goto L_27ce38;
    *G<u32>(r6 + 8) = *G<u32>(r6 + 8) + 1;
    t145 = *G<u32>(*G<u32>(fr + 0));
    r0 = t145;
    if ((t145 & 1) != 0) {
        t146 = *G<u32>(fr + 4);
        t147 = *G<u32>(t146 + 0x414);
        *G<u32>(t146 + 0x414) = t147 & 0xf7ffffff;
        t148 = *G<u32>(r6 + 0x6138);
        r0 = t148;
        r5 = r6 + 0x6000;
        r1 = t147 & 0xf7ffffff;
        if (t148 != 0) {
            t150 = *G<u32>(*G<u32>(fr + 0));
            r0 = t150 << 0xb;
            r1 = 0x76;
            if (0x76 != ((t150 << 0xb) >> 0x17)) {
                r1 = 0x77;
                if (0x77 == (r0 >> 0x17)) {
                    t151 = *G<u8>(r6 + 0x1ead);
                    r7 = r6 + 0x1ead;
                    r4 = 0;
                    r0 = t151;
                    if ((s32)t151 <= (s32)0) goto L_27c948;
                L_27c8f8:
                    t153 = (u32)sub_1BA160(*G<u32>(r5 + 0x138), r4, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
                    t154 = *G<u8>(r7);
                    cnd_27c8f8 = (s32)t154 > (s32)(r4 + 1);
                    r0 = t154;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r4 = r4 + 1;
                    if (cnd_27c8f8) goto L_27c8f8;
                } else {
                    t157 = (u32)sub_1BA14C(0, *G<u32>(fr + 4) + 0x330);
                    t159 = *G<u32>(*G<u32>(fr + 0));
                    t161 = (u32)sub_1BA160(*G<u32>(r5 + 0x138), (t159 << 0x1c) >> 0x1d, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
                    r0 = t161;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    r3 = 0;
                }
            }
        }
    L_27c948:
        t163 = *G<u32>(*G<u32>(fr + 0));
        t164 = (0x74 != ((t163 << 0xb) >> 0x17)) && (((0x74 != ((t163 << 0xb) >> 0x17)) ? 0x75 : 0x74) != ((t163 << 0xb) >> 0x17));
        r0 = t163 << 0xb;
        r1 = ((0x74 != ((t163 << 0xb) >> 0x17)) ? 0x75 : 0x74);
        if (t164 == 0) {
            t165 = *G<u8>(r6 + 0x1eac);
            r8 = r6 + 0x1eac;
            r7 = 0;
            r0 = t165;
            r4 = 0;
            r9 = (((s32)t165 > (s32)0) ? 0x2ef478 : r9);
            if ((s32)t165 > (s32)0) {
            L_27c988:
                t166 = (u32)sub_1DE8A8(r6, 0, r4);
                t168 = (u32)sub_1F7C2C(0, t166, 0);
                t169 = *G<u8>(r8);
                cnd_27c988 = (s32)t169 > (s32)(r4 + 1);
                r2 = 0;
                r1 = 0;
                r0 = t169;
                r3 = 0;
                r14 = 0;
                r7 = ((t168 != 0) ? (((t168 != 0) ? (r7 + 1) : t168) & 0xff) : r7);
                r4 = r4 + 1;
                if (cnd_27c988) goto L_27c988;
                if (r7 != 0) {
                    t170 = *G<u8>(r6 + 0x4e);
                    t171 = *G<u8>(r6 + 0x4f);
                    r1 = t170;
                    r0 = t171;
                    r4 = t170 + 1;
                    if ((s32)t171 <= (s32)(t170 + 1)) goto L_27ca5c;
                L_27c9e4:
                    t172 = *G<u32>((r6 + ((r4 + (r4 << 4)) << 3)) + 0xb4);
                    r0 = (r6 + ((r4 + (r4 << 4)) << 3)) + 0xb4;
                    r2 = t172;
                    if ((t172 & 1) == 0) goto L_27ca5c;
                    r1 = (r2 << 0xb) >> 0x17;
                    if (((r2 << 0xb) >> 0x17) != 0) goto L_27ca5c;
                    t173 = *G<u8>(r6 + 0x4e);
                    t174 = *G<u8>(r6 + 0x4f);
                    r1 = t173;
                    r2 = t174;
                    if (t173 == t174) goto L_27ca5c;
                    *G<u8>(r6 + 0x4e) = r1 + 1;
                    t175 = *G<u32>(r5 + 0x138);
                    r1 = r1 + 1;
                    r2 = t175;
                    if (t175 != 0) {
                        t177 = (u32)sub_1BA160(r2, (*G<u32>(r0) << 0x1c) >> 0x1d, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
                        r0 = t177;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    t178 = *G<u8>(r6 + 0x4f);
                    cnd_27ca3c = (s32)t178 > (s32)(r4 + 1);
                    r0 = t178;
                    r4 = r4 + 1;
                    if (cnd_27ca3c) goto L_27c9e4;
                    goto L_27ca5c;
                }
            }
            t179 = *G<u8>(r6 + 0x4f);
            *G<u8>(r6 + 0x4e) = t179 - 1;
            r0 = t179 - 1;
        }
    }
L_27ca5c:
    r9 = 0x2fd958;
    r10 = 0x2ef478;
    r5 = 0;
    r11 = 0;
L_27ca6c:
    t180 = *G<u8>((r6 + r5) + 0x1eac);
    r7 = (r6 + r5) + 0x1eac;
    r4 = 0;
    r0 = t180;
    if ((s32)t180 <= (s32)0) goto L_27cb0c;
    *G<u32>(fr + 0) = r6 + ((r5 & 0xff) << 5);
    r0 = r6 + ((r5 & 0xff) << 5);
    r1 = r6 + (r5 & 0xff);
    r8 = (r6 + (r5 & 0xff)) + 0x1eac;
L_27caa0:
    r0 = r5 & 0xff;
    if ((r5 & 0xff) >= 2) goto L_27cb48;
    if ((s32)r4 >= (s32)8) goto L_27cb48;
    if ((s32)r4 < (s32)0) goto L_27cb48;
    t181 = *G<u8>(r8);
    r0 = t181;
    if ((s32)t181 <= (s32)r4) goto L_27cb48;
    t183 = *G<u32>((*G<u32>(fr + 0) + (r4 << 2)) + 0x1ec0);
    r0 = t183;
    r1 = ((t183 != 0) ? (t183 + 0x330) : r1);
    if (t183 == 0) goto L_27cb48;
L_27cae4:
    *G<u32>(r1 + 0xe4) = *G<u32>(r1 + 0xe4) & 0xfffbffff;
    t186 = (u32)sub_1BA14C(0, r1);
    t187 = *G<u8>(r7);
    cnd_27cae4 = (s32)t187 > (s32)(r4 + 1);
    r0 = t187;
    r2 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_27cae4) goto L_27caa0;
L_27cb0c:
    cnd_27cb0c = (s32)(r5 + 1) < (s32)2;
    r5 = r5 + 1;
    if (cnd_27cb0c) goto L_27ca6c;
L_27cb18:
    t188 = *G<u8>(r6 + 0x4e);
    t189 = *G<u32>(r6 + 8);
    t190 = *G<u8>(r6 + 0x4f);
    *G<u32>(r6 + 8) = t189 + 1;
    *G<u8>(r6 + 0x4e) = (t188 + 1) & 0xff;
    r2 = t189 + 1;
    r1 = (t188 + 1) & 0xff;
    r0 = t190;
    r3 = t188 + 1;
    if (t190 <= ((t188 + 1) & 0xff)) goto L_27cb54;
L_27cb40:
    r0 = 1;
    goto L_27cc34;
L_27cb48:
    *G<u8>(r9) = r11;
    r1 = r9;
    goto L_27cae4;
L_27cb54:
    t191 = *G<u8>(r6 + 0x4d);
    r0 = t191;
    if (t191 == 0) goto L_27cbf4;
    if (r0 == 1) goto L_27cc88;
    t194 = (u32)sub_1E98E4(*G<u32>(*G<u32>(0x2ef784)), 0);
    r0 = t194;
    r1 = 0;
    r14 = 0;
    if (t194 == 0) goto L_27cc88;
    *G<u32>(r6 + 8) = 0xc;
    r9 = 0x2ec778;
    r0 = 0xc;
    r5 = 0;
L_27cb98:
    t195 = *G<u8>((r6 + r5) + 0x1eac);
    r7 = (r6 + r5) + 0x1eac;
    r4 = 0;
    r0 = t195;
    if ((s32)t195 <= (s32)0) goto L_27cc78;
L_27cbb4:
    r1 = *G<u32>(r9 + 4);
    r0 = r5 & 0xff;
    if ((r5 & 0xff) < 2) {
        if ((s32)r4 < (s32)8) {
            if ((s32)r4 >= (s32)0) {
                t197 = *G<u8>((r1 + r0) + 0x1eac);
                r2 = (r1 + r0) + 0x1eac;
                r3 = t197;
                if ((s32)t197 > (s32)r4) goto L_27cc3c;
            }
        }
    }
    r8 = 0;
    goto L_27cc4c;
L_27cbf4:
    t200 = (u32)sub_1E98E4(*G<u32>(*G<u32>(0x2ef784)), 0);
    r4 = 0x2ef784;
    r1 = 0;
    r0 = ((t200 == 0) ? 0xb : t200);
    r14 = 0;
    if (t200 != 0) {
        t203 = (u32)HAND(Channel_Set2(*G<u32>(*G<u32>(r4)), 0, 0, 0, 0.30000001192092896f));
        r0 = 0xa;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
L_27cc34:
    *G<u32>(r6 + 8) = r0;
    goto L_27ce38;
L_27cc3c:
    r8 = *G<u32>(((r1 + (r0 << 5)) + (r4 << 2)) + 0x1ec0);
    sv_27cc3c_r1 = r1 + (r0 << 5);
    r0 = ((r1 + (r0 << 5)) + (r4 << 2)) + 0x1ec0;
    r1 = sv_27cc3c_r1;
L_27cc4c:
    t205 = (u32)sub_1BA080(r8, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t206 = (u32)sub_1BA54C(r8, ((r5 != 0) ? 0 : 1));
    t207 = *G<u8>(r7);
    cnd_27cc4c = (s32)t207 > (s32)(r4 + 1);
    r0 = t207;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_27cc4c) goto L_27cbb4;
L_27cc78:
    cnd_27cc78 = (s32)(r5 + 1) < (s32)2;
    r5 = r5 + 1;
    if (cnd_27cc78) goto L_27cb98;
    goto L_27ce38;
L_27cc88:
    *G<u32>(r6 + 8) = 0;
    *G<u32>(r6 + 4) = 6;
    *G<u32>(r6 + 0xc) = 0;
    r1 = 0;
    r0 = 6;
    r6 = r6 + 4;
    goto L_27ce38;
L_27cca0:
    t210 = (u32)HAND(Range_Valid(*G<u32>(*G<u32>(0x2ef784)), 0));
    r0 = t210;
    r1 = 0;
    r14 = 0;
    if (t210 == 0) goto L_27ce38;
    goto L_27cb40;
L_27ccc4:
    t213 = (u32)HAND(Range_Valid(*G<u32>(*G<u32>(0x2ef784)), 0));
    r0 = t213;
    r1 = 0;
    r14 = 0;
    if (t213 == 0) goto L_27ce38;
L_27cce4:
    r8 = 0x2ec778;
    r5 = 0;
L_27ccec:
    t214 = *G<u8>((r6 + r5) + 0x1eac);
    r7 = (r6 + r5) + 0x1eac;
    r4 = 0;
    r0 = t214;
    if ((s32)t214 > (s32)0) {
    L_27cd08:
        r1 = *G<u32>(r8 + 4);
        r0 = r5 & 0xff;
        if ((r5 & 0xff) < 2) {
            if ((s32)r4 < (s32)8) {
                if ((s32)r4 >= (s32)0) {
                    t216 = *G<u8>((r1 + r0) + 0x1eac);
                    r2 = (r1 + r0) + 0x1eac;
                    r3 = t216;
                    if ((s32)t216 > (s32)r4) goto L_27cd48;
                }
            }
        }
        r0 = 0;
        goto L_27cd58;
    L_27cd48:
        t217 = *G<u32>(((r1 + (r0 << 5)) + (r4 << 2)) + 0x1ec0);
        r1 = r1 + (r0 << 5);
        r0 = t217;
    L_27cd58:
        t218 = (u32)sub_1CF6A4(r0);
        t219 = xr.r1;
        r0 = t218;
        r1 = t219;
        r2 = 0;
        r14 = 0;
        if (t218 != 0) goto L_27ce38;
        t220 = *G<u8>(r7);
        cnd_27cd6c = (s32)t220 > (s32)(r4 + 1);
        r0 = t220;
        r4 = r4 + 1;
        if (cnd_27cd6c) goto L_27cd08;
    }
    cnd_27cd7c = (s32)(r5 + 1) < (s32)2;
    r5 = r5 + 1;
    if (cnd_27cd7c) goto L_27ccec;
    r1 = 0;
    f1 = 0.0f;
    f0 = 0.10000000149011612f;
    r2 = 1;
L_27cd98:
    *G<u8>((r6 + (((r1 << 4) - r1) << 2)) + 0x61af) = r2;
    *G<float>((r6 + (((r1 << 4) - r1) << 2)) + 0x61b0) = f0;
    *G<float>((r6 + (((r1 << 4) - r1) << 2)) + 0x61b4) = f1;
    cnd_27cd98 = (s32)(r1 + 1) < (s32)8;
    r3 = (r1 << 4) - r1;
    r0 = (r6 + (((r1 << 4) - r1) << 2)) + 0x61b0;
    r1 = r1 + 1;
    if (cnd_27cd98) goto L_27cd98;
    *G<u8>(r6 + 0x18) = 0;
    *G<u32>(r6 + 8) = 0;
    *G<u32>(r6 + 4) = 5;
    *G<u32>(r6 + 0xc) = 0;
    r0 = 0;
    r1 = 5;
    r6 = r6 + 4;
    goto L_27ce38;
L_27cddc:
    t221 = (u32)sub_1CF0A4(r6, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t224 = (u32)HAND(Channel_Set2(*G<u32>(*G<u32>(0x2ef784)), 0, 0, 0, 0.5f));
    t225 = *G<u32>(r6 + 8);
    *G<u32>(r6 + 8) = t225 + 1;
    r0 = t225 + 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_27ce38;
L_27ce18:
    t228 = (u32)HAND(Range_Valid(*G<u32>(*G<u32>(0x2ef784)), 0));
    r0 = t228;
    r1 = 0;
    r14 = 0;
    if (t228 != 0) goto L_27cc88;
L_27ce38:
    return 0;
}

// 0x27d114: machine-generated draft
// not decompiled yet: sub_14EC08, sub_16D74C, sub_1BA080, sub_1BA54C, sub_1CA300, sub_1CF6A4, sub_1D253C, sub_1D5278, sub_1D6224, sub_1DE8A8, sub_1E5E2C, sub_1F3198, sub_1F7C2C, sub_205430, sub_209FA8, sub_27A458, sub_27A604, sub_27F020, sub_282A94
GFUNC(0x27d114, u32, sub_27D114, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 sv_27d308_r1{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t46{}, t47{}, t49{}, t5{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t8{};
    float t50{};
    bool cnd_27d208{}, cnd_27d218{}, cnd_27d234{}, cnd_27d318{}, cnd_27d380{}, cnd_27d480{}, cnd_27d64c{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 8);
    r7 = r0;
    r0 = t1;
    switch (t1) {
        case 0: goto L_27d160;
        case 1: goto L_27d180;
        case 2: goto L_27d26c;
        case 3: goto L_27d3f4;
        case 4: goto L_27d4a0;
        case 5: goto L_27d5e0;
        case 6: goto L_27d4c4;
        case 7: goto L_27d4e8;
        case 8: goto L_27d510;
        case 9: goto L_27d5f8;
        case 10: goto L_27d5f8;
        case 11: goto L_27d67c;
    }
    goto L_27d5e0;
L_27d160:
    *G<u8>(0x2ec779) = 0;
    *G<u8>(0x2ec77a) = 0;
    *G<u8>(0x2ec77b) = 0;
    *G<u32>(r7 + 8) = 1;
    *G<u32>(r7 + 0xc) = 0;
    r1 = r7 + 8;
    r2 = 0;
    r0 = 1;
L_27d180:
    r5 = 0;
    r8 = 0x2ec778;
L_27d188:
    t2 = *G<u8>((r7 + r5) + 0x1eac);
    r6 = (r7 + r5) + 0x1eac;
    r4 = 0;
    r0 = t2;
    if ((s32)t2 > (s32)0) {
    L_27d1a4:
        r1 = *G<u32>(r8 + 4);
        r0 = r5 & 0xff;
        if ((r5 & 0xff) < 2) {
            if ((s32)r4 < (s32)8) {
                if ((s32)r4 >= (s32)0) {
                    t4 = *G<u8>((r1 + r0) + 0x1eac);
                    r2 = t4;
                    if ((s32)t4 > (s32)r4) goto L_27d1e4;
                }
            }
        }
        r0 = 0;
        goto L_27d1f4;
    L_27d1e4:
        t5 = *G<u32>(((r1 + (r0 << 5)) + (r4 << 2)) + 0x1ec0);
        r1 = r1 + (r0 << 5);
        r0 = t5;
    L_27d1f4:
        t6 = (u32)sub_1CF6A4(r0);
        t7 = xr.r1;
        r0 = t6;
        r1 = t7;
        r2 = 0;
        r14 = 0;
        if (t6 != 0) goto L_27d5e0;
        t8 = *G<u8>(r6);
        cnd_27d208 = (s32)t8 > (s32)(r4 + 1);
        r0 = t8;
        r4 = r4 + 1;
        if (cnd_27d208) goto L_27d1a4;
    }
    cnd_27d218 = (s32)(r5 + 1) < (s32)2;
    r5 = r5 + 1;
    if (cnd_27d218) goto L_27d188;
    r0 = 0;
    f0 = 0.10000000149011612f;
    f1 = 0.0f;
    r2 = 1;
L_27d234:
    *G<u8>((r7 + (((r0 << 4) - r0) << 2)) + 0x61af) = r2;
    *G<float>((r7 + (((r0 << 4) - r0) << 2)) + 0x61b0) = f0;
    *G<float>((r7 + (((r0 << 4) - r0) << 2)) + 0x61b4) = f1;
    cnd_27d234 = (s32)(r0 + 1) < (s32)8;
    r3 = (r0 << 4) - r0;
    r1 = (r7 + (((r0 << 4) - r0) << 2)) + 0x61b0;
    r0 = r0 + 1;
    if (cnd_27d234) goto L_27d234;
    *G<u32>(r7 + 8) = 2;
    *G<u32>(r7 + 0xc) = 0;
    r0 = 2;
    r1 = 0;
    goto L_27d5e0;
L_27d26c:
    t10 = (u32)sub_14EC08(*G<u32>(0x2ef478) + 0x48);
    t11 = *G<u8>(r7 + 0x4d);
    r11 = 0x2ef478;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 1) {
        t12 = *G<u32>(r7 + 0x1000);
        r9 = r7 + 0x1000;
        r0 = t12;
        if (t12 != 0 || cheats::prize_without_exp(r7)) {      // (by hand: with EXP set to 0 there may still be gold and items)
            t13 = (u32)sub_27F020(r7, r1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r10 = 0x2ec778;
            r5 = 0;
        L_27d2ac:
            t14 = *G<u8>((r7 + r5) + 0x1eac);
            r6 = (r7 + r5) + 0x1eac;
            r4 = 0;
            r0 = t14;
            if ((s32)t14 > (s32)0) {
            L_27d2c8:
                r1 = *G<u32>(r10 + 4);
                r0 = r5 & 0xff;
                if ((r5 & 0xff) < 2) {
                    if ((s32)r4 < (s32)8) {
                        if ((s32)r4 >= (s32)0) {
                            t16 = *G<u8>((r1 + r0) + 0x1eac);
                            r2 = (r1 + r0) + 0x1eac;
                            r3 = t16;
                            if ((s32)t16 > (s32)r4) goto L_27d308;
                        }
                    }
                }
                r8 = 0;
                goto L_27d318;
            L_27d308:
                r8 = *G<u32>(((r1 + (r0 << 5)) + (r4 << 2)) + 0x1ec0);
                sv_27d308_r1 = r1 + (r0 << 5);
                r0 = ((r1 + (r0 << 5)) + (r4 << 2)) + 0x1ec0;
                r1 = sv_27d308_r1;
            L_27d318:
                t18 = (u32)sub_1BA080(r8, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
                t19 = (u32)sub_1BA54C(r8, ((r5 != 0) ? 0 : 1));
                t20 = (u32)sub_1CA300(r8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t21 = (u32)sub_1CA300(r8, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t22 = (u32)sub_1CA300(r8, 2, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t23 = (u32)sub_1CA300(r8, 3, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t24 = (u32)sub_1CA300(r8, 4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t25 = *G<u8>(r6);
                cnd_27d318 = (s32)t25 > (s32)(r4 + 1);
                r0 = t25;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = r4 + 1;
                if (cnd_27d318) goto L_27d2c8;
            }
            cnd_27d380 = (s32)(r5 + 1) < (s32)2;
            r5 = r5 + 1;
            if (cnd_27d380) goto L_27d2ac;
        }
        t26 = *G<u8>(r7 + 0x4d);
        r0 = t26;
        if (t26 != 4) {
            if ((r0 == 3) || (r0 == 2)) goto L_27d3c8;
            goto L_27d3e4;
        }
        t27 = *G<u32>(r11);
        *G<u8>(t27 + 0x3ee) = 1;
        *G<u32>(r7 + 8) = 8;
        *G<u32>(r7 + 0xc) = 0;
        r0 = t27;
        r2 = 1;
        r7 = r7 + 8;
        r1 = 8;
        r3 = 0;
        goto L_27d5e0;
    L_27d3c8:
        t28 = *G<u32>(r9);
        r0 = t28;
        if (t28 != 0 || cheats::prize_without_exp(r7)) {      // (by hand, as above)
            *G<u32>(r7 + 8) = 3;
            *G<u32>(r7 + 0xc) = 0;
            r0 = 3;
            r1 = 0;
            goto L_27d5e0;
        }
    }
L_27d3e4:
    *G<u32>(r7 + 8) = 9;
    *G<u32>(r7 + 0xc) = 0;
    r0 = 9;
    r1 = 0;
    goto L_27d5e0;
L_27d3f4:
    *G<u8>(r7 + 0x1eab) = 0;
    t29 = *G<u8>(r7 + 0x1ead);
    r5 = r7 + 0x1eab;
    r6 = r7 + 0x1ead;
    r9 = 0;
    r0 = t29;
    r4 = 0;
    r10 = (((s32)t29 > (s32)0) ? 0x2ef478 : r10);
    if ((s32)t29 > (s32)0) {
    L_27d420:
        t30 = (u32)sub_1DE8A8(r7, 1, r4);
        t31 = (u32)sub_209FA8((r7 + (((r4 << 5) - (r4 + (r4 << 1))) << 3)) + 0x1768, t30, 0xe8, 0);
        t33 = (u32)sub_1F7C2C(0, t30, 0);
        r2 = 0;
        r1 = 0;
        r0 = t33;
        r3 = 0;
        r14 = 0;
        r8 = t30;
        if (t33 != 0) {
            t34 = *G<u8>(r5);
            *G<u8>(r5) = t34 + 1;
            r0 = t34 + 1;
        }
        t35 = *G<u8>(r6);
        cnd_27d480 = (s32)t35 > (s32)(r4 + 1);
        r0 = t35;
        r4 = r4 + 1;
        if (cnd_27d480) goto L_27d420;
    }
    *G<u32>(r7 + 8) = 4;
    *G<u32>(r7 + 0xc) = r9;
    r7 = r7 + 8;
    r0 = 4;
    goto L_27d5e0;
L_27d4a0:
    t36 = (u32)sub_282A94(r7, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    r0 = t36;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t36 == 0) goto L_27d5e0;
    *G<u32>(r7 + 8) = 6;
    *G<u32>(r7 + 0xc) = 0;
    r0 = 6;
    r1 = 0;
    goto L_27d5e0;
L_27d4c4:
    t37 = (u32)sub_27A604(r7, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t37;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t37 == 0) goto L_27d5e0;
    *G<u32>(r7 + 8) = 7;
    *G<u32>(r7 + 0xc) = 0;
    r0 = 7;
    r1 = 0;
    goto L_27d5e0;
L_27d4e8:
    t38 = (u32)sub_27A458(r7, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    r0 = t38;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t38 == 0) goto L_27d5e0;
    goto L_27d5d4;
L_27d510:
    t39 = *G<u32>(r7 + 0xc);
    r0 = t39;
    if (t39 != 0) {
        if (r0 != 1) goto L_27d5e0;
    } else {
        t40 = (u32)sub_1D6224(0, 0, 0, r3, 0.0f, 0.20000000298023224f);
        t41 = (u32)sub_1F3198(0x22, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t43 = (u32)sub_1D5278(r7, 0x922, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t46 = *G<u8>(*G<u32>(0x2ec780) + 0x97);
        *G<float>(r7 + 0x10) = u2f(ftos((((float)(t46 + (t46 << 2)) * 0.5f) * 0.3333333432674408f)));
        *G<u32>(r7 + 0xc) = 1;
        f1 = 0.3333333432674408f;
        f0 = u2f(ftos((((float)(t46 + (t46 << 2)) * 0.5f) * 0.3333333432674408f)));
        r0 = t46 + (t46 << 2);
        r1 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = 0.5f;
        goto L_27d5e0;
    }
    t47 = *G<u32>(r7 + 0x10);
    r0 = t47;
    if ((s32)t47 > (s32)0) {
        t49 = (u32)sub_205430(*G<u32>(0x2ef77c));
        t50 = xr.s0;
        r0 = t49;
        r1 = 0xe03;
        r14 = 0;
        f0 = t50;
        if ((t49 & 0xe03) == 0) {
            t52 = *G<u8>(*G<u32>(0x2ef780) + 0x19);
            r0 = t52;
            if (t52 == 0) goto L_27d5e0;
        }
    }
L_27d5d4:
    *G<u32>(r7 + 8) = 0xa;
    *G<u32>(r7 + 0xc) = 0;
    r0 = 0xa;
    r1 = 0;
L_27d5e0:
    t53 = (u32)sub_1D253C(0x20, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t53;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t53 != 0) goto L_27d6ec;
    goto L_27d688;
L_27d5f8:
    t54 = *G<u8>(r7 + 0x1ead);
    r5 = r7 + 0x1ead;
    r4 = 0;
    r0 = t54;
    if ((s32)t54 > (s32)0) {
        r6 = r7 + 0x1ead;
        r8 = r7 + 0x20;
    L_27d61c:
        if ((s32)r4 < (s32)8) {
            if ((s32)r4 >= (s32)0) {
                t55 = *G<u8>(r6);
                r1 = t55;
                if ((s32)t55 > (s32)r4) goto L_27d640;
            }
        }
        r0 = 0;
        goto L_27d64c;
    L_27d640:
        r0 = *G<u32>((r8 + (r4 << 2)) + 0x1ec0);
    L_27d64c:
        t57 = (u32)sub_16D74C(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t58 = *G<u8>(r5);
        cnd_27d64c = (s32)t58 > (s32)(r4 + 1);
        r0 = t58;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_27d64c) goto L_27d61c;
    }
    t59 = (u32)sub_1D6224(0, 0, 0, r3, 1.0f, 1.0f);
    t60 = *G<u32>(r7 + 8);
    *G<u32>(r7 + 8) = t60 + 1;
    r0 = t60 + 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_27d67c:
    return 1;
L_27d688:
    t61 = (u32)sub_1D253C(0x21, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t61;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t61 == 0) {
        t62 = (u32)sub_1D253C(0x87, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t62;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t62 == 0) {
            t63 = (u32)sub_1D253C(0x16, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t63;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t63 == 0) {
                t64 = (u32)sub_1D253C(0x41, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                r0 = t64;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t64 == 0) {
                    t65 = (u32)sub_1D253C(0x1f, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                    r0 = t65;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t65 == 0) goto L_27d70c;
                }
            }
        }
    }
L_27d6ec:
    t66 = *G<u8>(0x2ec77a);
    r4 = 0x2ec778;
    r0 = t66;
    if (t66 == 0) goto L_27d770;
    t67 = *G<u8>(r4 + 3);
    r0 = t67;
    if (t67 == 0) goto L_27d75c;
    goto L_27d770;
L_27d70c:
    t68 = *G<u8>(0x2ec779);
    r4 = 0x2ec778;
    r0 = t68;
    if (t68 == 0) goto L_27d778;
    t69 = *G<u8>(r4 + 2);
    r0 = t69;
    if (t69 == 0) goto L_27d748;
    t70 = (u32)sub_1D6224(0, 0, 0, r3, 0.6000000238418579f, 1.0f);
    *G<u8>(r4 + 3) = 0;
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_27d73c:
    *G<u8>(r4 + 3) = 0;
    r0 = 0;
    goto L_27d774;
L_27d748:
    t71 = (u32)sub_1E5E2C(0, 0, 0, r3, 1.0f, 0.0f, 0, 0, 0.0f, f3);
    *G<u8>(r4 + 2) = 1;
    r0 = 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_27d73c;
L_27d75c:
    t72 = (u32)sub_1D6224(0, 0, 0, r3, 0.10000000149011612f, 0.0f);
    *G<u8>(r4 + 3) = 1;
    r0 = 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_27d770:
    r0 = 1;
L_27d774:
    *G<u8>(r4 + 1) = r0;
L_27d778:
    return 0;
}

// 0x27dc94: machine-generated draft
// not decompiled yet: sub_15F008, sub_15FBA8, sub_1D515C, sub_1DE8A8, sub_1F3C04, sub_1F7C2C, sub_27E23C, sub_27F820, sub_29F6C8
GFUNC(0x27dc94, u32, sub_27DC94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t39{}, t40{}, t41{}, t43{}, t44{}, t46{}, t47{}, t48{}, t5{}, t50{}, t52{}, t54{}, t56{}, t57{}, t59{}, t6{}, t60{}, t62{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t71{}, t8{}, t9{};
    float t30{}, t37{};
    bool cnd_27dd64{}, cnd_27e0a8{}, cnd_27e140{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 8);
    r4 = r0;
    r7 = r0 + 0x1ead;
    r10 = 4;
    r1 = t1;
    r6 = 0x2ef870;
    r11 = 3;
    r8 = 0;
    r5 = r0 + 0x6000;
    r0 = 0x2ef478;
    switch (t1) {
        case 0: goto L_27dce4;
        case 1: goto L_27dd94;
        case 2: goto L_27df0c;
        case 3: goto L_27e0b8;
        case 4: goto L_27e154;
    }
    goto L_27def4;
L_27dce4:
    t2 = (u32)sub_27F820(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_27E23C(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    if (*G<u8>(0x6135 + r4) != 0) { *G<u8>(r5 + 0x135) = r8; }
    t5 = *G<u8>(r4 + 0x18);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 != 2) {
        t6 = *G<u32>(r5 + 0x138);
        r0 = t6;
        if (t6 != 0) {
            t7 = (u32)sub_15FBA8(r0, 0, 0, r3, f0);
            t8 = *G<u32>(r6);
            HAND(App_SetTargetFps(t8, 0x3c));
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r5 + 0x16c) = 1;
        *G<u32>(r5 + 0x170) = 0xffffffff;
        t9 = (u32)sub_1D515C(r4);
        *G<u32>(r4 + 8) = 1;
        *G<u32>(r4 + 0xc) = r8;
        r6 = 1;
        r5 = r5 + 0x16c;
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 8;
        goto L_27def4;
    }
    t10 = *G<u8>(r7);
    r1 = t10;
    r0 = ((t10 != 0) ? 0 : r0);
    if (t10 != 0) {
    L_27dd64:
        *G<u8>((r4 + r0) + 0x19) = r8;
        *G<u8>((r4 + r0) + 0x3a) = r8;
        *G<u8>((r4 + r0) + 0x32) = r8;
        *G<u16>((r4 + (r0 << 1)) + 0x22) = r8;
        cnd_27dd64 = r1 != 1;
        r2 = r4 + r0;
        r3 = r4 + (r0 << 1);
        r1 = r1 - 1;
        r0 = r0 + 1;
        if (cnd_27dd64) goto L_27dd64;
    }
L_27dd88:
    *G<u32>(r4 + 8) = r10;
L_27dd8c:
    *G<u32>(r4 + 0xc) = r8;
    goto L_27def4;
L_27dd94:
    t11 = *G<u32>(r5 + 0x138);
    t14 = vcallx(t11, 10, *G<u32>(*G<u32>(t11) + 0x28), r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = *G<u32>(r5 + 0x138);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 != 0) {
        t16 = *G<u8>(r0 + 0x175);
        r0 = t16;
        if (t16 != 1) {
            if (r0 == 2) { *G<u32>(r4 + 8) = r11; }
            if (r0 == 2) { *G<u32>(((r0 == 2) ? (r4 + 8) : r4) + 4) = r8; }
            r4 = ((r0 == 2) ? (r4 + 8) : r4);
        } else {
            *G<u32>(r4 + 8) = 2;
            *G<u32>(r4 + 0xc) = r8;
            r4 = r4 + 8;
            r0 = 2;
        }
        t18 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(r5 + 0x174), 0));
        r1 = 0;
        r0 = t18;
        r14 = 0;
        goto L_27def4;
    }
    t19 = *G<u8>(r0 + 0x174);
    t20 = *G<u32>(r0 + 0x4c);
    r7 = t19;
    r6 = t20;
    switch (t19) {
        case 0: goto L_27deec;
        case 1: goto L_27de20;
        case 2: goto L_27deec;
        case 3: goto L_27deec;
        case 4: goto L_27de44;
        case 5: goto L_27deec;
        case 6: goto L_27de44;
    }
    goto L_27deec;
L_27de20:
    t21 = *G<u32>(r5 + 0x16c);
    r0 = t21;
    if (t21 == 1) goto L_27deec;
    t23 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(r5 + 0x174), 0));
    r0 = t23;
    r1 = 0;
    r14 = 0;
    goto L_27deec;
L_27de44:
    t24 = *G<u32>(r5 + 0x170);
    r0 = t24;
    if (t24 == r6) goto L_27deec;
    if ((s32)r6 < (s32)0) goto L_27df00;
    t25 = *G<u8>(r4 + 0x1eac);
    r0 = r4 + 0x1eac;
    r1 = t25;
    if ((s32)r6 >= (s32)t25) goto L_27df00;
    if ((s32)r6 < (s32)8) {
        t26 = *G<u32>((r4 + (r6 << 2)) + 0x1ec0);
        if (t26 != 0) { t27 = *G<u32>(t26 + 4); }
        r1 = t26;
        r8 = ((t26 != 0) ? t27 : r8);
    }
    t28 = *G<u32>(r8 + 0x10);
    *G<u32>(fr + 0) = *G<u32>(t28 + 0x14);
    t30 = *G<float>(t28 + 0x18);
    *G<float>(fr + 4) = t30;
    t31 = *G<u32>(t28 + 0x1c);
    *G<u32>(fr + 8) = t31;
    if ((s32)r6 < (s32)8) { t32 = *G<u8>(r0); }
    t33 = ((((s32)r6 < (s32)8) && ((s32)r6 < (s32)(((s32)r6 < (s32)8) ? t32 : t31))) ? (r4 + (r6 << 2)) : r0);
    t34 = ((((s32)r6 < (s32)8) && ((s32)r6 < (s32)(((s32)r6 < (s32)8) ? t32 : t31))) ? (t33 + 0x1ec0) : t33);
    if (((s32)r6 < (s32)8) && ((s32)r6 < (s32)(((s32)r6 < (s32)8) ? t32 : t31))) { t35 = *G<u32>(((((s32)r6 >= (s32)8) || ((s32)r6 >= (s32)(((s32)r6 < (s32)8) ? t32 : t31))) ? 0 : t34)); }
    t36 = ((((s32)r6 < (s32)8) && ((s32)r6 < (s32)(((s32)r6 < (s32)8) ? t32 : t31))) ? t35 : ((((s32)r6 >= (s32)8) || ((s32)r6 >= (s32)(((s32)r6 < (s32)8) ? t32 : t31))) ? 0 : t34));
    t37 = *G<float>(t36 + 0x1c4);
    *G<float>(fr + 4) = (t30 + t37) + 25.0f;
    t39 = (u32)sub_1F3C04(*G<u32>(r5 + 0x174), fr + 0);
    t40 = *G<u32>(r5 + 0x174);
    r1 = 1;
    r2 = 0;
    r0 = t40;
    f2 = t37;
    r3 = 0;
    r14 = 0;
L_27dee8:
    t41 = (u32)HAND(NodeOwner_SetVisible(r0, r1));
    r0 = t41;
    r1 = 0;
    r14 = 0;
L_27deec:
    *G<u32>(r5 + 0x16c) = r7;
    *G<u32>(r5 + 0x170) = r6;
    r5 = r5 + 0x16c;
L_27def4:
    return 0;
L_27df00:
    r0 = *G<u32>(r5 + 0x174);
    r1 = 0;
    goto L_27dee8;
L_27df0c:
    t43 = *G<u32>(r5 + 0x138);
    t44 = *G<u32>(t43 + 0x48);
    r1 = t43;
    r6 = 0;
    r9 = t44;
    r11 = (((s32)t44 > (s32)0) ? r0 : r11);
    if ((s32)t44 <= (s32)0) goto L_27dd88;
L_27df24:
    t46 = (u32)sub_29F6C8(*G<u32>(r5 + 0x138), r6, r2);
    t47 = (u32)sub_1DE8A8(r4, 1, r6);
    t48 = *G<u8>(t46);
    r0 = t47;
    r1 = t48;
    r2 = r6;
    r14 = 0;
    r7 = t46;
    r3 = 0;
    switch (t48) {
        case 0: goto L_27e0a8;
        case 1: goto L_27dfb4;
        case 2: goto L_27e000;
        case 3: goto L_27df6c;
        case 4: goto L_27e06c;
        case 5: goto L_27e02c;
    }
    goto L_27e06c;
L_27df6c:
    t50 = (u32)sub_1F7C2C(0, r0, 1);
    r1 = 0;
    r0 = t50;
    r2 = 0;
    r14 = 0;
    if (t50 == 0) goto L_27e0a8;
    *G<u8>((r4 + r6) + 0x19) = r10;
    *G<u8>((r4 + r6) + 0x3a) = *G<u8>(r7 + 1);
    t52 = *G<u8>(r7 + 1);
    *G<u8>((r4 + r6) + 0x32) = t52;
    *G<u16>((r4 + (r6 << 1)) + 0x22) = 0x74;
    r0 = r4 + r6;
    r2 = r4 + (r6 << 1);
    r3 = t52;
    r1 = 0x74;
    goto L_27e0a8;
L_27dfb4:
    t54 = (u32)sub_1F7C2C(0, r0, 1);
    r1 = 0;
    r0 = t54;
    r2 = 0;
    r14 = 0;
    if (t54 == 0) goto L_27e0a8;
    *G<u8>((r4 + r6) + 0x19) = 5;
    *G<u8>((r4 + r6) + 0x3a) = *G<u8>(r7 + 1);
    t56 = *G<u8>(r7 + 1);
    *G<u8>((r4 + r6) + 0x32) = t56;
    t57 = *G<u16>(r7 + 2);
    *G<u16>((r4 + (r6 << 1)) + 0x22) = t57;
    r0 = t57;
    r1 = t56;
    r2 = r4 + (r6 << 1);
    goto L_27e0a8;
L_27e000:
    *G<u8>((r4 + r6) + 0x19) = 6;
    *G<u8>((r4 + r6) + 0x3a) = *G<u8>(r7 + 1);
    t59 = *G<u8>(r7 + 1);
    *G<u8>((r4 + r6) + 0x32) = t59;
    t60 = *G<u16>(r7 + 2);
    *G<u16>((r4 + (r6 << 1)) + 0x22) = t60;
    r0 = t60;
    r1 = t59;
    r2 = r4 + (r6 << 1);
    goto L_27e0a8;
L_27e02c:
    t62 = (u32)sub_1F7C2C(0, r0, 1);
    r1 = 0;
    r0 = t62;
    r2 = 0;
    r14 = 0;
    if (t62 == 0) goto L_27e0a8;
    *G<u8>((r4 + r6) + 0x19) = 3;
    *G<u8>((r4 + r6) + 0x3a) = r8;
    *G<u8>((r4 + r6) + 0x32) = r8;
    *G<u16>((r4 + (r6 << 1)) + 0x22) = r8;
    r0 = r4 + r6;
    r1 = 3;
    r2 = r4 + (r6 << 1);
    goto L_27e0a8;
L_27e06c:
    t64 = (u32)sub_1F7C2C(0, r0, 1);
    r1 = 0;
    r0 = t64;
    r2 = 0;
    r14 = 0;
    if (t64 != 0) {
        *G<u8>((r4 + r6) + 0x19) = 2;
        *G<u8>((r4 + r6) + 0x3a) = r8;
        *G<u8>((r4 + r6) + 0x32) = r8;
        *G<u16>((r4 + (r6 << 1)) + 0x22) = r8;
        r0 = r4 + r6;
        r1 = 2;
        r2 = r4 + (r6 << 1);
    }
L_27e0a8:
    cnd_27e0a8 = (s32)(r6 + 1) < (s32)r9;
    r6 = r6 + 1;
    if (cnd_27e0a8) goto L_27df24;
    goto L_27dd88;
L_27e0b8:
    t65 = *G<u8>(r7);
    r1 = t65;
    r6 = 0;
    r5 = 0;
    r11 = (((s32)t65 > (s32)0) ? r0 : r11);
    r9 = (((s32)t65 > (s32)0) ? 7 : r9);
    if ((s32)t65 <= (s32)0) goto L_27dd88;
L_27e0d4:
    t66 = (u32)sub_1DE8A8(r4, 1, r5);
    t68 = (u32)sub_1F7C2C(0, t66, 0);
    r2 = 0;
    r1 = 0;
    r0 = t68 & ~r6;
    r3 = 0;
    r14 = 0;
    if ((t68 & ~r6) != 0) {
        *G<u8>((r4 + r5) + 0x19) = r9;
        *G<u8>((r4 + r5) + 0x3a) = r8;
        *G<u8>((r4 + r5) + 0x32) = r8;
        *G<u16>((r4 + (r5 << 1)) + 0x22) = 0x76;
        r0 = r4 + r5;
        r2 = r4 + (r5 << 1);
        r1 = 0x76;
        r6 = 1;
    } else {
        *G<u8>((r4 + r5) + 0x19) = r8;
        *G<u8>((r4 + r5) + 0x3a) = r8;
        *G<u8>((r4 + r5) + 0x32) = r8;
        *G<u16>((r4 + (r5 << 1)) + 0x22) = r8;
        r0 = r4 + r5;
        r1 = r4 + (r5 << 1);
    }
    t69 = *G<u8>(r7);
    cnd_27e140 = (s32)t69 > (s32)(r5 + 1);
    r0 = t69;
    r5 = r5 + 1;
    if (cnd_27e140) goto L_27e0d4;
    goto L_27dd88;
L_27e154:
    t71 = (u32)sub_15F008(*G<u32>(r5 + 0x138), 0, 0, r3, f0, 0.0f, 0, 0, f2, f3);
    HAND(App_SetTargetFps(*G<u32>(r6), 0x1e));
    *G<u32>(r4 + 4) = 3;
    *G<u32>(r4 + 8) = r8;
    r0 = 3;
    r1 = r4 + 4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_27dd8c;
}

// 0x27fb6c: machine-generated draft
// not decompiled yet: sub_1B9D6C, sub_1B9E24
GFUNC(0x27fb6c, u32, sub_27FB6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u8>(r0 + 0x618f);
    t2 = (u32)sub_1B9E24((r0 + (((t1 << 4) - t1) << 2)) + 0x6190, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    t3 = *G<u8>(r0 + 0x618f);
    *G<float>((r0 + (((t3 << 4) - t3) << 2)) + 0x61c4) = f0;
    *G<float>((r0 + (((t3 << 4) - t3) << 2)) + 0x61c8) = f1;
    t4 = *G<u8>(r0 + 0x618f);
    t5 = (u32)sub_1B9D6C((r0 + (((t4 << 4) - t4) << 2)) + 0x6190, r2, 0, 0, 80.0f);
    t6 = *G<u8>(r0 + 0x618f);
    *G<u8>(r0 + 0x618f) = (t6 + 1) & 7;
    return (t6 + 1) & 7;
}

// 0x28057c: machine-generated draft
// not decompiled yet: sub_18B014, sub_27A8B8, sub_27B980, sub_27BF7C, sub_27D114, sub_27DC94, sub_27F1C4
GFUNC(0x28057c, u32, sub_28057C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_280660{}, cnd_280680{};
    t1 = *G<u32>(0x2ef708);
    t2 = *G<u8>(t1 + 0x1c);
    if (t2 == 0) { t3 = *G<u16>(t1 + 0x10); }
    t4 = (((t2 != 0) || (((t2 == 0) ? t3 : t1) != 0)) ? 0 : ((t2 == 0) ? t3 : t1));
    r7 = r0;
    r1 = t2;
    r0 = t4;
    if (!((t2 != 0) || (((t2 == 0) ? t3 : t1) != 0))) {
        t6 = (u32)HAND(HandlePool_Broadcast(*G<u32>(0x2ed2a0), 1));
        t7 = *G<u32>(r7 + 4);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 0;
        switch (t7) {
            case 0: goto L_280654;
            case 1: goto L_2805e4;
            case 2: goto L_2805f8;
            case 3: goto L_28060c;
            case 4: goto L_280620;
            case 5: goto L_280634;
            case 6: goto L_280648;
        }
        goto L_280654;
    L_2805e4:
        t8 = (u32)sub_27B980(r7, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_280650;
    L_2805f8:
        t9 = (u32)sub_27DC94(r7, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_280650;
    L_28060c:
        t10 = (u32)sub_27F1C4(r7, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_280650;
    L_280620:
        t11 = (u32)sub_27BF7C(r7, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_280650;
    L_280634:
        t12 = (u32)sub_27A8B8(r7, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_280650;
    L_280648:
        t13 = (u32)sub_27D114(r7, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_280650:
        r8 = r0;
    L_280654:
        r6 = 0;
    L_280658:
        r4 = 0;
        r5 = r7 + (r6 << 5);
    L_280660:
        t14 = *G<u32>((r5 + (r4 << 2)) + 0x1ec0);
        if (t14 != 0) { t15 = (u32)sub_18B014(t14, 0, 0, r3, 0.0f, f1, 0, 0, f2, f3); }
        cnd_280660 = (s32)(r4 + 1) < (s32)8;
        r0 = ((t14 != 0) ? t15 : t14);
        r4 = r4 + 1;
        if (cnd_280660) goto L_280660;
        cnd_280680 = (s32)(r6 + 1) < (s32)2;
        r6 = r6 + 1;
        if (cnd_280680) goto L_280658;
        r0 = r8;
    }
    return r0;
}

// 0x280a10: machine-generated draft
// not decompiled yet: sub_1B836C, sub_1B8438, sub_1B8588, sub_1B9204, sub_1DE90C, sub_1E0A60, sub_1F0A80, sub_1F1130, sub_1F7A44, sub_1F83FC, sub_28131C, sub_281B50
GFUNC(0x280a10, u32, sub_280A10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t57{}, t58{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t8{};
    bool cnd_280de0{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 28) = r0;
    *G<u32>(fr + 32) = r1;
    t1 = *G<u32>(fr + 0x20);
    t2 = *G<u32>((r0 + ((t1 + (t1 << 4)) << 3)) + 0xb4);
    t3 = (u32)sub_1F7A44(r0, 1, (t2 << 0x1c) >> 0x1d);
    t4 = *G<u8>((r0 + ((t2 << 0x1c) >> 0x1d)) + 0x19);
    r1 = 0;
    r7 = r0;
    r8 = (r0 + ((t1 + (t1 << 4)) << 3)) + 0xb4;
    r9 = (t2 << 0x1c) >> 0x1d;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r0 + ((t2 << 0x1c) >> 0x1d);
    r10 = t3;
    r0 = t4;
    if (t4 != 2) {
        if (r0 == 3) goto L_280a8c;
        goto L_280aac;
    }
    t6 = (u32)sub_28131C(r7, *G<u32>(fr + 0x20), 1);
    t7 = *G<u32>(r7 + 0x48);
    t8 = (u32)sub_1F83FC();
    *G<u32>(t8) = t7;
    r1 = 0;
    r2 = 0;
    r0 = t8;
    r3 = 0;
    r14 = 0;
    r4 = t7;
    goto L_280aac;
L_280a8c:
    t10 = (u32)sub_28131C(r7, *G<u32>(fr + 0x20), 0);
    t11 = *G<u32>(r7 + 0x48);
    t12 = (u32)sub_1F83FC();
    *G<u32>(t12) = t11;
    r1 = 0;
    r2 = 0;
    r0 = t12;
    r3 = 0;
    r14 = 0;
    r4 = t11;
L_280aac:
    t13 = *G<u8>(r6 + 0x19);
    r0 = t13;
    if (t13 != 4) {
        *G<u8>(r7 + 0x42) = 0xff;
        t14 = *G<u8>(r6 + 0x19);
        t15 = *G<u16>((r7 + (r9 << 1)) + 0x22);
        *G<u32>(fr + 4) = t15;
        r0 = t14;
        r4 = r7 + (r9 << 1);
        r1 = t15;
        r5 = 1;
        switch (t14) {
            case 0: goto L_280d0c;
            case 1: goto L_280c0c;
            case 2: goto L_280de0;
            case 3: goto L_280de0;
            case 4: goto L_280de0;
            case 5: goto L_280b14;
            case 6: goto L_280c24;
            case 7: goto L_280d40;
        }
        goto L_280de0;
    }
    t17 = (u32)sub_281B50(r7, *G<u32>(fr + 0x20), 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_280b0c:
    return r0;
L_280b14:
    t18 = (u32)sub_1DE90C(r10, 1, 0);
    r2 = 0;
    r1 = 0;
    r0 = t18;
    r14 = 0;
    if (t18 != 0) {
        t19 = *G<u16>(r4 + 0x22);
        t20 = (u32)(s32)*G<s8>(r6 + 0x3a);
        t21 = *G<u32>(0x2ec8d0);
        t23 = *G<u32>(*G<u32>(t21 + 0xe4));
        if (t23 > t19) { *G<u32>(t21 + 0xec) = t19; }
        if (t23 > t19) { *G<u8>(t21 + 0xf4) = ((t23 > t19) ? 1 : t23); }
        t24 = (u32)HAND(Cursor_ElementAddr(t21 + 0xe0, ((t23 <= t19) ? 0xffffffff : t19)));
        *G<u32>(t21 + 0xf0) = t24;
        t25 = *G<u32>(t24 + 0xc);
        r0 = t25;
        r11 = t19;
        r9 = t20;
        r1 = 0;
        r10 = 0x73;
        r2 = 0;
        r14 = 0;
        if ((t25 & 1) != 0) {
            t26 = (u32)sub_1B8588(r11 & 0xff, r9 & 0xff);
            r1 = 0;
            r0 = t26;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t26 == 0) goto L_280c00;
            goto L_280de0;
        }
        t28 = (u32)sub_1B8438(r7, r9 & 0xff, (*G<u32>(fr + 0x20) + 1) & 0xff);
        r0 = t28;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r9 != t28) {
            r9 = ((r0 != 0xff) ? (u32)(s32)(s8)r0 : r9);
            if (r0 == 0xff) goto L_280be8;
        }
        t29 = (u32)sub_1B8588(r11 & 0xff, r9 & 0xff);
        if (t29 != 0) { *G<u8>(r6 + 0x3a) = r9; }
        r1 = 0;
        r0 = t29;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t29 != 0) goto L_280de0;
        goto L_280c00;
    L_280be8:
        *G<u8>(r6 + 0x19) = 0;
        *G<u16>(r4 + 0x22) = 0;
        *G<u8>(r6 + 0x3a) = 0;
        r0 = 0;
        r5 = 0;
        goto L_280de0;
    L_280c00:
        *G<u16>(r4 + 0x22) = r10;
        r5 = 0;
        goto L_280de0;
    }
L_280c0c:
    t30 = (u32)sub_1B836C(r7, r9);
    r1 = 0;
    r0 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    goto L_280de0;
L_280c24:
    t31 = (u32)sub_1DE90C(r10, 1, 0);
    r2 = 0;
    r1 = 0;
    r0 = t31;
    r14 = 0;
    if (t31 == 0) goto L_280d28;
    t32 = *G<u16>(r4 + 0x22);
    t33 = *G<u32>(0x2ec8d0);
    t35 = *G<u32>(*G<u32>(t33 + 0x138));
    if (t35 > t32) { *G<u32>(t33 + 0x140) = t32; }
    if (t35 > t32) { *G<u8>(t33 + 0x148) = ((t35 > t32) ? 1 : t35); }
    t36 = (u32)HAND(Cursor_ElementAddr(t33 + 0x134, ((t35 <= t32) ? 0xffffffff : t32)));
    *G<u32>(t33 + 0x144) = t36;
    t37 = *G<u8>(t36 + 0x19);
    t38 = *G<u8>(r6 + 0x3a);
    r0 = t36;
    r10 = t32;
    r1 = t38;
    r9 = t37;
    r2 = 0;
    r14 = 0;
    if (t37 != 0x90) {
        t39 = (u32)sub_1B8588(r9 & 0xff, r1);
        r0 = ((t39 == 0) ? 0x7b : t39);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t39 == 0) ? 0 : r5);
        if (t39 == 0) goto L_280dc0;
        *G<u16>(r4 + 0x22) = r9;
        *G<u32>(fr + 0) = 0;
        t41 = (u32)sub_1E0A60(*G<u32>(0x2ef478), r10, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t41;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        goto L_280de0;
    }
    t43 = *G<u8>(*G<u32>(0x2ef478) + 0x3ed);
    if (t43 != 0) { *G<u16>(r4 + 0x22) = ((t43 != 0) ? 0x97 : t43); }
    r0 = 0x2ef478;
    r1 = ((t43 != 0) ? 0x97 : t43);
    if (t43 == 0) goto L_280d14;
L_280cf0:
    *G<u32>(fr + 0) = 0;
    t45 = (u32)sub_1E0A60(*G<u32>(r0), r10, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r1 = 0;
    r3 = 0;
    r0 = t45;
    r2 = 0;
    r14 = 0;
L_280d0c:
    r5 = 0;
    goto L_280de0;
L_280d14:
    *G<u16>(r4 + 0x22) = 0x90;
    *G<u8>(r7 + 0x4d) = 1;
    r2 = 0x90;
    r1 = 1;
    goto L_280cf0;
L_280d28:
    t46 = (u32)sub_1B836C(r7, r9);
    r1 = 0;
    r0 = t46;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_280d0c;
L_280d40:
    t47 = *G<u32>(0x2ef478);
    t48 = *G<u8>(t47 + 0x3ed);
    r0 = t47 + 0x300;
    r1 = t48;
    if (t48 != 0) goto L_280dd8;
    t49 = *G<u8>(r0 + 0xf6);
    r0 = t49;
    if (t49 == 0) {
        t50 = *G<u32>(0x2ec780);
        t51 = *G<u32>(0x1ebc + r7);
        t52 = *G<u32>(0x1eb8 + r7);
        t53 = *G<u8>(t50 + 0xb0);
        r2 = t52;
        r1 = t51 - t52;
        r0 = t50;
        r3 = t53;
        if ((s32)(t51 - t52) < (s32)t53) {
            t54 = *G<u8>(r7 + 0x18);
            r1 = t54;
            if (t54 != 1) {
                t57 = (u32)sub_1F1130(*G<u8>(*G<u8>(r7 + 0x1ea9) + (r0 + 0xac)));
                r9 = r7 + 0x1ea9;
                r0 = t57;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t57 == 0) goto L_280dc8;
            }
        }
    }
    r0 = 0x76;
L_280dc0:
    *G<u16>(r4 + 0x22) = r0;
    goto L_280de0;
L_280dc8:
    t58 = *G<u8>(r9);
    if (t58 < 3) { *G<u8>(r9) = ((t58 < 3) ? (t58 + 1) : t58); }
    r0 = ((t58 < 3) ? (t58 + 1) : t58);
L_280dd8:
    *G<u16>(r4 + 0x22) = 0x77;
    r0 = 0x77;
L_280de0:
    *G<u32>(fr + 0) = 7;
    t61 = (u32)sub_1F0A80(0, fr + 8, *G<u16>(r4 + 0x22) & 0xff, 7, 0.0f, 0.0f, *G<u32>(fr + 0));
    t62 = *G<u16>(r4 + 0x22);
    t63 = *G<u32>(r8);
    *G<u32>(r8) = ((t63 & 0xffefffff) & 0xfff00fff) | (0xf01fffff & (t62 << 0xc));
    t64 = *G<u8>(fr + 9);
    t65 = ((((t63 & 0xffefffff) & 0xfff00fff) | (0xf01fffff & (t62 << 0xc))) & 0xff1fffff) | (0x600000 & (t64 << 0x11));
    *G<u32>(r8) = t65 | 0x1000000;
    t66 = *G<u8>(fr + 9);
    *G<u32>(r8) = ((t65 | 0x1000000) & 0xfdffffff) | (0x2000000 & (t66 << 0x17));
    t68 = ((((t65 | 0x1000000) & 0xfdffffff) | (0x2000000 & (t66 << 0x17))) & 0xe3ffffff) | (0x1c000000 & ((u32)*G<u8>(r6 + 0x3a) << 0x1a));
    *G<u32>(r8) = t68;
    t69 = *G<u8>(fr + 9);
    *G<u32>(r8) = (t68 & 0xdfffffff) | (0x20000000 & (t69 << 0x1a));
    if (r5 == 0) { t70 = *G<u32>(fr + 4); }
    if (r5 == 0) { *G<u16>(r4 + 0x22) = ((r5 == 0) ? t70 : ((t68 & 0xdfffffff) | (0x20000000 & (t69 << 0x1a)))); }
    cnd_280de0 = r5 == 0;
    r0 = ((r5 == 0) ? t70 : ((t68 & 0xdfffffff) | (0x20000000 & (t69 << 0x1a))));
    r3 = 0x20000000;
    r1 = 0x20000000 & (t69 << 0x1a);
    r2 = 0x1c000000;
    r12 = t66;
    r14 = 0;
    r9 = 0xf01fffff & (t62 << 0xc);
    r10 = 0xf01fffff;
    r5 = t64;
    if (cnd_280de0) goto L_280b0c;
    t71 = *G<u8>(r6 + 0x19);
    r0 = t71;
    if (t71 != 5) {
        if ((r0 != 6) && (r0 != 7)) goto L_280b0c;
        t72 = (u32)sub_1B9204(r7, r8, 1, 0, f0, f1, 0, 0, f2, f3);
        return t72;
    }
    t73 = (u32)sub_1B9204(r7, r8, 0, 0, f0, f1, 0, 0, f2, f3);
    return t73;
}

// 0x282694: machine-generated draft
// not decompiled yet: sub_14ED14, sub_14F2EC, sub_14FF34, sub_163DBC, sub_1B7AD4, sub_1B7E78, sub_1BA54C, sub_1BA694, sub_1E4B78, sub_1E4D30, sub_1F7C2C, sub_1F83FC, sub_200418
GFUNC(0x282694, u32, sub_282694, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t34{}, t35{}, t38{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t53{}, t54{}, t56{}, t59{}, t6{}, t60{}, t63{}, t64{}, t65{}, t7{}, t9{};
    float t33{};
    bool cnd_282804{}, cnd_2828cc{}, cnd_2829d4{};
    const Frame fr(64);   // 64 bytes of locals
    t2 = (u32)sub_14ED14(*G<u32>(0x2ef478) + 0x48);
    *G<u32>(fr + 0xc) = r0 + 0x1eae;
    *G<u32>(fr + 0) = r0 + 0x1eb0;
    *G<u32>(fr + 4) = r0 + 0x1eb8;
    *G<u8>(r0 + 0x1eae) = 0;
    *G<u32>(r0 + 0x1eb0) = 0;
    *G<u32>(r0 + 0x1eb8) = 0;
    t4 = *G<u8>(*G<u32>(0x2ef478) + 0x3ea);
    *G<u32>(fr + 8) = r0 + 0x1eac;
    *G<u8>(r0 + 0x1eac) = t4;
    r5 = r0;
    r4 = 0x2ef478;
    r1 = r0 + 0x1eac;
    r2 = r0 + 0x1eae;
    r3 = r0 + 0x1eb8;
    r14 = 0;
    r6 = 0;
    f17 = (((s32)t4 > (s32)0) ? 1.52587890625e-05f : f17);
    r8 = 0;
    r0 = t4;
    if ((s32)t4 <= (s32)0) goto L_282a00;
L_282714:
    t6 = (u32)sub_14FF34(*G<u32>(0x2ef478) + 0x48, r8);
    t7 = *G<u32>(0x2ec8d0);
    t9 = *G<u32>(*G<u32>(t7 + 0x50c));
    if (t9 > t6) { *G<u32>(t7 + 0x514) = t6; }
    if (t9 > t6) { *G<u8>(t7 + 0x51c) = ((t9 > t6) ? 1 : t9); }
    t10 = (u32)HAND(Cursor_ElementAddr(t7 + 0x508, ((t9 <= t6) ? 0xffffffff : t6)));
    *G<u32>(t7 + 0x518) = t10;
    t11 = *G<u32>(0x2ec8d0);
    t12 = *G<u8>(t10 + 0x2c);
    t14 = *G<u32>(*G<u32>(t11 + 0x49c));
    if (t14 > t12) { *G<u32>(t11 + 0x4a4) = t12; }
    if (t14 > t12) { *G<u8>(t11 + 0x4ac) = ((t14 > t12) ? 1 : t14); }
    t15 = (u32)HAND(Cursor_ElementAddr(t11 + 0x498, ((t14 <= t12) ? 0xffffffff : t12)));
    *G<u32>(t11 + 0x4a8) = t15;
    t16 = *G<u8>(t15 + 0x2a);
    r11 = 0x2ef478;
    r0 = t15;
    r1 = ((t16 > 8) ? 8 : t16);
    r10 = (r5 + ((r8 + (r8 << 5)) << 5)) + 0x4000;
    r14 = 0;
    r7 = r6 + ((t16 > 8) ? 8 : t16);
    r9 = t6;
    r4 = t11 + 0x498;
    r2 = 0;
    if ((r6 + ((t16 > 8) ? 8 : t16)) > 0x1a) {
        t17 = *G<u32>(fr + 8);
        *G<u8>(t17) = r8;
        r0 = t17;
        goto L_282a00;
    }
    if (r1 != 0) {
        r0 = r1 & 1;
        r2 = 0;
        if ((r1 & 1) == 1) {
            *G<u8>((r6 + r5) + 0x6100) = r8;
            r3 = (r6 + r5) + 0x6000;
            r2 = 1;
        }
        r3 = (((s32)r0 < (s32)r1) ? (u32)(s32)(s8)r8 : r3);
        if ((s32)r0 < (s32)r1) {
        L_282804:
            *G<u8>(((r6 + r2) + r5) + 0x6100) = r3;
            *G<u8>(((r6 + (r2 + 1)) + r5) + 0x6100) = r3;
            cnd_282804 = (s32)(r0 + 2) < (s32)r1;
            r12 = ((r6 + r2) + r5) + 0x6000;
            r4 = ((r6 + (r2 + 1)) + r5) + 0x6000;
            r0 = r0 + 2;
            r2 = r2 + 2;
            if (cnd_282804) goto L_282804;
        }
    }
    t18 = (u32)sub_1B7AD4(r10, r9, 1, 0, f0, f1, 0, 0, f2, f3);
    t20 = (u32)sub_14F2EC(*G<u32>(0x2ef478) + 0x48, r8);
    *G<u16>(r10 + 0x3bc) = t20;
    t22 = (u32)sub_14F2EC(*G<u32>(0x2ef478) + 0x48, r8);
    *G<u16>(r10 + 0x3bc) = t22;
    r0 = t22;
    r6 = (r7 + 1) & 0xff;
    r2 = 0;
    r1 = r8;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r11 = r10 + 0x300;
    if ((s32)r8 <= (s32)0) goto L_2828d8;
L_28288c:
    t23 = (u32)sub_163DBC((r5 + ((r4 + (r4 << 5)) << 5)) + 0x4000);
    r0 = (r5 + ((r4 + (r4 << 5)) << 5)) + 0x43be;
    r7 = r5 + ((r4 + (r4 << 5)) << 5);
    r14 = 0;
    if (t23 == r9) {
        t24 = *G<u16>(r0);
        r1 = t24;
        if (t24 == 0) goto L_282a80;
        if (r1 != 1) { t25 = *G<u16>(r11 + 0xbe); }
        t26 = ((r1 != 1) ? (((r1 == 1) ? 2 : ((r1 != 1) ? t25 : r0)) + 1) : ((r1 == 1) ? 2 : ((r1 != 1) ? t25 : r0)));
        *G<u16>(r11 + 0xbe) = t26;
        r0 = t26;
    }
L_2828cc:
    cnd_2828cc = (s32)(r4 + 1) < (s32)r8;
    r4 = r4 + 1;
    if (cnd_2828cc) goto L_28288c;
L_2828d8:
    *G<u32>((r5 + (r8 << 2)) + 0x1ec0) = r10;
    t27 = (u32)sub_1BA54C(r10, 0);
    *G<u8>(r10 + 0x217) = 0x26;
    *G<u8>(r10 + 0x21a) = 0;
    *G<u8>(r10 + 0x1cf) = 6;
    t28 = (u32)sub_1BA694(r10, 0x2e, 0x2f);
    t29 = (u32)sub_1E4D30(r10, 0, 0, 6, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r10 + 0x1cc) = 1;
    t33 = subf_2068BC(*G<u32>(*G<u32>(r10 + 4) + 0x10), 0, 0, 0, 0.0f);
    t34 = (u32)sub_1F83FC();
    t35 = *G<u32>(t34);
    *G<u32>(t34) = (t35 * 0x343fd) + 0x269ec3;
    t38 = (u32)sub_1E4B78(*G<u32>(*G<u32>(r10 + 4) + 0x10), 0, ((t35 * 0x343fd) + 0x269ec3) >> 0x10, 0x343fd, t33 * ((float)(((t35 * 0x343fd) + 0x269ec3) >> 0x10) * f17));
    t40 = (u32)sub_1F7C2C(0, r10 + 0x330, 1);
    r0 = t40;
    r4 = r10 + 0x330;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 1;
    f16 = t33;
    if (t40 != 0) {
        t41 = *G<u32>(fr + 0xc);
        t42 = *G<u32>(fr + 0xc);
        *G<u8>(t42) = *G<u8>(t41) + 1;
        t44 = *G<u32>(fr + 0);
        t45 = *G<u16>(r4 + 0x60);
        t46 = *G<u32>(t44);
        t47 = *G<u32>(fr + 0);
        *G<u32>(t47) = t46 + t45;
        r0 = t47;
        r1 = t46 + t45;
    }
    t48 = *G<u32>(fr + 4);
    t49 = *G<u8>(r4);
    t50 = *G<u32>(t48);
    *G<u32>(*G<u32>(fr + 4)) = t49 + t50;
    t53 = *G<u8>(*G<u32>(fr + 8));
    cnd_2829d4 = (s32)t53 > (s32)(r8 + 1);
    r0 = t53;
    r1 = t49 + t50;
    r8 = r8 + 1;
    if (cnd_2829d4) goto L_282714;
L_282a00:
    t54 = (u32)sub_1B7E78(r5, r1, 0, r3);
    t56 = *G<u8>(*G<u32>(fr + 8));
    r0 = ((t56 == 0) ? 0 : *G<u32>(*G<u32>(fr + 0)));
    r1 = t56;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t56;
    if (t56 != 0) {
        t59 = (u32)sub_200418(r0, r1);
        t60 = xr.r1;
        r0 = ((t60 != 0) ? (t59 + 1) : t59);
        r1 = t60;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(*G<u32>(fr + 0)) = r0;
    t63 = *G<u32>(*G<u32>(fr + 4));
    r1 = r4;
    r0 = ((r4 == 0) ? 0 : t63);
    if (r4 != 0) {
        t64 = (u32)sub_200418(r0, r1);
        t65 = xr.r1;
        r0 = ((t65 != 0) ? (t64 + 1) : t64);
        r1 = t65;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(*G<u32>(fr + 4)) = r0;
    return r0;
L_282a80:
    *G<u16>(r0) = 1;
    *G<u16>(r11 + 0xbe) = 2;
    r2 = 1;
    r1 = 2;
    goto L_2828cc;
}

// 0x282a94: machine-generated draft
// not decompiled yet: sub_15BAB4, sub_16E44C, sub_18062C, sub_180AA4, sub_187484, sub_187A9C, sub_18E8A4, sub_1A3C34, sub_1A4324, sub_1B79D8, sub_1BA1BC, sub_1BA6A0, sub_1BB1CC, sub_1CA300, sub_1CA7B4, sub_1D253C, sub_1D415C, sub_1D4E84, sub_1D5014, sub_1D515C, sub_1D5278, sub_1DDDA8, sub_1DE8A8, sub_1DFD60, sub_1DFFD8, sub_1E107C, sub_1E4360, sub_1E469C, sub_1E4D30, sub_1EE3AC, sub_1F2EA0, sub_1F3198, sub_1F31AC, sub_1F3218, sub_1F32E4, sub_1F3F60, sub_1F7C2C, sub_1FAB28, sub_205430, sub_2729B0, sub_2751A4, sub_291510, sub_2A17FC
GFUNC(0x282a94, u32, sub_282A94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t100{}, t102{}, t103{}, t104{}, t105{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t113{}, t114{}, t116{}, t117{}, t118{}, t119{}, t12{}, t122{}, t123{}, t125{}, t126{}, t128{}, t129{}, t13{}, t131{}, t132{}, t133{}, t135{}, t136{}, t137{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t145{}, t146{}, t15{}, t153{}, t16{}, t160{}, t162{}, t163{}, t165{}, t166{}, t17{}, t173{}, t18{}, t180{}, t182{}, t184{}, t185{}, t187{}, t188{}, t19{}, t190{}, t191{}, t193{}, t195{}, t196{}, t198{}, t2{}, t20{}, t201{}, t204{}, t207{}, t208{}, t209{}, t21{}, t211{}, t213{}, t215{}, t216{}, t217{}, t218{}, t22{}, t221{}, t222{}, t224{}, t225{}, t226{}, t227{}, t228{}, t229{}, t23{}, t230{}, t231{}, t232{}, t234{}, t235{}, t236{}, t237{}, t238{}, t239{}, t24{}, t240{}, t242{}, t243{}, t244{}, t245{}, t246{}, t247{}, t248{}, t25{}, t250{}, t258{}, t261{}, t262{}, t263{}, t264{}, t265{}, t267{}, t269{}, t270{}, t271{}, t273{}, t274{}, t275{}, t276{}, t277{}, t278{}, t279{}, t28{}, t281{}, t282{}, t283{}, t284{}, t285{}, t286{}, t287{}, t288{}, t290{}, t291{}, t295{}, t299{}, t301{}, t303{}, t304{}, t305{}, t306{}, t307{}, t308{}, t309{}, t31{}, t310{}, t312{}, t313{}, t315{}, t316{}, t317{}, t318{}, t319{}, t32{}, t320{}, t324{}, t325{}, t326{}, t330{}, t331{}, t332{}, t334{}, t335{}, t336{}, t337{}, t338{}, t339{}, t34{}, t340{}, t341{}, t342{}, t343{}, t344{}, t345{}, t347{}, t348{}, t35{}, t356{}, t357{}, t359{}, t360{}, t361{}, t362{}, t364{}, t365{}, t366{}, t367{}, t368{}, t369{}, t37{}, t370{}, t371{}, t372{}, t373{}, t374{}, t375{}, t377{}, t379{}, t381{}, t382{}, t383{}, t384{}, t387{}, t389{}, t39{}, t391{}, t392{}, t393{}, t394{}, t395{}, t397{}, t398{}, t4{}, t40{}, t400{}, t403{}, t404{}, t405{}, t407{}, t409{}, t410{}, t412{}, t413{}, t414{}, t415{}, t417{}, t418{}, t419{}, t42{}, t420{}, t44{}, t45{}, t47{}, t49{}, t50{}, t52{}, t54{}, t55{}, t57{}, t59{}, t6{}, t60{}, t62{}, t64{}, t67{}, t69{}, t7{}, t70{}, t72{}, t73{}, t75{}, t76{}, t77{}, t78{}, t81{}, t83{}, t87{}, t89{}, t9{}, t90{}, t91{}, t93{}, t94{}, t96{}, t99{};
    float t106{}, t11{}, t199{}, t219{}, t251{}, t252{}, t253{}, t293{}, t321{}, t322{}, t323{}, t327{}, t328{}, t329{}, t401{}, t63{}, t97{};
    bool cnd_282eb0{}, cnd_282f9c{}, cnd_283568{};
    const Frame fr(144);   // 144 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r0 = t1;
    switch (t1) {
        case 0: goto L_282afc;
        case 1: goto L_282c0c;
        case 2: goto L_282c50;
        case 3: goto L_282c94;
        case 4: goto L_282ce0;
        case 5: goto L_282d2c;
        case 6: goto L_282d78;
        case 7: goto L_282dc4;
        case 8: goto L_282e10;
        case 9: goto L_283060;
        case 10: goto L_283104;
        case 11: goto L_2834b4;
        case 12: goto L_283610;
        case 13: goto L_2836c4;
        case 14: goto L_283e34;
        case 15: goto L_283bd0;
        case 16: goto L_283f94;
        case 17: goto L_284034;
    }
    goto L_28415c;
L_282afc:
    t2 = *G<u32>(r4 + 0x1000);
    t4 = (u32)sub_2751A4(*G<u32>(0x2ef478), t2, r2, 0, f0, f1, 0, 0, f2, f3);
    t6 = (u32)sub_1E107C();
    t7 = *G<u8>(r4 + 0x1eab);
    t9 = (u32)sub_1E107C();
    t11 = (float)f2u(*G<float>(r4 + 0x1000)) * ((((float)(s32)(t6 - t7) * (24.0f / (float)t9)) * 0.05000000074505806f) + 1.0f);
    *G<float>(r4 + 0x1000) = u2f(ftou((((s32)f2u(t11) > (s32)0x4b18967f) ? 9999999.0f : t11)));
    t12 = (u32)sub_1D4E84(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.05000000074505806f);
    t13 = *G<u8>(r4 + 0x45);
    r7 = 0x2ef478;
    r5 = r4 + 0x1000;
    r1 = 0;
    r0 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r4 + 0x1eab;
    f16 = (float)(s32)(t6 - t7);
    if (t13 != 0) {
        t14 = (u32)sub_1F3198(0x21, 0, r2, 0, f0, f1, 0, 0, f2, f3);
        t15 = xr.r1;
        r0 = t14;
        r1 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t16 = *G<u8>(r4 + 0x44);
        t17 = (u32)sub_1F3198(((t16 == 0) ? 0x20 : ((t16 != 0) ? 0x21 : t16)), 0, r2, 0, f0, f1, 0, 0, f2, f3);
        t18 = xr.r1;
        r0 = t17;
        r1 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t19 = *G<u8>(r6);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t20 = *G<u32>(r5);
    r0 = 0;
    r2 = t20;
    r3 = 0;
    if (t19 == 1) goto L_282bf4;
    t21 = (u32)sub_1D5278(r4, 0x90d, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t22 = xr.r1;
    r1 = t22;
    r0 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_282bec:
    r0 = 1;
    goto L_283bc8;
L_282bf4:
    t23 = (u32)sub_1D5278(r4, 0x90c, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t24 = xr.r1;
    r1 = t24;
    r0 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_282bec;
L_282c0c:
    t25 = (u32)sub_1D5014(r4, 0);
    r1 = 0;
    r0 = t25;
    r2 = 0;
    r14 = 0;
    if (t25 != 0) goto L_28415c;
    t28 = (u32)HAND(Channel_Set2(*G<u32>(*G<u32>(0x2ef784)), 0, 1, 1, 0.30000001192092896f));
    r0 = 2;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_283bc8;
L_282c50:
    t31 = (u32)HAND(Range_Valid(*G<u32>(*G<u32>(0x2ef784)), 1));
    r0 = t31;
    r1 = 0;
    r14 = 0;
    if (t31 == 0) goto L_28415c;
    t32 = *G<u32>(0x613c + r4);
    HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t32, 1, 0));
    *G<u32>(r4 + 0xc) = 3;
    r0 = 3;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_282c94:
    t34 = (u32)HAND(Game_Alloc_B(0x50));
    if (t34 != 0) { t35 = (u32)sub_180AA4(t34); }
    *G<u32>(r4 + 0x6144) = ((t34 != 0) ? t35 : t34);
    t37 = (u32)HAND(HandlePool_Add(*G<u32>(0x2ed2a0), ((t34 != 0) ? t35 : t34), 0));
    *G<u32>(r4 + 0x6158) = t37;
    HAND(HandlePool_Begin(*G<u32>(0x2ed2a0), t37, 1));
    *G<u32>(r4 + 0xc) = 4;
    r0 = 4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x2ed2a0;
    r5 = r4 + 0x6000;
L_282ce0:
    t39 = (u32)HAND(Game_Alloc_B(0x150));
    if (t39 != 0) { t40 = (u32)sub_1A4324(t39); }
    *G<u32>(r4 + 0x6148) = ((t39 != 0) ? t40 : t39);
    t42 = (u32)HAND(HandlePool_Add(*G<u32>(0x2ed2a0), ((t39 != 0) ? t40 : t39), 0));
    *G<u32>(r4 + 0x615c) = t42;
    HAND(HandlePool_Begin(*G<u32>(0x2ed2a0), t42, 1));
    *G<u32>(r4 + 0xc) = 5;
    r0 = 5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x2ed2a0;
    r5 = r4 + 0x6000;
L_282d2c:
    t44 = (u32)HAND(Game_Alloc_B(0x150));
    if (t44 != 0) { t45 = (u32)sub_1A4324(t44); }
    *G<u32>(r4 + 0x614c) = ((t44 != 0) ? t45 : t44);
    t47 = (u32)HAND(HandlePool_Add(*G<u32>(0x2ed2a0), ((t44 != 0) ? t45 : t44), 0));
    *G<u32>(r4 + 0x6160) = t47;
    HAND(HandlePool_Begin(*G<u32>(0x2ed2a0), t47, 1));
    *G<u32>(r4 + 0xc) = 6;
    r0 = 6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x2ed2a0;
    r5 = r4 + 0x6000;
L_282d78:
    t49 = (u32)HAND(Game_Alloc_B(0x24));
    if (t49 != 0) { t50 = (u32)sub_187484(t49); }
    *G<u32>(r4 + 0x6150) = ((t49 != 0) ? t50 : t49);
    t52 = (u32)HAND(HandlePool_Add(*G<u32>(0x2ed2a0), ((t49 != 0) ? t50 : t49), 0));
    *G<u32>(r4 + 0x6164) = t52;
    HAND(HandlePool_Begin(*G<u32>(0x2ed2a0), t52, 1));
    *G<u32>(r4 + 0xc) = 7;
    r0 = 7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x2ed2a0;
    r5 = r4 + 0x6000;
L_282dc4:
    t54 = (u32)HAND(Game_Alloc_B(0x44));
    if (t54 != 0) { t55 = (u32)sub_187A9C(t54); }
    *G<u32>(r4 + 0x6154) = ((t54 != 0) ? t55 : t54);
    t57 = (u32)HAND(HandlePool_Add(*G<u32>(0x2ed2a0), ((t54 != 0) ? t55 : t54), 0));
    *G<u32>(r4 + 0x6168) = t57;
    HAND(HandlePool_Begin(*G<u32>(0x2ed2a0), t57, 1));
    *G<u32>(r4 + 0xc) = 8;
    r0 = 8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x2ed2a0;
    r5 = r4 + 0x6000;
L_282e10:
    *G<u8>(r4 + 0x4e) = 0;
    t59 = *G<u8>(r4 + 0x1ead);
    r0 = t59;
    r7 = r4 + 0x1ead;
    r5 = 0;
    if ((s32)t59 <= (s32)0) goto L_282fac;
    *G<u32>(fr + 0x14) = r4 + 0x19;
    *G<u32>(fr + 0x18) = r4 + 0x3a;
    r0 = r4 + 0x3a;
    r11 = 0x2ef478;
    f16 = 1.5f;
    f17 = 2.0f;
    r8 = r4 + 0x6000;
    r10 = r4 + 0x1000;
L_282e54:
    t60 = (u32)sub_1DE8A8(r4, 1, r5);
    t62 = (u32)sub_1F7C2C(0, t60, 0);
    r2 = 0;
    r1 = 0;
    r0 = t62;
    r3 = 0;
    r14 = 0;
    r6 = t60;
    if (t62 == 0) goto L_28304c;
    t63 = *G<float>(r10);
    t64 = *G<u32>(r6 + 0xe4);
    f0 = ((((t64 << 0x1a) >> 0x1e) == 1) ? ((float)f2u(t63) * f16) : (float)f2u(t63));
    r0 = t64;
    r1 = (t64 << 0x1a) >> 0x1e;
    if (((t64 << 0x1a) >> 0x1e) != 1) {
        f0 = ((r1 == 2) ? (f0 * f17) : f0);
    }
    cnd_282eb0 = ((r0 << 0x18) >> 0x1e) == 1;
    f0 = ((((r0 << 0x18) >> 0x1e) == 1) ? (f0 * f16) : f0);
    r0 = (r0 << 0x18) >> 0x1e;
    if (!(cnd_282eb0)) {
        f0 = ((r0 == 2) ? (f0 * f17) : f0);
    }
    r0 = *G<u32>(r6 + 4) + ftou(f0);
    r1 = 0x98967f;
    r2 = ftou(f0);
    f0 = u2f(ftou(f0));
    goto L_282f24;
L_282f24:
    *G<u32>(r6 + 4) = r0;
    *G<u32>(r6 + 4) = ((r0 > r1) ? r1 : r0);
    *G<u32>((*G<u32>(r8 + 0x144) + (r5 << 2)) + 0x2c) = ((r0 > r1) ? r1 : r0);
    t67 = *G<u8>(r6 + 0x65);
    t69 = (u32)sub_1BB1CC(*G<u32>(r11), r6);
    r0 = t69;
    r1 = 0;
    r9 = t67;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t69 != 0) {
        t70 = *G<u8>(r4 + 0x4e);
        *G<u8>(t70 + *G<u32>(fr + 0x18)) = r5;
        t72 = *G<u8>(r4 + 0x4e);
        t73 = *G<u32>(fr + 0x14);
        *G<u8>(t72 + t73) = *G<u8>(r6);
        t75 = *G<u8>(r4 + 0x4e);
        t76 = *G<u8>(r6 + 0x65);
        *G<u16>((r4 + (t75 << 1)) + 0x22) = ((t76 == r9) ? 0 : t76);
        t77 = *G<u8>(r4 + 0x4e);
        *G<u8>(r4 + 0x4e) = t77 + 1;
        r0 = t77 + 1;
        r1 = r4 + (t75 << 1);
        r2 = t73;
    }
L_282f9c:
    t78 = *G<u8>(r7);
    cnd_282f9c = (s32)t78 > (s32)(r5 + 1);
    r0 = t78;
    r5 = r5 + 1;
    if (cnd_282f9c) goto L_282e54;
L_282fac:
    *G<u8>(r4 + 0x4f) = *G<u8>(r4 + 0x4e);
    *G<u8>(r4 + 0x4e) = 0;
    HAND(App_SetTargetFps(*G<u32>(0x2ef870), 0x3c));
    t81 = *G<u32>(0x6158 + r4);
    HAND(HandlePool_Start(*G<u32>(0x2ed2a0), t81, 0));
    t83 = (u32)sub_1F3198(0x2d, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t87 = (u32)HAND(Channel_Set2(*G<u32>(*G<u32>(0x2ef784)), 0, 0, 1, 0.30000001192092896f));
    *G<u32>(r4 + 0xc) = 9;
    t89 = *G<u8>(*G<u32>(0x2ec780) + 0x97);
    *G<float>(r4 + 0x10) = u2f(ftos((((float)(t89 + (t89 << 2)) * 0.5f) * 0.3333333432674408f)));
    r1 = 0;
    r0 = t89 + (t89 << 2);
    r2 = 0;
    r14 = 0;
    f0 = u2f(ftos((((float)(t89 + (t89 << 2)) * 0.5f) * 0.3333333432674408f)));
    f1 = 0.3333333432674408f;
    f2 = 0.5f;
    r3 = 0;
    goto L_28415c;
L_28304c:
    t90 = *G<u32>(r8 + 0x144);
    t91 = *G<u32>(r6 + 4);
    *G<u32>((t90 + (r5 << 2)) + 0x2c) = t91;
    r0 = t90 + (r5 << 2);
    r1 = t91;
    goto L_282f9c;
L_283060:
    t93 = (u32)sub_18062C(*G<u32>(r4 + 0x6144));
    r5 = r4 + 0x6000;
    r0 = t93;
    r14 = 0;
    if (t93 == 0) goto L_28415c;
    t94 = *G<u32>(r4 + 0x10);
    r0 = t94;
    if ((s32)t94 > (s32)0) {
        t96 = (u32)sub_205430(*G<u32>(0x2ef77c));
        t97 = xr.s0;
        r0 = t96;
        r1 = 0xe03;
        r14 = 0;
        f0 = t97;
        if ((t96 & 0xe03) == 0) {
            t99 = *G<u8>(*G<u32>(0x2ef780) + 0x19);
            r0 = t99;
            if (t99 == 0) goto L_28415c;
        }
    }
    t100 = *G<u32>(r5 + 0x158);
    HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t100, 0, 0));
    t102 = (u32)sub_1F3198(0x2e, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t103 = xr.r1;
    t104 = *G<u8>(r4 + 0x4f);
    r0 = t104;
    r3 = 0;
    r1 = t103;
    r2 = 0;
    r14 = 0;
    if (t104 == 0) goto L_28414c;
    *G<u32>(r4 + 0xc) = 0xa;
    *G<float>(r4 + 0x14) = 0.4000000059604645f + (float)r0 * 0.10000000149011612f;
    f0 = (float)r0;
    f2 = 0.10000000149011612f;
    f1 = 0.4000000059604645f + (float)r0 * 0.10000000149011612f;
    r0 = 0xa;
    goto L_28415c;
L_283104:
    t105 = *G<u8>(r4 + 0x4e);
    t106 = *G<float>(r4 + 0x14);
    t107 = *G<u8>(t105 + (r4 + 0x3a));
    r0 = t107;
    r8 = r4 + 0x3a;
    r1 = 0x332ebc00;
    f0 = t106;
    if ((s32)t107 >= (s32)8) goto L_2831b4;
    if ((s32)r0 < (s32)0) goto L_2831b4;
    t108 = *G<u8>(0x1ead + r4);
    r2 = t108;
    if ((s32)t108 <= (s32)r0) goto L_2831b4;
    t109 = *G<u32>(((r4 + 0x20) + (r0 << 2)) + 0x1ec0);
    if (t109 != 0) { t110 = *G<u32>(t109 + 4); }
    r2 = ((t109 != 0) ? t110 : (r4 + 0x20));
    r0 = t109;
    if (t109 == 0) goto L_2831b4;
L_283154:
    *G<u32>(fr + 0) = 2;
    t111 = (u32)sub_1BA6A0(r4, r1, r2, 0, f0, f1, *G<u32>(fr + 0));
    t112 = *G<u32>(r4 + 0x617c);
    if (t112 != 0) { t113 = (u32)sub_1BA1BC(t112, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t114 = (u32)sub_1D515C(r4);
    t116 = *G<u8>(*G<u8>(r4 + 0x4e) + r8);
    r0 = t116;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r7 = r4 + 0x6000;
    if ((s32)t116 < (s32)8) {
        if ((s32)r0 >= (s32)0) {
            t117 = *G<u8>(0x1ead + r4);
            r1 = t117;
            if ((s32)t117 > (s32)r0) goto L_2831bc;
        }
    }
    r5 = 0;
    goto L_2831cc;
L_2831b4:
    r2 = 0;
    goto L_283154;
L_2831bc:
    t118 = *G<u32>(((r4 + 0x20) + (r0 << 2)) + 0x1ec0);
    r1 = r4 + 0x20;
    r0 = ((r4 + 0x20) + (r0 << 2)) + 0x1ec0;
    r5 = t118;
L_2831cc:
    t119 = (u32)sub_1E4D30(r5, 0x15, 0, 6, 0.0f, 0.0f, 0, 0, f2, f3);
    t122 = (u32)sub_1F2EA0(*G<u32>(r5 + 4), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t123 = (u32)sub_1D253C(0x1f, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t123;
    r14 = 0;
    if (t123 != 0) {
        t125 = (u32)sub_1CA7B4(0x1f, 0, 0, r3, *G<float>(0x2d1b38), 0.0f, 0, 0, 0.0f, f3);
        r0 = t125;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t126 = (u32)sub_1D253C(0x20, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t126;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t126 != 0) {
        t128 = (u32)sub_1CA7B4(0x20, 0, 0, r3, *G<float>(0x2d1b38), 0.0f, 0, 0, 0.0f, f3);
        r0 = t128;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t129 = (u32)sub_1D253C(0x21, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t129;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t129 != 0) {
        t131 = (u32)sub_1CA7B4(0x21, 0, 0, r3, *G<float>(0x2d1b38), 0.0f, 0, 0, 0.0f, f3);
        r0 = t131;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t132 = (u32)sub_1F3198(0x1f, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t133 = xr.r1;
    t135 = *G<u8>(*G<u8>(r4 + 0x4e) + r8);
    r0 = t135;
    r1 = t133;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t135 >= (s32)0) {
        t136 = *G<u8>(0x1ead + r4);
        r1 = t136;
        if ((s32)t136 > (s32)r0) goto L_28329c;
    }
    *G<u8>(0x2fd958) = 0;
    r6 = 0x2fd958;
    r0 = 0;
    r1 = 0x2fd958;
    goto L_2832b4;
L_28329c:
    t137 = ((r4 + 0x740) + (((r0 << 5) - (r0 + (r0 << 1))) << 3)) + 0x1000;
    r2 = r0 + (r0 << 1);
    r1 = r4 + 0x740;
    r6 = t137 + 0x28;
    r0 = (r4 + 0x740) + (((r0 << 5) - (r0 + (r0 << 1))) << 3);
L_2832b4:
    t139 = *G<u8>(*G<u8>(r4 + 0x4e) + r8);
    t140 = (u32)sub_1DE8A8(r4, 1, t139);
    t141 = *G<u8>(r4 + 0x4e);
    r1 = 0;
    r0 = t141;
    r2 = t139;
    r3 = 0;
    r14 = 0;
    r5 = t140;
    if ((t141 & 1) != 0) {
        t142 = *G<u32>(r7 + 0x148);
        t143 = *G<u16>(r5 + 0x88);
        t145 = (u32)sub_1F3F60(*G<u32>(0x2ef478), t143);
        *G<u32>(t142 + 0x1c) = t145;
        t146 = *G<u32>(r7 + 0x148);
        *G<u8>(t146 + 0x20) = *G<u8>(r6);
        *G<u16>(t146 + 0x70) = *G<u16>(r6 + 0x50);
        *G<u16>(t146 + 0x76) = *G<u16>(r6 + 0x56);
        *G<u16>(t146 + 0x7c) = *G<u16>(r6 + 0x5c);
        *G<u16>(t146 + 0x7e) = *G<u16>(r6 + 0x5e);
        *G<u16>(t146 + 0x80) = *G<u16>(r6 + 0x60);
        t153 = *G<u32>(r7 + 0x148);
        *G<u8>(t153 + 0xa8) = *G<u8>(r5);
        *G<u16>(t153 + 0xf8) = *G<u16>(r5 + 0x50);
        *G<u16>(t153 + 0xfe) = *G<u16>(r5 + 0x56);
        *G<u16>(t153 + 0x104) = *G<u16>(r5 + 0x5c);
        *G<u16>(t153 + 0x106) = *G<u16>(r5 + 0x5e);
        *G<u16>(t153 + 0x108) = *G<u16>(r5 + 0x60);
        t160 = *G<u32>(r7 + 0x15c);
        HAND(HandlePool_Start(*G<u32>(0x2ed2a0), t160, 0));
        r0 = 0;
        r9 = t142;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t162 = *G<u32>(r7 + 0x14c);
        t163 = *G<u16>(r5 + 0x88);
        t165 = (u32)sub_1F3F60(*G<u32>(0x2ef478), t163);
        *G<u32>(t162 + 0x1c) = t165;
        t166 = *G<u32>(r7 + 0x14c);
        *G<u8>(t166 + 0x20) = *G<u8>(r6);
        *G<u16>(t166 + 0x70) = *G<u16>(r6 + 0x50);
        *G<u16>(t166 + 0x76) = *G<u16>(r6 + 0x56);
        *G<u16>(t166 + 0x7c) = *G<u16>(r6 + 0x5c);
        *G<u16>(t166 + 0x7e) = *G<u16>(r6 + 0x5e);
        *G<u16>(t166 + 0x80) = *G<u16>(r6 + 0x60);
        t173 = *G<u32>(r7 + 0x14c);
        *G<u8>(t173 + 0xa8) = *G<u8>(r5);
        *G<u16>(t173 + 0xf8) = *G<u16>(r5 + 0x50);
        *G<u16>(t173 + 0xfe) = *G<u16>(r5 + 0x56);
        *G<u16>(t173 + 0x104) = *G<u16>(r5 + 0x5c);
        *G<u16>(t173 + 0x106) = *G<u16>(r5 + 0x5e);
        *G<u16>(t173 + 0x108) = *G<u16>(r5 + 0x60);
        t180 = *G<u32>(r7 + 0x160);
        HAND(HandlePool_Start(*G<u32>(0x2ed2a0), t180, 0));
        r0 = 0;
        r9 = t162;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t182 = (u32)sub_1F3198(0x2d, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t184 = *G<u8>(r4 + 0x4e);
    t185 = *G<u8>(t184 + (r4 + 0x19));
    t187 = (u32)sub_1D5278(r4, 0x911, *G<u8>(t184 + r8), t185, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t188 = xr.r1;
    t190 = *G<u8>(*G<u32>(0x2ec780) + 0x97);
    *G<float>(r4 + 0x10) = u2f(ftos((((float)(t190 + (t190 << 2)) * 0.5f) * 0.3333333432674408f)));
    r0 = 0xb;
    r1 = t188;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = u2f(ftos((((float)(t190 + (t190 << 2)) * 0.5f) * 0.3333333432674408f)));
    f1 = (float)(t190 + (t190 << 2)) * 0.5f;
    f2 = (float)(t190 + (t190 << 2));
    goto L_283bc8;
L_2834b4:
    t191 = *G<u8>(r4 + 0x4e);
    r0 = r4 + 0x6000;
    if ((t191 & 1) != 0) {
        t193 = (u32)sub_1A3C34(*G<u32>(r0 + 0x148));
        r0 = t193;
        r14 = 0;
        if (t193 == 0) goto L_28415c;
    } else {
        t195 = (u32)sub_1A3C34(*G<u32>(r0 + 0x14c));
        r0 = t195;
        r14 = 0;
        if (t195 == 0) goto L_28415c;
    }
    t196 = *G<u32>(r4 + 0x10);
    r0 = t196;
    if ((s32)t196 > (s32)0) {
        t198 = (u32)sub_205430(*G<u32>(0x2ef77c));
        t199 = xr.s0;
        r0 = t198;
        r1 = 0xe03;
        r14 = 0;
        f0 = t199;
        if ((t198 & 0xe03) == 0) {
            t201 = *G<u8>(*G<u32>(0x2ef780) + 0x19);
            r0 = t201;
            if (t201 == 0) goto L_28415c;
        }
    }
    t204 = (u32)sub_1DE8A8(r4, 1, *G<u8>(*G<u8>(r4 + 0x4e) + (r4 + 0x3a)));
    *G<u8>(t204) = *G<u8>(*G<u8>(r4 + 0x4e) + (r4 + 0x19));
    t207 = *G<u8>(r4 + 0x4e);
    t208 = *G<u16>((r4 + (t207 << 1)) + 0x22);
    r0 = ((t208 != 0) ? 0xc : t207);
    r5 = r4 + 0x3a;
    r1 = t208;
    r2 = r4 + 0x19;
    r3 = 0;
    r14 = 0;
    if (t208 != 0) goto L_283bc8;
    cnd_283568 = (r0 & 1) == 0;
    r0 = r4 + 0x6000;
    if (!(cnd_283568)) {
        t209 = *G<u32>(r0 + 0x15c);
        HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t209, 0, 0));
        r1 = 0;
        r0 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    } else {
        t211 = *G<u32>(r0 + 0x160);
        HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t211, 0, 0));
        r1 = 0;
        r0 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    t213 = (u32)sub_1F3198(0x2e, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t215 = *G<u8>(r4 + 0x4e);
    t216 = *G<u8>(r4 + 0x4f);
    t217 = *G<u8>(t215 + r5);
    *G<u8>(r4 + 0x4e) = (t215 + 1) & 0xff;
    r0 = (t215 + 1) & 0xff;
    r1 = t217;
    r2 = t216;
    r3 = t215 + 1;
    r14 = 0;
    if (((t215 + 1) & 0xff) >= t216) goto L_28414c;
    t218 = *G<u8>(r0 + r5);
    t219 = (((s32)(t218 - r1) <= (s32)0) ? u2f((((s32)(t218 - r1) <= (s32)0) ? (0 - (t218 - r1)) : (t218 - r1))) : f0);
    r0 = (((s32)(t218 - r1) <= (s32)0) ? (0 - (t218 - r1)) : (t218 - r1));
    f0 = t219;
    if ((s32)(t218 - r1) > (s32)0) goto L_284144;
L_2835f0:
    *G<u32>(r4 + 0xc) = 0xa;
    *G<float>(r4 + 0x14) = 0.4000000059604645f + (float)(s32)f2u(f0) * 0.10000000149011612f;
    r0 = 0xa;
    f2 = 0.10000000149011612f;
    f1 = 0.4000000059604645f + (float)(s32)f2u(f0) * 0.10000000149011612f;
    f0 = (float)(s32)f2u(f0);
    goto L_28415c;
L_283610:
    t221 = (u32)HAND(Party_Member(*G<u32>(0x2efa10), 0));
    t222 = *G<u32>(t221 + 0x6c8);
    r0 = t222;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t222 != 0) goto L_28415c;
    t224 = *G<u8>(*G<u8>(r4 + 0x4e) + (r4 + 0x3a));
    r0 = t224;
    r1 = 0xe1a53400;
    f0 = 0.5f;
    if ((s32)t224 >= (s32)8) goto L_2836bc;
    if ((s32)r0 < (s32)0) goto L_2836bc;
    t225 = *G<u8>(0x1ead + r4);
    r2 = t225;
    if ((s32)t225 <= (s32)r0) goto L_2836bc;
    t226 = *G<u32>(((r4 + 0x20) + (r0 << 2)) + 0x1ec0);
    if (t226 != 0) { t227 = *G<u32>(t226 + 4); }
    r2 = ((t226 != 0) ? t227 : (r4 + 0x20));
    r0 = t226;
    if (t226 == 0) goto L_2836bc;
L_28367c:
    *G<u32>(fr + 0) = 2;
    t228 = (u32)sub_1BA6A0(r4, r1, r2, 0, f0, f1, *G<u32>(fr + 0));
    t229 = *G<u32>(r4 + 0x617c);
    r0 = t229;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r5 = r4 + 0x6000;
    if (t229 != 0) {
        t230 = (u32)sub_1BA1BC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        t231 = *G<u32>(r5 + 0x17c);
        if (t231 != 0) { t232 = (u32)sub_2729B0(t231, 0, 0, 0, 3.799999952316284f, 0.0f, 0, 0, 0.0f, 0.0f); }
        r0 = ((t231 != 0) ? t232 : t231);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = 3.799999952316284f;
    }
    r0 = 0xd;
    goto L_283bc8;
L_2836bc:
    r2 = 0;
    goto L_28367c;
L_2836c4:
    t234 = *G<u8>(*G<u8>(r4 + 0x4e) + (r4 + 0x3a));
    r0 = t234;
    r6 = r4 + 0x3a;
    if ((s32)t234 < (s32)8) {
        if ((s32)r0 >= (s32)0) {
            t235 = *G<u8>(0x1ead + r4);
            r1 = t235;
            if ((s32)t235 > (s32)r0) goto L_2836f8;
        }
    }
    r5 = 0;
    goto L_283708;
L_2836f8:
    t236 = *G<u32>(((r4 + 0x20) + (r0 << 2)) + 0x1ec0);
    r1 = r4 + 0x20;
    r0 = ((r4 + 0x20) + (r0 << 2)) + 0x1ec0;
    r5 = t236;
L_283708:
    t237 = (u32)sub_1D5014(r4, 0);
    r1 = 0;
    r0 = t237;
    r2 = 0;
    r14 = 0;
    if (t237 != 0) goto L_28415c;
    t238 = (u32)sub_1CA300(r5, 1, 0, 0, f0, f1, 0, 0, f2, f3);
    t239 = (u32)sub_1E469C(r5, 1, 0x203, 0, 0.0f, 0.0f);
    t240 = (u32)sub_1E4360(r5, 1, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(r4 + 0x10) = 0;
    t242 = *G<u8>(*G<u8>(r4 + 0x4e) + r6);
    r1 = 0;
    r0 = t242;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0;
    if ((s32)t242 >= (s32)0) {
        t243 = *G<u8>(0x1ead + r4);
        r1 = t243;
        if ((s32)t243 > (s32)r0) goto L_283788;
    }
    *G<u8>(0x2fd958) = r9;
    r6 = 0x2fd958;
    r0 = 0x2fd958;
    goto L_2837a0;
L_283788:
    t244 = ((r4 + 0x740) + (((r0 << 5) - (r0 + (r0 << 1))) << 3)) + 0x1000;
    r2 = r0 + (r0 << 1);
    r1 = r4 + 0x740;
    r6 = t244 + 0x28;
    r0 = (r4 + 0x740) + (((r0 << 5) - (r0 + (r0 << 1))) << 3);
L_2837a0:
    t245 = *G<u32>(r5 + 4);
    t246 = *G<u32>(t245 + 0x7c);
    *G<u32>(r4 + 0x6374) = t246;
    t247 = *G<u32>(t246 + 0x30);
    t248 = (u32)sub_291510(t245, 1);
    t250 = *G<u32>(*G<u32>(r4 + 0x6374) + 0x10);
    t251 = *G<float>(t250 + 0x44);
    t252 = *G<float>(t250 + 0x3c);
    t253 = *G<float>(t250 + 0x40);
    *G<u8>(t245 + 0x6d) = *G<u16>((r4 + ((u32)*G<u8>(r4 + 0x4e) << 1)) + 0x22);
    *G<u32>(fr + 4) = 2;
    *G<u32>(fr + 0) = r9;
    t258 = (u32)sub_16E44C(t245, *G<u16>((r4 + ((u32)*G<u8>(r4 + 0x4e) << 1)) + 0x22) & 0xff, 1, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t261 = (u32)sub_1B79D8(*G<u16>((r4 + ((u32)*G<u8>(r4 + 0x4e) << 1)) + 0x22) & 0xff);
    *G<u8>(t245 + 0x73) = t261;
    t262 = (u32)sub_1F32E4(t245);
    t263 = *G<u32>(t245 + 0x7c);
    t264 = *G<u32>(t263 + 0x10);
    t265 = *G<u32>(t263 + 0x30);
    *G<u32>(fr + 0x18) = *G<u32>(t264 + 0x3c);
    t267 = *G<u32>(t264 + 0x40);
    *G<u32>(fr + 0x1c) = t267;
    *G<u32>(fr + 0x20) = *G<u32>(t264 + 0x44);
    t269 = *G<u8>(r6 + 0x65);
    r5 = t245;
    r7 = r4 + 0x6000;
    r1 = t267;
    r0 = t269;
    r10 = t247;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f19 = t251;
    f18 = t252;
    f16 = t253;
    r8 = t263;
    r11 = t265;
    if (t269 != 1) {
        t270 = *G<u8>(r6 + 0x66);
        t271 = *G<u32>(0x2ec8d0);
        t273 = *G<u32>(*G<u32>(t271 + 0x100));
        if (t273 > t270) { *G<u32>(t271 + 0x108) = t270; }
        if (t273 > t270) { *G<u8>(t271 + 0x110) = ((t273 > t270) ? 1 : t273); }
        t274 = (u32)HAND(Cursor_ElementAddr(t271 + 0xfc, ((t273 <= t270) ? 0xffffffff : t270)));
        *G<u32>(t271 + 0x10c) = t274;
        t275 = *G<u8>(t274 + 0x11);
        r0 = (t275 << 0x1b) >> 0x1e;
        r1 = 0;
        r6 = t271 + 0xfc;
        r2 = 0;
        r14 = 0;
        if (((t275 << 0x1b) >> 0x1e) == 1) goto L_283a6c;
        if (r0 == 2) goto L_283ac4;
        t276 = *G<u32>(r7 + 0x374);
        t277 = *G<u32>(r5 + 0x78);
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r9;
        *G<u32>(fr + 0xc) = 0xffff;
        *G<u32>(fr + 8) = r9;
        t278 = *G<u16>(r5 + 0x86);
        t279 = *G<u32>(t276 + 0x10);
        t281 = (u32)sub_1EE3AC(*G<u32>(t277 + 0x10), t279, 3, t278, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t282 = (u32)sub_1F3218(r10, 2, 0, 0, 1.0f, 0.0f, 0, 0, 0.5f, 0.0f);
        t283 = (u32)sub_1F3218(r11, 2, 0, 0, 0.0f, 1.0f, 0, 0, 0.5f, 0.0f);
        r1 = 1;
        r0 = r8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = 0.0f;
        f18 = 0.5f;
        f17 = 1.0f;
        goto L_283abc;
    }
    t284 = (u32)sub_1F3218(r11, 2, 0, 0, 0.0f, 1.0f, 0, 0, 0.5f, 0.0f);
    t285 = *G<u32>(r7 + 0x374);
    t286 = *G<u32>(r5 + 0x78);
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r9;
    *G<u32>(fr + 0xc) = 0xffff;
    *G<u32>(fr + 8) = r9;
    t287 = *G<u16>(r5 + 0x86);
    t288 = *G<u32>(t285 + 0x10);
    t290 = (u32)sub_1EE3AC(*G<u32>(t286 + 0x10), t288, 3, t287, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<float>(fr + 0x44) = 0.0f;
    *G<float>(fr + 0x48) = f16 * 0.25f;
    *G<float>(fr + 0x4c) = 0.0f;
    *G<float>(fr + 0x38) = f18;
    *G<float>(fr + 0x3c) = f16;
    *G<float>(fr + 0x40) = f19;
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r9;
    t291 = (u32)sub_1DFD60(r10, fr + 0x38, fr + 0x44, 1, 1.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(fr + 0x38) = *G<u32>(fr + 0x18);
    t293 = *G<float>(fr + 0x1c);
    *G<float>(fr + 0x3c) = t293;
    *G<u32>(fr + 0x40) = *G<u32>(fr + 0x20);
    *G<float>(fr + 0x44) = 0.0f;
    *G<float>(fr + 0x48) = t293 * 0.25f;
    *G<float>(fr + 0x4c) = 0.0f;
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r9;
    t295 = (u32)sub_1DFD60(r11, fr + 0x44, fr + 0x38, 1, 0.800000011920929f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    f17 = 0.0f;
    f21 = 1.0f;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = 0x1e;
    r14 = 0;
    f20 = 0.25f;
    goto L_283bc0;
L_283a6c:
    *G<u32>(fr + 0x24) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x28) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x2c) = *G<u32>(fr + 0x20);
    *G<float>(fr + 0x38) = f18;
    *G<float>(fr + 0x3c) = f16;
    *G<float>(fr + 0x40) = f19;
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r9;
    t299 = (u32)sub_1DFD60(r11, fr + 0x38, fr + 0x24, 2, 0.800000011920929f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = *G<u32>(r7 + 0x374);
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_283abc:
    t301 = (u32)HAND(NodeOwner_SetVisible(r0, r1));
    r0 = t301;
    r1 = 0;
    r14 = 0;
    goto L_283bc4;
L_283ac4:
    t303 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(r7 + 0x374), 0));
    t304 = (u32)sub_1FAB28(fr + 0x38, fr + 0x18, 0, 0, 1.2000000476837158f);
    *G<float>(fr + 0x24) = f18;
    *G<float>(fr + 0x28) = f16;
    *G<float>(fr + 0x2c) = f19;
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r9;
    t305 = (u32)sub_1DFD60(r11, fr + 0x24, fr + 0x38, 4, 0.6000000238418579f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(fr + 0) = r9;
    t306 = (u32)sub_1D415C(r11, 0xb, 7, 0, 0.0f, 255.0f, *G<u32>(fr + 0), 0, 0.6000000238418579f, 0.0f);
    *G<u32>(fr + 0) = r9;
    t307 = (u32)sub_1D415C(r11, 0xa, 7, 0, 0.0f, 255.0f, *G<u32>(fr + 0), 0, 0.6000000238418579f, 0.0f);
    *G<u32>(fr + 0) = r9;
    t308 = (u32)sub_1D415C(r11, 9, 7, 0, 0.0f, 255.0f, *G<u32>(fr + 0), 0, 0.6000000238418579f, 0.0f);
    *G<u32>(fr + 0) = r9;
    t309 = (u32)sub_1D415C(r11, 0xc, 2, 0, 0.0f, 255.0f, *G<u32>(fr + 0), 0, 0.6000000238418579f, 0.0f);
    r0 = 0x24;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    f16 = 0.0f;
    f17 = 0.6000000238418579f;
    r3 = 0;
    f18 = 255.0f;
L_283bc0:
    *G<u32>(r4 + 0x10) = r0;
L_283bc4:
    r0 = 0xf;
L_283bc8:
    *G<u32>(r4 + 0xc) = r0;
    goto L_28415c;
L_283bd0:
    t310 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = t310 - 1;
    r0 = t310;
    r1 = t310 - 1;
    if ((s32)t310 > (s32)0) goto L_28415c;
    t312 = *G<u8>(*G<u8>(r4 + 0x4e) + (r4 + 0x3a));
    r0 = t312;
    r1 = r4 + 0x3a;
    if ((s32)t312 < (s32)8) {
        if ((s32)r0 >= (s32)0) {
            t313 = *G<u8>(0x1ead + r4);
            r1 = 0x1ead;
            r2 = t313;
            if ((s32)t313 > (s32)r0) goto L_283c18;
        }
    }
    r2 = 0;
    goto L_283c28;
L_283c18:
    r2 = *G<u32>(((r4 + 0x20) + (r0 << 2)) + 0x1ec0);
    r1 = ((r4 + 0x20) + (r0 << 2)) + 0x1ec0;
L_283c28:
    if ((s32)r0 >= (s32)0) {
        t315 = *G<u8>(0x1ead + r4);
        r1 = t315;
        if ((s32)t315 > (s32)r0) goto L_283c54;
    }
    *G<u8>(0x2fd958) = 0;
    r1 = 0x2fd958;
    r0 = 0;
    r3 = 0x2fd958;
    goto L_283c6c;
L_283c54:
    t316 = ((r4 + 0x740) + (((r0 << 5) - (r0 + (r0 << 1))) << 3)) + 0x1000;
    r3 = r0 + (r0 << 1);
    r1 = t316 + 0x28;
    r0 = (r4 + 0x740) + (((r0 << 5) - (r0 + (r0 << 1))) << 3);
L_283c6c:
    t317 = *G<u32>(r2 + 4);
    t318 = *G<u32>(r4 + 0x6374);
    t319 = *G<u32>(t318 + 0x30);
    t320 = *G<u32>(t318 + 0x10);
    t321 = *G<float>(t320 + 0x3c);
    t322 = *G<float>(t320 + 0x40);
    t323 = *G<float>(t320 + 0x44);
    t324 = *G<u32>(t317 + 0x7c);
    t325 = *G<u32>(t324 + 0x30);
    t326 = *G<u32>(t324 + 0x10);
    t327 = *G<float>(t326 + 0x44);
    t328 = *G<float>(t326 + 0x3c);
    t329 = *G<float>(t326 + 0x40);
    t330 = *G<u8>(r1 + 0x65);
    r7 = r4 + 0x6000;
    r6 = t317;
    r0 = t330;
    r12 = t319;
    f16 = t321;
    f17 = t322;
    f18 = t323;
    r8 = t325;
    f20 = t327;
    f19 = t328;
    f21 = t329;
    if (t330 != 1) {
        t331 = *G<u8>(r1 + 0x66);
        t332 = *G<u32>(0x2ec8d0);
        t334 = *G<u32>(*G<u32>(t332 + 0x100));
        if (t334 > t331) { *G<u32>(t332 + 0x108) = t331; }
        if (t334 > t331) { *G<u8>(t332 + 0x110) = ((t334 > t331) ? 1 : t334); }
        t335 = (u32)HAND(Cursor_ElementAddr(t332 + 0xfc, ((t334 <= t331) ? 0xffffffff : t331)));
        *G<u32>(t332 + 0x10c) = t335;
        t336 = *G<u8>(t335 + 0x11);
        r0 = (t336 << 0x1b) >> 0x1e;
        r1 = 0;
        r5 = t332 + 0xfc;
        r2 = 0;
        r14 = 0;
        if (((t336 << 0x1b) >> 0x1e) == 1) goto L_283e10;
        if (r0 == 2) goto L_283d34;
        goto L_283e10;
    }
    t337 = (u32)sub_1F3218(r12, 2, 0, 0, 1.0f, 0.0f, 0, 0, 0.5f, 0.0f);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t337;
    r14 = 0;
    goto L_283e10;
L_283d34:
    t338 = *G<u32>(r6 + 0x78);
    t339 = *G<u32>(r7 + 0x374);
    t340 = *G<u32>(t338 + 0x10);
    t341 = *G<u32>(t339 + 0x10);
    t342 = (u32)sub_15BAB4(t340, t341);
    r0 = t342;
    r1 = t341;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t342 != 0) {
        t343 = *G<u32>(r6 + 0x78);
        t344 = *G<u32>(r7 + 0x374);
        t345 = *G<u32>(t343 + 0x10);
        t347 = (u32)sub_1DDDA8(t345, *G<u32>(t344 + 0x10));
        r0 = t347;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<float>(fr + 0x24) = f19;
    *G<float>(fr + 0x28) = f21;
    *G<float>(fr + 0x2c) = f20;
    *G<float>(fr + 0x14) = f16;
    *G<float>(fr + 0x18) = f17;
    *G<float>(fr + 0x1c) = f18;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t348 = (u32)sub_1DFD60(r8, fr + 0x24, fr + 0x14, 2, 0.25f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u8>(fr + 0x20) = *G<u8>(0x2ef6dc);
    *G<u8>(fr + 0x21) = *G<u8>(0x2ef6dd);
    *G<u8>(fr + 0x22) = *G<u8>(0x2ef6de);
    *G<u8>(fr + 0x23) = *G<u8>(0x2ef6df);
    *G<u8>(fr + 0x10) = *G<u8>(0x2ef6e0);
    *G<u8>(fr + 0x11) = *G<u8>(0x2ef6e1);
    *G<u8>(fr + 0x12) = *G<u8>(0x2ef6e2);
    t356 = *G<u8>(0x2ef6e3);
    *G<u32>(fr + 0) = 0;
    *G<u8>(fr + 0x13) = t356;
    *G<u32>(fr + 4) = 0;
    t357 = (u32)sub_18E8A4(r8, fr + 0x10, fr + 0x20, 2, 0.10000000149011612f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r2 = 0;
    r5 = 0;
    r1 = 0;
    f16 = 0.0f;
    r3 = 0;
    r0 = t357;
    r14 = 0;
L_283e10:
    *G<u32>(r4 + 0xc) = 0xe;
    r0 = 0xe;
    goto L_28415c;
L_283e34:
    t359 = *G<u8>(*G<u8>(r4 + 0x4e) + (r4 + 0x3a));
    r0 = t359;
    r7 = r4 + 0x3a;
    if ((s32)t359 < (s32)8) {
        if ((s32)r0 >= (s32)0) {
            t360 = *G<u8>(0x1ead + r4);
            r1 = t360;
            if ((s32)t360 > (s32)r0) goto L_283e68;
        }
    }
    r0 = 0;
    goto L_283e78;
L_283e68:
    t361 = *G<u32>(((r4 + 0x20) + (r0 << 2)) + 0x1ec0);
    r1 = r4 + 0x20;
    r0 = t361;
L_283e78:
    t362 = *G<u32>(r0 + 4);
    t364 = *G<u32>(*G<u32>(t362 + 0x7c) + 0x30);
    t365 = (u32)sub_1F31AC(t364);
    r5 = t362;
    r0 = t365;
    r6 = t364;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t365 != 0) goto L_28415c;
    t366 = (u32)sub_1DFFD8(r6);
    r0 = t366;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t366 != 0) goto L_28415c;
    t367 = (u32)sub_2A17FC(r6);
    r0 = t367;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t367 != 0) goto L_28415c;
    t368 = *G<u32>(r5 + 0x78);
    t369 = *G<u32>(r4 + 0x6374);
    t370 = *G<u32>(t368 + 0x10);
    t371 = *G<u32>(t369 + 0x10);
    t372 = (u32)sub_15BAB4(t370, t371);
    r6 = r4 + 0x6000;
    r0 = t372;
    r1 = t371;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t372 != 0) {
        t373 = *G<u32>(r5 + 0x78);
        t374 = *G<u32>(r6 + 0x374);
        t375 = *G<u32>(t373 + 0x10);
        t377 = (u32)sub_1DDDA8(t375, *G<u32>(t374 + 0x10));
        r0 = t377;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t379 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(r6 + 0x374), 0));
    t381 = *G<u8>(*G<u8>(r4 + 0x4e) + r7);
    r0 = t381;
    r1 = 0;
    r14 = 0;
    if ((s32)t381 >= (s32)0) {
        t382 = *G<u8>(0x1ead + r4);
        r1 = t382;
        if ((s32)t382 > (s32)r0) goto L_283f38;
    }
    *G<u8>(0x2fd958) = 0;
    r0 = 0x2fd958;
    r1 = 0;
    r2 = 0x2fd958;
    goto L_283f50;
L_283f38:
    t383 = ((r4 + 0x740) + (((r0 << 5) - (r0 + (r0 << 1))) << 3)) + 0x1000;
    r2 = r0 + (r0 << 1);
    r1 = r4 + 0x740;
    r0 = t383 + 0x28;
L_283f50:
    t384 = *G<u8>(r0 + 0x65);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t387 = (u32)sub_1D5278(r4, ((t384 == 1) ? 0x912 : 0x913), *G<u16>((r4 + ((u32)*G<u8>(r4 + 0x4e) << 1)) + 0x22), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r4 + 0xc) = 0x10;
    *G<u32>(r4 + 0x10) = 0xa;
    r1 = 0xa;
    r0 = 0x10;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    goto L_28415c;
L_283f94:
    t389 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = t389 - 1;
    r0 = t389 - 1;
    if ((s32)(t389 - 1) > (s32)0) goto L_28415c;
    t391 = *G<u8>(*G<u8>(r4 + 0x4e) + (r4 + 0x3a));
    r0 = t391;
    r1 = r4 + 0x3a;
    if ((s32)t391 < (s32)8) {
        if ((s32)r0 >= (s32)0) {
            t392 = *G<u8>(0x1ead + r4);
            r1 = t392;
            if ((s32)t392 > (s32)r0) goto L_283fdc;
        }
    }
    r0 = 0;
    goto L_283fec;
L_283fdc:
    t393 = *G<u32>(((r4 + 0x20) + (r0 << 2)) + 0x1ec0);
    r1 = r4 + 0x20;
    r0 = t393;
L_283fec:
    t394 = (u32)sub_1E4D30(r0, 0x1c, 2, 1, 0.0f, 0.0f, 0, 0, f2, f3);
    t395 = xr.r1;
    t397 = *G<u8>(*G<u32>(0x2ec780) + 0x97);
    *G<float>(r4 + 0x10) = u2f(ftos((((float)(t397 + (t397 << 2)) * 0.5f) * 0.3333333432674408f)));
    *G<u32>(r4 + 0xc) = 0x11;
    r3 = 0;
    r2 = 0;
    r1 = t395;
    r0 = 0x11;
    r14 = 0;
    f0 = u2f(ftos((((float)(t397 + (t397 << 2)) * 0.5f) * 0.3333333432674408f)));
    f1 = (float)(t397 + (t397 << 2)) * 0.5f;
    f2 = (float)(t397 + (t397 << 2));
L_284034:
    t398 = *G<u32>(r4 + 0x10);
    r0 = t398;
    if ((s32)t398 > (s32)0) {
        t400 = (u32)sub_205430(*G<u32>(0x2ef77c));
        t401 = xr.s0;
        r0 = t400;
        r1 = 0xe03;
        r14 = 0;
        f0 = t401;
        if ((t400 & 0xe03) == 0) {
            t403 = *G<u8>(*G<u32>(0x2ef780) + 0x19);
            r0 = t403;
            if (t403 == 0) goto L_28415c;
        }
    }
    t404 = *G<u8>(r4 + 0x4e);
    r0 = r4 + 0x6000;
    if ((t404 & 1) != 0) {
        t405 = *G<u32>(r0 + 0x15c);
        HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t405, 0, 0));
        r1 = 0;
        r0 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    } else {
        t407 = *G<u32>(r0 + 0x160);
        HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t407, 0, 0));
        r1 = 0;
        r0 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    t409 = (u32)sub_1F3198(0x2e, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t410 = xr.r1;
    t412 = *G<u8>(*G<u8>(r4 + 0x4e) + (r4 + 0x3a));
    r0 = t412;
    r1 = t410;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r4 + 0x3a;
    if ((s32)t412 < (s32)8) {
        if ((s32)r0 >= (s32)0) {
            t413 = *G<u8>(0x1ead + r4);
            r1 = t413;
            if ((s32)t413 > (s32)r0) goto L_2840f4;
        }
    }
    r0 = 0;
    goto L_284104;
L_2840f4:
    t414 = *G<u32>(((r4 + 0x20) + (r0 << 2)) + 0x1ec0);
    r1 = r4 + 0x20;
    r0 = t414;
L_284104:
    t415 = (u32)sub_1E4D30(r0, 1, 2, 1, 0.0f, 0.0f, 0, 0, f2, f3);
    t417 = *G<u8>(r4 + 0x4e);
    t418 = *G<u8>(r4 + 0x4f);
    t419 = *G<u8>(t417 + r5);
    *G<u8>(r4 + 0x4e) = (t417 + 1) & 0xff;
    r3 = t417 + 1;
    r2 = t418;
    r1 = t419;
    r0 = (t417 + 1) & 0xff;
    r14 = 0;
    if (((t417 + 1) & 0xff) >= t418) goto L_28414c;
    t420 = *G<u8>(r0 + r5);
    r0 = (((s32)(t420 - r1) <= (s32)0) ? (0 - (t420 - r1)) : (t420 - r1));
L_284144:
    f0 = u2f(r0);
    goto L_2835f0;
L_28414c:
    return 1;
L_28415c:
    return 0;
}

// 0x284f80: machine-generated draft
// not decompiled yet: sub_1E9EE8, sub_1EA02C
GFUNC(0x284f80, u32, sub_284F80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_284fb4{};
    if (r1 == 0) return r0;
    t1 = *G<u8>(r1 + 0x59c);
    r4 = r0;
    r7 = r2;
    r6 = t1;
    r5 = r1;
    r0 = r1;
    if (r2 != 0) {
        t2 = (u32)sub_1EA02C(r0, 0, 0, r3, 0.0f, 0.0f, 0, 0, f2, f3);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t3 = (u32)sub_1E9EE8(r0, 0, 0, r3, f0, 0.0f, 0, 0, f2, f3);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r6 != 0) { t4 = *G<u32>(r4 + 8); }
    cnd_284fb4 = (r6 == 0) || (((r6 != 0) ? t4 : r4) == 0);
    r4 = ((r6 != 0) ? t4 : r4);
    if (!(cnd_284fb4)) {
    L_284fc4:
        r0 = r4;
        if (!((r4 == 0) || (r4 == r5))) {
            t5 = *G<u8>(r0 + 0x59c);
            r1 = t5;
            if (t5 == r6) {
                if (r7 != 0) {
                    t6 = (u32)sub_1EA02C(r0, 0, 0, r3, 0.0f, 0.0f, 0, 0, f2, f3);
                    r0 = t6;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                } else {
                    t7 = (u32)sub_1E9EE8(r0, 0, 0, r3, f0, 0.0f, 0, 0, f2, f3);
                    r0 = t7;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        t8 = *G<u32>(r4);
        r4 = t8;
        if (t8 != 0) goto L_284fc4;
    }
    return r0;
}

// 0x285878: machine-generated draft
// not decompiled yet: sub_12B420, sub_1F3C04, sub_1F831C, sub_1FAB28, sub_1FB178, sub_1FCA48, sub_2067B4, sub_20A514
GFUNC(0x285878, u32, sub_285878, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t22{}, t23{}, t25{}, t27{}, t3{}, t30{}, t5{}, t8{};
    float t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t21{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r6 = 0x2ef708;
    r5 = 0;
    r1 = t1;
    if (t1 != 0) {
        t3 = (u32)HAND(NodeList_Retire(*G<u32>(r6), r1));
        *G<u32>(r4 + 0xc) = r5;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = 2;
    *G<u32>(fr + 8) = r5;
    *G<u32>(fr + 0xc) = r5;
    t5 = (u32)sub_1F831C(*G<u32>(r6), 0, 0x90eacc05, 0x74db5400, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r4 + 0xc) = t5;
    *G<float>(fr + 0x1c) = 0.0f;
    *G<float>(fr + 0x20) = 50.0f;
    *G<float>(fr + 0x24) = 0.0f;
    t8 = (u32)sub_1FCA48(fr + 0x28, *G<u32>(*G<u32>(r4 + 0x14) + 0x10) + 0x14, fr + 0x1c);
    t10 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t12 = *G<float>(t10 + 0x28);
    t13 = *G<float>(t10 + 0x1c);
    *G<float>(fr + 0x10) = t12 - t13;
    t14 = *G<float>(t10 + 0x2c);
    t15 = *G<float>(t10 + 0x20);
    *G<float>(fr + 0x14) = t14 - t15;
    t16 = *G<float>(t10 + 0x30);
    t17 = *G<float>(t10 + 0x24);
    *G<float>(fr + 0x18) = t16 - t17;
    r1 = fr + 0x10;
    r0 = 0x3727c5ac;
    r3 = 0;
    r2 = f2u((t12 - t13));
    r14 = 0;
    f0 = t14 - t15;
    f1 = t12 - t13;
    f2 = t16 - t17;
    f3 = t17;
    f16 = 0.0f;
    f17 = 1.0f;
    if ((s32)f2u((t12 - t13)) < (s32)0x3727c5ac) {
        r3 = f2u(f1);
        r2 = r0 | (r0 << 0x1a);
        if (f2u(f1) < (r0 | (r0 << 0x1a))) {
            r3 = f2u(f0);
            if ((s32)f2u(f0) < (s32)r0) {
                r3 = f2u(f0);
                if (f2u(f0) < r2) {
                    r3 = f2u(f2);
                    if ((s32)f2u(f2) < (s32)r0) {
                        r0 = f2u(f2);
                        if (f2u(f2) < r2) goto L_2859d8;
                    }
                }
            }
        }
    }
    t18 = subf_203950(r1);
    t19 = *G<float>(fr + 0x10);
    *G<float>(fr + 0x10) = t19 * (f17 / ((t18 <= f16) ? f16 : sqrtf(t18)));
    *G<float>(fr + 0x14) = *G<float>(fr + 0x14) * (f17 / ((t18 <= f16) ? f16 : sqrtf(t18)));
    t21 = *G<float>(fr + 0x18);
    *G<float>(fr + 0x18) = t21 * (f17 / ((t18 <= f16) ? f16 : sqrtf(t18)));
    r0 = 0;
    r14 = 0;
    f0 = t21 * (f17 / ((t18 <= f16) ? f16 : sqrtf(t18)));
    f1 = t21;
    f2 = t19;
L_2859d8:
    t22 = (u32)sub_1FAB28(fr + 0x1c, fr + 0x10, 0, 0, 10.0f);
    t23 = (u32)sub_1FB178(fr + 0x28, fr + 0x1c, fr + 0x28);
    t25 = (u32)sub_1F3C04(*G<u32>(r4 + 0xc), fr + 0x28);
    t27 = (u32)sub_2067B4(*G<u32>(r4 + 0xc), 0, 0, 0, f17, f16, 0, 0, f2, f3);
    t30 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x40, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t30;
}

// 0x286870: machine-generated draft
// not decompiled yet: sub_1B7208, sub_1B728C, sub_1DA0B0, sub_1F32B4, sub_20BDE8
GFUNC(0x286870, u32, sub_286870, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f5{}, f16{}, f17{};
    u32 t11{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t3{}, t5{}, t51{}, t52{}, t53{}, t54{}, t58{}, t6{}, t62{}, t65{}, t67{}, t69{}, t70{}, t71{}, t74{}, t77{}, t79{}, t8{}, t83{};
    float t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t78{}, t80{};
    bool cnd_286964{};
    u32 fl_286870a{}, fl_286870b{};
    const Frame fr(104);   // 104 bytes of locals
    t2 = *G<float>(*G<u32>(0x2ef744));
    t3 = (u32)sub_1DA0B0(r0 + 0x8c, 0, 0, r3, 0.0f, f1);
    HAND(HandlePool_UpdateAll(*G<u32>(0x2ed2a0), t2));
    t5 = *G<u32>(r0 + 0x3c);
    fl_286870a = t5;
    fl_286870b = 0xc;
    r4 = r0;
    f16 = 0.05000000074505806f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x2ed2a0;
    f17 = 0.0f;
    r6 = 0;
    r0 = t5;
    if (t5 == 0xc) goto L_286b48;
    if ((s32)fl_286870a < (s32)fl_286870b) {
        if (r0 == 4) goto L_28694c;
        if (r0 == 8) goto L_286990;
        if (r0 == 9) goto L_2869b0;
        if (r0 != 0xb) goto L_286940;
        t6 = (u32)sub_1B728C(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
        r1 = 0;
        r0 = 0xc;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_286b10;
    }
    if (r0 == 0xf) goto L_286c00;
    if (r0 == 0x10) goto L_286c3c;
    if (r0 == 0x13) goto L_286c70;
    if (r0 == 0x1a) {
        t8 = (u32)HAND(Object_SetAndNotify(*G<u32>(0x2ef7a8), 5, 0));
        HAND(Bgm_Update(0, *G<float>(0x2d1b38)));
        *G<u32>(r4 + 0x3c) = r6;
        r0 = 0;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
L_286940:
    return r0;
L_28694c:
    r1 = *G<u32>(0x2ef478) + 0x924;
    r0 = 0;
    r2 = 0xc8;
L_286964:
    t11 = *G<u8>(r1);
    cnd_286964 = r2 != 1;
    r3 = t11;
    r1 = r1 + 1;
    r0 = ((t11 != 0) ? (r0 + 1) : r0);
    r2 = r2 - 1;
    if (cnd_286964) goto L_286964;
    if (r0 != 0) { t12 = *G<u32>(r4 + 0x40); }
    if (r0 != 0) { *G<u32>(((r0 != 0) ? t12 : r1) + 0x50) = r0; }
    r1 = ((r0 != 0) ? t12 : r1);
    r0 = ((r0 == 0) ? 0x15 : ((r0 != 0) ? 5 : r0));
    goto L_286b10;
L_286990:
    t14 = *G<u32>(*G<u32>(r4 + 0x40) + 4);
    HAND(HandlePool_Start(*G<u32>(r5), t14, 0));
    r0 = 9;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_286b10;
L_2869b0:
    t16 = *G<u32>(r4 + 0x40);
    t17 = *G<u8>(t16 + 9);
    r0 = t16;
    r1 = t17 - 2;
    switch (t17 - 2) {
        case 0: goto L_2869e4;
        case 1: goto L_2869e4;
        case 2: goto L_2869e4;
        case 3: goto L_286b0c;
        case 4: goto L_286b0c;
        case 5: goto L_286b0c;
        case 6: goto L_286b20;
    }
    goto L_286940;
L_2869e4:
    *G<u32>(r4 + 0x3c) = 0xb;
    t18 = *G<u32>(0xc928 + r0);
    t19 = *G<u32>(r4 + 0x44);
    t20 = *G<float>((r0 + (t18 << 6)) + 0xc868);
    t21 = *G<float>((r0 + (t18 << 6)) + 0xc86c);
    t22 = *G<float>((r0 + (t18 << 6)) + 0xc870);
    t23 = *G<float>((r0 + (t18 << 6)) + 0xc874);
    t24 = *G<float>((r0 + (t18 << 6)) + 0xc878);
    t25 = *G<float>((r0 + (t18 << 6)) + 0xc87c);
    t26 = *G<float>((r0 + (t18 << 6)) + 0xc880);
    t27 = *G<float>((r0 + (t18 << 6)) + 0xc884);
    t28 = *G<float>((r0 + (t18 << 6)) + 0xc888);
    t29 = *G<float>((r0 + (t18 << 6)) + 0xc88c);
    t30 = *G<float>((r0 + (t18 << 6)) + 0xc890);
    t31 = *G<float>((r0 + (t18 << 6)) + 0xc894);
    t32 = *G<float>((r0 + (t18 << 6)) + 0xc898);
    t33 = *G<float>((r0 + (t18 << 6)) + 0xc89c);
    t34 = *G<float>((r0 + (t18 << 6)) + 0xc8a0);
    t35 = *G<float>((r0 + (t18 << 6)) + 0xc8a4);
    *G<float>(fr + 0) = t20;
    *G<float>(fr + 4) = t21;
    *G<float>(fr + 8) = t22;
    *G<float>(fr + 0xc) = t23;
    *G<float>(fr + 0x10) = t24;
    *G<float>(fr + 0x14) = t25;
    *G<float>(fr + 0x18) = t26;
    *G<float>(fr + 0x1c) = t27;
    *G<float>(fr + 0x20) = t28;
    *G<float>(fr + 0x24) = t29;
    *G<float>(fr + 0x28) = t30;
    *G<float>(fr + 0x2c) = t31;
    *G<float>(fr + 0x30) = t32;
    *G<float>(fr + 0x34) = t33;
    *G<float>(fr + 0x38) = t34;
    *G<float>(fr + 0x3c) = t35;
    *G<u16>(t19 + 0x38) = *G<u16>(fr + 0);
    *G<u16>(t19 + 0x3a) = *G<u16>(fr + 2);
    *G<u32>(t19 + 0x44) = *G<u32>(fr + 0xc);
    *G<u32>(t19 + 0x48) = *G<u32>(fr + 0x10);
    *G<u32>(t19 + 0x60) = *G<u32>(fr + 0x28);
    *G<u32>(t19 + 0x4c) = *G<u32>(fr + 0x14);
    *G<u16>(t19 + 0x50) = *G<u16>(fr + 0x18);
    *G<u16>(t19 + 0x52) = *G<u16>(fr + 0x1a);
    *G<u16>(t19 + 0x54) = *G<u16>(fr + 0x1c);
    *G<u16>(t19 + 0x56) = *G<u16>(fr + 0x1e);
    *G<u16>(t19 + 0x58) = *G<u16>(fr + 0x20);
    *G<u16>(t19 + 0x5a) = *G<u16>(fr + 0x22);
    *G<u16>(t19 + 0x70) = *G<u16>(fr + 0x38);
    *G<u32>(t19 + 0x3c) = *G<u32>(fr + 4);
    *G<u16>(t19 + 0x40) = *G<u16>(fr + 8);
    t51 = *G<u32>(fr + 0x30);
    t52 = *G<u32>(fr + 0x34);
    *G<u32>(t19 + 0x68) = t51;
    *G<u32>(t19 + 0x6c) = t52;
    t53 = *G<u32>(r4 + 0x40);
    t54 = *G<u32>(r4 + 0x44);
    *G<u32>(fr + 0x40) = *G<u32>(t53 + 0xc9a0);
    *G<u32>(fr + 0x44) = *G<u32>(t53 + 0xc9a4);
    *G<u32>(fr + 0x48) = *G<u32>(t53 + 0xc9a8);
    t58 = (u32)sub_20BDE8(t54 + 0x9c, fr + 0x40);
    *G<float>(*G<u32>(r4 + 0x40) + 0xc940) = f16;
    t62 = *G<u32>(*G<u32>(r4 + 0x40) + 4);
    HAND(HandlePool_Stop(*G<u32>(r5), t62, 0, 0));
    t65 = *G<u32>(*G<u32>(r4 + 0x44) + 4);
    HAND(HandlePool_Start(*G<u32>(r5), t65, 0));
    return 0;
L_286b0c:
    r0 = 0xa;
L_286b10:
    *G<u32>(r4 + 0x3c) = r0;
    return r0;
L_286b20:
    *G<u32>(r4 + 0x3c) = 0x19;
    t67 = *G<u32>(r0 + 4);
    return (HAND(HandlePool_Stop(*G<u32>(r5), t67, 0, 0)), 0u);
L_286b48:
    t69 = *G<u32>(r4 + 0x44);
    t70 = *G<u8>(t69 + 9);
    r0 = t69;
    r1 = t70;
    if (t70 != 1) {
        if (r1 != 2) goto L_286940;
        *G<u32>(r4 + 0x3c) = 0x12;
        t71 = *G<u32>(r0 + 4);
        HAND(HandlePool_Stop(*G<u32>(r5), t71, 0, 0));
        *G<float>(*G<u32>(r4 + 0x40) + 0xc940) = f16;
        return sub_1B7208(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    }
    *G<u32>(r4 + 0x3c) = 0xd;
    t74 = *G<u32>(r0 + 4);
    HAND(HandlePool_Stop(*G<u32>(r5), t74, 0, 0));
    *G<float>(*G<u32>(r4 + 0x40) + 0xc940) = f17;
    return sub_1B7208(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
L_286c00:
    t77 = *G<u32>(r4 + 0x18);
    r0 = t77;
    if (t77 == 0) goto L_286940;
    t78 = *G<float>(r4 + 0x88);
    f0 = t78;
    r2 = 0x3f266666;
    r1 = f2u(t78);
    if ((s32)f2u(t78) < (s32)0x3f266666) {
        *G<float>(r4 + 0x88) = f0 + 0.012500000186264515f;
        f1 = 0.012500000186264515f;
        f0 = f0 + 0.012500000186264515f;
    }
    return sub_1F32B4(r0, 0, 0, 0, f0);
L_286c3c:
    t79 = *G<u32>(r4 + 0x14);
    r0 = t79;
    if (t79 != 0) goto L_286940;
    t80 = *G<float>(r4 + 0x88);
    if (t80 > f17) { *G<float>(r4 + 0x88) = ((t80 > f17) ? (t80 - f16) : t80); }
    return sub_1F32B4(*G<u32>(r4 + 0x18), 0, 0, 0, ((t80 > f17) ? (t80 - f16) : t80));
L_286c70:
    t83 = *G<u32>(*G<u32>(r4 + 0x44) + 4);
    HAND(HandlePool_Stop(*G<u32>(r5), t83, 0, 0));
    r0 = 7;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_286b10;
}

// 0x286e08: machine-generated draft
// not decompiled yet: sub_14DF98, sub_185CC8, sub_189D5C, sub_18F470, sub_19E19C, sub_19E370, sub_1B700C, sub_1B702C, sub_1B7050, sub_1B7074, sub_1B70C8, sub_1D44D8, sub_1D45C8, sub_1D49B0, sub_1D6D18, sub_1E0B1C, sub_1E1054, sub_1E7D44, sub_1E9A50, sub_1EAD40, sub_1EAD4C, sub_1EAD9C, sub_1F3C9C, sub_200B2C, sub_2054A8, sub_205580, sub_209394, sub_20A514, sub_284644, sub_2966D8, sub_2A17AC
GFUNC(0x286e08, u32, sub_286E08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t101{}, t102{}, t104{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t112{}, t113{}, t116{}, t118{}, t12{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t23{}, t26{}, t29{}, t31{}, t32{}, t34{}, t36{}, t37{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t58{}, t6{}, t60{}, t62{}, t64{}, t65{}, t67{}, t69{}, t7{}, t71{}, t72{}, t76{}, t79{}, t8{}, t80{}, t81{}, t84{}, t85{}, t87{}, t89{}, t9{}, t91{}, t92{}, t94{}, t95{}, t97{}, t99{};
    float t18{};
    bool cnd_286f38{}, cnd_287120{}, cnd_287180{}, cnd_2872c8{}, cnd_2872e8{};
    u32 fl_286f60a{}, fl_286f60b{};
    const Frame fr(88);   // 88 bytes of locals
    *G<u32>(r0 + 0x1350) = 0;
    *G<u32>(r0 + 0x1354) = 0;
    *G<u32>(r0 + 0x1358) = 0;
    *G<u32>(r0 + 0x135c) = 0;
    *G<u32>(r0 + 0x1360) = 0;
    *G<u32>(r0 + 0x1364) = 0;
    *G<u32>(r0 + 0x1368) = 0;
    *G<u32>(r0 + 0x136c) = 0;
    *G<u32>(r0 + 0x1370) = 0;
    *G<u32>(r0 + 0x1374) = 0;
    *G<u8>(r0 + 0x1430) = 0;
    *G<u8>(0x1431 + r0) = 0;
    *G<float>(r0 + 0x142c) = 0.0f;
    t1 = (u32)sub_1D45C8(r0 + 4, 0xa, 0, 0, f0);
    t2 = (u32)sub_1D44D8(r0 + 0x11c8, 0x190, 0xf0);
    t4 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t6 = (u32)sub_1D49B0(r0 + 0x11c8, t4);
    t7 = (u32)sub_1EAD9C(r0 + 0xfe4, 0x6c, 0);
    t8 = (u32)sub_1EAD4C(r0 + 0xfe4, 0x386);
    t9 = (u32)sub_1EAD4C(r0 + 0xfe4, 0x387);
    *G<u32>(fr + 0x10) = r0 + 0x1134;
    t10 = (u32)sub_284644(r0 + 0x1134, t8, t9);
    t11 = (u32)sub_1EAD4C(r0 + 0xfe4, 0x388);
    t12 = (u32)sub_1EAD4C(r0 + 0xfe4, 0x389);
    *G<u32>(r0 + 0x141c) = t12;
    *G<u32>(r0 + 0x1418) = t11;
    *G<u8>(r0 + 0x1420) = 1;
    *G<u8>(r0 + 0x1421) = 1;
    r1 = 0;
    r9 = r0;
    r10 = r0 + 0x1000;
    r2 = 0;
    f16 = 0.0f;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r6 = r0 + 0xfe4;
    r5 = r0 + 0x1418;
    r7 = 1;
    f17 = 0.05000000074505806f;
    r0 = t12;
L_286f38:
    t14 = (u32)sub_200B2C(fr + 0, *G<u32>(r5 + (r4 << 2)));
    *G<float>(fr + 8) = f17;
    t16 = (u32)sub_205580(*G<u32>(r5 + (r4 << 2)), fr + 0);
    t17 = xr.r1;
    t18 = xr.s0;
    cnd_286f38 = (s32)(r4 + 1) < (s32)2;
    r1 = t17;
    r0 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t18;
    r4 = r4 + 1;
    if (cnd_286f38) goto L_286f38;
    t19 = *G<u8>(r5 + 8);
    if (t19 != 0) { t20 = *G<u8>(r5 + 9); }
    t21 = (((t19 != 0) && (((t19 != 0) ? t20 : t19) != 0)) ? 1 : (((t19 == 0) || (((t19 != 0) ? t20 : t19) == 0)) ? 0 : r4));
    t23 = (u32)sub_2054A8(*G<u32>(r5), t21);
    t26 = (u32)sub_2054A8(*G<u32>(r5 + 4), t21);
    *G<u32>(fr + 0) = 1;
    t29 = (u32)sub_1D6D18(*G<u32>(r9 + 0xfe4), 0x80, 0x20, 3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t31 = (u32)sub_1E1054(*G<u32>(r6), t29);
    *G<float>(fr + 4) = 20.0f;
    *G<float>(fr + 8) = 10.0f;
    *G<float>(fr + 0xc) = f16;
    t32 = (u32)sub_18F470(t31, fr + 4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f);
    *G<u8>(t31 + 0x3b4) = 2;
    *G<u32>(fr + 0) = 1;
    t34 = (u32)sub_1D6D18(*G<u32>(r6), 0x100, 0x20, 3, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t36 = (u32)sub_1E1054(*G<u32>(r6), t34);
    *G<float>(fr + 4) = 212.0f;
    *G<float>(fr + 8) = 10.0f;
    *G<float>(fr + 0xc) = f16;
    t37 = (u32)sub_18F470(t36, fr + 4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f);
    *G<u8>(t36 + 0x3b4) = 2;
    *G<u32>(fr + 0) = 1;
    t39 = (u32)sub_1D6D18(*G<u32>(r6), 0x40, 0x20, 3, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t41 = (u32)sub_1E1054(*G<u32>(r6), t39);
    *G<float>(fr + 4) = 140.0f;
    *G<float>(fr + 8) = 10.0f;
    *G<float>(fr + 0xc) = f16;
    t42 = (u32)sub_18F470(t41, fr + 4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f);
    *G<u8>(t41 + 0x3b4) = 2;
    t43 = (u32)sub_1EAD4C(r6, 0x38a);
    *G<u32>(fr + 0) = t41;
    t44 = (u32)sub_2966D8(r9 + 0x1150, t43, t31, t36, 0.0f, 0.0f, *G<u32>(fr + 0));
    t46 = (u32)HAND(Game_Alloc_B(0x6c));
    fl_286f60a = t46;
    fl_286f60b = 0;
    r0 = t46;
    r4 = t41;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 10.0f;
    r5 = t31;
    r8 = 2;
    r7 = t36;
    if (t46 != 0) {
        t47 = (u32)sub_1B70C8(r0, r9);
        *G<u32>(t47) = 0x2def5c;
        *G<u32>(t47 + 0x4c) = 0;
        *G<u32>(t47 + 0x48) = 0x2df0d4;
        r1 = 0x2def5c;
        r0 = t47;
        r2 = 0;
        r3 = 0x2df0d4;
        r14 = 0;
    }
    *G<u32>(fr + 0x18) = r9 + 0xfd8;
    *G<u32>(r9 + 0xfd8) = r0;
    t48 = (u32)sub_189D5C(r0, 0, r2);
    r1 = 0;
    r0 = t48;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r11 = fr + 0x20;
L_2870e4:
    t49 = *G<u32>(0x2d0010);
    t50 = *G<u32>(0x2d0014);
    *G<u32>(fr + 0x20) = t49;
    *G<u32>(fr + 0x24) = t50;
    t51 = *G<u32>(0x2d0024);
    t52 = *G<u32>(0x2d0018);
    t53 = *G<u32>(0x2d001c);
    t54 = *G<u32>(0x2d0020);
    *G<u32>(fr + 0xc) = t51;
    *G<u32>(fr + 0) = t52;
    *G<u32>(fr + 4) = t53;
    *G<u32>(fr + 8) = t54;
    r0 = fr + 0;
    r3 = t54;
    r4 = 0;
    r1 = r6 + (r6 << 2);
    r2 = t53;
    r5 = (fr + 0) + (r6 << 3);
    r7 = r9 + ((r6 + (r6 << 2)) << 5);
L_287120:
    t56 = (u32)sub_1EAD9C((r7 + (r4 << 4)) + 0xff4, *G<u32>(r11 + (r6 << 2)), 0);
    t58 = (u32)sub_1EAD4C((r7 + (r4 << 4)) + 0xff4, *G<u32>(r5));
    *G<u32>(fr + 0x1c) = t58;
    t60 = (u32)sub_1EAD4C((r7 + (r4 << 4)) + 0xff4, *G<u32>(r5 + 4));
    t62 = (u32)sub_2054A8(*G<u32>(fr + 0x1c), 0);
    t64 = (u32)sub_2054A8(t60, 0);
    t65 = xr.r1;
    cnd_287120 = (s32)(r4 + 1) < (s32)0xa;
    r0 = t64;
    r8 = t60;
    r1 = t65;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_287120) goto L_287120;
    cnd_287180 = (s32)(r6 + 1) <= (s32)1;
    r6 = r6 + 1;
    if (cnd_287180) goto L_2870e4;
    t67 = (u32)sub_1EAD40(*G<u32>(r9 + 0xfd8));
    t69 = (u32)sub_1B7074();
    r0 = t69;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = 0x2ef478;
    r5 = t67;
    r4 = r9 + 0x12b0;
    r8 = 0;
    goto L_2871f4;
L_2871f4:
    *G<u32>(r4) = r5;
    *G<u32>(r4 + 4) = r0;
    *G<u32>(r4 + 8) = r8;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 0xc) = 1;
    *G<u32>(fr + 8) = r8;
    t71 = (u32)sub_1E9A50(*G<u32>(r4), 0x1c2, r0, r8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r9 + 0x1400) = 0x48bc400;
    t72 = (u32)sub_1E7D44(r9 + 0x13e8, 0x48bc400);
    HAND(Inventory_Add(*G<u32>(r11), 0xfb, 1));
    *G<u32>(r10 + 0x2d0) = 0x288160;
    *G<u32>(r10 + 0x2d4) = r9;
    *G<u32>(fr + 0) = 3;
    t76 = (u32)sub_1E0B1C(r9 + 0x12bc, *G<u32>(*G<u32>(fr + 0x18)), 0, 0xfb, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t79 = (u32)sub_2A17AC(*G<u32>(*G<u32>(fr + 0x18)));
    *G<u32>(r9 + 0x1404) = r9 + 0x198;
    *G<u32>(r9 + 0x1408) = t79;
    *G<u32>(r9 + 0x140c) = r9 + 0xff4;
    *G<u32>(r9 + 0x1410) = r9 + 0x1094;
    *G<u8>(r9 + 0x1414) = 1;
    t80 = *G<u32>(r9 + 0x1d8);
    r1 = r9 + 0xff4;
    r6 = 0;
    r2 = r9 + 0x1094;
    r0 = t79;
    r3 = r9 + 0x1408;
    r14 = 0;
    r5 = r9 + 0x1404;
    r4 = r9 + 0x198;
    r7 = t80;
    if ((s32)t80 > (s32)0) {
    L_2872c4:
        r4 = 0;
    L_2872c8:
        t81 = (u32)(s32)*G<s8>(r5 + 0x10);
        t84 = (u32)sub_209394(*G<u32>(*G<u32>((r5 + (r4 << 2)) + 8) + (r6 << 4)), t81);
        cnd_2872c8 = (s32)(r4 + 1) < (s32)2;
        r1 = 0;
        r0 = t84;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_2872c8) goto L_2872c8;
        cnd_2872e8 = (s32)(r6 + 1) < (s32)r7;
        r6 = r6 + 1;
        if (cnd_2872e8) goto L_2872c4;
    }
    t85 = (u32)(s32)*G<s8>(r5 + 0x10);
    t87 = (u32)sub_2054A8(*G<u32>(r5 + 4), t85);
    t89 = (u32)sub_185CC8(r9 + 0x13c8);
    t91 = (u32)HAND(Game_Alloc_B(0x3c));
    r1 = 0;
    r0 = t91;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t91 != 0) {
        t92 = (u32)sub_1B70C8(r0, r9);
        *G<u32>(t92) = 0x2df2b4;
        *G<u8>(t92 + 0x39) = r8;
        r1 = 0x2df2b4;
        r0 = t92;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r9 + 0xfdc) = r0;
    t94 = (u32)HAND(Game_Alloc_B(0x48));
    if (t94 != 0) { t95 = (u32)sub_19E370(t94, r9); }
    *G<u32>(r9 + 0xfe0) = ((t94 != 0) ? t95 : t94);
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 8) = r8;
    t97 = (u32)sub_1F3C9C(*G<u32>(0x2ef708), 0, 0xb596e400, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r9 + 0x13e4) = t97;
    t99 = (u32)HAND(Object_Lookup(*G<u32>(r11), 0x10));
    t101 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(r9 + 0x13e4), ((t99 == 0) ? 0 : 1)));
    t102 = (u32)sub_14DF98(r9 + 0x1378, r9, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t104 = (u32)sub_1B7074();
    r1 = 0;
    r0 = t104;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r9 + 0x13e4;
    if (t104 != 0) {
        t106 = (u32)HAND(Object_Lookup(*G<u32>(r11), 0x52));
        r0 = t106;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t106 == 0) {
            t107 = (u32)HAND(Game_Alloc_B(0x18));
            if (t107 != 0) { t108 = (u32)sub_19E19C(t107, r9, 0, 0, f0, f1, 0, 0, f2, f3); }
            *G<u32>(r10 + 0x3c4) = ((t107 != 0) ? t108 : t107);
            r0 = ((t107 != 0) ? t108 : t107);
            r1 = r9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        return r0;
    }
    t109 = (u32)HAND(Game_Alloc_B(0x60));
    if (t109 != 0) { t110 = (u32)sub_1B7050(t109, r9, 0, 0, f0, f1, 0, 0, f2, f3); }
    *G<u32>(r10 + 0x3c4) = ((t109 != 0) ? t110 : t109);
    *G<u8>(fr + 0xc) = 1;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 8) = r8;
    *G<u32>(fr + 0) = 0xc33;
    t112 = (u32)sub_1B702C(*G<u32>(r10 + 0x3c4), fr + 0);
    t113 = *G<u32>(r9 + 0xfd8);
    t116 = vcallx(t113, 11, 0, *G<u32>(*G<u32>(t113) + 0x2c), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    t118 = (u32)sub_1B700C(*G<u32>(fr + 0x10));
    return t118;
}

// 0x28748c: machine-generated draft
// not decompiled yet: sub_12B420, sub_163358, sub_16B970, sub_1B6F54, sub_1BA7A8, sub_1D4990, sub_1F83FC, sub_28A1D4, sub_290A2C
GFUNC(0x28748c, u32, sub_28748C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t21{}, t22{}, t23{}, t28{}, t29{}, t3{}, t32{}, t33{}, t34{}, t38{}, t40{}, t42{}, t43{}, t44{}, t5{}, t7{}, t8{}, t9{};
    float t18{}, t19{}, t24{}, t25{}, t26{}, t27{}, t30{};
    bool cnd_287690{}, cnd_2876b0{}, cnd_28774c{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = (u32)sub_163358(r0 + 4);
    *G<u32>(fr + 0xc) = t1;
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        *G<u32>(fr + 0x30) = r6 + 0x12bc;
        t2 = *G<u32>(r6 + 0x12c4);
        r0 = t2;
        if (t2 != 0) {
            *G<u32>(fr + 4) = r6 + 0x198;
            t3 = *G<u32>(0x2ec8d0);
            t5 = *G<u32>(*G<u32>(fr + 0x30) + 8);
            t7 = *G<u32>(*G<u32>(t3 + 0x138));
            if (t7 > t5) { *G<u32>(t3 + 0x140) = ((t7 <= t5) ? 0xffffffff : t5); }
            if (t7 > t5) { *G<u8>(t3 + 0x148) = 1; }
            t8 = (u32)HAND(Cursor_ElementAddr(t3 + 0x134, ((t7 <= t5) ? 0xffffffff : t5)));
            *G<u32>(t3 + 0x144) = t8;
            t9 = *G<u8>(t8 + 0x19);
            t11 = *G<u32>(*G<u32>(r6 + 0x13ec));
            if (t11 > t9) { *G<u32>(r6 + 0x13f4) = t9; }
            if (t11 > t9) { *G<u8>(r6 + 0x13fc) = 1; }
            t12 = (u32)HAND(Cursor_ElementAddr(r6 + 0x13e8, ((t11 <= t9) ? 0xffffffff : t9)));
            *G<u32>(r6 + 0x13f8) = t12;
            t13 = *G<u8>(0x114c + r6);
            r0 = t12;
            r4 = r6 + 0x13e8;
            r1 = t13;
            r5 = 1;
            r2 = 0;
            r14 = 0;
            r10 = t12;
            if (t13 != 0) {
                t14 = *G<u8>(r10 + 5);
                t15 = *G<u8>(r10 + 6);
                t16 = *G<u32>(fr + 4);
                t17 = *G<u32>(t16 + 0x40);
                t18 = *G<float>(r6 + 0x1144);
                t19 = *G<float>(r6 + 0x1148);
                r0 = t16;
                r1 = t15;
                r11 = r6 + 0x1144;
                f0 = t18;
                f1 = t19;
                f3 = 200.0f;
                f2 = 120.0f;
                f20 = 0.0f;
                r5 = t17;
                r7 = 0;
                f19 = 0.0f;
                f21 = (((s32)t17 > (s32)0) ? 1.52587890625e-05f : f21);
                r9 = 0;
                r4 = 0;
                f18 = (float)t14 / (float)t15;
                f17 = t18 + 200.0f;
                f16 = 120.0f - t19;
                if ((s32)t17 > (s32)0) {
                L_2875b4:
                    t21 = (u32)sub_1D4990(*G<u32>(fr + 4), r4);
                    r0 = t21;
                    r1 = 0;
                    r14 = 0;
                    r8 = t21;
                    if (t21 != 0) {
                        t22 = (u32)sub_1BA7A8(r0);
                        r0 = t22;
                        r14 = 0;
                        if (t22 != 0) {
                            t23 = *G<u32>((r6 + ((r4 + (r4 << 1)) << 2)) + 0x12e0);
                            t24 = *G<float>((r6 + ((r4 + (r4 << 1)) << 2)) + 0x12d8);
                            t25 = *G<float>((r6 + ((r4 + (r4 << 1)) << 2)) + 0x12dc);
                            r0 = (r6 + ((r4 + (r4 << 1)) << 2)) + 0x12d8;
                            r1 = t23;
                            f0 = t24;
                            f1 = t25;
                            if (t23 != 0) {
                                t26 = (((float)(s32)f2u(f0) - f17) * ((float)(s32)f2u(f0) - f17)) + ((float)(s32)f2u(f1) - f16) * ((float)(s32)f2u(f1) - f16);
                                t27 = ((t26 <= f20) ? f20 : (!(t26 <= f20) ? sqrtf(t26) : ((float)(s32)f2u(f1) - f16)));
                                f0 = (float)(s32)(r1 + 0x10);
                                f1 = t27;
                                r0 = r1 + 0x10;
                                if (t27 <= (float)(s32)(r1 + 0x10)) {
                                    t28 = (u32)sub_1F83FC();
                                    t29 = *G<u32>(t28);
                                    *G<u32>(t28) = (t29 * 0x343fd) + 0x269ec3;
                                    r0 = ((t29 * 0x343fd) + 0x269ec3) >> 0x10;
                                    r14 = 0;
                                    r2 = 0x343fd;
                                    r1 = t29;
                                    r3 = t28;
                                    f0 = (float)(((t29 * 0x343fd) + 0x269ec3) >> 0x10) * f21;
                                    if (((float)(((t29 * 0x343fd) + 0x269ec3) >> 0x10) * f21) <= f18) {
                                        t30 = subf_28A208(r8);
                                        r0 = 0;
                                        r1 = 0;
                                        r2 = 0;
                                        r3 = 0;
                                        r14 = 0;
                                        f0 = t30;
                                        r7 = ((t30 > f19) ? r8 : r7);
                                        r9 = (!(t30 > f19) ? 1 : r9);
                                        f19 = fselect((t30 > f19), t30, f19);
                                    }
                                }
                            }
                        }
                    }
                    cnd_287690 = (s32)r5 > (s32)(r4 + 1);
                    r4 = r4 + 1;
                    if (cnd_287690) goto L_2875b4;
                    r9 = ((r7 != 0) ? 0 : r9);
                }
                r4 = 0;
                if ((s32)r5 > (s32)0) {
                L_2876b0:
                    t32 = (u32)sub_1D4990(*G<u32>(fr + 4), r4);
                    if ((t32 != 0) && (t32 != r7)) { t33 = (u32)sub_28A1D4(t32); }
                    cnd_2876b0 = (s32)(r4 + 1) < (s32)r5;
                    r0 = (((t32 != 0) && (t32 != r7)) ? t33 : t32);
                    r1 = 0;
                    r14 = 0;
                    r4 = r4 + 1;
                    if (cnd_2876b0) goto L_2876b0;
                }
                if (r9 != 0) {
                    t34 = (u32)sub_1B6F54(r6 + 0x1424, 9, 0, 0, f0, f1, 0, 0, f2, f3);
                    r0 = t34;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                *G<u32>(fr + 0x28) = *G<u32>(r11);
                *G<u32>(fr + 0x2c) = *G<u32>(r11 + 4);
                t38 = (u32)sub_290A2C(*G<u32>(fr + 0xc), r10, fr + 0x28, r7);
                t40 = (u32)sub_16B970(*G<u32>(fr + 0x30), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t42 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x3f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t43 = xr.r1;
                r0 = ((r7 != 0) ? 0 : t42);
                r3 = 0;
                r2 = 0;
                r1 = t43;
                r14 = 0;
                if (r7 != 0) {
                L_287738:
                    t44 = *G<u32>((r6 + (r0 << 2)) + 0x1350);
                    r1 = t44;
                    if (t44 == 0) goto L_287764;
                    cnd_28774c = (s32)(r0 + 1) < (s32)0xa;
                    r0 = r0 + 1;
                    if (cnd_28774c) goto L_287738;
                }
            }
        }
    }
    return r0;
L_287764:
    *G<u32>((r6 + (r0 << 2)) + 0x1350) = r7;
    return (r6 + (r0 << 2)) + 0x1000;
}

// 0x288574: machine-generated draft
// not decompiled yet: sub_1D4388, sub_1E71B0, sub_2847A0
GFUNC(0x288574, u32, sub_288574, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t4{}, t6{}, t7{}, t9{};
    float t16{}, t17{};
    *G<u32>(r0) = 0x2e0700;
    t1 = *G<u32>(0x13c4 + r0);
    r4 = r0;
    r1 = 0x13c4;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0, f1);
        t17 = xr.s1;
        t16 = xr.s0;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t16;
        f1 = t17;
    }
    t6 = (u32)sub_1E71B0(r4 + 0x13e8, *G<u32>(r4 + 0x1400), 0, r3, f0, f1);
    *G<u32>(r4 + 0x1400) = 0;
    HAND(Handle_Release(G<Handle>(r4 + 0x13e8)));
    t7 = *G<u32>(r4 + 0x13e4);
    r0 = r4 + 0x13e8;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r4 = r4 + 0x13e4;
    if (t7 != 0) {
        t9 = (u32)HAND(NodeList_Retire(*G<u32>(0x2ef708), r1));
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t11 = (u32)sub_1E71B0(r4 - 0x1c, *G<u32>(r4 - 4), 0, r3, f0, f1);
    *G<u32>(r4 - 4) = r5;
    HAND(Handle_Release(G<Handle>(r4 - 0x1c)));
    *G<u32>(0x2ec5f8) = r5;
    t12 = (u32)sub_2847A0(r4 - 0x2b0);
    t13 = (u32)HAND(VecDtor(t12 - 0x140, 0x1e9eb8, 0x10, 0x14));
    t14 = (u32)HAND(SubObj_Dtor(t12 - 0x150));
    t15 = (u32)sub_1D4388(t14 - 0xfe0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t15 - 4;
}

// 0x28865c: machine-generated draft
// not decompiled yet: sub_12B420, sub_1B62F4, sub_1B63C4, sub_1B64E8, sub_1B66F8, sub_1B6738, sub_1B6868, sub_1B6DF4, sub_1F2F80, sub_1F33B4, sub_1F34A4, sub_1F3C9C, sub_1F83FC, sub_1FAB28, sub_1FB164, sub_1FB178, sub_1FCA48, sub_206974, sub_20A514, sub_20BDE8
GFUNC(0x28865c, u32, sub_28865C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 ix_288710{}, t10{}, t100{}, t101{}, t103{}, t105{}, t106{}, t107{}, t11{}, t110{}, t111{}, t113{}, t114{}, t117{}, t118{}, t119{}, t12{}, t121{}, t123{}, t125{}, t126{}, t128{}, t129{}, t13{}, t130{}, t133{}, t134{}, t135{}, t137{}, t138{}, t140{}, t142{}, t147{}, t148{}, t149{}, t152{}, t153{}, t159{}, t16{}, t160{}, t163{}, t164{}, t165{}, t166{}, t17{}, t174{}, t177{}, t178{}, t180{}, t188{}, t19{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t20{}, t200{}, t203{}, t205{}, t206{}, t22{}, t23{}, t24{}, t26{}, t27{}, t29{}, t31{}, t32{}, t34{}, t35{}, t36{}, t39{}, t40{}, t41{}, t44{}, t45{}, t46{}, t47{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t96{}, t97{}, t98{}, t99{};
    float t1{}, t104{}, t115{}, t120{}, t139{}, t14{}, t15{}, t154{}, t155{}, t156{}, t157{}, t158{}, t167{}, t168{}, t170{}, t18{}, t181{}, t183{}, t184{}, t185{}, t186{}, t187{}, t2{}, t201{}, t21{}, t3{}, t37{}, t42{}, t48{}, t49{}, t52{}, t59{}, t93{};
    const Frame fr(240);   // 240 bytes of locals
    t1 = *G<float>(r0 + 0x60);
    t2 = *G<float>(r0 + 0x88);
    t3 = *G<float>(r0 + 0xfc);
    r4 = r0;
    f16 = f0;
    f1 = t2;
    f2 = t3;
    f17 = t1 * t2;
    f0 = t1;
    if (t3 != (t1 * t2)) {
        *G<float>(fr + 8) = f17;
        *G<float>(fr + 0xc) = f17;
        *G<float>(fr + 0x10) = f17;
        t5 = (u32)sub_1F33B4(*G<u32>(r4 + 0x4c), fr + 8);
        *G<float>(r4 + 0xfc) = f17;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = (u32)HAND(Tween_Update(r4 + 0x64, f16));
    t7 = (u32)HAND(Tween_Update(r4 + 0x8c, f16));
    t8 = (u32)sub_1B6868(r4, 0, 0, 0, f16, 0.0f);
    t9 = *G<u8>(r4 + 0x14e);
    r0 = t8;
    r1 = t9;
    r2 = t9 - 4;
    r3 = 0;
    r14 = 0;
    r8 = 0;
    if ((t9 - 4) > 4) {
        t10 = *G<u32>(r4 + 0x5c);
        r2 = t10;
        if (t10 != 0) {
            t11 = *G<u8>(r2 + 0x38);
            r2 = t11;
            if (t11 == 0) {
                if (r1 != 9) {
                    *G<u8>(r4 + 0x14f) = r1;
                    *G<u8>(r4 + 0x151) = r8;
                    *G<u8>(r4 + 0x14e) = 9;
                    r1 = 9;
                }
            }
        }
    }
    ix_288710 = r1 & 0xff;
    r1 = r1 & 0xff;
    switch (ix_288710) {
        case 0: goto L_2894f0;
        case 1: goto L_288750;
        case 2: goto L_2889a4;
        case 3: goto L_288c78;
        case 4: goto L_2894f0;
        case 5: goto L_288db4;
        case 6: goto L_288e24;
        case 7: goto L_288eb8;
        case 8: goto L_288f4c;
        case 9: goto L_289128;
        case 10: goto L_289198;
        case 11: goto L_2894dc;
    }
    goto L_2894f0;
L_288750:
    t12 = *G<u8>(r4 + 0x151);
    r0 = t12;
    if (t12 != 0) {
        if (r0 == 1) goto L_2888d8;
        if (r0 != 2) goto L_2894f0;
        goto L_288954;
    }
    t13 = *G<u32>(0x2ec6b0);
    t14 = *G<float>(t13 + 0x50);
    t15 = *G<float>(t13 + 0x54);
    t16 = (u32)sub_1F83FC();
    t17 = *G<u32>(t16);
    *G<u32>(t16) = (0x343fd * t17) + 0x269ec3;
    t18 = t14 + (((float)(((0x343fd * t17) + 0x269ec3) >> 0x10) * 1.52587890625e-05f) * 2.0f - 1.0f) * 0.06981316953897476f;
    t19 = (u32)sub_1F83FC();
    t20 = *G<u32>(t19);
    *G<u32>(t19) = (t20 * 0x343fd) + 0x269ec3;
    t21 = t15 + (((float)(((t20 * 0x343fd) + 0x269ec3) >> 0x10) * 1.52587890625e-05f) * 2.0f - 1.0f) * 0.3490658402442932f;
    t22 = (u32)sub_1F83FC();
    t23 = *G<u32>(t22);
    *G<u32>(t22) = (0x343fd * t23) + 0x269ec3;
    t24 = (u32)sub_1B6738(r4, 0, 0, 0, t18, t21, 0, 0, 320.0f + ((float)(((0x343fd * t23) + 0x269ec3) >> 0x10) * 1.52587890625e-05f) * 680.0f);
    *G<u8>(r4 + 0x150) = 1;
    t26 = (u32)sub_1F34A4(*G<u32>(r4 + 0x4c), 0, 0, 0, 0.0f);
    t27 = *G<u32>(r4 + 0x50);
    r0 = t26;
    f19 = 320.0f;
    f23 = 0.06981316953897476f;
    f20 = 0.3490658402442932f;
    f17 = t18;
    f18 = t21;
    r14 = 0;
    r1 = t27;
    r2 = 0;
    r5 = 1;
    f22 = 1.0f;
    f21 = 1.52587890625e-05f;
    f16 = ((float)(((t20 * 0x343fd) + 0x269ec3) >> 0x10) * 1.52587890625e-05f) * 2.0f - 1.0f;
    f24 = 2.0f;
    r3 = 0;
    if (t27 != 0) {
        t29 = (u32)HAND(NodeList_Retire(*G<u32>(0x2ef708), r1));
        *G<u32>(r4 + 0x50) = r8;
        r0 = t29;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 8) = r8;
    t31 = (u32)sub_1F3C9C(*G<u32>(0x2ef708), 0, 0xf7e3c400, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r4 + 0x50) = t31;
    t32 = (u32)sub_1B6DF4();
    r0 = t32;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t32 == 0) {
        t34 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x45, r2, 0, f0, f1, 0, 0, f2, f3);
        t35 = xr.r1;
        r0 = t34;
        r1 = t35;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t36 = (u32)sub_1B66F8(r4, 4, 1, r3, f22, 0.0f, 0, 0, f2, f3);
    *G<u8>(r4 + 0x148) = r5;
    f0 = 1.399999976158142f;
    r2 = 0;
    r1 = 0;
    r0 = t36;
    r3 = 0;
    r14 = 0;
    goto L_28894c;
L_2888d8:
    t37 = *G<float>(r4 + 0xf8);
    *G<float>(r4 + 0xf8) = t37 - f16;
    f0 = t37 - f16;
    f2 = 0.0f;
    if (!((t37 - f16) < 0.0f)) goto L_2894f0;
    t39 = (u32)sub_1F2F80(*G<u32>(r4 + 0x4c), 0, 0, 0, 0.4000000059604645f, 1.0f, 0, 0, f2);
    t40 = (u32)sub_1F83FC();
    t41 = *G<u32>(t40);
    *G<u32>(t40) = (0x343fd * t41) + 0x269ec3;
    r3 = t41;
    f16 = 1.0f;
    r0 = ((0x343fd * t41) + 0x269ec3) >> 0x10;
    r2 = 0x269ec3;
    f1 = 1.52587890625e-05f;
    r1 = (0x343fd * t41) + 0x269ec3;
    f0 = ((float)(((0x343fd * t41) + 0x269ec3) >> 0x10) * 1.52587890625e-05f) + 1.0f;
    r14 = 0;
L_28894c:
    *G<float>(r4 + 0xf8) = f0;
    goto L_2890dc;
L_288954:
    t42 = *G<float>(r4 + 0xf8);
    *G<float>(r4 + 0xf8) = t42 - f16;
    f0 = t42 - f16;
    f2 = 0.0f;
    if (!((t42 - f16) < 0.0f)) goto L_2894f0;
    t44 = (u32)sub_1F2F80(*G<u32>(r4 + 0x4c), 0, 0, 0, 0.800000011920929f, 1.0f, 0, 0, f2);
    t45 = *G<u8>(r4 + 0x14e);
    *G<u8>(r4 + 0x14f) = t45;
    *G<u8>(r4 + 0x14e) = 2;
    *G<u8>(r4 + 0x151) = r8;
    r3 = 0;
    r0 = 2;
    r2 = 0;
    r1 = t45;
    r14 = 0;
    goto L_2894f0;
L_2889a4:
    t46 = *G<u8>(r4 + 0x151);
    r1 = t46;
    if (t46 != 0) {
        if (r1 != 1) goto L_2894f0;
    } else {
        t47 = *G<u32>(0x2ec6b0);
        t48 = *G<float>(t47 + 0x50);
        t49 = *G<float>(t47 + 0x54);
        t50 = (u32)sub_1F83FC();
        t51 = *G<u32>(t50);
        *G<u32>(t50) = (0x343fd * t51) + 0x269ec3;
        t52 = t48 + (((float)(((0x343fd * t51) + 0x269ec3) >> 0x10) * 1.52587890625e-05f) * 2.0f - 1.0f) * 0.10471975803375244f;
        t53 = (u32)sub_1F83FC();
        t54 = *G<u32>(t53);
        *G<u32>(t53) = (0x343fd * t54) + 0x269ec3;
        t55 = (((((float)(((0x343fd * t54) + 0x269ec3) >> 0x10) * 1.52587890625e-05f) * 2.0f - 1.0f) >= 0.0f) ? 1 : (((0x343fd * t54) + 0x269ec3) >> 0x10));
        t56 = !((((float)(((0x343fd * t54) + 0x269ec3) >> 0x10) * 1.52587890625e-05f) * 2.0f - 1.0f) >= 0.0f);
        t57 = (u32)sub_1F83FC();
        t58 = *G<u32>(t57);
        *G<u32>(t57) = (t58 * 0x343fd) + 0x269ec3;
        t59 = t49 + (float)(s32)((t56 != 0) ? 0xffffffff : t55) * (((float)(((t58 * 0x343fd) + 0x269ec3) >> 0x10) * 1.52587890625e-05f) * 0.8726646304130554f);
        t60 = (u32)sub_1F83FC();
        t61 = *G<u32>(t60);
        *G<u32>(t60) = (0x343fd * t61) + 0x269ec3;
        t62 = *G<u32>(r4 + 0x5c);
        r0 = t62;
        f19 = t52;
        f20 = t59;
        r14 = 0;
        r1 = (0x343fd * t61) + 0x269ec3;
        r2 = t61;
        r5 = 0x269ec3;
        f17 = 1.52587890625e-05f;
        f18 = 1.0f;
        f1 = 1000.0f;
        f16 = ((t62 == 0) ? 200.0f : (float)(s32)((t56 != 0) ? 0xffffffff : t55));
        f0 = (float)(((0x343fd * t61) + 0x269ec3) >> 0x10) * 1.52587890625e-05f;
        f2 = 200.0f;
        f21 = 200.0f + ((float)(((0x343fd * t61) + 0x269ec3) >> 0x10) * 1.52587890625e-05f) * 1000.0f;
        if (t62 != 0) {
            t63 = (u32)(s32)*G<s8>(r0 + 0x36);
            r0 = t63;
            if ((s32)t63 < (s32)0x14) {
                t64 = (u32)sub_1F83FC();
                t65 = *G<u32>(t64);
                *G<u32>(t64) = (0x343fd * t65) + r5;
                r0 = ((0x343fd * t65) + r5) >> 0x10;
                r14 = 0;
                r1 = (0x343fd * t65) + r5;
                r2 = t65;
                f2 = 0.7999999523162842f;
                f0 = 2.4000000953674316f + ((float)(((0x343fd * t65) + r5) >> 0x10) * f17) * 0.7999999523162842f;
                f1 = (float)(((0x343fd * t65) + r5) >> 0x10) * f17;
            } else {
                t66 = (u32)sub_1F83FC();
                t67 = *G<u32>(t66);
                *G<u32>(t66) = (0x343fd * t67) + r5;
                r0 = ((0x343fd * t67) + r5) >> 0x10;
                r14 = 0;
                r1 = (0x343fd * t67) + r5;
                r2 = t67;
                f0 = ((float)(((0x343fd * t67) + r5) >> 0x10) * f17) + f18;
            }
            f1 = 100.0f;
            f16 = f0 * 100.0f;
        }
        t68 = (u32)sub_1B64E8(r4, 0, 0, 0, f19, f20, 0, 0, f21, f16);
        *G<u8>(r4 + 0x150) = 2;
        r0 = f2u(f16);
        r1 = 2;
        r2 = 0x435c0000;
        r3 = 0;
        r14 = 0;
        if ((s32)f2u(f16) > (s32)0x435c0000) {
            *G<u8>(r4 + 0x148) = r8;
            t69 = (u32)sub_1B66F8(r4, 9, 1, r3, f18, 0.0f, 0, 0, f2, f3);
            r2 = 0;
            r1 = 0;
            r0 = t69;
            r3 = 0;
            r14 = 0;
            goto L_2890dc;
        }
        *G<u8>(r4 + 0x148) = 1;
        t70 = (u32)sub_1B66F8(r4, 8, 1, r3, f18, 0.0f, 0, 0, f2, f3);
        r0 = t70;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2890dc;
    }
    if (r0 == 0) goto L_2894f0;
    t71 = *G<u32>(0x2d003c);
    t72 = *G<u32>(0x2d0040);
    t73 = *G<u32>(0x2d0044);
    t74 = *G<u32>(0x2d0048);
    *G<u32>(fr + 8) = t71;
    *G<u32>(fr + 0xc) = t72;
    *G<u32>(fr + 0x10) = t73;
    *G<u32>(fr + 0x14) = t74;
    t75 = *G<u32>(r4 + 0x5c);
    r3 = t74;
    r5 = fr + 8;
    r0 = t75;
    r1 = t72;
    r2 = t73;
    if (t75 != 0) {
        t76 = (u32)(s32)*G<s8>(r0 + 0x36);
        r0 = t76;
        if ((s32)t76 < (s32)0x14) {
            *G<u32>(fr + 0xc) = 0xa;
            *G<u32>(fr + 0x14) = 0x5a;
            r0 = 0xa;
            r1 = 0x5a;
        }
    }
    t77 = (u32)sub_1B63C4(2, fr + 8);
    t78 = *G<u8>(r4 + 0x14e);
    *G<u8>(r4 + 0x14f) = t78;
    *G<u8>(r4 + 0x151) = r8;
    *G<u8>(r4 + 0x14e) = t77;
    r1 = t78;
    r0 = t77;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2894f0;
L_288c78:
    t79 = *G<u8>(r4 + 0x151);
    r0 = t79;
    if (t79 != 0) {
        if (r0 == 1) goto L_288d50;
        if (r0 != 2) goto L_2894f0;
        goto L_288d80;
    }
    *G<u8>(r4 + 0x148) = 1;
    *G<u8>(r4 + 0x150) = r8;
    t80 = *G<u32>(0x2d004c);
    t81 = *G<u32>(0x2d0050);
    t82 = *G<u32>(0x2d0054);
    t83 = *G<u32>(0x2d0058);
    t84 = *G<u32>(0x2d005c);
    t85 = *G<u32>(0x2d0060);
    *G<u32>(fr + 0x14) = t85;
    *G<u32>(fr + 0) = t80;
    *G<u32>(fr + 4) = t81;
    *G<u32>(fr + 8) = t82;
    *G<u32>(fr + 0xc) = t83;
    *G<u32>(fr + 0x10) = t84;
    t86 = (u32)sub_1B63C4(3, fr + 0);
    r5 = t85;
    r0 = t86;
    r1 = t86;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t86 != 0xb) {
        t87 = (u32)sub_1B66F8(r4, r1, 1, r3, 1.0f, 0.0f, 0, 0, f2, f3);
        t88 = (u32)sub_1F83FC();
        t89 = *G<u32>(t88);
        *G<u32>(t88) = (t89 * 0x343fd) + 0x269ec3;
        *G<float>(r4 + 0xf8) = 1.0f + ((float)(((t89 * 0x343fd) + 0x269ec3) >> 0x10) * 1.52587890625e-05f) * 7.0f;
        t90 = *G<u8>(r4 + 0x151);
        r2 = 0x343fd;
        f16 = 1.0f + ((float)(((t89 * 0x343fd) + 0x269ec3) >> 0x10) * 1.52587890625e-05f) * 7.0f;
        r0 = t90 + 1;
        f0 = (float)(((t89 * 0x343fd) + 0x269ec3) >> 0x10) * 1.52587890625e-05f;
        r1 = (t89 * 0x343fd) + 0x269ec3;
        r3 = t89;
        r14 = 0;
        f1 = 7.0f;
        goto L_288fc4;
    }
    t91 = (u32)sub_1B66F8(r4, r1, 0, r3, 1.0f, 0.0f, 0, 0, f2, f3);
    t92 = *G<u8>(r4 + 0x151);
    r2 = 0;
    r0 = t92 + 2;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_288fc4;
L_288d50:
    t93 = *G<float>(r4 + 0xf8);
    *G<float>(r4 + 0xf8) = t93 - f16;
    f0 = t93 - f16;
    f1 = 0.0f;
    if (!((t93 - f16) < 0.0f)) goto L_2894f0;
    *G<u8>(r4 + 0x151) = r8;
    *G<u8>(r4 + 0x14e) = 2;
    *G<u8>(r4 + 0x14f) = r1;
    r0 = 2;
    goto L_2894f0;
L_288d80:
    t96 = (u32)sub_206974(*G<u32>(*G<u32>(r4 + 0x4c) + 0x10), 2);
    r0 = t96;
    r1 = 0;
    r14 = 0;
    if (t96 != 0) goto L_2894f0;
    t97 = *G<u8>(r4 + 0x14e);
    *G<u8>(r4 + 0x151) = r8;
    *G<u8>(r4 + 0x14e) = 2;
    *G<u8>(r4 + 0x14f) = t97;
    r1 = t97;
    r0 = 2;
    goto L_2894f0;
L_288db4:
    t98 = *G<u8>(r4 + 0x151);
    r0 = t98;
    if (t98 != 0) goto L_2894f0;
    *G<u8>(r4 + 0x149) = 1;
    t99 = (u32)sub_1B66F8(r4, 9, 1, r3, 1.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(r4 + 0x90) = 1;
    t100 = *G<u32>(r4 + 0x88);
    *G<u32>(r4 + 0x94) = t100;
    *G<float>(r4 + 0x98) = 0.0f;
    *G<float>(r4 + 0xa8) = 0.0f;
    *G<float>(r4 + 0xa0) = 2.5f;
    *G<float>(r4 + 0xa4) = 0.0f;
    *G<u8>(r4 + 0xac) = 0;
    *G<u32>(r4 + 0x9c) = r4 + 0x88;
    *G<u8>(r4 + 0xad) = 0;
    r5 = 1;
    f0 = 0.0f;
    r2 = 0;
    r1 = r4 + 0x88;
    r0 = r4 + 0x8c;
    r3 = 0;
    r12 = t100;
    r14 = 0;
    f1 = 2.5f;
    f2 = 0.0f;
    f3 = 0.0f;
    r4 = r4 + 0xa0;
    goto L_2894f0;
L_288e24:
    t101 = *G<u8>(r4 + 0x151);
    r0 = t101;
    if (t101 != 0) {
        if (r0 != 1) goto L_2894f0;
    } else {
        *G<float>(r4 + 0xf8) = 0.75f;
        t103 = (u32)sub_1F2F80(*G<u32>(r4 + 0x4c), 0, 0, 0, 0.0f, 0.75f, 0, 0, 0.0f);
        r3 = 0;
        r0 = t103;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        goto L_2890dc;
    }
    t104 = *G<float>(r4 + 0xf8);
    *G<float>(r4 + 0xf8) = t104 - f16;
    f0 = t104 - f16;
    f1 = 0.0f;
    if (!((t104 - f16) < 0.0f)) goto L_2894f0;
    *G<u8>(r4 + 0x14a) = 1;
    r0 = 0;
L_288eac:
    return r0;
L_288eb8:
    t105 = *G<u8>(r4 + 0x151);
    r0 = t105;
    if (t105 != 0) {
        if (r0 != 1) goto L_2894f0;
    } else {
        t106 = (u32)sub_1B66F8(r4, 0xb, 0, r3, 2.0f, 0.0f, 0, 0, f2, f3);
        *G<u32>(r4 + 0x90) = 1;
        t107 = *G<u32>(r4 + 0x88);
        *G<u32>(r4 + 0x94) = t107;
        *G<float>(r4 + 0x98) = 1.0f;
        *G<float>(r4 + 0xa0) = 0.5f;
        *G<float>(r4 + 0xa4) = 0.0f;
        *G<float>(r4 + 0xa8) = 0.0f;
        *G<u8>(r4 + 0xac) = 0;
        *G<u32>(r4 + 0x9c) = r4 + 0x88;
        *G<u8>(r4 + 0xad) = 0;
        f0 = 0.5f;
        r2 = 0;
        r1 = r4 + 0x88;
        r0 = t106;
        r3 = 0;
        r12 = t107;
        r14 = 0;
        f1 = 0.0f;
        f2 = 1.0f;
        f3 = 0.0f;
        goto L_2890dc;
    }
    t110 = (u32)sub_206974(*G<u32>(*G<u32>(r4 + 0x4c) + 0x10), 2);
    r0 = t110;
    r1 = 0;
    r14 = 0;
    if (t110 != 0) goto L_2894f0;
    goto L_289108;
L_288f4c:
    t111 = *G<u8>(r4 + 0x151);
    r0 = t111;
    switch (t111) {
        case 0: goto L_288f70;
        case 1: goto L_288fa4;
        case 2: goto L_288fcc;
        case 3: goto L_289058;
        case 4: goto L_2890ec;
    }
    goto L_2894f0;
L_288f70:
    *G<float>(r4 + 0xf8) = 1.2000000476837158f;
    t113 = (u32)sub_1F2F80(*G<u32>(r4 + 0x4c), 0, 0, 0, 0.0f, 0.75f, 0, 0, 0.0f);
    t114 = *G<u8>(r4 + 0x151);
    r3 = 0;
    r0 = t114 + 1;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_288fc4;
L_288fa4:
    t115 = *G<float>(r4 + 0xf8);
    *G<float>(r4 + 0xf8) = t115 - f16;
    f0 = t115 - f16;
    f1 = 0.0f;
    r0 = (((t115 - f16) < 0.0f) ? 2 : r0);
    if (!((t115 - f16) < 0.0f)) goto L_2894f0;
L_288fc4:
    *G<u8>(r4 + 0x151) = r0;
    goto L_2894f0;
L_288fcc:
    t117 = (u32)sub_1F2F80(*G<u32>(r4 + 0x4c), 0, 0, 0, 0.800000011920929f, 1.0f, 0, 0, 0.0f);
    t118 = (u32)sub_1B66F8(r4, 0xb, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(r4 + 0x94) = 0.5f;
    *G<float>(r4 + 0x98) = 1.0f;
    *G<float>(r4 + 0xa0) = 1.0f;
    *G<float>(r4 + 0xa8) = 0.0f;
    *G<u32>(r4 + 0x9c) = r4 + 0x88;
    *G<u32>(r4 + 0x90) = 1;
    *G<float>(r4 + 0xa4) = 0.0f;
    *G<u8>(r4 + 0xad) = 0;
    *G<u8>(r4 + 0xac) = 1;
    t119 = *G<u8>(r4 + 0x151);
    *G<float>(r4 + 0xf8) = 0.10000000149011612f;
    f17 = 0.0f;
    f16 = 1.0f;
    r3 = 1;
    f1 = 0.0f;
    r0 = t119 + 1;
    r2 = 0;
    r1 = r4 + 0x88;
    f0 = 0.10000000149011612f;
    r14 = 0;
    goto L_288fc4;
L_289058:
    t120 = *G<float>(r4 + 0xf8);
    *G<float>(r4 + 0xf8) = t120 - f16;
    f0 = t120 - f16;
    f1 = 0.0f;
    if (!((t120 - f16) < 0.0f)) goto L_2894f0;
    t121 = *G<u32>(r4 + 0x50);
    r1 = t121;
    if (t121 != 0) {
        t123 = (u32)HAND(NodeList_Retire(*G<u32>(0x2ef708), r1));
        *G<u32>(r4 + 0x50) = r8;
        r0 = t123;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 8) = r8;
    t125 = (u32)sub_1F3C9C(*G<u32>(0x2ef708), 0, 0xf7e3c400, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r4 + 0x50) = t125;
    t126 = (u32)sub_1B6DF4();
    r0 = t126;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t126 == 0) {
        t128 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x45, r2, 0, f0, f1, 0, 0, f2, f3);
        t129 = xr.r1;
        r0 = t128;
        r1 = t129;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2890dc:
    t130 = *G<u8>(r4 + 0x151);
    *G<u8>(r4 + 0x151) = t130 + 1;
    r0 = t130 + 1;
    goto L_2894f0;
L_2890ec:
    t133 = (u32)sub_206974(*G<u32>(*G<u32>(r4 + 0x4c) + 0x10), 2);
    r0 = t133;
    r1 = 0;
    r14 = 0;
    if (t133 != 0) goto L_2894f0;
L_289108:
    *G<u8>(r4 + 0x14c) = 1;
    t134 = *G<u8>(r4 + 0x14e);
    *G<u8>(r4 + 0x14f) = t134;
    *G<u8>(r4 + 0x14e) = 0xa;
    *G<u8>(r4 + 0x151) = r8;
    r0 = 0xa;
    r1 = t134;
    goto L_2894f0;
L_289128:
    t135 = *G<u8>(r4 + 0x151);
    r0 = t135;
    if (t135 != 0) {
        if (r0 != 1) goto L_2894f0;
    } else {
        t137 = (u32)sub_1F2F80(*G<u32>(r4 + 0x4c), 0, 0, 0, 0.0f, 0.5f, 0, 0, 0.0f);
        t138 = *G<u8>(r4 + 0x151);
        *G<float>(r4 + 0xf8) = 0.5f;
        f16 = 0.5f;
        r3 = 0;
        r0 = t138 + 1;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        goto L_288fc4;
    }
    t139 = *G<float>(r4 + 0xf8);
    *G<float>(r4 + 0xf8) = t139 - f16;
    f0 = t139 - f16;
    f1 = 0.0f;
    r0 = (((t139 - f16) < 0.0f) ? 0 : r0);
    if ((t139 - f16) < 0.0f) goto L_288eac;
    goto L_2894f0;
L_289198:
    t140 = *G<u8>(r4 + 0x151);
    r1 = t140;
    if (t140 != 0) {
        if (r1 != 1) goto L_2894f0;
    } else {
        t142 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
        *G<u32>(fr + 0x28) = *G<u32>(t142 + 0x1c);
        *G<u32>(fr + 0x2c) = *G<u32>(t142 + 0x20);
        *G<u32>(fr + 0x30) = *G<u32>(t142 + 0x24);
        t147 = (u32)sub_1B62F4(fr + 0x7c, t142);
        t148 = (u32)sub_1FAB28(fr + 0x58, fr + 0x7c, 0, 0, 10000.0f);
        t149 = (u32)sub_1FCA48(fr + 0x34, fr + 0x28, fr + 0x58);
        t152 = (u32)sub_1FB164(fr + 0xa0, *G<u32>(*G<u32>(r4 + 0x4c) + 0x10) + 0x14, fr + 0x28);
        t153 = (u32)sub_1FB164(fr + 0x1c, fr + 0x34, fr + 0x28);
        t154 = *G<float>(fr + 0x1c);
        t155 = *G<float>(fr + 0x20);
        t156 = *G<float>(fr + 0x24);
        t157 = subf_1FF378(fr + 0x1c, fr + 0xa0);
        t158 = sqrtf((((t154 * t154) + t155 * t155) + t156 * t156)) * sqrtf((((t154 * t154) + t155 * t155) + t156 * t156));
        r0 = 0;
        r1 = fr + 0xa0;
        r2 = 0;
        r14 = 0;
        f0 = fselect(((t157 / t158) < 0.0f), 0.0f, (t157 / t158));
        f1 = t157 / t158;
        f2 = t158;
        r3 = 0;
        r5 = fr + 0x28;
        r7 = fr + 0x88;
        r6 = fr + 0x34;
        f16 = 0.0f;
        if (!((t157 / t158) < 0.0f)) {
            r0 = f2u(f0);
            f0 = (((s32)f2u(f0) > (s32)0x3f800000) ? 1.0f : f0);
        }
        t159 = (u32)sub_1FAB28(fr + 0x94, fr + 0x1c, 0, 0, f0);
        t160 = (u32)sub_1FCA48(r7, r5, fr + 0x94);
        r1 = 0;
        r0 = t160;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        goto L_2892d4;
    L_2892d4:
        t163 = (u32)sub_1FB164(fr + 0x10, *G<u32>(*G<u32>(r4 + 0x4c) + 0x10) + 0x14, fr + 0x88);
        t164 = *G<u32>(fr + 0x10);
        r0 = t164;
        r2 = fr + 0x10;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0x3727c5ac;
        if ((s32)t164 < (s32)0x3727c5ac) {
            r1 = r5 | (r5 << 0x1a);
            if (r0 < (r5 | (r5 << 0x1a))) {
                t165 = *G<u32>(fr + 0x14);
                r0 = t165;
                if ((s32)t165 < (s32)r5) {
                    if (r0 < r1) {
                        t166 = *G<u32>(fr + 0x18);
                        r0 = t166;
                        if ((s32)t166 < (s32)r5) {
                            if (r0 < r1) goto L_289378;
                        }
                    }
                }
            }
        }
        t167 = subf_203950(r2);
        t168 = *G<float>(fr + 0x10);
        *G<float>(fr + 0x10) = t168 * (1.0f / ((t167 <= f16) ? f16 : sqrtf(t167)));
        *G<float>(fr + 0x14) = *G<float>(fr + 0x14) * (1.0f / ((t167 <= f16) ? f16 : sqrtf(t167)));
        t170 = *G<float>(fr + 0x18);
        *G<float>(fr + 0x18) = t170 * (1.0f / ((t167 <= f16) ? f16 : sqrtf(t167)));
        r0 = 0;
        r14 = 0;
        f0 = t170 * (1.0f / ((t167 <= f16) ? f16 : sqrtf(t167)));
        f1 = t170;
        f2 = t168;
        f3 = 1.0f;
    L_289378:
        *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x10);
        *G<u32>(fr + 0x50) = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0x54) = *G<u32>(fr + 0x18);
        t174 = (u32)sub_1FAB28(fr + 0x70, fr + 0x4c, 0, 0, 500.0f);
        t177 = (u32)sub_1FCA48(fr + 0x64, *G<u32>(*G<u32>(r4 + 0x4c) + 0x10) + 0x14, fr + 0x70);
        t178 = (u32)sub_20BDE8(fr + 0x40, fr + 0x64);
        t180 = (u32)sub_1FB178(fr + 0x40, fr + 0x28, fr + 0x40);
        t181 = *G<float>(fr + 0x40);
        t183 = subf_1FCD28(0, 0, 0, 0, t181, *G<float>(fr + 0x48), 0, 0, 0.0f, f3);
        t184 = *G<float>(fr + 0x44);
        t185 = *G<float>(fr + 0x40);
        t186 = *G<float>(fr + 0x48);
        r0 = f2u(sqrtf((((t185 * t185) + t184 * t184) + t186 * t186)));
        f0 = ((t185 * t185) + t184 * t184) + t186 * t186;
        r1 = 0;
        r2 = fr + 0x40;
        r14 = 0;
        f1 = sqrtf((((t185 * t185) + t184 * t184) + t186 * t186));
        r3 = 0;
        f2 = t184;
        f17 = t183 * 0.02454369328916073f;
        if ((s32)f2u(sqrtf((((t185 * t185) + t184 * t184) + t186 * t186))) < (s32)r5) {
            r0 = 0xb727c5ac;
            r1 = f2u(f1);
            if (f2u(f1) < 0xb727c5ac) goto L_28944c;
        }
        f0 = (((s32)f2u((f2 / f1)) >= (s32)0x3f800000) ? 1.5707963705062866f : (f2 / f1));
        r0 = f2u((f2 / f1));
        if ((s32)f2u((f2 / f1)) < (s32)0x3f800000) {
            if (f2u(f0) < 0xbf800000) { t187 = subf_1FCBF0(0, 0, 0, 0, ((f2u(f0) >= 0xbf800000) ? 4.71238899230957f : f0)); }
            if (f2u(f0) < 0xbf800000) { t188 = xr.r1; }
            r1 = ((f2u(f0) < 0xbf800000) ? t188 : 0xbf800000);
            r0 = f2u(f0);
            f0 = ((f2u(f0) < 0xbf800000) ? t187 : ((f2u(f0) >= 0xbf800000) ? 4.71238899230957f : f0));
        }
        f16 = -f0;
    L_28944c:
        t190 = (u32)sub_1B64E8(r4, 0, 0, 0, -f16, -f17, 0, 0, *G<float>(r4 + 0x44), 800.0f);
        *G<u8>(r4 + 0x150) = 2;
        *G<u8>(r4 + 0x148) = r8;
        t191 = (u32)sub_1B66F8(r4, 9, 1, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t192 = *G<u8>(r4 + 0x151);
        *G<u8>(r4 + 0x149) = r8;
        r0 = t192 + 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_288fc4;
    }
    if (r0 == 0) goto L_2894f0;
    t193 = *G<u32>(0x2d0070);
    t194 = *G<u32>(0x2d0064);
    t195 = *G<u32>(0x2d0068);
    t196 = *G<u32>(0x2d006c);
    *G<u32>(fr + 0x14) = t193;
    *G<u32>(fr + 8) = t194;
    *G<u32>(fr + 0xc) = t195;
    *G<u32>(fr + 0x10) = t196;
    t197 = (u32)sub_1B63C4(2, fr + 8);
    t198 = *G<u8>(r4 + 0x14e);
    *G<u8>(r4 + 0x14f) = t198;
    *G<u8>(r4 + 0x14e) = t197;
    *G<u8>(r4 + 0x151) = r8;
    *G<u8>(r4 + 0x14c) = r8;
    r1 = t198;
    r5 = fr + 8;
    r0 = t197;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2894f0;
L_2894dc:
    t199 = *G<u8>(r4 + 0x151);
    r0 = t199;
    if (t199 != 0) {
        if (r0 == 1) goto L_289500;
    }
L_2894f0:
    return 1;
L_289500:
    t200 = *G<u32>(0x2ec6b0);
    t201 = *G<float>(t200 + 0x50);
    t203 = (u32)sub_1B6738(r4, 0, 0, 0, t201, *G<float>(t200 + 0x54) - 0.5235987901687622f, 0, 0, 300.0f);
    *G<u8>(r4 + 0x150) = 1;
    t205 = (u32)sub_1F2F80(*G<u32>(r4 + 0x4c), 0, 0, 0, 0.800000011920929f, 1.0f, 0, 0, 0.0f);
    t206 = (u32)sub_1B66F8(r4, 4, 1, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r4 + 0x148) = 1;
    r0 = *G<u8>(r4 + 0x151) + 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 1.0f;
    r5 = 1;
    goto L_288fc4;
}

// 0x28959c: machine-generated draft
// not decompiled yet: sub_1B623C, sub_1FB164
GFUNC(0x28959c, u32, sub_28959C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t2{};
    float t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_289614{};
    const Frame fr(56);   // 56 bytes of locals
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    t1 = (u32)sub_1B623C(fr + 0x18, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_1FB164(fr + 0, fr + 0xc, fr + 0x18);
    t3 = *G<float>(fr + 0);
    t5 = subf_1FCD28(0, 0, 0, 0, t3, *G<float>(fr + 8), 0, 0, 0.0f, 0.0f);
    *G<float>(r0 + 4) = t5 * 0.02454369328916073f;
    t6 = *G<float>(fr + 8);
    t7 = *G<float>(fr + 0);
    t8 = *G<float>(fr + 4);
    r4 = r0;
    f16 = 0.0f;
    r1 = 0x3727c5ac;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t6;
    f1 = sqrtf((((t7 * t7) + t8 * t8) + t6 * t6));
    f2 = t8;
    f3 = ((t7 * t7) + t8 * t8) + t6 * t6;
    r0 = f2u(sqrtf((((t7 * t7) + t8 * t8) + t6 * t6)));
    if ((s32)f2u(sqrtf((((t7 * t7) + t8 * t8) + t6 * t6))) < (s32)0x3727c5ac) {
        if (f2u(f1) < (r1 | (r1 << 0x1a))) { *G<float>(r4) = f16; }
        cnd_289614 = f2u(f1) < (r1 | (r1 << 0x1a));
        r0 = f2u(f1);
        r1 = r1 | (r1 << 0x1a);
        if (cnd_289614) goto L_289658;
    }
    f0 = (((s32)f2u((f2 / f1)) >= (s32)0x3f800000) ? 1.5707963705062866f : (f2 / f1));
    r0 = f2u((f2 / f1));
    if ((s32)f2u((f2 / f1)) < (s32)0x3f800000) {
        if (f2u(f0) < 0xbf800000) { t9 = subf_1FCBF0(0, 0, 0, 0, ((f2u(f0) >= 0xbf800000) ? 4.71238899230957f : f0)); }
        if (f2u(f0) < 0xbf800000) { t10 = xr.r1; }
        r1 = ((f2u(f0) < 0xbf800000) ? t10 : 0xbf800000);
        r0 = f2u(f0);
        f0 = ((f2u(f0) < 0xbf800000) ? t9 : ((f2u(f0) >= 0xbf800000) ? 4.71238899230957f : f0));
    }
    *G<float>(r4) = -f0;
    f0 = -f0;
L_289658:
    *G<float>(r4 + 8) = f16;
    return r0;
}

// 0x289e50: machine-generated draft
// not decompiled yet: sub_1ED66C
GFUNC(0x289e50, u32, sub_289E50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t10{}, t17{}, t2{}, t3{}, t4{}, t7{}, t9{};
    float t12{}, t13{}, t14{}, t15{}, t16{}, t8{};
    t2 = *G<u32>(*G<u32>(r1 + 0x4c) + 0x10);
    t3 = *G<u32>(t2 + 0x10);
    r5 = r0;
    r4 = r2;
    r7 = r3;
    r6 = t2;
    r0 = t3;
    if ((t3 & 8) != 0) {
        t4 = (u32)sub_1ED66C(r6 + 0x30, r6 + 0x20);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>(r5) = *G<u32>(r6 + 0x30);
    *G<u32>(r5 + 4) = *G<u32>(r6 + 0x34);
    t7 = *G<u32>(r6 + 0x38);
    *G<u32>(r5 + 8) = t7;
    t8 = *G<float>(r4);
    r1 = t7;
    r8 = 0x3727c5ac;
    r6 = 0xb727c5ac;
    f0 = t8;
    r0 = f2u(t8);
    if ((s32)f2u(t8) < (s32)0x3727c5ac) {
        r0 = f2u(f0);
        if (f2u(f0) < r6) {
            t9 = *G<u32>(r4 + 4);
            r0 = t9;
            if ((s32)t9 < (s32)r8) {
                if (r0 < r6) {
                    t10 = *G<u32>(r4 + 8);
                    r0 = t10;
                    if ((s32)t10 < (s32)r8) {
                        if (r0 < r6) goto L_289f78;
                    }
                }
            }
        }
    }
    t12 = subf_1FCD28(0, 0, 0, 0, f0, *G<float>(r4 + 8), 0, 0, 0.0f, f3);
    *G<float>(r5 + 4) = t12 * 0.02454369328916073f;
    t13 = *G<float>(r4);
    t14 = *G<float>(r4 + 4);
    t15 = *G<float>(r4 + 8);
    f1 = sqrtf((((t13 * t13) + t14 * t14) + t15 * t15));
    r0 = 0;
    r1 = 0;
    r14 = 0;
    f0 = ((t13 * t13) + t14 * t14) + t15 * t15;
    f2 = t14;
    f16 = 0.0f;
    if (r7 != 0) {
        r0 = f2u(f1);
        if ((s32)r8 <= (s32)f2u(f1)) goto L_289f44;
        r0 = f2u(f1);
        if (f2u(f1) >= r6) goto L_289f44;
    }
    *G<float>(r5) = f16;
    goto L_289f74;
L_289f44:
    f0 = (((s32)f2u((f2 / f1)) >= (s32)0x3f800000) ? 1.5707963705062866f : (f2 / f1));
    r0 = f2u((f2 / f1));
    if ((s32)f2u((f2 / f1)) < (s32)0x3f800000) {
        if (f2u(f0) < 0xbf800000) { t16 = subf_1FCBF0(0, 0, 0, 0, ((f2u(f0) >= 0xbf800000) ? 4.71238899230957f : f0)); }
        if (f2u(f0) < 0xbf800000) { t17 = xr.r1; }
        r1 = ((f2u(f0) < 0xbf800000) ? t17 : 0xbf800000);
        r0 = f2u(f0);
        f0 = ((f2u(f0) < 0xbf800000) ? t16 : ((f2u(f0) >= 0xbf800000) ? 4.71238899230957f : f0));
    }
    *G<float>(r5) = -f0;
    f0 = -f0;
L_289f74:
    *G<float>(r5 + 8) = f16;
L_289f78:
    return r0;
}

// 0x289e54: machine-generated draft
// not decompiled yet: sub_1ED66C
EXTRA_RESULTS(0x289e54, 2)
GFUNC(0x289e54, u32, sub_289E54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t10{}, t17{}, t2{}, t3{}, t4{}, t7{}, t9{};
    float t12{}, t13{}, t14{}, t15{}, t16{}, t8{};
    t2 = *G<u32>(*G<u32>(r1 + 0x4c) + 0x10);
    t3 = *G<u32>(t2 + 0x10);
    r5 = r0;
    r4 = r2;
    r7 = r3;
    r6 = t2;
    r0 = t3;
    if ((t3 & 8) != 0) {
        t4 = (u32)sub_1ED66C(r6 + 0x30, r6 + 0x20);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>(r5) = *G<u32>(r6 + 0x30);
    *G<u32>(r5 + 4) = *G<u32>(r6 + 0x34);
    t7 = *G<u32>(r6 + 0x38);
    *G<u32>(r5 + 8) = t7;
    t8 = *G<float>(r4);
    r1 = t7;
    r8 = 0x3727c5ac;
    r6 = 0xb727c5ac;
    f0 = t8;
    r0 = f2u(t8);
    if ((s32)f2u(t8) < (s32)0x3727c5ac) {
        r0 = f2u(f0);
        if (f2u(f0) < r6) {
            t9 = *G<u32>(r4 + 4);
            r0 = t9;
            if ((s32)t9 < (s32)r8) {
                if (r0 < r6) {
                    t10 = *G<u32>(r4 + 8);
                    r0 = t10;
                    if ((s32)t10 < (s32)r8) {
                        if (r0 < r6) goto L_289f78;
                    }
                }
            }
        }
    }
    t12 = subf_1FCD28(0, 0, 0, 0, f0, *G<float>(r4 + 8), 0, 0, 0.0f, f3);
    *G<float>(r5 + 4) = t12 * 0.02454369328916073f;
    t13 = *G<float>(r4);
    t14 = *G<float>(r4 + 4);
    t15 = *G<float>(r4 + 8);
    f1 = sqrtf((((t13 * t13) + t14 * t14) + t15 * t15));
    r0 = 0;
    r1 = 0;
    r14 = 0;
    f0 = ((t13 * t13) + t14 * t14) + t15 * t15;
    f2 = t14;
    f16 = 0.0f;
    if (r7 != 0) {
        r0 = f2u(f1);
        if ((s32)r8 <= (s32)f2u(f1)) goto L_289f44;
        r0 = f2u(f1);
        if (f2u(f1) >= r6) goto L_289f44;
    }
    *G<float>(r5) = f16;
    goto L_289f74;
L_289f44:
    f0 = (((s32)f2u((f2 / f1)) >= (s32)0x3f800000) ? 1.5707963705062866f : (f2 / f1));
    r0 = f2u((f2 / f1));
    if ((s32)f2u((f2 / f1)) < (s32)0x3f800000) {
        if (f2u(f0) < 0xbf800000) { t16 = subf_1FCBF0(0, 0, 0, 0, ((f2u(f0) >= 0xbf800000) ? 4.71238899230957f : f0)); }
        if (f2u(f0) < 0xbf800000) { t17 = xr.r1; }
        r1 = ((f2u(f0) < 0xbf800000) ? t17 : 0xbf800000);
        r0 = f2u(f0);
        f0 = ((f2u(f0) < 0xbf800000) ? t16 : ((f2u(f0) >= 0xbf800000) ? 4.71238899230957f : f0));
    }
    *G<float>(r5) = -f0;
    f0 = -f0;
L_289f74:
    *G<float>(r5 + 8) = f16;
L_289f78:
    return (xr.r1 = r1, r0);
}

// 0x28c0ac: machine-generated draft
// not decompiled yet: sub_1F8490, sub_28BD44
GFUNC(0x28c0ac, u32, sub_28C0AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t3{}, t5{}, t6{};
    float t1{}, t2{};
    const Frame fr(80, 32);   // 48 bytes of locals, 8 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    *G<u32>(fr + 56) = a6;
    *G<u32>(fr + 60) = a7;
    *G<u32>(fr + 64) = a8;
    *G<u32>(fr + 68) = a9;
    *G<u32>(fr + 72) = a10;
    *G<u32>(fr + 76) = a11;
    t1 = *G<float>(fr + 0x34);
    t2 = *G<float>(fr + 0x38);
    t3 = *G<u32>(fr + 0x30);
    t5 = (u32)sub_1F8490(*G<u32>(0x2ef998), r1, 0, 0);
    r4 = r0;
    r8 = r3;
    r7 = r2;
    f16 = f0;
    f17 = f1;
    f18 = t1;
    f19 = t2;
    r6 = t3;
    r5 = r1;
    r14 = 0;
    r0 = t5;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    if (t5 != 0) {
        *G<u32>(r4 + 0x14) = r0;
        *G<u32>(r0 + 0x28) = r5;
        *G<float>(fr + 0) = f18;
        *G<float>(fr + 4) = f19;
        t6 = (u32)sub_28BD44(r4, r7, r8, r6, f16, f17, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t6;
        r14 = 0;
    }
    return r0;
}

// 0x28e2b8: machine-generated draft
// not decompiled yet: sub_1B5478, sub_1FDFB8, sub_1FDFF4, sub_1FE290, sub_1FE3E0, sub_1FE600, sub_1FE808, sub_1FE90C, sub_204D94, sub_209FA8, sub_20A618, sub_20A638, sub_20DE98, sub_2A30F0
GFUNC(0x28e2b8, u32, sub_28E2B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f8{}, f9{}, f10{}, f11{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 sv_28e71c_r0{}, sv_28e75c_r0{}, sv_28e7a4_r0{}, t1{}, t10{}, t11{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t5{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t74{}, t75{}, t76{}, t8{}, t86{}, t88{}, t89{}, t91{}, t92{}, t94{}, t96{}, t97{};
    float t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t66{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{};
    bool cnd_28e700{}, cnd_28e740{}, cnd_28e788{}, cnd_28e84c{}, cnd_28e8c8{}, cnd_28e94c{}, cnd_28e9a4{}, cnd_28eb94{};
    const Frame fr(504, 32);   // 472 bytes of locals, 8 stack arguments
    *G<u32>(fr + 472) = a4;
    *G<u32>(fr + 476) = a5;
    *G<u32>(fr + 480) = a6;
    *G<u32>(fr + 484) = a7;
    *G<u32>(fr + 488) = a8;
    *G<u32>(fr + 492) = a9;
    *G<u32>(fr + 496) = a10;
    *G<u32>(fr + 500) = a11;
    *G<u32>(fr + 420) = r0;
    *G<u32>(fr + 424) = r1;
    *G<u32>(fr + 428) = r2;
    *G<u32>(fr + 432) = r3;
    t1 = *G<u32>(fr + 0x1d8);
    t2 = *G<u32>(fr + 0x1dc);
    t3 = *G<u32>(0x2fd864);
    r5 = r0;
    r6 = r2;
    r9 = r1;
    r7 = r3;
    f17 = 1.0f;
    r4 = t1;
    r8 = t2;
    f16 = 0.0f;
    r0 = t3;
    if ((t3 & 1) == 0) {
        t4 = (u32)sub_20A638(0x2fd864);
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r14 = 0;
        if (t4 != 0) {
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
    *G<u32>(fr + 0x184) = r5 + 0x1505c;
    t6 = (u32)sub_20A618(r5 + 0x1505c, 0x347fbc);
    *G<u32>(fr + 0x180) = r6;
    t7 = (u32)sub_1FE90C(r5 + 8, r9);
    t8 = (u32)sub_1FE808(fr + 4);
    *G<u8>(fr + 4) = 1;
    *G<u8>(fr + 5) = 0;
    *G<u8>(fr + 6) = 0;
    *G<u8>(fr + 7) = 6;
    *G<u8>(fr + 8) = 0;
    *G<u8>(fr + 9) = 7;
    *G<u8>(fr + 0xa) = 1;
    *G<u8>(fr + 0x58) = 0;
    *G<u8>(fr + 0x3c) = 0;
    *G<u8>(fr + 0x59) = 0;
    *G<u8>(fr + 0x60) = 0;
    *G<float>(fr + 0x68) = ((*G<u8>(0x14e38 + r5) != 0) ? 0.004999999888241291f : f16);
    t10 = (u32)sub_1FE600(fr + 4, t7, 1);
    t11 = (u32)sub_1FE3E0(fr + 0x8c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(fr + 0x90) = 1;
    if (r8 != 0) { *G<u8>(fr + 0x91) = 0; }
    if (r8 != 0) { *G<u8>(fr + 0x95) = 1; }
    *G<u8>(fr + 0x99) = 0xe;
    *G<u8>(fr + 0x8c) = 1;
    if (r8 == 0) { *G<u8>(fr + 0x91) = 0xe; }
    if (r8 == 0) { *G<u8>(fr + 0x95) = 0; }
    if (r8 != 0) { *G<u8>(fr + 0x9a) = 0; }
    *G<u8>(fr + 0x9e) = *G<u8>(r4);
    *G<u8>(fr + 0x9f) = *G<u8>(r4 + 1);
    *G<u8>(fr + 0xa0) = *G<u8>(r4 + 2);
    *G<u8>(fr + 0xa1) = *G<u8>(r4 + 3);
    t16 = (u32)sub_1FE290(fr + 0x8c, t10);
    *G<u32>(t16) = 0;
    *G<u32>(t16 + 4) = 0xf01c5;
    t17 = (u32)sub_209FA8(t16 + 8, r5 + 0x14628, 0x408, 0);
    *G<u32>(t16 + 0x410) = 0x800;
    *G<u32>(t16 + 0x414) = 0xf01c5;
    t18 = (u32)sub_209FA8(t16 + 0x418, r5 + 0x14220, 0x408, 0);
    *G<u32>(t16 + 0x820) = 0x900;
    *G<u32>(t16 + 0x824) = 0xf01c5;
    t19 = (u32)sub_209FA8(t16 + 0x828, r5 + 0x14220, 0x408, 0);
    *G<u32>(t16 + 0xc30) = 0xa00;
    *G<u32>(t16 + 0xc34) = 0xf01c5;
    t20 = (u32)sub_209FA8(t16 + 0xc38, r5 + 0x14220, 0x408, 0);
    *G<u32>(t16 + 0x1040) = 0x1200;
    *G<u32>(t16 + 0x1044) = 0xf01c5;
    t21 = (u32)sub_209FA8(t16 + 0x1048, r5 + 0x14a30, 0x408, 0);
    t22 = *G<u8>(r5 + 0x14e38);
    t23 = *G<u8>(r5 + 0x14e39);
    *G<u32>(t16 + 0x1450) = ((t22 != 0) ? 5 : t22) | (((t23 != 0) ? 1 : t23) << 0x10);
    *G<u32>(t16 + 0x1454) = 0x500e0;
    t24 = *G<u32>(r5 + 0x14e3a);
    *G<u32>(t16 + 0x1458) = t24 & 0xffffff;
    *G<u32>(t16 + 0x145c) = 0xf00e1;
    t25 = *G<u8>(r5 + 0x14e38);
    r0 = r5 + 0x14e38;
    r1 = t25;
    r2 = t24 & 0xffffff;
    r14 = 0;
    r3 = 0;
    r10 = 0xf01c5;
    r9 = 0;
    r6 = 1;
    r11 = 0x408;
    r8 = t16 + 0x1048;
    r4 = t16 + 0x1460;
    if (t25 != 0) {
        t26 = (u32)sub_209FA8(r4, r0 + 8, 0x210, r3);
        r1 = 0;
        r2 = 0;
        r0 = t26;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 0x210;
    }
    *G<u32>(fr + 0x1a8) = r4;
    t27 = *G<u32>(r5 + 0x15050);
    r0 = r5 + 0x15000;
    r1 = t27;
    if (t27 != 0) {
        r4 = r5 + 0x14000;
        if (r1 == 1) goto L_28e9b8;
        if (r1 != 2) goto L_28eac0;
        goto L_28ea14;
    }
    t28 = subf_20BE04(0, 0, 0, 0, f16, 0.0f, 0, 0, f2);
    t29 = subf_1FB544(0, 0, 0, 0, f16, 0.0f);
    *G<float>(fr + 0x120) = t28 * 20.0f;
    *G<float>(fr + 0x124) = t29 * 20.0f;
    *G<float>(fr + 0x128) = f16;
    t30 = subf_1FB544(0, 0, 0, 0, f16, 0.0f);
    t31 = subf_20BE04(0, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f);
    *G<float>(fr + 0x12c) = t30 * 20.0f;
    *G<float>(fr + 0x130) = f16;
    *G<float>(fr + 0x134) = t31 * 20.0f;
    t32 = subf_20BE04(0, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f);
    t33 = subf_1FB544(0, 0, 0, 0, f16, 0.0f);
    *G<float>(fr + 0x138) = f16;
    *G<float>(fr + 0x13c) = t32 * 20.0f;
    *G<float>(fr + 0x140) = t33 * 20.0f;
    t34 = subf_20BE04(0, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f);
    t35 = subf_1FB544(0, 0, 0, 0, f16, 0.0f);
    *G<float>(fr + 0x144) = -t34;
    *G<float>(fr + 0x148) = -t35;
    *G<float>(fr + 0x14c) = f16;
    t36 = subf_1FB544(0, 0, 0, 0, f16, 0.0f);
    t37 = subf_20BE04(0, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f);
    *G<float>(fr + 0x150) = -t36;
    *G<float>(fr + 0x154) = f16;
    *G<float>(fr + 0x158) = -t37;
    t38 = subf_20BE04(0, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f);
    t39 = subf_1FB544(0, 0, 0, 0, f16, 0.0f);
    *G<float>(fr + 0x164) = -t39;
    *G<float>(fr + 0x15c) = f16;
    *G<float>(fr + 0x160) = -t38;
    f0 = -t39;
    f17 = 4096.0f;
    r0 = fr + 0x15c;
    r1 = 0;
    r14 = 0;
    f18 = 2.0f;
    r11 = fr + 0x120;
    f19 = 2048.0f;
    f20 = 8191.0f;
    r4 = 0;
    r10 = 0xff;
L_28e670:
    *G<u8>((r5 + r4) + 0x141d4) = 1;
    *G<u8>((r5 + r4) + 0x141dc) = 1;
    *G<u8>((r5 + r4) + 0x141e4) = r9;
    t40 = (u32)sub_204D94(r11 + ((r4 + (r4 << 1)) << 2), r7, r11 + ((r4 + (r4 << 1)) << 2));
    r0 = r5 + (((r4 + (r4 << 1)) + (r4 << 3)) << 2);
    r1 = (r5 + (((r4 + (r4 << 1)) + (r4 << 3)) << 2)) + 0x14074;
    r8 = r4 + (r4 << 1);
    r6 = r11 + ((r4 + (r4 << 1)) << 2);
    r2 = r11 + ((r4 + (r4 << 1)) << 2);
    r14 = 0;
    goto L_28e6f4;
L_28e6f4:
    t41 = *G<u32>(r6);
    r0 = t41;
    r2 = t41 & 0x7fffffff;
    if ((t41 & 0x7fffffff) != 0) {
        t42 = (((s32)(((r0 << 1) >> 0x18) - 0x70) < (s32)0) ? ((((s32)(((r0 << 1) >> 0x18) - 0x70) < (s32)0) ? (r0 >> 0x1f) : r0) << 0xf) : r3);
        cnd_28e700 = (s32)(((r0 << 1) >> 0x18) - 0x70) < (s32)0;
        r2 = ((r0 << 1) >> 0x18) - 0x70;
        r3 = t42;
        r0 = (((s32)(((r0 << 1) >> 0x18) - 0x70) < (s32)0) ? (r0 >> 0x1f) : r0);
        if (cnd_28e700) goto L_28e734;
    }
    r3 = (u32)(u16)((((r0 & 0xe07fffff) >> 0xd) | (r2 << 0xa)) | ((r0 >> 0x1f) << 0xf));
    sv_28e71c_r0 = (((r0 & 0xe07fffff) >> 0xd) | (r2 << 0xa)) | ((r0 >> 0x1f) << 0xf);
    r2 = ((r0 & 0xe07fffff) >> 0xd) | (r2 << 0xa);
    r0 = sv_28e71c_r0;
L_28e734:
    t43 = *G<u32>(r6 + 4);
    r0 = t43;
    r2 = t43 & 0x7fffffff;
    if ((t43 & 0x7fffffff) != 0) {
        t44 = (((s32)(((r0 << 1) >> 0x18) - 0x70) < (s32)0) ? ((((s32)(((r0 << 1) >> 0x18) - 0x70) < (s32)0) ? (r0 >> 0x1f) : r0) << 0xf) : (((s32)(((r0 << 1) >> 0x18) - 0x70) < (s32)0) ? (r0 >> 0x1f) : r0));
        cnd_28e740 = (s32)(((r0 << 1) >> 0x18) - 0x70) < (s32)0;
        r2 = ((r0 << 1) >> 0x18) - 0x70;
        r0 = t44;
        if (cnd_28e740) goto L_28e774;
    }
    r12 = (r0 & 0xe07fffff) >> 0xd;
    sv_28e75c_r0 = (u32)(u16)((((r0 & 0xe07fffff) >> 0xd) | (r2 << 0xa)) | ((r0 >> 0x1f) << 0xf));
    r2 = ((r0 & 0xe07fffff) >> 0xd) | (r2 << 0xa);
    r0 = sv_28e75c_r0;
L_28e774:
    *G<u32>(r1 + 0x10) = r3 | (r0 << 0x10);
    t45 = *G<u32>(r6 + 8);
    r0 = t45;
    r2 = t45 & 0x7fffffff;
    if ((t45 & 0x7fffffff) != 0) {
        t46 = (((s32)(((r0 << 1) >> 0x18) - 0x70) < (s32)0) ? ((((s32)(((r0 << 1) >> 0x18) - 0x70) < (s32)0) ? (r0 >> 0x1f) : r0) << 0xf) : (((s32)(((r0 << 1) >> 0x18) - 0x70) < (s32)0) ? (r0 >> 0x1f) : r0));
        cnd_28e788 = (s32)(((r0 << 1) >> 0x18) - 0x70) < (s32)0;
        r2 = ((r0 << 1) >> 0x18) - 0x70;
        r0 = t46;
        if (cnd_28e788) goto L_28e7bc;
    }
    r3 = (r0 & 0xe07fffff) >> 0xd;
    sv_28e7a4_r0 = (u32)(u16)((((r0 & 0xe07fffff) >> 0xd) | (r2 << 0xa)) | ((r0 >> 0x1f) << 0xf));
    r2 = ((r0 & 0xe07fffff) >> 0xd) | (r2 << 0xa);
    r0 = sv_28e7a4_r0;
L_28e7bc:
    *G<u32>(r1 + 0x14) = r0;
    *G<u8>(r1 + 0x18) = r9;
    t47 = *G<float>(r7);
    t48 = *G<float>((fr + 0x144) + (r8 << 2));
    t49 = *G<float>(r7 + 4);
    t50 = *G<float>(((fr + 0x144) + (r8 << 2)) + 4);
    t51 = *G<float>(r7 + 0x10);
    t52 = *G<float>(r7 + 0x20);
    t53 = *G<float>(r7 + 8);
    t54 = *G<float>(((fr + 0x144) + (r8 << 2)) + 8);
    t55 = *G<float>(r7 + 0x14);
    t56 = *G<float>(r7 + 0x24);
    t57 = *G<float>(r7 + 0x18);
    t58 = *G<float>(r7 + 0x28);
    *G<float>(((fr + 0x144) + (r8 << 2)) + 8) = ((t52 * t48) + t56 * t50) + t58 * t54;
    *G<float>((fr + 0x144) + (r8 << 2)) = ((t47 * t48) + t49 * t50) + t53 * t54;
    *G<float>(((fr + 0x144) + (r8 << 2)) + 4) = ((t51 * t48) + t55 * t50) + t57 * t54;
    t59 = ((-(((t47 * t48) + t49 * t50) + t53 * t54) != f16) ? (f2u(-(((t47 * t48) + t49 * t50) + t53 * t54)) << 1) : f2u(-(((t47 * t48) + t49 * t50) + t53 * t54)));
    t60 = (-(((t47 * t48) + t49 * t50) + t53 * t54) == f16) || (r10 == (t59 >> 0x18));
    t61 = (-(((t47 * t48) + t49 * t50) + t53 * t54) == f16) || (r10 == (t59 >> 0x18));
    r2 = ((t60 != 0) ? 0 : t59);
    r0 = r1;
    f1 = ((t47 * t48) + t49 * t50) + t53 * t54;
    f0 = -(((t47 * t48) + t49 * t50) + t53 * t54);
    f6 = t49;
    f3 = t50;
    f2 = ((t51 * t48) + t55 * t50) + t57 * t54;
    f8 = ((t52 * t48) + t56 * t50) + t58 * t54;
    f5 = t53;
    f4 = t54;
    f7 = t55;
    f9 = t56;
    f10 = t57;
    f11 = t58;
    r1 = (fr + 0x144) + (r8 << 2);
    if (t61 == 0) {
        cnd_28e84c = f16 > ((f0 + f18) * f19);
        r2 = ((f16 > ((f0 + f18) * f19)) ? f2u(f16) : f2u(((f0 + f18) * f19)));
        f0 = (f0 + f18) * f19;
        if (!(cnd_28e84c)) {
            t62 = ((s32)r2 < (s32)0x46000000) && ((s32)(((s32)r2 >= (s32)0x46000000) ? f2u(f20) : r2) < (s32)(((s32)r2 < (s32)0x46000000) ? 0x45800000 : r3));
            r3 = (((s32)r2 < (s32)0x46000000) ? 0x45800000 : r3);
            r2 = (((s32)r2 >= (s32)0x46000000) ? f2u(f20) : r2);
            if (t62 == 0) {
                f0 = u2f(ftou((u2f(r2) - f17)));
                r2 = ftou((u2f(r2) - f17));
                goto L_28e8a4;
            }
        }
        f0 = u2f(ftou((u2f(r2) + f17)));
        r2 = ftou((u2f(r2) + f17));
    }
L_28e8a4:
    t63 = (-f2 == f16) || (r10 == (((-f2 != f16) ? (f2u(-f2) << 1) : r12) >> 0x18));
    t64 = (-f2 == f16) || (r10 == (((-f2 != f16) ? (f2u(-f2) << 1) : r12) >> 0x18));
    f0 = f16;
    f1 = -f2;
    r3 = ((t63 != 0) ? 0 : f2u(-f2));
    r12 = ((-f2 != f16) ? (f2u(-f2) << 1) : r12);
    if (t64 == 0) {
        cnd_28e8c8 = f0 > ((f1 + f18) * f19);
        r3 = ((f0 > ((f1 + f18) * f19)) ? f2u(f0) : f2u(((f1 + f18) * f19)));
        f1 = (f1 + f18) * f19;
        if (!(cnd_28e8c8)) {
            t65 = ((s32)r3 < (s32)0x46000000) && ((s32)(((s32)r3 >= (s32)0x46000000) ? f2u(f20) : r3) < (s32)(((s32)r3 < (s32)0x46000000) ? 0x45800000 : r12));
            r12 = (((s32)r3 < (s32)0x46000000) ? 0x45800000 : r12);
            r3 = (((s32)r3 >= (s32)0x46000000) ? f2u(f20) : r3);
            if (t65 == 0) {
                f1 = u2f(ftou((u2f(r3) - f17)));
                r3 = ftou((u2f(r3) - f17));
                goto L_28e920;
            }
        }
        f1 = u2f(ftou((u2f(r3) + f17)));
        r3 = ftou((u2f(r3) + f17));
    }
L_28e920:
    *G<u32>(r0 + 0x24) = r2 | (r3 << 0x10);
    t66 = *G<float>(r1 + 8);
    t67 = (-t66 == f0) || (r10 == (((-t66 != f0) ? (f2u(-t66) << 1) : f2u(-t66)) >> 0x18));
    t68 = ((t67 != 0) ? 0 : ((-t66 != f0) ? (f2u(-t66) << 1) : f2u(-t66)));
    t69 = (-t66 == f0) || (r10 == (((-t66 != f0) ? (f2u(-t66) << 1) : f2u(-t66)) >> 0x18));
    r2 = r2 | (r3 << 0x10);
    f1 = -t66;
    r1 = t68;
    if (t69 == 0) {
        cnd_28e94c = f0 > ((f1 + f18) * f19);
        r3 = ((f0 > ((f1 + f18) * f19)) ? f2u(f0) : f2u(((f1 + f18) * f19)));
        f1 = (f1 + f18) * f19;
        if (!(cnd_28e94c)) {
            t70 = ((s32)r3 < (s32)0x46000000) && ((s32)(((s32)r3 >= (s32)0x46000000) ? f2u(f20) : r3) < (s32)(((s32)r3 < (s32)0x46000000) ? 0x45800000 : r1));
            r1 = (((s32)r3 < (s32)0x46000000) ? 0x45800000 : r1);
            r3 = (((s32)r3 >= (s32)0x46000000) ? f2u(f20) : r3);
            if (t70 == 0) {
                f0 = u2f(ftou((u2f(r3) - f17)));
                r1 = ftou((u2f(r3) - f17));
                goto L_28e9a4;
            }
        }
        f0 = u2f(ftou((u2f(r3) + f17)));
        r1 = ftou((u2f(r3) + f17));
    }
L_28e9a4:
    *G<u32>(r0 + 0x28) = r1;
    cnd_28e9a4 = (s32)(r4 + 1) < (s32)3;
    r4 = r4 + 1;
    if (cnd_28e9a4) goto L_28e670;
    goto L_28eac0;
L_28e9b8:
    *G<u8>(r4 + 0x1d4) = r9;
    *G<u8>(r4 + 0x1d5) = r9;
    *G<u8>(r4 + 0x1d6) = r6;
    *G<u8>(r4 + 0x1de) = r9;
    *G<u8>(r4 + 0x1e6) = r6;
    t71 = *G<u32>(r0 + 0x68);
    t72 = *G<u32>(r0 + 0x78);
    *G<u32>(fr + 0x12c) = *G<u32>(r0 + 0x88);
    *G<u32>(fr + 0x124) = t71;
    *G<u32>(fr + 0x128) = t72;
    t74 = (u32)sub_204D94(fr + 0x124, r7, fr + 0x124);
    t75 = (u32)sub_1B5478(r5 + 0x140cc, fr + 0x124, 0);
    r1 = 0;
    r2 = 0;
    r0 = t75;
    r3 = 0;
    r14 = 0;
    goto L_28eac0;
L_28ea14:
    *G<u8>(r4 + 0x1d4) = r6;
    *G<u8>(r4 + 0x1dc) = r9;
    *G<float>(fr + 0x124) = -1.0f;
    *G<float>(fr + 0x128) = f16;
    *G<float>(fr + 0x12c) = f16;
    t76 = (u32)sub_1B5478(r5 + 0x14074, fr + 0x124, 1);
    *G<u8>(r4 + 0x1d5) = r6;
    *G<u8>(r4 + 0x1dd) = r9;
    *G<float>(fr + 0x124) = f17;
    *G<float>(fr + 0x128) = f17;
    *G<float>(fr + 0x12c) = f17;
    t77 = *G<float>(r7);
    t78 = *G<float>(r7 + 0x10);
    t79 = *G<float>(r7 + 0x20);
    t80 = *G<float>(r7 + 4);
    t81 = *G<float>(r7 + 0x14);
    t82 = *G<float>(r7 + 0x24);
    t83 = *G<float>(r7 + 8);
    t84 = *G<float>(r7 + 0x18);
    t85 = *G<float>(r7 + 0x28);
    *G<float>(fr + 0x124) = ((t77 * f17) + t80 * f17) + t83 * f17;
    *G<float>(fr + 0x128) = ((t78 * f17) + t81 * f17) + t84 * f17;
    *G<float>(fr + 0x12c) = ((t79 * f17) + t82 * f17) + t85 * f17;
    t86 = (u32)sub_1B5478(r5 + 0x140a0, fr + 0x124, 1);
    *G<u8>(r4 + 0x1d6) = r9;
    f0 = ((t78 * f17) + t81 * f17) + t84 * f17;
    r0 = t86;
    r2 = 1;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    f1 = ((t77 * f17) + t80 * f17) + t83 * f17;
    f2 = ((t79 * f17) + t82 * f17) + t85 * f17;
    f8 = t80;
    f7 = t81;
    f6 = t82;
    f5 = t83;
    f4 = t84;
    f3 = t85;
L_28eac0:
    t88 = (u32)sub_2A30F0(r5 + 0x14070, *G<u32>(fr + 0x1a8), 1);
    t89 = *G<u32>(fr + 0x184);
    *G<u32>(t88) = *G<u8>(r5 + 0x12966) | 0x80000000;
    *G<u32>(t88 + 4) = 0xf02c0;
    t91 = (u32)sub_1FDFB8(t88 + 8, t89, 0xbf02c1);
    t92 = *G<u32>(fr + 0x180);
    *G<u32>(t88 + 0x40) = *G<u8>(r5 + 0x1296e) | 0x80000000;
    *G<u32>(t88 + 0x44) = 0xf02c0;
    t94 = (u32)sub_1FDFF4(t88 + 0x48, t92, 0xff02c1);
    *G<u32>(t88 + 0x90) = *G<u8>(r5 + 0x12976) | 0x80000000;
    *G<u32>(t88 + 0x94) = 0xf02c0;
    t96 = (u32)sub_1FDFB8(t88 + 0x98, r7, 0xbf02c1);
    *G<u32>(t88 + 0xd0) = r9;
    *G<u32>(t88 + 0xd4) = 0xf0201;
    *G<u32>(t88 + 0xd8) = r9;
    *G<u32>(t88 + 0xdc) = 0xf0202;
    t97 = (u32)sub_20DE98(t88 + 0xe0, 0x98);
    *G<u32>(t88 + 0xe4) = 0x823f0203;
    r0 = t88 + 0x178;
    r1 = 0;
    r2 = 0xc;
    r3 = t88 + 0x178;
    r12 = 0x803f0232;
    r14 = 0;
    r4 = t88 + 0xe0;
    r6 = 0xf02c0;
    r8 = 0xbf02c1;
L_28eb94:
    *G<u32>(r0 + 8) = r9;
    *G<u32>(r0 + 0xc) = r9;
    *G<u32>(r0 + 0x10) = r9;
    *G<u32>(r0 + 0x14) = r9;
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = r12;
    cnd_28eb94 = r2 != 1;
    r2 = r2 - 1;
    r0 = r0 + 0x18;
    r1 = r1 + 1;
    if (cnd_28eb94) goto L_28eb94;
    return r3 + 0x120;
}

// 0x28fee8: machine-generated draft
// not decompiled yet: sub_1DA8C4, sub_1E100C, sub_1E6B70, sub_1E8854, sub_1EAD4C, sub_1EAD9C, sub_2054A8, sub_205580, sub_207464, sub_209970
GFUNC(0x28fee8, u32, sub_28FEE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t5{}, t7{}, t8{};
    float t27{};
    bool cnd_290250{};
    const Frame fr(56);   // 56 bytes of locals
    t2 = (u32)HAND(App_Field25(*G<u32>(0x2ef478)));
    t3 = *G<u32>(r0 + 0x18);
    t4 = (u32)sub_1EAD4C(r0 + 0x18, 0x2ea);
    r8 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = t2;
    r4 = t3;
    r0 = t4;
    if (t2 != 2) {
        if (r9 == 3) goto L_28ff60;
        t5 = (u32)sub_2054A8(r0, 1);
        t7 = (u32)sub_207464(r4, 0xa7, 0, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_28ff68;
    }
    t8 = (u32)sub_2054A8(r0, 1);
    t10 = (u32)sub_207464(r4, 0xa6, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_28ff68;
L_28ff60:
    t11 = (u32)sub_2054A8(r0, 0);
    t12 = xr.r1;
    r1 = t12;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_28ff68:
    r10 = 0x2ec8d0;
    f16 = 0.0f;
    r6 = 0;
    r11 = 1;
L_28ff78:
    t13 = *G<u32>(r10);
    t15 = *G<u32>(*G<u32>(t13 + 0x5b4));
    if (t15 > r6) { *G<u32>(t13 + 0x5bc) = r6; }
    if (t15 > r6) { *G<u8>(t13 + 0x5c4) = r11; }
    t16 = (u32)HAND(Cursor_ElementAddr(t13 + 0x5b0, ((t15 <= r6) ? 0xffffffff : r6)));
    *G<u32>(t13 + 0x5c0) = t16;
    t18 = (u32)sub_1EAD9C((r8 + (r6 << 4)) + 0x48, *G<u16>(t16 + 2), 0);
    t19 = (u32)sub_1E100C((r8 + (r6 << 4)) + 0x48, 0, 0, 0);
    r0 = t19;
    r1 = 0;
    r4 = t19;
    r2 = 0;
    r14 = 0;
    r7 = r8 + (r6 << 4);
    r5 = t16;
    r3 = 0;
    if (t19 != 0) {
        if (r9 <= 1) {
            t20 = (u32)(s32)*G<s16>(r5 + 6);
            t21 = (u32)(s32)*G<s16>(r5 + 4);
            *G<float>(fr + 8) = f16;
            *G<float>(fr + 0) = (float)(s32)t21;
            *G<float>(fr + 4) = (float)(s32)t20;
            r1 = t20;
            r0 = t21;
            f1 = (float)(s32)t20;
            f0 = (float)(s32)t21;
        } else {
            if (r9 == 2) goto L_290084;
            t22 = (u32)(s32)*G<s16>(r5 + 0xc);
            t23 = (u32)(s32)*G<s16>(r5 + 0xe);
            *G<float>(fr + 0) = (float)(s32)t22;
            *G<float>(fr + 4) = (float)(s32)t23;
            *G<float>(fr + 8) = f16;
            r0 = t22;
            r1 = t23;
            f1 = (float)(s32)t22;
            f0 = (float)(s32)t23;
        }
    L_290034:
        t24 = (u32)sub_1E8854(r7 + 0x48);
        t25 = (u32)sub_205580(t24, fr + 0);
        t26 = xr.r1;
        t27 = xr.s0;
        t28 = *G<u8>(r5 + 0x10);
        r0 = t28;
        r14 = 0;
        r1 = t26;
        r2 = 0;
        f0 = t27;
        if (t28 <= r9) goto L_2900a8;
        t29 = (u32)sub_1DA8C4(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        *G<u32>(r4 + 0x5a8) = *G<u32>(r4 + 0x5a8) & 0xfffffff7;
        t31 = (u32)sub_2054A8(r4, 0);
        t32 = xr.r1;
        r1 = t32;
        r0 = t31;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_290250;
    L_290084:
        t33 = (u32)(s32)*G<s16>(r5 + 0xa);
        t34 = (u32)(s32)*G<s16>(r5 + 8);
        *G<float>(fr + 8) = f16;
        *G<float>(fr + 0) = (float)(s32)t34;
        *G<float>(fr + 4) = (float)(s32)t33;
        r1 = t33;
        r0 = t34;
        f1 = (float)(s32)t33;
        f0 = (float)(s32)t34;
        goto L_290034;
    L_2900a8:
        *G<u32>(r4 + 0x4c0) = r6 + 0x2ec;
        *G<u32>(r4 + 0x4bc) = r8;
        *G<u32>(r4 + 0x4c4) = 0x28fbb8;
        *G<u32>(r4 + 0x598) = r6 + 1;
        t35 = *G<u16>(r5);
        t36 = (u32)HAND(App_Counter(t35));
        r0 = t36;
        r4 = t35;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        switch (t35) {
            case 0: goto L_290250;
            case 1: goto L_29010c;
            case 2: goto L_290118;
            case 3: goto L_290124;
            case 4: goto L_290130;
            case 5: goto L_29013c;
            case 6: goto L_290148;
            case 7: goto L_290154;
            case 8: goto L_290160;
            case 9: goto L_29016c;
            case 10: goto L_290178;
            case 11: goto L_290184;
        }
        goto L_290250;
    L_29010c:
        if (r0 == 5) goto L_29018c;
        goto L_290250;
    L_290118:
        if (r0 == 5) goto L_29018c;
        goto L_290250;
    L_290124:
        if (r0 == 5) goto L_29018c;
        goto L_290250;
    L_290130:
        if (r0 == 5) goto L_29018c;
        goto L_290250;
    L_29013c:
        if (r0 == 5) goto L_29018c;
        goto L_290250;
    L_290148:
        if (r0 == 4) goto L_29018c;
        goto L_290250;
    L_290154:
        if (r0 == 5) goto L_29018c;
        goto L_290250;
    L_290160:
        if (r0 == 5) goto L_29018c;
        goto L_290250;
    L_29016c:
        if (r0 == 5) goto L_29018c;
        goto L_290250;
    L_290178:
        if (r0 == 7) goto L_29018c;
        goto L_290250;
    L_290184:
        if (r0 != 0xf) goto L_290250;
    L_29018c:
        t37 = *G<u16>(r5 + 2);
        r0 = t37 - 0x3a;
        switch (t37 - 0x3a) {
            case 0: goto L_2901bc;
            case 1: goto L_2901c4;
            case 2: goto L_2901cc;
            case 3: goto L_2901d4;
            case 4: goto L_2901dc;
            case 5: goto L_2901e4;
            case 6: goto L_2901ec;
        }
        goto L_2901f4;
    L_2901bc:
        r4 = 0x86;
        goto L_2901f8;
    L_2901c4:
        r4 = 0x96;
        goto L_2901f8;
    L_2901cc:
        r4 = 0x9a;
        goto L_2901f8;
    L_2901d4:
        r4 = 0x8a;
        goto L_2901f8;
    L_2901dc:
        r4 = 0x8e;
        goto L_2901f8;
    L_2901e4:
        r4 = 0x9e;
        goto L_2901f8;
    L_2901ec:
        r4 = 0x92;
        goto L_2901f8;
    L_2901f4:
        r4 = 0;
    L_2901f8:
        if (r4 != 0) {
            t38 = *G<u32>(r7 + 0x48);
            if (t38 != 0) { t39 = (u32)sub_207464(t38, ((t38 != 0) ? r4 : r1), 0, r3, f0, f1, 0, 0, f2, f3); }
            t40 = (u32)sub_1E100C(r7 + 0x48, 1, 0, r3);
            r0 = t40;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t40;
            if (t40 != 0) {
                t41 = (u32)sub_1E6B70(r0, 7, r4 + 1, 0, f0, f1, 0, 0, f2, f3);
                t42 = (u32)sub_209970(r5, 7, 0, 0, f16, -1.0f, 0, 0, 0.0f, 0.0f);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t42;
                r14 = 0;
            }
        }
    }
L_290250:
    cnd_290250 = (s32)(r6 + 1) < (s32)0xa;
    r6 = r6 + 1;
    if (cnd_290250) goto L_28ff78;
    t43 = (u32)sub_1EAD4C(r8 + 0x28, 0x2eb);
    *G<u32>(t43 + 0x598) = 0xb;
    return t43;
}

// 0x290298: machine-generated draft
// not decompiled yet: sub_1E9968, sub_1EAD4C, sub_1FCA5C, sub_2054A8, sub_20BDE8
GFUNC(0x290298, u32, sub_290298, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t15{}, t16{}, t2{}, t3{}, t6{}, t8{};
    float t17{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u8>(r0 + 0x110);
    r4 = r0;
    r0 = t1;
    if (t1 != 1) {
        t2 = (u32)sub_1EAD4C(r4 + 0x18, 0x2e7);
        t3 = (u32)sub_2054A8(t2, 1);
        *G<u32>(t2 + 0x5a8) = *G<u32>(t2 + 0x5a8) | 8;
        *G<u8>(r4 + 0x110) = 1;
        *G<float>(fr + 0x14) = 16.0f;
        *G<float>(fr + 0x18) = -64.0f;
        *G<float>(fr + 0x1c) = 0.0f;
        t6 = (u32)sub_20BDE8(fr + 0x24, r4 + 0x114);
        t8 = (u32)sub_1FCA5C(fr + 0x14, fr + 0x24, fr + 0x14);
        *G<u32>(fr + 8) = *G<u32>(fr + 0x24);
        *G<u32>(fr + 0xc) = *G<u32>(fr + 0x28);
        *G<u32>(fr + 0x10) = *G<u32>(fr + 0x2c);
        *G<u32>(fr + 0x30) = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0x34) = *G<u32>(fr + 0x18);
        *G<u32>(fr + 0x38) = *G<u32>(fr + 0x1c);
        *G<u32>(fr + 0) = 0;
        t15 = (u32)sub_1E9968(t2 + 0x1a8, fr + 0x30, fr + 8, 2, 0.4000000059604645f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
        t16 = xr.r1;
        t17 = xr.s1;
        r1 = t16;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t2;
        f1 = t17;
        f16 = 0.0f;
    }
    return r0;
}

// 0x29038c: machine-generated draft
// not decompiled yet: sub_1E9968, sub_1EAAAC, sub_1EAD4C, sub_1FCA5C, sub_20BDE8
GFUNC(0x29038c, u32, sub_29038C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t12{}, t17{}, t2{}, t20{}, t21{}, t3{}, t5{};
    float t22{};
    bool cnd_2903d4{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = *G<u8>(r0 + 0xf4);
    r5 = r0;
    r0 = t1;
    if (t1 != 1) {
        t2 = (u32)sub_1EAAAC(r5 + 8, 1);
        *G<u8>(r5 + 0xf4) = 1;
        r1 = 0;
        r0 = 1;
        r14 = 0;
        r8 = 0x2d13b0;
        r4 = 0;
        r9 = 0x2d1364;
        f16 = 0.0f;
        r7 = 0;
        r10 = 0x2d136c;
    L_2903d4:
        t3 = (u32)sub_20BDE8(fr + 0x38, (r5 + ((r4 + (r4 << 1)) << 2)) + 0xf8);
        t5 = (u32)sub_20BDE8(fr + 4, fr + 0x38);
        *G<u32>(fr + 0x28) = *G<u32>(r8 + ((r4 + (r4 << 1)) << 2));
        *G<u32>(fr + 0x2c) = *G<u32>((r8 + ((r4 + (r4 << 1)) << 2)) + 4);
        *G<u32>(fr + 0x30) = *G<u32>((r8 + ((r4 + (r4 << 1)) << 2)) + 8);
        t10 = (u32)sub_1FCA5C(fr + 4, fr + 0x28, fr + 4);
        t12 = (u32)sub_1EAD4C(r5 + 8, *G<u32>(r9 + (r4 << 2)));
        *G<u32>(fr + 0x1c) = *G<u32>(fr + 4);
        *G<u32>(fr + 0x20) = *G<u32>(fr + 8);
        *G<u32>(fr + 0x24) = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0x44) = *G<u32>(fr + 0x38);
        t17 = *G<u32>(fr + 0x3c);
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 0x48) = t17;
        *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x40);
        t20 = (u32)sub_1E9968(t12 + 0x1a8, fr + 0x1c, fr + 0x44, 2, *G<float>(r10 + (r4 << 2)), f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
        t21 = xr.r1;
        t22 = xr.s1;
        cnd_2903d4 = (s32)(r4 + 1) < (s32)2;
        r6 = r4 + (r4 << 1);
        r0 = t20;
        r1 = t21;
        r2 = 0;
        r14 = 0;
        f1 = t22;
        r3 = 0;
        r4 = r4 + 1;
        if (cnd_2903d4) goto L_2903d4;
    }
    return r0;
}

// 0x290ed4: machine-generated draft
// not decompiled yet: sub_1B5034, sub_1B6E50, sub_1E627C, sub_1F3300, sub_1F3C04, sub_1F43F4, sub_1FAB28, sub_1FB164, sub_1FCA48, sub_1FCA5C, sub_1FF3A4, sub_2067B4, sub_206974, sub_20A514, sub_20BDE8
GFUNC(0x290ed4, u32, sub_290ED4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t29{}, t3{}, t31{}, t33{}, t34{}, t35{}, t36{}, t38{}, t4{}, t40{}, t43{}, t47{}, t48{}, t49{}, t51{}, t52{}, t55{}, t57{}, t58{}, t6{}, t60{}, t62{}, t63{}, t65{}, t68{}, t7{}, t72{}, t73{}, t76{}, t78{}, t79{}, t81{}, t83{}, t84{}, t86{}, t89{}, t9{}, t93{};
    float t12{}, t45{}, t70{}, t91{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u8>(r0 + 0x78);
    r4 = r0;
    r5 = 0;
    f17 = f0;
    f18 = 1.0f;
    f19 = 0.20000000298023224f;
    f16 = 0.0f;
    r0 = t1;
    switch (t1) {
        case 0: goto L_29112c;
        case 1: goto L_290f20;
        case 2: goto L_290fe8;
        case 3: goto L_291248;
        case 4: goto L_291158;
        case 5: goto L_291170;
    }
    goto L_29112c;
L_290f20:
    t2 = (u32)HAND(Tween_Update(r4 + 0x2c, f17));
    t3 = (u32)HAND(Tween_Update(r4 + 0x54, f17));
    t4 = *G<u32>(r4 + 4);
    t6 = (u32)sub_1F3300(t4, 0, 0, 0, *G<float>(r4 + 0x50));
    t7 = *G<u32>(r4);
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        t9 = (u32)sub_1B6E50(fr + 0x24, r1, *G<u16>(0x10c + r1), 0, f0, f1, 0, 0, f2, f3);
        t10 = (u32)sub_20BDE8(r4 + 0x1c, fr + 0x24);
        t11 = xr.r1;
        r2 = 0;
        r0 = t10;
        r1 = t11;
        r3 = 0;
        r14 = 0;
    }
    t12 = *G<float>(r4 + 0x28);
    t13 = (u32)sub_1FB164(fr + 0xc, r4 + 0x1c, r4 + 0x10);
    t14 = (u32)sub_1FAB28(fr + 0, fr + 0xc, 0, 0, t12);
    t15 = (u32)sub_1FCA48(fr + 0x18, r4 + 0x10, fr + 0);
    t17 = (u32)sub_1F3C04(*G<u32>(r4 + 4), fr + 0x18);
    t18 = *G<u32>(r4 + 0x30);
    f16 = t12;
    r2 = 0;
    r1 = 0;
    r0 = t18;
    r3 = 0;
    r14 = 0;
    if (t18 != 0) goto L_29112c;
    t19 = *G<u32>(r4);
    if (t19 == 0) { *G<u8>(r4 + 0x78) = r5; }
    if (t19 != 0) { *G<u8>(r4 + 0x78) = ((t19 != 0) ? 2 : t19); }
    *G<u8>(r4 + 0x79) = r5;
    return HAND(NodeOwner_SetVisible(*G<u32>(r4 + 4), 0));
L_290fe8:
    t21 = *G<u8>(r4 + 0x79);
    r0 = t21;
    if (t21 == 0) goto L_29102c;
    if (r0 != 1) goto L_29112c;
    t22 = (u32)HAND(Tween_Update(r4 + 0x2c, f17));
    t23 = *G<u32>(r4 + 0x30);
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t23 != 0) goto L_29112c;
    t24 = *G<u8>(r4 + 0x7a);
    r0 = ((t24 != 1) ? 3 : t24);
    if (t24 == 1) goto L_291138;
L_291024:
    *G<u8>(r4 + 0x78) = r0;
    goto L_2911a4;
L_29102c:
    t26 = (u32)sub_1B5034(*G<u32>(r4), 5);
    t27 = *G<u32>(r4);
    t29 = (u32)sub_1B6E50(fr + 0, t27, *G<u16>(0x10c + t27), 0, f0, f1, 0, 0, f2, f3);
    t31 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t33 = (u32)sub_1FB164(fr + 0xc, t31 + 0x1c, fr + 0);
    t34 = (u32)sub_1FF3A4(fr + 0xc);
    t35 = (u32)sub_1FAB28(fr + 0x18, fr + 0xc, 0, 0, 40.0f);
    t36 = (u32)sub_1FCA5C(fr + 0, fr + 0x18, fr + 0);
    t38 = (u32)sub_1F3C04(*G<u32>(r4 + 8), fr + 0);
    t40 = (u32)sub_2067B4(*G<u32>(r4 + 8), 0, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t43 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(r4 + 8), 1));
    t45 = *G<float>(*G<u32>(r4) + 0xfc);
    t47 = (u32)sub_1F3300(*G<u32>(r4 + 8), 0, 0, 0, t45 * 1.2000000476837158f);
    *G<float>(r4 + 0x34) = f16;
    *G<float>(r4 + 0x38) = f18;
    *G<float>(r4 + 0x40) = 0.6000000238418579f;
    *G<float>(r4 + 0x48) = f16;
    *G<u8>(r4 + 0x4c) = 0;
    *G<u32>(r4 + 0x30) = 1;
    *G<float>(r4 + 0x44) = f16;
    *G<u32>(r4 + 0x3c) = r4 + 0x28;
    *G<u8>(r4 + 0x4d) = 0;
    r0 = t47;
    r1 = r4 + 0x28;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r12 = 1;
    f0 = 0.6000000238418579f;
    f1 = f16;
    f2 = f16;
    f17 = f18;
L_291120:
    t48 = *G<u8>(r4 + 0x79);
    *G<u8>(r4 + 0x79) = t48 + 1;
    r0 = t48 + 1;
L_29112c:
    return r0;
L_291138:
    t49 = (u32)sub_1E627C(2);
    if (t49 == 1) { *G<u8>(r4 + 0x78) = ((t49 == 1) ? 5 : t49); }
    r0 = ((t49 != 1) ? 4 : ((t49 == 1) ? 5 : t49));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t49 != 1) goto L_291024;
    goto L_2911a4;
L_291158:
    t51 = (u32)sub_1B5034(*G<u32>(r4), 7);
    *G<u8>(r4 + 0x78) = r5;
    r0 = t51;
    r1 = 7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2911a4;
L_291170:
    t52 = *G<u8>(r4 + 0x79);
    r0 = t52;
    if (t52 == 0) goto L_2911b4;
    if (r0 != 1) goto L_29112c;
    t55 = (u32)sub_206974(*G<u32>(*G<u32>(r4 + 0xc) + 0x10), 0x20);
    r0 = t55;
    r1 = 0;
    r14 = 0;
    if (t55 != 0) goto L_29112c;
L_2911a0:
    *G<u8>(r4 + 0x78) = r5;
L_2911a4:
    *G<u8>(r4 + 0x79) = r5;
    return r0;
L_2911b4:
    t57 = (u32)sub_1B5034(*G<u32>(r4), 8);
    t58 = *G<u32>(r4);
    t60 = (u32)sub_1B6E50(fr + 0, t58, *G<u16>(0x10c + t58), 0, f0, f1, 0, 0, f2, f3);
    t62 = (u32)sub_1F3C04(*G<u32>(r4 + 0xc), fr + 0);
    t63 = (u32)sub_1F43F4(0x40, 0, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
    t65 = (u32)sub_2067B4(*G<u32>(r4 + 0xc), 0, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t68 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(r4 + 0xc), 1));
    t70 = *G<float>(*G<u32>(r4) + 0xfc);
    t72 = (u32)sub_1F3300(*G<u32>(r4 + 0xc), 0, 0, 0, t70);
    r0 = t72;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_291120;
L_291248:
    t73 = *G<u8>(r4 + 0x79);
    r0 = t73;
    if (t73 != 0) {
        if (r0 != 1) goto L_29112c;
        t76 = (u32)sub_206974(*G<u32>(*G<u32>(r4 + 0xc) + 0x10), 0x20);
        r0 = t76;
        r1 = 0;
        r14 = 0;
        if (t76 != 0) goto L_29112c;
        goto L_2911a0;
    }
    t78 = (u32)sub_1B5034(*G<u32>(r4), 6);
    t79 = *G<u32>(r4);
    t81 = (u32)sub_1B6E50(fr + 0, t79, *G<u16>(0x10c + t79), 0, f0, f1, 0, 0, f2, f3);
    t83 = (u32)sub_1F3C04(*G<u32>(r4 + 0xc), fr + 0);
    t84 = (u32)sub_1F43F4(0x40, 0, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
    t86 = (u32)sub_2067B4(*G<u32>(r4 + 0xc), 0, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t89 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(r4 + 0xc), 1));
    t91 = *G<float>(*G<u32>(r4) + 0xfc);
    t93 = (u32)sub_1F3300(*G<u32>(r4 + 0xc), 0, 0, 0, t91);
    r0 = t93;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_291120;
}

// 0x292320: machine-generated draft
// not decompiled yet: sub_1ED66C
GFUNC(0x292320, u32, sub_292320, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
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
        t3 = (u32)sub_1ED66C(r5 + 0x30, r5 + 0x20);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r14 = 0;
    }
    t4 = *G<float>(r5 + 0x34);
    t5 = *G<float>(r4 + 8);
    t6 = *G<float>(r4);
    t7 = subf_1FB544(0, 0, 0, 0, (t4 + 3.1415927410125732f) * 40.7436637878418f, 40.7436637878418f);
    t8 = subf_20BE04(0, 0, 0, 0, (t4 + 3.1415927410125732f) * 40.7436637878418f, 0.0f, 0, 0, 0.0f);
    *G<float>(r4 + 8) = (t7 * t5) - t8 * t6;
    *G<float>(r4) = (t8 * t5) + t7 * t6;
    return 0;
}

// 0x292bfc: machine-generated draft
// not decompiled yet: sub_1B4E24, sub_2054A8
GFUNC(0x292bfc, u32, sub_292BFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t8{};
    bool cnd_292e3c{}, cnd_292e48{};
    const Frame fr(104, 8);   // 96 bytes of locals, 2 stack arguments
    *G<u32>(fr + 96) = a4;
    *G<u32>(fr + 100) = a5;
    *G<u32>(fr + 44) = r0;
    *G<u32>(fr + 48) = r1;
    *G<u32>(fr + 52) = r2;
    *G<u32>(fr + 56) = r3;
    *G<float>(fr + 36) = f0;
    *G<float>(fr + 40) = f1;
    t1 = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0) = 0;
    r10 = r2;
    f18 = f0;
    f19 = f1;
    r0 = 0;
    f20 = ((t1 > 0) ? 16.0f : f20);
    f21 = ((t1 > 0) ? 8.0f : f21);
    if (t1 > 0) {
    L_292c30:
        t2 = *G<u32>(fr + 0x38);
        *G<u32>(fr + 8) = r0 - t2;
        t3 = (((s32)(((s32)(r0 - t2) <= (s32)0) ? (0 - (r0 - t2)) : (r0 - t2)) <= (s32)7) ? 1 : (((s32)(r0 - t2) <= (s32)0) ? (0 - (r0 - t2)) : (r0 - t2)));
        t4 = (((s32)(((s32)(r0 - t2) <= (s32)0) ? (0 - (r0 - t2)) : (r0 - t2)) > (s32)7) ? 0 : t3);
        *G<u32>(fr + 4) = t4;
        r1 = t2;
        r8 = 0;
        r0 = t4;
        if (r10 > 0) {
            t5 = *G<u32>(fr + 0);
            t6 = *G<u32>(fr + 0x2c);
            r0 = (t5 + (t5 << 3)) + (t5 << 4);
            r1 = t6;
            r11 = t6 + (((t5 + (t5 << 3)) + (t5 << 4)) << 5);
        L_292c74:
            t7 = *G<u8>((r11 + (r8 << 5)) + 0xd8);
            r0 = t7;
            r6 = (r11 + (r8 << 5)) + 0xc0;
            if (t7 != 0) {
                t8 = *G<float>(fr + 8);
                t9 = *G<u32>(fr + 0x60);
                t10 = *G<u32>(fr + 4);
                t11 = (((s32)(((s32)(r8 - t9) <= (s32)0) ? (0 - (r8 - t9)) : (r8 - t9)) <= (s32)7) ? 1 : (((s32)(r8 - t9) <= (s32)0) ? (0 - (r8 - t9)) : (r8 - t9)));
                t12 = (((s32)(((s32)(r8 - t9) <= (s32)0) ? (0 - (r8 - t9)) : (r8 - t9)) > (s32)7) ? 0 : t11);
                t13 = *G<u32>(0x2ecaa0);
                t14 = *G<u32>(fr + 0x60);
                t15 = *G<u32>(0x2ecaa4);
                f0 = u2f((ftos((((float)(s32)(t14 - r8) + f19) * f20)) + t15));
                r0 = ftos((((float)(s32)(t14 - r8) + f19) * f20)) + t15;
                r1 = ftos((((float)(s32)(t14 - r8) + f19) * f20));
                r9 = t10 & t12;
                r4 = 0;
                r12 = t13;
                r2 = t15;
                f16 = (float)(s32)ftos(((float)(s32)(ftos((((float)(s32)f2u(t8) - f18) * f20)) + t13) + f21));
                f17 = (float)(s32)(ftos((((float)(s32)(t14 - r8) + f19) * f20)) + t15);
            L_292d18:
                t16 = *G<u32>(r6 + (r4 << 2));
                r5 = t16;
                if (t16 != 0) {
                    r7 = r9;
                    if (r4 != 2) {
                        if (r4 == 3) goto L_292db4;
                        if (r4 != 5) goto L_292dc8;
                        if (r7 == 0) goto L_292dec;
                        t17 = *G<u32>(fr + 0x64);
                        t18 = *G<u8>(r6 + 0x1c);
                        t19 = *G<u32>(t17 + 0xc80);
                        r0 = t17;
                        r1 = t18 >> 5;
                        r2 = t19;
                        if (t19 > (t18 >> 5)) {
                            t20 = *G<u32>((r0 + (r1 << 2)) + 0xc70);
                            r1 = t20;
                            if (t20 != 0) {
                                t22 = *G<u16>(*G<u32>(r1 + 0x10) + 4);
                                r2 = t22;
                                if ((t22 & 1) == 0) {
                                    t23 = *G<u32>(r1 + 0xc);
                                    r1 = t23;
                                    if ((t23 & 0x80) == 0) goto L_292d94;
                                }
                                r7 = 1;
                                goto L_292dc8;
                            }
                        }
                    L_292d94:
                        r7 = 0;
                        goto L_292dc8;
                    }
                    if (r7 == 0) goto L_292dec;
                    t24 = *G<u8>(r6 + 0x1d);
                    r1 = t24;
                    r0 = 1;
                    r7 = 1 & ~(t24 >> 1);
                    goto L_292dc8;
                L_292db4:
                    if (r7 == 0) goto L_292dec;
                    t25 = *G<u8>(r6 + 0x1d);
                    r1 = t25 & 2;
                    r7 = (t25 & 2) >> 1;
                L_292dc8:
                    t26 = (u32)sub_2054A8(r5, r7);
                    t27 = xr.r1;
                    r1 = t27;
                    r0 = t26;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (r7 == 0) goto L_292e3c;
                    if (r4 != 1) goto L_292e24;
                    goto L_292e04;
                L_292dec:
                    t28 = (u32)sub_2054A8(r5, r9);
                    t29 = xr.r1;
                    r1 = t29;
                    r0 = t28;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_292e3c;
                L_292e04:
                    t30 = (u32)(s32)*G<s8>(r6 + 0x1a);
                    t31 = (u32)(s32)*G<s8>(r6 + 0x1b);
                    r0 = t30;
                    r1 = t31;
                    f0 = (float)(s32)t31;
                    f1 = u2f(t31);
                    f2 = (float)(s32)t30;
                    f16 = (float)(s32)t30 + f16;
                    f17 = (float)(s32)t31 + f17;
                L_292e24:
                    t33 = (u32)sub_1B4E24(*G<u32>(fr + 0x2c), r5, 1, 0, f16, f17);
                    r0 = t33;
                    r2 = 0;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            L_292e3c:
                cnd_292e3c = (s32)(r4 + 1) < (s32)6;
                r4 = r4 + 1;
                if (cnd_292e3c) goto L_292d18;
            }
            cnd_292e48 = ((r8 + 1) & 0xff) < r10;
            r0 = r8 + 1;
            r8 = (r8 + 1) & 0xff;
            if (cnd_292e48) goto L_292c74;
        }
        t34 = *G<u32>(fr + 0);
        t35 = *G<u32>(fr + 0x30);
        *G<u32>(fr + 0) = (t34 + 1) & 0xff;
        r0 = (t34 + 1) & 0xff;
        r1 = t35;
        if (((t34 + 1) & 0xff) < t35) goto L_292c30;
    }
    return r0;
}

// 0x2936ac: machine-generated draft
// not decompiled yet: sub_1B4DC8, sub_1B4E24, sub_1BA8A4, sub_1D6CCC, sub_1DC8FC, sub_1DC90C, sub_1E1054, sub_1ED7EC, sub_2054A8
GFUNC(0x2936ac, u32, sub_2936AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t20{}, t22{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t50{}, t51{}, t54{}, t55{}, t56{}, t57{}, t58{}, t60{}, t61{}, t62{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{};
    float t37{}, t64{};
    bool cnd_293848{}, cnd_293bc0{};
    const Frame fr(120, 8);   // 112 bytes of locals, 2 stack arguments
    *G<u32>(fr + 112) = a4;
    *G<u32>(fr + 116) = a5;
    *G<u32>(fr + 60) = r0;
    *G<u32>(fr + 64) = r1;
    *G<u32>(fr + 68) = r2;
    *G<u32>(fr + 72) = r3;
    *G<float>(fr + 52) = f0;
    *G<float>(fr + 56) = f1;
    t1 = *G<u32>(fr + 0x40);
    *G<u32>(fr + 0) = 0;
    r6 = r0;
    r10 = r2;
    f16 = f0;
    f17 = f1;
    r1 = 0;
    f19 = 16.0f;
    f20 = 8.0f;
    if (t1 > 0) {
    L_2936e4:
        r4 = 0;
        if (r10 > 0) {
            t2 = *G<u32>(fr + 0);
            t3 = *G<u32>(fr + 0);
            t4 = *G<u32>(fr + 0x48);
            r0 = t4;
            r1 = t3;
            r11 = r6 + (((t2 + (t2 << 3)) + (t2 << 4)) << 5);
            r9 = t3 - t4;
        L_29370c:
            t7 = (u32)sub_1BA8A4(0, *G<u32>(fr + 0), r4);
            t8 = *G<u8>(t7);
            r0 = t7;
            r1 = 0;
            r2 = t8;
            r3 = t7;
            r14 = 0;
            if (t8 != 0) {
                t9 = *G<u32>(fr + 0x70);
                t10 = *G<u32>(0x2ecaa0);
                t11 = *G<u32>(0x2ecaa4);
                t12 = (u32)(s32)*G<s8>((r11 + (r4 << 5)) + 0xd8);
                *G<u32>(fr + 4) = t12;
                t13 = *G<u8>(r3 + 0x15);
                if (r2 == 0x11) { *G<u32>((r11 + (r4 << 5)) + 0xc0) = ((r2 == 0x11) ? 0 : (ftos((((float)(s32)(t9 - r4) + f17) * f19)) + t11)); }
                f0 = (float)(s32)(t10 + ftos((((float)(s32)r9 - f16) * f19))) + f20;
                r0 = ((r2 == 0x11) ? 0 : (ftos((((float)(s32)(t9 - r4) + f17) * f19)) + t11));
                r12 = t11;
                r1 = ((t13 != 0) ? t13 : r2);
                f1 = ((float)(s32)r9 - f16) * f19;
                r5 = (r11 + (r4 << 5)) + 0xc0;
                f2 = ((float)(s32)(t9 - r4) + f17) * f19;
                r3 = t13;
                f18 = u2f(ftos(((float)(s32)(t10 + ftos((((float)(s32)r9 - f16) * f19))) + f20)));
                if (r2 != 0x11) {
                    *G<u32>(fr + 8) = r0;
                    t14 = *G<u32>(0x2ec8d0);
                    t16 = *G<u32>(*G<u32>(t14 + 0x448));
                    if (t16 > r1) { *G<u32>(t14 + 0x450) = ((t16 <= r1) ? 0xffffffff : r1); }
                    if (t16 > r1) { *G<u8>(t14 + 0x458) = ((t16 > r1) ? 1 : t16); }
                    t17 = (u32)HAND(Cursor_ElementAddr(t14 + 0x444, ((t16 <= r1) ? 0xffffffff : r1)));
                    *G<u32>(t14 + 0x454) = t17;
                    t18 = *G<u32>(t17 + 4);
                    t20 = (u32)sub_1D6CCC(*G<u32>(r6 + 0xc), t18, 0, 0, f0);
                    t22 = (u32)sub_1E1054(*G<u32>(r6 + 0xc), t20);
                    t24 = (u32)sub_1B4E24(r6, t22, 1, 0, (float)(s32)f2u(f18), (float)(s32)f2u(*G<float>(fr + 8)));
                    t26 = (u32)sub_2054A8(t22, *G<u32>(fr + 4));
                    t27 = xr.r1;
                    *G<u32>(r5) = t22;
                    r3 = 0;
                    r2 = 0;
                    r8 = r6;
                    r7 = t22;
                    r0 = t26;
                    r1 = t27;
                    r14 = 0;
                }
            }
            cnd_293848 = ((r4 + 1) & 0xff) < r10;
            r0 = r4 + 1;
            r4 = (r4 + 1) & 0xff;
            if (cnd_293848) goto L_29370c;
        }
        t28 = *G<u32>(fr + 0);
        t29 = *G<u32>(fr + 0x40);
        *G<u32>(fr + 0) = (t28 + 1) & 0xff;
        r0 = (t28 + 1) & 0xff;
        r1 = t29;
        if (((t28 + 1) & 0xff) < t29) goto L_2936e4;
    }
    t30 = *G<u32>(fr + 0x40);
    *G<u32>(fr + 8) = 0;
    r0 = 0;
    if (t30 > 0) {
    L_293888:
        r11 = 0;
        if (r10 > 0) {
            t31 = *G<u32>(fr + 0x48);
            t32 = *G<u32>(fr + 8);
            *G<u32>(fr + 0xc) = r6 + (((r0 + (r0 << 3)) + (r0 << 4)) << 5);
            *G<u32>(fr + 0x10) = t32 - t31;
            r1 = t32 - t31;
            r0 = r6 + (((r0 + (r0 << 3)) + (r0 << 4)) << 5);
            r2 = t32;
        L_2938b0:
            t35 = (u32)sub_1BA8A4(0, *G<u32>(fr + 8), r11);
            t36 = *G<u8>(t35);
            r0 = t36;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t35;
            if (t36 != 0) {
                t37 = *G<float>(fr + 0x10);
                t38 = *G<u32>(fr + 0x70);
                t39 = *G<u32>(fr + 0xc);
                t40 = *G<u32>(0x2ecaa0);
                t41 = *G<u32>(0x2ecaa4);
                *G<u32>(fr + 0x14) = *G<u32>(fr + 0x74);
                t43 = (u32)(s32)*G<s8>((t39 + (r11 << 5)) + 0xd8);
                *G<u32>(fr + 4) = t43;
                t44 = *G<u8>(r5 + 8);
                f0 = u2f(ftos(((float)(s32)(t40 + ftos((((float)(s32)f2u(t37) - f16) * f19))) + f20)));
                r0 = t44;
                r2 = ftos((((float)(s32)(t38 - r11) + f17) * f19));
                f1 = ((float)(s32)(t38 - r11) + f17) * f19;
                r4 = (t39 + (r11 << 5)) + 0xc0;
                r1 = t41;
                f2 = (float)(s32)f2u(t37) - f16;
                r9 = ftos((((float)(s32)(t38 - r11) + f17) * f19)) + t41;
                r7 = ftos(((float)(s32)(t40 + ftos((((float)(s32)f2u(t37) - f16) * f19))) + f20));
                if ((t44 & 0x10) == 0) {
                    t45 = *G<u32>(r5 + 0x20);
                    r0 = t45;
                    if (t45 == 0) goto L_293a64;
                }
                t47 = (u32)sub_1ED7EC(*G<u32>(0x2ef478));
                t48 = *G<u32>(r5 + 0x20);
                t49 = *G<u8>(r4 + 0x1d);
                t50 = ((t48 == 0) ? (((t48 != 0) ? (t49 | 1) : t49) & 0xfffffffe) : ((t48 != 0) ? (t49 | 1) : t49));
                *G<u8>(r4 + 0x1d) = t50;
                t51 = *G<u8>(r5 + 0x16);
                *G<u8>(r4 + 0x1c) = (*G<u8>(r4 + 0x1c) & 0xffffffe0) | (t51 & 0x1f);
                t54 = (u32)sub_1ED7EC(*G<u32>(0x2ef478));
                t55 = *G<u8>(r4 + 0x1d);
                t56 = *G<u8>(r4 + 0x1c);
                r8 = 0x2ef478;
                r0 = t54;
                r1 = t56 & 0x1f;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if ((t55 & 1) != 0) {
                    t57 = (u32)sub_1DC90C(r0, r1);
                    r0 = t57;
                    r14 = 0;
                } else {
                    t58 = (u32)sub_1DC8FC(r0, r1);
                    r0 = t58;
                    r14 = 0;
                }
                *G<u8>(r4 + 0x1d) = (*G<u8>(r4 + 0x1d) & 0xfffffffd) | (r0 << 1);
                *G<u32>(fr + 0) = 1;
                t60 = (u32)sub_1B4DC8(r6, r7, r9, 0x2d0b2c, f0, 0.0f, *G<u32>(fr + 0));
                if (r0 == 0) { t61 = *G<u32>(fr + 4); }
                *G<u32>(fr + 0) = t60;
                t62 = (u32)sub_2054A8(t60, ((r0 != 0) ? 0 : t61));
                t64 = *G<float>(fr + 0);
                *G<float>(r4 + 8) = t64;
                *G<u32>(fr + 0) = 1;
                t65 = (u32)sub_1B4DC8(r6, r7, r9, 0x2d0b14, t64, 0.0f, *G<u32>(fr + 0));
                if (r0 != 0) { t66 = *G<u32>(fr + 4); }
                t67 = (u32)sub_2054A8(t65, ((r0 == 0) ? 0 : t66));
                t68 = xr.r1;
                *G<u32>(r4 + 0xc) = t65;
                r8 = t65;
                r0 = t67;
                r3 = 0;
                r2 = 0;
                r1 = t68;
                r14 = 0;
            L_293a64:
                t69 = *G<u8>(r5 + 8);
                r0 = t69;
                if ((t69 & 0x20) != 0) {
                    *G<u32>(fr + 0) = 1;
                    t70 = (u32)sub_1B4DC8(r6, r7, r9, 0x2d0acc, f0, 0.0f, *G<u32>(fr + 0));
                    t72 = (u32)sub_2054A8(t70, *G<u32>(fr + 4));
                    t73 = xr.r1;
                    *G<u32>(r4 + 0x10) = t70;
                    r0 = t72;
                    r3 = 0;
                    r2 = 0;
                    r1 = t73;
                    r14 = 0;
                    r8 = t70;
                }
                t74 = *G<u8>(r5 + 8);
                r0 = t74;
                if ((t74 & 0x40) != 0) {
                    *G<u32>(fr + 0) = 1;
                    t75 = (u32)sub_1B4DC8(r6, r7, r9, 0x2d0a9c, f0, 0.0f, *G<u32>(fr + 0));
                    t76 = *G<u32>(fr + 4);
                    r0 = t76;
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r14 = 0;
                    r8 = t75;
                    if (t76 != 0) {
                        t77 = *G<u8>(r5 + 0x3a);
                        t78 = *G<u32>(fr + 0x14);
                        t79 = *G<u32>(t78 + 0xc80);
                        r0 = t78;
                        r1 = (t77 << 0x1b) >> 0x1d;
                        r2 = t79;
                        if (t79 > ((t77 << 0x1b) >> 0x1d)) {
                            t80 = *G<u32>((r0 + (r1 << 2)) + 0xc70);
                            r0 = t80;
                            if (t80 != 0) {
                                t82 = *G<u16>(*G<u32>(r0 + 0x10) + 4);
                                r1 = t82;
                                if ((t82 & 1) == 0) {
                                    t83 = *G<u32>(r0 + 0xc);
                                    r0 = t83;
                                    if ((t83 & 0x80) == 0) goto L_293b24;
                                }
                                r1 = 1;
                                goto L_293b28;
                            }
                        }
                    }
                L_293b24:
                    r1 = 0;
                L_293b28:
                    t84 = (u32)sub_2054A8(r8, r1);
                    t85 = xr.r1;
                    *G<u32>(r4 + 0x14) = r8;
                    r0 = t84;
                    r1 = t85;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t86 = *G<u8>(r4 + 0x19);
                t87 = (u32)(s32)*G<s8>(r4 + 0x18);
                r0 = t86;
                r5 = t87;
                r1 = r7;
                r2 = r9;
                if (t86 != 0) {
                    r3 = 0;
                    switch (r0) {
                        case 0: goto L_293b98;
                        case 1: goto L_293b74;
                        case 2: goto L_293b7c;
                        case 3: goto L_293b84;
                        case 4: goto L_293b8c;
                        case 5: goto L_293b94;
                    }
                    goto L_293b98;
                L_293b74:
                    r3 = 0x2d0ab4;
                    goto L_293b98;
                L_293b7c:
                    r3 = 0x2d0afc;
                    goto L_293b98;
                L_293b84:
                    r3 = 0x2d0ae4;
                    goto L_293b98;
                L_293b8c:
                    r3 = 0x2d0a84;
                    goto L_293b98;
                L_293b94:
                    r3 = 0x2d0a9c;
                L_293b98:
                    if (r3 != 0) {
                        *G<u32>(fr + 0) = 1;
                        t88 = (u32)sub_1B4DC8(r6, r1, r2, r3, f0, 0.0f, *G<u32>(fr + 0));
                        t89 = (u32)sub_2054A8(t88, r5);
                        t90 = xr.r1;
                        *G<u32>(r4 + 4) = t88;
                        r0 = t89;
                        r1 = t90;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r7 = t88;
                    }
                }
            }
            cnd_293bc0 = ((r11 + 1) & 0xff) < r10;
            r0 = r11 + 1;
            r11 = (r11 + 1) & 0xff;
            if (cnd_293bc0) goto L_2938b0;
        }
        t91 = *G<u32>(fr + 8);
        t92 = *G<u32>(fr + 0x40);
        *G<u32>(fr + 8) = (t91 + 1) & 0xff;
        r0 = (t91 + 1) & 0xff;
        r1 = t92;
        if (((t91 + 1) & 0xff) < t92) goto L_293888;
    }
    return r0;
}

// 0x2947a8: machine-generated draft
// not decompiled yet: sub_161004, sub_18BE30, sub_18C0DC, sub_18C188, sub_18C1A4, sub_1B4DB4, sub_1D4D20, sub_1D4D74, sub_1E6114, sub_1E6208, sub_1E6574, sub_1E65D8, sub_20DCD8, sub_275E88
GFUNC(0x2947a8, u32, sub_2947A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t28{}, t29{}, t30{}, t31{}, t32{}, t35{}, t36{}, t37{}, t39{}, t4{}, t41{}, t42{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u8>(r0 + 0xc) = 0;
    t1 = (u32)sub_1D4D74(fr + 0x10, 0x294af8, r0, 0x1000);
    r6 = 0;
    r5 = r0;
    r2 = 0;
    r1 = 0;
    r4 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x2ef758;
    r7 = 0x2ef830;
    r8 = 2;
    r10 = 1;
    r0 = t1;
L_2947e4:
    t2 = (u32)sub_1B4DB4(fr + 0x10);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) {
        t4 = (u32)sub_20DCD8(*G<u32>(r9));
        t5 = xr.r1;
        t6 = *G<u8>(r5 + 0xc);
        r0 = t6;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 == 0) goto L_2947e4;
        if (r4 != 0) goto L_2947e4;
        t8 = (u32)sub_1E65D8(*G<u32>(r7), 0, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 4) = r8;
        *G<u32>(fr + 0) = r10;
        *G<u32>(fr + 0xc) = r6;
        *G<u32>(fr + 8) = r8;
        t9 = (u32)sub_1E6208(0x1f, 5, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 1;
        goto L_2947e4;
    }
    t10 = (u32)sub_1D4D20(fr + 0x10);
    t11 = *G<u8>(r5 + 0xc);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = 0x2ef564;
    if (t11 != 0) {
        t12 = (u32)sub_1E6114(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        HAND(Object_ClearA50(*G<u32>(r7)));
        t15 = (u32)sub_1E6574(*G<u32>(r7));
        t16 = *G<u32>(r11);
        *G<u8>(t16 + 0x14b) = r6;
        *G<u8>(r5 + 0xc) = r6;
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
    }
    t17 = (u32)sub_18C188(fr + 0x10);
    t18 = (u32)sub_18C0DC(fr + 0x10);
    r0 = t18;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    if (t18 != 0) {
        *G<u8>(fr + 0x24) = r6;
        t19 = (u32)(s32)*G<s8>(r5 + 4);
        t20 = (u32)sub_18BE30(fr + 0x10, t19, fr + 0x24);
        r1 = 0;
        r2 = 0;
        r0 = t20;
        r3 = 0;
        r14 = 0;
        if (t20 != 0) {
            *G<u8>(r5 + 4) = r6;
            t21 = (u32)sub_1D4D74(fr + 0x18, 0x294a18, r5, 0x1000);
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r0 = t21;
            r14 = 0;
        L_2948e8:
            t22 = (u32)sub_1B4DB4(fr + 0x18);
            r0 = t22;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t22 != 0) {
                t24 = (u32)sub_20DCD8(*G<u32>(r9));
                t25 = xr.r1;
                t26 = *G<u8>(r5 + 0xc);
                r0 = t26;
                r1 = t25;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t26 == 0) goto L_2948e8;
                if (r4 != 0) goto L_2948e8;
                t28 = (u32)sub_1E65D8(*G<u32>(r7), 0, 0, r3, f0, f1, 0, 0, f2, f3);
                *G<u32>(fr + 4) = r8;
                *G<u32>(fr + 0) = r10;
                *G<u32>(fr + 0xc) = r6;
                *G<u32>(fr + 8) = r8;
                t29 = (u32)sub_1E6208(0x1f, 5, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r0 = t29;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = 1;
                goto L_2948e8;
            }
            t30 = (u32)sub_1D4D20(fr + 0x18);
            t31 = *G<u8>(r5 + 0xc);
            r0 = t31;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t31 != 0) {
                t32 = (u32)sub_1E6114(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                HAND(Object_ClearA50(*G<u32>(r7)));
                t35 = (u32)sub_1E6574(*G<u32>(r7));
                t36 = *G<u32>(r11);
                *G<u8>(t36 + 0x14b) = r6;
                *G<u8>(r5 + 0xc) = r6;
                r0 = t36;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    t37 = (u32)sub_18C1A4(fr + 0x10, 0, 0, 0, f0, f1);
    t39 = (u32)sub_275E88(*G<u32>(0x2ef478));
    t41 = (u32)sub_161004(*G<u32>(0x2ef478) + 0x3c);
    t42 = (u32)(s32)*G<s8>(r5 + 4);
    return t42;
}

// 0x294dc8: machine-generated draft
// not decompiled yet: sub_12B420, sub_1A4640, sub_1CE240, sub_1E9A50, sub_1EAD4C, sub_232E94
GFUNC(0x294dc8, u32, sub_294DC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{};
    u32 ix_294de4{}, t10{}, t13{}, t14{}, t18{}, t2{}, t20{}, t23{}, t24{}, t26{}, t29{}, t33{}, t35{}, t36{}, t4{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = *G<u8>(*G<u32>(r0 + 0x10) + 9);
    r4 = r0;
    r0 = t2;
    if (t2 != 0) {
        ix_294de4 = r0 - 5;
        r0 = r0 - 5;
        switch (ix_294de4) {
            case 0: goto L_294e1c;
            case 1: goto L_294e1c;
            case 2: goto L_294e1c;
            case 3: goto L_294e1c;
            case 4: goto L_294e1c;
            case 5: goto L_294e1c;
            case 6: goto L_294e1c;
            case 7: goto L_294e1c;
            case 8: goto L_294f6c;
            case 9: goto L_294ee0;
        }
        goto L_294f6c;
    L_294e1c:
        t4 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x25, r2, 0, f0, f1, 0, 0, f2, f3);
        *G<u8>(*G<u32>(r4 + 0x10) + 9) = 0;
        t8 = (u32)sub_1A4640(*G<u32>(r4 + 0x10), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t9 = *G<u32>(r4 + 0x10);
        t10 = *G<u32>(r4 + 0x14);
        *G<u16>(t10 + 0x3c) = *G<u32>(*G<u32>(t9 + 0x1f0c));
        t13 = *G<u32>(r4 + 0x10);
        t14 = *G<u32>(r4 + 0x14);
        *G<u32>(t14 + 0x40) = *G<u32>(*G<u32>(0x1f0c + t13) + 0x10);
        t18 = (u32)sub_232E94(*G<u32>(r4 + 0x14));
        t20 = *G<u32>(*G<u32>(r4 + 0x14) + 4);
        HAND(HandlePool_Start(*G<u32>(0x2ed2a0), t20, 0));
        *G<u16>(r4 + 6) = *G<u16>(r4 + 4);
        *G<u16>(r4 + 4) = 3;
        t23 = (u32)sub_1EAD4C(r4 + 0x18, 0x15);
        *G<u32>(fr + 0xc) = 1;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t24 = (u32)sub_1E9A50(t23, 0x83, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        return sub_1CE240(t24);
    L_294ee0:
        t26 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x27, r2, 0, f0, f1, 0, 0, f2, f3);
        t29 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
        HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t29, 0, 0));
        *G<u8>(*G<u32>(r4 + 8) + 0x2d) = 1;
        t33 = *G<u32>(*G<u32>(r4 + 8) + 4);
        HAND(HandlePool_Start(*G<u32>(0x2ed2a0), t33, 0));
        *G<u16>(r4 + 4) = 0;
        t35 = (u32)sub_1EAD4C(r4 + 0x18, 0x15);
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0xc) = 1;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t36 = (u32)sub_1E9A50(t35, 0x81, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        return sub_1CE240(t36);
    }
L_294f6c:
    return r0;
}

// 0x294f80: machine-generated draft
// not decompiled yet: sub_12B420, sub_1B4868, sub_1B4938, sub_1D1118, sub_1E9A50, sub_1EAD4C, sub_232628
GFUNC(0x294f80, u32, sub_294F80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t34{}, t37{}, t4{}, t40{}, t41{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t52{}, t54{}, t57{}, t58{}, t59{}, t6{}, t60{}, t62{}, t64{}, t68{}, t7{}, t8{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u8>(t1 + 9);
    r4 = r0;
    r1 = (((t2 == 1) || (t2 == 2)) ? 1 : 0);
    r2 = t2;
    r0 = t1;
    if (!(((t2 != 1) && (t2 != 2)) && (t2 != 5))) {
        t3 = *G<u8>(r0 + 0x48);
        r2 = t3;
        r8 = 0x2efa88;
        r7 = 0x2ed2a0;
        r9 = 0;
        r10 = 1;
        if (t3 != 0) {
            t4 = *G<u16>(r4 + 6);
            r2 = t4;
            if (t4 != 1) {
                if (r2 == 2) goto L_295090;
                goto L_29527c;
            }
            if (r1 != 0) {
                t5 = *G<u8>(r0 + 0x44);
                t6 = *G<u16>(r0 + 0x46);
                t7 = (u32)sub_1EAD4C(r4 + 0x18, 0x15);
                *G<u32>(fr + 0) = r9;
                *G<u32>(fr + 4) = r9;
                *G<u32>(fr + 8) = r9;
                *G<u32>(fr + 0xc) = r10;
                t8 = (u32)sub_1E9A50(t7, 0x85, t5, t6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r6 = t5;
                r5 = fr + 8;
                r11 = 0x85;
                r1 = 0;
                r0 = t8;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u8>(*G<u32>(r4 + 0xc) + 0x1fb2) = r10;
            t10 = *G<u32>(r4 + 0xc);
            t11 = (u32)sub_1B4938(t10, r10, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
            t12 = (u32)sub_1D1118(t10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t13 = (u32)sub_1B4868(t10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t15 = (u32)sub_12B420(*G<u32>(r8), 0x41, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t17 = *G<u32>(t10 + 4);
            HAND(HandlePool_Start(*G<u32>(r7), t17, 0));
            r0 = 0;
            r1 = 0;
            r6 = 0x41;
            r5 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_29527c;
        L_295090:
            if (r1 != 0) {
                t19 = *G<u8>(r0 + 0x44);
                t20 = *G<u16>(r0 + 0x46);
                t21 = (u32)sub_1EAD4C(r4 + 0x18, 0x15);
                *G<u32>(fr + 0) = r9;
                *G<u32>(fr + 4) = r9;
                *G<u32>(fr + 8) = r9;
                *G<u32>(fr + 0xc) = r10;
                t22 = (u32)sub_1E9A50(t21, 0x86, t19, t20, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                t23 = *G<u32>(r4 + 0x10);
                t25 = *G<u8>(*G<u32>(r4 + 0x14) + 0x44);
                *G<u32>(t23 + 0x1fb0) = t25;
                r6 = t19;
                r5 = fr + 8;
                r11 = 0x86;
                r1 = t25;
                r0 = t23 + 0x1fb0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u8>(*G<u32>(r4 + 0x10) + 0x1fa8) = r10;
            t27 = *G<u32>(r4 + 0x10);
            t28 = (u32)sub_1B4938(t27, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
            t29 = (u32)sub_1D1118(t27, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t30 = (u32)sub_1B4868(t27, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t32 = (u32)sub_12B420(*G<u32>(r8), 0x41, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t34 = *G<u32>(t27 + 4);
            HAND(HandlePool_Start(*G<u32>(r7), t34, 0));
            r0 = 0;
            r1 = 0;
            r6 = 0x41;
            r5 = t27;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t37 = (u32)sub_12B420(*G<u32>(r8), 0x27, r2, 0, f0, f1, 0, 0, f2, f3);
            t40 = (u32)sub_232628(*G<u32>(r4 + 0x14));
            t41 = *G<u16>(r4 + 6);
            r0 = t41;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t41 != 1) {
                if (r0 != 2) goto L_29527c;
            } else {
                t44 = *G<u32>(*G<u32>(*G<u32>(r4 + 0xc) + 0x1f0c) + 8);
                t45 = (u32)sub_1EAD4C(r4 + 0x18, 0x15);
                *G<u32>(fr + 0) = r9;
                *G<u32>(fr + 4) = r9;
                *G<u32>(fr + 8) = r9;
                *G<u32>(fr + 0xc) = r10;
                t46 = (u32)sub_1E9A50(t45, t44, r9, r9, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                t47 = *G<u32>(r4 + 0xc);
                t48 = (u32)sub_1B4938(t47, r10, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t49 = (u32)sub_1D1118(t47, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t50 = (u32)sub_1B4868(t47, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t52 = (u32)sub_12B420(*G<u32>(r8), 0x27, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t54 = *G<u32>(t47 + 4);
                HAND(HandlePool_Start(*G<u32>(r7), t54, 0));
                r0 = 0;
                r1 = 0;
                r5 = t47;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r6 = 0x27;
                goto L_29527c;
            }
            *G<u8>(*G<u32>(r4 + 0x10) + 0x1fa8) = r9;
            t57 = *G<u32>(r4 + 0x10);
            t58 = (u32)sub_1B4938(t57, r9, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
            t59 = (u32)sub_1D1118(t57, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t60 = (u32)sub_1B4868(t57, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t62 = (u32)sub_12B420(*G<u32>(r8), 0x27, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t64 = *G<u32>(t57 + 4);
            HAND(HandlePool_Start(*G<u32>(r7), t64, 0));
            r0 = 0;
            r1 = 0;
            r6 = 0x27;
            r5 = t57;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_29527c:
        *G<u16>(r4 + 4) = *G<u16>(r4 + 6);
        t68 = *G<u32>(*G<u32>(r4 + 0x14) + 4);
        return (HAND(HandlePool_Stop(*G<u32>(r7), t68, 0, 0)), 0u);
    }
    return r0;
}

// 0x295478: machine-generated draft
// not decompiled yet: sub_12B420, sub_1E9A50, sub_1EAD4C
GFUNC(0x295478, u32, sub_295478, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t16{}, t19{}, t2{}, t22{}, t25{}, t27{}, t29{}, t3{}, t30{}, t31{}, t33{}, t37{}, t4{}, t40{}, t43{}, t46{}, t48{}, t49{}, t50{}, t7{}, t8{};
    bool cnd_29564c{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u8>(t1 + 9);
    t3 = *G<u32>(0x2efa88);
    r6 = r0;
    r8 = 0;
    r7 = 1;
    r10 = 0x2efa88;
    r1 = t2;
    r2 = t3;
    r0 = t1;
    if (t2 != 1) {
        r9 = 0x2ec8d0;
        r11 = ((r1 == 2) ? 0x2ef478 : r11);
        r5 = ((r1 == 2) ? 0 : r5);
        if (r1 == 2) goto L_29559c;
        if (r1 != 3) goto L_295594;
        *G<u8>(r0 + 0x2c) = r8;
        t4 = (u32)sub_12B420(r2, 0x27, r2, 0, f0, f1, 0, 0, f2, f3);
        t7 = (u32)HAND(Object_SetAndNotify(*G<u32>(0x2ef7a8), 5, 0));
        t8 = *G<u32>(r9);
        t10 = *G<u32>(*G<u32>(t8 + 4));
        if (t10 > 5) { *G<u32>(t8 + 0xc) = 5; }
        if (t10 > 5) { *G<u8>(t8 + 0x14) = r7; }
        t11 = (u32)HAND(Cursor_ElementAddr(t8, ((t10 <= 5) ? 0xffffffff : 5)));
        *G<u32>(t8 + 0x10) = t11;
        t13 = *G<u16>(t11);
        HAND(Bgm_Update(t13, *G<float>(0x2d1b38)));
        t16 = *G<u32>(*G<u32>(r6 + 8) + 4);
        return (HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t16, 0, 0)), 0u);
    }
    *G<u8>(r0 + 0x2c) = r7;
    *G<u8>(*G<u32>(r6 + 8) + 0x2d) = r8;
    t19 = (u32)sub_12B420(r2, 0x25, r2, 0, f0, f1, 0, 0, f2, f3);
    t22 = *G<u32>(*G<u32>(r6 + 8) + 4);
    HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t22, 0, 0));
    t25 = *G<u32>(*G<u32>(r6 + 0xc) + 4);
    HAND(HandlePool_Start(*G<u32>(0x2ed2a0), t25, 0));
    *G<u16>(r6 + 4) = r7;
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x2ed2a0;
L_295594:
    return r0;
L_29559c:
    t27 = *G<u32>(r9);
    t29 = *G<u32>(*G<u32>(t27 + 0x138));
    if (t29 > r5) { *G<u32>(t27 + 0x140) = r5; }
    if (t29 > r5) { *G<u8>(t27 + 0x148) = r7; }
    t30 = (u32)HAND(Cursor_ElementAddr(t27 + 0x134, ((t29 <= r5) ? 0xffffffff : r5)));
    *G<u32>(t27 + 0x144) = t30;
    t31 = *G<u32>(t30 + 0x14);
    r0 = t31;
    r1 = 0;
    r4 = t27 + 0x134;
    r2 = 0;
    r14 = 0;
    if ((t31 & 1) != 0) {
        t33 = (u32)HAND(App_FlagPair(*G<u32>(r11), r5));
        r0 = t33;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t33 != 0) {
            *G<u8>(*G<u32>(r6 + 8) + 0x2c) = r7;
            *G<u8>(*G<u32>(r6 + 8) + 0x2d) = r7;
            t37 = (u32)sub_12B420(*G<u32>(r10), 0x25, r2, 0, f0, f1, 0, 0, f2, f3);
            t40 = *G<u32>(*G<u32>(r6 + 8) + 4);
            HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t40, 0, 0));
            t43 = *G<u32>(*G<u32>(r6 + 0x10) + 4);
            HAND(HandlePool_Start(*G<u32>(0x2ed2a0), t43, 0));
            *G<u16>(r6 + 4) = 2;
            return 2;
        }
    }
    cnd_29564c = (s32)(r5 + 1) <= (s32)0x10c;
    r5 = r5 + 1;
    if (cnd_29564c) goto L_29559c;
    t46 = (u32)sub_12B420(*G<u32>(r10), 0x26, r2, 0, f0, f1, 0, 0, f2, f3);
    t48 = (u32)sub_1EAD4C(r6 + 0x18, 0x15);
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 8) = r8;
    *G<u32>(fr + 0xc) = r7;
    t49 = (u32)sub_1E9A50(t48, 0x8e, r8, r8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t50 = *G<u32>(r6 + 8);
    *G<u8>(t50 + 9) = r8;
    return t50;
}

// 0x295884: machine-generated draft
// not decompiled yet: sub_12B420, sub_1A4640, sub_1CE240, sub_1E9A50, sub_1EAD4C, sub_232E20
GFUNC(0x295884, u32, sub_295884, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{};
    u32 ix_2958a0{}, t1{}, t10{}, t11{}, t14{}, t15{}, t19{}, t2{}, t21{}, t24{}, t25{}, t27{}, t3{}, t30{}, t34{}, t36{}, t37{}, t5{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u8>(t1 + 9);
    r4 = r0;
    r1 = t2;
    r0 = t1;
    if (t2 != 0) {
        ix_2958a0 = r1 - 5;
        r1 = r1 - 5;
        switch (ix_2958a0) {
            case 0: goto L_2958d8;
            case 1: goto L_2958d8;
            case 2: goto L_2958d8;
            case 3: goto L_2958d8;
            case 4: goto L_2958d8;
            case 5: goto L_2958d8;
            case 6: goto L_2958d8;
            case 7: goto L_2958d8;
            case 8: goto L_295a44;
            case 9: goto L_2959b4;
        }
        goto L_295a44;
    L_2958d8:
        t3 = *G<u8>(r0 + 0x1f21);
        r0 = t3;
        if (t3 != 0) goto L_295a44;
        t5 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x25, r2, 0, f0, f1, 0, 0, f2, f3);
        *G<u8>(*G<u32>(r4 + 0xc) + 9) = 0;
        t9 = (u32)sub_1A4640(*G<u32>(r4 + 0xc), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t10 = *G<u32>(r4 + 0xc);
        t11 = *G<u32>(r4 + 0x14);
        *G<u16>(t11 + 0x3c) = *G<u32>(*G<u32>(t10 + 0x1f0c));
        t14 = *G<u32>(r4 + 0xc);
        t15 = *G<u32>(r4 + 0x14);
        *G<u32>(t15 + 0x40) = *G<u32>(*G<u32>(t14 + 0x1f0c) + 0xc);
        t19 = (u32)sub_232E20(*G<u32>(r4 + 0x14));
        t21 = *G<u32>(*G<u32>(r4 + 0x14) + 4);
        HAND(HandlePool_Start(*G<u32>(0x2ed2a0), t21, 0));
        *G<u16>(r4 + 6) = *G<u16>(r4 + 4);
        *G<u16>(r4 + 4) = 3;
        t24 = (u32)sub_1EAD4C(r4 + 0x18, 0x15);
        *G<u32>(fr + 0xc) = 1;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t25 = (u32)sub_1E9A50(t24, 0x82, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        return sub_1CE240(t25);
    L_2959b4:
        t27 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x27, r2, 0, f0, f1, 0, 0, f2, f3);
        t30 = *G<u32>(*G<u32>(r4 + 0xc) + 4);
        HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t30, 0, 0));
        *G<u8>(*G<u32>(r4 + 8) + 0x2d) = 0;
        t34 = *G<u32>(*G<u32>(r4 + 8) + 4);
        HAND(HandlePool_Start(*G<u32>(0x2ed2a0), t34, 0));
        *G<u16>(r4 + 4) = 0;
        t36 = (u32)sub_1EAD4C(r4 + 0x18, 0x15);
        *G<u32>(fr + 0xc) = 1;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t37 = (u32)sub_1E9A50(t36, 0x81, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        return sub_1CE240(t37);
    }
L_295a44:
    return r0;
}

// 0x296684: machine-generated draft
// not decompiled yet: sub_11164C, sub_20D308, sub_240998, sub_240A40
GFUNC(0x296684, u32, sub_296684, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    t1 = (u32)sub_240998(0x2fd2c8, 0x2d32ea, 0, r3);
    t2 = (u32)sub_11164C(1);
    t3 = (u32)sub_240A40(r0);
    t5 = os_clear(*G<u32>(r0));
    r4 = r0;
    r1 = t5 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if ((t5 >> 0x1f) != 0) {
        return sub_20D308(r0);
    }
    return r0;
}

// 0x28c7b0: machine-generated draft
// not decompiled yet: sub_12B48C, sub_2A8A68
EXTRA_RESULTS(0x28c7b0, 4)
GFUNC(0x28c7b0, u32, sub_28C7B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t11{}, t12{}, t13{}, t14{};
    bool cnd_28c7f0{};
    t1 = (u32)HAND(SoundPlayer_FindVoice(r0, r1));
    r5 = r2;
    r4 = r0;
    r6 = r1;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    if ((s32)t1 < (s32)0) {
        t2 = *G<u32>(r4 + 0x504);
        if ((s32)t2 > (s32)0) { t3 = *G<u32>(r4 + 0x494); }
        r3 = t2;
        r1 = r6;
        r5 = 0;
        r2 = (((s32)t2 > (s32)0) ? t3 : r2);
        if ((s32)t2 > (s32)0) {
        L_28c7e4:
            t4 = *G<u32>(r2 + (r5 << 2));
            r0 = t4;
            if (t4 == 0) goto L_28c804;
            cnd_28c7f0 = (s32)r3 > (s32)(r5 + 1);
            r5 = r5 + 1;
            if (cnd_28c7f0) goto L_28c7e4;
        }
    L_28c7fc:
        return (xr.s0 = f0, 0);
    L_28c804:
        if ((s32)r5 < (s32)0) goto L_28c7fc;
        t5 = *G<u32>(r4 + 0x52c);
        r2 = t5;
        if (t5 != 0) {
            t6 = fcall(r2, r6, r1, r2, r3);
            t14 = xr.s3;
            t13 = xr.s2;
            t12 = xr.s1;
            t11 = xr.s0;
            r0 = t6;
            r1 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t11;
            f1 = t12;
            f2 = t13;
            f3 = t14;
        }
        return sub_12B48C(r4, r1, r5, 0, f0, f1, 0, 0, f2, f3);
    }
    t7 = *G<u32>(r4 + 0x494);
    t8 = *G<u32>(t7 + (r0 << 2));
    r1 = t7;
    r4 = t7 + (r0 << 2);
    r0 = t8;
    if (t8 != 0) {
        t9 = (u32)sub_2A8A68(r0);
        r0 = t9;
        r14 = 0;
        if (t9 != 0) {
            t10 = *G<u32>(r4);
            if (t10 != 0) { HAND(Voice_SetFade2(t10, 0, r5)); }
            r0 = t10;
            r2 = r5;
            r1 = 0;
        }
    }
    return (xr.s0 = f0, 1);
}
