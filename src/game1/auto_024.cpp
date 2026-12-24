// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x16d304: machine-generated draft
// not decompiled yet: sub_12B420, sub_1DF044, sub_28C474
GFUNC(0x16d304, u32, sub_16D304, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t10{}, t11{}, t12{}, t13{}, t3{};
    bool cnd_16d384{}, cnd_16d438{};
    t1 = (u32)(s32)*G<s8>(0x2fe784);
    r9 = 0;
    r5 = 0x2fe704;
    r8 = 0x2efa88;
    f17 = f0;
    r0 = t1;
    f16 = 0.0f;
    if (t1 != 0xff) {
        r7 = 0;
        r4 = 0;
        if ((s32)r0 >= (s32)0) {
        L_16d33c:
            t2 = *G<u16>((r5 + (r4 << 3)) + 4);
            r6 = r5 + (r4 << 3);
            r1 = t2;
            if (t2 != 0) {
                t3 = *G<float>(r6);
                *G<float>(r6) = t3 - f17;
                f0 = t3 - f17;
                f1 = t3;
                if ((t3 - f17) < f16) {
                    t5 = (u32)sub_12B420(*G<u32>(r8), r1, r2, 0, f0, f1, 0, 0, f2, f3);
                    t6 = xr.r1;
                    *G<u16>(r6 + 4) = r9;
                    r0 = t5;
                    r1 = t6;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                } else {
                    r7 = (((s32)r4 > (s32)r7) ? r4 : r7);
                }
            }
            t7 = (u32)(s32)*G<s8>(r5 + 0x80);
            cnd_16d384 = (s32)t7 >= (s32)(u32)(s32)(s8)(r4 + 1);
            r1 = t7;
            r0 = r4 + 1;
            r4 = (u32)(s32)(s8)(r4 + 1);
            if (cnd_16d384) goto L_16d33c;
        }
        *G<u8>(r5 + 0x80) = r7;
    }
    t8 = *G<u8>(0x2ef60a);
    t9 = *G<u16>(0x2ef60c);
    r5 = 0x2ef608;
    r0 = t8;
    r4 = t9;
    if (t8 != 0) {
        t10 = *G<float>(r5 + 0x14);
        *G<float>(r5 + 0x14) = t10 - f17;
        t11 = ((f16 <= (t10 - f17)) ? ((t10 - f17) * ((f16 <= (t10 - f17)) ? 3.3333332538604736f : t10)) : 1.0f);
        f0 = ((f16 <= (t10 - f17)) ? 3.3333332538604736f : t10);
        f1 = 1.0f;
        f2 = t10 - f17;
        f18 = t11;
        if (!(f16 <= (t10 - f17))) {
            f0 = f16;
            f18 = ((f2 < f16) ? f16 : f18);
        }
        t12 = *G<float>(r5 + 0x10);
        *G<float>(r5 + 0x10) = t12 - f17;
        f0 = t12 - f17;
        f19 = f16;
        if ((t12 - f17) <= f16) {
            t13 = *G<float>(r5 + 0xc);
            *G<float>(r5 + 0xc) = t13 - f17;
            f0 = t13 - f17;
            if ((t13 - f17) >= f19) {
                f2 = 100.0f;
                f16 = f1 - f0 * 100.0f;
                f1 = f1 - f0 * 100.0f;
            } else {
                f16 = ((f0 < f19) ? f1 : f16);
            }
        }
        cnd_16d438 = (f18 != f19) || (((f18 == f19) ? f2u(f16) : r0) != 0x3f800000);
        r0 = ((f18 == f19) ? f2u(f16) : r0);
        if (!(cnd_16d438)) {
            t14 = *G<u32>(r5 + 0x18);
            t16 = (u32)sub_1DF044(*G<u32>(r8), r4, t14, 1, f0, f1, 0, 0, f2, f3);
            *G<u8>(r5 + 2) = r9;
            r2 = 0;
            r0 = t16;
            r3 = 0;
            r1 = 0;
            r14 = 0;
        }
        t17 = *G<u32>(r5 + 0x18);
        t19 = (u32)sub_28C474(*G<u32>(r8), r4, t17, r3, f18, f1, 0, 0, f2, f3);
        t20 = *G<u32>(r5 + 0x18);
        return sub_28C474(*G<u32>(r8), r4, ~t20, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    }
    return r0;
}

// 0x16f388: machine-generated draft
// not decompiled yet: sub_1846CC, sub_18C6C0, sub_1DDD00
GFUNC(0x16f388, u32, sub_16F388, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t6{};
    float t4{}, t8{};
    t1 = *G<u8>(r0 + 0x19);
    t2 = *G<u32>(r0);
    t3 = *G<u32>(t2 + 0x10);
    r4 = r0;
    r3 = r1;
    r0 = t3;
    r1 = t2;
    if (t1 != 7) {
        t4 = subf_1269A4(r3, r0 + 0x14);
        t5 = *G<u8>(r4 + 0x11);
        r1 = r0 + 0x14;
        r14 = 0;
        f0 = t4;
        r0 = t5;
        if (t5 == 0) goto L_16f42c;
        r1 = 0x453b8000;
        r0 = f2u(f0);
        if ((s32)f2u(f0) <= (s32)0x453b8000) goto L_16f444;
        goto L_16f43c;
    }
    t6 = (u32)sub_18C6C0(r2, r0 + 0x14, 0, 0, 500.0f);
    r1 = 0;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_16f43c;
    t8 = subf_1DFE10(*G<u32>(r4), 0, 0, 0, f0);
    r0 = f2u(t8);
    r14 = 0;
    f0 = t8;
    r1 = 0x3727c5ac;
    if ((s32)f2u(t8) <= (s32)0x3727c5ac) goto L_16f43c;
    t10 = (u32)sub_1DDD00(r4 + 0x18, *G<u32>(r4), 0, 0, -1.0f, 0.0f, 0, 0, f2, f3);
    t11 = (u32)sub_1846CC(r4 + 0x18);
    return 0;
L_16f42c:
    r1 = 0x44bb8000;
    r0 = f2u(f0);
    if ((s32)f2u(f0) <= (s32)0x44bb8000) goto L_16f444;
L_16f43c:
    return 1;
L_16f444:
    return 0;
}

// 0x16ff08: machine-generated draft
// not decompiled yet: sub_1DD3CC, sub_1DD478, sub_1DD608, sub_1DD614, sub_1DD9F4, sub_1DDA44, sub_1E26B4, sub_1E2914, sub_1EF1A0, sub_1F3C04, sub_2035F4, sub_2067B4, sub_20BDE8, sub_28D85C, sub_2920E4, sub_2A1C50, sub_2A1C64
GFUNC(0x16ff08, u32, sub_16FF08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t59{}, t60{}, t61{}, t65{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t81{}, t82{}, t83{}, t84{}, t86{}, t87{}, t88{}, t9{};
    float t15{}, t17{}, t18{}, t23{}, t24{}, t26{}, t27{}, t28{}, t56{}, t58{};
    const Frame fr(224, 32);   // 192 bytes of locals, 8 stack arguments
    *G<u32>(fr + 192) = a4;
    *G<u32>(fr + 196) = a5;
    *G<u32>(fr + 200) = a6;
    *G<u32>(fr + 204) = a7;
    *G<u32>(fr + 208) = a8;
    *G<u32>(fr + 212) = a9;
    *G<u32>(fr + 216) = a10;
    *G<u32>(fr + 220) = a11;
    *G<u32>(fr + 176) = r0;
    *G<u32>(fr + 180) = r1;
    *G<u32>(fr + 184) = r2;
    *G<u32>(fr + 188) = r3;
    t1 = *G<u32>(fr + 0xd4);
    t2 = *G<u32>(fr + 0xd8);
    t3 = *G<u32>(fr + 0xdc);
    t4 = *G<u32>(fr + 0xb4);
    t5 = *G<u32>(fr + 0xb8);
    t7 = (u32)sub_1E26B4(fr + 0x64, *G<u32>(0x2ef720), t4, t5);
    t8 = *G<u8>(fr + 0xc5);
    r8 = 0x2ef720;
    r5 = fr + 0xd4;
    r0 = t8;
    r4 = t1;
    r6 = t2;
    r11 = t3;
    r2 = 0;
    r3 = t5;
    r1 = 0;
    r14 = 0;
    f17 = 0.0f;
    r7 = 0;
    f16 = 0.0f;
    if (t8 != 5) {
        t9 = *G<u8>(fr + 0xc2);
        r0 = t9;
        f1 = 3.1415927410125732f;
        f18 = 100.0f;
        f19 = -1.5707963705062866f;
        f20 = 1.5707963705062866f;
        if (t9 == 0) goto L_170038;
        r9 = 0x3727c5ac;
        r5 = 0;
        if (r4 != 0) {
            t10 = *G<u32>(r4);
            r0 = t10;
            r1 = r9 | (r9 << 0x1a);
            f16 = ((t10 > (r9 | (r9 << 0x1a))) ? f19 : f16);
            if (t10 <= (r9 | (r9 << 0x1a))) {
                f16 = (((s32)r0 > (s32)r9) ? f20 : f16);
                if ((s32)r0 <= (s32)r9) {
                    t11 = *G<u32>(r4 + 8);
                    r0 = t11;
                    f16 = ((t11 > r1) ? f1 : f16);
                    if (t11 <= r1) {
                        f16 = (((s32)r0 > (s32)r9) ? f17 : f16);
                        if ((s32)r0 <= (s32)r9) goto L_16ffb8;
                    }
                }
            }
            r5 = 1;
        }
    L_16ffb8:
        t12 = (u32)sub_20BDE8(fr + 0, fr + 0x64);
        t13 = xr.r1;
        t14 = *G<u8>(fr + 0xc2);
        r1 = t13;
        r0 = t14;
        r2 = 0;
        r14 = 0;
        if (t14 == 1) goto L_1700c0;
        f16 = ((r5 != 0) ? (f16 + f20) : f16);
        if (r4 != 0) {
            t15 = *G<float>(r4);
            *G<float>(fr + 0) = *G<float>(fr + 0) + t15 * f18;
            t17 = *G<float>(r4 + 8);
            t18 = *G<float>(fr + 8);
            *G<float>(fr + 8) = t18 + t17 * f18;
            f1 = t17;
            f0 = t18 + t17 * f18;
        }
        t19 = (u32)sub_2A1C50(fr + 0xbc);
        r0 = t19;
        r14 = 0;
        r4 = ((t19 == 0) ? 2 : ((t19 != 0) ? 8 : r4));
        r7 = ((t19 != 0) ? 1 : r7);
        goto L_170108;
    }
    t20 = (u32)sub_20BDE8(fr + 0, fr + 0x64);
    t21 = xr.r1;
    r4 = 0x17;
    r1 = t21;
    r0 = t20;
    r2 = 0;
    r14 = 0;
    goto L_170108;
L_170038:
    t22 = *G<u8>(fr + 0xc3);
    t23 = *G<float>(fr + 0x64);
    *G<float>(fr + 0) = t23;
    *G<float>(fr + 4) = f17;
    t24 = *G<float>(fr + 0x6c);
    *G<float>(fr + 8) = t24;
    r0 = t22;
    f2 = t23;
    f0 = t24;
    if (t22 == 1) goto L_1700a8;
    f0 = ((r0 == 2) ? (f2 + f18) : f0);
    f16 = ((r0 == 2) ? f19 : f16);
    if (r0 == 2) goto L_1700b8;
    f16 = ((r0 == 3) ? f1 : f16);
    f0 = ((r0 == 3) ? (f0 + f18) : f0);
    if (r0 != 3) {
        f16 = ((r0 == 4) ? f20 : ((r0 != 4) ? f17 : f16));
        f0 = ((r0 == 4) ? (f2 - f18) : ((r0 != 4) ? (f0 - f18) : f0));
        if (r0 == 4) goto L_1700b8;
    }
    *G<float>(fr + 8) = f0;
L_170094:
    t25 = *G<u8>(fr + 0xc4);
    r0 = t25;
    r4 = ((t25 == 0) ? 4 : ((t25 != 0) ? 3 : r4));
    goto L_170108;
L_1700a8:
    *G<float>(fr + 8) = f0 - f18;
    f0 = f0 - f18;
    f16 = f17;
    goto L_170094;
L_1700b8:
    *G<float>(fr + 0) = f0;
    goto L_170094;
L_1700c0:
    f16 = ((r5 != 0) ? (f16 + f19) : f16);
    if (r4 != 0) {
        t26 = *G<float>(r4);
        f0 = fabsf(t26);
        r0 = f2u(fabsf(t26));
        if ((s32)f2u(fabsf(t26)) > (s32)r9) {
            t27 = *G<float>(r4 + 8);
            f0 = t27;
            f1 = fabsf(t27);
            r0 = f2u(fabsf(t27));
            if ((s32)f2u(fabsf(t27)) > (s32)r9) {
                t28 = *G<float>(fr + 8);
                *G<float>(fr + 8) = t28 + f0 * f18;
                f1 = t28 + f0 * f18;
            }
        }
    }
    r4 = 1;
L_170108:
    if (r6 != 0) {
        t29 = (u32)sub_20BDE8(fr + 0, r6);
        t30 = xr.r1;
        r1 = t30;
        r0 = t29;
        r2 = 0;
        r14 = 0;
    }
    t31 = *G<u32>(0x2ec8d0);
    t33 = *G<u32>(*G<u32>(t31 + 0x42c));
    if (t33 > r4) { *G<u32>(t31 + 0x434) = r4; }
    if (t33 > r4) { *G<u8>(t31 + 0x43c) = 1; }
    t34 = (u32)HAND(Cursor_ElementAddr(t31 + 0x428, ((t33 <= r4) ? 0xffffffff : r4)));
    *G<u32>(t31 + 0x438) = t34;
    *G<u8>(fr + 0x40) = 0;
    *G<u8>(fr + 0x41) = 2;
    *G<u32>(fr + 0x3c) = 0;
    *G<u8>(fr + 0x42) = 0;
    *G<u32>(fr + 0x44) = 0;
    *G<u32>(fr + 0x34) = 4;
    *G<u32>(fr + 0x38) = 0x3a309010;
    *G<u32>(fr + 0x3c) = *G<u32>(t34 + 4);
    t37 = *G<u8>(*G<u32>(0x2ef478) + 0x3fd);
    *G<u8>(fr + 0x42) = t37;
    *G<u32>(fr + 0x44) = ((r4 != 3) ? 0 : ((r4 == 3) ? 0x20 : t37));
    t39 = (u32)sub_1E2914(*G<u32>(0x2ef708), fr + 0x34, 0, 0, f0, f1, 0, 0, f2, f3);
    t40 = *G<u32>(fr + 0xc8);
    r0 = t40;
    r1 = 0;
    r9 = 1;
    r5 = t39;
    r2 = 0;
    r14 = 0;
    r6 = t34;
    r3 = 0;
    if (t40 != 0) {
        t41 = *G<u16>(fr + 0xd0);
        t42 = *G<u32>(fr + 0xcc);
        t43 = *G<u8>(fr + 0xc4);
        t44 = *G<u8>(fr + 0xc2);
        t45 = *G<u8>(fr + 0xc5);
        *G<u32>(r5 + 0x70) = (u32)(u16)r0;
        *G<u16>(r5 + 0x74) = t41;
        *G<u32>(r5 + 0x78) = t42;
        *G<u8>(r5 + 0x6a) = t43;
        *G<u8>(r5 + 0x6b) = t44;
        *G<u8>(r5 + 0x7c) = t45;
        r1 = t41;
        r3 = t42;
        r2 = t43;
        r12 = t44;
        r10 = t45;
        r0 = (u32)(u16)r0;
    } else {
        t46 = *G<u32>(fr + 0xbc);
        t47 = *G<u16>(fr + 0xc0);
        t48 = *G<u8>(fr + 0xc4);
        t49 = *G<u8>(fr + 0xc2);
        t50 = *G<u8>(fr + 0xc5);
        *G<u32>(r5 + 0x64) = t46;
        *G<u16>(r5 + 0x68) = t47;
        *G<u8>(r5 + 0x6a) = t48;
        *G<u8>(r5 + 0x6b) = t49;
        *G<u8>(r5 + 0x7c) = t50;
        r3 = t46;
        r0 = t47;
        r1 = t48;
        r2 = t49;
        r12 = t50;
    }
    t51 = (u32)sub_1F3C04(r5, fr + 0);
    *G<float>(fr + 0x58) = f17;
    *G<float>(fr + 0x5c) = f16;
    *G<float>(fr + 0x60) = f17;
    t52 = (u32)sub_2035F4(r5, fr + 0x58);
    *G<u8>(r5 + 0x6d) = r7;
    t53 = (u32)sub_2A1C64(fr + 0xbc);
    *G<u8>(r5 + 0x6e) = t53;
    t54 = (u32)sub_2A1C64(fr + 0xbc);
    r1 = 0;
    r0 = t54;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t54 != 0) {
        t55 = *G<u8>(fr + 0xc5);
        r0 = t55;
        if (t55 == 5) goto L_1702dc;
    }
L_17027c:
    t56 = *G<float>(fr + 0);
    *G<float>(fr + 0x10) = t56;
    *G<u32>(fr + 0x14) = *G<u32>(fr + 4);
    t58 = *G<float>(fr + 8);
    *G<float>(fr + 0x18) = t58;
    t59 = *G<u8>(fr + 0xc5);
    f1 = t56;
    r0 = t59;
    f2 = t58;
    if (t59 == 5) goto L_17038c;
    t60 = *G<u8>(fr + 0xc2);
    r0 = t60;
    if (t60 == 0) goto L_170338;
    goto L_17038c;
L_1702dc:
    t61 = (u32)sub_2067B4(r5, 0, 0, r3, 1.0f, f17, 0, 0, f2, f3);
    t65 = (u32)sub_1DDA44(0, 0x15be1ad4, 0xc61cf400, *G<u32>(r5 + 0x10) + 0x14, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t65 + 0xc) = *G<u32>(t65 + 0xc) | 0x80;
    t67 = *G<u32>(fr + 0xb0);
    t68 = *G<u32>(t67 + 0xad0);
    *G<u32>((t67 + 0x850) + (t68 << 2)) = t65;
    t69 = *G<u32>(t67 + 0xad0);
    *G<u32>(t67 + 0xad0) = t69 + 1;
    r2 = t68;
    r1 = t67 + 0x850;
    r0 = t69 + 1;
    r3 = 0;
    r14 = 0;
    goto L_17027c;
L_170338:
    t70 = (u32)(s32)*G<s16>(r6 + 0x22);
    t71 = *G<u8>(fr + 0xc3);
    r1 = t70;
    r0 = t71;
    f0 = ((t71 == 1) ? (f2 - fabsf((float)(s32)t70)) : fabsf((float)(s32)t70));
    if (t71 != 1) {
        f0 = ((r0 == 2) ? (f1 + f0) : f0);
        if (r0 == 2) goto L_170388;
        f0 = ((r0 == 3) ? (f2 + f0) : f0);
        if (r0 != 3) {
            f0 = ((r0 == 4) ? (f1 - f0) : f0);
            if (r0 != 4) goto L_17038c;
            goto L_170388;
        }
    }
    *G<float>(fr + 0x18) = f0;
    goto L_17038c;
L_170388:
    *G<float>(fr + 0x10) = f0;
L_17038c:
    t72 = (u32)HAND(Game_Alloc_B(0x44));
    r1 = 0;
    r0 = t72;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = ((t72 == 0) ? 0 : r7);
    if (t72 != 0) {
        t73 = (u32)sub_1DD9F4(r0);
        r1 = 0;
        r14 = 0;
        r0 = t73;
        r7 = t73;
    }
    *G<float>(fr + 4) = f17;
    t74 = *G<u8>(fr + 0xc5);
    t75 = *G<u32>(r6 + 8);
    if (t74 != 5) { t76 = *G<u8>(fr + 0xc2); }
    f0 = f17;
    f1 = 200.0f;
    r1 = ((t74 != 5) ? t76 : t74);
    r0 = t75;
    if (t74 == 5) goto L_17042c;
    *G<u32>(fr + 0x20) = r0;
    *G<float>(fr + 0x24) = f1;
    *G<u32>(fr + 0x28) = r0;
    t77 = (u32)sub_1DD614(r7, fr + 0x10, fr + 0x20, 0, f0);
    r2 = 0;
    r1 = 0;
    r0 = t77;
    r3 = 0;
    r14 = 0;
L_1703e8:
    t78 = (u32)sub_28D85C(r7, 0xa);
    if ((r4 == 3) || (r4 == 4)) { *G<u32>(r7 + 0x10) = r9; }
    t79 = (u32)sub_1DD608(r5, r7);
    r1 = r7;
    r0 = t79;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r11 == 0) goto L_17044c;
    t81 = (u32)sub_1EF1A0(*G<u32>(r8), r1);
    r0 = t81;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_170458;
L_17042c:
    t82 = (u32)sub_1DD478(r7, fr + 0x10, 0, 0, 30.0f, f1);
    r2 = 0;
    r1 = 0;
    r0 = t82;
    r3 = 0;
    r14 = 0;
    goto L_1703e8;
L_17044c:
    t83 = *G<u32>(fr + 0xb4);
    t84 = *G<u32>(fr + 0xb8);
    t86 = (u32)sub_1DD3CC(*G<u32>(r8), r1, t83, t84);
    r2 = 0;
    r3 = 0;
    r0 = t86;
    r1 = 0;
    r14 = 0;
L_170458:
    if (r4 == 3) {
        t87 = *G<u8>(fr + 0xc4);
        if (t87 != 0) { t88 = (u32)sub_2920E4(((t87 != 0) ? r5 : r0), t87, 0, r3, 0.0f, 0.0f, 0, 0, f2, f3); }
        r1 = t87;
        r0 = ((t87 != 0) ? t88 : ((t87 != 0) ? r5 : r0));
    }
    return r5;
}

// 0x173710: machine-generated draft
// not decompiled yet: sub_16925C, sub_1692D4, sub_1DCCC4, sub_1DCE34, sub_1DCED4, sub_1DD214, sub_28C06C
GFUNC(0x173710, u32, sub_173710, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t27{}, t29{}, t3{}, t4{}, t5{}, t7{}, t9{};
    float t24{}, t25{};
    bool cnd_1738f0{}, cnd_1738fc{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = *G<u32>(0x2ecb04);
    t2 = *G<u8>(t1);
    t3 = *G<u8>(t1 + 1);
    *G<float>(fr + 0x10) = -((500.0f * (float)t2) * 0.5f);
    *G<float>(fr + 0x14) = -500.0f;
    *G<float>(fr + 0x18) = -((500.0f * (float)t3) * 0.5f);
    *G<float>(fr + 0x1c) = (500.0f * (float)t2) * 0.5f;
    *G<float>(fr + 0x20) = 500.0f;
    *G<float>(fr + 0x24) = (500.0f * (float)t3) * 0.5f;
    t4 = (u32)(s32)*G<s16>(t1 + 0xb1a8);
    t5 = (u32)(s32)*G<s16>(t1 + 0xb1aa);
    t7 = (u32)sub_1DCED4(*G<u32>(0x2ef720), t2, t3, fr + 0x10, 1.0f, u2f(t4));
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t9 = (u32)sub_1DD214(*G<u32>(0x2efa58), r1, 0xffffffff, 0xffffffff, 0.0f, 1.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<float>(fr + 0x28) = 0.0f;
    *G<float>(fr + 0x2c) = -5.0f;
    *G<float>(fr + 0x30) = 0.0f;
    t10 = (u32)sub_28C06C(t9, fr + 0x28);
    t11 = *G<u32>(t9 + 0xc);
    t12 = *G<u32>(r0 + 0x84c);
    *G<u32>((r0 + 8) + (t12 << 2)) = *G<u32>(t11);
    t14 = *G<u32>(r0 + 0x84c);
    *G<u32>(r0 + 0x84c) = t14 + 1;
    t16 = *G<u32>(*G<u32>(t9 + 0x14) + 0x24);
    t17 = *G<u32>(0x2ecb04);
    t18 = *G<u8>(t17);
    t19 = *G<u8>(t17 + 1);
    r4 = r0;
    r5 = 0;
    r7 = t16;
    r6 = t19;
    r9 = 0x2ef720;
    f18 = 500.0f;
    f19 = (((s32)t18 > (s32)0) ? 10.0f : 1.0f);
    r1 = t14 + 1;
    r2 = t12;
    r3 = 0;
    f16 = (float)(s32)t4;
    f17 = (float)(s32)t5;
    r14 = 0;
    f20 = 0.0f;
    r10 = t9;
    r8 = t18;
    r0 = t17;
    if ((s32)t18 > (s32)0) {
    L_173848:
        r4 = 0;
        if ((s32)r6 > (s32)0) {
        L_173854:
            t21 = (u32)sub_16925C(*G<u32>(r9), r5, r4);
            r0 = t21;
            r2 = r4;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (r7 != 0) {
                t23 = (u32)sub_1DCE34(*G<u32>(r9), r7, r5, r4);
                t24 = *G<float>(fr + 0x10);
                t25 = *G<float>(fr + 0x18);
                *G<float>(fr + 0) = f16 - (t24 + (float)(s32)r5 * f18);
                *G<float>(fr + 4) = f20;
                *G<float>(fr + 8) = f17 - (t25 + (float)(s32)r4 * f18);
                t27 = (u32)sub_1DCCC4(*G<u32>(r9), fr + 0, 0, 0, (float)(s32)r5, (float)(s32)r4, 0, 0, f20);
                t29 = (u32)sub_1692D4(*G<u32>(r9), r5, r4, 1, f19, 0.0f);
                r0 = t29;
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r14 = 0;
            }
            cnd_1738f0 = (s32)(r4 + 1) < (s32)r6;
            r4 = r4 + 1;
            if (cnd_1738f0) goto L_173854;
        }
        cnd_1738fc = (s32)(r5 + 1) < (s32)r8;
        r5 = r5 + 1;
        if (cnd_1738fc) goto L_173848;
    }
    return r10;
}

// 0x173940: machine-generated draft
// not decompiled yet: sub_16FF08, sub_1747D4, sub_1DCA40, sub_1E2740, sub_1E2914, sub_1EDF10, sub_1EDF68, sub_1F30B0, sub_1F3C04, sub_2035F4, sub_2ADA08
GFUNC(0x173940, u32, sub_173940, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t17{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t31{}, t32{}, t36{}, t37{}, t38{}, t39{}, t4{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t6{}, t60{}, t61{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t9{};
    float t62{}, t63{};
    bool cnd_173c2c{}, cnd_173c3c{}, cnd_173c48{};
    const Frame fr(136);   // 136 bytes of locals
    *G<u32>(fr + 88) = r0;
    *G<u32>(fr + 92) = r1;
    *G<u32>(fr + 96) = r2;
    t1 = *G<u8>(r0);
    *G<u32>(fr + 0x44) = r0 + 0xc84;
    r7 = r1;
    r8 = r0;
    r6 = 0;
    r11 = 1;
    f17 = 0.01745329238474369f;
    f16 = 0.0f;
    f18 = 1.0f;
    r9 = ((t1 != 0) ? 0 : ((t1 == 0) ? 1 : r9));
    r0 = r0 + 0xc84;
L_173984:
    t2 = *G<u32>(0x2ec8d0);
    t4 = *G<u32>(*G<u32>(t2 + 0x480));
    if (t4 > r7) { *G<u32>(t2 + 0x488) = r7; }
    if (t4 > r7) { *G<u8>(t2 + 0x490) = r11; }
    t5 = (u32)HAND(Cursor_ElementAddr(t2 + 0x47c, ((t4 <= r7) ? 0xffffffff : r7)));
    *G<u32>(t2 + 0x48c) = t5;
    t6 = (u32)(s32)*G<s16>(t5 + 0xc);
    t7 = (u32)(s32)*G<s16>(t5 + 0xe);
    t8 = (u32)(s32)*G<s16>(t5 + 0x10);
    *G<float>(fr + 0x30) = (float)(s32)t6;
    *G<float>(fr + 0x34) = (float)(s32)t7;
    *G<float>(fr + 0x38) = (float)(s32)t8;
    t9 = *G<u8>(t5 + 0x18);
    r10 = 0x2ec8d0;
    r1 = t6;
    r0 = t9;
    r5 = t2 + 0x47c;
    r2 = t7;
    r14 = 0;
    r4 = t5;
    f0 = (float)(s32)t6;
    f2 = (float)(s32)t7;
    f1 = (float)(s32)t8;
    if (!((t9 == 0) || (t9 == 1))) {
        if (r0 != 2) {
            if (r0 == 3) goto L_173aa0;
            goto L_173dec;
        }
        t10 = *G<u8>(r4 + 0x19);
        r2 = t10;
        if (t10 == 0) goto L_173dec;
        t11 = (u32)sub_1747D4(r8, fr + 0x30, r2, 0, 0.0f, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t11;
        if (t11 == 0) goto L_173dec;
        t12 = (u32)(s32)*G<s16>(r4 + 0x12);
        *G<float>(fr + 8) = f16;
        *G<float>(fr + 0xc) = (float)(s32)t12 * f17;
        *G<float>(fr + 0x10) = f16;
        t13 = (u32)sub_2035F4(r5, fr + 8);
        *G<u32>(r5 + 0xc) = *G<u32>(r5 + 0xc) | 0x80;
        *G<u32>((r8 + 0x850) + (*G<u32>(r8 + 0xad0) << 2)) = r5;
        *G<u32>(r8 + 0xad0) = *G<u32>(r8 + 0xad0) + 1;
        t17 = *G<u32>(fr + 0x44);
        *G<u32>(t17 + (*G<u32>(t17 + 0x80) << 2)) = r5;
        t19 = *G<u32>(t17 + 0x80);
        *G<u32>(t17 + 0x80) = t19 + 1;
        r0 = t17;
        r1 = t19 + 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_173dec;
    L_173aa0:
        t20 = *G<u8>(r4 + 0x19);
        r1 = t20;
        if (t20 == 0) goto L_173dec;
        t21 = *G<u32>(r10);
        t23 = *G<u32>(*G<u32>(t21 + 0x42c));
        if (t23 > r1) { *G<u32>(t21 + 0x434) = r1; }
        if (t23 > r1) { *G<u8>(t21 + 0x43c) = r11; }
        t24 = (u32)HAND(Cursor_ElementAddr(t21 + 0x428, ((t23 <= r1) ? 0xffffffff : r1)));
        *G<u32>(t21 + 0x438) = t24;
        r0 = t24;
        r5 = t21 + 0x428;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t24 == 0) goto L_173dec;
        t25 = *G<u32>(r0 + 0x18);
        t26 = *G<u32>(r0);
        t27 = *G<u32>(r0 + 4);
        r1 = 2;
        r2 = t26;
        r3 = t27;
        r10 = fr + 0x30;
        r0 = 0;
        if ((t25 & 1) != 0) {
            *G<u8>(fr + 0x10) = r0;
            *G<u8>(fr + 0x11) = r1;
            *G<u8>(fr + 0x12) = r0;
            *G<u32>(fr + 0x14) = r0;
            *G<u32>(fr + 8) = r2;
            *G<u32>(fr + 0xc) = r3;
            *G<u32>(fr + 4) = r11;
            t29 = *G<u8>(*G<u32>(0x2ef478) + 0x3fd);
            if (t29 == 2) { *G<u8>(fr + 0x12) = ((t29 == 2) ? 3 : t29); }
            if (t29 != 2) { *G<u8>(fr + 0x12) = r11; }
            t31 = (u32)sub_1E2914(*G<u32>(0x2ef708), fr + 4, 0, 0, f0, f1, 0, 0, f2, f3);
            t32 = (u32)sub_1F3C04(t31, r10);
            r0 = t32;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t31;
        } else {
            *G<u8>(fr + 0x14) = r0;
            *G<u8>(fr + 0x15) = r1;
            *G<u8>(fr + 0x16) = r0;
            *G<u32>(fr + 0x18) = r0;
            *G<u32>(fr + 8) = r11;
            *G<u32>(fr + 0xc) = r2;
            *G<u32>(fr + 0x10) = r3;
            if (*G<u8>(*G<u32>(0x2ef478) + 0x3fd) == 2) { *G<u8>(fr + 0x16) = r1; }
            t36 = (u32)sub_1E2914(*G<u32>(0x2ef708), fr + 8, 0, 0, f0, f1, 0, 0, f2, f3);
            t37 = (u32)sub_1F3C04(t36, r10);
            r0 = t37;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t36;
        }
        t38 = (u32)(s32)*G<s16>(r4 + 0x12);
        *G<float>(fr + 0x1c) = f16;
        *G<float>(fr + 0x20) = (float)(s32)t38 * f17;
        *G<float>(fr + 0x24) = f16;
        t39 = (u32)sub_2035F4(r5, fr + 0x1c);
        *G<u32>(r5 + 0xc) = *G<u32>(r5 + 0xc) | 0x80;
        *G<u32>((r8 + 0x850) + (*G<u32>(r8 + 0xad0) << 2)) = r5;
        t42 = *G<u32>(r8 + 0xad0);
        *G<u32>(r8 + 0xad0) = t42 + 1;
        r0 = r8 + 0x850;
        r1 = t42 + 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t43 = *G<u32>(0x2ecb04);
        t44 = *G<u8>((t43 + ((r6 + (r6 << 1)) << 3)) + 0xb166);
        r10 = 0x2ecb00;
        r1 = r6 + (r6 << 1);
        r0 = t44;
        r5 = (t43 + ((r6 + (r6 << 1)) << 3)) + 0xb160;
        r6 = r6 + 1;
        if (t44 == 0) {
            t45 = (u32)(s32)*G<s16>(r4 + 0x12);
            if (t45 == 0) { *G<u8>(r5 + 7) = r11; }
            r0 = t45;
            if (t45 != 0) {
                if (r0 == 0xb4) { *G<u8>(r5 + 7) = ((r0 == 0xb4) ? 3 : r0); }
                cnd_173c2c = r0 == 0xb4;
                r0 = ((r0 == 0xb4) ? 3 : r0);
                if (!(cnd_173c2c)) {
                    cnd_173c3c = r0 == 0x5a;
                    r0 = ((r0 == 0x5a) ? 2 : r0);
                    if (!(cnd_173c3c)) {
                        cnd_173c48 = (r0 + 0x5a) != 0;
                        r0 = (((r0 + 0x5a) == 0) ? 4 : r0);
                        if (cnd_173c48) goto L_173c58;
                    }
                    *G<u8>(r5 + 7) = r0;
                }
            }
        }
    L_173c58:
        if (r9 != 0) {
            t46 = *G<u8>(r5 + 0xa);
            t47 = *G<u32>(fr + 0x60);
            r1 = t46;
            r0 = t47;
            if ((t47 & t46) == 0) {
                t49 = (u32)sub_2ADA08();
                t50 = *G<u8>(r5 + 0xb);
                r0 = t49;
                r1 = t50;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t49 != t50) goto L_173cdc;
            }
            t51 = *G<u16>(r5 + 4);
            if (t51 == 0xff) { t52 = *G<u32>(r5 + 0xc); }
            if ((t51 == 0xff) && (((t51 == 0xff) ? t52 : t51) == 0)) { t53 = *G<u8>(r10); }
            t54 = (((t51 == 0xff) && (((t51 == 0xff) ? t52 : t51) == 0)) ? t53 : ((t51 == 0xff) ? t52 : t51));
            t55 = (((t51 == 0xff) && (((t51 == 0xff) ? t52 : t51) == 0)) ? (t54 != 0) : ((t51 != 0xff) || (((t51 == 0xff) ? t52 : t51) != 0)));
            r0 = t54;
            if (t55 == 0) {
                t56 = *G<u8>(r8 + 2);
                *G<u8>(r8 + 2) = t56 | 4;
                r0 = t56 | 4;
            }
            t57 = *G<u8>(r5 + 9);
            *G<u32>(fr + 0) = *G<u8>(r5 + 6);
            *G<u32>(fr + 4) = t57;
            *G<u32>(fr + 8) = r4 + 0x12;
            t60 = (u32)sub_1DCA40(r8, fr + 0x30, *G<u8>(r5 + 7), 0xff, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            *G<u8>(r8) = r11;
            r1 = 0;
            r0 = t60;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_173cdc:
        t61 = *G<u16>(r5 + 4);
        r0 = t61;
        if (t61 != 0xff) {
            *G<u32>(fr + 0x20) = 0;
            *G<u32>(fr + 0x24) = 0;
            t62 = *G<float>(fr + 0x38);
            t63 = *G<float>(fr + 0x30);
            r10 = 0;
            r0 = 0x2ef720;
            f1 = t62;
            f0 = t63;
            r2 = fr + 0x24;
            r1 = fr + 0x20;
            goto L_173d2c;
        L_173d2c:
            t65 = (u32)sub_1E2740(*G<u32>(r0), r1, r2, 0, f0, f1);
            *G<u32>(fr + 0x14) = r10;
            *G<u32>(fr + 0x18) = fr + 0x30;
            *G<u32>(fr + 0x1c) = r11;
            t66 = *G<u32>(r5 + 4);
            t67 = *G<u32>(r5 + 8);
            t68 = *G<u32>(r5 + 0xc);
            t69 = *G<u32>(r5 + 0x10);
            t70 = *G<u32>(r5 + 0x14);
            *G<u32>(fr + 0) = t66;
            *G<u32>(fr + 4) = t67;
            *G<u32>(fr + 8) = t68;
            *G<u32>(fr + 0xc) = t69;
            *G<u32>(fr + 0x10) = t70;
            t71 = *G<u32>(fr + 0x20);
            t72 = *G<u32>(fr + 0x24);
            t74 = (u32)sub_16FF08(r8, t71, t72, *G<u32>(r5), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t75 = *G<u8>(r5 + 8);
            if (t75 == 0) { t76 = (u32)HAND(NodeOwner_SetVisible(t74, ((t75 == 0) ? 0 : t75))); }
            *G<u32>((r8 + 0x850) + (*G<u32>(r8 + 0xad0) << 2)) = t74;
            t78 = *G<u32>(r8 + 0xad0);
            *G<u32>(r8 + 0xad0) = t78 + 1;
            t79 = *G<u8>(r5 + 8);
            r0 = t79;
            r1 = t78 + 1;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r10 = t74;
            if (t79 != 0) {
                t81 = (u32)sub_1EDF10();
                r0 = 0x70953518 + t81;
                r1 = t81;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if ((0x70953518 + t81) == 0) {
                    t82 = (u32)sub_1EDF68(0xc0);
                    r0 = t82;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t82 != 0) {
                        *G<u8>(r10 + 0x6c) = r11;
                        t83 = (u32)sub_1F30B0(r10, 0x33, 0, r3, f18, f16, 0, 0, f2, f3);
                        t84 = xr.r1;
                        r2 = 0;
                        r1 = t84;
                        r0 = t83;
                        r3 = 0;
                        r14 = 0;
                    }
                }
            }
        }
    }
L_173dec:
    t85 = *G<u32>(r4);
    t86 = (((t85 & 1) == 0) ? ((((t85 & 1) == 0) ? (r7 + 1) : t85) & 0xff) : r7);
    r0 = (((t85 & 1) == 0) ? (r7 + 1) : t85);
    r7 = t86;
    if ((t85 & 1) == 0) goto L_173984;
    t87 = *G<u8>(r8);
    r0 = t87;
    if (t87 == 0) {
        *G<float>(fr + 0xc) = f16;
        *G<float>(fr + 0x10) = f16;
        *G<float>(fr + 0x14) = f16;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = r11;
        *G<u32>(fr + 8) = 0;
        t88 = (u32)sub_1DCA40(r8, fr + 0xc, 2, 0xff, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        *G<u8>(r8) = r11;
        r0 = t88;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1741a0: machine-generated draft
// not decompiled yet: sub_16FF08, sub_1DCA40, sub_1E3CCC, sub_1EDF10, sub_1EDF68, sub_1F30B0
GFUNC(0x1741a0, u32, sub_1741A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t54{}, t55{}, t56{}, t57{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1743f0{}, cnd_1744e4{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u8>(r1);
    r4 = r1;
    r8 = r0;
    r6 = r2;
    r7 = r3;
    r10 = 0x2ec8d0;
    r9 = 1;
    f17 = 1.0f;
    f16 = 0.0f;
    r1 = t1;
    if (t1 < 0x10) {
        *G<float>(fr + 0x20) = f16;
        *G<float>(fr + 0x24) = f16;
        *G<float>(fr + 0x28) = f16;
    } else {
        t2 = *G<u32>(r10);
        t4 = *G<u32>(*G<u32>(t2 + 0x448));
        if (t4 > r1) { *G<u32>(t2 + 0x450) = r1; }
        if (t4 > r1) { *G<u8>(t2 + 0x458) = r9; }
        t5 = (u32)HAND(Cursor_ElementAddr(t2 + 0x444, ((t4 <= r1) ? 0xffffffff : r1)));
        *G<u32>(t2 + 0x454) = t5;
        t6 = *G<u32>(t5 + 0x10c);
        r0 = t6 & 1;
        r5 = t2 + 0x444;
        r1 = (t6 << 0x1e) >> 0x1f;
        r2 = (t6 << 0x1d) >> 0x1f;
        r14 = 0;
        f1 = -1.0f;
        f0 = ((((t6 << 0x1d) >> 0x1f) != 0) ? f17 : f0);
        r3 = (t6 << 0x1c) >> 0x1f;
        if (((t6 << 0x1d) >> 0x1f) == 0) goto L_174254;
    L_174244:
        f1 = ((r0 != 0) ? f17 : f1);
        if (r0 != 0) goto L_17426c;
        goto L_174264;
    L_174254:
        f0 = ((r3 == 0) ? f16 : ((r3 != 0) ? f1 : f0));
        goto L_174244;
    L_174264:
        f1 = ((r1 == 0) ? f16 : f1);
    L_17426c:
        *G<float>(fr + 0x20) = f0;
        *G<float>(fr + 0x24) = f16;
        *G<float>(fr + 0x28) = f1;
    }
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0x14) = fr + 0x20;
    t7 = *G<u32>(r4 + 0x34);
    t8 = *G<u32>(r4 + 0x38);
    t9 = *G<u32>(r4 + 0x3c);
    t10 = *G<u32>(r4 + 0x40);
    t11 = *G<u32>(r4 + 0x44);
    *G<u32>(fr + 0) = t7;
    *G<u32>(fr + 4) = t8;
    *G<u32>(fr + 8) = t9;
    *G<u32>(fr + 0xc) = t10;
    *G<u32>(fr + 0x10) = t11;
    t13 = (u32)sub_16FF08(r8, r6, r7, *G<u32>(r4 + 0x30), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t14 = *G<u32>(r4 + 0x10);
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t13;
    if (t14 != 0) {
        t15 = (u32)HAND(NodeOwner_SetVisible(r0, 0));
        r1 = 0;
        r0 = t15;
        r14 = 0;
    } else {
        t16 = *G<u32>(r7 + 0xc);
        *G<u32>(r7 + 0xc) = t16 | 0x80;
        r0 = t16 | 0x80;
    }
    *G<u32>((r8 + 0x850) + (*G<u32>(r8 + 0xad0) << 2)) = r7;
    *G<u32>(r8 + 0xad0) = *G<u32>(r8 + 0xad0) + 1;
    t20 = (u32)sub_1EDF10();
    t21 = *G<u8>(r8);
    r1 = 0;
    r0 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t20;
    r11 = 0x2ec868;
    r5 = 0x2d0170;
    if (t21 == 0) {
        t22 = *G<u8>(r4 + 8);
        r0 = t22;
        if ((t22 & 8) != 0) {
            t23 = *G<u8>(r4 + 0x36);
            t24 = *G<u8>(r4 + 0x37);
            r1 = t23;
            r2 = t24;
            if (t23 == 0) {
                t25 = *G<u8>(r4 + 0x39);
                r0 = t25;
                if (t25 != 5) goto L_174348;
            }
            r2 = 0;
        L_174348:
            t26 = *G<u8>(r4 + 0x39);
            t27 = *G<u32>(r7 + 0x10);
            *G<u32>(fr + 0) = r1;
            *G<u32>(fr + 4) = t26;
            *G<u32>(fr + 8) = 0;
            t29 = (u32)sub_1DCA40(r8, t27 + 0x14, r2, *G<u8>(r4), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            *G<u8>(r8) = r9;
            t30 = *G<u8>(r4 + 0x38);
            r3 = 0;
            r0 = t30;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t30 == 0) goto L_1744b8;
            t31 = *G<u8>(r5);
            r0 = t31;
            r8 = r5;
            r5 = 0;
            if (t31 > 0) {
            L_17438c:
                t32 = *G<u32>(r11);
                t33 = *G<u32>(r10);
                t34 = *G<u16>(t32 + (r5 << 1));
                t36 = *G<u32>(*G<u32>(t33 + 0x26c));
                if (t36 > t34) { *G<u32>(t33 + 0x274) = t34; }
                if (t36 > t34) { *G<u8>(t33 + 0x27c) = r9; }
                t37 = (u32)HAND(Cursor_ElementAddr(t33 + 0x268, ((t36 <= t34) ? 0xffffffff : t34)));
                *G<u32>(t33 + 0x278) = t37;
                t38 = *G<u32>(t37 + 0x20);
                r0 = t38;
                r2 = 0;
                r4 = t33 + 0x268;
                r1 = 0;
                r14 = 0;
                if (t38 == r6) {
                    t41 = (u32)sub_1E3CCC(*G<u16>(*G<u32>(r11) + (r5 << 1)), 1);
                    r0 = t41;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                } else {
                    t42 = *G<u8>(r8);
                    cnd_1743f0 = t42 > ((r5 + 1) & 0xff);
                    r0 = t42;
                    r1 = r5 + 1;
                    r5 = (r5 + 1) & 0xff;
                    if (cnd_1743f0) goto L_17438c;
                }
            }
            r0 = 0x2f6f041e;
            if (r6 != 0x2f6f041e) goto L_17449c;
            t43 = (u32)sub_1E3CCC(0xc, 1);
            r1 = 0;
            r0 = t43;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_17449c;
        }
    }
    t44 = *G<u8>(r5);
    r0 = t44;
    r8 = r5;
    r5 = 0;
    if (t44 <= 0) goto L_1744b8;
L_17443c:
    t45 = *G<u32>(r11);
    t46 = *G<u32>(r10);
    t47 = *G<u16>(t45 + (r5 << 1));
    t49 = *G<u32>(*G<u32>(t46 + 0x26c));
    if (t49 > t47) { *G<u32>(t46 + 0x274) = t47; }
    if (t49 > t47) { *G<u8>(t46 + 0x27c) = r9; }
    t50 = (u32)HAND(Cursor_ElementAddr(t46 + 0x268, ((t49 <= t47) ? 0xffffffff : t47)));
    *G<u32>(t46 + 0x278) = t50;
    t51 = *G<u32>(t50 + 0x20);
    r0 = t51;
    r2 = 0;
    r4 = t46 + 0x268;
    r1 = 0;
    r14 = 0;
    if (t51 != r6) goto L_1744e4;
    t54 = (u32)sub_1EDF68(*G<u16>(*G<u32>(r11) + (r5 << 1)));
    r0 = t54;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t54 == 0) goto L_1744b8;
L_17449c:
    *G<u8>(r7 + 0x6c) = r9;
    t55 = (u32)sub_1F30B0(r7, 0x33, 0, r3, f17, f16, 0, 0, f2, f3);
    t56 = xr.r1;
    r2 = 0;
    r1 = t56;
    r0 = t55;
    r3 = 0;
    r14 = 0;
L_1744b8:
    return r0;
L_1744e4:
    t57 = *G<u8>(r8);
    cnd_1744e4 = t57 > ((r5 + 1) & 0xff);
    r0 = t57;
    r1 = r5 + 1;
    r5 = (r5 + 1) & 0xff;
    if (cnd_1744e4) goto L_17443c;
    return r0;
}

// 0x17679c: machine-generated draft
// not decompiled yet: sub_20D004, sub_238930
EXTRA_RESULTS(0x17679c, 2)
GFUNC(0x17679c, u32, sub_17679C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t5{};
    t1 = *G<u8>(r0 + 1);
    r4 = r0;
    r0 = t1;
    if (t1 != 1) {
        t3 = (u32)sub_238930(*G<u32>(0x2efa90));
        r0 = t3;
        r1 = t3 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (!((s32)(t3 & 0x80000000) < 0)) goto L_176888;
        r1 = (r0 & 0x3fc00) >> 0xa;
        if (((r0 & 0x3fc00) >> 0xa) == 0x11) {
            r2 = (r0 << 0x16) >> 0x16;
            if ((s32)((r0 << 0x16) >> 0x16) >= (s32)0x154) {
                if ((s32)r2 < (s32)0x168) goto L_176880;
            }
        }
        if (r1 == 0x11) {
            r2 = (r0 << 0x16) >> 0x16;
            if ((s32)((r0 << 0x16) >> 0x16) >= (s32)0x168) {
                r3 = 0x185;
                if ((s32)r2 <= (s32)0x185) goto L_176880;
            }
        }
        if (r1 == 0x11) {
            r3 = 0x186;
            r2 = (r0 << 0x16) >> 0x16;
            if ((s32)((r0 << 0x16) >> 0x16) >= (s32)0x186) {
                if ((s32)r2 < (s32)0x190) goto L_176880;
            }
        }
        if (r1 != 0x11) goto L_176874;
        r1 = (r0 << 0x16) >> 0x16;
        if ((s32)((r0 << 0x16) >> 0x16) < (s32)0xe6) goto L_176874;
        if ((s32)r1 >= (s32)0x154) goto L_176874;
        r1 = 0x17685c;
        r2 = r0 >> 0x1f;
        if ((r0 >> 0x1f) == 0) goto L_176880;
    L_176860:
        t5 = (u32)sub_20D004(r0, r1);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_176880;
    L_176874:
        r1 = 0x17687c;
        r2 = r0 >> 0x1f;
        if ((r0 >> 0x1f) != 0) goto L_176860;
    L_176880:
        r0 = 0;
    }
    return (xr.r1 = r1, r0);
L_176888:
    *G<u8>(r4 + 1) = 1;
    return (xr.r1 = r1, 1);
}

// 0x176bf8: machine-generated draft
// not decompiled yet: sub_1DBC30, sub_209970
GFUNC(0x176bf8, u32, sub_176BF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t9{};
    t1 = *G<u32>(r0 + 0xb38);
    r4 = r0 + 0xa60;
    r0 = t1;
    if ((s32)t1 < (s32)0xa) {
        t2 = *G<u32>(r4 + 0xa4);
        *G<u32>((r4 + (r0 << 2)) + 0xb0) = t2;
        *G<u32>(r4 + 0xd8) = *G<u32>(r4 + 0xd8) + 1;
        t4 = *G<u32>(r4 + 0xa0);
        if (t4 != 0) { t5 = *G<u32>(t4); }
        r1 = t2;
        r0 = ((t4 != 0) ? t5 : t4);
        if (!((t4 == 0) || (((t4 != 0) ? t5 : t4) == 0))) {
            t6 = (u32)sub_1DBC30(r0, 0, 1, r3, f0, f1, 0, 0, f2, f3);
            t9 = (u32)sub_209970(*G<u32>(*G<u32>(r4 + 0xa0)), 1, 0, 0, 0.0f, -1.0f, 0, 0, 0.0f, 0.0f);
            r2 = 0;
            r1 = 0;
            r0 = t9;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0xa0) = 0;
        *G<u8>(r4 + 0x12d) = 0;
        r0 = 0;
    }
    return r0;
}

// 0x176c00: machine-generated draft
// not decompiled yet: sub_1DBC30, sub_209970
GFUNC(0x176c00, u32, sub_176C00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t9{};
    t1 = *G<u32>(r0 + 0xd8);
    r4 = r0;
    r0 = t1;
    if ((s32)t1 < (s32)0xa) {
        t2 = *G<u32>(r4 + 0xa4);
        *G<u32>((r4 + (r0 << 2)) + 0xb0) = t2;
        *G<u32>(r4 + 0xd8) = *G<u32>(r4 + 0xd8) + 1;
        t4 = *G<u32>(r4 + 0xa0);
        if (t4 != 0) { t5 = *G<u32>(t4); }
        r1 = t2;
        r0 = ((t4 != 0) ? t5 : t4);
        if (!((t4 == 0) || (((t4 != 0) ? t5 : t4) == 0))) {
            t6 = (u32)sub_1DBC30(r0, 0, 1, r3, f0, f1, 0, 0, f2, f3);
            t9 = (u32)sub_209970(*G<u32>(*G<u32>(r4 + 0xa0)), 1, 0, 0, 0.0f, -1.0f, 0, 0, 0.0f, 0.0f);
            r2 = 0;
            r1 = 0;
            r0 = t9;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0xa0) = 0;
        *G<u8>(r4 + 0x12d) = 0;
        r0 = 0;
    }
    return r0;
}

// 0x1771c0: machine-generated draft
// not decompiled yet: sub_12B420, sub_1DBA68
GFUNC(0x1771c0, u32, sub_1771C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t22{}, t23{}, t3{}, t5{}, t7{};
    float t24{}, t25{}, t26{}, t27{};
    t1 = *G<u8>(r0 + 0x3bc);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0x1c);
        r0 = t2;
        if (t2 == 1) {
            t3 = *G<u32>(r4 + 0x3d8);
            r1 = t3;
            if (t3 != 0) {
                t5 = fcallx(r1, *G<u32>(r4 + 0x3d4), r1, r2, r3, f0, f1);
                r0 = t5;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t5 == 0) goto L_177284;
            }
            *G<u8>(*G<u32>(r4) + 0x2d) = 1;
            t7 = *G<u32>(r4);
            *G<u32>(t7 + 0x14c) = *G<u32>(r4 + 0xc);
            t10 = (u32)sub_1DBA68(r4, *G<u32>(r4 + 0x20));
            t11 = *G<u32>(r4);
            *G<u16>(t11 + 0x15c) = *G<u16>(r4 + 0x18);
            *G<u16>(t11 + 0x15e) = *G<u16>(r4 + 0x1a);
            *G<u16>(r4 + 4) = *G<u16>(r4 + 0x18);
            t15 = *G<u16>(r4 + 0x1a);
            *G<u16>(r4 + 6) = t15;
            t16 = *G<u32>(r4 + 0x3c0);
            r0 = t11 + 0x15c;
            r1 = t15;
            r2 = 0;
            r3 = t16;
            r14 = 0;
            if (t16 != 0) {
                t17 = *G<u32>(r4 + 0xc);
                t18 = *G<u32>(r4 + 0x18);
                t20 = fcall(r3, (u32)(u16)t17, t18, *G<u32>(r4 + 0x3d4), r3);
                t27 = xr.s3;
                t26 = xr.s2;
                t25 = xr.s1;
                t24 = xr.s0;
                r0 = t20;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t24;
                f1 = t25;
                f2 = t26;
                f3 = t27;
            }
            t22 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x2a, r2, 0, f0, f1, 0, 0, f2, f3);
            t23 = xr.r1;
            *G<u8>(r4 + 0x1c) = 2;
            r0 = 2;
            r1 = t23;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
L_177284:
    *G<u8>(r4 + 0x1c) = 0;
    *G<u32>(r4 + 0xc) = 0xffffffff;
    *G<u8>(r4 + 0x3bc) = 0;
    return 0;
}

// 0x177aec: machine-generated draft
// not decompiled yet: sub_11AAB0
GFUNC(0x177aec, u32, sub_177AEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t8{}, t9{};
    float sv_177b88_f2{}, t14{}, t6{}, t7{};
    bool cnd_177b94{}, cnd_177cd8{}, cnd_177d08{};
    const Frame fr(100, 4);   // 96 bytes of locals, 1 stack arguments
    *G<u32>(fr + 96) = a4;
    *G<u32>(fr + 40) = r0;
    *G<u32>(fr + 44) = r1;
    *G<u32>(fr + 48) = r2;
    *G<u32>(fr + 52) = r3;
    t1 = *G<u32>(fr + 0x60);
    *G<u16>(r3) = 0xfffffec0;
    *G<u16>(r3 + 2) = 0;
    t2 = *G<u32>(fr + 0x2c);
    r5 = r0;
    r7 = r2;
    r11 = r3;
    r1 = 0xfffffec0;
    f24 = 0.0f;
    r8 = t1;
    f0 = (((t2 & 0x40) != 0) ? -1.0f : 0.0f);
    f16 = -1.0f;
    f25 = 1.0f;
    f1 = 0.0f;
    r0 = t2;
    if ((t2 & 0x40) == 0) {
        f0 = (((r0 & 0x80) != 0) ? f25 : f0);
    }
    f1 = (((r0 & 0x10) != 0) ? f25 : f1);
    if ((r0 & 0x10) == 0) {
        f1 = (((r0 & 0x20) != 0) ? f16 : f1);
    }
    t3 = ((((f1 * f1) + f0 * f0) <= f24) ? f2u(((((f1 * f1) + f0 * f0) <= f24) ? f24 : f3)) : r0);
    r3 = 0x3727c5ac;
    r2 = 0xb727c5ac;
    f2 = (f1 * f1) + f0 * f0;
    f3 = ((((f1 * f1) + f0 * f0) <= f24) ? f24 : f3);
    r0 = t3;
    if (!(((f1 * f1) + f0 * f0) <= f24)) {
        f3 = sqrtf(f2);
        r0 = f2u(sqrtf(f2));
        if ((s32)f2u(sqrtf(f2)) >= (s32)r3) goto L_177b94;
    }
    sv_177b88_f2 = ((r0 < r2) ? 9.999999747378752e-06f : f2);
    r0 = ((r0 < r2) ? f2u(((r0 < r2) ? 9.999999747378752e-06f : f2)) : r0);
    f2 = sv_177b88_f2;
L_177b94:
    cnd_177b94 = (s32)f2u((f1 * (f25 / u2f(r0)))) >= (s32)r3;
    f3 = u2f(r0);
    f2 = f25 / u2f(r0);
    f18 = f1 * (f25 / u2f(r0));
    f19 = f0 * (f25 / u2f(r0));
    r1 = f2u((f1 * (f25 / u2f(r0))));
    r0 = f2u((f0 * (f25 / u2f(r0))));
    if (!(cnd_177b94)) {
        if (r1 < r2) {
            if ((s32)r0 < (s32)r3) {
                if (r0 < r2) goto L_177d24;
            }
        }
    }
    t4 = *G<u32>(r5 + 0x380);
    if ((s32)t4 >= (s32)0) { t5 = *G<u32>((((s32)t4 >= (s32)0) ? (r5 + (t4 << 2)) : t4) + 0x24); }
    t6 = subf_1FB544(0, 0, 0, 0, 64.0f, f1);
    t7 = subf_20BE04(0, 0, 0, 0, 64.0f, 0.0f, 0, 0, 0.0f);
    *G<u32>(r8) = 0xffffffff;
    t8 = *G<u32>(r5 + 0x378);
    r0 = t8;
    f17 = f16;
    r10 = (((s32)t4 >= (s32)0) ? t5 : 0);
    f0 = t7;
    r1 = 0;
    r14 = 0;
    f20 = t6;
    f23 = (f18 * t6) + f19 * t7;
    f22 = (f19 * t6) - f18 * t7;
    r4 = 0;
    if ((s32)t8 > (s32)0) {
    L_177c24:
        t9 = *G<u8>((r5 + r4) + 0x344);
        r0 = t9;
        if (t9 != 0) {
            t10 = *G<u16>(r7);
            t11 = *G<u16>((r5 + (r4 << 2)) + 0xec);
            t12 = *G<u16>(r7 + 2);
            t13 = *G<u16>((r5 + (r4 << 2)) + 0xee);
            t14 = (f18 * (float)(s32)(u32)(s32)(s16)((u32)(u16)(t11 - t10) | ((t13 - t12) << 0x10))) + f19 * (float)(s32)(u32)((s32)((u32)(u16)(t11 - t10) | ((t13 - t12) << 0x10)) >> 0x10);
            r0 = r5 + (r4 << 2);
            r12 = t10;
            r2 = (u32)((s32)((u32)(u16)(t11 - t10) | ((t13 - t12) << 0x10)) >> 0x10);
            r9 = t12;
            r1 = f2u(t14);
            r6 = (u32)(u16)(t11 - t10) | ((t13 - t12) << 0x10);
            f0 = (float)(s32)(u32)((s32)((u32)(u16)(t11 - t10) | ((t13 - t12) << 0x10)) >> 0x10);
            f1 = (float)(s32)(u32)(s32)(s16)((u32)(u16)(t11 - t10) | ((t13 - t12) << 0x10));
            f2 = t14;
            if ((s32)f2u(t14) >= (s32)0x3f800000) {
                f2 = (f23 * f1) + f22 * f0;
                f20 = fabsf(((f23 * f1) + f22 * f0));
                if (!(f16 < f24)) {
                    f2 = f16 + f25;
                    if (!((f16 + f25) > f20)) goto L_177d08;
                }
                f21 = (f1 * f1) + f0 * f0;
                if (!((f17 < f24) || ((f17 < f24) || (((f1 * f1) + f0 * f0) < f17)))) {
                    f0 = f16 - f25;
                    if (!((f16 - f25) > f20)) goto L_177d08;
                }
                if (r10 != 0) { t15 = *G<u32>(r0 + 0x24); }
                cnd_177cd8 = (r10 == 0) || (((r10 != 0) ? t15 : r1) == 0);
                r1 = ((r10 != 0) ? t15 : r1);
                if (!(cnd_177cd8)) {
                    t17 = (u32)sub_11AAB0(r10, r1, *G<u32>(fr + 0x2c), 0, f0, f1, 0, 0, f2);
                    r2 = 0;
                    r0 = t17;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t17 == 0) goto L_177d08;
                }
                *G<u32>(r8) = r4;
                f16 = f20;
                f17 = f21;
            }
        }
    L_177d08:
        t18 = *G<u32>(r5 + 0x378);
        cnd_177d08 = (s32)(r4 + 1) < (s32)t18;
        r0 = t18;
        r4 = r4 + 1;
        if (cnd_177d08) goto L_177c24;
        t19 = *G<u32>(r8);
        r0 = t19;
        if ((s32)t19 >= (s32)0) goto L_177d34;
    }
L_177d24:
    return 0;
L_177d34:
    *G<u16>(r11) = *G<u16>((r5 + (r0 << 2)) + 0xec);
    *G<u16>(r11 + 2) = *G<u16>((r5 + (r0 << 2)) + 0xee);
    return 1;
}

// 0x178820: machine-generated draft
// not decompiled yet: sub_1D9D28, sub_1D9DF4, sub_1E4014, sub_1EA254, sub_1F3F60
GFUNC(0x178820, u32, sub_178820, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t100{}, t102{}, t103{}, t105{}, t108{}, t109{}, t110{}, t112{}, t113{}, t116{}, t117{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t126{}, t127{}, t128{}, t129{}, t13{}, t131{}, t132{}, t134{}, t135{}, t137{}, t138{}, t141{}, t142{}, t143{}, t145{}, t147{}, t148{}, t15{}, t150{}, t151{}, t153{}, t154{}, t156{}, t157{}, t159{}, t16{}, t160{}, t162{}, t163{}, t166{}, t167{}, t169{}, t17{}, t2{}, t20{}, t21{}, t23{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t43{}, t44{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t59{}, t60{}, t62{}, t65{}, t66{}, t68{}, t70{}, t71{}, t72{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t85{}, t86{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t11{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{};
    bool cnd_1793e4{}, cnd_179570{}, cnd_1796c0{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(r4 + 0xd4) = r0 + 1;
    *G<u8>(r4 + 0xc1) = r5;
    r0 = r0 + 1;
    goto L_178a74;
L_178a74:
    r0 = r4;
    goto L_1791f8;
L_1791f8:
    t1 = *G<u32>(r0 + 0x98);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0xc1);
        r0 = t2 - 0xb;
        r11 = 0x2ec8d0;
        r9 = 0x2ef478;
        r10 = 1;
        r8 = 0;
        r6 = 0;
        r5 = 1;
        switch (t2 - 0xb) {
            case 0: goto L_179254;
            case 1: goto L_179320;
            case 2: goto L_1793b0;
            case 3: goto L_179530;
            case 4: goto L_179680;
            case 5: goto L_179474;
        }
        goto L_1792a0;
    L_179254:
        t3 = *G<u8>(r4 + 0xc0);
        if (t3 == 0) { t4 = *G<u8>(r4 + 0xc8); }
        r0 = ((t3 == 0) ? t4 : t3);
        if ((t3 == 0) && (((t3 == 0) ? t4 : t3) == 0)) goto L_1792a8;
        t5 = *G<u32>(r4 + 0x9c);
        t8 = vcall(t5, 8, *G<u32>(*G<u32>(t5) + 0x20), r2, r3);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            t9 = *G<u32>(r4 + 0xb8);
            HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t9, 0, 0));
            r0 = 0;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        *G<float>(r4 + 0x60) = 3.0f;
        f0 = 3.0f;
    }
L_1792a0:
    return r0;
L_1792a8:
    t11 = *G<float>(r4 + 0x60);
    f0 = t11;
    f1 = 0.0f;
    if (t11 > 0.0f) {
        t12 = *G<u32>(r4 + 0x30);
        t13 = *G<u32>(r4 + 0x9c);
        t15 = (u32)sub_1F3F60(*G<u32>(r9), t12);
        *G<u32>(fr + 0) = r8;
        t16 = *G<u32>(t13 + 0x3c);
        r1 = t15;
        r6 = t13;
        r0 = t13;
        r2 = t16;
        r3 = 0;
        r14 = 0;
        goto L_179528;
    }
    t17 = *G<u32>(r4 + 0x9c);
    t20 = vcallx(t17, 8, *G<u32>(*G<u32>(t17) + 0x20), r2, r3, f0, f1, *G<u32>(fr + 0));
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t20 == 0) goto L_17984c;
    t21 = *G<u32>(r4 + 0xb8);
    HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t21, 0, 0));
    r0 = 0;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    goto L_17984c;
L_179320:
    t23 = *G<u32>(r4 + 0x88);
    t26 = vcallx(t23, 8, *G<u32>(*G<u32>(t23) + 0x20), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t173 = xr.s3;
    t172 = xr.s2;
    t171 = xr.s1;
    t170 = xr.s0;
    r7 = t23;
    r0 = t26;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t170;
    f1 = t171;
    f2 = t172;
    f3 = t173;
    if (t26 != 0) {
        t27 = *G<u8>(r7 + 0x46);
        r0 = t27;
        if (t27 == 1) {
            t28 = *G<u32>(r4 + 0x88);
            t29 = *G<u32>(t28 + 0x2c);
            r0 = t28;
            r1 = t29;
            if ((s32)t29 >= (s32)0) {
                t30 = *G<u32>(r11);
                t32 = *G<u32>(*G<u32>(t30 + 0xe4));
                if (t32 > r1) { *G<u32>(t30 + 0xec) = r1; }
                if (t32 > r1) { *G<u8>(t30 + 0xf4) = r10; }
                t33 = (u32)HAND(Cursor_ElementAddr(t30 + 0xe0, ((t32 <= r1) ? 0xffffffff : r1)));
                *G<u32>(t30 + 0xf0) = t33;
                t34 = *G<u32>(t33 + 4);
                r0 = t33;
                r6 = t34;
                r1 = 0;
                r2 = 0;
                r14 = 0;
            }
        }
    }
    t35 = *G<u32>(r4 + 0x30);
    t36 = *G<u32>(r4 + 0x9c);
    t38 = (u32)sub_1F3F60(*G<u32>(r9), t35);
    *G<u32>(fr + 0) = r8;
    t39 = *G<u32>(t36 + 0x3c);
    r1 = t38;
    r7 = t36;
    r0 = t36;
    r2 = t39;
    r3 = 0;
    r14 = 0;
    goto L_1795d8;
L_1793b0:
    t40 = *G<u32>(r4 + 0x8c);
    t43 = vcallx(t40, 8, *G<u32>(*G<u32>(t40) + 0x20), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t43;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t43 == 0) goto L_1792a0;
    t44 = *G<u32>(r4 + 0x8c);
    t47 = vcallx(t44, 8, *G<u32>(*G<u32>(t44) + 0x20), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    r7 = t44;
    r0 = t47;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t47 != 0) {
        t48 = *G<u32>(r7 + 0x38);
        if ((s32)t48 >= (s32)0) { t49 = *G<u32>(r7 + 0x3c8); }
        cnd_1793e4 = (((s32)t48 >= (s32)0) ? ((s32)(((s32)t48 >= (s32)0) ? t49 : r1) <= (s32)t48) : ((s32)t48 <= (s32)0));
        r0 = t48;
        r1 = (((s32)t48 >= (s32)0) ? t49 : r1);
        if (!(cnd_1793e4)) {
            t50 = *G<u16>((r7 + (r0 << 1)) + 0x48);
            r0 = r7 + (r0 << 1);
            r1 = t50;
            if ((s32)t50 >= (s32)0) {
                t51 = *G<u32>(r11);
                t53 = *G<u32>(*G<u32>(t51 + 0x138));
                if (t53 > r1) { *G<u32>(t51 + 0x140) = r1; }
                if (t53 > r1) { *G<u8>(t51 + 0x148) = r10; }
                t54 = (u32)HAND(Cursor_ElementAddr(t51 + 0x134, ((t53 <= r1) ? 0xffffffff : r1)));
                *G<u32>(t51 + 0x144) = t54;
                t55 = *G<u32>(t54 + 4);
                r0 = t54;
                r6 = t55;
                r1 = 0;
                r2 = 0;
                r14 = 0;
            }
        }
    }
    t56 = *G<u32>(r4 + 0x9c);
    t59 = vcallx(t56, 8, *G<u32>(*G<u32>(t56) + 0x20), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t175 = xr.s3;
    t174 = xr.s2;
    r0 = t59;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t174;
    f3 = t175;
    if (t59 == 0) goto L_1795dc;
    t60 = *G<u32>(r4 + 0xb8);
    HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t60, 0, 0));
    r0 = 0;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    goto L_1795dc;
L_179474:
    t62 = *G<u32>(r4 + 0x94);
    t65 = vcallx(t62, 8, *G<u32>(*G<u32>(t62) + 0x20), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t179 = xr.s3;
    t178 = xr.s2;
    t177 = xr.s1;
    t176 = xr.s0;
    r0 = t65;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t176;
    f1 = t177;
    f2 = t178;
    f3 = t179;
    if (t65 == 0) goto L_1792a0;
    t66 = *G<u8>(r4 + 0xc3);
    r0 = t66;
    r5 = 0;
    if (t66 != 2) goto L_17984c;
    t68 = *G<u32>(*G<u32>(r4 + 0x94) + 0x11c);
    t70 = (u32)sub_1F3F60(*G<u32>(r9), t68);
    r0 = t70;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t70;
    if ((s32)t70 >= (s32)0) {
        t71 = *G<u32>(r11);
        t72 = *G<u32>(r4 + 0x34);
        t74 = *G<u32>(*G<u32>(t71 + 0x138));
        if (t74 > t72) { *G<u32>(t71 + 0x140) = t72; }
        if (t74 > t72) { *G<u8>(t71 + 0x148) = r10; }
        t75 = (u32)HAND(Cursor_ElementAddr(t71 + 0x134, ((t74 <= t72) ? 0xffffffff : t72)));
        *G<u32>(t71 + 0x144) = t75;
        t76 = *G<u32>(r4 + 0x9c);
        t77 = *G<u32>(t75 + 4);
        t78 = *G<u32>(r4 + 0x34);
        *G<u32>(fr + 0) = r8;
        t79 = (u32)sub_1D9DF4(t76, r7, t78, 3, f0, f1, *G<u32>(fr + 0), 0, f2, f3, 0, 0, 0.0f, f5);
        r0 = t79;
        r1 = 0;
        r5 = 1;
        r2 = 0;
        r14 = 0;
        r6 = t77;
        r3 = 0;
        goto L_1795dc;
    }
    t80 = *G<u32>(r4 + 0x9c);
    *G<u32>(fr + 0) = r8;
    r0 = t80;
    r3 = 3;
    r2 = 0;
    r1 = r7;
L_179528:
    t81 = (u32)sub_1D9DF4(r0, r1, r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3, 0, 0, 0.0f, f5);
    r0 = t81;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_17984c;
L_179530:
    t82 = *G<u32>(r4 + 0x90);
    t85 = vcallx(t82, 8, *G<u32>(*G<u32>(t82) + 0x20), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t85;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t85 == 0) goto L_1792a0;
    t86 = *G<u32>(r4 + 0x90);
    t89 = vcallx(t86, 8, *G<u32>(*G<u32>(t86) + 0x20), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t183 = xr.s3;
    t182 = xr.s2;
    t181 = xr.s1;
    t180 = xr.s0;
    r6 = t86;
    r0 = t89;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t180;
    f1 = t181;
    f2 = t182;
    f3 = t183;
    if (t89 == 0) goto L_179630;
    t90 = *G<u32>(r6 + 0x34);
    r0 = t90;
    if ((s32)t90 < (s32)1) goto L_179630;
    t91 = *G<u32>(r6 + 0x3c4);
    cnd_179570 = (s32)(r0 - 1) >= (s32)t91;
    r1 = t91;
    r0 = r0 - 1;
    if (cnd_179570) goto L_179630;
    t92 = *G<u16>((r6 + (r0 << 1)) + 0x44);
    r0 = r6 + (r0 << 1);
    r7 = t92;
    if ((s32)t92 < (s32)0) goto L_179630;
    t93 = *G<u32>(r11);
    t95 = *G<u32>(*G<u32>(t93 + 0x138));
    if (t95 > r7) { *G<u32>(t93 + 0x140) = r7; }
    if (t95 > r7) { *G<u8>(t93 + 0x148) = r10; }
    t96 = (u32)HAND(Cursor_ElementAddr(t93 + 0x134, ((t95 <= r7) ? 0xffffffff : r7)));
    *G<u32>(t93 + 0x144) = t96;
    t97 = *G<u32>(t96 + 4);
    t98 = *G<u32>(r4 + 0x9c);
    *G<u32>(fr + 0) = r8;
    t99 = *G<u32>(t98 + 0x38);
    r0 = t98;
    r1 = t99;
    r6 = t97;
    r2 = r7;
    r14 = 0;
    r3 = 1;
L_1795d8:
    t100 = (u32)sub_1D9DF4(r0, r1, r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3, 0, 0, 0.0f, f5);
    r0 = t100;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1795dc:
    if (r6 == 0) goto L_17984c;
L_1795e4:
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r10;
    t102 = (u32)sub_1EA254(*G<u32>(r4 + 0x98), r6, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    t103 = *G<u32>(r4 + 0xb4);
    HAND(HandlePool_Start(*G<u32>(0x2ed2a0), t103, 0));
    r3 = 0;
    r0 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_179864;
L_179630:
    t105 = *G<u32>(r4 + 0x90);
    t108 = vcallx(t105, 8, *G<u32>(*G<u32>(t105) + 0x20), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t187 = xr.s3;
    t186 = xr.s2;
    t185 = xr.s1;
    t184 = xr.s0;
    r6 = t105;
    r0 = t108;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t184;
    f1 = t185;
    f2 = t186;
    f3 = t187;
    if (t108 == 0) goto L_1797f4;
    t109 = *G<u32>(r6 + 0x34);
    r0 = t109;
    if (t109 != 0) goto L_1797f4;
    t110 = *G<u32>(r4 + 0x9c);
    *G<u32>(fr + 0) = r8;
    t112 = (u32)sub_1D9DF4(t110, *G<u32>(t110 + 0x38), 0, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3, 0, 0, 0.0f, f5);
    r0 = t112;
    r6 = 0x1223;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    goto L_1795e4;
L_179680:
    t113 = *G<u32>(r4 + 0x90);
    t116 = vcallx(t113, 8, *G<u32>(*G<u32>(t113) + 0x20), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = t116;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t116 == 0) goto L_1792a0;
    t117 = *G<u32>(r4 + 0x90);
    t120 = vcallx(t117, 8, *G<u32>(*G<u32>(t117) + 0x20), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t191 = xr.s3;
    t190 = xr.s2;
    t189 = xr.s1;
    t188 = xr.s0;
    r6 = t117;
    r0 = t120;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t188;
    f1 = t189;
    f2 = t190;
    f3 = t191;
    if (t120 != 0) {
        t121 = *G<u32>(r6 + 0x34);
        r0 = t121;
        if ((s32)t121 >= (s32)1) {
            t122 = *G<u32>(r6 + 0x3c4);
            cnd_1796c0 = (s32)(r0 - 1) >= (s32)t122;
            r1 = t122;
            r0 = r0 - 1;
            if (!(cnd_1796c0)) {
                t123 = *G<u16>((r6 + (r0 << 1)) + 0x44);
                r0 = r6 + (r0 << 1);
                r7 = t123;
                if ((s32)t123 >= (s32)0) {
                    t124 = *G<u32>(r11);
                    t126 = *G<u32>(*G<u32>(t124 + 0x138));
                    if (t126 > r7) { *G<u32>(t124 + 0x140) = r7; }
                    if (t126 > r7) { *G<u8>(t124 + 0x148) = r10; }
                    t127 = (u32)HAND(Cursor_ElementAddr(t124 + 0x134, ((t126 <= r7) ? 0xffffffff : r7)));
                    *G<u32>(t124 + 0x144) = t127;
                    t128 = *G<u8>(t127 + 0x1a);
                    r0 = t128;
                    r1 = 0;
                    r6 = t124 + 0x134;
                    r2 = 0;
                    r14 = 0;
                    if (t128 != 4) goto L_17984c;
                    t129 = *G<u32>(r4 + 0x9c);
                    *G<u32>(fr + 0) = r8;
                    t131 = (u32)sub_1D9DF4(t129, *G<u32>(t129 + 0x38), r7, 2, f0, f1, *G<u32>(fr + 0), 0, f2, f3, 0, 0, 0.0f, f5);
                    t132 = *G<u32>(r4 + 0x30);
                    t134 = (u32)sub_1F3F60(*G<u32>(r9), t132);
                    r0 = t134;
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r14 = 0;
                    if ((s32)t134 < (s32)0) goto L_17984c;
                    t135 = *G<u32>(r4 + 0x5c);
                    r0 = t135;
                    if (t135 == r7) goto L_17984c;
                    t137 = (u32)sub_1D9D28(*G<u32>(r4 + 0x9c), r7, 0, 0, f0, f1, 0, 0, f2, f3);
                    *G<u32>(r4 + 0x5c) = r7;
                    r0 = t137;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_17984c;
                }
            }
        }
    }
    t138 = *G<u32>(r4 + 0x90);
    t141 = vcallx(t138, 8, *G<u32>(*G<u32>(t138) + 0x20), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t195 = xr.s3;
    t194 = xr.s2;
    t193 = xr.s1;
    t192 = xr.s0;
    r6 = t138;
    r0 = t141;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t192;
    f1 = t193;
    f2 = t194;
    f3 = t195;
    if (t141 != 0) {
        t142 = *G<u32>(r6 + 0x34);
        r0 = t142;
        if (t142 == 0) goto L_1797fc;
    }
    t143 = *G<u32>(r4 + 0x30);
    t145 = (u32)sub_1F3F60(*G<u32>(r9), t143);
    r1 = 0;
    r0 = t145;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t145 >= (s32)0) {
        t147 = (u32)sub_1E4014(0, (u32)(u16)r0);
        t148 = *G<u32>(r4 + 0x30);
        t150 = (u32)sub_1F3F60(*G<u32>(r9), t148);
        r1 = 0;
        r0 = t150;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t147;
        if ((s32)t150 >= (s32)0) {
            t151 = *G<u32>(r4 + 0x5c);
            r0 = t151;
            if (t151 != r5) {
                t153 = (u32)sub_1D9D28(*G<u32>(r4 + 0x9c), r5, 0, 0, f0, f1, 0, 0, f2, f3);
                *G<u32>(r4 + 0x5c) = r5;
                r0 = t153;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_1797f4:
    r5 = 0;
    goto L_17984c;
L_1797fc:
    t154 = *G<u32>(r4 + 0x9c);
    *G<u32>(fr + 0) = r8;
    t156 = (u32)sub_1D9DF4(t154, *G<u32>(t154 + 0x38), 0, 2, f0, f1, *G<u32>(fr + 0), 0, f2, f3, 0, 0, 0.0f, f5);
    t157 = *G<u32>(r4 + 0x30);
    t159 = (u32)sub_1F3F60(*G<u32>(r9), t157);
    r0 = t159;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r6 = 0;
    if ((s32)t159 >= (s32)0) {
        t160 = *G<u32>(r4 + 0x5c);
        r0 = t160;
        if (t160 != 0) {
            t162 = (u32)sub_1D9D28(*G<u32>(r4 + 0x9c), r6, 0, 0, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0x5c) = r6;
            r0 = t162;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_17984c:
    t163 = *G<u32>(r4 + 0xb4);
    HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t163, 0, 0));
    r0 = 0;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
L_179864:
    if (r5 != 0) goto L_1792a0;
    r0 = *G<u32>(r4 + 0x9c);
    goto L_192c74;
L_192c74:
    t166 = *G<u32>(r0 + 0x28);
    r4 = r0;
    r0 = t166;
    if ((t166 & 0x10) != 0) {
        t167 = *G<u32>(r4 + 0x34);
        HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t167, 0, 0));
        t169 = *G<u32>(r4 + 0x28);
        *G<u32>(r4 + 0x28) = t169 & 0xffffffef;
        r0 = t169 & 0xffffffef;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x178c1c: machine-generated draft
// not decompiled yet: sub_179CAC, sub_17B220, sub_1D36DC, sub_1DA518, sub_1DB3DC, sub_1DB458, sub_1DB588, sub_1EA8EC, sub_1EA93C
GFUNC(0x178c1c, u32, sub_178C1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t5{}, t6{}, t7{};
    float t29{}, t30{}, t31{}, t32{}, t4{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x84);
    t2 = *G<u32>(t1 + 0x194);
    if ((t2 + 1) != 0) { t3 = *G<u32>(r0 + 0x30); }
    r4 = r0;
    f16 = f0;
    r1 = t2;
    r0 = (((t2 + 1) != 0) ? t3 : t1);
    if (((t2 + 1) == 0) || ((((t2 + 1) != 0) ? t3 : t1) == t2)) goto L_178d60;
    *G<u32>(r4 + 0x30) = r1;
    t4 = 0.5f + (float)(s32)(((s32)(r1 - r0) <= (s32)0) ? (0 - (r1 - r0)) : (r1 - r0)) * 0.05999999865889549f;
    t5 = (u32)sub_1DB588(r4, 0, 0, 0, t4, 0.0f, 0, 0, 0.0f, f3);
    t6 = (u32)sub_1DA518(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t6;
    f0 = 3.0f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_178c88:
    *G<float>(r4 + 0x60) = f0;
L_178c8c:
    t7 = *G<u32>(r4 + 0x84);
    t10 = vcallx(t7, 10, *G<u32>(*G<u32>(t7) + 0x28), r2, r3, f0);
    t32 = xr.s3;
    t31 = xr.s2;
    t30 = xr.s1;
    t29 = xr.s0;
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t29;
    f1 = t30;
    f2 = t31;
    f3 = t32;
    if (t10 != 0) {
        t11 = *G<u8>(r4 + 0xc0);
        r0 = t11;
        if (t11 == 0) {
            t12 = *G<u8>(r4 + 0xc8);
            r0 = t12;
            if (t12 == 0) {
                t13 = *G<u32>(r4 + 0x84);
                t14 = *G<u32>(t13 + 0x190);
                t15 = (u32)sub_17B220(t13, 0, 0, r3, f0, f1, 0, 0, f2, f3);
                *G<u8>(*G<u32>(r4 + 0x88) + 0x48) = 1;
                t18 = (u32)sub_1EA93C(*G<u32>(r4 + 0x88), t14, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                *G<float>(fr + 0) = -100.0f;
                *G<float>(fr + 4) = 100.0f;
                *G<float>(fr + 8) = 0.0f;
                t20 = (u32)sub_1EA8EC(*G<u32>(r4 + 0x88), fr + 0, 0, 0);
                t22 = (u32)sub_1D36DC(*G<u32>(r4 + 0x9c), 1, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t23 = (u32)sub_1DB3DC(r4, 1, 0xc, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t24 = (u32)sub_1DA518(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t25 = (u32)sub_1DB588(r4, 1, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
                t26 = (u32)sub_1DB458(r4, 0, 0, 0, 0.30000001192092896f);
                r0 = t26;
                r5 = t14;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f16 = 0.30000001192092896f;
            }
        }
    }
    return r0;
L_178d60:
    t27 = (u32)sub_179CAC(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t28 = *G<u32>(r4 + 0x60);
    r0 = t28;
    r1 = 0xb727c5ac;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = u2f(t28) - f16;
    f1 = u2f(t28);
    if (t28 >= 0xb727c5ac) goto L_178c8c;
    goto L_178c88;
}

// 0x17997c: machine-generated draft
// not decompiled yet: sub_164320, sub_1D9B34, sub_1DAA80, sub_1DB1B8, sub_1DB284, sub_1DB3DC, sub_1E4014, sub_1E9EDC, sub_1EA0E0, sub_1F3F60
GFUNC(0x17997c, u32, sub_17997C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t19{}, t20{}, t21{}, t23{}, t25{}, t28{}, t29{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t30{}, t31{}, t32{}, t33{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x88);
    t4 = vcallx(t1, 10, *G<u32>(*G<u32>(t1) + 0x28), r2, r3, f0, f1);
    t33 = xr.s3;
    t32 = xr.s2;
    t31 = xr.s1;
    t30 = xr.s0;
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t30;
    f1 = t31;
    f2 = t32;
    f3 = t33;
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u32>(r4 + 0x88);
        t6 = *G<u8>(t5 + 0x45);
        t7 = (u32)sub_1E9EDC(t5);
        r0 = t7;
        r5 = t6;
        r1 = 0;
        r14 = 0;
        f16 = -50.0f;
        f17 = 0.0f;
        r6 = 1;
        if (t6 != 1) {
            f18 = 110.0f;
            if (r5 == 2) goto L_179a8c;
            if (r5 == 3) goto L_179ad4;
            if (r5 != 4) goto L_179a54;
            return sub_1DB284(r4, 0, 0, r3, f0, f1);
        }
        t9 = *G<u32>(*G<u32>(r4 + 0x88) + 0x2c);
        *G<u8>(r4 + 0xc3) = r6;
        *G<u32>(r4 + 0x34) = t9;
        t10 = (u32)sub_164320(t9);
        r0 = t10;
        r5 = t9;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t10 == 0) goto L_179a60;
        *G<u32>(*G<u32>(r4 + 0x94) + 0x110) = r5;
        *G<float>(fr + 0) = f16;
        *G<float>(fr + 4) = 114.0f;
        *G<float>(fr + 8) = f17;
        t13 = (u32)sub_1EA0E0(*G<u32>(r4 + 0x94), fr + 0);
        t14 = (u32)sub_1DB3DC(r4, 4, 0x10, r3, 114.0f, f1, 0, 0, f2, f3);
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
L_179a54:
    return r0;
L_179a60:
    t15 = (u32)sub_1DB284(r4, 1, 0, r3, f0, f1);
    t16 = (u32)sub_1DB1B8(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_1DAA80(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
L_179a8c:
    *G<u8>(r4 + 0xc3) = 3;
    *G<u8>(*G<u32>(r4 + 0x90) + 0x3cd) = 0;
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = f18;
    *G<float>(fr + 8) = f17;
    t19 = (u32)sub_1D9B34(*G<u32>(r4 + 0x90), fr + 0);
    t20 = (u32)sub_1DB3DC(r4, 3, 0xe, r3, f0, f1, 0, 0, f2, f3);
    return t20;
L_179ad4:
    *G<u8>(r4 + 0xc3) = 4;
    t21 = *G<u32>(r4 + 0x30);
    t23 = (u32)sub_1F3F60(*G<u32>(0x2ef478), t21);
    r5 = 0x2ef478;
    r0 = (((s32)t23 < (s32)0) ? 0xffffffff : t23);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t23 >= (s32)0) {
        t25 = (u32)sub_1E4014(0, (u32)(u16)r0);
        r1 = 0;
        r0 = t25;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x5c) = r0;
    *G<u8>(*G<u32>(r4 + 0x90) + 0x3cd) = r6;
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = f18;
    *G<float>(fr + 8) = f17;
    t28 = (u32)sub_1D9B34(*G<u32>(r4 + 0x90), fr + 0);
    t29 = (u32)sub_1DB3DC(r4, 3, 0xf, r3, f0, f1, 0, 0, f2, f3);
    return t29;
}

// 0x17a2c8: machine-generated draft
// not decompiled yet: sub_178B04, sub_1DA8C4, sub_1DA914, sub_1DB6C8, sub_1DC580, sub_1E6574, sub_1EAD4C, sub_1EDFDC, sub_20DCD8, sub_2284BC
GFUNC(0x17a2c8, u32, sub_17A2C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t13{}, t14{}, t17{}, t2{}, t20{}, t23{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t7{}, t9{};
    float t15{}, t16{}, t21{}, t22{}, t8{};
    u32 fl_17a3e4a{}, fl_17a3e4b{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0 + 0xc3);
    r4 = r0;
    r0 = t1;
    if (t1 != 1) {
        if (r0 != 2) {
            r1 = 0x2e00b4;
            r5 = 0x2e00bc;
            if (r0 == 3) goto L_17a390;
            if (r0 != 4) goto L_17a43c;
            goto L_17a3e4;
        }
        t2 = *G<u32>(r4 + 0x30);
        t3 = *G<u32>(r4 + 0x34);
        t5 = (u32)sub_178B04(r4, t3, t2, *G<u32>(r4 + 0x38), 0.0f, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t5;
        r14 = 0;
        goto L_17a43c;
    }
    t6 = *G<u32>(r4 + 0x34);
    t7 = *G<u32>(r4 + 0x30);
    t8 = *G<float>(r4 + 0x38);
    t9 = (u32)HAND(Game_Alloc_B(0x2190));
    r5 = t6;
    r6 = t7;
    r0 = t9;
    f16 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r12 = t9;
    r14 = 0;
    if (t9 != 0) {
        *G<u32>(fr + 0) = r6;
        *G<float>(fr + 4) = f16;
        *G<u32>(fr + 8) = r4 + 0xd8;
        *G<u32>(fr + 0xc) = 0;
        t10 = (u32)sub_2284BC(r12, r4, r5, 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r1 = 0;
        r0 = t10;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    t13 = (u32)sub_1EDFDC(*G<u32>(*G<u32>(r4 + 8) + 0x18), r0);
    r1 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t13;
    goto L_17a43c;
L_17a390:
    t14 = *G<u32>(r4 + 0x34);
    t15 = *G<float>(r4 + 0x30);
    t16 = *G<float>(r4 + 0x38);
    t17 = (u32)HAND(Game_Alloc_B(0x1c));
    r6 = t14;
    f16 = t15;
    f17 = t16;
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 != 0) {
        *G<u16>(r0 + 4) = 0xe0;
        *G<u32>(r0 + 8) = r4;
        *G<u32>(r0) = r5;
        *G<u8>(r0 + 0xc) = 0;
        *G<float>(r0 + 0x10) = f16;
        *G<float>(r0 + 0x14) = f17;
        *G<u16>(r0 + 0x18) = r6;
        r3 = 0xe0;
        r2 = 0;
        r1 = r0;
    }
    r0 = *G<u32>(*G<u32>(r4 + 8) + 0x18);
    goto L_17a438;
L_17a3e4:
    t20 = *G<u32>(r4 + 0x34);
    t21 = *G<float>(r4 + 0x30);
    t22 = *G<float>(r4 + 0x38);
    t23 = (u32)HAND(Game_Alloc_B(0x1c));
    fl_17a3e4a = t23;
    fl_17a3e4b = 0;
    r6 = t20;
    f16 = t21;
    f17 = t22;
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t23 != 0) {
        *G<u16>(r0 + 4) = 0xe0;
        *G<u32>(r0 + 8) = r4;
        *G<u32>(r0) = r5;
        *G<u8>(r0 + 0xc) = 1;
        *G<float>(r0 + 0x10) = f16;
        *G<float>(r0 + 0x14) = f17;
        *G<u16>(r0 + 0x18) = r6;
        r3 = 0xe0;
        r2 = 1;
        r1 = r0 + 0x10;
    }
    t25 = *G<u32>(*G<u32>(r4 + 8) + 0x18);
    r1 = r0;
    r2 = t25;
    r0 = t25;
L_17a438:
    t26 = (u32)sub_1EDFDC(r0, r1);
    r0 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_17a43c:
    t27 = *G<u32>(r4 + 0xd4);
    r0 = t27;
    r5 = 0x2ef758;
    if ((s32)t27 > (s32)0) {
    L_17a44c:
        t29 = (u32)sub_20DCD8(*G<u32>(r5));
        t30 = xr.r1;
        t31 = *G<u32>(r4 + 0xd4);
        r0 = t31;
        r1 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t31 > (s32)0) goto L_17a44c;
    }
    t32 = *G<u8>(r4 + 0xc3);
    if (t32 == 2) { t33 = *G<u32>(r4 + 0x34); }
    r0 = ((t32 == 2) ? t33 : t32);
    if (!((t32 == 2) && (((t32 == 2) ? t33 : t32) == 0x17))) {
    L_17a474:
        t35 = *G<u32>(*G<u32>(r4 + 8) + 0x18);
        t36 = *G<u32>(t35 + 4);
        t37 = *G<u32>(t36);
        t38 = *G<u32>(t36 + 4);
        t39 = *G<u32>(t36 + 8);
        t40 = ((t38 != 0) ? (((t37 != 0) ? 1 : 0) + 1) : ((t37 != 0) ? 1 : 0));
        t41 = *G<u32>(t36 + 0xc);
        t42 = ((t39 != 0) ? (((t38 != 0) ? (t40 & 0xff) : t40) + 1) : ((t38 != 0) ? (t40 & 0xff) : t40));
        t43 = *G<u32>(t36 + 0x10);
        t44 = ((t41 != 0) ? (((t39 != 0) ? (t42 & 0xff) : t42) + 1) : ((t39 != 0) ? (t42 & 0xff) : t42));
        t45 = *G<u32>(t35);
        t46 = ((t43 != 0) ? (((t41 != 0) ? (t44 & 0xff) : t44) + 1) : ((t41 != 0) ? (t44 & 0xff) : t44));
        r0 = ((t43 != 0) ? (t46 & 0xff) : t46) | t45;
        r2 = t35;
        r1 = t45;
        r3 = t41;
        if ((((t43 != 0) ? (t46 & 0xff) : t46) | t45) != 0) {
            t47 = (u32)sub_1DC580(r2, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            t49 = (u32)sub_20DCD8(*G<u32>(r5));
            t50 = xr.r1;
            r0 = t49;
            r1 = t50;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_17a474;
        }
    }
    HAND(Object_ClearA50(*G<u32>(0x2ef830)));
    t53 = (u32)sub_1E6574(*G<u32>(0x2ef830));
    t54 = (u32)sub_1DB6C8(r4, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t55 = (u32)(s32)*G<s8>(r4 + 0xc7);
    t56 = (u32)sub_1DA914(t55);
    *G<u8>(r4 + 0xc6) = t56;
    t57 = (u32)sub_1EAD4C(r4 + 0xc, 0x57);
    t58 = (u32)(s32)*G<s8>(r4 + 0xc6);
    return sub_1DA8C4(t57, t58, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x17b2e0: machine-generated draft
// not decompiled yet: sub_15A894, sub_1D9334, sub_1D9380, sub_1E6B70, sub_1EAD4C, sub_209970
GFUNC(0x17b2e0, u32, sub_17B2E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t11{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float sv_17b3fc_f17{}, t12{}, t13{}, t14{};
    bool cnd_17b2e0{};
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
    cnd_17b2e0 = !((f0 - f2) < 0.0f);
    r4 = 0;
    r6 = 0;
    r9 = r3;
    f18 = f0;
    f16 = f2;
    f17 = f1;
    f21 = 0.0f;
    f19 = f0;
    f20 = f2;
    r7 = t1;
    r8 = t2;
    r3 = fr + 0x38;
    f0 = f0 - f2;
    if (!(cnd_17b2e0)) {
        f0 = f17 - f16;
        f1 = f17 - f18;
        r6 = 1;
        f16 = f17 - (f17 - f16);
        f18 = f17 - (f17 - f18);
    }
    t3 = (u32)sub_1EAD4C((r0 + (r1 << 4)) + 8, r2);
    r5 = r0 + (r1 << 4);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = t3;
    r0 = t3;
    r1 = 0;
    if (r7 != 0) {
        t4 = (u32)sub_1EAD4C(r5 + 8, r7);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t4;
    }
    t5 = (u32)sub_1D9380(r10, 9);
    r5 = 0;
    r1 = 0;
    r0 = t5;
    r14 = 0;
    if (t5 == 0) {
        t6 = (u32)sub_1E6B70(r10, 9, r9, 0, f0, f1, 0, 0, f2, f3);
        t7 = (u32)sub_1D9334(r10, 9, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t7;
        r14 = 0;
        if (r4 != 0) {
            t8 = (u32)sub_1E6B70(r4, 9, r8, 0, f0, f1, 0, 0, f2, f3);
            t9 = (u32)sub_1D9334(r4, 9, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t9;
            r14 = 0;
        }
        r5 = 1;
    }
    t10 = (u32)sub_15A894(r10, 9, r6);
    r2 = r6;
    r1 = 0;
    r0 = t10;
    r14 = 0;
    if (r4 != 0) {
        t11 = (u32)sub_15A894(r4, 9, r6);
        r2 = r6;
        r1 = 0;
        r0 = t11;
        r14 = 0;
    }
    t12 = subf_1D9304(r10, 9);
    r1 = 0;
    r0 = 0;
    r14 = 0;
    f0 = u2f(ftos(((f16 / f17) * t12)));
    f2 = u2f(ftos(((f18 / f17) * t12)));
    f1 = 2.0f;
    f3 = (f18 / f17) * t12;
    sv_17b3fc_f17 = (float)(s32)ftos(((f16 / f17) * t12));
    f16 = (float)(s32)ftos(((f18 / f17) * t12));
    f17 = sv_17b3fc_f17;
    if (f19 != f21) {
        r0 = f2u(f16);
        f16 = (((s32)f2u(f16) < (s32)0x40000000) ? f1 : f16);
    }
    if (f20 != f21) {
        r0 = f2u(f17);
        f17 = (((s32)f2u(f17) < (s32)0x40000000) ? f1 : f17);
    }
    if (r5 == 0) {
        t13 = subf_29F520(r10, 9, 0, 0, f0);
        t14 = subf_29F4F0(r10, 9, 0, 0, t13);
        r1 = 0;
        r0 = 0;
        r14 = 0;
        f0 = t14;
        f1 = t13;
        f18 = t13;
        if (t13 == f16) {
            if (f0 != f17) goto L_17b4f4;
        }
    }
    t15 = (u32)sub_209970(r10, 9, ((f17 != f16) ? 0 : ((f17 == f16) ? 1 : r5)), r3, f17, ((f17 == f16) ? -1.0f : f16), 0, 0, f2, f3);
    r1 = 0;
    r0 = t15;
    r5 = ((f17 != f16) ? 0 : ((f17 == f16) ? 1 : r5));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = ((f17 == f16) ? -1.0f : f16);
    if (r4 != 0) {
        return sub_209970(r4, 9, r5, r3, f17, f16, 0, 0, f2, f3);
    }
L_17b4f4:
    return r0;
}

// 0x17d1c8: machine-generated draft
// not decompiled yet: sub_1E3AA8, sub_1F8490, sub_206B2C, sub_28B3B4
GFUNC(0x17d1c8, u32, sub_17D1C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_1F8490(*G<u32>(0x2ef998), r1, 0, fr + 4);
    r7 = r0;
    r6 = r2;
    r4 = r3;
    r8 = r1;
    r14 = 0;
    r5 = t2;
    r0 = t2;
    r3 = fr + 4;
    r2 = 0;
    r1 = 0;
    if (t2 != 0) {
        t3 = *G<u32>(fr + 4);
        t4 = *G<u8>(t3 + 9);
        r0 = t3;
        r1 = t4;
        if ((t4 & 1) == 0) {
            *G<u8>(r0 + 9) = r1 | 1;
            *G<u32>(fr + 0) = 0;
            t6 = (u32)sub_1E3AA8(r5, r6, r4 & 1, *G<u32>(0x2eff70), f0, f1, *G<u32>(fr + 0));
            t7 = xr.r1;
            r1 = t7;
            r0 = t6;
            r3 = 0;
            r2 = 0;
            r14 = 0;
        }
        t8 = (u32)sub_206B2C(r7, r5, r4, r3, f0, f1, 0, 0, f2, f3);
        t9 = (u32)sub_28B3B4(r7, r8, 0);
        r2 = 0;
        r1 = 0;
        r0 = 1;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x17d268: machine-generated draft
// not decompiled yet: sub_197D64, sub_1E2D9C, sub_1E3AA8, sub_1F8490, sub_206B2C, sub_2093C4, sub_20D308, sub_28B3B4, sub_2A1A64
GFUNC(0x17d268, u32, sub_17D268, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f4{}, f5{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t21{}, t23{}, t24{}, t27{}, t28{}, t3{}, t30{}, t31{}, t33{}, t35{}, t4{}, t5{}, t7{}, t8{};
    const Frame fr(68, 4);   // 64 bytes of locals, 1 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    *G<u32>(fr + 24) = r3;
    t1 = *G<u32>(fr + 0x40);
    t3 = (u32)sub_1F8490(*G<u32>(0x2ef998), r2, 0, fr + 4);
    r5 = 0;
    r7 = r2;
    r8 = r3;
    r9 = 0x2ef998;
    r4 = t1;
    r1 = 0;
    r0 = t3;
    r14 = 0;
    r11 = 0x2eff70;
    r6 = t3;
    r10 = 0;
    r3 = fr + 4;
    r2 = 0;
    if (t3 != 0) {
        t4 = *G<u32>(fr + 4);
        t5 = *G<u8>(t4 + 9);
        r0 = t4;
        r1 = t5;
        if ((t5 & 1) == 0) goto L_17d390;
        goto L_17d3b0;
    }
    t7 = (u32)sub_2093C4(fr + 0, *G<u32>(0x2eff10));
    if ((t7 >> 0x1f) != 0) { t8 = (u32)sub_20D308(t7); }
    t10 = *G<u32>(fr + 0);
    t12 = (u32)sub_2093C4(fr + 0, *G<u32>(0x2d32e0));
    if ((t12 >> 0x1f) != 0) { t13 = (u32)sub_20D308(t12); }
    t15 = *G<u32>(fr + 0);
    t16 = *G<u32>(fr + 0x10);
    r0 = *G<u32>(r9);
    r1 = t16;
    r2 = r7;
    r3 = 0;
    r14 = 0;
    r6 = t10;
    if (t10 == t15) {
        t18 = (u32)sub_1E2D9C(0, r1, r2, 0, f0, f1);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 == 0) goto L_17d3d8;
    } else {
        t19 = (u32)sub_197D64(0, r1, r2, 0, f0, f1, 0, 0, f2, f3, 0, 0, f4, f5);
        r0 = t19;
        r3 = 0;
        r14 = 0;
        if (t19 == 0) goto L_17d3d8;
        t21 = (u32)sub_2A1A64(*G<u32>(r9), r7);
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t23 = (u32)sub_1F8490(*G<u32>(r9), r7, 0, fr + 4);
    t24 = *G<u32>(fr + 4);
    *G<u8>(t24 + 9) = *G<u8>(t24 + 9) | 1;
    *G<u32>(fr + 0) = r10;
    t27 = (u32)sub_1E3AA8(t23, r8, r4 & 1, *G<u32>(r11), f0, f1, *G<u32>(fr + 0));
    t28 = xr.r1;
    r0 = t27;
    r3 = 0;
    r2 = 0;
    r1 = t28;
    r14 = 0;
    r6 = t23;
    goto L_17d3b4;
L_17d390:
    *G<u8>(r0 + 9) = r1 | 1;
    *G<u32>(fr + 0) = r10;
    t30 = (u32)sub_1E3AA8(r6, r8, r4 & 1, *G<u32>(r11), f0, f1, *G<u32>(fr + 0));
    t31 = xr.r1;
    r1 = t31;
    r3 = 0;
    r2 = 0;
    r0 = t30;
    r14 = 0;
L_17d3b0:
    r5 = 1;
L_17d3b4:
    t33 = (u32)sub_206B2C(*G<u32>(fr + 0xc), r6, r4, r3, f0, f1, 0, 0, f2, f3);
    t35 = (u32)sub_28B3B4(*G<u32>(fr + 0xc), r7, r5);
    r0 = 1;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_17d3d8:
    return r0;
}

// 0x17f6d4: machine-generated draft
// not decompiled yet: sub_1D70E0, sub_1E9968, sub_1EAD4C, sub_1FCA48, sub_20BDE8
GFUNC(0x17f6d4, u32, sub_17F6D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t18{}, t19{}, t2{}, t20{}, t3{}, t7{}, t8{};
    float t21{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = (u32)sub_1EAD4C(r0 + 0xc, 0x1f6);
    t2 = (u32)sub_1D70E0(t1 + 0x1a8);
    r4 = r0;
    r7 = 0x1f6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 == 0) {
        t3 = *G<u8>(r4 + 0x61);
        r0 = t3;
        if (t3 != 0) {
            *G<u32>(fr + 0x34) = *G<u32>(0x2d1594);
            *G<u32>(fr + 0x38) = *G<u32>(0x2d1598);
            *G<u32>(fr + 0x3c) = *G<u32>(0x2d159c);
            t7 = (u32)sub_1FCA48(fr + 0x40, r4 + 0x7e8, fr + 0x34);
            t8 = (u32)sub_20BDE8(fr + 0x28, fr + 0x40);
            t10 = (u32)sub_20BDE8(fr + 0x1c, r4 + 0x7e8);
            *G<u32>(fr + 4) = *G<u32>(fr + 0x28);
            *G<u32>(fr + 8) = *G<u32>(fr + 0x2c);
            *G<u32>(fr + 0xc) = *G<u32>(fr + 0x30);
            *G<u32>(fr + 0x40) = *G<u32>(fr + 0x1c);
            *G<u32>(fr + 0x44) = *G<u32>(fr + 0x20);
            *G<u32>(fr + 0x48) = *G<u32>(fr + 0x24);
            t18 = (u32)sub_1EAD4C(r4 + 0xc, r7);
            *G<u32>(fr + 0) = 0;
            t19 = (u32)sub_1E9968(t18 + 0x1a8, fr + 0x40, fr + 4, 1, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
            t20 = xr.r1;
            t21 = xr.s1;
            *G<u8>(r4 + 0x61) = 0;
            r0 = t19;
            r2 = 0;
            r1 = t20;
            r5 = fr + 4;
            r3 = 0;
            r14 = 0;
            f1 = t21;
            r6 = fr + 0x40;
            r7 = 0;
        }
    }
    return r0;
}

// 0x181e0c: machine-generated draft
// not decompiled yet: sub_12B420, sub_1EAD4C, sub_200B2C, sub_20BDE8
GFUNC(0x181e0c, u32, sub_181E0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t12{}, t15{}, t16{}, t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)HAND(App_FlagPair(*G<u32>(0x2ef478), 0x1c));
    t3 = *G<u16>((r0 + (r1 << 6)) + 0xc8a0);
    r4 = r0;
    r5 = r1;
    r7 = 0x2ef478;
    r2 = t3;
    r3 = 0;
    r14 = 0;
    r6 = (r0 + (r1 << 6)) + 0xc800;
    r1 = t2;
    r0 = 0x2efa88;
    if ((s32)t2 >= (s32)t3) {
        *G<u8>(r4 + 9) = r5 + 2;
        *G<u32>(0xc928 + r4) = r5;
        t5 = (u32)sub_12B420(*G<u32>(r0), 0x25, 0xc928, 0, f0, f1, 0, 0, f2, f3);
        t7 = (u32)sub_1EAD4C(r4 + 0x1c, r5 + 0x2b4);
        t8 = (u32)sub_200B2C(fr + 0, t7);
        t9 = (u32)sub_20BDE8(r4 + 0xc9a0, fr + 0);
        return t9;
    }
    *G<u8>(r4 + 9) = r5 + 5;
    t12 = (u32)sub_12B420(*G<u32>(r0), 0x26, r2, 0, f0, f1, 0, 0, f2, f3);
    t15 = (u32)HAND(App_FlagPair(*G<u32>(r7), 0x1c));
    t16 = *G<u16>(r6 + 0xa0);
    *G<u32>(r4 + 0xc9ac) = t16 - t15;
    return t16 - t15;
}

// 0x184450: machine-generated draft
// not decompiled yet: sub_12B420, sub_1D6DDC, sub_1D6E84, sub_1F2F44, sub_1FB164, sub_203AB0, sub_20BDE8
GFUNC(0x184450, u32, sub_184450, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t11{}, t12{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t4{};
    float t10{}, t25{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(144);   // 144 bytes of locals
    t1 = *G<u32>(r1 + 0x10);
    t2 = *G<u32>(r2 + 0x10);
    t3 = (u32)sub_1FB164(fr + 0x14, t2 + 0x14, t1 + 0x14);
    t4 = *G<u8>(r0);
    r4 = r0;
    r7 = r1;
    r6 = t1 + 0x14;
    r5 = t2 + 0x14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0x3fc90fdb;
    f16 = 0.0f;
    r9 = 0;
    r0 = t4;
    r1 = 0;
    if (t4 == 1) goto L_1844c0;
    if (r0 == 2) goto L_184500;
    if (r0 != 4) {
        if (r0 == 8) goto L_184608;
    }
L_1844b4:
    return r0;
L_1844c0:
    t5 = *G<float>(r4 + 0x3c);
    t6 = subf_203950(fr + 0x14);
    r8 = fr + 0x14;
    f17 = t5;
    r11 = r4 + 8;
    r0 = 0;
    r14 = 0;
    f0 = t6;
    f1 = t5 * t5;
    if ((t5 * t5) < t6) goto L_1844b4;
    t7 = subf_1FF490(r11, r8);
    r1 = 0;
    r0 = f2u(t7);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t7;
    if ((s32)f2u(t7) > (s32)r10) goto L_1844b4;
    goto L_184550;
L_184500:
    t8 = subf_1FF490(r4 + 8, fr + 0x14);
    r8 = fr + 0x14;
    r0 = fr + 0x14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t8;
    if ((s32)f2u(t8) < (s32)r10) {
        t9 = subf_203950(r0);
        r0 = f2u(t9);
        r14 = 0;
        f0 = t9;
        r1 = 0x48afc800;
        if ((s32)f2u(t9) > (s32)0x48afc800) goto L_1844b4;
    } else {
        t10 = subf_203950(r0);
        r0 = f2u(t10);
        r14 = 0;
        f0 = t10;
        r1 = 0x481c4000;
        if ((s32)0x481c4000 < (s32)f2u(t10)) goto L_1844b4;
    }
L_184550:
    t11 = *G<u8>(r4);
    r0 = t11;
    if (t11 != 8) {
        t12 = *G<u8>(r4 + 0x40);
        r0 = t12;
        if ((t12 & 1) == 0) {
            *G<u32>(fr + 0x20) = *G<u32>(r6);
            *G<u32>(fr + 0x24) = *G<u32>(r6 + 4);
            *G<u32>(fr + 0x28) = *G<u32>(r6 + 8);
            *G<u32>(fr + 0x2c) = *G<u32>(r5);
            *G<u32>(fr + 0x30) = *G<u32>(r5 + 4);
            *G<u32>(fr + 0x34) = *G<u32>(r5 + 8);
            *G<float>(fr + 0x30) = 50.0f;
            *G<float>(fr + 0x24) = 50.0f;
            *G<u32>(fr + 0) = fr + 0x38;
            *G<u16>(fr + 0x58) = r9;
            *G<u8>(fr + 0x5c) = r9;
            *G<u32>(fr + 0x54) = r9;
            *G<u16>(fr + 0x5a) = r9;
            *G<u8>(fr + 0x5d) = r9;
            *G<u32>(fr + 0x60) = r9;
            t20 = (u32)sub_203AB0(*G<u32>(0x2ef720), fr + 0x20, fr + 0x2c, 2, f16, 50.0f, *G<u32>(fr + 0));
            r0 = t20;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            if (t20 != 0) goto L_1844b4;
            t21 = *G<u8>(r4);
            r0 = t21;
            if (t21 == 8) goto L_184608;
        }
        t23 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x5e, r2, 0, f0, f1, 0, 0, f2, f3);
        t24 = xr.r1;
        r0 = t23;
        r1 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_184608:
    *G<u8>(r4 + 1) = 2;
    t25 = subf_1F6DA8();
    t26 = *G<u8>(r4 + 4);
    *G<float>(r4 + 0x18) = f16;
    *G<float>(r4 + 0x14) = 0.20000000298023224f + t25 * 0.20000000298023224f;
    r0 = t26;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 0.20000000298023224f + t25 * 0.20000000298023224f;
    f1 = 0.20000000298023224f;
    f2 = t25;
    if (t26 == 3) {
        *G<float>(r4 + 0x14) = f0 + 0.10000000149011612f;
        f1 = 0.10000000149011612f;
        f0 = f0 + 0.10000000149011612f;
    }
    t27 = (u32)sub_20BDE8(r4 + 8, fr + 0x14);
    t29 = (u32)sub_1D6E84(r4 + 8);
    r1 = 0;
    r0 = t29;
    r2 = 0;
    r14 = 0;
    f17 = 1.0f;
    if (t29 == 0) {
        *G<float>(r4 + 8) = f16;
        *G<float>(r4 + 0xc) = f16;
        *G<float>(r4 + 0x10) = f17;
        r0 = r4 + 0xc;
    }
    t30 = (u32)sub_1D6DDC(r7, r4 + 8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    t31 = (u32)sub_1F2F44(r7, 1, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    return t31;
}

// 0x184918: machine-generated draft
// not decompiled yet: sub_1D6DBC, sub_1D6DDC, sub_1E2740, sub_1F3C04, sub_1FAB28, sub_1FB164, sub_1FCA48, sub_1FCA5C, sub_203AB0, sub_20BDE8
GFUNC(0x184918, u32, sub_184918, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t15{}, t16{}, t17{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t30{}, t31{}, t32{}, t33{}, t37{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t49{}, t56{}, t57{}, t58{}, t60{}, t7{}, t8{}, t9{};
    float t14{}, t18{}, t19{}, t20{}, t26{}, t27{}, t29{}, t34{}, t38{}, t39{}, t50{}, t51{}, t54{}, t55{};
    const Frame fr(248);   // 248 bytes of locals
    t1 = *G<u32>(r1 + 0x10);
    *G<u32>(fr + 0x3c) = *G<u32>(t1 + 0x14);
    t3 = *G<u32>(t1 + 0x18);
    *G<u32>(fr + 0x40) = t3;
    *G<u32>(fr + 0x44) = *G<u32>(t1 + 0x1c);
    *G<u32>(fr + 0x48) = *G<u32>(r2);
    *G<u32>(fr + 0x4c) = t3;
    *G<u32>(fr + 0x50) = *G<u32>(r2 + 8);
    t7 = (u32)sub_1FAB28(fr + 0xa0, r2 + 0xc, 0, 0, 0.10000000149011612f);
    t8 = (u32)sub_1FCA5C(fr + 0x48, fr + 0xa0, fr + 0x48);
    t9 = (u32)sub_1FB164(fr + 0x6c, fr + 0x48, fr + 0x3c);
    *G<float>(fr + 0x70) = 0.0f;
    t10 = (u32)sub_1F3C04(r1, fr + 0x48);
    *G<u32>(fr + 0x84) = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0x88) = *G<u32>(fr + 0x4c);
    *G<u32>(fr + 0x8c) = *G<u32>(fr + 0x50);
    t14 = subf_1FF378(r0 + 8, r2 + 0xc);
    r4 = r0;
    r6 = r1;
    r5 = r2;
    f17 = f0;
    f18 = f1;
    r7 = r3;
    r14 = 0;
    f16 = 0.0f;
    r0 = f2u(t14);
    f0 = t14;
    r1 = 0xbf5db22d;
    r2 = 0;
    r3 = 0;
    if (f2u(t14) > 0xbf5db22d) {
        t15 = *G<u8>(r4 + 1);
        r1 = t15;
        if (t15 == 3) goto L_184cb8;
    }
    t16 = (u32)sub_1FAB28(fr + 0xac, r5 + 0xc, 0, 0, u2f(r0));
    t17 = (u32)sub_1FB164(fr + 4, r4 + 8, fr + 0xac);
    t18 = *G<float>(fr + 0x6c);
    t19 = *G<float>(fr + 0x70);
    t20 = *G<float>(fr + 0x74);
    t21 = *G<u32>(fr + 4);
    f0 = ((t18 * t18) + t19 * t19) + t20 * t20;
    r1 = t21;
    r0 = 0xb727c5ac;
    r2 = 0x3727c5ac;
    r14 = 0;
    f1 = sqrtf((((t18 * t18) + t19 * t19) + t20 * t20));
    r3 = 0;
    f2 = t20;
    f18 = f18 - sqrtf((((t18 * t18) + t19 * t19) + t20 * t20));
    if ((s32)t21 < (s32)0x3727c5ac) {
        if (r1 < r0) {
            t22 = *G<u32>(fr + 8);
            r3 = t22;
            if ((s32)t22 < (s32)r2) {
                if (r3 < r0) {
                    t23 = *G<u32>(fr + 0xc);
                    r3 = t23;
                    if ((s32)t23 < (s32)r2) {
                        if (r3 < r0) goto L_184cec;
                    }
                }
            }
        }
    }
    r3 = f2u(f18);
    if ((s32)f2u(f18) <= (s32)r2) goto L_184cec;
    r3 = fr + 4;
    if ((s32)r2 > (s32)r1) {
        if (r1 < r0) {
            t24 = *G<u32>(fr + 8);
            r1 = t24;
            if ((s32)t24 < (s32)r2) {
                if (r1 < r0) {
                    t25 = *G<u32>(fr + 0xc);
                    r1 = t25;
                    if ((s32)t25 < (s32)r2) {
                        if (r1 < r0) goto L_184afc;
                    }
                }
            }
        }
    }
    t26 = subf_203950(r3);
    t27 = *G<float>(fr + 4);
    *G<float>(fr + 4) = t27 * (1.0f / ((t26 <= f16) ? f16 : sqrtf(t26)));
    *G<float>(fr + 8) = *G<float>(fr + 8) * (1.0f / ((t26 <= f16) ? f16 : sqrtf(t26)));
    t29 = *G<float>(fr + 0xc);
    *G<float>(fr + 0xc) = t29 * (1.0f / ((t26 <= f16) ? f16 : sqrtf(t26)));
    r0 = 0;
    r14 = 0;
    f0 = t29 * (1.0f / ((t26 <= f16) ? f16 : sqrtf(t26)));
    f1 = t29;
    f2 = t27;
    f3 = 1.0f;
L_184afc:
    t30 = (u32)sub_1FAB28(fr + 0xb8, fr + 4, 0, 0, f18);
    t31 = (u32)sub_1FCA48(fr + 0x60, fr + 0x84, fr + 0xb8);
    t32 = (u32)sub_1FAB28(fr + 0xc4, r4 + 8, 0, 0, f17);
    t33 = (u32)sub_1FB164(fr + 0x78, fr + 0x84, fr + 0xc4);
    t34 = *G<float>(fr + 0x7c);
    *G<float>(fr + 0x7c) = t34 + 50.0f;
    *G<u32>(fr + 0x54) = *G<u32>(fr + 0x60);
    *G<u32>(fr + 0x5c) = *G<u32>(fr + 0x68);
    *G<float>(fr + 0x58) = t34 + 50.0f;
    *G<u32>(fr + 0x94) = 0;
    *G<u32>(fr + 0x98) = 0;
    t37 = *G<u32>(0x2ef720);
    t38 = *G<float>(r6 + 0xa0);
    t39 = *G<float>(fr + 0x50);
    t41 = (u32)sub_1E2740(t37, fr + 0x94, fr + 0x98, 0, *G<float>(fr + 0x48), t39);
    r1 = 0;
    r0 = t41;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r5 = 0;
    r8 = 0x2ef720;
    f18 = t38;
    if (t41 != 0) {
        t42 = *G<u32>(fr + 0x94);
        t43 = *G<u32>(fr + 0x98);
        t44 = (r7 + (((t42 << 8) - ((t42 << 5) - t42)) << 3)) + ((t43 + (t43 << 3)) << 3);
        t45 = (u32)sub_1D6DBC(t44 + 4);
        r1 = 0;
        r0 = t45;
        r2 = (t42 << 5) - t42;
        r14 = 0;
        f18 = ((t45 != 0) ? f16 : f18);
    }
    *G<u16>(fr + 0x30) = r5;
    *G<u8>(fr + 0x34) = r5;
    *G<u32>(fr + 0x2c) = r5;
    *G<u16>(fr + 0x32) = r5;
    *G<u8>(fr + 0x35) = r5;
    *G<u32>(fr + 0x38) = r5;
    r5 = fr + 0x10;
    if (f18 > f17) {
        *G<u32>(fr + 0) = r5;
        t47 = (u32)sub_203AB0(*G<u32>(r8), fr + 0x78, fr + 0x54, 6, f18, f1, *G<u32>(fr + 0));
        r0 = t47;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t47 != 0) goto L_184c3c;
    }
    *G<u32>(fr + 0) = r5;
    t49 = (u32)sub_203AB0(*G<u32>(r8), fr + 0x78, fr + 0x54, 6, f17, f1, *G<u32>(fr + 0));
    r0 = t49;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t49 == 0) goto L_184cc8;
L_184c3c:
    t50 = *G<float>(fr + 0x28);
    f0 = t50;
    f1 = 2500.0f;
    if (t50 > 2500.0f) {
        t51 = *G<float>(fr + 0x10);
        *G<float>(fr + 0x48) = t51 - *G<float>(fr + 4) * 0.009999999776482582f;
        *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x40);
        t54 = *G<float>(fr + 0x18);
        t55 = *G<float>(fr + 0xc);
        *G<float>(fr + 0x50) = t54 - t55 * 0.009999999776482582f;
        t56 = (u32)sub_1F3C04(r6, fr + 0x48);
        f2 = t55;
        r1 = 0;
        r0 = t56;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_184cd4;
    }
L_184cb8:
    return 0;
L_184cc8:
    t57 = (u32)sub_1F3C04(r6, fr + 0x60);
    r1 = 0;
    r0 = t57;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_184cd4:
    t58 = (u32)sub_20BDE8(r4 + 8, fr + 4);
    t60 = (u32)sub_1D6DDC(r6, r4 + 8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    r1 = 0;
    r0 = t60;
    r2 = 0;
    r14 = 0;
    r3 = 0;
L_184cec:
    return 1;
}

// 0x184cfc: machine-generated draft
GFUNC(0x184cfc, u32, sub_184CFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    float t2{}, t3{}, t4{};
    t1 = *G<u8>(r0 + 0x40);
    *G<u8>(r0) = 1;
    *G<float>(r0 + 0x3c) = 600.0f;
    *G<float>(r0 + 0x1c) = 0.5f;
    *G<float>(r0 + 0x20) = 150.0f;
    *G<u8>(r0 + 1) = 0;
    *G<u8>(r0 + 2) = 0;
    *G<u8>(r0 + 3) = 0;
    *G<u8>(r0 + 4) = 0;
    *G<u8>(r0 + 5) = 0;
    *G<float>(r0 + 0x14) = 1.0f;
    *G<float>(r0 + 0x18) = 0.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<float>(r0 + 0x28) = 1.0f;
    *G<float>(r0 + 0x2c) = 1.0f;
    *G<float>(r0 + 0x30) = 1.0f;
    *G<float>(r0 + 0x34) = 5.0f;
    *G<float>(r0 + 0x38) = 5.0f;
    *G<u8>(r0 + 0x43) = 0;
    *G<float>(r0 + 0x44) = 0.0f;
    *G<u8>(r0 + 0x40) = (t1 & 0xfffffffe) | 2;
    t2 = subf_1F6DA8();
    t3 = subf_1FB544(0, 0, 0, 0, (t2 * 6.2831854820251465f) * 40.7436637878418f, 40.7436637878418f);
    t4 = subf_20BE04(0, 0, 0, 0, (t2 * 6.2831854820251465f) * 40.7436637878418f, 0.0f, 0, 0, 0.0f);
    *G<float>(r0 + 8) = t3;
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x10) = t4;
    return r0;
}

// 0x1854f8: machine-generated draft
// not decompiled yet: sub_12D594, sub_18F470, sub_1D6C74, sub_1D6CCC, sub_1E0F2C, sub_1E1054, sub_201CA0, sub_2054A8, sub_205580, sub_205640, sub_20BDE8
GFUNC(0x1854f8, u32, sub_1854F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t102{}, t103{}, t105{}, t106{}, t111{}, t112{}, t113{}, t114{}, t117{}, t118{}, t122{}, t125{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t135{}, t136{}, t138{}, t139{}, t14{}, t144{}, t145{}, t146{}, t147{}, t15{}, t150{}, t151{}, t155{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t165{}, t166{}, t168{}, t170{}, t172{}, t174{}, t175{}, t176{}, t179{}, t180{}, t184{}, t187{}, t189{}, t19{}, t190{}, t191{}, t192{}, t195{}, t196{}, t199{}, t2{}, t20{}, t22{}, t23{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t33{}, t34{}, t36{}, t37{}, t4{}, t42{}, t43{}, t44{}, t45{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t64{}, t66{}, t67{}, t69{}, t7{}, t70{}, t73{}, t75{}, t76{}, t78{}, t79{}, t8{}, t80{}, t83{}, t84{}, t86{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t98{}, t99{};
    float t110{}, t119{}, t12{}, t123{}, t124{}, t143{}, t152{}, t156{}, t157{}, t173{}, t181{}, t185{}, t186{}, t21{}, t41{}, t50{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t77{}, t85{};
    bool cnd_185720{}, cnd_185800{}, cnd_185bdc{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = *G<u32>(r0 + 0x34);
    r4 = r0;
    r5 = 0;
    r11 = 0x2fe9dc;
    f16 = f0;
    r0 = t1;
    if (t1 <= 0) goto L_185810;
    r9 = 0xc1a00000;
    f17 = 40.0f;
    f18 = 284.0f;
L_18552c:
    t2 = *G<u32>(r4 + 0x24);
    t3 = *G<u8>((t2 + (((r5 << 4) - r5) << 3)) + 0x70);
    r0 = t2 + (((r5 << 4) - r5) << 3);
    r6 = (r5 << 4) - r5;
    r1 = t3;
    if (t3 == 0) goto L_185604;
    t4 = *G<u8>(r0 + 0x71);
    r1 = t4;
    if (t4 != 0) goto L_185604;
    t5 = *G<u32>(r0 + 4);
    r1 = t5;
    if (t5 != 0) {
        *G<u32>(fr + 8) = *G<u32>(r0 + 0x64);
        t7 = *G<u32>(r0 + 0x68);
        *G<u32>(fr + 0xc) = t7;
        t8 = *G<u32>(r0 + 0x6c);
        r1 = t7;
        r0 = t8;
    } else {
        *G<u32>(fr + 8) = *G<u32>(r11);
        *G<u32>(fr + 0xc) = *G<u32>(r11 + 4);
        r0 = *G<u32>(r11 + 8);
    }
    *G<u32>(fr + 0x10) = r0;
    t12 = *G<float>(fr + 0xc);
    *G<float>(fr + 0xc) = t12 - f16;
    t13 = *G<u32>(r4 + 0x24);
    t14 = *G<u32>((t13 + (r6 << 3)) + 4);
    r8 = fr + 8;
    f0 = t12 - f16;
    r0 = t14;
    r7 = t13 + (r6 << 3);
    if (t14 != 0) {
        t15 = *G<u8>(r7 + 0x72);
        r0 = r7 + 0x64;
        r1 = r8;
        if (t15 == 0) goto L_185628;
        t16 = (u32)sub_20BDE8(r0, r1);
        t19 = (u32)sub_205580(*G<u32>(r7 + 4), r7 + 0x64);
        t20 = xr.r1;
        t21 = xr.s0;
        r1 = t20;
        r2 = 0;
        r14 = 0;
        r0 = t19;
        f0 = t21;
    }
L_1855d4:
    t22 = *G<u32>(fr + 0xc);
    r0 = t22;
    if (t22 > r9) {
        t23 = *G<u32>(r4 + 0x24);
        t25 = (u32)sub_2054A8(*G<u32>((t23 + (r6 << 3)) + 4), 0);
        *G<u8>((t23 + (r6 << 3)) + 0x70) = 0;
        *G<u32>((t23 + (r6 << 3)) + 0x74) = 0xffffffff;
        r0 = 0xffffffff;
        r1 = 0;
        r7 = t23 + (r6 << 3);
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_185604:
    t27 = *G<u32>(r4 + 0x28);
    t28 = *G<u8>((t27 + (r6 << 3)) + 0x70);
    r0 = t27 + (r6 << 3);
    r1 = t28;
    if (t28 == 0) goto L_185800;
    t29 = *G<u8>(r0 + 0x71);
    r1 = t29;
    if (t29 == 0) goto L_185648;
    goto L_185800;
L_185628:
    t30 = (u32)sub_20BDE8(r0, r1);
    t33 = (u32)sub_18F470(*G<u32>(r7 + 4), r8, 0, 0, 0.0f, 0.0f, 0, 0, f2);
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r0 = t33;
    r3 = 0;
    goto L_1855d4;
L_185648:
    t34 = *G<u32>(r0 + 4);
    r1 = t34;
    if (t34 != 0) {
        *G<u32>(fr + 0x10) = *G<u32>(r0 + 0x64);
        t36 = *G<u32>(r0 + 0x68);
        *G<u32>(fr + 0x14) = t36;
        t37 = *G<u32>(r0 + 0x6c);
        r1 = t36;
        r0 = t37;
    } else {
        *G<u32>(fr + 0x10) = *G<u32>(r11);
        *G<u32>(fr + 0x14) = *G<u32>(r11 + 4);
        r0 = *G<u32>(r11 + 8);
    }
    *G<u32>(fr + 0x18) = r0;
    t41 = *G<float>(fr + 0x14);
    *G<float>(fr + 0x14) = t41 - f16;
    t42 = *G<u32>(r4 + 0x28);
    t43 = *G<u32>((t42 + (r6 << 3)) + 4);
    r8 = fr + 0x10;
    f0 = t41 - f16;
    r0 = t43;
    r7 = t42 + (r6 << 3);
    if (t43 != 0) {
        t44 = *G<u8>(r7 + 0x72);
        r0 = r7 + 0x64;
        r1 = r8;
        if (t44 == 0) goto L_185888;
        t45 = (u32)sub_20BDE8(r0, r1);
        t48 = (u32)sub_205580(*G<u32>(r7 + 4), r7 + 0x64);
        t49 = xr.r1;
        t50 = xr.s0;
        r1 = t49;
        r2 = 0;
        r14 = 0;
        r0 = t48;
        f0 = t50;
    }
L_1856cc:
    t51 = *G<u32>(fr + 0x14);
    r0 = t51;
    if (t51 <= r9) goto L_185800;
    t52 = *G<u32>(r4 + 0x28);
    t53 = *G<u32>(r4 + 0x34);
    t54 = *G<u32>(t52 + (0x74 + (r6 << 3)));
    if (t53 > 0) { t55 = *G<u32>(r4 + 0x24); }
    r0 = 0;
    r2 = 0x74 + (r6 << 3);
    r3 = t53;
    r1 = ((t53 > 0) ? t55 : (8 + (r6 << 3)));
    r8 = t52 + (8 + (r6 << 3));
    r10 = t54;
    r7 = 0;
    if (t53 > 0) {
    L_18570c:
        t56 = *G<u8>((r1 + (((r0 << 4) - r0) << 3)) + 0x70);
        r2 = t56;
        if (t56 == 0) goto L_1858a8;
        cnd_185720 = r3 > (r0 + 1);
        r0 = r0 + 1;
        if (cnd_185720) goto L_18570c;
    }
L_18572c:
    t57 = *G<float>(r8);
    t58 = *G<float>(r8 + 4);
    t59 = *G<float>(r8 + 8);
    t60 = *G<float>(r8 + 0xc);
    t61 = *G<float>(r8 + 0x10);
    t62 = *G<float>(r8 + 0x14);
    t63 = *G<float>(r8 + 0x18);
    *G<float>(r7 + 8) = t57;
    *G<float>(r7 + 0xc) = t58;
    *G<float>(r7 + 0x10) = t59;
    *G<float>(r7 + 0x14) = t60;
    *G<float>(r7 + 0x18) = t61;
    *G<float>(r7 + 0x1c) = t62;
    *G<float>(r7 + 0x20) = t63;
    *G<u32>(fr + 0) = 1;
    t64 = *G<u32>(r8);
    t66 = (u32)sub_1D6C74(*G<u32>(r7 + 4), t64, r8 + 0xc, 0, t57, t58, *G<u32>(fr + 0), 0, t59, t60);
    t67 = *G<u32>(r8 + 8);
    t69 = (u32)sub_201CA0(*G<u32>(r7 + 4), t67 & 0xff);
    t70 = *G<u32>(r7 + 4);
    *G<u8>(t70 + 0x3b4) = *G<u32>(r8 + 4);
    t73 = (u32)sub_1E0F2C(*G<u32>(r7 + 4), 1);
    t75 = (u32)sub_2054A8(*G<u32>(r7 + 4), 1);
    t76 = xr.r1;
    *G<u8>(r7 + 0x70) = 1;
    *G<u8>(r7 + 0x71) = 0;
    *G<u32>(r7 + 0x74) = r10;
    t77 = *G<float>(fr + 0x10);
    *G<float>(fr + 0x10) = t77 + f17;
    *G<float>(fr + 0x14) = f18;
    t78 = *G<u32>(r7 + 4);
    f0 = t77 + f17;
    r1 = t76;
    r0 = t78;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r8 = 0;
    r10 = fr + 0x10;
    if (t78 != 0) {
        t79 = *G<u8>(r7 + 0x72);
        r0 = r7 + 0x64;
        r1 = r10;
        if (t79 == 0) goto L_1858b4;
        t80 = (u32)sub_20BDE8(r0, r1);
        t83 = (u32)sub_205580(*G<u32>(r7 + 4), r7 + 0x64);
        t84 = xr.r1;
        t85 = xr.s0;
        r1 = t84;
        r2 = 0;
        r14 = 0;
        r0 = t83;
        f0 = t85;
    }
L_1857e0:
    t86 = *G<u32>(r4 + 0x28);
    t88 = (u32)sub_2054A8(*G<u32>((t86 + (r6 << 3)) + 4), 0);
    t89 = xr.r1;
    *G<u8>((t86 + (r6 << 3)) + 0x70) = r8;
    *G<u32>((t86 + (r6 << 3)) + 0x74) = 0xffffffff;
    r0 = 0xffffffff;
    r1 = t89;
    r6 = t86 + (r6 << 3);
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_185800:
    t90 = *G<u32>(r4 + 0x34);
    cnd_185800 = t90 > (r5 + 1);
    r0 = t90;
    r5 = r5 + 1;
    if (cnd_185800) goto L_18552c;
L_185810:
    t91 = *G<u32>(r4 + 0x38);
    r0 = t91;
    r5 = 0;
    if (t91 <= 0) goto L_185bec;
    r9 = 0;
    f20 = 240.0f;
    f19 = 0.0f;
    f21 = 120.0f;
    f18 = 0.5f;
    f17 = 184.0f;
    r10 = 0xffffffff;
L_18583c:
    t92 = *G<u32>(r4 + 0x2c);
    t93 = *G<u8>((t92 + (((r5 << 4) - r5) << 3)) + 0x70);
    r0 = t92 + (((r5 << 4) - r5) << 3);
    r6 = (r5 << 4) - r5;
    r1 = t93;
    if (t93 == 0) goto L_1859a8;
    t94 = *G<u8>(r0 + 0x71);
    r1 = t94;
    if (t94 == 0) goto L_1858d4;
    goto L_1859a8;
L_185888:
    t95 = (u32)sub_20BDE8(r0, r1);
    t98 = (u32)sub_18F470(*G<u32>(r7 + 4), r8, 0, 0, 0.0f, 0.0f, 0, 0, f2);
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r0 = t98;
    r3 = 0;
    goto L_1856cc;
L_1858a8:
    r7 = r1 + (((r0 << 4) - r0) << 3);
    r0 = (r0 << 4) - r0;
    goto L_18572c;
L_1858b4:
    t99 = (u32)sub_20BDE8(r0, r1);
    t102 = (u32)sub_18F470(*G<u32>(r7 + 4), r10, 0, 0, 0.0f, 0.0f, 0, 0, f2);
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r0 = t102;
    r3 = 0;
    goto L_1857e0;
L_1858d4:
    t103 = *G<u32>(r0 + 4);
    r1 = t103;
    if (t103 != 0) {
        *G<u32>(fr + 0x14) = *G<u32>(r0 + 0x64);
        t105 = *G<u32>(r0 + 0x68);
        *G<u32>(fr + 0x18) = t105;
        t106 = *G<u32>(r0 + 0x6c);
        r1 = t105;
        r0 = t106;
    } else {
        *G<u32>(fr + 0x14) = *G<u32>(r11);
        *G<u32>(fr + 0x18) = *G<u32>(r11 + 4);
        r0 = *G<u32>(r11 + 8);
    }
    *G<u32>(fr + 0x1c) = r0;
    t110 = *G<float>(fr + 0x18);
    *G<float>(fr + 0x18) = t110 + f16;
    t111 = *G<u32>(r4 + 0x2c);
    t112 = *G<u32>((t111 + (r6 << 3)) + 4);
    r8 = fr + 0x14;
    f0 = t110 + f16;
    r0 = t112;
    r7 = t111 + (r6 << 3);
    if (t112 != 0) {
        t113 = *G<u8>(r7 + 0x72);
        r0 = r7 + 0x64;
        r1 = r8;
        if (t113 == 0) goto L_1859cc;
        t114 = (u32)sub_20BDE8(r0, r1);
        t117 = (u32)sub_205580(*G<u32>(r7 + 4), r7 + 0x64);
        t118 = xr.r1;
        t119 = xr.s0;
        r1 = t118;
        r2 = 0;
        r14 = 0;
        r0 = t117;
        f0 = t119;
    }
L_185958:
    t122 = (u32)sub_205640(fr + 8, *G<u32>((*G<u32>(r4 + 0x2c) + (r6 << 3)) + 4), 0);
    t123 = *G<float>(fr + 0xc);
    t124 = *G<float>(fr + 0x18);
    r1 = 0;
    r0 = t122;
    r2 = 0;
    r14 = 0;
    f0 = f17 + t123 * f18;
    f2 = t123;
    f1 = t124;
    if (t124 > (f17 + t123 * f18)) {
        t125 = *G<u32>(r4 + 0x2c);
        t127 = (u32)sub_2054A8(*G<u32>((t125 + (r6 << 3)) + 4), 0);
        t128 = xr.r1;
        *G<u8>((t125 + (r6 << 3)) + 0x70) = r9;
        *G<u32>((t125 + (r6 << 3)) + 0x74) = r10;
        r0 = t127;
        r1 = t128;
        r7 = t125 + (r6 << 3);
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1859a8:
    t129 = *G<u32>(r4 + 0x30);
    t130 = *G<u8>((t129 + (r6 << 3)) + 0x70);
    r0 = t129 + (r6 << 3);
    r1 = t130;
    if (t130 == 0) goto L_185bdc;
    t131 = *G<u8>(r0 + 0x71);
    r1 = t131;
    if (t131 == 0) goto L_1859ec;
    goto L_185bdc;
L_1859cc:
    t132 = (u32)sub_20BDE8(r0, r1);
    t135 = (u32)sub_18F470(*G<u32>(r7 + 4), r8, 0, 0, 0.0f, 0.0f, 0, 0, f2);
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r0 = t135;
    r3 = 0;
    goto L_185958;
L_1859ec:
    t136 = *G<u32>(r0 + 4);
    r1 = t136;
    if (t136 != 0) {
        *G<u32>(fr + 0x14) = *G<u32>(r0 + 0x64);
        t138 = *G<u32>(r0 + 0x68);
        *G<u32>(fr + 0x18) = t138;
        t139 = *G<u32>(r0 + 0x6c);
        r1 = t138;
        r0 = t139;
    } else {
        *G<u32>(fr + 0x14) = *G<u32>(r11);
        *G<u32>(fr + 0x18) = *G<u32>(r11 + 4);
        r0 = *G<u32>(r11 + 8);
    }
    *G<u32>(fr + 0x1c) = r0;
    t143 = *G<float>(fr + 0x18);
    *G<float>(fr + 0x18) = t143 + f16;
    t144 = *G<u32>(r4 + 0x30);
    t145 = *G<u32>((t144 + (r6 << 3)) + 4);
    r8 = fr + 0x14;
    f0 = t143 + f16;
    r0 = t145;
    r7 = t144 + (r6 << 3);
    if (t145 != 0) {
        t146 = *G<u8>(r7 + 0x72);
        r0 = r7 + 0x64;
        r1 = r8;
        if (t146 == 0) goto L_185bf8;
        t147 = (u32)sub_20BDE8(r0, r1);
        t150 = (u32)sub_205580(*G<u32>(r7 + 4), r7 + 0x64);
        t151 = xr.r1;
        t152 = xr.s0;
        r1 = t151;
        r2 = 0;
        r14 = 0;
        r0 = t150;
        f0 = t152;
    }
L_185a70:
    t155 = (u32)sub_205640(fr + 0x20, *G<u32>((*G<u32>(r4 + 0x30) + (r6 << 3)) + 4), 0);
    t156 = *G<float>(fr + 0x24);
    t157 = *G<float>(fr + 0x18);
    r1 = 0;
    r0 = t155;
    r2 = 0;
    r14 = 0;
    f0 = f17 - t156 * f18;
    f2 = t156;
    f1 = t157;
    if (t157 > (f17 - t156 * f18)) {
        t158 = *G<u32>(r4 + 0x3c);
        t159 = *G<u32>(r4 + 0x40);
        r0 = t158;
        r1 = t159;
        if (t158 != t159) {
            t160 = *G<u32>(r4 + 0x30);
            t161 = *G<u32>(t160 + (0x74 + (r6 << 3)));
            t162 = *G<u32>(r4 + 0x3c);
            t163 = *G<u32>(r4 + 0x2c);
            *G<u32>(r4 + 0x3c) = t162 + 1;
            *G<u32>(fr + 8) = (0x24 + (r6 << 3)) + t160;
            *G<u32>(fr + 4) = *G<u32>(r4 + 4);
            t165 = (u32)sub_12D594((t163 + (((t162 << 4) - t162) << 3)) + 0x24, (0x24 + (r6 << 3)) + t160);
            t166 = *G<u32>(fr + 4);
            t168 = (u32)sub_1D6CCC(t166, *G<u32>(fr + 8), 0, 0, f0);
            t170 = (u32)sub_1E1054(*G<u32>(fr + 4), t168);
            *G<u32>((t163 + (((t162 << 4) - t162) << 3)) + 4) = t170;
            *G<u8>((t163 + (((t162 << 4) - t162) << 3)) + 0x70) = 1;
            *G<u8>((t163 + (((t162 << 4) - t162) << 3)) + 0x71) = r9;
            *G<u8>((t163 + (((t162 << 4) - t162) << 3)) + 0x72) = 1;
            *G<u32>((t163 + (((t162 << 4) - t162) << 3)) + 0x74) = t161;
            t172 = (u32)sub_205640(fr + 0x30, *G<u32>((t163 + (((t162 << 4) - t162) << 3)) + 4), 0);
            t173 = *G<float>(fr + 0x34);
            t174 = *G<u32>((t163 + (((t162 << 4) - t162) << 3)) + 4);
            r0 = t174;
            r2 = 0;
            r1 = 0;
            r8 = t161;
            r3 = 0;
            r7 = t163 + (((t162 << 4) - t162) << 3);
            r14 = 0;
            f0 = f20 + t173 * f18;
            f1 = f19;
            f2 = t173;
            if (t174 != 0) {
                t175 = *G<u8>(r7 + 0x72);
                r0 = t175;
                if (t175 == 0) goto L_185c18;
                *G<float>(fr + 0x38) = f1;
                *G<float>(fr + 0x3c) = f21 - f0;
                *G<float>(fr + 0x40) = f1;
                t176 = (u32)sub_20BDE8(r7 + 0x64, fr + 0x38);
                t179 = (u32)sub_205580(*G<u32>(r7 + 4), r7 + 0x64);
                t180 = xr.r1;
                t181 = xr.s0;
                f0 = t181;
                r2 = 0;
                r1 = t180;
                r0 = t179;
                r14 = 0;
            }
        }
    }
L_185b8c:
    t184 = (u32)sub_205640(fr + 0x20, *G<u32>((*G<u32>(r4 + 0x30) + (r6 << 3)) + 4), 0);
    t185 = *G<float>(fr + 0x24);
    t186 = *G<float>(fr + 0x18);
    r1 = 0;
    r0 = t184;
    r2 = 0;
    r14 = 0;
    f0 = f17 + t185 * f18;
    f1 = t185;
    f2 = t186;
    if (t186 > (f17 + t185 * f18)) {
        t187 = *G<u32>(r4 + 0x30);
        t189 = (u32)sub_2054A8(*G<u32>((t187 + (r6 << 3)) + 4), 0);
        t190 = xr.r1;
        *G<u8>((t187 + (r6 << 3)) + 0x70) = r9;
        *G<u32>((t187 + (r6 << 3)) + 0x74) = r10;
        r0 = t189;
        r1 = t190;
        r6 = t187 + (r6 << 3);
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_185bdc:
    t191 = *G<u32>(r4 + 0x38);
    cnd_185bdc = t191 > (r5 + 1);
    r0 = t191;
    r5 = r5 + 1;
    if (cnd_185bdc) goto L_18583c;
L_185bec:
    return r0;
L_185bf8:
    t192 = (u32)sub_20BDE8(r0, r1);
    t195 = (u32)sub_18F470(*G<u32>(r7 + 4), r8, 0, 0, 0.0f, 0.0f, 0, 0, f2);
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r0 = t195;
    r3 = 0;
    goto L_185a70;
L_185c18:
    *G<float>(fr + 0x38) = f1;
    *G<float>(fr + 0x3c) = f0;
    *G<float>(fr + 0x40) = f1;
    t196 = (u32)sub_20BDE8(r7 + 0x64, fr + 0x38);
    t199 = (u32)sub_18F470(*G<u32>(r7 + 4), r7 + 0x64, 0, 0, 0.0f, 0.0f, 0, 0, f1);
    r2 = 0;
    r1 = 0;
    r0 = t199;
    r14 = 0;
    r3 = 0;
    goto L_185b8c;
}

// 0x186004: machine-generated draft
// not decompiled yet: sub_1860EC, sub_1D69C8, sub_289F98
GFUNC(0x186004, u32, sub_186004, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t10{};
    bool cnd_186064{};
    t1 = (u32)sub_1860EC(r0);
    t2 = *G<u32>(r0 + 0x40);
    r5 = r0;
    r8 = r1;
    f16 = f0;
    r2 = 0;
    r14 = 0;
    r7 = 0;
    r6 = 0;
    r4 = 0;
    r9 = (((s32)t2 > (s32)0) ? 0 : r9);
    r0 = t2;
    r1 = 0;
    if ((s32)t2 <= (s32)0) goto L_1860ac;
L_186038:
    t4 = *G<u32>(*G<u32>(r5 + 0x3c) + (r4 << 2));
    r0 = t4;
    if (t4 != 0) {
        t5 = (u32)sub_289F98(r0, 0, 0, 0, f16, 0.0f, 0, 0, f2);
        t6 = *G<u32>(r5 + 0x3c);
        if (t5 != 0) { t7 = *G<u32>(t6 + (r4 << 2)); }
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = ((t5 != 0) ? (r6 + 1) : r6);
        r7 = ((t5 != 0) ? t7 : r7);
        if (t5 == 0) goto L_1860b4;
    }
L_186064:
    t8 = *G<u32>(r5 + 0x40);
    cnd_186064 = (s32)t8 > (s32)(r4 + 1);
    r0 = t8;
    r4 = r4 + 1;
    if (cnd_186064) goto L_186038;
    if (r6 == 1) {
        t9 = *G<u32>(r7 + 0x5c);
        r0 = t9;
        r1 = r8 + 0xf94;
        if (t9 == (r8 + 0xf94)) {
            t10 = *G<float>(r5 + 0x5c);
            *G<float>(r5 + 0x5c) = t10 - f16;
            if ((t10 - f16) < 0.0f) { *G<u8>(r8 + 0xfcc) = r9; }
            f0 = t10 - f16;
            f1 = 0.0f;
        }
    }
L_1860ac:
    return r0;
L_1860b4:
    t11 = *G<u32>(r0 + (r4 << 2));
    t12 = *G<u8>(t11 + 0x14a);
    r0 = t11;
    r1 = t12;
    if (t12 != 0) goto L_186064;
    if (r0 == 0) goto L_186064;
    t13 = (u32)sub_1D69C8(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t14 = (u32)HAND(Game_Free(t13));
    t15 = *G<u32>(r5 + 0x3c);
    *G<u32>(t15 + (r4 << 2)) = r9;
    r0 = t14;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_186064;
}

// 0x1860ec: machine-generated draft
// not decompiled yet: sub_20A514, sub_20BDE8
GFUNC(0x1860ec, u32, sub_1860EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t14{}, t2{}, t23{};
    float t10{}, t11{}, t13{}, t16{}, t18{}, t19{}, t20{}, t21{}, t22{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t4 = *G<float>(t2 + 0x28);
    t5 = *G<float>(t2 + 0x1c);
    *G<float>(fr + 0) = t4 - t5;
    t6 = *G<float>(t2 + 0x2c);
    t7 = *G<float>(t2 + 0x20);
    *G<float>(fr + 4) = t6 - t7;
    t8 = *G<float>(t2 + 0x30);
    t9 = *G<float>(t2 + 0x24);
    *G<float>(fr + 8) = t8 - t9;
    r4 = r0;
    r1 = fr + 0;
    r2 = 0;
    r14 = 0;
    f0 = t8 - t9;
    f1 = t6 - t7;
    r6 = 0x3727c5ac;
    f16 = 0.0f;
    f2 = t4 - t5;
    r5 = 0xb727c5ac;
    f3 = t9;
    r0 = f2u((t4 - t5));
    if ((s32)f2u((t4 - t5)) < (s32)0x3727c5ac) {
        r0 = f2u(f2);
        if (f2u(f2) < r5) {
            r0 = f2u(f1);
            if ((s32)f2u(f1) < (s32)r6) {
                r0 = f2u(f1);
                if (f2u(f1) < r5) {
                    r0 = f2u(f0);
                    if ((s32)f2u(f0) < (s32)r6) {
                        r0 = f2u(f0);
                        if (f2u(f0) < r5) goto L_1861d8;
                    }
                }
            }
        }
    }
    t10 = subf_203950(r1);
    t11 = *G<float>(fr + 0);
    *G<float>(fr + 0) = t11 * (1.0f / ((t10 <= f16) ? f16 : sqrtf(t10)));
    *G<float>(fr + 4) = *G<float>(fr + 4) * (1.0f / ((t10 <= f16) ? f16 : sqrtf(t10)));
    t13 = *G<float>(fr + 8);
    *G<float>(fr + 8) = t13 * (1.0f / ((t10 <= f16) ? f16 : sqrtf(t10)));
    r0 = 0;
    r14 = 0;
    f0 = t13 * (1.0f / ((t10 <= f16) ? f16 : sqrtf(t10)));
    f1 = t13;
    f2 = t11;
    f3 = 1.0f;
L_1861d8:
    t14 = (u32)sub_20BDE8(r4 + 0x44, fr + 0);
    t16 = *G<float>(r4 + 0x44);
    t18 = subf_1FCD28(0, 0, 0, 0, t16, *G<float>(r4 + 0x4c), 0, 0, 0.0f, f3);
    *G<float>(r4 + 0x54) = t18 * -0.02454369328916073f;
    t19 = *G<float>(r4 + 0x44);
    t20 = *G<float>(r4 + 0x48);
    t21 = *G<float>(r4 + 0x4c);
    r1 = 0;
    r0 = f2u(sqrtf((((t19 * t19) + t20 * t20) + t21 * t21)));
    r2 = 0;
    r14 = 0;
    f0 = ((t19 * t19) + t20 * t20) + t21 * t21;
    f1 = t20;
    f2 = sqrtf((((t19 * t19) + t20 * t20) + t21 * t21));
    if ((s32)f2u(sqrtf((((t19 * t19) + t20 * t20) + t21 * t21))) < (s32)r6) {
        if (f2u(f2) < r5) { *G<float>(r4 + 0x50) = f16; }
        r0 = f2u(f2);
        if (f2u(f2) < r5) goto L_186260;
    }
    f0 = (((s32)f2u((f1 / f2)) >= (s32)0x3f800000) ? 1.5707963705062866f : (f1 / f2));
    r0 = f2u((f1 / f2));
    if ((s32)f2u((f1 / f2)) < (s32)0x3f800000) {
        if (f2u(f0) < 0xbf800000) { t22 = subf_1FCBF0(0, 0, 0, 0, ((f2u(f0) >= 0xbf800000) ? 4.71238899230957f : f0)); }
        if (f2u(f0) < 0xbf800000) { t23 = xr.r1; }
        r1 = ((f2u(f0) < 0xbf800000) ? t23 : 0xbf800000);
        r0 = f2u(f0);
        f0 = ((f2u(f0) < 0xbf800000) ? t22 : ((f2u(f0) >= 0xbf800000) ? 4.71238899230957f : f0));
    }
    *G<float>(r4 + 0x50) = f0;
L_186260:
    *G<float>(r4 + 0x58) = f16;
    return r0;
}

// 0x18635c: machine-generated draft
// not decompiled yet: sub_1E71B0
GFUNC(0x18635c, u32, sub_18635C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t2{}, t4{};
    *G<u32>(0x2ec6b0) = 0;
    t2 = (u32)sub_1E71B0(r0 + 0x1c, *G<u32>(r0 + 0x34), 0, r3, f0, f1);
    *G<u32>(r0 + 0x34) = 0;
    HAND(Handle_Release(G<Handle>(r0 + 0x1c)));
    t4 = (u32)sub_1E71B0(r0, *G<u32>(r0 + 0x18), 0, 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x18) = 0;
    return (HAND(Handle_Release(G<Handle>(r0))), r0);
}

// 0x186ddc: machine-generated draft
// not decompiled yet: sub_1D67F0
GFUNC(0x186ddc, u32, sub_186DDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 t1{}, t4{}, t8{};
    float t2{}, t6{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(fr + 0x28);
    t2 = *G<float>(r2);
    t4 = (u32)sub_1D67F0(r0, r3, t1, r0 + 0xf4, *G<float>(r1), t2, 0, 0, f0, f1, 0, 0, f2, f5);
    t6 = *G<float>(r2 + 4);
    t8 = (u32)sub_1D67F0(r0, r3, t1, r0 + 0x11c, *G<float>(r1 + 4), t6, 0, 0, f0, f1, 0, 0, f2, f5);
    return t8;
}

// 0x186e54: machine-generated draft
// not decompiled yet: sub_1D67F0
GFUNC(0x186e54, u32, sub_186E54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 t1{}, t4{}, t8{};
    float t2{}, t6{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(fr + 0x28);
    t2 = *G<float>(r2);
    t4 = (u32)sub_1D67F0(r0, r3, t1, r0 + 4, *G<float>(r1), t2, 0, 0, f0, f1, 0, 0, f2, f5);
    t6 = *G<float>(r2 + 4);
    t8 = (u32)sub_1D67F0(r0, r3, t1, r0 + 0x2c, *G<float>(r1 + 4), t6, 0, 0, f0, f1, 0, 0, f2, f5);
    return t8;
}

// 0x18a6d4: machine-generated draft
// not decompiled yet: sub_1D530C, sub_1D5408, sub_206974
GFUNC(0x18a6d4, u32, sub_18A6D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t13{}, t18{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t8{}, t9{};
    float t15{}, t17{};
    bool cnd_18a6d4{}, cnd_18a798{};
    t1 = *G<u32>(r0 + 4);
    if (t1 != 0) { t2 = *G<u8>(r0 + 0x217); }
    cnd_18a6d4 = (t1 == 0) || (((t1 != 0) ? t2 : r1) == 0);
    r4 = r0;
    r1 = ((t1 != 0) ? t2 : r1);
    r0 = t1;
    if (!(cnd_18a6d4)) {
        t3 = *G<u16>(0x382 + r4);
        r1 = t3;
        if (t3 != 0) {
            t4 = *G<u16>(r0 + 0x50);
            r1 = t4;
            r2 = t4 - 0xffff;
            if ((t4 - 0xff00) != 0xff) {
                t5 = (u32)sub_1D5408(r0, r1);
                r0 = t5;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t5 == 1) {
                    t8 = (u32)sub_206974(*G<u32>(*G<u32>(r4 + 4) + 0x10), 2);
                    r0 = t8;
                    r1 = 0;
                    r14 = 0;
                    if (t8 != 0) {
                        t9 = *G<u8>(r4 + 0x217);
                        t10 = *G<u32>(0x2ec8d0);
                        t12 = *G<u32>(*G<u32>(t10 + 0x20));
                        if (t12 > t9) { *G<u32>(t10 + 0x28) = t9; }
                        if (t12 > t9) { *G<u8>(t10 + 0x30) = ((t12 > t9) ? 1 : t12); }
                        t13 = (u32)HAND(Cursor_ElementAddr(t10 + 0x1c, ((t12 <= t9) ? 0xffffffff : t9)));
                        *G<u32>(t10 + 0x2c) = t13;
                        t15 = subf_1D53EC(*G<u32>(r4 + 4), 0, 0, 0, f0);
                        t17 = subf_2AD9BC(*G<u32>(r4 + 4), 0, 0, 0, t15);
                        r0 = 0;
                        r1 = 0;
                        r5 = t10 + 0x1c;
                        r2 = 0;
                        r14 = 0;
                        f17 = 4.0f;
                        f0 = t17;
                        f16 = t15;
                        f1 = 0.0f;
                        if (t15 != 0.0f) {
                            cnd_18a798 = f16 > (f0 + f17);
                            f0 = f0 + f17;
                            if (!(cnd_18a798)) {
                                t18 = *G<u8>(r4 + 0x217);
                                t20 = (u32)sub_1D530C(*G<u32>(r4 + 4), t18, 0, r3, 1.0f, f1, 0, 0, f2, f3);
                                t21 = xr.r1;
                                t22 = *G<u32>(r4 + 0x414);
                                r1 = t21;
                                r0 = t22;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                if ((t22 & 0x8000000) == 0) {
                                    return vcall(r4, 7, *G<u8>(r4 + 0x1cf), 1, 0);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return r0;
}

// 0x18a838: machine-generated draft
// not decompiled yet: sub_14EBEC, sub_14EC48, sub_1D50CC, sub_1D515C, sub_1D51DC, sub_1D5278, sub_1D5478, sub_1E4360, sub_1E4D30, sub_1F3198, sub_27E1DC, sub_27E1F8, sub_27FB6C, sub_28103C
GFUNC(0x18a838, u32, sub_18A838, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t104{}, t105{}, t106{}, t107{}, t108{}, t11{}, t110{}, t111{}, t112{}, t113{}, t115{}, t116{}, t117{}, t118{}, t119{}, t120{}, t121{}, t122{}, t123{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t134{}, t135{}, t136{}, t138{}, t14{}, t140{}, t141{}, t16{}, t19{}, t2{}, t23{}, t24{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t50{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t68{}, t70{}, t72{}, t73{}, t74{}, t76{}, t78{}, t8{}, t80{}, t81{}, t83{}, t84{}, t86{}, t88{}, t89{}, t9{}, t90{}, t91{}, t93{}, t94{}, t97{}, t99{};
    float t100{}, t101{}, t142{}, t143{}, t144{}, t145{}, t15{}, t17{}, t20{}, t21{}, t35{}, t96{};
    bool cnd_18a894{}, cnd_18a8b0{}, cnd_18abf0{}, cnd_18aff4{};
    u32 fl_18a8c8a{}, fl_18a8c8b{}, fl_18ac10a{}, fl_18ac10b{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(fr + 0xc) = r0 + 0x102;
    *G<u32>(fr + 0x10) = r0 + 0x100;
    r5 = r0;
    r4 = 0;
    r11 = 0x2ec77c;
    r8 = 0xffff;
    r9 = 4;
    r10 = 2;
    r7 = r0 + 0x300;
    f19 = -8.0f;
    f18 = 10.0f;
    f16 = 0.0f;
    f17 = 0.01666666753590107f;
    r0 = r0 + 0x100;
L_18a884:
    t1 = *G<u32>((r5 + (r4 << 2)) + 0x21c);
    r6 = r5 + (r4 << 2);
    r0 = t1;
    if (t1 != 0) {
        *G<u32>(r6 + 0x21c) = r0 - 1;
        cnd_18a894 = r0 == 1;
        r0 = r0 - 1;
        if (cnd_18a894) goto L_18ab78;
        goto L_18aff4;
    }
    t2 = *G<u32>(r6 + 0x244);
    r0 = t2;
    if (t2 == 0) goto L_18aff4;
    *G<u32>(r6 + 0x244) = r0 - 1;
    cnd_18a8b0 = r0 != 1;
    r0 = r0 - 1;
    if (cnd_18a8b0) goto L_18aff4;
    t3 = *G<u32>(r11);
    r0 = t3;
    if (t3 == 0) goto L_18a92c;
    t4 = *G<u32>(r6 + 0x26c);
    fl_18a8c8a = t4;
    fl_18a8c8b = 0x9cd;
    r1 = t4;
    r2 = t4 - 0x9cd;
    if (t4 == 0x9cd) goto L_18a9c8;
    if ((s32)fl_18a8c8a > (s32)fl_18a8c8b) goto L_18a9bc;
    if (r1 == 0) goto L_18a910;
    r2 = r1 - 0x9cc;
    if ((r1 - 0x800) == 0x1cc) goto L_18a9c8;
L_18a8f4:
    *G<float>(fr + 0) = *G<float>(r6 + 0x2e4);
    *G<u32>(fr + 4) = 0;
    t6 = *G<u32>(r6 + 0x294);
    t8 = (u32)sub_1D5278(r0, r1, t6, *G<u32>(r6 + 0x2bc), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t9 = xr.r1;
    r2 = 0;
    r6 = r6 + 0x294;
    r3 = 0;
    r0 = t8;
    r1 = t9;
    r14 = 0;
L_18a910:
    t10 = *G<u16>(r7 + 0xba);
    r0 = t10;
    if (t10 == r8) {
        t11 = *G<u16>(r7 + 0xb8);
        t13 = (u32)sub_27E1DC(*G<u32>(r11), t11 & 0xff, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_18a92c:
    t14 = *G<u16>(r7 + 0xba);
    t15 = *G<float>(r5 + 0x1c0);
    t16 = *G<u32>(r11);
    t17 = ((t14 != r8) ? (t15 + ((t14 == r8) ? 0.6666666865348816f : 100.0f)) : ((t14 == r8) ? (t15 * ((t14 == r8) ? 0.6666666865348816f : 100.0f)) : f20));
    r0 = t14;
    f0 = ((t14 == r8) ? 0.6666666865348816f : 100.0f);
    f1 = t15;
    r12 = t16;
    f20 = t17;
    if (t16 == 0) goto L_18aff4;
    t19 = *G<u32>(*G<u32>(r5 + 4) + 0x10);
    t20 = *G<float>(t19 + 0x14);
    *G<float>(fr + 0) = t20;
    t21 = *G<float>(t19 + 0x18);
    *G<float>(fr + 4) = t21;
    *G<u32>(fr + 8) = *G<u32>(t19 + 0x1c);
    t23 = *G<u32>(r5 + 0x30c);
    t24 = *G<u32>(t23 + (r9 + (r4 << 3)));
    r0 = r9 + (r4 << 3);
    f0 = t20;
    f1 = t21;
    r3 = t23;
    r2 = t24;
    if ((t24 & 0x80) == 0) goto L_18aa00;
    if ((r2 & 0x100) == 0) goto L_18aafc;
    *G<float>(fr + 4) = *G<float>(r5 + 0x1c4) - f18;
    t27 = (u32)sub_1D51DC(r12, *G<u16>(r7 + 0x80), fr + 0, 0, f20, f1, 0, 0, f2, f3);
    r2 = 0;
    r0 = t27;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_18aff4;
L_18a9bc:
    if ((r2 != 1) && (r2 != 2)) goto L_18a8f4;
L_18a9c8:
    t28 = (u32)sub_1D515C(r0);
    *G<u32>(fr + 0) = *G<u32>(r6 + 0x2e4);
    *G<u32>(fr + 4) = 0;
    t30 = *G<u32>(r6 + 0x26c);
    t31 = *G<u32>(r11);
    t32 = *G<u32>(r6 + 0x294);
    t34 = (u32)sub_1D50CC(t31, t30, t32, *G<u32>(r6 + 0x2bc), 0.05000000074505806f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = t34;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 0.05000000074505806f;
    r6 = r6 + 0x294;
    goto L_18a910;
L_18aa00:
    t35 = *G<float>(r5 + 0x1c4);
    *G<float>(fr + 4) = (f1 + t35) + 20.0f;
    t36 = *G<u32>(r5 + 0x30c);
    t37 = *G<u32>(t36 + r0);
    f2 = t35;
    f3 = 20.0f;
    f1 = (f1 + t35) + 20.0f;
    r2 = t36;
    r1 = t37;
    if ((t37 & 0x4000000) != 0) {
        t38 = *G<u16>(r2 + (r4 << 3));
        r0 = t38;
        if (t38 == 0) goto L_18aff4;
        t39 = (u32)sub_27E1F8(r12);
        t41 = *G<u16>(*G<u32>(r5 + 0x30c) + (r4 << 3));
        t43 = (u32)sub_28103C(*G<u32>(r11), t41, fr + 0, 0, f20, 0.0f, 0, 0, f2, f3);
        r0 = t43;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_18aff4;
    }
    t44 = *G<u16>(r2 + (r4 << 3));
    r6 = r2 + (r4 << 3);
    r3 = t44;
    if (t44 == 0) {
        if ((r1 & 1) != 0) goto L_18aff4;
        if ((r1 & 2) == 0) goto L_18aff4;
        if ((r1 & 0x40) != 0) goto L_18aff4;
    }
    f2 = f16;
    if ((r1 & 0x2000000) != 0) {
        t45 = (u32)(s32)*G<s8>(0x2d0108 + r4);
        *G<float>(fr + 0) = f0 + (float)(s32)t45 * 2.0f;
        t46 = (u32)(s32)*G<s8>(0x2d0112 + r4);
        r1 = t46;
        f2 = (float)(s32)t46 * f19;
        f1 = (float)(s32)t45;
        f0 = (float)(s32)t46;
    }
    t47 = *G<u32>(r2 + r0);
    t49 = (u32)sub_27FB6C(r12, *G<u16>(r6), fr + 0, (((t47 & 0xc) == 0) ? 0 : (((t47 & 0xc) != 0) ? 1 : r3)), f2, f20, 0, 0, f2, f3);
    r0 = t49;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    goto L_18aff4;
L_18aafc:
    t50 = *G<u16>(r3 + (r4 << 3));
    r0 = t50;
    if (t50 == 0) goto L_18aff4;
    *G<float>(fr + 4) = *G<float>(r5 + 0x1c4) - f18;
    t54 = (u32)sub_1D51DC(r12, *G<u16>(*G<u32>(r5 + 0x30c) + (r4 << 3)), fr + 0, 0, f20, f1, 0, 0, f2, f3);
    r2 = 0;
    r0 = t54;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_18aff4;
L_18ab78:
    t55 = *G<u32>(r5 + 0x30c);
    t56 = *G<u32>(t55 + (r9 + (r4 << 3)));
    r1 = t55;
    r6 = r9 + (r4 << 3);
    r0 = t56;
    if ((t56 & 0x80) != 0) {
        if ((r0 & 0x100) == 0) goto L_18af84;
        t57 = (u32)sub_1E4360(r5, 1, 1, 0, 0.0f, f1, 0, 0, f2, f3);
        t58 = *G<u16>(r7 + 0xba);
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t58;
        r14 = 0;
        if (t58 != r8) goto L_18af68;
        *G<u8>(r5 + 0x217) = 1;
        *G<u8>(r5 + 0x21a) = 0;
        *G<u8>(r5 + 0x1cf) = 6;
        t59 = *G<u16>(r7 + 0xb8);
        t61 = (u32)sub_14EC48(*G<u32>(0x2ef478) + 0x48, t59 & 0xff);
        r2 = 0;
        r1 = 0;
        r0 = t61;
        r3 = 0;
        r14 = 0;
        goto L_18afcc;
    }
    cnd_18abf0 = (r0 & 0x100) == 0;
    r0 = r0 & 0x4000000;
    if (!(cnd_18abf0)) {
        if (r0 != 0) goto L_18afcc;
        t62 = (u32)(s32)*G<s16>(r7 + 0x82);
        r0 = t62;
        if ((s32)t62 > (s32)0) goto L_18ae08;
        t63 = (u32)sub_1D5478(r5, 1);
        *G<u32>(fr + 4) = t63;
        t64 = *G<u32>(fr + 0xc);
        t65 = *G<u16>(t64 + 0xa0);
        fl_18ac10a = t65;
        fl_18ac10b = 0;
        r1 = t65;
        r0 = t64;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t65 != 0) {
            t66 = *G<u32>(0x2ec8d0);
            *G<u32>(fr + 0) = t66 + 0x620;
            r0 = t66 + 0x620;
            if ((s32)fl_18ac10a >= (s32)fl_18ac10b) {
                t68 = *G<u32>(*G<u32>(r0 + 4));
                r0 = t68;
                if (t68 > r1) goto L_18ac5c;
            }
            r1 = 0xffffffff;
            goto L_18ac70;
        L_18ac5c:
            *G<u32>(*G<u32>(fr + 0) + 0xc) = r1;
            t70 = *G<u32>(fr + 0);
            *G<u8>(t70 + 0x14) = 1;
            r2 = t70;
            r0 = 1;
        L_18ac70:
            t72 = (u32)HAND(Cursor_ElementAddr(*G<u32>(fr + 0), r1));
            t73 = *G<u32>(fr + 0);
            *G<u32>(t73 + 0x10) = t72;
            t74 = *G<u8>(t72 + 0xa);
            r0 = t74;
            r1 = t73;
            r2 = 0;
            r14 = 0;
            if (t74 == 0x14) goto L_18acb8;
        }
        t76 = (u32)sub_1E4360(r5, 3, 1, (u32)(u16)*G<u32>(fr + 4), 0.0f, f1, 0, 0, f2, f3);
        t78 = *G<u32>(*G<u32>(r5 + 0x30c) + r6);
        r0 = t78;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if ((t78 & 0x4000000) != 0) goto L_18ad14;
        goto L_18ad00;
    L_18acb8:
        t80 = *G<u32>(*G<u32>(r5 + 0x30c) + r6);
        r0 = t80;
        if ((t80 & 0x4000000) == 0) {
            t81 = (u32)sub_1E4360(r5, 1, 1, 0, 0.0f, f1, 0, 0, f2, f3);
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t81;
            r14 = 0;
        }
        t83 = (u32)sub_1E4360(r5, 3, 0, (u32)(u16)*G<u32>(fr + 4), 0.0f, f1, 0, 0, f2, f3);
        r0 = t83;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        goto L_18ad2c;
    L_18ad00:
        t84 = (u32)sub_1E4360(r5, 1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t84;
        r14 = 0;
    L_18ad14:
        t86 = (u32)sub_1E4360(r5, 4, 1, (u32)(u16)*G<u32>(fr + 4), 0.0f, f1, 0, 0, f2, f3);
        r0 = t86;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    L_18ad2c:
        t88 = *G<u32>(*G<u32>(r5 + 0x30c) + r6);
        r0 = t88;
        if ((t88 & 0x4000000) == 0) {
            if ((r0 & 4) != 0) {
                t89 = *G<u16>(r7 + 0xba);
                t90 = (u32)sub_1F3198(((t89 != r8) ? 0x6f : ((t89 == r8) ? 0x70 : t89)), 0, r2, 0, f0, f1, 0, 0, f2, f3);
                t91 = xr.r1;
                r0 = t90;
                r1 = t91;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t93 = *G<u16>(*G<u32>(fr + 0x10) + 0xa6);
        if (t93 == 0x104) { *G<u8>(r5 + 0x1cc) = ((t93 == 0x104) ? 0 : t93); }
        r0 = ((t93 == 0x104) ? 0 : t93);
        if (t93 == 0x104) goto L_18aff4;
        t94 = *G<u16>(r7 + 0xba);
        r0 = *G<u32>(r5 + 4);
        if (t94 == r8) {
            t96 = subf_1D5070(r0, 0xd);
            *G<u8>(r5 + 0x217) = 0xe;
            *G<u8>(r5 + 0x21a) = 0;
            *G<u8>(r5 + 0x1cf) = 6;
            t97 = *G<u16>(r7 + 0xb8);
            t99 = (u32)sub_14EBEC(*G<u32>(0x2ef478) + 0x48, t97 & 0xff);
            r1 = 0;
            r0 = t99;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t96;
            goto L_18aff4;
        }
        t100 = subf_1D5070(r0, 0x2f);
        t101 = *G<float>(fr + 4);
        t104 = vcallx(r5, 6, 0, 7, *G<u32>(*G<u32>(r5) + 0x18), (t100 + (float)(s32)f2u(t101) * f17) * f17, (float)(s32)f2u(t101), *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        t145 = xr.s3;
        t144 = xr.s2;
        t143 = xr.s1;
        t142 = xr.s0;
        *G<u8>(r5 + 0x310) = 0;
        r1 = 0;
        r0 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t142;
        f1 = t143;
        f2 = t144;
        f3 = t145;
        goto L_18afcc;
    }
    if (r0 != 0) goto L_18afcc;
L_18ae08:
    t105 = *G<u16>(r1 + (r4 << 3));
    *G<u32>(fr + 0) = 0;
    r0 = 0;
    r1 = t105;
    if (t105 != 0) {
        t106 = (u32)sub_1E4360(r5, 1, 1, 0, 0.0f, f1, 0, 0, f2, f3);
        t107 = (u32)sub_1D5478(r5, 1);
        t108 = (u32)sub_1E4360(r5, 4, 1, (u32)(u16)t107, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = 1;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = 1;
        r14 = 0;
    }
    t110 = *G<u32>(*G<u32>(r5 + 0x30c) + r6);
    r0 = t110;
    if ((t110 & 4) != 0) {
        t111 = *G<u16>(r7 + 0xba);
        t112 = (u32)sub_1F3198(((t111 != r8) ? 0x6f : ((t111 == r8) ? 0x70 : t111)), 0, r2, 0, f0, f1, 0, 0, f2, f3);
        t113 = xr.r1;
        r0 = t112;
        r1 = t113;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t115 = *G<u32>(*G<u32>(r5 + 0x30c) + r6);
    r0 = t115;
    if ((t115 & 1) != 0) {
        t116 = (u32)sub_1F3198(0x71, 0, r2, 0, f0, f1, 0, 0, f2, f3);
        t117 = xr.r1;
        t118 = *G<u16>(r7 + 0xba);
        r0 = t118;
        r1 = t117;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t118 != r8) goto L_18aefc;
        t119 = (u32)sub_1E4D30(r5, 0x13, 0, 6, 0.0f, 0.0f, 0, 0, f2, f3);
        t120 = xr.r1;
        r3 = 0;
        r2 = 0;
        r1 = t120;
        r0 = t119;
        r14 = 0;
    } else {
        if ((r0 & 2) != 0) {
            if ((r0 & 0x60) != 0) {
                t121 = (u32)sub_1E4360(r5, 1, 1, 0, 0.0f, f1, 0, 0, f2, f3);
                r2 = 0;
                r3 = 0;
                r1 = 0;
                r0 = t121;
                r14 = 0;
            } else {
                t122 = (u32)sub_1F3198(0x71, 0, r2, 0, f0, f1, 0, 0, f2, f3);
                t123 = xr.r1;
                r0 = t122;
                r1 = t123;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_18aefc:
    t125 = *G<u32>(*G<u32>(r5 + 0x30c) + r6);
    r0 = t125;
    if ((t125 & 0x7c00) != 0) {
        t126 = *G<u32>(fr + 0);
        r1 = t126;
        if (t126 == 0) {
            if ((r0 & 0x780000) != 0) {
                t127 = (u32)sub_1E4360(r5, 1, 1, 0, 0.0f, f1, 0, 0, f2, f3);
                r2 = 0;
                r3 = 0;
                r1 = 0;
                r0 = t127;
                r14 = 0;
            }
        }
    }
    t128 = *G<u32>(r5 + 0x30c);
    t129 = *G<u16>(t128 + (r10 + (r4 << 3)));
    r1 = t128;
    r0 = t129;
    if (t129 == 0) goto L_18aff4;
L_18af48:
    t130 = (u32)sub_1E4360(r5, 1, 1, 0, 0.0f, f1, 0, 0, f2, f3);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t130;
    r14 = 0;
    goto L_18afcc;
L_18af68:
    *G<u8>(r5 + 0x217) = 0x26;
    *G<u8>(r5 + 0x21a) = 0;
    *G<u8>(r5 + 0x1cf) = 6;
    r1 = 0x26;
    r2 = 0;
    r0 = 6;
    goto L_18afcc;
L_18af84:
    t131 = *G<u16>(r1 + (r4 << 3));
    r0 = t131;
    if (t131 != 0) {
        t132 = (u32)sub_1E4360(r5, 1, 1, 0, 0.0f, f1, 0, 0, f2, f3);
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t132;
        r14 = 0;
    }
    t134 = *G<u32>(*G<u32>(r5 + 0x30c) + r6);
    if ((t134 & 2) != 0) { t135 = (u32)sub_1F3198((((t134 & 2) != 0) ? 0x71 : t134), 0, r2, 0, f0, f1, 0, 0, f2, f3); }
    if ((t134 & 2) != 0) { t136 = xr.r1; }
    t138 = *G<u32>(*G<u32>(r5 + 0x30c) + r6);
    r0 = t138;
    r1 = (((t134 & 2) != 0) ? t136 : r1);
    if ((t138 & 0x7c00) != 0) goto L_18af48;
L_18afcc:
    t140 = *G<u16>(*G<u32>(r5 + 0x30c) + (r10 + (r4 << 3)));
    r0 = t140;
    r1 = r10 + (r4 << 3);
    if (t140 == 4) {
        t141 = (u32)sub_1E4360(r5, 1, 1, 0, 0.0f, f1, 0, 0, f2, f3);
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t141;
        r14 = 0;
    }
L_18aff4:
    cnd_18aff4 = (s32)(r4 + 1) < (s32)0xa;
    r4 = r4 + 1;
    if (cnd_18aff4) goto L_18a884;
    return r0;
}

// 0x18be30: machine-generated draft
// not decompiled yet: sub_1D4CB0, sub_1D4D20, sub_1D4D38, sub_1D4D74, sub_1DBE18, sub_1E6114, sub_1E61E8, sub_1E61F8, sub_1E6208, sub_1E6CBC, sub_20DCD8
GFUNC(0x18be30, u32, sub_18BE30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t27{}, t29{}, t3{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t5{}, t7{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 16) = r0;
    *G<u32>(fr + 20) = r1;
    *G<u32>(fr + 24) = r2;
    *G<u8>(r2) = 0;
    t1 = *G<u8>(r0 + 4);
    r4 = r0;
    r7 = 0;
    r5 = r2;
    r0 = t1;
    if (t1 == 0) goto L_18bfdc;
    *G<u32>(fr + 8) = 2;
    *G<u32>(fr + 0xc) = r7;
    *G<u32>(fr + 4) = 2;
    *G<u32>(fr + 0) = 1;
    t2 = (u32)sub_1E6208(0x1e6, 7, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r6 = 2;
    r9 = 1;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t2;
    r14 = 0;
    r10 = 0x2ef830;
    r11 = 0x2ef758;
L_18be84:
    t3 = (u32)sub_1E61F8();
    r0 = t3;
    r14 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_1E61E8();
        r0 = t4;
        r14 = 0;
        r8 = 0x2ec9c0;
        if (t4 == 0) goto L_18c050;
        t5 = *G<u32>(fr + 0x14);
        *G<u8>(r5) = r9;
        r0 = t5;
        if (t5 != 0) goto L_18bf28;
    } else {
        t7 = (u32)sub_1E6CBC(*G<u32>(r10), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t9 = (u32)sub_20DCD8(*G<u32>(r11));
        t10 = xr.r1;
        r0 = t9;
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_18be84;
    }
    t11 = (u32)sub_1E6114(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 8) = r6;
    *G<u32>(fr + 0xc) = r7;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 0) = r7;
    t12 = (u32)sub_1E6208(0x1e7, 7, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_18bf04:
    t13 = (u32)sub_1E61F8();
    r0 = t13;
    r14 = 0;
    if (t13 == 0) goto L_18bfe4;
    t14 = (u32)sub_1E61E8();
    r0 = t14;
    r14 = 0;
    if (t14 == 0) goto L_18c004;
L_18bf28:
    *G<u8>(r8) = r9;
    t15 = (u32)sub_1E6114(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 8) = r6;
    *G<u32>(fr + 0xc) = r7;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 0) = r9;
    t16 = (u32)sub_1E6208(0x1e9, 5, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t17 = (u32)sub_1D4D74(fr + 0, 0x18bc10, r4, 0x1000);
    t18 = (u32)sub_1D4D38(fr + 0);
    t19 = (u32)(s32)*G<s8>(r4 + 5);
    t20 = (u32)sub_1D4D20(fr + 0);
    t21 = (u32)sub_1E6114(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t22 = *G<u8>(r4 + 4);
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t19;
    if (t22 != 0) {
        t24 = (u32)sub_1DBE18(*G<u32>(r8 + 4), 0, 0, 0, f0, f1);
        *G<u8>(r4 + 4) = r7;
        r0 = t24;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t25 = *G<u32>(r8 + 0x10);
    t27 = (u32)sub_1D4CB0(t25, *G<u32>(r8 + 0x14));
    *G<u32>(r4) = t27;
    *G<u8>(r8) = r7;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 0) = r9;
    r0 = t27;
    r1 = 2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 == 0) goto L_18c0b0;
    *G<u32>(fr + 8) = r6;
    *G<u32>(fr + 0xc) = r7;
    t29 = (u32)sub_1E6208(r1 + 0x1e8, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_18bfdc:
    return r0;
L_18bfe4:
    t31 = (u32)sub_1E6CBC(*G<u32>(r10), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t33 = (u32)sub_20DCD8(*G<u32>(r11));
    t34 = xr.r1;
    r0 = t33;
    r1 = t34;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_18bf04;
L_18c004:
    *G<u32>(fr + 8) = r6;
    *G<u32>(fr + 0xc) = r7;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 0) = r9;
    t35 = (u32)sub_1E6208(0x1e8, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u8>(r5) = t35;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t35;
    r14 = 0;
    if (t35 == 0) goto L_18c0a4;
    t36 = *G<u8>(r4 + 4);
    r0 = t36;
    if (t36 != 0) goto L_18c090;
L_18c03c:
    t37 = *G<u32>(r8 + 0x10);
    t39 = (u32)sub_1D4CB0(t37, *G<u32>(r8 + 0x14));
    t40 = xr.r1;
    *G<u32>(r4) = t39;
    r0 = t39;
    r1 = t40;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_18c0a4;
L_18c050:
    t41 = (u32)sub_1E6114(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 8) = r6;
    *G<u32>(fr + 0xc) = r7;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 0) = r9;
    t42 = (u32)sub_1E6208(0x1e8, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u8>(r5) = t42;
    r0 = t42;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t42 == 0) goto L_18c0a4;
    t43 = *G<u8>(r4 + 4);
    r0 = t43;
    if (t43 == 0) goto L_18c03c;
L_18c090:
    t45 = (u32)sub_1DBE18(*G<u32>(r8 + 4), 0, 0, 0, f0, f1);
    *G<u8>(r4 + 4) = r7;
    r0 = t45;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_18c03c;
L_18c0a4:
    return 0;
L_18c0b0:
    *G<u32>(fr + 8) = r6;
    *G<u32>(fr + 0xc) = r7;
    t46 = (u32)sub_1E6208(0x1eb, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return 0;
}

// 0x18c0d8: machine-generated draft
// not decompiled yet: sub_1D4C1C, sub_1D4CB0, sub_1E6208
GFUNC(0x18c0d8, u32, sub_18C0D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r11{}, r14{};
    u32 t1{}, t10{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool fc_18c0d8_eq{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x2ec9c4);
    t2 = *G<u32>(0x2ec9d0);
    t4 = (u32)sub_1D4C1C(t1, 0, t2, *G<u32>(0x2ec9d4));
    t5 = xr.r1;
    *G<u32>((fc_18c0d8_eq ? (r0 & ror32(r11, 3)) : r0)) = t4;
    r4 = (fc_18c0d8_eq ? (r0 & ror32(r11, 3)) : r0);
    r6 = 0x2ec9c0;
    r2 = 0;
    r3 = 0;
    r1 = t5;
    r14 = 0;
    r5 = t4;
    r0 = t4 & 0x80000000;
    if (((s32)(t4 & 0x80000000) < 0)) {
        r0 = (r5 & 0x3fc00) >> 0xa;
        if (((r5 & 0x3fc00) >> 0xa) == 0x11) {
            r0 = (r5 << 0x16) >> 0x16;
            if ((s32)((r5 << 0x16) >> 0x16) >= (s32)0x64) {
                if ((s32)r0 <= (s32)0xb3) goto L_18c16c;
            }
        }
        *G<u32>(fr + 0) = 1;
        *G<u32>(fr + 8) = 2;
        *G<u32>(fr + 0xc) = 0;
        *G<u32>(fr + 4) = 2;
        t6 = (u32)sub_1E6208(0x1eb, 2, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t7 = *G<u32>(r6 + 0x10);
        t9 = (u32)sub_1D4CB0(t7, *G<u32>(r6 + 0x14));
        t10 = xr.r1;
        *G<u32>(r4) = t9;
        r1 = t10;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_18c16c:
    *G<u8>(r4 + 4) = (r5 >> 0x1f) ^ 1;
    return (r5 >> 0x1f) ^ 1;
}

// 0x18c2b0: machine-generated draft
// not decompiled yet: sub_167578
GFUNC(0x18c2b0, u32, sub_18C2B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{};
    bool cnd_18c2c0{};
    r5 = r0;
    r6 = r1;
    r4 = 0;
L_18c2c0:
    t1 = (u32)sub_167578(r5 + (((r4 << 5) - (r4 + (r4 << 1))) << 2), r6, 0, r3, f0, f1, 0, 0, f2, f3);
    cnd_18c2c0 = (s32)(r4 + 1) < (s32)2;
    r1 = 0;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_18c2c0) goto L_18c2c0;
    return r0;
}

// 0x18dd84: machine-generated draft
// not decompiled yet: sub_12B420, sub_1D4344, sub_1DF044, sub_1ECB78, sub_28C1C8, sub_28C874
GFUNC(0x18dd84, u32, sub_18DD84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t21{}, t23{}, t24{}, t26{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_18ddb0{}, cnd_18ddc0{}, cnd_18de1c{};
    t2 = (u32)sub_1D4344(*G<u32>(0x2efa88), 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t3 = *G<u16>(r0 + 4);
    r4 = ((t3 == 3) ? 0xfff0 : 0);
    r1 = 0;
    r8 = 0x2efa88;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t3;
    if (t3 != 3) {
        cnd_18ddb0 = r5 == 5;
        r4 = ((r5 == 5) ? 0xff0f : r4);
        r5 = ((r5 == 5) ? 3 : r5);
        if (!(cnd_18ddb0)) {
            cnd_18ddc0 = r5 == 7;
            r4 = ((r5 == 7) ? 0xf0ff : r4);
            r5 = ((r5 == 7) ? 3 : r5);
            if (!(cnd_18ddc0)) {
                r4 = ((r5 == 9) ? 0xfff : r4);
                r5 = ((r5 == 9) ? 3 : r5);
            }
        }
    }
    t4 = *G<u32>(0x2ec8d0);
    t6 = *G<u32>(*G<u32>(t4 + 0x2a4));
    if (t6 > r5) { *G<u32>(t4 + 0x2ac) = r5; }
    if (t6 > r5) { *G<u8>(t4 + 0x2b4) = 1; }
    t7 = (u32)HAND(Cursor_ElementAddr(t4 + 0x2a0, ((t6 <= r5) ? 0xffffffff : r5)));
    *G<u32>(t4 + 0x2b0) = t7;
    r10 = 0x2ec8d0;
    r1 = 0;
    r9 = 1;
    r0 = t7;
    r7 = t4 + 0x2a0;
    r2 = 0;
    r14 = 0;
    r6 = t7;
    if (t7 != 0) {
        t8 = *G<u32>(r6 + 4);
        if ((t8 & 3) != 0) { t9 = *G<u8>(r6 + 8); }
        cnd_18de1c = ((t8 & 3) == 0) || ((((t8 & 3) != 0) ? t9 : r1) == 0);
        r0 = t8;
        r1 = (((t8 & 3) != 0) ? t9 : r1);
        if (!(cnd_18de1c)) {
            t10 = *G<u32>(r10);
            t12 = *G<u32>(*G<u32>(t10 + 0x2c0));
            if (t12 > r1) { *G<u32>(t10 + 0x2c8) = r1; }
            if (t12 > r1) { *G<u8>(t10 + 0x2d0) = r9; }
            t13 = (u32)HAND(Cursor_ElementAddr(t10 + 0x2bc, ((t12 <= r1) ? 0xffffffff : r1)));
            *G<u32>(t10 + 0x2cc) = t13;
            t14 = *G<u32>(r6 + 4);
            t15 = *G<u32>(t13);
            t17 = (u32)sub_28C1C8(*G<u32>(r8), t14 & 3);
            r0 = t17;
            r7 = t15;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r6 = t14 & 3;
            if (t17 != 0) {
                t19 = (u32)sub_1ECB78(*G<u32>(r8), 0, r6);
                r0 = t19;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            t21 = (u32)sub_28C874(*G<u32>(r8), r7, r6, 0, f0, f1, 0, 0, f2, f3);
            r0 = t21;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t23 = (u32)sub_12B420(*G<u32>(r8), r5, r2, 0, f0, f1, 0, 0, f2, f3);
    t24 = xr.r1;
    r0 = t23;
    r1 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r4 != 0) {
        t26 = (u32)sub_1DF044(*G<u32>(r8), r5, r4, 1, f0, f1, 0, 0, f2, f3);
        return sub_1DF044(*G<u32>(r8), r5, ~r4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    }
    return r0;
}

// 0x18e104: machine-generated draft
// not decompiled yet: sub_1DECE4, sub_1EE55C, sub_1EED8C
GFUNC(0x18e104, u32, sub_18E104, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t29{}, t30{}, t31{};
    bool cnd_18e180{}, cnd_18e190{}, cnd_18e254{}, cnd_18e264{};
    t1 = *G<u16>(r0 + 0x2408);
    r6 = r0 + 8;
    r8 = r0 + 0x2408;
    r7 = r1;
    r0 = t1;
    if (t1 != 0) {
        r11 = 0xffff;
        r5 = 0;
        r4 = 0;
    L_18e134:
        t2 = *G<u16>(r6 + ((r4 + (r4 << 3)) << 2));
        r0 = r6 + ((r4 + (r4 << 3)) << 2);
        r1 = t2;
        if (t2 != 0) {
            t3 = *G<u8>(r0 + 0x22);
            r1 = t3;
            if (t3 == r7) {
                t4 = *G<u16>(r0 + 0x20);
                r1 = t4;
                if (t4 == r11) {
                    t5 = *G<u32>(r0 + 4);
                    t6 = *G<u32>(r0 + 8);
                    t7 = *G<u16>(t5 + 4);
                    r1 = t7;
                    r2 = t6;
                    if ((t7 & 1) != 0) {
                        t8 = *G<u16>(r2 + 4);
                        if ((t8 & 1) != 0) { t9 = (u32)sub_1EE55C(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
                        r1 = t8;
                        r0 = (((t8 & 1) != 0) ? t9 : r0);
                    }
                    t10 = *G<u16>(r8);
                    cnd_18e180 = (s32)t10 <= (s32)(r5 + 1);
                    r0 = t10;
                    r5 = r5 + 1;
                    if (cnd_18e180) goto L_18e1a0;
                }
            }
        }
        cnd_18e190 = (u32)(u16)(r4 + 1) < 0x100;
        r0 = r4 + 1;
        r4 = (u32)(u16)(r4 + 1);
        if (cnd_18e190) goto L_18e134;
    L_18e1a0:
        r9 = 0;
        r4 = 0;
    L_18e1a8:
        t11 = *G<u16>(r6 + ((r4 + (r4 << 3)) << 2));
        r0 = t11;
        r5 = r6 + ((r4 + (r4 << 3)) << 2);
        if (t11 != 0) {
            t12 = *G<u8>(r5 + 0x22);
            r0 = t12;
            if (t12 == r7) {
                t13 = *G<u16>(r5 + 0x20);
                r0 = t13;
                if (t13 != r11) {
                    t14 = *G<u32>(r5 + 4);
                    t15 = *G<u32>(r5 + 8);
                    t16 = *G<u16>(t14 + 4);
                    r1 = t16;
                    r10 = t15;
                    if ((t16 & 1) != 0) {
                        t17 = *G<u16>(r10 + 4);
                        r1 = t17;
                        if ((t17 & 1) != 0) {
                            t18 = *G<u16>(r6 + ((r0 + (r0 << 3)) << 2));
                            r0 = r6 + ((r0 + (r0 << 3)) << 2);
                            r1 = t18;
                            if (t18 != 0) {
                                t21 = (u32)sub_1DECE4(r10, *G<u32>(*G<u32>(r0 + 8) + 0x120));
                                t22 = *G<u16>(r5);
                                r0 = t22;
                                r1 = 0;
                                r2 = 0;
                                r14 = 0;
                                if ((t22 & 0x100) != 0) {
                                    t23 = *G<u32>(r5 + 0x18);
                                    t25 = fcall(t23, r5, *G<u32>(r5 + 0x1c), t23, r3);
                                    t31 = xr.s3;
                                    t30 = xr.s1;
                                    t29 = xr.s0;
                                    r2 = 0;
                                    r1 = 0;
                                    r0 = t25;
                                    r3 = 0;
                                    r14 = 0;
                                    f0 = t29;
                                    f1 = t30;
                                    f3 = t31;
                                }
                                t26 = (u32)sub_1EED8C(r10, 0, r2, r3, f0, f1, 0, 0, 0.0f, f3);
                                r1 = 0;
                                r0 = t26;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                            } else {
                                t27 = (u32)sub_1EE55C(r5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                                r0 = t27;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                            }
                            t28 = *G<u16>(r8);
                            cnd_18e254 = (s32)t28 <= (s32)(r9 + 1);
                            r0 = t28;
                            r9 = r9 + 1;
                            if (cnd_18e254) goto L_18e274;
                        }
                    }
                }
            }
        }
        cnd_18e264 = (u32)(u16)(r4 + 1) < 0x100;
        r0 = r4 + 1;
        r4 = (u32)(u16)(r4 + 1);
        if (cnd_18e264) goto L_18e1a8;
    }
L_18e274:
    return r0;
}

// 0x18f754: machine-generated draft
// not decompiled yet: sub_18F678, sub_1D3F2C, sub_1D6C74, sub_1DBC30, sub_1FB064, sub_1FB070, sub_1FFBD8, sub_2054A8, sub_2056E0, sub_20DCD8, sub_2ADA1C
GFUNC(0x18f754, u32, sub_18F754, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t45{}, t46{}, t49{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t65{}, t66{}, t7{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x48);
    r4 = r0;
    r7 = r3;
    r9 = r1;
    r10 = r2;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_2056E0(r0);
        r0 = t2;
        r1 = 0;
        r14 = 0;
        if (t2 != 0) {
            t4 = (u32)sub_1DBC30(*G<u32>(r4 + 0x48), 7, 0, r3, f0, f1, 0, 0, f2, f3);
            t6 = (u32)sub_2054A8(*G<u32>(r4 + 0x48), 0);
            t7 = xr.r1;
            r0 = t6;
            r2 = 0;
            r1 = t7;
            r3 = 0;
            r14 = 0;
        }
    }
    t9 = (u32)sub_18F678(*G<u32>(r4 + 0x44) + 0x364, 1, 0, r3, f0, f1);
    t10 = *G<u32>(r4 + 0x50);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 != 0) {
        t11 = *G<u8>(r4 + 0x5c);
        r0 = t11;
        r5 = (((t11 & 2) != 0) ? 1 : r5);
        if ((t11 & 2) != 0) goto L_18f7cc;
    }
    r5 = 0;
L_18f7cc:
    *G<u8>(r4 + 0x56) = 0;
    *G<u8>(r4 + 0x57) = 0;
    *G<u8>(r4 + 0x5b) = 0;
    *G<u8>(r4 + 0x58) = 0;
    r8 = 0;
    r6 = 0;
    if (r5 != 0) {
        t12 = *G<u32>(r4 + 0x40);
        t13 = (u32)sub_1FFBD8(t12, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t14 = *G<u32>(r4 + 0x40);
        t15 = *G<u16>(t12 + 0x44);
        t16 = *G<u16>(t14 + 0x2a);
        t17 = (u32)sub_2ADA1C(t14);
        *G<u8>(r4 + 0x58) = t17;
        r6 = t16 + t15;
        r0 = t17;
        r1 = 0;
        r2 = t16;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0) = r5 ^ 1;
    t19 = (u32)sub_1D6C74(*G<u32>(r4 + 0x44), r9, r10, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(r4 + 0x40) = t19;
    t20 = *G<u8>(r4 + 0x54);
    t21 = *G<u8>(t19 + 0x30);
    t22 = (((0xf0 & ((t20 & 0x7f) << 4)) | (t21 & 0xffffff0f)) & 0xfffffff0) | (((0xf0 & ((t20 & 0x7f) << 4)) | (t21 & 0xffffff0f)) >> 4);
    *G<u8>(t19 + 0x30) = t22;
    *G<u32>(*G<u32>(r4 + 0x40) + 4) = r4;
    t24 = (u32)(s32)*G<s8>(r4 + 0x5e);
    if ((s32)t24 < (s32)0) { t25 = *G<u32>(r4 + 0x40); }
    if ((s32)t24 < (s32)0) { *G<u8>((((s32)t24 < (s32)0) ? t25 : t24) + 0xe9) = r8; }
    r0 = (((s32)t24 < (s32)0) ? t25 : t24);
    r3 = t21 & 0xffffff0f;
    r2 = ((0xf0 & ((t20 & 0x7f) << 4)) | (t21 & 0xffffff0f)) & 0xfffffff0;
    r1 = t22;
    r14 = 0;
    r9 = 1;
    if ((s32)t24 >= (s32)0) {
        *G<u8>(*G<u32>(r4 + 0x40) + 0x32) = 0xfe;
        t27 = *G<u32>(r4 + 0x40);
        t28 = *G<u8>(r4 + 0x5e);
        *G<u8>(t27 + 0xe8) = t28;
        *G<u8>(t27 + 0xe9) = r9;
        r0 = t27;
        r1 = t28;
    }
    t29 = *G<u32>(r4 + 0x50);
    r0 = t29;
    if (t29 == 0) {
        t30 = *G<u8>(r4 + 0x5c);
        r0 = t30;
        if ((t30 & 1) != 0) {
            t31 = *G<u8>(r4 + 0x59);
            *G<u8>(r4 + 0x5b) = t31 - 1;
            *G<u8>(r4 + 0x5a) = t31 - 1;
            t32 = *G<u32>(r4 + 0x40);
            t33 = *G<u16>(t32 + 0x28);
            t34 = *G<u16>(t32 + 0x2a);
            t35 = *G<u8>(t32 + 0x2c);
            t37 = (u32)sub_1FB070(*G<u32>(0x2ef850), t35);
            t38 = (u32)sub_1FB064(t37);
            t39 = *G<u32>(r4 + 0x40);
            t40 = *G<u8>(r4 + 0x59);
            t41 = (u32)(s32)*G<s8>(t39 + 0x32);
            *G<u16>(t39 + 0x28) = t33;
            *G<u16>(t39 + 0x2a) = (u32)((s32)(s16)((t40 - 1)) * (s32)(s16)((t38 + t41)) + (s32)t34);
            r0 = t39;
            r5 = t33;
            r6 = t34;
            r1 = (u32)((s32)(s16)((t40 - 1)) * (s32)(s16)((t38 + t41)) + (s32)t34);
            r14 = 0;
            r2 = t40 - 1;
            r3 = t41;
            goto L_18f92c;
        }
    }
    if (r5 == 0) { *G<u8>(r4 + 0x5a) = r8; }
    if (r5 == 0) { *G<u8>(r4 + 0x5b) = r8; }
    if (r5 != 0) {
        *G<u8>(*G<u32>(r4 + 0x40) + 0xf8) = r9;
        t43 = *G<u32>(r4 + 0x40);
        *G<u16>(t43 + 0x2a) = r6;
        r0 = t43;
    }
L_18f92c:
    *G<u8>(r4 + 0x55) = r9;
    if (r7 == 0) goto L_18fa54;
    r7 = 0x2ef758;
    r5 = 2;
    r6 = 3;
L_18f944:
    t44 = *G<u8>(r4 + 0x55);
    r0 = t44;
    if (t44 != 0) {
        if (r0 != 1) {
            if (r0 == 2) goto L_18f9cc;
            if (r0 != 3) goto L_18fa5c;
            goto L_18fa0c;
        }
        t45 = *G<u32>(r4 + 0x50);
        r0 = t45;
        if (t45 != 0) {
            t46 = *G<u8>(r4 + 0x5c);
            r0 = t46;
            if ((t46 & 2) != 0) {
                if ((r0 & 8) == 0) {
                    t49 = vcallx(r4, 3, *G<u32>(*G<u32>(r4) + 0xc), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                    r0 = t49;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t49 == 0) goto L_18fa5c;
                }
                t50 = *G<u8>(r4 + 0x5c);
                *G<u8>(r4 + 0x5c) = t50 & 0xfffffff7;
                *G<u8>(r4 + 0x55) = *G<u8>(r4 + 0x55) + 1;
                t52 = *G<u32>(r4 + 0x40);
                *G<u8>(t52 + 0xf8) = r8;
                r0 = t52;
                r1 = t50 & 0xfffffff7;
                goto L_18fa5c;
            }
        }
        *G<u8>(r4 + 0x55) = r5;
    L_18f9cc:
        t53 = *G<u32>(r4 + 0x40);
        t54 = *G<u8>(t53 + 0x30);
        r0 = t53;
        r1 = t54;
        if ((t54 & 0xf) != 0) {
            t55 = *G<u8>(r0 + 0x41);
            r1 = t55;
            if ((t55 & 0x20) == 0) goto L_18fa5c;
        }
        t56 = *G<u8>(r0 + 0x40);
        r1 = t56;
        if ((t56 & 0xf) != 0) {
            t58 = *G<u16>(*G<u32>(r0 + 0x34));
            r0 = t58;
            if (t58 != 0) goto L_18fa5c;
        }
        *G<u8>(r4 + 0x55) = r6;
        goto L_18fa5c;
    L_18fa0c:
        t59 = *G<u8>(r4 + 0x5c);
        r0 = t59;
        if ((t59 & 2) != 0) {
            t60 = *G<u32>(r4 + 0x50);
            *G<u8>(r4 + 0x55) = r8;
            *G<u32>(r4 + 0x50) = t60 + 1;
            r0 = t60;
            r1 = t60 + 1;
        } else {
            t61 = (u32)sub_1D3F2C(r4, 0, r2, r3, f0, f1);
            r0 = t61;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t61 == 0) goto L_18fa5c;
            t62 = *G<u8>(r4 + 0x5c);
            *G<u8>(r4 + 0x55) = r8;
            *G<u32>(r4 + 0x50) = r8;
            *G<u8>(r4 + 0x5c) = t62 & 0xfffffffe;
            r1 = t62 & 0xfffffffe;
        }
    }
L_18fa54:
    return *G<u32>(r4 + 0x40);
L_18fa5c:
    t65 = (u32)sub_20DCD8(*G<u32>(r7));
    t66 = xr.r1;
    r0 = t65;
    r1 = t66;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_18f944;
}

// 0x18fe6c: machine-generated draft
// not decompiled yet: sub_18FC0C, sub_1D3F2C, sub_1DBC30, sub_2054A8, sub_209970
GFUNC(0x18fe6c, u32, sub_18FE6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r12{}, r14{};
    float f4{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t27{}, t28{}, t3{}, t30{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x57);
    r4 = r0;
    r0 = t1;
    switch (t1) {
        case 0: goto L_18feb4;
        case 1: goto L_18ff94;
        case 2: goto L_18ffe8;
        case 3: goto L_19003c;
        case 4: goto L_190068;
        case 5: goto L_190068;
        case 6: goto L_190068;
        case 7: goto L_190068;
        case 8: goto L_190068;
        case 9: goto L_190068;
        case 10: goto L_18fedc;
        case 11: goto L_18ff68;
    }
    goto L_190068;
L_18feb4:
    t2 = *G<u8>(r4 + 0x5b);
    r0 = ((t2 != 0) ? 0xa : t2);
    if (t2 != 0) goto L_18ffe0;
    t3 = *G<u8>(r4 + 0x5a);
    *G<u8>(r4 + 0x57) = 1;
    *G<u8>(r4 + 0x5b) = t3 + 1;
    r1 = t3 + 1;
    r0 = 1;
    goto L_190068;
L_18fedc:
    t4 = *G<u8>(r4 + 0x5b);
    if (((float)(s32)t4 * 5.0f) == 0.0f) { *G<float>(r4 + 0x28) = (float)(s32)t4; }
    r0 = r4 + 4;
    f2 = (float)(s32)t4 * 5.0f;
    f0 = 0.0f;
    f1 = (float)(s32)t4;
    r2 = r4 + 0x28;
    r1 = 0;
    r3 = 0;
    f3 = (float)(s32)t4;
    if (((float)(s32)t4 * 5.0f) != 0.0f) {
        *G<float>(r0 + 8) = f0;
        *G<float>(r0 + 0xc) = f1;
        *G<float>(r0 + 0x14) = f2;
        *G<float>(r0 + 0x1c) = f0;
        *G<u8>(r0 + 0x20) = r1;
        *G<u32>(r0 + 4) = 1;
        *G<float>(r0 + 0x18) = f0;
        *G<u32>(r0 + 0x10) = r2;
        *G<u8>(r0 + 0x21) = r3;
        f3 = f0;
        f4 = f0;
        r12 = 1;
    }
    *G<u8>(r4 + 0x30) = 1;
    t5 = *G<u8>(r4 + 0x5a);
    t6 = *G<u8>(r4 + 0x5b);
    *G<u8>(r4 + 0x5a) = t5 - t6;
    r1 = t5 - t6;
    r2 = t6;
    r0 = 0xb;
    goto L_18ffe0;
L_18ff68:
    t7 = (u32)sub_18FC0C(r4);
    t8 = *G<u8>(r4 + 0x30);
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 != 0) goto L_190068;
    t9 = *G<u8>(r4 + 0x5a);
    *G<u8>(r4 + 0x57) = 1;
    *G<u8>(r4 + 0x5b) = t9 + 1;
    r0 = t9 + 1;
    r1 = 1;
    goto L_190068;
L_18ff94:
    t10 = *G<u32>(r4 + 0x48);
    r0 = t10;
    if (t10 == 0) goto L_190030;
    t12 = (u32)sub_2054A8(r0, (*G<u8>(r4 + 0x54) & 0x80) >> 7);
    t13 = xr.r1;
    t14 = *G<u8>(r4 + 0x54);
    r1 = t13;
    r0 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t14 & 0x80) == 0) goto L_190030;
    t16 = (u32)sub_209970(*G<u32>(r4 + 0x48), 7, 0, r3, 0.0f, -1.0f, 0, 0, f2, f3);
    r0 = t16;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_190030;
L_18ffe0:
    *G<u8>(r4 + 0x57) = r0;
    goto L_190068;
L_18ffe8:
    t17 = (u32)sub_1D3F2C(r4, 0, r2, r3, f0, f1);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 == 0) goto L_190068;
    t18 = *G<u32>(r4 + 0x38);
    if (t18 != 0) { t19 = *G<u32>(r4 + 0x3c); }
    if (t18 != 0) { t20 = fcall(t18, ((t18 != 0) ? t19 : r0), t18, r2, r3); }
    t21 = *G<u32>(r4 + 0x48);
    r1 = t18;
    r0 = t21;
    if (t21 != 0) {
        t22 = (u32)sub_1DBC30(r0, 7, 0, r3, f0, f1, 0, 0, f2, f3);
        t24 = (u32)sub_2054A8(*G<u32>(r4 + 0x48), 0);
        t25 = xr.r1;
        r2 = 0;
        r1 = t25;
        r0 = t24;
        r3 = 0;
        r14 = 0;
    }
L_190030:
    r0 = *G<u8>(r4 + 0x57) + 1;
    goto L_18ffe0;
L_19003c:
    t27 = *G<u32>(r4);
    t28 = (u32)(s32)*G<s8>(r4 + 0x58);
    t30 = vcallx(r4, 4, t28, *G<u32>(t27 + 0x10), r3, f0, f1, 0, 0, f2, f3);
    r0 = t30;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t30 != 0) {
        *G<u8>(r4 + 0x57) = 0;
        return 1;
    }
L_190068:
    return 0;
}

// 0x191170: machine-generated draft
// not decompiled yet: sub_1DA8C4, sub_200B2C, sub_205580
GFUNC(0x191170, u32, sub_191170, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t7{}, t8{};
    float t1{}, t10{}, t14{}, t6{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<float>(r0 + 0x44);
    *G<u32>(r0 + 0x48) = r1;
    *G<float>(r0 + 0x4c) = (float)(s32)r1 * t1;
    if (r2 != 0) { t2 = *G<u32>(r0 + 0x3c); }
    if ((r2 != 0) && (((r2 != 0) ? t2 : r2) != 0)) { t3 = *G<u32>(r0 + 0x40); }
    if ((r2 != 0) && (((r2 != 0) ? t2 : r2) != 0)) { t4 = fcallx(((r2 != 0) ? t2 : r2), r1, (((r2 != 0) && (((r2 != 0) ? t2 : r2) != 0)) ? t3 : r1), ((r2 != 0) ? t2 : r2), r3, (float)(s32)r1 * t1, t1, 0, 0, f2, f3); }
    t5 = *G<u32>(r0 + 0x30);
    t6 = *G<float>(r0 + 0x4c);
    r4 = r0 + 0x14;
    f0 = (float)(s32)r1 * t1;
    f1 = t1;
    f16 = t6;
    r0 = (((r2 != 0) && (((r2 != 0) ? t2 : r2) != 0)) ? t4 : r1);
    r2 = ((r2 != 0) ? t2 : r2);
    r1 = t5;
    if (t5 != 0) {
        t7 = (u32)sub_200B2C(fr + 0, r1);
        *G<float>(fr + 0) = 0.0f;
        *G<float>(fr + 4) = 0.0f;
        t8 = *G<u8>(r4 + 0x18);
        t9 = *G<float>(r4 + 0x10);
        if (t8 == 0) { *G<float>(fr + 0) = ((t8 == 0) ? (f16 - t9) : t9); }
        t10 = ((t8 != 0) ? (((t8 == 0) ? (f16 - t9) : t9) - f16) : ((t8 == 0) ? (f16 - t9) : t9));
        if (t8 != 0) { *G<float>(fr + 4) = t10; }
        t12 = (u32)sub_205580(*G<u32>(r4 + 0x1c), fr + 0);
        t13 = xr.r1;
        t14 = xr.s0;
        r0 = t12;
        r1 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t14;
    }
    t15 = *G<u32>(r4 + 0x34);
    t16 = *G<u32>(r4 + 0x14);
    t17 = *G<u32>(r4 + 0x20);
    if (t17 != 0) { t18 = (u32)sub_1DA8C4(t17, (((s32)t15 <= (s32)0) ? 0 : (((s32)t15 > (s32)0) ? 1 : r1)), 0, 0, 0.0f, 0.0f, 0, 0, f2, f3); }
    t19 = *G<u32>(r4 + 0x24);
    t20 = ((t19 != 0) ? (((s32)t16 <= (s32)t15) ? 0 : (((s32)t16 > (s32)t15) ? 1 : r5)) : (((s32)t15 <= (s32)0) ? 0 : (((s32)t15 > (s32)0) ? 1 : r1)));
    if (t19 != 0) { t21 = (u32)sub_1DA8C4(t19, t20, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3); }
    *G<u8>(r4 + 0x60) = 0;
    return 0;
}

// 0x191220: machine-generated draft
// not decompiled yet: sub_1DA8C4
GFUNC(0x191220, u32, sub_191220, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{};
    bool fc_191220_gt{}, fc_191220_le{};
    if (r0 != 0) { t1 = (u32)sub_1DA8C4(r0, r1, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3); }
    t2 = *G<u32>(r4 + 0x24);
    if (t2 != 0) { t3 = (u32)sub_1DA8C4(t2, ((t2 != 0) ? (fc_191220_le ? 0 : (fc_191220_gt ? 1 : r5)) : r1), 0, 0, 0.0f, 0.0f, 0, 0, f2, f3); }
    *G<u8>(r4 + 0x60) = 0;
    return 0;
}

// 0x1912f0: machine-generated draft
GFUNC(0x1912f0, u32, sub_1912F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r8{}, r14{};
    u32 t1{};
    bool fc_1912f0_eq{};
    if (fc_1912f0_eq) return fcall(r14 ^ ror32(r0, r8), r0, r1, r2, r3);
    t1 = *G<u32>(r2 + 0x4d0);
    *G<u32>(r2 + 0x4d0) = t1 | r1;
    *G<u32>(r0 + 0x58) = r1;
    r3 = t1 | r1;
    return r0;
}

// 0x1932c0: machine-generated draft
// not decompiled yet: sub_1D2ACC, sub_1D2D20, sub_1D3094, sub_1D3894, sub_1D6FE8, sub_1E4014, sub_1E4058, sub_205580
GFUNC(0x1932c0, u32, sub_1932C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t24{}, t25{}, t27{}, t3{}, t30{}, t31{}, t35{}, t36{}, t40{}, t41{}, t42{}, t44{}, t45{}, t5{}, t50{}, t53{}, t55{}, t56{}, t58{}, t6{}, t61{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t70{}, t72{}, t74{}, t75{}, t76{}, t9{};
    float t32{}, t37{}, t46{}, t57{};
    bool cnd_193554{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0x18b);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        f16 = 160.0f;
        r6 = 1;
        r7 = 0;
        switch (r0) {
            case 0: goto L_1934e4;
            case 1: goto L_193310;
            case 2: goto L_19333c;
            case 3: goto L_19336c;
            case 4: goto L_1933c4;
            case 5: goto L_193458;
            case 6: goto L_19350c;
        }
        goto L_1934e4;
    L_193310:
        t2 = *G<u32>(r4 + 0x1c);
        t3 = *G<u8>(t2 + 0xf4);
        r0 = t2;
        r1 = t3;
        if (t3 != 0) goto L_193600;
        t5 = (u32)sub_1D6FE8(*G<u32>(r0) + 0x1a8);
        r0 = t5;
        r1 = 0;
        r14 = 0;
        if (t5 != 0) goto L_193600;
        goto L_1934e4;
    L_19333c:
        t6 = *G<u32>(r4 + 0x1c);
        t7 = *G<u8>(t6 + 0x1ec);
        r0 = t6 + 0xf8;
        r1 = t7;
        if (t7 != 0) goto L_193600;
        t9 = (u32)sub_1D6FE8(*G<u32>(r0) + 0x1a8);
        r0 = t9;
        r1 = 0;
        r14 = 0;
        if (t9 != 0) goto L_193600;
        goto L_1934e4;
    L_19336c:
        t10 = *G<u32>(r4 + 0x1c);
        t11 = *G<u8>(t10 + 0xf4);
        r0 = t10;
        r1 = t11;
        if (t11 != 0) goto L_193600;
        t13 = (u32)sub_1D6FE8(*G<u32>(r0) + 0x1a8);
        r0 = t13;
        r1 = 0;
        r14 = 0;
        if (t13 != 0) goto L_193600;
        t14 = *G<u32>(r4 + 0x1c);
        t15 = *G<u8>(t14 + 0x1ec);
        r0 = t14 + 0xf8;
        r1 = t15;
        if (t15 != 0) goto L_193600;
        t17 = (u32)sub_1D6FE8(*G<u32>(r0) + 0x1a8);
        r0 = t17;
        r1 = 0;
        r14 = 0;
        if (t17 != 0) goto L_193600;
        goto L_1934e4;
    L_1933c4:
        t18 = *G<u32>(r4 + 0x1c);
        t19 = *G<u8>(t18 + 0xf4);
        r0 = t18;
        r1 = t19;
        if (t19 != 0) goto L_193600;
        t21 = (u32)sub_1D6FE8(*G<u32>(r0) + 0x1a8);
        r0 = t21;
        r1 = 0;
        r14 = 0;
        if (t21 != 0) goto L_193600;
        t24 = (u32)sub_1D6FE8(*G<u32>(*G<u32>(r4 + 0x1c) + 0xf8) + 0x1a8);
        r0 = t24;
        r1 = 0;
        r14 = 0;
        if (t24 != 0) goto L_193600;
        t25 = *G<u32>(r4 + 0x1c);
        t27 = (u32)sub_205580(*G<u32>(t25), t25 + 0xe4);
        *G<u8>(t25 + 0xf4) = r6;
        t30 = *G<u32>(r4 + 0x1c);
        t31 = *G<u32>(t30 + 0x1e0);
        t32 = *G<float>(t30 + 0x1dc);
        *G<u32>(fr + 4) = t31;
        *G<u32>(fr + 8) = *G<u32>(t30 + 0x1e4);
        *G<float>(fr + 0) = t32 + f16;
        t35 = (u32)sub_205580(*G<u32>(t30 + 0xf8), fr + 0);
        t36 = xr.r1;
        t37 = xr.s0;
        *G<u8>(t30 + 0x1ec) = r7;
        r5 = t30 + 0xf8;
        r1 = t36;
        r0 = t35;
        r2 = 0;
        r14 = 0;
        f0 = t37;
        goto L_1934e4;
    L_193458:
        t40 = (u32)sub_1D6FE8(*G<u32>(*G<u32>(r4 + 0x1c)) + 0x1a8);
        r0 = t40;
        r1 = 0;
        r14 = 0;
        if (t40 != 0) goto L_193600;
        t41 = *G<u32>(r4 + 0x1c);
        t42 = *G<u8>(t41 + 0x1ec);
        r0 = t41 + 0xf8;
        r1 = t42;
        if (t42 != 0) goto L_193600;
        t44 = (u32)sub_1D6FE8(*G<u32>(r0) + 0x1a8);
        r0 = t44;
        r1 = 0;
        r14 = 0;
        if (t44 != 0) goto L_193600;
        t45 = *G<u32>(r4 + 0x1c);
        t46 = *G<float>(t45 + 0xe4);
        *G<u32>(fr + 4) = *G<u32>(t45 + 0xe8);
        *G<u32>(fr + 8) = *G<u32>(t45 + 0xec);
        *G<float>(fr + 0) = t46 + f16;
        t50 = (u32)sub_205580(*G<u32>(t45), fr + 0);
        *G<u8>(t45 + 0xf4) = r7;
        t53 = *G<u32>(r4 + 0x1c);
        t55 = (u32)sub_205580(*G<u32>(t53 + 0xf8), t53 + 0x1dc);
        t56 = xr.r1;
        t57 = xr.s0;
        *G<u8>(t53 + 0x1ec) = r6;
        r5 = t53 + 0xf8;
        r1 = t56;
        f0 = t57;
        r0 = t55;
        r2 = 0;
        r14 = 0;
    L_1934e4:
        t58 = *G<u8>(r4 + 0x18b);
        r0 = t58;
        if (t58 == 6) goto L_193600;
        *G<u8>(r4 + 0x18b) = 6;
        return sub_1D3094(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3, 0, 0, 0.0f, f5);
    L_19350c:
        t61 = (u32)sub_1D6FE8(*G<u32>(*G<u32>(r4 + 0x1c)) + 0x1a8);
        r0 = t61;
        r1 = 0;
        r14 = 0;
        if (t61 == 0) {
            t64 = (u32)sub_1D6FE8(*G<u32>(*G<u32>(r4 + 0x1c) + 0xf8) + 0x1a8);
            r0 = t64;
            r1 = 0;
            r14 = 0;
            if (t64 == 0) {
                *G<u8>(r4 + 0x18b) = r7;
                t65 = *G<u8>(r4 + 0x18a);
                r0 = t65;
                if (t65 != 0) {
                    if (r0 == 1) { t66 = (u32)(s32)*G<s16>(r4 + 0x180); }
                    cnd_193554 = r0 == 1;
                    r5 = ((r0 == 1) ? t66 : r5);
                    r0 = r4 + 0x100;
                    if (cnd_193554) goto L_19358c;
                    t67 = (u32)(s32)*G<s16>(r0 + 0x80);
                    t68 = *G<u8>(r4 + 0x188);
                    t70 = (u32)sub_1D3894(r4, t67, *G<u32>(r4 + 0x184), t68, f0, f1, 0, 0, f2, f3);
                    r1 = 0;
                    r3 = 0;
                    r2 = 0;
                    r0 = t70;
                    r14 = 0;
                L_193578:
                    return sub_1D2D20(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3, 0, 0, 0.0f, f5);
                L_19358c:
                    *G<u16>(r0 + 0x78) = r5;
                    t72 = (u32)sub_1E4058(0, (u32)(u16)r5);
                    t74 = (u32)sub_1E4014(0, (u32)(u16)r5);
                    *G<u32>(fr + 0) = 2;
                    t75 = (u32)sub_1D2ACC(r4, 0, r5, t72, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
                    *G<u32>(fr + 0) = 3;
                    t76 = (u32)sub_1D2ACC(r4, 1, r5, t74, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
                    *G<u8>(r4 + 0x18a) = r6;
                    r7 = t74;
                    r1 = 0;
                    r0 = t76;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r8 = t72;
                    goto L_193578;
                }
            }
        }
    }
L_193600:
    return r0;
}

// 0x193a8c: machine-generated draft
// not decompiled yet: sub_12B420, sub_1E0F2C, sub_1E0F90, sub_1E663C, sub_1E6CBC, sub_1E9A50, sub_1EAA14, sub_1EAAAC, sub_1EABF0, sub_1EAD4C, sub_1EAD9C, sub_1EAFE8, sub_1EC930, sub_1F6CE8, sub_1FFBD8, sub_200B2C, sub_2054A8, sub_205580, sub_205AAC, sub_20D8D0, sub_20DCD8, sub_285240, sub_2961AC
GFUNC(0x193a8c, u32, sub_193A8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t100{}, t101{}, t103{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t116{}, t118{}, t119{}, t120{}, t121{}, t124{}, t127{}, t128{}, t129{}, t13{}, t130{}, t132{}, t133{}, t135{}, t136{}, t139{}, t14{}, t140{}, t141{}, t143{}, t144{}, t147{}, t149{}, t15{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t159{}, t16{}, t160{}, t162{}, t17{}, t19{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t43{}, t44{}, t45{}, t46{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t76{}, t77{}, t8{}, t80{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t91{}, t92{}, t93{}, t94{}, t96{}, t99{};
    float t126{}, t161{}, t2{}, t3{};
    bool cnd_194048{}, cnd_19409c{}, cnd_1940f8{};
    const Frame fr(440, 32);   // 408 bytes of locals, 8 stack arguments
    *G<u32>(fr + 408) = a4;
    *G<u32>(fr + 412) = a5;
    *G<u32>(fr + 416) = a6;
    *G<u32>(fr + 420) = a7;
    *G<u32>(fr + 424) = a8;
    *G<u32>(fr + 428) = a9;
    *G<u32>(fr + 432) = a10;
    *G<u32>(fr + 436) = a11;
    *G<u32>(fr + 356) = r0;
    *G<u32>(fr + 360) = r1;
    *G<u32>(fr + 364) = r2;
    *G<u32>(fr + 368) = r3;
    t1 = *G<u32>(fr + 0x198);
    t2 = *G<float>(fr + 0x19c);
    t3 = *G<float>(fr + 0x1a0);
    t4 = *G<u32>(fr + 0x1a8);
    t5 = *G<u32>(fr + 0x1ac);
    t6 = *G<u32>(fr + 0x1b0);
    *G<u8>(r0) = 1;
    *G<u8>(r0 + 4) = 0;
    t8 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x2d, r2, 0, f0, f1, 0, 0, f2, f3);
    t10 = (u32)sub_1EC930(fr + 0x54);
    *G<u32>(fr + 0) = t1;
    *G<float>(fr + 4) = t2;
    *G<float>(fr + 8) = t3;
    t11 = *G<u32>(fr + 0x168);
    t13 = (u32)sub_2961AC(fr + 0x54, 0, t11, *G<u32>(fr + 0x170), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t14 = (u32)sub_1FFBD8(fr + 0x54, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = *G<u32>(fr + 0x16c);
    t16 = *G<u16>(fr + 0x98);
    t17 = (u32)sub_205AAC(fr + 0x54);
    t19 = (u32)sub_1EAFE8(*G<u32>(0x2ef830));
    *G<u32>(fr + 0) = t19;
    r1 = 0;
    r4 = r0;
    r8 = 0;
    r10 = 1;
    r9 = t1;
    f16 = t2;
    f17 = t3;
    r6 = t4;
    r7 = t5;
    r11 = t6;
    r2 = t19;
    r3 = 0;
    r14 = 0;
    r5 = (((s32)t16 > (s32)((t15 == 6) ? 0x28 : 0x19)) ? 1 : 0);
    r0 = t19;
    if ((((s32)t16 > (s32)((t15 == 6) ? 0x28 : 0x19)) ? 1 : 0) != 0) {
        t20 = (u32)sub_1EAD9C(r4 + 8, 4, r2);
        r1 = 0;
        r0 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t21 = (u32)sub_1EAD9C(r4 + 8, 3, r2);
        r1 = 0;
        r0 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t23 = (u32)sub_1EAD9C(r4 + 0x18, 0xb, *G<u32>(fr + 0));
    t24 = (u32)sub_1EAAAC(r4 + 0x18, 0);
    r2 = 0;
    r1 = 0;
    r0 = t24;
    r3 = 0;
    r14 = 0;
    if (r5 != 0) {
        t25 = (u32)sub_1EAD4C(r4 + 8, 0xc);
        r1 = 0;
        r0 = t25;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t26 = (u32)sub_1EAD4C(r4 + 8, 3);
        r1 = 0;
        r0 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = f17;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = r10;
    t27 = *G<u32>(fr + 0x168);
    t29 = (u32)sub_1E9A50(r0, t27, *G<u32>(fr + 0x170), r9, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r8 = r0;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r0 = t29;
    if (r7 != 0) {
        r1 = ((r7 == 1) ? 0 : r1);
        if (r7 != 1) {
            if (r7 != 2) {
                r1 = ((r7 == 3) ? 2 : r1);
                if (r7 == 3) goto L_193c04;
            }
            r1 = 1;
        }
    L_193c04:
        t30 = (u32)sub_1E0F2C(r8, r1);
        r0 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r6 != 0) {
        if (r6 != 1) {
            r1 = ((r6 == 2) ? 1 : r1);
            if (r6 == 2) goto L_193c38;
            r1 = ((r6 == 3) ? 2 : r1);
            if (r6 == 3) goto L_193c38;
        }
        r1 = 0;
    L_193c38:
        t31 = (u32)sub_1E0F90(r8, r1);
        r0 = t31;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r5 != 0) {
        t32 = (u32)sub_1EAD4C(r4 + 8, 0xd);
        r1 = 0;
        r0 = t32;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t32;
    } else {
        t33 = (u32)sub_1EAD4C(r4 + 8, 4);
        r1 = 0;
        r0 = t33;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t33;
    }
    if (r7 != 0) {
        *G<u32>(r7 + 0x4c0) = ((r5 == 0) ? 4 : ((r5 != 0) ? 0xd : r0));
        *G<u32>(r7 + 0x4c4) = 0x193990;
        *G<u32>(r7 + 0x4bc) = r4;
        t34 = *G<u32>(r7 + 0x5a8);
        *G<u32>(r7 + 0x5a8) = t34 & 0xfffffff7;
        *G<u8>(r7 + 0x4f6) = r10;
        r0 = t34 & 0xfffffff7;
    }
    if (r5 != 0) {
        t35 = (u32)sub_1EAD4C(r4 + 8, 0xe);
        r1 = 0;
        r0 = t35;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t35;
    } else {
        t36 = (u32)sub_1EAD4C(r4 + 8, 5);
        r1 = 0;
        r0 = t36;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t36;
    }
    if (r6 != 0) {
        *G<u32>(r6 + 0x4c0) = ((r5 == 0) ? 5 : ((r5 != 0) ? 0xe : r0));
        *G<u32>(r6 + 0x4c4) = 0x193990;
        *G<u32>(r6 + 0x4bc) = r4;
        *G<u32>(r6 + 0x5a8) = *G<u32>(r6 + 0x5a8) & 0xfffffff7;
        t38 = *G<u32>(r6 + 0x4d0);
        *G<u32>(r6 + 0x4d0) = t38 | r11;
        *G<u8>(r6 + 0x4f6) = r10;
        r0 = t38 | r11;
    }
    if (r5 != 0) {
        t39 = (u32)sub_1EAD4C(r4 + 8, 0xf);
        r1 = 0;
        r0 = t39;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t40 = (u32)sub_1EAD4C(r4 + 8, 6);
        r1 = 0;
        r0 = t40;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x58) = r0;
    if (r0 != 0) {
        *G<u32>(r0 + 0x4c0) = ((r5 == 0) ? 4 : ((r5 != 0) ? 0xd : r0));
        *G<u32>(*G<u32>(fr + 0x58) + 0x4bc) = r4;
        *G<u32>(*G<u32>(fr + 0x58) + 0x4c4) = 0x193990;
        t43 = *G<u32>(fr + 0x58);
        t44 = *G<u32>(t43 + 0x5a8);
        *G<u32>(t43 + 0x5a8) = t44 & 0xfffffff7;
        r1 = t44 & 0xfffffff7;
        r0 = t43;
    }
    if (r5 != 0) {
        t45 = (u32)sub_1EAD4C(r4 + 8, 0x10);
        r1 = 0;
        r0 = t45;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t46 = (u32)sub_1EAD4C(r4 + 8, 7);
        r1 = 0;
        r0 = t46;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x34) = r0;
    if (r0 != 0) {
        *G<u32>(r0 + 0x4c0) = ((r5 == 0) ? 4 : ((r5 != 0) ? 0xd : r1));
        *G<u32>(*G<u32>(fr + 0x34) + 0x4bc) = r4;
        *G<u32>(*G<u32>(fr + 0x34) + 0x4c4) = 0x193990;
        t49 = *G<u32>(fr + 0x34);
        t50 = *G<u32>(t49 + 0x5a8);
        *G<u32>(t49 + 0x5a8) = t50 & 0xfffffff7;
        t51 = *G<u32>(fr + 0x34);
        *G<u8>(t51 + 0x4f6) = r10;
        r1 = t50 & 0xfffffff7;
        r0 = t51;
    }
    if (r5 != 0) {
        t52 = (u32)sub_1EAD4C(r4 + 8, 0x11);
        r1 = 0;
        r0 = t52;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t52;
    } else {
        t53 = (u32)sub_1EAD4C(r4 + 8, 8);
        r1 = 0;
        r0 = t53;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t53;
    }
    if (r8 != 0) {
        *G<u32>(r8 + 0x4c0) = ((r5 == 0) ? 5 : ((r5 != 0) ? 0xe : r0));
        *G<u32>(r8 + 0x4c4) = 0x193990;
        *G<u32>(r8 + 0x4bc) = r4;
        *G<u32>(r8 + 0x5a8) = *G<u32>(r8 + 0x5a8) & 0xfffffff7;
        t55 = *G<u32>(r8 + 0x4d0);
        *G<u32>(r8 + 0x4d0) = t55 | r11;
        *G<u8>(r8 + 0x4f6) = r10;
        r0 = t55 | r11;
    }
    if (r5 != 0) {
        t56 = (u32)sub_1EAD4C(r4 + 8, 0x12);
        r1 = 0;
        r0 = t56;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t57 = (u32)sub_1EAD4C(r4 + 8, 9);
        r1 = 0;
        r0 = t57;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x2c) = r0;
    if (r0 != 0) {
        *G<u32>(r0 + 0x4c0) = ((r5 == 0) ? 4 : ((r5 != 0) ? 0xd : r1));
        *G<u32>(*G<u32>(fr + 0x2c) + 0x4bc) = r4;
        *G<u32>(*G<u32>(fr + 0x2c) + 0x4c4) = 0x193990;
        t60 = *G<u32>(fr + 0x2c);
        t61 = *G<u32>(t60 + 0x5a8);
        *G<u32>(t60 + 0x5a8) = t61 & 0xfffffff7;
        t62 = *G<u32>(fr + 0x2c);
        *G<u8>(t62 + 0x4f6) = r10;
        r1 = t61 & 0xfffffff7;
        r0 = t62;
    }
    if (r5 != 0) {
        t63 = (u32)sub_1EAD4C(r4 + 8, 0x13);
        r1 = 0;
        r0 = t63;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = t63;
    } else {
        t64 = (u32)sub_1EAD4C(r4 + 8, 0xa);
        r1 = 0;
        r0 = t64;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = t64;
    }
    if (r9 != 0) {
        *G<u32>(r9 + 0x4c0) = ((r5 == 0) ? 5 : ((r5 != 0) ? 0xe : r0));
        *G<u32>(r9 + 0x4c4) = 0x193990;
        *G<u32>(r9 + 0x4bc) = r4;
        t65 = *G<u32>(r9 + 0x5a8);
        *G<u32>(r9 + 0x5a8) = t65 & 0xfffffff7;
        t66 = *G<u32>(r9 + 0x4d0);
        *G<u32>(r9 + 0x4d0) = t66 | r11;
        *G<u8>(r9 + 0x4f6) = r10;
        r0 = t66 | r11;
        r1 = t65 & 0xfffffff7;
    }
    if (r5 != 0) {
        t67 = (u32)sub_1EAD4C(r4 + 8, 0x14);
        r1 = 0;
        r0 = t67;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t68 = (u32)sub_1EAD4C(r4 + 8, 0xb);
        r1 = 0;
        r0 = t68;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x60) = r0;
    t69 = (u32)sub_2054A8(r0, 0);
    t70 = xr.r1;
    t71 = *G<u32>(fr + 0x16c);
    *G<u32>(fr + 0x5c) = 0;
    *G<u8>(r4 + 3) = r10;
    r1 = t70;
    r0 = 0;
    r2 = t71;
    r3 = 0;
    r14 = 0;
    r10 = 0;
    r11 = 0;
    switch (t71) {
        case 0: goto L_193fc8;
        case 1: goto L_19424c;
        case 2: goto L_1942cc;
        case 3: goto L_194308;
        case 4: goto L_194350;
        case 5: goto L_194398;
        case 6: goto L_1943e8;
        case 7: goto L_193fc8;
    }
    goto L_194474;
L_193fc8:
    t72 = *G<u32>(fr + 0x1a4);
    *G<u32>(fr + 0x38) = r7;
    *G<u32>(fr + 0x5c) = ((t72 == 0) ? r6 : ((t72 != 0) ? r7 : t72));
    t73 = *G<u32>(fr + 0x58);
    *G<u32>(fr + 0x3c) = r6;
    *G<u32>(fr + 0x10) = t73;
    *G<u32>(fr + 0x14) = *G<u32>(fr + 0x34);
    *G<u32>(fr + 0x18) = r8;
    *G<u32>(fr + 0x1c) = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x20) = r9;
    t76 = *G<u32>(fr + 0x16c);
    if (t76 == 7) { *G<u8>(r4 + 3) = ((t76 == 7) ? 0 : t76); }
    r0 = ((t76 == 7) ? 0 : t76);
    r1 = fr + 0x1c;
    r10 = 2;
    r11 = 5;
    r5 = 0;
L_194020:
    r6 = fr + 0x10;
L_194024:
    t77 = *G<u32>(r6 + (r5 << 2));
    r1 = t77;
    if (t77 != 0) {
        *G<u32>(r1 + 0x5a8) = *G<u32>(r1 + 0x5a8) & 0xfffffff7;
        t80 = (u32)sub_285240(*G<u32>(r1 + 4), r1, 0);
        r2 = 0;
        r0 = t80;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_194048 = (s32)(r5 + 1) < (s32)r11;
    r5 = r5 + 1;
    if (cnd_194048) goto L_194024;
L_194054:
    t82 = (u32)sub_1E663C(*G<u32>(r4 + 8));
    r0 = (((s32)r10 <= (s32)0) ? 0 : t82);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)r10 > (s32)0) {
        r0 = r10 & 1;
        r1 = 0;
        r3 = (((s32)(r10 & 1) > (s32)0) ? (fr + 0x38) : r3);
        if ((s32)(r10 & 1) > (s32)0) {
        L_19407c:
            t83 = *G<u32>(r3 + (r1 << 2));
            r2 = t83;
            if (t83 != 0) {
                t84 = *G<u32>(r2 + 0x5a8);
                *G<u32>(r2 + 0x5a8) = t84 | 8;
                r12 = r2 + 0x5a8;
                r2 = t84 | 8;
            }
            cnd_19409c = (s32)(r1 + 1) < (s32)r0;
            r1 = r1 + 1;
            if (cnd_19409c) goto L_19407c;
        }
    }
    r1 = (((s32)r0 < (s32)r10) ? (fr + 0x38) : r1);
    if ((s32)r0 < (s32)r10) {
    L_1940b4:
        t85 = *G<u32>(r1 + (r0 << 2));
        r2 = t85;
        if (t85 != 0) {
            t86 = *G<u32>(r2 + 0x5a8);
            *G<u32>(r2 + 0x5a8) = t86 | 8;
            r3 = r2 + 0x5a8;
            r2 = t86 | 8;
        }
        t87 = *G<u32>((r1 + (r0 << 2)) + 4);
        r2 = t87;
        if (t87 != 0) {
            t88 = *G<u32>(r2 + 0x5a8);
            *G<u32>(r2 + 0x5a8) = t88 | 8;
            r3 = r2 + 0x5a8;
            r2 = t88 | 8;
        }
        cnd_1940f8 = (s32)(r0 + 2) < (s32)r10;
        r0 = r0 + 2;
        if (cnd_1940f8) goto L_1940b4;
    }
    t89 = *G<u32>(fr + 0x5c);
    t91 = (u32)sub_1EABF0(*G<u32>(0x2ef830), t89, 1);
    t92 = *G<u32>(fr + 0x5c);
    r8 = 0x2ef830;
    r1 = 0;
    r2 = 0;
    r0 = t92;
    r3 = 0;
    r14 = 0;
    if (t92 != 0) {
        t93 = (u32)sub_1EAAAC(r4 + 0x18, 1);
        r1 = 0;
        r0 = t93;
        r14 = 0;
    }
    t94 = *G<u8>(0x2ef5c8);
    r0 = t94;
    r7 = 0x2ef870;
    r5 = 0;
    if (t94 != 0) {
        t96 = (u32)sub_20D8D0(*G<u32>(r7));
        r0 = t96;
        r1 = 0;
        r14 = 0;
        if (t96 != 0x3c) {
            HAND(App_SetTargetFps(*G<u32>(r7), 0x3c));
            t99 = *G<u8>(*G<u32>(r7) + 0x11d);
            *G<u32>(fr + 0x154) = t99;
            r0 = t99;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r5 = 1;
        }
    }
    t100 = *G<u8>(r4 + 3);
    r0 = t100;
    if (t100 == 0) goto L_194484;
    t101 = *G<u8>(r4);
    *G<u8>(r4 + 1) = 0;
    r0 = t101;
    r6 = 0;
    r9 = ((t101 != 0) ? 0x2ef758 : r9);
    if (t101 != 0) {
    L_19419c:
        t103 = (u32)sub_1E6CBC(*G<u32>(r8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t105 = (u32)sub_20DCD8(*G<u32>(r9));
        t106 = xr.r1;
        t107 = *G<u8>(r4 + 4);
        r0 = t107;
        r1 = t106;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t107 != 0) {
            t108 = *G<u32>(r4 + 0x18);
            *G<u8>(r4) = r6;
            *G<u8>(r4 + 2) = r6;
            *G<u8>(r4 + 4) = r6;
            *G<u8>(r4 + 3) = r6;
            if (t108 != 0) { t109 = (u32)sub_1EAA14(((t108 != 0) ? (r4 + 0x18) : t108)); }
            t110 = *G<u32>(r4 + 8);
            r0 = t110;
            if (t110 != 0) {
                t111 = *G<u32>(r0 + 0x28);
                t112 = *G<u32>(r0 + 0x18);
                if ((s32)t111 <= (s32)0) { *G<u32>(r0 + 0x18) = (((s32)t111 <= (s32)0) ? (t112 | 0x10000000) : t112); }
                *G<u32>(r0 + 0x18) = (((s32)t111 <= (s32)0) ? (t112 | 0x10000000) : t112) | 0x20000000;
                t113 = (u32)sub_1EAA14(r4 + 8);
                r1 = 0;
                r0 = t113;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t114 = *G<u8>(r4);
        r0 = t114;
        if (t114 != 0) goto L_19419c;
    }
    if (r5 == 0) goto L_194490;
    HAND(App_SetTargetFps(*G<u32>(r7), 0x1e));
    t116 = *G<u32>(fr + 0x154);
    t118 = (u32)sub_1F6CE8(*G<u32>(r7), t116, 0, r3, -1.0f, -1.0f);
    r0 = t118;
    r1 = t116;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    goto L_194490;
L_19424c:
    t119 = (u32)sub_200B2C(fr + 0x60, r7);
    t120 = (u32)sub_200B2C(fr + 0x6c, r6);
    t121 = (u32)sub_205580(r7, fr + 0x6c);
    t124 = (u32)sub_205580(r6, fr + 0x60);
    t126 = xr.s0;
    t127 = *G<u32>(fr + 0x1a4);
    *G<u32>(r7 + 0x4d0) = 0;
    *G<u32>(fr + 0x5c) = ((t127 == 0) ? r7 : ((t127 != 0) ? r6 : 0));
    t128 = *G<u32>(fr + 0x58);
    *G<u32>(fr + 0x38) = r7;
    *G<u32>(fr + 0x10) = t128;
    t129 = *G<u32>(fr + 0x34);
    *G<u32>(fr + 0x3c) = r6;
    *G<u32>(fr + 0x14) = t129;
    *G<u32>(fr + 0x18) = r8;
    t130 = *G<u32>(fr + 0x2c);
    r1 = fr + 0x1c;
    r0 = t130;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t126;
    r10 = 2;
    r11 = 5;
L_1942c4:
    *G<u32>(r1) = r0;
    *G<u32>(r1 + 4) = r9;
    goto L_194474;
L_1942cc:
    *G<u32>(*G<u32>(fr + 0x58) + 0x4d0) = 0xe01;
    t132 = *G<u32>(fr + 0x58);
    *G<u32>(fr + 0x14) = r6;
    *G<u32>(fr + 0x38) = t132;
    t133 = *G<u32>(fr + 0x34);
    *G<u32>(fr + 0x10) = r7;
    *G<u32>(fr + 0x18) = t133;
    *G<u32>(fr + 0x1c) = r8;
    r0 = *G<u32>(fr + 0x2c);
    r1 = fr + 0x20;
    r10 = 1;
    r11 = 6;
    goto L_1942c4;
L_194308:
    t135 = *G<u32>(fr + 0x1a4);
    *G<u32>(fr + 0x14) = r6;
    if (t135 != 0) { t136 = *G<u32>(fr + 0x34); }
    *G<u32>(fr + 0x10) = r7;
    *G<u32>(fr + 0x5c) = ((t135 == 0) ? r8 : ((t135 != 0) ? t136 : t135));
    *G<u32>(fr + 0x38) = *G<u32>(fr + 0x34);
    *G<u32>(fr + 0x3c) = r8;
    *G<u32>(fr + 0x18) = *G<u32>(fr + 0x58);
    t139 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x1c) = t139;
    *G<u32>(fr + 0x20) = r9;
    r0 = t139;
    r1 = fr + 0x1c;
    r10 = 2;
    r11 = 5;
    goto L_194474;
L_194350:
    t140 = *G<u32>(fr + 0x1a4);
    if (t140 != 0) { t141 = *G<u32>(fr + 0x2c); }
    *G<u32>(fr + 0x5c) = ((t140 == 0) ? r9 : ((t140 != 0) ? t141 : t140));
    *G<u32>(fr + 0x38) = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x3c) = r9;
    t143 = *G<u32>(fr + 0x58);
    *G<u32>(fr + 0x1c) = r7;
    *G<u32>(fr + 0x10) = t143;
    t144 = *G<u32>(fr + 0x34);
    *G<u32>(fr + 0x20) = r6;
    *G<u32>(fr + 0x14) = t144;
    *G<u32>(fr + 0x18) = r8;
    r0 = t144;
    r1 = fr + 0x14;
    r10 = 2;
    r11 = 5;
    goto L_194474;
L_194398:
    *G<u32>(r6 + 0x4d0) = *G<u32>(r6 + 0x4d0) | 8;
    t147 = (u32)sub_2054A8(*G<u32>(fr + 0x60), 1);
    t149 = *G<u32>(fr + 0x58);
    *G<u32>(fr + 0x14) = r6;
    *G<u32>(fr + 0x18) = t149;
    t150 = *G<u32>(fr + 0x34);
    *G<u32>(fr + 0x10) = r7;
    *G<u32>(fr + 0x1c) = t150;
    *G<u32>(fr + 0x20) = r8;
    t151 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x24) = t151;
    *G<u32>(fr + 0x28) = r9;
    *G<u8>(r4 + 3) = 0;
    r0 = 0;
    r1 = t151;
    r2 = fr + 0x24;
    r3 = 0;
    r14 = 0;
    r11 = 7;
    goto L_194474;
L_1943e8:
    t152 = *G<u32>(fr + 0x58);
    *G<u32>(fr + 0x14) = r6;
    *G<u32>(fr + 0x18) = t152;
    t153 = *G<u32>(fr + 0x34);
    *G<u32>(fr + 0x10) = r7;
    *G<u32>(fr + 0x1c) = t153;
    *G<u32>(fr + 0x20) = r8;
    t154 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x24) = t154;
    *G<u32>(fr + 0x28) = r9;
    *G<u8>(r4 + 3) = 0;
    r1 = t154;
    r2 = fr + 0x24;
    r0 = 0;
    r11 = 7;
    if (r5 != 0) {
        t155 = (u32)sub_1EAD4C(r4 + 8, 0xc);
        r1 = 0;
        r0 = t155;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t155;
    } else {
        t156 = (u32)sub_1EAD4C(r4 + 8, 3);
        r1 = 0;
        r0 = t156;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t156;
    }
    t157 = (u32)sub_200B2C(fr + 0x60, r0);
    *G<float>(fr + 0x64) = *G<float>(fr + 0x64) - 12.0f;
    t159 = (u32)sub_205580(r5, fr + 0x60);
    t160 = xr.r1;
    t161 = xr.s0;
    r1 = t160;
    r0 = t159;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t161;
L_194474:
    r5 = 0;
    if ((s32)r11 > (s32)0) goto L_194020;
    goto L_194054;
L_194484:
    *G<u8>(r4 + 1) = 0;
    *G<u8>(r4 + 2) = 0;
    r0 = 0;
L_194490:
    t162 = (u32)(s32)*G<s8>(r4 + 2);
    return t162;
}

// 0x1953b4: machine-generated draft
// not decompiled yet: sub_1DDD00, sub_29FF34
GFUNC(0x1953b4, u32, sub_1953B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t2{}, t4{}, t5{}, t6{};
    float t7{}, t8{};
    bool cnd_195444{};
    t1 = *G<u16>(r0 + 0x80);
    r6 = r0;
    r8 = r1;
    r5 = 0;
    r9 = ((t1 > 0) ? 0x42c80000 : r9);
    f16 = ((t1 > 0) ? 100.0f : f16);
    r0 = t1;
    if (t1 > 0) {
    L_1953dc:
        t2 = *G<u32>(r6 + (r5 << 2));
        t4 = (u32)sub_29FF34(t2 + 0x18, *G<u32>(t2), 0, 0, f0);
        r4 = t2;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t4 != 0) {
            t5 = *G<u32>(r4);
            t6 = *G<u32>(t5 + 0x10);
            t7 = subf_1269A4(r8, t6 + 0x14);
            t8 = *G<float>(t5 + 0xa0);
            r7 = t5;
            r0 = f2u(t8);
            r1 = t6 + 0x14;
            r14 = 0;
            f0 = t7;
            f1 = (((s32)r9 > (s32)f2u(t8)) ? f16 : t8);
            if (t7 < (((s32)r9 > (s32)f2u(t8)) ? f16 : t8)) {
                t10 = (u32)sub_1DDD00(r4 + 0x18, *G<u32>(r4), 0, 0, -1.0f, 0.0f, 0, 0, f2, f3);
                return r4;
            }
        }
        t11 = *G<u16>(r6 + 0x80);
        cnd_195444 = (r5 + 1) < t11;
        r0 = t11;
        r5 = r5 + 1;
        if (cnd_195444) goto L_1953dc;
    }
    return 0;
}

// 0x195528: machine-generated draft
// not decompiled yet: sub_195BC4, sub_195FEC, sub_196A64, sub_1A68D0, sub_20BDE8
GFUNC(0x195528, u32, sub_195528, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t10{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t43{}, t45{}, t5{}, t6{}, t7{}, t9{};
    float t1{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<float>(r0 + 0x84);
    r4 = r0;
    r6 = r1;
    f1 = 0.0f;
    r5 = r2;
    f16 = f0;
    f0 = t1;
    if (!(t1 >= 0.0f)) {
        *G<u32>(fr + 4) = 0xffffffff;
        *G<float>(fr + 8) = f1;
        *G<float>(fr + 0xc) = f1;
        *G<float>(fr + 0x10) = f1;
        *G<float>(fr + 0x14) = f1;
        *G<u8>(fr + 0x1c) = 0;
        *G<u8>(fr + 0x1d) = 0;
        *G<u32>(fr + 0x18) = 0;
        *G<u8>(fr + 0x1e) = 0;
        t2 = *G<u16>(r4 + 0x80);
        t3 = *G<u8>(r4 + 0x439);
        r0 = t2;
        r7 = 0;
        r1 = t3;
        if (t2 >= t3) goto L_19562c;
        t4 = (u32)sub_196A64(r4, r6, fr + 4, 0, f16, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
        if (t4 == 0) goto L_19562c;
        t5 = *G<u32>(r4 + 0x88);
        t6 = *G<u32>(r4 + 0x90);
        t7 = *G<u32>(r4 + 0x8c);
        r5 = r4 + 0x88;
        r2 = t7;
        r0 = fr + 4;
        r1 = t6;
        r6 = (((s32)t5 <= (s32)(t6 + 1)) ? 0 : (t6 + 1));
        r4 = r4 + 0x88;
        if (t7 != (((s32)t5 <= (s32)(t6 + 1)) ? 0 : (t6 + 1))) {
            *G<u32>((r5 + (((r1 << 3) - r1) << 2)) + 0xc) = *G<u32>(fr + 4);
            t9 = (u32)sub_20BDE8((r5 + (((r1 << 3) - r1) << 2)) + 0x10, r0 + 4);
            t10 = xr.r1;
            *G<u32>((r5 + (((r1 << 3) - r1) << 2)) + 0x1c) = *G<u32>(fr + 0x14);
            *G<u32>((r5 + (((r1 << 3) - r1) << 2)) + 0x20) = *G<u32>(fr + 0x18);
            *G<u8>((r5 + (((r1 << 3) - r1) << 2)) + 0x24) = *G<u8>(fr + 0x1c);
            *G<u8>((r5 + (((r1 << 3) - r1) << 2)) + 0x25) = *G<u8>(fr + 0x1d);
            t15 = *G<u8>(fr + 0x1e);
            *G<u8>((r5 + (((r1 << 3) - r1) << 2)) + 0x26) = t15;
            *G<u32>(r5 + 8) = r6;
            r2 = 0;
            r4 = (r5 + (((r1 << 3) - r1) << 2)) + 0xc;
            r0 = t15;
            r14 = 0;
            r1 = t10;
        }
    }
L_195620:
    return r0;
L_19562c:
    t16 = *G<u16>(r4 + 0x80);
    r0 = t16;
    if (t16 < 0xa) {
        t17 = (u32)sub_195FEC(r4, r6, fr + 4, 0, f16, f1);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t17;
        r14 = 0;
        if (t17 != 0) {
            t18 = *G<u32>(r4 + 0x90);
            t19 = *G<u32>(r4 + 0x88);
            t20 = *G<u32>(r4 + 0x8c);
            r1 = t18;
            r2 = t20;
            r6 = r4 + 0x88;
            r7 = (((s32)t19 <= (s32)(t18 + 1)) ? 0 : (t18 + 1));
            r0 = fr + 4;
            if (t20 == (((s32)t19 <= (s32)(t18 + 1)) ? 0 : (t18 + 1))) goto L_195784;
            *G<u32>((r6 + (((r1 << 3) - r1) << 2)) + 0xc) = *G<u32>(fr + 4);
            t22 = (u32)sub_20BDE8((r6 + (((r1 << 3) - r1) << 2)) + 0x10, r0 + 4);
            t23 = xr.r1;
            *G<u32>((r6 + (((r1 << 3) - r1) << 2)) + 0x1c) = *G<u32>(fr + 0x14);
            *G<u32>((r6 + (((r1 << 3) - r1) << 2)) + 0x20) = *G<u32>(fr + 0x18);
            *G<u8>((r6 + (((r1 << 3) - r1) << 2)) + 0x24) = *G<u8>(fr + 0x1c);
            *G<u8>((r6 + (((r1 << 3) - r1) << 2)) + 0x25) = *G<u8>(fr + 0x1d);
            t28 = *G<u8>(fr + 0x1e);
            *G<u8>((r6 + (((r1 << 3) - r1) << 2)) + 0x26) = t28;
            *G<u32>(r6 + 8) = r7;
            r2 = 0;
            r5 = (r6 + (((r1 << 3) - r1) << 2)) + 0xc;
            r0 = t28;
            r14 = 0;
            r1 = t23;
            goto L_195784;
        }
    }
    t29 = *G<u8>(r4 + 0x438);
    r0 = t29;
    if (t29 == 0) goto L_195620;
    t30 = *G<u16>(r4 + 0x80);
    t31 = *G<u8>(r4 + 0x439);
    r0 = t30;
    r1 = t31;
    if (t31 <= t30) goto L_195620;
    *G<u32>(fr + 0) = r7;
    t32 = (u32)sub_195BC4(r4, r6, fr + 4, r5, f16, 0.0f, *G<u32>(fr + 0));
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t32;
    r14 = 0;
    if (t32 == 0) goto L_195620;
    t33 = *G<u32>(r4 + 0x90);
    t34 = *G<u32>(r4 + 0x88);
    t35 = *G<u32>(r4 + 0x8c);
    r0 = t33;
    r2 = t35;
    r6 = r4 + 0x88;
    r7 = (((s32)t34 <= (s32)(t33 + 1)) ? 0 : (t33 + 1));
    r1 = fr + 4;
    if (t35 != (((s32)t34 <= (s32)(t33 + 1)) ? 0 : (t33 + 1))) {
        *G<u32>((r6 + (((r0 << 3) - r0) << 2)) + 0xc) = *G<u32>(fr + 4);
        t37 = (u32)sub_20BDE8((r6 + (((r0 << 3) - r0) << 2)) + 0x10, r1 + 4);
        t38 = xr.r1;
        *G<u32>((r6 + (((r0 << 3) - r0) << 2)) + 0x1c) = *G<u32>(fr + 0x14);
        *G<u32>((r6 + (((r0 << 3) - r0) << 2)) + 0x20) = *G<u32>(fr + 0x18);
        *G<u8>((r6 + (((r0 << 3) - r0) << 2)) + 0x24) = *G<u8>(fr + 0x1c);
        *G<u8>((r6 + (((r0 << 3) - r0) << 2)) + 0x25) = *G<u8>(fr + 0x1d);
        t43 = *G<u8>(fr + 0x1e);
        *G<u8>((r6 + (((r0 << 3) - r0) << 2)) + 0x26) = t43;
        *G<u32>(r6 + 8) = r7;
        r2 = 0;
        r5 = (r6 + (((r0 << 3) - r0) << 2)) + 0xc;
        r1 = t38;
        r14 = 0;
        r0 = t43;
    }
L_195784:
    t45 = (u32)sub_1A68D0(*G<u32>(r4 + 0x440), r1);
    return t45;
}

// 0x1958cc: machine-generated draft
// not decompiled yet: sub_203AB0
GFUNC(0x1958cc, u32, sub_1958CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f16{}, f17{};
    u32 t10{}, t15{}, t20{}, t3{}, t5{}, t8{};
    float t1{}, t11{}, t16{}, t21{}, t6{};
    const Frame fr(96);   // 96 bytes of locals
    *G<u16>(fr + 0x3c) = 0;
    *G<u8>(fr + 0x40) = 0;
    *G<u32>(fr + 0x38) = 0;
    *G<u16>(fr + 0x3e) = 0;
    *G<u8>(fr + 0x41) = 0;
    *G<u32>(fr + 0x44) = 0;
    t1 = *G<float>(r1);
    *G<float>(fr + 0x10) = t1;
    *G<u32>(fr + 0x14) = *G<u32>(r1 + 4);
    t3 = *G<u32>(r1 + 8);
    *G<u32>(fr + 0x18) = t3;
    *G<float>(fr + 8) = 50.0f;
    *G<float>(fr + 0x14) = 50.0f;
    *G<float>(fr + 4) = t1 + f0;
    *G<u32>(fr + 0xc) = t3;
    *G<u32>(fr + 0) = fr + 0x1c;
    t5 = (u32)sub_203AB0(*G<u32>(r0 + 0x430), fr + 0x10, fr + 4, 2, 0.0f, 50.0f, *G<u32>(fr + 0));
    if (t5 != 0) { t6 = *G<float>(fr + 0x1c); }
    r5 = r0;
    f16 = f0;
    f17 = 0.0f;
    r6 = fr + 0x1c;
    r4 = r1;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r0 = t5;
    f0 = ((t5 != 0) ? (t6 - f0) : t6);
    r1 = 0;
    if (t5 == 0) goto L_195974;
L_195964:
    *G<float>(r4) = f0;
    return r0;
L_195974:
    *G<float>(fr + 4) = *G<float>(fr + 0x10) - f16;
    t8 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 0xc) = t8;
    t10 = (u32)sub_203AB0(*G<u32>(r5 + 0x430), fr + 0x10, fr + 4, 2, f17, f1, *G<u32>(fr + 0));
    if (t10 != 0) { t11 = *G<float>(fr + 0x1c); }
    f0 = ((t10 != 0) ? (t11 + f16) : t11);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t10;
    r14 = 0;
    if (t10 != 0) goto L_195964;
    *G<u32>(fr + 4) = *G<u32>(fr + 0x10);
    *G<float>(fr + 0xc) = *G<float>(fr + 0x18) + f16;
    *G<u32>(fr + 0) = r6;
    t15 = (u32)sub_203AB0(*G<u32>(r5 + 0x430), fr + 0x10, fr + 4, 2, f17, f1, *G<u32>(fr + 0));
    if (t15 != 0) { t16 = *G<float>(fr + 0x24); }
    r0 = t15;
    r3 = 0;
    r2 = 0;
    f0 = ((t15 != 0) ? (t16 - f16) : t16);
    r1 = 0;
    r14 = 0;
    if (t15 == 0) goto L_195a04;
L_1959f4:
    *G<float>(r4 + 8) = f0;
    return r0;
L_195a04:
    *G<u32>(fr + 4) = *G<u32>(fr + 0x10);
    *G<float>(fr + 0xc) = *G<float>(fr + 0x18) - f16;
    *G<u32>(fr + 0) = r6;
    t20 = (u32)sub_203AB0(*G<u32>(r5 + 0x430), fr + 0x10, fr + 4, 2, f17, f1, *G<u32>(fr + 0));
    if (t20 != 0) { t21 = *G<float>(fr + 0x24); }
    r0 = t20;
    r3 = 0;
    r2 = 0;
    f0 = ((t20 != 0) ? (t21 + f16) : t21);
    r1 = 0;
    r14 = 0;
    if (t20 != 0) goto L_1959f4;
    return r0;
}

// 0x195ce4: machine-generated draft
// not decompiled yet: sub_1958CC, sub_196360, sub_196434, sub_1D1F74, sub_1D2048, sub_1D2094, sub_1E26B4, sub_1E2740, sub_1FAB28, sub_1FB164, sub_1FB178, sub_203AB0, sub_20BDE8
GFUNC(0x195ce4, u32, sub_195CE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t35{}, t37{}, t38{}, t39{}, t40{}, t45{}, t46{}, t48{}, t49{}, t50{}, t6{}, t7{}, t8{};
    float t28{}, t4{}, t41{}, t52{};
    const Frame fr(164, 4);   // 160 bytes of locals, 1 stack arguments
    *G<u32>(fr + 160) = a4;
    t1 = *G<u32>(fr + 0xa0);
    *G<u32>(fr + 0) = r3;
    *G<u32>(fr + 4) = t1;
    t2 = (u32)sub_196434(fr + 0x14, r0, r1, r2, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t3 = *G<u32>(r0 + 0x430);
    t4 = *G<float>(fr + 0x1c);
    t6 = (u32)sub_1E2740(t3, fr + 8, fr + 0x10, 0, *G<float>(fr + 0x14), t4);
    r4 = r0;
    r5 = r2;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    r0 = t6;
    r2 = 0;
    if (t6 != 0) {
        t7 = *G<u32>(fr + 8);
        t8 = *G<u32>(fr + 0x10);
        t10 = (*G<u32>(r4 + 0x43c) + (((t7 << 8) - ((t7 << 5) - t7)) << 3)) + (4 + ((t8 + (t8 << 3)) << 3));
        t11 = *G<u32>(t10 + 0x28);
        r1 = t7;
        r2 = t8;
        r0 = t11;
        r3 = 4 + ((t8 + (t8 << 3)) << 3);
        r12 = t8 + (t8 << 3);
        r6 = (t7 << 8) - ((t7 << 5) - t7);
        if ((t11 + 1) != 0) {
            if (r0 == 0) {
                t13 = (u32)sub_1D2094(*G<u32>(r4 + 0x430), r1, r2);
                r0 = t13;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                if (t13 == 0) goto L_195f78;
                t14 = *G<u32>(fr + 8);
                t15 = *G<u32>(fr + 0x10);
                t17 = (u32)sub_1D2048(*G<u32>(0x2ef720), t14, t15, 2);
                r0 = t17;
                r1 = 0;
                r2 = t15;
                r3 = 2;
                r14 = 0;
                if (t17 == 0) {
                    t18 = *G<u32>(fr + 8);
                    t19 = *G<u32>(fr + 0x10);
                    t20 = (u32)sub_1D1F74(r4, t18, t19);
                    r1 = t18;
                    r2 = t19;
                    r0 = t20;
                    r3 = 0;
                    r14 = 0;
                    if (t20 == 0) {
                        t21 = (u32)sub_196360(r4, fr + 0x14);
                        r1 = 0;
                        r0 = t21;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t21 == 0) {
                            *G<u16>(fr + 0x40) = 0;
                            *G<u8>(fr + 0x44) = 0;
                            *G<u32>(fr + 0x3c) = 0;
                            *G<u16>(fr + 0x42) = 0;
                            *G<u8>(fr + 0x45) = 0;
                            *G<u32>(fr + 0x48) = 0;
                            t22 = (u32)sub_20BDE8(fr + 0x58, fr + 0x14);
                            t24 = (u32)sub_20BDE8(fr + 0x4c, t22);
                            *G<float>(fr + 0x50) = 1000.0f;
                            *G<float>(fr + 0x5c) = -1000.0f;
                            *G<u32>(fr + 0) = fr + 0x20;
                            t27 = (u32)sub_203AB0(*G<u32>(r4 + 0x430), fr + 0x4c, fr + 0x58, 1, 0.0f, -1000.0f, *G<u32>(fr + 0));
                            r0 = t27;
                            r1 = 0;
                            r2 = 0;
                            r14 = 0;
                            f17 = 0.0f;
                            r6 = fr + 0x20;
                            r3 = 0;
                            if (t27 != 0) {
                                t28 = *G<float>(fr + 0x24);
                                f0 = fabsf(t28);
                                r1 = 0x3dcccccd;
                                r0 = f2u(fabsf(t28));
                                if ((s32)f2u(fabsf(t28)) > (s32)0x3dcccccd) goto L_195f74;
                            }
                            t29 = *G<u32>(r4 + 0x430);
                            t30 = *G<u32>(fr + 8);
                            t32 = (u32)sub_1E26B4(fr + 0x70, t29, t30, *G<u32>(fr + 0x10));
                            t33 = (u32)sub_20BDE8(fr + 0x4c, fr + 0x70);
                            t35 = (u32)sub_20BDE8(fr + 0x58, fr + 0x14);
                            *G<float>(fr + 0x5c) = 50.0f;
                            *G<float>(fr + 0x50) = 50.0f;
                            t37 = (u32)sub_1FB164(fr + 0x64, fr + 0x58, fr + 0x4c);
                            t38 = *G<u32>(fr + 0x64);
                            r1 = 0x3727c5ac;
                            r2 = 0;
                            r3 = fr + 0x64;
                            r0 = t38;
                            r14 = 0;
                            f16 = 50.0f;
                            if ((s32)t38 < (s32)0x3727c5ac) {
                                r2 = r1 | (r1 << 0x1a);
                                if (r0 < (r1 | (r1 << 0x1a))) {
                                    t39 = *G<u32>(fr + 0x68);
                                    r0 = t39;
                                    if ((s32)t39 < (s32)r1) {
                                        if (r0 < r2) {
                                            t40 = *G<u32>(fr + 0x6c);
                                            r0 = t40;
                                            if ((s32)t40 < (s32)r1) {
                                                if (r0 < r2) goto L_195f74;
                                            }
                                        }
                                    }
                                }
                            }
                            t41 = subf_203950(r3);
                            *G<float>(fr + 0x64) = *G<float>(fr + 0x64) * (1.0f / ((t41 <= f17) ? f17 : sqrtf(t41)));
                            *G<float>(fr + 0x68) = *G<float>(fr + 0x68) * (1.0f / ((t41 <= f17) ? f17 : sqrtf(t41)));
                            *G<float>(fr + 0x6c) = *G<float>(fr + 0x6c) * (1.0f / ((t41 <= f17) ? f17 : sqrtf(t41)));
                            t45 = (u32)sub_1FAB28(fr + 0x7c, fr + 0x64, 0, 0, f16);
                            t46 = (u32)sub_1FB178(fr + 0x4c, fr + 0x7c, fr + 0x4c);
                            *G<u32>(fr + 0) = r6;
                            t48 = (u32)sub_203AB0(*G<u32>(r4 + 0x430), fr + 0x4c, fr + 0x58, 6, f17, 0.0f, *G<u32>(fr + 0));
                            r0 = t48;
                            r14 = 0;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            if (t48 == 0) goto L_195f84;
                        }
                    }
                }
            }
        }
    L_195f74:
        r0 = 0;
    }
L_195f78:
    return r0;
L_195f84:
    t49 = (u32)sub_1958CC(r4, fr + 0x14, 0, 0, f16);
    t50 = (u32)sub_20BDE8(r5 + 4, fr + 0x14);
    t52 = subf_1F6DA8();
    *G<float>(r5 + 0x10) = t52 * 6.2831854820251465f;
    return 1;
}

// 0x196e44: machine-generated draft
// not decompiled yet: sub_20140C
GFUNC(0x196e44, u32, sub_196E44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t5{}, t6{};
    bool cnd_196e60{};
    t1 = *G<u16>(r0 + 0x80);
    r5 = r0;
    r6 = r1;
    r4 = 0;
    r0 = t1;
    if (t1 > 0) {
    L_196e60:
        t5 = (u32)sub_20140C(*G<u32>(*G<u32>(*G<u32>(r5 + (r4 << 2))) + 0x10), r6, 0, r3, f0, f1, 0, 0, f2, f3);
        t6 = *G<u16>(r5 + 0x80);
        cnd_196e60 = t6 > (r4 + 1);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_196e60) goto L_196e60;
    }
    return r0;
}

// 0x197a78: machine-generated draft
// not decompiled yet: sub_176BC4
GFUNC(0x197a78, u32, sub_197A78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t11{}, t12{}, t15{}, t16{}, t18{}, t2{}, t3{}, t4{}, t7{};
    bool cnd_197b28{}, fc_197b10_hs{};
    r5 = r0;
    r8 = 0;
    r9 = r1;
    r4 = 0;
    r10 = 0;
L_197a90:
    t1 = *G<u32>(r5 + ((r4 + (r4 << 2)) << 2));
    r6 = r4 + (r4 << 2);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>((r5 + (r6 << 2)) + 0x10);
        if (t2 != 0) { t3 = *G<u8>((r5 + (r6 << 2)) + 0xc); }
        r7 = r5 + (r6 << 2);
        r1 = ((t2 != 0) ? t3 : t2);
        if (!((t2 == 0) || (((t2 != 0) ? t3 : t2) == 0))) {
            fc_197b10_hs = r1 >= r9;
            if (r1 == r9) {
                t4 = *G<u8>(r7 + 0x11);
                r1 = t4;
                if (t4 == 0) goto L_197b28;
                t7 = vcall(r0, 13, 1, *G<u32>(*G<u32>(r0) + 0x34), r3);
                t11 = vcall(*G<u32>(r5 + (r6 << 2)), 12);
                r1 = 0;
                r2 = 0;
                r0 = t11;
                r3 = 0;
                r14 = 0;
                if (t11 == 0) {
                    t12 = *G<u32>(r5 + (r6 << 2));
                    t15 = vcall(t12, 11, 1, *G<u32>(*G<u32>(t12) + 0x2c), r3);
                    r0 = t15;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                *G<u8>(r7 + 0x11) = r10;
            } else {
                if (!fc_197b10_hs) {
                    t16 = *G<u8>(r7 + 0x11);
                    r0 = t16;
                    r8 = (((t16 != 0) ? (r1 > r8) : (t16 > 0)) ? r1 : r8);
                }
            }
        }
    }
L_197b28:
    cnd_197b28 = (s32)(r4 + 1) < (s32)0x10;
    r4 = r4 + 1;
    if (cnd_197b28) goto L_197a90;
    t18 = (u32)sub_176BC4(*G<u32>(0x2ef830));
    *G<u8>(r5 + 0x142) = r8;
    return t18;
}

// 0x1985e4: machine-generated draft
// not decompiled yet: sub_150188, sub_15ECDC, sub_19D638, sub_19D6D4, sub_1D18D8, sub_1E6574, sub_1E65D8, sub_1E80F4, sub_1E814C, sub_1F1F2C, sub_1F2160, sub_1F293C, sub_1F44C4, sub_1F69B8, sub_1F83FC, sub_202EB8, sub_20DCD8, sub_292494
GFUNC(0x1985e4, u32, sub_1985E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t24{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t52{}, t53{}, t54{}, t57{}, t58{}, t6{}, t60{}, t62{}, t64{}, t66{}, t68{}, t69{}, t71{}, t73{}, t74{}, t75{}, t76{}, t77{}, t79{}, t8{}, t80{}, t81{}, t84{};
    float t59{};
    bool cnd_19868c{}, cnd_198764{}, cnd_1987a8{}, cnd_1988b8{}, cnd_1988c4{};
    const Frame fr(352);   // 352 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    r9 = r0;
    r0 = t1;
    if ((s32)t1 < (s32)0) {
        t2 = *G<u32>(r9 + 0x50);
        r0 = t2;
        if (t2 == 0) goto L_198ad4;
    }
    t4 = (u32)sub_1E65D8(*G<u32>(0x2ef830), 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t5 = (u32)sub_1F293C(fr + 0x68);
    t6 = *G<u32>(r9 + 0xc);
    t8 = (u32)sub_1E80F4(*G<u32>(0x2ef478), (u32)(u16)t6, fr + 0x68, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_1F1F2C(0, (u32)(u16)*G<u32>(r9 + 0xc), fr + 0x118);
    t12 = (u32)sub_15ECDC(fr + 0x68, fr + 0x118);
    t13 = (u32)HAND(Game_Alloc_B(0xcedc));
    *G<u32>(fr + 0x110) = t13;
    t14 = (u32)sub_1F69B8(fr + 0xcc);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t14 + 4;
    r10 = 0x269ec3;
    r4 = 0;
L_19868c:
    t15 = (u32)sub_1F83FC();
    t16 = *G<u32>(t15);
    *G<u32>(t15) = (0x343fd * t16) + r10;
    *G<u8>(r5 + r4) = ((0x343fd * t16) + r10) >> 0x10;
    cnd_19868c = (r4 + 1) < 0x31;
    r0 = t15;
    r14 = 0;
    r1 = ((0x343fd * t16) + r10) >> 0x10;
    r2 = (0x343fd * t16) + r10;
    r4 = r4 + 1;
    if (cnd_19868c) goto L_19868c;
    *G<u8>(fr + 0x9c) = *G<u8>(fr + 0x83);
    *G<u8>(fr + 0x9d) = *G<u8>(fr + 0x82);
    *G<u32>(fr + 0x9e) = *G<u32>(fr + 0x68);
    *G<u32>(fr + 0xa2) = *G<u32>(fr + 0x6c);
    *G<u32>(fr + 0xa6) = *G<u32>(fr + 0x70);
    *G<u32>(fr + 0xaa) = *G<u32>(fr + 0x74);
    *G<u32>(fr + 0xae) = *G<u32>(fr + 0x78);
    t24 = *G<u16>(fr + 0x84);
    *G<u32>(fr + 0xb2) = *G<u32>(((t24 == 0) ? 0 : ((t24 != 0) ? (fr + 0x84) : (fr + 0x68))));
    *G<u32>(fr + 0xb6) = *G<u32>(((t24 == 0) ? 0 : ((t24 != 0) ? (fr + 0x84) : (fr + 0x68))) + 4);
    *G<u32>(fr + 0xba) = *G<u32>(((t24 == 0) ? 0 : ((t24 != 0) ? (fr + 0x84) : (fr + 0x68))) + 8);
    *G<u32>(fr + 0xbe) = *G<u32>(((t24 == 0) ? 0 : ((t24 != 0) ? (fr + 0x84) : (fr + 0x68))) + 0xc);
    *G<u32>(fr + 0xc2) = *G<u32>(((t24 == 0) ? 0 : ((t24 != 0) ? (fr + 0x84) : (fr + 0x68))) + 0x10);
    *G<u32>(fr + 0xc6) = *G<u32>(((t24 == 0) ? 0 : ((t24 != 0) ? (fr + 0x84) : (fr + 0x68))) + 0x14);
    t31 = (u32)sub_202EB8(fr + 0xd0, fr + 0x9c, 0x2e, fr + 0xcc);
    t32 = *G<u32>(fr + 0x110);
    t33 = (u32)HAND(Game_Alloc(0x6a));
    r1 = 0;
    r0 = t33;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r8 = t32;
    r11 = fr + 0xcc;
    r7 = 0x35;
    r6 = t33;
    r4 = 0;
L_198764:
    *G<u8>(r6 + (r4 << 1)) = *G<u8>(r11 + r4);
    t35 = (u32)sub_1F83FC();
    t36 = *G<u32>(t35);
    *G<u32>(t35) = (0x343fd * t36) + r10;
    *G<u8>((r6 + (r4 << 1)) + 1) = ((0x343fd * t36) + r10) >> 0x10;
    cnd_198764 = (r4 + 1) < r7;
    r0 = t35;
    r5 = r6 + (r4 << 1);
    r14 = 0;
    r1 = ((0x343fd * t36) + r10) >> 0x10;
    r2 = (0x343fd * t36) + r10;
    r4 = r4 + 1;
    if (cnd_198764) goto L_198764;
    r5 = r6 + (r7 << 1);
    r4 = r6;
    if (r6 != (r6 + (r7 << 1))) {
    L_1987a8:
        t37 = (u32)sub_292494(r4);
        cnd_1987a8 = (r4 + 2) != r5;
        r0 = t37;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 2;
        if (cnd_1987a8) goto L_1987a8;
    }
    *G<u32>(fr + 8) = r7 << 1;
    *G<u32>(fr + 0) = 0xffffffff;
    *G<u32>(fr + 4) = r6;
    t38 = (u32)sub_150188(r8, 1, 6, 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t39 = (u32)HAND(Game_Free_B(r6));
    t40 = *G<u32>(fr + 0x110);
    t41 = *G<u32>(r9 + 0x50);
    *G<u32>(fr + 8) = t41;
    t42 = *G<u32>(t40 + 0x2e48);
    t43 = *G<u32>(t41);
    t45 = *G<u32>(*G<u32>(fr + 8) + 4);
    *G<u8>(fr + 0xa0) = 0;
    *G<u32>(fr + 0x9c) = (t45 - t42) >> 1;
    *G<u8>(fr + 0xa1) = 0;
    *G<u8>(fr + 0xa2) = 0;
    *G<u8>(fr + 0xa3) = 0xff;
    t47 = (u32)sub_19D6D4(*G<u32>(fr + 8), 0xa);
    r0 = t47;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r7 = t40;
    r8 = t40 + 0x2e48;
    r6 = t42;
    r11 = (((s32)((t43 - t42) >> 1) < (s32)0) ? 0 : ((t43 - t42) >> 1));
    r5 = 0;
    if ((s32)t42 >= (s32)0) {
    L_19885c:
        r4 = 0;
        if ((s32)r6 >= (s32)0) {
            t48 = *G<u32>(fr + 0x9c);
            r1 = t48;
            r0 = r6 - r5;
            r10 = (r6 - r5) + t48;
        L_198874:
            t49 = *G<u32>(r8);
            r0 = t49;
            if (!((t49 <= r4) || (t49 <= r5))) {
                t50 = *G<u8>((((r4 * 0xb1) + r7) + r5) + 0x2e4d);
                r0 = t50;
                r1 = (r4 * 0xb1) + r7;
                if (t50 != 0) {
                    t52 = (u32)sub_19D638(*G<u32>(fr + 8), r4 + r11, r10, fr + 0xa0);
                    r0 = t52;
                    r1 = 0;
                    r3 = 0;
                    r2 = 0;
                    r14 = 0;
                }
            }
            cnd_1988b8 = (s32)(r4 + 1) <= (s32)r6;
            r4 = r4 + 1;
            if (cnd_1988b8) goto L_198874;
        }
        cnd_1988c4 = (s32)(r5 + 1) <= (s32)r6;
        r5 = r5 + 1;
        if (cnd_1988c4) goto L_19885c;
    }
    t53 = *G<u32>(r9 + 0x50);
    *G<float>(t53 + 0xf84) = 4.0f;
    *G<float>(t53 + 0xf88) = 4.0f;
    t54 = *G<u32>(r9 + 0x50);
    *G<u16>(t54 + 0xf80) = 0x20;
    *G<u16>(t54 + 0xf82) = 0xfffffff8;
    *G<u8>(*G<u32>(r9 + 0x50) + 0xf8d) = 0;
    *G<u8>(*G<u32>(r9 + 0x50) + 0xf8c) = 1;
    *G<float>(r9 + 0x54) = 0.0f;
    *G<float>(r9 + 0x60) = 0.0f;
    *G<float>(r9 + 0x64) = 1.0f;
    *G<float>(r9 + 0x6c) = 0.30000001192092896f;
    *G<float>(r9 + 0x74) = 0.0f;
    *G<u8>(r9 + 0x78) = 2;
    *G<u32>(r9 + 0x68) = r9 + 0x54;
    *G<u32>(r9 + 0x5c) = 1;
    *G<float>(r9 + 0x70) = 0.0f;
    *G<u8>(r9 + 0x79) = 0;
    t57 = *G<u32>(r9 + 0x50);
    r0 = t57;
    f0 = 0.0f;
    r1 = r9 + 0x54;
    r5 = 0;
    r2 = t54 + 0xf00;
    r6 = 1;
    f1 = 0.30000001192092896f;
    f17 = 0.30000001192092896f;
    f2 = 1.0f;
    r4 = r9 + 0x60;
    f16 = 0.0f;
    r3 = 2;
    if (t57 != 0) {
        t58 = (u32)HAND(Tween_Step(r9 + 0x58, f0));
        r0 = t58;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t58 != 0) {
            t59 = *G<float>(r9 + 0x54);
            t60 = *G<u32>(r9 + 0x50);
            *G<u8>(t60 + 0xf8d) = ftou((t59 * 255.0f));
            f0 = u2f(ftou((t59 * 255.0f)));
            f1 = 255.0f;
            r0 = t60;
            r1 = ftou((t59 * 255.0f));
        }
    }
    t62 = (u32)sub_20DCD8(*G<u32>(0x2ef758));
    *G<u32>(fr + 0x10) = 0xffffffff;
    t64 = (u32)sub_1F293C(fr + 0x14);
    *G<u8>(t64 + 0x34) = r5;
    *G<u8>(t64 + 0x35) = r5;
    *G<u8>(t64 + 0x36) = r6;
    *G<u8>(t64 + 0x37) = r5;
    *G<u8>(t64 + 0x38) = r5;
    t66 = (u32)sub_1E814C((u32)(u16)*G<u32>(r9 + 0xc), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(fr + 0x49) = t66;
    *G<u8>(fr + 0x48) = 3;
    t68 = (u32)sub_1F2160(*G<u32>(0x2ef478) + 0x3c, fr + 0x10, fr + 0x60);
    if (t68 == 0) { *G<u16>(fr + 0x62) = ((t68 == 0) ? 0xdbf : t68); }
    *G<float>(fr + 0x104) = f16;
    *G<float>(fr + 0x108) = f16;
    *G<float>(fr + 0x10c) = -0.05000000074505806f;
    t69 = *G<u32>(r9 + 0xc);
    t71 = (u32)sub_1D18D8((u32)(u16)t69, *G<u8>(fr + 0x49));
    *G<u32>(fr + 0xc) = fr + 0x104;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = t71;
    *G<u32>(fr + 8) = r5;
    t73 = (u32)sub_1F44C4(*G<u16>(fr + 0x62), 0, 0, 1, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t74 = xr.r1;
    t75 = *G<u32>(fr + 0x110);
    r7 = 0x2ef758;
    r0 = t75;
    r1 = t74;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = fr + 0x104;
    if (t75 != 0) {
        t76 = (u32)HAND(Game_Free(r0));
        r0 = t76;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r9 + 0x5c) = r6;
    t77 = *G<u32>(r9 + 0x54);
    *G<u32>(r9 + 0x60) = t77;
    *G<float>(r9 + 0x64) = f16;
    *G<float>(r9 + 0x6c) = f17;
    *G<float>(r9 + 0x70) = f16;
    *G<float>(r9 + 0x74) = f16;
    *G<u8>(r9 + 0x78) = 2;
    *G<u32>(r9 + 0x68) = r9 + 0x54;
    *G<u8>(r9 + 0x79) = 0;
    f0 = f16;
    r12 = t77;
    f1 = f16;
    r1 = 2;
    r3 = r9 + 0x54;
    r2 = 0;
L_198aac:
    t79 = (u32)sub_20DCD8(*G<u32>(r7));
    t80 = xr.r1;
    t81 = *G<u32>(r9 + 0x5c);
    r0 = t81;
    r1 = t80;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t81 != 0) goto L_198aac;
    *G<u8>(*G<u32>(r9 + 0x50) + 0xf8c) = r5;
    t84 = (u32)sub_1E6574(*G<u32>(0x2ef830));
    r0 = t84;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_198ad4:
    return r0;
}

// 0x198b24: machine-generated draft
// not decompiled yet: sub_16CAD8, sub_1B1FB4, sub_1D18D8, sub_1D19CC, sub_1D19F0, sub_1E08F0, sub_1E6208, sub_1E6574, sub_1E65D8, sub_1E814C, sub_1E86C0, sub_1F2160, sub_1F293C, sub_1F44C4, sub_20DCD8, sub_29E3C8, sub_29E5F0, sub_29F0B0
GFUNC(0x198b24, u32, sub_198B24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t20{}, t21{}, t23{}, t25{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t37{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(136);   // 136 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    r5 = r0;
    r0 = (((s32)t1 < (s32)0) ? 0 : t1);
    if ((s32)t1 >= (s32)0) {
        t3 = (u32)sub_1E65D8(*G<u32>(0x2ef830), 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t4 = *G<u32>(r5 + 8);
        r9 = 0x2ef830;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        if (t4 != 0) {
            t5 = *G<u32>(r5 + 0xc);
            t6 = (u32)sub_1D19CC(r0, t5);
            if (t6 != 0) { t7 = (u32)sub_29E5F0(t6, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3); }
            r1 = t5;
            r0 = ((t6 != 0) ? t7 : t6);
            r2 = 0;
            r14 = 0;
            r4 = t6;
        }
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 2;
        *G<u32>(fr + 8) = 2;
        *G<u32>(fr + 0xc) = 0;
        t8 = (u32)sub_1E6208(0x1ad, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r8 = 0;
        r7 = 2;
        r6 = t8;
        r0 = t8;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t8 != 0) {
            if (r4 != 0) { t9 = (u32)sub_29F0B0(((r4 != 0) ? r4 : r0), 0, 0, 0, 0.0f, f1, 0, 0, f2, f3); }
            t12 = (u32)sub_1E86C0(0, (u32)(u16)*G<u32>(r5 + 0xc), 0, 0, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0) = 1;
            *G<u32>(fr + 4) = r7;
            *G<u32>(fr + 8) = r7;
            *G<u32>(fr + 0xc) = r8;
            t13 = (u32)sub_1E6208(((t12 != 0) ? (0x1ae | (u32)((s32)0x1ae >> 5)) : 0x1ae), 1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r10 = 0x2ef478;
            r6 = t13;
            r11 = 1;
            if (t13 != 0) {
                t14 = (u32)sub_1D19F0(r5, 0, 0, r3, f0, f1);
                r1 = 0;
                r0 = t14;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (r4 == 0) goto L_198d24;
                t15 = (u32)sub_29E3C8(r4, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                *G<u32>(fr + 0x10) = 0xffffffff;
                t16 = (u32)sub_1F293C(fr + 0x14);
                *G<u8>(t16 + 0x34) = r8;
                *G<u8>(t16 + 0x35) = r8;
                *G<u8>(t16 + 0x36) = r11;
                *G<u8>(t16 + 0x37) = r8;
                *G<u8>(t16 + 0x38) = r8;
                t18 = (u32)sub_1E814C((u32)(u16)*G<u32>(r5 + 0xc), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                *G<u8>(fr + 0x49) = t18;
                *G<u8>(fr + 0x48) = 4;
                t20 = (u32)sub_1F2160(*G<u32>(r10) + 0x3c, fr + 0x10, fr + 0x50);
                if (t20 == 0) { *G<u16>(fr + 0x52) = ((t20 == 0) ? 0xdc8 : t20); }
                *G<float>(fr + 0x58) = 0.0f;
                *G<float>(fr + 0x5c) = 0.0f;
                *G<float>(fr + 0x60) = -0.05000000074505806f;
                t21 = *G<u32>(r5 + 0xc);
                t23 = (u32)sub_1D18D8((u32)(u16)t21, *G<u8>(fr + 0x49));
                *G<u32>(fr + 0xc) = fr + 0x58;
                *G<u32>(fr + 0) = r11;
                *G<u32>(fr + 4) = t23;
                *G<u32>(fr + 8) = r8;
                t25 = (u32)sub_1F44C4(*G<u16>(fr + 0x52), 0, 0, 1, 0.20000000298023224f, -0.05000000074505806f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                t27 = (u32)sub_1E08F0(r4, 0, 0, 0, 1.0f);
                t28 = *G<u32>(r4);
                r0 = t28;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r7 = ((t28 != 0) ? 0x2ef758 : (fr + 0x58));
                if (t28 != 0) {
                L_198cec:
                    t30 = (u32)sub_20DCD8(*G<u32>(r7));
                    t31 = xr.r1;
                    t32 = *G<u32>(r4);
                    r0 = t32;
                    r1 = t31;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t32 != 0) goto L_198cec;
                }
                t34 = (u32)sub_16CAD8(*G<u32>(r5 + 8), r4, 0, 0, f0, f1, 0, 0, f2, f3);
                r0 = t34;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_198d24;
            }
        }
        if (r4 != 0) { t35 = (u32)sub_1B1FB4(((r4 != 0) ? r4 : r0), 0, 0, 0, 0.0f, f1, 0, 0, f2, f3); }
        r0 = ((r4 != 0) ? t35 : ((r4 != 0) ? r4 : r0));
    L_198d24:
        t37 = (u32)sub_1E6574(*G<u32>(r9));
        r0 = r6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x198da4: machine-generated draft
// not decompiled yet: sub_199B38, sub_1D19F0, sub_1D2D20, sub_1D3894, sub_1D9A70, sub_1D9BB4, sub_1E0A60, sub_1E4014, sub_1E4058, sub_1E82E8
GFUNC(0x198da4, u32, sub_198DA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t13{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t33{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0 + 0xbf);
    t2 = *G<u32>(0x2ef478);
    r4 = r0;
    r8 = 0;
    r11 = 1;
    r9 = 0x2ef478;
    r1 = t1;
    r5 = 1;
    r0 = t2;
    if (t1 != 1) {
        if (r1 == 2) goto L_198ea4;
        if (r1 != 3) goto L_198f2c;
        goto L_198ef0;
    }
    t3 = *G<u32>(r4 + 0x10);
    t4 = *G<u32>(r4 + 0xc);
    r7 = t3;
    r10 = t4;
    if ((s32)t3 < (s32)0) goto L_198f44;
    t5 = (u32)HAND(App_FlagPair(r0, r7));
    r1 = 0;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t5 <= (s32)0) goto L_198f44;
    t6 = *G<u32>(0x2ec8d0);
    t8 = *G<u32>(*G<u32>(t6 + 0x138));
    if (t8 > r7) { *G<u32>(t6 + 0x140) = r7; }
    if (t8 > r7) { *G<u8>(t6 + 0x148) = r11; }
    t9 = (u32)HAND(Cursor_ElementAddr(t6 + 0x134, ((t8 <= r7) ? 0xffffffff : r7)));
    *G<u32>(t6 + 0x144) = t9;
    t11 = (u32)sub_199B38(r4, *G<u8>(t9 + 0x19), r10, 0, f0, f1, 0, 0, f2, f3);
    r0 = t11;
    r1 = 0;
    r6 = t6 + 0x134;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t11 == 0) goto L_198f44;
    *G<u32>(fr + 0) = r8;
    t13 = (u32)sub_1E0A60(*G<u32>(r9), r7, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t15 = (u32)sub_1D3894(*G<u32>(r4 + 0x4c), (u32)(s32)(s16)r10, r7, 1, f0, f1, 0, 0, f2, f3);
    t17 = (u32)sub_1D2D20(*G<u32>(r4 + 0x4c), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = (u32)sub_1E82E8(*G<u32>(r4 + 0x48), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t19;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_198f2c;
L_198ea4:
    t20 = *G<u32>(r4 + 0x10);
    t21 = *G<u32>(r4 + 0xc);
    r7 = t20;
    r6 = t21;
    if (t20 == 0) {
        t22 = (u32)sub_1E4058(0, (u32)(u16)r6);
        r1 = 0;
        r0 = t22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t22 == 0) goto L_198f44;
    }
    t24 = (u32)sub_1D9BB4(*G<u32>(r9), (u32)(u16)r6, r7);
    t26 = (u32)sub_1E82E8(*G<u32>(r4 + 0x48), 1, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_198f2c;
L_198ef0:
    t27 = *G<u32>(r4 + 0xc);
    t28 = *G<u32>(r4 + 0x10);
    r6 = t27;
    r7 = t28;
    if ((s32)t27 < (s32)0) goto L_198f44;
    t29 = (u32)sub_1E4014(0, (u32)(u16)r6);
    r1 = 0;
    r0 = t29 | r7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t29 | r7) == 0) goto L_198f44;
    t31 = (u32)sub_1D9A70(*G<u32>(r9), (u32)(u16)r6, r7);
    t33 = (u32)sub_1E82E8(*G<u32>(r4 + 0x48), 1, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_198f2c:
    *G<u8>(r4 + 0xbc) = 2;
    r0 = 2;
L_198f34:
    return sub_1D19F0(r4, r5, 0, r3, f0, f1);
L_198f44:
    r5 = r8;
    goto L_198f34;
}

// 0x1995a0: machine-generated draft
// not decompiled yet: sub_1D19F0, sub_1D9B34, sub_1E4014, sub_1E9ED4, sub_1E9EDC
GFUNC(0x1995a0, u32, sub_1995A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t19{}, t20{}, t21{}, t23{}, t25{}, t26{}, t29{}, t32{}, t33{}, t34{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t35{}, t36{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 0x38);
    t4 = vcallx(t1, 10, *G<u32>(*G<u32>(t1) + 0x28), r2, r3, f0, f1);
    t36 = xr.s1;
    t35 = xr.s0;
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t35;
    f1 = t36;
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u32>(r4 + 0x38);
        t6 = *G<u8>(t5 + 0x45);
        t7 = (u32)sub_1E9EDC(t5);
        r0 = 3;
        r7 = t6;
        r1 = 0;
        r14 = 0;
        r8 = 0x2ed2a0;
        f16 = -50.0f;
        f17 = 100.0f;
        f18 = 0.0f;
        r5 = r4 + 0x30;
        r6 = r4 + 8;
        r10 = 2;
        r9 = 1;
        switch (t6) {
            case 0: goto L_1996a0;
            case 1: goto L_199624;
            case 2: goto L_1996ac;
            case 3: goto L_199720;
            case 4: goto L_199640;
            case 5: goto L_199768;
            case 6: goto L_199784;
            case 7: goto L_199798;
        }
        goto L_1996a0;
    L_199624:
        *G<u8>(r4 + 0xbc) = r9;
        return sub_1D19F0(r4, 0, 0, r3, f0, f1);
    L_199640:
        *G<u8>(r4 + 0xbf) = r9;
        *G<float>(fr + 0) = f16;
        *G<float>(fr + 4) = f17;
        *G<float>(fr + 8) = f18;
        t9 = (u32)sub_1E9ED4(*G<u32>(r4 + 0x3c), fr + 0);
        t10 = *G<u16>(r4 + 0x36);
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r14 = 0;
        r7 = 3;
        if (t10 < 6) {
            t11 = *G<u32>(r4 + 0x80);
            HAND(HandlePool_Start(*G<u32>(r8), t11, 1));
            t13 = *G<u16>(r4 + 0x36);
            *G<u8>(t13 + r5) = *G<u8>(r4 + 0xbd);
            t15 = *G<u16>(r4 + 0x36);
            t16 = *G<u32>(r4 + 0x80);
            *G<u16>(r4 + 0x36) = t15 + 1;
            *G<u32>((r4 + (t15 << 2)) + 0x18) = t16;
            *G<u8>(r4 + 0xbd) = r7;
            r1 = t15 + 1;
            r0 = r4 + (t15 << 2);
            r6 = r4 + 4;
            r2 = t16;
            r3 = 0;
            r14 = 0;
        }
    }
L_1996a0:
    return r0;
L_1996ac:
    *G<u8>(r4 + 0xbf) = r10;
    *G<u8>(*G<u32>(r4 + 0x40) + 0x3cd) = 0;
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = f17;
    *G<float>(fr + 8) = f18;
    t19 = (u32)sub_1D9B34(*G<u32>(r4 + 0x40), fr + 0);
    t20 = *G<u16>(r4 + 0x36);
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r7 = 4;
    if (t20 >= 6) goto L_1996a0;
L_1996dc:
    t21 = *G<u32>(r4 + 0x84);
    HAND(HandlePool_Start(*G<u32>(r8), t21, 1));
    t23 = *G<u16>(r4 + 0x36);
    *G<u8>(t23 + r5) = *G<u8>(r4 + 0xbd);
    t25 = *G<u16>(r4 + 0x36);
    t26 = *G<u32>(r6 + 0x7c);
    *G<u16>(r4 + 0x36) = t25 + 1;
    *G<u32>((r4 + (t25 << 2)) + 0x18) = t26;
    *G<u8>(r4 + 0xbd) = r7;
    return r4 + (t25 << 2);
L_199720:
    *G<u8>(r4 + 0xbf) = r0;
    t29 = (u32)sub_1E4014(0, (u32)(u16)*G<u32>(r4 + 0xc));
    *G<u32>(r4 + 0xb8) = t29;
    *G<u8>(*G<u32>(r4 + 0x40) + 0x3cd) = r9;
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = f17;
    *G<float>(fr + 8) = f18;
    t32 = (u32)sub_1D9B34(*G<u32>(r4 + 0x40), fr + 0);
    t33 = *G<u16>(r4 + 0x36);
    r0 = t33;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 5;
    if (t33 >= 6) goto L_1996a0;
    goto L_1996dc;
L_199768:
    *G<u8>(r4 + 0xbc) = r0;
    return sub_1D19F0(r4, 0, 0, r3, f0, f1);
L_199784:
    *G<u8>(r4 + 0xbc) = 4;
    return 4;
L_199798:
    t34 = (u32)sub_1D19F0(r4, 0, 0, r3, f0, f1);
    *G<u8>(r4 + 0xbe) = r10;
    return t34;
}

// 0x199818: machine-generated draft
// not decompiled yet: sub_12B420, sub_1B1FB4, sub_1D19CC, sub_1D99A0, sub_1DA2DC, sub_1E4350, sub_1E6574, sub_1E65D8, sub_1E814C, sub_1EA254, sub_1F2EA0, sub_205430, sub_20DCD8, sub_21FD20, sub_21FD74, sub_21FE50, sub_29EE9C
GFUNC(0x199818, u32, sub_199818, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t38{}, t40{}, t42{}, t44{}, t46{}, t5{}, t50{}, t51{}, t6{}, t7{}, t8{}, t9{};
    float t41{};
    const Frame fr(1096);   // 1096 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r0 = t1;
    if ((s32)t1 >= (s32)0) {
        t2 = *G<u32>(r4 + 0x10);
        t3 = *G<u8>(r4 + 0xbf);
        r0 = t2;
        r1 = t3;
        r10 = 0;
        r8 = 1;
        r9 = 0;
        r5 = 0;
        r6 = t2;
        if (t3 != 1) {
            r2 = *G<u32>(0x2efa88);
            if (r1 == 2) goto L_199904;
            if (r1 != 3) goto L_199950;
            goto L_199938;
        }
        r5 = 0x9ad;
        r6 = r10;
        if (r0 != 0x18) {
            if (r0 == 0x19) goto L_1998c8;
            if (r0 == 0x1a) goto L_1998dc;
            r5 = ((r0 != 0x1b) ? 0x1226 : r5);
            if (r0 != 0x1b) goto L_1998c0;
            goto L_1998f0;
        }
        t5 = *G<u32>(r4 + 0xa8);
        r6 = t5;
        r5 = ((t5 != 0) ? 0x1235 : r5);
        if (t5 == 0) goto L_1998bc;
    L_1998b4:
        r9 = 1;
        goto L_199950;
    L_1998bc:
        r6 = r0;
    L_1998c0:
        r8 = 0;
        goto L_199950;
    L_1998c8:
        t6 = *G<u32>(r4 + 0xac);
        r6 = t6;
        r5 = ((t6 != 0) ? 0x1236 : r5);
        if (t6 != 0) goto L_1998b4;
        goto L_1998bc;
    L_1998dc:
        t7 = *G<u32>(r4 + 0xb0);
        r6 = t7;
        r5 = ((t7 != 0) ? 0x1237 : r5);
        if (t7 != 0) goto L_1998b4;
        goto L_1998bc;
    L_1998f0:
        t8 = *G<u32>(r4 + 0xb4);
        r6 = t8;
        r5 = ((t8 != 0) ? 0x1238 : r5);
        if (t8 != 0) goto L_1998b4;
        goto L_1998bc;
    L_199904:
        if (r0 != 0) {
            t9 = (u32)sub_12B420(r2, 0x5a, r2, 0, f0, f1, 0, 0, f2, f3);
            t10 = xr.r1;
            r5 = 0x1227;
            r1 = t10;
            r0 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_199950;
        }
        t11 = *G<u32>(r4 + 0x14);
        r5 = 0x1228;
        r6 = t11;
        r8 = 0;
        goto L_199950;
    L_199938:
        if (r0 == 0) goto L_199a0c;
        t12 = (u32)sub_12B420(r2, 0x5a, r2, 0, f0, f1, 0, 0, f2, f3);
        t13 = xr.r1;
        r5 = 0x1229;
        r1 = t13;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_199950:
        t15 = (u32)sub_1E65D8(*G<u32>(0x2ef830), 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t17 = (u32)sub_1E814C((u32)(u16)*G<u32>(r4 + 0xc), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t18 = *G<u32>(r4 + 8);
        r11 = 0x2ef830;
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = 0;
        if (t18 == 0) goto L_199a24;
        t19 = *G<u32>(r4 + 0xc);
        t20 = (u32)sub_1D19CC(r0, t19);
        r1 = t19;
        r0 = t20;
        r2 = 0;
        r14 = 0;
        r7 = t20;
        if (t20 == 0) goto L_199a24;
        if (r9 == 0) goto L_199a1c;
        t21 = *G<u32>(r7);
        *G<u32>(fr + 0) = 0x2dfa9c;
        t22 = (u32)sub_1D99A0(fr + 8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t24 = (u32)sub_21FD74(fr + 0, (u32)(u16)*G<u32>(r4 + 0x10), t21, 0, 0.0f, 0.0f);
        t25 = (u32)sub_1F2EA0(t21, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t26 = (u32)sub_1E4350(fr + 0, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t27 = (u32)sub_21FD20(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t28 = (u32)sub_1DA2DC(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t29 = (u32)sub_21FE50(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t29;
        r8 = t21;
        r9 = fr + 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_199a24;
    L_199a0c:
        t30 = *G<u32>(r4 + 0x14);
        r5 = 0x122a;
        r6 = t30;
        r8 = 0;
        goto L_199950;
    L_199a1c:
        t31 = (u32)sub_29EE9C(r0, r8, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t31;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_199a24:
        *G<u32>(fr + 4) = 1;
        *G<u32>(fr + 0) = r10;
        t32 = *G<u32>(r4 + 0x44);
        t34 = (u32)sub_1EA254(t32, r5, *G<u32>(r4 + 0xc), r6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t35 = *G<u32>(r4 + 0x88);
        HAND(HandlePool_Start(*G<u32>(0x2ed2a0), t35, 0));
        r0 = 0;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        r8 = 0x2ed2a0;
        r5 = 0x2ef780;
        r9 = 0x2ef77c;
        r10 = 0xe03;
        r6 = 0x2ef758;
    L_199a68:
        t38 = *G<u8>(*G<u32>(r5) + 0x19);
        r0 = t38;
        if (t38 == 0) {
            t40 = (u32)sub_205430(*G<u32>(r9));
            t41 = xr.s0;
            r0 = t40;
            r1 = 0;
            r14 = 0;
            f0 = t41;
            if ((t40 & r10) == 0) goto L_199acc;
        }
        t42 = *G<u32>(r4 + 0x88);
        HAND(HandlePool_Stop(*G<u32>(r8), t42, 0, 0));
        if (r7 != 0) { t44 = (u32)sub_1B1FB4(r7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        t46 = (u32)sub_20DCD8(*G<u32>(r6));
        return sub_1E6574(*G<u32>(r11));
    L_199acc:
        t50 = (u32)sub_20DCD8(*G<u32>(r6));
        t51 = xr.r1;
        r0 = t50;
        r1 = t51;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_199a68;
    }
    return r0;
}

// 0x19af44: machine-generated draft
// not decompiled yet: sub_1E9968, sub_1EAD4C, sub_1FCA48, sub_20BDE8
GFUNC(0x19af44, u32, sub_19AF44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{};
    u32 t10{}, t13{}, t18{}, t19{}, t22{}, t28{}, t30{}, t31{}, t34{}, t37{}, t4{}, t42{}, t43{}, t5{}, t7{}, t8{};
    float t20{}, t32{}, t44{};
    bool cnd_19b11c{}, fc_19b040_ne{};
    const Frame fr(144);   // 144 bytes of locals
    r4 = 0;
    r5 = r0;
    r7 = 0;
    r10 = 0x2d1748;
    f16 = 0.0f;
    f17 = 0.15000000596046448f;
    r9 = 0x2d17c0;
    r8 = 0x2d16f8;
L_19af70:
    *G<u32>(fr + 0x34) = *G<u32>(r10 + ((r4 + (r4 << 1)) << 2));
    *G<u32>(fr + 0x38) = *G<u32>((r10 + ((r4 + (r4 << 1)) << 2)) + 4);
    *G<u32>(fr + 0x3c) = *G<u32>((r10 + ((r4 + (r4 << 1)) << 2)) + 8);
    t4 = (u32)sub_1FCA48(fr + 0x40, (r5 + ((r4 + (r4 << 1)) << 2)) + 0x1f30, fr + 0x34);
    t5 = (u32)sub_20BDE8(fr + 0x28, fr + 0x40);
    t7 = (u32)sub_20BDE8(fr + 0x18, (r5 + ((r4 + (r4 << 1)) << 2)) + 0x1f30);
    t8 = xr.r1;
    fc_19b040_ne = r4 != 8;
    r1 = t8;
    r2 = 0;
    r0 = t7;
    r3 = 0;
    r6 = (r5 + ((r4 + (r4 << 1)) << 2)) + 0x1f30;
    r14 = 0;
    if ((s32)r4 < (s32)8) {
        t10 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r8 + (r4 << 2)));
        *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x28);
        *G<u32>(fr + 0x50) = *G<u32>(fr + 0x2c);
        t13 = *G<u32>(fr + 0x30);
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 0x54) = t13;
        *G<u32>(fr + 0x58) = *G<u32>(fr + 0x18);
        *G<u32>(fr + 0x5c) = *G<u32>(fr + 0x1c);
        *G<u32>(fr + 0x60) = *G<u32>(fr + 0x20);
        t18 = (u32)sub_1E9968(t10 + 0x1a8, fr + 0x4c, fr + 0x58, 2, *G<float>(r9 + (r4 << 2)), f17, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
        t19 = xr.r1;
        t20 = xr.s1;
        r1 = t19;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t20;
    } else {
        if (!fc_19b040_ne) {
            t22 = (u32)sub_1EAD4C(r5 + 0x3c, *G<u32>(r8 + 0x20));
            *G<u32>(fr + 0xc) = *G<u32>(fr + 0x28);
            *G<u32>(fr + 0x10) = *G<u32>(fr + 0x2c);
            *G<u32>(fr + 0x14) = *G<u32>(fr + 0x30);
            *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x18);
            *G<u32>(fr + 0x50) = *G<u32>(fr + 0x1c);
            t28 = *G<u32>(fr + 0x20);
            *G<u32>(fr + 0) = r7;
            *G<u32>(fr + 0x54) = t28;
            t30 = (u32)sub_1E9968(t22 + 0x1a8, fr + 0xc, fr + 0x4c, 2, *G<float>(0x2d17e0), f17, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
            t31 = xr.r1;
            t32 = xr.s1;
            r1 = t31;
            r0 = t30;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t32;
            r4 = 9;
            goto L_19af70;
        }
        t34 = (u32)sub_1EAD4C(r5 + 0x4c, *G<u32>(r8 + (r4 << 2)));
        *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x28);
        *G<u32>(fr + 0x50) = *G<u32>(fr + 0x2c);
        t37 = *G<u32>(fr + 0x30);
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 0x54) = t37;
        *G<u32>(fr + 0x58) = *G<u32>(fr + 0x18);
        *G<u32>(fr + 0x5c) = *G<u32>(fr + 0x1c);
        *G<u32>(fr + 0x60) = *G<u32>(fr + 0x20);
        t42 = (u32)sub_1E9968(t34 + 0x1a8, fr + 0x4c, fr + 0x58, 2, *G<float>(r9 + (r4 << 2)), f17, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
        t43 = xr.r1;
        t44 = xr.s1;
        r1 = t43;
        r0 = t42;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t44;
    }
    cnd_19b11c = (s32)(r4 + 1) < (s32)0xa;
    r4 = r4 + 1;
    if (cnd_19b11c) goto L_19af70;
    return r0;
}

// 0x19b33c: machine-generated draft
// not decompiled yet: sub_1DA8C4, sub_1DBC30, sub_1E9A50, sub_1EAD4C, sub_1F2968, sub_2054A8, sub_209970
GFUNC(0x19b33c, u32, sub_19B33C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t11{}, t15{}, t16{}, t18{}, t2{}, t20{}, t24{}, t25{}, t27{}, t3{}, t30{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t5{}, t52{}, t53{}, t54{}, t56{}, t57{}, t6{}, t60{}, t61{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t70{}, t72{}, t73{}, t74{};
    bool cnd_19b33c{};
    const Frame fr(64);   // 64 bytes of locals
    t2 = (u32)sub_1F2968(*G<u32>(0x2ef478));
    t3 = *G<u16>(0x1f10 + r0);
    cnd_19b33c = (s32)t3 <= (s32)(r1 + r2);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r9 = 0x2ef478;
    r3 = 0;
    r14 = 0;
    r7 = t2;
    r8 = 0;
    r10 = 1;
    r0 = r1 + r2;
    r1 = t3;
    r2 = 0;
    if (!(cnd_19b33c)) {
        t4 = *G<u32>(r4 + 0x60);
        *G<u32>(fr + 0x18) = r6 + 0x1d5;
        *G<u32>(fr + 0x14) = r6 + 0x1dd;
        t5 = *G<u32>(t4 + ((r0 + (r0 << 1)) << 2));
        r5 = r0 + (r0 << 1);
        r2 = t4;
        r1 = r6 + 0x1c5;
        r11 = r6 + 0x1cd;
        r0 = r4 + 0x3c;
        if (t5 != 0) {
            t6 = (u32)sub_1EAD4C(r0, r1);
            *G<u32>(fr + 0x10) = t6;
            t7 = (u32)sub_2054A8(t6, 1);
            t10 = (u32)sub_1DA8C4(*G<u32>(fr + 0x10), 1, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            t11 = (u32)sub_1EAD4C(r4 + 0x3c, r11);
            *G<u32>(fr + 0) = r8;
            *G<u32>(fr + 4) = r8;
            *G<u32>(fr + 8) = r8;
            *G<u32>(fr + 0xc) = r10;
            t15 = (u32)sub_1E9A50(t11, *G<u32>(*G<u32>(*G<u32>(r4 + 0x60) + (r5 << 2))), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t16 = (u32)sub_2054A8(t11, 1);
            t18 = (u32)sub_1DA8C4(t11, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t20 = (u32)sub_1EAD4C(r4 + 0x3c, *G<u32>(fr + 0x18));
            *G<u32>(fr + 0) = r8;
            *G<u32>(fr + 4) = r8;
            *G<u32>(fr + 8) = r8;
            *G<u32>(fr + 0xc) = r10;
            t24 = (u32)sub_1E9A50(t20, 0x10, *G<u32>(*G<u32>(*G<u32>(r4 + 0x60) + (r5 << 2)) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t25 = (u32)sub_2054A8(t20, 1);
            t27 = (u32)sub_1DA8C4(t20, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t30 = *G<u32>(*G<u32>(*G<u32>(r4 + 0x60) + (r5 << 2)) + 0xc);
            r0 = t30;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r11 = t20;
            if (t30 > r7) {
                t32 = (u32)sub_1DA8C4(*G<u32>(fr + 0x10), 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
                r0 = t32;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t34 = (u32)sub_1EAD4C(r4 + 0x3c, *G<u32>(fr + 0x14));
            t35 = *G<u32>(r4 + 0x60);
            t36 = *G<u16>(t35 + (8 + (r5 << 2)));
            t37 = *G<u8>(t36 + (r4 + 0x1fb3));
            r1 = (u32)(u16)r6 + 0x1dd;
            r0 = t35;
            r2 = t37;
            r3 = t36;
            r14 = 0;
            r11 = t34;
            r7 = 8 + (r5 << 2);
            if (t37 != 0) {
                t38 = *G<u8>(r0 + (6 + (r5 << 2)));
                r2 = 6 + (r5 << 2);
                r0 = t38;
                if (t38 != 0) {
                    t39 = (u32)sub_1EAD4C(r4 + 0x3c, r1);
                    t40 = (u32)sub_209970(t39, 7, 0, 0, 0.0f, -1.0f, 0, 0, f2, f3);
                    t41 = (u32)sub_2054A8(r11, 1);
                    t42 = xr.r1;
                    r0 = t41;
                    r1 = t42;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_19b548;
                }
            }
            t43 = (u32)sub_1EAD4C(r4 + 0x3c, r1);
            t44 = (u32)sub_1DBC30(t43, 7, 1, 0, f0, f1, 0, 0, f2, f3);
            t45 = (u32)sub_2054A8(r11, 0);
            t46 = xr.r1;
            r0 = t45;
            r1 = t46;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_19b548:
            t48 = *G<u32>(*G<u32>(r4 + 0x60) + (r5 << 2));
            *G<u32>((r4 + ((r6 + (r6 << 1)) << 2)) + 0x1eac) = t48;
            *G<u8>((r4 + ((r6 + (r6 << 1)) << 2)) + 0x1eb0) = *G<u8>(*G<u32>(r4 + 0x60) + (4 + (r5 << 2)));
            t52 = *G<u16>(*G<u32>(r4 + 0x60) + r7);
            *G<u16>((r4 + ((r6 + (r6 << 1)) << 2)) + 0x1eb4) = t52;
            r0 = (r4 + ((r6 + (r6 << 1)) << 2)) + 0x1e00;
            r2 = (r4 + ((r6 + (r6 << 1)) << 2)) + 0x1eb0;
            r1 = t52;
            r12 = 4 + (r5 << 2);
            r3 = t48;
        } else {
            t53 = (u32)sub_1EAD4C(r0, r1);
            t54 = (u32)sub_2054A8(t53, 1);
            t56 = (u32)sub_1EAD4C(r4 + 0x3c, r11);
            t57 = (u32)sub_2054A8(t56, 1);
            t60 = (u32)sub_1EAD4C(r4 + 0x3c, *G<u32>(fr + 0x18));
            t61 = (u32)sub_2054A8(t60, 1);
            t64 = (u32)sub_1EAD4C(r4 + 0x3c, *G<u32>(fr + 0x14));
            t65 = (u32)sub_2054A8(t64, 0);
            t66 = xr.r1;
            r0 = t65;
            r1 = t66;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t68 = *G<u32>(*G<u32>(0x2ef830) + 0xb04);
    r0 = t68;
    if (t68 != 0) {
        t69 = *G<u32>(r0 + 0x598);
        t70 = *G<u16>((r4 + (((t69 - 0x1c5) + ((t69 - 0x1c5) << 1)) << 2)) + 0x1eb4);
        t72 = (u32)HAND(App_FlagPair(*G<u32>(r9), t70));
        t73 = (u32)sub_1EAD4C(r4 + 0xc, 0x1b0);
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r8;
        *G<u32>(fr + 8) = r8;
        *G<u32>(fr + 0xc) = r10;
        t74 = (u32)sub_1E9A50(t73, 2, t72, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t74;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = fr + 8;
    }
    return r0;
}

// 0x19d87c: machine-generated draft
// not decompiled yet: sub_1E6860, sub_1E6C88, sub_1E6CB0, sub_20DCD8
GFUNC(0x19d87c, u32, sub_19D87C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_19d8b0{};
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
    t3 = *G<u32>(fr + 0x24);
    t4 = *G<u32>(fr + 0x20);
    t5 = *G<u32>(0x2ef5d8);
    *G<u32>(t5 + 0xac) = r1;
    *G<u8>(t5 + 0xb3) = t1;
    *G<u8>(t5 + 0xb1) = t4;
    r6 = 0x2ef5c8;
    r5 = t1;
    r12 = t2;
    r4 = t3;
    r7 = t4;
    r0 = t5;
    r1 = ((r3 != 0) ? 0 : r1);
    if (r3 != 0) {
    L_19d8b0:
        t6 = *G<u32>(r2);
        *G<u32>((r0 + (r1 << 2)) + 0x60) = t6;
        cnd_19d8b0 = r3 != 1;
        r7 = t6;
        r2 = r2 + 4;
        r5 = r0 + (r1 << 2);
        r3 = r3 - 1;
        r1 = r1 + 1;
        if (cnd_19d8b0) goto L_19d8b0;
    }
    *G<u8>(r0 + 0xb2) = r4;
    *G<u8>(r0 + 0xb0) = 0;
    *G<float>(r0 + 0xb8) = f0;
    r8 = ((r12 != 0) ? 0x2ef758 : r8);
    r7 = 0;
    if (r12 != 0) {
    L_19d8e4:
        t7 = *G<u32>(r6 + 0x10);
        t8 = *G<u8>(t7 + 0xb0);
        r0 = t7;
        r1 = t8;
        r4 = ((t8 == 0x64) ? 1 : ((t8 != 0x64) ? 0 : r4));
        if (!((t8 == 0x64) || (t7 == 0))) {
            t9 = (u32)sub_1E6860(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t9 != 0) {
                t10 = *G<u32>(r6 + 0x10);
                r5 = t10;
                if (t10 != 0) {
                    t12 = (u32)sub_1E6CB0(*G<u32>(r5 + 0x9c));
                    t13 = (u32)HAND(SubObj_Dtor(r5 + 0x9c));
                    t14 = (u32)sub_1E6C88(t13 - 0x2c);
                    t15 = (u32)HAND(Game_Free(t13 - 0x9c));
                    r0 = t15;
                    r1 = 0;
                    r14 = 0;
                    r2 = 0;
                    r3 = 0;
                    r5 = t13 - 0x9c;
                }
                *G<u32>(r6 + 0x10) = r7;
            }
        }
        if ((r4 ^ 1) != 0) {
            t17 = (u32)sub_20DCD8(*G<u32>(r8));
            t18 = xr.r1;
            r0 = t17;
            r1 = t18;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_19d8e4;
        }
    }
    return r0;
}

// 0x1a1f7c: machine-generated draft
// not decompiled yet: sub_1CE7CC, sub_1CE838, sub_1CE844, sub_2A37EC, sub_2A383C, sub_2A389C
GFUNC(0x1a1f7c, u32, sub_1A1F7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t24{}, t4{}, t5{}, t6{}, t8{};
    t1 = *G<u32>(r1 + 0x20);
    t2 = *G<u32>(r1 + 4);
    t4 = (u32)sub_1CE844(*G<u32>(r1 + 8), t2);
    t5 = *G<u32>(t1);
    t6 = *G<u32>(r1 + 8);
    t8 = vcall(t1, 4, t6, *G<u32>(t5 + 0x10), r3);
    t10 = (u32)sub_1CE838(*G<u32>(r1 + 8));
    r0 = t10;
    r2 = 0;
    r6 = t1;
    r4 = r1;
    r5 = 1;
    r14 = 0;
    r3 = 0;
    r1 = 0;
    if (1 != 0) {
        t11 = *G<u32>(r4 + 0xc);
        t13 = (u32)sub_1CE7CC(t11, *G<u32>(r4 + 4), 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t14 = *G<u32>(r4 + 0xc);
    t16 = (u32)sub_2A389C(t14, *G<u32>(r4 + 4), r2, r3, f0);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 != 0) {
        t17 = *G<u32>(r4 + 0xc);
        t19 = (u32)sub_1CE7CC(t17, *G<u32>(r4 + 4), 1, 0, f0, f1, 0, 0, f2, f3);
        t20 = *G<u32>(r4 + 0xc);
        t22 = (u32)sub_2A383C(t20, *G<u32>(r4 + 4), 0, 0, 0.0f);
        t24 = *G<u32>(*G<u32>(0x2ef744));
        r0 = t24;
        r1 = 0x3727c5ac;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t24 > (s32)0x3727c5ac) {
            return sub_2A37EC(0, *G<u32>(r4 + 4), r2, r3, f0);
        }
    }
    return r0;
}

// 0x1a4640: machine-generated draft
// not decompiled yet: sub_1D7008, sub_1E9968, sub_1EAD4C, sub_1FCA48, sub_200B2C
GFUNC(0x1a4640, u32, sub_1A4640, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 t1{}, t10{}, t11{}, t15{}, t17{}, t19{}, t2{}, t21{}, t3{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = (u32)sub_1EAD4C(r0 + 0xc, 0x1b2);
    t2 = (u32)sub_200B2C(fr + 4, t1);
    *G<float>(fr + 0x24) = 0.0f;
    *G<float>(fr + 0x1c) = -64.0f;
    *G<float>(fr + 0x20) = -120.0f;
    t3 = (u32)sub_1FCA48(fr + 0x10, fr + 4, fr + 0x1c);
    *G<u32>(fr + 0x28) = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0x2c) = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0x30) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x34) = *G<u32>(fr + 4);
    *G<u32>(fr + 0x38) = *G<u32>(fr + 8);
    *G<u32>(fr + 0x3c) = *G<u32>(fr + 0xc);
    t10 = (u32)sub_1EAD4C(r0 + 0xc, 0x1b2);
    *G<u32>(fr + 0) = 0;
    t11 = (u32)sub_1E9968(t10 + 0x1a8, fr + 0x34, fr + 0x28, 1, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    t15 = (u32)sub_1D7008(*G<u32>(r0 + 0xc), 0);
    t17 = (u32)sub_1D7008(*G<u32>(r0 + 0x1c), 0);
    t19 = (u32)sub_1D7008(*G<u32>(r0 + 0x3c), 0);
    t21 = (u32)sub_1D7008(*G<u32>(r0 + 0x4c), 0);
    *G<u8>(r0 + 0x1f21) = 1;
    *G<u8>(r0 + 0x1f22) = 0;
    return r0 + 0x1f21;
}

// 0x1a4fd4: machine-generated draft
// not decompiled yet: sub_1E9968, sub_1EAD4C, sub_1FCA48, sub_20BDE8
GFUNC(0x1a4fd4, u32, sub_1A4FD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{};
    u32 t10{}, t13{}, t18{}, t19{}, t22{}, t28{}, t30{}, t31{}, t34{}, t37{}, t4{}, t42{}, t43{}, t5{}, t7{}, t8{};
    float t20{}, t32{}, t44{};
    bool cnd_1a51ac{}, fc_1a50d0_ne{};
    const Frame fr(144);   // 144 bytes of locals
    r4 = 0;
    r5 = r0;
    r7 = 0;
    r10 = 0x2d1858;
    f16 = 0.0f;
    f17 = 0.15000000596046448f;
    r9 = 0x2d18c4;
    r8 = 0x2d1810;
L_1a5000:
    *G<u32>(fr + 0x34) = *G<u32>(r10 + ((r4 + (r4 << 1)) << 2));
    *G<u32>(fr + 0x38) = *G<u32>((r10 + ((r4 + (r4 << 1)) << 2)) + 4);
    *G<u32>(fr + 0x3c) = *G<u32>((r10 + ((r4 + (r4 << 1)) << 2)) + 8);
    t4 = (u32)sub_1FCA48(fr + 0x40, (r5 + ((r4 + (r4 << 1)) << 2)) + 0x1f30, fr + 0x34);
    t5 = (u32)sub_20BDE8(fr + 0x28, fr + 0x40);
    t7 = (u32)sub_20BDE8(fr + 0x18, (r5 + ((r4 + (r4 << 1)) << 2)) + 0x1f30);
    t8 = xr.r1;
    fc_1a50d0_ne = r4 != 7;
    r1 = t8;
    r2 = 0;
    r0 = t7;
    r3 = 0;
    r6 = (r5 + ((r4 + (r4 << 1)) << 2)) + 0x1f30;
    r14 = 0;
    if ((s32)r4 < (s32)7) {
        t10 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r8 + (r4 << 2)));
        *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x28);
        *G<u32>(fr + 0x50) = *G<u32>(fr + 0x2c);
        t13 = *G<u32>(fr + 0x30);
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 0x54) = t13;
        *G<u32>(fr + 0x58) = *G<u32>(fr + 0x18);
        *G<u32>(fr + 0x5c) = *G<u32>(fr + 0x1c);
        *G<u32>(fr + 0x60) = *G<u32>(fr + 0x20);
        t18 = (u32)sub_1E9968(t10 + 0x1a8, fr + 0x4c, fr + 0x58, 2, *G<float>(r9 + (r4 << 2)), f17, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
        t19 = xr.r1;
        t20 = xr.s1;
        r1 = t19;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t20;
    } else {
        if (!fc_1a50d0_ne) {
            t22 = (u32)sub_1EAD4C(r5 + 0x3c, *G<u32>(r8 + 0x1c));
            *G<u32>(fr + 0xc) = *G<u32>(fr + 0x28);
            *G<u32>(fr + 0x10) = *G<u32>(fr + 0x2c);
            *G<u32>(fr + 0x14) = *G<u32>(fr + 0x30);
            *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x18);
            *G<u32>(fr + 0x50) = *G<u32>(fr + 0x1c);
            t28 = *G<u32>(fr + 0x20);
            *G<u32>(fr + 0) = r7;
            *G<u32>(fr + 0x54) = t28;
            t30 = (u32)sub_1E9968(t22 + 0x1a8, fr + 0xc, fr + 0x4c, 2, *G<float>(0x2d18e0), f17, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
            t31 = xr.r1;
            t32 = xr.s1;
            r1 = t31;
            r0 = t30;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t32;
            r4 = 8;
            goto L_1a5000;
        }
        t34 = (u32)sub_1EAD4C(r5 + 0x4c, *G<u32>(r8 + (r4 << 2)));
        *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x28);
        *G<u32>(fr + 0x50) = *G<u32>(fr + 0x2c);
        t37 = *G<u32>(fr + 0x30);
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 0x54) = t37;
        *G<u32>(fr + 0x58) = *G<u32>(fr + 0x18);
        *G<u32>(fr + 0x5c) = *G<u32>(fr + 0x1c);
        *G<u32>(fr + 0x60) = *G<u32>(fr + 0x20);
        t42 = (u32)sub_1E9968(t34 + 0x1a8, fr + 0x4c, fr + 0x58, 2, *G<float>(r9 + (r4 << 2)), f17, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
        t43 = xr.r1;
        t44 = xr.s1;
        r1 = t43;
        r0 = t42;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t44;
    }
    cnd_1a51ac = (s32)(r4 + 1) < (s32)9;
    r4 = r4 + 1;
    if (cnd_1a51ac) goto L_1a5000;
    return r0;
}

// 0x1a60ec: machine-generated draft
// not decompiled yet: sub_18F470, sub_205580, sub_20BDE8
GFUNC(0x1a60ec, u32, sub_1A60EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t16{}, t2{}, t5{}, t8{}, t9{};
    float t10{}, t3{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0x72);
        r0 = t2;
        f0 = 0.0f;
        if (t2 == 0) goto L_1a6150;
        t3 = *G<float>(r1 + 4);
        *G<u32>(fr + 0) = *G<u32>(r1);
        *G<float>(fr + 4) = 120.0f - t3;
        *G<float>(fr + 8) = f0;
        t5 = (u32)sub_20BDE8(r4 + 0x64, fr + 0);
        t8 = (u32)sub_205580(*G<u32>(r4 + 4), r4 + 0x64);
        t9 = xr.r1;
        t10 = xr.s0;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r14 = 0;
        f0 = t10;
    }
    return r0;
L_1a6150:
    t11 = *G<u32>(r1);
    t12 = *G<u32>(r1 + 4);
    *G<u32>(fr + 0) = t11;
    *G<u32>(fr + 4) = t12;
    *G<float>(fr + 8) = f0;
    t13 = (u32)sub_20BDE8(r4 + 0x64, fr + 0);
    t16 = (u32)sub_18F470(*G<u32>(r4 + 4), r4 + 0x64, 0, 0, 0.0f, 0.0f, 0, 0, f2);
    return t16;
}

// 0x1a6574: machine-generated draft
// not decompiled yet: sub_1E71B0
GFUNC(0x1a6574, u32, sub_1A6574, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t4{};
    t1 = *G<u32>(r0);
    if (t1 != 0) { t2 = (u32)HAND(Game_Free(t1)); }
    t4 = (u32)sub_1E71B0(r0 + 4, *G<u32>(r0 + 0x1c), 0, r3, f0, f1);
    *G<u32>(r0 + 0x1c) = 0;
    HAND(Handle_Release(G<Handle>(r0 + 4)));
    return r0;
}

// 0x1a6b9c: machine-generated draft
// not decompiled yet: sub_1A65B0, sub_1A6934, sub_1D6DA4, sub_1E2740, sub_20A824
GFUNC(0x1a6b9c, u32, sub_1A6B9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t18{}, t4{}, t5{}, t6{}, t8{}, t9{};
    float t1{}, t2{};
    bool cnd_1a6c38{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<float>(r1 + 8);
    t2 = *G<float>(r1);
    t4 = (u32)sub_1E2740(*G<u32>(0x2ef720), fr + 4, fr + 8, 0, t2, t1);
    r5 = r0;
    r4 = r2;
    r6 = r3;
    f16 = f0;
    r1 = 0;
    r14 = 0;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    if (t4 != 0) {
        t5 = *G<u32>(fr + 4);
        t6 = *G<u32>(fr + 8);
        t8 = (*G<u32>(r5) + (((t5 << 8) - ((t5 << 5) - t5)) << 3)) + (4 + ((t6 + (t6 << 3)) << 3));
        t9 = (u32)sub_1D6DA4(t8);
        r1 = (t5 << 8) - ((t5 << 5) - t5);
        r3 = t6 + (t6 << 3);
        r0 = t9;
        r7 = 4;
        r2 = 4 + ((t6 + (t6 << 3)) << 3);
        r14 = 0;
        if (t9 != 0) {
            t10 = (u32)sub_20A824(fr + 0x10, fr + 0, 0, 0, f16 * 40.7436637878418f, 0.0f, 0, 0, f2);
            t11 = *G<u32>(fr + 0);
            r1 = 1;
            r0 = t11;
            r2 = 0xbf35044b;
            r3 = 0;
            r14 = 0;
            if (t11 <= 0xbf35044b) {
                cnd_1a6c38 = (s32)r0 > (s32)(r2 & ~(r1 << 0x1f));
                r3 = r2 & ~(r1 << 0x1f);
                r1 = (((s32)r0 > (s32)(r2 & ~(r1 << 0x1f))) ? 2 : r1);
                if (!(cnd_1a6c38)) {
                    t12 = *G<u32>(fr + 0x10);
                    r0 = t12;
                    r1 = ((t12 > r2) ? 3 : r1);
                    if (t12 <= r2) {
                        r1 = (((s32)r0 > (s32)r3) ? r7 : r1);
                    }
                }
            }
            *G<u8>(fr + 0xc) = r1;
            *G<u32>(fr + 0) = r4;
            t13 = *G<u32>(fr + 4);
            t15 = (u32)sub_1A65B0(r5, t13, *G<u32>(fr + 8), fr + 0xc, 0.0f, 0.0f, *G<u32>(fr + 0));
            r7 = fr + 4;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r0 = t15;
            r14 = 0;
            if (t15 != 0) {
                t16 = *G<u8>(r4 + 6);
                r0 = ((t16 == 0) ? 1 : t16);
                if (t16 != 0) {
                    t18 = (u32)sub_1A6934(r5, *G<u8>(fr + 0xc), r4, r6, f0, f1, 0, 0, f2, f3);
                    r1 = 0;
                    r3 = 0;
                    r2 = 0;
                    r0 = 1;
                    r14 = 0;
                }
            }
        }
    }
    return r0;
}

// 0x1aa394: machine-generated draft
// not decompiled yet: sub_1A7B24, sub_1A7C30, sub_1A7C64, sub_1A7D70, sub_1A7F0C, sub_1A80A8, sub_1A8C58, sub_1CB990, sub_1CC4A4, sub_1CC51C, sub_1CC72C, sub_1CD28C, sub_1CD7C4, sub_1CD8D8, sub_204FEC, sub_20C6C4, sub_20C6E4, sub_2A20D4, sub_2C0B10, sub_2CC0A4, sub_2CC22C, sub_2CC490, sub_2CC734
GFUNC(0x1aa394, u32, sub_1AA394, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t106{}, t107{}, t108{}, t11{}, t110{}, t112{}, t113{}, t114{}, t115{}, t118{}, t119{}, t12{}, t121{}, t123{}, t124{}, t126{}, t127{}, t129{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t72{}, t74{}, t75{}, t76{}, t77{}, t79{}, t8{}, t81{}, t82{}, t83{}, t84{}, t85{}, t87{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t95{}, t96{}, t97{}, t98{};
    bool cnd_1aa470{}, cnd_1aa4d0{}, cnd_1aa66c{}, cnd_1aa7e4{}, cnd_1aa834{}, cnd_1aa95c{}, cnd_1aa988{}, cnd_1aaa08{}, fc_1aa620_ge{}, fc_1aa664_lt{};
    const Frame fr(256);   // 256 bytes of locals
    *G<u32>(fr + 204) = r0;
    *G<u32>(fr + 208) = r1;
    *G<u32>(fr + 212) = r2;
    *G<u32>(fr + 216) = r3;
    t1 = *G<u32>(fr + 0xcc);
    *G<u32>(t1) = 0;
    *G<u32>(t1 + 4) = 0;
    t2 = *G<u32>(fr + 0xd4);
    t3 = *G<u32>(t2);
    t4 = *G<u32>(t2 + 4);
    *G<u32>(*G<u32>(fr + 0xcc)) = (u32)((s32)(t4 - t3) >> 2);
    t6 = (u32)(s32)*G<s16>(r1 + 0x24);
    *G<u32>(fr + 0) = t6;
    t7 = (u32)(s32)*G<s16>(r1 + 0x22);
    t8 = (u32)sub_1CC51C(fr + 0xa8, 0, 0, t7, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    t9 = (u32)(s32)*G<s16>(r1 + 0x20);
    r4 = r1;
    r5 = 0;
    r2 = fr + 4;
    r11 = r3;
    r0 = t9;
    r14 = 0;
    r1 = fr + 0xa8;
    r3 = t7;
    switch (t9) {
        case 0: goto L_1aa594;
        case 1: goto L_1aa434;
        case 2: goto L_1aa594;
        case 3: goto L_1aa508;
        case 4: goto L_1aa51c;
        case 5: goto L_1aa530;
        case 6: goto L_1aa544;
        case 7: goto L_1aa558;
        case 8: goto L_1aa56c;
        case 9: goto L_1aa580;
    }
    goto L_1aa594;
L_1aa434:
    t10 = *G<u32>(fr + 8);
    t11 = (u32)sub_20C6E4(0x100);
    t12 = *G<u32>(fr + 4);
    r7 = t10;
    r6 = r1;
    r9 = 0x20;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t12;
    r8 = t11;
    r5 = t11;
    r1 = 0;
    if (t12 != 0) {
    L_1aa45c:
        if (r5 != 0) {
            t13 = (u32)sub_1CD8D8(r5, r4);
            r1 = 0;
            r0 = t13;
            r2 = 0;
            r14 = 0;
        }
        cnd_1aa470 = (r4 + 8) != r7;
        r4 = r4 + 8;
        r5 = r5 + 8;
        if (cnd_1aa470) goto L_1aa45c;
    }
    t14 = *G<u32>(fr + 4);
    if ((((r7 - t14) & 0xfffffff8) + r8) != 0) { t15 = (u32)sub_1CD8D8(((r7 - t14) & 0xfffffff8) + r8, (((((r7 - t14) & 0xfffffff8) + r8) != 0) ? r6 : r1)); }
    t16 = (((((r7 - t14) & 0xfffffff8) + r8) != 0) ? t15 : (((r7 - t14) & 0xfffffff8) + r8));
    t17 = *G<u32>(fr + 4);
    t18 = *G<u32>(fr + 8);
    r0 = ((r7 - t17) & 0xfffffff8) + r8;
    r1 = (((((r7 - t14) & 0xfffffff8) + r8) != 0) ? r6 : r1);
    r4 = r7;
    r5 = (((r7 - t17) & 0xfffffff8) + r8) + 8;
    r6 = t18;
    if (r7 != t18) {
    L_1aa4bc:
        if (r5 != 0) {
            t19 = (u32)sub_1CD8D8(r5, r4);
            r1 = 0;
            r0 = t19;
            r2 = 0;
            r14 = 0;
        }
        cnd_1aa4d0 = (r4 + 8) != r6;
        r4 = r4 + 8;
        r5 = r5 + 8;
        if (cnd_1aa4d0) goto L_1aa4bc;
    }
    t20 = *G<u32>(fr + 4);
    t21 = *G<u32>(fr + 8);
    t22 = (u32)sub_20C6C4(t20);
    *G<u32>(fr + 8) = (r8 + ((u32)((s32)(t21 - t20) >> 3) << 3)) + 8;
    *G<u32>(fr + 0xc) = r8 + (r9 << 3);
    *G<u32>(fr + 4) = r8;
    r0 = (r8 + ((u32)((s32)(t21 - t20) >> 3) << 3)) + 8;
    r1 = r8 + (r9 << 3);
    r4 = (u32)((s32)(t21 - t20) >> 3);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1aa59c;
L_1aa508:
    t23 = (u32)sub_1CD28C(r2, r1);
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1aa59c;
L_1aa51c:
    t24 = (u32)sub_1A7B24(r2, r1);
    r0 = t24;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1aa59c;
L_1aa530:
    t25 = (u32)sub_1A7C30(r2, r1);
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1aa59c;
L_1aa544:
    t26 = (u32)sub_1A7C64(r2, r1);
    r0 = t26;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1aa59c;
L_1aa558:
    t27 = (u32)sub_1A7D70(r2, r1);
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1aa59c;
L_1aa56c:
    t28 = (u32)sub_1A7F0C(r2, r1);
    r0 = t28;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1aa59c;
L_1aa580:
    t29 = (u32)sub_1A80A8(r2, r1);
    r0 = t29;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1aa59c;
L_1aa594:
    t30 = (u32)sub_1CD7C4(r2, r1);
    r0 = t30;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1aa59c:
    t31 = *G<u32>(fr + 4);
    t32 = *G<u32>(fr + 8);
    r0 = fr + 4;
    r4 = t31;
    r8 = t32;
    if (t31 != t32) {
        t33 = (u32)sub_2CC734(r4, r8, (u32)((s32)(r8 - r4) >> 3), r3);
        r5 = r8 - r4;
        r1 = 0;
        r2 = 0;
        r0 = 0x10;
        r3 = 0;
        r14 = 0;
        if ((s32)0x10 < (s32)(u32)((s32)(r8 - r4) >> 3)) {
            t34 = (u32)sub_2CC490(r4, r4 + 0x80);
            r1 = 0;
            r0 = t34;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = r4 + 0x80;
            if ((r4 + 0x80) == r8) goto L_1aa694;
        L_1aa5e4:
            t35 = (u32)sub_1CD8D8(fr + 0x28, r7);
            t36 = (u32)(s32)*G<s16>(t35 + 2);
            t37 = (u32)(s32)*G<s16>(r7 - 6);
            fc_1aa620_ge = (s32)t36 >= (s32)t37;
            r5 = r7;
            r1 = t36;
            r0 = t37;
            r2 = 0;
            r14 = 0;
            r6 = t35;
            r4 = r7 - 8;
            if (t36 == t37) {
                t38 = (u32)(s32)*G<s16>(r6);
                t39 = (u32)(s32)*G<s16>(r4);
                r0 = t38;
                r1 = t39;
                if ((s32)t38 < (s32)t39) goto L_1aa628;
                goto L_1aa66c;
            }
            if (fc_1aa620_ge) goto L_1aa66c;
        L_1aa628:
            t40 = (u32)sub_204FEC(r5, r4);
            t41 = (u32)(s32)*G<s16>(r6 + 2);
            t42 = (u32)(s32)*G<s16>(r4 - 6);
            fc_1aa664_lt = (s32)t41 < (s32)t42;
            r1 = t41;
            r0 = r4 - 8;
            r2 = t42;
            r3 = 0;
            r14 = 0;
            r5 = r4;
            r4 = r4 - 8;
            if (t41 == t42) {
                t43 = (u32)(s32)*G<s16>(r6);
                t44 = (u32)(s32)*G<s16>(r4);
                r1 = t43;
                r0 = t44;
                if ((s32)t43 < (s32)t44) goto L_1aa628;
            } else {
                if (fc_1aa664_lt) goto L_1aa628;
            }
        L_1aa66c:
            t45 = (u32)sub_204FEC(r5, r6);
            cnd_1aa66c = (r7 + 8) != r8;
            r1 = r6;
            r0 = t45;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = r7 + 8;
            if (cnd_1aa66c) goto L_1aa5e4;
        } else {
            t46 = (u32)sub_2CC490(r4, r8);
            r1 = 0;
            r0 = t46;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_1aa694:
    t47 = (u32)HAND(Game_Alloc_B(4));
    r1 = 0;
    r0 = t47;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t47 != 0) {
        *G<u32>(r0) = 0x2e0d58;
        r1 = 0x2e0d58;
    }
    t48 = *G<u32>(fr + 4);
    t49 = *G<u32>(fr + 8);
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 0x1c) = (u32)((s32)(t49 - t48) >> 3);
    r3 = fr + 4;
    r10 = 0;
    r1 = t48;
    r2 = t49;
    r0 = (u32)((s32)(t49 - t48) >> 3);
    if ((u32)((s32)(t49 - t48) >> 3) > 0) {
    L_1aa6d8:
        t51 = (u32)sub_2A20D4(fr + 0x40, *G<u32>(fr + 4) + (r10 << 3));
        t52 = *G<u32>(fr + 0x1c);
        r0 = t52;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t52 < 3) {
            if ((r10 & 1) != 0) {
                t53 = *G<u32>(fr + 0xd4);
                t54 = *G<u32>(fr + 0);
                *G<u32>(fr + 0x30) = t53;
                *G<u32>(fr + 0xb0) = 0;
                *G<u32>(fr + 0xb4) = 0;
                t55 = *G<u32>(t53 + 4);
                *G<u32>(fr + 0xb0) = (u32)((s32)(t55 - *G<u32>(t53)) >> 2);
                t57 = (u32)sub_1CD8D8(fr + 0x98, fr + 0x40);
                *G<u32>(t57 + 8) = t53;
                *G<u32>(t57 + 0xc) = t54;
                t58 = *G<u16>(fr + 0x40);
                t59 = *G<u16>(fr + 0x42);
                t60 = *G<u16>(fr + 0x46);
                *G<u32>(fr + 0x14) = (u32)(u16)t58 | (t59 << 0x10);
                *G<u32>(fr + 0x3c) = fr + 0x14;
                t61 = *G<u16>(fr + 0x44);
                t62 = (u32)(s32)*G<s16>(fr + 0x16);
                *G<u32>(fr + 0x20) = (u32)(u16)(t58 + t61) | ((t59 + t60) << 0x10);
                t63 = (u32)(s32)*G<s16>(fr + 0x22);
                r5 = t53;
                r0 = t63;
                r4 = t54;
                r2 = (u32)(u16)t58 | (t59 << 0x10);
                r1 = t59 + t60;
                r14 = 0;
                r3 = t61;
                r12 = t60;
                r7 = fr + 0x20;
                r6 = t62;
                if ((s32)t63 > (s32)t62) {
                L_1aa788:
                    t64 = *G<u32>(fr + 0x3c);
                    t65 = (u32)(s32)*G<s16>(r7);
                    t66 = (u32)(s32)*G<s16>(t64);
                    r1 = t64;
                    r0 = t65;
                    r4 = t66;
                    r9 = (((s32)t65 > (s32)t66) ? r6 : r9);
                    r8 = (((s32)t65 > (s32)t66) ? (r6 - 1) : r8);
                    if ((s32)t65 > (s32)t66) {
                    L_1aa7a4:
                        t67 = (u32)HAND(Game_Alloc_B(0x5c));
                        *G<u32>(fr + 0x24) = t67;
                        r0 = t67;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t67 != 0) {
                            t68 = *G<u32>(fr + 0xa4);
                            t69 = *G<u32>(fr + 0xa4);
                            t72 = fcallx(*G<u32>(*G<u32>(t68) + 8), fr + 0x48, t69, (u32)(s32)(s16)r4, r9, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                            t74 = (u32)sub_1CC72C(*G<u32>(fr + 0x24), fr + 0x48);
                            r0 = t74;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                        }
                        t75 = *G<u32>(fr + 0xa0);
                        *G<u32>(fr + 0x10) = r0;
                        t76 = (u32)sub_1CC4A4(r0, t75, (u32)(u16)r4 | (r8 << 0x10));
                        t77 = *G<u32>(fr + 0xa0);
                        t79 = (u32)sub_1CC4A4(*G<u32>(fr + 0x10), t77, (u32)(u16)(r4 - 1) | (r6 << 0x10));
                        t81 = (u32)sub_2CC0A4(*G<u32>(fr + 0xa0), fr + 0x10);
                        t82 = (u32)(s32)*G<s16>(r7);
                        cnd_1aa7e4 = (s32)t82 > (s32)(u32)(s32)(s16)(r4 + 1);
                        r1 = r4 + 1;
                        r5 = (u32)(u16)r4 | (r8 << 0x10);
                        r2 = 0;
                        r0 = t82;
                        r3 = 0;
                        r14 = 0;
                        r4 = (u32)(s32)(s16)(r4 + 1);
                        if (cnd_1aa7e4) goto L_1aa7a4;
                    }
                    t83 = (u32)(s32)*G<s16>(r7 + 2);
                    cnd_1aa834 = (s32)t83 > (s32)(u32)(s32)(s16)(r6 + 1);
                    r0 = t83;
                    r1 = r6 + 1;
                    r6 = (u32)(s32)(s16)(r6 + 1);
                    if (cnd_1aa834) goto L_1aa788;
                }
                t84 = *G<u32>(fr + 0x30);
                t85 = *G<u32>(t84);
                *G<u32>(fr + 0xb4) = (u32)((s32)(*G<u32>(t84 + 4) - t85) >> 2);
                t87 = (u32)HAND(Game_Alloc_B(0x6c));
                r0 = t87;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t87 != 0) {
                    t89 = (u32)sub_1CB990(r0, *G<u32>(fr + 0x30), fr + 0xb0, 0, f0, f1, 0, 0, f2, f3);
                    r1 = 0;
                    r2 = t89;
                    r0 = t89;
                    r3 = 0;
                    r14 = 0;
                }
                *G<u32>(fr + 0x34) = r2;
                t90 = *G<u32>(r11 + 4);
                t91 = *G<u32>(r11 + 8);
                r1 = t90;
                r3 = t91;
                r0 = r11;
                if (t90 != t91) {
                    *G<u32>(r11 + 4) = r1 + 4;
                    r3 = r1 + 4;
                    if (r1 == 0) goto L_1aa954;
                    goto L_1aa948;
                }
                t92 = (u32)sub_2CC22C(r0, r1, fr + 0x34);
                r2 = 0;
                r0 = t92;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                goto L_1aa954;
            }
            t93 = *G<u32>(fr + 0);
            t95 = (u32)sub_2C0B10(*G<u32>(fr + 0xd4), fr + 0x40, t93, 0, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0x20) = t95;
            t96 = *G<u32>(r11 + 4);
            t97 = *G<u32>(r11 + 8);
            r2 = ((t96 == t97) ? (fr + 0x20) : t95);
            r0 = r11;
            r1 = t96;
            r3 = t97;
            r14 = 0;
            if (t96 == t97) goto L_1aa950;
            *G<u32>(r11 + 4) = r1 + 4;
            r3 = r1 + 4;
            if (r1 == 0) goto L_1aa954;
        } else {
            t98 = *G<u32>(fr + 0);
            t100 = (u32)sub_2C0B10(*G<u32>(fr + 0xd4), fr + 0x40, t98, 0, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0x20) = t100;
            t101 = *G<u32>(r11 + 4);
            t102 = *G<u32>(r11 + 8);
            r2 = ((t101 == t102) ? (fr + 0x20) : t100);
            r0 = ((t101 == t102) ? r11 : t100);
            r1 = t101;
            r3 = t102;
            r14 = 0;
            if (t101 == t102) goto L_1aa950;
            *G<u32>(r11 + 4) = r1 + 4;
            r0 = r1 + 4;
            if (r1 == 0) goto L_1aa954;
        }
    L_1aa948:
        *G<u32>(r1) = r2;
        goto L_1aa954;
    L_1aa950:
        t103 = (u32)sub_2CC22C(r0, r1, r2);
        r0 = t103;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_1aa954:
        r5 = 1;
        r4 = 0;
    L_1aa95c:
        t106 = (u32)sub_1A8C58(*G<u32>(*G<u32>(r11) + (r10 << 2)), r4);
        cnd_1aa95c = (r4 + 1) < 4;
        r0 = t106;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t106 == 0) ? 0 : r5);
        r4 = r4 + 1;
        if (cnd_1aa95c) goto L_1aa95c;
        if (r5 == 0) goto L_1aa9dc;
        t107 = *G<u32>(fr + 0x1c);
        cnd_1aa988 = t107 > (r10 + 1);
        r0 = t107;
        r10 = r10 + 1;
        if (cnd_1aa988) goto L_1aa6d8;
    }
    t108 = *G<u32>(fr + 0);
    r0 = t108;
    if (t108 != 0) {
        t110 = *G<u32>(*G<u32>(r0) + 4);
        t112 = fcallx(t110, *G<u32>(fr + 0), t110, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
        r0 = t112;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t113 = *G<u32>(fr + 0xd4);
    t114 = *G<u32>(t113);
    t115 = *G<u32>(t113 + 4);
    *G<u32>(*G<u32>(fr + 0xcc) + 4) = (u32)((s32)(t115 - t114) >> 2);
    t118 = (u32)sub_20C6C4(*G<u32>(fr + 4));
    return t118;
L_1aa9dc:
    t119 = *G<u32>(fr + 0);
    r0 = t119;
    if (t119 != 0) {
        t121 = *G<u32>(*G<u32>(r0) + 4);
        t123 = fcallx(t121, *G<u32>(fr + 0), t121, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
        r0 = t123;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t124 = *G<u32>(fr + 0xcc);
    *G<u32>(t124 + 4) = *G<u32>(t124);
    t126 = *G<u32>(fr + 4);
    t127 = *G<u32>(fr + 8);
    r0 = t126;
    r1 = t127;
L_1aaa08:
    cnd_1aaa08 = r0 != r1;
    r0 = ((r0 != r1) ? (r0 + 8) : r0);
    if (cnd_1aaa08) goto L_1aaa08;
    t129 = (u32)sub_20C6C4(*G<u32>(fr + 4));
    return t129;
}

// 0x1aacc4: machine-generated draft
// not decompiled yet: sub_2459C0
EXTRA_RESULTS(0x1aacc4, 2)
GFUNC(0x1aacc4, u32, sub_1AACC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t29{}, t3{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t33{}, t34{};
    bool cnd_1aad24{}, cnd_1aadbc{}, cnd_1aadf4{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r1 + 0x1c);
    t2 = *G<u32>(r1 + 0x24);
    t3 = *G<u8>(t1 + 0x18);
    r0 = t1;
    r1 = t3;
    r2 = t2;
    if (t3 == 0) {
        t4 = *G<u32>(r0 + 0x10);
        t5 = *G<u32>(t4 + 0xc);
        t6 = *G<u32>(t4 + 0x10);
        t7 = ((t6 > t5) ? (((t6 > t5) ? (t6 - t5) : r1) << 0x1b) : ((t6 > t5) ? (t6 - t5) : r1));
        t8 = (s32)(1 + (u32)((s32)(t6 - t5) >> 4)) > (s32)(((t6 <= t5) ? 0 : ((t6 > t5) ? (t7 >> 0x1f) : t7)) + 1);
        t9 = (s32)(1 + (u32)((s32)(t6 - t5) >> 4)) <= (s32)(((t6 <= t5) ? 0 : ((t6 > t5) ? (t7 >> 0x1f) : t7)) + 1);
        r3 = t4;
        r5 = 1;
        r12 = 1;
        r2 = t5;
        r4 = ((t8 != 0) ? (1 + (u32)((s32)(t6 - t5) >> 4)) : (t6 - t5));
        r1 = ((t6 <= t5) ? 0 : ((t6 > t5) ? (t7 >> 0x1f) : t7)) + 1;
        r6 = 1 + (u32)((s32)(t6 - t5) >> 4);
        if (t9 == 0) {
        L_1aad24:
            cnd_1aad24 = (s32)r4 > (s32)(r1 + 2);
            r1 = r1 + 2;
            if (cnd_1aad24) goto L_1aad24;
        }
        *G<u32>(r3 + 0x10) = r2;
        *G<u8>(r3 + 0x28) = r12;
    }
    *G<u8>(r0 + 0x18) = 0;
    t10 = *G<u32>(r0 + 0x10);
    t11 = *G<u32>(t10 + 0xc);
    t12 = *G<u32>(t10 + 0x10);
    t13 = *G<u32>(r0 + 4);
    t14 = *G<u32>(r0 + 0x14);
    *G<u32>(fr + 0) = t14;
    r1 = t10;
    r8 = t11;
    r9 = t12;
    r6 = t13;
    r0 = t14;
    r11 = ((t11 != t12) ? 0x7f800000 : r11);
    if (t11 != t12) {
    L_1aad60:
        t15 = *G<u32>(r8 + 4);
        r0 = (t15 << 0xa) >> 0x1f;
        if (((t15 << 0xa) >> 0x1f) != 0) {
            t16 = *G<u32>(r8);
            t19 = vcallx(t16, 0, r6, *G<u32>(*G<u32>(t16)), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t33 = xr.s0;
            t32 = xr.r1;
            r0 = t19;
            r1 = t32;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t33;
        } else {
            t20 = *G<u32>(r8 + 0xc);
            t21 = *G<u32>(r8 + 8);
            t22 = *G<u32>(t20 + 0x8c);
            r7 = t20;
            r10 = t21;
            r0 = t22;
            r1 = r11 - (t22 & 0x7fffffff);
            if (!((s32)(r11 - (t22 & 0x7fffffff)) < 0)) {
                r1 = 0xff000000;
                if (0xff000000 != (r0 << 1)) {
                    t23 = *G<u32>(r7 + 0x158);
                    t24 = *G<u32>(t23 + 8);
                    t25 = *G<u32>(t23 + 0xc);
                    r0 = t23;
                    r4 = t24;
                    r5 = t25;
                    if (t24 != t25) {
                    L_1aadbc:
                        t29 = vcallx(*G<u32>(r4), 0, r7, r10, r6, 0.0f, 0.0f, *G<u32>(fr + 0));
                        t34 = xr.s0;
                        cnd_1aadbc = (r4 + 4) != r5;
                        r0 = t29;
                        r3 = 0;
                        r1 = 0;
                        r2 = 0;
                        r14 = 0;
                        f0 = t34;
                        r4 = r4 + 4;
                        if (cnd_1aadbc) goto L_1aadbc;
                    }
                    t31 = (u32)sub_2459C0(*G<u32>(fr + 0), r10, r7, r3, f0);
                    r0 = t31;
                    r2 = 0;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        cnd_1aadf4 = (r8 + 0x10) != r9;
        r8 = r8 + 0x10;
        if (cnd_1aadf4) goto L_1aad60;
    }
    return (xr.r1 = r1, r0);
}

// 0x1abb38: machine-generated draft
// not decompiled yet: sub_202EB8
EXTRA_RESULTS(0x1abb38, 2)
GFUNC(0x1abb38, u32, sub_1ABB38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool fc_1abbd4_le{};
    const Frame fr(32, 8);   // 24 bytes of locals, 2 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    t1 = *G<u32>(r0);
    t2 = *G<u32>(fr + 0x1c);
    t3 = *G<u32>(fr + 0x18);
    r4 = r0;
    r3 = r2;
    r12 = t3;
    r0 = t1;
    r2 = t2;
    if (t1 != 0) {
        t4 = (u32)sub_202EB8(r12, r0 + r3, r2, r3);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1abbc8;
    }
    t5 = *G<u32>(r4 + 8);
    r1 = t5;
    if (t5 == 0) goto L_1abbc8;
    t6 = *G<u32>(r1 + 4);
    fc_1abbd4_le = (s32)t6 <= (s32)0;
    r0 = ((t6 == 0) ? 2 : t6);
    if ((s32)t6 >= (s32)0) goto L_1abbd4;
    r0 = (((s32)(r0 + 8) < (s32)0) ? 0 : (((s32)(r0 + 8) >= (s32)0) ? 1 : r0));
L_1abb94:
    t7 = *G<u32>((r1 + (r0 << 2)) + 0xc);
    *G<u32>(fr + 4) = r2;
    *G<u32>(fr + 0) = r12;
    t11 = vcallx(t7, 0, fr + 8, *G<u32>(r4 + 0xc) + r3, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = t11;
    r1 = t11 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t11 >> 0x1f) != 0) goto L_1abbcc;
L_1abbc8:
    r0 = 0;
L_1abbcc:
    return (xr.r1 = r1, r0);
L_1abbd4:
    if (fc_1abbd4_le) goto L_1abb94;
    r0 = (((s32)r0 > (s32)8) ? 4 : (((s32)r0 <= (s32)8) ? 3 : r0));
    goto L_1abb94;
}

// 0x1ac3dc: machine-generated draft
GFUNC(0x1ac3dc, u32, sub_1AC3DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t49{}, t5{}, t50{}, t51{}, t53{}, t8{}, t9{};
    bool cnd_1ac444{}, cnd_1ac4a0{};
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
            if (t5 == 0) goto L_1ac52c;
            cnd_1ac444 = (r2 & 0xc0000000) != 0x40000000;
            r2 = r2 & 0xc0000000;
            if (cnd_1ac444) goto L_1ac52c;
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
            L_1ac480:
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
                cnd_1ac4a0 = (r0 + 0x10) != r3;
                r0 = r0 + 0x10;
                r1 = r1 + 0x10;
                if (cnd_1ac4a0) goto L_1ac480;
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
L_1ac52c:
    r0 = ((r1 == 0) ? 0 : r0);
    if (r1 == 0) goto L_1ac5c4;
    t29 = *G<u32>(r4 + 0x10);
    t30 = *G<u8>(r4 + 0x28);
    r1 = t29;
    r0 = t30;
    r5 = t29 - 0x10;
    if (t30 == 0) goto L_1ac5cc;
    if (r6 == 1) goto L_1ac5fc;
    t32 = *G<u32>(*G<u32>(r5 + 8) + 0x2c);
    r1 = t32;
    r0 = 4 & ~t32;
    if ((4 & ~t32) == 0) goto L_1ac61c;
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
L_1ac5c0:
    r0 = r5;
L_1ac5c4:
    return r0;
L_1ac5cc:
    if (r6 == 0) { t43 = *G<u32>(r4 + 0x18); }
    r0 = ((r6 == 0) ? t43 : 0);
    if (r6 == 0) goto L_1ac600;
    if (r6 != 1) {
        if (r6 == 2) { t44 = *G<u32>(r4 + 0x24); }
        r0 = ((r6 == 2) ? t44 : r0);
        if (r6 == 2) goto L_1ac600;
        if (r6 == 3) { t45 = *G<u32>(r4 + 0x20); }
        r0 = ((r6 == 3) ? t45 : r0);
        goto L_1ac600;
    }
L_1ac5fc:
    r0 = *G<u32>(r4 + 0x1c);
L_1ac600:
    t49 = vcallx(r0, 2, r5, r10, *G<u32>(*G<u32>(r0) + 8), f16);
    t53 = xr.r1;
    r2 = 0;
    r1 = t53;
    r3 = 0;
    r0 = t49;
    r14 = 0;
    goto L_1ac624;
L_1ac61c:
    t50 = *G<u32>(r5 + 8);
    t51 = *G<u32>(t50 + 0x78);
    r1 = *G<u32>(t50 + 0x7c);
    r0 = t51;
L_1ac624:
    *G<u32>(r5) = r0;
    *G<u32>(r5 + 4) = r1;
    goto L_1ac5c0;
}

// 0x1ac6ec: machine-generated draft
// not decompiled yet: sub_1B13E0, sub_1EB5CC, sub_20344C, sub_2A4A2C
GFUNC(0x1ac6ec, u32, sub_1AC6EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f3{};
    u32 t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t24{}, t26{}, t27{}, t29{}, t39{}, t4{}, t40{}, t43{}, t45{}, t7{}, t8{}, t9{};
    float t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t46{};
    bool cnd_1ac8d8{};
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
    L_1ac764:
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
                if (t21 != 0) goto L_1ac7b0;
            }
            r6 = 0;
        L_1ac7b0:
            t22 = *G<u32>(r6 + 0xd4);
            r1 = t22 & 0xff;
            if ((t22 & 0xff) != 0) {
                t24 = *G<u32>(*G<u32>(fr + 0x4c) + 4);
                *G<u32>(fr + 0x14) = r0;
                *G<u32>(fr + 0) = fr + 0x90;
                *G<u32>(fr + 4) = t24 + (r4 << 6);
                *G<u32>(fr + 8) = r0;
                *G<u32>(fr + 0xc) = r1;
                t26 = (u32)sub_2A4A2C(*G<u32>(fr + 0xb4), r5, r11 + 0x148, r11 + 0x178, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                t27 = *G<u32>((t24 + (r4 << 6)) + 0x3c);
                r2 = 0;
                r3 = 0;
                r10 = t24 + (r4 << 6);
                r0 = (t27 & 0x200) >> 9;
                r1 = 0;
                r14 = 0;
                if (((t27 & 0x200) >> 9) == 0) {
                    t29 = (u32)sub_1EB5CC(fr + 0x18, r10, *G<u32>(fr + 0x14) + 0x30);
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
                    t39 = (u32)sub_1B13E0(r5, r5, fr + 0x50);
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
                t45 = (u32)sub_20344C(*G<u32>(t43 + 4) + ((r4 + (r4 << 1)) << 4), r5, r6 + 0xa4);
                r0 = t45;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        cnd_1ac8d8 = r7 != (r5 + 0x30);
        r5 = r5 + 0x30;
        r4 = r4 + 1;
        if (cnd_1ac8d8) goto L_1ac764;
    }
    return r0;
}

// 0x1aea34: machine-generated draft
// not decompiled yet: sub_128D80, sub_1AF474, sub_1FDF88, sub_202A38, sub_202EB8, sub_2B25F4, sub_2B879C, sub_2BF670
GFUNC(0x1aea34, u32, sub_1AEA34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 sv_1af1c8_r0{}, t1{}, t100{}, t101{}, t103{}, t104{}, t105{}, t106{}, t107{}, t109{}, t11{}, t110{}, t111{}, t112{}, t114{}, t115{}, t116{}, t117{}, t119{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t137{}, t138{}, t139{}, t140{}, t142{}, t143{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t153{}, t154{}, t155{}, t156{}, t158{}, t16{}, t160{}, t161{}, t162{}, t167{}, t168{}, t169{}, t170{}, t171{}, t172{}, t173{}, t174{}, t176{}, t177{}, t178{}, t179{}, t18{}, t181{}, t182{}, t183{}, t184{}, t186{}, t188{}, t189{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t197{}, t198{}, t199{}, t2{}, t20{}, t201{}, t202{}, t203{}, t21{}, t22{}, t24{}, t26{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t35{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t77{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t97{}, t98{}, t99{};
    bool cnd_1aee58{}, cnd_1aee6c{}, cnd_1aeed0{}, cnd_1aef20{}, cnd_1aef58{}, cnd_1aef90{}, cnd_1aef9c{}, cnd_1aefe0{}, cnd_1af000{}, cnd_1af008{}, cnd_1af034{}, cnd_1af054{}, cnd_1af05c{}, cnd_1af088{}, cnd_1af0a8{}, cnd_1af0b0{}, cnd_1af17c{}, cnd_1af19c{}, cnd_1af214{}, cnd_1af254{}, cnd_1af26c{}, cnd_1af320{}, cnd_1af400{};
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
                            if (t20 == r8) goto L_1aeb24;
                        }
                    }
                }
            }
        }
        t21 = *G<u32>(fr + 0x7c);
        t22 = *G<u32>(fr + 0x80);
        t24 = (u32)sub_202A38(*G<u32>(t21 + 0x2c), t22, 0, 0, f0, f1, 0, 0, f2, f3);
        t26 = *G<u32>(*G<u32>(fr + 0x80));
        r0 = t26;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t26 != 0) goto L_1aeb24;
    }
    *G<u32>(fr + 8) = *G<u32>(fr + 0x80);
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r10;
    t28 = (u32)sub_2B25F4(r4, r5, r9, r8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t29 = *G<u32>(fr + 0xc8);
    t31 = (u32)sub_2BF670(t29, *G<u32>(fr + 0x80), 0, 0, 0.0f);
    t32 = xr.r1;
    r0 = t31;
    r3 = 0;
    r2 = 0;
    r1 = t32;
    r14 = 0;
    if (t31 == 0) goto L_1af464;
L_1aeb24:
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
                t50 = (u32)sub_202EB8(*G<u32>(t46 + 4), t47, t48, r3);
                r0 = t50;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                *G<u32>(fr + 0x34) = r4;
                *G<u32>(fr + 0x38) = r5;
                t51 = *G<u32>(fr + 0x48);
                *G<u32>(fr + 0x68) = 0;
                *G<u32>(fr + 0x4c) = 0;
                r0 = 0;
                if ((s32)t51 > (s32)0) {
                L_1aebf0:
                    t52 = *G<u32>(fr + 0x80);
                    t53 = *G<u32>(fr + 0x68);
                    t54 = *G<u32>(fr + 0x34);
                    t55 = *G<u32>(t52 + 4);
                    t56 = *G<u32>(fr + 0x38);
                    *G<u32>(fr + 0x24) = t53 + t55;
                    t57 = *G<u32>(fr + 0x80);
                    *G<u32>(fr + 0x20) = t56;
                    *G<u32>(fr + 0x54) = *G<u32>(t57 + 0x1c);
                    t59 = *G<u32>(fr + 0xbc);
                    t60 = *G<u32>(fr + 0x68);
                    *G<u32>(fr + 0) = 4;
                    *G<u32>(fr + 0x6c) = 0;
                    t61 = *G<u32>(fr + 0x54);
                    *G<u32>(fr + 0x70) = 1;
                    r0 = t56;
                    r1 = t61;
                    r7 = t54;
                    r2 = 1;
                    r4 = t59 + t60;
                    switch (t61) {
                        case 0: goto L_1aecb0;
                        case 1: goto L_1aec88;
                        case 2: goto L_1aec94;
                        case 3: goto L_1aec94;
                        case 4: goto L_1aec94;
                        case 5: goto L_1aec94;
                        case 6: goto L_1aec94;
                        case 7: goto L_1aec9c;
                        case 8: goto L_1aec9c;
                        case 9: goto L_1aec9c;
                        case 10: goto L_1aeca4;
                        case 11: goto L_1aeca4;
                        case 12: goto L_1aed5c;
                        case 13: goto L_1aed5c;
                    }
                    goto L_1aed50;
                L_1aec88:
                    r1 = 3;
                L_1aec8c:
                    *G<u32>(fr + 0) = r1;
                    goto L_1aecb0;
                L_1aec94:
                    r1 = 2;
                    goto L_1aec8c;
                L_1aec9c:
                    r1 = 1;
                    goto L_1aec8c;
                L_1aeca4:
                    *G<u32>(fr + 0) = 1;
                    *G<u32>(fr + 0x6c) = 1;
                    r1 = 1;
                L_1aecb0:
                    *G<u32>(fr + 0x50) = 0;
                    *G<u32>(fr + 0x14) = r0;
                    t62 = *G<u32>(fr + 0x20);
                    *G<u32>(fr + 0x44) = r7;
                    *G<u32>(fr + 0x2c) = t62;
                    t63 = *G<u32>(fr + 0x6c);
                    t64 = *G<u32>(fr + 0);
                    t65 = ((t63 != 0) ? (((r7 * t62) * t64) + (((r7 * t62) * t64) >> 0x1f)) : t64);
                    t66 = *G<u32>(0x2efd78);
                    r1 = r7 * t62;
                    r0 = ((t66 == 0) ? 0 : 0x2efd78);
                    r11 = 0;
                    r3 = ((t63 != 0) ? (u32)((s32)t65 >> 1) : ((r7 * t62) * t64));
                    r12 = t66;
                    if (t66 != 0) {
                        t67 = fcallx(r12, 0x10000, 0x100, 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                        r2 = 0;
                        r1 = 0;
                        r0 = t67;
                        r3 = 0;
                        r14 = 0;
                    }
                    t68 = *G<u32>(fr + 0x54);
                    *G<u32>(fr + 8) = r0;
                    r1 = t68;
                    switch (t68) {
                        case 0: goto L_1aeea4;
                        case 1: goto L_1aef04;
                        case 2: goto L_1aefd0;
                        case 3: goto L_1aefd0;
                        case 4: goto L_1aefd0;
                        case 5: goto L_1aef48;
                        case 6: goto L_1aef48;
                        case 7: goto L_1af024;
                        case 8: goto L_1af024;
                        case 9: goto L_1af024;
                        case 10: goto L_1af078;
                        case 11: goto L_1af078;
                    }
                    goto L_1af0c8;
                L_1aed50:
                    if ((r1 != 0xc) && (r1 != 0xd)) goto L_1aecb0;
                L_1aed5c:
                    t69 = *G<u32>(fr + 0x20);
                    *G<u32>(fr + 0x3c) = (u32)((s32)(r7 + ((u32)((s32)r7 >> 0x1f) >> 0x1e)) >> 2);
                    *G<u32>(fr + 0x30) = 0;
                    *G<u32>(fr + 0x18) = (u32)((s32)(t69 + ((u32)((s32)t69 >> 0x1f) >> 0x1e)) >> 2);
                    r0 = t69 + ((u32)((s32)t69 >> 0x1f) >> 0x1e);
                    r6 = 0;
                    r1 = 0;
                    r2 = (u32)((s32)(r7 + ((u32)((s32)r7 >> 0x1f) >> 0x1e)) >> 2);
                    r3 = (u32)((s32)(t69 + ((u32)((s32)t69 >> 0x1f) >> 0x1e)) >> 2);
                    r12 = (u32)((s32)(t69 + ((u32)((s32)t69 >> 0x1f) >> 0x1e)) >> 2);
                    if ((u32)((s32)(t69 + ((u32)((s32)t69 >> 0x1f) >> 0x1e)) >> 2) <= 0) goto L_1af2b4;
                    t70 = *G<u32>(fr + 0x3c);
                    *G<u32>(fr + 0x50) = r2 * r3;
                    r0 = r2 * r3;
                    r11 = t70 * r12;
                L_1aedac:
                    t71 = *G<u32>(fr + 0x30);
                    r0 = t71;
                    r7 = r1 + t71;
                    if (r2 == 0) goto L_1aee6c;
                    t72 = *G<u32>(fr + 0x3c);
                    *G<u32>(fr + 0x40) = r1 * r2;
                    r8 = r7 >> 1;
                    r10 = r7 & 1;
                    r0 = 0;
                    r5 = r2;
                    r3 = 0;
                    r9 = (r7 >> 1) * t72;
                    r12 = 0;
                    r7 = r1 * r2;
                L_1aede4:
                    t73 = (((r6 ^ r0) & 1) + (r10 << 1)) + ((((r6 + r0) >> 1) + (r9 >> 1)) << 2);
                    r7 = t73;
                    r8 = ((r6 ^ r0) & 1) + (r10 << 1);
                    if (r11 > t73) {
                        t74 = *G<u32>(fr + 0x50);
                        r8 = (r1 * r2) + r0;
                        r14 = t74;
                        if (t74 > ((r1 * r2) + r0)) {
                            t75 = *G<u32>(fr + 0x54);
                            r8 = *G<u32>(fr + 0x40);
                            if (t75 == 0xc) goto L_1aee80;
                            t77 = *G<u32>(fr + 0x24);
                            *G<u32>(t77 + (r7 << 4)) = *G<u32>(r4 + ((r12 + (r8 << 2)) << 2));
                            *G<u32>((t77 + (r7 << 4)) + 4) = *G<u32>((r4 + ((r12 + (r8 << 2)) << 2)) + 4);
                            t80 = *G<u32>((r4 + ((r12 + (r8 << 2)) << 2)) + 8);
                            *G<u32>((t77 + (r7 << 4)) + 8) = t80;
                            t81 = *G<u32>((r4 + ((r12 + (r8 << 2)) << 2)) + 0xc);
                            *G<u32>((t77 + (r7 << 4)) + 0xc) = t81;
                            r14 = t80;
                            r8 = t81;
                            r7 = t77 + (r7 << 4);
                        }
                    }
                L_1aee58:
                    cnd_1aee58 = r5 != 1;
                    r5 = r5 - 1;
                    r3 = r3 + 2;
                    r12 = r12 + 4;
                    r0 = r0 + 1;
                    if (cnd_1aee58) goto L_1aede4;
                L_1aee6c:
                    t82 = *G<u32>(fr + 0x18);
                    cnd_1aee6c = (r1 + 1) < t82;
                    r0 = t82;
                    r1 = r1 + 1;
                    if (cnd_1aee6c) goto L_1aedac;
                    goto L_1af2b4;
                L_1aee80:
                    t83 = *G<u32>(fr + 0x24);
                    t84 = *G<u32>(r4 + ((r3 + (r8 << 1)) << 2));
                    *G<u32>(t83 + (r7 << 3)) = t84;
                    t85 = *G<u32>((r4 + ((r3 + (r8 << 1)) << 2)) + 4);
                    *G<u32>((t83 + (r7 << 3)) + 4) = t85;
                    r14 = t84;
                    r8 = t85;
                    r7 = t83 + (r7 << 3);
                    goto L_1aee58;
                L_1aeea4:
                    t86 = *G<u32>(fr + 0x20);
                    r1 = t86;
                    r0 = r7 * t86;
                    if ((s32)(r7 * t86) <= (s32)0) goto L_1af0c8;
                    r3 = *G<u32>(fr + 8);
                    r14 = r0;
                    r1 = r4;
                    r2 = r4;
                    r5 = 0xff0000;
                    r12 = 0xff00;
                    r0 = r4;
                L_1aeed0:
                    t88 = *G<u32>(r0);
                    t89 = *G<u32>(r4);
                    t90 = *G<u32>(r1);
                    t91 = *G<u32>(r2);
                    t92 = (((r12 & (t88 >> 8)) | (t89 >> 0x18)) | (r5 & (t90 << 8))) | (t91 << 0x18);
                    *G<u32>(r3) = t92;
                    cnd_1aeed0 = r14 != 1;
                    r6 = ((r12 & (t88 >> 8)) | (t89 >> 0x18)) | (r5 & (t90 << 8));
                    r0 = r0 + 4;
                    r8 = t92;
                    r4 = r4 + 4;
                    r9 = t90;
                    r1 = r1 + 4;
                    r10 = t91;
                    r2 = r2 + 4;
                    r14 = r14 - 1;
                    r3 = r3 + 4;
                    if (cnd_1aeed0) goto L_1aeed0;
                    goto L_1af0c8;
                L_1aef04:
                    t93 = *G<u32>(fr + 0x20);
                    r1 = t93;
                    r2 = r7 * t93;
                    if ((s32)(r7 * t93) <= (s32)0) goto L_1af0c8;
                    r0 = *G<u32>(fr + 8);
                    r3 = r4 + 2;
                    r1 = r4 + 1;
                L_1aef20:
                    *G<u8>(r0) = *G<u8>(r3);
                    *G<u8>(r0 + 1) = *G<u8>(r1);
                    t97 = *G<u8>(r4);
                    *G<u8>(r0 + 2) = t97;
                    cnd_1aef20 = r2 != 1;
                    r12 = t97;
                    r3 = r3 + 3;
                    r2 = r2 - 1;
                    r1 = r1 + 3;
                    r4 = r4 + 3;
                    r0 = r0 + 3;
                    if (cnd_1aef20) goto L_1aef20;
                    goto L_1af0c8;
                L_1aef48:
                    t98 = *G<u32>(fr + 0x20);
                    r1 = t98;
                    r3 = r7 * t98;
                    if ((s32)(r7 * t98) <= (s32)0) goto L_1af0c8;
                    t99 = *G<u32>(fr + 8);
                    cnd_1aef58 = ((r7 & r1) & 1) == 0;
                    r0 = t99 - 2;
                    r2 = r4 - 2;
                    r1 = r4 - 2;
                    if (!(cnd_1aef58)) {
                        t100 = *G<u16>(r1 + 2);
                        *G<u16>(r0 + 2) = (0xff00 & (t100 << 8)) | (t100 >> 8);
                        r2 = r1 + 2;
                        r12 = (0xff00 & (t100 << 8)) | (t100 >> 8);
                        r4 = 0xff00;
                        r5 = t100;
                        r0 = r0 + 2;
                        r1 = r1 + 2;
                    }
                    cnd_1aef90 = (u32)((s32)r3 >> 1) == 0;
                    r12 = (((u32)((s32)r3 >> 1) != 0) ? 0xff00 : r12);
                    r3 = (u32)((s32)r3 >> 1);
                    if (cnd_1aef90) goto L_1af0c8;
                L_1aef9c:
                    t101 = *G<u16>(r2 + 2);
                    *G<u16>(r0 + 2) = (r12 & (t101 << 8)) | (*G<u16>(r1 + 2) >> 8);
                    t103 = *G<u16>(r2 + 4);
                    t104 = *G<u16>(r1 + 4);
                    *G<u16>(r0 + 4) = (r12 & (t103 << 8)) | (t104 >> 8);
                    cnd_1aef9c = r3 != 1;
                    r5 = t104;
                    r4 = (r12 & (t103 << 8)) | (t104 >> 8);
                    r3 = r3 - 1;
                    r2 = r2 + 4;
                    r1 = r1 + 4;
                    r0 = r0 + 4;
                    if (cnd_1aef9c) goto L_1aef9c;
                    goto L_1af0c8;
                L_1aefd0:
                    t105 = *G<u32>(fr + 0x20);
                    r1 = t105;
                    r2 = r7 * t105;
                    if ((s32)(r7 * t105) <= (s32)0) goto L_1af0c8;
                    t106 = *G<u32>(fr + 8);
                    cnd_1aefe0 = ((r7 & r1) & 1) == 0;
                    r3 = r7 & r1;
                    r0 = r4 - 2;
                    r1 = t106 - 2;
                    if (!(cnd_1aefe0)) {
                        t107 = *G<u16>(r0 + 2);
                        *G<u16>(r1 + 2) = t107;
                        r3 = t107;
                        r0 = r0 + 2;
                        r1 = r1 + 2;
                    }
                    cnd_1af000 = (u32)((s32)r2 >> 1) == 0;
                    r2 = (u32)((s32)r2 >> 1);
                    if (cnd_1af000) goto L_1af0c8;
                L_1af008:
                    *G<u16>(r1 + 2) = *G<u16>(r0 + 2);
                    t109 = *G<u16>(r0 + 4);
                    *G<u16>(r1 + 4) = t109;
                    cnd_1af008 = r2 != 1;
                    r3 = t109;
                    r2 = r2 - 1;
                    r0 = r0 + 4;
                    r1 = r1 + 4;
                    if (cnd_1af008) goto L_1af008;
                    goto L_1af0c8;
                L_1af024:
                    t110 = *G<u32>(fr + 0x20);
                    r1 = t110;
                    r2 = r7 * t110;
                    if ((s32)(r7 * t110) <= (s32)0) goto L_1af0c8;
                    t111 = *G<u32>(fr + 8);
                    cnd_1af034 = ((r1 & r7) & 1) == 0;
                    r1 = t111 - 1;
                    r0 = r4 - 1;
                    if (!(cnd_1af034)) {
                        t112 = *G<u8>(r0 + 1);
                        *G<u8>(r1 + 1) = t112;
                        r3 = t112;
                        r0 = r0 + 1;
                        r1 = r1 + 1;
                    }
                    cnd_1af054 = (u32)((s32)r2 >> 1) == 0;
                    r2 = (u32)((s32)r2 >> 1);
                    if (cnd_1af054) goto L_1af0c8;
                L_1af05c:
                    *G<u8>(r1 + 1) = *G<u8>(r0 + 1);
                    t114 = *G<u8>(r0 + 2);
                    *G<u8>(r1 + 2) = t114;
                    cnd_1af05c = r2 != 1;
                    r3 = t114;
                    r2 = r2 - 1;
                    r0 = r0 + 2;
                    r1 = r1 + 2;
                    if (cnd_1af05c) goto L_1af05c;
                    goto L_1af0c8;
                L_1af078:
                    t115 = *G<u32>(fr + 0x20);
                    r0 = t115;
                    r2 = r7 * t115;
                    if ((s32)(r7 * t115) > (s32)1) {
                        t116 = *G<u32>(fr + 8);
                        cnd_1af088 = !((s32)((r2 + (r2 >> 0x1f)) << 0x1e) < 0);
                        r1 = t116 - 1;
                        r0 = r4 - 1;
                        r3 = (r2 + (r2 >> 0x1f)) << 0x1e;
                        r2 = r2 + (r2 >> 0x1f);
                        if (!(cnd_1af088)) {
                            t117 = *G<u8>(r0 + 1);
                            *G<u8>(r1 + 1) = t117;
                            r3 = t117;
                            r0 = r0 + 1;
                            r1 = r1 + 1;
                        }
                        cnd_1af0a8 = (u32)((s32)r2 >> 2) == 0;
                        r2 = (u32)((s32)r2 >> 2);
                        if (!(cnd_1af0a8)) {
                        L_1af0b0:
                            *G<u8>(r1 + 1) = *G<u8>(r0 + 1);
                            t119 = *G<u8>(r0 + 2);
                            *G<u8>(r1 + 2) = t119;
                            cnd_1af0b0 = r2 != 1;
                            r3 = t119;
                            r2 = r2 - 1;
                            r0 = r0 + 2;
                            r1 = r1 + 2;
                            if (cnd_1af0b0) goto L_1af0b0;
                        }
                    }
                L_1af0c8:
                    t120 = *G<u32>(fr + 0x2c);
                    *G<u32>(fr + 0x18) = 0;
                    r0 = 0;
                    if (t120 > 0) {
                        t121 = *G<u32>(fr + 0x44);
                        t122 = *G<u32>(fr + 0x14);
                        *G<u32>(fr + 0x60) = t121 * t122;
                        t123 = *G<u32>(fr + 0x20);
                        *G<u32>(fr + 0x64) = r7 * t123;
                        r0 = r7 * t123;
                        r1 = t122;
                        r5 = 1;
                    L_1af0fc:
                        t124 = *G<u32>(fr + 0x18);
                        t125 = *G<u32>(fr + 0x50);
                        t126 = *G<u32>(fr + 0x20);
                        t128 = (u32)sub_1FDF88(t124 * t126, *G<u32>(fr + 0x2c));
                        t129 = xr.r1;
                        *G<u32>(fr + 0x40) = t128;
                        t130 = *G<u32>(fr + 0x70);
                        r0 = t130;
                        r1 = t129;
                        r8 = t124 + t125;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t130 != 0) {
                            t131 = *G<u32>(fr + 0x2c);
                            t132 = *G<u32>(fr + 0x18);
                            t133 = *G<u32>(fr + 0x50);
                            r0 = t133 + (t131 - t132);
                            r1 = t131 - t132;
                            r8 = (t133 + (t131 - t132)) - 1;
                        }
                        r9 = 0;
                        if (r7 > 0) {
                            t134 = *G<u32>(fr + 0x44);
                            r1 = t134;
                            r0 = r8 >> 3;
                            r10 = (r8 >> 3) * t134;
                        L_1af158:
                            t135 = (u32)sub_1FDF88(r9 * r7, r7);
                            r6 = r9 + r11;
                            r1 = 1;
                            r0 = t135;
                            r4 = (((r9 + r11) >> 3) + (r10 >> 3)) << 6;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                        L_1af17c:
                            cnd_1af17c = (s32)lslr(r5, (r2 + 1)) < (s32)8;
                            r12 = r8 & r1;
                            r3 = (r6 & r1) + ((r8 & r1) << 1);
                            r4 = (((r6 & r1) + ((r8 & r1) << 1)) * r1) + r4;
                            r1 = lslr(r5, (r2 + 1));
                            r2 = r2 + 1;
                            if (cnd_1af17c) goto L_1af17c;
                            t137 = *G<u32>(fr + 0x40);
                            t138 = *G<u32>(fr + 0x60);
                            if (t138 > r4) { t139 = *G<u32>(fr + 0x64); }
                            cnd_1af19c = (t138 <= r4) || (((t138 > r4) ? t139 : t138) <= ((t137 * r7) + r0));
                            r1 = ((t138 > r4) ? t139 : t138);
                            r0 = (t137 * r7) + r0;
                            if (!(cnd_1af19c)) {
                                t140 = *G<u32>(fr + 0x6c);
                                r1 = *G<u32>(fr + 0);
                                if (t140 != 0) {
                                    t142 = *G<u32>(fr + 0x24);
                                    t143 = *G<u32>(fr + 8);
                                    r2 = *G<u8>(t142 + ((r4 * r1) >> 1));
                                    r3 = r0 * r1;
                                    sv_1af1c8_r0 = t142 + ((r4 * r1) >> 1);
                                    r1 = t143 + ((r0 * r1) >> 1);
                                    r0 = sv_1af1c8_r0;
                                    if ((r9 & 1) != 0) {
                                        r1 = (*G<u8>(r1) & 0xf0) | (r2 & 0xf);
                                        r2 = r2 & 0xf;
                                    } else {
                                        t146 = *G<u8>(r1);
                                        r3 = t146;
                                        r1 = (r2 & 0xf0) | (t146 & 0xf);
                                        r2 = t146 & 0xf;
                                    }
                                    *G<u8>(r0) = r1;
                                } else {
                                    t147 = *G<u32>(fr + 0);
                                    t148 = *G<u32>(fr + 0x24);
                                    t149 = *G<u32>(fr + 8);
                                    cnd_1af214 = (s32)r1 <= (s32)0;
                                    r2 = t147;
                                    r1 = (r4 * t147) + t148;
                                    r3 = t149;
                                    r0 = (r0 * t147) + t149;
                                    if (!(cnd_1af214)) {
                                        r0 = r0 - 1;
                                        r1 = r1 - 1;
                                        if ((r2 & 1) != 0) {
                                            t150 = *G<u8>(r0 + 1);
                                            *G<u8>(r1 + 1) = t150;
                                            r2 = t150;
                                            r0 = r0 + 1;
                                            r1 = r1 + 1;
                                        }
                                        t151 = *G<u32>(fr + 0);
                                        r2 = (u32)((s32)t151 >> 1);
                                        if ((u32)((s32)t151 >> 1) != 0) {
                                        L_1af254:
                                            *G<u8>(r1 + 1) = *G<u8>(r0 + 1);
                                            t153 = *G<u8>(r0 + 2);
                                            *G<u8>(r1 + 2) = t153;
                                            cnd_1af254 = r2 != 1;
                                            r3 = t153;
                                            r2 = r2 - 1;
                                            r0 = r0 + 2;
                                            r1 = r1 + 2;
                                            if (cnd_1af254) goto L_1af254;
                                        }
                                    }
                                }
                            }
                            cnd_1af26c = (r9 + 1) < r7;
                            r9 = r9 + 1;
                            if (cnd_1af26c) goto L_1af158;
                        }
                        t154 = *G<u32>(fr + 0x18);
                        *G<u32>(fr + 0x18) = t154 + 1;
                        t155 = *G<u32>(fr + 0x2c);
                        r0 = t154 + 1;
                        r1 = t155;
                        if ((t154 + 1) < t155) goto L_1af0fc;
                    }
                    t156 = *G<u32>(0x2efd7c);
                    r0 = 0x2efd7c;
                    r12 = t156;
                    if (t156 != 0) {
                        t158 = fcallx(r12, 0x10000, 0x100, 0, *G<u32>(fr + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                        r3 = 0;
                        r2 = 0;
                        r1 = 0;
                        r0 = t158;
                        r14 = 0;
                    }
                L_1af2b4:
                    t160 = *G<u32>(*G<u32>(fr + 0x80) + 0x38);
                    t161 = *G<u32>(fr + 0x34);
                    t162 = *G<u32>(fr + 0x38);
                    *G<u32>(fr + 0x68) = *G<u32>(fr + 0x68) + (u32)((s32)((t160 * (t161 * t162)) + ((u32)((s32)(t160 * (t161 * t162)) >> 0x1f) >> 0x1d)) >> 3);
                    *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x4c) + 1;
                    *G<u32>(fr + 0x34) = (u32)((s32)*G<u32>(fr + 0x34) >> 1);
                    t167 = *G<u32>(fr + 0x48);
                    t168 = *G<u32>(fr + 0x4c);
                    t169 = *G<u32>(fr + 0x38);
                    *G<u32>(fr + 0x38) = (u32)((s32)t169 >> 1);
                    r0 = (u32)((s32)t169 >> 1);
                    r2 = t160;
                    r1 = t168;
                    if ((s32)t168 < (s32)t167) goto L_1aebf0;
                }
            }
        }
        t170 = *G<u32>(fr + 0xc8);
        r0 = t170 - 0x1020000;
        if (!(((t170 - 0x1000000) == 0x20000) || ((t170 - 0x1020000) == 0x10000))) {
            t171 = ((r0 != 0x1000000) ? (((r0 != 0x1000000) ? (r0 - 0x1000000) : r0) - 0x10000) : ((r0 != 0x1000000) ? (r0 - 0x1000000) : r0));
            cnd_1af320 = (r0 != 0x1000000) && (((r0 != 0x1000000) ? (r0 - 0x1000000) : r0) != 0x10000);
            r0 = t171;
            if (cnd_1af320) goto L_1af360;
            t172 = *G<u32>(fr + 0x80);
            t173 = *G<u32>(fr + 0x1c);
            t174 = *G<u32>(t172 + 8);
            t176 = (u32)sub_1AF474(*G<u32>(t172), t174, t173);
            r0 = t176;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t177 = *G<u32>(fr + 0x80);
            t178 = *G<u32>(t177);
            t179 = *G<u32>(t177 + 4);
            t181 = (u32)sub_1AF474(t178, t179, *G<u32>(fr + 0x1c));
            r0 = t181;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_1af360:
        t182 = *G<u32>(fr + 0xc8);
        r0 = t182 - 0x1010000;
        if (!(((t182 - 0x1000000) != 0x10000) && ((t182 - 0x1010000) != 0x1000000))) {
            t183 = *G<u32>(fr + 0x80);
            t184 = *G<u32>(fr + 0x1c);
            t186 = (u32)sub_128D80(*G<u32>(t183), t184);
            r0 = t186;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t188 = *G<u8>(*G<u32>(fr + 0x7c) + 0x30);
        r0 = t188;
        if (t188 != 0) {
            t189 = *G<u32>(fr + 0x80);
            t190 = *G<u32>(fr + 0x80);
            t191 = *G<u32>(t189 + 0x10);
            t192 = *G<u32>(t190 + 0x1c);
            t193 = *G<u32>(t189 + 0xc);
            t194 = *G<u32>(t189);
            r1 = t189;
            r0 = t192;
            r5 = t191;
            r6 = t193;
            r12 = t194;
            switch (t192) {
                case 0: goto L_1af3cc;
                case 1: goto L_1af3d4;
                case 2: goto L_1af3e4;
                case 3: goto L_1af3ec;
                case 4: goto L_1af3dc;
            }
            goto L_1af3f0;
        L_1af3cc:
            r8 = 0;
            goto L_1af3f0;
        L_1af3d4:
            r8 = 1;
            goto L_1af3f0;
        L_1af3dc:
            r8 = 4;
            goto L_1af3f0;
        L_1af3e4:
            r8 = 3;
            goto L_1af3f0;
        L_1af3ec:
            r8 = 2;
        L_1af3f0:
            t195 = *G<u32>(r1 + 0x34);
            r0 = t195;
            r7 = 1;
            if ((s32)t195 > (s32)1) {
            L_1af400:
                t197 = *G<u32>(*G<u32>(fr + 0x80) + 0x38);
                *G<u32>(fr + 0) = r8;
                t198 = r12 + (u32)((s32)((t197 * (r6 * r5)) + ((u32)((s32)(t197 * (r6 * r5)) >> 0x1f) >> 0x1d)) >> 3);
                t199 = (u32)sub_2B879C(r12, t198, r6, r5, 0.0f, 0.0f, *G<u32>(fr + 0));
                t201 = *G<u32>(*G<u32>(fr + 0x80) + 0x34);
                cnd_1af400 = (s32)t201 > (s32)(r7 + 1);
                r0 = t201;
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r4 = t198;
                r12 = t198;
                r14 = 0;
                r7 = r7 + 1;
                r6 = (u32)((s32)r6 >> 1);
                r5 = (u32)((s32)r5 >> 1);
                if (cnd_1af400) goto L_1af400;
            }
        }
    }
    t202 = *G<u32>(fr + 0x7c);
    t203 = *G<u32>(fr + 0xc8);
    *G<u32>(t202 + 0x2c) = t203;
    r1 = t202;
    r0 = t203;
L_1af464:
    return r0;
}

// 0x1afce0: machine-generated draft
EXTRA_RESULTS(0x1afce0, 60)
GFUNC(0x1afce0, u32, sub_1AFCE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t27{}, t29{}, t30{}, t32{}, t33{}, t35{}, t36{}, t38{}, t39{}, t41{}, t42{}, t44{}, t45{}, t47{}, t48{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t6{}, t8{}, t9{};
    float t7{};
    bool cnd_1afde8{};
    const Frame fr(80);   // 80 bytes of locals
    f0 = 1.0f;
    f1 = 0.003921568859368563f;
    r12 = 1;
    r4 = fr + 0;
    f2 = (float)r2 * 0.003921568859368563f;
    r2 = 0;
L_1afd08:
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
        goto L_1afdac;
    L_1afd94:
        *G<float>(r4 + (r3 << 4)) = f0;
        *G<float>((r4 + (r3 << 4)) + 4) = f0;
        *G<float>((r4 + (r3 << 4)) + 8) = f0;
        *G<float>((r4 + (r3 << 4)) + 0xc) = f2;
        r6 = r4 + (r3 << 4);
        r3 = r3 + 1;
    L_1afdac:
        if (((r12 != 0) ? ((s32)r2 > (s32)r3) : ((s32)r12 > (s32)0))) goto L_1afd94;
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
    cnd_1afde8 = (s32)(r2 + 1) < (s32)4;
    r2 = r2 + 1;
    if (cnd_1afde8) goto L_1afd08;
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

// 0x1b0078: machine-generated draft
// not decompiled yet: sub_20A638, sub_20A824, sub_2A85CC, sub_2A866C
GFUNC(0x1b0078, u32, sub_1B0078, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t10{}, t11{}, t12{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t13{}, t14{}, t15{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{};
    bool cnd_1b0370{}, cnd_1b03ec{}, cnd_1b04cc{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r1 + 0x30);
    r6 = r1;
    r7 = r3;
    r10 = r2;
    r0 = 3;
    r8 = ((((t1 << 0x1a) >> 0x1e) > 3) ? 3 : ((t1 << 0x1a) >> 0x1e));
    if (((t1 << 0x1a) >> 0x1e) <= 3) {
        r0 = ((r8 == 0) ? 0 : r0);
        if (r8 == 0) goto L_1b04a8;
    }
    t2 = *G<u32>(0x2fd5d0);
    r0 = t2;
    if ((t2 & 1) == 0) {
        t3 = (u32)sub_20A638(0x2fd5d0);
        t4 = xr.r1;
        r0 = t3;
        r1 = t4;
        r14 = 0;
        if (t3 != 0) {
            *G<float>(0x2fd5d4) = 0.5f;
            *G<float>(0x2fd5d8) = 0.5f;
            r0 = 0x2fd5d0;
            f0 = 0.5f;
        }
    }
    r4 = 0;
    if (r8 > 0) {
        r11 = 0x2fd5d4;
        f21 = 0.0f;
        f22 = 0.7111111283302307f;
        f20 = 1.0f;
    L_1b0110:
        t5 = (u32)sub_2A866C(r6);
        t6 = *G<u8>((t5 + (r4 << 2)) + 1);
        t7 = *G<u32>(r6 + 0x34);
        t8 = *G<u16>((t7 + (r4 << 5)) + 8);
        t9 = *G<u16>((t7 + (r4 << 5)) + 0xc);
        t10 = *G<u16>((t7 + (r4 << 5)) + 0xa);
        t11 = *G<u16>((t7 + (r4 << 5)) + 0xe);
        t12 = (u32)sub_2A85CC(r6);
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
            t18 = (u32)sub_20A824(fr + 4, fr + 0, 0, 0, f0 * f22, 0.0f, 0, 0, f2);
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
        cnd_1b0370 = (r4 + 1) < r8;
        r4 = r4 + 1;
        if (cnd_1b0370) goto L_1b0110;
    }
    r1 = ((r8 == 0) ? 0 : r1);
    if (r8 != 0) {
        r1 = r8 & 1;
        r2 = 0;
        if ((s32)(r8 & 1) > (s32)0) {
        L_1b0398:
            t53 = *G<float>(r7 + (r2 << 4));
            t54 = *G<float>((r7 + (r2 << 4)) + 0x30);
            r0 = r7 + (r2 << 4);
            f0 = t53;
            f1 = t54;
            if (t53 != t54) goto L_1b04a4;
            t55 = *G<float>(r0 + 8);
            t56 = *G<float>(r0 + 0x38);
            f0 = t55;
            f1 = t56;
            if (t55 != t56) goto L_1b04a4;
            t57 = *G<float>(r0 + 4);
            t58 = *G<float>(r0 + 0x3c);
            f0 = t57;
            f1 = t58;
            if (t57 != t58) goto L_1b04a4;
            t59 = *G<float>(r0 + 0xc);
            t60 = *G<float>(r0 + 0x34);
            f0 = t59;
            f1 = t60;
            if (t59 != t60) goto L_1b04a4;
            cnd_1b03ec = (s32)(r2 + 1) < (s32)r1;
            r2 = r2 + 1;
            if (cnd_1b03ec) goto L_1b0398;
        }
    }
    if (r1 >= r8) goto L_1b04d8;
L_1b0400:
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
                                if (t75 == t76) goto L_1b04cc;
                            }
                        }
                    }
                }
            }
        }
    }
L_1b04a4:
    r0 = 6;
L_1b04a8:
    return r0;
L_1b04cc:
    cnd_1b04cc = (r1 + 2) < r8;
    r1 = r1 + 2;
    if (cnd_1b04cc) goto L_1b0400;
L_1b04d8:
    return r8 & 0xff;
}

// 0x1b1c50: machine-generated draft
// not decompiled yet: sub_1DFCB4, sub_1ED66C, sub_1FAFA8, sub_2035F4
GFUNC(0x1b1c50, float, sub_1B1C50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t11{}, t12{}, t18{}, t2{}, t21{}, t23{}, t27{}, t3{}, t4{}, t5{};
    float t14{}, t16{}, t17{}, t19{}, t20{}, t6{}, t8{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = *G<u32>(r0);
    r5 = r0;
    r6 = r2;
    f18 = f0;
    f19 = 0.0f;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r1);
        r8 = 0x3727c5ac;
        r0 = t2;
        r7 = 0xb727c5ac;
        if ((s32)0x3727c5ac > (s32)t2) {
            if (r0 < r7) {
                t3 = *G<u32>(r1 + 4);
                r0 = t3;
                if ((s32)t3 < (s32)r8) {
                    if (r0 < r7) {
                        t4 = *G<u32>(r1 + 8);
                        r0 = t4;
                        if ((s32)t4 < (s32)r8) {
                            if (r0 < r7) goto L_1b1de0;
                        }
                    }
                }
            }
        }
        t5 = (u32)sub_1FAFA8(fr + 0x3c, r1);
        t6 = *G<float>(fr + 0x3c);
        t8 = subf_1FCD28(0, 0, 0, 0, t6, *G<float>(fr + 0x44), 0, 0, 0.0f, 0.0f);
        t10 = *G<u32>(*G<u32>(r5) + 0x10);
        t11 = *G<u32>(t10 + 0x10);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t8;
        f1 = 0.02454369328916073f;
        f17 = t8 * 0.02454369328916073f;
        r4 = t10;
        if ((t11 & 8) != 0) {
            t12 = (u32)sub_1ED66C(r4 + 0x30, r4 + 0x20);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0x24) = *G<u32>(r4 + 0x30);
        t14 = *G<float>(r4 + 0x34);
        *G<float>(fr + 0x28) = t14;
        *G<u32>(fr + 0x2c) = *G<u32>(r4 + 0x38);
        t16 = (((float)(s32)(u32)(s32)(s16)ftos(((f17 * 65536.0f) * 0.15915493667125702f)) * 6.2831854820251465f) * 1.52587890625e-05f) - (((float)(s32)(u32)(s32)(s16)ftos(((t14 * 65536.0f) * 0.15915493667125702f)) * 6.2831854820251465f) * 1.52587890625e-05f);
        r0 = f2u((!(t16 > f19) ? -t16 : t16));
        r4 = r4 + 0x30;
        f5 = 65536.0f;
        f4 = 0.15915493667125702f;
        f0 = (!(t16 > f19) ? -t16 : t16);
        f1 = 6.2831854820251465f;
        f3 = 1.52587890625e-05f;
        r1 = 0x40490fdb;
        f2 = ((float)(s32)(u32)(s32)(s16)ftos(((t14 * 65536.0f) * 0.15915493667125702f)) * 6.2831854820251465f) * 1.52587890625e-05f;
        f16 = t16;
        if ((s32)f2u((!(t16 > f19) ? -t16 : t16)) > (s32)0x40490fdb) {
            t17 = f16 + (float)(s32)(!(-f16 >= f19) ? 0xffffffff : ((-f16 >= f19) ? 1 : r0)) * f1;
            f0 = (float)(s32)(!(-f16 >= f19) ? 0xffffffff : ((-f16 >= f19) ? 1 : r0));
            r0 = (!(-f16 >= f19) ? 0xffffffff : ((-f16 >= f19) ? 1 : r0));
            f16 = t17;
        }
        *G<float>(fr + 0x28) = f17 - f16;
        t18 = *G<u32>(r5);
        t19 = *G<float>(fr + 0x24);
        t20 = *G<float>(fr + 0x2c);
        t21 = (u32)sub_2035F4(t18, fr + 0x24);
        r1 = 0;
        r0 = f2u(f16);
        f20 = t19;
        f21 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)f2u(f16) >= (s32)r8) goto L_1b1df0;
        r0 = f2u(f16);
        if (f2u(f16) >= r7) goto L_1b1df0;
    }
L_1b1de0:
    return f19;
L_1b1df0:
    t23 = *G<u32>(*G<u32>(r5) + 0x30);
    *G<float>(fr + 0x30) = f20;
    *G<float>(fr + 0x34) = f17;
    *G<float>(fr + 0x38) = f21;
    *G<u32>(fr + 0x14) = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0x18) = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0x1c) = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t27 = (u32)sub_1DFCB4(t23, fr + 0x14, fr + 0x30, r6, (!(f16 > f19) ? -f16 : f16) / f18, f19, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return (!(f16 > f19) ? -f16 : f16) / f18;
}

// 0x1b1f50: machine-generated draft
// not decompiled yet: sub_1F83FC
GFUNC(0x1b1f50, u32, sub_1B1F50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 t1{}, t2{};
    float t3{};
    t1 = (u32)sub_1F83FC();
    t2 = *G<u32>(t1);
    *G<u32>(t1) = (t2 * 0x343fd) + 0x269ec3;
    t3 = (f0 + (f1 - f0) * ((float)(((t2 * 0x343fd) + 0x269ec3) >> 0x10) * 1.52587890625e-05f)) + f2;
    *G<float>(r0 + 0xa4) = t3;
    return ((t2 * 0x343fd) + 0x269ec3) >> 0x10;
}

// 0x1b1fb4: machine-generated draft
// not decompiled yet: sub_1B1F50, sub_1DFEB0, sub_1DFF6C, sub_1F2EA0, sub_1F2F44, sub_29D930, sub_29DCC4, sub_29DEC4, sub_29E600
GFUNC(0x1b1fb4, u32, sub_1B1FB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t4{}, t7{}, t9{};
    *G<u8>(r0 + 0xd4) = 0;
    t1 = *G<u32>(r0);
    if (t1 != 0) { t2 = *G<u8>(r0 + 0xd0); }
    r1 = ((t1 != 0) ? t2 : 1);
    r4 = r0;
    r9 = 1;
    r0 = t1;
    if (!((t1 == 0) || (((t1 != 0) ? t2 : 1) == 1))) {
        r5 = 0;
        f16 = 1.0f;
        r10 = 0;
        r6 = 0;
        r8 = 1;
        r7 = 6;
        switch (r9) {
            case 0: goto L_1b2150;
            case 1: goto L_1b2048;
            case 2: goto L_1b20a4;
            case 3: goto L_1b20b8;
            case 4: goto L_1b20c0;
            case 5: goto L_1b20c8;
            case 6: goto L_1b20c8;
            case 7: goto L_1b20e8;
            case 8: goto L_1b20d4;
            case 9: goto L_1b20fc;
            case 10: goto L_1b2108;
            case 11: goto L_1b2118;
            case 12: goto L_1b212c;
            case 13: goto L_1b2138;
            case 14: goto L_1b2144;
        }
        goto L_1b2150;
    L_1b2048:
        *G<u8>(r4 + 0xd7) = 2;
        t4 = (u32)sub_1DFEB0(*G<u32>(r4));
        t7 = (u32)sub_1F2F44(*G<u32>(r4), 1, 2, 0, 1.0f, 0.0f, 0, 0, f2, f3);
        t9 = (u32)sub_1F2EA0(*G<u32>(r4), 6, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t10 = (u32)sub_1B1F50(r4, 0, 0, 0, 2.0f, 4.0f, 0, 0, 0.0f);
        r0 = t10;
        r1 = 0;
        r14 = 0;
        f16 = 0.0f;
        r2 = 0;
        r3 = 0;
        f2 = 0.0f;
        goto L_1b21cc;
    L_1b20a4:
        t11 = (u32)sub_29DCC4(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1b21cc;
    L_1b20b8:
        r5 = 3;
        goto L_1b2124;
    L_1b20c0:
        r5 = 3;
        goto L_1b20cc;
    L_1b20c8:
        r5 = 2;
    L_1b20cc:
        r8 = 0;
        goto L_1b2158;
    L_1b20d4:
        t12 = (u32)sub_29E600(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1b21cc;
    L_1b20e8:
        t13 = (u32)sub_29D930(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1b21cc;
    L_1b20fc:
        r5 = 0x15;
        r7 = 1;
        goto L_1b213c;
    L_1b2108:
        r5 = 0x19;
        r10 = 1;
        r7 = 4;
        goto L_1b213c;
    L_1b2118:
        r5 = 0x17;
        r7 = 3;
        r6 = 1;
    L_1b2124:
        f16 = 0.5f;
        goto L_1b2158;
    L_1b212c:
        r5 = 0x20;
        r7 = 3;
        goto L_1b213c;
    L_1b2138:
        r5 = 2;
    L_1b213c:
        r6 = 1;
        goto L_1b2158;
    L_1b2144:
        r6 = 1;
        r5 = 2;
        goto L_1b2158;
    L_1b2150:
        if (r5 == 0) goto L_1b21c4;
    L_1b2158:
        t14 = (u32)sub_1DFEB0(r0);
        t15 = xr.r1;
        t16 = *G<u32>(r4);
        r1 = t15;
        r14 = 0;
        r0 = t16;
        f0 = f16;
        f1 = 0.0f;
        if (r10 != 0) {
            t17 = (u32)sub_1F2F44(r0, r5, 1, 0, f0, f1, 0, 0, f2, f3);
            t19 = (u32)sub_1DFF6C(*G<u32>(r4), r10, 0, 0, 0.0f);
            r2 = 0;
            r1 = 0;
            r0 = t19;
            r3 = 0;
            r14 = 0;
        } else {
            t20 = (u32)sub_1F2F44(r0, r5, 2, 0, f0, f1, 0, 0, f2, f3);
            r2 = 0;
            r1 = 0;
            r0 = t20;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r4 + 0xd7) = ((r6 == 0) ? 1 : ((r6 != 0) ? 2 : r0));
        t22 = (u32)sub_1F2EA0(*G<u32>(r4), r7, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        r0 = t22;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_1b21c4:
        if (r8 == 0) goto L_1b21d4;
    L_1b21cc:
        *G<u32>(r4 + 0x34) = 0;
        r0 = 0;
    L_1b21d4:
        *G<u8>(r4 + 0xd0) = r9;
        *G<u8>(r4 + 0xd2) = 0;
        *G<float>(r4 + 0xc8) = 0.0f;
        return sub_29DEC4(r4, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x1b2bc8: machine-generated draft
// not decompiled yet: sub_12B420, sub_1B26E0, sub_1B3B60, sub_1E8864, sub_1EA9D8, sub_1EAD4C, sub_1FCA48, sub_200B2C, sub_29AD34
GFUNC(0x1b2bc8, u32, sub_1B2BC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t27{}, t4{}, t6{}, t7{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x8b4);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != r1) {
        t2 = *G<u8>(r4 + 0x999);
        r0 = t2;
        if (t2 == 0) {
            t4 = (u32)sub_1E8864(*G<u32>(0x2efa88), 0x24, r2, r3, f0, f1, 0, 0, f2, f3);
            r6 = 0x2efa88;
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t4 == 0) {
                t6 = (u32)sub_12B420(*G<u32>(r6), 0x24, r2, 0, f0, f1, 0, 0, f2, f3);
                t7 = xr.r1;
                r0 = t6;
                r1 = t7;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r4 + 0x8b8) = *G<u32>(r4 + 0x898);
            *G<u32>(r4 + 0x898) = r5;
            *G<u32>(r4 + 0x8b4) = r5;
            *G<u8>(r4 + 0x999) = 2;
            t9 = *G<u32>(0x2ef830);
            t10 = *G<u32>(t9 + 0xb04);
            r2 = t9;
            r0 = t10;
            r1 = 2;
            r8 = 1;
            if (t10 != 0) {
                t11 = *G<u32>(r0 + 0x598);
                t12 = ((t11 - 0x2ff) > 0xe) && ((((t11 - 0x2ff) > 0xe) ? (t11 - 0x368) : t11) > 7);
                r0 = (((t11 - 0x2ff) > 0xe) ? (t11 - 0x368) : t11);
                r1 = t11 - 0x2ff;
                if (t12 == 0) {
                    t13 = (u32)sub_1EA9D8(r2, 0);
                    r1 = 0;
                    r0 = t13;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            t14 = (u32)sub_1B3B60(r4, 0xffffffff, 0);
            r2 = 0;
            r1 = 0;
            r0 = t14;
            r3 = 0;
            r14 = 0;
            r6 = r4 + 0x864;
            r7 = fr + 0;
            if ((s32)r5 >= (s32)0) {
                t15 = (u32)sub_1EAD4C(r4 + 0x594, r5 + 0x310);
                r0 = t15;
                r1 = t15;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t15 != 0) {
                    t16 = (u32)sub_200B2C(fr + 0xc, r1);
                    t17 = (u32)sub_1FCA48(r7, fr + 0xc, r6);
                    r0 = t17;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_1b2ce8;
                }
            }
            *G<u32>(fr + 0) = *G<u32>(r6);
            *G<u32>(fr + 4) = *G<u32>(r6 + 4);
            t20 = *G<u32>(r6 + 8);
            *G<u32>(fr + 8) = t20;
            r0 = t20;
        L_1b2ce8:
            t21 = *G<u32>(fr + 0);
            t22 = *G<u32>(fr + 4);
            *G<u32>(fr + 0x18) = t21;
            *G<u32>(fr + 0x1c) = t22;
            t24 = (u32)sub_1B26E0(*G<u32>(r4 + 8), r5 + 1, fr + 0x18);
            t25 = *G<u32>(r4 + 0x8b4);
            *G<float>(r4 + 0x90c) = (((s32)t25 <= (s32)*G<u32>(r4 + 0x8b8)) ? 340.0f : -340.0f);
            *G<float>(r4 + 0x910) = 0.0f;
            *G<float>(r4 + 0x914) = 0.0f;
            *G<float>(r4 + 0x8e0) = 0.0f;
            *G<float>(r4 + 0x8c4) = 0.0f;
            *G<float>(r4 + 0x8c8) = 1.0f;
            *G<float>(r4 + 0x8d0) = 0.4000000059604645f;
            *G<float>(r4 + 0x8d8) = 0.0f;
            *G<u32>(r4 + 0x8cc) = r4 + 0x8e0;
            *G<u32>(r4 + 0x8c0) = r8;
            *G<float>(r4 + 0x8d4) = 0.0f;
            *G<u8>(r4 + 0x8dd) = 0;
            *G<u8>(r4 + 0x8dc) = r8;
            t27 = (u32)sub_29AD34(r4, 0, 0, 0, 0.0f);
            r0 = t27;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x1b2da8: machine-generated draft
// not decompiled yet: sub_12B420, sub_1B26E0, sub_1B3B60, sub_1E6DF4, sub_1EAD4C, sub_1FCA48, sub_200B2C, sub_207464
GFUNC(0x1b2da8, u32, sub_1B2DA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t2{}, t20{}, t22{}, t24{}, t25{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t9{};
    float t23{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 0x97a);
    r4 = r0;
    r0 = t1;
    if (t1 != 3) goto L_1b2f10;
    *G<u8>(r4 + 0x978) = 0;
    *G<u8>(r4 + 0x850) = 0;
    t2 = (u32)sub_1B3B60(r4, 0xffffffff, 0);
    t3 = *G<u32>(r4 + 0x898);
    r0 = t3;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r4 + 0x864;
    r6 = fr + 0;
    if ((s32)t3 >= (s32)0) {
        t4 = (u32)sub_1EAD4C(r4 + 0x594, r0 + 0x310);
        r1 = t4;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            t5 = (u32)sub_200B2C(fr + 0xc, r1);
            t6 = (u32)sub_1FCA48(r6, fr + 0xc, r5);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_1b2e44;
        }
    }
    *G<u32>(fr + 0) = *G<u32>(r5);
    *G<u32>(fr + 4) = *G<u32>(r5 + 4);
    t9 = *G<u32>(r5 + 8);
    *G<u32>(fr + 8) = t9;
    r0 = t9;
L_1b2e44:
    t10 = *G<u32>(fr + 0);
    t11 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x18) = t10;
    *G<u32>(fr + 0x1c) = t11;
    t12 = *G<u32>(r4 + 0x898);
    t14 = (u32)sub_1B26E0(*G<u32>(r4 + 8), t12 + 1, fr + 0x18);
    t15 = (u32)sub_1EAD4C(r4 + 0x5e4, 0x341);
    *G<u32>(t15 + 0x5a8) = *G<u32>(t15 + 0x5a8) & 0xfffffff7;
    t17 = (u32)sub_1EAD4C(r4 + 0x5f4, 0x344);
    *G<u32>(t17 + 0x5a8) = *G<u32>(t17 + 0x5a8) & 0xfffffff7;
    t20 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x2e, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t22 = (u32)sub_1EAD4C(r4 + 0x5d4, 0x1e);
    t23 = subf_200AFC(t22, 0, 0, 0, 0.0f);
    t24 = (u32)sub_1E6DF4(t22 + 0x1a8, 2, 0, 0, t23, 0.0f, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t25 = *G<u32>(r4 + 0x890);
    r0 = *G<u32>(r4 + 0x604);
    r1 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = 0.30000001192092896f;
    f3 = 0.0f;
    f4 = 0.0f;
    f16 = 0.30000001192092896f;
    r5 = t22;
    if (t25 == 4) goto L_1b2f1c;
    t27 = (u32)sub_207464(r0, ((r1 != 6) ? 0x7d : ((r1 == 6) ? 0x7b : r1)), 0, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t27;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1b2f08:
    *G<u8>(r4 + 0x97a) = 4;
    r0 = 4;
L_1b2f10:
    return r0;
L_1b2f1c:
    t28 = (u32)sub_207464(r0, 0x79, 0, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t28;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1b2f08;
}

// 0x1b3350: machine-generated draft
// not decompiled yet: sub_1EAD4C, sub_1ED578, sub_209970
GFUNC(0x1b3350, u32, sub_1B3350, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t3{}, t4{};
    bool cnd_1b33a4{};
    if (r1 >= 0xa) return r0;
    r5 = r1;
    r6 = 0;
    r8 = r0;
    r9 = 0x2ef478;
    r4 = 0;
    r7 = (r1 << 4) - r1;
L_1b3374:
    t1 = ((((s32)r5 < (s32)0) || ((s32)r4 < (s32)0)) ? 0xffffffff : ((((s32)r5 >= (s32)0) && ((s32)r4 >= (s32)0)) ? (r7 + r4) : r0));
    r0 = ((((s32)r5 >= (s32)0) && ((s32)r4 >= (s32)0)) ? (t1 + 8) : t1);
    if ((s32)((((s32)r5 >= (s32)0) && ((s32)r4 >= (s32)0)) ? (t1 + 8) : t1) >= (s32)0) {
        t3 = (u32)sub_1ED578(0, (u32)(u16)r0, r2);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = (((t3 + 1) != 0) ? (r6 + 1) : r6);
    }
    cnd_1b33a4 = (s32)(r4 + 1) < (s32)0xf;
    r4 = r4 + 1;
    if (cnd_1b33a4) goto L_1b3374;
    t4 = (u32)sub_1EAD4C(r8 + 0x594, r5 + 0x337);
    return sub_209970(t4, 7, 1, 0, (float)(s32)r6, -1.0f, 0, 0, f2, f3);
}

// 0x1b3660: machine-generated draft
// not decompiled yet: sub_176A9C, sub_176BC4, sub_177D74, sub_17DE88, sub_1B2778, sub_1B27FC, sub_1B2DA8, sub_1B2F40, sub_1B3118, sub_1B3288, sub_1B33E8, sub_1CE358, sub_1D2A78, sub_1EAAAC, sub_1EAD4C, sub_1ED578, sub_1FCA48, sub_200B2C, sub_2054A8, sub_205580, sub_20B98C, sub_20BDE8, sub_29FB98
GFUNC(0x1b3660, u32, sub_1B3660, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t12{}, t14{}, t16{}, t18{}, t19{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t40{}, t43{}, t44{}, t45{}, t47{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t65{}, t67{}, t68{}, t70{}, t74{}, t75{}, t8{}, t9{};
    float t76{};
    bool cnd_1b37f8{}, cnd_1b39dc{};
    u32 fl_1b38fca{}, fl_1b38fcb{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = *G<u8>(r0 + 0x97a);
    *G<u32>(fr + 0x14) = r0 + 0x604;
    r5 = r0;
    r1 = r0 + 0x604;
    r11 = r0 + 0x5e4;
    r7 = 0x2ef830;
    f16 = f0;
    r6 = 1;
    r0 = t1;
    switch (t1) {
        case 0: goto L_1b39e8;
        case 1: goto L_1b36b8;
        case 2: goto L_1b3924;
        case 3: goto L_1b36f0;
        case 4: goto L_1b3748;
        case 5: goto L_1b3760;
    }
    goto L_1b3924;
L_1b36b8:
    t3 = (u32)sub_20B98C(*G<u32>(r5 + 0x604));
    r0 = t3;
    r14 = 0;
    if (t3 != 0) goto L_1b392c;
    t5 = (u32)sub_1D2A78(*G<u32>(fr + 0x14), 1);
    t6 = (u32)sub_1B3288(r5);
    r0 = 3;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
L_1b36e8:
    *G<u8>(r5 + 0x97a) = r0;
    goto L_1b392c;
L_1b36f0:
    t8 = *G<u8>(*G<u32>(r7) + 0xb9c);
    r0 = t8;
    if (t8 == 0) goto L_1b39e8;
    t9 = (u32)sub_29FB98(r11);
    r0 = t9;
    r1 = 0;
    r14 = 0;
    if (t9 == 0) goto L_1b39e8;
    t12 = (u32)sub_1B2F40(r5 + 0x854, *G<u32>(*G<u32>(r7) + 0xb98));
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t12 >= (s32)0) goto L_1b39e8;
    return sub_1B2DA8(r5);
L_1b3748:
    t14 = (u32)sub_20B98C(*G<u32>(r5 + 0x604));
    r0 = ((t14 == 0) ? 5 : t14);
    r14 = 0;
    if (t14 != 0) goto L_1b392c;
    goto L_1b36e8;
L_1b3760:
    t16 = (u32)sub_1D2A78(*G<u32>(fr + 0x14), 0);
    t18 = (u32)sub_1EAAAC(*G<u32>(fr + 0x14), 0);
    t19 = (u32)sub_1EAAAC(r5 + 0x614, 0);
    r6 = 0;
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r10 = 0x2ef478;
    r4 = 0;
    r9 = 1;
    r8 = 0;
L_1b379c:
    if ((s32)r4 >= (s32)0) {
        t21 = (u32)sub_1ED578(0, (u32)(u16)r4, r2);
        r1 = 0;
        r0 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t22 = *G<u32>(r5 + 0x890);
    r0 = t22;
    if ((s32)t22 > (s32)r4) {
        *G<u32>(fr + 0) = r8;
        t23 = (u32)sub_1B33E8(r5, r4, r8, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t23;
        r14 = 0;
    } else {
        *G<u32>(fr + 0) = r8;
        t24 = (u32)sub_1B33E8(r5, r4, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t24;
        r14 = 0;
    }
    cnd_1b37f8 = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_1b37f8) goto L_1b379c;
    t25 = *G<u32>(r5 + 0x96c);
    t27 = (u32)sub_1B2778(r5 + 0xc, t25, *G<u32>(r5 + 0x894), 1);
    t29 = (u32)sub_1B2778(r5 + 0xc, *G<u32>(r5 + 0x970), 0xf, 1);
    t30 = *G<u32>(r5 + 0x974);
    t32 = (u32)sub_1B2778(r5 + 0xc, t30, *G<u32>(r5 + 0x890), 0);
    t33 = (u32)sub_177D74(r5 + 0xc);
    t34 = (u32)sub_1EAD4C(r11, 0x342);
    t35 = (u32)sub_2054A8(t34, 1);
    t37 = (u32)sub_1EAD4C(r11, 0x343);
    t38 = (u32)sub_2054A8(t37, 0);
    t40 = (u32)sub_1EAD4C(r11, 0x341);
    *G<u32>(t40 + 0x4d0) = 0x400;
    *G<u32>(t40 + 0x5a8) = *G<u32>(t40 + 0x5a8) | 8;
    t43 = (u32)sub_176BC4(*G<u32>(r7));
    t44 = *G<u32>(r5 + 0x8a4);
    r10 = 1;
    r1 = 0;
    r2 = 0;
    r4 = 0;
    r3 = 0;
    r0 = t44;
    r14 = 0;
    if ((s32)t44 < (s32)0) {
        t45 = (u32)sub_1EAD4C(r5 + 0x5f4, 0x344);
        *G<u32>(t45 + 0x5a8) = *G<u32>(t45 + 0x5a8) | 8;
        t47 = (u32)sub_1B27FC(r5, 1);
        t49 = (u32)sub_1B3118(r5, *G<u32>(r5 + 0x898), 0);
        r0 = t49;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t50 = *G<u8>(r5 + 0x3c8);
        fl_1b38fca = t50;
        fl_1b38fcb = 0;
        r0 = t50;
        if (t50 != 0) {
            t51 = (u32)sub_1B27FC(r5, 1);
            r1 = 0;
            r0 = t51;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t53 = (u32)sub_176A9C(*G<u32>(r7), r1);
        r0 = t53;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r5 + 0x41a) = r9;
    *G<u8>(r5 + 0x97a) = r8;
L_1b3924:
    if (r6 == 0) goto L_1b39e8;
L_1b392c:
    t54 = *G<u32>(r5 + 0x604);
    t55 = (u32)sub_17DE88(t54, 0);
    t56 = (u32)sub_1CE358(t54, 0, 0, r3, f16, f1, 0, 0, f2, f3);
    t57 = (u32)sub_17DE88(t54, 1);
    t59 = (u32)sub_1EAD4C(*G<u32>(fr + 0x14), 0x367);
    t60 = (u32)sub_200B2C(fr + 0, t59);
    t61 = (u32)sub_20BDE8(r5 + 0x87c, fr + 0);
    t62 = xr.r1;
    r4 = 0;
    r1 = t62;
    r0 = t61;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r8 = r5 + 0x87c;
L_1b3984:
    t63 = *G<u8>((r5 + (r4 << 4)) + 0x770);
    r6 = r5 + (r4 << 4);
    r0 = t63;
    if (t63 != 0) {
        t65 = (u32)sub_200B2C(fr + 0x2c, *G<u32>(r6 + 0x764));
        t67 = (u32)sub_200B2C(fr + 0x1c, *G<u32>(r6 + 0x764));
        t68 = (u32)sub_1FCA48(fr + 0xc, r8, fr + 0x1c);
        t70 = (u32)sub_205580(*G<u32>(r6 + 0x768), fr + 0xc);
        t74 = (u32)sub_205580(*G<u32>(r6 + 0x76c), fr + 0xc);
        t75 = xr.r1;
        t76 = xr.s0;
        r7 = r6 + 0x764;
        r1 = t75;
        r0 = t74;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t76;
    }
    cnd_1b39dc = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_1b39dc) goto L_1b3984;
L_1b39e8:
    return r0;
}

// 0x1b3a08: machine-generated draft
// not decompiled yet: sub_12B420, sub_16C304, sub_16C57C, sub_1D19CC, sub_1E059C, sub_1E65D8, sub_1E6DF4, sub_1EAD4C
GFUNC(0x1b3a08, u32, sub_1B3A08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t13{}, t16{}, t18{}, t2{}, t20{}, t22{}, t23{}, t24{}, t26{}, t28{}, t3{}, t4{}, t5{}, t8{};
    float t30{}, t31{}, t32{}, t33{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u8>(t1 + 0x4bd);
    r4 = r0;
    r6 = r1;
    r0 = t1;
    r1 = t2;
    if (t2 != 2) {
        t3 = *G<u8>(r0 + 0x34);
        r1 = t3;
        if (t3 == 0) {
            t4 = *G<u8>(r0 + 0x4bc);
            r0 = t4;
            if (!((t4 != 0) && (t4 != 4))) {
                t5 = *G<u32>(r4 + 0x9a0);
                t8 = vcallx(t5, 8, *G<u32>(*G<u32>(t5) + 0x20), r2, r3, f0, f1);
                t33 = xr.s3;
                t32 = xr.s2;
                t31 = xr.s1;
                t30 = xr.s0;
                r0 = t8;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t30;
                f1 = t31;
                f2 = t32;
                f3 = t33;
                if (t8 == 0) {
                    t10 = (u32)sub_1D19CC(*G<u32>(r4 + 8), r6);
                    r0 = t10;
                    r1 = r6;
                    r2 = 0;
                    r14 = 0;
                    if (t10 != 0) {
                        t11 = *G<u32>(r0);
                        r0 = t11;
                        if (t11 != 0) {
                            r5 = r6;
                            if ((s32)r6 >= (s32)0) goto L_1b3a90;
                        }
                    }
                }
            }
        }
    }
    return 0;
L_1b3a90:
    t13 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x2d, r2, 0, f0, f1, 0, 0, f2, f3);
    t16 = (u32)sub_1E65D8(*G<u32>(0x2ef830), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_1E059C(*G<u32>(r4 + 8), r6);
    t20 = (u32)sub_16C304(*G<u32>(r4 + 8));
    t22 = (u32)sub_16C57C(*G<u32>(r4 + 8), r6, 1);
    t23 = (u32)sub_1EAD4C(r4 + 0x664, 0x1e);
    t24 = (u32)sub_1E6DF4(t23 + 0x1a8, 1, 0, 0, 0.0f, 0.4000000059604645f, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(*G<u32>(r4 + 0x9a0) + 0xc) = r5;
    t26 = *G<u32>(r4 + 0x9a4);
    HAND(HandlePool_Start(*G<u32>(0x2ed2a0), t26, 0));
    *G<u8>(r4 + 0x99c) = 3;
    t28 = *G<u32>(0x2ef830);
    *G<u32>(t28 + 0xb78) = *G<u32>(t28 + 0xb88);
    return 1;
}

// 0x1b3d18: machine-generated draft
// not decompiled yet: sub_1DA8C4, sub_1E4014, sub_1E4058, sub_1EAD4C, sub_1ED578
GFUNC(0x1b3d18, u32, sub_1B3D18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t11{}, t12{}, t2{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1b3d90{};
    *G<u8>(r0 + 0x997) = 0;
    *G<u8>(r0 + 0x998) = 0;
    r6 = r0;
    r7 = 0x2ef478;
    r4 = 8;
    r8 = 1;
    r5 = r0 + 0x900;
    r0 = 0;
L_1b3d3c:
    t2 = (u32)sub_1ED578(0, r4, r2);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t2 + 1) != 0) {
        t4 = (u32)sub_1E4058(0, r4);
        if (t4 != 0) { *G<u8>(r6 + 0x997) = r8; }
        t6 = (u32)sub_1E4014(0, r4);
        if (t6 != 0) { *G<u8>(r6 + 0x998) = r8; }
        t7 = *G<u8>(r5 + 0x97);
        if (t7 != 0) { t8 = *G<u8>(r5 + 0x98); }
        r0 = ((t7 != 0) ? t8 : t7);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t7 != 0) && (((t7 != 0) ? t8 : t7) != 0)) goto L_1b3da0;
    }
    cnd_1b3d90 = (u32)(u16)(r4 + 1) < 0x9e;
    r0 = r4 + 1;
    r4 = (u32)(u16)(r4 + 1);
    if (cnd_1b3d90) goto L_1b3d3c;
L_1b3da0:
    t9 = (u32)sub_1EAD4C(r6 + 0x5f4, 0x344);
    t10 = *G<u8>(r5 + 0x97);
    if (t10 == 0) { t11 = *G<u8>(r5 + 0x98); }
    t12 = (((t10 != 0) || (((t10 == 0) ? t11 : t10) != 0)) ? 1 : ((t10 == 0) ? t11 : t10));
    return sub_1DA8C4(t9, t12, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
}

// 0x1b3e08: machine-generated draft
// not decompiled yet: sub_12B420, sub_176BF8, sub_177F70, sub_1B26E0, sub_1B2778, sub_1B27FC, sub_1B33E8, sub_1B3660, sub_1B3B60, sub_1E6DF4, sub_1EAAAC, sub_1EAD4C, sub_1ED578, sub_2054A8, sub_207464
GFUNC(0x1b3e08, u32, sub_1B3E08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f4{}, f5{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t18{}, t20{}, t21{}, t23{}, t24{}, t25{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_1b3ef8{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 0x97a);
    r5 = r0;
    r7 = r2;
    r0 = t1;
    if (t1 != 0) goto L_1b405c;
    *G<u8>(r5 + 0x978) = 1;
    *G<u8>(r5 + 0x850) = 1;
    *G<u8>(r5 + 0x97b) = r1;
    *G<u8>(r5 + 0x97a) = 1;
    t3 = (u32)sub_176BF8(*G<u32>(0x2ef830), 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_1B3B60(r5, 0xffffffff, 0);
    *G<u8>(r5 + 0x41a) = 1;
    t5 = (u32)sub_1EAAAC(r5 + 0x604, 1);
    t6 = (u32)sub_1EAAAC(r5 + 0x614, 1);
    r8 = 1;
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0x2ef478;
    r4 = 0;
    r6 = 1;
    r9 = 0;
L_1b3e8c:
    if ((s32)r4 < (s32)0) goto L_1b3ee0;
    t8 = (u32)sub_1ED578(0, (u32)(u16)r4, r2);
    r1 = 0;
    r0 = t8;
    r2 = r8;
    r3 = 0;
    r14 = 0;
    if ((t8 + 1) == 0) goto L_1b3ee0;
L_1b3eac:
    t9 = *G<u32>(r5 + 0x890);
    *G<u32>(fr + 0) = r9;
    r0 = t9;
    r2 = ((r6 == 0) ? 0 : r2);
    r3 = 0;
    if ((s32)t9 <= (s32)r4) goto L_1b3ee8;
    t10 = (u32)sub_1B33E8(r5, r4, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    r1 = 0;
    r0 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1b3ef8;
L_1b3ee0:
    r2 = r9;
    goto L_1b3eac;
L_1b3ee8:
    t11 = (u32)sub_1B33E8(r5, r4, 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    r2 = 0;
    r1 = 0;
    r0 = t11;
    r3 = 0;
    r14 = 0;
L_1b3ef8:
    cnd_1b3ef8 = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_1b3ef8) goto L_1b3e8c;
    t12 = (u32)sub_1B27FC(r5, 0);
    t13 = *G<u32>(r5 + 0x96c);
    t15 = (u32)sub_1B2778(r5 + 0xc, t13, *G<u32>(r5 + 0x894), 0);
    t17 = (u32)sub_1B2778(r5 + 0xc, *G<u32>(r5 + 0x970), 0xf, 0);
    t18 = *G<u32>(r5 + 0x974);
    t20 = (u32)sub_1B2778(r5 + 0xc, t18, *G<u32>(r5 + 0x890), 1);
    t21 = (u32)sub_177F70(r5 + 0xc);
    *G<float>(fr + 8) = -1000.0f;
    *G<float>(fr + 0xc) = 0.0f;
    t23 = (u32)sub_1B26E0(*G<u32>(r5 + 8), 0, fr + 8);
    t24 = (u32)sub_1EAD4C(r5 + 0x5e4, 0x342);
    t25 = (u32)sub_2054A8(t24, 0);
    t27 = (u32)sub_1EAD4C(r5 + 0x5e4, 0x343);
    t28 = (u32)sub_2054A8(t27, 1);
    t30 = (u32)sub_1EAD4C(r5 + 0x5e4, 0x341);
    *G<u32>(t30 + 0x4d0) = 0x402;
    r1 = 0x402;
    r0 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r4 = r5 + 0x5e4;
    f16 = 0.0f;
    if (r7 == 0) {
        t32 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x2d, r2, 0, f0, f1, 0, 0, f2, f3);
        t33 = xr.r1;
        r0 = t32;
        r1 = t33;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t34 = (u32)sub_1EAD4C(r5 + 0x5d4, 0x1e);
    t35 = (u32)sub_1E6DF4(t34 + 0x1a8, 1, 0, 0, f16, 0.4000000059604645f, 0, 0, 0.30000001192092896f, f16, 0, 0, f16, f5);
    t36 = *G<u32>(r5 + 0x890);
    r0 = *G<u32>(r5 + 0x604);
    f17 = 0.30000001192092896f;
    r1 = t36;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = 0.30000001192092896f;
    f4 = f16;
    f3 = f16;
    if (t36 == 4) goto L_1b4068;
    t38 = (u32)sub_207464(r0, ((r1 != 6) ? 0x7c : ((r1 == 6) ? 0x7a : r1)), 0, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1b403c:
    if (r7 != 0) {
        t39 = (u32)sub_1B3660(r5, 0, 0, r3, 5.0f, f1, 0, 0, f2, f3);
        r0 = t39;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t40 = (u32)sub_1B3660(r5, 0, 0, r3, f16, f1, 0, 0, f2, f3);
    r0 = t40;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1b405c:
    return r0;
L_1b4068:
    t41 = (u32)sub_207464(r0, 0x78, 0, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t41;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1b403c;
}

// 0x1b4680: machine-generated draft
// not decompiled yet: sub_1B46DC
GFUNC(0x1b4680, u32, sub_1B4680, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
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
        t1 = (u32)sub_1B46DC(r0, r1, r2, 0, f16, f1, 0, 0, f2, f3);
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
            if (t5 == r2) goto L_1b4750;
            goto L_1b4758;
        }
        t6 = *G<u8>(r12);
        r4 = t6;
        if (t6 == 0) goto L_1b4758;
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
    L_1b4750:
        return r0;
    }
L_1b4758:
    return HAND(Channel_Set(r0, r1, r2, r3, f0));
}

// 0x1b4938: machine-generated draft
// not decompiled yet: sub_1D7008, sub_1DA8C4, sub_1E9968, sub_1EAAAC, sub_1EAD4C, sub_1F2968, sub_1FCA48, sub_200B2C
GFUNC(0x1b4938, u32, sub_1B4938, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t27{}, t28{}, t29{}, t31{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t6{}, t8{}, t9{};
    float t30{};
    bool cnd_1b4b1c{};
    const Frame fr(96);   // 96 bytes of locals
    t2 = (u32)sub_1D7008(*G<u32>(r0 + 0xc), 1);
    t4 = (u32)sub_1D7008(*G<u32>(r0 + 0x1c), 1);
    t6 = (u32)sub_1D7008(*G<u32>(r0 + 0x3c), 1);
    t8 = (u32)sub_1D7008(*G<u32>(r0 + 0x4c), 1);
    t9 = *G<u8>(r0 + 0x1f23);
    r5 = r0;
    r6 = r1;
    r4 = r0 + 0x1f00;
    r2 = 0;
    r14 = 0;
    r0 = t9;
    r1 = 0;
    if (t9 == 0) {
        t11 = (u32)sub_1D7008(*G<u32>(r5 + 0x4c), 0);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t12 = (u32)sub_1EAAAC(r5 + 0xc, 1);
    t13 = (u32)sub_1EAAAC(r5 + 0x1c, 1);
    t14 = (u32)sub_1EAAAC(r5 + 0x3c, 1);
    t15 = (u32)sub_1EAAAC(r5 + 0x4c, 1);
    t16 = *G<u8>(r4 + 0x23);
    r7 = 1;
    r1 = 0;
    r0 = t16;
    r14 = 0;
    if (t16 == 0) {
        t17 = (u32)sub_1EAAAC(r5 + 0x4c, 0);
        r1 = 0;
        r0 = t17;
        r14 = 0;
    }
    t18 = (u32)sub_1EAD4C(r5 + 0xc, 0x1b2);
    t19 = (u32)sub_200B2C(fr + 4, t18);
    *G<float>(fr + 0x1c) = 64.0f;
    *G<float>(fr + 0x20) = 120.0f;
    *G<float>(fr + 0x24) = 0.0f;
    t20 = (u32)sub_1FCA48(fr + 0x10, fr + 4, fr + 0x1c);
    *G<u32>(fr + 0x28) = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0x2c) = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0x30) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x34) = *G<u32>(fr + 4);
    *G<u32>(fr + 0x38) = *G<u32>(fr + 8);
    *G<u32>(fr + 0x3c) = *G<u32>(fr + 0xc);
    t27 = (u32)sub_1EAD4C(r5 + 0xc, 0x1b2);
    *G<u32>(fr + 0) = 0;
    t28 = (u32)sub_1E9968(t27 + 0x1a8, fr + 0x34, fr + 0x28, 2, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    t29 = xr.r1;
    t30 = xr.s1;
    r8 = 0x1b2;
    r0 = t28;
    r1 = t29;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f1 = t30;
    r4 = ((r6 != 0) ? 0 : (fr + 0x28));
    r7 = ((r6 != 0) ? 0x2ef478 : (fr + 0x34));
    if (r6 != 0) {
    L_1b4aa8:
        t31 = *G<u32>((r5 + ((r4 + (r4 << 1)) << 2)) + 0x1eac);
        r0 = t31;
        r6 = (r5 + ((r4 + (r4 << 1)) << 2)) + 0x1eac;
        if (t31 != 0) {
            t33 = (u32)sub_1F2968(*G<u32>(r7));
            t35 = *G<u32>(*G<u32>(r6) + 0xc);
            r0 = t33;
            r1 = t35;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t35 > t33) {
                t36 = (u32)sub_1EAD4C(r5 + 0x3c, r4 + 0x1c5);
                t37 = (u32)sub_1EAD4C(r5 + 0x3c, r4 + 0x1cd);
                t38 = (u32)sub_1EAD4C(r5 + 0x3c, r4 + 0x1d5);
                t39 = (u32)sub_1DA8C4(t36, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
                r1 = 0;
                r0 = t39;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r6 = t36;
            }
        }
        cnd_1b4b1c = (s32)(r4 + 1) < (s32)8;
        r4 = r4 + 1;
        if (cnd_1b4b1c) goto L_1b4aa8;
    }
    return r0;
}

// 0x1b4b80: machine-generated draft
// not decompiled yet: sub_161414, sub_1B5BA0, sub_1E627C, sub_1ED98C, sub_1EDAC4, sub_1F2C9C, sub_275708
GFUNC(0x1b4b80, u32, sub_1B4B80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t29{}, t31{}, t32{}, t4{}, t6{}, t8{};
    bool cnd_1b4c68{};
    const Frame fr(104);   // 104 bytes of locals
    t2 = (u32)sub_1B5BA0(*G<u32>(0x2ef478), 5, 1);
    t4 = (u32)sub_1B5BA0(*G<u32>(0x2ef478), 1, 0x4bbc54fc);
    t6 = (u32)sub_1B5BA0(*G<u32>(0x2ef478), 2, 1);
    t8 = (u32)sub_1B5BA0(*G<u32>(0x2ef478), 3, 4);
    t10 = (u32)sub_1B5BA0(*G<u32>(0x2ef478), 4, 1);
    t12 = (u32)sub_1B5BA0(*G<u32>(0x2ef478), 0x13, 0);
    t14 = (u32)sub_1B5BA0(*G<u32>(0x2ef478), 0x22, 4);
    t16 = (u32)sub_1B5BA0(*G<u32>(0x2ef478), 0x24, 1);
    t17 = (u32)sub_1E627C(0x1f);
    t18 = (u32)sub_1EDAC4(t17, fr + 0x40);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t19 = (u32)sub_1ED98C(fr + 8, 0, 0, fr + 0x40, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t20 = (u32)sub_1F2C9C(r0, fr + 8, 0, 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t22 = (u32)sub_1B5BA0(*G<u32>(0x2ef478), 0xe, 0xff);
    *G<u8>(fr + 0x3c) = 0;
    r5 = r0;
    r6 = 0x2ef478;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r0 = t22;
L_1b4c68:
    HAND(Table_WriteBytes(*G<u32>(r6), 0x23, r4, fr + 0x3c));
    cnd_1b4c68 = (s32)(r4 + 1) < (s32)8;
    r0 = 0;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1b4c68) goto L_1b4c68;
    *G<u8>(fr + 0x3c) = 1;
    HAND(Table_WriteBytes(*G<u32>(r6), 0x23, 0, fr + 0x3c));
    HAND(Table_WriteBytes(*G<u32>(r6), 0x23, 1, fr + 0x3c));
    HAND(Table_WriteBytes(*G<u32>(r6), 0x23, 5, fr + 0x3c));
    HAND(Table_WriteBytes(*G<u32>(r6), 0x23, 7, fr + 0x3c));
    t29 = (u32)sub_1B5BA0(*G<u32>(r6), 0x25, 0);
    *G<u32>(r5 + 0x1138) = 0;
    *G<u32>(r5 + 0x113c) = 0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    HAND(Table_WriteWords(*G<u32>(r6), 7, 0, fr + 0));
    t31 = (u32)sub_275708(r5);
    t32 = (u32)sub_161414();
    return t32;
}

// 0x1b4ea0: machine-generated draft
// not decompiled yet: sub_1B4F68, sub_1B4FAC, sub_1B4FF0, sub_1E72E0
GFUNC(0x1b4ea0, u32, sub_1B4EA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1b4eb8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r0 + 0x71);
    t2 = *G<u8>(r0 + 0x72);
    r6 = r1;
    r5 = r0 + 0x64;
    r7 = t1;
    r8 = t2;
    r4 = 0;
L_1b4eb8:
    t4 = (u32)sub_1B4FF0(r6, r4 & 0xff, *G<u8>(r5 + r4));
    cnd_1b4eb8 = (s32)(r4 + 1) < (s32)8;
    r1 = 0;
    r2 = 0;
    r0 = t4;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1b4eb8) goto L_1b4eb8;
    t5 = (u32)sub_1B4FAC(r6, r7);
    t6 = (u32)sub_1B4F68(r6, r8);
    t7 = *G<u8>(r5 + 3);
    r1 = r8;
    r0 = r6;
    r2 = t7 - 0x19;
    r3 = 0;
    r14 = 0;
    if ((t7 - 0x19) <= 2) {
        t8 = *G<u32>(0x2d03dc + ((r1 + (r1 << 1)) << 2));
        t9 = *G<u32>((0x2d03dc + ((r1 + (r1 << 1)) << 2)) + 4);
        t10 = *G<u32>((0x2d03dc + ((r1 + (r1 << 1)) << 2)) + 8);
        *G<u8>(fr + 0x10) = t8;
        *G<u8>(fr + 0x11) = t9;
        *G<u8>(fr + 0x12) = t10;
        *G<u8>(fr + 0x13) = 0xff;
        r2 = t9;
        r1 = t8;
        r12 = 0xff;
        r3 = t10;
    } else {
        *G<u8>(fr + 0x10) = 0xff;
        *G<u8>(fr + 0x11) = 0xff;
        *G<u8>(fr + 0x12) = 0xff;
        *G<u8>(fr + 0x13) = 0xff;
        r1 = 0xff;
    }
    t11 = (u32)sub_1E72E0(r0, 0, fr + 0x10, 5);
    return t11;
}

// 0x1b58b8: machine-generated draft
// not decompiled yet: sub_1B5E44
GFUNC(0x1b58b8, u32, sub_1B58B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 t1{};
    t1 = (u32)sub_1B5E44(r0);
    *G<float>(r0) = 2.0f / (f1 - f0);
    *G<float>(r0 + 0xc) = -(f1 + f0) / (f1 - f0);
    *G<float>(r0 + 0x14) = 2.0f / (f3 - f2);
    *G<float>(r0 + 0x1c) = -(f3 + f2) / (f3 - f2);
    *G<float>(r0 + 0x28) = 1.0f / (f5 - f4);
    *G<float>(r0 + 0x2c) = f4 / (f5 - f4);
    return t1;
}

// 0x1b5958: machine-generated draft
GFUNC(0x1b5958, u32, sub_1B5958, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    float t1{};
    t1 = subf_2AE95C(0, 0, 0, 0, (f0 * 0.5f) * 0.01745329238474369f);
    *G<float>(r0) = (1.0f / t1) / f1;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 0.0f;
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x14) = 1.0f / t1;
    *G<float>(r0 + 0x18) = 0.0f;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<float>(r0 + 0x28) = f3 / (f3 - f2);
    *G<float>(r0 + 0x2c) = f2 * (f3 / (f3 - f2));
    *G<float>(r0 + 0x30) = 0.0f;
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x38) = -1.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    return 0;
}

// 0x1b5ba0: machine-generated draft
GFUNC(0x1b5ba0, u32, sub_1B5BA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t6{}, t7{}, t8{};
    bool cnd_1b5cac{}, cnd_1b5ce0{};
    t2 = *G<u32>(*G<u32>(r0 + 0x10));
    if (t2 > r1) { *G<u32>(r0 + 0x18) = r1; }
    if (t2 > r1) { *G<u8>(r0 + 0x20) = ((t2 > r1) ? 1 : t2); }
    t3 = (u32)HAND(Cursor_ElementAddr(r0 + 0xc, ((t2 <= r1) ? 0xffffffff : r1)));
    *G<u32>(r0 + 0x1c) = t3;
    t4 = *G<u32>(t3);
    t6 = *G<u32>(*G<u32>(r0 + 0x10));
    if (t6 > r1) { *G<u32>(r0 + 0x18) = r1; }
    if (t6 > r1) { *G<u8>(r0 + 0x20) = 1; }
    t7 = (u32)HAND(Cursor_ElementAddr(r0 + 0xc, ((t6 <= r1) ? 0xffffffff : r1)));
    *G<u32>(r0 + 0x1c) = t7;
    t8 = *G<u8>(t7 + 6);
    t10 = *G<u32>(*G<u32>(r0 + 0x28));
    if (t10 > (t8 & 3)) { *G<u32>(r0 + 0x30) = t8 & 3; }
    if (t10 > (t8 & 3)) { *G<u8>(r0 + 0x38) = 1; }
    t11 = (u32)HAND(Cursor_ElementAddr(r0 + 0x24, ((t10 <= (t8 & 3)) ? 0xffffffff : (t8 & 3))));
    *G<u32>(r0 + 0x34) = t11;
    t12 = *G<u32>(t11);
    t14 = *G<u32>(*G<u32>(r0 + 0x10));
    if (t14 > r1) { *G<u32>(r0 + 0x18) = r1; }
    if (t14 > r1) { *G<u8>(r0 + 0x20) = 1; }
    t15 = (u32)HAND(Cursor_ElementAddr(r0 + 0xc, ((t14 <= r1) ? 0xffffffff : r1)));
    *G<u32>(r0 + 0x1c) = t15;
    t16 = *G<u8>(t15 + 6);
    r6 = r0 + 0xc;
    r4 = t12;
    r5 = r2;
    r7 = t4;
    r14 = 0;
    r3 = t16 >> 2;
    r8 = r1;
    r9 = 1;
    r0 = r2;
    r1 = 0;
    r2 = 0;
L_1b5ca4:
    if ((r0 & 0x80000000) == 0) {
        cnd_1b5cac = (s32)(r1 + 1) < (s32)0x20;
        r1 = r1 + 1;
        r0 = r0 << 1;
        if (cnd_1b5cac) goto L_1b5ca4;
    }
    if ((0x20 - r1) > r3) { t17 = *G<u32>(0x2ef4e0 + (r3 << 2)); }
    t18 = (((0x20 - r1) > r3) ? (r5 & (((0x20 - r1) > r3) ? t17 : (0x20 - r1))) : r5);
    r2 = 0x2ef4e0;
    r0 = r7 & 0x1f;
    r1 = r7 >> 5;
    r5 = t18;
    if (r3 > 1) {
        t19 = *G<u32>(r2 + (r3 << 2));
        t20 = *G<u32>(r4 + (r1 << 2));
        *G<u32>(r4 + (r1 << 2)) = (t20 & ~lslr(t19, r0)) | lslr(r5, r0);
        cnd_1b5ce0 = (r3 + r0) < 0x20;
        r8 = t19;
        r6 = lslr(r5, r0);
        r7 = t20;
        r12 = r3 + r0;
        r0 = (t20 & ~lslr(t19, r0)) | lslr(r5, r0);
        if (!(cnd_1b5ce0)) {
            t21 = *G<u32>(r2 + ((r12 - 0x20) << 2));
            t22 = *G<u32>((r4 + (r1 << 2)) + 4);
            *G<u32>((r4 + (r1 << 2)) + 4) = lsrr(r5, (r3 - (r12 - 0x20))) | (t22 & ~t21);
            r0 = lsrr(r5, (r3 - (r12 - 0x20))) | (t22 & ~t21);
            r1 = r4 + (r1 << 2);
            r2 = t22 & ~t21;
            r12 = t21;
        }
        return r0;
    }
    t23 = *G<u32>(r4 + (r1 << 2));
    t24 = ((r5 == 0) ? (t23 & ~((r5 != 0) ? (lslr(1, (r7 & 0x1f)) | t23) : lslr(1, (r7 & 0x1f)))) : ((r5 != 0) ? (lslr(1, (r7 & 0x1f)) | t23) : lslr(1, (r7 & 0x1f))));
    *G<u32>(r4 + (r1 << 2)) = t24;
    return t24;
}

// 0x1b61c4: machine-generated draft
// not decompiled yet: sub_1FF32C
GFUNC(0x1b61c4, u32, sub_1B61C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    float t2{}, t3{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_1FF32C(r1, fr + 0);
    t2 = subf_2022C8(0, 0, 0, 0, f0 * 0.5f);
    t3 = subf_20214C(0, 0, 0, 0, f0 * 0.5f);
    *G<float>(r0) = *G<float>(fr + 0) * t2;
    *G<float>(r0 + 4) = *G<float>(fr + 4) * t2;
    *G<float>(r0 + 8) = *G<float>(fr + 8) * t2;
    *G<float>(r0 + 0xc) = t3;
    return 0;
}

// 0x1b64e8: machine-generated draft
// not decompiled yet: sub_1B6868, sub_1C76E4, sub_1FAB28, sub_1FB164, sub_1FF45C, sub_1FFD64, sub_20BDE8
GFUNC(0x1b64e8, u32, sub_1B64E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t19{}, t20{}, t24{}, t26{}, t28{}, t30{}, t31{}, t32{}, t4{}, t8{}, t9{};
    float t16{}, t17{}, t18{}, t22{}, t23{};
    bool cnd_1b65c4{};
    const Frame fr(168);   // 168 bytes of locals
    r6 = r0;
    r1 = 0xbf860a92;
    f16 = ((f2u(f0) > 0xbf860a92) ? -1.0471975803375244f : f0);
    f20 = f1;
    f19 = f2;
    f17 = f3;
    r0 = f2u(f0);
    if (f2u(f0) <= 0xbf860a92) {
        r1 = 0x3f860a92;
        r0 = f2u(f16);
        f16 = (((s32)f2u(f16) > (s32)0x3f860a92) ? 1.0471975803375244f : f16);
    }
    t1 = (u32)sub_20BDE8(fr + 0x10, r6 + 0x30);
    *G<u32>(fr + 0x30) = *G<u32>(r6 + 0x44);
    *G<float>(fr + 0x40) = 0.0f;
    *G<float>(fr + 0x38) = -f16;
    *G<float>(fr + 0x3c) = -f20;
    t4 = (u32)sub_1FFD64(fr + 0x60, fr + 0x38);
    *G<u32>(fr + 0) = *G<u32>(0x2fe9d0);
    *G<u32>(fr + 4) = *G<u32>(0x2fe9d4);
    *G<u32>(fr + 8) = *G<u32>(0x2fe9d8);
    t8 = (u32)sub_1C76E4(fr + 0, fr + 0x60);
    t9 = (u32)sub_20BDE8(fr + 0x1c, fr + 0);
    t10 = xr.r1;
    *G<float>(fr + 0x34) = (((s32)f2u(f19) < (s32)0x43960000) ? 300.0f : f19);
    r1 = t10;
    r0 = t9;
    f19 = (((s32)f2u(f19) < (s32)0x43960000) ? 300.0f : f19);
    r2 = 0;
    r14 = 0;
    f18 = 0.0f;
    r4 = 0;
    r5 = fr + 0;
    r7 = fr + 0x10;
    r8 = fr + 0x48;
    r9 = fr + 0x30;
L_1b65c4:
    t12 = (u32)sub_1FAB28(fr + 0x38, r7 + ((r4 + (r4 << 1)) << 2), 0, 0, *G<float>(r9 + (r4 << 2)));
    t13 = (u32)sub_20BDE8(r8 + ((r4 + (r4 << 1)) << 2), fr + 0x38);
    t14 = xr.r1;
    cnd_1b65c4 = (s32)(r4 + 1) < (s32)2;
    r0 = t13;
    r5 = r4 + (r4 << 1);
    r1 = t14;
    r2 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1b65c4) goto L_1b65c4;
    t15 = (u32)sub_1FB164(fr + 0, fr + 0x48, r8 + 0xc);
    t16 = *G<float>(fr + 0);
    t17 = *G<float>(fr + 4);
    t18 = *G<float>(fr + 8);
    *G<float>(r6) = f18;
    *G<float>(r6 + 4) = sqrtf((((t16 * t16) + t17 * t17) + t18 * t18)) / f17;
    t19 = (u32)sub_1FF45C(r7, r7 + 0xc, fr + 0);
    t20 = (u32)sub_20BDE8(r6 + 8, fr + 0);
    t22 = subf_1FF378(fr + 0x10, r7 + 0xc);
    r2 = 0;
    r1 = r7 + 0xc;
    r0 = f2u(t22);
    r3 = 0;
    r14 = 0;
    f0 = (((s32)f2u(t22) >= (s32)0x3f800000) ? f18 : t22);
    if ((s32)f2u(t22) < (s32)0x3f800000) {
        if (f2u(f0) < 0xbf800000) { t23 = subf_1FB5AC(0, 0, 0, 0, ((f2u(f0) >= 0xbf800000) ? 3.1415927410125732f : f0)); }
        r1 = 0xbf800000;
        r0 = f2u(f0);
        f0 = ((f2u(f0) < 0xbf800000) ? t23 : ((f2u(f0) >= 0xbf800000) ? 3.1415927410125732f : f0));
    }
    *G<float>(r6 + 0x14) = f0;
    t24 = (u32)sub_20BDE8(r6 + 0x18, fr + 0x10);
    t26 = (u32)sub_20BDE8(r6 + 0x24, r7 + 0xc);
    t28 = (u32)sub_20BDE8(r6 + 0x30, fr + 0x10);
    t30 = *G<u32>(fr + 0x30);
    *G<u32>(r6 + 0x3c) = t30;
    t31 = *G<u32>(fr + 0x34);
    *G<u8>(r6 + 0x48) = 1;
    *G<u32>(r6 + 0x40) = t31;
    *G<u32>(r6 + 0x44) = t30;
    t32 = (u32)sub_1B6868(r6, 0, 0, 0, f18, f1);
    return t32;
}

// 0x1b6738: machine-generated draft
// not decompiled yet: sub_1B6868, sub_1C76E4, sub_1FFD64, sub_20BDE8
GFUNC(0x1b6738, u32, sub_1B6738, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{};
    float f17{};
    u32 t1{}, t10{}, t12{}, t14{}, t5{}, t6{}, t8{};
    bool cnd_1b6738{};
    const Frame fr(64);   // 64 bytes of locals
    cnd_1b6738 = f2u(f0) > 0xbf860a92;
    r4 = r0;
    r1 = 0xbf860a92;
    f17 = f2;
    r0 = f2u(f0);
    f0 = ((f2u(f0) > 0xbf860a92) ? -1.0471975803375244f : f0);
    if (!(cnd_1b6738)) {
        r1 = 0x3f860a92;
        r0 = f2u(f0);
        f0 = (((s32)f2u(f0) > (s32)0x3f860a92) ? 1.0471975803375244f : f0);
    }
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0xc) = -f0;
    *G<float>(fr + 0x10) = -f1;
    t1 = (u32)sub_1FFD64(fr + 0x18, fr + 0xc);
    *G<u32>(fr + 0) = *G<u32>(0x2fe9d0);
    *G<u32>(fr + 4) = *G<u32>(0x2fe9d4);
    *G<u32>(fr + 8) = *G<u32>(0x2fe9d8);
    t5 = (u32)sub_1C76E4(fr + 0, fr + 0x18);
    *G<float>(r4) = 1.0f;
    *G<float>(r4 + 4) = 0.0f;
    t6 = (u32)sub_20BDE8(r4 + 8, 0x2fe9dc);
    *G<float>(r4 + 0x14) = 0.0f;
    t8 = (u32)sub_20BDE8(r4 + 0x18, fr + 0);
    t10 = (u32)sub_20BDE8(r4 + 0x24, fr + 0);
    t12 = (u32)sub_20BDE8(r4 + 0x30, fr + 0);
    *G<float>(r4 + 0x3c) = (((s32)f2u(f17) < (s32)0x43960000) ? 300.0f : f17);
    *G<float>(r4 + 0x40) = (((s32)f2u(f17) < (s32)0x43960000) ? 300.0f : f17);
    *G<float>(r4 + 0x44) = (((s32)f2u(f17) < (s32)0x43960000) ? 300.0f : f17);
    *G<u8>(r4 + 0x48) = 1;
    t14 = (u32)sub_1B6868(r4, 0, 0, 0, 0.0f, 0.0f);
    return t14;
}

// 0x1b6868: machine-generated draft
// not decompiled yet: sub_1B62F4, sub_1ED66C, sub_1F3C04, sub_1FAB38, sub_1FB164, sub_2035F4, sub_20A514, sub_20BDE8, sub_28959C, sub_289E50, sub_28A064
GFUNC(0x1b6868, u32, sub_1B6868, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f16{}, f17{};
    u32 sv_1b6c10_r0{}, t1{}, t12{}, t15{}, t19{}, t20{}, t21{}, t22{}, t23{}, t25{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t41{}, t42{}, t43{}, t57{}, t62{}, t64{}, t65{}, t66{}, t67{}, t7{}, t8{};
    float t10{}, t11{}, t16{}, t17{}, t18{}, t45{}, t48{}, t49{}, t50{}, t52{}, t53{}, t54{}, t55{}, t9{};
    bool cnd_1b6bf4{}, cnd_1b6c78{}, fc_1b6cdc_lt{};
    const Frame fr(136);   // 136 bytes of locals
    t1 = *G<u8>(r0 + 0x149);
    r4 = r0;
    r5 = r0 + 0x100;
    f16 = f0;
    r0 = ((t1 != 0) ? 0 : t1);
    if (t1 == 0) {
        t3 = *G<u32>(*G<u32>(r4 + 0x4c) + 0x10);
        *G<u32>(fr + 0x14) = *G<u32>(t3 + 0x14);
        *G<u32>(fr + 0x18) = *G<u32>(t3 + 0x18);
        *G<u32>(fr + 0x1c) = *G<u32>(t3 + 0x1c);
        t7 = (u32)sub_28A064(r4, fr + 0x14, 0, 0, f16, f1);
        t8 = *G<u8>(r5 + 0x48);
        r0 = t7;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = 0x3727c5ac;
        f17 = 6.2831854820251465f;
        r6 = t7 ^ 1;
        r8 = 0xb727c5ac;
        if (t8 != 0) {
            t9 = *G<float>(r4 + 0xf4);
            *G<float>(r4 + 0xf4) = t9 + f16;
            f0 = t9 + f16;
            r0 = f2u((t9 + f16));
            if ((s32)f2u((t9 + f16)) < (s32)r7) {
                r0 = f2u(f0);
                if (f2u(f0) < r8) goto L_1b6950;
            }
            r1 = 0x3fa66666;
            f1 = 0.7692307829856873f;
            r0 = f2u(f0);
            f2 = f0 * 0.7692307829856873f;
            if ((s32)f2u(f0) > (s32)0x3fa66666) {
                *G<float>(r4 + 0xf4) = f0 - (float)(s32)ftos(f2) * 1.2999999523162842f;
                f3 = 1.2999999523162842f;
                f1 = (float)(s32)ftos(f2);
                f0 = f0 - (float)(s32)ftos(f2) * 1.2999999523162842f;
            }
            t10 = subf_20BE04(0, 0, 0, 0, (f2 * f17) * 40.7436637878418f, 0.0f, 0, 0, f2);
            t11 = *G<float>(fr + 0x18);
            *G<float>(fr + 0x18) = t11 + (t10 * 20.0f);
            f0 = t11 + (t10 * 20.0f);
            f1 = t11;
            r0 = 0;
            r1 = 0;
            r14 = 0;
            f2 = 20.0f;
        }
    L_1b6950:
        t12 = *G<u8>(r4 + 0x150);
        r0 = t12;
        if (t12 != 0) {
            if (r0 != 1) {
                if (r0 != 2) goto L_1b6a6c;
                t15 = (u32)sub_1FB164(fr + 0x48, fr + 0x14, *G<u32>(*G<u32>(r4 + 0x4c) + 0x10) + 0x14);
                t16 = *G<float>(fr + 0x48);
                t17 = *G<float>(fr + 0x4c);
                t18 = *G<float>(fr + 0x50);
                r0 = f2u(sqrtf((((t16 * t16) + t17 * t17) + t18 * t18)));
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = ((t16 * t16) + t17 * t17) + t18 * t18;
                f1 = sqrtf((((t16 * t16) + t17 * t17) + t18 * t18));
                f2 = t18;
                if ((s32)f2u(sqrtf((((t16 * t16) + t17 * t17) + t18 * t18))) > (s32)r7) {
                    t19 = (u32)sub_20BDE8(r4 + 0xd8, fr + 0x48);
                    t20 = xr.r1;
                    r1 = t20;
                    r0 = t19;
                    r2 = 0;
                    r14 = 0;
                }
                t21 = (u32)sub_289E50(fr + 0x58, r4, fr + 0x48, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
                t22 = (u32)sub_20BDE8(fr + 0x30, fr + 0x58);
                t23 = xr.r1;
                r3 = 0;
                r2 = 0;
                r1 = t23;
                r0 = t22;
                r14 = 0;
                goto L_1b6a6c;
            }
            t25 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
            t27 = (u32)sub_1B62F4(fr + 0x48, t25);
            t28 = (u32)sub_20BDE8(r4 + 0xd8, fr + 0x48);
            t30 = (u32)sub_1FAB38(r4 + 0xd8, r4 + 0xd8, 0, 0, -1.0f);
            t31 = (u32)sub_28959C(fr + 0x48, r4, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t32 = (u32)sub_20BDE8(fr + 0x30, fr + 0x48);
            t33 = xr.r1;
            r0 = t32;
            r1 = t33;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        } else {
            t35 = *G<u32>(*G<u32>(r4 + 0x4c) + 0x10);
            t36 = *G<u32>(t35 + 0x10);
            r0 = t36;
            r5 = t35;
            if ((t36 & 8) != 0) {
                t37 = (u32)sub_1ED66C(r5 + 0x30, r5 + 0x20);
                r1 = 0;
                r0 = t37;
                r2 = 0;
                r14 = 0;
            }
            t38 = (u32)sub_20BDE8(fr + 0x30, r5 + 0x30);
            t39 = xr.r1;
            r1 = t39;
            r0 = t38;
            r2 = 0;
            r14 = 0;
        }
    L_1b6a6c:
        t41 = *G<u32>(*G<u32>(r4 + 0x4c) + 0x10);
        t42 = *G<u32>(t41 + 0x10);
        r0 = t42;
        r5 = t41;
        if ((t42 & 8) != 0) {
            t43 = (u32)sub_1ED66C(r5 + 0x30, r5 + 0x20);
            r1 = 0;
            r0 = t43;
            r2 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 4) = *G<u32>(r5 + 0x30);
        t45 = *G<float>(r5 + 0x34);
        *G<float>(fr + 8) = t45;
        *G<u32>(fr + 0xc) = *G<u32>(r5 + 0x38);
        t48 = (((float)(s32)(u32)(s32)(s16)ftos(((*G<float>(fr + 0x34) * 65536.0f) * 0.15915493667125702f)) * f17) * 1.52587890625e-05f) - (((float)(s32)(u32)(s32)(s16)ftos(((t45 * 65536.0f) * 0.15915493667125702f)) * f17) * 1.52587890625e-05f);
        r0 = 0x40490fdb;
        r5 = r5 + 0x30;
        f5 = 65536.0f;
        f6 = 0.15915493667125702f;
        f0 = (!(t48 > 0.0f) ? -t48 : t48);
        f7 = 1.52587890625e-05f;
        f4 = 0.0f;
        f1 = t48;
        r1 = f2u((!(t48 > 0.0f) ? -t48 : t48));
        if ((s32)f2u((!(t48 > 0.0f) ? -t48 : t48)) > (s32)0x40490fdb) {
            t49 = f1 + (float)(s32)(!(-f1 >= f4) ? 0xffffffff : ((-f1 >= f4) ? 1 : r1)) * f17;
            f0 = (float)(s32)(!(-f1 >= f4) ? 0xffffffff : ((-f1 >= f4) ? 1 : r1));
            r1 = (!(-f1 >= f4) ? 0xffffffff : ((-f1 >= f4) ? 1 : r1));
            f1 = t49;
        }
        t50 = *G<float>(fr + 4);
        t52 = (((float)(s32)(u32)(s32)(s16)ftos(((*G<float>(fr + 0x30) * f5) * f6)) * f17) * f7) - (((float)(s32)(u32)(s32)(s16)ftos(((t50 * f5) * f6)) * f17) * f7);
        f2 = ((float)(s32)(u32)(s32)(s16)ftos(((t50 * f5) * f6)) * f17) * f7;
        f0 = (!(t52 > f4) ? -t52 : t52);
        r1 = f2u((!(t52 > f4) ? -t52 : t52));
        f3 = t52;
        if ((s32)f2u((!(t52 > f4) ? -t52 : t52)) > (s32)r0) {
            t53 = f3 + (float)(s32)(!(-f3 >= f4) ? 0xffffffff : ((-f3 >= f4) ? 1 : r0)) * f17;
            f0 = (float)(s32)(!(-f3 >= f4) ? 0xffffffff : ((-f3 >= f4) ? 1 : r0));
            r0 = (!(-f3 >= f4) ? 0xffffffff : ((-f3 >= f4) ? 1 : r0));
            f3 = t53;
        }
        f0 = f1;
        f8 = f16 * f17;
        r0 = f2u(f1);
        if ((s32)f2u(f1) < (s32)r7) {
            r0 = f2u(f0);
            if (f2u(f0) < r8) goto L_1b6c5c;
        }
        cnd_1b6bf4 = !((!(f0 > f4) ? -f0 : ((f0 > f4) ? f0 : f2)) > f8);
        f2 = (!(f0 > f4) ? -f0 : ((f0 > f4) ? f0 : f2));
        if (!(cnd_1b6bf4)) {
            f1 = (float)(s32)(!(f0 >= f4) ? 0xffffffff : ((f0 >= f4) ? 1 : r0)) * f8;
            sv_1b6c10_r0 = (!(f0 >= f4) ? 0xffffffff : ((f0 >= f4) ? 1 : r0));
            f0 = (float)(s32)(!(f0 >= f4) ? 0xffffffff : ((f0 >= f4) ? 1 : r0));
            r0 = sv_1b6c10_r0;
        }
        t54 = *G<float>(fr + 8);
        *G<float>(fr + 8) = ((float)(s32)(u32)(s32)(s16)ftos((((t54 + f1) * f5) * f6)) * f17) * f7;
        f0 = ((float)(s32)(u32)(s32)(s16)ftos((((t54 + f1) * f5) * f6)) * f17) * f7;
        r0 = (u32)(s32)(s16)ftos((((t54 + f1) * f5) * f6));
    L_1b6c5c:
        f2 = f3;
        r0 = f2u(f3);
        if ((s32)f2u(f3) < (s32)r7) {
            r0 = f2u(f2);
            if (f2u(f2) < r8) goto L_1b6d1c;
        }
        cnd_1b6c78 = !((!(f2 > f4) ? -f2 : ((f2 > f4) ? f2 : f0)) > f8);
        f0 = (!(f2 > f4) ? -f2 : ((f2 > f4) ? f2 : f0));
        if (!(cnd_1b6c78)) {
            fc_1b6cdc_lt = !(f2 >= f4);
            r0 = ((f2 >= f4) ? 1 : r0);
            goto L_1b6cdc;
        L_1b6cdc:
            f0 = (float)(s32)(fc_1b6cdc_lt ? 0xffffffff : r0);
            f3 = (float)(s32)(fc_1b6cdc_lt ? 0xffffffff : r0) * f8;
            r0 = (fc_1b6cdc_lt ? 0xffffffff : r0);
        }
        t55 = *G<float>(fr + 4);
        *G<float>(fr + 4) = ((float)(s32)(u32)(s32)(s16)ftos((((t55 + f3) * f5) * f6)) * f17) * f7;
        f0 = ((float)(s32)(u32)(s32)(s16)ftos((((t55 + f3) * f5) * f6)) * f17) * f7;
        r0 = (u32)(s32)(s16)ftos((((t55 + f3) * f5) * f6));
    L_1b6d1c:
        t57 = *G<u32>(*G<u32>(r4 + 0x4c) + 0x10);
        *G<u32>(fr + 0x20) = *G<u32>(t57 + 0x14);
        *G<u32>(fr + 0x24) = *G<u32>(t57 + 0x18);
        *G<u32>(fr + 0x28) = *G<u32>(t57 + 0x1c);
        t62 = (u32)sub_2035F4(*G<u32>(r4 + 0x4c), fr + 4);
        t64 = (u32)sub_1F3C04(*G<u32>(r4 + 0x4c), fr + 0x14);
        t65 = (u32)sub_1FB164(fr + 0x3c, fr + 0x14, fr + 0x20);
        t66 = (u32)sub_20BDE8(r4 + 0xe4, fr + 0x3c);
        t67 = xr.r1;
        r0 = r6;
        r1 = t67;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1b713c: machine-generated draft
// not decompiled yet: sub_12B420, sub_1F3300, sub_1F3C04, sub_1F831C, sub_2067B4
GFUNC(0x1b713c, u32, sub_1B713C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t3{}, t5{}, t6{}, t8{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    r6 = r1;
    r4 = r0;
    r8 = 0x2ef708;
    r5 = r2;
    r7 = 0;
    r1 = t1;
    if (t1 != 0) {
        t3 = (u32)HAND(NodeList_Retire(*G<u32>(r8), r1));
        *G<u32>(r4 + 0xc) = r7;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = 2;
    *G<u32>(fr + 8) = r7;
    *G<u32>(fr + 0xc) = r7;
    t5 = (u32)sub_1F831C(*G<u32>(r8), 0, 0x90eacc05, 0xf7e3c400, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>((r4 + (r5 << 2)) + 0x1c) = t5;
    t6 = (u32)sub_1F3C04(t5, r6);
    t8 = (u32)sub_1F3300(*G<u32>((r4 + (r5 << 2)) + 0x1c), 0, 0, 0, 1.0f);
    t10 = (u32)sub_2067B4(*G<u32>((r4 + (r5 << 2)) + 0x1c), 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_12B420(*G<u32>(0x2efa88), 0x45, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x1b7208: machine-generated draft
// not decompiled yet: sub_1E6DF4, sub_1EAD4C
GFUNC(0x1b7208, u32, sub_1B7208, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{};
    float t3{};
    r4 = r0;
    r5 = 0;
    if (r1 != 0) {
        if (r1 == 1) goto L_1b7240;
        goto L_1b7250;
    }
    t1 = (u32)sub_1EAD4C(r4 + 0x58, 0x1e);
    r1 = 0;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t1;
    goto L_1b7250;
L_1b7240:
    t2 = (u32)sub_1EAD4C(r4 + 0x68, 0x1e);
    r1 = 0;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t2;
L_1b7250:
    t3 = subf_200AFC(r5, 0, 0, 0, f0);
    t4 = (u32)sub_1E6DF4(r5 + 0x1a8, 2, 0, 0, t3, 0.0f, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, f5);
    *G<u8>(r4 + 0x78) = 0;
    return 0;
}

// 0x1b728c: machine-generated draft
// not decompiled yet: sub_1E6DF4, sub_1EAD4C
GFUNC(0x1b728c, u32, sub_1B728C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r14{};
    u32 t1{}, t2{};
    bool cnd_1b72a0{}, cnd_1b72bc{};
    t1 = *G<u8>(r0 + 0x78);
    r2 = r0;
    r0 = t1;
    if (t1 == 0) {
        *G<u8>(r2 + 0x78) = 1;
        cnd_1b72a0 = r1 == 0;
        r0 = ((r1 == 0) ? (r2 + 0x58) : 0);
        r1 = ((r1 == 0) ? 0x1e : r1);
        if (!(cnd_1b72a0)) {
            cnd_1b72bc = r1 != 1;
            r0 = ((r1 == 1) ? (r2 + 0x68) : r0);
            r1 = ((r1 == 1) ? 0x1e : r1);
            if (cnd_1b72bc) goto L_1b72d0;
        }
        t2 = (u32)sub_1EAD4C(r0, r1);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_1b72d0:
        return sub_1E6DF4(r0 + 0x1a8, 1, 0, 0, 0.0f, 0.4000000059604645f, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, f5);
    }
    return r0;
}

// 0x1b7ad4: machine-generated draft
// not decompiled yet: sub_15C1B4, sub_1E469C, sub_1E4B78, sub_1E4D30, sub_1E4EEC, sub_1F13F8, sub_1F83FC
GFUNC(0x1b7ad4, u32, sub_1B7AD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{};
    u32 t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t22{}, t27{}, t28{}, t3{}, t31{}, t32{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t26{};
    u32 fl_1b7ad4a{}, fl_1b7ad4b{};
    t2 = (u32)sub_1F13F8(0, r1, r0 + 0x330, 0, f0, f1, 0, 0, f2, f3);
    t3 = *G<u16>(0x3b8 + r0);
    t4 = *G<u32>(0x2ec8d0);
    t6 = *G<u32>(*G<u32>(t4 + 0x50c));
    if (t6 > t3) { *G<u32>(t4 + 0x514) = t3; }
    if (t6 > t3) { *G<u8>(t4 + 0x51c) = 1; }
    t7 = (u32)HAND(Cursor_ElementAddr(t4 + 0x508, ((t6 <= t3) ? 0xffffffff : t3)));
    *G<u32>(t4 + 0x518) = t7;
    t8 = *G<u32>(0x2ec8d0);
    t9 = *G<u8>(t7 + 0x2c);
    t11 = *G<u32>(*G<u32>(t8 + 0x49c));
    if (t11 > t9) { *G<u32>(t8 + 0x4a4) = t9; }
    if (t11 > t9) { *G<u8>(t8 + 0x4ac) = 1; }
    t12 = (u32)HAND(Cursor_ElementAddr(t8 + 0x498, ((t11 <= t9) ? 0xffffffff : t9)));
    *G<u32>(t8 + 0x4a8) = t12;
    if (r2 == 0) { *G<u8>(r0 + 0x1c8) = ((r2 == 0) ? 0 : t12); }
    t14 = (u32)sub_1E4EEC(*G<u8>(t7 + 0x2c), 0x27, 0);
    if (r2 == 0) { t15 = (u32)HAND(NodeOwner_SetVisible(t14, 0)); }
    *G<u32>(r0 + 4) = t14;
    t16 = *G<u32>(t14 + 0x94);
    *G<u32>(r0 + 8) = t16;
    if (r2 == 0) { t17 = (u32)HAND(NodeOwner_SetVisible(t16, ((r2 == 0) ? 0 : 0))); }
    *G<float>(t14 + 0x98) = 1.0f;
    t19 = (u32)sub_15C1B4(*G<u32>(r0 + 4), 1, 0, 0, 1.0f);
    *G<float>(r0 + 0x1c0) = (float)*G<u16>(t12 + 0x24);
    *G<float>(r0 + 0x1c4) = (float)*G<u16>(t12 + 0x26);
    *G<u8>(r0 + 0x217) = 0x26;
    *G<u8>(r0 + 0x21a) = 0;
    *G<u8>(r0 + 0x1cf) = 6;
    *G<u8>(r0 + 0x218) = 0x2e;
    *G<u8>(r0 + 0x219) = 0x2f;
    *G<u8>(r0 + 0x1cc) = 1;
    t22 = (u32)sub_1E4D30(r0, 0, 0, 6, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t26 = subf_2068BC(*G<u32>(*G<u32>(r0 + 4) + 0x10), 0, 0, 0, 0.0f);
    t27 = (u32)sub_1F83FC();
    t28 = *G<u32>(t27);
    *G<u32>(t27) = (t28 * 0x343fd) + 0x269ec3;
    t31 = (u32)sub_1E4B78(*G<u32>(*G<u32>(r0 + 4) + 0x10), 0, 0x343fd, t28, ((float)(((t28 * 0x343fd) + 0x269ec3) >> 0x10) * 1.52587890625e-05f) * t26);
    t32 = *G<u8>(t12 + 0x2a);
    fl_1b7ad4a = t32;
    fl_1b7ad4b = 8;
    r4 = r0;
    r7 = r2;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    r6 = t12;
    r9 = 1;
    r5 = t14;
    r8 = t7;
    f16 = t26;
    r2 = 0;
    r0 = t32;
    if (t32 != 8) {
        if ((s32)fl_1b7ad4a > (s32)fl_1b7ad4b) goto L_1b7cac;
        if ((r0 == 1) || (r0 == 2)) goto L_1b7cdc;
        if (r0 == 4) goto L_1b7cf4;
        if (r0 == 6) goto L_1b7cc4;
    L_1b7ca4:
        return r0;
    L_1b7cac:
        if (r0 != 0xa) {
            if (r0 == 0x10) goto L_1b7d0c;
            if (r0 != 0x14) goto L_1b7ca4;
        }
    }
L_1b7cc4:
    return sub_1E469C(r4, 3, 0x103, r3, f0, f1);
L_1b7cdc:
    return sub_1E469C(r4, 3, 0x101, r3, f0, f1);
L_1b7cf4:
    return sub_1E469C(r4, 3, 0x102, r3, f0, f1);
L_1b7d0c:
    return sub_1E469C(r4, 3, 0x104, r3, f0, f1);
}

// 0x1ba080: machine-generated draft
// not decompiled yet: sub_1E0070, sub_1E4B78, sub_1E4D30, sub_1F3C04, sub_1F83FC
GFUNC(0x1ba080, u32, sub_1BA080, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{};
    u32 t1{}, t12{}, t13{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    float t11{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1F3C04(r0, r4 + 0x320);
        t3 = *G<u32>(r4 + 4);
        t4 = *G<u8>(r4 + 0x217);
        t5 = *G<u16>(t3 + 0x50);
        r1 = t4;
        r0 = t3;
        r2 = t5;
        r3 = 0;
        r14 = 0;
        if (t5 != t4) {
            t6 = (u32)sub_1E0070(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t7 = (u32)sub_1E4D30(r4, 0, 0, 6, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t11 = subf_2068BC(*G<u32>(*G<u32>(r4 + 4) + 0x10), 0, 0, 0, 0.0f);
            t12 = (u32)sub_1F83FC();
            t13 = *G<u32>(t12);
            *G<u32>(t12) = (t13 * 0x343fd) + 0x269ec3;
            t16 = (u32)sub_1E4B78(*G<u32>(*G<u32>(r4 + 4) + 0x10), 0, 0x343fd, t13, ((float)(((t13 * 0x343fd) + 0x269ec3) >> 0x10) * 1.52587890625e-05f) * (t11 - 1.0f));
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f16 = t11 - 1.0f;
        }
        return vcall(r4, 8, 0, r2, r3);
    }
    return r0;
}
