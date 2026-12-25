// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "side_watch.h"
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x16f204: machine-generated draft
// not decompiled yet: sub_20C4B0
GFUNC(0x16f204, u32, sub_16F204, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{};
    bool cnd_16f214{};
    r4 = 0;
    r6 = 0x2d0b9c;
    r5 = 0x2ef998;
L_16f214:
    t1 = *G<u32>(r6 + (r4 << 2));
    t3 = (u32)sub_20C4B0(*G<u32>(r5), t1, 0, r3, f0, f1);
    t4 = xr.r1;
    cnd_16f214 = ((r4 + 1) & 0xff) == 0;
    r1 = t4;
    r0 = r4 + 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = (r4 + 1) & 0xff;
    if (cnd_16f214) goto L_16f214;
    return r0;
}

// 0x16f238: machine-generated draft
// not decompiled yet: sub_197D48, sub_208DC0
GFUNC(0x16f238, u32, sub_16F238, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t5{};
    bool cnd_16f25c{};
    t2 = (u32)sub_197D48(0, 0x4bdfd901, 1, 0x2d0b9c, f0, f1);
    r2 = 0;
    r5 = 0x2ef998;
    r3 = 0;
    r1 = 0;
    r0 = t2;
    r14 = 0;
    r6 = 0x2d0b9c;
    r4 = 0;
L_16f25c:
    t3 = *G<u32>(r5);
    t5 = (u32)sub_208DC0(t3, *G<u32>(r6 + (r4 << 2)));
    cnd_16f25c = ((r4 + 1) & 0xff) == 0;
    r0 = r4 + 1;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r4 = (r4 + 1) & 0xff;
    if (cnd_16f25c) goto L_16f25c;
    return r0;
}

// 0x16fe44: machine-generated draft
// not decompiled yet: sub_163F88, sub_1FB164
GFUNC(0x16fe44, u32, sub_16FE44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t12{}, t2{}, t3{}, t5{}, t8{};
    float t11{}, t6{};
    bool cnd_16fee4{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0xb54);
    t2 = ((t1 > 0) ? (((t1 > 0) ? (r0 + 0x800) : r7) + 0x2d4) : ((t1 > 0) ? (r0 + 0x800) : r7));
    r6 = r0;
    r8 = r1;
    r9 = r2;
    r4 = 0;
    f16 = ((t1 > 0) ? 0.0f : f16);
    r7 = t2;
    r0 = t1;
    if (t1 > 0) {
    L_16fe78:
        t3 = *G<u32>(r7 + (r4 << 2));
        t5 = *G<u16>(*G<u32>(t3 + 0x10) + 4);
        r5 = t3;
        r0 = t5;
        if ((t5 & 1) != 0) {
            t6 = *G<float>(r8 + 8);
            t8 = (u32)sub_163F88(r5, 0, 0, 0, *G<float>(r8), t6);
            f1 = t6;
            r0 = t8;
            r14 = 0;
            if (t8 != 0) {
                t10 = (u32)sub_1FB164(fr + 0, *G<u32>(r5 + 0x10) + 0x14, r8);
                t11 = subf_1FF378(fr + 0, r9);
                r0 = 0;
                r2 = 0;
                r1 = r9;
                r3 = 0;
                r14 = 0;
                f0 = t11;
                if (t11 > f16) {
                    return r5;
                }
            }
        }
        t12 = *G<u32>(r6 + 0xb54);
        cnd_16fee4 = t12 > (r4 + 1);
        r0 = t12;
        r4 = r4 + 1;
        if (cnd_16fee4) goto L_16fe78;
    }
    return 0;
}

// 0x1708a0: machine-generated draft
// not decompiled yet: sub_1DD3CC, sub_1DD478, sub_1DD608, sub_1DD614, sub_1DD9F4, sub_1E26B4, sub_1E2914, sub_1F3C04, sub_1FCA5C, sub_2035F4
GFUNC(0x1708a0, u32, sub_1708A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t33{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(120, 16);   // 104 bytes of locals, 4 stack arguments
    *G<u32>(fr + 104) = a4;
    *G<u32>(fr + 108) = a5;
    *G<u32>(fr + 112) = a6;
    *G<u32>(fr + 116) = a7;
    *G<u32>(fr + 52) = r0;
    *G<u32>(fr + 56) = r1;
    *G<u32>(fr + 60) = r2;
    *G<u32>(fr + 64) = r3;
    t1 = *G<u32>(0x2ec8d0);
    t2 = *G<u32>(fr + 0x6c);
    t3 = *G<u32>(fr + 0x74);
    t4 = *G<u32>(t1 + 0x42c);
    t5 = *G<u32>(fr + 0x68);
    t6 = *G<u32>(t4);
    if (t6 > r3) { *G<u32>(t1 + 0x434) = r3; }
    if (t6 > r3) { *G<u8>(t1 + 0x43c) = 1; }
    t7 = (u32)HAND(Cursor_ElementAddr(t1 + 0x428, ((t6 <= r3) ? 0xffffffff : r3)));
    *G<u32>(t1 + 0x438) = t7;
    *G<u8>(fr + 0x18) = 0;
    *G<u8>(fr + 0x19) = 2;
    *G<u32>(fr + 0x14) = 0;
    *G<u8>(fr + 0x1a) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0xc) = 1;
    *G<u32>(fr + 0x10) = 0x3a309010;
    *G<u32>(fr + 0x14) = *G<u32>(t7 + 4);
    *G<u8>(fr + 0x1a) = *G<u8>(*G<u32>(0x2ef478) + 0x3fd);
    t12 = (u32)sub_1E2914(*G<u32>(0x2ef708), fr + 0xc, 0, 0, f0, f1, 0, 0, f2, f3);
    t13 = *G<u32>(fr + 0x3c);
    t15 = (u32)sub_1E26B4(fr + 0, *G<u32>(0x2ef720), r1, t13);
    t16 = (u32)sub_1FCA5C(fr + 0, t5, fr + 0);
    t17 = (u32)sub_1F3C04(t12, fr + 0);
    r8 = t12;
    r10 = r1;
    r0 = t17;
    r6 = t2;
    r7 = t3;
    r5 = t1 + 0x428;
    r9 = t5;
    r2 = 0;
    r14 = 0;
    r4 = t7;
    r3 = 0;
    r11 = 0x2ef720;
    f17 = 0.0f;
    f16 = 0.0f;
    r1 = 0;
    if (t3 == 0) goto L_1709dc;
    f16 = ((r7 == 1) ? 3.1415927410125732f : f16);
    if (r7 != 1) {
        f16 = ((r7 == 2) ? 1.5707963705062866f : f16);
        if (!((r7 == 2) || (r7 == 3))) {
            f16 = ((r7 == 4) ? -1.5707963705062866f : f16);
        }
    }
L_1709b8:
    *G<float>(fr + 0x20) = f17;
    *G<float>(fr + 0x24) = f16;
    *G<float>(fr + 0x28) = f17;
    t18 = (u32)sub_2035F4(r8, fr + 0x20);
    r2 = 0;
    r1 = 0;
    r0 = t18;
    r3 = 0;
    r14 = 0;
    goto L_170a1c;
L_1709dc:
    t19 = *G<u32>(r4 + 0x18);
    r0 = t19;
    if ((t19 & 2) != 0) {
        t20 = *G<u32>(r6);
        *G<u32>(r6) = (t20 * 0x343fd) + 0x269ec3;
        r0 = ((t20 * 0x343fd) + 0x269ec3) >> 0x10;
        r2 = 0x343fd;
        r1 = 0x269ec3;
        f1 = 6.2831854820251465f;
        f0 = (float)(((t20 * 0x343fd) + 0x269ec3) >> 0x10) * 1.52587890625e-05f;
        f16 = ((float)(((t20 * 0x343fd) + 0x269ec3) >> 0x10) * 1.52587890625e-05f) * 6.2831854820251465f;
        goto L_1709b8;
    }
L_170a1c:
    t21 = *G<u16>(r4 + 0x1c);
    r0 = t21;
    if (t21 != 0) {
        *G<float>(r8 + 0x34) = (float)r0;
        f0 = (float)r0;
    }
    t22 = (u32)HAND(Game_Alloc_B(0x44));
    r1 = 0;
    r0 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t22 == 0) ? 0 : r5);
    if (t22 != 0) {
        t23 = (u32)sub_1DD9F4(r0);
        r1 = 0;
        r14 = 0;
        r0 = t23;
        r5 = t23;
    }
    *G<float>(fr + 4) = f17;
    t24 = *G<u32>(r4 + 0x10);
    r0 = t24;
    f1 = 200.0f;
    if ((t24 & 1) != 0) {
        t25 = *G<u32>(r4 + 8);
        t26 = *G<u32>(r4 + 0xc);
        *G<u32>(fr + 0x20) = t25;
        *G<float>(fr + 0x24) = f1;
        *G<u32>(fr + 0x28) = t26;
        t27 = (u32)sub_1DD614(r5, fr + 0, fr + 0x20, 0, f16);
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t29 = (u32)sub_1DD478(r5, fr + 0, 0, 0, *G<float>(r4 + 8), f1);
        r2 = 0;
        r1 = 0;
        r0 = t29;
        r3 = 0;
        r14 = 0;
    }
    t30 = (u32)sub_1DD608(r8, r5);
    t31 = *G<u32>(fr + 0x3c);
    t33 = (u32)sub_1DD3CC(*G<u32>(r11), r5, r10, t31);
    return r8;
}

// 0x170cd8: machine-generated draft
// not decompiled yet: sub_174AC8, sub_1DD2D8, sub_1DD3CC, sub_1DD478, sub_1DD608, sub_1DD9F4, sub_1E26B4, sub_1E2740, sub_1E4EEC, sub_1F30B0, sub_1F3C04, sub_1F6C58, sub_2035F4, sub_20BDE8
GFUNC(0x170cd8, u32, sub_170CD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t41{}, t43{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t55{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t65{}, t66{}, t67{}, t69{}, t7{}, t71{}, t72{}, t8{}, t9{};
    float t57{}, t63{};
    const Frame fr(96);   // 96 bytes of locals
    *G<u32>(fr + 52) = r0;
    *G<u32>(fr + 56) = r1;
    *G<u32>(fr + 60) = r2;
    *G<u32>(fr + 64) = r3;
    t1 = *G<u32>(0x2ec8d0);
    t2 = *G<u32>(fr + 0x40);
    t3 = *G<u8>(t1 + 0x3b0);
    if (t3 == 3) { t4 = *G<u32>(t1 + 0x3a4); }
    if ((t3 == 3) && (t2 == ((t3 == 3) ? t4 : t3))) { t5 = *G<u32>(t1 + 0x3a8); }
    t6 = (((t3 == 3) && (t2 == ((t3 == 3) ? t4 : t3))) ? t5 : (t1 + 0x39c));
    if ((t3 != 3) || (t2 != ((t3 == 3) ? t4 : t3))) { t7 = (u32)sub_1F6C58(t6, t2); }
    t8 = (u32)HAND(Cursor_ElementAddr(t1 + 0x39c, (((t3 != 3) || (t2 != ((t3 == 3) ? t4 : t3))) ? t7 : t6)));
    *G<u32>(t1 + 0x3ac) = t8;
    t9 = *G<u8>(t8 + 0x29);
    r6 = r0;
    r9 = 0x2ec8d0;
    r1 = t9;
    r5 = t1 + 0x39c;
    r2 = 0;
    r14 = 0;
    r4 = t8;
    r0 = t8;
    if (t9 != 0) {
        t11 = (u32)sub_1DD2D8(0, r1, *G<u32>(r4 + 0x18));
        r2 = 0;
        r0 = t11;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t11 != 0) goto L_170dc4;
    }
    t12 = *G<u8>(r4 + 0x28);
    r1 = t12;
    if (t12 != 0) {
        t14 = (u32)sub_1DD2D8(0, r1, *G<u32>(r4 + 0x14));
        r2 = 0;
        r0 = t14;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t14 == 0) goto L_170dc8;
    }
    t15 = *G<u32>(r4);
    r0 = t15;
    r7 = 0x2ef720;
    if ((t15 & 1) != 0) {
        t16 = *G<u32>(r4 + 4);
        t17 = *G<u32>(r4 + 8);
        t18 = *G<u32>(r4 + 0xc);
        *G<u32>(fr + 0x18) = t16;
        *G<u32>(fr + 0x1c) = t17;
        *G<u32>(fr + 0x20) = t18;
        r0 = t16;
        r3 = fr + 0x18;
        r1 = t17;
        r2 = t18;
    } else {
        t19 = *G<u32>(fr + 0x38);
        t20 = *G<u32>(fr + 0x3c);
        t22 = (u32)sub_1E26B4(fr + 0xc, *G<u32>(r7), t19, t20);
        t23 = (u32)sub_20BDE8(fr + 0x18, fr + 0xc);
        t24 = xr.r1;
        r2 = 0;
        r3 = t20;
        r1 = t24;
        r0 = t23;
        r14 = 0;
    }
    t25 = *G<u32>(r4 + 0x1c);
    r0 = t25 & 7;
    r8 = 1;
    if ((t25 & 7) == 0) goto L_170dd8;
    if (r0 == 1) goto L_170e50;
L_170dc4:
    r0 = 0;
L_170dc8:
    return r0;
L_170dd8:
    t26 = *G<u32>(r9);
    t27 = *G<u8>(r4 + 0x2c);
    t29 = *G<u32>(*G<u32>(t26 + 0x42c));
    if (t29 > t27) { *G<u32>(t26 + 0x434) = t27; }
    if (t29 > t27) { *G<u8>(t26 + 0x43c) = r8; }
    t30 = (u32)HAND(Cursor_ElementAddr(t26 + 0x428, ((t29 <= t27) ? 0xffffffff : t27)));
    *G<u32>(t26 + 0x438) = t30;
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x10) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x14) = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0) = fr + 0x40;
    *G<u32>(fr + 4) = 0;
    t34 = (u32)sub_174AC8(r6, t30, r4, fr + 0xc, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
    r0 = t34;
    r1 = 0;
    r5 = t26 + 0x428;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    goto L_170dc8;
L_170e50:
    t35 = *G<u32>(r9);
    t36 = *G<u8>(r4 + 0x2c);
    t38 = *G<u32>(*G<u32>(t35 + 0x49c));
    if (t38 > t36) { *G<u32>(t35 + 0x4a4) = t36; }
    if (t38 > t36) { *G<u8>(t35 + 0x4ac) = r8; }
    t39 = (u32)HAND(Cursor_ElementAddr(t35 + 0x498, ((t38 <= t36) ? 0xffffffff : t36)));
    *G<u32>(t35 + 0x4a8) = t39;
    t41 = *G<u8>(*G<u32>(0x2ef478) + 0x3fd);
    t43 = (u32)sub_1E4EEC(*G<u8>(r4 + 0x2c), 0x15, t41);
    *G<u8>(t43 + 0x68) = r8;
    t46 = vcallx(t43, 9, fr + 0x40, *G<u32>(*G<u32>(t43) + 0x24), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t47 = (u32)sub_1F3C04(t43, fr + 0x18);
    t48 = (u32)(s32)*G<s16>(r4 + 0x24);
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = (float)(s32)t48 * 0.01745329238474369f;
    *G<float>(fr + 0x14) = 0.0f;
    t49 = (u32)sub_2035F4(t43, fr + 0xc);
    *G<u16>(t43 + 0x56) = *G<u16>(r4 + 0x26);
    *G<u8>(t43 + 0x86) = r8;
    t51 = *G<u8>(r4 + 0x2a);
    r0 = t49;
    r1 = t51;
    r5 = t43;
    r2 = 0;
    r14 = 0;
    r6 = t39;
    r3 = 0;
    f16 = 0.0f;
    if (t51 != 0) {
        t52 = (u32)sub_1F30B0(r5, r1, 0, r3, 1.0f, f16, 0, 0, f2, f3);
        t53 = xr.r1;
        r2 = 0;
        r0 = t52;
        r1 = t53;
        r3 = 0;
        r14 = 0;
    }
    t55 = (u32)sub_1F3C04(*G<u32>(r5 + 0x94), fr + 0x18);
    t56 = *G<u16>(r6 + 0x24);
    t57 = *G<float>(r6 + 0xc);
    t58 = (u32)HAND(Game_Alloc_B(0x44));
    r0 = t58;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = (float)t56;
    f1 = t57;
    f16 = (((s32)f2u(((float)t56 * t57)) > (s32)0x43700000) ? 240.0f : ((float)t56 * t57));
    r4 = ((t58 == 0) ? 0 : r4);
    if (t58 != 0) {
        t59 = (u32)sub_1DD9F4(r0);
        r1 = 0;
        r14 = 0;
        r0 = t59;
        r4 = t59;
    }
    t60 = (u32)sub_1DD478(r4, fr + 0x18, 0, 0, f16, 200.0f);
    t61 = (u32)sub_1DD608(r5, r4);
    t62 = *G<u32>(r7);
    t63 = *G<float>(fr + 0x20);
    t65 = (u32)sub_1E2740(t62, fr + 0x38, fr + 0x3c, 0, *G<float>(fr + 0x18), t63);
    r2 = 0;
    r1 = 0;
    r0 = t65;
    r3 = 0;
    r14 = 0;
    if (t65 != 0) {
        t66 = *G<u32>(fr + 0x38);
        t67 = *G<u32>(fr + 0x3c);
        t69 = (u32)sub_1DD3CC(*G<u32>(r7), r4, t66, t67);
        r2 = 0;
        r3 = 0;
        r0 = t69;
        r1 = 0;
        r14 = 0;
    } else {
        t71 = (u32)sub_1DD3CC(*G<u32>(r7), r4, 0, 0);
        r3 = 0;
        r0 = t71;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    t72 = *G<u16>(r6 + 0x24);
    *G<float>(r5 + 0x60) = (float)t72 + 30.0f;
    r0 = r5;
    f1 = 30.0f;
    f0 = (float)t72 + 30.0f;
    goto L_170dc8;
}

// 0x171034: machine-generated draft
// not decompiled yet: sub_163F7C, sub_1DD3CC, sub_1DD608, sub_1DD614, sub_1DD9F4, sub_1E26B4, sub_1E2914, sub_1EF1A0, sub_1F3C04, sub_1FCA5C, sub_203AB0, sub_20BDE8
GFUNC(0x171034, u32, sub_171034, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t33{}, t34{}, t35{}, t36{}, t38{}, t40{}, t42{}, t44{}, t46{}, t48{}, t5{}, t50{}, t55{}, t6{}, t7{};
    float t22{}, t31{}, t32{}, t39{}, t52{}, t53{};
    const Frame fr(208, 8);   // 200 bytes of locals, 2 stack arguments
    *G<u32>(fr + 200) = a4;
    *G<u32>(fr + 204) = a5;
    t1 = *G<u32>(fr + 0xc8);
    t2 = *G<u32>(fr + 0xcc);
    t3 = *G<u32>(0x2ec8d0);
    t5 = *G<u32>(*G<u32>(t3 + 0x42c));
    if (t5 > ((r3 == 0) ? 6 : ((r3 != 0) ? 7 : r1))) { *G<u32>(t3 + 0x434) = ((r3 == 0) ? 6 : ((r3 != 0) ? 7 : r1)); }
    if (t5 > ((r3 == 0) ? 6 : ((r3 != 0) ? 7 : r1))) { *G<u8>(t3 + 0x43c) = ((t5 > ((r3 == 0) ? 6 : ((r3 != 0) ? 7 : r1))) ? 1 : t5); }
    t6 = ((t5 <= ((r3 == 0) ? 6 : ((r3 != 0) ? 7 : r1))) ? 0xffffffff : ((r3 == 0) ? 6 : ((r3 != 0) ? 7 : r1)));
    t7 = (u32)HAND(Cursor_ElementAddr(t3 + 0x428, t6));
    *G<u32>(t3 + 0x438) = t7;
    *G<u8>(fr + 0x38) = 0;
    *G<u8>(fr + 0x39) = 2;
    *G<u32>(fr + 0x34) = 0;
    *G<u8>(fr + 0x3a) = 0;
    *G<u32>(fr + 0x3c) = 0;
    *G<u32>(fr + 0x2c) = 5;
    *G<u32>(fr + 0x30) = 0x3a309010;
    *G<u32>(fr + 0x34) = *G<u32>(t7 + 4);
    *G<u8>(fr + 0x3a) = *G<u8>(*G<u32>(0x2ef478) + 0x3fd);
    t12 = (u32)sub_1E2914(*G<u32>(0x2ef708), fr + 0x2c, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x10) = t12;
    r8 = r1;
    r0 = t1;
    r9 = r2;
    r6 = t1;
    r7 = t2;
    r5 = 0;
    r14 = 0;
    r4 = t7;
    r3 = 0;
    r11 = 0x2ecb00;
    r10 = 0x2ef720;
    f19 = 0.0f;
    f18 = 200.0f;
    r1 = 0;
    r2 = 0;
    if (t1 != 0) {
        t13 = (u32)sub_20BDE8(fr + 4, r0);
        t14 = xr.r1;
        r1 = t14;
        r0 = t13;
        r2 = 0;
        r14 = 0;
    } else {
        if (!(((s32)r8 < (s32)0) || ((s32)r9 < (s32)0))) {
            t16 = (u32)sub_1E26B4(fr + 0x84, *G<u32>(r10), r8, r9);
            t17 = (u32)sub_20BDE8(fr + 4, fr + 0x84);
            t18 = xr.r1;
            *G<float>(fr + 8) = f19;
            r1 = t18;
            r3 = r9;
            r2 = 0;
            r0 = t17;
            r14 = 0;
            if (r7 != 0) {
                t19 = (u32)sub_1FCA5C(fr + 4, r7, fr + 4);
                r2 = fr + 4;
                r1 = r7;
                r0 = t19;
                r14 = 0;
            }
            t21 = *G<u8>(*G<u32>(r11 + 4) + 0xb15f);
            r0 = t21;
            if (t21 == 0) goto L_1711ec;
            t22 = *G<float>(fr + 8);
            t23 = *G<u32>(fr + 4);
            t24 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 0x6c) = t23;
            *G<float>(fr + 0x70) = t22 + f18;
            *G<u32>(fr + 0x74) = t24;
            *G<u32>(fr + 0x78) = t23;
            *G<float>(fr + 0x7c) = t22 + 10.0f;
            *G<u32>(fr + 0x80) = t24;
            *G<u8>(fr + 0x64) = r5;
            *G<u16>(fr + 0x60) = r5;
            *G<u8>(fr + 0x65) = r5;
            *G<u32>(fr + 0x5c) = r5;
            *G<u16>(fr + 0x62) = r5;
            *G<u32>(fr + 0x68) = r5;
            *G<u32>(fr + 0) = fr + 0x40;
            t26 = (u32)sub_203AB0(*G<u32>(r10), fr + 0x6c, fr + 0x78, 1, f19, 10.0f, *G<u32>(fr + 0));
            if (t26 != 0) { t27 = *G<u32>(fr + 0x44); }
            if (t26 != 0) { *G<u32>(fr + 8) = ((t26 != 0) ? t27 : t26); }
            r1 = 0;
            r0 = ((t26 != 0) ? t27 : t26);
            r3 = 0;
            r2 = 0;
            r14 = 0;
        } else {
            t28 = (u32)sub_20BDE8(fr + 4, 0x2fe9dc);
            t29 = xr.r1;
            r1 = t29;
            r0 = t28;
            r2 = 0;
            r14 = 0;
        }
    }
L_1711ec:
    t30 = *G<u32>(fr + 0x10);
    t31 = *G<float>(r4 + 8);
    t32 = *G<float>(r4 + 0xc);
    t33 = (u32)sub_1F3C04(t30, fr + 4);
    t34 = (u32)HAND(Game_Alloc_B(0x44));
    r0 = t34;
    f17 = t31;
    f16 = t32;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t34 == 0) ? 0 : r5);
    if (t34 != 0) {
        t35 = (u32)sub_1DD9F4(r0);
        r1 = 0;
        r14 = 0;
        r0 = t35;
        r5 = t35;
    }
    t36 = (u32)(s32)*G<s16>(r4 + 0x1e);
    *G<float>(fr + 4) = *G<float>(fr + 4) + (float)(s32)t36;
    t38 = (u32)(s32)*G<s16>(r4 + 0x20);
    t39 = *G<float>(fr + 8);
    *G<float>(fr + 8) = t39 + (float)(s32)t38;
    t40 = (u32)(s32)*G<s16>(r4 + 0x22);
    *G<float>(fr + 0xc) = *G<float>(fr + 0xc) + (float)(s32)t40;
    *G<float>(fr + 8) = (t39 + (float)(s32)t38) + 100.0f;
    *G<float>(fr + 0x28) = f16;
    *G<float>(fr + 0x20) = f17;
    *G<float>(fr + 0x24) = f18;
    t42 = (u32)sub_1DD614(r5, fr + 4, fr + 0x20, 0, f19);
    t44 = (u32)sub_1DD608(*G<u32>(fr + 0x10), r5);
    t46 = *G<u8>(*G<u32>(r11 + 4) + 0xb15f);
    r0 = t46;
    r3 = 0;
    r2 = 0;
    r1 = r5;
    r14 = 0;
    if (t46 != 0) {
        t48 = (u32)sub_1EF1A0(*G<u32>(r10), r5);
        r0 = t48;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t50 = (u32)sub_1DD3CC(*G<u32>(r10), r5, r8, r9);
        r0 = t50;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    *G<float>(*G<u32>(fr + 0x10) + 0x60) = f16 * 1.4142135381698608f;
    t52 = *G<float>(fr + 0xc);
    t53 = *G<float>(fr + 4);
    t55 = (u32)sub_163F7C(*G<u32>(fr + 0x10), 0, 0, 0, (t53 - f17) - 20.0f, (t52 - f16) - 20.0f, 0, 0, t53 + (f17 + 20.0f), t52 + (f16 + 20.0f));
    return *G<u32>(fr + 0x10);
}

// 0x1713a8: machine-generated draft
// not decompiled yet: sub_284514
GFUNC(0x1713a8, u32, sub_1713A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t4{}, t6{};
    bool cnd_1713f8{};
    t1 = *G<u32>(r0 + 0xd04);
    t2 = (((s32)t1 > (s32)0) ? ((((s32)t1 > (s32)0) ? (r0 + 0xc00) : r7) + 0x84) : (((s32)t1 > (s32)0) ? (r0 + 0xc00) : r7));
    r5 = r0;
    r8 = r1;
    r4 = 0;
    f16 = f0;
    r6 = t1;
    r7 = t2;
    if ((s32)t1 > (s32)0) {
    L_1713d4:
        t4 = *G<u16>(*G<u32>((r5 + (r4 << 2)) + 0xc84) + 4);
        r0 = t4;
        if (t4 == 9) {
            t6 = (u32)sub_284514(*G<u32>(r7 + (r4 << 2)), r8, 0, 0, f16, 0.0f, 0, 0, 0.0f, f3);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_1713f8 = (s32)(r4 + 1) < (s32)r6;
        r4 = r4 + 1;
        if (cnd_1713f8) goto L_1713d4;
    }
    return r0;
}

// 0x17140c: machine-generated draft
GFUNC(0x17140c, u32, sub_17140C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)HAND(Game_Free(*G<u32>(0x2ecb04)));
    *G<u32>(0x2ecb04) = 0;
    return 0;
}

// 0x17150c: machine-generated draft
// not decompiled yet: sub_14ECE8, sub_1732F8, sub_1DD208, sub_1DD3C0, sub_1DDB50, sub_29FB38, sub_29FB5C, sub_29FB8C
GFUNC(0x17150c, u32, sub_17150C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t42{}, t43{}, t45{}, t46{}, t47{}, t50{}, t51{}, t52{}, t53{}, t6{}, t7{}, t9{};
    bool cnd_171588{}, cnd_171724{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = r2;
    t1 = *G<u32>(fr + 0xc);
    t3 = (u32)sub_1DDB50(t1, *G<u32>(fr + 0x10), r2, r3, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_29FB38(t3);
    t6 = (u32)sub_14ECE8(*G<u32>(0x2ef478) + 0x48, t4);
    t7 = (u32)sub_29FB8C(t3);
    *G<u32>(*G<u32>(0x2ecb04) + 0xb1b0) = t7;
    t9 = (u32)sub_1DD3C0(t3);
    t10 = *G<u32>(0x2ecb04);
    *G<u16>(t10 + 0xafcc) = t9;
    t11 = (u32)sub_29FB5C(t3);
    t12 = *G<u32>(t11);
    r0 = 0;
    r1 = t10 + 0xaf00;
    r2 = t11;
    r3 = 0;
    r14 = 0;
    r4 = t3;
    r10 = 0x2ecb00;
    r8 = t9;
    r6 = t12 & 0xff;
    if ((s32)(t12 & 0xff) > (s32)0) {
    L_171588:
        t13 = *G<u32>(r2);
        t14 = *G<u32>(r10 + 4);
        t15 = ((t13 > r0) ? (r2 + (((t13 <= r0) ? 0 : ((t13 > r0) ? (r0 + (r0 << 2)) : r3)) << 2)) : t13);
        t16 = ((t13 > r0) ? (t15 + 4) : ((t13 <= r0) ? 0 : ((t13 > r0) ? (r0 + (r0 << 2)) : r3)));
        t17 = *G<u32>(t16 + 4);
        *G<u32>((t14 + ((r0 + (r0 << 1)) << 3)) + 0xb160) = t17;
        t18 = *G<u16>(t16 + 8);
        *G<u16>((t14 + ((r0 + (r0 << 1)) << 3)) + 0xb164) = t18;
        *G<u8>((t14 + ((r0 + (r0 << 1)) << 3)) + 0xb16b) = r0;
        cnd_171588 = (s32)(r0 + 1) < (s32)r6;
        r1 = (t14 + ((r0 + (r0 << 1)) << 3)) + 0xb160;
        r12 = t14;
        r3 = t18;
        r4 = t17;
        r0 = r0 + 1;
        if (cnd_171588) goto L_171588;
    }
    t19 = *G<u32>(r10 + 4);
    t20 = *G<u8>(t19 + 0xb15f);
    r0 = t19 + 0xb000;
    r9 = 0x2ec8d0;
    r7 = 0;
    r11 = 1;
    r5 = t20;
L_1715ec:
    t21 = *G<u32>(r9);
    t23 = *G<u32>(*G<u32>(t21 + 0x480));
    if (t23 > r5) { *G<u32>(t21 + 0x488) = r5; }
    if (t23 > r5) { *G<u8>(t21 + 0x490) = r11; }
    t24 = (u32)HAND(Cursor_ElementAddr(t21 + 0x47c, ((t23 <= r5) ? 0xffffffff : r5)));
    *G<u32>(t21 + 0x48c) = t24;
    t25 = *G<u8>(t24 + 0x18);
    r0 = t24;
    r1 = t25;
    r4 = t21 + 0x47c;
    r2 = 0;
    r14 = 0;
    if (t25 == 1) {
        t26 = *G<u32>(r10 + 4);
        *G<u8>((t26 + ((r7 + (r7 << 1)) << 3)) + 0xb176) = *G<u8>(r0 + 0x1c);
        t28 = *G<u8>(r0 + 0x1d);
        *G<u8>((t26 + ((r7 + (r7 << 1)) << 3)) + 0xb177) = t28;
        r3 = t26;
        r1 = (t26 + ((r7 + (r7 << 1)) << 3)) + 0xb160;
        r2 = t28;
    }
    t29 = *G<u8>(r0 + 0x18);
    r1 = t29;
    if (t29 != 0) {
        t30 = *G<u32>(r0);
        r0 = t30;
        r5 = (((t30 & 1) == 0) ? (r5 + 1) : r5);
        r7 = (((t30 & 1) == 0) ? (r7 + 1) : r7);
        if ((t30 & 1) == 0) goto L_1715ec;
    } else {
        t31 = *G<u32>(r10 + 4);
        *G<u32>((t31 + ((r6 + (r6 << 1)) << 3)) + 0xb160) = 0;
        *G<u16>((t31 + ((r6 + (r6 << 1)) << 3)) + 0xb164) = 0;
        *G<u8>((t31 + ((r6 + (r6 << 1)) << 3)) + 0xb16b) = r6;
        t32 = *G<u8>((t31 + ((r6 + (r6 << 1)) << 3)) + 0xb16a);
        *G<u8>((t31 + ((r6 + (r6 << 1)) << 3)) + 0xb16a) = t32 | 1;
        r2 = t31;
        r0 = (t31 + ((r6 + (r6 << 1)) << 3)) + 0xb160;
        r1 = t32 | 1;
    }
    r5 = 0;
    r7 = (((s32)r6 > (s32)0) ? 0 : r7);
    if ((s32)r6 > (s32)0) {
    L_1716b4:
        t33 = *G<u32>(r10 + 4);
        t34 = *G<u8>((t33 + ((r5 + (r5 << 1)) << 3)) + 0xb16a);
        r1 = t33;
        r0 = t34;
        r4 = (t33 + ((r5 + (r5 << 1)) << 3)) + 0xb160;
        if ((t34 & 1) != 0) {
            *G<u8>(r4 + 6) = r7;
            *G<u8>(r4 + 7) = r11;
            *G<u8>(r4 + 8) = r7;
        } else {
            t35 = *G<u32>(r4);
            t37 = (u32)sub_1DDB50(*G<u32>(fr + 0xc), t35, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0) = t37;
            t38 = (u32)sub_1DD3C0(t37);
            if ((s32)r8 > (s32)t38) { *G<u8>(r4 + 6) = (((s32)r8 > (s32)t38) ? 2 : t38); }
            if ((s32)r8 < (s32)t38) { *G<u8>(r4 + 6) = r11; }
            r1 = 0;
            r0 = (((s32)r8 > (s32)t38) ? 2 : t38);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (r8 == t38) {
                *G<u8>(r4 + 6) = r7;
                t40 = (u32)sub_1DD208(*G<u32>(fr + 0));
                *G<u8>(r4 + 8) = t40;
                *G<u8>(r4 + 7) = r11;
                r0 = t40;
                r14 = 0;
            }
        }
        cnd_171724 = (s32)(r5 + 1) < (s32)r6;
        r5 = r5 + 1;
        if (cnd_171724) goto L_1716b4;
    }
    t42 = *G<u8>(*G<u32>(r10 + 4) + 0xb15f);
    t43 = *G<u32>(r9);
    t45 = *G<u32>(*G<u32>(t43 + 0x480));
    if (t45 > t42) { *G<u32>(t43 + 0x488) = t42; }
    if (t45 > t42) { *G<u8>(t43 + 0x490) = r11; }
    t46 = (u32)HAND(Cursor_ElementAddr(t43 + 0x47c, ((t45 <= t42) ? 0xffffffff : t42)));
    *G<u32>(t43 + 0x48c) = t46;
    t47 = *G<u32>(r10 + 4);
    *G<u16>(t47 + 0xb1a8) = *G<u16>(t46 + 0x14);
    *G<u16>(t47 + 0xb1aa) = *G<u16>(t46 + 0x16);
    t50 = (u32)(s32)*G<s8>(t46 + 0x1a);
    *G<u16>(t47 + 0xb1ac) = t50;
    t51 = (u32)(s32)*G<s8>(t46 + 0x1b);
    *G<u16>(t47 + 0xb1ae) = t51;
    t52 = *G<u32>(fr + 8);
    t53 = *G<u32>(fr + 0xc);
    return sub_1732F8(t52, t53, *G<u32>(fr + 0x10), fr + 8, f0, f1, 0, 0, f2, f3);
}

// 0x1717b4: machine-generated draft
// not decompiled yet: sub_1E26B4, sub_1E2914, sub_1F3C04, sub_1FCA5C, sub_203AB0
GFUNC(0x1717b4, u32, sub_1717B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{};
    u32 t1{}, t12{}, t13{}, t15{}, t17{}, t18{}, t20{}, t21{}, t22{}, t3{}, t4{}, t9{};
    float t10{}, t16{};
    bool cnd_1717b4{};
    const Frame fr(144);   // 144 bytes of locals
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0x42c));
    if (t3 > 0x16) { *G<u32>(t1 + 0x434) = 0x16; }
    if (t3 > 0x16) { *G<u8>(t1 + 0x43c) = ((t3 > 0x16) ? 1 : t3); }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0x428, ((t3 <= 0x16) ? 0xffffffff : 0x16)));
    *G<u32>(t1 + 0x438) = t4;
    *G<u8>(fr + 0x48) = 0;
    *G<u8>(fr + 0x49) = 2;
    *G<u32>(fr + 0x44) = 0;
    *G<u8>(fr + 0x4a) = 0;
    *G<u32>(fr + 0x4c) = 0;
    *G<u32>(fr + 0x3c) = 8;
    *G<u32>(fr + 0x40) = 0x3a309010;
    *G<u32>(fr + 0x44) = *G<u32>(t4 + 4);
    *G<u8>(fr + 0x4a) = *G<u8>(*G<u32>(0x2ef478) + 0x3fd);
    t9 = (u32)sub_1E2914(*G<u32>(0x2ef708), fr + 0x3c, 0, 0, f0, f1, 0, 0, f2, f3);
    t10 = *G<float>(t4 + 8);
    t12 = (u32)sub_1E26B4(fr + 4, *G<u32>(0x2ef720), r1, r2);
    cnd_1717b4 = r3 == 0;
    r6 = r3;
    r7 = r1;
    r0 = t12;
    r8 = r2;
    r4 = t9;
    r14 = 0;
    r9 = 0;
    r5 = 0x2ef720;
    f16 = t10;
    r1 = 0;
    r3 = r2;
    r2 = 0;
    if (!(cnd_1717b4)) {
        t13 = (u32)sub_1FCA5C(fr + 4, r6, fr + 4);
        r2 = fr + 4;
        r1 = r6;
        r0 = t13;
        r14 = 0;
    }
    t15 = *G<u8>(*G<u32>(0x2ecb04) + 0xb15f);
    r0 = t15;
    if (t15 != 0) {
        t16 = *G<float>(fr + 8);
        t17 = *G<u32>(fr + 4);
        t18 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0x50) = t17;
        *G<float>(fr + 0x54) = t16 + 200.0f;
        *G<u32>(fr + 0x5c) = t17;
        *G<u32>(fr + 0x58) = t18;
        *G<float>(fr + 0x60) = t16 + 10.0f;
        *G<u32>(fr + 0x64) = t18;
        *G<u16>(fr + 0x30) = r9;
        *G<u8>(fr + 0x34) = r9;
        *G<u32>(fr + 0x2c) = r9;
        *G<u16>(fr + 0x32) = r9;
        *G<u8>(fr + 0x35) = r9;
        *G<u32>(fr + 0x38) = r9;
        *G<u32>(fr + 0) = fr + 0x10;
        t20 = (u32)sub_203AB0(*G<u32>(r5), fr + 0x50, fr + 0x5c, 1, 0.0f, 10.0f, *G<u32>(fr + 0));
        if (t20 != 0) { t21 = *G<u32>(fr + 0x14); }
        if (t20 != 0) { *G<u32>(fr + 8) = ((t20 != 0) ? t21 : t20); }
        r0 = ((t20 != 0) ? t21 : t20);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    t22 = (u32)sub_1F3C04(r4, fr + 4);
    *G<float>(r4 + 0x60) = f16 * 1.7999999523162842f;
    return r4;
}

