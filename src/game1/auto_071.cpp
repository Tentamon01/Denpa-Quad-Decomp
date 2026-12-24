// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x167890: machine-generated draft
// not decompiled yet: sub_1E16D8, sub_1E2430, sub_1E247C, sub_1E24A4, sub_1E27A4, sub_1F2F80, sub_1F34A4, sub_1FAB38, sub_1FB164, sub_1FCA5C, sub_20BDE8, sub_29085C
GFUNC(0x167890, u32, sub_167890, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t11{}, t13{}, t15{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t31{}, t32{}, t36{}, t38{}, t4{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t5{}, t51{}, t53{}, t54{}, t59{}, t6{}, t60{}, t65{}, t66{};
    float t23{}, t24{}, t25{}, t26{}, t27{}, t39{}, t48{}, t49{}, t50{}, t52{}, t55{}, t58{}, t8{};
    const Frame fr(184);   // 184 bytes of locals
    t1 = *G<u32>(r1);
    t4 = (u32)sub_1E24A4(0, *G<u8>(r0 + 4));
    r6 = r1;
    r4 = r0;
    r7 = r2;
    r11 = r3;
    r9 = 0x2ef478;
    f19 = f0;
    f16 = f1;
    r5 = t1;
    r14 = 0;
    f21 = 1.0f;
    f22 = 100.0f;
    f20 = 0.0f;
    r8 = 0;
    r1 = 0;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    if (t4 != 0) {
        t5 = *G<u32>(r4);
        t6 = *G<u32>(r5 + 0x10);
        t8 = subf_1E26B0(t6 + 0x14, *G<u32>(t5 + 0x10) + 0x14);
        r1 = 0x461c4000;
        r0 = f2u(t8);
        r14 = 0;
        f0 = t8;
        if ((s32)f2u(t8) < (s32)0x461c4000) goto L_167b04;
        t11 = (u32)sub_1E247C(0, *G<u8>(r4 + 4), 0);
        t13 = (u32)sub_1E2430(*G<u32>(r4), 1);
        t15 = (u32)sub_1F34A4(*G<u32>(r4), 0, 0, 0, f20);
        t17 = (u32)sub_1F2F80(*G<u32>(r4), 0, 0, 0, f21, 0.5f, 0, 0, f20);
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u16>(fr + 0x4c) = r8;
    *G<u8>(fr + 0x50) = r8;
    *G<u32>(fr + 0x48) = r8;
    *G<u16>(fr + 0x4e) = r8;
    *G<u8>(fr + 0x51) = r8;
    *G<u32>(fr + 0x54) = r8;
    t18 = *G<u32>(r4);
    t19 = *G<u32>(r5 + 0x10);
    t20 = *G<u32>(t18 + 0x10);
    *G<u32>(fr + 0) = t20 + 0x14;
    t21 = (u32)sub_1FB164(fr + 0x20, t19 + 0x14, t20 + 0x14);
    *G<float>(fr + 0x24) = f20;
    r1 = 0;
    r0 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r7 != 0) {
        t22 = (u32)sub_1FCA5C(fr + 0x20, r7, fr + 0x20);
        r2 = fr + 0x20;
        r1 = r7;
        r0 = t22;
        r14 = 0;
    }
    t23 = *G<float>(fr + 0x20);
    t24 = *G<float>(fr + 0x24);
    t25 = *G<float>(fr + 0x28);
    f2 = t23;
    r0 = f2u((sqrtf((((t23 * t23) + t24 * t24) + t25 * t25)) - f22));
    r9 = 0x3727c5ac;
    f3 = ((t23 * t23) + t24 * t24) + t25 * t25;
    f0 = t24;
    f1 = t25;
    r10 = 0xb727c5ac;
    f18 = sqrtf((((t23 * t23) + t24 * t24) + t25 * t25));
    f17 = sqrtf((((t23 * t23) + t24 * t24) + t25 * t25)) - f22;
    if ((s32)f2u((sqrtf((((t23 * t23) + t24 * t24) + t25 * t25)) - f22)) >= (s32)0x3727c5ac) goto L_167b30;
    t26 = *G<float>(r6 + 0x14);
    f3 = fabsf(t26);
    f16 = fabsf(f17);
    r0 = f2u(fabsf(t26));
    if ((s32)f2u(fabsf(t26)) <= (s32)r9) goto L_167b10;
    r1 = f2u(f2);
    r0 = fr + 0x20;
    if ((s32)f2u(f2) < (s32)r9) {
        r1 = f2u(f2);
        if (f2u(f2) < r10) {
            r1 = f2u(f0);
            if ((s32)f2u(f0) < (s32)r9) {
                r1 = f2u(f0);
                if (f2u(f0) < r10) {
                    r1 = f2u(f1);
                    if ((s32)f2u(f1) < (s32)r9) {
                        r1 = f2u(f1);
                        if (f2u(f1) < r10) goto L_167b10;
                    }
                }
            }
        }
    }
    t27 = subf_203950(r0);
    *G<float>(fr + 0x20) = *G<float>(fr + 0x20) * (f21 / (!(t27 <= f20) ? sqrtf(t27) : f20));
    *G<float>(fr + 0x24) = *G<float>(fr + 0x24) * (f21 / (!(t27 <= f20) ? sqrtf(t27) : f20));
    *G<float>(fr + 0x28) = *G<float>(fr + 0x28) * (f21 / (!(t27 <= f20) ? sqrtf(t27) : f20));
    t31 = (((s32)f2u((f16 * 0.20000000298023224f)) > (s32)0x41200000) ? f2u((((s32)f2u((f16 * 0.20000000298023224f)) > (s32)0x41200000) ? 10.0f : (f16 * 0.20000000298023224f))) : f2u((f16 * 0.20000000298023224f)));
    t32 = (u32)sub_1FAB38(fr + 0x20, fr + 0x20, 0, 0, -u2f(t31));
    *G<u32>(fr + 0x14) = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x18) = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0x1c) = *G<u32>(fr + 0x28);
    *G<u32>(fr + 4) = 6;
    *G<u32>(fr + 8) = r8;
    *G<u32>(fr + 0xc) = r8;
    *G<u32>(fr + 0x10) = r8;
    *G<u32>(fr + 0) = r8;
    t36 = (u32)sub_1E16D8(r4, fr + 0x14, fr + 0x2c, 1, f19, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    *G<float>(r4 + 0xa4) = 105.0f;
    r0 = t36;
    r14 = 0;
    f0 = 105.0f;
    r1 = 0;
    f20 = (!(t27 <= f20) ? sqrtf(t27) : f20);
    r2 = 0;
    r3 = 0;
L_167b04:
    return r0;
L_167b10:
    t38 = (u32)sub_1E27A4(r4, *G<u32>(fr + 0), 0, r3, f19, f20, 0, 0, f2, f3);
    return t38;
L_167b30:
    t39 = *G<float>(r4 + 0xa4);
    f0 = t39;
    if (f18 < t39) goto L_167b10;
    r0 = 0x43960000;
    r1 = f2u(f18);
    if ((s32)f2u(f18) > (s32)0x43960000) {
        t41 = (u32)sub_29085C(r6 + 0x1c, *G<u32>(fr + 0), fr + 0x64);
        r1 = 0;
        r2 = 0;
        r0 = t41;
        r14 = 0;
        if (t41 != 0) {
            t42 = *G<u32>(r5 + 0x10);
            t44 = (u32)sub_1FB164(fr + 0x14, t42 + 0x14, *G<u32>(fr + 0));
            t45 = (u32)sub_20BDE8(fr + 0x20, fr + 0x14);
            t46 = xr.r1;
            *G<float>(fr + 0x24) = f20;
            r0 = t45;
            r2 = 0;
            r1 = t46;
            r3 = 0;
            r14 = 0;
            if (r7 != 0) {
                t47 = (u32)sub_1FCA5C(fr + 0x20, r7, fr + 0x20);
                r2 = fr + 0x20;
                r1 = r7;
                r0 = t47;
                r14 = 0;
            }
            t48 = *G<float>(fr + 0x20);
            t49 = *G<float>(fr + 0x24);
            t50 = *G<float>(fr + 0x28);
            f0 = ((t48 * t48) + t49 * t49) + t50 * t50;
            r0 = fr + 0x24;
            f1 = t49;
            f2 = t50;
            f17 = sqrtf((((t48 * t48) + t49 * t49) + t50 * t50));
        }
    }
    t51 = *G<u32>(fr + 0x20);
    t52 = ((((s32)f2u(f16) > (s32)r9) && (f16 > (f19 * 500.0f))) ? f16 : (f19 * 500.0f)) * 1.2000000476837158f;
    f0 = t52;
    r0 = t51;
    r1 = fr + 0x20;
    f1 = 1.2000000476837158f;
    f17 = fselect((f17 > t52), t52, f17);
    if ((s32)t51 < (s32)r9) {
        if (r0 < r10) {
            t53 = *G<u32>(fr + 0x24);
            r0 = t53;
            if ((s32)t53 < (s32)r9) {
                if (r0 < r10) {
                    t54 = *G<u32>(fr + 0x28);
                    r0 = t54;
                    if ((s32)t54 < (s32)r9) {
                        if (r0 < r10) goto L_167c70;
                    }
                }
            }
        }
    }
    t55 = subf_203950(r1);
    *G<float>(fr + 0x20) = *G<float>(fr + 0x20) * (f21 / (!(t55 <= f20) ? sqrtf(t55) : f20));
    *G<float>(fr + 0x24) = *G<float>(fr + 0x24) * (f21 / (!(t55 <= f20) ? sqrtf(t55) : f20));
    t58 = *G<float>(fr + 0x28);
    *G<float>(fr + 0x28) = t58 * (f21 / (!(t55 <= f20) ? sqrtf(t55) : f20));
    r0 = 0;
    r14 = 0;
    f0 = t58 * (f21 / (!(t55 <= f20) ? sqrtf(t55) : f20));
    f1 = t58;
    f20 = (!(t55 <= f20) ? sqrtf(t55) : f20);
L_167c70:
    t59 = (u32)sub_1FAB38(fr + 0x20, fr + 0x20, 0, 0, f17);
    t60 = (((s32)f2u(f18) > (s32)0x43160000) ? 2 : ((r11 == 0) ? 2 : ((r11 != 0) ? 6 : t59)));
    r1 = f2u(f18);
    r0 = t60;
    r14 = 0;
    r2 = 0x145bd0;
    r5 = 0x2ef720;
    goto L_167cec;
L_167cec:
    *G<u32>(*G<u32>(r5) + 0x40) = r2;
    *G<u32>(fr + 0x58) = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x5c) = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0x60) = *G<u32>(fr + 0x28);
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r8;
    *G<u32>(fr + 0xc) = r8;
    *G<u32>(fr + 0x10) = r8;
    *G<u32>(fr + 0) = r8;
    t65 = (u32)sub_1E16D8(r4, fr + 0x58, fr + 0x2c, 0, f19, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    t66 = *G<u32>(r5);
    *G<u32>(t66 + 0x40) = r8;
    *G<float>(r4 + 0xa4) = f22;
    return t66;
}

