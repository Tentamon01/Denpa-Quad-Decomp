// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x270ed4: machine-generated draft
GFUNC(0x270ed4, u32, sub_270ED4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{};
    *G<u32>(r0) = 0;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 0.0f;
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x14) = 50.0f;
    *G<u8>(r0 + 0x18) = 0;
    *G<u8>(r0 + 0x19) = 0;
    *G<u8>(r0 + 0x1a) = 1;
    *G<u8>(r0 + 0x1b) = 2;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<float>(r0 + 0x1c) = 100.0f;
    *G<float>(r0 + 0x20) = 10.0f;
    t1 = subf_303424();
    *G<float>(r0 + 0x20) = 1.0f + t1 * 2.0f;
    t2 = subf_303424();
    *G<float>(r0 + 0x24) = t2 * 6.2831854820251465f;
    return r0;
}

// 0x270f74: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x270f74, u32, sub_270F74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0xe4));
    if (t3 > r0) { *G<u32>(t1 + 0xec) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0xf4) = ((t3 > r0) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0xe0, ((t3 <= r0) ? 0xffffffff : r0));
    t5 = xr.r1;
    *G<u32>(t1 + 0xf0) = t4;
    t6 = *G<u8>(t4 + 0x37);
    r1 = t5;
    r4 = t1 + 0xe0;
    r0 = (((t6 != 0) && (t6 != 2)) ? 1 : t6);
    r2 = 0;
    r14 = 0;
    if ((t6 == 0) || (t6 == 2)) goto L_270fc4;
L_270fc4:
    return r0;
}

// 0x270fcc: machine-generated draft
// not decompiled yet: sub_2C8694, sub_318C5C
GFUNC(0x270fcc, u32, sub_270FCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t3{}, t4{}, t7{}, t8{};
    t3 = (u32)sub_318C5C(*G<u32>(*G<u32>(r0 + 4) + 0x10), 2);
    t4 = *G<u8>(r0 + 0x1d5);
    t7 = *G<u16>(*G<u32>(*G<u32>(r0 + 4) + 0x10) + 4);
    r4 = r0;
    r1 = t7;
    r14 = 0;
    r0 = ((t4 != 0) ? 1 : t3);
    if ((t7 & 1) == 0) {
        t8 = *G<u32>(0x4e6768);
        r0 = t8;
        if (t8 != 0) {
            return sub_2C8694(r0, 0);
        }
    }
    return r0;
}

// 0x271028: machine-generated draft
// not decompiled yet: sub_2FE4A8
GFUNC(0x271028, u32, sub_271028, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{};
    u32 t11{}, t2{}, t3{}, t4{}, t6{}, t9{};
    t2 = (u32)(s32)*G<s16>(*G<u32>(r0 + 0x2f0) + 0x5c);
    r4 = r0;
    f1 = 0.0f;
    f0 = 1.0f;
    r5 = r1;
    r0 = t2;
    if ((s32)t2 <= (s32)0) {
        t3 = *G<u8>(r4 + 0x1ad);
        r0 = t3;
        if (t3 == 0) {
            t4 = *G<u8>(r4 + 0x1da);
            r1 = t4;
            if (t4 != 0) {
                t6 = (u32)sub_2FE4A8(*G<u32>(r4 + 4), r1, 0, 0, f0, f1, 0, 0, f2, f3);
                return vcall(r4, 7, 5, 0, 0);
            }
        }
    }
    t9 = *G<u8>(r4 + 0x1d7);
    r1 = t9;
    if (t9 != 0) {
        t11 = (u32)sub_2FE4A8(*G<u32>(r4 + 4), r1, 0, 0, f0, f1, 0, 0, f2, f3);
        return vcall(r4, 7, *G<u8>(r4 + 0x18f), r5, 0);
    }
    return r0;
}

// 0x2710d0: machine-generated draft
// not decompiled yet: sub_171AB4, sub_171ACC, sub_276380, sub_2763A0, sub_2DA520, sub_304BD8, sub_30A1DC, sub_3E54BC
GFUNC(0x2710d0, u32, sub_2710D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t11{}, t14{}, t17{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t34{}, t4{}, t43{}, t44{}, t45{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t6{}, t7{}, t9{};
    u64 t12{}, t30{}, t46{}, t49{};
    float t39{}, t40{};
    double t33{}, t35{}, t36{}, t37{}, t38{}, t41{}, t42{};
    bool cnd_271134{}, cnd_27140c{}, cnd_271418{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u16>(r1 + 2);
    if ((t1 - 0xfff0) >= 8) { t2 = *G<u16>(r1); }
    r6 = r0;
    r8 = r1;
    r5 = (((t1 - 0xfff0) >= 8) ? 0 : r5);
    r0 = t1 - 0xfff0;
    r1 = (((t1 - 0xfff0) >= 8) ? t2 : r1);
    if ((t1 - 0xfff0) < 8) {
        t3 = (u32)sub_3E54BC(r6, r1);
        return t3;
    }
L_271114:
    t4 = *G<u8>((r6 + r5) + 0x3b7c);
    r0 = t4;
    if (t4 == 0) goto L_27135c;
    if (r0 != r1) {
        cnd_271134 = (s32)(r5 + 1) < (s32)0xf;
        r5 = r5 + 1;
        if (cnd_271134) goto L_271114;
    }
L_271140:
    t5 = (u32)sub_171AB4(r8);
    t6 = *G<u32>(r6 + 0x3b14);
    *G<u32>(r6 + 0x3b14) = t6 + t5;
    *G<u32>(r6 + 0x3b14) = (((t6 + t5) > 0x98967f) ? 0x98967f : (t6 + t5));
    t7 = (u32)sub_171ACC(r8);
    t9 = (u32)sub_304BD8(*G<u32>(0x530640) + 0xb28, 0x4f, 0, 0, u2f(t7), f1, 0, 0, f2, f3);
    t11 = *G<u32>(r6 + 0x3b18);
    t12 = (u64)0x51eb851f * (u64)ftou(((float)(s32)t9 * (float)t7));
    *G<u32>(r6 + 0x3b18) = t11 + ((u32)(t12 >> 32) >> 5);
    *G<u32>(r6 + 0x3b18) = (((t11 + ((u32)(t12 >> 32) >> 5)) <= 0x98967f) ? (t11 + ((u32)(t12 >> 32) >> 5)) : 0x98967f);
    t14 = (u32)sub_304BD8(*G<u32>(0x530640) + 0xb28, 0x50, 0, 0, u2f(ftou(((float)(s32)t9 * (float)t7))), 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x18) = t14;
    t17 = (u32)sub_304BD8(*G<u32>(0x530640) + 0xb28, 0x51, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x1c) = t17;
    t20 = (u32)sub_304BD8(*G<u32>(0x530640) + 0xb28, 0x52, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = xr.r1;
    *G<u32>(fr + 0x20) = t20;
    r0 = r6 + ((r5 + (r5 << 1)) << 1);
    r1 = t21;
    r2 = 0;
    r14 = 0;
    r7 = (((t11 + ((u32)(t12 >> 32) >> 5)) <= 0x98967f) ? (t11 + ((u32)(t12 >> 32) >> 5)) : 0x98967f);
    r9 = 0x530640;
    f16 = u2f(0);
    r3 = 0;
    r4 = 0;
    f18 = u2f(0x47ae147b);
    f19 = u2f(0x3f847ae1);
    f17 = u2f(0x3ff00000);
    r10 = (r6 + ((r5 + (r5 << 1)) << 1)) + 0x3b00;
L_271234:
    t22 = (u32)sub_276380(r8, r4);
    *G<u32>(fr + 0) = t22;
    t24 = (u32)sub_2DA520(*G<u32>(r9) + 0x4a0, fr + 0, 1, 0);
    t25 = xr.r1;
    t26 = *G<u32>(fr + 0);
    r1 = t25;
    r0 = t26;
    r14 = 0;
    r3 = 0;
    r2 = 0;
    if (t26 == 0) goto L_271418;
    t27 = (u32)sub_2763A0(r8, r4);
    r1 = r4;
    r0 = t27 & 0xff;
    r14 = 0;
    if ((t27 & 0xff) == 0x10) goto L_271418;
    t29 = *G<u8>(*G<u32>(r9) + 0x3f9);
    r1 = t29;
    if (t29 != 0) {
        if (r0 == 0) goto L_271418;
    }
    t30 = (u64)(s64)(s32)0x55555556 * (s64)(s32)r4;
    r1 = (u32)(t30 >> 32) - (u32)((s32)(u32)(t30 >> 32) >> 0x1f);
    r2 = (u32)t30;
    r7 = ((u32)(t30 >> 32) - (u32)((s32)(u32)(t30 >> 32) >> 0x1f)) & 0xff;
    if ((((u32)(t30 >> 32) - (u32)((s32)(u32)(t30 >> 32) >> 0x1f)) & 0xff) >= 3) goto L_271418;
    t31 = *G<u32>((fr + 0x18) + (r7 << 2));
    r1 = t31;
    r2 = 1;
    if ((s32)t31 >= (s32)0) {
        t32 = *G<u32>(0x4e676c);
        t33 = (double)(s32)r1;
        t34 = *G<u16>((t32 + (r0 << 1)) + 0x10c);
        t35 = t33 * mkd(f2u(f18), f2u(f19));
        t36 = (double)(s32)t34;
        t37 = mkd(f2u(f16), f2u(f17)) / t36;
        t38 = mkd(f2u(f16), f2u(f17)) - t37;
        t39 = subf_41E948(0, 0, 0, 0, u2f(lo32(t38)), u2f(hi32(t38)), 0, 0, u2f(lo32(t35)), u2f(hi32(t35)));
        t40 = xr.s1;
        t41 = mkd(f2u(f16), f2u(f17)) - mkd(f2u(t39), f2u(t40));
        t42 = mkd(f2u(f16), f2u(f17)) / t41;
        f0 = u2f(dtos(t42));
        r1 = 0;
        f2 = u2f(lo32(t41));
        f3 = u2f(hi32(t41));
        r0 = 0;
        f1 = u2f(hi32(t42));
        r2 = (((s32)dtos(t42) <= (s32)0) ? 1 : dtos(t42));
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0xc) = r2;
    t43 = (u32)sub_30A1DC();
    t44 = *G<u32>(t43);
    t45 = *G<u32>(t43 + 4);
    t46 = (u64)t44 * (u64)0x6c078965;
    t47 = (((t44 * 0x5d588b65) + ((t45 * 0x6c078965) + (u32)(t46 >> 32))) + 0) + (((0x269ec3 + (u32)t46) < 0x269ec3) ? 1 : 0);
    *G<u32>(t43 + 4) = t47;
    t48 = *G<u32>(fr + 0xc);
    *G<u32>(t43) = 0x269ec3 + (u32)t46;
    t49 = (u64)t47 * (u64)t48;
    r0 = t43;
    r14 = (u32)(t46 >> 32);
    r2 = (u32)(t49 >> 32);
    r1 = 0x269ec3 + (u32)t46;
    r3 = (u32)t49;
    r12 = 0x5d588b65;
    r11 = (u32)t46;
    if ((u32)(t49 >> 32) != 0) goto L_271418;
    goto L_271370;
L_27135c:
    *G<u8>((r6 + r5) + 0x3b7c) = r1;
    r0 = (r6 + r5) + 0x3b7c;
    goto L_271140;
L_271370:
    if (r5 < 0xf) {
        t50 = *G<u16>(r10 + 0x8c);
        t51 = *G<u32>(fr + 0);
        if (t50 == 0) { *G<u16>(r10 + 0x8c) = t51; }
        r1 = t50;
        r0 = t51;
        if (!((t50 == 0) || (t50 == t51))) {
            t52 = *G<u16>(r10 + 0x8e);
            if (t52 == 0) { *G<u16>(r10 + 0x8e) = r0; }
            r1 = t52;
            if (!((t52 == 0) || (t52 == r0))) {
                t53 = *G<u16>(r10 + 0x90);
                if (t53 == 0) { *G<u16>(r10 + 0x90) = r0; }
                r1 = t53;
            }
        }
    }
    r1 = *G<u32>(fr + 0);
    r0 = 0;
    r2 = r6 + (r7 << 4);
L_2713bc:
    t55 = *G<u16>((r2 + (r0 << 1)) + 0x3b1c);
    r3 = (r2 + (r0 << 1)) + 0x3b00;
    r12 = t55;
    if (t55 == 0) goto L_2713f8;
    if (r12 != r1) goto L_27140c;
    t56 = *G<u16>((r2 + (r0 << 1)) + 0x3b4c);
    r0 = ((t56 < 0x63) ? (t56 + 1) : t56);
    if (t56 >= 0x63) goto L_271418;
L_2713f0:
    *G<u16>(r3 + 0x4c) = r0;
    goto L_271418;
L_2713f8:
    *G<u16>((r2 + (r0 << 1)) + 0x3b1c) = r1;
    r2 = (r2 + (r0 << 1)) + 0x3b00;
    r0 = 1;
    goto L_2713f0;
L_27140c:
    cnd_27140c = (s32)(r0 + 1) < (s32)8;
    r0 = r0 + 1;
    if (cnd_27140c) goto L_2713bc;
L_271418:
    cnd_271418 = (s32)(r4 + 1) < (s32)9;
    r4 = r4 + 1;
    if (cnd_271418) goto L_271234;
    return r0;
}

// 0x271464: machine-generated draft
// not decompiled yet: sub_274568, sub_2745A8, sub_274664, sub_274724, sub_27607C, sub_2B5A28, sub_2BD404, sub_2BDDFC, sub_2E0674, sub_2E0A5C, sub_30454C
GFUNC(0x271464, u32, sub_271464, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_271464{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2E0674(r0, r1, r2);
    *G<u32>(fr + 0) = 0;
    t2 = (u32)sub_2745A8(r0, 0x9c40f000, t1, 0, f0, f1, *G<u32>(fr + 0), 0, f2);
    t3 = (u32)sub_274724(r0, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = *G<u32>(r0 + 0x10600);
    if (t4 != 0) { t5 = (u32)sub_274568(t4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    cnd_271464 = r1 != 0;
    r5 = r0;
    r6 = r1;
    r4 = r0 + 0x10600;
    r7 = r2;
    f16 = f0;
    r3 = 0;
    r14 = 0;
    r0 = ((t4 != 0) ? t5 : t4);
    r1 = 0;
    r2 = 0;
    if (!(cnd_271464)) {
        t6 = *G<u32>(r4);
        *G<u8>(t6 + 0x1a) = 1;
        r0 = t6;
        r1 = 1;
    }
    t7 = (u32)sub_2E0A5C(r5, r6, r7);
    t8 = (u32)sub_27607C(r5, 0);
    t9 = (u32)sub_2BD404(r5, 0, 0);
    t10 = (u32)sub_274664(r5, 0);
    t11 = (u32)sub_2B5A28(t7, 1);
    t12 = (u32)sub_30454C(8);
    return sub_2BDDFC(r5, 0, 0, 0);
}

// 0x27154c: machine-generated draft
GFUNC(0x27154c, u32, sub_27154C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_271584{}, cnd_271608{}, cnd_27163c{}, cnd_27169c{}, cnd_2716dc{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(fr + 0x18);
    t3 = ((t1 == 3) ? (((t1 == 3) ? ((r0 + (r3 << 3)) + 0x10000) : r4) + 0x550) : ((t1 == 3) ? ((r0 + (r3 << 3)) + 0x10000) : r4));
    t4 = ((t1 != 3) ? (((t1 != 3) ? ((r0 + (r3 << 3)) + 0x10000) : t3) + 0x540) : ((t1 != 3) ? ((r0 + (r3 << 3)) + 0x10000) : t3));
    r12 = t4 - 1;
    r0 = 0xffffffff;
    r6 = t2;
    r4 = t4;
    r3 = 0;
    r5 = 4;
L_271584:
    t5 = (u32)(s32)*G<s8>(r12 + 1);
    t6 = (u32)(s32)*G<s8>(r12 + 2);
    cnd_271584 = r5 != 1;
    r7 = t6;
    r12 = r12 + 2;
    r0 = ((t6 == r6) ? (r3 + 1) : ((t5 == r6) ? r3 : r0));
    r5 = r5 - 1;
    r3 = r3 + 2;
    if (cnd_271584) goto L_271584;
    if ((r0 + 1) != 0) {
        *G<u32>(fr + 0) = r0 - r2;
        *G<u32>(fr + 4) = 0;
        t8 = *G<u32>((((s32)*G<u32>(fr + 0) >= (s32)0) ? (fr + 0) : (fr + 4)));
        t9 = (((s32)((r0 - (t8 & 0xff)) + 1) > (s32)0) ? 1 : ((r0 - (t8 & 0xff)) + 1));
        t10 = (((s32)((r0 - (t8 & 0xff)) + 1) > (s32)0) ? (t9 & ~(r0 - (t8 & 0xff))) : (r0 - (t8 & 0xff)));
        t11 = (s32)((((s32)((r0 - (t8 & 0xff)) + 1) <= (s32)0) ? 0 : t10) + (t8 & 0xff)) <= (s32)(t8 & 0xff);
        r3 = t8 & 0xff;
        r12 = (((s32)((r0 - (t8 & 0xff)) + 1) <= (s32)0) ? 0 : t10) + (t8 & 0xff);
        r5 = t9;
        if (t11 == 0) {
        L_2715fc:
            t12 = (u32)(s32)*G<s8>(r4 + r3);
            r5 = t12;
            if (t12 == r1) goto L_2716cc;
            cnd_271608 = (s32)r12 > (s32)(r3 + 1);
            r3 = r3 + 1;
            if (cnd_271608) goto L_2715fc;
        }
        r5 = r0 + 1;
        if ((s32)(r0 + 1) > (s32)r12) {
        L_271620:
            t13 = (u32)(s32)*G<s8>(r4 + r12);
            r3 = t13;
            if (t13 == r1) goto L_2716cc;
            t14 = (u32)(s32)*G<s8>((r4 + r12) + 1);
            r3 = t14;
            if (t14 == r1) goto L_2716cc;
            cnd_27163c = (s32)r5 > (s32)(r12 + 2);
            r12 = r12 + 2;
            if (cnd_27163c) goto L_271620;
        }
        *G<u32>(fr + 0) = (r2 + r0) + 1;
        *G<u32>(fr + 4) = 8;
        t16 = *G<u32>((((s32)*G<u32>(fr + 0) <= (s32)8) ? (fr + 0) : (fr + 4)));
        t17 = (((s32)(t16 & 0xff) > (s32)r0) ? ((((s32)(t16 & 0xff) > (s32)r0) ? ((t16 & 0xff) - r0) : t16) & 1) : (((s32)(t16 & 0xff) > (s32)r0) ? ((t16 & 0xff) - r0) : t16));
        r2 = (((s32)(t16 & 0xff) <= (s32)r0) ? 0 : t17) + r0;
        r3 = t16 & 0xff;
        if ((s32)((((s32)(t16 & 0xff) <= (s32)r0) ? 0 : t17) + r0) > (s32)r0) {
        L_271690:
            t18 = (u32)(s32)*G<s8>(r4 + r0);
            r12 = t18;
            if (t18 == r1) goto L_2716cc;
            cnd_27169c = (s32)r2 > (s32)(r0 + 1);
            r0 = r0 + 1;
            if (cnd_27169c) goto L_271690;
        }
        if ((s32)r3 <= (s32)r2) goto L_2716e8;
    L_2716b0:
        t19 = (u32)(s32)*G<s8>(r4 + r2);
        r0 = t19;
        if (t19 != r1) {
            t20 = (u32)(s32)*G<s8>((r4 + r2) + 1);
            r0 = t20;
            if (t20 != r1) goto L_2716dc;
        }
    L_2716cc:
        return 1;
    L_2716dc:
        cnd_2716dc = (s32)r3 > (s32)(r2 + 2);
        r2 = r2 + 2;
        if (cnd_2716dc) goto L_2716b0;
    }
L_2716e8:
    return 0;
}

// 0x2716f8: machine-generated draft
// not decompiled yet: sub_2FB280, sub_305300
GFUNC(0x2716f8, u32, sub_2716F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_2716f8{}, cnd_2717f8{}, cnd_271800{};
    t1 = *G<u8>(r0 + 0x43);
    t2 = *G<u32>((r0 + (((r1 << 7) - ((r1 << 4) - r1)) << 2)) + 0xec);
    t3 = *G<u8>((((t2 << 0x1c) >> 0x1d) + r0) + 0x2d);
    cnd_2716f8 = t1 <= ((r1 + 1) & 0xff);
    r4 = r0;
    r2 = t1;
    r5 = (r1 + 1) & 0xff;
    r10 = 1;
    r9 = lslr(1, ((t2 << 0x1c) >> 0x1d)) & 0xff;
    r8 = t3;
    r0 = ((t2 << 0x1c) >> 0x1d) + r0;
    r1 = lslr(1, ((t2 << 0x1c) >> 0x1d));
    if (cnd_2716f8) goto L_271814;
L_271740:
    t4 = *G<u32>((r4 + (((r5 << 7) - ((r5 << 4) - r5)) << 2)) + 0xec);
    r0 = t4 << 0x1c;
    if ((t4 & 1) == 0) goto L_271818;
    t5 = (u32)sub_305300(r4, 1, r0 >> 0x1d);
    t7 = (u32)sub_2FB280(t5);
    r6 = r0 >> 0x1d;
    r2 = 0;
    r7 = lslr(r10, (r0 >> 0x1d)) & 0xff;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t7;
    if (t7 != 0) {
        t8 = *G<u8>((r4 + r6) + 0x1d);
        r0 = t8;
        if ((t8 == 3) || (t8 == 4)) goto L_271814;
        if (r0 == 6) goto L_271814;
        r0 = r5 - 1;
        if (!((s32)(r5 - 1) < 0)) {
        L_2717b4:
            t9 = *G<u32>((r4 + (((r0 << 7) - ((r0 << 4) - r0)) << 2)) + 0xec);
            r1 = (r4 + (((r0 << 7) - ((r0 << 4) - r0)) << 2)) + 0xec;
            r2 = t9;
            if ((t9 & 1) != 0) {
                t10 = *G<u8>((r4 + ((r2 << 0x1c) >> 0x1d)) + 0x1d);
                t11 = (((t10 != 3) && (t10 != 4)) ? (t10 == 6) : ((t10 == 3) || (t10 == 4)));
                r3 = t10;
                if (t11 != 0) goto L_271800;
                if ((r9 & ((r2 << 0x14) >> 0x18)) != 0) { *G<u32>(r1) = (((r9 & ((r2 << 0x14) >> 0x18)) != 0) ? (r2 | (r7 << 4)) : r2); }
                r3 = r2 << 0x14;
                r2 = (((r9 & ((r2 << 0x14) >> 0x18)) != 0) ? (r2 | (r7 << 4)) : r2);
            }
            cnd_2717f8 = !((s32)(r0 - 1) < 0);
            r0 = r0 - 1;
            if (cnd_2717f8) goto L_2717b4;
        }
    }
L_271800:
    t12 = *G<u8>(r4 + 0x43);
    cnd_271800 = t12 > ((r5 + 1) & 0xff);
    r0 = t12;
    r1 = r5 + 1;
    r5 = (r5 + 1) & 0xff;
    if (cnd_271800) goto L_271740;
L_271814:
    return r0;
L_271818:
    if (r8 != (r0 >> 0x1d)) goto L_271800;
    return r0;
}

// 0x271824: machine-generated draft
// not decompiled yet: sub_273C00, sub_273DE4, sub_274120, sub_2D723C, sub_2E31F0, sub_2F7DC4, sub_2FB70C, sub_305300, sub_309A20
GFUNC(0x271824, u32, sub_271824, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t6{}, t7{}, t9{};
    bool cnd_2718c4{};
    t1 = *G<u8>(r0 + 0x1080a);
    r8 = r2;
    r9 = r0;
    r10 = r1;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2F7DC4(0, r1, 1);
        t4 = xr.r1;
        r11 = 0x530640;
        r2 = 0;
        r0 = t3;
        r1 = t4;
        r3 = 0;
        r14 = 0;
        r7 = t3;
        if (t3 != 0) {
            t6 = (u32)sub_2E31F0(0, r10);
            t7 = *G<u32>(0x4ec440);
            t9 = *G<u32>(*G<u32>(t7 + 0xe4));
            if (t9 > (u32)(u16)t6) { *G<u32>(t7 + 0xec) = (u32)(u16)t6; }
            if (t9 > (u32)(u16)t6) { *G<u8>(t7 + 0xf4) = ((t9 > (u32)(u16)t6) ? 1 : t9); }
            t10 = (u32)sub_309A20(t7 + 0xe0, ((t9 <= (u32)(u16)t6) ? 0xffffffff : (u32)(u16)t6));
            *G<u32>(t7 + 0xf0) = t10;
            t12 = *G<u32>(t10);
            r0 = t12;
            r1 = 2;
            r2 = t12 << 0x1d;
            r14 = 0;
            r6 = (u32)(u16)t6;
            r5 = t7 + 0xe0;
            r4 = t10;
            if (2 == ((t12 << 0x1d) >> 0x1e)) {
                cnd_2718c4 = ((r0 << 0x19) >> 0x1c) == 0;
                r0 = (r0 << 0x19) >> 0x1c;
                if (!(cnd_2718c4)) {
                    if (r0 == 2) goto L_2718e8;
                    if (r0 != 3) goto L_271920;
                }
                if (r8 != 0) goto L_271928;
            L_2718e8:
                if (r7 >= 4) goto L_271928;
                t14 = (u32)sub_2D723C(0, r10);
                t16 = (u32)sub_2FB70C();
                r0 = t16;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r5 = (t14 + (t14 << 2)) << 1;
                r3 = 0;
                if (((t14 + (t14 << 2)) << 1) < t16) goto L_271928;
            }
        }
    }
L_271920:
    return 0xffffffff;
L_271928:
    t17 = *G<u32>(r4);
    r0 = (t17 << 0x19) >> 0x1c;
    r5 = 0xffffffff;
    if (((t17 << 0x19) >> 0x1c) != 0) {
        if (r0 == 2) goto L_2719c4;
        if (r0 != 3) goto L_2719d8;
        t18 = (u32)sub_274120(r9, r6, 1);
        t19 = xr.r1;
        r2 = 0;
        r1 = t19;
        r0 = t18;
        r3 = 0;
        r14 = 0;
        goto L_2719d4;
    }
    t20 = (u32)sub_273DE4(r9, r6, 1);
    t21 = xr.r1;
    r2 = 0;
    r1 = t21;
    r0 = t20;
    r3 = 0;
    r14 = 0;
    r5 = t20;
    if ((s32)t20 < (s32)0) goto L_2719d8;
    t22 = (u32)sub_305300(r9, 1, r0);
    t24 = *G<u16>(r4 + 0x18);
    t25 = *G<u16>(r4 + 0x1a);
    t26 = *G<u16>(t22 + 0x60);
    t27 = (((t25 + t24) >> 1) + (((t25 + t24) >> 1) << 3)) + (((t25 + t24) >> 1) << 4);
    r2 = ((t25 + t24) >> 1) + (((t25 + t24) >> 1) << 3);
    r1 = (u32)((s32)(s16)(t26) * (s32)(s16)(0x32));
    r0 = t27;
    r3 = t25 + t24;
    r14 = 0;
    r5 = (((s32)(u32)((s32)(s16)(t26) * (s32)(s16)(0x32)) > (s32)(t27 << 2)) ? 0xffffffff : r5);
    goto L_2719d8;
L_2719c4:
    t28 = (u32)sub_273C00(r9, r6, 1);
    t29 = xr.r1;
    r2 = 0;
    r1 = t29;
    r0 = t28;
    r3 = 0;
    r14 = 0;
L_2719d4:
    r5 = r0;
L_2719d8:
    return r5;
}

// 0x2719e8: machine-generated draft
// not decompiled yet: sub_2EC96C
GFUNC(0x2719e8, u32, sub_2719E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_271a6c{}, cnd_271aa8{};
    if (r2 == 0) return r0;
    t1 = *G<u32>(r0 + 0x15444);
    r6 = r0 + 0x15444;
    r5 = r0;
    r7 = r1;
    r4 = r2;
    r0 = 0x986;
    r1 = t1;
    if ((s32)0x986 > (s32)t1) {
        t3 = (u32)sub_2EC96C(*G<u32>(0x540c78), r4, 0, r3);
        r0 = t3;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) {
            t4 = *G<u32>(r6);
            r1 = t4;
            r0 = (((s32)t4 <= (s32)0) ? 0 : r0);
            if ((s32)t4 > (s32)0) {
                r0 = r1 & 1;
                r2 = 0;
                if ((s32)(r1 & 1) > (s32)0) {
                L_271a54:
                    t5 = *G<u32>((r5 + (r2 << 2)) + 0x10814);
                    r3 = t5;
                    if (t5 == r4) goto L_271af0;
                    cnd_271a6c = (s32)r0 > (s32)(r2 + 1);
                    r2 = r2 + 1;
                    if (cnd_271a6c) goto L_271a54;
                }
            }
            if ((s32)r0 < (s32)r1) {
            L_271a80:
                t6 = *G<u32>(0x10814 + (r5 + (r0 << 2)));
                r3 = t6;
                r2 = r5 + (r0 << 2);
                if (t6 == r4) goto L_271af0;
                t7 = *G<u32>(r2 + 0x10818);
                r2 = t7;
                if (t7 == r4) goto L_271af0;
                cnd_271aa8 = (s32)r1 > (s32)(r0 + 2);
                r0 = r0 + 2;
                if (cnd_271aa8) goto L_271a80;
            }
            *G<u32>((r5 + (r1 << 2)) + 0x12e2c) = r7;
            *G<u32>((r5 + (*G<u32>(r6) << 2)) + 0x10814) = r4;
            t9 = *G<u32>(r6);
            *G<u32>(r6) = t9 + 1;
            *G<u8>(0x15454 + r5) = 1;
            r1 = t9 + 1;
            r0 = 0x15454;
            r2 = 1;
        }
    }
L_271af0:
    return r0;
}

// 0x271b04: machine-generated draft
// not decompiled yet: sub_305300, sub_321E1C
EXTRA_RESULTS(0x271b04, 2)
GFUNC(0x271b04, u32, sub_271B04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_271b70{}, cnd_271b80{};
    const Frame fr(40);   // 40 bytes of locals
    r5 = 0;
    r8 = r0;
    r10 = 0;
    r9 = fr + 0;
L_271b1c:
    *G<u32>(r9 + (r5 << 2)) = r10;
    t1 = *G<u8>((r8 + r5) + 0xbdac);
    r7 = (r8 + r5) + 0xbdac;
    r0 = t1;
    r6 = 0;
    r4 = 0;
    if ((s32)t1 > (s32)0) {
    L_271b40:
        t2 = (u32)sub_305300(r8, r5 & 0xff, r4);
        t4 = (u32)(s32)*G<s16>(t2 + 0x5c);
        r1 = t4;
        r2 = 0;
        r0 = t2;
        r3 = 0;
        r14 = 0;
        if ((s32)t4 > (s32)0) {
            t5 = (u32)(s32)*G<s8>(r0 + 0xc);
            t6 = *G<u32>(r9 + (r5 << 2));
            *G<u32>(r9 + (r5 << 2)) = t5 + t6;
            r0 = t5 + t6;
            r1 = t6;
            r6 = r6 + 1;
        }
        t7 = *G<u8>(r7);
        cnd_271b70 = (s32)t7 > (s32)(r4 + 1);
        r0 = t7;
        r4 = r4 + 1;
        if (cnd_271b70) goto L_271b40;
    }
    t9 = (u32)sub_321E1C(*G<u32>(r9 + (r5 << 2)), r6);
    t10 = xr.r1;
    *G<u32>(r9 + (r5 << 2)) = t9;
    cnd_271b80 = (r5 + 1) < 2;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_271b80) goto L_271b1c;
    t11 = *G<u32>(fr + 0);
    t12 = *G<u32>(fr + 4);
    return (xr.r1 = t12, (u32)(s32)(s8)(t11 - t12));
}

// 0x271bb0: machine-generated draft
// not decompiled yet: sub_27589C, sub_2FCA80, sub_305300, sub_309A20
GFUNC(0x271bb0, u32, sub_271BB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_271c68{};
    t1 = (u32)sub_305300(r0, 1, r1);
    *G<u8>((r0 + r1) + 0x1d) = 0;
    *G<u8>((r0 + r1) + 0x2d) = 0xff;
    t3 = (u32)(s32)*G<s16>(t1 + 0x5c);
    r4 = r1;
    r2 = 0;
    r5 = r0;
    r3 = 0;
    r14 = 0;
    r8 = t1;
    r0 = r0 + r1;
    r1 = t3;
    if ((s32)t3 > (s32)0) {
        *G<u8>(r0 + 0x1d) = 1;
        r10 = 0x4ec440;
        r9 = 1;
        r7 = 0;
        r5 = 0;
        r11 = 2;
    L_271c04:
        t4 = *G<u32>(r10);
        t6 = *G<u32>(*G<u32>(t4 + 0x1e0));
        if (t6 > r5) { *G<u32>(t4 + 0x1e8) = r5; }
        if (t6 > r5) { *G<u8>(t4 + 0x1f0) = r9; }
        t7 = (u32)sub_309A20(t4 + 0x1dc, ((t6 <= r5) ? 0xffffffff : r5));
        t8 = xr.r1;
        *G<u32>(t4 + 0x1ec) = t7;
        t9 = *G<u8>(t7 + 0x32);
        r0 = t9 << 0x19;
        r1 = t8;
        r4 = t4 + 0x1dc;
        r2 = 0;
        r14 = 0;
        r6 = t7;
        if (r11 == ((t9 << 0x19) >> 0x1d)) {
            t10 = (u32)sub_2FCA80(r8, r5);
            t11 = xr.r1;
            r1 = t11;
            r0 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 != 0) {
                r7 = *G<u16>(r6 + 0x12);
                goto L_271c74;
            }
        }
        cnd_271c68 = (s32)(r5 + 1) < (s32)0x5e;
        r5 = r5 + 1;
        if (cnd_271c68) goto L_271c04;
    L_271c74:
        return sub_27589C(r8, 1, r7);
    }
    return r0;
}

// 0x271c90: machine-generated draft
// not decompiled yet: sub_305300, sub_3227A0
GFUNC(0x271c90, u32, sub_271C90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_271d30{};
    t1 = *G<u8>(r0 + 0xbdac);
    t2 = (u32)sub_305300(r0, 0, ((t1 <= r1) ? 0 : r1));
    t3 = xr.r1;
    t4 = (u32)(s32)*G<s16>(t2 + 0x5c);
    r6 = r0;
    r7 = ((t1 <= r1) ? 0 : r1);
    r9 = r0 + 0xbdac;
    r5 = r2;
    r3 = 0;
    r14 = 0;
    r0 = (((s32)t4 > (s32)0) ? ((t1 <= r1) ? 0 : r1) : t4);
    r2 = 0;
    r1 = t3;
    if ((s32)t4 > (s32)0) goto L_271dac;
    t5 = *G<u8>(r6 + 0x43);
    r0 = t5;
    r4 = r7;
    if ((s32)t5 > (s32)r5) {
    L_271ce4:
        t6 = *G<u32>((r6 + (((r5 << 7) - ((r5 << 4) - r5)) << 2)) + 0xec);
        r0 = t6;
        if ((t6 & 1) != 0) {
            t7 = *G<u8>((r6 + ((r0 << 0x1c) >> 0x1d)) + 0x2d);
            r0 = r6 + ((r0 << 0x1c) >> 0x1d);
            r4 = t7;
            if (r7 != t7) {
                t8 = (u32)sub_305300(r6, 0, r4);
                t9 = xr.r1;
                t10 = (u32)(s32)*G<s16>(t8 + 0x5c);
                r2 = 0;
                r1 = t9;
                r0 = t10;
                r3 = 0;
                r14 = 0;
                r4 = (((s32)t10 <= (s32)0) ? r7 : r4);
                if ((s32)t10 > (s32)0) goto L_271d40;
            }
        }
        t11 = *G<u8>(r6 + 0x43);
        cnd_271d30 = (s32)(r5 + 1) < (s32)t11;
        r0 = t11;
        r5 = r5 + 1;
        if (cnd_271d30) goto L_271ce4;
    }
L_271d40:
    if (r7 != r4) goto L_271df4;
    t12 = (u32)sub_305300(r6, 0, r7);
    t13 = xr.r1;
    t14 = *G<u16>(t12 + 4);
    r2 = 0;
    r1 = t13;
    r0 = t14;
    r3 = 0;
    r14 = 0;
    r5 = 1;
    r10 = 0;
    r11 = t14 & 0xff;
L_271d68:
    t15 = *G<u8>(r9);
    t16 = (u32)sub_3227A0(r4 + 1, t15);
    t17 = xr.r1;
    r1 = t17;
    r0 = t16;
    r8 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t17 & 0xff;
    if (r7 != (t17 & 0xff)) goto L_271db0;
    if (r5 != 0) {
        t18 = (u32)sub_3227A0(r4 + 1, r8);
        t19 = xr.r1;
        r5 = 0;
        r1 = t19;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t19 & 0xff;
        goto L_271dc8;
    }
    r0 = 0xff;
L_271dac:
    return r0;
L_271db0:
    if (r5 != 0) {
        r0 = r10 + 1;
        r5 = ((((r10 + 1) & 0xff) > r8) ? 0 : r5);
        r10 = (r10 + 1) & 0xff;
    }
L_271dc8:
    t20 = (u32)sub_305300(r6, 0, r4);
    t21 = xr.r1;
    if (r5 != 0) { t22 = *G<u16>(t20 + 4); }
    r2 = 0;
    r1 = ((r5 != 0) ? t22 : t21);
    r0 = t20;
    r3 = 0;
    r14 = 0;
    if ((r5 != 0) && (((r5 != 0) ? t22 : t21) != r11)) goto L_271d68;
    t23 = (u32)(s32)*G<s16>(r0 + 0x5c);
    r0 = t23;
    if ((s32)t23 <= (s32)0) goto L_271d68;
L_271df4:
    return r4;
}

// 0x271dfc: machine-generated draft
// not decompiled yet: sub_304BBC, sub_304BD8, sub_304E10, sub_305300, sub_305370, sub_309A20, sub_405424
GFUNC(0x271dfc, u32, sub_271DFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t29{}, t30{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_271f60{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    *G<u32>(fr + 32) = r3;
    t1 = *G<u32>(fr + 0x14);
    t2 = *G<u32>(0x4ec440);
    t4 = *G<u32>(*G<u32>(t2 + 0xe4));
    if (t4 > t1) { *G<u32>(t2 + 0xec) = t1; }
    if (t4 > t1) { *G<u8>(t2 + 0xf4) = ((t4 > t1) ? 1 : t4); }
    t5 = (u32)sub_309A20(t2 + 0xe0, ((t4 <= t1) ? 0xffffffff : t1));
    *G<u32>(t2 + 0xf0) = t5;
    t7 = *G<u32>(t5);
    *G<u32>(fr + 0x10) = r3;
    *G<u8>(fr + 0xc) = (t7 << 0x17) >> 0x1e;
    t8 = *G<u32>(t5);
    r6 = r2;
    r7 = (t7 << 0x13) >> 0x1c;
    r0 = t8;
    r1 = t7 << 0x13;
    r4 = t2 + 0xe0;
    r14 = 0;
    r5 = t5;
    r9 = 0x530640;
    r2 = 0;
    if (((t8 & 6) == 0) && (((t7 << 0x13) >> 0x1c) == 8)) goto L_271ef0;
    r8 = 0x4e6768;
    r4 = 0;
    r10 = fr + 0xc;
    r11 = fr + 0x10;
L_271e88:
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r10;
    *G<u32>(fr + 8) = r11;
    t9 = *G<u32>(fr + 0x18);
    t11 = (u32)sub_305370(*G<u32>(r8), r4 & 0xff, r7, t9, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r1 = r4 & 0xff;
    r3 = 0;
    r0 = t11;
    r2 = 0;
    r14 = 0;
    if (t11 == 0) goto L_271f60;
    t12 = *G<u32>(r5);
    t14 = (u32)sub_305300(*G<u32>(r8), (t12 << 0x17) >> 0x1e, r4);
    t18 = (u32)sub_304E10(0, *G<u32>(fr + 0x14), t14, 0, f0, f1, 0, 0, f2, f3);
    r0 = t18;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 == 0) goto L_271f60;
L_271ee4:
    return 1;
L_271ef0:
    t19 = *G<u32>(r9);
    t21 = (u32)sub_304BD8(t19 + 0xb28, *G<u8>(r5 + 0x32), 0, 0, f0, f1, 0, 0, f2, f3);
    t22 = xr.r1;
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t21 < (s32)0) goto L_271f6c;
    t23 = *G<u32>(r9);
    t25 = (u32)sub_304BBC(t23 + 0xb28, *G<u8>(r5 + 0x32));
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 != 0) goto L_271f6c;
    t26 = (u32)(s32)*G<s16>(r5 + 0x16);
    r0 = t26;
    if ((s32)t26 < (s32)0) goto L_271ee4;
    t27 = *G<u32>(r9);
    t29 = (u32)sub_405424(t27 + 0xb28, *G<u8>(r5 + 0x32), 0, 0, f0, f1, 0, 0, f2, f3);
    t30 = xr.r1;
    r0 = t29;
    r1 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t29 == 0) goto L_271ee4;
    goto L_271f6c;
L_271f60:
    cnd_271f60 = (r4 + 1) < 8;
    r4 = r4 + 1;
    if (cnd_271f60) goto L_271e88;
L_271f6c:
    return 0;
}

// 0x271f84: machine-generated draft
GFUNC(0x271f84, u32, sub_271F84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 4);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r1 + 0x10);
        *G<u32>(r0 + 0x2e0) = *G<u32>(t2 + 0x14);
        t4 = *G<u32>(t2 + 0x18);
        *G<u32>(r0 + 0x2e4) = t4;
        t5 = *G<u32>(t2 + 0x1c);
        *G<u32>(r0 + 0x2e8) = t5;
        r1 = t5;
        r2 = t4;
    }
    return r0;
}

// 0x271fb0: machine-generated draft
// not decompiled yet: sub_271B04, sub_273914, sub_2B5D4C, sub_2F70A0, sub_2FCA80, sub_305300, sub_309A20
EXTRA_RESULTS(0x271fb0, 2)
GFUNC(0x271fb0, u32, sub_271FB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t65{}, t67{}, t68{}, t69{}, t7{}, t71{}, t73{}, t74{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t9{};
    bool cnd_272028{}, cnd_272188{}, cnd_2721a8{}, cnd_2721d0{}, cnd_272270{}, cnd_272348{};
    const Frame fr(128);   // 128 bytes of locals
    *G<u32>(fr + 80) = r0;
    *G<u32>(fr + 84) = r1;
    *G<u32>(fr + 88) = r2;
    t2 = (u32)sub_271B04(*G<u32>(fr + 0x50));
    t5 = (u32)sub_2B5D4C(*G<u32>(fr + 0x54), 3);
    t6 = xr.r1;
    *G<u32>(fr + 0x40) = t5;
    t7 = *G<u8>(t5 + 0x32);
    t8 = *G<u32>(fr + 0x58);
    r0 = 1 - t8;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t7;
    r9 = (1 - t8) & 0xff;
    if (t7 == 0x17) goto L_2720ac;
L_271fe8:
    t9 = *G<u32>(fr + 0x58);
    t10 = *G<u32>(fr + 0x50);
    r0 = t9 + t10;
    r1 = t10;
    r5 = (t9 + t10) + 0xbdac;
    if ((r7 == 0x20) || (r7 == 0x11)) goto L_2721bc;
    t11 = *G<u8>(r5);
    t12 = *G<u32>(fr + 0x58);
    r0 = t11;
    r10 = t12;
    r6 = 0;
    r8 = fr + 0;
    r11 = r1;
    r4 = 0;
    if ((s32)t11 > (s32)0) {
    L_272028:
        t13 = (u32)sub_305300(r11, r10, r4);
        t15 = (u32)sub_273914(t13);
        t16 = xr.r1;
        if (r8 != 0) { *G<u32>(r8 + (r4 << 2)) = t15; }
        t17 = *G<u8>(r5);
        cnd_272028 = (s32)t17 > (s32)(r4 + 1);
        r2 = 0;
        r1 = t16;
        r0 = t17;
        r3 = 0;
        r14 = 0;
        r6 = (((s32)r6 < (s32)t15) ? t15 : r6);
        r4 = r4 + 1;
        if (cnd_272028) goto L_272028;
    }
L_272064:
    t18 = *G<u8>(r5);
    r0 = t18;
    r6 = 0;
    r11 = 0;
    r10 = 0xffffffff;
    r4 = 0;
    if ((s32)t18 <= (s32)0) goto L_2723c0;
L_272080:
    t19 = *G<u32>(fr + 0x50);
    t21 = (u32)sub_305300(t19, *G<u32>(fr + 0x58), r4);
    t23 = (u32)sub_2FCA80(t21, r7);
    t24 = xr.r1;
    r0 = t23;
    r1 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t21;
    if (t23 != 0) goto L_272270;
    goto L_2721fc;
L_2720ac:
    t25 = *G<u32>(fr + 0x50);
    *G<u32>(fr + 0x20) = t25;
    t26 = *G<u8>((t25 + r9) + 0xbdac);
    r0 = t26;
    r5 = 0;
    r6 = (t25 + r9) + 0xbdac;
    if ((s32)t26 <= (s32)0) goto L_2723c0;
    t27 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x48) = t27 + 0x10800;
    r0 = t27 + 0x10800;
    r11 = 2;
    r10 = 1;
L_2720e4:
    t29 = (u32)sub_305300(*G<u32>(fr + 0x20), r9, r5);
    t30 = xr.r1;
    t31 = (u32)(s32)*G<s16>(t29 + 0x5c);
    r0 = t31;
    r2 = 0;
    r1 = t30;
    r3 = 0;
    r14 = 0;
    r8 = t29;
    if ((s32)t31 > (s32)0) {
        t33 = (u32)(s32)*G<s8>(*G<u32>(fr + 0x48) + 0xa);
        r0 = t33 | r9;
        r4 = (((t33 | r9) == 0) ? 2 : r4);
        if ((t33 | r9) != 0) {
            t34 = (u32)sub_2F70A0(r8, 3);
            t35 = xr.r1;
            r1 = t35;
            r0 = t34;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t34 == 0) goto L_2721a8;
            t36 = (u32)sub_2B5D4C(r8, 3);
            t38 = *G<u32>(t36);
            r1 = t38 << 0x1d;
            r0 = t38;
            r2 = 0;
            r14 = 0;
            if ((r10 == ((t38 << 0x1d) >> 0x1e)) || ((t38 & 6) == 0)) goto L_272198;
            goto L_2721a8;
        }
    L_272154:
        t39 = (u32)sub_2B5D4C(r8, r4);
        t41 = *G<u32>(t39);
        r1 = t41 << 0x1d;
        r0 = t41;
        r2 = 0;
        r14 = 0;
        if (!((r10 != ((t41 << 0x1d) >> 0x1e)) && ((t41 & 6) != 0))) {
            t42 = (r10 == ((r0 << 0x17) >> 0x1e)) && (r11 == (((r10 == ((r0 << 0x17) >> 0x1e)) ? (r0 << 0x19) : r0) >> 0x1c));
            r1 = r0 << 0x17;
            r0 = ((r10 == ((r0 << 0x17) >> 0x1e)) ? (r0 << 0x19) : r0);
            if (t42 != 0) goto L_271fe8;
        }
        cnd_272188 = (s32)(r4 + 1) < (s32)8;
        r4 = r4 + 1;
        if (cnd_272188) goto L_272154;
        goto L_2721a8;
    L_272198:
        t43 = ((r0 & 0x180) == 0) && (r11 == ((((r0 & 0x180) == 0) ? (r0 << 0x19) : r0) >> 0x1c));
        r0 = (((r0 & 0x180) == 0) ? (r0 << 0x19) : r0);
        if (t43 != 0) goto L_271fe8;
    }
L_2721a8:
    t44 = *G<u8>(r6);
    cnd_2721a8 = (s32)(r5 + 1) < (s32)t44;
    r0 = t44;
    r5 = r5 + 1;
    if (cnd_2721a8) goto L_2720e4;
    goto L_2723c0;
L_2721bc:
    t45 = *G<u8>(r5);
    r0 = t45;
    r4 = 0;
    r6 = (((s32)t45 > (s32)0) ? (fr + 0) : r6);
    if ((s32)t45 <= (s32)0) goto L_272064;
L_2721d0:
    t46 = *G<u32>(fr + 0x50);
    t48 = (u32)sub_305300(t46, *G<u32>(fr + 0x58), r4);
    t49 = xr.r1;
    t50 = (u32)(s32)*G<s16>(t48 + 0x78);
    *G<u32>(r6 + (r4 << 2)) = t50;
    t51 = *G<u8>(r5);
    cnd_2721d0 = (s32)t51 > (s32)(r4 + 1);
    r0 = t51;
    r1 = t49;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_2721d0) goto L_2721d0;
    goto L_272064;