// 0x17236c: machine-generated draft
// not decompiled yet: sub_1DD3CC, sub_1DD478, sub_1DD608, sub_1DD9F4, sub_1E26B4, sub_1E2914, sub_1EF1A0, sub_1F3C04, sub_1FCA5C, sub_28D85C
GFUNC(0x17236c, u32, sub_17236C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t22{}, t24{}, t26{}, t4{}, t5{};
    float t11{}, t2{};
    bool cnd_17236c{};
    const Frame fr(92, 4);   // 88 bytes of locals, 1 stack arguments
    *G<u32>(fr + 88) = a4;
    t1 = *G<u32>(0x2ec8d0);
    t2 = *G<float>(fr + 0x58);
    t4 = *G<u32>(*G<u32>(t1 + 0x42c));
    if (t4 > 5) { *G<u32>(t1 + 0x434) = 5; }
    if (t4 > 5) { *G<u8>(t1 + 0x43c) = ((t4 > 5) ? 1 : t4); }
    t5 = (u32)HAND(Cursor_ElementAddr(t1 + 0x428, ((t4 <= 5) ? 0xffffffff : 5)));
    *G<u32>(t1 + 0x438) = t5;
    *G<u8>(fr + 0x20) = 0;
    *G<u8>(fr + 0x21) = 2;
    *G<u32>(fr + 0x1c) = 0;
    *G<u8>(fr + 0x22) = 0;
    *G<u32>(fr + 0x24) = 0;
    *G<u32>(fr + 0x14) = 6;
    *G<u32>(fr + 0x18) = 0x3a309010;
    *G<u32>(fr + 0x1c) = *G<u32>(t5 + 4);
    *G<u8>(fr + 0x22) = *G<u8>(*G<u32>(0x2ef478) + 0x3fd);
    t10 = (u32)sub_1E2914(*G<u32>(0x2ef708), fr + 0x14, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<float>(t10 + 0x6c) = t2;
    t11 = *G<float>(t5 + 8);
    t13 = (u32)sub_1E26B4(fr + 8, *G<u32>(0x2ef720), r1, r2);
    cnd_17236c = r3 == 0;
    r6 = r3;
    r7 = r1;
    r0 = t13;
    r8 = r2;
    f16 = t11;
    r4 = t10;
    r14 = 0;
    r5 = t5;
    r9 = 0x2ef720;
    r1 = 0;
    r3 = r2;
    r2 = 0;
    if (!(cnd_17236c)) {
        t14 = (u32)sub_1FCA5C(fr + 8, r6, fr + 8);
        r2 = fr + 8;
        r1 = r6;
        r0 = t14;
        r14 = 0;
    }
    t15 = (u32)sub_1F3C04(r4, fr + 8);
    *G<float>(r4 + 0x60) = f16 * 1.7999999523162842f;
    t16 = (u32)HAND(Game_Alloc_B(0x44));
    r1 = 0;
    r0 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f16 * 1.7999999523162842f;
    r5 = ((t16 == 0) ? 0 : r5);
    if (t16 != 0) {
        t17 = (u32)sub_1DD9F4(r0);
        r1 = 0;
        r14 = 0;
        r0 = t17;
        r5 = t17;
    }
    *G<float>(fr + 0xc) = 0.0f;
    t18 = (u32)sub_1DD478(r5, fr + 8, 0, 0, f16, 200.0f);
    t19 = (u32)sub_28D85C(r5, 0x28);
    t20 = (u32)sub_1DD608(r4, r5);
    t22 = *G<u8>(*G<u32>(0x2ecb04) + 0xb15f);
    r2 = 0;
    r1 = r5;
    r0 = t22;
    r3 = 0;
    r14 = 0;
    if (t22 != 0) {
        t24 = (u32)sub_1EF1A0(*G<u32>(r9), r5);
        r0 = t24;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t26 = (u32)sub_1DD3CC(*G<u32>(r9), r5, r7, r8);
        r0 = t26;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x17253c: machine-generated draft
GFUNC(0x17253c, u32, sub_17253C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_17257c{};
    t1 = *G<u16>(r0 + 0xd88);
    r2 = r0 + 0xd08;
    r3 = t1;
    r0 = 0;
    if ((s32)t1 <= (s32)0) goto L_172578;
L_172554:
    t2 = *G<u32>(r2 + (r0 << 2));
    r12 = t2;
    if (t2 != r1) goto L_17257c;
    *G<u16>(r2 + 0x80) = (u32)(u16)(r3 - 1);
    if ((s32)(u32)(u16)(r3 - 1) > (s32)r0) { t3 = *G<u32>(r2 + ((u32)(u16)(r3 - 1) << 2)); }
    if ((s32)(u32)(u16)(r3 - 1) > (s32)r0) { *G<u32>(r2 + (r0 << 2)) = (((s32)(u32)(u16)(r3 - 1) > (s32)r0) ? t3 : (u32)(u16)(r3 - 1)); }
    r1 = (((s32)(u32)(u16)(r3 - 1) > (s32)r0) ? t3 : (u32)(u16)(r3 - 1));
L_172578:
    return r0;
L_17257c:
    cnd_17257c = (s32)r3 > (s32)(r0 + 1);
    r0 = r0 + 1;
    if (cnd_17257c) goto L_172554;
    return r0;
}

// 0x17258c: machine-generated draft
// not decompiled yet: sub_1EE12C
GFUNC(0x17258c, u32, sub_17258C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{};
    bool cnd_1725c8{};
    t1 = *G<u32>(r0 + 0xd04);
    t2 = ((t1 > 0) ? (((t1 > 0) ? (r0 + 0xc00) : r6) + 0x84) : ((t1 > 0) ? (r0 + 0xc00) : r6));
    r5 = r0;
    r4 = 0;
    r6 = t2;
    r0 = t1;
    if (t1 > 0) {
    L_1725ac:
        t3 = *G<u32>(r6 + (r4 << 2));
        r0 = t3;
        if (t3 != 0) {
            t5 = *G<u16>(*G<u32>(r0 + 0x10) + 4);
            if ((t5 & 1) != 0) { t6 = (u32)sub_1EE12C(r0, 0, r2, r3, 0.0f, f1, 0, 0, f2, f3); }
            r1 = t5;
            r0 = (((t5 & 1) != 0) ? t6 : r0);
        }
        t7 = *G<u32>(r5 + 0xd04);
        cnd_1725c8 = t7 > (r4 + 1);
        r0 = t7;
        r4 = r4 + 1;
        if (cnd_1725c8) goto L_1725ac;
    }
    return r0;
}

// 0x173184: machine-generated draft
// not decompiled yet: sub_1E7FCC, sub_1ED66C
GFUNC(0x173184, u32, sub_173184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t15{}, t16{}, t17{}, t18{}, t21{}, t3{}, t4{}, t5{}, t8{};
    float t13{}, t19{};
    bool cnd_173270{}, cnd_1732a4{}, cnd_1732bc{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 0xd04);
    r5 = 0;
    r7 = r0;
    r4 = 0;
    r10 = 0x2ef478;
    r8 = t1;
    if ((s32)t1 > (s32)0) {
        r11 = 0x3727c5ac;
        f16 = 57.2957763671875f;
        r9 = r7 + 0xc84;
    L_1731bc:
        t3 = *G<u16>(*G<u32>((r7 + (r4 << 2)) + 0xc84) + 4);
        r0 = t3;
        if (t3 == 9) {
            t4 = *G<u32>(r9 + (r4 << 2));
            t5 = *G<u32>(t4 + 0x7c);
            r6 = t4;
            r0 = t5;
            if ((s32)t5 > (s32)r11) {
                t8 = vcall(r6, 7, *G<u32>(*G<u32>(r6) + 0x1c), r2, r3);
                *G<u8>(fr + 8) = t8;
                HAND(Table_WriteBytes(*G<u32>(r10), 0x36, r5, fr + 8));
                t10 = *G<u32>(r6 + 0x10);
                *G<u16>(fr + 0) = ftos(*G<float>(t10 + 0x14));
                *G<u16>(fr + 2) = ftos(*G<float>(t10 + 0x18));
                t13 = *G<float>(t10 + 0x1c);
                *G<u16>(fr + 4) = ftos(t13);
                t15 = (u32)sub_1E7FCC(*G<u32>(r10), 0x37, r5, fr + 0);
                t16 = *G<u32>(r6 + 0x10);
                t17 = *G<u32>(t16 + 0x10);
                r0 = t17;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = u2f(ftos(t13));
                r6 = t16;
                if ((t17 & 8) != 0) {
                    t18 = (u32)sub_1ED66C(r6 + 0x30, r6 + 0x20);
                    r1 = 0;
                    r0 = t18;
                    r2 = 0;
                    r14 = 0;
                }
                t19 = *G<float>(r6 + 0x34);
                *G<u16>(fr + 0xc) = ftos((t19 * f16));
                t21 = (u32)sub_1E7FCC(*G<u32>(r10), 0x38, r5, fr + 0xc);
                cnd_173270 = (s32)(r5 + 1) >= (s32)0x18;
                f0 = u2f(ftos((t19 * f16)));
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t21;
                r14 = 0;
                r5 = r5 + 1;
                if (cnd_173270) goto L_1732e0;
            }
        }
        cnd_1732a4 = (s32)(r4 + 1) < (s32)r8;
        r4 = r4 + 1;
        if (cnd_1732a4) goto L_1731bc;
        if ((s32)r5 >= (s32)0x18) goto L_1732e0;
    }
    r4 = 0;
L_1732bc:
    *G<u8>(fr + 0) = r4;
    HAND(Table_WriteBytes(*G<u32>(r10), 0x36, r5, fr + 0));
    cnd_1732bc = (s32)(r5 + 1) < (s32)0x18;
    r0 = 0;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_1732bc) goto L_1732bc;
L_1732e0:
    return r0;
}

// 0x173568: machine-generated draft
GFUNC(0x173568, u32, sub_173568, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>((r0 + (r1 << 2)) + 0xc84);
}

// 0x1747d4: machine-generated draft
// not decompiled yet: sub_174AC8, sub_1DD2D8, sub_1DD3CC, sub_1DD478, sub_1DD608, sub_1DD9F4, sub_1E2740, sub_1E4EEC, sub_1F30B0, sub_1F3C04
GFUNC(0x1747d4, u32, sub_1747D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t2{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t30{}, t31{}, t32{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t41{}, t43{}, t45{}, t46{}, t47{}, t48{}, t5{}, t52{}, t53{}, t54{}, t56{}, t58{}, t59{}, t6{}, t8{}, t9{};
    float t44{}, t49{}, t50{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 32) = r0;
    *G<u32>(fr + 36) = r1;
    *G<u32>(fr + 40) = r2;
    t1 = *G<u32>(0x2ec8d0);
    t2 = *G<u8>(fr + 0x28);
    t4 = *G<u32>(*G<u32>(t1 + 0x3a0));
    if (t4 > t2) { *G<u32>(t1 + 0x3a8) = t2; }
    if (t4 > t2) { *G<u8>(t1 + 0x3b0) = 1; }
    t5 = (u32)HAND(Cursor_ElementAddr(t1 + 0x39c, ((t4 <= t2) ? 0xffffffff : t2)));
    *G<u32>(t1 + 0x3ac) = t5;
    t6 = *G<u8>(t5 + 0x29);
    r7 = r0;
    r6 = r1;
    r9 = 0x2ec8d0;
    r8 = 1;
    r5 = t1 + 0x39c;
    r2 = 0;
    r14 = 0;
    r4 = t5;
    r0 = t5;
    r1 = t6;
    if (t6 != 0) {
        t8 = (u32)sub_1DD2D8(0, r1, *G<u32>(r4 + 0x18));
        r2 = 0;
        r0 = t8;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) goto L_17487c;
    }
    t9 = *G<u8>(r4 + 0x28);
    r1 = t9;
    if (t9 != 0) {
        t11 = (u32)sub_1DD2D8(0, r1, *G<u32>(r4 + 0x14));
        r2 = 0;
        r0 = t11;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t11 == 0) goto L_174880;
    }
    t12 = *G<u32>(r4 + 0x1c);
    r0 = t12 & 7;
    if ((t12 & 7) == 0) goto L_174890;
    if (r0 == 1) goto L_174908;
L_17487c:
    r0 = 0;
L_174880:
    return r0;
L_174890:
    t13 = *G<u32>(r9);
    t14 = *G<u8>(r4 + 0x2c);
    t16 = *G<u32>(*G<u32>(t13 + 0x42c));
    if (t16 > t14) { *G<u32>(t13 + 0x434) = t14; }
    if (t16 > t14) { *G<u8>(t13 + 0x43c) = r8; }
    t17 = (u32)HAND(Cursor_ElementAddr(t13 + 0x428, ((t16 <= t14) ? 0xffffffff : t14)));
    *G<u32>(t13 + 0x438) = t17;
    *G<u32>(fr + 8) = *G<u32>(r6);
    *G<u32>(fr + 0xc) = *G<u32>(r6 + 4);
    *G<u32>(fr + 0x10) = *G<u32>(r6 + 8);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = fr + 0x28;
    t21 = (u32)sub_174AC8(r7, t17, r4, fr + 8, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
    r0 = t21;
    r1 = 0;
    r5 = t13 + 0x428;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    goto L_174880;
L_174908:
    t22 = *G<u32>(r9);
    t23 = *G<u8>(r4 + 0x2c);
    t25 = *G<u32>(*G<u32>(t22 + 0x49c));
    if (t25 > t23) { *G<u32>(t22 + 0x4a4) = t23; }
    if (t25 > t23) { *G<u8>(t22 + 0x4ac) = r8; }
    t26 = (u32)HAND(Cursor_ElementAddr(t22 + 0x498, ((t25 <= t23) ? 0xffffffff : t23)));
    *G<u32>(t22 + 0x4a8) = t26;
    t27 = *G<u32>(0x2ef478);
    t28 = *G<u8>(r4 + 0x2c);
    t30 = (u32)sub_1E4EEC(t28, 0x15, *G<u8>(t27 + 0x3fd));
    *G<u8>(t30 + 0x68) = r8;
    t31 = *G<u32>(t30);
    t32 = *G<u8>(fr + 0x28);
    t34 = vcallx(t30, 6, t32, *G<u32>(t31 + 0x18), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    t35 = (u32)sub_1F3C04(t30, r6);
    *G<u16>(t30 + 0x56) = *G<u16>(r4 + 0x26);
    t37 = *G<u8>(r4 + 0x2a);
    r0 = t35;
    r1 = t37;
    r5 = t30;
    r2 = 0;
    r14 = 0;
    r7 = t26;
    r3 = 0;
    if (t37 != 0) {
        t38 = (u32)sub_1F30B0(r5, r1, 0, r3, 1.0f, 0.0f, 0, 0, f2, f3);
        t39 = xr.r1;
        r2 = 0;
        r0 = t38;
        r1 = t39;
        r3 = 0;
        r14 = 0;
    }
    t41 = (u32)sub_1F3C04(*G<u32>(r5 + 0x94), r6);
    *G<u32>(r5 + 0xc) = *G<u32>(r5 + 0xc) | 0x80;
    *G<u8>(r5 + 0x86) = r8;
    t43 = *G<u16>(r7 + 0x24);
    t44 = *G<float>(r7 + 0xc);
    t45 = (u32)HAND(Game_Alloc_B(0x44));
    r0 = t45;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = (float)t43;
    f1 = t44;
    f16 = (((s32)f2u(((float)t43 * t44)) > (s32)0x43700000) ? 240.0f : ((float)t43 * t44));
    r4 = ((t45 == 0) ? 0 : r4);
    if (t45 != 0) {
        t46 = (u32)sub_1DD9F4(r0);
        r1 = 0;
        r14 = 0;
        r0 = t46;
        r4 = t46;
    }
    t47 = (u32)sub_1DD478(r4, r6, 0, 0, f16, 200.0f);
    t48 = (u32)sub_1DD608(r5, r4);
    t49 = *G<float>(r6 + 8);
    t50 = *G<float>(r6);
    t52 = (u32)sub_1E2740(*G<u32>(0x2ef720), fr + 0, fr + 4, 0, t50, t49);
    r2 = 0;
    r1 = 0;
    r0 = t52;
    r3 = 0;
    r14 = 0;
    r6 = 0x2ef720;
    if (t52 != 0) {
        t53 = *G<u32>(fr + 0);
        t54 = *G<u32>(fr + 4);
        t56 = (u32)sub_1DD3CC(*G<u32>(r6), r4, t53, t54);
        r2 = 0;
        r3 = 0;
        r0 = t56;
        r1 = 0;
        r14 = 0;
    } else {
        t58 = (u32)sub_1DD3CC(*G<u32>(r6), r4, 0, 0);
        r3 = 0;
        r0 = t58;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    t59 = *G<u16>(r7 + 0x24);
    *G<float>(r5 + 0x60) = (float)t59 + 30.0f;
    r0 = r5;
    f1 = 30.0f;
    f0 = (float)t59 + 30.0f;
    goto L_174880;
}

// 0x174ac8: machine-generated draft
// not decompiled yet: sub_16E728, sub_1DD3CC, sub_1DD478, sub_1DD608, sub_1DD9F4, sub_1E2740, sub_1E8188, sub_1EF1A0, sub_1F30B0, sub_1F3C04, sub_2035F4, sub_20BDE8, sub_284588
GFUNC(0x174ac8, u32, sub_174AC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t5{}, t50{}, t51{}, t53{}, t54{}, t58{}, t6{}, t60{}, t62{}, t8{};
    float t23{}, t4{}, t55{}, t56{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{};
    bool cnd_174cb4{};
    const Frame fr(88, 8);   // 80 bytes of locals, 2 stack arguments
    *G<u32>(fr + 80) = a4;
    *G<u32>(fr + 84) = a5;
    t1 = *G<u32>(0x2ef478);
    t2 = *G<u32>(fr + 0x54);
    t3 = *G<u32>(fr + 0x50);
    t4 = *G<float>(r1 + 0x14);
    t5 = *G<u8>(t1 + 0x3fd);
    t6 = *G<u32>(r1);
    t8 = (u32)sub_16E728(t6, *G<u32>(r1 + 4), t5, 0, t4, f1, 0, 0, f2, f3);
    r6 = r2;
    r7 = r1;
    r8 = r3;
    r11 = r0;
    r9 = 0x2ef478;
    r4 = t2;
    r10 = t3;
    r14 = 0;
    r5 = t8;
    r0 = t8;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    if (t3 != 0) {
        t11 = vcall(r5, 5, r10, *G<u32>(*G<u32>(r5) + 0x14), r3);
        t65 = xr.s3;
        t64 = xr.s2;
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t64;
        f3 = t65;
    } else {
        if (r4 != 0) {
            t12 = *G<u32>(r5);
            t13 = *G<u8>(r4);
            t15 = vcall(r5, 6, t13, *G<u32>(t12 + 0x18), r3);
            t67 = xr.s3;
            t66 = xr.s2;
            r0 = t15;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f2 = t66;
            f3 = t67;
        }
    }
    t16 = (u32)(s32)*G<s16>(r6 + 0x24);
    f17 = 0.0f;
    r0 = t16;
    f19 = 0.01745329238474369f;
    f16 = 0.0f;
    if (t16 != 0) {
        f0 = (float)(s32)r0;
        f16 = (float)(s32)r0 * f19;
    }
    t17 = *G<u32>(r6 + 0x10);
    r0 = t17 << 0x16;
    f18 = 1.0f;
    if ((t17 << 0x16) != 0) {
        t18 = (u32)sub_20BDE8(r5 + 0x70, r8);
        *G<float>(r5 + 0x7c) = (float)((*G<u32>(r6 + 0x10) << 0x16) >> 0x16);
        *G<float>(r5 + 0x80) = 50.0f;
        t21 = *G<u8>(r6 + 0x2a);
        t22 = *G<u8>(r6 + 0x2b);
        *G<u8>(r5 + 0x86) = t21;
        *G<u8>(r5 + 0x87) = t22;
        *G<float>(r5 + 0x88) = 80.0f;
        t23 = subf_1F6DA8();
        *G<float>(r5 + 0x8c) = f18 + t23 * 2.0f;
        *G<float>(fr + 0) = f17;
        *G<float>(fr + 4) = f16;
        *G<float>(fr + 8) = f17;
        t24 = (u32)sub_2035F4(r5, fr + 0);
        r1 = 0;
        r4 = r5 + 0x6c;
        r0 = t24;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
    t25 = *G<u8>(r11 + 2);
    r0 = t25;
    if ((t25 & 3) != 0) {
        t26 = *G<u32>(r5 + 0x7c);
        r0 = t26;
        r1 = 0x3727c5ac;
        r4 = (((s32)t26 > (s32)0x3727c5ac) ? 0 : r4);
        if ((s32)t26 > (s32)0x3727c5ac) {
        L_174c10:
            HAND(Table_ReadBytes(*G<u32>(r9), 0x36, r4, fr + 8));
            t30 = vcallx(r5, 7, *G<u32>(*G<u32>(r5) + 0x1c), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t69 = xr.s3;
            t68 = xr.s2;
            t31 = *G<u8>(fr + 8);
            r0 = t30;
            r3 = 0;
            r2 = 0;
            r1 = t31;
            r14 = 0;
            f2 = t68;
            f3 = t69;
            if (t30 == t31) {
                if ((r1 & 0xff) == 0) goto L_174cc0;
                t33 = (u32)sub_1E8188(*G<u32>(r9), 0x37, r4, fr + 0);
                t34 = (u32)(s32)*G<s16>(fr + 0);
                t35 = (u32)(s32)*G<s16>(fr + 2);
                t36 = (u32)(s32)*G<s16>(fr + 4);
                *G<float>(r8) = (float)(s32)t34;
                *G<float>(r8 + 4) = (float)(s32)t35;
                *G<float>(r8 + 8) = (float)(s32)t36;
                t38 = (u32)sub_1E8188(*G<u32>(r9), 0x38, r4, fr + 0xc);
                t39 = (u32)(s32)*G<s16>(fr + 0xc);
                r0 = t39;
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r14 = 0;
                f2 = (float)(s32)t34;
                f1 = (float)(s32)t35;
                f0 = (float)(s32)t39;
                f16 = (float)(s32)t39 * f19;
            } else {
                cnd_174cb4 = (s32)(r4 + 1) < (s32)0x18;
                r4 = r4 + 1;
                if (cnd_174cb4) goto L_174c10;
            }
        }
    }
L_174cc0:
    t40 = (u32)sub_284588(r5, r8);
    r1 = 0;
    r0 = t40;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (f16 != f17) {
        *G<float>(fr + 0) = f17;
        *G<float>(fr + 4) = f16;
        *G<float>(fr + 8) = f17;
        t41 = (u32)sub_2035F4(r5, fr + 0);
        r2 = 0;
        r1 = 0;
        r0 = t41;
        r3 = 0;
        r14 = 0;
    }
    t42 = *G<u16>(r6 + 0x26);
    *G<u16>(r5 + 0x56) = t42;
    t43 = *G<u8>(r6 + 0x2a);
    r0 = t42;
    r1 = t43;
    if (t43 != 0) {
        t44 = (u32)sub_1F30B0(r5, r1, 0, r3, f18, f17, 0, 0, f2, f3);
        t45 = xr.r1;
        r2 = 0;
        r0 = t44;
        r1 = t45;
        r3 = 0;
        r14 = 0;
    }
    t47 = (u32)sub_1F3C04(*G<u32>(r5 + 0x64), r8);
    t48 = *G<u32>(r5 + 0x64);
    *G<u32>(t48 + 0xc) = *G<u32>(t48 + 0xc) | 0x80;
    t50 = (u32)HAND(Game_Alloc_B(0x44));
    r0 = t50;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t50 == 0) ? 0 : r4);
    if (t50 != 0) {
        t51 = (u32)sub_1DD9F4(r0);
        r1 = 0;
        r14 = 0;
        r0 = t51;
        r4 = t51;
    }
    t53 = (u32)sub_1DD478(r4, r8, 0, 0, *G<float>(r7 + 8), 200.0f);
    t54 = (u32)sub_1DD608(r5, r4);
    t55 = *G<float>(r8 + 8);
    t56 = *G<float>(r8);
    t58 = (u32)sub_1E2740(*G<u32>(0x2ef720), fr + 0x10, fr + 0x14, 0, t56, t55);
    r2 = 0;
    r1 = 0;
    r0 = t58;
    r3 = 0;
    r14 = 0;
    r6 = 0x2ef720;
    if (t58 != 0) {
        t60 = (u32)sub_1EF1A0(*G<u32>(r6), r4);
        r0 = t60;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t62 = (u32)sub_1DD3CC(*G<u32>(r6), r4, 0, 0);
        r3 = 0;
        r0 = t62;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    *G<float>(r5 + 0x60) = *G<float>(r7 + 8) + 30.0f;
    return r5;
}

// 0x174eb8: machine-generated draft
GFUNC(0x174eb8, u32, sub_174EB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r12{};
    float f6{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    float sv_174f38_f0{}, t10{}, t11{}, t12{}, t13{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_174f38{}, cnd_174f5c{};
    t1 = *G<u32>(r0 + 0xc6c);
    t2 = ((t1 > 0) ? (((t1 > 0) ? (r0 + 0x800) : r4) + 0x36c) : ((t1 > 0) ? (r0 + 0x800) : r4));
    r12 = t1;
    r2 = 0;
    f5 = ((t1 > 0) ? 0.0f : f5);
    r4 = t2;
    if (t1 > 0) {
    L_174ed8:
        t3 = *G<u32>(r4 + (r2 << 2));
        t4 = *G<u32>(t3 + 0x10);
        t5 = *G<u16>(t4 + 4);
        r0 = t3;
        r3 = t4;
        r5 = t5;
        if ((t5 & 1) != 0) {
            t6 = *G<float>(r3 + 0x14);
            t7 = *G<float>(r1);
            t8 = *G<float>(r3 + 0x1c);
            t9 = *G<float>(r1 + 8);
            t10 = *G<float>(r0 + 0x60);
            f3 = fabsf((t8 - t9));
            f0 = t7;
            f6 = t8;
            f1 = t9;
            f4 = fabsf((t6 - t7));
            f2 = t10;
            if (t10 > fabsf((t6 - t7))) {
                if (f3 < f2) goto L_174f6c;
            }
            t11 = *G<float>(r0 + 0x70);
            f2 = t11;
            if (!(t11 < f5)) {
                t12 = *G<float>(r0 + 0x68);
                t13 = *G<float>(r0 + 0x6c);
                cnd_174f38 = f2 > (((t12 - f0) * (t12 - f0)) + (t13 - f1) * (t13 - f1));
                r3 = r0 + 0x68;
                f3 = t12 - f0;
                f4 = t13;
                sv_174f38_f0 = t13 - f1;
                f1 = ((t12 - f0) * (t12 - f0)) + (t13 - f1) * (t13 - f1);
                f0 = sv_174f38_f0;
                if (cnd_174f38) goto L_174f6c;
            }
        }
        cnd_174f5c = r12 > (r2 + 1);
        r2 = r2 + 1;
        if (cnd_174f5c) goto L_174ed8;
    }
    r0 = 0;
L_174f6c:
    return r0;
}

// 0x175004: machine-generated draft
// not decompiled yet: sub_18666C
GFUNC(0x175004, u32, sub_175004, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 1) = 0;
    *G<u8>(r0 + 2) = *G<u8>(r0 + 2) & 0xfffffff8;
    *G<u8>(r0 + 3) = 0x46;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 0x84c) = 0;
    *G<u32>(r0 + 0xad0) = 0;
    *G<u32>(r0 + 0xb54) = 0;
    *G<u32>(r0 + 0xb68) = 0;
    *G<u32>(r0 + 0xc6c) = 0;
    *G<u32>(r0 + 0xc80) = 0;
    *G<u32>(r0 + 0xd04) = 0;
    *G<u16>(0xd88 + r0) = 0;
    *G<u32>(r0 + 0xd8c) = 0;
    *G<u32>(r0 + 0xd90) = 0;
    *G<u32>(r0 + 0xd94) = 0;
    t2 = (u32)sub_18666C(r0 + 0xd98);
    return t2 - 0xd98;
}

// 0x175074: machine-generated draft
GFUNC(0x175074, u32, sub_175074, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1766d4: machine-generated draft
// not decompiled yet: sub_20CCA8, sub_20CDCC
GFUNC(0x1766d4, u32, sub_1766D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u8>(r0 + 5);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        *G<u32>(r4 + 0x1c) = 0;
        *G<u32>(r4 + 0x20) = 0;
        *G<u32>(r4 + 0x14) = 0;
        *G<u32>(r4 + 0x18) = 0;
        t2 = (u32)sub_20CDCC(r4 + 0x10, r1, 1, 0, f0, f1);
        t3 = xr.r1;
        r5 = 0;
        r2 = 0;
        r0 = (((s32)(t2 & 0x80000000) < (s32)0) ? 0 : (t2 & 0x80000000));
        r1 = t3;
        r3 = 0;
        r14 = 0;
        if ((s32)(t2 & 0x80000000) < (s32)0) goto L_176734;
        t4 = *G<u32>(r4 + 0x10);
        r0 = t4;
        r1 = t4 & 0xfffffffe;
        if ((t4 & 0xfffffffe) != 0) {
            t5 = (u32)sub_20CCA8(r0 & 0xfffffffe, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0x10) = r5;
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    r0 = 1;
L_176734:
    return r0;
}

// 0x1768d4: machine-generated draft
// not decompiled yet: sub_1DBE18
GFUNC(0x1768d4, u32, sub_1768D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r14{};
    u32 t1{}, t3{};
    t1 = *G<u8>(r0 + 1);
    r1 = t1;
    if (t1 != 0) {
        *G<u8>(r0 + 1) = 0;
        t3 = (u32)sub_1DBE18(*G<u32>(0x2efa90), 0, 0, 0, f0, f1);
        r1 = 0;
        r0 = (((s32)(t3 & 0x80000000) < (s32)0) ? 0 : (t3 & 0x80000000));
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)(t3 & 0x80000000) < (s32)0) goto L_17690c;
    }
    r0 = 1;
L_17690c:
    return r0;
}

// 0x176a9c: machine-generated draft
// not decompiled yet: sub_2054A8
GFUNC(0x176a9c, u32, sub_176A9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0xb00);
    r4 = r0 + 0xa60;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        if (t2 != 0) { t3 = (u32)sub_2054A8(t2, ((t2 != 0) ? 0 : r1)); }
        if (t2 != 0) { t4 = xr.r1; }
        *G<u32>(r4 + 0xa0) = r5;
        r0 = ((t2 != 0) ? t3 : t2);
        r1 = ((t2 != 0) ? t4 : ((t2 != 0) ? 0 : r1));
    }
    *G<u32>(r4 + 0xa4) = r5;
    *G<u8>(r4 + 0x12d) = r5;
    return r0;
}

// 0x176bc4: machine-generated draft
// not decompiled yet: sub_1DBCAC
GFUNC(0x176bc4, u32, sub_176BC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0xb38);
    r0 = r0 + 0xa60;
    r1 = t1;
    if ((s32)t1 > (s32)0) {
        *G<u32>(r0 + 0xd8) = r1 - 1;
        t2 = *G<u32>((r0 + ((r1 - 1) << 2)) + 0xb0);
        r1 = t2;
        if (t2 != 0) {
            return sub_1DBCAC(r0, r1);
        }
    }
    return r0;
}

// 0x17702c: machine-generated draft
GFUNC(0x17702c, u32, sub_17702C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x5c) = 0.0f;
    *G<float>(r0 + 0x60) = 10000.0f;
    return r0;
}

// 0x177048: machine-generated draft
GFUNC(0x177048, u32, sub_177048, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0xc) = 0xffffffff;
    *G<u8>(r0 + 0x1c) = 0;
    *G<u8>(r0 + 0x3bc) = 0;
    *G<u32>(r0 + 0x3c0) = 0;
    *G<u32>(r0 + 0x3c4) = 0;
    *G<u32>(r0 + 0x3c8) = 0;
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 0x3d4) = 0;
    return r0 + 0x3d4;
}

// 0x177074: machine-generated draft
// not decompiled yet: sub_205664
GFUNC(0x177074, u32, sub_177074, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t4{}, t7{}, t8{}, t9{};
    float t5{}, t6{};
    bool cnd_177134{}, cnd_177170{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x1c);
    r4 = r0;
    r7 = r1;
    r5 = r2;
    r0 = t1;
    if (t1 == 0) {
        if (r5 != 0) {
            *G<float>(r4 + 0x384) = 0.0f;
            *G<u32>(r4 + 0x20) = r5;
            *G<u32>(r4 + 0x388) = *G<u32>(*G<u32>(r5 + 4) + 0x2c);
            t4 = (u32)sub_205664(fr + 0, r5, 1);
            t5 = *G<float>(fr + 0);
            t6 = *G<float>(fr + 4);
            *G<u16>(r4 + 0x37c) = (u32)(u16)ftos((t5 + 160.0f)) | (ftos((120.0f - t6)) << 0x10);
            *G<u16>(r4 + 0x37e) = (u32)((s32)((u32)(u16)ftos((t5 + 160.0f)) | (ftos((120.0f - t6)) << 0x10)) >> 0x10);
            t7 = *G<u32>(r4 + 0x378);
            r6 = r4 + 0x37c;
            f0 = u2f(ftos((t5 + 160.0f)));
            r1 = (((s32)t7 <= (s32)0) ? 0 : ftos((120.0f - t6)));
            r0 = (u32)(u16)ftos((t5 + 160.0f)) | (ftos((120.0f - t6)) << 0x10);
            r2 = t7;
            r3 = (u32)((s32)((u32)(u16)ftos((t5 + 160.0f)) | (ftos((120.0f - t6)) << 0x10)) >> 0x10);
            r14 = 0;
            f1 = u2f(ftos((120.0f - t6)));
            f2 = t5 + 160.0f;
            f3 = 160.0f;
            if ((s32)t7 > (s32)0) {
                r1 = r2 & 1;
                r0 = 0;
                if ((s32)(r2 & 1) > (s32)0) {
                L_177124:
                    t8 = *G<u32>((r4 + (r0 << 2)) + 0x24);
                    r12 = t8;
                    if (t8 == r5) goto L_177180;
                    cnd_177134 = (s32)r1 > (s32)(r0 + 1);
                    r0 = r0 + 1;
                    if (cnd_177134) goto L_177124;
                }
            }
            r0 = r1;
            if ((s32)r1 < (s32)r2) {
            L_17714c:
                t9 = *G<u32>((r4 + (r0 << 2)) + 0x24);
                r12 = r4 + (r0 << 2);
                r1 = t9;
                if (t9 == r5) goto L_177180;
                t10 = *G<u32>(r12 + 0x28);
                r1 = t10;
                if (t10 == r5) {
                    r0 = r0 + 1;
                    goto L_177180;
                }
                cnd_177170 = (s32)r2 > (s32)(r0 + 2);
                r0 = r0 + 2;
                if (cnd_177170) goto L_17714c;
            }
            r0 = 0xffffffff;
        L_177180:
            *G<u32>(r4 + 0x380) = r0;
            t11 = *G<u16>(0x37c + r4);
            *G<u16>(r4 + 0x18) = t11 + 3;
            *G<u16>(r4 + 0x1a) = r3 - 3;
            *G<u32>(r4 + 0xc) = r7;
            *G<u8>(r4 + 0x1c) = 1;
            *G<u8>(r4 + 0x3bc) = 1;
            r1 = t11 + 3;
            r0 = r3 - 3;
            r2 = 1;
        }
    }
    return r0;
}

// 0x1772a0: machine-generated draft
// not decompiled yet: sub_16EC5C
GFUNC(0x1772a0, u32, sub_1772A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_16EC5C(r0, r1, r2);
        *G<u32>(r4 + 0x14) = r5;
        *G<u8>(r4 + 0x1c) = 3;
        r0 = 3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1776f8: machine-generated draft
// not decompiled yet: sub_2093DC
GFUNC(0x1776f8, u32, sub_1776F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{};
    t1 = *G<u8>(r0 + 0x1c);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2093DC(*G<u32>(0x2ef780), r4 + 8);
        *G<u32>(r4 + 0xc) = r5;
        *G<u8>(r4 + 0x1c) = 1;
        *G<u8>(r4 + 0x3bc) = 0;
        r0 = 0;
        r1 = 1;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x177a1c: machine-generated draft
GFUNC(0x177a1c, u32, sub_177A1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r8{}, r9{}, r12{};
    float f1{}, f2{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t9{};
    float t7{}, t8{};
    bool cnd_177aa0{};
    *G<u32>(r3) = 0xffffffff;
    t1 = *G<u32>(r0 + 0x378);
    r4 = 0;
    r5 = t1;
    f2 = 102400.0f;
    if ((s32)t1 > (s32)0) {
    L_177a3c:
        t2 = *G<u8>((r0 + r4) + 0x344);
        r5 = t2;
        if (t2 != 0) {
            t3 = *G<u16>(r1);
            t4 = *G<u16>((r0 + (r4 << 2)) + 0xec);
            t5 = *G<u16>(r1 + 2);
            t6 = *G<u16>((r0 + (r4 << 2)) + 0xee);
            t7 = (float)(s32)(u32)(s32)(s16)((u32)(u16)(t4 - t3) | ((t6 - t5) << 0x10)) * (float)(s32)(u32)(s32)(s16)((u32)(u16)(t4 - t3) | ((t6 - t5) << 0x10));
            t8 = t7 + (float)(s32)(u32)((s32)((u32)(u16)(t4 - t3) | ((t6 - t5) << 0x10)) >> 0x10) * (float)(s32)(u32)((s32)((u32)(u16)(t4 - t3) | ((t6 - t5) << 0x10)) >> 0x10);
            if (f2 > t8) { *G<u32>(r3) = r4; }
            r5 = (u32)(s32)(s16)((u32)(u16)(t4 - t3) | ((t6 - t5) << 0x10));
            r8 = t3;
            r9 = t4;
            r6 = (u32)((s32)((u32)(u16)(t4 - t3) | ((t6 - t5) << 0x10)) >> 0x10);
            r12 = (u32)(u16)(t4 - t3) | ((t6 - t5) << 0x10);
            f0 = t8;
            f1 = (float)(s32)(u32)((s32)((u32)(u16)(t4 - t3) | ((t6 - t5) << 0x10)) >> 0x10);
            f2 = fselect((f2 > t8), t8, f2);
        }
        t9 = *G<u32>(r0 + 0x378);
        cnd_177aa0 = (s32)t9 > (s32)(r4 + 1);
        r5 = t9;
        r4 = r4 + 1;
        if (cnd_177aa0) goto L_177a3c;
        t10 = *G<u32>(r3);
        r1 = t10;
        if ((s32)t10 >= (s32)0) {
            *G<u16>(r2) = *G<u16>((r0 + (r1 << 2)) + 0xec);
            *G<u16>(r2 + 2) = *G<u16>((r0 + (r1 << 2)) + 0xee);
            return 1;
        }
    }
    return 0;
}

// 0x177d74: machine-generated draft
// not decompiled yet: sub_177A1C
GFUNC(0x177d74, u32, sub_177D74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{};
    const Frame fr(12);   // 12 bytes of locals
    t1 = (u32)sub_177A1C(r0, r0 + 0x37c, fr + 0, r0 + 0x380);
    r4 = r0;
    r3 = r0 + 0x380;
    r2 = fr + 0;
    r1 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        *G<u16>(r4 + 0x37c) = *G<u16>(fr + 0);
        t3 = *G<u16>(fr + 2);
        *G<u16>(r4 + 0x37e) = t3;
        *G<u32>(r4 + 0x390) = 0;
        r1 = t3;
        r0 = 0;
    }
    return r0;
}

// 0x177db4: machine-generated draft
// not decompiled yet: sub_1FCA5C
GFUNC(0x177db4, u32, sub_177DB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t2{}, t5{}, t6{}, t7{}, t8{};
    float t10{}, t3{}, t4{}, t9{};
    bool cnd_177f34{}, cnd_177f40{};
    const Frame fr(112, 8);   // 104 bytes of locals, 2 stack arguments
    *G<u32>(fr + 104) = a4;
    *G<u32>(fr + 108) = a5;
    *G<u32>(fr + 52) = r0;
    *G<u32>(fr + 56) = r1;
    *G<u32>(fr + 60) = r2;
    *G<u32>(fr + 64) = r3;
    *G<float>(fr + 44) = f0;
    *G<float>(fr + 48) = f1;
    t1 = *G<u32>(fr + 0x68);
    t2 = *G<u32>(fr + 0x6c);
    r6 = r3;
    r7 = r0;
    f19 = f0;
    r10 = t1;
    r8 = t2;
    r0 = ((((s32)r3 <= (s32)0) || ((s32)t1 <= (s32)0)) ? 0xffffffff : r0);
    if (!(((s32)r3 <= (s32)0) || ((s32)t1 <= (s32)0))) {
        t3 = *G<float>(r2);
        t4 = *G<float>(r2 + 4);
        t5 = *G<u32>(r7 + 0x378);
        r1 = r6 - 1;
        f5 = (float)(s32)r10;
        f0 = ((t3 - f19 * (float)(s32)(r6 - 1)) / (float)(s32)r6) - t3;
        f1 = ((t4 - f19 * (float)(s32)(r10 - 1)) / (float)(s32)r10) - t4;
        r0 = r10 - 1;
        f6 = (float)(s32)(r10 - 1);
        f3 = t3 - f19 * (float)(s32)(r6 - 1);
        f4 = t4 - f19 * (float)(s32)(r10 - 1);
        f8 = (float)(s32)(r6 - 1);
        f2 = 0.5f;
        r11 = t5;
        f7 = (float)(s32)r6;
        f21 = 0.0f;
        f22 = 160.0f;
        f23 = 120.0f;
        r5 = 0;
        r9 = r7 + 0x344;
        f16 = (t3 - f19 * (float)(s32)(r6 - 1)) / (float)(s32)r6;
        f17 = (t4 - f19 * (float)(s32)(r10 - 1)) / (float)(s32)r10;
        f18 = (((t3 - f19 * (float)(s32)(r6 - 1)) / (float)(s32)r6) - t3) * 0.5f;
        f20 = (((t4 - f19 * (float)(s32)(r10 - 1)) / (float)(s32)r10) - t4) * 0.5f;
    L_177e54:
        r4 = 0;
        if ((s32)r6 > (s32)0) {
        L_177e60:
            *G<float>(fr + 8) = f21;
            *G<float>(fr + 0) = (f18 + f16 * (float)(s32)r4) + f19 * (float)(s32)r4;
            *G<float>(fr + 4) = (f20 + f17 * (float)(s32)r5) + f19 * (float)(s32)r5;
            t6 = *G<u32>(fr + 0x38);
            t7 = (u32)sub_1FCA5C(fr + 0, t6, fr + 0);
            t8 = *G<u32>(r7 + 0x378);
            f3 = (float)(s32)r4;
            f5 = (float)(s32)r5;
            f6 = f17;
            f2 = (float)(s32)r4;
            f4 = (float)(s32)r5;
            r2 = t8;
            r0 = 0;
            r1 = t6;
            r14 = 0;
            if ((s32)t8 < (s32)0x32) {
                *G<u32>((r7 + (r2 << 2)) + 0x24) = r0;
                t9 = *G<float>(fr + 0);
                t10 = *G<float>(fr + 4);
                t11 = *G<u32>(r7 + 0x378);
                *G<u16>((r7 + (t11 << 2)) + 0xec) = (u32)(u16)ftos((t9 + f22)) | (ftos((f23 - t10)) << 0x10);
                *G<u16>((r7 + (t11 << 2)) + 0xee) = (u32)((s32)((u32)(u16)ftos((t9 + f22)) | (ftos((f23 - t10)) << 0x10)) >> 0x10);
                t12 = *G<u32>(r7 + 0x378);
                *G<float>((r7 + (t12 << 3)) + 0x1b4) = f16;
                *G<float>((r7 + (t12 << 3)) + 0x1b8) = f17;
                t13 = *G<u32>(r7 + 0x378);
                *G<u8>(t13 + r9) = r8;
                t14 = *G<u32>(r7 + 0x378);
                *G<u32>(r7 + 0x378) = t14 + 1;
                r2 = t13;
                f1 = u2f(ftos((f23 - t10)));
                f0 = f17;
                r0 = t14 + 1;
                f2 = f23 - t10;
                r3 = (u32)((s32)((u32)(u16)ftos((t9 + f22)) | (ftos((f23 - t10)) << 0x10)) >> 0x10);
            }
            cnd_177f34 = (s32)(r4 + 1) < (s32)r6;
            r4 = r4 + 1;
            if (cnd_177f34) goto L_177e60;
        }
        cnd_177f40 = (s32)(r5 + 1) < (s32)r10;
        r5 = r5 + 1;
        if (cnd_177f40) goto L_177e54;
        r0 = r11;
    }
    return r0;
}

// 0x177f70: machine-generated draft
// not decompiled yet: sub_177A1C, sub_1DB9D0
GFUNC(0x177f70, u32, sub_177F70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    const Frame fr(12);   // 12 bytes of locals
    t1 = (u32)sub_177A1C(r0, r0 + 0x37c, fr + 0, r0 + 0x380);
    r4 = r0;
    r3 = r0 + 0x380;
    r2 = fr + 0;
    r1 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1DB9D0(r4, fr + 0);
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x177fa0: machine-generated draft
// not decompiled yet: sub_20DE98
GFUNC(0x177fa0, u32, sub_177FA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0) = 0;
    *G<u16>(r0 + 4) = 0;
    *G<u16>(r0 + 6) = 0;
    *G<u32>(r0 + 0xc) = 0xffffffff;
    *G<u32>(r0 + 0x14) = 0xffffffff;
    *G<u16>(r0 + 0x18) = 0;
    *G<u16>(r0 + 0x1a) = 0;
    *G<u8>(r0 + 0x1c) = 0;
    *G<u8>(r0 + 0x1d) = 1;
    *G<u32>(r0 + 0x378) = 0;
    *G<u16>(r0 + 0x37c) = 0;
    *G<u16>(r0 + 0x37e) = 0;
    *G<u32>(r0 + 0x380) = 0xffffffff;
    *G<float>(r0 + 0x384) = 0.0f;
    *G<float>(r0 + 0x388) = 0.10000000149011612f;
    *G<u32>(r0 + 0x390) = 0;
    *G<u32>(r0 + 0x38c) = 0x2df0d4;
    *G<float>(r0 + 0x3b0) = 0.0f;
    *G<u16>(r0 + 0x3b4) = 0;
    *G<u16>(r0 + 0x3b6) = 0;
    *G<u16>(r0 + 0x3b8) = 0;
    *G<u16>(r0 + 0x3ba) = 0;
    *G<u8>(r0 + 0x3bc) = 0;
    *G<u32>(r0 + 0x3c0) = 0;
    *G<u32>(r0 + 0x3c4) = 0;
    *G<u32>(r0 + 0x3c8) = 0;
    *G<u32>(r0 + 0x3cc) = 0;
    *G<u32>(r0 + 0x3d4) = 0;
    *G<u32>(r0 + 0x3d8) = 0;
    t1 = (u32)sub_20DE98(r0 + 0x24, 0xc8);
    t2 = (u32)sub_20DE98(r0 + 0xec, 0xc8);
    t3 = (u32)sub_20DE98(r0 + 0x344, 0x32);
    t4 = (u32)sub_20DE98(r0 + 0x1b4, 0x190);
    return r0;
}

// 0x178a94: machine-generated draft
GFUNC(0x178a94, u32, sub_178A94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0xc2) = 0;
    return r0;
}

// 0x178eb0: machine-generated draft
GFUNC(0x178eb0, u32, sub_178EB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x2ef830);
    *G<u32>(t1 + 0xb78) = 0x601;
    return t1;
}

// 0x179b58: machine-generated draft
// not decompiled yet: sub_1790EC, sub_1D9A70, sub_1D9D1C, sub_1D9D28, sub_1DB284, sub_1E4014, sub_1EA31C, sub_1F3F60, sub_276928
GFUNC(0x179b58, u32, sub_179B58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r7{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t17{}, t18{}, t20{}, t21{}, t22{}, t24{}, t26{}, t28{}, t30{}, t32{}, t33{}, t35{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t36{}, t37{}, t38{}, t39{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x90);
    t4 = vcallx(t1, 10, *G<u32>(*G<u32>(t1) + 0x28), r2, r3, f0, f1);
    t39 = xr.s3;
    t38 = xr.s2;
    t37 = xr.s1;
    t36 = xr.s0;
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t36;
    f1 = t37;
    f2 = t38;
    f3 = t39;
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u32>(r4 + 0x90);
        t6 = *G<u32>(t5 + 0x30);
        r0 = t5;
        r5 = ((t6 == 0) ? 0 : 0xffffffff);
        r1 = t6;
        if ((s32)t6 > (s32)0) {
            t7 = *G<u32>(r0 + 0x3c4);
            if ((s32)t7 > (s32)(r1 - 1)) { t8 = *G<u16>((((s32)t7 > (s32)(r1 - 1)) ? (r0 + ((r1 - 1) << 1)) : (r1 - 1)) + 0x44); }
            r2 = t7;
            r5 = (((s32)t7 > (s32)(r1 - 1)) ? t8 : r5);
            r1 = (((s32)t7 > (s32)(r1 - 1)) ? (r0 + ((r1 - 1) << 1)) : (r1 - 1));
        }
        t9 = (u32)sub_1D9D1C(r0);
        r1 = 0;
        r14 = 0;
        r0 = t9;
        r7 = 0x2ef478;
        if ((s32)r5 < (s32)0) {
            t10 = *G<u32>(r4 + 0x30);
            t12 = (u32)sub_1F3F60(*G<u32>(r7), t10);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)t12 >= (s32)0) {
                t14 = (u32)sub_1E4014(0, (u32)(u16)r0);
                t15 = *G<u32>(r4 + 0x30);
                t17 = (u32)sub_1F3F60(*G<u32>(r7), t15);
                r1 = 0;
                r0 = t17;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = t14;
                if ((s32)t17 >= (s32)0) {
                    t18 = *G<u32>(r4 + 0x5c);
                    r0 = t18;
                    if (t18 != r5) {
                        t20 = (u32)sub_1D9D28(*G<u32>(r4 + 0x9c), r5, 0, 0, f0, f1, 0, 0, f2, f3);
                        *G<u32>(r4 + 0x5c) = r5;
                        r0 = t20;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
            }
            return sub_1DB284(r4, 0, 0, r3, f0, f1);
        }
        t21 = (u32)sub_1DB284(r4, 1, 0, r3, f0, f1);
        t22 = *G<u32>(r4 + 0x30);
        t24 = (u32)sub_1F3F60(*G<u32>(r7), t22);
        t26 = (u32)sub_1E4014(0, (u32)(u16)t24);
        *G<u32>(r4 + 0x58) = t26;
        t28 = (u32)sub_1D9A70(*G<u32>(r7), (u32)(u16)t24, r5);
        t30 = (u32)sub_1D9D28(*G<u32>(r4 + 0x9c), r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t32 = (u32)sub_276928(*G<u32>(r7), (u32)(u16)t24, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = 1;
        t33 = *G<u32>(r4 + 0x84);
        t35 = (u32)sub_1EA31C(t33, *G<u32>(r4 + 0x30), 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
        *G<u32>(r4 + 0x34) = r5;
        return sub_1790EC(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    }
    return r0;
}

// 0x179cac: machine-generated draft
// not decompiled yet: sub_179E38, sub_1D9A2C, sub_1DA3C4, sub_1DB760, sub_1E627C, sub_1ED578, sub_1F3F60, sub_1F4708, sub_1F4740
GFUNC(0x179cac, u32, sub_179CAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t25{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t8{};
    bool cnd_179da8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x4f8);
    *G<u32>(r0 + 0x4f8) = t1 - 1;
    r1 = r0 + 0x4f8;
    r7 = r0;
    r0 = t1 - 1;
    if (((s32)(t1 - 1) < 0)) {
        *G<u32>(r7 + 0x4f8) = 0x78;
        t2 = (u32)sub_1F4740();
        t3 = (u32)sub_1E627C(0xc);
        t4 = *G<u16>((0x2d10f4 + (t3 << 2)) + 2);
        t5 = *G<u16>(0x2d10f4 + (t3 << 2));
        t6 = (u32)sub_1E627C(t2);
        t8 = (u32)sub_1F3F60(*G<u32>(0x2ef478), t6);
        t10 = (u32)sub_1ED578(0, (u32)(u16)t8, 0);
        r0 = t10;
        r14 = 0;
        r6 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r4 = t5;
        r8 = t4 & 0xff;
        r9 = 0x2ef478;
        r5 = t6;
        if (t10 != 0) {
            *G<u32>(fr + 0) = 1;
            t11 = (u32)sub_179E38(r7, r5, r4, r8, 0.0f, 0.0f, *G<u32>(fr + 0), 0, f2, f3);
            r0 = t11;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
        }
        r4 = r5;
    L_179d48:
        t13 = (u32)sub_1F3F60(*G<u32>(r9), r4);
        t15 = (u32)sub_1ED578(0, (u32)(u16)t13, 0);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t15 != 0) {
            t17 = (u32)sub_1D9A2C(*G<u32>((r7 + (r4 << 2)) + 0x51c), 1);
            r8 = r7 + (r4 << 2);
            r1 = 0;
            r0 = t17;
            r2 = 0;
            r14 = 0;
            if (t17 != 0) {
                t18 = *G<u32>(r8 + 0x4fc);
                r0 = t18;
                if (t18 == 0) {
                    t19 = (u32)sub_1E627C(2);
                    r0 = t19;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t19 == 0) goto L_179dc0;
                }
            }
        }
        cnd_179da8 = (((s32)(r4 + 1) >= (s32)r6) ? 0 : (r4 + 1)) != r5;
        r4 = (((s32)(r4 + 1) >= (s32)r6) ? 0 : (r4 + 1));
        if (cnd_179da8) goto L_179d48;
    }
    return r0;
L_179dc0:
    t21 = (u32)sub_1F3F60(*G<u32>(r9), r4);
    t23 = (u32)sub_1DA3C4(*G<u32>((r7 + (r4 << 2)) + 0x51c));
    r0 = t23;
    r10 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t21;
    r5 = (r7 + (r4 << 2)) + 0x51c;
    r4 = r7 + (r4 << 2);
    if (t23 != 0) {
        t25 = (u32)sub_1DB760(*G<u32>(r4 + 0x51c), 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t27 = (u32)sub_1F4708(*G<u32>(r5), 0, r10, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(r4 + 0x4fc) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t28 = (u32)sub_1E627C(5);
    *G<u32>(r8 + 0x4fc) = t28 + 0xa;
    return t28 + 0xa;
}

// 0x179e38: machine-generated draft
// not decompiled yet: sub_1D99C0, sub_1D9A2C, sub_1DFEA8, sub_1DFF64, sub_1F30A8, sub_1F3F60
GFUNC(0x179e38, u32, sub_179E38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t3{}, t5{}, t7{}, t9{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(fr + 0x20);
    t3 = (u32)sub_1F3F60(*G<u32>(0x2ef478), r1);
    t5 = (u32)sub_1D9A2C(*G<u32>((r0 + (r1 << 2)) + 0x51c), r2);
    r6 = r2;
    r7 = r0;
    r8 = r1;
    r5 = t1;
    r9 = r3;
    r14 = 0;
    r4 = r0 + (r1 << 2);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t5 == 0) {
        t7 = (u32)sub_1F30A8(*G<u32>(r4 + 0x51c), r6 & 0xff, 0, r3, 1.0f, 0.0f, 0, 0, f2, f3);
        r0 = *G<u32>(r4 + 0x51c);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r5 != 0) {
            t9 = (u32)sub_1DFF64(r0, r5, 0, 0, f0);
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r14 = 0;
        } else {
            t10 = (u32)sub_1DFEA8(r0);
            r0 = t10;
            r1 = 0;
            r14 = 0;
        }
    }
    return sub_1D99C0(r7, r8, r9, 0, 0.0f, f1, 0, 0, f2, f3);
}

// 0x17aba4: machine-generated draft
// not decompiled yet: sub_1A3A88, sub_1D99A0
GFUNC(0x17aba4, u32, sub_17ABA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_17acbc{};
    *G<u32>(r0 + 8) = r1;
    *G<u32>(r0) = 0x2deb00;
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)HAND(Obj_Zero16(r0 + 0xc));
    t2 = (u32)HAND(Obj_Zero16(t1 + 0x10));
    *G<u32>(t2 + 0x18) = 0xffffffff;
    *G<u32>(t2 + 0x10) = 0;
    *G<u32>(t2 + 0x1c) = 0xffffffff;
    *G<u32>(t2 + 0x40) = 0xffffffff;
    *G<float>(t2 + 0x44) = 0.0f;
    *G<u16>(t2 + 0x66) = 0;
    *G<u32>(t2 + 0x68) = 0;
    *G<u32>(t2 + 0x6c) = 0;
    *G<u32>(t2 + 0x70) = 0;
    *G<u32>(t2 + 0x74) = 0;
    *G<u32>(t2 + 0x78) = 0;
    *G<u32>(t2 + 0x7c) = 0;
    *G<u32>(t2 + 0xa0) = 0xffffffff;
    *G<u32>(t2 + 0x80) = 0;
    *G<u8>(t2 + 0xa4) = 0;
    *G<u8>(t2 + 0xa5) = 0;
    *G<u8>(t2 + 0xa6) = 0;
    *G<u8>(t2 + 0xa7) = 0;
    *G<u8>(t2 + 0xa8) = 0;
    *G<u8>(t2 + 0xa9) = 1;
    *G<u8>(t2 + 0xab) = r2;
    *G<u8>(t2 + 0xac) = 0;
    *G<u32>(t2 + 0xb0) = 0;
    *G<u32>(t2 + 0xb8) = 0;
    *G<u32>(t2 + 0xbc) = 0x2dfa9c;
    t3 = (u32)sub_1D99A0(t2 + 0xc4, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<u32>(t3 + 0x418) = 0x168;
    *G<u32>(t3 - 0x7c) = 0;
    *G<u32>(t3 - 0x78) = 0;
    *G<u32>(t3 - 0x74) = 0;
    *G<u32>(t3 - 0x70) = 0;
    *G<u32>(t3 - 0x6c) = 0;
    *G<u32>(t3 - 0x68) = 0;
    *G<u32>(t3 - 0x64) = 0;
    *G<u16>(t3 - 0x60) = 0;
    *G<u32>(t3 - 0x40) = 0;
    *G<u32>(t3 - 0x3c) = 0;
    *G<u32>(t3 - 0x38) = 0;
    *G<u32>(t3 - 0x34) = 0;
    *G<u32>(t3 - 0x30) = 0;
    *G<u32>(t3 - 0x2c) = 0;
    *G<u32>(t3 - 0x28) = 0;
    t4 = (u32)HAND(Game_Alloc_B(0xf0));
    if (t4 != 0) { t5 = (u32)sub_1A3A88(t4, r1); }
    *G<u32>(t3 - 0x10) = ((t4 != 0) ? t5 : t4);
    r5 = r1;
    r7 = 0;
    r4 = t3 - 0xe0;
    r0 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r1 = 8;
L_17acbc:
    *G<u32>((r4 + (r0 << 2)) + 0x51c) = r7;
    *G<u32>((r4 + (r0 << 2)) + 0x4fc) = r7;
    cnd_17acbc = r1 != 1;
    r2 = r4 + (r0 << 2);
    r1 = r1 - 1;
    r0 = r0 + 1;
    if (cnd_17acbc) goto L_17acbc;
    return r4;
}

// 0x17b1d8: machine-generated draft
// not decompiled yet: sub_1D946C, sub_1EAD4C, sub_2054A8
GFUNC(0x17b1d8, u32, sub_17B1D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_1EAD4C((r0 + (r1 << 4)) + 8, 0x74);
    t2 = (u32)sub_2054A8(t1, 1);
    *G<u32>(fr + 0) = 2;
    t4 = (u32)sub_1D946C(r0, r1, 0x75, r2, 0.0f, f1, *G<u32>(fr + 0), 0, f2, f3);
    return t4;
}

// 0x17b23c: machine-generated draft
// not decompiled yet: sub_1EAD4C, sub_2054A8
GFUNC(0x17b23c, u32, sub_17B23C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_17b278{};
    t1 = *G<u32>(r0 + 0x144);
    r0 = t1;
    r5 = t1;
    r4 = 0;
L_17b250:
    t2 = *G<u32>((r5 + (r4 << 4)) + 0x88);
    r0 = r5 + (r4 << 4);
    r1 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_1EAD4C(r0 + 0x88, 0x87);
        if (t3 != 0) { t4 = (u32)sub_2054A8(t3, 0); }
        if (t3 != 0) { t5 = xr.r1; }
        r0 = ((t3 != 0) ? t4 : t3);
        r1 = ((t3 != 0) ? t5 : 0);
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_17b278 = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_17b278) goto L_17b250;
    return r0;
}

// 0x17b590: machine-generated draft
// not decompiled yet: sub_1E8854, sub_205580, sub_20BDE8
GFUNC(0x17b590, u32, sub_17B590, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    float t7{};
    t1 = (u32)sub_20BDE8((r0 + ((r1 + (r1 << 1)) << 2)) + 0x118, r2);
    t2 = xr.r1;
    t3 = *G<u8>((r0 + r1) + 0x180);
    r6 = r1;
    r5 = r0;
    r4 = r0 + ((r1 + (r1 << 1)) << 2);
    r2 = 0;
    r14 = 0;
    r0 = t3;
    r1 = t2;
    if (t3 != 0) {
        t4 = (u32)sub_1E8854((r5 + (r6 << 4)) + 8);
        if (t4 != 0) { t5 = (u32)sub_205580(t4, ((t4 != 0) ? (r4 + 0x118) : r1)); }
        if (t4 != 0) { t6 = xr.r1; }
        if (t4 != 0) { t7 = xr.s0; }
        t8 = (u32)sub_1E8854((r5 + (r6 << 4)) + 0x88);
        r5 = r5 + (r6 << 4);
        r0 = t8;
        r14 = 0;
        r1 = ((t4 != 0) ? t6 : ((t4 != 0) ? (r4 + 0x118) : r1));
        f0 = ((t4 != 0) ? t7 : f0);
        if (t8 != 0) {
            return sub_205580(r0, r4 + 0x118);
        }
    }
    return r0;
}

// 0x17b7cc: machine-generated draft
// not decompiled yet: sub_1E9D94, sub_1EAD4C
GFUNC(0x17b7cc, u32, sub_17B7CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_1EAD4C((r0 + (r1 << 4)) + 8, 0x70);
    r0 = t1;
    r1 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        return sub_1E9D94(*G<u32>(0x2ef830), r1, 1);
    }
    return r0;
}

// 0x17b804: machine-generated draft
// not decompiled yet: sub_1D8A0C, sub_1EAD4C
GFUNC(0x17b804, u32, sub_17B804, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{};
    bool cnd_17b848{};
    r5 = r0;
    r4 = 0;
L_17b810:
    t1 = (u32)sub_1D8A0C(r4);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) {
        t2 = (u32)sub_1EAD4C((r5 + (r4 << 4)) + 8, 0x70);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            return r4;
        }
    }
    cnd_17b848 = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_17b848) goto L_17b810;
    return 0xffffffff;
}

// 0x17bb04: machine-generated draft
// not decompiled yet: sub_1D88E0, sub_20DE98
GFUNC(0x17bb04, u32, sub_17BB04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    *G<u32>(r0) = 0x2deb40;
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)HAND(VecCtor(r0 + 8, 0x1f6b88, 0x10, 8));
    t2 = (u32)HAND(VecCtor(t1 + 0x80, 0x1f6b88, 0x10, 8));
    t3 = (u32)HAND(Obj_Zero16(t2 + 0x80));
    *G<u32>(t3 + 0x88) = 0xffffffff;
    *G<u32>(t3 + 0x8c) = 0xffffffff;
    t4 = (u32)sub_1D88E0(t3 + 0x90, 8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t4 + 0x1a0) = 0;
    *G<u8>(t4 + 0x1a4) = 0;
    *G<u8>(t4 + 0x1a5) = r1;
    t5 = (u32)sub_20DE98(t4 - 0x80, 0x60);
    *G<u32>(t4 - 0x20) = 0;
    *G<u32>(t4 - 0x1c) = 0;
    *G<u32>(t4 - 0x18) = 0;
    *G<u32>(t4 - 0x14) = 0;
    *G<u32>(t4 - 0x10) = 0;
    *G<u32>(t4 - 0xc) = 0;
    return t4 - 0x198;
}

