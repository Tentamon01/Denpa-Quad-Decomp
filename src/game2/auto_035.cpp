// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x2195a0: machine-generated draft
// not decompiled yet: sub_219848
GFUNC(0x2195a0, u32, sub_2195A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_219848(0x5b8ad4, r0, r1);
}

// 0x2195b4: machine-generated draft
// not decompiled yet: sub_219854
GFUNC(0x2195b4, u32, sub_2195B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_219854(0x5b8ad4, r0);
}

// 0x2195c4: machine-generated draft
// not decompiled yet: sub_21960C
GFUNC(0x2195c4, u32, sub_2195C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_21960C(0x5b8ab0, r0, r1);
}

// 0x2195d8: machine-generated draft
// not decompiled yet: sub_219618
GFUNC(0x2195d8, u32, sub_2195D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_219618(0x5b8ab0, r0, r1);
}

// 0x2195ec: machine-generated draft
// not decompiled yet: sub_21985C
GFUNC(0x2195ec, u32, sub_2195EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_21985C(0x5b8ad4, r0);
}

// 0x2195fc: machine-generated draft
GFUNC(0x2195fc, u32, sub_2195FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x5b8ad1) = r0;
    return r0;
}

// 0x21960c: machine-generated draft
GFUNC(0x21960c, u32, sub_21960C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0xc) = r1;
    *G<u32>(r0 + 0x14) = r2;
    return r0 + 0xc;
}

// 0x219618: machine-generated draft
GFUNC(0x219618, u32, sub_219618, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x10) = r1;
    *G<u32>(r0 + 0x18) = r2;
    return r0 + 0x10;
}

// 0x219624: machine-generated draft
// not decompiled yet: sub_10F7FC, sub_117ED4, sub_2BAF10, sub_2BAF88, sub_2BB114, sub_2F35F0, sub_312300, sub_31D9B0, sub_31DFD0, sub_31E1EC, sub_31E540, sub_320A1C, sub_320A2C, sub_320CC0, sub_320FCC, sub_38BC4C, sub_3F283C
GFUNC(0x219624, u32, sub_219624, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t22{}, t23{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_21970c{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_10F7FC();
    r0 = t1;
    r14 = 0;
    if (t1 != 0) {
        t2 = (u32)sub_312300(1, 0, r2);
        t3 = *G<u32>(0x540af8);
        t4 = *G<u8>(t3 + 0xcc);
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0x540af8;
        r4 = 0x190;
        if (t4 == 0) goto L_219798;
    L_219658:
        *G<u32>(fr + 0) = r4;
        t5 = (u32)sub_2BB114(r0, 0, 0, 0xf0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t5;
        r14 = 0;
    L_21966c:
        t6 = *G<u32>(r5);
        t7 = *G<u8>(t6 + 0xcc);
        r0 = t6;
        r1 = t7;
        if (t7 == 0) goto L_2197c8;
    L_21967c:
        *G<u32>(fr + 0) = r4;
        t8 = (u32)sub_2F35F0(r0, 0, 0, 0xf0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t8;
        r14 = 0;
    L_219690:
        t10 = (u32)sub_2BAF88(*G<u32>(r5), 0, 3);
        t12 = (u32)sub_2BAF10(*G<u32>(r5), 4);
        t14 = (u32)sub_2BAF10(*G<u32>(r5), 1);
        t15 = *G<u32>(r5);
        *G<u32>(fr + 0) = 0x140;
        t16 = (u32)sub_2BB114(t15, 0, 0, 0xf0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t17 = *G<u32>(r5);
        *G<u32>(fr + 0) = 0x140;
        t18 = (u32)sub_2F35F0(t17, 0, 0, 0xf0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t20 = (u32)sub_2BAF88(*G<u32>(r5), 1, 3);
        t22 = (u32)sub_2BAF10(*G<u32>(r5), 2);
        r0 = t22;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
    L_21970c:
        t23 = (u32)sub_31E540(0, 0, 0, r3);
        t26 = (u32)sub_3F283C(*G<u32>(r5), 7);
        cnd_21970c = (s32)(r4 + 1) < (s32)2;
        r0 = t26;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_21970c) goto L_21970c;
        t27 = (u32)sub_320CC0(0x402, 0, 0, r3);
        t28 = (u32)sub_31DFD0(0, 0, 0, 0);
        t30 = (u32)sub_117ED4(t28);
        t32 = (u32)sub_38BC4C(0, 0, 0);
        t33 = *G<u32>(0x54c960);
        t34 = *G<u32>(0x54c964);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 8) = t33;
        *G<u32>(fr + 0xc) = t34;
        t35 = (u32)sub_31D9B0(0, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t36 = (u32)sub_320A2C();
        r0 = t36;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t36 != 0) goto L_21980c;
        goto L_2197f8;
    L_219798:
        t37 = *G<u32>(r0 + 4);
        r1 = (t37 & 4) >> 2;
        if (((t37 & 4) >> 2) == 0) goto L_219658;
        *G<u32>(fr + 0) = r4;
        t38 = (u32)sub_2BB114(r0, 0, 0, 0x1e0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t38;
        r14 = 0;
        goto L_21966c;
    L_2197c8:
        t39 = *G<u32>(r0 + 4);
        r1 = (t39 & 4) >> 2;
        if (((t39 & 4) >> 2) == 0) goto L_21967c;
        *G<u32>(fr + 0) = r4;
        t40 = (u32)sub_2F35F0(r0, 0, 0, 0x1e0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t40;
        r14 = 0;
        goto L_219690;
    L_2197f8:
        t41 = (u32)sub_320A1C();
        r0 = t41;
        r14 = 0;
        if (t41 == 0) goto L_219820;
    L_21980c:
        t43 = (u32)sub_320FCC(0, 0, *G<u32>(0x54d010), r3, f0, f1, 0, 0, f2, f3);
        r0 = t43;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_219820:
        return sub_31E1EC(1);
    }
    return r0;
}

// 0x219848: machine-generated draft
GFUNC(0x219848, u32, sub_219848, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x14) = r1;
    *G<u32>(r0 + 0x1c) = r2;
    return r0 + 0x14;
}

// 0x219854: machine-generated draft
GFUNC(0x219854, u32, sub_219854, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x18) = r1;
    return r0;
}

// 0x21985c: machine-generated draft
GFUNC(0x21985c, u32, sub_21985C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x20) = r1;
    return r0;
}

// 0x219864: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_31F33C, sub_31F940

// 0x21994c: machine-generated draft
// not decompiled yet: sub_31CA70
GFUNC(0x21994c, u32, sub_21994C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f6{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t11{}, t6{};
    float t1{}, t10{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<float>(r1 + 0x1c);
    t2 = *G<float>(r1 + 0x20);
    t3 = *G<float>(r1 + 0x24);
    t4 = *G<float>(r1 + 0x28);
    t5 = *G<float>(r1 + 0x2c);
    t6 = *G<u32>(fr + 0x28);
    r4 = r2;
    f1 = t1;
    f4 = t2 - t1;
    f3 = t3;
    f5 = t4 - t3;
    f2 = t5;
    r0 = t6;
    f17 = (t2 - t1) * t5;
    f18 = (t4 - t3) * t5;
    if (t6 != 0) {
        t7 = *G<float>(r0);
        t8 = *G<float>(r0 + 4);
        f6 = t7;
        f2 = t8;
        f17 = t7 * f17;
        f18 = t8 * f18;
    }
    f2 = fabsf(f5);
    f19 = f1 / fabsf(f4);
    f20 = f3 / fabsf(f5);
    f4 = fabsf(f4);
    if (r3 != 0) {
        t9 = *G<float>(r3);
        t10 = *G<float>(r3 + 4);
        f1 = t9;
        f2 = t10;
        f19 = f19 - t9;
        f20 = f20 - t10;
    }
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 1.0f;
    f16 = 0.0f;
    f21 = 1.0f;
    if (f0 != 0.0f) {
        t11 = (u32)sub_31CA70(fr + 0, fr + 4, 0, 0, f0 * 40.7436637878418f, 0.0f, 0, 0, f2);
        r1 = fr + 4;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = *G<float>(fr + 4);
    *G<float>(r4) = f17 * t12;
    t13 = *G<float>(fr + 0);
    *G<float>(r4 + 0x14) = f18 * t12;
    *G<float>(r4 + 0x2c) = f16;
    *G<float>(r4 + 0x28) = f21;
    *G<float>(r4 + 0x24) = f16;
    *G<float>(r4 + 0x20) = f16;
    *G<float>(r4 + 0x18) = f16;
    *G<float>(r4 + 8) = f16;
    *G<float>(r4 + 4) = -(f17 * t13);
    *G<float>(r4 + 0x10) = f18 * t13;
    *G<float>(r4 + 0xc) = ((((t13 * 0.5f) - t12 * 0.5f) + 0.5f) - f19) * f17;
    *G<float>(r4 + 0x1c) = ((((t13 * -0.5f) - t12 * 0.5f) + 0.5f) - f20) * f18;
    return r0;
}

// 0x219a88: machine-generated draft
GFUNC(0x219a88, u32, sub_219A88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{};
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t10{}, t6{};
    bool cnd_219b5c{};
    t1 = *G<u32>(r0 + 4);
    if (t1 == 0) return r0;
    r2 = t1;
    r3 = ((t1 != 0) ? 0 : r3);
    r6 = 0xc;
    r8 = 0x58;
    r9 = 0x59;
    r14 = 0x14;
    r5 = 0x151a;
    f1 = 2.0f;
    r7 = 0x10;
    r10 = 0x1e;
L_219abc:
    t2 = *G<u32>(r0);
    t3 = *G<u8>(t2 + ((r3 * 0xa9) << 5));
    r1 = r3 * 0xa9;
    r12 = t2;
    r4 = t3;
    if (t3 == 1) {
        t4 = *G<u8>(r12 + (r5 + (r1 << 5)));
        r4 = r5 + (r1 << 5);
        r11 = t4;
        if (t4 == 0x3c) {
            t5 = *G<u8>(r12 + (r8 + (r1 << 5)));
            r11 = t5;
            if (t5 != 1) {
                t6 = *G<float>(r12 + (r6 + (r1 << 5)));
                *G<float>(r12 + (r6 + (r1 << 5))) = t6 * f1;
                t7 = *G<u32>(r0);
                *G<float>(t7 + (r14 + (r1 << 5))) = t6 * f1;
                r11 = r14 + (r1 << 5);
                r12 = t7 + (r14 + (r1 << 5));
                f0 = t6 * f1;
            }
            t8 = *G<u32>(r0);
            t9 = *G<u8>(t8 + (r9 + (r1 << 5)));
            r12 = t8;
            r11 = t9;
            if (t9 != 1) {
                t10 = *G<float>(r12 + (r7 + (r1 << 5)));
                *G<float>(r12 + (r7 + (r1 << 5))) = t10 * f1;
                t11 = *G<u32>(r0);
                *G<float>(t11 + (0x18 + (r1 << 5))) = t10 * f1;
                r11 = 0x18;
                r12 = 0x18 + (r1 << 5);
                f0 = t10 * f1;
                r1 = t11 + (0x18 + (r1 << 5));
            }
            t12 = *G<u32>(r0);
            *G<u8>(t12 + r4) = r10;
            r1 = t12;
        }
    }
    cnd_219b5c = r2 != 1;
    r2 = r2 - 1;
    r3 = r3 + 1;
    if (cnd_219b5c) goto L_219abc;
    return r0;
}

// 0x219b74: machine-generated draft
// not decompiled yet: sub_2A9340, sub_2BAE24, sub_2BAE74, sub_2BAE84, sub_2BAE94, sub_320AB0, sub_3227A0, sub_3318F4, sub_331904, sub_331A70, sub_331AB0
GFUNC(0x219b74, u32, sub_219B74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t108{}, t110{}, t112{}, t114{}, t125{}, t17{}, t18{}, t2{}, t22{}, t23{}, t3{}, t36{}, t48{}, t60{}, t62{}, t64{}, t66{}, t76{}, t78{}, t80{}, t82{}, t92{}, t94{}, t96{}, t98{};
    float t10{}, t102{}, t103{}, t104{}, t105{}, t106{}, t115{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t14{}, t15{}, t19{}, t20{}, t24{}, t25{}, t26{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t49{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t6{}, t67{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t8{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t99{};
    bool cnd_219d1c{}, cnd_219dd0{}, cnd_219e60{}, cnd_219f3c{}, cnd_21a020{}, cnd_21a0f0{}, cnd_21a1c0{};
    const Frame fr(2128);   // 2128 bytes of locals
    if ((s32)r1 < (s32)0) return r0;
    t1 = *G<u32>(r0 + 4);
    r7 = r2;
    r9 = r0;
    r8 = r3;
    f16 = f0;
    r0 = t1;
    if (t1 > r1) {
        t2 = *G<u32>(r9);
        t3 = *G<u8>(t2 + ((r1 * 0xa9) << 5));
        r0 = t3;
        r2 = t2;
        r6 = t2 + ((r1 * 0xa9) << 5);
        if (t3 == 1) {
            if (r6 != 0) {
                t4 = *G<float>(r8 + 0x141c);
                *G<float>(r6 + 0x69c) = (t4 * (1.0f - f16)) + *G<float>(r7 + 0x141c) * f16;
                t6 = *G<float>(r8 + 0x1420);
                *G<float>(r6 + 0x6a0) = (t6 * (1.0f - f16)) + *G<float>(r7 + 0x1420) * f16;
                t8 = *G<float>(r8 + 0x1424);
                *G<float>(r6 + 0x6a4) = (t8 * (1.0f - f16)) + *G<float>(r7 + 0x1424) * f16;
                t10 = *G<float>(r8 + 0x1428);
                *G<float>(r6 + 0x6a8) = (t10 * (1.0f - f16)) + *G<float>(r7 + 0x1428) * f16;
                t12 = *G<float>(r8 + 0x142c);
                *G<float>(r6 + 4) = (t12 * (1.0f - f16)) + *G<float>(r7 + 0x142c) * f16;
                t14 = *G<float>(r8 + 0x1430);
                t15 = *G<float>(r7 + 0x1430);
                *G<float>(r6 + 8) = (t14 * (1.0f - f16)) + t15 * f16;
                t17 = (u32)sub_320AB0(*G<u32>(0x540af8));
                r4 = r8 + 0x1400;
                f18 = 1.0f;
                f0 = (t14 * (1.0f - f16)) + t15 * f16;
                r5 = r7 + 0x1400;
                f17 = 1.0f - f16;
                f1 = t15;
                r0 = t17;
                f20 = 2.0f;
                r10 = 0x540af8;
                f19 = 2.0f;
                r1 = 0;
                r14 = 0;
                if (t17 != 0x3c) {
                    t18 = *G<u8>(r6 + 0x58);
                    r0 = t18;
                    if (t18 == 1) goto L_219c80;
                }
                f19 = f18;
            L_219c80:
                t19 = *G<float>(r5 + 0x34);
                t20 = *G<float>(r4 + 0x34);
                *G<float>(r6 + 0xc) = (t19 * (f19 * f16)) + t20 * (f17 * f19);
                t22 = (u32)sub_320AB0(*G<u32>(r10));
                f0 = (t19 * (f19 * f16)) + t20 * (f17 * f19);
                f2 = t20;
                f1 = f19 * f16;
                f3 = f17 * f19;
                r0 = t22;
                r1 = 0;
                r14 = 0;
                f19 = f20;
                if (t22 != 0x3c) {
                    t23 = *G<u8>(r6 + 0x59);
                    r0 = t23;
                    if (t23 == 1) goto L_219cc4;
                }
                f19 = f18;
            L_219cc4:
                t24 = *G<float>(r5 + 0x38);
                t25 = *G<float>(r4 + 0x38);
                *G<float>(r6 + 0x10) = (t24 * (f19 * f16)) + t25 * (f17 * f19);
                t26 = *G<float>(r8 + 0x143c);
                *G<float>(fr + 0) = (t26 * f17) + *G<float>(r7 + 0x143c) * f16;
                t28 = *G<float>(r7 + 0x1440);
                t29 = *G<float>(r8 + 0x1440);
                f1 = t28;
                f3 = t25;
                r1 = r8 + 0x143c;
                r0 = r7 + 0x143c;
                f0 = t29;
                f2 = f17 * f19;
                r3 = fr + 0;
                r2 = 0x3f;
                r4 = fr + 0;
                f19 = 0.0f;
            L_219d1c:
                t30 = *G<float>(r0 + 8);
                t31 = *G<float>(r1 + 8);
                *G<float>(r4 + 4) = (f1 * f16) + f0 * f17;
                t32 = *G<float>(r0 + 0xc);
                t33 = *G<float>(r1 + 0xc);
                *G<float>(r4 + 8) = (t30 * f16) + t31 * f17;
                cnd_219d1c = r2 != 1;
                r0 = r0 + 8;
                f4 = (f1 * f16) + f0 * f17;
                r1 = r1 + 8;
                r2 = r2 - 1;
                f3 = (t30 * f16) + t31 * f17;
                f2 = t31;
                r4 = r4 + 8;
                f1 = t32;
                f0 = t33;
                if (cnd_219d1c) goto L_219d1c;
                t34 = *G<float>(r8 + 0x1638);
                *G<float>(fr + 0x1fc) = (t34 * f17) + *G<float>(r7 + 0x1638) * f16;
                *G<u32>(fr + 0x800) = r6 + 0x68c;
                t36 = (u32)sub_331904(r6 + 0x68c, r3, 0, 0, f19);
                t37 = *G<float>(r8 + 0x18);
                *G<float>(fr + 0) = (t37 * f17) + *G<float>(r7 + 0x18) * f16;
                t39 = *G<float>(r7 + 0x1c);
                t40 = *G<float>(r8 + 0x1c);
                r0 = r7 + 0x18;
                r1 = r8 + 0x18;
                f0 = t40;
                f1 = t39;
                r4 = r3;
                r10 = r8 + 0x1fc;
                r11 = r7 + 0x1fc;
                r2 = 0x3f;
                r14 = 0;
                r5 = r3;
                r3 = 0;
            L_219dd0:
                t41 = *G<float>(r0 + 8);
                t42 = *G<float>(r1 + 8);
                *G<float>(r5 + 4) = (f1 * f16) + f0 * f17;
                t43 = *G<float>(r0 + 0xc);
                t44 = *G<float>(r1 + 0xc);
                *G<float>(r5 + 8) = (t41 * f16) + t42 * f17;
                cnd_219dd0 = r2 != 1;
                r0 = r0 + 8;
                f3 = (f1 * f16) + f0 * f17;
                f2 = (t41 * f16) + t42 * f17;
                r1 = r1 + 8;
                r2 = r2 - 1;
                r5 = r5 + 8;
                f1 = t43;
                f0 = t44;
                if (cnd_219dd0) goto L_219dd0;
                t45 = *G<float>(r8 + 0x214);
                *G<float>(fr + 0x1fc) = (t45 * f17) + *G<float>(r7 + 0x214) * f16;
                t48 = (u32)sub_331A70(*G<u32>(fr + 0x800), r4, 0, 0, f19);
                t49 = *G<float>(r8 + 0x218);
                *G<float>(fr + 0) = (t49 * f17) + *G<float>(r7 + 0x218) * f16;
                t51 = *G<float>(r7 + 0x21c);
                f0 = *G<float>(r8 + 0x21c);
                f1 = t51;
                r2 = 0x3f;
                r1 = r8 + 0x218;
                r0 = r7 + 0x218;
                r3 = 0;
                r14 = 0;
                r5 = r4;
            L_219e60:
                t53 = *G<float>(r0 + 8);
                t54 = *G<float>(r1 + 8);
                *G<float>(r5 + 4) = (f1 * f16) + f0 * f17;
                t55 = *G<float>(r0 + 0xc);
                t56 = *G<float>(r1 + 0xc);
                *G<float>(r5 + 8) = (t53 * f16) + t54 * f17;
                cnd_219e60 = r2 != 1;
                r0 = r0 + 8;
                f3 = (f1 * f16) + f0 * f17;
                f2 = (t53 * f16) + t54 * f17;
                r1 = r1 + 8;
                r2 = r2 - 1;
                r5 = r5 + 8;
                f1 = t55;
                f0 = t56;
                if (cnd_219e60) goto L_219e60;
                t57 = *G<float>(r10 + 0x218);
                *G<float>(fr + 0x1fc) = (t57 * f17) + *G<float>(r11 + 0x218) * f16;
                t60 = (u32)sub_331AB0(*G<u32>(fr + 0x800), r4, 0, 0, f19);
                t62 = (u32)sub_3227A0(0x80, *G<u8>(r6 + 0x699));
                *G<u32>(fr + 0x804) = t62;
                t64 = (u32)sub_2BAE94(0, r7 + 0x418, fr + 0, t62, f18);
                t66 = (u32)sub_2BAE94(0, r8 + 0x418, fr + 0x400, *G<u32>(fr + 0x804), f18);
                t67 = *G<float>(fr + 0);
                *G<float>(fr + 0) = (*G<float>(fr + 0x400) * f17) + t67 * f16;
                f0 = *G<float>(fr + 0x404);
                f1 = t67;
                r2 = 0;
                r1 = fr + 0x400;
                r0 = 0x7f;
                r3 = 0;
                r14 = 0;
                r10 = fr + 0;
                r11 = fr + 0x400;
                r5 = fr + 0x400;
                r4 = fr + 0;
            L_219f3c:
                t70 = *G<float>(r4 + 4);
                t71 = *G<float>(r5 + 8);
                *G<float>(r4 + 4) = (t70 * f16) + f0 * f17;
                t72 = *G<float>(r4 + 8);
                t73 = *G<float>(r5 + 0xc);
                *G<float>(r4 + 8) = (t72 * f16) + t71 * f17;
                cnd_219f3c = r0 != 1;
                f1 = (t72 * f16) + t71 * f17;
                r5 = r5 + 8;
                r0 = r0 - 1;
                f0 = t73;
                r4 = r4 + 8;
                if (cnd_219f3c) goto L_219f3c;
                t74 = *G<float>(r1 + 0x3fc);
                t75 = *G<float>(fr + 0x3fc);
                *G<float>(fr + 0x3fc) = (t74 * f17) + t75 * f16;
                t76 = (u32)sub_2BAE24(0, r10, r6 + 0x8c);
                f1 = t75;
                r2 = 0;
                r1 = r10;
                r0 = t76;
                r3 = 0;
                r14 = 0;
                goto L_219fb4;
            L_219fb4:
                t78 = (u32)sub_2BAE84(*G<u32>(fr + 0x800), r1, r2);
                t80 = (u32)sub_2BAE94(0, r7 + 0x818, r10, *G<u32>(fr + 0x804), f18);
                t82 = (u32)sub_2BAE94(0, r8 + 0x818, r11, *G<u32>(fr + 0x804), f18);
                t83 = *G<float>(fr + 0);
                *G<float>(fr + 0) = (*G<float>(fr + 0x400) * f17) + t83 * f16;
                t85 = *G<float>(fr + 0x404);
                r0 = 0x7f;
                r1 = fr + 0x400;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t85;
                f1 = t83;
                r5 = r11;
                r4 = r10;
            L_21a020:
                t86 = *G<float>(r4 + 4);
                t87 = *G<float>(r5 + 8);
                *G<float>(r4 + 4) = (t86 * f16) + f0 * f17;
                t88 = *G<float>(r4 + 8);
                t89 = *G<float>(r5 + 0xc);
                *G<float>(r4 + 8) = (t88 * f16) + t87 * f17;
                cnd_21a020 = r0 != 1;
                f1 = (t88 * f16) + t87 * f17;
                r5 = r5 + 8;
                r0 = r0 - 1;
                f0 = t89;
                r4 = r4 + 8;
                if (cnd_21a020) goto L_21a020;
                t90 = *G<float>(r1 + 0x3fc);
                *G<float>(fr + 0x3fc) = (t90 * f17) + *G<float>(fr + 0x3fc) * f16;
                t92 = (u32)sub_2BAE24(0, r10, r6 + 0x28c);
                t94 = (u32)sub_2BAE74(*G<u32>(fr + 0x800), r10, 0);
                t96 = (u32)sub_2BAE94(0, r7 + 0xc18, r10, *G<u32>(fr + 0x804), f18);
                t98 = (u32)sub_2BAE94(0, r8 + 0xc18, r11, *G<u32>(fr + 0x804), f18);
                t99 = *G<float>(fr + 0);
                *G<float>(fr + 0) = (*G<float>(fr + 0x400) * f17) + t99 * f16;
                f0 = *G<float>(fr + 0x404);
                f1 = t99;
                r2 = 0;
                r1 = fr + 0x400;
                r0 = 0x7f;
                r3 = 0;
                r14 = 0;
                r5 = r11;
                r4 = r10;
            L_21a0f0:
                t102 = *G<float>(r4 + 4);
                t103 = *G<float>(r5 + 8);
                *G<float>(r4 + 4) = (t102 * f16) + f0 * f17;
                t104 = *G<float>(r4 + 8);
                t105 = *G<float>(r5 + 0xc);
                *G<float>(r4 + 8) = (t104 * f16) + t103 * f17;
                cnd_21a0f0 = r0 != 1;
                f1 = (t104 * f16) + t103 * f17;
                r5 = r5 + 8;
                r0 = r0 - 1;
                f0 = t105;
                r4 = r4 + 8;
                if (cnd_21a0f0) goto L_21a0f0;
                t106 = *G<float>(r1 + 0x3fc);
                *G<float>(fr + 0x3fc) = (t106 * f17) + *G<float>(fr + 0x3fc) * f16;
                t108 = (u32)sub_2BAE24(0, r10, r6 + 0x48c);
                t110 = (u32)sub_2A9340(*G<u32>(fr + 0x800), r10, 0);
                t112 = (u32)sub_2BAE94(0, r7 + 0x1018, r10, *G<u32>(fr + 0x804), f18);
                t114 = (u32)sub_2BAE94(0, r8 + 0x1018, r11, *G<u32>(fr + 0x804), f18);
                t115 = *G<float>(fr + 0);
                *G<float>(fr + 0) = (*G<float>(fr + 0x400) * f17) + t115 * f16;
                f0 = *G<float>(fr + 0x404);
                f1 = t115;
                r2 = fr + 0x400;
                r1 = 0x7f;
                r0 = r10;
                r3 = 0;
                r14 = 0;
            L_21a1c0:
                t118 = *G<float>(r0 + 4);
                t119 = *G<float>(r11 + 8);
                *G<float>(r0 + 4) = (t118 * f16) + f0 * f17;
                t120 = *G<float>(r0 + 8);
                t121 = *G<float>(r11 + 0xc);
                *G<float>(r0 + 8) = (t120 * f16) + t119 * f17;
                cnd_21a1c0 = r1 != 1;
                f1 = (t120 * f16) + t119 * f17;
                r11 = r11 + 8;
                r1 = r1 - 1;
                f0 = t121;
                r0 = r0 + 8;
                if (cnd_21a1c0) goto L_21a1c0;
                t122 = *G<float>(r2 + 0x3fc);
                *G<float>(fr + 0x3fc) = (t122 * f17) + *G<float>(fr + 0x3fc) * f16;
                t125 = (u32)sub_3318F4(*G<u32>(fr + 0x800), r10, 0);
                r2 = 0;
                r1 = 0;
                r0 = t125;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return r0;
}

// 0x21a228: machine-generated draft
GFUNC(0x21a228, u32, sub_21A228, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x68c) = 0;
    *G<u8>(r0 + 0x68d) = 0;
    *G<u8>(r0 + 0x68e) = 0;
    *G<u8>(r0 + 0x68f) = 1;
    *G<u8>(r0 + 0x690) = 1;
    *G<u8>(r0 + 0x691) = 0;
    *G<u8>(r0 + 0x692) = 0;
    *G<u8>(r0 + 0x693) = 1;
    *G<float>(r0 + 0x694) = 0.5f;
    *G<u8>(r0 + 0x698) = 0;
    *G<u8>(r0 + 0x699) = 0;
    *G<u8>(r0 + 0x69a) = 0;
    *G<float>(r0 + 0x69c) = 0.0f;
    *G<float>(r0 + 0x6a0) = 0.0f;
    *G<float>(r0 + 0x6a4) = 0.0f;
    *G<float>(r0 + 0x6a8) = 0.0f;
    *G<float>(r0 + 0x6ac) = 0.0f;
    *G<float>(r0 + 0x6b0) = 0.0f;
    return r0;
}

// 0x21a294: machine-generated draft
// not decompiled yet: sub_2EBFF4, sub_3127B4, sub_31298C, sub_312F74, sub_40EC64, sub_40ECFC
GFUNC(0x21a294, u32, sub_21A294, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 sv_21a408_r1{}, sv_21a6d0_r0{}, t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t6{}, t7{}, t8{}, t9{};
    float t38{}, t43{};
    bool cnd_21a2e8{}, cnd_21a334{}, cnd_21a3ec{}, cnd_21a53c{}, cnd_21a554{}, cnd_21a580{}, cnd_21a60c{}, cnd_21a624{}, cnd_21a6b4{};
    const Frame fr(200);   // 200 bytes of locals
    t1 = *G<u32>(0x540b78);
    t2 = *G<u32>(t1 + 4);
    if (t2 > 0) { t3 = *G<u32>(t1); }
    r3 = r0;
    r6 = 0;
    r5 = t1;
    r12 = r0;
    r7 = t2;
    r14 = ((t2 > 0) ? t3 : r14);
    r0 = 0;
    if (t2 <= 0) goto L_21a340;
L_21a2c4:
    t4 = *G<u8>(r14 + ((r0 * 0xa9) << 5));
    r4 = t4;
    if (t4 != 1) goto L_21a334;
    t5 = *G<u32>(r12 + 0x21c);
    r4 = t5 >> 0x18;
    if (r0 != (t5 >> 0x18)) goto L_21a334;
    cnd_21a2e8 = (r14 + (0x68c + ((r0 * 0xa9) << 5))) == 0;
    r4 = r14 + (0x68c + ((r0 * 0xa9) << 5));
    r12 = 0x68c;
    r0 = 0x68c + ((r0 * 0xa9) << 5);
    if (cnd_21a2e8) goto L_21a340;
    t6 = *G<u32>(r1 + 0x1c);
    if (r7 > 0) { t7 = *G<u32>(r5); }
    r0 = 0;
    r8 = 0xffff;
    r14 = ((r7 > 0) ? t7 : r14);
    r12 = (u32)(u16)t6;
    if (r7 <= 0) goto L_21a37c;
L_21a31c:
    t8 = *G<u8>(r14 + ((r0 * 0xa9) << 5));
    r1 = t8;
    if (t8 != 1) goto L_21a580;
    goto L_21a348;
L_21a334:
    cnd_21a334 = r7 > (r0 + 1);
    r0 = r0 + 1;
    if (cnd_21a334) goto L_21a2c4;
L_21a340:
    return r0;
L_21a348:
    t9 = *G<u32>(r3 + 0x21c);
    r1 = t9 >> 0x18;
    if (r0 != (t9 >> 0x18)) goto L_21a580;
    t10 = *G<u16>(r14 + (0x1518 + ((r0 * 0xa9) << 5)));
    r5 = 0xa9;
    r1 = 0x1518;
    r0 = t10;
    if (t10 != r8) {
        if (r0 != r12) goto L_21a340;
    }
L_21a37c:
    *G<u32>(r2 + 0x20) = *G<u32>(*G<u32>(r3 + 0x164) + (r12 << 2));
    t13 = (u32)sub_2EBFF4(r2, 0, 0, r3);
    *G<u32>(fr + 0xa8) = r6;
    t14 = (u32)sub_3127B4(0x208, fr + 0xa8);
    t15 = *G<u32>(fr + 0xa8);
    t16 = (u32)sub_312F74(fr + 0);
    *G<u8>(fr + 0x1c) = r6;
    *G<u8>(fr + 0x58) = 1;
    *G<u8>(fr + 0x7c) = 1;
    *G<u8>(fr + 0xa0) = 1;
    *G<u8>(fr + 0x7d) = 1;
    t17 = *G<u32>(fr + 0xa8);
    *G<u8>(fr + 0xa1) = r6;
    t18 = (u32)sub_40ECFC(fr + 0x84, t17, 1);
    *G<u32>(fr + 0xa8) = t18;
    t19 = *G<u32>(r4 + 8);
    r0 = t18;
    r1 = t19;
    r2 = t19 & 0x7fffffff;
    r3 = 0;
    r14 = 0;
    r5 = t15;
    if ((t19 & 0x7fffffff) != 0) {
        t20 = (((s32)(((r1 << 1) >> 0x18) - 0x70) < (s32)0) ? ((((s32)(((r1 << 1) >> 0x18) - 0x70) < (s32)0) ? (r1 >> 0x1f) : r1) << 0xf) : (((s32)(((r1 << 1) >> 0x18) - 0x70) < (s32)0) ? (r1 >> 0x1f) : r1));
        cnd_21a3ec = (s32)(((r1 << 1) >> 0x18) - 0x70) < (s32)0;
        r2 = ((r1 << 1) >> 0x18) - 0x70;
        r1 = t20;
        if (cnd_21a3ec) goto L_21a420;
    }
    r3 = (r1 & 0xe07fffff) >> 0xd;
    sv_21a408_r1 = (u32)(u16)((((r1 & 0xe07fffff) >> 0xd) | (r2 << 0xa)) | ((r1 >> 0x1f) << 0xf));
    r2 = ((r1 & 0xe07fffff) >> 0xd) | (r2 << 0xa);
    r1 = sv_21a408_r1;
L_21a420:
    t21 = *G<u8>(r4);
    t22 = *G<u8>(r4 + 4);
    t23 = *G<u8>(r4 + 3);
    t24 = *G<u8>(r4 + 1);
    t25 = *G<u8>(r4 + 2);
    t26 = *G<u8>(r4 + 0xe);
    t27 = ((t25 == 0) ? 0 : ((t25 != 0) ? 1 : ((t21 << 6) | (t24 << 0xa))));
    t28 = ((t23 | (t22 << 3)) | ((t21 << 6) | (t24 << 0xa))) | (t27 << 0xe);
    t29 = *G<u8>(r4 + 5);
    t30 = ((t26 != 0) ? 1 : ((t23 | (t22 << 3)) | ((t21 << 6) | (t24 << 0xa))));
    t31 = *G<u8>(r4 + 6);
    t32 = ((t28 | (((t26 == 0) ? 0 : t30) << 0xf)) | (t29 << 0x10)) | (t31 << 0x12);
    *G<u32>(r0) = t32 | ((r1 & 0xff) << 0x14);
    *G<u32>(r0 + 4) = 0xf00a8;
    t33 = *G<u32>(r4 + 8);
    r2 = t33;
    r12 = t29;
    r3 = t32;
    r14 = t31;
    r7 = t25;
    r1 = t33 & 0x7fffffff;
    r0 = r0 + 8;
    if ((t33 & 0x7fffffff) != 0) {
        t34 = (((s32)(((r2 << 1) >> 0x18) - 0x70) < (s32)0) ? (r2 >> 0x1f) : (((r2 << 1) >> 0x18) - 0x70));
        r1 = (((s32)(((r2 << 1) >> 0x18) - 0x70) < (s32)0) ? (t34 << 0xf) : t34);
        if ((s32)(((r2 << 1) >> 0x18) - 0x70) < (s32)0) goto L_21a4c8;
    }
    r3 = (r2 & 0xe07fffff) >> 0xd;
    r1 = (u32)(u16)((((r2 & 0xe07fffff) >> 0xd) | (r1 << 0xa)) | ((r2 >> 0x1f) << 0xf));
    r2 = r2 >> 0x1f;
L_21a4c8:
    t35 = *G<u8>(r4 + 0xd);
    *G<u32>(r0) = (0x300 | ((r1 >> 8) << 0x13)) | (*G<u8>(r4 + 7) | (t35 << 0xb));
    *G<u32>(r0 + 4) = 0x801f00ac;
    *G<u32>(r0 + 8) = *G<u8>(r4 + 0xc) - 0x1f3f8000;
    *G<u32>(r0 + 0xc) = r6;
    t38 = *G<float>(r4 + 0x10);
    t39 = (t38 == 0.0f) || (0xff == (((t38 != 0.0f) ? (f2u(t38) << 1) : f2u(t38)) >> 0x18));
    t40 = (t38 == 0.0f) || (0xff == (((t38 != 0.0f) ? (f2u(t38) << 1) : f2u(t38)) >> 0x18));
    r12 = 0xff;
    r3 = 0x47800000;
    r1 = r0 + 0x10;
    r2 = 0x801f00ac;
    r14 = ((t39 != 0) ? r6 : 0x300);
    f1 = 0.0f;
    f5 = 8.0f;
    f0 = t38;
    f2 = 4096.0f;
    f3 = 65535.0f;
    f4 = 32768.0f;
    r0 = ((t38 != 0.0f) ? (f2u(t38) << 1) : f2u(t38));
    if (t40 != 0) goto L_21a5a0;
    cnd_21a53c = f1 > ((f0 + f5) * f2);
    f0 = fselect((f1 > ((f0 + f5) * f2)), f1, ((f0 + f5) * f2));
    if (cnd_21a53c) goto L_21a590;
    cnd_21a554 = ((s32)f2u(f0) < (s32)r3) && ((s32)(((s32)f2u(f0) < (s32)r3) ? f2u(f0) : f2u(f0)) < (s32)0x47000000);
    r0 = (((s32)f2u(f0) < (s32)r3) ? f2u(f0) : f2u(f0));
    f0 = (((s32)f2u(f0) >= (s32)r3) ? f3 : f0);
    if (cnd_21a554) goto L_21a590;
    r0 = ftou((f0 - f4));
    r14 = (u32)(u16)ftou((f0 - f4));
    f0 = u2f(ftou((f0 - f4)));
    goto L_21a5a0;
L_21a580:
    cnd_21a580 = r7 > (r0 + 1);
    r0 = r0 + 1;
    if (cnd_21a580) goto L_21a31c;
    goto L_21a37c;
L_21a590:
    r0 = ftou((f0 + f4));
    r14 = (u32)(u16)ftou((f0 + f4));
    f0 = u2f(ftou((f0 + f4)));
L_21a5a0:
    t41 = *G<u32>(r4 + 0x20);
    r2 = t41;
    r0 = t41 & 0x7fffffff;
    if ((t41 & 0x7fffffff) != 0) {
        t42 = (((s32)(((r2 << 1) >> 0x18) - 0x70) < (s32)0) ? (r2 >> 0x1f) : (((r2 << 1) >> 0x18) - 0x70));
        r0 = (((s32)(((r2 << 1) >> 0x18) - 0x70) < (s32)0) ? (t42 << 0xf) : t42);
        if ((s32)(((r2 << 1) >> 0x18) - 0x70) < (s32)0) goto L_21a5e0;
    }
    r7 = (r2 & 0xe07fffff) >> 0xd;
    r0 = (u32)(u16)((((r2 & 0xe07fffff) >> 0xd) | (r0 << 0xa)) | ((r2 >> 0x1f) << 0xf));
    r2 = r2 >> 0x1f;
L_21a5e0:
    *G<u32>(r1) = r14 | (r0 << 0x10);
    *G<u32>(r1 + 4) = 0x802f00a9;
    t43 = *G<float>(r4 + 0x14);
    t44 = (t43 == f1) || (r12 == (((t43 != f1) ? (f2u(t43) << 1) : f2u(t43)) >> 0x18));
    r2 = r14 | (r0 << 0x10);
    r1 = r1 + 8;
    f0 = t43;
    r0 = ((t43 != f1) ? (f2u(t43) << 1) : f2u(t43));
    if (t44 == 0) {
        cnd_21a60c = f1 > ((f0 + f5) * f2);
        f0 = fselect((f1 > ((f0 + f5) * f2)), f1, ((f0 + f5) * f2));
        if (!(cnd_21a60c)) {
            cnd_21a624 = ((s32)f2u(f0) < (s32)r3) && ((s32)(((s32)f2u(f0) < (s32)r3) ? f2u(f0) : f2u(f0)) < (s32)0x47000000);
            r0 = (((s32)f2u(f0) < (s32)r3) ? f2u(f0) : f2u(f0));
            f0 = (((s32)f2u(f0) >= (s32)r3) ? f3 : f0);
            if (!(cnd_21a624)) {
                r0 = ftou((f0 - f4));
                r6 = (u32)(u16)ftou((f0 - f4));
                f0 = u2f(ftou((f0 - f4)));
                goto L_21a660;
            }
        }
        r0 = ftou((f0 + f4));
        r6 = (u32)(u16)ftou((f0 + f4));
        f0 = u2f(ftou((f0 + f4)));
    }
L_21a660:
    t45 = *G<u32>(r4 + 0x24);
    r2 = t45;
    r0 = t45 & 0x7fffffff;
    if ((t45 & 0x7fffffff) != 0) {
        t46 = (((s32)(((r2 << 1) >> 0x18) - 0x70) < (s32)0) ? (r2 >> 0x1f) : (((r2 << 1) >> 0x18) - 0x70));
        r0 = (((s32)(((r2 << 1) >> 0x18) - 0x70) < (s32)0) ? (t46 << 0xf) : t46);
        if ((s32)(((r2 << 1) >> 0x18) - 0x70) < (s32)0) goto L_21a6a0;
    }
    r3 = (r2 & 0xe07fffff) >> 0xd;
    r0 = (u32)(u16)((((r2 & 0xe07fffff) >> 0xd) | (r0 << 0xa)) | ((r2 >> 0x1f) << 0xf));
    r2 = r2 >> 0x1f;
L_21a6a0:
    *G<u32>(r1) = r6 | (r0 << 0x10);
    t47 = *G<u32>(r4 + 0x18);
    r0 = t47;
    r1 = r1 + 4;
    r2 = t47 & 0x7fffffff;
    if ((t47 & 0x7fffffff) != 0) {
        t48 = (((s32)(((r0 << 1) >> 0x18) - 0x70) < (s32)0) ? ((((s32)(((r0 << 1) >> 0x18) - 0x70) < (s32)0) ? (r0 >> 0x1f) : r0) << 0xf) : r3);
        cnd_21a6b4 = (s32)(((r0 << 1) >> 0x18) - 0x70) < (s32)0;
        r2 = ((r0 << 1) >> 0x18) - 0x70;
        r3 = t48;
        r0 = (((s32)(((r0 << 1) >> 0x18) - 0x70) < (s32)0) ? (r0 >> 0x1f) : r0);
        if (cnd_21a6b4) goto L_21a6e8;
    }
    r3 = (u32)(u16)((((r0 & 0xe07fffff) >> 0xd) | (r2 << 0xa)) | ((r0 >> 0x1f) << 0xf));
    sv_21a6d0_r0 = (((r0 & 0xe07fffff) >> 0xd) | (r2 << 0xa)) | ((r0 >> 0x1f) << 0xf);
    r2 = ((r0 & 0xe07fffff) >> 0xd) | (r2 << 0xa);
    r0 = sv_21a6d0_r0;
L_21a6e8:
    t49 = *G<u32>(r4 + 0x1c);
    r2 = t49;
    r0 = t49 & 0x7fffffff;
    if ((t49 & 0x7fffffff) != 0) {
        t50 = (((s32)(((r2 << 1) >> 0x18) - 0x70) < (s32)0) ? (r2 >> 0x1f) : (((r2 << 1) >> 0x18) - 0x70));
        r0 = (((s32)(((r2 << 1) >> 0x18) - 0x70) < (s32)0) ? (t50 << 0xf) : t50);
        if ((s32)(((r2 << 1) >> 0x18) - 0x70) < (s32)0) goto L_21a728;
    }
    r12 = (r2 & 0xe07fffff) >> 0xd;
    r0 = (u32)(u16)((((r2 & 0xe07fffff) >> 0xd) | (r0 << 0xa)) | ((r2 >> 0x1f) << 0xf));
    r2 = r2 >> 0x1f;
L_21a728:
    *G<u32>(r1) = r3 | (r0 << 0x10);
    t51 = (u32)sub_40EC64(r4, r1 + 4, 0, r3);
    *G<u32>(fr + 0xa8) = t51;
    t52 = (u32)sub_31298C((t51 - r5) & 0xfffffffc);
    return t52;
}

// 0x21a784: machine-generated draft
// not decompiled yet: sub_21994C, sub_2A9340, sub_2BAE24, sub_2BAE74, sub_2BAE84, sub_2BAE94, sub_3227A0, sub_3318F4, sub_331904, sub_331A70, sub_331AB0
GFUNC(0x21a784, u32, sub_21A784, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    float f1{}, f16{};
    u32 t13{}, t14{}, t20{}, t23{}, t24{}, t25{}, t27{}, t31{}, t32{}, t33{}, t35{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t53{}, t57{};
    float t26{}, t28{};
    bool cnd_21a8b0{};
    const Frame fr(1088);   // 1088 bytes of locals
    *G<u8>(r2 + 0x693) = *G<u8>(r1 + 0xf);
    *G<u32>(r2 + 0x694) = *G<u32>(r1 + 0x10);
    *G<u8>(r2 + 0x698) = *G<u8>(r1 + 0x14);
    *G<u8>(r2 + 0x699) = *G<u8>(r1 + 0x15);
    *G<u8>(r2 + 0x68c) = *G<u8>(r1 + 8);
    *G<u8>(r2 + 0x68e) = *G<u8>(r1 + 0xa);
    *G<u8>(r2 + 0x68c) = *G<u8>(r1 + 9);
    *G<u8>(r2 + 0x68f) = *G<u8>(r1 + 0xb);
    *G<u8>(r2 + 0x690) = *G<u8>(r1 + 0xc);
    *G<u8>(r2 + 0x691) = *G<u8>(r1 + 0xd);
    *G<u8>(r2 + 0x692) = *G<u8>(r1 + 0xe);
    *G<u8>(r2 + 0x69a) = *G<u8>(r1 + 0x1418);
    t13 = (u32)(s32)*G<s8>(r1 + 0x1419);
    *G<u8>(r2 + 1) = t13;
    t14 = (u32)(s32)*G<s8>(r1 + 0x141a);
    *G<u8>(r2 + 2) = t14;
    *G<u32>(r2 + 0x69c) = *G<u32>(r1 + 0x141c);
    *G<u32>(r2 + 0x6a0) = *G<u32>(r1 + 0x1420);
    if (t13 == 0) { *G<float>(r2 + 0x69c) = 0.0f; }
    if (t14 == 0) { *G<float>(r2 + 0x6a0) = 0.0f; }
    *G<u32>(r2 + 0x6a4) = *G<u32>(r1 + 0x1424);
    *G<u32>(r2 + 0x6a8) = *G<u32>(r1 + 0x1428);
    *G<u32>(r2 + 0x6ac) = *G<u32>(r1 + 0x142c);
    t20 = *G<u32>(r1 + 0x1430);
    *G<u32>(r2 + 0x6b0) = t20;
    *G<u32>(r2 + 4) = *G<u32>(r1 + 0x142c);
    *G<u32>(r2 + 8) = *G<u32>(r1 + 0x1430);
    t23 = *G<u8>(r1 + 0x16);
    *G<u8>(r2 + 0x58) = t23;
    t24 = *G<u8>(r1 + 0x17);
    *G<u8>(r2 + 0x59) = t24;
    *G<u8>(r2 + 0x151a) = 0x1e;
    if (t23 == 1) { t25 = *G<u32>(r1 + 0x1434); }
    if (t23 == 1) { *G<u32>(r2 + 0xc) = ((t23 == 1) ? t25 : (r2 + 0x151a)); }
    r6 = r1;
    r8 = r0;
    r4 = r2;
    r5 = r1 + 0x1400;
    r7 = r2 + 0x68c;
    f16 = 0.0f;
    f0 = 2.0f;
    r3 = t20;
    r0 = t24;
    r1 = ((t23 == 1) ? t25 : (r2 + 0x151a));
    r2 = 0x1e;
    if (t23 != 1) {
        t26 = *G<float>(r5 + 0x34);
        *G<float>(r4 + 0xc) = t26 * f0;
        f1 = t26 * f0;
    }
    if (r0 == 1) { t27 = *G<u32>(r5 + 0x38); }
    if (r0 == 1) { *G<u32>(r4 + 0x10) = ((r0 == 1) ? t27 : r0); }
    cnd_21a8b0 = r0 == 1;
    r0 = ((r0 == 1) ? t27 : r0);
    if (!(cnd_21a8b0)) {
        t28 = *G<float>(r5 + 0x38);
        *G<float>(r4 + 0x10) = t28 * f0;
        f1 = t28;
        f0 = t28 * f0;
    }
    *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0x18) = *G<u32>(r4 + 0x10);
    t31 = (u32)sub_331904(r7, r6 + 0x143c, 0, 0, f16);
    t32 = (u32)sub_331A70(r7, r6 + 0x18, 0, 0, f16);
    t33 = (u32)sub_331AB0(r7, r6 + 0x218, 0, 0, f16);
    t35 = (u32)sub_3227A0(0x80, *G<u8>(r4 + 0x699));
    t37 = (u32)sub_2BAE24(0, r6 + 0x418, r4 + 0x8c);
    t38 = (u32)sub_2BAE94(0, r6 + 0x418, fr + 8, t35, 1.0f);
    t39 = (u32)sub_2BAE84(r7, fr + 8, 0);
    t40 = (u32)sub_2BAE24(0, r6 + 0x818, r4 + 0x28c);
    t41 = (u32)sub_2BAE94(0, r6 + 0x818, fr + 8, t35, 1.0f);
    t42 = (u32)sub_2BAE74(r7, fr + 8, 0);
    t43 = (u32)sub_2BAE24(0, r6 + 0xc18, r4 + 0x48c);
    t44 = (u32)sub_2BAE94(0, r6 + 0xc18, fr + 8, t35, 1.0f);
    t45 = (u32)sub_2A9340(r7, fr + 8, 0);
    t46 = (u32)sub_2BAE94(0, r6 + 0x1018, fr + 8, t35, 1.0f);
    t47 = (u32)sub_3318F4(r7, fr + 8, 0);
    *G<u32>(r4 + 0x1c) = *G<u32>(r5 + 0x24c);
    *G<u32>(r4 + 0x24) = *G<u32>(r5 + 0x254);
    *G<u32>(r4 + 0x20) = *G<u32>(r5 + 0x250);
    *G<u32>(r4 + 0x28) = *G<u32>(r5 + 0x258);
    *G<float>(r4 + 0x2c) = (float)(*G<u8>(r6 + 0x141b) & 0x7f);
    *G<u32>(fr + 0) = 0;
    t53 = (u32)sub_21994C(0, r4, r4 + 0x5c, 0, f16, 0.0f, *G<u32>(fr + 0));
    *G<u32>(r4 + 0x44) = *G<u32>(r5 + 0x23c);
    *G<u32>(r4 + 0x48) = *G<u32>(r5 + 0x240);
    *G<u32>(r4 + 0x4c) = *G<u32>(r5 + 0x244);
    t57 = *G<u32>(r5 + 0x248);
    *G<u32>(r4 + 0x50) = t57;
    return t57;
}

// 0x21aab8: machine-generated draft
GFUNC(0x21aab8, u32, sub_21AAB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{};
    u32 t1{}, t11{}, t13{}, t2{}, t3{}, t4{};
    float t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_21ab50{};
    if ((s32)r1 >= (s32)0) {
        t1 = *G<u32>(r0 + 4);
        r3 = t1;
        if (t1 > r1) {
            t2 = *G<u32>(r0);
            t3 = *G<u8>(t2 + ((r1 * 0xa9) << 5));
            r3 = t3;
            r12 = t2;
            r1 = t2 + ((r1 * 0xa9) << 5);
            if (t3 == 1) goto L_21aaec;
        }
    }
    r1 = 0;
L_21aaec:
    if (r1 == 0) return r0;
    r3 = 0;
    t4 = *G<u32>(0x1514 + r1);
    r0 = 0x1514;
    r12 = t4;
    if (t4 != 0) {
        t5 = *G<float>(r1 + 0x2c);
        f0 = fabsf(t5);
        r0 = 0x3727c5ac;
        r2 = f2u(fabsf(t5));
        if ((s32)0x3727c5ac <= (s32)f2u(fabsf(t5))) {
            t6 = *G<float>(r1 + 0x1c);
            t7 = *G<float>(r1 + 0x20);
            t8 = *G<float>(r1 + 0x24);
            t9 = *G<float>(r1 + 0x28);
            f0 = t9 - t8;
            f3 = fabsf((t7 - t6));
            r2 = f2u(fabsf((t7 - t6)));
            f1 = t8;
            f2 = t9;
            if ((s32)r0 <= (s32)f2u(fabsf((t7 - t6)))) {
                cnd_21ab50 = (s32)r0 > (s32)f2u(fabsf(f0));
                r2 = f2u(fabsf(f0));
                f0 = fabsf(f0);
                if (!(cnd_21ab50)) {
                    if (r3 != 0) {
                        r0 = *G<u16>(0x1518 + r1);
                        r2 = r1 + 0x5c;
                        r3 = 0;
                        if ((r1 + 0x5c) != 0) {
                            t11 = *G<u32>(r12 + 0x164);
                            t13 = *G<u32>(*G<u32>(t11 + (((0xfff0 <= r0) ? 0 : r0) << 2)) + 0x38);
                            *G<u32>(t13 + 0x2a8) = r3;
                            t14 = *G<float>(r2);
                            t15 = *G<float>(r2 + 4);
                            t16 = *G<float>(r2 + 8);
                            t17 = *G<float>(r2 + 0xc);
                            t18 = *G<float>(r2 + 0x10);
                            t19 = *G<float>(r2 + 0x14);
                            t20 = *G<float>(r2 + 0x18);
                            t21 = *G<float>(r2 + 0x1c);
                            *G<float>(t13 + 0x194) = t14;
                            *G<float>(t13 + 0x198) = t15;
                            *G<float>(t13 + 0x19c) = t16;
                            *G<float>(t13 + 0x1a0) = t17;
                            *G<float>(t13 + 0x1a4) = t18;
                            *G<float>(t13 + 0x1a8) = t19;
                            *G<float>(t13 + 0x1ac) = t20;
                            *G<float>(t13 + 0x1b0) = t21;
                            t22 = *G<float>(r2 + 0x20);
                            t23 = *G<float>(r2 + 0x24);
                            t24 = *G<float>(r2 + 0x28);
                            t25 = *G<float>(r2 + 0x2c);
                            *G<float>(t13 + 0x1b4) = t22;
                            *G<float>(t13 + 0x1b8) = t23;
                            *G<float>(t13 + 0x1bc) = t24;
                            *G<float>(t13 + 0x1c0) = t25;
                            r4 = t13 + 0x194;
                            r12 = t11;
                            r0 = t13 + 0x1b4;
                            f0 = t22;
                            f1 = t23;
                            f2 = t24;
                            f3 = t25;
                            f4 = t18;
                            f5 = t19;
                            f6 = t20;
                            f7 = t21;
                            r2 = r2 + 0x20;
                        }
                    }
                    t26 = *G<float>(r1 + 0x1c);
                    t27 = *G<float>(r1 + 0x20);
                    t28 = *G<float>(r1 + 0x24);
                    t29 = *G<float>(r1 + 0x28);
                    t30 = *G<float>(r1 + 0x2c);
                    *G<u8>(r1 + 3) = 1;
                    *G<float>(r1 + 0x30) = t26;
                    *G<float>(r1 + 0x34) = t27;
                    *G<float>(r1 + 0x38) = t28;
                    *G<float>(r1 + 0x3c) = t29;
                    *G<float>(r1 + 0x40) = t30;
                    r2 = r1 + 0x1c;
                    r0 = 1;
                    f0 = t26;
                    f1 = t27;
                    f2 = t28;
                    f3 = t29;
                    f4 = t30;
                    r1 = r1 + 0x30;
                }
            }
        }
    }
    return r0;
}

// 0x21abe8: machine-generated draft
GFUNC(0x21abe8, u32, sub_21ABE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    if ((s32)r1 >= (s32)0) {
        t1 = *G<u32>(r0 + 4);
        r3 = t1;
        if (t1 > r1) {
            t2 = *G<u32>(r0);
            t3 = *G<u8>(t2 + ((r1 * 0xa9) << 5));
            r12 = 0xa9;
            r3 = t2;
            r0 = r1 * 0xa9;
            r1 = t3;
            if (t3 == 1) {
                *G<u32>(r3 + (0x1514 + (r0 << 5))) = r2;
                r1 = 0x1514;
                r0 = 0x1514 + (r0 << 5);
            }
        }
    }
    return r0;
}

// 0x21ac28: machine-generated draft
GFUNC(0x21ac28, u32, sub_21AC28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_21ac54{};
    if ((s32)r1 >= (s32)0) {
        t1 = *G<u32>(r0 + 4);
        r2 = t1;
        if (t1 > r1) {
            t2 = *G<u32>(r0);
            t3 = *G<u8>(t2 + ((r1 * 0xa9) << 5));
            r2 = 0xa9;
            r0 = t2 + ((r1 * 0xa9) << 5);
            r1 = t3;
            if (t3 == 1) {
                if (r0 != 0) { t4 = (u32)(s32)*G<s8>(r0 + 3); }
                cnd_21ac54 = r0 != 0;
                r0 = ((r0 != 0) ? t4 : r0);
                if (cnd_21ac54) goto L_21ac64;
            }
        }
    }
    r0 = 0;
L_21ac64:
    return r0;
}

// 0x21ac68: machine-generated draft
GFUNC(0x21ac68, u32, sub_21AC68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    float f2{};
    u32 t1{}, t2{}, t3{};
    float t4{}, t5{};
    if ((s32)r1 >= (s32)0) {
        t1 = *G<u32>(r0 + 4);
        r2 = t1;
        if (t1 > r1) {
            t2 = *G<u32>(r0);
            t3 = *G<u8>(t2 + ((r1 * 0xa9) << 5));
            r2 = 0xa9;
            r0 = t2 + ((r1 * 0xa9) << 5);
            r1 = t3;
            if (t3 == 1) {
                if (r0 != 0) {
                    t4 = *G<float>(r0 + 0xc);
                    *G<float>(r0 + 0x6ac) = t4 * f0;
                    t5 = *G<float>(r0 + 0x10);
                    *G<float>(r0 + 0x6b0) = t5 * f1;
                    f2 = t4;
                    r1 = r0 + 0x400;
                    f0 = t5 * f1;
                }
            }
        }
    }
    return r0;
}

// 0x21acbc: machine-generated draft
GFUNC(0x21acbc, u32, sub_21ACBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r2 + 0x21c);
    *G<u32>(r2 + 0x21c) = t1 | (r1 << 0x18);
    return t1 | (r1 << 0x18);
}

// 0x21accc: machine-generated draft
GFUNC(0x21accc, u32, sub_21ACCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_21ad1c{};
    t1 = *G<u32>(r0 + 4);
    if (t1 > 0) { t2 = *G<u32>(r0); }
    r3 = t1;
    r2 = 0;
    r0 = ((t1 > 0) ? t2 : r0);
    if (t1 > 0) {
    L_21ace0:
        t3 = *G<u8>(r0 + ((r2 * 0xa9) << 5));
        r12 = t3;
        if (t3 == 1) {
            t4 = *G<u32>(r1 + 0x21c);
            r12 = t4 >> 0x18;
            if (r2 == (t4 >> 0x18)) {
                return *G<u16>(r0 + (0x1518 + ((r2 * 0xa9) << 5)));
            }
        }
        cnd_21ad1c = r3 > (r2 + 1);
        r2 = r2 + 1;
        if (cnd_21ad1c) goto L_21ace0;
    }
    return 0xffff;
}

// 0x21ad38: machine-generated draft
GFUNC(0x21ad38, u32, sub_21AD38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    if ((s32)r1 >= (s32)0) {
        t1 = *G<u32>(r0 + 4);
        r3 = t1;
        if (t1 > r1) {
            t2 = *G<u32>(r0);
            t3 = *G<u8>(t2 + ((r1 * 0xa9) << 5));
            r12 = 0xa9;
            r3 = t2;
            r0 = r1 * 0xa9;
            r1 = t3;
            if (t3 == 1) {
                *G<u16>(r3 + (0x1518 + (r0 << 5))) = r2;
                r1 = 0x1518;
                r0 = 0x1518 + (r0 << 5);
            }
        }
    }
    return r0;
}

// 0x21ad78: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_31FE98, sub_31FEB0, sub_31FF9C, sub_31FFF4, sub_320024
GFUNC(0x21ad78, u32, sub_21AD78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t43{}, t5{}, t6{}, t7{}, t9{};
    float t20{}, t37{}, t41{};
    const Frame fr(56);   // 56 bytes of locals
    r4 = ((r1 != 0) ? 0x4cd850 : r4);
    r6 = r2;
    r5 = ((r1 != 0) ? (fr + 0) : r5);
    if (r1 != 0) {
        t1 = *G<u32>(r4 + 4);
        *G<u32>(fr + 0) = t1;
        t2 = *G<u32>(t1 - 0x30);
        *G<u32>(r5 + t2) = *G<u32>(r4 + 8);
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 0x10) = 0;
        *G<u32>(fr + 0x14) = 0;
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0xc) = 0;
        t4 = (u32)sub_320024(r5 + 4, r1, 1, 0, f0, f1);
        r0 = t4;
        r7 = 0;
        r2 = 0;
        r1 = t4 & 0x80000000;
        r3 = 0;
        r14 = 0;
        if (((s32)(t4 & 0x80000000) < 0)) {
            if ((r0 >> 0x1f) != 0) { t5 = (u32)sub_31FFF4(r0, 0x21ade0); }
            r1 = 0x21ade0;
            r2 = r0 >> 0x1f;
            r0 = (((r0 >> 0x1f) != 0) ? t5 : r0);
        }
        t6 = *G<u32>(r4);
        *G<u32>(fr + 0) = t6;
        t7 = *G<u32>(t6 - 0x30);
        *G<u32>(r5 + t7) = *G<u32>(r4 + 0xc);
        t9 = (u32)sub_31FF9C(fr + 4, fr + 0x18, 0, 0, f0, f1, 0, 0, f2, f3);
        if ((t9 >> 0x1f) != 0) { t10 = (u32)sub_31FFF4(t9, 0x21ae14); }
        t11 = *G<u32>(fr + 0x18);
        r0 = (((t9 >> 0x1f) != 0) ? t10 : t9);
        r1 = 0x21ae14;
        r4 = fr + 0;
        r2 = t9 >> 0x1f;
        r3 = t11;
        r14 = 0;
        if (t11 != 0) {
            t12 = (u32)sub_31FEB0(r4 + 4, fr + 0x18, r6, r3);
            if ((t12 >> 0x1f) != 0) { t14 = (u32)sub_31FFF4(t12, 0x21ae3c); }
            t15 = *G<u32>(fr + 4);
            t16 = *G<u32>(fr + 0x18);
            r2 = t12 >> 0x1f;
            r0 = t15 & 0xfffffffe;
            r1 = 0x21ae3c;
            r3 = 0;
            r14 = 0;
            r4 = t16;
            if ((t15 & 0xfffffffe) != 0) {
                t17 = *G<u32>(fr + 4);
                if ((t17 & 1) != 0) { t18 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
                if ((t17 & 1) != 0) { t20 = xr.s0; }
                t22 = (u32)sub_31FE98(*G<u32>(fr + 4) & 0xfffffffe, 0, r2, r3, (((t17 & 1) != 0) ? t20 : f0), f1, 0, 0, f2, f3);
                *G<u32>(fr + 4) = r7;
                r0 = t22;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            if (r4 == 0) goto L_21aecc;
            t23 = *G<u32>(r6);
            r0 = t23;
            if (t23 == 0) goto L_21aee8;
            t24 = *G<u32>(fr + 4);
            r0 = t24 & 0xfffffffe;
            if ((t24 & 0xfffffffe) == 0) goto L_21af28;
            t25 = *G<u32>(fr + 4);
            r0 = t25;
            if ((t25 & 1) == 0) goto L_21aeb4;
            goto L_21af14;
        }
        t26 = *G<u32>(fr + 4);
        r0 = t26 & 0xfffffffe;
        if ((t26 & 0xfffffffe) == 0) goto L_21af28;
        t27 = *G<u32>(fr + 4);
        r0 = t27;
        if ((t27 & 1) != 0) goto L_21af14;
    L_21aeb4:
        t29 = (u32)sub_31FE98(*G<u32>(fr + 4) & 0xfffffffe, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 4) = r7;
        r0 = t29;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_21af28;
    L_21aecc:
        t30 = *G<u32>(fr + 4);
        r0 = t30 & 0xfffffffe;
        if ((t30 & 0xfffffffe) == 0) goto L_21af28;
        t31 = *G<u32>(fr + 4);
        r0 = t31;
        if ((t31 & 1) == 0) goto L_21aeb4;
        goto L_21af14;
    L_21aee8:
        t32 = *G<u32>(r6 + 4);
        r0 = *G<u32>(fr + 4) & 0xfffffffe;
        r1 = 0x3dcccccd;
        if (t32 == 0x3dcccccd) goto L_21af34;
        if (r0 == 0) goto L_21af28;
        t34 = *G<u32>(fr + 4);
        r0 = t34;
        if ((t34 & 1) == 0) goto L_21aeb4;
    L_21af14:
        t35 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
        t36 = xr.r1;
        t37 = xr.s0;
        r0 = t35;
        r1 = t36;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t37;
        goto L_21aeb4;
    }
L_21af28:
    return 0xffffffff;
L_21af34:
    if (r0 != 0) {
        t38 = *G<u32>(fr + 4);
        if ((t38 & 1) != 0) { t39 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
        if ((t38 & 1) != 0) { t41 = xr.s0; }
        t43 = (u32)sub_31FE98(*G<u32>(fr + 4) & 0xfffffffe, 0, r2, r3, (((t38 & 1) != 0) ? t41 : f0), f1, 0, 0, f2, f3);
        *G<u32>(fr + 4) = r7;
        r0 = t43;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x21af6c: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x21af6c, u32, sub_21AF6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_321AB0(r0, 0, 0, r3);
        t3 = xr.r1;
        *G<u32>(r4) = 0;
        r0 = 0;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x21af90: machine-generated draft
// not decompiled yet: sub_20F044, sub_3A3E8C, sub_48D3C0, sub_48D4E8
GFUNC(0x21af90, u32, sub_21AF90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t18{}, t27{}, t28{}, t34{}, t35{}, t36{};
    bool cnd_21afb0{}, cnd_21b008{}, cnd_21b0e4{};
    t1 = *G<u32>(r1 + 4);
    t2 = *G<u32>(t1 + 0x5c);
    t3 = *G<u32>(t1 + 0x60);
    r6 = r0;
    r7 = r1;
    r8 = r2;
    r4 = t2;
    r5 = t3;
    r0 = t1;
    if (t2 != t3) {
    L_21afb0:
        t4 = *G<u32>(r4);
        if (t4 != 0) { t5 = (u32)sub_3A3E8C(t4, ((t4 != 0) ? r8 : r1), 0, r3, f0); }
        cnd_21afb0 = (r4 + 4) != r5;
        r0 = ((t4 != 0) ? t5 : t4);
        r1 = ((t4 != 0) ? r8 : r1);
        r4 = r4 + 4;
        if (cnd_21afb0) goto L_21afb0;
    }
    t6 = *G<u32>(r6 + 0x10);
    t7 = *G<u32>(t6 + 0xc);
    t8 = *G<u32>(t6 + 0x10);
    t9 = ((t8 > t7) ? (((t8 > t7) ? (t8 - t7) : r2) << 0x1b) : ((t8 > t7) ? (t8 - t7) : r2));
    t10 = (s32)(1 + (u32)((s32)(t8 - t7) >> 4)) > (s32)(((t8 <= t7) ? 0 : ((t8 > t7) ? (t9 >> 0x1f) : t9)) + 1);
    t11 = ((t10 != 0) ? (1 + (u32)((s32)(t8 - t7) >> 4)) : (1 + (u32)((s32)(t8 - t7) >> 4)));
    t12 = (s32)(1 + (u32)((s32)(t8 - t7) >> 4)) <= (s32)(((t8 <= t7) ? 0 : ((t8 > t7) ? (t9 >> 0x1f) : t9)) + 1);
    r3 = t6;
    r4 = 1;
    r12 = 1;
    r0 = t7;
    r1 = ((t8 <= t7) ? 0 : ((t8 > t7) ? (t9 >> 0x1f) : t9)) + 1;
    r2 = t11;
    r5 = t8 - t7;
    if (t12 == 0) {
    L_21b008:
        cnd_21b008 = (s32)r2 > (s32)(r1 + 2);
        r1 = r1 + 2;
        if (cnd_21b008) goto L_21b008;
    }
    *G<u32>(r3 + 0x10) = r0;
    *G<u8>(r3 + 0x28) = r12;
    t13 = *G<u32>(r7 + 0xc);
    t16 = vcall(t13, 4, 1, *G<u32>(*G<u32>(t13) + 0x10), r3);
    t18 = xr.s0;
    *G<u8>(r6 + 0x18) = r4;
    t19 = (u32)sub_20F044(r7, *G<u32>(r6 + 0x10), r8, 0, t18);
    t20 = *G<u32>(r6 + 0x10);
    t21 = *G<u32>(t20 + 0xc);
    t22 = *G<u32>(t20 + 0x10);
    r0 = t20 + 0xc;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t21;
    r4 = t22;
    if (t21 != t22) {
        t23 = (u32)sub_48D4E8(r5, r4, (u32)((s32)(r4 - r5) >> 4), r3);
        r6 = r4 - r5;
        r1 = 0;
        r2 = 0;
        r0 = 0x10;
        r3 = 0;
        r14 = 0;
        if ((s32)0x10 >= (s32)(u32)((s32)(r4 - r5) >> 4)) goto L_21b100;
        t24 = (u32)sub_48D3C0(r5, r5 + 0x100);
        r1 = r5 + 0x100;
        r0 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((r5 + 0x100) != r4) {
        L_21b090:
            t25 = *G<u32>(r1);
            t26 = *G<u32>(r1 + 4);
            t27 = *G<float>(r1 + 8);
            t28 = *G<float>(r1 + 0xc);
            t29 = *G<u32>(r1 - 0x10);
            t30 = *G<u32>(r1 - 0xc);
            t31 = t26;
            t32 = t30;
            t33 = ((t25 >= t29) ? 0 : 1);
            r0 = r1 - 0x10;
            r3 = t25;
            r12 = t26;
            r2 = r1;
            f4 = t27;
            f5 = t28;
            r5 = (t31 - t32) - t33;
            r6 = t30;
            if (!((u64)t31 >= (u64)t32 + t33)) {
            L_21b0b4:
                t34 = *G<float>(r0 + 8);
                t35 = *G<float>(r0 + 0xc);
                t36 = *G<float>(r0);
                *G<float>(r2) = t36;
                *G<float>(r2 + 4) = u2f(r6);
                *G<float>(r2 + 8) = t34;
                *G<float>(r2 + 0xc) = t35;
                t37 = *G<u32>(r0 - 0x10);
                t38 = *G<u32>(r0 - 0xc);
                t39 = r12;
                t40 = t38;
                t41 = ((r3 >= t37) ? 0 : 1);
                r7 = r0 + 8;
                f1 = u2f(r6);
                f2 = t34;
                f3 = t35;
                r5 = (t39 - t40) - t41;
                f0 = t36;
                r2 = r0;
                r0 = r0 - 0x10;
                r6 = t38;
                if (!((u64)t39 >= (u64)t40 + t41)) goto L_21b0b4;
            }
            *G<u32>(r2) = r3;
            *G<u32>(r2 + 4) = r12;
            *G<float>(r2 + 8) = f4;
            *G<float>(r2 + 0xc) = f5;
            cnd_21b0e4 = (r1 + 0x10) != r4;
            r2 = r2 + 8;
            r1 = r1 + 0x10;
            if (cnd_21b0e4) goto L_21b090;
        }
    }
    return r0;
L_21b100:
    t42 = (u32)sub_48D3C0(r5, r4);
    return t42;
}

// 0x21b110: machine-generated draft
// not decompiled yet: sub_395E1C
EXTRA_RESULTS(0x21b110, 2)
GFUNC(0x21b110, u32, sub_21B110, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t42{}, t43{}, t46{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t44{}, t45{}, t47{};
    bool cnd_21b174{}, cnd_21b224{}, cnd_21b27c{}, cnd_21b2a4{};
    const Frame fr(48);   // 48 bytes of locals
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
        t7 = ((t6 > t5) ? (((t6 > t5) ? (t6 - t5) : r3) << 0x1b) : ((t6 > t5) ? (t6 - t5) : r3));
        t8 = (s32)(1 + (u32)((s32)(t6 - t5) >> 4)) > (s32)(((t6 <= t5) ? 0 : ((t6 > t5) ? (t7 >> 0x1f) : t7)) + 1);
        t9 = (s32)(1 + (u32)((s32)(t6 - t5) >> 4)) <= (s32)(((t6 <= t5) ? 0 : ((t6 > t5) ? (t7 >> 0x1f) : t7)) + 1);
        r2 = t4;
        r5 = 1;
        r4 = 1;
        r1 = t5;
        r12 = ((t8 != 0) ? (1 + (u32)((s32)(t6 - t5) >> 4)) : (t6 - t5));
        r3 = ((t6 <= t5) ? 0 : ((t6 > t5) ? (t7 >> 0x1f) : t7)) + 1;
        r6 = 1 + (u32)((s32)(t6 - t5) >> 4);
        if (t9 == 0) {
        L_21b174:
            cnd_21b174 = (s32)r12 > (s32)(r3 + 2);
            r3 = r3 + 2;
            if (cnd_21b174) goto L_21b174;
        }
        *G<u32>(r2 + 0x10) = r1;
        *G<u8>(r2 + 0x28) = r4;
    }
    *G<u8>(r0 + 0x18) = 0;
    t10 = *G<u32>(r0 + 0x10);
    t11 = *G<u32>(r0 + 4);
    t12 = *G<u32>(r0 + 0x14);
    t13 = *G<u32>(t10 + 0xc);
    t14 = *G<u32>(t10 + 0x10);
    *G<u32>(fr + 8) = t12;
    r1 = t10 + 0xc;
    r11 = t11;
    r0 = t12;
    r8 = t13;
    r10 = t14;
    if (t13 != t14) {
    L_21b1b0:
        t15 = *G<u32>(r8 + 4);
        r0 = (t15 << 0xa) >> 0x1f;
        if (((t15 << 0xa) >> 0x1f) != 0) {
            t16 = *G<u32>(r8);
            t19 = vcall(t16, 0, r11, *G<u32>(*G<u32>(t16)), r3);
            t44 = xr.s0;
            t43 = xr.r1;
            r0 = t19;
            r1 = t43;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t44;
        } else {
            t20 = *G<u32>(r8 + 8);
            t21 = *G<u32>(r8 + 0xc);
            *G<u32>(fr + 0) = t20;
            t22 = *G<u32>(t21 + 0x8c);
            r0 = t22;
            r1 = 0x7f800000 - (t22 & 0x7fffffff);
            r9 = t21;
            r2 = t22 & 0x7fffffff;
            if (!((s32)(0x7f800000 - (t22 & 0x7fffffff)) < 0)) {
                r1 = 0xff000000;
                if (0xff000000 != (r0 << 1)) {
                    t23 = *G<u32>(r9 + 0x158);
                    t24 = *G<u32>(fr + 0);
                    t25 = *G<u32>(t23 + 8);
                    t26 = *G<u32>(t23 + 0xc);
                    *G<u32>(fr + 4) = t24;
                    r1 = t23;
                    r0 = t24;
                    r6 = r11;
                    r7 = r9;
                    r4 = t25;
                    r5 = t26;
                    if (t25 != t26) {
                    L_21b224:
                        t27 = *G<u32>(r4);
                        t31 = vcallx(t27, 0, r7, *G<u32>(fr + 4), r6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                        t45 = xr.s0;
                        cnd_21b224 = (r4 + 4) != r5;
                        r0 = t31;
                        r3 = 0;
                        r1 = 0;
                        r2 = 0;
                        r14 = 0;
                        f0 = t45;
                        r4 = r4 + 4;
                        if (cnd_21b224) goto L_21b224;
                    }
                    t32 = *G<u32>(fr + 8);
                    t34 = (u32)sub_395E1C(t32, *G<u32>(fr + 0), r9, r3, f0);
                    t35 = *G<u32>(r9 + 0x15c);
                    t36 = *G<u32>(fr + 0);
                    t37 = *G<u32>(t35 + 8);
                    t38 = *G<u32>(t35 + 0xc);
                    r0 = t35;
                    r1 = t36;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r6 = r9;
                    r7 = r11;
                    r4 = t37;
                    r5 = t38;
                    r9 = t36;
                    if (t37 != t38) {
                    L_21b27c:
                        t42 = vcallx(*G<u32>(r4), 0, r6, r9, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                        t47 = xr.s0;
                        t46 = xr.r1;
                        cnd_21b27c = (r4 + 4) != r5;
                        r0 = t42;
                        r3 = 0;
                        r1 = t46;
                        r2 = 0;
                        r14 = 0;
                        f0 = t47;
                        r4 = r4 + 4;
                        if (cnd_21b27c) goto L_21b27c;
                    }
                }
            }
        }
        cnd_21b2a4 = (r8 + 0x10) != r10;
        r8 = r8 + 0x10;
        if (cnd_21b2a4) goto L_21b1b0;
    }
    return (xr.r1 = r1, r0);
}

// 0x21b2bc: machine-generated draft
GFUNC(0x21b2bc, u32, sub_21B2BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_21b310{}, cnd_21b350{};
    t2 = *G<u32>(*G<u32>(r1 + 0x1c) + 4);
    t3 = *G<u32>(r1 + 4);
    t4 = *G<u32>(t3 + 0xac);
    t5 = *G<u32>(t3 + 0xb0);
    if (t4 != t5) { t6 = *G<u32>(t4); }
    if (t4 != t5) { *G<u32>(t2 + 0x40) = ((t4 != t5) ? t6 : t4); }
    t7 = *G<u32>(t3 + 0x9c);
    t8 = *G<u32>(t3 + 0xa0);
    if (t7 != t8) { t9 = *G<u32>(t7); }
    if (t7 != t8) { *G<u32>(t2 + 0x44) = ((t7 != t8) ? t9 : t7); }
    t10 = *G<u32>(t3 + 0x7c);
    t11 = *G<u32>(t3 + 0x80);
    t12 = *G<u32>(0x4a12f8);
    t13 = *G<u32>(0x4a12f4);
    r0 = ((t7 != t8) ? t9 : t7);
    r6 = t3;
    r10 = 0x4a12f4;
    r9 = t2 + 0x40;
    r4 = t10;
    r1 = t8;
    r7 = t11;
    r5 = t12;
    r8 = t13;
    if (t10 != t11) {
    L_21b310:
        if ((r5 & 1) != 0) { t14 = *G<u32>(r9 + (u32)((s32)r5 >> 1)); }
        t15 = *G<u32>(r4);
        if ((r5 & 1) != 0) { t16 = *G<u32>((((r5 & 1) == 0) ? r8 : (((r5 & 1) != 0) ? t14 : r2)) + r8); }
        t17 = (((r5 & 1) != 0) ? t16 : (((r5 & 1) == 0) ? r8 : (((r5 & 1) != 0) ? t14 : r2)));
        t18 = fcall(t17, r9 + (u32)((s32)r5 >> 1), t15, t17, r3);
        cnd_21b310 = (r4 + 4) != r7;
        r0 = t18;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 4;
        if (cnd_21b310) goto L_21b310;
    }
    t19 = *G<u32>(r10 + 8);
    t20 = *G<u32>(r6 + 0x8c);
    t21 = *G<u32>(r6 + 0x90);
    t22 = *G<u32>(r10 + 0xc);
    r4 = t20;
    r8 = t19;
    r10 = r10 + 8;
    r7 = t21;
    r5 = t22;
    if (t20 != t21) {
    L_21b350:
        if ((r5 & 1) != 0) { t23 = *G<u32>(r9 + (u32)((s32)r5 >> 1)); }
        t24 = *G<u32>(r4);
        if ((r5 & 1) != 0) { t25 = *G<u32>((((r5 & 1) == 0) ? r8 : (((r5 & 1) != 0) ? t23 : r2)) + r8); }
        t26 = (((r5 & 1) != 0) ? t25 : (((r5 & 1) == 0) ? r8 : (((r5 & 1) != 0) ? t23 : r2)));
        t27 = fcall(t26, r9 + (u32)((s32)r5 >> 1), t24, t26, r3);
        cnd_21b350 = (r4 + 4) != r7;
        r0 = t27;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 4;
        if (cnd_21b350) goto L_21b350;
    }
    t28 = *G<u32>(r6 + 0x5c);
    t29 = *G<u32>(r6 + 0x60);
    r0 = t28;
    r1 = t29;
    if (t28 != t29) {
        t30 = *G<u32>(r9 + 0x80);
        t31 = *G<u32>(r0);
        *G<u32>(t30) = t31;
        r1 = t30;
        r0 = t31;
    }
    return r0;
}

// 0x21b398: machine-generated draft
GFUNC(0x21b398, u32, sub_21B398, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(0x540ba0) = 0.003000000026077032f;
    *G<float>(0x540ba4) = 0.003000000026077032f;
    *G<float>(0x540ba8) = 0.003000000026077032f;
    *G<float>(0x540bac) = 0.9879999756813049f;
    return 0x540ba8;
}

// 0x21b3c4: machine-generated draft
GFUNC(0x21b3c4, float, sub_21B3C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<float>(0x540ba4);
}

// 0x21b3d4: machine-generated draft
EXTRA_RESULTS(0x21b3d4, 2)
GFUNC(0x21b3d4, u32, sub_21B3D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(0x540ba4) = f0;
    *G<float>(0x540bac) = 1.0f - *G<float>(0x540ba8) * 4.0f;
    return (xr.r1 = r1, 0x540ba0);
}

// 0x21b400: machine-generated draft
// not decompiled yet: sub_1C144C
GFUNC(0x21b400, u32, sub_21B400, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u16>(r0 + 4);
    r2 = t1;
    if ((t1 & 1) != 0) {
        t2 = *G<u8>(r0 + 6);
        return sub_1C144C(*G<u32>(r0 + 0x10), 0, t2, r3);
    }
    return r0;
}

// 0x21b41c: machine-generated draft
// not decompiled yet: sub_1C1638
GFUNC(0x21b41c, u32, sub_21B41C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u16>(r0 + 4);
    r1 = t1;
    if ((t1 & 1) != 0) {
        t2 = *G<u32>(r0 + 0x10);
        t3 = *G<u8>(t2 + 0x1cd);
        r1 = t2;
        r2 = t3;
        if (t3 == 2) {
            t4 = *G<u8>(r0 + 6);
            r0 = t4;
            if (t4 == 1) goto L_21b44c;
        }
        return sub_1C1638(r1, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    }
L_21b44c:
    return r0;
}

// 0x21b450: machine-generated draft
// not decompiled yet: sub_2F3704, sub_321AB0
GFUNC(0x21b450, u32, sub_21B450, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2F3704(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x21b460: machine-generated draft
// not decompiled yet: sub_177F2C, sub_2F369C, sub_2F385C
GFUNC(0x21b460, u32, sub_21B460, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_21b460{};
    t1 = *G<u32>(r0 + 0x54);
    t2 = (u32)sub_2F385C(t1, r1, ((r2 == 0) ? 0 : ((r2 != 0) ? 1 : r2)), ((r2 == 0) ? 0 : ((r2 != 0) ? 1 : r2)) ^ 1);
    cnd_21b460 = (r1 == 1) || (r2 == 0);
    r4 = r2;
    r7 = r0;
    r5 = t1;
    r6 = r1;
    r3 = 0;
    r14 = 0;
    r2 = 0;
    r0 = t2;
    r1 = 0;
    if (cnd_21b460) goto L_21b4b4;
    *G<u8>(r5 + 0x350) = r4;
    t3 = (u32)sub_177F2C(r7, r5, 0, r3, f0);
    t4 = xr.r1;
    *G<u8>(r5 + 0x350) = 0;
    r1 = t4;
    r0 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_21b4ac:
    return 1;
L_21b4b4:
    t5 = (u32)sub_2F369C(r7, r5, 0, r3, f0, f1);
    t6 = xr.r1;
    r1 = t6;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_21b4ac;
}

// 0x21b4cc: machine-generated draft
// not decompiled yet: sub_2F3560, sub_321AB0
GFUNC(0x21b4cc, u32, sub_21B4CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2F3560(r0, 0, 0, r3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x21b4dc: machine-generated draft
// not decompiled yet: sub_2D484C, sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE83C, sub_2EE858, sub_2EE8C4, sub_2EEA3C, sub_2F5220, sub_2F9844, sub_2FD338, sub_2FE418, sub_303EEC, sub_303F0C, sub_303F58, sub_304448, sub_306494, sub_306500, sub_307B84, sub_30804C, sub_30845C
GFUNC(0x21b4dc, u32, sub_21B4DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(208);   // 208 bytes of locals
    t1 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2F5220(0, 0, 0, 0, 0.800000011920929f);
    t3 = (u32)sub_306494();
    t4 = (u32)sub_30845C(fr + 0x9c, t3, 0, 0, 0.0f);
    t5 = (u32)sub_307B84(fr + 0, 0, 1);
    t6 = (u32)sub_303EEC(2, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_303F0C();
    t8 = (u32)sub_304448(fr + 0);
    t9 = (u32)sub_2EEA3C(fr + 0, 0, 0, 0);
    t10 = (u32)sub_2EE8C4(fr + 0, 2, 0, 0, 900.0f, 1.0f);
    t11 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_2EE83C(fr + 0x9c, 1, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
    *G<u8>(fr + 0xb4) = 0;
    t13 = (u32)sub_2F9844(fr + 0x9c, 0x1f, 1, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_2FE418(fr + 0x9c, 3, 0, 0, 0.0f);
    t15 = (u32)sub_2FD338(0x21a8, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t16 = (u32)sub_2EE500(fr + 0, 2, 0, 0, 1.0f);
    t17 = (u32)sub_2EE858(fr + 0, 0, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_2EE344(fr + 0);
    t19 = (u32)sub_2FE418(fr + 0x9c, 6, 0, 0, 0.0f);
    t20 = (u32)sub_2EE83C(fr + 0x9c, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
    t21 = (u32)sub_2D484C(2, 1);
    t22 = (u32)sub_306500(0);
    t23 = (u32)sub_2EE220(fr + 0, 0, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_30804C(fr + 0x9c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t24;
}

// 0x21b654: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x21b654, u32, sub_21B654, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x21b658: machine-generated draft
// not decompiled yet: sub_2C81D8, sub_2ED344
GFUNC(0x21b658, u32, sub_21B658, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2ED344(0x3997ca62, 0x8f9b4c41);
    return sub_2C81D8(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x21b680: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0, sub_322B24

// 0x21b6b8: machine-generated draft
// not decompiled yet: sub_199064, sub_2E9824, sub_311638, sub_3154A4, sub_317A5C, sub_31B9F4
GFUNC(0x21b6b8, u32, sub_21B6B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t102{}, t103{}, t106{}, t107{}, t110{}, t111{}, t114{}, t115{}, t118{}, t119{}, t122{}, t123{}, t126{}, t127{}, t13{}, t130{}, t131{}, t134{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t146{}, t147{}, t148{}, t151{}, t152{}, t155{}, t156{}, t158{}, t16{}, t163{}, t164{}, t165{}, t166{}, t169{}, t170{}, t171{}, t174{}, t175{}, t176{}, t179{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t189{}, t190{}, t193{}, t194{}, t197{}, t198{}, t2{}, t20{}, t201{}, t202{}, t205{}, t206{}, t209{}, t21{}, t210{}, t213{}, t22{}, t23{}, t25{}, t29{}, t3{}, t30{}, t32{}, t36{}, t37{}, t38{}, t39{}, t41{}, t45{}, t46{}, t48{}, t5{}, t52{}, t53{}, t54{}, t55{}, t57{}, t6{}, t61{}, t62{}, t64{}, t68{}, t69{}, t7{}, t70{}, t71{}, t73{}, t77{}, t78{}, t8{}, t80{}, t84{}, t85{}, t86{}, t87{}, t9{}, t90{}, t91{}, t94{}, t95{}, t98{}, t99{};
    float t160{}, t161{}, t217{}, t218{}, t219{}, t220{}, t221{}, t222{}, t223{}, t224{}, t225{}, t226{}, t227{}, t228{}, t229{}, t230{}, t231{}, t232{}, t233{}, t234{}, t235{}, t236{}, t24{}, t4{}, t40{}, t56{}, t72{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u32>(r0 + 0x18);
    r4 = r0;
    r7 = 0;
    r5 = 0x4c7618;
    f16 = f0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_311638(r4 + 0x14, 0, 0, 0, f16);
        t3 = *G<u32>(r4 + 0xc);
        t4 = *G<float>(r4 + 0x10);
        t5 = *G<u32>(t3 + 8);
        r0 = t5;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f17 = t4;
        if (t5 != 0) {
            t6 = *G<u16>(r0 + 4);
            *G<u16>(r0 + 4) = t6 | 1;
            r2 = t6 | 1;
        }
        t7 = *G<u32>(r1 + 0xc);
        r0 = t7;
        if (t7 != 0) {
            t8 = *G<u16>(r0 + 4);
            *G<u16>(r0 + 4) = t8 | 1;
            r1 = t8 | 1;
        }
        t9 = (u32)sub_3154A4(r4 + 0xe4, r4 + 0xd8, fr + 4);
        *G<float>(fr + 0x18) = *G<float>(fr + 4) * f17;
        *G<float>(fr + 0x1c) = *G<float>(fr + 8) * f17;
        *G<float>(fr + 0x20) = *G<float>(fr + 0xc) * f17;
        t13 = (u32)sub_31B9F4(r4 + 0xd8, fr + 0x18, fr + 0x3c);
        t14 = *G<u32>(r4 + 0xc);
        *G<u32>(fr + 0x28) = r5;
        *G<u32>(fr + 0x30) = t14;
        *G<u32>(fr + 0x34) = r7;
        t16 = (u32)sub_2E9824(*G<u32>(t14 + 4), 0x21bb10, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        *G<u32>(fr + 0x34) = t16;
        t20 = (u32)sub_317A5C(fr + 0x28, fr + 0x3c);
        t21 = xr.r1;
        r8 = r4 + 0xd8;
        r6 = fr + 0x28;
        r2 = 0;
        r0 = t20;
        r1 = t21;
        r14 = 0;
        r3 = 0;
    }
    t22 = *G<u32>(r4 + 0x40);
    r0 = t22;
    if (t22 != 0) {
        t23 = (u32)sub_311638(r4 + 0x3c, 0, 0, 0, f16);
        t24 = *G<float>(r4 + 0x38);
        t25 = (u32)sub_3154A4(r4 + 0xfc, r4 + 0xf0, fr + 4);
        *G<float>(fr + 0x28) = *G<float>(fr + 4) * t24;
        *G<float>(fr + 0x2c) = *G<float>(fr + 8) * t24;
        *G<float>(fr + 0x30) = *G<float>(fr + 0xc) * t24;
        t29 = (u32)sub_31B9F4(r4 + 0xf0, fr + 0x28, fr + 0x18);
        t30 = *G<u32>(r4 + 0xc);
        *G<u32>(fr + 0x38) = r5;
        *G<u32>(fr + 0x40) = t30;
        *G<u32>(fr + 0x44) = r7;
        t32 = (u32)sub_2E9824(*G<u32>(t30 + 4), 0x21bb1c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x44) = t32;
        t36 = (u32)sub_317A5C(fr + 0x38, fr + 0x18);
        t37 = xr.r1;
        r0 = t36;
        r1 = t37;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = r4 + 0xf0;
        f17 = t24;
        r6 = fr + 0x38;
    }
    t38 = *G<u32>(r4 + 0x68);
    r0 = t38;
    if (t38 != 0) {
        t39 = (u32)sub_311638(r4 + 0x64, 0, 0, 0, f16);
        t40 = *G<float>(r4 + 0x60);
        t41 = (u32)sub_3154A4(r4 + 0x114, r4 + 0x108, fr + 0);
        *G<float>(fr + 0x18) = *G<float>(fr + 0) * t40;
        *G<float>(fr + 0x1c) = *G<float>(fr + 4) * t40;
        *G<float>(fr + 0x20) = *G<float>(fr + 8) * t40;
        t45 = (u32)sub_31B9F4(r4 + 0x108, fr + 0x18, fr + 0x3c);
        t46 = *G<u32>(r4 + 0xc);
        *G<u32>(fr + 0x28) = r5;
        *G<u32>(fr + 0x30) = t46;
        *G<u32>(fr + 0x34) = r7;
        t48 = (u32)sub_2E9824(*G<u32>(t46 + 4), 0x21bb2c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x34) = t48;
        t52 = (u32)sub_317A5C(fr + 0x28, fr + 0x3c);
        t53 = xr.r1;
        r0 = t52;
        r1 = t53;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = fr + 0x28;
        f17 = t40;
        r8 = fr + 0x3c;
    }
    t54 = *G<u32>(r4 + 0x90);
    r0 = t54;
    if (t54 != 0) {
        t55 = (u32)sub_311638(r4 + 0x8c, 0, 0, 0, f16);
        t56 = *G<float>(r4 + 0x88);
        t57 = (u32)sub_3154A4(r4 + 0x12c, r4 + 0x120, fr + 0);
        *G<float>(fr + 0x18) = *G<float>(fr + 0) * t56;
        *G<float>(fr + 0x1c) = *G<float>(fr + 4) * t56;
        *G<float>(fr + 0x20) = *G<float>(fr + 8) * t56;
        t61 = (u32)sub_31B9F4(r4 + 0x120, fr + 0x18, fr + 0x3c);
        t62 = *G<u32>(r4 + 0xc);
        *G<u32>(fr + 0x28) = r5;
        *G<u32>(fr + 0x30) = t62;
        *G<u32>(fr + 0x34) = r7;
        t64 = (u32)sub_2E9824(*G<u32>(t62 + 4), 0x21bb3c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x34) = t64;
        t68 = (u32)sub_317A5C(fr + 0x28, fr + 0x3c);
        t69 = xr.r1;
        r0 = t68;
        r1 = t69;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = fr + 0x28;
        f17 = t56;
        r8 = fr + 0x3c;
    }
    t70 = *G<u32>(r4 + 0xb8);
    r0 = t70;
    if (t70 != 0) {
        t71 = (u32)sub_311638(r4 + 0xb4, 0, 0, 0, f16);
        t72 = *G<float>(r4 + 0xb0);
        t73 = (u32)sub_3154A4(r4 + 0x144, r4 + 0x138, fr + 0);
        *G<float>(fr + 0x14) = *G<float>(fr + 0) * t72;
        *G<float>(fr + 0x18) = *G<float>(fr + 4) * t72;
        *G<float>(fr + 0x1c) = *G<float>(fr + 8) * t72;
        t77 = (u32)sub_31B9F4(r4 + 0x138, fr + 0x14, fr + 0x38);
        t78 = *G<u32>(r4 + 0xc);
        *G<u32>(fr + 0x28) = r5;
        *G<u32>(fr + 0x30) = t78;
        *G<u32>(fr + 0x34) = r7;
        t80 = (u32)sub_2E9824(*G<u32>(t78 + 4), 0x21bb50, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x34) = t80;
        t84 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
        t85 = xr.r1;
        r0 = t84;
        r1 = t85;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = fr + 0x28;
        f16 = t72;
        r8 = fr + 0x38;
    }
    t86 = *G<u8>(r4 + 0x151);
    r0 = t86;
    r5 = r4 + 0x100;
    if (t86 == 1) {
        t87 = *G<u32>(r4 + 0x164);
        t90 = vcallx(t87, 3, *G<u32>(*G<u32>(t87) + 0xc), r2, r3, 1.0f);
        t91 = *G<u32>(r4 + 0x168);
        t94 = vcallx(t91, 3, *G<u32>(*G<u32>(t91) + 0xc), 0, 0, 1.0f);
        t95 = *G<u32>(r4 + 0x16c);
        t98 = vcallx(t95, 3, *G<u32>(*G<u32>(t95) + 0xc), 0, 0, 1.0f);
        t99 = *G<u32>(r4 + 0x170);
        t102 = vcallx(t99, 3, *G<u32>(*G<u32>(t99) + 0xc), 0, 0, 1.0f);
        t103 = *G<u32>(r4 + 0x174);
        t106 = vcallx(t103, 3, *G<u32>(*G<u32>(t103) + 0xc), 0, 0, 1.0f);
        t107 = *G<u32>(r4 + 0x178);
        t110 = vcallx(t107, 3, *G<u32>(*G<u32>(t107) + 0xc), 0, 0, 1.0f);
        t111 = *G<u32>(r4 + 0x17c);
        t114 = vcallx(t111, 3, *G<u32>(*G<u32>(t111) + 0xc), 0, 0, 1.0f);
        t115 = *G<u32>(r4 + 0x180);
        t118 = vcallx(t115, 3, *G<u32>(*G<u32>(t115) + 0xc), 0, 0, 1.0f);
        t119 = *G<u32>(r4 + 0x184);
        t122 = vcallx(t119, 3, *G<u32>(*G<u32>(t119) + 0xc), 0, 0, 1.0f);
        t123 = *G<u32>(r4 + 0x188);
        t126 = vcallx(t123, 3, *G<u32>(*G<u32>(t123) + 0xc), 0, 0, 1.0f);
        t127 = *G<u32>(r4 + 0x18c);
        t130 = vcallx(t127, 3, *G<u32>(*G<u32>(t127) + 0xc), 0, 0, 1.0f);
        t131 = *G<u32>(r4 + 0x190);
        t134 = vcallx(t131, 3, *G<u32>(*G<u32>(t131) + 0xc), 0, 0, 1.0f);
        r0 = *G<u32>(r4 + 0x194);
        f16 = 1.0f;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_21bb64;
    L_21bb64:
        t138 = vcallx(r0, 3, *G<u32>(*G<u32>(r0) + 0xc), r2, r3, f16);
        t220 = xr.s3;
        t219 = xr.s2;
        t218 = xr.s1;
        t217 = xr.s0;
        r1 = 0;
        f0 = t217;
        r0 = t138;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t218;
        f2 = t219;
        f3 = t220;
    }
    t139 = *G<u8>(r5 + 0x50);
    if (t139 == 1) { t140 = *G<u32>(r4 + 0x18); }
    r0 = ((t139 == 1) ? t140 : t139);
    if (!((t139 != 1) || (((t139 == 1) ? t140 : t139) != 0))) {
        t141 = *G<u8>(r5 + 0x51);
        r0 = t141;
        r7 = 1;
        if (t141 == 1) {
            t142 = *G<u8>(r5 + 0x52);
            r0 = t142;
            if (t142 == 0) {
                t143 = *G<u32>(r4 + 0x168);
                t146 = vcall(t143, 2, *G<u32>(*G<u32>(t143) + 8), r2, r3);
                *G<u8>(r4 + 0x152) = r7;
                t147 = *G<u8>(r5 + 0x55);
                r0 = t147;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t147 != 0) {
                    t148 = *G<u32>(r4 + 0x168);
                    t151 = vcall(t148, 7, 0x64, *G<u32>(*G<u32>(t148) + 0x1c), r3);
                    r0 = t151;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            t152 = *G<u32>(r4 + 0x168);
            t155 = vcall(t152, 4, *G<u32>(*G<u32>(t152) + 0x10), r2, r3);
            t224 = xr.s3;
            t223 = xr.s2;
            t222 = xr.s1;
            t221 = xr.s0;
            r0 = t155;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t221;
            f1 = t222;
            f2 = t223;
            f3 = t224;
            if (t155 == 0) {
                t156 = *G<u32>(r4 + 0xc);
                t158 = (u32)sub_2E9824(*G<u32>(t156 + 4), 0x21bd88, 0, 0, f0, f1, 0, 0, f2, f3);
                t160 = xr.s2;
                t161 = xr.s3;
                *G<u8>(t158 + 0xb7) = (*G<u8>(t158 + 0xb7) & 0xfe) | 1;
                t163 = *G<u32>(t156 + 4);
                t164 = *G<u8>(t163 + 0x1cf);
                *G<u8>(t163 + 0x1cf) = t164 | 4;
                r6 = t156;
                r1 = t164 | 4;
                r0 = t163;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f2 = t160;
                f3 = t161;
            }
            t165 = *G<u8>(r5 + 0x52);
            r0 = t165;
            if (t165 == 1) {
                t166 = *G<u32>(r4 + 0x168);
                t169 = vcall(t166, 4, *G<u32>(*G<u32>(t166) + 0x10), r2, r3);
                t228 = xr.s3;
                t227 = xr.s2;
                t226 = xr.s1;
                t225 = xr.s0;
                if (t169 == 0) { t170 = *G<u8>(r5 + 0x54); }
                r0 = ((t169 == 0) ? t170 : t169);
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t225;
                f1 = t226;
                f2 = t227;
                f3 = t228;
                if (!((t169 != 0) || (((t169 == 0) ? t170 : t169) != 0))) {
                    t171 = *G<u32>(r4 + 0x194);
                    t174 = vcall(t171, 2, *G<u32>(*G<u32>(t171) + 8), r2, r3);
                    t232 = xr.s3;
                    t231 = xr.s2;
                    t230 = xr.s1;
                    t229 = xr.s0;
                    *G<u8>(r4 + 0x154) = r7;
                    t175 = *G<u8>(r5 + 0x55);
                    r0 = t175;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t229;
                    f1 = t230;
                    f2 = t231;
                    f3 = t232;
                    if (t175 != 0) {
                        t176 = *G<u32>(r4 + 0x194);
                        t179 = vcall(t176, 7, 0x64, *G<u32>(*G<u32>(t176) + 0x1c), r3);
                        t236 = xr.s3;
                        t235 = xr.s2;
                        t234 = xr.s1;
                        t233 = xr.s0;
                        r0 = t179;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        f0 = t233;
                        f1 = t234;
                        f2 = t235;
                        f3 = t236;
                    }
                }
            }
        }
        t180 = *G<u32>(r4 + 0x15c);
        *G<u32>(r4 + 0x15c) = t180 + 1;
        r0 = t180 + 1;
        if ((t180 + 1) == 0xb4) goto L_21bcc8;
        t181 = (u32)sub_199064(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t181;
        r1 = 0x9e34e;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t181 <= (s32)0x9e34e) {
            t182 = *G<u8>(r5 + 0x56);
            r0 = t182;
            if (t182 != 1) goto L_21bcbc;
        }
        *G<u8>(r4 + 0x156) = r7;
        t183 = *G<u32>(r4 + 0x160);
        *G<u8>(t183 + 0x14c) = r7;
        r0 = t183;
    }
L_21bcbc:
    return r0;
L_21bcc8:
    t184 = *G<u8>(r5 + 0x51);
    if (t184 == 1) { t185 = *G<u8>(r5 + 0x57); }
    r0 = ((t184 == 1) ? t185 : t184);
    if ((t184 != 1) || (((t184 == 1) ? t185 : t184) != 0)) goto L_21bcbc;
    t186 = *G<u32>(r4 + 0x180);
    t189 = vcall(t186, 4, *G<u32>(*G<u32>(t186) + 0x10), r2, r3);
    r0 = t189;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t189 == 0) {
        t190 = *G<u32>(r4 + 0x180);
        t193 = vcall(t190, 2, *G<u32>(*G<u32>(t190) + 8), r2, r3);
        r0 = t193;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t194 = *G<u32>(r4 + 0x184);
    t197 = vcall(t194, 4, *G<u32>(*G<u32>(t194) + 0x10), r2, r3);
    r0 = t197;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t197 == 0) {
        t198 = *G<u32>(r4 + 0x184);
        t201 = vcall(t198, 2, *G<u32>(*G<u32>(t198) + 8), r2, r3);
        r0 = t201;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t202 = *G<u32>(r4 + 0x188);
    t205 = vcall(t202, 4, *G<u32>(*G<u32>(t202) + 0x10), r2, r3);
    r0 = t205;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t205 == 0) {
        t206 = *G<u32>(r4 + 0x188);
        t209 = vcall(t206, 2, *G<u32>(*G<u32>(t206) + 8), r2, r3);
        r0 = t209;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t210 = *G<u32>(r4 + 0x18c);
    t213 = vcall(t210, 4, *G<u32>(*G<u32>(t210) + 0x10), r2, r3);
    r0 = t213;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t213 != 0) goto L_21bcbc;
    return vcall(*G<u32>(r4 + 0x18c), 2, 0, r2, r3);
}

// 0x21c4a8: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x21c4a8, u32, sub_21C4A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x21c4ac: machine-generated draft
GFUNC(0x21c4ac, u32, sub_21C4AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 1) = 0;
    return r0;
}

// 0x21c4bc: machine-generated draft
// not decompiled yet: sub_2D5C7C, sub_2E8EFC, sub_2E8F8C, sub_2EEA3C, sub_2EEFB4, sub_2F4CF8, sub_2F5220, sub_303EEC, sub_303F58, sub_304378, sub_304448, sub_306494, sub_307DD0, sub_30804C, sub_30845C, sub_308C28, sub_308CEC
GFUNC(0x21c4bc, u32, sub_21C4BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t29{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2F5220(0, 0, 0, 0, 0.8999999761581421f);
    t3 = (u32)sub_303EEC(2, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_2EEFB4(0);
    t6 = (u32)sub_304448(r0 + 0x10);
    t7 = (u32)sub_2EEA3C(r0 + 0x10, 0, 0, 0);
    t8 = (u32)sub_306494();
    t9 = (u32)sub_30845C(fr + 0xc, t8, 0, 0, 0.0f);
    *G<float>(fr + 0) = 3750.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 4500.0f;
    t10 = (u32)sub_307DD0(fr + 0xc, fr + 0);
    t11 = (u32)sub_2E8F8C(fr + 0xc, 0, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_2D5C7C(fr + 0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_308C28(fr + 0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_308CEC(fr + 0xc, 0);
    *G<float>(fr + 0x2c) = 3750.0f;
    *G<float>(fr + 0) = 3750.0f;
    *G<float>(fr + 4) = 670.0f;
    *G<float>(fr + 8) = 5243.0f;
    *G<float>(fr + 0x30) = 0.0f;
    *G<float>(fr + 0x34) = 4500.0f;
    t16 = (u32)sub_304378(r0 + 0x10, fr + 0, fr + 0x2c, 0x5b8c20);
    t18 = (u32)sub_2F4CF8();
    t19 = (u32)sub_2E8EFC(r0 + 0x10, 1);
    t20 = *G<u8>(r0 + 5);
    t21 = *G<u8>(r0 + 8);
    t22 = *G<u8>(r0 + 0xb);
    t23 = ((t21 != 0) ? (((t20 != 0) ? 1 : 0) + 1) : ((t20 != 0) ? 1 : 0));
    t25 = ((*G<u8>(r0 + 0xe) != 0) ? (((t22 != 0) ? (t23 + 1) : t23) + 1) : ((t22 != 0) ? (t23 + 1) : t23));
    r4 = r0;
    f16 = 0.0f;
    r1 = fr + 0x38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = 3750.0f;
    f17 = 4500.0f;
    r0 = t25;
    if (t25 == 1) goto L_21c618;
    *G<float>(fr + 0x38) = 3700.0f;
    *G<float>(fr + 0x3c) = f16;
    *G<float>(fr + 0x40) = f17;
    t26 = (u32)sub_307DD0(fr + 0xc, r1);
    r2 = 0;
    r0 = t26;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_21c604:
    t27 = (u32)sub_30804C(fr + 0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t27;
L_21c618:
    *G<float>(fr + 0x38) = f18;
    *G<float>(fr + 0x3c) = f16;
    *G<float>(fr + 0x40) = f17;
    t29 = (u32)sub_307DD0(fr + 0xc, r1);
    r2 = 0;
    r0 = t29;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_21c604;
}

// 0x21c65c: machine-generated draft
// not decompiled yet: sub_2E6794, sub_2E91F4, sub_2ED7F8, sub_2ED908, sub_2EE7A0, sub_2EE83C, sub_2EEFB4, sub_2F4BA4, sub_2F5220, sub_2F9844, sub_2FD338, sub_306494, sub_307ADC, sub_30804C, sub_30845C, sub_308494, sub_3084E0, sub_309284, sub_309340, sub_309358
GFUNC(0x21c65c, u32, sub_21C65C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_21c6b4{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 4, t1, 0, 0, f0);
    t3 = (u32)sub_2E6794(fr + 4, 1, 0, 0, 0.0f);
    t4 = (u32)sub_308494(0x13);
    t5 = xr.r1;
    r4 = r0;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 0.20000000298023224f;
    f16 = 0.0f;
    r0 = t4;
    if (t4 >= 2) {
        t6 = (u32)sub_2ED908(r4, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t7 = (u32)sub_3084E0();
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 == 1) goto L_21c78c;
        cnd_21c6b4 = (r0 == 2) || (r0 == 3);
        f0 = f17;
        r0 = (((r0 == 2) || (r0 == 3)) ? 0x1c1f : r0);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        if (cnd_21c6b4) goto L_21c7a0;
        t8 = (u32)sub_2FD338(0x1c20, r1, r2, r3, f0, f1);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_21c6dc:
        t9 = (u32)sub_309358(0xa);
        t10 = (u32)sub_309340(fr + 0x20, t9);
        t11 = (u32)sub_2EE83C(fr + 4, 0, 0, 0, f16, 0.0f, 0, 0, f2);
        *G<u32>(fr + 0) = 0;
        t12 = (u32)sub_2EE7A0(fr + 4, fr + 0x20, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
        t13 = (u32)sub_2F4BA4(fr + 4);
        t14 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
        t15 = (u32)sub_2EEFB4(1);
        *G<u16>(*G<u32>(0x530640) + 0xa44) = 3;
        t18 = (u32)sub_2E91F4(1, 0x1b, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u8>(r4 + 0xd5) = 1;
        t19 = (u32)sub_309284(fr + 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t20 = xr.r1;
        r0 = t19;
        r1 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = 0.30000001192092896f;
        goto L_21c804;
    L_21c78c:
        f0 = f17;
        r3 = 0;
        r0 = 0x1c1e;
        r2 = 0;
        r1 = 0;
    L_21c7a0:
        t21 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_21c6dc;
    }
    t22 = (u32)sub_2F9844(fr + 4, 1, 0, r3, 1.0f, f16, 0, 0, f2, f3);
    t23 = (u32)sub_2ED908(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_307ADC(0x19);
    t26 = (u32)sub_2FD338(((t24 != 0) ? 0x1c1b : ((t24 == 0) ? 0x1c1a : t24)), 0, 0, 0, f17, 0.0f);
    t27 = (u32)sub_2ED7F8(r4, 0, 0, 0);
    r2 = 0;
    r1 = 0;
    r0 = t27;
    r3 = 0;
    r14 = 0;
L_21c804:
    t28 = (u32)sub_30804C(fr + 4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t28;
}

// 0x21c840: machine-generated draft
// not decompiled yet: sub_307AA8, sub_307ADC
GFUNC(0x21c840, u32, sub_21C840, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u8>(r0 + 0xd5);
    r0 = t1;
    if (t1 != 0) {
        return sub_307AA8(0x19, 2);
    }
    t2 = (u32)sub_307ADC(0x19);
    t3 = xr.r1;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) {
        return sub_307AA8(0x19, 1);
    }
    return r0;
}

// 0x21c888: machine-generated draft
// not decompiled yet: sub_2D61D4, sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x21c888, u32, sub_21C888, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{}, t6{};
    *G<u32>(r0) = 0x4caed0;
    t1 = *G<u32>(0x54f4dc);
    r4 = r0;
    r5 = 0x54f4d8;
    r1 = t1;
    r0 = 0x4caed0;
    if (t1 != 0) {
        t3 = (u32)sub_2D61D4(*G<u32>(0x538ef8), r1);
        *G<u32>(r5 + 4) = 0;
        *G<float>(r5 + 8) = 0.0f;
        *G<u8>(r5) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = 0.0f;
    }
    t4 = (u32)sub_309284(r4 + 0xd8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t6 = (u32)sub_2F9694(t4 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t6, 0, 0, 0);
}

// 0x21c8f8: machine-generated draft
// not decompiled yet: sub_2CC6A4, sub_2EEFC8, sub_2FD338, sub_308494, sub_30921C, sub_309284, sub_309340, sub_309358, sub_30A218
GFUNC(0x21c8f8, u32, sub_21C8F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t19{}, t2{}, t20{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t18{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_309358(0x23);
    t2 = (u32)sub_309340(fr + 0, t1);
    t3 = (u32)sub_30921C(fr + 0, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t6 = (u32)sub_2EEFC8(0x58, 0, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_30A218(0x18);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 0.0f;
    f16 = 1.0f;
    f18 = 0.20000000298023224f;
    r0 = t7;
    if (t7 == 2) {
        t8 = (u32)sub_30A218(0x1c);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 == 2) {
            t9 = (u32)sub_30A218(0x1d);
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t9 == 2) {
                t10 = (u32)sub_30A218(0x19);
                r0 = t10;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t10 == 2) goto L_21c9dc;
            }
        }
    }
    t11 = (u32)sub_308494(0xa);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 2) goto L_21c9f4;
    t13 = (u32)sub_308494(9);
    r0 = ((t13 != 3) ? 0x1d4c : ((t13 == 3) ? 0x1d4d : t13));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f18;
    goto L_21ca08;
L_21c9dc:
    f0 = f18;
    r3 = 0;
    r0 = 0x1d4f;
    r2 = 0;
    r1 = 0;
    goto L_21ca08;
L_21c9f4:
    f0 = f18;
    r3 = 0;
    r0 = 0x1d4e;
    r2 = 0;
    r1 = 0;
L_21ca08:
    t15 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    t16 = (u32)sub_30921C(fr + 0, 0x58, 0, 0, f16, f17, 0, 0, 0.0f, 0.0f);
    t18 = xr.s1;
    t19 = (u32)sub_2CC6A4(r4);
    t20 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t18, 0, 0, 0.0f, 0.0f);
    return t20;
}

// 0x21ca5c: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x21ca5c, u32, sub_21CA5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x21ca60: machine-generated draft
// not decompiled yet: sub_2CC6A4, sub_2F9844, sub_2FD338, sub_306494, sub_307ADC, sub_30804C, sub_30845C, sub_308494, sub_30921C, sub_309284, sub_309340, sub_309358, sub_30A218
GFUNC(0x21ca60, u32, sub_21CA60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t24{}, t25{}, t27{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t23{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = (u32)sub_309358(0x26);
    t2 = (u32)sub_309340(fr + 0, t1);
    t3 = (u32)sub_30921C(fr + 0, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t6 = (u32)sub_306494();
    t7 = (u32)sub_30845C(fr + 0x18, t6, 0, 0, 0.0f);
    t8 = (u32)sub_2F9844(fr + 0x18, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_30A218(0x18);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 0.0f;
    f16 = 1.0f;
    f18 = 0.20000000298023224f;
    r0 = t9;
    if (t9 == 2) {
        t10 = (u32)sub_30A218(0x1c);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 == 2) {
            t11 = (u32)sub_30A218(0x1d);
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t11 == 2) {
                t12 = (u32)sub_30A218(0x19);
                r0 = t12;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t12 == 2) goto L_21cb64;
            }
        }
    }
    t13 = (u32)sub_308494(0xa);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 2) goto L_21cb88;
    t15 = (u32)sub_308494(9);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 3) goto L_21cba0;
    t17 = (u32)sub_307ADC(0x33);
    r0 = ((t17 != 0) ? 0x1d73 : ((t17 == 0) ? 0x1d72 : t17));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f18;
    goto L_21cbb4;
L_21cb64:
    t19 = (u32)sub_2FD338(0x1d76, 0, 0, 0, f18, f1);
    r3 = 0;
    r0 = t19;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_21cbb8;
L_21cb88:
    f0 = f18;
    r3 = 0;
    r0 = 0x1d75;
    r2 = 0;
    r1 = 0;
    goto L_21cbb4;
L_21cba0:
    f0 = f18;
    r3 = 0;
    r0 = 0x1d74;
    r2 = 0;
    r1 = 0;
L_21cbb4:
    t20 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_21cbb8:
    t21 = (u32)sub_30921C(fr + 0, 0x58, 0, r3, f16, f17, 0, 0, f2, f3);
    t23 = xr.s1;
    t24 = (u32)sub_2CC6A4(r4);
    t25 = (u32)sub_30804C(fr + 0x18, 0, 0, 0, 0.0f, t23, 0, 0, 0.0f, 0.0f);
    t27 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t27;
}

// 0x21cc20: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x21cc20, u32, sub_21CC20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x21cc24: machine-generated draft
// not decompiled yet: sub_2BAE18, sub_2EDFAC, sub_305B98
GFUNC(0x21cc24, u32, sub_21CC24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_2BAE18(r0, 0, r2, r3);
    t2 = *G<u32>(0x530640);
    *G<u8>(t2 + 0x406) = *G<u8>(t2 + 0x406) | 2;
    t4 = *G<u32>(0x530640);
    t5 = (u32)sub_305B98();
    *G<u32>(t4 + 0xa3c) = t5;
    return sub_2EDFAC(8, 0xa);
}

// 0x21cc70: machine-generated draft
// not decompiled yet: sub_2BAE0C, sub_2EDFAC, sub_305B98
GFUNC(0x21cc70, u32, sub_21CC70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_2BAE0C(r0, 0, r2, r3);
    t2 = *G<u32>(0x530640);
    *G<u8>(t2 + 0x406) = *G<u8>(t2 + 0x406) | 2;
    t4 = *G<u32>(0x530640);
    t5 = (u32)sub_305B98();
    *G<u32>(t4 + 0xa3c) = t5;
    return sub_2EDFAC(8, 0xa);
}

// 0x21ccbc: machine-generated draft
// not decompiled yet: sub_2BAE00, sub_2EDFAC, sub_305B98
GFUNC(0x21ccbc, u32, sub_21CCBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_2BAE00(r0, 0, r2, r3);
    t2 = *G<u32>(0x530640);
    *G<u8>(t2 + 0x406) = *G<u8>(t2 + 0x406) | 2;
    t4 = *G<u32>(0x530640);
    t5 = (u32)sub_305B98();
    *G<u32>(t4 + 0xa3c) = t5;
    return sub_2EDFAC(8, 0xa);
}

// 0x21cd08: machine-generated draft
// not decompiled yet: sub_2BADF4, sub_2EDFAC, sub_305B98
GFUNC(0x21cd08, u32, sub_21CD08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_2BADF4(r0, 0, r2, r3);
    t2 = *G<u32>(0x530640);
    *G<u8>(t2 + 0x406) = *G<u8>(t2 + 0x406) | 2;
    t4 = *G<u32>(0x530640);
    t5 = (u32)sub_305B98();
    *G<u32>(t4 + 0xa3c) = t5;
    return sub_2EDFAC(8, 0xa);
}

// 0x21cd54: machine-generated draft
// not decompiled yet: sub_2D3A40, sub_307F4C, sub_309358
GFUNC(0x21cd54, u32, sub_21CD54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_309358(0xb);
    t2 = (u32)sub_307F4C(r0 + 0x10, t1);
    return sub_2D3A40(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x21cd7c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x21cd7c, u32, sub_21CD7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x21cda4: machine-generated draft
GFUNC(0x21cda4, u32, sub_21CDA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x378) = 3;
    return r0;
}

// 0x21cdb0: machine-generated draft
GFUNC(0x21cdb0, u32, sub_21CDB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x378) = 2;
    return r0;
}

// 0x21cdbc: machine-generated draft
// not decompiled yet: sub_2BACB0, sub_2C6F90, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E8678, sub_2E88E0, sub_2E970C, sub_2E9824, sub_2EA154, sub_2EA17C, sub_3154A4, sub_317FC8, sub_31F1A0, sub_320C24

// 0x21d444: machine-generated draft
// not decompiled yet: sub_2BABBC, sub_2BAC9C, sub_303084, sub_304688
GFUNC(0x21d444, u32, sub_21D444, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t2{}, t3{}, t4{}, t7{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x2cc);
    t2 = *G<u32>(r0 + 0x374);
    t3 = *G<u32>(t1 + 0x78);
    r4 = r0;
    r7 = 0;
    r1 = t1;
    r8 = 0x540a10;
    r6 = t3;
    r5 = 0;
    r0 = t2;
    if (t2 != 0) {
        if (r6 != 2) { t4 = (u32)sub_2BAC9C(r0); }
        t7 = (u32)sub_303084(0, *G<u32>(r4 + 0x374), r2, r3, f0, f1, 0, 0, f2, f3);
        t8 = xr.r1;
        *G<u32>(r4 + 0x374) = r7;
        r5 = 1;
        r0 = t7;
        r14 = 0;
        r1 = t8;
        r2 = 0;
        r3 = 0;
    }
    if (r6 == 0) goto L_21d4d4;
    if (r6 != 1) goto L_21d4cc;
    r0 = *G<u32>(r4 + 0x35c);
    r2 = 0;
    r1 = 5;
L_21d4a8:
    t10 = (u32)sub_2BABBC(r0, r1, r2);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    t11 = *G<u32>(r4 + 0x35c);
    t13 = (u32)sub_304688(*G<u32>(r8), 0x14, t11, r5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t14 = xr.r1;
    *G<u32>(r4 + 0x374) = t13;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_21d4cc:
    return r0;
L_21d4d4:
    r0 = *G<u32>(r4 + 0x35c);
    r2 = 0;
    r1 = 4;
    goto L_21d4a8;
}

// 0x21d4e8: machine-generated draft
// not decompiled yet: sub_1A600C, sub_2BAAFC, sub_2BAB60, sub_2BAB70, sub_2BABBC, sub_2BAC9C, sub_2BACB0, sub_2C5598, sub_2D8598, sub_303084, sub_304688, sub_309828, sub_320DD4
GFUNC(0x21d4e8, u32, sub_21D4E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t24{}, t25{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t42{}, t43{}, t44{}, t46{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x360);
    t2 = *G<u32>(t1 + 8);
    r4 = r0;
    r1 = t1;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t3 | 1;
        r2 = t3 | 1;
    }
    t4 = *G<u32>(r1 + 0xc);
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t5 | 1;
        r1 = t5 | 1;
    }
    t6 = (u32)sub_309828(r4);
    t7 = *G<u32>(r4 + 0x364);
    *G<u32>(fr + 0) = 0x21d78c;
    t8 = (u32)sub_2D8598(r4 + 0x228, r4, t7, 0x21d780, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t9 = *G<u8>(r4 + 0x22c);
    t10 = *G<u32>(r4 + 0x368);
    r0 = r4 + 0x228;
    r1 = t10;
    r2 = t9;
    r3 = 0;
    r14 = 0;
    if (t9 == 1) {
        *G<u32>(r0 + 0xa4) = r1;
        t11 = *G<u32>(r0);
        *G<u32>(r0) = (t11 & 0xfffffff9) | 1;
        r1 = (t11 & 0xfffffff9) | 1;
    }
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) | 8;
    t13 = *G<u32>(r4 + 0x364);
    t14 = *G<u32>(t13 + 8);
    r0 = t14;
    r1 = t13;
    if (t14 != 0) {
        t15 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t15 | 1;
        r2 = t15 | 1;
    }
    t16 = *G<u32>(r1 + 0xc);
    r0 = t16;
    if (t16 != 0) {
        t17 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t17 | 1;
        r1 = t17 | 1;
    }
    t18 = *G<u32>(r4 + 0x2cc);
    t19 = *G<u32>(r4 + 0x374);
    t20 = *G<u32>(t18 + 0x78);
    r1 = t18;
    r0 = t19;
    r8 = 0x540a10;
    r7 = 0;
    r6 = t20;
    r5 = 0;
    if (t19 != 0) {
        if (r6 != 2) { t21 = (u32)sub_2BAC9C(r0); }
        t24 = (u32)sub_303084(0, *G<u32>(r4 + 0x374), r2, r3, f0, f1, 0, 0, f2, f3);
        t25 = xr.r1;
        *G<u32>(r4 + 0x374) = r7;
        r5 = 1;
        r0 = t24;
        r14 = 0;
        r1 = t25;
        r2 = 0;
        r3 = 0;
    }
    if (r6 != 0) {
        if (r6 != 1) goto L_21d644;
    } else {
        r0 = *G<u32>(r4 + 0x35c);
        r2 = 0;
        r1 = 4;
        goto L_21d620;
    }
    r0 = *G<u32>(r4 + 0x35c);
    r2 = 0;
    r1 = 5;
L_21d620:
    t28 = (u32)sub_2BABBC(r0, r1, r2);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    t29 = *G<u32>(r4 + 0x35c);
    t31 = (u32)sub_304688(*G<u32>(r8), 0x14, t29, r5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t32 = xr.r1;
    *G<u32>(r4 + 0x374) = t31;
    r0 = t31;
    r1 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_21d644:
    t33 = *G<u32>(r4 + 0x14);
    r0 = t33;
    if (t33 == 0) {
        t34 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t34 | 1;
        r0 = t34 | 1;
    }
    t35 = *G<u8>(r4 + 0x378);
    r0 = t35;
    if (t35 == 3) goto L_21d6d0;
    r6 = 0x540948;
    r10 = 0x5408e8;
    r5 = 0x530640;
    r9 = 0xffffffff;
L_21d678:
    t36 = *G<u8>(r4 + 0x378);
    r0 = t36;
    if (t36 != 0) {
        if ((r0 == 1) || (r0 == 2)) goto L_21d6dc;
    } else {
        t37 = *G<u32>(r4 + 0x14);
        r0 = t37;
        if (t37 == 0) {
            t38 = *G<u32>(r4 + 0xc);
            *G<u32>(r4 + 0xc) = t38 | 1;
            r0 = t38 | 1;
        }
        t40 = *G<u32>(*G<u32>(r6) + 0x18);
        r0 = t40;
        if ((t40 + 1) != 0) goto L_21d6d0;
        t42 = (u32)sub_320DD4(*G<u32>(r10));
        r0 = t42;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t43 = *G<u8>(r4 + 0x378);
    r0 = t43;
    if (t43 != 3) goto L_21d678;
L_21d6d0:
    return 0;
L_21d6dc:
    t44 = *G<u32>(r4 + 0x374);
    t46 = (u32)sub_2BAB70(*G<u32>(r8), t44);
    *G<u32>(fr + 0) = r9;
    t48 = (u32)sub_2BAB60(*G<u32>(r4 + 0x374), fr + 4, 0, 0xffffffff, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    r1 = 0;
    r0 = t48;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t48 == 0) goto L_21d738;
    t49 = *G<u8>(r4 + 0x378);
    t50 = *G<u16>(fr + 4);
    t51 = *G<u32>(r5);
    r0 = t51 + 0x4a0;
    r1 = t50;
    if (t49 == 1) goto L_21d754;
    t52 = (u32)sub_1A600C(0, r1);
    t53 = *G<u16>(fr + 4);
    r0 = *G<u32>(r4 + 0x370);
    r1 = t53;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_21d734:
    t55 = (u32)sub_2BACB0(r0, r1, r2, r3, f0);
    r0 = t55;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_21d738:
    t58 = (u32)sub_2BAAFC(*G<u32>(r8));
    t59 = *G<u32>(r4 + 0x14);
    r1 = 0;
    r0 = t59;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t59 != 0) goto L_21d778;
    goto L_21d76c;
L_21d754:
    t60 = (u32)sub_2C5598(0, r1);
    t61 = *G<u16>(fr + 4);
    r0 = *G<u32>(r4 + 0x36c);
    r1 = t61;
    r2 = 1;
    r3 = 0;
    r14 = 0;
    goto L_21d734;
L_21d76c:
    t63 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = t63 | 1;
    r0 = t63 | 1;
L_21d778:
    *G<u8>(r4 + 0x378) = r7;
    goto L_21d678;
}

// 0x21d7a8: machine-generated draft
GFUNC(0x21d7a8, u32, sub_21D7A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x378) = 1;
    return r0;
}

// 0x21d7b4: machine-generated draft
// not decompiled yet: sub_2E804C, sub_31F1A0, sub_320C24

// 0x21d818: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x21d818, u32, sub_21D818, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{}, t5{};
    float t6{}, t7{};
    t1 = *G<u32>(r0 + 0x35c);
    *G<u32>(r0) = 0x4caf60;
    r2 = 0x4caf60;
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t4 = vcallx(r1, 1, r1, *G<u32>(*G<u32>(r1) + 4), r3, f0, f1);
        t7 = xr.s1;
        t6 = xr.s0;
        r0 = t4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t6;
        f1 = t7;
    }
    t5 = (u32)sub_2E7E9C(r4, 0, 0, r3, f0, f1);
    return sub_321AB0(t5, 0, 0, 0);
}

// 0x21d85c: machine-generated draft
// not decompiled yet: sub_2BA910, sub_2BAA7C, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E79D8, sub_2E8678, sub_2E88E0, sub_2F2464, sub_317FC8, sub_320C24, sub_407D1C, sub_407E1C
GFUNC(0x21d85c, u32, sub_21D85C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t17{}, t18{}, t20{}, t22{}, t25{}, t28{}, t29{}, t3{}, t30{}, t33{}, t34{}, t35{}, t41{}, t42{}, t44{}, t45{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t55{}, t61{}, t62{}, t64{}, t65{}, t67{}, t68{}, t69{}, t7{}, t70{}, t72{}, t73{}, t74{}, t75{}, t77{}, t8{};
    u64 t23{}, t26{};
    float t37{}, t38{}, t39{}, t40{}, t57{}, t58{}, t59{}, t60{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(fr + 0xc) = 0xeff69800;
    *G<u32>(fr + 0x10) = 0x21dbb8;
    *G<u32>(fr + 0x14) = 0;
    *G<u16>(fr + 0x18) = 0;
    *G<u8>(fr + 0x1a) = 0;
    *G<u8>(fr + 0x1c) = 0;
    *G<u8>(fr + 0x1b) = 6;
    *G<u8>(fr + 0x1d) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 0xc, 0, 6);
    *G<u32>(r0 + 0x35c) = t1;
    t3 = (u32)sub_2E79D8(*G<u32>(r0 + 0x360));
    t5 = *G<u32>(*G<u32>(r0 + 0x360));
    r4 = r0;
    r1 = 0;
    r7 = 0x21dbb8;
    r8 = 0;
    r3 = 0;
    r5 = 0;
    r2 = 0;
    r14 = 0;
    r9 = t3;
    r6 = 0x2ff;
    r10 = 0x530640;
    r0 = t5 << 2;
    if (0x2ff != ((t5 << 2) >> 0x16)) {
        t7 = (u32)sub_2F2464(*G<u32>(r10), 0x83, r0 >> 0x16, fr + 0);
        t8 = *G<u8>(fr + 0);
        r2 = 0;
        r0 = t8;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        if (t8 == 3) goto L_21d97c;
    }
    t10 = *G<u32>(*G<u32>(r4 + 0x360));
    r0 = t10 << 2;
    if (r6 != ((t10 << 2) >> 0x16)) {
        t12 = (u32)sub_2F2464(*G<u32>(r10), 0x83, r0 >> 0x16, fr + 0);
        t13 = *G<u8>(fr + 0);
        r2 = 0;
        r0 = t13;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        if (t13 == 4) goto L_21d97c;
    }
    t15 = *G<u32>(*G<u32>(r4 + 0x360));
    r0 = t15 << 2;
    r7 = 0x88888889;
    if (r6 != ((t15 << 2) >> 0x16)) {
        t17 = (u32)sub_2F2464(*G<u32>(r10), 0x83, r0 >> 0x16, fr + 0);
        t18 = *G<u8>(fr + 0);
        r2 = 0;
        r0 = t18;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        if (t18 == 1) goto L_21d984;
    }
    t20 = (u32)sub_2BAA7C(*G<u32>(r4 + 0x360));
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t20 != 0) ? 0x29eb : r6);
    if (t20 != 0) goto L_21d9e8;
    goto L_21d9b8;
L_21d97c:
    r6 = 0x29ea;
    goto L_21d9e8;
L_21d984:
    t22 = (u32)sub_407E1C(*G<u32>(r4 + 0x360));
    r0 = t22 + 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = (((t22 + 1) < 0x3c) ? 0x29e7 : r6);
    r5 = (((t22 + 1) < 0x3c) ? (t22 + 1) : r5);
    if ((t22 + 1) < 0x3c) goto L_21d9e8;
    t23 = (u64)r7 * (u64)r0;
    r2 = (u32)t23;
    r1 = ((u32)(t23 >> 32) >> 5) - (((u32)(t23 >> 32) >> 5) << 4);
    r6 = 0x29e6;
    r5 = (u32)(t23 >> 32) >> 5;
    r8 = r0 + ((((u32)(t23 >> 32) >> 5) - (((u32)(t23 >> 32) >> 5) << 4)) << 2);
    goto L_21d9e8;
L_21d9b8:
    t25 = (u32)sub_407D1C(*G<u32>(r4 + 0x360));
    r0 = t25 + 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = (((t25 + 1) < 0x3c) ? 0x29e9 : r6);
    r5 = (((t25 + 1) < 0x3c) ? (t25 + 1) : r5);
    if ((t25 + 1) >= 0x3c) {
        t26 = (u64)r7 * (u64)r0;
        r2 = (u32)t26;
        r1 = ((u32)(t26 >> 32) >> 5) - (((u32)(t26 >> 32) >> 5) << 4);
        r6 = 0x29e8;
        r5 = (u32)(t26 >> 32) >> 5;
        r8 = r0 + ((((u32)(t26 >> 32) >> 5) - (((u32)(t26 >> 32) >> 5) << 4)) << 2);
    }
L_21d9e8:
    *G<u32>(fr + 0) = 1;
    t28 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), 0x21dbf0, 0x21dbe8, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(fr + 0x20) = 0xa;
    *G<u32>(fr + 0x24) = r9;
    t29 = (u32)sub_317FC8(t28 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t30 = *G<u32>(t28 + 0x14);
    t33 = vcallx(t30, 4, *G<u32>(*G<u32>(t30) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t40 = xr.s3;
    t39 = xr.s2;
    t38 = xr.s1;
    t37 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t34 = *G<u32>(t28 + 0x14);
    t35 = *G<u32>(fr + 0x20);
    t41 = (u32)sub_2D97B8(t28 + 0x18, t34, t35, *G<u32>(fr + 0x24), t37, t38, *G<u32>(fr + 0), *G<u32>(fr + 4), t39, t40, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t42 = *G<u8>(t28 + 0x11c);
    r0 = t42;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r7 = t28;
    r11 = 0;
    r9 = 0;
    r10 = 0;
    if (t42 != 0) {
        t44 = (u32)sub_2D96CC(*G<u32>(r7 + 8), r7);
        *G<u8>(r7 + 0x11c) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t45 = (u32)sub_2D8698(r7, 0);
    t47 = (u32)sub_2D9480(r7, 1);
    *G<u8>(r7 + 0x44) = 3;
    t48 = (u32)sub_2D95BC(r7, 0x13);
    *G<u32>(fr + 0) = 1;
    t50 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), 0x21dc04, 0x21dbfc, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t51 = (u32)sub_317FC8(t50 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t52 = *G<u32>(t50 + 0x14);
    t55 = vcallx(t52, 4, *G<u32>(*G<u32>(t52) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    t60 = xr.s3;
    t59 = xr.s2;
    t58 = xr.s1;
    t57 = xr.s0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = 0;
    t61 = (u32)sub_2D97B8(t50 + 0x18, *G<u32>(t50 + 0x14), r6, r5, t57, t58, *G<u32>(fr + 0), *G<u32>(fr + 4), t59, t60, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t62 = *G<u8>(t50 + 0x11c);
    r1 = 0;
    r0 = t62;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t50;
    r10 = 0;
    r9 = 0;
    if (t62 != 0) {
        t64 = (u32)sub_2D96CC(*G<u32>(r7 + 8), r7);
        *G<u8>(r7 + 0x11c) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t65 = (u32)sub_2D8698(r7, 0);
    t67 = (u32)sub_2D9480(r7, 1);
    *G<u8>(r7 + 0x44) = 3;
    t68 = (u32)sub_2D95BC(r7, 0x13);
    t69 = (u32)sub_320C24(0x54, 0, 0, 0);
    t70 = xr.r1;
    r1 = t70;
    r0 = t69;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t69 != 0) {
        t72 = (u32)sub_2BA910(r0, 1, *G<u32>(r4 + 0x35c), 2, 0.0f, f1, 0, 0, f2, f3);
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t72;
        r14 = 0;
    }
    t73 = (u32)sub_2E8678(r4, r0, 1, r3, f0, f1, 0, 0, f2, f3);
    t74 = (u32)sub_320C24(0x54, 0, 0, 0);
    t75 = xr.r1;
    r1 = t75;
    r2 = 0;
    r0 = t74;
    r3 = 0;
    r14 = 0;
    if (t74 != 0) {
        t77 = (u32)sub_2BA910(r0, 0, *G<u32>(r4 + 0x35c), 1, 0.0f, f1, 0, 0, f2, f3);
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t77;
        r14 = 0;
    }
    *G<u32>(r4 + 0x320) = r0;
    return r0;
}

// 0x21dc10: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x21dc10, u32, sub_21DC10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x21dc20: machine-generated draft
GFUNC(0x21dc20, u32, sub_21DC20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x4b4) = 7;
    return r0;
}

// 0x21dc2c: machine-generated draft
// not decompiled yet: sub_2B9F4C, sub_2BA0B8, sub_2BA2D0, sub_2BA43C, sub_2CB578, sub_2D6E50, sub_2D6FE0, sub_2D8598, sub_2D932C, sub_2E8678, sub_2E88E0, sub_2E970C, sub_2E9750, sub_2E9824, sub_2F64CC, sub_305B5C, sub_3154A4, sub_317A5C, sub_31B9F4, sub_320C24, sub_322234
GFUNC(0x21dc2c, u32, sub_21DC2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t118{}, t119{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t129{}, t13{}, t136{}, t137{}, t139{}, t140{}, t141{}, t143{}, t148{}, t149{}, t150{}, t151{}, t152{}, t153{}, t155{}, t159{}, t162{}, t164{}, t168{}, t17{}, t170{}, t173{}, t174{}, t178{}, t181{}, t185{}, t188{}, t19{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t2{}, t20{}, t200{}, t201{}, t202{}, t204{}, t205{}, t209{}, t21{}, t210{}, t212{}, t213{}, t215{}, t216{}, t217{}, t218{}, t219{}, t22{}, t221{}, t222{}, t223{}, t224{}, t226{}, t227{}, t228{}, t23{}, t230{}, t231{}, t232{}, t233{}, t234{}, t235{}, t237{}, t238{}, t24{}, t240{}, t241{}, t242{}, t243{}, t245{}, t246{}, t248{}, t249{}, t25{}, t251{}, t252{}, t253{}, t254{}, t256{}, t258{}, t26{}, t260{}, t261{}, t262{}, t263{}, t264{}, t265{}, t266{}, t268{}, t269{}, t27{}, t270{}, t271{}, t272{}, t273{}, t274{}, t276{}, t278{}, t28{}, t283{}, t284{}, t286{}, t287{}, t288{}, t289{}, t290{}, t291{}, t292{}, t293{}, t295{}, t3{}, t30{}, t300{}, t301{}, t303{}, t304{}, t305{}, t306{}, t307{}, t308{}, t309{}, t312{}, t313{}, t314{}, t316{}, t317{}, t318{}, t319{}, t320{}, t321{}, t322{}, t324{}, t329{}, t330{}, t332{}, t333{}, t334{}, t335{}, t336{}, t337{}, t338{}, t339{}, t340{}, t342{}, t343{}, t345{}, t346{}, t348{}, t349{}, t35{}, t351{}, t353{}, t354{}, t355{}, t356{}, t358{}, t36{}, t362{}, t363{}, t364{}, t365{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t5{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t70{}, t74{}, t75{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t95{}, t99{};
    float t131{}, t132{}, t145{}, t146{}, t15{}, t158{}, t16{}, t167{}, t206{}, t207{}, t360{}, t361{}, t7{}, t73{}, t8{};
    bool cnd_21dd10{}, cnd_21e2b4{}, cnd_21e338{}, cnd_21e4a8{}, cnd_21e570{}, cnd_21e61c{}, cnd_21e700{}, cnd_21e7cc{}, cnd_21e868{}, cnd_21e950{};
    u32 fl_21e868a{}, fl_21e868b{};
    const Frame fr(184);   // 184 bytes of locals
    *G<u32>(r0 + 0x4b0) = 0;
    t2 = (u32)sub_305B5C();
    *G<u32>(r0 + 0x4a8) = t2;
    *G<u32>(r0 + 0x4ac) = 0;
    *G<u8>(r0 + 0x4b4) = 0;
    *G<u32>(fr + 0xc) = 0x5e5b3800;
    *G<u32>(fr + 0x10) = 0x21e008;
    *G<u32>(fr + 0x14) = 0x10000;
    *G<u16>(fr + 0x18) = 0;
    *G<u8>(fr + 0x1a) = 1;
    *G<u8>(fr + 0x1c) = 0;
    *G<u8>(fr + 0x1d) = 1;
    *G<u8>(fr + 0x1b) = 6;
    t3 = (u32)sub_2E88E0(r0, fr + 0xc, 0, 0);
    *G<u32>(r0 + 0x360) = t3;
    *G<u32>(fr + 8) = 0x4c7618;
    *G<u32>(fr + 0x10) = t3;
    *G<u32>(fr + 0x14) = 0;
    t5 = (u32)sub_2E9824(*G<u32>(t3 + 4), 0x49ba90, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = xr.s2;
    t8 = xr.s3;
    *G<u32>(fr + 0x14) = t5;
    t9 = (u32)sub_2D6E50(fr + 8, 1);
    t11 = *G<u32>(r0 + 0x360);
    *G<u32>(fr + 8) = 0x4c7618;
    *G<u32>(fr + 0x10) = t11;
    *G<u32>(fr + 0x14) = 0;
    t13 = (u32)sub_2E9824(*G<u32>(t11 + 4), 0x49ba84, 0, 0, 0.0f, 0.0f, 0, 0, t7, t8);
    t15 = xr.s2;
    t16 = xr.s3;
    *G<u32>(fr + 0x14) = t13;
    t17 = (u32)sub_2D6E50(fr + 8, 0);
    t19 = (u32)sub_322234(r0 + 0x3f0, 0xb4);
    t20 = xr.r1;
    r4 = r0;
    r9 = 0;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r6 = 1;
    f2 = t15;
    f3 = t16;
    r8 = 0x4c7618;
    r0 = t19;
L_21dd10:
    t21 = (u32)sub_2BA43C(r4, r5, r5, 0, 0.0f, f1, 0, 0, f2, f3);
    cnd_21dd10 = (s32)(r5 + 1) < (s32)0x1a;
    r2 = 0;
    r1 = 0;
    r0 = t21;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_21dd10) goto L_21dd10;
    t22 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t23 = xr.r1;
    r0 = t22;
    r1 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t22 == 0) ? 0 : r5);
    if (t22 != 0) {
        t24 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t24;
        r5 = t24;
        if (t24 != 0) {
            t25 = *G<u32>(r4 + 0x224);
            if (t25 == 0) { *G<u32>(r5) = r9; }
            r1 = t25;
            if (t25 != 0) {
                if (r1 == r5) goto L_21dda0;
                t26 = *G<u32>(r1);
                r0 = t26;
                if (t26 != 0) {
                L_21dd74:
                    if (r0 == r5) goto L_21dda0;
                    t27 = *G<u32>(r0);
                    r1 = r0;
                    r0 = t27;
                    if (t27 != 0) goto L_21dd74;
                }
                *G<u32>(r5) = r9;
                if (r1 != 0) { *G<u32>(r1) = r5; }
                if (r1 != 0) goto L_21dda0;
            }
            *G<u32>(r4 + 0x224) = r5;
        }
    }
L_21dda0:
    *G<u32>(r4 + 0x374) = r5;
    *G<u32>(r5 + 8) = 0x21fd04;
    *G<u32>(r5 + 0xc) = r4;
    *G<u32>(r5 + 0x6c) = 0x100;
    *G<u32>(r5 + 0x70) = 0x34;
    t28 = *G<u32>(r4 + 0x360);
    *G<u32>(r5 + 0x20) = t28;
    t30 = (u32)sub_2E9824(*G<u32>(t28 + 4), 0x21e028, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r5 + 0x24) = t30;
    *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 2;
    t35 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t36 = xr.r1;
    r0 = t35;
    r1 = t36;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t35 != 0) {
        t38 = (u32)sub_2D932C(r0, *G<u32>(r4 + 0x360), 0x21e028, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t38;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x74) = r0;
    t39 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t40 = xr.r1;
    r0 = t39;
    r1 = t40;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t39 == 0) ? 0 : r5);
    if (t39 != 0) {
        t41 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t41;
        r5 = t41;
        if (t41 != 0) {
            t42 = *G<u32>(r4 + 0x224);
            if (t42 == 0) { *G<u32>(r5) = r9; }
            r0 = t42;
            if (t42 != 0) {
                if (r0 == r5) goto L_21de80;
                t43 = *G<u32>(r0);
                r1 = t43;
                if (t43 != 0) {
                L_21de54:
                    if (r1 == r5) goto L_21de80;
                    t44 = *G<u32>(r1);
                    r0 = r1;
                    r1 = t44;
                    if (t44 != 0) goto L_21de54;
                }
                *G<u32>(r5) = r9;
                if (r0 != 0) { *G<u32>(r0) = r5; }
                if (r0 != 0) goto L_21de80;
            }
            *G<u32>(r4 + 0x224) = r5;
        }
    }
L_21de80:
    *G<u32>(r4 + 0x378) = r5;
    *G<u32>(r5 + 8) = 0x21fcf8;
    *G<u32>(r5 + 0xc) = r4;
    *G<u32>(r5 + 0x6c) = 0x200;
    *G<u32>(r5 + 0x70) = 0x34;
    t45 = *G<u32>(r4 + 0x360);
    *G<u32>(r5 + 0x20) = t45;
    t47 = (u32)sub_2E9824(*G<u32>(t45 + 4), 0x21e034, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r5 + 0x24) = t47;
    *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 2;
    t52 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t53 = xr.r1;
    r0 = t52;
    r1 = t53;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t52 != 0) {
        t55 = (u32)sub_2D932C(r0, *G<u32>(r4 + 0x360), 0x21e034, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t55;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x74) = r0;
    t56 = *G<u32>(r4 + 0x4a8);
    t57 = *G<u32>(r4 + 0x4ac);
    t58 = *G<u32>(r4 + 0x374);
    t59 = *G<u32>(t58 + 4);
    t60 = (((s32)t57 >= (s32)(t56 - 1)) ? ((((s32)t57 < (s32)(t56 - 1)) ? (t59 & 0xfffffff7) : t59) | 8) : (((s32)t57 < (s32)(t56 - 1)) ? (t59 & 0xfffffff7) : t59));
    *G<u32>(t58 + 4) = t60;
    t61 = *G<u32>(r4 + 0x4ac);
    t62 = *G<u32>(r4 + 0x378);
    t63 = *G<u32>(t62 + 4);
    t64 = (((s32)t61 <= (s32)0) ? ((((s32)t61 > (s32)0) ? (t63 & 0xfffffff7) : t63) | 8) : (((s32)t61 > (s32)0) ? (t63 & 0xfffffff7) : t63));
    *G<u32>(t62 + 4) = t64;
    t65 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t66 = xr.r1;
    r2 = 0;
    r1 = t66;
    r0 = t65;
    r3 = 0;
    r14 = 0;
    r7 = 0x4c8954;
    r11 = 0x4c92bc;
    r10 = 0x4c8048;
    r6 = ((t65 == 0) ? 0 : t65);
    f17 = 0.0f;
    f16 = 0.20000000298023224f;
    if (t65 != 0) {
        t67 = *G<u32>(r4 + 0x360);
        *G<float>(fr + 0x2c) = 36.0f;
        *G<float>(fr + 0x30) = f17;
        *G<float>(fr + 0x34) = f17;
        *G<u32>(fr + 0x48) = fr + 0x2c;
        *G<u8>(r6 + 8) = *G<u8>(r6 + 8) & 0xfffffffc;
        *G<u32>(r6) = r7;
        *G<u32>(r6 + 0xc) = r8;
        *G<u32>(r6 + 0x18) = r9;
        *G<u32>(r6 + 0x14) = t67;
        *G<u32>(r6 + 0x2c) = r9;
        *G<u32>(r6 + 0x28) = r11;
        t70 = (u32)sub_2E9824(*G<u32>(t67 + 4), 0x21e028, 0, 0, 36.0f, f1, 0, 0, f2, f3);
        t73 = xr.s3;
        *G<u32>(r6 + 0x18) = t70;
        *G<u8>(r6 + 0x78) = r9;
        t74 = (u32)sub_2E9750(fr + 0x20, r6 + 0xc);
        t75 = xr.r1;
        *G<u32>(r6 + 0x68) = *G<u32>(fr + 0x20);
        *G<u32>(r6 + 0x6c) = *G<u32>(fr + 0x24);
        *G<u32>(r6 + 0x70) = *G<u32>(fr + 0x28);
        *G<u32>(r6 + 0x5c) = *G<u32>(r6 + 0x68);
        *G<u32>(r6 + 0x60) = *G<u32>(r6 + 0x6c);
        *G<u32>(r6 + 0x64) = *G<u32>(r6 + 0x70);
        r0 = r6 + 0x5c;
        r1 = t75;
        r5 = r6;
        r2 = r6 + 0x5c;
        r3 = 0;
        r14 = 0;
        f3 = t73;
        r6 = r6 + 0x68;
        goto L_21e054;
    L_21e054:
        t83 = (u32)sub_31B9F4(r0, *G<u32>(fr + 0x48), r2);
        t84 = (u32)sub_317A5C(r5 + 0xc, r5 + 0x5c);
        t85 = xr.r1;
        *G<float>(r5 + 0x74) = f16;
        t86 = *G<u8>(r5 + 8);
        *G<u8>(r5 + 8) = t86 | 1;
        r1 = t85;
        r14 = 0;
        r0 = t86 | 1;
        r2 = 0;
        r6 = r5;
    }
    *G<u32>(r4 + 0x368) = r6;
    if (r6 != 0) {
        t87 = *G<u32>(r4 + 0x318);
        if (t87 == 0) { *G<u32>(r6 + 4) = r9; }
        r0 = t87;
        if (t87 != 0) {
            if (r0 == r6) goto L_21e0d8;
            t88 = *G<u32>(r0 + 4);
            r1 = t88;
            if (t88 != 0) {
            L_21e0ac:
                if (r1 == r6) goto L_21e0d8;
                t89 = *G<u32>(r1 + 4);
                r0 = r1;
                r1 = t89;
                if (t89 != 0) goto L_21e0ac;
            }
            *G<u32>(r6 + 4) = r9;
            if (r0 != 0) { *G<u32>(r0 + 4) = r6; }
            if (r0 != 0) goto L_21e0d8;
        }
        *G<u32>(r4 + 0x318) = r6;
    }
L_21e0d8:
    t90 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t91 = xr.r1;
    r1 = t91;
    r0 = t90;
    r2 = 0;
    r3 = t90;
    r14 = 0;
    if (t90 != 0) {
        t92 = *G<u32>(r4 + 0x360);
        *G<float>(fr + 0x2c) = -36.0f;
        *G<float>(fr + 0x30) = f17;
        *G<float>(fr + 0x34) = f17;
        *G<u32>(fr + 0x3c) = fr + 0x2c;
        *G<u32>(r3) = r10;
        *G<u8>(r0 + 8) = *G<u8>(r3 + 8) & 0xfffffffc;
        *G<u32>(r0) = r7;
        *G<u32>(r0 + 0xc) = r8;
        *G<u32>(r0 + 0x18) = r9;
        *G<u32>(r0 + 0x28) = r11;
        *G<u32>(r0 + 0x14) = t92;
        *G<u32>(r0 + 0x2c) = r9;
        t95 = (u32)sub_2E9824(*G<u32>(t92 + 4), 0x21e034, 0, 0, -36.0f, f1, 0, 0, f2, f3);
        *G<u32>(r0 + 0x18) = t95;
        *G<u8>(r0 + 0x78) = r9;
        t99 = (u32)sub_2E9750(fr + 0x20, r0 + 0xc);
        *G<u32>(r0 + 0x68) = *G<u32>(fr + 0x20);
        *G<u32>(r0 + 0x6c) = *G<u32>(fr + 0x24);
        *G<u32>(r0 + 0x70) = *G<u32>(fr + 0x28);
        *G<u32>(r0 + 0x5c) = *G<u32>(r0 + 0x68);
        *G<u32>(r0 + 0x60) = *G<u32>(r0 + 0x6c);
        *G<u32>(r0 + 0x64) = *G<u32>(r0 + 0x70);
        t108 = (u32)sub_31B9F4(r0 + 0x5c, *G<u32>(fr + 0x3c), r0 + 0x5c);
        t109 = (u32)sub_317A5C(r0 + 0xc, r0 + 0x5c);
        t110 = xr.r1;
        *G<float>(r0 + 0x74) = f16;
        t111 = *G<u8>(r0 + 8);
        *G<u8>(r0 + 8) = t111 | 1;
        r5 = r0;
        r2 = 0;
        r1 = t110;
        r3 = r0;
        r14 = 0;
        r6 = r0 + 0x68;
        r0 = t111 | 1;
    }
    *G<u32>(r4 + 0x364) = r3;
    if (r3 != 0) {
        t112 = *G<u32>(r4 + 0x318);
        if (t112 == 0) { *G<u32>(r3 + 4) = r9; }
        r0 = t112;
        if (t112 != 0) {
            if (r0 == r3) goto L_21e218;
            t113 = *G<u32>(r0 + 4);
            r1 = t113;
            if (t113 != 0) {
            L_21e1ec:
                if (r1 == r3) goto L_21e218;
                t114 = *G<u32>(r1 + 4);
                r0 = r1;
                r1 = t114;
                if (t114 != 0) goto L_21e1ec;
            }
            *G<u32>(r3 + 4) = r9;
            if (r0 != 0) { *G<u32>(r0 + 4) = r3; }
            if (r0 != 0) goto L_21e218;
        }
        *G<u32>(r4 + 0x318) = r3;
    }
L_21e218:
    t115 = *G<u32>(0x21e49c);
    t116 = *G<u32>(0x21e4a0);
    *G<u32>(fr + 0x14) = t115;
    *G<u32>(fr + 0x18) = t116;
    t118 = (u32)sub_2F64CC();
    t119 = xr.r1;
    r1 = t119;
    r11 = 0x530640;
    r0 = t118;
    r5 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t118 > (s32)0) {
    L_21e240:
        t121 = (u32)sub_320C24(0x7c, 0, 0, r3);
        t122 = xr.r1;
        if (t121 != 0) { t123 = (u32)sub_2E970C(t121); }
        r1 = t122;
        r0 = ((t121 != 0) ? t123 : t121);
        r2 = 0;
        r3 = r4 + 0x224;
        r14 = 0;
        if (((t121 != 0) ? t123 : t121) != 0) {
            t124 = *G<u32>(r3);
            if (t124 == 0) { *G<u32>(r0) = r9; }
            r1 = t124;
            if (t124 != 0) {
                if (r1 == r0) goto L_21e2b4;
                t125 = *G<u32>(r1);
                r2 = t125;
                if (t125 != 0) {
                L_21e288:
                    if (r2 == r0) goto L_21e2b4;
                    t126 = *G<u32>(r2);
                    r1 = r2;
                    r2 = t126;
                    if (t126 != 0) goto L_21e288;
                }
                *G<u32>(r0) = r9;
                if (r1 != 0) { *G<u32>(r1) = r0; }
                if (r1 != 0) goto L_21e2b4;
            }
            *G<u32>(r3) = r0;
        }
    L_21e2b4:
        *G<u32>((r4 + (r5 << 2)) + 0x37c) = r0;
        t127 = *G<u32>(r4 + 0x360);
        *G<u32>(r0 + 0x20) = t127;
        t129 = (u32)sub_2E9824(*G<u32>(t127 + 4), fr + 0x14, 0, 0, f0, f1, 0, 0, f2, f3);
        t131 = xr.s2;
        t132 = xr.s3;
        *G<u32>(r0 + 0x24) = t129;
        *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 7;
        *G<u32>(r0 + 8) = 0x21f7a4;
        *G<u32>(r0 + 0xc) = r4;
        *G<u32>(r0 + 0x70) = 0x34;
        *G<u8>(fr + 0x17) = *G<u8>(fr + 0x17) + 1;
        t136 = (u32)sub_2F64CC();
        t137 = xr.r1;
        cnd_21e2b4 = (s32)t136 > (s32)(r5 + 1);
        r1 = t137;
        r6 = r0;
        r7 = r0 + 0x18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t131;
        f3 = t132;
        r5 = r5 + 1;
        r0 = t136;
        if (cnd_21e2b4) goto L_21e240;
    }
    t139 = (u32)sub_2F64CC();
    t140 = xr.r1;
    r0 = t139;
    r1 = t140;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t139;
    if ((s32)t139 < (s32)8) {
    L_21e338:
        t141 = *G<u32>(r4 + 0x360);
        t143 = (u32)sub_2E9824(*G<u32>(t141 + 4), fr + 0x14, 0, 0, f0, f1, 0, 0, f2, f3);
        t145 = xr.s2;
        t146 = xr.s3;
        *G<u8>(t143 + 0xb7) = *G<u8>(t143 + 0xb7) & 0xfe;
        t148 = *G<u32>(t141 + 4);
        t149 = *G<u8>(t148 + 0x1cf);
        *G<u8>(t148 + 0x1cf) = t149 | 4;
        t150 = *G<u8>(fr + 0x17);
        *G<u8>(fr + 0x17) = t150 + 1;
        cnd_21e338 = (s32)(r5 + 1) < (s32)8;
        r6 = t141;
        r1 = t149 | 4;
        r0 = t150 + 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t145;
        f3 = t146;
        r5 = r5 + 1;
        if (cnd_21e338) goto L_21e338;
    }
    t151 = *G<u32>(0x21e49c);
    t152 = *G<u32>(0x21e4a0);
    *G<u32>(fr + 0x30) = t151;
    *G<u32>(fr + 0x34) = t152;
    t153 = *G<u32>(r4 + 0x360);
    *G<u32>(fr + 0x20) = r8;
    *G<u32>(fr + 0x28) = t153;
    *G<u32>(fr + 0x2c) = r9;
    t155 = (u32)sub_2E9824(*G<u32>(t153 + 4), fr + 0x30, 0, 0, f0, f1, 0, 0, f2, f3);
    t158 = xr.s3;
    *G<u32>(fr + 0x2c) = t155;
    t159 = (u32)sub_2E9750(fr + 0x60, fr + 0x20);
    *G<u8>(fr + 0x33) = *G<u8>(fr + 0x33) + 1;
    t162 = *G<u32>(r4 + 0x360);
    *G<u32>(fr + 0x20) = r8;
    *G<u32>(fr + 0x28) = t162;
    *G<u32>(fr + 0x2c) = r9;
    t164 = (u32)sub_2E9824(*G<u32>(t162 + 4), fr + 0x30, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t158);
    t167 = xr.s3;
    *G<u32>(fr + 0x2c) = t164;
    t168 = (u32)sub_2E9750(fr + 0x70, fr + 0x20);
    t170 = (u32)sub_3154A4(fr + 0x70, fr + 0x60, fr + 0x10);
    *G<u8>(fr + 0x33) = *G<u8>(fr + 0x33) - 1;
    t173 = (u32)sub_2F64CC();
    t174 = xr.r1;
    r1 = t174;
    r2 = 0;
    r0 = t173;
    r5 = fr + 0x20;
    r3 = 0;
    r14 = 0;
    f3 = t167;
    r6 = fr + 0x10;
    r7 = t173;
    if ((s32)t173 < (s32)8) {
        *G<float>(fr + 0x44) = *G<float>(fr + 0x10) * (float)(s32)(u32)((s32)((8 - r7) + ((8 - r7) >> 0x1f)) >> 1);
        *G<float>(fr + 0x48) = *G<float>(fr + 0x14) * (float)(s32)(u32)((s32)((8 - r7) + ((8 - r7) >> 0x1f)) >> 1);
        *G<float>(fr + 0x4c) = *G<float>(fr + 0x18) * (float)(s32)(u32)((s32)((8 - r7) + ((8 - r7) >> 0x1f)) >> 1);
        t178 = (u32)sub_31B9F4(fr + 0x60, fr + 0x44, fr + 0x7c);
        r0 = t178;
        r2 = fr + 0x7c;
        r1 = fr + 0x44;
        r14 = 0;
        r5 = 0;
        if ((s32)r7 > (s32)0) {
        L_21e488:
            r0 = *G<u32>(r4 + 0x360);
            r6 = fr + 0x50;
            r1 = fr + 0x30;
            goto L_21e4a8;
        L_21e4a8:
            *G<u32>(fr + 0x50) = r8;
            *G<u32>(fr + 0x58) = r0;
            *G<u32>(fr + 0x5c) = r9;
            t181 = (u32)sub_2E9824(*G<u32>(r0 + 4), r1, 0, 0, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0x5c) = t181;
            t185 = (u32)sub_317A5C(r6, fr + 0x7c);
            *G<u8>(fr + 0x33) = *G<u8>(fr + 0x33) + 1;
            t188 = (u32)sub_31B9F4(fr + 0x7c, fr + 0x10, fr + 0x7c);
            cnd_21e4a8 = (s32)r7 > (s32)(r5 + 1);
            r2 = fr + 0x7c;
            r0 = t188;
            r1 = fr + 0x10;
            r3 = 0;
            r14 = 0;
            r5 = r5 + 1;
            if (cnd_21e4a8) goto L_21e488;
        }
    }
    r5 = 0;
    r6 = 0x34;
L_21e4fc:
    t190 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t191 = xr.r1;
    if (t190 != 0) { t192 = (u32)sub_2E970C(t190); }
    r1 = t191;
    r0 = ((t190 != 0) ? t192 : t190);
    r2 = 0;
    r3 = r4 + 0x224;
    r14 = 0;
    if (((t190 != 0) ? t192 : t190) != 0) {
        t193 = *G<u32>(r3);
        if (t193 == 0) { *G<u32>(r0) = r9; }
        r1 = t193;
        if (t193 != 0) {
            if (r1 == r0) goto L_21e570;
            t194 = *G<u32>(r1);
            r2 = t194;
            if (t194 != 0) {
            L_21e544:
                if (r2 == r0) goto L_21e570;
                t195 = *G<u32>(r2);
                r1 = r2;
                r2 = t195;
                if (t195 != 0) goto L_21e544;
            }
            *G<u32>(r0) = r9;
            if (r1 != 0) { *G<u32>(r1) = r0; }
            if (r1 != 0) goto L_21e570;
        }
        *G<u32>(r3) = r0;
    }
L_21e570:
    *G<u32>((r4 + (r5 << 2)) + 0x39c) = r0;
    t196 = *G<u32>(r0 + 4);
    *G<u32>(r0 + 4) = t196 | 5;
    *G<u32>(r0 + 0x70) = r6;
    *G<u32>(r0 + 8) = 0x21f7a4;
    *G<u32>(r0 + 0xc) = r4;
    cnd_21e570 = (s32)(r5 + 1) < (s32)0x12;
    r2 = t196 | 5;
    r1 = 0x21f7a4;
    r3 = r0 + 8;
    r5 = r5 + 1;
    if (cnd_21e570) goto L_21e4fc;
    t197 = *G<u32>(0x49ba9c);
    t198 = *G<u32>(0x49baa0);
    *G<u32>(fr + 8) = t197;
    *G<u32>(fr + 0xc) = t198;
    t199 = *G<u8>(fr + 0xa);
    t200 = *G<u32>(r4 + 0x4b0);
    *G<u8>(fr + 0xa) = t199 + t200;
    r1 = t200;
    r5 = 0;
    r11 = 0x30;
    r0 = t199 + t200;
L_21e5c4:
    t201 = *G<u32>(r4 + 0x360);
    t202 = *G<u32>((r4 + (r5 << 2)) + 0x39c);
    *G<u32>(t202 + 0x20) = t201;
    t204 = (u32)sub_2E9824(*G<u32>(t201 + 4), fr + 8, 0, 0, f0, f1, 0, 0, f2, f3);
    t205 = xr.r1;
    t206 = xr.s2;
    t207 = xr.s3;
    *G<u32>(t202 + 0x24) = t204;
    *G<u32>(t202 + 4) = *G<u32>(t202 + 4) | 2;
    t209 = *G<u8>(fr + 0xc);
    *G<u8>(fr + 0xc) = (u32)(s32)(s8)(t209 + 1);
    r1 = t205;
    r0 = (u32)(s32)(s8)(t209 + 1);
    r7 = t202;
    r6 = t202 + 0x18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t206;
    f3 = t207;
    if ((u32)(s32)(s8)(t209 + 1) == 0x36) {
        t210 = *G<u8>(fr + 0xb);
        *G<u8>(fr + 0xc) = r11;
        *G<u8>(fr + 0xb) = t210 + 1;
        r0 = t210 + 1;
    }
    cnd_21e61c = (s32)(r5 + 1) < (s32)0x12;
    r5 = r5 + 1;
    if (cnd_21e61c) goto L_21e5c4;
    t212 = (u32)sub_2F64CC();
    t213 = xr.r1;
    r6 = 0x530640;
    r0 = t212;
    r1 = t213;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t212 != 4) {
        r3 = ((r0 == 6) ? 0 : r3);
        if (r0 == 6) goto L_21e740;
        r2 = ((r0 == 8) ? 0 : r2);
        if (r0 != 8) goto L_21e89c;
        goto L_21e7dc;
    }
    t215 = (u32)sub_2F64CC();
    t216 = xr.r1;
    r0 = t215;
    r5 = 0;
    r1 = t216;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t215 > (s32)0) {
    L_21e674:
        t217 = *G<u32>((r4 + (r5 << 2)) + 0x37c);
        t218 = *G<u32>((r4 + (r5 << 2)) + 0x3d0);
        t219 = *G<u8>(t217 + 0x28);
        r0 = t218;
        r3 = 0x40;
        r1 = t217;
        r2 = t217 + 0x28;
        r12 = t219;
        if (t219 < 8) {
            if (r0 == 0) goto L_21e700;
            *G<u32>((r2 + (r12 << 3)) + 4) = r3;
            *G<u32>((r2 + (*G<u8>(r2) << 3)) + 8) = r0;
            t221 = *G<u8>(r2);
            *G<u8>(r2) = t221 + 1;
            r12 = r2 + (r12 << 3);
            r3 = t221 + 1;
        } else {
            if (r0 == 0) goto L_21e700;
        }
        t222 = *G<u8>(r0 + 0x28);
        r3 = t222;
        r0 = r0 + 0x28;
        r2 = 0x80;
        if (t222 < 8) {
            if (r1 != 0) {
                *G<u32>((r0 + (r3 << 3)) + 4) = r2;
                t223 = *G<u8>(r0);
                *G<u32>((r0 + (t223 << 3)) + 8) = r1;
                t224 = *G<u8>(r0);
                *G<u8>(r0) = t224 + 1;
                r3 = r0 + (r3 << 3);
                r2 = r0 + (t223 << 3);
                r1 = t224 + 1;
            }
        }
    L_21e700:
        t226 = (u32)sub_2F64CC();
        t227 = xr.r1;
        cnd_21e700 = (s32)t226 > (s32)(r5 + 1);
        r0 = t226;
        r5 = r5 + 1;
        r1 = t227;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_21e700) goto L_21e674;
    }
    t228 = *G<u32>(r4 + 0x3cc);
    t230 = (u32)sub_2CB578(t228, *G<u32>(r4 + 0x37c), 0x80, 0);
    t231 = *G<u32>(r4 + 0x3e0);
    t232 = *G<u32>(r4 + 0x388);
    r0 = t231;
    r1 = t232;
    r3 = 0;
    r2 = 0x80;
    r14 = 0;
    goto L_21e898;
L_21e740:
    t233 = *G<u32>((r4 + (r3 << 2)) + 0x3cc);
    t234 = *G<u32>((r4 + (r3 << 2)) + 0x37c);
    t235 = *G<u8>(t233 + 0x28);
    r1 = t234;
    r12 = 0x80;
    r2 = t233;
    r0 = t233 + 0x28;
    r5 = t235;
    if (t235 < 8) {
        if (r1 == 0) goto L_21e7cc;
        *G<u32>((r0 + (r5 << 3)) + 4) = r12;
        *G<u32>((r0 + (*G<u8>(r0) << 3)) + 8) = r1;
        t237 = *G<u8>(r0);
        *G<u8>(r0) = t237 + 1;
        r5 = r0 + (r5 << 3);
        r12 = t237 + 1;
    } else {
        if (r1 == 0) goto L_21e7cc;
    }
    t238 = *G<u8>(r1 + 0x28);
    r12 = t238;
    r1 = r1 + 0x28;
    r0 = 0x40;
    if (t238 < 8) {
        if (r2 != 0) {
            *G<u32>((r1 + (r12 << 3)) + 4) = r0;
            *G<u32>((r1 + (*G<u8>(r1) << 3)) + 8) = r2;
            t240 = *G<u8>(r1);
            *G<u8>(r1) = t240 + 1;
            r12 = r1 + (r12 << 3);
            r0 = t240 + 1;
        }
    }
L_21e7cc:
    cnd_21e7cc = (s32)(r3 + 1) < (s32)6;
    r3 = r3 + 1;
    if (cnd_21e7cc) goto L_21e740;
    goto L_21e89c;
L_21e7dc:
    t241 = *G<u32>((r4 + (r2 << 2)) + 0x3cc);
    t242 = *G<u32>((r4 + (r2 << 2)) + 0x380);
    t243 = *G<u8>(t241 + 0x28);
    r1 = t242;
    r3 = 0x80;
    r12 = t241;
    r0 = t241 + 0x28;
    r5 = t243;
    if (t243 < 8) {
        if (r1 == 0) goto L_21e868;
        *G<u32>((r0 + (r5 << 3)) + 4) = r3;
        *G<u32>((r0 + (*G<u8>(r0) << 3)) + 8) = r1;
        t245 = *G<u8>(r0);
        *G<u8>(r0) = t245 + 1;
        r5 = r0 + (r5 << 3);
        r3 = t245 + 1;
    } else {
        if (r1 == 0) goto L_21e868;
    }
    t246 = *G<u8>(r1 + 0x28);
    r3 = t246;
    r1 = r1 + 0x28;
    r0 = 0x40;
    if (t246 < 8) {
        if (r12 != 0) {
            *G<u32>((r1 + (r3 << 3)) + 4) = r0;
            *G<u32>((r1 + (*G<u8>(r1) << 3)) + 8) = r12;
            t248 = *G<u8>(r1);
            *G<u8>(r1) = t248 + 1;
            r3 = r1 + (r3 << 3);
            r0 = t248 + 1;
        }
    }
L_21e868:
    cnd_21e868 = (s32)(r2 + 1) < (s32)6;
    fl_21e868a = r2 + 1;
    fl_21e868b = 6;
    r2 = r2 + 1;
    if (cnd_21e868) goto L_21e7dc;
    t249 = *G<u32>(r4 + 0x37c);
    t251 = (u32)sub_2CB578(t249, *G<u32>(r4 + 0x3cc), 0x40, 1);
    t252 = *G<u32>(r4 + 0x398);
    t253 = *G<u32>(r4 + 0x3e0);
    r0 = t252;
    r1 = t253;
    r3 = 1;
    r2 = 0x40;
    r14 = 0;
L_21e898:
    t254 = (u32)sub_2CB578(r0, r1, r2, r3);
    r0 = t254;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_21e89c:
    t256 = (u32)sub_2F64CC();
    t258 = *G<u32>((r4 + (t256 << 2)) + 0x378);
    t260 = (u32)sub_2CB578(*G<u32>(r4 + 0x37c), t258, 0x20, 1);
    r0 = t260;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_21e8c0:
    t261 = *G<u32>((r4 + ((r3 + (r3 << 1)) << 3)) + 0x39c);
    t262 = *G<u32>((r4 + ((r3 + (r3 << 1)) << 3)) + 0x3b0);
    t263 = *G<u8>(t261 + 0x28);
    r5 = 0x20;
    r0 = t262;
    r2 = t261;
    r1 = t261 + 0x28;
    r6 = t263;
    if (t263 < 8) {
        if (r0 == 0) goto L_21e950;
        *G<u32>((r1 + (r6 << 3)) + 4) = r5;
        t264 = *G<u8>(r1);
        *G<u32>((r1 + (t264 << 3)) + 8) = r0;
        t265 = *G<u8>(r1);
        *G<u8>(r1) = t265 + 1;
        r6 = r1 + (r6 << 3);
        r5 = r1 + (t264 << 3);
        r12 = t265 + 1;
    } else {
        if (r0 == 0) goto L_21e950;
    }
    t266 = *G<u8>(r0 + 0x28);
    r12 = t266;
    r0 = r0 + 0x28;
    r1 = 0x10;
    if (t266 < 8) {
        if (r2 != 0) {
            *G<u32>((r0 + (r12 << 3)) + 4) = r1;
            *G<u32>((r0 + (*G<u8>(r0) << 3)) + 8) = r2;
            t268 = *G<u8>(r0);
            *G<u8>(r0) = t268 + 1;
            r12 = r0 + (r12 << 3);
            r1 = t268 + 1;
        }
    }
L_21e950:
    cnd_21e950 = (s32)(r3 + 1) < (s32)3;
    r3 = r3 + 1;
    if (cnd_21e950) goto L_21e8c0;
    t269 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t270 = xr.r1;
    r0 = t269;
    r1 = t270;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t269 == 0) ? 0 : r5);
    if (t269 != 0) {
        t271 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t271;
        r5 = t271;
        if (t271 != 0) {
            t272 = *G<u32>(r4 + 0x224);
            if (t272 == 0) { *G<u32>(r5) = r9; }
            r1 = t272;
            if (t272 != 0) {
                if (r1 == r5) goto L_21e9d0;
                t273 = *G<u32>(r1);
                r0 = t273;
                if (t273 != 0) {
                L_21e9a4:
                    if (r0 == r5) goto L_21e9d0;
                    t274 = *G<u32>(r0);
                    r1 = r0;
                    r0 = t274;
                    if (t274 != 0) goto L_21e9a4;
                }
                *G<u32>(r5) = r9;
                if (r1 != 0) { *G<u32>(r1) = r5; }
                if (r1 != 0) goto L_21e9d0;
            }
            *G<u32>(r4 + 0x224) = r5;
        }
    }
L_21e9d0:
    *G<u32>(r4 + 0x3e8) = r5;
    *G<u32>(r5 + 8) = 0x21dc20;
    *G<u32>(r5 + 0xc) = r4;
    *G<u32>(r5 + 0x6c) = *G<u32>(0x5409ec);
    t276 = *G<u32>(r4 + 0x360);
    *G<u32>(r5 + 0x20) = t276;
    t278 = (u32)sub_2E9824(*G<u32>(t276 + 4), 0x21ed8c, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r5 + 0x24) = t278;
    *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 2;
    t283 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t284 = xr.r1;
    r0 = t283;
    r7 = 0x5409ec;
    r1 = t284;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t283 != 0) {
        t286 = (u32)sub_2D932C(r0, *G<u32>(r4 + 0x360), 0x21ed8c, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t286;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x70) = 0x36;
    *G<u32>(r5 + 0x74) = r0;
    t287 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t288 = xr.r1;
    r6 = 0x36;
    r5 = ((t287 == 0) ? 0 : (r5 + 0x70));
    r0 = t287;
    r1 = t288;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t287 != 0) {
        t289 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t289;
        r5 = t289;
        if (t289 != 0) {
            t290 = *G<u32>(r4 + 0x224);
            if (t290 == 0) { *G<u32>(r5) = r9; }
            r0 = t290;
            if (t290 != 0) {
                if (r0 == r5) goto L_21eab4;
                t291 = *G<u32>(r0);
                r1 = t291;
                if (t291 != 0) {
                L_21ea88:
                    if (r1 == r5) goto L_21eab4;
                    t292 = *G<u32>(r1);
                    r0 = r1;
                    r1 = t292;
                    if (t292 != 0) goto L_21ea88;
                }
                *G<u32>(r5) = r9;
                if (r0 != 0) { *G<u32>(r0) = r5; }
                if (r0 != 0) goto L_21eab4;
            }
            *G<u32>(r4 + 0x224) = r5;
        }
    }
L_21eab4:
    *G<u32>(r4 + 0x3e4) = r5;
    *G<u32>(r5 + 8) = 0x21fdc8;
    *G<u32>(r5 + 0xc) = r4;
    *G<u32>(r5 + 0x6c) = 0xc00;
    t293 = *G<u32>(r4 + 0x360);
    *G<u32>(r5 + 0x20) = t293;
    t295 = (u32)sub_2E9824(*G<u32>(t293 + 4), 0x21ed9c, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r5 + 0x24) = t295;
    *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 2;
    *G<u32>(r5 + 0x70) = 0x34;
    t300 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t301 = xr.r1;
    r0 = t300;
    r1 = t301;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t300 != 0) {
        t303 = (u32)sub_2D932C(r0, *G<u32>(r4 + 0x360), 0x21ed9c, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t303;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x74) = r0;
    t304 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t305 = xr.r1;
    r0 = t304;
    r1 = t305;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t304 != 0) {
        t306 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t306;
        if (t306 != 0) {
            t307 = *G<u32>(r4 + 0x224);
            if (t307 == 0) { *G<u32>(r0) = r9; }
            r2 = t307;
            if (t307 != 0) {
                if (r2 == r0) goto L_21eb94;
                t308 = *G<u32>(r2);
                r1 = t308;
                if (t308 != 0) {
                L_21eb68:
                    if (r1 == r0) goto L_21eb94;
                    t309 = *G<u32>(r1);
                    r2 = r1;
                    r1 = t309;
                    if (t309 != 0) goto L_21eb68;
                }
                *G<u32>(r0) = r9;
                if (r2 != 0) { *G<u32>(r2) = r0; }
                if (r2 != 0) goto L_21eb94;
            }
            *G<u32>(r4 + 0x224) = r0;
        }
    }
L_21eb94:
    *G<u32>(r4 + 0x3ec) = r0;
    *G<u32>(r0 + 8) = 0x2b95f8;
    *G<u32>(r0 + 0xc) = r4;
    *G<u32>(r0 + 0x6c) = *G<u32>(r7);
    *G<u32>(r0 + 4) = (*G<u32>(r0 + 4) | 8) | 4;
    *G<u32>(r0 + 0x70) = r6;
    t312 = *G<u32>(0x21edb0);
    t313 = *G<u32>(0x21edb4);
    t314 = *G<u32>(0x21edb8);
    *G<u32>(fr + 0x18) = *G<u32>(0x21edbc);
    *G<u32>(fr + 0xc) = t312;
    *G<u32>(fr + 0x10) = t313;
    *G<u32>(fr + 0x14) = t314;
    t316 = (u32)sub_320C24(0x7c, 0, 0, t314);
    t317 = xr.r1;
    r1 = t317;
    r2 = 0;
    r5 = fr + 0xc;
    r0 = t316;
    r3 = 0;
    r14 = 0;
    if (t316 != 0) {
        t318 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t318;
        if (t318 != 0) {
            t319 = *G<u32>(r4 + 0x224);
            if (t319 == 0) { *G<u32>(r0) = r9; }
            r1 = t319;
            if (t319 != 0) {
                if (r1 == r0) goto L_21ec4c;
                t320 = *G<u32>(r1);
                r2 = t320;
                if (t320 != 0) {
                L_21ec20:
                    if (r2 == r0) goto L_21ec4c;
                    t321 = *G<u32>(r2);
                    r1 = r2;
                    r2 = t321;
                    if (t321 != 0) goto L_21ec20;
                }
                *G<u32>(r0) = r9;
                if (r1 != 0) { *G<u32>(r1) = r0; }
                if (r1 != 0) goto L_21ec4c;
            }
            *G<u32>(r4 + 0x224) = r0;
        }
    }
L_21ec4c:
    *G<u32>(r4 + 0x4a4) = r0;
    t322 = *G<u32>(r4 + 0x360);
    *G<u32>(r0 + 0x20) = t322;
    t324 = (u32)sub_2E9824(*G<u32>(t322 + 4), fr + 0xc, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x24) = t324;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
    t329 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t330 = xr.r1;
    r5 = r0;
    r1 = t330;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t329;
    if (t329 != 0) {
        t332 = (u32)sub_2D932C(r0, *G<u32>(r4 + 0x360), fr + 0xc, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t332;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x74) = r0;
    t333 = (u32)sub_2BA2D0(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x20) = 0x21b08c00;
    *G<u32>(fr + 0x24) = 0x21edc4;
    *G<u32>(fr + 0x28) = 0;
    *G<u16>(fr + 0x2c) = 0;
    *G<u8>(fr + 0x2e) = 1;
    *G<u8>(fr + 0x30) = 0;
    *G<u8>(fr + 0x31) = 1;
    *G<u8>(fr + 0x2f) = 6;
    t334 = (u32)sub_2E88E0(r4, fr + 0x20, 0, 0);
    *G<u32>(r4 + 0x36c) = t334;
    t335 = *G<u32>(t334 + 8);
    r0 = t334;
    r1 = t335;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x21b08c00;
    r5 = 0;
    r7 = 0x21edc4;
    r11 = 0;
    if (t335 != 0) {
        t336 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t336 & 0xfffffffe;
        r2 = t336 & 0xfffffffe;
    }
    t337 = *G<u32>(r0 + 0xc);
    r0 = t337;
    if (t337 != 0) {
        t338 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t338 & 0xfffffffe;
        r1 = t338 & 0xfffffffe;
    }
    t339 = *G<u32>(r4 + 0x36c);
    *G<u32>(fr + 0) = 0x21eddc;
    t340 = (u32)sub_2D8598(r4 + 0x228, r4, t339, 0x21edd0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(r4 + 0x30c) = 0x2b97f8;
    *G<u32>(r4 + 0x310) = r4;
    t342 = (u32)sub_320C24(0x84, 0, 0, 0);
    t343 = xr.r1;
    r2 = 0;
    r0 = t342;
    r3 = 0;
    r1 = t343;
    r14 = 0;
    if (t342 != 0) {
        t345 = (u32)sub_2BA0B8(r0, 1, *G<u32>(r4 + 0x360), 0, 0.0f, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t345;
        r3 = 0;
        r14 = 0;
    }
    t346 = (u32)sub_2E8678(r4, r0, 1, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r2 = 0;
    r0 = 0x84;
    r3 = 0;
    r14 = 0;
    goto L_21edec;
L_21edec:
    t348 = (u32)sub_320C24(r0, 0, 0, r3);
    t349 = xr.r1;
    r1 = t349;
    r0 = t348;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t348 != 0) {
        t351 = (u32)sub_2BA0B8(r0, 0, *G<u32>(r4 + 0x360), 0, 0.0f, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t351;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x320) = r0;
    t353 = (u32)sub_320C24(0x20, 0, 0, r3);
    t354 = xr.r1;
    r1 = t354;
    r0 = t353;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t353 != 0) {
        t355 = *G<u8>(r0 + 8);
        t356 = *G<u32>(r4 + 0x36c);
        *G<u8>(r0 + 8) = t355 & 0xfffffffc;
        *G<u32>(r0) = 0x49bad4;
        *G<u32>(r0 + 0xc) = r4 + 0x4a0;
        *G<u32>(r0 + 0x10) = r8;
        *G<u32>(r0 + 0x1c) = r9;
        *G<u32>(r0 + 0x18) = t356;
        t358 = (u32)sub_2E9824(*G<u32>(t356 + 4), 0x21edd0, 0, 0, f0, f1, 0, 0, f2, f3);
        t360 = xr.s2;
        t361 = xr.s3;
        *G<u32>(r0 + 0x1c) = t358;
        t362 = *G<u32>(r4 + 0x318);
        if (t362 == 0) { *G<u32>(r0 + 4) = r9; }
        r1 = t362;
        r5 = r0;
        r6 = r0 + 0xc;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        f2 = t360;
        f3 = t361;
        if (t362 != 0) {
            if (r1 == r0) goto L_21eec4;
            t363 = *G<u32>(r1 + 4);
            r2 = t363;
            if (t363 != 0) {
            L_21ee98:
                if (r2 == r0) goto L_21eec4;
                t364 = *G<u32>(r2 + 4);
                r1 = r2;
                r2 = t364;
                if (t364 != 0) goto L_21ee98;
            }
            *G<u32>(r0 + 4) = r9;
            if (r1 != 0) { *G<u32>(r1 + 4) = r5; }
            if (r1 != 0) goto L_21eec4;
        }
        *G<u32>(r4 + 0x318) = r5;
    }
L_21eec4:
    t365 = (u32)sub_2B9F4C(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return sub_2D6FE0();
}

// 0x21eee4: machine-generated draft
// not decompiled yet: sub_19D174, sub_2B97FC, sub_2B9980, sub_2B9C1C, sub_2BA43C, sub_2CD654, sub_2E930C, sub_2E9824, sub_303084, sub_303094, sub_3154A4, sub_31B9F4, sub_320DD4, sub_40CC40
GFUNC(0x21eee4, u32, sub_21EEE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t10{}, t100{}, t101{}, t102{}, t107{}, t11{}, t110{}, t111{}, t112{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t125{}, t128{}, t13{}, t130{}, t134{}, t135{}, t136{}, t137{}, t14{}, t142{}, t145{}, t146{}, t148{}, t15{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t158{}, t159{}, t16{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t18{}, t2{}, t20{}, t24{}, t26{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t41{}, t43{}, t45{}, t47{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t65{}, t67{}, t68{}, t69{}, t7{}, t72{}, t75{}, t77{}, t8{}, t81{}, t82{}, t83{}, t84{}, t85{}, t9{}, t90{}, t93{}, t95{}, t99{};
    float sv_21f368_f0{}, t104{}, t105{}, t106{}, t122{}, t123{}, t124{}, t139{}, t140{}, t141{}, t160{}, t161{}, t22{}, t23{}, t28{}, t29{}, t62{}, t63{}, t64{}, t66{}, t70{}, t71{}, t73{}, t74{}, t76{}, t87{}, t88{}, t89{};
    bool cnd_21f084{}, cnd_21f094{}, cnd_21f0b0{}, cnd_21f0fc{}, cnd_21f16c{}, cnd_21f34c{}, cnd_21f72c{};
    const Frame fr(288);   // 288 bytes of locals
    *G<u32>(fr + 244) = r0;
    *G<u32>(fr + 248) = r1;
    *G<u32>(r0 + 0x228) = *G<u32>(r0 + 0x228) | 0x10;
    t2 = *G<u32>(r0 + 0x374);
    *G<u32>(t2 + 4) = *G<u32>(t2 + 4) | 8;
    t4 = *G<u32>(r0 + 0x378);
    *G<u32>(t4 + 4) = *G<u32>(t4 + 4) | 8;
    t6 = *G<u32>(0x540a10);
    t7 = (u32)sub_303094(t6, 0x10);
    r4 = r0;
    r6 = 0x540a10;
    r1 = 0x10;
    r5 = t6;
    r2 = 0;
    r14 = 0;
    r0 = t7;
    if (t7 != 0) {
        t8 = (u32)sub_303084(0, r0, r2, r3, f0, f1, 0, 0, f2, f3);
        t9 = xr.r1;
        r1 = t9;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t10 = *G<u32>(r6);
    t11 = (u32)sub_303094(t10, 0x11);
    r5 = t10;
    r1 = 0x11;
    r0 = t11;
    r2 = 0;
    r14 = 0;
    if (t11 != 0) {
        t12 = (u32)sub_303084(0, r0, r2, r3, f0, f1, 0, 0, f2, f3);
        t13 = xr.r1;
        r1 = t13;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t14 = *G<u32>(r6);
    t15 = (u32)sub_303094(t14, 0x12);
    r5 = t14;
    r1 = 0x12;
    r0 = t15;
    r2 = 0;
    r14 = 0;
    if (t15 != 0) {
        t16 = (u32)sub_303084(0, r0, r2, r3, f0, f1, 0, 0, f2, f3);
        t17 = xr.r1;
        r1 = t17;
        r0 = t16;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t18 = *G<u32>(r4 + 0x360);
    *G<u32>(fr + 0xb0) = 0x4c7618;
    *G<u32>(fr + 0xb8) = t18;
    *G<u32>(fr + 0xbc) = 0;
    t20 = (u32)sub_2E9824(*G<u32>(t18 + 4), 0x21f2c4, 0, 0, f0, f1, 0, 0, f2, f3);
    t22 = xr.s2;
    t23 = xr.s3;
    *G<u32>(fr + 0xbc) = t20;
    t24 = *G<u32>(r4 + 0x360);
    *G<u32>(fr + 0x90) = 0x4c7618;
    *G<u32>(fr + 0x98) = t24;
    *G<u32>(fr + 0x9c) = 0;
    t26 = (u32)sub_2E9824(*G<u32>(t24 + 4), 0x21f2d0, 0, 0, 0.0f, 0.0f, 0, 0, t22, t23);
    t28 = xr.s2;
    t29 = xr.s3;
    *G<u32>(fr + 0x9c) = t26;
    t30 = *G<u32>(fr + 0xf8);
    *G<u32>(fr + 8) = fr + 0xb0;
    t31 = *G<u32>(r4 + 0x4ac);
    t32 = ((t30 == 0) ? (((t31 + (t31 << 3)) << 1) - 0xa) : ((t30 != 0) ? (((t31 + (t31 << 3)) << 1) + 0x1a) : r7));
    t33 = *G<u32>(r4 + 0x4b0);
    r5 = 0x4c7618;
    r0 = t33;
    r2 = r4 + 0x4b0;
    r8 = 0;
    r1 = r4 + 0x4ac;
    r3 = 0;
    r14 = 0;
    f2 = t28;
    f3 = t29;
    r11 = fr + 0x90;
    r6 = 0x1a;
    r7 = t32;
    if (t33 == 1) {
        *G<u32>(fr + 8) = r11;
        r3 = r11;
        r6 = 8;
        r11 = fr + 0xb0;
    }
    *G<u32>(r2) = r0 + 1;
    if ((r0 + 1) == 2) { *G<u32>(r4 + 0x4b0) = r8; }
    t34 = *G<u32>(fr + 0xf8);
    t35 = *G<u32>(r4 + 0x4ac);
    t36 = ((t34 == 0) ? (((t34 != 0) ? (t35 + 1) : t35) - 1) : ((t34 != 0) ? (t35 + 1) : t35));
    *G<u32>(r1) = t36;
    r0 = t36;
    r5 = 0;
L_21f060:
    t37 = *G<u32>((r4 + ((r5 + r6) << 2)) + 0x3f0);
    r0 = r5 + r6;
    r8 = r4 + ((r5 + r6) << 2);
    r1 = t37;
    if (t37 != 0) {
        t39 = (u32)sub_2E930C(*G<u32>(r4 + 0x360), r1);
        *G<u32>(r8 + 0x3f0) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    cnd_21f084 = (s32)(r5 + 1) < (s32)0x12;
    r5 = r5 + 1;
    if (cnd_21f084) goto L_21f060;
    r5 = 0;
L_21f094:
    t41 = (u32)sub_2CD654(*G<u32>(r4 + 0x370), r5 + r6, r2);
    cnd_21f094 = (s32)(r5 + 1) < (s32)0x12;
    r0 = t41;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_21f094) goto L_21f094;
    r5 = 0;
L_21f0b0:
    t43 = (u32)sub_19D174(*G<u32>(r4 + 0x370), r5 + r6, r5 + r7);
    cnd_21f0b0 = (s32)(r5 + 1) < (s32)0x12;
    r0 = t43;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_21f0b0) goto L_21f0b0;
    r10 = 0x5408e8;
L_21f0d0:
    t45 = (u32)sub_40CC40(*G<u32>(r4 + 0x370));
    r0 = t45;
    r1 = 0;
    r14 = 0;
    if (t45 != 0) {
        t47 = (u32)sub_320DD4(*G<u32>(r10));
        r0 = t47;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_21f0d0;
    }
    r5 = 0;
L_21f0fc:
    t49 = (u32)sub_320DD4(*G<u32>(r10));
    cnd_21f0fc = (s32)(r5 + 1) < (s32)2;
    r0 = t49;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_21f0fc) goto L_21f0fc;
    r5 = 0;
    r9 = r4 + 0x400;
L_21f118:
    t50 = (u32)sub_2BA43C(r4, r5 + r6, r5 + r7, 0, 0.0f, f1, 0, 0, f2, f3);
    t51 = *G<u8>(r9 + 0xbc);
    r8 = r5 + r7;
    r1 = t50;
    r2 = 0;
    r0 = t51;
    r3 = 0;
    r14 = 0;
    if (t51 != 0) {
        t52 = *G<u32>(r4 + 0x4b8);
        r0 = t52;
        if (t52 == r8) {
            t53 = *G<u32>(r1 + 0xc);
            t54 = *G<u8>(t53 + 0xb7);
            *G<u8>(t53 + 0xb7) = t54 & 0xfe;
            t56 = *G<u32>(*G<u32>(r1 + 8) + 4);
            t57 = *G<u8>(t56 + 0x1cf);
            *G<u8>(t56 + 0x1cf) = t57 | 4;
            r0 = t56;
            r2 = t54 & 0xfe;
            r1 = t57 | 4;
        }
    }
    cnd_21f16c = (s32)(r5 + 1) < (s32)0x12;
    r5 = r5 + 1;
    if (cnd_21f16c) goto L_21f118;
    t58 = (u32)sub_2B9C1C(r4);
    t59 = (u32)sub_2B9980(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x2c) = 0x4c92d8;
    *G<u32>(fr + 0x30) = 0;
    *G<u32>(fr + 0x30) = 1;
    *G<float>(fr + 0x34) = 0.0f;
    *G<float>(fr + 0x38) = 1.0f;
    *G<float>(fr + 0x40) = 0.20000000298023224f;
    *G<float>(fr + 0x44) = 0.0f;
    *G<float>(fr + 0x48) = 0.0f;
    *G<u8>(fr + 0x4c) = 3;
    *G<u32>(fr + 0x3c) = fr + 0x28;
    *G<u8>(fr + 0x4d) = 0;
    *G<float>(fr + 0x5c) = 200.0f;
    *G<float>(fr + 0x60) = 360.0f;
    *G<float>(fr + 0x64) = 0.0f;
    *G<float>(fr + 0x68) = 520.0f;
    *G<float>(fr + 0x6c) = 360.0f;
    *G<float>(fr + 0x70) = 0.0f;
    *G<float>(fr + 0xd8) = -120.0f;
    *G<float>(fr + 0xdc) = 360.0f;
    *G<float>(fr + 0xe0) = 0.0f;
    r0 = fr + 0x28;
    r1 = 3;
    r2 = 0;
    r3 = 1;
    r14 = 0;
    f0 = 360.0f;
    f1 = -120.0f;
    f2 = 1.0f;
    r8 = 0;
    f18 = 1.0f;
    f17 = 0.0f;
    r6 = 0x5408d4;
    r5 = 0x540948;
    r7 = r10;
L_21f224:
    t60 = *G<u32>(fr + 0x30);
    r0 = t60;
    if (t60 != 0) {
        t61 = *G<u32>(r6);
        t62 = *G<float>(fr + 0x44);
        t63 = *G<float>(t61);
        *G<float>(fr + 0x44) = t62 + t63;
        r0 = t61;
        f1 = t62 + t63;
        f0 = ((f17 > (t62 + t63)) ? f17 : t63);
        if (!(f17 > (t62 + t63))) {
            t64 = *G<float>(fr + 0x40);
            f2 = t64;
            f0 = f1 / t64;
            r0 = f2u((f1 / t64));
            if ((s32)f2u((f1 / t64)) >= (s32)0x3f800000) {
                t65 = *G<u8>(fr + 0x4d);
                r0 = t65;
                if (t65 == 0) goto L_21f304;
                t66 = *G<float>(fr + 0x48);
                *G<float>(fr + 0x44) = f1 - (f2 - t66);
                f3 = t66;
                f0 = f0 - f18;
                f1 = f1 - (f2 - t66);
                f2 = f2 - t66;
            }
        }
        t67 = *G<u8>(fr + 0x4c);
        r0 = t67;
        switch (t67) {
            case 0: goto L_21f40c;
            case 1: goto L_21f314;
            case 2: goto L_21f324;
            case 3: goto L_21f34c;
            case 4: goto L_21f31c;
            case 5: goto L_21f338;
            case 6: goto L_21f384;
            case 7: goto L_21f3d4;
            case 8: goto L_21f3dc;
            case 9: goto L_21f3f4;
        }
        goto L_21f430;
    L_21f304:
        t68 = *G<u32>(fr + 0x38);
        t69 = *G<u32>(fr + 0x3c);
        *G<u32>(t69) = t68;
        *G<u32>(fr + 0x30) = r8;
        r0 = t68;
        r1 = t69;
        goto L_21f430;
    L_21f314:
        f0 = f0 * f0;
        goto L_21f40c;
    L_21f31c:
        f1 = f0 * f0;
        goto L_21f3a4;
    L_21f324:
        f1 = f18;
        f2 = f0 - f18;
        f0 = f18 - (f0 - f18) * (f0 - f18);
        goto L_21f40c;
    L_21f338:
        f1 = f18;
        f2 = f0 - f18;
        f3 = (f0 - f18) * (f0 - f18);
        f0 = f18;
        goto L_21f3cc;
    L_21f34c:
        t70 = (((s32)f2u(f0) < (s32)0x3f000000) ? ((((s32)f2u(f0) < (s32)0x3f000000) ? (f0 * 2.0f) : f0) * 0.5f) : 0.5f);
        cnd_21f34c = (s32)f2u(f0) < (s32)0x3f000000;
        r0 = f2u(f0);
        f2 = 2.0f;
        f1 = t70;
        f0 = (((s32)f2u(f0) < (s32)0x3f000000) ? (f0 * 2.0f) : f0);
        if (cnd_21f34c) goto L_21f3a4;
        f3 = f18 - ((f0 - f18) * f2) * ((f0 - f18) * f2);
        sv_21f368_f0 = f1 + (f18 - ((f0 - f18) * f2) * ((f0 - f18) * f2)) * f1;
        f2 = (f0 - f18) * f2;
        f0 = sv_21f368_f0;
        goto L_21f40c;
    L_21f384:
        r0 = f2u(f0);
        if ((s32)f2u(f0) >= (s32)0x3f000000) goto L_21f3ac;
        f2 = 2.0f;
        f1 = (f0 * 2.0f) * 0.5f;
        f0 = f0 * 2.0f;
    L_21f3a0:
        f1 = f1 * f0;
    L_21f3a4:
        f0 = f1 * f0;
        goto L_21f40c;
    L_21f3ac:
        t71 = f18 + (((f0 - f18) * 2.0f) * ((f0 - f18) * 2.0f)) * ((f0 - f18) * 2.0f);
        f1 = (f0 - f18) * 2.0f;
        f3 = t71;
        f2 = 0.5f;
        f0 = 0.5f;
    L_21f3cc:
        f0 = f0 + f3 * f2;
        goto L_21f40c;
    L_21f3d4:
        f1 = f0 * f0;
        goto L_21f3a0;
    L_21f3dc:
        f1 = f0 - f18;
        f2 = ((f0 - f18) * (f0 - f18)) * (f0 - f18);
        f0 = f18 - (((f0 - f18) * (f0 - f18)) * (f0 - f18)) * (f0 - f18);
        goto L_21f40c;
    L_21f3f4:
        f1 = 0.3333333432674408f;
        f3 = (f0 - 0.3333333432674408f) * 3.0f;
        f2 = f0 - 0.3333333432674408f;
        f0 = ((f0 - 0.3333333432674408f) * 3.0f) * (f0 - 0.3333333432674408f) - 0.3333333432674408f;
    L_21f40c:
        t72 = *G<u32>(fr + 0x3c);
        t73 = *G<float>(fr + 0x34);
        t74 = *G<float>(fr + 0x38);
        *G<float>(t72) = t73 + ((t74 - t73) * f0);
        *G<u32>(fr + 0x30) = 1;
        r0 = 1;
        r1 = t72;
        f1 = t73;
        f2 = t74 - t73;
        f0 = t73 + ((t74 - t73) * f0);
    L_21f430:
        t75 = *G<u32>(fr + 0xf8);
        t76 = *G<float>(fr + 0x28);
        r0 = t75;
        f16 = t76;
        if (t75 != 0) {
            t77 = (u32)sub_3154A4(fr + 0xd8, fr + 0x5c, fr + 0x50);
            *G<float>(fr + 0x74) = *G<float>(fr + 0x50) * f16;
            *G<float>(fr + 0x78) = *G<float>(fr + 0x54) * f16;
            *G<float>(fr + 0x7c) = *G<float>(fr + 0x58) * f16;
            t81 = (u32)sub_31B9F4(fr + 0x5c, fr + 0x74, fr + 0xc);
            t82 = *G<u32>(fr + 0xc);
            t83 = *G<u32>(fr + 0x10);
            t84 = *G<u32>(fr + 0x14);
            t85 = *G<u32>(fr + 8);
            *G<u32>(fr + 0x80) = t82;
            *G<u32>(fr + 0x84) = t83;
            *G<u32>(fr + 0x88) = t84;
            t87 = subf_30AE2C(*G<u32>(t85 + 8), fr + 0x80);
            t88 = xr.s1;
            t89 = xr.s2;
            t90 = *G<u32>(t85 + 0xc);
            *G<float>(t90 + 0x28) = t87;
            *G<float>(t90 + 0x2c) = t88;
            *G<float>(t90 + 0x30) = t89;
            *G<u8>(t90 + 0xb7) = *G<u8>(t90 + 0xb7) & 0xcf;
            t93 = *G<u32>(*G<u32>(t85 + 8) + 4);
            *G<u8>(t93 + 0x1cf) = *G<u8>(t93 + 0x1cf) | 4;
            t95 = (u32)sub_3154A4(fr + 0x5c, fr + 0x68, fr + 0xc);
            *G<float>(fr + 0x74) = *G<float>(fr + 0xc) * f16;
            *G<float>(fr + 0x78) = *G<float>(fr + 0x10) * f16;
            *G<float>(fr + 0x7c) = *G<float>(fr + 0x14) * f16;
            t99 = (u32)sub_31B9F4(fr + 0x68, fr + 0x74, fr + 0x50);
            t100 = *G<u32>(fr + 0x50);
            t101 = *G<u32>(fr + 0x54);
            t102 = *G<u32>(fr + 0x58);
            *G<u32>(fr + 0xa0) = t100;
            *G<u32>(fr + 0xa4) = t101;
            *G<u32>(fr + 0xa8) = t102;
            t104 = subf_30AE2C(*G<u32>(r11 + 8), fr + 0xa0);
            t105 = xr.s1;
            t106 = xr.s2;
            t107 = *G<u32>(r11 + 0xc);
            *G<float>(t107 + 0x28) = t104;
            *G<float>(t107 + 0x2c) = t105;
            *G<float>(t107 + 0x30) = t106;
            *G<u8>(t107 + 0xb7) = *G<u8>(t107 + 0xb7) & 0xcf;
            t110 = *G<u32>(*G<u32>(r11 + 8) + 4);
            t111 = *G<u8>(t110 + 0x1cf);
            *G<u8>(t110 + 0x1cf) = t111 | 4;
            r2 = 0;
            r0 = t110;
            r1 = t111 | 4;
            r14 = 0;
            f0 = t104;
            f1 = t105;
            r3 = t102;
            r9 = fr + 0x84;
            r10 = t85;
            f2 = t106;
        } else {
            t112 = (u32)sub_3154A4(fr + 0x68, fr + 0x5c, fr + 0x18);
            *G<float>(fr + 0x74) = *G<float>(fr + 0x18) * f16;
            *G<float>(fr + 0x78) = *G<float>(fr + 0x1c) * f16;
            *G<float>(fr + 0x7c) = *G<float>(fr + 0x20) * f16;
            t116 = (u32)sub_31B9F4(fr + 0x5c, fr + 0x74, fr + 0xc);
            t117 = *G<u32>(fr + 0xc);
            t118 = *G<u32>(fr + 0x10);
            t119 = *G<u32>(fr + 0x14);
            t120 = *G<u32>(fr + 8);
            *G<u32>(fr + 0xc0) = t117;
            *G<u32>(fr + 0xc4) = t118;
            *G<u32>(fr + 0xc8) = t119;
            t122 = subf_30AE2C(*G<u32>(t120 + 8), fr + 0xc0);
            t123 = xr.s1;
            t124 = xr.s2;
            t125 = *G<u32>(t120 + 0xc);
            *G<float>(t125 + 0x28) = t122;
            *G<float>(t125 + 0x2c) = t123;
            *G<float>(t125 + 0x30) = t124;
            *G<u8>(t125 + 0xb7) = *G<u8>(t125 + 0xb7) & 0xcf;
            t128 = *G<u32>(*G<u32>(t120 + 8) + 4);
            *G<u8>(t128 + 0x1cf) = *G<u8>(t128 + 0x1cf) | 4;
            t130 = (u32)sub_3154A4(fr + 0x5c, fr + 0xd8, fr + 0xc);
            *G<float>(fr + 0x74) = *G<float>(fr + 0xc) * f16;
            *G<float>(fr + 0x78) = *G<float>(fr + 0x10) * f16;
            *G<float>(fr + 0x7c) = *G<float>(fr + 0x14) * f16;
            t134 = (u32)sub_31B9F4(fr + 0xd8, fr + 0x74, fr + 0x18);
            t135 = *G<u32>(fr + 0x18);
            t136 = *G<u32>(fr + 0x1c);
            t137 = *G<u32>(fr + 0x20);
            *G<u32>(fr + 0xcc) = t135;
            *G<u32>(fr + 0xd0) = t136;
            *G<u32>(fr + 0xd4) = t137;
            t139 = subf_30AE2C(*G<u32>(r11 + 8), fr + 0xcc);
            t140 = xr.s1;
            t141 = xr.s2;
            t142 = *G<u32>(r11 + 0xc);
            *G<float>(t142 + 0x28) = t139;
            *G<float>(t142 + 0x2c) = t140;
            *G<float>(t142 + 0x30) = t141;
            *G<u8>(t142 + 0xb7) = *G<u8>(t142 + 0xb7) & 0xcf;
            t145 = *G<u32>(*G<u32>(r11 + 8) + 4);
            t146 = *G<u8>(t145 + 0x1cf);
            *G<u8>(t145 + 0x1cf) = t146 | 4;
            r2 = 0;
            r0 = t145;
            r1 = t146 | 4;
            r14 = 0;
            f0 = t139;
            f1 = t140;
            r3 = t137;
            r10 = t120;
            f2 = t141;
        }
        t148 = *G<u32>(*G<u32>(r5) + 0x18);
        r0 = t148;
        if ((t148 + 1) != 0) goto L_21f790;
        t150 = (u32)sub_320DD4(*G<u32>(r7));
        r0 = t150;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_21f224;
    }
    t151 = *G<u32>(0x49ba9c);
    t152 = *G<u32>(0x49baa0);
    *G<u32>(fr + 8) = t151;
    *G<u32>(fr + 0xc) = t152;
    t153 = *G<u8>(fr + 0xa);
    t154 = *G<u32>(r4 + 0x4b0);
    *G<u8>(fr + 0xa) = t153 + t154;
    r1 = t154;
    r5 = 0;
    r8 = 0x30;
    r0 = t153 + t154;
L_21f6d4:
    t155 = *G<u32>(r4 + 0x360);
    t156 = *G<u32>((r4 + (r5 << 2)) + 0x39c);
    *G<u32>(t156 + 0x20) = t155;
    t158 = (u32)sub_2E9824(*G<u32>(t155 + 4), fr + 8, 0, 0, f0, f1, 0, 0, f2, f3);
    t159 = xr.r1;
    t160 = xr.s2;
    t161 = xr.s3;
    *G<u32>(t156 + 0x24) = t158;
    *G<u32>(t156 + 4) = *G<u32>(t156 + 4) | 2;
    t163 = *G<u8>(fr + 0xc);
    *G<u8>(fr + 0xc) = (u32)(s32)(s8)(t163 + 1);
    r1 = t159;
    r0 = (u32)(s32)(s8)(t163 + 1);
    r7 = t156;
    r6 = t156 + 0x18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t160;
    f3 = t161;
    if ((u32)(s32)(s8)(t163 + 1) == 0x36) {
        t164 = *G<u8>(fr + 0xb);
        *G<u8>(fr + 0xc) = r8;
        *G<u8>(fr + 0xb) = t164 + 1;
        r0 = t164 + 1;
    }
    cnd_21f72c = (s32)(r5 + 1) < (s32)0x12;
    r5 = r5 + 1;
    if (cnd_21f72c) goto L_21f6d4;
    t165 = (u32)sub_2B97FC(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t166 = *G<u32>(r4 + 0x4a8);
    t167 = *G<u32>(r4 + 0x4ac);
    t168 = *G<u32>(r4 + 0x374);
    t169 = *G<u32>(t168 + 4);
    t170 = (((s32)t167 >= (s32)(t166 - 1)) ? ((((s32)t167 < (s32)(t166 - 1)) ? (t169 & 0xfffffff7) : t169) | 8) : (((s32)t167 < (s32)(t166 - 1)) ? (t169 & 0xfffffff7) : t169));
    *G<u32>(t168 + 4) = t170;
    t171 = *G<u32>(r4 + 0x4ac);
    t172 = *G<u32>(r4 + 0x378);
    t173 = *G<u32>(t172 + 4);
    t174 = (((s32)t171 <= (s32)0) ? ((((s32)t171 > (s32)0) ? (t173 & 0xfffffff7) : t173) | 8) : (((s32)t171 > (s32)0) ? (t173 & 0xfffffff7) : t173));
    *G<u32>(t172 + 4) = t174;
    t175 = *G<u32>(r4 + 0x228);
    *G<u32>(r4 + 0x228) = t175 & 0xffffffef;
    r0 = t175 & 0xffffffef;
    r1 = t174;
    r2 = t167;
    r3 = 0;
    r14 = 0;
L_21f790:
    return r0;
}

// 0x21f7a4: machine-generated draft
GFUNC(0x21f7a4, u32, sub_21F7A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x4b4) = 5;
    return r0;
}

// 0x21f7b0: machine-generated draft
// not decompiled yet: sub_19D174, sub_2B95D0, sub_2B95FC, sub_2B9764, sub_2B9F4C, sub_2BA2D0, sub_2BA43C, sub_2CD654, sub_2D6E50, sub_2DF238, sub_2E930C, sub_2E9824, sub_2F22AC, sub_303DFC, sub_304050, sub_3060C8, sub_320DD4, sub_3D38D0, sub_40CC40
GFUNC(0x21f7b0, u32, sub_21F7B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 sv_21fa24_r0{}, t1{}, t10{}, t11{}, t12{}, t13{}, t18{}, t2{}, t22{}, t24{}, t26{}, t28{}, t29{}, t3{}, t30{}, t32{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t43{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t60{}, t62{}, t63{}, t65{}, t67{}, t68{}, t70{}, t71{}, t73{}, t74{}, t75{}, t77{}, t79{}, t8{}, t81{}, t83{}, t85{}, t87{}, t88{}, t89{};
    float t20{}, t21{}, t45{}, t46{};
    bool cnd_21fb20{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 0x2cc);
    t2 = (u32)sub_2B9764(r0, t1);
    t3 = *G<u8>(r0 + 0x4bc);
    r4 = r0;
    r7 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t2;
    r10 = 0x530640;
    r9 = r0 + 0x4b8;
    r5 = r0 + 0x400;
    r11 = 0;
    r0 = t3;
    if (t3 == 0) {
        t4 = *G<u32>(r7 + 4);
        r0 = t4;
        if ((t4 & 0x20) != 0) {
            if ((r0 & 0x40) == 0) goto L_21f8f0;
        }
        t6 = (u32)sub_2F22AC(0, r6);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 == 0) goto L_21f8f8;
        *G<u8>(r4 + 0x4bc) = 1;
        *G<u32>(r4 + 0x4b8) = r6;
        t8 = (u32)sub_2CD654(*G<u32>(r4 + 0x370), 0x2c, r2);
        t10 = (u32)sub_19D174(*G<u32>(r4 + 0x370), 0x2c, r6);
        t11 = (u32)sub_2BA43C(r4, 0x2c, r6, 0, 0.0f, f1, 0, 0, f2, f3);
        t12 = *G<u32>(r4 + 0x360);
        t13 = (u32)sub_2DF238(r6, 3, fr + 0x10, 0);
        *G<u8>(0x5247a2) = *G<u32>(fr + 0x18) + 0x30;
        *G<u8>(0x5247a1) = *G<u32>(fr + 0x14) + 0x30;
        *G<u8>(0x5247a0) = *G<u32>(fr + 0x10) + 0x30;
        *G<u32>(fr + 0) = 0x4c7618;
        *G<u32>(fr + 8) = t12;
        *G<u32>(fr + 0xc) = r11;
        t18 = (u32)sub_2E9824(*G<u32>(t12 + 4), 0x5247a0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t20 = xr.s2;
        t21 = xr.s3;
        *G<u32>(fr + 0xc) = t18;
        t22 = (u32)sub_2D6E50(fr + 0, 0);
        t24 = *G<u32>(r4 + 0x3e4);
        *G<u32>(t24 + 4) = *G<u32>(t24 + 4) | 8;
        t26 = *G<u32>(r4 + 0x3e8);
        *G<u32>(t26 + 4) = *G<u32>(t26 + 4) | 8;
        t28 = *G<u32>(r4 + 0x3ec);
        t29 = *G<u32>(t28 + 4);
        *G<u32>(t28 + 4) = t29 & 0xfffffff7;
        r0 = t28;
        r1 = t29 & 0xfffffff7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t20;
        f3 = t21;
        r7 = t12;
        r5 = fr + 0;
    L_21f8f0:
        return r0;
    L_21f8f8:
        t30 = *G<u8>(r5 + 0xbc);
        r0 = t30;
        if (t30 == 0) goto L_21f8f0;
    }
    t32 = (u32)sub_2F22AC(0, r6);
    t34 = (u32)sub_3060C8();
    r0 = t34;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t34 != r6) {
        t36 = (u32)sub_3060C8();
        t37 = *G<u32>(r4 + 0x4b8);
        r0 = t36;
        r1 = t37;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t36 != t37) goto L_21f9a8;
    }
    t38 = *G<u32>(r4 + 0x4b8);
    r0 = t38;
    if (t38 != r6) {
        t39 = (u32)sub_2B95FC(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t40 = (u32)sub_303DFC(2, 0x10f, 0, 0, 0.0f, 0.0f);
        t43 = vcallx(t40, 7, 0, 0, *G<u32>(*G<u32>(t40) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0));
        t46 = xr.s1;
        t45 = xr.s0;
        return sub_304050(*G<u32>(0x540a10), t40, 1, 0, t45, t46);
    }
L_21f9a8:
    t47 = *G<u32>(r4 + 0x4b8);
    r7 = t47;
    if (t47 != r6) {
        r2 = 8;
        r1 = 0xffffffff;
        r8 = (((s32)r6 < (s32)8) ? r6 : r8);
        if ((s32)r6 >= (s32)8) {
            t48 = *G<u32>(r4 + 0x4ac);
            t49 = (((s32)(r2 + ((t48 + (t48 << 3)) << 1)) <= (s32)r6) ? ((r2 + ((t48 + (t48 << 3)) << 1)) + 0x12) : r12);
            t50 = (((s32)(r2 + ((t48 + (t48 << 3)) << 1)) <= (s32)r6) ? ((s32)r6 >= (s32)t49) : ((s32)(r2 + ((t48 + (t48 << 3)) << 1)) >= (s32)r6));
            t51 = (((s32)(r2 + ((t48 + (t48 << 3)) << 1)) <= (s32)r6) ? ((s32)r6 >= (s32)t49) : ((s32)(r2 + ((t48 + (t48 << 3)) << 1)) >= (s32)r6));
            r0 = r2 + ((t48 + (t48 << 3)) << 1);
            r12 = t49;
            r8 = ((t50 != 0) ? r1 : r8);
            if (t51 == 0) {
                t52 = *G<u32>(r4 + 0x4b0);
                r3 = r6 + ((t52 + (t52 << 3)) << 1);
                r12 = t52 + (t52 << 3);
                r8 = ((r6 + ((t52 + (t52 << 3)) << 1)) - r0) + 8;
                r0 = (r6 + ((t52 + (t52 << 3)) << 1)) - r0;
            }
        }
        if ((s32)r7 >= (s32)8) {
            t53 = *G<u32>(r4 + 0x4ac);
            t54 = (((s32)r7 >= (s32)(r2 + ((t53 + (t53 << 3)) << 1))) ? ((r2 + ((t53 + (t53 << 3)) << 1)) + 0x12) : r2);
            t55 = (((s32)r7 >= (s32)(r2 + ((t53 + (t53 << 3)) << 1))) ? ((s32)t54 <= (s32)r7) : ((s32)r7 <= (s32)(r2 + ((t53 + (t53 << 3)) << 1))));
            t56 = (((s32)r7 >= (s32)(r2 + ((t53 + (t53 << 3)) << 1))) ? ((s32)t54 <= (s32)r7) : ((s32)r7 <= (s32)(r2 + ((t53 + (t53 << 3)) << 1))));
            r0 = r2 + ((t53 + (t53 << 3)) << 1);
            r7 = ((t55 != 0) ? r1 : r7);
            r2 = t54;
            if (t56 == 0) {
                t57 = *G<u32>(r4 + 0x4b0);
                r1 = r7 + ((t57 + (t57 << 3)) << 1);
                sv_21fa24_r0 = (r7 + ((t57 + (t57 << 3)) << 1)) - r0;
                r7 = ((r7 + ((t57 + (t57 << 3)) << 1)) - r0) + 8;
                r0 = sv_21fa24_r0;
            }
        }
        if ((s32)r8 >= (s32)0) {
            t58 = *G<u32>(r4 + 0x360);
            t60 = (u32)sub_2E930C(t58, *G<u32>((r4 + (r8 << 2)) + 0x3f0));
            *G<u32>((r4 + (r8 << 2)) + 0x3f0) = r11;
            t62 = (u32)sub_2CD654(*G<u32>(r4 + 0x370), r8, 0);
            r5 = r4 + (r8 << 2);
            r0 = t62;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        }
        if ((s32)r7 >= (s32)0) {
            t63 = *G<u32>(r4 + 0x360);
            t65 = (u32)sub_2E930C(t63, *G<u32>((r4 + (r7 << 2)) + 0x3f0));
            *G<u32>((r4 + (r7 << 2)) + 0x3f0) = r11;
            t67 = (u32)sub_2CD654(*G<u32>(r4 + 0x370), r7, 0);
            r5 = r4 + (r7 << 2);
            r0 = t67;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        }
        t68 = *G<u32>(r10);
        t70 = (u32)sub_2B95D0(t68 + 0xba8, r6, *G<u32>(r4 + 0x4b8), 0, f0, f1, 0, 0, f2, f3);
        t71 = *G<u32>(r9);
        t73 = (u32)sub_3D38D0(*G<u32>(r4 + 0x35c), r6, t71, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t74 = (u32)sub_2B9F4C(0, r6, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t74;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)r7 >= (s32)0) {
            t75 = *G<u32>(r4 + 0x370);
            t77 = (u32)sub_19D174(t75, r7, *G<u32>(r4 + 0x4b8));
            r0 = t77;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        if ((s32)r8 >= (s32)0) {
            t79 = (u32)sub_19D174(*G<u32>(r4 + 0x370), r8, r6);
            r0 = t79;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        r9 = 0x5408e8;
    L_21faf4:
        t81 = (u32)sub_40CC40(*G<u32>(r4 + 0x370));
        r0 = t81;
        r1 = 0;
        r14 = 0;
        if (t81 != 0) {
            t83 = (u32)sub_320DD4(*G<u32>(r9));
            r0 = t83;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_21faf4;
        }
        r5 = 0;
    L_21fb20:
        t85 = (u32)sub_320DD4(*G<u32>(r9));
        cnd_21fb20 = (s32)(r5 + 1) < (s32)2;
        r0 = t85;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 1;
        if (cnd_21fb20) goto L_21fb20;
        if ((s32)r7 >= (s32)0) {
            t87 = (u32)sub_2BA43C(r4, r7, *G<u32>(r4 + 0x4b8), 0, 0.0f, f1, 0, 0, f2, f3);
            r2 = 0;
            r1 = 0;
            r0 = t87;
            r3 = 0;
            r14 = 0;
        }
        if ((s32)r8 >= (s32)0) {
            t88 = (u32)sub_2BA43C(r4, r8, r6, 0, 0.0f, f1, 0, 0, f2, f3);
            r2 = 0;
            r1 = 0;
            r0 = t88;
            r3 = 0;
            r14 = 0;
        }
        t89 = (u32)sub_2BA2D0(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t89;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_2B95FC(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x21fb94: machine-generated draft
// not decompiled yet: sub_19D174, sub_1C0D8C, sub_2B9764, sub_2BA43C, sub_2CD654, sub_2E930C, sub_320DD4, sub_40CC40
GFUNC(0x21fb94, u32, sub_21FB94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t11{}, t13{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t33{}, t35{}, t36{}, t4{}, t5{}, t6{}, t7{}, t9{};
    u64 t8{};
    float t23{}, t31{};
    bool cnd_21fc94{};
    t2 = (u32)sub_2B9764(r0, *G<u32>(r0 + 0x2cc));
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t2;
    r5 = t2;
    r0 = t2;
    if ((s32)t2 >= (s32)8) {
        t3 = *G<u32>(r4 + 0x4ac);
        t4 = (((s32)r0 >= (s32)(8 + ((t3 + (t3 << 3)) << 1))) ? ((8 + ((t3 + (t3 << 3)) << 1)) + 0x12) : (t3 + (t3 << 3)));
        t5 = (((s32)r0 >= (s32)(8 + ((t3 + (t3 << 3)) << 1))) ? ((s32)t4 <= (s32)r0) : ((s32)r0 <= (s32)(8 + ((t3 + (t3 << 3)) << 1))));
        t6 = (((s32)r0 >= (s32)(8 + ((t3 + (t3 << 3)) << 1))) ? ((s32)t4 <= (s32)r0) : ((s32)r0 <= (s32)(8 + ((t3 + (t3 << 3)) << 1))));
        r2 = t4;
        r1 = 8 + ((t3 + (t3 << 3)) << 1);
        r0 = ((t5 != 0) ? 0xffffffff : r0);
        if (t6 == 0) {
            t7 = *G<u32>(r4 + 0x4b0);
            r2 = t7 + (t7 << 3);
            r0 = ((r5 + ((t7 + (t7 << 3)) << 1)) - r1) + 8;
        }
    }
    t8 = (u64)(s64)(s32)0x38e38e39 * (s64)(s32)(8 - r5);
    t9 = (((s32)(0 - ((u32)((s32)(u32)(t8 >> 32) >> 3) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f))) > (s32)0) ? (((u32)((s32)(u32)(t8 >> 32) >> 3) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t8 >> 32) >> 3) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) << 3)) : ((u32)((s32)(u32)(t8 >> 32) >> 3) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)));
    t10 = *G<u32>((r4 + (r0 << 2)) + 0x3f0);
    t11 = (((s32)(0 - ((u32)((s32)(u32)(t8 >> 32) >> 3) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f))) > (s32)0) ? (r5 + (t9 << 2)) : r5);
    t13 = (u32)sub_2E930C(*G<u32>(r4 + 0x360), t10);
    *G<u32>((r4 + (r0 << 2)) + 0x3f0) = 0;
    t15 = (u32)sub_2CD654(*G<u32>(r4 + 0x370), t11, 0);
    t17 = (u32)sub_19D174(*G<u32>(r4 + 0x370), t11, r7);
    r1 = 0;
    r2 = 0;
    r6 = r0;
    r8 = 0x5408d4;
    r5 = t11;
    r14 = 0;
    r3 = 0;
    r9 = 0x5408e8;
    r0 = t17;
L_21fc50:
    t19 = (u32)sub_40CC40(*G<u32>(r4 + 0x370));
    r0 = t19;
    r1 = 0;
    r14 = 0;
    if (t19 != 0) {
        t20 = *G<u32>(r4 + 0x370);
        t21 = *G<u32>(r8);
        t22 = *G<u32>(t20);
        t23 = *G<float>(t21);
        t25 = vcallx(t20, 2, *G<u32>(t22 + 8), t21, r3, t23);
        t27 = (u32)sub_320DD4(*G<u32>(r9));
        r0 = t27;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        goto L_21fc50;
    }
    r5 = 0;
L_21fc94:
    t28 = *G<u32>(r4 + 0x370);
    t29 = *G<u32>(r8);
    t30 = *G<u32>(t28);
    t31 = *G<float>(t29);
    t33 = vcallx(t28, 2, *G<u32>(t30 + 8), t29, r3, t31);
    t35 = (u32)sub_320DD4(*G<u32>(r9));
    cnd_21fc94 = (s32)(r5 + 1) < (s32)2;
    r0 = t35;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_21fc94) goto L_21fc94;
    t36 = (u32)sub_2BA43C(r4, r6, r7, 0, 0.0f, f1, 0, 0, f2, f3);
    return sub_1C0D8C(*G<u32>(r4 + 0x360), 0x66, 0, 0, 0.0f, 0.0f);
}

// 0x21fcec: machine-generated draft
GFUNC(0x21fcec, u32, sub_21FCEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x4b4) = 6;
    return r0;
}

// 0x21fcf8: machine-generated draft
GFUNC(0x21fcf8, u32, sub_21FCF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x4b4) = 3;
    return r0;
}

// 0x21fd04: machine-generated draft
GFUNC(0x21fd04, u32, sub_21FD04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x4b4) = 2;
    return r0;
}

// 0x21fd10: machine-generated draft
// not decompiled yet: sub_20E72C, sub_27BDDC, sub_2B97FC, sub_2D6E50, sub_2DF238, sub_2E9824
GFUNC(0x21fd10, u32, sub_21FD10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t12{}, t16{}, t2{}, t3{}, t5{}, t6{}, t7{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = (u32)sub_20E72C(*G<u32>(0x530640) + 0xba8, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2B97FC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_27BDDC(*G<u32>(r0 + 0x35c), r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = *G<u32>(r0 + 0x360);
    t7 = (u32)sub_2DF238(r1, 3, fr + 0x10, 0);
    *G<u8>(0x5247a2) = *G<u32>(fr + 0x18) + 0x30;
    *G<u8>(0x5247a1) = *G<u32>(fr + 0x14) + 0x30;
    *G<u8>(0x5247a0) = *G<u32>(fr + 0x10) + 0x30;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0) = 0x4c7618;
    *G<u32>(fr + 8) = t6;
    t12 = (u32)sub_2E9824(*G<u32>(t6 + 4), 0x5247a0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0xc) = t12;
    t16 = (u32)sub_2D6E50(fr + 0, 0);
    return t16;
}

// 0x21fdc8: machine-generated draft
GFUNC(0x21fdc8, u32, sub_21FDC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x4b4) = 4;
    return r0;
}

// 0x21fdd4: machine-generated draft
// not decompiled yet: sub_132A44, sub_172830, sub_199C18, sub_21EEE4, sub_21F7B0, sub_242C54, sub_2B9278, sub_2B94E8, sub_2B9764, sub_2B9F4C, sub_2BA2D0, sub_2D2814, sub_2D6818, sub_2D698C, sub_2D6C7C, sub_2E5178, sub_2ED7D4, sub_2EE858, sub_2F22AC, sub_300FA0, sub_303DFC, sub_303E90, sub_304050, sub_30985C, sub_309C1C, sub_309CA0, sub_309D14, sub_309E50, sub_30A05C, sub_320DD4, sub_3CB44C, sub_3CB61C, sub_3CBCE8, sub_3CC064
GFUNC(0x21fdd4, u32, sub_21FDD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t100{}, t102{}, t103{}, t106{}, t11{}, t110{}, t111{}, t113{}, t115{}, t116{}, t117{}, t119{}, t12{}, t120{}, t122{}, t123{}, t124{}, t127{}, t131{}, t132{}, t134{}, t136{}, t138{}, t139{}, t14{}, t140{}, t16{}, t18{}, t2{}, t21{}, t24{}, t28{}, t29{}, t3{}, t31{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t44{}, t46{}, t47{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t66{}, t68{}, t7{}, t70{}, t71{}, t72{}, t74{}, t75{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t96{}, t97{}, t99{};
    u64 t76{};
    float t10{}, t108{}, t109{}, t129{}, t130{}, t141{}, t142{}, t143{}, t144{}, t20{}, t26{}, t27{}, t9{};
    bool cnd_220234{}, cnd_2202cc{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 0x4b4);
    t2 = *G<u32>(0x530640);
    r5 = r0;
    r9 = 1;
    r10 = 0;
    r6 = 0x530640;
    r8 = 0x540a10;
    r1 = t1;
    f16 = 1.0f;
    r0 = t2;
    switch (t1) {
        case 0: goto L_21fe30;
        case 1: goto L_21ff0c;
        case 2: goto L_21ff3c;
        case 3: goto L_21ff3c;
        case 4: goto L_21ff70;
        case 5: goto L_220050;
        case 6: goto L_220070;
        case 7: goto L_220308;
        case 8: goto L_2203a8;
    }
    goto L_220374;
L_21fe30:
    t3 = (u32)sub_3CB44C();
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 == 0) {
        t4 = (u32)sub_303DFC(2, 0x124, 0, 0, 0.0f, f1);
        t7 = vcall(t4, 7, 0, 0);
        t10 = xr.s1;
        t9 = xr.s0;
        t11 = (u32)sub_304050(*G<u32>(r8), t4, 1, 0, t9, t10);
        t12 = *G<u32>(t4 + 8);
        t14 = (u32)sub_303E90(*G<u32>(r8), t12);
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t4;
    }
    t16 = (u32)sub_3CBCE8();
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 != 0) {
        t18 = (u32)sub_132A44(*G<u32>(0x540d80), 0x28, 0, 0, f16, f1, 0, 0, f2, f3);
        t20 = xr.s1;
        t21 = (u32)sub_303DFC(2, 0x127, 0, 0, 0.0f, t20);
        t24 = vcall(t21, 7, 0, 0);
        t27 = xr.s1;
        t26 = xr.s0;
        t28 = (u32)sub_304050(*G<u32>(r8), t21, 1, 0, t26, t27);
        t29 = *G<u32>(t21 + 8);
        t31 = (u32)sub_303E90(*G<u32>(r8), t29);
        t33 = (u32)sub_3CC064(0, 0);
        r0 = t33;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t21;
    }
L_21ff04:
    *G<u8>(r5 + 0x4b4) = r9;
    goto L_220374;
L_21ff0c:
    t34 = *G<u32>(r5 + 0x14);
    r0 = t34;
    if (t34 == 0) {
        t35 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t35 | 1;
        r0 = t35 | 1;
    }
    t37 = (u32)sub_320DD4(*G<u32>(0x5408e8));
    r0 = t37;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_220374;
L_21ff3c:
    t38 = (u32)sub_2D6C7C(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t40 = (u32)sub_21EEE4(r5, ((*G<u8>(r5 + 0x4b4) != 2) ? 0 : 1), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r5 + 0x4b4) = r9;
    t41 = *G<u32>(r5 + 0x14);
    r0 = t41;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t41 != 0) goto L_220374;
    goto L_220040;
L_21ff70:
    t42 = (u32)sub_2D6C7C(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t44 = (u32)sub_2B9764(r5, *G<u32>(r5 + 0x2cc));
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = r10;
    t46 = (u32)sub_30985C(*G<u32>(r8), 0x4d, t44, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t47 = (u32)sub_242C54(t46, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t49 = (u32)sub_304050(*G<u32>(r8), t46, 1, 0, 0.0f, 0.0f);
    t50 = *G<u32>(r5 + 0x14);
    r0 = t50;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t44;
    r4 = t46;
    if (t50 == 0) {
        t51 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t51 & 0xfffffffe;
        r0 = t51 & 0xfffffffe;
    }
    *G<u8>(r5 + 0x4b4) = r9;
    t52 = (u32)sub_2B94E8(r6, 1, 0, r3, f0, f1, 0, 0, f2, f3);
    t53 = (u32)sub_2B9278(r6, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t54 = (u32)sub_2D6C7C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t55 = (u32)sub_300FA0(0, 1, 1, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t57 = (u32)sub_2EE858(*G<u32>(0x51be00), 0, 0, 0, 0.0f, 0.0f);
    t58 = (u32)sub_2BA2D0(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t59 = *G<u32>(r5 + 0x14);
    r1 = 0;
    r0 = t59;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.30000001192092896f;
    if (t59 != 0) goto L_220374;
L_220040:
    t60 = *G<u32>(r5 + 0xc);
    *G<u32>(r5 + 0xc) = t60 | 1;
    r0 = t60 | 1;
    goto L_220374;
L_220050:
    t61 = (u32)sub_2D6C7C(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t62 = (u32)sub_21F7B0(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r5 + 0x4b4) = r9;
    r0 = t62;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_220374;
L_220070:
    t63 = (u32)sub_303DFC(0, 0x29b8, 0, 0, 0.0f, f1);
    t66 = vcallx(t63, 7, 0, 0, *G<u32>(*G<u32>(t63) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t144 = xr.s3;
    t143 = xr.s2;
    t142 = xr.s1;
    t141 = xr.s0;
    r1 = 0;
    r0 = t66;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t141;
    f1 = t142;
    f2 = t143;
    f3 = t144;
    r7 = t63;
    if (t66 != 0) {
        r11 = 0x51b3f0;
        r4 = 8;
        r10 = r6;
    L_2200ac:
        t68 = (u32)sub_2F22AC(0, r4);
        r1 = 0;
        r0 = t68;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t68 == 0) goto L_220234;
        t70 = (u32)sub_30A05C(*G<u32>(r10) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
        t71 = (u32)sub_2D2814(t70, 0);
        r0 = t71;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t70;
        if (t71 == 0) goto L_220234;
        t72 = (u32)sub_172830(r6, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        t74 = *G<u32>(r11);
        t75 = *G<u8>(t74 + 0x85);
        r0 = r4;
        r1 = t74;
        r2 = t75;
        r3 = 0;
        r14 = 0;
        if (t75 == 0) goto L_2202cc;
    L_220114:
        t76 = (u64)(s64)(s32)0x38e38e39 * (s64)(s32)r0;
        t77 = (0 - ((u32)((s32)(u32)(t76 >> 32) >> 2) - (u32)((s32)(u32)(t76 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t76 >> 32) >> 2) - (u32)((s32)(u32)(t76 >> 32) >> 0x1f))) << 3);
        t78 = *G<u32>((r1 + ((r0 + (t77 << 1)) << 2)) + 0x20);
        r2 = t77;
        r3 = (u32)((s32)(u32)(t76 >> 32) >> 2);
        r0 = r1 + ((r0 + (t77 << 1)) << 2);
        r6 = t78;
    L_220138:
        if (r6 != 0) {
            t79 = *G<u32>(r6 + 0xa0);
            r0 = t79;
            if (t79 != 0) {
                t80 = (u32)sub_309C1C(r6, 3, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                r1 = 0;
                r0 = t80;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t81 = *G<u32>(r6 + 0xa4);
            r0 = t81;
            if (t81 != 0) {
                t82 = (u32)sub_309C1C(r6, 4, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                r1 = 0;
                r0 = t82;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t83 = *G<u32>(r6 + 0xa8);
            r0 = t83;
            if (t83 != 0) {
                t84 = (u32)sub_309C1C(r6, 5, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                r1 = 0;
                r0 = t84;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            goto L_2201bc;
        L_2201bc:
            t85 = *G<u32>(r6 + 0xac);
            r0 = t85;
            if (t85 != 0) {
                t86 = (u32)sub_309C1C(r6, 6, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                r1 = 0;
                r0 = t86;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t87 = (u32)sub_309E50(r6, 0, 0, r3);
            t88 = *G<u32>(r6 + 0xc0);
            t89 = *G<u32>(r6 + 0x10);
            if (t88 == 0) { t90 = *G<u32>(r6 + 0xb8); }
            t91 = (u32)sub_309D14(t89, ((t88 == 0) ? t90 : t88), 0xffffffff);
            t92 = (u32)sub_309CA0(r6);
            t93 = (u32)sub_199C18();
            *G<u32>(fr + 0) = 0;
            t94 = *G<u16>(t93 + 2);
            t96 = (u32)sub_2E5178(r4, *G<u16>(t93), t94 & 0xff, 1, f16, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
            r1 = 0;
            r0 = t96;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_220234:
        cnd_220234 = (s32)(r4 + 1) < (s32)0xbc;
        r4 = r4 + 1;
        if (cnd_220234) goto L_2200ac;
        t97 = (u32)sub_2BA2D0(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t99 = (u32)sub_304050(*G<u32>(r8), r7, 1, 0, 0.0f, 0.0f);
        t100 = *G<u32>(r7 + 8);
        t102 = (u32)sub_303E90(*G<u32>(r8), t100);
        t103 = (u32)sub_303DFC(2, 0x29b9, 0, 0, 0.0f, 0.0f);
        t106 = vcallx(t103, 7, 0, 0, *G<u32>(*G<u32>(t103) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t109 = xr.s1;
        t108 = xr.s0;
        t110 = (u32)sub_304050(*G<u32>(r8), t103, 1, 0, t108, t109);
        t111 = *G<u32>(t103 + 8);
        t113 = (u32)sub_303E90(*G<u32>(r8), t111);
        t115 = (u32)sub_2B9764(r5, *G<u32>(r5 + 0x2cc));
        if ((s32)t115 >= (s32)0) { t116 = (u32)sub_2B9F4C(0, t115, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        r0 = (((s32)t115 >= (s32)0) ? t116 : (((s32)t115 >= (s32)0) ? r5 : t115));
        r1 = t115;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t103;
        goto L_21ff04;
    L_2202cc:
        if ((s32)r0 < (s32)8) { t117 = *G<u32>(r1 + (r4 << 2)); }
        cnd_2202cc = (s32)r0 < (s32)8;
        r6 = (((s32)r0 < (s32)8) ? t117 : r6);
        r0 = (((s32)r0 >= (s32)8) ? (r4 - 8) : r0);
        if (cnd_2202cc) goto L_220138;
        goto L_220114;
    }
    t119 = (u32)sub_304050(*G<u32>(r8), r7, 1, 0, f0, f1);
    t120 = *G<u32>(r7 + 8);
    t122 = (u32)sub_303E90(*G<u32>(r8), t120);
    r0 = t122;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_21ff04;
L_220308:
    t123 = (u32)sub_3CB44C();
    r0 = t123;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t123 == 0) {
        t124 = (u32)sub_303DFC(2, 0x125, 0, 0, 0.0f, f1);
        t127 = vcallx(t124, 7, 0, 0, *G<u32>(*G<u32>(t124) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t130 = xr.s1;
        t129 = xr.s0;
        t131 = (u32)sub_304050(*G<u32>(r8), t124, 1, 0, t129, t130);
        t132 = *G<u32>(t124 + 8);
        t134 = (u32)sub_303E90(*G<u32>(r8), t132);
        t136 = (u32)sub_3CB61C(0, 1);
        r1 = 0;
        r0 = t136;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t124;
    }
    *G<u8>(r5 + 0x4b4) = 8;
    r0 = 8;
L_220374:
    t138 = (u32)sub_2ED7D4(*G<u32>(0x51be00), 0, 0, r3, 0.0f, f1);
    t139 = (u32)sub_2D698C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t140 = (u32)sub_2D6818(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return 1;
L_2203a8:
    return 0;
}

// 0x220040: machine-generated draft
// not decompiled yet: sub_2D6818, sub_2D698C, sub_2ED7D4
GFUNC(0x220040, u32, sub_220040, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r5{};
    u32 t1{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r5 + 0xc);
    *G<u32>(r5 + 0xc) = t1 | 1;
    r0 = t1 | 1;
    goto L_220374;
L_220374:
    t3 = (u32)sub_2ED7D4(*G<u32>(0x51be00), 0, 0, r3, 0.0f, f1);
    t4 = (u32)sub_2D698C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2D6818(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return 1;
}

// 0x2203a8: machine-generated draft
GFUNC(0x2203a8, u32, sub_2203A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x2203c0: machine-generated draft
// not decompiled yet: sub_21FDD4, sub_2B9C1C, sub_320DD4
GFUNC(0x2203c0, u32, sub_2203C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t14{}, t16{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x37c);
    t2 = *G<u8>(r0 + 0x22c);
    r4 = r0;
    r1 = t1;
    r2 = t2;
    r0 = r0 + 0x228;
    if (t2 == 1) {
        *G<u32>(r0 + 0xa4) = r1;
        t3 = *G<u32>(r0);
        *G<u32>(r0) = (t3 & 0xfffffff9) | 1;
        r1 = (t3 & 0xfffffff9) | 1;
    }
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) | 8;
    t5 = *G<u32>(r4 + 0x36c);
    t6 = *G<u32>(t5 + 8);
    r0 = t6;
    r1 = t5;
    if (t6 != 0) {
        t7 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t7 | 1;
        r2 = t7 | 1;
    }
    t8 = *G<u32>(r1 + 0xc);
    r0 = t8;
    if (t8 != 0) {
        t9 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t9 | 1;
        r1 = t9 | 1;
    }
    *G<u32>(r4 + 0x304) = *G<u32>(r4 + 0x304) & 0xfffffdff;
    t11 = (u32)sub_2B9C1C(r4);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x540948;
    r6 = 0x5408e8;
L_22044c:
    t12 = (u32)sub_21FDD4(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 != 0) {
        t14 = *G<u32>(*G<u32>(r5) + 0x18);
        r0 = t14;
        if ((t14 + 1) == 0) {
            t16 = (u32)sub_320DD4(*G<u32>(r6));
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_22044c;
        }
    }
    return r0;
}

// 0x220490: machine-generated draft
// not decompiled yet: sub_2E804C, sub_2E9DA8, sub_320C24
GFUNC(0x220490, u32, sub_220490, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4cafa8;
    *G<u32>(t1 + 0x35c) = *G<u32>(0x51b3f0);
    t3 = (u32)sub_320C24(0x18, 0, 0, 0);
    t4 = xr.r1;
    if (t3 != 0) { t5 = (u32)sub_2E9DA8(t3, ((t3 != 0) ? 0x2d : t4), 0, 0); }
    *G<u32>(t1 + 0x370) = ((t3 != 0) ? t5 : t3);
    *G<u8>(t1 + 0x4bc) = 0;
    r0 = ((t3 != 0) ? t5 : t3);
    r1 = ((t3 != 0) ? 0x2d : t4);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    if (((t3 != 0) ? t5 : t3) != 0) {
        t6 = *G<u32>(r4 + 0x318);
        if (t6 == 0) { *G<u32>(r0 + 4) = r3; }
        r1 = t6;
        if (t6 != 0) {
            if (r1 == r0) goto L_22052c;
            t7 = *G<u32>(r1 + 4);
            r2 = t7;
            if (t7 != 0) {
            L_220500:
                if (r2 == r0) goto L_22052c;
                t8 = *G<u32>(r2 + 4);
                r1 = r2;
                r2 = t8;
                if (t8 != 0) goto L_220500;
            }
            *G<u32>(r0 + 4) = r3;
            if (r1 != 0) { *G<u32>(r1 + 4) = r0; }
            if (r1 != 0) goto L_22052c;
        }
        *G<u32>(r4 + 0x318) = r0;
    }
L_22052c:
    return r4;
}

// 0x22053c: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x22053c, u32, sub_22053C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x220f54: machine-generated draft
GFUNC(0x220f54, u32, sub_220F54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x3ac) = 3;
    return r0;
}

// 0x220f60: machine-generated draft
// not decompiled yet: sub_2B8798, sub_2D8698, sub_2D9480, sub_2D95BC
GFUNC(0x220f60, u32, sub_220F60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t103{}, t108{}, t109{}, t11{}, t111{}, t112{}, t13{}, t14{}, t15{}, t19{}, t2{}, t24{}, t25{}, t27{}, t28{}, t29{}, t33{}, t38{}, t39{}, t41{}, t42{}, t43{}, t47{}, t5{}, t52{}, t53{}, t55{}, t56{}, t57{}, t61{}, t66{}, t67{}, t69{}, t70{}, t71{}, t75{}, t80{}, t81{}, t83{}, t84{}, t85{}, t89{}, t94{}, t95{}, t97{}, t98{}, t99{};
    float t104{}, t105{}, t106{}, t107{}, t20{}, t21{}, t22{}, t23{}, t34{}, t35{}, t36{}, t37{}, t48{}, t49{}, t50{}, t51{}, t6{}, t62{}, t63{}, t64{}, t65{}, t7{}, t76{}, t77{}, t78{}, t79{}, t8{}, t9{}, t90{}, t91{}, t92{}, t93{};
    t1 = *G<u32>(r0 + 0x36c);
    t2 = *G<u32>(t1 + 0x14);
    t5 = vcallx(t2, 4, *G<u32>(*G<u32>(t2) + 0x10), r2, r3, f0);
    t9 = xr.s3;
    t8 = xr.s2;
    t7 = xr.s1;
    t6 = xr.s0;
    t10 = (u32)sub_2B8798(t1, 0x29df, 0, 0, t6, t7, 0, 0, t8, t9);
    t11 = (u32)sub_2D8698(t1, 1);
    t13 = (u32)sub_2D9480(t1, 1);
    *G<u8>(t1 + 0x44) = 4;
    t14 = (u32)sub_2D95BC(t1, 0x13);
    t15 = *G<u32>(r0 + 0x370);
    t19 = vcall(*G<u32>(t15 + 0x14), 4);
    t23 = xr.s3;
    t22 = xr.s2;
    t21 = xr.s1;
    t20 = xr.s0;
    t24 = (u32)sub_2B8798(t15, 0x29df, 0, 0, t20, t21, 0, 0, t22, t23);
    t25 = (u32)sub_2D8698(t15, 1);
    t27 = (u32)sub_2D9480(t15, 1);
    *G<u8>(t15 + 0x44) = 4;
    t28 = (u32)sub_2D95BC(t15, 0x13);
    t29 = *G<u32>(r0 + 0x374);
    t33 = vcall(*G<u32>(t29 + 0x14), 4);
    t37 = xr.s3;
    t36 = xr.s2;
    t35 = xr.s1;
    t34 = xr.s0;
    t38 = (u32)sub_2B8798(t29, 0x29df, 0, 0, t34, t35, 0, 0, t36, t37);
    t39 = (u32)sub_2D8698(t29, 1);
    t41 = (u32)sub_2D9480(t29, 1);
    *G<u8>(t29 + 0x44) = 4;
    t42 = (u32)sub_2D95BC(t29, 0x13);
    t43 = *G<u32>(r0 + 0x378);
    t47 = vcall(*G<u32>(t43 + 0x14), 4);
    t51 = xr.s3;
    t50 = xr.s2;
    t49 = xr.s1;
    t48 = xr.s0;
    t52 = (u32)sub_2B8798(t43, 0x29df, 0, 0, t48, t49, 0, 0, t50, t51);
    t53 = (u32)sub_2D8698(t43, 1);
    t55 = (u32)sub_2D9480(t43, 1);
    *G<u8>(t43 + 0x44) = 4;
    t56 = (u32)sub_2D95BC(t43, 0x13);
    t57 = *G<u32>(r0 + 0x37c);
    t61 = vcall(*G<u32>(t57 + 0x14), 4);
    t65 = xr.s3;
    t64 = xr.s2;
    t63 = xr.s1;
    t62 = xr.s0;
    t66 = (u32)sub_2B8798(t57, 0x29df, 0, 0, t62, t63, 0, 0, t64, t65);
    t67 = (u32)sub_2D8698(t57, 1);
    t69 = (u32)sub_2D9480(t57, 1);
    *G<u8>(t57 + 0x44) = 4;
    t70 = (u32)sub_2D95BC(t57, 0x13);
    t71 = *G<u32>(r0 + 0x380);
    t75 = vcall(*G<u32>(t71 + 0x14), 4);
    t79 = xr.s3;
    t78 = xr.s2;
    t77 = xr.s1;
    t76 = xr.s0;
    t80 = (u32)sub_2B8798(t71, 0x29df, 0, 0, t76, t77, 0, 0, t78, t79);
    t81 = (u32)sub_2D8698(t71, 1);
    t83 = (u32)sub_2D9480(t71, 1);
    *G<u8>(t71 + 0x44) = 4;
    t84 = (u32)sub_2D95BC(t71, 0x13);
    t85 = *G<u32>(r0 + 0x384);
    t89 = vcall(*G<u32>(t85 + 0x14), 4);
    t93 = xr.s3;
    t92 = xr.s2;
    t91 = xr.s1;
    t90 = xr.s0;
    t94 = (u32)sub_2B8798(t85, 0x29df, 0, 0, t90, t91, 0, 0, t92, t93);
    t95 = (u32)sub_2D8698(t85, 1);
    t97 = (u32)sub_2D9480(t85, 1);
    *G<u8>(t85 + 0x44) = 4;
    t98 = (u32)sub_2D95BC(t85, 0x13);
    t99 = *G<u32>(r0 + 0x388);
    t103 = vcall(*G<u32>(t99 + 0x14), 4);
    t107 = xr.s3;
    t106 = xr.s2;
    t105 = xr.s1;
    t104 = xr.s0;
    t108 = (u32)sub_2B8798(t99, 0x29df, 0, 0, t104, t105, 0, 0, t106, t107);
    t109 = (u32)sub_2D8698(t99, 1);
    t111 = (u32)sub_2D9480(t99, 1);
    *G<u8>(t99 + 0x44) = 4;
    t112 = (u32)sub_2D95BC(t99, 0x13);
    *G<u32>(r0 + 0x3b4) = 0;
    return 0;
}

// 0x2211dc: machine-generated draft
// not decompiled yet: sub_1A5AB4, sub_1A5C14, sub_2B8700, sub_2B872C, sub_2B8798, sub_2BED78, sub_2CF270, sub_2CF2D8, sub_2CF330, sub_2D0C58, sub_2D5454, sub_2D6E50, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2E9824, sub_2FF2D8, sub_316FD4, sub_317FC8, sub_31F940, sub_322B4C, sub_3CBE58
GFUNC(0x2211dc, u32, sub_2211DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t101{}, t103{}, t104{}, t106{}, t107{}, t109{}, t110{}, t112{}, t113{}, t114{}, t117{}, t119{}, t121{}, t122{}, t124{}, t125{}, t127{}, t128{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t137{}, t14{}, t142{}, t143{}, t146{}, t147{}, t153{}, t154{}, t156{}, t157{}, t159{}, t16{}, t160{}, t161{}, t164{}, t165{}, t168{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t177{}, t179{}, t18{}, t180{}, t182{}, t183{}, t185{}, t186{}, t187{}, t2{}, t20{}, t21{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t33{}, t39{}, t40{}, t42{}, t43{}, t44{}, t45{}, t48{}, t52{}, t53{}, t54{}, t57{}, t61{}, t63{}, t64{}, t67{}, t7{}, t72{}, t73{}, t75{}, t76{}, t78{}, t81{}, t85{}, t87{}, t88{}, t89{}, t91{}, t92{}, t93{}, t94{}, t97{}, t99{};
    float t10{}, t11{}, t12{}, t138{}, t139{}, t140{}, t141{}, t149{}, t150{}, t151{}, t152{}, t22{}, t35{}, t36{}, t37{}, t38{}, t50{}, t51{}, t68{}, t69{}, t70{}, t71{}, t9{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = *G<u32>(r0 + 0x36c);
    t2 = *G<u32>(r1 + 4);
    t3 = (u32)sub_317FC8(t1 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t7 = vcall(*G<u32>(t1 + 0x14), 4);
    t12 = xr.s3;
    t11 = xr.s2;
    t10 = xr.s1;
    t9 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t13 = (u32)sub_2D97B8(t1 + 0x18, *G<u32>(t1 + 0x14), 0xa, t2, t9, t10, *G<u32>(fr + 0), *G<u32>(fr + 4), t11, t12, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t14 = *G<u8>(t1 + 0x11c);
    r4 = r0;
    r7 = 0;
    r6 = r1;
    r11 = 0xa;
    r8 = 0;
    r5 = t1;
    r10 = 0;
    r9 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t14;
    r1 = 0;
    if (t14 != 0) {
        t16 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r10;
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t17 = *G<u32>(r4 + 0x36c);
    t18 = (u32)sub_2D8698(t17, 1);
    t20 = (u32)sub_2D9480(t17, 1);
    *G<u8>(t17 + 0x44) = 4;
    t21 = (u32)sub_2D95BC(t17, 0x13);
    t22 = *G<float>(r4 + 0x35c);
    *G<u32>(fr + 0xc) = r10;
    *G<u32>(fr + 4) = r10;
    *G<u8>(fr + 0x30) = r10;
    *G<u32>(fr + 0) = fr + 0x30;
    t23 = *G<u32>(r6 + 4);
    t25 = (u32)sub_3CBE58(*G<u32>(0x530640), t23, fr + 0xc, fr + 4, 0.0f, 0.0f, *G<u32>(fr + 0));
    t26 = *G<u32>(fr + 0xc);
    t27 = *G<u32>(fr + 4);
    t28 = *G<u32>(r4 + 0x378);
    *G<u32>(fr + 0) = ((t26 == 0x88) ? 0x87 : t26);
    t29 = (u32)(s32)*G<s8>(fr + 0x30);
    t30 = *G<u32>(t28 + 0x14);
    t33 = vcallx(t30, 4, *G<u32>(*G<u32>(t30) + 0x10), t17 & 0xffffff00, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t38 = xr.s3;
    t37 = xr.s2;
    t36 = xr.s1;
    t35 = xr.s0;
    t39 = (u32)sub_2B8798(t28, *G<u32>(fr + 0), 0, 0, t35, t36, 0, 0, t37, t38);
    t40 = (u32)sub_2D8698(t28, 1);
    t42 = (u32)sub_2D9480(t28, 1);
    *G<u8>(t28 + 0x44) = 4;
    t43 = (u32)sub_2D95BC(t28, 0x13);
    t44 = *G<u32>(r4 + 0x37c);
    r5 = 0x4c7618;
    r1 = 0;
    r0 = t44;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = t22;
    r11 = 0x530640;
    r7 = ((t26 == t27) ? 0x29df : t27);
    r8 = 0x29df;
    r9 = (t17 & 0xffffff00) | t29;
    if (((t26 == t27) ? 0x29df : t27) == 0x29df) {
        t45 = (u32)sub_2D6E50(r0, 0);
        *G<u32>(fr + 0x30) = r5;
        *G<float>(fr + 0x38) = f16;
        *G<u32>(fr + 0x3c) = r10;
        t48 = (u32)sub_2E9824(*G<u32>(f2u(f16) + 4), 0x221700, 0, 0, f0, f1, 0, 0, f2, f3);
        t50 = xr.s2;
        t51 = xr.s3;
        *G<u32>(fr + 0x3c) = t48;
        t52 = (u32)sub_2D6E50(fr + 0x30, 0);
        t53 = xr.r1;
        r1 = t53;
        r0 = t52;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = fr + 0x30;
        f2 = t50;
        f3 = t51;
    } else {
        t54 = (u32)sub_2D6E50(r0, 1);
        *G<u32>(fr + 0x30) = r5;
        *G<float>(fr + 0x38) = f16;
        *G<u32>(fr + 0x3c) = r10;
        t57 = (u32)sub_2E9824(*G<u32>(f2u(f16) + 4), 0x221700, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x3c) = t57;
        t61 = (u32)sub_2D6E50(fr + 0x30, 1);
        t63 = *G<u32>(r4 + 0x37c);
        t64 = *G<u32>(t63 + 0x14);
        t67 = vcallx(t64, 4, *G<u32>(*G<u32>(t64) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t71 = xr.s3;
        t70 = xr.s2;
        t69 = xr.s1;
        t68 = xr.s0;
        t72 = (u32)sub_2B8798(t63, ((r7 == 0x88) ? 0x87 : r7), 0, 0, t68, t69, 0, 0, t70, t71);
        t73 = (u32)sub_2D8698(t63, 1);
        t75 = (u32)sub_2D9480(t63, 1);
        *G<u8>(t63 + 0x44) = 4;
        t76 = (u32)sub_2D95BC(t63, 0x13);
        r1 = 0;
        r0 = t76;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t63;
        r7 = ((r7 == 0x88) ? 0x87 : r7);
    }
    t78 = (u32)sub_2D6E50(*G<u32>(r4 + 0x380), (u32)(s32)(s8)r9);
    *G<u32>(fr + 0x10) = r5;
    *G<float>(fr + 0x18) = f16;
    *G<u32>(fr + 0x1c) = r10;
    t81 = (u32)sub_2E9824(*G<u32>(f2u(f16) + 4), 0x221710, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x1c) = t81;
    t85 = (u32)sub_2D6E50(fr + 0x10, (u32)(s32)(s8)r9);
    t87 = *G<u32>(r6 + 4);
    t88 = *G<u32>(r4 + 0x384);
    t89 = *G<u32>(r4 + 0x388);
    t91 = (u32)sub_1A5C14(fr + 0x40, 0, t87);
    t92 = *G<u32>(fr + 0x40);
    t93 = *G<u32>(fr + 0x44);
    *G<u32>(fr + 8) = fr + 0;
    *G<u32>(fr + 0) = t92;
    *G<u32>(fr + 4) = t93;
    t94 = *G<u32>(t88 + 0x14);
    t97 = vcallx(t94, 4, *G<u32>(*G<u32>(t94) + 0x10), t93, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    t99 = (u32)sub_2CF330(*G<u32>(fr + 8));
    t101 = (u32)sub_2CF2D8(*G<u32>(fr + 8));
    t103 = (u32)sub_2BED78(*G<u32>(fr + 8));
    *G<u32>(fr + 0x38) = t103;
    *G<u32>(fr + 0x3c) = r10;
    *G<u32>(fr + 0x30) = t99;
    *G<u32>(fr + 0x34) = t101;
    t104 = (u32)sub_317FC8(t88 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t106 = (u32)sub_2D5454(t88 + 0x18, *G<u32>(t88 + 0x14), 0x103, fr + 0x30, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t107 = *G<u8>(t88 + 0x11c);
    r0 = t107;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t89;
    r5 = t88;
    r8 = fr + 0x30;
    r9 = t99;
    r11 = t101;
    if (t107 != 0) {
        t109 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r10;
        r0 = t109;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t110 = (u32)sub_2D8698(r5, 1);
    t112 = (u32)sub_2D9480(r5, 1);
    *G<u8>(r5 + 0x44) = 4;
    t113 = (u32)sub_2D95BC(r5, 0x13);
    t114 = *G<u32>(r7 + 0x14);
    t117 = vcallx(t114, 4, *G<u32>(*G<u32>(t114) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    t119 = (u32)sub_2CF270(*G<u32>(fr + 8));
    t121 = (u32)sub_2B872C(*G<u32>(fr + 8));
    *G<u32>(fr + 0x30) = t119;
    *G<u32>(fr + 0x34) = t121;
    *G<u32>(fr + 0x38) = 0;
    *G<u32>(fr + 0x3c) = 0;
    t122 = (u32)sub_317FC8(r7 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t124 = (u32)sub_2D5454(r7 + 0x18, *G<u32>(r7 + 0x14), 0x19f, fr + 0x30, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t125 = *G<u8>(r7 + 0x11c);
    r1 = 0;
    r0 = t125;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = 0x19f;
    r5 = r7;
    r8 = fr + 0x30;
    r9 = t119;
    if (t125 != 0) {
        t127 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r10;
        r0 = t127;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t128 = (u32)sub_2D8698(r7, 1);
    t130 = (u32)sub_2D9480(r7, 1);
    *G<u8>(r7 + 0x44) = 4;
    t131 = (u32)sub_2D95BC(r7, 0x13);
    t132 = *G<u32>(r4 + 0x370);
    t133 = *G<u32>(r6 + 8);
    t134 = *G<u32>(t132 + 0x14);
    t137 = vcallx(t134, 4, *G<u32>(*G<u32>(t134) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    t141 = xr.s3;
    t140 = xr.s2;
    t139 = xr.s1;
    t138 = xr.s0;
    *G<u32>(fr + 0x14) = 0xe;
    t142 = (u32)sub_317FC8(t132 + 0x18, 0, 0, 0, t138, t139, 0, 0, t140, t141);
    t143 = *G<u32>(t132 + 0x14);
    t146 = vcallx(t143, 4, *G<u32>(*G<u32>(t143) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t152 = xr.s3;
    t151 = xr.s2;
    t150 = xr.s1;
    t149 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t147 = *G<u32>(t132 + 0x14);
    t153 = (u32)sub_2D97B8(t132 + 0x18, t147, *G<u32>(fr + 0x14), t133, t149, t150, *G<u32>(fr + 0), *G<u32>(fr + 4), t151, t152, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t154 = *G<u8>(t132 + 0x11c);
    r1 = 0;
    r0 = t154;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t132;
    r7 = t133;
    r8 = 0;
    r9 = 0;
    r11 = 0;
    if (t154 != 0) {
        t156 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r10;
        r0 = t156;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t157 = (u32)sub_2D8698(r5, 1);
    t159 = (u32)sub_2D9480(r5, 1);
    *G<u8>(r5 + 0x44) = 4;
    t160 = (u32)sub_2D95BC(r5, 0x13);
    t161 = *G<u32>(r4 + 0x374);
    t164 = (u32)sub_1A5AB4(0, *G<u32>(r6 + 4));
    t165 = *G<u32>(t161 + 0x14);
    t168 = vcallx(t165, 4, *G<u32>(*G<u32>(t165) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(fr + 0) = t164;
    t169 = (u32)sub_2B8700(fr + 0x20, 8, 7, 0x221728, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t170 = (u32)sub_317FC8(t161 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t171 = *G<u32>(t161 + 0x118);
    if (t171 != 0) { t172 = (u32)sub_322B4C(t171, 0, 0, 0); }
    t173 = (u32)sub_316FD4(fr + 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t174 = (u32)sub_31F940((t173 << 1) + 2, 0, 0, 0);
    r1 = fr + 0x20;
    r0 = t174;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t161;
    r7 = t173;
    r8 = fr + 0x20;
    goto L_221730;
L_221730:
    *G<u32>(r5 + 0x118) = r0;
    t175 = (u32)sub_2FF2D8(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u16>(*G<u32>(r5 + 0x118) + (r7 << 1)) = r10;
    t177 = *G<u32>(r5 + 0x118);
    *G<u32>(fr + 0x10) = r10;
    *G<u32>(fr + 0x14) = r10;
    *G<u32>(fr + 0x18) = r10;
    *G<u32>(fr + 0x1c) = r10;
    t179 = (u32)sub_2D0C58(r5 + 0x18, *G<u32>(r5 + 0x14), t177, fr + 0x10, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t180 = *G<u8>(r5 + 0x11c);
    r0 = t180;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = r5;
    if (t180 != 0) {
        t182 = (u32)sub_2D96CC(*G<u32>(r7 + 8), r5);
        *G<u8>(r7 + 0x11c) = r10;
        r0 = t182;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t183 = (u32)sub_2D8698(r5, 1);
    t185 = (u32)sub_2D9480(r5, 1);
    *G<u8>(r5 + 0x44) = 4;
    t186 = (u32)sub_2D95BC(r5, 0x13);
    t187 = *G<u32>(r6 + 0xc);
    *G<u32>(r4 + 0x3b4) = t187;
    return t187;
}

// 0x2217c8: machine-generated draft
// not decompiled yet: sub_132A44, sub_2B8818, sub_2B8A20, sub_2B904C, sub_2D73D0, sub_2D7630, sub_2D8BD8, sub_2FF170, sub_320C24, sub_321AB0
GFUNC(0x2217c8, u32, sub_2217C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t2{}, t20{}, t21{}, t23{}, t27{}, t28{}, t29{}, t31{}, t32{}, t34{}, t36{}, t37{}, t38{}, t39{}, t40{}, t42{}, t43{}, t44{}, t5{}, t6{}, t8{}, t9{};
    float t18{}, t4{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = (u32)sub_132A44(*G<u32>(0x540d80), 0x38, 0, 0, 1.0f, f1, 0, 0, f2, f3);
    t4 = xr.s1;
    t5 = *G<u32>(r0 + 0x3b0);
    t6 = ((t5 != 3) ? (((t5 == 3) ? 0 : t5) + 1) : ((t5 == 3) ? 0 : t5));
    *G<u32>(r0 + 0x3b0) = t6;
    t8 = (u32)sub_2D7630(*G<u32>(r0 + 0x3bc), r0, 0, 0, 0.0f, t4);
    t9 = *G<u32>(r0 + 0x3bc);
    t10 = *G<u8>(t9 + 8);
    *G<u8>(t9 + 8) = t10 | 2;
    *G<u32>(r0 + 0x3bc) = 0;
    t11 = *G<u32>(r0 + 0x3b8);
    r4 = r0;
    r2 = 0;
    r1 = t10 | 2;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r0 = t11;
    if (t11 != 0) {
        t12 = (u32)sub_321AB0(r0, 0, 0, r3);
        t13 = xr.r1;
        *G<u32>(r4 + 0x3b8) = r6;
        r0 = t12;
        r1 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t14 = *G<u32>(r4 + 0x3c0);
    r1 = t14;
    if (t14 != 0) {
        t16 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t17 = xr.r1;
        t18 = xr.s1;
        *G<u32>(r4 + 0x3c0) = r6;
        r0 = t16;
        r1 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t18;
    }
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) & 0xffffffdf;
    t20 = (u32)sub_320C24(0x42dc, 0, 0, r3);
    t21 = xr.r1;
    r0 = t20;
    r1 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t20 != 0) {
        *G<u32>(fr + 0x14) = *G<u32>(r4 + 0x3b0);
        *G<u32>(fr + 0x10) = 0x49bbe4;
        t23 = (u32)sub_2B904C(r0, fr + 0x10, 0, 0, f0);
        r1 = 0;
        r2 = 0;
        r0 = t23;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x3b8) = r0;
    *G<u32>(fr + 4) = *G<u32>(r4 + 0x39c);
    *G<u32>(fr + 8) = *G<u32>(r4 + 0x3a0);
    *G<u32>(fr + 0xc) = *G<u32>(r4 + 0x3a4);
    t27 = *G<u32>(r4 + 0x3b8);
    t28 = *G<u32>(t27);
    *G<u32>(fr + 0) = fr + 4;
    t29 = *G<u32>(r4 + 0x398);
    t31 = (u32)sub_2B8A20(r4, t28, t27, t29, *G<float>(r4 + 0x3a8), 0.0f, *G<u32>(fr + 0));
    t32 = *G<u32>(r4 + 0x3bc);
    t34 = (u32)sub_2D73D0(t32, *G<u32>(r4 + 0x364), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t36 = *G<u32>(*G<u32>(r4 + 0x3bc) + 0xe0);
    t37 = *G<u32>(t36);
    r1 = 0;
    r0 = t36;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t37;
    if (t37 != 0) {
        t38 = *G<u8>(r4 + 0x22c);
        r1 = t38;
        r0 = r4 + 0x228;
        if (t38 == 1) {
            *G<u32>(r0 + 0xa4) = r5;
            t39 = *G<u32>(r0);
            *G<u32>(r0) = (t39 & 0xfffffff9) | 1;
            r1 = (t39 & 0xfffffff9) | 1;
        }
    }
    t40 = *G<u32>(r4 + 0x228);
    *G<u32>(r4 + 0x228) = t40 | 8;
    t42 = (u32)sub_2D8BD8(*G<u32>(r4 + 0x368), ((r5 == 0) ? 0 : ((r5 != 0) ? 1 : (t40 | 8))));
    t43 = *G<u32>(r4 + 0x228);
    *G<u32>(r4 + 0x228) = ((r5 == 0) ? (t43 | 0x10) : (t43 & 0xffffffef));
    t44 = (u32)sub_2B8818(r4, 0, 0, 0, f0, f1);
    return t44;
}

// 0x22196c: machine-generated draft
// not decompiled yet: sub_2B8700, sub_2B8798, sub_2C1BE0, sub_2D0C58, sub_2D5454, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D9914, sub_2DA4B4, sub_2FF2D8, sub_309A20, sub_316FD4, sub_317FC8, sub_31F940, sub_322B4C
GFUNC(0x22196c, u32, sub_22196C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t100{}, t101{}, t103{}, t105{}, t106{}, t108{}, t109{}, t11{}, t111{}, t112{}, t113{}, t114{}, t117{}, t12{}, t122{}, t124{}, t125{}, t127{}, t128{}, t13{}, t130{}, t131{}, t132{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t66{}, t67{}, t68{}, t7{}, t70{}, t71{}, t72{}, t73{}, t75{}, t76{}, t78{}, t79{}, t8{}, t81{}, t82{}, t86{}, t89{}, t90{}, t91{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t118{}, t119{}, t120{}, t121{};
    bool cnd_221e54{}, cnd_221f44{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = *G<u32>(r0 + 0x35c);
    *G<u32>(fr + 0) = 1;
    t2 = (u32)sub_2D9914(t1, 0x221d58, 0x221d60, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t3 = (u32)sub_2D9480(t2, 1);
    *G<u8>(t2 + 0x44) = 4;
    t4 = (u32)sub_2D95BC(t2, 0x13);
    *G<u32>(r0 + 0x36c) = t2;
    t5 = *G<u32>(r0 + 0x35c);
    *G<u32>(fr + 0) = 1;
    t6 = (u32)sub_2D9914(t5, 0x221d64, 0x221d60, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t7 = (u32)sub_2B8798(t6, 0x164, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2D8698(t6, 1);
    t10 = (u32)sub_2D9480(t6, 1);
    *G<u8>(t6 + 0x44) = 4;
    t11 = (u32)sub_2D95BC(t6, 0x13);
    *G<u32>(fr + 0) = 1;
    t12 = (u32)sub_2D9914(t5, 0x221d74, 0x221d60, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x370) = t12;
    t13 = *G<u32>(r0 + 0x35c);
    *G<u32>(fr + 0) = 1;
    t14 = (u32)sub_2D9914(t13, 0x221d80, 0x221d60, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t15 = (u32)sub_2B8798(t14, 0x178, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_2D8698(t14, 1);
    t18 = (u32)sub_2D9480(t14, 1);
    *G<u8>(t14 + 0x44) = 4;
    t19 = (u32)sub_2D95BC(t14, 0x13);
    *G<u32>(fr + 0) = 1;
    t20 = (u32)sub_2D9914(t13, 0x221d90, 0x221d60, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x374) = t20;
    t21 = *G<u32>(r0 + 0x35c);
    *G<u32>(fr + 0) = 1;
    t22 = (u32)sub_2D9914(t21, 0x221d9c, 0x221d60, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t23 = (u32)sub_2B8798(t22, 0x179, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_2D8698(t22, 1);
    t26 = (u32)sub_2D9480(t22, 1);
    *G<u8>(t22 + 0x44) = 4;
    t27 = (u32)sub_2D95BC(t22, 0x13);
    *G<u32>(fr + 0) = 1;
    t28 = (u32)sub_2D9914(t21, 0x221dac, 0x221d60, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t29 = (u32)sub_2B8798(t28, 0x15d, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t30 = (u32)sub_2D8698(t28, 1);
    t32 = (u32)sub_2D9480(t28, 1);
    *G<u8>(t28 + 0x44) = 4;
    t33 = (u32)sub_2D95BC(t28, 0x13);
    *G<u32>(fr + 0) = 1;
    t34 = (u32)sub_2D9914(t21, 0x221dbc, 0x221d60, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 1;
    t35 = (u32)sub_2D9914(t21, 0x221dcc, 0x221d60, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x378) = t34;
    *G<u32>(r0 + 0x37c) = t35;
    *G<u32>(r0 + 0x380) = t28;
    t36 = *G<u32>(r0 + 0x35c);
    *G<u32>(fr + 0) = 1;
    t37 = (u32)sub_2D9914(t36, 0x221ddc, 0x221d60, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t38 = (u32)sub_2B8798(t37, 0x17a, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t39 = (u32)sub_2D8698(t37, 1);
    t41 = (u32)sub_2D9480(t37, 1);
    *G<u8>(t37 + 0x44) = 4;
    t42 = (u32)sub_2D95BC(t37, 0x13);
    *G<u32>(fr + 0) = 1;
    t43 = (u32)sub_2D9914(t36, 0x221df0, 0x221d60, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 1;
    t44 = (u32)sub_2D9914(t36, 0x221e00, 0x221d60, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x388) = t44;
    *G<u32>(r0 + 0x384) = t43;
    t45 = *G<u32>(r0 + 0x360);
    *G<u32>(fr + 0) = 1;
    t46 = (u32)sub_2D9914(t45, 0x221e10, 0x221d60, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t47 = (u32)sub_2B8798(t46, 0xba, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t48 = (u32)sub_2D8698(t46, 1);
    t50 = (u32)sub_2D9480(t46, 1);
    *G<u8>(t46 + 0x44) = 3;
    t51 = (u32)sub_2D95BC(t46, 0x13);
    *G<u32>(fr + 0) = 1;
    t52 = (u32)sub_2D9914(t45, 0x221e20, 0x221d60, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x38c) = t52;
    t53 = *G<u32>(r0 + 0x360);
    *G<u32>(fr + 0) = 1;
    t54 = (u32)sub_2D9914(t53, 0x221e2c, 0x221d60, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t55 = (u32)sub_2B8798(t54, 0x17b, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t56 = (u32)sub_2D8698(t54, 1);
    t58 = (u32)sub_2D9480(t54, 1);
    *G<u8>(t54 + 0x44) = 3;
    t59 = (u32)sub_2D95BC(t54, 0x13);
    *G<u32>(fr + 0) = 1;
    t60 = (u32)sub_2D9914(t53, 0x221e38, 0x221d60, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x390) = t60;
    t61 = *G<u32>(r0 + 0x360);
    *G<u32>(fr + 0) = 1;
    t62 = (u32)sub_2D9914(t61, 0x221e44, 0x221d60, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t63 = (u32)sub_2B8798(t62, 0x17c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t64 = (u32)sub_2D8698(t62, 1);
    t66 = (u32)sub_2D9480(t62, 1);
    *G<u8>(t62 + 0x44) = 3;
    t67 = (u32)sub_2D95BC(t62, 0x13);
    r1 = 0x221e4c;
    r7 = r0;
    r10 = 1;
    r3 = 1;
    r2 = 0x221d60;
    r14 = 0;
    r4 = t62;
    r5 = t61;
    r6 = t21;
    r0 = t61;
    goto L_221e54;
L_221e54:
    *G<u32>(fr + 0) = r10;
    t68 = (u32)sub_2D9914(r0, r1, r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(r7 + 0x394) = t68;
    t70 = *G<u32>(*G<u32>(0x4ec440) + 0x5ec);
    if (t70 != 0) { t71 = *G<u32>(t70); }
    if (t70 != 0) { t72 = *G<u32>(t70); }
    cnd_221e54 = ((t70 == 0) ? 0 : ((t70 != 0) ? t72 : r9)) <= 1;
    r0 = t70;
    r1 = ((t70 == 0) ? 0 : t71) - 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = u2f((((t70 == 0) ? 0 : t71) - 1));
    r11 = 0x4ec440;
    r8 = 0;
    r4 = 1;
    r9 = ((t70 == 0) ? 0 : ((t70 != 0) ? t72 : r9));
    f16 = (float)(((t70 == 0) ? 0 : t71) - 1);
    if (!(cnd_221e54)) {
    L_221e9c:
        t73 = *G<u32>(r11);
        t75 = *G<u32>(*G<u32>(t73 + 0x5ec));
        if (t75 > r4) { *G<u32>(t73 + 0x5f4) = r4; }
        if (t75 > r4) { *G<u8>(t73 + 0x5fc) = r10; }
        t76 = (u32)sub_309A20(t73 + 0x5e8, ((t75 <= r4) ? 0xffffffff : r4));
        *G<u32>(t73 + 0x5f8) = t76;
        t78 = *G<u32>(r11);
        t79 = *G<u16>(t76 + 0x10);
        t81 = *G<u32>(*G<u32>(t78 + 0x138));
        if (t81 > t79) { *G<u32>(t78 + 0x140) = t79; }
        if (t81 > t79) { *G<u8>(t78 + 0x148) = r10; }
        t82 = (u32)sub_309A20(t78 + 0x134, ((t81 <= t79) ? 0xffffffff : t79));
        *G<u32>(t78 + 0x144) = t82;
        t86 = (u32)sub_2C1BE0(0, *G<u16>(t76 + 0x10));
        r0 = t86;
        r1 = 0;
        r5 = 0x530640;
        r2 = 0;
        r14 = 0;
        r6 = t76;
        if (t86 != 0) {
            t89 = (u32)sub_2DA4B4(0, *G<u16>(r6 + 0x10));
            r0 = t89;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t89 == 0) goto L_221f44;
        }
        r8 = r8 + 1;
    L_221f44:
        cnd_221f44 = (r4 + 1) < r9;
        r4 = r4 + 1;
        if (cnd_221f44) goto L_221e9c;
    }
    t90 = *G<u32>(r7 + 0x390);
    t91 = *G<u32>(t90 + 0x14);
    t94 = vcallx(t91, 4, *G<u32>(*G<u32>(t91) + 0x10), r2, r3, u2f(r8), 0.0f, *G<u32>(fr + 0));
    *G<float>(fr + 0) = u2f(ftou((float)r8));
    t95 = (u32)sub_2B8700(fr + 0x18, 8, 7, 0x222114, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t96 = (u32)sub_317FC8(t90 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t97 = *G<u32>(t90 + 0x118);
    if (t97 != 0) { t98 = (u32)sub_322B4C(t97, 0, 0, 0); }
    t99 = (u32)sub_316FD4(fr + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t100 = (u32)sub_31F940((t99 << 1) + 2, 0, 0, 0);
    *G<u32>(t90 + 0x118) = t100;
    t101 = (u32)sub_2FF2D8(t100, fr + 0x18, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u16>(*G<u32>(t90 + 0x118) + (t99 << 1)) = 0;
    t103 = *G<u32>(t90 + 0x118);
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x2c) = 0;
    *G<u32>(fr + 0x30) = 0;
    *G<u32>(fr + 0x34) = 0;
    t105 = (u32)sub_2D0C58(t90 + 0x18, *G<u32>(t90 + 0x14), t103, fr + 0x28, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t106 = *G<u8>(t90 + 0x11c);
    r5 = t90;
    r0 = t106;
    f17 = (float)r8;
    r1 = 0;
    f18 = u2f(ftou((float)r8));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t90;
    r6 = t99;
    r8 = 0;
    if (t106 != 0) {
        t108 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = r8;
        r0 = t108;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t109 = (u32)sub_2D8698(r5, 1);
    t111 = (u32)sub_2D9480(r5, 1);
    *G<u8>(r5 + 0x44) = 4;
    t112 = (u32)sub_2D95BC(r5, 0x13);
    t113 = *G<u32>(r7 + 0x394);
    t114 = *G<u32>(t113 + 0x14);
    t117 = vcallx(t114, 4, *G<u32>(*G<u32>(t114) + 0x10), 0, 0, (f17 / f16) * 100.0f, 100.0f, *G<u32>(fr + 0));
    t121 = xr.s3;
    t120 = xr.s2;
    t119 = xr.s1;
    t118 = xr.s0;
    *G<float>(fr + 8) = u2f(ftou(((f17 / f16) * 100.0f)));
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    t122 = (u32)sub_317FC8(t113 + 0x18, 0, 0, fr + 0xc, t118, t119, 0, 0, t120, t121);
    t124 = (u32)sub_2D5454(t113 + 0x18, *G<u32>(t113 + 0x14), 0x1a0, fr + 8, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t125 = *G<u8>(t113 + 0x11c);
    r1 = 0;
    r0 = t125;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t113;
    f16 = u2f(ftou(((f17 / f16) * 100.0f)));
    r6 = 0x1a0;
    r5 = fr + 8;
    if (t125 != 0) {
        t127 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = r8;
        r0 = t127;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t128 = (u32)sub_2D8698(r4, 1);
    t130 = (u32)sub_2D9480(r4, 1);
    t131 = (u32)sub_2D9480(r4, 1);
    *G<u8>(r4 + 0x44) = 4;
    t132 = (u32)sub_2D95BC(r4, 0x13);
    return t132;
}

// 0x222120: machine-generated draft
// not decompiled yet: sub_2B8818, sub_2D72E0
GFUNC(0x222120, u32, sub_222120, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t2{};
    t2 = (u32)sub_2D72E0(*G<u32>(r0 + 0x3bc));
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if ((s32)t2 >= (s32)0) {
        return sub_2B8818(r4, r1, r2, r3, f0, f1);
    }
    return r0;
}

// 0x222148: machine-generated draft
// not decompiled yet: sub_2D6E50, sub_2D8BD8, sub_2E88E0, sub_2E9750, sub_2E9824, sub_317A5C
GFUNC(0x222148, u32, sub_222148, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t17{}, t2{}, t21{}, t24{}, t28{}, t3{}, t31{}, t35{}, t38{}, t42{}, t5{}, t9{};
    float t15{}, t20{}, t34{};
    const Frame fr(168);   // 168 bytes of locals
    *G<u32>(fr + 0x20) = ((r1 & 0xffffff00) & 0xffff00ff) | 0x100;
    *G<u32>(fr + 0x10) = 0xb16d0800;
    *G<u32>(fr + 0x14) = 0x2223e8;
    *G<u32>(fr + 0x18) = 0x4000;
    *G<u32>(fr + 0x1c) = 0x3000000 | (((r2 & 0xff0000) & 0xff00ffff) & 0xffffff);
    *G<u32>(fr + 0x4c) = 0xb16d0800;
    *G<u32>(fr + 0x50) = 0x2223fc;
    *G<u32>(fr + 0x54) = 0x4000;
    *G<u32>(fr + 0x58) = ((0x10000 | ((0 | (r6 & 0xff0000)) & 0xff00ffff)) & 0xffffff) | 0x6000000;
    *G<u32>(fr + 0x5c) = 0x100 | ((r7 & 0xffffff00) & 0xffff00ff);
    *G<u32>(fr + 0x38) = 0xb16d0800;
    *G<u32>(fr + 0x3c) = 0x22240c;
    *G<u32>(fr + 0x40) = 0x4000;
    *G<u32>(fr + 0x44) = ((((r12 & 0xff0000) & 0xff00ffff) | 0x10000) & 0xffffff) | 0x6000000;
    *G<u32>(fr + 0x48) = 0x100 | ((r5 & 0xffffff00) & 0xffff00ff);
    t1 = (u32)sub_2E88E0(r0, fr + 0x10, 0, 0x4000);
    *G<u32>(r0 + 0x35c) = t1;
    t2 = (u32)sub_2D8BD8(t1, 0);
    t3 = *G<u32>(r0 + 0x35c);
    *G<u32>(fr + 0x60) = 0x4c7618;
    *G<u32>(fr + 0x68) = t3;
    *G<u32>(fr + 0x6c) = 0;
    t5 = (u32)sub_2E9824(*G<u32>(t3 + 4), 0x22241c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x6c) = t5;
    t9 = (u32)sub_2D6E50(fr + 0x60, 1);
    t11 = (u32)sub_2E88E0(r0, fr + 0x4c, 0, 0);
    *G<u32>(r0 + 0x360) = t11;
    t12 = (u32)sub_2D8BD8(t11, 0);
    t13 = (u32)sub_2E88E0(r0, fr + 0x38, 0, 0);
    *G<u32>(r0 + 0x364) = t13;
    t14 = (u32)sub_2D8BD8(t13, 0);
    t15 = *G<float>(r0 + 0x35c);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<float>(fr + 0x30) = t15;
    *G<u32>(fr + 0x34) = 0;
    t17 = (u32)sub_2E9824(*G<u32>(f2u(t15) + 4), 0x222438, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t20 = xr.s3;
    *G<u32>(fr + 0x34) = t17;
    t21 = (u32)sub_2E9750(fr + 0x60, fr + 0x28);
    *G<float>(fr + 0x68) = -0.30000001192092896f;
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<float>(fr + 0x30) = t15;
    *G<u32>(fr + 0x34) = 0;
    t24 = (u32)sub_2E9824(*G<u32>(f2u(t15) + 4), 0x222438, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t20);
    *G<u32>(fr + 0x34) = t24;
    t28 = (u32)sub_317A5C(fr + 0x28, fr + 0x60);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<float>(fr + 0x30) = t15;
    *G<u32>(fr + 0x34) = 0;
    t31 = (u32)sub_2E9824(*G<u32>(f2u(t15) + 4), 0x222444, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t34 = xr.s3;
    *G<u32>(fr + 0x34) = t31;
    t35 = (u32)sub_2E9750(fr + 0x60, fr + 0x28);
    *G<float>(fr + 0x68) = 0.10000000149011612f;
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<float>(fr + 0x30) = t15;
    *G<u32>(fr + 0x34) = 0;
    t38 = (u32)sub_2E9824(*G<u32>(f2u(t15) + 4), 0x222444, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t34);
    *G<u32>(fr + 0x34) = t38;
    t42 = (u32)sub_317A5C(fr + 0x28, fr + 0x60);
    return t42;
}

// 0x22244c: machine-generated draft
// not decompiled yet: sub_2226D8, sub_2EA104, sub_2EE220, sub_2EE344, sub_303F0C, sub_303F58, sub_304050, sub_304378, sub_304448, sub_305C8C, sub_307B84, sub_30985C, sub_320AB0
GFUNC(0x22244c, u32, sub_22244C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_22244c{};
    const Frame fr(216);   // 216 bytes of locals
    t2 = (u32)sub_320AB0(*G<u32>(0x540af8));
    cnd_22244c = ((t2 != 0x3c) ? 0 : ((t2 == 0x3c) ? 1 : r4)) != 0;
    r6 = 0x540af8;
    r0 = t2;
    r1 = 0;
    r14 = 0;
    r4 = ((t2 != 0x3c) ? 0 : ((t2 == 0x3c) ? 1 : r4));
    if (!(cnd_22244c)) {
        t4 = (u32)sub_305C8C(*G<u32>(r6), 0x3c);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t6 = (u32)sub_30985C(*G<u32>(0x540a10), 0x40, 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t7 = (u32)sub_307B84(fr + 8, 0, 1);
    t8 = (u32)sub_304448(fr + 8);
    *G<float>(fr + 0xb0) = 168.0f;
    *G<float>(fr + 0xb4) = 35.0f;
    *G<float>(fr + 0xb8) = 0.0f;
    *G<float>(fr + 0xa4) = 168.0f;
    *G<float>(fr + 0xa8) = 35.0f;
    *G<float>(fr + 0xac) = 1000.0f;
    t9 = (u32)sub_304378(fr + 8, fr + 0xa4, fr + 0xb0, 0x5b8c20);
    t11 = (u32)sub_2226D8(t6);
    t13 = (u32)sub_304050(*G<u32>(0x540a10), t6, 1, 0, 0.0f, 0.0f);
    t14 = (u32)sub_303F58(2, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_2EA104(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_303F0C();
    t17 = (u32)sub_2EE344(fr + 8);
    t18 = (u32)sub_2EE220(fr + 8, 0, 0, 0, 0.0f, 0.0f);
    r0 = (u32)(s32)(s8)r4;
    r7 = 0x540a10;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r5 = t6;
    f16 = 0.5f;
    if ((u32)(s32)(s8)r4 == 0) {
        t20 = (u32)sub_305C8C(*G<u32>(r6), 0x1e);
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x222598: machine-generated draft
// not decompiled yet: sub_2B8798, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_317FC8
GFUNC(0x222598, u32, sub_222598, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t16{}, t17{}, t2{}, t22{}, t26{}, t3{}, t32{}, t33{}, t35{}, t36{}, t4{}, t7{}, t8{}, t9{};
    float t18{}, t19{}, t20{}, t21{}, t28{}, t29{}, t30{}, t31{}, t37{}, t38{}, t39{}, t40{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x10c);
    t2 = *G<u32>(r0 + 0x110);
    t3 = *G<u32>(t2 + (r1 << 3));
    t4 = *G<u32>(t3 + 0x14);
    t7 = vcallx(t4, 4, *G<u32>(*G<u32>(t4) + 0x10), (4 + ((r2 + (r2 << 1)) << 3)) + t1, t1, f0, f1);
    t40 = xr.s3;
    t39 = xr.s2;
    t38 = xr.s1;
    t37 = xr.s0;
    t8 = *G<u32>(((4 + ((r2 + (r2 << 1)) << 3)) + t1) + 0x10);
    r3 = 0;
    r0 = t8;
    r6 = t2 + (r1 << 3);
    r5 = (4 + ((r2 + (r2 << 1)) << 3)) + t1;
    r4 = t3;
    r14 = 0;
    f0 = t37;
    f1 = t38;
    f2 = t39;
    f3 = t40;
    r2 = 0;
    r1 = 0x185;
    if (t8 != 0) {
        r1 = ((r0 == 1) ? 0x186 : r1);
        if (r0 != 1) {
            r1 = ((r0 == 2) ? 0x187 : ((r0 != 2) ? 0x17d : r1));
        }
    }
    t9 = (u32)sub_2B8798(r4, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0x44) = 3;
    t10 = (u32)sub_2D95BC(r4, 0x13);
    t11 = (u32)sub_2D9480(r4, 1);
    t12 = *G<u32>(r6 + 4);
    t16 = vcall(*G<u32>(t12 + 0x14), 4);
    t21 = xr.s3;
    t20 = xr.s2;
    t19 = xr.s1;
    t18 = xr.s0;
    t17 = *G<u32>(r5 + 4);
    t22 = (u32)sub_317FC8(t12 + 0x18, 0, 0, 0, t18, t19, 0, 0, t20, t21);
    t26 = vcall(*G<u32>(t12 + 0x14), 4);
    t31 = xr.s3;
    t30 = xr.s2;
    t29 = xr.s1;
    t28 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t32 = (u32)sub_2D97B8(t12 + 0x18, *G<u32>(t12 + 0x14), 0xa, t17, t28, t29, *G<u32>(fr + 0), *G<u32>(fr + 4), t30, t31, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t33 = *G<u8>(t12 + 0x11c);
    r0 = t33;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t12;
    r6 = 0;
    r5 = t17;
    r9 = 0xa;
    r7 = 0;
    r8 = 0;
    if (t33 != 0) {
        t35 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = 0;
        r0 = t35;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x44) = 3;
    t36 = (u32)sub_2D95BC(r4, 0x13);
    return sub_2D9480(r4, 1);
}

// 0x2226d8: machine-generated draft
// not decompiled yet: sub_2D7314, sub_2D8BD8, sub_2F5220, sub_2FE548, sub_303084, sub_303094, sub_303E90, sub_304688, sub_3095D4, sub_309828, sub_320DD4
GFUNC(0x2226d8, u32, sub_2226D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t42{}, t5{}, t6{}, t7{}, t9{};
    float t18{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_309828(r0);
    t3 = *G<u32>(*G<u32>(r0 + 0x3bc) + 0xe0);
    t4 = *G<u32>(t3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t4;
    r0 = t3;
    if (t4 != 0) {
        t5 = *G<u8>(r4 + 0x22c);
        r1 = t5;
        r0 = r4 + 0x228;
        if (t5 == 1) {
            *G<u32>(r0 + 0xa4) = r5;
            t6 = *G<u32>(r0);
            *G<u32>(r0) = (t6 & 0xfffffff9) | 1;
            r1 = (t6 & 0xfffffff9) | 1;
        }
    }
    t7 = *G<u32>(r4 + 0x228);
    *G<u32>(r4 + 0x228) = t7 | 8;
    t9 = (u32)sub_2D8BD8(*G<u32>(r4 + 0x368), ((r5 == 0) ? 0 : ((r5 != 0) ? 1 : (t7 | 8))));
    t10 = *G<u32>(r4 + 0x228);
    *G<u32>(r4 + 0x228) = ((r5 == 0) ? (t10 | 0x10) : (t10 & 0xffffffef));
    r0 = t10;
    r1 = ((r5 == 0) ? (t10 | 0x10) : (t10 & 0xffffffef));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x540a10;
    r8 = 0x5b1d60;
    r10 = 0x540948;
    r11 = 0x5408e8;
    r7 = 0;
L_222768:
    t11 = *G<u8>(r4 + 0x3ac);
    r0 = t11;
    if (t11 != 0) {
        t12 = (u32)sub_2F5220(0, 0, 0, 0, 0.10000000149011612f);
        t13 = *G<u32>(r9);
        t14 = (u32)sub_303094(t13, 9);
        if (t14 != 0) { t15 = (u32)sub_303084(0, t14, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        if (t14 != 0) { t16 = xr.r1; }
        t17 = *G<u32>(r4 + 0x3c0);
        r0 = ((t14 != 0) ? t15 : ((t14 != 0) ? t13 : t14));
        r1 = ((t14 != 0) ? t16 : t14);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t13;
        r4 = t17;
        if (t17 == 0) goto L_2228dc;
        t18 = subf_2E658C(r4, 0, 0, 0, f0);
        return sub_2FE548(*G<u32>(r4 + 0x30), 2, 0, 0, t18, 0.0f, 0, 0, 0.5f, 0.0f);
    }
    t20 = *G<u32>(r4 + 0x3b4);
    r5 = t20;
    if (t20 != 0) {
        t22 = (u32)sub_303094(*G<u32>(r9), 9);
        r0 = t22;
        r1 = 9;
        r2 = 0;
        r14 = 0;
        r6 = t22;
        if (t22 != 0) goto L_222864;
    } else {
        t23 = *G<u32>(r8);
        r0 = t23;
        if (t23 == 0) goto L_2228a0;
        *G<u32>(r8) = r7;
        t24 = *G<u32>(r9);
        t25 = (u32)sub_303094(t24, 9);
        if (t25 != 0) { t26 = (u32)sub_303084(0, t25, 0, r3, f0, f1, 0, 0, f2, f3); }
        if (t25 != 0) { t27 = xr.r1; }
        r5 = t24;
        r1 = ((t25 != 0) ? t27 : t25);
        r0 = ((t25 != 0) ? t26 : ((t25 != 0) ? t24 : t25));
        r2 = 0;
        r14 = 0;
        goto L_2228a0;
    }
    t29 = (u32)sub_303E90(*G<u32>(r9), 9);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    t31 = (u32)sub_304688(*G<u32>(r9), 9, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t32 = xr.r1;
    *G<u32>(r8) = r7;
    r0 = t31;
    r1 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t31;
L_222864:
    t33 = *G<u32>(r8);
    r0 = t33;
    if (t33 != r5) {
        *G<u32>(r8) = r5;
        t34 = (u32)sub_2D7314(r6, 0, r2, r3, f0, f1);
        *G<u8>(r6 + 0x399) = r7;
        *G<u32>(fr + 8) = r7;
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = r7;
        t35 = (u32)sub_3095D4(r6, r5, r7, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t36 = xr.r1;
        r0 = t35;
        r1 = t36;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2228a0:
    t37 = *G<u32>(r4 + 0x14);
    r0 = t37;
    if (t37 == 0) {
        t38 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t38 | 1;
        r0 = t38 | 1;
    }
    t40 = *G<u32>(*G<u32>(r10) + 0x18);
    r0 = t40;
    if ((t40 + 1) == 0) {
        t42 = (u32)sub_320DD4(*G<u32>(r11));
        r0 = t42;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_222768;
    }
L_2228dc:
    return r0;
}

// 0x222900: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x222900, u32, sub_222900, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4cafcc;
    *G<u32>(t1 + 0x384) = 0;
    *G<u32>(t1 + 0x388) = 0;
    *G<u8>(t1 + 0x3ac) = 0;
    *G<u32>(t1 + 0x3b4) = 0;
    *G<u32>(t1 + 0x3b0) = 3;
    *G<u32>(t1 + 0x3b8) = 0;
    *G<u32>(t1 + 0x3c0) = 0;
    *G<u32>(0x540a80) = 0;
    return t1;
}

// 0x222948: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_2FF170, sub_321AB0, sub_322B4C
GFUNC(0x222948, u32, sub_222948, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    float t10{};
    *G<u32>(r0) = 0x4cafcc;
    t2 = (u32)sub_322B4C(*G<u32>(r0 + 0x398), 0, 0, r3);
    t3 = *G<u32>(r0 + 0x3b8);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r0 = t3;
    if (t3 != 0) {
        t4 = (u32)sub_321AB0(r0, 0, 0, r3);
        t5 = xr.r1;
        *G<u32>(r4 + 0x3b8) = r5;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = *G<u32>(r4 + 0x3c0);
    r1 = t6;
    if (t6 != 0) {
        t8 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t9 = xr.r1;
        t10 = xr.s1;
        *G<u32>(r4 + 0x3c0) = r5;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t10;
    }
    *G<u32>(0x540a80) = 0x34;
    t11 = (u32)sub_2E7E9C(r4, 0, 0, r3, f0, f1);
    return sub_321AB0(t11, 0, 0, 0);
}

// 0x2229c0: machine-generated draft
// not decompiled yet: sub_223EF8, sub_2240AC, sub_224A08, sub_2B6F94, sub_2B704C, sub_2B7300, sub_2B731C, sub_2B7574, sub_2B77AC, sub_2B7A50, sub_2B7FF4, sub_2B8700, sub_2D6E50, sub_2D7314, sub_2D7570, sub_2D7858, sub_2D8598, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D9914, sub_2E8678, sub_2E88E0, sub_2E970C, sub_2E9750, sub_2E9824, sub_2FE548, sub_2FE628, sub_303084, sub_303094, sub_303E90, sub_304688, sub_3095D4, sub_31F1A0, sub_31F940, sub_320C24
GFUNC(0x2229c0, u32, sub_2229C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t115{}, t12{}, t123{}, t124{}, t125{}, t127{}, t128{}, t129{}, t13{}, t131{}, t133{}, t137{}, t14{}, t140{}, t144{}, t145{}, t146{}, t15{}, t151{}, t152{}, t154{}, t155{}, t159{}, t16{}, t161{}, t163{}, t164{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t18{}, t182{}, t183{}, t184{}, t185{}, t187{}, t188{}, t189{}, t19{}, t190{}, t193{}, t194{}, t195{}, t197{}, t198{}, t199{}, t2{}, t20{}, t200{}, t201{}, t202{}, t204{}, t206{}, t207{}, t208{}, t209{}, t21{}, t210{}, t22{}, t23{}, t24{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t53{}, t54{}, t56{}, t58{}, t6{}, t60{}, t64{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t78{}, t8{}, t80{}, t85{}, t86{}, t87{}, t89{}, t9{}, t93{}, t94{}, t97{}, t98{}, t99{};
    float t135{}, t136{}, t143{}, t147{}, t148{}, t149{}, t150{}, t52{}, t66{}, t92{};
    const Frame fr(152);   // 152 bytes of locals
    t1 = *G<u32>(r0 + 0x3e8);
    r4 = r0;
    r9 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r4 + 0x3dc);
        t3 = *G<u32>(r4 + 0x3d8);
        t4 = (u32)sub_320C24(0x4e00, 0, 0, r3);
        t5 = xr.r1;
        r5 = t2;
        r6 = t3;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            *G<u32>(fr + 0) = 0x49bbf8;
            *G<u32>(fr + 4) = r5;
            *G<u32>(fr + 8) = r6;
            t6 = (u32)sub_2B7FF4(r0, fr + 0);
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x3e8) = r0;
    }
    t7 = (u32)sub_224A08(r4, r1, r2, r3);
    t8 = (u32)sub_2240AC(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_223EF8(r4, 0, 0, 0);
    t10 = (u32)sub_320C24(0x440, 0, 0, 0);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x4cd5a8;
    r8 = 0x4c92d8;
    f16 = 0.5f;
    r6 = ((t10 == 0) ? 0 : r6);
    if (t10 != 0) {
        *G<float>(r0 + 4) = f16;
        *G<u8>(r0 + 8) = 2;
        *G<u32>(r0 + 0x10) = r8;
        *G<u32>(r0 + 0x14) = r9;
        *G<u32>(r0) = r5;
        t12 = (u32)sub_31F1A0(r0 + 0x34, 0x1b3830, 0x20);
        *G<u32>(t12 + 0x400) = t12;
        *G<u32>(t12 + 0x404) = t12;
        *G<u8>(t12 + 0x408) = r9;
        r1 = 0;
        r3 = 0x20;
        r2 = 0x20;
        r0 = t12;
        r14 = 0;
        r6 = t12 - 0x34;
    }
    t13 = (u32)sub_2B7A50(r4, r6, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t14 = (u32)sub_2E8678(r4, r6, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_320C24(0x440, 0, 0, 0);
    t16 = xr.r1;
    r2 = 0;
    r1 = t16;
    r0 = t15;
    r3 = 0;
    r14 = 0;
    r5 = ((t15 == 0) ? 0 : r5);
    if (t15 != 0) {
        *G<float>(r0 + 4) = f16;
        *G<u8>(r0 + 8) = 1;
        *G<u32>(r0 + 0x10) = r8;
        *G<u32>(r0 + 0x14) = r9;
        *G<u32>(r0) = r5;
        t17 = (u32)sub_31F1A0(r0 + 0x34, 0x1b3830, 0x20);
        *G<u32>(t17 + 0x400) = t17;
        *G<u32>(t17 + 0x404) = t17;
        *G<u8>(t17 + 0x408) = r9;
        r1 = 0;
        r3 = 0x20;
        r2 = 0x20;
        r0 = t17;
        r14 = 0;
        r5 = t17 - 0x34;
    }
    t18 = (u32)sub_2B7A50(r4, r5, 1, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0x320) = r5;
    t19 = (u32)sub_320C24(0x7c, 0, 0, 0);
    t20 = xr.r1;
    r2 = 0;
    r1 = t20;
    r0 = t19;
    r3 = 0;
    r14 = 0;
    if (t19 != 0) {
        t21 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t21;
        if (t21 != 0) {
            t22 = *G<u32>(r4 + 0x224);
            if (t22 == 0) { *G<u32>(r0) = r9; }
            r1 = t22;
            if (t22 != 0) {
                if (r1 == r0) goto L_222b80;
                t23 = *G<u32>(r1);
                r2 = t23;
                if (t23 != 0) {
                L_222b54:
                    if (r2 == r0) goto L_222b80;
                    t24 = *G<u32>(r2);
                    r1 = r2;
                    r2 = t24;
                    if (t24 != 0) goto L_222b54;
                }
                *G<u32>(r0) = r9;
                if (r1 != 0) { *G<u32>(r1) = r0; }
                if (r1 != 0) goto L_222b80;
            }
            *G<u32>(r4 + 0x224) = r0;
        }
    }
L_222b80:
    *G<u32>(r4 + 0x3bc) = r0;
    *G<u32>(r0 + 0x6c) = *G<u32>(0x5409ec);
    *G<u32>(r0 + 0x70) = 0x36;
    *G<u32>(r0 + 8) = 0x2249f0;
    *G<u32>(r0 + 0xc) = r4;
    t26 = *G<u32>(r4 + 0x364);
    t28 = (u32)sub_31F940(*G<u32>(0x49bb44) << 3, 0, 0, r3);
    *G<u32>(fr + 0) = 1;
    t29 = (u32)sub_2D9914(t26, 0x222df8, 0x222df4, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(t28) = t29;
    *G<u32>(fr + 0) = 1;
    t30 = (u32)sub_2D9914(t26, 0x222e00, 0x222df4, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(t28 + 4) = t30;
    *G<u32>(fr + 0) = 1;
    t31 = (u32)sub_2D9914(t26, 0x222e04, 0x222df4, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(t28 + 8) = t31;
    *G<u32>(fr + 0) = 1;
    t32 = (u32)sub_2D9914(t26, 0x222e0c, 0x222df4, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(t28 + 0xc) = t32;
    *G<u32>(fr + 0) = 1;
    t33 = (u32)sub_2D9914(t26, 0x222e10, 0x222df4, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(t28 + 0x10) = t33;
    *G<u32>(fr + 0) = 1;
    t34 = (u32)sub_2D9914(t26, 0x222e18, 0x222df4, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(t28 + 0x14) = t34;
    *G<u32>(fr + 0) = 1;
    t35 = (u32)sub_2D9914(t26, 0x222e1c, 0x222df4, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(t28 + 0x18) = t35;
    *G<u32>(fr + 0) = 1;
    t36 = (u32)sub_2D9914(t26, 0x222e24, 0x222df4, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(t28 + 0x1c) = t36;
    *G<u32>(fr + 0) = 1;
    t37 = (u32)sub_2D9914(t26, 0x222e28, 0x222df4, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(t28 + 0x20) = t37;
    *G<u32>(fr + 0) = 1;
    t38 = (u32)sub_2D9914(t26, 0x222e30, 0x222df4, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(t28 + 0x24) = t38;
    *G<u32>(fr + 0) = 1;
    t39 = (u32)sub_2D9914(t26, 0x222e34, 0x222df4, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(t28 + 0x28) = t39;
    *G<u32>(fr + 0) = 1;
    t40 = (u32)sub_2D9914(t26, 0x222e3c, 0x222df4, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(t28 + 0x2c) = t40;
    *G<u32>(fr + 0) = 1;
    t41 = (u32)sub_2D9914(t26, 0x222e40, 0x222df4, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(t28 + 0x30) = t41;
    *G<u32>(fr + 0) = 1;
    t42 = (u32)sub_2D9914(t26, 0x222e48, 0x222df4, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(t28 + 0x34) = t42;
    *G<u32>(fr + 0) = 1;
    t43 = (u32)sub_2D9914(t26, 0x222e4c, 0x222df4, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(t28 + 0x38) = t43;
    *G<u32>(fr + 0) = 1;
    t44 = (u32)sub_2D9914(t26, 0x222e54, 0x222df4, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(t28 + 0x3c) = t44;
    *G<u32>(r4 + 0x3c0) = t28;
    t45 = *G<u32>(0x524888);
    t46 = *G<u32>(0x52488c);
    t47 = *G<u32>(r4 + 0x364);
    *G<u32>(fr + 0x30) = 0x4c7618;
    *G<u32>(fr + 0x38) = t47;
    *G<u32>(fr + 0x3c) = r9;
    t49 = (u32)sub_2E9824(*G<u32>(t47 + 4), t45, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t52 = xr.s3;
    *G<u32>(fr + 0x3c) = t49;
    t53 = (u32)sub_2E9750(fr + 8, fr + 0x30);
    t54 = xr.r1;
    *G<u32>(r4 + 0x3c4) = *G<u32>(fr + 8);
    t56 = *G<u32>(fr + 0xc);
    r11 = 0x5409ec;
    r1 = t54;
    r0 = t56;
    r6 = 0x4c7618;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f3 = t52;
    r7 = r4 + 0x3c4;
    r5 = fr + 0x30;
    r10 = t46;
    goto L_222e60;
L_222e60:
    *G<u32>(r7 + 4) = r0;
    *G<u32>(r7 + 8) = *G<u32>(fr + 0x10);
    t58 = *G<u32>(r4 + 0x364);
    *G<u32>(fr + 0x30) = r6;
    *G<u32>(fr + 0x38) = t58;
    *G<u32>(fr + 0x3c) = r9;
    t60 = (u32)sub_2E9824(*G<u32>(t58 + 4), r10, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x3c) = t60;
    t64 = (u32)sub_2E9750(fr + 8, fr + 0x30);
    t66 = *G<float>(r4 + 0x3c8);
    *G<float>(r4 + 0x3d0) = *G<float>(fr + 0xc) - t66;
    t68 = *G<u32>(0x22325c);
    t69 = *G<u32>(0x223260);
    *G<u32>(fr + 0x30) = t68;
    *G<u32>(fr + 0x34) = t69;
    t70 = (u32)sub_320C24(0x7c, 0, 0, 0);
    t71 = xr.r1;
    r0 = t70;
    r1 = t71;
    r5 = fr + 0x30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t70 != 0) {
        t72 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t72;
        if (t72 != 0) {
            t73 = *G<u32>(r4 + 0x224);
            if (t73 == 0) { *G<u32>(r0) = r9; }
            r2 = t73;
            if (t73 != 0) {
                if (r2 == r0) goto L_222f2c;
                t74 = *G<u32>(r2);
                r1 = t74;
                if (t74 != 0) {
                L_222f00:
                    if (r1 == r0) goto L_222f2c;
                    t75 = *G<u32>(r1);
                    r2 = r1;
                    r1 = t75;
                    if (t75 != 0) goto L_222f00;
                }
                *G<u32>(r0) = r9;
                if (r2 != 0) { *G<u32>(r2) = r0; }
                if (r2 != 0) goto L_222f2c;
            }
            *G<u32>(r4 + 0x224) = r0;
        }
    }
L_222f2c:
    *G<u32>(r0 + 0x6c) = *G<u32>(0x5409ec);
    *G<u32>(r0 + 8) = 0x2b72ec;
    *G<u32>(r0 + 0xc) = r4;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
    t78 = *G<u32>(r4 + 0x360);
    *G<u32>(r0 + 0x20) = t78;
    t80 = (u32)sub_2E9824(*G<u32>(t78 + 4), fr + 0x30, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x24) = t80;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
    *G<u32>(r0 + 0x70) = 0x36;
    t85 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t86 = xr.r1;
    r1 = t86;
    r2 = 0;
    r10 = r0;
    r5 = t85;
    r3 = 0;
    r14 = 0;
    r11 = r0;
    r0 = t85;
    if (t85 != 0) {
        t87 = *G<u32>(r4 + 0x360);
        *G<u32>(r5) = 0x4cc7cc;
        *G<u32>(r5 + 8) = r8;
        *G<u32>(r5 + 0xc) = r9;
        *G<u8>(r5 + 0x2c) = r9;
        *G<u32>(r5 + 0x38) = t87;
        *G<u32>(r5 + 0x3c) = r9;
        *G<u32>(r5 + 0x30) = r6;
        t89 = (u32)sub_2E9824(*G<u32>(t87 + 4), fr + 0x30, 0, 0, f0, f1, 0, 0, f2, f3);
        t92 = xr.s3;
        *G<u32>(r5 + 0x3c) = t89;
        t93 = (u32)sub_2E9750(fr + 8, r5 + 0x30);
        t94 = xr.r1;
        *G<u32>(r5 + 0x40) = *G<u32>(fr + 8);
        *G<u32>(r5 + 0x44) = *G<u32>(fr + 0xc);
        t97 = *G<u32>(fr + 0x10);
        *G<u32>(r5 + 0x48) = t97;
        r2 = 0;
        r0 = t97;
        r1 = t94;
        r3 = 0;
        r14 = 0;
        f3 = t92;
        r7 = r5 + 0x40;
    }
    *G<u32>(r11 + 0x74) = r5;
    *G<u32>(r4 + 0x3b8) = r10;
    *G<u32>(fr + 0x34) = 0x223270;
    *G<u32>(fr + 0x30) = 0x21b08c00;
    *G<u32>(fr + 0x38) = 0;
    *G<u32>(fr + 0x3c) = ((((r0 & 0xff0000) & 0xff00ffff) | 0x10000) & 0xffffff) | 0x6000000;
    *G<u32>(fr + 0x40) = ((r1 & 0xffffff00) & 0xffff00ff) | 0x100;
    t98 = (u32)sub_2E88E0(r4, fr + 0x30, 0, ((((r0 & 0xff0000) & 0xff00ffff) | 0x10000) & 0xffffff) | 0x6000000);
    *G<u32>(r4 + 0x368) = t98;
    t99 = *G<u32>(t98 + 8);
    r3 = 0;
    r1 = t99;
    r0 = t98;
    r2 = 0;
    r5 = fr + 0x30;
    r7 = fr + 0x38;
    r14 = 0;
    if (t99 != 0) {
        t100 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t100 & 0xfffffffe;
        r2 = t100 & 0xfffffffe;
    }
    t101 = *G<u32>(r0 + 0xc);
    r0 = t101;
    if (t101 != 0) {
        t102 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t102 & 0xfffffffe;
        r1 = t102 & 0xfffffffe;
    }
    t103 = *G<u32>(r4 + 0x368);
    *G<u32>(fr + 0) = 0x223288;
    t104 = (u32)sub_2D8598(r4 + 0x228, r4, t103, 0x22327c, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(r4 + 0x30c) = 0x22361c;
    *G<u32>(r4 + 0x310) = r4;
    t105 = *G<u32>(0x223298);
    t106 = *G<u32>(0x22329c);
    *G<u32>(fr + 0x18) = t105;
    *G<u32>(fr + 0x1c) = t106;
    t107 = (u32)sub_320C24(0x7c, 0, 0, 0);
    t108 = xr.r1;
    r2 = 0;
    r0 = t107;
    r3 = 0;
    r1 = t108;
    r14 = 0;
    r5 = ((t107 == 0) ? 0 : r5);
    if (t107 != 0) {
        t109 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t109;
        r5 = t109;
        if (t109 != 0) {
            t110 = *G<u32>(r4 + 0x224);
            if (t110 == 0) { *G<u32>(r5) = r9; }
            r1 = t110;
            if (t110 != 0) {
                if (r1 == r5) goto L_223164;
                t111 = *G<u32>(r1);
                r0 = t111;
                if (t111 != 0) {
                L_223138:
                    if (r0 == r5) goto L_223164;
                    t112 = *G<u32>(r0);
                    r1 = r0;
                    r0 = t112;
                    if (t112 != 0) goto L_223138;
                }
                *G<u32>(r5) = r9;
                if (r1 != 0) { *G<u32>(r1) = r5; }
                if (r1 != 0) goto L_223164;
            }
            *G<u32>(r4 + 0x224) = r5;
        }
    }
L_223164:
    *G<u32>(r5 + 0x6c) = 0x400;
    *G<u32>(r5 + 8) = 0x224cec;
    *G<u32>(r5 + 0xc) = r4;
    t113 = *G<u32>(r4 + 0x360);
    *G<u32>(r5 + 0x20) = t113;
    t115 = (u32)sub_2E9824(*G<u32>(t113 + 4), fr + 0x18, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r5 + 0x24) = t115;
    *G<u32>(r5 + 4) = (*G<u32>(r5 + 4) | 2) | 4;
    *G<u32>(fr + 0x24) = *G<u32>(r4 + 0x3c4);
    *G<u32>(fr + 0x28) = *G<u32>(r4 + 0x3c8);
    *G<u32>(fr + 0x2c) = *G<u32>(r4 + 0x3cc);
    t123 = *G<u32>(r4 + 0x3e8);
    t124 = *G<u32>(t123);
    *G<u32>(fr + 0) = fr + 0x24;
    t125 = *G<u32>(r4 + 0x3c0);
    t127 = (u32)sub_2B77AC(r4, t124, t123, t125, *G<float>(r4 + 0x3d0), 0.0f, *G<u32>(fr + 0));
    t128 = *G<u32>(r4 + 0x3ec);
    *G<u32>(t128 + 0xf8) = 0x2249f0;
    *G<u32>(t128 + 0xfc) = r4;
    t129 = *G<u32>(r4 + 0x364);
    t131 = *G<u32>((0x524888 + (*G<u32>(0x49bb44) << 2)) - 4);
    *G<u32>(fr + 0x30) = r6;
    *G<u32>(fr + 0x38) = t129;
    *G<u32>(fr + 0x3c) = r9;
    t133 = (u32)sub_2E9824(*G<u32>(t129 + 4), t131, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t135 = xr.s2;
    t136 = xr.s3;
    *G<u32>(fr + 0x3c) = t133;
    t137 = (u32)sub_2D6E50(fr + 0x30, 1);
    *G<u32>(fr + 0x40) = r6;
    *G<u32>(fr + 0x48) = t129;
    *G<u32>(fr + 0x4c) = r9;
    t140 = (u32)sub_2E9824(*G<u32>(t129 + 4), 0x2232a4, 0, 0, 0.0f, 0.0f, 0, 0, t135, t136);
    t143 = xr.s3;
    *G<u32>(fr + 0x4c) = t140;
    t144 = (u32)sub_2E9750(fr + 0x18, fr + 0x40);
    t145 = xr.r1;
    r1 = t145;
    r0 = t144;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f3 = t143;
    r7 = fr + 0x30;
    r5 = t129;
    goto L_2232ac;
L_2232ac:
    t146 = *G<u32>(fr + 0x4c);
    t147 = *G<float>(t146 + 0x48);
    t148 = *G<float>(t146 + 0x4c);
    t149 = *G<float>(fr + 0x18);
    t150 = *G<float>(fr + 0x1c);
    t151 = *G<u32>(r5 + 4);
    t152 = *G<u8>(t151 + 0x1ce);
    r0 = t151;
    r6 = 0x190;
    f0 = u2f(ftou(t149));
    f1 = u2f(ftou(t150));
    r1 = ((u32)(u16)ftos(t147) | (ftos(t148) << 0x10)) >> 0x10;
    r2 = (u32)(u16)((u32)(u16)ftos(t147) | (ftos(t148) << 0x10));
    r5 = 0;
    r7 = t152;
    r8 = 0;
    r3 = (u32)(u16)ftou(t149);
    r12 = (u32)(u16)ftou(t150);
    if (t152 == 1) {
        r6 = 0x140;
        r5 = 0x28;
        r8 = 0xf0;
    }
    *G<u32>(r0 + 0xcc) = 1;
    *G<u16>(r0 + 0xd0) = ((0xf0 - r1) + r8) - r12;
    *G<u16>(r0 + 0xd2) = (u32)(u16)((r5 + (r6 - r2)) - r3);
    *G<u16>(r0 + 0xd4) = r1;
    *G<u16>(r0 + 0xd6) = r2;
    if ((u32)(u16)((r5 + (r6 - r2)) - r3) > 0xf0) { *G<u16>(r0 + 0xd2) = r9; }
    t154 = (u32)sub_2D7570(*G<u32>(r4 + 0x3ec), 0);
    t155 = *G<u32>(r4 + 0x3b8);
    *G<u32>(t155 + 0x6c) = *G<u32>(0x5409ec);
    *G<u32>(*G<u32>(r4 + 0x3bc) + 0x6c) = 0;
    t159 = (u32)sub_2B7574(*G<u32>(r4 + 0x35c), 1, 0, 0, f0, f1, 0, 0, f2, f3);
    t161 = (u32)sub_2B731C(*G<u32>(r4 + 0x360), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t163 = (u32)sub_320C24(0x28, 0, 0, 0);
    t164 = xr.r1;
    r7 = r6 - r2;
    r5 = 1;
    r3 = 0;
    r10 = 0xf0 - r1;
    r0 = t163;
    r14 = 0;
    r6 = (0xf0 - r1) + r8;
    r2 = 0;
    r1 = t164;
    if (t163 != 0) {
        t166 = (u32)sub_2D7858(r0, *G<u32>(r4 + 0x3f8), 0, 0, f0, f1, 0, 0, f2, f3);
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r0 = t166;
        r14 = 0;
        if (t166 != 0) {
            t167 = *G<u32>(r4 + 0x318);
            if (t167 == 0) { *G<u32>(r0 + 4) = r9; }
            r1 = t167;
            if (t167 != 0) {
                if (r1 == r0) goto L_223420;
                t168 = *G<u32>(r1 + 4);
                r2 = t168;
                if (t168 != 0) {
                L_2233f4:
                    if (r2 == r0) goto L_223420;
                    t169 = *G<u32>(r2 + 4);
                    r1 = r2;
                    r2 = t169;
                    if (t169 != 0) goto L_2233f4;
                }
                *G<u32>(r0 + 4) = r9;
                if (r1 != 0) { *G<u32>(r1 + 4) = r0; }
                if (r1 != 0) goto L_223420;
            }
            *G<u32>(r4 + 0x318) = r0;
        }
    }
L_223420:
    t170 = *G<u32>(r4 + 0x364);
    t171 = *G<u32>(t170 + 8);
    r1 = t170;
    r0 = t171;
    if (t171 != 0) {
        t172 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t172 | 1;
        r2 = t172 | 1;
    }
    t173 = *G<u32>(r1 + 0xc);
    r0 = t173;
    if (t173 != 0) {
        t174 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t174 | 1;
        r1 = t174 | 1;
    }
    t175 = *G<u32>(r4 + 0x3f8);
    if (t175 != 0) { t176 = (u32)sub_2B7300(t175, ((t175 != 0) ? 0 : r1), 0, r3, f0, f1, 0, 0, f2, f3); }
    t177 = (u32)sub_2B704C(r4, 0, r2, r3, f0, f1);
    t178 = *G<u32>(r4 + 0x39c);
    t179 = *G<u32>(t178 + 0x14);
    t182 = vcallx(t179, 4, *G<u32>(*G<u32>(t179) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    *G<u32>(fr + 0) = r9;
    t183 = (u32)sub_2B8700(fr + 0x50, 8, 7, 0x223604, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t184 = (u32)sub_2B6F94(t178, fr + 0x50, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t185 = (u32)sub_2D8698(t178, 1);
    t187 = (u32)sub_2D9480(t178, 1);
    *G<u8>(t178 + 0x44) = 4;
    t188 = (u32)sub_2D95BC(t178, 0x13);
    t189 = *G<u32>(r4 + 0x3f4);
    r0 = t188;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t189;
    if (t189 != 0) {
        t190 = (u32)sub_2FE628(r5, 0, 0, 0, 0.0f);
        t193 = (u32)sub_2FE548(*G<u32>(r5 + 0x30), 1, 0, 0, 0.0f, 1.0f, 0, 0, f16, 0.0f);
        t194 = xr.r1;
        r0 = t193;
        f17 = 0.0f;
        r1 = t194;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t195 = *G<u32>(r4 + 0x3e4);
    r5 = t195;
    r7 = 0x540a10;
    r6 = 0x5b1d60;
    if (t195 != 0) {
        t197 = (u32)sub_303094(*G<u32>(r7), 9);
        r0 = t197;
        r1 = 9;
        r2 = 0;
        r14 = 0;
        r4 = t197;
        if (t197 == 0) goto L_22358c;
        goto L_2235bc;
    }
    t198 = *G<u32>(r6);
    r0 = t198;
    if (t198 != 0) {
        *G<u32>(r6) = r9;
        t199 = *G<u32>(r7);
        t200 = (u32)sub_303094(t199, 9);
        r4 = t199;
        r1 = 9;
        r0 = t200;
        r2 = 0;
        r14 = 0;
        if (t200 != 0) {
            t201 = (u32)sub_303084(0, r0, r2, r3, f0, f1, 0, 0, f2, f3);
            t202 = xr.r1;
            r1 = t202;
            r0 = t201;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_223580:
    return r0;
L_22358c:
    t204 = (u32)sub_303E90(*G<u32>(r7), 9);
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r9;
    t206 = (u32)sub_304688(*G<u32>(r7), 9, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t207 = xr.r1;
    *G<u32>(r6) = r9;
    r0 = t206;
    r1 = t207;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t206;
L_2235bc:
    t208 = *G<u32>(r6);
    r0 = t208;
    if (t208 == r5) goto L_223580;
    *G<u32>(r6) = r5;
    t209 = (u32)sub_2D7314(r4, 0, r2, r3, f0, f1);
    *G<u8>(r4 + 0x399) = r9;
    *G<u32>(fr + 8) = r9;
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r9;
    t210 = (u32)sub_3095D4(r4, r5, r9, r9, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t210;
}

// 0x22361c: machine-generated draft
// not decompiled yet: sub_2B6E10, sub_2B704C, sub_2D72E0, sub_2D7570, sub_2D9F20
GFUNC(0x22361c, u32, sub_22361C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t11{}, t12{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t3{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_2236bc{};
    u32 fl_22365ca{}, fl_22365cb{};
    t1 = *G<u32>(r0 + 0x2cc);
    r4 = r0;
    r5 = 0x5409ec;
    r1 = t1;
    r0 = 0;
L_223634:
    t2 = *G<u32>((r4 + (r0 << 2)) + 0x3a0);
    r2 = r4 + (r0 << 2);
    r3 = t2;
    if (r1 != t2) {
        t3 = *G<u32>(r2 + 0x3a4);
        r2 = t3;
        if (r1 != t3) goto L_2236bc;
        r0 = r0 + 1;
    }
    if ((s32)r0 < (s32)0) goto L_2236c8;
    t4 = *G<u8>(r4 + 0x3e0);
    if (t4 == 0) { *G<u32>(r4 + 0x3dc) = r0; }
    fl_22365ca = t4;
    fl_22365cb = 0;
    r1 = t4;
    if (t4 != 0) {
        t7 = (u32)sub_2D9F20(r4 + 0x228, *G<u32>((r4 + (*G<u32>(r4 + 0x3dc) << 2)) + 0x3a0), 0, 0, f0, f1, 0, 0, f2, f3);
        t8 = xr.r1;
        r0 = t7;
        r2 = 0;
        r1 = t8;
        r3 = 0;
        r14 = 0;
    }
    t9 = (u32)sub_2B6E10(r4, 0, 0, 0, f0, f1);
    t11 = (u32)sub_2D7570(*G<u32>(r4 + 0x3ec), 0);
    t12 = *G<u32>(r4 + 0x3b8);
    *G<u32>(t12 + 0x6c) = *G<u32>(r5);
    *G<u32>(*G<u32>(r4 + 0x3bc) + 0x6c) = 0;
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2236b4:
    *G<u8>(r4 + 0x3e0) = r0;
L_2236b8:
    return r0;
L_2236bc:
    cnd_2236bc = (s32)(r0 + 2) < (s32)6;
    r0 = r0 + 2;
    if (cnd_2236bc) goto L_223634;
L_2236c8:
    t16 = (u32)sub_2D7570(*G<u32>(r4 + 0x3ec), 1);
    t18 = (u32)sub_2D72E0(*G<u32>(r4 + 0x3ec));
    r0 = t18;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t18 < (s32)0) goto L_2236b8;
    t19 = (u32)sub_2B704C(r4, r1, r2, r3, f0, f1);
    *G<u32>(*G<u32>(r4 + 0x3b8) + 0x6c) = 0;
    t21 = *G<u32>(r4 + 0x3bc);
    t22 = *G<u32>(r5);
    *G<u32>(t21 + 0x6c) = t22;
    r0 = 1;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2236b4;
}

// 0x223718: machine-generated draft
// not decompiled yet: sub_2B6F94, sub_2B8700, sub_2B8798, sub_2D8698, sub_2D9480, sub_2D95BC
GFUNC(0x223718, u32, sub_223718, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t103{}, t108{}, t109{}, t11{}, t111{}, t112{}, t113{}, t117{}, t122{}, t123{}, t125{}, t126{}, t127{}, t13{}, t131{}, t132{}, t133{}, t134{}, t136{}, t137{}, t14{}, t15{}, t19{}, t2{}, t24{}, t25{}, t27{}, t28{}, t29{}, t33{}, t38{}, t39{}, t41{}, t42{}, t43{}, t47{}, t5{}, t52{}, t53{}, t55{}, t56{}, t57{}, t61{}, t66{}, t67{}, t69{}, t70{}, t71{}, t75{}, t80{}, t81{}, t83{}, t84{}, t85{}, t89{}, t94{}, t95{}, t97{}, t98{}, t99{};
    float t104{}, t105{}, t106{}, t107{}, t118{}, t119{}, t120{}, t121{}, t20{}, t21{}, t22{}, t23{}, t34{}, t35{}, t36{}, t37{}, t48{}, t49{}, t50{}, t51{}, t6{}, t62{}, t63{}, t64{}, t65{}, t7{}, t76{}, t77{}, t78{}, t79{}, t8{}, t9{}, t90{}, t91{}, t92{}, t93{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x36c);
    t2 = *G<u32>(t1 + 0x14);
    t5 = vcallx(t2, 4, *G<u32>(*G<u32>(t2) + 0x10), r2, r3, f0);
    t9 = xr.s3;
    t8 = xr.s2;
    t7 = xr.s1;
    t6 = xr.s0;
    t10 = (u32)sub_2B8798(t1, 0x29df, 0, 0, t6, t7, 0, 0, t8, t9);
    t11 = (u32)sub_2D8698(t1, 1);
    t13 = (u32)sub_2D9480(t1, 1);
    *G<u8>(t1 + 0x44) = 4;
    t14 = (u32)sub_2D95BC(t1, 0x13);
    t15 = *G<u32>(r0 + 0x370);
    t19 = vcall(*G<u32>(t15 + 0x14), 4);
    t23 = xr.s3;
    t22 = xr.s2;
    t21 = xr.s1;
    t20 = xr.s0;
    t24 = (u32)sub_2B8798(t15, 0x29df, 0, 0, t20, t21, 0, 0, t22, t23);
    t25 = (u32)sub_2D8698(t15, 1);
    t27 = (u32)sub_2D9480(t15, 1);
    *G<u8>(t15 + 0x44) = 4;
    t28 = (u32)sub_2D95BC(t15, 0x13);
    t29 = *G<u32>(r0 + 0x374);
    t33 = vcall(*G<u32>(t29 + 0x14), 4);
    t37 = xr.s3;
    t36 = xr.s2;
    t35 = xr.s1;
    t34 = xr.s0;
    t38 = (u32)sub_2B8798(t29, 0x29df, 0, 0, t34, t35, 0, 0, t36, t37);
    t39 = (u32)sub_2D8698(t29, 1);
    t41 = (u32)sub_2D9480(t29, 1);
    *G<u8>(t29 + 0x44) = 4;
    t42 = (u32)sub_2D95BC(t29, 0x13);
    t43 = *G<u32>(r0 + 0x378);
    t47 = vcall(*G<u32>(t43 + 0x14), 4);
    t51 = xr.s3;
    t50 = xr.s2;
    t49 = xr.s1;
    t48 = xr.s0;
    t52 = (u32)sub_2B8798(t43, 0x29df, 0, 0, t48, t49, 0, 0, t50, t51);
    t53 = (u32)sub_2D8698(t43, 1);
    t55 = (u32)sub_2D9480(t43, 1);
    *G<u8>(t43 + 0x44) = 4;
    t56 = (u32)sub_2D95BC(t43, 0x13);
    t57 = *G<u32>(r0 + 0x37c);
    t61 = vcall(*G<u32>(t57 + 0x14), 4);
    t65 = xr.s3;
    t64 = xr.s2;
    t63 = xr.s1;
    t62 = xr.s0;
    t66 = (u32)sub_2B8798(t57, 0x29df, 0, 0, t62, t63, 0, 0, t64, t65);
    t67 = (u32)sub_2D8698(t57, 1);
    t69 = (u32)sub_2D9480(t57, 1);
    *G<u8>(t57 + 0x44) = 4;
    t70 = (u32)sub_2D95BC(t57, 0x13);
    t71 = *G<u32>(r0 + 0x380);
    t75 = vcall(*G<u32>(t71 + 0x14), 4);
    t79 = xr.s3;
    t78 = xr.s2;
    t77 = xr.s1;
    t76 = xr.s0;
    t80 = (u32)sub_2B8798(t71, 0x29df, 0, 0, t76, t77, 0, 0, t78, t79);
    t81 = (u32)sub_2D8698(t71, 1);
    t83 = (u32)sub_2D9480(t71, 1);
    *G<u8>(t71 + 0x44) = 4;
    t84 = (u32)sub_2D95BC(t71, 0x13);
    t85 = *G<u32>(r0 + 0x384);
    t89 = vcall(*G<u32>(t85 + 0x14), 4);
    t93 = xr.s3;
    t92 = xr.s2;
    t91 = xr.s1;
    t90 = xr.s0;
    t94 = (u32)sub_2B8798(t85, 0x29df, 0, 0, t90, t91, 0, 0, t92, t93);
    t95 = (u32)sub_2D8698(t85, 1);
    t97 = (u32)sub_2D9480(t85, 1);
    *G<u8>(t85 + 0x44) = 4;
    t98 = (u32)sub_2D95BC(t85, 0x13);
    t99 = *G<u32>(r0 + 0x388);
    t103 = vcall(*G<u32>(t99 + 0x14), 4);
    t107 = xr.s3;
    t106 = xr.s2;
    t105 = xr.s1;
    t104 = xr.s0;
    t108 = (u32)sub_2B8798(t99, 0x29df, 0, 0, t104, t105, 0, 0, t106, t107);
    t109 = (u32)sub_2D8698(t99, 1);
    t111 = (u32)sub_2D9480(t99, 1);
    *G<u8>(t99 + 0x44) = 4;
    t112 = (u32)sub_2D95BC(t99, 0x13);
    t113 = *G<u32>(r0 + 0x38c);
    t117 = vcall(*G<u32>(t113 + 0x14), 4);
    t121 = xr.s3;
    t120 = xr.s2;
    t119 = xr.s1;
    t118 = xr.s0;
    t122 = (u32)sub_2B8798(t113, 0x29df, 0, 0, t118, t119, 0, 0, t120, t121);
    t123 = (u32)sub_2D8698(t113, 1);
    t125 = (u32)sub_2D9480(t113, 1);
    *G<u8>(t113 + 0x44) = 4;
    t126 = (u32)sub_2D95BC(t113, 0x13);
    t127 = *G<u32>(r0 + 0x39c);
    t131 = vcall(*G<u32>(t127 + 0x14), 4);
    *G<u32>(fr + 0) = 0;
    t132 = (u32)sub_2B8700(fr + 8, 8, 7, 0x223a50, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t133 = (u32)sub_2B6F94(t127, fr + 8, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t134 = (u32)sub_2D8698(t127, 1);
    t136 = (u32)sub_2D9480(t127, 1);
    *G<u8>(t127 + 0x44) = 4;
    t137 = (u32)sub_2D95BC(t127, 0x13);
    *G<u32>(r0 + 0x3e4) = 0;
    return t137;
}

// 0x223a58: machine-generated draft
// not decompiled yet: sub_2B6F94, sub_2B8700, sub_2B8798, sub_2D6E50, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2E9824, sub_2F7DC4, sub_317FC8, sub_3C7A28, sub_3CBE58
GFUNC(0x223a58, u32, sub_223A58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t101{}, t102{}, t103{}, t104{}, t107{}, t111{}, t112{}, t113{}, t116{}, t120{}, t122{}, t123{}, t126{}, t13{}, t131{}, t132{}, t134{}, t135{}, t136{}, t138{}, t14{}, t141{}, t145{}, t148{}, t149{}, t152{}, t154{}, t157{}, t158{}, t159{}, t16{}, t160{}, t162{}, t163{}, t164{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t27{}, t3{}, t32{}, t33{}, t36{}, t37{}, t43{}, t44{}, t46{}, t47{}, t49{}, t50{}, t51{}, t52{}, t53{}, t56{}, t61{}, t62{}, t65{}, t66{}, t7{}, t72{}, t73{}, t75{}, t76{}, t78{}, t79{}, t81{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t92{}, t98{}, t99{};
    float t10{}, t109{}, t11{}, t110{}, t12{}, t127{}, t128{}, t129{}, t130{}, t143{}, t144{}, t28{}, t29{}, t30{}, t31{}, t39{}, t40{}, t41{}, t42{}, t57{}, t58{}, t59{}, t60{}, t68{}, t69{}, t70{}, t71{}, t80{}, t9{}, t94{}, t95{}, t96{}, t97{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = *G<u32>(r0 + 0x36c);
    t2 = *G<u32>(r1 + 4);
    t3 = (u32)sub_317FC8(t1 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t7 = vcall(*G<u32>(t1 + 0x14), 4);
    t12 = xr.s3;
    t11 = xr.s2;
    t10 = xr.s1;
    t9 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t13 = (u32)sub_2D97B8(t1 + 0x18, *G<u32>(t1 + 0x14), 0xa, t2, t9, t10, *G<u32>(fr + 0), *G<u32>(fr + 4), t11, t12, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t14 = *G<u8>(t1 + 0x11c);
    r4 = r0;
    r7 = 0;
    r5 = r1;
    r11 = 0xa;
    r8 = 0;
    r6 = t1;
    r10 = t2;
    r9 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t14;
    r1 = 0;
    if (t14 != 0) {
        t16 = (u32)sub_2D96CC(*G<u32>(r6 + 8), r6);
        *G<u8>(r6 + 0x11c) = r8;
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t17 = *G<u32>(r4 + 0x36c);
    t18 = (u32)sub_2D8698(t17, 1);
    t20 = (u32)sub_2D9480(t17, 1);
    *G<u8>(t17 + 0x44) = 4;
    t21 = (u32)sub_2D95BC(t17, 0x13);
    t22 = *G<u32>(r4 + 0x370);
    t23 = *G<u32>(r5 + 8);
    t24 = *G<u32>(t22 + 0x14);
    t27 = vcallx(t24, 4, *G<u32>(*G<u32>(t24) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t31 = xr.s3;
    t30 = xr.s2;
    t29 = xr.s1;
    t28 = xr.s0;
    *G<u32>(fr + 0x14) = 0xe;
    t32 = (u32)sub_317FC8(t22 + 0x18, 0, 0, 0, t28, t29, 0, 0, t30, t31);
    t33 = *G<u32>(t22 + 0x14);
    t36 = vcallx(t33, 4, *G<u32>(*G<u32>(t33) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t42 = xr.s3;
    t41 = xr.s2;
    t40 = xr.s1;
    t39 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t37 = *G<u32>(t22 + 0x14);
    t43 = (u32)sub_2D97B8(t22 + 0x18, t37, *G<u32>(fr + 0x14), t23, t39, t40, *G<u32>(fr + 0), *G<u32>(fr + 4), t41, t42, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t44 = *G<u8>(t22 + 0x11c);
    r6 = t22;
    r1 = 0;
    r0 = t44;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t23;
    r9 = 0;
    r10 = 0;
    r11 = 0;
    if (t44 != 0) {
        t46 = (u32)sub_2D96CC(*G<u32>(r6 + 8), r6);
        *G<u8>(r6 + 0x11c) = r8;
        r0 = t46;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t47 = (u32)sub_2D8698(r6, 1);
    t49 = (u32)sub_2D9480(r6, 1);
    *G<u8>(r6 + 0x44) = 4;
    t50 = (u32)sub_2D95BC(r6, 0x13);
    t51 = *G<u32>(r4 + 0x374);
    t52 = *G<u32>(r5 + 0xc);
    t53 = *G<u32>(t51 + 0x14);
    t56 = vcallx(t53, 4, *G<u32>(*G<u32>(t53) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t60 = xr.s3;
    t59 = xr.s2;
    t58 = xr.s1;
    t57 = xr.s0;
    *G<u32>(fr + 0x18) = 0xe;
    t61 = (u32)sub_317FC8(t51 + 0x18, 0, 0, 0, t57, t58, 0, 0, t59, t60);
    t62 = *G<u32>(t51 + 0x14);
    t65 = vcallx(t62, 4, *G<u32>(*G<u32>(t62) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t71 = xr.s3;
    t70 = xr.s2;
    t69 = xr.s1;
    t68 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t66 = *G<u32>(t51 + 0x14);
    t72 = (u32)sub_2D97B8(t51 + 0x18, t66, *G<u32>(fr + 0x18), t52, t68, t69, *G<u32>(fr + 0), *G<u32>(fr + 4), t70, t71, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t73 = *G<u8>(t51 + 0x11c);
    r1 = 0;
    r0 = t73;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t51;
    r7 = t52;
    r9 = 0;
    r10 = 0;
    r11 = 0;
    if (t73 != 0) {
        t75 = (u32)sub_2D96CC(*G<u32>(r6 + 8), r6);
        *G<u8>(r6 + 0x11c) = r8;
        r0 = t75;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t76 = (u32)sub_2D8698(r6, 1);
    t78 = (u32)sub_2D9480(r6, 1);
    *G<u8>(r6 + 0x44) = 4;
    t79 = (u32)sub_2D95BC(r6, 0x13);
    t80 = *G<float>(r4 + 0x35c);
    *G<u32>(fr + 0) = fr + 0xc;
    *G<u32>(fr + 8) = r8;
    *G<u32>(fr + 4) = r8;
    *G<u8>(fr + 0xc) = r8;
    t81 = *G<u32>(r5 + 4);
    t83 = (u32)sub_3CBE58(*G<u32>(0x530640), t81, fr + 8, fr + 4, 0.0f, 0.0f, *G<u32>(fr + 0));
    t84 = *G<u32>(fr + 8);
    t85 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x10) = t84;
    t86 = *G<u32>(r4 + 0x378);
    t87 = (u32)(s32)*G<s8>(fr + 0xc);
    t88 = *G<u32>(t86 + 0x14);
    t89 = *G<u32>(t88);
    t90 = (((t84 != t85) && (t85 != 0)) ? t85 : (((t84 == t85) || (t85 == 0)) ? 0x29df : r10));
    t92 = vcallx(t88, 4, *G<u32>(t89 + 0x10), r7 & 0xffffff00, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t97 = xr.s3;
    t96 = xr.s2;
    t95 = xr.s1;
    t94 = xr.s0;
    t98 = (u32)sub_2B8798(t86, *G<u32>(fr + 0x10), 0, 0, t94, t95, 0, 0, t96, t97);
    t99 = (u32)sub_2D8698(t86, 1);
    t101 = (u32)sub_2D9480(t86, 1);
    *G<u8>(t86 + 0x44) = 4;
    t102 = (u32)sub_2D95BC(t86, 0x13);
    t103 = *G<u32>(r4 + 0x37c);
    r1 = 0;
    r0 = t103;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = t80;
    r6 = t85;
    r9 = 0x29df;
    r11 = (r7 & 0xffffff00) | t87;
    r10 = t90;
    r7 = 0x4c7618;
    if (t90 == 0x29df) {
        t104 = (u32)sub_2D6E50(r0, 0);
        *G<u32>(fr + 0x40) = r7;
        *G<float>(fr + 0x48) = f16;
        *G<u32>(fr + 0x4c) = r8;
        t107 = (u32)sub_2E9824(*G<u32>(f2u(f16) + 4), 0x223ed0, 0, 0, f0, f1, 0, 0, f2, f3);
        t109 = xr.s2;
        t110 = xr.s3;
        *G<u32>(fr + 0x4c) = t107;
        t111 = (u32)sub_2D6E50(fr + 0x40, 0);
        t112 = xr.r1;
        r1 = t112;
        r0 = t111;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = fr + 0x40;
        f2 = t109;
        f3 = t110;
    } else {
        t113 = (u32)sub_2D6E50(r0, 1);
        *G<u32>(fr + 0x40) = r7;
        *G<float>(fr + 0x48) = f16;
        *G<u32>(fr + 0x4c) = r8;
        t116 = (u32)sub_2E9824(*G<u32>(f2u(f16) + 4), 0x223ed0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x4c) = t116;
        t120 = (u32)sub_2D6E50(fr + 0x40, 1);
        t122 = *G<u32>(r4 + 0x37c);
        t123 = *G<u32>(t122 + 0x14);
        t126 = vcallx(t123, 4, *G<u32>(*G<u32>(t123) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t130 = xr.s3;
        t129 = xr.s2;
        t128 = xr.s1;
        t127 = xr.s0;
        t131 = (u32)sub_2B8798(t122, r10, 0, 0, t127, t128, 0, 0, t129, t130);
        t132 = (u32)sub_2D8698(t122, 1);
        t134 = (u32)sub_2D9480(t122, 1);
        *G<u8>(t122 + 0x44) = 4;
        t135 = (u32)sub_2D95BC(t122, 0x13);
        r1 = 0;
        r0 = t135;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = t122;
    }
    t136 = ((((u32)(s32)(s8)r11 != 0) && (r6 != 0)) ? 1 : ((((u32)(s32)(s8)r11 == 0) || (r6 == 0)) ? 0 : r9));
    t138 = (u32)sub_2D6E50(*G<u32>(r4 + 0x380), t136);
    *G<u32>(fr + 0x30) = r7;
    *G<float>(fr + 0x38) = f16;
    *G<u32>(fr + 0x3c) = r8;
    t141 = (u32)sub_2E9824(*G<u32>(f2u(f16) + 4), 0x223ee0, 0, 0, f0, f1, 0, 0, f2, f3);
    t143 = xr.s2;
    t144 = xr.s3;
    *G<u32>(fr + 0x3c) = t141;
    t145 = (u32)sub_2D6E50(fr + 0x30, t136);
    t148 = (u32)sub_3C7A28(*G<u32>(r4 + 0x35c), r4 + 0x384, r5, 0, 0.0f, 0.0f, 0, 0, t143, t144);
    t149 = *G<u32>(r4 + 0x39c);
    t152 = (u32)sub_2F7DC4(0, *G<u32>(r5 + 4), 1);
    t154 = *G<u32>(t149 + 0x14);
    t157 = vcallx(t154, 4, *G<u32>(*G<u32>(t154) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    *G<u32>(fr + 0) = t152;
    t158 = (u32)sub_2B8700(fr + 0x20, 8, 7, 0x223ef0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t159 = (u32)sub_2B6F94(t149, fr + 0x20, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t160 = (u32)sub_2D8698(t149, 1);
    t162 = (u32)sub_2D9480(t149, 1);
    *G<u8>(t149 + 0x44) = 4;
    t163 = (u32)sub_2D95BC(t149, 0x13);
    t164 = *G<u32>(r5 + 0x10);
    *G<u32>(r4 + 0x3e4) = t164;
    return t164;
}

// 0x223ef8: machine-generated draft
// not decompiled yet: sub_2E970C, sub_2E9824, sub_320C24
GFUNC(0x223ef8, u32, sub_223EF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t26{}, t27{};
    bool cnd_224044{};
    r4 = 0;
    r5 = r0;
    r9 = 0;
    r8 = 0x5248c8;
L_223f0c:
    t1 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t2 = xr.r1;
    if (t1 != 0) { t3 = (u32)sub_2E970C(t1); }
    r1 = t2;
    r0 = ((t1 != 0) ? t3 : t1);
    r2 = 0;
    r3 = r5 + 0x224;
    r14 = 0;
    if (((t1 != 0) ? t3 : t1) != 0) {
        t4 = *G<u32>(r3);
        if (t4 == 0) { *G<u32>(r0) = r9; }
        r1 = t4;
        if (t4 != 0) {
            if (r1 == r0) goto L_223f80;
            t5 = *G<u32>(r1);
            r2 = t5;
            if (t5 != 0) {
            L_223f54:
                if (r2 == r0) goto L_223f80;
                t6 = *G<u32>(r2);
                r1 = r2;
                r2 = t6;
                if (t6 != 0) goto L_223f54;
            }
            *G<u32>(r0) = r9;
            if (r1 != 0) { *G<u32>(r1) = r0; }
            if (r1 != 0) goto L_223f80;
        }
        *G<u32>(r3) = r0;
    }
L_223f80:
    *G<u32>((r5 + (r4 << 2)) + 0x3a0) = r0;
    *G<u32>(r0 + 8) = 0x224df8;
    *G<u32>(r0 + 0xc) = r5;
    t7 = *G<u32>(r5 + 0x360);
    t8 = *G<u32>(r8 + (r4 << 2));
    *G<u32>(r0 + 0x20) = t7;
    t10 = (u32)sub_2E9824(*G<u32>(t7 + 4), t8, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x24) = t10;
    t14 = *G<u32>(r0 + 4);
    *G<u32>(r0 + 0x70) = 0x34;
    *G<u32>(r0 + 4) = ((t14 | 2) & 0xfffffffd) | 1;
    t15 = (u32)sub_320C24(0x7c, 0, 0, 0);
    t16 = xr.r1;
    if (t15 != 0) { t17 = (u32)sub_2E970C(t15); }
    r2 = 0;
    r1 = t16;
    r6 = r0;
    r7 = r0 + 0x18;
    r3 = r5 + 0x224;
    r14 = 0;
    r0 = ((t15 != 0) ? t17 : t15);
    if (((t15 != 0) ? t17 : t15) != 0) {
        t18 = *G<u32>(r3);
        if (t18 == 0) { *G<u32>(r0) = r9; }
        r1 = t18;
        if (t18 != 0) {
            if (r1 == r0) goto L_224044;
            t19 = *G<u32>(r1);
            r2 = t19;
            if (t19 != 0) {
            L_224018:
                if (r2 == r0) goto L_224044;
                t20 = *G<u32>(r2);
                r1 = r2;
                r2 = t20;
                if (t20 != 0) goto L_224018;
            }
            *G<u32>(r0) = r9;
            if (r1 != 0) { *G<u32>(r1) = r0; }
            if (r1 != 0) goto L_224044;
        }
        *G<u32>(r3) = r0;
    }
L_224044:
    *G<u32>(r0 + 8) = 0x224dd4;
    *G<u32>(r0 + 0xc) = r5;
    t21 = *G<u32>(r5 + 0x360);
    t22 = *G<u32>(r8 + (r4 << 2));
    *G<u32>(r0 + 0x20) = t21;
    t24 = (u32)sub_2E9824(*G<u32>(t21 + 4), t22, 0, 0, f0, f1, 0, 0, f2, f3);
    t26 = xr.s2;
    t27 = xr.s3;
    *G<u32>(r0 + 0x24) = t24;
    t28 = *G<u32>(r0 + 4);
    *G<u32>(r0 + 0x78) = r4;
    *G<u32>(r0 + 4) = (t28 | 2) | 2;
    *G<u32>(r0 + 0x70) = 0x38;
    cnd_224044 = (s32)(r4 + 1) < (s32)6;
    r1 = (t28 | 2) | 2;
    r6 = r0 + 4;
    r7 = r0 + 0x18;
    r2 = 0x38;
    r3 = t28 | 2;
    r14 = 0;
    f2 = t26;
    f3 = t27;
    r4 = r4 + 1;
    r0 = t24;
    if (cnd_224044) goto L_223f0c;
    return r0;
}

// 0x2240ac: machine-generated draft
// not decompiled yet: sub_2B6F94, sub_2B8700, sub_2B8798, sub_2C1BE0, sub_2D5454, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D9914, sub_2DA4B4, sub_309A20, sub_317FC8
GFUNC(0x2240ac, u32, sub_2240AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t101{}, t103{}, t104{}, t105{}, t107{}, t108{}, t109{}, t11{}, t110{}, t112{}, t114{}, t116{}, t118{}, t12{}, t120{}, t122{}, t123{}, t124{}, t127{}, t128{}, t129{}, t13{}, t130{}, t132{}, t133{}, t134{}, t135{}, t138{}, t14{}, t143{}, t145{}, t146{}, t148{}, t149{}, t15{}, t151{}, t152{}, t153{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t82{}, t84{}, t85{}, t86{}, t88{}, t89{}, t90{}, t91{}, t93{}, t95{}, t97{}, t99{};
    float t139{}, t140{}, t141{}, t142{};
    bool cnd_22457c{}, cnd_224758{}, cnd_224764{}, cnd_224870{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(r0 + 0x35c);
    *G<u32>(fr + 0) = 1;
    t2 = (u32)sub_2D9914(t1, 0x224484, 0x22448c, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t3 = (u32)sub_2D9480(t2, 1);
    *G<u8>(t2 + 0x44) = 4;
    t4 = (u32)sub_2D95BC(t2, 0x13);
    *G<u32>(r0 + 0x36c) = t2;
    t5 = *G<u32>(r0 + 0x35c);
    *G<u32>(fr + 0) = 1;
    t6 = (u32)sub_2D9914(t5, 0x224490, 0x22448c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t7 = (u32)sub_2B8798(t6, 0x163, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2D8698(t6, 1);
    t10 = (u32)sub_2D9480(t6, 1);
    *G<u8>(t6 + 0x44) = 4;
    t11 = (u32)sub_2D95BC(t6, 0x13);
    *G<u32>(fr + 0) = 1;
    t12 = (u32)sub_2D9914(t5, 0x2244a4, 0x22448c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x370) = t12;
    t13 = *G<u32>(r0 + 0x35c);
    *G<u32>(fr + 0) = 1;
    t14 = (u32)sub_2D9914(t13, 0x2244b0, 0x22448c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t15 = (u32)sub_2B8798(t14, 0x164, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_2D8698(t14, 1);
    t18 = (u32)sub_2D9480(t14, 1);
    *G<u8>(t14 + 0x44) = 4;
    t19 = (u32)sub_2D95BC(t14, 0x13);
    *G<u32>(fr + 0) = 1;
    t20 = (u32)sub_2D9914(t13, 0x2244c0, 0x22448c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x374) = t20;
    t21 = *G<u32>(r0 + 0x35c);
    *G<u32>(fr + 0) = 1;
    t22 = (u32)sub_2D9914(t21, 0x2244cc, 0x22448c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t23 = (u32)sub_2B8798(t22, 0x165, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_2D8698(t22, 1);
    t26 = (u32)sub_2D9480(t22, 1);
    *G<u8>(t22 + 0x44) = 4;
    t27 = (u32)sub_2D95BC(t22, 0x13);
    *G<u32>(fr + 0) = 1;
    t28 = (u32)sub_2D9914(t21, 0x2244dc, 0x22448c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t29 = (u32)sub_2B8798(t28, 0x15d, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t30 = (u32)sub_2D8698(t28, 1);
    t32 = (u32)sub_2D9480(t28, 1);
    *G<u8>(t28 + 0x44) = 4;
    t33 = (u32)sub_2D95BC(t28, 0x13);
    *G<u32>(fr + 0) = 1;
    t34 = (u32)sub_2D9914(t21, 0x2244ec, 0x22448c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 1;
    t35 = (u32)sub_2D9914(t21, 0x2244fc, 0x22448c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x378) = t34;
    *G<u32>(r0 + 0x37c) = t35;
    *G<u32>(r0 + 0x380) = t28;
    t36 = *G<u32>(r0 + 0x35c);
    *G<u32>(fr + 0) = 1;
    t37 = (u32)sub_2D9914(t36, 0x22450c, 0x22448c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t38 = (u32)sub_2B8798(t37, 0x166, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t39 = (u32)sub_2D8698(t37, 1);
    t41 = (u32)sub_2D9480(t37, 1);
    *G<u8>(t37 + 0x44) = 4;
    t42 = (u32)sub_2D95BC(t37, 0x13);
    *G<u32>(fr + 0) = 1;
    t43 = (u32)sub_2D9914(t36, 0x22451c, 0x22448c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t44 = (u32)sub_2B8798(t43, 0x15d, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t45 = (u32)sub_2D8698(t43, 1);
    t47 = (u32)sub_2D9480(t43, 1);
    *G<u8>(t43 + 0x44) = 4;
    t48 = (u32)sub_2D95BC(t43, 0x13);
    *G<u32>(fr + 0) = 1;
    t49 = (u32)sub_2D9914(t36, 0x22452c, 0x22448c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 1;
    t50 = (u32)sub_2D9914(t36, 0x22453c, 0x22448c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x384) = t49;
    *G<u32>(r0 + 0x388) = t50;
    *G<u32>(r0 + 0x38c) = t43;
    t51 = *G<u32>(r0 + 0x360);
    *G<u32>(fr + 0) = 1;
    t52 = (u32)sub_2D9914(t51, 0x22454c, 0x22448c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t53 = (u32)sub_2B8798(t52, 0xba, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t54 = (u32)sub_2D8698(t52, 1);
    t56 = (u32)sub_2D9480(t52, 1);
    *G<u8>(t52 + 0x44) = 3;
    t57 = (u32)sub_2D95BC(t52, 0x13);
    *G<u32>(fr + 0) = 1;
    t58 = (u32)sub_2D9914(t51, 0x22455c, 0x22448c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x390) = t58;
    t59 = *G<u32>(r0 + 0x360);
    *G<u32>(fr + 0) = 1;
    t60 = (u32)sub_2D9914(t59, 0x224568, 0x22448c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t61 = (u32)sub_2B8798(t60, 0x17b, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t62 = (u32)sub_2D8698(t60, 1);
    t64 = (u32)sub_2D9480(t60, 1);
    *G<u8>(t60 + 0x44) = 3;
    t65 = (u32)sub_2D95BC(t60, 0x13);
    r6 = r0;
    r1 = 0x224570;
    r9 = 1;
    r3 = 1;
    r2 = 0x22448c;
    r14 = 0;
    r4 = t60;
    r5 = t59;
    r7 = t36;
    r8 = 0x15d;
    r0 = t59;
    goto L_22457c;
L_22457c:
    *G<u32>(fr + 0) = r9;
    t66 = (u32)sub_2D9914(r0, r1, r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(r6 + 0x394) = t66;
    t67 = *G<u32>(r6 + 0x360);
    *G<u32>(fr + 0) = r9;
    t68 = (u32)sub_2D9914(t67, 0x224948, 0x22494c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t69 = (u32)sub_2B8798(t68, r8 + 0xa, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t70 = (u32)sub_2D8698(t68, 1);
    t72 = (u32)sub_2D9480(t68, 1);
    *G<u8>(t68 + 0x44) = 3;
    t73 = (u32)sub_2D95BC(t68, 0x13);
    *G<u32>(fr + 0) = r9;
    t74 = (u32)sub_2D9914(t67, 0x224950, 0x22494c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r6 + 0x398) = t74;
    t75 = *G<u32>(r6 + 0x360);
    *G<u32>(fr + 0) = r9;
    t76 = (u32)sub_2D9914(t75, 0x224958, 0x22494c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t77 = (u32)sub_2B8798(t76, 0xb1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t78 = (u32)sub_2D8698(t76, 1);
    t80 = (u32)sub_2D9480(t76, 1);
    *G<u8>(t76 + 0x44) = 4;
    t81 = (u32)sub_2D95BC(t76, 0x13);
    *G<u32>(fr + 0) = r9;
    t82 = (u32)sub_2D9914(t75, 0x224964, 0x22494c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r6 + 0x39c) = t82;
    t84 = *G<u32>(*G<u32>(0x4ec440) + 0x138);
    if (t84 != 0) { t85 = *G<u32>(t84); }
    cnd_22457c = ((t84 == 0) ? 0 : ((t84 != 0) ? t85 : r7)) <= 0;
    r0 = t84;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t75;
    r4 = 0;
    r11 = 0x4ec440;
    r10 = 0x530640;
    r8 = 0;
    r7 = ((t84 == 0) ? 0 : ((t84 != 0) ? t85 : r7));
    if (!(cnd_22457c)) {
    L_224694:
        t86 = *G<u32>(r11);
        t88 = *G<u32>(*G<u32>(t86 + 0x138));
        if (t88 > r4) { *G<u32>(t86 + 0x140) = r4; }
        if (t88 > r4) { *G<u8>(t86 + 0x148) = r9; }
        t89 = (u32)sub_309A20(t86 + 0x134, ((t88 <= r4) ? 0xffffffff : r4));
        t90 = xr.r1;
        *G<u32>(t86 + 0x144) = t89;
        t91 = *G<u16>(t89 + 0x28);
        r0 = t91;
        r1 = t90;
        r5 = t86 + 0x134;
        r2 = 0;
        r14 = 0;
        if (t91 != 0) {
            t93 = (u32)sub_2C1BE0(0, r4);
            r0 = t93;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t93 != 6) {
                t95 = (u32)sub_2C1BE0(0, r4);
                r0 = t95;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                if (t95 != 7) {
                    t97 = (u32)sub_2C1BE0(0, r4);
                    r0 = t97;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    if (t97 != 2) {
                        t99 = (u32)sub_2C1BE0(0, r4);
                        r0 = t99;
                        r1 = 0;
                        r2 = 0;
                        r14 = 0;
                        if (t99 != 8) {
                            t101 = (u32)sub_2C1BE0(0, r4);
                            r0 = t101;
                            r1 = 0;
                            r2 = 0;
                            r14 = 0;
                            r8 = ((t101 != 9) ? (r8 + 1) : r8);
                        }
                    }
                }
            }
        }
        cnd_224758 = (r4 + 1) < r7;
        r4 = r4 + 1;
        if (cnd_224758) goto L_224694;
    }
    t103 = *G<u32>(*G<u32>(r11) + 0x138);
    if (t103 != 0) { t104 = *G<u32>(t103); }
    cnd_224764 = ((t103 == 0) ? 0 : ((t103 != 0) ? t104 : r7)) <= 0;
    f0 = u2f(r8);
    r0 = t103;
    r4 = 0;
    f16 = (float)r8;
    r7 = ((t103 == 0) ? 0 : ((t103 != 0) ? t104 : r7));
    r8 = 0;
    if (!(cnd_224764)) {
    L_224790:
        t105 = *G<u32>(r11);
        t107 = *G<u32>(*G<u32>(t105 + 0x138));
        if (t107 > r4) { *G<u32>(t105 + 0x140) = r4; }
        if (t107 > r4) { *G<u8>(t105 + 0x148) = r9; }
        t108 = (u32)sub_309A20(t105 + 0x134, ((t107 <= r4) ? 0xffffffff : r4));
        t109 = xr.r1;
        *G<u32>(t105 + 0x144) = t108;
        t110 = *G<u16>(t108 + 0x28);
        r0 = t110;
        r1 = t109;
        r5 = t105 + 0x134;
        r2 = 0;
        r14 = 0;
        if (t110 != 0) {
            t112 = (u32)sub_2C1BE0(0, r4);
            r0 = t112;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r5 = ((t112 != 6) ? r4 : r5);
            if (t112 != 6) {
                t114 = (u32)sub_2C1BE0(0, r4);
                r0 = t114;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                if (t114 != 7) {
                    t116 = (u32)sub_2C1BE0(0, r5);
                    r0 = t116;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    if (t116 != 2) {
                        t118 = (u32)sub_2C1BE0(0, r5);
                        r0 = t118;
                        r1 = 0;
                        r2 = 0;
                        r14 = 0;
                        if (t118 != 8) {
                            t120 = (u32)sub_2C1BE0(0, r5);
                            r0 = t120;
                            r1 = 0;
                            r2 = 0;
                            r14 = 0;
                            if (t120 != 9) {
                                t122 = (u32)sub_2DA4B4(0, r4);
                                r0 = t122;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                r8 = ((t122 != 0) ? (r8 + 1) : r8);
                            }
                        }
                    }
                }
            }
        }
        cnd_224870 = (r4 + 1) < r7;
        r4 = r4 + 1;
        if (cnd_224870) goto L_224790;
    }
    t123 = *G<u32>(r6 + 0x394);
    t124 = *G<u32>(t123 + 0x14);
    t127 = vcallx(t124, 4, *G<u32>(*G<u32>(t124) + 0x10), r2, r3, u2f(r8), 0.0f, *G<u32>(fr + 0));
    *G<float>(fr + 0) = u2f(ftou((float)r8));
    t128 = (u32)sub_2B8700(fr + 0x18, 8, 7, 0x224974, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t129 = (u32)sub_2B6F94(t123, fr + 0x18, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t130 = (u32)sub_2D8698(t123, 1);
    t132 = (u32)sub_2D9480(t123, 1);
    *G<u8>(t123 + 0x44) = 4;
    t133 = (u32)sub_2D95BC(t123, 0x13);
    t134 = *G<u32>(r6 + 0x398);
    t135 = *G<u32>(t134 + 0x14);
    t138 = vcallx(t135, 4, *G<u32>(*G<u32>(t135) + 0x10), 0, 0, ((float)r8 / f16) * 100.0f, 100.0f, *G<u32>(fr + 0));
    t142 = xr.s3;
    t141 = xr.s2;
    t140 = xr.s1;
    t139 = xr.s0;
    *G<float>(fr + 8) = u2f(ftou((((float)r8 / f16) * 100.0f)));
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    t143 = (u32)sub_317FC8(t134 + 0x18, 0, 0, fr + 0xc, t139, t140, 0, 0, t141, t142);
    r4 = t134;
    r0 = t143;
    f17 = (float)r8;
    r1 = 0;
    f18 = u2f(ftou((float)r8));
    r2 = 0x1a0;
    r3 = fr + 8;
    r14 = 0;
    f16 = u2f(ftou((((float)r8 / f16) * 100.0f)));
    r6 = 0x1a0;
    r5 = fr + 8;
    goto L_224980;
L_224980:
    t145 = (u32)sub_2D5454(r4 + 0x18, *G<u32>(r4 + 0x14), r2, r3, f0, f1, 0, 0, f2, f3);
    t146 = *G<u8>(r4 + 0x11c);
    r1 = 0;
    r0 = t146;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t146 != 0) {
        t148 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = 0;
        r0 = t148;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t149 = (u32)sub_2D8698(r4, 1);
    t151 = (u32)sub_2D9480(r4, 1);
    t152 = (u32)sub_2D9480(r4, 1);
    *G<u8>(r4 + 0x44) = 4;
    t153 = (u32)sub_2D95BC(r4, 0x13);
    return t153;
}

// 0x2249f0: machine-generated draft
// not decompiled yet: sub_2D9F20
GFUNC(0x2249f0, u32, sub_2249F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_2D9F20(r0 + 0x228, *G<u32>((r0 + (*G<u32>(r0 + 0x3dc) << 2)) + 0x3a0), 1, 0, f0, f1, 0, 0, f2, f3);
}

// 0x224a08: machine-generated draft
// not decompiled yet: sub_2B731C, sub_2B7574, sub_2E88E0, sub_2E9750, sub_2E9824, sub_317A5C
GFUNC(0x224a08, u32, sub_224A08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t12{}, t16{}, t19{}, t2{}, t23{}, t26{}, t3{}, t30{}, t33{}, t37{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t10{}, t15{}, t29{};
    const Frame fr(160);   // 160 bytes of locals
    *G<u32>(fr + 0x68) = ((r6 & 0xffffff00) & 0xffff00ff) | 0x100;
    *G<u32>(fr + 0x58) = 0xb16d0800;
    *G<u32>(fr + 0x5c) = 0x224c94;
    *G<u32>(fr + 0x60) = 0x4000;
    *G<u32>(fr + 0x64) = 0x6000000 | (((r1 & 0xff0000) & 0xff00ffff) & 0xffffff);
    *G<u32>(fr + 0x54) = ((r12 & 0xffffff00) & 0xffff00ff) | 0x100;
    *G<u32>(fr + 0x44) = 0xb16d0800;
    *G<u32>(fr + 0x50) = 0x6000000 | ((((r5 & 0xff0000) & 0xff00ffff) | 0x10000) & 0xffffff);
    *G<u32>(fr + 0x48) = 0x224ca8;
    *G<u32>(fr + 0x4c) = 0x5800;
    *G<u32>(fr + 0x30) = 0xb16d0800;
    *G<u32>(fr + 0x40) = ((r3 >> 0x10) << 0x10) | 0x100;
    *G<u32>(fr + 0x34) = 0x224cb8;
    *G<u32>(fr + 0x38) = 0x4000;
    *G<u32>(fr + 0x3c) = ((((r2 & 0xff0000) & 0xff00ffff) | 0x10000) & 0xffffff) | 0x6000000;
    t1 = (u32)sub_2E88E0(r0, fr + 0x58, 0, ((r3 >> 0x10) << 0x10) | 0x100);
    *G<u32>(r0 + 0x35c) = t1;
    t2 = (u32)sub_2B7574(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2E88E0(r0, fr + 0x44, 0, 0);
    *G<u32>(r0 + 0x360) = t3;
    t4 = (u32)sub_2B731C(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2E88E0(r0, fr + 0x30, 0, 0);
    *G<u32>(r0 + 0x364) = t5;
    t6 = *G<u32>(t5 + 8);
    r4 = r0;
    r7 = fr + 0x34;
    r6 = fr + 0x44;
    r8 = 6;
    r11 = 0;
    r9 = 0x10000;
    r10 = fr + 0x5c;
    r1 = t6;
    r5 = fr + 0x30;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r0 = t5;
    if (t6 != 0) {
        t7 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t7 & 0xfffffffe;
        r2 = t7 & 0xfffffffe;
    }
    t8 = *G<u32>(r0 + 0xc);
    r0 = t8;
    if (t8 != 0) {
        t9 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t9 & 0xfffffffe;
        r1 = t9 & 0xfffffffe;
    }
    t10 = *G<float>(r4 + 0x35c);
    *G<u32>(fr + 0) = 0x4c7618;
    *G<float>(fr + 8) = t10;
    *G<u32>(fr + 0xc) = 0;
    t12 = (u32)sub_2E9824(*G<u32>(f2u(t10) + 4), 0x224cd4, 0, 0, f0, f1, 0, 0, f2, f3);
    t15 = xr.s3;
    *G<u32>(fr + 0xc) = t12;
    t16 = (u32)sub_2E9750(fr + 0x20, fr + 0);
    *G<float>(fr + 0x28) = -0.30000001192092896f;
    *G<u32>(fr + 0) = 0x4c7618;
    *G<float>(fr + 8) = t10;
    *G<u32>(fr + 0xc) = 0;
    t19 = (u32)sub_2E9824(*G<u32>(f2u(t10) + 4), 0x224cd4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t15);
    *G<u32>(fr + 0xc) = t19;
    t23 = (u32)sub_317A5C(fr + 0, fr + 0x20);
    *G<u32>(fr + 0) = 0x4c7618;
    *G<float>(fr + 8) = t10;
    *G<u32>(fr + 0xc) = 0;
    t26 = (u32)sub_2E9824(*G<u32>(f2u(t10) + 4), 0x224ce4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t29 = xr.s3;
    *G<u32>(fr + 0xc) = t26;
    t30 = (u32)sub_2E9750(fr + 0x20, fr + 0);
    *G<float>(fr + 0x28) = 0.10000000149011612f;
    *G<u32>(fr + 0) = 0x4c7618;
    *G<float>(fr + 8) = t10;
    *G<u32>(fr + 0xc) = 0;
    t33 = (u32)sub_2E9824(*G<u32>(f2u(t10) + 4), 0x224ce4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t29);
    *G<u32>(fr + 0xc) = t33;
    t37 = (u32)sub_317A5C(fr + 0, fr + 0x20);
    return t37;
}

// 0x224cec: machine-generated draft
// not decompiled yet: sub_132A44, sub_2B6E10, sub_2B6F94, sub_2B704C, sub_2B8700, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D9F20
GFUNC(0x224cec, u32, sub_224CEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t11{}, t12{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t3{}, t5{}, t6{}, t9{};
    float t4{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_132A44(*G<u32>(0x540d80), 0x38, 0, 0, 1.0f, f1, 0, 0, f2, f3);
    t3 = xr.r1;
    t4 = xr.s1;
    t5 = *G<u32>(r0 + 0x3d8);
    *G<u32>(r0 + 0x3d8) = ((t5 == 7) ? 0 : ((t5 != 7) ? (t5 + 1) : t3));
    t6 = (u32)sub_2B6E10(r0, 0, 0, 0, 0.0f, t4);
    t9 = (u32)sub_2D9F20(r0 + 0x228, *G<u32>((r0 + (*G<u32>(r0 + 0x3dc) << 2)) + 0x3a0), 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = (u32)sub_2B704C(r0, 0, 0, 0, 0.0f, 0.0f);
    t12 = *G<u32>(r0 + 0x39c);
    t16 = vcall(*G<u32>(t12 + 0x14), 4);
    *G<u32>(fr + 0) = 0;
    t17 = (u32)sub_2B8700(fr + 8, 8, 7, 0x224dcc, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t18 = (u32)sub_2B6F94(t12, fr + 8, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = (u32)sub_2D8698(t12, 1);
    t21 = (u32)sub_2D9480(t12, 1);
    *G<u8>(t12 + 0x44) = 4;
    t22 = (u32)sub_2D95BC(t12, 0x13);
    return t22;
}
