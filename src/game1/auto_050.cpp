// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x261220: machine-generated draft
// not decompiled yet: sub_1BE268, sub_1BE904, sub_1BE984, sub_1BEA34, sub_1C29EC, sub_2625F8
GFUNC(0x261220, u32, sub_261220, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_26129c{}, cnd_2612f4{}, cnd_26139c{}, cnd_26143c{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_1BEA34(r0, r1);
    *G<u32>(t1) = 0x2e1dbc;
    t2 = (u32)HAND(VecCtor(t1 + 0x148, 0x129cd4, 4, 4));
    t3 = (u32)sub_1BE984(t2 + 0x10);
    t4 = *G<u32>(r1 + 0x60);
    t5 = *G<u8>((t4 + r1) + 0x12);
    if (((t5 > 3) ? 3 : t5) != 0) { t6 = (u32)sub_1BE904(t3, ((t5 > 3) ? 3 : t5), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u8>(t3 - 0x86) = 0;
    t7 = *G<u32>(r1 + 0x4c);
    t8 = *G<u32>(r1 + 0x50);
    t9 = *G<u32>(r1 + 0x54);
    t10 = *G<u32>(r1 + 0x58);
    *G<u32>(t3 - 0x20) = t7;
    *G<u32>(t3 - 0x1c) = t8;
    *G<u32>(t3 - 0x18) = t9;
    *G<u32>(t3 - 0x14) = t10;
    t11 = *G<u32>(r2 + 8);
    r7 = r1;
    r6 = r2;
    r0 = 0;
    r3 = t10;
    r14 = 0;
    r5 = t3 - 0x158;
    r4 = t4 + r1;
    r9 = ((t5 > 3) ? 3 : t5);
    r10 = 0;
    r8 = t11 + 0xc;
    r1 = t8;
    r2 = t9;
L_26129c:
    t12 = *G<u8>((r4 + (r0 << 2)) + 1);
    t13 = *G<u8>(r4 + (r0 << 2));
    t14 = *G<u8>((r4 + (r0 << 2)) + 2);
    t15 = *G<u8>((r4 + (r0 << 2)) + 3);
    t16 = ((((t13 | (r12 & 0xffffff00)) & 0xffff00ff) | ((t12 << 8) & 0xff00)) & 0xff00ffff) | ((t14 << 0x10) & 0xff0000);
    *G<u32>((r5 + (r0 << 2)) + 0x148) = (t16 & 0xffffff) | (t15 << 0x18);
    cnd_26129c = (s32)(r0 + 1) < (s32)4;
    r11 = r12 & 0xffffff00;
    r1 = (t16 & 0xffffff) | (t15 << 0x18);
    r3 = (t14 << 0x10) & 0xff0000;
    r2 = r5 + (r0 << 2);
    r12 = t14 << 0x10;
    r0 = r0 + 1;
    if (cnd_26129c) goto L_26129c;
    if (r9 != 0) { t17 = *G<u8>(r5 + 0x158); }
    cnd_2612f4 = (r9 == 0) || (((r9 != 0) ? t17 : r0) == 0);
    r0 = ((r9 != 0) ? t17 : r0);
    if (!(cnd_2612f4)) {
        t18 = (u32)sub_2625F8(r5 + 0x158, r4 + 0x14, r9);
        r2 = 0;
        r1 = 0;
        r0 = t18;
        r3 = 0;
        r14 = 0;
    }
    t19 = *G<u16>(r4 + 0x10);
    t20 = *G<u32>(r6 + 0xc);
    t21 = *G<u32>(r8 + (t19 << 2));
    t22 = *G<u32>(r6 + 8);
    t23 = *G<u32>(r6);
    t24 = *G<u32>(r6 + 4);
    *G<u32>(fr + 0x10) = t23;
    *G<u32>(fr + 0x14) = t24;
    *G<u32>(fr + 0x18) = t22;
    *G<u32>(fr + 0x1c) = t20;
    t25 = (u32)sub_1C29EC(0x50, 4, 0, 0, f0, f1, 0, 0, f2, f3);
    t26 = xr.r1;
    r0 = t25;
    r9 = fr + 0x10;
    r3 = 0;
    r1 = t26;
    r4 = t22 + t21;
    r2 = 0;
    r14 = 0;
    if (t25 != 0) {
        t27 = (u32)sub_1BE268(r0, r4, fr + 0x10, 0, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t27;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x168) = r0;
    *G<u8>(r5 + 0x164) = r10;
    *G<u32>(r5 + 0x160) = r10;
    t28 = *G<u8>(r7 + 0x5c);
    r4 = t28;
    if (t28 != 0) {
        t29 = (u32)sub_1C29EC(r4 << 3, 4, 0, 0, f0, f1, 0, 0, f2, f3);
        t30 = xr.r1;
        r0 = ((t29 == 0) ? r10 : t29);
        r1 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t29 != 0) {
            r1 = 0;
            if (r4 > 0) {
            L_26139c:
                if ((r0 + (r1 << 3)) != 0) { *G<u8>(r0 + (r1 << 3)) = r10; }
                if ((r0 + (r1 << 3)) != 0) { *G<u32>((r0 + (r1 << 3)) + 4) = r10; }
                cnd_26139c = (r1 + 1) < r4;
                r2 = r0 + (r1 << 3);
                r1 = r1 + 1;
                if (cnd_26139c) goto L_26139c;
            }
        }
        *G<u32>(r5 + 0x160) = r0;
        if (r0 != 0) { *G<u8>(r5 + 0x164) = r4; }
        t31 = *G<u32>(r7 + 0x64);
        t32 = *G<u8>(r5 + 0x164);
        r1 = r5;
        r0 = t32;
        r4 = 0;
        r9 = t31 + r7;
        r11 = (((s32)t32 > (s32)0) ? 4 : r11);
        if ((s32)t32 > (s32)0) {
        L_2613e0:
            t33 = *G<u32>(r9 + (r4 << 2));
            t34 = *G<u32>(r5 + 0x160);
            *G<u8>(t34 + (r4 << 3)) = *G<u8>((t33 + r7) + 2);
            t36 = *G<u16>(t33 + r7);
            t37 = *G<u32>(r6);
            t38 = *G<u32>(r6 + 4);
            t39 = *G<u32>(r6 + 8);
            t40 = *G<u32>(r6 + 0xc);
            t41 = *G<u32>(r8 + (t36 << 2));
            *G<u32>(fr + 8) = t39;
            *G<u32>(fr + 0xc) = t40;
            *G<u32>(fr + 0) = t37;
            *G<u32>(fr + 4) = t38;
            t42 = (u32)sub_1C29EC(0x50, 4, 0, 0, f0, f1, 0, 0, f2, f3);
            t43 = xr.r1;
            r0 = t42;
            r1 = t43;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r10 = t39 + t41;
            if (t42 != 0) {
                t44 = (u32)sub_1BE268(r0, r10, fr + 0, 0, f0, f1, 0, 0, f2, f3);
                r2 = 0;
                r1 = 0;
                r0 = t44;
                r3 = 0;
                r14 = 0;
            }
            t45 = *G<u32>(r5 + 0x160);
            *G<u32>(t45 + (r11 + (r4 << 3))) = r0;
            t46 = *G<u8>(r5 + 0x164);
            cnd_26143c = (s32)t46 > (s32)(r4 + 1);
            r1 = t45;
            r2 = r11 + (r4 << 3);
            r0 = t46;
            r4 = r4 + 1;
            if (cnd_26143c) goto L_2613e0;
        }
    }
    return r5;
}

// 0x26168c: machine-generated draft
// not decompiled yet: sub_1BE268, sub_1BE904, sub_1BE984, sub_1BEA34, sub_1C29EC, sub_2625F8
GFUNC(0x26168c, u32, sub_26168C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2616f0{}, cnd_26174c{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_1BEA34(r0, r1);
    *G<u32>(t1) = 0x2e1e44;
    t2 = (u32)HAND(VecCtor(t1 + 0x13c, 0x129cd4, 4, 4));
    t3 = (u32)sub_1BE984(t2 + 0x10);
    t4 = *G<u8>(r1 + 0x5e);
    r5 = r1;
    r7 = r2;
    r0 = t3;
    r3 = 0;
    r14 = 0;
    r6 = ((t4 > 3) ? 3 : t4);
    r4 = t3 - 0x14c;
    r1 = 0;
    r2 = 0;
    if (((t4 > 3) ? 3 : t4) != 0) {
        t5 = (u32)sub_1BE904(r4 + 0x14c, r6, 0, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0xd2) = 0;
    r1 = 0;
    r0 = 0;
L_2616f0:
    t6 = *G<u8>((r5 + (r0 << 2)) + 0x4c);
    t7 = *G<u8>((r5 + (r0 << 2)) + 0x4d);
    t8 = *G<u8>((r5 + (r0 << 2)) + 0x4e);
    t9 = *G<u8>((r5 + (r0 << 2)) + 0x4f);
    t10 = ((((t6 | (r2 & 0xffffff00)) & 0xffff00ff) | ((t7 << 8) & 0xff00)) & 0xff00ffff) | ((t8 << 0x10) & 0xff0000);
    *G<u32>((r4 + (r0 << 2)) + 0x13c) = (t10 & 0xffffff) | (t9 << 0x18);
    cnd_2616f0 = (s32)(r0 + 1) < (s32)4;
    r1 = (t10 & 0xffffff) | (t9 << 0x18);
    r12 = (((t6 | (r2 & 0xffffff00)) & 0xffff00ff) | ((t7 << 8) & 0xff00)) & 0xff00ffff;
    r8 = t7 << 8;
    r3 = (t8 << 0x10) & 0xff0000;
    r2 = r4 + (r0 << 2);
    r0 = r0 + 1;
    if (cnd_2616f0) goto L_2616f0;
    if (r6 != 0) { t11 = *G<u8>(r4 + 0x14c); }
    cnd_26174c = (r6 == 0) || (((r6 != 0) ? t11 : r0) == 0);
    r0 = ((r6 != 0) ? t11 : r0);
    if (!(cnd_26174c)) {
        t12 = (u32)sub_2625F8(r4 + 0x14c, r5 + 0x60, r6);
        r2 = 0;
        r1 = 0;
        r0 = t12;
        r3 = 0;
        r14 = 0;
    }
    t13 = *G<u32>(r7 + 8);
    t14 = *G<u16>(r5 + 0x5c);
    t15 = *G<u32>(r7 + 0xc);
    t16 = *G<u32>((t13 + 0xc) + (t14 << 2));
    t17 = *G<u32>(r7);
    t18 = *G<u32>(r7 + 4);
    *G<u32>(fr + 0) = t17;
    *G<u32>(fr + 4) = t18;
    *G<u32>(fr + 8) = t13;
    *G<u32>(fr + 0xc) = t15;
    t19 = (u32)sub_1C29EC(0x50, 4, 0, 0, f0, f1, 0, 0, f2, f3);
    t20 = xr.r1;
    r0 = t19;
    r2 = 0;
    r3 = 0;
    r1 = t20;
    r5 = t13 + t16;
    r14 = 0;
    if (t19 != 0) {
        t21 = (u32)sub_1BE268(r0, r5, fr + 0, 0, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t21;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x138) = r0;
    return r4;
}

// 0x261c40: machine-generated draft
// not decompiled yet: sub_1BE268, sub_1BEA34, sub_1C29EC, sub_202EB8, sub_261BA8
GFUNC(0x261c40, u32, sub_261C40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t13{}, t17{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t40{}, t41{}, t42{}, t43{};
    bool cnd_261c9c{}, cnd_261d74{}, cnd_261d9c{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_1BEA34(r0, r1);
    *G<u32>(t1) = 0x2e1ec0;
    t2 = (u32)HAND(VecCtor(t1 + 0xd8, 0x129cd4, 4, 2));
    *G<float>(t2 + 0xc) = 0.0f;
    *G<float>(t2 + 0x10) = 0.0f;
    t3 = *G<u16>(r1 + 0x4c);
    t4 = (u32)sub_261BA8(t2 - 0xd8, (((t3 >> 1) != 0) ? (u32)(u16)(((t3 >> 1) != 0) ? ((t3 >> 1) - 1) : t3) : (t3 >> 1)), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r5 = r1;
    r6 = r2;
    r0 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t2 - 0xd8;
    r1 = 0;
    r2 = 0;
L_261c9c:
    t5 = *G<u8>((r5 + (r0 << 2)) + 0x5c);
    t6 = *G<u8>((r5 + (r0 << 2)) + 0x5d);
    t7 = *G<u8>((r5 + (r0 << 2)) + 0x5e);
    t8 = *G<u8>((r5 + (r0 << 2)) + 0x5f);
    t9 = ((((t5 | (r2 & 0xffffff00)) & 0xffff00ff) | ((t6 << 8) & 0xff00)) & 0xff00ffff) | ((t7 << 0x10) & 0xff0000);
    *G<u32>((r4 + (r0 << 2)) + 0xd8) = (t9 & 0xffffff) | (t8 << 0x18);
    cnd_261c9c = (s32)(r0 + 1) < (s32)2;
    r12 = t8 << 0x18;
    r1 = (t9 & 0xffffff) | (t8 << 0x18);
    r2 = r4 + (r0 << 2);
    r7 = t6 << 8;
    r3 = (t7 << 0x10) & 0xff0000;
    r0 = r0 + 1;
    if (cnd_261c9c) goto L_261c9c;
    t10 = *G<u32>(r5 + 0x64);
    t11 = *G<u32>(r5 + 0x68);
    *G<u32>(r4 + 0xe4) = t10;
    *G<u32>(r4 + 0xe8) = t11;
    *G<u8>(r4 + 0xfc) = *G<u8>(r5 + 0x54);
    t13 = *G<u8>(r4 + 0xfd);
    *G<u8>(r4 + 0xfd) = (t13 & 0xfffffffc) | (*G<u8>(r5 + 0x55) & 3);
    *G<u32>(r4 + 0xf0) = *G<u32>(r5 + 0x6c);
    *G<u32>(r4 + 0xec) = *G<u32>(r5 + 0x70);
    t17 = *G<u32>(r6 + 4);
    t19 = *G<u32>((t17 + 0xc) + ((u32)*G<u16>(r5 + 0x52) << 2));
    t20 = *G<u32>(r6 + 0xc);
    t23 = vcall(t20, 3, t19 + (t17 + 0xc), *G<u32>(*G<u32>(t20) + 0xc), r3);
    t43 = xr.s3;
    t42 = xr.s2;
    t41 = xr.s1;
    t40 = xr.s0;
    *G<u32>(r4 + 0xe0) = t23;
    t24 = *G<u16>(r5 + 0x4e);
    r0 = t23;
    r1 = t24;
    r2 = t23;
    r3 = 0;
    r14 = 0;
    f0 = t40;
    f1 = t41;
    f2 = t42;
    f3 = t43;
    if (t24 >= 2) {
        t25 = *G<u32>(r4 + 0xd4);
        r0 = t25;
        if (t25 != 0) {
            t26 = *G<u32>(r5 + 0x58);
            if (r2 != 0) { t27 = *G<u16>(r4 + 0xf8); }
            cnd_261d74 = (r2 == 0) || (((r2 != 0) ? t27 : r2) == 0);
            r3 = 0xffffffff;
            r12 = t26;
            r2 = ((r2 != 0) ? t27 : r2);
            r8 = 0;
            r7 = (u32)(u16)(0xffffffff + (r1 >> 1));
            r1 = t26 + r5;
            if (!(cnd_261d74)) {
                cnd_261d9c = (u32)(u16)(r3 + (r2 >> 1)) <= 0;
                r2 = (u32)(u16)(r3 + (r2 >> 1));
                if (!(cnd_261d9c)) {
                    t28 = (u32)sub_202EB8(r0, r1, ((r7 > r2) ? r2 : r7) << 1, r3);
                    *G<u16>(r4 + 0xfa) = (u32)(u16)((r7 > r2) ? r2 : r7);
                    t29 = *G<u32>(r4 + 0xd4);
                    *G<u16>(t29 + ((u32)(u16)((r7 > r2) ? r2 : r7) << 1)) = r8;
                    t30 = *G<u8>(r4 + 0xfd);
                    *G<u8>(r4 + 0xfd) = t30 | 4;
                    r0 = t29 + ((u32)(u16)((r7 > r2) ? r2 : r7) << 1);
                    r1 = t30 | 4;
                    r3 = 0;
                    r14 = 0;
                    r7 = ((r7 > r2) ? r2 : r7);
                    r2 = 0;
                }
            }
        }
    }
    t31 = *G<u32>(r6 + 8);
    t32 = *G<u16>(r5 + 0x50);
    t33 = *G<u32>(r6 + 0xc);
    t34 = *G<u32>((t31 + 0xc) + (t32 << 2));
    t35 = *G<u32>(r6);
    t36 = *G<u32>(r6 + 4);
    *G<u32>(fr + 0) = t35;
    *G<u32>(fr + 4) = t36;
    *G<u32>(fr + 8) = t31;
    *G<u32>(fr + 0xc) = t33;
    t37 = (u32)sub_1C29EC(0x50, 4, 0, 0, f0, f1, 0, 0, f2, f3);
    t38 = xr.r1;
    r0 = t37;
    r2 = 0;
    r3 = 0;
    r1 = t38;
    r5 = t31 + t34;
    r14 = 0;
    if (t37 != 0) {
        t39 = (u32)sub_1BE268(r0, r5, fr + 0, 0, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t39;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x100) = r0;
    return r4;
}

// 0x26a7f4: machine-generated draft
// not decompiled yet: sub_1BC2A4, sub_1BC2E4, sub_1BC304, sub_1BC37C, sub_1BC450, sub_205E34, sub_26E980
EXTRA_RESULTS(0x26a7f4, 4)
GFUNC(0x26a7f4, u32, sub_26A7F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t20{}, t22{}, t24{}, t27{}, t29{}, t3{}, t31{}, t4{}, t7{}, t8{}, t9{};
    u64 t12{};
    float t18{}, t32{}, t33{}, t34{}, t35{}, t36{};
    const Frame fr(192);   // 192 bytes of locals
    t1 = *G<u8>(r0 + 0x5f);
    *G<u8>(fr + 0x98) = 0;
    *G<u8>(fr + 0x99) = 0;
    *G<u8>(fr + 0x9a) = 0;
    *G<u8>(fr + 0x9b) = 0;
    *G<u8>(fr + 0x9c) = 0;
    *G<u32>(fr + 0x7c) = 0;
    *G<u32>(fr + 0x80) = 0;
    *G<u32>(fr + 0x84) = 0;
    *G<u32>(fr + 0x88) = 0;
    *G<u32>(fr + 0x78) = *G<u32>(r0 + 0x6c);
    t3 = *G<u32>(r0 + 0x70);
    *G<u32>(fr + 0x84) = r2;
    *G<u32>(fr + 0x7c) = t3;
    t4 = *G<u32>(r0 + 0x40);
    *G<u32>(fr + 0) = fr + 0x78;
    *G<u32>(fr + 0x88) = t4;
    t7 = vcallx(r1, 2, r0 + 0x8c, fr + 0x90, fr + 4, f0, f1, *G<u32>(fr + 0));
    t36 = xr.s3;
    t35 = xr.s2;
    t34 = xr.s1;
    t33 = xr.s0;
    r4 = r0;
    r1 = 0;
    r7 = 0;
    r5 = t1 + 0x40;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    f0 = t33;
    f1 = t34;
    f2 = t35;
    f3 = t36;
    r0 = t7;
    if (t7 != 0) {
        t8 = *G<u8>(r4 + 0x74);
        if (t8 == 0) { t9 = *G<u32>(r4 + 0x78); }
        r0 = t8;
        r6 = ((t8 == 0) ? t9 : 0);
        if (t8 != 0) {
            if (r0 == 1) {
                t10 = *G<u32>(r4 + 0x78);
                t12 = (u64)(s64)(s32)t10 * (s64)(s32)*G<u32>(fr + 0xc);
                t13 = (u32)sub_205E34((u32)t12, (u32)(t12 >> 32), 0x3e8, 0);
                t14 = xr.r1;
                r0 = t13;
                r1 = t14;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r6 = t13;
            }
        }
        t15 = *G<u32>(fr + 0x14);
        r0 = t15;
        if (t15 < r6) goto L_26a960;
        t16 = *G<u32>(fr + 8);
        t17 = (u32)sub_26E980((((s32)t16 > (s32)2) ? 2 : t16), r5, 0x26ab40, r4, f0, f1, 0, 0, f2, f3);
        t18 = xr.s0;
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t18;
        r5 = t17;
        if (t17 == 0) goto L_26a960;
        t20 = (u32)sub_1BC37C(r5 + 0x90, *G<u8>(r4 + 0x90));
        t22 = (u32)sub_1BC2E4(r5 + 0x90, *G<u8>(r4 + 0x93));
        t24 = (u32)sub_1BC304(r5 + 0x90, *G<u8>(r4 + 0x91), 0, 0, f0);
        *G<u8>(r5 + 0xa8) = *G<u8>(r4 + 0x92);
        t27 = (u32)sub_1BC450(r5 + 0x90, *G<u8>(r4 + 0x94), 0, 0, 0.0f);
        *G<u8>(r5 + 0xc9) = *G<u8>(r4 + 0x5d);
        t29 = (u32)(s32)*G<s8>(r4 + 0x2e);
        t31 = (u32)sub_1BC2A4(*G<u32>(r5 + 0x134), t29);
        t32 = subf_26EC84(r5, fr + 4, 0xffffffff, r6, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(r4 + 0x9c) = r5;
        *G<u8>(r4 + 0x5c) = 1;
        r1 = 0;
        r0 = 1;
        r2 = 0;
        r14 = 0;
        f0 = t32;
        r3 = 0;
    }
    return (xr.s0 = f0, r0);
L_26a960:
    return (xr.s0 = f0, 0);
}

// 0x2a9d68: machine-generated draft
EXTRA_RESULTS(0x2a9d68, 4)
GFUNC(0x2a9d68, u32, sub_2A9D68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    r0 = t1;
    if (t1 != 0) {
        return vcallx(r0, 2, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    return (xr.s0 = f0, r0);
}
