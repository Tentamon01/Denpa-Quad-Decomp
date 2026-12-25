// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x2b60dc: machine-generated draft
// not decompiled yet: sub_2C2DD0, sub_2EF634
GFUNC(0x2b60dc, u32, sub_2B60DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2EF634(r0, 0, 0);
    *G<u32>(r0 + 0xd08) = t1;
    return sub_2C2DD0(*G<u32>(0x530640) + 0xba8);
}

// 0x2b6110: machine-generated draft
// not decompiled yet: sub_2C2E84, sub_2EF634
GFUNC(0x2b6110, u32, sub_2B6110, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2EF634(r0, r1, r2);
    *G<u32>(r0 + 0xd08) = t1;
    return sub_2C2E84(0, r1, r2);
}

// 0x2b614c: machine-generated draft
// not decompiled yet: sub_211F2C, sub_212060, sub_2B60DC, sub_2B6110, sub_2B6980, sub_2BBC9C, sub_2D0C58, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2E9824, sub_2F2464, sub_2FF2D8, sub_309A20, sub_316FD4, sub_3175E4, sub_317FC8, sub_31E708, sub_31F940, sub_322B4C
GFUNC(0x2b614c, u32, sub_2B614C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t105{}, t106{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t118{}, t12{}, t120{}, t122{}, t124{}, t126{}, t128{}, t129{}, t130{}, t131{}, t132{}, t133{}, t134{}, t136{}, t137{}, t138{}, t14{}, t140{}, t141{}, t144{}, t145{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t26{}, t27{}, t28{}, t30{}, t31{}, t34{}, t35{}, t36{}, t39{}, t4{}, t40{}, t41{}, t42{}, t45{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t59{}, t6{}, t60{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t72{}, t73{}, t74{}, t76{}, t8{}, t84{}, t86{}, t88{}, t89{}, t92{}, t94{}, t95{}, t96{}, t98{};
    u64 t104{}, t107{}, t21{}, t22{}, t97{}, t99{};
    float t46{}, t47{}, t48{}, t49{}, t78{}, t79{}, t80{}, t81{}, t82{}, t90{};
    bool cnd_2b6318{}, cnd_2b693c{};
    u32 fl_2b6230a{}, fl_2b6230b{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u32>(r0 + 0x970);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x974); }
    r5 = r0;
    r8 = r1;
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        r0 = *G<u32>(0x530640);
        if (r8 == 0) goto L_2b62a8;
        t4 = (u32)sub_2B6110(r0, 3, (r8 - 1) & 0xff);
        r1 = 0;
        r2 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
    L_2b6194:
        t5 = *G<u32>(0x530640);
        t6 = *G<u32>(t5 + 0xd08);
        r0 = t5;
        r6 = t6;
        if (t6 == 0) goto L_2b6948;
        t7 = *G<u32>(r5 + 0x970);
        t8 = *G<u8>(t7 + 0x5f);
        r1 = t7;
        r12 = r8 & 0xff;
        r0 = t8;
        if (t8 != (r8 & 0xff)) {
            if (r0 != 0xff) {
                *G<u32>(r1 + 0x40) = 1;
                *G<u8>(r1 + 0x44) = *G<u8>(r1 + 0x5c);
                *G<u8>(r1 + 0x45) = 0;
                *G<float>(r1 + 0x54) = 0.0f;
                *G<float>(r1 + 0x4c) = 0.20000000298023224f;
                *G<float>(r1 + 0x50) = 0.0f;
                *G<u8>(r1 + 0x58) = 1;
                *G<u32>(r1 + 0x48) = r1 + 0x5c;
                *G<u8>(r1 + 0x59) = 0;
                r3 = 1;
                r9 = r1 + 0x4c;
                f0 = 0.0f;
                r7 = 0;
                f2 = 0.0f;
                f1 = 0.20000000298023224f;
                r2 = r1 + 0x5c;
            }
            *G<u8>(r1 + 0x5f) = r12;
            *G<u8>(r1 + 0x5d) = 1;
            r0 = 1;
        }
        t10 = *G<u32>(r5 + 0x974);
        t11 = *G<u32>(r6 + 4);
        t12 = *G<u8>(t10 + 0xde);
        r4 = t10;
        r0 = (t11 << 0x12) >> 0x12;
        r7 = r8 & 0xff;
        r1 = t12;
        if (t12 == (r8 & 0xff)) goto L_2b639c;
        fl_2b6230a = 0x270f;
        fl_2b6230b = r0;
        r1 = 0x270f;
        if ((s32)0x270f > (s32)r0) goto L_2b62bc;
        *G<u8>(r4 + 0xdf) = 0x64;
        *G<u8>(r4 + 0xe0) = 9;
        r1 = 0x64;
        r0 = 9;
    L_2b624c:
        r0 = ((u32)((s32)(s16)(*G<u8>(r4 + 0xdf)) * (s32)(s16)(0xcd)) >> 0xb) - 1;
        r1 = 0xcd;
    L_2b6260:
        *G<u8>(r4 + 0xe1) = r0;
        r0 = 0;
    L_2b6268:
        t14 = *G<u8>(r4 + 0xe0);
        t15 = *G<u32>((r4 + (r0 << 4)) + 0x20);
        t16 = *G<u8>(t15 + 0xb7);
        r1 = t15;
        r2 = (r4 + (r0 << 4)) + 0x14;
        r3 = t16 & 0xfe;
        if ((s32)t14 <= (s32)r0) goto L_2b6300;
        *G<u8>(r1 + 0xb7) = r3 | 1;
        t18 = *G<u32>(*G<u32>(r2 + 8) + 4);
        t19 = *G<u8>(t18 + 0x1cf);
        *G<u8>(t18 + 0x1cf) = t19 | 4;
        r3 = r3 | 1;
        r1 = t18;
        r2 = t19 | 4;
        goto L_2b6318;
    L_2b62a8:
        t20 = (u32)sub_2B60DC(r0);
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2b6194;
    L_2b62bc:
        t21 = (u64)(s64)(s32)0x66666667 * (s64)(s32)r0;
        *G<u8>(r4 + 0xdf) = ((u32)((s32)(u32)(t21 >> 32) >> 2) - (u32)((s32)(u32)(t21 >> 32) >> 0x1f)) & 0xff;
        t22 = (u64)0xcccccccd * (u64)(((u32)((s32)(u32)(t21 >> 32) >> 2) - (u32)((s32)(u32)(t21 >> 32) >> 0x1f)) & 0xff);
        t23 = (((u32)((s32)(u32)(t21 >> 32) >> 2) - (u32)((s32)(u32)(t21 >> 32) >> 0x1f)) & 0xff) + (((0 - ((u32)(t22 >> 32) >> 3)) + ((0 - ((u32)(t22 >> 32) >> 3)) << 2)) << 1);
        t24 = (((((u32)((s32)(u32)(t21 >> 32) >> 2) - (u32)((s32)(u32)(t21 >> 32) >> 0x1f)) & 0xff) < 0xa) ? 0xff : (((u32)((s32)(u32)(t21 >> 32) >> 2) - (u32)((s32)(u32)(t21 >> 32) >> 0x1f)) & 0xff));
        *G<u8>(r4 + 0xe0) = t23;
        r1 = t23;
        r0 = t24;
        r2 = (u32)t22;
        if ((((u32)((s32)(u32)(t21 >> 32) >> 2) - (u32)((s32)(u32)(t21 >> 32) >> 0x1f)) & 0xff) < 0xa) goto L_2b6260;
        goto L_2b624c;
    L_2b6300:
        *G<u8>(r1 + 0xb7) = r3;
        t26 = *G<u32>(*G<u32>(r2 + 8) + 4);
        t27 = *G<u8>(t26 + 0x1cf);
        *G<u8>(t26 + 0x1cf) = t27 | 4;
        r1 = t26;
        r2 = t27 | 4;
    L_2b6318:
        cnd_2b6318 = (s32)(r0 + 1) < (s32)9;
        r0 = r0 + 1;
        if (cnd_2b6318) goto L_2b6268;
        t28 = *G<u8>(r4 + 0xe1);
        r0 = t28;
        if (t28 != 0xff) {
            t30 = (u32)sub_31E708(*G<u32>(r4 + 0x10), 0, 0, 0, (float)r0);
            t31 = *G<u32>(r4 + 0xb0);
            *G<u8>(t31 + 0xb7) = (*G<u8>(t31 + 0xb7) & 0xfe) | 1;
            t34 = *G<u32>(*G<u32>(r4 + 0xac) + 4);
            t35 = *G<u8>(t34 + 0x1cf);
            *G<u8>(t34 + 0x1cf) = t35 | 4;
            f0 = (float)r0;
            r14 = 0;
            r1 = t35 | 4;
            r0 = t34;
        } else {
            t36 = *G<u32>(r4 + 0xb0);
            *G<u8>(t36 + 0xb7) = *G<u8>(t36 + 0xb7) & 0xfe;
            t39 = *G<u32>(*G<u32>(r4 + 0xac) + 4);
            t40 = *G<u8>(t39 + 0x1cf);
            *G<u8>(t39 + 0x1cf) = t40 | 4;
            r1 = t40 | 4;
            r0 = t39;
        }
        *G<u8>(r4 + 0xde) = r7;
        *G<u8>(r4 + 0xdc) = 1;
        r0 = 1;
    L_2b639c:
        r4 = 0;
    L_2b63a0:
        t41 = *G<u32>((r5 + (r4 << 2)) + 0x360);
        r0 = r5 + (r4 << 2);
        r7 = t41;
        switch (r4) {
            case 0: goto L_2b63e8;
            case 1: goto L_2b64fc;
            case 2: goto L_2b6600;
            case 3: goto L_2b6620;
            case 4: goto L_2b6724;
            case 5: goto L_2b6748;
            case 6: goto L_2b6770;
            case 7: goto L_2b6798;
            case 8: goto L_2b67c0;
            case 9: goto L_2b67e8;
            case 10: goto L_2b6810;
            case 11: goto L_2b685c;
            case 12: goto L_2b6888;
        }
        goto L_2b693c;
    L_2b63e8:
        r10 = ((r8 >= 0xb) ? 0 : r10);
        if (r8 < 0xb) {
            r1 = 0x5b8734;
            r0 = (r8 + (r8 << 1)) + (r8 << 3);
            r10 = 0x5b8734 + (((r8 + (r8 << 1)) + (r8 << 3)) << 1);
        }
        t42 = *G<u32>(r7 + 0x14);
        t45 = vcall(t42, 4, *G<u32>(*G<u32>(t42) + 0x10), r2, r3);
        t49 = xr.s3;
        t48 = xr.s2;
        t47 = xr.s1;
        t46 = xr.s0;
        t50 = (u32)sub_317FC8(r7 + 0x18, 0, 0, 0, t46, t47, 0, 0, t48, t49);
        t51 = *G<u32>(r7 + 0x118);
        if (t51 != 0) { t52 = (u32)sub_322B4C(t51, 0, 0, 0); }
        t53 = (u32)sub_316FD4(r10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t54 = (u32)sub_31F940((t53 << 1) + 2, 0, 0, 0);
        *G<u32>(r7 + 0x118) = t54;
        t55 = (u32)sub_2FF2D8(t54, r10, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u16>(*G<u32>(r7 + 0x118) + (t53 << 1)) = 0;
        t57 = *G<u32>(r7 + 0x118);
        *G<u32>(fr + 0x18) = 0;
        *G<u32>(fr + 0x1c) = 0;
        *G<u32>(fr + 0x20) = 0;
        *G<u32>(fr + 0x24) = 0;
        t59 = (u32)sub_2D0C58(r7 + 0x18, *G<u32>(r7 + 0x14), t57, fr + 0x18, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t60 = *G<u8>(r7 + 0x11c);
        r0 = t60;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = r7;
        r10 = 0;
        if (t60 != 0) {
            t62 = (u32)sub_2D96CC(*G<u32>(r9 + 8), r7);
            *G<u8>(r9 + 0x11c) = r10;
            r0 = t62;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r7 + 0x44) = 4;
        t63 = (u32)sub_2D95BC(r7, 0x13);
        t64 = (u32)sub_2D9480(r7, 1);
        t65 = (u32)sub_2D8698(r7, 1);
        t66 = xr.r1;
        r0 = t65;
        r1 = t66;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2b693c;
    L_2b64fc:
        t67 = *G<u32>(r5 + 0x97c);
        r0 = t67;
        if (t67 == 0) goto L_2b693c;
        t68 = *G<u8>((r5 + ((r8 + (r8 << 5)) << 2)) + 0x444);
        r0 = r5 + ((r8 + (r8 << 5)) << 2);
        r1 = t68;
        if (t68 != 0) {
            t69 = *G<u32>(r5 + 0x97c);
            t70 = (u32)sub_2BBC9C(t69, r0 + 0x3c4, t69, r3, f0, f1, 0, 0, f2, f3);
            r2 = 0;
            r1 = 0;
            r0 = t70;
            r3 = 0;
            r14 = 0;
        } else {
            t72 = (u32)sub_211F2C(*G<u32>(r5 + 0x97c), 0x2afa, 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t72;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t73 = *G<u32>(r5 + 0x35c);
        t74 = *G<u32>(0x524be8);
        t76 = (u32)sub_2E9824(*G<u32>(t73 + 4), t74, 0, 0, f0, f1, 0, 0, f2, f3);
        t78 = xr.s2;
        t79 = xr.s3;
        t80 = *G<float>(t76 + 0x28);
        t81 = *G<float>(t76 + 0x2c);
        t82 = *G<float>(t76 + 0x30);
        t84 = (u32)sub_3175E4(0, 0);
        t86 = *G<u8>(*G<u32>(t73 + 4) + 0x1ce);
        r0 = (u32)((s32)(u32)((s32)t84 >> 0x10) >> 1);
        r7 = t73;
        r1 = t86;
        r2 = (u32)(s32)(s16)t84;
        r3 = 0;
        r14 = 0;
        f2 = t78;
        f3 = t79;
        r11 = 0x540af8;
        f16 = t80;
        f17 = t81;
        f18 = t82;
        r10 = (u32)((s32)t84 >> 0x10);
        r9 = (u32)((s32)(u32)(s32)(s16)t84 >> 1);
        if (t86 == 0) goto L_2b65e4;
        t88 = (u32)sub_3175E4(0, 1);
        t89 = *G<u32>(r7 + 4);
        t90 = *G<float>(t89 + 0xdc);
        r0 = r10 + (u32)((s32)t88 >> 0x11);
        r1 = t89;
        r2 = 0;
        r14 = 0;
        f0 = (f17 - t90) - (float)(s32)(r10 + (u32)((s32)t88 >> 0x11));
        f2 = (float)(s32)(r10 + (u32)((s32)t88 >> 0x11));
        f1 = f16 + (float)(s32)r9;
    L_2b65c4:
        *G<float>(fr + 0x18) = f1;
        *G<float>(fr + 0x1c) = -f0;
        *G<float>(fr + 0x20) = f18;
        t92 = (u32)sub_212060(*G<u32>(r5 + 0x97c), fr + 0x18, 0, 0, -f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t92;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2b693c;
    L_2b65e4:
        f0 = f17 - (float)(s32)r0;
        f1 = f16 + (float)(s32)r9;
        goto L_2b65c4;
    L_2b6600:
        t94 = (u32)sub_2B6980(r7, 2, *G<u8>(r6 + 0x3c), 0, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t94;
        r14 = 0;
        goto L_2b693c;
    L_2b6620:
        t95 = *G<u32>(r6 + 0x3e0);
        t96 = *G<u32>(r6 + 0x3e4);
        *G<u32>(fr + 8) = 0xffffffff;
        *G<u32>(fr + 0x28) = t96;
        *G<u32>(fr + 0) = 0x9c5fff26;
        *G<u32>(fr + 0x20) = t96;
        t97 = (u64)t95 * (u64)0xed75ed55;
        *G<u32>(fr + 0x30) = 0;
        t98 = *G<u32>(fr + 0x20);
        *G<u32>(fr + 0x18) = t95;
        *G<u32>(fr + 0x24) = t95;
        t99 = (u64)t98 * (u64)0xed75ed55;
        *G<u32>(fr + 0x10) = (u32)t99 + ((t95 * 0) + ((0 * 0xed75ed55) + (u32)(t97 >> 32)));
        t100 = *G<u32>(fr + 0x24);
        t101 = *G<u32>(fr + 0);
        t102 = (((t98 * 0) + (((u32)((s32)t96 >> 0x1f) * 0xed75ed55) + (u32)(t99 >> 32))) + 0) + ((((u32)t99 + ((t95 * 0) + ((0 * 0xed75ed55) + (u32)(t97 >> 32)))) < (u32)t99) ? 1 : 0);
        *G<u32>(fr + 0xc) = t102;
        t103 = *G<u32>(fr + 8);
        t104 = (u64)t100 * (u64)t101;
        t105 = *G<u32>(fr + 0x30);
        t106 = *G<u32>(fr + 0x24);
        t107 = (u64)t98 * (u64)t101;
        t108 = *G<u32>(fr + 0x10);
        t109 = *G<u32>(fr + 0xc);
        t110 = (((t106 * t103) + ((t105 * t101) + (u32)(t104 >> 32))) + 0) + (((t108 + (u32)t104) < t108) ? 1 : 0);
        t111 = (((t98 * t103) + (((u32)((s32)t96 >> 0x1f) * t101) + (u32)(t107 >> 32))) + (((u32)((s32)t110 >> 0x1f) + (u32)((s32)t109 >> 0x1f)) + (((t110 + t109) < t110) ? 1 : 0))) + ((((u32)t107 + (t110 + t109)) < (u32)t107) ? 1 : 0);
        t112 = *G<u32>(fr + 0x18);
        t113 = *G<u32>(fr + 0x28);
        t114 = *G<u32>(r6 + 0x3e4);
        t115 = (u32)((s32)((t113 + t111) + (((t112 + ((u32)t107 + (t110 + t109))) < t112) ? 1 : 0)) >> 9);
        t116 = (u32)sub_2B6980(r7, 0x2af5, (t114 >> 0x1f) + t115, 0, u2f(t96), f1, 0, 0, f2, f3);
        r0 = t116;
        r10 = t109;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r11 = t101;
        r14 = 0;
        r9 = 0;
        goto L_2b693c;
    L_2b6724:
        t118 = (u32)sub_2B6980(r7, 2, *G<u32>(r6 + 0x3f4) & 0xf, 0, f0, f1, 0, 0, f2, f3);
        r0 = t118;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        goto L_2b693c;
    L_2b6748:
        t120 = (u32)sub_2B6980(r7, 0x2af6, (*G<u32>(r6 + 0x3f0) << 0x16) >> 0x16, 0, f0, f1, 0, 0, f2, f3);
        r0 = t120;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        goto L_2b693c;
    L_2b6770:
        t122 = (u32)sub_2B6980(r7, 0x2af6, (*G<u32>(r6 + 0x3f4) << 0x14) >> 0x18, 0, f0, f1, 0, 0, f2, f3);
        r0 = t122;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        goto L_2b693c;
    L_2b6798:
        t124 = (u32)sub_2B6980(r7, 0x2af6, (*G<u32>(r6 + 0x3f4) << 0xc) >> 0x18, 0, f0, f1, 0, 0, f2, f3);
        r0 = t124;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        goto L_2b693c;
    L_2b67c0:
        t126 = (u32)sub_2B6980(r7, 4, (*G<u32>(r6 + 0x3f4) << 2) >> 0x16, 0, f0, f1, 0, 0, f2, f3);
        r0 = t126;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        goto L_2b693c;
    L_2b67e8:
        t128 = (u32)sub_2B6980(r7, 0xf, (*G<u32>(r6 + 0x3e8) << 1) >> 8, 0, f0, f1, 0, 0, f2, f3);
        r0 = t128;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        goto L_2b693c;
    L_2b6810:
        t129 = *G<u32>(r6 + 0x3ec);
        r0 = t129;
        r1 = t129 & 0xffffff;
        if ((t129 & 0xffffff) != 0) {
            t130 = (u32)sub_2B6980(r7, 0x2a9f, r0 & 0xffffff, 0, f0, f1, 0, 0, f2, f3);
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r0 = t130;
            r14 = 0;
            goto L_2b693c;
        }
        t131 = (u32)sub_2B6980(r7, 0x2afc, 0, 0, f0, f1, 0, 0, f2, f3);
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r0 = t131;
        r14 = 0;
        goto L_2b693c;
    L_2b685c:
        t132 = *G<u32>(r6 + 4);
        t133 = (u32)sub_2B6980(r7, 0x2af8, (t132 << 0x12) >> 0x12, (t132 << 4) >> 0x12, f0, f1, 0, 0, f2, f3);
        r0 = t133;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2b693c;
    L_2b6888:
        t134 = *G<u32>(r6 + 0x3ec);
        r0 = t134 << 2;
        r1 = 0x3f;
        if (0x3f != ((t134 << 2) >> 0x1a)) {
            if (r8 == 0) {
                *G<u8>(fr + 0) = 0;
                t136 = (u32)sub_2F2464(*G<u32>(0x530640), 0x3b, r0 >> 0x1a, fr + 0);
                t137 = *G<u8>(fr + 0);
                r2 = 0;
                r0 = t137;
                r3 = 0;
                r1 = 0;
                r14 = 0;
                if (t137 == 0) goto L_2b6928;
            }
            t138 = *G<u32>(r6 + 0x3ec);
            t140 = *G<u32>(*G<u32>(r5 + 0x3ac));
            if (t140 > ((t138 << 2) >> 0x1a)) { *G<u32>(r5 + 0x3b4) = (t138 << 2) >> 0x1a; }
            if (t140 > ((t138 << 2) >> 0x1a)) { *G<u8>(r5 + 0x3bc) = ((t140 > ((t138 << 2) >> 0x1a)) ? 1 : t140); }
            t141 = (u32)sub_309A20(r5 + 0x3a8, ((t140 <= ((t138 << 2) >> 0x1a)) ? 0xffffffff : ((t138 << 2) >> 0x1a)));
            *G<u32>(r5 + 0x3b8) = t141;
            t144 = (u32)sub_2B6980(r7, *G<u32>(t141), 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t144;
            r9 = r5 + 0x3a8;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            goto L_2b693c;
        }
    L_2b6928:
        t145 = (u32)sub_2B6980(r7, 0x2afb, 0, 0, f0, f1, 0, 0, f2, f3);
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r0 = t145;
        r14 = 0;
    L_2b693c:
        cnd_2b693c = (s32)(r4 + 1) < (s32)0xd;
        r4 = r4 + 1;
        if (cnd_2b693c) goto L_2b63a0;
    }
L_2b6948:
    return r0;
}

// 0x2b6980: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_317FC8
GFUNC(0x2b6980, u32, sub_2B6980, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t5{};
    float t10{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_317FC8(r0 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t5 = vcall(*G<u32>(r0 + 0x14), 4);
    t10 = xr.s3;
    t9 = xr.s2;
    t8 = xr.s1;
    t7 = xr.s0;
    *G<u32>(fr + 0) = r3;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t11 = (u32)sub_2D97B8(r0 + 0x18, *G<u32>(r0 + 0x14), r1, r2, t7, t8, *G<u32>(fr + 0), *G<u32>(fr + 4), t9, t10, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t12 = *G<u8>(r0 + 0x11c);
    r4 = r0;
    r6 = 0;
    r9 = r1;
    r8 = r2;
    r5 = r3;
    r7 = 0;
    r14 = 0;
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t12 != 0) {
        t14 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = 0;
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x44) = 4;
    t15 = (u32)sub_2D95BC(r4, 0x13);
    t16 = (u32)sub_2D9480(r4, 1);
    t17 = (u32)sub_2D8698(r4, 1);
    return r4;
}

// 0x2b6a28: machine-generated draft
GFUNC(0x2b6a28, u32, sub_2B6A28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{};
    u32 t1{}, t2{}, t38{};
    u64 t17{}, t9{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_2b6ac0{}, cnd_2b6b2c{};
    if (r0 == r1) return r0;
    r4 = r0 + 0x1c;
    r10 = (((r0 + 0x1c) != r1) ? 0 : r10);
    r6 = (((r0 + 0x1c) != r1) ? 0x92492493 : r6);
    if ((r0 + 0x1c) != r1) {
    L_2b6a48:
        t1 = *G<u32>(r0);
        t2 = *G<u32>(r4);
        t3 = *G<float>(r4 + 4);
        t4 = *G<float>(r4 + 8);
        t5 = *G<float>(r4 + 0xc);
        t6 = *G<float>(r4 + 0x10);
        t7 = *G<float>(r4 + 0x14);
        t8 = *G<float>(r4 + 0x18);
        r3 = ((t2 >= t1) ? r4 : (r4 + 4));
        r5 = t2;
        r2 = r4;
        f0 = t3;
        f1 = t4;
        f2 = t5;
        f3 = t6;
        f4 = t7;
        f5 = t8;
        if (t2 >= t1) goto L_2b6b14;
        r12 = r2 - r0;
        r3 = r2 + 0x1c;
        if ((s32)(r2 - r0) > (s32)0x1b) {
            t9 = (((u64)r12 << 32) | r10) + (u64)((s64)(s32)r6 * (s32)r12);
            r8 = (u32)((s32)(u32)(t9 >> 32) >> 4) - (u32)((s32)(u32)(t9 >> 32) >> 0x1f);
            r9 = (u32)((s32)(u32)(t9 >> 32) >> 4);
            r7 = r10;
            if ((((u32)((s32)(u32)(t9 >> 32) >> 4) - (u32)((s32)(u32)(t9 >> 32) >> 0x1f)) & 1) != 0) {
                t10 = *G<float>(r4 - 0x1c);
                t11 = *G<float>(r4 - 0x18);
                t12 = *G<float>(r4 - 0x14);
                t13 = *G<float>(r4 - 0x10);
                t14 = *G<float>(r4 - 0xc);
                t15 = *G<float>(r4 - 8);
                t16 = *G<float>(r4 - 4);
                *G<float>(r3 - 0x1c) = t10;
                *G<float>(r3 - 0x18) = t11;
                *G<float>(r3 - 0x14) = t12;
                *G<float>(r3 - 0x10) = t13;
                *G<float>(r3 - 0xc) = t14;
                *G<float>(r3 - 8) = t15;
                *G<float>(r3 - 4) = t16;
                r2 = r4 - 0x1c;
                r3 = r3 - 0x1c;
                f6 = t10;
                f7 = t11;
                f8 = t12;
                f9 = t13;
                f10 = t14;
                f11 = t15;
                f12 = t16;
            }
            t17 = (((u64)r12 << 32) | r7) + (u64)((s64)(s32)r6 * (s32)r12);
            r8 = (u32)(t17 >> 32);
            r7 = (u32)((s32)(u32)(t17 >> 32) >> 4);
            r12 = (u32)((s32)((u32)((s32)(u32)(t17 >> 32) >> 4) - (u32)((s32)(u32)(t17 >> 32) >> 0x1f)) >> 1);
            if ((u32)((s32)((u32)((s32)(u32)(t17 >> 32) >> 4) - (u32)((s32)(u32)(t17 >> 32) >> 0x1f)) >> 1) != 0) {
            L_2b6ac0:
                t18 = *G<float>(r2 - 0x1c);
                t19 = *G<float>(r2 - 0x18);
                t20 = *G<float>(r2 - 0x14);
                t21 = *G<float>(r2 - 0x10);
                t22 = *G<float>(r2 - 0xc);
                t23 = *G<float>(r2 - 8);
                t24 = *G<float>(r2 - 4);
                *G<float>(r3 - 0x1c) = t18;
                *G<float>(r3 - 0x18) = t19;
                *G<float>(r3 - 0x14) = t20;
                *G<float>(r3 - 0x10) = t21;
                *G<float>(r3 - 0xc) = t22;
                *G<float>(r3 - 8) = t23;
                *G<float>(r3 - 4) = t24;
                t25 = *G<float>(r2 - 0x38);
                t26 = *G<float>(r2 - 0x34);
                t27 = *G<float>(r2 - 0x30);
                t28 = *G<float>(r2 - 0x2c);
                t29 = *G<float>(r2 - 0x28);
                t30 = *G<float>(r2 - 0x24);
                t31 = *G<float>(r2 - 0x20);
                *G<float>(r3 - 0x38) = t25;
                *G<float>(r3 - 0x34) = t26;
                *G<float>(r3 - 0x30) = t27;
                *G<float>(r3 - 0x2c) = t28;
                *G<float>(r3 - 0x28) = t29;
                *G<float>(r3 - 0x24) = t30;
                *G<float>(r3 - 0x20) = t31;
                cnd_2b6ac0 = r12 != 1;
                r7 = r3 - 0x1c;
                r2 = r2 - 0x38;
                f6 = t25;
                f7 = t26;
                f8 = t27;
                f9 = t28;
                f10 = t29;
                f11 = t30;
                f12 = t31;
                r12 = r12 - 1;
                r3 = r3 - 0x38;
                if (cnd_2b6ac0) goto L_2b6ac0;
            }
        }
        *G<u32>(r0) = r5;
        *G<float>(r0 + 4) = f0;
        *G<float>(r0 + 8) = f1;
        *G<float>(r0 + 0xc) = f2;
        *G<float>(r0 + 0x10) = f3;
        *G<float>(r0 + 0x14) = f4;
        *G<float>(r0 + 0x18) = f5;
        r2 = r0 + 4;
        goto L_2b6b2c;
    L_2b6afc:
        t32 = *G<float>(r2 + 4);
        t33 = *G<float>(r2 + 8);
        t34 = *G<float>(r2 + 0xc);
        t35 = *G<float>(r2 + 0x10);
        t36 = *G<float>(r2 + 0x14);
        t37 = *G<float>(r2 + 0x18);
        *G<u32>(r3) = r12;
        *G<float>(r3 + 4) = t32;
        *G<float>(r3 + 8) = t33;
        *G<float>(r3 + 0xc) = t34;
        *G<float>(r3 + 0x10) = t35;
        *G<float>(r3 + 0x14) = t36;
        *G<float>(r3 + 0x18) = t37;
        r8 = r2 + 4;
        r7 = r3 + 4;
        f6 = t32;
        f7 = t33;
        f8 = t34;
        f9 = t35;
        f10 = t36;
        f11 = t37;
        r3 = r2;
    L_2b6b14:
        t38 = *G<u32>(r3 - 0x1c);
        r2 = r3 - 0x1c;
        r12 = t38;
        if (r5 < t38) goto L_2b6afc;
        *G<u32>(r3) = r5;
        *G<float>(r3 + 4) = f0;
        *G<float>(r3 + 8) = f1;
        *G<float>(r3 + 0xc) = f2;
        *G<float>(r3 + 0x10) = f3;
        *G<float>(r3 + 0x14) = f4;
        *G<float>(r3 + 0x18) = f5;
        r3 = r3 + 4;
    L_2b6b2c:
        cnd_2b6b2c = (r4 + 0x1c) != r1;
        r4 = r4 + 0x1c;
        if (cnd_2b6b2c) goto L_2b6a48;
    }
    return r0;
}

// 0x2b6b44: machine-generated draft
// not decompiled yet: sub_2628A4, sub_2B6B44
GFUNC(0x2b6b44, u32, sub_2B6B44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{};
    u32 t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t32{}, t4{}, t40{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t6{}, t64{}, t65{}, t8{};
    u64 t1{}, t31{}, t47{}, t7{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t66{}, t67{}, t9{};
    bool cnd_2b6b44{}, cnd_2b6c00{}, cnd_2b6cc0{}, cnd_2b6d20{}, cnd_2b6d38{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(fr + 28) = r0;
    *G<u32>(fr + 32) = r1;
    *G<u32>(fr + 36) = r2;
    *G<u32>(fr + 40) = r3;
    cnd_2b6b44 = (s32)(r1 - r0) < (s32)0x1dc;
    r4 = r0;
    r5 = r2;
    r9 = (((s32)(r1 - r0) >= (s32)0x1dc) ? 0 : r9);
    r10 = (((s32)(r1 - r0) >= (s32)0x1dc) ? 0x92492493 : r10);
    r0 = r1 - r0;
    if (cnd_2b6b44) goto L_2b6d30;
L_2b6b68:
    if (r5 == 0) goto L_2b6bc8;
    t1 = (((u64)(r1 - r4) << 32) | r9) + (u64)((s64)(s32)r10 * (s32)(r1 - r4));
    t2 = *G<u32>(r4);
    t3 = (((u32)((s32)(u32)(t1 >> 32) >> 5) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f)) << 3) - ((u32)((s32)(u32)(t1 >> 32) >> 5) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f));
    t4 = *G<u32>(r4 + (t3 << 2));
    t5 = *G<u32>(r1 - 0x1c);
    r0 = r1;
    r2 = t2;
    r7 = r4;
    r3 = r4 + (t3 << 2);
    r12 = t5;
    if (t4 <= t2) goto L_2b6d38;
    t6 = *G<u32>(r3);
    r6 = t6;
    r2 = ((r12 > t6) ? t6 : r2);
    if (r12 > t6) goto L_2b6d48;
    if (r2 >= r12) goto L_2b6d48;
L_2b6bc0:
    r2 = r12;
    goto L_2b6d48;
L_2b6bc8:
    r8 = r1 - r4;
    r5 = r4;
    r6 = r1;
    if ((s32)(r1 - r4) >= (s32)0x38) {
        t7 = (((u64)r8 << 32) | r9) + (u64)((s64)(s32)r10 * (s32)r8);
        t8 = (((u32)((s32)(u32)(t7 >> 32) >> 4) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f)) - 2) + ((((u32)((s32)(u32)(t7 >> 32) >> 4) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f)) - 2) >> 0x1f);
        r0 = t8;
        r1 = (u32)((s32)(u32)(t7 >> 32) >> 4);
        r7 = r5;
        r11 = (u32)((s32)(u32)(t7 >> 32) >> 4) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f);
        r4 = (u32)((s32)t8 >> 1);
    L_2b6c00:
        t9 = *G<float>((r7 + (((r4 << 3) - r4) << 2)) + 4);
        t10 = *G<float>((r7 + (((r4 << 3) - r4) << 2)) + 8);
        t11 = *G<float>((r7 + (((r4 << 3) - r4) << 2)) + 0xc);
        t12 = *G<float>((r7 + (((r4 << 3) - r4) << 2)) + 0x10);
        t13 = *G<float>((r7 + (((r4 << 3) - r4) << 2)) + 0x14);
        t14 = *G<float>((r7 + (((r4 << 3) - r4) << 2)) + 0x18);
        *G<float>(fr + 0) = t9;
        *G<float>(fr + 4) = t10;
        *G<float>(fr + 8) = t11;
        *G<float>(fr + 0xc) = t12;
        *G<float>(fr + 0x10) = t13;
        *G<float>(fr + 0x14) = t14;
        t15 = *G<u32>(r7 + (((r4 << 3) - r4) << 2));
        t16 = (u32)sub_2628A4(r7, r4, r11, t15, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        cnd_2b6c00 = r4 != 0;
        r2 = 0;
        r0 = t16;
        r1 = 0;
        r3 = t15;
        r14 = 0;
        r4 = ((r4 != 0) ? (r4 - 1) : r4);
        if (cnd_2b6c00) goto L_2b6c00;
    }
    r4 = r6;
    r0 = r6;
    if (r6 < r6) {
    L_2b6c44:
        t17 = *G<u32>(r4);
        t18 = *G<u32>(r5);
        r3 = t17;
        r1 = t18;
        if (t17 < t18) {
            t19 = *G<float>(r5 + 4);
            t20 = *G<float>(r4 + 0x14);
            t21 = *G<float>(r4 + 0x18);
            t22 = *G<float>(r5 + 0x10);
            t23 = *G<float>(r5 + 0x14);
            t24 = *G<float>(r5 + 0x18);
            t25 = *G<float>(r5 + 8);
            t26 = *G<float>(r5 + 0xc);
            t27 = *G<float>(r4 + 4);
            t28 = *G<float>(r4 + 8);
            t29 = *G<float>(r4 + 0xc);
            t30 = *G<float>(r4 + 0x10);
            *G<u32>(r4) = r1;
            *G<float>(r4 + 4) = t19;
            t31 = (((u64)r8 << 32) | r9) + (u64)((s64)(s32)r10 * (s32)r8);
            *G<float>(r4 + 0x10) = t22;
            *G<float>(r4 + 0x14) = t23;
            *G<float>(r4 + 0x18) = t24;
            *G<float>(r4 + 8) = t25;
            *G<float>(r4 + 0xc) = t26;
            *G<float>(fr + 0x10) = t20;
            *G<float>(fr + 0x14) = t21;
            *G<float>(fr + 0) = t27;
            *G<float>(fr + 4) = t28;
            *G<float>(fr + 8) = t29;
            *G<float>(fr + 0xc) = t30;
            t32 = (u32)sub_2628A4(r5, 0, (u32)((s32)(u32)(t31 >> 32) >> 4) - (u32)((s32)(u32)(t31 >> 32) >> 0x1f), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r2 = 0;
            r7 = r4 + 8;
            r0 = t32;
            r1 = 0;
            r14 = 0;
        }
        cnd_2b6cc0 = (r4 + 0x1c) < r6;
        r4 = r4 + 0x1c;
        r0 = r6;
        if (cnd_2b6cc0) goto L_2b6c44;
    }
    r4 = r0;
    if ((s32)r8 > (s32)0x37) {
    L_2b6cdc:
        r0 = r5;
        if (r5 != r4) {
            t33 = *G<float>(r0);
            t34 = *G<float>(r0 + 4);
            t35 = *G<float>(r0 + 8);
            t36 = *G<float>(r0 + 0xc);
            t37 = *G<float>(r0 + 0x10);
            t38 = *G<float>(r0 + 0x14);
            t39 = *G<float>(r0 + 0x18);
            t40 = *G<u32>(r4 - 0x1c);
            t41 = *G<float>(r4 - 0x18);
            t42 = *G<float>(r4 - 0x14);
            t43 = *G<float>(r4 - 0x10);
            t44 = *G<float>(r4 - 0xc);
            t45 = *G<float>(r4 - 8);
            t46 = *G<float>(r4 - 4);
            *G<float>(r4 - 0x1c) = t33;
            *G<float>(r4 - 0x18) = t34;
            *G<float>(r4 - 0x14) = t35;
            *G<float>(r4 - 0x10) = t36;
            *G<float>(r4 - 0xc) = t37;
            *G<float>(r4 - 8) = t38;
            *G<float>(r4 - 4) = t39;
            t47 = (((u64)((r4 - 0x1c) - r0) << 32) | r9) + (u64)((s64)(s32)r10 * (s32)((r4 - 0x1c) - r0));
            *G<float>(fr + 0) = t41;
            *G<float>(fr + 4) = t42;
            *G<float>(fr + 8) = t43;
            *G<float>(fr + 0xc) = t44;
            *G<float>(fr + 0x10) = t45;
            *G<float>(fr + 0x14) = t46;
            t48 = (u32)sub_2628A4(r0, 0, (u32)((s32)(u32)(t47 >> 32) >> 4) - (u32)((s32)(u32)(t47 >> 32) >> 0x1f), t40, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r2 = 0;
            r1 = 0;
            r3 = t40;
            r0 = t48;
            r14 = 0;
        }
        cnd_2b6d20 = (s32)((r4 - 0x1c) - r5) > (s32)0x37;
        r0 = (r4 - 0x1c) - r5;
        r4 = r4 - 0x1c;
        if (cnd_2b6d20) goto L_2b6cdc;
    }
L_2b6d30:
    return r0;
L_2b6d38:
    if (r2 >= r12) { t49 = *G<u32>(r3); }
    cnd_2b6d38 = ((r2 >= r12) ? (r12 > ((r2 >= r12) ? t49 : r2)) : (r2 > r12));
    r2 = ((r2 >= r12) ? t49 : r2);
    if (cnd_2b6d38) goto L_2b6bc0;
L_2b6d48:
    t50 = *G<u32>(r7);
    r3 = t50;
    if (t50 < r2) {
    L_2b6d54:
        t51 = *G<u32>(r7 + 0x1c);
        r3 = t51;
        r7 = r7 + 0x1c;
        if (t51 < r2) goto L_2b6d54;
    }
L_2b6d60:
    t52 = *G<u32>(r0 - 0x1c);
    r3 = t52;
    r0 = r0 - 0x1c;
    if (r2 < t52) goto L_2b6d60;
    if (r7 >= r0) {
        t53 = (u32)sub_2B6B44(r7, r1, (u32)((s32)(r5 + (r5 >> 0x1f)) >> 1), r3);
        r0 = r7 - r4;
        r5 = (u32)((s32)(r5 + (r5 >> 0x1f)) >> 1);
        r2 = 0;
        r1 = r7;
        r3 = 0;
        r14 = 0;
        if ((s32)(r7 - r4) >= (s32)0x1dc) goto L_2b6b68;
        return r0;
    }
    t54 = *G<float>(r7 + 0x14);
    t55 = *G<float>(r7 + 0x18);
    t56 = *G<float>(r0 + 0x10);
    t57 = *G<float>(r7);
    t58 = *G<float>(r0 + 0x14);
    t59 = *G<float>(r0 + 0x18);
    t60 = *G<float>(r7 + 4);
    t61 = *G<float>(r7 + 8);
    t62 = *G<float>(r0 + 8);
    t63 = *G<float>(r0 + 0xc);
    t64 = *G<u32>(r7 + 0xc);
    t65 = *G<u32>(r7 + 0x10);
    t66 = *G<float>(r0);
    t67 = *G<float>(r0 + 4);
    *G<float>(r7 + 0x10) = t56;
    *G<float>(r7 + 0x14) = t58;
    *G<float>(r7 + 0x18) = t59;
    *G<float>(r7 + 8) = t62;
    *G<float>(r7 + 0xc) = t63;
    *G<float>(r7) = t66;
    *G<float>(r7 + 4) = t67;
    *G<float>(r0) = t57;
    *G<float>(r0 + 4) = t60;
    *G<float>(r0 + 8) = t61;
    *G<u32>(r0 + 0xc) = t64;
    *G<u32>(r0 + 0x10) = t65;
    *G<float>(r0 + 0x14) = t54;
    *G<float>(r0 + 0x18) = t55;
    r3 = r0 + 0x14;
    r8 = r7 + 8;
    r6 = t64;
    f7 = t54;
    f8 = t55;
    f0 = t56;
    f2 = t57;
    f9 = t58;
    f1 = t59;
    f3 = t60;
    f4 = t61;
    f5 = t62;
    f6 = t63;
    r12 = t65;
    f10 = t66;
    f11 = t67;
    r7 = r7 + 0x1c;
    goto L_2b6d48;
}

// 0x2b6e10: machine-generated draft
// not decompiled yet: sub_2B6F94, sub_2B77AC, sub_2B7FF4, sub_2B8700, sub_2D73D0, sub_2D7630, sub_2D8698, sub_2D9480, sub_2D95BC, sub_320C24, sub_321AB0
GFUNC(0x2b6e10, u32, sub_2B6E10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{};
    u32 t11{}, t12{}, t13{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t25{}, t27{}, t3{}, t30{}, t31{}, t32{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t5{}, t6{}, t7{};
    float t10{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    t2 = (u32)sub_2D7630(*G<u32>(r0 + 0x3ec), r0, 0, 0, f0, f1);
    t3 = *G<u32>(r0 + 0x3ec);
    t4 = *G<u8>(t3 + 8);
    *G<u8>(t3 + 8) = t4 | 2;
    *G<u32>(r0 + 0x3ec) = 0;
    t5 = *G<u32>(r0 + 0x3e8);
    r4 = r0;
    r1 = t4 | 2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = (u32)sub_321AB0(r0, 0, 0, r3);
        t7 = xr.r1;
        *G<u32>(r4 + 0x3e8) = r5;
        r0 = t6;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) & 0xffffffdf;
    t9 = *G<float>(r4 + 0x3dc);
    t10 = *G<float>(r4 + 0x3d8);
    t11 = (u32)sub_320C24(0x4e00, 0, 0, r3);
    t12 = xr.r1;
    r0 = t11;
    f16 = t9;
    f17 = t10;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) {
        *G<u32>(fr + 0x20) = 0x49bbf8;
        *G<float>(fr + 0x24) = f16;
        *G<float>(fr + 0x28) = f17;
        t13 = (u32)sub_2B7FF4(r0, fr + 0x20);
        r1 = 0;
        r2 = 0;
        r0 = t13;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x3e8) = r0;
    *G<u32>(fr + 4) = *G<u32>(r4 + 0x3c4);
    *G<u32>(fr + 8) = *G<u32>(r4 + 0x3c8);
    *G<u32>(fr + 0xc) = *G<u32>(r4 + 0x3cc);
    t17 = *G<u32>(r4 + 0x3e8);
    t18 = *G<u32>(t17);
    *G<u32>(fr + 0) = fr + 4;
    t19 = *G<u32>(r4 + 0x3c0);
    t21 = (u32)sub_2B77AC(r4, t18, t17, t19, *G<float>(r4 + 0x3d0), 0.0f, *G<u32>(fr + 0));
    t22 = *G<u32>(r4 + 0x3ec);
    *G<u32>(t22 + 0xf8) = 0x2249f0;
    *G<u32>(t22 + 0xfc) = r4;
    t23 = *G<u32>(r4 + 0x3ec);
    t25 = (u32)sub_2D73D0(t23, *G<u32>(r4 + 0x364), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t27 = *G<u32>(*G<u32>(r4 + 0x3e8));
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t27 != 0) {
        t30 = *G<u32>(*G<u32>(*G<u32>(r4 + 0x3ec) + 0xe0));
        *G<u8>(t30 + 0x28) = r5;
        r0 = t30;
    }
    t31 = *G<u32>(r4 + 0x39c);
    t32 = *G<u32>(t31 + 0x14);
    t35 = vcallx(t32, 4, *G<u32>(*G<u32>(t32) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    *G<u32>(fr + 0) = r5;
    t36 = (u32)sub_2B8700(fr + 0x10, 8, 7, 0x2b6f8c, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t37 = (u32)sub_2B6F94(t31, fr + 0x10, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t38 = (u32)sub_2D8698(t31, 1);
    t40 = (u32)sub_2D9480(t31, 1);
    *G<u8>(t31 + 0x44) = 4;
    t41 = (u32)sub_2D95BC(t31, 0x13);
    return t41;
}

// 0x2b6f94: machine-generated draft
// not decompiled yet: sub_2D0C58, sub_2D96CC, sub_2FF2D8, sub_316FD4, sub_317FC8, sub_31F940, sub_322B4C
GFUNC(0x2b6f94, u32, sub_2B6F94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_2b6f94{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_317FC8(r0 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    cnd_2b6f94 = r2 == 0;
    r4 = r0;
    r6 = r1;
    r5 = r2;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r0 = t1;
    r2 = r1;
    r1 = 0;
    if (!(cnd_2b6f94)) {
        t2 = *G<u32>(r4 + 0x118);
        if (t2 != 0) { t3 = (u32)sub_322B4C(t2, 0, 0, r3); }
        t4 = (u32)sub_316FD4(r6, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t5 = (u32)sub_31F940((t4 << 1) + 2, 0, 0, 0);
        *G<u32>(r4 + 0x118) = t5;
        t6 = (u32)sub_2FF2D8(t5, r6, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t7 = *G<u32>(r4 + 0x118);
        *G<u16>(t7 + (t4 << 1)) = r7;
        t8 = *G<u32>(r4 + 0x118);
        r0 = t7 + (t4 << 1);
        r1 = 0;
        r2 = t8;
        r3 = 0;
        r14 = 0;
        r5 = t4;
    }
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r7;
    *G<u32>(fr + 0xc) = r7;
    t10 = (u32)sub_2D0C58(r4 + 0x18, *G<u32>(r4 + 0x14), r2, fr + 0, f0, f1, 0, 0, f2, f3);
    t11 = *G<u8>(r4 + 0x11c);
    r1 = 0;
    r3 = 0;
    r0 = t11;
    r2 = 0;
    r14 = 0;
    if (t11 != 0) {
        t13 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = r7;
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 + 0x18;
}

// 0x2b704c: machine-generated draft
// not decompiled yet: sub_223718, sub_223A58, sub_2B7300, sub_2B8798, sub_2D5454, sub_2D73BC, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2E7CF4, sub_2F4290, sub_2FE658, sub_2FF170, sub_307DD8, sub_317FC8
GFUNC(0x2b704c, u32, sub_2B704C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t3{}, t30{}, t31{}, t33{}, t34{}, t36{}, t37{}, t39{}, t4{}, t40{}, t43{}, t44{}, t46{}, t47{}, t49{}, t51{}, t54{}, t56{}, t58{}, t61{}, t66{}, t69{}, t7{}, t8{};
    float t28{}, t41{}, t48{}, t62{}, t63{}, t64{}, t71{}, t72{}, t73{}, t74{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u32>(r0 + 0x3ec);
    r4 = r0;
    r8 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x390);
        t3 = *G<u32>(r4 + 0x3d8);
        t4 = *G<u32>(t2 + 0x14);
        t7 = vcallx(t4, 4, *G<u32>(*G<u32>(t4) + 0x10), r2, r3, f0, f1);
        t74 = xr.s3;
        t73 = xr.s2;
        t72 = xr.s1;
        t71 = xr.s0;
        r5 = t2;
        r6 = t3;
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t71;
        f1 = t72;
        f2 = t73;
        f3 = t74;
        r7 = 0;
        if (t3 == 7) goto L_2b7190;
        *G<u32>(fr + 0) = r6 + 1;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0xc) = 0;
        t8 = (u32)sub_317FC8(r5 + 0x18, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t10 = (u32)sub_2D5454(r5 + 0x18, *G<u32>(r5 + 0x14), 0xbb, fr + 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t11 = *G<u8>(r5 + 0x11c);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t11;
        r10 = 0xbb;
        r9 = fr + 0;
        r14 = 0;
        if (t11 != 0) {
            t13 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
            *G<u8>(r5 + 0x11c) = r7;
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_2b70e4:
        t14 = (u32)sub_2D8698(r5, 1);
        t16 = (u32)sub_2D9480(r5, 1);
        *G<u8>(r5 + 0x44) = 4;
        t17 = (u32)sub_2D95BC(r5, 0x13);
        t19 = *G<u32>(*G<u32>(r4 + 0x3e8));
        r1 = 0;
        r0 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 0x540898;
        if (t19 == 0) goto L_2b71a8;
        t21 = *G<u32>(*G<u32>(r4 + 0x3ec) + 0x10c);
        t22 = (u32)sub_223A58(r4, (t21 + (((r8 << 3) - r8) << 2)) + 4, 0, r3, f0, f1, 0, 0, f2, f3);
        t23 = *G<u32>(r4 + 0x3dc);
        r0 = t23;
        r1 = 0;
        r5 = (t21 + (((r8 << 3) - r8) << 2)) + 4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t23 == 5) goto L_2b71e0;
        t24 = *G<u32>(r4 + 0x3f4);
        r1 = t24;
        if (t24 != 0) {
            t26 = (u32)sub_2FF170(*G<u32>(r6), r1, r2, r3, f0, f1, 0, 0, f2, f3);
            t27 = xr.r1;
            t28 = xr.s1;
            *G<u32>(r4 + 0x3f4) = r7;
            r0 = t26;
            r1 = t27;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t28;
        }
        t30 = (u32)sub_2B7300(*G<u32>(r4 + 0x3f8), 1, 0, r3, f0, f1, 0, 0, f2, f3);
        t31 = *G<u32>(r4 + 0x3f8);
        return sub_2D73BC(t31, *G<u32>(r5 + 4), 0);
    L_2b7190:
        t33 = (u32)sub_2B8798(r5, 0x17d, 0, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t33;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2b70e4;
    L_2b71a8:
        t34 = (u32)sub_223718(r4, 0, r2, r3, f0);
        t36 = (u32)sub_2B7300(*G<u32>(r4 + 0x3f8), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t37 = *G<u32>(r4 + 0x3f4);
        r0 = t36;
        r1 = t37;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t37 != 0) {
            t39 = (u32)sub_2FF170(*G<u32>(r6), r1, r2, r3, f0, f1, 0, 0, f2, f3);
            t40 = xr.r1;
            t41 = xr.s1;
            *G<u32>(r4 + 0x3f4) = r7;
            r0 = t39;
            r1 = t40;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t41;
        }
    }
    return r0;
L_2b71e0:
    t43 = (u32)sub_2B7300(*G<u32>(r4 + 0x3f8), 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t44 = *G<u32>(r4 + 0x3f4);
    r0 = t43;
    r1 = t44;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t44 != 0) {
        t46 = (u32)sub_2FF170(*G<u32>(r6), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t47 = xr.r1;
        t48 = xr.s1;
        *G<u32>(r4 + 0x3f4) = r7;
        r0 = t46;
        r1 = t47;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t48;
    }
    t49 = *G<u32>(r5 + 0x18);
    *G<u32>(fr + 4) = 4;
    *G<u32>(fr + 8) = r7;
    *G<u32>(fr + 0xc) = r7;
    *G<u32>(fr + 0x10) = r7;
    *G<u32>(fr + 0) = r7;
    t51 = (u32)sub_2F4290(*G<u32>(r6), 0, 0x1d37838b, t49, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r4 + 0x3f4) = t51;
    t54 = vcallx(t51, 3, 1, *G<u32>(*G<u32>(t51) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    t56 = (u32)sub_2FE658(*G<u32>(r4 + 0x3f4), 0, 0, 0, 15.0f);
    *G<float>(fr + 0x20) = 0.0f;
    *G<float>(fr + 0x24) = 90.0f;
    *G<float>(fr + 0x28) = 0.0f;
    t58 = (u32)sub_307DD8(*G<u32>(r4 + 0x3f4), fr + 0x20);
    t61 = *G<u32>(*G<u32>(r4 + 0x3f4) + 0x10);
    t62 = *G<float>(t61 + 0x20);
    t63 = *G<float>(t61 + 0x24);
    t64 = *G<float>(t61 + 0x28);
    *G<float>(fr + 0x14) = t62 * 1.2999999523162842f;
    *G<float>(fr + 0x18) = t63 * 1.2999999523162842f;
    *G<float>(fr + 0x1c) = t64;
    t66 = (u32)sub_2E7CF4(*G<u32>(r4 + 0x3f4), fr + 0x14);
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 80.0f;
    *G<float>(fr + 0x1c) = 0.0f;
    t69 = (u32)sub_307DD8(*G<u32>(r4 + 0x3f4), fr + 0x14);
    return t69;
}

// 0x2b72ec: machine-generated draft
// not decompiled yet: sub_2B7318
GFUNC(0x2b72ec, u32, sub_2B72EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    *G<u8>(r0 + 0x3d4) = 1;
    t2 = *G<u32>(*G<u32>(r0 + 0x3f8));
    if (t2 == 0) return sub_2B7318(t2);
    r1 = 0;
    r0 = t2;
    return vcallx(r0, 3, r1, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x2b7300: machine-generated draft
GFUNC(0x2b7300, u32, sub_2B7300, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0);
    r0 = t1;
    if (t1 != 0) {
        return vcallx(r0, 3, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x2b7318: machine-generated draft
GFUNC(0x2b7318, u32, sub_2B7318, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x2b731c: machine-generated draft
// not decompiled yet: sub_2D6E50, sub_2E9824
GFUNC(0x2b731c, u32, sub_2B731C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t13{}, t16{}, t2{}, t20{}, t23{}, t27{}, t30{}, t34{}, t37{}, t41{}, t44{}, t48{}, t51{}, t55{}, t58{}, t6{}, t62{}, t65{}, t69{}, t72{}, t76{}, t9{};
    float t11{}, t12{}, t18{}, t19{}, t25{}, t26{}, t32{}, t33{}, t39{}, t4{}, t40{}, t46{}, t47{}, t5{}, t53{}, t54{}, t60{}, t61{}, t67{}, t68{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 0) = 0x4c7618;
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 0xc) = 0;
    t2 = (u32)sub_2E9824(*G<u32>(r0 + 4), 0x2b7520, 0, 0, f0, f1, 0, 0, f2, f3);
    t4 = xr.s2;
    t5 = xr.s3;
    *G<u32>(fr + 0xc) = t2;
    t6 = (u32)sub_2D6E50(fr + 0, r1);
    *G<u32>(fr + 0) = 0x4c7618;
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 0xc) = 0;
    t9 = (u32)sub_2E9824(*G<u32>(r0 + 4), 0x2b752c, 0, 0, 0.0f, 0.0f, 0, 0, t4, t5);
    t11 = xr.s2;
    t12 = xr.s3;
    *G<u32>(fr + 0xc) = t9;
    t13 = (u32)sub_2D6E50(fr + 0, r1);
    *G<u32>(fr + 0) = 0x4c7618;
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 0xc) = 0;
    t16 = (u32)sub_2E9824(*G<u32>(r0 + 4), 0x2b7534, 0, 0, 0.0f, 0.0f, 0, 0, t11, t12);
    t18 = xr.s2;
    t19 = xr.s3;
    *G<u32>(fr + 0xc) = t16;
    t20 = (u32)sub_2D6E50(fr + 0, r1);
    *G<u32>(fr + 0) = 0x4c7618;
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 0xc) = 0;
    t23 = (u32)sub_2E9824(*G<u32>(r0 + 4), 0x2b7538, 0, 0, 0.0f, 0.0f, 0, 0, t18, t19);
    t25 = xr.s2;
    t26 = xr.s3;
    *G<u32>(fr + 0xc) = t23;
    t27 = (u32)sub_2D6E50(fr + 0, r1);
    *G<u32>(fr + 0) = 0x4c7618;
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 0xc) = 0;
    t30 = (u32)sub_2E9824(*G<u32>(r0 + 4), 0x2b7540, 0, 0, 0.0f, 0.0f, 0, 0, t25, t26);
    t32 = xr.s2;
    t33 = xr.s3;
    *G<u32>(fr + 0xc) = t30;
    t34 = (u32)sub_2D6E50(fr + 0, r1);
    *G<u32>(fr + 0) = 0x4c7618;
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 0xc) = 0;
    t37 = (u32)sub_2E9824(*G<u32>(r0 + 4), 0x2b7548, 0, 0, 0.0f, 0.0f, 0, 0, t32, t33);
    t39 = xr.s2;
    t40 = xr.s3;
    *G<u32>(fr + 0xc) = t37;
    t41 = (u32)sub_2D6E50(fr + 0, r1);
    *G<u32>(fr + 0) = 0x4c7618;
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 0xc) = 0;
    t44 = (u32)sub_2E9824(*G<u32>(r0 + 4), 0x2b754c, 0, 0, 0.0f, 0.0f, 0, 0, t39, t40);
    t46 = xr.s2;
    t47 = xr.s3;
    *G<u32>(fr + 0xc) = t44;
    t48 = (u32)sub_2D6E50(fr + 0, r1);
    *G<u32>(fr + 0) = 0x4c7618;
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 0xc) = 0;
    t51 = (u32)sub_2E9824(*G<u32>(r0 + 4), 0x2b7554, 0, 0, 0.0f, 0.0f, 0, 0, t46, t47);
    t53 = xr.s2;
    t54 = xr.s3;
    *G<u32>(fr + 0xc) = t51;
    t55 = (u32)sub_2D6E50(fr + 0, r1);
    *G<u32>(fr + 0) = 0x4c7618;
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 0xc) = 0;
    t58 = (u32)sub_2E9824(*G<u32>(r0 + 4), 0x2b755c, 0, 0, 0.0f, 0.0f, 0, 0, t53, t54);
    t60 = xr.s2;
    t61 = xr.s3;
    *G<u32>(fr + 0xc) = t58;
    t62 = (u32)sub_2D6E50(fr + 0, r1);
    *G<u32>(fr + 0) = 0x4c7618;
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 0xc) = 0;
    t65 = (u32)sub_2E9824(*G<u32>(r0 + 4), 0x2b7564, 0, 0, 0.0f, 0.0f, 0, 0, t60, t61);
    t67 = xr.s2;
    t68 = xr.s3;
    *G<u32>(fr + 0xc) = t65;
    t69 = (u32)sub_2D6E50(fr + 0, r1);
    *G<u32>(fr + 0) = 0x4c7618;
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 0xc) = 0;
    t72 = (u32)sub_2E9824(*G<u32>(r0 + 4), 0x2b756c, 0, 0, 0.0f, 0.0f, 0, 0, t67, t68);
    *G<u32>(fr + 0xc) = t72;
    t76 = (u32)sub_2D6E50(fr + 0, r1);
    return t76;
}

// 0x2b7574: machine-generated draft
// not decompiled yet: sub_2D6E50, sub_2E9824
GFUNC(0x2b7574, u32, sub_2B7574, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t13{}, t16{}, t2{}, t20{}, t23{}, t27{}, t30{}, t34{}, t37{}, t41{}, t44{}, t48{}, t51{}, t55{}, t58{}, t6{}, t62{}, t9{};
    float t11{}, t12{}, t18{}, t19{}, t25{}, t26{}, t32{}, t33{}, t39{}, t4{}, t40{}, t46{}, t47{}, t5{}, t53{}, t54{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 0) = 0x4c7618;
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 0xc) = 0;
    t2 = (u32)sub_2E9824(*G<u32>(r0 + 4), 0x2b7720, 0, 0, f0, f1, 0, 0, f2, f3);
    t4 = xr.s2;
    t5 = xr.s3;
    *G<u32>(fr + 0xc) = t2;
    t6 = (u32)sub_2D6E50(fr + 0, r1);
    *G<u32>(fr + 0) = 0x4c7618;
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 0xc) = 0;
    t9 = (u32)sub_2E9824(*G<u32>(r0 + 4), 0x2b772c, 0, 0, 0.0f, 0.0f, 0, 0, t4, t5);
    t11 = xr.s2;
    t12 = xr.s3;
    *G<u32>(fr + 0xc) = t9;
    t13 = (u32)sub_2D6E50(fr + 0, r1);
    *G<u32>(fr + 0) = 0x4c7618;
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 0xc) = 0;
    t16 = (u32)sub_2E9824(*G<u32>(r0 + 4), 0x2b773c, 0, 0, 0.0f, 0.0f, 0, 0, t11, t12);
    t18 = xr.s2;
    t19 = xr.s3;
    *G<u32>(fr + 0xc) = t16;
    t20 = (u32)sub_2D6E50(fr + 0, r1);
    *G<u32>(fr + 0) = 0x4c7618;
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 0xc) = 0;
    t23 = (u32)sub_2E9824(*G<u32>(r0 + 4), 0x2b774c, 0, 0, 0.0f, 0.0f, 0, 0, t18, t19);
    t25 = xr.s2;
    t26 = xr.s3;
    *G<u32>(fr + 0xc) = t23;
    t27 = (u32)sub_2D6E50(fr + 0, r1);
    *G<u32>(fr + 0) = 0x4c7618;
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 0xc) = 0;
    t30 = (u32)sub_2E9824(*G<u32>(r0 + 4), 0x2b775c, 0, 0, 0.0f, 0.0f, 0, 0, t25, t26);
    t32 = xr.s2;
    t33 = xr.s3;
    *G<u32>(fr + 0xc) = t30;
    t34 = (u32)sub_2D6E50(fr + 0, r1);
    *G<u32>(fr + 0) = 0x4c7618;
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 0xc) = 0;
    t37 = (u32)sub_2E9824(*G<u32>(r0 + 4), 0x2b776c, 0, 0, 0.0f, 0.0f, 0, 0, t32, t33);
    t39 = xr.s2;
    t40 = xr.s3;
    *G<u32>(fr + 0xc) = t37;
    t41 = (u32)sub_2D6E50(fr + 0, r1);
    *G<u32>(fr + 0) = 0x4c7618;
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 0xc) = 0;
    t44 = (u32)sub_2E9824(*G<u32>(r0 + 4), 0x2b777c, 0, 0, 0.0f, 0.0f, 0, 0, t39, t40);
    t46 = xr.s2;
    t47 = xr.s3;
    *G<u32>(fr + 0xc) = t44;
    t48 = (u32)sub_2D6E50(fr + 0, r1);
    *G<u32>(fr + 0) = 0x4c7618;
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 0xc) = 0;
    t51 = (u32)sub_2E9824(*G<u32>(r0 + 4), 0x2b778c, 0, 0, 0.0f, 0.0f, 0, 0, t46, t47);
    t53 = xr.s2;
    t54 = xr.s3;
    *G<u32>(fr + 0xc) = t51;
    t55 = (u32)sub_2D6E50(fr + 0, r1);
    *G<u32>(fr + 0) = 0x4c7618;
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 0xc) = 0;
    t58 = (u32)sub_2E9824(*G<u32>(r0 + 4), 0x2b779c, 0, 0, 0.0f, 0.0f, 0, 0, t53, t54);
    *G<u32>(fr + 0xc) = t58;
    t62 = (u32)sub_2D6E50(fr + 0, r1);
    return t62;
}

// 0x2b77ac: machine-generated draft
// not decompiled yet: sub_2D6E50, sub_2E9824, sub_320C24
GFUNC(0x2b77ac, u32, sub_2B77AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t21{}, t25{}, t26{}, t27{}, t28{}, t30{}, t32{}, t36{}, t37{}, t38{}, t39{}, t6{}, t7{}, t8{};
    float t2{}, t23{}, t24{}, t3{}, t4{}, t41{}, t42{}, t43{}, t44{}, t5{};
    const Frame fr(124, 4);   // 120 bytes of locals, 1 stack arguments
    *G<u32>(fr + 120) = a4;
    t1 = *G<u32>(fr + 0x78);
    t2 = *G<float>(r0 + 0x364);
    t3 = *G<float>(t1);
    t4 = *G<float>(t1 + 4);
    t5 = *G<float>(t1 + 8);
    t6 = *G<u32>(0x49bb44);
    *G<u32>(fr + 0) = r0;
    *G<float>(fr + 4) = t2;
    *G<u16>(fr + 0xc) = r1;
    *G<u16>(fr + 0xe) = t6;
    *G<u32>(fr + 8) = r0 + 0x228;
    *G<float>(fr + 0x1c) = f0;
    *G<float>(fr + 0x10) = t3;
    *G<float>(fr + 0x14) = t4;
    *G<float>(fr + 0x18) = t5;
    *G<u32>(fr + 0x20) = 0x2b79f8;
    *G<u32>(fr + 0x24) = 0x2b7a04;
    *G<u32>(fr + 0x28) = 0x2b7a10;
    *G<u32>(fr + 0x2c) = 0x2b7a1c;
    *G<u32>(fr + 0x30) = 0x2b7a28;
    *G<u32>(fr + 0x34) = 0x524888;
    *G<u8>(fr + 0x38) = 1;
    *G<u8>(fr + 0x39) = 1;
    t7 = (u32)sub_320C24(0x114, 0, 0, 0x2b79f8);
    t8 = xr.r1;
    r7 = r3;
    r4 = r0;
    r6 = r2;
    r10 = 0x524888;
    r5 = 0x4c7618;
    r8 = 0;
    r9 = 0x2b7a28;
    r11 = 1;
    r1 = t8;
    r14 = 0;
    r3 = 0;
    r0 = t7;
    r2 = 0;
    if (t7 != 0) {
        *G<u8>(r0 + 8) = *G<u8>(r0 + 8) & 0xfffffffc;
        *G<u32>(r0) = 0x4c805c;
        *G<u8>(r0 + 0x14) = *G<u8>(r0 + 0x14) & 0xfffffffc;
        *G<u32>(r0 + 0xc) = 0x4c7b24;
        *G<u32>(r0 + 0x18) = r8;
        *G<u8>(r0 + 0x24) = *G<u8>(r0 + 0x24) & 0xfffffffc;
        *G<u32>(r0 + 0x1c) = 0x4c8024;
        *G<u32>(r0 + 0x28) = r5;
        *G<u32>(r0 + 0x30) = r8;
        *G<u32>(r0 + 0x38) = r5;
        *G<u32>(r0 + 0x34) = r8;
        *G<u32>(r0 + 0x40) = r8;
        *G<u32>(r0 + 0x44) = r8;
        *G<u32>(r0 + 0x88) = 0x4c92d8;
        *G<u32>(r0 + 0x8c) = r8;
        *G<u32>(r0 + 0xb0) = r8;
        *G<u32>(r0 + 0xac) = r8;
        *G<u32>(r0 + 0xb8) = r8;
        *G<u16>(r0 + 0xd2) = r8;
        *G<u16>(r0 + 0xd4) = r8;
        *G<u32>(r0 + 0xe0) = r8;
        *G<u32>(r0 + 0xe4) = r8;
        *G<u32>(r0 + 0xf8) = r8;
        *G<u32>(r0 + 0x100) = r8;
        *G<u32>(r0 + 0xdc) = r8;
        *G<u32>(r0) = 0x4cd528;
        *G<u32>(r0 + 0x10c) = r6;
        *G<u32>(r0 + 0xd8) = r8;
        r1 = 0x4cd528;
        r2 = r0 + 0x88;
        r3 = 0x4c92d8;
    }
    *G<u32>(r4 + 0x3ec) = r0;
    t14 = vcallx(r0, 5, fr + 0, r7, *G<u32>(*G<u32>(r0) + 0x14), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t44 = xr.s3;
    t43 = xr.s2;
    t42 = xr.s1;
    t41 = xr.s0;
    t15 = *G<u32>(r4 + 0x3ec);
    r1 = 0;
    r2 = t15;
    r3 = 0;
    r0 = t14;
    r14 = 0;
    f0 = t41;
    f1 = t42;
    f2 = t43;
    f3 = t44;
    if (t15 != 0) {
        t16 = *G<u32>(r4 + 0x318);
        if (t16 == 0) { *G<u32>(r2 + 4) = r8; }
        r1 = t16;
        if (t16 != 0) {
            if (r1 == r2) goto L_2b7960;
            t17 = *G<u32>(r1 + 4);
            r0 = t17;
            if (t17 != 0) {
            L_2b7934:
                if (r0 == r2) goto L_2b7960;
                t18 = *G<u32>(r0 + 4);
                r1 = r0;
                r0 = t18;
                if (t18 != 0) goto L_2b7934;
            }
            *G<u32>(r2 + 4) = r8;
            if (r1 != 0) { *G<u32>(r1 + 4) = r2; }
            if (r1 != 0) goto L_2b7960;
        }
        *G<u32>(r4 + 0x318) = r2;
    }
L_2b7960:
    t19 = *G<u32>(r4 + 0x364);
    *G<u32>(fr + 0x40) = r5;
    *G<u32>(fr + 0x48) = t19;
    *G<u32>(fr + 0x4c) = r8;
    t21 = (u32)sub_2E9824(*G<u32>(t19 + 4), 0x2b7a04, 0, 0, f0, f1, 0, 0, f2, f3);
    t23 = xr.s2;
    t24 = xr.s3;
    *G<u32>(fr + 0x4c) = t21;
    t25 = *G<u32>(r4 + 0x3ec);
    t26 = *G<u16>(t25 + 0xc0);
    t27 = *G<u16>(t25 + 0xc2);
    t28 = (u32)sub_2D6E50(fr + 0x40, ((t26 > t27) ? 0 : ((t26 <= t27) ? 1 : t27)));
    t30 = *G<u32>(r4 + 0x364);
    *G<u32>(fr + 0x40) = r5;
    *G<u32>(fr + 0x48) = t30;
    *G<u32>(fr + 0x4c) = r8;
    t32 = (u32)sub_2E9824(*G<u32>(t30 + 4), 0x2b79f8, 0, 0, 0.0f, 0.0f, 0, 0, t23, t24);
    *G<u32>(fr + 0x4c) = t32;
    t36 = *G<u32>(r4 + 0x3ec);
    t37 = *G<u16>(t36 + 0xc0);
    t38 = *G<u16>(t36 + 0xc2);
    t39 = (u32)sub_2D6E50(fr + 0x40, ((t37 > t38) ? 0 : ((t37 <= t38) ? 1 : t38)));
    return t39;
}

// 0x2b7a50: machine-generated draft
// not decompiled yet: sub_2CA7D4
GFUNC(0x2b7a50, u32, sub_2B7A50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{};
    u32 t10{}, t12{}, t14{}, t16{}, t18{}, t2{}, t20{}, t22{}, t24{}, t26{}, t28{}, t30{}, t32{}, t34{}, t36{}, t38{}, t4{}, t40{}, t42{}, t6{}, t8{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u8>(r1 + 0x43c) = r2;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = -150.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<u32>(fr + 0) = fr + 0x10;
    t2 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2b7e0c, fr + 4, -150.0f, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t4 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2b7e18, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t6 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2b7e28, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t8 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2b7e38, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t10 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2b7e48, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t12 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2b7e58, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t14 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2b7e68, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t16 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2b7e78, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t18 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2b7e88, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 650.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t20 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x364), 0x2b7e9c, fr + 0x10, 650.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = -128.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t22 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x360), 0x2b7eac, fr + 0x10, -128.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = -144.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t24 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x360), 0x2b7eb8, fr + 0x10, -144.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = -192.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t26 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x360), 0x2b7ec4, fr + 0x10, -192.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = -272.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t28 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x360), 0x2b7ecc, fr + 0x10, -272.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = -384.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t30 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x360), 0x2b7ed8, fr + 0x10, -384.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = -528.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t32 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x360), 0x2b7ee4, fr + 0x10, -528.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 470.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    r4 = r0;
    r5 = r1;
    f16 = 0.0f;
    r3 = fr + 0x10;
    r2 = 0x2b7eec;
    r14 = 0;
    f17 = 470.0f;
    r0 = r1;
    r1 = fr + 0xc;
    goto L_2b7ef4;
L_2b7ef4:
    t34 = (u32)sub_2CA7D4(r0, *G<u32>(r4 + 0x360), r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f16;
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x10) = f17;
    *G<float>(fr + 0x14) = f16;
    *G<float>(fr + 0x18) = f16;
    *G<u32>(fr + 0) = fr + 4;
    t36 = (u32)sub_2CA7D4(r5, *G<u32>(r4 + 0x360), 0x2b7fd0, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f16;
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = 196.0f;
    *G<float>(fr + 0x18) = f16;
    *G<u32>(fr + 0) = fr + 4;
    t38 = (u32)sub_2CA7D4(r5, *G<u32>(r4 + 0x360), 0x2b7fdc, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f16;
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = 196.0f;
    *G<float>(fr + 0x18) = f16;
    *G<u32>(fr + 0) = fr + 4;
    t40 = (u32)sub_2CA7D4(r5, *G<u32>(r4 + 0x360), 0x2b7fe4, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f16;
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = 196.0f;
    *G<float>(fr + 0x18) = f16;
    *G<u32>(fr + 0) = fr + 4;
    t42 = (u32)sub_2CA7D4(r5, *G<u32>(r4 + 0x360), 0x2b7fec, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    return t42;
}

// 0x2b7ff4: machine-generated draft
// not decompiled yet: sub_2B6A28, sub_2B6B44, sub_2C1BE0, sub_2D7178, sub_2D8C1C, sub_2DA4B4, sub_2DA6F8, sub_2EF674, sub_309A20
GFUNC(0x2b7ff4, u32, sub_2B7FF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t17{}, t19{}, t2{}, t21{}, t23{}, t26{}, t28{}, t29{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t48{}, t5{}, t50{}, t51{}, t53{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t71{}, t72{}, t74{}, t75{}, t8{}, t9{};
    u64 t55{};
    float t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{};
    bool cnd_2b7ff4{}, cnd_2b81d0{}, cnd_2b8244{}, cnd_2b825c{}, cnd_2b8308{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(fr + 36) = r0;
    *G<u32>(fr + 40) = r1;
    *G<u32>(fr + 0) = r0 + 4;
    *G<u32>(r0) = 0;
    t1 = (u32)sub_2EF674(fr + 4);
    *G<u32>(t1 + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0x67297400;
    t2 = (u32)sub_2D8C1C(fr + 4, 0x67297400);
    t4 = *G<u32>(*G<u32>(0x4ec440) + 0x138);
    if (t4 != 0) { t5 = *G<u32>(t4); }
    cnd_2b7ff4 = ((t4 == 0) ? 0 : ((t4 != 0) ? t5 : r8)) <= 0;
    r4 = 0;
    r9 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = 0x4ec440;
    r6 = 0;
    r10 = ((((t4 == 0) ? 0 : ((t4 != 0) ? t5 : r8)) > 0) ? 1 : r10);
    r0 = t4;
    r8 = ((t4 == 0) ? 0 : ((t4 != 0) ? t5 : r8));
    if (!(cnd_2b7ff4)) {
    L_2b8054:
        t6 = *G<u32>(r11);
        t8 = *G<u32>(*G<u32>(t6 + 0x138));
        if (t8 > r6) { *G<u32>(t6 + 0x140) = r6; }
        if (t8 > r6) { *G<u8>(t6 + 0x148) = r10; }
        t9 = (u32)sub_309A20(t6 + 0x134, ((t8 <= r6) ? 0xffffffff : r6));
        t10 = xr.r1;
        *G<u32>(t6 + 0x144) = t9;
        t11 = *G<u16>(t9 + 0x28);
        r0 = t11;
        r1 = t10;
        r4 = t6 + 0x134;
        r2 = 0;
        r14 = 0;
        r7 = t9;
        if (t11 != 0) {
            t13 = (u32)sub_2C1BE0(0, r6);
            r4 = 0x530640;
            r1 = 0;
            r0 = t13;
            r2 = 0;
            r14 = 0;
            r5 = ((t13 != 6) ? r6 : r5);
            if (t13 != 6) {
                t15 = (u32)sub_2C1BE0(0, r6);
                r0 = t15;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                if (t15 != 7) {
                    t17 = (u32)sub_2C1BE0(0, r5);
                    r0 = t17;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    if (t17 != 2) {
                        t19 = (u32)sub_2C1BE0(0, r5);
                        r0 = t19;
                        r1 = 0;
                        r2 = 0;
                        r14 = 0;
                        if (t19 != 8) {
                            t21 = (u32)sub_2C1BE0(0, r5);
                            r0 = t21;
                            r1 = 0;
                            r2 = 0;
                            r14 = 0;
                            if (t21 != 9) {
                                t23 = (u32)sub_2DA4B4(0, r6);
                                r0 = t23;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                if (t23 != 0) {
                                    t26 = *G<u32>(*G<u32>(*G<u32>(fr + 0x28)) + 8);
                                    t28 = fcallx(t26, *G<u32>(fr + 0x28), r7, t26, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                                    r0 = t28;
                                    r1 = 0;
                                    r2 = 0;
                                    r3 = 0;
                                    r14 = 0;
                                    if (t28 != 0) {
                                        t29 = *G<u32>(fr + 0);
                                        *G<u32>(t29) = *G<u16>(r7 + 0x28);
                                        *G<u32>(*G<u32>(fr + 0) + 4) = r6;
                                        t32 = *G<u32>(fr + 0);
                                        t33 = *G<u32>(r7);
                                        *G<u32>(t32 + 8) = t33;
                                        t34 = *G<u32>(fr + 8);
                                        if (t34 != 0) { t35 = *G<u32>(t34); }
                                        r0 = ((t34 != 0) ? t35 : t34);
                                        r1 = t33;
                                        r5 = fr + 4;
                                        r4 = 1;
                                        if (!((t34 != 0) ? (((t34 != 0) ? t35 : t34) <= 1) : (t34 <= 0))) {
                                        L_2b819c:
                                            t37 = *G<u32>(*G<u32>(fr + 8));
                                            if (t37 > r4) { *G<u8>(r5 + 0x14) = r10; }
                                            if (t37 > r4) { *G<u32>(fr + 0x10) = ((t37 <= r4) ? 0xffffffff : r4); }
                                            t38 = (u32)sub_309A20(r5, ((t37 <= r4) ? 0xffffffff : r4));
                                            *G<u32>(fr + 0x14) = t38;
                                            t40 = *G<u32>(t38 + 4);
                                            r2 = 0;
                                            r1 = t40;
                                            r0 = t38;
                                            r14 = 0;
                                            if (t40 == r6) goto L_2b81f4;
                                            t41 = *G<u32>(fr + 8);
                                            if (t41 != 0) { t42 = *G<u32>(t41); }
                                            cnd_2b81d0 = ((t41 != 0) ? t42 : t41) > (r4 + 1);
                                            r0 = ((t41 != 0) ? t42 : t41);
                                            r4 = r4 + 1;
                                            if (cnd_2b81d0) goto L_2b819c;
                                        }
                                        t43 = *G<u32>(fr + 0);
                                        *G<u32>(t43 + 8) = 0;
                                        r1 = t43;
                                        r0 = 0;
                                    L_2b81f4:
                                        t44 = *G<u32>(fr + 0);
                                        *G<u32>(t44 + 0xc) = *G<u32>(r7 + 4);
                                        t46 = *G<u32>(fr + 0);
                                        *G<u32>(t46 + 0x10) = *G<u32>(r7 + 0x10);
                                        t48 = *G<u32>(r7 + 8);
                                        *G<u32>(*G<u32>(fr + 0) + 0x14) = (t48 << 0x18) >> 0x1d;
                                        t50 = *G<u32>(fr + 0);
                                        t51 = *G<u32>(r7 + 0x20);
                                        *G<u32>(t50 + 0x18) = t51;
                                        *G<u32>(fr + 0) = *G<u32>(fr + 0) + 0x1c;
                                        t53 = *G<u32>(r9);
                                        *G<u32>(r9) = t53 + 1;
                                        r0 = t53 + 1;
                                        r1 = t51;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        cnd_2b8244 = (r6 + 1) < r8;
        r6 = r6 + 1;
        if (cnd_2b8244) goto L_2b8054;
    }
    t54 = *G<u32>(r9);
    r0 = t54;
    if (t54 != 0) {
        cnd_2b825c = (r9 + 4) == ((r9 + (((r0 << 3) - r0) << 2)) + 4);
        r4 = r9 + 4;
        r5 = (r9 + (((r0 << 3) - r0) << 2)) + 4;
        r0 = r9 + (((r0 << 3) - r0) << 2);
        if (!(cnd_2b825c)) {
            t55 = (((u64)(r5 - r4) << 32) | 0) + (u64)((s64)(s32)0x92492493 * (s32)(r5 - r4));
            t56 = (u32)sub_2B6B44(r4, r5, (u32)((s32)(u32)(t55 >> 32) >> 4) - (u32)((s32)(u32)(t55 >> 32) >> 0x1f), r3);
            r2 = 0;
            r1 = 0;
            r6 = r5 - r4;
            r0 = t56;
            r3 = 0;
            r14 = 0;
            if ((s32)(r5 - r4) >= (s32)0x1dc) {
                t57 = (u32)sub_2B6A28(r4, r4 + 0x1c0);
                r1 = r4 + 0x1c0;
                r0 = t57;
                r2 = 0;
                r3 = 0;
                r12 = r4 + 0x1c0;
                r14 = 0;
                if ((r4 + 0x1c0) == r5) goto L_2b833c;
            L_2b82c0:
                t58 = *G<u32>(r12);
                t59 = *G<u32>(r12 + 4);
                t60 = *G<u32>(r12 + 0x14);
                t61 = *G<u32>(r12 + 0x10);
                t62 = *G<float>(r12 + 0x18);
                t63 = *G<float>(r12 + 8);
                t64 = *G<float>(r12 + 0xc);
                r1 = r12;
                r2 = t58;
                r6 = t59;
                r0 = r12;
                r7 = t60;
                r8 = t61;
                f0 = t62;
                f7 = t63;
                f8 = t64;
                goto L_2b82fc;
            L_2b82e4:
                t65 = *G<float>(r1 + 4);
                t66 = *G<float>(r1 + 8);
                t67 = *G<float>(r1 + 0xc);
                t68 = *G<float>(r1 + 0x10);
                t69 = *G<float>(r1 + 0x14);
                t70 = *G<float>(r1 + 0x18);
                *G<u32>(r0) = r3;
                *G<float>(r0 + 4) = t65;
                *G<float>(r0 + 8) = t66;
                *G<float>(r0 + 0xc) = t67;
                *G<float>(r0 + 0x10) = t68;
                *G<float>(r0 + 0x14) = t69;
                *G<float>(r0 + 0x18) = t70;
                r10 = r1 + 4;
                r4 = r0 + 4;
                f1 = t65;
                f2 = t66;
                f3 = t67;
                f4 = t68;
                f5 = t69;
                f6 = t70;
                r0 = r1;
            L_2b82fc:
                t71 = *G<u32>(r1 - 0x1c);
                r3 = t71;
                r1 = r1 - 0x1c;
                if (t71 > r2) goto L_2b82e4;
                *G<u32>(r0) = r2;
                *G<u32>(r0 + 4) = r6;
                *G<float>(r0 + 8) = f7;
                *G<float>(r0 + 0xc) = f8;
                *G<u32>(r0 + 0x14) = r7;
                *G<u32>(r0 + 0x10) = r8;
                *G<float>(r0 + 0x18) = f0;
                cnd_2b8308 = (r12 + 0x1c) != r5;
                r1 = r0 + 8;
                r12 = r12 + 0x1c;
                if (cnd_2b8308) goto L_2b82c0;
            } else {
                t72 = (u32)sub_2B6A28(r4, r5);
                r1 = r5;
                r0 = t72;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_2b833c:
    t74 = (u32)sub_2D7178(fr + 4, *G<u32>(fr + 0x1c), r2, r3);
    *G<u32>(fr + 0x1c) = 0;
    t75 = (u32)sub_2DA6F8(fr + 4);
    return r9;
}

// 0x2b8378: machine-generated draft
GFUNC(0x2b8378, u32, sub_2B8378, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{};
    u32 t1{}, t2{}, t32{};
    u64 t8{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_2b83e8{}, cnd_2b83f0{}, cnd_2b8468{};
    if (r0 == r1) return r0;
    r5 = r0 + 0x18;
    r6 = (((r0 + 0x18) != r1) ? 0x2aaaaaab : r6);
    if ((r0 + 0x18) != r1) {
    L_2b8394:
        t1 = *G<u32>(r5);
        t2 = *G<u32>(r0);
        t3 = *G<float>(r5 + 4);
        t4 = *G<float>(r5 + 8);
        t5 = *G<float>(r5 + 0xc);
        t6 = *G<float>(r5 + 0x10);
        t7 = *G<float>(r5 + 0x14);
        r12 = t1;
        r3 = ((t1 >= t2) ? r5 : (r5 + 4));
        r2 = r5;
        f0 = t3;
        f1 = t4;
        f2 = t5;
        f3 = t6;
        f4 = t7;
        if (t1 >= t2) goto L_2b8450;
        r4 = r2 - r0;
        r3 = r2 + 0x18;
        if ((s32)(r2 - r0) > (s32)0x17) {
            t8 = (u64)(s64)(s32)r6 * (s64)(s32)r4;
            r7 = (u32)((s32)(u32)(t8 >> 32) >> 2);
            r4 = (u32)((s32)(u32)(t8 >> 32) >> 2) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f);
            if ((((u32)((s32)(u32)(t8 >> 32) >> 2) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) & 1) != 0) {
                t9 = *G<float>(r5 - 0x18);
                t10 = *G<float>(r5 - 0x14);
                t11 = *G<float>(r5 - 0x10);
                t12 = *G<float>(r5 - 0xc);
                t13 = *G<float>(r5 - 8);
                t14 = *G<float>(r5 - 4);
                *G<float>(r3 - 0x18) = t9;
                *G<float>(r3 - 0x14) = t10;
                *G<float>(r3 - 0x10) = t11;
                *G<float>(r3 - 0xc) = t12;
                *G<float>(r3 - 8) = t13;
                *G<float>(r3 - 4) = t14;
                r2 = r5 - 0x18;
                r3 = r3 - 0x18;
                f5 = t9;
                f6 = t10;
                f7 = t11;
                f8 = t12;
                f9 = t13;
                f10 = t14;
            }
            cnd_2b83e8 = (u32)((s32)r4 >> 1) == 0;
            r4 = (u32)((s32)r4 >> 1);
            if (!(cnd_2b83e8)) {
            L_2b83f0:
                t15 = *G<float>(r2 - 0x18);
                t16 = *G<float>(r2 - 0x14);
                t17 = *G<float>(r2 - 0x10);
                t18 = *G<float>(r2 - 0xc);
                t19 = *G<float>(r2 - 8);
                t20 = *G<float>(r2 - 4);
                *G<float>(r3 - 0x18) = t15;
                *G<float>(r3 - 0x14) = t16;
                *G<float>(r3 - 0x10) = t17;
                *G<float>(r3 - 0xc) = t18;
                *G<float>(r3 - 8) = t19;
                *G<float>(r3 - 4) = t20;
                t21 = *G<float>(r2 - 0x30);
                t22 = *G<float>(r2 - 0x2c);
                t23 = *G<float>(r2 - 0x28);
                t24 = *G<float>(r2 - 0x24);
                t25 = *G<float>(r2 - 0x20);
                t26 = *G<float>(r2 - 0x1c);
                *G<float>(r3 - 0x30) = t21;
                *G<float>(r3 - 0x2c) = t22;
                *G<float>(r3 - 0x28) = t23;
                *G<float>(r3 - 0x24) = t24;
                *G<float>(r3 - 0x20) = t25;
                *G<float>(r3 - 0x1c) = t26;
                cnd_2b83f0 = r4 != 1;
                r7 = r3 - 0x18;
                r2 = r2 - 0x30;
                f5 = t21;
                f6 = t22;
                f7 = t23;
                f8 = t24;
                f9 = t25;
                f10 = t26;
                r4 = r4 - 1;
                r3 = r3 - 0x30;
                if (cnd_2b83f0) goto L_2b83f0;
            }
        }
        *G<u32>(r0) = r12;
        *G<float>(r0 + 4) = f0;
        *G<float>(r0 + 8) = f1;
        *G<float>(r0 + 0xc) = f2;
        *G<float>(r0 + 0x10) = f3;
        *G<float>(r0 + 0x14) = f4;
        r2 = r0 + 4;
        goto L_2b8468;
    L_2b842c:
        t27 = *G<float>(r2 + 4);
        t28 = *G<float>(r2 + 8);
        t29 = *G<float>(r2 + 0xc);
        t30 = *G<float>(r2 + 0x10);
        t31 = *G<float>(r2 + 0x14);
        *G<u32>(r3) = r4;
        *G<float>(r3 + 4) = t27;
        *G<float>(r3 + 8) = t28;
        *G<float>(r3 + 0xc) = t29;
        *G<float>(r3 + 0x10) = t30;
        *G<float>(r3 + 0x14) = t31;
        r7 = r3 + 4;
        f5 = t27;
        f6 = t28;
        f7 = t29;
        f8 = t30;
        f9 = t31;
        r3 = r2;
    L_2b8450:
        t32 = *G<u32>(r3 - 0x18);
        r2 = r3 - 0x18;
        r4 = t32;
        if (r12 < t32) goto L_2b842c;
        *G<u32>(r3) = r12;
        *G<float>(r3 + 4) = f0;
        *G<float>(r3 + 8) = f1;
        *G<float>(r3 + 0xc) = f2;
        *G<float>(r3 + 0x10) = f3;
        *G<float>(r3 + 0x14) = f4;
        r3 = r3 + 4;
    L_2b8468:
        cnd_2b8468 = (r5 + 0x18) != r1;
        r5 = r5 + 0x18;
        if (cnd_2b8468) goto L_2b8394;
    }
    return r0;
}

// 0x2b8480: machine-generated draft
// not decompiled yet: sub_2629A0, sub_2B8480
GFUNC(0x2b8480, u32, sub_2B8480, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{};
    u32 t13{}, t14{}, t16{}, t17{}, t2{}, t28{}, t3{}, t35{}, t36{}, t4{}, t42{}, t43{}, t44{}, t45{}, t46{}, t5{}, t52{}, t53{}, t58{}, t7{};
    u64 t1{}, t15{}, t41{}, t6{};
    float t10{}, t11{}, t12{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t37{}, t38{}, t39{}, t40{}, t47{}, t48{}, t49{}, t50{}, t51{}, t54{}, t55{}, t56{}, t57{}, t8{}, t9{};
    bool cnd_2b8480{}, cnd_2b8520{}, cnd_2b85cc{}, cnd_2b8630{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 24) = r0;
    *G<u32>(fr + 28) = r1;
    *G<u32>(fr + 32) = r2;
    *G<u32>(fr + 36) = r3;
    cnd_2b8480 = (s32)(r1 - r0) < (s32)0x198;
    r4 = r0;
    r5 = r2;
    r8 = (((s32)(r1 - r0) >= (s32)0x198) ? 0x2aaaaaab : r8);
    r0 = r1 - r0;
    if (cnd_2b8480) goto L_2b8640;
L_2b84a0:
    if (r5 == 0) goto L_2b84f0;
    t1 = (u64)(s64)(s32)r8 * (s64)(s32)(r1 - r4);
    t2 = *G<u32>(r4);
    t3 = *G<u32>(r1 - 0x18);
    t4 = ((u32)((s32)(u32)(t1 >> 32) >> 3) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t1 >> 32) >> 3) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f)) << 1);
    t5 = *G<u32>(r4 + (t4 << 3));
    r2 = t5;
    r0 = r1;
    r3 = t2;
    r7 = r4;
    r12 = t3;
    if (t5 <= t2) goto L_2b8650;
    if (r12 > r2) goto L_2b8660;
    if (r3 >= r12) goto L_2b8648;
L_2b84e8:
    r2 = r12;
    goto L_2b8660;
L_2b84f0:
    r9 = r1 - r4;
    r5 = r4;
    r6 = r1;
    if ((s32)(r1 - r4) >= (s32)0x30) {
        t6 = (u64)(s64)(s32)r8 * (s64)(s32)r9;
        t7 = (((u32)((s32)(u32)(t6 >> 32) >> 2) - (u32)((s32)(u32)(t6 >> 32) >> 0x1f)) - 2) + ((((u32)((s32)(u32)(t6 >> 32) >> 2) - (u32)((s32)(u32)(t6 >> 32) >> 0x1f)) - 2) >> 0x1f);
        r1 = (u32)((s32)(u32)(t6 >> 32) >> 2);
        r0 = t7;
        r7 = r5;
        r10 = (u32)((s32)(u32)(t6 >> 32) >> 2) - (u32)((s32)(u32)(t6 >> 32) >> 0x1f);
        r4 = (u32)((s32)t7 >> 1);
    L_2b8520:
        t8 = *G<float>((r7 + ((r4 + (r4 << 1)) << 3)) + 4);
        t9 = *G<float>((r7 + ((r4 + (r4 << 1)) << 3)) + 8);
        t10 = *G<float>((r7 + ((r4 + (r4 << 1)) << 3)) + 0xc);
        t11 = *G<float>((r7 + ((r4 + (r4 << 1)) << 3)) + 0x10);
        t12 = *G<float>((r7 + ((r4 + (r4 << 1)) << 3)) + 0x14);
        *G<float>(fr + 0) = t8;
        *G<float>(fr + 4) = t9;
        *G<float>(fr + 8) = t10;
        *G<float>(fr + 0xc) = t11;
        *G<float>(fr + 0x10) = t12;
        t13 = *G<u32>(r7 + ((r4 + (r4 << 1)) << 3));
        t14 = (u32)sub_2629A0(r7, r4, r10, t13, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        cnd_2b8520 = r4 != 0;
        r2 = 0;
        r0 = t14;
        r1 = 0;
        r3 = t13;
        r14 = 0;
        r4 = ((r4 != 0) ? (r4 - 1) : r4);
        if (cnd_2b8520) goto L_2b8520;
    }
    r4 = r6;
    r0 = r6;
    if (r6 < r6) {
        t15 = (u64)(s64)(s32)r8 * (s64)(s32)r9;
        r1 = (u32)((s32)(u32)(t15 >> 32) >> 2);
        r0 = (u32)(t15 >> 32);
        r7 = (u32)((s32)(u32)(t15 >> 32) >> 2) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f);
    L_2b8570:
        t16 = *G<u32>(r4);
        t17 = *G<u32>(r5);
        r3 = t16;
        r0 = t17;
        if (t16 < t17) {
            t18 = *G<float>(r4 + 4);
            t19 = *G<float>(r4 + 0x10);
            t20 = *G<float>(r4 + 0x14);
            t21 = *G<float>(r5 + 4);
            t22 = *G<float>(r5 + 8);
            t23 = *G<float>(r5 + 0xc);
            t24 = *G<float>(r5 + 0x10);
            t25 = *G<float>(r5 + 0x14);
            t26 = *G<float>(r4 + 8);
            t27 = *G<float>(r4 + 0xc);
            *G<u32>(r4) = r0;
            *G<float>(r4 + 4) = t21;
            *G<float>(r4 + 8) = t22;
            *G<float>(r4 + 0xc) = t23;
            *G<float>(r4 + 0x10) = t24;
            *G<float>(r4 + 0x14) = t25;
            *G<float>(fr + 0) = t18;
            *G<float>(fr + 0xc) = t19;
            *G<float>(fr + 0x10) = t20;
            *G<float>(fr + 4) = t26;
            *G<float>(fr + 8) = t27;
            t28 = (u32)sub_2629A0(r5, 0, r7, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
            r1 = 0;
            r10 = fr + 4;
            r2 = 0;
            r0 = t28;
            r14 = 0;
        }
        cnd_2b85cc = (r4 + 0x18) < r6;
        r4 = r4 + 0x18;
        r0 = r6;
        if (cnd_2b85cc) goto L_2b8570;
    }
    r4 = r0;
    if ((s32)r9 > (s32)0x2f) {
    L_2b85e8:
        r0 = r5;
        if (r5 != r4) {
            t29 = *G<float>(r0);
            t30 = *G<float>(r0 + 4);
            t31 = *G<float>(r0 + 8);
            t32 = *G<float>(r0 + 0xc);
            t33 = *G<float>(r0 + 0x10);
            t34 = *G<float>(r0 + 0x14);
            t35 = *G<u32>(r4 - 0x18);
            t36 = *G<u32>(r4 - 0x14);
            t37 = *G<float>(r4 - 0x10);
            t38 = *G<float>(r4 - 0xc);
            t39 = *G<float>(r4 - 8);
            t40 = *G<float>(r4 - 4);
            *G<float>(r4 - 0x18) = t29;
            *G<float>(r4 - 0x14) = t30;
            *G<float>(r4 - 0x10) = t31;
            *G<float>(r4 - 0xc) = t32;
            *G<float>(r4 - 8) = t33;
            *G<float>(r4 - 4) = t34;
            t41 = (u64)(s64)(s32)r8 * (s64)(s32)((r4 - 0x18) - r0);
            *G<u32>(fr + 0) = t36;
            *G<float>(fr + 4) = t37;
            *G<float>(fr + 8) = t38;
            *G<float>(fr + 0xc) = t39;
            *G<float>(fr + 0x10) = t40;
            t42 = (u32)sub_2629A0(r0, 0, (u32)((s32)(u32)(t41 >> 32) >> 2) - (u32)((s32)(u32)(t41 >> 32) >> 0x1f), t35, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
            r2 = 0;
            r1 = 0;
            r6 = fr + 4;
            r3 = t35;
            r0 = t42;
            r14 = 0;
        }
        cnd_2b8630 = (s32)((r4 - 0x18) - r5) > (s32)0x2f;
        r0 = (r4 - 0x18) - r5;
        r4 = r4 - 0x18;
        if (cnd_2b8630) goto L_2b85e8;
    }
L_2b8640:
    return r0;
L_2b8648:
    r2 = r3;
    goto L_2b8660;
L_2b8650:
    if (r3 < r12) goto L_2b8648;
    if (r12 > r2) goto L_2b84e8;
L_2b8660:
    t43 = *G<u32>(r7);
    r3 = t43;
    if (r2 > t43) {
    L_2b866c:
        t44 = *G<u32>(r7 + 0x18);
        r3 = t44;
        r7 = r7 + 0x18;
        if (r2 > t44) goto L_2b866c;
    }
L_2b8678:
    t45 = *G<u32>(r0 - 0x18);
    r3 = t45;
    r0 = r0 - 0x18;
    if (r2 < t45) goto L_2b8678;
    if (r7 >= r0) {
        t46 = (u32)sub_2B8480(r7, r1, (u32)((s32)(r5 + (r5 >> 0x1f)) >> 1), r3);
        r0 = r7 - r4;
        r5 = (u32)((s32)(r5 + (r5 >> 0x1f)) >> 1);
        r2 = 0;
        r1 = r7;
        r3 = 0;
        r14 = 0;
        if ((s32)(r7 - r4) >= (s32)0x198) goto L_2b84a0;
        return r0;
    }
    t47 = *G<float>(r0 + 4);
    t48 = *G<float>(r0 + 8);
    t49 = *G<float>(r0 + 0xc);
    t50 = *G<float>(r0 + 0x10);
    t51 = *G<float>(r0 + 0x14);
    t52 = *G<u32>(r7);
    t53 = *G<u32>(r7 + 4);
    t54 = *G<float>(r0);
    t55 = *G<float>(r7 + 0x14);
    t56 = *G<float>(r7 + 8);
    t57 = *G<float>(r7 + 0xc);
    t58 = *G<u32>(r7 + 0x10);
    *G<float>(r7) = t54;
    *G<float>(r7 + 4) = t47;
    *G<float>(r7 + 8) = t48;
    *G<float>(r7 + 0xc) = t49;
    *G<float>(r7 + 0x10) = t50;
    *G<float>(r7 + 0x14) = t51;
    *G<u32>(r0) = t52;
    *G<u32>(r0 + 4) = t53;
    *G<float>(r0 + 8) = t56;
    *G<float>(r0 + 0xc) = t57;
    *G<u32>(r0 + 0x10) = t58;
    *G<float>(r0 + 0x14) = t55;
    r9 = r7;
    r10 = r0 + 4;
    r3 = t58;
    f4 = t47;
    f5 = t48;
    f6 = t49;
    f7 = t50;
    f8 = t51;
    r6 = r0 + 8;
    r12 = t53;
    f3 = t54;
    f0 = t55;
    f1 = t56;
    f2 = t57;
    r7 = r7 + 0x18;
    goto L_2b8660;
}

// 0x2b8700: machine-generated draft
// not decompiled yet: sub_1001A4
GFUNC(0x2b8700, u32, sub_2B8700, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t2{};
    const Frame fr(56, 32);   // 24 bytes of locals, 8 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    *G<u32>(fr + 32) = a6;
    *G<u32>(fr + 36) = a7;
    *G<u32>(fr + 40) = a8;
    *G<u32>(fr + 44) = a9;
    *G<u32>(fr + 48) = a10;
    *G<u32>(fr + 52) = a11;
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = r2;
    *G<u32>(fr + 20) = r3;
    t2 = (u32)sub_1001A4(r0, ((r1 > (r2 + 1)) ? (r2 + 1) : r1), *G<u32>(fr + 0x14), fr + 0x18);
    return t2;
}

// 0x2b872c: machine-generated draft
// not decompiled yet: sub_316C94
GFUNC(0x2b872c, u32, sub_2B872C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t5{}, t8{};
    u64 t6{}, t7{};
    t1 = *G<u32>(r0);
    t3 = (u32)sub_316C94(0x7cfc8400 + t1, (*G<u32>(r0 + 4) + 0x395f) + (((0x7cfc8400 + t1) < 0x7cfc8400) ? 1 : 0), 0x5265c00, 0);
    t5 = xr.r2;
    t6 = (u64)(s64)(s32)0x45e7b273 * (s64)(s32)t5;
    t7 = (((u64)((u32)((s32)(u32)(t6 >> 32) >> 0xe) - (u32)((s32)(u32)(t6 >> 32) >> 0x1f)) << 32) | 0) + (u64)((s64)(s32)0x88888889 * (s32)((u32)((s32)(u32)(t6 >> 32) >> 0xe) - (u32)((s32)(u32)(t6 >> 32) >> 0x1f)));
    t8 = ((u32)((s32)(u32)(t7 >> 32) >> 5) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t7 >> 32) >> 5) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f)) << 4);
    return ((u32)((s32)(u32)(t6 >> 32) >> 0xe) - (u32)((s32)(u32)(t6 >> 32) >> 0x1f)) + (t8 << 2);
}

// 0x2b8798: machine-generated draft
// not decompiled yet: sub_2D96CC, sub_2D97B8, sub_317FC8
GFUNC(0x2b8798, u32, sub_2B8798, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t6{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_317FC8(r0 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t3 = (u32)sub_2D97B8(r0 + 0x18, *G<u32>(r0 + 0x14), r1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t4 = *G<u8>(r0 + 0x11c);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r0 = t4;
    r1 = 0;
    if (t4 != 0) {
        t6 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = r6;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 + 0x18;
}

// 0x2b87fc: machine-generated draft
// not decompiled yet: sub_220F60, sub_2211DC, sub_2217C8, sub_2B8798, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2E7CF4, sub_2F4290, sub_2FE658, sub_2FF170, sub_307DD8
GFUNC(0x2b87fc, u32, sub_2B87FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t21{}, t22{}, t23{}, t25{}, t26{}, t28{}, t3{}, t30{}, t33{}, t35{}, t37{}, t4{}, t40{}, t43{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t8{};
    float t10{}, t11{}, t12{}, t27{}, t44{}, t45{}, t46{}, t9{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = (u32)sub_2217C8(r0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = *G<u32>(r0 + 0x3bc);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r4 + 0x3b0);
        t4 = *G<u32>(r4 + 0x38c);
        r0 = t3;
        r5 = t4;
        r7 = ((t3 == 0) ? 0x185 : r7);
        if (t3 != 0) {
            r7 = ((r0 == 1) ? 0x186 : r7);
            if (r0 != 1) {
                r7 = ((r0 == 2) ? 0x187 : ((r0 != 2) ? 0x17d : r7));
            }
        }
        t5 = *G<u32>(r5 + 0x14);
        t8 = vcall(t5, 4, *G<u32>(*G<u32>(t5) + 0x10), r2, r3);
        t12 = xr.s3;
        t11 = xr.s2;
        t10 = xr.s1;
        t9 = xr.s0;
        t13 = (u32)sub_2B8798(r5, r7, 0, 0, t9, t10, 0, 0, t11, t12);
        t14 = (u32)sub_2D8698(r5, 1);
        t16 = (u32)sub_2D9480(r5, 1);
        *G<u8>(r5 + 0x44) = 4;
        t17 = (u32)sub_2D95BC(r5, 0x13);
        t19 = *G<u32>(*G<u32>(r4 + 0x3b8));
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 0x540898;
        r7 = 0;
        if (t19 == 0) goto L_2b89c8;
        t21 = *G<u32>(*G<u32>(r4 + 0x3bc) + 0x10c);
        t22 = (u32)sub_2211DC(r4, (t21 + ((r6 + (r6 << 1)) << 3)) + 4, 0, r3, f0, f1, 0, 0, f2, f3);
        t23 = *G<u32>(r4 + 0x3c0);
        r0 = t22;
        r1 = t23;
        r5 = (t21 + ((r6 + (r6 << 1)) << 3)) + 4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t23 != 0) {
            t25 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
            t26 = xr.r1;
            t27 = xr.s1;
            *G<u32>(r4 + 0x3c0) = r7;
            r0 = t25;
            r1 = t26;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t27;
        }
        t28 = *G<u32>(r5 + 0x14);
        *G<u32>(fr + 4) = 4;
        *G<u32>(fr + 8) = r7;
        *G<u32>(fr + 0xc) = r7;
        *G<u32>(fr + 0x10) = r7;
        *G<u32>(fr + 0) = r7;
        t30 = (u32)sub_2F4290(*G<u32>(r8), 0, 0x1d37838b, t28, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(r4 + 0x3c0) = t30;
        t33 = vcallx(t30, 3, 1, *G<u32>(*G<u32>(t30) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        t35 = (u32)sub_2FE658(*G<u32>(r4 + 0x3c0), 0, 0, 0, 15.0f);
        *G<float>(fr + 0x20) = 0.0f;
        *G<float>(fr + 0x24) = 90.0f;
        *G<float>(fr + 0x28) = 0.0f;
        t37 = (u32)sub_307DD8(*G<u32>(r4 + 0x3c0), fr + 0x20);
        *G<float>(fr + 0x14) = -50.0f;
        *G<float>(fr + 0x18) = 90.0f;
        *G<float>(fr + 0x1c) = 0.0f;
        t40 = (u32)sub_307DD8(*G<u32>(r4 + 0x3c0), fr + 0x14);
        t43 = *G<u32>(*G<u32>(r4 + 0x3c0) + 0x10);
        t44 = *G<float>(t43 + 0x20);
        t45 = *G<float>(t43 + 0x24);
        t46 = *G<float>(t43 + 0x28);
        *G<float>(fr + 0x14) = t44 * 1.9499999284744263f;
        *G<float>(fr + 0x18) = t45 * 1.9499999284744263f;
        *G<float>(fr + 0x1c) = t46;
        t48 = (u32)sub_2E7CF4(*G<u32>(r4 + 0x3c0), fr + 0x14);
        t49 = xr.r1;
        r1 = t49;
        r3 = 0;
        r0 = t48;
        r2 = 0;
        r14 = 0;
        f16 = 0.0f;
        f17 = 90.0f;
    }
L_2b89bc:
    return r0;
L_2b89c8:
    t50 = (u32)sub_220F60(r4, 0, r2, r3, f0);
    t51 = *G<u32>(r4 + 0x3c0);
    r0 = t50;
    r1 = t51;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t51 == 0) goto L_2b89bc;
    t53 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0x3c0) = r7;
    return t53;
}

// 0x2b8818: machine-generated draft
// not decompiled yet: sub_220F60, sub_2211DC, sub_2B8798, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2E7CF4, sub_2F4290, sub_2FE658, sub_2FF170, sub_307DD8
GFUNC(0x2b8818, u32, sub_2B8818, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t12{}, t13{}, t15{}, t16{}, t18{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t27{}, t29{}, t3{}, t32{}, t34{}, t36{}, t39{}, t4{}, t42{}, t47{}, t48{}, t49{}, t50{}, t52{}, t7{};
    float t10{}, t11{}, t26{}, t43{}, t44{}, t45{}, t8{}, t9{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r0 + 0x3bc);
    r4 = r0;
    r6 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x3b0);
        t3 = *G<u32>(r4 + 0x38c);
        r0 = t2;
        r5 = t3;
        r7 = ((t2 == 0) ? 0x185 : r7);
        if (t2 != 0) {
            r7 = ((r0 == 1) ? 0x186 : r7);
            if (r0 != 1) {
                r7 = ((r0 == 2) ? 0x187 : ((r0 != 2) ? 0x17d : r7));
            }
        }
        t4 = *G<u32>(r5 + 0x14);
        t7 = vcallx(t4, 4, *G<u32>(*G<u32>(t4) + 0x10), r2, r3, f0, f1);
        t11 = xr.s3;
        t10 = xr.s2;
        t9 = xr.s1;
        t8 = xr.s0;
        t12 = (u32)sub_2B8798(r5, r7, 0, 0, t8, t9, 0, 0, t10, t11);
        t13 = (u32)sub_2D8698(r5, 1);
        t15 = (u32)sub_2D9480(r5, 1);
        *G<u8>(r5 + 0x44) = 4;
        t16 = (u32)sub_2D95BC(r5, 0x13);
        t18 = *G<u32>(*G<u32>(r4 + 0x3b8));
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 0x540898;
        r7 = 0;
        if (t18 == 0) goto L_2b89c8;
        t20 = *G<u32>(*G<u32>(r4 + 0x3bc) + 0x10c);
        t21 = (u32)sub_2211DC(r4, (t20 + ((r6 + (r6 << 1)) << 3)) + 4, 0, r3, f0, f1, 0, 0, f2, f3);
        t22 = *G<u32>(r4 + 0x3c0);
        r0 = t21;
        r1 = t22;
        r5 = (t20 + ((r6 + (r6 << 1)) << 3)) + 4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t22 != 0) {
            t24 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
            t25 = xr.r1;
            t26 = xr.s1;
            *G<u32>(r4 + 0x3c0) = r7;
            r0 = t24;
            r1 = t25;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t26;
        }
        t27 = *G<u32>(r5 + 0x14);
        *G<u32>(fr + 4) = 4;
        *G<u32>(fr + 8) = r7;
        *G<u32>(fr + 0xc) = r7;
        *G<u32>(fr + 0x10) = r7;
        *G<u32>(fr + 0) = r7;
        t29 = (u32)sub_2F4290(*G<u32>(r8), 0, 0x1d37838b, t27, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(r4 + 0x3c0) = t29;
        t32 = vcallx(t29, 3, 1, *G<u32>(*G<u32>(t29) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        t34 = (u32)sub_2FE658(*G<u32>(r4 + 0x3c0), 0, 0, 0, 15.0f);
        *G<float>(fr + 0x20) = 0.0f;
        *G<float>(fr + 0x24) = 90.0f;
        *G<float>(fr + 0x28) = 0.0f;
        t36 = (u32)sub_307DD8(*G<u32>(r4 + 0x3c0), fr + 0x20);
        *G<float>(fr + 0x14) = -50.0f;
        *G<float>(fr + 0x18) = 90.0f;
        *G<float>(fr + 0x1c) = 0.0f;
        t39 = (u32)sub_307DD8(*G<u32>(r4 + 0x3c0), fr + 0x14);
        t42 = *G<u32>(*G<u32>(r4 + 0x3c0) + 0x10);
        t43 = *G<float>(t42 + 0x20);
        t44 = *G<float>(t42 + 0x24);
        t45 = *G<float>(t42 + 0x28);
        *G<float>(fr + 0x14) = t43 * 1.9499999284744263f;
        *G<float>(fr + 0x18) = t44 * 1.9499999284744263f;
        *G<float>(fr + 0x1c) = t45;
        t47 = (u32)sub_2E7CF4(*G<u32>(r4 + 0x3c0), fr + 0x14);
        t48 = xr.r1;
        r1 = t48;
        r3 = 0;
        r0 = t47;
        r2 = 0;
        r14 = 0;
        f16 = 0.0f;
        f17 = 90.0f;
    }
L_2b89bc:
    return r0;
L_2b89c8:
    t49 = (u32)sub_220F60(r4, 0, r2, r3, f0);
    t50 = *G<u32>(r4 + 0x3c0);
    r0 = t49;
    r1 = t50;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t50 == 0) goto L_2b89bc;
    t52 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0x3c0) = r7;
    return t52;
}

// 0x2b8a20: machine-generated draft
// not decompiled yet: sub_2D6E50, sub_2E9824, sub_320C24
GFUNC(0x2b8a20, u32, sub_2B8A20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t21{}, t25{}, t26{}, t27{}, t28{}, t30{}, t32{}, t36{}, t37{}, t38{}, t39{}, t6{}, t7{}, t8{};
    float t2{}, t23{}, t24{}, t3{}, t4{}, t41{}, t42{}, t43{}, t44{}, t5{};
    const Frame fr(124, 4);   // 120 bytes of locals, 1 stack arguments
    *G<u32>(fr + 120) = a4;
    t1 = *G<u32>(fr + 0x78);
    t2 = *G<float>(r0 + 0x364);
    t3 = *G<float>(t1);
    t4 = *G<float>(t1 + 4);
    t5 = *G<float>(t1 + 8);
    t6 = *G<u32>(0x49bb44);
    *G<u32>(fr + 0) = r0;
    *G<float>(fr + 4) = t2;
    *G<u16>(fr + 0xc) = r1;
    *G<u16>(fr + 0xe) = t6;
    *G<u32>(fr + 8) = r0 + 0x228;
    *G<float>(fr + 0x1c) = f0;
    *G<float>(fr + 0x10) = t3;
    *G<float>(fr + 0x14) = t4;
    *G<float>(fr + 0x18) = t5;
    *G<u32>(fr + 0x20) = 0x2b8c6c;
    *G<u32>(fr + 0x24) = 0x2b8c78;
    *G<u32>(fr + 0x28) = 0x2b8c84;
    *G<u32>(fr + 0x2c) = 0x2b8c90;
    *G<u32>(fr + 0x30) = 0x2b8c9c;
    *G<u32>(fr + 0x34) = 0x524888;
    *G<u8>(fr + 0x38) = 1;
    *G<u8>(fr + 0x39) = 1;
    t7 = (u32)sub_320C24(0x114, 0, 0, 0x2b8c6c);
    t8 = xr.r1;
    r7 = r3;
    r4 = r0;
    r6 = r2;
    r10 = 0x524888;
    r5 = 0x4c7618;
    r8 = 0;
    r9 = 0x2b8c9c;
    r11 = 1;
    r1 = t8;
    r14 = 0;
    r3 = 0;
    r0 = t7;
    r2 = 0;
    if (t7 != 0) {
        *G<u8>(r0 + 8) = *G<u8>(r0 + 8) & 0xfffffffc;
        *G<u32>(r0) = 0x4c805c;
        *G<u8>(r0 + 0x14) = *G<u8>(r0 + 0x14) & 0xfffffffc;
        *G<u32>(r0 + 0xc) = 0x4c7b24;
        *G<u32>(r0 + 0x18) = r8;
        *G<u8>(r0 + 0x24) = *G<u8>(r0 + 0x24) & 0xfffffffc;
        *G<u32>(r0 + 0x1c) = 0x4c8024;
        *G<u32>(r0 + 0x28) = r5;
        *G<u32>(r0 + 0x30) = r8;
        *G<u32>(r0 + 0x38) = r5;
        *G<u32>(r0 + 0x34) = r8;
        *G<u32>(r0 + 0x40) = r8;
        *G<u32>(r0 + 0x44) = r8;
        *G<u32>(r0 + 0x88) = 0x4c92d8;
        *G<u32>(r0 + 0x8c) = r8;
        *G<u32>(r0 + 0xb0) = r8;
        *G<u32>(r0 + 0xac) = r8;
        *G<u32>(r0 + 0xb8) = r8;
        *G<u16>(r0 + 0xd2) = r8;
        *G<u16>(r0 + 0xd4) = r8;
        *G<u32>(r0 + 0xe0) = r8;
        *G<u32>(r0 + 0xe4) = r8;
        *G<u32>(r0 + 0xf8) = r8;
        *G<u32>(r0 + 0x100) = r8;
        *G<u32>(r0 + 0xdc) = r8;
        *G<u32>(r0) = 0x4cd508;
        *G<u32>(r0 + 0x10c) = r6;
        *G<u32>(r0 + 0xd8) = r8;
        r1 = 0x4cd508;
        r2 = r0 + 0x88;
        r3 = 0x4c92d8;
    }
    *G<u32>(r4 + 0x3bc) = r0;
    t14 = vcallx(r0, 5, fr + 0, r7, *G<u32>(*G<u32>(r0) + 0x14), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t44 = xr.s3;
    t43 = xr.s2;
    t42 = xr.s1;
    t41 = xr.s0;
    t15 = *G<u32>(r4 + 0x3bc);
    r1 = 0;
    r2 = t15;
    r3 = 0;
    r0 = t14;
    r14 = 0;
    f0 = t41;
    f1 = t42;
    f2 = t43;
    f3 = t44;
    if (t15 != 0) {
        t16 = *G<u32>(r4 + 0x318);
        if (t16 == 0) { *G<u32>(r2 + 4) = r8; }
        r1 = t16;
        if (t16 != 0) {
            if (r1 == r2) goto L_2b8bd4;
            t17 = *G<u32>(r1 + 4);
            r0 = t17;
            if (t17 != 0) {
            L_2b8ba8:
                if (r0 == r2) goto L_2b8bd4;
                t18 = *G<u32>(r0 + 4);
                r1 = r0;
                r0 = t18;
                if (t18 != 0) goto L_2b8ba8;
            }
            *G<u32>(r2 + 4) = r8;
            if (r1 != 0) { *G<u32>(r1 + 4) = r2; }
            if (r1 != 0) goto L_2b8bd4;
        }
        *G<u32>(r4 + 0x318) = r2;
    }
L_2b8bd4:
    t19 = *G<u32>(r4 + 0x364);
    *G<u32>(fr + 0x40) = r5;
    *G<u32>(fr + 0x48) = t19;
    *G<u32>(fr + 0x4c) = r8;
    t21 = (u32)sub_2E9824(*G<u32>(t19 + 4), 0x2b8c78, 0, 0, f0, f1, 0, 0, f2, f3);
    t23 = xr.s2;
    t24 = xr.s3;
    *G<u32>(fr + 0x4c) = t21;
    t25 = *G<u32>(r4 + 0x3bc);
    t26 = *G<u16>(t25 + 0xc0);
    t27 = *G<u16>(t25 + 0xc2);
    t28 = (u32)sub_2D6E50(fr + 0x40, ((t26 > t27) ? 0 : ((t26 <= t27) ? 1 : t27)));
    t30 = *G<u32>(r4 + 0x364);
    *G<u32>(fr + 0x40) = r5;
    *G<u32>(fr + 0x48) = t30;
    *G<u32>(fr + 0x4c) = r8;
    t32 = (u32)sub_2E9824(*G<u32>(t30 + 4), 0x2b8c6c, 0, 0, 0.0f, 0.0f, 0, 0, t23, t24);
    *G<u32>(fr + 0x4c) = t32;
    t36 = *G<u32>(r4 + 0x3bc);
    t37 = *G<u16>(t36 + 0xc0);
    t38 = *G<u16>(t36 + 0xc2);
    t39 = (u32)sub_2D6E50(fr + 0x40, ((t37 > t38) ? 0 : ((t37 <= t38) ? 1 : t38)));
    return t39;
}

// 0x2b8cc4: machine-generated draft
// not decompiled yet: sub_2CA7D4
GFUNC(0x2b8cc4, u32, sub_2B8CC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t10{}, t12{}, t14{}, t16{}, t18{}, t2{}, t20{}, t22{}, t24{}, t26{}, t4{}, t6{}, t8{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u8>(r1 + 0x43c) = r2;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = -50.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<u32>(fr + 0) = fr + 0x10;
    t2 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2b8f9c, fr + 4, -50.0f, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t4 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2b8fa8, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t6 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2b8fb8, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t8 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2b8fc8, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t10 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2b8fd8, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t12 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2b8fe8, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t14 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2b8ff8, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t16 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x35c), 0x2b9008, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 400.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t18 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x364), 0x2b9018, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = -196.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t20 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x360), 0x2b9028, fr + 0x10, -196.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 196.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t22 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x360), 0x2b9034, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 196.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t24 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x360), 0x2b903c, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 196.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t26 = (u32)sub_2CA7D4(r1, *G<u32>(r0 + 0x360), 0x2b9044, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    return t26;
}

// 0x2b904c: machine-generated draft
// not decompiled yet: sub_2B8378, sub_2B8480, sub_2DA4B4, sub_309A20
GFUNC(0x2b904c, u32, sub_2B904C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{};
    u32 t10{}, t12{}, t13{}, t17{}, t2{}, t20{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t4{}, t43{}, t44{}, t6{}, t7{}, t9{};
    u64 t29{};
    float t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{};
    bool cnd_2b904c{}, cnd_2b9184{}, cnd_2b919c{}, cnd_2b9238{};
    *G<u32>(r0) = 0;
    t2 = *G<u32>(*G<u32>(0x4ec440) + 0x5ec);
    if (t2 != 0) { t3 = *G<u32>(t2); }
    cnd_2b904c = ((t2 == 0) ? 0 : ((t2 != 0) ? t3 : r9)) <= 1;
    r4 = 1;
    r10 = r0;
    r11 = r1;
    r7 = r0 + 4;
    r9 = ((t2 == 0) ? 0 : ((t2 != 0) ? t3 : r9));
    r1 = 0x4ec440;
    r0 = t2;
    if (!(cnd_2b904c)) {
    L_2b9088:
        t4 = *G<u32>(0x4ec440);
        t6 = *G<u32>(*G<u32>(t4 + 0x5ec));
        if (t6 > r4) { *G<u32>(t4 + 0x5f4) = r4; }
        if (t6 > r4) { *G<u8>(t4 + 0x5fc) = ((t6 > r4) ? 1 : t6); }
        t7 = (u32)sub_309A20(t4 + 0x5e8, ((t6 <= r4) ? 0xffffffff : r4));
        *G<u32>(t4 + 0x5f8) = t7;
        t9 = *G<u32>(0x4ec440);
        t10 = *G<u16>(t7 + 0x10);
        t12 = *G<u32>(*G<u32>(t9 + 0x138));
        if (t12 > t10) { *G<u32>(t9 + 0x140) = t10; }
        if (t12 > t10) { *G<u8>(t9 + 0x148) = ((t12 > t10) ? 1 : t12); }
        t13 = (u32)sub_309A20(t9 + 0x134, ((t12 <= t10) ? 0xffffffff : t10));
        *G<u32>(t9 + 0x144) = t13;
        t17 = (u32)sub_2DA4B4(0, *G<u16>(t7 + 0x10));
        r8 = t13;
        r1 = 0;
        r0 = t17;
        r5 = t9 + 0x134;
        r2 = 0;
        r14 = 0;
        r6 = t7;
        r3 = 0;
        if (t17 != 0) {
            t20 = vcall(r11, 2, r6, *G<u32>(*G<u32>(r11) + 8), r3);
            r0 = t20;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t20 != 0) {
                *G<u32>(r7) = *G<u16>(r8 + 0x28);
                *G<u32>(r7 + 4) = *G<u16>(r6 + 0x10);
                *G<u32>(r7 + 8) = *G<u32>(r8 + 4);
                *G<u32>(r7 + 0xc) = *G<u32>(r8 + 0x10);
                *G<u32>(r7 + 0x10) = (*G<u32>(r6 + 0xc) << 0x14) >> 0x1e;
                *G<u32>(r7 + 0x14) = *G<u32>(r8 + 0x20);
                t27 = *G<u32>(r10);
                *G<u32>(r10) = t27 + 1;
                r0 = t27 + 1;
                r7 = r7 + 0x18;
            }
        }
        cnd_2b9184 = r9 > (r4 + 1);
        r4 = r4 + 1;
        if (cnd_2b9184) goto L_2b9088;
        t28 = *G<u32>(r10);
        r0 = t28;
        if (t28 != 0) {
            cnd_2b919c = (r10 + 4) == ((r10 + ((r0 + (r0 << 1)) << 3)) + 4);
            r4 = r10 + 4;
            r5 = (r10 + ((r0 + (r0 << 1)) << 3)) + 4;
            r0 = r10 + ((r0 + (r0 << 1)) << 3);
            if (!(cnd_2b919c)) {
                t29 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)(r5 - r4);
                t30 = (u32)sub_2B8480(r4, r5, (u32)((s32)(u32)(t29 >> 32) >> 2) - (u32)((s32)(u32)(t29 >> 32) >> 0x1f), r3);
                r0 = t30;
                r6 = r5 - r4;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if ((s32)(r5 - r4) >= (s32)0x198) {
                    t31 = (u32)sub_2B8378(r4, r4 + 0x180);
                    r1 = r4 + 0x180;
                    r0 = t31;
                    r2 = 0;
                    r3 = 0;
                    r12 = r4 + 0x180;
                    r14 = 0;
                    if ((r4 + 0x180) == r5) goto L_2b9264;
                L_2b91f8:
                    t32 = *G<u32>(r12);
                    t33 = *G<u32>(r12 + 4);
                    t34 = *G<u32>(r12 + 8);
                    t35 = *G<float>(r12 + 0xc);
                    t36 = *G<float>(r12 + 0x10);
                    t37 = *G<float>(r12 + 0x14);
                    r1 = r12;
                    r2 = t32;
                    r7 = t33;
                    r0 = r12;
                    r6 = t34;
                    f5 = t35;
                    f6 = t36;
                    f7 = t37;
                    goto L_2b922c;
                L_2b9214:
                    t38 = *G<float>(r1 + 4);
                    t39 = *G<float>(r1 + 8);
                    t40 = *G<float>(r1 + 0xc);
                    t41 = *G<float>(r1 + 0x10);
                    t42 = *G<float>(r1 + 0x14);
                    *G<u32>(r0) = r3;
                    *G<float>(r0 + 4) = t38;
                    *G<float>(r0 + 8) = t39;
                    *G<float>(r0 + 0xc) = t40;
                    *G<float>(r0 + 0x10) = t41;
                    *G<float>(r0 + 0x14) = t42;
                    r8 = r1 + 4;
                    r4 = r0 + 4;
                    f0 = t38;
                    f1 = t39;
                    f2 = t40;
                    f3 = t41;
                    f4 = t42;
                    r0 = r1;
                L_2b922c:
                    t43 = *G<u32>(r1 - 0x18);
                    r3 = t43;
                    r1 = r1 - 0x18;
                    if (t43 > r2) goto L_2b9214;
                    *G<u32>(r0 + 8) = r6;
                    *G<u32>(r0) = r2;
                    *G<u32>(r0 + 4) = r7;
                    *G<float>(r0 + 0xc) = f5;
                    *G<float>(r0 + 0x10) = f6;
                    *G<float>(r0 + 0x14) = f7;
                    cnd_2b9238 = (r12 + 0x18) != r5;
                    r0 = r0 + 0xc;
                    r12 = r12 + 0x18;
                    if (cnd_2b9238) goto L_2b91f8;
                } else {
                    t44 = (u32)sub_2B8378(r4, r5);
                    r1 = r5;
                    r0 = t44;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
    }
L_2b9264:
    return r10;
}

// 0x2b9278: machine-generated draft
// not decompiled yet: sub_303CA0, sub_307CFC, sub_307D7C, sub_309F3C, sub_30A05C, sub_31B9F4
GFUNC(0x2b9278, u32, sub_2B9278, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t29{}, t31{}, t33{}, t36{}, t37{}, t39{}, t41{}, t43{}, t45{};
    bool cnd_2b933c{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = (u32)sub_309F3C(r0);
    r6 = r0;
    r5 = r1;
    f17 = f0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    r0 = t1;
    r1 = 0;
    if (t1 == 0) goto L_2b9428;
    t2 = *G<u32>(0x51b3f0);
    r2 = t2;
    r1 = 0x5b865c;
    f16 = 0.0f;
    r0 = 0x5b8644;
    if (t2 != 0) {
        if (r5 != 0) {
            *G<u32>(fr + 4) = *G<u32>(r1);
            *G<u32>(fr + 8) = *G<u32>(r1 + 4);
            *G<u32>(fr + 0xc) = *G<u32>(r1 + 8);
            *G<u32>(fr + 0x10) = *G<u32>(r0);
            *G<u32>(fr + 0x14) = *G<u32>(r0 + 4);
            *G<u32>(fr + 0x18) = *G<u32>(r0 + 8);
            *G<float>(fr + 0x1c) = f16;
            *G<float>(fr + 0x20) = f16;
            *G<float>(fr + 0x24) = f16;
            t10 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, r6, 0, 0, f0, f1, 0, 0, f2, f3);
            t11 = *G<u8>(t10 + 0x25);
            if ((t11 - 0xf) <= 4) { *G<float>(fr + 0x20) = -20.0f; }
            r2 = 0;
            r1 = t11 - 0xf;
            r0 = t11;
            r3 = 0;
            r14 = 0;
            f0 = -20.0f;
            if ((t11 - 0xf) > 4) {
                r1 = r0 - 0x14;
                f0 = (((r0 - 0x14) <= 4) ? -30.0f : f0);
                if ((r0 - 0x14) > 4) {
                    cnd_2b933c = (r0 - 0x19) > 4;
                    f0 = (((r0 - 0x19) <= 4) ? -40.0f : f0);
                    r0 = r0 - 0x19;
                    if (cnd_2b933c) goto L_2b9350;
                }
                *G<float>(fr + 0x20) = f0;
            }
        L_2b9350:
            t12 = (u32)sub_31B9F4(fr + 0x10, fr + 0x1c, fr + 0x10);
            r2 = fr + 0x10;
            r1 = fr + 0x1c;
            r0 = t12;
            r14 = 0;
            goto L_2b93d8;
        }
        t13 = *G<u32>(r2 + 0x74);
        t14 = *G<u32>(r2 + 0x78);
        t15 = *G<u32>(r2 + 0x7c);
        *G<u32>(fr + 4) = t13;
        *G<u32>(fr + 8) = t14;
        *G<u32>(fr + 0xc) = t15;
        t16 = *G<u32>(r2 + 0x68);
        t17 = *G<u32>(r2 + 0x6c);
        t18 = *G<u32>(r2 + 0x70);
        *G<u32>(fr + 0x10) = t16;
        *G<u32>(fr + 0x14) = t17;
        *G<u32>(fr + 0x18) = t18;
        r0 = t17;
        r5 = fr + 4;
        r1 = t16;
        r3 = fr + 0x14;
        r2 = t18;
    } else {
        t19 = *G<u32>(0x540058);
        r2 = t19;
        if (t19 == 0) goto L_2b9468;
        if (r5 != 0) goto L_2b9434;
        t20 = *G<u32>(r2 + 0xac);
        t21 = *G<u32>(r2 + 0xb0);
        t22 = *G<u32>(r2 + 0xb4);
        *G<u32>(fr + 4) = t20;
        *G<u32>(fr + 8) = t21;
        *G<u32>(fr + 0xc) = t22;
        t23 = *G<u32>(r2 + 0xa0);
        t24 = *G<u32>(r2 + 0xa4);
        t25 = *G<u32>(r2 + 0xa8);
        *G<u32>(fr + 0x10) = t23;
        *G<u32>(fr + 0x14) = t24;
        *G<u32>(fr + 0x18) = t25;
        r0 = t24;
        r5 = fr + 4;
        r1 = t23;
        r3 = fr + 0x14;
        r2 = t25;
    }
L_2b93d8:
    r5 = 0x51be00;
    if (!(f17 > f16)) goto L_2b9474;
    t27 = (u32)sub_31B9F4(*G<u32>(r4 + 0x10) + 0x14, fr + 0x10, fr + 0x28);
    t29 = (u32)sub_31B9F4(*G<u32>(r4 + 0x10) + 0x14, fr + 4, fr + 0x1c);
    t31 = (u32)sub_303CA0(*G<u32>(r5), fr + 0x1c, fr + 0x28, 2, f17, 0.0f, 0, 0, f2, f3);
    r0 = t31;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r3 = 0;
L_2b9428:
    return r0;
L_2b9434:
    *G<u32>(fr + 4) = *G<u32>(r1);
    t33 = *G<u32>(r1 + 4);
    *G<u32>(fr + 8) = t33;
    *G<u32>(fr + 0xc) = *G<u32>(r1 + 8);
    *G<u32>(fr + 0x10) = *G<u32>(r0);
    t36 = *G<u32>(r0 + 4);
    *G<u32>(fr + 0x14) = t36;
    t37 = *G<u32>(r0 + 8);
    *G<u32>(fr + 0x18) = t37;
    r2 = t33;
    r1 = t36;
    r0 = t37;
    goto L_2b93d8;
L_2b9468:
    r1 = ((r5 == 0) ? 0x5b8650 : r1);
    goto L_2b9434;
L_2b9474:
    t39 = (u32)sub_31B9F4(*G<u32>(r4 + 0x10) + 0x14, fr + 0x10, fr + 0x1c);
    t41 = (u32)sub_307CFC(*G<u32>(r5), fr + 0x1c);
    t43 = (u32)sub_31B9F4(*G<u32>(r4 + 0x10) + 0x14, fr + 4, fr + 0x1c);
    t45 = (u32)sub_307D7C(*G<u32>(r5), fr + 0x1c);
    return t45;
}

// 0x2b94e8: machine-generated draft
// not decompiled yet: sub_2FA654, sub_2FE4DC, sub_3020CC, sub_305A58, sub_305AA8, sub_309F3C
GFUNC(0x2b94e8, u32, sub_2B94E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_2b95b8{};
    t1 = (u32)sub_3020CC(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r6 = r0;
    r8 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t1 & 0xff;
    r9 = (((s32)(t1 & 0xff) > (s32)0) ? 0x51b3f0 : r9);
    r10 = (((s32)(t1 & 0xff) > (s32)0) ? 0x540058 : r10);
    r4 = 0;
    r0 = t1;
    r1 = 0;
    if ((s32)(t1 & 0xff) > (s32)0) {
    L_2b9514:
        t2 = *G<u32>(r9);
        r2 = t2;
        r0 = r4;
        if (t2 != 0) {
            t3 = *G<u8>(r2 + 0x84);
            r1 = t3;
            if (t3 != 0) goto L_2b956c;
            t4 = (u32)sub_305AA8(r2, r4);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t5 = *G<u32>(r10);
            r2 = t5;
            if (t5 != 0) {
                t6 = *G<u8>(r2 + 0xbc);
                r1 = t6;
                if (t6 == 0) {
                    t7 = (u32)sub_305A58(r2, r4);
                    r1 = 0;
                    r0 = t7;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
    L_2b956c:
        if (r6 != r0) {
            t8 = (u32)sub_309F3C(r0);
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = t8;
            if (t8 != 0) {
                t10 = (u32)sub_2FE4DC(*G<u32>(r7 + 0x30));
                t11 = xr.r1;
                r0 = t10;
                r1 = t11;
                r2 = 0;
                r14 = 0;
                if (t10 == 0) {
                    t12 = (u32)sub_2FA654(r7, r8, 0, 0, f0, f1, 0, 0, f2, f3);
                    t13 = *G<u32>(r7 + 0xc);
                    t14 = ((r8 == 0) ? (((r8 != 0) ? (t13 | 0x80) : t13) & 0xffffff7f) : ((r8 != 0) ? (t13 | 0x80) : t13));
                    *G<u32>(r7 + 0xc) = t14;
                    r1 = 0;
                    r0 = t14;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        cnd_2b95b8 = (s32)(r4 + 1) < (s32)r5;
        r4 = r4 + 1;
        if (cnd_2b95b8) goto L_2b9514;
    }
    return r0;
}

// 0x2b95d0: machine-generated draft
// not decompiled yet: sub_20E1E4
GFUNC(0x2b95d0, u32, sub_2B95D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u8>(0x52ef98);
    *G<u32>(fr + 0) = r2;
    t2 = (u32)sub_20E1E4(r0, t1, r1, t1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    return t2;
}

// 0x2b95f8: machine-generated draft
// not decompiled yet: sub_2B9764, sub_2DF238, sub_2E930C, sub_2E9824, sub_2F22AC
GFUNC(0x2b95f8, u32, sub_2B95F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t22{}, t23{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t34{}, t4{}, t5{}, t7{};
    float t24{}, t25{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = (u32)sub_2B9764(r0, *G<u32>(r0 + 0x2cc));
    t4 = (u32)sub_2F22AC(0, t2);
    t5 = *G<u32>(r0 + 0x360);
    t7 = (u32)sub_2E930C(t5, *G<u32>(r0 + 0x4a0));
    *G<u32>(r0 + 0x4a0) = 0;
    t10 = (u32)sub_2F22AC(0, *G<u32>(r0 + 0x4b8));
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x530640;
    r6 = t4;
    r5 = r0 + 0x4a0;
    r7 = 0;
    r0 = t10;
    if (t10 != 0) {
        t11 = *G<u32>(r4 + 0x4b8);
        r0 = t11;
        r1 = (((s32)t11 < (s32)8) ? t11 : r1);
        if ((s32)t11 >= (s32)8) {
            t12 = *G<u32>(r4 + 0x4ac);
            t13 = (((s32)(8 + ((t12 + (t12 << 3)) << 1)) <= (s32)r0) ? ((8 + ((t12 + (t12 << 3)) << 1)) + 0x12) : r3);
            t14 = (((s32)(8 + ((t12 + (t12 << 3)) << 1)) <= (s32)r0) ? ((s32)r0 >= (s32)t13) : ((s32)(8 + ((t12 + (t12 << 3)) << 1)) >= (s32)r0));
            r2 = t12 + (t12 << 3);
            r1 = 8 + ((t12 + (t12 << 3)) << 1);
            r3 = t13;
            if (t14 != 0) goto L_2b9718;
            t15 = *G<u32>(r4 + 0x4b0);
            r2 = r0 + ((t15 + (t15 << 3)) << 1);
            r3 = t15 + (t15 << 3);
            r1 = ((r0 + ((t15 + (t15 << 3)) << 1)) - r1) + 8;
        }
        if ((s32)r1 >= (s32)0) {
            t16 = *G<u32>(r4 + 0x360);
            t17 = (u32)sub_2DF238(r0, 3, fr + 0, r3);
            *G<u8>(0x5247a2) = *G<u32>(fr + 8) + 0x30;
            *G<u8>(0x5247a1) = *G<u32>(fr + 4) + 0x30;
            *G<u8>(0x5247a0) = *G<u32>(fr + 0) + 0x30;
            t22 = (u32)sub_2E9824(*G<u32>(t16 + 4), 0x5247a0, 0, 0, f0, f1, 0, 0, f2, f3);
            t23 = xr.r1;
            t24 = xr.s2;
            t25 = xr.s3;
            r5 = t16;
            r2 = 0;
            r1 = t23;
            r0 = t22;
            r3 = 0;
            r14 = 0;
            f2 = t24;
            f3 = t25;
            if (t22 != 0) {
                *G<u8>(r0 + 0xb7) = (*G<u8>(r0 + 0xb7) & 0xfe) | 1;
                t27 = *G<u32>(r5 + 4);
                t28 = *G<u8>(t27 + 0x1cf);
                *G<u8>(t27 + 0x1cf) = t28 | 4;
                r1 = t28 | 4;
                r0 = t27;
            }
        }
    }
L_2b9718:
    t29 = *G<u32>(r4 + 0x3e4);
    t30 = *G<u32>(t29 + 4);
    t31 = ((r6 == 0) ? (((r6 != 0) ? (t30 & 0xfffffff7) : t30) | 8) : ((r6 != 0) ? (t30 & 0xfffffff7) : t30));
    *G<u32>(t29 + 4) = t31;
    t32 = *G<u32>(r4 + 0x3e8);
    *G<u32>(t32 + 4) = *G<u32>(t32 + 4) & 0xfffffff7;
    t34 = *G<u32>(r4 + 0x3ec);
    *G<u32>(t34 + 4) = *G<u32>(t34 + 4) | 8;
    *G<u8>(r4 + 0x4bc) = r7;
    return t34;
}

// 0x2b95fc: machine-generated draft
// not decompiled yet: sub_2B9764, sub_2DF238, sub_2E930C, sub_2E9824, sub_2F22AC
GFUNC(0x2b95fc, u32, sub_2B95FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t22{}, t23{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t34{}, t4{}, t5{}, t7{};
    float t24{}, t25{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = (u32)sub_2B9764(r0, *G<u32>(r0 + 0x2cc));
    t4 = (u32)sub_2F22AC(0, t2);
    t5 = *G<u32>(r0 + 0x360);
    t7 = (u32)sub_2E930C(t5, *G<u32>(r0 + 0x4a0));
    *G<u32>(r0 + 0x4a0) = 0;
    t10 = (u32)sub_2F22AC(0, *G<u32>(r0 + 0x4b8));
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x530640;
    r6 = t4;
    r5 = r0 + 0x4a0;
    r7 = 0;
    r0 = t10;
    if (t10 != 0) {
        t11 = *G<u32>(r4 + 0x4b8);
        r0 = t11;
        r1 = (((s32)t11 < (s32)8) ? t11 : r1);
        if ((s32)t11 >= (s32)8) {
            t12 = *G<u32>(r4 + 0x4ac);
            t13 = (((s32)(8 + ((t12 + (t12 << 3)) << 1)) <= (s32)r0) ? ((8 + ((t12 + (t12 << 3)) << 1)) + 0x12) : r3);
            t14 = (((s32)(8 + ((t12 + (t12 << 3)) << 1)) <= (s32)r0) ? ((s32)r0 >= (s32)t13) : ((s32)(8 + ((t12 + (t12 << 3)) << 1)) >= (s32)r0));
            r2 = t12 + (t12 << 3);
            r1 = 8 + ((t12 + (t12 << 3)) << 1);
            r3 = t13;
            if (t14 != 0) goto L_2b9718;
            t15 = *G<u32>(r4 + 0x4b0);
            r2 = r0 + ((t15 + (t15 << 3)) << 1);
            r3 = t15 + (t15 << 3);
            r1 = ((r0 + ((t15 + (t15 << 3)) << 1)) - r1) + 8;
        }
        if ((s32)r1 >= (s32)0) {
            t16 = *G<u32>(r4 + 0x360);
            t17 = (u32)sub_2DF238(r0, 3, fr + 0, r3);
            *G<u8>(0x5247a2) = *G<u32>(fr + 8) + 0x30;
            *G<u8>(0x5247a1) = *G<u32>(fr + 4) + 0x30;
            *G<u8>(0x5247a0) = *G<u32>(fr + 0) + 0x30;
            t22 = (u32)sub_2E9824(*G<u32>(t16 + 4), 0x5247a0, 0, 0, f0, f1, 0, 0, f2, f3);
            t23 = xr.r1;
            t24 = xr.s2;
            t25 = xr.s3;
            r5 = t16;
            r2 = 0;
            r1 = t23;
            r0 = t22;
            r3 = 0;
            r14 = 0;
            f2 = t24;
            f3 = t25;
            if (t22 != 0) {
                *G<u8>(r0 + 0xb7) = (*G<u8>(r0 + 0xb7) & 0xfe) | 1;
                t27 = *G<u32>(r5 + 4);
                t28 = *G<u8>(t27 + 0x1cf);
                *G<u8>(t27 + 0x1cf) = t28 | 4;
                r1 = t28 | 4;
                r0 = t27;
            }
        }
    }
L_2b9718:
    t29 = *G<u32>(r4 + 0x3e4);
    t30 = *G<u32>(t29 + 4);
    t31 = ((r6 == 0) ? (((r6 != 0) ? (t30 & 0xfffffff7) : t30) | 8) : ((r6 != 0) ? (t30 & 0xfffffff7) : t30));
    *G<u32>(t29 + 4) = t31;
    t32 = *G<u32>(r4 + 0x3e8);
    *G<u32>(t32 + 4) = *G<u32>(t32 + 4) & 0xfffffff7;
    t34 = *G<u32>(r4 + 0x3ec);
    *G<u32>(t34 + 4) = *G<u32>(t34 + 4) | 8;
    *G<u8>(r4 + 0x4bc) = r7;
    return t34;
}

// 0x2b9764: machine-generated draft
GFUNC(0x2b9764, u32, sub_2B9764, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_2b9790{}, cnd_2b97e4{};
    r2 = r0;
    r0 = 0;
L_2b976c:
    t1 = *G<u32>((r2 + (r0 << 2)) + 0x37c);
    r3 = r2 + (r0 << 2);
    r12 = t1;
    if (t1 != r1) {
        t2 = *G<u32>(r3 + 0x380);
        r3 = t2;
        if (t2 != r1) goto L_2b9790;
        r0 = r0 + 1;
    }
    return r0;
L_2b9790:
    cnd_2b9790 = (s32)(r0 + 2) < (s32)8;
    r0 = r0 + 2;
    if (cnd_2b9790) goto L_2b976c;
    r0 = 0;
L_2b97a0:
    t3 = *G<u32>((r2 + (r0 << 2)) + 0x39c);
    r3 = r2 + (r0 << 2);
    r12 = t3;
    if (t3 == r1) {
        t4 = *G<u32>(r2 + 0x4ac);
        return (r0 + ((t4 + (t4 << 3)) << 1)) + 8;
    }
    t5 = *G<u32>(r3 + 0x3a0);
    r3 = t5;
    if (t5 == r1) {
        t6 = *G<u32>(r2 + 0x4ac);
        return (r0 + ((t6 + (t6 << 3)) << 1)) + 9;
    }
    cnd_2b97e4 = (s32)(r0 + 2) < (s32)0x12;
    r0 = r0 + 2;
    if (cnd_2b97e4) goto L_2b97a0;
    return 0xffffffff;
}

// 0x2b97f8: machine-generated draft
// not decompiled yet: sub_2B9764, sub_2B9980, sub_2B9F4C, sub_2D6E50, sub_2E9824, sub_2F22AC, sub_303084, sub_303094, sub_3D37F0
GFUNC(0x2b97f8, u32, sub_2B97F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t12{}, t13{}, t15{}, t19{}, t2{}, t21{}, t23{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t36{}, t37{}, t4{}, t40{}, t41{}, t43{}, t6{}, t7{}, t8{}, t9{};
    float t17{}, t18{}, t25{}, t26{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = (u32)sub_2B9764(r0, *G<u32>(r0 + 0x2cc));
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t2;
    r0 = t2;
    if ((s32)t2 >= (s32)0) {
        t3 = (u32)sub_2B9F4C(0, r0, 0, 0, f0, f1, 0, 0, f2, f3);
        t4 = *G<u32>(r4 + 0x3e4);
        t6 = (u32)sub_2F22AC(0, r6);
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t4;
        if (t6 != 0) {
            t7 = *G<u8>(r4 + 0x4bc);
            if (t7 == 0) { t8 = *G<u32>(r5 + 4); }
            t9 = ((t7 == 0) ? (((t7 == 0) ? t8 : t7) & 0xfffffff7) : ((t7 == 0) ? t8 : t7));
            r0 = t9;
            if (t7 == 0) goto L_2b9864;
        }
        r0 = *G<u32>(r5 + 4) | 8;
    L_2b9864:
        *G<u32>(r5 + 4) = r0;
        t12 = (u32)sub_3D37F0(*G<u32>(r4 + 0x35c), r6, 0, r3, f0, f1, 0, 0, f2, f3);
        t13 = *G<u32>(r4 + 0x360);
        *G<u32>(fr + 0) = 0x4c7618;
        *G<u32>(fr + 8) = t13;
        *G<u32>(fr + 0xc) = 0;
        t15 = (u32)sub_2E9824(*G<u32>(t13 + 4), 0x49ba90, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t17 = xr.s2;
        t18 = xr.s3;
        *G<u32>(fr + 0xc) = t15;
        t19 = (u32)sub_2D6E50(fr + 0, (((s32)r6 >= (s32)8) ? 0 : (((s32)r6 < (s32)8) ? 1 : r5)));
        t21 = *G<u32>(r4 + 0x360);
        *G<u32>(fr + 0) = 0x4c7618;
        *G<u32>(fr + 8) = t21;
        *G<u32>(fr + 0xc) = 0;
        t23 = (u32)sub_2E9824(*G<u32>(t21 + 4), 0x49ba84, 0, 0, 0.0f, 0.0f, 0, 0, t17, t18);
        t25 = xr.s2;
        t26 = xr.s3;
        *G<u32>(fr + 0xc) = t23;
        t27 = (u32)sub_2D6E50(fr + 0, (((s32)r6 >= (s32)8) ? 0 : (((s32)r6 < (s32)8) ? 1 : r5)) ^ 1);
        if ((((s32)r6 >= (s32)8) ? 0 : (((s32)r6 < (s32)8) ? 1 : r5)) == 0) { t29 = (u32)sub_2B9980((((((s32)r6 >= (s32)8) ? 0 : (((s32)r6 < (s32)8) ? 1 : r5)) == 0) ? r4 : t27), 0, 0, 0, 0.0f, 0.0f, 0, 0, t25, t26); }
        t30 = (((((s32)r6 >= (s32)8) ? 0 : (((s32)r6 < (s32)8) ? 1 : r5)) == 0) ? t29 : (((((s32)r6 >= (s32)8) ? 0 : (((s32)r6 < (s32)8) ? 1 : r5)) == 0) ? r4 : t27));
        return t30;
    }
    t32 = (u32)sub_303094(*G<u32>(0x540a10), 0x10);
    if (t32 != 0) { t33 = (u32)sub_303084(0, t32, 0, r3, f0, f1, 0, 0, f2, f3); }
    t36 = (u32)sub_303094(*G<u32>(0x540a10), 0x11);
    if (t36 != 0) { t37 = (u32)sub_303084(0, t36, 0, r3, f0, f1, 0, 0, f2, f3); }
    t40 = (u32)sub_303094(*G<u32>(0x540a10), 0x12);
    if (t40 != 0) { t41 = (u32)sub_303084(0, t40, 0, r3, f0, f1, 0, 0, f2, f3); }
    t43 = *G<u32>(r4 + 0x3e4);
    *G<u32>(t43 + 4) = *G<u32>(t43 + 4) | 8;
    return t43;
}

// 0x2b97fc: machine-generated draft
// not decompiled yet: sub_2B9764, sub_2B9980, sub_2B9F4C, sub_2D6E50, sub_2E9824, sub_2F22AC, sub_303084, sub_303094, sub_3D37F0
GFUNC(0x2b97fc, u32, sub_2B97FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t12{}, t13{}, t15{}, t19{}, t2{}, t21{}, t23{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t36{}, t37{}, t4{}, t40{}, t41{}, t43{}, t6{}, t7{}, t8{}, t9{};
    float t17{}, t18{}, t25{}, t26{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = (u32)sub_2B9764(r0, *G<u32>(r0 + 0x2cc));
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t2;
    r0 = t2;
    if ((s32)t2 >= (s32)0) {
        t3 = (u32)sub_2B9F4C(0, r0, 0, 0, f0, f1, 0, 0, f2, f3);
        t4 = *G<u32>(r4 + 0x3e4);
        t6 = (u32)sub_2F22AC(0, r6);
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t4;
        if (t6 != 0) {
            t7 = *G<u8>(r4 + 0x4bc);
            if (t7 == 0) { t8 = *G<u32>(r5 + 4); }
            t9 = ((t7 == 0) ? (((t7 == 0) ? t8 : t7) & 0xfffffff7) : ((t7 == 0) ? t8 : t7));
            r0 = t9;
            if (t7 == 0) goto L_2b9864;
        }
        r0 = *G<u32>(r5 + 4) | 8;
    L_2b9864:
        *G<u32>(r5 + 4) = r0;
        t12 = (u32)sub_3D37F0(*G<u32>(r4 + 0x35c), r6, 0, r3, f0, f1, 0, 0, f2, f3);
        t13 = *G<u32>(r4 + 0x360);
        *G<u32>(fr + 0) = 0x4c7618;
        *G<u32>(fr + 8) = t13;
        *G<u32>(fr + 0xc) = 0;
        t15 = (u32)sub_2E9824(*G<u32>(t13 + 4), 0x49ba90, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t17 = xr.s2;
        t18 = xr.s3;
        *G<u32>(fr + 0xc) = t15;
        t19 = (u32)sub_2D6E50(fr + 0, (((s32)r6 >= (s32)8) ? 0 : (((s32)r6 < (s32)8) ? 1 : r5)));
        t21 = *G<u32>(r4 + 0x360);
        *G<u32>(fr + 0) = 0x4c7618;
        *G<u32>(fr + 8) = t21;
        *G<u32>(fr + 0xc) = 0;
        t23 = (u32)sub_2E9824(*G<u32>(t21 + 4), 0x49ba84, 0, 0, 0.0f, 0.0f, 0, 0, t17, t18);
        t25 = xr.s2;
        t26 = xr.s3;
        *G<u32>(fr + 0xc) = t23;
        t27 = (u32)sub_2D6E50(fr + 0, (((s32)r6 >= (s32)8) ? 0 : (((s32)r6 < (s32)8) ? 1 : r5)) ^ 1);
        if ((((s32)r6 >= (s32)8) ? 0 : (((s32)r6 < (s32)8) ? 1 : r5)) == 0) { t29 = (u32)sub_2B9980((((((s32)r6 >= (s32)8) ? 0 : (((s32)r6 < (s32)8) ? 1 : r5)) == 0) ? r4 : t27), 0, 0, 0, 0.0f, 0.0f, 0, 0, t25, t26); }
        t30 = (((((s32)r6 >= (s32)8) ? 0 : (((s32)r6 < (s32)8) ? 1 : r5)) == 0) ? t29 : (((((s32)r6 >= (s32)8) ? 0 : (((s32)r6 < (s32)8) ? 1 : r5)) == 0) ? r4 : t27));
        return t30;
    }
    t32 = (u32)sub_303094(*G<u32>(0x540a10), 0x10);
    if (t32 != 0) { t33 = (u32)sub_303084(0, t32, 0, r3, f0, f1, 0, 0, f2, f3); }
    t36 = (u32)sub_303094(*G<u32>(0x540a10), 0x11);
    if (t36 != 0) { t37 = (u32)sub_303084(0, t36, 0, r3, f0, f1, 0, 0, f2, f3); }
    t40 = (u32)sub_303094(*G<u32>(0x540a10), 0x12);
    if (t40 != 0) { t41 = (u32)sub_303084(0, t40, 0, r3, f0, f1, 0, 0, f2, f3); }
    t43 = *G<u32>(r4 + 0x3e4);
    *G<u32>(t43 + 4) = *G<u32>(t43 + 4) | 8;
    return t43;
}

// 0x2b995c: machine-generated draft
EXTRA_RESULTS(0x2b995c, 2)
GFUNC(0x2b995c, u32, sub_2B995C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = r1 | 8;
    return (xr.r1 = r1 | 8, r0);
}

// 0x2b9980: machine-generated draft
// not decompiled yet: sub_2D6E50, sub_2E9750, sub_2E9824, sub_317A5C
GFUNC(0x2b9980, u32, sub_2B9980, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t100{}, t101{}, t11{}, t12{}, t14{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t28{}, t30{}, t31{}, t33{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t55{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t66{}, t70{}, t71{}, t72{}, t73{}, t74{}, t76{}, t80{}, t81{}, t82{}, t83{}, t84{}, t86{}, t9{}, t90{}, t93{}, t94{}, t96{};
    float t16{}, t17{}, t26{}, t27{}, t35{}, t36{}, t45{}, t46{}, t57{}, t58{}, t6{}, t68{}, t69{}, t7{}, t78{}, t79{}, t89{}, t92{};
    bool cnd_2b99a0{}, cnd_2b9a78{}, cnd_2b9b10{};
    const Frame fr(112);   // 112 bytes of locals
    r5 = 0;
    r4 = r0;
    r10 = 0;
    r9 = 0x5247b8;
    r7 = 0x4c7618;
    r8 = 0x5247e0;
L_2b99a0:
    t1 = *G<u32>(r4 + 0x360);
    t2 = *G<u32>(r9 + (r5 << 2));
    t4 = (u32)sub_2E9824(*G<u32>(t1 + 4), t2, 0, 0, f0, f1, 0, 0, f2, f3);
    t6 = xr.s2;
    t7 = xr.s3;
    *G<u8>(t4 + 0xb7) = *G<u8>(t4 + 0xb7) & 0xfe;
    t9 = *G<u32>(t1 + 4);
    *G<u8>(t9 + 0x1cf) = *G<u8>(t9 + 0x1cf) | 4;
    t11 = *G<u32>(r4 + 0x360);
    t12 = *G<u32>(r8 + (r5 << 2));
    t14 = (u32)sub_2E9824(*G<u32>(t11 + 4), t12, 0, 0, 0.0f, 0.0f, 0, 0, t6, t7);
    t16 = xr.s2;
    t17 = xr.s3;
    *G<u8>(t14 + 0xb7) = *G<u8>(t14 + 0xb7) & 0xfe;
    t19 = *G<u32>(t11 + 4);
    t20 = *G<u8>(t19 + 0x1cf);
    *G<u8>(t19 + 0x1cf) = t20 | 4;
    cnd_2b99a0 = (r5 + 1) < 0xa;
    r6 = t11;
    r1 = t20 | 4;
    r0 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t16;
    f3 = t17;
    r5 = r5 + 1;
    if (cnd_2b99a0) goto L_2b99a0;
    t21 = *G<u32>(r4 + 0x360);
    t22 = *G<u32>(0x524798);
    *G<u32>(fr + 0x10) = r7;
    *G<u32>(fr + 0x18) = t21;
    *G<u32>(fr + 0x1c) = r10;
    t24 = (u32)sub_2E9824(*G<u32>(t21 + 4), t22, 0, 0, f0, f1, 0, 0, f2, f3);
    t26 = xr.s2;
    t27 = xr.s3;
    *G<u32>(fr + 0x1c) = t24;
    t28 = (u32)sub_2D6E50(fr + 0x10, 0);
    t30 = *G<u32>(r4 + 0x360);
    t31 = *G<u32>(0x52479c);
    *G<u32>(fr + 0x10) = r7;
    *G<u32>(fr + 0x18) = t30;
    *G<u32>(fr + 0x1c) = r10;
    t33 = (u32)sub_2E9824(*G<u32>(t30 + 4), t31, 0, 0, 0.0f, 0.0f, 0, 0, t26, t27);
    t35 = xr.s2;
    t36 = xr.s3;
    *G<u32>(fr + 0x1c) = t33;
    t37 = (u32)sub_2D6E50(fr + 0x10, 0);
    t38 = xr.r1;
    t39 = *G<u32>(r4 + 0x4a8);
    r11 = 0x524798;
    r0 = t39;
    r2 = 0;
    r5 = 0;
    r1 = t38;
    r3 = 0;
    r14 = 0;
    f2 = t35;
    f3 = t36;
    if ((s32)t39 > (s32)0) {
    L_2b9a78:
        t40 = *G<u32>(r4 + 0x360);
        t41 = *G<u32>(r8 + (r5 << 2));
        t43 = (u32)sub_2E9824(*G<u32>(t40 + 4), t41, 0, 0, f0, f1, 0, 0, f2, f3);
        t45 = xr.s2;
        t46 = xr.s3;
        *G<u8>(t43 + 0xb7) = (*G<u8>(t43 + 0xb7) & 0xfe) | 1;
        t48 = *G<u32>(t40 + 4);
        t49 = *G<u8>(t48 + 0x1cf);
        *G<u8>(t48 + 0x1cf) = t49 | 4;
        t50 = *G<u32>(r4 + 0x4a8);
        cnd_2b9a78 = (s32)t50 > (s32)(r5 + 1);
        r6 = t40;
        r1 = t49 | 4;
        r0 = t50;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t45;
        f3 = t46;
        r5 = r5 + 1;
        if (cnd_2b9a78) goto L_2b9a78;
    }
    t51 = *G<u32>(r4 + 0x4ac);
    r1 = t51;
    if ((s32)t51 >= (s32)0) {
        if (r1 < 0xa) {
            t52 = *G<u32>(r4 + 0x360);
            t53 = *G<u32>((r9 + ((r0 - r1) << 2)) - 4);
            *G<u32>(fr + 0x30) = r7;
            *G<u32>(fr + 0x38) = t52;
            *G<u32>(fr + 0x3c) = r10;
            t55 = (u32)sub_2E9824(*G<u32>(t52 + 4), t53, 0, 0, f0, f1, 0, 0, f2, f3);
            t57 = xr.s2;
            t58 = xr.s3;
            *G<u32>(fr + 0x3c) = t55;
            t59 = (u32)sub_2D6E50(fr + 0x30, 1);
            t60 = xr.r1;
            r1 = t60;
            r0 = t59;
            r2 = 0;
            r5 = fr + 0x30;
            r3 = 0;
            r14 = 0;
            f2 = t57;
            f3 = t58;
        }
    }
    t61 = *G<u32>(r4 + 0x4a8);
    r0 = t61;
    if ((s32)t61 > (s32)1) {
        t62 = *G<u32>(r4 + 0x4ac);
        cnd_2b9b10 = t62 == (r0 - 1);
        r1 = t62;
        r0 = r0 - 1;
        if (!(cnd_2b9b10)) {
            t63 = *G<u32>(r4 + 0x360);
            t64 = *G<u32>(r11 + 4);
            *G<u32>(fr + 0x38) = r7;
            *G<u32>(fr + 0x40) = t63;
            *G<u32>(fr + 0x44) = r10;
            t66 = (u32)sub_2E9824(*G<u32>(t63 + 4), t64, 0, 0, f0, f1, 0, 0, f2, f3);
            t68 = xr.s2;
            t69 = xr.s3;
            *G<u32>(fr + 0x44) = t66;
            t70 = (u32)sub_2D6E50(fr + 0x38, 1);
            t71 = xr.r1;
            r2 = 0;
            r1 = t71;
            r0 = t70;
            r5 = fr + 0x38;
            r3 = 0;
            r14 = 0;
            f2 = t68;
            f3 = t69;
        }
        t72 = *G<u32>(r4 + 0x4ac);
        r0 = t72;
        if (t72 != 0) {
            t73 = *G<u32>(r4 + 0x360);
            t74 = *G<u32>(r11);
            *G<u32>(fr + 0x38) = r7;
            *G<u32>(fr + 0x40) = t73;
            *G<u32>(fr + 0x44) = r10;
            t76 = (u32)sub_2E9824(*G<u32>(t73 + 4), t74, 0, 0, f0, f1, 0, 0, f2, f3);
            t78 = xr.s2;
            t79 = xr.s3;
            *G<u32>(fr + 0x44) = t76;
            t80 = (u32)sub_2D6E50(fr + 0x38, 1);
            t81 = xr.r1;
            r0 = t80;
            r1 = t81;
            r2 = 0;
            r5 = fr + 0x38;
            r3 = 0;
            r14 = 0;
            f2 = t78;
            f3 = t79;
        }
        t82 = *G<u32>(r4 + 0x4a8);
        t83 = *G<u32>(r4 + 0x360);
        t84 = *G<u32>((r8 + (t82 << 2)) - 4);
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 8) = t83;
        *G<u32>(fr + 0xc) = r10;
        t86 = (u32)sub_2E9824(*G<u32>(t83 + 4), t84, 0, 0, f0, f1, 0, 0, f2, f3);
        t89 = xr.s3;
        *G<u32>(fr + 0xc) = t86;
        t90 = (u32)sub_2E9750(fr + 0x2c, fr + 0);
        t92 = *G<float>(fr + 0x2c);
        *G<float>(fr + 0x2c) = t92 - 8.0f;
        t93 = *G<u32>(r4 + 0x360);
        t94 = *G<u32>(r11);
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 8) = t93;
        *G<u32>(fr + 0xc) = r10;
        t96 = (u32)sub_2E9824(*G<u32>(t93 + 4), t94, 0, 0, t92 - 8.0f, 8.0f, 0, 0, 0.0f, t89);
        *G<u32>(fr + 0xc) = t96;
        t100 = (u32)sub_317A5C(fr + 0, fr + 0x2c);
        t101 = xr.r1;
        r0 = t100;
        r2 = 0;
        r5 = fr + 0;
        r1 = t101;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2b9c1c: machine-generated draft
// not decompiled yet: sub_2E9750, sub_317A5C
GFUNC(0x2b9c1c, u32, sub_2B9C1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t16{}, t17{}, t18{}, t19{}, t2{}, t24{}, t3{}, t31{}, t32{}, t34{}, t38{}, t4{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t53{}, t59{}, t9{};
    float t21{}, t35{}, t50{}, t6{};
    bool cnd_2b9c54{}, cnd_2b9dd4{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x368);
    t2 = *G<u32>(r0 + 0x4a8);
    t3 = *G<u32>(r0 + 0x4ac);
    t4 = (u32)(s32)*G<s8>(t1 + 0x78);
    r5 = r0;
    r7 = 0;
    r6 = 1;
    r4 = t1;
    f16 = 0.0f;
    r1 = t3;
    r0 = t4;
    if ((s32)(t2 - 1) > (s32)t3) {
        if (r0 == 0) { t5 = *G<u32>(r4 + 0x2c); }
        cnd_2b9c54 = (r0 != 0) || (((r0 == 0) ? t5 : r0) != 0);
        r0 = ((r0 == 0) ? t5 : r0);
        if (cnd_2b9c54) goto L_2b9dc0;
        t6 = *G<float>(r4 + 0x74);
        f0 = t6;
        r3 = 3;
        r1 = r4 + 0x1c;
        r0 = r4 + 0x28;
        r12 = 0;
        if (t6 == f16) {
            *G<u32>(r1) = *G<u32>(r4 + 0x68);
            *G<u32>(r1 + 4) = *G<u32>(r4 + 0x6c);
            t9 = *G<u32>(r4 + 0x70);
            *G<u32>(r1 + 8) = t9;
            r0 = t9;
        } else {
            *G<u32>(r0 + 4) = r6;
            *G<float>(r0 + 8) = *G<float>(r4 + 0x5c);
            *G<float>(r0 + 0xc) = *G<float>(r4 + 0x60);
            *G<float>(r0 + 0x10) = *G<float>(r4 + 0x64);
            *G<float>(r0 + 0x14) = *G<float>(r4 + 0x68);
            *G<float>(r0 + 0x18) = *G<float>(r4 + 0x6c);
            *G<float>(r0 + 0x1c) = *G<float>(r4 + 0x70);
            *G<float>(r0 + 0x24) = f0;
            *G<float>(r0 + 0x28) = f16;
            *G<float>(r0 + 0x2c) = f16;
            *G<u8>(r0 + 0x30) = r3;
            *G<u32>(r0 + 0x20) = r1;
            *G<u8>(r0 + 0x31) = r12;
            f1 = f16;
            r2 = r0 + 0x24;
            f0 = f16;
        }
        t16 = (u32)sub_317A5C(r4 + 0xc, r4 + 0x5c);
        t17 = xr.r1;
        *G<u8>(r4 + 0x78) = r6;
        r1 = t17;
        r0 = t16;
        r2 = 0;
        r14 = 0;
    } else {
        if (r0 != 0) {
            t18 = *G<u32>(r4 + 0x2c);
            r0 = t18;
            if (t18 == 0) {
                t19 = (u32)sub_2E9750(fr + 0, r4 + 0xc);
                t21 = *G<float>(r4 + 0x74);
                r1 = r4 + 0x1c;
                r0 = r4 + 0x28;
                r2 = 0;
                r14 = 0;
                f0 = t21;
                r3 = 3;
                r12 = 0;
                if (t21 == f16) {
                    *G<u32>(r1) = *G<u32>(r4 + 0x5c);
                    *G<u32>(r1 + 4) = *G<u32>(r4 + 0x60);
                    t24 = *G<u32>(r4 + 0x64);
                    *G<u32>(r1 + 8) = t24;
                    r0 = t24;
                } else {
                    *G<u32>(r0 + 4) = r6;
                    *G<float>(r0 + 8) = *G<float>(fr + 0);
                    *G<float>(r0 + 0xc) = *G<float>(fr + 4);
                    *G<float>(r0 + 0x10) = *G<float>(fr + 8);
                    *G<float>(r0 + 0x14) = *G<float>(r4 + 0x5c);
                    *G<float>(r0 + 0x18) = *G<float>(r4 + 0x60);
                    *G<float>(r0 + 0x1c) = *G<float>(r4 + 0x64);
                    *G<float>(r0 + 0x24) = f0;
                    *G<float>(r0 + 0x28) = f16;
                    *G<float>(r0 + 0x2c) = f16;
                    *G<u8>(r0 + 0x30) = r3;
                    *G<u32>(r0 + 0x20) = r1;
                    *G<u8>(r0 + 0x31) = r12;
                    f1 = f16;
                    r2 = r0 + 0x24;
                    f0 = f16;
                }
                *G<u8>(r4 + 0x78) = r7;
            }
        }
    }
L_2b9dc0:
    t31 = *G<u32>(r5 + 0x4ac);
    t32 = *G<u32>(r5 + 0x364);
    r0 = *G<u8>(t32 + 0x78);
    r4 = t32;
    if ((s32)t31 <= (s32)0) goto L_2b9e8c;
    if (r0 == 0) { t34 = *G<u32>(r4 + 0x2c); }
    cnd_2b9dd4 = (r0 != 0) || (((r0 == 0) ? t34 : r0) != 0);
    r0 = ((r0 == 0) ? t34 : r0);
    if (!(cnd_2b9dd4)) {
        t35 = *G<float>(r4 + 0x74);
        f0 = t35;
        r3 = 3;
        r1 = r4 + 0x1c;
        r0 = r4 + 0x28;
        r12 = 0;
        if (t35 == f16) {
            *G<u32>(r1) = *G<u32>(r4 + 0x68);
            *G<u32>(r1 + 4) = *G<u32>(r4 + 0x6c);
            t38 = *G<u32>(r4 + 0x70);
            *G<u32>(r1 + 8) = t38;
            r0 = t38;
        } else {
            *G<u32>(r0 + 4) = r6;
            *G<u32>(r0 + 8) = *G<u32>(r4 + 0x5c);
            *G<u32>(r0 + 0xc) = *G<u32>(r4 + 0x60);
            *G<u32>(r0 + 0x10) = *G<u32>(r4 + 0x64);
            *G<u32>(r0 + 0x14) = *G<u32>(r4 + 0x68);
            *G<u32>(r0 + 0x18) = *G<u32>(r4 + 0x6c);
            t44 = *G<u32>(r4 + 0x70);
            *G<u32>(r0 + 0x1c) = t44;
            *G<float>(r0 + 0x2c) = f16;
            *G<float>(r0 + 0x24) = f0;
            *G<float>(r0 + 0x28) = f16;
            *G<u8>(r0 + 0x30) = r3;
            *G<u32>(r0 + 0x20) = r1;
            *G<u8>(r0 + 0x31) = r12;
            r5 = t44;
            f1 = f16;
            r2 = r0 + 0x24;
        }
        t45 = (u32)sub_317A5C(r4 + 0xc, r4 + 0x5c);
        t46 = xr.r1;
        *G<u8>(r4 + 0x78) = r6;
        r1 = t46;
        r0 = t45;
        r2 = 0;
        r14 = 0;
    }
L_2b9e80:
    return r0;
L_2b9e8c:
    if (r0 == 0) goto L_2b9e80;
    t47 = *G<u32>(r4 + 0x2c);
    r0 = t47;
    if (t47 != 0) goto L_2b9e80;
    t48 = (u32)sub_2E9750(fr + 0, r4 + 0xc);
    t50 = *G<float>(r4 + 0x74);
    r1 = r4 + 0x1c;
    r0 = r4 + 0x28;
    r2 = 0;
    r14 = 0;
    f0 = t50;
    r3 = 3;
    r12 = 0;
    if (t50 == f16) {
        *G<u32>(r1) = *G<u32>(r4 + 0x5c);
        *G<u32>(r1 + 4) = *G<u32>(r4 + 0x60);
        t53 = *G<u32>(r4 + 0x64);
        *G<u32>(r1 + 8) = t53;
        r0 = t53;
    } else {
        *G<u32>(r0 + 4) = r6;
        *G<u32>(r0 + 8) = *G<u32>(fr + 0);
        *G<u32>(r0 + 0xc) = *G<u32>(fr + 4);
        *G<u32>(r0 + 0x10) = *G<u32>(fr + 8);
        *G<u32>(r0 + 0x14) = *G<u32>(r4 + 0x5c);
        *G<u32>(r0 + 0x18) = *G<u32>(r4 + 0x60);
        t59 = *G<u32>(r4 + 0x64);
        *G<u32>(r0 + 0x1c) = t59;
        *G<float>(r0 + 0x2c) = f16;
        *G<float>(r0 + 0x24) = f0;
        *G<float>(r0 + 0x28) = f16;
        *G<u8>(r0 + 0x30) = r3;
        *G<u32>(r0 + 0x20) = r1;
        *G<u8>(r0 + 0x31) = r12;
        r5 = t59;
        f1 = f16;
        r2 = r0 + 0x24;
    }
    *G<u8>(r4 + 0x78) = r7;
    return r0;
}

// 0x2b9f4c: machine-generated draft
// not decompiled yet: sub_2E3754, sub_2E3BD4, sub_2E3FBC, sub_2F22AC, sub_303084, sub_303094, sub_304688
GFUNC(0x2b9f4c, u32, sub_2B9F4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t28{}, t29{}, t4{}, t5{}, t7{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_2F22AC(0, r1);
    r0 = t2;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x540a10;
    r1 = 0;
    if (t2 != 0) {
        t4 = (u32)sub_303094(*G<u32>(r5), 0x10);
        r0 = t4;
        r1 = 0x10;
        r2 = 0;
        r14 = 0;
        r6 = 0;
        if (t4 == 0) goto L_2ba000;
        *G<u32>(r0 + 0x41c) = r4;
        t5 = (u32)sub_2E3FBC(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2ba01c;
    }
    t7 = (u32)sub_303094(*G<u32>(r5), 0x10);
    if (t7 != 0) { t8 = (u32)sub_303084(0, t7, 0, r3, f0, f1, 0, 0, f2, f3); }
    t11 = (u32)sub_303094(*G<u32>(r5), 0x11);
    if (t11 != 0) { t12 = (u32)sub_303084(0, t11, 0, r3, f0, f1, 0, 0, f2, f3); }
    t14 = *G<u32>(r5);
    t15 = (u32)sub_303094(t14, 0x12);
    r4 = t14;
    r1 = t15;
    r0 = t15;
    r2 = 0;
    r14 = 0;
    if (t15 == 0) goto L_2ba0a8;
    return sub_303084(0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
L_2ba000:
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t17 = (u32)sub_304688(*G<u32>(r5), 0x10, r4, 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t18 = xr.r1;
    r0 = t17;
    r3 = 0;
    r2 = 0;
    r1 = t18;
    r14 = 0;
L_2ba01c:
    t20 = (u32)sub_303094(*G<u32>(r5), 0x11);
    r0 = t20;
    r1 = 0x11;
    r2 = 0;
    r14 = 0;
    if (t20 != 0) {
        *G<u32>(r0 + 0x388) = r4;
        t21 = (u32)sub_2E3BD4(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r6;
        t23 = (u32)sub_304688(*G<u32>(r5), 0x11, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t24 = xr.r1;
        r0 = t23;
        r3 = 0;
        r2 = 0;
        r1 = t24;
        r14 = 0;
    }
    t26 = (u32)sub_303094(*G<u32>(r5), 0x12);
    r0 = t26;
    r1 = 0x12;
    r2 = 0;
    r14 = 0;
    if (t26 != 0) {
        *G<u32>(r0 + 0x388) = r4;
        return sub_2E3754(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t28 = (u32)sub_304688(*G<u32>(r5), 0x12, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t29 = xr.r1;
    r0 = t28;
    r3 = 0;
    r2 = 0;
    r1 = t29;
    r14 = 0;
L_2ba0a8:
    return r0;
}

// 0x2ba0b8: machine-generated draft
// not decompiled yet: sub_2E9750, sub_2E9824, sub_31B9F4
GFUNC(0x2ba0b8, u32, sub_2BA0B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t11{}, t13{}, t17{}, t2{}, t22{}, t24{}, t28{}, t33{}, t37{}, t41{}, t6{};
    float t16{}, t5{};
    const Frame fr(80);   // 80 bytes of locals
    *G<float>(r0 + 4) = 0.20000000298023224f;
    *G<u8>(r0 + 8) = 2;
    *G<u32>(r0 + 0x10) = 0x4c92d8;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0) = 0x49baac;
    *G<u32>(r0 + 0x34) = r2;
    *G<u8>(r0 + 0x80) = r1;
    *G<u32>(fr + 0x10) = 0x4c7618;
    *G<u32>(fr + 0x18) = r2;
    *G<u32>(fr + 0x1c) = 0;
    t2 = (u32)sub_2E9824(*G<u32>(r2 + 4), 0x49ba78, 0, 0, 0.20000000298023224f, f1, 0, 0, f2, f3);
    t5 = xr.s3;
    *G<u32>(fr + 0x1c) = t2;
    t6 = (u32)sub_2E9750(fr + 0, fr + 0x10);
    *G<u32>(r0 + 0x44) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x48) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x4c) = *G<u32>(fr + 8);
    t11 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x10) = 0x4c7618;
    *G<u32>(fr + 0x18) = t11;
    *G<u32>(fr + 0x1c) = 0;
    t13 = (u32)sub_2E9824(*G<u32>(t11 + 4), 0x49ba68, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t5);
    t16 = xr.s3;
    *G<u32>(fr + 0x1c) = t13;
    t17 = (u32)sub_2E9750(fr + 0, fr + 0x10);
    *G<u32>(r0 + 0x5c) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x60) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x64) = *G<u32>(fr + 8);
    t22 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x10) = 0x4c7618;
    *G<u32>(fr + 0x18) = t22;
    *G<u32>(fr + 0x1c) = 0;
    t24 = (u32)sub_2E9824(*G<u32>(t22 + 4), 0x49ba58, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t16);
    *G<u32>(fr + 0x1c) = t24;
    t28 = (u32)sub_2E9750(fr + 0, fr + 0x10);
    *G<u32>(r0 + 0x74) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x78) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x7c) = *G<u32>(fr + 8);
    *G<float>(fr + 0x20) = 16.0f;
    *G<float>(fr + 0x24) = 32.0f;
    *G<float>(fr + 0x28) = 0.0f;
    t33 = (u32)sub_31B9F4(r0 + 0x44, fr + 0x20, fr + 0);
    *G<u32>(r0 + 0x38) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x3c) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x40) = *G<u32>(fr + 8);
    *G<float>(fr + 0) = -16.0f;
    *G<float>(fr + 4) = 32.0f;
    *G<float>(fr + 8) = 0.0f;
    t37 = (u32)sub_31B9F4(r0 + 0x5c, fr + 0, fr + 0x20);
    *G<u32>(r0 + 0x50) = *G<u32>(fr + 0x20);
    *G<u32>(r0 + 0x54) = *G<u32>(fr + 0x24);
    *G<u32>(r0 + 0x58) = *G<u32>(fr + 0x28);
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 32.0f;
    *G<float>(fr + 8) = 0.0f;
    t41 = (u32)sub_31B9F4(r0 + 0x74, fr + 0, fr + 0x20);
    *G<u32>(r0 + 0x68) = *G<u32>(fr + 0x20);
    *G<u32>(r0 + 0x6c) = *G<u32>(fr + 0x24);
    *G<u32>(r0 + 0x70) = *G<u32>(fr + 0x28);
    return r0;
}

// 0x2ba2d0: machine-generated draft
// not decompiled yet: sub_2D2814, sub_2D8FB8, sub_2E9824, sub_2F22AC, sub_30A05C
GFUNC(0x2ba2d0, u32, sub_2BA2D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t18{}, t2{}, t22{}, t3{}, t4{}, t6{}, t8{}, t9{};
    float t15{}, t16{}, t20{}, t21{};
    bool cnd_2ba354{}, cnd_2ba3c8{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(0x49ba4c);
    t2 = *G<u32>(0x49ba48);
    t3 = *G<u32>(0x49ba50);
    t4 = *G<u32>(0x49ba54);
    *G<u32>(fr + 0) = t2;
    *G<u32>(fr + 4) = t1;
    *G<u32>(fr + 8) = t3;
    *G<u32>(fr + 0xc) = t4;
    r5 = r0;
    r6 = 0x530640;
    r3 = t4;
    r4 = 8;
    r1 = t2;
    r2 = t3;
    r0 = t1;
L_2ba300:
    t6 = (u32)sub_2F22AC(0, r4);
    r1 = 0;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 != 0) {
        t8 = (u32)sub_30A05C(*G<u32>(r6) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
        t9 = (u32)sub_2D2814(t8, 0);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 != 0) {
            r6 = 1;
            goto L_2ba364;
        }
    }
    cnd_2ba354 = (s32)(r4 + 1) < (s32)0xbc;
    r4 = r4 + 1;
    if (cnd_2ba354) goto L_2ba300;
    r6 = 0;
L_2ba364:
    r7 = 0x4c7618;
    r4 = 0;
    r9 = fr + 0;
    r8 = 0;
L_2ba374:
    t10 = *G<u32>(r5 + 0x360);
    t11 = *G<u32>(r9 + (r4 << 2));
    r0 = t10;
    r1 = t11;
    if (r6 != 0) {
        *G<u32>(fr + 0x20) = r7;
        *G<u32>(fr + 0x28) = r0;
        *G<u32>(fr + 0x2c) = r8;
        t13 = (u32)sub_2E9824(*G<u32>(r0 + 4), r1, 0, 0, f0, f1, 0, 0, f2, f3);
        t15 = xr.s2;
        t16 = xr.s3;
        *G<u32>(fr + 0x2c) = t13;
        r2 = 0;
        r0 = fr + 0x20;
        r1 = 0xff;
        r3 = 0;
        r14 = 0;
        f2 = t15;
        f3 = t16;
    } else {
        *G<u32>(fr + 0x30) = r7;
        *G<u32>(fr + 0x38) = r0;
        *G<u32>(fr + 0x3c) = r8;
        t18 = (u32)sub_2E9824(*G<u32>(r0 + 4), r1, 0, 0, f0, f1, 0, 0, f2, f3);
        t20 = xr.s2;
        t21 = xr.s3;
        *G<u32>(fr + 0x3c) = t18;
        r2 = 0;
        r0 = fr + 0x30;
        r1 = 0x80;
        r3 = 0;
        r14 = 0;
        f2 = t20;
        f3 = t21;
    }
    t22 = (u32)sub_2D8FB8(r0, r1, 0, r3, f0, f1);
    cnd_2ba3c8 = (r4 + 1) < 4;
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_2ba3c8) goto L_2ba374;
    r0 = *G<u32>(r5 + 0x4a4);
    if (r6 != 0) {
        *G<u32>(r0 + 0x70) = 0x34;
        *G<u32>(r0 + 4) = *G<u32>(r0 + 4) & 0xfffffffb;
        *G<u32>(r0 + 8) = 0x21fcec;
        *G<u32>(r0 + 0xc) = r5;
        return r0 + 8;
    }
    *G<u32>(r0 + 0x70) = 0x35;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 4;
    *G<u32>(r0 + 8) = r8;
    *G<u32>(r0 + 0xc) = r5;
    return r0 + 8;
}

// 0x2ba43c: machine-generated draft
// not decompiled yet: sub_2D6E50, sub_2DF238, sub_2E9340, sub_2E9584, sub_2E9824, sub_2F22AC, sub_31C0B4, sub_3204C0, sub_320DD4
GFUNC(0x2ba43c, u32, sub_2BA43C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f4{}, f5{}, f6{}, f16{}, f17{};
    u32 t102{}, t105{}, t107{}, t17{}, t2{}, t27{}, t28{}, t31{}, t32{}, t36{}, t37{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t47{}, t48{}, t52{}, t55{}, t57{}, t58{}, t59{}, t6{}, t64{}, t65{}, t69{}, t70{}, t72{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t84{}, t85{}, t89{}, t9{}, t90{}, t94{}, t95{}, t96{}, t98{}, t99{};
    u64 t1{}, t3{};
    float t11{}, t12{}, t13{}, t14{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t33{}, t34{}, t49{}, t50{}, t66{}, t67{}, t86{}, t87{};
    bool cnd_2ba5a8{};
    const Frame fr(136);   // 136 bytes of locals
    r4 = r0;
    r9 = 0;
    r8 = ((r1 == 0x2c) ? 1 : 0);
    r5 = r1;
    r6 = r2;
    r0 = 0x30;
    if (r1 != 0x2c) {
        if ((s32)r5 < (s32)8) {
            *G<u8>(fr + 0x18) = 0x50;
            *G<u8>(fr + 0x19) = 0x74;
            *G<u8>(fr + 0x1a) = r0;
            *G<u8>(fr + 0x1b) = r6 + 0x30;
            *G<u8>(fr + 0x1c) = r9;
            r2 = 0x50;
            r3 = 0x74;
            r1 = r6 + 0x30;
        } else {
            r2 = 0x2aaaaaab;
            r12 = 0x52;
            r3 = 0x6d;
            if ((s32)r5 < (s32)0x1a) {
                *G<u8>(fr + 0x18) = r12;
                t1 = (u64)(s64)(s32)r2 * (s64)(s32)(r5 - 8);
                *G<u8>(fr + 0x19) = r3;
                *G<u8>(fr + 0x1a) = r0;
                t2 = ((u32)(t1 >> 32) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f)) - (((u32)(t1 >> 32) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f)) << 2);
                *G<u8>(fr + 0x1b) = ((u32)(t1 >> 32) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f)) + 0x30;
                *G<u8>(fr + 0x1c) = ((r5 - 8) + (t2 << 1)) + 0x30;
                *G<u8>(fr + 0x1d) = r9;
                r1 = r5 - 8;
                r7 = (u32)t1;
                r2 = ((u32)(t1 >> 32) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f)) + 0x30;
                r0 = ((r5 - 8) + (t2 << 1)) + 0x30;
            } else {
                *G<u8>(fr + 0x18) = r12;
                t3 = (u64)(s64)(s32)r2 * (s64)(s32)(r5 - 0x1a);
                *G<u8>(fr + 0x19) = r3;
                *G<u8>(fr + 0x1a) = 0x31;
                t4 = ((u32)(t3 >> 32) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) - (((u32)(t3 >> 32) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) << 2);
                *G<u8>(fr + 0x1b) = ((u32)(t3 >> 32) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) + 0x30;
                *G<u8>(fr + 0x1c) = ((r5 - 0x1a) + (t4 << 1)) + 0x30;
                *G<u8>(fr + 0x1d) = r9;
                r0 = ((r5 - 0x1a) + (t4 << 1)) + 0x30;
                r2 = ((u32)(t3 >> 32) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) + 0x30;
                r1 = t4;
                r7 = 0x31;
            }
        }
    }
    t6 = (u32)sub_2E9584(*G<u32>(r4 + 0x370), (u32)(u16)r5, fr + 0x10, fr + 0x30);
    *G<u32>(fr + 8) = t6;
    r1 = 0;
    r0 = t6;
    r3 = fr + 0x30;
    r2 = fr + 0x10;
    r14 = 0;
    f17 = 1.25f;
    if (r8 != 0) {
        t9 = (u32)sub_2E9824(*G<u32>(*G<u32>(r4 + 0x360) + 4), 0x2ba8d4, 0, 0, f0, f1, 0, 0, f2, f3);
        t11 = xr.s2;
        t12 = xr.s3;
        t13 = *G<float>(t9 + 0x48);
        t14 = *G<float>(t9 + 0x4c);
        r0 = (u32)(u16)ftos(t13) | (ftos(t14) << 0x10);
        r1 = ftos(t14);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = u2f(ftos(t13));
        f1 = u2f(ftos(t14));
        f2 = t11;
        f3 = t12;
    } else {
        t17 = (u32)sub_2E9824(*G<u32>(*G<u32>(r4 + 0x360) + 4), fr + 0x18, 0, 0, f0, f1, 0, 0, f2, f3);
        t20 = xr.s3;
        t21 = *G<float>(t17 + 0x48);
        t22 = *G<float>(t17 + 0x4c);
        r0 = (u32)(u16)ftos(t21) | (ftos(t22) << 0x10);
        r1 = ftos(t21);
        r2 = 0;
        r3 = ftos(t22) << 0x10;
        r14 = 0;
        f0 = u2f(ftos(t22));
        f1 = u2f(ftos(t21));
        f2 = t22;
        f3 = t20;
    }
    t23 = *G<float>(fr + 0x10);
    t24 = *G<float>(fr + 0x30);
    t25 = ((t24 - ((float)(s32)(u32)((s32)r0 >> 0x10) * f17)) + 15.0f) + ((r8 != 0) ? -5.0f : 0.0f);
    *G<float>(fr + 0x10) = t23 + ((t24 - ((float)(s32)(u32)(s32)(s16)r0 * f17)) * 0.5f) * 0.001953125f;
    t26 = *G<float>(fr + 0x14);
    *G<float>(fr + 0x14) = t26 + (t25 * 0.5f) * 0.001953125f;
    cnd_2ba5a8 = r8 == 0;
    f5 = 15.0f;
    r1 = (u32)(s32)(s16)r0;
    f0 = t26 + (t25 * 0.5f) * 0.001953125f;
    f1 = 0.001953125f;
    f3 = ((r8 != 0) ? -5.0f : 0.0f);
    f4 = t23 + ((t24 - ((float)(s32)(u32)(s32)(s16)r0 * f17)) * 0.5f) * 0.001953125f;
    f2 = t25 * 0.5f;
    r10 = 0x54137c;
    r11 = 0x49ba44;
    r7 = r4 + (r5 << 2);
    f16 = (float)(s32)(u32)(s32)(s16)r0 * f17;
    f6 = (t24 - ((float)(s32)(u32)(s32)(s16)r0 * f17)) * 0.5f;
    r8 = r9;
    f17 = (float)(s32)(u32)((s32)r0 >> 0x10) * f17;
    r0 = (u32)((s32)r0 >> 0x10);
    r9 = 0x5408e8;
    if (!(cnd_2ba5a8)) {
        t27 = *G<u32>(0x2ba8fc);
        t28 = *G<u32>(0x2ba900);
        *G<u32>(fr + 0x4c) = t27;
        *G<u32>(fr + 0x50) = t28;
        t31 = (u32)sub_2E9824(*G<u32>(*G<u32>(r4 + 0x360) + 4), fr + 0x4c, 0, 0, f0, f1, 0, 0, f2, f3);
        t32 = xr.r1;
        t33 = xr.s2;
        t34 = xr.s3;
        r1 = t32;
        r0 = t31;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t33;
        f3 = t34;
        if (t31 != 0) {
            t36 = (u32)sub_31C0B4(fr + 0, *G<u32>(r10));
            if ((t36 >> 0x1f) != 0) { t37 = (u32)sub_3204C0(t36, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
            t39 = *G<u32>(fr + 0);
            t41 = (u32)sub_31C0B4(fr + 0, *G<u32>(r11));
            if ((t41 >> 0x1f) != 0) { t42 = (u32)sub_3204C0(t41, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
            if ((t41 >> 0x1f) != 0) { t43 = xr.r1; }
            t44 = *G<u32>(fr + 0);
            r1 = (((t41 >> 0x1f) != 0) ? t43 : (t41 >> 0x1f));
            r0 = t44;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t39;
            if (t39 != t44) {
            L_2ba694:
                t47 = (u32)sub_2E9824(*G<u32>(*G<u32>(r4 + 0x360) + 4), fr + 0x4c, 0, 0, f0, f1, 0, 0, f2, f3);
                t48 = xr.r1;
                t49 = xr.s2;
                t50 = xr.s3;
                r0 = t47;
                r1 = t48;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f2 = t49;
                f3 = t50;
                if (t47 != 0) {
                    t52 = (u32)sub_320DD4(*G<u32>(r9));
                    r0 = t52;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_2ba694;
                }
            }
        }
        *G<float>(fr + 0x40) = f16;
        *G<float>(fr + 0x44) = f17;
        *G<u32>(fr + 0x28) = *G<u32>(fr + 0x10);
        *G<u32>(fr + 0x2c) = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0) = fr + 0x4c;
        *G<u32>(fr + 4) = r8;
        t55 = *G<u32>(r4 + 0x360);
        t57 = (u32)sub_2E9340(t55, *G<u32>(fr + 8), fr + 0x28, fr + 0x40, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u32>(r7 + 0x3f0) = t57;
        r3 = 0;
        r2 = 0;
        r0 = t57;
        r1 = 0;
        r14 = 0;
    } else {
        t58 = *G<u32>(r4 + 0x360);
        t59 = (u32)sub_2DF238(r6, 3, fr + 0x38, r3);
        *G<u8>(0x5247a2) = *G<u32>(fr + 0x40) + 0x30;
        *G<u8>(0x5247a1) = *G<u32>(fr + 0x3c) + 0x30;
        *G<u8>(0x5247a0) = *G<u32>(fr + 0x38) + 0x30;
        t64 = (u32)sub_2E9824(*G<u32>(t58 + 4), 0x5247a0, 0, 0, f0, f1, 0, 0, f2, f3);
        t65 = xr.r1;
        t66 = xr.s2;
        t67 = xr.s3;
        r5 = t58;
        r0 = t64;
        r2 = 0;
        r1 = t65;
        r3 = 0;
        r14 = 0;
        r8 = 0x5247a0;
        f2 = t66;
        f3 = t67;
        if (t64 != 0) {
            t69 = (u32)sub_31C0B4(fr + 0, *G<u32>(r10));
            if ((t69 >> 0x1f) != 0) { t70 = (u32)sub_3204C0(t69, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
            t72 = *G<u32>(fr + 0);
            t74 = (u32)sub_31C0B4(fr + 0, *G<u32>(r11));
            if ((t74 >> 0x1f) != 0) { t75 = (u32)sub_3204C0(t74, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
            if ((t74 >> 0x1f) != 0) { t76 = xr.r1; }
            t77 = *G<u32>(fr + 0);
            r1 = (((t74 >> 0x1f) != 0) ? t76 : (t74 >> 0x1f));
            r0 = t77;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t72;
            if (t72 != t77) {
            L_2ba794:
                t78 = *G<u32>(r4 + 0x360);
                t79 = (u32)sub_2DF238(r6, 3, fr + 0x38, r3);
                *G<u8>(r8 + 2) = *G<u32>(fr + 0x40) + 0x30;
                *G<u8>(r8 + 1) = *G<u32>(fr + 0x3c) + 0x30;
                *G<u8>(r8) = *G<u32>(fr + 0x38) + 0x30;
                t84 = (u32)sub_2E9824(*G<u32>(t78 + 4), r8, 0, 0, f0, f1, 0, 0, f2, f3);
                t85 = xr.r1;
                t86 = xr.s2;
                t87 = xr.s3;
                r5 = t78;
                r2 = 0;
                r1 = t85;
                r0 = t84;
                r3 = 0;
                r14 = 0;
                f2 = t86;
                f3 = t87;
                if (t84 != 0) {
                    t89 = (u32)sub_320DD4(*G<u32>(r9));
                    r0 = t89;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_2ba794;
                }
            }
        }
        t90 = (u32)sub_2DF238(r6, 3, fr + 0x38, r3);
        *G<u8>(r8 + 2) = *G<u32>(fr + 0x40) + 0x30;
        *G<u8>(r8 + 1) = *G<u32>(fr + 0x3c) + 0x30;
        *G<u8>(r8) = *G<u32>(fr + 0x38) + 0x30;
        *G<float>(fr + 0x50) = f16;
        *G<float>(fr + 0x54) = f17;
        t94 = *G<u32>(fr + 0x10);
        t95 = *G<u32>(fr + 8);
        *G<u32>(fr + 0x28) = t94;
        t96 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 0x2c) = t96;
        *G<u32>(fr + 4) = fr + 0x18;
        t98 = (u32)sub_2E9340(*G<u32>(r4 + 0x360), t95, fr + 0x28, fr + 0x50, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u32>(r7 + 0x3f0) = t98;
        r0 = t98;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t99 = *G<u32>(r0 + 0xc);
    *G<float>(t99 + 0x40) = 0.800000011920929f;
    *G<float>(t99 + 0x44) = 0.800000011920929f;
    *G<u8>(t99 + 0xb7) = *G<u8>(t99 + 0xb7) & 0xcf;
    t102 = *G<u32>(*G<u32>(r0 + 8) + 4);
    *G<u8>(t102 + 0x1cf) = *G<u8>(t102 + 0x1cf) | 4;
    t105 = (u32)sub_2F22AC(0, r6);
    t107 = (u32)sub_2D6E50(*G<u32>(r7 + 0x3f0), t105);
    return *G<u32>(r7 + 0x3f0);
}

// 0x2ba910: machine-generated draft
// not decompiled yet: sub_2E9824, sub_3175E4, sub_31B9F4
GFUNC(0x2ba910, u32, sub_2BA910, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t10{}, t12{}, t14{}, t15{}, t19{}, t2{};
    float t16{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(72);   // 72 bytes of locals
    *G<float>(r0 + 4) = 0.20000000298023224f;
    *G<u8>(r0 + 8) = r3;
    *G<u32>(r0 + 0x10) = 0x4c92d8;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0) = 0x49b308;
    *G<u32>(r0 + 0x34) = r2;
    *G<u8>(r0 + 0x50) = r1;
    t2 = (u32)sub_2E9824(*G<u32>(r2 + 4), 0x49b2f8, 0, 0, 0.20000000298023224f, f1, 0, 0, f2, f3);
    t4 = xr.s2;
    t5 = xr.s3;
    t6 = *G<float>(t2 + 0x28);
    t7 = *G<float>(t2 + 0x2c);
    t8 = *G<float>(t2 + 0x30);
    t10 = (u32)sub_3175E4(0, 0);
    t12 = *G<u8>(*G<u32>(r2 + 4) + 0x1ce);
    r4 = r0;
    r5 = r0 + 0x44;
    r6 = r2;
    r3 = 0;
    r1 = t12;
    r14 = 0;
    f2 = t4;
    f3 = t5;
    r9 = 0x540af8;
    f17 = t6;
    f16 = t7;
    f18 = t8;
    r8 = (u32)((s32)t10 >> 0x10);
    r7 = (u32)((s32)(u32)(s32)(s16)t10 >> 1);
    r0 = (u32)((s32)(u32)((s32)t10 >> 0x10) >> 1);
    r2 = (u32)(s32)(s16)t10;
    if (t12 == 0) goto L_2baa44;
    t14 = (u32)sub_3175E4(0, 1);
    t15 = *G<u32>(r6 + 4);
    t16 = *G<float>(t15 + 0xdc);
    r0 = r8 + (u32)((s32)t14 >> 0x11);
    r1 = t15;
    r2 = 0;
    r14 = 0;
    f0 = f17 + (float)(s32)r7;
    f1 = (f16 - t16) - (float)(s32)(r8 + (u32)((s32)t14 >> 0x11));
    f2 = f16 - t16;
L_2ba9d4:
    *G<float>(fr + 8) = f18;
    *G<float>(fr + 0) = f0;
    *G<float>(fr + 4) = -f1;
    *G<float>(r5) = f0;
    *G<u32>(r5 + 4) = *G<u32>(fr + 4);
    *G<u32>(r5 + 8) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = -250.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    t19 = (u32)sub_31B9F4(r4 + 0x44, fr + 0xc, fr + 0);
    *G<u32>(r4 + 0x38) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x3c) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x40) = *G<u32>(fr + 8);
    return r4;
L_2baa44:
    f0 = f17 + (float)(s32)r7;
    f1 = f16 - (float)(s32)r0;
    f2 = (float)(s32)r7;
    goto L_2ba9d4;
}

// 0x2baa7c: machine-generated draft
// not decompiled yet: sub_2F1610
GFUNC(0x2baa7c, u32, sub_2BAA7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t10{}, t2{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0);
    r2 = t1 << 2;
    r1 = 0x2ff;
    if (0x2ff != ((t1 << 2) >> 0x16)) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t2 = *G<u32>(r0);
        t4 = (u32)sub_2F1610(*G<u32>(0x530640), 0x86, (t2 << 2) >> 0x16, fr + 0);
        t6 = *G<u32>(fr + 0);
        t7 = *G<u32>(fr + 4);
        t8 = *G<u32>(0x530650);
        t9 = *G<u32>(0x530654);
        t10 = ((((t8 ^ t6) | (t9 ^ t7)) != 0) ? 0 : ((t8 ^ t6) | (t9 ^ t7)));
        r1 = t9 ^ t7;
        r2 = t6;
        r0 = t10;
        r3 = t7;
        r14 = 0;
        if (((t8 ^ t6) | (t9 ^ t7)) != 0) goto L_2baae8;
    }
    r0 = 1;
L_2baae8:
    return r0;
}

// 0x2baafc: machine-generated draft
GFUNC(0x2baafc, u32, sub_2BAAFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_2bab20{};
    t1 = *G<u32>(r0 + 4);
    r2 = t1;
    r1 = r0 + 4;
    if (t1 != 0) {
        *G<u32>(r1 + (r2 << 2)) = 0;
        t2 = *G<u32>(r1);
        *G<u32>(r1) = t2 - 1;
        r3 = 0;
        r2 = t2 - 1;
    }
    t3 = *G<u32>(r0 + 4);
    if (t3 != 0) { t4 = *G<u32>((r0 + 4) + (t3 << 2)); }
    cnd_2bab20 = (t3 == 0) || (((t3 != 0) ? t4 : (r0 + 4)) == 0);
    r1 = t3;
    r0 = ((t3 != 0) ? t4 : (r0 + 4));
    if (!(cnd_2bab20)) {
        t5 = *G<u32>(r0 + 0x14);
        t6 = *G<u32>(r0 + 0xc);
        if (t5 == 0) { *G<u32>(r0 + 0xc) = ((t5 == 0) ? (t6 | 1) : t6); }
        r1 = ((t5 == 0) ? (t6 | 1) : t6);
        if ((((t5 == 0) ? (t6 | 1) : t6) & 8) != 0) {
            *G<u32>(r0 + 0xc) = (r1 & 0xffffff3f) | 0x310;
            r1 = (r1 & 0xffffff3f) | 0x310;
        }
    }
    return r0;
}

// 0x2bab60: machine-generated draft
// not decompiled yet: sub_2AE228
GFUNC(0x2bab60, u32, sub_2BAB60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    const Frame fr(4, 4);   // 0 bytes of locals, 1 stack arguments
    *G<u32>(fr + 0) = a4;
    t1 = *G<u32>(fr);
    *G<u32>(r0 + 0x374) = r3;
    *G<u32>(r0 + 0x378) = t1;
    return sub_2AE228(r0, r1, r2, 0, f0, f1, 0, 0, f2, f3);
}

// 0x2bab70: machine-generated draft
GFUNC(0x2bab70, u32, sub_2BAB70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 4);
    if (t1 != 0) { t2 = *G<u32>((r0 + 4) + (t1 << 2)); }
    r3 = t1;
    r2 = ((t1 != 0) ? t2 : (r0 + 4));
    if (!((t1 == 0) || (((t1 != 0) ? t2 : (r0 + 4)) == 0))) {
        t3 = *G<u32>(r2 + 0xc);
        *G<u32>(r2 + 0xc) = (t3 & 0xfffffcff) | 0xc8;
        r3 = (t3 & 0xfffffcff) | 0xc8;
    }
    t4 = *G<u32>(r0 + 4);
    r2 = t4;
    r0 = r0 + 4;
    if (t4 < 8) {
        *G<u32>((r0 + (r2 << 2)) + 4) = r1;
        t5 = *G<u32>(r0);
        *G<u32>(r0) = t5 + 1;
        r2 = r0 + (r2 << 2);
        r1 = t5 + 1;
    }
    return r0;
}

// 0x2babbc: machine-generated draft
// not decompiled yet: sub_2F7DC4, sub_2F7DE4, sub_322234
GFUNC(0x2babbc, u32, sub_2BABBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t13{}, t15{}, t16{}, t17{}, t2{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_2bac80{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)sub_322234(r0 + 8, 0x200);
    t2 = xr.r1;
    r5 = r0;
    r6 = r1;
    r7 = r2;
    r3 = 0;
    r14 = 0;
    r8 = 0x530640;
    r4 = 0;
    r0 = t1;
    r1 = t2;
    r2 = 0;
L_2babec:
    t4 = (u32)sub_2F7DC4(0, r4, 1);
    t5 = xr.r1;
    r2 = 0;
    r1 = t5;
    r0 = t4;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        t7 = (u32)sub_2F7DE4(0, r4, fr + 0, fr + 4);
        t8 = xr.r1;
        t9 = *G<u8>(fr + 0);
        r0 = t9;
        r3 = fr + 4;
        r2 = 0;
        r1 = t8;
        r14 = 0;
        if (t9 == r6) {
            t10 = *G<u8>(fr + 4);
            r0 = t10;
            if (t10 == r7) {
                *G<u16>((r5 + (*G<u32>(r5 + 4) << 2)) + 8) = r4;
                t13 = (u32)sub_2F7DC4(0, r4, 1);
                t15 = *G<u32>(r5 + 4);
                t16 = *G<u16>((r5 + (t15 << 2)) + 0xa);
                *G<u16>((r5 + (t15 << 2)) + 0xa) = t13 | (t16 & 0x8000);
                t17 = *G<u32>(r5 + 4);
                *G<u32>(r5 + 4) = t17 + 1;
                r0 = t17 + 1;
                r2 = t16 & 0x8000;
                r1 = r5 + (t15 << 2);
                r3 = 0;
                r14 = 0;
            }
        }
    }
    cnd_2bac80 = (u32)(u16)(r4 + 1) <= 0x2c8;
    r0 = r4 + 1;
    r4 = (u32)(u16)(r4 + 1);
    if (cnd_2bac80) goto L_2babec;
    return r0;
}

// 0x2bac9c: machine-generated draft
GFUNC(0x2bac9c, u32, sub_2BAC9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x320);
    *G<float>(t1 + 4) = 0.0f;
    return t1;
}

// 0x2bacb0: machine-generated draft
// not decompiled yet: sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_317FC8
GFUNC(0x2bacb0, u32, sub_2BACB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t15{}, t16{}, t18{}, t19{}, t20{}, t22{}, t23{}, t24{}, t26{}, t27{}, t4{}, t5{}, t9{};
    float t11{}, t12{}, t13{}, t14{}, t28{}, t29{}, t30{}, t31{};
    bool cnd_2bacb0{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t4 = vcallx(t1, 4, *G<u32>(*G<u32>(t1) + 0x10), r2, r3, f0);
    t31 = xr.s3;
    t30 = xr.s2;
    t29 = xr.s1;
    t28 = xr.s0;
    cnd_2bacb0 = r1 == 0;
    r4 = r0;
    r6 = r1;
    r7 = r2;
    r3 = 0;
    r14 = 0;
    f0 = t28;
    f1 = t29;
    f2 = t30;
    f3 = t31;
    r9 = 0;
    r5 = r0 + 0x100;
    r0 = t4;
    r1 = 0;
    r2 = 0;
    if (cnd_2bacb0) goto L_2bad6c;
    t5 = (u32)sub_317FC8(r4 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t9 = vcall(*G<u32>(r4 + 0x14), 4);
    t14 = xr.s3;
    t13 = xr.s2;
    t12 = xr.s1;
    t11 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t15 = (u32)sub_2D97B8(r4 + 0x18, *G<u32>(r4 + 0x14), 0xa, r6, t11, t12, *G<u32>(fr + 0), *G<u32>(fr + 4), t13, t14, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t16 = *G<u8>(r5 + 0x1c);
    r10 = r6;
    r11 = 0xa;
    r7 = 0;
    r8 = 0;
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    if (t16 == 0) goto L_2bad44;
L_2bad34:
    t18 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
    *G<u8>(r4 + 0x11c) = r9;
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2bad44:
    t19 = (u32)sub_2D9480(r4, 1);
    *G<u8>(r4 + 0x44) = 3;
    return sub_2D95BC(r4, 0x13);
L_2bad6c:
    if (r7 != 0) {
        t20 = (u32)sub_317FC8(r4 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r9;
        *G<u32>(fr + 8) = r9;
        t22 = (u32)sub_2D97B8(r4 + 0x18, *G<u32>(r4 + 0x14), 0x29a9, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t23 = *G<u8>(r5 + 0x1c);
        r6 = 0x29a9;
        r0 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t23 == 0) goto L_2bad44;
        goto L_2bad34;
    }
    t24 = (u32)sub_317FC8(r4 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r9;
    *G<u32>(fr + 8) = r9;
    t26 = (u32)sub_2D97B8(r4 + 0x18, *G<u32>(r4 + 0x14), 0x29aa, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t27 = *G<u8>(r5 + 0x1c);
    r6 = 0x29aa;
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t27 != 0) goto L_2bad34;
    goto L_2bad44;
}

// 0x2badf4: machine-generated draft
// not decompiled yet: sub_2D0314
GFUNC(0x2badf4, u32, sub_2BADF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x28) = *G<u32>(r0 + 0xe4);
    return sub_2D0314(r0, 0, r2, r3);
}

// 0x2bae00: machine-generated draft
// not decompiled yet: sub_2D0314
GFUNC(0x2bae00, u32, sub_2BAE00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x28) = *G<u32>(r0 + 0xe0);
    return sub_2D0314(r0, 0, r2, r3);
}

// 0x2bae0c: machine-generated draft
// not decompiled yet: sub_2D0314
GFUNC(0x2bae0c, u32, sub_2BAE0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x28) = *G<u32>(r0 + 0xdc);
    return sub_2D0314(r0, 0, r2, r3);
}

// 0x2bae18: machine-generated draft
// not decompiled yet: sub_2D0314
GFUNC(0x2bae18, u32, sub_2BAE18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x28) = *G<u32>(r0 + 0xd8);
    return sub_2D0314(r0, 0, r2, r3);
}

// 0x2bae24: machine-generated draft
// not decompiled yet: sub_30EE60
GFUNC(0x2bae24, u32, sub_2BAE24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t5{};
    float t4{};
    bool cnd_2bae4c{};
    t1 = ((s32)(u32)((s32)(r2 - r1) >> 2) > (s32)0) && ((s32)(((s32)(u32)((s32)(r2 - r1) >> 2) > (s32)0) ? 0x80 : (u32)((s32)(r2 - r1) >> 2)) > (s32)(u32)((s32)(r2 - r1) >> 2));
    t2 = ((t1 != 0) ? 0 : (((s32)(u32)((s32)(r2 - r1) >> 2) > (s32)0) ? 0x80 : (u32)((s32)(r2 - r1) >> 2)));
    t3 = ((s32)(u32)((s32)(r2 - r1) >> 2) > (s32)0) && ((s32)(((s32)(u32)((s32)(r2 - r1) >> 2) > (s32)0) ? 0x80 : (u32)((s32)(r2 - r1) >> 2)) > (s32)(u32)((s32)(r2 - r1) >> 2));
    r0 = r2;
    r3 = t2;
    r2 = r2 - r1;
    if (t3 == 0) {
        return sub_30EE60(r0, r1, 0x200);
    }
L_2bae4c:
    t4 = *G<float>(r1 + (r3 << 2));
    *G<float>(r0 + (r3 << 2)) = t4;
    t5 = *G<u32>((r1 + (r3 << 2)) + 4);
    *G<u32>((r0 + (r3 << 2)) + 4) = t5;
    cnd_2bae4c = (s32)(r3 + 2) < (s32)0x80;
    r2 = t5;
    r12 = r0 + (r3 << 2);
    f0 = t4;
    r3 = r3 + 2;
    if (cnd_2bae4c) goto L_2bae4c;
    return r0;
}

// 0x2bae74: machine-generated draft
// not decompiled yet: sub_2A9350
GFUNC(0x2bae74, u32, sub_2BAE74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2A9350(r0, 8, r1, r2);
}

// 0x2bae84: machine-generated draft
// not decompiled yet: sub_2A9350
GFUNC(0x2bae84, u32, sub_2BAE84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2A9350(r0, 0, r1, r2);
}

// 0x2bae94: machine-generated draft
// not decompiled yet: sub_322234
GFUNC(0x2bae94, u32, sub_2BAE94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t1{};
    float t3{};
    bool cnd_2baec0{}, cnd_2baef0{};
    t1 = (u32)sub_322234(r2, 0x400);
    r5 = r1;
    r4 = r2;
    f16 = f0;
    r6 = r3;
    r0 = 0;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
L_2baec0:
    t3 = *G<float>(r5 + (r0 << 2));
    *G<float>(r4 + (r1 << 2)) = t3 * f16;
    cnd_2baec0 = (r0 + r6) < 0x80;
    r2 = r4 + (r1 << 2);
    r3 = r5 + (r0 << 2);
    f0 = t3 * f16;
    r0 = r0 + r6;
    r1 = r1 + 1;
    if (cnd_2baec0) goto L_2baec0;
    r1 = 0x40;
    f0 = 0.0f;
    r0 = r4 + 0x1fc;
L_2baef0:
    *G<float>(r0 + 4) = f0;
    *G<float>(r0 + 8) = f0;
    cnd_2baef0 = r1 != 1;
    r1 = r1 - 1;
    r0 = r0 + 8;
    if (cnd_2baef0) goto L_2baef0;
    return r0;
}

// 0x2baf10: machine-generated draft
// not decompiled yet: sub_26F6B0
GFUNC(0x2baf10, u32, sub_2BAF10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    t1 = *G<u32>(r0);
    r2 = t1;
    r3 = r1;
    if (t1 != 0) {
        r1 = r0 + 0x114;
        if (r3 != 1) {
            if (r3 == 2) goto L_2baf74;
            if (r3 != 4) goto L_2baf84;
            return sub_26F6B0(*G<u32>(r2 + 0xc), r1, 1, 0);
        }
        t3 = *G<u8>(r0 + 0xcc);
        r3 = ((t3 != 0) ? 0 : t3);
        if (t3 == 0) {
            t4 = *G<u32>(r0 + 4);
            r0 = t4 & 4;
            r3 = (t4 & 4) >> 2;
        }
        return sub_26F6B0(*G<u32>(r2 + 4), r1, 1, r3);
    L_2baf74:
        return sub_26F6B0(*G<u32>(r2 + 8), r1, 1, 0);
    }
L_2baf84:
    return r0;
}

// 0x2bb164: machine-generated draft
// not decompiled yet: sub_2BB190
GFUNC(0x2bb164, u32, sub_2BB164, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{};
    r0 = *G<u32>(r0 + 0x14);
L_2bb16c:
    if ((s32)r1 < (s32)0x10) { t2 = *G<u32>(r0 + 4); }
    t3 = (((s32)r1 < (s32)0x10) ? ((((s32)r1 < (s32)0x10) ? t2 : r0) + (r1 << 5)) : (((s32)r1 < (s32)0x10) ? t2 : r0));
    if ((s32)r1 < (s32)0x10) return sub_2BB190(t3);
    r0 = t3;
    t4 = *G<u32>(r0);
    if (t4 == 0) return sub_2BB190(t4);
    r0 = t4;
    r1 = r1 - 0x10;
    goto L_2bb16c;
}

// 0x2bb16c: machine-generated draft
GFUNC(0x2bb16c, u32, sub_2BB16C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
L_2bb16c:
    if ((s32)r1 < (s32)0x10) { t1 = *G<u32>(r0 + 4); }
    t2 = (((s32)r1 < (s32)0x10) ? ((((s32)r1 < (s32)0x10) ? t1 : r0) + (r1 << 5)) : (((s32)r1 < (s32)0x10) ? t1 : r0));
    r0 = t2;
    if ((s32)r1 >= (s32)0x10) {
        t3 = *G<u32>(r0);
        r0 = t3;
        if (t3 != 0) {
            r1 = r1 - 0x10;
            goto L_2bb16c;
        }
    }
    return r0;
}

// 0x2bb190: machine-generated draft
GFUNC(0x2bb190, u32, sub_2BB190, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x2bb194: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_3122C4
EXTRA_RESULTS(0x2bb194, 2)
GFUNC(0x2bb194, u32, sub_2BB194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{};
    float t4{};
    bool cnd_2bb1e4{};
    r4 = 0;
    r8 = r0;
    r5 = 0xf9605002;
    r7 = 0xc9405001;
    r6 = 0xf96053fe;
L_2bb1ac:
    t1 = (u32)sub_3122C4(r8);
    r0 = t1;
    r1 = t1 & 0x80000000;
    r2 = t1;
    r3 = 0;
    r14 = 0;
    if (((s32)(t1 & 0x80000000) < 0)) {
        if (r0 == r7) goto L_2bb204;
        r1 = r0 & 0x3fc00;
        if ((r0 & 0x3fc00) != 0x2c00) {
            if (r0 == r6) goto L_2bb200;
            if ((r2 >> 0x1f) != 0) { t2 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
            if ((r2 >> 0x1f) != 0) { t3 = xr.r1; }
            if ((r2 >> 0x1f) != 0) { t4 = xr.s0; }
            r0 = (((r2 >> 0x1f) != 0) ? t2 : (r2 >> 0x1f));
            r1 = (((r2 >> 0x1f) != 0) ? t3 : r1);
            f0 = (((r2 >> 0x1f) != 0) ? t4 : f0);
        }
        cnd_2bb1e4 = (s32)(r4 + 1) < (s32)2;
        r4 = r4 + 1;
        if (cnd_2bb1e4) goto L_2bb1ac;
    } else {
        r0 = (((s32)r4 < (s32)2) ? 0 : r0);
        if ((s32)r4 < (s32)2) goto L_2bb204;
    }
L_2bb200:
    r0 = r5;
L_2bb204:
    return (xr.r1 = r1, r0);
}

// 0x2bb210: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_38C708
EXTRA_RESULTS(0x2bb210, 2)
GFUNC(0x2bb210, u32, sub_2BB210, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t12{};
    bool cnd_2bb270{};
    const Frame fr(104, 32);   // 72 bytes of locals, 8 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 76) = a5;
    *G<u32>(fr + 80) = a6;
    *G<u32>(fr + 84) = a7;
    *G<u32>(fr + 88) = a8;
    *G<u32>(fr + 92) = a9;
    *G<u32>(fr + 96) = a10;
    *G<u32>(fr + 100) = a11;
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    *G<u32>(fr + 32) = r3;
    t1 = *G<u32>(fr + 0x48);
    t2 = *G<u32>(fr + 0x4c);
    t3 = *G<u32>(fr + 0x50);
    t4 = *G<u32>(fr + 0x54);
    r4 = 0;
    r6 = t1;
    r7 = t2;
    r8 = t3;
    r9 = t4;
    r10 = 0xf9605002;
    r5 = 0xc9405001;
    r11 = 0xf96053fe;
L_2bb230:
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r8;
    *G<u32>(fr + 0xc) = r9;
    t5 = *G<u32>(fr + 0x14);
    t6 = *G<u32>(fr + 0x18);
    t7 = *G<u32>(fr + 0x1c);
    t9 = (u32)sub_38C708(t5, t6, t7, *G<u32>(fr + 0x20), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r0 = t9;
    r1 = t9 & 0x80000000;
    r2 = t9;
    r3 = 0;
    r14 = 0;
    if (((s32)(t9 & 0x80000000) < 0)) {
        if (r0 == r5) goto L_2bb290;
        r1 = r0 & 0x3fc00;
        if ((r0 & 0x3fc00) != 0x2c00) {
            if (r0 == r11) goto L_2bb28c;
            if ((r2 >> 0x1f) != 0) { t10 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
            if ((r2 >> 0x1f) != 0) { t11 = xr.r1; }
            if ((r2 >> 0x1f) != 0) { t12 = xr.s0; }
            r0 = (((r2 >> 0x1f) != 0) ? t10 : (r2 >> 0x1f));
            r1 = (((r2 >> 0x1f) != 0) ? t11 : r1);
            f0 = (((r2 >> 0x1f) != 0) ? t12 : f0);
        }
        cnd_2bb270 = (s32)(r4 + 1) < (s32)2;
        r4 = r4 + 1;
        if (cnd_2bb270) goto L_2bb230;
    } else {
        r0 = (((s32)r4 < (s32)2) ? 0 : r0);
        if ((s32)r4 < (s32)2) goto L_2bb290;
    }
L_2bb28c:
    r0 = r10;
L_2bb290:
    return (xr.r1 = r1, r0);
}

// 0x2bb2a0: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_38C780
EXTRA_RESULTS(0x2bb2a0, 2)
GFUNC(0x2bb2a0, u32, sub_2BB2A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{};
    float t4{};
    bool cnd_2bb2f8{};
    r4 = 0;
    r8 = r0;
    r9 = r1;
    r5 = 0xf9605002;
    r6 = 0xc9405001;
    r7 = 0xf96053fe;
L_2bb2bc:
    t1 = (u32)sub_38C780(r8, r9);
    r1 = t1 & 0x80000000;
    r0 = t1;
    r2 = t1;
    r3 = 0;
    r14 = 0;
    if (((s32)(t1 & 0x80000000) < 0)) {
        if (r0 == r6) goto L_2bb318;
        r1 = r0 & 0x3fc00;
        if ((r0 & 0x3fc00) != 0x2c00) {
            if (r0 == r7) goto L_2bb314;
            if ((r2 >> 0x1f) != 0) { t2 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
            if ((r2 >> 0x1f) != 0) { t3 = xr.r1; }
            if ((r2 >> 0x1f) != 0) { t4 = xr.s0; }
            r0 = (((r2 >> 0x1f) != 0) ? t2 : (r2 >> 0x1f));
            r1 = (((r2 >> 0x1f) != 0) ? t3 : r1);
            f0 = (((r2 >> 0x1f) != 0) ? t4 : f0);
        }
        cnd_2bb2f8 = (s32)(r4 + 1) < (s32)2;
        r4 = r4 + 1;
        if (cnd_2bb2f8) goto L_2bb2bc;
    } else {
        r0 = (((s32)r4 < (s32)2) ? 0 : r0);
        if ((s32)r4 < (s32)2) goto L_2bb318;
    }
L_2bb314:
    r0 = r5;
L_2bb318:
    return (xr.r1 = r1, r0);
}

// 0x2bb324: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_38C88C
GFUNC(0x2bb324, u32, sub_2BB324, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    float t5{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_38C88C(fr + 0, r1);
    t2 = xr.r1;
    if ((t1 >> 0x1f) != 0) { t3 = (u32)sub_12F5F8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t1 >> 0x1f) != 0) { t4 = xr.r1; }
    if ((t1 >> 0x1f) != 0) { t5 = xr.s0; }
    t6 = *G<u32>(r0);
    r4 = r0;
    r5 = 0;
    r1 = (((t1 >> 0x1f) != 0) ? t4 : t2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t5;
    r0 = t6;
    if (t6 != 0) {
        t7 = os_close(r0);
        *G<u32>(r4) = r5;
        r0 = t7;
    }
    t8 = *G<u32>(fr + 0);
    *G<u32>(r4) = t8;
    return t8;
}

// 0x2bb364: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_38C8D8
GFUNC(0x2bb364, u32, sub_2BB364, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    float t5{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_38C8D8(fr + 0, r1);
    t2 = xr.r1;
    if ((t1 >> 0x1f) != 0) { t3 = (u32)sub_12F5F8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t1 >> 0x1f) != 0) { t4 = xr.r1; }
    if ((t1 >> 0x1f) != 0) { t5 = xr.s0; }
    t6 = *G<u32>(r0);
    r4 = r0;
    r5 = 0;
    r1 = (((t1 >> 0x1f) != 0) ? t4 : t2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t5;
    r0 = t6;
    if (t6 != 0) {
        t7 = os_close(r0);
        *G<u32>(r4) = r5;
        r0 = t7;
    }
    t8 = *G<u32>(fr + 0);
    *G<u32>(r4) = t8;
    return t8;
}

// 0x2bb3a4: machine-generated draft
GFUNC(0x2bb3a4, u32, sub_2BB3A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{}, t4{};
    if (r2 != 0) {
        if (r2 == 1) goto L_2bb44c;
        if (r2 == 2) goto L_2bb490;
        if (r2 == 3) {
            *G<u8>(r0) = (*G<u32>(r1 + 0x188) << 0x14) >> 0x1f;
            *G<u8>(r0 + 1) = (*G<u32>(r1 + 0x188) << 0x16) >> 0x1f;
            t3 = *G<u32>(r1 + 0x188);
            *G<u8>(r0 + 2) = (t3 << 0x15) >> 0x1f;
            t4 = *G<u32>(r1 + 0x188);
            *G<u8>(r0 + 3) = (t4 << 0x17) >> 0x1f;
            r2 = (t3 << 0x15) >> 0x1f;
            r1 = (t4 << 0x17) >> 0x1f;
        }
        return r0;
    }
    *G<u8>(r0) = (*G<u32>(r1 + 0x188) << 0x17) >> 0x1f;
    *G<u8>(r0 + 1) = (*G<u32>(r1 + 0x188) << 0x14) >> 0x1f;
    *G<u8>(r0 + 2) = (*G<u32>(r1 + 0x188) << 0x16) >> 0x1f;
    *G<u8>(r0 + 3) = (*G<u32>(r1 + 0x188) << 0x15) >> 0x1f;
    return r0;
L_2bb44c:
    *G<u8>(r0) = (*G<u32>(r1 + 0x188) << 0x15) >> 0x1f;
    *G<u8>(r0 + 1) = (*G<u32>(r1 + 0x188) << 0x17) >> 0x1f;
    *G<u8>(r0 + 2) = (*G<u32>(r1 + 0x188) << 0x14) >> 0x1f;
    *G<u8>(r0 + 3) = (*G<u32>(r1 + 0x188) << 0x16) >> 0x1f;
    return r0;
L_2bb490:
    *G<u8>(r0) = (*G<u32>(r1 + 0x188) << 0x16) >> 0x1f;
    *G<u8>(r0 + 2) = (*G<u32>(r1 + 0x188) << 0x17) >> 0x1f;
    *G<u8>(r0 + 3) = (*G<u32>(r1 + 0x188) << 0x14) >> 0x1f;
    *G<u8>(r0 + 1) = (*G<u32>(r1 + 0x188) << 0x15) >> 0x1f;
    return r0;
}

// 0x2bb4d4: machine-generated draft
// not decompiled yet: sub_2E53B4, sub_306698, sub_307E78, sub_320C24
GFUNC(0x2bb4d4, u32, sub_2BB4D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t3{}, t4{}, t6{}, t7{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    r5 = r0;
    r4 = r2;
    if (r1 != 0x21) {
        if (r1 == 0x22) goto L_2bb54c;
        r0 = ((r1 != 0x23) ? 0 : r0);
        if (r1 != 0x23) goto L_2bb548;
        t1 = (u32)sub_320C24(0x18, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 == 0) goto L_2bb548;
        t3 = *G<u32>(r5 + 4);
        t4 = *G<u32>(r4);
        return sub_307E78(r0, t3, t4, *G<u32>(r4 + 4));
    }
    t6 = (u32)sub_320C24(0x1c, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 != 0) {
        *G<u32>(fr + 0) = *G<u32>(r4 + 8);
        t9 = *G<u32>(r5 + 4);
        t10 = *G<u32>(r4);
        t12 = (u32)sub_2E53B4(r0, t9, t10, *G<u32>(r4 + 4), 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t12;
        r14 = 0;
    }
L_2bb548:
    return r0;
L_2bb54c:
    t13 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_2bb548;
    *G<u32>(fr + 0) = *G<u32>(r4 + 8);
    t16 = *G<u32>(r5 + 4);
    t17 = *G<u32>(r4);
    t19 = (u32)sub_306698(r0, t16, t17, *G<u32>(r4 + 4), 0.0f, 0.0f, *G<u32>(fr + 0));
    return t19;
}

// 0x2bb578: machine-generated draft
GFUNC(0x2bb578, u32, sub_2BB578, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x3e);
    return ((t1 != 0) ? 1 : t1);
}

// 0x2bb588: machine-generated draft
GFUNC(0x2bb588, u32, sub_2BB588, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_2bb5d4{};
    t1 = *G<u32>(0x4ec4e8);
    r1 = 0x4ec4e8;
    r2 = t1;
    if (t1 != 0) {
        if (r0 < 0x1000000) {
            t2 = *G<u16>(r2 + 2);
            r1 = t2;
            r3 = r2 + 4;
            if (t2 != 0) {
            L_2bb5b0:
                t3 = *G<u32>(r3 + ((u32)((s32)r1 >> 1) << 2));
                t4 = (((s32)(r0 - (t3 & 0xffffff)) > (s32)0) ? ((r3 + ((u32)((s32)r1 >> 1) << 2)) + 4) : r3);
                r2 = r3 + ((u32)((s32)r1 >> 1) << 2);
                r12 = r0 - (t3 & 0xffffff);
                r3 = t4;
                r1 = (((s32)(r0 - (t3 & 0xffffff)) > (s32)0) ? (r1 - 1) : r1);
                if ((r0 - (t3 & 0xffffff)) == 0) goto L_2bb5e4;
                cnd_2bb5d4 = (u32)((s32)r1 >> 1) != 0;
                r1 = (u32)((s32)r1 >> 1);
                if (cnd_2bb5d4) goto L_2bb5b0;
            }
        }
    }
    return 0;
L_2bb5e4:
    return *G<u32>(r2) >> 0x18;
}

// 0x2bb5f4: machine-generated draft
// not decompiled yet: sub_309A20, sub_3227A0
GFUNC(0x2bb5f4, u32, sub_2BB5F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r6{};
    u32 t1{}, t12{}, t13{}, t3{}, t4{}, t8{}, t9{};
    t1 = *G<u32>(0x4ec440);
    r6 = r1;
    r3 = 1;
    r1 = t1;
    if ((s32)r0 < (s32)0) {
        t3 = *G<u32>(*G<u32>(r1 + 0x100));
        if (t3 > r2) { *G<u32>(r1 + 0x108) = r2; }
        if (t3 > r2) { *G<u8>(r1 + 0x110) = r3; }
        t4 = (u32)sub_309A20(r1 + 0xfc, ((t3 <= r2) ? 0xffffffff : r2));
        *G<u32>(r1 + 0x10c) = t4;
        return *G<u8>(t4 + 0x11);
    }
    t8 = *G<u32>(*G<u32>(r1 + 0x7ac));
    if (t8 > r0) { *G<u32>(r1 + 0x7b4) = ((t8 <= r0) ? 0xffffffff : r0); }
    if (t8 > r0) { *G<u8>(r1 + 0x7bc) = r3; }
    t9 = (u32)sub_309A20(r1 + 0x7a8, ((t8 <= r0) ? 0xffffffff : r0));
    *G<u32>(r1 + 0x7b8) = t9;
    t12 = (u32)sub_3227A0(r6, *G<u8>(t9));
    t13 = xr.r1;
    return *G<u8>((t9 + t13) + 1);
}

// 0x2bb694: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x2bb694, u32, sub_2BB694, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{};
    u32 t1{}, t3{}, t4{}, t6{}, t7{}, t8{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t9{};
    bool cnd_2bb7b8{};
    u32 fl_2bb788a{}, fl_2bb788b{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x1fc));
    if (t3 > (r1 + r2)) { *G<u32>(t1 + 0x204) = r1 + r2; }
    if (t3 > (r1 + r2)) { *G<u8>(t1 + 0x20c) = ((t3 > (r1 + r2)) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0x1f8, ((t3 <= (r1 + r2)) ? 0xffffffff : (r1 + r2)));
    *G<u32>(t1 + 0x208) = t4;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    r5 = r0;
    r1 = 0xfffe7960;
    r4 = r3;
    r6 = fr + 0;
    r2 = t4;
    r14 = 0;
    r0 = 0;
    r3 = 0;
L_2bb710:
    switch (r0) {
        case 0: goto L_2bb738;
        case 1: goto L_2bb744;
        case 2: goto L_2bb750;
        case 3: goto L_2bb75c;
        case 4: goto L_2bb768;
        case 5: goto L_2bb774;
        case 6: goto L_2bb780;
    }
    goto L_2bb788;
L_2bb738:
    if (r4 == 0) goto L_2bb7b8;
    goto L_2bb788;
L_2bb744:
    if (r4 == 2) goto L_2bb7b8;
    goto L_2bb788;
L_2bb750:
    if (r4 == 2) goto L_2bb7b8;
    goto L_2bb788;
L_2bb75c:
    if (r4 == 2) goto L_2bb7b8;
    goto L_2bb788;
L_2bb768:
    if (r4 == 0) goto L_2bb7b8;
    goto L_2bb788;
L_2bb774:
    if (r4 == 2) goto L_2bb7b8;
    goto L_2bb788;
L_2bb780:
    if (r4 == 2) goto L_2bb7b8;
L_2bb788:
    t6 = *G<u32>(r5 + (r0 << 2));
    t7 = (u32)(s32)*G<s8>(r2 + r0);
    *G<u32>(r6 + (r0 << 2)) = t7 + t6;
    fl_2bb788a = t7 + t6;
    fl_2bb788b = r1;
    r7 = t6;
    r12 = t7 + t6;
    if ((s32)(t7 + t6) <= (s32)r1) {
        if (fl_2bb788a != fl_2bb788b) goto L_2bb7b8;
        t8 = *G<u32>(r5 + (r3 << 2));
        r8 = t8;
        if ((s32)t8 >= (s32)r7) goto L_2bb7b8;
    }
    r1 = r12;
    r3 = r0;
L_2bb7b8:
    cnd_2bb7b8 = (s32)(r0 + 1) < (s32)7;
    r0 = r0 + 1;
    if (cnd_2bb7b8) goto L_2bb710;
    t9 = *G<float>(fr + 0);
    t10 = *G<float>(fr + 4);
    t11 = *G<float>(fr + 8);
    t12 = *G<float>(fr + 0xc);
    t13 = *G<float>(fr + 0x10);
    t14 = *G<float>(fr + 0x14);
    t15 = *G<float>(fr + 0x18);
    *G<float>(r5) = t9;
    *G<float>(r5 + 4) = t10;
    *G<float>(r5 + 8) = t11;
    *G<float>(r5 + 0xc) = t12;
    *G<float>(r5 + 0x10) = t13;
    *G<float>(r5 + 0x14) = t14;
    *G<float>(r5 + 0x18) = t15;
    f0 = t9;
    f1 = t10;
    f2 = t11;
    f3 = t12;
    f4 = t13;
    f5 = t14;
    f6 = t15;
    r0 = (((s32)r1 > (s32)0) ? r3 : r0);
    if ((s32)r1 <= (s32)0) {
        r0 = ((r4 != 0) ? 0 : ((r4 == 0) ? 1 : r0));
    }
    return r0;
}

// 0x2bb7f4: machine-generated draft
// not decompiled yet: sub_309A20, sub_321E1C
GFUNC(0x2bb7f4, u32, sub_2BB7F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_2bb868{}, cnd_2bb880{};
    if (r0 < 0x1a) {
        if ((s32)r1 >= (s32)0) goto L_2bb80c;
    }
    return 0;
L_2bb80c:
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x758));
    if (t3 > r0) { *G<u32>(t1 + 0x760) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0x768) = ((t3 > r0) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0x754, ((t3 <= r0) ? 0xffffffff : r0));
    *G<u32>(t1 + 0x764) = t4;
    t7 = (u32)sub_321E1C(r1, *G<u16>(t4));
    t8 = xr.r1;
    r6 = r1;
    r5 = t1 + 0x754;
    r0 = 0;
    r2 = 0;
    r14 = 0;
    r4 = t4;
    r3 = 0;
    r1 = t8;
L_2bb868:
    t9 = *G<u16>((r4 + (r0 << 1)) + 2);
    cnd_2bb868 = (s32)r1 < (s32)(u32)(u16)(r2 + t9);
    r3 = t9;
    r2 = (u32)(u16)(r2 + t9);
    if (!(cnd_2bb868)) {
        cnd_2bb880 = ((r0 + 1) & 0xff) < 5;
        r0 = (r0 + 1) & 0xff;
        if (cnd_2bb880) goto L_2bb868;
    }
    return r0;
}

// 0x2bb898: machine-generated draft
// not decompiled yet: sub_317720
GFUNC(0x2bb898, u32, sub_2BB898, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_317720(r0, 0, 0, 0, f0);
    return t1;
}

// 0x2bb8a4: machine-generated draft
// not decompiled yet: sub_2E66CC, sub_2E6794, sub_2ED210, sub_2ED2A4, sub_2EDB04, sub_2EDB7C, sub_2EE83C, sub_2F4BA4, sub_2F5220, sub_2F9844, sub_2FD050, sub_303FB4, sub_3041C8, sub_306494, sub_3064A4, sub_307DD0, sub_30804C, sub_30845C, sub_30921C, sub_309330, sub_31B9F4
GFUNC(0x2bb8a4, u32, sub_2BB8A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{}, r6{}, r8{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t29{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t28{}, t3{}, t4{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 4, t1, 0, 0, f0);
    t3 = subf_2ED8DC(fr + 4, 0, 0, 0);
    t4 = subf_2ED8DC(fr + 4, 0, 0, 0);
    r5 = r0;
    r6 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t4;
    f17 = t3;
    f16 = 0.0f;
    f18 = 0.30000001192092896f;
    r8 = 1;
    r0 = 0;
    r1 = 0;
    if (t4 != 0.0f) {
        *G<u32>(fr + 0) = r8;
        t5 = (u32)sub_3064A4(fr + 4, 0, 0, 0, f16, f18, *G<u32>(fr + 0));
        t6 = (u32)sub_2F4BA4(fr + 4);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t6;
        r14 = 0;
    }
    t7 = (u32)sub_309330(fr + 4);
    *G<float>(fr + 0x20) = f16;
    *G<float>(fr + 0x24) = 250.0f;
    *G<float>(fr + 0x28) = f16;
    t8 = (u32)sub_31B9F4(t7, fr + 0x20, fr + 0x2c);
    t9 = (((s32)(r6 - 0x12b) < (s32)0) ? 4 : (r6 - 0x12b)) + ((((s32)(r6 - 0x12b) < (s32)0) ? 4 : (r6 - 0x12b)) << 1);
    t10 = (u32)sub_307DD0((r5 + (t9 << 3)) + 0x10, fr + 0x2c);
    t11 = (u32)sub_2EDB7C((r5 + (t9 << 3)) + 0x10, 0, 0, 0, f16, 0.0f);
    t12 = (u32)sub_309330((r5 + (t9 << 3)) + 0x10);
    *G<float>(fr + 0x2c) = f16;
    *G<float>(fr + 0x30) = -30.0f;
    *G<float>(fr + 0x34) = f16;
    t13 = (u32)sub_31B9F4(t12, fr + 0x2c, fr + 0x20);
    t14 = (u32)sub_307DD0(r5 + 0x88, fr + 0x20);
    t16 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_2EE83C(fr + 4, 1, 0, 0, f16, 0.0f, 0, 0, 0.0f);
    *G<u8>(fr + 0x1c) = 0;
    t18 = (u32)sub_2E66CC(fr + 4);
    t19 = (u32)sub_2F9844(fr + 4, 0x25, 0, 0, 1.0f, f16, 0, 0, 0.0f, 0.0f);
    t20 = (u32)sub_2F5220(0, 0, 0, 0, f18);
    t21 = (u32)sub_303FB4(0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = (u32)sub_2EDB7C((r5 + (t9 << 3)) + 0x10, 0, 0, 0, 8.0f, 0.0f);
    t24 = (u32)sub_3041C8((r5 + (t9 << 3)) + 0x10, 0, 0, 0, 1.0f, 0.0f);
    t25 = (u32)sub_2EDB7C(r5 + 0x88, 0, 0, 0, 1.0f, 0.0f);
    t26 = (u32)sub_30921C(r5 + 0x88, 0, 0, 0, 1.0f, f16, 0, 0, 0.0f, 0.0f);
    t28 = xr.s1;
    t29 = (u32)sub_2FD050(r6, 1, 1, 0, 0.0f, t28, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    t30 = (u32)sub_2EDB04((r5 + (t9 << 3)) + 0x10, 0x5b8c38, 2, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 0;
    t31 = (u32)sub_2EDB04(r5 + 0x88, 0x5b8c38, 2, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
    t32 = (u32)sub_2F4BA4((r5 + (t9 << 3)) + 0x10);
    t34 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t35 = (u32)sub_2E6794(fr + 4, 1, 0, 0, 0.0f);
    t36 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, f16, 0, 0, 0.0f, 0.0f);
    t37 = (u32)sub_2EE83C(fr + 4, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f);
    *G<u32>(fr + 0) = r8;
    t38 = (u32)sub_3064A4(fr + 4, 0, 0, 0, f17, f18, *G<u32>(fr + 0));
    t39 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t39;
}

// 0x2bbb40: machine-generated draft
GFUNC(0x2bbb40, u32, sub_2BBB40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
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
                    t4 = *G<float>(r0 + 0x14);
                    t5 = *G<float>(r0 + 0x18);
                    *G<float>(r0 + 0xc) = t4 * f0;
                    *G<float>(r0 + 0x10) = t5 * f0;
                    f2 = t4 * f0;
                    f1 = t5;
                    f0 = t5 * f0;
                }
            }
        }
    }
    return r0;
}

// 0x2bbb90: machine-generated draft
// not decompiled yet: sub_2A9340, sub_2BAE74, sub_2BAE84, sub_2BAE94, sub_3227A0
GFUNC(0x2bbb90, u32, sub_2BBB90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(1056);   // 1056 bytes of locals
    if ((s32)r1 < (s32)0) return r0;
    t1 = *G<u32>(r0 + 4);
    r5 = r0;
    f16 = f0;
    r0 = t1;
    if (t1 > r1) {
        t2 = *G<u32>(r5);
        t3 = *G<u8>(t2 + ((r1 * 0xa9) << 5));
        r0 = t3;
        r2 = t2;
        r4 = t2 + ((r1 * 0xa9) << 5);
        if (t3 == 1) {
            if (r4 != 0) {
                t5 = (u32)sub_3227A0(0x80, *G<u8>(r4 + 0x699));
                t7 = (u32)sub_2BAE94(0, r4 + 0x8c, fr + 0, t5, f16);
                t8 = (u32)sub_2BAE84(r4 + 0x68c, fr + 0, 0);
                t9 = (u32)sub_2BAE94(0, r4 + 0x28c, fr + 0, t5, f16);
                t10 = (u32)sub_2BAE74(r4 + 0x68c, fr + 0, 0);
                t11 = (u32)sub_2BAE94(0, r4 + 0x48c, fr + 0, t5, f16);
                t12 = (u32)sub_2A9340(r4 + 0x68c, fr + 0, 0);
                r1 = 0;
                r0 = t12;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r6 = t5;
                r8 = fr + 0;
                r7 = r4 + 0x68c;
            }
        }
    }
    return r0;
}

// 0x2bbc80: machine-generated draft
GFUNC(0x2bbc80, u32, sub_2BBC80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x84);
    r0 = t1;
    if (t1 != 0) {
        return vcallx(r0, 3, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x2bbc9c: machine-generated draft
// not decompiled yet: sub_2D0C58, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2FF2D8, sub_30EFFC, sub_3175E4, sub_317A5C, sub_317FC8
GFUNC(0x2bbc9c, u32, sub_2BBC9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    float f4{}, f16{}, f17{}, f18{};
    u32 t1{}, t12{}, t14{}, t15{}, t17{}, t18{}, t20{}, t22{}, t24{}, t26{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t51{}, t53{}, t55{}, t56{}, t6{}, t7{};
    float t10{}, t11{}, t37{}, t48{}, t49{}, t50{}, t57{}, t60{}, t8{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_2FF2D8(r0 + 0x368, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t6 = vcall(*G<u32>(*G<u32>(r0 + 0x360) + 0x14), 4);
    t11 = xr.s3;
    t10 = xr.s2;
    t9 = xr.s1;
    t8 = xr.s0;
    t7 = *G<u32>(r0 + 0x360);
    t12 = (u32)sub_317FC8(t7 + 0x18, 0, 0, 0, t8, t9, 0, 0, t10, t11);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    t14 = (u32)sub_2D0C58(t7 + 0x18, *G<u32>(t7 + 0x14), r0 + 0x368, fr + 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = *G<u8>(t7 + 0x11c);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t7;
    r6 = r0 + 0x368;
    r7 = 0;
    r0 = t15;
    if (t15 != 0) {
        t17 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r7;
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t18 = *G<u32>(r4 + 0x360);
    *G<u8>(t18 + 0x44) = *G<u32>(r4 + 0x3f4);
    t20 = *G<u32>(r4 + 0x360);
    t22 = (u32)sub_2D95BC(t20, *G<u32>(r4 + 0x3f8));
    t24 = (u32)sub_2D9480(*G<u32>(r4 + 0x360), 1);
    t26 = (u32)sub_2D8698(*G<u32>(r4 + 0x360), 0);
    t28 = (u32)sub_30EFFC(r5 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t29 = *G<u16>(r5 + 0x5e);
    t30 = (u32)(s32)*G<s16>(0x3fc + r4);
    t31 = (u32)(s32)*G<s8>(0x405 + r4);
    t32 = *G<u32>(r4 + 0x364);
    t33 = (t31 | (((s32)t30 >= (s32)t29) ? 0 : (((s32)t30 < (s32)t29) ? 1 : (r5 + 0x18)))) != 0;
    t34 = ((t33 != 0) ? 1 : (t31 | (((s32)t30 >= (s32)t29) ? 0 : (((s32)t30 < (s32)t29) ? 1 : (r5 + 0x18)))));
    *G<u32>(t32 + 0x64) = t29;
    *G<u8>(t32 + 0x68) = r7;
    *G<u32>(t32 + 0x40) = r7;
    t35 = *G<u32>(t32 + 0x1c);
    t36 = *G<u32>(t32 + 0x20);
    r1 = t29;
    r0 = t32;
    r5 = (((s32)t30 >= (s32)t29) ? 0 : (((s32)t30 < (s32)t29) ? 1 : (r5 + 0x18)));
    r2 = t35;
    r3 = t36 - t35;
    r14 = 0;
    f0 = (float)(s32)(t36 - t35) * 0.5f;
    f1 = 0.5f;
    if (t34 == 0) {
        f2 = (float)(s32)(r2 - r1);
        f0 = f0 + (float)(s32)(r2 - r1) * f1;
        r1 = r2 - r1;
    }
    t37 = *G<float>(r0 + 0x10);
    *G<u32>(fr + 4) = *G<u32>(r0 + 0x14);
    *G<u32>(fr + 8) = *G<u32>(r0 + 0x18);
    *G<float>(fr + 0) = (float)(s32)ftos((t37 + f0));
    t41 = (u32)sub_317A5C(*G<u32>(r0 + 0xc), fr + 0);
    t42 = xr.r1;
    r1 = t42;
    r0 = t41;
    r2 = 0;
    r14 = 0;
    if (r5 == 0) goto L_2bbf1c;
    t43 = *G<u32>(r4 + 0x364);
    t44 = *G<u32>(t43 + 0xc);
    t45 = *G<u32>(t44 + 8);
    t46 = *G<u32>(t44 + 0xc);
    t48 = *G<float>(t46 + 0x28);
    t49 = *G<float>(t46 + 0x2c);
    t50 = *G<float>(t46 + 0x30);
    t51 = (u32)sub_3175E4(0, 0);
    t53 = *G<u8>(*G<u32>(t45 + 4) + 0x1ce);
    r4 = t43;
    r9 = 0x540af8;
    r5 = t43 + 0x24;
    r0 = (u32)((s32)(u32)((s32)t51 >> 0x10) >> 1);
    r7 = t45;
    r1 = t53;
    f18 = t48;
    f17 = t49;
    f16 = t50;
    r2 = (u32)(s32)(s16)t51;
    r14 = 0;
    r8 = (u32)((s32)t51 >> 0x10);
    r6 = (u32)((s32)(u32)(s32)(s16)t51 >> 1);
    if (t53 == 0) goto L_2bbf28;
    t55 = (u32)sub_3175E4(0, 1);
    t56 = *G<u32>(r7 + 4);
    t57 = *G<float>(t56 + 0xdc);
    r0 = r8 + (u32)((s32)t55 >> 0x11);
    r1 = t56;
    r2 = 0;
    r14 = 0;
    f0 = f18 + (float)(s32)r6;
    f1 = (f17 - t57) - (float)(s32)(r8 + (u32)((s32)t55 >> 0x11));
    f2 = f17 - t57;
L_2bbe84:
    *G<float>(r5 + 8) = f16;
    *G<float>(r5) = f0;
    *G<float>(r5 + 4) = -f1;
    *G<float>(r4 + 0x30) = f0;
    *G<u32>(r4 + 0x34) = *G<u32>(r4 + 0x28);
    *G<u32>(r4 + 0x38) = *G<u32>(r4 + 0x2c);
    t60 = *G<float>(r4 + 0x64);
    *G<float>(r4 + 0x30) = f0 - (float)(s32)f2u(t60);
    if (((float)(s32)f2u(t60) * 0.05000000074505806f) == 0.0f) { *G<float>(r4 + 0x60) = 1.0f; }
    f2 = 1.0f;
    r2 = 0;
    r12 = 1;
    r3 = 0;
    r0 = r4 + 0x3c;
    f1 = (float)(s32)f2u(t60) * 0.05000000074505806f;
    r1 = r4 + 0x60;
    f3 = 1.399999976158142f;
    f4 = (float)(s32)f2u(t60);
    f0 = 0.0f;
    if (((float)(s32)f2u(t60) * 0.05000000074505806f) != 0.0f) {
        *G<float>(r0 + 8) = f0;
        *G<float>(r0 + 0xc) = f2;
        *G<float>(r0 + 0x14) = f1;
        *G<float>(r0 + 0x1c) = f3;
        *G<u8>(r0 + 0x20) = r2;
        *G<u32>(r0 + 4) = r12;
        *G<float>(r0 + 0x18) = -1.399999976158142f;
        *G<u32>(r0 + 0x10) = r1;
        *G<u8>(r0 + 0x21) = r3;
        f4 = -1.399999976158142f;
    }
    *G<u8>(r4 + 0x68) = r12;
L_2bbf1c:
    return r0;
L_2bbf28:
    f0 = f18 + (float)(s32)r6;
    f1 = f17 - (float)(s32)r0;
    f2 = (float)(s32)r6;
    goto L_2bbe84;
}

// 0x2bbf64: machine-generated draft
// not decompiled yet: sub_26F0B4, sub_309A20
GFUNC(0x2bbf64, u32, sub_2BBF64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{}, t6{}, t7{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x4f);
    t4 = *G<u32>(0x4ec440);
    t6 = *G<u32>(*G<u32>(t4 + 0x2dc));
    if (t6 > (u32)(u16)t2) { *G<u32>(t4 + 0x2e4) = (u32)(u16)t2; }
    if (t6 > (u32)(u16)t2) { *G<u8>(t4 + 0x2ec) = ((t6 > (u32)(u16)t2) ? 1 : t6); }
    t7 = (u32)sub_309A20(t4 + 0x2d8, ((t6 <= (u32)(u16)t2) ? 0xffffffff : (u32)(u16)t2));
    *G<u32>(t4 + 0x2e8) = t7;
    return (*G<u32>(t7) & 4) >> 2;
}

// 0x2bbfc8: machine-generated draft
// not decompiled yet: sub_2106AC, sub_2BC1A0, sub_2D73BC, sub_2F7DE4, sub_309A20
GFUNC(0x2bbfc8, u32, sub_2BBFC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t20{}, t23{}, t24{}, t27{}, t28{}, t3{}, t30{}, t31{}, t34{}, t35{}, t38{}, t39{}, t4{}, t42{}, t45{}, t6{}, t8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x370);
    t3 = *G<u32>(*G<u32>(t1 + 0x114));
    if (t3 > r1) { *G<u32>(t1 + 0x11c) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0x124) = 1; }
    t4 = (u32)sub_309A20(t1 + 0x110, ((t3 <= r1) ? 0xffffffff : r1));
    *G<u32>(t1 + 0x120) = t4;
    t6 = *G<u32>(t4);
    t8 = (u32)sub_2F7DE4(0, t6, fr + 0, fr + 4);
    t10 = *G<u8>(fr + 0);
    t11 = *G<u32>(r0 + 0x370);
    t13 = *G<u32>(*G<u32>(t11 + 0x114));
    if (t13 > r1) { *G<u32>(t11 + 0x11c) = r1; }
    if (t13 > r1) { *G<u8>(t11 + 0x124) = 1; }
    t14 = (u32)sub_309A20(t11 + 0x110, ((t13 <= r1) ? 0xffffffff : r1));
    *G<u32>(t11 + 0x120) = t14;
    t16 = *G<u8>(t14 + 8);
    t17 = *G<u32>(t11 + 0x12c);
    t18 = (u32)sub_2BC1A0(r0, r1, 0, fr + 4, f0, f1);
    t19 = *G<u32>(r0 + 0x394);
    r4 = r0;
    r6 = r1;
    r10 = 1;
    r5 = t19;
    r2 = 0;
    r14 = 0;
    r7 = t6;
    r3 = 0;
    r8 = t11;
    r9 = ((t10 != 3) ? 0 : ((t10 == 3) ? 1 : r9));
    r0 = t18;
    r1 = 0;
    if (((t17 < t16) ? 0 : ((t17 >= t16) ? 1 : (t11 + 0x110))) == 0) goto L_2bc158;
    if (r9 == 0) goto L_2bc0f0;
    t20 = *G<u32>(r4 + 0x35c);
    r0 = t20;
    if (t20 != 0) {
        t23 = vcall(r0, 3, 0, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r1 = 0;
        r2 = 0;
        r0 = t23;
        r3 = 0;
        r14 = 0;
    }
    t24 = (u32)sub_2D73BC(r4 + 0x394, r7, 0);
    r2 = 0;
    r1 = r7;
    r0 = t24;
    r3 = 0;
    r14 = 0;
    if (r5 != 0) {
        t27 = vcall(r5, 3, 1, *G<u32>(*G<u32>(r5) + 0xc), r3);
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2bc0e8:
    return r0;
L_2bc0f0:
    t28 = *G<u32>(0x4ec440);
    t30 = *G<u32>(*G<u32>(t28 + 0x138));
    if (t30 > r7) { *G<u32>(t28 + 0x140) = r7; }
    if (t30 > r7) { *G<u8>(t28 + 0x148) = r10; }
    t31 = (u32)sub_309A20(t28 + 0x134, ((t30 <= r7) ? 0xffffffff : r7));
    *G<u32>(t28 + 0x144) = t31;
    t34 = (u32)sub_2106AC(r4, *G<u32>(t31 + 0x20), 0, r3, f0, f1, 0, 0, f2, f3);
    t35 = *G<u32>(r4 + 0x35c);
    r0 = t35;
    r1 = 0;
    r6 = t28 + 0x134;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t35 != 0) {
        t38 = vcall(r0, 3, 1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r1 = 0;
        r2 = 0;
        r0 = t38;
        r3 = 0;
        r14 = 0;
    }
    if (r5 == 0) goto L_2bc0e8;
    goto L_2bc17c;
L_2bc158:
    t39 = *G<u32>(r4 + 0x35c);
    r0 = t39;
    if (t39 != 0) {
        t42 = vcall(r0, 3, 0, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r1 = 0;
        r2 = 0;
        r0 = t42;
        r3 = 0;
        r14 = 0;
    }
    if (r5 == 0) goto L_2bc0e8;
L_2bc17c:
    t45 = vcall(r5, 3, 0, *G<u32>(*G<u32>(r5) + 0xc), r3);
    return t45;
}

// 0x2bc1a0: machine-generated draft
// not decompiled yet: sub_2D7314, sub_3095D4, sub_309A20
GFUNC(0x2bc1a0, u32, sub_2BC1A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t4{}, t6{}, t7{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x374);
    r4 = r0;
    r6 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_2D7314(r0, 0, r2, r3, f0, f1);
        *G<u8>(*G<u32>(r4 + 0x374) + 0x399) = 0;
        t4 = *G<u32>(r4 + 0x370);
        t6 = *G<u32>(*G<u32>(t4 + 0x114));
        if (t6 > r6) { *G<u32>(t4 + 0x11c) = r6; }
        if (t6 > r6) { *G<u8>(t4 + 0x124) = 1; }
        t7 = (u32)sub_309A20(t4 + 0x110, ((t6 <= r6) ? 0xffffffff : r6));
        *G<u32>(t4 + 0x120) = t7;
        t9 = *G<u8>(t7 + 8);
        t10 = *G<u32>(t4 + 0x12c);
        r0 = t9;
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 0;
        r9 = 1;
        r7 = t4;
        r5 = t4 + 0x110;
        if (t10 < t9) {
            t11 = *G<u32>(r4 + 0x374);
            *G<u32>(fr + 0) = r8;
            *G<u32>(fr + 4) = r8;
            *G<u32>(fr + 8) = r9;
            r0 = t11;
            r2 = r8;
            r5 = fr + 4;
            r1 = 0x2aa1;
            r3 = r8;
        } else {
            t12 = *G<u32>(r4 + 0x370);
            t14 = *G<u32>(*G<u32>(t12 + 0x114));
            if (t14 > r6) { *G<u32>(t12 + 0x11c) = r6; }
            if (t14 > r6) { *G<u8>(t12 + 0x124) = r9; }
            t15 = (u32)sub_309A20(t12 + 0x110, ((t14 <= r6) ? 0xffffffff : r6));
            *G<u32>(t12 + 0x120) = t15;
            t17 = *G<u32>(t15);
            t18 = *G<u32>(0x4ec440);
            t20 = *G<u32>(*G<u32>(t18 + 0x138));
            if (t20 > t17) { *G<u32>(t18 + 0x140) = t17; }
            if (t20 > t17) { *G<u8>(t18 + 0x148) = r9; }
            t21 = (u32)sub_309A20(t18 + 0x134, ((t20 <= t17) ? 0xffffffff : t17));
            *G<u32>(t18 + 0x144) = t21;
            t23 = *G<u32>(t21 + 0x10);
            t24 = *G<u32>(r4 + 0x374);
            *G<u32>(fr + 0) = r8;
            *G<u32>(fr + 4) = r8;
            *G<u32>(fr + 8) = r9;
            r0 = t24;
            r1 = t23;
            r5 = t18 + 0x134;
            r2 = r8;
            r14 = 0;
            r6 = fr + 4;
            r3 = r8;
        }
        t25 = (u32)sub_3095D4(r0, r1, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t26 = xr.r1;
        r0 = t25;
        r1 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2bc2c4: machine-generated draft
// not decompiled yet: sub_2E9750, sub_2E9824, sub_31B9F4
GFUNC(0x2bc2c4, u32, sub_2BC2C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t13{}, t16{}, t19{}, t2{}, t20{}, t22{}, t26{}, t31{}, t35{}, t37{}, t4{}, t41{}, t46{}, t50{}, t52{}, t56{}, t61{}, t8{};
    float t25{}, t40{}, t7{};
    bool cnd_2bc2c4{};
    const Frame fr(96, 8);   // 88 bytes of locals, 2 stack arguments
    *G<u32>(fr + 88) = a4;
    *G<u32>(fr + 92) = a5;
    t1 = *G<u32>(fr + 0x5c);
    t2 = *G<u32>(fr + 0x58);
    *G<float>(r0 + 4) = f0;
    *G<u8>(r0 + 8) = t1;
    *G<u32>(r0) = 0x499ea0;
    *G<u32>(r0 + 0x3c) = t2;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x10) = 0x4c92d8;
    *G<u32>(r0 + 0x34) = r2;
    *G<u32>(r0 + 0x38) = r3;
    *G<u8>(r0 + 0xa0) = r1;
    *G<u32>(fr + 0x18) = 0x4c7618;
    *G<u32>(fr + 0x20) = r2;
    *G<u32>(fr + 0x24) = 0;
    t4 = (u32)sub_2E9824(*G<u32>(r2 + 4), 0x2bc564, 0, 0, f0, f1, 0, 0, f2, f3);
    t7 = xr.s3;
    *G<u32>(fr + 0x24) = t4;
    t8 = (u32)sub_2E9750(fr + 0xc, fr + 0x18);
    *G<u32>(r0 + 0x4c) = *G<u32>(fr + 0xc);
    *G<u32>(r0 + 0x50) = *G<u32>(fr + 0x10);
    *G<u32>(r0 + 0x54) = *G<u32>(fr + 0x14);
    *G<float>(fr + 0) = 320.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    t13 = (u32)sub_31B9F4(r0 + 0x4c, fr + 0, fr + 0xc);
    *G<u32>(r0 + 0x40) = *G<u32>(fr + 0xc);
    *G<u32>(r0 + 0x44) = *G<u32>(fr + 0x10);
    t16 = *G<u32>(fr + 0x14);
    *G<u32>(r0 + 0x48) = t16;
    cnd_2bc2c4 = r1 != 0;
    r4 = r0;
    r7 = r1;
    r9 = 0;
    r6 = 0x4c7618;
    r5 = r0 + 0x40;
    r8 = fr + 0x18;
    r2 = fr + 0xc;
    r3 = 0;
    r14 = 0;
    f3 = t7;
    f17 = 320.0f;
    f16 = 0.0f;
    r0 = t16;
    r1 = fr + 0;
    if (!(cnd_2bc2c4)) {
        *G<u32>(r4 + 0x4c) = *G<u32>(r4 + 0x40);
        *G<u32>(r4 + 0x50) = *G<u32>(r4 + 0x44);
        t19 = *G<u32>(r4 + 0x48);
        *G<u32>(r4 + 0x54) = t19;
        r1 = t19;
    }
    t20 = *G<u32>(r4 + 0x38);
    *G<u32>(fr + 0x18) = r6;
    *G<u32>(fr + 0x20) = t20;
    *G<u32>(fr + 0x24) = r9;
    t22 = (u32)sub_2E9824(*G<u32>(t20 + 4), 0x2bc57c, 0, 0, f0, f1, 0, 0, f2, f3);
    t25 = xr.s3;
    *G<u32>(fr + 0x24) = t22;
    t26 = (u32)sub_2E9750(fr + 0, fr + 0x18);
    *G<u32>(r4 + 0x64) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x68) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x6c) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x10) = 150.0f;
    *G<float>(fr + 0x14) = f16;
    t31 = (u32)sub_31B9F4(r4 + 0x64, fr + 0xc, fr + 0);
    *G<u32>(r4 + 0x58) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x5c) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x60) = *G<u32>(fr + 8);
    t35 = *G<u32>(r4 + 0x3c);
    *G<u32>(fr + 0x18) = r6;
    *G<u32>(fr + 0x20) = t35;
    *G<u32>(fr + 0x24) = r9;
    t37 = (u32)sub_2E9824(*G<u32>(t35 + 4), 0x2bc58c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t25);
    t40 = xr.s3;
    *G<u32>(fr + 0x24) = t37;
    t41 = (u32)sub_2E9750(fr + 0, fr + 0x18);
    *G<u32>(r4 + 0x7c) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x80) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x84) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = f17;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = f16;
    t46 = (u32)sub_31B9F4(r4 + 0x7c, fr + 0xc, fr + 0);
    *G<u32>(r4 + 0x70) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x74) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x78) = *G<u32>(fr + 8);
    t50 = *G<u32>(r4 + 0x38);
    *G<u32>(fr + 0x18) = r6;
    *G<u32>(fr + 0x20) = t50;
    *G<u32>(fr + 0x24) = r9;
    t52 = (u32)sub_2E9824(*G<u32>(t50 + 4), 0x2bc598, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t40);
    *G<u32>(fr + 0x24) = t52;
    t56 = (u32)sub_2E9750(fr + 0, fr + 0x18);
    *G<u32>(r4 + 0x94) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x98) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x9c) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x10) = 150.0f;
    *G<float>(fr + 0x14) = f16;
    t61 = (u32)sub_31B9F4(r4 + 0x94, fr + 0xc, fr + 0);
    *G<u32>(r4 + 0x88) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x8c) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x90) = *G<u32>(fr + 8);
    return r4;
}

// 0x2bc5a0: machine-generated draft
// not decompiled yet: sub_31F138, sub_3EB4BC
GFUNC(0x2bc5a0, u32, sub_2BC5A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t5{};
    t1 = *G<u32>(r0);
    if (*G<u32>(t1 + (((r1 << 3) - r1) << 2)) != 0) { t3 = (u32)sub_3EB4BC(t1 + (((r1 << 3) - r1) << 2)); }
    t5 = *G<u32>(*G<u32>(r0) + (0x18 + (((r1 << 3) - r1) << 2)));
    return sub_31F138(*G<u32>(0x540c78), t5, r2, r3);
}

// 0x2bc5e0: machine-generated draft
// not decompiled yet: sub_30E798, sub_31F138, sub_3EB3CC, sub_3EB4BC
GFUNC(0x2bc5e0, u32, sub_2BC5E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t2{}, t3{}, t4{}, t6{}, t8{};
    float t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + (((r1 << 3) - r1) << 2));
    r4 = r0;
    r7 = r2;
    r6 = (r1 << 3) - r1;
    r5 = 0x18 + (((r1 << 3) - r1) << 2);
    r9 = 0x540c78;
    r8 = r3;
    r0 = t1 + (((r1 << 3) - r1) << 2);
    r2 = t2;
    r1 = t1;
    if (t2 != 0) {
        t3 = *G<u32>(r1 + r5);
        r1 = t3;
        if (t3 == r7) goto L_2bc678;
        t4 = (u32)sub_3EB4BC(r0);
        t6 = *G<u32>(*G<u32>(r4) + r5);
        t8 = (u32)sub_31F138(*G<u32>(r9), t6, r2, r3);
        t9 = xr.s0;
        r1 = 0;
        r14 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        f0 = t9;
    }
    *G<u32>(fr + 0) = 0;
    t11 = (u32)sub_30E798(*G<u32>(r9), r7, fr + 0, 0);
    t12 = *G<u32>(r4);
    t14 = (u32)sub_3EB3CC(t12 + (r6 << 2), t11, *G<u32>(fr + 0), r8);
    t15 = *G<u32>(r4);
    *G<u32>(t15 + r5) = r7;
    r0 = t15;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_2bc678:
    return r0;
}

// 0x2bc680: machine-generated draft
// not decompiled yet: sub_31FFF4, sub_3312BC
GFUNC(0x2bc680, u32, sub_2BC680, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r3;
    t1 = (u32)sub_3312BC(r0 + 0x10, fr + 4, r1, r2, 0.0f, 0.0f, *G<u32>(fr + 0));
    if ((t1 >> 0x1f) != 0) { t3 = (u32)sub_31FFF4(t1, 0x2bc6ac); }
    return *G<u32>(fr + 4);
}

// 0x2bc6bc: machine-generated draft
GFUNC(0x2bc6bc, u32, sub_2BC6BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0);
    t2 = *G<u8>(r0 + 1);
    return *G<u8>(r0 + 2) + ((t1 << 0x10) + (t2 << 8));
}

// 0x2bc6d8: machine-generated draft
GFUNC(0x2bc6d8, u32, sub_2BC6D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 3);
    t2 = *G<u8>(r0 + 4);
    return *G<u8>(r0 + 5) + ((t1 << 0x10) + (t2 << 8));
}

// 0x2bc6f4: machine-generated draft
// not decompiled yet: sub_2C2DAC
GFUNC(0x2bc6f4, u32, sub_2BC6F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t1 = *G<u8>(0x52ef98);
    r4 = r0;
    r5 = 0x52ef98;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(fr + 4);
        r0 = t2;
        if ((s32)t2 < (s32)8) goto L_2bc7b4;
    }
    t3 = (u32)sub_2C2DAC(fr + 4);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 != 0) {
        t4 = *G<u32>(fr + 4);
        t5 = *G<u8>((r4 + (t4 - ((t4 + ((u32)((s32)t4 >> 0x1f) >> 0x1c)) & 0xfffffff0))) + 0xe8);
        t6 = r4 + (((t4 - ((t4 + ((u32)((s32)t4 >> 0x1f) >> 0x1c)) & 0xfffffff0)) + (t5 << 4)) << 2);
        t7 = *G<u32>(t6 + 0x24);
        t8 = *G<u16>(t7 + 2);
        r0 = t4;
        r1 = t4 - ((t4 + ((u32)((s32)t4 >> 0x1f) >> 0x1c)) & 0xfffffff0);
        r12 = r4 + (t4 - ((t4 + ((u32)((s32)t4 >> 0x1f) >> 0x1c)) & 0xfffffff0));
        r6 = t5;
        r2 = (t4 - ((t4 + ((u32)((s32)t4 >> 0x1f) >> 0x1c)) & 0xfffffff0)) + (t5 << 4);
        r3 = t7;
        r8 = t8;
        r7 = t8 - 0xffff;
        if ((t8 - 0xff00) == 0xff) {
            t9 = *G<u16>(r3);
            r3 = t9;
            if (t9 == r0) {
                t10 = *G<u8>(r5);
                t11 = *G<u8>((r4 + r2) + 0xa4);
                r0 = r4 + r2;
                r3 = t10;
                r4 = t11;
                if (t10 == t11) {
                    t12 = *G<u8>(r0 + 0xc4);
                    t13 = *G<u8>(0x52ef99);
                    r3 = t13;
                    r0 = ((t13 == t12) ? r2 : t12);
                    if (t13 == t12) goto L_2bc7ac;
                }
            }
        }
        *G<u8>(r12 + 0xe8) = (r6 + 1) & 1;
        r0 = r1 + (((r6 + 1) & 1) << 4);
        r2 = (r6 + 1) & 1;
    L_2bc7ac:
        return r0;
    }
L_2bc7b4:
    return 0xffffffff;
}

// 0x2bc7c8: machine-generated draft
// not decompiled yet: sub_171C9C, sub_2F6A98, sub_2F6AD4, sub_2F6D44, sub_2F75AC, sub_2F7688, sub_2F7E14, sub_2FCC80, sub_2FD27C, sub_2FD2E8, sub_2FD2FC, sub_2FE15C, sub_322234
GFUNC(0x2bc7c8, u32, sub_2BC7C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t17{}, t18{}, t19{}, t21{}, t22{}, t23{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2bc924{};
    const Frame fr(160);   // 160 bytes of locals
    t1 = (u32)sub_322234(r0, 0x81c);
    t3 = (u32)sub_2F6D44(r0, 0, 0, 0);
    *G<u16>(r0) = r1;
    *G<u16>(r0 + 2) = 0xffff;
    t5 = (u32)sub_2F75AC();
    r7 = r1;
    r5 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0xffff;
    r8 = 0x530640;
    r1 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u32>(r5 + 0x58);
        *G<u32>(r5 + 0x58) = t6 | 0x800;
        r0 = t6 | 0x800;
    }
    t7 = (u32)sub_2FD2FC(fr + 0xc);
    t8 = (u32)sub_2FD2E8(t7 + 0x28);
    t9 = (u32)sub_2FD27C(t8 - 0x34, r7, 0, 0, f0, f1, 0, 0, f2, f3);
    t10 = *G<u8>(fr + 0x3c);
    r0 = fr + 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r9 = fr + 8;
    if (t10 != 0) {
        t11 = (u32)sub_2F6AD4(r5, r0);
        t13 = (u32)sub_2F75AC();
        r1 = 0;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t13 == 2) {
            t15 = (u32)sub_2FE15C();
            *G<u32>(r5 + 0x58) = *G<u32>(r5 + 0x58) | 0x800;
            t17 = *G<u8>(r5 + 0xc);
            r0 = t15 & 0xff;
            r1 = t17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t17 != 0) {
                t18 = *G<u16>(r5 + 2);
                r1 = t18;
                if (t18 == r6) {
                    r4 = 1;
                    r1 = 0x63;
                    if ((s32)r0 >= (s32)1) {
                        r4 = (((s32)r0 > (s32)0x63) ? r1 : (((s32)r0 <= (s32)0x63) ? r0 : r4));
                    }
                    t19 = (u32)sub_2F7688(r5, r4);
                    t21 = (u32)(s32)*G<s8>(r5 + 0xc);
                    r1 = t21;
                    r0 = t19;
                    r2 = 0;
                    r14 = 0;
                    if (t21 != r4) {
                        t22 = (u32)sub_171C9C(r5, r0);
                        r1 = 0;
                        r0 = t22;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
            }
            t23 = *G<u8>(r5 + 0xc);
            r0 = t23;
            r6 = r5;
            if (t23 != 0) {
                *G<u16>(r6 + 0x6c) = *G<u16>(r6 + 0x6a);
                *G<u16>(r6 + 0x6a) = *G<u16>(r6 + 0x6e);
                *G<u16>(r6 + 0x5e) = *G<u16>(r6 + 0x5c);
                t27 = *G<u16>(r6 + 0x60);
                *G<u16>(r6 + 0x5c) = t27;
                r0 = t27;
                r4 = 0;
            L_2bc924:
                t28 = (u32)sub_2FCC80(r6, r4);
                cnd_2bc924 = (s32)(r4 + 1) < (s32)0x5e;
                r1 = 0;
                r0 = t28;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = r4 + 1;
                if (cnd_2bc924) goto L_2bc924;
            }
        }
        t30 = (u32)sub_2F75AC();
        r0 = t30;
        r14 = 0;
        if (t30 == 0) {
            if ((s32)r7 < (s32)8) {
                t31 = (u32)sub_2F6A98(r9, 0);
                t32 = (u32)(s32)*G<s16>(r5 + 0x60);
                if ((s32)(u32)(s32)(s16)t31 < (s32)t32) { *G<u16>(r5 + 0x5c) = (u32)(s32)(s16)t31; }
                if ((s32)(u32)(s32)(s16)t31 < (s32)t32) { *G<u16>(r5 + 0x5e) = (u32)(s32)(s16)t31; }
                t33 = (u32)sub_2F6A98(r9, 1);
                t34 = (u32)(s32)*G<s16>(r5 + 0x6e);
                if ((s32)t34 > (s32)(u32)(s32)(s16)t33) { *G<u16>(r5 + 0x6a) = (u32)(s32)(s16)t33; }
                if ((s32)t34 > (s32)(u32)(s32)(s16)t33) { *G<u16>(r5 + 0x6c) = (u32)(s32)(s16)t33; }
                t35 = (u32)sub_2F6A98(r9, 2);
                r1 = 2;
                r0 = t35;
                r2 = 0;
                r14 = 0;
                if (t35 == 1) {
                    t36 = (u32)sub_2F7E14(r5, 1, 0xffffffff, 1);
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r0 = t36;
                    r14 = 0;
                }
                t37 = (u32)sub_2F6A98(r9, 2);
                r1 = 2;
                r0 = t37;
                r2 = 0;
                r14 = 0;
                if (t37 == 2) {
                    t38 = (u32)sub_2F7E14(r5, 2, 0xffffffff, 1);
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r0 = t38;
                    r14 = 0;
                }
            }
        }
    }
    return r0;
}

// 0x2bca0c: machine-generated draft
// not decompiled yet: sub_2EC96C, sub_309A20
GFUNC(0x2bca0c, u32, sub_2BCA0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_2bcc38{};
    const Frame fr(56);   // 56 bytes of locals
    t2 = (u32)sub_2EC96C(*G<u32>(0x540c78), ((r1 != 0xa8654391) ? 0x52d98000 : ((r1 == 0xa8654391) ? 0x2bc1d000 : r1)), 0, r3);
    *G<u32>(fr + 4) = t2;
    t3 = *G<u32>(t2 + 4);
    *G<u32>(fr + 0) = 0;
    r2 = 0;
    r9 = r0;
    r1 = t3;
    r3 = 0;
    r14 = 0;
    r6 = t3 + t2;
    r0 = 0;
L_2bca4c:
    t4 = (((u32)(s32)(s16)r0 << 4) - (u32)(s32)(s16)r0) + ((((u32)(s32)(s16)r0 << 4) - (u32)(s32)(s16)r0) << 2);
    *G<u32>(fr + 0xc) = t4;
    r0 = t4;
    r5 = 0;
L_2bca60:
    t5 = *G<u8>(r6);
    r1 = t5;
    if (t5 != 0) {
        t6 = *G<u32>(fr + 0xc);
        t7 = *G<u8>(r6 + 1);
        *G<u32>(fr + 8) = r9 + (((u32)(s32)(s16)r5 + (t6 << 2)) << 1);
        *G<u8>((r9 + (((u32)(s32)(s16)r5 + (t6 << 2)) << 1)) + 4) = r1;
        *G<u8>((r9 + (((u32)(s32)(s16)r5 + (t6 << 2)) << 1)) + 5) = ((t7 & 3) | (*G<u8>((r9 + (((u32)(s32)(s16)r5 + (t6 << 2)) << 1)) + 5) & 0xfffffffc)) & 0xffffff03;
        t9 = *G<u32>(0x4ec440);
        t11 = *G<u32>(*G<u32>(t9 + 0x65c));
        if (t11 > r1) { *G<u32>(t9 + 0x664) = r1; }
        if (t11 > r1) { *G<u8>(t9 + 0x66c) = ((t11 > r1) ? 1 : t11); }
        t12 = (u32)sub_309A20(t9 + 0x658, ((t11 <= r1) ? 0xffffffff : r1));
        *G<u32>(t9 + 0x668) = t12;
        t14 = *G<u32>(t12 + 4);
        r7 = r1;
        r0 = t12;
        r11 = t7;
        r10 = (u32)(s32)(s16)r5 + (t6 << 2);
        r4 = (r9 + (((u32)(s32)(s16)r5 + (t6 << 2)) << 1)) + 4;
        r2 = 0;
        r8 = t9 + 0x658;
        r14 = 0;
        r1 = t14;
        if ((t14 & 8) != 0) {
            t15 = *G<u8>(r4 + 1);
            *G<u8>(r4 + 1) = (t15 & 0xffffff03) | 0x80;
            r1 = (t15 & 0xffffff03) | 0x80;
        }
        t16 = *G<u32>(r0 + 4);
        r0 = t16;
        if ((t16 & 0x10) != 0) {
            t17 = *G<u8>(r4 + 1);
            t18 = (((r0 & 0x40) == 0) ? 2 : (((r0 & 0x40) != 0) ? 4 : r3)) | (t17 >> 2);
            *G<u8>(r4 + 1) = (t17 & 0xffffff03) | (t18 << 2);
            *G<u8>((r9 + ((r10 + 1) << 1)) + 4) = r7;
            t19 = *G<u8>(r4 + 1);
            *G<u8>((r9 + ((r10 + 1) << 1)) + 5) = (*G<u8>((r9 + ((r10 + 1) << 1)) + 5) & 0xffffff03) | ((1 | (t19 >> 2)) << 2);
            *G<u8>((r9 + ((r10 + 0x12c) << 1)) + 4) = r7;
            t21 = *G<u8>(r4 + 1);
            *G<u8>((r9 + ((r10 + 0x12c) << 1)) + 5) = (*G<u8>((r9 + ((r10 + 0x12c) << 1)) + 5) & 0xffffff03) | ((1 | (t21 >> 2)) << 2);
            *G<u8>((r9 + ((r10 + 0x12d) << 1)) + 4) = r7;
            t23 = *G<u8>(r4 + 1);
            t24 = *G<u8>((r9 + ((r10 + 0x12d) << 1)) + 5);
            *G<u8>((r9 + ((r10 + 0x12d) << 1)) + 5) = (t24 & 0xffffff03) | ((1 | (t23 >> 2)) << 2);
            r0 = (t24 & 0xffffff03) | ((1 | (t23 >> 2)) << 2);
            r3 = r9 + ((r10 + 0x12d) << 1);
            r12 = 1 | (t21 >> 2);
            r1 = t24 & 0xffffff03;
            r8 = 1 | (t19 >> 2);
            r2 = 1;
        } else {
            if ((r0 & 0x20) != 0) {
                t25 = *G<u8>(r4 + 1);
                t26 = (((r0 & 0x40) == 0) ? 8 : (((r0 & 0x40) != 0) ? 0x10 : r1)) | (t25 >> 2);
                *G<u8>(r4 + 1) = (t25 & 0xffffff03) | (t26 << 2);
                r1 = (((r0 & 0x40) == 0) ? 8 : (((r0 & 0x40) != 0) ? 0x10 : r1));
                r2 = t25 & 0xffffff03;
                r0 = (t25 & 0xffffff03) | (t26 << 2);
                if (r11 != 0) {
                    if (r11 == 1) goto L_2bcc14;
                    if (r11 != 2) {
                        if (r11 != 3) goto L_2bcc38;
                        goto L_2bcc14;
                    }
                }
                t27 = *G<u32>(fr + 8);
                *G<u8>(t27 + 6) = r7;
                t28 = *G<u8>(r4 + 1);
                t29 = *G<u8>(t27 + 7);
                *G<u8>(t27 + 7) = (t29 & 0xffffff03) | ((1 | (t28 >> 2)) << 2);
                r0 = t27;
                r1 = (t29 & 0xffffff03) | ((1 | (t28 >> 2)) << 2);
                r3 = t28;
                r2 = t29 & 0xffffff03;
                goto L_2bcc38;
            L_2bcc14:
                t30 = *G<u32>(fr + 8);
                *G<u8>(t30 + 0x25c) = r7;
                t31 = *G<u8>(r4 + 1);
                t32 = *G<u8>(t30 + 0x25d);
                *G<u8>(t30 + 0x25d) = (t32 & 0xffffff03) | ((1 | (t31 >> 2)) << 2);
                r0 = t30;
                r1 = (t32 & 0xffffff03) | ((1 | (t31 >> 2)) << 2);
                r3 = t31;
                r2 = t32 & 0xffffff03;
            }
        }
    }
L_2bcc38:
    cnd_2bcc38 = (s32)(r5 + 1) < (s32)0x12c;
    r5 = r5 + 1;
    r6 = r6 + 2;
    if (cnd_2bcc38) goto L_2bca60;
    t33 = *G<u32>(fr + 0);
    *G<u32>(fr + 0) = t33 + 1;
    r0 = t33 + 1;
    if ((s32)(t33 + 1) < (s32)0x12c) goto L_2bca4c;
    t34 = *G<u32>(fr + 4);
    *G<u32>(0x3028c + r9) = t34;
    return t34;
}

// 0x2bcc88: machine-generated draft
// not decompiled yet: sub_2C4148, sub_317A5C
GFUNC(0x2bcc88, u32, sub_2BCC88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t3{}, t4{}, t7{};
    if (r1 >= 0x8c) return ((r1 >= 0x8c) ? r1 : r0);
    r0 = ((r1 >= 0x8c) ? r1 : r0);
    t1 = *G<u32>(r0 + 8);
    t3 = (u32)sub_2C4148(t1, *G<u32>(0x50cb90), 0x2bcd1c, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>((r0 + (r1 << 4)) + 0xac) = t3;
    t4 = *G<u32>(t3 + 0xc);
    *G<float>(t4 + 0x40) = 0.25f;
    *G<float>(t4 + 0x44) = 0.25f;
    *G<u8>(t4 + 0xb7) = *G<u8>(t4 + 0xb7) & 0xcf;
    t7 = *G<u32>(*G<u32>(t3 + 8) + 4);
    *G<u8>(t7 + 0x1cf) = *G<u8>(t7 + 0x1cf) | 4;
    *G<float>((r0 + (r1 << 4)) + 0xb8) = 0.0f;
    *G<float>((r0 + (r1 << 4)) + 0xb0) = f0;
    *G<float>((r0 + (r1 << 4)) + 0xb4) = f1;
    t10 = (u32)sub_317A5C(*G<u32>((r0 + (r1 << 4)) + 0xac), (r0 + (r1 << 4)) + 0xb0);
    return r1 + 1;
}

// 0x2bcd34: machine-generated draft
// not decompiled yet: sub_303094
GFUNC(0x2bcd34, u32, sub_2BCD34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_303094(*G<u32>(0x540a10), 0x26);
    return *G<u32>(t2 + 0x35c);
}

// 0x2bcd54: machine-generated draft
GFUNC(0x2bcd54, u32, sub_2BCD54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r1 + 0x28);
    if (t1 != 0) { t2 = *G<u32>(t1 + 4); }
    r1 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = *G<u32>(r1 + 0x10);
        *G<u32>(r0) = *G<u32>(t3 + 0x14);
        *G<u32>(r0 + 4) = *G<u32>(t3 + 0x18);
        *G<u32>(r0 + 8) = *G<u32>(t3 + 0x1c);
        return r0;
    }
    *G<float>(r0) = 0.0f;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 0.0f;
    return r0;
}

// 0x2bcda0: machine-generated draft
// not decompiled yet: sub_2F1610
GFUNC(0x2bcda0, u32, sub_2BCDA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(0x530640);
    *G<u32>(fr + 0) = 0;
    t2 = (u32)sub_2F1610(t1, 0x8d, 2, fr + 0);
    t4 = *G<u32>(fr + 0);
    t5 = (((t4 & 0xff) < 2) ? 0 : (((t4 & 0xff) >= 2) ? 1 : (t4 & 0xff)));
    return t5;
}

// 0x2bcde0: machine-generated draft
// not decompiled yet: sub_2E0778, sub_2E08EC, sub_305444, sub_307DD8, sub_3150D4
GFUNC(0x2bcde0, u32, sub_2BCDE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t13{}, t3{}, t5{}, t6{}, t8{};
    float t7{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r6 = r1;
    f16 = f0;
    r5 = r2;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r4 + 0x1d1) = *G<u8>(r4 + 0x1d1) & 0xfffffffe;
        t3 = (u32)sub_2E08EC(r4, r4 + 0x2e0, 0, 0, 0.0f);
        r0 = t3;
        f17 = 0.0f;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) goto L_2bce68;
        *G<float>(r4 + 0x1c0) = f16;
        if (r6 != 0) {
            t5 = (u32)sub_305444(*G<u32>(r4 + 4), r6, 0, r3, 1.0f, f17, 0, 0, f2, f3);
            t6 = xr.r1;
            t7 = xr.s1;
            f1 = t7;
            r0 = t5;
            r2 = 0;
            r1 = t6;
            r3 = 0;
            r14 = 0;
        }
        t8 = *G<u8>(r4 + 0x1d1);
        *G<u8>(r4 + 0x1d0) = r5;
        *G<u8>(r4 + 0x1d1) = t8 | 2;
        r0 = t8 | 2;
    }
    return r0;
L_2bce68:
    t10 = (u32)sub_307DD8(*G<u32>(r4 + 4), r4 + 0x2e0);
    t13 = (u32)sub_3150D4(*G<u32>(r4 + 4), r4 + 0x194, 0, 0);
    return sub_2E0778(r4, r5, 0, 6, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x2bcea4: machine-generated draft
// not decompiled yet: sub_2F4034, sub_2F4060, sub_31C0B4, sub_3204C0, sub_320AB0, sub_320DD4
GFUNC(0x2bcea4, u32, sub_2BCEA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t10{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t7{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_2F4060(*G<u32>(0x540ce8), 0);
    t3 = *G<u32>(0x540af8);
    t4 = *G<u8>(t3 + 0xce);
    r4 = r0;
    r1 = t4;
    r2 = 0;
    r14 = 0;
    r6 = 0x540af8;
    r5 = t2;
    r0 = t3;
    if (t4 != 0) {
        t5 = (u32)sub_320AB0(r0);
        r0 = t5;
        r1 = 0;
        r14 = 0;
        if (t5 == 0x3c) {
            t7 = *G<u8>(*G<u32>(r6) + 0xcf);
            r0 = t7;
            if (t7 != 0) {
                t9 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x54137c));
                if ((t9 >> 0x1f) != 0) { t10 = (u32)sub_3204C0(t9, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
                t12 = *G<u32>(fr + 0);
                t14 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x48f44c));
                if ((t14 >> 0x1f) != 0) { t15 = (u32)sub_3204C0(t14, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
                if ((t14 >> 0x1f) != 0) { t16 = xr.r1; }
                t17 = *G<u32>(fr + 0);
                if (t12 != t17) { t18 = *G<u32>(0x5408e8); }
                if (t12 != t17) { t19 = (u32)sub_320DD4(((t12 != t17) ? t18 : t17)); }
                r0 = ((t12 != t17) ? t19 : ((t12 != t17) ? t18 : t17));
                r6 = 0x5408e8;
                r1 = (((t14 >> 0x1f) != 0) ? t16 : (t14 >> 0x1f));
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r7 = t12;
            }
        }
    }
    t20 = (u32)sub_2F4034(r5, 0, r2, r3, f0, f1, 0, 0, f2);
    *G<u32>(r4 + 0x105fc) = 0;
    *G<u32>(r4 + 0x10600) = 0;
    return 0;
}

// 0x2bcf74: machine-generated draft
// not decompiled yet: sub_1A75FC, sub_274664, sub_274724, sub_274860, sub_27548C, sub_27607C, sub_2BCEA4, sub_2BD404, sub_2BDDFC, sub_2E0604, sub_2E0A5C, sub_2F4060, sub_30A1DC, sub_320C24, sub_32D8D8, sub_32DE10, sub_3C2784
GFUNC(0x2bcf74, u32, sub_2BCF74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t7{};
    u64 t6{}, t8{};
    bool cnd_2bcf74{};
    u32 fl_2bcff0a{}, fl_2bcff0b{}, fl_2bd150a{}, fl_2bd150b{}, fl_2bd2c0a{}, fl_2bd2c0b{};
    const Frame fr(124, 4);   // 120 bytes of locals, 1 stack arguments
    *G<u32>(fr + 120) = a4;
    *G<u32>(fr + 68) = r0;
    *G<u32>(fr + 72) = r1;
    *G<u32>(fr + 76) = r2;
    *G<u32>(fr + 80) = r3;
    t1 = *G<u32>(fr + 0x78);
    t2 = (u32)sub_2BCEA4(r0, 0, 0, r3, f0, f1, 0, 0, f2);
    t3 = (u32)sub_30A1DC();
    t4 = *G<u32>(t3);
    t5 = *G<u32>(t3 + 4);
    t6 = (u64)t4 * (u64)0x6c078965;
    t7 = (((t4 * 0x5d588b65) + ((t5 * 0x6c078965) + (u32)(t6 >> 32))) + 0) + (((0x269ec3 + (u32)t6) < 0x269ec3) ? 1 : 0);
    *G<u32>(t3) = 0x269ec3 + (u32)t6;
    *G<u32>(t3 + 4) = t7;
    t8 = (u64)t7 * (u64)0x64;
    cnd_2bcf74 = r1 == 0;
    r6 = r3;
    r8 = r0;
    r7 = 0xe6e37a88;
    r9 = t1;
    r2 = 0x269ec3 + (u32)t6;
    r12 = 0x5d588b65;
    r14 = 0;
    r4 = (u32)(t8 >> 32);
    f17 = 0.0f;
    r5 = r0 + 0x10600;
    r10 = 0x540ce8;
    r11 = 1;
    r0 = r1;
    r3 = t7;
    r1 = 0x64;
    if (!(cnd_2bcf74)) {
        if (r0 != 1) goto L_2bd330;
        t10 = (u32)sub_2E0604(r8, 0, *G<u32>(fr + 0x4c));
        t11 = *G<u32>(t10 + 0x58);
        fl_2bcff0a = (t11 << 0x17) >> 0x1b;
        fl_2bcff0b = 8;
        f16 = f17;
        r2 = 0;
        r1 = (t11 << 0x17) >> 0x1b;
        r0 = 0xd1fe7800;
        r3 = 0;
        r14 = 0;
        if (((t11 << 0x17) >> 0x1b) == 8) goto L_2bd118;
        if ((s32)fl_2bcff0a >= (s32)fl_2bcff0b) goto L_2bd094;
        if (r1 != 1) {
            if (r1 == 2) goto L_2bd0c4;
            if (r1 == 4) goto L_2bd0e0;
            if (r1 == 6) goto L_2bd0fc;
        }
    L_2bd040:
        *G<u32>(fr + 0xc) = r0;
        t12 = (u32)sub_320C24(0x30, 0, 0, r3);
        t13 = xr.r1;
        r1 = t13;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 != 0) {
            *G<u32>(fr + 0) = r11;
            t14 = (u32)sub_27548C(r0, fr + 0xc, 1, r7, 0.0f, 0.0f, *G<u32>(fr + 0));
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t14;
            r14 = 0;
        }
        *G<u32>(r5) = r0;
        *G<u32>(r0 + 0x28) = r6;
        t16 = (u32)sub_2F4060(*G<u32>(r10), 0);
        t17 = *G<u32>(r5);
        r0 = t16;
        r1 = t17;
        r2 = 0;
        r14 = 0;
        f0 = f16;
        goto L_2bd32c;
    L_2bd094:
        if (r1 == 0xa) goto L_2bd134;
        if ((r1 != 0x10) && (r1 != 0x14)) goto L_2bd040;
        r0 = ((r4 > 0x32) ? 0x956a1000 : r0);
        if (r4 > 0x32) goto L_2bd040;
        r0 = ((r4 <= 0x14) ? 0x7e4b1400 : ((r4 > 0x14) ? 0xd0769400 : r0));
        goto L_2bd040;
    L_2bd0c4:
        r0 = ((r4 > 0x32) ? 0xdb509c00 : r0);
        if (r4 > 0x32) goto L_2bd040;
        r0 = ((r4 <= 0x14) ? 0x6cdfcc00 : ((r4 > 0x14) ? 0xa62d9800 : r0));
        goto L_2bd040;
    L_2bd0e0:
        r0 = ((r4 > 0x32) ? 0xe79bac00 : r0);
        if (r4 > 0x32) goto L_2bd040;
        r0 = ((r4 <= 0x14) ? 0xf7c89000 : ((r4 > 0x14) ? 0xc0bd9400 : r0));
        goto L_2bd040;
    L_2bd0fc:
        r0 = ((r4 > 0x32) ? 0xf93ba400 : r0);
        if (r4 > 0x32) goto L_2bd040;
        r0 = ((r4 <= 0x14) ? 0x52fe1800 : ((r4 > 0x14) ? 0x3d1bac00 : r0));
        goto L_2bd040;
    L_2bd118:
        r0 = ((r4 > 0x32) ? 0x1fbd2400 : r0);
        if (r4 > 0x32) goto L_2bd040;
        r0 = ((r4 <= 0x14) ? 0xfb02c00 : ((r4 > 0x14) ? 0x4702c800 : r0));
        goto L_2bd040;
    L_2bd134:
        r0 = ((r4 > 0x32) ? 0x8626c00 : r0);
        if (r4 > 0x32) goto L_2bd040;
        r0 = ((r4 <= 0x14) ? 0xed63ac00 : ((r4 > 0x14) ? 0xf1e8cc00 : r0));
        goto L_2bd040;
    }
    t19 = (u32)sub_2E0604(r8, 0, *G<u32>(fr + 0x4c));
    t20 = *G<u32>(t19 + 0x58);
    fl_2bd150a = (t20 << 0x17) >> 0x1b;
    fl_2bd150b = 8;
    f16 = f17;
    r2 = 0;
    r1 = (t20 << 0x17) >> 0x1b;
    r0 = ((((t20 << 0x17) >> 0x1b) == 8) ? 0xf9221c00 : 0xd6e36c00);
    r3 = 0;
    r14 = 0;
    if (((t20 << 0x17) >> 0x1b) != 8) {
        if ((s32)fl_2bd150a >= (s32)fl_2bd150b) goto L_2bd1e8;
        if (!((r1 == 1) || (r1 == 2))) {
            r0 = ((r1 == 4) ? 0xf1220400 : r0);
            if (r1 != 4) {
                r0 = ((r1 == 6) ? 0xda4fe400 : r0);
            }
        }
    }
L_2bd1a4:
    *G<u32>(fr + 0x30) = r0;
    t21 = (u32)sub_320C24(0x30, 0, 0, r3);
    t22 = xr.r1;
    r1 = t22;
    r0 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 != 0) {
        *G<u32>(fr + 0) = r11;
        t23 = (u32)sub_27548C(r0, fr + 0x30, 1, r7, 0.0f, 0.0f, *G<u32>(fr + 0));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t23;
        r14 = 0;
    }
    *G<u32>(r5) = r0;
    if (r6 != 0) { *G<u32>(r0 + 0x28) = r6; }
    if (r6 != 0) goto L_2bd224;
    goto L_2bd204;
L_2bd1e8:
    r0 = ((r1 == 0xa) ? 0xf6448c00 : r0);
    if (r1 == 0xa) goto L_2bd1a4;
    r0 = (((r1 == 0x10) || (r1 == 0x14)) ? 0xee6cf000 : r0);
    goto L_2bd1a4;
L_2bd204:
    t24 = *G<u32>(0x4e676c);
    t25 = *G<u32>(r5);
    t26 = *G<u32>(t24 + 0x80);
    *G<float>(t25 + 0x1c) = f17;
    *G<float>(t25 + 0x20) = f17;
    *G<u32>(t25 + 0x24) = t26;
    r0 = t25 + 0x1c;
    r1 = t26;
L_2bd224:
    t28 = (u32)sub_2E0A5C(r8, 0, *G<u32>(fr + 0x4c));
    t29 = *G<u32>(t28 + 4);
    *G<u16>(fr + 8) = 0;
    *G<u16>(fr + 0x14) = 0;
    *G<u16>(fr + 0xc) = 0;
    *G<u16>(fr + 0x1c) = 0;
    *G<u32>(fr + 0) = fr + 0xc;
    *G<u32>(fr + 4) = fr + 0x1c;
    t30 = (u32)sub_274860(t29, 1, fr + 8, fr + 0x14, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t31 = (u32)(s32)*G<s16>(fr + 8);
    t32 = (u32)(s32)*G<s16>(fr + 0x14);
    t33 = (u32)(s32)*G<s16>(fr + 0xc);
    *G<float>(fr + 0x20) = (float)(s32)t31;
    *G<float>(fr + 0x24) = (float)(s32)t32;
    *G<float>(fr + 0x28) = (float)(s32)t33;
    t34 = (u32)sub_320C24(0x18, 0, 0, fr + 0x14);
    t35 = xr.r1;
    r2 = 0;
    r1 = t35;
    r0 = t34;
    r3 = 0;
    r14 = 0;
    r11 = 0;
    r4 = ((t34 == 0) ? 0 : r4);
    if (t34 != 0) {
        t36 = (u32)sub_3C2784(r0, r9, fr + 0x20);
        r2 = 0;
        r1 = r9;
        r3 = 0;
        r14 = 0;
        r0 = t36;
        r4 = t36;
    }
    t37 = (u32)sub_320C24(0x18, 0, 0, r3);
    t38 = xr.r1;
    fl_2bd2c0a = t37;
    fl_2bd2c0b = 0;
    r1 = t38;
    r0 = t37;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t37 == 0) ? 0 : r6);
    if (t37 != 0) {
        t39 = (u32)sub_32DE10(r0, 2, 0, r3);
        r1 = 0;
        r0 = t39;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t39;
    }
    *G<u32>(fr + 0) = r11;
    t41 = (u32)sub_32D8D8(r6, 0, *G<u32>(r5), 0xf707, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r11;
    t42 = (u32)sub_32D8D8(r6, 1, r4, 0x70, 0.0f, 0.0f, *G<u32>(fr + 0));
    t44 = (u32)sub_2F4060(*G<u32>(r10), 0);
    r2 = 0;
    r3 = 0x70;
    r1 = r6;
    r0 = t44;
    r14 = 0;
    f0 = f16;
L_2bd32c:
    t45 = (u32)sub_1A75FC(r0, r1, r2, r3, f0);
    r0 = t45;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2bd330:
    t46 = (u32)sub_274724(r8, 1, 0, r3, f0, 0.0f, 0, 0, f2, f3);
    t47 = (u32)sub_27607C(r8, 1);
    t48 = (u32)sub_2BD404(r8, 1, 0);
    t49 = (u32)sub_274664(r8, 1);
    return sub_2BDDFC(r8, 0, 0, 0);
}

// 0x2bd404: machine-generated draft
// not decompiled yet: sub_274664, sub_2B5A28
GFUNC(0x2bd404, u32, sub_2BD404, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    bool cnd_2bd48c{};
    t1 = *G<u8>(r0 + 0x1080a);
    r5 = r0;
    r7 = r2;
    r8 = r1;
    r0 = t1;
    if (t1 != 0) {
        return sub_274664(r5, r1);
    }
    t2 = *G<u8>(r5 + 0xbdac);
    r6 = r5 + 0xbdac;
    r4 = 0;
    r0 = t2;
    if ((s32)t2 > (s32)0) {
    L_2bd448:
        t3 = *G<u32>((r5 + (r4 << 2)) + 0xbdc0);
        r0 = t3;
        if (t3 != 0) {
            if (r7 == 0) {
                t4 = *G<u8>(r0 + 0x1ad);
                r1 = t4;
                if (t4 == 0) {
                    t6 = (u32)(s32)*G<s16>(*G<u32>(r0 + 0x2f0) + 0x5c);
                    r1 = t6;
                    if ((s32)t6 <= (s32)0) goto L_2bd48c;
                }
            }
            t7 = (u32)sub_2B5A28(r0, r8);
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r0 = t7;
        }
    L_2bd48c:
        t8 = *G<u8>(r6);
        cnd_2bd48c = (s32)t8 > (s32)(r4 + 1);
        r0 = t8;
        r4 = r4 + 1;
        if (cnd_2bd48c) goto L_2bd448;
    }
    return r0;
}

// 0x2bd4a0: machine-generated draft
GFUNC(0x2bd4a0, u32, sub_2BD4A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u16>((r0 + (r1 << 1)) + 0x174);
    r2 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 != 0) {
        t2 = *G<u16>((r0 + ((r1 + (r1 << 3)) << 3)) + 0x40);
        r1 = r1 + (r1 << 3);
        r0 = ftos((float)t2);
        f0 = u2f(ftos((float)t2));
    }
    return r0;
}

// 0x2bd4d8: machine-generated draft
// not decompiled yet: sub_274568, sub_2745A8, sub_274664, sub_274724, sub_27607C, sub_2BD404, sub_30454C
GFUNC(0x2bd4d8, u32, sub_2BD4D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2bd4d8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>((r0 + r1) + 0xbdac);
    *G<u32>(fr + 0) = 0;
    t2 = (u32)sub_2745A8(r0, ((t1 >= 7) ? 0xe5419400 : 0x42e3b800), 0, 0, f0, f1, *G<u32>(fr + 0), 0, f2);
    t3 = (u32)sub_274724(r0, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = *G<u32>(r0 + 0x10600);
    if (t4 != 0) { t5 = (u32)sub_274568(t4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    cnd_2bd4d8 = r1 == 1;
    r5 = r1;
    r6 = r0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    f0 = 0.0f;
    r4 = r0 + 0x10600;
    r0 = 0x4e676c;
    r1 = 0;
    if (!(cnd_2bd4d8)) {
        if (r5 == 0) goto L_2bd59c;
        goto L_2bd5e0;
    }
    t6 = *G<u32>(r0);
    t7 = *G<u32>(r4);
    t8 = *G<u32>(t6 + 0x80);
    *G<float>(t7 + 0x1c) = f0;
    *G<float>(t7 + 0x20) = f0;
    *G<u32>(t7 + 0x24) = t8;
    t9 = (u32)sub_27607C(r6, 1);
    t10 = (u32)sub_2BD404(r6, 0, 0);
    r1 = 0;
    r0 = t10;
    f1 = f0;
    r2 = 0;
    r14 = 0;
    goto L_2bd5e0;
L_2bd59c:
    t11 = *G<u32>(r0);
    t12 = *G<u32>(r4);
    t13 = *G<u32>(t11 + 0x7c);
    *G<float>(t12 + 0x1c) = f0;
    *G<float>(t12 + 0x20) = f0;
    *G<u32>(t12 + 0x24) = t13;
    *G<u8>(*G<u32>(r4) + 0x1a) = 1;
    t15 = (u32)sub_27607C(r6, 0);
    t16 = (u32)sub_274664(r6, 1);
    r1 = 0;
    r0 = t16;
    f1 = f0;
    r2 = 0;
    r14 = 0;
L_2bd5e0:
    return sub_30454C(9);
}

// 0x2bd5fc: machine-generated draft
// not decompiled yet: sub_234C98
GFUNC(0x2bd5fc, u32, sub_2BD5FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_2bd62c{}, cnd_2bd684{};
    t1 = *G<u8>(r0 + 0xbdad);
    r5 = r0 + 0xbdad;
    r4 = 0;
    r1 = t1;
    if ((s32)t1 > (s32)0) {
        r6 = r0 + 0xbdad;
        r8 = r0 + 0x20;
    L_2bd624:
        if (r4 < 8) {
            if ((s32)r4 >= (s32)0) { t2 = *G<u8>(r6); }
            cnd_2bd62c = (((s32)r4 >= (s32)0) ? ((s32)(((s32)r4 >= (s32)0) ? t2 : r1) <= (s32)r4) : ((s32)r4 <= (s32)0));
            r1 = (((s32)r4 >= (s32)0) ? t2 : r1);
            if (!(cnd_2bd62c)) {
                t3 = *G<u32>((r8 + (r4 << 2)) + 0xbdc0);
                r0 = (r8 + (r4 << 2)) + 0xbdc0;
                r7 = t3;
                if (t3 != 0) {
                    t4 = (u32)sub_234C98(r7, 1, 0, 0, f0);
                    t5 = (u32)sub_234C98(r7, 2, 0, 0, 0.0f);
                    t6 = (u32)sub_234C98(r7, 3, 0, 0, 0.0f);
                    r2 = 0;
                    r1 = 0;
                    r0 = t6;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        t7 = *G<u8>(r5);
        cnd_2bd684 = (s32)t7 > (s32)(r4 + 1);
        r0 = t7;
        r4 = r4 + 1;
        if (cnd_2bd684) goto L_2bd624;
    }
    return r0;
}

// 0x2bd698: machine-generated draft
// not decompiled yet: sub_274568, sub_2745A8, sub_274664, sub_274724, sub_27607C, sub_2B5A28, sub_2BD404, sub_2E0674, sub_2E0A5C, sub_30454C
GFUNC(0x2bd698, u32, sub_2BD698, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2bd698{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2E0674(r0, r1, r2);
    *G<u32>(fr + 0) = 0;
    t2 = (u32)sub_2745A8(r0, 0x9c40f000, t1, 0, f0, f1, *G<u32>(fr + 0), 0, f2);
    t3 = (u32)sub_274724(r0, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = *G<u32>(r0 + 0x10600);
    if (t4 != 0) { t5 = (u32)sub_274568(t4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    cnd_2bd698 = r1 != 0;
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
    if (!(cnd_2bd698)) {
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
    return sub_30454C(8);
}

// 0x2bd770: machine-generated draft
// not decompiled yet: sub_274568, sub_2745A8, sub_274664, sub_274724, sub_27607C, sub_2BD404, sub_30454C
GFUNC(0x2bd770, u32, sub_2BD770, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_2bd854a{}, fl_2bd854b{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r0 + 0x1080a);
    r4 = r0;
    r6 = r0 + 0x10800;
    r0 = t1;
    if (t1 == 0) goto L_2bd854;
    t2 = *G<u8>(0xbdac + r4);
    r0 = t2;
    r1 = ((t2 >= 7) ? 0xe5419400 : 0xad54b400);
    if (t2 < 7) {
        r1 = ((r0 > 1) ? 0x42e3b800 : r1);
    }
    r5 = 9;
L_2bd7ac:
    *G<u32>(fr + 0) = 0;
    t3 = (u32)sub_2745A8(r4, r1, 0, 0, f0, f1, *G<u32>(fr + 0), 0, f2);
    t4 = *G<u32>(0x4e676c);
    t5 = *G<u32>(r4 + 0x10600);
    t6 = *G<u32>(t4 + 0x7c);
    *G<float>(t5 + 0x1c) = 0.0f;
    *G<float>(t5 + 0x20) = 0.0f;
    *G<u32>(t5 + 0x24) = t6;
    t7 = *G<u8>(r6 + 0xa);
    r0 = t7;
    r3 = 0;
    r2 = t6;
    r1 = r4 + 0x10600;
    r14 = 0;
    f0 = 0.0f;
    if (t7 != 0) {
        t8 = *G<u32>(r1);
        *G<u8>(t8 + 0x1a) = 1;
        r0 = t8;
        r2 = 1;
    }
    t9 = *G<u32>(r1);
    if (t9 != 0) { t10 = (u32)sub_274568(t9, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3); }
    t11 = (u32)sub_274724(r4, 1, 0, r3, f0, 0.0f, 0, 0, f2, f3);
    t12 = (u32)sub_27607C(r4, 0);
    t13 = *G<u8>(r6 + 0xa);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_2bd8b8;
    t14 = (u32)sub_2BD404(r4, 1, 0);
    r2 = 0;
    r1 = 0;
    r0 = t14;
    r14 = 0;
    goto L_2bd8c4;
L_2bd854:
    t15 = *G<u8>(r4 + 0x10612);
    fl_2bd854a = t15;
    fl_2bd854b = 0x14;
    r0 = t15;
    r1 = ((t15 == 0x14) ? 0x2ba1b800 : 0x4520b400);
    if (t15 != 0x14) {
        if ((s32)fl_2bd854a <= (s32)fl_2bd854b) {
            if (r0 == 2) goto L_2bd8b0;
            r1 = ((r0 == 8) ? 0x461da400 : r1);
            if (r0 == 8) goto L_2bd8b0;
            r1 = ((r0 == 0xe) ? 0x6be92000 : r1);
        } else {
            r1 = ((r0 == 0x15) ? 0xbc497000 : r1);
            if (r0 != 0x15) {
                r1 = ((r0 == 0x16) ? 0x38236800 : r1);
                if (r0 != 0x16) {
                    r1 = ((r0 == 0x1a) ? 0x7e01e000 : r1);
                }
            }
        }
    }
L_2bd8b0:
    r5 = 0xd;
    goto L_2bd7ac;
L_2bd8b8:
    t16 = (u32)sub_274664(r4, 1);
    r1 = 0;
    r0 = t16;
    r2 = 0;
    r14 = 0;
L_2bd8c4:
    return sub_30454C(r5 & 0xff);
}

// 0x2bd908: machine-generated draft
// not decompiled yet: sub_31F33C
GFUNC(0x2bd908, u32, sub_2BD908, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t10{}, t14{}, t15{}, t16{}, t18{}, t4{}, t6{}, t8{}, t9{};
    float sv_2bd9d4_f16{}, sv_2bd9e4_f18{}, t1{}, t2{}, t3{};
    const Frame fr(64, 32);   // 32 bytes of locals, 8 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    *G<u32>(fr + 40) = a6;
    *G<u32>(fr + 44) = a7;
    *G<u32>(fr + 48) = a8;
    *G<u32>(fr + 52) = a9;
    *G<u32>(fr + 56) = a10;
    *G<u32>(fr + 60) = a11;
    t1 = *G<float>(fr + 0x20);
    t2 = *G<float>(fr + 0x24);
    t3 = *G<float>(fr + 0x28);
    t4 = *G<u32>(r0 + 4);
    r4 = r0;
    r6 = r1;
    r5 = r3;
    f16 = t1;
    f17 = t2;
    f18 = t3;
    r0 = t4;
    if (t4 != 0) {
        *G<float>((r4 + ((u32)*G<u8>(r4 + 0x1db) << 2)) + 0x1dc) = u2f(ftos((1.0f + (float)(s32)(((s32)r2 < (s32)0) ? 0 : r2) * 0.5f)));
        t6 = *G<u8>(r4 + 0x1db);
        t8 = (u32)sub_31F33C(*G<u32>(r4 + 0x2cc) + (((t6 << 3) - t6) << 2), 0x1c);
        t9 = *G<u8>(r4 + 0x1db);
        t10 = *G<u32>(r4 + 0x2cc);
        *G<u32>(t10 + (((t9 << 3) - t9) << 2)) = r6;
        f0 = u2f(ftos((1.0f + (float)(s32)(((s32)r2 < (s32)0) ? 0 : r2) * 0.5f)));
        f2 = 0.5f;
        f1 = 1.0f + (float)(s32)(((s32)r2 < (s32)0) ? 0 : r2) * 0.5f;
        r0 = r5 - 0x17e8;
        r1 = t10;
        r3 = 0;
        r14 = 0;
        r2 = (t9 << 3) - t9;
        switch (r5 - 0x17e8) {
            case 0: goto L_2bd9d4;
            case 1: goto L_2bd9d4;
            case 2: goto L_2bd9d4;
            case 3: goto L_2bd9d4;
            case 4: goto L_2bd9d4;
            case 5: goto L_2bd9d4;
            case 6: goto L_2bd9d4;
            case 7: goto L_2bd9f4;
            case 8: goto L_2bd9e4;
            case 9: goto L_2bd9e4;
            case 10: goto L_2bd9e4;
            case 11: goto L_2bd9e4;
            case 12: goto L_2bd9e4;
            case 13: goto L_2bd9e4;
            case 14: goto L_2bd9e4;
        }
        goto L_2bd9f4;
    L_2bd9d4:
        f0 = f16;
        sv_2bd9d4_f16 = f17;
        f17 = f16;
        f16 = sv_2bd9d4_f16;
        goto L_2bd9f4;
    L_2bd9e4:
        f0 = f18;
        sv_2bd9e4_f18 = f17;
        f17 = f16;
        f16 = f18;
        f18 = sv_2bd9e4_f18;
    L_2bd9f4:
        *G<u32>((r4 + ((u32)*G<u8>(r4 + 0x1db) << 2)) + 0x22c) = r5;
        *G<float>((r4 + ((u32)*G<u8>(r4 + 0x1db) << 2)) + 0x254) = f16;
        *G<float>((r4 + ((u32)*G<u8>(r4 + 0x1db) << 2)) + 0x27c) = f17;
        t14 = *G<u8>(r4 + 0x1db);
        *G<float>((r4 + (t14 << 2)) + 0x2a4) = f18;
        r1 = r4 + (t14 << 2);
        r0 = 0;
        if (r6 != 0) {
            t15 = *G<u16>(0x176 + r4);
            r0 = t15;
            if (t15 != 0) {
                t16 = *G<u16>(r4 + 0x88);
                r0 = ftos((float)t16);
                f0 = u2f(ftos((float)t16));
            }
            r0 = r0 + 0xf;
        }
        *G<float>((r4 + ((u32)*G<u8>(r4 + 0x1db) << 2)) + 0x204) = u2f(ftos((1.0f + (float)(s32)r0 * 0.5f)));
        t18 = *G<u8>(r4 + 0x1db);
        *G<u8>(r4 + 0x1db) = (t18 + 1) & 0xff;
        if (((t18 + 1) & 0xff) >= 0xa) { *G<u8>(r4 + 0x1db) = ((((t18 + 1) & 0xff) >= 0xa) ? 0 : ((t18 + 1) & 0xff)); }
        f0 = u2f(ftos((1.0f + (float)(s32)r0 * 0.5f)));
        f2 = 0.5f;
        f1 = 1.0f + (float)(s32)r0 * 0.5f;
        r0 = ((((t18 + 1) & 0xff) >= 0xa) ? 0 : ((t18 + 1) & 0xff));
    }
    return r0;
}

// 0x2bdaac: machine-generated draft
// not decompiled yet: sub_3216CC
GFUNC(0x2bdaac, u32, sub_2BDAAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t14{}, t15{}, t16{}, t18{}, t4{}, t6{}, t8{}, t9{};
    float sv_2bdb6c_f16{}, sv_2bdb7c_f18{}, t1{}, t2{}, t3{};
    const Frame fr(64, 32);   // 32 bytes of locals, 8 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    *G<u32>(fr + 40) = a6;
    *G<u32>(fr + 44) = a7;
    *G<u32>(fr + 48) = a8;
    *G<u32>(fr + 52) = a9;
    *G<u32>(fr + 56) = a10;
    *G<u32>(fr + 60) = a11;
    t1 = *G<float>(fr + 0x20);
    t2 = *G<float>(fr + 0x24);
    t3 = *G<float>(fr + 0x28);
    t4 = *G<u32>(r0 + 4);
    r4 = r0;
    r6 = r1;
    r5 = r3;
    f16 = t1;
    f17 = t2;
    f18 = t3;
    r0 = t4;
    if (t4 != 0) {
        *G<float>((r4 + ((u32)*G<u8>(r4 + 0x1db) << 2)) + 0x1dc) = u2f(ftos((1.0f + (float)(s32)(((s32)r2 < (s32)0) ? 0 : r2) * 0.5f)));
        t6 = *G<u8>(r4 + 0x1db);
        t8 = (u32)sub_3216CC(*G<u32>(r4 + 0x2cc) + (((t6 << 3) - t6) << 2), r6, 0x1c, r3);
        t9 = xr.r1;
        f0 = u2f(ftos((1.0f + (float)(s32)(((s32)r2 < (s32)0) ? 0 : r2) * 0.5f)));
        f2 = 0.5f;
        f1 = 1.0f + (float)(s32)(((s32)r2 < (s32)0) ? 0 : r2) * 0.5f;
        r0 = r5 - 0x17e8;
        r1 = t9;
        r3 = 0;
        r14 = 0;
        r2 = 0;
        switch (r5 - 0x17e8) {
            case 0: goto L_2bdb6c;
            case 1: goto L_2bdb6c;
            case 2: goto L_2bdb6c;
            case 3: goto L_2bdb6c;
            case 4: goto L_2bdb6c;
            case 5: goto L_2bdb6c;
            case 6: goto L_2bdb6c;
            case 7: goto L_2bdb8c;
            case 8: goto L_2bdb7c;
            case 9: goto L_2bdb7c;
            case 10: goto L_2bdb7c;
            case 11: goto L_2bdb7c;
            case 12: goto L_2bdb7c;
            case 13: goto L_2bdb7c;
            case 14: goto L_2bdb7c;
        }
        goto L_2bdb8c;
    L_2bdb6c:
        f0 = f16;
        sv_2bdb6c_f16 = f17;
        f17 = f16;
        f16 = sv_2bdb6c_f16;
        goto L_2bdb8c;
    L_2bdb7c:
        f0 = f18;
        sv_2bdb7c_f18 = f17;
        f17 = f16;
        f16 = f18;
        f18 = sv_2bdb7c_f18;
    L_2bdb8c:
        *G<u32>((r4 + ((u32)*G<u8>(r4 + 0x1db) << 2)) + 0x22c) = r5;
        *G<float>((r4 + ((u32)*G<u8>(r4 + 0x1db) << 2)) + 0x254) = f16;
        *G<float>((r4 + ((u32)*G<u8>(r4 + 0x1db) << 2)) + 0x27c) = f17;
        *G<float>((r4 + ((u32)*G<u8>(r4 + 0x1db) << 2)) + 0x2a4) = f18;
        t14 = *G<u32>(r6);
        r1 = t14;
        r0 = 0;
        if (t14 != 0) {
            t15 = *G<u16>(0x176 + r4);
            r0 = t15;
            if (t15 != 0) {
                t16 = *G<u16>(r4 + 0x88);
                r0 = ftos((float)t16);
                f0 = u2f(ftos((float)t16));
            }
            r0 = r0 + 0xf;
        }
        *G<float>((r4 + ((u32)*G<u8>(r4 + 0x1db) << 2)) + 0x204) = u2f(ftos((1.0f + (float)(s32)r0 * 0.5f)));
        t18 = *G<u8>(r4 + 0x1db);
        *G<u8>(r4 + 0x1db) = (t18 + 1) & 0xff;
        if (((t18 + 1) & 0xff) >= 0xa) { *G<u8>(r4 + 0x1db) = ((((t18 + 1) & 0xff) >= 0xa) ? 0 : ((t18 + 1) & 0xff)); }
        f0 = u2f(ftos((1.0f + (float)(s32)r0 * 0.5f)));
        f2 = 0.5f;
        f1 = 1.0f + (float)(s32)r0 * 0.5f;
        r0 = ((((t18 + 1) & 0xff) >= 0xa) ? 0 : ((t18 + 1) & 0xff));
    }
    return r0;
}

// 0x2bdc48: machine-generated draft
// not decompiled yet: sub_274568, sub_2745A8, sub_274664, sub_274724, sub_27607C, sub_2763C0, sub_27DD94, sub_2B5A28, sub_2BD404, sub_2BDDFC, sub_2E03E8, sub_2E0604, sub_30454C
GFUNC(0x2bdc48, u32, sub_2BDC48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_2bdc48a{}, fl_2bdc48b{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2E0604(r0, 0, r1);
    t2 = *G<u32>(t1 + 0x58);
    fl_2bdc48a = (t2 << 0x17) >> 0x1b;
    fl_2bdc48b = 8;
    r6 = r1;
    r2 = 0;
    f16 = f0;
    r5 = r0;
    r3 = 0;
    r14 = 0;
    r4 = ((((t2 << 0x17) >> 0x1b) == 8) ? 0x8de3bc00 : 0xf597c800);
    r1 = 0;
    r0 = (t2 << 0x17) >> 0x1b;
    if (((t2 << 0x17) >> 0x1b) != 8) {
        if ((s32)fl_2bdc48a > (s32)fl_2bdc48b) goto L_2bdd60;
        if (!((r0 == 1) || (r0 == 2))) {
            r4 = ((r0 == 4) ? 0xf4f94800 : r4);
            if (r0 != 4) {
                r4 = ((r0 == 6) ? 0x3ee77400 : r4);
            }
        }
    }
L_2bdcac:
    t3 = (u32)sub_27DD94(r5, r6);
    *G<u32>(fr + 0) = 0;
    t4 = (u32)sub_2745A8(r5, r4, t3, 0, f16, f1, *G<u32>(fr + 0), 0, f2);
    t5 = (u32)sub_274724(r5, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = *G<u32>(0x10600 + r5);
    if (t6 != 0) { t7 = (u32)sub_274568(t6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t8 = (u32)sub_27607C(r5, 0);
    t9 = (u32)sub_2BD404(r5, 0, 0);
    t10 = (u32)sub_274664(r5, 0);
    t11 = (u32)sub_2E03E8(r5, r6);
    t12 = (u32)sub_2B5A28(t11, 1);
    t13 = (u32)sub_2763C0(t11, 0);
    t14 = (u32)sub_2BDDFC(r5, 0, 0, 0);
    return sub_30454C(0xb);
L_2bdd60:
    r4 = ((r0 == 0xa) ? 0xd32d7000 : r4);
    if (r0 == 0xa) goto L_2bdcac;
    r4 = (((r0 == 0x10) || (r0 == 0x14)) ? 0xe1fb0c00 : r4);
    goto L_2bdcac;
}
