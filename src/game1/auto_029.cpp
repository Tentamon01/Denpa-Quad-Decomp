// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x105640: machine-generated draft
// not decompiled yet: sub_106DB0, sub_1094FC, sub_10CF28, sub_10FAD0, sub_20A618, sub_20A638, sub_20A654, sub_20A820, sub_20A824, sub_20A8B4, sub_20A9E4, sub_20CA54, sub_20CBBC, sub_20CCA8, sub_20CCC0, sub_20CD48, sub_20CD74, sub_20CDCC, sub_20D004
GFUNC(0x105640, u32, sub_105640, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 sv_105dc4_r3{}, t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t105{}, t106{}, t107{}, t108{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t41{}, t43{}, t44{}, t46{}, t47{}, t49{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t59{}, t6{}, t61{}, t62{}, t64{}, t65{}, t67{}, t68{}, t7{}, t70{}, t72{}, t73{}, t74{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t87{}, t88{}, t91{}, t92{}, t93{}, t96{};
    float t75{}, t76{}, t77{}, t78{}, t79{}, t94{}, t97{}, t98{};
    bool cnd_105b7c{}, cnd_105b90{}, cnd_105bac{}, cnd_105bf0{}, cnd_105c7c{}, cnd_105da8{}, cnd_105e10{}, cnd_105e70{}, cnd_105ec4{}, cnd_105f18{};
    u32 fl_105760a{};
    const Frame fr(1120);   // 1120 bytes of locals
    t1 = *G<u32>(0x2e0fd4);
    *G<u32>(fr + 0) = t1;
    t2 = *G<u32>(t1 - 0x30);
    *G<u32>((fr + 0) + t2) = *G<u32>(0x2e0fd8);
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    t4 = (u32)sub_20CDCC(fr + 4, r1, 1, 0, f0, f1);
    r6 = 0;
    r9 = r0;
    r4 = 0x2e0fd0;
    r5 = fr + 0;
    r2 = 0;
    r3 = 0;
    r1 = t4 & 0x80000000;
    r14 = 0;
    r0 = t4;
    if (((s32)(t4 & 0x80000000) < 0)) {
        if ((r0 >> 0x1f) != 0) { t6 = (u32)sub_20D004(r0, 0x1056a4); }
        r1 = 0x1056a4;
        r2 = r0 >> 0x1f;
        r0 = (((r0 >> 0x1f) != 0) ? t6 : r0);
    }
    t7 = *G<u32>(r4);
    *G<u32>(fr + 0) = t7;
    t8 = *G<u32>(t7 - 0x30);
    *G<u32>(r5 + t8) = *G<u32>(r4 + 0xc);
    t10 = (u32)sub_20CD74(r5 + 4, fr + 0x18, 0, 0, f0, f1, 0, 0, f2, f3);
    if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_20D004(t10, 0x1056d0); }
    t12 = *G<u32>(fr + 0x18);
    t14 = (u32)sub_20CD48(*G<u32>(0x2ef7e4), t12, 0x80);
    *G<u32>(r9 + 4) = t14;
    t15 = (u32)sub_20CCC0(r5 + 4, fr + 0x1c, t14, t12);
    if ((t15 >> 0x1f) != 0) { t17 = (u32)sub_20D004(t15, 0x10570c); }
    t18 = *G<u32>(fr + 4);
    r0 = t18 & 0xfffffffe;
    r2 = t15 >> 0x1f;
    r1 = 0x10570c;
    r3 = 0;
    r14 = 0;
    r7 = 0x2ef7e4;
    r4 = t12;
    if ((t18 & 0xfffffffe) != 0) {
        t20 = (u32)sub_20CCA8(*G<u32>(fr + 4) & 0xfffffffe, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 4) = r6;
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t22 = (u32)sub_20CBBC(r9 + 8, *G<u32>(r9 + 4), 0, 0xffffffff);
    t23 = (u32)sub_20CA54(r9 + 8, r9 + 0x12964, 0x105b1c);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t23;
    r14 = 0;
    if (t23 != 0) {
        t24 = (u32)sub_20CA54(r9 + 8, r9 + 0x1296c, 0x105b24);
        t25 = (u32)sub_20CA54(r9 + 8, r9 + 0x12974, 0x105b2c);
        t26 = *G<u32>(fr + 4);
        fl_105760a = t26 & 0xfffffffe;
        r1 = 0;
        r2 = 0;
        r0 = t26 & 0xfffffffe;
        r3 = 0;
        r14 = 0;
        if ((t26 & 0xfffffffe) != 0) {
            t28 = (u32)sub_20CCA8(*G<u32>(fr + 4) & 0xfffffffe, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 4) = r6;
            r0 = t28;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(fr + 0x60) = 0;
        *G<u8>(fr + 0x58) = 0;
        *G<u8>(fr + 0x61) = 1;
        *G<u8>(fr + 0x59) = 1;
        *G<u8>(fr + 0x62) = 0xff;
        *G<u8>(fr + 0x5a) = 0xff;
        *G<u8>(fr + 0x63) = 0xff;
        *G<u8>(fr + 0x5b) = 0xff;
        *G<u8>(fr + 0x10) = 0;
        *G<u8>(fr + 8) = 0;
        *G<u8>(fr + 0x11) = 1;
        *G<u8>(fr + 9) = 1;
        *G<u8>(fr + 0x12) = 0xff;
        *G<u32>(fr + 0x5c) = 0;
        *G<u8>(fr + 0xa) = 0xff;
        *G<u32>(fr + 0x64) = 0;
        *G<u8>(fr + 0x13) = 0xff;
        *G<u8>(fr + 0xb) = 0xff;
        *G<u32>(fr + 0xc) = 0;
        *G<u32>(fr + 0x14) = 0;
        t30 = (u32)sub_20CD48(*G<u32>(r7), 0x6e4, 0x80);
        *G<u32>(r9 + 0x12990) = t30;
        t31 = (u32)sub_10CF28(t30, 0, 0, 0);
        t32 = (u32)sub_20CA54(r9 + 8, fr + 0x58, 0x105b38);
        t33 = (u32)sub_20CA54(r9 + 8, fr + 8, 0x105b44);
        t34 = (u32)sub_20CA54(r9 + 8, fr + 0x60, 0x105b50);
        t35 = (u32)sub_20CA54(r9 + 8, fr + 0x10, 0x105b58);
        t37 = (u32)sub_20A9E4(*G<u32>(r9 + 0x12990));
        t38 = (u32)sub_20A8B4(r9 + 0x12994, fr + 0x58, t37, 0xb);
        t40 = (u32)sub_20A9E4(*G<u32>(r9 + 0x12990) + 0x1b0);
        t41 = (u32)sub_20A8B4(r9 + 0x12994, fr + 8, t40, 7);
        t43 = (u32)sub_20A9E4(*G<u32>(r9 + 0x12990) + 0x480);
        t44 = (u32)sub_20A8B4(r9 + 0x12994, fr + 0x60, t43, 0xf);
        t46 = (u32)sub_20A9E4(*G<u32>(r9 + 0x12990) + 0x2d0);
        t47 = (u32)sub_20A8B4(r9 + 0x12994, fr + 0x10, t46, 0xb);
        t49 = (u32)sub_20A9E4(*G<u32>(r9 + 0x12990) + 0x6c0);
        *G<u32>(r9 + 0x13124) = t49;
        *G<u32>(r9 + 0x13128) = 0x24;
        *G<u8>(r9 + 0x1312c) = 1;
        t51 = (u32)sub_20CD48(*G<u32>(r7), 0x128, 0x80);
        *G<u32>(r9 + 0x13130) = t51;
        t52 = (u32)sub_106DB0(t51, 0, 0, 0);
        t53 = (u32)sub_20CA54(r9 + 8, fr + 0x58, 0x105b38);
        t54 = (u32)sub_20CA54(r9 + 8, fr + 8, 0x105b44);
        t55 = (u32)sub_20CA54(r9 + 8, fr + 0x60, 0x105b50);
        t56 = (u32)sub_20CA54(r9 + 8, fr + 0x10, 0x105b58);
        t58 = (u32)sub_20A9E4(*G<u32>(r9 + 0x13130));
        t59 = (u32)sub_20A8B4(r9 + 0x13134, fr + 0x58, t58, 0xb);
        t61 = (u32)sub_20A9E4(*G<u32>(r9 + 0x13130) + 0x48);
        t62 = (u32)sub_20A8B4(r9 + 0x13134, fr + 8, t61, 7);
        t64 = (u32)sub_20A9E4(*G<u32>(r9 + 0x13130) + 0xc0);
        t65 = (u32)sub_20A8B4(r9 + 0x13134, fr + 0x60, t64, 0xf);
        t67 = (u32)sub_20A9E4(*G<u32>(r9 + 0x13130) + 0x78);
        t68 = (u32)sub_20A8B4(r9 + 0x13134, fr + 0x10, t67, 0xb);
        t70 = (u32)sub_20A9E4(*G<u32>(r9 + 0x13130) + 0x120);
        *G<u32>(0x138c4 + r9) = t70;
        *G<u32>(0x138c8 + r9) = 6;
        *G<u8>(0x138cc + r9) = 1;
        t72 = (u32)sub_20CD48(*G<u32>(r7), 0x984, 4);
        *G<u32>(fr + 0x68) = r9 + 0x138d0;
        *G<u32>(r9 + 0x138d0) = t72;
        r0 = r9 + 0x138d0;
        r1 = 0;
        r2 = 0;
        r6 = t72;
        r8 = fr + 0x60;
        r10 = fr + 0x78;
        r3 = 0;
        r14 = 0;
        r4 = r9 + 0x13000;
        r5 = 1;
        r11 = fr + 0x74;
        f19 = 0.6283185482025146f;
        f21 = 1.0471975803375244f;
        f20 = 40.7436637878418f;
        f18 = 0.5f;
        f17 = 1.0f;
        f16 = 0.0f;
        r7 = 0;
    L_105a74:
        r5 = 0;
        r8 = (r7 << 3) - r7;
    L_105a7c:
        t73 = (u32)sub_20A824(r11, r10, 0, 0, ((float)(s32)r7 * f19) * f20, 0.0f, 0, 0, f2);
        t74 = (u32)sub_20A824(fr + 0x7c, fr + 0x80, 0, 0, ((float)(s32)r5 * f21) * f20, 0.0f, 0, 0, 0.0f);
        t75 = *G<float>(fr + 0x74);
        t76 = *G<float>(fr + 0x80);
        *G<float>((r6 + (((r8 + r5) + ((r8 + r5) << 1)) << 4)) + 8) = (t75 * f18) * t76;
        *G<float>((r6 + (((r8 + r5) + ((r8 + r5) << 1)) << 4)) + 0x24) = (t75 * f18) * t76;
        t77 = *G<float>(fr + 0x78);
        *G<float>((r6 + (((r8 + r5) + ((r8 + r5) << 1)) << 4)) + 0xc) = t77 * f18;
        *G<float>((r6 + (((r8 + r5) + ((r8 + r5) << 1)) << 4)) + 0x28) = t77 * f18;
        t78 = *G<float>(fr + 0x74);
        t79 = *G<float>(fr + 0x7c);
        *G<float>(r6 + (((r8 + r5) + ((r8 + r5) << 1)) << 4)) = f16;
        *G<float>((r6 + (((r8 + r5) + ((r8 + r5) << 1)) << 4)) + 4) = f16;
        *G<float>((r6 + (((r8 + r5) + ((r8 + r5) << 1)) << 4)) + 0x14) = f17;
        *G<float>((r6 + (((r8 + r5) + ((r8 + r5) << 1)) << 4)) + 0x18) = f17;
        *G<float>((r6 + (((r8 + r5) + ((r8 + r5) << 1)) << 4)) + 0x1c) = f17;
        *G<float>((r6 + (((r8 + r5) + ((r8 + r5) << 1)) << 4)) + 0x20) = f17;
        f0 = (t78 * f18) * t79;
        r0 = t74;
        r1 = fr + 0x80;
        r4 = r6 + (((r8 + r5) + ((r8 + r5) << 1)) << 4);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t79;
        goto L_105b7c;
    L_105b7c:
        *G<float>(r4 + 0x10) = f0;
        *G<float>(r4 + 0x2c) = f0;
        cnd_105b7c = (s32)(r5 + 1) < (s32)7;
        r5 = r5 + 1;
        if (cnd_105b7c) goto L_105a7c;
        cnd_105b90 = (s32)(r7 + 1) < (s32)6;
        r7 = r7 + 1;
        if (cnd_105b90) goto L_105a74;
        r12 = 0;
        r2 = 0;
    L_105ba4:
        r0 = 0;
        r7 = (r2 << 3) - r2;
    L_105bac:
        *G<u16>((r6 + ((r12 + ((r0 + (r0 << 1)) << 1)) << 1)) + 0x7e0) = r7 + r0;
        *G<u16>((r6 + ((r12 + ((r0 + (r0 << 1)) << 1)) << 1)) + 0x7e2) = (r7 + r0) + 1;
        *G<u16>((r6 + ((r12 + ((r0 + (r0 << 1)) << 1)) << 1)) + 0x7e4) = (r7 + r0) + 7;
        *G<u16>((r6 + ((r12 + ((r0 + (r0 << 1)) << 1)) << 1)) + 0x7ea) = (r7 + r0) + 8;
        *G<u16>((r6 + ((r12 + ((r0 + (r0 << 1)) << 1)) << 1)) + 0x7e6) = (r7 + r0) + 7;
        *G<u16>((r6 + ((r12 + ((r0 + (r0 << 1)) << 1)) << 1)) + 0x7e8) = (r7 + r0) + 1;
        cnd_105bac = (s32)(r0 + 1) < (s32)7;
        r1 = (r6 + ((r12 + ((r0 + (r0 << 1)) << 1)) << 1)) + 0x700;
        r3 = r7 + r0;
        r4 = (r7 + r0) + 1;
        r5 = (r7 + r0) + 7;
        r8 = (r7 + r0) + 8;
        r0 = r0 + 1;
        if (cnd_105bac) goto L_105bac;
        cnd_105bf0 = (s32)(r2 + 1) < (s32)5;
        r2 = r2 + 1;
        r12 = r12 + 0x2a;
        if (cnd_105bf0) goto L_105ba4;
        t80 = (u32)sub_20A820(r6, 0x984);
        t81 = (u32)sub_20CA54(r9 + 8, fr + 0x58, 0x105b38);
        t82 = (u32)sub_20CA54(r9 + 8, fr + 8, 0x105b44);
        t83 = (u32)sub_20CA54(r9 + 8, fr + 0x60, 0x105b50);
        t84 = (u32)sub_20CA54(r9 + 8, fr + 0x10, 0x105b58);
        *G<u8>(fr + 0x18) = 0;
        *G<u32>(fr + 0x1c) = 0;
        *G<u32>(fr + 0x20) = 0;
        *G<u32>(fr + 0x24) = 0;
        r1 = 0;
        r0 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = fr + 0x58;
        r8 = fr + 8;
        r10 = fr + 0x60;
        r11 = fr + 0x10;
        r4 = 0;
        r6 = fr + 0x18;
    L_105c7c:
        *G<u32>((r6 + (r1 << 2)) + 0x10) = r4;
        *G<u32>((r6 + ((r1 + 1) << 2)) + 0x10) = r4;
        cnd_105c7c = (r0 + 2) < 0xc;
        r2 = r6 + (r1 << 2);
        r0 = r0 + 2;
        r3 = r6 + ((r1 + 1) << 2);
        r1 = r1 + 2;
        if (cnd_105c7c) goto L_105c7c;
        *G<u8>(fr + 0x1c) = 7;
        *G<u8>(fr + 0x1d) = 0xb;
        *G<u32>(fr + 0x30) = r10;
        *G<u8>(fr + 0x18) = 4;
        *G<u8>(fr + 0x1e) = 0xf;
        *G<u32>(fr + 0x2c) = r11;
        *G<u8>(fr + 0x1f) = 0xb;
        t85 = *G<u32>(fr + 0x68);
        *G<u32>(fr + 0x28) = r8;
        *G<u32>(fr + 0x34) = r7;
        t87 = (u32)sub_20A9E4(*G<u32>(t85));
        t88 = (u32)sub_20A654(r9 + 0x138d4, r6, t87);
        t91 = (u32)sub_20A9E4(*G<u32>(*G<u32>(fr + 0x68)) + 0x7e0);
        *G<u32>(r9 + 0x14064) = t91;
        *G<u32>(r9 + 0x14068) = 0xd2;
        *G<u8>(r9 + 0x1406c) = r4;
        *G<u8>(r9 + 0x14078) = 0xff;
        *G<u8>(r9 + 0x14079) = 0xff;
        *G<u8>(r9 + 0x1407a) = 0xff;
        *G<u8>(r9 + 0x1407b) = 0x30;
        *G<u8>(r9 + 0x1407c) = 0x30;
        *G<u8>(r9 + 0x1407d) = 0x30;
        *G<u8>(r9 + 0x14077) = 1;
        *G<u8>(r9 + 0x140a4) = 0xff;
        *G<u8>(r9 + 0x140a5) = 0xff;
        *G<u8>(r9 + 0x140a6) = 0xff;
        *G<u8>(r9 + 0x140a7) = 0x30;
        *G<u8>(r9 + 0x140a8) = 0x30;
        *G<u8>(r9 + 0x140a9) = 0x30;
        *G<u8>(r9 + 0x140a3) = 1;
        *G<u8>(r9 + 0x140d0) = 0xff;
        *G<u8>(r9 + 0x140d1) = 0xff;
        *G<u8>(r9 + 0x140d2) = 0xff;
        *G<u8>(r9 + 0x140d3) = 0x30;
        *G<u8>(r9 + 0x140d4) = 0x30;
        *G<u8>(r9 + 0x140d5) = 0x30;
        *G<u8>(r9 + 0x140cf) = 1;
        *G<u32>(r9 + 0x140ec) = 0x3a999;
        r1 = r9 + 0x140cc;
        r0 = r9 + 0x14000;
        r5 = 4;
        r2 = 1;
        r14 = 0;
        r3 = f2u(-(20.0f * 0.05000000074505806f));
        r12 = f2u(-(20.0f * 0.05000000074505806f)) & 0x7fffffff;
        r6 = 0xff;
        f0 = -(20.0f * 0.05000000074505806f);
        f1 = 0.05000000074505806f;
        if ((f2u(-(20.0f * 0.05000000074505806f)) & 0x7fffffff) != 0) {
            t92 = (((s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0) ? ((((s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0) ? (r3 >> 0x1f) : r3) << 0x13) : (((s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0) ? (r3 >> 0x1f) : r3));
            cnd_105da8 = (s32)(((r3 << 1) >> 0x18) - 0x40) < (s32)0;
            r12 = ((r3 << 1) >> 0x18) - 0x40;
            r3 = t92;
            if (cnd_105da8) goto L_105dd8;
        }
        r7 = (r3 << 9) >> 0x14;
        sv_105dc4_r3 = (((r3 << 9) >> 0x14) | (r12 << 0xc)) | ((r3 >> 0x1f) << 0x13);
        r12 = ((r3 << 9) >> 0x14) | (r12 << 0xc);
        r3 = sv_105dc4_r3;
    L_105dd8:
        *G<u32>(r1 + 0x1c) = r3;
        *G<u8>(r0 + 0x1f7) = r4;
        *G<u8>(r0 + 0x1fd) = r4;
        *G<u8>(r0 + 0x1f4) = r4;
        *G<u8>(r0 + 0x1ff) = r2;
        *G<u8>(r0 + 0x204) = r4;
        *G<u8>(r0 + 0x205) = r2;
        *G<u8>(r0 + 0x20c) = r5;
        *G<u8>(r0 + 0x20d) = r2;
        f18 = 0.00390625f;
        r7 = fr + 8;
        r0 = 0;
        r2 = 0x80;
        r1 = fr + 4;
    L_105e10:
        *G<float>(r1 + 4) = (float)(s32)(0x100 - r0) * f18;
        *G<float>(r1 + 8) = (float)(s32)(0xff - r0) * f18;
        cnd_105e10 = r2 != 1;
        r3 = 0x100 - r0;
        f0 = (float)(s32)(0xff - r0) * f18;
        r12 = 0xff - r0;
        f1 = (float)(s32)(0xff - r0);
        r2 = r2 - 1;
        f2 = (float)(s32)(0x100 - r0) * f18;
        r1 = r1 + 8;
        r0 = r0 + 2;
        if (cnd_105e10) goto L_105e10;
        t93 = (u32)sub_10FAD0(r9 + 0x14a30, r7, 1, r3, -0.00390625f);
        r0 = 0;
        r2 = 0;
        r1 = 0x100;
        r3 = 0;
        r14 = 0;
        r5 = r7;
    L_105e70:
        t94 = (((float)(s32)r0 * f18) * ((float)(s32)r0 * f18)) * (((float)(s32)r0 * f18) * ((float)(s32)r0 * f18));
        *G<float>(r5) = t94 * t94;
        cnd_105e70 = r1 != 1;
        f0 = t94 * t94;
        r1 = r1 - 1;
        r0 = r0 + 1;
        r5 = r5 + 4;
        if (cnd_105e70) goto L_105e70;
        t96 = (u32)sub_10FAD0(r9 + 0x14220, r7, 1, r3, f17 - *G<float>(fr + 0x404));
        r0 = 0x100;
        r2 = 0;
        r5 = r7;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    L_105ec4:
        t97 = *G<float>(r7);
        t98 = (((t97 * t97) * (t97 * t97)) * ((t97 * t97) * (t97 * t97))) * (((t97 * t97) * (t97 * t97)) * ((t97 * t97) * (t97 * t97)));
        *G<float>(r7) = t98;
        cnd_105ec4 = r0 != 1;
        f0 = t98;
        r0 = r0 - 1;
        r7 = r7 + 4;
        if (cnd_105ec4) goto L_105ec4;
        t100 = (u32)sub_10FAD0(r9 + 0x14628, r5, 1, r3, f17 - *G<float>(fr + 0x404));
        r0 = 0;
        r2 = fr - 4;
        f0 = 0.0078125f;
        r1 = fr + 0;
        r3 = 0x40;
        r14 = 0;
    L_105f18:
        *G<float>(r2 + 4) = (float)(s32)(0x80 - r0) * f0;
        *G<float>(r2 + 8) = (float)(s32)(0x7f - r0) * f0;
        cnd_105f18 = r3 != 1;
        r12 = 0x80 - r0;
        f1 = (float)(s32)(0x7f - r0) * f0;
        r5 = 0x7f - r0;
        f2 = (float)(s32)(0x80 - r0) * f0;
        r3 = r3 - 1;
        f3 = (float)(s32)(0x80 - r0);
        r2 = r2 + 8;
        r0 = r0 + 2;
        if (cnd_105f18) goto L_105f18;
        t101 = (u32)sub_1094FC(r9 + 0x14e38, r1, 0, r3, f16);
        *G<u8>(r9 + 0x14e38) = r4;
        *G<u8>(r9 - 0xfffeb1c7) = r4;
        *G<u8>(r9 + (0xfffeb1c7 ^ (u32)((s32)0xfffeb1c7 >> 0xf))) = r6;
        *G<u8>(r9 + ((0xfffeb1c7 ^ (u32)((s32)0xfffeb1c7 >> 0xf)) - (u32)((s32)0xfffeb1c7 >> 0x11))) = r6;
        *G<u8>((((0xfffeb1c7 ^ (u32)((s32)0xfffeb1c7 >> 0xf)) - (u32)((s32)0xfffeb1c7 >> 0x11)) + 1) + r9) = r6;
        t102 = *G<u32>(0x2fd864);
        r0 = t102;
        r5 = r9 + 0x14e38;
        r1 = r9 - 0xfffeb1c7;
        r2 = 0xfffeb1c7 ^ (u32)((s32)0xfffeb1c7 >> 0xf);
        r3 = r9 + ((0xfffeb1c7 ^ (u32)((s32)0xfffeb1c7 >> 0xf)) - (u32)((s32)0xfffeb1c7 >> 0x11));
        r14 = 0;
        if ((t102 & 1) != 0) goto L_106020;
    } else {
        t103 = *G<u32>(fr + 4);
        r0 = t103 & 0xfffffffe;
        if ((t103 & 0xfffffffe) != 0) {
            t105 = (u32)sub_20CCA8(*G<u32>(fr + 4) & 0xfffffffe, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 4) = r6;
            r0 = t105;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        return 0;
    }
    t106 = (u32)sub_20A638(0x2fd864);
    t107 = xr.r1;
    r0 = t106;
    r1 = t107;
    r14 = 0;
    if (t106 != 0) {
        *G<float>(0x347fbc) = f17;
        *G<float>(0x347fc0) = f16;
        *G<float>(0x347fc4) = f16;
        *G<float>(0x347fc8) = f16;
        *G<float>(0x347fcc) = f16;
        *G<float>(0x347fd0) = f17;
        *G<float>(0x347fd4) = f16;
        *G<float>(0x347fd8) = f16;
        *G<float>(0x347fdc) = f16;
        *G<float>(0x347fe0) = f16;
        *G<float>(0x347fe4) = f17;
        *G<float>(0x347fe8) = f16;
        r0 = 0x2fd864;
        r1 = 0x347fe0;
    }
L_106020:
    t108 = (u32)sub_20A618(r9 + 0x1505c, 0x347fbc);
    return 1;
}

// 0x1b8438: machine-generated draft
// not decompiled yet: sub_1DE90C, sub_1F7A44, sub_1FDF88
GFUNC(0x1b8438, u32, sub_1B8438, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1b84cc{};
    t1 = (u32)sub_1F7A44(r0, 0, r1);
    t2 = (u32)sub_1DE90C(t1, 0, 0);
    r5 = r2;
    r7 = r1;
    r6 = r0;
    r3 = 0;
    r14 = 0;
    r2 = 0;
    r0 = ((t2 != 0) ? r1 : t2);
    r1 = 0;
    if (t2 == 0) {
        t3 = *G<u8>(r6 + 0x4f);
        r0 = t3;
        r4 = r7;
        if ((s32)t3 > (s32)r5) {
        L_1b847c:
            t4 = *G<u32>((r6 + ((r5 + (r5 << 4)) << 3)) + 0xb4);
            r0 = t4;
            if ((t4 & 1) != 0) {
                t5 = *G<u8>((r6 + ((r0 << 0x1c) >> 0x1d)) + 0x3a);
                r0 = r6 + ((r0 << 0x1c) >> 0x1d);
                r4 = t5;
                if (r7 != t5) {
                    t6 = (u32)sub_1F7A44(r6, 0, r4);
                    t7 = (u32)sub_1DE90C(t6, 0, 0);
                    r2 = 0;
                    r1 = 0;
                    r0 = t7;
                    r3 = 0;
                    r14 = 0;
                    r4 = ((t7 == 0) ? r7 : r4);
                    if (t7 != 0) goto L_1b84dc;
                }
            }
            t8 = *G<u8>(r6 + 0x4f);
            cnd_1b84cc = (s32)t8 > (s32)(r5 + 1);
            r0 = t8;
            r5 = r5 + 1;
            if (cnd_1b84cc) goto L_1b847c;
        }
    L_1b84dc:
        if (r7 == r4) {
            t9 = (u32)sub_1F7A44(r6, 0, r7);
            t10 = *G<u16>(t9 + 0x8c);
            r2 = 0;
            r1 = 0;
            r0 = t10;
            r3 = 0;
            r14 = 0;
            r8 = r6 + 0x1eac;
            r5 = 1;
            r10 = t10 & 0xff;
        L_1b8508:
            t11 = *G<u8>(r8);
            t12 = (u32)sub_1FDF88(r4 + 1, t11);
            t13 = xr.r1;
            r0 = t12;
            r1 = t13;
            r9 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t13 & 0xff;
            if (r7 == (t13 & 0xff)) {
                if (r5 == 0) goto L_1b8580;
                t14 = (u32)sub_1FDF88(r4 + 1, r9);
                t15 = xr.r1;
                r5 = 0;
                r1 = t15;
                r0 = t14;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = t15 & 0xff;
            }
            t16 = (u32)sub_1F7A44(r6, 0, r4);
            if (r5 != 0) { t17 = *G<u16>(t16 + 0x8c); }
            r2 = 0;
            r1 = t17;
            r0 = t16;
            r3 = 0;
            r14 = 0;
            if ((r5 != 0) && (t17 != r10)) goto L_1b8508;
            t18 = (u32)sub_1DE90C(r0, 0, 0);
            r2 = 0;
            r1 = 0;
            r0 = t18;
            r14 = 0;
            if (t18 == 0) goto L_1b8508;
        }
        r0 = r4;
    }
    return r0;
L_1b8580:
    return 0xff;
}