// 0x17c430: machine-generated draft
GFUNC(0x17c430, u32, sub_17C430, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x2deb80;
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)HAND(Obj_Zero16(r0 + 8));
    *G<u8>(t1 + 0x10) = 0;
    *G<u8>(t1 + 0x11) = 0;
    *G<u32>(t1 + 0x14) = r1;
    *G<u32>(t1 + 0x18) = 0;
    return t1 - 8;
}

// 0x17cb14: machine-generated draft
// not decompiled yet: sub_1F3FDC, sub_1FCA5C
GFUNC(0x17cb14, u32, sub_17CB14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f3{}, f4{}, f16{};
    u32 t1{}, t15{}, t2{}, t22{}, t23{}, t7{}, t8{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t3{}, t4{}, t6{}, t9{};
    const Frame fr(68, 4);   // 64 bytes of locals, 1 stack arguments
    *G<u32>(fr + 64) = a4;
    t1 = *G<u32>(r1 + 0x10);
    t2 = *G<u32>(fr + 0x40);
    t3 = *G<float>(t1 + 0x18);
    t4 = *G<float>(t1 + 0x1c);
    *G<float>(fr + 0) = *G<float>(t1 + 0x14);
    *G<float>(fr + 4) = t3 + 150.0f;
    *G<float>(fr + 8) = t4 + 750.0f;
    t6 = *G<float>(t1 + 0x18);
    t7 = *G<u32>(t1 + 0x14);
    t8 = *G<u32>(t1 + 0x1c);
    *G<u32>(fr + 0xc) = t7;
    *G<float>(fr + 0x10) = t6 + 100.0f;
    *G<u32>(fr + 0x14) = t8;
    t9 = *G<float>(r2);
    t10 = *G<float>(0x2fe9dc);
    r6 = r0;
    r1 = r2;
    f4 = 150.0f;
    f3 = 750.0f;
    r7 = 0x2fe9dc;
    r9 = 0x3727c5ac;
    r4 = r3;
    f16 = f0;
    r8 = 0xb727c5ac;
    r5 = t2;
    f2 = t4 + 750.0f;
    f1 = t10;
    r0 = f2u((t9 - t10));
    f0 = t9 - t10;
    r2 = t7;
    if ((s32)f2u((t9 - t10)) < (s32)0x3727c5ac) {
        r0 = f2u(f0);
        if (f2u(f0) < r8) {
            t11 = *G<float>(r1 + 4);
            t12 = *G<float>(r7 + 4);
            f0 = t11 - t12;
            f1 = t12;
            r0 = f2u((t11 - t12));
            if ((s32)f2u((t11 - t12)) < (s32)r9) {
                r0 = f2u(f0);
                if (f2u(f0) < r8) {
                    t13 = *G<float>(r1 + 8);
                    t14 = *G<float>(r7 + 8);
                    f0 = t13 - t14;
                    f1 = t14;
                    r0 = f2u((t13 - t14));
                    if ((s32)f2u((t13 - t14)) < (s32)r9) {
                        r0 = f2u(f0);
                        if (f2u(f0) < r8) goto L_17cc0c;
                    }
                }
            }
        }
    }
    t15 = (u32)sub_1FCA5C(fr + 0, r1, fr + 0);
    r2 = fr + 0;
    r0 = t15;
    r14 = 0;
L_17cc0c:
    t16 = *G<float>(r4);
    t17 = *G<float>(r7);
    f0 = t16 - t17;
    f1 = t17;
    r0 = f2u((t16 - t17));
    if ((s32)f2u((t16 - t17)) < (s32)r9) {
        r0 = f2u(f0);
        if (f2u(f0) < r8) {
            t18 = *G<float>(r4 + 4);
            t19 = *G<float>(r7 + 4);
            f0 = t18 - t19;
            f1 = t19;
            r0 = f2u((t18 - t19));
            if ((s32)f2u((t18 - t19)) < (s32)r9) {
                r0 = f2u(f0);
                if (f2u(f0) < r8) {
                    t20 = *G<float>(r4 + 8);
                    t21 = *G<float>(r7 + 8);
                    f0 = t20 - t21;
                    f1 = t21;
                    r0 = f2u((t20 - t21));
                    if ((s32)f2u((t20 - t21)) < (s32)r9) {
                        r0 = f2u(f0);
                        if (f2u(f0) < r8) goto L_17cc88;
                    }
                }
            }
        }
    }
    t22 = (u32)sub_1FCA5C(fr + 0xc, r4, fr + 0xc);
    r2 = fr + 0xc;
    r1 = r4;
    r0 = t22;
    r14 = 0;
L_17cc88:
    t23 = (u32)sub_1F3FDC(r6, fr + 0, fr + 0xc, r5, f16, f1, 0, 0, f2, f3);
    return t23;
}

// 0x17ccc0: machine-generated draft
// not decompiled yet: sub_15C72C
GFUNC(0x17ccc0, u32, sub_17CCC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    r0 = t1;
    if (t1 != 0) {
        return sub_15C72C(*G<u32>(r0 + 0x10), 0, 0, 0, 0.0f);
    }
    return r0;
}

// 0x17ce88: machine-generated draft
GFUNC(0x17ce88, u32, sub_17CE88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    t3 = (u32)HAND(Range_Valid(*G<u32>(*G<u32>(0x2ef784)), 2));
    return t3 ^ 1;
}

// 0x17ceac: machine-generated draft
GFUNC(0x17ceac, u32, sub_17CEAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0xc8);
    t2 = (((s32)t1 > (s32)r1) ? ((((s32)t1 <= (s32)r1) ? 0 : r0) + (r1 << 2)) : (((s32)t1 <= (s32)r1) ? 0 : r0));
    return t2;
}