// 0x167f5c: machine-generated draft
// not decompiled yet: sub_1E8188, sub_1F0750, sub_1F199C, sub_1F27E4, sub_1F293C, sub_20BDE8
GFUNC(0x167f5c, u32, sub_167F5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t31{}, t32{}, t33{}, t35{}, t37{}, t39{}, t4{}, t41{}, t42{}, t43{}, t45{}, t47{}, t48{}, t5{}, t50{}, t7{}, t8{}, t9{};
    float t40{};
    const Frame fr(200);   // 200 bytes of locals
    if (r1 == 0) { *G<u8>(r0 + 5) = 0; }
    r7 = r1;
    r9 = 0;
    r4 = r0;
    r0 = ((r1 == 0) ? 0 : r0);
    if (r1 != 0) {
        t1 = (u32)sub_1F293C(fr + 0x18);
        *G<u32>(t1 + 0x38) = 0;
        *G<u32>(t1 + 0x3c) = 0;
        *G<u32>(fr + 0) = 1;
        t2 = *G<u8>(r4 + 4);
        t4 = (u32)sub_1F27E4(*G<u32>(0x2ef478), t2, fr + 8, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        *G<u16>(fr + 4) = r9;
        t5 = *G<u8>(r4 + 4);
        t7 = (u32)sub_1E8188(*G<u32>(0x2ef478), 0x16, t5, fr + 4);
        t8 = *G<u16>(fr + 4);
        t9 = *G<u32>(0x2ec8d0);
        t11 = *G<u32>(*G<u32>(t9 + 0x170));
        if (t11 > t8) { *G<u32>(t9 + 0x178) = t8; }
        if (t11 > t8) { *G<u8>(t9 + 0x180) = 1; }
        t12 = (u32)HAND(Cursor_ElementAddr(t9 + 0x16c, ((t11 <= t8) ? 0xffffffff : t8)));
        *G<u32>(t9 + 0x17c) = t12;
        t13 = *G<u8>(t12 + 0x14);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r6 = 1;
        r8 = 0x2ef478;
        r3 = 0;
        r10 = 0x2ec8d0;
        r5 = t9 + 0x16c;
        if ((t13 & 8) == 0) {
            *G<u16>(fr + 0x9c) = r9;
            t14 = *G<u8>(r4 + 4);
            t16 = (u32)sub_1E8188(*G<u32>(r8), 0x15, t14, fr + 0x9c);
            t17 = *G<u32>(r10);
            t18 = *G<u16>(fr + 0x9c);
            t20 = *G<u32>(*G<u32>(t17 + 0x138));
            if (t20 > t18) { *G<u32>(t17 + 0x140) = t18; }
            if (t20 > t18) { *G<u8>(t17 + 0x148) = r6; }
            t21 = (u32)HAND(Cursor_ElementAddr(t17 + 0x134, ((t20 <= t18) ? 0xffffffff : t18)));
            *G<u32>(t17 + 0x144) = t21;
            t22 = *G<u8>(t21 + 0x1a);
            r2 = 0;
            r0 = t21;
            r3 = 0;
            r1 = t22;
            r14 = 0;
            r5 = t17 + 0x134;
            if (t22 == 4) {
                t23 = *G<u32>(r10);
                t24 = *G<u8>(r0 + 0x19);
                t26 = *G<u32>(*G<u32>(t23 + 0x154));
                if (t26 > t24) { *G<u32>(t23 + 0x15c) = t24; }
                if (t26 > t24) { *G<u8>(t23 + 0x164) = r6; }
                t27 = (u32)HAND(Cursor_ElementAddr(t23 + 0x150, ((t26 <= t24) ? 0xffffffff : t24)));
                *G<u32>(t23 + 0x160) = t27;
                t28 = *G<u32>(r10);
                t29 = *G<u8>(t27 + 4);
                t31 = *G<u32>(*G<u32>(t28 + 0x170));
                if (t31 > t29) { *G<u32>(t28 + 0x178) = t29; }
                if (t31 > t29) { *G<u8>(t28 + 0x180) = r6; }
                t32 = (u32)HAND(Cursor_ElementAddr(t28 + 0x16c, ((t31 <= t29) ? 0xffffffff : t29)));
                *G<u32>(t28 + 0x17c) = t32;
                t33 = *G<u8>(t32 + 0x14);
                r2 = 0;
                r1 = 0;
                r5 = t28 + 0x16c;
                r0 = t33;
                r14 = 0;
                if ((t33 & 8) != 0) goto L_168118;
            }
            t35 = *G<u32>(*G<u32>(r4) + 0x10);
            *G<u32>(fr + 0x90) = *G<u32>(t35 + 0x14);
            t37 = *G<u32>(t35 + 0x18);
            *G<u32>(fr + 0x94) = t37;
            *G<u32>(fr + 0x98) = *G<u32>(t35 + 0x1c);
            t39 = *G<u8>(r4 + 5);
            if (t39 == 0) { *G<u8>(r4 + 5) = r6; }
            r0 = t39;
            r1 = t37;
            if (t39 == 0) goto L_168124;
            t40 = subf_1E26B0(fr + 0x90, r4 + 0xa8);
            r0 = f2u(t40);
            r1 = 0x461c4000;
            r14 = 0;
            f0 = t40;
            if ((s32)0x461c4000 <= (s32)f2u(t40)) goto L_168124;
        }
    L_168118:
        r0 = 0;
    }
L_16811c:
    return r0;
L_168124:
    t41 = (u32)sub_20BDE8(r4 + 0xa8, fr + 0x90);
    t42 = xr.r1;
    t43 = (u32)(s32)*G<s16>(fr + 0x5a);
    r1 = t42;
    r0 = (((s32)t43 <= (s32)1) ? 1 : t43);
    r2 = 0;
    r14 = 0;
    if ((s32)t43 <= (s32)1) goto L_16811c;
    *G<u32>(fr + 0xa0) = r9;
    *G<u32>(fr + 0xa4) = r9;
    *G<u16>(fr + 0xa0) = r7;
    t45 = (u32)sub_1F199C(*G<u32>(r8) + 0x48, fr + 0xa0, fr + 8);
    t47 = (u32)(s32)*G<s16>(fr + 0x5a);
    if ((s32)t47 <= (s32)0) { *G<u16>(fr + 0x5a) = r6; }
    t48 = *G<u8>(r4 + 4);
    t50 = (u32)sub_1F0750(*G<u32>(r8), t48, fr + 8, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return 1;
}

// 0x16fdb8: machine-generated draft
GFUNC(0x16fdb8, u32, sub_16FDB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t8{};
    float t6{}, t7{};
    bool cnd_16fe28{};
    t1 = *G<u32>(r0 + 0xd04);
    t2 = ((t1 > 0) ? (((t1 > 0) ? (r0 + 0xc00) : r6) + 0x84) : ((t1 > 0) ? (r0 + 0xc00) : r6));
    r4 = 0;
    r7 = r0;
    r8 = r1;
    f16 = f0;
    r6 = t2;
    r0 = t1;
    if (t1 > 0) {
    L_16fde4:
        t3 = *G<u32>(r6 + (r4 << 2));
        t4 = *G<u32>(t3 + 0x10);
        t5 = *G<u16>(t4 + 4);
        r5 = t3;
        r0 = t4;
        r1 = t5;
        if ((t5 & 1) != 0) {
            t6 = subf_1E26B0(r0 + 0x14, r8);
            t7 = *G<float>(r5 + 0x60);
            r0 = r0 + 0x14;
            r1 = r8;
            r14 = 0;
            f0 = t6;
            f1 = (t7 + f16) * (t7 + f16);
            if (((t7 + f16) * (t7 + f16)) > t6) {
                return r5;
            }
        }
        t8 = *G<u32>(r7 + 0xd04);
        cnd_16fe28 = t8 > (r4 + 1);
        r0 = t8;
        r4 = r4 + 1;
        if (cnd_16fe28) goto L_16fde4;
    }
    return 0;
}

// 0x174e18: machine-generated draft
// not decompiled yet: sub_29144C
GFUNC(0x174e18, u32, sub_174E18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{};
    float t5{};
    bool cnd_174e9c{};
    t1 = *G<u32>(r0 + 0xc80);
    r6 = r0;
    r7 = r1;
    r4 = 0;
    r0 = t1;
    if (t1 > 0) {
        r8 = 0x45610000;
        r10 = 1;
        r9 = 0x45c80000;
    L_174e40:
        t2 = *G<u32>((r6 + 0xc70) + (r4 << 2));
        t3 = (u32)sub_29144C(t2);
        r0 = t3;
        r5 = t2;
        r1 = 0;
        r14 = 0;
        if (t3 != 0) {
            t5 = subf_1E26B0(*G<u32>(r5 + 0x10) + 0x14, r7);
            t6 = *G<u8>(r5 + 0x68);
            r0 = f2u(t5);
            r1 = r7;
            r14 = 0;
            f0 = t5;
            if (t6 != 0) {
                if ((s32)r8 <= (s32)r0) goto L_174e9c;
                *G<u8>(r5 + 0x68) = 0;
                return r5;
            }
            if ((s32)r0 > (s32)r9) { *G<u8>(r5 + 0x68) = r10; }
        }
    L_174e9c:
        t7 = *G<u32>(r6 + 0xc80);
        cnd_174e9c = t7 > (r4 + 1);
        r0 = t7;
        r4 = r4 + 1;
        if (cnd_174e9c) goto L_174e40;
    }
    return 0;
}

// 0x174f78: machine-generated draft
GFUNC(0x174f78, u32, sub_174F78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t8{};
    float t6{}, t7{};
    bool cnd_174fe8{};
    t1 = *G<u32>(r0 + 0xb68);
    t2 = ((t1 > 0) ? (((t1 > 0) ? (r0 + 0x800) : r6) + 0x358) : ((t1 > 0) ? (r0 + 0x800) : r6));
    r4 = 0;
    r7 = r0;
    r8 = r1;
    f16 = f0;
    r6 = t2;
    r0 = t1;
    if (t1 > 0) {
    L_174fa4:
        t3 = *G<u32>(r6 + (r4 << 2));
        t4 = *G<u32>(t3 + 0x10);
        t5 = *G<u16>(t4 + 4);
        r5 = t3;
        r0 = t4;
        r1 = t5;
        if ((t5 & 1) != 0) {
            t6 = subf_1E26B0(r0 + 0x14, r8);
            t7 = *G<float>(r5 + 0x60);
            r0 = r0 + 0x14;
            r1 = r8;
            r14 = 0;
            f0 = t6;
            f1 = (t7 + f16) * (t7 + f16);
            if (((t7 + f16) * (t7 + f16)) > t6) {
                return r5;
            }
        }
        t8 = *G<u32>(r7 + 0xb68);
        cnd_174fe8 = t8 > (r4 + 1);
        r0 = t8;
        r4 = r4 + 1;
        if (cnd_174fe8) goto L_174fa4;
    }
    return 0;
}

// 0x1846dc: machine-generated draft
// not decompiled yet: sub_183424, sub_1835D8, sub_183AF8, sub_183CCC, sub_1841DC, sub_184450, sub_18C6C0, sub_1DDD00, sub_1F2F44
GFUNC(0x1846dc, u32, sub_1846DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t11{}, t13{}, t14{}, t17{}, t2{}, t5{}, t7{}, t9{};
    float t1{}, t12{}, t16{}, t19{}, t3{}, t4{}, t6{}, t8{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<float>(r0 + 0x24);
    t2 = *G<u32>(fr + 0x28);
    if ((s32)f2u(t1) < (s32)0x447a0000) { *G<float>(r0 + 0x24) = (((s32)f2u(t1) < (s32)0x447a0000) ? (t1 + f0) : t1); }
    t3 = *G<float>(r0 + 0x14);
    t4 = *G<float>(r0 + 0x18);
    t5 = *G<u8>(r0 + 1);
    *G<float>(r0 + 0x14) = t3 - f0;
    *G<float>(r0 + 0x18) = t4 + f0;
    r4 = r0;
    r5 = r1;
    r7 = r2;
    f16 = f0;
    r8 = r3;
    r6 = t2;
    f17 = 0.0f;
    f1 = t3 - f0;
    r1 = 0x447a0000;
    f0 = t4 + f0;
    r0 = t5;
    if (t5 != 1) {
        if (r0 == 3) goto L_184758;
        goto L_184764;
    }
    t6 = *G<float>(r4 + 0x1c);
    f0 = t6;
    if (!(t6 <= f17)) goto L_184764;
L_184758:
    t7 = (u32)sub_184450(r4, r5, r2);
    r1 = 0;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_184764:
    t8 = *G<float>(r4 + 0x28);
    f0 = t8;
    if (t8 >= f17) {
        t9 = *G<u8>(r4 + 1);
        r1 = t9;
        f18 = 1.0f;
        r0 = r6;
        if (!((t9 != 1) && (t9 != 3))) {
            t11 = (u32)sub_18C6C0(r0, *G<u32>(r5 + 0x10) + 0x14, 0, 0, 500.0f);
            r1 = 0;
            r0 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((t11 ^ 1) != 0) {
                t12 = *G<float>(r4 + 0x28);
                *G<float>(r4 + 0x28) = t12 - f16;
                f0 = t12 - f16;
                f2 = t12;
                f1 = f17;
                if (!((t12 - f16) < f17)) goto L_1847f4;
                *G<u8>(r4 + 1) = 7;
                t13 = (u32)sub_1F2F44(r5, 1, 0, 0, f18, f1, 0, 0, f2, f3);
                r0 = t13;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                goto L_1847f4;
            }
        }
        *G<float>(r4 + 0x28) = f18;
    }
L_1847f4:
    t14 = *G<u8>(r4 + 1);
    r0 = t14;
    switch (t14) {
        case 0: goto L_184820;
        case 1: goto L_184834;
        case 2: goto L_184894;
        case 3: goto L_184854;
        case 4: goto L_184854;
        case 5: goto L_184874;
        case 6: goto L_1848ac;
    }
    goto L_1848f8;
L_184820:
    return sub_1841DC(r4, r5, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
L_184834:
    *G<float>(r4 + 0x1c) = *G<float>(r4 + 0x1c) - f16;
    return sub_183AF8(r4, r5, 0, 0, 0.0f, f1);
L_184854:
    return sub_1835D8(r4, r5, r7, r8, f16, 0.0f, 0, 0, f2, f3);
L_184874:
    return sub_183CCC(r4, r5, r7, r8, 0.0f, 0.0f, 0, 0, f2, f3);
L_184894:
    return sub_183424(r4, r5, r7, 0, 0.0f, 0.0f, 0, 0, f2, f3);
L_1848ac:
    t16 = *G<float>(r4 + 0x14);
    f0 = t16;
    if (t16 < f17) {
        t17 = *G<u32>(r5 + 0x10);
        t19 = subf_1E26B0(t17 + 0x14, *G<u32>(r7 + 0x10) + 0x14);
        r0 = f2u(t19);
        r1 = 0x49742400;
        r14 = 0;
        f0 = t19;
        if ((s32)f2u(t19) > (s32)0x49742400) {
            return sub_1DDD00(r4, r5, 0, 0, -1.0f, 0.0f, 0, 0, f2, f3);
        }
    }
L_1848f8:
    return r0;
}

// 0x18b3c8: machine-generated draft
// not decompiled yet: sub_1D5408
GFUNC(0x18b3c8, u32, sub_18B3C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t5{}, t6{}, t7{}, t8{};
    float t17{};
    u32 fl_18b3c8a{}, fl_18b3c8b{};
    t1 = *G<u16>((r0 + (r1 << 1)) + 0x1a0);
    if (t1 != 0) { t2 = *G<u32>(0x2ec8d0); }
    t3 = ((t1 != 0) ? (((t1 != 0) ? t2 : ((r0 + (r1 << 1)) + 0x100)) + 0x620) : r5);
    fl_18b3c8a = t1;
    fl_18b3c8b = 0;
    r6 = r0;
    r8 = 0x2ec8d0;
    r7 = 1;
    r5 = t3;
    r0 = ((t1 != 0) ? t2 : ((r0 + (r1 << 1)) + 0x100));
    r1 = t1;
    if (t1 != 0) {
        if ((s32)fl_18b3c8a >= (s32)fl_18b3c8b) {
            t5 = *G<u32>(*G<u32>(r5 + 4));
            if (t5 > r1) { *G<u32>(r5 + 0xc) = r1; }
            if (t5 > r1) { *G<u8>(r5 + 0x14) = r7; }
            r0 = t5;
            if (t5 > r1) goto L_18b414;
        }
        r1 = 0xffffffff;
    L_18b414:
        t6 = (u32)HAND(Cursor_ElementAddr(r5, r1));
        *G<u32>(r5 + 0x10) = t6;
        t7 = *G<u32>(r8);
        t8 = *G<u16>(t6 + 4);
        t10 = *G<u32>(*G<u32>(t7 + 0x3c));
        if (t10 > t8) { *G<u32>(t7 + 0x44) = t8; }
        if (t10 > t8) { *G<u8>(t7 + 0x4c) = r7; }
        t11 = (u32)HAND(Cursor_ElementAddr(t7 + 0x38, ((t10 <= t8) ? 0xffffffff : t8)));
        *G<u32>(t7 + 0x48) = t11;
        t12 = *G<u8>(t6 + 0xa);
        r0 = t11;
        r1 = t12;
        r2 = 0;
        r14 = 0;
        r4 = t6;
        r5 = 0;
        r7 = t11;
        if (t12 != 0) {
            t14 = (u32)sub_1D5408(*G<u32>(r6 + 4), r1);
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t14 == 1) {
                t15 = *G<u8>(r4 + 0xa);
                t17 = subf_1D5070(*G<u32>(r6 + 4), t15);
                r1 = 0;
                r0 = ftou(t17);
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = u2f(ftou(t17));
                r5 = (u32)(u16)ftou(t17);
            }
        }
        t18 = *G<u8>(r7 + 0x26);
        t19 = (u32)(s32)*G<s16>(r7 + 0x1c);
        t20 = (u32)(s32)*G<s8>(r4 + 0x11);
        t21 = (((s32)(((t18 & 1) != 0) ? (t19 + r5) : t19) < (s32)0) ? 0 : (((t18 & 1) != 0) ? (t19 + r5) : t19));
        t22 = (u32)(s32)*G<s8>(r4 + 0x10);
        r1 = t22;
        r0 = (((s32)(t20 + t21) < (s32)0) ? (t21 - (t20 + t21)) : t21) + t22;
        if (!((s32)((((s32)(t20 + t21) < (s32)0) ? (t21 - (t20 + t21)) : t21) + t22) < 0)) goto L_18b4cc;
    }
    r0 = 0;
L_18b4cc:
    return r0;
}

// 0x18b650: machine-generated draft
GFUNC(0x18b650, u32, sub_18B650, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{};
    u32 t1{}, t2{}, t3{};
    float t4{}, t5{};
    bool cnd_18b6ac{};
    t1 = (u32)(s32)*G<s8>(r0 + 0x19);
    r6 = r0;
    r7 = r1;
    r0 = (((t1 + 1) != 0) ? 1 : t1);
    if ((t1 + 1) != 0) goto L_18b6a8;
    t2 = *G<u16>(r6 + 0x14);
    r8 = t2;
    r5 = 0;
    if ((s32)t2 <= (s32)0) goto L_18b6b8;
L_18b67c:
    t3 = *G<u32>((r6 + 8) + (r5 << 2));
    t4 = subf_1E26B0(r7, t3 + 8);
    t5 = *G<float>(t3 + 0x14);
    r0 = r7;
    r4 = t3;
    r1 = t3 + 8;
    r14 = 0;
    f0 = t4;
    f1 = t5;
    if (!(t5 > t4)) goto L_18b6ac;
    *G<u8>(r6 + 0x19) = r5;
    r0 = 1;
L_18b6a8:
    return r0;
L_18b6ac:
    cnd_18b6ac = (s32)r8 > (s32)(r5 + 1);
    r5 = r5 + 1;
    if (cnd_18b6ac) goto L_18b67c;
L_18b6b8:
    return 0;
}

// 0x195fec: machine-generated draft
// not decompiled yet: sub_1D1F74, sub_1D2048, sub_1D2094, sub_1D20BC, sub_1D2350, sub_1E26B4, sub_1E2740, sub_1E627C, sub_20BDE8
GFUNC(0x195fec, u32, sub_195FEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f16{}, f17{}, f18{};
    u32 t1{}, t12{}, t13{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t27{}, t29{}, t30{}, t32{}, t33{}, t36{}, t37{}, t39{}, t41{}, t43{}, t44{}, t46{}, t47{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t11{}, t14{}, t15{}, t16{}, t3{}, t35{}, t38{}, t4{};
    bool cnd_1960d0{}, cnd_1960e8{}, cnd_196108{}, cnd_196150{};
    const Frame fr(96);   // 96 bytes of locals
    *G<u32>(fr + 44) = r0;
    *G<u32>(fr + 48) = r1;
    *G<u32>(fr + 52) = r2;
    *G<u32>(fr + 56) = r3;
    *G<float>(fr + 36) = f0;
    *G<float>(fr + 40) = f1;
    t1 = *G<u32>(fr + 0x30);
    t2 = *G<u32>(0x2ef720);
    t3 = *G<float>(t1 + 8);
    t4 = *G<float>(t1);
    t5 = *G<u16>(t2 + 6);
    t6 = *G<u16>(t2 + 4);
    t7 = (u32)sub_1E2740(t2, fr + 0, fr + 4, 0, t4, t3);
    r4 = r2;
    r11 = r0;
    f16 = f0;
    r1 = 0;
    r7 = t5;
    r8 = t6;
    r3 = 0;
    r14 = 0;
    r0 = t7;
    r2 = 0;
    if (t7 != 0) {
        t8 = *G<u32>(fr + 0);
        t9 = *G<u32>(fr + 4);
        t11 = *G<float>(*G<u32>(r11 + 0x434) + 0x74);
        t12 = (((s32)(t8 - 3) < (s32)0) ? 0 : (t8 - 3)) + (((s32)(t8 + 3) >= (s32)r7) ? (r7 - 1) : (t8 + 3));
        t13 = (((s32)(t9 - 3) < (s32)0) ? 0 : (t9 - 3)) + (((s32)(t9 + 3) >= (s32)r8) ? (r8 - 1) : (t9 + 3));
        t14 = subf_1F6DA8();
        r1 = 0x3f666666;
        r0 = f2u(t14);
        r5 = (((s32)(t8 - 3) < (s32)0) ? 0 : (t8 - 3));
        r10 = (((s32)(t9 - 3) < (s32)0) ? 0 : (t9 - 3));
        r6 = (((s32)(t9 + 3) >= (s32)r8) ? (r8 - 1) : (t9 + 3));
        r9 = (((s32)(t8 + 3) >= (s32)r7) ? (r7 - 1) : (t8 + 3));
        f17 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t14;
        r7 = (u32)((s32)(t12 + (t12 >> 0x1f)) >> 1);
        r8 = (u32)((s32)(t13 + (t13 >> 0x1f)) >> 1);
        if ((s32)f2u(t14) < (s32)0x3f666666) {
            t15 = subf_1F6DA8();
            f18 = 0.4363323152065277f;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t15;
            f1 = f16 - 0.21816615760326385f;
        } else {
            t16 = subf_1F6DA8();
            f18 = 5.846852779388428f;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t16;
            f1 = (f16 + 3.1415927410125732f) - 2.923426389694214f;
            f2 = 2.923426389694214f;
        }
        cnd_1960d0 = (s32)f2u((f1 + f0 * f18)) <= (s32)0x40c90fdb;
        r0 = 0x40c90fdb;
        f16 = 6.2831854820251465f;
        r1 = f2u((f1 + f0 * f18));
        f1 = f1 + f0 * f18;
        if (!(cnd_1960d0)) {
        L_1960e8:
            cnd_1960e8 = (s32)f2u((f1 - f16)) > (s32)r0;
            r1 = f2u((f1 - f16));
            f1 = f1 - f16;
            if (cnd_1960e8) goto L_1960e8;
        }
        f0 = 0.0f;
        if (f1 < 0.0f) {
        L_196108:
            cnd_196108 = (f1 + f16) < f0;
            f1 = f1 + f16;
            if (cnd_196108) goto L_196108;
        }
        r1 = 0x3fc90fdb;
        r0 = f2u(f1);
        if ((s32)f2u(f1) < (s32)0x3fc90fdb) {
            t17 = (u32)sub_1E627C((r9 - r7) + 1);
            t18 = (u32)sub_1E627C((r6 - r8) + 1);
            r0 = t18;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = r9 - t17;
            r5 = r6 - t18;
        } else {
            cnd_196150 = (((s32)r0 >= (s32)0x40490fdb) ? ((s32)(((s32)r0 >= (s32)0x40490fdb) ? 0x4096cbe4 : 0x40490fdb) <= (s32)r0) : ((s32)r0 <= (s32)0x40490fdb));
            r1 = (((s32)r0 >= (s32)0x40490fdb) ? 0x4096cbe4 : 0x40490fdb);
            r0 = (r7 - r5) + 1;
            if (!(cnd_196150)) {
                t19 = (u32)sub_1E627C(r0);
                t20 = (u32)sub_1E627C((r8 - r10) + 1);
                r0 = t20;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r7 = t19 + r5;
                r5 = t20 + r10;
            } else {
                t21 = (u32)sub_1E627C(r0);
                t22 = (u32)sub_1E627C((r6 - r8) + 1);
                r0 = t22;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r7 = t21 + r5;
                r5 = r6 - t22;
            }
        }
        t24 = (*G<u32>(r11 + 0x43c) + (((r7 << 8) - ((r7 << 5) - r7)) << 3)) + ((r5 + (r5 << 3)) << 3);
        t25 = *G<u32>(t24 + 0x2c);
        r0 = t25;
        r1 = (r7 << 8) - ((r7 << 5) - r7);
        r2 = r5 + (r5 << 3);
        r6 = t24 + 4;
        if ((t25 == 0) || ((t25 + 1) == 0)) goto L_19631c;
        t27 = (u32)sub_1D2094(*G<u32>(r11 + 0x430), r7, r5);
        r0 = t27;
        r2 = r5;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t27 == 0) goto L_19631c;
        t29 = (u32)sub_1D2048(*G<u32>(0x2ef720), r7, r5, 2);
        r8 = 0x2ef720;
        r1 = 0;
        r2 = r5;
        r3 = 2;
        r0 = t29;
        r14 = 0;
        if (t29 != 0) goto L_19631c;
        t30 = (u32)sub_1D1F74(r11, r7, r5);
        r2 = r5;
        r1 = r7;
        r0 = t30;
        r3 = 0;
        r14 = 0;
        if (t30 != 0) goto L_19631c;
        t32 = (u32)sub_1E26B4(fr + 8, *G<u32>(r8), r7, r5);
        t33 = (u32)sub_20BDE8(r4 + 4, fr + 8);
        t35 = subf_1F6DA8();
        t36 = *G<u32>(fr + 0x38);
        *G<float>(r4 + 0x10) = t35 * f16;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t36;
        r14 = 0;
        f0 = t35 * f16;
        if (t36 == 0) {
            t37 = *G<u32>(fr + 0x30);
            t38 = subf_1E26B0(r4 + 4, t37);
            r1 = t37;
            r0 = r4 + 4;
            r14 = 0;
            f0 = t38;
            f1 = f17 * f17;
            if ((f17 * f17) > t38) goto L_19631c;
        }
        t39 = *G<u32>(r6 + 0x28);
        t41 = (u32)sub_1D20BC(*G<u32>(0x2ef478) + 0x48, t39);
        *G<u32>(r4) = t41;
        r1 = 0;
        r6 = 0x2ef478;
        r0 = t41;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t41 + 1) == 0) goto L_19631c;
        t43 = (u32)sub_1D2350(*G<u32>(r6) + 0x48, r0);
        t44 = *G<u32>(0x2ec8d0);
        t46 = *G<u32>(*G<u32>(t44 + 0x4b8));
        if (t46 > t43) { *G<u32>(t44 + 0x4c0) = ((t46 <= t43) ? 0xffffffff : t43); }
        if (t46 > t43) { *G<u8>(t44 + 0x4c8) = 1; }
        t47 = (u32)HAND(Cursor_ElementAddr(t44 + 0x4b4, ((t46 <= t43) ? 0xffffffff : t43)));
        *G<u32>(t44 + 0x4c4) = t47;
        *G<u32>(r4 + 0x14) = t47;
        *G<u8>(r4 + 0x18) = 1;
        *G<u8>(r4 + 0x19) = r7;
        *G<u8>(r4 + 0x1a) = r5;
        r1 = 0;
        r0 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r6 = t44 + 0x4b4;
    }
L_19630c:
    return r0;
L_19631c:
    r0 = 0;
    goto L_19630c;
}

// 0x196360: machine-generated draft
GFUNC(0x196360, u32, sub_196360, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t6{}, t7{}, t8{}, t9{};
    float t10{}, t5{};
    bool cnd_1963a4{};
    t1 = *G<u16>(r0 + 0x80);
    r4 = r0;
    r8 = r1;
    r5 = 0;
    r9 = 0x46afc800;
    r0 = t1;
    if (t1 > 0) {
    L_196380:
        t5 = subf_1E26B0(*G<u32>(*G<u32>(*G<u32>(r4 + (r5 << 2))) + 0x10) + 0x14, r8);
        r0 = f2u(t5);
        r1 = r8;
        r14 = 0;
        f0 = t5;
        if ((s32)f2u(t5) < (s32)r9) goto L_196410;
        t6 = *G<u16>(r4 + 0x80);
        cnd_1963a4 = t6 > (r5 + 1);
        r0 = t6;
        r5 = r5 + 1;
        if (cnd_1963a4) goto L_196380;
    }
    t7 = *G<u32>(r4 + 0x8c);
    t8 = *G<u32>(r4 + 0x88);
    r1 = (t8 << 3) - t8;
    r2 = (r4 + 0x88) + (((t7 << 3) - t7) << 2);
    r0 = (r4 + 0x88) + (((t8 << 3) - t8) << 2);
    r7 = r4 + 0x94;
    r3 = (t7 << 3) - t7;
    r5 = ((r4 + 0x88) + (((t7 << 3) - t7) << 2)) + 0xc;
    r6 = ((r4 + 0x88) + (((t8 << 3) - t8) << 2)) + 0xc;
L_1963dc:
    t9 = *G<u32>(r4 + 0x90);
    r1 = (t9 << 3) - t9;
    r0 = ((r4 + 0x88) + (((t9 << 3) - t9) << 2)) + 0xc;
    if (r5 == (((r4 + 0x88) + (((t9 << 3) - t9) << 2)) + 0xc)) goto L_196418;
    t10 = subf_1E26B0(r5 + 4, r8);
    r0 = f2u(t10);
    r1 = r8;
    r14 = 0;
    f0 = t10;
    if ((s32)r9 <= (s32)f2u(t10)) goto L_196420;
L_196410:
    return 1;
L_196418:
    return 0;
L_196420:
    r5 = (((r5 + 0x1c) == r6) ? r7 : (r5 + 0x1c));
    goto L_1963dc;
}

// 0x196a64: machine-generated draft
// not decompiled yet: sub_1A6870, sub_1A6B9C, sub_1D2048, sub_1D2094, sub_1D20BC, sub_1D2350, sub_1E26B4, sub_20BDE8
GFUNC(0x196a64, u32, sub_196A64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t13{}, t15{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t30{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t17{}, t28{};
    bool cnd_196c28{};
    const Frame fr(152);   // 152 bytes of locals
    *G<u32>(fr + 104) = r0;
    *G<u32>(fr + 108) = r1;
    *G<u32>(fr + 112) = r2;
    *G<float>(fr + 96) = f0;
    *G<float>(fr + 100) = f1;
    t1 = (u32)HAND(VecCtor(fr + 0, 0x1a6cc8, 8, 9));
    t2 = *G<u32>(r0 + 0x440);
    t4 = (u32)sub_1A6B9C(t2, *G<u32>(fr + 0x6c), fr + 0, 9, f0);
    r3 = 0;
    r7 = r0;
    r6 = r2;
    r1 = 0;
    f16 = f0;
    r14 = 0;
    r2 = 0;
    r0 = t4;
    if (t4 == 0) goto L_196c18;
    r11 = 0x2ef720;
    r4 = 0;
    r10 = fr + 0;
L_196ac0:
    t5 = *G<u32>(r10 + (r4 << 3));
    r0 = r10 + (r4 << 3);
    r1 = t5;
    if (t5 == 0) goto L_196c34;
    t6 = *G<u32>(r1 + 0x28);
    t7 = (u32)(s32)*G<s8>(r0 + 4);
    t8 = (u32)(s32)*G<s8>(r0 + 5);
    r5 = t6;
    r8 = t7;
    r9 = t8;
    if ((t6 + 1) == 0) goto L_196c34;
    t9 = *G<u8>(r7 + 0x438);
    r0 = t9 | r5;
    if ((t9 | r5) == 0) goto L_196c28;
    t11 = (u32)sub_1D2094(*G<u32>(r7 + 0x430), r8, r9);
    r0 = t11;
    r2 = r9;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) goto L_196c28;
    t13 = (u32)sub_1D2048(*G<u32>(r11), r8, r9, 2);
    r0 = t13;
    r3 = 2;
    r2 = r9;
    r1 = 0;
    r14 = 0;
    if (t13 != 0) goto L_196c28;
    t15 = (u32)sub_1E26B4(fr + 0x48, *G<u32>(r11), r8, r9);
    t17 = subf_1E26B0(*G<u32>(fr + 0x6c), fr + 0x48);
    r1 = 0x491c4000;
    r3 = r9;
    r2 = 0;
    r0 = f2u(t17);
    r14 = 0;
    f0 = t17;
    if ((s32)0x491c4000 > (s32)f2u(t17)) goto L_196c28;
    t19 = (u32)sub_1D20BC(*G<u32>(0x2ef478) + 0x48, r5);
    *G<u32>(r6) = t19;
    r4 = 0x2ef478;
    r1 = 0;
    r0 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t19 + 1) == 0) goto L_196c34;
    t21 = (u32)sub_1D2350(*G<u32>(r4) + 0x48, r0);
    t22 = *G<u32>(0x2ec8d0);
    t24 = *G<u32>(*G<u32>(t22 + 0x4b8));
    if (t24 > t21) { *G<u32>(t22 + 0x4c0) = ((t24 <= t21) ? 0xffffffff : t21); }
    if (t24 > t21) { *G<u8>(t22 + 0x4c8) = 1; }
    t25 = (u32)HAND(Cursor_ElementAddr(t22 + 0x4b4, ((t24 <= t21) ? 0xffffffff : t21)));
    *G<u32>(t22 + 0x4c4) = t25;
    *G<u32>(r6 + 0x14) = t25;
    t26 = (u32)sub_20BDE8(r6 + 4, fr + 0x48);
    t28 = subf_1F6DA8();
    *G<float>(r6 + 0x10) = t28 * 6.2831854820251465f;
    r1 = 0;
    r0 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 1;
    r4 = t22 + 0x4b4;
    f0 = t28 * 6.2831854820251465f;
    f1 = 6.2831854820251465f;
    if (r5 != 0) {
        *G<u8>(r6 + 0x18) = r10;
        *G<u8>(r6 + 0x19) = r8;
        *G<u8>(r6 + 0x1a) = r9;
    }
    t30 = (u32)sub_1A6870(*G<u32>(r7 + 0x440), r8, r9, r3);
    r0 = 1;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_196c18:
    return r0;
L_196c28:
    cnd_196c28 = (s32)(r4 + 1) < (s32)9;
    r4 = r4 + 1;
    if (cnd_196c28) goto L_196ac0;
L_196c34:
    r0 = 0;
    goto L_196c18;
}

// 0x1d5070: machine-generated draft
GFUNC(0x1d5070, float, sub_1D5070, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0x20));
    if (t3 > r1) { *G<u32>(t1 + 0x28) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0x30) = ((t3 > r1) ? 1 : t3); }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0x1c, ((t3 <= r1) ? 0xffffffff : r1)));
    *G<u32>(t1 + 0x2c) = t4;
    if (r1 != 0) { t5 = *G<u32>(t4); }
    return subf_15C5D8(*G<u32>(r0 + 0x10), ((r1 == 0) ? 0 : t5));
}

