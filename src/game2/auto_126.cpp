// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x47a508: machine-generated draft
// not decompiled yet: sub_31EAE8
GFUNC(0x47a508, u32, sub_47A508, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_31EAE8(*G<u32>(r0 + 0x10), 0, 0, r3);
}

// 0x47a510: machine-generated draft
GFUNC(0x47a510, u32, sub_47A510, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return fcallx(*G<u32>(r0 + 8), r1, r2, r3, r3, f0, f1, 0, 0, f2, f3);
}

// 0x47a530: machine-generated draft
GFUNC(0x47a530, u32, sub_47A530, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t23{}, t24{}, t25{}, t26{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_47a5e4{};
    t1 = *G<u32>(r0);
    t4 = vcallx(t1, 2, 0xc, 4, *G<u32>(*G<u32>(t1) + 8), f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r7 = r1;
    r5 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t4;
    r1 = 0;
    r0 = t4;
    if (t4 != 0) {
        *G<u32>(r6) = 0x4cfe84;
        *G<u32>(r6 + 4) = r5;
        *G<u32>(r6 + 8) = r7;
        r0 = 0x4cfe84;
    }
    t5 = *G<u32>(r4 + 8);
    t6 = *G<u32>(r4 + 0xc);
    t7 = *G<u32>(r4 + 0x10);
    r2 = t6 - t5;
    r0 = t7 & 0x3fffffff;
    r1 = t7;
    if ((s32)(t7 & 0x3fffffff) <= (s32)(u32)((s32)(t6 - t5) >> 2)) {
        t8 = (s32)(r1 & 0x3fffffff) >= (s32)((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r5));
        r5 = ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r5));
        r0 = r1 & 0x3fffffff;
        if (t8 == 0) {
            t9 = *G<u32>(r4 + 4);
            r0 = t9;
            if (t9 == 0) goto L_47a660;
            r0 = r1 & 0xc0000000;
            if ((r1 & 0xc0000000) != 0x40000000) goto L_47a660;
            t13 = vcall(*G<u32>(r4 + 4), 2, r5 << 2, 0x20);
            t14 = *G<u32>(r4 + 8);
            t15 = *G<u32>(r4 + 0xc);
            r0 = t14;
            r1 = t13;
            r2 = t15;
            r3 = 0;
            r14 = 0;
            r7 = t13;
            r8 = 0;
            if (t14 != t15) {
            L_47a5e4:
                if (r1 != 0) { t16 = *G<u32>(r0); }
                if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t16 : r12); }
                cnd_47a5e4 = (r0 + 4) != r2;
                r12 = ((r1 != 0) ? t16 : r12);
                r0 = r0 + 4;
                r1 = r1 + 4;
                if (cnd_47a5e4) goto L_47a5e4;
                t17 = *G<u32>(r4 + 0xc);
                t18 = *G<u32>(r4 + 8);
                r0 = t17 - t18;
                r1 = t18;
                r8 = (u32)((s32)(t17 - t18) >> 2);
            }
            t19 = *G<u32>(r4 + 8);
            r1 = t19;
            if (t19 != 0) {
                t20 = *G<u32>(r4 + 4);
                t23 = vcall(t20, 3, r1, *G<u32>(*G<u32>(t20) + 0xc), r3);
                r0 = t23;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r4 + 0xc) = r7 + (r8 << 2);
            *G<u32>(r4 + 8) = r7;
            t24 = *G<u32>(r4 + 0x10);
            *G<u32>(r4 + 0x10) = (t24 & 0xc0000000) | r5;
            r0 = (t24 & 0xc0000000) | r5;
        }
    }
    t25 = *G<u32>(r4 + 0xc);
    if (t25 != 0) { *G<u32>(t25) = r6; }
    t26 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = t26 + 4;
    r0 = t26 + 4;
L_47a660:
    return r6;
}

// 0x47a66c: machine-generated draft
GFUNC(0x47a66c, u32, sub_47A66C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = r0 + 4;
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 8) = r0 + 4;
    return r0;
}

// 0x47a684: machine-generated draft
GFUNC(0x47a684, u32, sub_47A684, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = r0 + 4;
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 8) = r0 + 4;
    return r0;
}

// 0x47a69c: machine-generated draft
// not decompiled yet: sub_31C880, sub_321408
GFUNC(0x47a69c, u32, sub_47A69C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t27{}, t28{}, t29{}, t3{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t30{};
    bool cnd_47a6c0{}, cnd_47a6ec{}, cnd_47a7d8{}, cnd_47a8a0{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0 + 4);
    r5 = r0;
    r10 = 1;
    r3 = t2;
    r2 = t1 - t2;
    r0 = t1;
    if ((s32)r1 < (s32)(u32)((s32)(t1 - t2) >> 6)) {
        t3 = (((s32)(((s32)r1 < (s32)0) ? 0 : r1) < (s32)(u32)((s32)r2 >> 6)) ? ((u32)((s32)r2 >> 6) - (((s32)r1 < (s32)0) ? 0 : r1)) : r0);
        t4 = (((s32)(((s32)r1 < (s32)0) ? 0 : r1) >= (s32)(u32)((s32)r2 >> 6)) ? 0 : (((s32)(((s32)r1 < (s32)0) ? 0 : r1) < (s32)(u32)((s32)r2 >> 6)) ? (t3 & 1) : t3));
        cnd_47a6c0 = (s32)(t4 + (((s32)r1 < (s32)0) ? 0 : r1)) >= (s32)(u32)((s32)r2 >> 6);
        r10 = (((s32)r1 < (s32)0) ? (((s32)r1 < (s32)0) ? 0 : r1) : r10);
        r0 = t4 + (((s32)r1 < (s32)0) ? 0 : r1);
        r12 = (((s32)r1 < (s32)0) ? 0 : r1);
        r1 = (((s32)r1 < (s32)0) ? 0 : r1);
        if (!(cnd_47a6c0)) {
        L_47a6ec:
            cnd_47a6ec = (s32)(r0 + 2) < (s32)(u32)((s32)r2 >> 6);
            r0 = r0 + 2;
            if (cnd_47a6ec) goto L_47a6ec;
        }
        r0 = r3 + (r12 << 6);
    } else {
        t5 = *G<u32>(r5 + 0xc);
        r2 = t5;
        r8 = r1;
        r0 = t5 & 0x3fffffff;
        if ((s32)(t5 & 0x3fffffff) < (s32)r1) {
            t6 = *G<u32>(r5);
            r0 = t6;
            if (t6 != 0) {
                r1 = r2 & 0xc0000000;
                if ((r2 & 0xc0000000) == 0x40000000) goto L_47a778;
            }
            r10 = 0;
            r8 = r2 & 0x3fffffff;
        }
    L_47a734:
        t7 = *G<u32>(r5 + 8);
        t8 = *G<u32>(r5 + 4);
        r0 = t7 - t8;
        r1 = t8;
        r4 = (u32)((s32)(t7 - t8) >> 6);
        if ((s32)(u32)((s32)(t7 - t8) >> 6) >= (s32)r8) goto L_47a8ac;
        r7 = 0x5b1e6c;
        r9 = 0x801;
        f16 = 0.0f;
        f17 = 1.0f;
    L_47a75c:
        t9 = *G<u32>(r5 + 4);
        r0 = t9;
        r6 = t9 + (r4 << 6);
        if ((t9 + (r4 << 6)) == 0) goto L_47a8a0;
        t10 = *G<u32>(r7);
        r0 = t10;
        if ((t10 & 1) != 0) goto L_47a884;
        goto L_47a834;
    L_47a778:
        t13 = vcallx(r0, 2, r8 << 6, 0x20, *G<u32>(*G<u32>(r0) + 8), f0, f1, 0, 0, f2, f3);
        t14 = *G<u32>(r5 + 4);
        t15 = *G<u32>(r5 + 8);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t13;
        r14 = 0;
        r4 = t14;
        r6 = ((t14 != t15) ? t13 : 0);
        r9 = t15;
        r11 = t13;
        if (t14 != t15) {
        L_47a7a8:
            r0 = r6;
            if (r6 != 0) {
                t16 = (u32)sub_31C880(r0, r4);
                t17 = *G<u32>(r4 + 0x30);
                t18 = *G<u32>(r4 + 0x34);
                t19 = *G<u32>(r4 + 0x38);
                *G<u32>(r6 + 0x30) = t17;
                *G<u32>(r6 + 0x34) = t18;
                *G<u32>(r6 + 0x38) = t19;
                t20 = *G<u32>(r4 + 0x3c);
                *G<u32>(r6 + 0x3c) = t20;
                r7 = r6;
                r1 = t20;
                r2 = t18;
                r14 = 0;
                r0 = r6 + 0x30;
                r3 = t19;
            }
            cnd_47a7d8 = (r4 + 0x40) != r9;
            r4 = r4 + 0x40;
            r6 = r6 + 0x40;
            if (cnd_47a7d8) goto L_47a7a8;
            t21 = *G<u32>(r5 + 8);
            t22 = *G<u32>(r5 + 4);
            r0 = t21 - t22;
            r1 = t22;
            r6 = (u32)((s32)(t21 - t22) >> 6);
        }
        t23 = *G<u32>(r5 + 4);
        r1 = t23;
        if (t23 != 0) {
            t24 = *G<u32>(r5);
            t27 = vcall(t24, 3, r1, *G<u32>(*G<u32>(t24) + 0xc), r3);
            r0 = t27;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r5 + 8) = r11 + (r6 << 6);
        *G<u32>(r5 + 4) = r11;
        t28 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = (t28 & 0xc0000000) | r8;
        r0 = (t28 & 0xc0000000) | r8;
        r1 = t28 & 0xc0000000;
        goto L_47a734;
    L_47a834:
        t29 = (u32)sub_321408(0x5b1e6c, r1);
        t30 = xr.s0;
        r0 = t29;
        r14 = 0;
        f0 = t30;
        if (t29 != 0) {
            *G<float>(0x60ae8c) = f17;
            *G<float>(0x60ae90) = f16;
            *G<float>(0x60ae94) = f16;
            *G<float>(0x60ae98) = f16;
            *G<float>(0x60ae9c) = f16;
            *G<float>(0x60aea0) = f17;
            *G<float>(0x60aea4) = f16;
            *G<float>(0x60aea8) = f16;
            *G<float>(0x60aeac) = f16;
            *G<float>(0x60aeb0) = f16;
            *G<float>(0x60aeb4) = f17;
            *G<float>(0x60aeb8) = f16;
            r0 = 0x5b1e6c;
            r1 = 0x60aeb0;
        }
    L_47a884:
        t31 = (u32)sub_31C880(r6, 0x60ae8c);
        *G<float>(r6 + 0x30) = f17;
        *G<float>(r6 + 0x34) = f17;
        *G<float>(r6 + 0x38) = f17;
        *G<u32>(r6 + 0x3c) = r9;
        r1 = 0;
        r0 = t31;
        r2 = 0;
        r14 = 0;
    L_47a8a0:
        cnd_47a8a0 = (s32)(r4 + 1) < (s32)r8;
        r4 = r4 + 1;
        if (cnd_47a8a0) goto L_47a75c;
    L_47a8ac:
        r0 = *G<u32>(r5 + 4) + (r8 << 6);
    }
    *G<u32>(r5 + 8) = r0;
    return r10;
}

// 0x47a8d8: machine-generated draft
GFUNC(0x47a8d8, u32, sub_47A8D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t8{};
    bool cnd_47a91c{};
    *G<u32>(r0) = 0x4d022c;
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(r0 + 0x10);
    t3 = ((t2 > t1) ? (((t2 > t1) ? ((t2 - t1) << 0x1b) : r0) >> 0x1f) : ((t2 > t1) ? ((t2 - t1) << 0x1b) : r0));
    t4 = (((s32)(1 + (u32)((s32)(t2 - t1) >> 4)) > (s32)(((t2 <= t1) ? 0 : t3) + 1)) ? (1 + (u32)((s32)(t2 - t1) >> 4)) : (t2 - t1));
    r1 = t1;
    r4 = r0 + 8;
    r2 = t4;
    r3 = 1;
    r12 = 1 + (u32)((s32)(t2 - t1) >> 4);
    r0 = ((t2 <= t1) ? 0 : t3) + 1;
    if ((s32)(1 + (u32)((s32)(t2 - t1) >> 4)) > (s32)(((t2 <= t1) ? 0 : t3) + 1)) {
    L_47a91c:
        cnd_47a91c = (s32)r2 > (s32)(r0 + 2);
        r0 = r0 + 2;
        if (cnd_47a91c) goto L_47a91c;
    }
    *G<u32>(r4 + 8) = r1;
    t5 = *G<u32>(r4);
    r0 = t5;
    if (!((t5 == 0) || (r1 == 0))) {
        t8 = vcallx(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3, f0, f1);
        r2 = 0;
        r0 = t8;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 - 8;
}

// 0x47a954: machine-generated draft
// not decompiled yet: sub_26331C, sub_26356C, sub_2635F0, sub_26362C, sub_26E6B4, sub_2F3740, sub_314FE8, sub_31C880, sub_48C190, sub_48E104, sub_48E69C
GFUNC(0x47a954, u32, sub_47A954, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t101{}, t105{}, t107{}, t108{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t55{}, t57{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t78{}, t79{}, t8{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t100{}, t109{}, t110{}, t5{}, t52{}, t53{}, t54{}, t6{};
    bool cnd_47aa38{}, cnd_47acc8{}, cnd_47ae84{}, cnd_47ae90{};
    const Frame fr(536, 32);   // 504 bytes of locals, 8 stack arguments
    *G<u32>(fr + 504) = a4;
    *G<u32>(fr + 508) = a5;
    *G<u32>(fr + 512) = a6;
    *G<u32>(fr + 516) = a7;
    *G<u32>(fr + 520) = a8;
    *G<u32>(fr + 524) = a9;
    *G<u32>(fr + 528) = a10;
    *G<u32>(fr + 532) = a11;
    t1 = *G<u32>(fr + 0x1fc);
    t2 = *G<u32>(fr + 0x200);
    t3 = *G<u32>(fr + 0x204);
    t4 = *G<u32>(fr + 0x208);
    t5 = *G<float>(fr + 0x1f8);
    t6 = *G<float>(fr + 0x20c);
    r7 = fr + 0x204;
    r5 = r0;
    r12 = r2;
    r4 = r1;
    r6 = t4;
    f1 = t5;
    f0 = t6;
    r0 = t1;
    r2 = t2;
    r1 = t3;
    if (t4 == 1) goto L_47aa38;
    if (r1 == 1) goto L_47aa84;
    t7 = *G<u32>(r3 + 0x2c);
    t8 = *G<u32>(r3 + 0x30);
    *G<u32>(fr + 0xc8) = r5;
    *G<u32>(fr + 0xf4) = t8;
    *G<u32>(fr + 0xcc) = r4;
    *G<u32>(fr + 0xd0) = r12;
    *G<float>(fr + 0xd4) = f1;
    *G<u32>(fr + 0xd8) = ((r0 | (r6 & 0xffffff00)) & 0xffff00ff) | ((r2 << 8) & 0xff00);
    *G<float>(fr + 0xdc) = f0;
    t9 = *G<u32>(fr + 0xf4);
    r11 = t7;
    r3 = r3 + 0x2c;
    r1 = t9;
    r0 = ((r0 | (r6 & 0xffffff00)) & 0xffff00ff) | ((r2 << 8) & 0xff00);
    r2 = r2 << 8;
    if (t7 == t9) goto L_47aa7c;
L_47a9d8:
    t10 = *G<u32>(r11);
    r6 = t10;
    r4 = 0x54d850;
    r7 = fr + 0xc8;
    if (t10 == 0) goto L_47aad4;
    t13 = vcall(r6, 2, *G<u32>(*G<u32>(r6) + 8), r2, r3);
    t109 = xr.s0;
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t109;
L_47a9fc:
    if (r0 != r4) goto L_47aac8;
    r5 = r6;
    if (r6 != 0) {
        t14 = *G<u32>(r6 + 0x220);
        *G<u8>(t14 + 0x18) = 0;
        r0 = t14;
        r1 = 0;
    }
L_47aa18:
    t15 = *G<u8>(r6 + 0x1f6);
    r0 = t15;
    if (t15 == 0) goto L_47ae90;
    t16 = *G<u32>(r6 + 0x38);
    r1 = t16;
    r0 = 1 & ~t16;
    if ((1 & ~t16) == 0) goto L_47aadc;
    goto L_47ae90;
L_47aa38:
    t17 = *G<u32>(r3 + 0x2c);
    t18 = *G<u32>(r3 + 0x30);
    *G<u32>(fr + 0) = r4;
    *G<u32>(fr + 4) = r12;
    *G<float>(fr + 8) = f1;
    *G<u32>(fr + 0xc) = ((r0 | (r1 & 0xffffff00)) & 0xffff00ff) | ((r2 << 8) & 0xff00);
    *G<float>(fr + 0x10) = f0;
    cnd_47aa38 = r1 == 1;
    r1 = t17;
    r0 = fr + 0x28;
    r2 = t18;
    r3 = r5;
    if (cnd_47aa38) goto L_47aabc;
    t19 = (u32)sub_48E104(r0, r1, r2, r3, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_47aa7c:
    return r0;
L_47aa84:
    t20 = *G<u32>(r3 + 0x2c);
    t21 = *G<u32>(r3 + 0x30);
    *G<u32>(fr + 0) = r4;
    *G<u32>(fr + 4) = r12;
    *G<float>(fr + 8) = f1;
    *G<u32>(fr + 0xc) = ((r0 | (r1 & 0xffffff00)) & 0xffff00ff) | ((r2 << 8) & 0xff00);
    *G<float>(fr + 0x10) = f0;
    r1 = t20;
    r0 = fr + 0x20;
    r2 = t21;
    r3 = r5;
L_47aabc:
    t22 = (u32)sub_48E69C(r0, r1, r2, r3, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t22;
L_47aac8:
    t23 = *G<u32>(r0);
    r0 = t23;
    if (t23 != 0) goto L_47a9fc;
L_47aad4:
    r5 = 0;
    goto L_47aa18;
L_47aadc:
    if (r5 != 0) {
        t24 = *G<u8>(r5 + 0x230);
        r0 = t24;
        if (t24 == 0) {
            t25 = *G<u32>(r5 + 0x220);
            t26 = *G<u32>(fr + 0xc8);
            t27 = *G<u32>(fr + 0xcc);
            t29 = (u32)sub_26362C(t26, t25, t27, *G<u32>(fr + 0xd4), f0);
            r4 = fr + 0xc8;
            r1 = 0;
            r0 = t29;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t32 = *G<u32>(*G<u32>(*G<u32>(r5 + 0x220) + 8) + 0x28);
        t33 = *G<u32>(fr + 0xd4);
        t34 = (((1 & ~t32) != 0) ? 0 : (((1 & ~t32) == 0) ? 1 : (1 & ~t32)));
        r0 = t34;
        r1 = t33;
        r4 = t33 + 0x148;
        if (t34 != 0) {
            t35 = (u32)sub_26E6B4(fr + 0x180, r6 + 0x8c);
            t36 = (u32)sub_314FE8(r6 + 0x1bc, r4, fr + 0x180);
            r8 = fr + 0x180;
            r1 = 0;
            r0 = t36;
            r2 = 0;
            r14 = 0;
        } else {
            t37 = *G<u32>(r6 + 0xf8);
            r0 = (t37 & 0x200) >> 9;
            if (((t37 & 0x200) >> 9) != 0) {
                t38 = (u32)sub_31C880(r6 + 0x1bc, r4);
                r1 = 0;
                r0 = t38;
                r2 = 0;
                r14 = 0;
            } else {
                t39 = (u32)sub_2F3740(fr + 0xf8, r6 + 0x8c);
                t40 = (u32)sub_2635F0(fr + 0, fr + 0xf8);
                t41 = (u32)sub_314FE8(fr + 0x30, fr + 0xf8, fr + 0);
                t42 = (u32)sub_314FE8(r6 + 0x1bc, r4, fr + 0x30);
                r8 = fr + 0x30;
                r1 = 0;
                r0 = t42;
                r2 = 0;
                r14 = 0;
                r9 = fr + 0;
            }
        }
        t43 = *G<u8>(r6 + 0x1f4);
        t44 = *G<u32>(r5 + 0x170);
        t45 = *G<u32>(r5 + 0x174);
        t46 = *G<u8>(r7 + 0x10);
        r1 = r5 + 0x170;
        r2 = t43;
        r4 = t44;
        r6 = t45;
        r0 = t46 | t43;
        if (t44 == t45) {
            t47 = *G<u32>(r5 + 8);
            t48 = *G<u32>(t47 + 0xb8);
            t49 = *G<u32>(t47 + 0xb4);
            t50 = ((t48 == 0) ? 0 : ((t48 != 0) ? (t48 + (t47 + 0xb8)) : r4)) + (t49 << 2);
            r1 = t49;
            r2 = t47 + 0xb8;
            r3 = t48;
            r4 = ((t48 == 0) ? 0 : ((t48 != 0) ? (t48 + (t47 + 0xb8)) : r4));
            r6 = t50;
        }
        t51 = *G<u32>(fr + 0x1b8);
        t52 = *G<float>(fr + 0xd0);
        t53 = *G<float>(fr + 0xd4);
        t54 = *G<float>(r5 + 8);
        *G<u32>(fr + 0x1b8) = r0 | (t51 & 0xffffff00);
        *G<u32>(fr + 0xe0) = r5;
        *G<float>(fr + 0xe4) = t54;
        *G<float>(fr + 0xe8) = t52;
        *G<float>(fr + 0xec) = t53;
        *G<u32>(fr + 0xf0) = r0 | (t51 & 0xffffff00);
        r1 = fr + 0xe4;
        f1 = t52;
        f2 = t53;
        f0 = t54;
        r0 = r0 | (t51 & 0xffffff00);
        if (r4 == r6) goto L_47ae90;
        r9 = fr + 0xe0;
        r8 = fr + 0x128;
        r10 = 0;
    L_47ac44:
        t55 = *G<u32>(r4);
        t57 = (u32)sub_26356C(*G<u32>(fr + 0xe0), ((t55 == 0) ? r10 : ((t55 != 0) ? (t55 + r4) : r1)));
        r0 = t57;
        r7 = r9;
        r5 = ((t55 == 0) ? r10 : ((t55 != 0) ? (t55 + r4) : r1));
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r1 = ((t55 == 0) ? r10 : ((t55 != 0) ? (t55 + r4) : r1));
        if (t57 != 0) {
            t59 = (u32)sub_48C190(r7, r5, *G<u32>(fr + 0xec), 0, f0);
            t60 = *G<u32>(fr + 0xe0);
            t61 = *G<u32>(r5 + 0x1c);
            t62 = *G<u32>(fr + 0xe8);
            t63 = *G<u32>(t60 + 0x164);
            t64 = *G<u8>(fr + 0xf0);
            t67 = *G<u32>(*G<u32>(*G<u32>(t63 + (t61 << 2)) + 0x2c) + 0x20);
            *G<u32>(fr + 0x134) = t60;
            *G<u32>(fr + 0x128) = 0;
            *G<u32>(fr + 0x12c) = 0;
            *G<u32>(fr + 0x130) = r5;
            t68 = (u32)sub_26331C(t62, r8, t67 & 0xff, t64, 0.0f);
            r2 = 0;
            r1 = 0;
            r0 = t68;
            r3 = 0;
            r14 = 0;
            r7 = t62;
        }
        cnd_47acc8 = (r4 + 4) != r6;
        r4 = r4 + 4;
        if (cnd_47acc8) goto L_47ac44;
    } else {
        t69 = *G<u32>(r6 + 0xf8);
        t70 = *G<u32>(fr + 0xd4);
        r0 = (t69 & 0x200) >> 9;
        r1 = t70;
        r4 = t70 + 0x148;
        if (((t69 & 0x200) >> 9) != 0) {
            t71 = (u32)sub_31C880(r6 + 0x1bc, r4);
            r1 = 0;
            r0 = t71;
            r2 = 0;
            r14 = 0;
        } else {
            t72 = (u32)sub_2F3740(fr + 0x60, r6 + 0x8c);
            t73 = (u32)sub_2635F0(fr + 0x90, fr + 0x60);
            t74 = (u32)sub_314FE8(fr + 0x150, fr + 0x60, fr + 0x90);
            t75 = (u32)sub_314FE8(r6 + 0x1bc, r4, fr + 0x150);
            r5 = fr + 0x150;
            r1 = 0;
            r0 = t75;
            r2 = 0;
            r14 = 0;
            r8 = fr + 0x90;
        }
        r0 = r6;
        if (r6 != 0) {
            t78 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
            t110 = xr.s0;
            if (t78 == 0x54d7a8) { t79 = *G<u8>(r7 + 0x11); }
            r1 = ((t78 == 0x54d7a8) ? t79 : 0x54d7a8);
            r0 = t78;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t110;
            if (t78 == 0x54d7a8) goto L_47ad74;
        }
        r1 = *G<u8>(r7 + 0x10);
    L_47ad74:
        t81 = *G<u8>(r6 + 0x1f4);
        t82 = *G<u32>(r6 + 0x170);
        t83 = *G<u32>(r6 + 0x174);
        r0 = t81 | r1;
        r2 = t81;
        r4 = t82;
        r7 = t83;
        if (t82 == t83) {
            t84 = *G<u32>(r6 + 8);
            t85 = *G<u32>(t84 + 0xb8);
            t86 = *G<u32>(t84 + 0xb4);
            t87 = ((t85 == 0) ? 0 : ((t85 != 0) ? (t85 + (t84 + 0xb8)) : r4)) + (t86 << 2);
            r1 = t86;
            r2 = t84 + 0xb8;
            r3 = t85;
            r4 = ((t85 == 0) ? 0 : ((t85 != 0) ? (t85 + (t84 + 0xb8)) : r4));
            r7 = t87;
        }
        t88 = *G<u32>(fr + 0x1b4);
        t89 = *G<u32>(r6 + 8);
        t90 = *G<u32>(fr + 0xd4);
        t91 = *G<u32>(fr + 0xd0);
        *G<u32>(fr + 0x1b4) = r0 | (t88 & 0xffffff00);
        if (r4 != r7) { *G<u32>(fr + 0x144) = ((r4 != r7) ? ((r0 | (t88 & 0xffffff00)) & 0xff) : (r0 | (t88 & 0xffffff00))); }
        r1 = t88 & 0xffffff00;
        r8 = t89;
        r9 = t90;
        r0 = ((r4 != r7) ? ((r0 | (t88 & 0xffffff00)) & 0xff) : (r0 | (t88 & 0xffffff00)));
        r10 = t91;
        if (r4 != r7) {
        L_47add8:
            t92 = *G<u32>(r4);
            t93 = (u32)sub_26356C(r6, ((t92 == 0) ? 0 : ((t92 != 0) ? (t92 + r4) : r1)));
            r0 = t93;
            r5 = ((t92 == 0) ? 0 : ((t92 != 0) ? (t92 + r4) : r1));
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r1 = ((t92 == 0) ? 0 : ((t92 != 0) ? (t92 + r4) : r1));
            if (t93 != 0) {
                t94 = *G<u32>(r8 + 0xc8);
                t95 = *G<u32>(r5 + 0x18);
                t96 = ((t94 == 0) ? 0 : ((t94 != 0) ? ((r8 + 0xc8) + t94) : (r8 + 0xc8)));
                t97 = *G<u32>(t96 + (t95 << 2));
                t98 = *G<u32>(((t97 != 0) ? (t97 + (t96 + (t95 << 2))) : t97) + 0x1c);
                t99 = ((t98 != 0) ? ((((t97 != 0) ? (t97 + (t96 + (t95 << 2))) : t97) + 0x1c) + t98) : (((t97 != 0) ? (t97 + (t96 + (t95 << 2))) : t97) + 0x1c));
                t100 = subf_263270(((t98 == 0) ? 0 : t99) + 4, r6 + 0x8c, r9);
                t101 = *G<u32>(r5 + 0x1c);
                t105 = *G<u32>(*G<u32>(*G<u32>(*G<u32>(r6 + 0x164) + (t101 << 2)) + 0x2c) + 0x20);
                *G<u32>(fr + 0x128) = 0;
                *G<u32>(fr + 0x12c) = 0;
                *G<u32>(fr + 0x130) = r5;
                *G<u32>(fr + 0x134) = r6;
                t107 = (u32)sub_26331C(r10, fr + 0x128, t105 & 0xff, *G<u32>(fr + 0x144), t100);
                r0 = t107;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r3 = 0;
            }
            cnd_47ae84 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_47ae84) goto L_47add8;
        }
    }
L_47ae90:
    t108 = *G<u32>(fr + 0xf4);
    cnd_47ae90 = (r11 + 4) != t108;
    r0 = t108;
    r11 = r11 + 4;
    if (cnd_47ae90) goto L_47a9d8;
    return r0;
}

// 0x47aeb0: machine-generated draft
EXTRA_RESULTS(0x47aeb0, 2)
GFUNC(0x47aeb0, u32, sub_47AEB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r1 + 8);
    t2 = *G<u32>(r1 + 0xc);
    r3 = t1;
    r1 = t2;
    r0 = 0;
    r12 = 0;
    if (!((t1 == 0) || (t2 == 0))) {
        t3 = *G<u32>(r3 + 0x1c);
        t4 = *G<u32>(r1 + 0x164);
        t5 = *G<u8>(r3 + 0x25);
        t6 = *G<u32>(t4 + (t3 << 2));
        t7 = *G<u32>(t6 + 8);
        t8 = *G<u32>(t6 + 0x1c);
        t9 = *G<u32>(t6 + 0x2c);
        t10 = *G<u32>(t7 + 0x2d4);
        t11 = *G<u32>(t9 + 0x20);
        t12 = 0 | (((((t8 >> 2) & 7) | ((t10 & 0xfc3fffff) << 3)) & 0x1fffffff) >> 8);
        r0 = ((((t8 >> 2) & 7) | ((t10 & 0xfc3fffff) << 3)) & 0x1fffffff) << 0x18;
        r1 = t12 | ((t11 << 0x1e) >> 8);
        r5 = (t10 & 0xfc3fffff) << 3;
        r4 = 0;
        r3 = t5 << 0x1c;
        r12 = (t12 | ((t11 << 0x1e) >> 8)) | ((t5 << 0x1c) >> 0xb);
    }
    return (xr.r1 = r12 | (r2 << 0x18), r0);
}

// 0x47af44: machine-generated draft
// not decompiled yet: sub_27E564
EXTRA_RESULTS(0x47af44, 2)
GFUNC(0x47af44, u32, sub_47AF44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{};
    float f4{};
    u32 t1{}, t10{}, t16{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t11{}, t12{}, t13{}, t14{}, t15{};
    t1 = *G<u32>(r1 + 8);
    t2 = *G<u32>(r1 + 0xc);
    r6 = r2;
    r1 = t2;
    r4 = 0;
    f1 = 1.0f;
    r5 = 0;
    r2 = t1;
    if (!((t1 == 0) || (t2 == 0))) {
        t3 = *G<u32>(r2 + 0x1c);
        t5 = *G<u32>(*G<u32>(r1 + 0x164) + (t3 << 2));
        t6 = *G<u32>(t5 + 8);
        t7 = *G<u32>(t5 + 0x2c);
        t8 = *G<u32>(t6 + 0x2d4);
        t9 = *G<u8>(r2 + 0x25);
        t10 = *G<u32>(t7 + 0x20);
        r0 = t9;
        r1 = (t8 << 0xb) >> 0xb;
        r3 = t10 << 0x1e;
        r12 = 0 | (t9 >> 0xb);
        r2 = 0;
        r4 = ((t8 << 0xb) >> 0xb) | (t9 << 0x15);
        r5 = (0 | (t9 >> 0xb)) | ((t10 << 0x1e) >> 8);
        if (t9 != 0) {
            r1 = 0x540ba0;
            if (r0 > 0xc8) {
                t11 = *G<float>(r1 + 8);
                f2 = (float)(0xff - r0);
                f0 = f1 - t11 * (float)(0xff - r0);
                f3 = t11;
                r0 = 0xff - r0;
            } else {
                if (r0 > 0x64) {
                    t12 = *G<float>(r1 + 4);
                    t13 = *G<float>(r1 + 0xc);
                    t14 = fselect(((f0 + t12 * (float)(s32)(r0 - 0x64)) > t13), t13, (f0 + t12 * (float)(s32)(r0 - 0x64)));
                    f2 = t13;
                    f3 = t12;
                    f4 = (float)(s32)(r0 - 0x64);
                    f0 = t14;
                    r0 = r0 - 0x64;
                } else {
                    t15 = *G<float>(r1);
                    f2 = (float)r0;
                    f3 = t15;
                    f0 = f0 - t15 * (float)r0;
                }
            }
        }
    }
    t16 = (u32)sub_27E564(f2u(((f1 - f0) * 16777215.0f)), r1, 0, 0, (f1 - f0) * 16777215.0f, f1, 0, 0, 16777215.0f, f3);
    return (xr.r1 = (((t16 & 0xffffff) >> 3) | r5) | (r6 << 0x18), r4 | ((t16 & 0xffffff) << 0x1d));
}

// 0x47b060: machine-generated draft
GFUNC(0x47b060, u32, sub_47B060, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0) = 0.0f;
    *G<float>(r0 + 4) = 0.0f;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    return r0;
}

// 0x47b080: machine-generated draft
GFUNC(0x47b080, u32, sub_47B080, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{}, f2{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    float t4{};
    t1 = *G<u8>(r0 + 8);
    f1 = u2f(ftou(f0));
    r2 = r0;
    r3 = t1;
    r1 = ftou(f0);
    r0 = r0 + 8;
    if (t1 <= ftou(f0)) {
        t2 = *G<u16>(r2);
        t3 = *G<u8>((r2 + (t2 << 1)) + 6);
        r3 = t2;
        r0 = (r2 + (t2 << 1)) + 6;
        r12 = t3;
        if (r1 < t3) {
            t4 = *G<float>(r2 + 4);
            t5 = *G<u8>((r2 + (ftou((t4 * ((float)(s32)(r3 - 1) * f0))) << 1)) + 8);
            r0 = (r2 + (ftou((t4 * ((float)(s32)(r3 - 1) * f0))) << 1)) + 8;
            f1 = (float)(s32)(r3 - 1);
            f2 = t4;
            f0 = u2f(ftou((t4 * ((float)(s32)(r3 - 1) * f0))));
            r2 = t5;
            if (r1 < t5) {
            L_47b0dc:
                t6 = *G<u8>(r0 - 2);
                r2 = t6;
                r0 = r0 - 2;
                if (t6 > r1) goto L_47b0dc;
            } else {
            L_47b0ec:
                t7 = *G<u8>(r0 + 2);
                r2 = t7;
                r0 = r0 + 2;
                if (r1 >= t7) goto L_47b0ec;
                r0 = r0 - 2;
            }
        }
    }
    t8 = (u32)(s32)*G<s8>(r0 + 1);
    return t8;
}

// 0x47b104: machine-generated draft
GFUNC(0x47b104, u32, sub_47B104, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{}, f2{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    float t4{};
    t1 = *G<u16>(r0 + 8);
    f1 = u2f(ftou(f0));
    r2 = r0;
    r3 = t1;
    r1 = ftou(f0);
    r0 = r0 + 8;
    if (t1 <= ftou(f0)) {
        t2 = *G<u16>(r2);
        t3 = *G<u16>((r2 + (t2 << 2)) + 4);
        r3 = t2;
        r0 = (r2 + (t2 << 2)) + 4;
        r12 = t3;
        if (r1 < t3) {
            t4 = *G<float>(r2 + 4);
            t5 = *G<u16>((r2 + (ftou((t4 * ((float)(s32)(r3 - 1) * f0))) << 2)) + 8);
            r0 = (r2 + (ftou((t4 * ((float)(s32)(r3 - 1) * f0))) << 2)) + 8;
            f1 = (float)(s32)(r3 - 1);
            f2 = t4;
            f0 = u2f(ftou((t4 * ((float)(s32)(r3 - 1) * f0))));
            r2 = t5;
            if (r1 < t5) {
            L_47b160:
                t6 = *G<u16>(r0 - 4);
                r2 = t6;
                r0 = r0 - 4;
                if (t6 > r1) goto L_47b160;
            } else {
            L_47b170:
                t7 = *G<u16>(r0 + 4);
                r2 = t7;
                r0 = r0 + 4;
                if (r1 >= t7) goto L_47b170;
                r0 = r0 - 4;
            }
        }
    }
    t8 = (u32)(s32)*G<s16>(r0 + 2);
    return t8;
}

// 0x47b188: machine-generated draft
GFUNC(0x47b188, u32, sub_47B188, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{};
    u32 t2{};
    float t1{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<float>(r0 + 8);
    r1 = r0;
    f1 = t1;
    r0 = r0 + 8;
    if (!(t1 > f0)) {
        t2 = *G<u16>(r1);
        t3 = *G<float>(r1 + (t2 << 3));
        r2 = t2;
        f1 = f0;
        r0 = r1 + (t2 << 3);
        f2 = t3;
        if (!(t3 <= f0)) {
            t4 = *G<float>(r1 + 4);
            t5 = *G<float>((r1 + (ftou((t4 * ((float)(s32)(r2 - 1) * f0))) << 3)) + 8);
            r0 = (r1 + (ftou((t4 * ((float)(s32)(r2 - 1) * f0))) << 3)) + 8;
            f1 = t5;
            f2 = t4;
            f3 = (float)(s32)(r2 - 1);
            if (t5 > f0) {
            L_47b1f8:
                t6 = *G<float>(r0 - 8);
                r0 = r0 - 8;
                f1 = t6;
                if (t6 > f0) goto L_47b1f8;
            } else {
            L_47b210:
                t7 = *G<float>(r0 + 8);
                r0 = r0 + 8;
                f1 = t7;
                if (t7 <= f0) goto L_47b210;
                r0 = r0 - 8;
            }
        }
    }
    return *G<u32>(r0 + 4);
}

// 0x47b230: machine-generated draft
EXTRA_RESULTS(0x47b230, 4)
GFUNC(0x47b230, u32, sub_47B230, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f3{}, f16{};
    u32 t11{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t1{}, t10{}, t2{}, t6{};
    t1 = *G<float>(r0 + 0x10);
    t2 = subf_31BA34(0, 0, 0, 0, (f0 / t1) + 0.5f);
    t3 = *G<u32>(r0 + 0x14);
    r4 = r0;
    f16 = f0;
    f3 = t1;
    r1 = ftou(t2);
    r2 = (t3 << 0x14) >> 0x14;
    r3 = 0;
    r14 = 0;
    f0 = u2f(ftou(t2));
    r0 = r0 + 0x14;
    if (((t3 << 0x14) >> 0x14) <= ftou(t2)) {
        t4 = *G<u16>(r4);
        t5 = *G<u32>((r4 + (t4 << 2)) + 0x10);
        r2 = t4;
        r0 = (r4 + (t4 << 2)) + 0x10;
        r3 = (t5 << 0x14) >> 0x14;
        if (r1 < ((t5 << 0x14) >> 0x14)) {
            t6 = *G<float>(r4 + 4);
            t7 = *G<u32>((r4 + (ftou((t6 * ((float)(s32)(r2 - 1) * f16))) << 2)) + 0x14);
            r0 = (r4 + (ftou((t6 * ((float)(s32)(r2 - 1) * f16))) << 2)) + 0x14;
            f0 = u2f(ftou((t6 * ((float)(s32)(r2 - 1) * f16))));
            f1 = t6;
            r2 = (t7 << 0x14) >> 0x14;
            if (r1 < ((t7 << 0x14) >> 0x14)) {
            L_47b2c8:
                t8 = *G<u32>(r0 - 4);
                r2 = (t8 << 0x14) >> 0x14;
                r0 = r0 - 4;
                if (((t8 << 0x14) >> 0x14) > r1) goto L_47b2c8;
            } else {
            L_47b2e0:
                t9 = *G<u32>(r0 + 4);
                r2 = (t9 << 0x14) >> 0x14;
                r0 = r0 + 4;
                if (r1 >= ((t9 << 0x14) >> 0x14)) goto L_47b2e0;
                r0 = r0 - 4;
            }
        }
    }
    t10 = *G<float>(r4 + 8);
    t11 = *G<u32>(r0);
    return (xr.s0 = *G<float>(r4 + 0xc) + (float)(t11 >> 0xc) * t10, t11 >> 0xc);
}

// 0x47b320: machine-generated draft
EXTRA_RESULTS(0x47b320, 4)
GFUNC(0x47b320, u32, sub_47B320, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{};
    u32 t2{};
    float t1{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<float>(r0 + 8);
    r1 = r0;
    f1 = t1;
    r0 = r0 + 8;
    if (!(t1 > f0)) {
        t2 = *G<u16>(r1);
        t3 = *G<float>(r1 + (t2 << 3));
        r2 = t2;
        f1 = f0;
        r0 = r1 + (t2 << 3);
        f2 = t3;
        if (!(t3 <= f0)) {
            t4 = *G<float>(r1 + 4);
            t5 = *G<float>((r1 + (ftou((t4 * ((float)(s32)(r2 - 1) * f0))) << 3)) + 8);
            r0 = (r1 + (ftou((t4 * ((float)(s32)(r2 - 1) * f0))) << 3)) + 8;
            f1 = t5;
            f2 = t4;
            f3 = (float)(s32)(r2 - 1);
            if (t5 > f0) {
            L_47b390:
                t6 = *G<float>(r0 - 8);
                r0 = r0 - 8;
                f1 = t6;
                if (t6 > f0) goto L_47b390;
            } else {
            L_47b3a8:
                t7 = *G<float>(r0 + 8);
                r0 = r0 + 8;
                f1 = t7;
                if (t7 <= f0) goto L_47b3a8;
                r0 = r0 - 8;
            }
        }
    }
    return (xr.s0 = *G<float>(r0 + 4), r0);
}

// 0x47b3c8: machine-generated draft
// not decompiled yet: sub_2631C0
EXTRA_RESULTS(0x47b3c8, 4)
GFUNC(0x47b3c8, u32, sub_47B3C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    float t4{};
    t1 = (u32)sub_2631C0(r0, 0, 0, 0, f0);
    t2 = *G<u8>(t1 + 2);
    t3 = *G<u8>(t1 + 1);
    t4 = *G<float>(r0 + 0xc);
    return (xr.s0 = t4 + (float)(t3 + ((t2 & 0xf) << 8)) * *G<float>(r0 + 8), t3 + ((t2 & 0xf) << 8));
}

// 0x47b3fc: machine-generated draft
// not decompiled yet: sub_2630FC
EXTRA_RESULTS(0x47b3fc, 4)
GFUNC(0x47b3fc, u32, sub_47B3FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    float t3{};
    t1 = (u32)sub_2630FC(r0, 0, 0, 0, f0);
    t2 = *G<u16>(t1 + 2);
    t3 = *G<float>(r0 + 8);
    return (xr.s0 = *G<float>(r0 + 0xc) + (float)t2 * t3, t2);
}

// 0x47b424: machine-generated draft
EXTRA_RESULTS(0x47b424, 4)
GFUNC(0x47b424, u32, sub_47B424, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{};
    u32 t2{}, t5{};
    float t1{}, t3{}, t4{}, t6{}, t7{}, t8{};
    t1 = *G<float>(r0 + 8);
    f1 = t1;
    r1 = r0 + 8;
    if (!(t1 > f0)) {
        t2 = *G<u16>(r0);
        t3 = *G<float>((r0 + ((t2 + (t2 << 1)) << 2)) - 4);
        r2 = t2;
        f1 = f0;
        r1 = (r0 + ((t2 + (t2 << 1)) << 2)) - 4;
        f2 = t3;
        if (!(t3 <= f0)) {
            t4 = *G<float>(r0 + 4);
            t5 = ftou((t4 * ((float)(s32)(r2 - 1) * f0))) + (ftou((t4 * ((float)(s32)(r2 - 1) * f0))) << 1);
            t6 = *G<float>((r0 + (t5 << 2)) + 8);
            r1 = (r0 + (t5 << 2)) + 8;
            f1 = t6;
            f2 = t4;
            f3 = (float)(s32)(r2 - 1);
            if (t6 > f0) {
            L_47b49c:
                t7 = *G<float>(r1 - 0xc);
                r1 = r1 - 0xc;
                f1 = t7;
                if (t7 > f0) goto L_47b49c;
            } else {
            L_47b4b4:
                t8 = *G<float>(r1 + 0xc);
                r1 = r1 + 0xc;
                f1 = t8;
                if (t8 <= f0) goto L_47b4b4;
                r1 = r1 - 0xc;
            }
        }
    }
    return (xr.s0 = *G<float>(r1 + 4), r0);
}

// 0x47b4d4: machine-generated draft
// not decompiled yet: sub_263044
EXTRA_RESULTS(0x47b4d4, 4)
GFUNC(0x47b4d4, u32, sub_47B4D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    float t4{};
    t1 = (u32)sub_263044(r0, 0, 0, 0, f0);
    t2 = *G<u8>(t1 + 1);
    t3 = *G<u8>(t1 + 2);
    t4 = *G<float>(r0 + 8);
    return (xr.s0 = *G<float>(r0 + 0xc) + (float)(t2 + (t3 << 8)) * t4, t2 + (t3 << 8));
}

// 0x47b504: machine-generated draft
// not decompiled yet: sub_262F6C
EXTRA_RESULTS(0x47b504, 4)
GFUNC(0x47b504, u32, sub_47B504, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    float t3{};
    t1 = (u32)sub_262F6C(r0, 0, 0, 0, f0);
    t2 = *G<u32>(t1);
    t3 = *G<float>(r0 + 8);
    return (xr.s0 = *G<float>(r0 + 0xc) + (float)(t2 >> 0xc) * t3, t2 >> 0xc);
}

// 0x47b530: machine-generated draft
EXTRA_RESULTS(0x47b530, 4)
GFUNC(0x47b530, u32, sub_47B530, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{};
    u32 t2{};
    float t1{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<float>(r0 + 8);
    r1 = r0;
    f1 = t1;
    r0 = r0 + 8;
    if (!(t1 > f0)) {
        t2 = *G<u16>(r1);
        t3 = *G<float>((r1 + (t2 << 4)) - 8);
        r2 = t2;
        f1 = f0;
        r0 = (r1 + (t2 << 4)) - 8;
        f2 = t3;
        if (!(t3 <= f0)) {
            t4 = *G<float>(r1 + 4);
            t5 = *G<float>((r1 + (ftou((t4 * ((float)(s32)(r2 - 1) * f0))) << 4)) + 8);
            r0 = (r1 + (ftou((t4 * ((float)(s32)(r2 - 1) * f0))) << 4)) + 8;
            f1 = t5;
            f2 = t4;
            f3 = (float)(s32)(r2 - 1);
            if (t5 > f0) {
            L_47b5a4:
                t6 = *G<float>(r0 - 0x10);
                r0 = r0 - 0x10;
                f1 = t6;
                if (t6 > f0) goto L_47b5a4;
            } else {
            L_47b5bc:
                t7 = *G<float>(r0 + 0x10);
                r0 = r0 + 0x10;
                f1 = t7;
                if (t7 <= f0) goto L_47b5bc;
                r0 = r0 - 0x10;
            }
        }
    }
    return (xr.s0 = *G<float>(r0 + 4), r0);
}

// 0x47b5dc: machine-generated draft
EXTRA_RESULTS(0x47b5dc, 4)
GFUNC(0x47b5dc, u32, sub_47B5DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f16{}, f17{};
    u32 t10{}, t13{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t1{}, t11{}, t12{}, t14{}, t15{}, t16{}, t2{}, t6{};
    bool cnd_47b6ac{};
    t1 = *G<float>(r0 + 0x10);
    t2 = subf_31BA34(0, 0, 0, 0, (f0 / t1) + 0.5f);
    t3 = *G<u32>(r0 + 0x14);
    t4 = *G<u16>(r0);
    r4 = r0;
    f16 = f0;
    f17 = t1;
    r1 = ftou(t2);
    r2 = r0 + (t4 << 2);
    r3 = t4;
    r14 = 0;
    f0 = u2f(ftou(t2));
    r0 = r0 + 0x14;
    if (((t3 << 0x14) >> 0x14) <= ftou(t2)) {
        t5 = *G<u32>(r2 + 0x10);
        r12 = (t5 << 0x14) >> 0x14;
        r0 = r2 + 0x10;
        if (r1 < ((t5 << 0x14) >> 0x14)) {
            t6 = *G<float>(r4 + 4);
            t7 = *G<u32>((r4 + (ftou((t6 * ((float)(s32)(r3 - 1) * f16))) << 2)) + 0x14);
            r0 = (r4 + (ftou((t6 * ((float)(s32)(r3 - 1) * f16))) << 2)) + 0x14;
            f0 = u2f(ftou((t6 * ((float)(s32)(r3 - 1) * f16))));
            f1 = t6;
            f2 = (float)(s32)(r3 - 1);
            r3 = (t7 << 0x14) >> 0x14;
            if (r1 < ((t7 << 0x14) >> 0x14)) {
            L_47b67c:
                t8 = *G<u32>(r0 - 4);
                r3 = (t8 << 0x14) >> 0x14;
                r0 = r0 - 4;
                if (r1 < ((t8 << 0x14) >> 0x14)) goto L_47b67c;
            } else {
            L_47b694:
                t9 = *G<u32>(r0 + 4);
                r3 = (t9 << 0x14) >> 0x14;
                r0 = r0 + 4;
                if (r1 >= ((t9 << 0x14) >> 0x14)) goto L_47b694;
                r0 = r0 - 4;
            }
        }
    }
    t10 = *G<u32>(r0);
    cnd_47b6ac = ((f17 * (float)((t10 << 0x14) >> 0x14)) != f16) && (r0 != (r2 + 0x10));
    r2 = r2 + 0x10;
    r1 = t10;
    r3 = (t10 << 0x14) >> 0x14;
    f0 = f17 * (float)((t10 << 0x14) >> 0x14);
    if (!(cnd_47b6ac)) {
        t11 = *G<float>(r4 + 8);
        t12 = *G<float>(r4 + 0xc);
        r0 = r1 >> 0xc;
        f0 = t12;
        f2 = t11;
        f1 = (float)(r1 >> 0xc);
    } else {
        t13 = *G<u32>(r0 + 4);
        t14 = *G<float>(r4 + 8);
        t15 = *G<float>(r4 + 0xc);
        t16 = (t15 + (float)(r1 >> 0xc) * t14) * (1.0f - ((f16 - f0) / ((f17 * (float)((t13 << 0x14) >> 0x14)) - f0)));
        r0 = t13 >> 0xc;
        f3 = 1.0f - ((f16 - f0) / ((f17 * (float)((t13 << 0x14) >> 0x14)) - f0));
        f4 = t14;
        r2 = (t13 << 0x14) >> 0x14;
        f1 = t15 + (float)(t13 >> 0xc) * t14;
        f6 = 1.0f;
        f5 = t15 + (float)(r1 >> 0xc) * t14;
        f2 = (f16 - f0) / ((f17 * (float)((t13 << 0x14) >> 0x14)) - f0);
        r1 = r1 >> 0xc;
        f0 = t16;
    }
    return (xr.s0 = f0 + f1 * f2, r0);
}

// 0x47b760: machine-generated draft
EXTRA_RESULTS(0x47b760, 4)
GFUNC(0x47b760, u32, sub_47B760, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t2{};
    float t1{}, t10{}, t11{}, t12{}, t13{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_47b80c{};
    t1 = *G<float>(r0 + 8);
    t2 = *G<u16>(r0);
    f1 = t1;
    r3 = t2;
    r1 = r0 + 8;
    r2 = r0 + (t2 << 3);
    if (!(t1 > f0)) {
        t3 = *G<float>(r2);
        f1 = f0;
        f2 = t3;
        r1 = r2;
        if (!(t3 <= f0)) {
            t4 = *G<float>(r0 + 4);
            t5 = *G<float>((r0 + (ftou((t4 * ((float)(s32)(r3 - 1) * f0))) << 3)) + 8);
            r1 = (r0 + (ftou((t4 * ((float)(s32)(r3 - 1) * f0))) << 3)) + 8;
            f1 = f0;
            f2 = t5;
            f3 = (float)(s32)(r3 - 1);
            if (t5 > f0) {
            L_47b7d4:
                t6 = *G<float>(r1 - 8);
                f1 = f0;
                r1 = r1 - 8;
                f2 = t6;
                if (t6 > f0) goto L_47b7d4;
            } else {
            L_47b7f0:
                t7 = *G<float>(r1 + 8);
                f1 = f0;
                r1 = r1 + 8;
                f2 = t7;
                if (t7 <= f0) goto L_47b7f0;
                r1 = r1 - 8;
            }
        }
    }
    t8 = *G<float>(r1);
    if ((t8 == f0) || (r1 == r2)) { t9 = *G<float>(r1 + 4); }
    cnd_47b80c = (t8 == f0) || (r1 == r2);
    f1 = t8;
    f0 = (((t8 == f0) || (r1 == r2)) ? t9 : f0);
    if (!(cnd_47b80c)) {
        t10 = *G<float>(r1 + 8);
        t11 = *G<float>(r1 + 4);
        t12 = *G<float>(r1 + 0xc);
        t13 = (t11 * (1.0f - ((f0 - f1) / (t10 - f1)))) + t12 * ((f0 - f1) / (t10 - f1));
        f5 = f0 - f1;
        f4 = 1.0f;
        f3 = t11;
        f2 = t12;
        f1 = (f0 - f1) / (t10 - f1);
        f0 = t13;
    }
    return (xr.s0 = f0, r0);
}

// 0x47b854: machine-generated draft
// not decompiled yet: sub_2631C0
EXTRA_RESULTS(0x47b854, 4)
GFUNC(0x47b854, u32, sub_47B854, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t2{}, t4{}, t5{}, t6{}, t9{};
    float t12{}, t13{}, t16{}, t3{}, t7{}, t8{};
    bool cnd_47b854{};
    t1 = (u32)sub_2631C0(r0, 0, 0, 0, f0);
    t2 = *G<u8>(t1);
    t3 = *G<float>(r0 + 0x10);
    t4 = *G<u16>(r0);
    cnd_47b854 = ((t3 * (float)t2) != f0) && (t1 != ((r0 + (t4 << 2)) + 0x10));
    r4 = r0;
    f16 = f0;
    r1 = (r0 + (t4 << 2)) + 0x10;
    r2 = t2;
    r3 = 0;
    r14 = 0;
    f1 = t3 * (float)t2;
    f2 = t3;
    r0 = t1;
    f0 = (float)t2;
    if (!(cnd_47b854)) {
        t5 = *G<u8>(r0 + 2);
        t6 = *G<u8>(r0 + 1);
        t7 = *G<float>(r4 + 0xc);
        t8 = *G<float>(r4 + 8);
        r1 = t5 & 0xf;
        r0 = t6 + ((t5 & 0xf) << 8);
        f0 = t7;
        f2 = t8;
        f1 = (float)(t6 + ((t5 & 0xf) << 8));
    } else {
        t9 = *G<u8>(r0 + 4);
        t10 = *G<u8>(r0 + 2);
        t11 = *G<u8>(r0 + 1);
        t12 = *G<float>(r4 + 0xc);
        t13 = *G<float>(r4 + 8);
        t14 = *G<u8>(r0 + 6);
        t15 = *G<u8>(r0 + 5);
        t16 = (t12 + (float)(t11 + ((t10 & 0xf) << 8)) * t13) * (1.0f - ((f16 - f1) / ((f2 * (float)t9) - f1)));
        r2 = t10 & 0xf;
        f3 = t13;
        r1 = t15;
        f0 = t16;
        r0 = t15 + ((t14 & 0xf) << 8);
        f4 = (float)(t15 + ((t14 & 0xf) << 8));
        f2 = (f16 - f1) / ((f2 * (float)t9) - f1);
        f1 = t12 + (float)(t15 + ((t14 & 0xf) << 8)) * t13;
    }
    return (xr.s0 = f0 + f1 * f2, r0);
}

// 0x47b93c: machine-generated draft
// not decompiled yet: sub_2630FC
EXTRA_RESULTS(0x47b93c, 4)
GFUNC(0x47b93c, u32, sub_47B93C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f16{};
    u32 t1{}, t10{}, t12{}, t2{}, t4{}, t5{}, t6{}, t9{};
    float t11{}, t13{}, t14{}, t15{}, t3{}, t7{};
    t1 = (u32)sub_2630FC(r0, 0, 0, 0, f0);
    t2 = *G<u16>(t1);
    t3 = *G<float>(r0 + 0x10);
    t4 = *G<u16>(r0);
    t5 = ((t3 * ((float)t2 * 0.03125f)) != f0) && (t1 != ((r0 + ((t4 + (t4 << 1)) << 1)) + 0xe));
    r4 = r0;
    f16 = f0;
    r1 = (r0 + ((t4 + (t4 << 1)) << 1)) + 0xe;
    r2 = t2;
    r3 = 0;
    r14 = 0;
    f1 = t3 * ((float)t2 * 0.03125f);
    f2 = 0.03125f;
    r0 = t1;
    f0 = t3;
    if (t5 == 0) {
        t6 = *G<u16>(r0 + 2);
        t7 = *G<float>(r4 + 8);
        return (xr.s0 = *G<float>(r4 + 0xc) + (float)t6 * t7, t6);
    }
    t9 = *G<u16>(r0 + 6);
    t10 = *G<u16>(r0 + 2);
    t11 = *G<float>(r4 + 8);
    t12 = *G<u16>(r0 + 8);
    t13 = *G<float>(r4 + 0xc);
    t14 = (t13 + (float)t10 * t11) * (1.0f - ((f16 - f1) / ((f0 * ((float)t9 * f2)) - f1)));
    t15 = t14 + (t13 + (float)t12 * t11) * ((f16 - f1) / ((f0 * ((float)t9 * f2)) - f1));
    return (xr.s0 = t15, t12);
}

// 0x47ba1c: machine-generated draft
EXTRA_RESULTS(0x47ba1c, 4)
GFUNC(0x47ba1c, u32, sub_47BA1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t2{}, t5{};
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_47bad0{};
    t1 = *G<float>(r0 + 8);
    t2 = *G<u16>(r0);
    f1 = t1;
    r3 = t2;
    r1 = r0 + 8;
    r2 = r0 + ((t2 + (t2 << 1)) << 2);
    if (!(t1 > f0)) {
        t3 = *G<float>(r2 - 4);
        f1 = f0;
        f2 = t3;
        r1 = r2 - 4;
        if (!(t3 <= f0)) {
            t4 = *G<float>(r0 + 4);
            t5 = ftou((t4 * ((float)(s32)(r3 - 1) * f0))) + (ftou((t4 * ((float)(s32)(r3 - 1) * f0))) << 1);
            t6 = *G<float>((r0 + (t5 << 2)) + 8);
            r1 = (r0 + (t5 << 2)) + 8;
            f1 = f0;
            f2 = t6;
            f3 = (float)(s32)(r3 - 1);
            if (t6 > f0) {
            L_47ba98:
                t7 = *G<float>(r1 - 0xc);
                f1 = f0;
                r1 = r1 - 0xc;
                f2 = t7;
                if (t7 > f0) goto L_47ba98;
            } else {
            L_47bab4:
                t8 = *G<float>(r1 + 0xc);
                f1 = f0;
                r1 = r1 + 0xc;
                f2 = t8;
                if (t8 <= f0) goto L_47bab4;
                r1 = r1 - 0xc;
            }
        }
    }
    t9 = *G<float>(r1);
    if ((t9 == f0) || (r1 == (r2 - 4))) { t10 = *G<float>(r1 + 4); }
    cnd_47bad0 = (t9 == f0) || (r1 == (r2 - 4));
    r0 = r2 - 4;
    f1 = t9;
    f0 = (((t9 == f0) || (r1 == (r2 - 4))) ? t10 : f0);
    if (!(cnd_47bad0)) {
        t11 = *G<float>(r1 + 0xc);
        t12 = *G<float>(r1 + 4);
        t13 = *G<float>(r1 + 0x10);
        t14 = (t12 * (1.0f - ((f0 - f1) / (t11 - f1)))) + t13 * ((f0 - f1) / (t11 - f1));
        f5 = f0 - f1;
        f4 = 1.0f;
        f3 = t12;
        f2 = t13;
        f1 = (f0 - f1) / (t11 - f1);
        f0 = t14;
    }
    return (xr.s0 = f0, r0);
}

// 0x47bb1c: machine-generated draft
// not decompiled yet: sub_263044
EXTRA_RESULTS(0x47bb1c, 4)
GFUNC(0x47bb1c, u32, sub_47BB1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f16{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t2{}, t4{}, t5{}, t6{}, t7{};
    float t11{}, t14{}, t17{}, t18{}, t3{}, t8{};
    t1 = (u32)sub_263044(r0, 0, 0, 0, f0);
    t2 = *G<u8>(t1);
    t3 = *G<float>(r0 + 0x10);
    t4 = *G<u16>(r0);
    t5 = ((t3 * (float)t2) != f0) && (t1 != ((r0 + ((t4 + (t4 << 1)) << 1)) + 0xe));
    r4 = r0;
    f16 = f0;
    r1 = (r0 + ((t4 + (t4 << 1)) << 1)) + 0xe;
    r2 = t2;
    r3 = 0;
    r14 = 0;
    f1 = t3 * (float)t2;
    f2 = t3;
    r0 = t1;
    f0 = (float)t2;
    if (t5 == 0) {
        t6 = *G<u8>(r0 + 1);
        t7 = *G<u8>(r0 + 2);
        t8 = *G<float>(r4 + 8);
        return (xr.s0 = *G<float>(r4 + 0xc) + (float)(t6 + (t7 << 8)) * t8, t6 + (t7 << 8));
    }
    t10 = *G<u8>(r0 + 6);
    t11 = *G<float>(r4 + 0xc);
    t12 = *G<u8>(r0 + 1);
    t13 = *G<u8>(r0 + 2);
    t14 = *G<float>(r4 + 8);
    t15 = *G<u8>(r0 + 7);
    t16 = *G<u8>(r0 + 8);
    t17 = (t11 + (float)(t12 + (t13 << 8)) * t14) * (1.0f - ((f16 - f1) / ((f2 * (float)t10) - f1)));
    t18 = t17 + (t11 + (float)(t15 + (t16 << 8)) * t14) * ((f16 - f1) / ((f2 * (float)t10) - f1));
    return (xr.s0 = t18, t15 + (t16 << 8));
}

// 0x47bc04: machine-generated draft
// not decompiled yet: sub_262F6C
EXTRA_RESULTS(0x47bc04, 4)
GFUNC(0x47bc04, u32, sub_47BC04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f16{};
    u32 t1{}, t2{}, t4{}, t5{}, t8{};
    float t10{}, t11{}, t12{}, t3{}, t6{}, t9{};
    t1 = (u32)sub_262F6C(r0, 0, 0, 0, f0);
    t2 = *G<u16>(r0);
    t3 = *G<float>(r0 + 0x10);
    t4 = *G<u32>(t1);
    t5 = ((t3 * (float)((t4 << 0x14) >> 0x14)) != f0) && (t1 != ((r0 + (t2 << 3)) + 0xc));
    r4 = r0;
    f16 = f0;
    r1 = t4;
    r2 = (r0 + (t2 << 3)) + 0xc;
    r3 = (t4 << 0x14) >> 0x14;
    r14 = 0;
    f1 = t3 * (float)((t4 << 0x14) >> 0x14);
    f2 = t3;
    r0 = t1;
    f0 = (float)((t4 << 0x14) >> 0x14);
    if (t5 == 0) {
        t6 = *G<float>(r4 + 8);
        return (xr.s0 = *G<float>(r4 + 0xc) + (float)(r1 >> 0xc) * t6, r1 >> 0xc);
    }
    t8 = *G<u32>(r0 + 8);
    t9 = *G<float>(r4 + 8);
    t10 = *G<float>(r4 + 0xc);
    t11 = (t10 + (float)(r1 >> 0xc) * t9) * (1.0f - ((f16 - f1) / ((f2 * (float)((t8 << 0x14) >> 0x14)) - f1)));
    t12 = t11 + (t10 + (float)(t8 >> 0xc) * t9) * ((f16 - f1) / ((f2 * (float)((t8 << 0x14) >> 0x14)) - f1));
    return (xr.s0 = t12, t8 >> 0xc);
}

// 0x47bcdc: machine-generated draft
EXTRA_RESULTS(0x47bcdc, 4)
GFUNC(0x47bcdc, u32, sub_47BCDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t2{};
    float t1{}, t10{}, t11{}, t12{}, t13{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_47bd90{};
    t1 = *G<float>(r0 + 8);
    t2 = *G<u16>(r0);
    f1 = t1;
    r12 = t2;
    r1 = r0;
    r3 = r0 + 8;
    r2 = r0 + (t2 << 4);
    r0 = ((t1 > f0) ? (r0 + 8) : r0);
    if (!(t1 > f0)) {
        t3 = *G<float>(r2 - 8);
        f1 = f0;
        f2 = t3;
        r0 = r2 - 8;
        if (!(t3 <= f0)) {
            t4 = *G<float>(r1 + 4);
            t5 = *G<float>((r1 + (ftou((t4 * ((float)(s32)(r12 - 1) * f0))) << 4)) + 8);
            r0 = (r1 + (ftou((t4 * ((float)(s32)(r12 - 1) * f0))) << 4)) + 8;
            f1 = f0;
            f2 = t5;
            f3 = (float)(s32)(r12 - 1);
            if (t5 > f0) {
            L_47bd58:
                t6 = *G<float>(r0 - 0x10);
                f1 = f0;
                r0 = r0 - 0x10;
                f2 = t6;
                if (t6 > f0) goto L_47bd58;
            } else {
            L_47bd74:
                t7 = *G<float>(r0 + 0x10);
                f1 = f0;
                r0 = r0 + 0x10;
                f2 = t7;
                if (t7 <= f0) goto L_47bd74;
                r0 = r0 - 0x10;
            }
        }
    }
    t8 = *G<float>(r0);
    if ((t8 == f0) || (r0 == (r2 - 8))) { t9 = *G<float>(r0 + 4); }
    cnd_47bd90 = (t8 == f0) || (r0 == (r2 - 8));
    r1 = r2 - 8;
    f1 = t8;
    f0 = (((t8 == f0) || (r0 == (r2 - 8))) ? t9 : f0);
    if (!(cnd_47bd90)) {
        t10 = *G<float>(r0 + 0x10);
        t11 = *G<float>(r0 + 4);
        t12 = *G<float>(r0 + 0x14);
        t13 = (t11 * (1.0f - ((f0 - f1) / (t10 - f1)))) + t12 * ((f0 - f1) / (t10 - f1));
        f5 = f0 - f1;
        f4 = 1.0f;
        f3 = t11;
        f2 = t12;
        f1 = (f0 - f1) / (t10 - f1);
        f0 = t13;
    }
    return (xr.s0 = f0, r0);
}

// 0x47bddc: machine-generated draft
// not decompiled yet: sub_2631C0
EXTRA_RESULTS(0x47bddc, 4)
GFUNC(0x47bddc, u32, sub_47BDDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f5{}, f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t2{}, t4{}, t5{}, t6{}, t9{};
    float t12{}, t16{}, t18{}, t3{}, t7{};
    bool cnd_47bddc{};
    t1 = (u32)sub_2631C0(r0, 0, 0, 0, f0);
    t2 = *G<u8>(t1);
    t3 = *G<float>(r0 + 0x10);
    t4 = *G<u16>(r0);
    cnd_47bddc = ((t3 * (float)t2) != f0) && (t1 != ((r0 + (t4 << 2)) + 0x10));
    r4 = r0;
    f16 = f0;
    r1 = (r0 + (t4 << 2)) + 0x10;
    r2 = t2;
    r3 = 0;
    r14 = 0;
    f1 = t3;
    f5 = t3 * (float)t2;
    r0 = t1;
    f0 = (float)t2;
    if (!(cnd_47bddc)) {
        t5 = *G<u8>(r0 + 2);
        t6 = *G<u8>(r0 + 1);
        t7 = *G<float>(r4 + 0xc);
        return (xr.s0 = t7 + (float)(t6 + ((t5 & 0xf) << 8)) * *G<float>(r4 + 8), t6 + ((t5 & 0xf) << 8));
    }
    t9 = *G<u8>(r0 + 4);
    t10 = *G<u8>(r0 + 2);
    t11 = *G<u8>(r0 + 1);
    t12 = *G<float>(r4 + 8);
    t13 = *G<u8>(r0 + 5);
    t14 = (u32)(s32)*G<s8>(r0 + 3);
    t15 = *G<u8>(r0 + 6);
    t16 = *G<float>(r4 + 0xc);
    t17 = (u32)(s32)*G<s8>(r0 + 7);
    t18 = subf_262F20(0, 0, 0, 0, t16 + (float)(t11 + ((t10 & 0xf) << 8)) * t12, (float)(s32)((t14 << 4) + (t10 >> 4)) * 0.03125f, 0, 0, t16 + (float)(t13 + ((t15 & 0xf) << 8)) * t12, (float)(s32)((t17 << 4) + (t15 >> 4)) * 0.03125f, 0, 0, f16 - f5, (float)t9 * f1 - f5);
    return (xr.s0 = t18, (t14 << 4) + (t10 >> 4));
}

// 0x47beec: machine-generated draft
// not decompiled yet: sub_2630FC
EXTRA_RESULTS(0x47beec, 4)
GFUNC(0x47beec, u32, sub_47BEEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f16{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t2{}, t4{}, t5{}, t6{}, t9{};
    float t10{}, t15{}, t16{}, t3{}, t7{};
    t1 = (u32)sub_2630FC(r0, 0, 0, 0, f0);
    t2 = *G<u16>(t1);
    t3 = *G<float>(r0 + 0x10);
    t4 = *G<u16>(r0);
    t5 = ((t3 * ((float)t2 * 0.03125f)) != f0) && (t1 != ((r0 + ((t4 + (t4 << 1)) << 1)) + 0xe));
    r4 = r0;
    f16 = f0;
    r1 = (r0 + ((t4 + (t4 << 1)) << 1)) + 0xe;
    r2 = t2;
    r3 = 0;
    r14 = 0;
    f1 = t3 * ((float)t2 * 0.03125f);
    f2 = 0.03125f;
    r0 = t1;
    f0 = t3;
    if (t5 == 0) {
        t6 = *G<u16>(r0 + 2);
        t7 = *G<float>(r4 + 8);
        return (xr.s0 = *G<float>(r4 + 0xc) + (float)t6 * t7, t6);
    }
    t9 = *G<u16>(r0 + 6);
    t10 = *G<float>(r4 + 8);
    t11 = *G<u16>(r0 + 2);
    t12 = (u32)(s32)*G<s16>(r0 + 0xa);
    t13 = *G<u16>(r0 + 8);
    t14 = (u32)(s32)*G<s16>(r0 + 4);
    t15 = *G<float>(r4 + 0xc);
    t16 = subf_262F20(0, 0, 0, 0, t15 + (float)t11 * t10, (float)(s32)t14 * 0.00390625f, 0, 0, t15 + (float)t13 * t10, (float)(s32)t12 * 0.00390625f, 0, 0, f16 - f1, (f0 * ((float)t9 * f2)) - f1);
    return (xr.s0 = t16, t14);
}

// 0x47bfe0: machine-generated draft
EXTRA_RESULTS(0x47bfe0, 4)
GFUNC(0x47bfe0, u32, sub_47BFE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t2{}, t5{};
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_47c0a0{};
    t1 = *G<float>(r0 + 8);
    t2 = *G<u16>(r0);
    f1 = t1;
    r3 = t2;
    r1 = r0;
    r12 = r0 + 8;
    r2 = r0 + ((t2 + (t2 << 1)) << 2);
    r0 = ((t1 > f0) ? (r0 + 8) : r0);
    if (!(t1 > f0)) {
        t3 = *G<float>(r2 - 4);
        f1 = f0;
        f2 = t3;
        r0 = r2 - 4;
        if (!(t3 <= f0)) {
            t4 = *G<float>(r1 + 4);
            t5 = ftou((t4 * ((float)(s32)(r3 - 1) * f0))) + (ftou((t4 * ((float)(s32)(r3 - 1) * f0))) << 1);
            t6 = *G<float>((r1 + (t5 << 2)) + 8);
            r0 = (r1 + (t5 << 2)) + 8;
            f1 = f0;
            f2 = t6;
            f3 = (float)(s32)(r3 - 1);
            if (t6 > f0) {
            L_47c068:
                t7 = *G<float>(r0 - 0xc);
                f1 = f0;
                r0 = r0 - 0xc;
                f2 = t7;
                if (t7 > f0) goto L_47c068;
            } else {
            L_47c084:
                t8 = *G<float>(r0 + 0xc);
                f2 = f0;
                r0 = r0 + 0xc;
                f1 = t8;
                if (t8 <= f0) goto L_47c084;
                r0 = r0 - 0xc;
            }
        }
    }
    t9 = *G<float>(r0);
    if ((t9 == f0) || (r0 == (r2 - 4))) { t10 = *G<float>(r0 + 4); }
    cnd_47c0a0 = (t9 == f0) || (r0 == (r2 - 4));
    r1 = r2 - 4;
    f5 = t9;
    f0 = (((t9 == f0) || (r0 == (r2 - 4))) ? t10 : f0);
    if (!(cnd_47c0a0)) {
        t11 = *G<float>(r0 + 0xc);
        t12 = *G<float>(r0 + 4);
        t13 = *G<float>(r0 + 0x10);
        t14 = *G<float>(r0 + 0x14);
        t16 = subf_262F20(0, 0, 0, 0, t12, *G<float>(r0 + 8), 0, 0, t13, t14, 0, 0, f0 - f5, t11 - f5);
        f4 = f0 - f5;
        r1 = r0 + 0x10;
        r14 = 0;
        f0 = t16;
    }
    return (xr.s0 = f0, r0);
}

// 0x47c0e4: machine-generated draft
// not decompiled yet: sub_263044
EXTRA_RESULTS(0x47c0e4, 4)
GFUNC(0x47c0e4, u32, sub_47C0E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f5{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t4{}, t5{}, t6{}, t7{};
    float t13{}, t18{}, t21{}, t3{}, t8{};
    t1 = (u32)sub_263044(r0, 0, 0, 0, f0);
    t2 = *G<u8>(t1);
    t3 = *G<float>(r0 + 0x10);
    t4 = *G<u16>(r0);
    t5 = ((t3 * (float)t2) != f0) && (t1 != ((r0 + ((t4 + (t4 << 1)) << 1)) + 0xe));
    r4 = r0;
    f16 = f0;
    r1 = (r0 + ((t4 + (t4 << 1)) << 1)) + 0xe;
    r2 = t2;
    r3 = 0;
    r14 = 0;
    f1 = t3;
    f5 = t3 * (float)t2;
    r0 = t1;
    f0 = (float)t2;
    if (t5 == 0) {
        t6 = *G<u8>(r0 + 1);
        t7 = *G<u8>(r0 + 2);
        t8 = *G<float>(r4 + 8);
        return (xr.s0 = *G<float>(r4 + 0xc) + (float)(t6 + (t7 << 8)) * t8, t6 + (t7 << 8));
    }
    t10 = *G<u8>(r0 + 6);
    t11 = *G<u8>(r0 + 2);
    t12 = *G<u8>(r0 + 1);
    t13 = *G<float>(r4 + 8);
    t14 = *G<u8>(r0 + 8);
    t15 = *G<u8>(r0 + 0xa);
    t16 = *G<u8>(r0 + 7);
    t17 = *G<u8>(r0 + 9);
    t18 = *G<float>(r4 + 0xc);
    t19 = (u32)(s32)*G<s8>(r0 + 5);
    t20 = *G<u8>(r0 + 4);
    t21 = subf_262F20(0, 0, 0, 0, t18 + (float)(t12 + (t11 << 8)) * t13, (float)(s32)((t19 << 4) + (t20 >> 4)) * 0.03125f, 0, 0, t18 + (float)(t16 + (t14 << 8)) * t13, (float)(s32)(t17 + ((u32)(s32)(s8)(t15 << 4) << 4)) * 0.03125f, 0, 0, f16 - f5, (float)t10 * f1 - f5);
    return (xr.s0 = t21, (t19 << 4) + (t20 >> 4));
}

// 0x47c1f8: machine-generated draft
// not decompiled yet: sub_262F6C
EXTRA_RESULTS(0x47c1f8, 4)
GFUNC(0x47c1f8, u32, sub_47C1F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f5{}, f16{};
    u32 t1{}, t10{}, t11{}, t2{}, t4{}, t5{}, t8{};
    float t12{}, t13{}, t3{}, t6{}, t9{};
    t1 = (u32)sub_262F6C(r0, 0, 0, 0, f0);
    t2 = *G<u32>(t1);
    t3 = *G<float>(r0 + 0x10);
    t4 = *G<u16>(r0);
    t5 = ((t3 * (float)((t2 << 0x14) >> 0x14)) != f0) && (t1 != ((r0 + (t4 << 3)) + 0xc));
    r4 = r0;
    f16 = f0;
    r1 = (r0 + (t4 << 3)) + 0xc;
    r2 = t2;
    r3 = (t2 << 0x14) >> 0x14;
    r14 = 0;
    f1 = t3;
    f5 = t3 * (float)((t2 << 0x14) >> 0x14);
    r0 = t1;
    f0 = (float)((t2 << 0x14) >> 0x14);
    if (t5 == 0) {
        t6 = *G<float>(r4 + 8);
        return (xr.s0 = *G<float>(r4 + 0xc) + (float)(r2 >> 0xc) * t6, r2 >> 0xc);
    }
    t8 = *G<u32>(r0 + 8);
    t9 = *G<float>(r4 + 8);
    t10 = (u32)(s32)*G<s16>(r0 + 6);
    t11 = (u32)(s32)*G<s16>(r0 + 0xc);
    t12 = *G<float>(r4 + 0xc);
    t13 = subf_262F20(0, 0, 0, 0, t12 + (float)(r2 >> 0xc) * t9, (float)(s32)t10 * 0.00390625f, 0, 0, t12 + (float)(t8 >> 0xc) * t9, (float)(s32)t11 * 0.00390625f, 0, 0, f16 - f5, (float)((t8 << 0x14) >> 0x14) * f1 - f5);
    return (xr.s0 = t13, t10);
}

// 0x47c2e4: machine-generated draft
EXTRA_RESULTS(0x47c2e4, 4)
GFUNC(0x47c2e4, u32, sub_47C2E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t2{};
    float t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_47c39c{};
    t1 = *G<float>(r0 + 8);
    t2 = *G<u16>(r0);
    f1 = t1;
    r3 = t2;
    r1 = r0;
    r12 = r0 + 8;
    r2 = r0 + (t2 << 4);
    r0 = ((t1 > f0) ? (r0 + 8) : r0);
    if (!(t1 > f0)) {
        t3 = *G<float>(r2 - 8);
        f1 = f0;
        f2 = t3;
        r0 = r2 - 8;
        if (!(t3 <= f0)) {
            t4 = *G<float>(r1 + 4);
            t5 = *G<float>((r1 + (ftou((t4 * ((float)(s32)(r3 - 1) * f0))) << 4)) + 8);
            r0 = (r1 + (ftou((t4 * ((float)(s32)(r3 - 1) * f0))) << 4)) + 8;
            f1 = f0;
            f2 = t5;
            f3 = (float)(s32)(r3 - 1);
            if (t5 > f0) {
            L_47c364:
                t6 = *G<float>(r0 - 0x10);
                f2 = f0;
                r0 = r0 - 0x10;
                f1 = t6;
                if (t6 > f0) goto L_47c364;
            } else {
            L_47c380:
                t7 = *G<float>(r0 + 0x10);
                f2 = f0;
                r0 = r0 + 0x10;
                f1 = t7;
                if (t7 <= f0) goto L_47c380;
                r0 = r0 - 0x10;
            }
        }
    }
    t8 = *G<float>(r0);
    if ((t8 == f0) || (r0 == (r2 - 8))) { t9 = *G<float>(r0 + 4); }
    cnd_47c39c = (t8 == f0) || (r0 == (r2 - 8));
    r1 = r2 - 8;
    f5 = t8;
    f0 = (((t8 == f0) || (r0 == (r2 - 8))) ? t9 : f0);
    if (!(cnd_47c39c)) {
        t10 = *G<float>(r0 + 0x10);
        t11 = *G<float>(r0 + 4);
        t12 = *G<float>(r0 + 0x14);
        t13 = *G<float>(r0 + 0x18);
        t15 = subf_262F20(0, 0, 0, 0, t11, *G<float>(r0 + 0xc), 0, 0, t12, t13, 0, 0, f0 - f5, t10 - f5);
        f4 = f0 - f5;
        r1 = r0 + 0x14;
        r14 = 0;
        f0 = t15;
    }
    return (xr.s0 = f0, r0);
}

// 0x47c3e0: machine-generated draft
// not decompiled yet: sub_31C1A4, sub_47C62C
GFUNC(0x47c3e0, float, sub_47C3E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t14{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t9{};
    float t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_47c4f4{};
    const Frame fr(172, 4);   // 168 bytes of locals, 1 stack arguments
    *G<u32>(fr + 168) = a4;
    t1 = *G<u32>(r0 + 0x5c);
    t2 = *G<u32>(fr + 0xa8);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r8 = r3;
    f16 = 0.0f;
    r7 = t2;
    f17 = 0.0f;
    r0 = 0x333 & t1;
    r1 = t1;
    if (!(((0x333 & t1) == 0x300) || ((0x333 & t1) == 0))) {
        *G<float>(fr + 0x68) = f16;
        *G<float>(fr + 0x6c) = f16;
        *G<float>(fr + 0x70) = f16;
        *G<float>(fr + 0x74) = f16;
        t3 = (u32)sub_31C1A4(fr + 0, r4, 0x64, r3);
        t4 = (u32)sub_47C62C(fr + 0, fr + 0x68, r8, r7, f0, f1);
        t5 = *G<float>(fr + 0x68);
        t6 = *G<float>(fr + 0x6c);
        t7 = *G<float>(fr + 0x70);
        t8 = *G<float>(fr + 0x74);
        r9 = fr + 0x68;
        r1 = fr + 0x68;
        r2 = 0;
        r0 = fr + 0;
        r3 = 0;
        r14 = 0;
        f0 = t5;
        f1 = t6;
        f2 = t7;
        f3 = t8;
        f16 = t5 + t7;
        f17 = t6 + t8;
    }
    t9 = *G<u32>(r4 + 0x5c);
    r0 = t9 & 0x30;
    f18 = 0.5f;
    if ((t9 & 0x30) != 0x10) {
        if (r0 == 0x20) { t10 = *G<float>(r5); }
        t11 = ((r0 == 0x20) ? (((r0 == 0x20) ? t10 : f0) - f16) : ((r0 == 0x20) ? t10 : f0));
        f0 = t11;
        if (r0 == 0x20) goto L_47c4a8;
        goto L_47c4ac;
    }
    t12 = subf_286A68(0, 0, 0, 0, f16 * f18);
    t13 = *G<float>(r5);
    f0 = t13 - t12;
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t13;
L_47c4a8:
    *G<float>(r5) = f0;
L_47c4ac:
    t14 = *G<u32>(r4 + 0x5c);
    r0 = t14 & 0x300;
    if ((t14 & 0x300) != 0x100) {
        if (r0 == 0x200) { t15 = *G<float>(r6); }
        t16 = ((r0 == 0x200) ? (((r0 == 0x200) ? t15 : f0) - f17) : ((r0 == 0x200) ? t15 : f0));
        f0 = t16;
        if (r0 == 0x200) goto L_47c4e0;
        goto L_47c4e4;
    }
    t17 = subf_286A68(0, 0, 0, 0, f17 * f18);
    t18 = *G<float>(r6);
    f0 = t18 - t17;
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t18;
L_47c4e0:
    *G<float>(r6) = f0;
L_47c4e4:
    t19 = *G<u32>(r4 + 0x5c);
    r0 = t19 & 3;
    if ((t19 & 3) == 1) goto L_47c540;
    if (r0 != 2) { t20 = *G<u32>(r5); }
    if (r0 != 2) { *G<u32>(r4 + 0x2c) = ((r0 != 2) ? t20 : r0); }
    cnd_47c4f4 = r0 == 2;
    r0 = ((r0 != 2) ? t20 : r0);
    if (cnd_47c4f4) goto L_47c580;
L_47c504:
    t21 = *G<u32>(r4 + 0x5c);
    if ((0x300 & ~t21) == 0) { t22 = *G<u32>(r6); }
    if ((0x300 & ~t21) == 0) { *G<u32>(r4 + 0x30) = (((0x300 & ~t21) == 0) ? t22 : (0x300 & ~t21)); }
    r0 = (((0x300 & ~t21) == 0) ? t22 : (0x300 & ~t21));
    r1 = 0x300;
    if ((0x300 & ~t21) != 0) {
        t23 = subf_41B180(r4, 0, r2, r3, f0, f1);
        t24 = *G<float>(r6);
        *G<float>(r4 + 0x30) = t23 + t24;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t23 + t24;
        f1 = t24;
    }
    return f16;
L_47c540:
    t25 = subf_47C5B0(r4, r8, r7, r3, f0, f1);
    t26 = subf_286A68(0, 0, 0, 0, f16 * f18);
    t27 = subf_286A68(0, 0, 0, 0, t25 * f18);
    t28 = *G<float>(r5);
    *G<float>(r4 + 0x2c) = t28 + (t26 - t27);
    r2 = 0;
    r1 = 0;
    r0 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t28 + (t26 - t27);
    f1 = t28;
    f17 = t25 * f18;
    f18 = t26;
    goto L_47c504;
L_47c580:
    t29 = subf_47C5B0(r4, r8, r7, r3, f0, f1);
    t30 = *G<float>(r5);
    *G<float>(r4 + 0x2c) = t30 + (f16 - t29);
    r2 = 0;
    r1 = 0;
    r0 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t30 + (f16 - t29);
    f1 = t30;
    goto L_47c504;
}

// 0x47c5b0: machine-generated draft
// not decompiled yet: sub_262B2C, sub_31C1A4
GFUNC(0x47c5b0, float, sub_47C5B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    float t3{};
    const Frame fr(152);   // 152 bytes of locals
    *G<u32>(fr + 132) = r0;
    *G<u32>(fr + 136) = r1;
    *G<u32>(fr + 140) = r2;
    *G<float>(fr + 0x68) = 0.0f;
    *G<float>(fr + 0x6c) = 0.0f;
    *G<float>(fr + 0x70) = 0.0f;
    *G<float>(fr + 0x74) = 0.0f;
    t1 = (u32)sub_31C1A4(fr + 0, r0, 0x64, r3);
    *G<float>(fr + 0x2c) = 0.0f;
    *G<float>(fr + 0x30) = 0.0f;
    t2 = (u32)sub_262B2C(fr + 0, fr + 0x68, fr + 0x88, r2, f0, f1);
    t3 = *G<float>(fr + 0x70);
    return t3 - *G<float>(fr + 0x68);
}

// 0x47c62c: machine-generated draft
// not decompiled yet: sub_262B2C
GFUNC(0x47c62c, u32, sub_47C62C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f16{};
    u32 t1{}, t4{};
    float t10{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = r2;
    *G<float>(r1) = 0.0f;
    *G<float>(r1 + 8) = 0.0f;
    *G<float>(r1 + 4) = 0.0f;
    *G<float>(r1 + 0xc) = 0.0f;
    *G<float>(r0 + 0x2c) = 0.0f;
    *G<float>(r0 + 0x30) = 0.0f;
    r6 = r0;
    r4 = r1;
    f16 = 0.0f;
    r5 = r2 + (r3 << 1);
L_47c664:
    *G<float>(fr + 8) = f16;
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = f16;
    t1 = (u32)sub_262B2C(r6, fr + 8, fr + 0, r3, f0, f1);
    t2 = *G<float>(r4);
    t3 = *G<float>(fr + 8);
    t4 = *G<u32>(fr + 0);
    t5 = *G<float>(r4 + 4);
    *G<float>(r4) = fselect(!(t2 <= t3), t3, t2);
    t6 = *G<float>(fr + 0xc);
    t7 = *G<float>(r4 + 8);
    *G<float>(r4 + 4) = fselect((t5 <= t6), t5, t6);
    t8 = *G<float>(fr + 0x10);
    t9 = *G<float>(r4 + 0xc);
    *G<float>(r4 + 8) = fselect((t7 >= t8), t7, t8);
    t10 = *G<float>(fr + 0x14);
    *G<float>(r4 + 0xc) = fselect((t9 >= t10), t9, t10);
    r2 = 0;
    r1 = 0;
    r0 = r5 - t4;
    r3 = (u32)((s32)(r5 - t4) >> 1);
    r14 = 0;
    f0 = fselect((t9 >= t10), t9, t10);
    f1 = t9;
    f2 = t9;
    if ((s32)(u32)((s32)(r5 - t4) >> 1) > (s32)0) goto L_47c664;
    return r0;
}

// 0x47c714: machine-generated draft
// not decompiled yet: sub_31C1A4
EXTRA_RESULTS(0x47c714, 4)
GFUNC(0x47c714, u32, sub_47C714, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t3{}, t4{};
    float t2{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = (u32)sub_31C1A4(fr + 0, r0, 0x64, r3);
    t2 = subf_47C770(fr + 0, r1, r2, 0, f0, f1);
    t3 = *G<u32>(fr + 0x2c);
    t4 = *G<u32>(fr + 0x30);
    *G<u32>(r0 + 0x2c) = t3;
    *G<u32>(r0 + 0x30) = t4;
    return (xr.s0 = t2, fr + 0);
}

// 0x47c770: machine-generated draft
// not decompiled yet: sub_262B2C, sub_31C1A4, sub_41B57C
GFUNC(0x47c770, float, sub_47C770, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t26{}, t3{}, t32{}, t35{}, t39{}, t41{}, t42{}, t44{}, t45{}, t5{}, t51{}, t53{}, t54{}, t59{}, t63{}, t66{}, t71{}, t74{}, t78{}, t79{}, t80{}, t81{}, t82{}, t84{}, t85{}, t88{}, t9{};
    float sv_47c9ac_f0{}, t2{}, t27{}, t28{}, t29{}, t30{}, t31{}, t36{}, t37{}, t38{}, t4{}, t40{}, t46{}, t47{}, t48{}, t49{}, t50{}, t55{}, t56{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t67{}, t68{}, t69{}, t7{}, t70{}, t75{}, t76{}, t77{}, t86{}, t87{}, t89{};
    const Frame fr(304);   // 304 bytes of locals
    *G<u32>(fr + 8) = *G<u32>(r0 + 0x2c);
    t2 = *G<float>(r0 + 0x30);
    *G<float>(fr + 0xb0) = t2;
    t3 = *G<u32>(r0 + 0x4c);
    *G<u32>(fr + 0) = r2;
    t4 = subf_47C3E0(r0, fr + 8, fr + 0xb0, r1, f0, f1, *G<u32>(fr + 0));
    t5 = *G<u32>(fr + 8);
    t6 = *G<float>(r0 + 0x30);
    t7 = *G<float>(fr + 0xb0);
    *G<u32>(fr + 0x90) = t5;
    *G<u32>(fr + 0x88) = r0;
    *G<u32>(fr + 0x8c) = r1;
    *G<float>(fr + 0x94) = t7;
    *G<u32>(fr + 0x98) = 0;
    t9 = (u32)sub_41B57C(fr + 0x18, *G<u32>(r0 + 0x3c), 0, 0, t7, t6);
    t10 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x18) = r1;
    if ((t10 & 1) == 0) { t11 = *G<u32>(fr + 0x1c); }
    r4 = r0;
    r7 = r1;
    r9 = r2;
    r10 = r1;
    r11 = r1;
    r5 = 0;
    r3 = 0;
    f16 = 0.0f;
    f19 = t2;
    f21 = 0.0f;
    r6 = (((s32)t3 >= (s32)0x7f7fffff) ? 0 : (((s32)t3 < (s32)0x7f7fffff) ? 1 : r6));
    r14 = 0;
    f17 = t4;
    f22 = t2 - t6;
    r1 = (((t10 & 1) == 0) ? t11 : t10);
    r2 = t10;
    r0 = (fr + 0x18) + (u32)((s32)t10 >> 1);
    if ((t10 & 1) != 0) {
        t12 = *G<u32>(r0);
        t13 = *G<u32>(fr + 0x1c);
        r1 = *G<u32>(t12 + t13);
        r2 = t13;
    }
    t15 = fcallx(r1, r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t16 = *G<u32>(fr + 0x18);
    r0 = t16 - r7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t15;
    f23 = (((s32)r9 >= (s32)(u32)((s32)(t16 - r7) >> 1)) ? f16 : f23);
    f24 = (((s32)r9 >= (s32)(u32)((s32)(t16 - r7) >> 1)) ? 0.5f : f24);
    if ((s32)r9 >= (s32)(u32)((s32)(t16 - r7) >> 1)) {
    L_47c864:
        if (r8 < 0x20) {
            t17 = *G<u32>(fr + 0x18);
            *G<u32>(fr + 0x98) = r5 ^ 1;
            *G<u32>(fr + 0x8c) = t17;
            t18 = (((r6 != 0) && (r8 != 0xa)) ? (r10 == r11) : ((r6 == 0) || (r8 == 0xa)));
            r1 = t17;
            r0 = r5 ^ 1;
            if (t18 == 0) {
                t19 = *G<u32>(fr + 0x90);
                t20 = *G<u32>(fr + 0x94);
                t21 = *G<u32>(fr + 0x98);
                *G<u32>(fr + 0xc8) = r1;
                *G<u32>(fr + 0xcc) = t19;
                *G<u32>(fr + 0xd0) = t20;
                *G<u32>(fr + 0xd4) = t21;
                t22 = (u32)sub_31C1A4(fr + 0x24, r4, 0x64, t21);
                *G<float>(fr + 0xa0) = f23;
                *G<float>(fr + 0xa4) = f23;
                *G<float>(fr + 0xa8) = f23;
                *G<float>(fr + 0xac) = f23;
                *G<u32>(fr + 0xc4) = fr + 0x24;
                t26 = vcallx(*G<u32>(r4 + 0x60), 3, fr + 0xa0, r8, fr + 0xc4, 0.0f, 0.0f, *G<u32>(fr + 0));
                t27 = *G<float>(fr + 0xa8);
                t28 = *G<float>(fr + 0xa0);
                r0 = t26;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t27 - t28;
                f1 = t28;
                if ((t27 - t28) > f23) {
                    t29 = *G<float>(fr + 0x50);
                    t30 = *G<float>(fr + 0x90);
                    t31 = *G<float>(r4 + 0x4c);
                    f0 = t29 - t30;
                    f1 = t30;
                    f2 = t31;
                    if ((t29 - t30) > t31) {
                        *G<u32>(fr + 0x18) = r10;
                        r8 = 0xa;
                        r0 = fr + 0x24;
                        goto L_47cbfc;
                    }
                }
                r0 = fr + 0x24;
            }
            t32 = *G<u32>(r4 + 0x60);
            t35 = vcallx(t32, 2, r8, fr + 0x88, *G<u32>(*G<u32>(t32) + 8), 0.0f, 0.0f, *G<u32>(fr + 0));
            t36 = *G<float>(r4 + 0x2c);
            t37 = *G<float>(fr + 8);
            r0 = t35;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t36;
            f1 = t37;
            f16 = t36 - t37;
            if (t35 == 3) goto L_47c994;
            if (r0 == 1) goto L_47c9d0;
            r5 = ((r0 == 2) ? 1 : r5);
            if (r0 != 2) {
                if (r0 == 4) goto L_47cc0c;
            }
        L_47c988:
            t38 = *G<float>(fr + 0x8c);
            *G<float>(fr + 0x18) = t38;
            f0 = t38;
            goto L_47cbc0;
        L_47c994:
            t39 = *G<u32>(r4 + 0x5c);
            r0 = t39 & 3;
            if ((t39 & 3) == 1) goto L_47c9d8;
            if (r0 == 2) goto L_47ca74;
            t40 = *G<float>(fr + 0x90);
            *G<float>(r4 + 0x2c) = t40;
            f1 = t40;
            sv_47c9ac_f0 = fselect(((f0 - t40) <= f17), f17, (f0 - t40));
            f17 = fselect(((f0 - t40) <= f17), f17, (f0 - t40));
            f0 = sv_47c9ac_f0;
        L_47c9c8:
            if (r6 != 0) { t41 = *G<u32>(fr + 0x18); }
            r11 = ((r6 != 0) ? t41 : r11);
        L_47c9d0:
            r5 = 0;
            goto L_47c988;
        L_47c9d8:
            t42 = *G<u32>(fr + 0x8c);
            *G<u32>(fr + 0xb4) = *G<u32>(fr + 0x8c);
            *G<float>(fr + 0xa0) = f23;
            *G<float>(fr + 0xa4) = f23;
            *G<float>(fr + 0xa8) = f23;
            *G<float>(fr + 0xac) = f23;
            t44 = (u32)sub_31C1A4(fr + 0x24, r4, 0x64, r3);
            *G<float>(fr + 0x50) = f23;
            *G<float>(fr + 0x54) = f23;
            t45 = (u32)sub_262B2C(fr + 0x24, fr + 0xa0, fr + 0xb4, r9 - (u32)((s32)(t42 - r7) >> 1), f0, f1);
            t46 = *G<float>(fr + 0xa8);
            t47 = *G<float>(fr + 0xa0);
            t48 = subf_286A68(0, 0, 0, 0, f17 * f24);
            t49 = subf_286A68(0, 0, 0, 0, (t46 - t47) * f24);
            t50 = *G<float>(fr + 0x90);
            *G<float>(r4 + 0x2c) = t50 + (t48 - t49);
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r5 = r9 - (u32)((s32)(t42 - r7) >> 1);
            r3 = 0;
            r14 = 0;
            f0 = t50 + (t48 - t49);
            f1 = t50;
            f18 = (t46 - t47) * f24;
            f20 = t48;
            goto L_47c9c8;
        L_47ca74:
            t51 = *G<u32>(fr + 0x8c);
            *G<u32>(fr + 0xb4) = *G<u32>(fr + 0x8c);
            *G<float>(fr + 0xa0) = f23;
            *G<float>(fr + 0xa4) = f23;
            *G<float>(fr + 0xa8) = f23;
            *G<float>(fr + 0xac) = f23;
            t53 = (u32)sub_31C1A4(fr + 0x24, r4, 0x64, r3);
            *G<float>(fr + 0x50) = f23;
            *G<float>(fr + 0x54) = f23;
            t54 = (u32)sub_262B2C(fr + 0x24, fr + 0xa0, fr + 0xb4, r9 - (u32)((s32)(t51 - r7) >> 1), f0, f1);
            t55 = *G<float>(fr + 0xa8);
            t56 = *G<float>(fr + 0xa0);
            t57 = *G<float>(fr + 0x90);
            *G<float>(r4 + 0x2c) = t57 + (f17 - (t55 - t56));
            r0 = fr + 0x24;
            r1 = 0;
            r2 = 0;
            r5 = r9 - (u32)((s32)(t51 - r7) >> 1);
            r3 = 0;
            r14 = 0;
            f0 = t57 + (f17 - (t55 - t56));
            f1 = t57;
            f18 = t55 - t56;
            goto L_47c9c8;
        }
        if (r5 != 0) { t58 = *G<float>(r4 + 0x50); }
        t59 = *G<u8>(r4 + 0x48);
        t60 = *G<float>(r4 + 0x30);
        if (t59 != 0) { t61 = *G<float>(r4 + 0x38); }
        t62 = ((t59 != 0) ? (((t59 != 0) ? t61 : ((r5 != 0) ? t58 : f0)) + ((r5 != 0) ? (((r5 != 0) ? t58 : f0) + f16) : f16)) : ((r5 != 0) ? (((r5 != 0) ? t58 : f0) + f16) : f16));
        f18 = t62;
        f0 = ((t59 != 0) ? t61 : ((r5 != 0) ? t58 : f0));
        r0 = t59;
        f20 = t60;
        if (t59 == 0) {
            t63 = *G<u32>(r4 + 0x3c);
            t66 = vcallx(t63, 14, r8, *G<u32>(*G<u32>(t63) + 0x38), r3, f0, 0.0f, *G<u32>(fr + 0));
            t67 = *G<float>(r4 + 0x24);
            r0 = t66;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = (float)(s32)t66;
            f1 = t67;
            f18 = f18 + (float)(s32)t66 * t67;
        }
        if (!((r6 == 0) || (r10 == r11))) {
            t68 = *G<float>(r4 + 0x4c);
            if ((f18 - f21) > t68) { *G<u32>(fr + 0x18) = r10; }
            f1 = t68;
            f0 = f18 - f21;
            r8 = (((f18 - f21) > t68) ? 0xa : r8);
            if ((f18 - f21) > t68) goto L_47cbfc;
        }
        f16 = f18;
        if (r5 != 0) {
            t69 = *G<float>(r4 + 0x2c);
            t70 = *G<float>(r4 + 0x50);
            *G<float>(r4 + 0x2c) = t69 + t70;
            f1 = t69;
            f0 = t69 + t70;
        }
        t71 = *G<u32>(r4 + 0x3c);
        t74 = vcallx(t71, 19, *G<u32>(*G<u32>(t71) + 0x4c), r2, r3, f0, 0.0f, *G<u32>(fr + 0));
        t75 = *G<float>(r4 + 0x28);
        t76 = *G<float>(r4 + 0x30);
        *G<float>(r4 + 0x30) = t76 + ((float)(s32)(0 - t74) * t75);
        t77 = subf_3C0044(r4, r8, 0, 0, t76 + ((float)(s32)(0 - t74) * t75), t76, 0, 0, t75);
        *G<float>(r4 + 0x30) = f20;
        r0 = 0;
        r5 = 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t77;
    L_47cbc0:
        t78 = *G<u32>(fr + 0x20);
        if (r6 != 0) { t79 = *G<u32>(fr + 0x18); }
        if ((t78 & 1) == 0) { t80 = *G<u32>(fr + 0x1c); }
        r2 = t78;
        r10 = ((r6 != 0) ? t79 : r10);
        r1 = (((t78 & 1) == 0) ? t80 : t78);
        r0 = (fr + 0x18) + (u32)((s32)t78 >> 1);
        if ((t78 & 1) != 0) {
            t81 = *G<u32>(r0);
            t82 = *G<u32>(fr + 0x1c);
            r1 = *G<u32>(t81 + t82);
            r2 = t82;
        }
        t84 = fcallx(r1, r0, r1, r2, r3, f0, 0.0f, *G<u32>(fr + 0));
        r0 = t84;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t84;
    L_47cbfc:
        t85 = *G<u32>(fr + 0x18);
        r0 = t85 - r7;
        if ((s32)r9 >= (s32)(u32)((s32)(t85 - r7) >> 1)) goto L_47c864;
    }
L_47cc0c:
    t86 = *G<float>(r4 + 0x2c);
    t87 = *G<float>(fr + 0x90);
    t88 = *G<u32>(r4 + 0x5c);
    if (((t88 & 0x300) == 0x100) || ((t88 & 0x300) == 0x200)) { *G<float>(r4 + 0x30) = f19; }
    f0 = fselect((f17 >= (t86 - t87)), f17, (t86 - t87));
    f1 = t87;
    r0 = t88 & 0x300;
    if (!(((t88 & 0x300) == 0x100) || ((t88 & 0x300) == 0x200))) {
        t89 = *G<float>(r4 + 0x30);
        *G<float>(r4 + 0x30) = t89 + f22;
        f1 = t89 + f22;
    }
    return f0;
}

// 0x47cc54: machine-generated draft
GFUNC(0x47cc54, u32, sub_47CC54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x47cc58: machine-generated draft
GFUNC(0x47cc58, u32, sub_47CC58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t3{}, t6{};
    float t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t7{}, t8{}, t9{};
    r5 = r2;
    if (r1 != 9) {
        r0 = ((r1 != 0xa) ? 0 : r0);
        if (r1 == 0xa) {
            t1 = *G<u32>(r2);
            t2 = *G<float>(r5 + 8);
            t3 = *G<u32>(t1 + 0x3c);
            r4 = t1;
            f16 = t2;
            r0 = t3;
            if (t3 != 0) {
                t6 = vcallx(r0, 9, *G<u32>(*G<u32>(r0) + 0x24), r2, r3, f0, f1);
                r1 = 0;
                r0 = t6;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t7 = *G<float>(r4 + 0x54);
            t8 = *G<float>(r4 + 0x28);
            t9 = *G<float>(r4 + 0x30);
            *G<float>(r4 + 0x2c) = f16;
            *G<float>(r4 + 0x30) = (t7 + (float)(s32)r0 * t8) + t9;
            f0 = (t7 + (float)(s32)r0 * t8) + t9;
            f1 = t7 + (float)(s32)r0 * t8;
            f2 = t8;
            r0 = 3;
        }
        return r0;
    }
    t10 = *G<u32>(r5);
    t11 = *G<u32>(t10 + 0x58);
    r4 = t10;
    r6 = t11;
    if ((s32)t11 > (s32)0) {
        t12 = *G<u8>(r4 + 0x48);
        if (t12 != 0) { t13 = *G<float>(r4 + 0x38); }
        if (t12 == 0) { t14 = subf_41B154(((t12 == 0) ? r4 : t12), 0, r2, r3, ((t12 != 0) ? t13 : f0), f1); }
        t15 = *G<float>(r4 + 0x2c);
        t16 = *G<float>(r5 + 8);
        t17 = (t15 - t16) / ((float)(s32)r6 * ((t12 == 0) ? t14 : ((t12 != 0) ? t13 : f0)));
        t18 = t16 + ((float)(s32)r6 * ((t12 == 0) ? t14 : ((t12 != 0) ? t13 : f0))) * (float)(s32)(ftos(t17) + 1);
        *G<float>(r4 + 0x2c) = t18;
        r0 = ftos(t17) + 1;
        f0 = (float)(s32)r6 * ((t12 == 0) ? t14 : ((t12 != 0) ? t13 : f0));
        f1 = t18;
        f2 = (float)(s32)(ftos(t17) + 1);
        f3 = t17;
    }
    return 1;
}

// 0x47cd30: machine-generated draft
GFUNC(0x47cd30, u32, sub_47CD30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f4{}, f16{}, f17{};
    u32 t1{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t38{}, t4{}, t6{}, t9{};
    float t10{}, t11{}, t12{}, t15{}, t16{}, t17{}, t18{}, t19{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t34{}, t35{}, t36{}, t37{}, t39{}, t5{};
    r4 = r1;
    r5 = r3;
    f16 = 0.0f;
    if (r2 != 9) {
        r0 = ((r2 != 0xa) ? 0 : r0);
        if (r2 == 0xa) {
            t1 = *G<u32>(r5);
            *G<u32>(r4 + 8) = *G<u32>(t1 + 0x2c);
            *G<u32>(r4 + 4) = *G<u32>(t1 + 0x30);
            t4 = *G<u32>(r5);
            t5 = *G<float>(r5 + 8);
            t6 = *G<u32>(t4 + 0x3c);
            r7 = t1;
            r0 = t6;
            r6 = t4;
            f17 = t5;
            if (t6 != 0) {
                t9 = vcallx(r0, 9, *G<u32>(*G<u32>(r0) + 0x24), r2, r3, f0, f1, 0, 0, f2, f3);
                t39 = xr.s3;
                r1 = 0;
                r0 = t9;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f3 = t39;
            }
            t10 = *G<float>(r6 + 0x54);
            t11 = *G<float>(r6 + 0x28);
            t12 = *G<float>(r6 + 0x30);
            *G<float>(r6 + 0x2c) = f17;
            *G<float>(r6 + 0x30) = (t10 + (float)(s32)r0 * t11) + t12;
            *G<u32>(r4) = *G<u32>(r7 + 0x2c);
            t15 = subf_41B1AC(*G<u32>(r5), 0, r2, r3, (t10 + (float)(s32)r0 * t11) + t12, t10 + (float)(s32)r0 * t11, 0, 0, t11, f3);
            t16 = *G<float>(r7 + 0x30);
            *G<float>(r4 + 0xc) = t15 + t16;
            t17 = *G<float>(r4);
            t18 = *G<float>(r4 + 4);
            t19 = *G<float>(r4 + 8);
            *G<u32>(r4) = (!((t19 - t17) >= f16) ? f2u(t19) : f2u(t17));
            *G<float>(r4 + 8) = (((t19 - t17) >= f16) ? t19 : t17);
            t20 = (!(((t15 + t16) - t18) >= f16) ? f2u((t15 + t16)) : (!((t19 - t17) >= f16) ? f2u(t19) : f2u(t17)));
            *G<u32>(r4 + 4) = ((((t15 + t16) - t18) >= f16) ? f2u(t18) : t20);
            *G<float>(r4 + 0xc) = (!(((t15 + t16) - t18) >= f16) ? t18 : (t15 + t16));
            f0 = (!(((t15 + t16) - t18) >= f16) ? t18 : (t15 + t16));
            f1 = (((t19 - t17) >= f16) ? t19 : t17);
            f2 = t18;
            r0 = 3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f3 = (t15 + t16) - t18;
            f4 = t19 - t17;
        }
        return r0;
    }
    t21 = *G<u32>(r5);
    t22 = *G<u32>(t21 + 0x2c);
    *G<u32>(r4) = t22;
    t23 = *G<u32>(r5);
    t24 = *G<u32>(t23 + 0x58);
    r7 = t21;
    r0 = t22;
    r6 = t23;
    r8 = t24;
    if ((s32)t24 > (s32)0) {
        t25 = *G<u8>(r6 + 0x48);
        if (t25 != 0) { t26 = *G<float>(r6 + 0x38); }
        if (t25 == 0) { t27 = subf_41B154(((t25 == 0) ? r6 : t25), 0, r2, r3, ((t25 != 0) ? t26 : f0), f1); }
        t28 = *G<float>(r6 + 0x2c);
        t29 = *G<float>(r5 + 8);
        t30 = (t28 - t29) / ((float)(s32)r8 * ((t25 == 0) ? t27 : ((t25 != 0) ? t26 : f0)));
        t31 = t29 + ((float)(s32)r8 * ((t25 == 0) ? t27 : ((t25 != 0) ? t26 : f0))) * (float)(s32)(ftos(t30) + 1);
        *G<float>(r6 + 0x2c) = t31;
        r0 = ftos(t30) + 1;
        f0 = (float)(s32)r8 * ((t25 == 0) ? t27 : ((t25 != 0) ? t26 : f0));
        f1 = t31;
        f2 = (float)(s32)(ftos(t30) + 1);
        f3 = t30;
    }
    *G<u32>(r4 + 8) = *G<u32>(r7 + 0x2c);
    *G<u32>(r4 + 4) = *G<u32>(r7 + 0x30);
    t34 = subf_41B1AC(r7, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t35 = *G<float>(r4 + 4);
    *G<float>(r4 + 0xc) = t34 + t35;
    t36 = *G<float>(r4);
    t37 = *G<float>(r4 + 8);
    *G<u32>(r4) = (!((t37 - t36) >= f16) ? f2u(t37) : f2u(t36));
    *G<float>(r4 + 8) = (((t37 - t36) >= f16) ? t37 : t36);
    t38 = (!(((t34 + t35) - t35) >= f16) ? f2u((t34 + t35)) : (!((t37 - t36) >= f16) ? f2u(t37) : f2u(t36)));
    *G<u32>(r4 + 4) = ((((t34 + t35) - t35) >= f16) ? f2u(t35) : t38);
    *G<float>(r4 + 0xc) = (!(((t34 + t35) - t35) >= f16) ? t35 : (t34 + t35));
    return 1;
}

// 0x47cf00: machine-generated draft
GFUNC(0x47cf00, u32, sub_47CF00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x47cf04: machine-generated draft
// not decompiled yet: sub_313E98
EXTRA_RESULTS(0x47cf04, 2)
GFUNC(0x47cf04, u32, sub_47CF04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t94{}, t95{}, t96{}, t97{}, t99{};
    u64 t68{}, t69{};
    float t65{}, t66{};
    bool cnd_47cf84{}, cnd_47cf94{}, cnd_47d050{}, cnd_47d190{}, cnd_47d390{}, cnd_47d450{}, cnd_47d520{}, cnd_47d550{}, cnd_47d5ac{}, cnd_47d5dc{}, cnd_47d644{}, cnd_47d6fc{}, cnd_47d76c{}, cnd_47d814{}, cnd_47d830{}, cnd_47d888{}, cnd_47d8f8{}, cnd_47d940{}, cnd_47da10{};
    u32 fl_47d0d0a{}, fl_47d0d0b{}, fl_47d0e0a{}, fl_47d0e0b{}, fl_47d134a{}, fl_47d134b{};
    const Frame fr(136);   // 136 bytes of locals
    *G<u32>(fr + 84) = r0;
    *G<u32>(fr + 88) = r1;
    *G<u32>(fr + 92) = r2;
    *G<u32>(fr + 96) = r3;
    t1 = *G<u8>(r2);
    t2 = *G<u32>(fr + 0x58);
    *G<u32>(fr + 0x10) = r0;
    r4 = r0;
    r7 = r2;
    r1 = t1;
    r5 = t2;
    if (t1 != 0) {
    L_47cf28:
        t3 = (u32)(s32)*G<s8>(r7);
        r0 = t3;
        if (t3 == 0x25) goto L_47cf4c;
        r7 = r7 + 1;
        if (r5 == 0) goto L_47d9e0;
    L_47cf40:
        *G<u8>(r4) = r0;
        r5 = r5 - 1;
        goto L_47d9e0;
    L_47cf4c:
        *G<u32>(fr + 0x34) = 0;
        r0 = 0;
        r1 = r7;
        r11 = 0;
        r9 = 0xffffffff;
        r3 = 0xa;
        r2 = 0x57;
    L_47cf68:
        t4 = (u32)(s32)*G<s8>(r7 + 1);
        if (t4 == 0x20) { t5 = *G<u32>(fr + 0x34); }
        t6 = ((t4 == 0x20) ? (((t4 == 0x20) ? t5 : t4) | 1) : ((t4 == 0x20) ? t5 : t4));
        r0 = t6;
        r7 = r7 + 1;
        if (t4 == 0x20) goto L_47d00c;
        if (r0 != 0x2b) {
            if (r0 == 0x2d) { t7 = *G<u32>(fr + 0x34); }
            t8 = ((r0 == 0x2d) ? (((r0 == 0x2d) ? t7 : r0) | 8) : ((r0 == 0x2d) ? t7 : r0));
            cnd_47cf84 = r0 == 0x2d;
            r0 = t8;
            if (cnd_47cf84) goto L_47d00c;
            if (r0 == 0x30) { t9 = *G<u32>(fr + 0x34); }
            t10 = ((r0 == 0x30) ? (((r0 == 0x30) ? t9 : r0) | 0x10) : ((r0 == 0x30) ? t9 : r0));
            cnd_47cf94 = r0 == 0x30;
            r0 = t10;
            if (cnd_47cf94) goto L_47d00c;
            t11 = *G<u8>(r7);
            r0 = t11;
            if (t11 == 0x2a) goto L_47d014;
        } else {
            t12 = *G<u8>(r7 - 1);
            if (t12 == 0x20) { t13 = *G<u32>(fr + 0x34); }
            t14 = ((t12 == 0x20) ? (((t12 == 0x20) ? t13 : t12) | 2) : ((t12 == 0x20) ? t13 : t12));
            r0 = t14;
            if (t12 == 0x20) goto L_47d00c;
        }
        t15 = (u32)(s32)*G<s8>(r7);
        r0 = (((t15 - 0x30) <= 9) ? 0xffffffd0 : (t15 - 0x30));
        if ((t15 - 0x30) <= 9) {
        L_47cfdc:
            t16 = (u32)(s32)*G<s8>(r7);
            t17 = (u32)(s32)*G<s8>(r7 + 1);
            r12 = t16;
            r14 = t17 - 0x30;
            r7 = r7 + 1;
            r6 = r0 + ((r11 + (r11 << 2)) << 1);
            r11 = t16 + (r0 + ((r11 + (r11 << 2)) << 1));
            if ((t17 - 0x30) <= 9) goto L_47cfdc;
        }
    L_47cffc:
        t18 = *G<u8>(r7);
        r0 = t18;
        if (t18 == 0x2e) goto L_47d040;
        goto L_47d080;
    L_47d00c:
        *G<u32>(fr + 0x34) = r0;
        goto L_47cf68;
    L_47d014:
        t19 = *G<u32>(fr + 0x60);
        t20 = *G<u32>(t19);
        *G<u32>(fr + 0x60) = t19 + 4;
        r0 = t19 + 4;
        r7 = r7 + 1;
        r11 = t20;
        if ((s32)t20 >= (s32)0) goto L_47cffc;
        t21 = *G<u32>(fr + 0x34);
        *G<u32>(fr + 0x34) = t21 | 8;
        r0 = t21 | 8;
        r11 = 0 - r11;
        goto L_47cffc;
    L_47d040:
        t22 = (u32)(s32)*G<s8>(r7 + 1);
        r0 = t22;
        r7 = r7 + 1;
        r9 = 0;
        if (t22 == 0x2a) goto L_47d098;
        cnd_47d050 = (r0 - 0x30) > 9;
        r0 = (((r0 - 0x30) <= 9) ? 0xffffffd0 : (r0 - 0x30));
        if (!(cnd_47d050)) {
        L_47d060:
            t23 = (u32)(s32)*G<s8>(r7);
            t24 = (u32)(s32)*G<s8>(r7 + 1);
            r12 = t23;
            r14 = t24 - 0x30;
            r6 = t24;
            r7 = r7 + 1;
            r8 = r0 + ((r9 + (r9 << 2)) << 1);
            r9 = t23 + (r0 + ((r9 + (r9 << 2)) << 1));
            if ((t24 - 0x30) <= 9) goto L_47d060;
        }
    L_47d080:
        t25 = (u32)(s32)*G<s8>(r7);
        r0 = t25;
        if (t25 == 0x68) goto L_47d0b4;
        if (r0 != 0x6c) goto L_47d0d0;
        goto L_47d104;
    L_47d098:
        t26 = *G<u32>(fr + 0x60);
        t27 = *G<u32>(t26);
        *G<u32>(fr + 0x60) = t26 + 4;
        r0 = t26 + 4;
        r7 = r7 + 1;
        r9 = (((s32)t27 < (s32)0) ? 0xffffffff : t27);
        goto L_47d080;
    L_47d0b4:
        t28 = *G<u8>(r7 + 1);
        t29 = *G<u32>(fr + 0x34);
        t30 = ((t28 == 0x68) ? (((t28 != 0x68) ? (t29 | 0x40) : t29) | 0x100) : ((t28 != 0x68) ? (t29 | 0x40) : t29));
        r0 = t30;
        r7 = ((t28 == 0x68) ? (r7 + 2) : (r7 + 1));
    L_47d0cc:
        *G<u32>(fr + 0x34) = r0;
    L_47d0d0:
        t31 = (u32)(s32)*G<s8>(r7);
        fl_47d0d0a = t31;
        fl_47d0d0b = 0x6e;
        r0 = t31;
        if (t31 == 0x6e) goto L_47d960;
        if ((s32)fl_47d0d0a >= (s32)fl_47d0d0b) goto L_47d134;
        fl_47d0e0a = r0;
        fl_47d0e0b = 0x63;
        if (r0 == 0x63) goto L_47d684;
        if ((s32)fl_47d0e0a > (s32)fl_47d0e0b) goto L_47d120;
        if (r0 == 0x25) goto L_47d9c8;
        r2 = ((r0 == 0x58) ? 0x37 : r2);
        if (r0 != 0x58) goto L_47d9e8;
        goto L_47d168;
    L_47d104:
        t32 = *G<u8>(r7 + 1);
        t33 = *G<u32>(fr + 0x34);
        t34 = ((t32 == 0x6c) ? (((t32 != 0x6c) ? (t33 | 0x20) : t33) | 0x80) : ((t32 != 0x6c) ? (t33 | 0x20) : t33));
        r0 = t34;
        r7 = ((t32 == 0x6c) ? (r7 + 2) : (r7 + 1));
        goto L_47d0cc;
    L_47d120:
        if ((r0 != 0x64) && (r0 != 0x69)) goto L_47d9e8;
        r0 = *G<u32>(fr + 0x34);
        goto L_47d178;
    L_47d134:
        fl_47d134a = r0;
        fl_47d134b = 0x73;
        if (r0 == 0x73) goto L_47d7a8;
        if ((s32)fl_47d134a < (s32)fl_47d134b) {
            r3 = ((r0 == 0x6f) ? 8 : r3);
            if (r0 == 0x6f) goto L_47d16c;
            if (r0 != 0x70) goto L_47d9e8;
            goto L_47d670;
        }
        if (r0 == 0x75) goto L_47d16c;
        if (r0 != 0x78) goto L_47d9e8;
    L_47d168:
        r3 = 0x10;
    L_47d16c:
        t36 = *G<u32>(fr + 0x34);
        *G<u32>(fr + 0x34) = t36 | 0x1000;
        r0 = t36 | 0x1000;
    L_47d178:
        r10 = 0;
        if ((r0 & 8) != 0) {
            t37 = *G<u32>(fr + 0x34);
            *G<u32>(fr + 0x34) = t37 & 0xffffffef;
            r0 = t37 & 0xffffffef;
        }
        t38 = *G<u32>(fr + 0x34);
        if ((s32)r9 >= (s32)0) { *G<u32>(fr + 0x34) = (((s32)r9 >= (s32)0) ? (t38 & 0xffffffef) : t38); }
        t39 = *G<u32>(fr + 0x34);
        cnd_47d190 = ((((s32)r9 >= (s32)0) ? (t38 & 0xffffffef) : t38) & 0x1000) == 0;
        r0 = t39 & 0x100;
        r9 = (((s32)r9 < (s32)0) ? 1 : r9);
        if (!(cnd_47d190)) {
            if (r0 != 0) {
                t40 = *G<u32>(fr + 0x60);
                t41 = *G<u32>(t40);
                *G<u32>(fr + 0x60) = t40 + 4;
                r0 = t40 + 4;
                r1 = 0;
                r12 = t41;
                r6 = t41 & 0xff;
            } else {
                t42 = *G<u32>(fr + 0x34);
                r0 = t42;
                if ((t42 & 0x40) != 0) {
                    t43 = *G<u32>(fr + 0x60);
                    t44 = *G<u32>(t43);
                    *G<u32>(fr + 0x60) = t43 + 4;
                    r0 = t43 + 4;
                    r1 = 0;
                    r12 = t44;
                    r6 = (u32)(u16)t44;
                } else {
                    t45 = *G<u32>(fr + 0x34);
                    r0 = *G<u32>(fr + 0x60);
                    if ((t45 & 0x80) != 0) {
                        t47 = *G<u32>((r0 + 7) & 0xfffffff8);
                        t48 = *G<u32>(((r0 + 7) & 0xfffffff8) + 4);
                        r0 = ((r0 + 7) & 0xfffffff8) + 8;
                        r6 = t47;
                        r1 = t48;
                    } else {
                        r6 = *G<u32>(r0);
                        r0 = r0 + 4;
                        r1 = 0;
                    }
                    *G<u32>(fr + 0x60) = r0;
                }
            }
            t50 = *G<u32>(fr + 0x34);
            *G<u32>(fr + 0x34) = t50 & 0xfffffffc;
            r0 = t50 & 0xfffffffc;
            if (((t50 & 0xfffffffc) & 4) == 0) goto L_47d364;
            if (r3 != 0x10) {
                if (r3 == 8) goto L_47d274;
                goto L_47d364;
            }
            r0 = r6 | r1;
            if ((r6 | r1) != 0) {
                *G<u8>(fr + 0x30) = r2 + 0x21;
                *G<u8>(fr + 0x31) = 0x30;
                r0 = r2 + 0x21;
                r3 = 0x30;
                r10 = 2;
            }
            r8 = 0;
            goto L_47d444;
        L_47d274:
            *G<u8>(fr + 0x30) = 0x30;
            r0 = 0x30;
            r10 = 1;
            r8 = 0;
            goto L_47d384;
        }
        if (r0 != 0) {
            t51 = *G<u32>(fr + 0x60);
            t52 = *G<u32>(t51);
            *G<u32>(fr + 0x60) = t51 + 4;
            r0 = t51 + 4;
            r1 = (u32)((s32)(u32)(s32)(s8)t52 >> 0x1f);
            r6 = (u32)(s32)(s8)t52;
        } else {
            t53 = *G<u32>(fr + 0x34);
            r0 = t53;
            if ((t53 & 0x40) != 0) {
                t54 = *G<u32>(fr + 0x60);
                t55 = *G<u32>(t54);
                *G<u32>(fr + 0x60) = t54 + 4;
                r0 = t54 + 4;
                r1 = t55;
                r6 = (u32)(s32)(s16)t55;
            } else {
                t56 = *G<u32>(fr + 0x34);
                r0 = *G<u32>(fr + 0x60);
                if ((t56 & 0x80) != 0) {
                    t58 = *G<u32>((r0 + 7) & 0xfffffff8);
                    t59 = *G<u32>(((r0 + 7) & 0xfffffff8) + 4);
                    *G<u32>(fr + 0x60) = ((r0 + 7) & 0xfffffff8) + 8;
                    r0 = ((r0 + 7) & 0xfffffff8) + 8;
                    r6 = t58;
                    r1 = t59;
                    goto L_47d2fc;
                }
                t60 = *G<u32>(r0);
                *G<u32>(fr + 0x60) = r0 + 4;
                r6 = t60;
                r0 = r0 + 4;
            }
            r1 = (u32)((s32)r6 >> 0x1f);
        }
    L_47d2fc:
        if ((r1 & 0x80000000) != 0) {
            *G<u8>(fr + 0x30) = 0x2d;
            r0 = ~r1;
            r12 = ~r6;
            r10 = 1;
            r1 = (~r1 + 0) + (((~r6 + 1) < ~r6) ? 1 : 0);
            r6 = ~r6 + 1;
        } else {
            r0 = r6 | r1;
            if (!(((r6 | r1) == 0) && (r9 == 0))) {
                t61 = *G<u32>(fr + 0x34);
                r0 = t61;
                if ((t61 & 2) != 0) {
                    *G<u8>(fr + 0x30) = 0x2b;
                    r0 = 0x2b;
                    r10 = 1;
                } else {
                    t62 = *G<u32>(fr + 0x34);
                    r0 = t62;
                    if ((t62 & 1) != 0) {
                        *G<u8>(fr + 0x30) = 0x20;
                        r0 = 0x20;
                        r10 = 1;
                    }
                }
            }
        }
    L_47d364:
        r8 = 0;
        if (r3 != 8) {
            if (r3 == 0xa) goto L_47d3b8;
            if (r3 != 0x10) goto L_47d47c;
            goto L_47d444;
        }
    L_47d384:
        r0 = (((r6 | r1) != 0) ? (fr + 0x38) : (r6 | r1));
        if ((r6 | r1) == 0) goto L_47d47c;
    L_47d390:
        *G<u8>(r0 + r8) = (r6 & 7) + 0x30;
        cnd_47d390 = (((r1 << 0x1d) | (r6 >> 3)) | (r1 >> 3)) != 0;
        r2 = ((r1 << 0x1d) | (r6 >> 3)) | (r1 >> 3);
        r3 = r1 << 0x1d;
        r8 = r8 + 1;
        r6 = (r1 << 0x1d) | (r6 >> 3);
        r1 = r1 >> 3;
        if (cnd_47d390) goto L_47d390;
        goto L_47d47c;
    L_47d3b8:
        if (r1 != 0) {
            r0 = r6 | r1;
            if ((r6 | r1) == 0) goto L_47d47c;
        L_47d3c8:
            t63 = (u32)sub_313E98(r6, r1, 0xa, 0);
            t64 = xr.r1;
            t65 = xr.s2;
            t66 = xr.s3;
            t68 = (u64)t63 * (u64)0xa;
            *G<u8>((fr + 0x38) + r8) = (r6 - (u32)t68) + 0x30;
            r2 = (r6 - (u32)t68) + 0x30;
            r3 = r6;
            r0 = t63 | t64;
            r1 = t64;
            r14 = 0;
            f2 = t65;
            f3 = t66;
            r8 = r8 + 1;
            r6 = t63;
            if ((t63 | t64) != 0) goto L_47d3c8;
            goto L_47d47c;
        }
        r2 = ((r6 != 0) ? 0xcccccccd : r2);
        r3 = ((r6 != 0) ? (fr + 0x38) : r3);
        if (r6 == 0) goto L_47d47c;
    L_47d418:
        t69 = (u64)r2 * (u64)r6;
        t70 = r6 + (((0 - ((u32)(t69 >> 32) >> 3)) + ((0 - ((u32)(t69 >> 32) >> 3)) << 2)) << 1);
        *G<u8>(r3 + r8) = t70 + 0x30;
        r1 = t70;
        r0 = t70 + 0x30;
        r6 = (u32)(t69 >> 32) >> 3;
        r8 = r8 + 1;
        if (((u32)(t69 >> 32) >> 3) != 0) goto L_47d418;
        goto L_47d47c;
    L_47d444:
        r0 = r6 | r1;
        r12 = (((r6 | r1) != 0) ? (fr + 0x38) : r12);
        if ((r6 | r1) != 0) {
        L_47d450:
            t71 = (((s32)(r6 & 0xf) >= (s32)0xa) ? ((((s32)(r6 & 0xf) < (s32)0xa) ? ((r6 & 0xf) + 0x30) : (r6 & 0xf)) + r2) : (((s32)(r6 & 0xf) < (s32)0xa) ? ((r6 & 0xf) + 0x30) : (r6 & 0xf)));
            *G<u8>(r12 + r8) = t71;
            cnd_47d450 = (((r1 << 0x1c) | (r6 >> 4)) | (r1 >> 4)) != 0;
            r0 = ((r1 << 0x1c) | (r6 >> 4)) | (r1 >> 4);
            r3 = r1 << 0x1c;
            r8 = r8 + 1;
            r6 = (r1 << 0x1c) | (r6 >> 4);
            r1 = r1 >> 4;
            if (cnd_47d450) goto L_47d450;
        }
    L_47d47c:
        if ((s32)r10 > (s32)0) {
            t72 = *G<u8>(fr + 0x30);
            r0 = t72;
            if (t72 == 0x30) {
                *G<u8>((fr + 0x38) + r8) = 0x30;
                r1 = fr + 0x38;
                r0 = 0x30;
                r10 = 0;
                r8 = r8 + 1;
            }
        }
        t73 = *G<u32>(fr + 0x34);
        r0 = t73;
        r12 = r9 - r8;
        if ((t73 & 0x10) != 0) {
            r0 = (r11 - r8) - r10;
            r12 = (((s32)((r11 - r8) - r10) > (s32)r12) ? ((r11 - r8) - r10) : r12);
        }
        t74 = *G<u32>(fr + 0x34);
        r0 = t74;
        r1 = r10 + r8;
        r3 = (((s32)r12 > (s32)0) ? (r11 - r12) : r11) - (r10 + r8);
        r11 = (((s32)r12 > (s32)0) ? (r11 - r12) : r11);
        if ((t74 & 8) == 0) {
            r14 = 0x20;
            if ((s32)r3 > (s32)0) {
                r0 = ((r5 > r3) ? r3 : r5);
                r1 = r3;
                if (((r5 > r3) ? r3 : r5) != 0) {
                    if ((r0 & 1) == 1) { *G<u8>(r4) = r14; }
                    r1 = r0 & 1;
                    r2 = (((r0 & 1) == 1) ? 1 : 0);
                    if ((r0 & 1) < r0) {
                    L_47d520:
                        *G<u8>(r4 + r2) = r14;
                        *G<u8>(r4 + (r2 + 1)) = r14;
                        cnd_47d520 = (r1 + 2) < r0;
                        r2 = r2 + 2;
                        r1 = r1 + 2;
                        if (cnd_47d520) goto L_47d520;
                    }
                }
                r5 = r5 - r0;
                r4 = r4 + r3;
            }
        }
        r1 = (((s32)r10 > (s32)0) ? (fr + 0x30) : r1);
        if ((s32)r10 > (s32)0) {
        L_47d550:
            t75 = (u32)(s32)*G<s8>(r1 + (r10 - 1));
            if (r5 != 0) { *G<u8>(r4) = t75; }
            cnd_47d550 = (s32)(r10 - 1) > (s32)0;
            r10 = r10 - 1;
            r0 = t75;
            r5 = ((r5 != 0) ? (r5 - 1) : r5);
            r4 = r4 + 1;
            if (cnd_47d550) goto L_47d550;
        }
        r14 = 0x30;
        if ((s32)r12 > (s32)0) {
            r0 = ((r5 > r12) ? r12 : r5);
            if (((r5 > r12) ? r12 : r5) != 0) {
                if ((r0 & 1) == 1) { *G<u8>(r4) = r14; }
                r1 = r0 & 1;
                r2 = (((r0 & 1) == 1) ? 1 : 0);
                if ((r0 & 1) < r0) {
                L_47d5ac:
                    *G<u8>(r4 + r2) = r14;
                    *G<u8>(r4 + (r2 + 1)) = r14;
                    cnd_47d5ac = (r1 + 2) < r0;
                    r2 = r2 + 2;
                    r1 = r1 + 2;
                    if (cnd_47d5ac) goto L_47d5ac;
                }
            }
            r5 = r5 - r0;
            r4 = r4 + r12;
        }
        r1 = (((s32)r8 > (s32)0) ? (fr + 0x38) : r1);
        if ((s32)r8 > (s32)0) {
        L_47d5dc:
            t76 = (u32)(s32)*G<s8>(r1 + (r8 - 1));
            if (r5 != 0) { *G<u8>(r4) = t76; }
            cnd_47d5dc = (s32)(r8 - 1) > (s32)0;
            r8 = r8 - 1;
            r0 = t76;
            r5 = ((r5 != 0) ? (r5 - 1) : r5);
            r4 = r4 + 1;
            if (cnd_47d5dc) goto L_47d5dc;
        }
        t77 = *G<u32>(fr + 0x34);
        r0 = t77 & 8;
        r12 = (((t77 & 8) != 0) ? 0x20 : r12);
        if (!(((t77 & 8) != 0) ? ((s32)r3 <= (s32)0) : ((s32)(t77 & 8) <= (s32)0))) {
            r0 = ((r5 > r3) ? r3 : r5);
            if (((r5 > r3) ? r3 : r5) != 0) {
                if ((r0 & 1) == 1) { *G<u8>(r4) = r12; }
                r1 = r0 & 1;
                r2 = (((r0 & 1) == 1) ? 1 : 0);
                if ((r0 & 1) < r0) {
                L_47d644:
                    *G<u8>(r4 + r2) = r12;
                    *G<u8>(r4 + (r2 + 1)) = r12;
                    cnd_47d644 = (r1 + 2) < r0;
                    r2 = r2 + 2;
                    r1 = r1 + 2;
                    if (cnd_47d644) goto L_47d644;
                }
            }
            r5 = r5 - r0;
            r4 = r4 + r3;
        }
    L_47d668:
        r7 = r7 + 1;
        goto L_47da2c;
    L_47d670:
        t78 = *G<u32>(fr + 0x34);
        *G<u32>(fr + 0x34) = t78 | 4;
        r0 = t78 | 4;
        r9 = 8;
        goto L_47d168;
    L_47d684:
        if ((s32)r9 >= (s32)0) goto L_47d9e8;
        t79 = *G<u32>(fr + 0x34);
        t80 = *G<u32>(fr + 0x60);
        *G<u32>(fr + 0x60) = t80 + 4;
        t81 = *G<u32>(t80);
        r0 = t80;
        r12 = r11 - 1;
        r1 = t80 + 4;
        r14 = t81;
        if ((t79 & 8) != 0) {
            if (r5 != 0) { *G<u8>(r4) = (u32)(s32)(s8)r14; }
            r0 = (u32)(s32)(s8)r14;
            r5 = ((r5 != 0) ? (r5 - 1) : r5);
            r4 = r4 + 1;
            r3 = 0x20;
            if ((s32)r12 <= (s32)0) goto L_47d668;
            r0 = ((r5 > r12) ? r12 : r5);
            if (((r5 > r12) ? r12 : r5) != 0) {
                if ((r0 & 1) == 1) { *G<u8>(r4) = r3; }
                r1 = r0 & 1;
                r2 = (((r0 & 1) == 1) ? 1 : 0);
                if ((r0 & 1) < r0) {
                L_47d6fc:
                    *G<u8>(r4 + r2) = r3;
                    *G<u8>(r4 + (r2 + 1)) = r3;
                    cnd_47d6fc = (r1 + 2) < r0;
                    r2 = r2 + 2;
                    r1 = r1 + 2;
                    if (cnd_47d6fc) goto L_47d6fc;
                }
            }
            r5 = r5 - r0;
            r4 = r4 + r12;
            goto L_47d668;
        }
        t82 = *G<u32>(fr + 0x34);
        r0 = t82;
        r2 = (((t82 & 0x10) == 0) ? 0x20 : (((t82 & 0x10) != 0) ? 0x30 : r2));
        if ((s32)r12 > (s32)0) {
            r0 = ((r5 > r12) ? r12 : r5);
            if (((r5 > r12) ? r12 : r5) != 0) {
                if ((r0 & 1) == 1) { *G<u8>(r4) = r2; }
                r1 = r0 & 1;
                r3 = (((r0 & 1) == 1) ? 1 : 0);
                if ((r0 & 1) < r0) {
                L_47d76c:
                    *G<u8>(r4 + r3) = r2;
                    *G<u8>(r4 + (r3 + 1)) = r2;
                    cnd_47d76c = (r1 + 2) < r0;
                    r3 = r3 + 2;
                    r1 = r1 + 2;
                    if (cnd_47d76c) goto L_47d76c;
                }
            }
            r5 = r5 - r0;
            r4 = r4 + r12;
        }
        if (r5 != 0) { *G<u8>(r4) = (u32)(s32)(s8)r14; }
        r0 = (u32)(s32)(s8)r14;
        r5 = ((r5 != 0) ? (r5 - 1) : r5);
        r4 = r4 + 1;
        goto L_47d668;
    L_47d7a8:
        t83 = *G<u32>(fr + 0x60);
        *G<u32>(fr + 0x60) = t83 + 4;
        t84 = *G<u32>(t83);
        r1 = t83;
        r0 = 0;
        r2 = t84;
        if ((s32)r9 < (s32)0) {
            t85 = *G<u8>(r2);
            r1 = t85;
            if (t85 == 0) goto L_47d7fc;
        L_47d7d0:
            t86 = *G<u8>(r2 + (r0 + 1));
            r0 = r0 + 1;
            r1 = t86;
            if (t86 != 0) goto L_47d7d0;
        } else {
        L_47d7e4:
            if ((s32)r9 > (s32)r0) {
                t87 = *G<u8>(r2 + r0);
                r1 = t87;
                r0 = ((t87 != 0) ? (r0 + 1) : r0);
                if (t87 != 0) goto L_47d7e4;
            }
        }
    L_47d7fc:
        t88 = *G<u32>(fr + 0x34);
        r1 = t88;
        r6 = r11 - r0;
        if ((t88 & 8) != 0) {
            r12 = r0;
            if ((s32)r0 > (s32)0) {
                cnd_47d814 = ((r5 > r12) ? r0 : r5) == 0;
                r3 = ((r5 > r12) ? r0 : r5);
                r1 = ((((r5 > r12) ? r0 : r5) != 0) ? 0 : r1);
                r0 = ((((r5 > r12) ? r0 : r5) != 0) ? ((r5 > r12) ? r0 : r5) : r0);
                if (!(cnd_47d814)) {
                L_47d830:
                    t89 = *G<u8>(r2);
                    *G<u8>(r4 + r1) = t89;
                    cnd_47d830 = r0 != 1;
                    r14 = t89;
                    r2 = r2 + 1;
                    r0 = r0 - 1;
                    r1 = r1 + 1;
                    if (cnd_47d830) goto L_47d830;
                }
                r5 = r5 - r3;
                r4 = r4 + r12;
            }
            r3 = 0x20;
            if ((s32)r6 <= (s32)0) goto L_47d668;
            r1 = ((r5 > r6) ? r6 : r5);
            if (((r5 > r6) ? r6 : r5) != 0) {
                if ((r1 & 1) == 1) { *G<u8>(r4) = r3; }
                r0 = r1 & 1;
                r2 = (((r1 & 1) == 1) ? 1 : 0);
                if ((r1 & 1) < r1) {
                L_47d888:
                    *G<u8>(r4 + r2) = r3;
                    *G<u8>(r4 + (r2 + 1)) = r3;
                    cnd_47d888 = (r0 + 2) < r1;
                    r2 = r2 + 2;
                    r0 = r0 + 2;
                    if (cnd_47d888) goto L_47d888;
                }
            }
            r5 = r5 - r1;
            r4 = r4 + r6;
            goto L_47d668;
        }
        t90 = *G<u32>(fr + 0x34);
        r1 = t90;
        r12 = (((t90 & 0x10) == 0) ? 0x20 : (((t90 & 0x10) != 0) ? 0x30 : r12));
        if ((s32)r6 > (s32)0) {
            r1 = ((r5 > r6) ? r6 : r5);
            if (((r5 > r6) ? r6 : r5) != 0) {
                if ((r1 & 1) == 1) { *G<u8>(r4) = r12; }
                r3 = r1 & 1;
                r14 = (((r1 & 1) == 1) ? 1 : 0);
                if ((r1 & 1) < r1) {
                L_47d8f8:
                    *G<u8>(r4 + r14) = r12;
                    *G<u8>(r4 + (r14 + 1)) = r12;
                    cnd_47d8f8 = (r3 + 2) < r1;
                    r14 = r14 + 2;
                    r3 = r3 + 2;
                    if (cnd_47d8f8) goto L_47d8f8;
                }
            }
            r5 = r5 - r1;
            r4 = r4 + r6;
        }
        if ((s32)r0 <= (s32)0) goto L_47d668;
        r12 = ((r5 > r0) ? r0 : r5);
        r1 = ((((r5 > r0) ? r0 : r5) != 0) ? ((r5 > r0) ? r0 : r5) : r1);
        r3 = ((((r5 > r0) ? r0 : r5) != 0) ? 0 : r3);
        if (((r5 > r0) ? r0 : r5) != 0) {
        L_47d940:
            t91 = *G<u8>(r2);
            *G<u8>(r4 + r3) = t91;
            cnd_47d940 = r1 != 1;
            r14 = t91;
            r2 = r2 + 1;
            r1 = r1 - 1;
            r3 = r3 + 1;
            if (cnd_47d940) goto L_47d940;
        }
        r5 = r5 - r12;
        r4 = r4 + r0;
        goto L_47d668;
    L_47d960:
        t92 = *G<u32>(fr + 0x34);
        r0 = r4 - *G<u32>(fr + 0x10);
        if ((t92 & 0x100) != 0) goto L_47d668;
        t94 = *G<u32>(fr + 0x34);
        r1 = t94;
        if ((t94 & 0x40) != 0) {
            t95 = *G<u32>(fr + 0x60);
            t96 = *G<u32>(t95);
            *G<u32>(fr + 0x60) = t95 + 4;
            *G<u16>(t96) = r0;
            r1 = t95 + 4;
            r2 = t96;
            goto L_47d668;
        }
        t97 = *G<u32>(fr + 0x34);
        r1 = *G<u32>(fr + 0x60);
        if ((t97 & 0x80) != 0) {
            t99 = *G<u32>(r1);
            *G<u32>(fr + 0x60) = r1 + 4;
            *G<u32>(t99) = r0;
            *G<u32>(t99 + 4) = (u32)((s32)r0 >> 0x1f);
            r2 = (u32)((s32)r0 >> 0x1f);
            r3 = t99;
            r1 = r1 + 4;
            goto L_47d668;
        }
        t100 = *G<u32>(r1);
        *G<u32>(fr + 0x60) = r1 + 4;
        *G<u32>(t100) = r0;
        r2 = t100;
        r1 = r1 + 4;
        goto L_47d668;
    L_47d9c8:
        r2 = r1 + 1;
        if ((r1 + 1) != r7) goto L_47d9e8;
        r7 = r7 + 1;
        if (r5 != 0) goto L_47cf40;
    L_47d9e0:
        r4 = r4 + 1;
        goto L_47da2c;
    L_47d9e8:
        r12 = r7 - r1;
        if ((s32)(r7 - r1) > (s32)0) {
            r3 = ((r5 > r12) ? r12 : r5);
            r0 = ((((r5 > r12) ? r12 : r5) != 0) ? ((r5 > r12) ? r12 : r5) : r0);
            r2 = ((((r5 > r12) ? r12 : r5) != 0) ? 0 : r2);
            if (((r5 > r12) ? r12 : r5) != 0) {
            L_47da10:
                t101 = *G<u8>(r1);
                *G<u8>(r4 + r2) = t101;
                cnd_47da10 = r0 != 1;
                r14 = t101;
                r1 = r1 + 1;
                r0 = r0 - 1;
                r2 = r2 + 1;
                if (cnd_47da10) goto L_47da10;
            }
            r5 = r5 - r3;
            r4 = r4 + r12;
        }
    L_47da2c:
        t102 = *G<u8>(r7);
        r0 = t102;
        if (t102 != 0) goto L_47cf28;
    }
    if (r5 != 0) { *G<u8>(r4) = 0; }
    r0 = 0;
    if (r5 == 0) {
        t103 = *G<u32>(fr + 0x58);
        r1 = t103;
        if (t103 != 0) {
            t104 = *G<u32>(fr + 0x10);
            *G<u8>(t104 + (r1 - 1)) = r0;
            r2 = r1 - 1;
            r1 = t104;
        }
    }
    return (xr.r1 = r1, r4 - *G<u32>(fr + 0x10));
}

// 0x47da74: machine-generated draft
// not decompiled yet: sub_313E98
EXTRA_RESULTS(0x47da74, 2)
GFUNC(0x47da74, u32, sub_47DA74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t93{}, t94{}, t95{}, t96{}, t98{}, t99{};
    u64 t67{}, t68{};
    float t64{}, t65{};
    bool cnd_47daf4{}, cnd_47db04{}, cnd_47db14{}, cnd_47dbc0{}, cnd_47dd00{}, cnd_47df00{}, cnd_47dfcc{}, cnd_47e0a4{}, cnd_47e0dc{}, cnd_47e13c{}, cnd_47e174{}, cnd_47e1e0{}, cnd_47e2a0{}, cnd_47e318{}, cnd_47e3d0{}, cnd_47e3ec{}, cnd_47e448{}, cnd_47e4c0{}, cnd_47e510{}, cnd_47e5ec{};
    u32 fl_47dc40a{}, fl_47dc40b{}, fl_47dc50a{}, fl_47dc50b{}, fl_47dca4a{}, fl_47dca4b{};
    const Frame fr(176);   // 176 bytes of locals
    *G<u32>(fr + 124) = r0;
    *G<u32>(fr + 128) = r1;
    *G<u32>(fr + 132) = r2;
    *G<u32>(fr + 136) = r3;
    t1 = *G<u16>(r2);
    t2 = *G<u32>(fr + 0x80);
    *G<u32>(fr + 0x14) = r0;
    r4 = r0;
    r6 = r2;
    r5 = t2;
    r0 = t1;
    if (t1 != 0) {
    L_47da98:
        t3 = *G<u16>(r6);
        r0 = t3;
        if (t3 == 0x25) goto L_47dabc;
        r6 = r6 + 2;
        if (r5 == 0) goto L_47e5b8;
    L_47dab0:
        *G<u16>(r4) = r0;
        r5 = r5 - 1;
        goto L_47e5b8;
    L_47dabc:
        *G<u32>(fr + 0x40) = 0;
        r0 = 0;
        r1 = r6;
        r10 = 0;
        r11 = 0xffffffff;
        r3 = 0xa;
        r2 = 0x57;
    L_47dad8:
        t4 = *G<u16>(r6 + 2);
        if (t4 == 0x20) { t5 = *G<u32>(fr + 0x40); }
        t6 = ((t4 == 0x20) ? (((t4 == 0x20) ? t5 : t4) | 1) : ((t4 == 0x20) ? t5 : t4));
        r0 = t6;
        r6 = r6 + 2;
        if (t4 == 0x20) goto L_47db7c;
        if (r0 != 0x2b) {
            if (r0 == 0x2d) { t7 = *G<u32>(fr + 0x40); }
            t8 = ((r0 == 0x2d) ? (((r0 == 0x2d) ? t7 : r0) | 8) : ((r0 == 0x2d) ? t7 : r0));
            cnd_47daf4 = r0 == 0x2d;
            r0 = t8;
            if (cnd_47daf4) goto L_47db7c;
            if (r0 == 0x30) { t9 = *G<u32>(fr + 0x40); }
            t10 = ((r0 == 0x30) ? (((r0 == 0x30) ? t9 : r0) | 0x10) : ((r0 == 0x30) ? t9 : r0));
            cnd_47db04 = r0 == 0x30;
            r0 = t10;
            if (cnd_47db04) goto L_47db7c;
            cnd_47db14 = (u32)(u16)r0 == 0x2a;
            r0 = (u32)(u16)r0;
            if (cnd_47db14) goto L_47db84;
        } else {
            t11 = *G<u16>(r6 - 2);
            if (t11 == 0x20) { t12 = *G<u32>(fr + 0x40); }
            t13 = ((t11 == 0x20) ? (((t11 == 0x20) ? t12 : t11) | 2) : ((t11 == 0x20) ? t12 : t11));
            r0 = t13;
            if (t11 == 0x20) goto L_47db7c;
        }
        t14 = *G<u16>(r6);
        r0 = (((t14 - 0x30) <= 9) ? 0xffffffd0 : (t14 - 0x30));
        if ((t14 - 0x30) <= 9) {
        L_47db4c:
            t15 = *G<u16>(r6);
            t16 = *G<u16>(r6 + 2);
            r12 = t15;
            r14 = t16 - 0x30;
            r7 = t16;
            r6 = r6 + 2;
            r8 = r0 + ((r10 + (r10 << 2)) << 1);
            r10 = t15 + (r0 + ((r10 + (r10 << 2)) << 1));
            if ((t16 - 0x30) <= 9) goto L_47db4c;
        }
    L_47db6c:
        t17 = *G<u16>(r6);
        r0 = t17;
        if (t17 == 0x2e) goto L_47dbb0;
        goto L_47dbf0;
    L_47db7c:
        *G<u32>(fr + 0x40) = r0;
        goto L_47dad8;
    L_47db84:
        t18 = *G<u32>(fr + 0x88);
        t19 = *G<u32>(t18);
        *G<u32>(fr + 0x88) = t18 + 4;
        r0 = t18 + 4;
        r6 = r6 + 2;
        r10 = t19;
        if ((s32)t19 >= (s32)0) goto L_47db6c;
        t20 = *G<u32>(fr + 0x40);
        *G<u32>(fr + 0x40) = t20 | 8;
        r0 = t20 | 8;
        r10 = 0 - r10;
        goto L_47db6c;
    L_47dbb0:
        t21 = *G<u16>(r6 + 2);
        r0 = t21;
        r6 = r6 + 2;
        r11 = 0;
        if (t21 == 0x2a) goto L_47dc08;
        cnd_47dbc0 = (r0 - 0x30) > 9;
        r0 = (((r0 - 0x30) <= 9) ? 0xffffffd0 : (r0 - 0x30));
        if (!(cnd_47dbc0)) {
        L_47dbd0:
            t22 = *G<u16>(r6);
            t23 = *G<u16>(r6 + 2);
            r12 = t22;
            r14 = t23 - 0x30;
            r7 = t23;
            r6 = r6 + 2;
            r8 = r0 + ((r11 + (r11 << 2)) << 1);
            r11 = t22 + (r0 + ((r11 + (r11 << 2)) << 1));
            if ((t23 - 0x30) <= 9) goto L_47dbd0;
        }
    L_47dbf0:
        t24 = *G<u16>(r6);
        r0 = t24;
        if (t24 == 0x68) goto L_47dc24;
        if (r0 != 0x6c) goto L_47dc40;
        goto L_47dc74;
    L_47dc08:
        t25 = *G<u32>(fr + 0x88);
        t26 = *G<u32>(t25);
        *G<u32>(fr + 0x88) = t25 + 4;
        r0 = t25 + 4;
        r6 = r6 + 2;
        r11 = (((s32)t26 < (s32)0) ? 0xffffffff : t26);
        goto L_47dbf0;
    L_47dc24:
        t27 = *G<u16>(r6 + 2);
        t28 = *G<u32>(fr + 0x40);
        t29 = ((t27 == 0x68) ? (((t27 != 0x68) ? (t28 | 0x40) : t28) | 0x100) : ((t27 != 0x68) ? (t28 | 0x40) : t28));
        r0 = t29;
        r6 = ((t27 == 0x68) ? (r6 + 4) : (r6 + 2));
    L_47dc3c:
        *G<u32>(fr + 0x40) = r0;
    L_47dc40:
        t30 = *G<u16>(r6);
        fl_47dc40a = t30;
        fl_47dc40b = 0x6e;
        r0 = t30;
        if (t30 == 0x6e) goto L_47e534;
        if ((s32)fl_47dc40a >= (s32)fl_47dc40b) goto L_47dca4;
        fl_47dc50a = r0;
        fl_47dc50b = 0x63;
        if (r0 == 0x63) goto L_47e228;
        if ((s32)fl_47dc50a > (s32)fl_47dc50b) goto L_47dc90;
        if (r0 == 0x25) goto L_47e5a0;
        r2 = ((r0 == 0x58) ? 0x37 : r2);
        if (r0 != 0x58) goto L_47e5c0;
        goto L_47dcd8;
    L_47dc74:
        t31 = *G<u16>(r6 + 2);
        t32 = *G<u32>(fr + 0x40);
        t33 = ((t31 == 0x6c) ? (((t31 != 0x6c) ? (t32 | 0x20) : t32) | 0x80) : ((t31 != 0x6c) ? (t32 | 0x20) : t32));
        r0 = t33;
        r6 = ((t31 == 0x6c) ? (r6 + 4) : (r6 + 2));
        goto L_47dc3c;
    L_47dc90:
        if ((r0 != 0x64) && (r0 != 0x69)) goto L_47e5c0;
        r0 = *G<u32>(fr + 0x40);
        goto L_47dce8;
    L_47dca4:
        fl_47dca4a = r0;
        fl_47dca4b = 0x73;
        if (r0 == 0x73) goto L_47e35c;
        if ((s32)fl_47dca4a < (s32)fl_47dca4b) {
            r3 = ((r0 == 0x6f) ? 8 : r3);
            if (r0 == 0x6f) goto L_47dcdc;
            if (r0 != 0x70) goto L_47e5c0;
            goto L_47e214;
        }
        if (r0 == 0x75) goto L_47dcdc;
        if (r0 != 0x78) goto L_47e5c0;
    L_47dcd8:
        r3 = 0x10;
    L_47dcdc:
        t35 = *G<u32>(fr + 0x40);
        *G<u32>(fr + 0x40) = t35 | 0x1000;
        r0 = t35 | 0x1000;
    L_47dce8:
        r8 = 0;
        if ((r0 & 8) != 0) {
            t36 = *G<u32>(fr + 0x40);
            *G<u32>(fr + 0x40) = t36 & 0xffffffef;
            r0 = t36 & 0xffffffef;
        }
        t37 = *G<u32>(fr + 0x40);
        if ((s32)r11 >= (s32)0) { *G<u32>(fr + 0x40) = (((s32)r11 >= (s32)0) ? (t37 & 0xffffffef) : t37); }
        t38 = *G<u32>(fr + 0x40);
        cnd_47dd00 = ((((s32)r11 >= (s32)0) ? (t37 & 0xffffffef) : t37) & 0x1000) == 0;
        r0 = t38 & 0x100;
        r11 = (((s32)r11 < (s32)0) ? 1 : r11);
        if (!(cnd_47dd00)) {
            if (r0 != 0) {
                t39 = *G<u32>(fr + 0x88);
                t40 = *G<u32>(t39);
                *G<u32>(fr + 0x88) = t39 + 4;
                r0 = t39 + 4;
                r1 = 0;
                r12 = t40;
                r9 = t40 & 0xff;
            } else {
                t41 = *G<u32>(fr + 0x40);
                r0 = t41;
                if ((t41 & 0x40) != 0) {
                    t42 = *G<u32>(fr + 0x88);
                    t43 = *G<u32>(t42);
                    *G<u32>(fr + 0x88) = t42 + 4;
                    r0 = t42 + 4;
                    r1 = 0;
                    r12 = t43;
                    r9 = (u32)(u16)t43;
                } else {
                    t44 = *G<u32>(fr + 0x40);
                    r0 = *G<u32>(fr + 0x88);
                    if ((t44 & 0x80) != 0) {
                        t46 = *G<u32>((r0 + 7) & 0xfffffff8);
                        t47 = *G<u32>(((r0 + 7) & 0xfffffff8) + 4);
                        r0 = ((r0 + 7) & 0xfffffff8) + 8;
                        r9 = t46;
                        r1 = t47;
                    } else {
                        r9 = *G<u32>(r0);
                        r0 = r0 + 4;
                        r1 = 0;
                    }
                    *G<u32>(fr + 0x88) = r0;
                }
            }
            t49 = *G<u32>(fr + 0x40);
            *G<u32>(fr + 0x40) = t49 & 0xfffffffc;
            r0 = t49 & 0xfffffffc;
            if (((t49 & 0xfffffffc) & 4) == 0) goto L_47ded4;
            if (r3 != 0x10) {
                if (r3 == 8) goto L_47dde4;
                goto L_47ded4;
            }
            r0 = r9 | r1;
            if ((r9 | r1) != 0) {
                *G<u16>(fr + 0x3c) = r2 + 0x21;
                *G<u16>(fr + 0x3e) = 0x30;
                r0 = r2 + 0x21;
                r3 = 0x30;
                r8 = 2;
            }
            r7 = 0;
            goto L_47dfc0;
        L_47dde4:
            *G<u16>(fr + 0x3c) = 0x30;
            r0 = 0x30;
            r8 = 1;
            r7 = 0;
            goto L_47def4;
        }
        if (r0 != 0) {
            t50 = *G<u32>(fr + 0x88);
            t51 = *G<u32>(t50);
            *G<u32>(fr + 0x88) = t50 + 4;
            r0 = t50 + 4;
            r1 = (u32)((s32)(u32)(s32)(s8)t51 >> 0x1f);
            r9 = (u32)(s32)(s8)t51;
        } else {
            t52 = *G<u32>(fr + 0x40);
            r0 = t52;
            if ((t52 & 0x40) != 0) {
                t53 = *G<u32>(fr + 0x88);
                t54 = *G<u32>(t53);
                *G<u32>(fr + 0x88) = t53 + 4;
                r0 = t53 + 4;
                r1 = t54;
                r9 = (u32)(s32)(s16)t54;
            } else {
                t55 = *G<u32>(fr + 0x40);
                r0 = *G<u32>(fr + 0x88);
                if ((t55 & 0x80) != 0) {
                    t57 = *G<u32>((r0 + 7) & 0xfffffff8);
                    t58 = *G<u32>(((r0 + 7) & 0xfffffff8) + 4);
                    *G<u32>(fr + 0x88) = ((r0 + 7) & 0xfffffff8) + 8;
                    r0 = ((r0 + 7) & 0xfffffff8) + 8;
                    r9 = t57;
                    r1 = t58;
                    goto L_47de6c;
                }
                t59 = *G<u32>(r0);
                *G<u32>(fr + 0x88) = r0 + 4;
                r9 = t59;
                r0 = r0 + 4;
            }
            r1 = (u32)((s32)r9 >> 0x1f);
        }
    L_47de6c:
        if ((r1 & 0x80000000) != 0) {
            *G<u16>(fr + 0x3c) = 0x2d;
            r0 = ~r1;
            r12 = ~r9;
            r8 = 1;
            r1 = (~r1 + 0) + (((~r9 + 1) < ~r9) ? 1 : 0);
            r9 = ~r9 + 1;
        } else {
            r0 = r9 | r1;
            if (!(((r9 | r1) == 0) && (r11 == 0))) {
                t60 = *G<u32>(fr + 0x40);
                r0 = t60;
                if ((t60 & 2) != 0) {
                    *G<u16>(fr + 0x3c) = 0x2b;
                    r0 = 0x2b;
                    r8 = 1;
                } else {
                    t61 = *G<u32>(fr + 0x40);
                    r0 = t61;
                    if ((t61 & 1) != 0) {
                        *G<u16>(fr + 0x3c) = 0x20;
                        r0 = 0x20;
                        r8 = 1;
                    }
                }
            }
        }
    L_47ded4:
        r7 = 0;
        if (r3 != 8) {
            if (r3 == 0xa) goto L_47df2c;
            if (r3 != 0x10) goto L_47dffc;
            goto L_47dfc0;
        }
    L_47def4:
        r0 = (((r9 | r1) != 0) ? (fr + 0x48) : (r9 | r1));
        if ((r9 | r1) == 0) goto L_47dffc;
    L_47df00:
        *G<u16>(r0 + (r7 << 1)) = (r9 & 7) + 0x30;
        cnd_47df00 = (((r1 << 0x1d) | (r9 >> 3)) | (r1 >> 3)) != 0;
        r2 = ((r1 << 0x1d) | (r9 >> 3)) | (r1 >> 3);
        r3 = r0 + (r7 << 1);
        r9 = (r1 << 0x1d) | (r9 >> 3);
        r7 = r7 + 1;
        r1 = r1 >> 3;
        if (cnd_47df00) goto L_47df00;
        goto L_47dffc;
    L_47df2c:
        if (r1 != 0) {
            r0 = r9 | r1;
            if ((r9 | r1) == 0) goto L_47dffc;
        L_47df3c:
            t62 = (u32)sub_313E98(r9, r1, 0xa, 0);
            t63 = xr.r1;
            t64 = xr.s2;
            t65 = xr.s3;
            t67 = (u64)t62 * (u64)0xa;
            *G<u16>((fr + 0x48) + (r7 << 1)) = (r9 - (u32)t67) + 0x30;
            r2 = (r9 - (u32)t67) + 0x30;
            r3 = r9;
            r0 = t62 | t63;
            r1 = t63;
            r14 = 0;
            f2 = t64;
            f3 = t65;
            r7 = r7 + 1;
            r9 = t62;
            if ((t62 | t63) != 0) goto L_47df3c;
            goto L_47dffc;
        }
        r3 = ((r9 != 0) ? 0xcccccccd : r3);
        r12 = ((r9 != 0) ? (fr + 0x48) : r12);
        if (r9 == 0) goto L_47dffc;
    L_47df90:
        t68 = (u64)r3 * (u64)r9;
        t69 = r9 + (((0 - ((u32)(t68 >> 32) >> 3)) + ((0 - ((u32)(t68 >> 32) >> 3)) << 2)) << 1);
        *G<u16>(r12 + (r7 << 1)) = t69 + 0x30;
        r1 = t69;
        r0 = t69 + 0x30;
        r2 = r12 + (r7 << 1);
        r9 = (u32)(t68 >> 32) >> 3;
        r7 = r7 + 1;
        if (((u32)(t68 >> 32) >> 3) != 0) goto L_47df90;
        goto L_47dffc;
    L_47dfc0:
        r0 = r9 | r1;
        r12 = (((r9 | r1) != 0) ? (fr + 0x48) : r12);
        if ((r9 | r1) != 0) {
        L_47dfcc:
            t70 = (((s32)(r9 & 0xf) >= (s32)0xa) ? ((((s32)(r9 & 0xf) < (s32)0xa) ? ((r9 & 0xf) + 0x30) : (r9 & 0xf)) + r2) : (((s32)(r9 & 0xf) < (s32)0xa) ? ((r9 & 0xf) + 0x30) : (r9 & 0xf)));
            *G<u16>(r12 + (r7 << 1)) = t70;
            cnd_47dfcc = (((r1 << 0x1c) | (r9 >> 4)) | (r1 >> 4)) != 0;
            r0 = ((r1 << 0x1c) | (r9 >> 4)) | (r1 >> 4);
            r3 = r12 + (r7 << 1);
            r9 = (r1 << 0x1c) | (r9 >> 4);
            r7 = r7 + 1;
            r1 = r1 >> 4;
            if (cnd_47dfcc) goto L_47dfcc;
        }
    L_47dffc:
        if ((s32)r8 > (s32)0) {
            t71 = *G<u16>(fr + 0x3c);
            r0 = t71;
            if (t71 == 0x30) {
                *G<u16>((fr + 0x48) + (r7 << 1)) = 0x30;
                r1 = (fr + 0x48) + (r7 << 1);
                r0 = 0x30;
                r8 = 0;
                r7 = r7 + 1;
            }
        }
        t72 = *G<u32>(fr + 0x40);
        r0 = t72;
        r9 = r11 - r7;
        if ((t72 & 0x10) != 0) {
            r0 = (r10 - r7) - r8;
            r9 = (((s32)((r10 - r7) - r8) > (s32)r9) ? ((r10 - r7) - r8) : r9);
        }
        t73 = *G<u32>(fr + 0x40);
        r0 = t73;
        r1 = r8 + r7;
        r14 = (((s32)r9 > (s32)0) ? (r10 - r9) : r10) - (r8 + r7);
        r10 = (((s32)r9 > (s32)0) ? (r10 - r9) : r10);
        if ((t73 & 8) == 0) {
            r2 = 0x20;
            if ((s32)r14 > (s32)0) {
                r0 = ((r5 > r14) ? r14 : r5);
                r1 = r14;
                if (((r5 > r14) ? r14 : r5) != 0) {
                    if ((r0 & 1) == 1) { *G<u16>(r4) = r2; }
                    r1 = r0 & 1;
                    r3 = (((r0 & 1) == 1) ? 1 : 0);
                    if ((r0 & 1) < r0) {
                    L_47e0a4:
                        *G<u16>(r4 + (r3 << 1)) = r2;
                        *G<u16>(r4 + ((r3 + 1) << 1)) = r2;
                        cnd_47e0a4 = (r1 + 2) < r0;
                        r12 = r4 + ((r3 + 1) << 1);
                        r1 = r1 + 2;
                        r3 = r3 + 2;
                        if (cnd_47e0a4) goto L_47e0a4;
                    }
                }
                r5 = r5 - r0;
                r4 = r4 + (r14 << 1);
            }
        }
        r0 = (((s32)r8 > (s32)0) ? (fr + 0x3c) : r0);
        if ((s32)r8 > (s32)0) {
        L_47e0dc:
            t74 = *G<u16>(r0 + ((r8 - 1) << 1));
            if (r5 != 0) { *G<u16>(r4) = t74; }
            cnd_47e0dc = (s32)(r8 - 1) > (s32)0;
            r8 = r8 - 1;
            r1 = t74;
            r5 = ((r5 != 0) ? (r5 - 1) : r5);
            r4 = r4 + 2;
            if (cnd_47e0dc) goto L_47e0dc;
        }
        r3 = 0x30;
        if ((s32)r9 > (s32)0) {
            r0 = ((r5 > r9) ? r9 : r5);
            if (((r5 > r9) ? r9 : r5) != 0) {
                if ((r0 & 1) == 1) { *G<u16>(r4) = r3; }
                r1 = r0 & 1;
                r2 = (((r0 & 1) == 1) ? 1 : 0);
                if ((r0 & 1) < r0) {
                L_47e13c:
                    *G<u16>(r4 + (r2 << 1)) = r3;
                    *G<u16>(r4 + ((r2 + 1) << 1)) = r3;
                    cnd_47e13c = (r1 + 2) < r0;
                    r12 = r4 + ((r2 + 1) << 1);
                    r1 = r1 + 2;
                    r2 = r2 + 2;
                    if (cnd_47e13c) goto L_47e13c;
                }
            }
            r5 = r5 - r0;
            r4 = r4 + (r9 << 1);
        }
        r0 = (((s32)r7 > (s32)0) ? (fr + 0x48) : r0);
        if ((s32)r7 > (s32)0) {
        L_47e174:
            t75 = *G<u16>(r0 + ((r7 - 1) << 1));
            if (r5 != 0) { *G<u16>(r4) = t75; }
            cnd_47e174 = (s32)(r7 - 1) > (s32)0;
            r7 = r7 - 1;
            r1 = t75;
            r5 = ((r5 != 0) ? (r5 - 1) : r5);
            r4 = r4 + 2;
            if (cnd_47e174) goto L_47e174;
        }
        t76 = *G<u32>(fr + 0x40);
        r0 = t76 & 8;
        r3 = (((t76 & 8) != 0) ? 0x20 : r3);
        if (!(((t76 & 8) != 0) ? ((s32)r14 <= (s32)0) : ((s32)(t76 & 8) <= (s32)0))) {
            r0 = ((r5 > r14) ? r14 : r5);
            if (((r5 > r14) ? r14 : r5) != 0) {
                if ((r0 & 1) == 1) { *G<u16>(r4) = r3; }
                r1 = r0 & 1;
                r2 = (((r0 & 1) == 1) ? 1 : 0);
                if ((r0 & 1) < r0) {
                L_47e1e0:
                    *G<u16>(r4 + (r2 << 1)) = r3;
                    *G<u16>(r4 + ((r2 + 1) << 1)) = r3;
                    cnd_47e1e0 = (r1 + 2) < r0;
                    r12 = r4 + ((r2 + 1) << 1);
                    r1 = r1 + 2;
                    r2 = r2 + 2;
                    if (cnd_47e1e0) goto L_47e1e0;
                }
            }
            r5 = r5 - r0;
            r4 = r4 + (r14 << 1);
        }
    L_47e20c:
        r6 = r6 + 2;
        goto L_47e60c;
    L_47e214:
        t77 = *G<u32>(fr + 0x40);
        *G<u32>(fr + 0x40) = t77 | 4;
        r0 = t77 | 4;
        r11 = 8;
        goto L_47dcd8;
    L_47e228:
        if ((s32)r11 >= (s32)0) goto L_47e5c0;
        t78 = *G<u32>(fr + 0x40);
        t79 = *G<u32>(fr + 0x88);
        *G<u32>(fr + 0x88) = t79 + 4;
        t80 = *G<u32>(t79);
        r0 = t79;
        r12 = r10 - 1;
        r1 = t79 + 4;
        r14 = t80;
        if ((t78 & 8) != 0) {
            if (r5 != 0) { *G<u16>(r4) = (u32)(u16)r14; }
            r0 = (u32)(u16)r14;
            r5 = ((r5 != 0) ? (r5 - 1) : r5);
            r4 = r4 + 2;
            r3 = 0x20;
            if ((s32)r12 <= (s32)0) goto L_47e20c;
            r0 = ((r5 > r12) ? r12 : r5);
            if (((r5 > r12) ? r12 : r5) != 0) {
                if ((r0 & 1) == 1) { *G<u16>(r4) = r3; }
                r1 = r0 & 1;
                r2 = (((r0 & 1) == 1) ? 1 : 0);
                if ((r0 & 1) < r0) {
                L_47e2a0:
                    *G<u16>(r4 + (r2 << 1)) = r3;
                    *G<u16>(r4 + ((r2 + 1) << 1)) = r3;
                    cnd_47e2a0 = (r1 + 2) < r0;
                    r14 = r4 + ((r2 + 1) << 1);
                    r1 = r1 + 2;
                    r2 = r2 + 2;
                    if (cnd_47e2a0) goto L_47e2a0;
                }
            }
            r5 = r5 - r0;
            r4 = r4 + (r12 << 1);
            goto L_47e20c;
        }
        t81 = *G<u32>(fr + 0x40);
        r0 = t81;
        r2 = (((t81 & 0x10) == 0) ? 0x20 : (((t81 & 0x10) != 0) ? 0x30 : r2));
        if ((s32)r12 > (s32)0) {
            r0 = ((r5 > r12) ? r12 : r5);
            if (((r5 > r12) ? r12 : r5) != 0) {
                if ((r0 & 1) == 1) { *G<u16>(r4) = r2; }
                r1 = r0 & 1;
                r3 = (((r0 & 1) == 1) ? 1 : 0);
                if ((r0 & 1) < r0) {
                L_47e318:
                    *G<u16>(r4 + (r3 << 1)) = r2;
                    *G<u16>(r4 + ((r3 + 1) << 1)) = r2;
                    cnd_47e318 = (r1 + 2) < r0;
                    r7 = r4 + ((r3 + 1) << 1);
                    r1 = r1 + 2;
                    r3 = r3 + 2;
                    if (cnd_47e318) goto L_47e318;
                }
            }
            r5 = r5 - r0;
            r4 = r4 + (r12 << 1);
        }
        if (r5 != 0) { *G<u16>(r4) = (u32)(u16)r14; }
        r0 = (u32)(u16)r14;
        r5 = ((r5 != 0) ? (r5 - 1) : r5);
        r4 = r4 + 2;
        goto L_47e20c;
    L_47e35c:
        t82 = *G<u32>(fr + 0x88);
        *G<u32>(fr + 0x88) = t82 + 4;
        t83 = *G<u32>(t82);
        r1 = t82;
        r0 = 0;
        r2 = t83;
        if ((s32)r11 < (s32)0) {
            t84 = *G<u16>(r2);
            r1 = t84;
            if (t84 == 0) goto L_47e3b8;
        L_47e384:
            t85 = *G<u16>(r2 + ((r0 + 1) << 1));
            r0 = r0 + 1;
            r1 = t85;
            if (t85 != 0) goto L_47e384;
        } else {
        L_47e39c:
            if ((s32)r11 > (s32)r0) {
                t86 = *G<u16>(r2 + (r0 << 1));
                r1 = t86;
                r0 = ((t86 != 0) ? (r0 + 1) : r0);
                if (t86 != 0) goto L_47e39c;
            }
        }
    L_47e3b8:
        t87 = *G<u32>(fr + 0x40);
        r1 = t87;
        r7 = r10 - r0;
        if ((t87 & 8) != 0) {
            r12 = r0;
            if ((s32)r0 > (s32)0) {
                cnd_47e3d0 = ((r5 > r12) ? r0 : r5) == 0;
                r3 = ((r5 > r12) ? r0 : r5);
                r1 = ((((r5 > r12) ? r0 : r5) != 0) ? 0 : r1);
                r0 = ((((r5 > r12) ? r0 : r5) != 0) ? ((r5 > r12) ? r0 : r5) : r0);
                if (!(cnd_47e3d0)) {
                L_47e3ec:
                    t88 = *G<u16>(r2);
                    *G<u16>(r4 + (r1 << 1)) = t88;
                    cnd_47e3ec = r0 != 1;
                    r14 = t88;
                    r2 = r2 + 2;
                    r8 = r4 + (r1 << 1);
                    r0 = r0 - 1;
                    r1 = r1 + 1;
                    if (cnd_47e3ec) goto L_47e3ec;
                }
                r5 = r5 - r3;
                r4 = r4 + (r12 << 1);
            }
            r3 = 0x20;
            if ((s32)r7 <= (s32)0) goto L_47e20c;
            r1 = ((r5 > r7) ? r7 : r5);
            if (((r5 > r7) ? r7 : r5) != 0) {
                if ((r1 & 1) == 1) { *G<u16>(r4) = r3; }
                r0 = r1 & 1;
                r2 = (((r1 & 1) == 1) ? 1 : 0);
                if ((r1 & 1) < r1) {
                L_47e448:
                    *G<u16>(r4 + (r2 << 1)) = r3;
                    *G<u16>(r4 + ((r2 + 1) << 1)) = r3;
                    cnd_47e448 = (r0 + 2) < r1;
                    r12 = r4 + ((r2 + 1) << 1);
                    r0 = r0 + 2;
                    r2 = r2 + 2;
                    if (cnd_47e448) goto L_47e448;
                }
            }
            r5 = r5 - r1;
            r4 = r4 + (r7 << 1);
            goto L_47e20c;
        }
        t89 = *G<u32>(fr + 0x40);
        r1 = t89;
        r12 = (((t89 & 0x10) == 0) ? 0x20 : (((t89 & 0x10) != 0) ? 0x30 : r12));
        if ((s32)r7 > (s32)0) {
            r1 = ((r5 > r7) ? r7 : r5);
            if (((r5 > r7) ? r7 : r5) != 0) {
                if ((r1 & 1) == 1) { *G<u16>(r4) = r12; }
                r3 = r1 & 1;
                r14 = (((r1 & 1) == 1) ? 1 : 0);
                if ((r1 & 1) < r1) {
                L_47e4c0:
                    *G<u16>(r4 + (r14 << 1)) = r12;
                    *G<u16>(r4 + ((r14 + 1) << 1)) = r12;
                    cnd_47e4c0 = (r3 + 2) < r1;
                    r8 = r4 + ((r14 + 1) << 1);
                    r3 = r3 + 2;
                    r14 = r14 + 2;
                    if (cnd_47e4c0) goto L_47e4c0;
                }
            }
            r5 = r5 - r1;
            r4 = r4 + (r7 << 1);
        }
        if ((s32)r0 <= (s32)0) goto L_47e20c;
        r12 = ((r5 > r0) ? r0 : r5);
        r1 = ((((r5 > r0) ? r0 : r5) != 0) ? ((r5 > r0) ? r0 : r5) : r1);
        r3 = ((((r5 > r0) ? r0 : r5) != 0) ? 0 : r3);
        if (((r5 > r0) ? r0 : r5) != 0) {
        L_47e510:
            t90 = *G<u16>(r2);
            *G<u16>(r4 + (r3 << 1)) = t90;
            cnd_47e510 = r1 != 1;
            r14 = t90;
            r2 = r2 + 2;
            r7 = r4 + (r3 << 1);
            r1 = r1 - 1;
            r3 = r3 + 1;
            if (cnd_47e510) goto L_47e510;
        }
        r5 = r5 - r12;
        r4 = r4 + (r0 << 1);
        goto L_47e20c;
    L_47e534:
        t91 = *G<u32>(fr + 0x40);
        r0 = (u32)((s32)(r4 - *G<u32>(fr + 0x14)) >> 1);
        if ((t91 & 0x100) != 0) goto L_47e20c;
        t93 = *G<u32>(fr + 0x40);
        r1 = t93;
        if ((t93 & 0x40) != 0) {
            t94 = *G<u32>(fr + 0x88);
            t95 = *G<u32>(t94);
            *G<u32>(fr + 0x88) = t94 + 4;
            *G<u16>(t95) = r0;
            r1 = t94 + 4;
            r2 = t95;
            goto L_47e20c;
        }
        t96 = *G<u32>(fr + 0x40);
        r1 = *G<u32>(fr + 0x88);
        if ((t96 & 0x80) != 0) {
            t98 = *G<u32>(r1);
            *G<u32>(fr + 0x88) = r1 + 4;
            *G<u32>(t98) = r0;
            *G<u32>(t98 + 4) = (u32)((s32)r0 >> 0x1f);
            r2 = (u32)((s32)r0 >> 0x1f);
            r3 = t98;
            r1 = r1 + 4;
            goto L_47e20c;
        }
        t99 = *G<u32>(r1);
        *G<u32>(fr + 0x88) = r1 + 4;
        *G<u32>(t99) = r0;
        r2 = t99;
        r1 = r1 + 4;
        goto L_47e20c;
    L_47e5a0:
        r2 = r1 + 2;
        if ((r1 + 2) != r6) goto L_47e5c0;
        r6 = r6 + 2;
        if (r5 != 0) goto L_47dab0;
    L_47e5b8:
        r4 = r4 + 2;
        goto L_47e60c;
    L_47e5c0:
        r0 = r6 - r1;
        r12 = (u32)((s32)(r6 - r1) >> 1);
        if ((s32)(u32)((s32)(r6 - r1) >> 1) > (s32)0) {
            r3 = ((r5 > r12) ? r12 : r5);
            r0 = ((((r5 > r12) ? r12 : r5) != 0) ? ((r5 > r12) ? r12 : r5) : r0);
            r2 = ((((r5 > r12) ? r12 : r5) != 0) ? 0 : r2);
            if (((r5 > r12) ? r12 : r5) != 0) {
            L_47e5ec:
                t100 = *G<u16>(r1);
                *G<u16>(r4 + (r2 << 1)) = t100;
                cnd_47e5ec = r0 != 1;
                r14 = t100;
                r1 = r1 + 2;
                r7 = r4 + (r2 << 1);
                r0 = r0 - 1;
                r2 = r2 + 1;
                if (cnd_47e5ec) goto L_47e5ec;
            }
            r5 = r5 - r3;
            r4 = r4 + (r12 << 1);
        }
    L_47e60c:
        t101 = *G<u16>(r6);
        r0 = t101;
        if (t101 != 0) goto L_47da98;
    }
    if (r5 != 0) { *G<u16>(r4) = 0; }
    r0 = 0;
    if (r5 == 0) {
        t102 = *G<u32>(fr + 0x80);
        r1 = t102;
        if (t102 != 0) {
            t103 = *G<u32>(fr + 0x14);
            *G<u16>(t103 + (0xfffffffe + (r1 << 1))) = r0;
            r2 = 0xfffffffe + (r1 << 1);
            r1 = t103;
        }
    }
    return (xr.r1 = r1, (u32)((s32)(r4 - *G<u32>(fr + 0x14)) >> 1));
}

// 0x47e65c: machine-generated draft
// not decompiled yet: sub_47EDF8
GFUNC(0x47e65c, u32, sub_47E65C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t100{}, t102{}, t103{}, t104{}, t105{}, t107{}, t108{}, t11{}, t110{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t122{}, t123{}, t127{}, t128{}, t129{}, t130{}, t131{}, t133{}, t135{}, t136{}, t137{}, t138{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t149{}, t15{}, t150{}, t151{}, t153{}, t155{}, t156{}, t157{}, t158{}, t160{}, t161{}, t163{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t175{}, t177{}, t178{}, t179{}, t18{}, t180{}, t182{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t45{}, t46{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t64{}, t65{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t96{}, t97{}, t98{};
    bool cnd_47e750{}, cnd_47e764{}, cnd_47e7d0{}, cnd_47e804{}, cnd_47ea40{}, cnd_47ec5c{};
    *G<u32>(r0) = *G<u32>(r1 + 0x10);
    t2 = *G<u32>(r1 + 0x10);
    t3 = *G<u32>(r2);
    t4 = *G<u32>(t2 + 8);
    if (t3 == t4) { t5 = *G<u32>(r3); }
    r5 = r1;
    r8 = r0;
    r6 = r2;
    r9 = r3;
    r10 = 0;
    r0 = t2;
    r2 = t3;
    r1 = ((t3 == t4) ? t5 : t4);
    if ((t3 != t4) || (((t3 == t4) ? t5 : t4) != t2)) goto L_47e70c;
    t6 = *G<u32>(r5 + 0x14);
    r1 = t6;
    if (t6 == 0) goto L_47e70c;
    t7 = *G<u32>(r0 + 4);
    r4 = t7;
    if (t7 != 0) {
    L_47e6b0:
        t9 = (u32)sub_47EDF8(r5, *G<u32>(r4 + 0xc));
        t10 = *G<u32>(r5 + 4);
        t11 = *G<u32>(r4 + 8);
        *G<u32>(r4 + 0xc) = t10;
        t14 = vcall(r4 + 0x10, 0);
        *G<u32>(r5 + 4) = r4;
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t11;
        r4 = t11;
        if (t11 != 0) goto L_47e6b0;
    }
    t15 = *G<u32>(r5 + 0x10);
    *G<u32>(t15 + 8) = t15;
    *G<u32>(*G<u32>(r5 + 0x10) + 4) = r10;
    t17 = *G<u32>(r5 + 0x10);
    *G<u32>(t17 + 0xc) = t17;
    *G<u32>(r5 + 0x14) = r10;
    t18 = *G<u32>(r5 + 0x10);
    *G<u32>(r8) = t18;
    r0 = t18;
L_47e708:
    return r0;
L_47e70c:
    t19 = *G<u32>(r6);
    t20 = *G<u32>(r9);
    r1 = t19;
    r0 = t20;
    r11 = ((t19 != t20) ? 1 : r11);
    if (t19 == t20) goto L_47e708;
L_47e720:
    t21 = *G<u32>(r6);
    t22 = *G<u32>(t21 + 0xc);
    if (t22 != 0) { *G<u32>(r6) = t22; }
    r2 = t21;
    r0 = ((t22 != 0) ? t22 : t21);
    r1 = t22;
    if (t22 != 0) {
    L_47e73c:
        t23 = *G<u32>(r0 + 8);
        if (t23 != 0) { *G<u32>(r6) = t23; }
        r0 = t23;
        if (t23 != 0) goto L_47e73c;
    } else {
        t24 = *G<u32>(r2 + 4);
        t25 = *G<u32>(t24 + 0xc);
        cnd_47e750 = r0 != t25;
        r1 = r0;
        r3 = t25;
        r0 = t24;
        if (!(cnd_47e750)) {
        L_47e764:
            *G<u32>(r6) = r0;
            t26 = *G<u32>(r0 + 4);
            t27 = *G<u32>(t26 + 0xc);
            cnd_47e764 = r0 == t27;
            r1 = r0;
            r3 = t27;
            r0 = t26;
            if (cnd_47e764) goto L_47e764;
        }
        t29 = *G<u32>(*G<u32>(r6) + 0xc);
        if (t29 != r0) { *G<u32>(r6) = r0; }
        r1 = t29;
    }
    t30 = *G<u32>(r5 + 0x10);
    r0 = t30;
    r4 = ((r2 == t30) ? t30 : r2);
    if (r2 == t30) goto L_47ebc0;
    t31 = *G<u32>(r4 + 0xc);
    r0 = t31;
    if (t31 != 0) {
    L_47e7ac:
        t32 = *G<u32>(r0 + 8);
        r4 = r0;
        r0 = t32;
        if (t32 != 0) goto L_47e7ac;
    } else {
        t33 = *G<u32>(r2 + 4);
        t34 = *G<u32>(t33 + 0xc);
        r0 = t33;
        r3 = t34;
        if (r2 == t34) {
        L_47e7d0:
            t35 = *G<u32>(r0 + 4);
            t36 = *G<u32>(t35 + 0xc);
            cnd_47e7d0 = r0 == t36;
            r4 = r0;
            r1 = t36;
            r0 = t35;
            if (cnd_47e7d0) goto L_47e7d0;
        }
        t37 = *G<u32>(r4 + 0xc);
        r1 = t37;
        r4 = ((t37 != r0) ? r0 : r4);
    }
    t38 = *G<u32>(r2 + 8);
    t39 = *G<u32>(r2 + 0xc);
    r1 = t38;
    r0 = t39;
    r7 = r2;
    if (t38 == 0) goto L_47e87c;
    cnd_47e804 = r0 == 0;
    r0 = ((r0 == 0) ? r1 : r0);
    if (!(cnd_47e804)) {
        t40 = *G<u32>(r0 + 8);
        r7 = r0;
        r0 = t40;
        if (t40 != 0) {
        L_47e820:
            t41 = *G<u32>(r7 + 8);
            t42 = *G<u32>(t41 + 8);
            r7 = t41;
            r0 = t42;
            if (t42 != 0) goto L_47e820;
        }
        r0 = *G<u32>(r7 + 0xc);
    }
L_47e834:
    if (r7 == r2) goto L_47e940;
    *G<u32>(r1 + 4) = r7;
    *G<u32>(r7 + 8) = *G<u32>(r2 + 8);
    t45 = *G<u32>(r2 + 0xc);
    r1 = t45;
    if (t45 == r7) goto L_47e8e8;
    if (r0 != 0) { t46 = *G<u32>(r7 + 4); }
    if (r0 != 0) { *G<u32>(r0 + 4) = ((r0 != 0) ? t46 : r1); }
    *G<u32>(*G<u32>(r7 + 4) + 8) = r0;
    *G<u32>(r7 + 0xc) = *G<u32>(r2 + 0xc);
    t49 = *G<u32>(r2 + 0xc);
    *G<u32>(t49 + 4) = r7;
    r1 = t49;
    goto L_47e8f0;
L_47e87c:
    if (r0 != 0) goto L_47e834;
    t50 = *G<u32>(r7 + 4);
    t51 = *G<u32>(r5 + 0x10);
    r0 = t50;
    r1 = t51;
    if (t51 == t50) {
        *G<u32>(r1 + 0xc) = r0;
        *G<u32>(*G<u32>(r5 + 0x10) + 8) = r0;
        t53 = *G<u32>(r5 + 0x10);
        *G<u32>(t53 + 4) = r10;
        r1 = t53;
        goto L_47ea00;
    }
    t54 = *G<u32>(r0 + 8);
    r2 = t54;
    if (t54 == r7) {
        *G<u32>(r0 + 8) = r10;
        t55 = *G<u32>(r5 + 0x10);
        t56 = *G<u32>(t55 + 8);
        if (t56 == r7) { *G<u32>(t55 + 8) = r0; }
        r1 = t55;
        r3 = t56;
        goto L_47ea00;
    }
    *G<u32>(r0 + 0xc) = r10;
    t57 = *G<u32>(r5 + 0x10);
    t58 = *G<u32>(t57 + 0xc);
    if (t58 == r7) { *G<u32>(t57 + 0xc) = r0; }
    r1 = t57;
    r3 = t58;
    goto L_47ea00;
L_47e8e8:
    if (r0 != 0) { *G<u32>(r0 + 4) = r7; }
L_47e8f0:
    t59 = *G<u32>(r5 + 0x10);
    t60 = *G<u32>(t59 + 4);
    if (t60 == r2) { *G<u32>(t59 + 4) = r7; }
    r1 = t59;
    r3 = t60;
    if (t60 != r2) {
        t61 = *G<u32>(r2 + 4);
        t62 = *G<u32>(t61 + 8);
        if (t62 == r2) { *G<u32>(t61 + 8) = r7; }
        if (t62 != r2) { *G<u32>(t61 + 0xc) = r7; }
        r1 = t61;
        r3 = t62;
    }
    *G<u32>(r7 + 4) = *G<u32>(r2 + 4);
    t64 = *G<u8>(r2);
    t65 = *G<u8>(r7);
    *G<u8>(r7) = t64;
    *G<u8>(r2) = t65;
    r1 = t65;
    r0 = ((r0 == 0) ? r7 : r0);
    r3 = t64;
    r7 = r2;
    goto L_47ea00;
L_47e940:
    *G<u32>(r0 + 4) = *G<u32>(r7 + 4);
    t67 = *G<u32>(r5 + 0x10);
    t68 = *G<u32>(t67 + 4);
    if (t68 == r2) { *G<u32>(t67 + 4) = r0; }
    r1 = t67;
    r3 = t68;
    if (t68 != r2) {
        t69 = *G<u32>(r2 + 4);
        t70 = *G<u32>(t69 + 8);
        if (t70 == r2) { *G<u32>(t69 + 8) = r0; }
        if (t70 != r2) { *G<u32>(t69 + 0xc) = r0; }
        r1 = t69;
        r3 = t70;
    }
    t71 = *G<u32>(r5 + 0x10);
    t72 = *G<u32>(t71 + 8);
    r3 = t71;
    r1 = t72;
    if (t72 == r2) {
        t73 = *G<u32>(r2 + 0xc);
        if (t73 == 0) { t74 = *G<u32>(r2 + 4); }
        if (t73 == 0) { *G<u32>(r3 + 8) = ((t73 == 0) ? t74 : t73); }
        r1 = ((t73 == 0) ? t74 : t73);
        if (t73 != 0) {
            t75 = *G<u32>(r0 + 8);
            r12 = t75;
            r1 = r0;
            if (t75 != 0) {
            L_47e9a4:
                t76 = *G<u32>(r12 + 8);
                r1 = r12;
                r12 = t76;
                if (t76 != 0) goto L_47e9a4;
            }
            *G<u32>(r3 + 8) = r1;
        }
    }
    t77 = *G<u32>(r5 + 0x10);
    t78 = *G<u32>(t77 + 0xc);
    r3 = t77;
    r1 = t78;
    if (t78 == r2) {
        t79 = *G<u32>(r2 + 8);
        if (t79 == 0) { t80 = *G<u32>(r2 + 4); }
        if (t79 == 0) { *G<u32>(r3 + 0xc) = ((t79 == 0) ? t80 : t79); }
        r1 = ((t79 == 0) ? t80 : t79);
        if (t79 != 0) {
            t81 = *G<u32>(r0 + 0xc);
            r2 = t81;
            r1 = r0;
            if (t81 != 0) {
            L_47e9ec:
                t82 = *G<u32>(r2 + 0xc);
                r1 = r2;
                r2 = t82;
                if (t82 != 0) goto L_47e9ec;
            }
            *G<u32>(r3 + 0xc) = r1;
        }
    }
L_47ea00:
    t83 = *G<u32>(r5 + 0x10);
    if (t83 != r0) { t84 = *G<u8>(r7); }
    r1 = ((t83 != r0) ? t84 : t83);
    if ((t83 == r0) || (((t83 != r0) ? t84 : t83) == 0)) goto L_47eb98;
    goto L_47eb78;
L_47ea18:
    t85 = *G<u32>(r0 + 4);
    t86 = *G<u32>(t85 + 8);
    r2 = t85;
    r1 = t86;
    if (t86 != r0) goto L_47ec48;
    t87 = *G<u32>(r2 + 0xc);
    r1 = t87;
    if (t87 == 0) goto L_47eb50;
    t88 = *G<u8>(r1);
    r2 = t88;
    if (t88 == 0) goto L_47eae0;
L_47ea40:
    t89 = *G<u32>(r1 + 8);
    if (t89 != 0) { t90 = *G<u8>(t89); }
    cnd_47ea40 = (t89 == 0) || (((t89 != 0) ? t90 : r3) == 1);
    r2 = t89;
    r3 = ((t89 != 0) ? t90 : r3);
    if (cnd_47ea40) goto L_47eb5c;
L_47ea54:
    t91 = *G<u32>(r1 + 0xc);
    if (t91 != 0) { t92 = *G<u8>(t91); }
    r3 = ((t91 != 0) ? t92 : t91);
    if ((t91 == 0) || (((t91 != 0) ? t92 : t91) == 1)) goto L_47ebd8;
L_47ea68:
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r11;
    t96 = *G<u32>(r1 + 0xc);
    if (t96 != 0) { *G<u8>(t96) = r11; }
    t97 = *G<u32>(r0 + 4);
    t98 = *G<u32>(t97 + 0xc);
    *G<u32>(t97 + 0xc) = *G<u32>(t98 + 8);
    t100 = *G<u32>(t98 + 8);
    if (t100 != 0) { *G<u32>(t100 + 4) = t97; }
    *G<u32>(t98 + 4) = *G<u32>(t97 + 4);
    t102 = *G<u32>(r5 + 0x10);
    t103 = *G<u32>(t102 + 4);
    if (t103 == t97) { *G<u32>(t102 + 4) = t98; }
    r2 = t102;
    r1 = t97;
    r3 = t98;
    r12 = t103;
    if (t103 != t97) {
        t104 = *G<u32>(r1 + 4);
        t105 = *G<u32>(t104 + 8);
        if (t105 == r1) { *G<u32>(t104 + 8) = r3; }
        if (t105 != r1) { *G<u32>(t104 + 0xc) = r3; }
        r2 = t104;
        r12 = t105;
    }
    *G<u32>(r3 + 8) = r1;
    *G<u32>(r1 + 4) = r3;
    goto L_47eb94;
L_47eae0:
    *G<u8>(r1) = r11;
    *G<u8>(*G<u32>(r0 + 4)) = r10;
    t107 = *G<u32>(r0 + 4);
    t108 = *G<u32>(t107 + 0xc);
    *G<u32>(t107 + 0xc) = *G<u32>(t108 + 8);
    t110 = *G<u32>(t108 + 8);
    if (t110 != 0) { *G<u32>(t110 + 4) = t107; }
    *G<u32>(t108 + 4) = *G<u32>(t107 + 4);
    t112 = *G<u32>(r5 + 0x10);
    t113 = *G<u32>(t112 + 4);
    if (t113 == t107) { *G<u32>(t112 + 4) = t108; }
    r1 = t107;
    r2 = t108;
    r3 = t112;
    r12 = t113;
    if (t113 != t107) {
        t114 = *G<u32>(r1 + 4);
        t115 = *G<u32>(t114 + 8);
        if (t115 == r1) { *G<u32>(t114 + 8) = r2; }
        if (t115 != r1) { *G<u32>(t114 + 0xc) = r2; }
        r3 = t114;
        r12 = t115;
    }
    *G<u32>(r2 + 8) = r1;
    *G<u32>(r1 + 4) = r2;
    t116 = *G<u32>(r0 + 4);
    t117 = *G<u32>(t116 + 0xc);
    r2 = t116;
    r1 = t117;
    if (t117 != 0) goto L_47ea40;
L_47eb50:
    *G<u8>(r0) = r10;
    r0 = r2;
    goto L_47eb78;
L_47eb5c:
    t118 = *G<u32>(r1 + 0xc);
    if (t118 != 0) { t119 = *G<u8>(t118); }
    r3 = ((t118 != 0) ? t119 : t118);
    if ((t118 != 0) && (((t118 != 0) ? t119 : t118) != 1)) goto L_47ea54;
L_47eb70:
    *G<u8>(r1) = r10;
    r0 = *G<u32>(r0 + 4);
L_47eb78:
    t122 = *G<u32>(*G<u32>(r5 + 0x10) + 4);
    r1 = t122;
    if (t122 != r0) {
        t123 = *G<u8>(r0);
        r1 = t123;
        if (t123 == 1) goto L_47ea18;
    }
L_47eb94:
    *G<u8>(r0) = r11;
L_47eb98:
    *G<u32>(r7 + 0xc) = *G<u32>(r5 + 4);
    t127 = vcall(r7 + 0x10, 0, *G<u32>(*G<u32>(r7 + 0x10)), r2, r3);
    *G<u32>(r5 + 4) = r7;
    t128 = *G<u32>(r5 + 0x14);
    *G<u32>(r5 + 0x14) = t128 - 1;
    r0 = t128 - 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_47ebc0:
    *G<u32>(r8) = r4;
    t129 = *G<u32>(r6);
    t130 = *G<u32>(r9);
    r0 = t129;
    r1 = t130;
    if (t129 != t130) goto L_47e720;
    return r0;
L_47ebd8:
    if (r2 != 0) { *G<u8>(r2) = r11; }
    *G<u8>(r1) = r10;
    t131 = *G<u32>(r1 + 8);
    *G<u32>(r1 + 8) = *G<u32>(t131 + 0xc);
    t133 = *G<u32>(t131 + 0xc);
    if (t133 != 0) { *G<u32>(t133 + 4) = r1; }
    *G<u32>(t131 + 4) = *G<u32>(r1 + 4);
    t135 = *G<u32>(r5 + 0x10);
    t136 = *G<u32>(t135 + 4);
    if (t136 == r1) { *G<u32>(t135 + 4) = t131; }
    r2 = t131;
    r3 = t135;
    r12 = t136;
    if (t136 != r1) {
        t137 = *G<u32>(r1 + 4);
        t138 = *G<u32>(t137 + 0xc);
        if (t138 == r1) { *G<u32>(t137 + 0xc) = r2; }
        if (t138 != r1) { *G<u32>(t137 + 8) = r2; }
        r3 = t137;
        r12 = t138;
    }
    *G<u32>(r2 + 0xc) = r1;
    *G<u32>(r1 + 4) = r2;
    t140 = *G<u32>(*G<u32>(r0 + 4) + 0xc);
    r1 = t140;
    if (t140 != 0) goto L_47ea68;
    goto L_47eb94;
L_47ec48:
    if (r1 == 0) goto L_47eb50;
    t141 = *G<u8>(r1);
    r2 = t141;
    if (t141 == 0) goto L_47ecfc;
L_47ec5c:
    t142 = *G<u32>(r1 + 0xc);
    if (t142 != 0) { t143 = *G<u8>(t142); }
    cnd_47ec5c = (t142 == 0) || (((t142 != 0) ? t143 : r3) == 1);
    r2 = t142;
    r3 = ((t142 != 0) ? t143 : r3);
    if (cnd_47ec5c) goto L_47ed70;
L_47ec70:
    t144 = *G<u32>(r1 + 8);
    if (t144 != 0) { t145 = *G<u8>(t144); }
    r3 = ((t144 != 0) ? t145 : t144);
    if ((t144 == 0) || (((t144 != 0) ? t145 : t144) == 1)) goto L_47ed88;
L_47ec84:
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r11;
    t149 = *G<u32>(r1 + 8);
    if (t149 != 0) { *G<u8>(t149) = r11; }
    t150 = *G<u32>(r0 + 4);
    t151 = *G<u32>(t150 + 8);
    *G<u32>(t150 + 8) = *G<u32>(t151 + 0xc);
    t153 = *G<u32>(t151 + 0xc);
    if (t153 != 0) { *G<u32>(t153 + 4) = t150; }
    *G<u32>(t151 + 4) = *G<u32>(t150 + 4);
    t155 = *G<u32>(r5 + 0x10);
    t156 = *G<u32>(t155 + 4);
    if (t156 == t150) { *G<u32>(t155 + 4) = t151; }
    r2 = t151;
    r1 = t150;
    r3 = t155;
    r12 = t156;
    if (t156 != t150) {
        t157 = *G<u32>(r1 + 4);
        t158 = *G<u32>(t157 + 0xc);
        if (t158 == r1) { *G<u32>(t157 + 0xc) = r2; }
        if (t158 != r1) { *G<u32>(t157 + 8) = r2; }
        r3 = t157;
        r12 = t158;
    }
    *G<u32>(r2 + 0xc) = r1;
    *G<u32>(r1 + 4) = r2;
    goto L_47eb94;
L_47ecfc:
    *G<u8>(r1) = r11;
    *G<u8>(*G<u32>(r0 + 4)) = r10;
    t160 = *G<u32>(r0 + 4);
    t161 = *G<u32>(t160 + 8);
    *G<u32>(t160 + 8) = *G<u32>(t161 + 0xc);
    t163 = *G<u32>(t161 + 0xc);
    if (t163 != 0) { *G<u32>(t163 + 4) = t160; }
    *G<u32>(t161 + 4) = *G<u32>(t160 + 4);
    t165 = *G<u32>(r5 + 0x10);
    t166 = *G<u32>(t165 + 4);
    if (t166 == t160) { *G<u32>(t165 + 4) = t161; }
    r1 = t160;
    r2 = t161;
    r3 = t165;
    r12 = t166;
    if (t166 != t160) {
        t167 = *G<u32>(r1 + 4);
        t168 = *G<u32>(t167 + 0xc);
        if (t168 == r1) { *G<u32>(t167 + 0xc) = r2; }
        if (t168 != r1) { *G<u32>(t167 + 8) = r2; }
        r3 = t167;
        r12 = t168;
    }
    *G<u32>(r2 + 0xc) = r1;
    *G<u32>(r1 + 4) = r2;
    t169 = *G<u32>(r0 + 4);
    t170 = *G<u32>(t169 + 8);
    r2 = t169;
    r1 = t170;
    if (t170 == 0) goto L_47eb50;
    goto L_47ec5c;
L_47ed70:
    t171 = *G<u32>(r1 + 8);
    if (t171 != 0) { t172 = *G<u8>(t171); }
    r3 = ((t171 != 0) ? t172 : t171);
    if ((t171 != 0) && (((t171 != 0) ? t172 : t171) != 1)) goto L_47ec70;
    goto L_47eb70;
L_47ed88:
    if (r2 != 0) { *G<u8>(r2) = r11; }
    *G<u8>(r1) = r10;
    t173 = *G<u32>(r1 + 0xc);
    *G<u32>(r1 + 0xc) = *G<u32>(t173 + 8);
    t175 = *G<u32>(t173 + 8);
    if (t175 != 0) { *G<u32>(t175 + 4) = r1; }
    *G<u32>(t173 + 4) = *G<u32>(r1 + 4);
    t177 = *G<u32>(r5 + 0x10);
    t178 = *G<u32>(t177 + 4);
    if (t178 == r1) { *G<u32>(t177 + 4) = t173; }
    r2 = t173;
    r3 = t177;
    r12 = t178;
    if (t178 != r1) {
        t179 = *G<u32>(r1 + 4);
        t180 = *G<u32>(t179 + 8);
        if (t180 == r1) { *G<u32>(t179 + 8) = r2; }
        if (t180 != r1) { *G<u32>(t179 + 0xc) = r2; }
        r3 = t179;
        r12 = t180;
    }
    *G<u32>(r2 + 8) = r1;
    *G<u32>(r1 + 4) = r2;
    t182 = *G<u32>(*G<u32>(r0 + 4) + 8);
    r1 = t182;
    if (t182 != 0) goto L_47ec84;
    goto L_47eb94;
}

// 0x47edf8: machine-generated draft
// not decompiled yet: sub_47EDF8
GFUNC(0x47edf8, u32, sub_47EDF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t4{}, t7{};
    if (r1 == 0) return r0;
    r5 = r0;
    r4 = r1;
L_47ee0c:
    t2 = (u32)sub_47EDF8(r5, *G<u32>(r4 + 0xc));
    t3 = *G<u32>(r5 + 4);
    t4 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 0xc) = t3;
    t7 = vcall(r4 + 0x10, 0);
    *G<u32>(r5 + 4) = r4;
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t4;
    r4 = t4;
    if (t4 != 0) goto L_47ee0c;
    return r0;
}

// 0x47ee44: machine-generated draft
GFUNC(0x47ee44, u32, sub_47EE44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t101{}, t103{}, t104{}, t105{}, t106{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t117{}, t118{}, t119{}, t12{}, t121{}, t123{}, t124{}, t125{}, t126{}, t128{}, t129{}, t13{}, t131{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t143{}, t145{}, t146{}, t147{}, t148{}, t15{}, t150{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t69{}, t7{}, t70{}, t71{}, t73{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t95{}, t96{}, t98{}, t99{};
    bool cnd_47ee94{}, cnd_47eed0{}, cnd_47f110{}, cnd_47f320{};
    t1 = *G<u32>(r2);
    t2 = *G<u32>(r1 + 0x10);
    if (t1 == t2) { *G<u32>(r0) = t2; }
    r4 = r1;
    r7 = r0;
    r5 = t1;
    r0 = t2;
    if (t1 == t2) goto L_47f298;
    t3 = *G<u32>(r5 + 0xc);
    r0 = t3;
    if (t3 != 0) {
    L_47ee70:
        t4 = *G<u32>(r0 + 8);
        r5 = r0;
        r0 = t4;
        if (t4 != 0) goto L_47ee70;
    } else {
        t5 = *G<u32>(r5 + 4);
        t6 = *G<u32>(t5 + 0xc);
        r0 = t5;
        r3 = t6;
        if (r5 == t6) {
        L_47ee94:
            t7 = *G<u32>(r0 + 4);
            t8 = *G<u32>(t7 + 0xc);
            cnd_47ee94 = r0 == t8;
            r5 = r0;
            r1 = t8;
            r0 = t7;
            if (cnd_47ee94) goto L_47ee94;
        }
        t9 = *G<u32>(r5 + 0xc);
        r1 = t9;
        r5 = ((t9 != r0) ? r0 : r5);
    }
    t10 = *G<u32>(r2);
    t11 = *G<u32>(t10 + 8);
    t12 = *G<u32>(t10 + 0xc);
    r1 = t10;
    r3 = 0;
    r6 = t10;
    r2 = t11;
    r0 = t12;
    if (t11 == 0) goto L_47ef48;
    cnd_47eed0 = r0 == 0;
    r0 = ((r0 == 0) ? r2 : r0);
    if (!(cnd_47eed0)) {
        t13 = *G<u32>(r0 + 8);
        r6 = r0;
        r0 = t13;
        if (t13 != 0) {
        L_47eeec:
            t14 = *G<u32>(r6 + 8);
            t15 = *G<u32>(t14 + 8);
            r6 = t14;
            r0 = t15;
            if (t15 != 0) goto L_47eeec;
        }
        r0 = *G<u32>(r6 + 0xc);
    }
L_47ef00:
    if (r6 == r1) goto L_47f00c;
    *G<u32>(r2 + 4) = r6;
    *G<u32>(r6 + 8) = *G<u32>(r1 + 8);
    t18 = *G<u32>(r1 + 0xc);
    r2 = t18;
    if (t18 == r6) goto L_47efb4;
    if (r0 != 0) { t19 = *G<u32>(r6 + 4); }
    if (r0 != 0) { *G<u32>(r0 + 4) = ((r0 != 0) ? t19 : r2); }
    *G<u32>(*G<u32>(r6 + 4) + 8) = r0;
    *G<u32>(r6 + 0xc) = *G<u32>(r1 + 0xc);
    t22 = *G<u32>(r1 + 0xc);
    *G<u32>(t22 + 4) = r6;
    r2 = t22;
    goto L_47efbc;
L_47ef48:
    if (r0 != 0) goto L_47ef00;
    t23 = *G<u32>(r6 + 4);
    t24 = *G<u32>(r4 + 0x10);
    r0 = t23;
    r1 = t24;
    if (t24 == t23) {
        *G<u32>(r1 + 0xc) = r0;
        *G<u32>(*G<u32>(r4 + 0x10) + 8) = r0;
        t26 = *G<u32>(r4 + 0x10);
        *G<u32>(t26 + 4) = r3;
        r1 = t26;
        goto L_47f0cc;
    }
    t27 = *G<u32>(r0 + 8);
    r2 = t27;
    if (t27 == r6) {
        *G<u32>(r0 + 8) = r3;
        t28 = *G<u32>(r4 + 0x10);
        t29 = *G<u32>(t28 + 8);
        if (t29 == r6) { *G<u32>(t28 + 8) = r0; }
        r1 = t28;
        r12 = t29;
        goto L_47f0cc;
    }
    *G<u32>(r0 + 0xc) = r3;
    t30 = *G<u32>(r4 + 0x10);
    t31 = *G<u32>(t30 + 0xc);
    if (t31 == r6) { *G<u32>(t30 + 0xc) = r0; }
    r1 = t30;
    r12 = t31;
    goto L_47f0cc;
L_47efb4:
    if (r0 != 0) { *G<u32>(r0 + 4) = r6; }
L_47efbc:
    t32 = *G<u32>(r4 + 0x10);
    t33 = *G<u32>(t32 + 4);
    if (t33 == r1) { *G<u32>(t32 + 4) = r6; }
    r2 = t32;
    r12 = t33;
    if (t33 != r1) {
        t34 = *G<u32>(r1 + 4);
        t35 = *G<u32>(t34 + 8);
        if (t35 == r1) { *G<u32>(t34 + 8) = r6; }
        if (t35 != r1) { *G<u32>(t34 + 0xc) = r6; }
        r2 = t34;
        r12 = t35;
    }
    *G<u32>(r6 + 4) = *G<u32>(r1 + 4);
    t37 = *G<u8>(r1);
    t38 = *G<u8>(r6);
    *G<u8>(r6) = t37;
    *G<u8>(r1) = t38;
    r2 = t38;
    r0 = ((r0 == 0) ? r6 : r0);
    r12 = t37;
    r6 = r1;
    goto L_47f0cc;
L_47f00c:
    *G<u32>(r0 + 4) = *G<u32>(r6 + 4);
    t40 = *G<u32>(r4 + 0x10);
    t41 = *G<u32>(t40 + 4);
    if (t41 == r1) { *G<u32>(t40 + 4) = r0; }
    r2 = t40;
    r12 = t41;
    if (t41 != r1) {
        t42 = *G<u32>(r1 + 4);
        t43 = *G<u32>(t42 + 8);
        if (t43 == r1) { *G<u32>(t42 + 8) = r0; }
        if (t43 != r1) { *G<u32>(t42 + 0xc) = r0; }
        r2 = t42;
        r12 = t43;
    }
    t44 = *G<u32>(r4 + 0x10);
    t45 = *G<u32>(t44 + 8);
    r14 = t44;
    r2 = t45;
    if (t45 == r1) {
        t46 = *G<u32>(r1 + 0xc);
        if (t46 == 0) { t47 = *G<u32>(r1 + 4); }
        if (t46 == 0) { *G<u32>(r14 + 8) = ((t46 == 0) ? t47 : t46); }
        r2 = ((t46 == 0) ? t47 : t46);
        if (t46 != 0) {
            t48 = *G<u32>(r0 + 8);
            r12 = t48;
            r2 = r0;
            if (t48 != 0) {
            L_47f070:
                t49 = *G<u32>(r12 + 8);
                r2 = r12;
                r12 = t49;
                if (t49 != 0) goto L_47f070;
            }
            *G<u32>(r14 + 8) = r2;
        }
    }
    t50 = *G<u32>(r4 + 0x10);
    t51 = *G<u32>(t50 + 0xc);
    r12 = t50;
    r2 = t51;
    if (t51 == r1) {
        t52 = *G<u32>(r1 + 8);
        if (t52 == 0) { t53 = *G<u32>(r1 + 4); }
        if (t52 == 0) { *G<u32>(r12 + 0xc) = ((t52 == 0) ? t53 : r1); }
        r2 = t52;
        r1 = ((t52 == 0) ? t53 : r1);
        if (t52 != 0) {
            t54 = *G<u32>(r0 + 0xc);
            r2 = t54;
            r1 = r0;
            if (t54 != 0) {
            L_47f0b8:
                t55 = *G<u32>(r2 + 0xc);
                r1 = r2;
                r2 = t55;
                if (t55 != 0) goto L_47f0b8;
            }
            *G<u32>(r12 + 0xc) = r1;
        }
    }
L_47f0cc:
    t56 = *G<u32>(r4 + 0x10);
    if (t56 != r0) { t57 = *G<u8>(r6); }
    r1 = ((t56 != r0) ? t57 : t56);
    r2 = (((t56 != r0) && (((t56 != r0) ? t57 : t56) != 0)) ? 1 : r2);
    if ((t56 == r0) || (((t56 != r0) ? t57 : t56) == 0)) goto L_47f268;
    goto L_47f248;
L_47f0e8:
    t58 = *G<u32>(r0 + 4);
    t59 = *G<u32>(t58 + 8);
    r12 = t58;
    r1 = t59;
    if (t59 != r0) goto L_47f30c;
    t60 = *G<u32>(r12 + 0xc);
    r1 = t60;
    if (t60 == 0) goto L_47f220;
    t61 = *G<u8>(r1);
    r12 = t61;
    if (t61 == 0) goto L_47f1b0;
L_47f110:
    t62 = *G<u32>(r1 + 8);
    if (t62 != 0) { t63 = *G<u8>(t62); }
    cnd_47f110 = (t62 == 0) || (((t62 != 0) ? t63 : r14) == 1);
    r12 = t62;
    r14 = ((t62 != 0) ? t63 : r14);
    if (cnd_47f110) goto L_47f22c;
L_47f124:
    t64 = *G<u32>(r1 + 0xc);
    if (t64 != 0) { t65 = *G<u8>(t64); }
    r14 = ((t64 != 0) ? t65 : t64);
    if ((t64 == 0) || (((t64 != 0) ? t65 : t64) == 1)) goto L_47f29c;
L_47f138:
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r2;
    t69 = *G<u32>(r1 + 0xc);
    if (t69 != 0) { *G<u8>(t69) = r2; }
    t70 = *G<u32>(r0 + 4);
    t71 = *G<u32>(t70 + 0xc);
    *G<u32>(t70 + 0xc) = *G<u32>(t71 + 8);
    t73 = *G<u32>(t71 + 8);
    if (t73 != 0) { *G<u32>(t73 + 4) = t70; }
    *G<u32>(t71 + 4) = *G<u32>(t70 + 4);
    t75 = *G<u32>(r4 + 0x10);
    t76 = *G<u32>(t75 + 4);
    if (t76 == t70) { *G<u32>(t75 + 4) = t71; }
    r3 = t71;
    r1 = t70;
    r12 = t75;
    r14 = t76;
    if (t76 != t70) {
        t77 = *G<u32>(r1 + 4);
        t78 = *G<u32>(t77 + 8);
        if (t78 == r1) { *G<u32>(t77 + 8) = r3; }
        if (t78 != r1) { *G<u32>(t77 + 0xc) = r3; }
        r12 = t77;
        r14 = t78;
    }
    *G<u32>(r3 + 8) = r1;
    *G<u32>(r1 + 4) = r3;
    goto L_47f264;
L_47f1b0:
    *G<u8>(r1) = r2;
    *G<u8>(*G<u32>(r0 + 4)) = r3;
    t80 = *G<u32>(r0 + 4);
    t81 = *G<u32>(t80 + 0xc);
    *G<u32>(t80 + 0xc) = *G<u32>(t81 + 8);
    t83 = *G<u32>(t81 + 8);
    if (t83 != 0) { *G<u32>(t83 + 4) = t80; }
    *G<u32>(t81 + 4) = *G<u32>(t80 + 4);
    t85 = *G<u32>(r4 + 0x10);
    t86 = *G<u32>(t85 + 4);
    if (t86 == t80) { *G<u32>(t85 + 4) = t81; }
    r1 = t81;
    r14 = t80;
    r12 = t85;
    r8 = t86;
    if (t86 != t80) {
        t87 = *G<u32>(r14 + 4);
        t88 = *G<u32>(t87 + 8);
        if (t88 == r14) { *G<u32>(t87 + 8) = r1; }
        if (t88 != r14) { *G<u32>(t87 + 0xc) = r1; }
        r12 = t87;
        r8 = t88;
    }
    *G<u32>(r1 + 8) = r14;
    *G<u32>(r14 + 4) = r1;
    t89 = *G<u32>(r0 + 4);
    t90 = *G<u32>(t89 + 0xc);
    r12 = t89;
    r1 = t90;
    if (t90 != 0) goto L_47f110;
L_47f220:
    *G<u8>(r0) = r3;
    r0 = r12;
    goto L_47f248;
L_47f22c:
    t91 = *G<u32>(r1 + 0xc);
    if (t91 != 0) { t92 = *G<u8>(t91); }
    r14 = ((t91 != 0) ? t92 : t91);
    if ((t91 != 0) && (((t91 != 0) ? t92 : t91) != 1)) goto L_47f124;
L_47f240:
    *G<u8>(r1) = r3;
    r0 = *G<u32>(r0 + 4);
L_47f248:
    t95 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    r1 = t95;
    if (t95 != r0) {
        t96 = *G<u8>(r0);
        r1 = t96;
        if (t96 == 1) goto L_47f0e8;
    }
L_47f264:
    *G<u8>(r0) = r2;
L_47f268:
    *G<u32>(r6 + 0xc) = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = r6;
    t98 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t98 - 1;
    *G<u32>(r7) = r5;
    r0 = t98 - 1;
L_47f298:
    return r0;
L_47f29c:
    if (r12 != 0) { *G<u8>(r12) = r2; }
    *G<u8>(r1) = r3;
    t99 = *G<u32>(r1 + 8);
    *G<u32>(r1 + 8) = *G<u32>(t99 + 0xc);
    t101 = *G<u32>(t99 + 0xc);
    if (t101 != 0) { *G<u32>(t101 + 4) = r1; }
    *G<u32>(t99 + 4) = *G<u32>(r1 + 4);
    t103 = *G<u32>(r4 + 0x10);
    t104 = *G<u32>(t103 + 4);
    if (t104 == r1) { *G<u32>(t103 + 4) = t99; }
    r3 = t99;
    r12 = t103;
    r14 = t104;
    if (t104 != r1) {
        t105 = *G<u32>(r1 + 4);
        t106 = *G<u32>(t105 + 0xc);
        if (t106 == r1) { *G<u32>(t105 + 0xc) = r3; }
        if (t106 != r1) { *G<u32>(t105 + 8) = r3; }
        r12 = t105;
        r14 = t106;
    }
    *G<u32>(r3 + 0xc) = r1;
    *G<u32>(r1 + 4) = r3;
    t108 = *G<u32>(*G<u32>(r0 + 4) + 0xc);
    r1 = t108;
    if (t108 != 0) goto L_47f138;
    goto L_47f264;
L_47f30c:
    if (r1 == 0) goto L_47f220;
    t109 = *G<u8>(r1);
    r12 = t109;
    if (t109 == 0) goto L_47f3c0;
L_47f320:
    t110 = *G<u32>(r1 + 0xc);
    if (t110 != 0) { t111 = *G<u8>(t110); }
    cnd_47f320 = (t110 == 0) || (((t110 != 0) ? t111 : r14) == 1);
    r12 = t110;
    r14 = ((t110 != 0) ? t111 : r14);
    if (cnd_47f320) goto L_47f434;
L_47f334:
    t112 = *G<u32>(r1 + 8);
    if (t112 != 0) { t113 = *G<u8>(t112); }
    r14 = ((t112 != 0) ? t113 : t112);
    if ((t112 == 0) || (((t112 != 0) ? t113 : t112) == 1)) goto L_47f44c;
L_47f348:
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r2;
    t117 = *G<u32>(r1 + 8);
    if (t117 != 0) { *G<u8>(t117) = r2; }
    t118 = *G<u32>(r0 + 4);
    t119 = *G<u32>(t118 + 8);
    *G<u32>(t118 + 8) = *G<u32>(t119 + 0xc);
    t121 = *G<u32>(t119 + 0xc);
    if (t121 != 0) { *G<u32>(t121 + 4) = t118; }
    *G<u32>(t119 + 4) = *G<u32>(t118 + 4);
    t123 = *G<u32>(r4 + 0x10);
    t124 = *G<u32>(t123 + 4);
    if (t124 == t118) { *G<u32>(t123 + 4) = t119; }
    r3 = t118;
    r1 = t119;
    r12 = t123;
    r14 = t124;
    if (t124 != t118) {
        t125 = *G<u32>(r3 + 4);
        t126 = *G<u32>(t125 + 0xc);
        if (t126 == r3) { *G<u32>(t125 + 0xc) = r1; }
        if (t126 != r3) { *G<u32>(t125 + 8) = r1; }
        r12 = t125;
        r14 = t126;
    }
    *G<u32>(r1 + 0xc) = r3;
    *G<u32>(r3 + 4) = r1;
    goto L_47f264;
L_47f3c0:
    *G<u8>(r1) = r2;
    *G<u8>(*G<u32>(r0 + 4)) = r3;
    t128 = *G<u32>(r0 + 4);
    t129 = *G<u32>(t128 + 8);
    *G<u32>(t128 + 8) = *G<u32>(t129 + 0xc);
    t131 = *G<u32>(t129 + 0xc);
    if (t131 != 0) { *G<u32>(t131 + 4) = t128; }
    *G<u32>(t129 + 4) = *G<u32>(t128 + 4);
    t133 = *G<u32>(r4 + 0x10);
    t134 = *G<u32>(t133 + 4);
    if (t134 == t128) { *G<u32>(t133 + 4) = t129; }
    r1 = t133;
    r14 = t128;
    r12 = t129;
    r8 = t134;
    if (t134 != t128) {
        t135 = *G<u32>(r14 + 4);
        t136 = *G<u32>(t135 + 0xc);
        if (t136 == r14) { *G<u32>(t135 + 0xc) = r12; }
        if (t136 != r14) { *G<u32>(t135 + 8) = r12; }
        r1 = t135;
        r8 = t136;
    }
    *G<u32>(r12 + 0xc) = r14;
    *G<u32>(r14 + 4) = r12;
    t137 = *G<u32>(r0 + 4);
    t138 = *G<u32>(t137 + 8);
    r12 = t137;
    r1 = t138;
    if (t138 == 0) goto L_47f220;
    goto L_47f320;
L_47f434:
    t139 = *G<u32>(r1 + 8);
    if (t139 != 0) { t140 = *G<u8>(t139); }
    r14 = ((t139 != 0) ? t140 : t139);
    if ((t139 != 0) && (((t139 != 0) ? t140 : t139) != 1)) goto L_47f334;
    goto L_47f240;
L_47f44c:
    if (r12 != 0) { *G<u8>(r12) = r2; }
    *G<u8>(r1) = r3;
    t141 = *G<u32>(r1 + 0xc);
    *G<u32>(r1 + 0xc) = *G<u32>(t141 + 8);
    t143 = *G<u32>(t141 + 8);
    if (t143 != 0) { *G<u32>(t143 + 4) = r1; }
    *G<u32>(t141 + 4) = *G<u32>(r1 + 4);
    t145 = *G<u32>(r4 + 0x10);
    t146 = *G<u32>(t145 + 4);
    if (t146 == r1) { *G<u32>(t145 + 4) = t141; }
    r3 = t141;
    r12 = t145;
    r14 = t146;
    if (t146 != r1) {
        t147 = *G<u32>(r1 + 4);
        t148 = *G<u32>(t147 + 8);
        if (t148 == r1) { *G<u32>(t147 + 8) = r3; }
        if (t148 != r1) { *G<u32>(t147 + 0xc) = r3; }
        r12 = t147;
        r14 = t148;
    }
    *G<u32>(r3 + 8) = r1;
    *G<u32>(r1 + 4) = r3;
    t150 = *G<u32>(*G<u32>(r0 + 4) + 8);
    r1 = t150;
    if (t150 != 0) goto L_47f348;
    goto L_47f264;
}

// 0x47f4bc: machine-generated draft
// not decompiled yet: sub_2A24B4
GFUNC(0x47f4bc, u32, sub_47F4BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t100{}, t101{}, t102{}, t104{}, t105{}, t107{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t119{}, t12{}, t120{}, t123{}, t124{}, t125{}, t127{}, t129{}, t130{}, t131{}, t132{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t143{}, t144{}, t145{}, t147{}, t149{}, t15{}, t150{}, t151{}, t152{}, t154{}, t155{}, t157{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t169{}, t17{}, t171{}, t172{}, t173{}, t174{}, t176{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t42{}, t43{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t93{}, t94{}, t95{}, t97{}, t99{};
    bool cnd_47f5bc{}, cnd_47f5d0{}, cnd_47f638{}, cnd_47f66c{}, cnd_47f8a8{}, cnd_47facc{};
    *G<u32>(r0) = *G<u32>(r1 + 0x10);
    t2 = *G<u32>(r1 + 0x10);
    t3 = *G<u32>(r2);
    t4 = *G<u32>(t2 + 8);
    if (t3 == t4) { t5 = *G<u32>(r3); }
    r5 = r1;
    r8 = r0;
    r6 = r2;
    r9 = r3;
    r10 = 0;
    r0 = t2;
    r2 = t3;
    r1 = ((t3 == t4) ? t5 : t4);
    if ((t3 != t4) || (((t3 == t4) ? t5 : t4) != t2)) goto L_47f578;
    t6 = *G<u32>(r5 + 0x14);
    r1 = t6;
    if (t6 == 0) goto L_47f578;
    t7 = *G<u32>(r0 + 4);
    r4 = t7;
    if (t7 != 0) {
    L_47f510:
        t9 = (u32)sub_2A24B4(r5, *G<u32>(r4 + 0xc));
        t10 = *G<u32>(r5 + 4);
        t11 = *G<u32>(r4 + 8);
        *G<u32>(r4 + 0xc) = t10;
        *G<u32>(r5 + 4) = r4;
        r1 = 0;
        r0 = r4 + 0x10;
        r14 = 0;
        r6 = r4;
        r7 = r5;
        r4 = t11;
        if (t11 != 0) goto L_47f510;
    }
    t12 = *G<u32>(r5 + 0x10);
    *G<u32>(t12 + 8) = t12;
    *G<u32>(*G<u32>(r5 + 0x10) + 4) = r10;
    t14 = *G<u32>(r5 + 0x10);
    *G<u32>(t14 + 0xc) = t14;
    *G<u32>(r5 + 0x14) = r10;
    t15 = *G<u32>(r5 + 0x10);
    *G<u32>(r8) = t15;
    r0 = t15;
L_47f574:
    return r0;
L_47f578:
    t16 = *G<u32>(r6);
    t17 = *G<u32>(r9);
    r1 = t16;
    r0 = t17;
    r11 = ((t16 != t17) ? 1 : r11);
    if (t16 == t17) goto L_47f574;
L_47f58c:
    t18 = *G<u32>(r6);
    t19 = *G<u32>(t18 + 0xc);
    if (t19 != 0) { *G<u32>(r6) = t19; }
    r4 = t18;
    r0 = ((t19 != 0) ? t19 : t18);
    r1 = t19;
    if (t19 != 0) {
    L_47f5a8:
        t20 = *G<u32>(r0 + 8);
        if (t20 != 0) { *G<u32>(r6) = t20; }
        r0 = t20;
        if (t20 != 0) goto L_47f5a8;
    } else {
        t21 = *G<u32>(r4 + 4);
        t22 = *G<u32>(t21 + 0xc);
        cnd_47f5bc = r0 != t22;
        r1 = r0;
        r2 = t22;
        r0 = t21;
        if (!(cnd_47f5bc)) {
        L_47f5d0:
            *G<u32>(r6) = r0;
            t23 = *G<u32>(r0 + 4);
            t24 = *G<u32>(t23 + 0xc);
            cnd_47f5d0 = r0 == t24;
            r1 = r0;
            r2 = t24;
            r0 = t23;
            if (cnd_47f5d0) goto L_47f5d0;
        }
        t26 = *G<u32>(*G<u32>(r6) + 0xc);
        if (t26 != r0) { *G<u32>(r6) = r0; }
        r1 = t26;
    }
    t27 = *G<u32>(r5 + 0x10);
    r0 = t27;
    r7 = r4;
    if (r4 == t27) goto L_47fa30;
    t28 = *G<u32>(r7 + 0xc);
    r0 = t28;
    if (t28 != 0) {
    L_47f614:
        t29 = *G<u32>(r0 + 8);
        r4 = r0;
        r0 = t29;
        if (t29 != 0) goto L_47f614;
    } else {
        t30 = *G<u32>(r4 + 4);
        t31 = *G<u32>(t30 + 0xc);
        r0 = t30;
        r2 = t31;
        if (r4 == t31) {
        L_47f638:
            t32 = *G<u32>(r0 + 4);
            t33 = *G<u32>(t32 + 0xc);
            cnd_47f638 = r0 == t33;
            r4 = r0;
            r1 = t33;
            r0 = t32;
            if (cnd_47f638) goto L_47f638;
        }
        t34 = *G<u32>(r4 + 0xc);
        r1 = t34;
        r4 = ((t34 != r0) ? r0 : r4);
    }
    t35 = *G<u32>(r7 + 8);
    t36 = *G<u32>(r7 + 0xc);
    r1 = t35;
    r0 = t36;
    r2 = r7;
    if (t35 == 0) goto L_47f6e4;
    cnd_47f66c = r0 == 0;
    r0 = ((r0 == 0) ? r1 : r0);
    if (!(cnd_47f66c)) {
        t37 = *G<u32>(r0 + 8);
        r7 = r0;
        r0 = t37;
        if (t37 != 0) {
        L_47f688:
            t38 = *G<u32>(r7 + 8);
            t39 = *G<u32>(t38 + 8);
            r7 = t38;
            r0 = t39;
            if (t39 != 0) goto L_47f688;
        }
        r0 = *G<u32>(r7 + 0xc);
    }
L_47f69c:
    if (r7 == r2) goto L_47f7a8;
    *G<u32>(r1 + 4) = r7;
    *G<u32>(r7 + 8) = *G<u32>(r2 + 8);
    t42 = *G<u32>(r2 + 0xc);
    r1 = t42;
    if (t42 == r7) goto L_47f750;
    if (r0 != 0) { t43 = *G<u32>(r7 + 4); }
    if (r0 != 0) { *G<u32>(r0 + 4) = ((r0 != 0) ? t43 : r1); }
    *G<u32>(*G<u32>(r7 + 4) + 8) = r0;
    *G<u32>(r7 + 0xc) = *G<u32>(r2 + 0xc);
    t46 = *G<u32>(r2 + 0xc);
    *G<u32>(t46 + 4) = r7;
    r1 = t46;
    goto L_47f758;
L_47f6e4:
    if (r0 != 0) goto L_47f69c;
    t47 = *G<u32>(r7 + 4);
    t48 = *G<u32>(r5 + 0x10);
    r0 = t47;
    r1 = t48;
    if (t48 == t47) {
        *G<u32>(r1 + 0xc) = r0;
        *G<u32>(*G<u32>(r5 + 0x10) + 8) = r0;
        t50 = *G<u32>(r5 + 0x10);
        *G<u32>(t50 + 4) = r10;
        r1 = t50;
        goto L_47f868;
    }
    t51 = *G<u32>(r0 + 8);
    r2 = t51;
    if (t51 == r7) {
        *G<u32>(r0 + 8) = r10;
        t52 = *G<u32>(r5 + 0x10);
        t53 = *G<u32>(t52 + 8);
        if (t53 == r7) { *G<u32>(t52 + 8) = r0; }
        r1 = t52;
        r3 = t53;
        goto L_47f868;
    }
    *G<u32>(r0 + 0xc) = r10;
    t54 = *G<u32>(r5 + 0x10);
    t55 = *G<u32>(t54 + 0xc);
    if (t55 == r7) { *G<u32>(t54 + 0xc) = r0; }
    r1 = t54;
    r3 = t55;
    goto L_47f868;
L_47f750:
    if (r0 != 0) { *G<u32>(r0 + 4) = r7; }
L_47f758:
    t56 = *G<u32>(r5 + 0x10);
    t57 = *G<u32>(t56 + 4);
    if (t57 == r2) { *G<u32>(t56 + 4) = r7; }
    r1 = t56;
    r3 = t57;
    if (t57 != r2) {
        t58 = *G<u32>(r2 + 4);
        t59 = *G<u32>(t58 + 8);
        if (t59 == r2) { *G<u32>(t58 + 8) = r7; }
        if (t59 != r2) { *G<u32>(t58 + 0xc) = r7; }
        r1 = t58;
        r3 = t59;
    }
    *G<u32>(r7 + 4) = *G<u32>(r2 + 4);
    t61 = *G<u8>(r2);
    t62 = *G<u8>(r7);
    *G<u8>(r7) = t61;
    *G<u8>(r2) = t62;
    r1 = t62;
    r0 = ((r0 == 0) ? r7 : r0);
    r3 = t61;
    r7 = r2;
    goto L_47f868;
L_47f7a8:
    *G<u32>(r0 + 4) = *G<u32>(r7 + 4);
    t64 = *G<u32>(r5 + 0x10);
    t65 = *G<u32>(t64 + 4);
    if (t65 == r2) { *G<u32>(t64 + 4) = r0; }
    r1 = t64;
    r3 = t65;
    if (t65 != r2) {
        t66 = *G<u32>(r2 + 4);
        t67 = *G<u32>(t66 + 8);
        if (t67 == r2) { *G<u32>(t66 + 8) = r0; }
        if (t67 != r2) { *G<u32>(t66 + 0xc) = r0; }
        r1 = t66;
        r3 = t67;
    }
    t68 = *G<u32>(r5 + 0x10);
    t69 = *G<u32>(t68 + 8);
    r3 = t68;
    r1 = t69;
    if (t69 == r2) {
        t70 = *G<u32>(r2 + 0xc);
        if (t70 == 0) { t71 = *G<u32>(r2 + 4); }
        if (t70 == 0) { *G<u32>(r3 + 8) = ((t70 == 0) ? t71 : t70); }
        r1 = ((t70 == 0) ? t71 : t70);
        if (t70 != 0) {
            t72 = *G<u32>(r0 + 8);
            r12 = t72;
            r1 = r0;
            if (t72 != 0) {
            L_47f80c:
                t73 = *G<u32>(r12 + 8);
                r1 = r12;
                r12 = t73;
                if (t73 != 0) goto L_47f80c;
            }
            *G<u32>(r3 + 8) = r1;
        }
    }
    t74 = *G<u32>(r5 + 0x10);
    t75 = *G<u32>(t74 + 0xc);
    r3 = t74;
    r1 = t75;
    if (t75 == r2) {
        t76 = *G<u32>(r2 + 8);
        if (t76 == 0) { t77 = *G<u32>(r2 + 4); }
        if (t76 == 0) { *G<u32>(r3 + 0xc) = ((t76 == 0) ? t77 : t76); }
        r1 = ((t76 == 0) ? t77 : t76);
        if (t76 != 0) {
            t78 = *G<u32>(r0 + 0xc);
            r2 = t78;
            r1 = r0;
            if (t78 != 0) {
            L_47f854:
                t79 = *G<u32>(r2 + 0xc);
                r1 = r2;
                r2 = t79;
                if (t79 != 0) goto L_47f854;
            }
            *G<u32>(r3 + 0xc) = r1;
        }
    }
L_47f868:
    t80 = *G<u32>(r5 + 0x10);
    if (t80 != r0) { t81 = *G<u8>(r7); }
    r1 = ((t80 != r0) ? t81 : t80);
    if ((t80 == r0) || (((t80 != r0) ? t81 : t80) == 0)) goto L_47fa00;
    goto L_47f9e0;
L_47f880:
    t82 = *G<u32>(r0 + 4);
    t83 = *G<u32>(t82 + 8);
    r2 = t82;
    r1 = t83;
    if (t83 != r0) goto L_47fab8;
    t84 = *G<u32>(r2 + 0xc);
    r1 = t84;
    if (t84 == 0) goto L_47f9b8;
    t85 = *G<u8>(r1);
    r2 = t85;
    if (t85 == 0) goto L_47f948;
L_47f8a8:
    t86 = *G<u32>(r1 + 8);
    if (t86 != 0) { t87 = *G<u8>(t86); }
    cnd_47f8a8 = (t86 == 0) || (((t86 != 0) ? t87 : r2) == 1);
    r3 = t86;
    r2 = ((t86 != 0) ? t87 : r2);
    if (cnd_47f8a8) goto L_47f9c4;
L_47f8bc:
    t88 = *G<u32>(r1 + 0xc);
    if (t88 != 0) { t89 = *G<u8>(t88); }
    r2 = ((t88 != 0) ? t89 : t88);
    if ((t88 == 0) || (((t88 != 0) ? t89 : t88) == 1)) goto L_47fa48;
L_47f8d0:
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r11;
    t93 = *G<u32>(r1 + 0xc);
    if (t93 != 0) { *G<u8>(t93) = r11; }
    t94 = *G<u32>(r0 + 4);
    t95 = *G<u32>(t94 + 0xc);
    *G<u32>(t94 + 0xc) = *G<u32>(t95 + 8);
    t97 = *G<u32>(t95 + 8);
    if (t97 != 0) { *G<u32>(t97 + 4) = t94; }
    *G<u32>(t95 + 4) = *G<u32>(t94 + 4);
    t99 = *G<u32>(r5 + 0x10);
    t100 = *G<u32>(t99 + 4);
    if (t100 == t94) { *G<u32>(t99 + 4) = t95; }
    r2 = t94;
    r1 = t95;
    r3 = t99;
    r12 = t100;
    if (t100 != t94) {
        t101 = *G<u32>(r2 + 4);
        t102 = *G<u32>(t101 + 8);
        if (t102 == r2) { *G<u32>(t101 + 8) = r1; }
        if (t102 != r2) { *G<u32>(t101 + 0xc) = r1; }
        r3 = t101;
        r12 = t102;
    }
    *G<u32>(r1 + 8) = r2;
    *G<u32>(r2 + 4) = r1;
    goto L_47f9fc;
L_47f948:
    *G<u8>(r1) = r11;
    *G<u8>(*G<u32>(r0 + 4)) = r10;
    t104 = *G<u32>(r0 + 4);
    t105 = *G<u32>(t104 + 0xc);
    *G<u32>(t104 + 0xc) = *G<u32>(t105 + 8);
    t107 = *G<u32>(t105 + 8);
    if (t107 != 0) { *G<u32>(t107 + 4) = t104; }
    *G<u32>(t105 + 4) = *G<u32>(t104 + 4);
    t109 = *G<u32>(r5 + 0x10);
    t110 = *G<u32>(t109 + 4);
    if (t110 == t104) { *G<u32>(t109 + 4) = t105; }
    r1 = t104;
    r2 = t105;
    r3 = t109;
    r12 = t110;
    if (t110 != t104) {
        t111 = *G<u32>(r1 + 4);
        t112 = *G<u32>(t111 + 8);
        if (t112 == r1) { *G<u32>(t111 + 8) = r2; }
        if (t112 != r1) { *G<u32>(t111 + 0xc) = r2; }
        r3 = t111;
        r12 = t112;
    }
    *G<u32>(r2 + 8) = r1;
    *G<u32>(r1 + 4) = r2;
    t113 = *G<u32>(r0 + 4);
    t114 = *G<u32>(t113 + 0xc);
    r2 = t113;
    r1 = t114;
    if (t114 != 0) goto L_47f8a8;
L_47f9b8:
    *G<u8>(r0) = r10;
    r0 = r2;
    goto L_47f9e0;
L_47f9c4:
    t115 = *G<u32>(r1 + 0xc);
    if (t115 != 0) { t116 = *G<u8>(t115); }
    r2 = ((t115 != 0) ? t116 : t115);
    if ((t115 != 0) && (((t115 != 0) ? t116 : t115) != 1)) goto L_47f8bc;
L_47f9d8:
    *G<u8>(r1) = r10;
    r0 = *G<u32>(r0 + 4);
L_47f9e0:
    t119 = *G<u32>(*G<u32>(r5 + 0x10) + 4);
    r1 = t119;
    if (t119 != r0) {
        t120 = *G<u8>(r0);
        r1 = t120;
        if (t120 == 1) goto L_47f880;
    }
L_47f9fc:
    *G<u8>(r0) = r11;
L_47fa00:
    *G<u32>(r7 + 0xc) = *G<u32>(r5 + 4);
    *G<u32>(r5 + 4) = r7;
    *G<u32>(r5 + 0x14) = *G<u32>(r5 + 0x14) - 1;
    r0 = r4;
L_47fa30:
    *G<u32>(r8) = r0;
    t123 = *G<u32>(r6);
    t124 = *G<u32>(r9);
    r0 = t123;
    r1 = t124;
    if (t123 != t124) goto L_47f58c;
    return r0;
L_47fa48:
    if (r3 != 0) { *G<u8>(r3) = r11; }
    *G<u8>(r1) = r10;
    t125 = *G<u32>(r1 + 8);
    *G<u32>(r1 + 8) = *G<u32>(t125 + 0xc);
    t127 = *G<u32>(t125 + 0xc);
    if (t127 != 0) { *G<u32>(t127 + 4) = r1; }
    *G<u32>(t125 + 4) = *G<u32>(r1 + 4);
    t129 = *G<u32>(r5 + 0x10);
    t130 = *G<u32>(t129 + 4);
    if (t130 == r1) { *G<u32>(t129 + 4) = t125; }
    r2 = t125;
    r3 = t129;
    r12 = t130;
    if (t130 != r1) {
        t131 = *G<u32>(r1 + 4);
        t132 = *G<u32>(t131 + 0xc);
        if (t132 == r1) { *G<u32>(t131 + 0xc) = r2; }
        if (t132 != r1) { *G<u32>(t131 + 8) = r2; }
        r3 = t131;
        r12 = t132;
    }
    *G<u32>(r2 + 0xc) = r1;
    *G<u32>(r1 + 4) = r2;
    t134 = *G<u32>(*G<u32>(r0 + 4) + 0xc);
    r1 = t134;
    if (t134 != 0) goto L_47f8d0;
    goto L_47f9fc;
L_47fab8:
    if (r1 == 0) goto L_47f9b8;
    t135 = *G<u8>(r1);
    r2 = t135;
    if (t135 == 0) goto L_47fb6c;
L_47facc:
    t136 = *G<u32>(r1 + 0xc);
    if (t136 != 0) { t137 = *G<u8>(t136); }
    cnd_47facc = (t136 == 0) || (((t136 != 0) ? t137 : r3) == 1);
    r2 = t136;
    r3 = ((t136 != 0) ? t137 : r3);
    if (cnd_47facc) goto L_47fbe0;
L_47fae0:
    t138 = *G<u32>(r1 + 8);
    if (t138 != 0) { t139 = *G<u8>(t138); }
    r3 = ((t138 != 0) ? t139 : t138);
    if ((t138 == 0) || (((t138 != 0) ? t139 : t138) == 1)) goto L_47fbf8;
L_47faf4:
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r11;
    t143 = *G<u32>(r1 + 8);
    if (t143 != 0) { *G<u8>(t143) = r11; }
    t144 = *G<u32>(r0 + 4);
    t145 = *G<u32>(t144 + 8);
    *G<u32>(t144 + 8) = *G<u32>(t145 + 0xc);
    t147 = *G<u32>(t145 + 0xc);
    if (t147 != 0) { *G<u32>(t147 + 4) = t144; }
    *G<u32>(t145 + 4) = *G<u32>(t144 + 4);
    t149 = *G<u32>(r5 + 0x10);
    t150 = *G<u32>(t149 + 4);
    if (t150 == t144) { *G<u32>(t149 + 4) = t145; }
    r2 = t149;
    r1 = t145;
    r3 = t144;
    r12 = t150;
    if (t150 != t144) {
        t151 = *G<u32>(r3 + 4);
        t152 = *G<u32>(t151 + 0xc);
        if (t152 == r3) { *G<u32>(t151 + 0xc) = r1; }
        if (t152 != r3) { *G<u32>(t151 + 8) = r1; }
        r2 = t151;
        r12 = t152;
    }
    *G<u32>(r1 + 0xc) = r3;
    *G<u32>(r3 + 4) = r1;
    goto L_47f9fc;
L_47fb6c:
    *G<u8>(r1) = r11;
    *G<u8>(*G<u32>(r0 + 4)) = r10;
    t154 = *G<u32>(r0 + 4);
    t155 = *G<u32>(t154 + 8);
    *G<u32>(t154 + 8) = *G<u32>(t155 + 0xc);
    t157 = *G<u32>(t155 + 0xc);
    if (t157 != 0) { *G<u32>(t157 + 4) = t154; }
    *G<u32>(t155 + 4) = *G<u32>(t154 + 4);
    t159 = *G<u32>(r5 + 0x10);
    t160 = *G<u32>(t159 + 4);
    if (t160 == t154) { *G<u32>(t159 + 4) = t155; }
    r1 = t154;
    r2 = t155;
    r3 = t159;
    r12 = t160;
    if (t160 != t154) {
        t161 = *G<u32>(r1 + 4);
        t162 = *G<u32>(t161 + 0xc);
        if (t162 == r1) { *G<u32>(t161 + 0xc) = r2; }
        if (t162 != r1) { *G<u32>(t161 + 8) = r2; }
        r3 = t161;
        r12 = t162;
    }
    *G<u32>(r2 + 0xc) = r1;
    *G<u32>(r1 + 4) = r2;
    t163 = *G<u32>(r0 + 4);
    t164 = *G<u32>(t163 + 8);
    r2 = t163;
    r1 = t164;
    if (t164 == 0) goto L_47f9b8;
    goto L_47facc;
L_47fbe0:
    t165 = *G<u32>(r1 + 8);
    if (t165 != 0) { t166 = *G<u8>(t165); }
    r3 = ((t165 != 0) ? t166 : t165);
    if ((t165 != 0) && (((t165 != 0) ? t166 : t165) != 1)) goto L_47fae0;
    goto L_47f9d8;
L_47fbf8:
    if (r2 != 0) { *G<u8>(r2) = r11; }
    *G<u8>(r1) = r10;
    t167 = *G<u32>(r1 + 0xc);
    *G<u32>(r1 + 0xc) = *G<u32>(t167 + 8);
    t169 = *G<u32>(t167 + 8);
    if (t169 != 0) { *G<u32>(t169 + 4) = r1; }
    *G<u32>(t167 + 4) = *G<u32>(r1 + 4);
    t171 = *G<u32>(r5 + 0x10);
    t172 = *G<u32>(t171 + 4);
    if (t172 == r1) { *G<u32>(t171 + 4) = t167; }
    r2 = t167;
    r3 = t171;
    r12 = t172;
    if (t172 != r1) {
        t173 = *G<u32>(r1 + 4);
        t174 = *G<u32>(t173 + 8);
        if (t174 == r1) { *G<u32>(t173 + 8) = r2; }
        if (t174 != r1) { *G<u32>(t173 + 0xc) = r2; }
        r3 = t173;
        r12 = t174;
    }
    *G<u32>(r2 + 8) = r1;
    *G<u32>(r1 + 4) = r2;
    t176 = *G<u32>(*G<u32>(r0 + 4) + 8);
    r1 = t176;
    if (t176 != 0) goto L_47faf4;
    goto L_47f9fc;
}

// 0x47fc68: machine-generated draft
// not decompiled yet: sub_2A4D38, sub_2FF77C
GFUNC(0x47fc68, u32, sub_47FC68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t47{}, t48{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t57{}, t59{}, t6{}, t60{}, t61{}, t63{}, t65{}, t66{}, t67{}, t68{}, t7{}, t73{}, t74{}, t76{}, t78{}, t79{}, t8{}, t80{}, t81{}, t83{}, t84{}, t85{}, t87{}, t89{}, t9{}, t91{};
    bool cnd_47fe18{}, cnd_47ff1c{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(r1 + 4);
    t2 = *G<u32>(fr + 0x28);
    if (t1 != 0) { t3 = *G<u32>(t1 + 0xc); }
    if (t1 != 0) { *G<u32>(r1 + 4) = ((t1 != 0) ? t3 : r0); }
    r4 = r1;
    r5 = r3;
    r10 = r0;
    r11 = r2;
    r6 = t1;
    r8 = t2;
    r9 = 0;
    r0 = ((t1 != 0) ? t3 : r0);
    if (t1 == 0) {
        t4 = *G<u32>(r4 + 0xc);
        t5 = *G<u32>(r4 + 8);
        if (t5 != t4) { *G<u32>(r4 + 8) = ((t5 != t4) ? (t5 + 0x54) : t4); }
        r0 = ((t5 != t4) ? (t5 + 0x54) : t4);
        r6 = t5;
        if (t5 == t4) {
            t6 = *G<u32>(r4);
            r0 = t6;
            r6 = ((t6 == 0) ? 0x20 : r6);
            if (t6 != 0) {
                t7 = *G<u32>(r0 + 4);
                t8 = (((t7 + 0x20) > ((t7 + (t7 >> 1)) + (t7 >> 3))) ? (t7 + 0x20) : ((t7 + (t7 >> 1)) + (t7 >> 3)));
                r0 = t7 + 0x20;
                r1 = t7 + (t7 >> 1);
                r6 = t8;
            }
            t9 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t10 = (u32)sub_2FF77C(r6 * 0x54, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(t9 + 8) = t10;
            t11 = *G<u32>(r4);
            *G<u32>(t9) = t11;
            *G<u32>(t9 + 4) = r6;
            *G<u32>(r4) = t9;
            t12 = *G<u32>(t9 + 8);
            t13 = t12 + ((((r6 << 3) - r6) + (((r6 << 3) - r6) << 1)) << 2);
            *G<u32>(r4 + 0xc) = t13;
            *G<u32>(r4 + 8) = t12 + 0x54;
            r0 = t12 + 0x54;
            r1 = ((r6 << 3) - r6) + (((r6 << 3) - r6) << 1);
            r2 = t11;
            r3 = 0;
            r14 = 0;
            r7 = t9;
            r6 = t12;
        }
    }
    *G<u32>(r6 + 4) = r9;
    *G<u32>(r6 + 8) = r9;
    *G<u32>(r6 + 0xc) = r9;
    *G<u8>(r6) = r9;
    r0 = r6 + 0x10;
    if ((r6 + 0x10) != 0) {
        t14 = (u32)sub_2A4D38(r0, r8);
        t15 = (u32)sub_2A4D38(t14 + 0x20, r8 + 0x20);
        t16 = *G<u32>(r8 + 0x40);
        *G<u32>(t15 + 0x20) = t16;
        r7 = r8 + 0x20;
        r1 = t16;
        r2 = 0;
        r14 = 0;
        r0 = t15;
    }
    t17 = *G<u32>(r4 + 0x10);
    t18 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t18 + 1;
    r0 = t17;
    r1 = t18 + 1;
    if (t17 == r5) goto L_47fdb4;
    if (r11 != 0) goto L_47fdb4;
    t19 = *G<u16>(r8 + 6);
    t20 = *G<u16>(r5 + 0x16);
    t21 = *G<u32>(r8 + 8);
    t22 = *G<u32>(r5 + 0x18);
    t23 = t21;
    t24 = t22;
    t25 = ((t19 >= t20) ? 0 : 1);
    r1 = t19;
    r0 = (t23 - t24) - t25;
    r2 = t21;
    r3 = t22;
    if ((((s64)(s32)t23 - (s32)t24 - t25) < 0)) goto L_47fdb4;
    *G<u32>(r5 + 0xc) = r6;
    t26 = *G<u32>(r4 + 0x10);
    t27 = *G<u32>(t26 + 0xc);
    if (t27 == r5) { *G<u32>(t26 + 0xc) = r6; }
    r0 = t26;
    r1 = t27;
L_47fda4:
    *G<u32>(r6 + 4) = r5;
    r0 = r6;
    r2 = 1;
    goto L_47ffe0;
L_47fdb4:
    *G<u32>(r5 + 8) = r6;
    t28 = *G<u32>(r4 + 0x10);
    r0 = t28;
    if (t28 == r5) {
        *G<u32>(r0 + 4) = r6;
        t29 = *G<u32>(r4 + 0x10);
        *G<u32>(t29 + 0xc) = r6;
        r0 = t29;
        goto L_47fda4;
    }
    t30 = *G<u32>(r0 + 8);
    if (t30 == r5) { *G<u32>(r0 + 8) = r6; }
    r1 = t30;
    goto L_47fda4;
L_47fde4:
    t31 = *G<u32>(r1 + 4);
    t32 = *G<u32>(t31 + 8);
    r3 = t31;
    r12 = t32;
    if (r1 == t32) {
        t33 = *G<u32>(r3 + 0xc);
        r3 = t33;
        if (t33 != 0) {
            t34 = *G<u8>(r3);
            r12 = t34;
            if (t34 == 0) goto L_47fedc;
        }
        t35 = *G<u32>(r1 + 0xc);
        r3 = t35;
        if (t35 == r0) {
            *G<u32>(r1 + 0xc) = *G<u32>(r3 + 8);
            t37 = *G<u32>(r3 + 8);
            if (t37 != 0) { *G<u32>(t37 + 4) = r1; }
            *G<u32>(r3 + 4) = *G<u32>(r1 + 4);
            t39 = *G<u32>(r4 + 0x10);
            t40 = *G<u32>(t39 + 4);
            if (t40 == r1) { *G<u32>(t39 + 4) = r3; }
            cnd_47fe18 = t40 == r1;
            r0 = r1;
            r12 = r1;
            r5 = t40;
            r1 = t39;
            if (!(cnd_47fe18)) {
                t41 = *G<u32>(r12 + 4);
                t42 = *G<u32>(t41 + 8);
                if (t42 == r0) { *G<u32>(t41 + 8) = r3; }
                if (t42 != r0) { *G<u32>(t41 + 0xc) = r3; }
                r1 = t41;
                r12 = r0;
                r5 = t42;
            }
            *G<u32>(r3 + 8) = r12;
            *G<u32>(r0 + 4) = r3;
        }
        *G<u8>(*G<u32>(r0 + 4)) = r2;
        *G<u8>(*G<u32>(*G<u32>(r0 + 4) + 4)) = r9;
        t47 = *G<u32>(*G<u32>(r0 + 4) + 4);
        t48 = *G<u32>(t47 + 8);
        *G<u32>(t47 + 8) = *G<u32>(t48 + 0xc);
        t50 = *G<u32>(t48 + 0xc);
        if (t50 != 0) { *G<u32>(t50 + 4) = t47; }
        *G<u32>(t48 + 4) = *G<u32>(t47 + 4);
        t52 = *G<u32>(r4 + 0x10);
        t53 = *G<u32>(t52 + 4);
        if (t53 == t47) { *G<u32>(t52 + 4) = t48; }
        r1 = t47;
        r3 = t48;
        r12 = t52;
        r5 = t53;
        if (t53 != t47) {
            t54 = *G<u32>(r1 + 4);
            t55 = *G<u32>(t54 + 0xc);
            if (t55 == r1) { *G<u32>(t54 + 0xc) = r3; }
            if (t55 != r1) { *G<u32>(t54 + 8) = r3; }
            r12 = t54;
            r5 = t55;
        }
        *G<u32>(r3 + 0xc) = r1;
        goto L_47ffdc;
    L_47fedc:
        *G<u8>(r1) = r2;
        *G<u8>(r3) = r2;
        t57 = *G<u32>(*G<u32>(r0 + 4) + 4);
        *G<u8>(t57) = r9;
        t59 = *G<u32>(*G<u32>(r0 + 4) + 4);
        r1 = t57;
        r0 = t59;
        goto L_47ffe0;
    }
    if (r12 != 0) {
        t60 = *G<u8>(r12);
        r3 = t60;
        if (t60 == 0) goto L_480014;
    }
    t61 = *G<u32>(r1 + 8);
    r3 = t61;
    if (t61 == r0) {
        *G<u32>(r1 + 8) = *G<u32>(r3 + 0xc);
        t63 = *G<u32>(r3 + 0xc);
        if (t63 != 0) { *G<u32>(t63 + 4) = r1; }
        *G<u32>(r3 + 4) = *G<u32>(r1 + 4);
        t65 = *G<u32>(r4 + 0x10);
        t66 = *G<u32>(t65 + 4);
        if (t66 == r1) { *G<u32>(t65 + 4) = r3; }
        cnd_47ff1c = t66 == r1;
        r0 = r1;
        r12 = r1;
        r5 = t66;
        r1 = t65;
        if (!(cnd_47ff1c)) {
            t67 = *G<u32>(r12 + 4);
            t68 = *G<u32>(t67 + 0xc);
            if (t68 == r0) { *G<u32>(t67 + 0xc) = r3; }
            if (t68 != r0) { *G<u32>(t67 + 8) = r3; }
            r1 = t67;
            r12 = r0;
            r5 = t68;
        }
        *G<u32>(r3 + 0xc) = r12;
        *G<u32>(r0 + 4) = r3;
    }
    *G<u8>(*G<u32>(r0 + 4)) = r2;
    *G<u8>(*G<u32>(*G<u32>(r0 + 4) + 4)) = r9;
    t73 = *G<u32>(*G<u32>(r0 + 4) + 4);
    t74 = *G<u32>(t73 + 0xc);
    *G<u32>(t73 + 0xc) = *G<u32>(t74 + 8);
    t76 = *G<u32>(t74 + 8);
    if (t76 != 0) { *G<u32>(t76 + 4) = t73; }
    *G<u32>(t74 + 4) = *G<u32>(t73 + 4);
    t78 = *G<u32>(r4 + 0x10);
    t79 = *G<u32>(t78 + 4);
    if (t79 == t73) { *G<u32>(t78 + 4) = t74; }
    r1 = t73;
    r3 = t74;
    r12 = t78;
    r5 = t79;
    if (t79 != t73) {
        t80 = *G<u32>(r1 + 4);
        t81 = *G<u32>(t80 + 8);
        if (t81 == r1) { *G<u32>(t80 + 8) = r3; }
        if (t81 != r1) { *G<u32>(t80 + 0xc) = r3; }
        r12 = t80;
        r5 = t81;
    }
    *G<u32>(r3 + 8) = r1;
L_47ffdc:
    *G<u32>(r1 + 4) = r3;
L_47ffe0:
    t83 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    r1 = t83;
    if (t83 != r0) {
        t84 = *G<u32>(r0 + 4);
        t85 = *G<u8>(t84);
        r1 = t84;
        r3 = t85;
        if (t85 == 0) goto L_47fde4;
    }
    t87 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    *G<u8>(t87) = r2;
    *G<u32>(r10) = r6;
    return t87;
L_480014:
    *G<u8>(r1) = r2;
    *G<u8>(r12) = r2;
    t89 = *G<u32>(*G<u32>(r0 + 4) + 4);
    *G<u8>(t89) = r9;
    t91 = *G<u32>(*G<u32>(r0 + 4) + 4);
    r1 = t89;
    r0 = t91;
    goto L_47ffe0;
}

// 0x480000: machine-generated draft
GFUNC(0x480000, u32, sub_480000, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r6{}, r10{};
    u32 t2{};
    t2 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    *G<u8>(t2) = r2;
    *G<u32>(r10) = r6;
    return t2;
}

// 0x480034: machine-generated draft
GFUNC(0x480034, u32, sub_480034, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t101{}, t103{}, t104{}, t105{}, t106{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t117{}, t118{}, t119{}, t12{}, t121{}, t123{}, t124{}, t125{}, t126{}, t128{}, t129{}, t13{}, t131{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t143{}, t145{}, t146{}, t147{}, t148{}, t15{}, t150{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t69{}, t7{}, t70{}, t71{}, t73{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t95{}, t96{}, t98{}, t99{};
    bool cnd_480084{}, cnd_4800c0{}, cnd_480300{}, cnd_480504{};
    t1 = *G<u32>(r2);
    t2 = *G<u32>(r1 + 0x10);
    if (t1 == t2) { *G<u32>(r0) = t2; }
    r4 = r1;
    r7 = r0;
    r5 = t1;
    r0 = t2;
    if (t1 == t2) goto L_48047c;
    t3 = *G<u32>(r5 + 0xc);
    r0 = t3;
    if (t3 != 0) {
    L_480060:
        t4 = *G<u32>(r0 + 8);
        r5 = r0;
        r0 = t4;
        if (t4 != 0) goto L_480060;
    } else {
        t5 = *G<u32>(r5 + 4);
        t6 = *G<u32>(t5 + 0xc);
        r0 = t5;
        r3 = t6;
        if (r5 == t6) {
        L_480084:
            t7 = *G<u32>(r0 + 4);
            t8 = *G<u32>(t7 + 0xc);
            cnd_480084 = r0 == t8;
            r5 = r0;
            r1 = t8;
            r0 = t7;
            if (cnd_480084) goto L_480084;
        }
        t9 = *G<u32>(r5 + 0xc);
        r1 = t9;
        r5 = ((t9 != r0) ? r0 : r5);
    }
    t10 = *G<u32>(r2);
    t11 = *G<u32>(t10 + 8);
    t12 = *G<u32>(t10 + 0xc);
    r1 = t10;
    r12 = 0;
    r6 = t10;
    r2 = t11;
    r0 = t12;
    if (t11 == 0) goto L_480138;
    cnd_4800c0 = r0 == 0;
    r0 = ((r0 == 0) ? r2 : r0);
    if (!(cnd_4800c0)) {
        t13 = *G<u32>(r0 + 8);
        r6 = r0;
        r0 = t13;
        if (t13 != 0) {
        L_4800dc:
            t14 = *G<u32>(r6 + 8);
            t15 = *G<u32>(t14 + 8);
            r6 = t14;
            r0 = t15;
            if (t15 != 0) goto L_4800dc;
        }
        r0 = *G<u32>(r6 + 0xc);
    }
L_4800f0:
    if (r6 == r1) goto L_4801fc;
    *G<u32>(r2 + 4) = r6;
    *G<u32>(r6 + 8) = *G<u32>(r1 + 8);
    t18 = *G<u32>(r1 + 0xc);
    r2 = t18;
    if (t18 == r6) goto L_4801a4;
    if (r0 != 0) { t19 = *G<u32>(r6 + 4); }
    if (r0 != 0) { *G<u32>(r0 + 4) = ((r0 != 0) ? t19 : r2); }
    *G<u32>(*G<u32>(r6 + 4) + 8) = r0;
    *G<u32>(r6 + 0xc) = *G<u32>(r1 + 0xc);
    t22 = *G<u32>(r1 + 0xc);
    *G<u32>(t22 + 4) = r6;
    r2 = t22;
    goto L_4801ac;
L_480138:
    if (r0 != 0) goto L_4800f0;
    t23 = *G<u32>(r6 + 4);
    t24 = *G<u32>(r4 + 0x10);
    r0 = t23;
    r1 = t24;
    if (t24 == t23) {
        *G<u32>(r1 + 0xc) = r0;
        *G<u32>(*G<u32>(r4 + 0x10) + 8) = r0;
        t26 = *G<u32>(r4 + 0x10);
        *G<u32>(t26 + 4) = r12;
        r1 = t26;
        goto L_4802bc;
    }
    t27 = *G<u32>(r0 + 8);
    r1 = t27;
    if (t27 == r6) {
        *G<u32>(r0 + 8) = r12;
        t28 = *G<u32>(r4 + 0x10);
        t29 = *G<u32>(t28 + 8);
        if (t29 == r6) { *G<u32>(t28 + 8) = r0; }
        r1 = t28;
        r2 = t29;
        goto L_4802bc;
    }
    *G<u32>(r0 + 0xc) = r12;
    t30 = *G<u32>(r4 + 0x10);
    t31 = *G<u32>(t30 + 0xc);
    if (t31 == r6) { *G<u32>(t30 + 0xc) = r0; }
    r1 = t30;
    r3 = t31;
    goto L_4802bc;
L_4801a4:
    if (r0 != 0) { *G<u32>(r0 + 4) = r6; }
L_4801ac:
    t32 = *G<u32>(r4 + 0x10);
    t33 = *G<u32>(t32 + 4);
    if (t33 == r1) { *G<u32>(t32 + 4) = r6; }
    r2 = t32;
    r3 = t33;
    if (t33 != r1) {
        t34 = *G<u32>(r1 + 4);
        t35 = *G<u32>(t34 + 8);
        if (t35 == r1) { *G<u32>(t34 + 8) = r6; }
        if (t35 != r1) { *G<u32>(t34 + 0xc) = r6; }
        r2 = t34;
        r3 = t35;
    }
    *G<u32>(r6 + 4) = *G<u32>(r1 + 4);
    t37 = *G<u8>(r1);
    t38 = *G<u8>(r6);
    *G<u8>(r6) = t37;
    *G<u8>(r1) = t38;
    r2 = t38;
    r0 = ((r0 == 0) ? r6 : r0);
    r3 = t37;
    r6 = r1;
    goto L_4802bc;
L_4801fc:
    *G<u32>(r0 + 4) = *G<u32>(r6 + 4);
    t40 = *G<u32>(r4 + 0x10);
    t41 = *G<u32>(t40 + 4);
    if (t41 == r1) { *G<u32>(t40 + 4) = r0; }
    r2 = t40;
    r3 = t41;
    if (t41 != r1) {
        t42 = *G<u32>(r1 + 4);
        t43 = *G<u32>(t42 + 8);
        if (t43 == r1) { *G<u32>(t42 + 8) = r0; }
        if (t43 != r1) { *G<u32>(t42 + 0xc) = r0; }
        r2 = t42;
        r3 = t43;
    }
    t44 = *G<u32>(r4 + 0x10);
    t45 = *G<u32>(t44 + 8);
    r14 = t44;
    r2 = t45;
    if (t45 == r1) {
        t46 = *G<u32>(r1 + 0xc);
        if (t46 == 0) { t47 = *G<u32>(r1 + 4); }
        if (t46 == 0) { *G<u32>(r14 + 8) = ((t46 == 0) ? t47 : t46); }
        r2 = ((t46 == 0) ? t47 : t46);
        if (t46 != 0) {
            t48 = *G<u32>(r0 + 8);
            r3 = t48;
            r2 = r0;
            if (t48 != 0) {
            L_480260:
                t49 = *G<u32>(r3 + 8);
                r2 = r3;
                r3 = t49;
                if (t49 != 0) goto L_480260;
            }
            *G<u32>(r14 + 8) = r2;
        }
    }
    t50 = *G<u32>(r4 + 0x10);
    t51 = *G<u32>(t50 + 0xc);
    r2 = t50;
    r3 = t51;
    if (t51 == r1) {
        t52 = *G<u32>(r1 + 8);
        if (t52 == 0) { t53 = *G<u32>(r1 + 4); }
        if (t52 == 0) { *G<u32>(r2 + 0xc) = ((t52 == 0) ? t53 : r1); }
        r3 = t52;
        r1 = ((t52 == 0) ? t53 : r1);
        if (t52 != 0) {
            t54 = *G<u32>(r0 + 0xc);
            r3 = t54;
            r1 = r0;
            if (t54 != 0) {
            L_4802a8:
                t55 = *G<u32>(r3 + 0xc);
                r1 = r3;
                r3 = t55;
                if (t55 != 0) goto L_4802a8;
            }
            *G<u32>(r2 + 0xc) = r1;
        }
    }
L_4802bc:
    t56 = *G<u32>(r4 + 0x10);
    if (t56 != r0) { t57 = *G<u8>(r6); }
    r1 = ((t56 != r0) ? t57 : t56);
    r2 = (((t56 != r0) && (((t56 != r0) ? t57 : t56) != 0)) ? 1 : r2);
    if ((t56 == r0) || (((t56 != r0) ? t57 : t56) == 0)) goto L_480458;
    goto L_480438;
L_4802d8:
    t58 = *G<u32>(r0 + 4);
    t59 = *G<u32>(t58 + 8);
    r3 = t58;
    r1 = t59;
    if (t59 != r0) goto L_4804f0;
    t60 = *G<u32>(r3 + 0xc);
    r1 = t60;
    if (t60 == 0) goto L_480410;
    t61 = *G<u8>(r1);
    r3 = t61;
    if (t61 == 0) goto L_4803a0;
L_480300:
    t62 = *G<u32>(r1 + 8);
    if (t62 != 0) { t63 = *G<u8>(t62); }
    cnd_480300 = (t62 == 0) || (((t62 != 0) ? t63 : r14) == 1);
    r3 = t62;
    r14 = ((t62 != 0) ? t63 : r14);
    if (cnd_480300) goto L_48041c;
L_480314:
    t64 = *G<u32>(r1 + 0xc);
    if (t64 != 0) { t65 = *G<u8>(t64); }
    r14 = ((t64 != 0) ? t65 : t64);
    if ((t64 == 0) || (((t64 != 0) ? t65 : t64) == 1)) goto L_480480;
L_480328:
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r2;
    t69 = *G<u32>(r1 + 0xc);
    if (t69 != 0) { *G<u8>(t69) = r2; }
    t70 = *G<u32>(r0 + 4);
    t71 = *G<u32>(t70 + 0xc);
    *G<u32>(t70 + 0xc) = *G<u32>(t71 + 8);
    t73 = *G<u32>(t71 + 8);
    if (t73 != 0) { *G<u32>(t73 + 4) = t70; }
    *G<u32>(t71 + 4) = *G<u32>(t70 + 4);
    t75 = *G<u32>(r4 + 0x10);
    t76 = *G<u32>(t75 + 4);
    if (t76 == t70) { *G<u32>(t75 + 4) = t71; }
    r3 = t71;
    r1 = t70;
    r12 = t75;
    r14 = t76;
    if (t76 != t70) {
        t77 = *G<u32>(r1 + 4);
        t78 = *G<u32>(t77 + 8);
        if (t78 == r1) { *G<u32>(t77 + 8) = r3; }
        if (t78 != r1) { *G<u32>(t77 + 0xc) = r3; }
        r12 = t77;
        r14 = t78;
    }
    *G<u32>(r3 + 8) = r1;
    *G<u32>(r1 + 4) = r3;
    goto L_480454;
L_4803a0:
    *G<u8>(r1) = r2;
    *G<u8>(*G<u32>(r0 + 4)) = r12;
    t80 = *G<u32>(r0 + 4);
    t81 = *G<u32>(t80 + 0xc);
    *G<u32>(t80 + 0xc) = *G<u32>(t81 + 8);
    t83 = *G<u32>(t81 + 8);
    if (t83 != 0) { *G<u32>(t83 + 4) = t80; }
    *G<u32>(t81 + 4) = *G<u32>(t80 + 4);
    t85 = *G<u32>(r4 + 0x10);
    t86 = *G<u32>(t85 + 4);
    if (t86 == t80) { *G<u32>(t85 + 4) = t81; }
    r1 = t80;
    r3 = t81;
    r14 = t85;
    r8 = t86;
    if (t86 != t80) {
        t87 = *G<u32>(r1 + 4);
        t88 = *G<u32>(t87 + 8);
        if (t88 == r1) { *G<u32>(t87 + 8) = r3; }
        if (t88 != r1) { *G<u32>(t87 + 0xc) = r3; }
        r14 = t87;
        r8 = t88;
    }
    *G<u32>(r3 + 8) = r1;
    *G<u32>(r1 + 4) = r3;
    t89 = *G<u32>(r0 + 4);
    t90 = *G<u32>(t89 + 0xc);
    r3 = t89;
    r1 = t90;
    if (t90 != 0) goto L_480300;
L_480410:
    *G<u8>(r0) = r12;
    r0 = r3;
    goto L_480438;
L_48041c:
    t91 = *G<u32>(r1 + 0xc);
    if (t91 != 0) { t92 = *G<u8>(t91); }
    r14 = ((t91 != 0) ? t92 : t91);
    if ((t91 != 0) && (((t91 != 0) ? t92 : t91) != 1)) goto L_480314;
L_480430:
    *G<u8>(r1) = r12;
    r0 = *G<u32>(r0 + 4);
L_480438:
    t95 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    r1 = t95;
    if (t95 != r0) {
        t96 = *G<u8>(r0);
        r1 = t96;
        if (t96 == 1) goto L_4802d8;
    }
L_480454:
    *G<u8>(r0) = r2;
L_480458:
    *G<u32>(r6 + 0xc) = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = r6;
    t98 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t98 - 1;
    *G<u32>(r7) = r5;
    r0 = t98 - 1;
L_48047c:
    return r0;
L_480480:
    if (r3 != 0) { *G<u8>(r3) = r2; }
    *G<u8>(r1) = r12;
    t99 = *G<u32>(r1 + 8);
    *G<u32>(r1 + 8) = *G<u32>(t99 + 0xc);
    t101 = *G<u32>(t99 + 0xc);
    if (t101 != 0) { *G<u32>(t101 + 4) = r1; }
    *G<u32>(t99 + 4) = *G<u32>(r1 + 4);
    t103 = *G<u32>(r4 + 0x10);
    t104 = *G<u32>(t103 + 4);
    if (t104 == r1) { *G<u32>(t103 + 4) = t99; }
    r3 = t99;
    r12 = t103;
    r14 = t104;
    if (t104 != r1) {
        t105 = *G<u32>(r1 + 4);
        t106 = *G<u32>(t105 + 0xc);
        if (t106 == r1) { *G<u32>(t105 + 0xc) = r3; }
        if (t106 != r1) { *G<u32>(t105 + 8) = r3; }
        r12 = t105;
        r14 = t106;
    }
    *G<u32>(r3 + 0xc) = r1;
    *G<u32>(r1 + 4) = r3;
    t108 = *G<u32>(*G<u32>(r0 + 4) + 0xc);
    r1 = t108;
    if (t108 != 0) goto L_480328;
    goto L_480454;
L_4804f0:
    if (r1 == 0) goto L_480410;
    t109 = *G<u8>(r1);
    r3 = t109;
    if (t109 == 0) goto L_4805a4;
L_480504:
    t110 = *G<u32>(r1 + 0xc);
    if (t110 != 0) { t111 = *G<u8>(t110); }
    cnd_480504 = (t110 == 0) || (((t110 != 0) ? t111 : r3) == 1);
    r14 = t110;
    r3 = ((t110 != 0) ? t111 : r3);
    if (cnd_480504) goto L_480618;
L_480518:
    t112 = *G<u32>(r1 + 8);
    if (t112 != 0) { t113 = *G<u8>(t112); }
    r3 = ((t112 != 0) ? t113 : t112);
    if ((t112 == 0) || (((t112 != 0) ? t113 : t112) == 1)) goto L_480630;
L_48052c:
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r2;
    t117 = *G<u32>(r1 + 8);
    if (t117 != 0) { *G<u8>(t117) = r2; }
    t118 = *G<u32>(r0 + 4);
    t119 = *G<u32>(t118 + 8);
    *G<u32>(t118 + 8) = *G<u32>(t119 + 0xc);
    t121 = *G<u32>(t119 + 0xc);
    if (t121 != 0) { *G<u32>(t121 + 4) = t118; }
    *G<u32>(t119 + 4) = *G<u32>(t118 + 4);
    t123 = *G<u32>(r4 + 0x10);
    t124 = *G<u32>(t123 + 4);
    if (t124 == t118) { *G<u32>(t123 + 4) = t119; }
    r3 = t118;
    r1 = t119;
    r12 = t123;
    r14 = t124;
    if (t124 != t118) {
        t125 = *G<u32>(r3 + 4);
        t126 = *G<u32>(t125 + 0xc);
        if (t126 == r3) { *G<u32>(t125 + 0xc) = r1; }
        if (t126 != r3) { *G<u32>(t125 + 8) = r1; }
        r12 = t125;
        r14 = t126;
    }
    *G<u32>(r1 + 0xc) = r3;
    *G<u32>(r3 + 4) = r1;
    goto L_480454;
L_4805a4:
    *G<u8>(r1) = r2;
    *G<u8>(*G<u32>(r0 + 4)) = r12;
    t128 = *G<u32>(r0 + 4);
    t129 = *G<u32>(t128 + 8);
    *G<u32>(t128 + 8) = *G<u32>(t129 + 0xc);
    t131 = *G<u32>(t129 + 0xc);
    if (t131 != 0) { *G<u32>(t131 + 4) = t128; }
    *G<u32>(t129 + 4) = *G<u32>(t128 + 4);
    t133 = *G<u32>(r4 + 0x10);
    t134 = *G<u32>(t133 + 4);
    if (t134 == t128) { *G<u32>(t133 + 4) = t129; }
    r1 = t128;
    r3 = t129;
    r14 = t133;
    r8 = t134;
    if (t134 != t128) {
        t135 = *G<u32>(r1 + 4);
        t136 = *G<u32>(t135 + 0xc);
        if (t136 == r1) { *G<u32>(t135 + 0xc) = r3; }
        if (t136 != r1) { *G<u32>(t135 + 8) = r3; }
        r14 = t135;
        r8 = t136;
    }
    *G<u32>(r3 + 0xc) = r1;
    *G<u32>(r1 + 4) = r3;
    t137 = *G<u32>(r0 + 4);
    t138 = *G<u32>(t137 + 8);
    r3 = t137;
    r1 = t138;
    if (t138 == 0) goto L_480410;
    goto L_480504;
L_480618:
    t139 = *G<u32>(r1 + 8);
    if (t139 != 0) { t140 = *G<u8>(t139); }
    r3 = ((t139 != 0) ? t140 : t139);
    if ((t139 != 0) && (((t139 != 0) ? t140 : t139) != 1)) goto L_480518;
    goto L_480430;
L_480630:
    if (r14 != 0) { *G<u8>(r14) = r2; }
    *G<u8>(r1) = r12;
    t141 = *G<u32>(r1 + 0xc);
    *G<u32>(r1 + 0xc) = *G<u32>(t141 + 8);
    t143 = *G<u32>(t141 + 8);
    if (t143 != 0) { *G<u32>(t143 + 4) = r1; }
    *G<u32>(t141 + 4) = *G<u32>(r1 + 4);
    t145 = *G<u32>(r4 + 0x10);
    t146 = *G<u32>(t145 + 4);
    if (t146 == r1) { *G<u32>(t145 + 4) = t141; }
    r3 = t141;
    r12 = t145;
    r14 = t146;
    if (t146 != r1) {
        t147 = *G<u32>(r1 + 4);
        t148 = *G<u32>(t147 + 8);
        if (t148 == r1) { *G<u32>(t147 + 8) = r3; }
        if (t148 != r1) { *G<u32>(t147 + 0xc) = r3; }
        r12 = t147;
        r14 = t148;
    }
    *G<u32>(r3 + 8) = r1;
    *G<u32>(r1 + 4) = r3;
    t150 = *G<u32>(*G<u32>(r0 + 4) + 8);
    r1 = t150;
    if (t150 != 0) goto L_48052c;
    goto L_480454;
}

// 0x480054: machine-generated draft
GFUNC(0x480054, u32, sub_480054, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t101{}, t102{}, t103{}, t104{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t115{}, t116{}, t117{}, t119{}, t12{}, t121{}, t122{}, t123{}, t124{}, t126{}, t127{}, t129{}, t13{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t141{}, t143{}, t144{}, t145{}, t146{}, t148{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t67{}, t68{}, t69{}, t7{}, t71{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t81{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t93{}, t94{}, t96{}, t97{}, t99{};
    bool cnd_480084{}, cnd_4800c0{}, cnd_480300{}, cnd_480504{};
    t1 = *G<u32>(r5 + 0xc);
    r0 = t1;
    if (t1 != 0) {
    L_480060:
        t2 = *G<u32>(r0 + 8);
        r5 = r0;
        r0 = t2;
        if (t2 != 0) goto L_480060;
    } else {
        t3 = *G<u32>(r5 + 4);
        t4 = *G<u32>(t3 + 0xc);
        r0 = t3;
        r3 = t4;
        if (r5 == t4) {
        L_480084:
            t5 = *G<u32>(r0 + 4);
            t6 = *G<u32>(t5 + 0xc);
            cnd_480084 = r0 == t6;
            r5 = r0;
            r1 = t6;
            r0 = t5;
            if (cnd_480084) goto L_480084;
        }
        t7 = *G<u32>(r5 + 0xc);
        r1 = t7;
        r5 = ((t7 != r0) ? r0 : r5);
    }
    t8 = *G<u32>(r2);
    t9 = *G<u32>(t8 + 8);
    t10 = *G<u32>(t8 + 0xc);
    r1 = t8;
    r12 = 0;
    r6 = t8;
    r2 = t9;
    r0 = t10;
    if (t9 == 0) goto L_480138;
    cnd_4800c0 = r0 == 0;
    r0 = ((r0 == 0) ? r2 : r0);
    if (!(cnd_4800c0)) {
        t11 = *G<u32>(r0 + 8);
        r6 = r0;
        r0 = t11;
        if (t11 != 0) {
        L_4800dc:
            t12 = *G<u32>(r6 + 8);
            t13 = *G<u32>(t12 + 8);
            r6 = t12;
            r0 = t13;
            if (t13 != 0) goto L_4800dc;
        }
        r0 = *G<u32>(r6 + 0xc);
    }
L_4800f0:
    if (r6 == r1) goto L_4801fc;
    *G<u32>(r2 + 4) = r6;
    *G<u32>(r6 + 8) = *G<u32>(r1 + 8);
    t16 = *G<u32>(r1 + 0xc);
    r2 = t16;
    if (t16 == r6) goto L_4801a4;
    if (r0 != 0) { t17 = *G<u32>(r6 + 4); }
    if (r0 != 0) { *G<u32>(r0 + 4) = ((r0 != 0) ? t17 : r2); }
    *G<u32>(*G<u32>(r6 + 4) + 8) = r0;
    *G<u32>(r6 + 0xc) = *G<u32>(r1 + 0xc);
    t20 = *G<u32>(r1 + 0xc);
    *G<u32>(t20 + 4) = r6;
    r2 = t20;
    goto L_4801ac;
L_480138:
    if (r0 != 0) goto L_4800f0;
    t21 = *G<u32>(r6 + 4);
    t22 = *G<u32>(r4 + 0x10);
    r0 = t21;
    r1 = t22;
    if (t22 == t21) {
        *G<u32>(r1 + 0xc) = r0;
        *G<u32>(*G<u32>(r4 + 0x10) + 8) = r0;
        t24 = *G<u32>(r4 + 0x10);
        *G<u32>(t24 + 4) = r12;
        r1 = t24;
        goto L_4802bc;
    }
    t25 = *G<u32>(r0 + 8);
    r1 = t25;
    if (t25 == r6) {
        *G<u32>(r0 + 8) = r12;
        t26 = *G<u32>(r4 + 0x10);
        t27 = *G<u32>(t26 + 8);
        if (t27 == r6) { *G<u32>(t26 + 8) = r0; }
        r1 = t26;
        r2 = t27;
        goto L_4802bc;
    }
    *G<u32>(r0 + 0xc) = r12;
    t28 = *G<u32>(r4 + 0x10);
    t29 = *G<u32>(t28 + 0xc);
    if (t29 == r6) { *G<u32>(t28 + 0xc) = r0; }
    r1 = t28;
    r3 = t29;
    goto L_4802bc;
L_4801a4:
    if (r0 != 0) { *G<u32>(r0 + 4) = r6; }
L_4801ac:
    t30 = *G<u32>(r4 + 0x10);
    t31 = *G<u32>(t30 + 4);
    if (t31 == r1) { *G<u32>(t30 + 4) = r6; }
    r2 = t30;
    r3 = t31;
    if (t31 != r1) {
        t32 = *G<u32>(r1 + 4);
        t33 = *G<u32>(t32 + 8);
        if (t33 == r1) { *G<u32>(t32 + 8) = r6; }
        if (t33 != r1) { *G<u32>(t32 + 0xc) = r6; }
        r2 = t32;
        r3 = t33;
    }
    *G<u32>(r6 + 4) = *G<u32>(r1 + 4);
    t35 = *G<u8>(r1);
    t36 = *G<u8>(r6);
    *G<u8>(r6) = t35;
    *G<u8>(r1) = t36;
    r2 = t36;
    r0 = ((r0 == 0) ? r6 : r0);
    r3 = t35;
    r6 = r1;
    goto L_4802bc;
L_4801fc:
    *G<u32>(r0 + 4) = *G<u32>(r6 + 4);
    t38 = *G<u32>(r4 + 0x10);
    t39 = *G<u32>(t38 + 4);
    if (t39 == r1) { *G<u32>(t38 + 4) = r0; }
    r2 = t38;
    r3 = t39;
    if (t39 != r1) {
        t40 = *G<u32>(r1 + 4);
        t41 = *G<u32>(t40 + 8);
        if (t41 == r1) { *G<u32>(t40 + 8) = r0; }
        if (t41 != r1) { *G<u32>(t40 + 0xc) = r0; }
        r2 = t40;
        r3 = t41;
    }
    t42 = *G<u32>(r4 + 0x10);
    t43 = *G<u32>(t42 + 8);
    r14 = t42;
    r2 = t43;
    if (t43 == r1) {
        t44 = *G<u32>(r1 + 0xc);
        if (t44 == 0) { t45 = *G<u32>(r1 + 4); }
        if (t44 == 0) { *G<u32>(r14 + 8) = ((t44 == 0) ? t45 : t44); }
        r2 = ((t44 == 0) ? t45 : t44);
        if (t44 != 0) {
            t46 = *G<u32>(r0 + 8);
            r3 = t46;
            r2 = r0;
            if (t46 != 0) {
            L_480260:
                t47 = *G<u32>(r3 + 8);
                r2 = r3;
                r3 = t47;
                if (t47 != 0) goto L_480260;
            }
            *G<u32>(r14 + 8) = r2;
        }
    }
    t48 = *G<u32>(r4 + 0x10);
    t49 = *G<u32>(t48 + 0xc);
    r2 = t48;
    r3 = t49;
    if (t49 == r1) {
        t50 = *G<u32>(r1 + 8);
        if (t50 == 0) { t51 = *G<u32>(r1 + 4); }
        if (t50 == 0) { *G<u32>(r2 + 0xc) = ((t50 == 0) ? t51 : r1); }
        r3 = t50;
        r1 = ((t50 == 0) ? t51 : r1);
        if (t50 != 0) {
            t52 = *G<u32>(r0 + 0xc);
            r3 = t52;
            r1 = r0;
            if (t52 != 0) {
            L_4802a8:
                t53 = *G<u32>(r3 + 0xc);
                r1 = r3;
                r3 = t53;
                if (t53 != 0) goto L_4802a8;
            }
            *G<u32>(r2 + 0xc) = r1;
        }
    }
L_4802bc:
    t54 = *G<u32>(r4 + 0x10);
    if (t54 != r0) { t55 = *G<u8>(r6); }
    r1 = ((t54 != r0) ? t55 : t54);
    r2 = (((t54 != r0) && (((t54 != r0) ? t55 : t54) != 0)) ? 1 : r2);
    if ((t54 == r0) || (((t54 != r0) ? t55 : t54) == 0)) goto L_480458;
    goto L_480438;
L_4802d8:
    t56 = *G<u32>(r0 + 4);
    t57 = *G<u32>(t56 + 8);
    r3 = t56;
    r1 = t57;
    if (t57 != r0) goto L_4804f0;
    t58 = *G<u32>(r3 + 0xc);
    r1 = t58;
    if (t58 == 0) goto L_480410;
    t59 = *G<u8>(r1);
    r3 = t59;
    if (t59 == 0) goto L_4803a0;
L_480300:
    t60 = *G<u32>(r1 + 8);
    if (t60 != 0) { t61 = *G<u8>(t60); }
    cnd_480300 = (t60 == 0) || (((t60 != 0) ? t61 : r14) == 1);
    r3 = t60;
    r14 = ((t60 != 0) ? t61 : r14);
    if (cnd_480300) goto L_48041c;
L_480314:
    t62 = *G<u32>(r1 + 0xc);
    if (t62 != 0) { t63 = *G<u8>(t62); }
    r14 = ((t62 != 0) ? t63 : t62);
    if ((t62 == 0) || (((t62 != 0) ? t63 : t62) == 1)) goto L_480480;
L_480328:
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r2;
    t67 = *G<u32>(r1 + 0xc);
    if (t67 != 0) { *G<u8>(t67) = r2; }
    t68 = *G<u32>(r0 + 4);
    t69 = *G<u32>(t68 + 0xc);
    *G<u32>(t68 + 0xc) = *G<u32>(t69 + 8);
    t71 = *G<u32>(t69 + 8);
    if (t71 != 0) { *G<u32>(t71 + 4) = t68; }
    *G<u32>(t69 + 4) = *G<u32>(t68 + 4);
    t73 = *G<u32>(r4 + 0x10);
    t74 = *G<u32>(t73 + 4);
    if (t74 == t68) { *G<u32>(t73 + 4) = t69; }
    r3 = t69;
    r1 = t68;
    r12 = t73;
    r14 = t74;
    if (t74 != t68) {
        t75 = *G<u32>(r1 + 4);
        t76 = *G<u32>(t75 + 8);
        if (t76 == r1) { *G<u32>(t75 + 8) = r3; }
        if (t76 != r1) { *G<u32>(t75 + 0xc) = r3; }
        r12 = t75;
        r14 = t76;
    }
    *G<u32>(r3 + 8) = r1;
    *G<u32>(r1 + 4) = r3;
    goto L_480454;
L_4803a0:
    *G<u8>(r1) = r2;
    *G<u8>(*G<u32>(r0 + 4)) = r12;
    t78 = *G<u32>(r0 + 4);
    t79 = *G<u32>(t78 + 0xc);
    *G<u32>(t78 + 0xc) = *G<u32>(t79 + 8);
    t81 = *G<u32>(t79 + 8);
    if (t81 != 0) { *G<u32>(t81 + 4) = t78; }
    *G<u32>(t79 + 4) = *G<u32>(t78 + 4);
    t83 = *G<u32>(r4 + 0x10);
    t84 = *G<u32>(t83 + 4);
    if (t84 == t78) { *G<u32>(t83 + 4) = t79; }
    r1 = t78;
    r3 = t79;
    r14 = t83;
    r8 = t84;
    if (t84 != t78) {
        t85 = *G<u32>(r1 + 4);
        t86 = *G<u32>(t85 + 8);
        if (t86 == r1) { *G<u32>(t85 + 8) = r3; }
        if (t86 != r1) { *G<u32>(t85 + 0xc) = r3; }
        r14 = t85;
        r8 = t86;
    }
    *G<u32>(r3 + 8) = r1;
    *G<u32>(r1 + 4) = r3;
    t87 = *G<u32>(r0 + 4);
    t88 = *G<u32>(t87 + 0xc);
    r3 = t87;
    r1 = t88;
    if (t88 != 0) goto L_480300;
L_480410:
    *G<u8>(r0) = r12;
    r0 = r3;
    goto L_480438;
L_48041c:
    t89 = *G<u32>(r1 + 0xc);
    if (t89 != 0) { t90 = *G<u8>(t89); }
    r14 = ((t89 != 0) ? t90 : t89);
    if ((t89 != 0) && (((t89 != 0) ? t90 : t89) != 1)) goto L_480314;
L_480430:
    *G<u8>(r1) = r12;
    r0 = *G<u32>(r0 + 4);
L_480438:
    t93 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    r1 = t93;
    if (t93 != r0) {
        t94 = *G<u8>(r0);
        r1 = t94;
        if (t94 == 1) goto L_4802d8;
    }
L_480454:
    *G<u8>(r0) = r2;
L_480458:
    *G<u32>(r6 + 0xc) = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = r6;
    t96 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t96 - 1;
    *G<u32>(r7) = r5;
    return t96 - 1;
L_480480:
    if (r3 != 0) { *G<u8>(r3) = r2; }
    *G<u8>(r1) = r12;
    t97 = *G<u32>(r1 + 8);
    *G<u32>(r1 + 8) = *G<u32>(t97 + 0xc);
    t99 = *G<u32>(t97 + 0xc);
    if (t99 != 0) { *G<u32>(t99 + 4) = r1; }
    *G<u32>(t97 + 4) = *G<u32>(r1 + 4);
    t101 = *G<u32>(r4 + 0x10);
    t102 = *G<u32>(t101 + 4);
    if (t102 == r1) { *G<u32>(t101 + 4) = t97; }
    r3 = t97;
    r12 = t101;
    r14 = t102;
    if (t102 != r1) {
        t103 = *G<u32>(r1 + 4);
        t104 = *G<u32>(t103 + 0xc);
        if (t104 == r1) { *G<u32>(t103 + 0xc) = r3; }
        if (t104 != r1) { *G<u32>(t103 + 8) = r3; }
        r12 = t103;
        r14 = t104;
    }
    *G<u32>(r3 + 0xc) = r1;
    *G<u32>(r1 + 4) = r3;
    t106 = *G<u32>(*G<u32>(r0 + 4) + 0xc);
    r1 = t106;
    if (t106 != 0) goto L_480328;
    goto L_480454;
L_4804f0:
    if (r1 == 0) goto L_480410;
    t107 = *G<u8>(r1);
    r3 = t107;
    if (t107 == 0) goto L_4805a4;
L_480504:
    t108 = *G<u32>(r1 + 0xc);
    if (t108 != 0) { t109 = *G<u8>(t108); }
    cnd_480504 = (t108 == 0) || (((t108 != 0) ? t109 : r3) == 1);
    r14 = t108;
    r3 = ((t108 != 0) ? t109 : r3);
    if (cnd_480504) goto L_480618;
L_480518:
    t110 = *G<u32>(r1 + 8);
    if (t110 != 0) { t111 = *G<u8>(t110); }
    r3 = ((t110 != 0) ? t111 : t110);
    if ((t110 == 0) || (((t110 != 0) ? t111 : t110) == 1)) goto L_480630;
L_48052c:
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r2;
    t115 = *G<u32>(r1 + 8);
    if (t115 != 0) { *G<u8>(t115) = r2; }
    t116 = *G<u32>(r0 + 4);
    t117 = *G<u32>(t116 + 8);
    *G<u32>(t116 + 8) = *G<u32>(t117 + 0xc);
    t119 = *G<u32>(t117 + 0xc);
    if (t119 != 0) { *G<u32>(t119 + 4) = t116; }
    *G<u32>(t117 + 4) = *G<u32>(t116 + 4);
    t121 = *G<u32>(r4 + 0x10);
    t122 = *G<u32>(t121 + 4);
    if (t122 == t116) { *G<u32>(t121 + 4) = t117; }
    r3 = t116;
    r1 = t117;
    r12 = t121;
    r14 = t122;
    if (t122 != t116) {
        t123 = *G<u32>(r3 + 4);
        t124 = *G<u32>(t123 + 0xc);
        if (t124 == r3) { *G<u32>(t123 + 0xc) = r1; }
        if (t124 != r3) { *G<u32>(t123 + 8) = r1; }
        r12 = t123;
        r14 = t124;
    }
    *G<u32>(r1 + 0xc) = r3;
    *G<u32>(r3 + 4) = r1;
    goto L_480454;
L_4805a4:
    *G<u8>(r1) = r2;
    *G<u8>(*G<u32>(r0 + 4)) = r12;
    t126 = *G<u32>(r0 + 4);
    t127 = *G<u32>(t126 + 8);
    *G<u32>(t126 + 8) = *G<u32>(t127 + 0xc);
    t129 = *G<u32>(t127 + 0xc);
    if (t129 != 0) { *G<u32>(t129 + 4) = t126; }
    *G<u32>(t127 + 4) = *G<u32>(t126 + 4);
    t131 = *G<u32>(r4 + 0x10);
    t132 = *G<u32>(t131 + 4);
    if (t132 == t126) { *G<u32>(t131 + 4) = t127; }
    r1 = t126;
    r3 = t127;
    r14 = t131;
    r8 = t132;
    if (t132 != t126) {
        t133 = *G<u32>(r1 + 4);
        t134 = *G<u32>(t133 + 0xc);
        if (t134 == r1) { *G<u32>(t133 + 0xc) = r3; }
        if (t134 != r1) { *G<u32>(t133 + 8) = r3; }
        r14 = t133;
        r8 = t134;
    }
    *G<u32>(r3 + 0xc) = r1;
    *G<u32>(r1 + 4) = r3;
    t135 = *G<u32>(r0 + 4);
    t136 = *G<u32>(t135 + 8);
    r3 = t135;
    r1 = t136;
    if (t136 == 0) goto L_480410;
    goto L_480504;
L_480618:
    t137 = *G<u32>(r1 + 8);
    if (t137 != 0) { t138 = *G<u8>(t137); }
    r3 = ((t137 != 0) ? t138 : t137);
    if ((t137 != 0) && (((t137 != 0) ? t138 : t137) != 1)) goto L_480518;
    goto L_480430;
L_480630:
    if (r14 != 0) { *G<u8>(r14) = r2; }
    *G<u8>(r1) = r12;
    t139 = *G<u32>(r1 + 0xc);
    *G<u32>(r1 + 0xc) = *G<u32>(t139 + 8);
    t141 = *G<u32>(t139 + 8);
    if (t141 != 0) { *G<u32>(t141 + 4) = r1; }
    *G<u32>(t139 + 4) = *G<u32>(r1 + 4);
    t143 = *G<u32>(r4 + 0x10);
    t144 = *G<u32>(t143 + 4);
    if (t144 == r1) { *G<u32>(t143 + 4) = t139; }
    r3 = t139;
    r12 = t143;
    r14 = t144;
    if (t144 != r1) {
        t145 = *G<u32>(r1 + 4);
        t146 = *G<u32>(t145 + 8);
        if (t146 == r1) { *G<u32>(t145 + 8) = r3; }
        if (t146 != r1) { *G<u32>(t145 + 0xc) = r3; }
        r12 = t145;
        r14 = t146;
    }
    *G<u32>(r3 + 8) = r1;
    *G<u32>(r1 + 4) = r3;
    t148 = *G<u32>(*G<u32>(r0 + 4) + 8);
    r1 = t148;
    if (t148 != 0) goto L_48052c;
    goto L_480454;
}

// 0x4806a0: machine-generated draft
// not decompiled yet: sub_480E34
GFUNC(0x4806a0, u32, sub_4806A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t100{}, t101{}, t102{}, t104{}, t105{}, t107{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t119{}, t12{}, t120{}, t123{}, t124{}, t125{}, t127{}, t129{}, t130{}, t131{}, t132{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t143{}, t144{}, t145{}, t147{}, t149{}, t15{}, t150{}, t151{}, t152{}, t154{}, t155{}, t157{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t169{}, t17{}, t171{}, t172{}, t173{}, t174{}, t176{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t42{}, t43{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t93{}, t94{}, t95{}, t97{}, t99{};
    bool cnd_480794{}, cnd_4807a8{}, cnd_480810{}, cnd_480844{}, cnd_480a80{}, cnd_480c98{};
    *G<u32>(r0) = *G<u32>(r1 + 0x10);
    t2 = *G<u32>(r1 + 0x10);
    t3 = *G<u32>(r2);
    t4 = *G<u32>(t2 + 8);
    if (t3 == t4) { t5 = *G<u32>(r3); }
    r5 = r1;
    r8 = r0;
    r6 = r2;
    r9 = r3;
    r10 = 0;
    r0 = t2;
    r2 = t3;
    r1 = ((t3 == t4) ? t5 : t4);
    if ((t3 != t4) || (((t3 == t4) ? t5 : t4) != t2)) goto L_480750;
    t6 = *G<u32>(r5 + 0x14);
    r1 = t6;
    if (t6 == 0) goto L_480750;
    t7 = *G<u32>(r0 + 4);
    r4 = t7;
    if (t7 != 0) {
    L_4806f4:
        t9 = (u32)sub_480E34(r5, *G<u32>(r4 + 0xc));
        t10 = *G<u32>(r5 + 4);
        t11 = *G<u32>(r4 + 8);
        *G<u32>(r4 + 0xc) = t10;
        *G<u32>(r5 + 4) = r4;
        r1 = 0;
        r0 = r4 + 0x10;
        r14 = 0;
        r6 = r4;
        r7 = r5;
        r4 = t11;
        if (t11 != 0) goto L_4806f4;
    }
    t12 = *G<u32>(r5 + 0x10);
    *G<u32>(t12 + 8) = t12;
    *G<u32>(*G<u32>(r5 + 0x10) + 4) = r10;
    t14 = *G<u32>(r5 + 0x10);
    *G<u32>(t14 + 0xc) = t14;
    *G<u32>(r5 + 0x14) = r10;
    t15 = *G<u32>(r5 + 0x10);
    *G<u32>(r8) = t15;
    r0 = t15;
L_48074c:
    return r0;
L_480750:
    t16 = *G<u32>(r6);
    t17 = *G<u32>(r9);
    r0 = t16;
    r1 = t17;
    r11 = ((t16 != t17) ? 1 : r11);
    if (t16 == t17) goto L_48074c;
L_480764:
    t18 = *G<u32>(r6);
    t19 = *G<u32>(t18 + 0xc);
    if (t19 != 0) { *G<u32>(r6) = t19; }
    r4 = t18;
    r0 = ((t19 != 0) ? t19 : t18);
    r1 = t19;
    if (t19 != 0) {
    L_480780:
        t20 = *G<u32>(r0 + 8);
        if (t20 != 0) { *G<u32>(r6) = t20; }
        r0 = t20;
        if (t20 != 0) goto L_480780;
    } else {
        t21 = *G<u32>(r4 + 4);
        t22 = *G<u32>(t21 + 0xc);
        cnd_480794 = r0 != t22;
        r2 = r0;
        r1 = t22;
        r0 = t21;
        if (!(cnd_480794)) {
        L_4807a8:
            *G<u32>(r6) = r0;
            t23 = *G<u32>(r0 + 4);
            t24 = *G<u32>(t23 + 0xc);
            cnd_4807a8 = r0 == t24;
            r1 = r0;
            r2 = t24;
            r0 = t23;
            if (cnd_4807a8) goto L_4807a8;
        }
        t26 = *G<u32>(*G<u32>(r6) + 0xc);
        if (t26 != r0) { *G<u32>(r6) = r0; }
        r1 = t26;
    }
    t27 = *G<u32>(r5 + 0x10);
    r0 = t27;
    r2 = r4;
    if (r4 == t27) goto L_480bfc;
    t28 = *G<u32>(r2 + 0xc);
    r0 = t28;
    if (t28 != 0) {
    L_4807ec:
        t29 = *G<u32>(r0 + 8);
        r4 = r0;
        r0 = t29;
        if (t29 != 0) goto L_4807ec;
    } else {
        t30 = *G<u32>(r4 + 4);
        t31 = *G<u32>(t30 + 0xc);
        r0 = t30;
        r3 = t31;
        if (r4 == t31) {
        L_480810:
            t32 = *G<u32>(r0 + 4);
            t33 = *G<u32>(t32 + 0xc);
            cnd_480810 = r0 == t33;
            r4 = r0;
            r1 = t33;
            r0 = t32;
            if (cnd_480810) goto L_480810;
        }
        t34 = *G<u32>(r4 + 0xc);
        r1 = t34;
        r4 = ((t34 != r0) ? r0 : r4);
    }
    t35 = *G<u32>(r2 + 8);
    t36 = *G<u32>(r2 + 0xc);
    r1 = t35;
    r0 = t36;
    r7 = r2;
    if (t35 == 0) goto L_4808bc;
    cnd_480844 = r0 == 0;
    r0 = ((r0 == 0) ? r1 : r0);
    if (!(cnd_480844)) {
        t37 = *G<u32>(r0 + 8);
        r7 = r0;
        r0 = t37;
        if (t37 != 0) {
        L_480860:
            t38 = *G<u32>(r7 + 8);
            t39 = *G<u32>(t38 + 8);
            r7 = t38;
            r0 = t39;
            if (t39 != 0) goto L_480860;
        }
        r0 = *G<u32>(r7 + 0xc);
    }
L_480874:
    if (r7 == r2) goto L_480980;
    *G<u32>(r1 + 4) = r7;
    *G<u32>(r7 + 8) = *G<u32>(r2 + 8);
    t42 = *G<u32>(r2 + 0xc);
    r1 = t42;
    if (t42 == r7) goto L_480928;
    if (r0 != 0) { t43 = *G<u32>(r7 + 4); }
    if (r0 != 0) { *G<u32>(r0 + 4) = ((r0 != 0) ? t43 : r1); }
    *G<u32>(*G<u32>(r7 + 4) + 8) = r0;
    *G<u32>(r7 + 0xc) = *G<u32>(r2 + 0xc);
    t46 = *G<u32>(r2 + 0xc);
    *G<u32>(t46 + 4) = r7;
    r1 = t46;
    goto L_480930;
L_4808bc:
    if (r0 != 0) goto L_480874;
    t47 = *G<u32>(r7 + 4);
    t48 = *G<u32>(r5 + 0x10);
    r0 = t47;
    r1 = t48;
    if (t48 == t47) {
        *G<u32>(r1 + 0xc) = r0;
        *G<u32>(*G<u32>(r5 + 0x10) + 8) = r0;
        t50 = *G<u32>(r5 + 0x10);
        *G<u32>(t50 + 4) = r10;
        r1 = t50;
        goto L_480a40;
    }
    t51 = *G<u32>(r0 + 8);
    r2 = t51;
    if (t51 == r7) {
        *G<u32>(r0 + 8) = r10;
        t52 = *G<u32>(r5 + 0x10);
        t53 = *G<u32>(t52 + 8);
        if (t53 == r7) { *G<u32>(t52 + 8) = r0; }
        r1 = t52;
        r3 = t53;
        goto L_480a40;
    }
    *G<u32>(r0 + 0xc) = r10;
    t54 = *G<u32>(r5 + 0x10);
    t55 = *G<u32>(t54 + 0xc);
    if (t55 == r7) { *G<u32>(t54 + 0xc) = r0; }
    r1 = t54;
    r3 = t55;
    goto L_480a40;
L_480928:
    if (r0 != 0) { *G<u32>(r0 + 4) = r7; }
L_480930:
    t56 = *G<u32>(r5 + 0x10);
    t57 = *G<u32>(t56 + 4);
    if (t57 == r2) { *G<u32>(t56 + 4) = r7; }
    r1 = t56;
    r3 = t57;
    if (t57 != r2) {
        t58 = *G<u32>(r2 + 4);
        t59 = *G<u32>(t58 + 8);
        if (t59 == r2) { *G<u32>(t58 + 8) = r7; }
        if (t59 != r2) { *G<u32>(t58 + 0xc) = r7; }
        r1 = t58;
        r3 = t59;
    }
    *G<u32>(r7 + 4) = *G<u32>(r2 + 4);
    t61 = *G<u8>(r2);
    t62 = *G<u8>(r7);
    *G<u8>(r7) = t61;
    *G<u8>(r2) = t62;
    r1 = t62;
    r0 = ((r0 == 0) ? r7 : r0);
    r3 = t61;
    r7 = r2;
    goto L_480a40;
L_480980:
    *G<u32>(r0 + 4) = *G<u32>(r7 + 4);
    t64 = *G<u32>(r5 + 0x10);
    t65 = *G<u32>(t64 + 4);
    if (t65 == r2) { *G<u32>(t64 + 4) = r0; }
    r1 = t64;
    r3 = t65;
    if (t65 != r2) {
        t66 = *G<u32>(r2 + 4);
        t67 = *G<u32>(t66 + 8);
        if (t67 == r2) { *G<u32>(t66 + 8) = r0; }
        if (t67 != r2) { *G<u32>(t66 + 0xc) = r0; }
        r1 = t66;
        r3 = t67;
    }
    t68 = *G<u32>(r5 + 0x10);
    t69 = *G<u32>(t68 + 8);
    r3 = t68;
    r1 = t69;
    if (t69 == r2) {
        t70 = *G<u32>(r2 + 0xc);
        if (t70 == 0) { t71 = *G<u32>(r2 + 4); }
        if (t70 == 0) { *G<u32>(r3 + 8) = ((t70 == 0) ? t71 : t70); }
        r1 = ((t70 == 0) ? t71 : t70);
        if (t70 != 0) {
            t72 = *G<u32>(r0 + 8);
            r12 = t72;
            r1 = r0;
            if (t72 != 0) {
            L_4809e4:
                t73 = *G<u32>(r12 + 8);
                r1 = r12;
                r12 = t73;
                if (t73 != 0) goto L_4809e4;
            }
            *G<u32>(r3 + 8) = r1;
        }
    }
    t74 = *G<u32>(r5 + 0x10);
    t75 = *G<u32>(t74 + 0xc);
    r3 = t74;
    r1 = t75;
    if (t75 == r2) {
        t76 = *G<u32>(r2 + 8);
        if (t76 == 0) { t77 = *G<u32>(r2 + 4); }
        if (t76 == 0) { *G<u32>(r3 + 0xc) = ((t76 == 0) ? t77 : t76); }
        r1 = ((t76 == 0) ? t77 : t76);
        if (t76 != 0) {
            t78 = *G<u32>(r0 + 0xc);
            r2 = t78;
            r1 = r0;
            if (t78 != 0) {
            L_480a2c:
                t79 = *G<u32>(r2 + 0xc);
                r1 = r2;
                r2 = t79;
                if (t79 != 0) goto L_480a2c;
            }
            *G<u32>(r3 + 0xc) = r1;
        }
    }
L_480a40:
    t80 = *G<u32>(r5 + 0x10);
    if (t80 != r0) { t81 = *G<u8>(r7); }
    r1 = ((t80 != r0) ? t81 : t80);
    if ((t80 == r0) || (((t80 != r0) ? t81 : t80) == 0)) goto L_480bd8;
    goto L_480bb8;
L_480a58:
    t82 = *G<u32>(r0 + 4);
    t83 = *G<u32>(t82 + 8);
    r2 = t82;
    r1 = t83;
    if (t83 != r0) goto L_480c84;
    t84 = *G<u32>(r2 + 0xc);
    r1 = t84;
    if (t84 == 0) goto L_480b90;
    t85 = *G<u8>(r1);
    r2 = t85;
    if (t85 == 0) goto L_480b20;
L_480a80:
    t86 = *G<u32>(r1 + 8);
    if (t86 != 0) { t87 = *G<u8>(t86); }
    cnd_480a80 = (t86 == 0) || (((t86 != 0) ? t87 : r3) == 1);
    r2 = t86;
    r3 = ((t86 != 0) ? t87 : r3);
    if (cnd_480a80) goto L_480b9c;
L_480a94:
    t88 = *G<u32>(r1 + 0xc);
    if (t88 != 0) { t89 = *G<u8>(t88); }
    r3 = ((t88 != 0) ? t89 : t88);
    if ((t88 == 0) || (((t88 != 0) ? t89 : t88) == 1)) goto L_480c14;
L_480aa8:
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r11;
    t93 = *G<u32>(r1 + 0xc);
    if (t93 != 0) { *G<u8>(t93) = r11; }
    t94 = *G<u32>(r0 + 4);
    t95 = *G<u32>(t94 + 0xc);
    *G<u32>(t94 + 0xc) = *G<u32>(t95 + 8);
    t97 = *G<u32>(t95 + 8);
    if (t97 != 0) { *G<u32>(t97 + 4) = t94; }
    *G<u32>(t95 + 4) = *G<u32>(t94 + 4);
    t99 = *G<u32>(r5 + 0x10);
    t100 = *G<u32>(t99 + 4);
    if (t100 == t94) { *G<u32>(t99 + 4) = t95; }
    r2 = t99;
    r1 = t94;
    r3 = t95;
    r12 = t100;
    if (t100 != t94) {
        t101 = *G<u32>(r1 + 4);
        t102 = *G<u32>(t101 + 8);
        if (t102 == r1) { *G<u32>(t101 + 8) = r3; }
        if (t102 != r1) { *G<u32>(t101 + 0xc) = r3; }
        r2 = t101;
        r12 = t102;
    }
    *G<u32>(r3 + 8) = r1;
    *G<u32>(r1 + 4) = r3;
    goto L_480bd4;
L_480b20:
    *G<u8>(r1) = r11;
    *G<u8>(*G<u32>(r0 + 4)) = r10;
    t104 = *G<u32>(r0 + 4);
    t105 = *G<u32>(t104 + 0xc);
    *G<u32>(t104 + 0xc) = *G<u32>(t105 + 8);
    t107 = *G<u32>(t105 + 8);
    if (t107 != 0) { *G<u32>(t107 + 4) = t104; }
    *G<u32>(t105 + 4) = *G<u32>(t104 + 4);
    t109 = *G<u32>(r5 + 0x10);
    t110 = *G<u32>(t109 + 4);
    if (t110 == t104) { *G<u32>(t109 + 4) = t105; }
    r1 = t104;
    r2 = t105;
    r3 = t109;
    r12 = t110;
    if (t110 != t104) {
        t111 = *G<u32>(r1 + 4);
        t112 = *G<u32>(t111 + 8);
        if (t112 == r1) { *G<u32>(t111 + 8) = r2; }
        if (t112 != r1) { *G<u32>(t111 + 0xc) = r2; }
        r3 = t111;
        r12 = t112;
    }
    *G<u32>(r2 + 8) = r1;
    *G<u32>(r1 + 4) = r2;
    t113 = *G<u32>(r0 + 4);
    t114 = *G<u32>(t113 + 0xc);
    r2 = t113;
    r1 = t114;
    if (t114 != 0) goto L_480a80;
L_480b90:
    *G<u8>(r0) = r10;
    r0 = r2;
    goto L_480bb8;
L_480b9c:
    t115 = *G<u32>(r1 + 0xc);
    if (t115 != 0) { t116 = *G<u8>(t115); }
    r3 = ((t115 != 0) ? t116 : t115);
    if ((t115 != 0) && (((t115 != 0) ? t116 : t115) != 1)) goto L_480a94;
L_480bb0:
    *G<u8>(r1) = r10;
    r0 = *G<u32>(r0 + 4);
L_480bb8:
    t119 = *G<u32>(*G<u32>(r5 + 0x10) + 4);
    r1 = t119;
    if (t119 != r0) {
        t120 = *G<u8>(r0);
        r1 = t120;
        if (t120 == 1) goto L_480a58;
    }
L_480bd4:
    *G<u8>(r0) = r11;
L_480bd8:
    *G<u32>(r7 + 0xc) = *G<u32>(r5 + 4);
    *G<u32>(r5 + 4) = r7;
    *G<u32>(r5 + 0x14) = *G<u32>(r5 + 0x14) - 1;
    r0 = r4;
L_480bfc:
    *G<u32>(r8) = r0;
    t123 = *G<u32>(r6);
    t124 = *G<u32>(r9);
    r1 = t123;
    r0 = t124;
    if (t123 != t124) goto L_480764;
    return r0;
L_480c14:
    if (r2 != 0) { *G<u8>(r2) = r11; }
    *G<u8>(r1) = r10;
    t125 = *G<u32>(r1 + 8);
    *G<u32>(r1 + 8) = *G<u32>(t125 + 0xc);
    t127 = *G<u32>(t125 + 0xc);
    if (t127 != 0) { *G<u32>(t127 + 4) = r1; }
    *G<u32>(t125 + 4) = *G<u32>(r1 + 4);
    t129 = *G<u32>(r5 + 0x10);
    t130 = *G<u32>(t129 + 4);
    if (t130 == r1) { *G<u32>(t129 + 4) = t125; }
    r2 = t125;
    r3 = t129;
    r12 = t130;
    if (t130 != r1) {
        t131 = *G<u32>(r1 + 4);
        t132 = *G<u32>(t131 + 0xc);
        if (t132 == r1) { *G<u32>(t131 + 0xc) = r2; }
        if (t132 != r1) { *G<u32>(t131 + 8) = r2; }
        r3 = t131;
        r12 = t132;
    }
    *G<u32>(r2 + 0xc) = r1;
    *G<u32>(r1 + 4) = r2;
    t134 = *G<u32>(*G<u32>(r0 + 4) + 0xc);
    r1 = t134;
    if (t134 != 0) goto L_480aa8;
    goto L_480bd4;
L_480c84:
    if (r1 == 0) goto L_480b90;
    t135 = *G<u8>(r1);
    r2 = t135;
    if (t135 == 0) goto L_480d38;
L_480c98:
    t136 = *G<u32>(r1 + 0xc);
    if (t136 != 0) { t137 = *G<u8>(t136); }
    cnd_480c98 = (t136 == 0) || (((t136 != 0) ? t137 : r3) == 1);
    r2 = t136;
    r3 = ((t136 != 0) ? t137 : r3);
    if (cnd_480c98) goto L_480dac;
L_480cac:
    t138 = *G<u32>(r1 + 8);
    if (t138 != 0) { t139 = *G<u8>(t138); }
    r3 = ((t138 != 0) ? t139 : t138);
    if ((t138 == 0) || (((t138 != 0) ? t139 : t138) == 1)) goto L_480dc4;
L_480cc0:
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r11;
    t143 = *G<u32>(r1 + 8);
    if (t143 != 0) { *G<u8>(t143) = r11; }
    t144 = *G<u32>(r0 + 4);
    t145 = *G<u32>(t144 + 8);
    *G<u32>(t144 + 8) = *G<u32>(t145 + 0xc);
    t147 = *G<u32>(t145 + 0xc);
    if (t147 != 0) { *G<u32>(t147 + 4) = t144; }
    *G<u32>(t145 + 4) = *G<u32>(t144 + 4);
    t149 = *G<u32>(r5 + 0x10);
    t150 = *G<u32>(t149 + 4);
    if (t150 == t144) { *G<u32>(t149 + 4) = t145; }
    r2 = t145;
    r1 = t144;
    r3 = t149;
    r12 = t150;
    if (t150 != t144) {
        t151 = *G<u32>(r1 + 4);
        t152 = *G<u32>(t151 + 0xc);
        if (t152 == r1) { *G<u32>(t151 + 0xc) = r2; }
        if (t152 != r1) { *G<u32>(t151 + 8) = r2; }
        r3 = t151;
        r12 = t152;
    }
    *G<u32>(r2 + 0xc) = r1;
    *G<u32>(r1 + 4) = r2;
    goto L_480bd4;
L_480d38:
    *G<u8>(r1) = r11;
    *G<u8>(*G<u32>(r0 + 4)) = r10;
    t154 = *G<u32>(r0 + 4);
    t155 = *G<u32>(t154 + 8);
    *G<u32>(t154 + 8) = *G<u32>(t155 + 0xc);
    t157 = *G<u32>(t155 + 0xc);
    if (t157 != 0) { *G<u32>(t157 + 4) = t154; }
    *G<u32>(t155 + 4) = *G<u32>(t154 + 4);
    t159 = *G<u32>(r5 + 0x10);
    t160 = *G<u32>(t159 + 4);
    if (t160 == t154) { *G<u32>(t159 + 4) = t155; }
    r1 = t154;
    r2 = t155;
    r3 = t159;
    r12 = t160;
    if (t160 != t154) {
        t161 = *G<u32>(r1 + 4);
        t162 = *G<u32>(t161 + 0xc);
        if (t162 == r1) { *G<u32>(t161 + 0xc) = r2; }
        if (t162 != r1) { *G<u32>(t161 + 8) = r2; }
        r3 = t161;
        r12 = t162;
    }
    *G<u32>(r2 + 0xc) = r1;
    *G<u32>(r1 + 4) = r2;
    t163 = *G<u32>(r0 + 4);
    t164 = *G<u32>(t163 + 8);
    r2 = t163;
    r1 = t164;
    if (t164 == 0) goto L_480b90;
    goto L_480c98;
L_480dac:
    t165 = *G<u32>(r1 + 8);
    if (t165 != 0) { t166 = *G<u8>(t165); }
    r3 = ((t165 != 0) ? t166 : t165);
    if ((t165 != 0) && (((t165 != 0) ? t166 : t165) != 1)) goto L_480cac;
    goto L_480bb0;
L_480dc4:
    if (r2 != 0) { *G<u8>(r2) = r11; }
    *G<u8>(r1) = r10;
    t167 = *G<u32>(r1 + 0xc);
    *G<u32>(r1 + 0xc) = *G<u32>(t167 + 8);
    t169 = *G<u32>(t167 + 8);
    if (t169 != 0) { *G<u32>(t169 + 4) = r1; }
    *G<u32>(t167 + 4) = *G<u32>(r1 + 4);
    t171 = *G<u32>(r5 + 0x10);
    t172 = *G<u32>(t171 + 4);
    if (t172 == r1) { *G<u32>(t171 + 4) = t167; }
    r2 = t167;
    r3 = t171;
    r12 = t172;
    if (t172 != r1) {
        t173 = *G<u32>(r1 + 4);
        t174 = *G<u32>(t173 + 8);
        if (t174 == r1) { *G<u32>(t173 + 8) = r2; }
        if (t174 != r1) { *G<u32>(t173 + 0xc) = r2; }
        r3 = t173;
        r12 = t174;
    }
    *G<u32>(r2 + 8) = r1;
    *G<u32>(r1 + 4) = r2;
    t176 = *G<u32>(*G<u32>(r0 + 4) + 8);
    r1 = t176;
    if (t176 != 0) goto L_480cc0;
    goto L_480bd4;
}

// 0x480764: machine-generated draft
// not decompiled yet: sub_480D38, sub_480DAC, sub_480DC4
GFUNC(0x480764, u32, sub_480764, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{};
    u32 t1{}, t10{}, t102{}, t103{}, t106{}, t107{}, t108{}, t11{}, t110{}, t112{}, t113{}, t114{}, t115{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t126{}, t127{}, t128{}, t13{}, t130{}, t132{}, t133{}, t134{}, t135{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t26{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t76{}, t77{}, t78{}, t80{}, t82{}, t83{}, t84{}, t85{}, t87{}, t88{}, t9{}, t90{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_480794{}, cnd_4807a8{}, cnd_480810{}, cnd_480844{}, cnd_480a80{};
L_480764:
    t1 = *G<u32>(r6);
    t2 = *G<u32>(t1 + 0xc);
    if (t2 != 0) { *G<u32>(r6) = t2; }
    r4 = t1;
    r0 = ((t2 != 0) ? t2 : t1);
    r1 = t2;
    if (t2 != 0) {
    L_480780:
        t3 = *G<u32>(r0 + 8);
        if (t3 != 0) { *G<u32>(r6) = t3; }
        r0 = t3;
        if (t3 != 0) goto L_480780;
    } else {
        t4 = *G<u32>(r4 + 4);
        t5 = *G<u32>(t4 + 0xc);
        cnd_480794 = r0 != t5;
        r2 = r0;
        r1 = t5;
        r0 = t4;
        if (!(cnd_480794)) {
        L_4807a8:
            *G<u32>(r6) = r0;
            t6 = *G<u32>(r0 + 4);
            t7 = *G<u32>(t6 + 0xc);
            cnd_4807a8 = r0 == t7;
            r1 = r0;
            r2 = t7;
            r0 = t6;
            if (cnd_4807a8) goto L_4807a8;
        }
        t9 = *G<u32>(*G<u32>(r6) + 0xc);
        if (t9 != r0) { *G<u32>(r6) = r0; }
        r1 = t9;
    }
    t10 = *G<u32>(r5 + 0x10);
    r0 = t10;
    r2 = r4;
    if (r4 == t10) goto L_480bfc;
    t11 = *G<u32>(r2 + 0xc);
    r0 = t11;
    if (t11 != 0) {
    L_4807ec:
        t12 = *G<u32>(r0 + 8);
        r4 = r0;
        r0 = t12;
        if (t12 != 0) goto L_4807ec;
    } else {
        t13 = *G<u32>(r4 + 4);
        t14 = *G<u32>(t13 + 0xc);
        r0 = t13;
        r3 = t14;
        if (r4 == t14) {
        L_480810:
            t15 = *G<u32>(r0 + 4);
            t16 = *G<u32>(t15 + 0xc);
            cnd_480810 = r0 == t16;
            r4 = r0;
            r1 = t16;
            r0 = t15;
            if (cnd_480810) goto L_480810;
        }
        t17 = *G<u32>(r4 + 0xc);
        r1 = t17;
        r4 = ((t17 != r0) ? r0 : r4);
    }
    t18 = *G<u32>(r2 + 8);
    t19 = *G<u32>(r2 + 0xc);
    r1 = t18;
    r0 = t19;
    r7 = r2;
    if (t18 == 0) goto L_4808bc;
    cnd_480844 = r0 == 0;
    r0 = ((r0 == 0) ? r1 : r0);
    if (!(cnd_480844)) {
        t20 = *G<u32>(r0 + 8);
        r7 = r0;
        r0 = t20;
        if (t20 != 0) {
        L_480860:
            t21 = *G<u32>(r7 + 8);
            t22 = *G<u32>(t21 + 8);
            r7 = t21;
            r0 = t22;
            if (t22 != 0) goto L_480860;
        }
        r0 = *G<u32>(r7 + 0xc);
    }
L_480874:
    if (r7 == r2) goto L_480980;
    *G<u32>(r1 + 4) = r7;
    *G<u32>(r7 + 8) = *G<u32>(r2 + 8);
    t25 = *G<u32>(r2 + 0xc);
    r1 = t25;
    if (t25 == r7) goto L_480928;
    if (r0 != 0) { t26 = *G<u32>(r7 + 4); }
    if (r0 != 0) { *G<u32>(r0 + 4) = ((r0 != 0) ? t26 : r1); }
    *G<u32>(*G<u32>(r7 + 4) + 8) = r0;
    *G<u32>(r7 + 0xc) = *G<u32>(r2 + 0xc);
    t29 = *G<u32>(r2 + 0xc);
    *G<u32>(t29 + 4) = r7;
    r1 = t29;
    goto L_480930;
L_4808bc:
    if (r0 != 0) goto L_480874;
    t30 = *G<u32>(r7 + 4);
    t31 = *G<u32>(r5 + 0x10);
    r0 = t30;
    r1 = t31;
    if (t31 == t30) {
        *G<u32>(r1 + 0xc) = r0;
        *G<u32>(*G<u32>(r5 + 0x10) + 8) = r0;
        t33 = *G<u32>(r5 + 0x10);
        *G<u32>(t33 + 4) = r10;
        r1 = t33;
        goto L_480a40;
    }
    t34 = *G<u32>(r0 + 8);
    r2 = t34;
    if (t34 == r7) {
        *G<u32>(r0 + 8) = r10;
        t35 = *G<u32>(r5 + 0x10);
        t36 = *G<u32>(t35 + 8);
        if (t36 == r7) { *G<u32>(t35 + 8) = r0; }
        r1 = t35;
        r3 = t36;
        goto L_480a40;
    }
    *G<u32>(r0 + 0xc) = r10;
    t37 = *G<u32>(r5 + 0x10);
    t38 = *G<u32>(t37 + 0xc);
    if (t38 == r7) { *G<u32>(t37 + 0xc) = r0; }
    r1 = t37;
    r3 = t38;
    goto L_480a40;
L_480928:
    if (r0 != 0) { *G<u32>(r0 + 4) = r7; }
L_480930:
    t39 = *G<u32>(r5 + 0x10);
    t40 = *G<u32>(t39 + 4);
    if (t40 == r2) { *G<u32>(t39 + 4) = r7; }
    r1 = t39;
    r3 = t40;
    if (t40 != r2) {
        t41 = *G<u32>(r2 + 4);
        t42 = *G<u32>(t41 + 8);
        if (t42 == r2) { *G<u32>(t41 + 8) = r7; }
        if (t42 != r2) { *G<u32>(t41 + 0xc) = r7; }
        r1 = t41;
        r3 = t42;
    }
    *G<u32>(r7 + 4) = *G<u32>(r2 + 4);
    t44 = *G<u8>(r2);
    t45 = *G<u8>(r7);
    *G<u8>(r7) = t44;
    *G<u8>(r2) = t45;
    r1 = t45;
    r0 = ((r0 == 0) ? r7 : r0);
    r3 = t44;
    r7 = r2;
    goto L_480a40;
L_480980:
    *G<u32>(r0 + 4) = *G<u32>(r7 + 4);
    t47 = *G<u32>(r5 + 0x10);
    t48 = *G<u32>(t47 + 4);
    if (t48 == r2) { *G<u32>(t47 + 4) = r0; }
    r1 = t47;
    r3 = t48;
    if (t48 != r2) {
        t49 = *G<u32>(r2 + 4);
        t50 = *G<u32>(t49 + 8);
        if (t50 == r2) { *G<u32>(t49 + 8) = r0; }
        if (t50 != r2) { *G<u32>(t49 + 0xc) = r0; }
        r1 = t49;
        r3 = t50;
    }
    t51 = *G<u32>(r5 + 0x10);
    t52 = *G<u32>(t51 + 8);
    r3 = t51;
    r1 = t52;
    if (t52 == r2) {
        t53 = *G<u32>(r2 + 0xc);
        if (t53 == 0) { t54 = *G<u32>(r2 + 4); }
        if (t53 == 0) { *G<u32>(r3 + 8) = ((t53 == 0) ? t54 : t53); }
        r1 = ((t53 == 0) ? t54 : t53);
        if (t53 != 0) {
            t55 = *G<u32>(r0 + 8);
            r12 = t55;
            r1 = r0;
            if (t55 != 0) {
            L_4809e4:
                t56 = *G<u32>(r12 + 8);
                r1 = r12;
                r12 = t56;
                if (t56 != 0) goto L_4809e4;
            }
            *G<u32>(r3 + 8) = r1;
        }
    }
    t57 = *G<u32>(r5 + 0x10);
    t58 = *G<u32>(t57 + 0xc);
    r3 = t57;
    r1 = t58;
    if (t58 == r2) {
        t59 = *G<u32>(r2 + 8);
        if (t59 == 0) { t60 = *G<u32>(r2 + 4); }
        if (t59 == 0) { *G<u32>(r3 + 0xc) = ((t59 == 0) ? t60 : t59); }
        r1 = ((t59 == 0) ? t60 : t59);
        if (t59 != 0) {
            t61 = *G<u32>(r0 + 0xc);
            r2 = t61;
            r1 = r0;
            if (t61 != 0) {
            L_480a2c:
                t62 = *G<u32>(r2 + 0xc);
                r1 = r2;
                r2 = t62;
                if (t62 != 0) goto L_480a2c;
            }
            *G<u32>(r3 + 0xc) = r1;
        }
    }
L_480a40:
    t63 = *G<u32>(r5 + 0x10);
    if (t63 != r0) { t64 = *G<u8>(r7); }
    r1 = ((t63 != r0) ? t64 : t63);
    if ((t63 == r0) || (((t63 != r0) ? t64 : t63) == 0)) goto L_480bd8;
    goto L_480bb8;
L_480a58:
    t65 = *G<u32>(r0 + 4);
    t66 = *G<u32>(t65 + 8);
    r2 = t65;
    r1 = t66;
    if (t66 != r0) goto L_480c84;
    t67 = *G<u32>(r2 + 0xc);
    r1 = t67;
    if (t67 == 0) goto L_480b90;
    t68 = *G<u8>(r1);
    r2 = t68;
    if (t68 == 0) goto L_480b20;
L_480a80:
    t69 = *G<u32>(r1 + 8);
    if (t69 != 0) { t70 = *G<u8>(t69); }
    cnd_480a80 = (t69 == 0) || (((t69 != 0) ? t70 : r3) == 1);
    r2 = t69;
    r3 = ((t69 != 0) ? t70 : r3);
    if (cnd_480a80) goto L_480b9c;
L_480a94:
    t71 = *G<u32>(r1 + 0xc);
    if (t71 != 0) { t72 = *G<u8>(t71); }
    r3 = ((t71 != 0) ? t72 : t71);
    if ((t71 == 0) || (((t71 != 0) ? t72 : t71) == 1)) goto L_480c14;
L_480aa8:
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r11;
    t76 = *G<u32>(r1 + 0xc);
    if (t76 != 0) { *G<u8>(t76) = r11; }
    t77 = *G<u32>(r0 + 4);
    t78 = *G<u32>(t77 + 0xc);
    *G<u32>(t77 + 0xc) = *G<u32>(t78 + 8);
    t80 = *G<u32>(t78 + 8);
    if (t80 != 0) { *G<u32>(t80 + 4) = t77; }
    *G<u32>(t78 + 4) = *G<u32>(t77 + 4);
    t82 = *G<u32>(r5 + 0x10);
    t83 = *G<u32>(t82 + 4);
    if (t83 == t77) { *G<u32>(t82 + 4) = t78; }
    r2 = t82;
    r1 = t77;
    r3 = t78;
    r12 = t83;
    if (t83 != t77) {
        t84 = *G<u32>(r1 + 4);
        t85 = *G<u32>(t84 + 8);
        if (t85 == r1) { *G<u32>(t84 + 8) = r3; }
        if (t85 != r1) { *G<u32>(t84 + 0xc) = r3; }
        r2 = t84;
        r12 = t85;
    }
    *G<u32>(r3 + 8) = r1;
    *G<u32>(r1 + 4) = r3;
    goto L_480bd4;
L_480b20:
    *G<u8>(r1) = r11;
    *G<u8>(*G<u32>(r0 + 4)) = r10;
    t87 = *G<u32>(r0 + 4);
    t88 = *G<u32>(t87 + 0xc);
    *G<u32>(t87 + 0xc) = *G<u32>(t88 + 8);
    t90 = *G<u32>(t88 + 8);
    if (t90 != 0) { *G<u32>(t90 + 4) = t87; }
    *G<u32>(t88 + 4) = *G<u32>(t87 + 4);
    t92 = *G<u32>(r5 + 0x10);
    t93 = *G<u32>(t92 + 4);
    if (t93 == t87) { *G<u32>(t92 + 4) = t88; }
    r1 = t87;
    r2 = t88;
    r3 = t92;
    r12 = t93;
    if (t93 != t87) {
        t94 = *G<u32>(r1 + 4);
        t95 = *G<u32>(t94 + 8);
        if (t95 == r1) { *G<u32>(t94 + 8) = r2; }
        if (t95 != r1) { *G<u32>(t94 + 0xc) = r2; }
        r3 = t94;
        r12 = t95;
    }
    *G<u32>(r2 + 8) = r1;
    *G<u32>(r1 + 4) = r2;
    t96 = *G<u32>(r0 + 4);
    t97 = *G<u32>(t96 + 0xc);
    r2 = t96;
    r1 = t97;
    if (t97 != 0) goto L_480a80;
L_480b90:
    *G<u8>(r0) = r10;
    r0 = r2;
    goto L_480bb8;
L_480b9c:
    t98 = *G<u32>(r1 + 0xc);
    if (t98 != 0) { t99 = *G<u8>(t98); }
    r3 = ((t98 != 0) ? t99 : t98);
    if ((t98 != 0) && (((t98 != 0) ? t99 : t98) != 1)) goto L_480a94;
    *G<u8>(r1) = r10;
    r0 = *G<u32>(r0 + 4);
L_480bb8:
    t102 = *G<u32>(*G<u32>(r5 + 0x10) + 4);
    r1 = t102;
    if (t102 != r0) {
        t103 = *G<u8>(r0);
        r1 = t103;
        if (t103 == 1) goto L_480a58;
    }
L_480bd4:
    *G<u8>(r0) = r11;
L_480bd8:
    *G<u32>(r7 + 0xc) = *G<u32>(r5 + 4);
    *G<u32>(r5 + 4) = r7;
    *G<u32>(r5 + 0x14) = *G<u32>(r5 + 0x14) - 1;
    r0 = r4;
L_480bfc:
    *G<u32>(r8) = r0;
    t106 = *G<u32>(r6);
    t107 = *G<u32>(r9);
    r1 = t106;
    r0 = t107;
    if (t106 != t107) goto L_480764;
    return r0;
L_480c14:
    if (r2 != 0) { *G<u8>(r2) = r11; }
    *G<u8>(r1) = r10;
    t108 = *G<u32>(r1 + 8);
    *G<u32>(r1 + 8) = *G<u32>(t108 + 0xc);
    t110 = *G<u32>(t108 + 0xc);
    if (t110 != 0) { *G<u32>(t110 + 4) = r1; }
    *G<u32>(t108 + 4) = *G<u32>(r1 + 4);
    t112 = *G<u32>(r5 + 0x10);
    t113 = *G<u32>(t112 + 4);
    if (t113 == r1) { *G<u32>(t112 + 4) = t108; }
    r2 = t108;
    r3 = t112;
    r12 = t113;
    if (t113 != r1) {
        t114 = *G<u32>(r1 + 4);
        t115 = *G<u32>(t114 + 0xc);
        if (t115 == r1) { *G<u32>(t114 + 0xc) = r2; }
        if (t115 != r1) { *G<u32>(t114 + 8) = r2; }
        r3 = t114;
        r12 = t115;
    }
    *G<u32>(r2 + 0xc) = r1;
    *G<u32>(r1 + 4) = r2;
    t117 = *G<u32>(*G<u32>(r0 + 4) + 0xc);
    r1 = t117;
    if (t117 != 0) goto L_480aa8;
    goto L_480bd4;
L_480c84:
    if (r1 == 0) goto L_480b90;
    t118 = *G<u8>(r1);
    if (t118 == 0) return sub_480D38(r0, r1);
    r2 = t118;
    t119 = *G<u32>(r1 + 0xc);
    if (t119 != 0) { t120 = *G<u8>(t119); }
    if ((t119 == 0) || (((t119 != 0) ? t120 : r3) == 1)) return sub_480DAC(r0, r1, t119);
    r2 = t119;
    r3 = ((t119 != 0) ? t120 : r3);
    t121 = *G<u32>(r1 + 8);
    if (t121 != 0) { t122 = *G<u8>(t121); }
    if ((t121 == 0) || (((t121 != 0) ? t122 : t121) == 1)) return sub_480DC4(r0, r1, r2);
    r3 = ((t121 != 0) ? t122 : t121);
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r11;
    t126 = *G<u32>(r1 + 8);
    if (t126 != 0) { *G<u8>(t126) = r11; }
    t127 = *G<u32>(r0 + 4);
    t128 = *G<u32>(t127 + 8);
    *G<u32>(t127 + 8) = *G<u32>(t128 + 0xc);
    t130 = *G<u32>(t128 + 0xc);
    if (t130 != 0) { *G<u32>(t130 + 4) = t127; }
    *G<u32>(t128 + 4) = *G<u32>(t127 + 4);
    t132 = *G<u32>(r5 + 0x10);
    t133 = *G<u32>(t132 + 4);
    if (t133 == t127) { *G<u32>(t132 + 4) = t128; }
    r2 = t128;
    r1 = t127;
    r3 = t132;
    r12 = t133;
    if (t133 != t127) {
        t134 = *G<u32>(r1 + 4);
        t135 = *G<u32>(t134 + 0xc);
        if (t135 == r1) { *G<u32>(t134 + 0xc) = r2; }
        if (t135 != r1) { *G<u32>(t134 + 8) = r2; }
        r3 = t134;
        r12 = t135;
    }
    *G<u32>(r2 + 0xc) = r1;
    *G<u32>(r1 + 4) = r2;
    goto L_480bd4;
}

// 0x480800: machine-generated draft
// not decompiled yet: sub_480764, sub_480D38, sub_480DAC, sub_480DC4
GFUNC(0x480800, u32, sub_480800, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t105{}, t106{}, t107{}, t108{}, t109{}, t110{}, t114{}, t115{}, t116{}, t118{}, t120{}, t121{}, t122{}, t123{}, t13{}, t14{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t64{}, t65{}, t66{}, t68{}, t7{}, t70{}, t71{}, t72{}, t73{}, t75{}, t76{}, t78{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t9{}, t90{}, t91{}, t94{}, t95{}, t96{}, t98{};
    bool cnd_480810{}, cnd_480844{}, cnd_480a80{};
    t1 = *G<u32>(r4 + 4);
    t2 = *G<u32>(t1 + 0xc);
    r0 = t1;
    r3 = t2;
    if (r4 == t2) {
    L_480810:
        t3 = *G<u32>(r0 + 4);
        t4 = *G<u32>(t3 + 0xc);
        cnd_480810 = r0 == t4;
        r4 = r0;
        r1 = t4;
        r0 = t3;
        if (cnd_480810) goto L_480810;
    }
    t5 = *G<u32>(r4 + 0xc);
    t6 = *G<u32>(r2 + 8);
    t7 = *G<u32>(r2 + 0xc);
    r1 = t6;
    r4 = ((t5 != r0) ? r0 : r4);
    r7 = r2;
    r0 = t7;
    if (t6 == 0) goto L_4808bc;
    cnd_480844 = r0 == 0;
    r0 = ((r0 == 0) ? r1 : r0);
    if (!(cnd_480844)) {
        t8 = *G<u32>(r0 + 8);
        r7 = r0;
        r0 = t8;
        if (t8 != 0) {
        L_480860:
            t9 = *G<u32>(r7 + 8);
            t10 = *G<u32>(t9 + 8);
            r7 = t9;
            r0 = t10;
            if (t10 != 0) goto L_480860;
        }
        r0 = *G<u32>(r7 + 0xc);
    }
L_480874:
    if (r7 == r2) goto L_480980;
    *G<u32>(r1 + 4) = r7;
    *G<u32>(r7 + 8) = *G<u32>(r2 + 8);
    t13 = *G<u32>(r2 + 0xc);
    r1 = t13;
    if (t13 == r7) goto L_480928;
    if (r0 != 0) { t14 = *G<u32>(r7 + 4); }
    if (r0 != 0) { *G<u32>(r0 + 4) = ((r0 != 0) ? t14 : r1); }
    *G<u32>(*G<u32>(r7 + 4) + 8) = r0;
    *G<u32>(r7 + 0xc) = *G<u32>(r2 + 0xc);
    t17 = *G<u32>(r2 + 0xc);
    *G<u32>(t17 + 4) = r7;
    r1 = t17;
    goto L_480930;
L_4808bc:
    if (r0 != 0) goto L_480874;
    t18 = *G<u32>(r7 + 4);
    t19 = *G<u32>(r5 + 0x10);
    r0 = t18;
    r1 = t19;
    if (t19 == t18) {
        *G<u32>(r1 + 0xc) = r0;
        *G<u32>(*G<u32>(r5 + 0x10) + 8) = r0;
        t21 = *G<u32>(r5 + 0x10);
        *G<u32>(t21 + 4) = r10;
        r1 = t21;
        goto L_480a40;
    }
    t22 = *G<u32>(r0 + 8);
    r2 = t22;
    if (t22 == r7) {
        *G<u32>(r0 + 8) = r10;
        t23 = *G<u32>(r5 + 0x10);
        t24 = *G<u32>(t23 + 8);
        if (t24 == r7) { *G<u32>(t23 + 8) = r0; }
        r1 = t23;
        r3 = t24;
        goto L_480a40;
    }
    *G<u32>(r0 + 0xc) = r10;
    t25 = *G<u32>(r5 + 0x10);
    t26 = *G<u32>(t25 + 0xc);
    if (t26 == r7) { *G<u32>(t25 + 0xc) = r0; }
    r1 = t25;
    r3 = t26;
    goto L_480a40;
L_480928:
    if (r0 != 0) { *G<u32>(r0 + 4) = r7; }
L_480930:
    t27 = *G<u32>(r5 + 0x10);
    t28 = *G<u32>(t27 + 4);
    if (t28 == r2) { *G<u32>(t27 + 4) = r7; }
    r1 = t27;
    r3 = t28;
    if (t28 != r2) {
        t29 = *G<u32>(r2 + 4);
        t30 = *G<u32>(t29 + 8);
        if (t30 == r2) { *G<u32>(t29 + 8) = r7; }
        if (t30 != r2) { *G<u32>(t29 + 0xc) = r7; }
        r1 = t29;
        r3 = t30;
    }
    *G<u32>(r7 + 4) = *G<u32>(r2 + 4);
    t32 = *G<u8>(r2);
    t33 = *G<u8>(r7);
    *G<u8>(r7) = t32;
    *G<u8>(r2) = t33;
    r1 = t33;
    r0 = ((r0 == 0) ? r7 : r0);
    r3 = t32;
    r7 = r2;
    goto L_480a40;
L_480980:
    *G<u32>(r0 + 4) = *G<u32>(r7 + 4);
    t35 = *G<u32>(r5 + 0x10);
    t36 = *G<u32>(t35 + 4);
    if (t36 == r2) { *G<u32>(t35 + 4) = r0; }
    r1 = t35;
    r3 = t36;
    if (t36 != r2) {
        t37 = *G<u32>(r2 + 4);
        t38 = *G<u32>(t37 + 8);
        if (t38 == r2) { *G<u32>(t37 + 8) = r0; }
        if (t38 != r2) { *G<u32>(t37 + 0xc) = r0; }
        r1 = t37;
        r3 = t38;
    }
    t39 = *G<u32>(r5 + 0x10);
    t40 = *G<u32>(t39 + 8);
    r3 = t39;
    r1 = t40;
    if (t40 == r2) {
        t41 = *G<u32>(r2 + 0xc);
        if (t41 == 0) { t42 = *G<u32>(r2 + 4); }
        if (t41 == 0) { *G<u32>(r3 + 8) = ((t41 == 0) ? t42 : t41); }
        r1 = ((t41 == 0) ? t42 : t41);
        if (t41 != 0) {
            t43 = *G<u32>(r0 + 8);
            r12 = t43;
            r1 = r0;
            if (t43 != 0) {
            L_4809e4:
                t44 = *G<u32>(r12 + 8);
                r1 = r12;
                r12 = t44;
                if (t44 != 0) goto L_4809e4;
            }
            *G<u32>(r3 + 8) = r1;
        }
    }
    t45 = *G<u32>(r5 + 0x10);
    t46 = *G<u32>(t45 + 0xc);
    r3 = t45;
    r1 = t46;
    if (t46 == r2) {
        t47 = *G<u32>(r2 + 8);
        if (t47 == 0) { t48 = *G<u32>(r2 + 4); }
        if (t47 == 0) { *G<u32>(r3 + 0xc) = ((t47 == 0) ? t48 : t47); }
        r1 = ((t47 == 0) ? t48 : t47);
        if (t47 != 0) {
            t49 = *G<u32>(r0 + 0xc);
            r2 = t49;
            r1 = r0;
            if (t49 != 0) {
            L_480a2c:
                t50 = *G<u32>(r2 + 0xc);
                r1 = r2;
                r2 = t50;
                if (t50 != 0) goto L_480a2c;
            }
            *G<u32>(r3 + 0xc) = r1;
        }
    }
L_480a40:
    t51 = *G<u32>(r5 + 0x10);
    if (t51 != r0) { t52 = *G<u8>(r7); }
    r1 = ((t51 != r0) ? t52 : t51);
    if ((t51 == r0) || (((t51 != r0) ? t52 : t51) == 0)) goto L_480bd8;
    goto L_480bb8;
L_480a58:
    t53 = *G<u32>(r0 + 4);
    t54 = *G<u32>(t53 + 8);
    r2 = t53;
    r1 = t54;
    if (t54 != r0) goto L_480c84;
    t55 = *G<u32>(r2 + 0xc);
    r1 = t55;
    if (t55 == 0) goto L_480b90;
    t56 = *G<u8>(r1);
    r2 = t56;
    if (t56 == 0) goto L_480b20;
L_480a80:
    t57 = *G<u32>(r1 + 8);
    if (t57 != 0) { t58 = *G<u8>(t57); }
    cnd_480a80 = (t57 == 0) || (((t57 != 0) ? t58 : r3) == 1);
    r2 = t57;
    r3 = ((t57 != 0) ? t58 : r3);
    if (cnd_480a80) goto L_480b9c;
L_480a94:
    t59 = *G<u32>(r1 + 0xc);
    if (t59 != 0) { t60 = *G<u8>(t59); }
    r3 = ((t59 != 0) ? t60 : t59);
    if ((t59 == 0) || (((t59 != 0) ? t60 : t59) == 1)) goto L_480c14;
L_480aa8:
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r11;
    t64 = *G<u32>(r1 + 0xc);
    if (t64 != 0) { *G<u8>(t64) = r11; }
    t65 = *G<u32>(r0 + 4);
    t66 = *G<u32>(t65 + 0xc);
    *G<u32>(t65 + 0xc) = *G<u32>(t66 + 8);
    t68 = *G<u32>(t66 + 8);
    if (t68 != 0) { *G<u32>(t68 + 4) = t65; }
    *G<u32>(t66 + 4) = *G<u32>(t65 + 4);
    t70 = *G<u32>(r5 + 0x10);
    t71 = *G<u32>(t70 + 4);
    if (t71 == t65) { *G<u32>(t70 + 4) = t66; }
    r2 = t70;
    r1 = t65;
    r3 = t66;
    r12 = t71;
    if (t71 != t65) {
        t72 = *G<u32>(r1 + 4);
        t73 = *G<u32>(t72 + 8);
        if (t73 == r1) { *G<u32>(t72 + 8) = r3; }
        if (t73 != r1) { *G<u32>(t72 + 0xc) = r3; }
        r2 = t72;
        r12 = t73;
    }
    *G<u32>(r3 + 8) = r1;
    *G<u32>(r1 + 4) = r3;
    goto L_480bd4;
L_480b20:
    *G<u8>(r1) = r11;
    *G<u8>(*G<u32>(r0 + 4)) = r10;
    t75 = *G<u32>(r0 + 4);
    t76 = *G<u32>(t75 + 0xc);
    *G<u32>(t75 + 0xc) = *G<u32>(t76 + 8);
    t78 = *G<u32>(t76 + 8);
    if (t78 != 0) { *G<u32>(t78 + 4) = t75; }
    *G<u32>(t76 + 4) = *G<u32>(t75 + 4);
    t80 = *G<u32>(r5 + 0x10);
    t81 = *G<u32>(t80 + 4);
    if (t81 == t75) { *G<u32>(t80 + 4) = t76; }
    r1 = t75;
    r2 = t76;
    r3 = t80;
    r12 = t81;
    if (t81 != t75) {
        t82 = *G<u32>(r1 + 4);
        t83 = *G<u32>(t82 + 8);
        if (t83 == r1) { *G<u32>(t82 + 8) = r2; }
        if (t83 != r1) { *G<u32>(t82 + 0xc) = r2; }
        r3 = t82;
        r12 = t83;
    }
    *G<u32>(r2 + 8) = r1;
    *G<u32>(r1 + 4) = r2;
    t84 = *G<u32>(r0 + 4);
    t85 = *G<u32>(t84 + 0xc);
    r2 = t84;
    r1 = t85;
    if (t85 != 0) goto L_480a80;
L_480b90:
    *G<u8>(r0) = r10;
    r0 = r2;
    goto L_480bb8;
L_480b9c:
    t86 = *G<u32>(r1 + 0xc);
    if (t86 != 0) { t87 = *G<u8>(t86); }
    r3 = ((t86 != 0) ? t87 : t86);
    if ((t86 != 0) && (((t86 != 0) ? t87 : t86) != 1)) goto L_480a94;
    *G<u8>(r1) = r10;
    r0 = *G<u32>(r0 + 4);
L_480bb8:
    t90 = *G<u32>(*G<u32>(r5 + 0x10) + 4);
    r1 = t90;
    if (t90 != r0) {
        t91 = *G<u8>(r0);
        r1 = t91;
        if (t91 == 1) goto L_480a58;
    }
L_480bd4:
    *G<u8>(r0) = r11;
L_480bd8:
    *G<u32>(r7 + 0xc) = *G<u32>(r5 + 4);
    *G<u32>(r5 + 4) = r7;
    *G<u32>(r5 + 0x14) = *G<u32>(r5 + 0x14) - 1;
    *G<u32>(r8) = r4;
    t94 = *G<u32>(r6);
    t95 = *G<u32>(r9);
    if (t94 != t95) return sub_480764(0, 0, 0, r3);
    r0 = t95;
    r1 = t94;
    return r0;
L_480c14:
    if (r2 != 0) { *G<u8>(r2) = r11; }
    *G<u8>(r1) = r10;
    t96 = *G<u32>(r1 + 8);
    *G<u32>(r1 + 8) = *G<u32>(t96 + 0xc);
    t98 = *G<u32>(t96 + 0xc);
    if (t98 != 0) { *G<u32>(t98 + 4) = r1; }
    *G<u32>(t96 + 4) = *G<u32>(r1 + 4);
    t100 = *G<u32>(r5 + 0x10);
    t101 = *G<u32>(t100 + 4);
    if (t101 == r1) { *G<u32>(t100 + 4) = t96; }
    r2 = t96;
    r3 = t100;
    r12 = t101;
    if (t101 != r1) {
        t102 = *G<u32>(r1 + 4);
        t103 = *G<u32>(t102 + 0xc);
        if (t103 == r1) { *G<u32>(t102 + 0xc) = r2; }
        if (t103 != r1) { *G<u32>(t102 + 8) = r2; }
        r3 = t102;
        r12 = t103;
    }
    *G<u32>(r2 + 0xc) = r1;
    *G<u32>(r1 + 4) = r2;
    t105 = *G<u32>(*G<u32>(r0 + 4) + 0xc);
    r1 = t105;
    if (t105 != 0) goto L_480aa8;
    goto L_480bd4;
L_480c84:
    if (r1 == 0) goto L_480b90;
    t106 = *G<u8>(r1);
    if (t106 == 0) return sub_480D38(r0, r1);
    r2 = t106;
    t107 = *G<u32>(r1 + 0xc);
    if (t107 != 0) { t108 = *G<u8>(t107); }
    if ((t107 == 0) || (((t107 != 0) ? t108 : r3) == 1)) return sub_480DAC(r0, r1, t107);
    r2 = t107;
    r3 = ((t107 != 0) ? t108 : r3);
    t109 = *G<u32>(r1 + 8);
    if (t109 != 0) { t110 = *G<u8>(t109); }
    if ((t109 == 0) || (((t109 != 0) ? t110 : t109) == 1)) return sub_480DC4(r0, r1, r2);
    r3 = ((t109 != 0) ? t110 : t109);
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r11;
    t114 = *G<u32>(r1 + 8);
    if (t114 != 0) { *G<u8>(t114) = r11; }
    t115 = *G<u32>(r0 + 4);
    t116 = *G<u32>(t115 + 8);
    *G<u32>(t115 + 8) = *G<u32>(t116 + 0xc);
    t118 = *G<u32>(t116 + 0xc);
    if (t118 != 0) { *G<u32>(t118 + 4) = t115; }
    *G<u32>(t116 + 4) = *G<u32>(t115 + 4);
    t120 = *G<u32>(r5 + 0x10);
    t121 = *G<u32>(t120 + 4);
    if (t121 == t115) { *G<u32>(t120 + 4) = t116; }
    r2 = t116;
    r1 = t115;
    r3 = t120;
    r12 = t121;
    if (t121 != t115) {
        t122 = *G<u32>(r1 + 4);
        t123 = *G<u32>(t122 + 0xc);
        if (t123 == r1) { *G<u32>(t122 + 0xc) = r2; }
        if (t123 != r1) { *G<u32>(t122 + 8) = r2; }
        r3 = t122;
        r12 = t123;
    }
    *G<u32>(r2 + 0xc) = r1;
    *G<u32>(r1 + 4) = r2;
    goto L_480bd4;
}

// 0x480b90: machine-generated draft
// not decompiled yet: sub_480764, sub_480A58
GFUNC(0x480b90, u32, sub_480B90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{};
    u32 t2{}, t3{}, t6{}, t7{};
    *G<u8>(r0) = r10;
    r0 = r2;
    goto L_480bb8;
L_480bb8:
    t2 = *G<u32>(*G<u32>(r5 + 0x10) + 4);
    r1 = t2;
    if (t2 != r0) {
        t3 = *G<u8>(r0);
        if (t3 == 1) return sub_480A58(r0, 0, 0, r3);
        r1 = t3;
    }
    *G<u8>(r0) = r11;
    *G<u32>(r7 + 0xc) = *G<u32>(r5 + 4);
    *G<u32>(r5 + 4) = r7;
    *G<u32>(r5 + 0x14) = *G<u32>(r5 + 0x14) - 1;
    *G<u32>(r8) = r4;
    t6 = *G<u32>(r6);
    t7 = *G<u32>(r9);
    if (t6 != t7) return sub_480764(0, 0, 0, r3);
    r0 = t7;
    r1 = t6;
    return r0;
}

// 0x480bb0: machine-generated draft
// not decompiled yet: sub_480764, sub_480A58
GFUNC(0x480bb0, u32, sub_480BB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{};
    u32 t1{}, t3{}, t4{}, t7{}, t8{};
    *G<u8>(r1) = r10;
    t1 = *G<u32>(r0 + 4);
    t3 = *G<u32>(*G<u32>(r5 + 0x10) + 4);
    r0 = t1;
    r1 = t3;
    if (t3 != t1) {
        t4 = *G<u8>(r0);
        if (t4 == 1) return sub_480A58(r0, 0, 0, r3);
        r1 = t4;
    }
    *G<u8>(r0) = r11;
    *G<u32>(r7 + 0xc) = *G<u32>(r5 + 4);
    *G<u32>(r5 + 4) = r7;
    *G<u32>(r5 + 0x14) = *G<u32>(r5 + 0x14) - 1;
    *G<u32>(r8) = r4;
    t7 = *G<u32>(r6);
    t8 = *G<u32>(r9);
    if (t7 != t8) return sub_480764(0, 0, 0, r3);
    r0 = t8;
    r1 = t7;
    return r0;
}

// 0x480bd4: machine-generated draft
// not decompiled yet: sub_480764
GFUNC(0x480bd4, u32, sub_480BD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r11{};
    u32 t3{}, t4{};
    *G<u8>(r0) = r11;
    *G<u32>(r7 + 0xc) = *G<u32>(r5 + 4);
    *G<u32>(r5 + 4) = r7;
    *G<u32>(r5 + 0x14) = *G<u32>(r5 + 0x14) - 1;
    *G<u32>(r8) = r4;
    t3 = *G<u32>(r6);
    t4 = *G<u32>(r9);
    if (t3 != t4) return sub_480764(0, 0, 0, r3);
    r0 = t4;
    r1 = t3;
    return r0;
}

// 0x480c98: machine-generated draft
// not decompiled yet: sub_480BD4, sub_480DAC, sub_480DC4
GFUNC(0x480c98, u32, sub_480C98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{}, r11{}, r12{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t8{}, t9{};
    t1 = *G<u32>(r1 + 0xc);
    if (t1 != 0) { t2 = *G<u8>(t1); }
    if ((t1 == 0) || (((t1 != 0) ? t2 : r3) == 1)) return sub_480DAC(r0, r1, t1);
    r2 = t1;
    r3 = ((t1 != 0) ? t2 : r3);
    t3 = *G<u32>(r1 + 8);
    if (t3 != 0) { t4 = *G<u8>(t3); }
    if ((t3 == 0) || (((t3 != 0) ? t4 : t3) == 1)) return sub_480DC4(r0, r1, r2);
    r3 = ((t3 != 0) ? t4 : t3);
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r11;
    t8 = *G<u32>(r1 + 8);
    if (t8 != 0) { *G<u8>(t8) = r11; }
    t9 = *G<u32>(r0 + 4);
    t10 = *G<u32>(t9 + 8);
    *G<u32>(t9 + 8) = *G<u32>(t10 + 0xc);
    t12 = *G<u32>(t10 + 0xc);
    if (t12 != 0) { *G<u32>(t12 + 4) = t9; }
    *G<u32>(t10 + 4) = *G<u32>(t9 + 4);
    t14 = *G<u32>(r5 + 0x10);
    t15 = *G<u32>(t14 + 4);
    if (t15 == t9) { *G<u32>(t14 + 4) = t10; }
    r2 = t10;
    r1 = t9;
    r3 = t14;
    r12 = t15;
    if (t15 != t9) {
        t16 = *G<u32>(r1 + 4);
        t17 = *G<u32>(t16 + 0xc);
        if (t17 == r1) { *G<u32>(t16 + 0xc) = r2; }
        if (t17 != r1) { *G<u32>(t16 + 8) = r2; }
        r3 = t16;
        r12 = t17;
    }
    *G<u32>(r2 + 0xc) = r1;
    *G<u32>(r1 + 4) = r2;
    return sub_480BD4(r0, 0, 0, r3);
}

// 0x480cac: machine-generated draft
// not decompiled yet: sub_480BD4, sub_480DC4
GFUNC(0x480cac, u32, sub_480CAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{}, r11{}, r12{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t2{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r1 + 8);
    if (t1 != 0) { t2 = *G<u8>(t1); }
    if ((t1 == 0) || (((t1 != 0) ? t2 : t1) == 1)) return sub_480DC4(r0, r1, r2);
    r3 = ((t1 != 0) ? t2 : t1);
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r11;
    t6 = *G<u32>(r1 + 8);
    if (t6 != 0) { *G<u8>(t6) = r11; }
    t7 = *G<u32>(r0 + 4);
    t8 = *G<u32>(t7 + 8);
    *G<u32>(t7 + 8) = *G<u32>(t8 + 0xc);
    t10 = *G<u32>(t8 + 0xc);
    if (t10 != 0) { *G<u32>(t10 + 4) = t7; }
    *G<u32>(t8 + 4) = *G<u32>(t7 + 4);
    t12 = *G<u32>(r5 + 0x10);
    t13 = *G<u32>(t12 + 4);
    if (t13 == t7) { *G<u32>(t12 + 4) = t8; }
    r2 = t8;
    r1 = t7;
    r3 = t12;
    r12 = t13;
    if (t13 != t7) {
        t14 = *G<u32>(r1 + 4);
        t15 = *G<u32>(t14 + 0xc);
        if (t15 == r1) { *G<u32>(t14 + 0xc) = r2; }
        if (t15 != r1) { *G<u32>(t14 + 8) = r2; }
        r3 = t14;
        r12 = t15;
    }
    *G<u32>(r2 + 0xc) = r1;
    *G<u32>(r1 + 4) = r2;
    return sub_480BD4(r0, 0, 0, r3);
}

// 0x480cc0: machine-generated draft
// not decompiled yet: sub_480BD4
GFUNC(0x480cc0, u32, sub_480CC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{}, r11{}, r12{};
    u32 t10{}, t11{}, t12{}, t13{}, t4{}, t5{}, t6{}, t8{};
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r11;
    t4 = *G<u32>(r1 + 8);
    if (t4 != 0) { *G<u8>(t4) = r11; }
    t5 = *G<u32>(r0 + 4);
    t6 = *G<u32>(t5 + 8);
    *G<u32>(t5 + 8) = *G<u32>(t6 + 0xc);
    t8 = *G<u32>(t6 + 0xc);
    if (t8 != 0) { *G<u32>(t8 + 4) = t5; }
    *G<u32>(t6 + 4) = *G<u32>(t5 + 4);
    t10 = *G<u32>(r5 + 0x10);
    t11 = *G<u32>(t10 + 4);
    if (t11 == t5) { *G<u32>(t10 + 4) = t6; }
    r2 = t6;
    r1 = t5;
    r3 = t10;
    r12 = t11;
    if (t11 != t5) {
        t12 = *G<u32>(r1 + 4);
        t13 = *G<u32>(t12 + 0xc);
        if (t13 == r1) { *G<u32>(t12 + 0xc) = r2; }
        if (t13 != r1) { *G<u32>(t12 + 8) = r2; }
        r3 = t12;
        r12 = t13;
    }
    *G<u32>(r2 + 0xc) = r1;
    *G<u32>(r1 + 4) = r2;
    return sub_480BD4(r0, 0, 0, r3);
}

// 0x480d38: machine-generated draft
// not decompiled yet: sub_480B90, sub_480C98
GFUNC(0x480d38, u32, sub_480D38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{}, r10{}, r11{}, r12{};
    u32 t10{}, t11{}, t12{}, t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
    *G<u8>(r1) = r11;
    *G<u8>(*G<u32>(r0 + 4)) = r10;
    t2 = *G<u32>(r0 + 4);
    t3 = *G<u32>(t2 + 8);
    *G<u32>(t2 + 8) = *G<u32>(t3 + 0xc);
    t5 = *G<u32>(t3 + 0xc);
    if (t5 != 0) { *G<u32>(t5 + 4) = t2; }
    *G<u32>(t3 + 4) = *G<u32>(t2 + 4);
    t7 = *G<u32>(r5 + 0x10);
    t8 = *G<u32>(t7 + 4);
    if (t8 == t2) { *G<u32>(t7 + 4) = t3; }
    r1 = t2;
    r2 = t3;
    r3 = t7;
    r12 = t8;
    if (t8 != t2) {
        t9 = *G<u32>(r1 + 4);
        t10 = *G<u32>(t9 + 0xc);
        if (t10 == r1) { *G<u32>(t9 + 0xc) = r2; }
        if (t10 != r1) { *G<u32>(t9 + 8) = r2; }
        r3 = t9;
        r12 = t10;
    }
    *G<u32>(r2 + 0xc) = r1;
    *G<u32>(r1 + 4) = r2;
    t11 = *G<u32>(r0 + 4);
    t12 = *G<u32>(t11 + 8);
    if (t12 == 0) return sub_480B90(r0, 0, t11, r3);
    r2 = t11;
    r1 = t12;
    return sub_480C98(r0, r1, 0, r3);
}

// 0x480dac: machine-generated draft
// not decompiled yet: sub_480BB0, sub_480CAC
GFUNC(0x480dac, u32, sub_480DAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r1 + 8);
    if (t1 != 0) { t2 = *G<u8>(t1); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 1)) return sub_480CAC(r0, r1, r2);
    r3 = ((t1 != 0) ? t2 : t1);
    return sub_480BB0(r0, r1, 0, r3);
}

// 0x480dc4: machine-generated draft
// not decompiled yet: sub_480BD4, sub_480CC0
GFUNC(0x480dc4, u32, sub_480DC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{}, r10{}, r11{}, r12{};
    u32 t1{}, t10{}, t3{}, t5{}, t6{}, t7{}, t8{};
    if (r2 != 0) { *G<u8>(r2) = r11; }
    *G<u8>(r1) = r10;
    t1 = *G<u32>(r1 + 0xc);
    *G<u32>(r1 + 0xc) = *G<u32>(t1 + 8);
    t3 = *G<u32>(t1 + 8);
    if (t3 != 0) { *G<u32>(t3 + 4) = r1; }
    *G<u32>(t1 + 4) = *G<u32>(r1 + 4);
    t5 = *G<u32>(r5 + 0x10);
    t6 = *G<u32>(t5 + 4);
    if (t6 == r1) { *G<u32>(t5 + 4) = t1; }
    r2 = t1;
    r3 = t5;
    r12 = t6;
    if (t6 != r1) {
        t7 = *G<u32>(r1 + 4);
        t8 = *G<u32>(t7 + 8);
        if (t8 == r1) { *G<u32>(t7 + 8) = r2; }
        if (t8 != r1) { *G<u32>(t7 + 0xc) = r2; }
        r3 = t7;
        r12 = t8;
    }
    *G<u32>(r2 + 8) = r1;
    *G<u32>(r1 + 4) = r2;
    t10 = *G<u32>(*G<u32>(r0 + 4) + 8);
    if (t10 != 0) return sub_480CC0(r0, t10);
    r1 = t10;
    return sub_480BD4(r0, 0, 0, r3);
}

// 0x480e34: machine-generated draft
// not decompiled yet: sub_480E34
GFUNC(0x480e34, u32, sub_480E34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t4{};
    if (r1 == 0) return r0;
    r6 = r0;
    r4 = r1;
L_480e48:
    t2 = (u32)sub_480E34(r6, *G<u32>(r4 + 0xc));
    t3 = *G<u32>(r6 + 4);
    t4 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 0xc) = t3;
    *G<u32>(r6 + 4) = r4;
    r0 = r4 + 0x10;
    r1 = 0;
    r14 = 0;
    r5 = r4;
    r4 = t4;
    if (t4 != 0) goto L_480e48;
    return r0;
}

// 0x480e7c: machine-generated draft
// not decompiled yet: sub_481610
GFUNC(0x480e7c, u32, sub_480E7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t100{}, t101{}, t102{}, t104{}, t105{}, t107{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t119{}, t12{}, t120{}, t123{}, t124{}, t125{}, t127{}, t129{}, t130{}, t131{}, t132{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t143{}, t144{}, t145{}, t147{}, t149{}, t15{}, t150{}, t151{}, t152{}, t154{}, t155{}, t157{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t169{}, t17{}, t171{}, t172{}, t173{}, t174{}, t176{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t42{}, t43{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t93{}, t94{}, t95{}, t97{}, t99{};
    bool cnd_480f70{}, cnd_480f84{}, cnd_480fec{}, cnd_481020{}, cnd_48125c{}, cnd_481474{};
    *G<u32>(r0) = *G<u32>(r1 + 0x10);
    t2 = *G<u32>(r1 + 0x10);
    t3 = *G<u32>(r2);
    t4 = *G<u32>(t2 + 8);
    if (t3 == t4) { t5 = *G<u32>(r3); }
    r5 = r1;
    r8 = r0;
    r6 = r2;
    r9 = r3;
    r10 = 0;
    r0 = t2;
    r2 = t3;
    r1 = ((t3 == t4) ? t5 : t4);
    if ((t3 != t4) || (((t3 == t4) ? t5 : t4) != t2)) goto L_480f2c;
    t6 = *G<u32>(r5 + 0x14);
    r1 = t6;
    if (t6 == 0) goto L_480f2c;
    t7 = *G<u32>(r0 + 4);
    r4 = t7;
    if (t7 != 0) {
    L_480ed0:
        t9 = (u32)sub_481610(r5, *G<u32>(r4 + 0xc));
        t10 = *G<u32>(r5 + 4);
        t11 = *G<u32>(r4 + 8);
        *G<u32>(r4 + 0xc) = t10;
        *G<u32>(r5 + 4) = r4;
        r1 = 0;
        r0 = r4 + 0x10;
        r14 = 0;
        r6 = r4;
        r7 = r5;
        r4 = t11;
        if (t11 != 0) goto L_480ed0;
    }
    t12 = *G<u32>(r5 + 0x10);
    *G<u32>(t12 + 8) = t12;
    *G<u32>(*G<u32>(r5 + 0x10) + 4) = r10;
    t14 = *G<u32>(r5 + 0x10);
    *G<u32>(t14 + 0xc) = t14;
    *G<u32>(r5 + 0x14) = r10;
    t15 = *G<u32>(r5 + 0x10);
    *G<u32>(r8) = t15;
    r0 = t15;
L_480f28:
    return r0;
L_480f2c:
    t16 = *G<u32>(r6);
    t17 = *G<u32>(r9);
    r0 = t16;
    r1 = t17;
    r11 = ((t16 != t17) ? 1 : r11);
    if (t16 == t17) goto L_480f28;
L_480f40:
    t18 = *G<u32>(r6);
    t19 = *G<u32>(t18 + 0xc);
    if (t19 != 0) { *G<u32>(r6) = t19; }
    r4 = t18;
    r0 = ((t19 != 0) ? t19 : t18);
    r1 = t19;
    if (t19 != 0) {
    L_480f5c:
        t20 = *G<u32>(r0 + 8);
        if (t20 != 0) { *G<u32>(r6) = t20; }
        r0 = t20;
        if (t20 != 0) goto L_480f5c;
    } else {
        t21 = *G<u32>(r4 + 4);
        t22 = *G<u32>(t21 + 0xc);
        cnd_480f70 = r0 != t22;
        r2 = r0;
        r1 = t22;
        r0 = t21;
        if (!(cnd_480f70)) {
        L_480f84:
            *G<u32>(r6) = r0;
            t23 = *G<u32>(r0 + 4);
            t24 = *G<u32>(t23 + 0xc);
            cnd_480f84 = r0 == t24;
            r1 = r0;
            r2 = t24;
            r0 = t23;
            if (cnd_480f84) goto L_480f84;
        }
        t26 = *G<u32>(*G<u32>(r6) + 0xc);
        if (t26 != r0) { *G<u32>(r6) = r0; }
        r1 = t26;
    }
    t27 = *G<u32>(r5 + 0x10);
    r0 = t27;
    r2 = r4;
    if (r4 == t27) goto L_4813d8;
    t28 = *G<u32>(r2 + 0xc);
    r0 = t28;
    if (t28 != 0) {
    L_480fc8:
        t29 = *G<u32>(r0 + 8);
        r4 = r0;
        r0 = t29;
        if (t29 != 0) goto L_480fc8;
    } else {
        t30 = *G<u32>(r4 + 4);
        t31 = *G<u32>(t30 + 0xc);
        r0 = t30;
        r3 = t31;
        if (r4 == t31) {
        L_480fec:
            t32 = *G<u32>(r0 + 4);
            t33 = *G<u32>(t32 + 0xc);
            cnd_480fec = r0 == t33;
            r4 = r0;
            r1 = t33;
            r0 = t32;
            if (cnd_480fec) goto L_480fec;
        }
        t34 = *G<u32>(r4 + 0xc);
        r1 = t34;
        r4 = ((t34 != r0) ? r0 : r4);
    }
    t35 = *G<u32>(r2 + 8);
    t36 = *G<u32>(r2 + 0xc);
    r1 = t35;
    r0 = t36;
    r7 = r2;
    if (t35 == 0) goto L_481098;
    cnd_481020 = r0 == 0;
    r0 = ((r0 == 0) ? r1 : r0);
    if (!(cnd_481020)) {
        t37 = *G<u32>(r0 + 8);
        r7 = r0;
        r0 = t37;
        if (t37 != 0) {
        L_48103c:
            t38 = *G<u32>(r7 + 8);
            t39 = *G<u32>(t38 + 8);
            r7 = t38;
            r0 = t39;
            if (t39 != 0) goto L_48103c;
        }
        r0 = *G<u32>(r7 + 0xc);
    }
L_481050:
    if (r7 == r2) goto L_48115c;
    *G<u32>(r1 + 4) = r7;
    *G<u32>(r7 + 8) = *G<u32>(r2 + 8);
    t42 = *G<u32>(r2 + 0xc);
    r1 = t42;
    if (t42 == r7) goto L_481104;
    if (r0 != 0) { t43 = *G<u32>(r7 + 4); }
    if (r0 != 0) { *G<u32>(r0 + 4) = ((r0 != 0) ? t43 : r1); }
    *G<u32>(*G<u32>(r7 + 4) + 8) = r0;
    *G<u32>(r7 + 0xc) = *G<u32>(r2 + 0xc);
    t46 = *G<u32>(r2 + 0xc);
    *G<u32>(t46 + 4) = r7;
    r1 = t46;
    goto L_48110c;
L_481098:
    if (r0 != 0) goto L_481050;
    t47 = *G<u32>(r7 + 4);
    t48 = *G<u32>(r5 + 0x10);
    r0 = t47;
    r1 = t48;
    if (t48 == t47) {
        *G<u32>(r1 + 0xc) = r0;
        *G<u32>(*G<u32>(r5 + 0x10) + 8) = r0;
        t50 = *G<u32>(r5 + 0x10);
        *G<u32>(t50 + 4) = r10;
        r1 = t50;
        goto L_48121c;
    }
    t51 = *G<u32>(r0 + 8);
    r2 = t51;
    if (t51 == r7) {
        *G<u32>(r0 + 8) = r10;
        t52 = *G<u32>(r5 + 0x10);
        t53 = *G<u32>(t52 + 8);
        if (t53 == r7) { *G<u32>(t52 + 8) = r0; }
        r1 = t52;
        r3 = t53;
        goto L_48121c;
    }
    *G<u32>(r0 + 0xc) = r10;
    t54 = *G<u32>(r5 + 0x10);
    t55 = *G<u32>(t54 + 0xc);
    if (t55 == r7) { *G<u32>(t54 + 0xc) = r0; }
    r1 = t54;
    r3 = t55;
    goto L_48121c;
L_481104:
    if (r0 != 0) { *G<u32>(r0 + 4) = r7; }
L_48110c:
    t56 = *G<u32>(r5 + 0x10);
    t57 = *G<u32>(t56 + 4);
    if (t57 == r2) { *G<u32>(t56 + 4) = r7; }
    r1 = t56;
    r3 = t57;
    if (t57 != r2) {
        t58 = *G<u32>(r2 + 4);
        t59 = *G<u32>(t58 + 8);
        if (t59 == r2) { *G<u32>(t58 + 8) = r7; }
        if (t59 != r2) { *G<u32>(t58 + 0xc) = r7; }
        r1 = t58;
        r3 = t59;
    }
    *G<u32>(r7 + 4) = *G<u32>(r2 + 4);
    t61 = *G<u8>(r2);
    t62 = *G<u8>(r7);
    *G<u8>(r7) = t61;
    *G<u8>(r2) = t62;
    r1 = t62;
    r0 = ((r0 == 0) ? r7 : r0);
    r3 = t61;
    r7 = r2;
    goto L_48121c;
L_48115c:
    *G<u32>(r0 + 4) = *G<u32>(r7 + 4);
    t64 = *G<u32>(r5 + 0x10);
    t65 = *G<u32>(t64 + 4);
    if (t65 == r2) { *G<u32>(t64 + 4) = r0; }
    r1 = t64;
    r3 = t65;
    if (t65 != r2) {
        t66 = *G<u32>(r2 + 4);
        t67 = *G<u32>(t66 + 8);
        if (t67 == r2) { *G<u32>(t66 + 8) = r0; }
        if (t67 != r2) { *G<u32>(t66 + 0xc) = r0; }
        r1 = t66;
        r3 = t67;
    }
    t68 = *G<u32>(r5 + 0x10);
    t69 = *G<u32>(t68 + 8);
    r3 = t68;
    r1 = t69;
    if (t69 == r2) {
        t70 = *G<u32>(r2 + 0xc);
        if (t70 == 0) { t71 = *G<u32>(r2 + 4); }
        if (t70 == 0) { *G<u32>(r3 + 8) = ((t70 == 0) ? t71 : t70); }
        r1 = ((t70 == 0) ? t71 : t70);
        if (t70 != 0) {
            t72 = *G<u32>(r0 + 8);
            r12 = t72;
            r1 = r0;
            if (t72 != 0) {
            L_4811c0:
                t73 = *G<u32>(r12 + 8);
                r1 = r12;
                r12 = t73;
                if (t73 != 0) goto L_4811c0;
            }
            *G<u32>(r3 + 8) = r1;
        }
    }
    t74 = *G<u32>(r5 + 0x10);
    t75 = *G<u32>(t74 + 0xc);
    r3 = t74;
    r1 = t75;
    if (t75 == r2) {
        t76 = *G<u32>(r2 + 8);
        if (t76 == 0) { t77 = *G<u32>(r2 + 4); }
        if (t76 == 0) { *G<u32>(r3 + 0xc) = ((t76 == 0) ? t77 : t76); }
        r1 = ((t76 == 0) ? t77 : t76);
        if (t76 != 0) {
            t78 = *G<u32>(r0 + 0xc);
            r2 = t78;
            r1 = r0;
            if (t78 != 0) {
            L_481208:
                t79 = *G<u32>(r2 + 0xc);
                r1 = r2;
                r2 = t79;
                if (t79 != 0) goto L_481208;
            }
            *G<u32>(r3 + 0xc) = r1;
        }
    }
L_48121c:
    t80 = *G<u32>(r5 + 0x10);
    if (t80 != r0) { t81 = *G<u8>(r7); }
    r1 = ((t80 != r0) ? t81 : t80);
    if ((t80 == r0) || (((t80 != r0) ? t81 : t80) == 0)) goto L_4813b4;
    goto L_481394;
L_481234:
    t82 = *G<u32>(r0 + 4);
    t83 = *G<u32>(t82 + 8);
    r2 = t82;
    r1 = t83;
    if (t83 != r0) goto L_481460;
    t84 = *G<u32>(r2 + 0xc);
    r1 = t84;
    if (t84 == 0) goto L_48136c;
    t85 = *G<u8>(r1);
    r2 = t85;
    if (t85 == 0) goto L_4812fc;
L_48125c:
    t86 = *G<u32>(r1 + 8);
    if (t86 != 0) { t87 = *G<u8>(t86); }
    cnd_48125c = (t86 == 0) || (((t86 != 0) ? t87 : r3) == 1);
    r2 = t86;
    r3 = ((t86 != 0) ? t87 : r3);
    if (cnd_48125c) goto L_481378;
L_481270:
    t88 = *G<u32>(r1 + 0xc);
    if (t88 != 0) { t89 = *G<u8>(t88); }
    r3 = ((t88 != 0) ? t89 : t88);
    if ((t88 == 0) || (((t88 != 0) ? t89 : t88) == 1)) goto L_4813f0;
L_481284:
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r11;
    t93 = *G<u32>(r1 + 0xc);
    if (t93 != 0) { *G<u8>(t93) = r11; }
    t94 = *G<u32>(r0 + 4);
    t95 = *G<u32>(t94 + 0xc);
    *G<u32>(t94 + 0xc) = *G<u32>(t95 + 8);
    t97 = *G<u32>(t95 + 8);
    if (t97 != 0) { *G<u32>(t97 + 4) = t94; }
    *G<u32>(t95 + 4) = *G<u32>(t94 + 4);
    t99 = *G<u32>(r5 + 0x10);
    t100 = *G<u32>(t99 + 4);
    if (t100 == t94) { *G<u32>(t99 + 4) = t95; }
    r2 = t99;
    r1 = t94;
    r3 = t95;
    r12 = t100;
    if (t100 != t94) {
        t101 = *G<u32>(r1 + 4);
        t102 = *G<u32>(t101 + 8);
        if (t102 == r1) { *G<u32>(t101 + 8) = r3; }
        if (t102 != r1) { *G<u32>(t101 + 0xc) = r3; }
        r2 = t101;
        r12 = t102;
    }
    *G<u32>(r3 + 8) = r1;
    *G<u32>(r1 + 4) = r3;
    goto L_4813b0;
L_4812fc:
    *G<u8>(r1) = r11;
    *G<u8>(*G<u32>(r0 + 4)) = r10;
    t104 = *G<u32>(r0 + 4);
    t105 = *G<u32>(t104 + 0xc);
    *G<u32>(t104 + 0xc) = *G<u32>(t105 + 8);
    t107 = *G<u32>(t105 + 8);
    if (t107 != 0) { *G<u32>(t107 + 4) = t104; }
    *G<u32>(t105 + 4) = *G<u32>(t104 + 4);
    t109 = *G<u32>(r5 + 0x10);
    t110 = *G<u32>(t109 + 4);
    if (t110 == t104) { *G<u32>(t109 + 4) = t105; }
    r1 = t104;
    r2 = t105;
    r3 = t109;
    r12 = t110;
    if (t110 != t104) {
        t111 = *G<u32>(r1 + 4);
        t112 = *G<u32>(t111 + 8);
        if (t112 == r1) { *G<u32>(t111 + 8) = r2; }
        if (t112 != r1) { *G<u32>(t111 + 0xc) = r2; }
        r3 = t111;
        r12 = t112;
    }
    *G<u32>(r2 + 8) = r1;
    *G<u32>(r1 + 4) = r2;
    t113 = *G<u32>(r0 + 4);
    t114 = *G<u32>(t113 + 0xc);
    r2 = t113;
    r1 = t114;
    if (t114 != 0) goto L_48125c;
L_48136c:
    *G<u8>(r0) = r10;
    r0 = r2;
    goto L_481394;
L_481378:
    t115 = *G<u32>(r1 + 0xc);
    if (t115 != 0) { t116 = *G<u8>(t115); }
    r3 = ((t115 != 0) ? t116 : t115);
    if ((t115 != 0) && (((t115 != 0) ? t116 : t115) != 1)) goto L_481270;
L_48138c:
    *G<u8>(r1) = r10;
    r0 = *G<u32>(r0 + 4);
L_481394:
    t119 = *G<u32>(*G<u32>(r5 + 0x10) + 4);
    r1 = t119;
    if (t119 != r0) {
        t120 = *G<u8>(r0);
        r1 = t120;
        if (t120 == 1) goto L_481234;
    }
L_4813b0:
    *G<u8>(r0) = r11;
L_4813b4:
    *G<u32>(r7 + 0xc) = *G<u32>(r5 + 4);
    *G<u32>(r5 + 4) = r7;
    *G<u32>(r5 + 0x14) = *G<u32>(r5 + 0x14) - 1;
    r0 = r4;
L_4813d8:
    *G<u32>(r8) = r0;
    t123 = *G<u32>(r6);
    t124 = *G<u32>(r9);
    r1 = t123;
    r0 = t124;
    if (t123 != t124) goto L_480f40;
    return r0;
L_4813f0:
    if (r2 != 0) { *G<u8>(r2) = r11; }
    *G<u8>(r1) = r10;
    t125 = *G<u32>(r1 + 8);
    *G<u32>(r1 + 8) = *G<u32>(t125 + 0xc);
    t127 = *G<u32>(t125 + 0xc);
    if (t127 != 0) { *G<u32>(t127 + 4) = r1; }
    *G<u32>(t125 + 4) = *G<u32>(r1 + 4);
    t129 = *G<u32>(r5 + 0x10);
    t130 = *G<u32>(t129 + 4);
    if (t130 == r1) { *G<u32>(t129 + 4) = t125; }
    r2 = t125;
    r3 = t129;
    r12 = t130;
    if (t130 != r1) {
        t131 = *G<u32>(r1 + 4);
        t132 = *G<u32>(t131 + 0xc);
        if (t132 == r1) { *G<u32>(t131 + 0xc) = r2; }
        if (t132 != r1) { *G<u32>(t131 + 8) = r2; }
        r3 = t131;
        r12 = t132;
    }
    *G<u32>(r2 + 0xc) = r1;
    *G<u32>(r1 + 4) = r2;
    t134 = *G<u32>(*G<u32>(r0 + 4) + 0xc);
    r1 = t134;
    if (t134 != 0) goto L_481284;
    goto L_4813b0;
L_481460:
    if (r1 == 0) goto L_48136c;
    t135 = *G<u8>(r1);
    r2 = t135;
    if (t135 == 0) goto L_481514;
L_481474:
    t136 = *G<u32>(r1 + 0xc);
    if (t136 != 0) { t137 = *G<u8>(t136); }
    cnd_481474 = (t136 == 0) || (((t136 != 0) ? t137 : r3) == 1);
    r2 = t136;
    r3 = ((t136 != 0) ? t137 : r3);
    if (cnd_481474) goto L_481588;
L_481488:
    t138 = *G<u32>(r1 + 8);
    if (t138 != 0) { t139 = *G<u8>(t138); }
    r3 = ((t138 != 0) ? t139 : t138);
    if ((t138 == 0) || (((t138 != 0) ? t139 : t138) == 1)) goto L_4815a0;
L_48149c:
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r11;
    t143 = *G<u32>(r1 + 8);
    if (t143 != 0) { *G<u8>(t143) = r11; }
    t144 = *G<u32>(r0 + 4);
    t145 = *G<u32>(t144 + 8);
    *G<u32>(t144 + 8) = *G<u32>(t145 + 0xc);
    t147 = *G<u32>(t145 + 0xc);
    if (t147 != 0) { *G<u32>(t147 + 4) = t144; }
    *G<u32>(t145 + 4) = *G<u32>(t144 + 4);
    t149 = *G<u32>(r5 + 0x10);
    t150 = *G<u32>(t149 + 4);
    if (t150 == t144) { *G<u32>(t149 + 4) = t145; }
    r2 = t145;
    r1 = t144;
    r3 = t149;
    r12 = t150;
    if (t150 != t144) {
        t151 = *G<u32>(r1 + 4);
        t152 = *G<u32>(t151 + 0xc);
        if (t152 == r1) { *G<u32>(t151 + 0xc) = r2; }
        if (t152 != r1) { *G<u32>(t151 + 8) = r2; }
        r3 = t151;
        r12 = t152;
    }
    *G<u32>(r2 + 0xc) = r1;
    *G<u32>(r1 + 4) = r2;
    goto L_4813b0;
L_481514:
    *G<u8>(r1) = r11;
    *G<u8>(*G<u32>(r0 + 4)) = r10;
    t154 = *G<u32>(r0 + 4);
    t155 = *G<u32>(t154 + 8);
    *G<u32>(t154 + 8) = *G<u32>(t155 + 0xc);
    t157 = *G<u32>(t155 + 0xc);
    if (t157 != 0) { *G<u32>(t157 + 4) = t154; }
    *G<u32>(t155 + 4) = *G<u32>(t154 + 4);
    t159 = *G<u32>(r5 + 0x10);
    t160 = *G<u32>(t159 + 4);
    if (t160 == t154) { *G<u32>(t159 + 4) = t155; }
    r1 = t154;
    r2 = t155;
    r3 = t159;
    r12 = t160;
    if (t160 != t154) {
        t161 = *G<u32>(r1 + 4);
        t162 = *G<u32>(t161 + 0xc);
        if (t162 == r1) { *G<u32>(t161 + 0xc) = r2; }
        if (t162 != r1) { *G<u32>(t161 + 8) = r2; }
        r3 = t161;
        r12 = t162;
    }
    *G<u32>(r2 + 0xc) = r1;
    *G<u32>(r1 + 4) = r2;
    t163 = *G<u32>(r0 + 4);
    t164 = *G<u32>(t163 + 8);
    r2 = t163;
    r1 = t164;
    if (t164 == 0) goto L_48136c;
    goto L_481474;
L_481588:
    t165 = *G<u32>(r1 + 8);
    if (t165 != 0) { t166 = *G<u8>(t165); }
    r3 = ((t165 != 0) ? t166 : t165);
    if ((t165 != 0) && (((t165 != 0) ? t166 : t165) != 1)) goto L_481488;
    goto L_48138c;
L_4815a0:
    if (r2 != 0) { *G<u8>(r2) = r11; }
    *G<u8>(r1) = r10;
    t167 = *G<u32>(r1 + 0xc);
    *G<u32>(r1 + 0xc) = *G<u32>(t167 + 8);
    t169 = *G<u32>(t167 + 8);
    if (t169 != 0) { *G<u32>(t169 + 4) = r1; }
    *G<u32>(t167 + 4) = *G<u32>(r1 + 4);
    t171 = *G<u32>(r5 + 0x10);
    t172 = *G<u32>(t171 + 4);
    if (t172 == r1) { *G<u32>(t171 + 4) = t167; }
    r2 = t167;
    r3 = t171;
    r12 = t172;
    if (t172 != r1) {
        t173 = *G<u32>(r1 + 4);
        t174 = *G<u32>(t173 + 8);
        if (t174 == r1) { *G<u32>(t173 + 8) = r2; }
        if (t174 != r1) { *G<u32>(t173 + 0xc) = r2; }
        r3 = t173;
        r12 = t174;
    }
    *G<u32>(r2 + 8) = r1;
    *G<u32>(r1 + 4) = r2;
    t176 = *G<u32>(*G<u32>(r0 + 4) + 8);
    r1 = t176;
    if (t176 != 0) goto L_48149c;
    goto L_4813b0;
}

// 0x481610: machine-generated draft
// not decompiled yet: sub_481610
GFUNC(0x481610, u32, sub_481610, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t4{};
    if (r1 == 0) return r0;
    r6 = r0;
    r4 = r1;
L_481624:
    t2 = (u32)sub_481610(r6, *G<u32>(r4 + 0xc));
    t3 = *G<u32>(r6 + 4);
    t4 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 0xc) = t3;
    *G<u32>(r6 + 4) = r4;
    r0 = r4 + 0x10;
    r1 = 0;
    r14 = 0;
    r5 = r4;
    r4 = t4;
    if (t4 != 0) goto L_481624;
    return r0;
}

// 0x481658: machine-generated draft
GFUNC(0x481658, u32, sub_481658, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t101{}, t103{}, t104{}, t105{}, t106{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t117{}, t118{}, t119{}, t12{}, t121{}, t123{}, t124{}, t125{}, t126{}, t128{}, t129{}, t13{}, t131{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t143{}, t145{}, t146{}, t147{}, t148{}, t15{}, t150{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t69{}, t7{}, t70{}, t71{}, t73{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t95{}, t96{}, t98{}, t99{};
    bool cnd_4816a8{}, cnd_4816e4{}, cnd_481924{}, cnd_481b24{};
    t1 = *G<u32>(r2);
    t2 = *G<u32>(r1 + 0x10);
    if (t1 == t2) { *G<u32>(r0) = t2; }
    r4 = r1;
    r7 = r0;
    r5 = t1;
    r0 = t2;
    if (t1 == t2) goto L_481a9c;
    t3 = *G<u32>(r5 + 0xc);
    r0 = t3;
    if (t3 != 0) {
    L_481684:
        t4 = *G<u32>(r0 + 8);
        r5 = r0;
        r0 = t4;
        if (t4 != 0) goto L_481684;
    } else {
        t5 = *G<u32>(r5 + 4);
        t6 = *G<u32>(t5 + 0xc);
        r1 = t5;
        r3 = t6;
        if (r5 == t6) {
        L_4816a8:
            t7 = *G<u32>(r1 + 4);
            t8 = *G<u32>(t7 + 0xc);
            cnd_4816a8 = r1 == t8;
            r5 = r1;
            r0 = t8;
            r1 = t7;
            if (cnd_4816a8) goto L_4816a8;
        }
        t9 = *G<u32>(r5 + 0xc);
        r0 = t9;
        r5 = ((t9 != r1) ? r1 : r5);
    }
    t10 = *G<u32>(r2);
    t11 = *G<u32>(t10 + 8);
    t12 = *G<u32>(t10 + 0xc);
    r6 = t10;
    r3 = 0;
    r1 = t10;
    r2 = t11;
    r0 = t12;
    if (t11 == 0) goto L_48175c;
    cnd_4816e4 = r0 == 0;
    r0 = ((r0 == 0) ? r2 : r0);
    if (!(cnd_4816e4)) {
        t13 = *G<u32>(r0 + 8);
        r6 = r0;
        r0 = t13;
        if (t13 != 0) {
        L_481700:
            t14 = *G<u32>(r6 + 8);
            t15 = *G<u32>(t14 + 8);
            r6 = t14;
            r0 = t15;
            if (t15 != 0) goto L_481700;
        }
        r0 = *G<u32>(r6 + 0xc);
    }
L_481714:
    if (r6 == r1) goto L_481820;
    *G<u32>(r2 + 4) = r6;
    *G<u32>(r6 + 8) = *G<u32>(r1 + 8);
    t18 = *G<u32>(r1 + 0xc);
    r2 = t18;
    if (t18 == r6) goto L_4817c8;
    if (r0 != 0) { t19 = *G<u32>(r6 + 4); }
    if (r0 != 0) { *G<u32>(r0 + 4) = ((r0 != 0) ? t19 : r2); }
    *G<u32>(*G<u32>(r6 + 4) + 8) = r0;
    *G<u32>(r6 + 0xc) = *G<u32>(r1 + 0xc);
    t22 = *G<u32>(r1 + 0xc);
    *G<u32>(t22 + 4) = r6;
    r2 = t22;
    goto L_4817d0;
L_48175c:
    if (r0 != 0) goto L_481714;
    t23 = *G<u32>(r6 + 4);
    t24 = *G<u32>(r4 + 0x10);
    r0 = t23;
    r1 = t24;
    if (t24 == t23) {
        *G<u32>(r1 + 0xc) = r0;
        *G<u32>(*G<u32>(r4 + 0x10) + 8) = r0;
        t26 = *G<u32>(r4 + 0x10);
        *G<u32>(t26 + 4) = r3;
        r1 = t26;
        goto L_4818e0;
    }
    t27 = *G<u32>(r0 + 8);
    r2 = t27;
    if (t27 == r6) {
        *G<u32>(r0 + 8) = r3;
        t28 = *G<u32>(r4 + 0x10);
        t29 = *G<u32>(t28 + 8);
        if (t29 == r6) { *G<u32>(t28 + 8) = r0; }
        r1 = t28;
        r12 = t29;
        goto L_4818e0;
    }
    *G<u32>(r0 + 0xc) = r3;
    t30 = *G<u32>(r4 + 0x10);
    t31 = *G<u32>(t30 + 0xc);
    if (t31 == r6) { *G<u32>(t30 + 0xc) = r0; }
    r1 = t30;
    r12 = t31;
    goto L_4818e0;
L_4817c8:
    if (r0 != 0) { *G<u32>(r0 + 4) = r6; }
L_4817d0:
    t32 = *G<u32>(r4 + 0x10);
    t33 = *G<u32>(t32 + 4);
    if (t33 == r1) { *G<u32>(t32 + 4) = r6; }
    r2 = t32;
    r12 = t33;
    if (t33 != r1) {
        t34 = *G<u32>(r1 + 4);
        t35 = *G<u32>(t34 + 8);
        if (t35 == r1) { *G<u32>(t34 + 8) = r6; }
        if (t35 != r1) { *G<u32>(t34 + 0xc) = r6; }
        r2 = t34;
        r12 = t35;
    }
    *G<u32>(r6 + 4) = *G<u32>(r1 + 4);
    t37 = *G<u8>(r1);
    t38 = *G<u8>(r6);
    *G<u8>(r6) = t37;
    *G<u8>(r1) = t38;
    r2 = t38;
    r0 = ((r0 == 0) ? r6 : r0);
    r12 = t37;
    r6 = r1;
    goto L_4818e0;
L_481820:
    *G<u32>(r0 + 4) = *G<u32>(r6 + 4);
    t40 = *G<u32>(r4 + 0x10);
    t41 = *G<u32>(t40 + 4);
    if (t41 == r1) { *G<u32>(t40 + 4) = r0; }
    r2 = t40;
    r12 = t41;
    if (t41 != r1) {
        t42 = *G<u32>(r1 + 4);
        t43 = *G<u32>(t42 + 8);
        if (t43 == r1) { *G<u32>(t42 + 8) = r0; }
        if (t43 != r1) { *G<u32>(t42 + 0xc) = r0; }
        r2 = t42;
        r12 = t43;
    }
    t44 = *G<u32>(r4 + 0x10);
    t45 = *G<u32>(t44 + 8);
    r14 = t44;
    r2 = t45;
    if (t45 == r1) {
        t46 = *G<u32>(r1 + 0xc);
        if (t46 == 0) { t47 = *G<u32>(r1 + 4); }
        if (t46 == 0) { *G<u32>(r14 + 8) = ((t46 == 0) ? t47 : t46); }
        r2 = ((t46 == 0) ? t47 : t46);
        if (t46 != 0) {
            t48 = *G<u32>(r0 + 8);
            r12 = t48;
            r2 = r0;
            if (t48 != 0) {
            L_481884:
                t49 = *G<u32>(r12 + 8);
                r2 = r12;
                r12 = t49;
                if (t49 != 0) goto L_481884;
            }
            *G<u32>(r14 + 8) = r2;
        }
    }
    t50 = *G<u32>(r4 + 0x10);
    t51 = *G<u32>(t50 + 0xc);
    r12 = t50;
    r2 = t51;
    if (t51 == r1) {
        t52 = *G<u32>(r1 + 8);
        if (t52 == 0) { t53 = *G<u32>(r1 + 4); }
        if (t52 == 0) { *G<u32>(r12 + 0xc) = ((t52 == 0) ? t53 : r1); }
        r2 = t52;
        r1 = ((t52 == 0) ? t53 : r1);
        if (t52 != 0) {
            t54 = *G<u32>(r0 + 0xc);
            r2 = t54;
            r1 = r0;
            if (t54 != 0) {
            L_4818cc:
                t55 = *G<u32>(r2 + 0xc);
                r1 = r2;
                r2 = t55;
                if (t55 != 0) goto L_4818cc;
            }
            *G<u32>(r12 + 0xc) = r1;
        }
    }
L_4818e0:
    t56 = *G<u32>(r4 + 0x10);
    if (t56 != r0) { t57 = *G<u8>(r6); }
    r1 = ((t56 != r0) ? t57 : t56);
    r2 = (((t56 != r0) && (((t56 != r0) ? t57 : t56) != 0)) ? 1 : r2);
    if ((t56 == r0) || (((t56 != r0) ? t57 : t56) == 0)) goto L_481a78;
    goto L_481a58;
L_4818fc:
    t58 = *G<u32>(r0 + 4);
    t59 = *G<u32>(t58 + 8);
    r12 = t58;
    r1 = t59;
    if (t59 != r0) goto L_481b10;
    t60 = *G<u32>(r12 + 0xc);
    r1 = t60;
    if (t60 == 0) goto L_481a30;
    t61 = *G<u8>(r1);
    r12 = t61;
    if (t61 == 0) goto L_4819c0;
L_481924:
    t62 = *G<u32>(r1 + 8);
    if (t62 != 0) { t63 = *G<u8>(t62); }
    cnd_481924 = (t62 == 0) || (((t62 != 0) ? t63 : r14) == 1);
    r12 = t62;
    r14 = ((t62 != 0) ? t63 : r14);
    if (cnd_481924) goto L_481a3c;
L_481938:
    t64 = *G<u32>(r1 + 0xc);
    if (t64 != 0) { t65 = *G<u8>(t64); }
    r14 = ((t64 != 0) ? t65 : t64);
    if ((t64 == 0) || (((t64 != 0) ? t65 : t64) == 1)) goto L_481aa0;
L_48194c:
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r2;
    t69 = *G<u32>(r1 + 0xc);
    if (t69 != 0) { *G<u8>(t69) = r2; }
    t70 = *G<u32>(r0 + 4);
    t71 = *G<u32>(t70 + 0xc);
    *G<u32>(t70 + 0xc) = *G<u32>(t71 + 8);
    t73 = *G<u32>(t71 + 8);
    if (t73 != 0) { *G<u32>(t73 + 4) = t70; }
    *G<u32>(t71 + 4) = *G<u32>(t70 + 4);
    t75 = *G<u32>(r4 + 0x10);
    t76 = *G<u32>(t75 + 4);
    if (t76 == t70) { *G<u32>(t75 + 4) = t71; }
    r3 = t71;
    r1 = t70;
    r12 = t75;
    r14 = t76;
    if (t76 != t70) {
        t77 = *G<u32>(r1 + 4);
        t78 = *G<u32>(t77 + 8);
        if (t78 == r1) { *G<u32>(t77 + 8) = r3; }
        if (t78 != r1) { *G<u32>(t77 + 0xc) = r3; }
        r12 = t77;
        r14 = t78;
    }
    *G<u32>(r3 + 8) = r1;
    goto L_481bbc;
L_4819c0:
    *G<u8>(r1) = r2;
    *G<u8>(*G<u32>(r0 + 4)) = r3;
    t80 = *G<u32>(r0 + 4);
    t81 = *G<u32>(t80 + 0xc);
    *G<u32>(t80 + 0xc) = *G<u32>(t81 + 8);
    t83 = *G<u32>(t81 + 8);
    if (t83 != 0) { *G<u32>(t83 + 4) = t80; }
    *G<u32>(t81 + 4) = *G<u32>(t80 + 4);
    t85 = *G<u32>(r4 + 0x10);
    t86 = *G<u32>(t85 + 4);
    if (t86 == t80) { *G<u32>(t85 + 4) = t81; }
    r1 = t80;
    r12 = t81;
    r14 = t85;
    r8 = t86;
    if (t86 != t80) {
        t87 = *G<u32>(r1 + 4);
        t88 = *G<u32>(t87 + 8);
        if (t88 == r1) { *G<u32>(t87 + 8) = r12; }
        if (t88 != r1) { *G<u32>(t87 + 0xc) = r12; }
        r14 = t87;
        r8 = t88;
    }
    *G<u32>(r12 + 8) = r1;
    *G<u32>(r1 + 4) = r12;
    t89 = *G<u32>(r0 + 4);
    t90 = *G<u32>(t89 + 0xc);
    r12 = t89;
    r1 = t90;
    if (t90 != 0) goto L_481924;
L_481a30:
    *G<u8>(r0) = r3;
    r0 = r12;
    goto L_481a58;
L_481a3c:
    t91 = *G<u32>(r1 + 0xc);
    if (t91 != 0) { t92 = *G<u8>(t91); }
    r14 = ((t91 != 0) ? t92 : t91);
    if ((t91 != 0) && (((t91 != 0) ? t92 : t91) != 1)) goto L_481938;
L_481a50:
    *G<u8>(r1) = r3;
    r0 = *G<u32>(r0 + 4);
L_481a58:
    t95 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    r1 = t95;
    if (t95 != r0) {
        t96 = *G<u8>(r0);
        r1 = t96;
        if (t96 == 1) goto L_4818fc;
    }
L_481a74:
    *G<u8>(r0) = r2;
L_481a78:
    *G<u32>(r6 + 0xc) = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = r6;
    t98 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t98 - 1;
    *G<u32>(r7) = r5;
    r0 = t98 - 1;
L_481a9c:
    return r0;
L_481aa0:
    if (r12 != 0) { *G<u8>(r12) = r2; }
    *G<u8>(r1) = r3;
    t99 = *G<u32>(r1 + 8);
    *G<u32>(r1 + 8) = *G<u32>(t99 + 0xc);
    t101 = *G<u32>(t99 + 0xc);
    if (t101 != 0) { *G<u32>(t101 + 4) = r1; }
    *G<u32>(t99 + 4) = *G<u32>(r1 + 4);
    t103 = *G<u32>(r4 + 0x10);
    t104 = *G<u32>(t103 + 4);
    if (t104 == r1) { *G<u32>(t103 + 4) = t99; }
    r3 = t99;
    r12 = t103;
    r14 = t104;
    if (t104 != r1) {
        t105 = *G<u32>(r1 + 4);
        t106 = *G<u32>(t105 + 0xc);
        if (t106 == r1) { *G<u32>(t105 + 0xc) = r3; }
        if (t106 != r1) { *G<u32>(t105 + 8) = r3; }
        r12 = t105;
        r14 = t106;
    }
    *G<u32>(r3 + 0xc) = r1;
    *G<u32>(r1 + 4) = r3;
    t108 = *G<u32>(*G<u32>(r0 + 4) + 0xc);
    r1 = t108;
    if (t108 != 0) goto L_48194c;
    goto L_481a74;
L_481b10:
    if (r1 == 0) goto L_481a30;
    t109 = *G<u8>(r1);
    r12 = t109;
    if (t109 == 0) goto L_481bc4;
L_481b24:
    t110 = *G<u32>(r1 + 0xc);
    if (t110 != 0) { t111 = *G<u8>(t110); }
    cnd_481b24 = (t110 == 0) || (((t110 != 0) ? t111 : r14) == 1);
    r12 = t110;
    r14 = ((t110 != 0) ? t111 : r14);
    if (cnd_481b24) goto L_481c38;
L_481b38:
    t112 = *G<u32>(r1 + 8);
    if (t112 != 0) { t113 = *G<u8>(t112); }
    r14 = ((t112 != 0) ? t113 : t112);
    if ((t112 == 0) || (((t112 != 0) ? t113 : t112) == 1)) goto L_481c50;
L_481b4c:
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r2;
    t117 = *G<u32>(r1 + 8);
    if (t117 != 0) { *G<u8>(t117) = r2; }
    t118 = *G<u32>(r0 + 4);
    t119 = *G<u32>(t118 + 8);
    *G<u32>(t118 + 8) = *G<u32>(t119 + 0xc);
    t121 = *G<u32>(t119 + 0xc);
    if (t121 != 0) { *G<u32>(t121 + 4) = t118; }
    *G<u32>(t119 + 4) = *G<u32>(t118 + 4);
    t123 = *G<u32>(r4 + 0x10);
    t124 = *G<u32>(t123 + 4);
    if (t124 == t118) { *G<u32>(t123 + 4) = t119; }
    r3 = t119;
    r1 = t118;
    r12 = t123;
    r14 = t124;
    if (t124 != t118) {
        t125 = *G<u32>(r1 + 4);
        t126 = *G<u32>(t125 + 0xc);
        if (t126 == r1) { *G<u32>(t125 + 0xc) = r3; }
        if (t126 != r1) { *G<u32>(t125 + 8) = r3; }
        r12 = t125;
        r14 = t126;
    }
    *G<u32>(r3 + 0xc) = r1;
L_481bbc:
    *G<u32>(r1 + 4) = r3;
    goto L_481a74;
L_481bc4:
    *G<u8>(r1) = r2;
    *G<u8>(*G<u32>(r0 + 4)) = r3;
    t128 = *G<u32>(r0 + 4);
    t129 = *G<u32>(t128 + 8);
    *G<u32>(t128 + 8) = *G<u32>(t129 + 0xc);
    t131 = *G<u32>(t129 + 0xc);
    if (t131 != 0) { *G<u32>(t131 + 4) = t128; }
    *G<u32>(t129 + 4) = *G<u32>(t128 + 4);
    t133 = *G<u32>(r4 + 0x10);
    t134 = *G<u32>(t133 + 4);
    if (t134 == t128) { *G<u32>(t133 + 4) = t129; }
    r1 = t129;
    r12 = t128;
    r14 = t133;
    r8 = t134;
    if (t134 != t128) {
        t135 = *G<u32>(r12 + 4);
        t136 = *G<u32>(t135 + 0xc);
        if (t136 == r12) { *G<u32>(t135 + 0xc) = r1; }
        if (t136 != r12) { *G<u32>(t135 + 8) = r1; }
        r14 = t135;
        r8 = t136;
    }
    *G<u32>(r1 + 0xc) = r12;
    *G<u32>(r12 + 4) = r1;
    t137 = *G<u32>(r0 + 4);
    t138 = *G<u32>(t137 + 8);
    r12 = t137;
    r1 = t138;
    if (t138 == 0) goto L_481a30;
    goto L_481b24;
L_481c38:
    t139 = *G<u32>(r1 + 8);
    if (t139 != 0) { t140 = *G<u8>(t139); }
    r14 = ((t139 != 0) ? t140 : t139);
    if ((t139 != 0) && (((t139 != 0) ? t140 : t139) != 1)) goto L_481b38;
    goto L_481a50;
L_481c50:
    if (r12 != 0) { *G<u8>(r12) = r2; }
    *G<u8>(r1) = r3;
    t141 = *G<u32>(r1 + 0xc);
    *G<u32>(r1 + 0xc) = *G<u32>(t141 + 8);
    t143 = *G<u32>(t141 + 8);
    if (t143 != 0) { *G<u32>(t143 + 4) = r1; }
    *G<u32>(t141 + 4) = *G<u32>(r1 + 4);
    t145 = *G<u32>(r4 + 0x10);
    t146 = *G<u32>(t145 + 4);
    if (t146 == r1) { *G<u32>(t145 + 4) = t141; }
    r3 = t141;
    r12 = t145;
    r14 = t146;
    if (t146 != r1) {
        t147 = *G<u32>(r1 + 4);
        t148 = *G<u32>(t147 + 8);
        if (t148 == r1) { *G<u32>(t147 + 8) = r3; }
        if (t148 != r1) { *G<u32>(t147 + 0xc) = r3; }
        r12 = t147;
        r14 = t148;
    }
    *G<u32>(r3 + 8) = r1;
    *G<u32>(r1 + 4) = r3;
    t150 = *G<u32>(*G<u32>(r0 + 4) + 8);
    r1 = t150;
    if (t150 != 0) goto L_481b4c;
    goto L_481a74;
}

// 0x481cc0: machine-generated draft
// not decompiled yet: sub_481CC0
GFUNC(0x481cc0, u32, sub_481CC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t4{};
    if (r1 == 0) return r0;
    r6 = r0;
    r4 = r1;
L_481cd4:
    t2 = (u32)sub_481CC0(r6, *G<u32>(r4 + 0xc));
    t3 = *G<u32>(r6 + 4);
    t4 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 0xc) = t3;
    *G<u32>(r6 + 4) = r4;
    r0 = r4 + 0x10;
    r1 = 0;
    r14 = 0;
    r5 = r4;
    r4 = t4;
    if (t4 != 0) goto L_481cd4;
    return r0;
}

// 0x481d08: machine-generated draft
// not decompiled yet: sub_2A4D38, sub_2FF77C
GFUNC(0x481d08, u32, sub_481D08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t48{}, t49{}, t5{}, t51{}, t53{}, t54{}, t55{}, t56{}, t58{}, t6{}, t60{}, t61{}, t62{}, t64{}, t66{}, t67{}, t68{}, t69{}, t7{}, t74{}, t75{}, t77{}, t79{}, t8{}, t80{}, t81{}, t82{}, t84{}, t85{}, t86{}, t88{}, t9{}, t90{}, t92{};
    bool cnd_481ed0{}, cnd_481fd4{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(r1 + 4);
    t2 = *G<u32>(fr + 0x28);
    if (t1 != 0) { t3 = *G<u32>(t1 + 0xc); }
    if (t1 != 0) { *G<u32>(r1 + 4) = ((t1 != 0) ? t3 : r0); }
    r4 = r1;
    r5 = r3;
    r10 = r0;
    r11 = r2;
    r6 = t1;
    r8 = t2;
    r9 = 0;
    r0 = ((t1 != 0) ? t3 : r0);
    if (t1 == 0) {
        t4 = *G<u32>(r4 + 0xc);
        t5 = *G<u32>(r4 + 8);
        if (t5 != t4) { *G<u32>(r4 + 8) = ((t5 != t4) ? (t5 + 0x38) : t4); }
        r0 = ((t5 != t4) ? (t5 + 0x38) : t4);
        r6 = t5;
        if (t5 == t4) {
            t6 = *G<u32>(r4);
            r0 = t6;
            r6 = ((t6 == 0) ? 0x20 : r6);
            if (t6 != 0) {
                t7 = *G<u32>(r0 + 4);
                t8 = (((t7 + 0x20) <= ((t7 + (t7 >> 1)) + (t7 >> 3))) ? ((t7 + (t7 >> 1)) + (t7 >> 3)) : (t7 + 0x20));
                r0 = t7;
                r6 = t8;
                r1 = (t7 + (t7 >> 1)) + (t7 >> 3);
            }
            t9 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t10 = (u32)sub_2FF77C(((r6 << 3) - r6) << 3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(t9 + 8) = t10;
            *G<u32>(t9) = *G<u32>(r4);
            *G<u32>(t9 + 4) = r6;
            *G<u32>(r4) = t9;
            t12 = *G<u32>(t9 + 8);
            *G<u32>(r4 + 0xc) = t12 + (((r6 << 3) - r6) << 3);
            *G<u32>(r4 + 8) = t12 + 0x38;
            r0 = t12 + 0x38;
            r1 = (r6 << 3) - r6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = t9;
            r6 = t12;
        }
    }
    *G<u32>(r6 + 4) = r9;
    *G<u32>(r6 + 8) = r9;
    *G<u32>(r6 + 0xc) = r9;
    *G<u8>(r6) = r9;
    r0 = r6 + 0x10;
    if ((r6 + 0x10) != 0) {
        t13 = (u32)sub_2A4D38(r0, r8);
        *G<u8>(t13 + 0x20) = *G<u8>(r8 + 0x20);
        t15 = *G<u32>(r8 + 0x24);
        *G<u32>(t13 + 0x24) = t15;
        r7 = r8;
        r1 = t15;
        r2 = 0;
        r14 = 0;
        r0 = t13;
    }
    t16 = *G<u32>(r4 + 0x14);
    t17 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x14) = t16 + 1;
    r0 = t16 + 1;
    r1 = t17;
    if (t17 != r5) {
        if (r11 == 0) {
            t18 = *G<u16>(r8 + 6);
            t19 = *G<u16>(r5 + 0x16);
            t20 = *G<u32>(r8 + 8);
            t21 = *G<u32>(r5 + 0x18);
            t22 = t20;
            t23 = t21;
            t24 = ((t18 >= t19) ? 0 : 1);
            r3 = t18;
            r1 = t19;
            r2 = t20;
            r12 = t21;
            r7 = (t22 - t23) - t24;
            r0 = r5 + 0x10;
            if (!(((s64)(s32)t22 - (s32)t23 - t24) < 0)) {
                if ((r2 != r12) || (r3 != r1)) goto L_481e78;
                t25 = *G<u8>(r8 + 0x20);
                t26 = *G<u8>(r0 + 0x20);
                r1 = t25;
                r0 = t26;
                if (t25 >= t26) goto L_481e78;
            }
        }
    }
    *G<u32>(r5 + 8) = r6;
    t27 = *G<u32>(r4 + 0x10);
    r0 = t27;
    if (t27 == r5) {
        *G<u32>(r0 + 4) = r6;
        t28 = *G<u32>(r4 + 0x10);
        *G<u32>(t28 + 0xc) = r6;
        r0 = t28;
        goto L_481e8c;
    }
    t29 = *G<u32>(r0 + 8);
    if (t29 == r5) { *G<u32>(r0 + 8) = r6; }
    r1 = t29;
    goto L_481e8c;
L_481e78:
    *G<u32>(r5 + 0xc) = r6;
    t30 = *G<u32>(r4 + 0x10);
    t31 = *G<u32>(t30 + 0xc);
    if (t31 == r5) { *G<u32>(t30 + 0xc) = r6; }
    r0 = t30;
    r1 = t31;
L_481e8c:
    *G<u32>(r6 + 4) = r5;
    r0 = r6;
    r3 = 1;
    goto L_482098;
L_481e9c:
    t32 = *G<u32>(r1 + 4);
    t33 = *G<u32>(t32 + 8);
    r2 = t32;
    r12 = t33;
    if (r1 == t33) {
        t34 = *G<u32>(r2 + 0xc);
        r2 = t34;
        if (t34 != 0) {
            t35 = *G<u8>(r2);
            r12 = t35;
            if (t35 == 0) goto L_481f94;
        }
        t36 = *G<u32>(r1 + 0xc);
        r2 = t36;
        if (t36 == r0) {
            *G<u32>(r1 + 0xc) = *G<u32>(r2 + 8);
            t38 = *G<u32>(r2 + 8);
            if (t38 != 0) { *G<u32>(t38 + 4) = r1; }
            *G<u32>(r2 + 4) = *G<u32>(r1 + 4);
            t40 = *G<u32>(r4 + 0x10);
            t41 = *G<u32>(t40 + 4);
            if (t41 == r1) { *G<u32>(t40 + 4) = r2; }
            cnd_481ed0 = t41 == r1;
            r0 = r1;
            r12 = r1;
            r5 = t41;
            r1 = t40;
            if (!(cnd_481ed0)) {
                t42 = *G<u32>(r12 + 4);
                t43 = *G<u32>(t42 + 8);
                if (t43 == r0) { *G<u32>(t42 + 8) = r2; }
                if (t43 != r0) { *G<u32>(t42 + 0xc) = r2; }
                r1 = t42;
                r12 = r0;
                r5 = t43;
            }
            *G<u32>(r2 + 8) = r12;
            *G<u32>(r0 + 4) = r2;
        }
        *G<u8>(*G<u32>(r0 + 4)) = r3;
        *G<u8>(*G<u32>(*G<u32>(r0 + 4) + 4)) = r9;
        t48 = *G<u32>(*G<u32>(r0 + 4) + 4);
        t49 = *G<u32>(t48 + 8);
        *G<u32>(t48 + 8) = *G<u32>(t49 + 0xc);
        t51 = *G<u32>(t49 + 0xc);
        if (t51 != 0) { *G<u32>(t51 + 4) = t48; }
        *G<u32>(t49 + 4) = *G<u32>(t48 + 4);
        t53 = *G<u32>(r4 + 0x10);
        t54 = *G<u32>(t53 + 4);
        if (t54 == t48) { *G<u32>(t53 + 4) = t49; }
        r1 = t48;
        r2 = t49;
        r12 = t53;
        r5 = t54;
        if (t54 != t48) {
            t55 = *G<u32>(r1 + 4);
            t56 = *G<u32>(t55 + 0xc);
            if (t56 == r1) { *G<u32>(t55 + 0xc) = r2; }
            if (t56 != r1) { *G<u32>(t55 + 8) = r2; }
            r12 = t55;
            r5 = t56;
        }
        *G<u32>(r2 + 0xc) = r1;
        goto L_482094;
    L_481f94:
        *G<u8>(r1) = r3;
        *G<u8>(r2) = r3;
        t58 = *G<u32>(*G<u32>(r0 + 4) + 4);
        *G<u8>(t58) = r9;
        t60 = *G<u32>(*G<u32>(r0 + 4) + 4);
        r1 = t58;
        r0 = t60;
        goto L_482098;
    }
    if (r12 != 0) {
        t61 = *G<u8>(r12);
        r2 = t61;
        if (t61 == 0) goto L_4820cc;
    }
    t62 = *G<u32>(r1 + 8);
    r2 = t62;
    if (t62 == r0) {
        *G<u32>(r1 + 8) = *G<u32>(r2 + 0xc);
        t64 = *G<u32>(r2 + 0xc);
        if (t64 != 0) { *G<u32>(t64 + 4) = r1; }
        *G<u32>(r2 + 4) = *G<u32>(r1 + 4);
        t66 = *G<u32>(r4 + 0x10);
        t67 = *G<u32>(t66 + 4);
        if (t67 == r1) { *G<u32>(t66 + 4) = r2; }
        cnd_481fd4 = t67 == r1;
        r0 = r1;
        r12 = r1;
        r5 = t67;
        r1 = t66;
        if (!(cnd_481fd4)) {
            t68 = *G<u32>(r12 + 4);
            t69 = *G<u32>(t68 + 0xc);
            if (t69 == r0) { *G<u32>(t68 + 0xc) = r2; }
            if (t69 != r0) { *G<u32>(t68 + 8) = r2; }
            r1 = t68;
            r12 = r0;
            r5 = t69;
        }
        *G<u32>(r2 + 0xc) = r12;
        *G<u32>(r0 + 4) = r2;
    }
    *G<u8>(*G<u32>(r0 + 4)) = r3;
    *G<u8>(*G<u32>(*G<u32>(r0 + 4) + 4)) = r9;
    t74 = *G<u32>(*G<u32>(r0 + 4) + 4);
    t75 = *G<u32>(t74 + 0xc);
    *G<u32>(t74 + 0xc) = *G<u32>(t75 + 8);
    t77 = *G<u32>(t75 + 8);
    if (t77 != 0) { *G<u32>(t77 + 4) = t74; }
    *G<u32>(t75 + 4) = *G<u32>(t74 + 4);
    t79 = *G<u32>(r4 + 0x10);
    t80 = *G<u32>(t79 + 4);
    if (t80 == t74) { *G<u32>(t79 + 4) = t75; }
    r1 = t74;
    r2 = t75;
    r12 = t79;
    r5 = t80;
    if (t80 != t74) {
        t81 = *G<u32>(r1 + 4);
        t82 = *G<u32>(t81 + 8);
        if (t82 == r1) { *G<u32>(t81 + 8) = r2; }
        if (t82 != r1) { *G<u32>(t81 + 0xc) = r2; }
        r12 = t81;
        r5 = t82;
    }
    *G<u32>(r2 + 8) = r1;
L_482094:
    *G<u32>(r1 + 4) = r2;
L_482098:
    t84 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    r1 = t84;
    if (t84 != r0) {
        t85 = *G<u32>(r0 + 4);
        t86 = *G<u8>(t85);
        r1 = t85;
        r2 = t86;
        if (t86 == 0) goto L_481e9c;
    }
    t88 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    *G<u8>(t88) = r3;
    *G<u32>(r10) = r6;
    return t88;
L_4820cc:
    *G<u8>(r1) = r3;
    *G<u8>(r12) = r3;
    t90 = *G<u32>(*G<u32>(r0 + 4) + 4);
    *G<u8>(t90) = r9;
    t92 = *G<u32>(*G<u32>(r0 + 4) + 4);
    r1 = t90;
    r0 = t92;
    goto L_482098;
}

// 0x4820ec: machine-generated draft
GFUNC(0x4820ec, u32, sub_4820EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t10{}, t101{}, t103{}, t104{}, t105{}, t106{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t117{}, t118{}, t119{}, t12{}, t121{}, t123{}, t124{}, t125{}, t126{}, t128{}, t129{}, t13{}, t131{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t143{}, t145{}, t146{}, t147{}, t148{}, t15{}, t150{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t69{}, t7{}, t70{}, t71{}, t73{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t95{}, t96{}, t98{}, t99{};
    bool cnd_482134{}, cnd_482170{}, cnd_4823b0{}, cnd_4825ac{};
    t1 = *G<u32>(r2);
    t2 = *G<u32>(r1 + 0x10);
    if (t1 == t2) { *G<u32>(r0) = t2; }
    r12 = t1;
    r3 = t2;
    if (t1 == t2) goto L_482520;
    t3 = *G<u32>(r12 + 0xc);
    r3 = t3;
    if (t3 != 0) {
    L_482110:
        t4 = *G<u32>(r3 + 8);
        r12 = r3;
        r3 = t4;
        if (t4 != 0) goto L_482110;
    } else {
        t5 = *G<u32>(r12 + 4);
        t6 = *G<u32>(t5 + 0xc);
        r3 = t5;
        r5 = t6;
        if (r12 == t6) {
        L_482134:
            t7 = *G<u32>(r3 + 4);
            t8 = *G<u32>(t7 + 0xc);
            cnd_482134 = r3 == t8;
            r12 = r3;
            r4 = t8;
            r3 = t7;
            if (cnd_482134) goto L_482134;
        }
        t9 = *G<u32>(r12 + 0xc);
        r4 = t9;
        r12 = ((t9 != r3) ? r3 : r12);
    }
    t10 = *G<u32>(r2);
    t11 = *G<u32>(t10 + 8);
    t12 = *G<u32>(t10 + 0xc);
    r4 = t10;
    r5 = 0;
    r3 = t10;
    r6 = t11;
    r2 = t12;
    if (t11 == 0) goto L_4821e8;
    cnd_482170 = r2 == 0;
    r2 = ((r2 == 0) ? r6 : r2);
    if (!(cnd_482170)) {
        t13 = *G<u32>(r2 + 8);
        r3 = r2;
        r2 = t13;
        if (t13 != 0) {
        L_48218c:
            t14 = *G<u32>(r3 + 8);
            t15 = *G<u32>(t14 + 8);
            r3 = t14;
            r2 = t15;
            if (t15 != 0) goto L_48218c;
        }
        r2 = *G<u32>(r3 + 0xc);
    }
L_4821a0:
    if (r3 == r4) goto L_4822ac;
    *G<u32>(r6 + 4) = r3;
    *G<u32>(r3 + 8) = *G<u32>(r4 + 8);
    t18 = *G<u32>(r4 + 0xc);
    r6 = t18;
    if (t18 == r3) goto L_482254;
    if (r2 != 0) { t19 = *G<u32>(r3 + 4); }
    if (r2 != 0) { *G<u32>(r2 + 4) = ((r2 != 0) ? t19 : r6); }
    *G<u32>(*G<u32>(r3 + 4) + 8) = r2;
    *G<u32>(r3 + 0xc) = *G<u32>(r4 + 0xc);
    t22 = *G<u32>(r4 + 0xc);
    *G<u32>(t22 + 4) = r3;
    r6 = t22;
    goto L_48225c;
L_4821e8:
    if (r2 != 0) goto L_4821a0;
    t23 = *G<u32>(r3 + 4);
    t24 = *G<u32>(r1 + 0x10);
    r2 = t23;
    r4 = t24;
    if (t24 == t23) {
        *G<u32>(r4 + 0xc) = r2;
        *G<u32>(*G<u32>(r1 + 0x10) + 8) = r2;
        t26 = *G<u32>(r1 + 0x10);
        *G<u32>(t26 + 4) = r5;
        r4 = t26;
        goto L_48236c;
    }
    t27 = *G<u32>(r2 + 8);
    r4 = t27;
    if (t27 == r3) {
        *G<u32>(r2 + 8) = r5;
        t28 = *G<u32>(r1 + 0x10);
        t29 = *G<u32>(t28 + 8);
        if (t29 == r3) { *G<u32>(t28 + 8) = r2; }
        r4 = t28;
        r6 = t29;
        goto L_48236c;
    }
    *G<u32>(r2 + 0xc) = r5;
    t30 = *G<u32>(r1 + 0x10);
    t31 = *G<u32>(t30 + 0xc);
    if (t31 == r3) { *G<u32>(t30 + 0xc) = r2; }
    r4 = t30;
    r7 = t31;
    goto L_48236c;
L_482254:
    if (r2 != 0) { *G<u32>(r2 + 4) = r3; }
L_48225c:
    t32 = *G<u32>(r1 + 0x10);
    t33 = *G<u32>(t32 + 4);
    if (t33 == r4) { *G<u32>(t32 + 4) = r3; }
    r6 = t32;
    r7 = t33;
    if (t33 != r4) {
        t34 = *G<u32>(r4 + 4);
        t35 = *G<u32>(t34 + 8);
        if (t35 == r4) { *G<u32>(t34 + 8) = r3; }
        if (t35 != r4) { *G<u32>(t34 + 0xc) = r3; }
        r6 = t34;
        r7 = t35;
    }
    *G<u32>(r3 + 4) = *G<u32>(r4 + 4);
    t37 = *G<u8>(r4);
    t38 = *G<u8>(r3);
    *G<u8>(r3) = t37;
    *G<u8>(r4) = t38;
    r6 = t38;
    r2 = ((r2 == 0) ? r3 : r2);
    r7 = t37;
    r3 = r4;
    goto L_48236c;
L_4822ac:
    *G<u32>(r2 + 4) = *G<u32>(r3 + 4);
    t40 = *G<u32>(r1 + 0x10);
    t41 = *G<u32>(t40 + 4);
    if (t41 == r4) { *G<u32>(t40 + 4) = r2; }
    r6 = t40;
    r7 = t41;
    if (t41 != r4) {
        t42 = *G<u32>(r4 + 4);
        t43 = *G<u32>(t42 + 8);
        if (t43 == r4) { *G<u32>(t42 + 8) = r2; }
        if (t43 != r4) { *G<u32>(t42 + 0xc) = r2; }
        r6 = t42;
        r7 = t43;
    }
    t44 = *G<u32>(r1 + 0x10);
    t45 = *G<u32>(t44 + 8);
    r8 = t44;
    r6 = t45;
    if (t45 == r4) {
        t46 = *G<u32>(r4 + 0xc);
        if (t46 == 0) { t47 = *G<u32>(r4 + 4); }
        if (t46 == 0) { *G<u32>(r8 + 8) = ((t46 == 0) ? t47 : t46); }
        r6 = ((t46 == 0) ? t47 : t46);
        if (t46 != 0) {
            t48 = *G<u32>(r2 + 8);
            r7 = t48;
            r6 = r2;
            if (t48 != 0) {
            L_482310:
                t49 = *G<u32>(r7 + 8);
                r6 = r7;
                r7 = t49;
                if (t49 != 0) goto L_482310;
            }
            *G<u32>(r8 + 8) = r6;
        }
    }
    t50 = *G<u32>(r1 + 0x10);
    t51 = *G<u32>(t50 + 0xc);
    r6 = t50;
    r7 = t51;
    if (t51 == r4) {
        t52 = *G<u32>(r4 + 8);
        if (t52 == 0) { t53 = *G<u32>(r4 + 4); }
        if (t52 == 0) { *G<u32>(r6 + 0xc) = ((t52 == 0) ? t53 : r4); }
        r7 = t52;
        r4 = ((t52 == 0) ? t53 : r4);
        if (t52 != 0) {
            t54 = *G<u32>(r2 + 0xc);
            r7 = t54;
            r4 = r2;
            if (t54 != 0) {
            L_482358:
                t55 = *G<u32>(r7 + 0xc);
                r4 = r7;
                r7 = t55;
                if (t55 != 0) goto L_482358;
            }
            *G<u32>(r6 + 0xc) = r4;
        }
    }
L_48236c:
    t56 = *G<u32>(r1 + 0x10);
    if (t56 != r2) { t57 = *G<u8>(r3); }
    r4 = ((t56 != r2) ? t57 : t56);
    r6 = (((t56 != r2) && (((t56 != r2) ? t57 : t56) != 0)) ? 1 : r6);
    if ((t56 == r2) || (((t56 != r2) ? t57 : t56) == 0)) goto L_482504;
    goto L_4824e4;
L_482388:
    t58 = *G<u32>(r2 + 4);
    t59 = *G<u32>(t58 + 8);
    r7 = t58;
    r4 = t59;
    if (t59 != r2) goto L_482598;
    t60 = *G<u32>(r7 + 0xc);
    r4 = t60;
    if (t60 == 0) goto L_4824bc;
    t61 = *G<u8>(r4);
    r7 = t61;
    if (t61 == 0) goto L_48244c;
L_4823b0:
    t62 = *G<u32>(r4 + 8);
    if (t62 != 0) { t63 = *G<u8>(t62); }
    cnd_4823b0 = (t62 == 0) || (((t62 != 0) ? t63 : r8) == 1);
    r7 = t62;
    r8 = ((t62 != 0) ? t63 : r8);
    if (cnd_4823b0) goto L_4824c8;
L_4823c4:
    t64 = *G<u32>(r4 + 0xc);
    if (t64 != 0) { t65 = *G<u8>(t64); }
    r8 = ((t64 != 0) ? t65 : t64);
    if ((t64 == 0) || (((t64 != 0) ? t65 : t64) == 1)) goto L_482528;
L_4823d8:
    *G<u8>(r4) = *G<u8>(*G<u32>(r2 + 4));
    *G<u8>(*G<u32>(r2 + 4)) = r6;
    t69 = *G<u32>(r4 + 0xc);
    if (t69 != 0) { *G<u8>(t69) = r6; }
    t70 = *G<u32>(r2 + 4);
    t71 = *G<u32>(t70 + 0xc);
    *G<u32>(t70 + 0xc) = *G<u32>(t71 + 8);
    t73 = *G<u32>(t71 + 8);
    if (t73 != 0) { *G<u32>(t73 + 4) = t70; }
    *G<u32>(t71 + 4) = *G<u32>(t70 + 4);
    t75 = *G<u32>(r1 + 0x10);
    t76 = *G<u32>(t75 + 4);
    if (t76 == t70) { *G<u32>(t75 + 4) = t71; }
    r5 = t71;
    r4 = t70;
    r7 = t75;
    r8 = t76;
    if (t76 != t70) {
        t77 = *G<u32>(r4 + 4);
        t78 = *G<u32>(t77 + 8);
        if (t78 == r4) { *G<u32>(t77 + 8) = r5; }
        if (t78 != r4) { *G<u32>(t77 + 0xc) = r5; }
        r7 = t77;
        r8 = t78;
    }
    *G<u32>(r5 + 8) = r4;
    goto L_482644;
L_48244c:
    *G<u8>(r4) = r6;
    *G<u8>(*G<u32>(r2 + 4)) = r5;
    t80 = *G<u32>(r2 + 4);
    t81 = *G<u32>(t80 + 0xc);
    *G<u32>(t80 + 0xc) = *G<u32>(t81 + 8);
    t83 = *G<u32>(t81 + 8);
    if (t83 != 0) { *G<u32>(t83 + 4) = t80; }
    *G<u32>(t81 + 4) = *G<u32>(t80 + 4);
    t85 = *G<u32>(r1 + 0x10);
    t86 = *G<u32>(t85 + 4);
    if (t86 == t80) { *G<u32>(t85 + 4) = t81; }
    r4 = t80;
    r7 = t81;
    r8 = t85;
    r9 = t86;
    if (t86 != t80) {
        t87 = *G<u32>(r4 + 4);
        t88 = *G<u32>(t87 + 8);
        if (t88 == r4) { *G<u32>(t87 + 8) = r7; }
        if (t88 != r4) { *G<u32>(t87 + 0xc) = r7; }
        r8 = t87;
        r9 = t88;
    }
    *G<u32>(r7 + 8) = r4;
    *G<u32>(r4 + 4) = r7;
    t89 = *G<u32>(r2 + 4);
    t90 = *G<u32>(t89 + 0xc);
    r7 = t89;
    r4 = t90;
    if (t90 != 0) goto L_4823b0;
L_4824bc:
    *G<u8>(r2) = r5;
    r2 = r7;
    goto L_4824e4;
L_4824c8:
    t91 = *G<u32>(r4 + 0xc);
    if (t91 != 0) { t92 = *G<u8>(t91); }
    r8 = ((t91 != 0) ? t92 : t91);
    if ((t91 != 0) && (((t91 != 0) ? t92 : t91) != 1)) goto L_4823c4;
L_4824dc:
    *G<u8>(r4) = r5;
    r2 = *G<u32>(r2 + 4);
L_4824e4:
    t95 = *G<u32>(*G<u32>(r1 + 0x10) + 4);
    r4 = t95;
    if (t95 != r2) {
        t96 = *G<u8>(r2);
        r4 = t96;
        if (t96 == 1) goto L_482388;
    }
L_482500:
    *G<u8>(r2) = r6;
L_482504:
    *G<u32>(r3 + 0xc) = *G<u32>(r1 + 4);
    *G<u32>(r1 + 4) = r3;
    t98 = *G<u32>(r1 + 0x14);
    *G<u32>(r1 + 0x14) = t98 - 1;
    *G<u32>(r0) = r12;
    r2 = t98 - 1;
L_482520:
    return r0;
L_482528:
    if (r7 != 0) { *G<u8>(r7) = r6; }
    *G<u8>(r4) = r5;
    t99 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 8) = *G<u32>(t99 + 0xc);
    t101 = *G<u32>(t99 + 0xc);
    if (t101 != 0) { *G<u32>(t101 + 4) = r4; }
    *G<u32>(t99 + 4) = *G<u32>(r4 + 4);
    t103 = *G<u32>(r1 + 0x10);
    t104 = *G<u32>(t103 + 4);
    if (t104 == r4) { *G<u32>(t103 + 4) = t99; }
    r5 = t99;
    r7 = t103;
    r8 = t104;
    if (t104 != r4) {
        t105 = *G<u32>(r4 + 4);
        t106 = *G<u32>(t105 + 0xc);
        if (t106 == r4) { *G<u32>(t105 + 0xc) = r5; }
        if (t106 != r4) { *G<u32>(t105 + 8) = r5; }
        r7 = t105;
        r8 = t106;
    }
    *G<u32>(r5 + 0xc) = r4;
    *G<u32>(r4 + 4) = r5;
    t108 = *G<u32>(*G<u32>(r2 + 4) + 0xc);
    r4 = t108;
    if (t108 != 0) goto L_4823d8;
    goto L_482500;
L_482598:
    if (r4 == 0) goto L_4824bc;
    t109 = *G<u8>(r4);
    r7 = t109;
    if (t109 == 0) goto L_48264c;
L_4825ac:
    t110 = *G<u32>(r4 + 0xc);
    if (t110 != 0) { t111 = *G<u8>(t110); }
    cnd_4825ac = (t110 == 0) || (((t110 != 0) ? t111 : r7) == 1);
    r8 = t110;
    r7 = ((t110 != 0) ? t111 : r7);
    if (cnd_4825ac) goto L_4826c0;
L_4825c0:
    t112 = *G<u32>(r4 + 8);
    if (t112 != 0) { t113 = *G<u8>(t112); }
    r7 = ((t112 != 0) ? t113 : t112);
    if ((t112 == 0) || (((t112 != 0) ? t113 : t112) == 1)) goto L_4826d8;
L_4825d4:
    *G<u8>(r4) = *G<u8>(*G<u32>(r2 + 4));
    *G<u8>(*G<u32>(r2 + 4)) = r6;
    t117 = *G<u32>(r4 + 8);
    if (t117 != 0) { *G<u8>(t117) = r6; }
    t118 = *G<u32>(r2 + 4);
    t119 = *G<u32>(t118 + 8);
    *G<u32>(t118 + 8) = *G<u32>(t119 + 0xc);
    t121 = *G<u32>(t119 + 0xc);
    if (t121 != 0) { *G<u32>(t121 + 4) = t118; }
    *G<u32>(t119 + 4) = *G<u32>(t118 + 4);
    t123 = *G<u32>(r1 + 0x10);
    t124 = *G<u32>(t123 + 4);
    if (t124 == t118) { *G<u32>(t123 + 4) = t119; }
    r5 = t119;
    r4 = t118;
    r7 = t123;
    r8 = t124;
    if (t124 != t118) {
        t125 = *G<u32>(r4 + 4);
        t126 = *G<u32>(t125 + 0xc);
        if (t126 == r4) { *G<u32>(t125 + 0xc) = r5; }
        if (t126 != r4) { *G<u32>(t125 + 8) = r5; }
        r7 = t125;
        r8 = t126;
    }
    *G<u32>(r5 + 0xc) = r4;
L_482644:
    *G<u32>(r4 + 4) = r5;
    goto L_482500;
L_48264c:
    *G<u8>(r4) = r6;
    *G<u8>(*G<u32>(r2 + 4)) = r5;
    t128 = *G<u32>(r2 + 4);
    t129 = *G<u32>(t128 + 8);
    *G<u32>(t128 + 8) = *G<u32>(t129 + 0xc);
    t131 = *G<u32>(t129 + 0xc);
    if (t131 != 0) { *G<u32>(t131 + 4) = t128; }
    *G<u32>(t129 + 4) = *G<u32>(t128 + 4);
    t133 = *G<u32>(r1 + 0x10);
    t134 = *G<u32>(t133 + 4);
    if (t134 == t128) { *G<u32>(t133 + 4) = t129; }
    r4 = t128;
    r7 = t129;
    r8 = t133;
    r9 = t134;
    if (t134 != t128) {
        t135 = *G<u32>(r4 + 4);
        t136 = *G<u32>(t135 + 0xc);
        if (t136 == r4) { *G<u32>(t135 + 0xc) = r7; }
        if (t136 != r4) { *G<u32>(t135 + 8) = r7; }
        r8 = t135;
        r9 = t136;
    }
    *G<u32>(r7 + 0xc) = r4;
    *G<u32>(r4 + 4) = r7;
    t137 = *G<u32>(r2 + 4);
    t138 = *G<u32>(t137 + 8);
    r7 = t137;
    r4 = t138;
    if (t138 == 0) goto L_4824bc;
    goto L_4825ac;
L_4826c0:
    t139 = *G<u32>(r4 + 8);
    if (t139 != 0) { t140 = *G<u8>(t139); }
    r7 = ((t139 != 0) ? t140 : t139);
    if ((t139 != 0) && (((t139 != 0) ? t140 : t139) != 1)) goto L_4825c0;
    goto L_4824dc;
L_4826d8:
    if (r8 != 0) { *G<u8>(r8) = r6; }
    *G<u8>(r4) = r5;
    t141 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = *G<u32>(t141 + 8);
    t143 = *G<u32>(t141 + 8);
    if (t143 != 0) { *G<u32>(t143 + 4) = r4; }
    *G<u32>(t141 + 4) = *G<u32>(r4 + 4);
    t145 = *G<u32>(r1 + 0x10);
    t146 = *G<u32>(t145 + 4);
    if (t146 == r4) { *G<u32>(t145 + 4) = t141; }
    r5 = t141;
    r7 = t145;
    r8 = t146;
    if (t146 != r4) {
        t147 = *G<u32>(r4 + 4);
        t148 = *G<u32>(t147 + 8);
        if (t148 == r4) { *G<u32>(t147 + 8) = r5; }
        if (t148 != r4) { *G<u32>(t147 + 0xc) = r5; }
        r7 = t147;
        r8 = t148;
    }
    *G<u32>(r5 + 8) = r4;
    *G<u32>(r4 + 4) = r5;
    t150 = *G<u32>(*G<u32>(r2 + 4) + 8);
    r4 = t150;
    if (t150 != 0) goto L_4825d4;
    goto L_482500;
}

// 0x482748: machine-generated draft
// not decompiled yet: sub_4820EC, sub_482880
GFUNC(0x482748, u32, sub_482748, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_482824{}, cnd_482838{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(r0) = *G<u32>(r1 + 0x10);
    t2 = *G<u32>(r1 + 0x10);
    t3 = *G<u32>(r2);
    t4 = *G<u32>(t2 + 8);
    if (t3 == t4) { t5 = *G<u32>(r3); }
    r7 = r0;
    r5 = r1;
    r4 = r2;
    r6 = r3;
    r0 = t2;
    r2 = t3;
    r1 = ((t3 == t4) ? t5 : t4);
    if ((t3 != t4) || (((t3 == t4) ? t5 : t4) != t2)) goto L_4827f0;
    t6 = *G<u32>(r5 + 0x14);
    r1 = t6;
    if (t6 == 0) goto L_4827f0;
    t7 = *G<u32>(r0 + 4);
    r4 = t7;
    if (t7 != 0) {
    L_48279c:
        t9 = (u32)sub_482880(r5, *G<u32>(r4 + 0xc));
        t10 = *G<u32>(r5 + 4);
        t11 = *G<u32>(r4 + 8);
        *G<u32>(r4 + 0xc) = t10;
        *G<u32>(r5 + 4) = r4;
        r1 = t10;
        r0 = t9;
        r14 = 0;
        r2 = t11;
        r4 = t11;
        if (t11 != 0) goto L_48279c;
    }
    t12 = *G<u32>(r5 + 0x10);
    *G<u32>(t12 + 8) = t12;
    *G<u32>(*G<u32>(r5 + 0x10) + 4) = 0;
    t14 = *G<u32>(r5 + 0x10);
    *G<u32>(t14 + 0xc) = t14;
    *G<u32>(r5 + 0x14) = 0;
    t15 = *G<u32>(r5 + 0x10);
    *G<u32>(r7) = t15;
    r1 = t14;
    r0 = t15;
L_4827e8:
    return r0;
L_4827f0:
    t16 = *G<u32>(r6);
    t17 = *G<u32>(r4);
    r0 = t16;
    r2 = t17;
    if (t17 == t16) goto L_4827e8;
    t18 = *G<u32>(r2 + 0xc);
    r0 = t18;
    r1 = r2;
    if (t18 != 0) {
    L_482810:
        *G<u32>(r4) = r0;
        t19 = *G<u32>(r0 + 8);
        r0 = t19;
        if (t19 != 0) goto L_482810;
    } else {
        t20 = *G<u32>(r2 + 4);
        t21 = *G<u32>(t20 + 0xc);
        cnd_482824 = r1 != t21;
        r0 = t20;
        r3 = r1;
        r1 = t21;
        if (!(cnd_482824)) {
        L_482838:
            *G<u32>(r4) = r0;
            t22 = *G<u32>(r0 + 4);
            t23 = *G<u32>(t22 + 0xc);
            cnd_482838 = r0 == t23;
            r1 = r0;
            r3 = t23;
            r0 = t22;
            if (cnd_482838) goto L_482838;
        }
        t25 = *G<u32>(*G<u32>(r4) + 0xc);
        if (t25 != r0) { *G<u32>(r4) = r0; }
        r1 = t25;
    }
    *G<u32>(fr + 4) = r2;
    t26 = (u32)sub_4820EC(fr + 0, r5, fr + 4);
    t27 = *G<u32>(fr + 0);
    *G<u32>(r7) = t27;
    r2 = 0;
    r1 = r5;
    r0 = t27;
    r3 = 0;
    r14 = 0;
    goto L_4827f0;
}

// 0x482880: machine-generated draft
// not decompiled yet: sub_482880
GFUNC(0x482880, u32, sub_482880, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{};
    if (r1 == 0) return r0;
    r5 = r0;
    r4 = r1;
L_482894:
    t2 = (u32)sub_482880(r5, *G<u32>(r4 + 0xc));
    t3 = *G<u32>(r5 + 4);
    t4 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 0xc) = t3;
    *G<u32>(r5 + 4) = r4;
    r0 = t4;
    r1 = t3;
    r14 = 0;
    r4 = t4;
    if (t4 != 0) goto L_482894;
    return r0;
}

// 0x4828bc: machine-generated draft
// not decompiled yet: sub_2FF77C
GFUNC(0x4828bc, u32, sub_4828BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t34{}, t35{}, t36{}, t37{}, t4{}, t42{}, t43{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t52{}, t54{}, t55{}, t56{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t68{}, t69{}, t7{}, t71{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t80{}, t82{}, t9{};
    bool cnd_482a74{}, cnd_482b78{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(r1 + 4);
    t2 = *G<u32>(fr + 0x28);
    if (t1 != 0) { t3 = *G<u32>(t1 + 0xc); }
    if (t1 != 0) { *G<u32>(r1 + 4) = ((t1 != 0) ? t3 : r0); }
    r4 = r1;
    r5 = r3;
    r10 = r2;
    r9 = r0;
    r8 = t2;
    r11 = 0;
    r2 = t1;
    r0 = ((t1 != 0) ? t3 : r0);
    if (t1 == 0) {
        t4 = *G<u32>(r4 + 0xc);
        t5 = *G<u32>(r4 + 8);
        if (t5 != t4) { *G<u32>(r4 + 8) = ((t5 != t4) ? (t5 + 0x1c) : t4); }
        r0 = ((t5 != t4) ? (t5 + 0x1c) : t4);
        r2 = t5;
        if (t5 == t4) {
            t6 = *G<u32>(r4);
            r0 = t6;
            r6 = ((t6 == 0) ? 0x20 : r6);
            if (t6 != 0) {
                t7 = *G<u32>(r0 + 4);
                t8 = (((t7 + 0x20) > ((t7 + (t7 >> 1)) + (t7 >> 3))) ? (t7 + 0x20) : ((t7 + (t7 >> 1)) + (t7 >> 3)));
                r0 = t7 + 0x20;
                r1 = t7 + (t7 >> 1);
                r6 = t8;
            }
            t9 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t10 = (u32)sub_2FF77C(((r6 << 3) - r6) << 2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(t9 + 8) = t10;
            *G<u32>(t9) = *G<u32>(r4);
            *G<u32>(t9 + 4) = r6;
            *G<u32>(r4) = t9;
            t12 = *G<u32>(t9 + 8);
            *G<u32>(r4 + 0xc) = t12 + (((r6 << 3) - r6) << 2);
            *G<u32>(r4 + 8) = t12 + 0x1c;
            r0 = t12 + 0x1c;
            r1 = (r6 << 3) - r6;
            r2 = t12;
            r3 = 0;
            r14 = 0;
            r7 = t9;
        }
    }
    *G<u32>(r2 + 4) = r11;
    *G<u32>(r2 + 8) = r11;
    *G<u32>(r2 + 0xc) = r11;
    *G<u8>(r2) = r11;
    r0 = r2 + 0x10;
    if ((r2 + 0x10) != 0) {
        *G<u32>(r0) = 0x4ce6d4;
        *G<u16>(r0 + 4) = *G<u16>(r8 + 4);
        t14 = *G<u32>(r8 + 8);
        *G<u32>(r0 + 8) = t14;
        r1 = t14;
    }
    t15 = *G<u32>(r4 + 0x10);
    t16 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t16 + 1;
    r0 = t15;
    r1 = t16 + 1;
    if (t15 != r5) {
        if (r10 == 0) {
            t17 = *G<u16>(r5 + 0x14);
            t18 = *G<u16>(r8 + 4);
            t19 = (((s32)(t17 - t18) < (s32)0) ? (0 - (t17 - t18)) : (((s32)(t17 - t18) >= (s32)0) ? (t17 - t18) : r12));
            r3 = t17;
            r1 = t18;
            r0 = t17 - t18;
            r12 = t19;
            if ((s32)t19 >= (s32)0x8000) {
                t20 = (((s32)r3 >= (s32)r1) ? ((((s32)r3 < (s32)r1) ? (r0 + 0x10000) : r0) - 0x10000) : (((s32)r3 < (s32)r1) ? (r0 + 0x10000) : r0));
                r0 = t20;
            }
            if ((s32)r0 <= (s32)0) goto L_482a1c;
        }
    }
    *G<u32>(r5 + 8) = r2;
    t21 = *G<u32>(r4 + 0x10);
    r0 = t21;
    if (t21 == r5) {
        *G<u32>(r0 + 4) = r2;
        t22 = *G<u32>(r4 + 0x10);
        *G<u32>(t22 + 0xc) = r2;
        r0 = t22;
        goto L_482a30;
    }
    t23 = *G<u32>(r0 + 8);
    if (t23 == r5) { *G<u32>(r0 + 8) = r2; }
    r1 = t23;
    goto L_482a30;
L_482a1c:
    *G<u32>(r5 + 0xc) = r2;
    t24 = *G<u32>(r4 + 0x10);
    t25 = *G<u32>(t24 + 0xc);
    if (t25 == r5) { *G<u32>(t24 + 0xc) = r2; }
    r0 = t24;
    r1 = t25;
L_482a30:
    *G<u32>(r2 + 4) = r5;
    r0 = r2;
    r3 = 1;
    goto L_482c3c;
L_482a40:
    t26 = *G<u32>(r1 + 4);
    t27 = *G<u32>(t26 + 8);
    r5 = t26;
    r12 = t27;
    if (r1 != t27) goto L_482b58;
    t28 = *G<u32>(r5 + 0xc);
    r12 = t28;
    if (t28 != 0) {
        t29 = *G<u8>(r12);
        r14 = t29;
        if (t29 == 0) goto L_482b38;
    }
    t30 = *G<u32>(r1 + 0xc);
    r12 = t30;
    if (t30 == r0) {
        *G<u32>(r1 + 0xc) = *G<u32>(r12 + 8);
        t32 = *G<u32>(r12 + 8);
        if (t32 != 0) { *G<u32>(t32 + 4) = r1; }
        *G<u32>(r12 + 4) = *G<u32>(r1 + 4);
        t34 = *G<u32>(r4 + 0x10);
        t35 = *G<u32>(t34 + 4);
        if (t35 == r1) { *G<u32>(t34 + 4) = r12; }
        cnd_482a74 = t35 == r1;
        r0 = r1;
        r14 = r1;
        r5 = t35;
        r1 = t34;
        if (!(cnd_482a74)) {
            t36 = *G<u32>(r14 + 4);
            t37 = *G<u32>(t36 + 8);
            if (t37 == r0) { *G<u32>(t36 + 8) = r12; }
            if (t37 != r0) { *G<u32>(t36 + 0xc) = r12; }
            r1 = t36;
            r14 = r0;
            r5 = t37;
        }
        *G<u32>(r12 + 8) = r14;
        *G<u32>(r0 + 4) = r12;
    }
    *G<u8>(*G<u32>(r0 + 4)) = r3;
    *G<u8>(*G<u32>(*G<u32>(r0 + 4) + 4)) = r11;
    t42 = *G<u32>(*G<u32>(r0 + 4) + 4);
    t43 = *G<u32>(t42 + 8);
    *G<u32>(t42 + 8) = *G<u32>(t43 + 0xc);
    t45 = *G<u32>(t43 + 0xc);
    if (t45 != 0) { *G<u32>(t45 + 4) = t42; }
    *G<u32>(t43 + 4) = *G<u32>(t42 + 4);
    t47 = *G<u32>(r4 + 0x10);
    t48 = *G<u32>(t47 + 4);
    if (t48 == t42) { *G<u32>(t47 + 4) = t43; }
    r1 = t42;
    r12 = t43;
    r14 = t48;
    r5 = t47;
    if (t48 != t42) {
        t49 = *G<u32>(r1 + 4);
        t50 = *G<u32>(t49 + 0xc);
        if (t50 == r1) { *G<u32>(t49 + 0xc) = r12; }
        if (t50 != r1) { *G<u32>(t49 + 8) = r12; }
        r5 = t49;
        r14 = t50;
    }
    *G<u32>(r12 + 0xc) = r1;
    goto L_482c38;
L_482b38:
    *G<u8>(r1) = r3;
    *G<u8>(r12) = r3;
    t52 = *G<u32>(*G<u32>(r0 + 4) + 4);
    *G<u8>(t52) = r11;
    t54 = *G<u32>(*G<u32>(r0 + 4) + 4);
    r1 = t52;
    r0 = t54;
    goto L_482c3c;
L_482b58:
    if (r12 != 0) {
        t55 = *G<u8>(r12);
        r14 = t55;
        if (t55 == 0) goto L_482b38;
    }
    t56 = *G<u32>(r1 + 8);
    r12 = t56;
    if (t56 == r0) {
        *G<u32>(r1 + 8) = *G<u32>(r12 + 0xc);
        t58 = *G<u32>(r12 + 0xc);
        if (t58 != 0) { *G<u32>(t58 + 4) = r1; }
        *G<u32>(r12 + 4) = *G<u32>(r1 + 4);
        t60 = *G<u32>(r4 + 0x10);
        t61 = *G<u32>(t60 + 4);
        if (t61 == r1) { *G<u32>(t60 + 4) = r12; }
        cnd_482b78 = t61 == r1;
        r0 = r1;
        r14 = r1;
        r5 = t61;
        r1 = t60;
        if (!(cnd_482b78)) {
            t62 = *G<u32>(r14 + 4);
            t63 = *G<u32>(t62 + 0xc);
            if (t63 == r0) { *G<u32>(t62 + 0xc) = r12; }
            if (t63 != r0) { *G<u32>(t62 + 8) = r12; }
            r1 = t62;
            r14 = r0;
            r5 = t63;
        }
        *G<u32>(r12 + 0xc) = r14;
        *G<u32>(r0 + 4) = r12;
    }
    *G<u8>(*G<u32>(r0 + 4)) = r3;
    *G<u8>(*G<u32>(*G<u32>(r0 + 4) + 4)) = r11;
    t68 = *G<u32>(*G<u32>(r0 + 4) + 4);
    t69 = *G<u32>(t68 + 0xc);
    *G<u32>(t68 + 0xc) = *G<u32>(t69 + 8);
    t71 = *G<u32>(t69 + 8);
    if (t71 != 0) { *G<u32>(t71 + 4) = t68; }
    *G<u32>(t69 + 4) = *G<u32>(t68 + 4);
    t73 = *G<u32>(r4 + 0x10);
    t74 = *G<u32>(t73 + 4);
    if (t74 == t68) { *G<u32>(t73 + 4) = t69; }
    r1 = t68;
    r12 = t69;
    r14 = t74;
    r5 = t73;
    if (t74 != t68) {
        t75 = *G<u32>(r1 + 4);
        t76 = *G<u32>(t75 + 8);
        if (t76 == r1) { *G<u32>(t75 + 8) = r12; }
        if (t76 != r1) { *G<u32>(t75 + 0xc) = r12; }
        r5 = t75;
        r14 = t76;
    }
    *G<u32>(r12 + 8) = r1;
L_482c38:
    *G<u32>(r1 + 4) = r12;
L_482c3c:
    t78 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    r1 = t78;
    if (t78 != r0) {
        t79 = *G<u32>(r0 + 4);
        t80 = *G<u8>(t79);
        r1 = t79;
        r12 = t80;
        if (t80 == 0) goto L_482a40;
    }
    t82 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    *G<u8>(t82) = r3;
    *G<u32>(r9) = r2;
    return t82;
}

// 0x482c74: machine-generated draft
// not decompiled yet: sub_482C74
GFUNC(0x482c74, u32, sub_482C74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{};
    if (r1 == 0) return r0;
    r5 = r0;
    r4 = r1;
L_482c88:
    t2 = (u32)sub_482C74(r5, *G<u32>(r4 + 0xc));
    t3 = *G<u32>(r5 + 4);
    t4 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 0xc) = t3;
    *G<u32>(r5 + 4) = r4;
    r0 = t4;
    r1 = t3;
    r14 = 0;
    r4 = t4;
    if (t4 != 0) goto L_482c88;
    return r0;
}

// 0x482cb0: machine-generated draft
// not decompiled yet: sub_2FF77C
GFUNC(0x482cb0, u32, sub_482CB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t34{}, t35{}, t36{}, t37{}, t4{}, t42{}, t43{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t52{}, t54{}, t55{}, t56{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t68{}, t69{}, t7{}, t71{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t80{}, t82{}, t9{};
    bool cnd_482e68{}, cnd_482f6c{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(r1 + 4);
    t2 = *G<u32>(fr + 0x28);
    if (t1 != 0) { t3 = *G<u32>(t1 + 0xc); }
    if (t1 != 0) { *G<u32>(r1 + 4) = ((t1 != 0) ? t3 : r0); }
    r4 = r1;
    r5 = r3;
    r10 = r2;
    r9 = r0;
    r8 = t2;
    r11 = 0;
    r2 = t1;
    r0 = ((t1 != 0) ? t3 : r0);
    if (t1 == 0) {
        t4 = *G<u32>(r4 + 0xc);
        t5 = *G<u32>(r4 + 8);
        if (t5 != t4) { *G<u32>(r4 + 8) = ((t5 != t4) ? (t5 + 0x1c) : t4); }
        r0 = ((t5 != t4) ? (t5 + 0x1c) : t4);
        r2 = t5;
        if (t5 == t4) {
            t6 = *G<u32>(r4);
            r0 = t6;
            r6 = ((t6 == 0) ? 0x20 : r6);
            if (t6 != 0) {
                t7 = *G<u32>(r0 + 4);
                t8 = (((t7 + 0x20) > ((t7 + (t7 >> 1)) + (t7 >> 3))) ? (t7 + 0x20) : ((t7 + (t7 >> 1)) + (t7 >> 3)));
                r0 = t7 + 0x20;
                r1 = t7 + (t7 >> 1);
                r6 = t8;
            }
            t9 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t10 = (u32)sub_2FF77C(((r6 << 3) - r6) << 2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(t9 + 8) = t10;
            *G<u32>(t9) = *G<u32>(r4);
            *G<u32>(t9 + 4) = r6;
            *G<u32>(r4) = t9;
            t12 = *G<u32>(t9 + 8);
            *G<u32>(r4 + 0xc) = t12 + (((r6 << 3) - r6) << 2);
            *G<u32>(r4 + 8) = t12 + 0x1c;
            r0 = t12 + 0x1c;
            r1 = (r6 << 3) - r6;
            r2 = t12;
            r3 = 0;
            r14 = 0;
            r7 = t9;
        }
    }
    *G<u32>(r2 + 4) = r11;
    *G<u32>(r2 + 8) = r11;
    *G<u32>(r2 + 0xc) = r11;
    *G<u8>(r2) = r11;
    r0 = r2 + 0x10;
    if ((r2 + 0x10) != 0) {
        *G<u32>(r0) = 0x4ce6d4;
        *G<u16>(r0 + 4) = *G<u16>(r8 + 4);
        t14 = *G<u32>(r8 + 8);
        *G<u32>(r0 + 8) = t14;
        r1 = t14;
    }
    t15 = *G<u32>(r4 + 0x10);
    t16 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t16 + 1;
    r0 = t15;
    r1 = t16 + 1;
    if (t15 != r5) {
        if (r10 == 0) {
            t17 = *G<u16>(r5 + 0x14);
            t18 = *G<u16>(r8 + 4);
            t19 = (((s32)(t17 - t18) < (s32)0) ? (0 - (t17 - t18)) : (((s32)(t17 - t18) >= (s32)0) ? (t17 - t18) : r12));
            r3 = t17;
            r1 = t18;
            r0 = t17 - t18;
            r12 = t19;
            if ((s32)t19 >= (s32)0x8000) {
                t20 = (((s32)r3 >= (s32)r1) ? ((((s32)r3 < (s32)r1) ? (r0 + 0x10000) : r0) - 0x10000) : (((s32)r3 < (s32)r1) ? (r0 + 0x10000) : r0));
                r0 = t20;
            }
            if ((s32)r0 <= (s32)0) goto L_482e10;
        }
    }
    *G<u32>(r5 + 8) = r2;
    t21 = *G<u32>(r4 + 0x10);
    r0 = t21;
    if (t21 == r5) {
        *G<u32>(r0 + 4) = r2;
        t22 = *G<u32>(r4 + 0x10);
        *G<u32>(t22 + 0xc) = r2;
        r0 = t22;
        goto L_482e24;
    }
    t23 = *G<u32>(r0 + 8);
    if (t23 == r5) { *G<u32>(r0 + 8) = r2; }
    r1 = t23;
    goto L_482e24;
L_482e10:
    *G<u32>(r5 + 0xc) = r2;
    t24 = *G<u32>(r4 + 0x10);
    t25 = *G<u32>(t24 + 0xc);
    if (t25 == r5) { *G<u32>(t24 + 0xc) = r2; }
    r0 = t24;
    r1 = t25;
L_482e24:
    *G<u32>(r2 + 4) = r5;
    r0 = r2;
    r3 = 1;
    goto L_483030;
L_482e34:
    t26 = *G<u32>(r1 + 4);
    t27 = *G<u32>(t26 + 8);
    r5 = t26;
    r12 = t27;
    if (r1 != t27) goto L_482f4c;
    t28 = *G<u32>(r5 + 0xc);
    r12 = t28;
    if (t28 != 0) {
        t29 = *G<u8>(r12);
        r14 = t29;
        if (t29 == 0) goto L_482f2c;
    }
    t30 = *G<u32>(r1 + 0xc);
    r12 = t30;
    if (t30 == r0) {
        *G<u32>(r1 + 0xc) = *G<u32>(r12 + 8);
        t32 = *G<u32>(r12 + 8);
        if (t32 != 0) { *G<u32>(t32 + 4) = r1; }
        *G<u32>(r12 + 4) = *G<u32>(r1 + 4);
        t34 = *G<u32>(r4 + 0x10);
        t35 = *G<u32>(t34 + 4);
        if (t35 == r1) { *G<u32>(t34 + 4) = r12; }
        cnd_482e68 = t35 == r1;
        r0 = r1;
        r14 = r1;
        r5 = t35;
        r1 = t34;
        if (!(cnd_482e68)) {
            t36 = *G<u32>(r14 + 4);
            t37 = *G<u32>(t36 + 8);
            if (t37 == r0) { *G<u32>(t36 + 8) = r12; }
            if (t37 != r0) { *G<u32>(t36 + 0xc) = r12; }
            r1 = t36;
            r14 = r0;
            r5 = t37;
        }
        *G<u32>(r12 + 8) = r14;
        *G<u32>(r0 + 4) = r12;
    }
    *G<u8>(*G<u32>(r0 + 4)) = r3;
    *G<u8>(*G<u32>(*G<u32>(r0 + 4) + 4)) = r11;
    t42 = *G<u32>(*G<u32>(r0 + 4) + 4);
    t43 = *G<u32>(t42 + 8);
    *G<u32>(t42 + 8) = *G<u32>(t43 + 0xc);
    t45 = *G<u32>(t43 + 0xc);
    if (t45 != 0) { *G<u32>(t45 + 4) = t42; }
    *G<u32>(t43 + 4) = *G<u32>(t42 + 4);
    t47 = *G<u32>(r4 + 0x10);
    t48 = *G<u32>(t47 + 4);
    if (t48 == t42) { *G<u32>(t47 + 4) = t43; }
    r1 = t42;
    r12 = t43;
    r14 = t48;
    r5 = t47;
    if (t48 != t42) {
        t49 = *G<u32>(r1 + 4);
        t50 = *G<u32>(t49 + 0xc);
        if (t50 == r1) { *G<u32>(t49 + 0xc) = r12; }
        if (t50 != r1) { *G<u32>(t49 + 8) = r12; }
        r5 = t49;
        r14 = t50;
    }
    *G<u32>(r12 + 0xc) = r1;
    goto L_48302c;
L_482f2c:
    *G<u8>(r1) = r3;
    *G<u8>(r12) = r3;
    t52 = *G<u32>(*G<u32>(r0 + 4) + 4);
    *G<u8>(t52) = r11;
    t54 = *G<u32>(*G<u32>(r0 + 4) + 4);
    r1 = t52;
    r0 = t54;
    goto L_483030;
L_482f4c:
    if (r12 != 0) {
        t55 = *G<u8>(r12);
        r14 = t55;
        if (t55 == 0) goto L_482f2c;
    }
    t56 = *G<u32>(r1 + 8);
    r12 = t56;
    if (t56 == r0) {
        *G<u32>(r1 + 8) = *G<u32>(r12 + 0xc);
        t58 = *G<u32>(r12 + 0xc);
        if (t58 != 0) { *G<u32>(t58 + 4) = r1; }
        *G<u32>(r12 + 4) = *G<u32>(r1 + 4);
        t60 = *G<u32>(r4 + 0x10);
        t61 = *G<u32>(t60 + 4);
        if (t61 == r1) { *G<u32>(t60 + 4) = r12; }
        cnd_482f6c = t61 == r1;
        r0 = r1;
        r14 = r1;
        r5 = t61;
        r1 = t60;
        if (!(cnd_482f6c)) {
            t62 = *G<u32>(r14 + 4);
            t63 = *G<u32>(t62 + 0xc);
            if (t63 == r0) { *G<u32>(t62 + 0xc) = r12; }
            if (t63 != r0) { *G<u32>(t62 + 8) = r12; }
            r1 = t62;
            r14 = r0;
            r5 = t63;
        }
        *G<u32>(r12 + 0xc) = r14;
        *G<u32>(r0 + 4) = r12;
    }
    *G<u8>(*G<u32>(r0 + 4)) = r3;
    *G<u8>(*G<u32>(*G<u32>(r0 + 4) + 4)) = r11;
    t68 = *G<u32>(*G<u32>(r0 + 4) + 4);
    t69 = *G<u32>(t68 + 0xc);
    *G<u32>(t68 + 0xc) = *G<u32>(t69 + 8);
    t71 = *G<u32>(t69 + 8);
    if (t71 != 0) { *G<u32>(t71 + 4) = t68; }
    *G<u32>(t69 + 4) = *G<u32>(t68 + 4);
    t73 = *G<u32>(r4 + 0x10);
    t74 = *G<u32>(t73 + 4);
    if (t74 == t68) { *G<u32>(t73 + 4) = t69; }
    r1 = t68;
    r12 = t69;
    r14 = t74;
    r5 = t73;
    if (t74 != t68) {
        t75 = *G<u32>(r1 + 4);
        t76 = *G<u32>(t75 + 8);
        if (t76 == r1) { *G<u32>(t75 + 8) = r12; }
        if (t76 != r1) { *G<u32>(t75 + 0xc) = r12; }
        r5 = t75;
        r14 = t76;
    }
    *G<u32>(r12 + 8) = r1;
L_48302c:
    *G<u32>(r1 + 4) = r12;
L_483030:
    t78 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    r1 = t78;
    if (t78 != r0) {
        t79 = *G<u32>(r0 + 4);
        t80 = *G<u8>(t79);
        r1 = t79;
        r12 = t80;
        if (t80 == 0) goto L_482e34;
    }
    t82 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    *G<u8>(t82) = r3;
    *G<u32>(r9) = r2;
    return t82;
}

// 0x483068: machine-generated draft
// not decompiled yet: sub_293794, sub_4831A0
GFUNC(0x483068, u32, sub_483068, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_483144{}, cnd_483158{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(r0) = *G<u32>(r1 + 0x10);
    t2 = *G<u32>(r1 + 0x10);
    t3 = *G<u32>(r2);
    t4 = *G<u32>(t2 + 8);
    if (t3 == t4) { t5 = *G<u32>(r3); }
    r7 = r0;
    r5 = r1;
    r4 = r2;
    r6 = r3;
    r0 = t2;
    r2 = t3;
    r1 = ((t3 == t4) ? t5 : t4);
    if ((t3 != t4) || (((t3 == t4) ? t5 : t4) != t2)) goto L_483110;
    t6 = *G<u32>(r5 + 0x14);
    r1 = t6;
    if (t6 == 0) goto L_483110;
    t7 = *G<u32>(r0 + 4);
    r4 = t7;
    if (t7 != 0) {
    L_4830bc:
        t9 = (u32)sub_4831A0(r5, *G<u32>(r4 + 0xc));
        t10 = *G<u32>(r5 + 4);
        t11 = *G<u32>(r4 + 8);
        *G<u32>(r4 + 0xc) = t10;
        *G<u32>(r5 + 4) = r4;
        r1 = t10;
        r0 = t9;
        r14 = 0;
        r2 = t11;
        r4 = t11;
        if (t11 != 0) goto L_4830bc;
    }
    t12 = *G<u32>(r5 + 0x10);
    *G<u32>(t12 + 8) = t12;
    *G<u32>(*G<u32>(r5 + 0x10) + 4) = 0;
    t14 = *G<u32>(r5 + 0x10);
    *G<u32>(t14 + 0xc) = t14;
    *G<u32>(r5 + 0x14) = 0;
    t15 = *G<u32>(r5 + 0x10);
    *G<u32>(r7) = t15;
    r1 = t14;
    r0 = t15;
L_483108:
    return r0;
L_483110:
    t16 = *G<u32>(r6);
    t17 = *G<u32>(r4);
    r0 = t16;
    r2 = t17;
    if (t17 == t16) goto L_483108;
    t18 = *G<u32>(r2 + 0xc);
    r0 = t18;
    r1 = r2;
    if (t18 != 0) {
    L_483130:
        *G<u32>(r4) = r0;
        t19 = *G<u32>(r0 + 8);
        r0 = t19;
        if (t19 != 0) goto L_483130;
    } else {
        t20 = *G<u32>(r2 + 4);
        t21 = *G<u32>(t20 + 0xc);
        cnd_483144 = r1 != t21;
        r0 = t20;
        r3 = r1;
        r1 = t21;
        if (!(cnd_483144)) {
        L_483158:
            *G<u32>(r4) = r0;
            t22 = *G<u32>(r0 + 4);
            t23 = *G<u32>(t22 + 0xc);
            cnd_483158 = r0 == t23;
            r1 = r0;
            r3 = t23;
            r0 = t22;
            if (cnd_483158) goto L_483158;
        }
        t25 = *G<u32>(*G<u32>(r4) + 0xc);
        if (t25 != r0) { *G<u32>(r4) = r0; }
        r1 = t25;
    }
    *G<u32>(fr + 4) = r2;
    t26 = (u32)sub_293794(fr + 0, r5, fr + 4);
    t27 = *G<u32>(fr + 0);
    *G<u32>(r7) = t27;
    r2 = 0;
    r1 = r5;
    r0 = t27;
    r3 = 0;
    r14 = 0;
    goto L_483110;
}

// 0x4831a0: machine-generated draft
// not decompiled yet: sub_4831A0
GFUNC(0x4831a0, u32, sub_4831A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{};
    if (r1 == 0) return r0;
    r5 = r0;
    r4 = r1;
L_4831b4:
    t2 = (u32)sub_4831A0(r5, *G<u32>(r4 + 0xc));
    t3 = *G<u32>(r5 + 4);
    t4 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 0xc) = t3;
    *G<u32>(r5 + 4) = r4;
    r0 = t4;
    r1 = t3;
    r14 = 0;
    r4 = t4;
    if (t4 != 0) goto L_4831b4;
    return r0;
}

// 0x4831dc: machine-generated draft
// not decompiled yet: sub_2FF77C
GFUNC(0x4831dc, u32, sub_4831DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t46{}, t47{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t56{}, t58{}, t59{}, t6{}, t60{}, t62{}, t64{}, t65{}, t66{}, t67{}, t7{}, t72{}, t73{}, t75{}, t77{}, t78{}, t79{}, t8{}, t80{}, t82{}, t83{}, t84{}, t86{}, t88{}, t9{}, t90{};
    bool cnd_483368{}, cnd_48346c{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(r1 + 4);
    t2 = *G<u32>(fr + 0x28);
    if (t1 != 0) { t3 = *G<u32>(t1 + 0xc); }
    if (t1 != 0) { *G<u32>(r1 + 4) = ((t1 != 0) ? t3 : r0); }
    r4 = r1;
    r5 = r3;
    r10 = r2;
    r9 = r0;
    r8 = t2;
    r11 = 0;
    r2 = t1;
    r0 = ((t1 != 0) ? t3 : r0);
    if (t1 == 0) {
        t4 = *G<u32>(r4 + 0xc);
        t5 = *G<u32>(r4 + 8);
        if (t5 != t4) { *G<u32>(r4 + 8) = ((t5 != t4) ? (t5 + 0x20) : t4); }
        r0 = ((t5 != t4) ? (t5 + 0x20) : t4);
        r2 = t5;
        if (t5 == t4) {
            t6 = *G<u32>(r4);
            r0 = t6;
            r6 = ((t6 == 0) ? 0x20 : r6);
            if (t6 != 0) {
                t7 = *G<u32>(r0 + 4);
                t8 = (((t7 + 0x20) > ((t7 + (t7 >> 1)) + (t7 >> 3))) ? (t7 + 0x20) : ((t7 + (t7 >> 1)) + (t7 >> 3)));
                r0 = t7 + 0x20;
                r1 = t7 + (t7 >> 1);
                r6 = t8;
            }
            t9 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t10 = (u32)sub_2FF77C(r6 << 5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(t9 + 8) = t10;
            *G<u32>(t9) = *G<u32>(r4);
            *G<u32>(t9 + 4) = r6;
            *G<u32>(r4) = t9;
            t12 = *G<u32>(t9 + 8);
            *G<u32>(r4 + 0xc) = t12 + (r6 << 5);
            *G<u32>(r4 + 8) = t12 + 0x20;
            r0 = t12 + 0x20;
            r1 = 0;
            r2 = t12;
            r3 = 0;
            r14 = 0;
            r7 = t9;
        }
    }
    *G<u32>(r2 + 4) = r11;
    *G<u32>(r2 + 8) = r11;
    *G<u32>(r2 + 0xc) = r11;
    *G<u8>(r2) = r11;
    r0 = r2 + 0x10;
    if ((r2 + 0x10) != 0) {
        t13 = *G<u32>(r8);
        t14 = *G<u32>(r8 + 4);
        *G<u32>(r0) = t13;
        *G<u32>(r0 + 4) = t14;
        t15 = *G<u32>(r8 + 8);
        *G<u32>(r0 + 8) = t15;
        r1 = t15;
        r3 = t14;
    }
    t16 = *G<u32>(r4 + 0x10);
    t17 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t17 + 1;
    r0 = t16;
    r1 = t17 + 1;
    if (t16 != r5) {
        if (r10 == 0) {
            t18 = *G<u32>(r8);
            t19 = *G<u32>(r8 + 4);
            t20 = *G<u32>(r5 + 0x10);
            t21 = *G<u32>(r5 + 0x14);
            t22 = t19;
            t23 = t21;
            t24 = ((t18 >= t20) ? 0 : 1);
            r1 = t20;
            r0 = (t22 - t23) - t24;
            r12 = t19;
            r3 = t21;
            if (((u64)t22 >= (u64)t23 + t24)) goto L_483310;
        }
    }
    *G<u32>(r5 + 8) = r2;
    t25 = *G<u32>(r4 + 0x10);
    r0 = t25;
    if (t25 == r5) {
        *G<u32>(r0 + 4) = r2;
        t26 = *G<u32>(r4 + 0x10);
        *G<u32>(t26 + 0xc) = r2;
        r0 = t26;
        goto L_483324;
    }
    t27 = *G<u32>(r0 + 8);
    if (t27 == r5) { *G<u32>(r0 + 8) = r2; }
    r1 = t27;
    goto L_483324;
L_483310:
    *G<u32>(r5 + 0xc) = r2;
    t28 = *G<u32>(r4 + 0x10);
    t29 = *G<u32>(t28 + 0xc);
    if (t29 == r5) { *G<u32>(t28 + 0xc) = r2; }
    r0 = t28;
    r1 = t29;
L_483324:
    *G<u32>(r2 + 4) = r5;
    r0 = r2;
    r12 = 1;
    goto L_48352c;
L_483334:
    t30 = *G<u32>(r1 + 4);
    t31 = *G<u32>(t30 + 8);
    r3 = t30;
    r5 = t31;
    if (r1 == t31) {
        t32 = *G<u32>(r3 + 0xc);
        r3 = t32;
        if (t32 != 0) {
            t33 = *G<u8>(r3);
            r14 = t33;
            if (t33 == 0) goto L_48342c;
        }
        t34 = *G<u32>(r1 + 0xc);
        r3 = t34;
        if (t34 == r0) {
            *G<u32>(r1 + 0xc) = *G<u32>(r3 + 8);
            t36 = *G<u32>(r3 + 8);
            if (t36 != 0) { *G<u32>(t36 + 4) = r1; }
            *G<u32>(r3 + 4) = *G<u32>(r1 + 4);
            t38 = *G<u32>(r4 + 0x10);
            t39 = *G<u32>(t38 + 4);
            if (t39 == r1) { *G<u32>(t38 + 4) = r3; }
            cnd_483368 = t39 == r1;
            r0 = r1;
            r14 = r1;
            r5 = t39;
            r1 = t38;
            if (!(cnd_483368)) {
                t40 = *G<u32>(r14 + 4);
                t41 = *G<u32>(t40 + 8);
                if (t41 == r0) { *G<u32>(t40 + 8) = r3; }
                if (t41 != r0) { *G<u32>(t40 + 0xc) = r3; }
                r1 = t40;
                r14 = r0;
                r5 = t41;
            }
            *G<u32>(r3 + 8) = r14;
            *G<u32>(r0 + 4) = r3;
        }
        *G<u8>(*G<u32>(r0 + 4)) = r12;
        *G<u8>(*G<u32>(*G<u32>(r0 + 4) + 4)) = r11;
        t46 = *G<u32>(*G<u32>(r0 + 4) + 4);
        t47 = *G<u32>(t46 + 8);
        *G<u32>(t46 + 8) = *G<u32>(t47 + 0xc);
        t49 = *G<u32>(t47 + 0xc);
        if (t49 != 0) { *G<u32>(t49 + 4) = t46; }
        *G<u32>(t47 + 4) = *G<u32>(t46 + 4);
        t51 = *G<u32>(r4 + 0x10);
        t52 = *G<u32>(t51 + 4);
        if (t52 == t46) { *G<u32>(t51 + 4) = t47; }
        r1 = t46;
        r3 = t47;
        r14 = t52;
        r5 = t51;
        if (t52 != t46) {
            t53 = *G<u32>(r1 + 4);
            t54 = *G<u32>(t53 + 0xc);
            if (t54 == r1) { *G<u32>(t53 + 0xc) = r3; }
            if (t54 != r1) { *G<u32>(t53 + 8) = r3; }
            r5 = t53;
            r14 = t54;
        }
        *G<u32>(r3 + 0xc) = r1;
        goto L_483528;
    L_48342c:
        *G<u8>(r1) = r12;
        *G<u8>(r3) = r12;
        t56 = *G<u32>(*G<u32>(r0 + 4) + 4);
        *G<u8>(t56) = r11;
        t58 = *G<u32>(*G<u32>(r0 + 4) + 4);
        r1 = t56;
        r0 = t58;
        goto L_48352c;
    }
    if (r5 != 0) {
        t59 = *G<u8>(r5);
        r3 = t59;
        if (t59 == 0) goto L_483560;
    }
    t60 = *G<u32>(r1 + 8);
    r3 = t60;
    if (t60 == r0) {
        *G<u32>(r1 + 8) = *G<u32>(r3 + 0xc);
        t62 = *G<u32>(r3 + 0xc);
        if (t62 != 0) { *G<u32>(t62 + 4) = r1; }
        *G<u32>(r3 + 4) = *G<u32>(r1 + 4);
        t64 = *G<u32>(r4 + 0x10);
        t65 = *G<u32>(t64 + 4);
        if (t65 == r1) { *G<u32>(t64 + 4) = r3; }
        cnd_48346c = t65 == r1;
        r0 = r1;
        r5 = r1;
        r14 = t65;
        r1 = t64;
        if (!(cnd_48346c)) {
            t66 = *G<u32>(r5 + 4);
            t67 = *G<u32>(t66 + 0xc);
            if (t67 == r0) { *G<u32>(t66 + 0xc) = r3; }
            if (t67 != r0) { *G<u32>(t66 + 8) = r3; }
            r1 = t66;
            r5 = t67;
        }
        *G<u32>(r3 + 0xc) = r0;
        *G<u32>(r0 + 4) = r3;
    }
    *G<u8>(*G<u32>(r0 + 4)) = r12;
    *G<u8>(*G<u32>(*G<u32>(r0 + 4) + 4)) = r11;
    t72 = *G<u32>(*G<u32>(r0 + 4) + 4);
    t73 = *G<u32>(t72 + 0xc);
    *G<u32>(t72 + 0xc) = *G<u32>(t73 + 8);
    t75 = *G<u32>(t73 + 8);
    if (t75 != 0) { *G<u32>(t75 + 4) = t72; }
    *G<u32>(t73 + 4) = *G<u32>(t72 + 4);
    t77 = *G<u32>(r4 + 0x10);
    t78 = *G<u32>(t77 + 4);
    if (t78 == t72) { *G<u32>(t77 + 4) = t73; }
    r1 = t72;
    r3 = t73;
    r14 = t78;
    r5 = t77;
    if (t78 != t72) {
        t79 = *G<u32>(r1 + 4);
        t80 = *G<u32>(t79 + 8);
        if (t80 == r1) { *G<u32>(t79 + 8) = r3; }
        if (t80 != r1) { *G<u32>(t79 + 0xc) = r3; }
        r5 = t79;
        r14 = t80;
    }
    *G<u32>(r3 + 8) = r1;
L_483528:
    *G<u32>(r1 + 4) = r3;
L_48352c:
    t82 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    r1 = t82;
    if (t82 != r0) {
        t83 = *G<u32>(r0 + 4);
        t84 = *G<u8>(t83);
        r1 = t83;
        r3 = t84;
        if (t84 == 0) goto L_483334;
    }
    t86 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    *G<u8>(t86) = r12;
    *G<u32>(r9) = r2;
    return t86;
L_483560:
    *G<u8>(r1) = r12;
    *G<u8>(r5) = r12;
    t88 = *G<u32>(*G<u32>(r0 + 4) + 4);
    *G<u8>(t88) = r11;
    t90 = *G<u32>(*G<u32>(r0 + 4) + 4);
    r1 = t88;
    r0 = t90;
    goto L_48352c;
}

// 0x483580: machine-generated draft
// not decompiled yet: sub_483580
GFUNC(0x483580, u32, sub_483580, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{};
    if (r1 == 0) return r0;
    r5 = r0;
    r4 = r1;
L_483594:
    t2 = (u32)sub_483580(r5, *G<u32>(r4 + 0xc));
    t3 = *G<u32>(r5 + 4);
    t4 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 0xc) = t3;
    *G<u32>(r5 + 4) = r4;
    r0 = t4;
    r1 = t3;
    r14 = 0;
    r4 = t4;
    if (t4 != 0) goto L_483594;
    return r0;
}

// 0x4835bc: machine-generated draft
// not decompiled yet: sub_2FF77C
GFUNC(0x4835bc, u32, sub_4835BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t46{}, t47{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t56{}, t58{}, t59{}, t6{}, t60{}, t62{}, t64{}, t65{}, t66{}, t67{}, t7{}, t72{}, t73{}, t75{}, t77{}, t78{}, t79{}, t8{}, t80{}, t82{}, t83{}, t84{}, t86{}, t88{}, t9{}, t90{};
    bool cnd_483748{}, cnd_48384c{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(r1 + 4);
    t2 = *G<u32>(fr + 0x28);
    if (t1 != 0) { t3 = *G<u32>(t1 + 0xc); }
    if (t1 != 0) { *G<u32>(r1 + 4) = ((t1 != 0) ? t3 : r0); }
    r4 = r1;
    r5 = r3;
    r10 = r2;
    r9 = r0;
    r8 = t2;
    r11 = 0;
    r2 = t1;
    r0 = ((t1 != 0) ? t3 : r0);
    if (t1 == 0) {
        t4 = *G<u32>(r4 + 0xc);
        t5 = *G<u32>(r4 + 8);
        if (t5 != t4) { *G<u32>(r4 + 8) = ((t5 != t4) ? (t5 + 0x20) : t4); }
        r0 = ((t5 != t4) ? (t5 + 0x20) : t4);
        r2 = t5;
        if (t5 == t4) {
            t6 = *G<u32>(r4);
            r0 = t6;
            r6 = ((t6 == 0) ? 0x20 : r6);
            if (t6 != 0) {
                t7 = *G<u32>(r0 + 4);
                t8 = (((t7 + 0x20) > ((t7 + (t7 >> 1)) + (t7 >> 3))) ? (t7 + 0x20) : ((t7 + (t7 >> 1)) + (t7 >> 3)));
                r0 = t7 + 0x20;
                r1 = t7 + (t7 >> 1);
                r6 = t8;
            }
            t9 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t10 = (u32)sub_2FF77C(r6 << 5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(t9 + 8) = t10;
            *G<u32>(t9) = *G<u32>(r4);
            *G<u32>(t9 + 4) = r6;
            *G<u32>(r4) = t9;
            t12 = *G<u32>(t9 + 8);
            *G<u32>(r4 + 0xc) = t12 + (r6 << 5);
            *G<u32>(r4 + 8) = t12 + 0x20;
            r0 = t12 + 0x20;
            r1 = 0;
            r2 = t12;
            r3 = 0;
            r14 = 0;
            r7 = t9;
        }
    }
    *G<u32>(r2 + 4) = r11;
    *G<u32>(r2 + 8) = r11;
    *G<u32>(r2 + 0xc) = r11;
    *G<u8>(r2) = r11;
    r0 = r2 + 0x10;
    if ((r2 + 0x10) != 0) {
        t13 = *G<u32>(r8);
        t14 = *G<u32>(r8 + 4);
        *G<u32>(r0) = t13;
        *G<u32>(r0 + 4) = t14;
        t15 = *G<u32>(r8 + 8);
        *G<u32>(r0 + 8) = t15;
        r1 = t15;
        r3 = t14;
    }
    t16 = *G<u32>(r4 + 0x10);
    t17 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t17 + 1;
    r0 = t16;
    r1 = t17 + 1;
    if (t16 != r5) {
        if (r10 == 0) {
            t18 = *G<u32>(r8);
            t19 = *G<u32>(r8 + 4);
            t20 = *G<u32>(r5 + 0x10);
            t21 = *G<u32>(r5 + 0x14);
            t22 = t19;
            t23 = t21;
            t24 = ((t18 >= t20) ? 0 : 1);
            r1 = t20;
            r0 = (t22 - t23) - t24;
            r12 = t19;
            r3 = t21;
            if (((u64)t22 >= (u64)t23 + t24)) goto L_4836f0;
        }
    }
    *G<u32>(r5 + 8) = r2;
    t25 = *G<u32>(r4 + 0x10);
    r0 = t25;
    if (t25 == r5) {
        *G<u32>(r0 + 4) = r2;
        t26 = *G<u32>(r4 + 0x10);
        *G<u32>(t26 + 0xc) = r2;
        r0 = t26;
        goto L_483704;
    }
    t27 = *G<u32>(r0 + 8);
    if (t27 == r5) { *G<u32>(r0 + 8) = r2; }
    r1 = t27;
    goto L_483704;
L_4836f0:
    *G<u32>(r5 + 0xc) = r2;
    t28 = *G<u32>(r4 + 0x10);
    t29 = *G<u32>(t28 + 0xc);
    if (t29 == r5) { *G<u32>(t28 + 0xc) = r2; }
    r0 = t28;
    r1 = t29;
L_483704:
    *G<u32>(r2 + 4) = r5;
    r0 = r2;
    r12 = 1;
    goto L_48390c;
L_483714:
    t30 = *G<u32>(r1 + 4);
    t31 = *G<u32>(t30 + 8);
    r3 = t30;
    r5 = t31;
    if (r1 == t31) {
        t32 = *G<u32>(r3 + 0xc);
        r3 = t32;
        if (t32 != 0) {
            t33 = *G<u8>(r3);
            r14 = t33;
            if (t33 == 0) goto L_48380c;
        }
        t34 = *G<u32>(r1 + 0xc);
        r3 = t34;
        if (t34 == r0) {
            *G<u32>(r1 + 0xc) = *G<u32>(r3 + 8);
            t36 = *G<u32>(r3 + 8);
            if (t36 != 0) { *G<u32>(t36 + 4) = r1; }
            *G<u32>(r3 + 4) = *G<u32>(r1 + 4);
            t38 = *G<u32>(r4 + 0x10);
            t39 = *G<u32>(t38 + 4);
            if (t39 == r1) { *G<u32>(t38 + 4) = r3; }
            cnd_483748 = t39 == r1;
            r0 = r1;
            r14 = r1;
            r5 = t39;
            r1 = t38;
            if (!(cnd_483748)) {
                t40 = *G<u32>(r14 + 4);
                t41 = *G<u32>(t40 + 8);
                if (t41 == r0) { *G<u32>(t40 + 8) = r3; }
                if (t41 != r0) { *G<u32>(t40 + 0xc) = r3; }
                r1 = t40;
                r14 = r0;
                r5 = t41;
            }
            *G<u32>(r3 + 8) = r14;
            *G<u32>(r0 + 4) = r3;
        }
        *G<u8>(*G<u32>(r0 + 4)) = r12;
        *G<u8>(*G<u32>(*G<u32>(r0 + 4) + 4)) = r11;
        t46 = *G<u32>(*G<u32>(r0 + 4) + 4);
        t47 = *G<u32>(t46 + 8);
        *G<u32>(t46 + 8) = *G<u32>(t47 + 0xc);
        t49 = *G<u32>(t47 + 0xc);
        if (t49 != 0) { *G<u32>(t49 + 4) = t46; }
        *G<u32>(t47 + 4) = *G<u32>(t46 + 4);
        t51 = *G<u32>(r4 + 0x10);
        t52 = *G<u32>(t51 + 4);
        if (t52 == t46) { *G<u32>(t51 + 4) = t47; }
        r1 = t46;
        r3 = t47;
        r14 = t52;
        r5 = t51;
        if (t52 != t46) {
            t53 = *G<u32>(r1 + 4);
            t54 = *G<u32>(t53 + 0xc);
            if (t54 == r1) { *G<u32>(t53 + 0xc) = r3; }
            if (t54 != r1) { *G<u32>(t53 + 8) = r3; }
            r5 = t53;
            r14 = t54;
        }
        *G<u32>(r3 + 0xc) = r1;
        goto L_483908;
    L_48380c:
        *G<u8>(r1) = r12;
        *G<u8>(r3) = r12;
        t56 = *G<u32>(*G<u32>(r0 + 4) + 4);
        *G<u8>(t56) = r11;
        t58 = *G<u32>(*G<u32>(r0 + 4) + 4);
        r1 = t56;
        r0 = t58;
        goto L_48390c;
    }
    if (r5 != 0) {
        t59 = *G<u8>(r5);
        r3 = t59;
        if (t59 == 0) goto L_483940;
    }
    t60 = *G<u32>(r1 + 8);
    r3 = t60;
    if (t60 == r0) {
        *G<u32>(r1 + 8) = *G<u32>(r3 + 0xc);
        t62 = *G<u32>(r3 + 0xc);
        if (t62 != 0) { *G<u32>(t62 + 4) = r1; }
        *G<u32>(r3 + 4) = *G<u32>(r1 + 4);
        t64 = *G<u32>(r4 + 0x10);
        t65 = *G<u32>(t64 + 4);
        if (t65 == r1) { *G<u32>(t64 + 4) = r3; }
        cnd_48384c = t65 == r1;
        r0 = r1;
        r5 = r1;
        r14 = t65;
        r1 = t64;
        if (!(cnd_48384c)) {
            t66 = *G<u32>(r5 + 4);
            t67 = *G<u32>(t66 + 0xc);
            if (t67 == r0) { *G<u32>(t66 + 0xc) = r3; }
            if (t67 != r0) { *G<u32>(t66 + 8) = r3; }
            r1 = t66;
            r5 = t67;
        }
        *G<u32>(r3 + 0xc) = r0;
        *G<u32>(r0 + 4) = r3;
    }
    *G<u8>(*G<u32>(r0 + 4)) = r12;
    *G<u8>(*G<u32>(*G<u32>(r0 + 4) + 4)) = r11;
    t72 = *G<u32>(*G<u32>(r0 + 4) + 4);
    t73 = *G<u32>(t72 + 0xc);
    *G<u32>(t72 + 0xc) = *G<u32>(t73 + 8);
    t75 = *G<u32>(t73 + 8);
    if (t75 != 0) { *G<u32>(t75 + 4) = t72; }
    *G<u32>(t73 + 4) = *G<u32>(t72 + 4);
    t77 = *G<u32>(r4 + 0x10);
    t78 = *G<u32>(t77 + 4);
    if (t78 == t72) { *G<u32>(t77 + 4) = t73; }
    r1 = t72;
    r3 = t73;
    r14 = t78;
    r5 = t77;
    if (t78 != t72) {
        t79 = *G<u32>(r1 + 4);
        t80 = *G<u32>(t79 + 8);
        if (t80 == r1) { *G<u32>(t79 + 8) = r3; }
        if (t80 != r1) { *G<u32>(t79 + 0xc) = r3; }
        r5 = t79;
        r14 = t80;
    }
    *G<u32>(r3 + 8) = r1;
L_483908:
    *G<u32>(r1 + 4) = r3;
L_48390c:
    t82 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    r1 = t82;
    if (t82 != r0) {
        t83 = *G<u32>(r0 + 4);
        t84 = *G<u8>(t83);
        r1 = t83;
        r3 = t84;
        if (t84 == 0) goto L_483714;
    }
    t86 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    *G<u8>(t86) = r12;
    *G<u32>(r9) = r2;
    return t86;
L_483940:
    *G<u8>(r1) = r12;
    *G<u8>(r5) = r12;
    t88 = *G<u32>(*G<u32>(r0 + 4) + 4);
    *G<u8>(t88) = r11;
    t90 = *G<u32>(*G<u32>(r0 + 4) + 4);
    r1 = t88;
    r0 = t90;
    goto L_48390c;
}

// 0x483960: machine-generated draft
// not decompiled yet: sub_2A74F4, sub_305CD0, sub_483960
GFUNC(0x483960, u32, sub_483960, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t4{}, t6{}, t8{};
    if (r1 == 0) return r0;
    r6 = r0;
    r4 = r1;
L_483974:
    t2 = (u32)sub_483960(r6, *G<u32>(r4 + 0xc));
    t3 = *G<u32>(r6 + 4);
    t4 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 0xc) = t3;
    t6 = (u32)sub_305CD0(*G<u32>(r4 + 0x18), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2A74F4(r4 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(r6 + 4) = r4;
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r4;
    r4 = t4;
    if (t4 != 0) goto L_483974;
    return r0;
}

// 0x4839b4: machine-generated draft
// not decompiled yet: sub_2A74F4, sub_4839B4
GFUNC(0x4839b4, u32, sub_4839B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{};
    if (r1 == 0) return r0;
    r6 = r0;
    r4 = r1;
L_4839c8:
    t2 = (u32)sub_4839B4(r6, *G<u32>(r4 + 0xc));
    t3 = *G<u32>(r6 + 4);
    t4 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 0xc) = t3;
    t5 = (u32)sub_2A74F4(r4 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_2A74F4(r4 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(r6 + 4) = r4;
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r4;
    r4 = t4;
    if (t4 != 0) goto L_4839c8;
    return r0;
}

// 0x483a08: machine-generated draft
// not decompiled yet: sub_2A6FEC, sub_2A70BC, sub_2FF77C
GFUNC(0x483a08, u32, sub_483A08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t4{}, t40{}, t41{}, t43{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t52{}, t53{}, t54{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t66{}, t67{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t8{}, t80{}, t9{};
    bool cnd_483b9c{}, cnd_483ca0{};
    const Frame fr(60, 4);   // 56 bytes of locals, 1 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    *G<u32>(fr + 12) = r3;
    t1 = *G<u32>(r1 + 4);
    t2 = *G<u32>(fr + 0x38);
    if (t1 != 0) { t3 = *G<u32>(t1 + 0xc); }
    if (t1 != 0) { *G<u32>(r1 + 4) = ((t1 != 0) ? t3 : r0); }
    r4 = r1;
    r6 = r3;
    r10 = 0;
    r11 = r0;
    r5 = t1;
    r9 = t2;
    r8 = t2;
    r0 = ((t1 != 0) ? t3 : r0);
    if (t1 == 0) {
        t4 = *G<u32>(r4 + 0xc);
        t5 = *G<u32>(r4 + 8);
        if (t5 != t4) { *G<u32>(r4 + 8) = ((t5 != t4) ? (t5 + 0x20) : t4); }
        r0 = ((t5 != t4) ? (t5 + 0x20) : t4);
        r5 = t5;
        if (t5 == t4) {
            t6 = *G<u32>(r4);
            r0 = t6;
            r7 = ((t6 == 0) ? 0x20 : r7);
            if (t6 != 0) {
                t7 = *G<u32>(r0 + 4);
                t8 = (((t7 + 0x20) > ((t7 + (t7 >> 1)) + (t7 >> 3))) ? (t7 + 0x20) : ((t7 + (t7 >> 1)) + (t7 >> 3)));
                r0 = t7 + 0x20;
                r1 = t7 + (t7 >> 1);
                r7 = t8;
            }
            t9 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t10 = (u32)sub_2FF77C(r7 << 5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(t9 + 8) = t10;
            t11 = *G<u32>(r4);
            *G<u32>(t9) = t11;
            *G<u32>(t9 + 4) = r7;
            *G<u32>(r4) = t9;
            t12 = *G<u32>(t9 + 8);
            *G<u32>(r4 + 0xc) = t12 + (r7 << 5);
            *G<u32>(r4 + 8) = t12 + 0x20;
            r0 = t12 + 0x20;
            r1 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t12;
        }
    }
    *G<u32>(r5 + 4) = r10;
    *G<u32>(r5 + 8) = r10;
    *G<u32>(r5 + 0xc) = r10;
    *G<u8>(r5) = r10;
    r0 = r5 + 0x10;
    if ((r5 + 0x10) != 0) {
        t13 = (u32)sub_2A70BC(r0, r8, 0, r3, f0, f1);
        t14 = (u32)sub_2A70BC(t13 + 8, r8 + 8, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t15 = *G<u32>(r4 + 0x10);
    t16 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t16 + 1;
    r0 = t15;
    r1 = t16 + 1;
    if (t15 != r6) {
        t17 = *G<u32>(fr + 8);
        r0 = t17;
        if (t17 == 0) {
            t18 = (u32)sub_2A6FEC(r9, r6 + 0x10, r2, r3, f0, f1);
            r1 = 0;
            r0 = t18;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t18 == 0) goto L_483b44;
        }
    }
    *G<u32>(r6 + 8) = r5;
    t19 = *G<u32>(r4 + 0x10);
    r0 = t19;
    if (t19 == r6) {
        *G<u32>(r0 + 4) = r5;
        t20 = *G<u32>(r4 + 0x10);
        *G<u32>(t20 + 0xc) = r5;
        r0 = t20;
        goto L_483b58;
    }
    t21 = *G<u32>(r0 + 8);
    if (t21 == r6) { *G<u32>(r0 + 8) = r5; }
    r1 = t21;
    goto L_483b58;
L_483b44:
    *G<u32>(r6 + 0xc) = r5;
    t22 = *G<u32>(r4 + 0x10);
    t23 = *G<u32>(t22 + 0xc);
    if (t23 == r6) { *G<u32>(t22 + 0xc) = r5; }
    r0 = t22;
    r1 = t23;
L_483b58:
    *G<u32>(r5 + 4) = r6;
    r0 = r5;
    r2 = 1;
    goto L_483d64;
L_483b68:
    t24 = *G<u32>(r1 + 4);
    t25 = *G<u32>(t24 + 8);
    r12 = t24;
    r3 = t25;
    if (r1 != t25) goto L_483c80;
    t26 = *G<u32>(r12 + 0xc);
    r3 = t26;
    if (t26 != 0) {
        t27 = *G<u8>(r3);
        r12 = t27;
        if (t27 == 0) goto L_483c60;
    }
    t28 = *G<u32>(r1 + 0xc);
    r3 = t28;
    if (t28 == r0) {
        *G<u32>(r1 + 0xc) = *G<u32>(r3 + 8);
        t30 = *G<u32>(r3 + 8);
        if (t30 != 0) { *G<u32>(t30 + 4) = r1; }
        *G<u32>(r3 + 4) = *G<u32>(r1 + 4);
        t32 = *G<u32>(r4 + 0x10);
        t33 = *G<u32>(t32 + 4);
        if (t33 == r1) { *G<u32>(t32 + 4) = r3; }
        cnd_483b9c = t33 == r1;
        r0 = r1;
        r12 = r1;
        r6 = t33;
        r1 = t32;
        if (!(cnd_483b9c)) {
            t34 = *G<u32>(r12 + 4);
            t35 = *G<u32>(t34 + 8);
            if (t35 == r0) { *G<u32>(t34 + 8) = r3; }
            if (t35 != r0) { *G<u32>(t34 + 0xc) = r3; }
            r1 = t34;
            r12 = r0;
            r6 = t35;
        }
        *G<u32>(r3 + 8) = r12;
        *G<u32>(r0 + 4) = r3;
    }
    *G<u8>(*G<u32>(r0 + 4)) = r2;
    *G<u8>(*G<u32>(*G<u32>(r0 + 4) + 4)) = r10;
    t40 = *G<u32>(*G<u32>(r0 + 4) + 4);
    t41 = *G<u32>(t40 + 8);
    *G<u32>(t40 + 8) = *G<u32>(t41 + 0xc);
    t43 = *G<u32>(t41 + 0xc);
    if (t43 != 0) { *G<u32>(t43 + 4) = t40; }
    *G<u32>(t41 + 4) = *G<u32>(t40 + 4);
    t45 = *G<u32>(r4 + 0x10);
    t46 = *G<u32>(t45 + 4);
    if (t46 == t40) { *G<u32>(t45 + 4) = t41; }
    r1 = t40;
    r3 = t41;
    r12 = t45;
    r6 = t46;
    if (t46 != t40) {
        t47 = *G<u32>(r1 + 4);
        t48 = *G<u32>(t47 + 0xc);
        if (t48 == r1) { *G<u32>(t47 + 0xc) = r3; }
        if (t48 != r1) { *G<u32>(t47 + 8) = r3; }
        r12 = t47;
        r6 = t48;
    }
    *G<u32>(r3 + 0xc) = r1;
    goto L_483d60;
L_483c60:
    *G<u8>(r1) = r2;
    *G<u8>(r3) = r2;
    t50 = *G<u32>(*G<u32>(r0 + 4) + 4);
    *G<u8>(t50) = r10;
    t52 = *G<u32>(*G<u32>(r0 + 4) + 4);
    r1 = t50;
    r0 = t52;
    goto L_483d64;
L_483c80:
    if (r3 != 0) {
        t53 = *G<u8>(r3);
        r12 = t53;
        if (t53 == 0) goto L_483c60;
    }
    t54 = *G<u32>(r1 + 8);
    r3 = t54;
    if (t54 == r0) {
        *G<u32>(r1 + 8) = *G<u32>(r3 + 0xc);
        t56 = *G<u32>(r3 + 0xc);
        if (t56 != 0) { *G<u32>(t56 + 4) = r1; }
        *G<u32>(r3 + 4) = *G<u32>(r1 + 4);
        t58 = *G<u32>(r4 + 0x10);
        t59 = *G<u32>(t58 + 4);
        if (t59 == r1) { *G<u32>(t58 + 4) = r3; }
        cnd_483ca0 = t59 == r1;
        r0 = r1;
        r12 = r1;
        r6 = t59;
        r1 = t58;
        if (!(cnd_483ca0)) {
            t60 = *G<u32>(r12 + 4);
            t61 = *G<u32>(t60 + 0xc);
            if (t61 == r0) { *G<u32>(t60 + 0xc) = r3; }
            if (t61 != r0) { *G<u32>(t60 + 8) = r3; }
            r1 = t60;
            r12 = r0;
            r6 = t61;
        }
        *G<u32>(r3 + 0xc) = r12;
        *G<u32>(r0 + 4) = r3;
    }
    *G<u8>(*G<u32>(r0 + 4)) = r2;
    *G<u8>(*G<u32>(*G<u32>(r0 + 4) + 4)) = r10;
    t66 = *G<u32>(*G<u32>(r0 + 4) + 4);
    t67 = *G<u32>(t66 + 0xc);
    *G<u32>(t66 + 0xc) = *G<u32>(t67 + 8);
    t69 = *G<u32>(t67 + 8);
    if (t69 != 0) { *G<u32>(t69 + 4) = t66; }
    *G<u32>(t67 + 4) = *G<u32>(t66 + 4);
    t71 = *G<u32>(r4 + 0x10);
    t72 = *G<u32>(t71 + 4);
    if (t72 == t66) { *G<u32>(t71 + 4) = t67; }
    r1 = t66;
    r3 = t67;
    r12 = t71;
    r6 = t72;
    if (t72 != t66) {
        t73 = *G<u32>(r1 + 4);
        t74 = *G<u32>(t73 + 8);
        if (t74 == r1) { *G<u32>(t73 + 8) = r3; }
        if (t74 != r1) { *G<u32>(t73 + 0xc) = r3; }
        r12 = t73;
        r6 = t74;
    }
    *G<u32>(r3 + 8) = r1;
L_483d60:
    *G<u32>(r1 + 4) = r3;
L_483d64:
    t76 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    r1 = t76;
    if (t76 != r0) {
        t77 = *G<u32>(r0 + 4);
        t78 = *G<u8>(t77);
        r1 = t77;
        r3 = t78;
        if (t78 == 0) goto L_483b68;
    }
    t80 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    *G<u8>(t80) = r2;
    *G<u32>(r11) = r5;
    return t80;
}

// 0x483d9c: machine-generated draft
// not decompiled yet: sub_2A70BC, sub_2FF77C, sub_483D9C
GFUNC(0x483d9c, u32, sub_483D9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    r6 = r0;
    r8 = r1;
    r7 = r2;
    r4 = r1;
    r11 = 0;
    if (r1 != 0) {
    L_483db8:
        t1 = *G<u32>(r6 + 4);
        if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
        if (t1 != 0) { *G<u32>(r6 + 4) = ((t1 != 0) ? t2 : r1); }
        r5 = t1;
        r9 = r4 + 0x10;
        r1 = ((t1 != 0) ? t2 : r1);
        if (t1 == 0) {
            t3 = *G<u32>(r6 + 0xc);
            t4 = *G<u32>(r6 + 8);
            if (t4 != t3) { *G<u32>(r6 + 8) = ((t4 != t3) ? (t4 + 0x1c) : t3); }
            r0 = ((t4 != t3) ? (t4 + 0x1c) : t3);
            r5 = t4;
            if (t4 == t3) {
                t5 = *G<u32>(r6);
                r0 = t5;
                r5 = ((t5 == 0) ? 0x20 : r5);
                if (t5 != 0) {
                    t6 = *G<u32>(r0 + 4);
                    t7 = (((t6 + 0x20) <= ((t6 + (t6 >> 1)) + (t6 >> 3))) ? ((t6 + (t6 >> 1)) + (t6 >> 3)) : (t6 + 0x20));
                    r0 = t6;
                    r5 = t7;
                    r1 = (t6 + (t6 >> 1)) + (t6 >> 3);
                }
                t8 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t9 = (u32)sub_2FF77C(((r5 << 3) - r5) << 2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                *G<u32>(t8 + 8) = t9;
                t10 = *G<u32>(r6);
                *G<u32>(t8) = t10;
                *G<u32>(t8 + 4) = r5;
                *G<u32>(r6) = t8;
                t11 = *G<u32>(t8 + 8);
                *G<u32>(r6 + 0xc) = t11 + (((r5 << 3) - r5) << 2);
                *G<u32>(r6 + 8) = t11 + 0x1c;
                r0 = t10;
                r1 = t11 + 0x1c;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r10 = t8;
                r5 = t11;
            }
        }
        *G<u32>(r5 + 4) = r11;
        *G<u32>(r5 + 8) = r11;
        *G<u32>(r5 + 0xc) = r11;
        *G<u8>(r5) = r11;
        r0 = r5 + 0x10;
        if ((r5 + 0x10) != 0) {
            t12 = (u32)sub_2A70BC(r0, r9, 0, r3, f0, f1);
            t13 = *G<u32>(r9 + 8);
            *G<u32>(t12 + 8) = t13;
            r1 = t13;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r7 + 8) = r5;
        *G<u32>(r5 + 4) = r7;
        *G<u8>(r5) = *G<u8>(r4);
        t16 = (u32)sub_483D9C(r6, *G<u32>(r4 + 0xc), r5, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r5 + 0xc) = t16;
        t17 = *G<u32>(r4 + 8);
        r0 = t16;
        r8 = ((r8 == r4) ? r5 : r8);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = r5;
        r4 = t17;
        if (t17 != 0) goto L_483db8;
    }
    *G<u32>(r7 + 8) = r11;
    return r8;
}

// 0x483ec0: machine-generated draft
// not decompiled yet: sub_2A74F4, sub_483EC0
GFUNC(0x483ec0, u32, sub_483EC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{};
    if (r1 == 0) return r0;
    r6 = r0;
    r4 = r1;
L_483ed4:
    t2 = (u32)sub_483EC0(r6, *G<u32>(r4 + 0xc));
    t3 = *G<u32>(r6 + 4);
    t4 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 0xc) = t3;
    t5 = (u32)sub_2A74F4(r4 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(r6 + 4) = r4;
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r4;
    r4 = t4;
    if (t4 != 0) goto L_483ed4;
    return r0;
}

// 0x483f08: machine-generated draft
// not decompiled yet: sub_2A6FEC, sub_2A70BC, sub_2FF77C
GFUNC(0x483f08, u32, sub_483F08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t4{}, t40{}, t41{}, t43{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t52{}, t53{}, t54{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t66{}, t67{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t8{}, t80{}, t9{};
    bool cnd_4840a0{}, cnd_4841a4{};
    const Frame fr(60, 4);   // 56 bytes of locals, 1 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    *G<u32>(fr + 12) = r3;
    t1 = *G<u32>(r1 + 4);
    t2 = *G<u32>(fr + 0x38);
    if (t1 != 0) { t3 = *G<u32>(t1 + 0xc); }
    if (t1 != 0) { *G<u32>(r1 + 4) = ((t1 != 0) ? t3 : r0); }
    r4 = r1;
    r6 = r3;
    r10 = 0;
    r11 = r0;
    r5 = t1;
    r9 = t2;
    r8 = t2;
    r0 = ((t1 != 0) ? t3 : r0);
    if (t1 == 0) {
        t4 = *G<u32>(r4 + 0xc);
        t5 = *G<u32>(r4 + 8);
        if (t5 != t4) { *G<u32>(r4 + 8) = ((t5 != t4) ? (t5 + 0x1c) : t4); }
        r0 = ((t5 != t4) ? (t5 + 0x1c) : t4);
        r5 = t5;
        if (t5 == t4) {
            t6 = *G<u32>(r4);
            r0 = t6;
            r5 = ((t6 == 0) ? 0x20 : r5);
            if (t6 != 0) {
                t7 = *G<u32>(r0 + 4);
                t8 = (((t7 + 0x20) > ((t7 + (t7 >> 1)) + (t7 >> 3))) ? (t7 + 0x20) : ((t7 + (t7 >> 1)) + (t7 >> 3)));
                r0 = t7 + 0x20;
                r1 = t7 + (t7 >> 1);
                r5 = t8;
            }
            t9 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t10 = (u32)sub_2FF77C(((r5 << 3) - r5) << 2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(t9 + 8) = t10;
            *G<u32>(t9) = *G<u32>(r4);
            *G<u32>(t9 + 4) = r5;
            *G<u32>(r4) = t9;
            t12 = *G<u32>(t9 + 8);
            *G<u32>(r4 + 0xc) = t12 + (((r5 << 3) - r5) << 2);
            *G<u32>(r4 + 8) = t12 + 0x1c;
            r0 = t12 + 0x1c;
            r1 = (r5 << 3) - r5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = t9;
            r5 = t12;
        }
    }
    *G<u32>(r5 + 4) = r10;
    *G<u32>(r5 + 8) = r10;
    *G<u32>(r5 + 0xc) = r10;
    *G<u8>(r5) = r10;
    r0 = r5 + 0x10;
    if ((r5 + 0x10) != 0) {
        t13 = (u32)sub_2A70BC(r0, r8, 0, r3, f0, f1);
        t14 = *G<u32>(r8 + 8);
        *G<u32>(t13 + 8) = t14;
        r1 = t14;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t15 = *G<u32>(r4 + 0x10);
    t16 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t16 + 1;
    r0 = t15;
    r1 = t16 + 1;
    if (t15 != r6) {
        t17 = *G<u32>(fr + 8);
        r0 = t17;
        if (t17 == 0) {
            t18 = (u32)sub_2A6FEC(r9, r6 + 0x10, r2, r3, f0, f1);
            r1 = 0;
            r0 = t18;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t18 == 0) goto L_484048;
        }
    }
    *G<u32>(r6 + 8) = r5;
    t19 = *G<u32>(r4 + 0x10);
    r0 = t19;
    if (t19 == r6) {
        *G<u32>(r0 + 4) = r5;
        t20 = *G<u32>(r4 + 0x10);
        *G<u32>(t20 + 0xc) = r5;
        r0 = t20;
        goto L_48405c;
    }
    t21 = *G<u32>(r0 + 8);
    if (t21 == r6) { *G<u32>(r0 + 8) = r5; }
    r1 = t21;
    goto L_48405c;
L_484048:
    *G<u32>(r6 + 0xc) = r5;
    t22 = *G<u32>(r4 + 0x10);
    t23 = *G<u32>(t22 + 0xc);
    if (t23 == r6) { *G<u32>(t22 + 0xc) = r5; }
    r0 = t22;
    r1 = t23;
L_48405c:
    *G<u32>(r5 + 4) = r6;
    r0 = r5;
    r3 = 1;
    goto L_484264;
L_48406c:
    t24 = *G<u32>(r1 + 4);
    t25 = *G<u32>(t24 + 8);
    r12 = t24;
    r2 = t25;
    if (r1 != t25) goto L_484184;
    t26 = *G<u32>(r12 + 0xc);
    r2 = t26;
    if (t26 != 0) {
        t27 = *G<u8>(r2);
        r12 = t27;
        if (t27 == 0) goto L_484164;
    }
    t28 = *G<u32>(r1 + 0xc);
    r2 = t28;
    if (t28 == r0) {
        *G<u32>(r1 + 0xc) = *G<u32>(r2 + 8);
        t30 = *G<u32>(r2 + 8);
        if (t30 != 0) { *G<u32>(t30 + 4) = r1; }
        *G<u32>(r2 + 4) = *G<u32>(r1 + 4);
        t32 = *G<u32>(r4 + 0x10);
        t33 = *G<u32>(t32 + 4);
        if (t33 == r1) { *G<u32>(t32 + 4) = r2; }
        cnd_4840a0 = t33 == r1;
        r0 = r1;
        r12 = r1;
        r6 = t33;
        r1 = t32;
        if (!(cnd_4840a0)) {
            t34 = *G<u32>(r12 + 4);
            t35 = *G<u32>(t34 + 8);
            if (t35 == r0) { *G<u32>(t34 + 8) = r2; }
            if (t35 != r0) { *G<u32>(t34 + 0xc) = r2; }
            r1 = t34;
            r12 = r0;
            r6 = t35;
        }
        *G<u32>(r2 + 8) = r12;
        *G<u32>(r0 + 4) = r2;
    }
    *G<u8>(*G<u32>(r0 + 4)) = r3;
    *G<u8>(*G<u32>(*G<u32>(r0 + 4) + 4)) = r10;
    t40 = *G<u32>(*G<u32>(r0 + 4) + 4);
    t41 = *G<u32>(t40 + 8);
    *G<u32>(t40 + 8) = *G<u32>(t41 + 0xc);
    t43 = *G<u32>(t41 + 0xc);
    if (t43 != 0) { *G<u32>(t43 + 4) = t40; }
    *G<u32>(t41 + 4) = *G<u32>(t40 + 4);
    t45 = *G<u32>(r4 + 0x10);
    t46 = *G<u32>(t45 + 4);
    if (t46 == t40) { *G<u32>(t45 + 4) = t41; }
    r1 = t40;
    r2 = t41;
    r12 = t45;
    r6 = t46;
    if (t46 != t40) {
        t47 = *G<u32>(r1 + 4);
        t48 = *G<u32>(t47 + 0xc);
        if (t48 == r1) { *G<u32>(t47 + 0xc) = r2; }
        if (t48 != r1) { *G<u32>(t47 + 8) = r2; }
        r12 = t47;
        r6 = t48;
    }
    *G<u32>(r2 + 0xc) = r1;
    goto L_484260;
L_484164:
    *G<u8>(r1) = r3;
    *G<u8>(r2) = r3;
    t50 = *G<u32>(*G<u32>(r0 + 4) + 4);
    *G<u8>(t50) = r10;
    t52 = *G<u32>(*G<u32>(r0 + 4) + 4);
    r1 = t50;
    r0 = t52;
    goto L_484264;
L_484184:
    if (r2 != 0) {
        t53 = *G<u8>(r2);
        r12 = t53;
        if (t53 == 0) goto L_484164;
    }
    t54 = *G<u32>(r1 + 8);
    r2 = t54;
    if (t54 == r0) {
        *G<u32>(r1 + 8) = *G<u32>(r2 + 0xc);
        t56 = *G<u32>(r2 + 0xc);
        if (t56 != 0) { *G<u32>(t56 + 4) = r1; }
        *G<u32>(r2 + 4) = *G<u32>(r1 + 4);
        t58 = *G<u32>(r4 + 0x10);
        t59 = *G<u32>(t58 + 4);
        if (t59 == r1) { *G<u32>(t58 + 4) = r2; }
        cnd_4841a4 = t59 == r1;
        r0 = r1;
        r6 = r1;
        r12 = t59;
        r1 = t58;
        if (!(cnd_4841a4)) {
            t60 = *G<u32>(r6 + 4);
            t61 = *G<u32>(t60 + 0xc);
            if (t61 == r0) { *G<u32>(t60 + 0xc) = r2; }
            if (t61 != r0) { *G<u32>(t60 + 8) = r2; }
            r1 = t60;
            r6 = t61;
        }
        *G<u32>(r2 + 0xc) = r0;
        *G<u32>(r0 + 4) = r2;
    }
    *G<u8>(*G<u32>(r0 + 4)) = r3;
    *G<u8>(*G<u32>(*G<u32>(r0 + 4) + 4)) = r10;
    t66 = *G<u32>(*G<u32>(r0 + 4) + 4);
    t67 = *G<u32>(t66 + 0xc);
    *G<u32>(t66 + 0xc) = *G<u32>(t67 + 8);
    t69 = *G<u32>(t67 + 8);
    if (t69 != 0) { *G<u32>(t69 + 4) = t66; }
    *G<u32>(t67 + 4) = *G<u32>(t66 + 4);
    t71 = *G<u32>(r4 + 0x10);
    t72 = *G<u32>(t71 + 4);
    if (t72 == t66) { *G<u32>(t71 + 4) = t67; }
    r1 = t66;
    r2 = t67;
    r12 = t71;
    r6 = t72;
    if (t72 != t66) {
        t73 = *G<u32>(r1 + 4);
        t74 = *G<u32>(t73 + 8);
        if (t74 == r1) { *G<u32>(t73 + 8) = r2; }
        if (t74 != r1) { *G<u32>(t73 + 0xc) = r2; }
        r12 = t73;
        r6 = t74;
    }
    *G<u32>(r2 + 8) = r1;
L_484260:
    *G<u32>(r1 + 4) = r2;
L_484264:
    t76 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    r1 = t76;
    if (t76 != r0) {
        t77 = *G<u32>(r0 + 4);
        t78 = *G<u8>(t77);
        r1 = t77;
        r2 = t78;
        if (t78 == 0) goto L_48406c;
    }
    t80 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    *G<u8>(t80) = r3;
    *G<u32>(r11) = r5;
    return t80;
}

// 0x48429c: machine-generated draft
GFUNC(0x48429c, u32, sub_48429C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t10{}, t101{}, t103{}, t104{}, t105{}, t106{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t117{}, t118{}, t119{}, t12{}, t121{}, t123{}, t124{}, t125{}, t126{}, t128{}, t129{}, t13{}, t131{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t143{}, t145{}, t146{}, t147{}, t148{}, t15{}, t150{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t69{}, t7{}, t70{}, t71{}, t73{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t95{}, t96{}, t98{}, t99{};
    bool cnd_4842e4{}, cnd_484320{}, cnd_484560{}, cnd_48475c{};
    t1 = *G<u32>(r2);
    t2 = *G<u32>(r1 + 0x10);
    if (t1 == t2) { *G<u32>(r0) = t2; }
    r12 = t1;
    r3 = t2;
    if (t1 == t2) goto L_4846d0;
    t3 = *G<u32>(r12 + 0xc);
    r3 = t3;
    if (t3 != 0) {
    L_4842c0:
        t4 = *G<u32>(r3 + 8);
        r12 = r3;
        r3 = t4;
        if (t4 != 0) goto L_4842c0;
    } else {
        t5 = *G<u32>(r12 + 4);
        t6 = *G<u32>(t5 + 0xc);
        r3 = t5;
        r5 = t6;
        if (r12 == t6) {
        L_4842e4:
            t7 = *G<u32>(r3 + 4);
            t8 = *G<u32>(t7 + 0xc);
            cnd_4842e4 = r3 == t8;
            r12 = r3;
            r4 = t8;
            r3 = t7;
            if (cnd_4842e4) goto L_4842e4;
        }
        t9 = *G<u32>(r12 + 0xc);
        r4 = t9;
        r12 = ((t9 != r3) ? r3 : r12);
    }
    t10 = *G<u32>(r2);
    t11 = *G<u32>(t10 + 8);
    t12 = *G<u32>(t10 + 0xc);
    r4 = t10;
    r6 = 0;
    r3 = t10;
    r5 = t11;
    r2 = t12;
    if (t11 == 0) goto L_484398;
    cnd_484320 = r2 == 0;
    r2 = ((r2 == 0) ? r5 : r2);
    if (!(cnd_484320)) {
        t13 = *G<u32>(r2 + 8);
        r3 = r2;
        r2 = t13;
        if (t13 != 0) {
        L_48433c:
            t14 = *G<u32>(r3 + 8);
            t15 = *G<u32>(t14 + 8);
            r3 = t14;
            r2 = t15;
            if (t15 != 0) goto L_48433c;
        }
        r2 = *G<u32>(r3 + 0xc);
    }
L_484350:
    if (r3 == r4) goto L_48445c;
    *G<u32>(r5 + 4) = r3;
    *G<u32>(r3 + 8) = *G<u32>(r4 + 8);
    t18 = *G<u32>(r4 + 0xc);
    r5 = t18;
    if (t18 == r3) goto L_484404;
    if (r2 != 0) { t19 = *G<u32>(r3 + 4); }
    if (r2 != 0) { *G<u32>(r2 + 4) = ((r2 != 0) ? t19 : r5); }
    *G<u32>(*G<u32>(r3 + 4) + 8) = r2;
    *G<u32>(r3 + 0xc) = *G<u32>(r4 + 0xc);
    t22 = *G<u32>(r4 + 0xc);
    *G<u32>(t22 + 4) = r3;
    r5 = t22;
    goto L_48440c;
L_484398:
    if (r2 != 0) goto L_484350;
    t23 = *G<u32>(r3 + 4);
    t24 = *G<u32>(r1 + 0x10);
    r2 = t23;
    r4 = t24;
    if (t24 == t23) {
        *G<u32>(r4 + 0xc) = r2;
        *G<u32>(*G<u32>(r1 + 0x10) + 8) = r2;
        t26 = *G<u32>(r1 + 0x10);
        *G<u32>(t26 + 4) = r6;
        r4 = t26;
        goto L_48451c;
    }
    t27 = *G<u32>(r2 + 8);
    r4 = t27;
    if (t27 == r3) {
        *G<u32>(r2 + 8) = r6;
        t28 = *G<u32>(r1 + 0x10);
        t29 = *G<u32>(t28 + 8);
        if (t29 == r3) { *G<u32>(t28 + 8) = r2; }
        r4 = t28;
        r5 = t29;
        goto L_48451c;
    }
    *G<u32>(r2 + 0xc) = r6;
    t30 = *G<u32>(r1 + 0x10);
    t31 = *G<u32>(t30 + 0xc);
    if (t31 == r3) { *G<u32>(t30 + 0xc) = r2; }
    r4 = t30;
    r7 = t31;
    goto L_48451c;
L_484404:
    if (r2 != 0) { *G<u32>(r2 + 4) = r3; }
L_48440c:
    t32 = *G<u32>(r1 + 0x10);
    t33 = *G<u32>(t32 + 4);
    if (t33 == r4) { *G<u32>(t32 + 4) = r3; }
    r5 = t32;
    r7 = t33;
    if (t33 != r4) {
        t34 = *G<u32>(r4 + 4);
        t35 = *G<u32>(t34 + 8);
        if (t35 == r4) { *G<u32>(t34 + 8) = r3; }
        if (t35 != r4) { *G<u32>(t34 + 0xc) = r3; }
        r5 = t34;
        r7 = t35;
    }
    *G<u32>(r3 + 4) = *G<u32>(r4 + 4);
    t37 = *G<u8>(r4);
    t38 = *G<u8>(r3);
    *G<u8>(r3) = t37;
    *G<u8>(r4) = t38;
    r5 = t38;
    r2 = ((r2 == 0) ? r3 : r2);
    r7 = t37;
    r3 = r4;
    goto L_48451c;
L_48445c:
    *G<u32>(r2 + 4) = *G<u32>(r3 + 4);
    t40 = *G<u32>(r1 + 0x10);
    t41 = *G<u32>(t40 + 4);
    if (t41 == r4) { *G<u32>(t40 + 4) = r2; }
    r5 = t40;
    r7 = t41;
    if (t41 != r4) {
        t42 = *G<u32>(r4 + 4);
        t43 = *G<u32>(t42 + 8);
        if (t43 == r4) { *G<u32>(t42 + 8) = r2; }
        if (t43 != r4) { *G<u32>(t42 + 0xc) = r2; }
        r5 = t42;
        r7 = t43;
    }
    t44 = *G<u32>(r1 + 0x10);
    t45 = *G<u32>(t44 + 8);
    r7 = t44;
    r5 = t45;
    if (t45 == r4) {
        t46 = *G<u32>(r4 + 0xc);
        if (t46 == 0) { t47 = *G<u32>(r4 + 4); }
        if (t46 == 0) { *G<u32>(r7 + 8) = ((t46 == 0) ? t47 : t46); }
        r5 = ((t46 == 0) ? t47 : t46);
        if (t46 != 0) {
            t48 = *G<u32>(r2 + 8);
            r8 = t48;
            r5 = r2;
            if (t48 != 0) {
            L_4844c0:
                t49 = *G<u32>(r8 + 8);
                r5 = r8;
                r8 = t49;
                if (t49 != 0) goto L_4844c0;
            }
            *G<u32>(r7 + 8) = r5;
        }
    }
    t50 = *G<u32>(r1 + 0x10);
    t51 = *G<u32>(t50 + 0xc);
    r7 = t50;
    r5 = t51;
    if (t51 == r4) {
        t52 = *G<u32>(r4 + 8);
        if (t52 == 0) { t53 = *G<u32>(r4 + 4); }
        if (t52 == 0) { *G<u32>(r7 + 0xc) = ((t52 == 0) ? t53 : r4); }
        r5 = t52;
        r4 = ((t52 == 0) ? t53 : r4);
        if (t52 != 0) {
            t54 = *G<u32>(r2 + 0xc);
            r5 = t54;
            r4 = r2;
            if (t54 != 0) {
            L_484508:
                t55 = *G<u32>(r5 + 0xc);
                r4 = r5;
                r5 = t55;
                if (t55 != 0) goto L_484508;
            }
            *G<u32>(r7 + 0xc) = r4;
        }
    }
L_48451c:
    t56 = *G<u32>(r1 + 0x10);
    if (t56 != r2) { t57 = *G<u8>(r3); }
    r4 = ((t56 != r2) ? t57 : t56);
    r5 = (((t56 != r2) && (((t56 != r2) ? t57 : t56) != 0)) ? 1 : r5);
    if ((t56 == r2) || (((t56 != r2) ? t57 : t56) == 0)) goto L_4846b4;
    goto L_484694;
L_484538:
    t58 = *G<u32>(r2 + 4);
    t59 = *G<u32>(t58 + 8);
    r7 = t58;
    r4 = t59;
    if (t59 != r2) goto L_484748;
    t60 = *G<u32>(r7 + 0xc);
    r4 = t60;
    if (t60 == 0) goto L_48466c;
    t61 = *G<u8>(r4);
    r7 = t61;
    if (t61 == 0) goto L_4845fc;
L_484560:
    t62 = *G<u32>(r4 + 8);
    if (t62 != 0) { t63 = *G<u8>(t62); }
    cnd_484560 = (t62 == 0) || (((t62 != 0) ? t63 : r8) == 1);
    r7 = t62;
    r8 = ((t62 != 0) ? t63 : r8);
    if (cnd_484560) goto L_484678;
L_484574:
    t64 = *G<u32>(r4 + 0xc);
    if (t64 != 0) { t65 = *G<u8>(t64); }
    r8 = ((t64 != 0) ? t65 : t64);
    if ((t64 == 0) || (((t64 != 0) ? t65 : t64) == 1)) goto L_4846d8;
L_484588:
    *G<u8>(r4) = *G<u8>(*G<u32>(r2 + 4));
    *G<u8>(*G<u32>(r2 + 4)) = r5;
    t69 = *G<u32>(r4 + 0xc);
    if (t69 != 0) { *G<u8>(t69) = r5; }
    t70 = *G<u32>(r2 + 4);
    t71 = *G<u32>(t70 + 0xc);
    *G<u32>(t70 + 0xc) = *G<u32>(t71 + 8);
    t73 = *G<u32>(t71 + 8);
    if (t73 != 0) { *G<u32>(t73 + 4) = t70; }
    *G<u32>(t71 + 4) = *G<u32>(t70 + 4);
    t75 = *G<u32>(r1 + 0x10);
    t76 = *G<u32>(t75 + 4);
    if (t76 == t70) { *G<u32>(t75 + 4) = t71; }
    r6 = t71;
    r4 = t70;
    r7 = t75;
    r8 = t76;
    if (t76 != t70) {
        t77 = *G<u32>(r4 + 4);
        t78 = *G<u32>(t77 + 8);
        if (t78 == r4) { *G<u32>(t77 + 8) = r6; }
        if (t78 != r4) { *G<u32>(t77 + 0xc) = r6; }
        r7 = t77;
        r8 = t78;
    }
    *G<u32>(r6 + 8) = r4;
    goto L_4847f4;
L_4845fc:
    *G<u8>(r4) = r5;
    *G<u8>(*G<u32>(r2 + 4)) = r6;
    t80 = *G<u32>(r2 + 4);
    t81 = *G<u32>(t80 + 0xc);
    *G<u32>(t80 + 0xc) = *G<u32>(t81 + 8);
    t83 = *G<u32>(t81 + 8);
    if (t83 != 0) { *G<u32>(t83 + 4) = t80; }
    *G<u32>(t81 + 4) = *G<u32>(t80 + 4);
    t85 = *G<u32>(r1 + 0x10);
    t86 = *G<u32>(t85 + 4);
    if (t86 == t80) { *G<u32>(t85 + 4) = t81; }
    r4 = t80;
    r7 = t81;
    r8 = t85;
    r9 = t86;
    if (t86 != t80) {
        t87 = *G<u32>(r4 + 4);
        t88 = *G<u32>(t87 + 8);
        if (t88 == r4) { *G<u32>(t87 + 8) = r7; }
        if (t88 != r4) { *G<u32>(t87 + 0xc) = r7; }
        r8 = t87;
        r9 = t88;
    }
    *G<u32>(r7 + 8) = r4;
    *G<u32>(r4 + 4) = r7;
    t89 = *G<u32>(r2 + 4);
    t90 = *G<u32>(t89 + 0xc);
    r7 = t89;
    r4 = t90;
    if (t90 != 0) goto L_484560;
L_48466c:
    *G<u8>(r2) = r6;
    r2 = r7;
    goto L_484694;
L_484678:
    t91 = *G<u32>(r4 + 0xc);
    if (t91 != 0) { t92 = *G<u8>(t91); }
    r8 = ((t91 != 0) ? t92 : t91);
    if ((t91 != 0) && (((t91 != 0) ? t92 : t91) != 1)) goto L_484574;
L_48468c:
    *G<u8>(r4) = r6;
    r2 = *G<u32>(r2 + 4);
L_484694:
    t95 = *G<u32>(*G<u32>(r1 + 0x10) + 4);
    r4 = t95;
    if (t95 != r2) {
        t96 = *G<u8>(r2);
        r4 = t96;
        if (t96 == 1) goto L_484538;
    }
L_4846b0:
    *G<u8>(r2) = r5;
L_4846b4:
    *G<u32>(r3 + 0xc) = *G<u32>(r1 + 4);
    *G<u32>(r1 + 4) = r3;
    t98 = *G<u32>(r1 + 0x14);
    *G<u32>(r1 + 0x14) = t98 - 1;
    *G<u32>(r0) = r12;
    r2 = t98 - 1;
L_4846d0:
    return r0;
L_4846d8:
    if (r7 != 0) { *G<u8>(r7) = r5; }
    *G<u8>(r4) = r6;
    t99 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 8) = *G<u32>(t99 + 0xc);
    t101 = *G<u32>(t99 + 0xc);
    if (t101 != 0) { *G<u32>(t101 + 4) = r4; }
    *G<u32>(t99 + 4) = *G<u32>(r4 + 4);
    t103 = *G<u32>(r1 + 0x10);
    t104 = *G<u32>(t103 + 4);
    if (t104 == r4) { *G<u32>(t103 + 4) = t99; }
    r6 = t99;
    r7 = t103;
    r8 = t104;
    if (t104 != r4) {
        t105 = *G<u32>(r4 + 4);
        t106 = *G<u32>(t105 + 0xc);
        if (t106 == r4) { *G<u32>(t105 + 0xc) = r6; }
        if (t106 != r4) { *G<u32>(t105 + 8) = r6; }
        r7 = t105;
        r8 = t106;
    }
    *G<u32>(r6 + 0xc) = r4;
    *G<u32>(r4 + 4) = r6;
    t108 = *G<u32>(*G<u32>(r2 + 4) + 0xc);
    r4 = t108;
    if (t108 != 0) goto L_484588;
    goto L_4846b0;
L_484748:
    if (r4 == 0) goto L_48466c;
    t109 = *G<u8>(r4);
    r7 = t109;
    if (t109 == 0) goto L_4847fc;
L_48475c:
    t110 = *G<u32>(r4 + 0xc);
    if (t110 != 0) { t111 = *G<u8>(t110); }
    cnd_48475c = (t110 == 0) || (((t110 != 0) ? t111 : r7) == 1);
    r8 = t110;
    r7 = ((t110 != 0) ? t111 : r7);
    if (cnd_48475c) goto L_484870;
L_484770:
    t112 = *G<u32>(r4 + 8);
    if (t112 != 0) { t113 = *G<u8>(t112); }
    r7 = ((t112 != 0) ? t113 : t112);
    if ((t112 == 0) || (((t112 != 0) ? t113 : t112) == 1)) goto L_484888;
L_484784:
    *G<u8>(r4) = *G<u8>(*G<u32>(r2 + 4));
    *G<u8>(*G<u32>(r2 + 4)) = r5;
    t117 = *G<u32>(r4 + 8);
    if (t117 != 0) { *G<u8>(t117) = r5; }
    t118 = *G<u32>(r2 + 4);
    t119 = *G<u32>(t118 + 8);
    *G<u32>(t118 + 8) = *G<u32>(t119 + 0xc);
    t121 = *G<u32>(t119 + 0xc);
    if (t121 != 0) { *G<u32>(t121 + 4) = t118; }
    *G<u32>(t119 + 4) = *G<u32>(t118 + 4);
    t123 = *G<u32>(r1 + 0x10);
    t124 = *G<u32>(t123 + 4);
    if (t124 == t118) { *G<u32>(t123 + 4) = t119; }
    r6 = t119;
    r4 = t118;
    r7 = t123;
    r8 = t124;
    if (t124 != t118) {
        t125 = *G<u32>(r4 + 4);
        t126 = *G<u32>(t125 + 0xc);
        if (t126 == r4) { *G<u32>(t125 + 0xc) = r6; }
        if (t126 != r4) { *G<u32>(t125 + 8) = r6; }
        r7 = t125;
        r8 = t126;
    }
    *G<u32>(r6 + 0xc) = r4;
L_4847f4:
    *G<u32>(r4 + 4) = r6;
    goto L_4846b0;
L_4847fc:
    *G<u8>(r4) = r5;
    *G<u8>(*G<u32>(r2 + 4)) = r6;
    t128 = *G<u32>(r2 + 4);
    t129 = *G<u32>(t128 + 8);
    *G<u32>(t128 + 8) = *G<u32>(t129 + 0xc);
    t131 = *G<u32>(t129 + 0xc);
    if (t131 != 0) { *G<u32>(t131 + 4) = t128; }
    *G<u32>(t129 + 4) = *G<u32>(t128 + 4);
    t133 = *G<u32>(r1 + 0x10);
    t134 = *G<u32>(t133 + 4);
    if (t134 == t128) { *G<u32>(t133 + 4) = t129; }
    r4 = t129;
    r7 = t128;
    r8 = t133;
    r9 = t134;
    if (t134 != t128) {
        t135 = *G<u32>(r7 + 4);
        t136 = *G<u32>(t135 + 0xc);
        if (t136 == r7) { *G<u32>(t135 + 0xc) = r4; }
        if (t136 != r7) { *G<u32>(t135 + 8) = r4; }
        r8 = t135;
        r9 = t136;
    }
    *G<u32>(r4 + 0xc) = r7;
    *G<u32>(r7 + 4) = r4;
    t137 = *G<u32>(r2 + 4);
    t138 = *G<u32>(t137 + 8);
    r7 = t137;
    r4 = t138;
    if (t138 == 0) goto L_48466c;
    goto L_48475c;
L_484870:
    t139 = *G<u32>(r4 + 8);
    if (t139 != 0) { t140 = *G<u8>(t139); }
    r7 = ((t139 != 0) ? t140 : t139);
    if ((t139 != 0) && (((t139 != 0) ? t140 : t139) != 1)) goto L_484770;
    goto L_48468c;
L_484888:
    if (r8 != 0) { *G<u8>(r8) = r5; }
    *G<u8>(r4) = r6;
    t141 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = *G<u32>(t141 + 8);
    t143 = *G<u32>(t141 + 8);
    if (t143 != 0) { *G<u32>(t143 + 4) = r4; }
    *G<u32>(t141 + 4) = *G<u32>(r4 + 4);
    t145 = *G<u32>(r1 + 0x10);
    t146 = *G<u32>(t145 + 4);
    if (t146 == r4) { *G<u32>(t145 + 4) = t141; }
    r6 = t141;
    r7 = t145;
    r8 = t146;
    if (t146 != r4) {
        t147 = *G<u32>(r4 + 4);
        t148 = *G<u32>(t147 + 8);
        if (t148 == r4) { *G<u32>(t147 + 8) = r6; }
        if (t148 != r4) { *G<u32>(t147 + 0xc) = r6; }
        r7 = t147;
        r8 = t148;
    }
    *G<u32>(r6 + 8) = r4;
    *G<u32>(r4 + 4) = r6;
    t150 = *G<u32>(*G<u32>(r2 + 4) + 8);
    r4 = t150;
    if (t150 != 0) goto L_484784;
    goto L_4846b0;
}

// 0x4848f8: machine-generated draft
// not decompiled yet: sub_48429C, sub_484A4C
GFUNC(0x4848f8, u32, sub_4848F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_4849dc{}, cnd_4849f0{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(r0) = *G<u32>(r1 + 0x10);
    t2 = *G<u32>(r1 + 0x10);
    t3 = *G<u32>(r2);
    t4 = *G<u32>(t2 + 8);
    if (t3 == t4) { t5 = *G<u32>(r3); }
    r6 = r0;
    r5 = r1;
    r4 = r2;
    r7 = r3;
    r0 = t2;
    r2 = t3;
    r1 = ((t3 == t4) ? t5 : t4);
    if ((t3 != t4) || (((t3 == t4) ? t5 : t4) != t2)) goto L_4849a0;
    t6 = *G<u32>(r5 + 0x14);
    r1 = t6;
    if (t6 == 0) goto L_4849a0;
    t7 = *G<u32>(r0 + 4);
    r4 = t7;
    if (t7 != 0) {
    L_48494c:
        t9 = (u32)sub_484A4C(r5, *G<u32>(r4 + 0xc));
        t10 = *G<u32>(r5 + 4);
        t11 = *G<u32>(r4 + 8);
        *G<u32>(r4 + 0xc) = t10;
        *G<u32>(r5 + 4) = r4;
        r1 = t11;
        r0 = t9;
        r14 = 0;
        r2 = t10;
        r4 = t11;
        if (t11 != 0) goto L_48494c;
    }
    t12 = *G<u32>(r5 + 0x10);
    *G<u32>(t12 + 8) = t12;
    *G<u32>(*G<u32>(r5 + 0x10) + 4) = 0;
    t14 = *G<u32>(r5 + 0x10);
    *G<u32>(t14 + 0xc) = t14;
    *G<u32>(r5 + 0x14) = 0;
    t15 = *G<u32>(r5 + 0x10);
    *G<u32>(r6) = t15;
    r1 = t14;
    r0 = t15;
L_484998:
    return r0;
L_4849a0:
    t16 = *G<u32>(r4);
    t17 = *G<u32>(r7);
    r0 = t16;
    r1 = t17;
    if (t16 == t17) goto L_484998;
L_4849b0:
    t18 = *G<u32>(r0 + 0xc);
    if (t18 != 0) { *G<u32>(r4) = t18; }
    r1 = t18;
    r3 = r0;
    r0 = ((t18 != 0) ? t18 : r0);
    if (t18 != 0) {
    L_4849c8:
        t19 = *G<u32>(r0 + 8);
        if (t19 != 0) { *G<u32>(r4) = t19; }
        r0 = t19;
        if (t19 != 0) goto L_4849c8;
    } else {
        t20 = *G<u32>(r0 + 4);
        t21 = *G<u32>(t20 + 0xc);
        cnd_4849dc = r0 != t21;
        r1 = r0;
        r2 = t21;
        r0 = t20;
        if (!(cnd_4849dc)) {
        L_4849f0:
            *G<u32>(r4) = r0;
            t22 = *G<u32>(r0 + 4);
            t23 = *G<u32>(t22 + 0xc);
            cnd_4849f0 = r0 == t23;
            r1 = r0;
            r2 = t23;
            r0 = t22;
            if (cnd_4849f0) goto L_4849f0;
        }
        t25 = *G<u32>(*G<u32>(r4) + 0xc);
        if (t25 != r0) { *G<u32>(r4) = r0; }
        r1 = t25;
    }
    *G<u32>(fr + 4) = r3;
    t26 = (u32)sub_48429C(fr + 0, r5, fr + 4);
    *G<u32>(r6) = *G<u32>(fr + 0);
    t28 = *G<u32>(r4);
    t29 = *G<u32>(r7);
    r2 = 0;
    r1 = t29;
    r0 = t28;
    r3 = 0;
    r14 = 0;
    if (t28 != t29) goto L_4849b0;
    return r0;
}

// 0x484a4c: machine-generated draft
// not decompiled yet: sub_484A4C
GFUNC(0x484a4c, u32, sub_484A4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{};
    if (r1 == 0) return r0;
    r5 = r0;
    r4 = r1;
L_484a60:
    t2 = (u32)sub_484A4C(r5, *G<u32>(r4 + 0xc));
    t3 = *G<u32>(r5 + 4);
    t4 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 0xc) = t3;
    *G<u32>(r5 + 4) = r4;
    r0 = t4;
    r1 = t3;
    r14 = 0;
    r4 = t4;
    if (t4 != 0) goto L_484a60;
    return r0;
}

// 0x484a88: machine-generated draft
GFUNC(0x484a88, u32, sub_484A88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t10{}, t101{}, t103{}, t104{}, t105{}, t106{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t117{}, t118{}, t119{}, t12{}, t121{}, t123{}, t124{}, t125{}, t126{}, t128{}, t129{}, t13{}, t131{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t143{}, t145{}, t146{}, t147{}, t148{}, t15{}, t150{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t69{}, t7{}, t70{}, t71{}, t73{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t95{}, t96{}, t98{}, t99{};
    bool cnd_484ad0{}, cnd_484b0c{}, cnd_484d4c{}, cnd_484f48{};
    t1 = *G<u32>(r2);
    t2 = *G<u32>(r1 + 0x10);
    if (t1 == t2) { *G<u32>(r0) = t2; }
    r12 = t1;
    r3 = t2;
    if (t1 == t2) goto L_484ebc;
    t3 = *G<u32>(r12 + 0xc);
    r3 = t3;
    if (t3 != 0) {
    L_484aac:
        t4 = *G<u32>(r3 + 8);
        r12 = r3;
        r3 = t4;
        if (t4 != 0) goto L_484aac;
    } else {
        t5 = *G<u32>(r12 + 4);
        t6 = *G<u32>(t5 + 0xc);
        r3 = t5;
        r5 = t6;
        if (r12 == t6) {
        L_484ad0:
            t7 = *G<u32>(r3 + 4);
            t8 = *G<u32>(t7 + 0xc);
            cnd_484ad0 = r3 == t8;
            r12 = r3;
            r4 = t8;
            r3 = t7;
            if (cnd_484ad0) goto L_484ad0;
        }
        t9 = *G<u32>(r12 + 0xc);
        r4 = t9;
        r12 = ((t9 != r3) ? r3 : r12);
    }
    t10 = *G<u32>(r2);
    t11 = *G<u32>(t10 + 8);
    t12 = *G<u32>(t10 + 0xc);
    r4 = t10;
    r6 = 0;
    r3 = t10;
    r5 = t11;
    r2 = t12;
    if (t11 == 0) goto L_484b84;
    cnd_484b0c = r2 == 0;
    r2 = ((r2 == 0) ? r5 : r2);
    if (!(cnd_484b0c)) {
        t13 = *G<u32>(r2 + 8);
        r3 = r2;
        r2 = t13;
        if (t13 != 0) {
        L_484b28:
            t14 = *G<u32>(r3 + 8);
            t15 = *G<u32>(t14 + 8);
            r3 = t14;
            r2 = t15;
            if (t15 != 0) goto L_484b28;
        }
        r2 = *G<u32>(r3 + 0xc);
    }
L_484b3c:
    if (r3 == r4) goto L_484c48;
    *G<u32>(r5 + 4) = r3;
    *G<u32>(r3 + 8) = *G<u32>(r4 + 8);
    t18 = *G<u32>(r4 + 0xc);
    r5 = t18;
    if (t18 == r3) goto L_484bf0;
    if (r2 != 0) { t19 = *G<u32>(r3 + 4); }
    if (r2 != 0) { *G<u32>(r2 + 4) = ((r2 != 0) ? t19 : r5); }
    *G<u32>(*G<u32>(r3 + 4) + 8) = r2;
    *G<u32>(r3 + 0xc) = *G<u32>(r4 + 0xc);
    t22 = *G<u32>(r4 + 0xc);
    *G<u32>(t22 + 4) = r3;
    r5 = t22;
    goto L_484bf8;
L_484b84:
    if (r2 != 0) goto L_484b3c;
    t23 = *G<u32>(r3 + 4);
    t24 = *G<u32>(r1 + 0x10);
    r2 = t23;
    r4 = t24;
    if (t24 == t23) {
        *G<u32>(r4 + 0xc) = r2;
        *G<u32>(*G<u32>(r1 + 0x10) + 8) = r2;
        t26 = *G<u32>(r1 + 0x10);
        *G<u32>(t26 + 4) = r6;
        r4 = t26;
        goto L_484d08;
    }
    t27 = *G<u32>(r2 + 8);
    r4 = t27;
    if (t27 == r3) {
        *G<u32>(r2 + 8) = r6;
        t28 = *G<u32>(r1 + 0x10);
        t29 = *G<u32>(t28 + 8);
        if (t29 == r3) { *G<u32>(t28 + 8) = r2; }
        r4 = t28;
        r5 = t29;
        goto L_484d08;
    }
    *G<u32>(r2 + 0xc) = r6;
    t30 = *G<u32>(r1 + 0x10);
    t31 = *G<u32>(t30 + 0xc);
    if (t31 == r3) { *G<u32>(t30 + 0xc) = r2; }
    r4 = t30;
    r7 = t31;
    goto L_484d08;
L_484bf0:
    if (r2 != 0) { *G<u32>(r2 + 4) = r3; }
L_484bf8:
    t32 = *G<u32>(r1 + 0x10);
    t33 = *G<u32>(t32 + 4);
    if (t33 == r4) { *G<u32>(t32 + 4) = r3; }
    r5 = t32;
    r7 = t33;
    if (t33 != r4) {
        t34 = *G<u32>(r4 + 4);
        t35 = *G<u32>(t34 + 8);
        if (t35 == r4) { *G<u32>(t34 + 8) = r3; }
        if (t35 != r4) { *G<u32>(t34 + 0xc) = r3; }
        r5 = t34;
        r7 = t35;
    }
    *G<u32>(r3 + 4) = *G<u32>(r4 + 4);
    t37 = *G<u8>(r4);
    t38 = *G<u8>(r3);
    *G<u8>(r3) = t37;
    *G<u8>(r4) = t38;
    r5 = t38;
    r2 = ((r2 == 0) ? r3 : r2);
    r7 = t37;
    r3 = r4;
    goto L_484d08;
L_484c48:
    *G<u32>(r2 + 4) = *G<u32>(r3 + 4);
    t40 = *G<u32>(r1 + 0x10);
    t41 = *G<u32>(t40 + 4);
    if (t41 == r4) { *G<u32>(t40 + 4) = r2; }
    r5 = t40;
    r7 = t41;
    if (t41 != r4) {
        t42 = *G<u32>(r4 + 4);
        t43 = *G<u32>(t42 + 8);
        if (t43 == r4) { *G<u32>(t42 + 8) = r2; }
        if (t43 != r4) { *G<u32>(t42 + 0xc) = r2; }
        r5 = t42;
        r7 = t43;
    }
    t44 = *G<u32>(r1 + 0x10);
    t45 = *G<u32>(t44 + 8);
    r7 = t44;
    r5 = t45;
    if (t45 == r4) {
        t46 = *G<u32>(r4 + 0xc);
        if (t46 == 0) { t47 = *G<u32>(r4 + 4); }
        if (t46 == 0) { *G<u32>(r7 + 8) = ((t46 == 0) ? t47 : t46); }
        r5 = ((t46 == 0) ? t47 : t46);
        if (t46 != 0) {
            t48 = *G<u32>(r2 + 8);
            r8 = t48;
            r5 = r2;
            if (t48 != 0) {
            L_484cac:
                t49 = *G<u32>(r8 + 8);
                r5 = r8;
                r8 = t49;
                if (t49 != 0) goto L_484cac;
            }
            *G<u32>(r7 + 8) = r5;
        }
    }
    t50 = *G<u32>(r1 + 0x10);
    t51 = *G<u32>(t50 + 0xc);
    r7 = t50;
    r5 = t51;
    if (t51 == r4) {
        t52 = *G<u32>(r4 + 8);
        if (t52 == 0) { t53 = *G<u32>(r4 + 4); }
        if (t52 == 0) { *G<u32>(r7 + 0xc) = ((t52 == 0) ? t53 : r4); }
        r5 = t52;
        r4 = ((t52 == 0) ? t53 : r4);
        if (t52 != 0) {
            t54 = *G<u32>(r2 + 0xc);
            r5 = t54;
            r4 = r2;
            if (t54 != 0) {
            L_484cf4:
                t55 = *G<u32>(r5 + 0xc);
                r4 = r5;
                r5 = t55;
                if (t55 != 0) goto L_484cf4;
            }
            *G<u32>(r7 + 0xc) = r4;
        }
    }
L_484d08:
    t56 = *G<u32>(r1 + 0x10);
    if (t56 != r2) { t57 = *G<u8>(r3); }
    r4 = ((t56 != r2) ? t57 : t56);
    r5 = (((t56 != r2) && (((t56 != r2) ? t57 : t56) != 0)) ? 1 : r5);
    if ((t56 == r2) || (((t56 != r2) ? t57 : t56) == 0)) goto L_484ea0;
    goto L_484e80;
L_484d24:
    t58 = *G<u32>(r2 + 4);
    t59 = *G<u32>(t58 + 8);
    r7 = t58;
    r4 = t59;
    if (t59 != r2) goto L_484f34;
    t60 = *G<u32>(r7 + 0xc);
    r4 = t60;
    if (t60 == 0) goto L_484e58;
    t61 = *G<u8>(r4);
    r7 = t61;
    if (t61 == 0) goto L_484de8;
L_484d4c:
    t62 = *G<u32>(r4 + 8);
    if (t62 != 0) { t63 = *G<u8>(t62); }
    cnd_484d4c = (t62 == 0) || (((t62 != 0) ? t63 : r8) == 1);
    r7 = t62;
    r8 = ((t62 != 0) ? t63 : r8);
    if (cnd_484d4c) goto L_484e64;
L_484d60:
    t64 = *G<u32>(r4 + 0xc);
    if (t64 != 0) { t65 = *G<u8>(t64); }
    r8 = ((t64 != 0) ? t65 : t64);
    if ((t64 == 0) || (((t64 != 0) ? t65 : t64) == 1)) goto L_484ec4;
L_484d74:
    *G<u8>(r4) = *G<u8>(*G<u32>(r2 + 4));
    *G<u8>(*G<u32>(r2 + 4)) = r5;
    t69 = *G<u32>(r4 + 0xc);
    if (t69 != 0) { *G<u8>(t69) = r5; }
    t70 = *G<u32>(r2 + 4);
    t71 = *G<u32>(t70 + 0xc);
    *G<u32>(t70 + 0xc) = *G<u32>(t71 + 8);
    t73 = *G<u32>(t71 + 8);
    if (t73 != 0) { *G<u32>(t73 + 4) = t70; }
    *G<u32>(t71 + 4) = *G<u32>(t70 + 4);
    t75 = *G<u32>(r1 + 0x10);
    t76 = *G<u32>(t75 + 4);
    if (t76 == t70) { *G<u32>(t75 + 4) = t71; }
    r6 = t71;
    r4 = t70;
    r7 = t75;
    r8 = t76;
    if (t76 != t70) {
        t77 = *G<u32>(r4 + 4);
        t78 = *G<u32>(t77 + 8);
        if (t78 == r4) { *G<u32>(t77 + 8) = r6; }
        if (t78 != r4) { *G<u32>(t77 + 0xc) = r6; }
        r7 = t77;
        r8 = t78;
    }
    *G<u32>(r6 + 8) = r4;
    goto L_484fe0;
L_484de8:
    *G<u8>(r4) = r5;
    *G<u8>(*G<u32>(r2 + 4)) = r6;
    t80 = *G<u32>(r2 + 4);
    t81 = *G<u32>(t80 + 0xc);
    *G<u32>(t80 + 0xc) = *G<u32>(t81 + 8);
    t83 = *G<u32>(t81 + 8);
    if (t83 != 0) { *G<u32>(t83 + 4) = t80; }
    *G<u32>(t81 + 4) = *G<u32>(t80 + 4);
    t85 = *G<u32>(r1 + 0x10);
    t86 = *G<u32>(t85 + 4);
    if (t86 == t80) { *G<u32>(t85 + 4) = t81; }
    r4 = t80;
    r7 = t81;
    r8 = t85;
    r9 = t86;
    if (t86 != t80) {
        t87 = *G<u32>(r4 + 4);
        t88 = *G<u32>(t87 + 8);
        if (t88 == r4) { *G<u32>(t87 + 8) = r7; }
        if (t88 != r4) { *G<u32>(t87 + 0xc) = r7; }
        r8 = t87;
        r9 = t88;
    }
    *G<u32>(r7 + 8) = r4;
    *G<u32>(r4 + 4) = r7;
    t89 = *G<u32>(r2 + 4);
    t90 = *G<u32>(t89 + 0xc);
    r7 = t89;
    r4 = t90;
    if (t90 != 0) goto L_484d4c;
L_484e58:
    *G<u8>(r2) = r6;
    r2 = r7;
    goto L_484e80;
L_484e64:
    t91 = *G<u32>(r4 + 0xc);
    if (t91 != 0) { t92 = *G<u8>(t91); }
    r8 = ((t91 != 0) ? t92 : t91);
    if ((t91 != 0) && (((t91 != 0) ? t92 : t91) != 1)) goto L_484d60;
L_484e78:
    *G<u8>(r4) = r6;
    r2 = *G<u32>(r2 + 4);
L_484e80:
    t95 = *G<u32>(*G<u32>(r1 + 0x10) + 4);
    r4 = t95;
    if (t95 != r2) {
        t96 = *G<u8>(r2);
        r4 = t96;
        if (t96 == 1) goto L_484d24;
    }
L_484e9c:
    *G<u8>(r2) = r5;
L_484ea0:
    *G<u32>(r3 + 0xc) = *G<u32>(r1 + 4);
    *G<u32>(r1 + 4) = r3;
    t98 = *G<u32>(r1 + 0x14);
    *G<u32>(r1 + 0x14) = t98 - 1;
    *G<u32>(r0) = r12;
    r2 = t98 - 1;
L_484ebc:
    return r0;
L_484ec4:
    if (r7 != 0) { *G<u8>(r7) = r5; }
    *G<u8>(r4) = r6;
    t99 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 8) = *G<u32>(t99 + 0xc);
    t101 = *G<u32>(t99 + 0xc);
    if (t101 != 0) { *G<u32>(t101 + 4) = r4; }
    *G<u32>(t99 + 4) = *G<u32>(r4 + 4);
    t103 = *G<u32>(r1 + 0x10);
    t104 = *G<u32>(t103 + 4);
    if (t104 == r4) { *G<u32>(t103 + 4) = t99; }
    r6 = t99;
    r7 = t103;
    r8 = t104;
    if (t104 != r4) {
        t105 = *G<u32>(r4 + 4);
        t106 = *G<u32>(t105 + 0xc);
        if (t106 == r4) { *G<u32>(t105 + 0xc) = r6; }
        if (t106 != r4) { *G<u32>(t105 + 8) = r6; }
        r7 = t105;
        r8 = t106;
    }
    *G<u32>(r6 + 0xc) = r4;
    *G<u32>(r4 + 4) = r6;
    t108 = *G<u32>(*G<u32>(r2 + 4) + 0xc);
    r4 = t108;
    if (t108 != 0) goto L_484d74;
    goto L_484e9c;
L_484f34:
    if (r4 == 0) goto L_484e58;
    t109 = *G<u8>(r4);
    r7 = t109;
    if (t109 == 0) goto L_484fe8;
L_484f48:
    t110 = *G<u32>(r4 + 0xc);
    if (t110 != 0) { t111 = *G<u8>(t110); }
    cnd_484f48 = (t110 == 0) || (((t110 != 0) ? t111 : r7) == 1);
    r8 = t110;
    r7 = ((t110 != 0) ? t111 : r7);
    if (cnd_484f48) goto L_48505c;
L_484f5c:
    t112 = *G<u32>(r4 + 8);
    if (t112 != 0) { t113 = *G<u8>(t112); }
    r7 = ((t112 != 0) ? t113 : t112);
    if ((t112 == 0) || (((t112 != 0) ? t113 : t112) == 1)) goto L_485074;
L_484f70:
    *G<u8>(r4) = *G<u8>(*G<u32>(r2 + 4));
    *G<u8>(*G<u32>(r2 + 4)) = r5;
    t117 = *G<u32>(r4 + 8);
    if (t117 != 0) { *G<u8>(t117) = r5; }
    t118 = *G<u32>(r2 + 4);
    t119 = *G<u32>(t118 + 8);
    *G<u32>(t118 + 8) = *G<u32>(t119 + 0xc);
    t121 = *G<u32>(t119 + 0xc);
    if (t121 != 0) { *G<u32>(t121 + 4) = t118; }
    *G<u32>(t119 + 4) = *G<u32>(t118 + 4);
    t123 = *G<u32>(r1 + 0x10);
    t124 = *G<u32>(t123 + 4);
    if (t124 == t118) { *G<u32>(t123 + 4) = t119; }
    r6 = t119;
    r4 = t118;
    r7 = t123;
    r8 = t124;
    if (t124 != t118) {
        t125 = *G<u32>(r4 + 4);
        t126 = *G<u32>(t125 + 0xc);
        if (t126 == r4) { *G<u32>(t125 + 0xc) = r6; }
        if (t126 != r4) { *G<u32>(t125 + 8) = r6; }
        r7 = t125;
        r8 = t126;
    }
    *G<u32>(r6 + 0xc) = r4;
L_484fe0:
    *G<u32>(r4 + 4) = r6;
    goto L_484e9c;
L_484fe8:
    *G<u8>(r4) = r5;
    *G<u8>(*G<u32>(r2 + 4)) = r6;
    t128 = *G<u32>(r2 + 4);
    t129 = *G<u32>(t128 + 8);
    *G<u32>(t128 + 8) = *G<u32>(t129 + 0xc);
    t131 = *G<u32>(t129 + 0xc);
    if (t131 != 0) { *G<u32>(t131 + 4) = t128; }
    *G<u32>(t129 + 4) = *G<u32>(t128 + 4);
    t133 = *G<u32>(r1 + 0x10);
    t134 = *G<u32>(t133 + 4);
    if (t134 == t128) { *G<u32>(t133 + 4) = t129; }
    r4 = t129;
    r7 = t128;
    r8 = t133;
    r9 = t134;
    if (t134 != t128) {
        t135 = *G<u32>(r7 + 4);
        t136 = *G<u32>(t135 + 0xc);
        if (t136 == r7) { *G<u32>(t135 + 0xc) = r4; }
        if (t136 != r7) { *G<u32>(t135 + 8) = r4; }
        r8 = t135;
        r9 = t136;
    }
    *G<u32>(r4 + 0xc) = r7;
    *G<u32>(r7 + 4) = r4;
    t137 = *G<u32>(r2 + 4);
    t138 = *G<u32>(t137 + 8);
    r7 = t137;
    r4 = t138;
    if (t138 == 0) goto L_484e58;
    goto L_484f48;
L_48505c:
    t139 = *G<u32>(r4 + 8);
    if (t139 != 0) { t140 = *G<u8>(t139); }
    r7 = ((t139 != 0) ? t140 : t139);
    if ((t139 != 0) && (((t139 != 0) ? t140 : t139) != 1)) goto L_484f5c;
    goto L_484e78;
L_485074:
    if (r8 != 0) { *G<u8>(r8) = r5; }
    *G<u8>(r4) = r6;
    t141 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = *G<u32>(t141 + 8);
    t143 = *G<u32>(t141 + 8);
    if (t143 != 0) { *G<u32>(t143 + 4) = r4; }
    *G<u32>(t141 + 4) = *G<u32>(r4 + 4);
    t145 = *G<u32>(r1 + 0x10);
    t146 = *G<u32>(t145 + 4);
    if (t146 == r4) { *G<u32>(t145 + 4) = t141; }
    r6 = t141;
    r7 = t145;
    r8 = t146;
    if (t146 != r4) {
        t147 = *G<u32>(r4 + 4);
        t148 = *G<u32>(t147 + 8);
        if (t148 == r4) { *G<u32>(t147 + 8) = r6; }
        if (t148 != r4) { *G<u32>(t147 + 0xc) = r6; }
        r7 = t147;
        r8 = t148;
    }
    *G<u32>(r6 + 8) = r4;
    *G<u32>(r4 + 4) = r6;
    t150 = *G<u32>(*G<u32>(r2 + 4) + 8);
    r4 = t150;
    if (t150 != 0) goto L_484f70;
    goto L_484e9c;
}

// 0x4850e4: machine-generated draft
// not decompiled yet: sub_484A88, sub_485238
GFUNC(0x4850e4, u32, sub_4850E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_4851c8{}, cnd_4851dc{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(r0) = *G<u32>(r1 + 0x10);
    t2 = *G<u32>(r1 + 0x10);
    t3 = *G<u32>(r2);
    t4 = *G<u32>(t2 + 8);
    if (t3 == t4) { t5 = *G<u32>(r3); }
    r6 = r0;
    r5 = r1;
    r4 = r2;
    r7 = r3;
    r0 = t2;
    r2 = t3;
    r1 = ((t3 == t4) ? t5 : t4);
    if ((t3 != t4) || (((t3 == t4) ? t5 : t4) != t2)) goto L_48518c;
    t6 = *G<u32>(r5 + 0x14);
    r1 = t6;
    if (t6 == 0) goto L_48518c;
    t7 = *G<u32>(r0 + 4);
    r4 = t7;
    if (t7 != 0) {
    L_485138:
        t9 = (u32)sub_485238(r5, *G<u32>(r4 + 0xc));
        t10 = *G<u32>(r5 + 4);
        t11 = *G<u32>(r4 + 8);
        *G<u32>(r4 + 0xc) = t10;
        *G<u32>(r5 + 4) = r4;
        r1 = t11;
        r0 = t9;
        r14 = 0;
        r2 = t10;
        r4 = t11;
        if (t11 != 0) goto L_485138;
    }
    t12 = *G<u32>(r5 + 0x10);
    *G<u32>(t12 + 8) = t12;
    *G<u32>(*G<u32>(r5 + 0x10) + 4) = 0;
    t14 = *G<u32>(r5 + 0x10);
    *G<u32>(t14 + 0xc) = t14;
    *G<u32>(r5 + 0x14) = 0;
    t15 = *G<u32>(r5 + 0x10);
    *G<u32>(r6) = t15;
    r1 = t14;
    r0 = t15;
L_485184:
    return r0;
L_48518c:
    t16 = *G<u32>(r4);
    t17 = *G<u32>(r7);
    r0 = t16;
    r1 = t17;
    if (t16 == t17) goto L_485184;
L_48519c:
    t18 = *G<u32>(r0 + 0xc);
    if (t18 != 0) { *G<u32>(r4) = t18; }
    r1 = t18;
    r3 = r0;
    r0 = ((t18 != 0) ? t18 : r0);
    if (t18 != 0) {
    L_4851b4:
        t19 = *G<u32>(r0 + 8);
        if (t19 != 0) { *G<u32>(r4) = t19; }
        r0 = t19;
        if (t19 != 0) goto L_4851b4;
    } else {
        t20 = *G<u32>(r0 + 4);
        t21 = *G<u32>(t20 + 0xc);
        cnd_4851c8 = r0 != t21;
        r1 = r0;
        r2 = t21;
        r0 = t20;
        if (!(cnd_4851c8)) {
        L_4851dc:
            *G<u32>(r4) = r0;
            t22 = *G<u32>(r0 + 4);
            t23 = *G<u32>(t22 + 0xc);
            cnd_4851dc = r0 == t23;
            r1 = r0;
            r2 = t23;
            r0 = t22;
            if (cnd_4851dc) goto L_4851dc;
        }
        t25 = *G<u32>(*G<u32>(r4) + 0xc);
        if (t25 != r0) { *G<u32>(r4) = r0; }
        r1 = t25;
    }
    *G<u32>(fr + 4) = r3;
    t26 = (u32)sub_484A88(fr + 0, r5, fr + 4);
    *G<u32>(r6) = *G<u32>(fr + 0);
    t28 = *G<u32>(r4);
    t29 = *G<u32>(r7);
    r2 = 0;
    r1 = t29;
    r0 = t28;
    r3 = 0;
    r14 = 0;
    if (t28 != t29) goto L_48519c;
    return r0;
}

// 0x485238: machine-generated draft
// not decompiled yet: sub_485238
GFUNC(0x485238, u32, sub_485238, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{};
    if (r1 == 0) return r0;
    r5 = r0;
    r4 = r1;
L_48524c:
    t2 = (u32)sub_485238(r5, *G<u32>(r4 + 0xc));
    t3 = *G<u32>(r5 + 4);
    t4 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 0xc) = t3;
    *G<u32>(r5 + 4) = r4;
    r0 = t4;
    r1 = t3;
    r14 = 0;
    r4 = t4;
    if (t4 != 0) goto L_48524c;
    return r0;
}

// 0x485274: machine-generated draft
// not decompiled yet: sub_485274
GFUNC(0x485274, u32, sub_485274, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{};
    if (r1 == 0) return r0;
    r5 = r0;
    r4 = r1;
L_485288:
    t2 = (u32)sub_485274(r5, *G<u32>(r4 + 0xc));
    t3 = *G<u32>(r5 + 4);
    t4 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 0xc) = t3;
    *G<u32>(r5 + 4) = r4;
    r0 = t4;
    r1 = t3;
    r14 = 0;
    r4 = t4;
    if (t4 != 0) goto L_485288;
    return r0;
}

// 0x4852b0: machine-generated draft
// not decompiled yet: sub_2FF77C
GFUNC(0x4852b0, u32, sub_4852B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t39{}, t4{}, t40{}, t42{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t51{}, t52{}, t53{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t65{}, t66{}, t68{}, t7{}, t70{}, t71{}, t72{}, t73{}, t75{}, t76{}, t77{}, t79{}, t8{}, t9{};
    bool cnd_485430{}, cnd_485534{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(r1 + 4);
    t2 = *G<u32>(fr + 0x28);
    if (t1 != 0) { t3 = *G<u32>(t1 + 0xc); }
    if (t1 != 0) { *G<u32>(r1 + 4) = ((t1 != 0) ? t3 : r0); }
    r4 = r1;
    r5 = r3;
    r10 = r2;
    r9 = r0;
    r8 = t2;
    r11 = 0;
    r2 = t1;
    r0 = ((t1 != 0) ? t3 : r0);
    if (t1 == 0) {
        t4 = *G<u32>(r4 + 0xc);
        t5 = *G<u32>(r4 + 8);
        if (t5 != t4) { *G<u32>(r4 + 8) = ((t5 != t4) ? (t5 + 0x14) : t4); }
        r0 = ((t5 != t4) ? (t5 + 0x14) : t4);
        r2 = t5;
        if (t5 == t4) {
            t6 = *G<u32>(r4);
            r0 = t6;
            r6 = ((t6 == 0) ? 0x20 : r6);
            if (t6 != 0) {
                t7 = *G<u32>(r0 + 4);
                t8 = (((t7 + 0x20) > ((t7 + (t7 >> 1)) + (t7 >> 3))) ? (t7 + 0x20) : ((t7 + (t7 >> 1)) + (t7 >> 3)));
                r0 = t7 + 0x20;
                r1 = t7 + (t7 >> 1);
                r6 = t8;
            }
            t9 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t10 = (u32)sub_2FF77C((r6 + (r6 << 2)) << 2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(t9 + 8) = t10;
            *G<u32>(t9) = *G<u32>(r4);
            *G<u32>(t9 + 4) = r6;
            *G<u32>(r4) = t9;
            t12 = *G<u32>(t9 + 8);
            *G<u32>(r4 + 0xc) = t12 + ((r6 + (r6 << 2)) << 2);
            *G<u32>(r4 + 8) = t12 + 0x14;
            r0 = t12 + 0x14;
            r1 = r6 + (r6 << 2);
            r2 = t12;
            r3 = 0;
            r14 = 0;
            r7 = t9;
        }
    }
    *G<u32>(r2 + 4) = r11;
    *G<u32>(r2 + 8) = r11;
    *G<u32>(r2 + 0xc) = r11;
    *G<u8>(r2) = r11;
    if ((r2 + 0x10) != 0) { t13 = *G<u32>(r8); }
    if ((r2 + 0x10) != 0) { *G<u32>(r2 + 0x10) = (((r2 + 0x10) != 0) ? t13 : r1); }
    t14 = *G<u32>(r4 + 0x10);
    t15 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t15 + 1;
    r0 = t14;
    r1 = t15 + 1;
    if (t14 != r5) {
        if (r10 == 0) {
            t16 = *G<u32>(r8);
            t17 = *G<u32>(r5 + 0x10);
            r0 = t16;
            r1 = t17;
            if (t17 <= t16) goto L_4853d8;
        }
    }
    *G<u32>(r5 + 8) = r2;
    t18 = *G<u32>(r4 + 0x10);
    r0 = t18;
    if (t18 == r5) {
        *G<u32>(r0 + 4) = r2;
        t19 = *G<u32>(r4 + 0x10);
        *G<u32>(t19 + 0xc) = r2;
        r0 = t19;
        goto L_4853ec;
    }
    t20 = *G<u32>(r0 + 8);
    if (t20 == r5) { *G<u32>(r0 + 8) = r2; }
    r1 = t20;
    goto L_4853ec;
L_4853d8:
    *G<u32>(r5 + 0xc) = r2;
    t21 = *G<u32>(r4 + 0x10);
    t22 = *G<u32>(t21 + 0xc);
    if (t22 == r5) { *G<u32>(t21 + 0xc) = r2; }
    r0 = t21;
    r1 = t22;
L_4853ec:
    *G<u32>(r2 + 4) = r5;
    r0 = r2;
    r12 = 1;
    goto L_4855f4;
L_4853fc:
    t23 = *G<u32>(r1 + 4);
    t24 = *G<u32>(t23 + 8);
    r14 = t23;
    r3 = t24;
    if (r1 != t24) goto L_485514;
    t25 = *G<u32>(r14 + 0xc);
    r3 = t25;
    if (t25 != 0) {
        t26 = *G<u8>(r3);
        r14 = t26;
        if (t26 == 0) goto L_4854f4;
    }
    t27 = *G<u32>(r1 + 0xc);
    r3 = t27;
    if (t27 == r0) {
        *G<u32>(r1 + 0xc) = *G<u32>(r3 + 8);
        t29 = *G<u32>(r3 + 8);
        if (t29 != 0) { *G<u32>(t29 + 4) = r1; }
        *G<u32>(r3 + 4) = *G<u32>(r1 + 4);
        t31 = *G<u32>(r4 + 0x10);
        t32 = *G<u32>(t31 + 4);
        if (t32 == r1) { *G<u32>(t31 + 4) = r3; }
        cnd_485430 = t32 == r1;
        r0 = r1;
        r14 = r1;
        r5 = t32;
        r1 = t31;
        if (!(cnd_485430)) {
            t33 = *G<u32>(r14 + 4);
            t34 = *G<u32>(t33 + 8);
            if (t34 == r0) { *G<u32>(t33 + 8) = r3; }
            if (t34 != r0) { *G<u32>(t33 + 0xc) = r3; }
            r1 = t33;
            r14 = r0;
            r5 = t34;
        }
        *G<u32>(r3 + 8) = r14;
        *G<u32>(r0 + 4) = r3;
    }
    *G<u8>(*G<u32>(r0 + 4)) = r12;
    *G<u8>(*G<u32>(*G<u32>(r0 + 4) + 4)) = r11;
    t39 = *G<u32>(*G<u32>(r0 + 4) + 4);
    t40 = *G<u32>(t39 + 8);
    *G<u32>(t39 + 8) = *G<u32>(t40 + 0xc);
    t42 = *G<u32>(t40 + 0xc);
    if (t42 != 0) { *G<u32>(t42 + 4) = t39; }
    *G<u32>(t40 + 4) = *G<u32>(t39 + 4);
    t44 = *G<u32>(r4 + 0x10);
    t45 = *G<u32>(t44 + 4);
    if (t45 == t39) { *G<u32>(t44 + 4) = t40; }
    r1 = t39;
    r3 = t40;
    r14 = t44;
    r5 = t45;
    if (t45 != t39) {
        t46 = *G<u32>(r1 + 4);
        t47 = *G<u32>(t46 + 0xc);
        if (t47 == r1) { *G<u32>(t46 + 0xc) = r3; }
        if (t47 != r1) { *G<u32>(t46 + 8) = r3; }
        r14 = t46;
        r5 = t47;
    }
    *G<u32>(r3 + 0xc) = r1;
    goto L_4855f0;
L_4854f4:
    *G<u8>(r1) = r12;
    *G<u8>(r3) = r12;
    t49 = *G<u32>(*G<u32>(r0 + 4) + 4);
    *G<u8>(t49) = r11;
    t51 = *G<u32>(*G<u32>(r0 + 4) + 4);
    r1 = t49;
    r0 = t51;
    goto L_4855f4;
L_485514:
    if (r3 != 0) {
        t52 = *G<u8>(r3);
        r14 = t52;
        if (t52 == 0) goto L_4854f4;
    }
    t53 = *G<u32>(r1 + 8);
    r3 = t53;
    if (t53 == r0) {
        *G<u32>(r1 + 8) = *G<u32>(r3 + 0xc);
        t55 = *G<u32>(r3 + 0xc);
        if (t55 != 0) { *G<u32>(t55 + 4) = r1; }
        *G<u32>(r3 + 4) = *G<u32>(r1 + 4);
        t57 = *G<u32>(r4 + 0x10);
        t58 = *G<u32>(t57 + 4);
        if (t58 == r1) { *G<u32>(t57 + 4) = r3; }
        cnd_485534 = t58 == r1;
        r0 = r1;
        r5 = r1;
        r14 = t58;
        r1 = t57;
        if (!(cnd_485534)) {
            t59 = *G<u32>(r5 + 4);
            t60 = *G<u32>(t59 + 0xc);
            if (t60 == r0) { *G<u32>(t59 + 0xc) = r3; }
            if (t60 != r0) { *G<u32>(t59 + 8) = r3; }
            r1 = t59;
            r5 = t60;
        }
        *G<u32>(r3 + 0xc) = r0;
        *G<u32>(r0 + 4) = r3;
    }
    *G<u8>(*G<u32>(r0 + 4)) = r12;
    *G<u8>(*G<u32>(*G<u32>(r0 + 4) + 4)) = r11;
    t65 = *G<u32>(*G<u32>(r0 + 4) + 4);
    t66 = *G<u32>(t65 + 0xc);
    *G<u32>(t65 + 0xc) = *G<u32>(t66 + 8);
    t68 = *G<u32>(t66 + 8);
    if (t68 != 0) { *G<u32>(t68 + 4) = t65; }
    *G<u32>(t66 + 4) = *G<u32>(t65 + 4);
    t70 = *G<u32>(r4 + 0x10);
    t71 = *G<u32>(t70 + 4);
    if (t71 == t65) { *G<u32>(t70 + 4) = t66; }
    r1 = t65;
    r3 = t66;
    r14 = t70;
    r5 = t71;
    if (t71 != t65) {
        t72 = *G<u32>(r1 + 4);
        t73 = *G<u32>(t72 + 8);
        if (t73 == r1) { *G<u32>(t72 + 8) = r3; }
        if (t73 != r1) { *G<u32>(t72 + 0xc) = r3; }
        r14 = t72;
        r5 = t73;
    }
    *G<u32>(r3 + 8) = r1;
L_4855f0:
    *G<u32>(r1 + 4) = r3;
L_4855f4:
    t75 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    r1 = t75;
    if (t75 != r0) {
        t76 = *G<u32>(r0 + 4);
        t77 = *G<u8>(t76);
        r1 = t76;
        r3 = t77;
        if (t77 == 0) goto L_4853fc;
    }
    t79 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    *G<u8>(t79) = r12;
    *G<u32>(r9) = r2;
    return t79;
}

// 0x485628: machine-generated draft
GFUNC(0x485628, u32, sub_485628, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t101{}, t103{}, t104{}, t105{}, t106{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t117{}, t118{}, t119{}, t12{}, t121{}, t123{}, t124{}, t125{}, t126{}, t128{}, t129{}, t13{}, t131{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t143{}, t145{}, t146{}, t147{}, t148{}, t15{}, t150{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t69{}, t7{}, t70{}, t71{}, t73{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t95{}, t96{}, t98{}, t99{};
    bool cnd_485678{}, cnd_4856b4{}, cnd_4858f4{}, cnd_485b00{};
    t1 = *G<u32>(r2);
    t2 = *G<u32>(r1 + 0x10);
    if (t1 == t2) { *G<u32>(r0) = t2; }
    r4 = r1;
    r7 = r0;
    r5 = t1;
    r0 = t2;
    if (t1 == t2) goto L_485a78;
    t3 = *G<u32>(r5 + 0xc);
    r0 = t3;
    if (t3 != 0) {
    L_485654:
        t4 = *G<u32>(r0 + 8);
        r5 = r0;
        r0 = t4;
        if (t4 != 0) goto L_485654;
    } else {
        t5 = *G<u32>(r5 + 4);
        t6 = *G<u32>(t5 + 0xc);
        r0 = t5;
        r3 = t6;
        if (r5 == t6) {
        L_485678:
            t7 = *G<u32>(r0 + 4);
            t8 = *G<u32>(t7 + 0xc);
            cnd_485678 = r0 == t8;
            r5 = r0;
            r1 = t8;
            r0 = t7;
            if (cnd_485678) goto L_485678;
        }
        t9 = *G<u32>(r5 + 0xc);
        r1 = t9;
        r5 = ((t9 != r0) ? r0 : r5);
    }
    t10 = *G<u32>(r2);
    t11 = *G<u32>(t10 + 8);
    t12 = *G<u32>(t10 + 0xc);
    r1 = t10;
    r3 = 0;
    r6 = t10;
    r2 = t11;
    r0 = t12;
    if (t11 == 0) goto L_48572c;
    cnd_4856b4 = r0 == 0;
    r0 = ((r0 == 0) ? r2 : r0);
    if (!(cnd_4856b4)) {
        t13 = *G<u32>(r0 + 8);
        r6 = r0;
        r0 = t13;
        if (t13 != 0) {
        L_4856d0:
            t14 = *G<u32>(r6 + 8);
            t15 = *G<u32>(t14 + 8);
            r6 = t14;
            r0 = t15;
            if (t15 != 0) goto L_4856d0;
        }
        r0 = *G<u32>(r6 + 0xc);
    }
L_4856e4:
    if (r6 == r1) goto L_4857f0;
    *G<u32>(r2 + 4) = r6;
    *G<u32>(r6 + 8) = *G<u32>(r1 + 8);
    t18 = *G<u32>(r1 + 0xc);
    r2 = t18;
    if (t18 == r6) goto L_485798;
    if (r0 != 0) { t19 = *G<u32>(r6 + 4); }
    if (r0 != 0) { *G<u32>(r0 + 4) = ((r0 != 0) ? t19 : r2); }
    *G<u32>(*G<u32>(r6 + 4) + 8) = r0;
    *G<u32>(r6 + 0xc) = *G<u32>(r1 + 0xc);
    t22 = *G<u32>(r1 + 0xc);
    *G<u32>(t22 + 4) = r6;
    r2 = t22;
    goto L_4857a0;
L_48572c:
    if (r0 != 0) goto L_4856e4;
    t23 = *G<u32>(r6 + 4);
    t24 = *G<u32>(r4 + 0x10);
    r0 = t23;
    r2 = t24;
    if (t24 == t23) {
        *G<u32>(r2 + 0xc) = r0;
        t25 = *G<u32>(r4 + 0x10);
        *G<u32>(t25 + 8) = r0;
        t26 = *G<u32>(r4 + 0x10);
        *G<u32>(t26 + 4) = r3;
        r2 = t25;
        r1 = t26;
        goto L_4858b0;
    }
    t27 = *G<u32>(r0 + 8);
    r2 = t27;
    if (t27 == r6) {
        *G<u32>(r0 + 8) = r3;
        t28 = *G<u32>(r4 + 0x10);
        t29 = *G<u32>(t28 + 8);
        if (t29 == r6) { *G<u32>(t28 + 8) = r0; }
        r1 = t28;
        r12 = t29;
        goto L_4858b0;
    }
    *G<u32>(r0 + 0xc) = r3;
    t30 = *G<u32>(r4 + 0x10);
    t31 = *G<u32>(t30 + 0xc);
    if (t31 == r6) { *G<u32>(t30 + 0xc) = r0; }
    r1 = t30;
    r12 = t31;
    goto L_4858b0;
L_485798:
    if (r0 != 0) { *G<u32>(r0 + 4) = r6; }
L_4857a0:
    t32 = *G<u32>(r4 + 0x10);
    t33 = *G<u32>(t32 + 4);
    if (t33 == r1) { *G<u32>(t32 + 4) = r6; }
    r2 = t32;
    r12 = t33;
    if (t33 != r1) {
        t34 = *G<u32>(r1 + 4);
        t35 = *G<u32>(t34 + 8);
        if (t35 == r1) { *G<u32>(t34 + 8) = r6; }
        if (t35 != r1) { *G<u32>(t34 + 0xc) = r6; }
        r2 = t34;
        r12 = t35;
    }
    *G<u32>(r6 + 4) = *G<u32>(r1 + 4);
    t37 = *G<u8>(r1);
    t38 = *G<u8>(r6);
    *G<u8>(r6) = t37;
    *G<u8>(r1) = t38;
    r2 = t38;
    r0 = ((r0 == 0) ? r6 : r0);
    r12 = t37;
    r6 = r1;
    goto L_4858b0;
L_4857f0:
    *G<u32>(r0 + 4) = *G<u32>(r6 + 4);
    t40 = *G<u32>(r4 + 0x10);
    t41 = *G<u32>(t40 + 4);
    if (t41 == r1) { *G<u32>(t40 + 4) = r0; }
    r2 = t40;
    r12 = t41;
    if (t41 != r1) {
        t42 = *G<u32>(r1 + 4);
        t43 = *G<u32>(t42 + 8);
        if (t43 == r1) { *G<u32>(t42 + 8) = r0; }
        if (t43 != r1) { *G<u32>(t42 + 0xc) = r0; }
        r2 = t42;
        r12 = t43;
    }
    t44 = *G<u32>(r4 + 0x10);
    t45 = *G<u32>(t44 + 8);
    r14 = t44;
    r2 = t45;
    if (t45 == r1) {
        t46 = *G<u32>(r1 + 0xc);
        if (t46 == 0) { t47 = *G<u32>(r1 + 4); }
        if (t46 == 0) { *G<u32>(r14 + 8) = ((t46 == 0) ? t47 : t46); }
        r2 = ((t46 == 0) ? t47 : t46);
        if (t46 != 0) {
            t48 = *G<u32>(r0 + 8);
            r12 = t48;
            r2 = r0;
            if (t48 != 0) {
            L_485854:
                t49 = *G<u32>(r12 + 8);
                r2 = r12;
                r12 = t49;
                if (t49 != 0) goto L_485854;
            }
            *G<u32>(r14 + 8) = r2;
        }
    }
    t50 = *G<u32>(r4 + 0x10);
    t51 = *G<u32>(t50 + 0xc);
    r12 = t50;
    r2 = t51;
    if (t51 == r1) {
        t52 = *G<u32>(r1 + 8);
        if (t52 == 0) { t53 = *G<u32>(r1 + 4); }
        if (t52 == 0) { *G<u32>(r12 + 0xc) = ((t52 == 0) ? t53 : r1); }
        r2 = t52;
        r1 = ((t52 == 0) ? t53 : r1);
        if (t52 != 0) {
            t54 = *G<u32>(r0 + 0xc);
            r2 = t54;
            r1 = r0;
            if (t54 != 0) {
            L_48589c:
                t55 = *G<u32>(r2 + 0xc);
                r1 = r2;
                r2 = t55;
                if (t55 != 0) goto L_48589c;
            }
            *G<u32>(r12 + 0xc) = r1;
        }
    }
L_4858b0:
    t56 = *G<u32>(r4 + 0x10);
    if (t56 != r0) { t57 = *G<u8>(r6); }
    r1 = ((t56 != r0) ? t57 : t56);
    r2 = (((t56 != r0) && (((t56 != r0) ? t57 : t56) != 0)) ? 1 : r2);
    if ((t56 == r0) || (((t56 != r0) ? t57 : t56) == 0)) goto L_485a48;
    goto L_485a28;
L_4858cc:
    t58 = *G<u32>(r0 + 4);
    t59 = *G<u32>(t58 + 8);
    r12 = t58;
    r1 = t59;
    if (t59 != r0) goto L_485aec;
    t60 = *G<u32>(r12 + 0xc);
    r1 = t60;
    if (t60 == 0) goto L_485a00;
    t61 = *G<u8>(r1);
    r12 = t61;
    if (t61 == 0) goto L_485990;
L_4858f4:
    t62 = *G<u32>(r1 + 8);
    if (t62 != 0) { t63 = *G<u8>(t62); }
    cnd_4858f4 = (t62 == 0) || (((t62 != 0) ? t63 : r14) == 1);
    r12 = t62;
    r14 = ((t62 != 0) ? t63 : r14);
    if (cnd_4858f4) goto L_485a0c;
L_485908:
    t64 = *G<u32>(r1 + 0xc);
    if (t64 != 0) { t65 = *G<u8>(t64); }
    r14 = ((t64 != 0) ? t65 : t64);
    if ((t64 == 0) || (((t64 != 0) ? t65 : t64) == 1)) goto L_485a7c;
L_48591c:
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r2;
    t69 = *G<u32>(r1 + 0xc);
    if (t69 != 0) { *G<u8>(t69) = r2; }
    t70 = *G<u32>(r0 + 4);
    t71 = *G<u32>(t70 + 0xc);
    *G<u32>(t70 + 0xc) = *G<u32>(t71 + 8);
    t73 = *G<u32>(t71 + 8);
    if (t73 != 0) { *G<u32>(t73 + 4) = t70; }
    *G<u32>(t71 + 4) = *G<u32>(t70 + 4);
    t75 = *G<u32>(r4 + 0x10);
    t76 = *G<u32>(t75 + 4);
    if (t76 == t70) { *G<u32>(t75 + 4) = t71; }
    r3 = t71;
    r1 = t70;
    r12 = t75;
    r14 = t76;
    if (t76 != t70) {
        t77 = *G<u32>(r1 + 4);
        t78 = *G<u32>(t77 + 8);
        if (t78 == r1) { *G<u32>(t77 + 8) = r3; }
        if (t78 != r1) { *G<u32>(t77 + 0xc) = r3; }
        r12 = t77;
        r14 = t78;
    }
    *G<u32>(r3 + 8) = r1;
    goto L_485b98;
L_485990:
    *G<u8>(r1) = r2;
    *G<u8>(*G<u32>(r0 + 4)) = r3;
    t80 = *G<u32>(r0 + 4);
    t81 = *G<u32>(t80 + 0xc);
    *G<u32>(t80 + 0xc) = *G<u32>(t81 + 8);
    t83 = *G<u32>(t81 + 8);
    if (t83 != 0) { *G<u32>(t83 + 4) = t80; }
    *G<u32>(t81 + 4) = *G<u32>(t80 + 4);
    t85 = *G<u32>(r4 + 0x10);
    t86 = *G<u32>(t85 + 4);
    if (t86 == t80) { *G<u32>(t85 + 4) = t81; }
    r1 = t81;
    r12 = t80;
    r14 = t85;
    r8 = t86;
    if (t86 != t80) {
        t87 = *G<u32>(r12 + 4);
        t88 = *G<u32>(t87 + 8);
        if (t88 == r12) { *G<u32>(t87 + 8) = r1; }
        if (t88 != r12) { *G<u32>(t87 + 0xc) = r1; }
        r14 = t87;
        r8 = t88;
    }
    *G<u32>(r1 + 8) = r12;
    *G<u32>(r12 + 4) = r1;
    t89 = *G<u32>(r0 + 4);
    t90 = *G<u32>(t89 + 0xc);
    r12 = t89;
    r1 = t90;
    if (t90 != 0) goto L_4858f4;
L_485a00:
    *G<u8>(r0) = r3;
    r0 = r12;
    goto L_485a28;
L_485a0c:
    t91 = *G<u32>(r1 + 0xc);
    if (t91 != 0) { t92 = *G<u8>(t91); }
    r14 = ((t91 != 0) ? t92 : t91);
    if ((t91 != 0) && (((t91 != 0) ? t92 : t91) != 1)) goto L_485908;
L_485a20:
    *G<u8>(r1) = r3;
    r0 = *G<u32>(r0 + 4);
L_485a28:
    t95 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    r1 = t95;
    if (t95 != r0) {
        t96 = *G<u8>(r0);
        r1 = t96;
        if (t96 == 1) goto L_4858cc;
    }
L_485a44:
    *G<u8>(r0) = r2;
L_485a48:
    *G<u32>(r6 + 0xc) = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = r6;
    t98 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t98 - 1;
    *G<u32>(r7) = r5;
    r0 = t98 - 1;
L_485a78:
    return r0;
L_485a7c:
    if (r12 != 0) { *G<u8>(r12) = r2; }
    *G<u8>(r1) = r3;
    t99 = *G<u32>(r1 + 8);
    *G<u32>(r1 + 8) = *G<u32>(t99 + 0xc);
    t101 = *G<u32>(t99 + 0xc);
    if (t101 != 0) { *G<u32>(t101 + 4) = r1; }
    *G<u32>(t99 + 4) = *G<u32>(r1 + 4);
    t103 = *G<u32>(r4 + 0x10);
    t104 = *G<u32>(t103 + 4);
    if (t104 == r1) { *G<u32>(t103 + 4) = t99; }
    r3 = t99;
    r12 = t103;
    r14 = t104;
    if (t104 != r1) {
        t105 = *G<u32>(r1 + 4);
        t106 = *G<u32>(t105 + 0xc);
        if (t106 == r1) { *G<u32>(t105 + 0xc) = r3; }
        if (t106 != r1) { *G<u32>(t105 + 8) = r3; }
        r12 = t105;
        r14 = t106;
    }
    *G<u32>(r3 + 0xc) = r1;
    *G<u32>(r1 + 4) = r3;
    t108 = *G<u32>(*G<u32>(r0 + 4) + 0xc);
    r1 = t108;
    if (t108 != 0) goto L_48591c;
    goto L_485a44;
L_485aec:
    if (r1 == 0) goto L_485a00;
    t109 = *G<u8>(r1);
    r12 = t109;
    if (t109 == 0) goto L_485ba0;
L_485b00:
    t110 = *G<u32>(r1 + 0xc);
    if (t110 != 0) { t111 = *G<u8>(t110); }
    cnd_485b00 = (t110 == 0) || (((t110 != 0) ? t111 : r14) == 1);
    r12 = t110;
    r14 = ((t110 != 0) ? t111 : r14);
    if (cnd_485b00) goto L_485c14;
L_485b14:
    t112 = *G<u32>(r1 + 8);
    if (t112 != 0) { t113 = *G<u8>(t112); }
    r14 = ((t112 != 0) ? t113 : t112);
    if ((t112 == 0) || (((t112 != 0) ? t113 : t112) == 1)) goto L_485c2c;
L_485b28:
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r2;
    t117 = *G<u32>(r1 + 8);
    if (t117 != 0) { *G<u8>(t117) = r2; }
    t118 = *G<u32>(r0 + 4);
    t119 = *G<u32>(t118 + 8);
    *G<u32>(t118 + 8) = *G<u32>(t119 + 0xc);
    t121 = *G<u32>(t119 + 0xc);
    if (t121 != 0) { *G<u32>(t121 + 4) = t118; }
    *G<u32>(t119 + 4) = *G<u32>(t118 + 4);
    t123 = *G<u32>(r4 + 0x10);
    t124 = *G<u32>(t123 + 4);
    if (t124 == t118) { *G<u32>(t123 + 4) = t119; }
    r3 = t119;
    r1 = t118;
    r12 = t123;
    r14 = t124;
    if (t124 != t118) {
        t125 = *G<u32>(r1 + 4);
        t126 = *G<u32>(t125 + 0xc);
        if (t126 == r1) { *G<u32>(t125 + 0xc) = r3; }
        if (t126 != r1) { *G<u32>(t125 + 8) = r3; }
        r12 = t125;
        r14 = t126;
    }
    *G<u32>(r3 + 0xc) = r1;
L_485b98:
    *G<u32>(r1 + 4) = r3;
    goto L_485a44;
L_485ba0:
    *G<u8>(r1) = r2;
    *G<u8>(*G<u32>(r0 + 4)) = r3;
    t128 = *G<u32>(r0 + 4);
    t129 = *G<u32>(t128 + 8);
    *G<u32>(t128 + 8) = *G<u32>(t129 + 0xc);
    t131 = *G<u32>(t129 + 0xc);
    if (t131 != 0) { *G<u32>(t131 + 4) = t128; }
    *G<u32>(t129 + 4) = *G<u32>(t128 + 4);
    t133 = *G<u32>(r4 + 0x10);
    t134 = *G<u32>(t133 + 4);
    if (t134 == t128) { *G<u32>(t133 + 4) = t129; }
    r1 = t128;
    r12 = t129;
    r14 = t133;
    r8 = t134;
    if (t134 != t128) {
        t135 = *G<u32>(r1 + 4);
        t136 = *G<u32>(t135 + 0xc);
        if (t136 == r1) { *G<u32>(t135 + 0xc) = r12; }
        if (t136 != r1) { *G<u32>(t135 + 8) = r12; }
        r14 = t135;
        r8 = t136;
    }
    *G<u32>(r12 + 0xc) = r1;
    *G<u32>(r1 + 4) = r12;
    t137 = *G<u32>(r0 + 4);
    t138 = *G<u32>(t137 + 8);
    r12 = t137;
    r1 = t138;
    if (t138 == 0) goto L_485a00;
    goto L_485b00;
L_485c14:
    t139 = *G<u32>(r1 + 8);
    if (t139 != 0) { t140 = *G<u8>(t139); }
    r14 = ((t139 != 0) ? t140 : t139);
    if ((t139 != 0) && (((t139 != 0) ? t140 : t139) != 1)) goto L_485b14;
    goto L_485a20;
L_485c2c:
    if (r12 != 0) { *G<u8>(r12) = r2; }
    *G<u8>(r1) = r3;
    t141 = *G<u32>(r1 + 0xc);
    *G<u32>(r1 + 0xc) = *G<u32>(t141 + 8);
    t143 = *G<u32>(t141 + 8);
    if (t143 != 0) { *G<u32>(t143 + 4) = r1; }
    *G<u32>(t141 + 4) = *G<u32>(r1 + 4);
    t145 = *G<u32>(r4 + 0x10);
    t146 = *G<u32>(t145 + 4);
    if (t146 == r1) { *G<u32>(t145 + 4) = t141; }
    r3 = t141;
    r12 = t145;
    r14 = t146;
    if (t146 != r1) {
        t147 = *G<u32>(r1 + 4);
        t148 = *G<u32>(t147 + 8);
        if (t148 == r1) { *G<u32>(t147 + 8) = r3; }
        if (t148 != r1) { *G<u32>(t147 + 0xc) = r3; }
        r12 = t147;
        r14 = t148;
    }
    *G<u32>(r3 + 8) = r1;
    *G<u32>(r1 + 4) = r3;
    t150 = *G<u32>(*G<u32>(r0 + 4) + 8);
    r1 = t150;
    if (t150 != 0) goto L_485b28;
    goto L_485a44;
}

// 0x485c9c: machine-generated draft
// not decompiled yet: sub_486448
GFUNC(0x485c9c, u32, sub_485C9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t100{}, t101{}, t103{}, t104{}, t106{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t118{}, t119{}, t12{}, t121{}, t122{}, t123{}, t124{}, t126{}, t128{}, t129{}, t130{}, t131{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t14{}, t142{}, t143{}, t144{}, t146{}, t148{}, t149{}, t15{}, t150{}, t151{}, t153{}, t154{}, t156{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t168{}, t17{}, t170{}, t171{}, t172{}, t173{}, t175{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t41{}, t42{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t60{}, t61{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t9{}, t92{}, t93{}, t94{}, t96{}, t98{}, t99{};
    bool cnd_485d98{}, cnd_485dac{}, cnd_485dd4{}, cnd_485e18{}, cnd_485e4c{}, cnd_48608c{}, cnd_4862ac{};
    *G<u32>(r0) = *G<u32>(r1 + 0x10);
    t2 = *G<u32>(r1 + 0x10);
    t3 = *G<u32>(r2);
    t4 = *G<u32>(t2 + 8);
    if (t3 == t4) { t5 = *G<u32>(r3); }
    r5 = r1;
    r8 = r0;
    r6 = r2;
    r9 = r3;
    r10 = 0;
    r0 = t2;
    r2 = t3;
    r1 = ((t3 == t4) ? t5 : t4);
    if ((t3 != t4) || (((t3 == t4) ? t5 : t4) != t2)) goto L_485d58;
    t6 = *G<u32>(r5 + 0x14);
    r1 = t6;
    if (t6 == 0) goto L_485d58;
    t7 = *G<u32>(r0 + 4);
    r4 = t7;
    if (t7 != 0) {
    L_485cf0:
        t9 = (u32)sub_486448(r5, *G<u32>(r4 + 0xc));
        t10 = *G<u32>(r5 + 4);
        t11 = *G<u32>(r4 + 8);
        *G<u32>(r4 + 0xc) = t10;
        *G<u32>(r5 + 4) = r4;
        r1 = 0;
        r0 = r4 + 0x10;
        r14 = 0;
        r6 = r4;
        r7 = r5;
        r4 = t11;
        if (t11 != 0) goto L_485cf0;
    }
    t12 = *G<u32>(r5 + 0x10);
    *G<u32>(t12 + 8) = t12;
    *G<u32>(*G<u32>(r5 + 0x10) + 4) = r10;
    t14 = *G<u32>(r5 + 0x10);
    *G<u32>(t14 + 0xc) = t14;
    *G<u32>(r5 + 0x14) = r10;
    t15 = *G<u32>(r5 + 0x10);
    *G<u32>(r8) = t15;
    r0 = t15;
L_485d54:
    return r0;
L_485d58:
    t16 = *G<u32>(r6);
    t17 = *G<u32>(r9);
    r0 = t16;
    r1 = t17;
    r11 = ((t16 != t17) ? 1 : r11);
    if (t16 == t17) goto L_485d54;
L_485d6c:
    t18 = *G<u32>(r0 + 0xc);
    if (t18 != 0) { *G<u32>(r6) = t18; }
    r1 = t18;
    r4 = r0;
    r0 = ((t18 != 0) ? t18 : r0);
    if (t18 != 0) {
    L_485d84:
        t19 = *G<u32>(r0 + 8);
        if (t19 != 0) { *G<u32>(r6) = t19; }
        r0 = t19;
        if (t19 != 0) goto L_485d84;
    } else {
        t20 = *G<u32>(r0 + 4);
        t21 = *G<u32>(t20 + 0xc);
        cnd_485d98 = r0 != t21;
        r1 = r0;
        r2 = t21;
        r0 = t20;
        if (!(cnd_485d98)) {
        L_485dac:
            *G<u32>(r6) = r0;
            t22 = *G<u32>(r0 + 4);
            t23 = *G<u32>(t22 + 0xc);
            cnd_485dac = r0 == t23;
            r1 = r0;
            r2 = t23;
            r0 = t22;
            if (cnd_485dac) goto L_485dac;
        }
        t25 = *G<u32>(*G<u32>(r6) + 0xc);
        if (t25 != r0) { *G<u32>(r6) = r0; }
        r1 = t25;
    }
    t26 = *G<u32>(r5 + 0x10);
    cnd_485dd4 = r4 == t26;
    r0 = t26;
    r7 = r4;
    r4 = ((r4 == t26) ? t26 : r4);
    if (cnd_485dd4) goto L_486210;
    t27 = *G<u32>(r7 + 0xc);
    r0 = t27;
    if (t27 != 0) {
    L_485df4:
        t28 = *G<u32>(r0 + 8);
        r4 = r0;
        r0 = t28;
        if (t28 != 0) goto L_485df4;
    } else {
        t29 = *G<u32>(r4 + 4);
        t30 = *G<u32>(t29 + 0xc);
        r0 = t29;
        r2 = t30;
        if (r4 == t30) {
        L_485e18:
            t31 = *G<u32>(r0 + 4);
            t32 = *G<u32>(t31 + 0xc);
            cnd_485e18 = r0 == t32;
            r4 = r0;
            r1 = t32;
            r0 = t31;
            if (cnd_485e18) goto L_485e18;
        }
        t33 = *G<u32>(r4 + 0xc);
        r1 = t33;
        r4 = ((t33 != r0) ? r0 : r4);
    }
    t34 = *G<u32>(r7 + 8);
    t35 = *G<u32>(r7 + 0xc);
    r1 = t34;
    r0 = t35;
    r2 = r7;
    if (t34 == 0) goto L_485ec4;
    cnd_485e4c = r0 == 0;
    r0 = ((r0 == 0) ? r1 : r0);
    if (!(cnd_485e4c)) {
        t36 = *G<u32>(r0 + 8);
        r7 = r0;
        r0 = t36;
        if (t36 != 0) {
        L_485e68:
            t37 = *G<u32>(r7 + 8);
            t38 = *G<u32>(t37 + 8);
            r7 = t37;
            r0 = t38;
            if (t38 != 0) goto L_485e68;
        }
        r0 = *G<u32>(r7 + 0xc);
    }
L_485e7c:
    if (r7 == r2) goto L_485f8c;
    *G<u32>(r1 + 4) = r7;
    *G<u32>(r7 + 8) = *G<u32>(r2 + 8);
    t41 = *G<u32>(r2 + 0xc);
    r1 = t41;
    if (t41 == r7) goto L_485f34;
    if (r0 != 0) { t42 = *G<u32>(r7 + 4); }
    if (r0 != 0) { *G<u32>(r0 + 4) = ((r0 != 0) ? t42 : r1); }
    *G<u32>(*G<u32>(r7 + 4) + 8) = r0;
    *G<u32>(r7 + 0xc) = *G<u32>(r2 + 0xc);
    t45 = *G<u32>(r2 + 0xc);
    *G<u32>(t45 + 4) = r7;
    r1 = t45;
    goto L_485f3c;
L_485ec4:
    if (r0 != 0) goto L_485e7c;
    t46 = *G<u32>(r7 + 4);
    t47 = *G<u32>(r5 + 0x10);
    r1 = t46;
    r2 = t47;
    r0 = t46;
    if (t47 == t46) {
        *G<u32>(r2 + 0xc) = r1;
        t48 = *G<u32>(r5 + 0x10);
        *G<u32>(t48 + 8) = r1;
        t49 = *G<u32>(r5 + 0x10);
        *G<u32>(t49 + 4) = r10;
        r2 = t48;
        r1 = t49;
        goto L_48604c;
    }
    t50 = *G<u32>(r1 + 8);
    r3 = t50;
    if (t50 == r7) {
        *G<u32>(r1 + 8) = r10;
        t51 = *G<u32>(r5 + 0x10);
        t52 = *G<u32>(t51 + 8);
        if (t52 == r7) { *G<u32>(t51 + 8) = r0; }
        r2 = t51;
        r12 = t52;
        goto L_48604c;
    }
    *G<u32>(r1 + 0xc) = r10;
    t53 = *G<u32>(r5 + 0x10);
    t54 = *G<u32>(t53 + 0xc);
    if (t54 == r7) { *G<u32>(t53 + 0xc) = r0; }
    r2 = t53;
    r12 = t54;
    goto L_48604c;
L_485f34:
    if (r0 != 0) { *G<u32>(r0 + 4) = r7; }
L_485f3c:
    t55 = *G<u32>(r5 + 0x10);
    t56 = *G<u32>(t55 + 4);
    if (t56 == r2) { *G<u32>(t55 + 4) = r7; }
    r1 = t55;
    r3 = t56;
    if (t56 != r2) {
        t57 = *G<u32>(r2 + 4);
        t58 = *G<u32>(t57 + 8);
        if (t58 == r2) { *G<u32>(t57 + 8) = r7; }
        if (t58 != r2) { *G<u32>(t57 + 0xc) = r7; }
        r1 = t57;
        r3 = t58;
    }
    *G<u32>(r7 + 4) = *G<u32>(r2 + 4);
    t60 = *G<u8>(r2);
    t61 = *G<u8>(r7);
    *G<u8>(r7) = t60;
    *G<u8>(r2) = t61;
    r1 = t61;
    r0 = ((r0 == 0) ? r7 : r0);
    r3 = t60;
    r7 = r2;
    goto L_48604c;
L_485f8c:
    *G<u32>(r0 + 4) = *G<u32>(r7 + 4);
    t63 = *G<u32>(r5 + 0x10);
    t64 = *G<u32>(t63 + 4);
    if (t64 == r2) { *G<u32>(t63 + 4) = r0; }
    r1 = t63;
    r3 = t64;
    if (t64 != r2) {
        t65 = *G<u32>(r2 + 4);
        t66 = *G<u32>(t65 + 8);
        if (t66 == r2) { *G<u32>(t65 + 8) = r0; }
        if (t66 != r2) { *G<u32>(t65 + 0xc) = r0; }
        r1 = t65;
        r3 = t66;
    }
    t67 = *G<u32>(r5 + 0x10);
    t68 = *G<u32>(t67 + 8);
    r3 = t67;
    r1 = t68;
    if (t68 == r2) {
        t69 = *G<u32>(r2 + 0xc);
        if (t69 == 0) { t70 = *G<u32>(r2 + 4); }
        if (t69 == 0) { *G<u32>(r3 + 8) = ((t69 == 0) ? t70 : t69); }
        r1 = ((t69 == 0) ? t70 : t69);
        if (t69 != 0) {
            t71 = *G<u32>(r0 + 8);
            r12 = t71;
            r1 = r0;
            if (t71 != 0) {
            L_485ff0:
                t72 = *G<u32>(r12 + 8);
                r1 = r12;
                r12 = t72;
                if (t72 != 0) goto L_485ff0;
            }
            *G<u32>(r3 + 8) = r1;
        }
    }
    t73 = *G<u32>(r5 + 0x10);
    t74 = *G<u32>(t73 + 0xc);
    r3 = t73;
    r1 = t74;
    if (t74 == r2) {
        t75 = *G<u32>(r2 + 8);
        if (t75 == 0) { t76 = *G<u32>(r2 + 4); }
        if (t75 == 0) { *G<u32>(r3 + 0xc) = ((t75 == 0) ? t76 : t75); }
        r1 = ((t75 == 0) ? t76 : t75);
        if (t75 != 0) {
            t77 = *G<u32>(r0 + 0xc);
            r2 = t77;
            r1 = r0;
            if (t77 != 0) {
            L_486038:
                t78 = *G<u32>(r2 + 0xc);
                r1 = r2;
                r2 = t78;
                if (t78 != 0) goto L_486038;
            }
            *G<u32>(r3 + 0xc) = r1;
        }
    }
L_48604c:
    t79 = *G<u32>(r5 + 0x10);
    if (t79 != r0) { t80 = *G<u8>(r7); }
    r1 = ((t79 != r0) ? t80 : t79);
    if ((t79 == r0) || (((t79 != r0) ? t80 : t79) == 0)) goto L_4861e4;
    goto L_4861c4;
L_486064:
    t81 = *G<u32>(r0 + 4);
    t82 = *G<u32>(t81 + 8);
    r2 = t81;
    r1 = t82;
    if (t82 != r0) goto L_486298;
    t83 = *G<u32>(r2 + 0xc);
    r1 = t83;
    if (t83 == 0) goto L_48619c;
    t84 = *G<u8>(r1);
    r2 = t84;
    if (t84 == 0) goto L_48612c;
L_48608c:
    t85 = *G<u32>(r1 + 8);
    if (t85 != 0) { t86 = *G<u8>(t85); }
    cnd_48608c = (t85 == 0) || (((t85 != 0) ? t86 : r3) == 1);
    r2 = t85;
    r3 = ((t85 != 0) ? t86 : r3);
    if (cnd_48608c) goto L_4861a8;
L_4860a0:
    t87 = *G<u32>(r1 + 0xc);
    if (t87 != 0) { t88 = *G<u8>(t87); }
    r3 = ((t87 != 0) ? t88 : t87);
    if ((t87 == 0) || (((t87 != 0) ? t88 : t87) == 1)) goto L_486228;
L_4860b4:
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r11;
    t92 = *G<u32>(r1 + 0xc);
    if (t92 != 0) { *G<u8>(t92) = r11; }
    t93 = *G<u32>(r0 + 4);
    t94 = *G<u32>(t93 + 0xc);
    *G<u32>(t93 + 0xc) = *G<u32>(t94 + 8);
    t96 = *G<u32>(t94 + 8);
    if (t96 != 0) { *G<u32>(t96 + 4) = t93; }
    *G<u32>(t94 + 4) = *G<u32>(t93 + 4);
    t98 = *G<u32>(r5 + 0x10);
    t99 = *G<u32>(t98 + 4);
    if (t99 == t93) { *G<u32>(t98 + 4) = t94; }
    r2 = t94;
    r1 = t93;
    r3 = t98;
    r12 = t99;
    if (t99 != t93) {
        t100 = *G<u32>(r1 + 4);
        t101 = *G<u32>(t100 + 8);
        if (t101 == r1) { *G<u32>(t100 + 8) = r2; }
        if (t101 != r1) { *G<u32>(t100 + 0xc) = r2; }
        r3 = t100;
        r12 = t101;
    }
    *G<u32>(r2 + 8) = r1;
    *G<u32>(r1 + 4) = r2;
    goto L_4861e0;
L_48612c:
    *G<u8>(r1) = r11;
    *G<u8>(*G<u32>(r0 + 4)) = r10;
    t103 = *G<u32>(r0 + 4);
    t104 = *G<u32>(t103 + 0xc);
    *G<u32>(t103 + 0xc) = *G<u32>(t104 + 8);
    t106 = *G<u32>(t104 + 8);
    if (t106 != 0) { *G<u32>(t106 + 4) = t103; }
    *G<u32>(t104 + 4) = *G<u32>(t103 + 4);
    t108 = *G<u32>(r5 + 0x10);
    t109 = *G<u32>(t108 + 4);
    if (t109 == t103) { *G<u32>(t108 + 4) = t104; }
    r1 = t103;
    r2 = t104;
    r3 = t108;
    r12 = t109;
    if (t109 != t103) {
        t110 = *G<u32>(r1 + 4);
        t111 = *G<u32>(t110 + 8);
        if (t111 == r1) { *G<u32>(t110 + 8) = r2; }
        if (t111 != r1) { *G<u32>(t110 + 0xc) = r2; }
        r3 = t110;
        r12 = t111;
    }
    *G<u32>(r2 + 8) = r1;
    *G<u32>(r1 + 4) = r2;
    t112 = *G<u32>(r0 + 4);
    t113 = *G<u32>(t112 + 0xc);
    r2 = t112;
    r1 = t113;
    if (t113 != 0) goto L_48608c;
L_48619c:
    *G<u8>(r0) = r10;
    r0 = r2;
    goto L_4861c4;
L_4861a8:
    t114 = *G<u32>(r1 + 0xc);
    if (t114 != 0) { t115 = *G<u8>(t114); }
    r3 = ((t114 != 0) ? t115 : t114);
    if ((t114 != 0) && (((t114 != 0) ? t115 : t114) != 1)) goto L_4860a0;
L_4861bc:
    *G<u8>(r1) = r10;
    r0 = *G<u32>(r0 + 4);
L_4861c4:
    t118 = *G<u32>(*G<u32>(r5 + 0x10) + 4);
    r1 = t118;
    if (t118 != r0) {
        t119 = *G<u8>(r0);
        r1 = t119;
        if (t119 == 1) goto L_486064;
    }
L_4861e0:
    *G<u8>(r0) = r11;
L_4861e4:
    *G<u32>(r7 + 0xc) = *G<u32>(r5 + 4);
    *G<u32>(r5 + 4) = r7;
    t121 = *G<u32>(r5 + 0x14);
    *G<u32>(r5 + 0x14) = t121 - 1;
    r0 = t121 - 1;
L_486210:
    *G<u32>(r8) = r4;
    t122 = *G<u32>(r6);
    t123 = *G<u32>(r9);
    r0 = t122;
    r1 = t123;
    if (t122 != t123) goto L_485d6c;
    return r0;
L_486228:
    if (r2 != 0) { *G<u8>(r2) = r11; }
    *G<u8>(r1) = r10;
    t124 = *G<u32>(r1 + 8);
    *G<u32>(r1 + 8) = *G<u32>(t124 + 0xc);
    t126 = *G<u32>(t124 + 0xc);
    if (t126 != 0) { *G<u32>(t126 + 4) = r1; }
    *G<u32>(t124 + 4) = *G<u32>(r1 + 4);
    t128 = *G<u32>(r5 + 0x10);
    t129 = *G<u32>(t128 + 4);
    if (t129 == r1) { *G<u32>(t128 + 4) = t124; }
    r2 = t124;
    r3 = t128;
    r12 = t129;
    if (t129 != r1) {
        t130 = *G<u32>(r1 + 4);
        t131 = *G<u32>(t130 + 0xc);
        if (t131 == r1) { *G<u32>(t130 + 0xc) = r2; }
        if (t131 != r1) { *G<u32>(t130 + 8) = r2; }
        r3 = t130;
        r12 = t131;
    }
    *G<u32>(r2 + 0xc) = r1;
    *G<u32>(r1 + 4) = r2;
    t133 = *G<u32>(*G<u32>(r0 + 4) + 0xc);
    r1 = t133;
    if (t133 != 0) goto L_4860b4;
    goto L_4861e0;
L_486298:
    if (r1 == 0) goto L_48619c;
    t134 = *G<u8>(r1);
    r2 = t134;
    if (t134 == 0) goto L_48634c;
L_4862ac:
    t135 = *G<u32>(r1 + 0xc);
    if (t135 != 0) { t136 = *G<u8>(t135); }
    cnd_4862ac = (t135 == 0) || (((t135 != 0) ? t136 : r3) == 1);
    r2 = t135;
    r3 = ((t135 != 0) ? t136 : r3);
    if (cnd_4862ac) goto L_4863c0;
L_4862c0:
    t137 = *G<u32>(r1 + 8);
    if (t137 != 0) { t138 = *G<u8>(t137); }
    r3 = ((t137 != 0) ? t138 : t137);
    if ((t137 == 0) || (((t137 != 0) ? t138 : t137) == 1)) goto L_4863d8;
L_4862d4:
    *G<u8>(r1) = *G<u8>(*G<u32>(r0 + 4));
    *G<u8>(*G<u32>(r0 + 4)) = r11;
    t142 = *G<u32>(r1 + 8);
    if (t142 != 0) { *G<u8>(t142) = r11; }
    t143 = *G<u32>(r0 + 4);
    t144 = *G<u32>(t143 + 8);
    *G<u32>(t143 + 8) = *G<u32>(t144 + 0xc);
    t146 = *G<u32>(t144 + 0xc);
    if (t146 != 0) { *G<u32>(t146 + 4) = t143; }
    *G<u32>(t144 + 4) = *G<u32>(t143 + 4);
    t148 = *G<u32>(r5 + 0x10);
    t149 = *G<u32>(t148 + 4);
    if (t149 == t143) { *G<u32>(t148 + 4) = t144; }
    r2 = t143;
    r1 = t144;
    r3 = t148;
    r12 = t149;
    if (t149 != t143) {
        t150 = *G<u32>(r2 + 4);
        t151 = *G<u32>(t150 + 0xc);
        if (t151 == r2) { *G<u32>(t150 + 0xc) = r1; }
        if (t151 != r2) { *G<u32>(t150 + 8) = r1; }
        r3 = t150;
        r12 = t151;
    }
    *G<u32>(r1 + 0xc) = r2;
    *G<u32>(r2 + 4) = r1;
    goto L_4861e0;
L_48634c:
    *G<u8>(r1) = r11;
    *G<u8>(*G<u32>(r0 + 4)) = r10;
    t153 = *G<u32>(r0 + 4);
    t154 = *G<u32>(t153 + 8);
    *G<u32>(t153 + 8) = *G<u32>(t154 + 0xc);
    t156 = *G<u32>(t154 + 0xc);
    if (t156 != 0) { *G<u32>(t156 + 4) = t153; }
    *G<u32>(t154 + 4) = *G<u32>(t153 + 4);
    t158 = *G<u32>(r5 + 0x10);
    t159 = *G<u32>(t158 + 4);
    if (t159 == t153) { *G<u32>(t158 + 4) = t154; }
    r1 = t153;
    r2 = t154;
    r3 = t158;
    r12 = t159;
    if (t159 != t153) {
        t160 = *G<u32>(r1 + 4);
        t161 = *G<u32>(t160 + 0xc);
        if (t161 == r1) { *G<u32>(t160 + 0xc) = r2; }
        if (t161 != r1) { *G<u32>(t160 + 8) = r2; }
        r3 = t160;
        r12 = t161;
    }
    *G<u32>(r2 + 0xc) = r1;
    *G<u32>(r1 + 4) = r2;
    t162 = *G<u32>(r0 + 4);
    t163 = *G<u32>(t162 + 8);
    r2 = t162;
    r1 = t163;
    if (t163 == 0) goto L_48619c;
    goto L_4862ac;
L_4863c0:
    t164 = *G<u32>(r1 + 8);
    if (t164 != 0) { t165 = *G<u8>(t164); }
    r3 = ((t164 != 0) ? t165 : t164);
    if ((t164 != 0) && (((t164 != 0) ? t165 : t164) != 1)) goto L_4862c0;
    goto L_4861bc;
L_4863d8:
    if (r2 != 0) { *G<u8>(r2) = r11; }
    *G<u8>(r1) = r10;
    t166 = *G<u32>(r1 + 0xc);
    *G<u32>(r1 + 0xc) = *G<u32>(t166 + 8);
    t168 = *G<u32>(t166 + 8);
    if (t168 != 0) { *G<u32>(t168 + 4) = r1; }
    *G<u32>(t166 + 4) = *G<u32>(r1 + 4);
    t170 = *G<u32>(r5 + 0x10);
    t171 = *G<u32>(t170 + 4);
    if (t171 == r1) { *G<u32>(t170 + 4) = t166; }
    r2 = t166;
    r3 = t170;
    r12 = t171;
    if (t171 != r1) {
        t172 = *G<u32>(r1 + 4);
        t173 = *G<u32>(t172 + 8);
        if (t173 == r1) { *G<u32>(t172 + 8) = r2; }
        if (t173 != r1) { *G<u32>(t172 + 0xc) = r2; }
        r3 = t172;
        r12 = t173;
    }
    *G<u32>(r2 + 8) = r1;
    *G<u32>(r1 + 4) = r2;
    t175 = *G<u32>(*G<u32>(r0 + 4) + 8);
    r1 = t175;
    if (t175 != 0) goto L_4862d4;
    goto L_4861e0;
}

// 0x486448: machine-generated draft
// not decompiled yet: sub_486448
GFUNC(0x486448, u32, sub_486448, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t4{};
    if (r1 == 0) return r0;
    r6 = r0;
    r4 = r1;
L_48645c:
    t2 = (u32)sub_486448(r6, *G<u32>(r4 + 0xc));
    t3 = *G<u32>(r6 + 4);
    t4 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 0xc) = t3;
    *G<u32>(r6 + 4) = r4;
    r0 = r4 + 0x10;
    r1 = 0;
    r14 = 0;
    r5 = r4;
    r4 = t4;
    if (t4 != 0) goto L_48645c;
    return r0;
}

// 0x48649c: machine-generated draft
GFUNC(0x48649c, u32, sub_48649C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t10{}, t101{}, t103{}, t104{}, t105{}, t106{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t117{}, t118{}, t119{}, t12{}, t121{}, t123{}, t124{}, t125{}, t126{}, t128{}, t129{}, t13{}, t131{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t143{}, t145{}, t146{}, t147{}, t148{}, t15{}, t150{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t69{}, t7{}, t70{}, t71{}, t73{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t95{}, t96{}, t98{}, t99{};
    bool cnd_4864e4{}, cnd_486520{}, cnd_486760{}, cnd_48695c{};
    t1 = *G<u32>(r2);
    t2 = *G<u32>(r1 + 0x10);
    if (t1 == t2) { *G<u32>(r0) = t2; }
    r12 = t1;
    r3 = t2;
    if (t1 == t2) goto L_4868d0;
    t3 = *G<u32>(r12 + 0xc);
    r3 = t3;
    if (t3 != 0) {
    L_4864c0:
        t4 = *G<u32>(r3 + 8);
        r12 = r3;
        r3 = t4;
        if (t4 != 0) goto L_4864c0;
    } else {
        t5 = *G<u32>(r12 + 4);
        t6 = *G<u32>(t5 + 0xc);
        r3 = t5;
        r5 = t6;
        if (r12 == t6) {
        L_4864e4:
            t7 = *G<u32>(r3 + 4);
            t8 = *G<u32>(t7 + 0xc);
            cnd_4864e4 = r3 == t8;
            r12 = r3;
            r4 = t8;
            r3 = t7;
            if (cnd_4864e4) goto L_4864e4;
        }
        t9 = *G<u32>(r12 + 0xc);
        r4 = t9;
        r12 = ((t9 != r3) ? r3 : r12);
    }
    t10 = *G<u32>(r2);
    t11 = *G<u32>(t10 + 8);
    t12 = *G<u32>(t10 + 0xc);
    r4 = t10;
    r5 = 0;
    r3 = t10;
    r6 = t11;
    r2 = t12;
    if (t11 == 0) goto L_486598;
    cnd_486520 = r2 == 0;
    r2 = ((r2 == 0) ? r6 : r2);
    if (!(cnd_486520)) {
        t13 = *G<u32>(r2 + 8);
        r3 = r2;
        r2 = t13;
        if (t13 != 0) {
        L_48653c:
            t14 = *G<u32>(r3 + 8);
            t15 = *G<u32>(t14 + 8);
            r3 = t14;
            r2 = t15;
            if (t15 != 0) goto L_48653c;
        }
        r2 = *G<u32>(r3 + 0xc);
    }
L_486550:
    if (r3 == r4) goto L_48665c;
    *G<u32>(r6 + 4) = r3;
    *G<u32>(r3 + 8) = *G<u32>(r4 + 8);
    t18 = *G<u32>(r4 + 0xc);
    r6 = t18;
    if (t18 == r3) goto L_486604;
    if (r2 != 0) { t19 = *G<u32>(r3 + 4); }
    if (r2 != 0) { *G<u32>(r2 + 4) = ((r2 != 0) ? t19 : r6); }
    *G<u32>(*G<u32>(r3 + 4) + 8) = r2;
    *G<u32>(r3 + 0xc) = *G<u32>(r4 + 0xc);
    t22 = *G<u32>(r4 + 0xc);
    *G<u32>(t22 + 4) = r3;
    r6 = t22;
    goto L_48660c;
L_486598:
    if (r2 != 0) goto L_486550;
    t23 = *G<u32>(r3 + 4);
    t24 = *G<u32>(r1 + 0x10);
    r2 = t23;
    r4 = t24;
    if (t24 == t23) {
        *G<u32>(r4 + 0xc) = r2;
        *G<u32>(*G<u32>(r1 + 0x10) + 8) = r2;
        t26 = *G<u32>(r1 + 0x10);
        *G<u32>(t26 + 4) = r5;
        r4 = t26;
        goto L_48671c;
    }
    t27 = *G<u32>(r2 + 8);
    r4 = t27;
    if (t27 == r3) {
        *G<u32>(r2 + 8) = r5;
        t28 = *G<u32>(r1 + 0x10);
        t29 = *G<u32>(t28 + 8);
        if (t29 == r3) { *G<u32>(t28 + 8) = r2; }
        r4 = t28;
        r6 = t29;
        goto L_48671c;
    }
    *G<u32>(r2 + 0xc) = r5;
    t30 = *G<u32>(r1 + 0x10);
    t31 = *G<u32>(t30 + 0xc);
    if (t31 == r3) { *G<u32>(t30 + 0xc) = r2; }
    r4 = t30;
    r7 = t31;
    goto L_48671c;
L_486604:
    if (r2 != 0) { *G<u32>(r2 + 4) = r3; }
L_48660c:
    t32 = *G<u32>(r1 + 0x10);
    t33 = *G<u32>(t32 + 4);
    if (t33 == r4) { *G<u32>(t32 + 4) = r3; }
    r6 = t32;
    r7 = t33;
    if (t33 != r4) {
        t34 = *G<u32>(r4 + 4);
        t35 = *G<u32>(t34 + 8);
        if (t35 == r4) { *G<u32>(t34 + 8) = r3; }
        if (t35 != r4) { *G<u32>(t34 + 0xc) = r3; }
        r6 = t34;
        r7 = t35;
    }
    *G<u32>(r3 + 4) = *G<u32>(r4 + 4);
    t37 = *G<u8>(r4);
    t38 = *G<u8>(r3);
    *G<u8>(r3) = t37;
    *G<u8>(r4) = t38;
    r6 = t38;
    r2 = ((r2 == 0) ? r3 : r2);
    r7 = t37;
    r3 = r4;
    goto L_48671c;
L_48665c:
    *G<u32>(r2 + 4) = *G<u32>(r3 + 4);
    t40 = *G<u32>(r1 + 0x10);
    t41 = *G<u32>(t40 + 4);
    if (t41 == r4) { *G<u32>(t40 + 4) = r2; }
    r6 = t40;
    r7 = t41;
    if (t41 != r4) {
        t42 = *G<u32>(r4 + 4);
        t43 = *G<u32>(t42 + 8);
        if (t43 == r4) { *G<u32>(t42 + 8) = r2; }
        if (t43 != r4) { *G<u32>(t42 + 0xc) = r2; }
        r6 = t42;
        r7 = t43;
    }
    t44 = *G<u32>(r1 + 0x10);
    t45 = *G<u32>(t44 + 8);
    r8 = t44;
    r6 = t45;
    if (t45 == r4) {
        t46 = *G<u32>(r4 + 0xc);
        if (t46 == 0) { t47 = *G<u32>(r4 + 4); }
        if (t46 == 0) { *G<u32>(r8 + 8) = ((t46 == 0) ? t47 : t46); }
        r6 = ((t46 == 0) ? t47 : t46);
        if (t46 != 0) {
            t48 = *G<u32>(r2 + 8);
            r7 = t48;
            r6 = r2;
            if (t48 != 0) {
            L_4866c0:
                t49 = *G<u32>(r7 + 8);
                r6 = r7;
                r7 = t49;
                if (t49 != 0) goto L_4866c0;
            }
            *G<u32>(r8 + 8) = r6;
        }
    }
    t50 = *G<u32>(r1 + 0x10);
    t51 = *G<u32>(t50 + 0xc);
    r6 = t50;
    r7 = t51;
    if (t51 == r4) {
        t52 = *G<u32>(r4 + 8);
        if (t52 == 0) { t53 = *G<u32>(r4 + 4); }
        if (t52 == 0) { *G<u32>(r6 + 0xc) = ((t52 == 0) ? t53 : r4); }
        r7 = t52;
        r4 = ((t52 == 0) ? t53 : r4);
        if (t52 != 0) {
            t54 = *G<u32>(r2 + 0xc);
            r7 = t54;
            r4 = r2;
            if (t54 != 0) {
            L_486708:
                t55 = *G<u32>(r7 + 0xc);
                r4 = r7;
                r7 = t55;
                if (t55 != 0) goto L_486708;
            }
            *G<u32>(r6 + 0xc) = r4;
        }
    }
L_48671c:
    t56 = *G<u32>(r1 + 0x10);
    if (t56 != r2) { t57 = *G<u8>(r3); }
    r4 = ((t56 != r2) ? t57 : t56);
    r6 = (((t56 != r2) && (((t56 != r2) ? t57 : t56) != 0)) ? 1 : r6);
    if ((t56 == r2) || (((t56 != r2) ? t57 : t56) == 0)) goto L_4868b4;
    goto L_486894;
L_486738:
    t58 = *G<u32>(r2 + 4);
    t59 = *G<u32>(t58 + 8);
    r7 = t58;
    r4 = t59;
    if (t59 != r2) goto L_486948;
    t60 = *G<u32>(r7 + 0xc);
    r4 = t60;
    if (t60 == 0) goto L_48686c;
    t61 = *G<u8>(r4);
    r7 = t61;
    if (t61 == 0) goto L_4867fc;
L_486760:
    t62 = *G<u32>(r4 + 8);
    if (t62 != 0) { t63 = *G<u8>(t62); }
    cnd_486760 = (t62 == 0) || (((t62 != 0) ? t63 : r8) == 1);
    r7 = t62;
    r8 = ((t62 != 0) ? t63 : r8);
    if (cnd_486760) goto L_486878;
L_486774:
    t64 = *G<u32>(r4 + 0xc);
    if (t64 != 0) { t65 = *G<u8>(t64); }
    r8 = ((t64 != 0) ? t65 : t64);
    if ((t64 == 0) || (((t64 != 0) ? t65 : t64) == 1)) goto L_4868d8;
L_486788:
    *G<u8>(r4) = *G<u8>(*G<u32>(r2 + 4));
    *G<u8>(*G<u32>(r2 + 4)) = r6;
    t69 = *G<u32>(r4 + 0xc);
    if (t69 != 0) { *G<u8>(t69) = r6; }
    t70 = *G<u32>(r2 + 4);
    t71 = *G<u32>(t70 + 0xc);
    *G<u32>(t70 + 0xc) = *G<u32>(t71 + 8);
    t73 = *G<u32>(t71 + 8);
    if (t73 != 0) { *G<u32>(t73 + 4) = t70; }
    *G<u32>(t71 + 4) = *G<u32>(t70 + 4);
    t75 = *G<u32>(r1 + 0x10);
    t76 = *G<u32>(t75 + 4);
    if (t76 == t70) { *G<u32>(t75 + 4) = t71; }
    r5 = t71;
    r4 = t70;
    r7 = t75;
    r8 = t76;
    if (t76 != t70) {
        t77 = *G<u32>(r4 + 4);
        t78 = *G<u32>(t77 + 8);
        if (t78 == r4) { *G<u32>(t77 + 8) = r5; }
        if (t78 != r4) { *G<u32>(t77 + 0xc) = r5; }
        r7 = t77;
        r8 = t78;
    }
    *G<u32>(r5 + 8) = r4;
    goto L_4869f4;
L_4867fc:
    *G<u8>(r4) = r6;
    *G<u8>(*G<u32>(r2 + 4)) = r5;
    t80 = *G<u32>(r2 + 4);
    t81 = *G<u32>(t80 + 0xc);
    *G<u32>(t80 + 0xc) = *G<u32>(t81 + 8);
    t83 = *G<u32>(t81 + 8);
    if (t83 != 0) { *G<u32>(t83 + 4) = t80; }
    *G<u32>(t81 + 4) = *G<u32>(t80 + 4);
    t85 = *G<u32>(r1 + 0x10);
    t86 = *G<u32>(t85 + 4);
    if (t86 == t80) { *G<u32>(t85 + 4) = t81; }
    r4 = t80;
    r7 = t81;
    r8 = t85;
    r9 = t86;
    if (t86 != t80) {
        t87 = *G<u32>(r4 + 4);
        t88 = *G<u32>(t87 + 8);
        if (t88 == r4) { *G<u32>(t87 + 8) = r7; }
        if (t88 != r4) { *G<u32>(t87 + 0xc) = r7; }
        r8 = t87;
        r9 = t88;
    }
    *G<u32>(r7 + 8) = r4;
    *G<u32>(r4 + 4) = r7;
    t89 = *G<u32>(r2 + 4);
    t90 = *G<u32>(t89 + 0xc);
    r7 = t89;
    r4 = t90;
    if (t90 != 0) goto L_486760;
L_48686c:
    *G<u8>(r2) = r5;
    r2 = r7;
    goto L_486894;
L_486878:
    t91 = *G<u32>(r4 + 0xc);
    if (t91 != 0) { t92 = *G<u8>(t91); }
    r8 = ((t91 != 0) ? t92 : t91);
    if ((t91 != 0) && (((t91 != 0) ? t92 : t91) != 1)) goto L_486774;
L_48688c:
    *G<u8>(r4) = r5;
    r2 = *G<u32>(r2 + 4);
L_486894:
    t95 = *G<u32>(*G<u32>(r1 + 0x10) + 4);
    r4 = t95;
    if (t95 != r2) {
        t96 = *G<u8>(r2);
        r4 = t96;
        if (t96 == 1) goto L_486738;
    }
L_4868b0:
    *G<u8>(r2) = r6;
L_4868b4:
    *G<u32>(r3 + 0xc) = *G<u32>(r1 + 4);
    *G<u32>(r1 + 4) = r3;
    t98 = *G<u32>(r1 + 0x14);
    *G<u32>(r1 + 0x14) = t98 - 1;
    *G<u32>(r0) = r12;
    r2 = t98 - 1;
L_4868d0:
    return r0;
L_4868d8:
    if (r7 != 0) { *G<u8>(r7) = r6; }
    *G<u8>(r4) = r5;
    t99 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 8) = *G<u32>(t99 + 0xc);
    t101 = *G<u32>(t99 + 0xc);
    if (t101 != 0) { *G<u32>(t101 + 4) = r4; }
    *G<u32>(t99 + 4) = *G<u32>(r4 + 4);
    t103 = *G<u32>(r1 + 0x10);
    t104 = *G<u32>(t103 + 4);
    if (t104 == r4) { *G<u32>(t103 + 4) = t99; }
    r5 = t99;
    r7 = t103;
    r8 = t104;
    if (t104 != r4) {
        t105 = *G<u32>(r4 + 4);
        t106 = *G<u32>(t105 + 0xc);
        if (t106 == r4) { *G<u32>(t105 + 0xc) = r5; }
        if (t106 != r4) { *G<u32>(t105 + 8) = r5; }
        r7 = t105;
        r8 = t106;
    }
    *G<u32>(r5 + 0xc) = r4;
    *G<u32>(r4 + 4) = r5;
    t108 = *G<u32>(*G<u32>(r2 + 4) + 0xc);
    r4 = t108;
    if (t108 != 0) goto L_486788;
    goto L_4868b0;
L_486948:
    if (r4 == 0) goto L_48686c;
    t109 = *G<u8>(r4);
    r7 = t109;
    if (t109 == 0) goto L_4869fc;
L_48695c:
    t110 = *G<u32>(r4 + 0xc);
    if (t110 != 0) { t111 = *G<u8>(t110); }
    cnd_48695c = (t110 == 0) || (((t110 != 0) ? t111 : r7) == 1);
    r8 = t110;
    r7 = ((t110 != 0) ? t111 : r7);
    if (cnd_48695c) goto L_486a70;
L_486970:
    t112 = *G<u32>(r4 + 8);
    if (t112 != 0) { t113 = *G<u8>(t112); }
    r7 = ((t112 != 0) ? t113 : t112);
    if ((t112 == 0) || (((t112 != 0) ? t113 : t112) == 1)) goto L_486a88;
L_486984:
    *G<u8>(r4) = *G<u8>(*G<u32>(r2 + 4));
    *G<u8>(*G<u32>(r2 + 4)) = r6;
    t117 = *G<u32>(r4 + 8);
    if (t117 != 0) { *G<u8>(t117) = r6; }
    t118 = *G<u32>(r2 + 4);
    t119 = *G<u32>(t118 + 8);
    *G<u32>(t118 + 8) = *G<u32>(t119 + 0xc);
    t121 = *G<u32>(t119 + 0xc);
    if (t121 != 0) { *G<u32>(t121 + 4) = t118; }
    *G<u32>(t119 + 4) = *G<u32>(t118 + 4);
    t123 = *G<u32>(r1 + 0x10);
    t124 = *G<u32>(t123 + 4);
    if (t124 == t118) { *G<u32>(t123 + 4) = t119; }
    r5 = t119;
    r4 = t118;
    r7 = t123;
    r8 = t124;
    if (t124 != t118) {
        t125 = *G<u32>(r4 + 4);
        t126 = *G<u32>(t125 + 0xc);
        if (t126 == r4) { *G<u32>(t125 + 0xc) = r5; }
        if (t126 != r4) { *G<u32>(t125 + 8) = r5; }
        r7 = t125;
        r8 = t126;
    }
    *G<u32>(r5 + 0xc) = r4;
L_4869f4:
    *G<u32>(r4 + 4) = r5;
    goto L_4868b0;
L_4869fc:
    *G<u8>(r4) = r6;
    *G<u8>(*G<u32>(r2 + 4)) = r5;
    t128 = *G<u32>(r2 + 4);
    t129 = *G<u32>(t128 + 8);
    *G<u32>(t128 + 8) = *G<u32>(t129 + 0xc);
    t131 = *G<u32>(t129 + 0xc);
    if (t131 != 0) { *G<u32>(t131 + 4) = t128; }
    *G<u32>(t129 + 4) = *G<u32>(t128 + 4);
    t133 = *G<u32>(r1 + 0x10);
    t134 = *G<u32>(t133 + 4);
    if (t134 == t128) { *G<u32>(t133 + 4) = t129; }
    r4 = t128;
    r7 = t129;
    r8 = t133;
    r9 = t134;
    if (t134 != t128) {
        t135 = *G<u32>(r4 + 4);
        t136 = *G<u32>(t135 + 0xc);
        if (t136 == r4) { *G<u32>(t135 + 0xc) = r7; }
        if (t136 != r4) { *G<u32>(t135 + 8) = r7; }
        r8 = t135;
        r9 = t136;
    }
    *G<u32>(r7 + 0xc) = r4;
    *G<u32>(r4 + 4) = r7;
    t137 = *G<u32>(r2 + 4);
    t138 = *G<u32>(t137 + 8);
    r7 = t137;
    r4 = t138;
    if (t138 == 0) goto L_48686c;
    goto L_48695c;
L_486a70:
    t139 = *G<u32>(r4 + 8);
    if (t139 != 0) { t140 = *G<u8>(t139); }
    r7 = ((t139 != 0) ? t140 : t139);
    if ((t139 != 0) && (((t139 != 0) ? t140 : t139) != 1)) goto L_486970;
    goto L_48688c;
L_486a88:
    if (r8 != 0) { *G<u8>(r8) = r6; }
    *G<u8>(r4) = r5;
    t141 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = *G<u32>(t141 + 8);
    t143 = *G<u32>(t141 + 8);
    if (t143 != 0) { *G<u32>(t143 + 4) = r4; }
    *G<u32>(t141 + 4) = *G<u32>(r4 + 4);
    t145 = *G<u32>(r1 + 0x10);
    t146 = *G<u32>(t145 + 4);
    if (t146 == r4) { *G<u32>(t145 + 4) = t141; }
    r5 = t141;
    r7 = t145;
    r8 = t146;
    if (t146 != r4) {
        t147 = *G<u32>(r4 + 4);
        t148 = *G<u32>(t147 + 8);
        if (t148 == r4) { *G<u32>(t147 + 8) = r5; }
        if (t148 != r4) { *G<u32>(t147 + 0xc) = r5; }
        r7 = t147;
        r8 = t148;
    }
    *G<u32>(r5 + 8) = r4;
    *G<u32>(r4 + 4) = r5;
    t150 = *G<u32>(*G<u32>(r2 + 4) + 8);
    r4 = t150;
    if (t150 != 0) goto L_486984;
    goto L_4868b0;
}

// 0x486af8: machine-generated draft
// not decompiled yet: sub_486AF8
GFUNC(0x486af8, u32, sub_486AF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{};
    if (r1 == 0) return r0;
    r5 = r0;
    r4 = r1;
L_486b0c:
    t2 = (u32)sub_486AF8(r5, *G<u32>(r4 + 0xc));
    t3 = *G<u32>(r5 + 4);
    t4 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 0xc) = t3;
    *G<u32>(r5 + 4) = r4;
    r0 = t4;
    r1 = t3;
    r14 = 0;
    r4 = t4;
    if (t4 != 0) goto L_486b0c;
    return r0;
}

// 0x486b34: machine-generated draft
// not decompiled yet: sub_2FF77C
GFUNC(0x486b34, u32, sub_486B34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t4{}, t40{}, t41{}, t43{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t52{}, t53{}, t54{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t66{}, t67{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t8{}, t80{}, t9{};
    bool cnd_486cc0{}, cnd_486dc8{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(r1 + 4);
    t2 = *G<u32>(fr + 0x28);
    if (t1 != 0) { t3 = *G<u32>(t1 + 0xc); }
    if (t1 != 0) { *G<u32>(r1 + 4) = ((t1 != 0) ? t3 : r0); }
    r4 = r1;
    r5 = r3;
    r10 = r2;
    r9 = r0;
    r8 = t2;
    r11 = 0;
    r2 = t1;
    r0 = ((t1 != 0) ? t3 : r0);
    if (t1 == 0) {
        t4 = *G<u32>(r4 + 0xc);
        t5 = *G<u32>(r4 + 8);
        if (t5 != t4) { *G<u32>(r4 + 8) = ((t5 != t4) ? (t5 + 0x18) : t4); }
        r0 = ((t5 != t4) ? (t5 + 0x18) : t4);
        r2 = t5;
        if (t5 == t4) {
            t6 = *G<u32>(r4);
            r0 = t6;
            r6 = ((t6 == 0) ? 0x20 : r6);
            if (t6 != 0) {
                t7 = *G<u32>(r0 + 4);
                t8 = (((t7 + 0x20) > ((t7 + (t7 >> 1)) + (t7 >> 3))) ? (t7 + 0x20) : ((t7 + (t7 >> 1)) + (t7 >> 3)));
                r0 = t7 + 0x20;
                r1 = t7 + (t7 >> 1);
                r6 = t8;
            }
            t9 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t10 = (u32)sub_2FF77C((r6 + (r6 << 1)) << 3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(t9 + 8) = t10;
            *G<u32>(t9) = *G<u32>(r4);
            *G<u32>(t9 + 4) = r6;
            *G<u32>(r4) = t9;
            t12 = *G<u32>(t9 + 8);
            *G<u32>(r4 + 0xc) = t12 + ((r6 + (r6 << 1)) << 3);
            *G<u32>(r4 + 8) = t12 + 0x18;
            r0 = t12 + 0x18;
            r1 = r6 + (r6 << 1);
            r2 = t12;
            r3 = 0;
            r14 = 0;
            r7 = t9;
        }
    }
    *G<u32>(r2 + 4) = r11;
    *G<u32>(r2 + 8) = r11;
    *G<u32>(r2 + 0xc) = r11;
    *G<u8>(r2) = r11;
    r0 = r2 + 0x10;
    if ((r2 + 0x10) != 0) {
        *G<u8>(r0) = *G<u8>(r8);
        t14 = *G<u32>(r8 + 4);
        *G<u32>(r0 + 4) = t14;
        r1 = t14;
    }
    t15 = *G<u32>(r4 + 0x10);
    t16 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t16 + 1;
    r0 = t15;
    r1 = t16 + 1;
    if (t15 != r5) {
        if (r10 == 0) {
            t17 = *G<u8>(r8);
            t18 = *G<u8>(r5 + 0x10);
            r0 = t17;
            r1 = t18;
            if (t18 <= t17) goto L_486c68;
        }
    }
    *G<u32>(r5 + 8) = r2;
    t19 = *G<u32>(r4 + 0x10);
    r0 = t19;
    if (t19 == r5) {
        *G<u32>(r0 + 4) = r2;
        t20 = *G<u32>(r4 + 0x10);
        *G<u32>(t20 + 0xc) = r2;
        r0 = t20;
        goto L_486c7c;
    }
    t21 = *G<u32>(r0 + 8);
    if (t21 == r5) { *G<u32>(r0 + 8) = r2; }
    r1 = t21;
    goto L_486c7c;
L_486c68:
    *G<u32>(r5 + 0xc) = r2;
    t22 = *G<u32>(r4 + 0x10);
    t23 = *G<u32>(t22 + 0xc);
    if (t23 == r5) { *G<u32>(t22 + 0xc) = r2; }
    r0 = t22;
    r1 = t23;
L_486c7c:
    *G<u32>(r2 + 4) = r5;
    r0 = r2;
    r12 = 1;
    goto L_486e8c;
L_486c8c:
    t24 = *G<u32>(r1 + 4);
    t25 = *G<u32>(t24 + 8);
    r5 = t24;
    r3 = t25;
    if (r1 != t25) goto L_486da8;
    t26 = *G<u32>(r5 + 0xc);
    r3 = t26;
    if (t26 != 0) {
        t27 = *G<u8>(r3);
        r14 = t27;
        if (t27 == 0) goto L_486d88;
    }
    t28 = *G<u32>(r1 + 0xc);
    r3 = t28;
    if (t28 == r0) {
        *G<u32>(r1 + 0xc) = *G<u32>(r3 + 8);
        t30 = *G<u32>(r3 + 8);
        if (t30 != 0) { *G<u32>(t30 + 4) = r1; }
        *G<u32>(r3 + 4) = *G<u32>(r1 + 4);
        t32 = *G<u32>(r4 + 0x10);
        t33 = *G<u32>(t32 + 4);
        if (t33 == r1) { *G<u32>(t32 + 4) = r3; }
        cnd_486cc0 = t33 == r1;
        r0 = r1;
        r14 = r1;
        r5 = t33;
        r1 = t32;
        if (!(cnd_486cc0)) {
            t34 = *G<u32>(r14 + 4);
            t35 = *G<u32>(t34 + 8);
            if (t35 == r0) { *G<u32>(t34 + 8) = r3; }
            if (t35 != r0) { *G<u32>(t34 + 0xc) = r3; }
            r1 = t34;
            r14 = r0;
            r5 = t35;
        }
        *G<u32>(r3 + 8) = r14;
        *G<u32>(r0 + 4) = r3;
    }
    *G<u8>(*G<u32>(r0 + 4)) = r12;
    *G<u8>(*G<u32>(*G<u32>(r0 + 4) + 4)) = r11;
    t40 = *G<u32>(*G<u32>(r0 + 4) + 4);
    t41 = *G<u32>(t40 + 8);
    *G<u32>(t40 + 8) = *G<u32>(t41 + 0xc);
    t43 = *G<u32>(t41 + 0xc);
    if (t43 != 0) { *G<u32>(t43 + 4) = t40; }
    *G<u32>(t41 + 4) = *G<u32>(t40 + 4);
    t45 = *G<u32>(r4 + 0x10);
    t46 = *G<u32>(t45 + 4);
    if (t46 == t40) { *G<u32>(t45 + 4) = t41; }
    r1 = t41;
    r3 = t40;
    r14 = t46;
    r5 = t45;
    if (t46 != t40) {
        t47 = *G<u32>(r3 + 4);
        t48 = *G<u32>(t47 + 0xc);
        if (t48 == r3) { *G<u32>(t47 + 0xc) = r1; }
        if (t48 != r3) { *G<u32>(t47 + 8) = r1; }
        r5 = t47;
        r14 = t48;
    }
    *G<u32>(r1 + 0xc) = r3;
    *G<u32>(r3 + 4) = r1;
    goto L_486e8c;
L_486d88:
    *G<u8>(r1) = r12;
    *G<u8>(r3) = r12;
    t50 = *G<u32>(*G<u32>(r0 + 4) + 4);
    *G<u8>(t50) = r11;
    t52 = *G<u32>(*G<u32>(r0 + 4) + 4);
    r1 = t50;
    r0 = t52;
    goto L_486e8c;
L_486da8:
    if (r3 != 0) {
        t53 = *G<u8>(r3);
        r14 = t53;
        if (t53 == 0) goto L_486d88;
    }
    t54 = *G<u32>(r1 + 8);
    r3 = t54;
    if (t54 == r0) {
        *G<u32>(r1 + 8) = *G<u32>(r3 + 0xc);
        t56 = *G<u32>(r3 + 0xc);
        if (t56 != 0) { *G<u32>(t56 + 4) = r1; }
        *G<u32>(r3 + 4) = *G<u32>(r1 + 4);
        t58 = *G<u32>(r4 + 0x10);
        t59 = *G<u32>(t58 + 4);
        if (t59 == r1) { *G<u32>(t58 + 4) = r3; }
        cnd_486dc8 = t59 == r1;
        r0 = r1;
        r14 = r1;
        r5 = t59;
        r1 = t58;
        if (!(cnd_486dc8)) {
            t60 = *G<u32>(r14 + 4);
            t61 = *G<u32>(t60 + 0xc);
            if (t61 == r0) { *G<u32>(t60 + 0xc) = r3; }
            if (t61 != r0) { *G<u32>(t60 + 8) = r3; }
            r1 = t60;
            r14 = r0;
            r5 = t61;
        }
        *G<u32>(r3 + 0xc) = r14;
        *G<u32>(r0 + 4) = r3;
    }
    *G<u8>(*G<u32>(r0 + 4)) = r12;
    *G<u8>(*G<u32>(*G<u32>(r0 + 4) + 4)) = r11;
    t66 = *G<u32>(*G<u32>(r0 + 4) + 4);
    t67 = *G<u32>(t66 + 0xc);
    *G<u32>(t66 + 0xc) = *G<u32>(t67 + 8);
    t69 = *G<u32>(t67 + 8);
    if (t69 != 0) { *G<u32>(t69 + 4) = t66; }
    *G<u32>(t67 + 4) = *G<u32>(t66 + 4);
    t71 = *G<u32>(r4 + 0x10);
    t72 = *G<u32>(t71 + 4);
    if (t72 == t66) { *G<u32>(t71 + 4) = t67; }
    r1 = t66;
    r3 = t67;
    r14 = t72;
    r5 = t71;
    if (t72 != t66) {
        t73 = *G<u32>(r1 + 4);
        t74 = *G<u32>(t73 + 8);
        if (t74 == r1) { *G<u32>(t73 + 8) = r3; }
        if (t74 != r1) { *G<u32>(t73 + 0xc) = r3; }
        r5 = t73;
        r14 = t74;
    }
    *G<u32>(r3 + 8) = r1;
    *G<u32>(r1 + 4) = r3;
L_486e8c:
    t76 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    r1 = t76;
    if (t76 != r0) {
        t77 = *G<u32>(r0 + 4);
        t78 = *G<u8>(t77);
        r1 = t77;
        r3 = t78;
        if (t78 == 0) goto L_486c8c;
    }
    t80 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    *G<u8>(t80) = r12;
    *G<u32>(r9) = r2;
    return t80;
}

// 0x486ec0: machine-generated draft
// not decompiled yet: sub_299614, sub_2FF77C
GFUNC(0x486ec0, u32, sub_486EC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t4{}, t40{}, t41{}, t43{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t52{}, t53{}, t54{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t66{}, t67{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t8{}, t80{}, t9{};
    bool cnd_48704c{}, cnd_48714c{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(r1 + 4);
    t2 = *G<u32>(fr + 0x28);
    if (t1 != 0) { t3 = *G<u32>(t1 + 0xc); }
    if (t1 != 0) { *G<u32>(r1 + 4) = ((t1 != 0) ? t3 : r0); }
    r4 = r1;
    r5 = r3;
    r9 = r0;
    r11 = r2;
    r6 = t1;
    r8 = t2;
    r10 = 0;
    r0 = ((t1 != 0) ? t3 : r0);
    if (t1 == 0) {
        t4 = *G<u32>(r4 + 0xc);
        t5 = *G<u32>(r4 + 8);
        if (t5 != t4) { *G<u32>(r4 + 8) = ((t5 != t4) ? (t5 + 0x28) : t4); }
        r0 = ((t5 != t4) ? (t5 + 0x28) : t4);
        r6 = t5;
        if (t5 == t4) {
            t6 = *G<u32>(r4);
            r0 = t6;
            r6 = ((t6 == 0) ? 0x20 : r6);
            if (t6 != 0) {
                t7 = *G<u32>(r0 + 4);
                t8 = (((t7 + 0x20) > ((t7 + (t7 >> 1)) + (t7 >> 3))) ? (t7 + 0x20) : ((t7 + (t7 >> 1)) + (t7 >> 3)));
                r0 = t7 + 0x20;
                r1 = t7 + (t7 >> 1);
                r6 = t8;
            }
            t9 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t10 = (u32)sub_2FF77C((r6 + (r6 << 2)) << 3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(t9 + 8) = t10;
            *G<u32>(t9) = *G<u32>(r4);
            *G<u32>(t9 + 4) = r6;
            *G<u32>(r4) = t9;
            t12 = *G<u32>(t9 + 8);
            *G<u32>(r4 + 0xc) = t12 + ((r6 + (r6 << 2)) << 3);
            *G<u32>(r4 + 8) = t12 + 0x28;
            r0 = t12 + 0x28;
            r1 = r6 + (r6 << 2);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = t9;
            r6 = t12;
        }
    }
    *G<u32>(r6 + 4) = r10;
    *G<u32>(r6 + 8) = r10;
    *G<u32>(r6 + 0xc) = r10;
    *G<u8>(r6) = r10;
    r0 = r6 + 0x10;
    if ((r6 + 0x10) != 0) {
        *G<u32>(r0) = *G<u32>(r8);
        t14 = (u32)sub_299614(r0 + 4, r8 + 4, 0, r3, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t14;
        r3 = 0;
        r14 = 0;
    }
    t15 = *G<u32>(r4 + 0x10);
    t16 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t16 + 1;
    r0 = t15;
    r1 = t16 + 1;
    if (t15 != r5) {
        if (r11 == 0) {
            t17 = *G<u32>(r8);
            t18 = *G<u32>(r5 + 0x10);
            r0 = t17;
            r1 = t18;
            if (t18 <= t17) goto L_486ff4;
        }
    }
    *G<u32>(r5 + 8) = r6;
    t19 = *G<u32>(r4 + 0x10);
    r0 = t19;
    if (t19 == r5) {
        *G<u32>(r0 + 4) = r6;
        t20 = *G<u32>(r4 + 0x10);
        *G<u32>(t20 + 0xc) = r6;
        r0 = t20;
        goto L_487008;
    }
    t21 = *G<u32>(r0 + 8);
    if (t21 == r5) { *G<u32>(r0 + 8) = r6; }
    r1 = t21;
    goto L_487008;
L_486ff4:
    *G<u32>(r5 + 0xc) = r6;
    t22 = *G<u32>(r4 + 0x10);
    t23 = *G<u32>(t22 + 0xc);
    if (t23 == r5) { *G<u32>(t22 + 0xc) = r6; }
    r0 = t22;
    r1 = t23;
L_487008:
    *G<u32>(r6 + 4) = r5;
    r0 = r6;
    r2 = 1;
    goto L_487210;
L_487018:
    t24 = *G<u32>(r1 + 4);
    t25 = *G<u32>(t24 + 8);
    r12 = t24;
    r3 = t25;
    if (r1 != t25) goto L_48712c;
    t26 = *G<u32>(r12 + 0xc);
    r3 = t26;
    if (t26 != 0) {
        t27 = *G<u8>(r3);
        r12 = t27;
        if (t27 == 0) goto L_48710c;
    }
    t28 = *G<u32>(r1 + 0xc);
    r3 = t28;
    if (t28 == r0) {
        *G<u32>(r1 + 0xc) = *G<u32>(r3 + 8);
        t30 = *G<u32>(r3 + 8);
        if (t30 != 0) { *G<u32>(t30 + 4) = r1; }
        *G<u32>(r3 + 4) = *G<u32>(r1 + 4);
        t32 = *G<u32>(r4 + 0x10);
        t33 = *G<u32>(t32 + 4);
        if (t33 == r1) { *G<u32>(t32 + 4) = r3; }
        cnd_48704c = t33 == r1;
        r0 = r1;
        r5 = r1;
        r12 = t33;
        r1 = t32;
        if (!(cnd_48704c)) {
            t34 = *G<u32>(r5 + 4);
            t35 = *G<u32>(t34 + 8);
            if (t35 == r0) { *G<u32>(t34 + 8) = r3; }
            if (t35 != r0) { *G<u32>(t34 + 0xc) = r3; }
            r1 = t34;
            r5 = t35;
        }
        *G<u32>(r3 + 8) = r0;
        *G<u32>(r0 + 4) = r3;
    }
    *G<u8>(*G<u32>(r0 + 4)) = r2;
    *G<u8>(*G<u32>(*G<u32>(r0 + 4) + 4)) = r10;
    t40 = *G<u32>(*G<u32>(r0 + 4) + 4);
    t41 = *G<u32>(t40 + 8);
    *G<u32>(t40 + 8) = *G<u32>(t41 + 0xc);
    t43 = *G<u32>(t41 + 0xc);
    if (t43 != 0) { *G<u32>(t43 + 4) = t40; }
    *G<u32>(t41 + 4) = *G<u32>(t40 + 4);
    t45 = *G<u32>(r4 + 0x10);
    t46 = *G<u32>(t45 + 4);
    if (t46 == t40) { *G<u32>(t45 + 4) = t41; }
    r1 = t40;
    r3 = t41;
    r12 = t45;
    r5 = t46;
    if (t46 != t40) {
        t47 = *G<u32>(r1 + 4);
        t48 = *G<u32>(t47 + 0xc);
        if (t48 == r1) { *G<u32>(t47 + 0xc) = r3; }
        if (t48 != r1) { *G<u32>(t47 + 8) = r3; }
        r12 = t47;
        r5 = t48;
    }
    *G<u32>(r3 + 0xc) = r1;
    goto L_48720c;
L_48710c:
    *G<u8>(r1) = r2;
    *G<u8>(r3) = r2;
    t50 = *G<u32>(*G<u32>(r0 + 4) + 4);
    *G<u8>(t50) = r10;
    t52 = *G<u32>(*G<u32>(r0 + 4) + 4);
    r1 = t50;
    r0 = t52;
    goto L_487210;
L_48712c:
    if (r3 != 0) {
        t53 = *G<u8>(r3);
        r12 = t53;
        if (t53 == 0) goto L_48710c;
    }
    t54 = *G<u32>(r1 + 8);
    r3 = t54;
    if (t54 == r0) {
        *G<u32>(r1 + 8) = *G<u32>(r3 + 0xc);
        t56 = *G<u32>(r3 + 0xc);
        if (t56 != 0) { *G<u32>(t56 + 4) = r1; }
        *G<u32>(r3 + 4) = *G<u32>(r1 + 4);
        t58 = *G<u32>(r4 + 0x10);
        t59 = *G<u32>(t58 + 4);
        if (t59 == r1) { *G<u32>(t58 + 4) = r3; }
        cnd_48714c = t59 == r1;
        r0 = r1;
        r12 = r1;
        r5 = t59;
        r1 = t58;
        if (!(cnd_48714c)) {
            t60 = *G<u32>(r12 + 4);
            t61 = *G<u32>(t60 + 0xc);
            if (t61 == r0) { *G<u32>(t60 + 0xc) = r3; }
            if (t61 != r0) { *G<u32>(t60 + 8) = r3; }
            r1 = t60;
            r12 = r0;
            r5 = t61;
        }
        *G<u32>(r3 + 0xc) = r12;
        *G<u32>(r0 + 4) = r3;
    }
    *G<u8>(*G<u32>(r0 + 4)) = r2;
    *G<u8>(*G<u32>(*G<u32>(r0 + 4) + 4)) = r10;
    t66 = *G<u32>(*G<u32>(r0 + 4) + 4);
    t67 = *G<u32>(t66 + 0xc);
    *G<u32>(t66 + 0xc) = *G<u32>(t67 + 8);
    t69 = *G<u32>(t67 + 8);
    if (t69 != 0) { *G<u32>(t69 + 4) = t66; }
    *G<u32>(t67 + 4) = *G<u32>(t66 + 4);
    t71 = *G<u32>(r4 + 0x10);
    t72 = *G<u32>(t71 + 4);
    if (t72 == t66) { *G<u32>(t71 + 4) = t67; }
    r1 = t66;
    r3 = t67;
    r12 = t71;
    r5 = t72;
    if (t72 != t66) {
        t73 = *G<u32>(r1 + 4);
        t74 = *G<u32>(t73 + 8);
        if (t74 == r1) { *G<u32>(t73 + 8) = r3; }
        if (t74 != r1) { *G<u32>(t73 + 0xc) = r3; }
        r12 = t73;
        r5 = t74;
    }
    *G<u32>(r3 + 8) = r1;
L_48720c:
    *G<u32>(r1 + 4) = r3;
L_487210:
    t76 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    r1 = t76;
    if (t76 != r0) {
        t77 = *G<u32>(r0 + 4);
        t78 = *G<u8>(t77);
        r1 = t77;
        r3 = t78;
        if (t78 == 0) goto L_487018;
    }
    t80 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    *G<u8>(t80) = r2;
    *G<u32>(r9) = r6;
    return t80;
}

// 0x487244: machine-generated draft
// not decompiled yet: sub_296C4C, sub_487244
GFUNC(0x487244, u32, sub_487244, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{};
    if (r1 == 0) return r0;
    r6 = r0;
    r4 = r1;
L_487258:
    t2 = (u32)sub_487244(r6, *G<u32>(r4 + 0xc));
    t3 = *G<u32>(r6 + 4);
    t4 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 0xc) = t3;
    t5 = (u32)sub_296C4C(r4 + 0x14, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = xr.r1;
    *G<u32>(r6 + 4) = r4;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r4;
    r4 = t4;
    if (t4 != 0) goto L_487258;
    return r0;
}

// 0x48728c: machine-generated draft
// not decompiled yet: sub_2970A0, sub_2FF77C
GFUNC(0x48728c, u32, sub_48728C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t4{}, t40{}, t41{}, t43{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t52{}, t53{}, t54{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t66{}, t67{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t8{}, t80{}, t9{};
    bool cnd_48741c{}, cnd_487520{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(r1 + 4);
    t2 = *G<u32>(fr + 0x28);
    if (t1 != 0) { t3 = *G<u32>(t1 + 0xc); }
    if (t1 != 0) { *G<u32>(r1 + 4) = ((t1 != 0) ? t3 : r0); }
    r4 = r1;
    r5 = r3;
    r9 = r0;
    r11 = r2;
    r6 = t1;
    r8 = t2;
    r10 = 0;
    r0 = ((t1 != 0) ? t3 : r0);
    if (t1 == 0) {
        t4 = *G<u32>(r4 + 0xc);
        t5 = *G<u32>(r4 + 8);
        if (t5 != t4) { *G<u32>(r4 + 8) = ((t5 != t4) ? (t5 + 0x2c) : t4); }
        r0 = ((t5 != t4) ? (t5 + 0x2c) : t4);
        r6 = t5;
        if (t5 == t4) {
            t6 = *G<u32>(r4);
            r0 = t6;
            r6 = ((t6 == 0) ? 0x20 : r6);
            if (t6 != 0) {
                t7 = *G<u32>(r0 + 4);
                t8 = (((t7 + 0x20) > ((t7 + (t7 >> 1)) + (t7 >> 3))) ? (t7 + 0x20) : ((t7 + (t7 >> 1)) + (t7 >> 3)));
                r0 = t7 + 0x20;
                r1 = t7 + (t7 >> 1);
                r6 = t8;
            }
            t9 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t10 = (u32)sub_2FF77C(r6 * 0x2c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(t9 + 8) = t10;
            *G<u32>(t9) = *G<u32>(r4);
            *G<u32>(t9 + 4) = r6;
            *G<u32>(r4) = t9;
            t12 = *G<u32>(t9 + 8);
            *G<u32>(r4 + 0xc) = t12 + (((r6 + (r6 << 1)) + (r6 << 3)) << 2);
            *G<u32>(r4 + 8) = t12 + 0x2c;
            r0 = t12 + 0x2c;
            r1 = (r6 + (r6 << 1)) + (r6 << 3);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = t9;
            r6 = t12;
        }
    }
    *G<u32>(r6 + 4) = r10;
    *G<u32>(r6 + 8) = r10;
    *G<u32>(r6 + 0xc) = r10;
    *G<u8>(r6) = r10;
    r0 = r6 + 0x10;
    if ((r6 + 0x10) != 0) {
        t13 = *G<u32>(r8);
        *G<u32>(r0) = t13;
        t14 = (u32)sub_2970A0(r0 + 4, r8 + 4, t13, r3, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t14;
        r3 = 0;
        r14 = 0;
    }
    t15 = *G<u32>(r4 + 0x10);
    t16 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t16 + 1;
    r0 = t15;
    r1 = t16 + 1;
    if (t15 != r5) {
        if (r11 == 0) {
            t17 = *G<u32>(r8);
            t18 = *G<u32>(r5 + 0x10);
            r0 = t17;
            r1 = t18;
            if (t18 <= t17) goto L_4873c4;
        }
    }
    *G<u32>(r5 + 8) = r6;
    t19 = *G<u32>(r4 + 0x10);
    r0 = t19;
    if (t19 == r5) {
        *G<u32>(r0 + 4) = r6;
        t20 = *G<u32>(r4 + 0x10);
        *G<u32>(t20 + 0xc) = r6;
        r0 = t20;
        goto L_4873d8;
    }
    t21 = *G<u32>(r0 + 8);
    if (t21 == r5) { *G<u32>(r0 + 8) = r6; }
    r1 = t21;
    goto L_4873d8;
L_4873c4:
    *G<u32>(r5 + 0xc) = r6;
    t22 = *G<u32>(r4 + 0x10);
    t23 = *G<u32>(t22 + 0xc);
    if (t23 == r5) { *G<u32>(t22 + 0xc) = r6; }
    r0 = t22;
    r1 = t23;
L_4873d8:
    *G<u32>(r6 + 4) = r5;
    r0 = r6;
    r2 = 1;
    goto L_4875e4;
L_4873e8:
    t24 = *G<u32>(r1 + 4);
    t25 = *G<u32>(t24 + 8);
    r12 = t24;
    r3 = t25;
    if (r1 != t25) goto L_487500;
    t26 = *G<u32>(r12 + 0xc);
    r3 = t26;
    if (t26 != 0) {
        t27 = *G<u8>(r3);
        r12 = t27;
        if (t27 == 0) goto L_4874e0;
    }
    t28 = *G<u32>(r1 + 0xc);
    r3 = t28;
    if (t28 == r0) {
        *G<u32>(r1 + 0xc) = *G<u32>(r3 + 8);
        t30 = *G<u32>(r3 + 8);
        if (t30 != 0) { *G<u32>(t30 + 4) = r1; }
        *G<u32>(r3 + 4) = *G<u32>(r1 + 4);
        t32 = *G<u32>(r4 + 0x10);
        t33 = *G<u32>(t32 + 4);
        if (t33 == r1) { *G<u32>(t32 + 4) = r3; }
        cnd_48741c = t33 == r1;
        r0 = r1;
        r12 = r1;
        r5 = t33;
        r1 = t32;
        if (!(cnd_48741c)) {
            t34 = *G<u32>(r12 + 4);
            t35 = *G<u32>(t34 + 8);
            if (t35 == r0) { *G<u32>(t34 + 8) = r3; }
            if (t35 != r0) { *G<u32>(t34 + 0xc) = r3; }
            r1 = t34;
            r12 = r0;
            r5 = t35;
        }
        *G<u32>(r3 + 8) = r12;
        *G<u32>(r0 + 4) = r3;
    }
    *G<u8>(*G<u32>(r0 + 4)) = r2;
    *G<u8>(*G<u32>(*G<u32>(r0 + 4) + 4)) = r10;
    t40 = *G<u32>(*G<u32>(r0 + 4) + 4);
    t41 = *G<u32>(t40 + 8);
    *G<u32>(t40 + 8) = *G<u32>(t41 + 0xc);
    t43 = *G<u32>(t41 + 0xc);
    if (t43 != 0) { *G<u32>(t43 + 4) = t40; }
    *G<u32>(t41 + 4) = *G<u32>(t40 + 4);
    t45 = *G<u32>(r4 + 0x10);
    t46 = *G<u32>(t45 + 4);
    if (t46 == t40) { *G<u32>(t45 + 4) = t41; }
    r1 = t40;
    r3 = t41;
    r12 = t45;
    r5 = t46;
    if (t46 != t40) {
        t47 = *G<u32>(r1 + 4);
        t48 = *G<u32>(t47 + 0xc);
        if (t48 == r1) { *G<u32>(t47 + 0xc) = r3; }
        if (t48 != r1) { *G<u32>(t47 + 8) = r3; }
        r12 = t47;
        r5 = t48;
    }
    *G<u32>(r3 + 0xc) = r1;
    goto L_4875e0;
L_4874e0:
    *G<u8>(r1) = r2;
    *G<u8>(r3) = r2;
    t50 = *G<u32>(*G<u32>(r0 + 4) + 4);
    *G<u8>(t50) = r10;
    t52 = *G<u32>(*G<u32>(r0 + 4) + 4);
    r1 = t50;
    r0 = t52;
    goto L_4875e4;
L_487500:
    if (r3 != 0) {
        t53 = *G<u8>(r3);
        r12 = t53;
        if (t53 == 0) goto L_4874e0;
    }
    t54 = *G<u32>(r1 + 8);
    r3 = t54;
    if (t54 == r0) {
        *G<u32>(r1 + 8) = *G<u32>(r3 + 0xc);
        t56 = *G<u32>(r3 + 0xc);
        if (t56 != 0) { *G<u32>(t56 + 4) = r1; }
        *G<u32>(r3 + 4) = *G<u32>(r1 + 4);
        t58 = *G<u32>(r4 + 0x10);
        t59 = *G<u32>(t58 + 4);
        if (t59 == r1) { *G<u32>(t58 + 4) = r3; }
        cnd_487520 = t59 == r1;
        r0 = r1;
        r12 = r1;
        r5 = t59;
        r1 = t58;
        if (!(cnd_487520)) {
            t60 = *G<u32>(r12 + 4);
            t61 = *G<u32>(t60 + 0xc);
            if (t61 == r0) { *G<u32>(t60 + 0xc) = r3; }
            if (t61 != r0) { *G<u32>(t60 + 8) = r3; }
            r1 = t60;
            r12 = r0;
            r5 = t61;
        }
        *G<u32>(r3 + 0xc) = r12;
        *G<u32>(r0 + 4) = r3;
    }
    *G<u8>(*G<u32>(r0 + 4)) = r2;
    *G<u8>(*G<u32>(*G<u32>(r0 + 4) + 4)) = r10;
    t66 = *G<u32>(*G<u32>(r0 + 4) + 4);
    t67 = *G<u32>(t66 + 0xc);
    *G<u32>(t66 + 0xc) = *G<u32>(t67 + 8);
    t69 = *G<u32>(t67 + 8);
    if (t69 != 0) { *G<u32>(t69 + 4) = t66; }
    *G<u32>(t67 + 4) = *G<u32>(t66 + 4);
    t71 = *G<u32>(r4 + 0x10);
    t72 = *G<u32>(t71 + 4);
    if (t72 == t66) { *G<u32>(t71 + 4) = t67; }
    r1 = t66;
    r3 = t67;
    r12 = t71;
    r5 = t72;
    if (t72 != t66) {
        t73 = *G<u32>(r1 + 4);
        t74 = *G<u32>(t73 + 8);
        if (t74 == r1) { *G<u32>(t73 + 8) = r3; }
        if (t74 != r1) { *G<u32>(t73 + 0xc) = r3; }
        r12 = t73;
        r5 = t74;
    }
    *G<u32>(r3 + 8) = r1;
L_4875e0:
    *G<u32>(r1 + 4) = r3;
L_4875e4:
    t76 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    r1 = t76;
    if (t76 != r0) {
        t77 = *G<u32>(r0 + 4);
        t78 = *G<u8>(t77);
        r1 = t77;
        r3 = t78;
        if (t78 == 0) goto L_4873e8;
    }
    t80 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    *G<u8>(t80) = r2;
    *G<u32>(r9) = r6;
    return t80;
}

// 0x487618: machine-generated draft
// not decompiled yet: sub_2A3CB4, sub_2FF77C
GFUNC(0x487618, u32, sub_487618, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t4{}, t40{}, t41{}, t43{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t52{}, t53{}, t54{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t66{}, t67{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t8{}, t80{}, t9{};
    bool cnd_4877a4{}, cnd_4878a4{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(r1 + 4);
    t2 = *G<u32>(fr + 0x28);
    if (t1 != 0) { t3 = *G<u32>(t1 + 0xc); }
    if (t1 != 0) { *G<u32>(r1 + 4) = ((t1 != 0) ? t3 : r0); }
    r4 = r1;
    r5 = r3;
    r9 = r0;
    r11 = r2;
    r6 = t1;
    r8 = t2;
    r10 = 0;
    r0 = ((t1 != 0) ? t3 : r0);
    if (t1 == 0) {
        t4 = *G<u32>(r4 + 0xc);
        t5 = *G<u32>(r4 + 8);
        if (t5 != t4) { *G<u32>(r4 + 8) = ((t5 != t4) ? (t5 + 0x30) : t4); }
        r0 = ((t5 != t4) ? (t5 + 0x30) : t4);
        r6 = t5;
        if (t5 == t4) {
            t6 = *G<u32>(r4);
            r0 = t6;
            r6 = ((t6 == 0) ? 0x20 : r6);
            if (t6 != 0) {
                t7 = *G<u32>(r0 + 4);
                t8 = (((t7 + 0x20) > ((t7 + (t7 >> 1)) + (t7 >> 3))) ? (t7 + 0x20) : ((t7 + (t7 >> 1)) + (t7 >> 3)));
                r0 = t7 + 0x20;
                r1 = t7 + (t7 >> 1);
                r6 = t8;
            }
            t9 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t10 = (u32)sub_2FF77C((r6 + (r6 << 1)) << 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(t9 + 8) = t10;
            *G<u32>(t9) = *G<u32>(r4);
            *G<u32>(t9 + 4) = r6;
            *G<u32>(r4) = t9;
            t12 = *G<u32>(t9 + 8);
            *G<u32>(r4 + 0xc) = t12 + ((r6 + (r6 << 1)) << 4);
            *G<u32>(r4 + 8) = t12 + 0x30;
            r0 = t12 + 0x30;
            r1 = r6 + (r6 << 1);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = t9;
            r6 = t12;
        }
    }
    *G<u32>(r6 + 4) = r10;
    *G<u32>(r6 + 8) = r10;
    *G<u32>(r6 + 0xc) = r10;
    *G<u8>(r6) = r10;
    r0 = r6 + 0x10;
    if ((r6 + 0x10) != 0) {
        *G<u32>(r0) = *G<u32>(r8);
        t14 = (u32)sub_2A3CB4(r0 + 4, r8 + 4, 0, r3, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t14;
        r3 = 0;
        r14 = 0;
    }
    t15 = *G<u32>(r4 + 0x10);
    t16 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t16 + 1;
    r0 = t15;
    r1 = t16 + 1;
    if (t15 != r5) {
        if (r11 == 0) {
            t17 = *G<u32>(r8);
            t18 = *G<u32>(r5 + 0x10);
            r0 = t17;
            r1 = t18;
            if (t18 <= t17) goto L_48774c;
        }
    }
    *G<u32>(r5 + 8) = r6;
    t19 = *G<u32>(r4 + 0x10);
    r0 = t19;
    if (t19 == r5) {
        *G<u32>(r0 + 4) = r6;
        t20 = *G<u32>(r4 + 0x10);
        *G<u32>(t20 + 0xc) = r6;
        r0 = t20;
        goto L_487760;
    }
    t21 = *G<u32>(r0 + 8);
    if (t21 == r5) { *G<u32>(r0 + 8) = r6; }
    r1 = t21;
    goto L_487760;
L_48774c:
    *G<u32>(r5 + 0xc) = r6;
    t22 = *G<u32>(r4 + 0x10);
    t23 = *G<u32>(t22 + 0xc);
    if (t23 == r5) { *G<u32>(t22 + 0xc) = r6; }
    r0 = t22;
    r1 = t23;
L_487760:
    *G<u32>(r6 + 4) = r5;
    r0 = r6;
    r2 = 1;
    goto L_487968;
L_487770:
    t24 = *G<u32>(r1 + 4);
    t25 = *G<u32>(t24 + 8);
    r12 = t24;
    r3 = t25;
    if (r1 != t25) goto L_487884;
    t26 = *G<u32>(r12 + 0xc);
    r3 = t26;
    if (t26 != 0) {
        t27 = *G<u8>(r3);
        r12 = t27;
        if (t27 == 0) goto L_487864;
    }
    t28 = *G<u32>(r1 + 0xc);
    r3 = t28;
    if (t28 == r0) {
        *G<u32>(r1 + 0xc) = *G<u32>(r3 + 8);
        t30 = *G<u32>(r3 + 8);
        if (t30 != 0) { *G<u32>(t30 + 4) = r1; }
        *G<u32>(r3 + 4) = *G<u32>(r1 + 4);
        t32 = *G<u32>(r4 + 0x10);
        t33 = *G<u32>(t32 + 4);
        if (t33 == r1) { *G<u32>(t32 + 4) = r3; }
        cnd_4877a4 = t33 == r1;
        r0 = r1;
        r5 = r1;
        r12 = t33;
        r1 = t32;
        if (!(cnd_4877a4)) {
            t34 = *G<u32>(r5 + 4);
            t35 = *G<u32>(t34 + 8);
            if (t35 == r0) { *G<u32>(t34 + 8) = r3; }
            if (t35 != r0) { *G<u32>(t34 + 0xc) = r3; }
            r1 = t34;
            r5 = t35;
        }
        *G<u32>(r3 + 8) = r0;
        *G<u32>(r0 + 4) = r3;
    }
    *G<u8>(*G<u32>(r0 + 4)) = r2;
    *G<u8>(*G<u32>(*G<u32>(r0 + 4) + 4)) = r10;
    t40 = *G<u32>(*G<u32>(r0 + 4) + 4);
    t41 = *G<u32>(t40 + 8);
    *G<u32>(t40 + 8) = *G<u32>(t41 + 0xc);
    t43 = *G<u32>(t41 + 0xc);
    if (t43 != 0) { *G<u32>(t43 + 4) = t40; }
    *G<u32>(t41 + 4) = *G<u32>(t40 + 4);
    t45 = *G<u32>(r4 + 0x10);
    t46 = *G<u32>(t45 + 4);
    if (t46 == t40) { *G<u32>(t45 + 4) = t41; }
    r1 = t40;
    r3 = t41;
    r12 = t45;
    r5 = t46;
    if (t46 != t40) {
        t47 = *G<u32>(r1 + 4);
        t48 = *G<u32>(t47 + 0xc);
        if (t48 == r1) { *G<u32>(t47 + 0xc) = r3; }
        if (t48 != r1) { *G<u32>(t47 + 8) = r3; }
        r12 = t47;
        r5 = t48;
    }
    *G<u32>(r3 + 0xc) = r1;
    goto L_487964;
L_487864:
    *G<u8>(r1) = r2;
    *G<u8>(r3) = r2;
    t50 = *G<u32>(*G<u32>(r0 + 4) + 4);
    *G<u8>(t50) = r10;
    t52 = *G<u32>(*G<u32>(r0 + 4) + 4);
    r1 = t50;
    r0 = t52;
    goto L_487968;
L_487884:
    if (r3 != 0) {
        t53 = *G<u8>(r3);
        r12 = t53;
        if (t53 == 0) goto L_487864;
    }
    t54 = *G<u32>(r1 + 8);
    r3 = t54;
    if (t54 == r0) {
        *G<u32>(r1 + 8) = *G<u32>(r3 + 0xc);
        t56 = *G<u32>(r3 + 0xc);
        if (t56 != 0) { *G<u32>(t56 + 4) = r1; }
        *G<u32>(r3 + 4) = *G<u32>(r1 + 4);
        t58 = *G<u32>(r4 + 0x10);
        t59 = *G<u32>(t58 + 4);
        if (t59 == r1) { *G<u32>(t58 + 4) = r3; }
        cnd_4878a4 = t59 == r1;
        r0 = r1;
        r12 = r1;
        r5 = t59;
        r1 = t58;
        if (!(cnd_4878a4)) {
            t60 = *G<u32>(r12 + 4);
            t61 = *G<u32>(t60 + 0xc);
            if (t61 == r0) { *G<u32>(t60 + 0xc) = r3; }
            if (t61 != r0) { *G<u32>(t60 + 8) = r3; }
            r1 = t60;
            r12 = r0;
            r5 = t61;
        }
        *G<u32>(r3 + 0xc) = r12;
        *G<u32>(r0 + 4) = r3;
    }
    *G<u8>(*G<u32>(r0 + 4)) = r2;
    *G<u8>(*G<u32>(*G<u32>(r0 + 4) + 4)) = r10;
    t66 = *G<u32>(*G<u32>(r0 + 4) + 4);
    t67 = *G<u32>(t66 + 0xc);
    *G<u32>(t66 + 0xc) = *G<u32>(t67 + 8);
    t69 = *G<u32>(t67 + 8);
    if (t69 != 0) { *G<u32>(t69 + 4) = t66; }
    *G<u32>(t67 + 4) = *G<u32>(t66 + 4);
    t71 = *G<u32>(r4 + 0x10);
    t72 = *G<u32>(t71 + 4);
    if (t72 == t66) { *G<u32>(t71 + 4) = t67; }
    r1 = t66;
    r3 = t67;
    r12 = t71;
    r5 = t72;
    if (t72 != t66) {
        t73 = *G<u32>(r1 + 4);
        t74 = *G<u32>(t73 + 8);
        if (t74 == r1) { *G<u32>(t73 + 8) = r3; }
        if (t74 != r1) { *G<u32>(t73 + 0xc) = r3; }
        r12 = t73;
        r5 = t74;
    }
    *G<u32>(r3 + 8) = r1;
L_487964:
    *G<u32>(r1 + 4) = r3;
L_487968:
    t76 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    r1 = t76;
    if (t76 != r0) {
        t77 = *G<u32>(r0 + 4);
        t78 = *G<u8>(t77);
        r1 = t77;
        r3 = t78;
        if (t78 == 0) goto L_487770;
    }
    t80 = *G<u32>(*G<u32>(r4 + 0x10) + 4);
    *G<u8>(t80) = r2;
    *G<u32>(r9) = r6;
    return t80;
}

// 0x48799c: machine-generated draft
GFUNC(0x48799c, u32, sub_48799C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t10{}, t101{}, t103{}, t104{}, t105{}, t106{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t117{}, t118{}, t119{}, t12{}, t121{}, t123{}, t124{}, t125{}, t126{}, t128{}, t129{}, t13{}, t131{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t143{}, t145{}, t146{}, t147{}, t148{}, t15{}, t150{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t69{}, t7{}, t70{}, t71{}, t73{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t95{}, t96{}, t98{}, t99{};
    bool cnd_4879e4{}, cnd_487a20{}, cnd_487c60{}, cnd_487e5c{};
    t1 = *G<u32>(r2);
    t2 = *G<u32>(r1 + 0x10);
    if (t1 == t2) { *G<u32>(r0) = t2; }
    r12 = t1;
    r3 = t2;
    if (t1 == t2) goto L_487dd0;
    t3 = *G<u32>(r12 + 0xc);
    r3 = t3;
    if (t3 != 0) {
    L_4879c0:
        t4 = *G<u32>(r3 + 8);
        r12 = r3;
        r3 = t4;
        if (t4 != 0) goto L_4879c0;
    } else {
        t5 = *G<u32>(r12 + 4);
        t6 = *G<u32>(t5 + 0xc);
        r3 = t5;
        r5 = t6;
        if (r12 == t6) {
        L_4879e4:
            t7 = *G<u32>(r3 + 4);
            t8 = *G<u32>(t7 + 0xc);
            cnd_4879e4 = r3 == t8;
            r12 = r3;
            r4 = t8;
            r3 = t7;
            if (cnd_4879e4) goto L_4879e4;
        }
        t9 = *G<u32>(r12 + 0xc);
        r4 = t9;
        r12 = ((t9 != r3) ? r3 : r12);
    }
    t10 = *G<u32>(r2);
    t11 = *G<u32>(t10 + 8);
    t12 = *G<u32>(t10 + 0xc);
    r4 = t10;
    r5 = 0;
    r3 = t10;
    r6 = t11;
    r2 = t12;
    if (t11 == 0) goto L_487a98;
    cnd_487a20 = r2 == 0;
    r2 = ((r2 == 0) ? r6 : r2);
    if (!(cnd_487a20)) {
        t13 = *G<u32>(r2 + 8);
        r3 = r2;
        r2 = t13;
        if (t13 != 0) {
        L_487a3c:
            t14 = *G<u32>(r3 + 8);
            t15 = *G<u32>(t14 + 8);
            r3 = t14;
            r2 = t15;
            if (t15 != 0) goto L_487a3c;
        }
        r2 = *G<u32>(r3 + 0xc);
    }
L_487a50:
    if (r3 == r4) goto L_487b5c;
    *G<u32>(r6 + 4) = r3;
    *G<u32>(r3 + 8) = *G<u32>(r4 + 8);
    t18 = *G<u32>(r4 + 0xc);
    r6 = t18;
    if (t18 == r3) goto L_487b04;
    if (r2 != 0) { t19 = *G<u32>(r3 + 4); }
    if (r2 != 0) { *G<u32>(r2 + 4) = ((r2 != 0) ? t19 : r6); }
    *G<u32>(*G<u32>(r3 + 4) + 8) = r2;
    *G<u32>(r3 + 0xc) = *G<u32>(r4 + 0xc);
    t22 = *G<u32>(r4 + 0xc);
    *G<u32>(t22 + 4) = r3;
    r6 = t22;
    goto L_487b0c;
L_487a98:
    if (r2 != 0) goto L_487a50;
    t23 = *G<u32>(r3 + 4);
    t24 = *G<u32>(r1 + 0x10);
    r2 = t23;
    r4 = t24;
    if (t24 == t23) {
        *G<u32>(r4 + 0xc) = r2;
        *G<u32>(*G<u32>(r1 + 0x10) + 8) = r2;
        t26 = *G<u32>(r1 + 0x10);
        *G<u32>(t26 + 4) = r5;
        r4 = t26;
        goto L_487c1c;
    }
    t27 = *G<u32>(r2 + 8);
    r4 = t27;
    if (t27 == r3) {
        *G<u32>(r2 + 8) = r5;
        t28 = *G<u32>(r1 + 0x10);
        t29 = *G<u32>(t28 + 8);
        if (t29 == r3) { *G<u32>(t28 + 8) = r2; }
        r4 = t28;
        r6 = t29;
        goto L_487c1c;
    }
    *G<u32>(r2 + 0xc) = r5;
    t30 = *G<u32>(r1 + 0x10);
    t31 = *G<u32>(t30 + 0xc);
    if (t31 == r3) { *G<u32>(t30 + 0xc) = r2; }
    r4 = t30;
    r7 = t31;
    goto L_487c1c;
L_487b04:
    if (r2 != 0) { *G<u32>(r2 + 4) = r3; }
L_487b0c:
    t32 = *G<u32>(r1 + 0x10);
    t33 = *G<u32>(t32 + 4);
    if (t33 == r4) { *G<u32>(t32 + 4) = r3; }
    r6 = t32;
    r7 = t33;
    if (t33 != r4) {
        t34 = *G<u32>(r4 + 4);
        t35 = *G<u32>(t34 + 8);
        if (t35 == r4) { *G<u32>(t34 + 8) = r3; }
        if (t35 != r4) { *G<u32>(t34 + 0xc) = r3; }
        r6 = t34;
        r7 = t35;
    }
    *G<u32>(r3 + 4) = *G<u32>(r4 + 4);
    t37 = *G<u8>(r4);
    t38 = *G<u8>(r3);
    *G<u8>(r3) = t37;
    *G<u8>(r4) = t38;
    r6 = t38;
    r2 = ((r2 == 0) ? r3 : r2);
    r7 = t37;
    r3 = r4;
    goto L_487c1c;
L_487b5c:
    *G<u32>(r2 + 4) = *G<u32>(r3 + 4);
    t40 = *G<u32>(r1 + 0x10);
    t41 = *G<u32>(t40 + 4);
    if (t41 == r4) { *G<u32>(t40 + 4) = r2; }
    r6 = t40;
    r7 = t41;
    if (t41 != r4) {
        t42 = *G<u32>(r4 + 4);
        t43 = *G<u32>(t42 + 8);
        if (t43 == r4) { *G<u32>(t42 + 8) = r2; }
        if (t43 != r4) { *G<u32>(t42 + 0xc) = r2; }
        r6 = t42;
        r7 = t43;
    }
    t44 = *G<u32>(r1 + 0x10);
    t45 = *G<u32>(t44 + 8);
    r8 = t44;
    r6 = t45;
    if (t45 == r4) {
        t46 = *G<u32>(r4 + 0xc);
        if (t46 == 0) { t47 = *G<u32>(r4 + 4); }
        if (t46 == 0) { *G<u32>(r8 + 8) = ((t46 == 0) ? t47 : t46); }
        r6 = ((t46 == 0) ? t47 : t46);
        if (t46 != 0) {
            t48 = *G<u32>(r2 + 8);
            r7 = t48;
            r6 = r2;
            if (t48 != 0) {
            L_487bc0:
                t49 = *G<u32>(r7 + 8);
                r6 = r7;
                r7 = t49;
                if (t49 != 0) goto L_487bc0;
            }
            *G<u32>(r8 + 8) = r6;
        }
    }
    t50 = *G<u32>(r1 + 0x10);
    t51 = *G<u32>(t50 + 0xc);
    r6 = t50;
    r7 = t51;
    if (t51 == r4) {
        t52 = *G<u32>(r4 + 8);
        if (t52 == 0) { t53 = *G<u32>(r4 + 4); }
        if (t52 == 0) { *G<u32>(r6 + 0xc) = ((t52 == 0) ? t53 : r4); }
        r7 = t52;
        r4 = ((t52 == 0) ? t53 : r4);
        if (t52 != 0) {
            t54 = *G<u32>(r2 + 0xc);
            r7 = t54;
            r4 = r2;
            if (t54 != 0) {
            L_487c08:
                t55 = *G<u32>(r7 + 0xc);
                r4 = r7;
                r7 = t55;
                if (t55 != 0) goto L_487c08;
            }
            *G<u32>(r6 + 0xc) = r4;
        }
    }
L_487c1c:
    t56 = *G<u32>(r1 + 0x10);
    if (t56 != r2) { t57 = *G<u8>(r3); }
    r4 = ((t56 != r2) ? t57 : t56);
    r6 = (((t56 != r2) && (((t56 != r2) ? t57 : t56) != 0)) ? 1 : r6);
    if ((t56 == r2) || (((t56 != r2) ? t57 : t56) == 0)) goto L_487db4;
    goto L_487d94;
L_487c38:
    t58 = *G<u32>(r2 + 4);
    t59 = *G<u32>(t58 + 8);
    r7 = t58;
    r4 = t59;
    if (t59 != r2) goto L_487e48;
    t60 = *G<u32>(r7 + 0xc);
    r4 = t60;
    if (t60 == 0) goto L_487d6c;
    t61 = *G<u8>(r4);
    r7 = t61;
    if (t61 == 0) goto L_487cfc;
L_487c60:
    t62 = *G<u32>(r4 + 8);
    if (t62 != 0) { t63 = *G<u8>(t62); }
    cnd_487c60 = (t62 == 0) || (((t62 != 0) ? t63 : r8) == 1);
    r7 = t62;
    r8 = ((t62 != 0) ? t63 : r8);
    if (cnd_487c60) goto L_487d78;
L_487c74:
    t64 = *G<u32>(r4 + 0xc);
    if (t64 != 0) { t65 = *G<u8>(t64); }
    r8 = ((t64 != 0) ? t65 : t64);
    if ((t64 == 0) || (((t64 != 0) ? t65 : t64) == 1)) goto L_487dd8;
L_487c88:
    *G<u8>(r4) = *G<u8>(*G<u32>(r2 + 4));
    *G<u8>(*G<u32>(r2 + 4)) = r6;
    t69 = *G<u32>(r4 + 0xc);
    if (t69 != 0) { *G<u8>(t69) = r6; }
    t70 = *G<u32>(r2 + 4);
    t71 = *G<u32>(t70 + 0xc);
    *G<u32>(t70 + 0xc) = *G<u32>(t71 + 8);
    t73 = *G<u32>(t71 + 8);
    if (t73 != 0) { *G<u32>(t73 + 4) = t70; }
    *G<u32>(t71 + 4) = *G<u32>(t70 + 4);
    t75 = *G<u32>(r1 + 0x10);
    t76 = *G<u32>(t75 + 4);
    if (t76 == t70) { *G<u32>(t75 + 4) = t71; }
    r5 = t71;
    r4 = t70;
    r7 = t75;
    r8 = t76;
    if (t76 != t70) {
        t77 = *G<u32>(r4 + 4);
        t78 = *G<u32>(t77 + 8);
        if (t78 == r4) { *G<u32>(t77 + 8) = r5; }
        if (t78 != r4) { *G<u32>(t77 + 0xc) = r5; }
        r7 = t77;
        r8 = t78;
    }
    *G<u32>(r5 + 8) = r4;
    goto L_487ef4;
L_487cfc:
    *G<u8>(r4) = r6;
    *G<u8>(*G<u32>(r2 + 4)) = r5;
    t80 = *G<u32>(r2 + 4);
    t81 = *G<u32>(t80 + 0xc);
    *G<u32>(t80 + 0xc) = *G<u32>(t81 + 8);
    t83 = *G<u32>(t81 + 8);
    if (t83 != 0) { *G<u32>(t83 + 4) = t80; }
    *G<u32>(t81 + 4) = *G<u32>(t80 + 4);
    t85 = *G<u32>(r1 + 0x10);
    t86 = *G<u32>(t85 + 4);
    if (t86 == t80) { *G<u32>(t85 + 4) = t81; }
    r4 = t80;
    r7 = t81;
    r8 = t85;
    r9 = t86;
    if (t86 != t80) {
        t87 = *G<u32>(r4 + 4);
        t88 = *G<u32>(t87 + 8);
        if (t88 == r4) { *G<u32>(t87 + 8) = r7; }
        if (t88 != r4) { *G<u32>(t87 + 0xc) = r7; }
        r8 = t87;
        r9 = t88;
    }
    *G<u32>(r7 + 8) = r4;
    *G<u32>(r4 + 4) = r7;
    t89 = *G<u32>(r2 + 4);
    t90 = *G<u32>(t89 + 0xc);
    r7 = t89;
    r4 = t90;
    if (t90 != 0) goto L_487c60;
L_487d6c:
    *G<u8>(r2) = r5;
    r2 = r7;
    goto L_487d94;
L_487d78:
    t91 = *G<u32>(r4 + 0xc);
    if (t91 != 0) { t92 = *G<u8>(t91); }
    r8 = ((t91 != 0) ? t92 : t91);
    if ((t91 != 0) && (((t91 != 0) ? t92 : t91) != 1)) goto L_487c74;
L_487d8c:
    *G<u8>(r4) = r5;
    r2 = *G<u32>(r2 + 4);
L_487d94:
    t95 = *G<u32>(*G<u32>(r1 + 0x10) + 4);
    r4 = t95;
    if (t95 != r2) {
        t96 = *G<u8>(r2);
        r4 = t96;
        if (t96 == 1) goto L_487c38;
    }
L_487db0:
    *G<u8>(r2) = r6;
L_487db4:
    *G<u32>(r3 + 0xc) = *G<u32>(r1 + 4);
    *G<u32>(r1 + 4) = r3;
    t98 = *G<u32>(r1 + 0x14);
    *G<u32>(r1 + 0x14) = t98 - 1;
    *G<u32>(r0) = r12;
    r2 = t98 - 1;
L_487dd0:
    return r0;
L_487dd8:
    if (r7 != 0) { *G<u8>(r7) = r6; }
    *G<u8>(r4) = r5;
    t99 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 8) = *G<u32>(t99 + 0xc);
    t101 = *G<u32>(t99 + 0xc);
    if (t101 != 0) { *G<u32>(t101 + 4) = r4; }
    *G<u32>(t99 + 4) = *G<u32>(r4 + 4);
    t103 = *G<u32>(r1 + 0x10);
    t104 = *G<u32>(t103 + 4);
    if (t104 == r4) { *G<u32>(t103 + 4) = t99; }
    r5 = t99;
    r7 = t103;
    r8 = t104;
    if (t104 != r4) {
        t105 = *G<u32>(r4 + 4);
        t106 = *G<u32>(t105 + 0xc);
        if (t106 == r4) { *G<u32>(t105 + 0xc) = r5; }
        if (t106 != r4) { *G<u32>(t105 + 8) = r5; }
        r7 = t105;
        r8 = t106;
    }
    *G<u32>(r5 + 0xc) = r4;
    *G<u32>(r4 + 4) = r5;
    t108 = *G<u32>(*G<u32>(r2 + 4) + 0xc);
    r4 = t108;
    if (t108 != 0) goto L_487c88;
    goto L_487db0;
L_487e48:
    if (r4 == 0) goto L_487d6c;
    t109 = *G<u8>(r4);
    r7 = t109;
    if (t109 == 0) goto L_487efc;
L_487e5c:
    t110 = *G<u32>(r4 + 0xc);
    if (t110 != 0) { t111 = *G<u8>(t110); }
    cnd_487e5c = (t110 == 0) || (((t110 != 0) ? t111 : r7) == 1);
    r8 = t110;
    r7 = ((t110 != 0) ? t111 : r7);
    if (cnd_487e5c) goto L_487f70;
L_487e70:
    t112 = *G<u32>(r4 + 8);
    if (t112 != 0) { t113 = *G<u8>(t112); }
    r7 = ((t112 != 0) ? t113 : t112);
    if ((t112 == 0) || (((t112 != 0) ? t113 : t112) == 1)) goto L_487f88;
L_487e84:
    *G<u8>(r4) = *G<u8>(*G<u32>(r2 + 4));
    *G<u8>(*G<u32>(r2 + 4)) = r6;
    t117 = *G<u32>(r4 + 8);
    if (t117 != 0) { *G<u8>(t117) = r6; }
    t118 = *G<u32>(r2 + 4);
    t119 = *G<u32>(t118 + 8);
    *G<u32>(t118 + 8) = *G<u32>(t119 + 0xc);
    t121 = *G<u32>(t119 + 0xc);
    if (t121 != 0) { *G<u32>(t121 + 4) = t118; }
    *G<u32>(t119 + 4) = *G<u32>(t118 + 4);
    t123 = *G<u32>(r1 + 0x10);
    t124 = *G<u32>(t123 + 4);
    if (t124 == t118) { *G<u32>(t123 + 4) = t119; }
    r5 = t119;
    r4 = t118;
    r7 = t123;
    r8 = t124;
    if (t124 != t118) {
        t125 = *G<u32>(r4 + 4);
        t126 = *G<u32>(t125 + 0xc);
        if (t126 == r4) { *G<u32>(t125 + 0xc) = r5; }
        if (t126 != r4) { *G<u32>(t125 + 8) = r5; }
        r7 = t125;
        r8 = t126;
    }
    *G<u32>(r5 + 0xc) = r4;
L_487ef4:
    *G<u32>(r4 + 4) = r5;
    goto L_487db0;
L_487efc:
    *G<u8>(r4) = r6;
    *G<u8>(*G<u32>(r2 + 4)) = r5;
    t128 = *G<u32>(r2 + 4);
    t129 = *G<u32>(t128 + 8);
    *G<u32>(t128 + 8) = *G<u32>(t129 + 0xc);
    t131 = *G<u32>(t129 + 0xc);
    if (t131 != 0) { *G<u32>(t131 + 4) = t128; }
    *G<u32>(t129 + 4) = *G<u32>(t128 + 4);
    t133 = *G<u32>(r1 + 0x10);
    t134 = *G<u32>(t133 + 4);
    if (t134 == t128) { *G<u32>(t133 + 4) = t129; }
    r4 = t128;
    r7 = t129;
    r8 = t133;
    r9 = t134;
    if (t134 != t128) {
        t135 = *G<u32>(r4 + 4);
        t136 = *G<u32>(t135 + 0xc);
        if (t136 == r4) { *G<u32>(t135 + 0xc) = r7; }
        if (t136 != r4) { *G<u32>(t135 + 8) = r7; }
        r8 = t135;
        r9 = t136;
    }
    *G<u32>(r7 + 0xc) = r4;
    *G<u32>(r4 + 4) = r7;
    t137 = *G<u32>(r2 + 4);
    t138 = *G<u32>(t137 + 8);
    r7 = t137;
    r4 = t138;
    if (t138 == 0) goto L_487d6c;
    goto L_487e5c;
L_487f70:
    t139 = *G<u32>(r4 + 8);
    if (t139 != 0) { t140 = *G<u8>(t139); }
    r7 = ((t139 != 0) ? t140 : t139);
    if ((t139 != 0) && (((t139 != 0) ? t140 : t139) != 1)) goto L_487e70;
    goto L_487d8c;
L_487f88:
    if (r8 != 0) { *G<u8>(r8) = r6; }
    *G<u8>(r4) = r5;
    t141 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = *G<u32>(t141 + 8);
    t143 = *G<u32>(t141 + 8);
    if (t143 != 0) { *G<u32>(t143 + 4) = r4; }
    *G<u32>(t141 + 4) = *G<u32>(r4 + 4);
    t145 = *G<u32>(r1 + 0x10);
    t146 = *G<u32>(t145 + 4);
    if (t146 == r4) { *G<u32>(t145 + 4) = t141; }
    r5 = t141;
    r7 = t145;
    r8 = t146;
    if (t146 != r4) {
        t147 = *G<u32>(r4 + 4);
        t148 = *G<u32>(t147 + 8);
        if (t148 == r4) { *G<u32>(t147 + 8) = r5; }
        if (t148 != r4) { *G<u32>(t147 + 0xc) = r5; }
        r7 = t147;
        r8 = t148;
    }
    *G<u32>(r5 + 8) = r4;
    *G<u32>(r4 + 4) = r5;
    t150 = *G<u32>(*G<u32>(r2 + 4) + 8);
    r4 = t150;
    if (t150 != 0) goto L_487e84;
    goto L_487db0;
}

// 0x487ff8: machine-generated draft
// not decompiled yet: sub_487FF8
GFUNC(0x487ff8, u32, sub_487FF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{};
    if (r1 == 0) return r0;
    r5 = r0;
    r4 = r1;
L_48800c:
    t2 = (u32)sub_487FF8(r5, *G<u32>(r4 + 0xc));
    t3 = *G<u32>(r5 + 4);
    t4 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 0xc) = t3;
    *G<u32>(r5 + 4) = r4;
    r0 = t4;
    r1 = t3;
    r14 = 0;
    r4 = t4;
    if (t4 != 0) goto L_48800c;
    return r0;
}