// 0x17d0e4: machine-generated draft
GFUNC(0x17d0e4, u32, sub_17D0E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_17d114{}, cnd_17d148{};
    t1 = *G<u32>(r0 + 0xc8);
    r3 = t1;
    r1 = (((s32)t1 <= (s32)0) ? 0 : r1);
    if ((s32)t1 > (s32)0) {
        r1 = r3 & 1;
        r2 = 0;
        if ((s32)(r3 & 1) > (s32)0) {
        L_17d104:
            t2 = *G<u16>((r0 + (r2 << 2)) + 2);
            r12 = t2;
            if (t2 != 0) goto L_17d140;
            cnd_17d114 = (s32)(r2 + 1) < (s32)r1;
            r2 = r2 + 1;
            if (cnd_17d114) goto L_17d104;
        }
    }
    if ((s32)r1 >= (s32)r3) goto L_17d154;
L_17d128:
    t3 = *G<u16>((r0 + (r1 << 2)) + 2);
    if (t3 == 0) { t4 = *G<u16>((r0 + (r1 << 2)) + 6); }
    r2 = ((t3 == 0) ? t4 : (r0 + (r1 << 2)));
    r12 = t3;
    if ((t3 == 0) && (((t3 == 0) ? t4 : (r0 + (r1 << 2))) == 0)) goto L_17d148;
L_17d140:
    return 1;
L_17d148:
    cnd_17d148 = (s32)r3 > (s32)(r1 + 2);
    r1 = r1 + 2;
    if (cnd_17d148) goto L_17d128;
L_17d154:
    return 0;
}

// 0x17d15c: machine-generated draft
// not decompiled yet: sub_20DE98
GFUNC(0x17d15c, u32, sub_17D15C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0 + 0xc8) = 0;
    t1 = (u32)sub_20DE98(r0, 0xc8);
    return r0;
}

// 0x17d3f0: machine-generated draft
// not decompiled yet: sub_197CC8, sub_197D74, sub_1E3AA8
GFUNC(0x17d3f0, u32, sub_17D3F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t3{}, t5{}, t7{};
    float t2{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(0x2ef998);
    t2 = *G<float>(fr + 0x30);
    t3 = (u32)sub_197D74(t1, r1);
    *G<u32>(fr + 0) = t3;
    *G<u32>(fr + 4) = 0x15aae0;
    t5 = (u32)sub_197CC8(*G<u32>(0x2ef998), 0, r0, r1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<float>(fr + 0) = t2;
    t7 = (u32)sub_1E3AA8(r0, r2, r3 & 1, *G<u32>(0x2eff70), f0, f1, *G<u32>(fr + 0));
    return t3;
}

// 0x17d474: machine-generated draft
GFUNC(0x17d474, u32, sub_17D474, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0xf44);
    t2 = *G<u32>(r0 + 0x14);
    return (((s32)t1 >= (s32)t2) ? 0 : (((s32)t1 < (s32)t2) ? 1 : t2));
}

// 0x17d48c: machine-generated draft
GFUNC(0x17d48c, u32, sub_17D48C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xf60);
    *G<u32>(r0 + 0xf44) = 0;
    *G<u8>(r0 + 0xf60) = ((t1 != 0) ? 0 : ((t1 == 0) ? 1 : 0));
    return r0;
}

// 0x17d7e4: machine-generated draft
// not decompiled yet: sub_1D8160, sub_25E018, sub_25E0F8, sub_25E32C, sub_260BA0, sub_2705BC
GFUNC(0x17d7e4, u32, sub_17D7E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_260BA0(0x2ef7f4, 0x2ef7f8);
    t2 = (u32)sub_25E32C(0, 0);
    r4 = r0;
    r1 = 0;
    r14 = 0;
    r5 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t2;
    if (t2 != 0) {
        r7 = 0x2ef7d8;
        r6 = 0;
        r8 = 1;
    L_17d828:
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0xc) = r6;
        t4 = (u32)sub_1D8160(fr + 8, r0, *G<u32>(r7), 0x80, f0, f1);
        t5 = *G<u32>(fr + 8);
        t6 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0) = r8;
        t7 = (u32)sub_25E0F8(r4 + 0xd4, r5, t5, t6, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
        t8 = (u32)sub_25E32C(0, r5 + 1);
        r1 = r5 + 1;
        r2 = 0;
        r3 = 0;
        r0 = t8;
        r14 = 0;
        r5 = r5 + 1;
        if (t8 != 0) goto L_17d828;
    }
    t9 = (u32)sub_25E018(r4 + 0xd4);
    return sub_2705BC(r4 + 0x3b0, r4 + 0xd4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x17d8a0: machine-generated draft
// not decompiled yet: sub_1E0FF8, sub_20B9C8, sub_20DCD8
GFUNC(0x17d8a0, u32, sub_17D8A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    t1 = (u32)sub_20B9C8(r0, r1);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1E0FF8(r0);
        r1 = 0;
        r14 = 0;
        r0 = t2;
        r6 = 0x2ef758;
    L_17d8c4:
        t3 = (u32)sub_20B9C8(r4, r5);
        r0 = t3;
        r1 = r5;
        r2 = 0;
        r14 = 0;
        if (t3 != 0) {
            t5 = (u32)sub_20DCD8(*G<u32>(r6));
            t6 = xr.r1;
            r0 = t5;
            r1 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_17d8c4;
        }
    }
    return r0;
}

// 0x17d8f8: machine-generated draft
// not decompiled yet: sub_1D7E34, sub_25E5F8, sub_261074, sub_2617D0
GFUNC(0x17d8f8, u32, sub_17D8F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t12{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t16{}, t21{}, t22{};
    bool cnd_17d930{};
    const Frame fr(112);   // 112 bytes of locals
    *G<u32>(fr + 8) = 0;
    t1 = *G<u32>(r0 + 0xa48);
    r4 = r0;
    r12 = r1;
    r6 = 0;
    r8 = 0x74696d67;
    r5 = r2;
    r7 = r3;
    r0 = t1;
    r1 = 0;
    if (t1 != 0) {
    L_17d930:
        t2 = *G<u32>(r0 + 0x140);
        if (t2 == r12) { t3 = *G<u8>(r0 + 0x148); }
        cnd_17d930 = (t2 != r12) || (((t2 == r12) ? t3 : r3) != r5);
        r2 = t2;
        r3 = ((t2 == r12) ? t3 : r3);
        if (!(cnd_17d930)) {
            t6 = vcallx(r0, 2, r8, r7, fr + 8, f0);
            t21 = xr.s0;
            r1 = t6;
            r6 = r0;
            r3 = 0;
            r2 = 0;
            r14 = 0;
            f0 = t21;
            r0 = t6;
        } else {
            t7 = *G<u32>(r0 + 0x13c);
            r0 = t7;
            if (t7 != 0) goto L_17d930;
        }
        if (r1 != 0) goto L_17d9d0;
    }
    t8 = *G<u32>(r4 + 0xa48);
    r4 = t8;
    if (t8 == 0) goto L_17da30;
L_17d988:
    t9 = *G<u8>(r4 + 0x148);
    r2 = t9;
    r0 = r4;
    if (t9 == r5) {
        t12 = vcall(r0, 2, r8, r7, fr + 8);
        t22 = xr.s0;
        r1 = t12;
        r6 = r4;
        r3 = 0;
        r2 = 0;
        r0 = t12;
        r14 = 0;
        f0 = t22;
        if (t12 != 0) goto L_17d9d0;
    }
    t13 = *G<u32>(r4 + 0x13c);
    r4 = t13;
    if (t13 != 0) goto L_17d988;
    if (r1 == 0) goto L_17da30;
L_17d9d0:
    t15 = (u32)sub_1D7E34(fr + 0x10, r1, *G<u32>(fr + 8), 0, f0);
    t16 = xr.s0;
    t17 = (u32)HAND(Game_Alloc_B(0x154));
    r2 = 0;
    r3 = 0;
    r0 = t17;
    r1 = 0;
    r14 = 0;
    f0 = t16;
    r4 = t17;
    if (t17 != 0) {
        t18 = (u32)sub_261074(fr + 0x28, fr + 0x10);
        t19 = (u32)sub_2617D0(r4, t18);
        r1 = 0;
        r0 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t19;
    }
    t20 = (u32)sub_25E5F8(r6, r7, fr + 0x10, 0, f0, f1, 0, 0, f2, f3);
    return r4;
L_17da30:
    return 0;
}

// 0x17da4c: machine-generated draft
// not decompiled yet: sub_1E6CB0, sub_209394, sub_20B9C8
GFUNC(0x17da4c, u32, sub_17DA4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_20B9C8(r0, r1);
    r0 = t1;
    r2 = 0;
    r14 = 0;
    r4 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_209394(r0, 0);
        return sub_1E6CB0(r4);
    }
    return r0;
}

// 0x17da98: machine-generated draft
GFUNC(0x17da98, u32, sub_17DA98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_17dacc{};
    t1 = *G<u32>(r0 + 0xc);
    if (t1 > 0) { t2 = *G<u32>(r0 + 4); }
    r3 = ((t1 > 0) ? t2 : r0);
    r12 = t1;
    r2 = 0;
    r0 = 0;
    if (t1 > 0) {
    L_17dab8:
        t3 = *G<u32>(r3 + (r2 << 2));
        r4 = t3;
        if (t3 == r1) {
            r0 = r3 + (r2 << 2);
        } else {
            cnd_17dacc = r12 > (r2 + 1);
            r2 = r2 + 1;
            if (cnd_17dacc) goto L_17dab8;
        }
    }
    *G<u32>(r0) = 0;
    return r0;
}

// 0x17de4c: machine-generated draft
// not decompiled yet: sub_17D8F8, sub_1D7BF8
GFUNC(0x17de4c, u32, sub_17DE4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t6{};
    t1 = *G<u8>(r0 + 0x148);
    t2 = *G<u32>(r0 + 0x140);
    t4 = (u32)sub_17D8F8(*G<u32>(0x2ef830), t2, t1, r1, f0);
    t6 = (u32)sub_1D7BF8(*G<u32>(r0 + 0x20), t4);
    return t4;
}

// 0x17de88: machine-generated draft
GFUNC(0x17de88, u32, sub_17DE88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    *G<u8>(t1 + 0x149) = (*G<u8>(t1 + 0x149) & 0xfffffffb) | (r1 << 2);
    return t1;
}

// 0x17f13c: machine-generated draft
GFUNC(0x17f13c, u32, sub_17F13C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    *G<u32>(r0) = 0x2dec94;
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 8) = 0;
    *G<u8>(r0 + 9) = 0;
    *G<u8>(r0 + 0xa) = 0;
    t1 = (u32)HAND(Obj_Zero16(r0 + 0xc));
    t2 = (u32)HAND(Obj_Zero16(t1 + 0x10));
    t3 = (u32)HAND(Obj_Zero16(t2 + 0x10));
    t4 = (u32)HAND(Obj_Zero16(t3 + 0x10));
    t5 = (u32)HAND(Obj_Zero16(t4 + 0x10));
    *G<u32>(t5 + 0x10) = 0;
    t6 = (u32)HAND(VecCtor(t5 + 0xa0, 0x17e7a0, 0x10, 0xf));
    *G<u32>(t6 + 0xf0) = 0;
    *G<u32>(t6 + 0xf4) = 0;
    *G<u32>(t6 + 0xf8) = 0;
    *G<u32>(t6 + 0xfc) = 0;
    *G<u32>(t6 + 0x100) = 0xff;
    *G<u32>(t6 + 0x104) = 0;
    *G<u8>(t6 + 0x108) = 0;
    return t6 - 0xec;
}

// 0x1803ec: machine-generated draft
GFUNC(0x1803ec, u32, sub_1803EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x2decd4;
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 8) = 0;
    *G<u8>(r0 + 9) = 0;
    t1 = (u32)HAND(Obj_Zero16(r0 + 0xc));
    *G<u32>(t1 + 0x10) = 0;
    *G<float>(t1 + 0x14) = 0.0f;
    *G<u32>(t1 + 0x18) = 0;
    *G<u32>(t1 + 0x1c) = 0;
    *G<u32>(t1 + 0x20) = 0;
    *G<float>(t1 + 0x24) = 0.0f;
    *G<float>(t1 + 0x28) = 0.0f;
    *G<float>(t1 + 0x2c) = 0.0f;
    *G<u16>(t1 + 0x30) = 0;
    *G<u16>(t1 + 0x32) = 0;
    *G<u32>(t1 + 0x34) = 0;
    *G<u32>(t1 + 0x38) = 0;
    *G<float>(t1 + 0x3c) = 0.0f;
    *G<u8>(t1 + 0x40) = 0;
    *G<u32>(t1 + 0x44) = 0;
    *G<u32>(t1 + 0x48) = 0;
    *G<u32>(t1 + 0x4c) = 0;
    *G<u32>(t1 + 0x50) = 0;
    *G<u8>(t1 + 0x54) = 0;
    *G<u8>(t1 + 0x55) = 0;
    *G<u32>(t1 + 0x58) = 0;
    t2 = (u32)HAND(VecCtor(t1 + 0x5c, 0x17fb8c, 8, 0x9e));
    return t2 - 0x68;
}

// 0x18062c: machine-generated draft
GFUNC(0x18062c, u32, sub_18062C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 8);
    return ((t1 != 3) ? 0 : ((t1 == 3) ? 1 : t1));
}

// 0x180aa4: machine-generated draft
GFUNC(0x180aa4, u32, sub_180AA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x2ded14;
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 8) = 0;
    *G<u8>(r0 + 9) = 0;
    t1 = (u32)HAND(Obj_Zero16(r0 + 0xc));
    t2 = (u32)HAND(Obj_Zero16(t1 + 0x10));
    *G<u32>(t2 + 0x30) = 0;
    *G<u32>(t2 + 0x10) = 0;
    *G<u32>(t2 + 0x14) = 0;
    *G<u32>(t2 + 0x18) = 0;
    *G<u32>(t2 + 0x1c) = 0;
    *G<u32>(t2 + 0x20) = 0;
    *G<u32>(t2 + 0x24) = 0;
    *G<u32>(t2 + 0x28) = 0;
    *G<u32>(t2 + 0x2c) = 0;
    return t2 - 0x1c;
}

// 0x181518: machine-generated draft
// not decompiled yet: sub_12B420, sub_181860, sub_1EABF0, sub_1EAD4C, sub_2054A8
GFUNC(0x181518, u32, sub_181518, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t27{}, t29{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t2 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x25, r2, 0, f0, f1, 0, 0, f2, f3);
    t4 = *G<u32>(r1 + 0xc930);
    r6 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r1 + 0xc930;
    r7 = 0;
    r8 = 0x2ae | (u32)((s32)0x2ae >> 2);
    r0 = t4;
    r1 = 0x2ae;
    if (t4 != 0) {
        if (r0 == 2) goto L_1815c4;
        if (r0 == 1) goto L_181620;
        goto L_181674;
    }
    t5 = (u32)sub_1EAD4C(r4 + 0xc, r1);
    t6 = (u32)sub_2054A8(t5, 0);
    t8 = (u32)sub_1EAD4C(r4 + 0xc, r8);
    t9 = (u32)sub_2054A8(t8, 1);
    t11 = (u32)sub_1EAD4C(r4 + 0xc, 0x2b0);
    t12 = (u32)sub_2054A8(t11, 0);
    *G<u32>(r4 + 0x60) = r4 + 0x9668;
    *G<u32>(r5) = 2;
    r0 = 2;
    r1 = r4 + 0x9668;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_181674;
L_1815c4:
    t14 = (u32)sub_1EAD4C(r4 + 0xc, r1);
    t15 = (u32)sub_2054A8(t14, 1);
    t17 = (u32)sub_1EAD4C(r4 + 0xc, r8);
    t18 = (u32)sub_2054A8(t17, 0);
    t20 = (u32)sub_1EAD4C(r4 + 0xc, 0x2b0);
    t21 = (u32)sub_2054A8(t20, 0);
    *G<u32>(r4 + 0x60) = r4 + 0x6468;
    *G<u32>(r5) = 1;
    r0 = 1;
    r1 = r4 + 0x6468;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_181674;
L_181620:
    t23 = (u32)sub_1EAD4C(r4 + 0xc, r1);
    t24 = (u32)sub_2054A8(t23, 0);
    t26 = (u32)sub_1EAD4C(r4 + 0xc, r8);
    t27 = (u32)sub_2054A8(t26, 0);
    t29 = (u32)sub_1EAD4C(r4 + 0xc, 0x2b0);
    t30 = (u32)sub_2054A8(t29, 1);
    t31 = xr.r1;
    *G<u32>(r4 + 0x60) = r4 + 0x3268;
    *G<u32>(r5) = r7;
    r0 = r4 + 0x3268;
    r1 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_181674:
    t32 = (u32)sub_181860(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(0xc92c + r6) = r7;
    *G<u32>(0xc928 + r6) = r7;
    t33 = (u32)sub_1EAD4C(r6 + 0x1c, 0x2b4);
    return sub_1EABF0(*G<u32>(0x2ef830), t33, 1);
}

// 0x182774: machine-generated draft
// not decompiled yet: sub_1D7008, sub_1EAAAC
GFUNC(0x182774, u32, sub_182774, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{}, t6{}, t7{}, t9{};
    t2 = (u32)sub_1D7008(*G<u32>(r0 + 0x1c), 0);
    t4 = (u32)sub_1D7008(*G<u32>(r0 + 0x2c), 0);
    t6 = (u32)sub_1D7008(*G<u32>(r0 + 0x3c), 0);
    t7 = (u32)sub_1EAAAC(r0 + 0x3c, 0);
    t9 = (u32)sub_1D7008(*G<u32>(r0 + 0xc), 0);
    return t9;
}

// 0x1827bc: machine-generated draft
// not decompiled yet: sub_1D7008, sub_1EAAAC
GFUNC(0x1827bc, u32, sub_1827BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t10{}, t2{}, t3{}, t5{}, t7{}, t8{};
    t2 = (u32)sub_1D7008(*G<u32>(r0 + 0x1c), 1);
    t3 = *G<u32>(r0 + 0x4c);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        t5 = (u32)sub_1D7008(*G<u32>(r4 + 0x2c), 1);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t7 = (u32)sub_1D7008(*G<u32>(r4 + 0x3c), 1);
    t8 = (u32)sub_1EAAAC(r4 + 0x3c, 1);
    t10 = (u32)sub_1D7008(*G<u32>(r4 + 0xc), 1);
    return t10;
}

// 0x182f38: machine-generated draft
GFUNC(0x182f38, u32, sub_182F38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    *G<u32>(r0) = 0x2ded54;
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 8) = 0;
    *G<u8>(r0 + 9) = 0;
    t1 = (u32)HAND(Obj_Zero16(r0 + 0xc));
    t2 = (u32)HAND(Obj_Zero16(t1 + 0x10));
    t3 = (u32)HAND(Obj_Zero16(t2 + 0x10));
    t4 = (u32)HAND(Obj_Zero16(t3 + 0x10));
    *G<u32>(t4 + 0x10) = 0;
    *G<u32>(t4 + 0x14) = 0;
    *G<u32>(t4 + 0x18) = 0;
    *G<u32>(t4 + 0x1c) = 0;
    *G<u32>(t4 + 0x20) = 0;
    t5 = (u32)HAND(VecCtor(t4 + 0x2c, 0x17d180, 0x40, 0xc8));
    t6 = (u32)HAND(VecCtor(t5 + 0x3200, 0x17d180, 0x40, 0xc8));
    t7 = (u32)HAND(VecCtor(t6 + 0x3200, 0x17d180, 0x40, 0xc8));
    t8 = (u32)HAND(VecCtor(t7 + 0x3200, 0x17d180, 0x40, 0xc8));
    t9 = (u32)HAND(VecCtor(t8 + 0x3200, 0x17d180, 0x40, 3));
    *G<u32>(0xc928 + (t9 - 0xc868)) = 0;
    *G<u32>(0xc930 + (t9 - 0xc868)) = 0;
    *G<u32>(0xc934 + (t9 - 0xc868)) = 0;
    *G<u32>(0xc938 + (t9 - 0xc868)) = 0;
    *G<u8>((0xc934 | (u32)((s32)0xc934 >> 0xc)) + (t9 - 0xc868)) = 0;
    *G<u8>((0xc934 | (u32)((s32)0xc934 >> 0xb)) + (t9 - 0xc868)) = 0;
    *G<float>(t9 + 0xd8) = 0.0f;
    *G<u8>(0xc944 + (t9 - 0xc868)) = 0;
    *G<u32>(0xc948 + (t9 - 0xc868)) = 0;
    return t9 - 0xc868;
}

// 0x183108: machine-generated draft
// not decompiled yet: sub_1E8854, sub_205580, sub_20BDE8
GFUNC(0x183108, u32, sub_183108, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_20BDE8(r0 + 0x38, r1);
    t2 = xr.r1;
    t3 = *G<u8>(r0 + 0x50);
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r14 = 0;
    r5 = r0 + 0x38;
    r0 = t3;
    if (t3 != 0) {
        t4 = (u32)sub_1E8854(r4 + 0x10);
        r0 = t4;
        r14 = 0;
        if (t4 != 0) {
            return sub_205580(r0, r5);
        }
    }
    return r0;
}

// 0x183ff0: machine-generated draft
// not decompiled yet: sub_203AB0, sub_2A19A0
GFUNC(0x183ff0, u32, sub_183FF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{};
    u32 t16{}, t17{}, t18{}, t19{}, t21{}, t22{}, t6{}, t7{}, t8{}, t9{};
    float t11{}, t12{}, t13{}, t14{};
    const Frame fr(88);   // 88 bytes of locals
    *G<u8>(r0 + 3) = (*G<u32>(r1) << 0x1b) >> 0x1e;
    *G<u8>(r0 + 4) = *G<u32>(r1) & 7;
    *G<float>(r0 + 0x2c) = (float)((*G<u32>(r1) << 0x14) >> 0x19) * 0.10000000149011612f;
    *G<float>(r0 + 0x30) = (float)((*G<u32>(r1) << 0xd) >> 0x19) * 0.10000000149011612f;
    *G<float>(r0 + 0x34) = (float)((*G<u32>(r1) << 6) >> 0x19) * 0.10000000149011612f;
    t6 = *G<u32>(r1 + 4);
    *G<float>(r0 + 0x38) = (float)(t6 & 0x7f) * 0.10000000149011612f;
    t7 = *G<u32>(r1 + 4);
    *G<float>(r0 + 0x3c) = (float)((t7 << 0xf) >> 0x16);
    t8 = *G<u32>(r1 + 4);
    r4 = r0;
    f0 = (float)((t7 << 0xf) >> 0x16);
    r5 = r3;
    f1 = (float)(t6 & 0x7f);
    r1 = t8;
    r0 = r2;
    r2 = (t7 << 0xf) >> 0x16;
    if ((t8 & 0x20000) != 0) {
        t9 = (u32)sub_2A19A0(r0);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 != 0) {
            *G<u8>(r4 + 0x40) = *G<u8>(r4 + 0x40) | 1;
            t11 = *G<float>(r5);
            t12 = *G<float>(r5 + 8);
            *G<float>(fr + 0x30) = t11;
            *G<float>(fr + 0x34) = 200.0f;
            *G<float>(fr + 0x38) = t12;
            t13 = *G<float>(r5);
            t14 = *G<float>(r5 + 8);
            *G<float>(fr + 0x3c) = t13;
            *G<float>(fr + 0x40) = -1000.0f;
            *G<float>(fr + 0x44) = t14;
            *G<u16>(fr + 0x24) = 0;
            *G<u8>(fr + 0x28) = 0;
            *G<u32>(fr + 0x20) = 0;
            *G<u16>(fr + 0x26) = 0;
            *G<u8>(fr + 0x29) = 0;
            *G<u32>(fr + 0x2c) = 0;
            *G<u32>(fr + 0) = fr + 4;
            t16 = (u32)sub_203AB0(*G<u32>(0x2ef720), fr + 0x30, fr + 0x3c, 1, 0.0f, -1000.0f, *G<u32>(fr + 0));
            r0 = t16;
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r14 = 0;
            if (t16 != 0) {
                t17 = *G<u32>(fr + 8);
                if (0xbf800000 > t17) { t18 = *G<u8>(r4 + 0x40); }
                t19 = ((0xbf800000 > t17) ? (((0xbf800000 > t17) ? t18 : t17) | 2) : ((0xbf800000 > t17) ? t18 : t17));
                r0 = t19;
                r1 = 0xbf800000;
                if (0xbf800000 > t17) goto L_18415c;
            }
            r0 = *G<u8>(r4 + 0x40) & 0xfffffffd;
        L_18415c:
            *G<u8>(r4 + 0x40) = r0;
            goto L_184170;
        }
    }
    t21 = *G<u8>(r4 + 0x40);
    *G<u8>(r4 + 0x40) = t21 & 0xfffffffe;
    r0 = t21 & 0xfffffffe;
L_184170:
    t22 = *G<u8>(r4 + 4);
    r0 = t22;
    switch (t22) {
        case 0: goto L_18419c;
        case 1: goto L_18419c;
        case 2: goto L_18419c;
        case 3: goto L_18419c;
        case 4: goto L_1841a4;
        case 5: goto L_1841b4;
        case 6: goto L_1841bc;
    }
    goto L_1841ac;
L_18419c:
    r0 = 1;
    goto L_1841a8;
L_1841a4:
    r0 = 2;
L_1841a8:
    *G<u8>(r4) = r0;
L_1841ac:
    return r0;
L_1841b4:
    r0 = 4;
    goto L_1841a8;
L_1841bc:
    r0 = 8;
    goto L_1841a8;
}

// 0x1846cc: machine-generated draft
GFUNC(0x1846cc, u32, sub_1846CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x28) = 1.0f;
    return r0;
}

// 0x185004: machine-generated draft
// not decompiled yet: sub_152AE8
GFUNC(0x185004, u32, sub_185004, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_152AE8(*G<u32>(r0 + 4), r1);
}

// 0x185c4c: machine-generated draft
GFUNC(0x185c4c, u32, sub_185C4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x2dedf4;
    t1 = (u32)HAND(Obj_Zero16(r0 + 4));
    t2 = (u32)HAND(Obj_Zero16(t1 + 0x10));
    *G<u32>(t2 + 0x10) = 0;
    *G<u32>(t2 + 0x14) = 0;
    *G<u32>(t2 + 0x18) = 0;
    *G<u32>(t2 + 0x1c) = 0;
    *G<u32>(t2 + 0x20) = 0;
    *G<u32>(t2 + 0x24) = 0;
    *G<u32>(t2 + 0x28) = 0;
    *G<u32>(t2 + 0x2c) = 0;
    return t2 - 0x14;
}

// 0x185c94: machine-generated draft
// not decompiled yet: sub_1D6B14
GFUNC(0x185c94, u32, sub_185C94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0x2dedf4;
    t1 = (u32)sub_1D6B14(r0, r1, 0, 0, f0, f1);
    t2 = (u32)HAND(SubObj_Dtor(r0 + 0x14));
    t3 = (u32)HAND(SubObj_Dtor(t2 - 0x10));
    return t3 - 4;
}

// 0x185cc8: machine-generated draft
// not decompiled yet: sub_1E7D44
GFUNC(0x185cc8, u32, sub_185CC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x18) = 0x95accc00;
    return sub_1E7D44(r0, 0x95accc00);
}

// 0x185cd8: machine-generated draft
// not decompiled yet: sub_16B184, sub_1F83FC
GFUNC(0x185cd8, u32, sub_185CD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 4);
    if (t1 != 0) { t2 = *G<u32>(t1); }
    r4 = r0;
    r6 = r1;
    r8 = r2;
    r9 = 1;
    r5 = ((t1 != 0) ? t2 : t1) - 1;
    r0 = ((t1 != 0) ? t2 : t1);
L_185d00:
    t4 = *G<u32>(*G<u32>(r4 + 4));
    if (t4 > r5) { *G<u32>(r4 + 0xc) = r5; }
    if (t4 > r5) { *G<u8>(r4 + 0x14) = r9; }
    t5 = (u32)HAND(Cursor_ElementAddr(r4, ((t4 <= r5) ? 0xffffffff : r5)));
    *G<u32>(r4 + 0x10) = t5;
    t6 = *G<u8>(t5 + 2);
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r14 = 0;
    r5 = (((s32)t6 > (s32)r6) ? (r5 - 1) : r5);
    if ((s32)t6 > (s32)r6) goto L_185d00;
    t7 = *G<u8>(r0 + 5);
    r1 = t7;
    if (t7 <= r8) {
        r7 = r0;
        if (r0 != 0) {
            t8 = *G<u8>(r7 + 3);
            t9 = *G<u8>(r7 + 4);
            t10 = (u32)sub_1F83FC();
            t11 = *G<u32>(t10);
            *G<u32>(t10) = (0x343fd * t11) + 0x269ec3;
            t12 = !(((float)(((0x343fd * t11) + 0x269ec3) >> 0x10) * 1.52587890625e-05f) <= ((float)t8 / (float)t9));
            r0 = ((0x343fd * t11) + 0x269ec3) >> 0x10;
            r1 = (0x343fd * t11) + 0x269ec3;
            f1 = 1.52587890625e-05f;
            f0 = (float)(((0x343fd * t11) + 0x269ec3) >> 0x10) * 1.52587890625e-05f;
            f16 = (float)t8 / (float)t9;
            r14 = 0;
            r3 = t11;
            r2 = 0x269ec3;
            if (t12 == 0) {
                t13 = *G<u16>(r7);
                t14 = *G<u32>(0x2ec8d0);
                t16 = *G<u32>(*G<u32>(t14 + 0x384));
                if (t13 < t16) { *G<u32>(t14 + 0x38c) = t13; }
                if (t13 < t16) { *G<u8>(t14 + 0x394) = r9; }
                t17 = (u32)HAND(Cursor_ElementAddr(t14 + 0x380, ((t13 >= t16) ? 0xffffffff : t13)));
                *G<u32>(t14 + 0x390) = t17;
                return sub_16B184(t17, 0);
            }
        }
    }
    return 0;
}

// 0x185e00: machine-generated draft
// not decompiled yet: sub_191C50, sub_1D69C8, sub_1ED958, sub_20C300
GFUNC(0x185e00, u32, sub_185E00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t17{}, t18{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_185e48{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x40);
    r5 = r0;
    r8 = 0;
    r6 = r1;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_185e20:
        t3 = *G<u32>(*G<u32>(r5 + 0x3c) + (r4 << 2));
        r0 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_1D69C8(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t5 = (u32)HAND(Game_Free(t4));
            t6 = *G<u32>(r5 + 0x3c);
            *G<u32>(t6 + (r4 << 2)) = r8;
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t7 = *G<u32>(r5 + 0x40);
        cnd_185e48 = (s32)t7 > (s32)(r4 + 1);
        r0 = t7;
        r4 = r4 + 1;
        if (cnd_185e48) goto L_185e20;
    }
    t8 = *G<u32>(r5 + 0x3c);
    r0 = t8;
    if (t8 != 0) {
        t9 = (u32)HAND(Game_Free_B(r0));
        *G<u32>(r5 + 0x3c) = r8;
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x40) = r8;
    t10 = (u32)HAND(Game_Alloc(r6 << 2));
    *G<u32>(r5 + 0x60) = r8;
    *G<u32>(r5 + 0x3c) = t10;
    *G<u32>(r5 + 0x40) = r6;
    t11 = (u32)sub_20C300(t10, r6 << 2);
    t13 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0xd));
    t15 = (u32)sub_1ED958(*G<u32>(0x2ef478), (u32)(u16)t13);
    *G<u8>(r5 + 0x64) = t15;
    t17 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0x3e));
    *G<u8>(fr + 0) = ((t17 < 7) ? 0 : ((t17 >= 7) ? 1 : t17));
    t18 = (u32)sub_191C50(r5, fr + 0);
    *G<float>(r5 + 0x5c) = 5.0f;
    return t18;
}

// 0x185ef0: machine-generated draft
// not decompiled yet: sub_1E367C
GFUNC(0x185ef0, u32, sub_185EF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{};
    bool cnd_185f3c{};
    t1 = *G<u32>(r0 + 0x40);
    r5 = r0;
    r6 = r1;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_185f0c:
        t3 = *G<u32>(*G<u32>(r5 + 0x3c) + (r4 << 2));
        r0 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_1E367C(r6, r0 + 0x114);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t4 != 0) {
                return 1;
            }
        }
        t5 = *G<u32>(r5 + 0x40);
        cnd_185f3c = (s32)t5 > (s32)(r4 + 1);
        r0 = t5;
        r4 = r4 + 1;
        if (cnd_185f3c) goto L_185f0c;
    }
    return 0;
}

// 0x185f54: machine-generated draft
// not decompiled yet: sub_1D69C8, sub_1F2C9C
GFUNC(0x185f54, u32, sub_185F54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t6{}, t7{}, t9{};
    bool cnd_185fec{};
    r5 = r0;
    r6 = 0xffffffff;
    if (r1 != 0) {
        t1 = *G<u32>(r5 + 0x40);
        if ((s32)t1 > (s32)0) { t2 = *G<u32>(r5 + 0x3c); }
        r12 = t1;
        r4 = 0;
        r0 = (((s32)t1 > (s32)0) ? t2 : r0);
        if ((s32)t1 > (s32)0) {
        L_185f7c:
            t3 = *G<u32>(r0 + (r4 << 2));
            r3 = t3;
            if (t3 == r1) {
                if (r2 != 0) {
                    t4 = *G<u8>(r3 + 0x152);
                    t6 = (u32)sub_1F2C9C(*G<u32>(0x2ef478), r3 + 0x114, 0, t4, f0, f1, 0, 0, f2, f3);
                    t7 = *G<u32>(r5 + 0x60);
                    *G<u32>(r5 + 0x60) = t7 + 1;
                    r0 = t7 + 1;
                    r1 = 0;
                    r3 = 0;
                    r2 = 0;
                    r14 = 0;
                    r6 = t6;
                }
                t9 = *G<u32>(*G<u32>(r5 + 0x3c) + (r4 << 2));
                r0 = t9;
                if (t9 == 0) goto L_185ff8;
                t10 = (u32)sub_1D69C8(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t11 = (u32)HAND(Game_Free(t10));
                t12 = *G<u32>(r5 + 0x3c);
                *G<u32>(t12 + (r4 << 2)) = 0;
                r0 = 0;
                r1 = t12;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                cnd_185fec = (s32)r12 > (s32)(r4 + 1);
                r4 = r4 + 1;
                if (cnd_185fec) goto L_185f7c;
            }
        }
    }
L_185ff8:
    return r6;
}

// 0x18666c: machine-generated draft
GFUNC(0x18666c, u32, sub_18666C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x20) = 0.0f;
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u8>(r0 + 0x24) = 0;
    return r0;
}

// 0x186920: machine-generated draft
// not decompiled yet: sub_1EB44C
GFUNC(0x186920, u32, sub_186920, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0x10);
    r5 = r0;
    r4 = t1;
    r6 = 0;
    if (t1 != 0) {
    L_186938:
        t3 = (u32)HAND(Game_Free(*G<u32>(r4)));
        t4 = *G<u32>(r4 + 4);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t4;
        if (t4 != 0) goto L_186938;
        t5 = *G<u32>(r5 + 0x10);
        r0 = t5;
        if (t5 != 0) {
        L_186958:
            t6 = *G<u32>(r0 + 4);
            t7 = (u32)sub_1EB44C(r0);
            r4 = t6;
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t6 != 0) goto L_186958;
            *G<u32>(r5 + 0x10) = r6;
        }
    }
    *G<u32>(r5 + 0x14) = r6;
    *G<u32>(r5 + 0x18) = r6;
    *G<u8>(r5) = r6;
    return r0;
}

// 0x1869ec: machine-generated draft
GFUNC(0x1869ec, u32, sub_1869EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 1) = 0;
    *G<u8>(r0 + 2) = 0;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 0.0f;
    *G<float>(r0 + 0xc) = 0.0f;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    return r0;
}