// 0x1d5478: machine-generated draft
// not decompiled yet: sub_1D5408
GFUNC(0x1d5478, u32, sub_1D5478, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t5{}, t6{}, t7{}, t8{};
    float t17{};
    u32 fl_1d5478a{}, fl_1d5478b{};
    t1 = *G<u16>((r0 + (r1 << 1)) + 0x1a0);
    if (t1 != 0) { t2 = *G<u32>(0x2ec8d0); }
    t3 = ((t1 == 0) ? 0 : ((t1 != 0) ? t2 : ((r0 + (r1 << 1)) + 0x100)));
    fl_1d5478a = t1;
    fl_1d5478b = 0;
    r6 = r0;
    r8 = 0x2ec8d0;
    r1 = t1;
    r7 = 1;
    r5 = ((t1 != 0) ? (t3 + 0x620) : r5);
    r0 = t3;
    if (t1 != 0) {
        if ((s32)fl_1d5478a >= (s32)fl_1d5478b) {
            t5 = *G<u32>(*G<u32>(r5 + 4));
            if (t5 > r1) { *G<u32>(r5 + 0xc) = r1; }
            if (t5 > r1) { *G<u8>(r5 + 0x14) = r7; }
            r0 = t5;
            if (t5 > r1) goto L_1d54c8;
        }
        r1 = 0xffffffff;
    L_1d54c8:
        t6 = (u32)HAND(Cursor_ElementAddr(r5, r1));
        *G<u32>(r5 + 0x10) = t6;
        t7 = *G<u32>(r8);
        t8 = *G<u16>(t6 + 4);
        t10 = *G<u32>(*G<u32>(t7 + 0x3c));
        if (t10 > t8) { *G<u32>(t7 + 0x44) = t8; }
        if (t10 > t8) { *G<u8>(t7 + 0x4c) = r7; }
        t11 = (u32)HAND(Cursor_ElementAddr(t7 + 0x38, ((t10 <= t8) ? 0xffffffff : t8)));
        *G<u32>(t7 + 0x48) = t11;
        t12 = *G<u8>(t6 + 0xa);
        r0 = t11;
        r1 = t12;
        r2 = 0;
        r14 = 0;
        r4 = t6;
        r5 = 0;
        r7 = t11;
        if (t12 != 0) {
            t14 = (u32)sub_1D5408(*G<u32>(r6 + 4), r1);
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t14 == 1) {
                t15 = *G<u8>(r4 + 0xa);
                t17 = subf_1D5070(*G<u32>(r6 + 4), t15);
                r1 = 0;
                r0 = ftou(t17);
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = u2f(ftou(t17));
                r5 = (u32)(u16)ftou(t17);
            }
        }
        t18 = *G<u8>(r7 + 0x26);
        t19 = (u32)(s32)*G<s16>(r7 + 0x1c);
        t20 = *G<u8>(r4 + 0xc);
        t21 = (u32)(s32)*G<s8>(r4 + 0x11);
        t22 = (((s32)(((t18 & 1) != 0) ? (t19 + r5) : t19) < (s32)0) ? (0 - (((t18 & 1) != 0) ? (t19 + r5) : t19)) : t20);
        t23 = (((s32)(((t18 & 1) != 0) ? (t19 + r5) : t19) < (s32)0) ? 0 : (((t18 & 1) != 0) ? (t19 + r5) : t19));
        t24 = (u32)(s32)*G<s8>(r4 + 0x10);
        t25 = (((s32)(t23 + t24) < (s32)0) ? ((((s32)(t21 + t23) < (s32)0) ? (t22 - (t21 + t23)) : t22) - (t23 + t24)) : (((s32)(t21 + t23) < (s32)0) ? (t22 - (t21 + t23)) : t22));
        r2 = t24;
        r0 = t25;
        r1 = t25;
    }
    return r0;
}

