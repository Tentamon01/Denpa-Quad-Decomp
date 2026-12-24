// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1772cc: machine-generated draft
// not decompiled yet: sub_12B420, sub_16EE2C, sub_177AEC, sub_1DB9D0, sub_1DBA68, sub_205408, sub_205424, sub_205430, sub_2093F4
GFUNC(0x1772cc, u32, sub_1772CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t14{}, t17{}, t18{}, t22{}, t23{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t37{}, t4{}, t40{}, t41{}, t42{}, t44{}, t46{}, t47{}, t48{}, t5{}, t50{}, t53{}, t54{}, t56{}, t57{}, t58{}, t59{}, t61{}, t63{}, t64{}, t65{}, t66{}, t68{}, t7{}, t70{}, t71{}, t73{}, t75{}, t76{}, t77{}, t78{}, t80{}, t81{}, t82{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t92{}, t93{}, t94{};
    float t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t12{}, t91{}, t95{}, t96{}, t97{}, t98{}, t99{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x20);
    r4 = r0;
    f16 = f0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_2093F4(*G<u32>(0x2ef77c));
        t4 = *G<u8>(r4 + 0x1c);
        r7 = 0x2ef77c;
        r0 = t3;
        r1 = t4;
        r14 = 0;
        r6 = 0x2efa88;
        r8 = 0;
        r9 = 0xffffffff;
        r5 = t3 & 1;
        if (t4 != 1) {
            if (r1 == 2) goto L_1774a0;
            if (r1 == 3) goto L_1775c4;
            goto L_177634;
        }
        t5 = *G<u32>(r4 + 0x3d8);
        r1 = t5;
        if (t5 != 0) {
            t7 = fcall(r1, *G<u32>(r4 + 0x3d4), r1, r2, r3);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t7 == 0) goto L_177490;
        }
        if (r5 != 0) {
            t9 = (u32)sub_205430(*G<u32>(r7));
            t11 = (u32)sub_205424(t9);
            t12 = *G<float>(r4 + 0x384);
            *G<float>(r4 + 0x384) = t12 + f16;
            r0 = t11;
            r1 = 0;
            r14 = 0;
            f0 = t12 + f16;
            r5 = (((t11 & 0xf0) != 0) ? 1 : (t11 & 0xf0));
            if ((((t11 & 0xf0) != 0) ? 1 : (t11 & 0xf0)) == 0) {
                r1 = 0x3f4ccccd;
                r0 = f2u(f0);
                if ((s32)f2u(f0) <= (s32)0x3f4ccccd) goto L_177634;
            }
            *G<u8>(*G<u32>(r4) + 0x2d) = 1;
            t14 = *G<u32>(r4);
            *G<u32>(t14 + 0x14c) = *G<u32>(r4 + 0xc);
            t17 = (u32)sub_1DBA68(r4, *G<u32>(r4 + 0x20));
            t18 = *G<u32>(r4);
            *G<u16>(t18 + 0x15c) = *G<u16>(r4 + 0x18);
            *G<u16>(t18 + 0x15e) = *G<u16>(r4 + 0x1a);
            *G<u16>(r4 + 4) = *G<u16>(r4 + 0x18);
            t22 = *G<u16>(r4 + 0x1a);
            *G<u16>(r4 + 6) = t22;
            t23 = *G<u32>(r4 + 0x3c0);
            r0 = t18 + 0x15c;
            r1 = t22;
            r2 = 0;
            r3 = t23;
            r14 = 0;
            if (t23 != 0) {
                t24 = *G<u32>(r4 + 0xc);
                t25 = *G<u32>(r4 + 0x18);
                t27 = fcall(r3, (u32)(u16)t24, t25, *G<u32>(r4 + 0x3d4), r3);
                t98 = xr.s3;
                t97 = xr.s2;
                t96 = xr.s1;
                t95 = xr.s0;
                r0 = t27;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t95;
                f1 = t96;
                f2 = t97;
                f3 = t98;
            }
            t29 = (u32)sub_12B420(*G<u32>(r6), 0x2a, r2, 0, f0, f1, 0, 0, f2, f3);
            t30 = xr.r1;
            *G<u8>(r4 + 0x1c) = 2;
            r0 = 2;
            r1 = t30;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (r5 == 0) goto L_177634;
            t31 = *G<u32>(r4 + 0x390);
            r0 = t31;
            if (t31 != 0) goto L_177634;
            t33 = (u32)sub_205408(*G<u32>(r7));
            t34 = (u32)sub_205424(t33);
            r0 = t34;
            r1 = t34;
            r14 = 0;
            if ((t34 & 0xf0) == 0) goto L_177634;
            *G<u32>(fr + 0) = fr + 8;
            t35 = (u32)sub_177AEC(r4, r1, r4 + 0x37c, fr + 4, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, f3);
            r0 = t35;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            if (t35 == 0) goto L_177634;
            t37 = (u32)sub_12B420(*G<u32>(r6), 0x29, r2, 0, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0x380) = *G<u32>(fr + 8);
            t40 = (u32)sub_1DB9D0(r4, fr + 4);
            r0 = t40;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_177634;
        }
    L_177490:
        *G<u8>(r4 + 0x1c) = r8;
        *G<u32>(r4 + 0xc) = r9;
        *G<u8>(r4 + 0x3bc) = r8;
        goto L_177634;
    L_1774a0:
        t41 = *G<u16>(r4 + 0x37c);
        t42 = *G<u16>(r4 + 0x37e);
        *G<u16>(r4 + 0x18) = t41 + 3;
        *G<u16>(r4 + 0x1a) = t42 - 3;
        *G<u16>(r4 + 4) = t41 + 3;
        *G<u16>(r4 + 6) = *G<u16>(r4 + 0x1a);
        t44 = *G<u32>(r4 + 0x390);
        r0 = t44;
        r1 = t42 - 3;
        r2 = t42;
        if (t44 == 0) {
            t46 = (u32)sub_205408(*G<u32>(r7));
            t47 = (u32)sub_205424(t46);
            r0 = t47;
            r1 = t47;
            r14 = 0;
            if ((t47 & 0xf0) != 0) {
                *G<u32>(fr + 0) = fr + 8;
                t48 = (u32)sub_177AEC(r4, r1, r4 + 0x37c, fr + 4, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, f3);
                r0 = t48;
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r14 = 0;
                if (t48 != 0) {
                    t50 = (u32)sub_12B420(*G<u32>(r6), 0x29, r2, 0, f0, f1, 0, 0, f2, f3);
                    *G<u32>(r4 + 0x380) = *G<u32>(fr + 8);
                    t53 = (u32)sub_1DB9D0(r4, fr + 4);
                    r0 = t53;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        t54 = *G<u32>(r4);
        *G<u16>(t54 + 0x15c) = *G<u16>(r4 + 0x18);
        t56 = *G<u16>(r4 + 0x1a);
        *G<u16>(t54 + 0x15e) = t56;
        t57 = *G<u32>(r4 + 0x3c4);
        r0 = t54 + 0x15c;
        r1 = t56;
        r3 = t57;
        if (t57 != 0) {
            t58 = *G<u32>(r4 + 0xc);
            t59 = *G<u32>(r4 + 0x18);
            t61 = fcallx(r3, (u32)(u16)t58, t59, *G<u32>(r4 + 0x3d4), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t102 = xr.s3;
            t101 = xr.s2;
            t100 = xr.s1;
            t99 = xr.s0;
            r0 = t61;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t99;
            f1 = t100;
            f2 = t101;
            f3 = t102;
        }
        if (r5 != 0) goto L_177634;
        *G<u8>(*G<u32>(r4) + 0x2d) = r8;
        t63 = *G<u32>(r4);
        *G<u32>(t63 + 0x14c) = r9;
        *G<u8>(r4 + 0x1c) = r8;
        t64 = *G<u32>(r4 + 0x3c8);
        r0 = t63;
        r3 = t64;
        if (t64 != 0) {
            t65 = *G<u32>(r4 + 0xc);
            t66 = *G<u32>(r4 + 0x18);
            t68 = fcallx(r3, (u32)(u16)t65, t66, *G<u32>(r4 + 0x3d4), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t106 = xr.s3;
            t105 = xr.s2;
            t104 = xr.s1;
            t103 = xr.s0;
            r0 = t68;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t103;
            f1 = t104;
            f2 = t105;
            f3 = t106;
        }
        t70 = (u32)sub_12B420(*G<u32>(r6), 0x2c, r2, 0, f0, f1, 0, 0, f2, f3);
        t71 = xr.r1;
        *G<u32>(r4 + 0xc) = r9;
        r0 = t70;
        r1 = t71;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_177634;
    L_1775c4:
        t73 = *G<u32>(*G<u32>(r4) + 0x160);
        *G<u16>(r4 + 0x18) = t73;
        *G<u16>(r4 + 0x1a) = (u32)((s32)t73 >> 0x10);
        t75 = (u32)sub_16EE2C(*G<u32>(r4), 0, 0, 0, f16);
        t76 = *G<u32>(r4 + 0x3cc);
        r2 = 0;
        r0 = t75;
        r1 = 0;
        r3 = t76;
        r14 = 0;
        r5 = t75;
        if (t76 != 0) {
            t77 = *G<u32>(r4 + 0x14);
            t78 = *G<u32>(r4 + 0x18);
            t80 = fcallx(r3, (u32)(u16)t77, t78, *G<u32>(r4 + 0x3d4), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            r0 = t80;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        if (r5 != 0) {
            t81 = *G<u32>(r4 + 0x3d0);
            r3 = t81;
            if (t81 != 0) {
                t82 = *G<u32>(r4 + 0x14);
                t83 = *G<u32>(r4 + 0x18);
                t85 = fcallx(r3, (u32)(u16)t82, t83, *G<u32>(r4 + 0x3d4), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                r0 = t85;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u8>(r4 + 0x1c) = r8;
        }
    L_177634:
        t86 = (u32)HAND(Tween_Step(r4 + 0x38c, f16));
        r0 = t86;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t86 != 0) {
            t87 = *G<u16>(r4 + 0x3b8);
            t88 = *G<u16>(r4 + 0x3b4);
            t89 = *G<u16>(r4 + 0x3ba);
            t90 = *G<u16>(r4 + 0x3b6);
            t91 = *G<float>(r4 + 0x3b0);
            t92 = *G<u16>(r4 + 0x3b4);
            t93 = *G<u16>(r4 + 0x3b6);
            t94 = (u32)(u16)ftos(((float)(s32)(u32)(s32)(s16)((u32)(u16)(t87 - t88) | ((t89 - t90) << 0x10)) * t91)) | (ftos(((float)(s32)(u32)((s32)((u32)(u16)(t87 - t88) | ((t89 - t90) << 0x10)) >> 0x10) * t91)) << 0x10);
            *G<u16>(r4 + 0x37c) = (u32)(u16)(t94 + t92) | ((t93 + (u32)((s32)t94 >> 0x10)) << 0x10);
            *G<u16>(r4 + 0x37e) = (u32)((s32)((u32)(u16)(t94 + t92) | ((t93 + (u32)((s32)t94 >> 0x10)) << 0x10)) >> 0x10);
            r3 = ftos(((float)(s32)(u32)((s32)((u32)(u16)(t87 - t88) | ((t89 - t90) << 0x10)) >> 0x10) * t91));
            r0 = (u32)(u16)(t94 + t92) | ((t93 + (u32)((s32)t94 >> 0x10)) << 0x10);
            r5 = t87;
            r7 = t88;
            r6 = t90;
            f0 = u2f(ftos(((float)(s32)(u32)((s32)((u32)(u16)(t87 - t88) | ((t89 - t90) << 0x10)) >> 0x10) * t91)));
            r2 = (u32)((s32)((u32)(u16)(t94 + t92) | ((t93 + (u32)((s32)t94 >> 0x10)) << 0x10)) >> 0x10);
            f1 = (float)(s32)(u32)((s32)((u32)(u16)(t87 - t88) | ((t89 - t90) << 0x10)) >> 0x10) * t91;
            r12 = t92;
            r1 = r4 + 0x37c;
            f2 = (float)(s32)(u32)(s32)(s16)((u32)(u16)(t87 - t88) | ((t89 - t90) << 0x10)) * t91;
            r4 = (u32)((s32)t94 >> 0x10);
        }
    }
    return r0;
}

// 0x192c74: machine-generated draft
GFUNC(0x192c74, u32, sub_192C74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{};
    t1 = *G<u32>(r0 + 0x28);
    r4 = r0;
    r0 = t1;
    if ((t1 & 0x10) != 0) {
        t2 = *G<u32>(r4 + 0x34);
        HAND(HandlePool_Stop(*G<u32>(0x2ed2a0), t2, 0, 0));
        t4 = *G<u32>(r4 + 0x28);
        *G<u32>(r4 + 0x28) = t4 & 0xffffffef;
        r0 = t4 & 0xffffffef;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x19579c: machine-generated draft
// not decompiled yet: sub_1D21B4, sub_20DCD8
GFUNC(0x19579c, u32, sub_19579C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 sv_1957e4_r1{}, t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t5{}, t6{}, t8{};
    float t17{}, t18{}, t19{};
    bool cnd_1957e4{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 24) = r0;
    *G<u32>(fr + 28) = r1;
    r4 = r0;
    r6 = r0 + 0x43a;
    r5 = r0 + 0x400;
    r10 = 0;
    r11 = 1;
    r8 = 0x2ef758;
    r9 = 0x2d0ba0;
    f20 = 0.0f;
    f18 = 1.0f;
    f19 = 2.0f;
L_1957d0:
    t1 = *G<u32>(r4 + 0x8c);
    t2 = *G<u32>(r4 + 0x90);
    r1 = t1;
    r0 = r4 + 0x88;
    r2 = t2;
    if (t2 != t1) {
        cnd_1957e4 = ((r0 + (((r1 << 3) - r1) << 2)) + 0xc) == 0;
        sv_1957e4_r1 = (r0 + (((r1 << 3) - r1) << 2)) + 0xc;
        r0 = r0 + (((r1 << 3) - r1) << 2);
        r1 = sv_1957e4_r1;
        if (!(cnd_1957e4)) {
            t3 = *G<u8>(r5 + 0x3b);
            r0 = t3;
            if (t3 != 0) {
                t5 = (u32)sub_20DCD8(*G<u32>(r8));
                t6 = xr.r1;
                r0 = t5;
                r1 = t6;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_1957d0;
            }
            *G<u8>(r4 + 0x43a) = r11;
            t8 = (u32)sub_1D21B4(r4, r1, *G<u32>(fr + 0x1c), 0, f20);
            t10 = (u32)sub_20DCD8(*G<u32>(r8));
            *G<u8>(r6) = r10;
            t12 = *G<u32>(r4 + 0x8c);
            t13 = *G<u32>(r4 + 0x90);
            r2 = t13;
            r0 = r4 + 0x88;
            r1 = t12;
            r3 = 0;
            r14 = 0;
            r7 = t8;
            if (t13 != t12) {
                t14 = *G<u32>(r0);
                *G<u32>(r0 + 4) = (((s32)t14 <= (s32)(r1 + 1)) ? 0 : (r1 + 1));
                r2 = t14;
                r1 = (((s32)t14 <= (s32)(r1 + 1)) ? 0 : (r1 + 1));
            }
            t15 = *G<u8>(r7 + 0x11);
            if (t15 != 0) { *G<float>(r4 + 0x84) = f18; }
            r0 = t15;
            if (t15 != 0) goto L_1957d0;
            t16 = *G<u8>(r4 + 0x438);
            r0 = t16;
            f16 = f18;
            f17 = f19;
            r1 = t16 - 1;
            if ((t16 - 1) <= 4) {
                t17 = *G<float>((r9 + ((r0 + (r0 << 1)) << 2)) - 8);
                t18 = *G<float>((r9 + ((r0 + (r0 << 1)) << 2)) - 4);
                r0 = (r9 + ((r0 + (r0 << 1)) << 2)) - 8;
                f16 = t17;
                f17 = t18;
            }
            t19 = subf_1F6DA8();
            *G<float>(r4 + 0x84) = f16 + (f17 - f16) * t19;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t19;
            f1 = f17 - f16;
            f16 = f16 + (f17 - f16) * t19;
            goto L_1957d0;
        }
    }
    return r0;
}