L_2721fc:
    if (r7 != 0x17) {
        t52 = (u32)sub_2FCA80(r8, 0x14);
        t53 = xr.r1;
        r1 = t53;
        r0 = t52;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t52 != 0) goto L_272270;
    }
    t54 = (u32)(s32)*G<s16>(r8 + 0x5c);
    r0 = t54;
    if ((s32)t54 > (s32)0) {
        if (r7 == 0x11) {
            t56 = *G<u32>(*G<u32>(fr + 0x40));
            r0 = 1;
            r1 = t56 << 0x13;
            if (1 == ((t56 << 0x13) >> 0x1c)) {
                t58 = *G<u16>(*G<u32>(fr + 0x54));
                r0 = t58;
                if (t58 != r4) goto L_272270;
            }
        }
        t59 = *G<u32>((fr + 0) + (r4 << 2));
        r0 = t59;
        r1 = r6 + 1;
        r11 = (((s32)t59 > (s32)r10) ? (r4 & 0xff) : r11);
        r6 = (r6 + 1) & 0xff;
        r10 = (((s32)t59 > (s32)r10) ? t59 : r10);
    }
L_272270:
    t60 = *G<u8>(r5);
    cnd_272270 = (s32)t60 > (s32)(r4 + 1);
    r0 = t60;
    r4 = r4 + 1;
    if (cnd_272270) goto L_272080;
    if (r6 != 0) {
        t61 = *G<u32>(0x4ec440);
        t63 = *G<u32>(*G<u32>(t61 + 0x1e0));
        if (t63 > r7) { *G<u32>(t61 + 0x1e8) = r7; }
        if (t63 > r7) { *G<u8>(t61 + 0x1f0) = ((t63 > r7) ? 1 : t63); }
        t64 = (u32)sub_309A20(t61 + 0x1dc, ((t63 <= r7) ? 0xffffffff : r7));
        t65 = xr.r1;
        *G<u32>(t61 + 0x1ec) = t64;
        r10 = 0x4ec440;
        r1 = t65;
        r6 = 4;
        r0 = t64;
        r4 = t61 + 0x1dc;
        r2 = 0;
        r14 = 0;
        if (r7 != 0x17) {
            if (r7 == 0x11) goto L_272310;
            if (r7 == 0x14) goto L_272318;
            t67 = (u32)(s32)*G<s16>(*G<u32>(fr + 0x40) + 0x16);
            r0 = t67;
            switch (t67) {
                case 0: goto L_272324;
                case 1: goto L_272308;
                case 2: goto L_272310;
                case 3: goto L_272318;
                case 4: goto L_272324;
                case 5: goto L_272320;
            }
            goto L_272324;
        }
    L_272308:
        r6 = 1;
        goto L_272324;
    L_272310:
        r6 = 2;
        goto L_272324;
    L_272318:
        r6 = 3;
        goto L_272324;
    L_272320:
        r6 = 5;
    L_272324:
        t68 = *G<u32>(fr + 0x50);
        t69 = *G<u8>((t68 + r9) + 0xbdac);
        r0 = t69;
        r7 = 0;
        r5 = 0;
        r8 = (t68 + r9) + 0xbdac;
        if ((s32)t69 > (s32)0) {
        L_272348:
            t71 = (u32)sub_305300(*G<u32>(fr + 0x50), r9, r5);
            t73 = *G<u32>(r10);
            t74 = *G<u16>(t71);
            t76 = *G<u32>(*G<u32>(t73 + 0x950));
            if (t76 > t74) { *G<u32>(t73 + 0x958) = t74; }
            if (t76 > t74) { *G<u8>(t73 + 0x960) = ((t76 > t74) ? 1 : t76); }
            t77 = (u32)sub_309A20(t73 + 0x94c, ((t76 <= t74) ? 0xffffffff : t74));
            t78 = xr.r1;
            *G<u32>(t73 + 0x95c) = t77;
            t79 = *G<u16>(t77 + 0x4a);
            t80 = (((t79 & 3) >= r6) ? ((((t79 & 3) >= r6) ? (r7 + 1) : (t79 & 3)) & 0xff) : r7);
            t81 = *G<u8>(r8);
            cnd_272348 = (s32)t81 > (s32)(r5 + 1);
            r0 = t81;
            r2 = 0;
            r1 = t78;
            r3 = 0;
            r14 = 0;
            r4 = t73 + 0x94c;
            r5 = r5 + 1;
            r7 = t80;
            if (cnd_272348) goto L_272348;
            r0 = ((r7 != 0) ? (u32)(s32)(s8)r11 : r0);
            if (r7 != 0) goto L_2723c4;
        }
    }
L_2723c0:
    r0 = 0xffffffff;
L_2723c4:
    return (xr.r1 = r1, r0);
}

// 0x2723d0: machine-generated draft
// not decompiled yet: sub_2B5D4C, sub_2FC974, sub_2FCA80, sub_305300, sub_309A20
EXTRA_RESULTS(0x2723d0, 2)
GFUNC(0x2723d0, u32, sub_2723D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f16{};
    u32 t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t5{}, t6{}, t7{}, t9{};
    float t32{};
    bool cnd_2724dc{}, cnd_2725f4{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    *G<u32>(fr + 32) = r3;
    t2 = (u32)sub_2B5D4C(*G<u32>(fr + 0x18), 3);
    t3 = xr.r1;
    t4 = *G<u8>(t2 + 0x32);
    r1 = t3;
    r4 = r3;
    r10 = r0;
    r2 = 0;
    r14 = 0;
    r6 = t4;
    r7 = t2;
    r11 = 1;
    r9 = (1 - r3) & 0xff;
    r0 = 1 - r3;
    if (t4 != 0x5a) goto L_272470;
    t5 = *G<u8>(0x1080a + r10);
    r0 = t5;
    r8 = r10;
    if (t5 != 0) goto L_272610;
    if (r9 == 1) goto L_272610;
    t6 = *G<u8>((r8 + r9) + 0xbdac);
    r5 = (r8 + r9) + 0xbdac;
    r4 = 0;
    r0 = t6;
    if ((s32)t6 <= (s32)0) goto L_272610;
L_272444:
    t7 = (u32)sub_305300(r8, r9, r4);
    t9 = (u32)(s32)*G<s16>(t7 + 0x5c);
    r2 = 0;
    r1 = t9;
    r0 = t7;
    r3 = 0;
    r14 = 0;
    if ((s32)t9 <= (s32)0) goto L_2724dc;
    t10 = (u32)sub_2FC974(r0);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r14 = 0;
    if (t10 == 0) goto L_2724dc;
L_272470:
    t12 = *G<u32>(0x4ec440);
    t14 = *G<u32>(*G<u32>(t12 + 0x1e0));
    if (t14 > r6) { *G<u32>(t12 + 0x1e8) = r6; }
    if (t14 > r6) { *G<u8>(t12 + 0x1f0) = r11; }
    t15 = (u32)sub_309A20(t12 + 0x1dc, ((t14 <= r6) ? 0xffffffff : r6));
    *G<u32>(t12 + 0x1ec) = t15;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t17 = *G<u8>((r10 + r9) + 0xbdac);
    r0 = t17;
    r1 = 0;
    r4 = 0;
    r2 = 0;
    r14 = 0;
    r6 = (r10 + r9) + 0xbdac;
    r8 = 0;
    r11 = 0;
    f16 = (((s32)t17 > (s32)0) ? 100.0f : f16);
    if ((s32)t17 > (s32)0) goto L_2724f0;
    goto L_272610;
L_2724dc:
    t18 = *G<u8>(r5);
    cnd_2724dc = (s32)t18 > (s32)(r4 + 1);
    r0 = t18;
    r4 = r4 + 1;
    if (cnd_2724dc) goto L_272444;
    goto L_272610;
L_2724f0:
    t19 = (u32)sub_305300(r10, r9, r4);
    t20 = xr.r1;
    t21 = (u32)(s32)*G<s16>(t19 + 0x5c);
    r2 = 0;
    r1 = t20;
    r0 = t21;
    r3 = 0;
    r14 = 0;
    r5 = t19;
    if ((s32)t21 > (s32)0) {
        t22 = (u32)sub_2FCA80(r5, 0x17);
        t23 = xr.r1;
        r1 = t23;
        r0 = t22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t22 != 0) {
            t25 = (u32)sub_2FCA80(*G<u32>(fr + 0x18), 0x1a);
            t26 = xr.r1;
            r0 = t25;
            r1 = t26;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t25 == 0) goto L_27255c;
        }
        t28 = (u32)sub_2FCA80(r5, *G<u8>(r7 + 0x32));
        t29 = xr.r1;
        r1 = t29;
        r0 = t28;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t28 != 0) goto L_2725f4;
        goto L_272574;
    L_27255c:
        t30 = *G<u32>(r7);
        r1 = t30 << 0x13;
        r0 = 6;
        if (6 == ((t30 << 0x13) >> 0x1c)) goto L_272610;
        goto L_2725f4;
    L_272574:
        t32 = subf_2FC918(r5, *G<u8>(r7 + 0x32));
        t33 = xr.r1;
        r1 = t33;
        r0 = f2u(t32);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t32;
        if ((s32)f2u(t32) >= (s32)0x3f000000) {
            t34 = *G<u32>(r5 + 0x58);
            r0 = t34;
            if ((t34 & 7) != 0) {
                t35 = (u32)(s32)*G<s16>(r5 + 0x60);
                t36 = (u32)(s32)*G<s16>(r5 + 0x5c);
                r1 = f2u((((float)(s32)t36 / (float)(s32)t35) * f16));
                r0 = t36;
                r2 = 0x42960000;
                f1 = (float)(s32)t35;
                f0 = ((float)(s32)t36 / (float)(s32)t35) * f16;
                f2 = (float)(s32)t36 / (float)(s32)t35;
                if ((s32)0x42960000 <= (s32)f2u((((float)(s32)t36 / (float)(s32)t35) * f16))) {
                    t38 = *G<u32>(*G<u32>(fr + 0x1c) + (r4 << 2));
                    t39 = *G<u32>(fr + 0);
                    t40 = *G<u32>(fr + 4);
                    t41 = t40;
                    t42 = (u32)((s32)(t38 * r0) >> 0x1f);
                    t43 = ((t39 >= (t38 * r0)) ? 0 : 1);
                    if ((((s64)(s32)t41 - (s32)t42 - t43) < 0)) { *G<u32>(fr + 0) = t38 * r0; }
                    if ((((s64)(s32)t41 - (s32)t42 - t43) < 0)) { *G<u32>(fr + 4) = (u32)((s32)(t38 * r0) >> 0x1f); }
                    r1 = (u32)((s32)(t38 * r0) >> 0x1f);
                    r12 = t38;
                    r2 = (t41 - t42) - t43;
                    r3 = t40;
                    r8 = (r8 + 1) & 0xff;
                    r11 = ((((s64)(s32)t41 - (s32)t42 - t43) < 0) ? (r4 & 0xff) : r11);
                    r0 = t38 * r0;
                }
            }
        }
    }
L_2725f4:
    t44 = *G<u8>(r6);
    cnd_2725f4 = (s32)t44 > (s32)(r4 + 1);
    r0 = t44;
    r4 = r4 + 1;
    if (cnd_2725f4) goto L_2724f0;
    r0 = ((r8 != 0) ? (u32)(s32)(s8)r11 : r0);
    if (r8 != 0) goto L_272614;
L_272610:
    r0 = 0xffffffff;
L_272614:
    return (xr.r1 = r1, r0);
}

// 0x272634: machine-generated draft
// not decompiled yet: sub_273964, sub_2B5D38, sub_2B5D4C, sub_2FCA80, sub_305300, sub_305370, sub_30A1DC, sub_31C1A4, sub_322234, sub_3227A0
EXTRA_RESULTS(0x272634, 2)
GFUNC(0x272634, u32, sub_272634, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t116{}, t117{}, t118{}, t12{}, t120{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t13{}, t130{}, t132{}, t133{}, t134{}, t136{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t146{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t36{}, t37{}, t39{}, t40{}, t41{}, t42{}, t44{}, t46{}, t47{}, t48{}, t49{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t75{}, t76{}, t77{}, t78{}, t79{}, t81{}, t83{}, t85{}, t86{}, t87{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    u64 t35{};
    float t24{};
    bool cnd_2726fc{}, cnd_2728dc{}, cnd_272adc{}, cnd_272cac{}, cnd_272d7c{};
    u32 fl_272c48a{}, fl_272c48b{}, fl_272c70a{}, fl_272c70b{}, fl_272d20a{}, fl_272d20b{}, fl_272d44a{}, fl_272d44b{};
    const Frame fr(308, 4);   // 304 bytes of locals, 1 stack arguments
    *G<u32>(fr + 304) = a4;
    *G<u32>(fr + 252) = r0;
    *G<u32>(fr + 256) = r1;
    *G<u32>(fr + 260) = r2;
    *G<u32>(fr + 264) = r3;
    t1 = *G<u32>(r3);
    t2 = *G<u32>(fr + 0x130);
    *G<u32>(fr + 0xe8) = (((s32)t1 <= (s32)0) ? 0 : (((s32)t1 > (s32)0) ? 1 : r2));
    *G<u32>(fr + 0xec) = 0xffffffff;
    *G<u32>(r3) = 0;
    *G<u32>(r3 + 4) = 0;
    *G<u32>(r3 + 8) = 0;
    *G<u8>(fr + 0xc) = 1 - t2;
    t3 = (u32)sub_322234(fr + 0x10, 0x60);
    t6 = (u32)sub_2B5D4C(*G<u32>(fr + 0x100), 3);
    t7 = xr.r1;
    t9 = *G<u8>((*G<u8>(fr + 0xc) + r0) + 0xbdac);
    *G<u32>(fr + 0x8c) = t9 - 1;
    r6 = r3;
    r8 = r0;
    r2 = 0;
    r1 = t7;
    r14 = 0;
    r5 = t6;
    r0 = t9 - 1;
    r3 = 0;
    if (((s32)(t9 - 1) < 0)) goto L_27294c;
L_2726bc:
    t11 = (u32)sub_305300(r8, *G<u8>(fr + 0xc), r0);
    t12 = xr.r1;
    t13 = (u32)(s32)*G<s16>(t11 + 0x5c);
    r2 = 0;
    r1 = t12;
    r0 = t13;
    r3 = 0;
    r14 = 0;
    r7 = t11;
    if ((s32)t13 <= (s32)0) goto L_27293c;
    t14 = *G<u32>(r5);
    t15 = (((((t14 << 0x13) >> 0x1c) != 3) && (((t14 << 0x13) >> 0x1c) != 4)) ? (((t14 << 0x13) >> 0x1c) == 5) : ((((t14 << 0x13) >> 0x1c) == 3) || (((t14 << 0x13) >> 0x1c) == 4)));
    r0 = (t14 << 0x13) >> 0x1c;
    r9 = 0;
    if (t15 != 0) goto L_272848;
    cnd_2726fc = r0 == 6;
    r1 = 0x17;
    r0 = r7;
    if (cnd_2726fc) goto L_272808;
    t16 = (u32)sub_2FCA80(r0, r1);
    t17 = xr.r1;
    r0 = t16;
    r1 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 != 0) {
        t19 = (u32)sub_2FCA80(*G<u32>(fr + 0x100), 0x1a);
        t20 = xr.r1;
        r0 = t19;
        r1 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t19 == 0) goto L_27293c;
    }
L_272734:
    t21 = *G<u32>(fr + 0x8c);
    t22 = *G<u32>(fr + 0x100);
    t23 = *G<u32>(fr + 0x104);
    *G<u32>(fr + 0x90) = t22;
    t24 = *G<float>(r8 + 0x3c);
    t25 = (u32)sub_30A1DC();
    *G<float>(t25) = t24;
    *G<u32>(t25 + 4) = 0;
    *G<u32>(fr + 0x70) = 0;
    *G<u32>(fr + 0x74) = 0;
    *G<u32>(fr + 0x78) = 0;
    *G<u32>(fr + 0x7c) = 0;
    *G<u32>(fr + 0x80) = 0;
    *G<u32>(fr + 0x84) = 0;
    *G<u32>(fr + 0x88) = 0;
    t27 = (u32)sub_2B5D38(*G<u32>(fr + 0x90), 3);
    *G<u32>(fr + 0) = fr + 0x70;
    *G<u32>(fr + 4) = 1;
    t28 = *G<u32>(fr + 0x90);
    t30 = (u32)sub_273964(*G<u32>(0x530640) + 0x54, t27, t28, r7, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(((fr + 0x10) + ((t21 + (t21 << 1)) << 2)) + 8) = *G<u32>(fr + 0x70);
    t32 = *G<u32>(fr + 0x84);
    r0 = t32;
    r1 = 0;
    r2 = 0;
    r10 = fr + 0x10;
    r11 = r7;
    r4 = (fr + 0x10) + ((t21 + (t21 << 1)) << 2);
    f16 = t24;
    r14 = 0;
    r3 = 0;
    r7 = t23 + (t21 << 2);
    if ((t32 & 0x80000000) == 0) goto L_2728f0;
    t33 = *G<u32>(r7);
    *G<u32>(r4) = t33;
    r0 = t33;
    if (r9 == 0) goto L_272908;
    t35 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)(*G<u32>(r7) * 0xc8);
    r0 = (u32)((s32)(u32)(t35 >> 32) >> 5) - (u32)((s32)(u32)(t35 >> 32) >> 0x1f);
    r2 = 0xc8;
    r1 = (u32)((s32)(u32)(t35 >> 32) >> 5);
    goto L_272904;
L_272808:
    t36 = (u32)sub_2FCA80(r0, r1);
    t37 = xr.r1;
    r0 = t36;
    r1 = t37;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t36 == 0) goto L_272734;
    t39 = (u32)sub_2FCA80(*G<u32>(fr + 0x100), 0x1a);
    t40 = xr.r1;
    r0 = t39;
    r1 = t40;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t39 != 0) goto L_272734;
    r0 = 0xffffffff;
L_272838:
    return (xr.r1 = r1, r0);
L_272848:
    r10 = 0x4e6768;
    r4 = 0;
    r9 = fr + 0xc;
    r11 = 0;
L_272858:
    *G<u32>(fr + 8) = fr + 0x8c;
    *G<u32>(fr + 4) = r9;
    *G<u32>(fr + 0) = r11;
    t41 = *G<u32>(r5);
    t42 = *G<u32>(fr + 0x130);
    t44 = (u32)sub_305370(*G<u32>(r10), r4 & 0xff, (t41 << 0x13) >> 0x1c, t42, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t44;
    r3 = 0;
    r1 = r4 & 0xff;
    r2 = 0;
    r14 = 0;
    if (t44 != 0) {
        t46 = (u32)sub_305300(r8, *G<u8>(fr + 0xc), r4);
        t47 = xr.r1;
        t48 = (u32)(s32)*G<s16>(r7 + 0x5c);
        r1 = t47;
        r2 = 0;
        r0 = t48;
        r3 = 0;
        r14 = 0;
        if ((s32)t48 > (s32)0) {
            t49 = (u32)sub_2FCA80(r7, 0x17);
            t50 = xr.r1;
            r1 = t50;
            r0 = t49;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t49 != 0) {
                t52 = (u32)sub_2FCA80(*G<u32>(fr + 0x100), 0x1a);
                t53 = xr.r1;
                r0 = t52;
                r1 = t53;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t52 == 0) goto L_27293c;
            }
        }
    }
    cnd_2728dc = (r4 + 1) < 8;
    r4 = r4 + 1;
    if (cnd_2728dc) goto L_272858;
    r9 = 1;
    goto L_272734;
L_2728f0:
    t54 = *G<u32>(fr + 0x70);
    t55 = *G<u32>(r7);
    t56 = (u32)(s32)*G<s16>(r11 + 0x60);
    t57 = (u32)sub_3227A0(t55 * t54, t56);
    t58 = xr.r1;
    r0 = t57;
    r1 = t58;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_272904:
    *G<u32>(r4 + 4) = r0;
L_272908:
    t59 = *G<u32>(fr + 0x8c);
    t60 = *G<u32>(r6);
    t61 = *G<u32>(r10 + ((t59 + (t59 << 1)) << 2));
    *G<u32>(r6) = t60 + t61;
    t62 = *G<u32>(r6 + 4);
    t63 = *G<u32>((r10 + ((t59 + (t59 << 1)) << 2)) + 4);
    *G<u32>(fr + 0xec) = (u32)(s32)(s8)t59;
    *G<u32>(r6 + 4) = t63 + t62;
    r0 = (u32)(s32)(s8)t59;
    r2 = t62;
    r1 = t63 + t62;
    r3 = t61;
L_27293c:
    t64 = *G<u32>(fr + 0x8c);
    *G<u32>(fr + 0x8c) = t64 - 1;
    r0 = t64 - 1;
    if (!((s32)(t64 - 1) < 0)) goto L_2726bc;
L_27294c:
    t65 = *G<u32>(r5);
    t66 = (((((t65 << 0x13) >> 0x1c) != 3) && (((t65 << 0x13) >> 0x1c) != 4)) ? (((t65 << 0x13) >> 0x1c) == 5) : ((((t65 << 0x13) >> 0x1c) == 3) || (((t65 << 0x13) >> 0x1c) == 4)));
    r0 = (t65 << 0x13) >> 0x1c;
    if (t66 == 0) {
        if (r0 != 6) goto L_272bdc;
        t67 = *G<u32>(r6);
        if ((s32)t67 > (s32)0) { *G<u32>(r6 + 4) = (((s32)t67 > (s32)0) ? 0 : t67); }
        r0 = (((s32)t67 > (s32)0) ? 0 : t67);
        goto L_272d9c;
    }
    t68 = (u32)sub_31C1A4(fr + 0x78, fr + 0x10, 0x60, r3);
    t69 = (u32)sub_322234(fr + 0x10, 0x60);
    t70 = xr.r1;
    *G<u32>(r6) = 0;
    *G<u32>(r6 + 4) = 0;
    t71 = *G<u8>(fr + 0xc);
    *G<u32>(fr + 0xd8) = 0;
    t72 = *G<u8>((t71 + r8) + 0xbdac);
    r2 = 0;
    r1 = t70;
    r0 = t72;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    if ((s32)t72 > (s32)0) {
        r11 = 0x4e6768;
        r10 = fr + 0xc;
        r9 = fr + 0x10;
    L_2729d8:
        t73 = *G<u32>(fr + 0xd8);
        t75 = (u32)sub_305300(r8, *G<u8>(fr + 0xc), t73);
        t76 = xr.r1;
        t77 = (u32)(s32)*G<s16>(t75 + 0x5c);
        r2 = 0;
        r1 = t76;
        r0 = t77;
        r3 = 0;
        r14 = 0;
        if ((s32)t77 > (s32)0) {
            *G<u32>(fr + 0x70) = 0;
            r0 = 0;
            r4 = 0;
        L_272a00:
            *G<u32>(fr + 8) = fr + 0xd8;
            *G<u32>(fr + 0) = r7;
            *G<u32>(fr + 4) = r10;
            t78 = *G<u32>(r5);
            t79 = *G<u32>(fr + 0x130);
            t81 = (u32)sub_305370(*G<u32>(r11), r4 & 0xff, (t78 << 0x13) >> 0x1c, t79, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t81;
            r3 = 0;
            r1 = r4 & 0xff;
            r2 = 0;
            r14 = 0;
            if (t81 != 0) {
                t83 = (u32)sub_305300(r8, *G<u8>(fr + 0xc), r4);
                t85 = (u32)(s32)*G<s16>(t83 + 0x5c);
                r1 = t85;
                r2 = 0;
                r0 = t83;
                r3 = 0;
                r14 = 0;
                if ((s32)t85 > (s32)0) {
                    t86 = (u32)sub_2FCA80(r0, 0x17);
                    t87 = xr.r1;
                    r1 = t87;
                    r0 = t86;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t86 != 0) {
                        t89 = (u32)sub_2FCA80(*G<u32>(fr + 0x100), 0x1a);
                        t90 = xr.r1;
                        r0 = t89;
                        r1 = t90;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t89 == 0) goto L_272b48;
                    }
                    t91 = *G<u32>(fr + 0xd8);
                    t92 = *G<u32>((fr + 0x78) + ((r4 + (r4 << 1)) << 2));
                    t93 = *G<u32>(r9 + ((t91 + (t91 << 1)) << 2));
                    *G<u32>(r9 + ((t91 + (t91 << 1)) << 2)) = t93 + t92;
                    t94 = *G<u32>((r9 + ((t91 + (t91 << 1)) << 2)) + 4);
                    t95 = *G<u32>(((fr + 0x78) + ((r4 + (r4 << 1)) << 2)) + 4);
                    *G<u32>((r9 + ((t91 + (t91 << 1)) << 2)) + 4) = t94 + t95;
                    t96 = *G<u32>(((fr + 0x78) + ((r4 + (r4 << 1)) << 2)) + 8);
                    t97 = *G<u32>((r9 + ((t91 + (t91 << 1)) << 2)) + 8);
                    *G<u32>((r9 + ((t91 + (t91 << 1)) << 2)) + 8) = t96 + t97;
                    r1 = t96 + t97;
                    r0 = r9 + ((t91 + (t91 << 1)) << 2);
                    r2 = t97;
                    r3 = t95;
                    r12 = t93 + t92;
                    if ((s32)t92 > (s32)0) {
                        t98 = *G<u32>(fr + 0x70);
                        *G<u32>(fr + 0x70) = (t98 + 1) & 0xff;
                        r0 = (t98 + 1) & 0xff;
                    }
                }
            }
            cnd_272adc = (r4 + 1) < 8;
            r4 = r4 + 1;
            if (cnd_272adc) goto L_272a00;
        L_272ae8:
            t99 = *G<u32>(r5);
            r1 = (t99 << 0x13) >> 0x1c;
            r0 = ((((t99 << 0x13) >> 0x1c) == 3) ? 3 : 0);
            if (((t99 << 0x13) >> 0x1c) != 3) {
                r0 = ((r1 == 4) ? 5 : r0);
                if (r1 != 4) {
                    r0 = ((r1 == 5) ? 7 : r0);
                }
            }
            t100 = *G<u32>(fr + 0x70);
            r1 = t100;
            if (t100 != r0) goto L_272b6c;
            t101 = *G<u32>(fr + 0xd8);
            *G<u32>((r9 + ((t101 + (t101 << 1)) << 2)) + 4) = r7;
            t102 = *G<u32>(r6);
            t103 = *G<u32>(r9 + ((t101 + (t101 << 1)) << 2));
            *G<u32>(r6) = t103 + t102;
            r0 = t103 + t102;
            r1 = t102;
            goto L_272ba8;
        L_272b48:
            t104 = *G<u32>(fr + 0xd8);
            *G<u32>(r9 + ((t104 + (t104 << 1)) << 2)) = r7;
            *G<u32>(fr + 0x70) = 0;
            *G<u32>((r9 + ((t104 + (t104 << 1)) << 2)) + 4) = r7;
            *G<u32>((r9 + ((t104 + (t104 << 1)) << 2)) + 8) = r7;
            r0 = r9 + ((t104 + (t104 << 1)) << 2);
            r1 = 0;
            goto L_272ae8;
        L_272b6c:
            t105 = *G<u32>(fr + 0xe8);
            r0 = t105;
            if (t105 != 0) {
                if (r1 <= 1) goto L_272ba8;
                t106 = *G<u32>(fr + 0xd8);
                t107 = *G<u32>(r6 + 4);
                t108 = *G<u32>(r9 + ((t106 + (t106 << 1)) << 2));
                *G<u32>(r6 + 4) = t108 + t107;
                r0 = t108 + t107;
                r1 = t107;
            } else {
                t109 = *G<u32>(fr + 0xd8);
                *G<u32>(r9 + ((t109 + (t109 << 1)) << 2)) = r7;
                r0 = t109 + (t109 << 1);
            }
        }
    L_272ba8:
        t110 = *G<u8>(fr + 0xc);
        t111 = *G<u32>(fr + 0xd8);
        *G<u32>(fr + 0xd8) = t111 + 1;
        t112 = *G<u8>((t110 + r8) + 0xbdac);
        r1 = t112;
        r0 = t111 + 1;
        if ((s32)t112 > (s32)(t111 + 1)) goto L_2729d8;
    }
    t113 = *G<u32>(r6 + 4);
    if ((s32)t113 > (s32)0) { *G<u32>(r6) = t113; }
    r0 = t113;
