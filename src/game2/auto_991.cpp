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
    r1 = 0;
    r2 = 0;
    r3 = 0;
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
    t34 = (u32)sub_12C770(fr + 0xa8, 0x7a, 0, r3, 1.5707963705062866f);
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

// 0x1799d8: machine-generated draft
// not decompiled yet: sub_13F8B0, sub_3131A0
GFUNC(0x1799d8, u32, sub_1799D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t15{}, t16{}, t2{}, t24{}, t25{}, t27{}, t6{}, t9{};
    float t20{}, t21{}, t22{}, t23{}, t3{}, t5{};
    t1 = *G<u32>(r0 + 0xb8);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0xc0);
        r0 = t2;
        r1 = 0x3727c5ac;
        f1 = u2f(t2);
        if ((s32)t2 <= (s32)0x3727c5ac) goto L_179a68;
        t3 = *G<float>(r4 + 0xbc);
        t5 = *G<float>(*G<u32>(0x5408d4));
        *G<float>(r4 + 0xbc) = t3 + t5;
        r0 = f2u(((t3 + t5) / f1));
        f2 = t3 + t5;
        f3 = 1.0f;
        f0 = (t3 + t5) / f1;
        if ((s32)f2u(((t3 + t5) / f1)) > (s32)0x3f800000) goto L_179a68;
        t6 = *G<u32>(r4 + 0xb4);
        *G<float>(*G<u32>(t6 + 0x24)) = f3 - f0;
        *G<float>(*G<u32>(t6 + 0x34)) = f3 - f0;
        *G<u8>(t6 + 0x41) = 1;
        t9 = *G<u32>(r4 + 0xb4);
        *G<float>(*G<u32>(t9 + 0x24) + 4) = f0;
        t11 = *G<u32>(t9 + 0x34);
        *G<float>(t11 + 4) = f0;
        *G<u8>(t9 + 0x41) = 1;
        f1 = f3 - f0;
        r0 = t9;
        r1 = 1;
        r2 = t11;
    }
    return r0;
L_179a68:
    t12 = *G<u32>(r4 + 0xb4);
    t15 = vcallx(t12, 4, *G<u32>(*G<u32>(t12) + 0x10), r2, r3, f0, f1);
    t23 = xr.s3;
    t22 = xr.s2;
    t21 = xr.s1;
    t20 = xr.s0;
    t16 = *G<u32>(r4 + 0xb4);
    *G<u32>(t16 + 0x18) = *G<u32>(t16 + 0x14);
    *G<u32>(r4 + 0x68) = *G<u32>(r4 + 0xb8);
    *G<u32>(r4 + 0xb8) = 0;
    *G<u8>(r4 + 0x98) = 0;
    t24 = (u32)sub_13F8B0(*G<u32>(r4 + 0x60), 0, 0, 0, t20, t21, 0, 0, t22, t23);
    t25 = *G<u32>(r4 + 0x60);
    t27 = (u32)sub_3131A0(t25, *G<u32>(r4 + 0x68), 0);
    return t27;
}