// 0x186a20: machine-generated draft
// not decompiled yet: sub_1D8160
GFUNC(0x186a20, u32, sub_186A20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_186a4c{};
    const Frame fr(32);   // 32 bytes of locals
    r5 = r0 + 0x3c;
    r7 = 0x2e2750;
    r6 = 0x2fd7dc;
    r4 = r1;
    r3 = 0x1c;
    r2 = 0xf;
    r0 = 0;
L_186a4c:
    t1 = lsrr((r4 & lslr(r2, (r3 + ((0 - r0) << 2)))), (r3 + ((0 - r0) << 2)));
    t2 = *G<u16>(r7 + (t1 << 1));
    *G<u16>((r6 + (r0 << 1)) + 0xa) = t2;
    cnd_186a4c = (r0 + 1) < 8;
    r1 = t2;
    r12 = r6 + (r0 << 1);
    r0 = r0 + 1;
    if (cnd_186a4c) goto L_186a4c;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t4 = (u32)sub_1D8160(fr + 0, r6, *G<u32>(0x2ef7e0), 4, f0, f1);
    t5 = *G<u32>(fr + 0);
    t6 = *G<u32>(fr + 4);
    t7 = *G<u32>(r5 + 0x3c);
    *G<u32>(r5 + ((t7 + (t7 << 1)) << 2)) = r4;
    *G<u32>((r5 + ((t7 + (t7 << 1)) << 2)) + 4) = t5;
    *G<u32>((r5 + ((t7 + (t7 << 1)) << 2)) + 8) = t6;
    t8 = *G<u32>(r5 + 0x3c);
    *G<u32>(r5 + 0x3c) = t8 + 1;
    return t8 + 1;
}

// 0x186b38: machine-generated draft
// not decompiled yet: sub_15BF68, sub_20BDE8
GFUNC(0x186b38, u32, sub_186B38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t10{}, t12{}, t13{}, t26{}, t3{}, t4{}, t5{}, t7{}, t9{};
    float t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{};
    bool cnd_186b60{}, cnd_186c64{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u16>(r0 + 4);
    r5 = r0;
    r7 = r1;
    r9 = 1;
    r4 = 0;
    r10 = ((t1 > 0) ? (fr + 0) : r10);
    r0 = t1;
    if (t1 > 0) {
    L_186b60:
        t3 = *G<u32>(*G<u32>(r5) + (r4 << 2));
        if (t3 != 0) { t4 = *G<u32>(t3 + 0x10); }
        cnd_186b60 = (t3 == 0) || (((t3 != 0) ? t4 : r6) == 0);
        r0 = t3;
        r6 = ((t3 != 0) ? t4 : r6);
        if (!(cnd_186b60)) {
            t5 = (u32)sub_20BDE8(fr + 0, r7);
            t7 = (u32)sub_20BDE8(fr + 0xc, r7 + 0xc);
            t9 = (u32)sub_15BF68(r6, fr + 0, 0, r3);
            r8 = fr + 0;
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            if (r9 != 0) {
                t10 = (u32)sub_20BDE8(r7, fr + 0);
                t12 = (u32)sub_20BDE8(r7 + 0xc, r10 + 0xc);
                t13 = xr.r1;
                r9 = 0;
                r1 = t13;
                r0 = t12;
                r2 = 0;
                r14 = 0;
            } else {
                t14 = *G<float>(r7);
                t15 = *G<float>(fr + 0);
                t16 = *G<float>(fr + 4);
                t17 = *G<float>(fr + 8);
                t18 = *G<float>(r7 + 4);
                *G<float>(r7) = fselect(!(t14 > t15), t14, t15);
                t19 = *G<float>(r7 + 8);
                *G<float>(r7 + 4) = fselect(!(t18 > t16), t18, t16);
                *G<float>(r7 + 8) = fselect(!(t19 > t17), t19, t17);
                t20 = *G<float>(r7 + 0xc);
                t21 = *G<float>(fr + 0xc);
                t22 = *G<float>(fr + 0x10);
                t23 = *G<float>(fr + 0x14);
                t24 = *G<float>(r7 + 0x10);
                *G<float>(r7 + 0xc) = fselect((t20 > t21), t20, t21);
                t25 = *G<float>(r7 + 0x14);
                *G<float>(r7 + 0x10) = fselect((t24 > t22), t24, t22);
                *G<float>(r7 + 0x14) = fselect((t25 > t23), t25, t23);
                f1 = fselect((t25 > t23), t25, t23);
                f4 = t24;
                f2 = t25;
                f0 = fselect((t24 > t22), t24, t22);
                r0 = fr + 0x10;
                f3 = fselect((t20 > t21), t20, t21);
            }
        }
        t26 = *G<u16>(r5 + 4);
        cnd_186c64 = t26 > (u32)(u16)(r4 + 1);
        r0 = t26;
        r1 = r4 + 1;
        r4 = (u32)(u16)(r4 + 1);
        if (cnd_186c64) goto L_186b60;
    }
    return r0;
}

// 0x186dcc: machine-generated draft
// not decompiled yet: sub_1D67F0
GFUNC(0x186dcc, u32, sub_186DCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 t1{};
    t1 = (u32)sub_1D67F0(r0, r1, r2, r0 + 0x54, f0, f1, 0, 0, f2, f3, 0, 0, f4, f5);
    return t1;
}

// 0x18707c: machine-generated draft
GFUNC(0x18707c, float, sub_18707C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{};
    t1 = subf_2A372C(r0);
    return t1 * 240.0f;
}

// 0x1871c0: machine-generated draft
GFUNC(0x1871c0, u32, sub_1871C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 8);
    return ((t1 != 3) ? 0 : ((t1 == 3) ? 1 : t1));
}

// 0x187484: machine-generated draft
// not decompiled yet: sub_1EAA14, sub_1EAAAC
GFUNC(0x187484, u32, sub_187484, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0x2deedc;
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 8) = 0;
    *G<u8>(r0 + 9) = 0;
    t1 = (u32)HAND(Obj_Zero16(r0 + 0xc));
    *G<u32>(t1 + 0x14) = 0;
    t2 = (u32)sub_1EAAAC(t1, 0);
    t3 = (u32)sub_1EAA14(t1);
    return t1 - 0xc;
}

// 0x1874e8: machine-generated draft
GFUNC(0x1874e8, u32, sub_1874E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u16>(r0 + 0x3c);
    r3 = t1;
    if (t1 < 8) {
        *G<u16>((r0 + (r3 << 1)) + 0x1c) = r1;
        *G<u16>((r0 + ((u32)*G<u16>(r0 + 0x3c) << 1)) + 0x2c) = r2;
        t3 = *G<u16>(r0 + 0x3c);
        *G<u16>(r0 + 0x3c) = t3 + 1;
        r3 = r0 + (r3 << 1);
        r1 = t3 + 1;
    }
    return r0;
}

// 0x187a9c: machine-generated draft
// not decompiled yet: sub_1EAA14, sub_1EAAAC
GFUNC(0x187a9c, u32, sub_187A9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0x2def1c;
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 8) = 0;
    *G<u8>(r0 + 9) = 0;
    t1 = (u32)HAND(Obj_Zero16(r0 + 0xc));
    *G<u32>(t1 + 0x34) = 0;
    t2 = (u32)sub_1EAAAC(t1, 0);
    t3 = (u32)sub_1EAA14(t1);
    *G<u32>(t1 + 0x10) = 0;
    *G<u32>(t1 + 0x14) = 0;
    *G<u32>(t1 + 0x18) = 0;
    *G<u32>(t1 + 0x1c) = 0;
    *G<u32>(t1 + 0x20) = 0;
    *G<u32>(t1 + 0x24) = 0;
    *G<u32>(t1 + 0x28) = 0;
    *G<u32>(t1 + 0x2c) = 0;
    *G<u16>(t1 + 0x30) = 0;
    return t1 - 0xc;
}

// 0x187b24: machine-generated draft
// not decompiled yet: sub_209CBC, sub_20BDE8
GFUNC(0x187b24, u32, sub_187B24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t18{}, t19{}, t2{}, t22{}, t25{}, t4{}, t6{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)HAND(Game_Alloc_B(0x35c));
    if (t1 != 0) { t2 = (u32)sub_209CBC(t1); }
    *G<u32>(r0) = ((t1 != 0) ? t2 : t1);
    *G<float>(((t1 != 0) ? t2 : t1) + 8) = 1.6666666269302368f;
    *G<u16>(((t1 != 0) ? t2 : t1)) = *G<u16>(((t1 != 0) ? t2 : t1)) | 1;
    t4 = *G<u32>(r0);
    *G<float>(t4 + 4) = 40.0f;
    *G<u16>(t4) = *G<u16>(t4) | 1;
    t6 = *G<u32>(r0);
    *G<float>(t6 + 0x14) = 1.0f;
    *G<u16>(t6) = *G<u16>(t6) | 1;
    t8 = *G<u32>(r0);
    *G<float>(t8 + 0x18) = 10000.0f;
    *G<u16>(t8) = *G<u16>(t8) | 1;
    t10 = *G<u32>(r0);
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 100.0f;
    t11 = (u32)sub_20BDE8(t10 + 0x28, fr + 0);
    *G<u16>(t10) = *G<u16>(t10) | 3;
    t14 = *G<u32>(r0);
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    t15 = (u32)sub_20BDE8(t14 + 0x1c, fr + 0);
    *G<u16>(t14) = *G<u16>(t14) | 3;
    t18 = *G<u32>(r0);
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 1.0f;
    *G<float>(fr + 8) = 0.0f;
    t19 = (u32)sub_20BDE8(t18 + 0x34, fr + 0);
    *G<u16>(t18) = *G<u16>(t18) | 2;
    t22 = *G<u32>(r0);
    t25 = *G<u32>(*G<u32>(*G<u32>(0x2ef858)) + 0x10);
    *G<u32>(t25 + 0x50) = t22;
    return t25;
}

// 0x187c60: machine-generated draft
// not decompiled yet: sub_1EBFC0
GFUNC(0x187c60, u32, sub_187C60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0);
    r0 = t1;
    if (t1 != 0) {
        return sub_1EBFC0(r0, 0, 1, 1);
    }
    return r0;
}

// 0x187c80: machine-generated draft
GFUNC(0x187c80, u32, sub_187C80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x187c8c: machine-generated draft
// not decompiled yet: sub_1EDFDC
GFUNC(0x187c8c, u32, sub_187C8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{};
    r5 = r0;
    r4 = r1;
    if (r2 == 0) goto L_187cdc;
    if (r2 != 1) goto L_187d08;
    t1 = (u32)HAND(Game_Alloc_B(0xc));
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        *G<u16>(r0 + 4) = 0xbc;
        *G<u32>(r0) = 0x2df030;
        *G<u32>(r0 + 8) = r4;
        r1 = 0x2df030;
    }
L_187ccc:
    return sub_1EDFDC(r5, r0);
L_187cdc:
    t2 = (u32)HAND(Game_Alloc_B(0xc));
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) goto L_187ccc;
    *G<u16>(r0 + 4) = 0x93;
    *G<u32>(r0) = 0x2df010;
    *G<u32>(r0 + 8) = r4;
    r1 = 0x2df010;
    goto L_187ccc;
L_187d08:
    return r0;
}

// 0x187ed8: machine-generated draft
// not decompiled yet: sub_187D14, sub_1E3C38
GFUNC(0x187ed8, u32, sub_187ED8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    t2 = (u32)sub_1E3C38(*G<u32>(0x2ef998), r2, 0);
    return sub_187D14(r0, r1, t2, 0, f0, f1, 0, 0, f2, f3);
}

// 0x187f10: machine-generated draft
// not decompiled yet: sub_1900E4, sub_22C18C
GFUNC(0x187f10, u32, sub_187F10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_22C18C(r0);
        t4 = (u32)sub_1900E4(*G<u32>(r4) + 0x173ec, 0, 0, 0, f0);
        t5 = *G<u32>(r4);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 != 0) {
            t6 = (u32)HAND(Game_Free(r0));
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4) = 0;
        r0 = 0;
    }
    return r0;
}

// 0x187f6c: machine-generated draft
GFUNC(0x187f6c, u32, sub_187F6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x189d5c: machine-generated draft
GFUNC(0x189d5c, u32, sub_189D5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    t1 = *G<u8>(r0 + 0x38);
    t2 = *G<u32>(r0 + 0x34);
    HAND(HandlePool_Begin(*G<u32>(0x2ed2a0), t2, ((t1 != 0) ? 0 : ((t1 == 0) ? 1 : r2))));
    t4 = *G<u32>(r0 + 0x34);
    HAND(HandlePool_Start(*G<u32>(0x2ed2a0), t4, 0));
    *G<u8>(r0 + 0x38) = 1;
    return 1;
}

// 0x18a228: machine-generated draft
// not decompiled yet: sub_1EE12C
GFUNC(0x18a228, u32, sub_18A228, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t5{}, t6{};
    t1 = *G<u32>((r0 + ((r1 + (r1 << 3)) << 3)) + 0x10);
    r4 = (r0 + ((r1 + (r1 << 3)) << 3)) + 0x10;
    r5 = r2;
    r1 = r1 + (r1 << 3);
    r0 = t1;
    if (t1 != 0) {
        *G<u16>(r4 + 0x3a) = 0;
        t3 = (u32)sub_1EE12C(*G<u32>(r4), 0, r2, r3, 0.0f, f1, 0, 0, f2, f3);
        t5 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(r4), 0));
        t6 = *G<u16>(r4 + 0x16);
        *G<u16>(r4 + 0x3a) = 1;
        *G<u16>(r4 + 0x16) = ftou(((float)t6 + (float)r5 * 0.5f));
        r0 = ftou(((float)t6 + (float)r5 * 0.5f));
        r1 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = u2f(ftou(((float)t6 + (float)r5 * 0.5f)));
        f1 = 0.5f;
        f2 = (float)r5;
    }
    return r0;
}

// 0x18a298: machine-generated draft
// not decompiled yet: sub_1F3300, sub_1F3C04, sub_1FCA5C, sub_20A514, sub_20A824
GFUNC(0x18a298, u32, sub_18A298, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{};
    u32 t1{}, t11{}, t15{}, t16{}, t2{}, t27{}, t34{}, t36{}, t4{}, t7{};
    float t12{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t28{}, t29{}, t30{}, t5{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 4);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0xc); }
    r4 = r0;
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t4 = *G<u16>(*G<u32>(r0 + 0x10) + 4);
        r0 = t4;
        if ((t4 & 1) != 0) {
            t5 = *G<float>(r4 + 0x1c0);
            *G<float>(fr + 0x14) = t5 * 0.7071067690849304f;
            *G<float>(fr + 0x18) = 0.0f;
            *G<float>(fr + 0x1c) = t5 * 0.7071067690849304f;
            t7 = *G<u32>(*G<u32>(r4 + 4) + 0x10);
            *G<u32>(fr + 0) = *G<u32>(t7 + 0x14);
            *G<u32>(fr + 4) = *G<u32>(t7 + 0x18);
            *G<u32>(fr + 8) = *G<u32>(t7 + 0x1c);
            t11 = (u32)sub_1FCA5C(fr + 0, fr + 0x14, fr + 0);
            t12 = *G<float>(r4 + 0x1c4);
            *G<float>(fr + 4) = *G<float>(fr + 4) + t12;
            t15 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
            t16 = xr.r1;
            t17 = *G<float>(fr + 0);
            t18 = *G<float>(fr + 4);
            t19 = *G<float>(fr + 8);
            t20 = *G<float>(t15 + 0x1c);
            t21 = *G<float>(t15 + 0x20);
            t22 = *G<float>(t15 + 0x24);
            t23 = *G<float>(t15 + 0x14);
            t24 = (((t17 - t20) * (t17 - t20)) + (t18 - t21) * (t18 - t21)) + (t19 - t22) * (t19 - t22);
            f2 = t23;
            f0 = t24;
            f1 = sqrtf(t24);
            r0 = t15;
            r2 = 0;
            r1 = t16;
            r14 = 0;
            f3 = t17;
            f4 = t18;
            f5 = t19;
            r5 = t15;
            if (!(t23 > sqrtf(t24))) {
                t25 = *G<float>(r5 + 0x18);
                f0 = t25;
                if (!(f1 > t25)) {
                    t27 = (u32)sub_20A824(fr + 0xc, fr + 0x10, 0, 0, (*G<float>(r5 + 4) * 0.008726646192371845f) * 40.7436637878418f, 0.0f, 0, 0, f2);
                    t28 = *G<float>(fr + 0xc);
                    t29 = *G<float>(fr + 0x10);
                    t30 = *G<float>(r5 + 0x14);
                    *G<float>(fr + 4) = *G<float>(fr + 4) - ((((t28 / t29) * t30) * (f1 / f2)) * 0.0001250000059371814f) * 500.0f;
                    *G<float>(fr + 0) = *G<float>(fr + 0) + ((((t28 / t29) * t30) * (f1 / f2)) * 0.0001250000059371814f) * 500.0f;
                    t34 = (u32)sub_1F3C04(*G<u32>(r4 + 0xc), fr + 0);
                    t36 = (u32)sub_1F3300(*G<u32>(r4 + 0xc), 0, 0, 0, (((t28 / t29) * t30) * (f1 / f2)) * 0.0001250000059371814f);
                    f3 = 0.0001250000059371814f;
                    f16 = (((t28 / t29) * t30) * (f1 / f2)) * 0.0001250000059371814f;
                    r1 = 0;
                    r0 = t36;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f4 = t30;
                }
            }
        }
    }
    return r0;
}

// 0x18a430: machine-generated draft
GFUNC(0x18a430, u32, sub_18A430, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u16>(((r0 + 8) + (r1 << 3)) + 0x17e);
    t2 = *G<u16>(((r0 + 8) + (r1 << 3)) + 0x17c);
    return ((t1 <= t2) ? 0 : ((t1 > t2) ? 1 : t2));
}

// 0x18b014: machine-generated draft
// not decompiled yet: sub_1D530C, sub_1E4360, sub_1E4D30, sub_1F30B0, sub_2035F4, sub_20BDE8
GFUNC(0x18b014, u32, sub_18B014, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t4{}, t9{};
    float t26{}, t27{}, t28{};
    bool cnd_18b03c{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x215);
    r4 = r0;
    f17 = 1.0f;
    f16 = 0.0f;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r4 + 0x215) = (r0 - 1) & 0xff;
        cnd_18b03c = ((r0 - 1) & 0xff) != 0;
        r0 = (r0 - 1) & 0xff;
        if (!(cnd_18b03c)) {
            t2 = *G<u8>(r4 + 0x216);
            t4 = (u32)sub_1D530C(*G<u32>(r4 + 4), t2, 0, r3, f17, f16, 0, 0, f2, f3);
            t9 = vcall(r4, 7, *G<u8>(r4 + 0x1ce), 0);
            t28 = xr.s3;
            t27 = xr.s2;
            t26 = xr.s1;
            f1 = t26;
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f2 = t27;
            f3 = t28;
        }
    }
    t10 = *G<u32>(r4 + 0x200);
    r0 = t10;
    r1 = 0x3727c5ac;
    if ((s32)t10 > (s32)0x3727c5ac) {
        t11 = *G<u8>(r4 + 0x1cd);
        r0 = t11;
        if (t11 != 0) {
            t12 = *G<u8>(r4 + 0x211);
            r0 = t12;
            if ((t12 & 2) != 0) {
                t14 = (u32)sub_2035F4(*G<u32>(r4 + 4), r4 + 0x1d4);
                r0 = t14;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t15 = *G<u8>(r4 + 0x211);
            t16 = *G<u8>(r4 + 0x210);
            r0 = t15;
            r1 = t16;
            if ((t15 & 1) != 0) {
                t17 = (u32)sub_1E4360(r4, r1, 1, 0, 0.0f, f1, 0, 0, f2, f3);
                r3 = 0;
                r2 = 0;
                r0 = t17;
                r1 = 0;
                r14 = 0;
            } else {
                if (r1 != 0) {
                    t18 = (u32)sub_1E4D30(r4, r1, 0, 6, 0.0f, 0.0f, 0, 0, f2, f3);
                    t19 = xr.r1;
                    r3 = 0;
                    r2 = 0;
                    r0 = t18;
                    r1 = t19;
                    r14 = 0;
                }
            }
            *G<float>(r4 + 0x200) = f16;
            *G<float>(r4 + 0x1fc) = f16;
            *G<float>(fr + 0) = f16;
            *G<float>(fr + 4) = f16;
            *G<float>(fr + 8) = f16;
            t20 = (u32)sub_20BDE8(r4 + 0x1f0, fr + 0);
            t22 = *G<u8>(r4 + 0x211);
            *G<u8>(r4 + 0x210) = 0;
            *G<u8>(r4 + 0x1cd) = 0;
            *G<u8>(r4 + 0x211) = t22 & 0xfffffffc;
            r1 = 0;
            r0 = t22 & 0xfffffffc;
            r2 = 0;
            r14 = 0;
        }
        t23 = *G<u16>(r4 + 0x212);
        r0 = r4 + 0x200;
        r1 = t23;
        if (t23 != 0) {
            *G<u16>(r0 + 0x12) = (u32)(u16)(r1 - 1);
            t24 = *G<u8>(r4 + 0x214);
            r2 = (u32)(u16)(r1 - 1);
            r1 = t24;
            if (t24 != 0) {
                if (r2 == 0) {
                    return sub_1F30B0(*G<u32>(r4 + 4), r1, 0, r3, f17, f16, 0, 0, f2, f3);
                }
            }
        }
    }
    return r0;
}

// 0x18b194: machine-generated draft
// not decompiled yet: sub_1E4360, sub_1E454C, sub_1F30B0, sub_1F3C04
GFUNC(0x18b194, u32, sub_18B194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t3{}, t4{}, t6{};
    float t10{}, t11{}, t14{}, t7{};
    const Frame fr(52, 12);   // 40 bytes of locals, 3 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    *G<u32>(fr + 48) = a6;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(fr + 0x30);
    t3 = *G<u32>(fr + 0x2c);
    t4 = *G<u32>(fr + 0x28);
    r4 = r0;
    r7 = r3;
    r5 = r2;
    f17 = f1;
    r6 = t4;
    r3 = t1;
    r0 = t2;
    r2 = t3;
    if (t1 != 0) {
        *G<u32>(fr + 0) = *G<u32>(r1 + 0x320);
        t6 = *G<u32>(r1 + 0x324);
        *G<u32>(fr + 4) = t6;
        t7 = *G<float>(r1 + 0x328);
        *G<float>(fr + 8) = t7;
        r3 = t6;
        f16 = 0.0f;
        f1 = t7;
        if (r0 != 0) {
            t10 = *G<float>(*G<u32>(*G<u32>(r4 + 4) + 0x10) + 0x1c);
            t11 = ((f1 > t10) ? (f1 - (!(f1 > t10) ? (f1 + f0) : f0)) : (!(f1 > t10) ? (f1 + f0) : f0));
            *G<float>(fr + 8) = t11;
            t12 = *G<u8>(r4 + 0x211);
            *G<u8>(r4 + 0x211) = t12 | 2;
            r0 = t12 | 2;
            f2 = t10;
            f0 = f16;
        }
        if (r2 != 0) { *G<float>(fr + 0) = f16; }
        t13 = *G<u16>(0x3ba + r4);
        r0 = t13;
        if (!(((t13 != 0x3d) && (t13 != 0x3e)) && (t13 != 0x3f))) {
            t14 = *G<float>(fr + 4);
            *G<float>(fr + 4) = t14 + 60.0f;
            f1 = t14 + 60.0f;
            f2 = 60.0f;
        }
        t15 = (u32)sub_1E454C(r4, fr + 0, 0, 0, f0);
        t16 = xr.r1;
        r1 = t16;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t15 == 0) goto L_18b2c0;
        *G<float>(r4 + 0x200) = f17;
        if (r6 != 0) {
            *G<u16>(0x212 + r4) = r6;
            if (r5 != 0) { *G<u8>(r4 + 0x214) = r5; }
            r0 = 0x212;
        } else {
            if (r5 != 0) {
                t18 = (u32)sub_1F30B0(*G<u32>(r4 + 4), r5, 0, r3, 1.0f, f16, 0, 0, f2, f3);
                t19 = xr.r1;
                r0 = t18;
                r2 = 0;
                r1 = t19;
                r3 = 0;
                r14 = 0;
            }
        }
        t20 = *G<u8>(r4 + 0x211);
        *G<u8>(r4 + 0x210) = r7;
        *G<u8>(r4 + 0x211) = t20 | 1;
        r0 = t20 | 1;
    }
    return r0;
L_18b2c0:
    t22 = (u32)sub_1F3C04(*G<u32>(r4 + 4), fr + 0);
    t23 = (u32)sub_1E4360(r4, r7, 1, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    return t23;
}