L_272bdc:
    t114 = *G<u32>(r6);
    *G<u32>(r6) = 0;
    *G<u32>(r6 + 4) = 0;
    r0 = (((s32)t114 <= (s32)0) ? 0 : (((s32)t114 > (s32)0) ? 1 : t114));
    r1 = 0;
    r9 = 0;
    r7 = 0;
    if ((((s32)t114 <= (s32)0) ? 0 : (((s32)t114 > (s32)0) ? 1 : t114)) != 0) {
        t116 = *G<u8>((*G<u8>(fr + 0xc) + r8) + 0xbdac);
        r0 = t116;
        r4 = 0;
        r10 = (((s32)t116 > (s32)0) ? (fr + 0x10) : r10);
        if ((s32)t116 <= (s32)0) goto L_272d9c;
    L_272c2c:
        t117 = *G<u32>(r10 + ((r4 + (r4 << 1)) << 2));
        r5 = r4 + (r4 << 1);
        r0 = t117;
        if (t117 != 0) {
            t118 = *G<u32>(r6);
            r1 = t118;
            if ((s32)t118 <= (s32)r0) {
                t120 = (u32)sub_305300(r8, *G<u8>(fr + 0xc), r4);
                t122 = *G<u32>(r6);
                t123 = *G<u32>(r10 + (r5 << 2));
                fl_272c48a = t122;
                fl_272c48b = t123;
                r1 = t120;
                r2 = t122;
                r0 = t123;
                r3 = 0;
                r14 = 0;
                if ((s32)t122 >= (s32)t123) {
                    if (fl_272c48a != fl_272c48b) goto L_272cac;
                    t124 = (u32)(s32)*G<s16>(r1 + 0x5c);
                    fl_272c70a = t124;
                    fl_272c70b = r9;
                    r2 = t124;
                    if ((s32)t124 <= (s32)r9) {
                        if (fl_272c70a != fl_272c70b) goto L_272cac;
                        t125 = (u32)(s32)*G<s16>(r1 + 0x60);
                        r2 = t125;
                        if ((s32)t125 <= (s32)r7) goto L_272cac;
                    }
                }
                *G<u32>(r6) = r0;
                *G<u32>(fr + 0xec) = (u32)(s32)(s8)r4;
                t126 = *G<u32>((r10 + (r5 << 2)) + 8);
                *G<u32>(r6 + 8) = t126;
                t127 = (u32)(s32)*G<s16>(r1 + 0x5c);
                t128 = (u32)(s32)*G<s16>(r1 + 0x60);
                r0 = t126;
                r9 = t127;
                r7 = t128;
            }
        }
    L_272cac:
        t130 = *G<u8>((*G<u8>(fr + 0xc) + r8) + 0xbdac);
        cnd_272cac = (s32)t130 > (s32)(r4 + 1);
        r0 = t130;
        r4 = r4 + 1;
        if (cnd_272cac) goto L_272c2c;
    } else {
        *G<u32>(fr + 0xec) = 0xffffffff;
        t132 = *G<u8>((*G<u8>(fr + 0xc) + r8) + 0xbdac);
        r0 = t132;
        r9 = 0x7fff;
        r4 = 0;
        r10 = (((s32)t132 > (s32)0) ? (fr + 0x10) : r10);
        if ((s32)t132 > (s32)0) {
        L_272d00:
            t133 = *G<u32>((r10 + ((r4 + (r4 << 1)) << 2)) + 4);
            r0 = t133;
            r5 = r10 + ((r4 + (r4 << 1)) << 2);
            if (t133 != 0) {
                t134 = *G<u32>(r6 + 4);
                r1 = t134;
                if ((s32)t134 <= (s32)r0) {
                    t136 = (u32)sub_305300(r8, *G<u8>(fr + 0xc), r4);
                    t138 = *G<u32>(r6 + 4);
                    t139 = *G<u32>(r5 + 4);
                    fl_272d20a = t138;
                    fl_272d20b = t139;
                    r1 = t139;
                    r2 = t138;
                    r0 = t136;
                    r3 = 0;
                    r14 = 0;
                    if ((s32)t138 >= (s32)t139) {
                        if (fl_272d20a != fl_272d20b) goto L_272d7c;
                        t140 = (u32)(s32)*G<s16>(r0 + 0x5c);
                        fl_272d44a = t140;
                        fl_272d44b = r9;
                        r2 = t140;
                        if ((s32)t140 >= (s32)r9) {
                            if (fl_272d44a != fl_272d44b) goto L_272d7c;
                            t141 = (u32)(s32)*G<s16>(r0 + 0x60);
                            r2 = t141;
                            if ((s32)t141 <= (s32)r7) goto L_272d7c;
                        }
                    }
                    *G<u32>(r6 + 4) = r1;
                    *G<u32>(fr + 0xec) = (u32)(s32)(s8)r4;
                    t142 = *G<u32>(r5 + 8);
                    *G<u32>(r6 + 8) = t142;
                    t143 = (u32)(s32)*G<s16>(r0 + 0x5c);
                    t144 = (u32)(s32)*G<s16>(r0 + 0x60);
                    r1 = t142;
                    r9 = t143;
                    r7 = t144;
                }
            }
        L_272d7c:
            t146 = *G<u8>((*G<u8>(fr + 0xc) + r8) + 0xbdac);
            cnd_272d7c = (s32)t146 > (s32)(r4 + 1);
            r0 = t146;
            r4 = r4 + 1;
            if (cnd_272d7c) goto L_272d00;
        }
    }
L_272d9c:
    r0 = *G<u32>(fr + 0xec);
    goto L_272838;
}

// 0x272db4: machine-generated draft
// not decompiled yet: sub_276380, sub_2763A0, sub_2B5D38, sub_2D73A0, sub_2DA520, sub_304BBC, sub_304BD8, sub_305300, sub_405424
EXTRA_RESULTS(0x272db4, 2)
GFUNC(0x272db4, u32, sub_272DB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t4{}, t40{}, t41{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_272efc{}, cnd_272f08{}, cnd_273028{}, cnd_273034{}, cnd_27309c{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0 + 0x1080a);
    r3 = r1;
    r8 = r0;
    r4 = r2;
    r9 = (1 - r2) & 0xff;
    r1 = t1;
    r0 = 1 - r2;
    if (t1 == 0) {
        t2 = (u32)sub_2B5D38(r3, 3);
        r1 = ((1 - r4) & 0xff) + r8;
        r0 = t2 - 2;
        r14 = 0;
        r10 = 0x530640;
        r6 = (((1 - r4) & 0xff) + r8) + 0xbdac;
        switch (t2 - 2) {
            case 0: goto L_272e34;
            case 1: goto L_272e34;
            case 2: goto L_272e34;
            case 3: goto L_272f1c;
            case 4: goto L_272f1c;
            case 5: goto L_272f1c;
            case 6: goto L_273048;
            case 7: goto L_273048;
            case 8: goto L_273048;
        }
        goto L_2730e0;
    L_272e34:
        t4 = (u32)sub_304BD8(*G<u32>(r10) + 0xb28, 0x50, 0, 0, f0, f1, 0, 0, f2, f3);
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t4 < (s32)0) goto L_2730e0;
        t6 = *G<u8>(r6);
        r0 = t6;
        r5 = 0;
        if ((s32)t6 <= (s32)0) goto L_2730e0;
    L_272e64:
        t7 = (u32)sub_305300(r8, r9, r5);
        t8 = xr.r1;
        t9 = (u32)(s32)*G<s16>(t7 + 0x5c);
        r2 = 0;
        r1 = t8;
        r0 = t9;
        r3 = 0;
        r14 = 0;
        r7 = t7;
        r4 = (((s32)t9 > (s32)0) ? 0 : r4);
        if ((s32)t9 > (s32)0) {
        L_272e88:
            t10 = (u32)sub_276380(r7, r4);
            *G<u32>(fr + 0) = t10;
            t12 = (u32)sub_2DA520(*G<u32>(r10) + 0x4a0, fr + 0, 1, 0);
            t13 = xr.r1;
            t14 = *G<u32>(fr + 0);
            r1 = t13;
            r0 = t14;
            r14 = 0;
            r3 = 0;
            r2 = 0;
            if (t14 != 0) {
                t15 = (u32)sub_2763A0(r7, r4);
                r1 = r4;
                r0 = t15 & 0xff;
                r14 = 0;
                if (!(((t15 & 0xff) == 0x10) || ((t15 & 0xff) == 0))) {
                    if (r0 < 0xa) {
                        t18 = (u32)sub_2D73A0(0, *G<u32>(fr + 0));
                        r0 = t18;
                        r1 = 0;
                        r2 = 0;
                        r14 = 0;
                        if (t18 >= 4) goto L_2730d8;
                    }
                }
            }
            cnd_272efc = (s32)(r4 + 1) < (s32)9;
            r4 = r4 + 1;
            if (cnd_272efc) goto L_272e88;
        }
        t19 = *G<u8>(r6);
        cnd_272f08 = (s32)(r5 + 1) < (s32)t19;
        r0 = t19;
        r5 = r5 + 1;
        if (cnd_272f08) goto L_272e64;
        goto L_2730e0;
    L_272f1c:
        t21 = (u32)sub_304BD8(*G<u32>(r10) + 0xb28, 0x51, 0, 0, f0, f1, 0, 0, f2, f3);
        t22 = xr.r1;
        r0 = t21;
        r1 = t22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t21 < (s32)0) goto L_2730e0;
        t24 = (u32)sub_304BD8(*G<u32>(r10) + 0xb28, 0x51, 0, 0, f0, f1, 0, 0, f2, f3);
        t25 = xr.r1;
        r0 = t24;
        r1 = t25;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t24 >= (s32)0x3e8) goto L_2730e0;
        t27 = (u32)sub_304BBC(*G<u32>(r10) + 0xb28, 0x51);
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t27 != 0) goto L_2730e0;
        t28 = *G<u8>(r6);
        r0 = t28;
        r5 = 0;
        if ((s32)t28 <= (s32)0) goto L_2730e0;
    L_272f8c:
        t29 = (u32)sub_305300(r8, r9, r5);
        t30 = xr.r1;
        t31 = (u32)(s32)*G<s16>(t29 + 0x5c);
        r2 = 0;
        r1 = t30;
        r0 = t31;
        r3 = 0;
        r14 = 0;
        r7 = t29;
        r4 = (((s32)t31 > (s32)0) ? 0 : r4);
        if ((s32)t31 > (s32)0) {
        L_272fb0:
            t32 = (u32)sub_276380(r7, r4);
            *G<u32>(fr + 0) = t32;
            t34 = (u32)sub_2DA520(*G<u32>(r10) + 0x4a0, fr + 0, 1, 0);
            t35 = xr.r1;
            t36 = *G<u32>(fr + 0);
            r1 = t35;
            r0 = t36;
            r14 = 0;
            r3 = 0;
            r2 = 0;
            if (t36 != 0) {
                t37 = (u32)sub_2763A0(r7, r4);
                r1 = r4;
                r0 = t37 & 0xff;
                r14 = 0;
                if ((t37 & 0xff) != 0x10) {
                    if (r0 >= 0xa) {
                        if (r0 < 0xd) {
                            t40 = (u32)sub_2D73A0(0, *G<u32>(fr + 0));
                            r0 = t40;
                            r1 = 0;
                            r2 = 0;
                            r14 = 0;
                            if (t40 >= 4) goto L_2730d8;
                        }
                    }
                }
            }
            cnd_273028 = (s32)(r4 + 1) < (s32)9;
            r4 = r4 + 1;
            if (cnd_273028) goto L_272fb0;
        }
        t41 = *G<u8>(r6);
        cnd_273034 = (s32)(r5 + 1) < (s32)t41;
        r0 = t41;
        r5 = r5 + 1;
        if (cnd_273034) goto L_272f8c;
        goto L_2730e0;
    L_273048:
        t43 = (u32)sub_304BBC(*G<u32>(r10) + 0xb28, 0x4f);
        r0 = t43;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t43 != 0) goto L_2730e0;
        t45 = (u32)sub_405424(*G<u32>(r10) + 0xb28, 0x4f, 0, 0, f0, f1, 0, 0, f2, f3);
        t46 = xr.r1;
        r0 = t45;
        r1 = t46;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t45 != 0) goto L_2730e0;
        t47 = *G<u8>(r6);
        r0 = t47;
        r5 = 0;
        r4 = 0;
        if ((s32)t47 <= (s32)0) goto L_2730e0;
    L_27309c:
        t48 = (u32)sub_305300(r8, r9, r4);
        t49 = xr.r1;
        t50 = *G<u32>(t48 + 0x58);
        t51 = ((((t50 & 8) >> 3) != 0) ? (((((t50 & 8) >> 3) != 0) ? (r5 + 1) : ((t50 & 8) >> 3)) & 0xff) : r5);
        t52 = *G<u8>(r6);
        cnd_27309c = (s32)t52 > (s32)(r4 + 1);
        r2 = 0;
        r1 = t49;
        r0 = t52;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        r5 = t51;
        if (cnd_27309c) goto L_27309c;
        if (r5 == 0) goto L_2730e0;
    L_2730d8:
        return (xr.r1 = r1, 0);
    }
L_2730e0:
    return (xr.r1 = r1, 0xffffffff);
}

// 0x2730ec: machine-generated draft
// not decompiled yet: sub_2755B8, sub_2B5D38, sub_2F70A0, sub_305300, sub_309A20, sub_30A1DC, sub_322234, sub_3227A0, sub_3E2C94
GFUNC(0x2730ec, u32, sub_2730EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t104{}, t106{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t113{}, t114{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t34{}, t35{}, t36{}, t38{}, t4{}, t40{}, t41{}, t42{}, t44{}, t46{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t57{}, t6{}, t60{}, t61{}, t64{}, t65{}, t66{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t88{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t97{}, t98{}, t99{};
    u64 t12{}, t14{};
    float t37{};
    bool cnd_2731ec{}, cnd_2732b4{}, cnd_273484{}, cnd_2734e0{}, cnd_273594{}, cnd_273638{};
    u32 fl_273524a{}, fl_273524b{}, fl_27354ca{}, fl_27354cb{}, fl_2735d8a{}, fl_2735d8b{}, fl_2735fca{}, fl_2735fcb{};
    const Frame fr(264, 8);   // 256 bytes of locals, 2 stack arguments
    *G<u32>(fr + 256) = a4;
    *G<u32>(fr + 260) = a5;
    *G<u32>(fr + 204) = r0;
    *G<u32>(fr + 208) = r1;
    *G<u32>(fr + 212) = r2;
    *G<u32>(fr + 216) = r3;
    t1 = *G<u32>(fr + 0x104);
    t2 = *G<u32>(fr + 0x100);
    *G<u32>(r3) = 0;
    *G<u32>(r3 + 4) = 0;
    *G<u32>(r3 + 8) = 0;
    t3 = (u32)(s32)*G<s8>((r0 + t1) + 0x35);
    *G<u32>(fr + 0x84) = (1 - t1) & 0xff;
    r8 = r3;
    r9 = r0;
    r11 = 0;
    r1 = (1 - t1) & 0xff;
    r4 = t2;
    r2 = r0 + t1;
    r0 = t3;
    if ((s32)t3 >= (s32)0) {
        t4 = *G<u32>(fr + 0x84);
        t5 = *G<u32>((r9 + (((r0 << 7) - ((r0 << 4) - r0)) << 2)) + 0xec);
        t6 = (u32)sub_305300(r9, t4, (u32)((s32)(t5 << 5) >> 0x1c));
        *G<u32>(fr + 4) = 0;
        t8 = *G<u32>(fr + 0xd4);
        t9 = *G<u32>(fr + 0xd0);
        *G<u32>(fr + 0) = r8;
        t10 = (u32)sub_3E2C94(r9, t9, t6, t8 + ((u32)((s32)(t5 << 5) >> 0x1c) << 2), f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t12 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)(*G<u32>(r8) * 0x6e);
        *G<u32>(r8) = (u32)((s32)(u32)(t12 >> 32) >> 5) - (u32)((s32)(u32)(t12 >> 32) >> 0x1f);
        t14 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)(*G<u32>(r8 + 4) * 0x6e);
        *G<u32>(r8 + 4) = (u32)((s32)(u32)(t14 >> 32) >> 5) - (u32)((s32)(u32)(t14 >> 32) >> 0x1f);
        r1 = (u32)((s32)(u32)(t14 >> 32) >> 5);
        r0 = (u32)((s32)(u32)(t14 >> 32) >> 5) - (u32)((s32)(u32)(t14 >> 32) >> 0x1f);
        r11 = (u32)((s32)(t5 << 5) >> 0x1c);
        r2 = 0x6e;
        r3 = (u32)((s32)(u32)(t12 >> 32) >> 5);
        r14 = 0;
    } else {
        *G<u32>(fr + 0xa8) = 0;
        *G<u32>(fr + 0x9c) = 0;
        *G<u32>(fr + 0xa0) = 0;
        t15 = (u32)sub_322234(fr + 8, 0x60);
        t16 = xr.r1;
        r0 = t15;
        r1 = t16;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 0;
        if (r4 == 0xff) goto L_2732c4;
        t17 = *G<u8>(r9 + 0x43);
        cnd_2731ec = (s32)t17 <= (s32)(r4 + 1);
        r0 = t17;
        r10 = (((s32)t17 > (s32)(r4 + 1)) ? 2 : r10);
        r7 = (((s32)t17 > (s32)(r4 + 1)) ? 1 : r7);
        r4 = r4 + 1;
        if (cnd_2731ec) goto L_2732c4;
    L_273204:
        t18 = *G<u32>((r9 + (((r4 << 7) - ((r4 << 4) - r4)) << 2)) + 0xec);
        t19 = *G<u8>(((t18 & 1) + r9) + 0x3b10);
        r0 = t18;
        r5 = (r9 + (((r4 << 7) - ((r4 << 4) - r4)) << 2)) + 0xec;
        r1 = t19;
        r2 = (t18 << 0x1c) >> 0x1d;
        if ((t19 & lslr(r7, ((t18 << 0x1c) >> 0x1d))) == 0) goto L_2732b4;
        t20 = (u32)sub_305300(r9, r0 & 1, r2);
        t22 = (u32)(s32)*G<s16>(t20 + 0x5c);
        r1 = t22;
        r0 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t22 <= (s32)0) goto L_2732b4;
        t23 = *G<u32>(r5);
        r2 = t23;
        if ((t23 & 1) == 0) goto L_2732c4;
        t24 = *G<u8>((r9 + ((r2 << 0x1c) >> 0x1d)) + 0x1d);
        r1 = t24;
        if (t24 == 1) goto L_2732b4;
        if (r1 != 8) {
            if (r1 == 9) goto L_2732a0;
            if (r1 == 0xa) goto L_2733a8;
            goto L_2732c4;
        }
        t25 = (u32)sub_2F70A0(r0, 3);
        t26 = xr.r1;
        r1 = t26;
        r0 = t25;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t25 != 0) goto L_2732c4;
    L_2732a0:
        t27 = *G<u32>(r5);
        r0 = r6 | lslr(r7, ((t27 << 0x1c) >> 0x1d));
        r6 = (r6 | lslr(r7, ((t27 << 0x1c) >> 0x1d))) & 0xff;
    L_2732b4:
        t28 = *G<u8>(r9 + 0x43);
        cnd_2732b4 = (s32)t28 > (s32)(r4 + 1);
        r0 = t28;
        r4 = r4 + 1;
        if (cnd_2732b4) goto L_273204;
    L_2732c4:
        t29 = *G<u32>(fr + 0x84);
        t30 = *G<u8>((r9 + t29) + 0xbdac);
        r0 = t30;
        r10 = (r9 + t29) + 0xbdac;
        r7 = t30 - 1;
        if (((s32)(t30 - 1) < 0)) goto L_2735a8;
    L_2732e0:
        t32 = (u32)sub_305300(r9, *G<u32>(fr + 0x84), r7);
        t34 = (u32)(s32)*G<s16>(t32 + 0x5c);
        r1 = t34;
        r2 = 0;
        r0 = t32;
        r3 = 0;
        r14 = 0;
        if ((s32)t34 <= (s32)0) goto L_2734e0;
        *G<u32>(fr + 0x90) = r0;
        t35 = *G<u32>(fr + 0xd0);
        t36 = *G<u32>(fr + 0xd4);
        *G<u32>(fr + 0x8c) = t35;
        *G<u32>(fr + 0x94) = t36 + (r7 << 2);
        *G<u32>(fr + 0xb0) = r7 + (r7 << 1);
        t37 = *G<float>(r9 + 0x3c);
        t38 = (u32)sub_30A1DC();
        *G<float>(t38) = t37;
        *G<u32>(t38 + 4) = 0;
        *G<u32>(fr + 0x68) = 0;
        *G<u32>(fr + 0x6c) = 0;
        *G<u32>(fr + 0x70) = 0;
        *G<u32>(fr + 0x74) = 0;
        *G<u32>(fr + 0x78) = 0;
        *G<u32>(fr + 0x7c) = 0;
        *G<u32>(fr + 0x80) = 0;
        t40 = (u32)sub_2B5D38(*G<u32>(fr + 0x8c), 2);
        *G<u32>(fr + 0) = fr + 0x68;
        t41 = *G<u32>(fr + 0x8c);
        t42 = *G<u32>(fr + 0x90);
        t44 = (u32)sub_2755B8(*G<u32>(0x530640) + 0x54, t40, t41, t42, f0, 0.0f, *G<u32>(fr + 0));
        *G<u32>(((fr + 8) + ((r7 + (r7 << 1)) << 2)) + 8) = *G<u32>(fr + 0x68);
        t46 = *G<u32>(fr + 0x7c);
        r1 = 0;
        r0 = t46;
        r5 = (fr + 8) + ((r7 + (r7 << 1)) << 2);
        f16 = t37;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        if ((t46 & 0x80000000) == 0) goto L_273420;
    L_273398:
        t48 = *G<u32>(*G<u32>(fr + 0x94));
        *G<u32>(r5) = t48;
        r0 = t48;
        goto L_2734c4;
    L_2733a8:
        t49 = (u32)sub_2F70A0(r0, 3);
        t50 = xr.r1;
        r1 = t50;
        r0 = t49;
        r2 = t49;
        r3 = 0;
        r14 = 0;
        if (t49 == 0) goto L_2732a0;
        t51 = *G<u32>(0x4ec440);
        *G<u32>(fr + 0) = t51 + 0xe0;
        t53 = *G<u32>(*G<u32>(t51 + 0xe4));
        r1 = t53;
        r0 = ((t53 <= r2) ? 0xffffffff : (t51 + 0xe0));
        if (t53 > r2) {
            *G<u32>(*G<u32>(fr + 0) + 0xc) = r2;
            *G<u8>(*G<u32>(fr + 0) + 0x14) = r7;
            r0 = r2;
        }
        t57 = (u32)sub_309A20(*G<u32>(fr + 0), r0);
        *G<u32>(*G<u32>(fr + 0) + 0x10) = t57;
        t60 = *G<u32>(t57);
        r1 = t57;
        r0 = t60 << 0x1d;
        r2 = 0;
        r14 = 0;
        if (r10 == ((t60 << 0x1d) >> 0x1e)) goto L_2732c4;
        goto L_2732a0;
    L_273420:
        r4 = ((r6 != 0) ? 0 : r4);
        r11 = ((r6 != 0) ? 1 : r11);
        if (r6 != 0) {
        L_273430:
            if ((r6 & lslr(r11, r4)) != 0) {
                t61 = (u32)sub_305300(r9, 1, r4);
                t64 = (u32)sub_2B5D38(*G<u32>(fr + 0x8c), 2);
                *G<u32>(fr + 0) = fr + 0x68;
                t65 = *G<u32>(fr + 0x8c);
                t66 = *G<u32>(fr + 0x90);
                t68 = (u32)sub_2755B8(*G<u32>(0x530640) + 0x54, t64, t65, t66, f0, 0.0f, *G<u32>(fr + 0));
                t69 = *G<u32>(fr + 0x68);
                t70 = *G<u32>(r5 + 8);
                *G<u32>(r5 + 8) = t70 + t69;
                r2 = 0;
                r1 = t69;
                r0 = t70 + t69;
                r3 = 0;
                r14 = 0;
            }
            cnd_273484 = (r4 + 1) < 8;
            r4 = r4 + 1;
            if (cnd_273484) goto L_273430;
            t71 = *G<u32>(fr + 0x90);
            t72 = *G<u32>(r5 + 8);
            t73 = (u32)(s32)*G<s16>(t71 + 0x5c);
            r0 = t73;
            r1 = t72;
            if ((s32)t73 <= (s32)t72) goto L_273398;
        }
        t74 = *G<u32>(fr + 0x94);
        t75 = *G<u32>(fr + 0x68);
        t76 = *G<u32>(t74);
        t78 = (u32)(s32)*G<s16>(*G<u32>(fr + 0x90) + 0x60);
        t79 = (u32)sub_3227A0(t76 * t75, t78);
        t80 = xr.r1;
        *G<u32>(r5 + 4) = t79;
        r1 = t80;
        r0 = t79;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_2734c4:
        t81 = *G<u32>(fr + 0xb0);
        t82 = *G<u32>((fr + 8) + (t81 << 2));
        if (t82 != 0) { *G<u32>(fr + 0xa8) = ((t82 != 0) ? 1 : t82); }
        r1 = t81;
        r0 = ((t82 != 0) ? 1 : t82);
        r11 = (u32)(s32)(s8)r7;
    L_2734e0:
        cnd_2734e0 = !((s32)(r7 - 1) < 0);
        r7 = r7 - 1;
        if (cnd_2734e0) goto L_2732e0;
        t83 = *G<u32>(fr + 0xa8);
        r0 = t83;
        if (t83 != 0) {
            t84 = *G<u8>(r10);
            r0 = t84;
            r4 = 0;
            r6 = (((s32)t84 > (s32)0) ? (fr + 8) : r6);
            if ((s32)t84 <= (s32)0) goto L_273648;
        L_273508:
            t85 = *G<u32>(r6 + ((r4 + (r4 << 1)) << 2));
            r5 = r4 + (r4 << 1);
            r0 = t85;
            if (t85 != 0) {
                t86 = *G<u32>(r8);
                r1 = t86;
                if ((s32)t86 <= (s32)r0) {
                    t88 = (u32)sub_305300(r9, *G<u32>(fr + 0x84), r4);
                    t90 = *G<u32>(r8);
                    t91 = *G<u32>(r6 + (r5 << 2));
                    fl_273524a = t90;
                    fl_273524b = t91;
                    r1 = t88;
                    r2 = t90;
                    r0 = t91;
                    r3 = 0;
                    r14 = 0;
                    if ((s32)t90 >= (s32)t91) {
                        if (fl_273524a != fl_273524b) goto L_273594;
                        t92 = (u32)(s32)*G<s16>(r1 + 0x5c);
                        t93 = *G<u32>(fr + 0x9c);
                        fl_27354ca = t92;
                        fl_27354cb = t93;
                        r2 = t92;
                        r3 = t93;
                        if ((s32)t92 <= (s32)t93) {
                            if (fl_27354ca != fl_27354cb) goto L_273594;
                            t94 = (u32)(s32)*G<s16>(r1 + 0x60);
                            t95 = *G<u32>(fr + 0xa0);
                            r2 = t94;
                            r3 = t95;
                            if ((s32)t94 <= (s32)t95) goto L_273594;
                        }
                    }
                    *G<u32>(r8) = r0;
                    *G<u32>(r8 + 8) = *G<u32>((r6 + (r5 << 2)) + 8);
                    t97 = (u32)(s32)*G<s16>(r1 + 0x5c);
                    *G<u32>(fr + 0x9c) = t97;
                    t98 = (u32)(s32)*G<s16>(r1 + 0x60);
                    *G<u32>(fr + 0xa0) = t98;
                    r0 = t98;
                    r11 = (u32)(s32)(s8)r4;
                }
            }
        L_273594:
            t99 = *G<u8>(r10);
            cnd_273594 = (s32)t99 > (s32)(r4 + 1);
            r0 = t99;
            r4 = r4 + 1;
            if (cnd_273594) goto L_273508;
            goto L_273648;
        }
    L_2735a8:
        t100 = *G<u8>(r10);
        r0 = t100;
        r6 = 0x7fff;
        r4 = 0;
        r7 = (((s32)t100 > (s32)0) ? (fr + 8) : r7);
        if ((s32)t100 > (s32)0) {
        L_2735c0:
            t101 = *G<u32>(r8 + 4);
            t102 = *G<u32>((r7 + ((r4 + (r4 << 1)) << 2)) + 4);
            r1 = t102;
            r0 = t101;
            r5 = r7 + ((r4 + (r4 << 1)) << 2);
            if ((s32)t102 >= (s32)t101) {
                t104 = (u32)sub_305300(r9, *G<u32>(fr + 0x84), r4);
                t106 = *G<u32>(r8 + 4);
                t107 = *G<u32>(r5 + 4);
                fl_2735d8a = t106;
                fl_2735d8b = t107;
                r1 = t107;
                r2 = t106;
                r0 = t104;
                r3 = 0;
                r14 = 0;
                if ((s32)t106 >= (s32)t107) {
                    if (fl_2735d8a != fl_2735d8b) goto L_273638;
                    t108 = (u32)(s32)*G<s16>(r0 + 0x5c);
                    fl_2735fca = t108;
                    fl_2735fcb = r6;
                    r2 = t108;
                    if ((s32)t108 >= (s32)r6) {
                        if (fl_2735fca != fl_2735fcb) goto L_273638;
                        t109 = (u32)(s32)*G<s16>(r0 + 0x60);
                        t110 = *G<u32>(fr + 0xa0);
                        r3 = t109;
                        r2 = t110;
                        if ((s32)t109 <= (s32)t110) goto L_273638;
                    }
                }
                *G<u32>(r8 + 4) = r1;
                t111 = *G<u32>(r5 + 8);
                *G<u32>(r8 + 8) = t111;
                t112 = (u32)(s32)*G<s16>(r0 + 0x5c);
                t113 = (u32)(s32)*G<s16>(r0 + 0x60);
                *G<u32>(fr + 0xa0) = t113;
                r1 = t111;
                r11 = (u32)(s32)(s8)r4;
                r6 = t112;
                r0 = t113;
            }
        L_273638:
            t114 = *G<u8>(r10);
            cnd_273638 = (s32)t114 > (s32)(r4 + 1);
            r0 = t114;
            r4 = r4 + 1;
            if (cnd_273638) goto L_2735c0;
        }
    }
L_273648:
    return r11;
}

// 0x27366c: machine-generated draft
// not decompiled yet: sub_273914, sub_2F70A0, sub_2FC8B8, sub_2FCA80, sub_305300, sub_309A20
GFUNC(0x27366c, u32, sub_27366C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t27{}, t28{}, t29{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t6{}, t7{}, t8{};
    u64 t15{}, t19{};
    bool cnd_2737ac{}, cnd_2737bc{}, cnd_2738f0{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    *G<u32>(fr + 24) = r3;
    *G<u32>(r1) = 0;
    *G<u32>(r1 + 4) = 0;
    *G<u32>(r1 + 8) = 0;
    *G<u32>(r1 + 0xc) = 0;
    *G<u32>(r1 + 0x10) = 0;
    *G<u32>(r1 + 0x14) = 0;
    *G<u32>(r1 + 0x18) = 0;
    *G<u32>(r1 + 0x1c) = 0;
    t1 = *G<u32>(fr + 0xc);
    t2 = *G<u8>((t1 + r3) + 0xbdac);
    r0 = t2;
    r5 = r1;
    r8 = 0;
    r9 = 0;
    r11 = r3;
    r10 = r2;
    r4 = 0;
    r6 = (t1 + r3) + 0xbdac;
    if ((s32)t2 > (s32)0) {
    L_2736cc:
        t4 = (u32)sub_305300(*G<u32>(fr + 0xc), r11, r4);
        t5 = xr.r1;
        t6 = (u32)(s32)*G<s16>(t4 + 0x5c);
        r0 = t6;
        r2 = 0;
        r1 = t5;
        r3 = 0;
        r14 = 0;
        r7 = t4;
        if ((s32)t6 > (s32)0) {
            if ((s32)r10 >= (s32)0) {
                t7 = *G<u16>(r7 + 4);
                r0 = t7;
                if (t7 != r10) goto L_2737ac;
            }
            t8 = (u32)sub_273914(r7);
            *G<u32>(r5 + (r4 << 2)) = t8;
            t10 = (u32)sub_2FCA80(r7, 9);
            t11 = xr.r1;
            r0 = t10;
            r9 = (r9 + 1) & 0xff;
            r1 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 == 0) {
                t12 = (u32)sub_2FCA80(r7, 0xb);
                t13 = xr.r1;
                r1 = t13;
                r0 = t12;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t12 != 0) {
                    t15 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)(*G<u32>(r5 + (r4 << 2)) * 0x5a);
                    *G<u32>(r5 + (r4 << 2)) = (u32)((s32)(u32)(t15 >> 32) >> 5) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f);
                    r1 = (u32)((s32)(u32)(t15 >> 32) >> 5);
                    r2 = 0x5a;
                    r0 = (u32)((s32)(u32)(t15 >> 32) >> 5) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f);
                    goto L_2737a0;
                }
                t16 = (u32)sub_2FCA80(r7, 0xa);
                t17 = xr.r1;
                r1 = t17;
                r0 = t16;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t16 == 0) goto L_2737a0;
            }
            t18 = *G<u32>(r5 + (r4 << 2));
            t19 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)((t18 + (t18 << 2)) << 4);
            *G<u32>(r5 + (r4 << 2)) = (u32)((s32)(u32)(t19 >> 32) >> 5) - (u32)((s32)(u32)(t19 >> 32) >> 0x1f);
            r1 = (u32)((s32)(u32)(t19 >> 32) >> 5);
            r0 = (u32)((s32)(u32)(t19 >> 32) >> 5) - (u32)((s32)(u32)(t19 >> 32) >> 0x1f);
        L_2737a0:
            t20 = *G<u32>(r5 + (r4 << 2));
            r0 = t20;
            r8 = ((t20 > r8) ? t20 : r8);
        }
    L_2737ac:
        t21 = *G<u8>(r6);
        cnd_2737ac = (s32)t21 > (s32)(r4 + 1);
        r0 = t21;
        r4 = r4 + 1;
        if (cnd_2737ac) goto L_2736cc;
    }
    cnd_2737bc = (s32)(r0 & 0xff) <= (s32)0;
    r0 = r0 & 0xff;
    r4 = 0;
    if (!(cnd_2737bc)) {
        t22 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 8) = (r8 + (r8 << 1)) + 1;
        *G<u32>(fr + 4) = (r8 + (r8 << 2)) + 2;
        r1 = (r8 + (r8 << 2)) + 2;
        r2 = t22;
        r10 = 4 + ((r8 + (r8 << 2)) << 2);
        r0 = (r8 + (r8 << 1)) + 1;
        r8 = t22 + 0x10800;
    L_2737f4:
        t23 = *G<u32>(r5 + (r4 << 2));
        r0 = t23;
        if (t23 != 0) {
            t25 = (u32)sub_305300(*G<u32>(fr + 0xc), r11, r4);
            *G<u32>(fr + 0) = t25;
            t27 = (u32)sub_2FCA80(t25, 0x58);
            t28 = xr.r1;
            r0 = t27;
            r2 = 0;
            r1 = t28;
            r3 = 0;
            r14 = 0;
            if (t27 != 0) {
                t29 = *G<u32>(0x4ec440);
                t31 = *G<u32>(*G<u32>(t29 + 0x1e0));
                if (t31 > 0x58) { *G<u32>(t29 + 0x1e8) = 0x58; }
                if (t31 > 0x58) { *G<u8>(t29 + 0x1f0) = ((t31 > 0x58) ? 1 : t31); }
                t32 = (u32)sub_309A20(t29 + 0x1dc, ((t31 <= 0x58) ? 0xffffffff : 0x58));
                *G<u32>(t29 + 0x1ec) = t32;
                t34 = *G<u8>(r8 + 0xa);
                if (t34 != 0) { t35 = *G<u16>(t32 + 0xa); }
                t36 = ((t34 == 0) ? (((t34 != 0) ? t35 : t32) + (r11 << 1)) : ((t34 != 0) ? t35 : t32));
                if (t34 == 0) { t37 = *G<u16>(t36 + 8); }
                t38 = (u32)sub_2FC8B8(((t34 == 0) ? t37 : t36) & 0xff);
                r0 = t38;
                r1 = 0;
                r7 = t29 + 0x1dc;
                r2 = 0;
                r14 = 0;
                r3 = 0;
                if (t38 != 0) {
                    t39 = *G<u32>(r5 + (r4 << 2));
                    *G<u32>(r5 + (r4 << 2)) = t39 + r10;
                    r0 = t39 + r10;
                }
            }
            t40 = *G<u8>(r8 + 0xa);
            r0 = t40;
            if (t40 != 0) {
                t42 = (u32)sub_2F70A0(*G<u32>(fr + 0), 3);
                t43 = xr.r1;
                r0 = t42;
                r1 = t43;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t42 == 0x15) {
                    t44 = *G<u32>(r5 + (r4 << 2));
                    t45 = *G<u32>(fr + 4);
                    *G<u32>(r5 + (r4 << 2)) = t45 + t44;
                    r1 = t44;
                    r0 = t45 + t44;
                }
                t47 = (u32)sub_2F70A0(*G<u32>(fr + 0), 3);
                t48 = xr.r1;
                r0 = t47;
                r1 = t48;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t47 == 0x14) {
                    t49 = *G<u32>(r5 + (r4 << 2));
                    t50 = *G<u32>(fr + 8);
                    *G<u32>(r5 + (r4 << 2)) = t50 + t49;
                    r1 = t49;
                    r0 = t50 + t49;
                }
            }
        }
        t51 = *G<u8>(r6);
        cnd_2738f0 = (s32)t51 > (s32)(r4 + 1);
        r0 = t51;
        r4 = r4 + 1;
        if (cnd_2738f0) goto L_2737f4;
    }
    return r9;
}