// 0x1e16d8: machine-generated draft
// not decompiled yet: sub_195A90, sub_1E257C, sub_1E26B4, sub_1E2740, sub_1E27A4, sub_1E8188, sub_1F3198, sub_1F3C04, sub_1FAB28, sub_1FB164, sub_1FCA48, sub_1FCA5C, sub_1FF448, sub_2035F4, sub_203AB0, sub_20BDE8, sub_274FB0, sub_28B2E4
GFUNC(0x1e16d8, u32, sub_1E16D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f6{}, f7{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t1{}, t10{}, t100{}, t104{}, t105{}, t106{}, t108{}, t113{}, t114{}, t115{}, t116{}, t118{}, t121{}, t127{}, t131{}, t14{}, t140{}, t141{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t157{}, t158{}, t159{}, t160{}, t161{}, t164{}, t165{}, t166{}, t167{}, t169{}, t171{}, t172{}, t174{}, t175{}, t183{}, t184{}, t186{}, t187{}, t188{}, t190{}, t194{}, t196{}, t198{}, t199{}, t2{}, t201{}, t202{}, t203{}, t204{}, t205{}, t206{}, t207{}, t208{}, t209{}, t21{}, t212{}, t213{}, t214{}, t215{}, t216{}, t218{}, t220{}, t221{}, t222{}, t224{}, t225{}, t226{}, t229{}, t230{}, t232{}, t233{}, t234{}, t236{}, t237{}, t238{}, t239{}, t24{}, t240{}, t242{}, t243{}, t244{}, t245{}, t247{}, t248{}, t249{}, t25{}, t252{}, t254{}, t27{}, t29{}, t3{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t44{}, t45{}, t48{}, t5{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t70{}, t75{}, t76{}, t77{}, t79{}, t80{}, t81{}, t83{}, t85{}, t86{}, t87{}, t88{}, t90{}, t92{}, t94{}, t99{};
    float t101{}, t102{}, t109{}, t11{}, t110{}, t111{}, t112{}, t117{}, t119{}, t12{}, t122{}, t125{}, t126{}, t128{}, t129{}, t13{}, t130{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t142{}, t153{}, t156{}, t16{}, t163{}, t173{}, t176{}, t18{}, t181{}, t182{}, t19{}, t191{}, t195{}, t197{}, t210{}, t211{}, t40{}, t71{}, t98{};
    bool cnd_1e16d8{}, cnd_1e17b0{}, cnd_1e1918{}, cnd_1e1ee8{};
    const Frame fr(356, 20);   // 336 bytes of locals, 5 stack arguments
    *G<u32>(fr + 336) = a4;
    *G<u32>(fr + 340) = a5;
    *G<u32>(fr + 344) = a6;
    *G<u32>(fr + 348) = a7;
    *G<u32>(fr + 352) = a8;
    t1 = *G<u32>(r0);
    t2 = *G<u32>(fr + 0x158);
    t3 = *G<u32>(fr + 0x160);
    t4 = *G<u32>(fr + 0x150);
    t5 = *G<u32>(t1 + 0x10);
    *G<u32>(fr + 4) = *G<u32>(t5 + 0x14);
    *G<u32>(fr + 8) = *G<u32>(t5 + 0x18);
    *G<u32>(fr + 0xc) = *G<u32>(t5 + 0x1c);
    t10 = (u32)sub_28B2E4(*G<u32>(r0), r1);
    t11 = *G<float>(r1);
    t12 = *G<float>(r1 + 4);
    t13 = *G<float>(r1 + 8);
    cnd_1e16d8 = r3 == 0;
    r4 = r0;
    r6 = r1;
    r7 = r2;
    r5 = r3;
    f17 = f0;
    r11 = t2;
    r8 = t3;
    r9 = t4;
    r14 = 0;
    f1 = ((t11 * t11) + t12 * t12) + t13 * t13;
    f2 = t12;
    f19 = 0.0f;
    f16 = sqrtf((((t11 * t11) + t12 * t12) + t13 * t13));
    r0 = t10;
    r1 = fr + 4;
    r2 = 0;
    r3 = 0;
    f0 = t13;
    if (!(cnd_1e16d8)) {
        t14 = (u32)sub_1E27A4(r4, r1, 0, r3, f17, f19, 0, 0, f2, f3);
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t15 = (u32)sub_1E27A4(r4, r1, 0, r3, f17, f16, 0, 0, f2, f3);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r1 = 0x3dcccccd;
    r0 = f2u(f16);
    r10 = 0x3727c5ac;
    if ((s32)f2u(f16) > (s32)0x3dcccccd) {
        t16 = *G<float>(r6);
        t18 = subf_1FCD28(0, 0, 0, 0, t16, *G<float>(r6 + 8), 0, 0, 0.0f, f3);
        f0 = t18;
        f1 = 0.02454369328916073f;
        r0 = 0;
        r1 = 0;
        r14 = 0;
        f17 = t18 * 0.02454369328916073f;
        if (r5 != 0) {
            cnd_1e17b0 = (s32)f2u(f17) > (s32)r10;
            f0 = 3.1415927410125732f;
            r0 = f2u(f17);
            f17 = (((s32)f2u(f17) > (s32)r10) ? (f17 - 3.1415927410125732f) : f17);
            if (!(cnd_1e17b0)) {
                r0 = f2u(f17);
                f17 = (((s32)r10 > (s32)f2u(f17)) ? (f17 + f0) : f17);
            }
        }
        t19 = *G<float>(r4 + 0x18);
        f0 = fabsf((t19 - f17));
        r1 = 0x3c23d70a;
        r0 = f2u(fabsf((t19 - f17)));
        if ((s32)f2u(fabsf((t19 - f17))) > (s32)0x3c23d70a) {
            *G<float>(fr + 0x18) = f19;
            *G<float>(fr + 0x1c) = f17;
            *G<float>(fr + 0x20) = f19;
            t21 = (u32)sub_2035F4(*G<u32>(r4), fr + 0x18);
            *G<float>(r4 + 0x18) = f17;
            r0 = t21;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<float>(fr + 0x5c) = f19;
    *G<float>(fr + 0x60) = 500.0f;
    *G<float>(fr + 0x64) = f19;
    t24 = (u32)sub_1FCA48(fr + 0x68, *G<u32>(*G<u32>(r4) + 0x10) + 0x14, fr + 0x5c);
    *G<float>(fr + 0x50) = f19;
    *G<float>(fr + 0x54) = -1000.0f;
    *G<float>(fr + 0x58) = f19;
    t25 = (u32)sub_1FCA48(fr + 0x74, fr + 0x68, fr + 0x50);
    *G<u16>(fr + 0x38) = 0;
    *G<u8>(fr + 0x3c) = 0;
    *G<u32>(fr + 0x34) = 0;
    *G<u16>(fr + 0x3a) = 0;
    *G<u8>(fr + 0x3d) = 0;
    *G<u32>(fr + 0x40) = 0;
    *G<u32>(fr + 0) = fr + 0x18;
    t27 = (u32)sub_203AB0(*G<u32>(0x2ef720), fr + 0x68, fr + 0x74, 1, f19, 0.0f, *G<u32>(fr + 0));
    r0 = t27;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x2ef720;
    if (t27 != 0) {
        t29 = *G<u32>(*G<u32>(r4) + 0x10);
        *G<u32>(fr + 0x44) = *G<u32>(t29 + 0x14);
        *G<u32>(fr + 0x48) = *G<u32>(t29 + 0x18);
        *G<u32>(fr + 0x4c) = *G<u32>(t29 + 0x1c);
        *G<u32>(fr + 0x48) = *G<u32>(fr + 0x1c);
        t35 = (u32)sub_1F3C04(*G<u32>(r4), fr + 0x44);
        r0 = t35;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x8c) = 0;
    r0 = 0;
    if (f16 > f19) {
        t36 = *G<u32>(fr + 0x154);
        r0 = t36;
        if (t36 != 0) {
            t37 = *G<u32>(r6);
            *G<u32>(fr + 0x28) = t37;
            t38 = *G<u32>(r6 + 4);
            *G<u32>(fr + 0x2c) = t38;
            t39 = *G<u32>(r6 + 8);
            *G<u32>(fr + 0x30) = t39;
            r0 = t37;
            r12 = 0x3727c5ac;
            r3 = fr + 0x28;
            r1 = t38;
            r2 = t39;
            if ((s32)0x3727c5ac > (s32)t37) {
                cnd_1e1918 = r0 >= (r12 | (r12 << 0x1a));
                r12 = r12 | (r12 << 0x1a);
                if (!(cnd_1e1918)) {
                    r0 = r12 - 0x80000000;
                    if ((s32)r1 < (s32)(r12 - 0x80000000)) {
                        if (r1 < r12) {
                            if ((s32)r2 < (s32)r0) {
                                if (r2 < r12) goto L_1e1dc8;
                            }
                        }
                    }
                }
            }
            t40 = subf_203950(r3);
            *G<float>(fr + 0x28) = *G<float>(fr + 0x28) * (1.0f / ((t40 <= f19) ? f19 : sqrtf(t40)));
            *G<float>(fr + 0x2c) = *G<float>(fr + 0x2c) * (1.0f / ((t40 <= f19) ? f19 : sqrtf(t40)));
            *G<float>(fr + 0x30) = *G<float>(fr + 0x30) * (1.0f / ((t40 <= f19) ? f19 : sqrtf(t40)));
            t44 = (u32)sub_1FAB28(fr + 0xa0, fr + 0x28, 0, 0, 40.0f);
            t45 = (u32)sub_1FB164(fr + 0x6c, fr + 4, fr + 0xa0);
            *G<float>(fr + 0x70) = *G<float>(fr + 0x70) + 50.0f;
            t48 = *G<u32>(*G<u32>(r4) + 0x10);
            *G<u32>(fr + 0x34) = *G<u32>(t48 + 0x14);
            *G<u32>(fr + 0x38) = *G<u32>(t48 + 0x18);
            *G<u32>(fr + 0x3c) = *G<u32>(t48 + 0x1c);
            t52 = (u32)sub_1FAB28(fr + 0xa0, fr + 0x28, 0, 0, 0.009999999776482582f);
            t53 = (u32)sub_1FCA5C(fr + 0x34, fr + 0xa0, fr + 0x34);
            t54 = *G<u32>(fr + 0x70);
            *G<u32>(fr + 0) = r7;
            *G<u32>(fr + 0x38) = t54;
            t55 = *G<u32>(fr + 0x154);
            t57 = (u32)sub_203AB0(*G<u32>(0x2ef720), fr + 0x6c, fr + 0x34, t55, 40.0f, 0.0f, *G<u32>(fr + 0));
            r0 = t57;
            r14 = 0;
            r1 = 0;
            f20 = 1.0f;
            f23 = 40.0f;
            r2 = 0;
            r3 = 0;
            f21 = 50.0f;
            f22 = 0.009999999776482582f;
            if (t57 == 0) goto L_1e215c;
            t58 = *G<u32>(r7);
            *G<u32>(fr + 0x8c) = 1;
            *G<u32>(fr + 0x10) = t58;
            t61 = *G<u32>(*G<u32>(*G<u32>(r4) + 0x10) + 0x18);
            *G<u32>(fr + 0x14) = t61;
            t62 = *G<u32>(r7 + 8);
            *G<u32>(fr + 0x90) = t58;
            *G<u32>(fr + 0x18) = t62;
            *G<u32>(fr + 0x94) = t61;
            *G<u32>(fr + 0x98) = t62;
            t63 = (u32)sub_1FAB28(fr + 0xac, r7 + 0xc, 0, 0, 0.10000000149011612f);
            t64 = (u32)sub_1FCA5C(fr + 0x10, fr + 0xac, fr + 0x10);
            t65 = (u32)sub_1FB164(fr + 0xac, fr + 0x10, fr + 4);
            t66 = (u32)sub_20BDE8(r6, fr + 0xac);
            t67 = xr.r1;
            *G<float>(r6 + 4) = f19;
            r1 = t67;
            r0 = 1;
            f17 = 0.10000000149011612f;
            r3 = 0;
            r2 = 0;
            r14 = 0;
            f24 = 10.0f;
            if (r9 != 0) {
                *G<u16>(fr + 0x60) = 0;
                *G<u8>(fr + 0x64) = 0;
                *G<u32>(fr + 0x5c) = 0;
                *G<u16>(fr + 0x62) = 0;
                *G<u8>(fr + 0x65) = 0;
                *G<u32>(fr + 0x68) = 0;
                r1 = *G<u32>(r6);
                goto L_1e1b20;
            L_1e1b20:
                *G<u32>(fr + 0x1c) = r1;
                t69 = *G<u32>(r6 + 4);
                *G<u32>(fr + 0x20) = t69;
                t70 = *G<u32>(r6 + 8);
                *G<u32>(fr + 0x24) = t70;
                r2 = t69;
                r5 = 0x3727c5ac;
                r14 = fr + 0x1c;
                r3 = t70;
                r10 = fr + 0x40;
                if ((s32)r1 < (s32)0x3727c5ac) {
                    r12 = r5 | (r0 << 0x1f);
                    if (r1 < (r5 | (r0 << 0x1f))) {
                        if ((s32)r2 < (s32)r5) {
                            if (r2 < r12) {
                                if ((s32)r3 < (s32)r5) {
                                    if (r3 < r12) goto L_1e1c30;
                                }
                            }
                        }
                    }
                }
                t71 = subf_203950(r14);
                *G<float>(fr + 0x1c) = *G<float>(fr + 0x1c) * (f20 / ((t71 <= f19) ? f19 : sqrtf(t71)));
                *G<float>(fr + 0x20) = *G<float>(fr + 0x20) * (f20 / ((t71 <= f19) ? f19 : sqrtf(t71)));
                *G<float>(fr + 0x24) = *G<float>(fr + 0x24) * (f20 / ((t71 <= f19) ? f19 : sqrtf(t71)));
                t75 = (u32)sub_1FAB28(fr + 0xc4, fr + 0x1c, 0, 0, f17);
                t76 = (u32)sub_1FB164(fr + 0xb8, fr + 4, fr + 0xc4);
                t77 = (u32)sub_20BDE8(fr + 0x6c, fr + 0xb8);
                t79 = (u32)sub_1FAB28(fr + 0xb8, fr + 0x1c, 0, 0, f17);
                t80 = (u32)sub_1FCA48(fr + 0xc4, fr + 0x10, fr + 0xb8);
                t81 = (u32)sub_20BDE8(fr + 0x34, fr + 0xc4);
                *G<u32>(fr + 0) = r10;
                t83 = *G<u32>(fr + 0x154);
                t85 = (u32)sub_203AB0(*G<u32>(0x2ef720), fr + 0x6c, fr + 0x34, t83, f23, 0.0f, *G<u32>(fr + 0));
                r0 = t85 ^ 1;
                r14 = 0;
                r1 = 0;
                r2 = 0;
                r3 = 0;
            L_1e1c30:
                r1 = r0 & ~r11;
                if ((r0 & ~r11) != 0) {
                    t86 = (u32)sub_1FAB28(fr + 0xc4, r7 + 0xc, 0, 0, f24);
                    t87 = (u32)sub_1FCA48(fr + 0xb8, fr + 0x10, fr + 0xc4);
                    t88 = (u32)sub_20BDE8(fr + 0x34, fr + 0xb8);
                    *G<u32>(fr + 0) = r10;
                    t90 = *G<u32>(fr + 0x154);
                    t92 = (u32)sub_203AB0(*G<u32>(0x2ef720), fr + 0x90, fr + 0x34, t90, f23, 0.0f, *G<u32>(fr + 0));
                    r1 = 0;
                    r0 = t92 ^ 1;
                    r2 = 0;
                    r14 = 0;
                    r3 = 0;
                }
                if (r0 == 0) goto L_1e218c;
            }
            t94 = (u32)sub_1F3C04(*G<u32>(r4), fr + 0x10);
            *G<u32>(fr + 0x78) = *G<u32>(fr + 0x10);
            *G<u32>(fr + 0x7c) = *G<u32>(fr + 0x14);
            *G<u32>(fr + 0x80) = *G<u32>(fr + 0x18);
            t98 = subf_1FF378(fr + 0x28, r7 + 0xc);
            t99 = (u32)sub_1FAB28(fr + 0xc4, r7 + 0xc, 0, 0, t98);
            t100 = (u32)sub_1FB164(fr + 0x1c, fr + 0x28, fr + 0xc4);
            r0 = t100;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f17 = t98;
            if ((r9 & r11) == 0) goto L_1e1e50;
            t101 = *G<float>(fr + 0x80);
            t102 = *G<float>(fr + 0x78);
            t104 = (u32)sub_1E2740(*G<u32>(0x2ef720), fr + 0, fr + 0x4c, 0, t102, t101);
            r5 = 0x2ef720;
            r2 = 0;
            r0 = t104;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (t104 == 0) goto L_1e1e50;
            t105 = *G<u32>(fr + 0);
            t106 = *G<u32>(fr + 0x4c);
            t108 = (u32)sub_1E26B4(fr + 0x40, *G<u32>(r5), t105, t106);
            t109 = *G<float>(fr + 0x78);
            t110 = *G<float>(fr + 0x40);
            t111 = *G<float>(fr + 0x80);
            t112 = *G<float>(fr + 0x48);
            *G<float>(fr + 0x50) = t109 - t110;
            *G<float>(fr + 0x54) = f19;
            *G<float>(fr + 0x58) = t111 - t112;
            t113 = *G<u32>(fr + 0x1c);
            r2 = t113;
            r3 = t106;
            r1 = 0;
            r0 = 0x3727c5ac;
            r14 = 0;
            f0 = t111 - t112;
            f1 = t109 - t110;
            f2 = t112;
            f3 = t110;
            if ((s32)0x3727c5ac <= (s32)t113) goto L_1e1dec;
            r1 = r0 | (r0 << 0x1a);
            if (r2 >= (r0 | (r0 << 0x1a))) goto L_1e1dec;
            t114 = *G<u32>(fr + 0x20);
            r2 = t114;
            if ((s32)t114 >= (s32)r0) goto L_1e1dec;
            if (r2 >= r1) goto L_1e1dec;
            t115 = *G<u32>(fr + 0x24);
            r2 = t115;
            if ((s32)t115 >= (s32)r0) goto L_1e1dec;
            if (r2 >= r1) goto L_1e1dec;
            t116 = (u32)sub_1FF448(fr + 0xb8, r7 + 0xc, fr + 0x50);
            t117 = *G<float>(fr + 0xbc);
            r2 = 0;
            r1 = 0;
            r0 = t116;
            r3 = 0;
            r14 = 0;
            f0 = t117;
            if (!(t117 > f19)) goto L_1e1e3c;
            t118 = *G<u32>(r7 + 0xc);
            *G<u32>(fr + 0x24) = t118;
            t119 = *G<float>(r7 + 0x14);
            *G<float>(fr + 0x1c) = -t119;
            r0 = t118;
            f0 = -t119;
            goto L_1e1e50;
        L_1e1dc8:
            *G<float>(r6) = f19;
            *G<float>(r6 + 4) = f19;
            *G<float>(r6 + 8) = f19;
            t121 = (u32)sub_1F3C04(*G<u32>(r4), fr + 4);
            r0 = t121;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_1e21c8;
        L_1e1dec:
            r0 = 0xbf70a3d7;
            r1 = f2u(f17);
            if (f2u(f17) < 0xbf70a3d7) goto L_1e1e50;
            t122 = subf_1FF378(fr + 0x50, fr + 0x1c);
            r1 = fr + 0x1c;
            r0 = 0;
            r14 = 0;
            f0 = t122;
            if (!(t122 > f19)) goto L_1e1e50;
            *G<float>(fr + 0x1c) = -*G<float>(fr + 0x1c);
            *G<float>(fr + 0x20) = -*G<float>(fr + 0x20);
            t125 = *G<float>(fr + 0x24);
            *G<float>(fr + 0x24) = -t125;
            f0 = -t125;
            goto L_1e1e50;
        L_1e1e3c:
            t126 = *G<float>(r7 + 0xc);
            *G<float>(fr + 0x24) = -t126;
            t127 = *G<u32>(r7 + 0x14);
            *G<u32>(fr + 0x1c) = t127;
            f0 = -t126;
            r0 = t127;
        L_1e1e50:
            t128 = *G<float>(r6);
            t129 = *G<float>(r6 + 4);
            t130 = *G<float>(r6 + 8);
            t131 = *G<u32>(fr + 0x15c);
            f0 = ((t128 * t128) + t129 * t129) + t130 * t130;
            r0 = r9 & ~t131;
            f1 = sqrtf((((t128 * t128) + t129 * t129) + t130 * t130));
            f2 = t130;
            f18 = f16 - sqrtf((((t128 * t128) + t129 * t129) + t130 * t130));
            if ((r9 & ~t131) != 0) {
                r0 = 0xbf5db22d;
                r1 = f2u(f17);
                if (f2u(f17) > 0xbf5db22d) {
                    if (r8 != 0) {
                        t132 = *G<float>(0x2d0be0);
                        t133 = *G<float>(0x2d0be4);
                        t134 = *G<float>(0x2d0be8);
                        t135 = *G<float>(0x2d0bec);
                        t136 = *G<float>(0x2d0bf0);
                        t137 = *G<float>(0x2d0bf4);
                        t138 = *G<float>(0x2d0bf8);
                        t139 = *G<float>(0x2d0bfc);
                        *G<float>(fr + 0x40) = t132;
                        *G<float>(fr + 0x44) = t133;
                        *G<float>(fr + 0x48) = t134;
                        *G<float>(fr + 0x4c) = t135;
                        *G<float>(fr + 0x50) = t136;
                        *G<float>(fr + 0x54) = t137;
                        *G<float>(fr + 0x58) = t138;
                        *G<float>(fr + 0x5c) = t139;
                        r0 = fr + 0x40;
                        r5 = 0;
                        r10 = 1;
                        f0 = t132;
                        f1 = t133;
                        f2 = t134;
                        f3 = t135;
                        f4 = t136;
                        f5 = t137;
                        f6 = t138;
                        f7 = t139;
                    L_1e1eac:
                        if ((r8 & lslr(r10, r5)) != 0) {
                            t140 = *G<u32>((fr + 0x40) + (r5 << 3));
                            t141 = *G<u32>(((fr + 0x40) + (r5 << 3)) + 4);
                            *G<u32>(fr + 0xb8) = t140;
                            *G<float>(fr + 0xbc) = f19;
                            *G<u32>(fr + 0xc0) = t141;
                            t142 = subf_1FF378(fr + 0x28, fr + 0xb8);
                            r0 = f2u(t142);
                            r1 = 0x3f5db22d;
                            r14 = 0;
                            f0 = t142;
                            if ((s32)f2u(t142) > (s32)0x3f5db22d) goto L_1e1f2c;
                        }
                        cnd_1e1ee8 = (s32)(r5 + 1) < (s32)4;
                        r5 = r5 + 1;
                        if (cnd_1e1ee8) goto L_1e1eac;
                    }
                    t143 = *G<u8>(r4 + 6);
                    r0 = t143;
                    f0 = f17 * -0.10000000149011612f;
                    f18 = (f17 * -0.10000000149011612f) * f18;
                    if (t143 == 0) {
                        t144 = *G<u32>(r7 + 0x1c);
                        r0 = t144;
                        if (t144 != 0) {
                            t145 = *G<u16>(r0 + 4);
                            r0 = t145;
                            if (t145 == 4) goto L_1e1f2c;
                        }
                        t146 = (u32)sub_1F3198(0x4b, 0, r2, 0, f0, f1, 0, 0, f2, f3);
                        t147 = xr.r1;
                        r0 = t146;
                        r1 = t147;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
            }
        L_1e1f2c:
            t148 = *G<u32>(fr + 0x1c);
            r0 = 0x3727c5ac;
            r1 = t148;
            if ((s32)0x3727c5ac > (s32)t148) {
                r2 = r0 | (r0 << 0x1a);
                if (r1 < (r0 | (r0 << 0x1a))) {
                    t149 = *G<u32>(fr + 0x20);
                    r3 = t149;
                    if ((s32)t149 < (s32)r0) {
                        if (r3 < r2) {
                            t150 = *G<u32>(fr + 0x24);
                            r3 = t150;
                            if ((s32)t150 < (s32)r0) {
                                if (r3 < r2) goto L_1e2198;
                            }
                        }
                    }
                }
            }
            r2 = f2u(f18);
            if ((s32)f2u(f18) <= (s32)r0) goto L_1e2198;
            r3 = fr + 0x1c;
            if ((s32)r0 > (s32)r1) {
                r2 = 0xb727c5ac;
                if (r1 < 0xb727c5ac) {
                    t151 = *G<u32>(fr + 0x20);
                    r1 = t151;
                    if ((s32)t151 < (s32)r0) {
                        if (r1 < r2) {
                            t152 = *G<u32>(fr + 0x24);
                            r1 = t152;
                            if ((s32)t152 < (s32)r0) {
                                if (r1 < r2) goto L_1e1ff8;
                            }
                        }
                    }
                }
            }
            t153 = subf_203950(r3);
            *G<float>(fr + 0x1c) = *G<float>(fr + 0x1c) * (f20 / (!(t153 <= f19) ? sqrtf(t153) : f19));
            *G<float>(fr + 0x20) = *G<float>(fr + 0x20) * (f20 / (!(t153 <= f19) ? sqrtf(t153) : f19));
            t156 = *G<float>(fr + 0x24);
            *G<float>(fr + 0x24) = t156 * (f20 / (!(t153 <= f19) ? sqrtf(t153) : f19));
            r0 = 0;
            r14 = 0;
            f0 = t156 * (f20 / (!(t153 <= f19) ? sqrtf(t153) : f19));
            f1 = t156;
            f19 = (!(t153 <= f19) ? sqrtf(t153) : f19);
        L_1e1ff8:
            t157 = (u32)sub_1FAB28(fr + 0xdc, fr + 0x1c, 0, 0, f18);
            t158 = (u32)sub_1FCA48(fr + 0xd0, fr + 0x78, fr + 0xdc);
            t159 = (u32)sub_1FAB28(fr + 0xf4, fr + 0x28, 0, 0, f23);
            t160 = (u32)sub_1FB164(fr + 0xe8, fr + 0x78, fr + 0xf4);
            t161 = (u32)sub_20BDE8(fr + 0x6c, fr + 0xe8);
            t163 = *G<float>(fr + 0x70);
            *G<float>(fr + 0x70) = t163 + f21;
            t164 = (u32)sub_20BDE8(fr + 0x34, fr + 0xd0);
            t165 = xr.r1;
            f0 = t163 + f21;
            r1 = t165;
            r0 = t164;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            if (r9 != 0) {
                t166 = (u32)sub_1FAB28(fr + 0xb8, fr + 0x28, 0, 0, f24);
                t167 = (u32)sub_1FCA5C(fr + 0x34, fr + 0xb8, fr + 0x34);
                r1 = fr + 0xb8;
                r0 = t167;
                r2 = fr + 0x34;
                r14 = 0;
            }
            *G<u32>(fr + 0x38) = *G<u32>(fr + 0x70);
            *G<u16>(fr + 0x60) = 0;
            *G<u8>(fr + 0x64) = 0;
            *G<u32>(fr + 0x5c) = 0;
            *G<u16>(fr + 0x62) = 0;
            *G<u8>(fr + 0x65) = 0;
            *G<u32>(fr + 0x68) = 0;
            *G<u32>(fr + 0) = fr + 0x40;
            t169 = *G<u32>(fr + 0x154);
            t171 = (u32)sub_203AB0(*G<u32>(0x2ef720), fr + 0x6c, fr + 0x34, t169, f23, f1, *G<u32>(fr + 0));
            if (t171 == 0) { t172 = *G<u32>(r4); }
            r0 = ((t171 == 0) ? t172 : t171);
            r2 = 0;
            r3 = 0;
            r1 = fr + 0xd0;
            r14 = 0;
            if (t171 != 0) {
                t173 = *G<float>(fr + 0x58);
                f0 = t173;
                f1 = 2500.0f;
                if (!(t173 > 2500.0f)) {
                    t174 = *G<u16>(fr + 0x60);
                    r0 = t174;
                    if (t174 != 0xa) {
                        t175 = *G<u8>(fr + 0x66);
                        r0 = t175;
                        if (t175 == 1) {
                            if (r11 != 0) goto L_1e211c;
                        }
                        if (r9 != 0) goto L_1e2198;
                    }
                }
            L_1e211c:
                t176 = *G<float>(fr + 0x40);
                *G<float>(fr + 0x10) = t176 - *G<float>(fr + 0x1c) * f22;
                *G<u32>(fr + 0x14) = *G<u32>(*G<u32>(*G<u32>(r4) + 0x10) + 0x18);
                t181 = *G<float>(fr + 0x48);
                t182 = *G<float>(fr + 0x24);
                *G<float>(fr + 0x18) = t181 - t182 * f22;
                t183 = *G<u32>(r4);
                f0 = t181 - t182 * f22;
                f1 = t182;
                r1 = fr + 0x10;
                r0 = t183;
            }
        L_1e2154:
            t184 = (u32)sub_1F3C04(r0, r1);
            r0 = t184;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_1e2198;
        L_1e215c:
            if (r9 == 0) goto L_1e2198;
            t186 = *G<u32>(*G<u32>(r4) + 0x10);
            t187 = *G<u32>(r4 + 0xbc);
            r0 = t187;
            r1 = t186 + 0x14;
            if (t187 == 0) goto L_1e2198;
            t188 = (u32)sub_195A90(r0, r1, 0, 0, f0);
            r0 = t188;
            r1 = 0;
            r14 = 0;
            if (t188 == 0) goto L_1e2198;
        L_1e218c:
            r0 = *G<u32>(r4);
            r1 = fr + 4;
            goto L_1e2154;
        L_1e2198:
            t190 = *G<u32>(r4);
            t191 = *G<float>(fr + 4);
            *G<float>(r6) = *G<float>(*G<u32>(t190 + 0x10) + 0x14) - t191;
            t194 = *G<u32>(r4);
            t195 = *G<float>(fr + 0xc);
            t196 = *G<u32>(t194 + 0x10);
            t197 = *G<float>(t196 + 0x1c);
            *G<float>(r6 + 8) = t197 - t195;
            r0 = t196;
            f0 = t197 - t195;
            f1 = t197;
        }
    }
L_1e21c8:
    t198 = (u32)sub_20BDE8(r4 + 8, r6);
    t199 = xr.r1;
    *G<float>(r4 + 0x14) = f16;
    *G<u8>(r4 + 6) = *G<u32>(fr + 0x8c);
    t201 = *G<u32>(r4);
    t202 = *G<u32>(r4 + 0x20);
    t203 = *G<u32>(t201 + 0x10);
    t204 = *G<u32>(r4 + 0x24);
    r1 = t199;
    r0 = t204;
    r2 = t202;
    r14 = 0;
    r5 = r4 + 0x1c;
    r7 = t203 + 0x14;
    if (t204 == t202) {
        t205 = *G<u32>(r5);
        r3 = t205;
        r6 = (((s32)t205 <= (s32)(r0 + 1)) ? 0 : (r0 + 1));
        r1 = r7;
        if (r2 == (((s32)t205 <= (s32)(r0 + 1)) ? 0 : (r0 + 1))) goto L_1e2414;
        t206 = (u32)sub_20BDE8((r5 + ((r0 + (r0 << 1)) << 2)) + 0xc, r1);
        t207 = xr.r1;
        *G<u32>(r5 + 8) = r6;
        r0 = t206;
        r1 = t207;
        r2 = 0;
        r14 = 0;
    } else {
        if ((s32)r0 <= (s32)0) { t208 = *G<u32>(r5); }
        t209 = ((((s32)r0 <= (s32)0) ? t208 : r0) - 1) + (((((s32)r0 <= (s32)0) ? t208 : r0) - 1) << 1);
        t210 = subf_1E26B0((r5 + (t209 << 2)) + 0xc, r7);
        t211 = *G<float>(r5 + 0x84);
        r0 = (r5 + (t209 << 2)) + 0xc;
        r1 = r7;
        r14 = 0;
        f0 = t210;
        f1 = t211;
        if (!(t211 > t210)) {
            t212 = *G<u32>(r5 + 8);
            t213 = *G<u32>(r5);
            t214 = *G<u32>(r5 + 4);
            r0 = t214;
            r2 = t213;
            r1 = r7;
            r6 = (((s32)t213 <= (s32)(t212 + 1)) ? 0 : (t212 + 1));
            if (t214 == (((s32)t213 <= (s32)(t212 + 1)) ? 0 : (t212 + 1))) {
                *G<u32>(r5 + 4) = (((s32)r2 <= (s32)(r0 + 1)) ? 0 : (r0 + 1));
                r0 = (((s32)r2 <= (s32)(r0 + 1)) ? 0 : (r0 + 1));
            }
            t215 = *G<u32>(r5 + 8);
            t216 = (u32)sub_20BDE8((r5 + ((t215 + (t215 << 1)) << 2)) + 0xc, r1);
            *G<u32>(r5 + 8) = r6;
            *G<u16>(fr + 0x10) = 0;
            t218 = *G<u8>(r4 + 4);
            t220 = (u32)sub_1E8188(*G<u32>(0x2ef478), 0x16, t218, fr + 0x10);
            t221 = *G<u16>(fr + 0x10);
            t222 = *G<u32>(0x2ec8d0);
            t224 = *G<u32>(*G<u32>(t222 + 0x170));
            if (t224 > t221) { *G<u32>(t222 + 0x178) = t221; }
            if (t224 > t221) { *G<u8>(t222 + 0x180) = 1; }
            t225 = (u32)HAND(Cursor_ElementAddr(t222 + 0x16c, ((t224 <= t221) ? 0xffffffff : t221)));
            *G<u32>(t222 + 0x17c) = t225;
            t226 = *G<u8>(t225 + 0x14);
            r0 = t226;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r8 = 0x2ef478;
            r9 = 0;
            r6 = 1;
            r3 = 0;
            r7 = 0x2ec8d0;
            r5 = t222 + 0x16c;
            if ((t226 & 1) != 0) {
                t229 = (u32)sub_274FB0(0, *G<u8>(r4 + 4), 1, 0, f0, f1, 0, 0, f2, f3);
                r1 = 0;
                r0 = t229;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u16>(fr + 0x14) = r9;
            t230 = *G<u8>(r4 + 4);
            t232 = (u32)sub_1E8188(*G<u32>(r8), 0x15, t230, fr + 0x14);
            t233 = *G<u32>(r7);
            t234 = *G<u16>(fr + 0x14);
            t236 = *G<u32>(*G<u32>(t233 + 0x138));
            if (t236 > t234) { *G<u32>(t233 + 0x140) = t234; }
            if (t236 > t234) { *G<u8>(t233 + 0x148) = r6; }
            t237 = (u32)HAND(Cursor_ElementAddr(t233 + 0x134, ((t236 <= t234) ? 0xffffffff : t234)));
            *G<u32>(t233 + 0x144) = t237;
            t238 = *G<u8>(t237 + 0x1a);
            r2 = 0;
            r0 = t237;
            r3 = 0;
            r1 = t238;
            r14 = 0;
            r5 = t233 + 0x134;
            if (t238 == 4) {
                t239 = *G<u32>(r7);
                t240 = *G<u8>(r0 + 0x19);
                t242 = *G<u32>(*G<u32>(t239 + 0x154));
                if (t242 > t240) { *G<u32>(t239 + 0x15c) = t240; }
                if (t242 > t240) { *G<u8>(t239 + 0x164) = r6; }
                t243 = (u32)HAND(Cursor_ElementAddr(t239 + 0x150, ((t242 <= t240) ? 0xffffffff : t240)));
                *G<u32>(t239 + 0x160) = t243;
                t244 = *G<u32>(r7);
                t245 = *G<u8>(t243 + 4);
                t247 = *G<u32>(*G<u32>(t244 + 0x170));
                if (t247 > t245) { *G<u32>(t244 + 0x178) = t245; }
                if (t247 > t245) { *G<u8>(t244 + 0x180) = r6; }
                t248 = (u32)HAND(Cursor_ElementAddr(t244 + 0x16c, ((t247 <= t245) ? 0xffffffff : t245)));
                *G<u32>(t244 + 0x17c) = t248;
                t249 = *G<u8>(t248 + 0x14);
                r2 = 0;
                r1 = 0;
                r5 = t244 + 0x16c;
                r0 = t249;
                r14 = 0;
                if ((t249 & 1) != 0) {
                    t252 = (u32)sub_274FB0(0, *G<u8>(r4 + 4), 1, 0, f0, f1, 0, 0, f2, f3);
                    r1 = 0;
                    r0 = t252;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
    }
L_1e2414:
    t254 = (u32)sub_1E257C(*G<u32>(r4), 0, r2, r3, f0, f1, 0, 0, 0.0f, f3);
    return t254;
}

// 0x1e26b0: machine-generated draft
GFUNC(0x1e26b0, float, sub_1E26B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return subf_1371B0(r0, r1);
}

// 0x1e469c: machine-generated draft
// not decompiled yet: sub_1D5014, sub_1D5408, sub_1D5B30, sub_1E4D30, sub_1EE12C, sub_206974
GFUNC(0x1e469c, u32, sub_1E469C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t39{}, t4{}, t41{}, t43{}, t44{}, t46{}, t47{}, t48{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t59{}, t6{}, t60{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t74{}, t76{}, t77{}, t78{}, t79{}, t8{}, t81{}, t82{}, t9{};
    float t18{}, t49{}, t73{}, t80{}, t83{}, t84{}, t85{}, t86{};
    u32 fl_1e469ca{}, fl_1e469cb{}, fl_1e4888a{}, fl_1e4888b{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 24) = r0;
    *G<u32>(fr + 28) = r1;
    *G<u32>(fr + 32) = r2;
    t1 = *G<u32>(fr + 0x20);
    fl_1e469ca = t1;
    fl_1e469cb = 0;
    r6 = r0;
    r7 = 0x2ec8d0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r7);
        r1 = r0;
        r4 = t2 + 0x620;
        r0 = t2;
        if ((s32)fl_1e469ca >= (s32)fl_1e469cb) {
            t4 = *G<u32>(*G<u32>(r4 + 4));
            r0 = t4;
            if (t4 > r1) goto L_1e46e4;
        }
        r1 = 0xffffffff;
        goto L_1e46f0;
    L_1e46e4:
        *G<u32>(r4 + 0xc) = r1;
        *G<u8>(r4 + 0x14) = 1;
        r0 = 1;
    L_1e46f0:
        t5 = (u32)HAND(Cursor_ElementAddr(r4, r1));
        *G<u32>(r4 + 0x10) = t5;
        t6 = *G<u32>(fr + 0x1c);
        t7 = *G<u32>(fr + 0x20);
        *G<u32>(fr + 4) = (r6 + (t6 << 1)) + 0x100;
        *G<u16>((r6 + (t6 << 1)) + 0x1a0) = t7;
        t8 = *G<u32>(0x2ec8d0);
        t9 = *G<u16>(t5 + 4);
        t11 = *G<u32>(*G<u32>(t8 + 0x3c));
        if (t11 > t9) { *G<u32>(t8 + 0x44) = t9; }
        if (t11 > t9) { *G<u8>(t8 + 0x4c) = ((t11 > t9) ? 1 : t11); }
        t12 = (u32)HAND(Cursor_ElementAddr(t8 + 0x38, ((t11 <= t9) ? 0xffffffff : t9)));
        *G<u32>(t8 + 0x48) = t12;
        t13 = *G<u8>(t5 + 0xa);
        *G<u32>(fr + 0) = t12;
        r0 = t12;
        r1 = t13;
        r2 = 0;
        r14 = 0;
        r5 = t5;
        r4 = t8 + 0x38;
        r10 = 0;
        if (t13 != 0) {
            t15 = (u32)sub_1D5408(*G<u32>(r6 + 4), r1);
            r0 = t15;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t15 == 1) {
                t16 = *G<u8>(r5 + 0xa);
                t18 = subf_1D5070(*G<u32>(r6 + 4), t16);
                r1 = 0;
                r0 = ftou(t18);
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = u2f(ftou(t18));
                r10 = (u32)(u16)ftou(t18);
            }
        }
        t19 = *G<u32>(fr + 0);
        t20 = *G<u8>(r5 + 0xc);
        t21 = *G<u8>(t19 + 0x26);
        t22 = (u32)(s32)*G<s16>(t19 + 0x1c);
        t23 = (u32)(s32)*G<s8>(r5 + 0x11);
        t24 = (((s32)(((t21 & 1) != 0) ? (t22 + r10) : t22) < (s32)0) ? (0 - (((t21 & 1) != 0) ? (t22 + r10) : t22)) : t20);
        t25 = (((s32)(((t21 & 1) != 0) ? (t22 + r10) : t22) < (s32)0) ? 0 : (((t21 & 1) != 0) ? (t22 + r10) : t22));
        r0 = t23;
        r8 = t24;
        r1 = t21;
        r4 = t25;
        r7 = t23 + t25;
        if (((s32)(t23 + t25) < 0)) {
            r8 = r8 - r7;
            r4 = r4 - r7;
            r7 = 0;
        }
        t26 = (u32)(s32)*G<s8>(r5 + 0x10);
        r0 = t26 + r4;
        if (((s32)(t26 + r4) < 0)) {
            r8 = r8 - r0;
            r4 = r4 - r0;
            r7 = r7 - r0;
        }
        t27 = *G<u32>(r6);
        t28 = *G<u32>(fr + 0x20);
        t30 = vcallx(r6, 9, t28, *G<u32>(t27 + 0x24), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t86 = xr.s3;
        t85 = xr.s2;
        t84 = xr.s1;
        t83 = xr.s0;
        t31 = *G<u32>(fr + 0x1c);
        t32 = *G<u16>(r5 + 4);
        r0 = t31 + (t31 << 3);
        r1 = t32;
        r2 = t30;
        r3 = 0;
        r14 = 0;
        f0 = t83;
        f1 = t84;
        f2 = t85;
        f3 = t86;
        f17 = 1.0f;
        r9 = r6 + ((t31 + (t31 << 3)) << 3);
        if (t32 != 0) {
            if (r2 == 0) { t33 = *G<u32>(r6 + 4); }
            t34 = (u32)sub_1D5B30(r9 + 0x10, r1, ((r2 == 0) ? t33 : r2), r4 & 0xff, f0, f1, 0, 0, f2, f3);
            t35 = *G<u32>(r9 + 0x10);
            r2 = 0;
            r3 = 0;
            r0 = t35;
            r1 = 0;
            r14 = 0;
            r11 = r9 + 0x10;
            if (t35 != 0) {
                *G<u16>(r11 + 0x3a) = 0;
                t37 = (u32)sub_1EE12C(*G<u32>(r11), 0, r2, r3, 0.0f, f1, 0, 0, f2, f3);
                t39 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(r11), 0));
                r0 = t39;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t41 = *G<u8>(*G<u32>(fr + 0) + 0x27);
            *G<u32>(fr + 0) = r6 + 0x300;
            r0 = r6 + 0x300;
            if ((t41 & 8) != 0) {
                t43 = *G<u16>(*G<u32>(fr + 0) + 0xba);
                r1 = t43;
                f16 = f17;
                r0 = t43 - 0xffff;
                if ((t43 - 0xff00) != 0xff) {
                    t44 = *G<u32>(0x2ec8d0);
                    t46 = *G<u32>(*G<u32>(t44 + 0x49c));
                    if (t46 > r1) { *G<u32>(t44 + 0x4a4) = r1; }
                    if (t46 > r1) { *G<u8>(t44 + 0x4ac) = ((t46 > r1) ? 1 : t46); }
                    t47 = (u32)HAND(Cursor_ElementAddr(t44 + 0x498, ((t46 <= r1) ? 0xffffffff : r1)));
                    *G<u32>(t44 + 0x4a8) = t47;
                    t48 = *G<u8>(t47 + 0x2a);
                    fl_1e4888a = t48;
                    fl_1e4888b = 8;
                    r0 = t48;
                    r11 = t44 + 0x498;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    if (t48 != 8) {
                        if ((s32)fl_1e4888a <= (s32)fl_1e4888b) {
                            f16 = (((r0 == 1) || (r0 == 2)) ? 1.2999999523162842f : f16);
                            if ((r0 == 1) || (r0 == 2)) goto L_1e490c;
                            f16 = ((r0 == 4) ? 2.200000047683716f : f16);
                            if (r0 == 4) goto L_1e490c;
                            f16 = ((r0 == 6) ? 3.0f : f16);
                            goto L_1e490c;
                        }
                        if (((r0 != 0xa) && (r0 != 0x10)) && (r0 != 0x14)) goto L_1e490c;
                    }
                    f16 = 4.0f;
                L_1e490c:
                    t49 = *G<float>(r9 + 0x40);
                    *G<float>(r9 + 0x40) = t49 * f16;
                    f0 = t49 * f16;
                }
            }
            t50 = *G<u32>(fr + 0x20);
            r0 = t50;
            if (t50 == 0xc) {
                t52 = *G<u16>(*G<u32>(fr + 0) + 0xba);
                r0 = t52;
                if (!(((t52 != 0x2e) && (t52 != 0x2f)) && (t52 != 0x30))) {
                    t53 = *G<u8>(r9 + 0x49);
                    *G<u8>(r9 + 0x49) = t53 | 8;
                    r1 = t53 | 8;
                }
            }
        }
        t54 = *G<u16>(r5 + 6);
        r0 = t54;
        f16 = 0.5f;
        if (t54 != 0) {
            t55 = *G<u32>(fr + 0x1c);
            t56 = *G<u32>((r6 + (t55 << 3)) + 0x178);
            r1 = (r6 + (t55 << 3)) + 0x178;
            r2 = r7 & 0xff;
            r3 = t56;
            if (t56 != 0) {
                *G<u32>(r1) = 0;
                *G<u16>(r1 + 6) = 0;
                r3 = 0;
            }
            *G<u32>(r1) = r0;
            *G<u16>(r1 + 6) = 0;
            *G<u16>(r1 + 4) = ftou((f17 + (float)r2 * f16));
            f0 = u2f(ftou((f17 + (float)r2 * f16)));
            r0 = ftou((f17 + (float)r2 * f16));
            f17 = f17 + (float)r2 * f16;
            r2 = 0;
        }
        t59 = (u32)sub_206974(*G<u32>(*G<u32>(r6 + 4) + 0x10), 2);
        t60 = *G<u8>(r6 + 0x215);
        t63 = *G<u16>(*G<u32>(*G<u32>(r6 + 4) + 0x10) + 4);
        r0 = ((t60 != 0) ? 1 : t59);
        r1 = t63;
        r14 = 0;
        if ((t63 & 1) == 0) {
            t64 = *G<u32>(0x2ec77c);
            r0 = t64;
            if (t64 == 0) goto L_1e49f0;
            t65 = (u32)sub_1D5014(r0, 0);
            r1 = 0;
            r0 = t65;
            r2 = 0;
            r14 = 0;
        }
        if (r0 != 0) goto L_1e4a04;
    L_1e49f0:
        t66 = (u32)sub_1E4D30(r6, 0, 0, 6, 0.0f, 0.0f, 0, 0, f2, f3);
        t67 = xr.r1;
        r2 = 0;
        r3 = 0;
        r1 = t67;
        r0 = t66;
        r14 = 0;
    L_1e4a04:
        t68 = (u32)(s32)*G<s16>(r5 + 2);
        t69 = *G<u8>(r5 + 9);
        r0 = ftos(((float)(s32)t68 * f16));
        r1 = t69;
        f0 = 0.0f;
        f1 = u2f(ftos(((float)(s32)t68 * f16)));
        r6 = (u32)(s32)(s16)ftos(((float)(s32)t68 * f16));
        if ((t69 & 1) == 0) goto L_1e4ab8;
        *G<u32>(fr + 0) = 0;
        t70 = *G<u16>(r5 + 4);
        r0 = t70;
        if (t70 != 0) {
            t71 = *G<u32>(r9 + 0x10);
            if (t71 != 0) { t72 = *G<u32>(t71 + 0x10); }
            if (t71 != 0) { t73 = subf_2068BC(((t71 != 0) ? t72 : t71), 0, 0, 0, f0); }
            *G<u32>(fr + 0) = (u32)(u16)ftou(((((t71 != 0) ? t73 : f0) + (float)(s32)r4) * f16));
            r0 = (u32)(u16)ftou(((((t71 != 0) ? t73 : f0) + (float)(s32)r4) * f16));
            f1 = (float)(s32)r4;
            f0 = u2f(ftou(((((t71 != 0) ? t73 : f0) + (float)(s32)r4) * f16)));
        }
        *G<float>(fr + 8) = u2f(ftos(((float)(s32)(r8 + r10) * f16)));
        t74 = *G<u32>(fr + 0);
        r0 = *G<u32>((((s32)ftos(((float)(s32)(r8 + r10) * f16)) <= (s32)t74) ? (fr + 0) : (fr + 8))) + r6;
        f0 = u2f(ftos(((float)(s32)(r8 + r10) * f16)));
        r1 = (((s32)ftos(((float)(s32)(r8 + r10) * f16)) <= (s32)t74) ? (fr + 0) : (fr + 8));
        r2 = t74;
    L_1e4aa8:
        r6 = (u32)(s32)(s16)r0;
        if ((u32)(s32)(s16)r0 != 0) goto L_1e4b54;
        goto L_1e4b50;
    L_1e4ab8:
        if (r6 != 0) goto L_1e4b54;
        t76 = *G<u8>(r5 + 0xa);
        r0 = t76;
        if (!((t76 == 0) || (r10 == 0))) {
            r0 = ftos(((float)(s32)(r8 + r10) * f16));
            f1 = u2f(ftos(((float)(s32)(r8 + r10) * f16)));
            r6 = (u32)(s32)(s16)ftos(((float)(s32)(r8 + r10) * f16));
            if ((u32)(s32)(s16)ftos(((float)(s32)(r8 + r10) * f16)) != 0) goto L_1e4b54;
        }
        t77 = *G<u16>(r5 + 4);
        r0 = t77;
        if (t77 != 0) {
            t78 = *G<u32>(r9 + 0x10);
            if (t78 != 0) { t79 = *G<u32>(t78 + 0x10); }
            if (t78 != 0) { t80 = subf_2068BC(((t78 != 0) ? t79 : t78), 0, 0, 0, f0); }
            r0 = ftos(((((t78 != 0) ? t80 : f0) + (float)(s32)r4) * f16));
            f1 = (float)(s32)r4;
            f0 = u2f(ftos(((((t78 != 0) ? t80 : f0) + (float)(s32)r4) * f16)));
            goto L_1e4aa8;
        }
    L_1e4b50:
        r6 = 0x1e;
    L_1e4b54:
        t81 = *G<u32>(fr + 4);
        *G<u16>(t81 + 0xaa) = 0;
        t82 = *G<u32>(fr + 4);
        *G<u16>(t82 + 0xb4) = r6;
        r1 = t81;
        r0 = t82;
    }
    return r0;
}

// 0x29461c: machine-generated draft
// not decompiled yet: sub_1C72C0, sub_2942C8
GFUNC(0x29461c, u32, sub_29461C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t3{}, t7{};
    float t11{}, t13{}, t14{}, t2{}, t4{}, t6{}, t8{}, t9{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<float>(r4 + 0x20);
        t3 = *G<u8>(r4 + 0x18);
        *G<float>(r4 + 0x20) = t2 - f0;
        f1 = t2 - f0;
        r1 = t3;
        f2 = 0.0f;
        if (t3 != 0) {
            if (r1 != 1) goto L_294724;
            if (!(f1 < f2)) goto L_294710;
            t4 = subf_1F6DA8();
            *G<float>(r4 + 0x24) = t4 * 6.2831854820251465f;
            return sub_1C72C0(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        }
        if (!(f1 < f2)) goto L_294724;
        t6 = subf_1E26B0(*G<u32>(r0 + 0x10) + 0x14, r5);
        r0 = f2u(t6);
        r1 = 0x461c4000;
        r14 = 0;
        f0 = t6;
        if ((s32)f2u(t6) < (s32)0x461c4000) {
            t7 = *G<u32>(r4);
            t8 = *G<float>(r5);
            t9 = *G<float>(r5 + 8);
            t10 = *G<u32>(t7 + 0x10);
            t11 = *G<float>(t10 + 0x14);
            t13 = subf_1FCD28(0, 0, 0, 0, t11 - t8, *G<float>(t10 + 0x1c) - t9, 0, 0, 0.0f, t11);
            t14 = subf_1F6DA8();
            *G<float>(r4 + 0x24) = ((t13 * 0.02454369328916073f) - 1.0471975803375244f) + t14 * 2.094395160675049f;
            r0 = 0;
            f0 = t14;
            f1 = ((t13 * 0.02454369328916073f) - 1.0471975803375244f) + t14 * 2.094395160675049f;
            f2 = 2.094395160675049f;
            r1 = 0;
            r14 = 0;
            f16 = t13 * 0.02454369328916073f;
            r2 = 0;
            r3 = 0;
        }
        return sub_1C72C0(r4, 1, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    L_294710:
        return sub_2942C8(r4, r5, 0, 0, f0, 0.0f, 0, 0, f2);
    }
L_294724:
    return r0;
}