// 0x18b300: machine-generated draft
// not decompiled yet: sub_1269E0, sub_1ED66C, sub_2035F4, sub_203814, sub_20A514
GFUNC(0x18b300, u32, sub_18B300, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t13{}, t14{}, t15{}, t17{}, t3{}, t9{};
    float t5{}, t6{}, t7{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
        t5 = *G<float>(t3 + 0x1c);
        t6 = *G<float>(t3 + 0x20);
        t7 = *G<float>(t3 + 0x24);
        t9 = *G<u32>(*G<u32>(r4 + 4) + 0x10);
        *G<float>(fr + 0x30) = t5 - *G<float>(t9 + 0x14);
        *G<float>(fr + 0x34) = t6 - *G<float>(t9 + 0x18);
        *G<float>(fr + 0x38) = t7 - *G<float>(t9 + 0x1c);
        *G<float>(fr + 0x34) = 0.0f;
        *G<float>(fr + 0x3c) = 0.0f;
        *G<float>(fr + 0x40) = 0.0f;
        *G<float>(fr + 0x44) = 1.0f;
        t13 = (u32)sub_203814(fr + 0, fr + 0x3c, fr + 0x30, 0);
        t14 = (u32)sub_1269E0(fr + 0x48, fr + 0);
        t15 = (u32)sub_1ED66C(r4 + 0x1e0, fr + 0x48);
        t17 = (u32)sub_2035F4(*G<u32>(r4 + 4), r4 + 0x1e0);
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x18b5b4: machine-generated draft
GFUNC(0x18b5b4, u32, sub_18B5B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t5{}, t6{}, t7{};
    *G<u32>(r0) = 0x2defdc;
    t2 = (u32)HAND(Game_Free_B(*G<u32>(r0 + 0x30c)));
    t3 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t3 != 0) {
        t5 = (u32)HAND(NodeList_Retire(*G<u32>(0x2ef708), r1));
        *G<u32>(r4 + 0xc) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = (u32)HAND(VecDtor(r4 + 0x178, 0x163f60, 8, 5));
    t7 = (u32)HAND(VecDtor(r4 + 0x10, 0x1d5594, 0x48, 5));
    return r4;
}

// 0x18b7c8: machine-generated draft
GFUNC(0x18b7c8, u32, sub_18B7C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t6{}, t7{};
    bool cnd_18b7d8{}, cnd_18b804{};
    r4 = 0;
    r5 = r0;
    r6 = 0;
L_18b7d8:
    t2 = *G<u32>(*G<u32>(r5 + 4) + (r4 << 2));
    if (t2 != 0) { t3 = *G<u32>(r5); }
    cnd_18b7d8 = (t2 == 0) || (t2 == ((t2 != 0) ? t3 : r1));
    r0 = t2;
    r1 = ((t2 != 0) ? t3 : r1);
    if (!(cnd_18b7d8)) {
        t6 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t7 = *G<u32>(r5 + 4);
        *G<u32>(t7 + (r4 << 2)) = r6;
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_18b804 = (s32)(r4 + 1) < (s32)5;
    r4 = r4 + 1;
    if (cnd_18b804) goto L_18b7d8;
    return r0;
}

// 0x18b814: machine-generated draft
// not decompiled yet: sub_1E6574, sub_1E65D8, sub_1F4788
GFUNC(0x18b814, u32, sub_18B814, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t18{}, t2{}, t22{}, t25{}, t26{}, t27{}, t28{}, t32{}, t4{}, t8{};
    t1 = (u32)(s32)*G<s8>(r0 + 0x19);
    r4 = r0;
    r0 = (((t1 + 1) == 0) ? 0 : t1);
    if ((t1 + 1) != 0) {
        t2 = *G<u32>((r4 + (r0 << 2)) + 8);
        *G<u8>(0x2ec998) = 0;
        t4 = (u32)sub_1E65D8(*G<u32>(0x2ef830), 0, 0, r3, f0, f1, 0, 0, f2, f3);
        HAND(Fade_Start(*G<u32>(0x2ed2a0), 0.6000000238418579f, 0.20000000298023224f));
        *G<u32>(r4) = *G<u32>(t2 + 4);
        t8 = *G<u32>(*G<u32>(0x2ef7a8) + 8);
        r7 = 0x2ec998;
        r6 = 0x2ef830;
        r0 = t8;
        r9 = 0;
        r5 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = 0.20000000298023224f;
        r8 = 0x2ed2a0;
        if (t8 == 3) {
            t11 = (u32)sub_1F4788(*G<u32>(*G<u32>(0x2ef5a4) + 0x1c) + 0x4ee8, r1, 0, r3);
            t13 = (u32)HAND(Party_Member(*G<u32>(0x2efa10), 0));
            t14 = *G<u8>(t13 + 0x6ec);
            if (t14 != 0) { *G<u8>(t13 + 0x6ec) = r9; }
            r0 = t13;
            r1 = t14;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t15 = *G<u32>(r4);
        t18 = vcall(t15, 2, *G<u32>(*G<u32>(t15) + 8), r2, r3);
        t22 = vcall(*G<u32>(r4), 3);
        r0 = t22;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r5 != 0) {
            t25 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
            r0 = t25;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4) = r9;
        t26 = *G<u16>(r4 + 0x14);
        t27 = (u32)(s32)*G<s8>(r4 + 0x19);
        *G<u16>(r4 + 0x14) = (u32)(u16)(t26 - 1);
        if ((s32)(u32)(u16)(t26 - 1) > (s32)t27) { t28 = *G<u32>((r4 + 8) + ((u32)(u16)(t26 - 1) << 2)); }
        if ((s32)(u32)(u16)(t26 - 1) > (s32)t27) { *G<u32>((r4 + 8) + (t27 << 2)) = (((s32)(u32)(u16)(t26 - 1) > (s32)t27) ? t28 : (u32)(u16)(t26 - 1)); }
        HAND(Fade_Hide(*G<u32>(r8), f16));
        HAND(Object_ClearA50(*G<u32>(r6)));
        t32 = (u32)sub_1E6574(*G<u32>(r6));
        *G<u8>(r7) = 1;
        *G<u8>(r4 + 0x19) = 0xff;
        r1 = 1;
        r2 = 0;
        r0 = 1;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x18bc28: machine-generated draft
// not decompiled yet: sub_1DBF74, sub_1F82C4, sub_20CCA8, sub_20CCC0, sub_20CD74, sub_20CDCC, sub_20D004
GFUNC(0x18bc28, u32, sub_18BC28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u32>(0x2ef564);
    t2 = *G<u32>(0x2e1044);
    *G<u32>(fr + 8) = t2;
    t3 = *G<u32>(t2 - 0x30);
    *G<u32>((fr + 8) + t3) = *G<u32>(0x2e1048);
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    t5 = (u32)sub_20CDCC(fr + 0xc, t1 + 0x108, 6, 0, f0, f1);
    r5 = fr + 8;
    r7 = 0;
    r0 = t5;
    r4 = 0x2e1040;
    r1 = t5 & 0x80000000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (((s32)(t5 & 0x80000000) < 0)) {
        if ((r0 >> 0x1f) != 0) { t7 = (u32)sub_20D004(r0, 0x18bc90); }
        r1 = 0x18bc90;
        r2 = r0 >> 0x1f;
        r0 = (((r0 >> 0x1f) != 0) ? t7 : r0);
    }
    t8 = *G<u32>(r4);
    *G<u32>(fr + 8) = t8;
    t9 = *G<u32>(t8 - 0x30);
    *G<u32>(r5 + t9) = *G<u32>(r4 + 0xc);
    t11 = (u32)sub_20CD74(fr + 0xc, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
    if ((t11 >> 0x1f) != 0) { t12 = (u32)sub_20D004(t11, 0x18bcc4); }
    t13 = *G<u32>(fr + 0);
    t14 = (u32)HAND(Game_Alloc(t13));
    *G<u32>(fr + 0x44) = r7;
    *G<u32>(fr + 0x24) = r7;
    *G<u32>(fr + 0x28) = r7;
    *G<u32>(fr + 0x2c) = r7;
    *G<u32>(fr + 0x30) = r7;
    *G<u32>(fr + 0x34) = r7;
    t15 = *G<u32>(0x2e0fd0);
    *G<u32>(fr + 0x20) = t15;
    t16 = *G<u32>(t15 - 0x30);
    *G<u32>((fr + 0x20) + t16) = *G<u32>(0x2e0fdc);
    t18 = *G<u32>(0x2ec9c8);
    *G<u32>(fr + 0x30) = r7;
    *G<u32>(fr + 0x34) = r7;
    *G<u32>(fr + 0x28) = r7;
    *G<u32>(fr + 0x2c) = r7;
    t19 = (u32)sub_20CDCC(fr + 0x24, t18, 1, 0, 0.0f, 0.0f);
    t20 = xr.r1;
    r0 = t19 & 0x80000000;
    r8 = fr + 8;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t13;
    r6 = t14;
    r9 = fr + 0x20;
    r5 = t19;
    r10 = 1;
    if (!((s32)(t19 & 0x80000000) < 0)) goto L_18bd94;
    t21 = (u32)HAND(Game_Free_B(r6));
    t22 = *G<u32>(fr + 0x24);
    r0 = t22 & 0xfffffffe;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r10 + (u32)((s32)r5 >> 0x1f);
    if ((t22 & 0xfffffffe) != 0) {
        t24 = (u32)sub_20CCA8(*G<u32>(fr + 0x24) & 0xfffffffe, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x24) = r7;
        r0 = t24;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t25 = *G<u32>(fr + 0xc);
    r0 = t25 & 0xfffffffe;
    if ((t25 & 0xfffffffe) == 0) goto L_18be10;
L_18bd7c:
    t27 = (u32)sub_20CCA8(*G<u32>(fr + 0xc) & 0xfffffffe, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0xc) = r7;
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_18be10;
L_18bd94:
    t28 = (u32)sub_20CCC0(r9 + 4, fr + 0x44, r6, r4);
    t29 = xr.r1;
    r3 = 0;
    r2 = 0;
    r1 = t29;
    r0 = t28 & 0x80000000;
    r14 = 0;
    r5 = t28;
    if (!((s32)(t28 & 0x80000000) < 0)) {
        *G<u32>(fr + 0) = r10;
        t30 = (u32)sub_1DBF74(r8 + 4, fr + 0x44, r6, r4, 0.0f, 0.0f, *G<u32>(fr + 0));
        t33 = (u32)sub_1F82C4();
        t34 = xr.r1;
        r3 = 0;
        r2 = 0;
        r1 = t34;
        r0 = t33;
        r14 = 0;
        r5 = t30;
    }
    t35 = (u32)HAND(Game_Free_B(r6));
    t36 = *G<u32>(fr + 0x24);
    r0 = t36 & 0xfffffffe;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r10 + (u32)((s32)r5 >> 0x1f);
    if ((t36 & 0xfffffffe) != 0) {
        t38 = (u32)sub_20CCA8(*G<u32>(fr + 0x24) & 0xfffffffe, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x24) = r7;
        r0 = t38;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t39 = *G<u32>(fr + 0xc);
    r0 = t39 & 0xfffffffe;
    if ((t39 & 0xfffffffe) != 0) goto L_18bd7c;
L_18be10:
    return r4;
}

// 0x18c1dc: machine-generated draft
// not decompiled yet: sub_166CC0, sub_167040
GFUNC(0x18c1dc, u32, sub_18C1DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_167040(r0, r1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    return sub_166CC0(r0 + 0x74, 0x9551d400, 4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x18c20c: machine-generated draft
// not decompiled yet: sub_166C6C
GFUNC(0x18c20c, u32, sub_18C20C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{};
    bool cnd_18c218{};
    r5 = r0;
    r4 = 0;
L_18c218:
    t1 = (u32)sub_166C6C(r5 + (((r4 << 5) - (r4 + (r4 << 1))) << 2), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    cnd_18c218 = (s32)(r4 + 1) < (s32)2;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_18c218) goto L_18c218;
    return r0;
}

// 0x18c238: machine-generated draft
// not decompiled yet: sub_166D9C
GFUNC(0x18c238, u32, sub_18C238, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    g_side_walked = g_side_steps;      // by hand: see side_watch.h
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t1{};
    bool cnd_18c254{};
    r5 = r0;
    r6 = r1;
    r7 = r2;
    f16 = f0;
    r4 = 0;
L_18c254:
    t1 = (u32)sub_166D9C(r5 + (((r4 << 5) - (r4 + (r4 << 1))) << 2), r6, r7, r3, f16, 0.0f, 0, 0, f2, f3);
    cnd_18c254 = (s32)(r4 + 1) < (s32)2;
    r2 = 0;
    r0 = t1;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_18c254) goto L_18c254;
    return r0;
}

// 0x18c284: machine-generated draft
// not decompiled yet: sub_1674F4
GFUNC(0x18c284, u32, sub_18C284, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{};
    bool cnd_18c290{};
    r5 = r0;
    r4 = 0;
L_18c290:
    t1 = (u32)sub_1674F4(r5 + (((r4 << 5) - (r4 + (r4 << 1))) << 2), 0, r2, r3, 0.0f, f1, 0, 0, f2, f3);
    cnd_18c290 = (s32)(r4 + 1) < (s32)2;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_18c290) goto L_18c290;
    return r0;
}

// 0x18c2e4: machine-generated draft
GFUNC(0x18c2e4, u32, sub_18C2E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return HAND(VecCtor(r0, 0x1675e4, 0x74, 2));
}

// 0x18c2f8: machine-generated draft
GFUNC(0x18c2f8, u32, sub_18C2F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)HAND(VecDtor(r0, 0x167638, 0x74, 2));
    return r0;
}

// 0x18c3fc: machine-generated draft
// not decompiled yet: sub_1D4A38, sub_1FAB28, sub_1FB164, sub_1FCA48, sub_20BDE8, sub_2AD6FC
GFUNC(0x18c3fc, u32, sub_18C3FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t13{}, t15{}, t16{}, t17{}, t19{}, t20{}, t22{}, t23{}, t28{}, t29{}, t30{}, t32{}, t33{};
    float t10{}, t12{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(184);   // 184 bytes of locals
    *G<float>(fr + 0x28) = 0.0f;
    t1 = (u32)sub_20BDE8(fr + 0x10, r1 + 0x1c);
    t3 = *G<float>(r1 + 0x28);
    t4 = *G<float>(r1 + 0x1c);
    *G<float>(fr + 4) = t3 - t4;
    t5 = *G<float>(r1 + 0x2c);
    t6 = *G<float>(r1 + 0x20);
    *G<float>(fr + 8) = t5 - t6;
    t7 = *G<float>(r1 + 0x30);
    t8 = *G<float>(r1 + 0x24);
    *G<float>(fr + 0xc) = t7 - t8;
    r4 = r0;
    r5 = r1;
    f16 = 0.0f;
    r2 = f2u((t3 - t4));
    r14 = 0;
    f0 = t5 - t6;
    f1 = t3 - t4;
    f17 = 1.0f;
    f2 = t7 - t8;
    f3 = t8;
    r1 = 0x3727c5ac;
    r0 = fr + 4;
    if ((s32)f2u((t3 - t4)) < (s32)0x3727c5ac) {
        r3 = f2u(f1);
        r2 = r1 | (r1 << 0x1a);
        if (f2u(f1) < (r1 | (r1 << 0x1a))) {
            r3 = f2u(f0);
            if ((s32)f2u(f0) < (s32)r1) {
                r3 = f2u(f0);
                if (f2u(f0) < r2) {
                    r3 = f2u(f2);
                    if ((s32)f2u(f2) < (s32)r1) {
                        r1 = f2u(f2);
                        if (f2u(f2) < r2) goto L_18c4ec;
                    }
                }
            }
        }
    }
    t9 = subf_203950(r0);
    t10 = *G<float>(fr + 4);
    *G<float>(fr + 4) = t10 * (f17 / ((t9 <= f16) ? f16 : sqrtf(t9)));
    *G<float>(fr + 8) = *G<float>(fr + 8) * (f17 / ((t9 <= f16) ? f16 : sqrtf(t9)));
    t12 = *G<float>(fr + 0xc);
    *G<float>(fr + 0xc) = t12 * (f17 / ((t9 <= f16) ? f16 : sqrtf(t9)));
    r0 = 0;
    r14 = 0;
    f0 = t12 * (f17 / ((t9 <= f16) ? f16 : sqrtf(t9)));
    f1 = t12;
    f2 = t10;
L_18c4ec:
    t13 = (u32)sub_20BDE8(fr + 0x1c, fr + 4);
    *G<float>(fr + 0x30) = f16;
    *G<float>(fr + 0x34) = f17;
    *G<float>(fr + 0x38) = f16;
    *G<float>(fr + 0x3c) = f16;
    *G<float>(fr + 0x40) = f16;
    *G<float>(fr + 0x44) = f16;
    *G<float>(r4 + 0x68) = f16;
    *G<float>(r4 + 0x6c) = f16;
    *G<float>(r4 + 0x70) = f16;
    t15 = (u32)sub_1D4A38(fr + 0x30, fr + 0x10, r4 + 0x68);
    *G<u32>(fr + 0) = fr + 0x90;
    t16 = (u32)sub_2AD6FC(r5, fr + 0x84, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t17 = (u32)sub_20BDE8(fr + 0x1c, fr + 0x84);
    t19 = (u32)sub_1D4A38(fr + 0x30, fr + 0x10, fr + 0x54);
    t20 = (u32)sub_20BDE8(fr + 0x1c, fr + 0x90);
    t22 = (u32)sub_1D4A38(fr + 0x30, fr + 0x10, fr + 0x60);
    t23 = (u32)sub_1FB164(fr + 0x48, fr + 0x54, fr + 0x60);
    t24 = *G<float>(fr + 0x48);
    t25 = *G<float>(fr + 0x50);
    t26 = *G<float>(fr + 0x4c);
    t27 = ((sqrtf((((t24 * t24) + t26 * t26) + t25 * t25)) * 0.5f) + 200.0f) * ((sqrtf((((t24 * t24) + t26 * t26) + t25 * t25)) * 0.5f) + 200.0f);
    *G<float>(r4 + 0x74) = (sqrtf((((t24 * t24) + t26 * t26) + t25 * t25)) * 0.5f) + 200.0f;
    *G<float>(r4 + 0x78) = t27;
    t28 = (u32)sub_1FCA48(fr + 0x78, fr + 0x54, fr + 0x60);
    t29 = (u32)sub_1FAB28(fr + 0x6c, fr + 0x78, 0, 0, 0.5f);
    t30 = (u32)sub_20BDE8(r4 + 0x68, fr + 0x6c);
    t32 = *G<u32>(r4 + 0x74);
    r1 = 0x453b8000;
    r6 = fr + 0x10;
    r0 = t32;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    f2 = 200.0f;
    f16 = 0.5f;
    if ((s32)t32 > (s32)0x453b8000) {
        t33 = *G<u32>(0x2ef720);
        *G<u8>(t33 + 0x2f) = 3;
        r0 = t33;
        r1 = 3;
    }
    return r0;
}

// 0x18c69c: machine-generated draft
GFUNC(0x18c69c, u32, sub_18C69C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x7c) = r1;
    *G<float>(r0 + 0x80) = ((r1 == 0) ? 2000.0f : ((r1 != 0) ? 2500.0f : f0));
    *G<float>(r0 + 0x64) = ((r1 == 0) ? 2000.0f : ((r1 != 0) ? 2500.0f : f0));
    return r0;
}

// 0x18c6c0: machine-generated draft
// not decompiled yet: sub_1D4B30, sub_1FB164
GFUNC(0x18c6c0, u32, sub_18C6C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f16{};
    u32 t2{}, t3{}, t7{};
    float t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = (u32)sub_1D4B30(r0 + 4, r1, *G<u8>(r0 + 0x7d), 0, (((s32)f2u(f0) < (s32)0x43480000) ? 0.0f : (((s32)f2u(f0) >= (s32)0x43480000) ? f0 : f0)));
    if (t2 != 0) { t3 = *G<u8>(r0 + 0x7c); }
    r4 = r0;
    r6 = r1;
    f16 = f0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t2;
    r1 = 0;
    r0 = ((t2 != 0) ? t3 : t2);
    if (!((t2 == 0) || (((t2 != 0) ? t3 : t2) == 0))) {
        *G<u32>(fr + 0) = *G<u32>(r4 + 0x54);
        *G<u32>(fr + 4) = *G<u32>(r4 + 0x58);
        *G<u32>(fr + 8) = *G<u32>(r4 + 0x5c);
        t7 = (u32)sub_1FB164(fr + 0xc, r6, fr + 0);
        t8 = *G<float>(r4 + 0x80);
        t9 = subf_203950(fr + 0xc);
        r0 = 0;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t9;
        f1 = (t8 + (f16 + 1500.0f)) * (t8 + (f16 + 1500.0f));
        r5 = ((t9 > ((t8 + (f16 + 1500.0f)) * (t8 + (f16 + 1500.0f)))) ? 0 : r5);
        f16 = t8 + (f16 + 1500.0f);
    }
    return r5;
}

// 0x18c778: machine-generated draft
// not decompiled yet: sub_17702C
GFUNC(0x18c778, u32, sub_18C778, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x2df584;
    t1 = (u32)sub_17702C(r0 + 4);
    *G<u32>(t1 - 4) = 0x2df050;
    *G<float>(t1 + 0x64) = 0.0f;
    *G<float>(t1 + 0x68) = 0.0f;
    *G<float>(t1 + 0x6c) = 0.0f;
    *G<float>(t1 + 0x70) = 0.0f;
    *G<float>(t1 + 0x74) = 0.0f;
    *G<u8>(t1 + 0x78) = 0;
    *G<u8>(t1 + 0x79) = 0x1f;
    *G<float>(t1 + 0x7c) = 2000.0f;
    return t1 - 4;
}

// 0x18e39c: machine-generated draft
GFUNC(0x18e39c, u32, sub_18E39C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = r1 << 0x10;
    return r0;
}

// 0x18e86c: machine-generated draft
// not decompiled yet: sub_1EF7BC
GFUNC(0x18e86c, u32, sub_18E86C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{};
    t2 = *G<u32>(*G<u32>(r0 + 4) + 0x30);
    t3 = (u32)sub_1EF7BC(t2, 0);
    t4 = (u32)sub_1EF7BC(t2, 1);
    return sub_1EF7BC(t2, 2);
}

// 0x18e8a4: machine-generated draft
// not decompiled yet: sub_1D415C
GFUNC(0x18e8a4, u32, sub_18E8A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 t11{}, t12{}, t14{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    float t1{};
    const Frame fr(56, 8);   // 48 bytes of locals, 2 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    t1 = *G<float>(fr + 0x34);
    t2 = *G<u32>(fr + 0x30);
    *G<float>(fr + 0) = t1;
    t3 = *G<u8>(r2);
    t5 = (u32)sub_1D415C(r0, 9, r3, t2, (float)*G<u8>(r1), (float)t3, *G<u32>(fr + 0), 0, f0, f1);
    *G<float>(fr + 0) = t1;
    t6 = *G<u8>(r2 + 1);
    t8 = (u32)sub_1D415C(r0, 0xa, r3, t2, (float)*G<u8>(r1 + 1), (float)t6, *G<u32>(fr + 0), 0, f0, f1);
    *G<float>(fr + 0) = t1;
    t9 = *G<u8>(r2 + 2);
    t11 = (u32)sub_1D415C(r0, 0xb, r3, t2, (float)*G<u8>(r1 + 2), (float)t9, *G<u32>(fr + 0), 0, f0, f1);
    *G<float>(fr + 0) = t1;
    t12 = *G<u8>(r2 + 3);
    t14 = (u32)sub_1D415C(r0, 0xc, r3, t2, (float)*G<u8>(r1 + 3), (float)t12, *G<u32>(fr + 0), 0, f0, f1);
    return t14;
}

// 0x18ea5c: machine-generated draft
// not decompiled yet: sub_1E10BC
GFUNC(0x18ea5c, u32, sub_18EA5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    r4 = r1;
    r5 = r0;
    if (r1 != 0) {
        t1 = *G<u32>(r5);
        if (t1 != 0) { *G<u32>(r5) = ((t1 != 0) ? (t1 + r4) : t1); }
        t2 = *G<u32>(r5 + 4);
        if (t2 != 0) { *G<u32>(r5 + 4) = ((t2 != 0) ? (t2 + r4) : t2); }
        r0 = ((t2 != 0) ? (t2 + r4) : t2);
    }
    if (r4 != 0) { t3 = *G<u32>(r5 + 8); }
    t4 = (((r4 != 0) && (((r4 != 0) ? t3 : r0) != 0)) ? (((r4 != 0) ? t3 : r0) + r4) : ((r4 != 0) ? t3 : r0));
    if ((r4 != 0) && (((r4 != 0) ? t3 : r0) != 0)) { *G<u32>(r5 + 8) = t4; }
    t5 = *G<u32>(r5);
    if (t5 != 0) { t6 = (u32)sub_1E10BC(t5, r1, r2); }
    t7 = *G<u32>(r5 + 4);
    if (t7 != 0) { t8 = (u32)sub_1E10BC(t7, ((t7 != 0) ? r4 : r1), r2); }
    t9 = *G<u32>(r5 + 8);
    r0 = t9;
    r1 = ((t7 != 0) ? r4 : r1);
    if (t9 != 0) {
        return sub_1E10BC(r0, r4, r2);
    }
    return r0;
}

// 0x18f470: machine-generated draft
GFUNC(0x18f470, u32, sub_18F470, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    float f3{}, f4{}, f5{};
    u32 t1{}, t11{}, t14{}, t15{}, t16{}, t19{}, t2{}, t5{}, t8{};
    float t10{}, t12{}, t13{}, t17{}, t18{}, t3{}, t4{}, t6{}, t7{}, t9{};
    t1 = *G<u32>(r0 + 0x5a8);
    t2 = *G<u16>(r0 + 0x49e);
    t3 = *G<float>(r1);
    t4 = ((((t1 & 0x20) >> 5) == 0) ? 160.0f : ((((t1 & 0x20) >> 5) != 0) ? 200.0f : f2));
    t5 = *G<u16>(r0 + 0x4a0);
    t6 = *G<float>(r1 + 4);
    t7 = *G<float>(r1 + 8);
    t8 = *G<u32>(r0 + 0x498);
    t9 = *G<float>(t8 + 0x28);
    if (t9 == ((t3 + (float)(t2 >> 1)) - t4)) { t10 = *G<float>(t8 + 0x2c); }
    t11 = (t9 == ((t3 + (float)(t2 >> 1)) - t4)) && ((t9 == ((t3 + (float)(t2 >> 1)) - t4)) && (((t9 == ((t3 + (float)(t2 >> 1)) - t4)) ? t10 : t9) == ((-t6 - (float)(t5 >> 1)) + 120.0f)));
    if (t11 != 0) { t12 = *G<float>(t8 + 0x30); }
    t13 = ((t11 != 0) ? t12 : ((t9 == ((t3 + (float)(t2 >> 1)) - t4)) ? t10 : t9));
    t14 = (t9 == ((t3 + (float)(t2 >> 1)) - t4)) && ((t9 == ((t3 + (float)(t2 >> 1)) - t4)) && (((t9 == ((t3 + (float)(t2 >> 1)) - t4)) ? t10 : t9) == ((-t6 - (float)(t5 >> 1)) + 120.0f)));
    t15 = (t9 == ((t3 + (float)(t2 >> 1)) - t4)) && ((t9 == ((t3 + (float)(t2 >> 1)) - t4)) && (((t9 == ((t3 + (float)(t2 >> 1)) - t4)) ? t10 : t9) == ((-t6 - (float)(t5 >> 1)) + 120.0f)));
    t16 = ((t15 != 0) ? ((t14 != 0) ? (t13 == t7) : ((t9 == ((t3 + (float)(t2 >> 1)) - t4)) && (((t9 == ((t3 + (float)(t2 >> 1)) - t4)) ? t10 : t9) == ((-t6 - (float)(t5 >> 1)) + 120.0f)))) : ((t9 == ((t3 + (float)(t2 >> 1)) - t4)) && ((t9 == ((t3 + (float)(t2 >> 1)) - t4)) && (((t9 == ((t3 + (float)(t2 >> 1)) - t4)) ? t10 : t9) == ((-t6 - (float)(t5 >> 1)) + 120.0f)))));
    r2 = t5;
    r3 = r0 + 0x464;
    f0 = (t3 + (float)(t2 >> 1)) - t4;
    f2 = t7;
    f1 = (-t6 - (float)(t5 >> 1)) + 120.0f;
    r1 = t8;
    f3 = t13;
    f4 = -t6;
    r0 = r0 + 0x364;
    if (t16 == 0) {
        *G<u8>(r0 + 0x13f) = 1;
        *G<float>(r1 + 0x28) = (float)(s32)ftos(((f0 > 0.0f) ? (f0 + 0.5f) : f0));
        t17 = ((f1 > 0.0f) ? (f1 + 0.5f) : u2f(ftos(((f0 > 0.0f) ? (f0 + 0.5f) : f0))));
        t18 = (float)(s32)f2u((!(f1 > 0.0f) ? u2f(ftos(f1)) : ((f1 > 0.0f) ? u2f(ftos(t17)) : t17)));
        *G<float>(r1 + 0x2c) = t18;
        *G<float>(r1 + 0x30) = f2;
        t19 = *G<u8>(r1 + 0xb7);
        *G<u8>(r1 + 0xb7) = t19 & 0xcf;
        r2 = 1;
        f4 = 0.0f;
        f5 = 0.5f;
        f3 = (float)(s32)ftos(((f0 > 0.0f) ? (f0 + 0.5f) : f0));
        r0 = t19 & 0xcf;
        f0 = t18;
    }
    return r0;
}

// 0x18f570: machine-generated draft
// not decompiled yet: sub_1D4148, sub_2A85CC
GFUNC(0x18f570, u32, sub_18F570, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 t1{}, t14{}, t15{}, t4{}, t5{};
    float t10{}, t6{}, t7{}, t8{}, t9{};
    *G<u8>(r0 + 0x13f) = 1;
    t1 = *G<u32>(r0 + 0x134);
    t4 = vcallx(t1, 10, 0, *G<u32>(*G<u32>(t1) + 0x28), r3, f0, f1, 0, 0, f2);
    t5 = (u32)sub_2A85CC(t4);
    t6 = *G<float>(r1);
    t7 = *G<float>(r1 + 4);
    t8 = *G<float>(t5 + 8);
    t9 = *G<float>(t5 + 0xc);
    t10 = *G<float>(t5 + 0x10);
    t14 = vcall(*G<u32>(r0 + 0x134), 10, 0);
    t15 = (u32)sub_1D4148(t14);
    *G<float>(t15) = t6;
    *G<float>(t15 + 4) = t7;
    *G<float>(t15 + 8) = t8;
    *G<float>(t15 + 0xc) = t9;
    *G<float>(t15 + 0x10) = t10;
    *G<u8>(t14 + 0x4d) = *G<u8>(t14 + 0x4d) & 0xfb;
    return t15 + 8;
}

// 0x18f678: machine-generated draft
// not decompiled yet: sub_1D3FBC
GFUNC(0x18f678, u32, sub_18F678, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f6{}, f7{};
    u32 t1{}, t14{}, t15{}, t16{}, t19{}, t20{}, t4{}, t5{};
    float t10{}, t11{}, t12{}, t13{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_18f678{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u8>(r0 + 0x13f) = 1;
    t1 = *G<u32>(r0 + 0x134);
    t4 = vcallx(t1, 10, 0, *G<u32>(*G<u32>(t1) + 0x28), r3, f0, f1);
    t5 = *G<u32>(t4 + 0x34);
    t6 = *G<float>(t5);
    t7 = *G<float>(t5 + 4);
    t8 = *G<float>(t5 + 8);
    t9 = *G<float>(t5 + 0x18);
    t10 = *G<float>(t5 + 0x1c);
    t11 = *G<float>(t5 + 0xc);
    t12 = *G<float>(t5 + 0x10);
    t13 = *G<float>(t5 + 0x14);
    *G<float>(fr + 0) = t6;
    *G<float>(fr + 4) = t7;
    *G<float>(fr + 8) = t8;
    *G<float>(fr + 0x18) = t9;
    *G<float>(fr + 0x1c) = t10;
    *G<float>(fr + 0xc) = t11;
    *G<float>(fr + 0x10) = t12;
    *G<float>(fr + 0x14) = t13;
    cnd_18f678 = r1 == 0;
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t6;
    f1 = t11;
    f2 = t12;
    f3 = t13;
    f4 = t7;
    f5 = t9;
    f6 = t8;
    f7 = t10;
    r0 = fr + 0;
    r1 = f2u(t12) & 0xfffffffc;
    if (!(cnd_18f678)) {
        *G<u32>(fr + 0x10) = ((r1 | 1) & 0xfffffff3) | 4;
        t14 = (u32)sub_1D3FBC(r0);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t14;
    } else {
        *G<u32>(fr + 0x10) = r1 & 0xfffffff3;
        t15 = (u32)sub_1D3FBC(r0);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t15;
    }
    t16 = *G<u32>(r4 + 0x134);
    t19 = vcallx(t16, 10, 0, *G<u32>(*G<u32>(t16) + 0x28), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t20 = *G<u32>(t19 + 0x34);
    t21 = *G<float>(fr + 0);
    t22 = *G<float>(fr + 4);
    t23 = *G<float>(fr + 8);
    t24 = *G<float>(fr + 0xc);
    t25 = *G<float>(fr + 0x10);
    t26 = *G<float>(fr + 0x14);
    t27 = *G<float>(fr + 0x18);
    t28 = *G<float>(fr + 0x1c);
    *G<float>(t20) = t21;
    *G<float>(t20 + 4) = t22;
    *G<float>(t20 + 8) = t23;
    *G<float>(t20 + 0xc) = t24;
    *G<float>(t20 + 0x10) = t25;
    *G<float>(t20 + 0x14) = t26;
    *G<float>(t20 + 0x18) = t27;
    *G<float>(t20 + 0x1c) = t28;
    *G<u8>(t19 + 0x4d) = *G<u8>(t19 + 0x4d) & 0xfb;
    *G<u8>(r4 + 0x22) = r5;
    return t20;
}

// 0x18fa78: machine-generated draft
// not decompiled yet: sub_18F570
GFUNC(0x18fa78, u32, sub_18FA78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 t1{}, t3{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r0 + 0x5c);
    *G<u32>(r0 + 0x50) = 0;
    *G<u8>(r0 + 0x5c) = t1 | 2;
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 0.0f;
    t3 = (u32)sub_18F570(*G<u32>(r0 + 0x44) + 0x364, fr + 0, 0, r3, f0, f1, 0, 0, f2);
    *G<float>(r0 + 0x2c) = 0.0f;
    return t3;
}

// 0x18fad8: machine-generated draft
// not decompiled yet: sub_1D3F2C
GFUNC(0x18fad8, u32, sub_18FAD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t6{}, t9{};
    t1 = *G<u8>(r0 + 0x55);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        r5 = 0;
        if (r0 != 1) {
            if (r0 == 2) goto L_18fb70;
            if (r0 != 3) goto L_18fc04;
            goto L_18fbb4;
        }
        t2 = *G<u32>(r4 + 0x50);
        r0 = t2;
        if (t2 != 0) {
            t3 = *G<u8>(r4 + 0x5c);
            r0 = t3;
            if ((t3 & 2) != 0) {
                if ((r0 & 8) == 0) {
                    t6 = vcallx(r4, 3, *G<u32>(*G<u32>(r4) + 0xc), r2, r3, f0, f1);
                    r0 = t6;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t6 == 0) goto L_18fc04;
                }
                *G<u8>(r4 + 0x5c) = *G<u8>(r4 + 0x5c) & 0xfffffff7;
                *G<u8>(r4 + 0x55) = *G<u8>(r4 + 0x55) + 1;
                t9 = *G<u32>(r4 + 0x40);
                *G<u8>(t9 + 0xf8) = r5;
                r0 = t9;
                goto L_18fc04;
            }
        }
        *G<u8>(r4 + 0x55) = 2;
        r0 = 2;
    L_18fb70:
        t10 = *G<u32>(r4 + 0x40);
        t11 = *G<u8>(t10 + 0x30);
        r0 = t10;
        r1 = t11;
        if ((t11 & 0xf) != 0) {
            t12 = *G<u8>(r0 + 0x41);
            r1 = t12;
            if ((t12 & 0x20) == 0) goto L_18fc04;
        }
        t13 = *G<u8>(r0 + 0x40);
        r1 = t13;
        if ((t13 & 0xf) != 0) {
            t15 = *G<u16>(*G<u32>(r0 + 0x34));
            r0 = t15;
            if (t15 != 0) goto L_18fc04;
        }
        *G<u8>(r4 + 0x55) = 3;
        r0 = 3;
        goto L_18fc04;
    L_18fbb4:
        t16 = *G<u8>(r4 + 0x5c);
        r0 = t16;
        if ((t16 & 2) != 0) {
            t17 = *G<u32>(r4 + 0x50);
            *G<u8>(r4 + 0x55) = r5;
            *G<u32>(r4 + 0x50) = t17 + 1;
            r0 = t17 + 1;
        } else {
            t18 = (u32)sub_1D3F2C(r4, 0, r2, r3, f0, f1);
            r0 = t18;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t18 == 0) goto L_18fc04;
            t19 = *G<u8>(r4 + 0x5c);
            *G<u8>(r4 + 0x55) = r5;
            *G<u32>(r4 + 0x50) = r5;
            *G<u8>(r4 + 0x5c) = t19 & 0xfffffffe;
            r0 = t19 & 0xfffffffe;
        }
    }
    return 1;
L_18fc04:
    return 0;
}

// 0x18fc0c: machine-generated draft
// not decompiled yet: sub_18F570, sub_2ADA1C
GFUNC(0x18fc0c, u32, sub_18FC0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f16{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t25{}, t26{}, t3{}, t4{}, t6{}, t7{};
    float t16{}, t21{}, t27{}, t28{}, t8{}, t9{};
    bool cnd_18fca0{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x30);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        if (r0 == 1) {
            t2 = *G<u32>(r4 + 8);
            r0 = t2;
            if (t2 == 0) goto L_18fd50;
            t3 = (u32)HAND(Tween_Step(r4 + 4, 1.0f));
            t4 = *G<u8>(r4 + 0x58);
            r0 = t4;
            f16 = 1.0f;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t4 == 0) {
                t6 = (u32)sub_2ADA1C(*G<u32>(r4 + 0x40));
                *G<u8>(r4 + 0x58) = t6;
                r0 = t6;
                r1 = 0;
                r14 = 0;
            }
            t7 = (u32)(s32)*G<s8>(r4 + 0x58);
            t8 = *G<float>(r4 + 0x28);
            t9 = *G<float>(r4 + 0x2c);
            t11 = *G<u16>(*G<u32>(r4 + 0x44) + 0x36e);
            r1 = t7;
            r0 = f2u(((t9 + t8 * (float)(s32)t7) / (float)t11));
            f0 = (float)t11;
            f1 = (t9 + t8 * (float)(s32)t7) / (float)t11;
            f2 = t9 + t8 * (float)(s32)t7;
            if ((s32)f2u(((t9 + t8 * (float)(s32)t7) / (float)t11)) > (s32)0x3f800000) {
            L_18fca0:
                cnd_18fca0 = (s32)f2u((f1 - f16)) > (s32)0x3f800000;
                r0 = f2u((f1 - f16));
                f1 = f1 - f16;
                if (cnd_18fca0) goto L_18fca0;
            }
            *G<float>(fr + 8) = 0.0f;
            *G<float>(fr + 0xc) = f1;
            t13 = (u32)sub_18F570(*G<u32>(r4 + 0x44) + 0x364, fr + 8, 0, r3, 0.0f, f1, 0, 0, f2);
            t14 = *G<u32>(r4 + 0x44);
            t15 = (u32)(s32)*G<s8>(r4 + 0x58);
            t16 = *G<float>(r4 + 0x28);
            t17 = *G<u16>(t14 + 0x4a0);
            t18 = *G<u16>(t14 + 0x36e);
            t20 = (u32)(s32)*G<s8>(*G<u32>(r4 + 0x40) + 0x42);
            *G<float>(fr + 0) = u2f(ftos(((float)(s32)(t15 - t20) * t16)));
            t21 = *G<float>(r4 + 0x2c);
            t25 = vcallx(t14 + 0x368, 4, 0, ftos((t21 + (float)(s32)(u32)((s32)((t18 - t17) + ((t18 - t17) >> 0x1f)) >> 1))), *G<u16>(t14 + 0x36c), u2f(ftos((t21 + (float)(s32)(u32)((s32)((t18 - t17) + ((t18 - t17) >> 0x1f)) >> 1)))), t21, *G<u32>(fr + 0));
            r1 = 0;
            r0 = t25;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
L_18fd50:
    t26 = (u32)(s32)*G<s8>(r4 + 0x58);
    t27 = *G<float>(r4 + 0x2c);
    t28 = *G<float>(r4 + 0x28);
    *G<u8>(r4 + 0x30) = 0;
    *G<float>(r4 + 0x2c) = t27 + (float)(s32)t26 * t28;
    return t26;
}

// 0x1900e4: machine-generated draft
// not decompiled yet: sub_16A074
GFUNC(0x1900e4, u32, sub_1900E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x173e4);
    r4 = r0;
    r6 = 0;
    r5 = t1 + 0x17000;
    r0 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_16A074(r0, 0, r2, r3, f0);
        t4 = *G<u32>(r5 + 0x3e4);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            t5 = (u32)HAND(Game_Free(r0));
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r5 + 0x3e4) = r6;
    }
    t6 = *G<u32>(r4);
    if (t6 != 0) { t7 = (u32)HAND(Game_Free(t6)); }
    *G<u32>(r4) = r6;
    return ((t6 != 0) ? t7 : t6);
}

// 0x190134: machine-generated draft
GFUNC(0x190134, u32, sub_190134, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x190140: machine-generated draft
GFUNC(0x190140, u32, sub_190140, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r1 + 0xc);
    t5 = *G<float>(r1 + 0x10);
    *G<float>(r0 + 0x30) = t1;
    *G<float>(r0 + 0x34) = t2;
    *G<float>(r0 + 0x38) = t3;
    *G<float>(r0 + 0x3c) = t4;
    *G<float>(r0 + 0x40) = t5;
    return r0 + 0x30;
}

// 0x190150: machine-generated draft
GFUNC(0x190150, u32, sub_190150, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x3b) = r1;
    *G<u8>(r0 + 0x3c) = r2;
    return r0;
}

// 0x19015c: machine-generated draft
GFUNC(0x19015c, u32, sub_19015C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x24) = r1;
    *G<u16>(r0 + 0x28) = r2;
    *G<u8>(r0 + 0x2a) = r3;
    return r0;
}

// 0x19016c: machine-generated draft
GFUNC(0x19016c, u32, sub_19016C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0xa) = r1;
    *G<u32>(r0 + 0xc) = r2;
    return r0;
}

// 0x190178: machine-generated draft
GFUNC(0x190178, u32, sub_190178, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x1c) = r1;
    *G<u8>(r0 + 0x20) = r2;
    return r0;
}

// 0x190184: machine-generated draft
GFUNC(0x190184, u32, sub_190184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 9) = r1;
    *G<u32>(r0 + 0x18) = r2;
    return r0;
}

// 0x191130: machine-generated draft
GFUNC(0x191130, u32, sub_191130, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x24);
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r2 + 0x4d0);
        *G<u32>(r2 + 0x4d0) = t2 | r1;
        *G<u32>(r0 + 0x50) = r1;
        r3 = t2 | r1;
    }
    return r0;
}

// 0x191150: machine-generated draft
GFUNC(0x191150, u32, sub_191150, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x20);
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r2 + 0x4d0);
        *G<u32>(r2 + 0x4d0) = t2 | r1;
        *G<u32>(r0 + 0x4c) = r1;
        r3 = t2 | r1;
    }
    return r0;
}

// 0x191258: machine-generated draft
GFUNC(0x191258, float, sub_191258, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{}, f2{};
    u32 t2{}, t4{}, t7{};
    float t1{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<float>(r0 + 0x10);
    t2 = *G<u8>(r0 + 0x18);
    r3 = *G<u32>(0x2ef870) + 0xc;
    f1 = t1;
    r12 = t2;
    f2 = -t1;
    if (t2 != 0) {
        t4 = (u32)(s32)*G<s16>(r3 + 2);
        t5 = *G<float>(r0 + 8);
        t6 = fselect((((float)(s32)((u32)((s32)(t4 + (t4 >> 0x1f)) >> 1) - r2) - t5) > f1), f1, ((float)(s32)((u32)((s32)(t4 + (t4 >> 0x1f)) >> 1) - r2) - t5));
        return f1 - fselect(!(t6 > f2), f2, t6);
    }
    t7 = (u32)(s32)*G<s16>(r3);
    t8 = *G<float>(r0 + 4);
    t9 = fselect((((float)(s32)(r1 - (u32)((s32)(t7 + (t7 >> 0x1f)) >> 1)) - t8) > f1), f1, ((float)(s32)(r1 - (u32)((s32)(t7 + (t7 >> 0x1f)) >> 1)) - t8));
    return f1 + fselect(!(t9 > f2), f2, t9);
}

// 0x1912f4: machine-generated draft
GFUNC(0x1912f4, u32, sub_1912F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x38);
    r0 = r0 + 0x14;
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r2 + 0x4d0);
        *G<u32>(r2 + 0x4d0) = t2 | r1;
        *G<u32>(r0 + 0x58) = r1;
        r3 = t2 | r1;
    }
    return r0;
}

// 0x19131c: machine-generated draft
GFUNC(0x19131c, u32, sub_19131C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x34);
    r0 = r0 + 0x14;
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r2 + 0x4d0);
        *G<u32>(r2 + 0x4d0) = t2 | r1;
        *G<u32>(r0 + 0x54) = r1;
        r3 = t2 | r1;
    }
    return r0;
}

// 0x1918dc: machine-generated draft
GFUNC(0x1918dc, u32, sub_1918DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t3{}, t4{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 0x1c);
    r2 = t1;
    r1 = 0;
    if (t1 != 0) {
        *G<u32>(r2 + 0x4c0) = r1;
        *G<u32>(*G<u32>(r0 + 0x1c) + 0x4bc) = r1;
        t3 = *G<u32>(r0 + 0x1c);
        *G<u32>(t3 + 0x4c4) = r1;
        r2 = t3;
    }
    t4 = *G<u32>(r0 + 0x20);
    r2 = t4;
    if (t4 != 0) {
        *G<u32>(r2 + 0x4c0) = r1;
        *G<u32>(*G<u32>(r0 + 0x20) + 0x4bc) = r1;
        *G<u32>(*G<u32>(r0 + 0x20) + 0x4c4) = r1;
        t7 = *G<u32>(r0 + 0x20);
        *G<u32>(t7 + 0x4d0) = r1;
        r2 = t7;
    }
    t8 = *G<u32>(r0 + 0x24);
    r2 = t8;
    if (t8 != 0) {
        *G<u32>(r2 + 0x4c0) = r1;
        *G<u32>(*G<u32>(r0 + 0x24) + 0x4bc) = r1;
        *G<u32>(*G<u32>(r0 + 0x24) + 0x4c4) = r1;
        t11 = *G<u32>(r0 + 0x24);
        *G<u32>(t11 + 0x4d0) = r1;
        r2 = t11;
    }
    *G<u8>(r0 + 0x60) = r1;
    return r0;
}

// 0x191958: machine-generated draft
GFUNC(0x191958, u32, sub_191958, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x2df19c;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 0.0f;
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<u32>(r0 + 0x14) = 0;
    *G<u8>(r0 + 0x18) = 1;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x44) = 0;
    *G<u32>(r0 + 0x4c) = 0;
    *G<u32>(r0 + 0x50) = 0;
    *G<u32>(r0 + 0x54) = 0;
    *G<u32>(r0 + 0x58) = 0;
    *G<u32>(r0 + 0x5c) = 0;
    *G<u8>(r0 + 0x60) = 0;
    *G<u8>(r0 + 0x61) = 0;
    return r0;
}

// 0x191c50: machine-generated draft
// not decompiled yet: sub_1E7D44
GFUNC(0x191c50, u32, sub_191C50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    *G<u8>(r0 + 0x38) = *G<u8>(r1);
    *G<u32>(r0 + 0x18) = 0x96405800;
    t2 = (u32)sub_1E7D44(r0, 0x96405800);
    *G<u32>(r0 + 0x34) = 0xecdd3800;
    return sub_1E7D44(r0 + 0x1c, 0xecdd3800);
}