// 0x273914: machine-generated draft
// not decompiled yet: sub_2F70A0
EXTRA_RESULTS(0x273914, 2)
GFUNC(0x273914, u32, sub_273914, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_273930{};
    t1 = *G<u16>(r0 + 0x30);
    t2 = *G<u16>(r0 + 2);
    r5 = r0;
    r4 = t1;
    r1 = t2 - 0xffff;
    r0 = t2;
    if ((t2 - 0xff00) != 0xff) {
        cnd_273930 = (r0 - 0xfff0) >= 8;
        r0 = r0 - 0xfff0;
        if (cnd_273930) goto L_27395c;
    }
    t3 = (u32)sub_2F70A0(r5, 3);
    t4 = xr.r1;
    t5 = (u32)(s32)*G<s8>(r5 + 0xc);
    r1 = t4;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t5 * ((t3 == 0) ? 0x5a : r4);
L_27395c:
    return (xr.r1 = r1, r4);
}

// 0x273964: machine-generated draft
// not decompiled yet: sub_16B29C, sub_2FBCB0, sub_2FC5B8, sub_2FCA80, sub_309A20, sub_30A1DC
GFUNC(0x273964, u32, sub_273964, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 sv_273abc_r6{}, t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t7{}, t8{};
    u64 t35{}, t37{};
    const Frame fr(64, 8);   // 56 bytes of locals, 2 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 60) = a5;
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 12) = r2;
    *G<u32>(fr + 16) = r3;
    t1 = *G<u32>(fr + 0x38);
    t2 = *G<u32>(0x4e6768);
    if (t2 != 0) { t3 = (u32)(s32)*G<s16>(r3 + 0x5c); }
    r7 = r3;
    r0 = ((t2 != 0) ? t3 : t2);
    r4 = t1;
    if (!((t2 != 0) ? ((s32)((t2 != 0) ? t3 : t2) <= (s32)0) : ((s32)t2 <= (s32)0))) {
        t4 = *G<u32>(fr + 8);
        t5 = *G<u32>(0x4ec440);
        t7 = *G<u32>(*G<u32>(t5 + 0xe4));
        if (t7 > t4) { *G<u32>(t5 + 0xec) = t4; }
        if (t7 > t4) { *G<u8>(t5 + 0xf4) = 1; }
        t8 = (u32)sub_309A20(t5 + 0xe0, ((t7 <= t4) ? 0xffffffff : t4));
        *G<u32>(t5 + 0xf0) = t8;
        t10 = *G<u32>(t8);
        t11 = *G<u32>(r4 + 0x14);
        *G<u32>(r4 + 0x14) = (0x600 & (t10 << 8)) | (t11 & 0xfffff9ff);
        t13 = (0x7800 & (*G<u32>(t8) << 8)) | (((0x600 & (t10 << 8)) | (t11 & 0xfffff9ff)) & 0xffff87ff);
        *G<u32>(r4 + 0x14) = t13;
        t14 = (u32)sub_2FCA80(r7, 0x14);
        t15 = xr.r1;
        r0 = t14;
        r1 = t15;
        r9 = 1;
        r6 = t5 + 0xe0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r5 = t8;
        if (t14 == 0) {
            t16 = (u32)sub_2FCA80(r7, 0x18);
            t17 = xr.r1;
            r1 = t17;
            r0 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t16 == 0) goto L_273a44;
            t18 = *G<u32>(r5);
            r0 = t18;
            if ((t18 & 0x10000000) == 0) goto L_273a44;
        }
        t19 = *G<u32>(r4 + 0x14);
        *G<u32>(r4 + 0x14) = t19 | 0x80000;
        r0 = t19 | 0x80000;
    }
L_273a3c:
    return r0;
L_273a44:
    t21 = (u32)sub_2FCA80(*G<u32>(fr + 0xc), 0x5a);
    t22 = xr.r1;
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 != 0) {
        t23 = *G<u32>(r5);
        r1 = t23 << 0x19;
        r0 = 3;
        if (3 == ((t23 << 0x19) >> 0x1c)) {
            r0 = *G<u32>(r4 + 0x14) | 0x880000;
            goto L_273b6c;
        }
    }
    t25 = (u32)sub_2FCA80(r7, 0x17);
    t26 = xr.r1;
    r1 = t26;
    r0 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 != 0) {
        t28 = (u32)sub_2FCA80(*G<u32>(fr + 0xc), 0x1a);
        t29 = xr.r1;
        r0 = t28;
        r1 = t29;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t28 == 0) goto L_273b64;
    }
    t30 = *G<u16>(r5 + 0x18);
    t31 = *G<u16>(r5 + 0x1a);
    r6 = t30;
    r0 = t31;
    if (t30 > t31) {
        r1 = r6;
        sv_273abc_r6 = r0;
        r0 = r6;
        r6 = sv_273abc_r6;
    }
    t32 = (u32)sub_30A1DC();
    t33 = *G<u32>(t32);
    t34 = *G<u32>(t32 + 4);
    t35 = (u64)t33 * (u64)0x6c078965;
    t36 = (((t33 * 0x5d588b65) + ((t34 * 0x6c078965) + (u32)(t35 >> 32))) + 0) + (((0x269ec3 + (u32)t35) < 0x269ec3) ? 1 : 0);
    *G<u32>(t32) = 0x269ec3 + (u32)t35;
    *G<u32>(t32 + 4) = t36;
    t37 = (u64)t36 * (u64)((r0 - r6) + 1);
    t38 = *G<u32>(fr + 0x3c);
    if (t38 != 0) { t39 = *G<u16>(r5 + 0x18); }
    *G<u32>(r4) = ((t38 != 0) ? t39 : ((u32)(t37 >> 32) + r6));
    t40 = *G<u32>(r5);
    t42 = (u32)sub_16B29C(*G<u32>(fr + 4), (t40 << 4) >> 0x1c, r7, r4, f0);
    t43 = *G<u32>(r4);
    *G<u32>(r4) = ((t43 > 0x270f) ? 0x270f : t43);
    t44 = (u32)(s32)*G<s16>(r7 + 0x5c);
    if (t44 <= ((t43 > 0x270f) ? 0x270f : t43)) { t45 = *G<u32>(r4 + 0x14); }
    t46 = ((t44 <= ((t43 > 0x270f) ? 0x270f : t43)) ? (((t44 <= ((t43 > 0x270f) ? 0x270f : t43)) ? t45 : ((t43 > 0x270f) ? 0x270f : t43)) | 0x80000000) : ((t44 <= ((t43 > 0x270f) ? 0x270f : t43)) ? t45 : ((t43 > 0x270f) ? 0x270f : t43)));
    r8 = (r0 - r6) + 1;
    r14 = 0;
    r3 = 0;
    r2 = 0;
    r10 = 0x5d588b65;
    r1 = t44;
    r11 = (u32)t35;
    r0 = t46;
    if (t44 <= ((t43 > 0x270f) ? 0x270f : t43)) goto L_273b84;
    if (r0 == 0) goto L_273b78;
    goto L_273b88;
L_273b64:
    r0 = *G<u32>(r4 + 0x14) | 0x480000;
L_273b6c:
    *G<u32>(r4 + 0x14) = r0;
    return r0;
L_273b78:
    r0 = (*G<u32>(r4 + 0x14) & 0xf9ffffff) | 0x80000;
L_273b84:
    *G<u32>(r4 + 0x14) = r0;
L_273b88:
    *G<u32>(fr + 0) = r9;
    t51 = (u32)sub_2FC5B8(0, (*G<u32>(r5) << 4) >> 0x1c, r7, r4, 0.0f, 0.0f, *G<u32>(fr + 0));
    t52 = *G<u32>(r4);
    r0 = t52;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t52 == 0) goto L_273a3c;
    t53 = *G<u32>(r4 + 0x14);
    r0 = t53;
    if ((t53 & 0x80000000) != 0) goto L_273a3c;
    t54 = *G<u8>(r5 + 0x32);
    r0 = t54;
    if (t54 == 0) goto L_273a3c;
    *G<u32>(fr + 0) = r4;
    t55 = *G<u32>(fr + 4);
    t56 = *G<u32>(fr + 8);
    t58 = (u32)sub_2FBCB0(t55, t56, *G<u32>(fr + 0xc), r7, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t58;
}

// 0x273c00: machine-generated draft
// not decompiled yet: sub_271B04, sub_273914, sub_2FCA80, sub_305300, sub_309A20
EXTRA_RESULTS(0x273c00, 2)
GFUNC(0x273c00, u32, sub_273C00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t22{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_273c88{}, cnd_273d7c{};
    const Frame fr(120);   // 120 bytes of locals
    *G<u32>(fr + 72) = r0;
    *G<u32>(fr + 76) = r1;
    *G<u32>(fr + 80) = r2;
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0xe4));
    if (t3 > r1) { *G<u32>(t1 + 0xec) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0xf4) = ((t3 > r1) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0xe0, ((t3 <= r1) ? 0xffffffff : r1));
    *G<u32>(t1 + 0xf0) = t4;
    t7 = (u32)sub_271B04(*G<u32>(fr + 0x48));
    t8 = xr.r1;
    t9 = *G<u32>(fr + 0x50);
    t10 = *G<u32>(fr + 0x50);
    t11 = *G<u32>(fr + 0x48);
    t12 = *G<u8>((t11 + t10) + 0xbdac);
    r0 = t12;
    r4 = 0;
    r1 = t8;
    r2 = 0;
    r14 = 0;
    r11 = t4;
    r3 = 0;
    r10 = ((t9 == 0) ? (u32)(s32)(s8)((t9 == 0) ? (0 - t7) : t9) : t7);
    r8 = t10;
    r9 = t11;
    r5 = 0;
    r7 = (t11 + t10) + 0xbdac;
    r6 = fr + 0x10;
    if ((s32)t12 > (s32)0) {
    L_273c88:
        t13 = (u32)sub_305300(r9, r8, r4);
        t15 = (u32)sub_273914(t13);
        t16 = xr.r1;
        if (r6 != 0) { *G<u32>(r6 + (r4 << 2)) = t15; }
        t17 = *G<u8>(r7);
        cnd_273c88 = (s32)t17 > (s32)(r4 + 1);
        r2 = 0;
        r1 = t16;
        r0 = t17;
        r3 = 0;
        r14 = 0;
        r5 = (((s32)r5 < (s32)t15) ? t15 : r5);
        r4 = r4 + 1;
        if (cnd_273c88) goto L_273c88;
    }
    t18 = *G<u8>(r11 + 0x32);
    *G<u32>(fr + 0xc) = t18;
    r0 = t18;
    r5 = 0;
    r6 = ((t18 == 1) ? 2 : 0);
    r9 = 0;
    r8 = 0xffffffff;
    if (t18 != 1) {
        r6 = ((r0 == 2) ? 1 : r6);
        if (r0 != 2) {
            r6 = ((r0 == 7) ? 0xc : r6);
            if (r0 != 7) {
                r6 = ((r0 == 0xc) ? 7 : r6);
            }
        }
    }
    t19 = *G<u8>(r7);
    r0 = t19;
    r4 = 0;
    if ((s32)t19 > (s32)0) {
    L_273d18:
        t20 = *G<u32>(fr + 0x48);
        t22 = (u32)sub_305300(t20, *G<u32>(fr + 0x50), r4);
        t24 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0) = t22;
        t25 = (u32)sub_2FCA80(t22, t24);
        t26 = xr.r1;
        r0 = t25;
        r1 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t25 == 0) {
            if (r6 == 0) goto L_273d7c;
            t28 = (u32)sub_2FCA80(*G<u32>(fr + 0), r6);
            t29 = xr.r1;
            r0 = t28;
            r1 = t29;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t28 == 0) goto L_273d7c;
        }
        t30 = *G<u32>((fr + 0x10) + (r4 << 2));
        r0 = t30;
        r1 = r5 + 1;
        r9 = (((s32)t30 > (s32)r8) ? (r4 & 0xff) : r9);
        r5 = (r5 + 1) & 0xff;
        r8 = (((s32)t30 > (s32)r8) ? t30 : r8);
    L_273d7c:
        t31 = *G<u8>(r7);
        cnd_273d7c = (s32)t31 > (s32)(r4 + 1);
        r0 = t31;
        r4 = r4 + 1;
        if (cnd_273d7c) goto L_273d18;
        if (r5 != 0) {
            t32 = *G<u32>(r11);
            r1 = t32 << 0x13;
            r0 = 6;
            if (6 != ((t32 << 0x13) >> 0x1c)) goto L_273dd4;
            r0 = (((s32)r10 > (s32)2) ? 1 : 3);
            if ((s32)r10 <= (s32)2) {
                r0 = (((s32)(r10 + 2) >= (s32)0) ? 2 : r0);
            }
            if (r0 <= r5) goto L_273dd4;
        }
    }
    return (xr.r1 = r1, 0xffffffff);
L_273dd4:
    return (xr.r1 = r1, (u32)(s32)(s8)r9);
}

// 0x273de4: machine-generated draft
// not decompiled yet: sub_271B04, sub_273914, sub_2E0C08, sub_305300, sub_309A20, sub_30A1DC
EXTRA_RESULTS(0x273de4, 2)
GFUNC(0x273de4, u32, sub_273DE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t19{}, t2{}, t20{}, t22{}, t24{}, t25{}, t26{}, t27{}, t29{}, t30{}, t31{}, t32{}, t35{}, t36{}, t37{}, t4{}, t41{}, t43{}, t47{}, t5{}, t7{}, t9{};
    float t21{}, t33{}, t34{}, t42{}, t44{};
    bool cnd_273f60{}, cnd_273fcc{}, cnd_2740ec{};
    const Frame fr(192);   // 192 bytes of locals
    *G<u32>(fr + 144) = r0;
    *G<u32>(fr + 148) = r1;
    *G<u32>(fr + 152) = r2;
    t1 = *G<u32>(0x4ec440);
    t2 = *G<u32>(fr + 0x94);
    t4 = *G<u32>(*G<u32>(t1 + 0xe4));
    if (t4 > t2) { *G<u32>(t1 + 0xec) = t2; }
    if (t4 > t2) { *G<u8>(t1 + 0xf4) = ((t4 > t2) ? 1 : t4); }
    t5 = (u32)sub_309A20(t1 + 0xe0, ((t4 <= t2) ? 0xffffffff : t2));
    *G<u32>(t1 + 0xf0) = t5;
    *G<u32>(fr + 0x10) = t5;
    t7 = (u32)sub_271B04(r0);
    t9 = *G<u32>(fr + 0x98);
    t10 = *G<u32>(fr + 0x10);
    t11 = ((t9 == 0) ? (u32)(s32)(s8)((t9 == 0) ? (0 - t7) : t7) : ((t9 == 0) ? (0 - t7) : t7));
    t12 = *G<u32>(t10);
    t13 = *G<u32>(fr + 0x98);
    r10 = r0;
    r1 = t13 + r0;
    r4 = t1 + 0xe0;
    r2 = 6;
    r14 = 0;
    r3 = t12 << 0x13;
    r6 = 0;
    r7 = 0;
    r11 = 0;
    r8 = 0;
    r5 = (t13 + r0) + 0xbdac;
    r0 = t11;
    if (6 == ((t12 << 0x13) >> 0x1c)) {
        r1 = *G<u8>(r5);
        if ((s32)r0 > (s32)2) {
            r0 = (r1 + 7) << 0x18;
            r11 = ((r1 + 7) << 0x18) >> 0x1b;
            goto L_273eb4;
        }
        r11 = ((r1 + 3) << 0x18) >> 0x1a;
        r1 = (r1 + 3) << 0x18;
        goto L_273ebc;
    }
    if ((s32)r0 <= (s32)2) goto L_273ebc;
L_273eb4:
    r0 = 2;
    goto L_273ec4;
L_273ebc:
    r0 = (((s32)(r0 + 2) < (s32)0) ? 0xfffffffe : r0);
L_273ec4:
    t15 = *G<u8>(r5);
    f0 = (float)(s32)r0;
    f2 = -0.20000000298023224f;
    f1 = 3.0f + (float)(s32)r0 * -0.20000000298023224f;
    f18 = 1.0f;
    r4 = 0;
    f17 = (((s32)t15 > (s32)0) ? 0.0f : f17);
    r9 = (((s32)t15 > (s32)0) ? (fr + 0x20) : r9);
    f16 = 1.0f / (3.0f + (float)(s32)r0 * -0.20000000298023224f);
    r0 = t15;
    if ((s32)t15 > (s32)0) {
    L_273ef8:
        t17 = (u32)sub_305300(r10, *G<u32>(fr + 0x98), r4);
        t19 = (u32)(s32)*G<s16>(t17 + 0x5c);
        t20 = (u32)(s32)*G<s16>(t17 + 0x60);
        *G<float>(r9 + (r4 << 2)) = (float)(s32)t19 / (float)(s32)t20;
        if (((float)(s32)t19 / (float)(s32)t20) > f16) { *G<float>(r9 + (r4 << 2)) = f17; }
        t21 = *G<float>(r9 + (r4 << 2));
        r1 = t19;
        r2 = r7 + 1;
        r0 = r9 + (r4 << 2);
        r3 = 0;
        r14 = 0;
        f0 = t21;
        f1 = (float)(s32)t20;
        f2 = (float)(s32)t19;
        r7 = (((s32)t19 <= (s32)0) ? ((r7 + 1) & 0xff) : r7);
        if (t21 != f17) {
            r0 = r6 + 1;
            r8 = r4 & 0xff;
            r6 = (r6 + 1) & 0xff;
        }
        t22 = *G<u8>(r5);
        cnd_273f60 = (s32)t22 > (s32)(r4 + 1);
        r0 = t22;
        r4 = r4 + 1;
        if (cnd_273f60) goto L_273ef8;
        if (r6 != 0) {
            t24 = *G<u32>(*G<u32>(fr + 0x10));
            r0 = 6;
            r1 = t24 << 0x13;
            if (6 != ((t24 << 0x13) >> 0x1c)) goto L_273fb0;
            r0 = r6 + r7;
            if ((r6 + r7) >= r11) goto L_2740fc;
        }
    }
    r0 = 0xffffffff;
L_273fa0:
    return (xr.r1 = r1, r0);
L_273fb0:
    t25 = *G<u8>(r5);
    t26 = *G<u32>(fr + 0x98);
    r0 = t25;
    r11 = t26;
    r6 = 0;
    r7 = fr + 0x40;
    r4 = 0;
    if ((s32)t25 > (s32)0) {
    L_273fcc:
        t27 = (u32)sub_305300(r10, r11, r4);
        t29 = (u32)sub_273914(t27);
        t30 = xr.r1;
        if (r7 != 0) { *G<u32>(r7 + (r4 << 2)) = t29; }
        t31 = *G<u8>(r5);
        cnd_273fcc = (s32)t31 > (s32)(r4 + 1);
        r2 = 0;
        r1 = t30;
        r0 = t31;
        r3 = 0;
        r14 = 0;
        r6 = (((s32)r6 < (s32)t29) ? t29 : r6);
        r4 = r4 + 1;
        if (cnd_273fcc) goto L_273fcc;
    }
    t32 = *G<u8>(r5);
    r0 = t32;
    r4 = 0;
    if ((s32)t32 > (s32)0) {
        f16 = f17;
        f19 = 0.800000011920929f;
        r7 = 0;
        r11 = fr + 0x40;
    L_274028:
        t33 = *G<float>(r9 + (r4 << 2));
        r6 = r9 + (r4 << 2);
        f0 = t33;
        if (t33 != f16) {
            t34 = *G<float>(r10 + 0x3c);
            t35 = (u32)sub_30A1DC();
            *G<float>(t35) = t34;
            *G<u32>(t35 + 4) = 0;
            *G<u32>(fr + 4) = r7;
            *G<u32>(fr + 8) = r7;
            *G<u32>(fr + 0xc) = r7;
            t36 = *G<u32>(fr + 0x98);
            *G<u32>(fr + 0x10) = r7;
            *G<u32>(fr + 0x14) = r7;
            *G<u32>(fr + 0x18) = r7;
            *G<u32>(fr + 0x1c) = r7;
            t37 = (u32)sub_305300(r10, t36, r4);
            t41 = (u32)sub_2E0C08(0, *G<u32>(fr + 0x94), t37, fr + 4);
            t42 = *G<float>(r6);
            t43 = *G<u32>(r11 + (r4 << 2));
            t44 = *G<float>(fr + 4);
            *G<float>(r6) = ((f18 / t42) * (float)(s32)t43) * (float)f2u(t44);
            f20 = t34;
            r0 = t43;
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            f0 = ((f18 / t42) * (float)(s32)t43) * (float)f2u(t44);
            f1 = (float)f2u(t44);
            f2 = f18 / t42;
            if (r4 == 0) {
                *G<float>(fr + 0x20) = *G<float>(fr + 0x20) * f19;
                f0 = *G<float>(r6);
            }
            r8 = ((f0 > f17) ? (r4 & 0xff) : r8);
            f17 = fselect((f0 > f17), f0, f17);
        }
        t47 = *G<u8>(r5);
        cnd_2740ec = (s32)t47 > (s32)(r4 + 1);
        r0 = t47;
        r4 = r4 + 1;
        if (cnd_2740ec) goto L_274028;
    }
L_2740fc:
    r0 = (u32)(s32)(s8)r8;
    goto L_273fa0;
}

// 0x274120: machine-generated draft
// not decompiled yet: sub_271B04, sub_273914, sub_305300, sub_309A20
EXTRA_RESULTS(0x274120, 2)
GFUNC(0x274120, u32, sub_274120, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t20{}, t21{}, t22{}, t24{}, t3{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_2741a4{}, cnd_274234{};
    const Frame fr(88);   // 88 bytes of locals
    *G<u32>(fr + 40) = r0;
    *G<u32>(fr + 44) = r1;
    *G<u32>(fr + 48) = r2;
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0xe4));
    if (t3 > r1) { *G<u32>(t1 + 0xec) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0xf4) = ((t3 > r1) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0xe0, ((t3 <= r1) ? 0xffffffff : r1));
    *G<u32>(t1 + 0xf0) = t4;
    *G<u32>(fr + 0x20) = t4;
    t7 = (u32)sub_271B04(*G<u32>(fr + 0x28));
    t8 = xr.r1;
    t9 = *G<u32>(fr + 0x28);
    t10 = *G<u8>((t9 + r2) + 0xbdac);
    r10 = r2;
    r0 = t10;
    r4 = 0;
    r1 = t8;
    r14 = 0;
    r3 = 0;
    r8 = ((r2 == 0) ? (u32)(s32)(s8)((r2 == 0) ? (0 - t7) : t7) : t7);
    r9 = t9;
    r5 = 0;
    r7 = (t9 + r2) + 0xbdac;
    r6 = fr + 0;
    r2 = 0;
    if ((s32)t10 > (s32)0) {
    L_2741a4:
        t11 = (u32)sub_305300(r9, r10, r4);
        t13 = (u32)sub_273914(t11);
        t14 = xr.r1;
        if (r6 != 0) { *G<u32>(r6 + (r4 << 2)) = t13; }
        t15 = *G<u8>(r7);
        cnd_2741a4 = (s32)t15 > (s32)(r4 + 1);
        r2 = 0;
        r1 = t14;
        r0 = t15;
        r3 = 0;
        r14 = 0;
        r5 = (((s32)r5 < (s32)t13) ? t13 : r5);
        r4 = r4 + 1;
        if (cnd_2741a4) goto L_2741a4;
    }
    t16 = *G<u8>(r7);
    r0 = t16;
    r5 = 0;
    r9 = 0;
    r6 = 0xffffffff;
    r4 = 0;
    r11 = (((s32)t16 > (s32)0) ? (fr + 0) : r11);
    if ((s32)t16 > (s32)0) {
    L_274200:
        t18 = (u32)sub_305300(*G<u32>(fr + 0x28), r10, r4);
        t19 = xr.r1;
        t20 = (u32)(s32)*G<s16>(t18 + 0x5c);
        r0 = t20;
        r2 = 0;
        r1 = t19;
        r3 = 0;
        r14 = 0;
        if ((s32)t20 <= (s32)0) {
            t21 = *G<u32>(r11 + (r4 << 2));
            r0 = t21;
            r1 = r5 + 1;
            r9 = (((s32)r6 < (s32)t21) ? (r4 & 0xff) : r9);
            r5 = (r5 + 1) & 0xff;
            r6 = (((s32)r6 < (s32)t21) ? t21 : r6);
        }
        t22 = *G<u8>(r7);
        cnd_274234 = (s32)t22 > (s32)(r4 + 1);
        r0 = t22;
        r4 = r4 + 1;
        if (cnd_274234) goto L_274200;
        if (r5 != 0) {
            t24 = *G<u32>(*G<u32>(fr + 0x20));
            r0 = 6;
            r1 = t24 << 0x13;
            if (6 != ((t24 << 0x13) >> 0x1c)) goto L_274290;
            r0 = (((s32)r8 > (s32)2) ? 1 : 3);
            if ((s32)r8 <= (s32)2) {
                r0 = (((s32)(r8 + 2) >= (s32)0) ? 2 : r0);
            }
            if (r0 <= r5) goto L_274290;
        }
    }
    return (xr.r1 = r1, 0xffffffff);
L_274290:
    return (xr.r1 = r1, (u32)(s32)(s8)r9);
}

// 0x2742a0: machine-generated draft
GFUNC(0x2742a0, u32, sub_2742A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    if (r1 < 8) {
        if ((s32)r1 >= (s32)0) {
            t1 = *G<u8>(0xbdad + r0);
            r2 = t1;
            if ((s32)t1 > (s32)r1) {
                t2 = *G<u32>(((r0 + 0x20) + (r1 << 2)) + 0xbdc0);
                if (t2 != 0) { t3 = *G<u32>(t2 + 4); }
                r0 = ((t2 != 0) ? t3 : t2);
                if (t2 != 0) goto L_2742e4;
            }
        }
    }
    r0 = 0;
L_2742e4:
    return r0;
}

// 0x2742ec: machine-generated draft
// not decompiled yet: sub_2719E8, sub_309A20
GFUNC(0x2742ec, u32, sub_2742EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t17{}, t18{}, t19{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t31{}, t33{}, t34{}, t36{}, t37{}, t4{}, t6{}, t7{}, t9{};
    bool cnd_27443c{};
    if (r1 == 0) return r0;
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x720));
    if (t3 > r1) { *G<u32>(t1 + 0x728) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0x730) = 1; }
    t4 = (u32)sub_309A20(t1 + 0x71c, ((t3 <= r1) ? 0xffffffff : r1));
    *G<u32>(t1 + 0x72c) = t4;
    t6 = *G<u16>(t4 + 4);
    r8 = r0;
    r9 = 1;
    r10 = 0x4ec440;
    r4 = t1 + 0x71c;
    r1 = t6;
    r2 = 0;
    r14 = 0;
    r6 = t4;
    r0 = t4;
    if (t6 != 0) {
        t7 = *G<u32>(r10);
        t9 = *G<u32>(*G<u32>(t7 + 0x3c));
        if (t9 > r1) { *G<u32>(t7 + 0x44) = r1; }
        if (t9 > r1) { *G<u8>(t7 + 0x4c) = r9; }
        t10 = (u32)sub_309A20(t7 + 0x38, ((t9 <= r1) ? 0xffffffff : r1));
        *G<u32>(t7 + 0x48) = t10;
        t12 = *G<u32>(t10);
        t14 = (u32)sub_2719E8(r8, t12, *G<u32>(t10 + 4), r3);
        t15 = *G<u32>(t10);
        t17 = (u32)sub_2719E8(r8, t15, *G<u32>(t10 + 8), 0);
        r0 = t17;
        r5 = t7 + 0x38;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r4 = t10 + 8;
        r3 = 0;
    }
    t18 = *G<u8>(r6 + 0xe);
    r1 = t18;
    if (t18 != 0) {
        t19 = *G<u32>(r10);
        t21 = *G<u32>(*G<u32>(t19 + 0x73c));
        if (t21 > r1) { *G<u32>(t19 + 0x744) = r1; }
        if (t21 > r1) { *G<u8>(t19 + 0x74c) = r9; }
        t22 = (u32)sub_309A20(t19 + 0x738, ((t21 <= r1) ? 0xffffffff : r1));
        t23 = xr.r1;
        *G<u32>(t19 + 0x748) = t22;
        t24 = *G<u8>(t22 + 6);
        r0 = t24;
        r4 = 0;
        r1 = t23;
        r2 = 0;
        r14 = 0;
        r6 = t22;
        if ((s32)t24 > (s32)0) {
        L_2743e0:
            t25 = *G<u16>(r6 + (r4 << 1));
            r0 = r6 + (r4 << 1);
            r1 = t25;
            if (t25 != 0) {
                t26 = *G<u32>(r10);
                t28 = *G<u32>(*G<u32>(t26 + 0x3c));
                if (t28 > r1) { *G<u32>(t26 + 0x44) = r1; }
                if (t28 > r1) { *G<u8>(t26 + 0x4c) = r9; }
                t29 = (u32)sub_309A20(t26 + 0x38, ((t28 <= r1) ? 0xffffffff : r1));
                *G<u32>(t26 + 0x48) = t29;
                t31 = *G<u32>(t29);
                t33 = (u32)sub_2719E8(r8, t31, *G<u32>(t29 + 4), r3);
                t34 = *G<u32>(t29);
                t36 = (u32)sub_2719E8(r8, t34, *G<u32>(t29 + 8), 0);
                r0 = t36;
                r7 = t26 + 0x38;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r5 = t29 + 8;
                r3 = 0;
            }
            t37 = *G<u8>(r6 + 6);
            cnd_27443c = (s32)t37 > (s32)(r4 + 1);
            r0 = t37;
            r4 = r4 + 1;
            if (cnd_27443c) goto L_2743e0;
        }
    }
    return r0;
}

