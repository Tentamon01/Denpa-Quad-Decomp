// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x119f80: machine-generated draft
// not decompiled yet: sub_121D40, sub_121DE8, sub_121F50, sub_122024, sub_1220AC, sub_122110, sub_12AF90, sub_12C770, sub_314BF4, sub_314CF4, sub_314F10, sub_314F84, sub_314FE8, sub_31C218, sub_31C310, sub_31C4B8, sub_31C880, sub_321408
GFUNC(0x119f80, u32, sub_119F80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t41{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t57{}, t59{}, t6{}, t61{}, t62{}, t63{}, t65{}, t66{}, t68{}, t69{}, t70{}, t72{}, t74{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t87{}, t88{}, t89{}, t9{}, t91{}, t93{}, t95{};
    float t19{}, t21{}, t31{}, t40{}, t42{};
    bool cnd_11a13c{}, cnd_11a1cc{};
    const Frame fr(320);   // 320 bytes of locals
    *G<u32>(fr + 272) = r0;
    *G<u32>(fr + 276) = r1;
    *G<u32>(fr + 280) = r2;
    t1 = *G<u32>(fr + 0x114);
    r4 = r0;
    r6 = r2;
    r0 = t1;
    if (t1 != 0) goto L_11a2e4;
    t2 = *G<u32>(0x540af8);
    t3 = *G<u32>(0x540914);
    t4 = *G<u8>(t2 + 0xd0);
    t5 = *G<u32>(0x540ae0);
    t6 = (((t4 == 2) ? 0 : ((t4 != 2) ? 1 : r9)) << 3) - ((t4 == 2) ? 0 : ((t4 != 2) ? 1 : r9));
    t8 = *G<u32>(*G<u32>(t5) + 8);
    t9 = (u32)sub_31C4B8(t8, t4);
    t10 = (u32)(s32)*G<s16>(r4 + 8);
    t11 = (u32)(s32)*G<s16>(r4 + 0xa);
    t12 = *G<u32>(0x540af8);
    t13 = *G<u8>(t12 + 0xcc);
    r3 = 0x540af8;
    r2 = t8;
    r8 = 0x540af8;
    r0 = t12;
    r1 = t13;
    r9 = ((t4 == 2) ? 0 : ((t4 != 2) ? 1 : r9));
    r12 = t6;
    r5 = (t3 + (t6 << 2)) + 0x20;
    r10 = (t3 + (t6 << 2)) + 0x58;
    r11 = (t3 + (t6 << 2)) + 0x90;
    r14 = 0;
    r7 = t9;
    f1 = u2f(t10);
    f0 = u2f(t11);
    f17 = (float)(s32)t10;
    f16 = (float)(s32)t11;
    if (t13 == 0) goto L_11a06c;
L_11a01c:
    t14 = *G<u32>(r7 + 0x14);
    t15 = *G<u16>(r5 + 8);
    t16 = *G<u16>(r5 + 0xa);
    t17 = *G<u32>(0x5b1e64);
    r0 = t17;
    r2 = t15;
    r1 = t16;
    r3 = (u32)(s32)(s16)t14;
    f1 = (float)(s32)(u32)((s32)t14 >> 0x10);
    f2 = u2f(t15);
    f0 = u2f(t16);
    f3 = u2f((u32)((s32)t14 >> 0x10));
    f4 = (float)(s32)(u32)(s32)(s16)t14;
    f18 = (float)t15;
    f19 = (float)t16;
    f20 = (float)(s32)(u32)(s32)(s16)t14 / (float)t15;
    f21 = (float)(s32)(u32)((s32)t14 >> 0x10) / (float)t16;
    if ((t17 & 1) != 0) goto L_11a0c4;
    goto L_11a084;
L_11a06c:
    t18 = *G<u32>(r0 + 4);
    t19 = ((((t18 & 4) >> 2) != 0) ? (f16 * ((((t18 & 4) >> 2) != 0) ? 2.0f : f0)) : f16);
    r0 = (t18 & 4) >> 2;
    f0 = ((((t18 & 4) >> 2) != 0) ? 2.0f : f0);
    f16 = t19;
    goto L_11a01c;
L_11a084:
    t20 = (u32)sub_321408(0x5b1e64, r1, r2, r3);
    t21 = xr.s0;
    r0 = t20;
    r14 = 0;
    f0 = t21;
    if (t20 != 0) {
        *G<float>(0x60ae50) = 1.0f;
        *G<float>(0x60ae54) = 0.0f;
        *G<float>(0x60ae58) = 0.0f;
        *G<float>(0x60ae5c) = 0.0f;
        *G<float>(0x60ae60) = 1.0f;
        *G<float>(0x60ae64) = 0.0f;
        r0 = 0x5b1e64;
        f1 = 1.0f;
        f0 = 0.0f;
        r1 = 0x60ae5c;
    }
L_11a0c4:
    r0 = 0x60ae50;
    r1 = fr + 0x48;
    if ((fr + 0x48) != 0x60ae50) {
        t22 = *G<u32>(r0);
        t23 = *G<u32>(r0 + 4);
        t24 = *G<u32>(r0 + 8);
        t25 = *G<u32>(r0 + 0xc);
        t26 = *G<u32>(r0 + 0x10);
        t27 = *G<u32>(r0 + 0x14);
        *G<u32>(fr + 0x58) = t26;
        *G<u32>(fr + 0x5c) = t27;
        *G<u32>(fr + 0x48) = t22;
        *G<u32>(fr + 0x4c) = t23;
        *G<u32>(fr + 0x50) = t24;
        *G<u32>(fr + 0x54) = t25;
        r1 = t22;
        r2 = t23;
        r3 = t24;
        r12 = t25;
        r14 = fr + 0x48;
        r8 = t26;
        r0 = t27;
    }
    *G<float>(fr + 0x48) = *G<float>(fr + 0x48) * f21;
    *G<float>(fr + 0x54) = *G<float>(fr + 0x54) * f21;
    *G<float>(fr + 0x4c) = *G<float>(fr + 0x4c) * f20;
    t31 = *G<float>(fr + 0x58);
    *G<float>(fr + 0x58) = t31 * f20;
    t32 = *G<u8>(r6 + 0x350);
    f0 = t31 * f20;
    r1 = t32;
    r0 = ((t32 == 1) ? (r6 + 0x110) : r0);
    if (t32 != 1) {
        r0 = ((r1 == 2) ? (r6 + 0x150) : ((r1 != 2) ? (r6 + 0x40) : r0));
    }
    *G<u32>(fr + 0xd8) = r0;
    cnd_11a13c = r1 == 1;
    r0 = fr + 0x78;
    r1 = ((r1 == 1) ? (r6 + 0x290) : r1);
    if (!(cnd_11a13c)) {
        r1 = ((r1 == 2) ? (r6 + 0x2c0) : ((r1 != 2) ? (r6 + 0x80) : r1));
    }
    t33 = (u32)sub_31C880(r0, r1);
    t34 = (u32)sub_12C770(fr + 0xa8, 0x7a, 0, 0, 1.5707963705062866f);
    t35 = (u32)sub_314FE8(fr + 0x78, fr + 0xa8, fr + 0x78);
    t36 = *G<u32>(r10 + 0x10);
    t37 = (u32)(s32)*G<s8>(r4 + 0x11);
    t38 = *G<u32>(r5 + 0x10);
    *G<u32>(fr + 0x64) = t36;
    *G<float>(fr + 0x38) = *G<float>(r11 + 0x10);
    t40 = *G<float>(r7 + 0x10);
    *G<float>(fr + 0x3c) = t40;
    t41 = *G<u32>(r4 + 0x18);
    t42 = *G<float>(r4 + 0x1c);
    t43 = (s32)(((t37 != 0) ? ((s32)t41 > (s32)0) : ((s32)t37 > (s32)0)) ? (0 - t41) : t41) < (s32)0;
    t44 = (s32)(((t37 != 0) ? ((s32)t41 > (s32)0) : ((s32)t37 > (s32)0)) ? (0 - t41) : t41) >= (s32)0;
    t45 = (s32)(((t37 != 0) ? ((s32)t41 > (s32)0) : ((s32)t37 > (s32)0)) ? (0 - t41) : t41) > (s32)0;
    r1 = 0;
    r2 = t36;
    r14 = 0;
    r0 = t37;
    f0 = t40;
    r3 = 0;
    r8 = t38;
    r7 = (((t37 != 0) ? ((s32)t41 > (s32)0) : ((s32)t37 > (s32)0)) ? (0 - t41) : t41);
    f22 = t42;
    r6 = ((t44 != 0) ? 0 : ((t43 != 0) ? 1 : r6));
    if (t45 == 0) {
        r7 = 0 - r7;
    }
    t46 = *G<u32>(r4 + (r9 << 2));
    *G<u32>(fr + 0x30) = t46;
    if (r6 == 0) { t47 = *G<u8>(r4 + 0x14); }
    cnd_11a1cc = (r6 == 0) && (((r6 == 0) ? t47 : r1) == 1);
    r0 = t46;
    f23 = -0.5f;
    r1 = ((r6 == 0) ? t47 : r1);
    r11 = 0;
    r10 = 1;
    if (cnd_11a1cc) goto L_11a2f4;
    t48 = (u32)sub_31C218(r5, ftos(f17), ftos(f16), 0);
    r3 = 0;
    r0 = t48;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_11a214:
    t50 = (u32)sub_121D40(r5, r8, *G<u32>(fr + 0x64), (((s32)r7 >= (s32)0x100) ? 1 : 0));
    t51 = *G<u8>(r4 + 0x12);
    r9 = (((s32)r7 >= (s32)0x100) ? 1 : 0);
    r2 = 0;
    r3 = 0;
    r1 = t51;
    r0 = t50;
    r14 = 0;
    r5 = 3;
    if (t51 == 0) goto L_11a45c;
    *G<u8>(fr + 0x18) = 0xff;
    *G<u8>(fr + 0x19) = 0xff;
    *G<u8>(fr + 0x1a) = 0xff;
    *G<u8>(fr + 0x1b) = 0xff;
    *G<u32>(fr + 0) = fr + 0x18;
    *G<u32>(fr + 4) = r11;
    *G<u32>(fr + 8) = r11;
    t52 = *G<u32>(fr + 0x30);
    t54 = (u32)sub_314F84(t52, r11, *G<u32>(fr + 0xd8), fr + 0x78, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(fr + 0xc) = 2;
    *G<u32>(fr + 0x10) = 2;
    *G<u32>(fr + 8) = r5;
    *G<u32>(fr + 4) = r10;
    *G<u32>(fr + 0) = r10;
    t55 = *G<u32>(fr + 0x30);
    t57 = (u32)sub_314F10(t55, *G<u32>(fr + 0x38), (u32)(u16)ftou(f19), (u32)(u16)ftou(f18), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<float>(fr + 0x20) = f16;
    *G<float>(fr + 0x24) = f17;
    *G<float>(fr + 0x68) = f16 * f23;
    *G<float>(fr + 0x6c) = f17 * f23;
    t59 = (u32)sub_314CF4(*G<u32>(fr + 0x30), fr + 0x68, fr + 0x20, fr + 0x48);
    t61 = (u32)sub_314BF4(*G<u32>(fr + 0x30), 1);
    r1 = 0;
    r0 = t61;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_11a2e4:
    return r0;
L_11a2f4:
    t62 = *G<u32>(0x540af8);
    t63 = *G<u8>(t62 + 0xcc);
    f0 = u2f(ftos(((f17 * 4.0f) * f16)));
    f1 = f17 * 4.0f;
    r1 = t63;
    r0 = t62;
    r12 = ftos(((f17 * 4.0f) * f16));
    if (t63 == 0) goto L_11a444;
L_11a324:
    r0 = *G<u32>(r0 + 0x164);
L_11a328:
    *G<u32>(fr + 0) = r11;
    *G<u32>(fr + 4) = r11;
    *G<u32>(fr + 8) = r11;
    *G<u32>(fr + 0xc) = r11;
    t65 = (u32)sub_12AF90(r0, r12, r11, 0x20, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<float>(fr + 0) = f22;
    t66 = *G<u32>(fr + 0x30);
    t68 = (u32)sub_122110(t66, r11, *G<u32>(fr + 0xd8), fr + 0x78, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = (u32)(u16)ftou(f18);
    *G<u32>(fr + 4) = r11;
    *G<u32>(fr + 8) = r10;
    t69 = *G<u32>(fr + 0x30);
    t70 = *G<u32>(fr + 0x38);
    t72 = (u32)sub_122024(t69, *G<u32>(fr + 0x3c), t70, (u32)(u16)ftou(f19), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<float>(fr + 0xe8) = f16;
    *G<float>(fr + 0xec) = f17;
    *G<float>(fr + 0xe0) = f16 * f23;
    *G<float>(fr + 0xe4) = f17 * f23;
    t74 = (u32)sub_314CF4(*G<u32>(fr + 0x30), fr + 0xe0, fr + 0xe8, fr + 0x48);
    t76 = (u32)sub_314BF4(*G<u32>(fr + 0x30), 0);
    t77 = (u32)sub_31C310();
    t78 = (u32)sub_31C218(r5, ftos(f17), ftos(f16), 0);
    r9 = r11;
    r3 = 0;
    r2 = ftos(f16);
    r1 = ftos(f17);
    r0 = r5;
    r14 = 0;
    f21 = u2f(ftos(f16));
    f20 = u2f(ftos(f17));
    goto L_11a430;
L_11a430:
    t80 = (u32)sub_121DE8(r0, r1, r2, *G<u32>(fr + 0x3c));
    r3 = 0;
    r0 = t80;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    goto L_11a214;
L_11a444:
    t81 = *G<u32>(r0 + 4);
    if (((t81 & 4) >> 2) != 0) { t82 = *G<u32>(r0 + 0x168); }
    r1 = (t81 & 4) >> 2;
    r0 = ((((t81 & 4) >> 2) != 0) ? t82 : r0);
    if (((t81 & 4) >> 2) != 0) goto L_11a328;
    goto L_11a324;
L_11a45c:
    t83 = (u32)(s32)*G<s8>(r4 + 0x13);
    *G<u32>(fr + 4) = r7 & 0xff;
    *G<u32>(fr + 0) = r6;
    *G<float>(fr + 8) = f22;
    *G<u32>(fr + 0xc) = t83;
    t84 = *G<u32>(fr + 0x30);
    t85 = *G<u32>(fr + 0x114);
    t87 = (u32)sub_1220AC(t84, t85, *G<u32>(fr + 0xd8), fr + 0x78, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r1 = 0;
    r3 = 0;
    r0 = t87;
    r2 = 0;
    r14 = 0;
    f0 = 0.5f;
    f1 = f18 * 0.5f;
    f2 = f19 * 0.5f;
    f3 = f18 * 0.25f;
    f4 = f19 * 0.25f;
    if (r9 != 0) {
        f1 = f1 * f0;
        f3 = f3 * f0;
        f2 = f2 * f0;
        f4 = f4 * f0;
    }
    *G<u32>(fr + 0x20) = r10;
    *G<u32>(fr + 0x24) = r5;
    *G<u32>(fr + 0x28) = r10;
    *G<u32>(fr + 0x2c) = r5;
    *G<u32>(fr + 0x10) = (u32)(u16)ftou(f19);
    *G<u32>(fr + 0x14) = (u32)(u16)ftou(f18);
    *G<u32>(fr + 0x18) = r11;
    *G<u32>(fr + 8) = (u32)(u16)ftou(f4);
    *G<u32>(fr + 0) = (u32)(u16)ftou(f2);
    *G<u32>(fr + 4) = (u32)(u16)ftou(f1);
    *G<u32>(fr + 0xc) = (u32)(u16)ftou(f3);
    *G<u32>(fr + 0x1c) = r10;
    t88 = *G<u32>(fr + 0x30);
    t89 = *G<u32>(fr + 0x64);
    t91 = (u32)sub_121F50(t88, r8, t89, *G<u32>(fr + 0x38), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28), *G<u32>(fr + 32), *G<u32>(fr + 36), *G<u32>(fr + 40), *G<u32>(fr + 44));
    *G<float>(fr + 0x68) = f16;
    *G<float>(fr + 0x6c) = f17;
    *G<float>(fr + 0x70) = f16 * f23;
    *G<float>(fr + 0x74) = f17 * f23;
    t93 = (u32)sub_314CF4(*G<u32>(fr + 0x30), fr + 0x70, fr + 0x68, fr + 0x48);
    t95 = (u32)sub_314BF4(*G<u32>(fr + 0x30), 1);
    r2 = 0;
    r0 = t95;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_11a2e4;
}

// 0x340ca8: machine-generated draft
// not decompiled yet: sub_29EC14, sub_29EFF4, sub_29FF5C, sub_29FFA0, sub_29FFDC, sub_2A2110, sub_2A3E40, sub_2A48DC, sub_2A4D38, sub_2A4FF0, sub_2A5B00, sub_2A6FD8, sub_2A7314, sub_2A7540, sub_2A7644, sub_2A79F0, sub_2A7A50, sub_2A7B84, sub_2A7BD4, sub_2FF778, sub_303398, sub_3033BC, sub_33B824, sub_33BA90, sub_36C524, sub_40F8C0, sub_410A30, sub_410AB8

// 0x364cc0: machine-generated draft
// not decompiled yet: sub_2A7838, sub_2A786C, sub_2A78DC, sub_2FF778, sub_301278, sub_303398, sub_3033BC, sub_35CB6C
GFUNC(0x364cc0, u32, sub_364CC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t38{}, t39{}, t4{}, t40{}, t41{}, t5{}, t6{}, t7{}, t8{};
    float t1{}, t2{}, t3{};
    bool cnd_364df4{}, cnd_364e58{};
    const Frame fr(104, 32);   // 72 bytes of locals, 8 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 76) = a5;
    *G<u32>(fr + 80) = a6;
    *G<u32>(fr + 84) = a7;
    *G<u32>(fr + 88) = a8;
    *G<u32>(fr + 92) = a9;
    *G<u32>(fr + 96) = a10;
    *G<u32>(fr + 100) = a11;
    t1 = *G<float>(fr + 0x48);
    t2 = *G<float>(fr + 0x4c);
    t3 = *G<float>(fr + 0x50);
    t4 = (u32)sub_2A78DC(r2, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r5 = r2;
    r8 = r0;
    r6 = r3;
    f16 = t1;
    f17 = t2;
    f18 = t3;
    r1 = 0;
    r14 = 0;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_2FF778(0x128, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t5 == 0) ? 0 : r4);
        if (t5 != 0) {
            t6 = (u32)sub_35CB6C(r0, 0, 0, 0, f0, f1);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t6;
        }
        *G<float>(fr + 0) = f17;
        *G<float>(fr + 4) = f16;
        *G<float>(fr + 8) = f18;
        t7 = *G<u32>(r4);
        t8 = *G<u32>(r5 + 0x40);
        t10 = fcallx(*G<u32>(t7 + 0x2c), fr + 0xc, r4, t8, r6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t11 = (u32)sub_301278(fr + 0xc);
        r0 = 0;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        if (t11 == 0) goto L_364dac;
        t12 = *G<u32>(0x5d4c54);
        if (t12 != 0) { t13 = *G<u32>(t12 + 0xc); }
        if ((t12 != 0) && (((t12 != 0) ? t13 : t12) != 0)) { t14 = *G<u32>(((t12 != 0) ? t13 : t12) + 8); }
        t15 = (u32)sub_2A786C((((t12 != 0) && (((t12 != 0) ? t13 : t12) != 0)) ? t14 : r0), r4, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x18) = 0x10001;
        t17 = (u32)sub_2A7838(r8, fr + 0x18);
        return t17;
    }
    *G<u32>(fr + 0) = 0x8001000d;
    t18 = (u32)sub_2A7838(r8, fr + 0);
    return t18;
L_364dac:
    t19 = *G<u8>(0x54cc54);
    r0 = t19;
    if (t19 != 0) {
        t20 = *G<u8>(0x5fb408);
        r0 = 0x5fb3dc;
        r7 = (r2 & 0xffffff00) | 1;
        r5 = 0x5fb3dc;
        r1 = t20;
        r9 = 0x5410cc;
        r2 = r2 & 0xffffff00;
        if (t20 != 2) {
            t21 = *G<u8>(r0 + 0x2c);
            r1 = t21;
            if (t21 != 1) goto L_364e08;
            t22 = *G<u32>(r0 + 0x28);
            r1 = t22;
            if (t22 == 0) goto L_364e08;
            t23 = *G<u32>(r9);
            cnd_364df4 = (r1 & ~t23) != 0;
            r2 = t23;
            r1 = r1 & ~t23;
            if (cnd_364df4) goto L_364e08;
        }
        t24 = (u32)sub_3033BC(r0, 0, 0, r3);
        t25 = xr.r1;
        r0 = t24;
        r1 = t25;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_364e08:
        t26 = *G<u16>(r4 + 4);
        *G<u16>(r4 + 4) = ((t26 - 1) << 0x10) >> 0x10;
        t27 = (((((t26 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t26 - 1) << 0x10) >> 0x10) == 0) ? 1 : r6));
        r0 = (u32)(s32)(s8)r7;
        r6 = t27;
        if ((u32)(s32)(s8)r7 != 0) {
            t28 = *G<u8>(r5 + 0x2c);
            r1 = t28;
            r0 = r5;
            if (t28 != 2) {
                t29 = *G<u8>(r0 + 0x2c);
                r1 = t29;
                if (t29 != 1) goto L_364e6c;
                t30 = *G<u32>(r0 + 0x28);
                r1 = t30;
                if (t30 == 0) goto L_364e6c;
                t31 = *G<u32>(r9);
                cnd_364e58 = (r1 & ~t31) != 0;
                r2 = t31;
                r1 = r1 & ~t31;
                if (cnd_364e58) goto L_364e6c;
            }
            t32 = (u32)sub_303398(r0);
            t33 = xr.r1;
            r0 = t32;
            r1 = t33;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_364e6c:
        if (r6 != 0) goto L_364e90;
        goto L_364eac;
    }
    t34 = *G<u16>(r4 + 4);
    *G<u16>(r4 + 4) = ((t34 - 1) << 0x10) >> 0x10;
    r0 = ((t34 - 1) << 0x10) >> 0x10;
    if ((((t34 - 1) << 0x10) >> 0x10) != 0) goto L_364eac;
L_364e90:
    *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
    t38 = vcallx(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r0 = t38;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_364eac:
    t39 = *G<u32>(fr + 0xc);
    t40 = *G<u32>(fr + 0x10);
    t41 = *G<u32>(fr + 0x14);
    *G<u32>(r8) = t39;
    *G<u32>(r8 + 4) = t40;
    *G<u32>(r8 + 8) = t41;
    return t39;
}

// 0x37fa34: machine-generated draft
// not decompiled yet: sub_28F790, sub_28F7D8, sub_31F33C, sub_37FC20, sub_38A93C, sub_38A998
GFUNC(0x37fa34, u32, sub_37FA34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11, u32 a12, u32 a13)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t35{}, t36{}, t37{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_37fb18{};
    u32 fl_37fae0a{}, fl_37fae0b{};
    const Frame fr(120, 40);   // 80 bytes of locals, 10 stack arguments
    *G<u32>(fr + 80) = a4;
    *G<u32>(fr + 84) = a5;
    *G<u32>(fr + 88) = a6;
    *G<u32>(fr + 92) = a7;
    *G<u32>(fr + 96) = a8;
    *G<u32>(fr + 100) = a9;
    *G<u32>(fr + 104) = a10;
    *G<u32>(fr + 108) = a11;
    *G<u32>(fr + 112) = a12;
    *G<u32>(fr + 116) = a13;
    *G<u32>(fr + 28) = r0;
    *G<u32>(fr + 32) = r1;
    *G<u32>(fr + 36) = r2;
    *G<u32>(fr + 40) = r3;
    t1 = *G<u32>(fr + 0x68);
    t2 = *G<u32>(fr + 0x6c);
    t3 = *G<u8>(r0 + 4);
    t4 = *G<u32>(fr + 0x74);
    t5 = *G<u32>(fr + 0x50);
    t6 = *G<u32>(fr + 0x64);
    r4 = r0;
    r7 = t1;
    r8 = t2;
    r9 = t4;
    r10 = t5;
    r11 = t6;
    r0 = t3;
    if (t3 != 0) {
        if (r7 == 0) goto L_37fbfc;
        if (r7 >= 0x1000) goto L_37fbfc;
        t7 = *G<u32>(r4);
        t8 = *G<u32>(t7 + 0xa68);
        r6 = t7;
        r5 = t8;
        if (t8 < r7) goto L_37fbfc;
        r1 = 0xbd4;
        if (r5 != 0) {
            t9 = ((r5 < 0x1000) ? (((r5 >= 0x1000) ? 0 : ((r5 < 0x1000) ? (r5 + (r5 << 5)) : r1)) + ((r5 < 0x1000) ? (r1 + (r5 << 4)) : r0)) : ((r5 >= 0x1000) ? 0 : ((r5 < 0x1000) ? (r5 + (r5 << 5)) : r1)));
            r0 = ((r5 < 0x1000) ? (r1 + (r5 << 4)) : r0);
            r1 = t9;
        }
        t10 = (u32)sub_31F33C(r6, r1);
        r0 = r6 + 0xbd4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r5 != 0) {
            *G<u32>(r6 + 0xa60) = r0;
            *G<u32>(r6 + 0xa64) = r0 + (r5 << 4);
            *G<u32>(r6 + 0xa68) = r5;
            t11 = (u32)sub_38A93C(r6);
            t12 = (u32)sub_38A998(r6);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t13 = (u32)sub_28F7D8(r6);
        fl_37fae0a = r8;
        fl_37fae0b = 0x20001;
        r0 = r8 - 0x20001;
        r1 = 0x20001;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r8 != 0x20001) {
            if ((s32)fl_37fae0a < (s32)fl_37fae0b) {
                if (r8 != 0) goto L_37fb24;
                goto L_37fb60;
            }
            if (r0 == 1) goto L_37fb3c;
            if (r0 == 2) goto L_37fb60;
            cnd_37fb18 = (r0 - 0xff00) == 0xff;
            r0 = r0 - 0xffff;
            if (cnd_37fb18) goto L_37fb48;
        L_37fb24:
            t14 = *G<u32>(r4);
            t15 = *G<u8>(t14 + 0x324);
            r0 = t14;
            r1 = 0xfffffff9;
            r2 = t15;
            if (t15 != 0) goto L_37fbe8;
            goto L_37fc10;
        L_37fb3c:
            if (r7 < 2) goto L_37fbfc;
            goto L_37fb60;
        L_37fb48:
            if (r7 > 3) goto L_37fbfc;
            t16 = *G<u32>(r4);
            *G<u8>(t16 + 0xa92) = 1;
            r1 = t16;
            r0 = 1;
            r9 = 0;
        }
    L_37fb60:
        t17 = *G<u32>(r4);
        t18 = *G<u32>(fr + 0x70);
        t19 = *G<u32>(fr + 0x60);
        t20 = *G<u32>(fr + 0x5c);
        *G<u32>(t17 + 0xa74) = r7;
        *G<u32>(*G<u32>(r4) + 0xa6c) = r8;
        *G<u32>(*G<u32>(r4) + 0xa70) = r8;
        *G<u8>(*G<u32>(r4) + 0xa90) = t18;
        *G<u8>(*G<u32>(r4) + 0xa91) = r9;
        *G<u32>(fr + 0xc) = t20;
        *G<u32>(fr + 0x18) = r4 + 8;
        *G<u32>(fr + 0x10) = t19;
        *G<u32>(fr + 0x14) = r11;
        t25 = *G<u32>(fr + 0x54);
        t26 = *G<u32>(fr + 0x58);
        *G<u32>(fr + 0) = r10;
        *G<u32>(fr + 4) = t25;
        *G<u32>(fr + 8) = t26;
        t27 = *G<u32>(fr + 0x20);
        t28 = *G<u32>(fr + 0x24);
        t29 = *G<u32>(fr + 0x28);
        t31 = (u32)sub_37FC20(*G<u32>(r4), t27, t28, t29, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r0 = t31;
        r1 = 0;
        r2 = 0;
        r5 = fr + 0x20;
        r14 = 0;
        if (t31 == 0) goto L_37fbe8;
        t32 = (u32)sub_28F790(r4);
        r0 = *G<u32>(*G<u32>(r4) + 0x314);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
L_37fbe8:
    t35 = (u32)sub_28F790(r4);
    return 0;
L_37fbfc:
    t36 = *G<u32>(r4);
    t37 = *G<u8>(t36 + 0x324);
    r0 = t36;
    r1 = 0xfffffffa;
    r2 = t37;
    if (t37 != 0) goto L_37fbe8;
L_37fc10:
    *G<u8>(r0 + 0x324) = r1;
    goto L_37fbe8;
}