// 0x191c8c: machine-generated draft
// not decompiled yet: sub_1E627C
GFUNC(0x191c8c, u32, sub_191C8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t21{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_191cb0{}, cnd_191d0c{}, cnd_191d4c{};
    const Frame fr(84, 4);   // 80 bytes of locals, 1 stack arguments
    *G<u32>(fr + 80) = a4;
    *G<u32>(fr + 28) = r0;
    *G<u32>(fr + 32) = r1;
    *G<u32>(fr + 36) = r2;
    *G<u32>(fr + 40) = r3;
    t1 = *G<u32>(fr + 0x50);
    r6 = 0;
    r7 = r2;
    r5 = r1;
    r11 = 1;
    r10 = t1;
    r4 = 0;
    if (r2 > 0) {
    L_191cb0:
        t3 = *G<u32>(*G<u32>(r5 + 4));
        if (t3 > r4) { *G<u32>(r5 + 0xc) = r4; }
        if (t3 > r4) { *G<u8>(r5 + 0x14) = r11; }
        t4 = (u32)HAND(Cursor_ElementAddr(r5, ((t3 <= r4) ? 0xffffffff : r4)));
        *G<u32>(r5 + 0x10) = t4;
        t5 = (u32)(s32)*G<s8>(t4 + 1);
        cnd_191cb0 = (r4 + 1) < r7;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r4 = r4 + 1;
        r6 = r6 + t5;
        if (cnd_191cb0) goto L_191cb0;
    }
    t6 = (u32)sub_1E627C(r6);
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r8 = t6;
    r9 = 0xffffffff;
    r6 = 0;
    if (r7 > 0) {
    L_191d0c:
        t8 = *G<u32>(*G<u32>(r5 + 4));
        if (t8 > r6) { *G<u32>(r5 + 0xc) = r6; }
        if (t8 > r6) { *G<u8>(r5 + 0x14) = r11; }
        t9 = (u32)HAND(Cursor_ElementAddr(r5, ((t8 <= r6) ? 0xffffffff : r6)));
        *G<u32>(r5 + 0x10) = t9;
        t10 = (u32)(s32)*G<s8>(t9 + 1);
        cnd_191d0c = r8 >= (r4 + t10);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r4 = r4 + t10;
        if (!(cnd_191d0c)) {
            r9 = r6;
        } else {
            cnd_191d4c = (r6 + 1) < r7;
            r6 = r6 + 1;
            if (cnd_191d4c) goto L_191d0c;
        }
    }
    t12 = *G<u32>(*G<u32>(r5 + 4));
    if (t12 > r9) { *G<u32>(r5 + 0xc) = r9; }
    if (t12 > r9) { *G<u8>(r5 + 0x14) = r11; }
    t13 = (u32)HAND(Cursor_ElementAddr(r5, ((t12 > r9) ? r9 : ((t12 <= r9) ? 0xffffffff : r1))));
    *G<u32>(r5 + 0x10) = t13;
    t14 = (u32)(s32)*G<s8>(t13);
    t15 = *G<u32>(fr + 0x28);
    *G<u32>(fr + 8) = t15 + t14;
    r0 = t15 + t14;
    r1 = t14;
    r2 = 0;
    r14 = 0;
    if (r10 != 0xff) {
        t16 = *G<u32>(fr + 8);
        *G<u32>(fr + 4) = r10;
        t17 = *G<u32>((((s32)r10 <= (s32)t16) ? (fr + 8) : (fr + 4)));
        *G<u32>(fr + 8) = t17;
        r2 = t16;
        r0 = t17;
    }
    *G<u32>(fr + 0) = 0x63;
    t19 = *G<u32>((((s32)*G<u32>(fr + 8) <= (s32)0x63) ? (fr + 8) : (fr + 0)));
    *G<u32>(fr + 0) = r11;
    *G<u32>(fr + 8) = t19;
    t21 = *G<u32>((((s32)*G<u32>(fr + 8) >= (s32)1) ? (fr + 8) : (fr + 0)));
    *G<u32>(fr + 8) = t21;
    return t21 & 0xff;
}

// 0x192d50: machine-generated draft
// not decompiled yet: sub_1D35B8, sub_1D35C4, sub_1D35D0, sub_1D3660
GFUNC(0x192d50, u32, sub_192D50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t2{}, t3{}, t4{}, t5{}, t7{}, t9{};
    *G<u32>(r0 + 8) = r1;
    *G<u32>(r0) = 0x2df1f4;
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)HAND(Game_Alloc_B(0xb0));
    if (t1 != 0) { t2 = (u32)sub_1D3660(t1); }
    *G<u32>(r0 + 0xc) = ((t1 != 0) ? t2 : t1);
    t3 = (u32)HAND(Game_Alloc_B(0x190));
    r4 = r0;
    r6 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        t4 = (u32)sub_1D35D0(r0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        r0 = t4;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x10) = r1;
    *G<u32>(r4 + 0x14) = r6;
    *G<u32>(r4 + 0x2c) = 0xffffffff;
    *G<u32>(r4 + 0x28) = r6;
    *G<u32>(r4 + 0x38) = 0xffffffff;
    *G<u32>(r4 + 0x3c) = 0xffffffff;
    *G<u8>(r4 + 0x41) = r6;
    *G<u32>(r4 + 0x44) = 0xffffffff;
    t5 = (u32)sub_1D35C4(r1, 0, 0, 0, -0.18000000715255737f, -0.09000000357627869f);
    t7 = (u32)sub_1D35B8(*G<u32>(r4 + 0xc), 0, 0, 0, -0.18000000715255737f, -0.09000000357627869f);
    t9 = (u32)HAND(HandlePool_Add(*G<u32>(0x2ed2a0), r4, 0));
    *G<u32>(r4 + 0x2c) = t9;
    t10 = *G<u32>(r4 + 0xc);
    t12 = (u32)HAND(HandlePool_Add(*G<u32>(0x2ed2a0), t10, 0));
    *G<u32>(r4 + 0x30) = t12;
    t13 = *G<u32>(r4 + 0x10);
    t15 = (u32)HAND(HandlePool_Add(*G<u32>(0x2ed2a0), t13, 0));
    *G<u32>(r4 + 0x34) = t15;
    return r4;
}

// 0x193700: machine-generated draft
// not decompiled yet: sub_1D2ACC, sub_1E4014, sub_1E4058
GFUNC(0x193700, u32, sub_193700, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r8{};
    u32 t1{}, t3{}, t5{}, t6{}, t7{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x18b);
    r4 = r1;
    r5 = r0;
    r8 = 1;
    r1 = t1;
    r0 = r0 + 0x100;
    if (t1 != 0) {
        *G<u16>(r0 + 0x80) = r4;
        *G<u8>(r5 + 0x18a) = r8;
        return 1;
    }
    *G<u16>(r0 + 0x78) = r4;
    t3 = (u32)sub_1E4058(0, (u32)(u16)r4);
    t5 = (u32)sub_1E4014(0, (u32)(u16)r4);
    *G<u32>(fr + 0) = 2;
    t6 = (u32)sub_1D2ACC(r5, 0, r4, t3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(fr + 0) = 3;
    t7 = (u32)sub_1D2ACC(r5, 1, r4, t5, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u8>(r5 + 0x18a) = r8;
    return 1;
}

// 0x19396c: machine-generated draft
GFUNC(0x19396c, u32, sub_19396C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x2ef638) = r0;
    return r0;
}

// 0x19397c: machine-generated draft
GFUNC(0x19397c, u32, sub_19397C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x2ef638) = 0;
    return 0;
}

// 0x19546c: machine-generated draft
// not decompiled yet: sub_14FF44, sub_1D2158, sub_1ED66C
GFUNC(0x19546c, u32, sub_19546C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t7{}, t9{};
    float t13{};
    bool cnd_195504{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u16>(r0 + 0x80);
    r5 = r0;
    r4 = 0;
    r8 = ((t1 > 0) ? 0x2ef478 : r8);
    r0 = t1;
    if (t1 > 0) {
    L_19548c:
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
            t11 = (u32)sub_1ED66C(r6 + 0x30, r6 + 0x20);
            r1 = 0;
            r0 = t11;
            r2 = 0;
            r14 = 0;
        }
        t12 = *G<u32>(r8);
        t13 = *G<float>(r6 + 0x34);
        t14 = (u32)sub_14FF44(t12 + 0x48, r7, fr + 0, 0, t13);
        t15 = *G<u32>(r5 + (r4 << 2));
        r0 = t15;
        f0 = t13;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t15 != 0) {
            t16 = (u32)sub_1D2158(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t17 = (u32)HAND(Game_Free(t16));
            r0 = t17;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t18 = *G<u16>(r5 + 0x80);
        cnd_195504 = t18 > (r4 + 1);
        r0 = t18;
        r4 = r4 + 1;
        if (cnd_195504) goto L_19548c;
    }
    *G<u16>(r5 + 0x80) = 0;
    return 0;
}

// 0x195a90: machine-generated draft
GFUNC(0x195a90, u32, sub_195A90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f16{}, f17{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t9{};
    float t5{}, t7{}, t8{};
    bool cnd_195b24{};
    t1 = *G<u16>(r0 + 0x80);
    r6 = r0;
    r8 = r1;
    r4 = 0;
    r0 = t1;
    if (t1 > 0) {
        r9 = 0x3f333333;
        r10 = 0x42c80000;
        f16 = 50.0f;
        f17 = 100.0f;
    L_195ac0:
        t2 = *G<u32>(r6 + (r4 << 2));
        t3 = *G<u8>(t2 + 0x19);
        t4 = *G<u32>(t2);
        r5 = t2;
        r0 = t3;
        r7 = t4;
        if (t3 == 0) {
            t5 = subf_1DFE10(r7, 0, 0, 0, f0);
            r0 = f2u(t5);
            r14 = 0;
            f0 = t5;
            if ((s32)f2u(t5) >= (s32)r9) {
                t6 = *G<u32>(r7 + 0x10);
                t7 = subf_1269A4(r8, t6 + 0x14);
                t8 = *G<float>(r7 + 0xa0);
                r0 = f2u((t8 + f16));
                r1 = t6 + 0x14;
                r14 = 0;
                f0 = t7;
                f1 = (((s32)r10 > (s32)f2u((t8 + f16))) ? f17 : (t8 + f16));
                if (t7 < (((s32)r10 > (s32)f2u((t8 + f16))) ? f17 : (t8 + f16))) {
                    return r5;
                }
            }
        }
        t9 = *G<u16>(r6 + 0x80);
        cnd_195b24 = (r4 + 1) < t9;
        r0 = t9;
        r4 = r4 + 1;
        if (cnd_195b24) goto L_195ac0;
    }
    return 0;
}

// 0x195bc4: machine-generated draft
// not decompiled yet: sub_195CE4, sub_1D20BC, sub_1D2198, sub_1D2350
GFUNC(0x195bc4, u32, sub_195BC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t13{}, t3{}, t5{}, t6{}, t8{}, t9{};
    float t2{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(0x2ef478);
    t2 = *G<float>(fr + 0x28);
    t3 = (u32)sub_1D20BC(t1 + 0x48, 0);
    *G<u32>(r2) = t3;
    r6 = r0;
    r7 = r1;
    r5 = r2;
    r9 = 0x2ef478;
    r8 = r3;
    f16 = f0;
    f17 = t2;
    r14 = 0;
    r0 = (((t3 + 1) == 0) ? 0 : t3);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if ((t3 + 1) != 0) {
        t5 = (u32)sub_1D2350(*G<u32>(r9) + 0x48, r0);
        t6 = *G<u32>(0x2ec8d0);
        t8 = *G<u32>(*G<u32>(t6 + 0x4b8));
        if (t8 > t5) { *G<u32>(t6 + 0x4c0) = t5; }
        if (t8 > t5) { *G<u8>(t6 + 0x4c8) = ((t8 > t5) ? 1 : t8); }
        t9 = (u32)HAND(Cursor_ElementAddr(t6 + 0x4b4, ((t8 <= t5) ? 0xffffffff : t5)));
        *G<u32>(t6 + 0x4c4) = t9;
        *G<u32>(r5 + 0x14) = t9;
        *G<float>(fr + 0) = f17;
        t10 = (u32)sub_195CE4(r6, r7, r5, r8, f16, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r0 = ((t10 != 0) ? 1 : t10);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t6 + 0x4b4;
        if (t10 == 0) {
            t11 = *G<u32>(r9);
            t13 = (u32)sub_1D2198(t11 + 0x48, *G<u32>(r5));
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x195cac: machine-generated draft
// not decompiled yet: sub_1EE12C
GFUNC(0x195cac, u32, sub_195CAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t4{}, t5{};
    bool cnd_195cc4{};
    t1 = *G<u16>(r0 + 0x80);
    r5 = r0;
    r4 = 0;
    r0 = t1;
    if (t1 > 0) {
    L_195cc4:
        t4 = (u32)sub_1EE12C(*G<u32>(*G<u32>(r5 + (r4 << 2))), 0, r2, r3, 0.0f, f1, 0, 0, f2, f3);
        t5 = *G<u16>(r5 + 0x80);
        cnd_195cc4 = t5 > (r4 + 1);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_195cc4) goto L_195cc4;
    }
    return r0;
}

// 0x196434: machine-generated draft
// not decompiled yet: sub_1458A4
GFUNC(0x196434, u32, sub_196434, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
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
        t3 = *G<u8>(r1 + 0x438);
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
        t5 = (u32)sub_1458A4(r0, r2, 0, 0, f0, f1 + f3, 0, 0, f2 + 600.0f);
        return t5;
    }
    t7 = *G<u32>(*G<u32>(r3 + 0x14));
    r3 = (t7 << 0x1b) >> 0x1e;
    f2 = 500.0f;
    if (((t7 << 0x1b) >> 0x1e) != 0) {
        if ((r3 == 1) || (r3 == 2)) goto L_196500;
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
L_1964f4:
    t13 = (u32)sub_1458A4(r0, r1, 0, 0, f0, f1, 0, 0, f2);
    return t13;
L_196500:
    f1 = ((r12 != 0) ? f2 : f3);
    r1 = r2;
    f2 = ((r12 != 0) ? 700.0f : f2);
    goto L_1964f4;
}

// 0x196990: machine-generated draft
// not decompiled yet: sub_152CE0, sub_152D50, sub_1DE4F0, sub_2914C0, sub_2914E0
GFUNC(0x196990, u32, sub_196990, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_196a50{};
    t1 = *G<u16>(r0 + 0x80);
    r6 = r0;
    r4 = 0;
    r9 = r1;
    r0 = t1;
    if (t1 > 0) {
    L_1969ac:
        t2 = *G<u32>(r6 + (r4 << 2));
        t3 = *G<u32>(t2);
        r0 = t2;
        r5 = t3;
        if (t3 != 0) {
            if (r9 != 0) {
                t4 = *G<u8>(r5 + 0x55);
                r0 = t4;
                r1 = t4 & 2;
                r8 = t4 & 1;
                r7 = (t4 & 2) >> 1;
            } else {
                t5 = (u32)sub_2914C0(r5);
                t6 = (u32)sub_2914E0(r5);
                r0 = t6;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r8 = 0;
                r7 = 0;
            }
            t7 = (u32)sub_1DE4F0(r5, r8);
            t8 = *G<u32>(r5 + 0xc);
            *G<u32>(r5 + 0xc) = ((r7 == 0) ? (t8 & 0xffffff7f) : (t8 | 0x80));
            t9 = *G<u32>(r5 + 0x94);
            r1 = ((r7 == 0) ? (t8 & 0xffffff7f) : (t8 | 0x80));
            r0 = t9;
            r14 = 0;
            if (t9 != 0) {
                t10 = *G<u32>(r0 + 0xc);
                *G<u32>(r0 + 0xc) = t10 & 0xffffff7f;
                r1 = t10 & 0xffffff7f;
            }
            r0 = r5;
            if (r8 != 0) {
                t11 = (u32)sub_152D50(r0, 0, 0, r3, 0.0f, 0.0f, 0, 0, f2, f3);
                r0 = t11;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t12 = (u32)sub_152CE0(r0, 0, r2, r3, 0.0f, f1, 0, 0, f2, f3);
                r0 = t12;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t13 = *G<u16>(r6 + 0x80);
        cnd_196a50 = t13 > (r4 + 1);
        r0 = t13;
        r4 = r4 + 1;
        if (cnd_196a50) goto L_1969ac;
    }
    return r0;
}

// 0x196ff0: machine-generated draft
// not decompiled yet: sub_1D2158
GFUNC(0x196ff0, u32, sub_196FF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_197038{};
    t1 = *G<u32>(r0 + 0x440);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)HAND(Game_Free(r0));
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t3 = *G<u16>(r5 + 0x80);
    r0 = t3;
    r4 = 0;
    if (t3 > 0) {
    L_19701c:
        t4 = *G<u32>(r5 + (r4 << 2));
        r0 = t4;
        if (t4 != 0) {
            t5 = (u32)sub_1D2158(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t6 = (u32)HAND(Game_Free(t5));
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t7 = *G<u16>(r5 + 0x80);
        cnd_197038 = t7 > (r4 + 1);
        r0 = t7;
        r4 = r4 + 1;
        if (cnd_197038) goto L_19701c;
    }
    return r5;
}

// 0x1973bc: machine-generated draft
// not decompiled yet: sub_29FB68
GFUNC(0x1973bc, u32, sub_1973BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_1973f0{};
    t1 = (u32)sub_29FB68(r1);
    t2 = *G<u32>(t1);
    *G<u8>(r0 + 0xafd4) = t2 & 0xff;
    r4 = r0;
    r14 = 0;
    r1 = t1;
    r2 = r0 + 0xafd4;
    r0 = 0;
    if ((t2 & 0xff) > 0) {
    L_1973f0:
        t3 = *G<u32>(r1);
        t4 = ((t3 > r0) ? (r1 + (((t3 <= r0) ? 0 : ((t3 > r0) ? (r0 + (r0 << 1)) : t3)) << 2)) : ((t3 <= r0) ? 0 : ((t3 > r0) ? (r0 + (r0 << 1)) : t3)));
        t5 = *G<u32>(((t3 > r0) ? (t4 + 4) : t4));
        *G<u32>((r4 + (r0 << 2)) + 0xafd8) = t5;
        t6 = *G<u8>(r2);
        cnd_1973f0 = t6 > (r0 + 1);
        r3 = t6;
        r12 = t5;
        r0 = r0 + 1;
        if (cnd_1973f0) goto L_1973f0;
    }
    return r0;
}

// 0x197430: machine-generated draft
// not decompiled yet: sub_1A1C48
GFUNC(0x197430, u32, sub_197430, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_197490{}, cnd_1974a0{};
    t1 = *G<u8>(r0);
    r5 = r0;
    r8 = r1;
    r9 = r2;
    r7 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_197450:
        t2 = *G<u8>(r5 + 1);
        r0 = t2;
        r4 = 0;
        if ((s32)t2 > (s32)0) {
            r0 = (r7 << 8) - ((r7 << 5) - r7);
            r6 = r5 + (((r7 << 8) - ((r7 << 5) - r7)) << 3);
        L_19746c:
            t3 = *G<u32>((r6 + ((r4 + (r4 << 3)) << 3)) + 0x34);
            r0 = (r6 + ((r4 + (r4 << 3)) << 3)) + 4;
            r3 = t3;
            if (t3 != 0) {
                t4 = (u32)sub_1A1C48(r0, r8, r9, r3, f0, f1, 0, 0, f2, f3);
                r2 = 0;
                r1 = 0;
                r0 = t4;
                r3 = 0;
                r14 = 0;
            }
            t5 = *G<u8>(r5 + 1);
            cnd_197490 = (s32)t5 > (s32)(r4 + 1);
            r0 = t5;
            r4 = r4 + 1;
            if (cnd_197490) goto L_19746c;
        }
        t6 = *G<u8>(r5);
        cnd_1974a0 = (s32)t6 > (s32)(r7 + 1);
        r0 = t6;
        r7 = r7 + 1;
        if (cnd_1974a0) goto L_197450;
    }
    return r0;
}

// 0x1974b4: machine-generated draft
GFUNC(0x1974b4, u32, sub_1974B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_197540{}, cnd_19754c{}, cnd_19755c{};
    t1 = *G<u8>(r0);
    r5 = 0;
    r1 = t1;
    if ((s32)t1 > (s32)0) {
    L_1974c8:
        t2 = *G<u8>(r0 + 1);
        r1 = t2;
        r12 = 0;
        if ((s32)t2 > (s32)0) {
            r1 = (r5 << 8) - ((r5 << 5) - r5);
            r6 = r0 + (((r5 << 8) - ((r5 << 5) - r5)) << 3);
        L_1974e4:
            t3 = *G<u32>((r6 + ((r12 + (r12 << 3)) << 3)) + 0x34);
            r1 = r6 + ((r12 + (r12 << 3)) << 3);
            r3 = (r6 + ((r12 + (r12 << 3)) << 3)) + 4;
            r4 = t3;
            r2 = ((t3 != 0) ? 0 : r2);
            if (t3 != 0) {
            L_197500:
                t4 = *G<u32>((r0 + ((r2 + (r2 << 1)) << 3)) + 0xb160);
                r1 = (r0 + ((r2 + (r2 << 1)) << 3)) + 0xb160;
                r7 = t4;
                if (r4 == t4) {
                    t5 = (u32)(s32)*G<s16>(r3 + 0x34);
                    t6 = (u32)(s32)*G<s16>(r1 + 4);
                    r7 = t5;
                    r8 = t6;
                    if (t5 == t6) {
                        t7 = *G<u8>(r1 + 0x16);
                        *G<u8>(r3 + 0x46) = t7;
                        t8 = *G<u8>(r1 + 0x17);
                        *G<u8>(r3 + 0x47) = t8;
                        r2 = t7;
                        r1 = t8;
                        goto L_19754c;
                    }
                }
                cnd_197540 = (s32)(r2 + 1) < (s32)3;
                r2 = r2 + 1;
                if (cnd_197540) goto L_197500;
            }
        L_19754c:
            t9 = *G<u8>(r0 + 1);
            cnd_19754c = (s32)(r12 + 1) < (s32)t9;
            r1 = t9;
            r12 = r12 + 1;
            if (cnd_19754c) goto L_1974e4;
        }
        t10 = *G<u8>(r0);
        cnd_19755c = (s32)(r5 + 1) < (s32)t10;
        r1 = t10;
        r5 = r5 + 1;
        if (cnd_19755c) goto L_1974c8;
    }
    return r0;
}

// 0x197574: machine-generated draft
// not decompiled yet: sub_187ED8, sub_187F10, sub_187F6C, sub_1A1DE4, sub_1DD208, sub_1DDB50, sub_2A0070
GFUNC(0x197574, u32, sub_197574, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_197694{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    t1 = *G<u8>(r0);
    *G<u32>(fr + 4) = 0;
    r9 = r0;
    r0 = 0;
    if ((s32)t1 > (s32)0) {
    L_197594:
        t2 = *G<u8>(r9 + 1);
        r0 = t2;
        r4 = 0;
        if ((s32)t2 > (s32)0) {
            t3 = *G<u32>(fr + 4);
            r0 = (t3 << 8) - ((t3 << 5) - t3);
            r1 = (t3 << 5) - t3;
            r10 = r9 + (((t3 << 8) - ((t3 << 5) - t3)) << 3);
        L_1975b4:
            t4 = *G<u32>((r10 + ((r4 + (r4 << 3)) << 3)) + 0x40);
            r0 = t4;
            r5 = (r10 + ((r4 + (r4 << 3)) << 3)) + 4;
            if (t4 != 0) {
                t5 = (u32)(s32)*G<s16>(r5 + 0x44);
                *G<u32>(fr + 8) = t5;
                t6 = *G<u32>(0x2ec8d0);
                t8 = *G<u32>(*G<u32>(t6 + 0x330));
                if (t8 > (u32)(u16)r0) { *G<u32>(t6 + 0x338) = (u32)(u16)r0; }
                if (t8 > (u32)(u16)r0) { *G<u8>(t6 + 0x340) = 1; }
                t9 = (u32)HAND(Cursor_ElementAddr(t6 + 0x32c, ((t8 <= (u32)(u16)r0) ? 0xffffffff : (u32)(u16)r0)));
                *G<u32>(t6 + 0x33c) = t9;
                t10 = (u32)sub_187F6C(fr + 0);
                t11 = *G<u32>(t9);
                t13 = (u32)sub_187ED8(fr + 0, t11, *G<u32>(t9 + 4), 0, f0, f1, 0, 0, f2, f3);
                if ((u32)(u16)r0 == 1) { t14 = *G<u32>(fr + 8); }
                t15 = *G<u32>(fr + 8);
                t16 = ((((u32)(u16)r0 == 1) && (((((u32)(u16)r0 == 1) ? t14 : t13) + 3) == 0)) ? 1 : 0);
                t17 = (u32)sub_2A0070(fr + 0, t15, t16);
                t18 = (u32)sub_1DDB50(fr + 0, t17, t16, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                r1 = 0;
                r11 = 1;
                r7 = (u32)(u16)r0;
                r6 = t17;
                r2 = 0;
                r14 = 0;
                r8 = t9;
                r3 = 0;
                r0 = t18;
                if (t18 != 0) {
                    t19 = (u32)sub_1DD208(r0);
                    r0 = t19;
                    r14 = 0;
                    r11 = t19;
                }
                t20 = (u32)sub_187F10(fr + 0, 0, 0, 0, f0);
                t21 = *G<u32>(fr + 0x10);
                t22 = (u32)sub_1A1DE4(r5, r6, r11 & 0xff, t21);
                r0 = t22;
                r1 = 0;
                r2 = r11 & 0xff;
                r3 = t21;
                r14 = 0;
            }
            t23 = *G<u8>(r9 + 1);
            cnd_197694 = (s32)t23 > (s32)(r4 + 1);
            r0 = t23;
            r4 = r4 + 1;
            if (cnd_197694) goto L_1975b4;
        }
        t24 = *G<u32>(fr + 4);
        t25 = *G<u8>(r9);
        *G<u32>(fr + 4) = t24 + 1;
        r0 = t24 + 1;
        r1 = t25;
        if ((s32)t25 > (s32)(t24 + 1)) goto L_197594;
    }
    return r0;
}

// 0x197794: machine-generated draft
// not decompiled yet: sub_1A1D54
GFUNC(0x197794, u32, sub_197794, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_1977c0{}, cnd_1977ec{};
    t1 = *G<u8>(r0 + 1);
    r5 = r0;
    r7 = 0;
    r0 = t1;
    if (t1 > 0) {
    L_1977ac:
        t2 = *G<u8>(r5);
        r0 = t2;
        r4 = 0;
        r6 = ((t2 > 0) ? (r7 + (r7 << 3)) : r6);
        if (t2 > 0) {
        L_1977c0:
            t3 = (r5 + (((r4 << 8) - ((r4 << 5) - r4)) << 3)) + (r6 << 3);
            t4 = (u32)sub_1A1D54(t3 + 4);
            t5 = *G<u8>(r5);
            cnd_1977c0 = t5 > ((r4 + 1) & 0xff);
            r0 = t5;
            r1 = r4 + 1;
            r2 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_1977c0) goto L_1977c0;
        }
        t6 = *G<u8>(r5 + 1);
        cnd_1977ec = t6 > ((r7 + 1) & 0xff);
        r0 = t6;
        r1 = r7 + 1;
        r7 = (r7 + 1) & 0xff;
        if (cnd_1977ec) goto L_1977ac;
    }
    return r0;
}

// 0x197cc8: machine-generated draft
// not decompiled yet: sub_2008E0
GFUNC(0x197cc8, u32, sub_197CC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    float t3{};
    const Frame fr(40, 8);   // 32 bytes of locals, 2 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    t1 = *G<u32>(fr + 0x20);
    t2 = *G<u32>(0x2ef9a0);
    t3 = *G<float>(fr + 0x24);
    t4 = (u32)sub_2008E0(t2);
    t5 = *G<u32>(((t1 >= 0x400) ? (r0 + 0x10) : (r0 + 0x14)));
    if (t5 != 0) { *G<u32>(t5 + 0x20) = t4; }
    t6 = *G<u32>(((t1 >= 0x400) ? (r0 + 0x10) : (r0 + 0x14)));
    *G<u32>(t4 + 0x20) = 0;
    *G<u32>(t4 + 0x1c) = t6;
    *G<u32>(t4) = t1;
    *G<u16>(t4 + 6) = 0;
    *G<u8>(t4 + 8) = 0;
    *G<u8>(t4 + 9) = 0;
    *G<u32>(t4 + 0xc) = r1;
    *G<u32>(t4 + 0x10) = r2;
    *G<u32>(t4 + 0x14) = r3;
    *G<float>(t4 + 0x18) = t3;
    *G<u32>(((t1 >= 0x400) ? (r0 + 0x10) : (r0 + 0x14))) = t4;
    return t4;
}

// 0x197d48: machine-generated draft
// not decompiled yet: sub_209098
GFUNC(0x197d48, u32, sub_197D48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    return sub_209098(*G<u32>(0x2ef990), r1, r2, r3, f0, f1);
}

// 0x197d64: machine-generated draft
// not decompiled yet: sub_18DF64
GFUNC(0x197d64, u32, sub_197D64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    return sub_18DF64(*G<u32>(0x2ef990), r1, r2, 0, f0, f1, 0, 0, f2, f3, 0, 0, f4, f5);
}

// 0x197f28: machine-generated draft
// not decompiled yet: sub_1A7788, sub_1E3C38
GFUNC(0x197f28, u32, sub_197F28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_1E3C38(*G<u32>(0x2ef998), r1, fr + 0);
    t3 = (u32)HAND(Game_Alloc_B(8));
    r4 = r0;
    r5 = r2;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t2;
    r0 = t3;
    r2 = 0;
    if (t3 != 0) {
        *G<u32>(r0 + 4) = 0;
        t4 = *G<u32>(r4 + 0x14);
        if (t4 == 0) { *G<u32>(r0) = 0; }
        r3 = 0;
        r1 = t4;
        if (t4 != 0) {
            if (r1 == r0) goto L_197fb4;
            t5 = *G<u32>(r1);
            r2 = t5;
            if (t5 != 0) {
            L_197f88:
                if (r2 == r0) goto L_197fb4;
                t6 = *G<u32>(r2);
                r1 = r2;
                r2 = t6;
                if (t6 != 0) goto L_197f88;
            }
            *G<u32>(r0) = r3;
            if (r1 != 0) { *G<u32>(r1) = r0; }
            if (r1 != 0) goto L_197fb4;
        }
        *G<u32>(r4 + 0x14) = r0;
    }
L_197fb4:
    t8 = (u32)sub_1A7788(r0, r6, 0, r5, 0.0f, f1);
    return t8;
}

// 0x198b18: machine-generated draft
GFUNC(0x198b18, u32, sub_198B18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0xbe) = 0;
    return r0;
}

// 0x199b38: machine-generated draft
// not decompiled yet: sub_1644D4, sub_1F0750, sub_1F27E4, sub_1F293C
GFUNC(0x199b38, u32, sub_199B38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t20{}, t23{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(184);   // 184 bytes of locals
    *G<u32>(r0 + 0xa0) = 0;
    *G<u32>(r0 + 0xa4) = 0;
    *G<u32>(r0 + 0xa8) = 0;
    *G<u32>(r0 + 0xac) = 0;
    *G<u32>(r0 + 0xb0) = 0;
    *G<u32>(r0 + 0xb4) = 0;
    r4 = r0;
    r7 = r1;
    r6 = r2;
    r0 = ((((s32)r1 < (s32)0) || ((s32)r2 < (s32)0)) ? 0 : 0);
    if (!(((s32)r1 < (s32)0) || ((s32)r2 < (s32)0))) {
        t1 = *G<u32>(0x2ec8d0);
        t3 = *G<u32>(*G<u32>(t1 + 0xe4));
        if (t3 > r1) { *G<u32>(t1 + 0xec) = r1; }
        if (t3 > r1) { *G<u8>(t1 + 0xf4) = 1; }
        t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0xe0, ((t3 <= r1) ? 0xffffffff : r1)));
        *G<u32>(t1 + 0xf0) = t4;
        t5 = (u32)sub_1F293C(fr + 0x18);
        *G<u32>(t5 + 0x38) = 0;
        *G<u32>(t5 + 0x3c) = 0;
        *G<u32>(fr + 0) = 1;
        t7 = (u32)sub_1F27E4(*G<u32>(0x2ef478), (u32)(u16)r6, fr + 8, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r0 = t7;
        r8 = 1;
        r5 = t1 + 0xe0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        if (t7 != 0) {
            t8 = *G<u16>(fr + 0x68);
            t9 = (u32)(s32)*G<s16>(fr + 0x5a);
            *G<u32>(fr + 4) = t8;
            t10 = (u32)(s32)*G<s16>(fr + 0x60);
            t12 = (u32)(s32)*G<s16>(fr + 0x58);
            t13 = *G<u16>(fr + 0x64);
            t14 = *G<u16>(fr + 0x66);
            t15 = (u32)sub_1644D4(0, r7, fr + 8);
            r1 = 0;
            r0 = t15;
            r7 = 0x2ef478;
            r5 = t9;
            r8 = t10;
            r9 = t12;
            r10 = t13;
            r11 = t14;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t15 != 0) {
                t17 = (u32)sub_1F0750(*G<u32>(r7), (u32)(u16)r6, fr + 8, 0, f0, f1, 0, 0, f2, f3);
                t18 = (u32)(s32)*G<s16>(fr + 0x5a);
                *G<u32>(r4 + 0xa0) = t18 - r5;
                t19 = (u32)(s32)*G<s16>(fr + 0x60);
                *G<u32>(r4 + 0xa4) = t19 - r8;
                t20 = (u32)(s32)*G<s16>(fr + 0x58);
                *G<u32>(r4 + 0xa8) = t20 - r9;
                *G<u32>(r4 + 0xac) = (u32)*G<u16>(fr + 0x64) - r10;
                *G<u32>(r4 + 0xb0) = (u32)*G<u16>(fr + 0x66) - r11;
                t23 = *G<u16>(fr + 0x68);
                *G<u32>(r4 + 0xb4) = t23 - *G<u32>(fr + 4);
                r1 = t23;
                r0 = 1;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return r0;
}

// 0x199cdc: machine-generated draft
// not decompiled yet: sub_19D5FC, sub_19D868, sub_208BD0, sub_20AA2C
GFUNC(0x199cdc, u32, sub_199CDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    *G<u32>(r0 + 0xc) = 0xffffffff;
    *G<u32>(r0 + 8) = r1;
    *G<u32>(r0 + 0x10) = 0xffffffff;
    *G<u32>(r0 + 0x14) = 0xffffffff;
    *G<u32>(r0) = 0x2df364;
    *G<u32>(r0 + 4) = 0;
    *G<u16>(r0 + 0x36) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x40) = 0;
    *G<u32>(r0 + 0x44) = 0;
    *G<u32>(r0 + 0x48) = 0;
    *G<u32>(r0 + 0x4c) = 0;
    *G<float>(r0 + 0x54) = 0.0f;
    *G<u32>(r0 + 0x94) = 0xffffffff;
    *G<u32>(r0 + 0x58) = 0x2df0d4;
    *G<u32>(r0 + 0x5c) = 0;
    *G<u32>(r0 + 0x98) = 0xffffffff;
    *G<u32>(r0 + 0x9c) = 0xffffffff;
    *G<u32>(r0 + 0xb8) = 0xffffffff;
    *G<u8>(r0 + 0xbc) = 0;
    *G<u8>(r0 + 0xbd) = 0;
    *G<u8>(r0 + 0xbe) = 0;
    *G<u8>(r0 + 0xbf) = 0;
    *G<u8>(r0 + 0xc0) = 0;
    *G<u8>(r0 + 0xc1) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u16>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x7c) = 0;
    *G<u32>(r0 + 0x80) = 0;
    *G<u32>(r0 + 0x84) = 0;
    *G<u32>(r0 + 0x88) = 0;
    *G<u32>(r0 + 0x8c) = 0;
    *G<u32>(r0 + 0x90) = 0;
    t1 = (u32)HAND(Game_Alloc_B(0xf90));
    r4 = r0;
    r3 = 0;
    r6 = 0;
    f0 = 0.0f;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_19D868(r0, 0x40, 0x40);
        *G<u32>(t2 + 0x10) = r6;
        *G<u8>(t2 + 0x14) = 1;
        t3 = (u32)sub_208BD0(t2 + 0x18, 2, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<float>(t3 + 0xf6c) = 1.0f;
        *G<float>(t3 + 0xf70) = 1.0f;
        *G<u8>(t3 + 0xf74) = 1;
        *G<u8>(t3 + 0xf75) = 0xff;
        r2 = 0;
        r5 = 1;
        r1 = 0xff;
        r3 = 0;
        r14 = 0;
        r0 = t3 - 0x18;
        f0 = 1.0f;
    }
    *G<u32>(r4 + 0x50) = r0;
    t4 = (u32)sub_19D5FC(r0);
    t5 = (u32)HAND(Game_Alloc_B(0x20));
    if (t5 != 0) { t6 = (u32)sub_20AA2C(t5, 1); }
    *G<u32>(r0 + 0x10) = ((t5 != 0) ? t6 : t5);
    *G<u32>(((t5 != 0) ? t6 : t5) + 0x14) = 0x16b9e0;
    *G<u32>(((t5 != 0) ? t6 : t5) + 0x1c) = r0;
    t7 = *G<u8>(r0 + 0x14);
    t9 = *G<u32>(*G<u32>(0x2ef858) + (t7 << 2));
    t10 = *G<u32>(r0 + 0x10);
    t14 = vcall(*G<u32>(t9 + 0x1c), 4, t10, 0);
    *G<u8>(*G<u32>(r4 + 0x50) + 0xf8c) = r6;
    return r4;
}

// 0x19a6e8: machine-generated draft
GFUNC(0x19a6e8, u32, sub_19A6E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x2df3a4;
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 8) = 0;
    *G<u8>(r0 + 9) = 0;
    t1 = (u32)HAND(Obj_Zero16(r0 + 0xc));
    t2 = (u32)HAND(Obj_Zero16(t1 + 0x10));
    *G<u8>(t2 + 0x10) = 0;
    *G<u32>(t2 + 0x14) = 0;
    return t2 - 0x1c;
}

// 0x19c7d4: machine-generated draft
// not decompiled yet: sub_1A47F0, sub_1D35D0, sub_20C300
GFUNC(0x19c7d4, u32, sub_19C7D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{};
    t1 = (u32)sub_1A47F0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1) = 0x2df3e4;
    t2 = (u32)HAND(Game_Alloc_B(0x190));
    if (t2 != 0) { t3 = (u32)sub_1D35D0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(t1 + 0x1fa8) = ((t2 != 0) ? t3 : t2);
    *G<u16>(0x1fb0 + t1) = 0;
    *G<u8>(0x1fb2 + t1) = 0;
    *G<u8>(((t2 != 0) ? t3 : t2) + 0x18c) = 1;
    t4 = *G<u32>(t1 + 0x1fa8);
    t6 = (u32)HAND(HandlePool_Add(*G<u32>(0x2ed2a0), t4, 0));
    *G<u32>(0x1fac + t1) = t6;
    t7 = (u32)sub_20C300(t1 + 0x1fb3, 0x12a);
    return t1;
}

// 0x19d550: machine-generated draft
GFUNC(0x19d550, u32, sub_19D550, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x2df42c;
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 8) = 0;
    *G<u8>(r0 + 9) = 0;
    t1 = (u32)HAND(Obj_Zero16(r0 + 0xc));
    t2 = (u32)HAND(Obj_Zero16(t1 + 0x10));
    *G<u32>(t2 + 0x10) = 0;
    *G<u32>(t2 + 0x14) = 0;
    *G<u32>(t2 + 0x4c) = 0;
    *G<u32>(t2 + 0x50) = 0;
    *G<u16>(t2 + 0x1c) = 0;
    *G<u32>(t2 + 0x20) = 0;
    *G<u16>(t2 + 0x24) = 0;
    *G<u32>(t2 + 0x28) = 0;
    *G<u32>(t2 + 0x2c) = 0;
    *G<u32>(t2 + 0x44) = 0;
    *G<u32>(t2 + 0x30) = 0;
    *G<u16>(t2 + 0x40) = 0;
    *G<u16>(t2 + 0x1e) = 0;
    *G<u16>(t2 + 0x54) = 0;
    *G<u32>(t2 + 0x34) = 0;
    *G<u32>(t2 + 0x38) = 0;
    *G<u32>(t2 + 0x3c) = 0;
    return t2 - 0x1c;
}

// 0x19d5fc: machine-generated draft
// not decompiled yet: sub_205EA4, sub_229D94
GFUNC(0x19d5fc, u32, sub_19D5FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0 + 4);
    t3 = *G<u32>(r0 + 8);
    t4 = (u32)sub_229D94(0, (t1 * t2) * t3, 0x80);
    *G<u32>(r0 + 0xc) = t4;
    return sub_205EA4(t4, (t1 * t2) * t3, 0xff);
}

// 0x19d638: machine-generated draft
GFUNC(0x19d638, u32, sub_19D638, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0);
    if (t1 <= r1) return r0;
    r12 = t1;
    t2 = *G<u32>(r0 + 4);
    r4 = t2;
    if (t2 > r2) {
        t3 = *G<u32>((0x2d1a1c + ((r2 & 7) << 5)) + ((r1 & 7) << 2));
        t4 = *G<u8>(r3 + 3);
        t5 = *G<u32>(r0 + 8);
        t6 = *G<u32>(r0 + 0xc);
        t7 = t5 * (t3 + ((((r12 >> 3) * (r2 >> 3)) + (r1 >> 3)) << 6));
        *G<u8>(t6 + t7) = t4;
        t8 = *G<u32>(r0 + 8);
        t9 = *G<u32>(r0 + 0xc);
        t10 = *G<u8>(r3 + 2);
        t11 = (t8 * (t3 + ((((r12 >> 3) * (r2 >> 3)) + (r1 >> 3)) << 6))) + t9;
        *G<u8>(t11 + 1) = t10;
        t12 = *G<u32>(r0 + 8);
        t13 = *G<u8>(r3 + 1);
        t15 = (t12 * (t3 + ((((r12 >> 3) * (r2 >> 3)) + (r1 >> 3)) << 6))) + *G<u32>(r0 + 0xc);
        *G<u8>(t15 + 2) = t13;
        t16 = *G<u32>(r0 + 8);
        t17 = *G<u32>(r0 + 0xc);
        t18 = *G<u8>(r3);
        t19 = (t16 * (t3 + ((((r12 >> 3) * (r2 >> 3)) + (r1 >> 3)) << 6))) + t17;
        *G<u8>(t19 + 3) = t18;
        r5 = 0x2d1a1c + ((r2 & 7) << 5);
        r4 = t13;
        r1 = t3 + ((((r12 >> 3) * (r2 >> 3)) + (r1 >> 3)) << 6);
        r0 = t19;
        r3 = t18;
        r12 = t12;
        r2 = t17;
    }
    return r0;
}

// 0x19d6d4: machine-generated draft
// not decompiled yet: sub_205EA4
GFUNC(0x19d6d4, u32, sub_19D6D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_19d790{}, cnd_19d81c{}, cnd_19d82c{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0 + 4);
    t3 = *G<u32>(r0 + 8);
    t5 = (u32)sub_205EA4(*G<u32>(r0 + 0xc), (t1 * t2) * t3, 0xff);
    t6 = *G<u32>(r0);
    r4 = r0;
    r5 = r1;
    r2 = (((0 | (r6 & 0xffffff00)) & 0xffff00ff) & 0xff00ffff) & 0xffffff;
    r3 = 0;
    r14 = 0;
    r0 = t6;
    r1 = 0;
    r6 = ((t6 > 0) ? 0x2d1a1c : r6);
    if (t6 > 0) {
    L_19d748:
        t7 = *G<u32>(r4 + 4);
        r0 = 0;
        r12 = ((t7 > 0) ? (r1 >> 3) : r12);
        if (t7 > 0) {
        L_19d75c:
            if ((s32)r1 >= (s32)r5) {
                t8 = *G<u32>(r4);
                r3 = (t8 - r5) - 1;
                if (((t8 - r5) - 1) > r1) {
                    if ((s32)r0 > (s32)r5) {
                        t9 = *G<u32>(r4 + 4);
                        r3 = t9 - r5;
                        if ((t9 - r5) > r0) goto L_19d81c;
                    }
                }
            }
            t10 = *G<u32>(r4);
            if (r1 < t10) { t11 = *G<u32>(r4 + 4); }
            cnd_19d790 = (r1 >= t10) || (r0 >= ((r1 < t10) ? t11 : r9));
            r8 = t10;
            r3 = r0;
            r9 = ((r1 < t10) ? t11 : r9);
            if (!(cnd_19d790)) {
                t12 = *G<u32>(r4 + 0xc);
                t13 = *G<u32>((r6 + ((r3 & 7) << 5)) + ((r1 & 7) << 2));
                t14 = *G<u32>(r4 + 8);
                *G<u8>(t12 + (t14 * (t13 + ((((r8 >> 3) * (r0 >> 3)) + r12) << 6)))) = r2 >> 0x18;
                t15 = *G<u32>(r4 + 8);
                t17 = (t15 * (t13 + ((((r8 >> 3) * (r0 >> 3)) + r12) << 6))) + *G<u32>(r4 + 0xc);
                *G<u8>(t17 + 1) = (r2 << 8) >> 0x18;
                t18 = *G<u32>(r4 + 8);
                t20 = (t18 * (t13 + ((((r8 >> 3) * (r0 >> 3)) + r12) << 6))) + *G<u32>(r4 + 0xc);
                *G<u8>(t20 + 2) = (r2 << 0x10) >> 0x18;
                t21 = *G<u32>(r4 + 8);
                t22 = *G<u32>(r4 + 0xc);
                t23 = (t21 * (t13 + ((((r8 >> 3) * (r0 >> 3)) + r12) << 6))) + t22;
                *G<u8>(t23 + 3) = r2;
                r9 = t14 * (t13 + ((((r8 >> 3) * (r0 >> 3)) + r12) << 6));
                r3 = t23;
                r7 = t21;
                r10 = (r2 << 8) >> 0x18;
                r11 = (r2 << 0x10) >> 0x18;
                r8 = t22;
            }
        L_19d81c:
            t24 = *G<u32>(r4 + 4);
            cnd_19d81c = t24 > (r0 + 1);
            r3 = t24;
            r0 = r0 + 1;
            if (cnd_19d81c) goto L_19d75c;
        }
        t25 = *G<u32>(r4);
        cnd_19d82c = t25 > (r1 + 1);
        r0 = t25;
        r1 = r1 + 1;
        if (cnd_19d82c) goto L_19d748;
    }
    return r0;
}

// 0x19d844: machine-generated draft
// not decompiled yet: sub_229D78
GFUNC(0x19d844, u32, sub_19D844, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_229D78(0, *G<u32>(r0 + 0xc));
    *G<u32>(r0 + 0xc) = 0;
    return 0;
}

// 0x19d868: machine-generated draft
GFUNC(0x19d868, u32, sub_19D868, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = r2;
    *G<u32>(r0 + 8) = 4;
    return r0;
}

// 0x19e19c: machine-generated draft
// not decompiled yet: sub_1D0294
GFUNC(0x19e19c, u32, sub_19E19C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_1D0294(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1) = 0x2df494;
    return t1;
}

// 0x19e230: machine-generated draft
GFUNC(0x19e230, u32, sub_19E230, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x3c);
    *G<u16>(t1 + 0xa8) = r1;
    return t1;
}

// 0x19e370: machine-generated draft
// not decompiled yet: sub_1D3660
GFUNC(0x19e370, u32, sub_19E370, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t6{};
    *G<u32>(r0) = 0x2def9c;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = r1;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x34) = 0xffffffff;
    *G<u8>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    t2 = (u32)HAND(HandlePool_Add(*G<u32>(0x2ed2a0), r0, 0));
    *G<u32>(r0 + 0x34) = t2;
    *G<u32>(r0) = 0x2df4ac;
    t3 = (u32)HAND(Game_Alloc_B(0xb0));
    if (t3 != 0) { t4 = (u32)sub_1D3660(t3); }
    *G<u32>(r0 + 0x3c) = ((t3 != 0) ? t4 : t3);
    t6 = (u32)HAND(HandlePool_Add(*G<u32>(0x2ed2a0), ((t3 != 0) ? t4 : t3), 0));
    *G<u32>(r0 + 0x40) = t6;
    *G<u8>(*G<u32>(r0 + 0x3c) + 0xae) = 1;
    return r0;
}

// 0x19e548: machine-generated draft
GFUNC(0x19e548, u32, sub_19E548, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x2d323c + ((((s32)r0 > (s32)0xe) ? 0 : r0) << 2));
}

// 0x1a1980: machine-generated draft
// not decompiled yet: sub_20DE98
GFUNC(0x1a1980, u32, sub_1A1980, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_20DE98(r0 + 0x470, 0xc88);
    *G<u32>(r0 + 0x10f8) = 0;
    *G<u32>(r0 + 0x470) = 1;
    *G<u32>(r0 + 0x10fc) = 0;
    return 0;
}

// 0x1a1af4: machine-generated draft
// not decompiled yet: sub_1CE900
GFUNC(0x1a1af4, u32, sub_1A1AF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t2{};
    const Frame fr(12, 4);   // 8 bytes of locals, 1 stack arguments
    *G<u32>(fr + 8) = a4;
    *G<u32>(fr + 0) = *G<u32>(fr + 8);
    t2 = (u32)sub_1CE900(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    return (u32)((s32)t2 >> 0x1f) + 1;
}

// 0x1a1c48: machine-generated draft
// not decompiled yet: sub_1DD208, sub_1DD3C0, sub_1DDB50, sub_29FB80
GFUNC(0x1a1c48, u32, sub_1A1C48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = (u32)sub_1DDB50(r1, r2, r2, r3, f0, f1, 0, 0, f2, f3);
    r5 = r1;
    r4 = r0;
    r7 = r3;
    r2 = 0;
    r14 = 0;
    r1 = 0;
    r0 = t1;
    r3 = 0;
    if (t1 != 0) {
        t2 = (u32)sub_1DD3C0(r0);
        t3 = (u32)sub_1DDB50(r5, r7, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t3;
        r14 = 0;
        r6 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r5 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_1DD3C0(r0);
            r0 = (((s32)r6 < (s32)t4) ? 1 : (((s32)r6 > (s32)t4) ? 2 : t4));
            r14 = 0;
            if (r6 == t4) goto L_1a1ca4;
            *G<u8>(r4 + 0x36) = r0;
        }
    }
    return r0;
L_1a1ca4:
    *G<u8>(r4 + 0x36) = 0;
    t5 = (u32)sub_1DD208(r5);
    *G<u8>(r4 + 0x38) = t5;
    t6 = (u32)sub_29FB80(r5);
    t7 = *G<u8>(r4 + 0x3a);
    *G<u8>(r4 + 0x3a) = (t7 & 0xfffffffd) | (t6 << 1);
    return (t7 & 0xfffffffd) | (t6 << 1);
}

// 0x1a1cd4: machine-generated draft
GFUNC(0x1a1cd4, u32, sub_1A1CD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = ((((r0 + 0xd090fbe2) != 0) && ((r0 - 0x2f6f041e) != 1)) ? 0 : ((((r0 + 0xd090fbe2) == 0) || ((r0 - 0x2f6f041e) == 1)) ? 1 : (r0 - 0x2f6f041e)));
    return t1;
}

// 0x1a1d54: machine-generated draft
GFUNC(0x1a1d54, u32, sub_1A1D54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0x11;
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 8) = *G<u8>(r0 + 8) & 0xffffff00;
    *G<u32>(r0 + 0x10) = 0;
    *G<u8>(r0 + 0x15) = 0;
    *G<u8>(r0 + 0x16) = 0;
    *G<u8>(r0 + 9) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u8>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u8>(r0 + 0x17) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u16>(r0 + 0x34) = 0;
    *G<u8>(r0 + 0x36) = 0;
    *G<u8>(r0 + 0x37) = 0;
    *G<u8>(r0 + 0x38) = 0;
    *G<u8>(r0 + 0x39) = 0;
    *G<u8>(r0 + 0x3a) = *G<u8>(r0 + 0x3a) & 0xffffffe0;
    *G<u8>(r0 + 0x3b) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x40) = 0;
    *G<u16>(r0 + 0x44) = 0;
    *G<u8>(r0 + 0x46) = 0;
    *G<u8>(r0 + 0x47) = 0;
    return r0;
}