// 0x274454: machine-generated draft
// not decompiled yet: sub_2742EC, sub_309A20
GFUNC(0x274454, u32, sub_274454, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t13{}, t15{}, t17{}, t3{}, t4{}, t7{}, t9{};
    if (r1 == 0) return r0;
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0xe4));
    if (t3 > r1) { *G<u32>(t1 + 0xec) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0xf4) = ((t3 > r1) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0xe0, ((t3 <= r1) ? 0xffffffff : r1));
    *G<u32>(t1 + 0xf0) = t4;
    t7 = (u32)sub_2742EC(r0, *G<u16>(t4 + 0x1e), 0, r3);
    t9 = (u32)sub_2742EC(r0, *G<u16>(t4 + 0x20), 0, 0);
    t11 = (u32)sub_2742EC(r0, *G<u16>(t4 + 0x22), 0, 0);
    t13 = (u32)sub_2742EC(r0, *G<u16>(t4 + 0x24), 0, 0);
    t15 = (u32)sub_2742EC(r0, *G<u16>(t4 + 0x26), 0, 0);
    t17 = (u32)sub_2742EC(r0, *G<u16>(t4 + 0x28), 0, 0);
    return sub_2742EC(r0, *G<u16>(t4 + 0x2a), 0, 0);
}

// 0x2744f8: machine-generated draft
// not decompiled yet: sub_31E8B4
GFUNC(0x2744f8, u32, sub_2744F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_31E8B4(r0, r1, r2, r3);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t2 = *G<u8>(r0 + 8);
        r0 = ((t2 != 0) ? 0 : ((t2 == 0) ? 1 : t2));
    }
    return r0;
}

// 0x27451c: machine-generated draft
// not decompiled yet: sub_1727A4, sub_2D5110, sub_2E6294
GFUNC(0x27451c, u32, sub_27451C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t3{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        if (r1 != 0) {
            t3 = (u32)sub_1727A4(*G<u32>(r4 + 0x2f0));
            return sub_2E6294(*G<u32>(r4 + 4), 1, t3 & 0xff, 0, 0.0f);
        }
        return sub_2D5110(r0);
    }
    return r0;
}

// 0x274568: machine-generated draft
// not decompiled yet: sub_318A78
GFUNC(0x274568, u32, sub_274568, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 8);
    r3 = t1;
    if (t1 != 0) {
        t2 = (u32)(s32)*G<s8>(r0 + 0xc);
        t3 = *G<u8>(r0 + 0xd);
        r1 = t2;
        r0 = t3;
        if ((s32)t3 > (s32)t2) {
            return sub_318A78(r3, 0, 0, r3, 1.0f, 0.0f, 0, 0, f2, f3);
        }
    }
    return r0;
}

