// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1f5c94: machine-generated draft
// not decompiled yet: sub_16A6C4, sub_1F728C, sub_2C3D00, sub_2C4070, sub_2C4124, sub_2DEAC4, sub_309A20
GFUNC(0x1f5c94, u32, sub_1F5C94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t18{}, t2{}, t20{}, t22{}, t23{}, t26{}, t28{}, t29{}, t32{}, t34{}, t36{}, t37{}, t38{}, t40{}, t41{}, t44{}, t46{}, t47{}, t50{}, t52{}, t54{}, t55{}, t56{}, t7{}, t9{};
    float t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t6{};
    bool cnd_1f5ddc{}, cnd_1f5ec4{}, cnd_1f5f0c{}, cnd_1f5ff0{};
    const Frame fr(128, 8);   // 120 bytes of locals, 2 stack arguments
    *G<u32>(fr + 120) = a4;
    *G<u32>(fr + 124) = a5;
    t1 = *G<u8>(r0 + 0x441);
    *G<u8>(r0 + 0x43c) = r1;
    r6 = r0;
    r4 = r2;
    r10 = r1;
    r9 = r3;
    r11 = 0;
    r1 = 5;
    r0 = t1;
    if (t1 != 2) {
        r0 = r10 - 1;
        if ((r10 - 1) <= 4) {
            t2 = *G<u8>((0x49520c + ((r10 + (r10 << 1)) << 2)) - 0xc);
            *G<u8>(r6 + 0x43d) = t2;
            r1 = t2;
            r0 = 0x49520c + ((r10 + (r10 << 1)) << 2);
            goto L_1f5cfc;
        }
        if (r10 <= 5) { *G<u8>(r6 + 0x43d) = r11; }
        if (r10 <= 5) goto L_1f5cfc;
    }
    *G<u8>(r6 + 0x43d) = r1;
L_1f5cfc:
    *G<u32>(r6 + 0x458) = r4;
    *G<u32>(r6 + 0x448) = *G<u32>(r9);
    *G<u32>(r6 + 0x44c) = *G<u32>(r9 + 4);
    *G<u32>(r6 + 0x450) = *G<u32>(r9 + 8);
    t6 = subf_303424();
    *G<float>(r6 + 0x454) = t6 * 6.2831854820251465f;
    t7 = *G<u8>(r4 + 0xa8d0);
    r1 = 0;
    r0 = t7;
    r2 = 0x530640;
    r3 = 0;
    r14 = 0;
    f0 = t6 * 6.2831854820251465f;
    f1 = 6.2831854820251465f;
    r4 = r4 + 0xa8d0;
    f16 = 0.0f;
    f17 = 1.0f;
    f18 = -1.0f;
    r5 = 0;
    r8 = ((t7 != 2) ? 0 : ((t7 == 2) ? 1 : r8));
    if (r10 != 5) {
        if (r8 == 0) goto L_1f5ed4;
    }
    r4 = 0;
    r11 = r2;
L_1f5d70:
    t9 = (u32)sub_16A6C4(*G<u32>(r11) + 0x54, r4, fr + 4, fr + 0x3c);
    t10 = xr.r1;
    r3 = fr + 0x3c;
    r0 = t9;
    r2 = fr + 4;
    r1 = t10;
    r14 = 0;
    if (t9 != 0) {
        if (r8 != 0) {
            t11 = *G<float>(r9);
            t12 = *G<float>(fr + 4);
            t13 = *G<float>(r9 + 4);
            t14 = *G<float>(fr + 8);
            t15 = *G<float>(r9 + 8);
            t16 = *G<float>(fr + 0xc);
            t17 = (((t12 - t11) * (t12 - t11)) + (t14 - t13) * (t14 - t13)) + (t16 - t15) * (t16 - t15);
            f5 = t11;
            f0 = t17;
            f4 = t13;
            f2 = t14 - t13;
            f3 = t15;
            f1 = t16 - t15;
            r0 = 0x47742400;
            r1 = f2u(t17);
            if ((s32)0x47742400 > (s32)f2u(t17)) goto L_1f5dec;
        }
        t18 = *G<u8>(r6 + 0x43d);
        cnd_1f5ddc = (s32)(r5 + 1) < (s32)t18;
        r0 = t18;
        r5 = r5 + 1;
        if (cnd_1f5ddc) goto L_1f5e08;
    L_1f5dec:
        t20 = (u32)sub_2C4124(*G<u32>(r11) + 0x54, r4);
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        goto L_1f5ec4;
    L_1f5e08:
        t22 = (u32)sub_2C4070(*G<u32>(r11) + 0x54, r4);
        *G<float>(fr + 0x20) = f16;
        *G<float>(fr + 0x24) = f16;
        *G<float>(fr + 0x28) = f16;
        *G<float>(fr + 0x2c) = f16;
        *G<u8>(fr + 0x34) = 0;
        *G<u8>(fr + 0x35) = 0;
        *G<u8>(fr + 0x36) = 0;
        *G<u32>(fr + 0x30) = 0;
        *G<u8>(fr + 0x37) = 0;
        t23 = *G<u32>(fr + 4);
        *G<u32>(fr + 0x1c) = r4;
        *G<u32>(fr + 0x20) = t23;
        *G<u32>(fr + 0x28) = *G<u32>(fr + 0xc);
        *G<float>(fr + 0x24) = f16;
        *G<u32>(fr + 0x2c) = *G<u32>(fr + 0x3c);
        t26 = *G<u32>(0x4ec440);
        t28 = *G<u32>(*G<u32>(t26 + 0x918));
        if (t28 > t22) { *G<u32>(t26 + 0x920) = t22; }
        if (t28 > t22) { *G<u8>(t26 + 0x928) = ((t28 > t22) ? 1 : t28); }
        t29 = (u32)sub_309A20(t26 + 0x914, ((t28 <= t22) ? 0xffffffff : t22));
        *G<u32>(t26 + 0x924) = t29;
        *G<u32>(fr + 0x30) = t29;
        t32 = (u32)sub_2C3D00(r6, fr + 0x1c, *G<u32>(fr + 0x78), 0, f17);
        t34 = (u32)sub_2DEAC4(t32 + 0x18, *G<u32>(t32), 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t34;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t26 + 0x914;
    }
L_1f5ec4:
    cnd_1f5ec4 = (s32)(r4 + 1) < (s32)0x20;
    r4 = r4 + 1;
    if (cnd_1f5ec4) goto L_1f5d70;
    goto L_1f5ffc;
L_1f5ed4:
    r8 = r11;
    r4 = 0;
    r11 = r2;
L_1f5ee0:
    if ((r4 & 1) == 0) {
        t36 = (u32)sub_16A6C4(*G<u32>(r11) + 0x54, r4, fr + 8, fr + 0x38);
        t37 = xr.r1;
        r0 = t36;
        r3 = fr + 0x38;
        r2 = fr + 8;
        r1 = t37;
        r14 = 0;
        if (t36 == 0) goto L_1f5ff0;
        t38 = *G<u8>(r6 + 0x43d);
        cnd_1f5f0c = (s32)t38 <= (s32)(r5 + 1);
        r0 = t38;
        r5 = r5 + 1;
        if (!(cnd_1f5f0c)) {
            t40 = (u32)sub_2C4070(*G<u32>(r11) + 0x54, r4);
            *G<float>(fr + 0x1c) = f16;
            *G<float>(fr + 0x20) = f16;
            *G<float>(fr + 0x24) = f16;
            *G<float>(fr + 0x28) = f16;
            *G<u8>(fr + 0x30) = r8;
            *G<u8>(fr + 0x31) = r8;
            *G<u8>(fr + 0x32) = r8;
            *G<u8>(fr + 0x33) = r8;
            t41 = *G<u32>(fr + 8);
            *G<u32>(fr + 0x2c) = r8;
            *G<u32>(fr + 0x18) = r4;
            *G<u32>(fr + 0x1c) = t41;
            *G<u32>(fr + 0x24) = *G<u32>(fr + 0x10);
            *G<float>(fr + 0x20) = f16;
            *G<u32>(fr + 0x28) = *G<u32>(fr + 0x38);
            t44 = *G<u32>(0x4ec440);
            t46 = *G<u32>(*G<u32>(t44 + 0x918));
            if (t46 > t40) { *G<u32>(t44 + 0x920) = t40; }
            if (t46 > t40) { *G<u8>(t44 + 0x928) = ((t46 > t40) ? 1 : t46); }
            t47 = (u32)sub_309A20(t44 + 0x914, ((t46 <= t40) ? 0xffffffff : t40));
            *G<u32>(t44 + 0x924) = t47;
            *G<u32>(fr + 0x2c) = t47;
            t50 = (u32)sub_2C3D00(r6, fr + 0x18, *G<u32>(fr + 0x78), 0, f17);
            t52 = (u32)sub_2DEAC4(t50 + 0x18, *G<u32>(t50), 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t52;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = t44 + 0x914;
            goto L_1f5ff0;
        }
    }
    t54 = (u32)sub_2C4124(*G<u32>(r11) + 0x54, r4);
    r0 = t54;
    r1 = 0;
    r2 = 0;
    r14 = 0;
L_1f5ff0:
    cnd_1f5ff0 = (s32)(r4 + 1) < (s32)0x20;
    r4 = r4 + 1;
    if (cnd_1f5ff0) goto L_1f5ee0;
L_1f5ffc:
    t55 = *G<u16>(r6 + 0x80);
    r0 = t55;
    if (t55 == 0) {
        if (r10 != 0) {
            t56 = *G<u32>(fr + 0x7c);
            r0 = t56;
            if (t56 != 0) {
                return sub_1F728C(r6, r9, *G<u32>(fr + 0x78));
            }
        }
    }
    return r0;
}

// 0x1f6064: machine-generated draft
// not decompiled yet: sub_16A734, sub_2C3CCC, sub_2F2EF8, sub_321AB0
GFUNC(0x1f6064, u32, sub_1F6064, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t7{}, t9{};
    float t13{};
    bool cnd_1f60fc{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u16>(r0 + 0x80);
    r5 = r0;
    r4 = 0;
    r8 = ((t1 > 0) ? 0x530640 : r8);
    r0 = t1;
    if (t1 > 0) {
    L_1f6084:
        t2 = *G<u32>(r5 + (r4 << 2));
        t3 = *G<u32>(t2);
        t4 = *G<u32>(t2 + 0xc);
        t5 = *G<u32>(t3 + 0x10);
        *G<u32>(fr + 0) = *G<u32>(t5 + 0x14);
        t7 = *G<u32>(t5 + 0x18);
        *G<u32>(fr + 4) = t7;
        *G<u32>(fr + 8) = *G<u32>(t5 + 0x1c);
        t9 = *G<u32>(t3 + 0x10);
        t10 = *G<u32>(t9 + 0x10);
        r0 = t10;
        r1 = t3;
        r7 = t4;
        r2 = t7;
        r6 = t9;
        if ((t10 & 8) != 0) {
            t11 = (u32)sub_2F2EF8(r6 + 0x2c, r6 + 0x38, r2, r3);
            r1 = 0;
            r0 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t12 = *G<u32>(r8);
        t13 = *G<float>(r6 + 0x30);
        t14 = (u32)sub_16A734(t12 + 0x54, r7, fr + 0, 0, t13);
        t15 = xr.r1;
        t16 = *G<u32>(r5 + (r4 << 2));
        r0 = t16;
        f0 = t13;
        r2 = 0;
        r1 = t15;
        r3 = 0;
        r14 = 0;
        if (t16 != 0) {
            t17 = (u32)sub_2C3CCC(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t18 = (u32)sub_321AB0(t17, 0, 0, 0);
            t19 = xr.r1;
            r0 = t18;
            r1 = t19;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t20 = *G<u16>(r5 + 0x80);
        cnd_1f60fc = t20 > (r4 + 1);
        r0 = t20;
        r4 = r4 + 1;
        if (cnd_1f60fc) goto L_1f6084;
    }
    *G<u16>(r5 + 0x80) = 0;
    return 0;
}

// 0x1f6120: machine-generated draft
// not decompiled yet: sub_1F6B84, sub_1F6C6C, sub_1F7608, sub_218208, sub_2C39C4, sub_31BBE4
GFUNC(0x1f6120, u32, sub_1F6120, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t23{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t38{}, t4{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t6{}, t7{}, t8{};
    float t1{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<float>(r0 + 0x84);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    f17 = f0;
    f16 = 0.0f;
    r7 = r3;
    f0 = t1;
    if (!(t1 >= 0.0f)) {
        t3 = (u32)sub_31BBE4(*G<u32>(0x540af8), fr + 0, fr + 0x20);
        t4 = *G<u32>(fr + 0);
        if (t4 >= 0x40000) { t5 = *G<u32>(fr + 0x20); }
        r0 = ((t4 >= 0x40000) ? t5 : t4);
        r2 = fr + 0x20;
        r1 = 0;
        r14 = 0;
        if (!((t4 < 0x40000) || (((t4 >= 0x40000) ? t5 : t4) < 0x40000))) {
            t6 = *G<u32>(r4 + 0x8c);
            t7 = *G<u32>(r4 + 0x90);
            r0 = t6;
            r1 = t7;
            if (t7 == t6) {
                *G<u32>(fr + 4) = 0xffffffff;
                *G<float>(fr + 8) = f16;
                *G<float>(fr + 0xc) = f16;
                *G<float>(fr + 0x10) = f16;
                *G<float>(fr + 0x14) = f16;
                *G<u8>(fr + 0x1c) = 0;
                *G<u8>(fr + 0x1d) = 0;
                *G<u8>(fr + 0x1e) = 0;
                *G<u32>(fr + 0x18) = 0;
                *G<u8>(fr + 0x1f) = 0;
                t8 = *G<u8>(r4 + 0x441);
                r0 = *G<u16>(r4 + 0x80);
                r8 = 0;
                if (t8 != 2) {
                    t10 = *G<u8>(r4 + 0x43d);
                    r1 = t10;
                    if (r0 >= t10) goto L_1f62e0;
                    t11 = (u32)sub_1F7608(r4, r5, fr + 4, 0, f17, f1);
                    r2 = 0;
                    r1 = 0;
                    r0 = t11;
                    r3 = 0;
                    r14 = 0;
                    if (t11 == 0) goto L_1f62e0;
                    t12 = *G<u32>(r4 + 0x88);
                    t13 = *G<u32>(r4 + 0x90);
                    t14 = *G<u32>(r4 + 0x8c);
                    r1 = t14;
                    r4 = r4 + 0x88;
                    r0 = t13;
                    r2 = (((s32)t12 <= (s32)(t13 + 1)) ? 0 : (t13 + 1));
                    if (t14 == (((s32)t12 <= (s32)(t13 + 1)) ? 0 : (t13 + 1))) goto L_1f62d0;
                } else {
                    t15 = *G<u8>(r4 + 0x446);
                    r1 = ((t15 == 0) ? 5 : ((t15 != 0) ? 4 : t15));
                    if (r0 >= ((t15 == 0) ? 5 : ((t15 != 0) ? 4 : t15))) goto L_1f6414;
                    *G<u32>(fr + 0) = r8;
                    t16 = (u32)sub_2C39C4(r4, r5, r6, fr + 4, f17);
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r0 = t16;
                    r14 = 0;
                    if (t16 == 0) goto L_1f6414;
                    t17 = *G<u32>(r4 + 0x88);
                    t18 = *G<u32>(r4 + 0x90);
                    t19 = *G<u32>(r4 + 0x8c);
                    r1 = t19;
                    r4 = r4 + 0x88;
                    r0 = t18;
                    r2 = (((s32)t17 <= (s32)(t18 + 1)) ? 0 : (t18 + 1));
                    if (t19 == (((s32)t17 <= (s32)(t18 + 1)) ? 0 : (t18 + 1))) goto L_1f62d0;
                }
                *G<u32>((r4 + (((r0 << 3) - r0) << 2)) + 0xc) = *G<u32>(fr + 4);
                *G<u32>((r4 + (((r0 << 3) - r0) << 2)) + 0x10) = *G<u32>(fr + 8);
                *G<u32>((r4 + (((r0 << 3) - r0) << 2)) + 0x14) = *G<u32>(fr + 0xc);
                t23 = *G<u32>(fr + 0x10);
                *G<u32>((r4 + (((r0 << 3) - r0) << 2)) + 0x18) = t23;
                *G<u32>((r4 + (((r0 << 3) - r0) << 2)) + 0x1c) = *G<u32>(fr + 0x14);
                *G<u32>((r4 + (((r0 << 3) - r0) << 2)) + 0x20) = *G<u32>(fr + 0x18);
                *G<u8>((r4 + (((r0 << 3) - r0) << 2)) + 0x24) = *G<u8>(fr + 0x1c);
                *G<u8>((r4 + (((r0 << 3) - r0) << 2)) + 0x25) = *G<u8>(fr + 0x1d);
                *G<u8>((r4 + (((r0 << 3) - r0) << 2)) + 0x26) = *G<u8>(fr + 0x1e);
                t29 = *G<u8>(fr + 0x1f);
                *G<u8>((r4 + (((r0 << 3) - r0) << 2)) + 0x27) = t29;
                *G<u32>(r4 + 8) = r2;
                r0 = (r4 + (((r0 << 3) - r0) << 2)) + 0xc;
                r1 = t29;
                r3 = t23;
            L_1f62d0:
                return 1;
            L_1f62e0:
                t30 = *G<u16>(r4 + 0x80);
                r0 = t30;
                if (t30 >= 0xa) goto L_1f6394;
                t31 = (u32)sub_1F6C6C(r4, r5, fr + 4, 0, f17, f1);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t31;
                r14 = 0;
                if (t31 == 0) goto L_1f6394;
                t32 = *G<u32>(r4 + 0x90);
                t33 = *G<u32>(r4 + 0x88);
                t34 = *G<u32>(r4 + 0x8c);
                r0 = t32;
                r2 = t34;
                r1 = r4 + 0x88;
                r3 = (((s32)t33 <= (s32)(t32 + 1)) ? 0 : (t32 + 1));
                if (t34 == (((s32)t33 <= (s32)(t32 + 1)) ? 0 : (t32 + 1))) goto L_1f63fc;
            L_1f6334:
                *G<u32>((r1 + (((r0 << 3) - r0) << 2)) + 0xc) = *G<u32>(fr + 4);
                *G<u32>((r1 + (((r0 << 3) - r0) << 2)) + 0x10) = *G<u32>(fr + 8);
                *G<u32>((r1 + (((r0 << 3) - r0) << 2)) + 0x14) = *G<u32>(fr + 0xc);
                t38 = *G<u32>(fr + 0x10);
                *G<u32>((r1 + (((r0 << 3) - r0) << 2)) + 0x18) = t38;
                *G<u32>((r1 + (((r0 << 3) - r0) << 2)) + 0x1c) = *G<u32>(fr + 0x14);
                *G<u32>((r1 + (((r0 << 3) - r0) << 2)) + 0x20) = *G<u32>(fr + 0x18);
                *G<u8>((r1 + (((r0 << 3) - r0) << 2)) + 0x24) = *G<u8>(fr + 0x1c);
                *G<u8>((r1 + (((r0 << 3) - r0) << 2)) + 0x25) = *G<u8>(fr + 0x1d);
                *G<u8>((r1 + (((r0 << 3) - r0) << 2)) + 0x26) = *G<u8>(fr + 0x1e);
                t44 = *G<u8>(fr + 0x1f);
                *G<u8>((r1 + (((r0 << 3) - r0) << 2)) + 0x27) = t44;
                *G<u32>(r1 + 8) = r3;
                r0 = (r1 + (((r0 << 3) - r0) << 2)) + 0xc;
                r2 = t44;
                r12 = t38;
                goto L_1f63fc;
            L_1f6394:
                t45 = *G<u8>(r4 + 0x43c);
                r0 = t45;
                if (t45 == 0) goto L_1f6414;
                t46 = *G<u16>(r4 + 0x80);
                t47 = *G<u8>(r4 + 0x43d);
                r0 = t46;
                r1 = t47;
                if (t47 <= t46) goto L_1f6414;
                *G<u32>(fr + 0) = r8;
                t48 = (u32)sub_1F6B84(r4, r5, fr + 4, r7, f17, 0.0f, *G<u32>(fr + 0));
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t48;
                r14 = 0;
                if (t48 == 0) goto L_1f6414;
                t49 = *G<u32>(r4 + 0x90);
                t50 = *G<u32>(r4 + 0x88);
                t51 = *G<u32>(r4 + 0x8c);
                r0 = t49;
                r2 = t51;
                r1 = r4 + 0x88;
                r3 = (((s32)t50 <= (s32)(t49 + 1)) ? 0 : (t49 + 1));
                if (t51 != (((s32)t50 <= (s32)(t49 + 1)) ? 0 : (t49 + 1))) goto L_1f6334;
            L_1f63fc:
                t53 = (u32)sub_218208(*G<u32>(r4 + 0x45c), r1);
                return 1;
            }
        }
    }
L_1f6414:
    return 0;
}

// 0x1f642c: machine-generated draft
// not decompiled yet: sub_161F48, sub_2C3D00, sub_31BBE4, sub_320DD4
GFUNC(0x1f642c, u32, sub_1F642C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t25{}, t26{}, t27{}, t3{}, t5{}, t7{}, t9{};
    float t22{}, t23{}, t24{};
    bool cnd_1f6450{}, cnd_1f65d0{};
    u32 fl_1f6584a{}, fl_1f6584b{};
    const Frame fr(88);   // 88 bytes of locals
    *G<u32>(fr + 44) = r0;
    *G<u32>(fr + 48) = r1;
    t1 = *G<u32>(r0 + 0x8c);
    t2 = *G<u32>(r0 + 0x90);
    r4 = r0;
    r1 = t1;
    r2 = t2;
    r0 = r0 + 0x88;
    if (t2 == t1) goto L_1f64f4;
    cnd_1f6450 = ((r0 + (((r1 << 3) - r1) << 2)) + 0xc) == 0;
    r6 = (r0 + (((r1 << 3) - r1) << 2)) + 0xc;
    r0 = r0 + (((r1 << 3) - r1) << 2);
    r1 = (r1 << 3) - r1;
    if (cnd_1f6450) goto L_1f64f4;
    r10 = 0x540988;
    r11 = 0x540af8;
    r9 = 0x5408e8;
    f19 = 0.0f;
    f18 = 2.0f;
    f17 = 1.0f;
    f20 = 5.0f;
    f21 = 3.0f;
    r7 = r4 + 0x43f;
    r8 = 0;
    r5 = r4 + 0x400;
L_1f6490:
    t3 = *G<u8>(r5 + 0x40);
    r0 = t3;
    if (t3 != 0) {
        t5 = (u32)sub_320DD4(*G<u32>(r9));
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1f65bc;
    }
    t7 = (u32)sub_161F48(*G<u32>(r10), 0x80, 0, r3);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 >= 0x100000) {
        t9 = (u32)sub_31BBE4(*G<u32>(r11), fr + 0, fr + 4);
        t10 = *G<u32>(fr + 0);
        if (t10 >= 0x40000) { t11 = *G<u32>(fr + 4); }
        r0 = ((t10 >= 0x40000) ? t11 : t10);
        r2 = fr + 4;
        r1 = 0;
        r14 = 0;
        if ((t10 >= 0x40000) && (((t10 >= 0x40000) ? t11 : t10) >= 0x40000)) goto L_1f6504;
    }
    *G<u32>(r4 + 0x8c) = r8;
    *G<u32>(r4 + 0x90) = r8;
L_1f64f4:
    return r0;
L_1f6504:
    *G<u8>(r4 + 0x43f) = 1;
    t13 = (u32)sub_2C3D00(r4, r6, *G<u32>(fr + 0x30), 0, f19);
    t15 = (u32)sub_320DD4(*G<u32>(r9));
    *G<u8>(r7) = r8;
    t16 = *G<u32>(r4 + 0x8c);
    t17 = *G<u32>(r4 + 0x90);
    r0 = r4 + 0x88;
    r2 = t17;
    r1 = t16;
    r3 = 0;
    r14 = 0;
    r6 = t13;
    if (t17 != t16) {
        t18 = *G<u32>(r0);
        *G<u32>(r0 + 4) = (((s32)t18 <= (s32)(r1 + 1)) ? 0 : (r1 + 1));
        r3 = t18;
        r1 = (((s32)t18 <= (s32)(r1 + 1)) ? 0 : (r1 + 1));
    }
    if (r6 == 0) goto L_1f64f4;
    t19 = *G<u8>(r6 + 0x12);
    r0 = t19;
    f16 = (((t19 & 1) != 0) ? f17 : f16);
    if ((t19 & 1) != 0) goto L_1f65b8;
    t20 = *G<u8>(r4 + 0x441);
    f16 = f17;
    f22 = f18;
    r0 = t20;
    if (t20 == 2) goto L_1f65e4;
    t21 = *G<u8>(r4 + 0x43c);
    fl_1f6584a = t21 - 1;
    fl_1f6584b = 4;
    r0 = t21;
    r1 = t21 - 1;
    if ((t21 - 1) <= 4) {
        t22 = *G<float>((0x49520c + ((r0 + (r0 << 1)) << 2)) - 8);
        t23 = *G<float>((0x49520c + ((r0 + (r0 << 1)) << 2)) - 4);
        r1 = 0x49520c;
        r0 = 0x49520c + ((r0 + (r0 << 1)) << 2);
        f16 = t22;
        f22 = t23;
    }
L_1f65a8:
    t24 = subf_303424();
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t24;
    f1 = f22 - f16;
    f16 = f16 + (f22 - f16) * t24;
L_1f65b8:
    *G<float>(r4 + 0x84) = f16;
L_1f65bc:
    t25 = *G<u32>(r4 + 0x8c);
    t26 = *G<u32>(r4 + 0x90);
    r1 = t25;
    r0 = r4 + 0x88;
    r2 = t26;
    if (t26 == t25) goto L_1f64f4;
    cnd_1f65d0 = ((r0 + (((r1 << 3) - r1) << 2)) + 0xc) != 0;
    r6 = (r0 + (((r1 << 3) - r1) << 2)) + 0xc;
    r0 = r0 + (((r1 << 3) - r1) << 2);
    r1 = (r1 << 3) - r1;
    if (cnd_1f65d0) goto L_1f6490;
    goto L_1f64f4;
L_1f65e4:
    t27 = (u32)(s32)*G<s8>(r5 + 0x46);
    r0 = t27;
    f16 = ((t27 == 0) ? f17 : ((t27 != 0) ? f18 : f16));
    f22 = ((t27 == 0) ? f21 : ((t27 != 0) ? f20 : f22));
    goto L_1f65a8;
}

// 0x1f6624: machine-generated draft
GFUNC(0x1f6624, float, sub_1F6624, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f16{}, f17{};
    u32 t1{}, t2{}, t6{};
    float t3{}, t4{}, t5{};
    if (r1 != 0) return 1.0f;
    f0 = 1.0f;
    t1 = *G<u8>(r0 + 0x441);
    f16 = f0;
    r1 = t1;
    f17 = 2.0f;
    if (t1 == 2) goto L_1f6690;
    t2 = *G<u8>(r0 + 0x43c);
    r0 = t2;
    r1 = t2 - 1;
    if ((t2 - 1) <= 4) {
        t3 = *G<float>((0x49520c + ((r0 + (r0 << 1)) << 2)) - 8);
        t4 = *G<float>((0x49520c + ((r0 + (r0 << 1)) << 2)) - 4);
        r1 = 0x49520c;
        r0 = (0x49520c + ((r0 + (r0 << 1)) << 2)) - 8;
        f16 = t3;
        f17 = t4;
    }
L_1f6670:
    t5 = subf_303424();
    return f16 + (f17 - f16) * t5;
L_1f6690:
    t6 = (u32)(s32)*G<s8>(r0 + 0x446);
    r0 = t6;
    f16 = ((t6 != 0) ? f17 : f0);
    f0 = ((t6 != 0) ? f17 : f0);
    f17 = ((t6 == 0) ? 3.0f : ((t6 != 0) ? 5.0f : f17));
    goto L_1f6670;
}

// 0x1f66c4: machine-generated draft
// not decompiled yet: sub_2EBB34
GFUNC(0x1f66c4, u32, sub_1F66C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t4{}, t5{};
    bool cnd_1f66e0{};
    t1 = *G<u16>(r0 + 0x80);
    r5 = r0;
    r6 = r1;
    r4 = 0;
    r0 = t1;
    if (t1 > 0) {
    L_1f66e0:
        t4 = (u32)sub_2EBB34(*G<u32>(*G<u32>(r5 + (r4 << 2))), r6);
        t5 = *G<u16>(r5 + 0x80);
        cnd_1f66e0 = t5 > (r4 + 1);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_1f66e0) goto L_1f66e0;
    }
    return r0;
}

// 0x1f6704: machine-generated draft
// not decompiled yet: sub_315620
GFUNC(0x1f6704, u32, sub_1F6704, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f16{}, f17{};
    u32 t10{}, t15{}, t20{}, t5{}, t8{};
    float t1{}, t11{}, t16{}, t21{}, t3{}, t6{};
    const Frame fr(104);   // 104 bytes of locals
    *G<float>(fr + 0x38) = -1.0f;
    *G<u8>(fr + 0x44) = 0;
    *G<u16>(fr + 0x40) = 0;
    *G<u8>(fr + 0x45) = 0;
    *G<u32>(fr + 0x3c) = 0;
    *G<u16>(fr + 0x42) = 0;
    *G<u8>(fr + 0x47) = 0;
    *G<u32>(fr + 0x48) = 0;
    t1 = *G<float>(r1);
    *G<float>(fr + 0x14) = t1;
    *G<u32>(fr + 0x18) = *G<u32>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    *G<float>(fr + 0x1c) = t3;
    *G<float>(fr + 0xc) = 50.0f;
    *G<float>(fr + 0x18) = 50.0f;
    *G<float>(fr + 8) = t1 + f0;
    *G<float>(fr + 0x10) = t3;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = fr + 0x20;
    t5 = (u32)sub_315620(*G<u32>(r0 + 0x430), fr + 0x14, fr + 8, 2, 0.0f, t3, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if (t5 != 0) { t6 = *G<float>(fr + 0x20); }
    r6 = 0;
    r5 = r0;
    r4 = r1;
    f16 = f0;
    f17 = 0.0f;
    r7 = fr + 0x20;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    f0 = ((t5 != 0) ? (t6 - f0) : t6);
    r0 = t5;
    r1 = 0;
    if (t5 == 0) goto L_1f67bc;
L_1f67ac:
    *G<float>(r4) = f0;
    return r0;
L_1f67bc:
    *G<float>(fr + 8) = *G<float>(fr + 0x14) - f16;
    t8 = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 0x10) = t8;
    *G<u32>(fr + 0) = r7;
    t10 = (u32)sub_315620(*G<u32>(r5 + 0x430), fr + 0x14, fr + 8, 2, f17, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if (t10 != 0) { t11 = *G<float>(fr + 0x20); }
    f0 = ((t10 != 0) ? (t11 + f16) : t11);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t10;
    r14 = 0;
    if (t10 != 0) goto L_1f67ac;
    *G<u32>(fr + 8) = *G<u32>(fr + 0x14);
    *G<float>(fr + 0x10) = *G<float>(fr + 0x1c) + f16;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 0) = r7;
    t15 = (u32)sub_315620(*G<u32>(r5 + 0x430), fr + 0x14, fr + 8, 2, f17, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if (t15 != 0) { t16 = *G<float>(fr + 0x28); }
    r0 = t15;
    r3 = 0;
    r2 = 0;
    f0 = ((t15 != 0) ? (t16 - f16) : t16);
    r1 = 0;
    r14 = 0;
    if (t15 == 0) goto L_1f6854;
L_1f6844:
    *G<float>(r4 + 8) = f0;
    return r0;
L_1f6854:
    *G<u32>(fr + 8) = *G<u32>(fr + 0x14);
    *G<float>(fr + 0x10) = *G<float>(fr + 0x1c) - f16;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 0) = r7;
    t20 = (u32)sub_315620(*G<u32>(r5 + 0x430), fr + 0x14, fr + 8, 2, f17, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if (t20 != 0) { t21 = *G<float>(fr + 0x28); }
    r0 = t20;
    r3 = 0;
    r2 = 0;
    f0 = ((t20 != 0) ? (t21 + f16) : t21);
    r1 = 0;
    r14 = 0;
    if (t20 != 0) goto L_1f6844;
    return r0;
}

// 0x1f68b0: machine-generated draft
// not decompiled yet: sub_19DA5C, sub_2C3CCC, sub_2C4124, sub_321AB0
GFUNC(0x1f68b0, u32, sub_1F68B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t20{}, t21{}, t4{}, t5{}, t6{}, t8{}, t9{};
    float t17{}, t18{}, t19{};
    bool cnd_1f6988{}, cnd_1f69cc{};
    t1 = *G<u16>(r0 + 0x80);
    r4 = r0;
    r6 = r1;
    r5 = 0;
    r0 = t1;
    if (t1 > 0) {
    L_1f68cc:
        t2 = *G<u32>(r4 + (r5 << 2));
        t4 = (u32)sub_19DA5C(t2, r6, *G<u32>(r4 + 0x434));
        r0 = t4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            t5 = *G<u32>(r4 + (r5 << 2));
            t6 = *G<u32>(t5 + 0xc);
            r0 = t5;
            r1 = t6;
            if ((t6 + 1) != 0) {
                t8 = (u32)sub_2C4124(*G<u32>(0x530640) + 0x54, r1);
                r0 = t8;
                r1 = 0;
                r2 = 0;
                r14 = 0;
            }
            t9 = *G<u32>(r4 + (r5 << 2));
            r0 = t9;
            if (t9 != 0) {
                t10 = (u32)sub_2C3CCC(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t11 = (u32)sub_321AB0(t10, 0, 0, 0);
                t12 = xr.r1;
                r0 = t11;
                r1 = t12;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r4 + (r5 << 2)) = 0;
            t13 = *G<u16>(r4 + 0x80);
            *G<u16>(r4 + 0x80) = (u32)(u16)(t13 - 1);
            if ((s32)(u32)(u16)(t13 - 1) > (s32)r5) { t14 = *G<u32>(r4 + ((u32)(u16)(t13 - 1) << 2)); }
            if ((s32)(u32)(u16)(t13 - 1) > (s32)r5) { *G<u32>(r4 + (r5 << 2)) = (((s32)(u32)(u16)(t13 - 1) > (s32)r5) ? t14 : 0); }
            t15 = *G<u8>(r4 + 0x441);
            r1 = (((s32)(u32)(u16)(t13 - 1) > (s32)r5) ? t14 : 0);
            r0 = t15;
            if (t15 != 2) {
                t16 = *G<u8>(r4 + 0x43c);
                r0 = t16;
                r1 = t16 - 1;
                if ((t16 - 1) > 4) goto L_1f69c4;
                t17 = *G<float>(r4 + 0x84);
                t18 = *G<float>((0x49520c + ((r0 + (r0 << 1)) << 2)) - 8);
                r1 = 0x49520c;
                r0 = 0x49520c + ((r0 + (r0 << 1)) << 2);
                f1 = t17;
                f0 = t18;
                if (t17 > t18) goto L_1f69c0;
            } else {
                t19 = *G<float>(r4 + 0x84);
                t20 = (u32)(s32)*G<s8>(0x446 + r4);
                cnd_1f6988 = !(((t20 == 0) ? 1.0f : ((t20 != 0) ? 2.0f : f2)) < t19);
                r0 = t20;
                f0 = 2.0f;
                f1 = 1.0f;
                f3 = t19;
                f2 = ((t20 == 0) ? 1.0f : ((t20 != 0) ? 2.0f : f2));
                if (cnd_1f6988) goto L_1f69c4;
                if (r0 != 0) goto L_1f69c0;
            }
            f0 = f1;
        L_1f69c0:
            *G<float>(r4 + 0x84) = f0;
        L_1f69c4:
            return 1;
        }
        t21 = *G<u16>(r4 + 0x80);
        cnd_1f69cc = t21 > (r5 + 1);
        r0 = t21;
        r5 = r5 + 1;
        if (cnd_1f69cc) goto L_1f68cc;
    }
    return 0;
}

// 0x1f69f8: machine-generated draft
GFUNC(0x1f69f8, u32, sub_1F69F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0xffffffff;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 0.0f;
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<u32>(r0 + 0x14) = 0;
    *G<u8>(r0 + 0x18) = 0;
    *G<u8>(r0 + 0x19) = 0;
    *G<u8>(r0 + 0x1a) = 0;
    *G<u8>(r0 + 0x1b) = 0;
    return r0;
}

// 0x1f6a34: machine-generated draft
GFUNC(0x1f6a34, u32, sub_1F6A34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{}, f17{}, f18{};
    u32 t1{}, t15{}, t2{}, t3{}, t4{}, t6{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_1f6ae4{};
    t1 = *G<u16>(r0 + 0x80);
    r6 = r0;
    r8 = r1;
    r4 = 0;
    r0 = t1;
    if (t1 > 0) {
        r9 = 0x3f333333;
        r10 = 0x42c80000;
        f17 = 50.0f;
        f18 = 100.0f;
    L_1f6a64:
        t2 = *G<u32>(r6 + (r4 << 2));
        t3 = *G<u8>(t2 + 0x19);
        t4 = *G<u32>(t2);
        r5 = t2;
        r0 = t3;
        r7 = t4;
        if (t3 == 0) {
            t5 = subf_2E658C(r7, 0, 0, 0, f0);
            r0 = f2u(t5);
            r14 = 0;
            f0 = t5;
            if ((s32)f2u(t5) >= (s32)r9) {
                t6 = *G<u32>(r7 + 0x10);
                t7 = *G<float>(r7 + 0xb0);
                t8 = *G<float>(r8);
                t9 = *G<float>(r8 + 4);
                t10 = *G<float>(r8 + 8);
                t11 = *G<float>(t6 + 0x14);
                t12 = *G<float>(t6 + 0x18);
                t13 = *G<float>(t6 + 0x1c);
                t14 = (((t8 - t11) * (t8 - t11)) + (t9 - t12) * (t9 - t12)) + (t10 - t13) * (t10 - t13);
                r0 = t6 + 0x14;
                f3 = t11;
                f16 = (((s32)r10 > (s32)f2u((t7 + f17))) ? f18 : (t7 + f17));
                f0 = t14;
                f1 = sqrtf(t14);
                f2 = t10 - t13;
                f4 = t12;
                f5 = t13;
                r1 = f2u((t7 + f17));
                if (sqrtf(t14) < (((s32)r10 > (s32)f2u((t7 + f17))) ? f18 : (t7 + f17))) {
                    return r5;
                }
            }
        }
        t15 = *G<u16>(r6 + 0x80);
        cnd_1f6ae4 = (r4 + 1) < t15;
        r0 = t15;
        r4 = r4 + 1;
        if (cnd_1f6ae4) goto L_1f6a64;
    }
    return 0;
}

// 0x1f6b10: machine-generated draft
// not decompiled yet: sub_2C3CCC, sub_2C4124, sub_321AB0
GFUNC(0x1f6b10, u32, sub_1F6B10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1f6b64{};
    t1 = *G<u16>(r0 + 0x80);
    r5 = r0;
    r4 = 0;
    r6 = ((t1 > 0) ? 0x530640 : r6);
    r0 = t1;
    if (t1 > 0) {
    L_1f6b2c:
        t2 = *G<u32>(r5 + (r4 << 2));
        t3 = *G<u32>(t2 + 0xc);
        r0 = t2;
        r1 = t3;
        if ((t3 + 1) != 0) {
            t5 = (u32)sub_2C4124(*G<u32>(r6) + 0x54, r1);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        t6 = *G<u32>(r5 + (r4 << 2));
        r0 = t6;
        if (t6 != 0) {
            t7 = (u32)sub_2C3CCC(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t8 = (u32)sub_321AB0(t7, 0, 0, 0);
            t9 = xr.r1;
            r0 = t8;
            r1 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t10 = *G<u16>(r5 + 0x80);
        cnd_1f6b64 = t10 > (r4 + 1);
        r0 = t10;
        r4 = r4 + 1;
        if (cnd_1f6b64) goto L_1f6b2c;
    }
    *G<u16>(r5 + 0x80) = 0;
    return 0;
}

// 0x1f6b84: machine-generated draft
// not decompiled yet: sub_2C37C0, sub_2C3934, sub_2C4070, sub_2C4124, sub_309A20
GFUNC(0x1f6b84, u32, sub_1F6B84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t11{}, t12{}, t14{}, t3{}, t5{}, t6{}, t8{}, t9{};
    float t2{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(0x530640);
    t2 = *G<float>(fr + 0x28);
    t3 = (u32)sub_2C3934(t1 + 0x54, 0);
    *G<u32>(r2) = t3;
    r6 = r0;
    r7 = r1;
    r5 = r2;
    r9 = 0x530640;
    r8 = r3;
    f16 = f0;
    f17 = t2;
    r14 = 0;
    r0 = (((t3 + 1) == 0) ? 0 : t3);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if ((t3 + 1) != 0) {
        t5 = (u32)sub_2C4070(*G<u32>(r9) + 0x54, r0);
        t6 = *G<u32>(0x4ec440);
        t8 = *G<u32>(*G<u32>(t6 + 0x918));
        if (t8 > t5) { *G<u32>(t6 + 0x920) = t5; }
        if (t8 > t5) { *G<u8>(t6 + 0x928) = ((t8 > t5) ? 1 : t8); }
        t9 = (u32)sub_309A20(t6 + 0x914, ((t8 <= t5) ? 0xffffffff : t5));
        *G<u32>(t6 + 0x924) = t9;
        *G<u32>(r5 + 0x14) = t9;
        *G<float>(fr + 0) = f17;
        t11 = (u32)sub_2C37C0(r6, r7, r5, r8, f16, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r0 = ((t11 != 0) ? 1 : t11);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t6 + 0x914;
        if (t11 == 0) {
            t12 = *G<u32>(r9);
            t14 = (u32)sub_2C4124(t12 + 0x54, *G<u32>(r5));
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x1f6c6c: machine-generated draft
// not decompiled yet: sub_2C33CC, sub_2C33F4, sub_2C3660, sub_2C3934, sub_2C4070, sub_2C4124, sub_2EB590, sub_2EB8CC, sub_2EB958, sub_2F1C54, sub_309A20
GFUNC(0x1f6c6c, u32, sub_1F6C6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f6{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t12{}, t13{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t25{}, t26{}, t27{}, t28{}, t31{}, t32{}, t34{}, t36{}, t38{}, t4{}, t43{}, t5{}, t52{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t64{}, t7{}, t8{};
    float t11{}, t14{}, t15{}, t16{}, t2{}, t3{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{};
    bool cnd_1f6d50{}, cnd_1f6d68{}, cnd_1f6d88{}, cnd_1f6dd0{};
    const Frame fr(104);   // 104 bytes of locals
    *G<u32>(fr + 52) = r0;
    *G<u32>(fr + 56) = r1;
    *G<u32>(fr + 60) = r2;
    *G<u32>(fr + 64) = r3;
    *G<float>(fr + 44) = f0;
    *G<float>(fr + 48) = f1;
    t1 = *G<u32>(0x5408b0);
    t2 = *G<float>(r1 + 8);
    t3 = *G<float>(r1);
    t4 = *G<u16>(t1 + 6);
    t5 = *G<u16>(t1 + 4);
    t6 = (u32)sub_2EB958(t1, fr + 8, fr + 0xc, 0, t3, t2);
    r4 = r2;
    r11 = r1;
    r0 = t6;
    f16 = f0;
    r7 = t4;
    r8 = t5;
    r3 = 0;
    r14 = 0;
    r2 = 0;
    r1 = 0;
    if (t6 != 0) {
        t7 = *G<u32>(fr + 0xc);
        t8 = *G<u32>(fr + 8);
        t11 = *G<float>(*G<u32>(*G<u32>(fr + 0x34) + 0x434) + 0x74);
        t12 = (((s32)(t8 - 3) < (s32)0) ? 0 : (t8 - 3)) + (((s32)(t8 + 3) >= (s32)r7) ? (r7 - 1) : (t8 + 3));
        t13 = (((s32)(t7 - 3) < (s32)0) ? 0 : (t7 - 3)) + (((s32)(t7 + 3) >= (s32)r8) ? (r8 - 1) : (t7 + 3));
        t14 = subf_303424();
        r0 = f2u(t14);
        r1 = 0x3f666666;
        r10 = (((s32)(t7 - 3) < (s32)0) ? 0 : (t7 - 3));
        r6 = (((s32)(t7 + 3) >= (s32)r8) ? (r8 - 1) : (t7 + 3));
        r5 = (((s32)(t8 - 3) < (s32)0) ? 0 : (t8 - 3));
        r9 = (((s32)(t8 + 3) >= (s32)r7) ? (r7 - 1) : (t8 + 3));
        f18 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t14;
        r7 = (u32)((s32)(t12 + (t12 >> 0x1f)) >> 1);
        r8 = (u32)((s32)(t13 + (t13 >> 0x1f)) >> 1);
        if ((s32)f2u(t14) < (s32)0x3f666666) {
            t15 = subf_303424();
            f17 = 0.4363323152065277f;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t15;
            f1 = f16 - 0.21816615760326385f;
        } else {
            t16 = subf_303424();
            f17 = 5.846852779388428f;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t16;
            f1 = (f16 + 3.1415927410125732f) - 2.923426389694214f;
            f2 = 2.923426389694214f;
        }
        cnd_1f6d50 = (s32)f2u((f1 + f0 * f17)) <= (s32)0x40c90fdb;
        r1 = 0x40c90fdb;
        f19 = 6.2831854820251465f;
        r0 = f2u((f1 + f0 * f17));
        f1 = f1 + f0 * f17;
        if (!(cnd_1f6d50)) {
        L_1f6d68:
            cnd_1f6d68 = (s32)f2u((f1 - f19)) > (s32)r1;
            r0 = f2u((f1 - f19));
            f1 = f1 - f19;
            if (cnd_1f6d68) goto L_1f6d68;
        }
        f0 = 0.0f;
        if (f1 < 0.0f) {
        L_1f6d88:
            cnd_1f6d88 = (f1 + f19) < f0;
            f1 = f1 + f19;
            if (cnd_1f6d88) goto L_1f6d88;
        }
        r1 = 0x3fc90fdb;
        r0 = f2u(f1);
        if ((s32)f2u(f1) < (s32)0x3fc90fdb) {
            t17 = (u32)sub_2F1C54((r9 - r7) + 1);
            t18 = (u32)sub_2F1C54((r6 - r8) + 1);
            r0 = t18;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = r9 - t17;
            r5 = r6 - t18;
        } else {
            cnd_1f6dd0 = (((s32)r0 >= (s32)0x40490fdb) ? ((s32)(((s32)r0 >= (s32)0x40490fdb) ? 0x4096cbe4 : 0x40490fdb) <= (s32)r0) : ((s32)r0 <= (s32)0x40490fdb));
            r1 = (((s32)r0 >= (s32)0x40490fdb) ? 0x4096cbe4 : 0x40490fdb);
            r0 = (r7 - r5) + 1;
            if (!(cnd_1f6dd0)) {
                t19 = (u32)sub_2F1C54(r0);
                t20 = (u32)sub_2F1C54((r8 - r10) + 1);
                r0 = t20;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r7 = t19 + r5;
                r5 = t20 + r10;
            } else {
                t21 = (u32)sub_2F1C54(r0);
                t22 = (u32)sub_2F1C54((r6 - r8) + 1);
                r0 = t22;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r7 = t21 + r5;
                r5 = r6 - t22;
            }
        }
        t25 = *G<u32>(*G<u32>(fr + 0x34) + 0x458) + ((((r7 << 4) - r7) + (((r7 << 4) - r7) << 3)) << 3);
        r0 = t25 + ((r5 + (r5 << 3)) << 2);
        r2 = r5 + (r5 << 3);
        r1 = ((r7 << 4) - r7) + (((r7 << 4) - r7) << 3);
        r6 = (t25 + ((r5 + (r5 << 3)) << 2)) + 8;
        if (((t25 + ((r5 + (r5 << 3)) << 2)) + 8) == 0) goto L_1f7074;
        t26 = *G<u32>(r6 + 8);
        t27 = *G<u32>(0x4951f8);
        t28 = (((t26 != 0) && ((t26 + 1) != 0)) ? (t27 == t26) : ((t26 == 0) || ((t26 + 1) == 0)));
        r0 = t27;
        r8 = t26;
        if (t28 != 0) goto L_1f7074;
        t31 = (u32)sub_2C33CC(*G<u32>(*G<u32>(fr + 0x34) + 0x430), ftos((float)(s32)r7), ftos((float)(s32)r5));
        f0 = (float)(s32)r7;
        f1 = (float)(s32)r5;
        r0 = 0;
        f17 = u2f(ftos((float)(s32)r7));
        f16 = u2f(ftos((float)(s32)r5));
        r1 = 0;
        r2 = ftos((float)(s32)r5);
        r3 = 0;
        r14 = 0;
        if (t31 == 0) goto L_1f7074;
        t32 = *G<u8>(r6);
        r1 = t32 - 0x22;
        if ((t32 - 0x22) <= 0xd) goto L_1f7074;
        *G<u32>(fr + 0) = r0;
        *G<u32>(fr + 4) = r0;
        t34 = (u32)sub_2EB590(*G<u32>(0x5408b0), f2u(f17), f2u(f16), 2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r9 = 0x5408b0;
        r1 = 0;
        r0 = t34;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r10 = ((t34 == 0) ? 1 : r10);
        if (t34 != 0) goto L_1f7074;
        t36 = (u32)sub_2C3660(*G<u32>(fr + 0x34), r7, r5);
        r0 = t36;
        r2 = r5;
        r1 = r7;
        r3 = 0;
        r14 = 0;
        if (t36 != 0) goto L_1f7074;
        t38 = (u32)sub_2EB8CC(fr + 0x10, *G<u32>(r9), r7, r5);
        *G<u32>(r4 + 4) = *G<u32>(fr + 0x10);
        *G<u32>(r4 + 8) = *G<u32>(fr + 0x14);
        *G<u32>(r4 + 0xc) = *G<u32>(fr + 0x18);
        t42 = subf_303424();
        t43 = *G<u32>(fr + 0x40);
        *G<float>(r4 + 0x10) = t42 * f19;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t43;
        r14 = 0;
        f0 = t42 * f19;
        if (t43 == 0) {
            t44 = *G<float>(r11);
            t45 = *G<float>(r11 + 4);
            t46 = *G<float>(r11 + 8);
            t47 = *G<float>(r4 + 4);
            t48 = *G<float>(r4 + 8);
            t49 = *G<float>(r4 + 0xc);
            t50 = (((t47 - t44) * (t47 - t44)) + (t48 - t45) * (t48 - t45)) + (t49 - t46) * (t49 - t46);
            r0 = r4 + 4;
            f0 = t50;
            f1 = t48 - t45;
            f2 = t49 - t46;
            f3 = f18 * f18;
            f4 = t47;
            f5 = t48;
            f6 = t49;
            if ((f18 * f18) > t50) goto L_1f7074;
        }
        t52 = (u32)sub_2C3934(*G<u32>(0x530640) + 0x54, r8);
        *G<u32>(r4) = t52;
        r1 = 0;
        r8 = 0x530640;
        r0 = t52;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t52 + 1) == 0) goto L_1f7074;
        t54 = (u32)sub_2C33F4(*G<u32>(fr + 0x34), r4 + 4, r4 + 4, r6);
        t55 = *G<u32>(r8);
        t56 = *G<u32>(r4);
        r2 = 0;
        r0 = t55 + 0x54;
        r3 = 0;
        r1 = t56;
        r14 = 0;
        if (t54 == 0) goto L_1f7060;
        t57 = (u32)sub_2C4070(r0, r1);
        t58 = *G<u32>(0x4ec440);
        t60 = *G<u32>(*G<u32>(t58 + 0x918));
        if (t60 > t57) { *G<u32>(t58 + 0x920) = ((t60 <= t57) ? 0xffffffff : t57); }
        if (t60 > t57) { *G<u8>(t58 + 0x928) = r10; }
        t61 = (u32)sub_309A20(t58 + 0x914, ((t60 <= t57) ? 0xffffffff : t57));
        t62 = xr.r1;
        *G<u32>(t58 + 0x924) = t61;
        *G<u32>(r4 + 0x14) = t61;
        *G<u8>(r4 + 0x18) = *G<u8>(r4 + 0x18) | 1;
        *G<u8>(r4 + 0x19) = r7;
        *G<u8>(r4 + 0x1a) = r5;
        r0 = 1;
        r1 = t62;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t58 + 0x914;
    }
L_1f7010:
    return r0;
L_1f7060:
    t64 = (u32)sub_2C4124(r0, r1);
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    goto L_1f7010;
L_1f7074:
    r0 = 0;
    goto L_1f7010;
}

// 0x1f707c: machine-generated draft
GFUNC(0x1f707c, u32, sub_1F707C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t12{}, t13{}, t14{}, t7{};
    float t10{}, t11{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t8{}, t9{};
    bool cnd_1f70d0{};
    t1 = *G<u16>(r0 + 0x80);
    if (t1 > 0) { t2 = *G<float>(r1); }
    if (t1 > 0) { t3 = *G<float>(r1 + 4); }
    if (t1 > 0) { t4 = *G<float>(r1 + 8); }
    r3 = 0;
    r12 = t1;
    r4 = 0x46afc800;
    f3 = ((t1 > 0) ? t2 : f3);
    f4 = ((t1 > 0) ? t3 : f4);
    f5 = ((t1 > 0) ? t4 : f5);
    if (t1 > 0) {
    L_1f7098:
        t7 = *G<u32>(*G<u32>(*G<u32>(r0 + (r3 << 2))) + 0x10);
        t8 = *G<float>(t7 + 0x14);
        t9 = *G<float>(t7 + 0x18);
        t10 = *G<float>(t7 + 0x1c);
        t11 = (((t8 - f3) * (t8 - f3)) + (t9 - f4) * (t9 - f4)) + (t10 - f5) * (t10 - f5);
        r2 = f2u(t11);
        f0 = t11;
        f1 = t9 - f4;
        f2 = t10 - f5;
        if ((s32)f2u(t11) < (s32)r4) goto L_1f7158;
        cnd_1f70d0 = r12 > (r3 + 1);
        r3 = r3 + 1;
        if (cnd_1f70d0) goto L_1f7098;
    }
    t12 = *G<u32>(r0 + 0x8c);
    t13 = *G<u32>(r0 + 0x88);
    r3 = (r0 + 0x88) + (((t13 << 3) - t13) << 2);
    r12 = ((r0 + 0x88) + (((t13 << 3) - t13) << 2)) + 0xc;
    r2 = ((r0 + 0x88) + (((t12 << 3) - t12) << 2)) + 0xc;
    r5 = r0 + 0x94;
    r6 = (t12 << 3) - t12;
L_1f7104:
    t14 = *G<u32>(r0 + 0x90);
    r6 = (t14 << 3) - t14;
    r3 = ((r0 + 0x88) + (((t14 << 3) - t14) << 2)) + 0xc;
    if (r2 == (((r0 + 0x88) + (((t14 << 3) - t14) << 2)) + 0xc)) goto L_1f7164;
    t15 = *G<float>(r1);
    t16 = *G<float>(r1 + 4);
    t17 = *G<float>(r1 + 8);
    t18 = *G<float>(r2 + 4);
    t19 = *G<float>(r2 + 8);
    t20 = *G<float>(r2 + 0xc);
    t21 = (((t18 - t15) * (t18 - t15)) + (t19 - t16) * (t19 - t16)) + (t20 - t17) * (t20 - t17);
    r3 = f2u(t21);
    f0 = t21;
    f2 = t19 - t16;
    f1 = t20 - t17;
    f3 = t18;
    f4 = t19;
    f5 = t20;
    if ((s32)r4 <= (s32)f2u(t21)) goto L_1f7170;
L_1f7158:
    return 1;
L_1f7164:
    return 0;
L_1f7170:
    r2 = (((r2 + 0x1c) == r12) ? r5 : (r2 + 0x1c));
    goto L_1f7104;
}

// 0x1f7184: machine-generated draft
// not decompiled yet: sub_2C32B0
GFUNC(0x1f7184, u32, sub_1F7184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r12{};
    float f2{}, f3{};
    u32 t1{}, t11{}, t13{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t10{};
    const Frame fr(32, 8);   // 24 bytes of locals, 2 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    t1 = *G<u32>(fr + 0x1c);
    t2 = *G<u32>(fr + 0x18);
    f2 = 200.0f;
    r4 = t1;
    r12 = t2;
    f3 = 300.0f;
    if (t1 != 0) {
        t3 = *G<u8>(r1 + 0x43c);
        r3 = t3;
        f1 = 0.0f;
        f2 = ((t3 >= 5) ? 400.0f : f2);
        if (t3 < 5) {
            t4 = *G<u16>(r1 + 0x80);
            r1 = f2u((float)t4);
            r3 = 0x40400000;
            f1 = (((s32)f2u((float)t4) > (s32)0x40400000) ? 3.0f : (float)t4) * f2;
            f2 = (((s32)f2u((float)t4) > (s32)0x40400000) ? 3.0f : (float)t4) * f2;
        }
        t5 = (u32)sub_2C32B0(r0, r2, 0, 0, f0, f1 + f3, 0, 0, f2 + 600.0f);
        return t5;
    }
    t7 = *G<u32>(*G<u32>(r3 + 0x14) + 8);
    r3 = (t7 << 0x1b) >> 0x1e;
    f2 = 500.0f;
    if (((t7 << 0x1b) >> 0x1e) != 0) {
        if ((r3 == 1) || (r3 == 2)) goto L_1f7250;
    }
    t8 = *G<u32>(r1 + 0x434);
    t9 = *G<u32>(t8 + 0x68);
    t10 = *G<float>(t8 + 0x74);
    *G<u32>(fr + 0) = t9;
    t11 = *G<u32>(t8 + 0x6c);
    *G<u32>(fr + 4) = t11;
    *G<u32>(fr + 8) = *G<u32>(t8 + 0x70);
    r1 = fr + 0;
    r2 = t11;
    f1 = t10;
    f2 = t10 + f2;
L_1f7244:
    t13 = (u32)sub_2C32B0(r0, r1, 0, 0, f0, f1, 0, 0, f2);
    return t13;
L_1f7250:
    f1 = ((r12 != 0) ? f2 : f3);
    r1 = r2;
    f2 = ((r12 != 0) ? 700.0f : f2);
    goto L_1f7244;
}

// 0x1f728c: machine-generated draft
// not decompiled yet: sub_1F78D0, sub_2C37C0, sub_2C3934, sub_2C39C4, sub_2C3D00, sub_2C4070, sub_2C4124, sub_2DEAC4, sub_2EB958, sub_2F1C54, sub_309A20
GFUNC(0x1f728c, u32, sub_1F728C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t16{}, t18{}, t19{}, t2{}, t20{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t31{}, t32{}, t34{}, t36{}, t37{}, t39{}, t4{}, t41{}, t43{}, t44{}, t46{}, t5{}, t6{}, t7{};
    float t21{}, t38{}, t8{}, t9{};
    bool cnd_1f73dc{}, cnd_1f7508{}, cnd_1f75c0{};
    const Frame fr(160);   // 160 bytes of locals
    *G<u32>(fr + 112) = r0;
    *G<u32>(fr + 116) = r1;
    *G<u32>(fr + 120) = r2;
    t1 = *G<u8>(r0 + 0x43c);
    t2 = *G<u8>(r0 + 0x43d);
    r4 = r0;
    r8 = r1;
    r0 = t2;
    if (t1 != 5) {
        if (r0 < 3) goto L_1f72ec;
        t3 = (u32)sub_2F1C54(2);
        t4 = (u32)sub_2F1C54(2);
        r5 = 2;
        r0 = t4 + (2 - t3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 2 - t3;
        goto L_1f72f8;
    }
    t5 = (u32)sub_2F1C54(2);
    r0 = t5 + 4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = (t5 + 4) & 0xff;
    goto L_1f72fc;
L_1f72ec:
    t6 = (u32)sub_2F1C54(r0);
    r0 = t6 + 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1f72f8:
    r5 = r0 & 0xff;
L_1f72fc:
    t7 = *G<u8>(r4 + 0x441);
    r0 = t7;
    f18 = 6.2831854820251465f;
    f17 = 0.0f;
    f20 = 1.0f;
    f19 = -1.0f;
    r9 = 0xffffffff;
    r7 = 0;
    r11 = 1;
    r6 = ((t7 == 2) ? 0 : r6);
    if (t7 == 2) goto L_1f7524;
    t8 = *G<float>(r8 + 8);
    t9 = *G<float>(r8);
    t11 = (u32)sub_2EB958(*G<u32>(0x5408b0), fr + 8, fr + 4, 0, t9, t8);
    r0 = t11;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t11 != 0) ? 0 : r6);
    r10 = ((t11 != 0) ? (fr + 0x10) : r10);
    if (t11 == 0) goto L_1f7514;
L_1f7354:
    *G<u32>(fr + 0x10) = r9;
    *G<float>(fr + 0x14) = f17;
    *G<float>(fr + 0x18) = f17;
    *G<float>(fr + 0x1c) = f17;
    *G<float>(fr + 0x20) = f17;
    *G<u8>(fr + 0x28) = r7;
    *G<u8>(fr + 0x29) = r7;
    *G<u8>(fr + 0x2a) = r7;
    *G<u8>(fr + 0x2b) = r7;
    t12 = *G<u32>(fr + 8);
    t13 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x24) = r7;
    *G<u32>(fr + 0) = r10;
    t14 = (u32)sub_1F78D0(r4, r6, t12, t13, 0.0f, 0.0f, *G<u32>(fr + 0));
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t14;
    r14 = 0;
    if (t14 != 0) {
        t16 = (u32)sub_2C3D00(r4, fr + 0x10, *G<u32>(fr + 0x78), 0, f20);
        r2 = 0;
        r1 = 0;
        r0 = t16;
        r3 = 0;
        r14 = 0;
        if (t16 == 0) goto L_1f73e8;
        t18 = (u32)sub_2DEAC4(r0 + 0x18, *G<u32>(r0), 0, 0, f19, 0.0f, 0, 0, f2, f3);
        t19 = *G<u16>(r4 + 0x80);
        r1 = 0;
        r0 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r5 <= t19) goto L_1f73e8;
    }
    cnd_1f73dc = (s32)(r6 + 1) < (s32)0x31;
    r6 = r6 + 1;
    if (cnd_1f73dc) goto L_1f7354;
L_1f73e8:
    r10 = 0x530640;
    r6 = 0;
L_1f73f0:
    t20 = *G<u16>(r4 + 0x80);
    r0 = t20;
    if (t20 >= r5) goto L_1f7514;
    t21 = subf_303424();
    *G<u32>(fr + 0x38) = 0xffffffff;
    *G<float>(fr + 0x3c) = f17;
    *G<float>(fr + 0x40) = f17;
    *G<float>(fr + 0x44) = f17;
    *G<float>(fr + 0x48) = f17;
    *G<u8>(fr + 0x50) = 0;
    *G<u8>(fr + 0x51) = 0;
    *G<u8>(fr + 0x52) = 0;
    *G<u32>(fr + 0x4c) = 0;
    *G<u8>(fr + 0x53) = 0;
    *G<u32>(fr + 0x10) = 1;
    t23 = (u32)sub_2C3934(*G<u32>(r10) + 0x54, 0);
    *G<u32>(fr + 0x38) = t23;
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t21;
    f16 = t21 * f18;
    r9 = 1;
    r11 = fr + 0x38;
    if ((t23 + 1) != 0) {
        t25 = (u32)sub_2C4070(*G<u32>(r10) + 0x54, r0);
        t26 = *G<u32>(0x4ec440);
        t28 = *G<u32>(*G<u32>(t26 + 0x918));
        if (t28 > t25) { *G<u32>(t26 + 0x920) = t25; }
        if (t28 > t25) { *G<u8>(t26 + 0x928) = ((t28 > t25) ? 1 : t28); }
        t29 = (u32)sub_309A20(t26 + 0x914, ((t28 <= t25) ? 0xffffffff : t25));
        *G<u32>(t26 + 0x924) = t29;
        *G<u32>(fr + 0x4c) = t29;
        t31 = *G<u32>(fr + 0x10);
        *G<u32>(fr + 0) = r9;
        t32 = (u32)sub_2C37C0(r4, r8, r11, t31, f16, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r0 = t32;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t26 + 0x914;
        if (t32 == 0) goto L_1f75d0;
        t34 = (u32)sub_2C3D00(r4, fr + 0x38, *G<u32>(fr + 0x78), 0, f20);
        r2 = 0;
        r1 = 0;
        r0 = t34;
        r3 = 0;
        r14 = 0;
        if (t34 == 0) goto L_1f7514;
        t36 = (u32)sub_2DEAC4(r0 + 0x18, *G<u32>(r0), 0, 0, f19, 0.0f, 0, 0, f2, f3);
        r1 = 0;
        r0 = t36;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1f7508:
    cnd_1f7508 = (s32)(r6 + 1) < (s32)0x32;
    r6 = r6 + 1;
    if (cnd_1f7508) goto L_1f73f0;
L_1f7514:
    return r0;
L_1f7524:
    t37 = *G<u16>(r4 + 0x80);
    r0 = t37;
    if (t37 >= r5) goto L_1f7514;
    t38 = subf_303424();
    *G<float>(fr + 0x28) = f17;
    *G<float>(fr + 0x2c) = f17;
    *G<float>(fr + 0x30) = f17;
    *G<u32>(fr + 0xc) = r9;
    *G<float>(fr + 0x10) = f17;
    *G<float>(fr + 0x14) = f17;
    *G<float>(fr + 0x18) = f17;
    *G<float>(fr + 0x1c) = f17;
    *G<u8>(fr + 0x24) = r7;
    *G<u8>(fr + 0x25) = r7;
    *G<u8>(fr + 0x26) = r7;
    *G<u32>(fr + 0x20) = r7;
    *G<u8>(fr + 0x27) = r7;
    *G<u32>(fr + 0) = r11;
    t39 = (u32)sub_2C39C4(r4, r8, fr + 0x28, fr + 0xc, t38 * f18);
    r0 = t39;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t39 != 0) {
        t41 = (u32)sub_2C3D00(r4, fr + 0xc, *G<u32>(fr + 0x78), 0, f20);
        r2 = 0;
        r1 = 0;
        r0 = t41;
        r3 = 0;
        r14 = 0;
        if (t41 == 0) goto L_1f7514;
        t43 = (u32)sub_2DEAC4(r0 + 0x18, *G<u32>(r0), 0, 0, f19, 0.0f, 0, 0, f2, f3);
        r1 = 0;
        r0 = t43;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_1f75c0 = (s32)(r6 + 1) < (s32)0x14;
    r6 = r6 + 1;
    if (cnd_1f75c0) goto L_1f7524;
    goto L_1f7514;
L_1f75d0:
    t44 = *G<u32>(r10);
    t46 = (u32)sub_2C4124(t44 + 0x54, *G<u32>(fr + 0x38));
    r0 = t46;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    goto L_1f7508;
}

// 0x1f7608: machine-generated draft
// not decompiled yet: sub_2181A8, sub_2184C8, sub_2C33CC, sub_2C33F4, sub_2C3934, sub_2C4070, sub_2C4124, sub_2EB590, sub_2EB8CC, sub_309A20, sub_31F1A0
GFUNC(0x1f7608, u32, sub_1F7608, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t4{}, t43{}, t45{}, t46{}, t47{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t42{};
    bool cnd_1f789c{};
    const Frame fr(160);   // 160 bytes of locals
    *G<u32>(fr + 112) = r0;
    *G<u32>(fr + 116) = r1;
    *G<u32>(fr + 120) = r2;
    *G<float>(fr + 104) = f0;
    *G<float>(fr + 108) = f1;
    *G<u32>(fr + 0x14) = 0;
    t1 = (u32)sub_31F1A0(fr + 0x18, 0x218620, 8, 9);
    t2 = *G<u32>(r0 + 0x45c);
    t4 = (u32)sub_2184C8(t2, *G<u32>(fr + 0x74), fr + 0x18, fr + 0x14, f0);
    r3 = 0;
    r4 = 0;
    r9 = r0;
    r8 = r2;
    r1 = 0;
    f16 = f0;
    r14 = 0;
    r2 = 0;
    r0 = t4;
    if (t4 == 0) goto L_1f7878;
    t5 = *G<u32>(fr + 0x14);
    r0 = t5;
    r5 = 0;
    r11 = (((s32)t5 > (s32)0) ? (fr + 0x18) : r11);
    if ((s32)t5 <= (s32)0) goto L_1f78ac;
L_1f7674:
    t6 = *G<u32>(r11 + (r5 << 3));
    t7 = (u32)(s32)*G<s8>((r11 + (r5 << 3)) + 4);
    t8 = (u32)(s32)*G<s8>((r11 + (r5 << 3)) + 5);
    t9 = *G<u32>(0x4951f4);
    r0 = t9;
    r4 = t6;
    r6 = t7;
    r7 = t8;
    if (((t6 + 1) == 0) || (t9 == t6)) goto L_1f78ac;
    t10 = *G<u8>(r9 + 0x43c);
    r0 = t10 | r4;
    if ((t10 | r4) == 0) goto L_1f789c;
    t12 = *G<u32>(r9 + 0x458) + ((((r6 << 4) - r6) + (((r6 << 4) - r6) << 3)) << 3);
    r1 = ((r6 << 4) - r6) + (((r6 << 4) - r6) << 3);
    r0 = t12 + ((r7 + (r7 << 3)) << 2);
    r2 = r7 + (r7 << 3);
    r10 = (t12 + ((r7 + (r7 << 3)) << 2)) + 8;
    if (((t12 + ((r7 + (r7 << 3)) << 2)) + 8) == 0) goto L_1f789c;
    t14 = (u32)sub_2C33CC(*G<u32>(r9 + 0x430), ftos((float)(s32)r6), ftos((float)(s32)r7));
    f0 = (float)(s32)r6;
    f1 = (float)(s32)r7;
    r0 = t14;
    f17 = u2f(ftos((float)(s32)r6));
    f16 = u2f(ftos((float)(s32)r7));
    r1 = 0;
    r2 = ftos((float)(s32)r7);
    r3 = 0;
    r14 = 0;
    if (t14 == 0) goto L_1f789c;
    t15 = *G<u8>(r10);
    r0 = t15 - 0x22;
    if ((t15 - 0x22) <= 0xd) goto L_1f789c;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t17 = (u32)sub_2EB590(*G<u32>(0x5408b0), f2u(f17), f2u(f16), 2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 != 0) goto L_1f789c;
    t19 = (u32)sub_2EB8CC(fr + 8, *G<u32>(0x5408b0), r6, r7);
    t20 = *G<u32>(fr + 0x74);
    t21 = *G<float>(fr + 8);
    t22 = *G<float>(fr + 0xc);
    t23 = *G<float>(fr + 0x10);
    t24 = *G<float>(t20);
    t25 = *G<float>(t20 + 4);
    t26 = *G<float>(t20 + 8);
    t27 = (((t24 - t21) * (t24 - t21)) + (t25 - t22) * (t25 - t22)) + (t26 - t23) * (t26 - t23);
    r0 = 0x491c4000;
    r3 = r7;
    r2 = 0;
    r1 = f2u(t27);
    r14 = 0;
    f0 = t27;
    f1 = t26 - t23;
    f2 = t25 - t22;
    f3 = t23;
    f4 = t22;
    f5 = t21;
    if ((s32)0x491c4000 > (s32)f2u(t27)) goto L_1f789c;
    t29 = (u32)sub_2C3934(*G<u32>(0x530640) + 0x54, r4);
    *G<u32>(r8) = t29;
    r5 = 0x530640;
    r1 = 0;
    r0 = t29;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t29 + 1) == 0) goto L_1f78ac;
    t30 = (u32)sub_2C33F4(r9, fr + 8, fr + 8, r10);
    t31 = *G<u32>(r5);
    t32 = *G<u32>(r8);
    r2 = 0;
    r3 = 0;
    r1 = t32;
    r0 = t31 + 0x54;
    r14 = 0;
    if (t30 == 0) goto L_1f7888;
    t33 = (u32)sub_2C4070(r0, r1);
    t34 = *G<u32>(0x4ec440);
    t36 = *G<u32>(*G<u32>(t34 + 0x918));
    if (t36 > t33) { *G<u32>(t34 + 0x920) = t33; }
    if (t36 > t33) { *G<u8>(t34 + 0x928) = ((t36 > t33) ? 1 : t36); }
    t37 = (u32)sub_309A20(t34 + 0x914, ((t36 <= t33) ? 0xffffffff : t33));
    *G<u32>(t34 + 0x924) = t37;
    *G<u32>(r8 + 0x14) = t37;
    *G<u32>(r8 + 4) = *G<u32>(fr + 8);
    *G<u32>(r8 + 8) = *G<u32>(fr + 0xc);
    *G<u32>(r8 + 0xc) = *G<u32>(fr + 0x10);
    t42 = subf_303424();
    *G<float>(r8 + 0x10) = t42 * 6.2831854820251465f;
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t34 + 0x914;
    f0 = t42 * 6.2831854820251465f;
    f1 = 6.2831854820251465f;
    if (r4 != 0) {
        t43 = *G<u8>(r8 + 0x18);
        *G<u8>(r8 + 0x19) = r6;
        *G<u8>(r8 + 0x1a) = r7;
        *G<u8>(r8 + 0x18) = t43 | 1;
        r0 = t43 | 1;
    }
    t45 = (u32)sub_2181A8(*G<u32>(r9 + 0x45c), r6, r7, r3);
    r0 = 1;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_1f7878:
    return r0;
L_1f7888:
    t46 = (u32)sub_2C4124(r0, r1);
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    goto L_1f7878;
L_1f789c:
    t47 = *G<u32>(fr + 0x14);
    cnd_1f789c = (s32)(r5 + 1) < (s32)t47;
    r0 = t47;
    r5 = r5 + 1;
    if (cnd_1f789c) goto L_1f7674;
L_1f78ac:
    r0 = 0;
    goto L_1f7878;
}

// 0x1f78d0: machine-generated draft
// not decompiled yet: sub_2C33F4, sub_2C3660, sub_2C3734, sub_2C3934, sub_2C4070, sub_2C4124, sub_2EB8CC, sub_309A20
GFUNC(0x1f78d0, u32, sub_1F78D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t33{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t20{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(0x5408b0);
    t2 = *G<u16>(t1 + 6);
    t3 = *G<u16>(t1 + 4);
    t4 = *G<u32>(fr + 0x30);
    t5 = (u32)(s32)*G<s16>(0x5b8090 + (r1 << 2));
    t6 = (u32)(s32)*G<s16>((0x5b8090 + (r1 << 2)) + 2);
    t7 = ((s32)(t5 + r2) < (s32)(((s32)(r2 - 3) < (s32)0) ? 0 : (r2 - 3))) || ((s32)(((s32)(r2 + 3) >= (s32)t2) ? (t2 - 1) : (r2 + 3)) < (s32)(t5 + r2));
    r12 = (((s32)(r2 + 3) >= (s32)t2) ? (t2 - 1) : (r2 + 3));
    r7 = (((s32)(r3 - 3) < (s32)0) ? 0 : (r3 - 3));
    r10 = r0;
    r11 = 0x5408b0;
    r6 = t6 + r3;
    r8 = (((s32)(r3 + 3) >= (s32)t3) ? (t3 - 1) : (r3 + 3));
    r5 = t5 + r2;
    r4 = t4;
    r1 = t6;
    r0 = (((s32)(r2 - 3) < (s32)0) ? 0 : (r2 - 3));
    if (t7 == 0) {
        if (!(((s32)r6 < (s32)r7) || ((s32)r8 < (s32)r6))) {
            t9 = *G<u32>(r10 + 0x458) + ((((r5 << 4) - r5) + (((r5 << 4) - r5) << 3)) << 3);
            r1 = 8 + ((r6 + (r6 << 3)) << 2);
            r0 = t9;
            r3 = r6 + (r6 << 3);
            r2 = 8;
            r9 = t9 + (8 + ((r6 + (r6 << 3)) << 2));
            if ((t9 + (8 + ((r6 + (r6 << 3)) << 2))) != 0) {
                t10 = *G<u32>(r9 + 8);
                t11 = *G<u32>(0x4951fc);
                t12 = (((t10 != 0) && ((t10 + 1) != 0)) ? (t11 == t10) : ((t10 == 0) || ((t10 + 1) == 0)));
                r0 = t11;
                r8 = t10;
                if (t12 == 0) {
                    t13 = (u32)sub_2C3734(r10, r9, 0, 0, (float)(s32)r5, (float)(s32)r6);
                    r1 = 0;
                    r0 = t13;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t13 != 0) {
                        t14 = (u32)sub_2C3660(r10, r5, r6);
                        r2 = r6;
                        r1 = r5;
                        r0 = t14;
                        r3 = 0;
                        r14 = 0;
                        if (t14 != 0) goto L_1f7ab8;
                        t16 = (u32)sub_2EB8CC(fr + 0, *G<u32>(r11), r5, r6);
                        *G<u32>(r4 + 4) = *G<u32>(fr + 0);
                        *G<u32>(r4 + 8) = *G<u32>(fr + 4);
                        *G<u32>(r4 + 0xc) = *G<u32>(fr + 8);
                        t20 = subf_303424();
                        *G<float>(r4 + 0x10) = t20 * 6.2831854820251465f;
                        t22 = (u32)sub_2C3934(*G<u32>(0x530640) + 0x54, r8);
                        *G<u32>(r4) = t22;
                        r1 = 0;
                        r7 = 0x530640;
                        r3 = 0;
                        r2 = 0;
                        r0 = t22;
                        r14 = 0;
                        f0 = t20 * 6.2831854820251465f;
                        f1 = 6.2831854820251465f;
                        if ((t22 + 1) == 0) goto L_1f7ab8;
                        t23 = (u32)sub_2C33F4(r10, r4 + 4, r4 + 4, r9);
                        t24 = *G<u32>(r7);
                        t25 = *G<u32>(r4);
                        r2 = 0;
                        r3 = 0;
                        r1 = t25;
                        r0 = t24 + 0x54;
                        r14 = 0;
                        if (t23 == 0) goto L_1f7ac4;
                        t26 = (u32)sub_2C4070(r0, r1);
                        t27 = *G<u32>(0x4ec440);
                        t29 = *G<u32>(*G<u32>(t27 + 0x918));
                        if (t29 > t26) { *G<u32>(t27 + 0x920) = t26; }
                        if (t29 > t26) { *G<u8>(t27 + 0x928) = ((t29 > t26) ? 1 : t29); }
                        t30 = (u32)sub_309A20(t27 + 0x914, ((t29 <= t26) ? 0xffffffff : t26));
                        t31 = xr.r1;
                        *G<u32>(t27 + 0x924) = t30;
                        *G<u32>(r4 + 0x14) = t30;
                        *G<u8>(r4 + 0x18) = *G<u8>(r4 + 0x18) | 1;
                        *G<u8>(r4 + 0x19) = r5;
                        *G<u8>(r4 + 0x1a) = r6;
                        r0 = 1;
                        r1 = t31;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r7 = t27 + 0x914;
                    }
                    return r0;
                }
            }
        }
    }
L_1f7ab8:
    return 0;
L_1f7ac4:
    t33 = (u32)sub_2C4124(r0, r1);
    return 0;
}

// 0x1f7af0: machine-generated draft
// not decompiled yet: sub_1F9C78
GFUNC(0x1f7af0, u32, sub_1F7AF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t7{};
    bool cnd_1f7b28{};
    r6 = r0 + 0x443;
    r4 = r0;
    if (r1 == 0) {
        t1 = *G<u8>(r4 + 0x443);
        r0 = t1;
        if (t1 > 3) goto L_1f7b88;
    }
    t2 = *G<u32>(r4 + 0x8c);
    t3 = *G<u32>(r4 + 0x90);
    r1 = t2;
    r0 = r4 + 0x88;
    r2 = t3;
    if (t3 != t2) {
        cnd_1f7b28 = ((r0 + (((r1 << 3) - r1) << 2)) + 0xc) == 0;
        r0 = (r0 + (((r1 << 3) - r1) << 2)) + 0xc;
        r1 = (r1 << 3) - r1;
        if (!(cnd_1f7b28)) {
            t4 = *G<u32>(r0 + 0x14);
            t7 = (u32)sub_1F9C78(0, 0x470d2848, *G<u32>(t4 + 0x10));
            t10 = (u32)sub_1F9C78(0, 0x470d2848, *G<u32>(t4 + 0x14));
            r5 = t4;
            r8 = 0x540c78;
            r9 = 0x470d2848;
            r2 = 0;
            r0 = t10 | t7;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r7 = t7;
            if ((t10 | t7) != 0) {
                t11 = *G<u8>(r4 + 0x443);
                *G<u8>(r6) = t11 + 1;
                *G<float>(r4 + 0x84) = -1.0f;
                r0 = t11 + 1;
                f0 = -1.0f;
            }
        }
    }
L_1f7b88:
    return r0;
}

// 0x1f7b98: machine-generated draft
// not decompiled yet: sub_1A78D0, sub_2C30E8, sub_2C315C, sub_2C3934, sub_2C4070, sub_2F1C54, sub_309A20, sub_31B9F4
GFUNC(0x1f7b98, u32, sub_1F7B98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{}, f4{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t11{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t42{}, t44{}, t45{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{};
    float t12{}, t13{}, t4{}, t40{}, t7{};
    bool cnd_1f7fbc{};
    const Frame fr(160);   // 160 bytes of locals
    *G<u32>(fr + 108) = r0;
    *G<u32>(fr + 112) = r1;
    *G<u32>(fr + 116) = r2;
    *G<u32>(fr + 120) = r3;
    *G<float>(fr + 100) = f0;
    *G<float>(fr + 104) = f1;
    t1 = *G<u32>(r2);
    *G<u32>(fr + 4) = t1;
    t2 = *G<u32>(r2 + 4);
    *G<u32>(fr + 8) = t2;
    t3 = *G<u32>(r2 + 8);
    *G<u32>(fr + 0xc) = t3;
    r4 = r1;
    r3 = 0x3727c5ac;
    f18 = f0;
    r0 = t1;
    f17 = 1000.0f + f1 * 0.5f;
    f16 = 0.0f;
    r2 = t3;
    f19 = 1.0f;
    r5 = fr + 4;
    f0 = 0.5f;
    r1 = t2;
    if ((s32)t1 < (s32)0x3727c5ac) {
        r12 = r3 | (r3 << 0x1a);
        if (r0 < (r3 | (r3 << 0x1a))) {
            if ((s32)r1 < (s32)r3) {
                if (r1 < r12) {
                    if ((s32)r2 < (s32)r3) {
                        if (r2 < r12) goto L_1f7c58;
                    }
                }
            }
        }
    }
    t4 = subf_31548C(r5);
    *G<float>(fr + 4) = *G<float>(fr + 4) * (f19 / ((t4 <= f16) ? f16 : sqrtf(t4)));
    *G<float>(fr + 8) = *G<float>(fr + 8) * (f19 / ((t4 <= f16) ? f16 : sqrtf(t4)));
    t7 = *G<float>(fr + 0xc);
    *G<float>(fr + 0xc) = t7 * (f19 / ((t4 <= f16) ? f16 : sqrtf(t4)));
    r0 = 0;
    r14 = 0;
    f0 = t7 * (f19 / ((t4 <= f16) ? f16 : sqrtf(t4)));
    f1 = f19 / ((t4 <= f16) ? f16 : sqrtf(t4));
    f2 = ((t4 <= f16) ? f16 : sqrtf(t4));
L_1f7c58:
    *G<float>(fr + 0x30) = *G<float>(fr + 4) * f17;
    *G<float>(fr + 0x34) = *G<float>(fr + 8) * f17;
    *G<float>(fr + 0x38) = *G<float>(fr + 0xc) * f17;
    t11 = (u32)sub_31B9F4(r4, fr + 0x30, fr + 0x24);
    t12 = *G<float>(fr + 0x24);
    t13 = *G<float>(fr + 0x2c);
    t14 = (u32)sub_2C30E8(0, 0, 0, 0, f18);
    r2 = fr + 0x24;
    r0 = t14;
    r1 = 0;
    r14 = 0;
    r7 = ftos((t12 * 0.009999999776482582f));
    r8 = ftos((t13 * 0.009999999776482582f));
    f17 = -2.0f;
    f18 = -1.0f;
    if (!((t14 == 0) || (t14 == 1))) {
        if ((r0 == 2) || (r0 == 3)) goto L_1f7d30;
        goto L_1f7d80;
    }
    t15 = (u32)sub_2F1C54(5);
    t16 = (u32)sub_2F1C54(3);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = u2f(ftos((((float)t16 + f18) + (float)(s32)r8)));
    f1 = (float)(s32)r8;
    r7 = ftos((((float)t15 + f17) + (float)(s32)r7));
    r8 = ftos((((float)t16 + f18) + (float)(s32)r8));
    goto L_1f7d80;
L_1f7d30:
    t17 = (u32)sub_2F1C54(3);
    t18 = (u32)sub_2F1C54(5);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = (float)(s32)r8;
    f0 = u2f(ftos((((float)t18 + f17) + (float)(s32)r8)));
    r7 = ftos((((float)t17 + f18) + (float)(s32)r7));
    r8 = ftos((((float)t18 + f17) + (float)(s32)r8));
L_1f7d80:
    t19 = *G<u32>(fr + 0x6c);
    t20 = *G<u32>(fr + 0x6c);
    t21 = *G<u32>(t19 + 0x458);
    t22 = *G<u8>(t20 + 0x442);
    *G<u32>(fr + 0x1c) = t21 + 0xa8d4;
    r0 = t21 + 0xa8d4;
    r1 = t20;
    r6 = 0x5b8090;
    r5 = 0;
    r4 = t22;
L_1f7da4:
    t23 = (u32)(s32)*G<s16>((r6 + ((((s32)(r4 + 1) >= (s32)0x31) ? 0 : (r4 + 1)) << 2)) + 2);
    t24 = (u32)(s32)*G<s16>(r6 + ((((s32)(r4 + 1) >= (s32)0x31) ? 0 : (r4 + 1)) << 2));
    r4 = (((s32)(r4 + 1) >= (s32)0x31) ? 0 : (r4 + 1));
    r1 = t24 + r7;
    r0 = t23;
    r2 = t23 + r8;
    r10 = t24 + r7;
    r9 = t23 + r8;
    if ((t24 + r7) >= 0x12c) goto L_1f7fbc;
    if ((s32)r2 < (s32)0) goto L_1f7fbc;
    if ((s32)r2 >= (s32)0x12c) goto L_1f7fbc;
    *G<u8>(fr + 0x3c) = 0;
    t26 = (u32)sub_2C315C(*G<u32>(fr + 0x1c), r1, r2, fr + 0x3c);
    *G<u32>(fr + 0x4c) = t26;
    t27 = *G<u32>(0x4ec440);
    t28 = *G<u32>(fr + 0x4c);
    t30 = *G<u32>(*G<u32>(t27 + 0x288));
    if (t30 > t28) { *G<u32>(t27 + 0x290) = t28; }
    if (t30 > t28) { *G<u8>(t27 + 0x298) = ((t30 > t28) ? 1 : t30); }
    t31 = (u32)sub_309A20(t27 + 0x284, ((t30 <= t28) ? 0xffffffff : t28));
    *G<u32>(t27 + 0x294) = t31;
    t33 = *G<u16>(t31 + 4);
    r0 = t31;
    r3 = 0;
    r1 = t33;
    r2 = 0;
    r14 = 0;
    r11 = t27 + 0x284;
    if (t33 == 0) goto L_1f7fbc;
    t35 = (u32)sub_1A78D0(*G<u32>(0x4ec440) + 0x984, r1);
    t36 = *G<u32>(0x495208);
    t37 = (((t35 != 0) && ((t35 + 1) != 0)) ? (t36 == t35) : ((t35 == 0) || ((t35 + 1) == 0)));
    r0 = t35;
    r1 = t36;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t37 != 0) goto L_1f7fbc;
    t38 = (u32)(s32)*G<s8>(fr + 0x3c);
    t39 = *G<u32>(fr + 0x78);
    *G<float>(t39 + 4) = 50.0f + (float)(s32)r10 * 100.0f;
    *G<float>(t39 + 8) = ((t38 != 0) ? -100.0f : f16);
    *G<float>(t39 + 0xc) = 50.0f + (float)(s32)r9 * 100.0f;
    t40 = subf_303424();
    *G<float>(t39 + 0x10) = t40 * 6.2831854820251465f;
    t42 = (u32)sub_2C3934(*G<u32>(0x530640) + 0x54, r0);
    *G<u32>(t39) = t42;
    f1 = 6.2831854820251465f;
    r5 = t38;
    f3 = (float)(s32)r9;
    f0 = t40 * 6.2831854820251465f;
    f2 = 100.0f;
    f16 = ((t38 != 0) ? -100.0f : f16);
    f4 = (float)(s32)r10;
    r6 = t39;
    r11 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x530640;
    r0 = (((t42 + 1) == 0) ? 0 : t42);
    if ((t42 + 1) != 0) {
        t44 = (u32)sub_2C4070(*G<u32>(r4) + 0x54, r0);
        t45 = *G<u32>(0x4ec440);
        t47 = *G<u32>(*G<u32>(t45 + 0x918));
        if (t47 > t44) { *G<u32>(t45 + 0x920) = t44; }
        if (t47 > t44) { *G<u8>(t45 + 0x928) = ((t47 > t44) ? 1 : t47); }
        t48 = (u32)sub_309A20(t45 + 0x914, ((t47 <= t44) ? 0xffffffff : t44));
        t49 = xr.r1;
        *G<u32>(t45 + 0x924) = t48;
        *G<u32>(r6 + 0x14) = t48;
        t50 = *G<u8>(r6 + 0x18);
        t51 = ((r5 == 0) ? (((r5 != 0) ? (t50 | 4) : t50) | 2) : ((r5 != 0) ? (t50 | 4) : t50));
        *G<u8>(r6 + 0x18) = (t51 & 0xff) | 8;
        r1 = t49;
        r0 = (t51 & 0xff) | 8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t45 + 0x914;
        goto L_1f7f9c;
    L_1f7f9c:
        t52 = *G<u32>(fr + 0x78);
        *G<u8>(t52 + 0x1b) = *G<u32>(fr + 0x4c);
        r1 = t52;
        r0 = 1;
    }
L_1f7fac:
    return r0;
L_1f7fbc:
    cnd_1f7fbc = (s32)(r5 + 1) < (s32)0x31;
    r5 = r5 + 1;
    if (cnd_1f7fbc) goto L_1f7da4;
    *G<u8>(*G<u32>(fr + 0x6c) + 0x442) = r4;
    r0 = 0;
    goto L_1f7fac;
}

// 0x1f7fd8: machine-generated draft
// not decompiled yet: sub_2C2FB0, sub_2C300C, sub_2C3060, sub_2EB7E0, sub_315620, sub_31CA70
GFUNC(0x1f7fd8, u32, sub_1F7FD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f3{}, f4{}, f16{}, f17{};
    u32 t1{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t27{}, t3{}, t30{}, t31{}, t39{}, t5{};
    float t10{}, t11{}, t28{}, t29{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1f825c{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = *G<u32>(r0 + 0x438);
    r4 = r0;
    r7 = r0 + 0x438;
    r11 = r1;
    r0 = t1;
    if (t1 == 0) goto L_1f817c;
    t2 = *G<u8>(r4 + 0x445);
    t3 = *G<u8>(r4 + 0x444);
    if ((s32)(t2 - 1) > (s32)t3) { *G<u8>(r4 + 0x444) = (((s32)(t2 - 1) > (s32)t3) ? (t3 + 1) : t3); }
    r2 = t2 - 1;
    r1 = (((s32)(t2 - 1) > (s32)t3) ? (t3 + 1) : t3);
    r0 = r4 + 0x444;
    if ((s32)(t2 - 1) <= (s32)t3) goto L_1f8164;
    t5 = (u32)sub_31CA70(fr + 8, fr + 0xc, 0, 0, *G<float>(r4 + 0x454) * 40.7436637878418f, 0.0f, 0, 0, f2);
    t6 = *G<float>(r4 + 0x448);
    t7 = *G<float>(r4 + 0x450);
    t8 = *G<float>(fr + 8);
    t9 = *G<float>(fr + 0xc);
    r5 = r4 + 0x400;
    f1 = u2f(ftos(((t7 + t9 * 7.0f) * 0.009999999776482582f)));
    f0 = u2f(ftos(((t6 + t8 * 7.0f) * 0.009999999776482582f)));
    f16 = 7.0f;
    r1 = fr + 0xc;
    r0 = fr + 8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = 0.009999999776482582f;
    f3 = (t7 + t9 * 7.0f) * 0.009999999776482582f;
    f4 = t9;
    r9 = ftos(((t6 + t8 * 7.0f) * 0.009999999776482582f));
    r8 = ftos(((t7 + t9 * 7.0f) * 0.009999999776482582f));
    if (ftos(((t6 + t8 * 7.0f) * 0.009999999776482582f)) >= 0x12c) goto L_1f817c;
    if ((s32)r8 < (s32)0) goto L_1f817c;
    if ((s32)r8 >= (s32)0x12c) goto L_1f817c;
    t10 = *G<float>(r11);
    t11 = *G<float>(r11 + 8);
    f0 = u2f(ftos((t10 * f2)));
    f1 = u2f(ftos((t11 * f2)));
    r6 = ftos((t10 * f2));
    r5 = ftos((t11 * f2));
    if (ftos((t10 * f2)) >= 0x12c) goto L_1f817c;
    if ((s32)r5 < (s32)0) goto L_1f817c;
    if ((s32)r5 >= (s32)0x12c) goto L_1f817c;
    t13 = (u32)sub_2C3060(*G<u32>(r4 + 0x438), r6, r5);
    t15 = (u32)sub_2C300C(*G<u32>(r7), r6, r5);
    *G<u32>(fr + 0x10) = t15;
    *G<u32>(fr + 4) = 0xa;
    *G<u32>(fr + 0) = 0;
    r0 = 0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_1f80fc:
    t16 = f2u((float)(s32)(((r8 - r5) * (r8 - r5)) + ((r9 - r6) * (r9 - r6))));
    r1 = r9 - r6;
    r0 = r8 - r5;
    r3 = t16;
    r2 = 0x42440003;
    f0 = (float)(s32)(((r8 - r5) * (r8 - r5)) + ((r9 - r6) * (r9 - r6)));
    if ((s32)0x42440003 > (s32)t16) goto L_1f81f8;
    t17 = (u32)sub_2EB7E0(0, 0, 0, 0, (float)(s32)r1, (float)(s32)r0);
    f0 = (float)(s32)r1;
    r0 = t17;
    r14 = 0;
    r10 = r6;
    r7 = r5;
    r1 = 0;
    if (t17 == 0) goto L_1f81a4;
    if (r0 == 1) goto L_1f81b0;
    if (r0 == 2) goto L_1f8198;
    if (r0 != 3) goto L_1f81bc;
    goto L_1f8188;
L_1f8164:
    *G<u8>(r4 + 0x444) = 0;
    t18 = (u32)sub_2C2FB0(5, 0xa);
    *G<u8>(r4 + 0x445) = t18;
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1f817c:
    return r0;
L_1f8188:
    r10 = r6 + 1;
    if ((s32)(r6 + 1) >= (s32)0x12c) goto L_1f817c;
    goto L_1f81bc;
L_1f8198:
    r10 = r6 - 1;
    if (((s32)(r6 - 1) < 0)) goto L_1f817c;
    goto L_1f81bc;
L_1f81a4:
    r7 = r5 - 1;
    if (((s32)(r5 - 1) < 0)) goto L_1f817c;
    goto L_1f81bc;
L_1f81b0:
    r7 = r5 + 1;
    if ((s32)(r5 + 1) >= (s32)0x12c) goto L_1f817c;
L_1f81bc:
    t20 = (u32)sub_2C300C(*G<u32>(r4 + 0x438), r10, r7);
    t21 = *G<u32>(fr + 0x10);
    r0 = t20;
    r2 = 0;
    r1 = t21;
    r3 = 0;
    r14 = 0;
    if (t21 == t20) {
        t22 = *G<u32>(fr + 0);
        t23 = *G<u32>(fr + 4);
        *G<u32>(fr + 0) = t22 + 1;
        r0 = t22 + 1;
        r1 = t23;
        r6 = r10;
        r5 = r7;
        if ((s32)(t22 + 1) < (s32)t23) goto L_1f80fc;
    }
L_1f81f8:
    t24 = *G<u16>(r4 + 0x80);
    f0 = (float)(s32)r5;
    f1 = (float)(s32)r6 * 100.0f;
    f16 = 100.0f;
    r2 = t24;
    r1 = 0;
    f2 = (float)(s32)r5 * 100.0f;
    r3 = (((s32)t24 > (s32)0) ? 0x471c4000 : r3);
    if ((s32)t24 > (s32)0) {
    L_1f8228:
        t27 = *G<u32>(*G<u32>(*G<u32>(r4 + (r1 << 2))) + 0x10);
        t28 = *G<float>(t27 + 0x14);
        t29 = *G<float>(t27 + 0x1c);
        t30 = (s32)f2u((((f1 - t28) * (f1 - t28)) + (f2 - t29) * (f2 - t29))) < (s32)r3;
        r0 = f2u((((f1 - t28) * (f1 - t28)) + (f2 - t29) * (f2 - t29)));
        f0 = f2 - t29;
        f4 = t29;
        f3 = ((f1 - t28) * (f1 - t28)) + (f2 - t29) * (f2 - t29);
        if (t30 != 0) goto L_1f817c;
        cnd_1f825c = (s32)(r1 + 1) < (s32)r2;
        r1 = r1 + 1;
        if (cnd_1f825c) goto L_1f8228;
    }
    t31 = *G<u32>(fr + 0);
    r0 = t31;
    if ((s32)t31 <= (s32)0) goto L_1f817c;
    *G<u32>(fr + 0x3c) = *G<u32>(r4 + 0x448);
    *G<u32>(fr + 0x40) = *G<u32>(r4 + 0x44c);
    *G<u32>(fr + 0x44) = *G<u32>(r4 + 0x450);
    *G<u32>(fr + 0x48) = *G<u32>(r11);
    *G<u32>(fr + 0x4c) = *G<u32>(r11 + 4);
    *G<u32>(fr + 0x50) = *G<u32>(r11 + 8);
    *G<float>(fr + 0x4c) = 50.0f;
    *G<float>(fr + 0x40) = 50.0f;
    *G<float>(fr + 0x28) = -1.0f;
    *G<u8>(fr + 0x34) = 0;
    *G<u32>(fr + 0x2c) = 0;
    *G<u16>(fr + 0x30) = 0;
    *G<u8>(fr + 0x35) = 0;
    *G<u32>(fr + 0) = fr + 0x10;
    *G<u32>(fr + 4) = 0;
    *G<u16>(fr + 0x32) = 0;
    *G<u8>(fr + 0x37) = 0;
    *G<u32>(fr + 0x38) = 0;
    t39 = (u32)sub_315620(*G<u32>(r4 + 0x430), fr + 0x3c, fr + 0x48, 6, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r1 = 0;
    f17 = 50.0f;
    r3 = 0;
    r2 = 0;
    r0 = t39;
    r14 = 0;
    if (t39 != 0) goto L_1f817c;
    *G<float>(r11) = f17 + (float)(s32)r6 * f16;
    *G<float>(r11 + 8) = f17 + (float)(s32)r5 * f16;
    return r0;
}

// 0x1f8358: machine-generated draft
// not decompiled yet: sub_3131F8
GFUNC(0x1f8358, u32, sub_1F8358, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t5{}, t6{};
    bool cnd_1f8374{};
    t1 = *G<u16>(r0 + 0x80);
    r5 = r0;
    r6 = r1;
    r4 = 0;
    r0 = t1;
    if (t1 > 0) {
    L_1f8374:
        t5 = (u32)sub_3131F8(*G<u32>(*G<u32>(*G<u32>(r5 + (r4 << 2))) + 0x10), r6, 0, 0, f0, f1, 0, 0, f2, f3);
        t6 = *G<u16>(r5 + 0x80);
        cnd_1f8374 = t6 > (r4 + 1);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_1f8374) goto L_1f8374;
    }
    return r0;
}

// 0x1f839c: machine-generated draft
// not decompiled yet: sub_21863C, sub_2C2FB0, sub_31F1A0, sub_320C24
GFUNC(0x1f839c, u32, sub_1F839C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t6{}, t8{}, t9{};
    float t7{};
    bool cnd_1f8494{}, cnd_1f84c0{}, cnd_1f8510{}, cnd_1f8530{};
    const Frame fr(236, 4);   // 232 bytes of locals, 1 stack arguments
    *G<u32>(fr + 232) = a4;
    t1 = *G<u32>(fr + 0xe8);
    *G<u16>(r0 + 0x80) = 0;
    *G<float>(r0 + 0x84) = 3.0f;
    *G<u32>(r0 + 0x88) = 0x21;
    *G<u32>(r0 + 0x8c) = 0;
    *G<u32>(r0 + 0x90) = 0;
    t2 = (u32)sub_31F1A0(r0 + 0x94, 0x1f69f8, 0x1c, 0x21);
    *G<u32>(t2 + 0x39c) = r1;
    *G<u32>(t2 + 0x3a0) = r2;
    *G<u32>(t2 + 0x3a4) = 0;
    *G<u8>(t2 + 0x3a8) = 3;
    *G<u8>(t2 + 0x3a9) = 4;
    *G<u8>(t2 + 0x3aa) = 1;
    *G<u8>(t2 + 0x3ab) = 0;
    *G<u8>(t2 + 0x3ac) = 0;
    *G<u8>(t2 + 0x3ad) = t1;
    *G<u8>(t2 + 0x3ae) = 0;
    *G<u8>(t2 + 0x3af) = 0;
    *G<u8>(t2 + 0x3b0) = 0;
    *G<u8>(t2 + 0x3b1) = 0xa;
    *G<u8>(t2 + 0x3b2) = 0;
    *G<float>(t2 + 0x3b4) = 0.0f;
    *G<float>(t2 + 0x3b8) = 0.0f;
    *G<float>(t2 + 0x3bc) = 0.0f;
    *G<float>(t2 + 0x3c0) = 0.0f;
    *G<u32>(t2 + 0x3c4) = 0;
    t3 = (u32)sub_320C24(0x3c, 0, 0, 0);
    t4 = xr.r1;
    r6 = r1;
    r10 = 0;
    r4 = t1;
    r0 = t3;
    r8 = r3;
    r7 = r2;
    r14 = 0;
    r5 = t2 - 0x94;
    r9 = 1;
    r1 = t4;
    r3 = 0;
    r2 = 0;
    if (t3 != 0) {
        t6 = (u32)sub_21863C(r0, r8, *G<u8>(r5 + 0x441));
        r2 = 0;
        r1 = 0;
        r0 = t6;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x45c) = r0;
    *G<u32>(fr + 0) = 0;
    r0 = 1;
    r10 = fr + 0;
    r1 = fr + 0;
    r2 = 0x18;
L_1f8494:
    *G<u32>(r1 + 4) = r0;
    *G<u32>(r1 + 8) = r0 + 1;
    cnd_1f8494 = r2 != 1;
    r3 = r0 + 1;
    r2 = r2 - 1;
    r1 = r1 + 8;
    r0 = r0 + 2;
    if (cnd_1f8494) goto L_1f8494;
    r8 = r10 + 0xc4;
    r4 = r10 + 4;
    r6 = r10;
    if ((r10 + 4) != (r10 + 0xc4)) {
    L_1f84c0:
        t7 = subf_303424();
        t8 = *G<u32>(r4);
        t9 = *G<u32>(r6 + (ftou((t7 * (float)(r9 + (u32)((s32)(r4 - r6) >> 2)))) << 2));
        *G<u32>(r4) = t9;
        *G<u32>(r6 + (ftou((t7 * (float)(r9 + (u32)((s32)(r4 - r6) >> 2)))) << 2)) = t8;
        cnd_1f84c0 = (r4 + 4) != r8;
        r0 = r6 + (ftou((t7 * (float)(r9 + (u32)((s32)(r4 - r6) >> 2)))) << 2);
        r7 = r9 + (u32)((s32)(r4 - r6) >> 2);
        r1 = t8;
        r2 = t9;
        r3 = 0;
        r14 = 0;
        f0 = u2f(ftou((t7 * (float)(r9 + (u32)((s32)(r4 - r6) >> 2)))));
        f1 = (float)(r9 + (u32)((s32)(r4 - r6) >> 2));
        r4 = r4 + 4;
        if (cnd_1f84c0) goto L_1f84c0;
    }
    r4 = 0x5b8090;
    r1 = 0;
    r3 = 0xfffffffd;
L_1f8508:
    r0 = 0xfffffffd;
    r12 = (u32)(s32)(s16)r3;
L_1f8510:
    t10 = *G<u32>(r10 + (r1 << 2));
    *G<u16>((r4 + (t10 << 2)) + 2) = r0;
    *G<u16>(r4 + (t10 << 2)) = r12;
    cnd_1f8510 = (s32)(r0 + 1) <= (s32)3;
    r2 = r4 + (t10 << 2);
    r1 = r1 + 1;
    r0 = r0 + 1;
    if (cnd_1f8510) goto L_1f8510;
    cnd_1f8530 = (s32)(r3 + 1) <= (s32)3;
    r3 = r3 + 1;
    if (cnd_1f8530) goto L_1f8508;
    t11 = (u32)sub_2C2FB0(5, 0xa);
    *G<u8>(r5 + 0x445) = t11;
    return r5;
}

// 0x1f8568: machine-generated draft
// not decompiled yet: sub_2C3CCC, sub_321AB0
GFUNC(0x1f8568, u32, sub_1F8568, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1f85b0{};
    t1 = *G<u32>(r0 + 0x45c);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_321AB0(r0, 0, 0, r3);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = *G<u16>(r5 + 0x80);
    r0 = t4;
    r4 = 0;
    if (t4 > 0) {
    L_1f8594:
        t5 = *G<u32>(r5 + (r4 << 2));
        r0 = t5;
        if (t5 != 0) {
            t6 = (u32)sub_2C3CCC(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t7 = (u32)sub_321AB0(t6, 0, 0, 0);
            t8 = xr.r1;
            r0 = t7;
            r1 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t9 = *G<u16>(r5 + 0x80);
        cnd_1f85b0 = t9 > (r4 + 1);
        r0 = t9;
        r4 = r4 + 1;
        if (cnd_1f85b0) goto L_1f8594;
    }
    return r5;
}

// 0x1f85c8: machine-generated draft
// not decompiled yet: sub_322234, sub_3227A0
GFUNC(0x1f85c8, u32, sub_1F85C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t5{};
    t1 = (u32)sub_322234(r0 + 4, 0x4e20);
    *G<u16>(r0 + 0x4e24) = r1;
    *G<u16>(r0 + 0x4e26) = r2;
    t3 = (u32)sub_3227A0(r1, r3);
    *G<u16>(r0 + 0x4e28) = t3;
    t5 = (u32)sub_3227A0(r2, r3);
    *G<u16>(r0 + 0x4e2a) = t5;
    *G<u8>(r0 + 0x4e2c) = r3;
    return t5;
}

// 0x1f8628: machine-generated draft
GFUNC(0x1f8628, u32, sub_1F8628, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u16>(r0 + 0x4e24) = 0;
    *G<u16>(r0 + 0x4e26) = 0;
    *G<u16>(r0 + 0x4e28) = 0;
    *G<u16>(r0 + 0x4e2a) = 0;
    *G<u8>(0x4e2d + r0) = 0;
    return r0;
}

// 0x1f8654: machine-generated draft
// not decompiled yet: sub_2DB98C, sub_31C1A4
GFUNC(0x1f8654, u32, sub_1F8654, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t31{}, t32{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1f8878{}, cnd_1f8964{};
    const Frame fr(216);   // 216 bytes of locals
    t1 = (u32)sub_31C1A4(fr + 0, 0x495cd0, 0xa0, r3);
    t2 = *G<u32>(0x495cc4);
    t3 = *G<u32>(0x495cc0);
    *G<u32>(fr + 0xac) = t2;
    *G<u32>(fr + 0xa8) = t3;
    t4 = *G<u32>(0x495cc8);
    t5 = *G<u32>(0x495ccc);
    *G<u32>(fr + 0xb0) = t4;
    *G<u32>(fr + 0xb4) = t5;
    t6 = (u32)sub_2DB98C(fr + 0xa0, r1);
    t7 = *G<u32>(fr + 0xa4);
    t8 = *G<u32>(fr + 0xa0);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t8;
    r1 = 0;
    r0 = t7;
    if (t7 != t8) {
    L_1f86b0:
        t9 = *G<u8>(r7 + 0x14);
        r0 = t9;
        switch (t9) {
            case 0: goto L_1f8700;
            case 1: goto L_1f8700;
            case 2: goto L_1f8964;
            case 3: goto L_1f8700;
            case 4: goto L_1f8964;
            case 5: goto L_1f8964;
            case 6: goto L_1f8964;
            case 7: goto L_1f8964;
            case 8: goto L_1f8964;
            case 9: goto L_1f8964;
            case 10: goto L_1f8964;
            case 11: goto L_1f8700;
            case 12: goto L_1f8700;
            case 13: goto L_1f8700;
            case 14: goto L_1f8700;
            case 15: goto L_1f8700;
        }
        goto L_1f8964;
    L_1f8700:
        t10 = *G<u16>(r7 + 0x10);
        t11 = *G<u16>(r7 + 0x12);
        t12 = (((t10 & 0xff) << 4) - (t10 & 0xff)) + ((((t10 & 0xff) << 4) - (t10 & 0xff)) << 3);
        t13 = (r4 + (t12 << 3)) + (((t11 & 0xff) + ((t11 & 0xff) << 3)) << 2);
        t14 = *G<u8>(t13 + 0x21);
        r1 = t10 & 0xff;
        r0 = t11 & 0xff;
        r5 = 0;
        r2 = r4 + (t12 << 3);
        r3 = (t11 & 0xff) + ((t11 & 0xff) << 3);
        r6 = 0;
        r12 = t14;
        r8 = t13 + 8;
        if (t14 != 1) {
            if (r12 == 2) goto L_1f878c;
            if (r12 == 3) goto L_1f87c0;
            if (r12 != 4) goto L_1f8964;
            goto L_1f87e8;
        }
        r1 = r2 + (((r0 - 2) + ((r0 - 2) << 3)) << 2);
        r12 = (r2 + (((r0 - 1) + ((r0 - 1) << 3)) << 2)) + 8;
        r14 = (r2 + (((r0 - 2) + ((r0 - 2) << 3)) << 2)) + 8;
        r6 = (r2 + (((r0 - 3) + ((r0 - 3) << 3)) << 2)) + 8;
        r0 = r2 + (((r0 - 3) + ((r0 - 3) << 3)) << 2);
        goto L_1f881c;
    L_1f878c:
        t15 = (((r1 + 1) << 4) - (r1 + 1)) + ((((r1 + 1) << 4) - (r1 + 1)) << 3);
        t16 = (((r1 + 2) << 4) - (r1 + 2)) + ((((r1 + 2) << 4) - (r1 + 2)) << 3);
        r2 = t15;
        r1 = t16;
        r0 = (r4 + (t16 << 3)) + (r3 << 2);
        r12 = ((r4 + (t15 << 3)) + (r3 << 2)) + 8;
        r5 = 1;
        goto L_1f87e0;
    L_1f87c0:
        r1 = r2 + (((r0 + 1) + ((r0 + 1) << 3)) << 2);
        r5 = 2;
        r12 = (r2 + (((r0 + 1) + ((r0 + 1) << 3)) << 2)) + 8;
        r0 = r2 + (((r0 + 2) + ((r0 + 2) << 3)) << 2);
    L_1f87e0:
        r14 = r0 + 8;
        goto L_1f881c;
    L_1f87e8:
        t17 = (((r1 - 1) << 4) - (r1 - 1)) + ((((r1 - 1) << 4) - (r1 - 1)) << 3);
        t18 = (((r1 - 2) << 4) - (r1 - 2)) + ((((r1 - 2) << 4) - (r1 - 2)) << 3);
        r2 = t17;
        r5 = 3;
        r0 = (r4 + (t18 << 3)) + (r3 << 2);
        r12 = ((r4 + (t17 << 3)) + (r3 << 2)) + 8;
        r14 = ((r4 + (t18 << 3)) + (r3 << 2)) + 8;
    L_1f881c:
        t19 = *G<u8>(r8 + 1);
        t20 = *G<u8>(r8);
        r9 = t19;
        r1 = (fr + 0) + ((r5 + (r5 << 2)) << 3);
        r2 = t20;
        r3 = t19 & 3;
        r0 = 0;
    L_1f8838:
        t21 = *G<u8>(r1 + (r0 << 2));
        r10 = t21;
        if (t21 == r2) {
            t22 = *G<u8>((r1 + (r0 << 2)) + 1);
            r10 = t22;
            if (t22 == r3) {
                t23 = *G<u8>((r1 + (r0 << 2)) + 2);
                *G<u8>(r8) = t23;
                t24 = *G<u8>((r1 + (r0 << 2)) + 3);
                *G<u8>(r8 + 1) = (t24 & 3) | (r9 & 0xfffffffc);
                r1 = (t24 & 3) | (r9 & 0xfffffffc);
                r2 = r9 & 0xfffffffc;
                r3 = t23;
                goto L_1f8884;
            }
        }
        cnd_1f8878 = (s32)(r0 + 1) < (s32)0xa;
        r0 = r0 + 1;
        if (cnd_1f8878) goto L_1f8838;
    L_1f8884:
        if (r0 != 0xa) {
            t25 = *G<u8>(r12);
            r0 = t25;
            if (t25 == 7) {
                t26 = *G<u8>(r14);
                r0 = t26;
                if (t26 == 7) {
                    *G<u8>(r12) = *G<u8>((fr + 0xa8) + (r5 << 1));
                    t28 = *G<u8>(r12 + 1);
                    t29 = *G<u8>(((fr + 0xa8) + (r5 << 1)) + 1);
                    r0 = (fr + 0xa8) + (r5 << 1);
                    r1 = (fr + 0xb0) + (r5 << 1);
                    r2 = t28;
                    r3 = t29;
                    if (r6 != 0) {
                        *G<u8>(r12 + 1) = ((r2 & 0xfffffffc) | (r3 & 3)) | 4;
                        *G<u8>(r14) = *G<u8>(r0);
                        t31 = *G<u8>(r14 + 1);
                        t32 = *G<u8>(r0 + 1);
                        *G<u8>(r14 + 1) = ((t31 & 0xfffffffc) | (t32 & 3)) | 4;
                        *G<u8>(r6) = *G<u8>(r1);
                        t34 = *G<u8>(r6 + 1);
                        t35 = *G<u8>(r1 + 1);
                        *G<u8>(r6 + 1) = ((t34 & 0xfffffffc) | (t35 & 3)) | 4;
                        r2 = t32 & 3;
                        r3 = t32;
                        r0 = ((t34 & 0xfffffffc) | (t35 & 3)) | 4;
                        r1 = t35 & 3;
                    } else {
                        *G<u8>(r12 + 1) = ((r2 & 0xfffffffc) | (r3 & 3)) | 4;
                        *G<u8>(r14) = *G<u8>(r1);
                        t37 = *G<u8>(r14 + 1);
                        t38 = *G<u8>(r1 + 1);
                        *G<u8>(r14 + 1) = ((t37 & 0xfffffffc) | (t38 & 3)) | 4;
                        r0 = ((t37 & 0xfffffffc) | (t38 & 3)) | 4;
                        r2 = r3 & 3;
                        r1 = t38 & 3;
                    }
                }
            }
        }
    L_1f8964:
        t39 = *G<u32>(fr + 0xa4);
        cnd_1f8964 = t39 != (r7 + 0x1c);
        r0 = t39;
        r7 = r7 + 0x1c;
        if (cnd_1f8964) goto L_1f86b0;
    }
    return r0;
}

// 0x1f8984: machine-generated draft
// not decompiled yet: sub_1F8654, sub_1F8FC4, sub_20D49C, sub_2C2F84, sub_2DB98C, sub_2DE960, sub_2EBF18
GFUNC(0x1f8984, u32, sub_1F8984, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t8{}, t9{};
    bool cnd_1f89d8{}, cnd_1f8a6c{}, cnd_1f8a94{}, cnd_1f8b64{}, cnd_1f8b90{}, cnd_1f8c1c{}, cnd_1f8c90{}, cnd_1f8ca8{}, cnd_1f8cb4{}, cnd_1f8cc4{}, cnd_1f8cd0{}, cnd_1f8cdc{}, cnd_1f8cec{}, cnd_1f8cfc{}, cnd_1f8d08{}, cnd_1f8d14{}, cnd_1f8d24{}, cnd_1f8d30{}, cnd_1f8d3c{}, cnd_1f8e0c{}, cnd_1f8e84{}, cnd_1f8ec0{};
    u32 fl_1f8c7ca{}, fl_1f8c7cb{}, fl_1f8c90a{}, fl_1f8c90b{}, fl_1f8ceca{}, fl_1f8cecb{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 16) = r0;
    *G<u32>(fr + 20) = r1;
    *G<u32>(fr + 24) = r2;
    t1 = (u32)sub_2DE960(r1);
    *G<u16>(r0 + 0xa8c8) = *G<u32>(t1 + 4);
    *G<u16>(r0) = 0;
    *G<u16>(r0 + 2) = 0;
    *G<u16>(r0 + 4) = 0;
    *G<u16>(r0 + 6) = 0;
    t3 = (u32)sub_2C2F84(fr + 0, r1);
    t4 = *G<u32>(fr + 0);
    t5 = *G<u32>(fr + 4);
    r6 = r0;
    r11 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = r0 + 0xa800;
    r8 = r0 + 4;
    r0 = t4;
    r1 = t5;
    if (t5 != t4) {
    L_1f89d8:
        t6 = (u32)(s32)*G<s16>(r8);
        t7 = (u32)(s32)*G<s16>(r0 + 4);
        t8 = (u32)(s32)*G<s16>(r0 + 6);
        t9 = (u32)(s32)*G<s16>(r8 + 2);
        *G<u16>(r8) = (((s32)t6 > (s32)t7) ? t6 : t7);
        *G<u16>(r8 + 2) = (((s32)t9 > (s32)t8) ? t9 : t8);
        t10 = *G<u32>(fr + 4);
        cnd_1f89d8 = t10 != (r0 + 0xc);
        r3 = t9;
        r2 = (((s32)t6 > (s32)t7) ? t6 : t7);
        r1 = t10;
        r0 = r0 + 0xc;
        if (cnd_1f89d8) goto L_1f89d8;
    }
    *G<u16>(r8) = *G<u16>(r8) + 2;
    *G<u16>(r8 + 2) = *G<u16>(r8 + 2) + 2;
    t13 = *G<u16>(r6 + 6);
    t14 = *G<u16>(r6 + 2);
    t15 = *G<u16>(r6);
    t16 = *G<u16>(r6 + 4);
    r0 = (t13 - t14) + 1;
    r9 = 0;
    r1 = (t16 - t15) + 1;
    r2 = t15;
    r8 = ((t13 - t14) + 1) & 0xff;
    r5 = ((t16 - t15) + 1) & 0xff;
    if ((((t13 - t14) + 1) & 0xff) > 0) {
    L_1f8a5c:
        r4 = 0;
        r7 = ((r5 > 0) ? (r9 + (r9 << 3)) : r7);
        if (r5 > 0) {
        L_1f8a6c:
            t17 = r6 + ((((r4 << 4) - r4) + (((r4 << 4) - r4) << 3)) << 3);
            t18 = (u32)sub_20D49C((t17 + (r7 << 2)) + 8);
            cnd_1f8a6c = r5 > ((r4 + 1) & 0xff);
            r0 = r4 + 1;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_1f8a6c) goto L_1f8a6c;
        }
        cnd_1f8a94 = r8 > ((r9 + 1) & 0xff);
        r0 = r9 + 1;
        r9 = (r9 + 1) & 0xff;
        if (cnd_1f8a94) goto L_1f8a5c;
    }
    t19 = (u32)sub_2C2F84(fr + 0, r11);
    t20 = *G<u32>(fr + 0);
    t21 = *G<u32>(fr + 4);
    t22 = ((t21 != t20) ? (((t21 != t20) ? (r6 + 0xa800) : r4) + 0xcd) : ((t21 != t20) ? (r6 + 0xa800) : r4));
    r1 = t21;
    r0 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x530640;
    r5 = 1;
    r4 = t22;
    r7 = ((t21 != t20) ? 0 : r7);
    if (t21 != t20) {
    L_1f8ad0:
        t23 = (u32)(s32)*G<s16>(r0 + 4);
        t24 = (u32)(s32)*G<s16>(r0 + 6);
        t25 = *G<u32>(r0);
        t26 = r6 + ((((t23 << 4) - t23) + (((t23 << 4) - t23) << 3)) << 3);
        *G<u8>((t26 + ((t24 + (t24 << 3)) << 2)) + 8) = t25 + 1;
        t27 = *G<u8>(r0 + 8);
        *G<u8>((t26 + ((t24 + (t24 << 3)) << 2)) + 9) = (*G<u8>((t26 + ((t24 + (t24 << 3)) << 2)) + 9) & 0xfffffffc) | (t27 & 3);
        t29 = *G<u8>(r0 + 9);
        t30 = (((t29 != 0x7a) && (t29 != 0)) ? ((((t29 == 0x7a) || (t29 == 0)) ? 0 : t29) - 0x60) : (((t29 == 0x7a) || (t29 == 0)) ? 0 : t29));
        *G<u8>((t26 + ((t24 + (t24 << 3)) << 2)) + 0xb) = t30;
        t31 = *G<u8>((t26 + ((t24 + (t24 << 3)) << 2)) + 0xa);
        *G<u8>((t26 + ((t24 + (t24 << 3)) << 2)) + 0xa) = t31 | 2;
        t32 = *G<u8>(r10 + 0xcd);
        r1 = (t26 + ((t24 + (t24 << 3)) << 2)) + 8;
        r2 = t32;
        r3 = t31 | 2;
        r12 = t27 & 3;
        if (t32 == 0) {
            t33 = *G<u8>(r1);
            r1 = t33 - 0x10;
            if ((t33 - 0x10) <= 0xc) {
                *G<u8>(r4) = r5;
                t34 = *G<u32>(r8);
                t35 = *G<u8>(t34 + 0x405);
                if (t35 == 2) { *G<u8>(t34 + 0x405) = r7; }
                r1 = t34;
                r2 = t35;
            }
        }
        t36 = *G<u32>(fr + 4);
        cnd_1f8b64 = t36 != (r0 + 0xc);
        r1 = t36;
        r0 = r0 + 0xc;
        if (cnd_1f8b64) goto L_1f8ad0;
    }
    t37 = *G<u32>(r8);
    t38 = *G<u8>(t37 + 0x405);
    r0 = t37;
    r1 = t38;
    if (t38 == 2) {
        r1 = 0x1b0071dc + r11;
        if ((0x1b0071dc + r11) != 0) {
            cnd_1f8b90 = r1 != 0x35547a10;
            r2 = 0x35547a10;
            r1 = r1 - 0x35547a10;
            if (cnd_1f8b90) goto L_1f8ba4;
        }
        *G<u8>(r0 + 0x405) = 0;
        r1 = 0;
    }
L_1f8ba4:
    t39 = (u32)sub_2DB98C(fr + 8, r11);
    t40 = *G<u32>(fr + 0xc);
    t41 = *G<u32>(fr + 8);
    r1 = 0;
    r0 = t40;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t41;
    if (t40 != t41) {
    L_1f8bc0:
        t42 = (u32)(s32)*G<s16>(r4 + 0x10);
        t43 = (u32)(s32)*G<s16>(r4 + 0x12);
        t44 = r6 + ((((t42 << 4) - t42) + (((t42 << 4) - t42) << 3)) << 3);
        *G<u32>((t44 + ((t43 + (t43 << 3)) << 2)) + 0x28) = *G<u32>(r4);
        *G<u32>((t44 + ((t43 + (t43 << 3)) << 2)) + 0x18) = *G<u32>(r4 + 4);
        *G<u32>((t44 + ((t43 + (t43 << 3)) << 2)) + 0x1c) = *G<u32>(r4 + 8);
        *G<u8>((t44 + ((t43 + (t43 << 3)) << 2)) + 0x21) = *G<u8>(r4 + 0x15) + 1;
        t49 = *G<u8>(r4 + 0x14);
        r0 = t49;
        r1 = t43 + (t43 << 3);
        r7 = (t44 + ((t43 + (t43 << 3)) << 2)) + 8;
        if (t49 != 4) {
            r1 = ((r0 == 5) ? 2 : r1);
            if (r0 == 5) goto L_1f8c30;
            cnd_1f8c1c = (r0 - 0x13) > 0x1b;
            r1 = (((r0 - 0x13) > 0x1b) ? 0 : r1);
            r0 = r0 - 0x13;
            if (cnd_1f8c1c) goto L_1f8c30;
        }
        r1 = 1;
    L_1f8c30:
        *G<u8>(r7 + 0x18) = r1;
        t50 = *G<u8>(r4 + 0x14);
        r0 = t50 - 0xb;
        switch (t50 - 0xb) {
            case 0: goto L_1f8c5c;
            case 1: goto L_1f8c64;
            case 2: goto L_1f8c6c;
            case 3: goto L_1f8c74;
            case 4: goto L_1f8c7c;
        }
        goto L_1f8d48;
    L_1f8c5c:
        r0 = 1;
        goto L_1f8d4c;
    L_1f8c64:
        r0 = 2;
        goto L_1f8d4c;
    L_1f8c6c:
        r0 = 3;
        goto L_1f8d4c;
    L_1f8c74:
        r0 = 4;
        goto L_1f8d4c;
    L_1f8c7c:
        t51 = *G<u8>(r4 + 0x16);
        fl_1f8c7ca = t51;
        fl_1f8c7cb = 0x28;
        r0 = ((t51 == 0x28) ? 0xc : t51);
        if (t51 == 0x28) goto L_1f8d4c;
        if ((s32)fl_1f8c7ca <= (s32)fl_1f8c7cb) {
            cnd_1f8c90 = r0 == 0x14;
            fl_1f8c90a = r0;
            fl_1f8c90b = 0x14;
            r0 = ((r0 == 0x14) ? 8 : r0);
            if (cnd_1f8c90) goto L_1f8d4c;
            if ((s32)fl_1f8c90a <= (s32)fl_1f8c90b) {
                if (r0 == 5) goto L_1f8d4c;
                cnd_1f8ca8 = r0 == 0xa;
                r0 = ((r0 == 0xa) ? 6 : r0);
                if (cnd_1f8ca8) goto L_1f8d4c;
                cnd_1f8cb4 = r0 == 0xf;
                r0 = ((r0 == 0xf) ? 7 : r0);
                if (cnd_1f8cb4) goto L_1f8d4c;
                goto L_1f8d48;
            }
            cnd_1f8cc4 = r0 == 0x19;
            r0 = ((r0 == 0x19) ? 9 : r0);
            if (cnd_1f8cc4) goto L_1f8d4c;
            cnd_1f8cd0 = r0 == 0x1e;
            r0 = ((r0 == 0x1e) ? 0xa : r0);
            if (cnd_1f8cd0) goto L_1f8d4c;
            cnd_1f8cdc = r0 == 0x23;
            r0 = ((r0 == 0x23) ? 0xb : r0);
            if (cnd_1f8cdc) goto L_1f8d4c;
        } else {
            cnd_1f8cec = r0 == 0x46;
            fl_1f8ceca = r0;
            fl_1f8cecb = 0x46;
            r0 = ((r0 == 0x46) ? 0x10 : r0);
            if (cnd_1f8cec) goto L_1f8d4c;
            if ((s32)fl_1f8ceca <= (s32)fl_1f8cecb) {
                cnd_1f8cfc = r0 == 0x2d;
                r0 = ((r0 == 0x2d) ? 0xd : r0);
                if (cnd_1f8cfc) goto L_1f8d4c;
                cnd_1f8d08 = r0 == 0x32;
                r0 = ((r0 == 0x32) ? 0xe : r0);
                if (cnd_1f8d08) goto L_1f8d4c;
                cnd_1f8d14 = r0 == 0x3c;
                r0 = ((r0 == 0x3c) ? 0xf : r0);
                if (cnd_1f8d14) goto L_1f8d4c;
            } else {
                cnd_1f8d24 = r0 == 0x50;
                r0 = ((r0 == 0x50) ? 0x11 : r0);
                if (cnd_1f8d24) goto L_1f8d4c;
                cnd_1f8d30 = r0 == 0x5a;
                r0 = ((r0 == 0x5a) ? 0x12 : r0);
                if (cnd_1f8d30) goto L_1f8d4c;
                cnd_1f8d3c = r0 == 0x63;
                r0 = ((r0 == 0x63) ? 0x13 : r0);
                if (cnd_1f8d3c) goto L_1f8d4c;
            }
        }
    L_1f8d48:
        r0 = 0;
    L_1f8d4c:
        *G<u8>(r7 + 0x1a) = r0;
        t52 = *G<u8>(r4 + 0x14);
        r0 = t52;
        switch (t52) {
            case 0: goto L_1f8e20;
            case 1: goto L_1f8e20;
            case 2: goto L_1f8dac;
            case 3: goto L_1f8db4;
            case 4: goto L_1f8dbc;
            case 5: goto L_1f8dbc;
            case 6: goto L_1f8dc4;
            case 7: goto L_1f8dcc;
            case 8: goto L_1f8dd4;
            case 9: goto L_1f8ddc;
            case 10: goto L_1f8de4;
            case 11: goto L_1f8dec;
            case 12: goto L_1f8dec;
            case 13: goto L_1f8dec;
            case 14: goto L_1f8dec;
            case 15: goto L_1f8dec;
            case 16: goto L_1f8df4;
            case 17: goto L_1f8dfc;
            case 18: goto L_1f8e04;
        }
        goto L_1f8e0c;
    L_1f8dac:
        r0 = 5;
        goto L_1f8e24;
    L_1f8db4:
        r0 = 0xd;
        goto L_1f8e24;
    L_1f8dbc:
        r0 = 2;
        goto L_1f8e24;
    L_1f8dc4:
        r0 = 3;
        goto L_1f8e24;
    L_1f8dcc:
        r0 = 4;
        goto L_1f8e24;
    L_1f8dd4:
        r0 = 6;
        goto L_1f8e24;
    L_1f8ddc:
        r0 = 7;
        goto L_1f8e24;
    L_1f8de4:
        r0 = 8;
        goto L_1f8e24;
    L_1f8dec:
        r0 = 0;
        goto L_1f8e24;
    L_1f8df4:
        r0 = 0xa;
        goto L_1f8e24;
    L_1f8dfc:
        r0 = 0xb;
        goto L_1f8e24;
    L_1f8e04:
        r0 = 0xc;
        goto L_1f8e24;
    L_1f8e0c:
        cnd_1f8e0c = ((r0 & 0xff) - 0x13) <= 0x1b;
        r1 = (r0 & 0xff) - 0x13;
        r0 = ((((r0 & 0xff) - 0x13) > 0x1b) ? ((r0 & 0xff) - 0x3d) : (r0 & 0xff));
        if (cnd_1f8e0c) goto L_1f8e24;
    L_1f8e20:
        r0 = 1;
    L_1f8e24:
        t53 = *G<u8>(r7);
        *G<u8>(r7 + 0x1b) = r0;
        r2 = t53;
        if (t53 == 5) {
            t54 = *G<u8>(r7 + 0x1c);
            *G<u8>(r7 + 0x1c) = t54 | 1;
            r0 = t54;
            r1 = t54 | 1;
        }
        t55 = *G<u8>(r7 + 2);
        r0 = t55;
        if ((t55 & 1) == 0) {
            t57 = (u32)sub_2EBF18();
            t58 = (u32)sub_2DB98C(fr + 0, r11);
            t59 = *G<u32>(fr + 0);
            t60 = *G<u32>(fr + 4);
            r0 = t59;
            r1 = t60;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t57;
            if (t60 != t59) {
            L_1f8e78:
                t61 = *G<u32>(r0);
                r1 = t61;
                if (t61 == r5) goto L_1f8eb4;
                t62 = *G<u32>(fr + 4);
                cnd_1f8e84 = t62 != (r0 + 0x1c);
                r1 = t62;
                r0 = r0 + 0x1c;
                if (cnd_1f8e84) goto L_1f8e78;
            }
            t64 = (u32)sub_2EBF18();
            if (t64 == 0) { t65 = *G<u8>(r4 + 0x14); }
            r0 = ((t64 == 0) ? t65 : t64);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((t64 != 0) || (((t64 == 0) ? t65 : t64) != 1)) goto L_1f8ec0;
        L_1f8eb4:
            t66 = *G<u8>(r7 + 2);
            *G<u8>(r7 + 2) = t66 | 1;
            r0 = t66 | 1;
        }
    L_1f8ec0:
        t67 = *G<u32>(fr + 0xc);
        cnd_1f8ec0 = t67 != (r4 + 0x1c);
        r0 = t67;
        r4 = r4 + 0x1c;
        if (cnd_1f8ec0) goto L_1f8bc0;
    }
    t68 = *G<u8>(r10 + 0xcd);
    r0 = t68;
    if (t68 == 0) {
        t69 = (u32)sub_1F8654(r6, r11, 0, r3);
        return sub_1F8FC4(r6, *G<u32>(fr + 0x18));
    }
    return r0;
}

// 0x1f8f10: machine-generated draft
GFUNC(0x1f8f10, u32, sub_1F8F10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1f8f98{}, cnd_1f8fa8{};
    t1 = *G<u8>(0xa8cd + r0);
    if (t1 != 0) return r0;
    r1 = t1;
    t2 = *G<u16>(r0 + 4);
    t3 = *G<u16>(r0);
    t4 = *G<u16>(r0 + 6);
    t5 = *G<u16>(r0 + 2);
    r1 = t5;
    r2 = (t4 - t5) + 1;
    r12 = (u32)(s32)(s16)((t2 - t3) + 1);
    r3 = t5 & 0xff;
    r5 = (u32)(s32)(s16)((t4 - t5) + 1);
    r6 = (((s32)(t5 & 0xff) < (s32)(u32)(s32)(s16)((t4 - t5) + 1)) ? 6 : r6);
    if ((s32)(t5 & 0xff) < (s32)(u32)(s32)(s16)((t4 - t5) + 1)) {
    L_1f8f5c:
        t6 = *G<u16>(r0);
        r1 = t6 & 0xff;
        r4 = (((s32)(t6 & 0xff) < (s32)r12) ? (r3 + (r3 << 3)) : r4);
        if ((s32)(t6 & 0xff) < (s32)r12) {
        L_1f8f70:
            t7 = r0 + ((((r1 << 4) - r1) + (((r1 << 4) - r1) << 3)) << 3);
            t8 = *G<u8>((t7 + (r4 << 2)) + 8);
            r2 = (t7 + (r4 << 2)) + 8;
            r7 = t8;
            if (t8 == 7) {
                t9 = *G<u8>(r2 + 2);
                if ((t9 & 2) == 0) { *G<u8>(r2) = r6; }
                r7 = t9;
            }
            cnd_1f8f98 = (s32)((r1 + 1) & 0xff) < (s32)r12;
            r1 = (r1 + 1) & 0xff;
            if (cnd_1f8f98) goto L_1f8f70;
        }
        cnd_1f8fa8 = (s32)((r3 + 1) & 0xff) < (s32)r5;
        r1 = r3 + 1;
        r3 = (r3 + 1) & 0xff;
        if (cnd_1f8fa8) goto L_1f8f5c;
    }
    return r0;
}

// 0x1f8fc4: machine-generated draft
GFUNC(0x1f8fc4, u32, sub_1F8FC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1f9210{}, cnd_1f92c0{}, cnd_1f92d0{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    t1 = *G<u16>(r0 + 4);
    t2 = *G<u16>(r0);
    t3 = *G<u16>(r0 + 2);
    t4 = *G<u16>(r0 + 6);
    *G<u32>(fr + 4) = (u32)(s32)(s16)((t4 - t3) + 1);
    r1 = (u32)(s32)(s16)((t4 - t3) + 1);
    r2 = t3;
    r8 = (u32)(s32)(s16)((t1 - t2) + 1);
    r3 = t3 & 0xff;
    if ((s32)(t3 & 0xff) < (s32)(u32)(s32)(s16)((t4 - t3) + 1)) {
        *G<u32>(fr + 0) = r1 - 1;
        *G<u32>(fr + 8) = r8 - 2;
        r14 = r1 - 2;
        r11 = r8 - 1;
        r1 = r8 - 2;
    L_1f901c:
        t5 = *G<u16>(r0);
        r1 = t5;
        r2 = t5 & 0xff;
        if ((s32)(t5 & 0xff) < (s32)r8) {
            r4 = r3 + (r3 << 3);
            r12 = r3 - 1;
            r1 = r3 + 1;
            r10 = (r3 + 2) + ((r3 + 2) << 3);
            r5 = (r3 - 1) + ((r3 - 1) << 3);
            r6 = (r3 + 1) + ((r3 + 1) << 3);
        L_1f9048:
            t6 = r0 + ((((r2 << 4) - r2) + (((r2 << 4) - r2) << 3)) << 3);
            t7 = *G<u8>((t6 + (r4 << 2)) + 8);
            r12 = (t6 + (r4 << 2)) + 8;
            r9 = t6;
            r7 = t7;
            if (!((t7 != 7) && (t7 != 0))) {
                if ((s32)r3 < (s32)r14) {
                    if (r2 != 0) {
                        t8 = (((r2 - 1) << 4) - (r2 - 1)) + ((((r2 - 1) << 4) - (r2 - 1)) << 3);
                        t9 = *G<u8>(((r0 + (t8 << 3)) + (r10 << 2)) + 8);
                        r7 = t9;
                        if ((t9 != 7) && (t9 != 0)) goto L_1f92c0;
                    }
                    t10 = *G<u8>((r9 + (r10 << 2)) + 8);
                    r7 = t10;
                    if ((t10 != 7) && (t10 != 0)) goto L_1f92c0;
                    if ((s32)r2 < (s32)r11) {
                        t11 = (((r2 + 1) << 4) - (r2 + 1)) + ((((r2 + 1) << 4) - (r2 + 1)) << 3);
                        t12 = *G<u8>(((r0 + (t11 << 3)) + (r10 << 2)) + 8);
                        r7 = t12;
                        if ((t12 != 7) && (t12 != 0)) goto L_1f92c0;
                    }
                }
                if (r2 != 0) {
                    t13 = (((r2 - 1) << 4) - (r2 - 1)) + ((((r2 - 1) << 4) - (r2 - 1)) << 3);
                    t14 = *G<u8>(((r0 + (t13 << 3)) + (r4 << 2)) + 8);
                    r7 = r0 + (t13 << 3);
                    r1 = t14;
                    if ((t14 != 7) && (t14 != 0)) goto L_1f92c0;
                    t15 = *G<u8>((r7 + (r5 << 2)) + 8);
                    r1 = t15;
                    if (((r3 != 0) && (t15 != 7)) && (t15 != 0)) goto L_1f92c0;
                    t16 = *G<u32>(fr + 0);
                    t17 = *G<u8>((r7 + (r6 << 2)) + 8);
                    r1 = r7 + (r6 << 2);
                    r7 = t17;
                    if ((s32)r3 < (s32)t16) {
                        if ((r7 != 7) && (r7 != 0)) goto L_1f92c0;
                    }
                    t18 = *G<u32>(fr + 0x10);
                    r7 = t18;
                    if (!((t18 != 0) ? (r2 <= 1) : (t18 <= 0))) {
                        t19 = (((r2 - 2) << 4) - (r2 - 2)) + ((((r2 - 2) << 4) - (r2 - 2)) << 3);
                        t20 = *G<u8>(((r0 + (t19 << 3)) + (r4 << 2)) + 8);
                        r7 = r0 + (t19 << 3);
                        r1 = t20;
                        if ((t20 != 7) && (t20 != 0)) goto L_1f92c0;
                        t21 = *G<u8>((r7 + (r5 << 2)) + 8);
                        r1 = t21;
                        if (((r3 != 0) && (t21 != 7)) && (t21 != 0)) goto L_1f92c0;
                        t22 = *G<u32>(fr + 0);
                        t23 = *G<u8>((r7 + (r6 << 2)) + 8);
                        r1 = r7 + (r6 << 2);
                        r7 = t23;
                        if ((s32)r3 < (s32)t22) {
                            if ((r7 != 7) && (r7 != 0)) goto L_1f92c0;
                        }
                    }
                }
                if ((s32)r2 < (s32)r11) {
                    t24 = (((r2 + 1) << 4) - (r2 + 1)) + ((((r2 + 1) << 4) - (r2 + 1)) << 3);
                    t25 = *G<u8>(((r0 + (t24 << 3)) + (r4 << 2)) + 8);
                    r7 = t25;
                    r1 = r0 + (t24 << 3);
                    if ((t25 != 7) && (t25 != 0)) goto L_1f92c0;
                    t26 = *G<u8>((r1 + (r5 << 2)) + 8);
                    r7 = t26;
                    if (((r3 != 0) && (t26 != 7)) && (t26 != 0)) goto L_1f92c0;
                    t27 = *G<u32>(fr + 0);
                    r7 = *G<u8>((r1 + (r6 << 2)) + 8);
                    r1 = r1 + (r6 << 2);
                    if ((s32)r3 < (s32)t27) {
                        if ((r7 != 7) && (r7 != 0)) goto L_1f92c0;
                    }
                    t29 = *G<u32>(fr + 0x10);
                    if (t29 != 0) { t30 = *G<u32>(fr + 8); }
                    cnd_1f9210 = ((t29 != 0) ? ((s32)((t29 != 0) ? t30 : r1) <= (s32)r2) : ((s32)t29 <= (s32)0));
                    r7 = t29;
                    r1 = ((t29 != 0) ? t30 : r1);
                    if (!(cnd_1f9210)) {
                        t31 = (((r2 + 2) << 4) - (r2 + 2)) + ((((r2 + 2) << 4) - (r2 + 2)) << 3);
                        t32 = *G<u8>(((r0 + (t31 << 3)) + (r4 << 2)) + 8);
                        r7 = r0 + (t31 << 3);
                        r1 = t32;
                        if ((t32 != 7) && (t32 != 0)) goto L_1f92c0;
                        t33 = *G<u8>((r7 + (r5 << 2)) + 8);
                        r1 = t33;
                        if (((r3 != 0) && (t33 != 7)) && (t33 != 0)) goto L_1f92c0;
                        t34 = *G<u32>(fr + 0);
                        t35 = *G<u8>((r7 + (r6 << 2)) + 8);
                        r1 = r7 + (r6 << 2);
                        r7 = t35;
                        if ((s32)r3 < (s32)t34) {
                            if ((r7 != 7) && (r7 != 0)) goto L_1f92c0;
                        }
                    }
                }
                t36 = *G<u8>((r9 + (r5 << 2)) + 8);
                r7 = t36;
                if (!(((r3 != 0) && (t36 != 7)) && (t36 != 0))) {
                    t37 = *G<u32>(fr + 0);
                    r7 = *G<u8>((r9 + (r6 << 2)) + 8);
                    r9 = t37;
                    if ((s32)r3 < (s32)t37) {
                        if ((r7 != 7) && (r7 != 0)) goto L_1f92c0;
                    }
                    *G<u8>(r12) = 0;
                    r7 = 0;
                }
            }
        L_1f92c0:
            cnd_1f92c0 = (s32)((r2 + 1) & 0xff) < (s32)r8;
            r1 = r2 + 1;
            r2 = (r2 + 1) & 0xff;
            if (cnd_1f92c0) goto L_1f9048;
        }
        t39 = *G<u32>(fr + 4);
        cnd_1f92d0 = (s32)((r3 + 1) & 0xff) < (s32)t39;
        r1 = t39;
        r3 = (r3 + 1) & 0xff;
        if (cnd_1f92d0) goto L_1f901c;
    }
    return r0;
}

// 0x1f92ec: machine-generated draft
// not decompiled yet: sub_1F8628, sub_2C2F64, sub_31F1A0
GFUNC(0x1f92ec, u32, sub_1F92EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_31F1A0(r0 + 8, 0x20d4fc, 0x24, 0x4b0);
    *G<u8>(0xa8d0 + (t1 - 8)) = 1;
    t2 = (u32)sub_1F8628(t1 + 0xa8cc);
    *G<u16>(t2 - 0xa8d4) = 0;
    *G<u16>(t2 - 0xa8d2) = 0;
    *G<u16>(t2 - 0xa8d0) = 0;
    *G<u16>(t2 - 0xa8ce) = 0;
    *G<u16>(0xa8c8 + (t2 - 0xa8d4)) = 0;
    *G<u8>((0xa8c8 | (u32)((s32)0xa8c8 >> 0xc)) + (t2 - 0xa8d4)) = 0;
    *G<u8>(0xa8cb + (t2 - 0xa8d4)) = 3;
    *G<u8>(0xa8cc + (t2 - 0xa8d4)) = 0;
    *G<u8>((0xa8cc | (u32)((s32)0xa8cc >> 0xd)) + (t2 - 0xa8d4)) = 0;
    *G<u8>((0xa8cc | (u32)((s32)0xa8cc >> 0xc)) + (t2 - 0xa8d4)) = 0;
    *G<u8>(0xa8cf + (t2 - 0xa8d4)) = 0;
    t3 = (u32)sub_2C2F64(t2);
    return t2 - 0xa8d4;
}

// 0x1f939c: machine-generated draft
GFUNC(0x1f939c, u32, sub_1F939C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    bool cnd_1f9458{};
    t1 = *G<u8>(r0 + 0x14);
    r0 = t1;
    switch (t1) {
        case 0: goto L_1f9468;
        case 1: goto L_1f9468;
        case 2: goto L_1f93f8;
        case 3: goto L_1f9400;
        case 4: goto L_1f9408;
        case 5: goto L_1f9408;
        case 6: goto L_1f9410;
        case 7: goto L_1f9418;
        case 8: goto L_1f9420;
        case 9: goto L_1f9428;
        case 10: goto L_1f9430;
        case 11: goto L_1f9438;
        case 12: goto L_1f9438;
        case 13: goto L_1f9438;
        case 14: goto L_1f9438;
        case 15: goto L_1f9438;
        case 16: goto L_1f9440;
        case 17: goto L_1f9448;
        case 18: goto L_1f9450;
    }
    goto L_1f9458;
L_1f93f8:
    r0 = 5;
L_1f93fc:
    return r0;
L_1f9400:
    return 0xd;
L_1f9408:
    return 2;
L_1f9410:
    return 3;
L_1f9418:
    return 4;
L_1f9420:
    return 6;
L_1f9428:
    return 7;
L_1f9430:
    return 8;
L_1f9438:
    return 0;
L_1f9440:
    return 0xa;
L_1f9448:
    return 0xb;
L_1f9450:
    return 0xc;
L_1f9458:
    cnd_1f9458 = (r0 - 0x13) <= 0x1b;
    r1 = r0 - 0x13;
    r0 = (((r0 - 0x13) > 0x1b) ? (r0 - 0x3d) : r0);
    if (cnd_1f9458) goto L_1f93fc;
L_1f9468:
    return 1;
}

// 0x1f9470: machine-generated draft
// not decompiled yet: sub_2C2DD4, sub_2C2DF4, sub_2C2E90
GFUNC(0x1f9470, u32, sub_1F9470, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2C2E90(7, 0);
    t2 = (u32)sub_2C2DF4(0, r0 + 0x824);
    return sub_2C2DD4();
}

// 0x1f94a4: machine-generated draft
// not decompiled yet: sub_2C2EE8, sub_2C8BA4, sub_2F6674, sub_2FE15C, sub_322234
GFUNC(0x1f94a4, u32, sub_1F94A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t5{}, t6{}, t7{};
    *G<u32>(r0) = 0xffffffff;
    *G<u8>(r0 + 4) = 2;
    t1 = (u32)sub_322234(r0 + 8, 0x78);
    t3 = (u32)sub_2C2EE8(r0 + 8, 0x2f);
    t5 = (u32)sub_2FE15C();
    t6 = (u32)sub_2F6674(r0 + 8, (u32)(s32)(s8)t5);
    t7 = (u32)sub_2C8BA4(r0 + 8);
    *G<u8>(r0 + 4) = 4;
    return 4;
}

// 0x1f9510: machine-generated draft
// not decompiled yet: sub_2C2EE8, sub_2C8BA4, sub_2F6674, sub_322234
GFUNC(0x1f9510, u32, sub_1F9510, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    r4 = r0;
    r2 = 0xffffffff;
    r0 = 2;
    if (r1 != 0) {
        if (r1 == 1) goto L_1f957c;
    }
    *G<u32>(r4) = r2;
    *G<u8>(r4 + 4) = r0;
    t1 = (u32)sub_322234(r4 + 8, 0x78);
    t3 = (u32)sub_2C2EE8(r4 + 8, 0x30);
    t4 = (u32)sub_2F6674(r4 + 8, 1);
    t5 = (u32)sub_2C8BA4(r4 + 8);
    r6 = 1;
    r5 = 0x30;
    r1 = 0;
    r0 = 5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1f9574:
    *G<u8>(r4 + 4) = r0;
    return r0;
L_1f957c:
    *G<u32>(r4) = r2;
    *G<u8>(r4 + 4) = r0;
    t6 = (u32)sub_322234(r4 + 8, 0x78);
    t8 = (u32)sub_2C2EE8(r4 + 8, 0x31);
    t9 = (u32)sub_2F6674(r4 + 8, 1);
    t10 = (u32)sub_2C8BA4(r4 + 8);
    r6 = 1;
    r5 = 0x31;
    r1 = 0;
    r0 = 6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1f9574;
}

// 0x1f95c8: machine-generated draft
// not decompiled yet: sub_2C2DAC
GFUNC(0x1f95c8, u32, sub_1F95C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t1 = (u32)sub_2C2DAC(fr + 4);
    if (t1 == 0) { *G<u32>(r0) = ((t1 == 0) ? 0xffffffff : t1); }
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t1 == 0) ? 0xffffffff : t1);
    if (t1 != 0) {
        t2 = *G<u32>(fr + 4);
        *G<u32>(r4) = t2;
        *G<u8>(r4 + 4) = 1;
        *G<u8>(r4 + 5) = *G<u8>(0x52ef98);
        t4 = *G<u8>(0x52ef99);
        *G<u8>(r4 + 6) = t4;
        r1 = t2;
        r0 = t4;
    }
    return r0;
}

// 0x1f9620: machine-generated draft
// not decompiled yet: sub_2DA73C, sub_2DB034, sub_322234
GFUNC(0x1f9620, u32, sub_1F9620, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t11{}, t3{}, t4{};
    const Frame fr(88);   // 88 bytes of locals
    *G<u32>(r0) = 0xffffffff;
    *G<u8>(r0 + 4) = 2;
    t1 = (u32)sub_322234(r0 + 8, 0x78);
    t3 = (u32)sub_2DB034(fr + 0x38, r1 + 2);
    t4 = *G<u8>(r1);
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x24) = 0;
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x2c) = 0;
    *G<u32>(fr + 0x30) = 0;
    *G<u32>(fr + 0x34) = 0;
    *G<u32>(fr + 0x10) = *G<u32>(r1 + 0x16);
    *G<u32>(fr + 0x14) = *G<u32>(r1 + 0x1a);
    *G<u32>(fr + 0x18) = *G<u32>(r1 + 0x1e);
    *G<u32>(fr + 0x1c) = *G<u32>(r1 + 0x22);
    *G<u32>(fr + 0x20) = *G<u32>(r1 + 0x26);
    t10 = *G<u32>(r1 + 0x2a);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0x24) = t10;
    *G<u32>(fr + 8) = 0;
    t11 = (u32)sub_2DA73C(r0 + 8, fr + 0x38, t4, fr + 0x10, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t11;
}

// 0x1f96dc: machine-generated draft
// not decompiled yet: sub_2F67FC, sub_2F68A8
EXTRA_RESULTS(0x1f96dc, 2)
GFUNC(0x1f96dc, u32, sub_1F96DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1f9704{};
    const Frame fr(24);   // 24 bytes of locals
    r5 = r0;
    r4 = 0;
L_1f96ec:
    t1 = (u32)sub_2F68A8(r5 + 8, r4 & 0xff);
    t2 = xr.r1;
    r1 = t2;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) {
        cnd_1f9704 = (s32)(r4 + 1) < (s32)5;
        r4 = r4 + 1;
        if (cnd_1f9704) goto L_1f96ec;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t3 = (u32)sub_2F67FC(r5 + 8, fr + 0, 0);
        t4 = xr.r1;
        r0 = t3;
        r2 = 0;
        r1 = t4;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) goto L_1f9774;
        t5 = *G<u16>(fr + 0);
        r0 = t5;
        if (t5 == 0) {
            t6 = *G<u16>(fr + 2);
            if (t6 == 0) { t7 = *G<u16>(fr + 4); }
            r0 = ((t6 == 0) ? t7 : t6);
            if (!((t6 != 0) || (((t6 == 0) ? t7 : t6) != 0))) {
                t8 = *G<u16>(fr + 6);
                if (t8 == 0) { t9 = *G<u16>(fr + 8); }
                r0 = ((t8 == 0) ? t9 : t8);
                if ((t8 == 0) && (((t8 == 0) ? t9 : t8) == 0)) goto L_1f9774;
            }
        }
    }
    r0 = 1;
L_1f9774:
    return (xr.r1 = r1, r0);
}

// 0x1f977c: machine-generated draft
// not decompiled yet: sub_2F6A00, sub_2FD250, sub_2FDFAC, sub_309A20
GFUNC(0x1f977c, u32, sub_1F977C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t6{}, t8{};
    t1 = *G<u8>(r0 + 0x13);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(0x4ec440);
        t3 = (u32)sub_2FD250(r5 + 8);
        t5 = *G<u32>(*G<u32>(t2 + 0x18c));
        if (t5 > t3) { *G<u32>(t2 + 0x194) = t3; }
        if (t5 > t3) { *G<u8>(t2 + 0x19c) = ((t5 > t3) ? 1 : t5); }
        t6 = (u32)sub_309A20(t2 + 0x188, ((t5 <= t3) ? 0xffffffff : t3));
        *G<u32>(t2 + 0x198) = t6;
        t8 = *G<u16>(t6 + 4);
        r0 = t6;
        r4 = t2 + 0x188;
        r1 = t8;
        r14 = 0;
        r2 = 0;
        if (t8 != 0) {
            t10 = (u32)sub_2FDFAC(0, r1, 1, 0);
            return sub_2F6A00(r5 + 8, 0xff);
        }
    }
    return r0;
}

// 0x1f9810: machine-generated draft
// not decompiled yet: sub_202408, sub_2C2D78, sub_2C2DD4, sub_2C2DF4, sub_2C2E90, sub_2DFB24, sub_2F64EC, sub_2F6548, sub_2F6674, sub_2F67FC, sub_2F68A8, sub_2F6A00, sub_2FD250, sub_2FDFAC, sub_2FEFC4, sub_309A20, sub_3CB81C, sub_3FB064
GFUNC(0x1f9810, u32, sub_1F9810, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t25{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t41{}, t43{}, t45{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_1f9890{}, cnd_1f98e8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0 + 4);
    r5 = r0;
    r0 = t1;
    if (t1 == 1) {
        t2 = *G<u8>(r5 + 5);
        r0 = t2;
        r1 = t2 - 2;
        if ((t2 - 2) > 4) {
            r7 = 0x530640;
            r6 = 0;
            if (r0 == 0) {
                *G<u32>(fr + 0) = r6;
                *G<u32>(fr + 4) = r6;
                *G<u32>(fr + 8) = r6;
                t3 = (u32)sub_2F67FC(r5 + 8, fr + 0, 0);
                t4 = xr.r1;
                r2 = 0;
                r1 = t4;
                r0 = t3;
                r3 = 0;
                r14 = 0;
                r4 = ((t3 != 0) ? 0 : r4);
                r8 = ((t3 != 0) ? (fr + 0) : r8);
                if (t3 != 0) {
                L_1f9874:
                    t5 = *G<u16>(r8 + (r4 << 1));
                    r0 = r8 + (r4 << 1);
                    r1 = t5;
                    if (t5 != 0) {
                        t7 = (u32)sub_3FB064(0, r1);
                        r0 = t7;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    cnd_1f9890 = (s32)(r4 + 1) < (s32)5;
                    r4 = r4 + 1;
                    if (cnd_1f9890) goto L_1f9874;
                    t8 = (u32)sub_2F64EC(r5 + 8);
                    r0 = t8;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            r8 = 0x49de28;
            r4 = 0;
        L_1f98ac:
            t9 = (u32)sub_2F68A8(r5 + 8, r4 & 0xff);
            t10 = xr.r1;
            r1 = t10;
            r0 = t9;
            r2 = t9 >> 1;
            r3 = 0;
            r14 = 0;
            if ((t9 >> 1) != 0) {
                t13 = (u32)sub_2FDFAC(0, *G<u32>(r8 + (r4 << 2)), r2, 0);
                t15 = (u32)sub_2F6548(r5 + 8, r4 & 0xff, 0);
                r0 = t15;
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r14 = 0;
            }
            cnd_1f98e8 = (s32)(r4 + 1) < (s32)5;
            r4 = r4 + 1;
            if (cnd_1f98e8) goto L_1f98ac;
            t16 = *G<u8>(r5 + 0x13);
            r0 = t16;
            if (t16 != 0) {
                t17 = *G<u32>(0x4ec440);
                t18 = (u32)sub_2FD250(r5 + 8);
                t20 = *G<u32>(*G<u32>(t17 + 0x18c));
                if (t20 > t18) { *G<u32>(t17 + 0x194) = t18; }
                if (t20 > t18) { *G<u8>(t17 + 0x19c) = ((t20 > t18) ? 1 : t20); }
                t21 = (u32)sub_309A20(t17 + 0x188, ((t20 <= t18) ? 0xffffffff : t18));
                *G<u32>(t17 + 0x198) = t21;
                t23 = *G<u16>(t21 + 4);
                r0 = t21;
                r4 = t17 + 0x188;
                r1 = t23;
                r14 = 0;
                r2 = 0;
                if (t23 != 0) {
                    t25 = (u32)sub_2FDFAC(0, r1, 1, 0);
                    t27 = (u32)sub_2F6A00(r5 + 8, 0xff);
                    r0 = t27;
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r14 = 0;
                }
            }
            t28 = *G<u8>(r5 + 6);
            t30 = (u32)sub_2C2E90(*G<u8>(r5 + 5), t28);
            t32 = (u32)sub_202408((u32)(u16)*G<u32>(r5));
            t33 = (u32)sub_2C2DD4();
            t34 = *G<u8>(r5 + 0x62);
            r1 = 0;
            r0 = t34 & 7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((t34 & 7) != 3) {
                if (!((r0 == 1) || (r0 == 2))) {
                    t35 = (u32)sub_2DFB24(r5 + 8);
                    r0 = t35;
                    r14 = 0;
                    if ((s32)t35 < (s32)0) goto L_1f9a1c;
                }
                *G<u8>(r5 + 5) = 4;
                *G<u8>(r5 + 6) = r6;
                t37 = (u32)sub_2FEFC4(0, 0, r5, 0, f0, f1, 0, 0, f2, f3);
                t38 = (u32)sub_2C2D78(r5 + 8);
                t39 = *G<u8>(r5 + 6);
                t41 = (u32)sub_2C2E90(*G<u8>(r5 + 5), t39);
                t43 = (u32)sub_2C2DF4((u32)(u16)*G<u32>(r5), r5 + 8);
                return sub_2C2DD4();
            }
            t45 = (u32)sub_3CB81C(0, 1);
            r0 = t45;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_1f9a1c:
            *G<u8>(r5 + 4) = r6;
            return sub_2F6674(r5 + 8, 0);
        }
    }
    return r0;
}

// 0x1f9a48: machine-generated draft
// not decompiled yet: sub_1E15A8, sub_2C29D8, sub_2C2DAC, sub_2C2DD4, sub_2C2E90, sub_2F6148, sub_2FD2E8, sub_2FD2FC
GFUNC(0x1f9a48, u32, sub_1F9A48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(160);   // 160 bytes of locals
    t1 = *G<u8>(r0 + 4);
    r5 = r0;
    r7 = r1;
    r6 = r2;
    r0 = t1;
    if (!((t1 != 1) || (r1 != 0))) {
        t2 = *G<u8>(r5 + 5);
        r0 = t2;
        if (t2 == 0) {
            t3 = (u32)sub_2C2E90(r7, 0);
            t4 = (u32)sub_2FD2FC(fr + 0x14);
            t5 = (u32)sub_2FD2E8(t4 + 0x28);
            *G<u32>(fr + 0) = r6;
            t6 = (u32)sub_2C2DAC(fr + 0);
            if (t6 == 0) { *G<u32>(t5 - 0x34) = ((t6 == 0) ? 0xffffffff : t6); }
            r1 = 0;
            r0 = ((t6 == 0) ? 0xffffffff : t6);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t5 - 0x34;
            if (t6 != 0) {
                *G<u32>(r4) = *G<u32>(fr + 0);
                *G<u8>(r4 + 4) = 1;
                *G<u8>(r4 + 5) = *G<u8>(0x52ef98);
                *G<u8>(r4 + 6) = *G<u8>(0x52ef99);
                t10 = (u32)sub_2C29D8(r4 + 8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
                t11 = (u32)sub_1E15A8(r4 + 8);
                r1 = 0;
                r0 = t11;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t12 = (u32)sub_2C2DD4();
            *G<u8>(fr + 0xd) = *G<u8>(r5 + 5);
            *G<u32>(fr + 8) = *G<u32>(r5);
            *G<u8>(r5 + 5) = r7;
            *G<u32>(r5) = r6;
            t15 = (u32)sub_2F6148(fr + 8, 1, 0, r3, f0, f1, 0, 0, f2, f3);
            t16 = (u32)sub_2F6148(r5, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t16;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
        }
    }
    return r0;
}

// 0x1f9b38: machine-generated draft
// not decompiled yet: sub_1DDACC, sub_2C8BA4, sub_2F6674, sub_2FE15C, sub_322234
GFUNC(0x1f9b38, u32, sub_1F9B38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t4{}, t6{}, t7{};
    bool cnd_1f9b38{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    *G<u32>(r0) = 0xffffffff;
    *G<u8>(r0 + 4) = 2;
    t2 = (u32)sub_322234(r0 + 8, 0x78);
    t4 = (u32)sub_1DDACC(r0 + 8, r1, r3, t1);
    cnd_1f9b38 = (s32)r2 > (s32)0;
    r4 = r0;
    r8 = r1;
    r6 = t1;
    r5 = r2;
    r7 = r3;
    r14 = 0;
    r1 = 0;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    if (!(cnd_1f9b38)) {
        t6 = (u32)sub_2FE15C();
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (u32)(s32)(s8)t6;
    } else {
        r5 = (((s32)r5 > (s32)0x63) ? 0x63 : r5);
    }
    t7 = (u32)sub_2F6674(r4 + 8, r5);
    return sub_2C8BA4(r4 + 8);
}

// 0x1f9bc8: machine-generated draft
// not decompiled yet: sub_17E4A8, sub_2C2EE8, sub_2C8BA4, sub_2F6674, sub_322234
GFUNC(0x1f9bc8, u32, sub_1F9BC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    r4 = r0;
    r5 = r1;
    r0 = 0x2f;
    if ((s32)r1 >= (s32)0) {
        if ((s32)r5 < (s32)r0) goto L_1f9bf4;
    }
    t1 = (u32)sub_17E4A8();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t1;
L_1f9bf4:
    *G<u32>(r4) = 0xffffffff;
    *G<u8>(r4 + 4) = 2;
    t2 = (u32)sub_322234(r4 + 8, 0x78);
    t4 = (u32)sub_2C2EE8(r4 + 8, r5);
    t5 = (u32)sub_2F6674(r4 + 8, 1);
    t6 = (u32)sub_2C8BA4(r4 + 8);
    *G<u8>(r4 + 4) = 3;
    *G<u32>(r4) = 0;
    return r5;
}

// 0x1f9c50: machine-generated draft
GFUNC(0x1f9c50, u32, sub_1F9C50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0) = 0xa;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0x10) = 0;
    return r0;
}

// 0x1f9c70: machine-generated draft
GFUNC(0x1f9c70, u32, sub_1F9C70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + 4;
}

// 0x1f9c78: machine-generated draft
// not decompiled yet: sub_1E28C8
GFUNC(0x1f9c78, u32, sub_1F9C78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1E28C8(*G<u32>(0x540c70), r1, r2);
}

// 0x1f9c88: machine-generated draft
// not decompiled yet: sub_312598, sub_31F064, sub_31F0A4
GFUNC(0x1f9c88, u32, sub_1F9C88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t3{};
    const Frame fr(48, 8);   // 40 bytes of locals, 2 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    t1 = *G<u32>(0x540c80);
    t2 = *G<u32>(fr + 0x28);
    t3 = *G<float>(fr + 0x2c);
    t4 = (u32)sub_312598(t1, 0, r2, r3);
    t5 = (u32)sub_31F0A4(fr + 0, 0, 0, 0);
    t6 = *G<u32>(((t2 >= 0x400) ? (r0 + 0x10) : ((t2 < 0x400) ? (r0 + 0x14) : t5)));
    if (t6 != 0) { *G<u32>(t6 + 0x20) = t4; }
    t7 = *G<u32>(((t2 >= 0x400) ? (r0 + 0x10) : ((t2 < 0x400) ? (r0 + 0x14) : t5)));
    *G<u32>(t4 + 0x20) = 0;
    *G<u32>(t4 + 0x1c) = t7;
    *G<u32>(t4) = t2;
    *G<u16>(t4 + 6) = 0;
    *G<u8>(t4 + 8) = 0;
    *G<u8>(t4 + 9) = 0;
    *G<u32>(t4 + 0xc) = r1;
    *G<u32>(t4 + 0x10) = r2;
    *G<u32>(t4 + 0x14) = r3;
    *G<float>(t4 + 0x18) = t3;
    *G<u32>(((t2 >= 0x400) ? (r0 + 0x10) : ((t2 < 0x400) ? (r0 + 0x14) : t5))) = t4;
    t8 = (u32)sub_31F064(fr + 0, 0, t7, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t4;
}

// 0x1f9d28: machine-generated draft
GFUNC(0x1f9d28, u32, sub_1F9D28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = r1;
    *G<u32>(r0 + 8) = r2;
    return r0 + 4;
}

// 0x1f9d34: machine-generated draft
// not decompiled yet: sub_1E2AE8
GFUNC(0x1f9d34, u32, sub_1F9D34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 t1{}, t2{}, t3{};
    bool cnd_1f9d4c{};
    t1 = *G<u32>(r0 + 0xc);
    r0 = t1;
    if (t1 != 0) {
    L_1f9d40:
        t2 = *G<u32>(r0);
        r3 = t2;
        if (t2 == r1) {
            cnd_1f9d4c = r0 != 0;
            r0 = ((r0 != 0) ? 1 : r0);
            if (cnd_1f9d4c) goto L_1f9d74;
        } else {
            t3 = *G<u32>(r0 + 0x10);
            r0 = t3;
            if (t3 != 0) goto L_1f9d40;
        }
    }
    return sub_1E2AE8(*G<u32>(0x540c70), r1, 0, 0, f0, f1, 0, 0, f2, f3, 0, 0, f4, f5);
L_1f9d74:
    return r0;
}

// 0x1f9d7c: machine-generated draft
// not decompiled yet: sub_31E80C, sub_31E8B4, sub_320DD4
GFUNC(0x1f9d7c, u32, sub_1F9D7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    r4 = r0;
    r6 = 0x5408e8;
    r5 = r1;
L_1f9d8c:
    t1 = (u32)sub_31E8B4(r4, r5, r2, r3);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t2 = *G<u8>(r0 + 8);
        r0 = t2;
        if (t2 == 0) goto L_1f9dc4;
    }
    t4 = (u32)sub_320DD4(*G<u32>(r6));
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1f9d8c;
L_1f9dc4:
    t5 = (u32)sub_31E8B4(r4, r5, r2, r3);
    t6 = *G<u8>(t5 + 9);
    r1 = t5;
    r0 = (((t6 & 2) == 0) ? 1 : t6);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t6 & 2) != 0) {
        t7 = (u32)sub_31E80C(r4, r1, 0, r3, f0);
        r2 = 0;
        r0 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1f9dfc: machine-generated draft
// not decompiled yet: sub_31EAA4, sub_31F064, sub_31F0A4, sub_3204C0
GFUNC(0x1f9dfc, u32, sub_1F9DFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1f9e24{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0);
    *G<u32>(r0) = t1 + 1;
    if ((t1 + 1) >= 0x400) { *G<u32>(r0) = 1; }
    t2 = *G<u32>(r0);
    r5 = r0;
    r8 = 1;
    r9 = 0x4a1394;
    r4 = t2;
    r0 = t1 + 1;
L_1f9e24:
    t3 = (u32)sub_31F0A4(fr + 0, 0, r2, r3);
    if (r4 < 0x400) { t4 = *G<u32>(r5 + 0x14); }
    if (r4 >= 0x400) { t5 = *G<u32>(r5 + 0x10); }
    cnd_1f9e24 = ((r4 >= 0x400) ? t5 : ((r4 < 0x400) ? t4 : r6)) == 0;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((r4 >= 0x400) ? t5 : ((r4 < 0x400) ? t4 : r6));
    if (!(cnd_1f9e24)) {
    L_1f9e40:
        t6 = *G<u32>(r6);
        r1 = t6;
        if (t6 == r4) {
            t7 = *G<u32>(fr + 0);
            r0 = t7;
            if ((s32)t7 >= (s32)0x11) {
                t8 = *G<u32>(r9);
                t9 = (u32)sub_31EAA4(r0);
                t10 = os_set_priority(t8, t9);
                if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_3204C0(t10, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
                if ((t10 >> 0x1f) != 0) { t12 = xr.r1; }
                r7 = t8;
                r0 = (((t10 >> 0x1f) != 0) ? t11 : t10);
                r1 = (((t10 >> 0x1f) != 0) ? t12 : (t10 >> 0x1f));
                r14 = 0;
            }
            if (r6 == 0) goto L_1f9eb0;
            t13 = *G<u32>(r5);
            *G<u32>(r5) = t13 + 1;
            if ((t13 + 1) >= 0x400) { *G<u32>(r5) = r8; }
            t14 = *G<u32>(r5);
            r0 = t13 + 1;
            r4 = t14;
            goto L_1f9e24;
        }
        t15 = *G<u32>(r6 + 0x1c);
        r6 = t15;
        if (t15 != 0) goto L_1f9e40;
    }
    t16 = (u32)sub_31F064(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1f9eb0:
    return r4;
}

// 0x1f9ebc: machine-generated draft
GFUNC(0x1f9ebc, u32, sub_1F9EBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1f9ec0: machine-generated draft
GFUNC(0x1f9ec0, u32, sub_1F9EC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1f9ec4: machine-generated draft
GFUNC(0x1f9ec4, u32, sub_1F9EC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1f9ec8: machine-generated draft
GFUNC(0x1f9ec8, u32, sub_1F9EC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1f9ecc: machine-generated draft
GFUNC(0x1f9ecc, u32, sub_1F9ECC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1f9ed0: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1f9ed0, u32, sub_1F9ED0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1f9ed4: machine-generated draft
// not decompiled yet: sub_31FEB0, sub_31FFF4
GFUNC(0x1f9ed4, u32, sub_1F9ED4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t3{}, t4{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_31FEB0(r0 + 0x10, fr + 0, r1, r2);
    if ((s32)(t1 & 0x80000000) >= (s32)0) { t3 = *G<u32>(fr + 0); }
    r3 = 0;
    r2 = 0;
    r1 = t1 & 0x80000000;
    r0 = (((s32)(t1 & 0x80000000) >= (s32)0) ? t3 : t1);
    r14 = 0;
    if ((s32)(t1 & 0x80000000) < (s32)0) {
        r1 = (r0 & 0x3fc00) >> 0xa;
        if (((r0 & 0x3fc00) >> 0xa) == 0x11) {
            r2 = (r0 << 0x16) >> 0x16;
            if ((s32)((r0 << 0x16) >> 0x16) >= (s32)0x64) {
                if ((s32)r2 <= (s32)0xb3) goto L_1f9fdc;
            }
        }
        if (r1 == 0x11) {
            r2 = (r0 << 0x16) >> 0x16;
            if ((s32)((r0 << 0x16) >> 0x16) >= (s32)0xb4) {
                if ((s32)r2 <= (s32)0xc7) goto L_1f9fdc;
            }
        }
        if (r1 == 0x11) {
            r3 = 0x186;
            r2 = (r0 << 0x16) >> 0x16;
            if ((s32)((r0 << 0x16) >> 0x16) >= (s32)0x186) {
                if ((s32)r2 < (s32)0x190) goto L_1f9fdc;
            }
        }
        if (r1 != 0x11) goto L_1f9fb0;
        r2 = (r0 << 0x16) >> 0x16;
        if ((s32)((r0 << 0x16) >> 0x16) < (s32)0xe6) goto L_1f9fb0;
        if ((s32)r2 >= (s32)0x154) goto L_1f9fb0;
        if ((s32)r2 < (s32)0x118) goto L_1f9fdc;
        r1 = 0x1f9f98;
        r2 = r0 >> 0x1f;
        if ((r0 >> 0x1f) == 0) goto L_1f9fdc;
    L_1f9f9c:
        t4 = (u32)sub_31FFF4(r0, r1);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1f9fdc;
    L_1f9fb0:
        if (r1 == 0x11) {
            r1 = (r0 << 0x16) >> 0x16;
            if ((s32)((r0 << 0x16) >> 0x16) >= (s32)0xc8) {
                if ((s32)r1 <= (s32)0xdb) goto L_1f9fdc;
            }
        }
        r1 = 0x1f9fd8;
        r2 = r0 >> 0x1f;
        if ((r0 >> 0x1f) != 0) goto L_1f9f9c;
    L_1f9fdc:
        *G<u32>(fr + 0) = 0;
        r0 = 0;
    }
    return r0;
}

// 0x1f9fec: machine-generated draft
// not decompiled yet: sub_3130B4, sub_31FFF4
GFUNC(0x1f9fec, u32, sub_1F9FEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = r2;
    t1 = (u32)sub_3130B4(r0 + 0x10, 0, r1, (u32)((s32)r1 >> 0x1f), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r0 = (((s32)(t1 & 0x80000000) >= (s32)0) ? 1 : t1);
    r1 = t1 & 0x80000000;
    r14 = 0;
    if ((s32)(t1 & 0x80000000) < (s32)0) {
        r1 = (r0 & 0x3fc00) >> 0xa;
        if (((r0 & 0x3fc00) >> 0xa) == 0x11) {
            r2 = (r0 << 0x16) >> 0x16;
            if ((s32)((r0 << 0x16) >> 0x16) >= (s32)0x154) {
                if ((s32)r2 < (s32)0x168) goto L_1fa0d0;
            }
        }
        if (r1 == 0x11) {
            r2 = (r0 << 0x16) >> 0x16;
            if ((s32)((r0 << 0x16) >> 0x16) >= (s32)0x168) {
                r3 = 0x185;
                if ((s32)r2 <= (s32)0x185) goto L_1fa0d0;
            }
        }
        if (r1 == 0x11) {
            r3 = 0x186;
            r2 = (r0 << 0x16) >> 0x16;
            if ((s32)((r0 << 0x16) >> 0x16) >= (s32)0x186) {
                if ((s32)r2 < (s32)0x190) goto L_1fa0d0;
            }
        }
        if (r1 != 0x11) goto L_1fa0c4;
        r1 = (r0 << 0x16) >> 0x16;
        if ((s32)((r0 << 0x16) >> 0x16) < (s32)0xe6) goto L_1fa0c4;
        if ((s32)r1 >= (s32)0x154) goto L_1fa0c4;
        r1 = 0x1fa0ac;
        r2 = r0 >> 0x1f;
        if ((r0 >> 0x1f) == 0) goto L_1fa0d0;
    L_1fa0b0:
        t2 = (u32)sub_31FFF4(r0, r1);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1fa0d0;
    L_1fa0c4:
        r1 = 0x1fa0cc;
        r2 = r0 >> 0x1f;
        if ((r0 >> 0x1f) != 0) goto L_1fa0b0;
    L_1fa0d0:
        r0 = 0;
    }
    return r0;
}

// 0x1fa0a0: machine-generated draft
// not decompiled yet: sub_31FFF4
GFUNC(0x1fa0a0, u32, sub_1FA0A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    bool fc_1fa0a0_ge{};
    if (fc_1fa0a0_ge) goto L_1fa0c4;
    r1 = 0x1fa0ac;
    r2 = r0 >> 0x1f;
    if ((r0 >> 0x1f) == 0) goto L_1fa0d0;
L_1fa0b0:
    t1 = (u32)sub_31FFF4(r0, r1);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1fa0d0;
L_1fa0c4:
    r1 = 0x1fa0cc;
    r2 = r0 >> 0x1f;
    if ((r0 >> 0x1f) != 0) goto L_1fa0b0;
L_1fa0d0:
    return 0;
}

// 0x1fa0e0: machine-generated draft
GFUNC(0x1fa0e0, u32, sub_1FA0E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4c8038;
    *G<u8>(r0 + 4) = 0;
    *G<u8>(r0 + 5) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    t1 = *G<u32>(0x4cd748);
    *G<u32>(r0 + 8) = t1;
    t2 = *G<u32>(t1 - 0x30);
    *G<u32>((r0 + 8) + t2) = *G<u32>(0x4cd768);
    *G<u32>(r0 + 0xc) = *G<u32>(0x4cd76c);
    *G<u32>(r0) = 0x4c9d28;
    return r0;
}

// 0x1fa14c: machine-generated draft
// not decompiled yet: sub_31EE28, sub_321AB0
GFUNC(0x1fa14c, u32, sub_1FA14C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_31EE28(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1fa15c: machine-generated draft
// not decompiled yet: sub_1C0B50
GFUNC(0x1fa15c, u32, sub_1FA15C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_1fa188{};
    t1 = *G<u32>(r0 + 0xc);
    if (t1 > 0) { t2 = *G<u32>(r0 + 4); }
    r12 = ((t1 > 0) ? t2 : r0);
    r4 = t1;
    r3 = 0;
    r0 = 0;
    if (t1 > 0) {
    L_1fa17c:
        t3 = *G<u32>(r12 + (r3 << 2));
        r5 = t3;
        if (t3 == 0) goto L_1fa19c;
        cnd_1fa188 = r4 > (r3 + 1);
        r3 = r3 + 1;
        if (cnd_1fa188) goto L_1fa17c;
    }
L_1fa194:
    return sub_1C0B50(r0, r1);
L_1fa19c:
    r0 = r12 + (r3 << 2);
    goto L_1fa194;
}

// 0x1fa1a4: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_31F940
GFUNC(0x1fa1a4, u32, sub_1FA1A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0 + 8) = r1;
    t1 = (u32)sub_31F940(8 + (((r1 << 3) - r1) << 2), 0, 0, r3);
    r4 = r0;
    r8 = 8;
    r6 = r1;
    r5 = r2;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0x1c;
        *G<u32>(r0 + 4) = r6;
        t2 = (u32)sub_31F1A0(r0 + 8, 0x3eb4d8, 0x1c, r6);
        r0 = t2;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4) = r0;
    *G<u32>(r4 + 0xc) = r5;
    t3 = (u32)sub_31F940(r8 + (r5 << 2), 0, 0, r3);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 != 0) {
        *G<u32>(r0) = 4;
        *G<u32>(r0 + 4) = r5;
        t4 = (u32)sub_31F1A0(r0 + 8, 0x1c0bc8, 4, r5);
        r0 = t4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 4) = r0;
    return r0;
}

// 0x1fa244: machine-generated draft
// not decompiled yet: sub_2C2870, sub_2EDFAC, sub_2F132C, sub_2F142C, sub_2F58AC, sub_2F82F4, sub_2F97E8, sub_2FD338, sub_303FB4, sub_305DA8, sub_30616C, sub_306500, sub_30A1B4, sub_3F0FC4
GFUNC(0x1fa244, u32, sub_1FA244, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t26{}, t27{}, t28{}, t31{}, t32{}, t33{}, t34{}, t37{}, t39{}, t5{}, t7{}, t8{}, t9{};
    t2 = (u32)sub_2F82F4();
    t5 = (u32)sub_3F0FC4(*G<u32>(0x4e7eb4));
    r5 = 0x530640;
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x4e7eb4;
    r4 = t2;
    f16 = 0.20000000298023224f;
    if (t5 != 0) {
        t7 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
        t8 = *G<u32>(t7);
        r0 = t8;
        r1 = 1;
        r14 = 0;
        if (t8 != 5) goto L_1fa2e0;
    }
    t9 = (u32)sub_30616C(2);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 == 0) {
        t10 = (u32)sub_306500(0);
        t11 = (u32)sub_306500(r4);
        r0 = t11;
        r1 = 0;
        r14 = 0;
    }
    t13 = (u32)sub_2C2870(*G<u32>(r6), 0, r2, r3, 0.0f, 0.0f, 0, 0, f2, f3);
    t14 = (u32)sub_2FD338(0x21a7, 0, 0, 0, f16, 0.0f);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1fa2e0:
    t15 = (u32)sub_303FB4(0x1a0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t17 = (u32)sub_2F97E8(0x1bed, 0, 0, 0, f16, 0.0f);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r4 == 0xf) goto L_1fa350;
    if (r4 == 0x10) goto L_1fa3a0;
    if (r4 == 0x11) goto L_1fa3f0;
    if (r4 == 0x12) goto L_1fa440;
    t19 = (u32)sub_2F58AC(*G<u32>(r5) + 0x404, 0xe55ddd6c, 0xb1ea814b, r3);
    r0 = t19;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_1fa33c:
    return sub_2EDFAC(4, 0);
L_1fa350:
    t20 = (u32)sub_30A1B4(0x1e, 0);
    t21 = (u32)sub_2F132C(0xf, 0, 0);
    t22 = (u32)sub_2F142C(0xf, 1, 0);
    t25 = (u32)sub_2F58AC(*G<u32>(r5) + 0x404, 0x72a2e26c, 0x722e0d0a, 0);
    r1 = 0;
    r0 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1fa33c;
L_1fa3a0:
    t26 = (u32)sub_30A1B4(0x1f, 0);
    t27 = (u32)sub_2F132C(0x10, 0, 0);
    t28 = (u32)sub_2F142C(0x10, 0x1c, 0);
    t31 = (u32)sub_2F58AC(*G<u32>(r5) + 0x404, 0xd9ca162e, 0x3f4cfe8a, 0);
    r1 = 0;
    r0 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1fa33c;
L_1fa3f0:
    t32 = (u32)sub_30A1B4(0x20, 0);
    t33 = (u32)sub_2F132C(0x11, 0, 0);
    t34 = (u32)sub_2F142C(0x11, 0x19, 0);
    t37 = (u32)sub_2F58AC(*G<u32>(r5) + 0x404, 0x183e456d, 0x6281c744, 0);
    r1 = 0;
    r0 = t37;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1fa33c;
L_1fa440:
    t39 = (u32)sub_2F58AC(*G<u32>(r5) + 0x404, 0x5b66fa4d, 0xbd64e392, r3);
    r0 = t39;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1fa33c;
}

// 0x1fa4a4: machine-generated draft
GFUNC(0x1fa4a4, u32, sub_1FA4A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1fa4a8: machine-generated draft
// not decompiled yet: sub_307B40
GFUNC(0x1fa4a8, u32, sub_1FA4A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_307B40(r0, 0x1200000);
    *G<u32>(t1) = 0x4c9d38;
    return t1;
}

// 0x1fa4c4: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1fa4c4, u32, sub_1FA4C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1fa4c8: machine-generated draft
// not decompiled yet: sub_2C27A4, sub_2E6794, sub_2EE344, sub_2EE500, sub_2EE7A0, sub_2EE858, sub_2EE8C4, sub_2EEA3C, sub_2F4BA4, sub_2F9844, sub_2FD338, sub_303FB4, sub_304448, sub_306494, sub_307AA8, sub_307ADC, sub_307F4C, sub_30804C, sub_30845C, sub_308494, sub_309358
GFUNC(0x1fa4c8, u32, sub_1FA4C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = (u32)sub_307ADC(0x3a);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_303FB4(0x5c, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        return sub_2C27A4(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    }
    t5 = (u32)sub_309358(0x3a);
    t6 = (u32)sub_307F4C(r4 + 0x19c, t5);
    t8 = (u32)sub_306494();
    t9 = (u32)sub_30845C(fr + 4, t8, 0, 0, f0);
    *G<u32>(fr + 0) = 0;
    t10 = (u32)sub_2EE7A0(fr + 4, r4 + 0x19c, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
    t11 = (u32)sub_2F4BA4(fr + 4);
    t12 = (u32)sub_308494(0xf);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f19 = 0.0f;
    f16 = 1.0f;
    f17 = 900.0f;
    f18 = 0.20000000298023224f;
    r5 = r4 + 0x100;
    if (t12 == 4) goto L_1fa654;
    t14 = (u32)sub_306494();
    t15 = (u32)sub_30845C(fr + 0x20, t14, 0, 0, f0);
    t16 = (u32)sub_2F9844(fr + 0x20, 1, 0, 0, f16, f19, 0, 0, f2, f3);
    t17 = (u32)sub_2E6794(fr + 0x20, 1, 0, 0, 0.0f);
    t18 = (u32)sub_304448(r5);
    t19 = (u32)sub_2EEA3C(r5, 0, 0, 0);
    t20 = (u32)sub_2EE8C4(r5, 2, 0, 0, f17, f16);
    t21 = (u32)sub_2EE858(r5, 0, 0, 0, 0.0f, 0.0f);
    t22 = (u32)sub_30804C(fr + 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_2FD338(0x1cfb, 0, 0, 0, f18, 0.0f);
    t25 = (u32)sub_2EE500(r4 + 0x100, 2, 0, 0, f16);
    t26 = (u32)sub_2EE858(r4 + 0x100, 0, 0, 0, 0.0f, 0.0f);
    t27 = (u32)sub_2EE344(r4 + 0x100);
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1fa640:
    t28 = (u32)sub_30804C(fr + 4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t28;
L_1fa654:
    t30 = (u32)sub_306494();
    t31 = (u32)sub_30845C(fr + 0x20, t30, 0, 0, f0);
    t32 = (u32)sub_2F9844(fr + 0x20, 1, 0, 0, f16, f19, 0, 0, f2, f3);
    t33 = (u32)sub_2E6794(fr + 0x20, 1, 0, 0, 0.0f);
    t34 = (u32)sub_304448(r5);
    t35 = (u32)sub_2EEA3C(r5, 0, 0, 0);
    t36 = (u32)sub_2EE8C4(r5, 2, 0, 0, f17, f16);
    t37 = (u32)sub_2EE858(r5, 0, 0, 0, 0.0f, 0.0f);
    t38 = (u32)sub_30804C(fr + 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t40 = (u32)sub_2FD338(0x1cfc, 0, 0, 0, f18, 0.0f);
    t41 = (u32)sub_2EE500(r4 + 0x100, 2, 0, 0, f16);
    t42 = (u32)sub_2EE858(r4 + 0x100, 0, 0, 0, 0.0f, 0.0f);
    t43 = (u32)sub_2EE344(r4 + 0x100);
    t44 = (u32)sub_303FB4(0x5c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t46 = (u32)sub_307AA8(0x3a, 1);
    t47 = (u32)sub_2C27A4(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t47;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1fa640;
}

// 0x1fa760: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x1fa760, u32, sub_1FA760, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{};
    *G<u32>(r0) = 0x4c9d58;
    t1 = (u32)sub_309284(r0 + 0x19c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2EE220(t1 - 0x9c, 0, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_2F9694(t3 - 0x100, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t4, 0, 0, 0);
}

// 0x1fa78c: machine-generated draft
// not decompiled yet: sub_2C26C0, sub_2D0314, sub_2D05C4, sub_308494
GFUNC(0x1fa78c, u32, sub_1FA78C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_308494(0xf);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 4) {
        *G<u32>(r4 + 0x28) = 0x1cfd;
        return sub_2D0314(r4, 0, r2, r3);
    }
    t4 = (u32)sub_2D05C4(0, 1);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_2C26C0(r4, 0, r2, r3);
        return t5;
    }
    *G<u32>(r4 + 0x28) = 0x1cfe;
    return sub_2D0314(r4, 0, r2, r3);
}

// 0x1fa800: machine-generated draft
// not decompiled yet: sub_2C26C0, sub_2D0314, sub_2D05C4, sub_308494
GFUNC(0x1fa800, u32, sub_1FA800, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_308494(0xf);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 4) {
        *G<u32>(r4 + 0x28) = 0x1cfd;
        return sub_2D0314(r4, 0, r2, r3);
    }
    t4 = (u32)sub_2D05C4(0, 1);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_2C26C0(r4, 0, r2, r3);
        return t5;
    }
    *G<u32>(r4 + 0x28) = 0x1cff;
    return sub_2D0314(r4, 0, r2, r3);
}

// 0x1fa874: machine-generated draft
// not decompiled yet: sub_2C26C0, sub_2D0314, sub_2D05C4, sub_308494
GFUNC(0x1fa874, u32, sub_1FA874, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_308494(0xf);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 4) {
        *G<u32>(r4 + 0x28) = 0x1cfd;
        return sub_2D0314(r4, 0, r2, r3);
    }
    t4 = (u32)sub_2D05C4(0, 1);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_2C26C0(r4, 0, r2, r3);
        return t5;
    }
    *G<u32>(r4 + 0x28) = 0x1d00;
    return sub_2D0314(r4, 0, r2, r3);
}

// 0x1fa8e4: machine-generated draft
// not decompiled yet: sub_2C26C0, sub_2D0314, sub_2D05C4, sub_308494
GFUNC(0x1fa8e4, u32, sub_1FA8E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_308494(0xf);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 4) {
        *G<u32>(r4 + 0x28) = 0x1cfd;
        return sub_2D0314(r4, 0, r2, r3);
    }
    t4 = (u32)sub_2D05C4(0, 1);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_2C26C0(r4, 0, r2, r3);
        return t5;
    }
    *G<u32>(r4 + 0x28) = 0x1d01;
    return sub_2D0314(r4, 0, r2, r3);
}

// 0x1fa958: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1fa958, u32, sub_1FA958, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1fa980: machine-generated draft
// not decompiled yet: sub_2C27A4, sub_2E6794, sub_2EE344, sub_2EE500, sub_2EE7A0, sub_2EE858, sub_2EE8C4, sub_2EEA3C, sub_2F4BA4, sub_2F9844, sub_2FD338, sub_303FB4, sub_304448, sub_306494, sub_307AA8, sub_307ADC, sub_307F4C, sub_30804C, sub_30845C, sub_308494, sub_309358
GFUNC(0x1fa980, u32, sub_1FA980, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = (u32)sub_307ADC(0x2f);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_303FB4(0x5c, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        return sub_2C27A4(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    }
    t5 = (u32)sub_309358(0x2f);
    t6 = (u32)sub_307F4C(r4 + 0x19c, t5);
    t8 = (u32)sub_306494();
    t9 = (u32)sub_30845C(fr + 4, t8, 0, 0, f0);
    *G<u32>(fr + 0) = 0;
    t10 = (u32)sub_2EE7A0(fr + 4, r4 + 0x19c, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
    t11 = (u32)sub_2F4BA4(fr + 4);
    t12 = (u32)sub_308494(0x10);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f19 = 0.0f;
    f16 = 1.0f;
    f17 = 900.0f;
    f18 = 0.20000000298023224f;
    r5 = r4 + 0x100;
    if (t12 == 4) goto L_1fab0c;
    t14 = (u32)sub_306494();
    t15 = (u32)sub_30845C(fr + 0x20, t14, 0, 0, f0);
    t16 = (u32)sub_2F9844(fr + 0x20, 1, 0, 0, f16, f19, 0, 0, f2, f3);
    t17 = (u32)sub_2E6794(fr + 0x20, 1, 0, 0, 0.0f);
    t18 = (u32)sub_304448(r5);
    t19 = (u32)sub_2EEA3C(r5, 0, 0, 0);
    t20 = (u32)sub_2EE8C4(r5, 2, 0, 0, f17, f16);
    t21 = (u32)sub_2EE858(r5, 0, 0, 0, 0.0f, 0.0f);
    t22 = (u32)sub_30804C(fr + 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_2FD338(0x20a1, 0, 0, 0, f18, 0.0f);
    t25 = (u32)sub_2EE500(r4 + 0x100, 2, 0, 0, f16);
    t26 = (u32)sub_2EE858(r4 + 0x100, 0, 0, 0, 0.0f, 0.0f);
    t27 = (u32)sub_2EE344(r4 + 0x100);
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1faaf8:
    t28 = (u32)sub_30804C(fr + 4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t28;
L_1fab0c:
    t30 = (u32)sub_306494();
    t31 = (u32)sub_30845C(fr + 0x20, t30, 0, 0, f0);
    t32 = (u32)sub_2F9844(fr + 0x20, 1, 0, 0, f16, f19, 0, 0, f2, f3);
    t33 = (u32)sub_2E6794(fr + 0x20, 1, 0, 0, 0.0f);
    t34 = (u32)sub_304448(r5);
    t35 = (u32)sub_2EEA3C(r5, 0, 0, 0);
    t36 = (u32)sub_2EE8C4(r5, 2, 0, 0, f17, f16);
    t37 = (u32)sub_2EE858(r5, 0, 0, 0, 0.0f, 0.0f);
    t38 = (u32)sub_30804C(fr + 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t40 = (u32)sub_2FD338(0x20a2, 0, 0, 0, f18, 0.0f);
    t41 = (u32)sub_2EE500(r4 + 0x100, 2, 0, 0, f16);
    t42 = (u32)sub_2EE858(r4 + 0x100, 0, 0, 0, 0.0f, 0.0f);
    t43 = (u32)sub_2EE344(r4 + 0x100);
    t44 = (u32)sub_303FB4(0x5c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t46 = (u32)sub_307AA8(0x2f, 1);
    t47 = (u32)sub_2C27A4(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t47;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1faaf8;
}

// 0x1fac18: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x1fac18, u32, sub_1FAC18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{};
    *G<u32>(r0) = 0x4c9dac;
    t1 = (u32)sub_309284(r0 + 0x19c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2EE220(t1 - 0x9c, 0, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_2F9694(t3 - 0x100, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t4, 0, 0, 0);
}

// 0x1fac44: machine-generated draft
// not decompiled yet: sub_2C25DC, sub_2D0314, sub_2D05C4, sub_308494
GFUNC(0x1fac44, u32, sub_1FAC44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_308494(0x10);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 4) {
        *G<u32>(r4 + 0x28) = 0x20a3;
        return sub_2D0314(r4, 0, r2, r3);
    }
    t4 = (u32)sub_2D05C4(0, 2);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_2C25DC(r4, 0, r2, r3);
        return t5;
    }
    *G<u32>(r4 + 0x28) = 0x20a4;
    return sub_2D0314(r4, 0, r2, r3);
}

// 0x1facb8: machine-generated draft
// not decompiled yet: sub_2C25DC, sub_2D0314, sub_2D05C4, sub_308494
GFUNC(0x1facb8, u32, sub_1FACB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_308494(0x10);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 4) {
        *G<u32>(r4 + 0x28) = 0x20a3;
        return sub_2D0314(r4, 0, r2, r3);
    }
    t4 = (u32)sub_2D05C4(0, 2);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_2C25DC(r4, 0, r2, r3);
        return t5;
    }
    *G<u32>(r4 + 0x28) = 0x20a5;
    return sub_2D0314(r4, 0, r2, r3);
}

// 0x1fad2c: machine-generated draft
// not decompiled yet: sub_2C25DC, sub_2D0314, sub_2D05C4, sub_308494
GFUNC(0x1fad2c, u32, sub_1FAD2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_308494(0x10);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 4) {
        *G<u32>(r4 + 0x28) = 0x20a3;
        return sub_2D0314(r4, 0, r2, r3);
    }
    t4 = (u32)sub_2D05C4(0, 2);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_2C25DC(r4, 0, r2, r3);
        return t5;
    }
    *G<u32>(r4 + 0x28) = 0x20a6;
    return sub_2D0314(r4, 0, r2, r3);
}

// 0x1fada0: machine-generated draft
// not decompiled yet: sub_2C25DC, sub_2D0314, sub_2D05C4, sub_308494
GFUNC(0x1fada0, u32, sub_1FADA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_308494(0x10);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 4) {
        *G<u32>(r4 + 0x28) = 0x20a3;
        return sub_2D0314(r4, 0, r2, r3);
    }
    t4 = (u32)sub_2D05C4(0, 2);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_2C25DC(r4, 0, r2, r3);
        return t5;
    }
    *G<u32>(r4 + 0x28) = 0x20a7;
    return sub_2D0314(r4, 0, r2, r3);
}

// 0x1fae14: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1fae14, u32, sub_1FAE14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1fae3c: machine-generated draft
// not decompiled yet: sub_1D3188, sub_2EDB04, sub_2EDB7C, sub_2EDBA8, sub_2EE220, sub_2EE344, sub_2EE70C, sub_2EE858, sub_2EEAE0, sub_2EEFB4, sub_2F086C, sub_2F4BA4, sub_2F5220, sub_303CA0, sub_303FB4, sub_304448, sub_307B84, sub_307DB8, sub_307DC4, sub_307DD0, sub_3084E0, sub_308710, sub_308C28, sub_308CEC, sub_308F88, sub_309284, sub_309358, sub_30A6B4, sub_3154A4, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x1fae3c, u32, sub_1FAE3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t47{}, t5{}, t6{};
    bool cnd_1faf3c{};
    const Frame fr(512);   // 512 bytes of locals
    t1 = (u32)sub_1D3188(r0, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    *G<float>(fr + 0x198) = 0.0f;
    *G<float>(fr + 0x19c) = 0.0f;
    *G<float>(fr + 0x1a0) = 100.0f;
    t2 = (u32)sub_2EEAE0(r0 + 0x64, fr + 0x198, 0, 0, 100.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_307B84(fr + 4, 0, 1);
    t4 = (u32)sub_309358(0x12);
    t5 = (u32)sub_30A6B4(fr + 0x180, t4);
    *G<float>(fr + 0x1a4) = 3250.0f;
    *G<float>(fr + 0x1a8) = 0.0f;
    *G<float>(fr + 0x1ac) = 1750.0f;
    t6 = (u32)sub_307DB8(fr + 4);
    *G<u32>(fr + 0x1bc) = *G<u32>(t6);
    *G<u32>(fr + 0x1c0) = *G<u32>(t6 + 4);
    *G<u32>(fr + 0x1c4) = *G<u32>(t6 + 8);
    t10 = (u32)sub_307DC4(fr + 4);
    *G<u32>(fr + 0x1c8) = *G<u32>(t10);
    *G<u32>(fr + 0x1cc) = *G<u32>(t10 + 4);
    *G<u32>(fr + 0x1d0) = *G<u32>(t10 + 8);
    t14 = (u32)sub_307DB8(fr + 4);
    t15 = (u32)sub_3154A4(fr + 0x1a4, t14, fr + 0x1b0);
    *G<float>(fr + 0x1b4) = 0.0f;
    t16 = (u32)sub_31F1A0(fr + 0xa0, 0x308f64, 0x1c, 8);
    t17 = (u32)sub_3084E0();
    r4 = 0;
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    r5 = fr + 0x1b0;
    f17 = ((t17 > 0) ? 0.5f : f17);
    r7 = 0;
    r6 = ((t17 > 0) ? (fr + 0xa0) : r6);
    if (t17 > 0) {
    L_1faf3c:
        t18 = (u32)sub_2F086C(r4);
        t19 = (u32)sub_308710(r6 + (((r4 << 3) - r4) << 2), t18, 0, 0, f0);
        *G<u32>(fr + 0) = r7;
        t20 = (u32)sub_2EE70C(r6 + (((r4 << 3) - r4) << 2), fr + 0x1a4, 0, 0, f17, 0.0f, *G<u32>(fr + 0));
        t21 = (u32)sub_3084E0();
        cnd_1faf3c = t21 > ((r4 + 1) & 0xff);
        r0 = t21;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r5 = r6 + (((r4 << 3) - r4) << 2);
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1faf3c) goto L_1faf3c;
    }
    t22 = (u32)sub_304448(fr + 4);
    t23 = (u32)sub_31B9F4(fr + 0x1bc, fr + 0x1b0, fr + 0x1d4);
    t24 = (u32)sub_31B9F4(fr + 0x1c8, fr + 0x1b0, fr + 0x198);
    t25 = (u32)sub_303CA0(fr + 4, fr + 0x198, fr + 0x1d4, 2, 2.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t26 = (u32)sub_2EE858(fr + 4, 0, 0, 0, 0.0f, 0.0f);
    t27 = (u32)sub_307DD0(fr + 0x180, fr + 0x1a4);
    t28 = (u32)sub_2EDB7C(fr + 0x180, 0, 0, 0, f16, 0.0f);
    t29 = (u32)sub_308C28(fr + 0x180, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t31 = (u32)sub_308CEC(fr + 0x180, 1);
    *G<u32>(fr + 0) = r7;
    t32 = (u32)sub_2EDB04(fr + 0x180, 0x5b8c44, 0, 0, 1.0f, 0.0f, *G<u32>(fr + 0));
    t33 = (u32)sub_303FB4(0x10a, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t35 = (u32)sub_2F4BA4(fr + 0x180);
    t36 = (u32)sub_308F88(fr + 0x180);
    t38 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
    t39 = (u32)sub_2EDBA8(fr + 4, 2, 0, 0, 2.0f);
    t40 = (u32)sub_2EE858(fr + 4, 0, 0, 0, 0.0f, 0.0f);
    t41 = (u32)sub_2EE344(fr + 4);
    t42 = (u32)sub_2EEFB4(1);
    t44 = (u32)sub_322B24(fr + 0xa0, 0x30804c, 0x1c, 8);
    t45 = (u32)sub_309284(fr + 0x180, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t47 = (u32)sub_2EE220(fr + 4, 0, 0, 0, 0.0f, 0.0f);
    return t47;
}

// 0x1fb0f4: machine-generated draft
// not decompiled yet: sub_2F82A0, sub_303BCC
GFUNC(0x1fb0f4, u32, sub_1FB0F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2F82A0(4);
    return sub_303BCC(r0);
}

// 0x1fb110: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x1fb110, u32, sub_1FB110, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t11{}, t2{}, t4{}, t6{}, t7{}, t9{};
    *G<u32>(r0) = 0x4c9e00;
    *G<u32>(r0 + 0x64) = 0x4c8390;
    t1 = (u32)sub_2EE220(r0 + 0x16c, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_309284(t2 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_2F9694(t4 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t6 - 0x64) = 0x4c8dc4;
    t7 = (u32)sub_309284(t6 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_309284(t7 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t9 - 0x34) = 0x4c7714;
    t11 = (u32)sub_309284(t9 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t11 - 0x10, 0, 0, 0);
}

// 0x1fb184: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x1fb184, u32, sub_1FB184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1fb194: machine-generated draft
// not decompiled yet: sub_3085D8
GFUNC(0x1fb194, u32, sub_1FB194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 0x5b8c38;
    t1 = (u32)sub_3085D8(r0 + 0x10, 2, 1, 0, 0.0f, f1, *G<u32>(fr + 0));
    return t1;
}

// 0x1fb1c4: machine-generated draft
// not decompiled yet: sub_2D4670, sub_2D46AC, sub_2D471C, sub_2F5220, sub_2FD338, sub_303FB4, sub_3085D8, sub_30921C
GFUNC(0x1fb1c4, u32, sub_1FB1C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t11{}, t12{}, t15{}, t2{}, t4{}, t6{}, t7{}, t8{};
    float t10{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2D46AC(r0, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    t2 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 220.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t4 = (u32)sub_3085D8(r0 + 0x10, 2, 0, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
    t6 = (u32)sub_2F5220(0, 0, 0, 0, 0.699999988079071f);
    t7 = (u32)sub_2D471C(r0, 0, 0, 0);
    t8 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = xr.s1;
    t11 = (u32)sub_2FD338(0x1c53, 0, 0, 0, 0.20000000298023224f, t10);
    t12 = (u32)sub_30921C(r0 + 0x10, 0x58, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_2D4670(r0);
    return t15;
}

// 0x1fb2a0: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1fb2a0, u32, sub_1FB2A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1fb2c8: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x1fb2c8, u32, sub_1FB2C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1fb2d8: machine-generated draft
// not decompiled yet: sub_17CF78, sub_1D3188, sub_2D565C, sub_2D6E7C, sub_2E6E60, sub_303BCC
GFUNC(0x1fb2d8, u32, sub_1FB2D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = (u32)sub_17CF78(r0);
    r4 = r0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_1D3188(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t3 = (u32)sub_303BCC(r4);
        t4 = (u32)sub_2E6E60(1);
        t5 = (u32)sub_2D6E7C(0x34, 0, 0, 0, 0.0f, 0.0f);
        t6 = (u32)sub_2D6E7C(0x35, 0, 0, 0, 0.0f, 0.0f);
        t7 = (u32)sub_2D565C(0, 0);
        return sub_2E6E60(0);
    }
    return r0;
}

// 0x1fb348: machine-generated draft
GFUNC(0x1fb348, u32, sub_1FB348, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1fb34c: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x1fb34c, u32, sub_1FB34C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t5{};
    *G<u32>(r0) = 0x4c8dc4;
    t1 = (u32)sub_309284(r0 + 0x4c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 - 0x34) = 0x4c7714;
    t5 = (u32)sub_309284(t3 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t5 - 0x10, 0, 0, 0);
}

// 0x1fb388: machine-generated draft
// not decompiled yet: sub_2ED210, sub_2ED2A4, sub_2EE7A0, sub_2EE83C, sub_2EEFC8, sub_2F4BA4, sub_2F97E8, sub_2F9844, sub_303FB4, sub_3064A4, sub_3084E0
GFUNC(0x1fb388, u32, sub_1FB388, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_1fb3d4{}, cnd_1fb464{}, cnd_1fb524{}, cnd_1fb5c4{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = 1;
    t1 = (u32)sub_3064A4(r0 + 0x1b8, 0, 0, 0, 0.0f, 0.5f, *G<u32>(fr + 0));
    t2 = (u32)sub_3084E0();
    r3 = 0;
    r4 = r0;
    r6 = 1;
    r2 = 0;
    f19 = 0.5f;
    f16 = 0.0f;
    r1 = 0;
    r14 = 0;
    r5 = 0;
    r0 = t2;
    if (t2 > 0) {
    L_1fb3d4:
        *G<u32>(fr + 0) = r6;
        t3 = (u32)sub_3064A4((r4 + (((r5 << 3) - r5) << 2)) + 0xd8, 0, 0, 0, f16, f19, *G<u32>(fr + 0));
        t4 = (u32)sub_3084E0();
        cnd_1fb3d4 = t4 > ((r5 + 1) & 0xff);
        r0 = t4;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_1fb3d4) goto L_1fb3d4;
    }
    t5 = (u32)sub_2F4BA4(r4 + 0xd8);
    t6 = (u32)sub_2ED2A4(0, 0, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_303FB4(0x2e, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2EE83C(r4 + 0x1b8, 1, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
    t10 = (u32)sub_3084E0();
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = 0.30000001192092896f;
    r5 = 0;
    if (t10 > 0) {
    L_1fb464:
        t11 = (u32)sub_2EE83C((r4 + (((r5 << 3) - r5) << 2)) + 0xd8, 1, 0, 0, f18, 0.0f, 0, 0, f2);
        t12 = (u32)sub_3084E0();
        cnd_1fb464 = t12 > ((r5 + 1) & 0xff);
        r0 = t12;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_1fb464) goto L_1fb464;
    }
    t13 = (u32)sub_2F9844(r4 + 0x1b8, 0x15, 2, r3, 1.0f, f16, 0, 0, f2, f3);
    t14 = (u32)sub_2EEFC8(0x15, 2, 0, 1, 1.0f, f16, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_2F97E8(0x1af, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t16 = (u32)sub_2ED210(0, 0, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_2EE83C(r4 + 0x1b8, 0, 0, 0, f18, 0.0f, 0, 0, 0.0f);
    t18 = (u32)sub_3084E0();
    f20 = f16;
    f17 = 1.0f;
    r2 = 0;
    r1 = 0;
    r0 = t18;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    f16 = f19;
    if (t18 > 0) {
    L_1fb524:
        t19 = (u32)sub_2EE83C((r4 + (((r5 << 3) - r5) << 2)) + 0xd8, 0, 0, 0, f18, 0.0f, 0, 0, f2);
        t20 = (u32)sub_3084E0();
        cnd_1fb524 = t20 > ((r5 + 1) & 0xff);
        r0 = t20;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_1fb524) goto L_1fb524;
    }
    t21 = (u32)sub_2F9844(r4 + 0x1b8, 1, 0, r3, f17, f20, 0, 0, f2, f3);
    t22 = (u32)sub_2EEFC8(1, 0, 0, 1, f17, f20, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    t23 = (u32)sub_2EE7A0(r4 + 0x1b8, r4 + 0xd8, 0, 0, f16, 0.0f, *G<u32>(fr + 0));
    t24 = (u32)sub_3084E0();
    r2 = 0;
    r1 = 0;
    r0 = t24;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r5 = 0;
    if (t24 > 0) {
    L_1fb5c4:
        *G<u32>(fr + 0) = r6;
        t25 = (u32)sub_2EE7A0((r4 + (((r5 << 3) - r5) << 2)) + 0xd8, r4 + 0x1b8, 0, 0, f16, 0.0f, *G<u32>(fr + 0));
        t26 = (u32)sub_3084E0();
        cnd_1fb5c4 = t26 > ((r5 + 1) & 0xff);
        r0 = t26;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_1fb5c4) goto L_1fb5c4;
    }
    return sub_2F4BA4(r4 + 0xd8);
}

// 0x1fb62c: machine-generated draft
// not decompiled yet: sub_1FB388, sub_2C7428, sub_2D46AC, sub_2D471C, sub_2E66CC, sub_2E6794, sub_2E80D4, sub_2EEFB4, sub_2EEFC8, sub_2F086C, sub_2F5278, sub_2F64CC, sub_2F9844, sub_2FD338, sub_303FB4, sub_3084E0, sub_3085D8, sub_308710, sub_308790
GFUNC(0x1fb62c, u32, sub_1FB62C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t47{}, t48{}, t5{}, t8{}, t9{};
    bool cnd_1fb70c{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2EEFC8(1, 0, 0, 1, 1.0f, 0.0f, 0, 0, f2, f3);
    t2 = (u32)sub_2D471C(r0, 0, 0, 0);
    t3 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_2E6794(r0 + 0x1b8, 1, 0, 0, 0.0f);
    t5 = (u32)sub_2EEFB4(0);
    t8 = (u32)sub_308790(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r5 = r0;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    r14 = 0;
    r6 = 0x530640;
    r7 = 0x219c;
    f18 = 0.20000000298023224f;
    r0 = t8;
    if ((t8 + 1) != 0) {
        t9 = (u32)sub_2F9844(r5 + 0x1b8, 0x1f, 1, r3, f17, f16, 0, 0, f2, f3);
        t10 = (u32)sub_2FD338(r7, 0, 0, 0, f18, 0.0f);
        t11 = (u32)sub_2E66CC(r5 + 0x1b8);
        return sub_2EEFB4(1);
    }
    t12 = (u32)sub_3084E0();
    r4 = 0;
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 > 0) {
    L_1fb70c:
        t13 = (u32)sub_2F086C(r4);
        t14 = (u32)sub_308710((r5 + (((r4 << 3) - r4) << 2)) + 0xd8, t13, 0, 0, f0);
        t15 = (u32)sub_3084E0();
        cnd_1fb70c = t15 > ((r4 + 1) & 0xff);
        r0 = t15;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r4 = (r4 + 1) & 0xff;
        r3 = 0;
        if (cnd_1fb70c) goto L_1fb70c;
    }
    t16 = (u32)sub_2F9844(r5 + 0x1b8, 0x1f, 1, r3, f17, f16, 0, 0, f2, f3);
    t17 = (u32)sub_2FD338(0x2199, 0, 0, 0, f18, 0.0f);
    *G<u32>(fr + 0) = 0;
    t18 = (u32)sub_2F5278(0x21a3, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r2 = 0;
    r1 = 0;
    r0 = t18;
    r3 = 0;
    r14 = 0;
    r4 = 0x5b8c38;
    f19 = 0.699999988079071f;
    if (t18 != 0) {
        t20 = (u32)sub_2E80D4();
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t20 != 0) {
            t21 = (u32)sub_3084E0();
            t23 = (u32)sub_2F64CC();
            t24 = xr.r1;
            r0 = r5;
            r1 = t24;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r8 = t21;
            if (t23 > t21) goto L_1fb87c;
            t25 = (u32)sub_1FB388(r0);
            t26 = (u32)sub_2F9844(r5 + 0x1b8, 0x1f, 1, 0, f17, f16, 0, 0, 0.0f, 0.0f);
            t27 = (u32)sub_2FD338(r7, 0, 0, 0, f18, 0.0f);
            t28 = (u32)sub_2E66CC(r5 + 0x1b8);
            t29 = (u32)sub_2C7428(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t29;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_1fb964;
        }
        t30 = (u32)sub_2F9844(r5 + 0x1b8, 0x22, 2, r3, f17, f16, 0, 0, f2, f3);
        t31 = (u32)sub_2FD338(0x219b, 0, 0, 0, f18, 0.0f);
        t32 = (u32)sub_2F9844(r5 + 0x1b8, 1, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        r2 = 0;
        r1 = 0;
        r0 = t32;
        r3 = 0;
        r14 = 0;
        goto L_1fb964;
    L_1fb87c:
        t33 = (u32)sub_1FB388(r0);
        t34 = (u32)sub_2F9844(r5 + 0x1b8, 0x15, 1, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r4;
        t35 = (u32)sub_3085D8(r5 + 0x1b8, 2, 3, 1, f19, 0.0f, *G<u32>(fr + 0));
        t37 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t39 = (u32)sub_2FD338(0x219a, 0, 0, 0, f18, 0.0f);
        t40 = (u32)sub_2E66CC(r5 + 0x1b8);
        t41 = (u32)sub_2C7428(0, r5 + 0x1b8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t41;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t42 = (u32)sub_2F9844(r5 + 0x1b8, 0x17, 1, r3, f17, f16, 0, 0, f2, f3);
        *G<u32>(fr + 0) = r4;
        t43 = (u32)sub_3085D8(r5 + 0x1b8, 2, 1, 1, f19, 0.0f, *G<u32>(fr + 0));
        t45 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t47 = (u32)sub_2FD338(0x219d, 0, 0, 0, f18, 0.0f);
        t48 = (u32)sub_2E66CC(r5 + 0x1b8);
        r2 = 0;
        r1 = 0;
        r0 = t48;
        r3 = 0;
        r14 = 0;
    }
L_1fb964:
    return sub_2EEFB4(1);
}

// 0x1fb9a8: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_309284, sub_321AB0, sub_322B24
GFUNC(0x1fb9a8, u32, sub_1FB9A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{}, t5{};
    *G<u32>(r0) = 0x4c9eb0;
    t1 = (u32)sub_30804C(r0 + 0x1b8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_322B24(t1 - 0xe0, 0x30804c, 0x1c, 8);
    *G<u32>(t1 - 0x1b8) = 0x4cd43c;
    t4 = (u32)sub_2EE220(t1 - 0x184, 0, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_309284(t4 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t5 - 0x10, 0, 0, 0);
}

// 0x1fba00: machine-generated draft
// not decompiled yet: sub_2ED210, sub_2ED2A4, sub_2EE7A0, sub_2EE83C, sub_2EEFC8, sub_2F4BA4, sub_2F97E8, sub_2F9844, sub_303FB4, sub_3064A4, sub_3084E0
GFUNC(0x1fba00, u32, sub_1FBA00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_1fba4c{}, cnd_1fbadc{}, cnd_1fbb9c{}, cnd_1fbc3c{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = 1;
    t1 = (u32)sub_3064A4(r0 + 0x1b8, 0, 0, 0, 0.0f, 0.5f, *G<u32>(fr + 0));
    t2 = (u32)sub_3084E0();
    r3 = 0;
    r4 = r0;
    r6 = 1;
    r2 = 0;
    f19 = 0.5f;
    f16 = 0.0f;
    r1 = 0;
    r14 = 0;
    r5 = 0;
    r0 = t2;
    if (t2 > 0) {
    L_1fba4c:
        *G<u32>(fr + 0) = r6;
        t3 = (u32)sub_3064A4((r4 + (((r5 << 3) - r5) << 2)) + 0xd8, 0, 0, 0, f16, f19, *G<u32>(fr + 0));
        t4 = (u32)sub_3084E0();
        cnd_1fba4c = t4 > ((r5 + 1) & 0xff);
        r0 = t4;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_1fba4c) goto L_1fba4c;
    }
    t5 = (u32)sub_2F4BA4(r4 + 0xd8);
    t6 = (u32)sub_2ED2A4(0, 0, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_303FB4(0x2e, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2EE83C(r4 + 0x1b8, 1, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
    t10 = (u32)sub_3084E0();
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = 0.30000001192092896f;
    r5 = 0;
    if (t10 > 0) {
    L_1fbadc:
        t11 = (u32)sub_2EE83C((r4 + (((r5 << 3) - r5) << 2)) + 0xd8, 1, 0, 0, f18, 0.0f, 0, 0, f2);
        t12 = (u32)sub_3084E0();
        cnd_1fbadc = t12 > ((r5 + 1) & 0xff);
        r0 = t12;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_1fbadc) goto L_1fbadc;
    }
    t13 = (u32)sub_2F9844(r4 + 0x1b8, 0x15, 2, r3, 1.0f, f16, 0, 0, f2, f3);
    t14 = (u32)sub_2EEFC8(0x15, 2, 0, 1, 1.0f, f16, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_2F97E8(0x1b0, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t16 = (u32)sub_2ED210(0, 0, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_2EE83C(r4 + 0x1b8, 0, 0, 0, f18, 0.0f, 0, 0, 0.0f);
    t18 = (u32)sub_3084E0();
    f20 = f16;
    f17 = 1.0f;
    r2 = 0;
    r1 = 0;
    r0 = t18;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    f16 = f19;
    if (t18 > 0) {
    L_1fbb9c:
        t19 = (u32)sub_2EE83C((r4 + (((r5 << 3) - r5) << 2)) + 0xd8, 0, 0, 0, f18, 0.0f, 0, 0, f2);
        t20 = (u32)sub_3084E0();
        cnd_1fbb9c = t20 > ((r5 + 1) & 0xff);
        r0 = t20;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_1fbb9c) goto L_1fbb9c;
    }
    t21 = (u32)sub_2F9844(r4 + 0x1b8, 1, 0, r3, f17, f20, 0, 0, f2, f3);
    t22 = (u32)sub_2EEFC8(1, 0, 0, 1, f17, f20, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    t23 = (u32)sub_2EE7A0(r4 + 0x1b8, r4 + 0xd8, 0, 0, f16, 0.0f, *G<u32>(fr + 0));
    t24 = (u32)sub_3084E0();
    r2 = 0;
    r1 = 0;
    r0 = t24;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r5 = 0;
    if (t24 > 0) {
    L_1fbc3c:
        *G<u32>(fr + 0) = r6;
        t25 = (u32)sub_2EE7A0((r4 + (((r5 << 3) - r5) << 2)) + 0xd8, r4 + 0x1b8, 0, 0, f16, 0.0f, *G<u32>(fr + 0));
        t26 = (u32)sub_3084E0();
        cnd_1fbc3c = t26 > ((r5 + 1) & 0xff);
        r0 = t26;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_1fbc3c) goto L_1fbc3c;
    }
    return sub_2F4BA4(r4 + 0xd8);
}

// 0x1fbca0: machine-generated draft
// not decompiled yet: sub_1FBA00, sub_2C7428, sub_2D46AC, sub_2D471C, sub_2E66CC, sub_2E6794, sub_2E80D4, sub_2EEFB4, sub_2EEFC8, sub_2F086C, sub_2F5278, sub_2F64CC, sub_2F9844, sub_2FD338, sub_303FB4, sub_3084E0, sub_3085D8, sub_308710, sub_308790
GFUNC(0x1fbca0, u32, sub_1FBCA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t47{}, t48{}, t5{}, t8{}, t9{};
    bool cnd_1fbd80{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2EEFC8(1, 0, 0, 1, 1.0f, 0.0f, 0, 0, f2, f3);
    t2 = (u32)sub_2D471C(r0, 0, 0, 0);
    t3 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_2E6794(r0 + 0x1b8, 1, 0, 0, 0.0f);
    t5 = (u32)sub_2EEFB4(0);
    t8 = (u32)sub_308790(0, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r5 = r0;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    r14 = 0;
    r6 = 0x530640;
    r7 = 0x21a1;
    f18 = 0.20000000298023224f;
    r0 = t8;
    if ((t8 + 1) != 0) {
        t9 = (u32)sub_2F9844(r5 + 0x1b8, 0x1f, 1, r3, f17, f16, 0, 0, f2, f3);
        t10 = (u32)sub_2FD338(r7, 0, 0, 0, f18, 0.0f);
        t11 = (u32)sub_2E66CC(r5 + 0x1b8);
        return sub_2EEFB4(1);
    }
    t12 = (u32)sub_3084E0();
    r4 = 0;
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 > 0) {
    L_1fbd80:
        t13 = (u32)sub_2F086C(r4);
        t14 = (u32)sub_308710((r5 + (((r4 << 3) - r4) << 2)) + 0xd8, t13, 0, 0, f0);
        t15 = (u32)sub_3084E0();
        cnd_1fbd80 = t15 > ((r4 + 1) & 0xff);
        r0 = t15;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r4 = (r4 + 1) & 0xff;
        r3 = 0;
        if (cnd_1fbd80) goto L_1fbd80;
    }
    t16 = (u32)sub_2F9844(r5 + 0x1b8, 0x1f, 1, r3, f17, f16, 0, 0, f2, f3);
    t17 = (u32)sub_2FD338(0x219e, 0, 0, 0, f18, 0.0f);
    *G<u32>(fr + 0) = 0;
    t18 = (u32)sub_2F5278(0x21a4, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r2 = 0;
    r1 = 0;
    r0 = t18;
    r3 = 0;
    r14 = 0;
    r4 = 0x5b8c38;
    f19 = 0.699999988079071f;
    if (t18 != 0) {
        t20 = (u32)sub_2E80D4();
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t20 != 0) {
            t21 = (u32)sub_3084E0();
            t23 = (u32)sub_2F64CC();
            t24 = xr.r1;
            r0 = r5;
            r1 = t24;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r8 = t21;
            if (t23 > t21) goto L_1fbef0;
            t25 = (u32)sub_1FBA00(r0);
            t26 = (u32)sub_2F9844(r5 + 0x1b8, 0x1f, 1, 0, f17, f16, 0, 0, 0.0f, 0.0f);
            t27 = (u32)sub_2FD338(r7, 0, 0, 0, f18, 0.0f);
            t28 = (u32)sub_2E66CC(r5 + 0x1b8);
            t29 = (u32)sub_2C7428(1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t29;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_1fbfd8;
        }
        t30 = (u32)sub_2F9844(r5 + 0x1b8, 0x22, 2, r3, f17, f16, 0, 0, f2, f3);
        t31 = (u32)sub_2FD338(0x21a0, 0, 0, 0, f18, 0.0f);
        t32 = (u32)sub_2F9844(r5 + 0x1b8, 1, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        r2 = 0;
        r1 = 0;
        r0 = t32;
        r3 = 0;
        r14 = 0;
        goto L_1fbfd8;
    L_1fbef0:
        t33 = (u32)sub_1FBA00(r0);
        t34 = (u32)sub_2F9844(r5 + 0x1b8, 0x15, 1, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r4;
        t35 = (u32)sub_3085D8(r5 + 0x1b8, 2, 3, 1, f19, 0.0f, *G<u32>(fr + 0));
        t37 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t39 = (u32)sub_2FD338(0x219f, 0, 0, 0, f18, 0.0f);
        t40 = (u32)sub_2E66CC(r5 + 0x1b8);
        t41 = (u32)sub_2C7428(1, r5 + 0x1b8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t41;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t42 = (u32)sub_2F9844(r5 + 0x1b8, 0x17, 1, r3, f17, f16, 0, 0, f2, f3);
        *G<u32>(fr + 0) = r4;
        t43 = (u32)sub_3085D8(r5 + 0x1b8, 2, 1, 1, f19, 0.0f, *G<u32>(fr + 0));
        t45 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t47 = (u32)sub_2FD338(0x21a2, 0, 0, 0, f18, 0.0f);
        t48 = (u32)sub_2E66CC(r5 + 0x1b8);
        r2 = 0;
        r1 = 0;
        r0 = t48;
        r3 = 0;
        r14 = 0;
    }
L_1fbfd8:
    return sub_2EEFB4(1);
}

// 0x1fc01c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_309284, sub_321AB0, sub_322B24
GFUNC(0x1fc01c, u32, sub_1FC01C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{}, t5{};
    *G<u32>(r0) = 0x4c9ed0;
    t1 = (u32)sub_30804C(r0 + 0x1b8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_322B24(t1 - 0xe0, 0x30804c, 0x1c, 8);
    *G<u32>(t1 - 0x1b8) = 0x4cd43c;
    t4 = (u32)sub_2EE220(t1 - 0x184, 0, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_309284(t4 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t5 - 0x10, 0, 0, 0);
}

// 0x1fc074: machine-generated draft
// not decompiled yet: sub_26EEA0, sub_26F0B4, sub_2C1C88, sub_2C2290, sub_2D46AC, sub_2D471C, sub_2E6794, sub_2F2AB0, sub_2F5278, sub_2F97E8, sub_2FD338, sub_303FB4, sub_30921C
GFUNC(0x1fc074, u32, sub_1FC074, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t6{}, t8{}, t9{};
    float t5{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = xr.s1;
    t6 = (u32)sub_2E6794(r0 + 0x10, 0x58, 0, 0, 0.0f);
    t8 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x87);
    t9 = xr.r1;
    r4 = r0;
    r1 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t5;
    r5 = 0x530640;
    r6 = 0x1c46;
    f16 = 0.20000000298023224f;
    r0 = t8 & 0xff;
    switch (t8 & 0xff) {
        case 0: goto L_1fc0f0;
        case 1: goto L_1fc1c4;
        case 2: goto L_1fc200;
        case 3: goto L_1fc23c;
        case 4: goto L_1fc27c;
    }
    goto L_1fc264;
L_1fc0f0:
    t10 = (u32)sub_2FD338(0x1c41, 0, 0, 0, f16, f1);
    *G<u32>(fr + 0) = 0;
    t11 = (u32)sub_2F5278(0x2a05, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r3 = 0;
    r0 = t11;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t11 != 0) {
        t12 = (u32)sub_2FD338(0x1c42, 0, 0, 0, f16, f1);
        t13 = (u32)sub_303FB4(0x25, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t15 = (u32)sub_2F97E8(0x2a06, 0, 0, 0, f16, 0.0f);
        t16 = (u32)sub_2FD338(0x1c43, 0, 0, 0, f16, 0.0f);
        t18 = (u32)sub_26EEA0(*G<u32>(r5), 0x87, 1);
        t19 = xr.r1;
        r3 = 0;
        r0 = t18;
        r2 = 0;
        r1 = t19;
        r14 = 0;
        goto L_1fc264;
    }
L_1fc1a0:
    t20 = (u32)sub_2FD338(r6, 0, 0, 0, f16, f1);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t20;
    r14 = 0;
    goto L_1fc264;
L_1fc1c4:
    t21 = *G<u32>(0x4d1814);
    t22 = *G<u32>(0x4d1818);
    *G<u32>(fr + 8) = *G<u32>(0x4d181c);
    *G<u32>(fr + 0) = t21;
    *G<u32>(fr + 4) = t22;
    t24 = (u32)sub_2C2290();
    t25 = (u32)sub_2C1C88(r4, 2, fr + 0, 3, 0.0f, 0.0f);
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1fc264;
L_1fc200:
    t26 = *G<u32>(0x4d1820);
    t27 = *G<u32>(0x4d1824);
    *G<u32>(fr + 8) = *G<u32>(0x4d1828);
    *G<u32>(fr + 0) = t26;
    *G<u32>(fr + 4) = t27;
    t29 = (u32)sub_2C2290();
    t30 = (u32)sub_2C1C88(r4, 3, fr + 0, 3, 0.0f, 0.0f);
    r0 = t30;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1fc264;
L_1fc23c:
    t31 = *G<u32>(0x4d182c);
    t32 = *G<u32>(0x4d1830);
    t33 = *G<u32>(0x4d1834);
    *G<u32>(fr + 0) = t31;
    *G<u32>(fr + 4) = t32;
    *G<u32>(fr + 8) = t33;
    t34 = (u32)sub_2C2290();
    t35 = (u32)sub_2C1C88(r4, 4, fr + 0, 3, 0.0f, 0.0f);
    r2 = 0;
    r0 = t35;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_1fc264:
    return sub_2F2AB0(r4 + 0x10, 0x58, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
L_1fc27c:
    t36 = (u32)sub_2C2290();
    r0 = t36;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1fc1a0;
}

// 0x1fc2c4: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1fc2c4, u32, sub_1FC2C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1fc2ec: machine-generated draft
// not decompiled yet: sub_3085D8
GFUNC(0x1fc2ec, u32, sub_1FC2EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 0x5b8c38;
    t1 = (u32)sub_3085D8(r0 + 0x10, 2, 1, 0, 0.0f, f1, *G<u32>(fr + 0));
    return t1;
}

// 0x1fc31c: machine-generated draft
// not decompiled yet: sub_2D4670, sub_2D46AC, sub_2D471C, sub_2F5220, sub_2FD338, sub_303FB4, sub_3085D8, sub_30921C
GFUNC(0x1fc31c, u32, sub_1FC31C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t11{}, t12{}, t15{}, t2{}, t4{}, t6{}, t7{}, t8{};
    float t10{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2D46AC(r0, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    t2 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 180.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t4 = (u32)sub_3085D8(r0 + 0x10, 2, 0, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
    t6 = (u32)sub_2F5220(0, 0, 0, 0, 0.699999988079071f);
    t7 = (u32)sub_2D471C(r0, 0, 0, 0);
    t8 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = xr.s1;
    t11 = (u32)sub_2FD338(0x1c3c, 0, 0, 0, 0.20000000298023224f, t10);
    t12 = (u32)sub_30921C(r0 + 0x10, 0x58, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_2D4670(r0);
    return t15;
}

// 0x1fc3f8: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1fc3f8, u32, sub_1FC3F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1fc420: machine-generated draft
// not decompiled yet: sub_17CA80, sub_2C1C74, sub_2E6794, sub_2ED7F8, sub_2ED908, sub_2EEFB4, sub_2EEFC8, sub_2FD338, sub_305D18, sub_306494, sub_306590, sub_30804C, sub_30845C, sub_308494, sub_30A154
GFUNC(0x1fc420, u32, sub_1FC420, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_308494(0x13);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    f18 = 0.20000000298023224f;
    r0 = t1;
    if (t1 < 3) {
        t3 = (u32)sub_306494();
        t4 = (u32)sub_30845C(fr + 0, t3, 0, 0, f0);
        t5 = (u32)sub_2E6794(fr + 0, 1, 0, 0, 0.0f);
        t6 = (u32)sub_2EEFC8(1, 0, 0, 1, f17, f16, 0, 0, f2, f3);
        t7 = (u32)sub_2ED908(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t8 = (u32)sub_2FD338(0x1c1d, 0, 0, 0, f18, 0.0f);
        t9 = (u32)sub_2ED7F8(r4, 0, 0, 0);
        t10 = (u32)sub_2EEFB4(1);
        t12 = (u32)sub_2C1C74();
        t13 = (u32)sub_30804C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return t13;
    }
    t15 = (u32)sub_306590(9);
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 != 0) {
        return sub_17CA80(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    t16 = (u32)sub_306494();
    t17 = (u32)sub_30845C(fr + 0, t16, 0, 0, f0);
    t18 = (u32)sub_2E6794(fr + 0, 1, 0, 0, 0.0f);
    t19 = (u32)sub_2EEFC8(1, 0, 0, 1, f17, f16, 0, 0, f2, f3);
    t20 = (u32)sub_2ED908(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = (u32)sub_2FD338(0x2193, 0, 0, 0, f18, 0.0f);
    t22 = (u32)sub_2ED7F8(r4, 0, 0, 0);
    t23 = (u32)sub_2EEFB4(1);
    t25 = (u32)sub_30A154(1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t26 = (u32)sub_305D18(9, 1);
    t27 = (u32)sub_2C1C74();
    t28 = (u32)sub_30804C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t28;
}

// 0x1fc5bc: machine-generated draft
// not decompiled yet: sub_2F142C
GFUNC(0x1fc5bc, u32, sub_1FC5BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2F142C(0x13, 0xe, 1);
}

// 0x1fc5cc: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x1fc5cc, u32, sub_1FC5CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1fc5dc: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2D471C, sub_2EDFAC, sub_2FD338, sub_305B98, sub_307ADC, sub_30921C, sub_309284, sub_309340, sub_309358
GFUNC(0x1fc5dc, u32, sub_1FC5DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t8{};
    float t13{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_309358(0x13);
    t4 = (u32)sub_309340(fr + 0, t3);
    t5 = (u32)sub_30921C(fr + 0, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_307ADC(0x13);
    t10 = (u32)sub_2FD338(((t8 != 0) ? 0x1d95 : ((t8 == 0) ? 0x1d94 : t8)), 0, 0, 0, 0.20000000298023224f, 0.0f);
    t11 = (u32)sub_30921C(fr + 0, 0x58, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = xr.s1;
    t14 = *G<u32>(0x530640);
    t15 = (u32)sub_305B98();
    *G<u32>(t14 + 0xa3c) = t15;
    t16 = *G<u32>(0x530640);
    *G<u8>(t16 + 0x406) = *G<u8>(t16 + 0x406) | 2;
    t18 = (u32)sub_2EDFAC(8, 5);
    t19 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t13, 0, 0, 0.0f, 0.0f);
    return t19;
}

// 0x1fc6d8: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1fc6d8, u32, sub_1FC6D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1fc700: machine-generated draft
// not decompiled yet: sub_3085D8
GFUNC(0x1fc700, u32, sub_1FC700, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 0x5b8c38;
    t1 = (u32)sub_3085D8(r0 + 0x10, 2, 1, 0, 0.0f, f1, *G<u32>(fr + 0));
    return t1;
}