// 0x1a1ecc: machine-generated draft
GFUNC(0x1a1ecc, u32, sub_1A1ECC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x24) = r1;
    *G<u32>(r0 + 0x28) = r2;
    *G<u32>(r0 + 0x2c) = r3;
    return r0 + 0x24;
}

// 0x1a1ed8: machine-generated draft
// not decompiled yet: sub_1CE8C4
GFUNC(0x1a1ed8, u32, sub_1A1ED8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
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
            t5 = (u32)sub_1CE8C4(r4, *G<u32>(r4 + 0x24), r2, 0);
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

// 0x1a1f8c: machine-generated draft
// not decompiled yet: sub_1CE7CC, sub_1CE838, sub_1CE844, sub_2A37EC, sub_2A383C, sub_2A389C
GFUNC(0x1a1f8c, u32, sub_1A1F8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t21{}, t23{}, t3{}, t4{}, t5{}, t7{}, t9{};
    bool cnd_1a1f8c{};
    t1 = *G<u32>(r0 + 4);
    t3 = (u32)sub_1CE844(*G<u32>(r0 + 8), t1);
    t4 = *G<u32>(r1);
    t5 = *G<u32>(r0 + 8);
    t7 = vcall(r1, 4, t5, *G<u32>(t4 + 0x10), r3);
    t9 = (u32)sub_1CE838(*G<u32>(r0 + 8));
    cnd_1a1f8c = r2 == 0;
    r6 = r1;
    r4 = r0;
    r5 = r2;
    r14 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t9;
    r2 = 0;
    if (!(cnd_1a1f8c)) {
        t10 = *G<u32>(r4 + 0xc);
        t12 = (u32)sub_1CE7CC(t10, *G<u32>(r4 + 4), 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t13 = *G<u32>(r4 + 0xc);
    t15 = (u32)sub_2A389C(t13, *G<u32>(r4 + 4), r2, r3, f0);
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 != 0) {
        t16 = *G<u32>(r4 + 0xc);
        t18 = (u32)sub_1CE7CC(t16, *G<u32>(r4 + 4), 1, 0, f0, f1, 0, 0, f2, f3);
        t19 = *G<u32>(r4 + 0xc);
        t21 = (u32)sub_2A383C(t19, *G<u32>(r4 + 4), 0, 0, 0.0f);
        t23 = *G<u32>(*G<u32>(0x2ef744));
        r0 = t23;
        r1 = 0x3727c5ac;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t23 > (s32)0x3727c5ac) {
            return sub_2A37EC(0, *G<u32>(r4 + 4), r2, r3, f0);
        }
    }
    return r0;
}

// 0x1a2044: machine-generated draft
// not decompiled yet: sub_1CE7CC, sub_2A37EC, sub_2A383C
GFUNC(0x1a2044, u32, sub_1A2044, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t12{}, t15{}, t17{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t31{}, t32{}, t33{}, t34{};
    bool cnd_1a2084{}, cnd_1a20d0{};
    t1 = *G<u16>(r0 + 0x2c);
    t2 = *G<u32>(r0 + 0x28);
    r9 = r0;
    r8 = t2;
    r10 = t2 + (t1 << 3);
    r0 = t1;
    if (t2 != (t2 + (t1 << 3))) {
    L_1a2060:
        t3 = *G<u8>(r8 + 4);
        r0 = t3;
        if (t3 != 0) {
            t4 = *G<u32>(r8);
            t5 = *G<u32>(r9 + 4);
            t6 = *G<u32>(t4 + 0x34);
            t7 = *G<u32>(t6 + 8);
            t8 = *G<u32>(t6 + 0xc);
            r6 = t4;
            r7 = t5;
            r0 = t6;
            r4 = t7;
            r5 = t8;
            if (t7 != t8) {
            L_1a2084:
                t12 = vcall(*G<u32>(r4), 0, r6, r7);
                cnd_1a2084 = (r4 + 4) != r5;
                r0 = t12;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                r4 = r4 + 4;
                if (cnd_1a2084) goto L_1a2084;
            }
            t15 = vcall(r6, 8, *G<u32>(*G<u32>(r6) + 0x20), r2, r3);
            t17 = *G<u32>(r9 + 0x14);
            t20 = vcall(r6, 3, t17, *G<u32>(r9 + 4));
            t34 = xr.s3;
            t33 = xr.s2;
            t32 = xr.s1;
            t31 = xr.s0;
            r0 = t20;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t31;
            f1 = t32;
            f2 = t33;
            f3 = t34;
        }
        cnd_1a20d0 = (r8 + 8) != r10;
        r8 = r8 + 8;
        if (cnd_1a20d0) goto L_1a2060;
    }
    t21 = *G<u32>(r9 + 0xc);
    t23 = (u32)sub_1CE7CC(t21, *G<u32>(r9 + 4), 1, 0, f0, f1, 0, 0, f2, f3);
    t24 = *G<u32>(r9 + 0xc);
    t26 = (u32)sub_2A383C(t24, *G<u32>(r9 + 4), 0, 0, 0.0f);
    t28 = *G<u32>(*G<u32>(0x2ef744));
    r0 = t28;
    r1 = 0x3727c5ac;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t28 > (s32)0x3727c5ac) {
        return sub_2A37EC(0, *G<u32>(r9 + 4), r2, r3, f0);
    }
    return r0;
}

// 0x1a3868: machine-generated draft
// not decompiled yet: sub_20DE98
GFUNC(0x1a3868, u32, sub_1A3868, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0) = 0x2df5fc;
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)HAND(Obj_Zero16(r0 + 8));
    t2 = (u32)HAND(Obj_Zero16(t1 + 0x10));
    *G<u32>(t2 + 0x1c) = 0xffffffff;
    *G<u32>(t2 + 0x10) = 0;
    *G<u32>(t2 + 0x20) = 0xffffffff;
    *G<u32>(t2 + 0x14) = r1;
    *G<u32>(t2 + 0x18) = 0;
    *G<float>(t2 + 0x24) = 0.0f;
    *G<float>(t2 + 0x28) = 0.0f;
    *G<float>(t2 + 0x2c) = 0.0f;
    *G<u32>(t2 + 0x3b0) = 0;
    *G<u32>(t2 + 0x3b4) = 0;
    *G<u8>(t2 + 0x3b8) = 0;
    *G<u8>(t2 + 0x3b9) = 0;
    *G<u8>(t2 + 0x3ba) = 0;
    *G<u32>(t2 + 0x3bc) = 0;
    t3 = (u32)sub_20DE98(t2 + 0x30, 0x254);
    t4 = (u32)sub_20DE98(t2 + 0x284, 0x12a);
    return t2 - 0x18;
}

// 0x1a38fc: machine-generated draft
// not decompiled yet: sub_20DE98
GFUNC(0x1a38fc, u32, sub_1A38FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0) = 0x2df5fc;
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)HAND(Obj_Zero16(r0 + 8));
    t2 = (u32)HAND(Obj_Zero16(t1 + 0x10));
    *G<u32>(t2 + 0x10) = 0;
    *G<u32>(t2 + 0x14) = 0;
    *G<u32>(t2 + 0x1c) = 0xffffffff;
    *G<u32>(t2 + 0x18) = 0;
    *G<u32>(t2 + 0x20) = 0xffffffff;
    *G<float>(t2 + 0x24) = 0.0f;
    *G<float>(t2 + 0x28) = 0.0f;
    *G<float>(t2 + 0x2c) = 0.0f;
    *G<u32>(t2 + 0x3b0) = 0;
    *G<u32>(t2 + 0x3b4) = 0;
    *G<u8>(t2 + 0x3b8) = 0;
    *G<u8>(t2 + 0x3b9) = 0;
    *G<u8>(t2 + 0x3ba) = r1;
    *G<u32>(t2 + 0x3bc) = 0;
    t3 = (u32)sub_20DE98(t2 + 0x30, 0x254);
    t4 = (u32)sub_20DE98(t2 + 0x284, 0x12a);
    return t2 - 0x18;
}

// 0x1a3a88: machine-generated draft
// not decompiled yet: sub_17702C
GFUNC(0x1a3a88, u32, sub_1A3A88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x2df584;
    t1 = (u32)sub_17702C(r0 + 4);
    *G<u32>(t1 + 0xe8) = 0;
    *G<u32>(t1 + 0x64) = r1;
    *G<u32>(t1 - 4) = 0x2df63c;
    return t1 - 4;
}

// 0x1a3c34: machine-generated draft
GFUNC(0x1a3c34, u32, sub_1A3C34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 8);
    return ((t1 != 3) ? 0 : ((t1 == 3) ? 1 : t1));
}

// 0x1a4324: machine-generated draft
// not decompiled yet: sub_1F293C
GFUNC(0x1a4324, u32, sub_1A4324, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0x2df654;
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 8) = 0;
    *G<u8>(r0 + 9) = 0;
    t1 = (u32)HAND(Obj_Zero16(r0 + 0xc));
    *G<u32>(t1 + 0x10) = 0;
    t2 = (u32)sub_1F293C(t1 + 0x24);
    *G<u32>(t2 + 0x38) = 0;
    *G<u32>(t2 + 0x3c) = 0;
    t3 = (u32)sub_1F293C(t2 + 0x88);
    *G<u32>(t3 + 0x38) = 0;
    *G<u32>(t3 + 0x3c) = 0;
    *G<u32>(t3 + 0x78) = 0;
    return t3 - 0xb8;
}

// 0x1a44dc: machine-generated draft
// not decompiled yet: sub_1D733C
GFUNC(0x1a44dc, u32, sub_1A44DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{};
    t1 = *G<u32>(r0 + 0x5c);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1D733C(r0);
        t3 = *G<u32>(r4 + 0x5c);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t6 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x5c) = 0;
        *G<u8>(0x1f23 + r4) = 0;
        r1 = 0x1f23;
        r0 = 0;
    }
    return r0;
}

// 0x1a4524: machine-generated draft
GFUNC(0x1a4524, u32, sub_1A4524, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r0, 15, *G<u32>(r1 + 8), 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x1a457c: machine-generated draft
// not decompiled yet: sub_1EAD4C, sub_1EAD9C, sub_2054A8
GFUNC(0x1a457c, u32, sub_1A457C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_1a4610{};
    *G<u16>(r0 + 0x1f18) = r1;
    t1 = (u32)sub_1EAD9C(r0 + 0xc, 0x67, r1);
    t2 = (u32)sub_1EAD9C(r0 + 0x2c, 7, r1);
    t3 = (u32)sub_1EAD9C(r0 + 0x1c, 0xa, r1);
    t4 = (u32)sub_1EAD9C(r0 + 0x3c, 0x68, r1);
    t5 = (u32)sub_1EAD9C(r0 + 0x4c, 0x69, 0);
    t6 = (u32)sub_1EAD4C(r0 + 0xc, 0x1b3);
    t7 = (u32)sub_2054A8(t6, 0);
    t9 = (u32)sub_1EAD4C(r0 + 0xc, 0x1b4);
    t10 = (u32)sub_2054A8(t9, 0);
    t11 = xr.r1;
    r5 = r0;
    r4 = 0;
    r2 = 0;
    r1 = t11;
    r3 = 0;
    r14 = 0;
    r6 = 0x1de;
    r0 = t10;
L_1a4610:
    t12 = (u32)sub_1EAD4C(r5 + 0x3c, r6);
    t13 = (u32)sub_2054A8(t12, 0);
    t14 = xr.r1;
    cnd_1a4610 = (s32)(r4 + 1) < (s32)8;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1a4610) goto L_1a4610;
    return r0;
}

// 0x1a47f0: machine-generated draft
GFUNC(0x1a47f0, u32, sub_1A47F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    *G<u32>(r0) = 0x2df694;
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 8) = 0;
    *G<u8>(r0 + 9) = 0;
    t1 = (u32)HAND(Obj_Zero16(r0 + 0xc));
    t2 = (u32)HAND(Obj_Zero16(t1 + 0x10));
    t3 = (u32)HAND(Obj_Zero16(t2 + 0x10));
    t4 = (u32)HAND(Obj_Zero16(t3 + 0x10));
    t5 = (u32)HAND(Obj_Zero16(t4 + 0x10));
    *G<u32>(t5 + 0x10) = 0;
    t6 = (u32)HAND(VecCtor(t5 + 0x18, 0x1a4770, 0xc, 0x12a));
    t7 = (u32)HAND(VecCtor(t6 + 0xdf8, 0x1a4770, 0xc, 0x32));
    t8 = (u32)HAND(VecCtor(t7 + 0x258, 0x1a4770, 0xc, 0x95));
    t9 = (u32)HAND(VecCtor(t8 + 0x6fc, 0x1a4770, 0xc, 0x95));
    t10 = (u32)HAND(VecCtor(t9 + 0x6fc, 0x1a4770, 0xc, 8));
    *G<u16>(t10 + 0x64) = 0;
    *G<u16>(t10 + 0x66) = 0;
    *G<u16>(t10 + 0x68) = 0;
    *G<u16>(t10 + 0x6a) = 0;
    t11 = ((0x1f20 | (u32)((s32)0x1f20 >> 0xc)) + 1) | (u32)((s32)((0x1f20 | (u32)((s32)0x1f20 >> 0xc)) + 1) >> 0xb);
    *G<u8>(0x1f20 + (t10 - 0x1eac)) = 0;
    *G<u8>((0x1f20 | (u32)((s32)0x1f20 >> 0xc)) + (t10 - 0x1eac)) = 0;
    *G<u8>(((0x1f20 | (u32)((s32)0x1f20 >> 0xc)) + 1) + (t10 - 0x1eac)) = 1;
    *G<u8>(t11 + (t10 - 0x1eac)) = 0;
    *G<u8>((t11 + 1) + (t10 - 0x1eac)) = 0;
    *G<u8>((t11 + 2) + (t10 - 0x1eac)) = 0;
    *G<u16>(t10 + 0x7a) = 0;
    *G<u16>(t10 + 0x7c) = 0;
    *G<u16>(t10 + 0x7e) = 0;
    *G<u16>(t10 + 0x80) = 0;
    return t10 - 0x1eac;
}

// 0x1a495c: machine-generated draft
GFUNC(0x1a495c, u32, sub_1A495C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    *G<u32>(r0) = 0x2df694;
    t1 = (u32)HAND(SubObj_Dtor(r0 + 0x4c));
    t2 = (u32)HAND(SubObj_Dtor(t1 - 0x10));
    t3 = (u32)HAND(SubObj_Dtor(t2 - 0x10));
    t4 = (u32)HAND(SubObj_Dtor(t3 - 0x10));
    t5 = (u32)HAND(SubObj_Dtor(t4 - 0x10));
    return t5 - 0xc;
}

// 0x1a5f7c: machine-generated draft
// not decompiled yet: sub_1A47F0
GFUNC(0x1a5f7c, u32, sub_1A5F7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_1A47F0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1) = 0x2df6dc;
    return t1;
}

// 0x1a5fa4: machine-generated draft
GFUNC(0x1a5fa4, u32, sub_1A5FA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0);
    t2 = *G<u32>(0x2ef454);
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
                if (t8 == t9) goto L_1a5ff4;
            }
        }
    }
    r0 = 0;
L_1a5ff4:
    return r0;
}

// 0x1a6870: machine-generated draft
GFUNC(0x1a6870, u32, sub_1A6870, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0 + 0x10);
    t3 = *G<u32>(r0 + 0xc);
    r3 = (((r1 & 0xff) | (r3 & 0xffffff00)) & 0xffff00ff) | ((r2 << 8) & 0xff00);
    r12 = t1;
    r0 = r0 + 8;
    r1 = (((s32)t1 <= (s32)(t2 + 1)) ? 0 : (t2 + 1));
    r2 = t3;
    if (t3 == (((s32)t1 <= (s32)(t2 + 1)) ? 0 : (t2 + 1))) {
        *G<u32>(r0 + 4) = (((s32)r12 <= (s32)(r2 + 1)) ? 0 : (r2 + 1));
        r2 = (((s32)r12 <= (s32)(r2 + 1)) ? 0 : (r2 + 1));
    }
    *G<u32>((r0 + (*G<u32>(r0 + 8) << 2)) + 0xc) = r3;
    *G<u32>(r0 + 8) = r1;
    return r0;
}

// 0x1a68d0: machine-generated draft
GFUNC(0x1a68d0, u32, sub_1A68D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0 + 0x10);
    t3 = *G<u32>(r0 + 0xc);
    r3 = (0 | (r1 & 0xffffff00)) & 0xffff00ff;
    r2 = t3;
    r12 = t1;
    r0 = r0 + 8;
    r1 = (((s32)t1 <= (s32)(t2 + 1)) ? 0 : (t2 + 1));
    if (t3 == (((s32)t1 <= (s32)(t2 + 1)) ? 0 : (t2 + 1))) {
        *G<u32>(r0 + 4) = (((s32)r12 <= (s32)(r2 + 1)) ? 0 : (r2 + 1));
        r2 = (((s32)r12 <= (s32)(r2 + 1)) ? 0 : (r2 + 1));
    }
    *G<u32>((r0 + (*G<u32>(r0 + 8) << 2)) + 0xc) = r3;
    *G<u32>(r0 + 8) = r1;
    return r0;
}

// 0x1a6ce4: machine-generated draft
GFUNC(0x1a6ce4, u32, sub_1A6CE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 9;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    t1 = (u32)HAND(VecCtor(r0 + 0x14, 0x1a6cd4, 4, 9));
    return t1 - 0x14;
}

// 0x1a7908: machine-generated draft
// not decompiled yet: sub_20D6F8
GFUNC(0x1a7908, u32, sub_1A7908, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    t1 = *G<u8>(0x2fe84e);
    r5 = 0x2fe84c;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 0x70);
        t3 = *G<u32>(r5 + 0x6c);
        t5 = (u32)sub_20D6F8(*G<u32>(0x2ef830), t2, 1, 0, f0, f1, 0, 0, f2, f3);
        HAND(Pack_Release(*G<u32>(0x2ef998), t3));
        *G<u8>(r5 + 1) = 0;
        *G<u8>(r5 + 2) = 0;
        r0 = 0;
        r1 = 0;
        r4 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1a79fc: machine-generated draft
GFUNC(0x1a79fc, u32, sub_1A79FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x2fe84f);
    return t1;
}

// 0x1a7b24: machine-generated draft
// not decompiled yet: sub_1CD634, sub_1CD7C4, sub_1CD8D8, sub_20C6C4
GFUNC(0x1a7b24, u32, sub_1A7B24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1a7bcc{}, cnd_1a7bfc{}, cnd_1a7c08{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t1 = (u32)sub_1CD7C4(fr + 0, r1);
    t2 = *G<u32>(fr + 4);
    t3 = *G<u32>(fr + 0);
    r6 = r0;
    r10 = 0;
    r9 = ((t1 != 1) ? 2 : 1);
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r8 = (u32)((s32)(t2 - t3) >> 3);
    r0 = t2 - t3;
    if ((u32)((s32)(t2 - t3) >> 3) > 0) {
    L_1a7b70:
        *G<u32>(fr + 0x14) = r10;
        t4 = *G<u32>(fr + 0);
        *G<u32>(fr + 0xc) = r10;
        *G<u32>(fr + 0x10) = r10;
        t5 = (u32)sub_1CD7C4(fr + 0xc, t4 + (r7 << 3));
        t6 = *G<u32>(fr + 0x10);
        t7 = *G<u32>(fr + 0xc);
        r0 = t6 - t7;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = ((t5 != 1) ? 2 : r9);
        r4 = 0;
        r5 = (u32)((s32)(t6 - t7) >> 3);
        if ((u32)((s32)(t6 - t7) >> 3) > 0) {
        L_1a7bb0:
            t8 = *G<u32>(fr + 0xc);
            t9 = *G<u32>(r6 + 4);
            t10 = *G<u32>(r6 + 8);
            r1 = t9;
            r3 = t8;
            r2 = t8 + (r4 << 3);
            r0 = r6;
            if (t9 != t10) {
                *G<u32>(r6 + 4) = r1 + 8;
                cnd_1a7bcc = (r1 + 8) == 8;
                r3 = r1;
                r1 = r1 + 8;
                if (cnd_1a7bcc) goto L_1a7bfc;
                t11 = (u32)sub_1CD8D8(r3, r2);
                r1 = 0;
                r0 = t11;
                r2 = 0;
                r14 = 0;
            } else {
                t12 = (u32)sub_1CD634(r0, r1, r2);
                r0 = t12;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        L_1a7bfc:
            cnd_1a7bfc = (r4 + 1) < r5;
            r4 = r4 + 1;
            if (cnd_1a7bfc) goto L_1a7bb0;
        }
        t14 = (u32)sub_20C6C4(*G<u32>(fr + 0xc));
        cnd_1a7c08 = (r7 + 1) < r8;
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = r7 + 1;
        if (cnd_1a7c08) goto L_1a7b70;
    }
    t16 = (u32)sub_20C6C4(*G<u32>(fr + 0));
    return r9;
}