// 0x2745a8: machine-generated draft
// not decompiled yet: sub_1A75FC, sub_27548C, sub_2BCEA4, sub_2F4060, sub_320C24
GFUNC(0x2745a8, u32, sub_2745A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t9{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(fr + 0x28);
    t2 = (u32)sub_2BCEA4(r0, 0, 0, r3, f0, f1, 0, 0, f2);
    *G<u8>(r0 - 0xfffef9ef) = r3;
    *G<u32>(fr + 4) = r1;
    t3 = (u32)sub_320C24(0x30, 0, 0, 0);
    t4 = xr.r1;
    r4 = r0;
    r7 = 0;
    r5 = r2;
    f16 = f0;
    r8 = t1;
    r6 = r3;
    r1 = t4;
    r14 = 0;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    if (t3 != 0) {
        *G<u32>(fr + 0) = r7;
        t5 = (u32)sub_27548C(r0, fr + 4, 1, 0xe6e37a88, 0.0f, 0.0f, *G<u32>(fr + 0));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t5;
        r14 = 0;
    }
    *G<u32>(r4 + 0x10600) = r0;
    if (r5 != 0) { *G<u32>(r0 + 0x28) = r5; }
    t7 = (u32)sub_2F4060(*G<u32>(0x540ce8), 0);
    t9 = (u32)sub_1A75FC(t7, *G<u32>(r4 + 0x10600), r8, r3, f16);
    *G<u32>(r4 + 0x105fc) = r7;
    return t9;
}

// 0x274664: machine-generated draft
// not decompiled yet: sub_2B5A28
GFUNC(0x274664, u32, sub_274664, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_274698{}, cnd_274710{};
    t1 = *G<u8>(r0 + 0x1080a);
    t2 = *G<u8>(r0 + 0xbdac);
    r5 = r0;
    r6 = r0 + 0xbdac;
    r7 = r1;
    r0 = t2;
    if (t1 == 0) goto L_2746c8;
    r4 = 0;
    if ((s32)r0 > (s32)0) {
    L_274698:
        t3 = *G<u32>((r5 + (r4 << 2)) + 0xbdc0);
        if (t3 != 0) { t4 = (u32)sub_2B5A28(t3, ((t3 != 0) ? r7 : r1)); }
        t5 = *G<u8>(r6);
        cnd_274698 = (s32)t5 > (s32)(r4 + 1);
        r0 = t5;
        r1 = ((t3 != 0) ? r7 : r1);
        r4 = r4 + 1;
        if (cnd_274698) goto L_274698;
    }
L_2746c4:
    return r0;
L_2746c8:
    r4 = 0;
    if ((s32)r0 <= (s32)0) goto L_2746c4;
L_2746d4:
    t6 = *G<u32>((r5 + (r4 << 2)) + 0xbdc0);
    r0 = t6;
    if (t6 != 0) {
        t7 = *G<u8>(r0 + 0x1ad);
        r1 = t7;
        if (t7 == 0) {
            t9 = (u32)(s32)*G<s16>(*G<u32>(r0 + 0x2f0) + 0x5c);
            r1 = t9;
            if ((s32)t9 <= (s32)0) goto L_274710;
        }
        t10 = (u32)sub_2B5A28(r0, r7);
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r0 = t10;
    }
L_274710:
    t11 = *G<u8>(r6);
    cnd_274710 = (s32)t11 > (s32)(r4 + 1);
    r0 = t11;
    r4 = r4 + 1;
    if (cnd_274710) goto L_2746d4;
    return r0;
}

// 0x274724: machine-generated draft
// not decompiled yet: sub_1B74C0, sub_271028, sub_275E80, sub_2760D0, sub_2763C0, sub_2C83D4, sub_2E03E8, sub_2E0A18
GFUNC(0x274724, u32, sub_274724, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_274748{}, cnd_2747c4{}, cnd_274824{};
    t1 = *G<u8>(r0 + 0xbdad);
    r6 = r0 + 0xbdad;
    r7 = r0;
    r5 = r1;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_274748:
        t2 = (u32)sub_2E0A18(r7, r4);
        t3 = (u32)sub_275E80(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
        t4 = (u32)sub_2763C0(t2, 0);
        t5 = (u32)sub_271028(t2, r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t6 = *G<u8>(r6);
        cnd_274748 = (s32)t6 > (s32)(r4 + 1);
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r14 = 0;
        r8 = t2;
        r3 = 0;
        r4 = r4 + 1;
        if (cnd_274748) goto L_274748;
    }
    t7 = *G<u8>(0x10613 + r7);
    r0 = t7;
    if (t7 != 0) {
        *G<u8>(r7 + 0x10613) = 0;
        t8 = (u32)sub_2760D0(r7, 0, 0, r3);
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = *G<u8>(r7 + 0xbdac);
    r5 = r7 + 0xbdac;
    r4 = 0;
    r0 = t9;
    if ((s32)t9 > (s32)0) {
    L_2747c4:
        t10 = (u32)sub_2E03E8(r7, r4);
        t11 = (u32)sub_275E80(t10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
        t12 = (u32)sub_2763C0(t10, 1);
        t13 = (u32)sub_271028(t10, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t14 = *G<u8>(r5);
        cnd_2747c4 = (s32)t14 > (s32)(r4 + 1);
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r14 = 0;
        r6 = t10;
        r3 = 0;
        r4 = r4 + 1;
        if (cnd_2747c4) goto L_2747c4;
    }
    t15 = *G<u8>(0x1080a + r7);
    r0 = t15;
    if (t15 == 0) {
        t16 = *G<u8>(r5);
        r0 = t16;
        r4 = 0;
        if ((s32)t16 > (s32)0) {
        L_274824:
            t17 = (u32)sub_2E03E8(r7, r4);
            if (t17 != 0) { t18 = (u32)sub_1B74C0(t17, 0, 0, 0, f0, 0.0f, 0, 0, f2); }
            t19 = *G<u8>(r5);
            cnd_274824 = (s32)t19 > (s32)(r4 + 1);
            r1 = r4;
            r0 = t19;
            r2 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_274824) goto L_274824;
        }
    }
    return sub_2C83D4(r7);
}

// 0x274860: machine-generated draft
GFUNC(0x274860, u32, sub_274860, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t6{};
    const Frame fr(16, 8);   // 8 bytes of locals, 2 stack arguments
    *G<u32>(fr + 8) = a4;
    *G<u32>(fr + 12) = a5;
    t1 = *G<u32>(r0 + 0x70);
    t2 = *G<u32>(fr + 0xc);
    t3 = *G<u32>(fr + 8);
    r5 = t1;
    r4 = t2;
    r12 = t3;
    r0 = 0;
    if (t1 != 0) {
        if (r1 < 4) goto L_2748ac;
        *G<u16>(r2) = r0;
        *G<u16>(r3) = r0;
        *G<u16>(r12) = r0;
        goto L_2748cc;
    }
    *G<u16>(r2) = r0;
    *G<u16>(r3) = r0;
    *G<u16>(r12) = r0;
    *G<u16>(r4) = r0;
    return r0;
L_2748ac:
    *G<u16>(r2) = *G<u16>(r5 + (r1 << 1));
    *G<u16>(r3) = *G<u16>((r5 + (r1 << 1)) + 8);
    t6 = *G<u16>((r5 + (r1 << 1)) + 0x10);
    *G<u16>(r12) = t6;
    r0 = *G<u16>((r5 + (r1 << 1)) + 0x18);
    r1 = t6;
L_2748cc:
    *G<u16>(r4) = r0;
    return r0;
}

// 0x2748d8: machine-generated draft
// not decompiled yet: sub_169FD0, sub_2710D0, sub_273964, sub_2755B8, sub_2E0C08, sub_2F613C, sub_2FB280, sub_2FBCB0, sub_2FC5B8, sub_2FC8B8, sub_2FCA80, sub_2FCB58, sub_304BD8, sub_305300, sub_305370, sub_309A20, sub_31F1A0, sub_322234
EXTRA_RESULTS(0x2748d8, 2)

// 0x2752d8: machine-generated draft
// not decompiled yet: sub_2BE048, sub_2BE880
GFUNC(0x2752d8, u32, sub_2752D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 t2{}, t4{};
    *G<u32>(r0 + 0x28) = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    *G<u32>(r0 + 0x2c) = t2;
    *G<u32>(r0 + 0x30) = *G<u32>(r1 + 8);
    *G<float>(r0 + 0x18) = f0;
    *G<float>(r0 + 0x14) = 0.0f;
    *G<u8>(r0 + 0x1e) = r2;
    *G<u8>(r0 + 0x1f) = 0;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    t4 = (u32)sub_2BE880(r0, 0, 0, t2, f0, f1, 0, 0, f2);
    *G<u8>(r0 + 0x1d) = 1;
    return sub_2BE048(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f);
}

// 0x275348: machine-generated draft
// not decompiled yet: sub_2F4290, sub_2FF170
GFUNC(0x275348, u32, sub_275348, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t12{}, t13{}, t15{}, t16{}, t17{}, t19{}, t3{}, t4{}, t6{}, t8{}, t9{};
    u64 t11{};
    float t10{}, t5{};
    bool cnd_275380{}, cnd_2753b4{}, cnd_275424{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    *G<u32>(fr + 32) = r3;
    r4 = 0;
    r6 = r0;
    r5 = r1;
    r7 = r2;
    r8 = 0;
    r9 = 0x540898;
L_275368:
    t1 = *G<u32>(r6 + (r4 << 2));
    r1 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_2FF170(*G<u32>(r9), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t4 = xr.r1;
        t5 = xr.s1;
        *G<u32>(r6 + (r4 << 2)) = r8;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t5;
    }
    cnd_275380 = (s32)(r4 + 1) < (s32)4;
    r4 = r4 + 1;
    if (cnd_275380) goto L_275368;
    t6 = *G<u32>(r6 + 0x10);
    r1 = t6;
    if (t6 != 0) {
        t8 = (u32)sub_2FF170(*G<u32>(r9), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t9 = xr.r1;
        t10 = xr.s1;
        *G<u32>(r6 + 0x10) = r8;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t10;
    }
    *G<u8>(r6 + 0x1c) = r8;
    r11 = 0xcccccccd;
    r4 = 0;
    r10 = 2;
L_2753b4:
    t11 = (u64)r11 * (u64)r5;
    t12 = r5 + (((0 - ((u32)(t11 >> 32) >> 3)) + ((0 - ((u32)(t11 >> 32) >> 3)) << 2)) << 1);
    t13 = *G<u32>(((r7 == 0) ? 0x48f450 : ((r7 != 0) ? 0x48f478 : (r5 * 0xcccd))) + ((t12 & 0xff) << 2));
    *G<u32>(fr + 4) = r10;
    *G<u32>(fr + 8) = r8;
    *G<u32>(fr + 0xc) = r10;
    *G<u32>(fr + 0x10) = r8;
    *G<u32>(fr + 0) = r8;
    t15 = (u32)sub_2F4290(*G<u32>(r9), 0, 0x4bdfd901, t13, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r6 + (r4 << 2)) = t15;
    t16 = *G<u8>(r6 + 0x1c);
    *G<u8>(r6 + 0x1c) = t16 + 1;
    cnd_2753b4 = ((r5 * 0xcccd) >> 0x13) == 0;
    r1 = 0;
    r0 = t16 + 1;
    r2 = 0;
    r5 = (r5 * 0xcccd) >> 0x13;
    r3 = 0;
    r14 = 0;
    if (!(cnd_2753b4)) {
        cnd_275424 = (s32)(r4 + 1) < (s32)4;
        r4 = r4 + 1;
        if (cnd_275424) goto L_2753b4;
    }
    t17 = *G<u32>(fr + 0x20);
    r0 = t17;
    if (t17 != 0) {
        *G<u32>(fr + 4) = r10;
        *G<u32>(fr + 8) = r8;
        *G<u32>(fr + 0xc) = r10;
        *G<u32>(fr + 0x10) = r8;
        *G<u32>(fr + 0) = r8;
        t19 = (u32)sub_2F4290(*G<u32>(r9), 0, 0x4bdfd901, 0x98275800, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(r6 + 0x10) = t19;
        r0 = t19;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x27548c: machine-generated draft
// not decompiled yet: sub_2F4290, sub_318A78, sub_31F940, sub_3216CC
GFUNC(0x27548c, u32, sub_27548C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t2{}, t4{}, t6{}, t7{}, t8{};
    float t16{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(fr + 0x30);
    *G<u32>(r0 + 4) = 6;
    *G<u32>(r0) = 0x4ccbc4;
    *G<u32>(r0 + 8) = 0;
    *G<u8>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0xd) = r2 & 0xff;
    *G<u8>(r0 + 0xe) = 0;
    *G<u8>(r0 + 0xf) = 0;
    *G<u32>(r0 + 0x10) = r3;
    *G<u32>(r0 + 0x14) = 0;
    *G<u8>(r0 + 0x18) = 0;
    *G<u8>(r0 + 0x19) = 0xff;
    *G<u8>(r0 + 0x1a) = 0;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<u32>(r0 + 0x28) = 0;
    *G<float>(r0 + 0x2c) = 0.0f;
    r4 = r0;
    r7 = 0;
    r14 = r0 + 0x10;
    r5 = t1;
    r12 = 0xff;
    f16 = 0.0f;
    r6 = r1;
    r0 = r2 & 0xff;
    if ((r2 & 0xff) != 0) {
        t2 = (u32)sub_31F940(r0 << 2, 0, 0, r3);
        *G<u32>(r4 + 0x14) = t2;
        t4 = (u32)sub_3216CC(t2, r6, *G<u8>(r4 + 0xd) << 2, 0);
        *G<u32>(fr + 4) = 2;
        *G<u32>(fr + 8) = r7;
        *G<u32>(fr + 0xc) = r7;
        *G<u32>(fr + 0x10) = r7;
        *G<u32>(fr + 0) = r7;
        t6 = *G<u32>(r4 + 0x14);
        t7 = *G<u32>(r4 + 0x10);
        t8 = *G<u32>(t6);
        t10 = (u32)sub_2F4290(*G<u32>(0x540898), 0, t7, t8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(r4 + 8) = t10;
        if (t10 == 0) { *G<u8>(r4 + 0xd) = r7; }
        r0 = ((t10 == 0) ? r4 : t10);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 == 0) goto L_27559c;
        t11 = *G<u32>(r0 + 0x10);
        t12 = *G<u32>(t11 + 0x10);
        *G<u32>(t11 + 0x10) = t12 & 0xfffffff8;
        r0 = t11;
        r1 = t12 & 0xfffffff8;
        if (r5 != 0) {
            t14 = (u32)sub_318A78(*G<u32>(r4 + 8), 0, 0, r3, 1.0f, f16, 0, 0, f2, f3);
            t15 = xr.r1;
            t16 = xr.s1;
            f1 = t16;
            r2 = 0;
            r0 = t14;
            r1 = t15;
            r3 = 0;
            r14 = 0;
        }
    }
    r0 = r4;
L_27559c:
    return r0;
}

// 0x2755b8: machine-generated draft
// not decompiled yet: sub_16A784, sub_2FBC90, sub_2FBCB0, sub_2FC5B8, sub_2FCA80, sub_309A20
GFUNC(0x2755b8, u32, sub_2755B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t39{}, t4{}, t40{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t6{}, t7{}, t9{};
    bool cnd_2756b0{}, cnd_275710{}, cnd_275750{};
    u32 fl_2757b0a{}, fl_2757b0b{};
    const Frame fr(60, 4);   // 56 bytes of locals, 1 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 12) = r2;
    *G<u32>(fr + 16) = r3;
    t1 = *G<u32>(fr + 0x38);
    t2 = *G<u32>(0x4e6768);
    if (t2 != 0) { t3 = (u32)(s32)*G<s16>(r3 + 0x5c); }
    r7 = r1;
    r9 = r3;
    r0 = ((t2 != 0) ? t3 : t2);
    r4 = t1;
    if (((t2 != 0) ? ((s32)((t2 != 0) ? t3 : t2) <= (s32)0) : ((s32)t2 <= (s32)0))) goto L_27587c;
    t4 = *G<u32>(0x4ec440);
    t6 = *G<u32>(*G<u32>(t4 + 0xe4));
    if (t6 > r1) { *G<u32>(t4 + 0xec) = r1; }
    if (t6 > r1) { *G<u8>(t4 + 0xf4) = 1; }
    t7 = (u32)sub_309A20(t4 + 0xe0, ((t6 <= r1) ? 0xffffffff : r1));
    *G<u32>(t4 + 0xf0) = t7;
    t9 = *G<u32>(t7);
    t10 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = (t10 & 0xfffff9ff) | (0x600 & (t9 << 8));
    t12 = (0x7800 & (*G<u32>(t7) << 8)) | (((t10 & 0xfffff9ff) | (0x600 & (t9 << 8))) & 0xffff87ff);
    *G<u32>(r4 + 0x14) = t12;
    t14 = (u32)sub_2FBC90(*G<u32>(fr + 0xc), 0x13);
    *G<u32>(r4 + 0x14) = (t14 & 7) | (*G<u32>(r4 + 0x14) & 0xfffffff8);
    t16 = *G<u32>(fr + 4);
    t17 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0) = r4;
    t18 = (u32)sub_16A784(t16, r7, t17, r9, f0, 0.0f, *G<u32>(fr + 0));
    t19 = *G<u32>(r4 + 0x14);
    r11 = 0x4ec440;
    r8 = 1;
    r0 = t19;
    r5 = t4 + 0xe0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r6 = t7;
    r3 = 0;
    if ((t19 & 7) == 0) goto L_2757e4;
    t20 = *G<u32>(r4);
    *G<u16>(r4 + 8) = t20;
    r1 = t20;
    if ((r0 & 0x2000000) != 0) {
        *G<u32>(r4 + 0x14) = (r0 & 0xfffffe07) | 8;
        r0 = (r0 & 0xfffffe07) | 8;
    }
    *G<u32>(r4 + 0x14) = r0 & 0xfdffffff;
    *G<u32>(r4) = 0;
    cnd_2756b0 = (s32)((r0 & 0xfdffffff) & 7) < (s32)1;
    r0 = (r0 & 0xfdffffff) & 7;
    r10 = 0;
    r5 = 1;
    if (!(cnd_2756b0)) {
    L_2756d0:
        t21 = *G<u32>(fr + 4);
        t22 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0) = r4;
        t23 = (u32)sub_16A784(t21, r7, t22, r9, f0, 0.0f, *G<u32>(fr + 0));
        *G<u16>((r4 + (r5 << 1)) + 8) = *G<u32>(r4);
        t25 = *G<u32>(r4 + 0x14);
        r0 = t25;
        r2 = 0;
        r3 = 0;
        r1 = r4 + (r5 << 1);
        r14 = 0;
        if ((t25 & 0x2000000) != 0) {
            *G<u32>(r4 + 0x14) = r0 | ((lslr(r8, r5) & 0x3f) << 3);
            r1 = lslr(r8, r5) & 0x3f;
            r0 = r0 | ((lslr(r8, r5) & 0x3f) << 3);
        }
        *G<u32>(r4 + 0x14) = r0 & 0xfdffffff;
        *G<u32>(r4) = r10;
        cnd_275710 = (s32)((r0 & 0xfdffffff) & 7) >= (s32)(r5 + 1);
        r5 = r5 + 1;
        r1 = (r0 & 0xfdffffff) & 7;
        r0 = r0 & 0xfdffffff;
        if (cnd_275710) goto L_2756d0;
    }
    t26 = *G<u32>(r4 + 0x14);
    if ((r8 & ~t26) == 1) { t27 = *G<u16>(r4 + 8); }
    if ((r8 & ~t26) == 1) { *G<u32>(r4) = (((r8 & ~t26) == 1) ? t27 : r1); }
    r3 = t26;
    r0 = r8 & ~t26;
    r1 = t26 & 7;
    r2 = (t26 & 7) + 1;
    if ((s32)((t26 & 7) + 1) > (s32)(r8 & ~t26)) {
    L_275750:
        t28 = *G<u32>(r4);
        t29 = *G<u16>((r4 + (r0 << 1)) + 8);
        *G<u32>(r4) = t28 + t29;
        t30 = *G<u16>((r4 + (r0 << 1)) + 0xa);
        *G<u32>(r4) = (t28 + t29) + t30;
        cnd_275750 = (s32)r2 > (s32)(r0 + 2);
        r12 = t30;
        r1 = (t28 + t29) + t30;
        r5 = t29;
        r0 = r0 + 2;
        if (cnd_275750) goto L_275750;
    }
    t31 = *G<u32>(r4);
    *G<u32>(r4) = ((t31 > 0x270f) ? 0x270f : t31);
    t32 = (u32)(s32)*G<s16>(r9 + 0x5c);
    r1 = t32;
    r0 = ((t31 > 0x270f) ? 0x270f : t31);
    if (t32 <= ((t31 > 0x270f) ? 0x270f : t31)) {
        *G<u32>(r4 + 0x14) = r3 | 0x80000000;
        r1 = r3 | 0x80000000;
        if (r0 != 0) goto L_2757b8;
        goto L_2757c4;
    }
    fl_2757b0a = r0;
    fl_2757b0b = 0;
    if (r0 == 0) goto L_275884;
L_2757b8:
    t33 = *G<u32>(r4 + 0x14);
    r0 = t33 & 0xfff3ffff;
L_2757c0:
    *G<u32>(r4 + 0x14) = r0;
L_2757c4:
    t34 = *G<u32>(r6);
    *G<u32>(fr + 0) = r10;
    t36 = (u32)sub_2FC5B8(0, (t34 << 4) >> 0x1c, r9, r4, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t36;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_2757e4:
    t37 = *G<u8>(r6 + 0x32);
    t39 = (u32)sub_2FCA80(*G<u32>(fr + 0xc), 0x30);
    t40 = xr.r1;
    r5 = t37;
    r0 = t39;
    r1 = t40;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t39 != 0) {
        t42 = (u32)sub_2FBC90(*G<u32>(fr + 0xc), 0x30);
        t43 = *G<u32>(r11);
        t45 = *G<u32>(*G<u32>(t43 + 0xe4));
        if (t45 > (u32)(u16)t42) { *G<u32>(t43 + 0xec) = (u32)(u16)t42; }
        if (t45 > (u32)(u16)t42) { *G<u8>(t43 + 0xf4) = r8; }
        t46 = (u32)sub_309A20(t43 + 0xe0, ((t45 <= (u32)(u16)t42) ? 0xffffffff : (u32)(u16)t42));
        t47 = xr.r1;
        *G<u32>(t43 + 0xf0) = t46;
        t48 = *G<u8>(t46 + 0x32);
        r0 = t46;
        r1 = t47;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = (u32)(u16)t42;
        r5 = t48;
    }
    t49 = *G<u32>(r4);
    r0 = t49;
    if (t49 != 0) {
        t50 = *G<u32>(r4 + 0x14);
        r0 = t50;
        if ((t50 & 0x80000000) == 0) {
            if (r5 != 0) {
                t51 = *G<u32>(fr + 4);
                t52 = *G<u32>(fr + 0xc);
                *G<u32>(fr + 0) = r4;
                t53 = (u32)sub_2FBCB0(t51, r7, t52, r9, 0.0f, 0.0f, *G<u32>(fr + 0));
                r0 = t53;
                r2 = 0;
                r3 = 0;
                r1 = 0;
                r14 = 0;
            }
        }
    }
L_27587c:
    return r0;
L_275884:
    r0 = (r3 & 0xf9ffffff) | 0x80000;
    goto L_2757c0;
}

// 0x27589c: machine-generated draft
GFUNC(0x27589c, u32, sub_27589C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    if (r1 < 8) {
        *G<u16>((r0 + (r1 << 1)) + 0xe) = ((r2 >= 0x2a0) ? 0 : r2);
        r0 = r0 + (r1 << 1);
        r2 = ((r2 >= 0x2a0) ? 0 : r2);
    }
    return r0;
}

// 0x2758b8: machine-generated draft
// not decompiled yet: sub_2F613C
GFUNC(0x2758b8, u32, sub_2758B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    if (r1 < 8) {
        if ((s32)r1 >= (s32)0) {
            t1 = *G<u8>(0xbdac + r0);
            r2 = t1;
            if ((s32)t1 > (s32)r1) {
                t2 = *G<u32>((r0 + (r1 << 2)) + 0xbdc0);
                if (t2 != 0) { t3 = *G<u32>(t2 + 0x2f0); }
                r0 = ((t2 != 0) ? t3 : t2);
                if (t2 != 0) goto L_275910;
            }
        }
    }
    t4 = *G<u8>(0x5b244c);
    if (t4 != 0) { t5 = (u32)sub_2F613C(((t4 != 0) ? 0x5b2440 : t4)); }
    if (t4 != 0) { t6 = xr.r1; }
    r4 = 0x5b2440;
    r0 = 0x5b2440;
    r1 = ((t4 != 0) ? t6 : r1);
L_275910:
    return r0;
}

// 0x27591c: machine-generated draft
// not decompiled yet: sub_2744F8, sub_2D25E4, sub_31ADF4
GFUNC(0x27591c, u32, sub_27591C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t11{}, t13{}, t15{}, t17{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    t1 = *G<u8>(r0 + 0x15454);
    r5 = r0 + 0x15400;
    r6 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r6 + 0x1544c);
        t3 = *G<u32>(r6 + 0x15448);
        r7 = r6 + 0x1544c;
        r4 = r6 + 0x15448;
        r0 = t2;
        r1 = t3;
        r8 = ((t2 != t3) ? 0x540c78 : r8);
        r9 = ((t2 != t3) ? 0 : r9);
        if (t2 != t3) {
        L_27595c:
            t4 = *G<u16>(r5 + 0x56);
            *G<u16>(r5 + 0x56) = (u32)(u16)(t4 + 1);
            r0 = (u32)(u16)(t4 + 1);
            if ((u32)(u16)(t4 + 1) <= 0x3c) {
                t5 = *G<u32>(r4);
                t6 = *G<u32>(0x12e2c + (r6 + (t5 << 2)));
                r0 = r6 + (t5 << 2);
                r1 = t6;
                if (t6 != 0) {
                    t7 = *G<u32>(r0 + 0x10814);
                    t9 = (u32)sub_2744F8(*G<u32>(r8), t7, r2, r3);
                    r0 = t9;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t9 == 0) {
                        t11 = *G<u32>((r6 + (*G<u32>(r4) << 2)) + 0x10814);
                        t13 = (u32)sub_2D25E4(*G<u32>(r8), t11, r2, r3);
                        r0 = t13;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    t15 = *G<u32>((r6 + (*G<u32>(r4) << 2)) + 0x10814);
                    t17 = (u32)sub_31ADF4(*G<u32>(r8), t15, r2, r3);
                    r0 = t17;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            *G<u32>(r4) = *G<u32>(r4) + 1;
            *G<u16>(r5 + 0x56) = r9;
            t19 = *G<u32>(r7);
            t20 = *G<u32>(r4);
            r0 = t19;
            r1 = t20;
            if (t19 != t20) goto L_27595c;
        }
    }
    return r0;
}

// 0x275a10: machine-generated draft
// not decompiled yet: sub_23D52C, sub_2B5F7C, sub_2C8500, sub_2C8694, sub_2FDFAC, sub_304050, sub_30985C
GFUNC(0x275a10, u32, sub_275A10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t46{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_275a54{}, cnd_275a7c{}, cnd_275c14{}, cnd_275cb0{};
    u32 fl_275abca{}, fl_275abcb{};
    const Frame fr(128);   // 128 bytes of locals
    r8 = r0;
    r2 = 0;
    r0 = 0;
L_275a24:
    t1 = *G<u16>((r8 + (r2 << 4)) + 0x3b4c);
    t2 = *G<u16>((r8 + (r2 << 4)) + 0x3b4e);
    t3 = ((t1 != 0) ? (((t1 != 0) ? (r0 + 1) : r0) & 0xff) : ((t1 != 0) ? (r0 + 1) : r0));
    r4 = 3;
    r5 = r8 + (r2 << 4);
    r1 = (r8 + (r2 << 4)) + 0x3b4c;
    r3 = 0;
    r12 = t2;
    r0 = t3;
L_275a54:
    t4 = *G<u16>(r1 + 4);
    t5 = ((r12 != 0) ? (((r12 != 0) ? (r0 + 1) : r0) & 0xff) : ((r12 != 0) ? (r0 + 1) : r0));
    t6 = *G<u16>(r1 + 6);
    t7 = ((t4 != 0) ? (((t4 != 0) ? (r3 + 1) : r3) & 0xff) : ((t4 != 0) ? (r3 + 1) : r3));
    cnd_275a54 = r4 != 1;
    r12 = t6;
    r1 = r1 + 4;
    r0 = t5;
    r3 = t7;
    r4 = r4 - 1;
    if (cnd_275a54) goto L_275a54;
    t8 = *G<u16>(0x3b5a + r5);
    t9 = ((t8 != 0) ? (((t8 != 0) ? (((r0 + r3) & 0xff) + 1) : ((r0 + r3) & 0xff)) & 0xff) : ((t8 != 0) ? (((r0 + r3) & 0xff) + 1) : ((r0 + r3) & 0xff)));
    cnd_275a7c = (s32)(r2 + 1) < (s32)3;
    r1 = t8;
    r0 = t9;
    r2 = r2 + 1;
    if (cnd_275a7c) goto L_275a24;
    if (r0 != 0) {
        t10 = *G<u32>(0x3b14 + r8);
        r0 = t10;
        if (t10 != 0) {
            t11 = (u32)sub_2C8694(r8, 1);
            fl_275abca = t11;
            fl_275abcb = 0;
            r1 = 0;
            r0 = t11;
            r2 = 0;
            r14 = 0;
            if (t11 == 0) {
                t12 = *G<u8>(r8 + 0x43);
                *G<float>(r8 + 0x18) = 0.4000000059604645f + (float)t12 * 0.10000000149011612f;
                t13 = (u32)sub_2B5F7C(r8, 1, 2, 0, 0.4000000059604645f + (float)t12 * 0.10000000149011612f, (float)t12, 0, 0, 0.10000000149011612f);
                r0 = t13;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        *G<u32>(fr + 0x50) = r8 + 0x10800;
        r11 = 0x530640;
        r7 = 0;
        r0 = r8 + 0x10800;
        r9 = r8 + 0x3b18;
        r10 = 0;
    L_275b1c:
        *G<u32>(fr + 0x48) = r7;
        *G<u8>(fr + 0x4c) = r10;
        r4 = 0;
        r6 = r8 + (r7 << 4);
    L_275b2c:
        t14 = *G<u16>((r6 + (r4 << 1)) + 0x3b4c);
        r0 = t14;
        r5 = (r6 + (r4 << 1)) + 0x3b00;
        if (t14 != 0) {
            t15 = *G<u8>(fr + 0x4c);
            r0 = t15;
            if (t15 == 8) goto L_275c2c;
            *G<u32>(fr + 0x54) = r10;
            t17 = *G<u16>(r5 + 0x4c);
            t19 = (u32)sub_2FDFAC(0, *G<u16>(r5 + 0x1c), t17, fr + 0x54);
            t20 = xr.r1;
            t21 = *G<u32>(fr + 0x54);
            r0 = t21;
            r2 = 0;
            r1 = t20;
            r3 = 0;
            r14 = 0;
            if ((s32)t21 > (s32)0) {
                *G<u32>(fr + 0) = r10;
                *G<u32>(fr + 4) = r10;
                t23 = (u32)sub_2C8500(r8, 0x1831, *G<u16>(r5 + 0x1c), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                t25 = *G<u32>(r9);
                t26 = *G<u32>(fr + 0x54);
                *G<u32>(r9) = t25 + t26;
                r2 = 0;
                r1 = t26;
                r3 = 0;
                r0 = t25 + t26;
                r14 = 0;
            } else {
                t27 = *G<u16>(r5 + 0x4c);
                *G<u32>(fr + 0) = r10;
                *G<u32>(fr + 4) = r10;
                t28 = *G<u16>(r5 + 0x1c);
                r3 = t27;
                r2 = t28;
                if (t27 > 1) {
                    t29 = (u32)sub_2C8500(r8, 0x1832, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                    t30 = xr.r1;
                    r1 = t30;
                    r0 = t29;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                } else {
                    t31 = (u32)sub_2C8500(r8, 0x1831, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                    t32 = xr.r1;
                    r1 = t32;
                    r0 = t31;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            t33 = *G<u8>(fr + 0x4c);
            t34 = *G<u16>(r5 + 0x1c);
            t35 = *G<u16>(r5 + 0x4c);
            r2 = t33;
            r1 = t34;
            r3 = t35;
            if (t33 < 8) {
                *G<u32>((fr + 8) + (r2 << 2)) = r1;
                t36 = *G<u8>(fr + 0x4c);
                *G<u32>(((fr + 8) + (t36 << 2)) + 0x20) = r3;
                t37 = *G<u8>(fr + 0x4c);
                *G<u8>(fr + 0x4c) = t37 + 1;
                r0 = t37 + 1;
                r1 = t36;
            }
        }
        cnd_275c14 = (r4 + 1) < 8;
        r4 = r4 + 1;
        if (cnd_275c14) goto L_275b2c;
        t38 = *G<u8>(fr + 0x4c);
        r0 = t38;
        if (t38 == 0) goto L_275cb0;
    L_275c2c:
        if (r7 != 0) {
            if (r7 == 1) goto L_275c58;
            if (r7 != 2) goto L_275c74;
            goto L_275c68;
        }
        t39 = *G<u32>(fr + 0x50);
        *G<u16>(t39) = 0x30;
        r1 = t39;
        r0 = 0x30;
        goto L_275c74;
    L_275c58:
        t40 = *G<u32>(fr + 0x50);
        *G<u16>(t40) = 0x2f;
        r1 = t40;
        r0 = 0x2f;
        goto L_275c74;
    L_275c68:
        t41 = *G<u32>(fr + 0x50);
        *G<u16>(t41) = 0x2c;
        r1 = t41;
        r0 = 0x2c;
    L_275c74:
        *G<u32>(fr + 0) = r10;
        *G<u32>(fr + 4) = r10;
        t43 = (u32)sub_30985C(*G<u32>(0x540a10), 0x33, 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t44 = (u32)sub_23D52C(t43, fr + 8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t46 = (u32)sub_304050(*G<u32>(0x540a10), t43, 1, 0, 0.0f, 0.0f);
        r5 = 0x540a10;
        r3 = 0;
        r0 = t46;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r4 = t43;
    L_275cb0:
        cnd_275cb0 = (s32)(r7 + 1) < (s32)3;
        r7 = r7 + 1;
        if (cnd_275cb0) goto L_275b1c;
    }
    return 1;
}

// 0x275ce8: machine-generated draft
// not decompiled yet: sub_2E0E18
GFUNC(0x275ce8, u32, sub_275CE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_275d0c{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x275d54);
    *G<u32>(fr + 0) = t1;
    r4 = 0;
    r6 = r0;
    r7 = r1;
    r8 = 0;
    r9 = fr + 0;
    r0 = t1;
L_275d0c:
    t2 = *G<u8>(r9 + r4);
    t3 = (u32)sub_2E0E18((r6 + ((t2 + (t2 << 3)) << 3)) + 0xc, 0, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    *G<u16>((r6 + (t2 << 1)) + 0x174) = r8;
    cnd_275d0c = (r4 + 1) < 4;
    r5 = t2;
    r0 = (r6 + (t2 << 1)) + 0x100;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_275d0c) goto L_275d0c;
    if (r7 != 0) {
        t4 = (u32)sub_2E0E18(r6 + 0x12c, 0, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, f3);
        *G<u16>(0x17c + r6) = r8;
        r0 = 0x17c;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x275d58: machine-generated draft
// not decompiled yet: sub_274568, sub_2745A8, sub_274724, sub_27607C, sub_2BD404, sub_2BD770, sub_2BDDFC, sub_30454C, sub_3C2164
GFUNC(0x275d58, u32, sub_275D58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    r4 = r0;
    if (r1 != 4) {
        t1 = *G<u8>(0xbdad + r4);
        r0 = t1;
        r1 = ((t1 >= 7) ? 0x77e01400 : 0xb7e5a400);
        if (t1 < 7) {
            r1 = ((r0 >= 4) ? 0xc83bb000 : r1);
        }
        *G<u32>(fr + 0) = 0;
        t2 = (u32)sub_2745A8(r4, r1, 0, 1, f0, f1, *G<u32>(fr + 0), 0, f2);
        t3 = *G<u32>(0x4e676c);
        t4 = *G<u32>(r4 + 0x10600);
        t5 = *G<u32>(t3 + 0x80);
        *G<float>(t4 + 0x1c) = 0.0f;
        *G<float>(t4 + 0x20) = 0.0f;
        *G<u32>(t4 + 0x24) = t5;
        t7 = (u32)sub_3C2164(*G<u32>(r4 + 0x10600), 1, 1);
        t8 = *G<u32>(r4 + 0x10600);
        if (t8 != 0) { t9 = (u32)sub_274568(t8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        t10 = (u32)sub_27607C(r4, 1);
        t11 = (u32)sub_2BD404(r4, 0, 1);
        t12 = (u32)sub_274724(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t13 = *G<u8>(0x1080a + r4);
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        r5 = r4 + 0x10600;
        if (t13 != 0) {
            t14 = *G<u8>(0x1080b + r4);
            r0 = t14;
            if (t14 > 0x10) goto L_275e3c;
        }
        t15 = (u32)sub_2BDDFC(r4, 0, 0, r3);
        r1 = 0;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_275e3c:
        return sub_30454C(0xe);
    }
    t16 = (u32)sub_2BD770(r0, 0, 0, 0, f0, f1, 0, 0, f2);
    return sub_2BDDFC(r4, 0, 0, 0);
}

// 0x275e80: machine-generated draft
// not decompiled yet: sub_2D4F58, sub_2E0778, sub_2E6A08, sub_307DD8, sub_30A1DC
GFUNC(0x275e80, u32, sub_275E80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t1{}, t12{}, t13{}, t14{}, t16{}, t19{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{};
    u64 t15{};
    float t11{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_307DD8(r0, r4 + 0x2e0);
        t4 = *G<u32>(r4 + 4);
        t5 = *G<u8>(r4 + 0x1d7);
        t6 = *G<u16>(t4 + 0x50);
        r1 = t5;
        r0 = t4;
        r2 = t6;
        r3 = 0;
        r14 = 0;
        if (t6 != t5) {
            t7 = (u32)sub_2E6A08(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t8 = (u32)sub_2E0778(r4, 0, 0, 6, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t11 = subf_318BA4(*G<u32>(*G<u32>(r4 + 4) + 0x10), 0, 0, 0, 0.0f);
            t12 = (u32)sub_30A1DC();
            t13 = *G<u32>(t12);
            t14 = *G<u32>(t12 + 4);
            t15 = (u64)t13 * (u64)0x6c078965;
            t16 = (((t13 * 0x5d588b65) + ((t14 * 0x6c078965) + (u32)(t15 >> 32))) + 0) + (((0x269ec3 + (u32)t15) < 0x269ec3) ? 1 : 0);
            *G<u32>(t12) = 0x269ec3 + (u32)t15;
            *G<u32>(t12 + 4) = t16;
            t19 = (u32)sub_2D4F58(*G<u32>(*G<u32>(r4 + 4) + 0x10), 0, t16, (u32)t15, ((float)(t16 >> 0x10) * 1.52587890625e-05f) * (t11 - 1.0f));
            r0 = t19;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f16 = t11 - 1.0f;
            r5 = 0x6c078965;
            r6 = (u32)(t15 >> 32);
        }
        return vcall(r4, 8, 0, r2, r3);
    }
    return r0;
}

// 0x275f64: machine-generated draft
GFUNC(0x275f64, u32, sub_275F64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x6f08);
    *G<u8>(t1 + 4) = 0;
    return t1;
}

// 0x275f7c: machine-generated draft
GFUNC(0x275f7c, u32, sub_275F7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r1 < 8) {
        if ((s32)r1 >= (s32)0) {
            t1 = *G<u8>(0xbdac + r0);
            r2 = t1;
            if ((s32)t1 > (s32)r1) goto L_275fa4;
        }
    }
    return 0;
L_275fa4:
    return *G<u32>((r0 + (r1 << 2)) + 0xbdc0);
}

// 0x275fbc: machine-generated draft
GFUNC(0x275fbc, u32, sub_275FBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x18a) = r1;
    *G<u16>(0x2d2 + r0) = 0;
    *G<u8>(r0 + 0x18b) = 0;
    *G<u32>(r0 + 0x2d4) = 0;
    *G<u32>(r0 + 0x2d8) = 0;
    *G<u32>(r0 + 0x2dc) = 0;
    return r0;
}

// 0x275fe4: machine-generated draft
// not decompiled yet: sub_320C24
GFUNC(0x275fe4, u32, sub_275FE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t2{}, t3{};
    const Frame fr(72, 32);   // 40 bytes of locals, 8 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    *G<u32>(fr + 48) = a6;
    *G<u32>(fr + 52) = a7;
    *G<u32>(fr + 56) = a8;
    *G<u32>(fr + 60) = a9;
    *G<u32>(fr + 64) = a10;
    *G<u32>(fr + 68) = a11;
    t1 = *G<u32>(r0 + 0x105ec);
    t2 = *G<float>(fr + 0x28);
    t3 = *G<float>(fr + 0x2c);
    r0 = r0 + 0x105ec;
    r4 = fr + 0x28;
    r5 = t1;
    f17 = t2;
    f18 = t3;
    if (t1 != 0) {
        t4 = *G<u32>(r5 + 0x36c);
        t5 = (u32)sub_320C24(0x18, 0, 0, r3);
        t6 = xr.r1;
        f16 = f0;
        r4 = t4;
        r8 = r1;
        r6 = r2;
        r7 = r3;
        r0 = t5;
        r14 = 0;
        r1 = t6;
        r2 = 0;
        r3 = 0;
        if (t5 != 0) {
            *G<u32>(r0) = r8;
            *G<u32>(r0 + 4) = r6;
            *G<u32>(r0 + 8) = r7;
            *G<float>(r0 + 0x14) = f16;
            *G<float>(r0 + 0xc) = f17;
            *G<float>(r0 + 0x10) = f18;
            r1 = r0 + 0xc;
        }
        t7 = *G<u32>(r4 + 8);
        t8 = *G<u32>(r4);
        t9 = *G<u32>(r4 + 4);
        r2 = t7;
        r3 = t9;
        r1 = (((s32)t8 <= (s32)(t7 + 1)) ? 0 : (t7 + 1));
        if (t9 != (((s32)t8 <= (s32)(t7 + 1)) ? 0 : (t7 + 1))) {
            t10 = *G<u32>(r4 + 0xc);
            *G<u32>(t10 + (r2 << 2)) = r0;
            *G<u32>(r4 + 8) = r1;
            r3 = t10;
        }
        *G<u8>(r5 + 0x377) = 0;
        r0 = 0;
    }
    return r0;
}

// 0x27607c: machine-generated draft
// not decompiled yet: sub_2B5A28
GFUNC(0x27607c, u32, sub_27607C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_2760a0{};
    t1 = *G<u8>(r0 + 0xbdad);
    r6 = r0 + 0xbdad;
    r5 = r0;
    r7 = r1;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_2760a0:
        t2 = *G<u32>((r5 + (r4 << 2)) + 0xbde0);
        if (t2 != 0) { t3 = (u32)sub_2B5A28(t2, ((t2 != 0) ? r7 : r1)); }
        t4 = *G<u8>(r6);
        cnd_2760a0 = (s32)t4 > (s32)(r4 + 1);
        r0 = t4;
        r1 = ((t2 != 0) ? r7 : r1);
        r4 = r4 + 1;
        if (cnd_2760a0) goto L_2760a0;
    }
    return r0;
}

// 0x2760d0: machine-generated draft
// not decompiled yet: sub_271F84, sub_27DD94, sub_2AF3DC, sub_2E03E8, sub_305300, sub_307DD8, sub_3216CC
GFUNC(0x2760d0, u32, sub_2760D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t10{};
    bool cnd_276140{}, cnd_276244{}, cnd_2762ec{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = ((t1 != 3) ? (((t1 != 3) ? (r0 + 0x10000) : r4) + 0x560) : ((t1 != 3) ? (r0 + 0x10000) : r4));
    t3 = (u32)(s32)*G<s8>(((t1 == 3) ? (r0 + ((t1 == 3) ? 0x1057a : t1)) : t2));
    r7 = r0;
    r4 = ((t1 == 3) ? (r0 + ((t1 == 3) ? 0x1057a : t1)) : t2);
    r5 = (((s32)t3 < (s32)0) ? 0xffffffff : r5);
    r0 = t3;
    if ((s32)t3 < (s32)0) {
    L_276108:
        t4 = (u32)sub_3216CC(r4, r4 + 1, 0x19, r3);
        t5 = xr.r1;
        t6 = (u32)(s32)*G<s8>(r4);
        *G<u8>(r4 + 0x19) = r5;
        r2 = 0;
        r1 = t5;
        r0 = t6;
        r3 = 0;
        r14 = 0;
        if ((s32)t6 < (s32)0) goto L_276108;
    }
    r0 = 0x19;
L_27612c:
    t7 = (u32)(s32)*G<s8>(r4 + r0);
    t8 = (((t7 + 1) == 0) ? ((((t7 + 1) == 0) ? (r0 - 1) : r0) & 0xff) : (((t7 + 1) == 0) ? (r0 - 1) : r0));
    r1 = t7;
    r0 = t8;
    if ((t7 + 1) == 0) goto L_27612c;
    *G<u8>(r7 + 0x10612) = 2;
    if (((r0 + 1) & 0xff) > 0x14) { *G<u8>(r7 + 0x10612) = ((((r0 + 1) & 0xff) > 0x14) ? 0x1a : 0x10612); }
    cnd_276140 = ((r0 + 1) & 0xff) > 0x14;
    r1 = ((((r0 + 1) & 0xff) > 0x14) ? 0x1a : 0x10612);
    r6 = r7 + 0x10612;
    r2 = 2;
    r11 = 0xe;
    r0 = (r0 + 1) & 0xff;
    if (!(cnd_276140)) {
        r1 = ((r0 > 0xe) ? 0x14 : r1);
        if (r0 <= 0xe) {
            if (r0 > 8) { *G<u8>(r6) = r11; }
            if (r0 > 8) goto L_276194;
            r1 = ((r0 > 2) ? 8 : r1);
            if (r0 <= 2) goto L_276194;
        }
        *G<u8>(r6) = r1;
    }
L_276194:
    t9 = *G<u32>(0x4e676c);
    t10 = *G<float>(t9 + 0x7c);
    f0 = (float)r0 * 50.0f;
    f18 = 50.0f;
    f1 = -0.5f;
    r8 = 0;
    f17 = 0.0f;
    f19 = 0.5f;
    r9 = 0;
    r10 = 0;
    f20 = t10;
    r5 = 0;
    f16 = ((float)r0 * 50.0f) * -0.5f;
    r0 = t9;
L_2761d0:
    t11 = (u32)(s32)*G<s8>(r4 + r5);
    r0 = t11;
    if ((t11 + 1) != 0) {
        if (r5 != 0) {
            t12 = (u32)(s32)*G<s8>((r4 + r5) - 1);
            r1 = t12;
            if (r0 == t12) goto L_2762ec;
        }
        *G<float>(fr + 4) = f17;
        *G<float>(fr + 8) = f20;
        *G<float>(fr + 0) = f16 + (float)(s32)r5 * f18;
        t13 = *G<u32>(r7 + 4);
        f0 = f16 + (float)(s32)r5 * f18;
        f1 = (float)(s32)r5;
        r0 = t13;
        if (t13 == 3) goto L_276264;
        t14 = (u32)(s32)*G<s8>(r4 + r5);
        t15 = (u32)sub_2AF3DC(r7, t14);
        r1 = 0;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_276228:
        t16 = *G<u32>(r0 + 0x58);
        t17 = ((((t16 << 0x17) >> 0x1b) == 6) ? (((((t16 << 0x17) >> 0x1b) == 6) ? (r8 + 1) : ((t16 << 0x17) >> 0x1b)) & 0xff) : r8);
        r1 = ((((t16 << 0x17) >> 0x1b) == 6) ? (r8 + 1) : ((t16 << 0x17) >> 0x1b));
        r8 = t17;
        if (((t16 << 0x17) >> 0x1b) == 6) goto L_276298;
        t18 = (((r1 == 8) || (r1 == 0xa)) ? ((((r1 == 8) || (r1 == 0xa)) ? (r9 + 1) : r1) & 0xff) : r9);
        cnd_276244 = (r1 == 8) || (r1 == 0xa);
        r1 = (((r1 == 8) || (r1 == 0xa)) ? (r9 + 1) : r1);
        r9 = t18;
        if (cnd_276244) goto L_276298;
        if (r1 == 0x10) goto L_276280;
        goto L_276298;
    L_276264:
        t19 = (u32)(s32)*G<s8>(r4 + r5);
        t20 = (u32)sub_305300(r7, 0, t19);
        t21 = xr.r1;
        r2 = 0;
        r1 = t21;
        r0 = t20;
        r3 = 0;
        r14 = 0;
        goto L_276228;
    L_276280:
        t22 = *G<u8>(r7 + 0x38);
        if (t22 != 0) { *G<u8>(r7 + 0x39) = ((t22 != 0) ? 1 : t22); }
        r1 = r10 + 1;
        r10 = (r10 + 1) & 0xff;
    L_276298:
        t23 = *G<u32>(r0 + 0x58);
        *G<float>(fr + 0) = *G<float>(fr + 0) + ((float)((t23 << 0x17) >> 0x1b) * f18) * f19;
        t25 = (u32)(s32)*G<s8>(r4 + r5);
        t26 = (u32)sub_27DD94(r7, t25);
        t27 = (u32)sub_307DD8(t26, fr + 0);
        t29 = (u32)(s32)*G<s8>(r4 + r5);
        t30 = (u32)sub_2E03E8(r7, t29);
        t31 = (u32)sub_271F84(t30);
        r0 = t31;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
L_2762ec:
    cnd_2762ec = (s32)(r5 + 1) < (s32)0x1a;
    r5 = r5 + 1;
    if (cnd_2762ec) goto L_2761d0;
    t32 = *G<u8>(r7 + 0xbdac);
    r7 = r7 + 0xbdac;
    r0 = t32;
    if (t32 == 1) goto L_276338;
    t33 = *G<u8>(r6);
    r0 = t33;
    if (t33 > 0xe) goto L_27632c;
    r0 = ((((r8 + r9) + r10) != 0) ? 0x14 : ((r8 + r9) + r10));
    if (((r8 + r9) + r10) == 0) goto L_27632c;
L_276328:
    *G<u8>(r6) = r0;
L_27632c:
    return r0;
L_276338:
    if (r8 != 0) { *G<u8>(r6) = r11; }
    if (r9 != 0) { *G<u8>(r6) = ((r9 != 0) ? 0x15 : r0); }
    r0 = ((r10 != 0) ? 0x16 : ((r9 != 0) ? 0x15 : r0));
    if (r10 != 0) goto L_276328;
    return r0;
}

// 0x276380: machine-generated draft
GFUNC(0x276380, u32, sub_276380, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if ((s32)r1 >= (s32)0) {
        if ((s32)r1 < (s32)9) { t1 = *G<u16>((((s32)r1 < (s32)9) ? (r0 + (r1 << 1)) : r0) + 0x32); }
        r0 = (((s32)r1 < (s32)9) ? t1 : (((s32)r1 < (s32)9) ? (r0 + (r1 << 1)) : r0));
        if ((s32)r1 < (s32)9) goto L_27639c;
    }
    r0 = 0;
L_27639c:
    return r0;
}

// 0x2763a0: machine-generated draft
GFUNC(0x2763a0, u32, sub_2763A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if ((s32)r1 >= (s32)0) {
        if ((s32)r1 < (s32)9) { t1 = *G<u16>((((s32)r1 < (s32)9) ? (r0 + (r1 << 1)) : r0) + 0x44); }
        r0 = (((s32)r1 < (s32)9) ? t1 : (((s32)r1 < (s32)9) ? (r0 + (r1 << 1)) : r0));
        if ((s32)r1 < (s32)9) goto L_2763bc;
    }
    r0 = 0x10;
L_2763bc:
    return r0;
}

// 0x2763c0: machine-generated draft
// not decompiled yet: sub_12C898, sub_3150D4, sub_3151A8, sub_315300
GFUNC(0x2763c0, u32, sub_2763C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t9{};
    float t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_27645c{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x10);
        t3 = *G<float>(r4 + 0x2e0);
        t4 = *G<float>(t2 + 0x14);
        *G<float>(fr + 0) = t3 - t4;
        t5 = *G<float>(r4 + 0x2e4);
        t6 = *G<float>(t2 + 0x18);
        *G<float>(fr + 4) = t5 - t6;
        t7 = *G<float>(r4 + 0x2e8);
        t8 = *G<float>(t2 + 0x1c);
        *G<float>(fr + 8) = t7 - t8;
        r0 = 0x3727c5ac;
        f0 = t3 - t4;
        f1 = t5 - t6;
        f2 = t7 - t8;
        r2 = f2u((t3 - t4));
        f3 = t8;
        if ((s32)0x3727c5ac <= (s32)f2u((t3 - t4))) goto L_276488;
        r3 = f2u(f0);
        r2 = r0 | (r0 << 0x1a);
        if (f2u(f0) >= (r0 | (r0 << 0x1a))) goto L_276488;
        r3 = f2u(f1);
        if ((s32)f2u(f1) >= (s32)r0) goto L_276488;
        r3 = f2u(f1);
        if (f2u(f1) >= r2) goto L_276488;
        r3 = f2u(f2);
        if ((s32)f2u(f2) >= (s32)r0) goto L_276488;
        r0 = f2u(f2);
        if (f2u(f2) >= r2) goto L_276488;
        t9 = *G<u32>(r4 + 4);
        cnd_27645c = r1 == 0;
        r0 = t9;
        r1 = ((r1 == 0) ? (r4 + 0x194) : r1);
        if (cnd_27645c) goto L_27647c;
        t10 = (u32)sub_3150D4(r0, r4 + 0x1a0, r2, r3);
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
L_27647c:
    t11 = (u32)sub_3150D4(r0, r1, r2, r3);
    return t11;
L_276488:
    *G<float>(fr + 0x18) = 0.0f;
    *G<float>(fr + 0x1c) = 0.0f;
    *G<float>(fr + 0x20) = 1.0f;
    *G<float>(fr + 0) = -f0;
    *G<float>(fr + 4) = -f1;
    *G<float>(fr + 8) = -f2;
    t12 = (u32)sub_315300(fr + 0x28, fr + 0x18, fr + 0, 0);
    t13 = (u32)sub_12C898(fr + 0x58, fr + 0x28);
    t14 = (u32)sub_3151A8(fr + 0x68, fr + 0x58, 0, 0);
    r0 = *G<u32>(r4 + 4);
    r3 = 0;
    r2 = 0;
    r1 = fr + 0x68;
    r14 = 0;
    goto L_27647c;
}

// 0x2764f8: machine-generated draft
GFUNC(0x2764f8, u32, sub_2764F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x1d8) = r1;
    *G<u8>(r0 + 0x1d9) = r2;
    return r0;
}

// 0x276504: machine-generated draft
// not decompiled yet: sub_2F613C
GFUNC(0x276504, u32, sub_276504, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    if (r1 < 8) {
        if ((s32)r1 >= (s32)0) {
            t1 = *G<u8>(0xbdad + r0);
            r2 = t1;
            if ((s32)t1 > (s32)r1) {
                t2 = *G<u32>(((r0 + 0x20) + (r1 << 2)) + 0xbdc0);
                if (t2 != 0) { t3 = *G<u32>(t2 + 0x2f0); }
                r0 = ((t2 != 0) ? t3 : t2);
                if (t2 != 0) goto L_276560;
            }
        }
    }
    t4 = *G<u8>(0x5b244c);
    if (t4 != 0) { t5 = (u32)sub_2F613C(((t4 != 0) ? 0x5b2440 : t4)); }
    if (t4 != 0) { t6 = xr.r1; }
    r4 = 0x5b2440;
    r0 = 0x5b2440;
    r1 = ((t4 != 0) ? t6 : r1);
L_276560:
    return r0;
}

// 0x27656c: machine-generated draft
// not decompiled yet: sub_1E297C, sub_1E2B90, sub_31C0B4, sub_31E8B4, sub_3204C0, sub_320DD4
GFUNC(0x27656c, u32, sub_27656C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t10{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t3{}, t5{}, t7{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x54137c));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t5 = *G<u32>(fr + 0);
    t7 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x4a1394));
    if ((t7 >> 0x1f) != 0) { t8 = (u32)sub_3204C0(t7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t10 = *G<u32>(fr + 0);
    r0 = 0x540c70;
    r5 = r1;
    r4 = r2;
    r6 = 0x5408e8;
    r3 = 0;
    r14 = 0;
    r7 = t5;
    r1 = t10;
    r2 = 0;
    if (t5 == t10) {
        return sub_1E297C(*G<u32>(r0), r5, r4, 0, f0, f1);
    }
    t13 = (u32)sub_1E2B90(*G<u32>(r0), r5, r4, 0, f0, f1, 0, 0, f2, f3, 0, 0, f4, f5);
    if (t13 != 0) { t14 = *G<u32>(0x540c78); }
    r7 = 0x540c78;
    r0 = t13;
    r1 = r5;
    r2 = r4;
    r3 = 0;
    r14 = 0;
    r5 = ((t13 != 0) ? t14 : r5);
    if (t13 != 0) {
    L_2765f8:
        t15 = (u32)sub_31E8B4(r5, r4, r2, r3);
        r1 = 0;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t15 != 0) {
            t16 = *G<u8>(r0 + 8);
            r0 = t16;
            if (t16 == 0) goto L_276630;
        }
        t18 = (u32)sub_320DD4(*G<u32>(r6));
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2765f8;
    L_276630:
        r0 = 1;
    }
    return r0;
}

// 0x27664c: machine-generated draft
// not decompiled yet: sub_219A88, sub_2F3F48, sub_305C8C
GFUNC(0x27664c, u32, sub_27664C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t2{}, t4{};
    r0 = *G<u32>(0x540af8);
    r4 = 0x540b78;
    if (r1 != 0) {
        t2 = (u32)sub_305C8C(r0, 0x3c);
        return sub_2F3F48(*G<u32>(r4), 0, 0, r3);
    }
    t4 = (u32)sub_305C8C(r0, 0x1e);
    return sub_219A88(*G<u32>(r4), 0, 0, r3);
}

// 0x276694: machine-generated draft
GFUNC(0x276694, u32, sub_276694, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = ((r1 & 0xff) | ((r1 & 0xff) << 8)) | (((r1 & 0xff) | ((r1 & 0xff) << 8)) << 0x10);
    *G<u32>(r0) = t1;
    *G<u32>(r0 + 4) = t1;
    return r0;
}

// 0x2766ac: machine-generated draft
// not decompiled yet: sub_2742EC, sub_274454, sub_2B5D38, sub_2E0604, sub_309A20
GFUNC(0x2766ac, u32, sub_2766AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_2766c8{};
    t1 = (u32)sub_2E0604(r0, 0, r1);
    r2 = 0;
    r7 = r0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t1;
    r4 = 2;
    r0 = t1;
L_2766c8:
    t2 = (u32)sub_2B5D38(r6, r4);
    t3 = (u32)sub_274454(r7, t2, 0, r3);
    cnd_2766c8 = (s32)(r4 + 1) < (s32)8;
    r1 = 0;
    r0 = t3;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r4 = r4 + 1;
    if (cnd_2766c8) goto L_2766c8;
    t4 = *G<u16>(r6 + 2);
    t5 = *G<u32>(0x4ec440);
    t7 = *G<u32>(*G<u32>(t5 + 0x918));
    if (t7 > t4) { *G<u32>(t5 + 0x920) = t4; }
    if (t7 > t4) { *G<u8>(t5 + 0x928) = 1; }
    t8 = (u32)sub_309A20(t5 + 0x914, ((t7 <= t4) ? 0xffffffff : t4));
    *G<u32>(t5 + 0x924) = t8;
    t11 = (u32)sub_2742EC(r7, *G<u16>(t8 + 0x38), 0, r3);
    t13 = (u32)sub_2742EC(r7, *G<u16>(t8 + 0x3a), 0, 0);
    t14 = *G<u32>(0x4ec440);
    t15 = *G<u16>(r6);
    t17 = *G<u32>(*G<u32>(t14 + 0x950));
    if (t17 > t15) { *G<u32>(t14 + 0x958) = t15; }
    if (t17 > t15) { *G<u8>(t14 + 0x960) = 1; }
    t18 = (u32)sub_309A20(t14 + 0x94c, ((t17 <= t15) ? 0xffffffff : t15));
    *G<u32>(t14 + 0x95c) = t18;
    return sub_2742EC(r7, *G<u16>(t18 + 0x36), 0, 0);
}

// 0x27678c: machine-generated draft
// not decompiled yet: sub_179488, sub_20E0D0, sub_2D4F58, sub_2DF29C, sub_2E0428, sub_2E0778, sub_309A20, sub_30A1DC
GFUNC(0x27678c, u32, sub_27678C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t10{}, t12{}, t13{}, t16{}, t19{}, t2{}, t20{}, t23{}, t25{}, t28{}, t29{}, t3{}, t33{}, t34{}, t35{}, t37{}, t4{}, t40{}, t41{}, t42{}, t6{}, t7{}, t9{};
    u64 t36{};
    float t32{}, t43{}, t44{};
    bool cnd_27678c{};
    u32 fl_27688ca{}, fl_27688cb{}, fl_2769cca{}, fl_2769ccb{};
    t2 = (u32)sub_20E0D0(*G<u32>(0x530640) + 0xba8, r1);
    *G<u32>(r0 + 0x2f0) = t2;
    t3 = *G<u16>(t2);
    t4 = *G<u32>(0x4ec440);
    t6 = *G<u32>(*G<u32>(t4 + 0x950));
    if (t6 > t3) { *G<u32>(t4 + 0x958) = t3; }
    if (t6 > t3) { *G<u8>(t4 + 0x960) = 1; }
    t7 = (u32)sub_309A20(t4 + 0x94c, ((t6 <= t3) ? 0xffffffff : t3));
    *G<u32>(t4 + 0x95c) = t7;
    t9 = *G<u32>(0x4ec440);
    t10 = *G<u8>(t7 + 0x4c);
    t12 = *G<u32>(*G<u32>(t9 + 0x918));
    if (t12 > t10) { *G<u32>(t9 + 0x920) = t10; }
    if (t12 > t10) { *G<u8>(t9 + 0x928) = 1; }
    t13 = (u32)sub_309A20(t9 + 0x914, ((t12 <= t10) ? 0xffffffff : t10));
    *G<u32>(t9 + 0x924) = t13;
    if (r2 == 0) { *G<u8>(r0 + 0x188) = ((r2 == 0) ? 0 : t13); }
    t16 = (u32)sub_2DF29C(*G<u8>(t7 + 0x4c), 0x27, 0);
    cnd_27678c = r2 != 0;
    r4 = r0;
    r8 = r2;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t13;
    r9 = 1;
    r6 = t16;
    r5 = t7;
    r0 = t16;
    r2 = 0;
    if (!(cnd_27678c)) {
        t19 = vcall(r6, 3, 0, *G<u32>(*G<u32>(r6) + 0xc), r3);
        t43 = xr.s1;
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t43;
    }
    *G<u32>(r4 + 4) = r6;
    t20 = *G<u32>(r6 + 0xa4);
    *G<u32>(r4 + 8) = t20;
    r0 = t20;
    if (r8 == 0) {
        t23 = vcall(r0, 3, 0, *G<u32>(*G<u32>(r0) + 0xc), r3);
        t44 = xr.s1;
        r1 = 0;
        r2 = 0;
        r0 = t23;
        r3 = 0;
        r14 = 0;
        f1 = t44;
    }
    *G<float>(r6 + 0xa8) = 1.0f;
    t25 = (u32)sub_179488(*G<u32>(r4 + 4), 1, 0, 0, 1.0f, f1);
    *G<float>(r4 + 0x180) = (float)*G<u16>(r7 + 0x3c);
    *G<float>(r4 + 0x184) = (float)*G<u16>(r7 + 0x3e);
    t28 = *G<u16>(r5 + 0x4a);
    *G<u8>(r4 + 0x1d7) = (((t28 & 8) == 0) ? 0x41 : (((t28 & 8) != 0) ? 0x42 : t28));
    *G<u8>(r4 + 0x1da) = 0;
    *G<u8>(r4 + 0x18f) = 6;
    *G<u8>(r4 + 0x1d8) = 0x49;
    *G<u8>(r4 + 0x1d9) = 0x4a;
    *G<u8>(r4 + 0x18c) = r9;
    t29 = (u32)sub_2E0778(r4, 0, 0, 6, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = subf_318BA4(*G<u32>(*G<u32>(r4 + 4) + 0x10), 0, 0, 0, 0.0f);
    t33 = (u32)sub_30A1DC();
    t34 = *G<u32>(t33);
    t35 = *G<u32>(t33 + 4);
    t36 = (u64)t34 * (u64)0x6c078965;
    t37 = (((t34 * 0x5d588b65) + ((t35 * 0x6c078965) + (u32)(t36 >> 32))) + 0) + ((((u32)t36 + 0x269ec3) < (u32)t36) ? 1 : 0);
    *G<u32>(t33 + 4) = t37;
    *G<u32>(t33) = (u32)t36 + 0x269ec3;
    t40 = (u32)sub_2D4F58(*G<u32>(*G<u32>(r4 + 4) + 0x10), 0, (u32)t36 + 0x269ec3, t35, ((float)(t37 >> 0x10) * 1.52587890625e-05f) * t32);
    t41 = *G<u8>(r7 + 0x6e);
    fl_27688ca = t41;
    fl_27688cb = 8;
    r1 = 0;
    r0 = t41;
    r2 = 0x1cd;
    r3 = 0;
    r14 = 0;
    f16 = t32;
    r8 = 0x269ec3;
    r6 = (u32)t36;
    r9 = (u32)(t36 >> 32);
    if (t41 != 8) {
        if ((s32)fl_27688ca > (s32)fl_27688cb) goto L_2769b0;
        r2 = (((r0 == 1) || (r0 == 2)) ? 0x1cb : r2);
        if ((r0 == 1) || (r0 == 2)) goto L_276a00;
        r2 = ((r0 == 4) ? 0x1cc : r2);
        if ((r0 == 4) || (r0 == 6)) goto L_276a00;
    L_2769a8:
        return r0;
    L_2769b0:
        if (r0 != 0xa) {
            if (r0 != 0x10) {
                if (r0 != 0x14) goto L_2769a8;
            } else {
                t42 = *G<u8>(r5 + 0x4c);
                fl_2769cca = t42;
                fl_2769ccb = 0x72;
                r0 = t42;
                if (t42 != 0x72) {
                    if ((s32)fl_2769cca <= (s32)fl_2769ccb) {
                        if ((r0 != 0x70) && (r0 != 0x71)) goto L_276a00;
                    } else {
                        r2 = (((r0 == 0xa2) || (r0 == 0xa3)) ? 0x1cf : r2);
                        goto L_276a00;
                    }
                }
                r2 = 0x1ce;
            }
        }
    }
L_276a00:
    return sub_2E0428(r4, 4, r2, 0, 0.0f, 0.0f, 0, 0, f2, f3);
}

// 0x276a40: machine-generated draft
// not decompiled yet: sub_28FBAC, sub_290C84
GFUNC(0x276a40, u32, sub_276A40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 4);
    r5 = r1;
    r8 = r2;
    r7 = r3;
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        *G<u32>(fr + 0x18) = r0 + 8;
        *G<u32>(fr + 0x14) = 1;
        *G<u32>(fr + 0xc) = 0;
        *G<u32>(fr + 0x10) = 0;
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t3 = (u32)sub_290C84(t2, 0, 0, r2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r4 = t2;
        r0 = t3;
        r6 = 0;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        if (t3 != 0) {
            t4 = (u32)sub_28FBAC(r4, 0, 0, 0, f0);
            t5 = *G<u8>(r4 + 0x44);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t5 == 0) {
                t6 = *G<u32>(r4 + 0x34);
                if (t6 == 0) { *G<u8>(r4 + 0x44) = ((t6 == 0) ? 0xdf : t6); }
                r0 = ((t6 == 0) ? 0xdf : t6);
                if (t6 != 0) {
                    t7 = *G<u16>(r0 + 2);
                    t8 = ((r0 - r8) != 0) && ((r7 - ((r0 - r8) + (rev16(t7) + 2))) != 0);
                    t9 = ((t8 != 0) ? ((r0 - r8) + (r7 - ((r0 - r8) + (rev16(t7) + 2)))) : r3);
                    t10 = ((r0 - r8) != 0) && ((r7 - ((r0 - r8) + (rev16(t7) + 2))) != 0);
                    t11 = ((t10 != 0) ? (r7 <= t9) : (((r0 - r8) != 0) ? ((r7 - ((r0 - r8) + (rev16(t7) + 2))) <= 0) : ((r0 - r8) <= 0)));
                    r1 = r7 - ((r0 - r8) + (rev16(t7) + 2));
                    r2 = rev16(t7) + 2;
                    r3 = t9;
                    r0 = r0 - r8;
                    if (t11 == 0) {
                        *G<u32>(r5 + 8) = r6;
                        *G<u32>(r5 + 4) = r0;
                        *G<u32>(r5 + 0xc) = r6;
                        *G<u32>(r5) = r8;
                        *G<u32>(r5 + 8) = *G<u32>(r4 + 0x34) + r2;
                        *G<u32>(r5 + 0xc) = r1;
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}

// 0x276c3c: machine-generated draft
// not decompiled yet: sub_28FBAC, sub_290C84
GFUNC(0x276c3c, u32, sub_276C3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 4);
    r5 = r1;
    r1 = r3;
    r3 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        *G<u32>(fr + 0x18) = r0 + 8;
        *G<u32>(fr + 0xc) = 0;
        *G<u32>(fr + 0x10) = 0;
        *G<u32>(fr + 0x14) = 1;
        *G<u32>(fr + 0) = r1;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t3 = (u32)sub_290C84(t2, 0, 0, r2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r4 = t2;
        r0 = t3;
        r3 = 0;
        r6 = fr + 0x10;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t3 != 0) {
            t4 = (u32)sub_28FBAC(r4, 0, 0, 0, f0);
            t5 = *G<u8>(r4 + 0x44);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t5 == 0) goto L_276cb8;
        }
    }
L_276cac:
    return 0;
L_276cb8:
    t6 = *G<u8>(r4 + 0x32);
    if (t6 == 0) { *G<u8>(r4 + 0x44) = ((t6 == 0) ? 0xdf : t6); }
    r0 = ((t6 == 0) ? 0xdf : t6);
    if (t6 == 0) goto L_276cac;
    t7 = *G<u32>(r4 + 0x22f8);
    t8 = *G<u32>(r4 + 0x22fc);
    t9 = *G<u32>(r4 + 0x2300);
    t10 = *G<u32>(r4 + 0x2304);
    t11 = *G<u32>(r4 + 0x2308);
    t12 = *G<u32>(r4 + 0x230c);
    t13 = *G<u32>(r4 + 0x2310);
    t14 = *G<u32>(r4 + 0x2314);
    *G<u32>(r5) = t7;
    *G<u32>(r5 + 4) = t8;
    *G<u32>(r5 + 8) = t9;
    *G<u32>(r5 + 0xc) = t10;
    *G<u32>(r5 + 0x10) = t11;
    *G<u32>(r5 + 0x14) = t12;
    *G<u32>(r5 + 0x18) = t13;
    *G<u32>(r5 + 0x1c) = t14;
    t15 = *G<u32>(r4 + 0x2324);
    t16 = *G<u32>(r4 + 0x2318);
    t17 = *G<u32>(r4 + 0x231c);
    t18 = *G<u32>(r4 + 0x2320);
    *G<u32>(r5 + 0x2c) = t15;
    *G<u32>(r5 + 0x20) = t16;
    *G<u32>(r5 + 0x24) = t17;
    *G<u32>(r5 + 0x28) = t18;
    return 1;
}

// 0x276d30: machine-generated draft
// not decompiled yet: sub_316FE0

// 0x276d3c: machine-generated draft
// not decompiled yet: sub_316FE0

// 0x276dfc: machine-generated draft
// not decompiled yet: sub_3218EC
GFUNC(0x276dfc, u32, sub_276DFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_276e5c{};
    t1 = (u32)sub_3218EC(r1, 0, r1);
    r2 = 0;
    r5 = r0;
    r6 = 4;
    r4 = r1;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = (((s32)4 <= (s32)0) ? 0 : t1);
    if ((s32)4 > (s32)0) {
        r0 = r6 & 1;
        r1 = 0;
        if ((s32)(r6 & 1) > (s32)0) {
        L_276e3c:
            t2 = (u32)(s32)*G<s8>(r4 + r1);
            *G<u8>(r5 + r1) = (u32)(s32)(s8)(((t2 - 0x61) <= 0x19) ? (t2 - 0x20) : t2);
            r2 = (u32)(s32)(s8)(((t2 - 0x61) <= 0x19) ? (t2 - 0x20) : t2);
            r3 = t2 - 0x61;
            if ((u32)(s32)(s8)(((t2 - 0x61) <= 0x19) ? (t2 - 0x20) : t2) == 0) goto L_276ec0;
            cnd_276e5c = (s32)r0 > (s32)(r1 + 1);
            r1 = r1 + 1;
            if (cnd_276e5c) goto L_276e3c;
        }
    }
    if ((s32)r0 < (s32)r6) {
    L_276e70:
        t3 = (u32)(s32)*G<s8>(r4 + r0);
        *G<u8>(r5 + r0) = (u32)(s32)(s8)(((t3 - 0x61) <= 0x19) ? (t3 - 0x20) : t3);
        r1 = (u32)(s32)(s8)(((t3 - 0x61) <= 0x19) ? (t3 - 0x20) : t3);
        r2 = t3 - 0x61;
        if ((u32)(s32)(s8)(((t3 - 0x61) <= 0x19) ? (t3 - 0x20) : t3) != 0) {
            t4 = (u32)(s32)*G<s8>((r4 + r0) + 1);
            t5 = (((u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4) != 0) ? (r0 + 2) : r0);
            *G<u8>((r5 + r0) + 1) = (u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4);
            t6 = (((u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4) != 0) ? ((s32)r6 > (s32)t5) : ((s32)(u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4) > (s32)0));
            r1 = (u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4);
            r2 = r5 + r0;
            r0 = t5;
            if (t6 != 0) goto L_276e70;
        }
    }
L_276ec0:
    return r0;
}

// 0x276e08: machine-generated draft
// not decompiled yet: sub_3218EC
GFUNC(0x276e08, u32, sub_276E08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_276e08{}, cnd_276e5c{};
    t1 = (u32)sub_3218EC(r2, 0, r2);
    cnd_276e08 = (s32)r1 <= (s32)0;
    r5 = r0;
    r6 = r1;
    r4 = r2;
    r3 = 0;
    r14 = 0;
    r0 = (((s32)r1 <= (s32)0) ? 0 : t1);
    r2 = 0;
    r1 = 0;
    if (!(cnd_276e08)) {
        r0 = r6 & 1;
        r1 = 0;
        if ((s32)(r6 & 1) > (s32)0) {
        L_276e3c:
            t2 = (u32)(s32)*G<s8>(r4 + r1);
            *G<u8>(r5 + r1) = (u32)(s32)(s8)(((t2 - 0x61) <= 0x19) ? (t2 - 0x20) : t2);
            r2 = (u32)(s32)(s8)(((t2 - 0x61) <= 0x19) ? (t2 - 0x20) : t2);
            r3 = t2 - 0x61;
            if ((u32)(s32)(s8)(((t2 - 0x61) <= 0x19) ? (t2 - 0x20) : t2) == 0) goto L_276ec0;
            cnd_276e5c = (s32)r0 > (s32)(r1 + 1);
            r1 = r1 + 1;
            if (cnd_276e5c) goto L_276e3c;
        }
    }
    if ((s32)r0 < (s32)r6) {
    L_276e70:
        t3 = (u32)(s32)*G<s8>(r4 + r0);
        *G<u8>(r5 + r0) = (u32)(s32)(s8)(((t3 - 0x61) <= 0x19) ? (t3 - 0x20) : t3);
        r1 = (u32)(s32)(s8)(((t3 - 0x61) <= 0x19) ? (t3 - 0x20) : t3);
        r2 = t3 - 0x61;
        if ((u32)(s32)(s8)(((t3 - 0x61) <= 0x19) ? (t3 - 0x20) : t3) != 0) {
            t4 = (u32)(s32)*G<s8>((r4 + r0) + 1);
            t5 = (((u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4) != 0) ? (r0 + 2) : r0);
            *G<u8>((r5 + r0) + 1) = (u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4);
            t6 = (((u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4) != 0) ? ((s32)r6 > (s32)t5) : ((s32)(u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4) > (s32)0));
            r1 = (u32)(s32)(s8)(((t4 - 0x61) <= 0x19) ? (t4 - 0x20) : t4);
            r2 = r5 + r0;
            r0 = t5;
            if (t6 != 0) goto L_276e70;
        }
    }
L_276ec0:
    return r0;
}

// 0x276ec4: machine-generated draft
// not decompiled yet: sub_27B964
GFUNC(0x276ec4, u32, sub_276EC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t7{};
    t1 = *G<u32>(r0 + 0x90);
    *G<u32>(r0) = 0x4d1524;
    r1 = t1;
    r4 = r0;
    r0 = 0x4d1524;
    if (t1 != 0) {
        t2 = (u32)sub_27B964();
        t3 = *G<u32>(t2);
        t4 = *G<u32>(r4 + 0x90);
        t7 = vcall(t3, 1, t4, *G<u32>(*G<u32>(t3) + 4), r3);
        r0 = t7;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    return r4;
}

// 0x276f04: machine-generated draft
// not decompiled yet: sub_2919C8, sub_2FF2E4, sub_316FD8, sub_316FE0

// 0x276f98: machine-generated draft
// not decompiled yet: sub_27B034, sub_41C4C0
GFUNC(0x276f98, u32, sub_276F98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{};
    t1 = (u32)sub_27B034((r0 + ((r1 + (r1 << 3)) << 3)) + 8);
    r4 = r0 + ((r1 + (r1 << 3)) << 3);
    r14 = 0;
    r1 = r1 + (r1 << 3);
    r0 = t1;
    if (t1 != 0) {
        return sub_41C4C0(r4 + 8);
    }
    return r0;
}

// 0x276fc4: machine-generated draft
// not decompiled yet: sub_2A21B8, sub_2FF2E4, sub_316FE0

// 0x277030: machine-generated draft
// not decompiled yet: sub_277030, sub_2777D0, sub_279D20, sub_279D98, sub_279DFC, sub_279E44, sub_279E9C, sub_27B964, sub_27B970, sub_27BA44, sub_27BA64, sub_2A21B8, sub_2FF2E4, sub_316FE0, sub_33017C

// 0x277248: machine-generated draft
// not decompiled yet: sub_2777D0, sub_279D20, sub_279D98, sub_279DFC, sub_279E9C, sub_279F50, sub_27B964, sub_2A741C, sub_3DC98C

// 0x2773c0: machine-generated draft
// not decompiled yet: sub_27B964
GFUNC(0x2773c0, u32, sub_2773C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t7{};
    t1 = *G<u32>(r0 + 0x8c);
    *G<u32>(r0) = 0x4d133c;
    r1 = t1;
    r4 = r0;
    r0 = 0x4d133c;
    if (t1 != 0) {
        t2 = (u32)sub_27B964();
        t3 = *G<u32>(t2);
        t4 = *G<u32>(r4 + 0x8c);
        t7 = vcall(t3, 1, t4, *G<u32>(*G<u32>(t3) + 4), r3);
        r0 = t7;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    return r4;
}

// 0x277400: machine-generated draft
// not decompiled yet: sub_31238C, sub_41C308
GFUNC(0x277400, u32, sub_277400, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = fr + 0x1c;
    *G<u32>(fr + 4) = fr + 0x20;
    *G<u32>(fr + 8) = fr + 0x24;
    t1 = (u32)sub_41C308(r1, fr + 0x10, fr + 0x14, fr + 0x18, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t2 = *G<u32>(fr + 0x1c);
    t3 = *G<u32>(fr + 0x20);
    t4 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0) = t2;
    *G<u32>(fr + 4) = t3;
    *G<u32>(fr + 8) = t4;
    t5 = *G<u32>(fr + 0x10);
    t6 = *G<u32>(fr + 0x14);
    t8 = (u32)sub_31238C(r0, t5, t6, *G<u32>(fr + 0x18), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t8;
}

// 0x277460: machine-generated draft
GFUNC(0x277460, u32, sub_277460, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x28) = r1;
    *G<u32>(r0 + 0x2c) = r2;
    return r0 + 0x28;
}

// 0x27746c: machine-generated draft
// not decompiled yet: sub_2790A0, sub_279138
EXTRA_RESULTS(0x27746c, 2)
GFUNC(0x27746c, u32, sub_27746C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_279138(fr + 0);
    t2 = *G<u32>(r0);
    t3 = *G<u32>(r0 + 4);
    t4 = *G<u32>(fr + 0);
    t5 = *G<u32>(fr + 4);
    t6 = t3;
    t7 = t5;
    t8 = ((t2 >= t4) ? 0 : 1);
    r4 = r0;
    r1 = t2 - t4;
    r2 = t2;
    r3 = t3;
    r14 = 0;
    r0 = (t6 - t7) - t8;
    if (!(((s64)(s32)t6 - (s32)t7 - t8) < 0)) {
        t9 = (u32)sub_2790A0(fr + 8);
        t10 = *G<u32>(r4);
        t11 = *G<u32>(r4 + 4);
        t12 = *G<u32>(fr + 8);
        t14 = *G<u32>(fr + 0xc);
        t15 = t11;
        t16 = ((t12 >= t10) ? 0 : 1);
        r0 = ((((s64)(s32)t14 - (s32)t15 - t16) >= 0) ? 0 : ((t14 - t15) - t16));
        r1 = t12 - t10;
        r2 = t10;
        r3 = t11;
        r14 = 0;
        if ((((s64)(s32)t14 - (s32)t15 - t16) >= 0)) goto L_2774c0;
    }
    r0 = 1;
L_2774c0:
    return (xr.r1 = r1, r0);
}

// 0x2774c8: machine-generated draft
// not decompiled yet: sub_267CF0, sub_41C618
GFUNC(0x2774c8, u32, sub_2774C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_41C618(r0, fr + 0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_267CF0(*G<u32>(r4 + 4), 1);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2774f8: machine-generated draft
// not decompiled yet: sub_2A21B8, sub_2FF2E4, sub_316FE0

// 0x277564: machine-generated draft
// not decompiled yet: sub_2A21B8, sub_2FF2E4, sub_316FE0

// 0x2775d0: machine-generated draft
// not decompiled yet: sub_27B964
GFUNC(0x2775d0, u32, sub_2775D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_2775d0{}, cnd_277678{}, cnd_2776b0{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 0xc);
    t3 = *G<u32>(r0 + 8);
    if (t3 == (((t1 < t2) && ((t1 + r1) < t2)) ? t2 : (t1 + r1))) { t4 = *G<u32>(r0 + 0x10); }
    t5 = ((t3 == (((t1 < t2) && ((t1 + r1) < t2)) ? t2 : (t1 + r1))) ? t4 : t3);
    t6 = ((t3 == (((t1 < t2) && ((t1 + r1) < t2)) ? t2 : (t1 + r1))) ? (t5 + (r1 << 2)) : t5);
    cnd_2775d0 = t3 == (((t1 < t2) && ((t1 + r1) < t2)) ? t2 : (t1 + r1));
    r4 = r0;
    r7 = r1;
    r5 = (((t1 < t2) && ((t1 + r1) < t2)) ? t2 : (t1 + r1));
    r1 = t1;
    r0 = t6;
    if (!(cnd_2775d0)) {
        r8 = 0;
        r6 = 0;
        if (r5 != 0) {
            t7 = (u32)sub_27B964();
            t11 = vcall(*G<u32>(t7), 0, r5 << 2, 0x20);
            t12 = *G<u32>(r4 + 0x14);
            t13 = *G<u32>(r4 + 0x10);
            t14 = ((r7 < (u32)((s32)(t12 - t13) >> 2)) ? r7 : ((r7 >= (u32)((s32)(t12 - t13) >> 2)) ? (u32)((s32)(t12 - t13) >> 2) : r6));
            r0 = t12 - t13;
            r14 = 0;
            r1 = t13;
            r2 = 0;
            r3 = 0;
            r8 = t11;
            r6 = t14;
            if (t14 != 0) {
                r0 = r8 - 4;
                r1 = r1 - 4;
                if ((r6 & 1) != 0) {
                    t15 = *G<u32>(r1 + 4);
                    *G<u32>(r0 + 4) = t15;
                    r2 = t15;
                    r1 = r1 + 4;
                    r0 = r0 + 4;
                }
                r2 = r6 >> 1;
                if ((r6 >> 1) != 0) {
                L_277678:
                    *G<u32>(r0 + 4) = *G<u32>(r1 + 4);
                    t17 = *G<u32>(r1 + 8);
                    *G<u32>(r0 + 8) = t17;
                    cnd_277678 = r2 != 1;
                    r3 = t17;
                    r2 = r2 - 1;
                    r1 = r1 + 8;
                    r0 = r0 + 8;
                    if (cnd_277678) goto L_277678;
                }
            }
        }
        t18 = *G<u32>(r4 + 0x10);
        r7 = t18;
        if (t18 != 0) {
            t19 = *G<u32>(r4 + 0x14);
            r0 = 0;
            r1 = t19 - r7;
            if (0 < (u32)((s32)(t19 - r7) >> 2)) {
            L_2776b0:
                cnd_2776b0 = (r0 + 1) < (u32)((s32)r1 >> 2);
                r0 = r0 + 1;
                if (cnd_2776b0) goto L_2776b0;
            }
            t20 = (u32)sub_27B964();
            t21 = *G<u32>(t20);
            t24 = vcall(t21, 1, r7, *G<u32>(*G<u32>(t21) + 4), r3);
            *G<u32>(r4 + 0x14) = 0;
            *G<u32>(r4 + 0x10) = 0;
            *G<u32>(r4 + 8) = 0;
            r0 = 0;
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
        *G<u32>(r4 + 8) = r5;
        *G<u32>(r4 + 0x10) = r8;
        r0 = r8 + (r6 << 2);
    }
    *G<u32>(r4 + 0x14) = r0;
    return r0;
}

// 0x2776fc: machine-generated draft
// not decompiled yet: sub_277C90, sub_277CA8, sub_27BA64
GFUNC(0x2776fc, u32, sub_2776FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t3{}, t4{}, t5{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = 0x4cdaec;
    *G<u32>(fr + 4) = 0;
    t1 = (u32)sub_277CA8(fr + 4, r1, 0, 0, f0, f1);
    r4 = r0;
    r6 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t1;
    r0 = t1 & 0x80000000;
    if (!((s32)(t1 & 0x80000000) < 0)) {
        t3 = (u32)sub_277C90(*G<u32>(fr + 4), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 4) = r6;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        if (r4 == 0) { t4 = (u32)sub_27BA64(((r4 == 0) ? r5 : r0)); }
        if (r4 == 0) { t5 = xr.r1; }
        r0 = ((r4 == 0) ? t4 : ((r4 == 0) ? r5 : r0));
        r1 = ((r4 == 0) ? t5 : r1);
    }
    t7 = (u32)sub_277C90(*G<u32>(fr + 4), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return 1 + (u32)((s32)r5 >> 0x1f);
}

// 0x277764: machine-generated draft
GFUNC(0x277764, u32, sub_277764, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{};
    bool cnd_2777b0{};
    if ((s32)r2 <= (s32)0) goto L_27778c;
    *G<u32>(r0) = 0;
    r3 = 0;
    r12 = 0xffffffd0;
    goto L_2777b0;
L_277780:
    r4 = r3 - 0x30;
    if ((r3 - 0x30) < 0xa) goto L_277798;
L_27778c:
    return 0;
L_277798:
    t1 = *G<u32>(r0);
    *G<u32>(r0) = r3 + (r12 + ((t1 + (t1 << 2)) << 1));
    r4 = r12 + ((t1 + (t1 << 2)) << 1);
    r1 = r1 + 2;
    r3 = r3 + (r12 + ((t1 + (t1 << 2)) << 1));
L_2777b0:
    cnd_2777b0 = ((s32)(r2 - 1) < 0);
    r2 = r2 - 1;
    if (!(cnd_2777b0)) {
        t2 = *G<u16>(r1);
        r3 = t2;
        if (t2 != 0) goto L_277780;
    }
    return 1;
}

// 0x2777d0: machine-generated draft
// not decompiled yet: sub_277CA8, sub_27BA64
GFUNC(0x2777d0, u32, sub_2777D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t10{}, t11{}, t2{}, t5{}, t8{}, t9{};
    float t1{}, t6{}, t7{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    t1 = *G<float>(fr + 0x10);
    *G<u8>(r0 + 4) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0xc) = 0x4cdaec;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0) = r1;
    *G<float>(r0 + 0x20) = t1;
    *G<u8>(r0 + 8) = r2;
    t2 = *G<u32>(r1);
    t5 = vcallx(t2, 0, 0x8a00, 4, *G<u32>(*G<u32>(t2)), t1);
    t7 = xr.s1;
    t6 = xr.s0;
    *G<u32>(r0 + 0x14) = t5;
    t8 = (u32)sub_277CA8(r0 + 0x10, r3, 0, 0, t6, t7);
    *G<u8>(r0 + 4) = (t8 >> 0x1f) ^ 1;
    if ((((t8 >> 0x1f) ^ 1) == 0) && (r2 == 0)) { t9 = (u32)sub_27BA64(t8); }
    if ((((t8 >> 0x1f) ^ 1) == 0) && (r2 == 0)) { t10 = xr.r1; }
    t11 = (((((t8 >> 0x1f) ^ 1) == 0) && (r2 == 0)) ? t10 : ((t8 >> 0x1f) ^ 1));
    return r0;
}

// 0x277864: machine-generated draft
// not decompiled yet: sub_27B964
GFUNC(0x277864, u32, sub_277864, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_277864{}, cnd_2778f8{}, cnd_27793c{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 0xc);
    t3 = *G<u32>(r0 + 8);
    if (t3 == (((t1 < t2) && ((t1 + r1) < t2)) ? t2 : (t1 + r1))) { t4 = *G<u32>(r0 + 0x10); }
    t5 = ((t3 == (((t1 < t2) && ((t1 + r1) < t2)) ? t2 : (t1 + r1))) ? t4 : t3);
    t6 = ((t3 == (((t1 < t2) && ((t1 + r1) < t2)) ? t2 : (t1 + r1))) ? (t5 + (r1 << 2)) : t5);
    cnd_277864 = t3 == (((t1 < t2) && ((t1 + r1) < t2)) ? t2 : (t1 + r1));
    r4 = r0;
    r7 = r1;
    r5 = (((t1 < t2) && ((t1 + r1) < t2)) ? t2 : (t1 + r1));
    r1 = t1;
    r0 = t6;
    if (!(cnd_277864)) {
        r8 = 0;
        r6 = 0;
        if (r5 != 0) {
            t7 = (u32)sub_27B964();
            t11 = vcall(*G<u32>(t7), 0, r5 << 2, 0x20);
            t12 = *G<u32>(r4 + 0x14);
            t13 = *G<u32>(r4 + 0x10);
            t14 = ((r7 < (u32)((s32)(t12 - t13) >> 2)) ? r7 : ((r7 >= (u32)((s32)(t12 - t13) >> 2)) ? (u32)((s32)(t12 - t13) >> 2) : r6));
            r0 = t12 - t13;
            r14 = 0;
            r1 = t13;
            r2 = 0;
            r3 = 0;
            r8 = t11;
            r6 = t14;
            if (t14 != 0) {
                r2 = r8;
                r1 = r6;
                r0 = 0;
            L_2778f8:
                t16 = *G<u32>(*G<u32>(r4 + 0x10) + (r0 << 2));
                *G<u32>(r2) = t16;
                cnd_2778f8 = r1 != 1;
                r12 = t16;
                r3 = r2;
                r1 = r1 - 1;
                r0 = r0 + 1;
                r2 = r2 + 4;
                if (cnd_2778f8) goto L_2778f8;
            }
        }
        t17 = *G<u32>(r4 + 0x10);
        r7 = t17;
        if (t17 != 0) {
            t18 = *G<u32>(r4 + 0x14);
            r0 = 0;
            r1 = t18 - r7;
            if (0 < (u32)((s32)(t18 - r7) >> 2)) {
            L_27793c:
                cnd_27793c = (r0 + 1) < (u32)((s32)r1 >> 2);
                r0 = r0 + 1;
                if (cnd_27793c) goto L_27793c;
            }
            t19 = (u32)sub_27B964();
            t20 = *G<u32>(t19);
            t23 = vcall(t20, 1, r7, *G<u32>(*G<u32>(t20) + 4), r3);
            *G<u32>(r4 + 0x14) = 0;
            *G<u32>(r4 + 0x10) = 0;
            *G<u32>(r4 + 8) = 0;
            r0 = 0;
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
        *G<u32>(r4 + 8) = r5;
        *G<u32>(r4 + 0x10) = r8;
        r0 = r8 + (r6 << 2);
    }
    *G<u32>(r4 + 0x14) = r0;
    return r0;
}

// 0x277988: machine-generated draft
// not decompiled yet: sub_277030, sub_2777D0, sub_278EA0, sub_27993C, sub_279D20, sub_279E9C, sub_279F50, sub_27A5A8, sub_27AD40, sub_27B964, sub_27B970
GFUNC(0x277988, u32, sub_277988, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(232);   // 232 bytes of locals
    *G<u32>(fr + 180) = r0;
    *G<u32>(fr + 184) = r1;
    *G<u32>(fr + 188) = 0;
    *G<u32>(fr + 192) = r2;
    t2 = (u32)sub_27AD40(*G<u32>(fr + 0xb8));
    r3 = 0;
    r4 = r0;
    r5 = 0;
    r7 = r2;
    r6 = 1;
    r1 = 0;
    r14 = 0;
    r11 = 0x1e;
    r9 = 0x15;
    r10 = 0x2c;
    r8 = 0x3e8;
    r2 = 0;
    r0 = t2;
    if (t2 != 1) {
        t4 = (u32)sub_27AD40(*G<u32>(fr + 0xb8));
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 3) {
            t6 = (u32)sub_27AD40(*G<u32>(fr + 0xb8));
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t6 == 2) goto L_277b28;
            goto L_277c64;
        }
    }
    t7 = *G<u32>(fr + 0xb8);
    *G<u32>(fr + 0) = r5;
    t8 = (u32)sub_27993C(fr + 8, r10, r4, t7, f0, f1, *G<u32>(fr + 0));
    t9 = (u32)sub_27B970(r4, fr + 8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t9;
    r14 = 0;
    r6 = t9;
    if (t9 != 0) goto L_277c64;
    if (r7 == 0) goto L_277c64;
    t10 = *G<u32>(fr + 0xb8);
    *G<u32>(fr + 0) = r5;
    t11 = (u32)sub_278EA0(fr + 0x30, r11, r4, t10, f0, f1, *G<u32>(fr + 0));
    t12 = (u32)sub_27B964();
    *G<u32>(fr + 0) = r8;
    t13 = (u32)sub_2777D0(fr + 8, t12, r4, fr + 0x30, 0.0f, 0.0f, *G<u32>(fr + 0));
    t14 = *G<u8>(fr + 0xc);
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t14;
    r14 = 0;
    r7 = fr + 0x30;
    if (t14 == 0) goto L_277ae8;
    t15 = (u32)sub_279E9C(fr + 8);
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 0) goto L_277ae8;
    t16 = (u32)sub_279D20(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_277a8c:
    t17 = (u32)sub_279F50(fr + 0x30, 0, r4, r5, f0, f1);
    t18 = (u32)sub_27B964();
    *G<u32>(fr + 0) = r8;
    t19 = (u32)sub_2777D0(fr + 8, t18, r4, fr + 0x30, 0.0f, 0.0f, *G<u32>(fr + 0));
    t20 = *G<u8>(fr + 0xc);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t20;
    r14 = 0;
    r5 = fr + 0x30;
    if (t20 == 0) goto L_277b08;
    t21 = (u32)sub_279E9C(fr + 8);
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 == 0) goto L_277b08;
    goto L_277c5c;
L_277ae8:
    t22 = (u32)sub_279D20(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t23 = (u32)sub_277030(r4, fr + 0x30);
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_277a8c;
L_277b08:
    t24 = (u32)sub_279D20(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t25 = (u32)sub_277030(r4, fr + 0x30);
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_277c64;
L_277b28:
    t26 = *G<u32>(fr + 0xb8);
    *G<u32>(fr + 0) = r5;
    t27 = (u32)sub_27993C(fr + 8, r10, r4, t26, f0, f1, *G<u32>(fr + 0));
    t28 = (u32)sub_27B970(r4, fr + 8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t28;
    r14 = 0;
    r6 = t28;
    if (r4 == 1) {
        t30 = (u32)sub_27A5A8(fr + 0x60, *G<u32>(fr + 0xb8), 1, r5, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0) = r5;
        t31 = (u32)sub_27993C(fr + 8, r10, r4, fr + 0x60, 0.0f, 0.0f, *G<u32>(fr + 0));
        t32 = (u32)sub_27B970(r4, fr + 8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t32;
        r14 = 0;
    }
    if (r6 != 0) goto L_277c64;
    if (r7 == 0) goto L_277c64;
    t33 = *G<u32>(fr + 0xb8);
    *G<u32>(fr + 0) = r5;
    t34 = (u32)sub_278EA0(fr + 0x30, r11, r4, t33, f0, f1, *G<u32>(fr + 0));
    t35 = (u32)sub_27B964();
    *G<u32>(fr + 0) = r8;
    t36 = (u32)sub_2777D0(fr + 8, t35, r4, fr + 0x30, 0.0f, 0.0f, *G<u32>(fr + 0));
    t37 = *G<u8>(fr + 0xc);
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t37;
    r14 = 0;
    r7 = fr + 0x30;
    if (t37 == 0) goto L_277c70;
    t38 = (u32)sub_279E9C(fr + 8);
    r0 = t38;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t38 == 0) goto L_277c70;
    t39 = (u32)sub_279D20(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t39;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_277c04:
    t40 = (u32)sub_279F50(fr + 0x30, 0, r4, r5, f0, f1);
    t41 = (u32)sub_27B964();
    *G<u32>(fr + 0) = r8;
    t42 = (u32)sub_2777D0(fr + 8, t41, r4, fr + 0x30, 0.0f, 0.0f, *G<u32>(fr + 0));
    t43 = *G<u8>(fr + 0xc);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t43;
    r14 = 0;
    r5 = fr + 0x30;
    if (t43 == 0) goto L_277b08;
    t44 = (u32)sub_279E9C(fr + 8);
    r0 = t44;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t44 == 0) goto L_277b08;
L_277c5c:
    t45 = (u32)sub_279D20(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t45;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_277c64:
    return r6;
L_277c70:
    t46 = (u32)sub_279D20(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t47 = (u32)sub_277030(r4, fr + 0x30);
    r0 = t47;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_277c04;
}

// 0x277994: machine-generated draft
// not decompiled yet: sub_277030, sub_2777D0, sub_278EA0, sub_27993C, sub_279D20, sub_279E9C, sub_279F50, sub_27A5A8, sub_27AD40, sub_27B964, sub_27B970
GFUNC(0x277994, u32, sub_277994, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(232);   // 232 bytes of locals
    *G<u32>(fr + 180) = r0;
    *G<u32>(fr + 184) = r1;
    *G<u32>(fr + 188) = r2;
    *G<u32>(fr + 192) = r3;
    t2 = (u32)sub_27AD40(*G<u32>(fr + 0xb8));
    r4 = r0;
    r5 = r2;
    r7 = r3;
    r6 = 1;
    r1 = 0;
    r14 = 0;
    r11 = 0x1e;
    r9 = 0x15;
    r10 = 0x2c;
    r8 = 0x3e8;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    if (t2 != 1) {
        t4 = (u32)sub_27AD40(*G<u32>(fr + 0xb8));
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 3) {
            t6 = (u32)sub_27AD40(*G<u32>(fr + 0xb8));
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t6 == 2) goto L_277b28;
            goto L_277c64;
        }
    }
    t7 = *G<u32>(fr + 0xb8);
    *G<u32>(fr + 0) = r5;
    t8 = (u32)sub_27993C(fr + 8, r10, r4, t7, f0, f1, *G<u32>(fr + 0));
    t9 = (u32)sub_27B970(r4, fr + 8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t9;
    r14 = 0;
    r6 = t9;
    if (t9 != 0) goto L_277c64;
    if (r7 == 0) goto L_277c64;
    t10 = *G<u32>(fr + 0xb8);
    *G<u32>(fr + 0) = r5;
    t11 = (u32)sub_278EA0(fr + 0x30, r11, r4, t10, f0, f1, *G<u32>(fr + 0));
    t12 = (u32)sub_27B964();
    *G<u32>(fr + 0) = r8;
    t13 = (u32)sub_2777D0(fr + 8, t12, r4, fr + 0x30, 0.0f, 0.0f, *G<u32>(fr + 0));
    t14 = *G<u8>(fr + 0xc);
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t14;
    r14 = 0;
    r7 = fr + 0x30;
    if (t14 == 0) goto L_277ae8;
    t15 = (u32)sub_279E9C(fr + 8);
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 0) goto L_277ae8;
    t16 = (u32)sub_279D20(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_277a8c:
    t17 = (u32)sub_279F50(fr + 0x30, 0, r4, r5, f0, f1);
    t18 = (u32)sub_27B964();
    *G<u32>(fr + 0) = r8;
    t19 = (u32)sub_2777D0(fr + 8, t18, r4, fr + 0x30, 0.0f, 0.0f, *G<u32>(fr + 0));
    t20 = *G<u8>(fr + 0xc);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t20;
    r14 = 0;
    r5 = fr + 0x30;
    if (t20 == 0) goto L_277b08;
    t21 = (u32)sub_279E9C(fr + 8);
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 == 0) goto L_277b08;
    goto L_277c5c;
L_277ae8:
    t22 = (u32)sub_279D20(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t23 = (u32)sub_277030(r4, fr + 0x30);
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_277a8c;
L_277b08:
    t24 = (u32)sub_279D20(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t25 = (u32)sub_277030(r4, fr + 0x30);
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_277c64;
L_277b28:
    t26 = *G<u32>(fr + 0xb8);
    *G<u32>(fr + 0) = r5;
    t27 = (u32)sub_27993C(fr + 8, r10, r4, t26, f0, f1, *G<u32>(fr + 0));
    t28 = (u32)sub_27B970(r4, fr + 8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t28;
    r14 = 0;
    r6 = t28;
    if (r4 == 1) {
        t30 = (u32)sub_27A5A8(fr + 0x60, *G<u32>(fr + 0xb8), 1, r5, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0) = r5;
        t31 = (u32)sub_27993C(fr + 8, r10, r4, fr + 0x60, 0.0f, 0.0f, *G<u32>(fr + 0));
        t32 = (u32)sub_27B970(r4, fr + 8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t32;
        r14 = 0;
    }
    if (r6 != 0) goto L_277c64;
    if (r7 == 0) goto L_277c64;
    t33 = *G<u32>(fr + 0xb8);
    *G<u32>(fr + 0) = r5;
    t34 = (u32)sub_278EA0(fr + 0x30, r11, r4, t33, f0, f1, *G<u32>(fr + 0));
    t35 = (u32)sub_27B964();
    *G<u32>(fr + 0) = r8;
    t36 = (u32)sub_2777D0(fr + 8, t35, r4, fr + 0x30, 0.0f, 0.0f, *G<u32>(fr + 0));
    t37 = *G<u8>(fr + 0xc);
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t37;
    r14 = 0;
    r7 = fr + 0x30;
    if (t37 == 0) goto L_277c70;
    t38 = (u32)sub_279E9C(fr + 8);
    r0 = t38;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t38 == 0) goto L_277c70;
    t39 = (u32)sub_279D20(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t39;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_277c04:
    t40 = (u32)sub_279F50(fr + 0x30, 0, r4, r5, f0, f1);
    t41 = (u32)sub_27B964();
    *G<u32>(fr + 0) = r8;
    t42 = (u32)sub_2777D0(fr + 8, t41, r4, fr + 0x30, 0.0f, 0.0f, *G<u32>(fr + 0));
    t43 = *G<u8>(fr + 0xc);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t43;
    r14 = 0;
    r5 = fr + 0x30;
    if (t43 == 0) goto L_277b08;
    t44 = (u32)sub_279E9C(fr + 8);
    r0 = t44;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t44 == 0) goto L_277b08;
L_277c5c:
    t45 = (u32)sub_279D20(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t45;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_277c64:
    return r6;
L_277c70:
    t46 = (u32)sub_279D20(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t47 = (u32)sub_277030(r4, fr + 0x30);
    r0 = t47;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_277c04;
}

// 0x277c90: machine-generated draft
GFUNC(0x277c90, u32, sub_277C90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    if (r0 != 0) {
        return vcallx(r0, 1, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x277ca8: machine-generated draft
// not decompiled yet: sub_316FE0, sub_316FF4

// 0x277d34: machine-generated draft
GFUNC(0x277d34, u32, sub_277D34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t7{};
    *G<u32>(r0) = 0x4d1300;
    t1 = *G<u32>(r0 + 0x14);
    r4 = r0;
    r1 = t1;
    r0 = 0x4d1300;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 8);
        r0 = t2;
        if (t2 == 0) {
            t4 = *G<u32>(*G<u32>(r4 + 4));
            t7 = vcallx(t4, 1, r1, *G<u32>(*G<u32>(t4) + 4), r3, f0, f1);
            r0 = t7;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(r4 + 0x14) = 0;
    *G<u32>(r4 + 0x18) = 0;
    return r4;
}

// 0x277d88: machine-generated draft
// not decompiled yet: sub_27993C, sub_3D4B84
GFUNC(0x277d88, u32, sub_277D88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = (u32)(s32)*G<s8>(r0 + 0x3c);
    *G<u32>(fr + 0) = t1;
    t2 = *G<u32>(r0 + 0x38);
    t4 = (u32)sub_27993C(fr + 0x10, 0x2c, *G<u8>(r0 + 0x34), t2, f0, f1, *G<u32>(fr + 0));
    t5 = *G<u8>(r0 + 0x34);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t6 = (u32)sub_3D4B84(r0, t5, fr + 0x10, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t7 = (u32)(s32)*G<s8>(r0 + 0x28);
    return t7;
}

// 0x277ddc: machine-generated draft
// not decompiled yet: sub_3D4ECC
GFUNC(0x277ddc, u32, sub_277DDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t2{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    t1 = *G<u32>(fr + 0x10);
    t2 = (u32)sub_3D4ECC(r0, r1, 0x20000, 1);
    *G<u32>(t2) = 0x4d1484;
    *G<u32>(t2 + 0x30) = *G<u32>(0x59e9d0);
    *G<u32>(t2) = 0x4d14dc;
    *G<u8>(t2 + 0x34) = r2;
    *G<u32>(t2 + 0x38) = r3;
    *G<u8>(t2 + 0x3c) = t1;
    return t2;
}

// 0x277e30: machine-generated draft
// not decompiled yet: sub_277400, sub_381DF8, sub_3D9358
GFUNC(0x277e30, u32, sub_277E30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = (u32)sub_381DF8(*G<u32>(r0 + 4), fr + 0);
    r4 = r1;
    r0 = ((t2 != 0x14) ? 0 : t2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    if (t2 == 0x14) {
        t3 = (u32)sub_3D9358(fr + 0x20, fr + 0, r2);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t4 = (u32)sub_277400(fr + 0x18, fr + 0x20);
            t5 = *G<u32>(fr + 0x18);
            t6 = *G<u32>(fr + 0x1c);
            *G<u32>(r4) = t5;
            *G<u32>(r4 + 4) = t6;
            r1 = t6;
            r0 = 1;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x277e88: machine-generated draft
// not decompiled yet: sub_27B858
GFUNC(0x277e88, u32, sub_277E88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x68);
    r4 = r0;
    r0 = r0 + 8;
    if (t1 != 0) {
        t2 = (u32)sub_27B858(r0);
        t3 = *G<u32>(r4 + 0x68);
        return lsrr(((t2 + lslr(1, t3)) - 1), t3);
    }
    return sub_27B858(r0);
}

// 0x277ec8: machine-generated draft
// not decompiled yet: sub_27B8C0
GFUNC(0x277ec8, u32, sub_277EC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x68);
    r4 = r0;
    r0 = r0 + 8;
    if (t1 != 0) {
        t2 = (u32)sub_27B8C0(r0);
        t3 = *G<u32>(r4 + 0x68);
        return lsrr(((t2 + lslr(1, t3)) - 1), t3);
    }
    return sub_27B8C0(r0);
}

// 0x277f08: machine-generated draft
// not decompiled yet: sub_27B858, sub_27B8C0, sub_27B8E8, sub_27B964
GFUNC(0x277f08, u32, sub_277F08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_277fa4{};
    t1 = *G<u8>(r0 + 0x52);
    r1 = 0;
    r4 = r0;
    r6 = 0;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x54);
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_27B964();
            t4 = *G<u32>(t3);
            t5 = *G<u32>(r4 + 0x54);
            t8 = vcall(t4, 1, t5, *G<u32>(*G<u32>(t4) + 4), r3);
            *G<u32>(r4 + 0x54) = r5;
            r0 = t8;
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
        t9 = *G<u32>(r4 + 0x58);
        r0 = t9;
        if (t9 != 0) {
            t10 = (u32)sub_27B964();
            t11 = *G<u32>(t10);
            t12 = *G<u32>(r4 + 0x58);
            t15 = vcall(t11, 1, t12, *G<u32>(*G<u32>(t11) + 4), r3);
            *G<u32>(r4 + 0x58) = r5;
            r0 = t15;
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
        *G<u32>(r4 + 0x5c) = r5;
    }
    *G<u32>(r4 + 0x60) = r5;
    t16 = *G<u32>(r4 + 0x1c);
    t18 = (u32)sub_27B8E8(r4 + 8, t16, *G<u32>(r4 + 0x20), r6);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t18;
    r14 = 0;
    if (t18 != 0) {
        *G<u32>(r4 + 0x68) = r5;
        if (r6 == 0) { t19 = (u32)(s32)*G<s8>(r4 + 0x50); }
        if (r6 != 0) { t20 = (u32)(s32)*G<s8>(r4 + 0x51); }
        cnd_277fa4 = ((r6 != 0) ? t20 : ((r6 == 0) ? t19 : r0)) == 0;
        r0 = ((r6 != 0) ? t20 : ((r6 == 0) ? t19 : r0));
        if (!(cnd_277fa4)) {
            t21 = (u32)sub_27B8C0(r4 + 8);
            t22 = (u32)sub_27B858(r4 + 8);
            if (r6 != 0) { t23 = *G<u32>(r4 + 0x40); }
            if (r6 != 0) { t24 = *G<u32>(r4 + 0x3c); }
            if (r6 == 0) { t25 = *G<u32>(r4 + 0x30); }
            if (r6 == 0) { t26 = *G<u32>(r4 + 0x2c); }
            r0 = t22;
            r1 = 0;
            r14 = 0;
            r5 = t21;
            r2 = ((r6 == 0) ? t25 : ((r6 != 0) ? t23 : r2));
            r3 = t21;
            r12 = t22;
            r7 = 1;
            r6 = ((r6 == 0) ? t26 : ((r6 != 0) ? t24 : r6));
            goto L_278018;
        L_277ff8:
            r0 = asrr(((lslr(r7, (r1 + 1)) + r12) - 1), (r1 + 1));
            r5 = asrr(((lslr(r7, (r1 + 1)) + r3) - 1), (r1 + 1));
            r1 = r1 + 1;
        L_278018:
            if (((s32)r5 > (s32)r6) || ((s32)r0 > (s32)r2)) goto L_277ff8;
            *G<u32>(r4 + 0x68) = r1;
        }
        r0 = 1;
    }
    return r0;
}

// 0x277f10: machine-generated draft
// not decompiled yet: sub_27B858, sub_27B8C0, sub_27B8E8, sub_27B964
GFUNC(0x277f10, u32, sub_277F10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_277fa4{};
    t1 = *G<u8>(r0 + 0x52);
    r4 = r0;
    r6 = r1;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x54);
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_27B964();
            t4 = *G<u32>(t3);
            t5 = *G<u32>(r4 + 0x54);
            t8 = vcall(t4, 1, t5, *G<u32>(*G<u32>(t4) + 4), r3);
            *G<u32>(r4 + 0x54) = r5;
            r0 = t8;
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
        t9 = *G<u32>(r4 + 0x58);
        r0 = t9;
        if (t9 != 0) {
            t10 = (u32)sub_27B964();
            t11 = *G<u32>(t10);
            t12 = *G<u32>(r4 + 0x58);
            t15 = vcall(t11, 1, t12, *G<u32>(*G<u32>(t11) + 4), r3);
            *G<u32>(r4 + 0x58) = r5;
            r0 = t15;
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
        *G<u32>(r4 + 0x5c) = r5;
    }
    *G<u32>(r4 + 0x60) = r5;
    t16 = *G<u32>(r4 + 0x1c);
    t18 = (u32)sub_27B8E8(r4 + 8, t16, *G<u32>(r4 + 0x20), r6);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t18;
    r14 = 0;
    if (t18 != 0) {
        *G<u32>(r4 + 0x68) = r5;
        if (r6 == 0) { t19 = (u32)(s32)*G<s8>(r4 + 0x50); }
        if (r6 != 0) { t20 = (u32)(s32)*G<s8>(r4 + 0x51); }
        cnd_277fa4 = ((r6 != 0) ? t20 : ((r6 == 0) ? t19 : r0)) == 0;
        r0 = ((r6 != 0) ? t20 : ((r6 == 0) ? t19 : r0));
        if (!(cnd_277fa4)) {
            t21 = (u32)sub_27B8C0(r4 + 8);
            t22 = (u32)sub_27B858(r4 + 8);
            if (r6 != 0) { t23 = *G<u32>(r4 + 0x40); }
            if (r6 != 0) { t24 = *G<u32>(r4 + 0x3c); }
            if (r6 == 0) { t25 = *G<u32>(r4 + 0x30); }
            if (r6 == 0) { t26 = *G<u32>(r4 + 0x2c); }
            r0 = t22;
            r1 = 0;
            r14 = 0;
            r5 = t21;
            r2 = ((r6 == 0) ? t25 : ((r6 != 0) ? t23 : r2));
            r3 = t21;
            r12 = t22;
            r7 = 1;
            r6 = ((r6 == 0) ? t26 : ((r6 != 0) ? t24 : r6));
            goto L_278018;
        L_277ff8:
            r0 = asrr(((lslr(r7, (r1 + 1)) + r12) - 1), (r1 + 1));
            r5 = asrr(((lslr(r7, (r1 + 1)) + r3) - 1), (r1 + 1));
            r1 = r1 + 1;
        L_278018:
            if (((s32)r5 > (s32)r6) || ((s32)r0 > (s32)r2)) goto L_277ff8;
            *G<u32>(r4 + 0x68) = r1;
        }
        r0 = 1;
    }
    return r0;
}

// 0x278030: machine-generated draft
// not decompiled yet: sub_278054, sub_322234
GFUNC(0x278030, u32, sub_278030, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_322234(r0, 0x50);
    t3 = (u32)sub_278054(r0 + 0x14);
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    return r0 + 0x1c;
}

// 0x278054: machine-generated draft
GFUNC(0x278054, u32, sub_278054, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x278064: machine-generated draft
// not decompiled yet: sub_278030, sub_31F33C, sub_3DD8B4
GFUNC(0x278064, u32, sub_278064, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_278064{}, cnd_278114{}, cnd_278130{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = r2;
    cnd_278064 = r1 == 0;
    r7 = r3;
    r4 = t1;
    r8 = r0;
    r3 = r1;
    r1 = r2;
    if (!(cnd_278064)) {
        t2 = ((r4 + (((r7 + (r7 << 1)) + (r7 << 4)) << 3)) + 0x18) > r2;
        t3 = ((t2 != 0) ? 0 : ((r4 + (((r7 + (r7 << 1)) + (r7 << 4)) << 3)) + 0x18));
        r0 = t3;
        if (t2 != 0) goto L_278140;
        t4 = (u32)sub_31F33C(r3, r1);
        t5 = *G<u32>(r8);
        *G<u32>(t5 + 8) = 0;
        *G<u32>(t5 + 0xc) = 0;
        *G<u32>(t5 + 0x10) = 0;
        *G<u32>(t5 + 0x14) = 0;
        *G<u32>(t5 + 4) = 0x315f3030;
        *G<u32>(t5) = 0x514a5531;
        *G<u16>(t5 + 0xc) = r7;
        *G<u16>(t5 + 0x16) = r4 + 0x18;
        r0 = t5;
        r1 = r4 + 0x18;
        r2 = 0;
        r3 = 0x315f3030;
        r12 = 0x514a5531;
        r14 = 0;
        r6 = 0;
        if ((s32)r7 > (s32)0) {
        L_2780f0:
            t6 = *G<u32>(r8);
            t7 = *G<u16>(t6 + 0x16);
            t8 = (u32)sub_278030((t6 + t7) + (((r6 + (r6 << 1)) + (r6 << 4)) << 3));
            r1 = 0;
            r0 = t8;
            r2 = 0;
            r3 = 0;
            r5 = (t6 + t7) + (((r6 + (r6 << 1)) + (r6 << 4)) << 3);
            r14 = 0;
            r4 = 0;
        L_278114:
            t9 = (u32)sub_3DD8B4((r5 + ((r4 + (r4 << 3)) << 1)) + 0x50);
            cnd_278114 = (s32)(r4 + 1) < (s32)4;
            r0 = t9;
            r1 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_278114) goto L_278114;
            cnd_278130 = (s32)(r6 + 1) < (s32)r7;
            r6 = r6 + 1;
            if (cnd_278130) goto L_2780f0;
        }
    }
    r0 = 1;
L_278140:
    return r0;
}

// 0x27814c: machine-generated draft
GFUNC(0x27814c, u32, sub_27814C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (r1 + (((r0 + (r0 << 1)) + (r0 << 4)) << 3)) + 0x18;
}

// 0x278160: machine-generated draft
// not decompiled yet: sub_100794, sub_316FE0

// 0x2781d0: machine-generated draft
// not decompiled yet: sub_31F33C
GFUNC(0x2781d0, u32, sub_2781D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_2781d0{}, cnd_278260{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    t1 = *G<u32>(fr + 0x10);
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = r2;
    cnd_2781d0 = (r1 == 0) || (r2 == 0);
    r6 = t1;
    r4 = r3;
    r5 = r0;
    r3 = r1;
    r1 = r2;
    if (!(cnd_2781d0)) {
        t2 = (((((r6 + (r4 << 4)) + 0x37) & 0xffffffe0) > r2) ? 0 : (((r6 + (r4 << 4)) + 0x37) & 0xffffffe0));
        r0 = t2;
        if ((((r6 + (r4 << 4)) + 0x37) & 0xffffffe0) > r2) goto L_27828c;
        t3 = (u32)sub_31F33C(r3, r1);
        t4 = *G<u32>(r5);
        *G<u32>(t4 + 8) = 0;
        *G<u32>(t4 + 0xc) = 0;
        *G<u32>(t4 + 0x10) = 0;
        *G<u32>(t4 + 0x14) = 0;
        *G<u32>(t4 + 4) = 0x315f3030;
        *G<u32>(t4) = 0x50495430;
        *G<u16>(t4 + 8) = r4;
        *G<u16>(t4 + 0x16) = r6 + 0x18;
        r0 = 0;
        r1 = 0;
        r2 = r6 + 0x18;
        r3 = (((s32)r4 > (s32)0) ? 0x800000 : 0x315f3030);
        r12 = 0x50495430;
        r14 = 0;
        if ((s32)r4 > (s32)0) {
        L_278260:
            t5 = *G<u32>(r5);
            t6 = *G<u16>(t5 + 0x16);
            *G<u32>((t5 + t6) + (r0 << 4)) = r1;
            *G<u32>(((t5 + t6) + (r0 << 4)) + 4) = r1;
            *G<u32>(((t5 + t6) + (r0 << 4)) + 8) = r1;
            *G<u32>(((t5 + t6) + (r0 << 4)) + 0xc) = r3;
            cnd_278260 = (s32)r4 > (s32)(r0 + 1);
            r2 = ((t5 + t6) + (r0 << 4)) + 8;
            r12 = t6;
            r0 = r0 + 1;
            if (cnd_278260) goto L_278260;
        }
    }
    r0 = 1;
L_27828c:
    return r0;
}

// 0x278298: machine-generated draft
GFUNC(0x278298, u32, sub_278298, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return ((r1 + (r0 << 4)) + 0x37) & 0xffffffe0;
}

// 0x2782a8: machine-generated draft
// not decompiled yet: sub_277248, sub_2776FC, sub_2777D0, sub_27988C, sub_2798A8, sub_27991C, sub_279930, sub_279D20, sub_279DFC, sub_279E44, sub_279E9C, sub_279F50, sub_27B964, sub_31F33C, sub_3DCD8C, sub_3DDB28
GFUNC(0x2782a8, u32, sub_2782A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t34{}, t35{}, t36{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_27833c{}, cnd_278488{}, cnd_278494{};
    const Frame fr(432);   // 432 bytes of locals
    *G<u32>(fr + 380) = r0;
    *G<u32>(fr + 384) = r1;
    *G<u32>(fr + 388) = r2;
    *G<u32>(fr + 392) = r3;
    t1 = (u32)sub_279F50(fr + 0xec, 0, r1, r2, f0, f1);
    t2 = (u32)sub_2776FC(r1, fr + 0xec, 0, 0, 0.0f, 0.0f);
    r0 = t2;
    r6 = r1;
    r7 = r2;
    r9 = r3;
    r14 = 0;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    if (t2 == 0) goto L_278440;
    t3 = (u32)sub_31F33C(fr + 4, 0xe2);
    t4 = (u32)sub_277248(fr + 4, r6, r7, 0, f0, f1);
    t5 = *G<u32>(r9);
    *G<u32>(fr + 0xe8) = t5;
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 1;
    r10 = fr + 4;
    r11 = 0;
    r8 = 1;
L_278318:
    t6 = *G<u16>(fr + 0xe8);
    t7 = *G<u8>(r10 + (u32)((s32)(t6 + ((t6 >> 0x1f) >> 0x1d)) >> 3));
    t8 = (t7 & lslr(r8, (t6 - ((t6 + ((t6 >> 0x1f) >> 0x1d)) & 0xfffffff8)))) == 0;
    r0 = t6;
    r1 = (u32)((s32)(t6 + ((t6 >> 0x1f) >> 0x1d)) >> 3);
    r2 = (t6 + ((t6 >> 0x1f) >> 0x1d)) & 0xfffffff8;
    r3 = t7;
    r12 = t6 - ((t6 + ((t6 >> 0x1f) >> 0x1d)) & 0xfffffff8);
    if (t8 == 0) {
        t9 = *G<u8>((r1 + r10) + 0x71);
        cnd_27833c = (t9 & lslr(r8, (r0 - r2))) == 0;
        r1 = t9;
        r0 = r0 - r2;
        if (cnd_27833c) goto L_278494;
    }
    t10 = (u32)sub_279930(fr + 0x170);
    t12 = (u32)sub_27991C(fr + 0x170, *G<u16>(fr + 0xe8));
    *G<u32>(fr + 0x118) = r11;
    *G<u32>(fr + 0x11c) = r11;
    *G<u32>(fr + 0x120) = r11;
    *G<u8>(fr + 0x124) = r11;
    *G<u32>(fr + 0) = r7;
    t13 = (u32)sub_2798A8(fr + 0x134, 0x1e, r6, fr + 0x170, f0, f1, *G<u32>(fr + 0));
    t14 = (u32)sub_27B964();
    *G<u32>(fr + 0) = 0x1770;
    t15 = (u32)sub_2777D0(fr + 0xf0, t14, r6, fr + 0x134, 0.0f, 0.0f, *G<u32>(fr + 0));
    t16 = *G<u8>(fr + 0xf4);
    r0 = t16;
    r1 = 0;
    r14 = 0;
    r4 = fr + 0x118;
    r3 = 0;
    r2 = 0;
    if (t16 == 0) goto L_278450;
L_2783c4:
    t17 = (u32)sub_279E9C(fr + 0xf0);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 == 0) goto L_278450;
    t18 = (u32)sub_279E44(fr + 0xf0);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t18 == 0) goto L_2783c4;
    t19 = (u32)sub_279DFC(fr + 0xf0);
    t20 = (u32)sub_3DCD8C(t19, fr + 0x128, 0, r3, f0, f1);
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t20 == 0) goto L_2783c4;
    t21 = *G<u32>(fr + 0x128);
    r0 = t21 - 1;
    if ((t21 - 1) > 0x63) goto L_2783c4;
    t22 = *G<u8>(r4 + (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3));
    *G<u8>(r4 + (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3)) = t22 | lslr(r8, (r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8)));
    r1 = r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d);
    r3 = (r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8;
    r2 = t22;
    r0 = t22 | lslr(r8, (r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8)));
    goto L_2783c4;
L_278440:
    t23 = *G<u32>(fr + 0x17c);
    t24 = *G<u32>(r9);
    *G<u32>(t23) = t24;
    r0 = t23;
    r1 = t24;
    goto L_2784cc;
L_278450:
    t25 = (u32)sub_279D20(fr + 0xf0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t26 = *G<u16>(fr + 0xea);
    r0 = (((s32)t26 <= (s32)0x63) ? (fr + 0x118) : t25);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t26;
    if ((s32)t26 <= (s32)0x63) {
    L_278468:
        t27 = *G<u8>(r0 + (u32)((s32)(r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) >> 3));
        t28 = (t27 & lslr(r8, (r4 - ((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8)))) == 0;
        r1 = t27;
        r2 = r4 - ((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8);
        if (t28 != 0) goto L_2784b4;
        cnd_278488 = (s32)(r4 + 1) <= (s32)0x63;
        r4 = r4 + 1;
        if (cnd_278488) goto L_278468;
    }
L_278494:
    cnd_278494 = r5 == 0;
    r5 = ((r5 != 0) ? 0 : r5);
    if (cnd_278494) goto L_2784d8;
L_2784a0:
    t29 = (u32)sub_3DDB28(fr + 0xe8);
    r0 = t29;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    goto L_278318;
L_2784b4:
    t30 = *G<u16>(fr + 0xe8);
    t32 = (u32)sub_27991C(*G<u32>(fr + 0x17c), t30);
    t34 = (u32)sub_27988C(*G<u32>(fr + 0x17c), r4);
    r1 = r4;
    r0 = t34;
    r14 = 0;
    r2 = 0;
L_2784cc:
    return 1;
L_2784d8:
    t35 = *G<u16>(r9);
    t36 = *G<u16>(fr + 0xe8);
    r0 = t35;
    r1 = t36;
    if (t35 != t36) goto L_2784a0;
    return 0;
}

// 0x2784f8: machine-generated draft
// not decompiled yet: sub_277248, sub_2776FC, sub_2777D0, sub_27988C, sub_2798A8, sub_27991C, sub_279930, sub_279D20, sub_279DFC, sub_279E44, sub_279E9C, sub_279F50, sub_27B964, sub_31F33C, sub_3DCD8C, sub_3DDB28
GFUNC(0x2784f8, u32, sub_2784F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t65{}, t67{}, t68{}, t69{}, t7{}, t8{}, t9{};
    float t70{}, t71{}, t72{}, t73{}, t74{}, t75{};
    bool cnd_2788b4{}, cnd_2788c0{};
    const Frame fr(712);   // 712 bytes of locals
    *G<u32>(fr + 668) = r0;
    *G<u32>(fr + 672) = r1;
    t1 = (u32)sub_279F50(fr + 0x1d0, 0, 0, 0, f0, f1);
    t2 = (u32)sub_2776FC(0, fr + 0x1d0, 0, 0, 0.0f, 0.0f);
    t6 = vcall(*G<u32>(0x5b1d4c), 4);
    t71 = xr.s1;
    t70 = xr.s0;
    r4 = 0;
    r6 = r1;
    r8 = 0x15;
    r3 = 0;
    r2 = 0;
    r0 = t6;
    r14 = 0;
    f0 = t70;
    f1 = t71;
    r7 = 0x5b1d4c;
    r5 = t2;
    r1 = 0;
    if (t6 != 0) {
        t7 = (u32)sub_279F50(fr + 0x1d0, 0, 0, 1, f0, f1);
        t8 = (u32)sub_2776FC(0, fr + 0x1d0, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t8;
        r14 = 0;
        r4 = t8;
    }
    r0 = r5 | r4;
    if ((r5 | r4) == 0) goto L_27862c;
    t9 = (u32)sub_31F33C(fr + 8, 0xe2);
    t10 = (u32)sub_31F33C(fr + 0xec, 0xe2);
    t11 = (u32)sub_277248(fr + 8, 0, 0, 0, f0, f1);
    t15 = vcall(*G<u32>(r7), 4);
    t73 = xr.s1;
    t72 = xr.s0;
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t72;
    f1 = t73;
    if (t15 != 0) {
        t16 = (u32)sub_277248(fr + 0xec, 0, 1, 0, f0, f1);
        r2 = 0;
        r1 = 0;
        r0 = t16;
        r3 = 0;
        r14 = 0;
    }
    t17 = *G<u32>(r6);
    *G<u32>(fr + 4) = t17;
    r0 = t17;
    r8 = 0x1770;
    r5 = 1;
    r11 = fr + 8;
    r7 = 1;
L_2785e0:
    t18 = *G<u16>(fr + 4);
    t19 = *G<u8>(r11 + (u32)((s32)(t18 + ((t18 >> 0x1f) >> 0x1d)) >> 3));
    t20 = *G<u8>((fr + 0xec) + (u32)((s32)(t18 + ((t18 >> 0x1f) >> 0x1d)) >> 3));
    t21 = (t19 & lslr(r7, (t18 - ((t18 + ((t18 >> 0x1f) >> 0x1d)) & 0xfffffff8)))) == 0;
    t22 = (t19 & lslr(r7, (t18 - ((t18 + ((t18 >> 0x1f) >> 0x1d)) & 0xfffffff8)))) != 0;
    t23 = (t20 & lslr(r7, (t18 - ((t18 + ((t18 >> 0x1f) >> 0x1d)) & 0xfffffff8)))) == 0;
    t24 = (t20 & lslr(r7, (t18 - ((t18 + ((t18 >> 0x1f) >> 0x1d)) & 0xfffffff8)))) != 0;
    r0 = t18;
    r4 = fr + 0xec;
    r1 = (u32)((s32)(t18 + ((t18 >> 0x1f) >> 0x1d)) >> 3);
    r3 = ((t24 != 0) ? 0 : ((t23 != 0) ? 1 : t20));
    r12 = (t18 + ((t18 >> 0x1f) >> 0x1d)) & 0xfffffff8;
    r2 = ((t22 != 0) ? 0 : ((t21 != 0) ? 1 : t19));
    r9 = t18 - ((t18 + ((t18 >> 0x1f) >> 0x1d)) & 0xfffffff8);
    if (((t22 != 0) ? 0 : ((t21 != 0) ? 1 : t19)) != 0) goto L_278650;
    goto L_27863c;
L_27862c:
    t25 = *G<u32>(fr + 0x29c);
    t26 = *G<u32>(r6);
    *G<u32>(t25) = t26;
    r0 = t25;
    r1 = t26;
    goto L_2788f8;
L_27863c:
    t27 = *G<u8>((r1 + r11) + 0x71);
    r9 = t27;
    r10 = r0 - r12;
    r2 = (((t27 & lslr(r7, (r0 - r12))) != 0) ? 1 : r2);
L_278650:
    if (r3 == 0) {
        t28 = *G<u8>((r1 + r4) + 0x71);
        r1 = t28;
        r3 = (((t28 & lslr(r7, (r0 - r12))) != 0) ? 1 : r3);
        r0 = r0 - r12;
    }
    if ((r2 & r3) != 0) {
        t29 = (u32)sub_279930(fr + 0x294);
        t31 = (u32)sub_27991C(fr + 0x294, *G<u16>(fr + 4));
        *G<u32>(fr + 0x1fc) = 0;
        *G<u32>(fr + 0x200) = 0;
        *G<u32>(fr + 0x204) = 0;
        *G<u8>(fr + 0x208) = 0;
        *G<u32>(fr + 0x248) = 0;
        *G<u32>(fr + 0x24c) = 0;
        *G<u32>(fr + 0x250) = 0;
        *G<u8>(fr + 0x254) = 0;
        *G<u32>(fr + 0) = 0;
        t32 = (u32)sub_2798A8(fr + 0x258, 0x1e, 0, fr + 0x294, f0, f1, *G<u32>(fr + 0));
        t33 = (u32)sub_27B964();
        *G<u32>(fr + 0) = r8;
        t34 = (u32)sub_2777D0(fr + 0x1d0, t33, 0, fr + 0x258, 0.0f, 0.0f, *G<u32>(fr + 0));
        t35 = *G<u8>(fr + 0x1d4);
        r0 = t35;
        r1 = 0;
        r14 = 0;
        r10 = 0;
        r9 = 0x1e;
        r4 = fr + 0x1fc;
        r3 = 0;
        r2 = 0;
        if (t35 != 0) {
        L_2786fc:
            t36 = (u32)sub_279E9C(fr + 0x1d0);
            r0 = t36;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t36 != 0) {
                t37 = (u32)sub_279E44(fr + 0x1d0);
                r0 = t37;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                if (t37 == 0) goto L_2786fc;
                t38 = (u32)sub_279DFC(fr + 0x1d0);
                t39 = (u32)sub_3DCD8C(t38, fr + 0x210, 0, r3, f0, f1);
                r0 = t39;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r3 = 0;
                if (t39 == 0) goto L_2786fc;
                t40 = *G<u32>(fr + 0x210);
                r0 = t40 - 1;
                if ((t40 - 1) > 0x63) goto L_2786fc;
                t41 = *G<u8>(r4 + (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3));
                *G<u8>(r4 + (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3)) = t41 | lslr(r7, (r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8)));
                r1 = r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d);
                r3 = (r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8;
                r2 = t41;
                r0 = t41 | lslr(r7, (r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8)));
                goto L_2786fc;
            }
        }
        t42 = (u32)sub_279D20(fr + 0x1d0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t43 = *G<u32>(0x5b1d4c);
        t46 = vcallx(t43, 4, *G<u32>(*G<u32>(t43) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t75 = xr.s1;
        t74 = xr.s0;
        r0 = t46;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t74;
        f1 = t75;
        if (t46 != 0) {
            *G<u32>(fr + 0) = 1;
            t47 = (u32)sub_2798A8(fr + 0x20c, r9, 0, fr + 0x294, f0, f1, *G<u32>(fr + 0));
            t48 = (u32)sub_27B964();
            *G<u32>(fr + 0) = r8;
            t49 = (u32)sub_2777D0(fr + 0x258, t48, 0, fr + 0x20c, 0.0f, 0.0f, *G<u32>(fr + 0));
            t50 = *G<u8>(fr + 0x25c);
            r0 = t50;
            r10 = 0;
            r4 = fr + 0x248;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t50 != 0) {
            L_2787f0:
                t51 = (u32)sub_279E9C(fr + 0x258);
                r0 = t51;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t51 != 0) {
                    t52 = (u32)sub_279E44(fr + 0x258);
                    r0 = t52;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    if (t52 == 0) goto L_2787f0;
                    t53 = (u32)sub_279DFC(fr + 0x258);
                    t54 = (u32)sub_3DCD8C(t53, fr + 0x1d4, 0, r3, f0, f1);
                    r0 = t54;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    r3 = 0;
                    if (t54 == 0) goto L_2787f0;
                    t55 = *G<u32>(fr + 0x1d4);
                    r0 = t55 - 1;
                    if ((t55 - 1) > 0x63) goto L_2787f0;
                    t56 = *G<u8>(r4 + (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3));
                    *G<u8>(r4 + (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3)) = t56 | lslr(r7, (r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8)));
                    r1 = r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d);
                    r3 = (r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8;
                    r2 = t56;
                    r0 = t56 | lslr(r7, (r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8)));
                    goto L_2787f0;
                }
            }
            t57 = (u32)sub_279D20(fr + 0x258, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t57;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t58 = *G<u16>(fr + 6);
        r4 = t58;
        r3 = (((s32)t58 <= (s32)0x63) ? (fr + 0x1fc) : r3);
        r12 = (((s32)t58 <= (s32)0x63) ? (fr + 0x248) : r12);
        if ((s32)t58 <= (s32)0x63) {
        L_278888:
            t59 = *G<u8>(r3 + (u32)((s32)(r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) >> 3));
            t60 = (t59 & lslr(r7, (r4 - ((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8)))) != 0;
            r0 = (u32)((s32)(r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) >> 3);
            r1 = r4 - ((r4 + ((u32)((s32)r4 >> 0x1f) >> 0x1d)) & 0xfffffff8);
            r2 = t59;
            if (t60 == 0) {
                t61 = *G<u8>(r12 + r0);
                r0 = t61;
                if ((t61 & lslr(r7, r1)) == 0) goto L_2788e0;
            }
            cnd_2788b4 = (s32)(r4 + 1) <= (s32)0x63;
            r4 = r4 + 1;
            if (cnd_2788b4) goto L_278888;
        }
    }
    cnd_2788c0 = r5 == 0;
    r5 = ((r5 != 0) ? 0 : r5);
    if (cnd_2788c0) goto L_278904;
L_2788cc:
    t62 = (u32)sub_3DDB28(fr + 4);
    r0 = t62;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    goto L_2785e0;
L_2788e0:
    t63 = *G<u16>(fr + 4);
    t65 = (u32)sub_27991C(*G<u32>(fr + 0x29c), t63);
    t67 = (u32)sub_27988C(*G<u32>(fr + 0x29c), r4);
    r1 = r4;
    r0 = t67;
    r14 = 0;
    r2 = 0;
L_2788f8:
    return 1;
L_278904:
    t68 = *G<u16>(r6);
    t69 = *G<u16>(fr + 4);
    r0 = t68;
    r1 = t69;
    if (t68 != t69) goto L_2788cc;
    return 0;
}