// 0x2799dc: machine-generated draft
// not decompiled yet: sub_276D04, sub_276E08
GFUNC(0x2799dc, u32, sub_2799DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u16>(r1);
    t3 = (u32)sub_276D04(fr + 0, 0x279a2c, t1 + 0x64, *G<u32>(((r2 == 0) ? 0x5aeb6c : ((r2 != 0) ? 0x5aeb74 : r2))), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    t4 = (u32)sub_276E08(r0 + 0xc, 8, fr + 0);
    return t4;
}

// 0x279a34: machine-generated draft
// not decompiled yet: sub_276D04, sub_276E08
GFUNC(0x279a34, u32, sub_279A34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u16>(r1 + 2);
    t3 = (u32)sub_276D04(fr + 0, 0x279a78, *G<u32>(0x5aeb7c), t1 + 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    t4 = (u32)sub_276E08(r0 + 4, 8, fr + 0);
    return t4;
}

// 0x2986c4: machine-generated draft
// not decompiled yet: sub_2A21B8, sub_2A21D4, sub_2A5C4C
GFUNC(0x2986c4, u32, sub_2986C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2A21D4(r0, 0x20, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = *G<u8>(r0 + 0x210);
    r6 = r1;
    r4 = r0;
    r2 = 0x298744;
    r3 = 0;
    r14 = 0;
    r5 = r0 + 0x200;
    r1 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u8>(r5 + 0x11);
        r0 = t3;
        if (t3 != 0) {
            t5 = (u32)sub_2A21B8(*G<u32>(r4 + 0xc), 0x4a4688, r2, r3);
            t6 = *G<u32>(r4 + 0xc);
            *G<u32>(r4 + 0xc) = t6 + 4;
            r1 = t6 + 4;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t7 = *G<u8>(r5 + 0x13);
        r0 = t7;
        r2 = ((t7 == 0) ? 0x29875c : ((t7 != 0) ? 0x298750 : r2));
    }
    t9 = (u32)sub_2A5C4C(*G<u32>(r4 + 0xc), 0x20, r2, r6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    *G<u32>(r4 + 0xc) = *G<u32>(r4 + 0xc) + (t9 << 1);
    return r4;
}

// 0x29f0c0: machine-generated draft
// not decompiled yet: sub_2A21B8, sub_2A21D4, sub_2A5C4C
GFUNC(0x29f0c0, u32, sub_29F0C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2A21D4(r0, 0x20, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = *G<u8>(r0 + 0x210);
    r6 = r1;
    r4 = r0;
    r2 = 0x4a46a4;
    r3 = 0;
    r14 = 0;
    r5 = r0 + 0x200;
    r1 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u8>(r5 + 0x11);
        r0 = t3;
        if (t3 != 0) {
            t5 = (u32)sub_2A21B8(*G<u32>(r4 + 0xc), 0x4a4688, r2, r3);
            t6 = *G<u32>(r4 + 0xc);
            *G<u32>(r4 + 0xc) = t6 + 4;
            r1 = t6 + 4;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t7 = *G<u8>(r5 + 0x13);
        r0 = t7;
        r2 = ((t7 == 0) ? 0x4a469c : ((t7 != 0) ? 0x4a4690 : r2));
    }
    t9 = (u32)sub_2A5C4C(*G<u32>(r4 + 0xc), 0x20, r2, r6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    *G<u32>(r4 + 0xc) = *G<u32>(r4 + 0xc) + (t9 << 1);
    return r4;
}

// 0x339a88: machine-generated draft
// not decompiled yet: sub_2A5C4C
GFUNC(0x339a88, u32, sub_339A88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u16>(r0 + 4) = 0x12;
    *G<u16>(r0 + 6) = 0;
    *G<u16>(r0 + 8) = 0x75d;
    *G<u16>(r0 + 0xa) = 0xc44;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 8);
    *G<u32>(r0 + 0x11c) = r1;
    *G<u32>(r0 + 0xc) = ror32(t1, 0x10);
    *G<u32>(r0 + 0x10) = ror32(t2, 0x10);
    *G<u32>(fr + 0) = 0x75d;
    *G<u32>(fr + 4) = 0xc44;
    t3 = (u32)sub_2A5C4C(r0 + 0x120, 0x100, 0x339b20, r1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    t4 = *G<u16>(r0 + 0xa);
    *G<u32>(fr + 0) = *G<u16>(r0 + 8);
    *G<u32>(fr + 4) = t4;
    *G<u32>(fr + 8) = 0x339b54;
    *G<u32>(fr + 0xc) = 0x339b44;
    t7 = (u32)sub_2A5C4C(r0 + 0x320, 0x100, 0x339b64, *G<u32>(r0 + 0x11c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    return t7;
}

// 0x33c0fc: machine-generated draft
// not decompiled yet: sub_2A21B8, sub_2A21D4, sub_2A5C4C
GFUNC(0x33c0fc, u32, sub_33C0FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2A21D4(r0, 0x20, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = *G<u8>(r0 + 0x211);
    r5 = r1;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = t2;
    if (t2 != 0) {
        t4 = (u32)sub_2A21B8(*G<u32>(r4 + 0xc), 0x4a4688, r2, r3);
        t5 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t5 + 4;
        r1 = t5 + 4;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = r5;
    t7 = (u32)sub_2A5C4C(*G<u32>(r4 + 0xc), 0x20, 0x33c170, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    *G<u32>(r4 + 0xc) = *G<u32>(r4 + 0xc) + (t7 << 1);
    return r4;
}

// 0x34b744: machine-generated draft
// not decompiled yet: sub_2A1F90, sub_2A51B4, sub_2A5C4C
GFUNC(0x34b744, u32, sub_34B744, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t8{};
    bool cnd_34b798{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_2A51B4(r0, r1, r2, r3);
    t3 = (u32)sub_2A1F90(t1, 1 + (*G<u32>(r1 + 0xc) << 1), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = *G<u32>(r1 + 0xc);
    t5 = *G<u32>(t1 + 4);
    t6 = *G<u32>(r1 + 8);
    r4 = 0;
    r0 = t6;
    r1 = t5;
    r2 = t4;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r6 = t4;
    r7 = t6;
    r8 = t5;
    if (t4 > 0) {
    L_34b798:
        t8 = (u32)sub_2A5C4C(r8 + (r5 << 1), 3, 0x34b7c4, *G<u8>(r7 + r4), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
        cnd_34b798 = r6 > (r4 + 1);
        r3 = 0;
        r0 = t8;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r4 = r4 + 1;
        r5 = r5 + t8;
        if (cnd_34b798) goto L_34b798;
    }
    return r5;
}

// 0x3bdb38: machine-generated draft
// not decompiled yet: sub_27E470
GFUNC(0x3bdb38, u32, sub_3BDB38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t4{}, t6{}, t7{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x84);
    r4 = r0;
    r6 = r1;
    r1 = t1;
    r0 = r2;
    if (t1 != 0) {
        *G<u32>(fr + 0) = r4 + 0xcc;
        *G<u32>(fr + 4) = 0x5ff050;
        t2 = (u32)sub_27E470(r0, 0);
        *G<u32>(fr + 8) = t2;
        *G<u8>(fr + 0xc) = *G<u8>(r0 + 0x24);
        t4 = *G<u32>(r4 + 0x84);
        t6 = fcallx(t4, r6, fr + 0, *G<u32>(r4 + 0x88), t4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t7 = *G<u8>(fr + 0xc);
        *G<u8>(r0 + 0x24) = t7;
        r1 = 0;
        r5 = r0 + 0x1c;
        r14 = 0;
        r3 = 0;
        r4 = r4 + 0x84;
        r2 = 0;
        r0 = t7;
    }
    return r0;
}

// 0x3dc074: machine-generated draft
// not decompiled yet: sub_2A5C4C
GFUNC(0x3dc074, u32, sub_3DC074, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = *G<u16>(r2 + 2) + 1;
    t3 = (u32)sub_2A5C4C(r0, r1, 0x4b55b0, *G<u32>(0x5aeb78), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t3;
}

// 0x3dc570: machine-generated draft
// not decompiled yet: sub_2A5C4C
GFUNC(0x3dc570, u32, sub_3DC570, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u16>(r2);
    *G<float>(fr + 0) = *G<float>(((r3 == 0) ? 0x5aeb68 : ((r3 != 0) ? 0x5aeb70 : r3)));
    t3 = (u32)sub_2A5C4C(r0, r1, 0x4b55c0, t1 + 0x64, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t3;
}

// 0x3dda20: machine-generated draft
// not decompiled yet: sub_276D04, sub_2799DC, sub_27ACEC, sub_31C1A4
GFUNC(0x3dda20, u32, sub_3DDA20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t8{};
    bool cnd_3dda20{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_31C1A4(r0, r1, 0x50, r3);
    cnd_3dda20 = r2 == 0;
    r4 = r2;
    r5 = r0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r2 = 0;
    if (!(cnd_3dda20)) {
        t2 = (u32)sub_27ACEC(r0);
        *G<u32>(fr + 0) = t2;
        t3 = (u32)sub_2799DC(r5, fr + 0, r4);
        return t3;
    }
    t4 = (u32)sub_27ACEC(r0);
    t5 = (u32)sub_276D04(fr + 0, 0x3ddaac, (u32)(u16)t4 + 0x64, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    *G<u8>(r5 + 0xc) = *G<u8>(fr + 0);
    *G<u8>(r5 + 0xd) = *G<u8>(fr + 1);
    t8 = *G<u8>(fr + 2);
    *G<u8>(r5 + 0xe) = t8;
    return t8;
}

// 0x3dda78: machine-generated draft
// not decompiled yet: sub_276D04
GFUNC(0x3dda78, u32, sub_3DDA78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_276D04(fr + 0, 0x3ddaac, r1, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    *G<u8>(r0 + 0xc) = *G<u8>(fr + 0);
    *G<u8>(r0 + 0xd) = *G<u8>(fr + 1);
    t4 = *G<u8>(fr + 2);
    *G<u8>(r0 + 0xe) = t4;
    return t4;
}

// 0x3fa9e0: machine-generated draft
// not decompiled yet: sub_21AF90
GFUNC(0x3fa9e0, u32, sub_3FA9E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r1 + 0x1c);
    return sub_21AF90(t1, r1, *G<u32>(r1 + 0x24), r3, f0);
}
