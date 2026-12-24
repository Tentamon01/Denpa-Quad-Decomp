// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1d7a14: machine-generated draft
// not decompiled yet: sub_2CB3B0, sub_2F22D0
GFUNC(0x1d7a14, u32, sub_1D7A14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t4{}, t7{};
    bool cnd_1d7a3c{};
    t2 = (u32)sub_2F22D0(*G<u32>(0x530640) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r5 = r0;
    r6 = 0x530640;
    r4 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if ((s32)t2 > (s32)0) {
    L_1d7a3c:
        t4 = (u32)sub_2CB3B0(*G<u32>((r5 + (r4 << 2)) + 0x35c), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t7 = (u32)sub_2F22D0(*G<u32>(r6) + 0xb28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        cnd_1d7a3c = (s32)t7 > (s32)(r4 + 1);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_1d7a3c) goto L_1d7a3c;
    }
    return r0;
}

// 0x1d7a74: machine-generated draft
// not decompiled yet: sub_2CB3B0
GFUNC(0x1d7a74, u32, sub_1D7A74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{};
    bool cnd_1d7ac4{};
    r5 = r0;
    r6 = 6;
    r4 = 0;
L_1d7a84:
    t1 = *G<u8>((r5 + r4) + 0x3ef);
    r0 = t1;
    if (t1 == 1) {
        t2 = *G<u8>((r5 + (r4 << 2)) + 0x3f8);
        r0 = r5 + (r4 << 2);
        r1 = t2;
        if (t2 == 0) {
            *G<u8>(r0 + 0x3f8) = r6;
            *G<u8>(r0 + 0x3f9) = 0;
            *G<u16>(0x3fa + r0) = 0;
            t4 = (u32)sub_2CB3B0(*G<u32>(r0 + 0x35c), 1, 0, 0, f0, f1, 0, 0, f2, f3);
            t5 = xr.r1;
            r3 = 0;
            r1 = t5;
            r0 = t4;
            r2 = 0;
            r14 = 0;
        }
    }
    cnd_1d7ac4 = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_1d7ac4) goto L_1d7a84;
    *G<u8>(r5 + 0x41d) = 1;
    return 1;
}

// 0x1d7ae0: machine-generated draft
// not decompiled yet: sub_2CB204, sub_2F22D0
GFUNC(0x1d7ae0, u32, sub_1D7AE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t4{}, t6{};
    bool cnd_1d7b08{};
    t2 = (u32)sub_2F22D0(*G<u32>(0x530640) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r5 = r0;
    r6 = 0x530640;
    r4 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if ((s32)t2 > (s32)0) {
    L_1d7b08:
        t4 = (u32)sub_2CB204(*G<u32>((r5 + (r4 << 2)) + 0x35c), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t6 = (u32)sub_2F22D0(*G<u32>(r6) + 0xb28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        cnd_1d7b08 = (s32)t6 > (s32)(r4 + 1);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_1d7b08) goto L_1d7b08;
    }
    return r0;
}

// 0x1d7b3c: machine-generated draft
// not decompiled yet: sub_2CB3B0
GFUNC(0x1d7b3c, u32, sub_1D7B3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{};
    bool cnd_1d7b8c{};
    r5 = r0;
    r6 = 7;
    r4 = 0;
L_1d7b4c:
    t1 = *G<u8>((r5 + r4) + 0x3ef);
    r0 = t1;
    if (t1 == 1) {
        t2 = *G<u8>((r5 + (r4 << 2)) + 0x3f8);
        r0 = r5 + (r4 << 2);
        r1 = t2;
        if (t2 == 0) {
            *G<u8>(r0 + 0x3f8) = r6;
            *G<u8>(r0 + 0x3f9) = 0;
            *G<u16>(0x3fa + r0) = 0;
            t4 = (u32)sub_2CB3B0(*G<u32>(r0 + 0x35c), 1, 0, 0, f0, f1, 0, 0, f2, f3);
            t5 = xr.r1;
            r3 = 0;
            r1 = t5;
            r0 = t4;
            r2 = 0;
            r14 = 0;
        }
    }
    cnd_1d7b8c = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_1d7b8c) goto L_1d7b4c;
    *G<u8>(r5 + 0x41d) = 1;
    return 1;
}

// 0x1d7ba8: machine-generated draft
// not decompiled yet: sub_1E8730, sub_2B5844, sub_2CAEF4, sub_2CB164, sub_2CB214, sub_2CB3B0, sub_2CB430, sub_2D1018, sub_2D9F20, sub_2F22D0, sub_2F5278, sub_2F7DC4, sub_2FB280, sub_303084, sub_303094, sub_304050, sub_304688, sub_30985C, sub_30A05C, sub_320DD4, sub_321E1C, sub_322234
GFUNC(0x1d7ba8, u32, sub_1D7BA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t11{}, t110{}, t111{}, t112{}, t114{}, t117{}, t121{}, t123{}, t125{}, t127{}, t128{}, t130{}, t131{}, t132{}, t134{}, t135{}, t137{}, t138{}, t139{}, t14{}, t140{}, t142{}, t143{}, t144{}, t145{}, t147{}, t148{}, t149{}, t152{}, t154{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t17{}, t18{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t30{}, t31{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t43{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t81{}, t84{}, t87{}, t89{}, t9{}, t91{}, t92{}, t93{}, t94{}, t96{}, t97{}, t99{};
    float t108{};
    bool cnd_1d7bc8{}, cnd_1d7cc8{}, cnd_1d7d74{}, cnd_1d7f00{}, cnd_1d7fd0{}, cnd_1d8080{}, cnd_1d80f0{}, cnd_1d8100{}, cnd_1d81a4{}, cnd_1d81d4{}, cnd_1d8254{}, cnd_1d8284{}, cnd_1d83c4{}, cnd_1d8400{}, cnd_1d8518{};
    const Frame fr(112);   // 112 bytes of locals
    *G<u8>(r0 + 0x41c) = 0;
    r3 = 0;
    r4 = r0;
    r2 = 8;
    r0 = 0;
L_1d7bc8:
    *G<u8>((r4 + (r0 << 2)) + 0x3f8) = r3;
    *G<u8>((r4 + (r0 << 2)) + 0x3f9) = r3;
    *G<u16>(0x3fa + (r4 + (r0 << 2))) = r3;
    cnd_1d7bc8 = r2 != 1;
    r12 = 0x3fa;
    r1 = r4 + (r0 << 2);
    r2 = r2 - 1;
    r0 = r0 + 1;
    if (cnd_1d7bc8) goto L_1d7bc8;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t2 = (u32)sub_304688(*G<u32>(0x540a10), 0x2c, 0xffffffff, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(fr + 0x1c) = r4 + 0x424;
    *G<u32>(r4 + 0x424) = t2;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t5 = (u32)sub_304688(*G<u32>(0x540a10), 0x2f, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(fr + 0x20) = r4 + 0x428;
    *G<u32>(r4 + 0x428) = t5;
    t7 = *G<u32>(r4 + 0x418);
    *G<u32>(t7 + 4) = 0;
    t8 = (u32)sub_322234(t7 + 8, 0xc8);
    t9 = xr.r1;
    r11 = 0x540a10;
    r5 = 0;
    r0 = t8;
    r3 = 0;
    r2 = 0;
    r1 = t9;
    r14 = 0;
    r6 = t7;
    r7 = 0x530640;
L_1d7c64:
    t11 = (u32)sub_2CB164(0, r5);
    r1 = 0;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) {
        *G<u16>((r6 + (*G<u32>(r6 + 4) << 2)) + 8) = r5;
        t14 = (u32)sub_2F7DC4(0, r5, 1);
        t16 = *G<u32>(r6 + 4);
        t17 = *G<u16>((r6 + (t16 << 2)) + 0xa);
        *G<u16>((r6 + (t16 << 2)) + 0xa) = t14 | (t17 & 0x8000);
        t18 = *G<u32>(r6 + 4);
        *G<u32>(r6 + 4) = t18 + 1;
        r0 = t18 + 1;
        r2 = t17 & 0x8000;
        r1 = t14 | (t17 & 0x8000);
        r3 = 0;
        r14 = 0;
    }
    cnd_1d7cc8 = (u32)(u16)(r5 + 1) <= 0x2c8;
    r0 = r5 + 1;
    r5 = (u32)(u16)(r5 + 1);
    if (cnd_1d7cc8) goto L_1d7c64;
    t20 = (u32)sub_2F22D0(*G<u32>(0x530640) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t20;
    r6 = 0;
    r5 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 1;
    if ((s32)t20 > (s32)0) {
        r10 = 0x1e8d48;
        r7 = 0x530640;
        r9 = 2;
    L_1d7d0c:
        t22 = (u32)sub_30A05C(*G<u32>(r7) + 0xba8, r5, 0, 0, f0, f1, 0, 0, f2, f3);
        t23 = (u32)sub_2FB280(t22);
        r1 = 0;
        r0 = r4 + r5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t23 == 0) goto L_1d7dd4;
        *G<u8>(r0 + 0x3ef) = r8;
        t24 = *G<u32>((r4 + (r5 << 2)) + 0x388);
        *G<u32>(t24 + 8) = r10;
        *G<u32>(t24 + 0xc) = (r4 + (r5 << 3)) + 0x3a8;
        t25 = *G<u32>((r4 + (r5 << 2)) + 0x388);
        t26 = *G<u32>(t25 + 4);
        *G<u32>(t25 + 4) = t26 & 0xfffffffb;
        t27 = *G<u32>((r4 + (r5 << 2)) + 0x388);
        *G<u32>(t27 + 0x70) = 0x34;
        r1 = r4 + (r5 << 2);
        r0 = t27;
        r3 = t26 & 0xfffffffb;
        r2 = 0x34;
        r6 = 1;
    L_1d7d74:
        t29 = (u32)sub_2F22D0(*G<u32>(r7) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        cnd_1d7d74 = (s32)t29 > (s32)(r5 + 1);
        r0 = t29;
        r5 = r5 + 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_1d7d74) goto L_1d7d0c;
        if (r6 == 0) goto L_1d7e2c;
        *G<u8>(r4 + 0x41e) = 0;
        t30 = (u32)sub_2CB430(r4, 1, 0, 0, f0, f1, 0, 0, f2, f3);
        t31 = (u32)sub_2CB214(0, 0, 0, 0, 0.0f, 0.0f);
        t33 = *G<u8>(r4 + 0x22c);
        r0 = *G<u32>(r4 + 0x42c);
        r1 = r4 + 0x228;
        r2 = t33;
        r3 = 0;
        r14 = 0;
        if (t33 != 1) goto L_1d7e70;
        goto L_1d7e14;
    L_1d7dd4:
        *G<u8>(r0 + 0x3ef) = r9;
        t35 = *G<u32>((r4 + (r5 << 2)) + 0x388);
        *G<u32>(t35 + 8) = 0x1e8d6c;
        *G<u32>(t35 + 0xc) = (r4 + (r5 << 3)) + 0x3a8;
        t36 = *G<u32>((r4 + (r5 << 2)) + 0x388);
        t37 = *G<u32>(t36 + 4);
        *G<u32>(t36 + 4) = t37 | 4;
        t38 = *G<u32>((r4 + (r5 << 2)) + 0x388);
        *G<u32>(t38 + 0x70) = 0x35;
        r1 = t38;
        r0 = 0x35;
        r3 = 0x1e8d6c;
        r2 = t37 | 4;
        goto L_1d7d74;
    L_1d7e14:
        *G<u32>(r1 + 0xa4) = r0;
        t39 = *G<u32>(r1);
        *G<u32>(r1) = (t39 & 0xfffffff9) | 1;
        r0 = (t39 & 0xfffffff9) | 1;
        goto L_1d7e70;
    }
L_1d7e2c:
    *G<u8>(r4 + 0x41e) = r8;
    t40 = (u32)sub_2CB430(r4, 1, 0, 0, f0, f1, 0, 0, f2, f3);
    t41 = (u32)sub_2CB214(0, 0, 0, 0, 0.0f, 0.0f);
    t43 = *G<u8>(r4 + 0x22c);
    r1 = *G<u32>(r4 + 0x42c);
    r0 = r4 + 0x228;
    r2 = t43;
    r3 = 0;
    r14 = 0;
    if (t43 == 1) {
        *G<u32>(r0 + 0xa4) = r1;
        t45 = *G<u32>(r0);
        *G<u32>(r0) = (t45 & 0xfffffff9) | 1;
        r1 = (t45 & 0xfffffff9) | 1;
    }
L_1d7e70:
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) & 0xffffffef;
    t47 = (u32)sub_2D1018(r4 + 0x228, 1);
    *G<u32>(r4 + 0x30c) = 0x1d7984;
    *G<u32>(r4 + 0x310) = r4;
    *G<u8>(r4 + 0x41d) = 0;
    t48 = *G<u32>(r4 + 0x14);
    r0 = t48;
    r1 = r4 + 0x30c;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0;
    if (t48 == 0) {
        t49 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t49 | 1;
        r0 = t49 | 1;
    }
    t50 = *G<u8>(r4 + 0x41e);
    r0 = *G<u8>(r4 + 0x41c);
    r6 = r4 + 0x400;
    if (t50 != 0) {
        if ((r0 != 0) || (r9 != 0)) goto L_1d840c;
    } else {
        if (r0 != 0) goto L_1d840c;
    L_1d7ee0:
        t52 = *G<u8>((r4 + r0) + 0x3ef);
        r1 = t52;
        if (t52 == 1) {
            t53 = *G<u8>((r4 + (r0 << 2)) + 0x3f8);
            r1 = t53;
            if (t53 == 0) goto L_1d7f10;
        }
        cnd_1d7f00 = (s32)(r0 + 1) < (s32)8;
        r0 = r0 + 1;
        if (cnd_1d7f00) goto L_1d7ee0;
        goto L_1d840c;
    }
L_1d7f10:
    f18 = 0.20000000298023224f;
    f17 = 0.0f;
L_1d7f18:
    t54 = *G<u8>(r4 + 0x3ec);
    r0 = t54;
    if (t54 != 1) {
        if (r0 != 2) goto L_1d8388;
        *G<u8>(r4 + 0x3ec) = r9;
        t56 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
        r0 = t56;
        if (t56 != 0) {
            *G<u32>(fr + 0) = r9;
            t57 = (u32)sub_2F5278(0x2ad0, 0, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
            r3 = 0;
            r0 = t57;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            if (t57 == 0) goto L_1d8388;
        }
        *G<u8>(r4 + 0x41c) = 1;
        r0 = 1;
    } else {
        t58 = *G<u32>(r4 + 0x3e8);
        t59 = *G<u8>((r4 + (t58 << 2)) + 0x3f8);
        r0 = t59;
        r7 = 0;
        r5 = (r4 + (t58 << 2)) + 0x3f8;
        if (t59 == 2) {
            t60 = *G<u32>(r4 + 0x418);
            t61 = *G<u16>(r5 + 2);
            t62 = *G<u32>(t60 + 4);
            r1 = t60;
            r7 = t61;
            r0 = 0;
            r2 = t62;
            if ((s32)t62 > (s32)0) {
            L_1d7fa4:
                t63 = *G<u16>((r1 + (r0 << 2)) + 8);
                r3 = t63;
                if (t63 == r7) {
                    t64 = *G<u16>((r1 + (r0 << 2)) + 0xa);
                    *G<u16>((r1 + (r0 << 2)) + 0xa) = ror32((0x20000 + ror32(t64, 0xf)), 0x11);
                    r0 = r1 + (r0 << 2);
                    r2 = t64;
                    r1 = ror32((0x20000 + ror32(t64, 0xf)), 0x11);
                } else {
                    cnd_1d7fd0 = (s32)r2 > (s32)(u32)(u16)(r0 + 1);
                    r0 = (u32)(u16)(r0 + 1);
                    if (cnd_1d7fd0) goto L_1d7fa4;
                }
            }
        }
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r9;
        t65 = *G<u32>(r4 + 0x3e8);
        t67 = (u32)sub_30985C(*G<u32>(r11), 0x2a, t65, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t68 = (u32)sub_1E8730(t67, r5);
        r2 = 0;
        r0 = t68;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        r8 = 0;
        r10 = t67;
        if (t68 != 0) {
            t69 = *G<u8>(r5);
            r0 = t69;
            if (t69 == 2) goto L_1d809c;
            goto L_1d8100;
        }
        if (r7 != 0) {
            t70 = *G<u32>(r4 + 0x418);
            t71 = *G<u32>(t70 + 4);
            r1 = t70;
            r0 = 0;
            r2 = t71;
            if ((s32)t71 > (s32)0) {
            L_1d8044:
                t72 = *G<u16>((r1 + (r0 << 2)) + 8);
                r3 = t72;
                if (t72 == r7) {
                    t73 = *G<u16>((r1 + (r0 << 2)) + 0xa);
                    r1 = r1 + (r0 << 2);
                    r2 = t73 << 0x11;
                    r0 = t73;
                    if ((t73 << 0x11) == 0) goto L_1d8090;
                    *G<u16>(r1 + 0xa) = (r0 & 0x8000) | (((r0 & 0xffff7fff) - 1) & 0xffff7fff);
                    r2 = ((r0 & 0xffff7fff) - 1) & 0xffff7fff;
                    r0 = (r0 & 0x8000) | (((r0 & 0xffff7fff) - 1) & 0xffff7fff);
                } else {
                    cnd_1d8080 = (s32)r2 > (s32)(u32)(u16)(r0 + 1);
                    r0 = (u32)(u16)(r0 + 1);
                    if (cnd_1d8080) goto L_1d8044;
                }
            }
        L_1d8090:
            *G<u16>(r5 + 2) = r7;
        }
        r8 = 1;
        goto L_1d8100;
    L_1d809c:
        t74 = *G<u32>(r4 + 0x418);
        t75 = *G<u16>(r5 + 2);
        t76 = *G<u32>(t74 + 4);
        r1 = t74;
        r2 = t75;
        r0 = 0;
        r3 = t76;
        if ((s32)t76 > (s32)0) {
        L_1d80b4:
            t77 = *G<u16>((r1 + (r0 << 2)) + 8);
            r12 = t77;
            if (t77 == r2) {
                t78 = *G<u16>((r1 + (r0 << 2)) + 0xa);
                r1 = r1 + (r0 << 2);
                r2 = t78 << 0x11;
                r0 = t78;
                if ((t78 << 0x11) == 0) goto L_1d8100;
                *G<u16>(r1 + 0xa) = (r0 & 0x8000) | (((r0 & 0xffff7fff) - 1) & 0xffff7fff);
                r2 = ((r0 & 0xffff7fff) - 1) & 0xffff7fff;
                r0 = (r0 & 0x8000) | (((r0 & 0xffff7fff) - 1) & 0xffff7fff);
            } else {
                cnd_1d80f0 = (s32)r3 > (s32)(u32)(u16)(r0 + 1);
                r0 = (u32)(u16)(r0 + 1);
                if (cnd_1d80f0) goto L_1d80b4;
            }
        }
    L_1d8100:
        t80 = (u32)sub_304050(*G<u32>(r11), r10, 1, 0, f0, f1);
        t81 = *G<u8>(r5);
        cnd_1d8100 = (((t81 == 0) ? 0 : ((t81 != 0) ? 1 : r7)) & ~r8) == 0;
        r0 = ((t81 == 0) ? 0 : ((t81 != 0) ? 1 : r7)) & ~r8;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r7 = ((t81 == 0) ? 0 : ((t81 != 0) ? 1 : r7));
        if (!(cnd_1d8100)) {
            t84 = (u32)sub_2CB3B0(*G<u32>((r4 + (*G<u32>(r4 + 0x3e8) << 2)) + 0x35c), 1, 0, 0, f0, f1, 0, 0, f2, f3);
            t87 = (u32)sub_2F22D0(*G<u32>(0x530640) + 0xb28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t87 - 1;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r8 = 0x530640;
            r5 = 0;
            if ((s32)(t87 - 1) > (s32)0) {
            L_1d8160:
                t89 = (u32)sub_2F22D0(*G<u32>(r8) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                t91 = (u32)sub_321E1C(*G<u32>(r4 + 0x3e8) + (r5 + 1), t89);
                t92 = xr.r1;
                t93 = *G<u8>((r4 + t92) + 0x3ef);
                r0 = t93;
                r1 = t92;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t93 == 1) {
                    t94 = *G<u8>((r4 + (r1 << 2)) + 0x3f8);
                    r0 = t94;
                    if (t94 == 0) goto L_1d820c;
                }
                t96 = (u32)sub_2F22D0(*G<u32>(r8) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                cnd_1d81a4 = (s32)(t96 - 1) > (s32)(r5 + 1);
                r0 = t96 - 1;
                r5 = r5 + 1;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (cnd_1d81a4) goto L_1d8160;
            }
        L_1d81c4:
            t97 = *G<u8>(r6 + 0x1e);
            r0 = *G<u8>(r6 + 0x1c);
            if (t97 == 0) goto L_1d822c;
            if (r0 == 0) { t99 = *G<u8>(r6 + 0x1d); }
            cnd_1d81d4 = (r0 != 0) || (((r0 == 0) ? t99 : r0) != 0);
            r0 = ((r0 == 0) ? t99 : r0);
            if (cnd_1d81d4) goto L_1d8260;
            goto L_1d82a4;
        L_1d820c:
            t101 = (u32)sub_2D9F20(r4 + 0x228, *G<u32>((r4 + (r1 << 2)) + 0x388), 1, 0, f0, f1, 0, 0, f2, f3);
            t102 = xr.r1;
            r0 = t101;
            r2 = 0;
            r1 = t102;
            r3 = 0;
            r14 = 0;
            goto L_1d81c4;
        L_1d822c:
            if (r0 == 0) {
            L_1d8234:
                t103 = *G<u8>((r4 + r0) + 0x3ef);
                r1 = t103;
                if (t103 == 1) {
                    t104 = *G<u8>((r4 + (r0 << 2)) + 0x3f8);
                    r1 = t104;
                    if (t104 == 0) goto L_1d82a4;
                }
                cnd_1d8254 = (s32)(r0 + 1) < (s32)8;
                r0 = r0 + 1;
                if (cnd_1d8254) goto L_1d8234;
            }
        L_1d8260:
            t105 = *G<u32>(r4 + 0x14);
            r0 = t105;
            if (t105 == 0) {
                t106 = *G<u32>(r4 + 0xc);
                *G<u32>(r4 + 0xc) = t106 & 0xfffffffe;
                r0 = t106 & 0xfffffffe;
            }
            f16 = f18;
            r5 = 0x5408d4;
            r8 = 0x5408e8;
        L_1d8284:
            t108 = *G<float>(*G<u32>(r5));
            t110 = (u32)sub_320DD4(*G<u32>(r8));
            cnd_1d8284 = (f16 - t108) > f17;
            r0 = t110;
            f16 = f16 - t108;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (cnd_1d8284) goto L_1d8284;
        }
    L_1d82a4:
        if (r7 != 0) {
            t111 = *G<u32>(r4 + 0x3e8);
            t112 = *G<u8>((r4 + (t111 << 2)) + 0x3f8);
            r1 = t111;
            r5 = r4 + (t111 << 2);
            r0 = t112;
            if (t112 != 1) {
                if (r0 == 2) goto L_1d8314;
                if (r0 == 3) goto L_1d8344;
                if (r0 != 4) goto L_1d8384;
                goto L_1d8364;
            }
            t114 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, r1, 0, 0, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0x28) = *G<u16>(t114 + 0x14);
            *G<u32>(fr + 0x2c) = 0;
            *G<u32>(fr + 0x30) = 0;
            *G<u32>(fr + 0x34) = 0;
            r0 = *G<u32>(r5 + 0x35c);
            r1 = 0xb;
            r2 = fr + 0x28;
            r3 = 0;
            r12 = 0;
            r14 = 0;
            goto L_1d8380;
        L_1d8314:
            t117 = *G<u16>(0x3fa + r5);
            *G<u32>(fr + 0x28) = t117;
            *G<u32>(fr + 0x2c) = 0;
            *G<u32>(fr + 0x30) = 0;
            *G<u32>(fr + 0x34) = 0;
            r0 = *G<u32>(r5 + 0x35c);
            r7 = fr + 0x2c;
            r2 = fr + 0x28;
            r12 = t117;
            r1 = 0xa;
            r3 = 0;
            goto L_1d8380;
        L_1d8344:
            *G<u32>(fr + 8) = r9;
            *G<u32>(fr + 0xc) = r9;
            *G<u32>(fr + 0x10) = r9;
            *G<u32>(fr + 0x14) = r9;
            r0 = *G<u32>(r5 + 0x35c);
            r1 = 0x2983;
            r2 = fr + 8;
            goto L_1d8380;
        L_1d8364:
            *G<u32>(fr + 8) = r9;
            *G<u32>(fr + 0xc) = r9;
            *G<u32>(fr + 0x10) = r9;
            *G<u32>(fr + 0x14) = r9;
            r0 = *G<u32>(r5 + 0x35c);
            r1 = 0x2984;
            r2 = fr + 8;
        L_1d8380:
            t121 = (u32)sub_2B5844(r0, r1, r2, r3, f0);
            r0 = t121;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_1d8384:
        *G<u8>(r4 + 0x3ec) = r9;
    }
L_1d8388:
    t123 = (u32)sub_2CAEF4(*G<u32>(0x4e6768), 0, r2, r3);
    t125 = *G<u32>(*G<u32>(0x540948) + 0x18);
    r0 = t125;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t125 + 1) != 0) goto L_1d8578;
    t127 = (u32)sub_320DD4(*G<u32>(0x5408e8));
    t128 = *G<u8>(r6 + 0x1e);
    r0 = *G<u8>(r6 + 0x1c);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t128 != 0) {
        if (r0 == 0) { t130 = *G<u8>(r6 + 0x1d); }
        cnd_1d83c4 = (r0 == 0) && (((r0 == 0) ? t130 : r0) == 0);
        r0 = ((r0 == 0) ? t130 : r0);
        if (cnd_1d83c4) goto L_1d7f18;
    } else {
        if (r0 == 0) {
        L_1d83e0:
            t131 = *G<u8>((r4 + r0) + 0x3ef);
            r1 = t131;
            if (t131 == 1) {
                t132 = *G<u8>((r4 + (r0 << 2)) + 0x3f8);
                r1 = t132;
                if (t132 == 0) goto L_1d7f18;
            }
            cnd_1d8400 = (s32)(r0 + 1) < (s32)8;
            r0 = r0 + 1;
            if (cnd_1d8400) goto L_1d83e0;
        }
    }
L_1d840c:
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) | 0x10;
    t134 = (u32)sub_2D1018(r4 + 0x228, 0);
    t135 = *G<u32>(r4 + 0x424);
    r0 = t134;
    r1 = t135;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t135 != 0) {
        t137 = (u32)sub_303084(0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t138 = xr.r1;
        t139 = *G<u32>(fr + 0x1c);
        *G<u32>(t139) = r9;
        r0 = t139;
        r1 = t138;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t140 = *G<u32>(r4 + 0x428);
    r1 = t140;
    if (t140 != 0) {
        t142 = (u32)sub_303084(0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t143 = xr.r1;
        t144 = *G<u32>(fr + 0x20);
        *G<u32>(t144) = r9;
        r0 = t144;
        r1 = t143;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t145 = *G<u8>(r6 + 0x1c);
    r0 = t145;
    if (t145 == 0) {
        t147 = (u32)sub_2F22D0(*G<u32>(0x530640) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t148 = (((s32)t147 > (s32)0) ? ((((s32)t147 > (s32)0) ? 0x297c : r8) | (u32)((s32)(((s32)t147 > (s32)0) ? 0x297c : r8) >> 7)) : r10);
        r7 = 0x530640;
        r5 = 0;
        r0 = t147;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = (((s32)t147 > (s32)0) ? 0x297c : r8);
        r10 = t148;
        if ((s32)t147 > (s32)0) {
        L_1d8490:
            t149 = *G<u8>((r4 + (r5 << 2)) + 0x3f8);
            r0 = r4 + (r5 << 2);
            r1 = t149;
            if (t149 != 5) {
                if (r1 == 6) goto L_1d84f8;
                if (r1 != 7) goto L_1d8518;
            } else {
                *G<u32>(fr + 0) = r9;
                *G<u32>(fr + 4) = r9;
                *G<u32>(fr + 8) = r9;
                *G<u32>(fr + 0xc) = r9;
                r0 = *G<u32>(r0 + 0x35c);
                r2 = fr + 0;
                r1 = r8;
                goto L_1d84f0;
            }
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r9;
            *G<u32>(fr + 8) = r9;
            *G<u32>(fr + 0xc) = r9;
            r0 = *G<u32>(r0 + 0x35c);
            r1 = 0x297d;
            r2 = fr + 0;
        L_1d84f0:
            t152 = (u32)sub_2B5844(r0, r1, r2, r3, f0);
            r0 = t152;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_1d8518;
        L_1d84f8:
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r9;
            *G<u32>(fr + 8) = r9;
            *G<u32>(fr + 0xc) = r9;
            t154 = (u32)sub_2B5844(*G<u32>(r0 + 0x35c), r10, fr + 0, r3, f0);
            r0 = t154;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        L_1d8518:
            t156 = (u32)sub_2F22D0(*G<u32>(r7) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            cnd_1d8518 = (s32)t156 > (s32)(r5 + 1);
            r0 = t156;
            r5 = r5 + 1;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (cnd_1d8518) goto L_1d8490;
        }
    }
    t157 = (u32)sub_2CB430(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t158 = *G<u32>(r11);
    t159 = (u32)sub_303094(t158, 9);
    r1 = 9;
    r0 = t159;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t158;
    if (t159 != 0) {
        t160 = (u32)sub_303084(0, r0, r2, r3, f0, f1, 0, 0, f2, f3);
        t161 = xr.r1;
        r1 = t161;
        r0 = t160;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t162 = *G<u8>(r6 + 0x1c);
    r0 = t162;
    if (t162 == 0) goto L_1d857c;
L_1d8578:
    r0 = 1;
L_1d857c:
    return r0;
}

// 0x1d85a8: machine-generated draft
// not decompiled yet: sub_2CAE2C, sub_31F1A0, sub_320C24

// 0x1d861c: machine-generated draft
// not decompiled yet: sub_2CAD50, sub_303084, sub_303094, sub_321AB0
GFUNC(0x1d861c, u32, sub_1D861C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t12{}, t13{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t14{}, t15{}, t16{}, t17{};
    t1 = *G<u32>(r0 + 0x424);
    *G<u32>(r0) = 0x4c9000;
    r5 = r0 + 0x424;
    r2 = 0x4c9000;
    r1 = t1;
    r6 = 0x540a10;
    r4 = r0;
    if (t1 != 0) {
        t3 = (u32)sub_303084(0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t4 = xr.r1;
        *G<u32>(r5) = 0;
        r0 = 0;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u32>(r6);
    t6 = (u32)sub_303094(t5, 0x35);
    if (t6 != 0) { t7 = (u32)sub_303084(0, t6, 0, r3, f0, f1, 0, 0, f2, f3); }
    if (t6 != 0) { t8 = xr.r1; }
    t9 = *G<u32>(r4 + 0x418);
    r5 = t5;
    r1 = ((t6 != 0) ? t8 : t6);
    r0 = t9;
    r2 = 0;
    r14 = 0;
    if (t9 != 0) {
        t12 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t17 = xr.s3;
        t16 = xr.s2;
        t15 = xr.s1;
        t14 = xr.s0;
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t14;
        f1 = t15;
        f2 = t16;
        f3 = t17;
    }
    t13 = (u32)sub_2CAD50(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t13, 0, 0, 0);
}

// 0x1d86a4: machine-generated draft
// not decompiled yet: sub_2D9914, sub_2E88E0, sub_2E9824, sub_320C24
GFUNC(0x1d86a4, u32, sub_1D86A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t12{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t3{}, t4{}, t5{}, t7{};
    float t10{}, t13{}, t17{}, t18{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 4) = 0x21b08c00;
    *G<u32>(fr + 8) = 0x1d8818;
    *G<u32>(fr + 0xc) = 0;
    *G<u16>(fr + 0x10) = 0;
    *G<u8>(fr + 0x12) = 0;
    *G<u8>(fr + 0x14) = 0;
    *G<u8>(fr + 0x13) = 6;
    *G<u8>(fr + 0x15) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 4, 0, r3);
    *G<u32>(r0 + 0x35c) = t1;
    *G<u32>(fr + 0) = 1;
    t2 = (u32)sub_2D9914(t1, 0x1d8824, 0x1d881c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x360) = t2;
    t3 = (u32)sub_320C24(0x10, 0, 0, 0);
    t4 = xr.r1;
    r4 = r0;
    r1 = t4;
    r6 = 0x21b08c00;
    r7 = 0x1d8818;
    r9 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        t5 = *G<u32>(r4 + 0x35c);
        *G<u32>(r0) = 0x4c7618;
        *G<u32>(r0 + 8) = t5;
        *G<u32>(r0 + 0xc) = r3;
        t7 = (u32)sub_2E9824(*G<u32>(t5 + 4), 0x1d8828, 0, 0, f0, f1, 0, 0, f2, f3);
        t9 = xr.s2;
        t10 = xr.s3;
        *G<u32>(r0 + 0xc) = t7;
        r2 = 0;
        r5 = r0;
        r1 = t7;
        r3 = 0;
        r14 = 0;
        f2 = t9;
        f3 = t10;
    }
    *G<u32>(r4 + 0x364) = r0;
    t12 = *G<u32>(*G<u32>(r4 + 0x360) + 0xc);
    t13 = *G<float>(t12 + 0x48);
    *G<float>(r4 + 0x370) = (float)(s32)(u32)(s32)(s16)(ftos(t13) | (ftos(*G<float>(t12 + 0x4c)) << 0x10));
    t16 = *G<u32>(*G<u32>(r4 + 0x364) + 0xc);
    t17 = *G<float>(t16 + 0x48);
    t18 = *G<float>(t16 + 0x4c);
    t19 = (u32)(u16)(u32)(s32)(s16)((u32)(u16)ftos(t17) | (ftos(t18) << 0x10)) | ((u32)((s32)((u32)(u16)ftos(t17) | (ftos(t18) << 0x10)) >> 0x10) << 0x10);
    *G<float>(r4 + 0x368) = (float)(s32)(u32)(s32)(s16)((u32)(u16)ftos(t17) | (ftos(t18) << 0x10));
    *G<float>(r4 + 0x36c) = (float)(s32)(u32)((s32)t19 >> 0x10);
    t20 = *G<u32>(r4 + 0x364);
    r0 = (u32)((s32)t19 >> 0x10);
    f0 = (float)(s32)(u32)((s32)t19 >> 0x10);
    f1 = (float)(s32)(u32)(s32)(s16)((u32)(u16)ftos(t17) | (ftos(t18) << 0x10));
    r1 = t20;
    r2 = (u32)(s32)(s16)((u32)(u16)ftos(t17) | (ftos(t18) << 0x10));
    if (t20 != 0) {
        t21 = *G<u32>(r1 + 0xc);
        t22 = *G<u8>(t21 + 0xb7);
        *G<u8>(t21 + 0xb7) = t22 & 0xfe;
        t24 = *G<u32>(*G<u32>(r1 + 8) + 4);
        t25 = *G<u8>(t24 + 0x1cf);
        *G<u8>(t24 + 0x1cf) = t25 | 4;
        r0 = t24;
        r2 = t22 & 0xfe;
        r1 = t25 | 4;
    }
    return r0;
}

// 0x1d8834: machine-generated draft
// not decompiled yet: sub_2D0C58, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2FF2D8, sub_30EFFC, sub_317FC8
GFUNC(0x1d8834, u32, sub_1D8834, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t12{}, t14{}, t15{}, t17{}, t20{}, t22{}, t25{}, t26{}, t27{}, t31{}, t32{}, t34{}, t6{}, t7{};
    float t10{}, t11{}, t28{}, t29{}, t30{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2FF2D8(r0 + 0x378, r1, r2, r3, f0, f1, 0, 0, f2, f3);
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
    t14 = (u32)sub_2D0C58(t7 + 0x18, *G<u32>(t7 + 0x14), r0 + 0x378, fr + 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = *G<u8>(t7 + 0x11c);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t7;
    r6 = 0;
    r0 = t15;
    if (t15 != 0) {
        t17 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r6;
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(*G<u32>(r4 + 0x360) + 0x44) = 4;
    t20 = (u32)sub_2D9480(*G<u32>(r4 + 0x360), 1);
    t22 = (u32)sub_2D8698(*G<u32>(r4 + 0x360), 1);
    t25 = (u32)sub_2D95BC(*G<u32>(r4 + 0x360), 0x11);
    t26 = (u32)sub_30EFFC(r5 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t27 = *G<u16>(r5 + 0x5e);
    t28 = *G<float>(r4 + 0x370);
    t29 = *G<float>(r4 + 0x368);
    *G<float>(r4 + 0x374) = t29 + (((float)t27 - t28) + 20.0f);
    t30 = *G<float>(r4 + 0x36c);
    t31 = *G<u32>(r4 + 0x364);
    t32 = *G<u32>(t31 + 0xc);
    *G<float>(t32 + 0x48) = (float)(s32)(u32)(s32)(s16)((u32)(u16)ftos((t29 + (((float)t27 - t28) + 20.0f))) | (ftos(t30) << 0x10));
    *G<float>(t32 + 0x4c) = (float)(s32)(u32)((s32)((u32)(u16)ftos((t29 + (((float)t27 - t28) + 20.0f))) | (ftos(t30) << 0x10)) >> 0x10);
    t34 = *G<u32>(*G<u32>(t31 + 8) + 4);
    *G<u8>(t34 + 0x1cf) = *G<u8>(t34 + 0x1cf) | 4;
    return t34;
}

// 0x1d897c: machine-generated draft
// not decompiled yet: sub_304688
GFUNC(0x1d897c, u32, sub_1D897C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t2 = (u32)sub_304688(*G<u32>(0x540a10), 0x56, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t2;
}

// 0x1d89b4: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x1d89b4, u32, sub_1D89B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1 + 0x35c) = 0;
    *G<u32>(t1) = 0x4c902c;
    *G<u32>(t1 + 0x360) = 0;
    *G<u32>(t1 + 0x364) = 0;
    return t1;
}

// 0x1d89dc: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x1d89dc, u32, sub_1D89DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{}, t5{};
    float t6{}, t7{};
    t1 = *G<u32>(r0 + 0x364);
    *G<u32>(r0) = 0x4c902c;
    r2 = 0x4c902c;
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t4 = vcallx(r1, 1, r1, *G<u32>(*G<u32>(r1) + 4), r3, f0, f1);
        t7 = xr.s1;
        t6 = xr.s0;
        *G<u32>(r4 + 0x364) = 0;
        r0 = 0;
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

// 0x1d8a28: machine-generated draft
// not decompiled yet: sub_1D8B9C, sub_1D8E20, sub_1D9254, sub_1D932C, sub_2CAA08, sub_2CABAC, sub_2E8678, sub_31F1A0, sub_320C24

// 0x1d8b84: machine-generated draft
GFUNC(0x1d8b84, u32, sub_1D8B84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x35c) = 5;
    return r0;
}

// 0x1d8b90: machine-generated draft
GFUNC(0x1d8b90, u32, sub_1D8B90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x35c) = 3;
    return r0;
}

// 0x1d8b9c: machine-generated draft
// not decompiled yet: sub_2E970C, sub_2E9750, sub_2E9824, sub_320C24
GFUNC(0x1d8b9c, u32, sub_1D8B9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t14{}, t16{}, t2{}, t21{}, t22{}, t23{}, t25{}, t29{}, t3{}, t30{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t28{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(0x49bcb8);
    t2 = *G<u32>(0x49bcbc);
    t3 = *G<u32>(0x49bcc0);
    t4 = *G<u32>(0x49bcc4);
    t5 = *G<u32>(0x49bcc8);
    *G<u32>(fr + 0x18) = t1;
    *G<u32>(fr + 0x1c) = t2;
    *G<u32>(fr + 0x20) = t3;
    *G<u32>(fr + 0x24) = t4;
    *G<u32>(fr + 0x28) = t5;
    t6 = (u32)sub_320C24(0x7c, 0, 0, t4);
    t7 = xr.r1;
    r5 = r0;
    r4 = fr + 0x1c;
    r2 = 0;
    r1 = t7;
    r3 = 0;
    r14 = 0;
    r8 = 0;
    r0 = t6;
    if (t6 != 0) {
        t8 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t8;
        if (t8 != 0) {
            t9 = *G<u32>(r5 + 0x224);
            if (t9 == 0) { *G<u32>(r0) = r8; }
            r2 = t9;
            if (t9 != 0) {
                if (r2 == r0) goto L_1d8c38;
                t10 = *G<u32>(r2);
                r1 = t10;
                if (t10 != 0) {
                L_1d8c0c:
                    if (r1 == r0) goto L_1d8c38;
                    t11 = *G<u32>(r1);
                    r2 = r1;
                    r1 = t11;
                    if (t11 != 0) goto L_1d8c0c;
                }
                *G<u32>(r0) = r8;
                if (r2 != 0) { *G<u32>(r2) = r0; }
                if (r2 != 0) goto L_1d8c38;
            }
            *G<u32>(r5 + 0x224) = r0;
        }
    }
L_1d8c38:
    *G<u32>(r0 + 0x6c) = *G<u32>(0x5409ec);
    *G<u32>(r0 + 8) = 0x1d8b84;
    *G<u32>(r0 + 0xc) = r5;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
    t14 = *G<u32>(r5 + 0x364);
    *G<u32>(r0 + 0x20) = t14;
    t16 = (u32)sub_2E9824(*G<u32>(t14 + 4), fr + 0x18, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x24) = t16;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
    t21 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t22 = xr.r1;
    r1 = t22;
    r2 = 0;
    r4 = ((t21 == 0) ? 0 : r0);
    r3 = 0;
    r14 = 0;
    r7 = r0;
    r0 = t21;
    if (t21 != 0) {
        t23 = *G<u32>(r5 + 0x364);
        *G<u32>(r0) = 0x4cc7cc;
        *G<u32>(r0 + 8) = 0x4c92d8;
        *G<u32>(r0 + 0xc) = r8;
        *G<u8>(r0 + 0x2c) = r8;
        *G<u32>(r0 + 0x38) = t23;
        *G<u32>(r0 + 0x3c) = r8;
        *G<u32>(r0 + 0x30) = 0x4c7618;
        t25 = (u32)sub_2E9824(*G<u32>(t23 + 4), fr + 0x18, 0, 0, f0, f1, 0, 0, f2, f3);
        t28 = xr.s3;
        *G<u32>(r0 + 0x3c) = t25;
        t29 = (u32)sub_2E9750(fr + 8, r0 + 0x30);
        t30 = xr.r1;
        *G<u32>(r0 + 0x40) = *G<u32>(fr + 8);
        *G<u32>(r0 + 0x44) = *G<u32>(fr + 0xc);
        t33 = *G<u32>(fr + 0x10);
        *G<u32>(r0 + 0x48) = t33;
        r4 = r0;
        r2 = 0;
        r3 = 0;
        r1 = t30;
        r14 = 0;
        f3 = t28;
        r6 = r0 + 0x40;
        r0 = t33;
    }
    *G<u32>(r7 + 0x70) = 0x36;
    *G<u32>(r7 + 0x74) = r4;
    return 0x36;
}

// 0x1d8d3c: machine-generated draft
GFUNC(0x1d8d3c, u32, sub_1D8D3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x35c) = 1;
    return r0;
}

// 0x1d8d48: machine-generated draft
GFUNC(0x1d8d48, u32, sub_1D8D48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x35c) = 2;
    return r0;
}

// 0x1d8d54: machine-generated draft
GFUNC(0x1d8d54, u32, sub_1D8D54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t10{}, t11{}, t12{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1d8d70{}, cnd_1d8dc4{}, cnd_1d8dec{}, cnd_1d8e00{};
    r2 = *G<u8>(r0 + 0x22c);
    if (r1 == 1) goto L_1d8dc4;
    if (r1 == 2) goto L_1d8dec;
    if (r1 == 3) goto L_1d8e00;
    t2 = *G<u32>(r0 + 0x36c);
    cnd_1d8d70 = r2 == 1;
    r1 = t2;
    r2 = r0 + 0x228;
    if (cnd_1d8d70) goto L_1d8dd4;
L_1d8d80:
    *G<u32>(r0 + 0x228) = *G<u32>(r0 + 0x228) | 8;
    t4 = *G<u32>(r0 + 0x368);
    t5 = *G<u32>(t4 + 8);
    r1 = t4;
    r0 = t5;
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
    return r0;
L_1d8dc4:
    t9 = *G<u32>(r0 + 0x36c);
    cnd_1d8dc4 = r2 != 1;
    r1 = t9;
    r2 = r0 + 0x228;
    if (cnd_1d8dc4) goto L_1d8d80;
L_1d8dd4:
    *G<u32>(r2 + 0xa4) = r1;
    t10 = *G<u32>(r2);
    *G<u32>(r2) = (t10 & 0xfffffff9) | 1;
    r1 = (t10 & 0xfffffff9) | 1;
    goto L_1d8d80;
L_1d8dec:
    t11 = *G<u32>(r0 + 0x370);
    cnd_1d8dec = r2 != 1;
    r1 = t11;
    r2 = r0 + 0x228;
    if (cnd_1d8dec) goto L_1d8d80;
    goto L_1d8dd4;
L_1d8e00:
    t12 = *G<u32>(r0 + 0x374);
    cnd_1d8e00 = r2 != 1;
    r1 = t12;
    r2 = r0 + 0x228;
    if (cnd_1d8e00) goto L_1d8d80;
    goto L_1d8dd4;
}

// 0x1d8e14: machine-generated draft
GFUNC(0x1d8e14, u32, sub_1D8E14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x35c) = 4;
    return r0;
}

// 0x1d8e20: machine-generated draft
// not decompiled yet: sub_2E88E0, sub_2E9750, sub_2E9824, sub_317A5C
GFUNC(0x1d8e20, u32, sub_1D8E20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t103{}, t13{}, t17{}, t2{}, t20{}, t24{}, t27{}, t3{}, t31{}, t34{}, t38{}, t4{}, t40{}, t42{}, t47{}, t5{}, t50{}, t55{}, t58{}, t6{}, t63{}, t66{}, t7{}, t71{}, t74{}, t79{}, t8{}, t82{}, t87{}, t9{}, t90{}, t95{}, t98{};
    float t11{}, t16{}, t30{}, t44{}, t45{}, t52{}, t53{}, t60{}, t61{}, t68{}, t69{}, t76{}, t77{}, t84{}, t85{}, t92{}, t93{};
    const Frame fr(104);   // 104 bytes of locals
    *G<u32>(fr + 0) = 0xb16d0800;
    *G<u32>(fr + 4) = 0x1d91ac;
    *G<u32>(fr + 8) = 0x4000;
    *G<u32>(fr + 0xc) = 0x6000000 | (((0 | (r0 & 0xff0000)) & 0xff00ffff) & 0xffffff);
    *G<u32>(fr + 0x10) = 0x100 | ((r2 & 0xffffff00) & 0xffff00ff);
    *G<u32>(fr + 0x14) = 0xb16d0800;
    *G<u32>(fr + 0x18) = 0x1d91c0;
    *G<u32>(fr + 0x1c) = 0x4000;
    *G<u32>(fr + 0x20) = ((((0 | (r7 & 0xff0000)) & 0xff00ffff) | 0x10000) & 0xffffff) | 0x6000000;
    *G<u32>(fr + 0x24) = ((r8 & 0xffffff00) & 0xffff00ff) | 0x100;
    t1 = (u32)sub_2E88E0(r0, fr + 0, 0, 0xb16d0800);
    *G<u32>(r0 + 0x360) = t1;
    t2 = *G<u32>(t1 + 8);
    r4 = r0;
    r5 = fr + 0x14;
    r3 = 0;
    r2 = 0;
    r6 = ((r8 & 0xffffff00) & 0xffff00ff) | 0x100;
    r14 = 0;
    r1 = t2;
    r7 = 0x100;
    r0 = t1;
    if (t2 != 0) {
        t3 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t3 & 0xfffffffe;
        r2 = t3 & 0xfffffffe;
    }
    t4 = *G<u32>(r0 + 0xc);
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t5 & 0xfffffffe;
        r1 = t5 & 0xfffffffe;
    }
    t6 = (u32)sub_2E88E0(r4, r5, 0, r3);
    *G<u32>(r4 + 0x364) = t6;
    t7 = *G<u32>(t6 + 8);
    r1 = t7;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        t8 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t8 & 0xfffffffe;
        r2 = t8 & 0xfffffffe;
    }
    t9 = *G<u32>(r0 + 0xc);
    r0 = t9;
    if (t9 != 0) {
        t10 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t10 & 0xfffffffe;
        r1 = t10 & 0xfffffffe;
    }
    t11 = *G<float>(r4 + 0x360);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<float>(fr + 0x30) = t11;
    *G<u32>(fr + 0x34) = 0;
    t13 = (u32)sub_2E9824(*G<u32>(f2u(t11) + 4), 0x1d91d4, 0, 0, f0, f1, 0, 0, f2, f3);
    t16 = xr.s3;
    *G<u32>(fr + 0x34) = t13;
    t17 = (u32)sub_2E9750(fr + 0x38, fr + 0x28);
    *G<float>(fr + 0x40) = -0.30000001192092896f;
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<float>(fr + 0x30) = t11;
    *G<u32>(fr + 0x34) = 0;
    t20 = (u32)sub_2E9824(*G<u32>(f2u(t11) + 4), 0x1d91d4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t16);
    *G<u32>(fr + 0x34) = t20;
    t24 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<float>(fr + 0x30) = t11;
    *G<u32>(fr + 0x34) = 0;
    t27 = (u32)sub_2E9824(*G<u32>(f2u(t11) + 4), 0x1d91e4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t30 = xr.s3;
    *G<u32>(fr + 0x34) = t27;
    t31 = (u32)sub_2E9750(fr + 0x38, fr + 0x28);
    *G<float>(fr + 0x40) = 0.10000000149011612f;
    *G<u32>(fr + 0x28) = 0x4c7618;
    *G<float>(fr + 0x30) = t11;
    *G<u32>(fr + 0x34) = 0;
    t34 = (u32)sub_2E9824(*G<u32>(f2u(t11) + 4), 0x1d91e4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t30);
    *G<u32>(fr + 0x34) = t34;
    t38 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
    t40 = *G<u32>(r4 + 0x360);
    t42 = (u32)sub_2E9824(*G<u32>(t40 + 4), 0x1d91e4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t44 = xr.s2;
    t45 = xr.s3;
    *G<u8>(t42 + 0xb7) = *G<u8>(t42 + 0xb7) & 0xfe;
    t47 = *G<u32>(t40 + 4);
    *G<u8>(t47 + 0x1cf) = *G<u8>(t47 + 0x1cf) | 4;
    t50 = (u32)sub_2E9824(*G<u32>(t40 + 4), 0x1d91ec, 0, 0, 0.0f, 0.0f, 0, 0, t44, t45);
    t52 = xr.s2;
    t53 = xr.s3;
    *G<u8>(t50 + 0xb7) = *G<u8>(t50 + 0xb7) & 0xfe;
    t55 = *G<u32>(t40 + 4);
    *G<u8>(t55 + 0x1cf) = *G<u8>(t55 + 0x1cf) | 4;
    t58 = (u32)sub_2E9824(*G<u32>(t40 + 4), 0x1d91fc, 0, 0, 0.0f, 0.0f, 0, 0, t52, t53);
    t60 = xr.s2;
    t61 = xr.s3;
    *G<u8>(t58 + 0xb7) = *G<u8>(t58 + 0xb7) & 0xfe;
    t63 = *G<u32>(t40 + 4);
    *G<u8>(t63 + 0x1cf) = *G<u8>(t63 + 0x1cf) | 4;
    t66 = (u32)sub_2E9824(*G<u32>(t40 + 4), 0x1d920c, 0, 0, 0.0f, 0.0f, 0, 0, t60, t61);
    t68 = xr.s2;
    t69 = xr.s3;
    *G<u8>(t66 + 0xb7) = *G<u8>(t66 + 0xb7) & 0xfe;
    t71 = *G<u32>(t40 + 4);
    *G<u8>(t71 + 0x1cf) = *G<u8>(t71 + 0x1cf) | 4;
    t74 = (u32)sub_2E9824(*G<u32>(t40 + 4), 0x1d921c, 0, 0, 0.0f, 0.0f, 0, 0, t68, t69);
    t76 = xr.s2;
    t77 = xr.s3;
    *G<u8>(t74 + 0xb7) = *G<u8>(t74 + 0xb7) & 0xfe;
    t79 = *G<u32>(t40 + 4);
    *G<u8>(t79 + 0x1cf) = *G<u8>(t79 + 0x1cf) | 4;
    t82 = (u32)sub_2E9824(*G<u32>(t40 + 4), 0x1d922c, 0, 0, 0.0f, 0.0f, 0, 0, t76, t77);
    t84 = xr.s2;
    t85 = xr.s3;
    *G<u8>(t82 + 0xb7) = *G<u8>(t82 + 0xb7) & 0xfe;
    t87 = *G<u32>(t40 + 4);
    *G<u8>(t87 + 0x1cf) = *G<u8>(t87 + 0x1cf) | 4;
    t90 = (u32)sub_2E9824(*G<u32>(t40 + 4), 0x1d923c, 0, 0, 0.0f, 0.0f, 0, 0, t84, t85);
    t92 = xr.s2;
    t93 = xr.s3;
    *G<u8>(t90 + 0xb7) = *G<u8>(t90 + 0xb7) & 0xfe;
    t95 = *G<u32>(t40 + 4);
    *G<u8>(t95 + 0x1cf) = *G<u8>(t95 + 0x1cf) | 4;
    t98 = (u32)sub_2E9824(*G<u32>(t40 + 4), 0x1d924c, 0, 0, 0.0f, 0.0f, 0, 0, t92, t93);
    *G<u8>(t98 + 0xb7) = *G<u8>(t98 + 0xb7) & 0xfe;
    t103 = *G<u32>(t40 + 4);
    *G<u8>(t103 + 0x1cf) = *G<u8>(t103 + 0x1cf) | 4;
    return t103;
}

// 0x1d9254: machine-generated draft
// not decompiled yet: sub_2CA8A4
GFUNC(0x1d9254, u32, sub_1D9254, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_2CA8A4(r0, 0x1d8d3c, 0x49bca8, r3);
    *G<u32>(r0 + 0x36c) = t1;
    t2 = (u32)sub_2CA8A4(r0, 0x1d8d48, 0x49bc9c, 0);
    *G<u32>(r0 + 0x370) = t2;
    t3 = (u32)sub_2CA8A4(r0, 0x1d8b90, 0x49bc90, 0);
    *G<u32>(r0 + 0x374) = t3;
    t4 = *G<u8>(t3 + 0x28);
    t5 = *G<u32>(r0 + 0x36c);
    r2 = t3 + 0x28;
    r1 = t3;
    r4 = r0;
    r3 = 0x80;
    r12 = t4;
    r14 = 0;
    r0 = t5;
    if (t4 < 8) {
        if (r0 != 0) {
            *G<u32>((r2 + (r12 << 3)) + 4) = r3;
            *G<u32>((r2 + (*G<u8>(r2) << 3)) + 8) = r0;
            t7 = *G<u8>(r2);
            *G<u8>(r2) = t7 + 1;
            r4 = r2 + (r12 << 3);
            r3 = t7 + 1;
        }
    }
    if (r0 != 0) {
        t8 = *G<u8>(r0 + 0x28);
        r3 = t8;
        r0 = r0 + 0x28;
        r2 = 0x40;
        if (t8 < 8) {
            *G<u32>((r0 + (r3 << 3)) + 4) = r2;
            t9 = *G<u8>(r0);
            *G<u32>((r0 + (t9 << 3)) + 8) = r1;
            t10 = *G<u8>(r0);
            *G<u8>(r0) = t10 + 1;
            r3 = r0 + (r3 << 3);
            r2 = r0 + (t9 << 3);
            r1 = t10 + 1;
        }
    }
    return r0;
}

// 0x1d932c: machine-generated draft
// not decompiled yet: sub_2D8598, sub_2E88E0
GFUNC(0x1d932c, u32, sub_1D932C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = 0x21b08c00;
    *G<u32>(fr + 4) = 0x49bccc;
    *G<u32>(fr + 8) = 0;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 1;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0xf) = 6;
    *G<u8>(fr + 0x11) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 0, 0, 6);
    *G<u32>(r0 + 0x368) = t1;
    *G<u32>(fr + 0) = 0x49bcf4;
    t2 = (u32)sub_2D8598(r0 + 0x228, r0, t1, 0x49bcec, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u16>(r0 + 0x2e8) = 0xa000c;
    *G<u16>(r0 + 0x2ea) = (u32)((s32)0xa000c >> 0x10);
    *G<u16>(r0 + 0x2ec) = (u32)(u16)0xa000c | 0xa0000;
    *G<u16>(r0 + 0x2ee) = (u32)((s32)((u32)(u16)0xa000c | 0xa0000) >> 0x10);
    t3 = *G<u32>(r0 + 0x368);
    t4 = *G<u32>(t3 + 8);
    r6 = 0;
    r9 = 0;
    r5 = r0 + 0x228;
    r8 = 0x49bccc;
    r2 = (u32)((s32)((u32)(u16)0xa000c | 0xa0000) >> 0x10);
    r3 = 0;
    r4 = r0;
    r1 = t3;
    r14 = 0;
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t5 & 0xfffffffe;
        r2 = t5 & 0xfffffffe;
    }
    t6 = *G<u32>(r1 + 0xc);
    r0 = t6;
    if (t6 != 0) {
        t7 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t7 & 0xfffffffe;
        r1 = t7 & 0xfffffffe;
    }
    return r0;
}

// 0x1d9408: machine-generated draft
// not decompiled yet: sub_1D8D54, sub_2CA6CC, sub_2CAA08, sub_2CABAC, sub_2EE220, sub_2EE344, sub_2F5220, sub_303084, sub_303094, sub_304378, sub_304448, sub_305C8C, sub_307B84, sub_309828, sub_31F1A0, sub_320AB0, sub_320C24, sub_320DD4

// 0x1d970c: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x1d970c, u32, sub_1D970C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u8>(t1 + 0x35e) = r2;
    *G<u32>(t1) = 0x4c9050;
    *G<u8>(t1 + 0x35c) = 0;
    return t1;
}

// 0x1d9734: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x1d9734, u32, sub_1D9734, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1d9744: machine-generated draft
GFUNC(0x1d9744, u32, sub_1D9744, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x380) = 5;
    return r0;
}

// 0x1d9750: machine-generated draft
// not decompiled yet: sub_1DA478, sub_1DA578, sub_2D8598, sub_2D8698, sub_2D8BD8, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E88E0, sub_2E970C, sub_2E9750, sub_2E9824, sub_3175E4, sub_317FC8, sub_31B9F4, sub_31F1A0, sub_320C24

// 0x1da478: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2FB70C, sub_317FC8
GFUNC(0x1da478, u32, sub_1DA478, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t14{}, t15{}, t17{}, t20{}, t22{}, t3{}, t4{}, t8{};
    float t10{}, t11{}, t12{}, t13{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x36c);
    t3 = (u32)sub_2FB70C();
    t4 = (u32)sub_317FC8(t1 + 0x18, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t8 = vcall(*G<u32>(t1 + 0x14), 4);
    t13 = xr.s3;
    t12 = xr.s2;
    t11 = xr.s1;
    t10 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t14 = (u32)sub_2D97B8(t1 + 0x18, *G<u32>(t1 + 0x14), 0xe, t3, t10, t11, *G<u32>(fr + 0), *G<u32>(fr + 4), t12, t13, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t15 = *G<u8>(t1 + 0x11c);
    r5 = r0;
    r9 = 0xe;
    r4 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r10 = t3;
    r7 = 0;
    r8 = 0;
    r0 = t15;
    if (t15 != 0) {
        t17 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(*G<u32>(r5 + 0x36c) + 0x44) = 3;
    t20 = (u32)sub_2D9480(*G<u32>(r5 + 0x36c), 1);
    t22 = (u32)sub_2D8698(*G<u32>(r5 + 0x36c), 1);
    return sub_2D95BC(*G<u32>(r5 + 0x36c), 0x13);
}

// 0x1da538: machine-generated draft
GFUNC(0x1da538, u32, sub_1DA538, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x380) = 4;
    return r0;
}

// 0x1da544: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1da544, u32, sub_1DA544, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(0x524b10);
    r4 = 0x524b10;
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

// 0x1da56c: machine-generated draft
GFUNC(0x1da56c, u32, sub_1DA56C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x380) = 1;
    return r0;
}

// 0x1da578: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_317FC8
GFUNC(0x1da578, u32, sub_1DA578, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t20{}, t21{}, t23{}, t25{}, t27{}, t3{}, t6{}, t7{}, t8{};
    float t31{}, t32{}, t33{}, t34{};
    bool cnd_1da578{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u8>(*G<u32>(0x524b10) + 0x580) = r1;
    t3 = *G<u32>(*G<u32>(r0 + 0x370) + 0x14);
    t6 = vcallx(t3, 4, *G<u32>(*G<u32>(t3) + 0x10), r2, r3, f0);
    t34 = xr.s3;
    t33 = xr.s2;
    t32 = xr.s1;
    t31 = xr.s0;
    cnd_1da578 = r1 == 0;
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t31;
    f1 = t32;
    f2 = t33;
    f3 = t34;
    r7 = 0;
    r0 = t6;
    r1 = 0;
    if (!(cnd_1da578)) {
        if (r5 == 1) goto L_1da608;
        if (r5 != 2) goto L_1da694;
        goto L_1da648;
    }
    t7 = *G<u32>(r4 + 0x370);
    t8 = (u32)sub_317FC8(t7 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r7;
    t10 = (u32)sub_2D97B8(t7 + 0x18, *G<u32>(t7 + 0x14), 0x134, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t11 = *G<u8>(t7 + 0x11c);
    r5 = t7;
    r6 = 0x134;
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) goto L_1da684;
    goto L_1da694;
L_1da608:
    t12 = *G<u32>(r4 + 0x370);
    t13 = (u32)sub_317FC8(t12 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r7;
    t15 = (u32)sub_2D97B8(t12 + 0x18, *G<u32>(t12 + 0x14), 0x135, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t16 = *G<u8>(t12 + 0x11c);
    r5 = t12;
    r6 = 0x135;
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 != 0) goto L_1da684;
    goto L_1da694;
L_1da648:
    t17 = *G<u32>(r4 + 0x370);
    t18 = (u32)sub_317FC8(t17 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r7;
    t20 = (u32)sub_2D97B8(t17 + 0x18, *G<u32>(t17 + 0x14), 0x133, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t21 = *G<u8>(t17 + 0x11c);
    r5 = t17;
    r6 = 0x133;
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 == 0) goto L_1da694;
L_1da684:
    t23 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
    *G<u8>(r5 + 0x11c) = r7;
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1da694:
    t25 = (u32)sub_2D9480(*G<u32>(r4 + 0x370), 1);
    t27 = (u32)sub_2D8698(*G<u32>(r4 + 0x370), 1);
    *G<u8>(*G<u32>(r4 + 0x370) + 0x44) = 3;
    return sub_2D95BC(*G<u32>(r4 + 0x370), 0x13);
}

// 0x1da6d8: machine-generated draft
// not decompiled yet: sub_2E9E88, sub_2F373C, sub_2FD27C, sub_2FD2E8, sub_2FD2FC, sub_320C24, sub_322234
GFUNC(0x1da6d8, u32, sub_1DA6D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1da7b8{};
    const Frame fr(160);   // 160 bytes of locals
    t1 = (u32)sub_320C24(0x584, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t1 == 0) ? 0 : t1);
    r7 = 0;
    if (t1 != 0) {
        *G<u8>(r4 + 0x580) = r7;
        t3 = (u32)sub_322234(r4 + 0xc8, 0x4b0);
        t4 = xr.r1;
        r1 = t4;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(0x524b10) = r4;
    *G<u32>(r4 + 0x578) = r7;
    r8 = 0x524b10;
    r6 = r4 + 0x578;
    r5 = 0;
    r9 = 1;
L_1da724:
    t5 = (u32)sub_2FD2FC(fr + 0xc);
    t6 = (u32)sub_2FD2E8(t5 + 0x28);
    t7 = (u32)sub_2FD27C(t6 - 0x34, r5, 0, 0, f0, f1, 0, 0, f2, f3);
    t8 = (u32)sub_2E9E88(fr + 0);
    t9 = xr.r1;
    r0 = t8;
    r1 = t9;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t8 != 0) {
        *G<u8>(r4 + *G<u32>(r4 + 0x578)) = r5;
        *G<u8>((r4 + (*G<u32>(r6) << 1)) + 0xc8) = r5;
        *G<u8>((r4 + (*G<u32>(r6) << 1)) + 0xc9) = r9;
        *G<u8>((r4 + (*G<u32>(r6) << 1)) + 0x258) = r5;
        *G<u8>((r4 + (*G<u32>(r6) << 1)) + 0x259) = r9;
        *G<u8>((r4 + (*G<u32>(r6) << 1)) + 0x3e8) = r5;
        *G<u8>((r4 + (*G<u32>(r6) << 1)) + 0x3e9) = r9;
        t17 = *G<u32>(r6);
        *G<u32>(r6) = t17 + 1;
        r0 = t17 + 1;
    }
    cnd_1da7b8 = (s32)(r5 + 1) < (s32)0xc8;
    r5 = r5 + 1;
    if (cnd_1da7b8) goto L_1da724;
    t18 = *G<u32>(r4 + 0x578);
    *G<u32>(r4 + 0x57c) = t18;
    t19 = (u32)sub_2F373C(r4 + 0xc8, t18, 2, 0x1df494, f0, f1, 0, 0, f2, f3);
    t21 = (u32)sub_2F373C(r4 + 0x258, *G<u32>(r6), 2, 0x1df58c, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = (u32)sub_2F373C(r4 + 0x3e8, *G<u32>(r6), 2, 0x1df628, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = *G<u32>(r8);
    *G<u8>(t24 + 0x580) = r7;
    return t24;
}

// 0x1da828: machine-generated draft
// not decompiled yet: sub_1C0D8C, sub_311638
GFUNC(0x1da828, u32, sub_1DA828, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t4{};
    t1 = *G<u32>(r0 + 0xc);
    r5 = r0;
    r0 = t1;
    if ((t1 & 0x200) != 0) {
        *G<u32>(r5 + 0xc) = r0 & 0xfffffdff;
        *G<u32>(r5 + 0x33c) = 1;
        t2 = *G<u32>(r5 + 0x334);
        *G<u32>(r5 + 0x340) = t2;
        *G<float>(r5 + 0x344) = 1.0f;
        *G<float>(r5 + 0x34c) = 0.15000000596046448f;
        *G<float>(r5 + 0x350) = 0.0f;
        *G<float>(r5 + 0x354) = 0.0f;
        *G<u8>(r5 + 0x358) = 2;
        *G<u32>(r5 + 0x348) = r5 + 0x334;
        *G<u8>(r5 + 0x359) = 0;
        r0 = r0 & 0xfffffdff;
        f2 = 0.0f;
        r4 = 1;
        r2 = t2;
        f3 = 0.0f;
        f4 = 1.0f;
        f1 = 0.15000000596046448f;
        r3 = 2;
        r1 = r5 + 0x334;
        r12 = 0;
    }
    t3 = (u32)sub_311638(r5 + 0x338, 0, 0, 0, f0);
    t4 = *G<float>(r5 + 0x334);
    t5 = *G<u32>(r5 + 0x18);
    r0 = ftou((t4 * 255.0f));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = u2f(ftou((t4 * 255.0f)));
    f1 = 255.0f;
    r4 = t5;
    r6 = ftou((t4 * 255.0f)) & 0xff;
    if (t5 != 0) {
    L_1da8b8:
        t6 = *G<u32>(r4 + 4);
        t7 = *G<u32>(r5 + 0x364);
        r0 = t6;
        r1 = t7;
        if (t6 == t7) {
            t8 = *G<u32>(r5 + 0x14);
            r1 = t8;
            if (t8 != 0) goto L_1da8dc;
        }
        t9 = (u32)sub_1C0D8C(r0, r6, 0, r3, f0, f1);
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_1da8dc:
        t10 = *G<u32>(r4);
        r4 = t10;
        if (t10 != 0) goto L_1da8b8;
    }
    t11 = *G<u32>(r5 + 0x33c);
    r0 = t11;
    if (t11 == 0) {
        t12 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t12 & 0xfffffeff;
        r0 = t12 & 0xfffffeff;
    }
    return r0;
}

// 0x1da914: machine-generated draft
// not decompiled yet: sub_1C0D8C, sub_311638
GFUNC(0x1da914, u32, sub_1DA914, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t4{};
    t1 = *G<u32>(r0 + 0xc);
    r5 = r0;
    r0 = t1;
    if ((t1 & 0x80) != 0) {
        *G<u32>(r5 + 0xc) = r0 & 0xffffff7f;
        *G<u32>(r5 + 0x33c) = 1;
        t2 = *G<u32>(r5 + 0x334);
        *G<u32>(r5 + 0x340) = t2;
        *G<float>(r5 + 0x344) = 0.4000000059604645f;
        *G<float>(r5 + 0x34c) = 0.15000000596046448f;
        *G<float>(r5 + 0x350) = 0.0f;
        *G<float>(r5 + 0x354) = 0.0f;
        *G<u8>(r5 + 0x358) = 2;
        *G<u32>(r5 + 0x348) = r5 + 0x334;
        *G<u8>(r5 + 0x359) = 0;
        r0 = r0 & 0xffffff7f;
        f2 = 0.0f;
        r4 = 1;
        r2 = t2;
        f3 = 0.0f;
        f4 = 0.4000000059604645f;
        f1 = 0.15000000596046448f;
        r3 = 2;
        r1 = r5 + 0x334;
        r12 = 0;
    }
    t3 = (u32)sub_311638(r5 + 0x338, 0, 0, 0, f0);
    t4 = *G<float>(r5 + 0x334);
    t5 = *G<u32>(r5 + 0x18);
    r0 = ftou((t4 * 255.0f));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = u2f(ftou((t4 * 255.0f)));
    f1 = 255.0f;
    r4 = t5;
    r6 = ftou((t4 * 255.0f)) & 0xff;
    if (t5 != 0) {
    L_1da9a4:
        t6 = *G<u32>(r4 + 4);
        t7 = *G<u32>(r5 + 0x364);
        r0 = t6;
        r1 = t7;
        if (t6 == t7) {
            t8 = *G<u32>(r5 + 0x14);
            r1 = t8;
            if (t8 != 0) goto L_1da9c8;
        }
        t9 = (u32)sub_1C0D8C(r0, r6, 0, r3, f0, f1);
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_1da9c8:
        t10 = *G<u32>(r4);
        r4 = t10;
        if (t10 != 0) goto L_1da9a4;
    }
    t11 = *G<u32>(r5 + 0x33c);
    r0 = t11;
    if (t11 == 0) {
        t12 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t12 & 0xffffffbf;
        r0 = t12 & 0xffffffbf;
    }
    return r0;
}

// 0x1daa00: machine-generated draft
GFUNC(0x1daa00, u32, sub_1DAA00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x380) = 2;
    return r0;
}

// 0x1daa0c: machine-generated draft
// not decompiled yet: sub_132A44, sub_1A9A30, sub_1B44F0, sub_1B4520, sub_1DA578, sub_1DC5E0, sub_1EEC74, sub_201EE0, sub_201F30, sub_205940, sub_2C2DD0, sub_2C2E84, sub_2C9594, sub_2C95C0, sub_2C9E9C, sub_2C9F8C, sub_2D5CEC, sub_2D5D38, sub_2D616C, sub_2D72E0, sub_2D73D0, sub_2D8698, sub_2D8BD8, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2E8BFC, sub_2E9750, sub_2E9824, sub_2EE220, sub_2EE344, sub_2EEA3C, sub_2F0AB0, sub_2F1734, sub_2F1E08, sub_2F2200, sub_2F4290, sub_2F5220, sub_2F613C, sub_2FB328, sub_2FB70C, sub_2FD2E8, sub_2FD2FC, sub_2FD338, sub_2FD500, sub_2FE4A8, sub_2FE548, sub_2FE628, sub_2FE658, sub_2FE6FC, sub_2FEF48, sub_2FF170, sub_300C74, sub_300DA8, sub_303084, sub_303094, sub_303CA0, sub_303E90, sub_304050, sub_304448, sub_304688, sub_305994, sub_307B84, sub_307DB8, sub_307DC4, sub_307DD8, sub_309828, sub_3150D4, sub_317FC8, sub_318A78, sub_318C5C, sub_31B9F4, sub_31F1A0, sub_320C24, sub_320DD4, sub_321408, sub_321AB0

// 0x1dc528: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x1dc528, u32, sub_1DC528, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4c9074;
    *G<u32>(t1 + 0x35c) = r2;
    *G<u8>(t1 + 0x380) = 0;
    t2 = *G<u32>(0x524bb0);
    *G<u8>(t1 + 0x398) = ((t2 != 0) ? 1 : t2);
    return t1;
}

// 0x1dc568: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x1dc568, u32, sub_1DC568, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1dc578: machine-generated draft
// not decompiled yet: sub_1DA6D8, sub_2E88E0
GFUNC(0x1dc578, u32, sub_1DC578, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = 0x40cd6000;
    *G<u32>(fr + 4) = 0x1dc5d4;
    *G<u32>(fr + 8) = 0;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 1;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0x11) = 1;
    *G<u8>(fr + 0xf) = 6;
    t1 = (u32)sub_2E88E0(r0, fr + 0, 0, 0);
    *G<u32>(r0 + 0x360) = t1;
    t2 = (u32)sub_1DA6D8(0, 0, 0, 0);
    return t2;
}

// 0x1dc5e0: machine-generated draft
// not decompiled yet: sub_303E90
GFUNC(0x1dc5e0, u32, sub_1DC5E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x524bb0);
    return sub_303E90(*G<u32>(0x540a10), ((t1 != 0) ? 8 : 9));
}

// 0x1dc608: machine-generated draft
// not decompiled yet: sub_1DA544, sub_1DAA0C, sub_2C2E84, sub_2C95C0, sub_2E80D4, sub_2E9E88, sub_2FD27C, sub_2FD2E8, sub_2FD2FC, sub_303E90, sub_304050, sub_30985C, sub_3CB644, sub_3CB81C, sub_3CC66C
GFUNC(0x1dc608, u32, sub_1DC608, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_1dc698{}, cnd_1dc72c{};
    const Frame fr(168);   // 168 bytes of locals
    t2 = (u32)sub_3CC66C();
    r6 = r0;
    r7 = 0x530640;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 == 1) {
        t3 = (u32)sub_2C95C0(0, 0x13a, 0, 0, 0.0f, f1);
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r0 = t3;
        r14 = 0;
    }
    t5 = (u32)sub_3CB644();
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 != 0) {
        t6 = (u32)sub_2C95C0(0x13e, 0x13d, r2, r3, 0.0f, f1);
        t8 = (u32)sub_3CB81C(0, 0);
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t9 = (u32)sub_2C95C0(0x13c, 0x13b, r2, r3, 0.0f, f1);
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r11 = 0x142;
    r10 = 0x540a10;
    r9 = 0;
L_1dc690:
    r5 = 0;
    r4 = 0;
L_1dc698:
    t10 = (u32)sub_2FD2FC(fr + 0xc);
    t11 = (u32)sub_2FD2E8(t10 + 0x28);
    t12 = (u32)sub_2FD27C(t11 - 0x34, r4, 0, 0, f0, f1, 0, 0, f2, f3);
    t13 = (u32)sub_2E9E88(fr + 0);
    t14 = xr.r1;
    cnd_1dc698 = (s32)(r4 + 1) < (s32)0xc8;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r5 = ((t13 != 0) ? (r5 + 1) : r5);
    r4 = r4 + 1;
    if (cnd_1dc698) goto L_1dc698;
    if (r5 != 0) {
        t16 = (u32)sub_2E80D4();
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t16 == 0) goto L_1dc7d4;
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r9;
        t17 = *G<u32>(r6 + 0x35c);
        t19 = (u32)sub_30985C(*G<u32>(r10), 0x3b, t17, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t20 = (u32)sub_1DAA0C(t19, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r2 = 0;
        r0 = t20;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        r8 = t19;
        r4 = ((t20 != 0) ? ((t20 != 0) ? 0 : r5) : r4);
        r5 = ((t20 != 0) ? 0 : r5);
        if (t20 == 0) goto L_1dc814;
    L_1dc72c:
        t21 = (u32)sub_2FD2FC(fr + 0xc);
        t22 = (u32)sub_2FD2E8(t21 + 0x28);
        t23 = (u32)sub_2FD27C(t22 - 0x34, r4, 0, 0, f0, f1, 0, 0, f2, f3);
        t24 = (u32)sub_2E9E88(fr + 0);
        t25 = xr.r1;
        cnd_1dc72c = (s32)(r4 + 1) < (s32)0xc8;
        r0 = t24;
        r1 = t25;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r5 = ((t24 != 0) ? (r5 + 1) : r5);
        r4 = r4 + 1;
        if (cnd_1dc72c) goto L_1dc72c;
        if (r5 == 0) goto L_1dc7f4;
        t27 = (u32)sub_304050(*G<u32>(r10), r8, 0, 0, f0, f1);
        t29 = (u32)sub_303E90(*G<u32>(r10), 0x3b);
        t31 = (u32)sub_2C2E84(0, 4, 0);
        r0 = t31;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1dc690;
    }
    t32 = (u32)sub_2C95C0(0x143, r11, 0, 0, 0.0f, f1);
    r3 = 0;
    r0 = t32;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_1dc808;
L_1dc7d4:
    t33 = (u32)sub_2C95C0(0x144 | (u32)((s32)0x144 >> 6), 0x144, 0, 0, 0.0f, f1);
    *G<u8>(r6 + 0x36c) = 3;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = 3;
    r14 = 0;
    goto L_1dc808;
L_1dc7f4:
    r0 = 0x143;
    r3 = 0;
    r2 = 1;
    r1 = r11;
L_1dc804:
    t34 = (u32)sub_2C95C0(r0, r1, r2, r3, 0.0f, f1);
    r0 = t34;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1dc808:
    return sub_1DA544(0, 0, 0, r3);
L_1dc814:
    r3 = 0;
    r1 = 0x146;
    r2 = 0;
    r0 = 0;
    goto L_1dc804;
}

// 0x1dc848: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x1dc848, u32, sub_1DC848, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4c9098;
    *G<u32>(t1 + 0x35c) = r2;
    *G<u8>(t1 + 0x36c) = 0;
    return t1;
}

// 0x1dc870: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x1dc870, u32, sub_1DC870, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1dc880: machine-generated draft
// not decompiled yet: sub_2E88E0
GFUNC(0x1dc880, u32, sub_1DC880, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = 0x23e1f400;
    *G<u32>(fr + 4) = 0x1dc8d8;
    *G<u32>(fr + 8) = 0;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 0;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0xf) = 6;
    *G<u8>(fr + 0x11) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 0, 0, r3);
    *G<u32>(r0 + 0x35c) = t1;
    return t1;
}

// 0x1dc8ec: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x1dc8ec, u32, sub_1DC8EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1dc8fc: machine-generated draft
// not decompiled yet: sub_307B40, sub_307B84, sub_307F4C, sub_30A6B4
GFUNC(0x1dc8fc, u32, sub_1DC8FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t3{}, t4{}, t5{}, t6{};
    float t1{}, t2{};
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
    t3 = (u32)sub_307B40(r0, r1);
    *G<u32>(t3) = 0x4cd43c;
    t4 = (u32)sub_30A6B4(t3 + 0x10, 0);
    *G<u32>(t4 + 0x18) = 0;
    *G<u32>(t4 + 0x1c) = 0;
    *G<u32>(t4 + 0x20) = 0;
    t5 = (u32)sub_307B84(t4 + 0x24, 0, 1);
    t6 = (u32)sub_307F4C(t5 - 0x24, r2);
    *G<u32>(t5 - 0x34) = 0x4c90e0;
    *G<u16>(t5 + 0x9c) = r3;
    *G<float>(t5 + 0xa0) = t1;
    *G<float>(t5 + 0xa4) = t2;
    return t5 - 0x34;
}

// 0x1dc988: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1dc988, u32, sub_1DC988, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1dc9b0: machine-generated draft
GFUNC(0x1dc9b0, u32, sub_1DC9B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    float f1{}, f2{};
    u32 t1{};
    float t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1dca78{};
    t1 = *G<u32>(r0 + 0x80);
    *G<u32>(r0 + 0x184) = t1;
    f1 = 0.5f;
    r3 = t1;
    f0 = f0 * 0.5f;
    r1 = 0;
    if ((s32)t1 > (s32)0) goto L_1dc9e4;
    return r0;
L_1dc9d8:
    r2 = (((s32)r1 > (s32)0) ? (r1 - 1) : r2);
    if ((s32)r1 > (s32)0) goto L_1dc9e8;
L_1dc9e4:
    r2 = r3 - 1;
L_1dc9e8:
    t2 = *G<float>(r0 + (r1 << 3));
    t3 = *G<float>(r0 + (r2 << 3));
    r12 = r0 + (r1 << 3);
    r4 = r0 + (r2 << 3);
    f1 = t2;
    f2 = t3;
    r2 = (r0 + 0x84) + (r1 << 4);
    if (t2 < t3) {
        *G<float>(r2) = f1 - f0;
        t4 = *G<float>(r4);
        *G<float>(r2 + 8) = t4 + f0;
        f1 = t4 + f0;
    } else {
        *G<float>(r2) = f2 - f0;
        t5 = *G<float>(r12);
        *G<float>(r2 + 8) = t5 + f0;
        f1 = t5 + f0;
    }
    t6 = *G<float>(r12 + 4);
    t7 = *G<float>(r4 + 4);
    f1 = t6;
    f2 = t7;
    if (t6 < t7) {
        *G<float>(r2 + 4) = f1 - f0;
        t8 = *G<float>(r4 + 4);
        *G<float>(r2 + 0xc) = t8 + f0;
        f1 = t8 + f0;
    } else {
        *G<float>(r2 + 4) = f2 - f0;
        t9 = *G<float>(r12 + 4);
        *G<float>(r2 + 0xc) = t9 + f0;
        f1 = t9 + f0;
    }
    cnd_1dca78 = (s32)(r1 + 1) < (s32)r3;
    r1 = r1 + 1;
    if (cnd_1dca78) goto L_1dc9d8;
    return r0;
}

// 0x1dca90: machine-generated draft
// not decompiled yet: sub_41CFF8, sub_41D080
GFUNC(0x1dca90, u32, sub_1DCA90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t13{}, t3{}, t6{};
    float t1{}, t10{}, t11{}, t12{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_1dcac0{}, cnd_1dcacc{}, cnd_1dcad8{}, cnd_1dcae4{};
    t1 = *G<float>(r1 + 8);
    t3 = (u32)sub_41D080(r0 + 0x188, 0, 0, 0, *G<float>(r1), t1, 0, 0, 50.0f);
    r6 = r1;
    r7 = r0;
    f2 = 50.0f;
    f18 = f0;
    r14 = 0;
    r0 = t3;
    if ((t3 + 1) != 0) {
        cnd_1dcac0 = r0 == 0;
        r0 = ((r0 == 0) ? 2 : r0);
        if (cnd_1dcac0) goto L_1dcbd8;
        cnd_1dcacc = r0 == 1;
        r0 = ((r0 == 1) ? 4 : r0);
        if (cnd_1dcacc) goto L_1dcbd8;
        cnd_1dcad8 = r0 == 2;
        r0 = ((r0 == 2) ? 3 : r0);
        if (cnd_1dcad8) goto L_1dcbd8;
        cnd_1dcae4 = r0 == 3;
        r0 = ((r0 == 3) ? 1 : r0);
        if (cnd_1dcae4) goto L_1dcbd8;
    }
    t4 = *G<float>(r6 + 8);
    t6 = (u32)sub_41CFF8(r7 + 0x188, 0, 0, 0, *G<float>(r6), t4);
    f1 = 3.1415927410125732f;
    f0 = -1.5707963705062866f;
    r0 = t6;
    r14 = 0;
    r1 = 2;
    r2 = 3;
    if (t6 != 0) {
        f2 = 1.5707963705062866f;
        r3 = 4;
        if (r0 == 1) goto L_1dcb54;
        f1 = 0.0f;
        r2 = 1;
        if (r0 != 2) {
            if (r0 != 3) goto L_1dcb64;
            goto L_1dcb54;
        }
    }
    f16 = f0;
    f17 = f1;
    r4 = r1;
    r5 = r2;
    goto L_1dcb64;
L_1dcb54:
    f16 = f2;
    f17 = f1;
    r4 = r3;
    r5 = r2;
L_1dcb64:
    t7 = subf_31ECA0(0, 0, 0, 0, f18 * 40.7436637878418f, 0.0f, 0, 0, f2);
    t8 = subf_30E9EC(0, 0, 0, 0, f18 * 40.7436637878418f, 0.0f);
    t9 = subf_31ECA0(0, 0, 0, 0, f16 * 40.7436637878418f, 0.0f, 0, 0, 0.0f);
    t10 = subf_30E9EC(0, 0, 0, 0, f16 * 40.7436637878418f, 0.0f);
    t11 = subf_31ECA0(0, 0, 0, 0, f17 * 40.7436637878418f, 0.0f, 0, 0, 0.0f);
    t12 = subf_30E9EC(0, 0, 0, 0, f17 * 40.7436637878418f, 0.0f);
    t13 = (!(((t7 * t9) + t8 * t10) > ((t7 * t11) + t8 * t12)) ? r5 : r4);
    f21 = f17 * 40.7436637878418f;
    f18 = t8;
    f0 = t12;
    r0 = t13 & 0xff;
    r1 = 0;
    r14 = 0;
    f1 = (t7 * t9) + t8 * t10;
    f2 = (t7 * t11) + t8 * t12;
    f19 = t7;
    f16 = t10;
    f20 = t9;
    r4 = t13;
    f17 = t11;
L_1dcbd8:
    return r0;
}

// 0x1dccf0: machine-generated draft
GFUNC(0x1dccf0, u32, sub_1DCCF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t6{};
    float t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x80);
    f1 = 50.0f + (float)(s32)r2 * 100.0f;
    f3 = 50.0f + (float)(s32)r1 * 100.0f;
    f0 = 50.0f + (float)(s32)r1 * 100.0f;
    f2 = 100.0f;
    r3 = t1;
    f4 = 50.0f + (float)(s32)r2 * 100.0f;
    if (t1 >= 0x10) goto L_1dcdb4;
    f0 = (float)(s32)r1 * f2;
    f1 = (float)(s32)r2 * f2;
    if (r3 == 0) goto L_1dcdb8;
    t2 = *G<float>(r0 + 0x188);
    t3 = *G<float>(r0 + 0x18c);
    *G<float>(r0 + 0x188) = fselect(!(t2 > f0), t2, f0);
    *G<float>(r0 + 0x18c) = fselect((t3 > f1), f1, t3);
    t4 = *G<float>(r0 + 0x190);
    t5 = *G<float>(r0 + 0x194);
    *G<float>(r0 + 0x190) = fselect((t4 > f0), t4, f0);
    *G<float>(r0 + 0x194) = fselect((t5 > f1), t5, f1);
    f5 = t5;
    f2 = t4;
    f0 = fselect((t4 > f0), t4, f0);
    f1 = fselect((t5 > f1), t5, f1);
L_1dcda0:
    *G<float>(r0 + (r3 << 3)) = f3;
    *G<float>((r0 + (r3 << 3)) + 4) = f4;
    t6 = *G<u32>(r0 + 0x80);
    *G<u32>(r0 + 0x80) = t6 + 1;
    r1 = t6 + 1;
L_1dcdb4:
    return r0;
L_1dcdb8:
    *G<float>(r0 + 0x188) = f0;
    *G<float>(r0 + 0x18c) = f1;
    *G<float>(r0 + 0x190) = f0;
    *G<float>(r0 + 0x194) = f1;
    r1 = r0 + 0x190;
    goto L_1dcda0;
}

// 0x1dcdd4: machine-generated draft
// not decompiled yet: sub_2DC998, sub_2EC658, sub_2F82F4, sub_2F8444, sub_2F9658, sub_309A20, sub_320C24
GFUNC(0x1dcdd4, u32, sub_1DCDD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t26{}, t28{}, t29{}, t31{}, t34{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(r0 + 0x198) = r1;
    *G<u32>(r0 + 0x19c) = r2;
    *G<u8>(fr + 0xc) = 0;
    *G<u8>(fr + 0xd) = 2;
    *G<u8>(fr + 0xe) = 0;
    *G<u8>(fr + 0xf) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0) = 4;
    *G<u32>(fr + 4) = 0x566ef927;
    *G<u32>(fr + 8) = 0x67478400;
    t2 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x1a0) = t2;
    t5 = vcallx(t2, 3, 0, *G<u32>(*G<u32>(t2) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t6 = *G<u32>(r0 + 0x1a0);
    *G<u32>(t6 + 0x78) = r1;
    *G<u32>(t6 + 0x7c) = r2;
    *G<u32>(t6 + 0x80) = r3;
    *G<u8>(t6 + 0x84) = 0;
    *G<u8>(t6 + 0x85) = 0;
    *G<u8>(t6 + 0x8b) = 1;
    t8 = *G<u32>(0x4ec440);
    t9 = (u32)sub_2F82F4();
    t12 = *G<u32>(*G<u32>(t8 + 0x2dc));
    if (t12 > t9) { *G<u32>(t8 + 0x2e4) = ((t12 <= t9) ? 0xffffffff : t9); }
    if (t12 > t9) { *G<u8>(t8 + 0x2ec) = 1; }
    t13 = (u32)sub_309A20(t8 + 0x2d8, ((t12 <= t9) ? 0xffffffff : t9));
    t14 = xr.r1;
    *G<u32>(t8 + 0x2e8) = t13;
    t15 = *G<u32>(t13 + 0x10);
    r4 = r0;
    r5 = t8 + 0x2d8;
    r6 = 0x4ec440;
    r1 = t14;
    r8 = 1;
    r2 = 0;
    r7 = t15;
    r3 = 0;
    r14 = 0;
    r0 = t13;
    if (t15 != 0) {
        t16 = *G<u32>(r6);
        t18 = *G<u32>(*G<u32>(t16 + 0x42c));
        if (t18 > r7) { *G<u32>(t16 + 0x434) = r7; }
        if (t18 > r7) { *G<u8>(t16 + 0x43c) = r8; }
        t19 = (u32)sub_309A20(t16 + 0x428, ((t18 <= r7) ? 0xffffffff : r7));
        *G<u32>(t16 + 0x438) = t19;
        t21 = *G<u8>(t19 + 0x4c);
        r0 = t19;
        r1 = t21;
        r6 = 1;
        r2 = 0;
        r14 = 0;
        r5 = t19;
        if (t21 != 0) {
            t23 = (u32)sub_2F8444(r7, r1, *G<u32>(r5 + 4));
            r2 = 0;
            r0 = t23;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r6 = ((t23 != 0) ? 0 : r6);
        }
        t24 = *G<u8>(r5 + 0x4b);
        r1 = t24;
        if (t24 != 0) {
            t26 = (u32)sub_2F8444(r7, r1, *G<u32>(r5));
            r2 = 0;
            r0 = t26;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (t26 == 0) goto L_1dcf7c;
        }
        if (r6 != 0) {
            *G<u16>(*G<u32>(r4 + 0x1a0) + 0x5e) = r7;
            t28 = (u32)sub_320C24(0x1c, 0, 0, r3);
            t29 = xr.r1;
            r0 = t28;
            r1 = t29;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t28 != 0) {
                t31 = (u32)sub_2DC998(r0, r7, *G<u32>(r4 + 0x1a0));
                r2 = 0;
                r1 = 0;
                r0 = t31;
                r3 = 0;
                r14 = 0;
            }
            t34 = (u32)sub_2F9658(*G<u32>(*G<u32>(0x5361e4) + 0x18), r0, r2, r3, f0);
            r1 = 0;
            r0 = t34;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_1dcf7c:
    return r0;
}

// 0x1dcf9c: machine-generated draft
// not decompiled yet: sub_31F1A0

// 0x1dcfd8: machine-generated draft
// not decompiled yet: sub_2FF170
GFUNC(0x1dcfd8, u32, sub_1DCFD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{};
    float t5{};
    t1 = *G<u32>(r0 + 0x1a0);
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t3 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t4 = xr.r1;
        t5 = xr.s1;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t5;
    }
    return r4;
}

// 0x1dd004: machine-generated draft
// not decompiled yet: sub_2C904C
GFUNC(0x1dd004, u32, sub_1DD004, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_1dd05c{};
    t1 = *G<u16>(0x15d8 + r0);
    r1 = t1;
    r4 = t1 - 1;
    if (!((s32)(t1 - 1) < 0)) {
        r5 = r0 + 0x1074;
        r6 = r0 + 0x1574;
        r7 = r0 + 0x1574;
    L_1dd030:
        t3 = (u32)sub_2C904C(*G<u32>(r5 + (r4 << 2)), 0, 0, r3, f0, f1);
        t4 = *G<u16>(r6 + 0x64);
        *G<u16>(r6 + 0x64) = (u32)(u16)(t4 - 1);
        r0 = (u32)(u16)(t4 - 1);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)(u32)(u16)(t4 - 1) > (s32)r4) {
            t5 = *G<u16>(r7 + 0x64);
            t6 = *G<u32>(r5 + (t5 << 2));
            *G<u32>(r5 + (r4 << 2)) = t6;
            r1 = t5;
            r2 = t6;
        }
        cnd_1dd05c = !((s32)(r4 - 1) < 0);
        r4 = r4 - 1;
        if (cnd_1dd05c) goto L_1dd030;
    }
    return r0;
}

// 0x1dd06c: machine-generated draft
// not decompiled yet: sub_2C8DE0, sub_309A20, sub_31F33C, sub_322234
GFUNC(0x1dd06c, u32, sub_1DD06C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t30{}, t32{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t27{}, t29{}, t4{};
    bool cnd_1dd0dc{}, cnd_1dd168{}, cnd_1dd174{}, cnd_1dd18c{}, cnd_1dd1b0{}, cnd_1dd1bc{}, cnd_1dd268{};
    const Frame fr(228, 4);   // 224 bytes of locals, 1 stack arguments
    *G<u32>(fr + 224) = a4;
    *G<u32>(fr + 172) = r0;
    *G<u32>(fr + 176) = r1;
    *G<u32>(fr + 180) = r2;
    *G<u32>(fr + 184) = r3;
    t1 = *G<u32>(0x5b8154);
    t2 = *G<u32>(fr + 0xac);
    t3 = *G<u32>(fr + 0xb0);
    t4 = *G<float>(fr + 0xe0);
    t5 = *G<u8>(t2 + 0x15e8);
    if (t1 == t3) { t6 = *G<u16>(0x5b8158); }
    t7 = *G<u32>(t2 + 0x15dc);
    r7 = 0x5b8154;
    r2 = ((t1 == t3) ? t6 : t1);
    r0 = t5;
    r1 = t3;
    f16 = t4;
    r12 = t2 + 0x15dc;
    r4 = t7;
    if (!((t1 == t3) && (((t1 == t3) ? t6 : t1) == t5))) {
        *G<u32>(r7) = r1;
        *G<u16>(r7 + 4) = r0;
        if (r3 != 0) {
            t8 = *G<u32>(r3 + 8);
            if (r0 == 1) { t9 = *G<u32>(r3 + 0xc); }
            r0 = ((r0 == 1) ? t9 : t8) + r3;
            r1 = 0;
            r3 = 0x51;
        L_1dd0dc:
            t10 = *G<u32>(r0);
            *G<u16>((r7 + (r1 << 1)) + 6) = t10;
            cnd_1dd0dc = r3 != 1;
            r2 = t10;
            r0 = r0 + 4;
            r12 = r7 + (r1 << 1);
            r3 = r3 - 1;
            r1 = r1 + 1;
            if (cnd_1dd0dc) goto L_1dd0dc;
        } else {
            t11 = (u32)sub_31F33C(r7 + 6, 0xa2);
            r1 = 0;
            r0 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r10 = 0x11e;
            r8 = 0;
            r9 = fr + 0;
        L_1dd110:
            r5 = 0;
            r6 = r8 + 0x17;
        L_1dd118:
            t12 = (u32)sub_322234(fr + 0, 0xa4);
            r1 = r8;
            r0 = t12;
            r2 = 0;
            r3 = r5 + 0xf;
            r14 = 0;
        L_1dd12c:
            r0 = r5;
        L_1dd130:
            t14 = r1 + ((((r0 << 4) - r0) + (((r0 << 4) - r0) << 2)) << 2);
            t15 = *G<u8>((r4 + (t14 << 1)) + 1);
            r12 = r4 + (t14 << 1);
            r11 = t15;
            if ((t15 & 4) == 0) {
                t16 = *G<u8>(r12);
                r12 = t16;
                if ((s32)t16 > (s32)0) {
                    t17 = *G<u16>(r9 + (r12 << 1));
                    *G<u16>(r9 + (r12 << 1)) = t17 + 1;
                    r12 = r9 + (r12 << 1);
                    r11 = t17 + 1;
                }
            }
            cnd_1dd168 = (s32)(r0 + 1) < (s32)r3;
            r0 = r0 + 1;
            if (cnd_1dd168) goto L_1dd130;
            cnd_1dd174 = (s32)(r1 + 1) < (s32)r6;
            r1 = r1 + 1;
            if (cnd_1dd174) goto L_1dd12c;
            r0 = fr + 0;
            r1 = 0;
            r3 = 0x51;
        L_1dd18c:
            t18 = *G<u16>(r0);
            t19 = *G<u16>((r7 + (r1 << 1)) + 6);
            if (t19 < t18) { *G<u16>((r7 + (r1 << 1)) + 6) = t18; }
            cnd_1dd18c = r3 != 1;
            r12 = r7 + (r1 << 1);
            r11 = t18;
            r14 = t19;
            r0 = r0 + 2;
            r3 = r3 - 1;
            r1 = r1 + 1;
            if (cnd_1dd18c) goto L_1dd18c;
            cnd_1dd1b0 = (s32)(r5 + 1) < (s32)r10;
            r5 = r5 + 1;
            if (cnd_1dd1b0) goto L_1dd118;
            cnd_1dd1bc = (s32)(r8 + 1) < (s32)0x116;
            r0 = 0x116;
            r8 = r8 + 1;
            if (cnd_1dd1bc) goto L_1dd110;
        }
    }
    r6 = 0x4ec440;
    f17 = 1.0f;
    r4 = 2;
    r7 = 1;
    r8 = 8;
L_1dd1e0:
    t20 = *G<u32>(r6);
    t22 = *G<u32>(*G<u32>(t20 + 0x65c));
    if (t22 > r4) { *G<u32>(t20 + 0x664) = r4; }
    if (t22 > r4) { *G<u8>(t20 + 0x66c) = r7; }
    t23 = (u32)sub_309A20(t20 + 0x658, ((t22 <= r4) ? 0xffffffff : r4));
    t24 = xr.r1;
    *G<u32>(t20 + 0x668) = t23;
    t25 = *G<u32>(t23);
    r0 = t23;
    r1 = t24;
    r5 = t20 + 0x658;
    r2 = 0;
    r14 = 0;
    r3 = t25;
    if (t25 != 0) {
        t26 = *G<u32>(fr + 0xb4);
        t27 = *G<float>(fr + 0xb0);
        t29 = *G<float>(*G<u32>(t26 + 0x10) + 0x50);
        *G<float>(fr + 0) = t29;
        *G<u32>(fr + 4) = r8;
        *G<float>(fr + 8) = t27;
        *G<float>(fr + 0xc) = f16;
        t30 = *G<u16>((0x5b8154 + (r4 << 1)) + 6);
        t32 = (u32)sub_2C8DE0(*G<u32>(fr + 0xac) + (((r4 + (r4 << 2)) + (r4 << 3)) << 2), r4, t30, r3, f17, t29, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t32;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_1dd268 = (s32)(r4 + 1) < (s32)0x51;
    r4 = r4 + 1;
    if (cnd_1dd268) goto L_1dd1e0;
    return r0;
}

// 0x1dd298: machine-generated draft
// not decompiled yet: sub_179AC0, sub_2C904C, sub_2E7CF4, sub_2F2EF8, sub_307DD8, sub_3150D4, sub_31F33C, sub_321E1C
EXTRA_RESULTS(0x1dd298, 2)
GFUNC(0x1dd298, u32, sub_1DD298, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{}, f30{}, f31{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t6{}, t61{}, t65{}, t68{}, t7{}, t74{}, t76{}, t8{}, t82{}, t83{}, t84{}, t85{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{};
    float t48{}, t49{}, t77{}, t78{}, t79{}, t86{};
    bool cnd_1dd33c{}, cnd_1dd358{}, cnd_1dd3b4{}, cnd_1dd4e8{}, cnd_1dd5b4{}, cnd_1dd784{};
    const Frame fr(304);   // 304 bytes of locals
    *G<u32>(fr + 260) = r0;
    *G<u32>(fr + 264) = r1;
    *G<float>(fr + 252) = f0;
    *G<float>(fr + 256) = f1;
    t1 = (u32)sub_31F33C(fr + 0x18, 0x5e);
    t2 = *G<u32>(fr + 0x104);
    t3 = *G<u16>(t2 + 0x15e6);
    t4 = *G<u32>(fr + 0x104);
    *G<u32>(fr + 0x10) = t3 >> 1;
    t5 = *G<u16>(t2 + 0x15d8);
    r6 = r1;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t2 + 0x1500;
    r10 = (t3 + (t3 << 1)) >> 2;
    r7 = t4 + 0x1074;
    r8 = t4 + 0x1574;
    r4 = t5 - 1;
    r9 = (((s32)(t5 - 1) >= (s32)0) ? (t4 + 0x1574) : r9);
    r1 = t4;
    if ((s32)(t5 - 1) >= (s32)0) {
    L_1dd2fc:
        t6 = *G<u32>(r7 + (r4 << 2));
        t7 = *G<u16>(r6);
        t8 = *G<u16>(r6 + 4);
        t9 = *G<u16>(r5 + 0xe4);
        t10 = *G<u16>(t6 + 2);
        t11 = *G<u16>(t6 + 4);
        if ((s32)t9 > (s32)(u32)(s32)(s16)(t10 - t7)) { t12 = *G<u16>(r5 + 0xe6); }
        t13 = ((s32)t9 <= (s32)(u32)(s32)(s16)(t10 - t7)) || ((s32)(((s32)t9 > (s32)(u32)(s32)(s16)(t10 - t7)) ? t12 : t11) <= (s32)(u32)(s32)(s16)(t11 - t8));
        r0 = t6;
        r3 = (u32)(s32)(s16)(t11 - t8);
        r11 = t8;
        r1 = t9;
        r2 = (u32)(s32)(s16)(t10 - t7);
        r12 = (((s32)t9 > (s32)(u32)(s32)(s16)(t10 - t7)) ? t12 : t11);
        if (t13 == 0) {
            if ((s32)r10 <= (s32)r3) {
                cnd_1dd33c = ((s32)r2 <= (s32)1) || ((s32)(((s32)r2 > (s32)1) ? (r1 - 2) : r12) <= (s32)r2);
                r12 = (((s32)r2 > (s32)1) ? (r1 - 2) : r12);
                if (cnd_1dd33c) goto L_1dd388;
            }
            t14 = *G<u32>(fr + 0x10);
            r12 = t14;
            if ((s32)t14 <= (s32)r3) {
                cnd_1dd358 = (r2 == 0) || (((r2 != 0) ? (r1 - 1) : r12) == r2);
                r12 = ((r2 != 0) ? (r1 - 1) : r12);
                if (cnd_1dd358) goto L_1dd388;
            }
            t15 = *G<u8>((fr + 0x18) + (u32)((s32)((r1 * r3) + r2) >> 3));
            *G<u8>((fr + 0x18) + (u32)((s32)((r1 * r3) + r2) >> 3)) = t15 | lslr(1, (((r1 * r3) + r2) & 7));
            r0 = (r1 * r3) + r2;
            r12 = ((r1 * r3) + r2) & 7;
            r1 = t15 | lslr(1, (((r1 * r3) + r2) & 7));
            r2 = fr + 0x18;
            r3 = t15;
            goto L_1dd3b4;
        }
    L_1dd388:
        t16 = (u32)sub_2C904C(r0, 0, 0, r3, f0, f1);
        t17 = *G<u16>(r8 + 0x64);
        *G<u16>(r8 + 0x64) = (u32)(u16)(t17 - 1);
        r0 = (u32)(u16)(t17 - 1);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)r4 < (s32)(u32)(u16)(t17 - 1)) {
            t18 = *G<u16>(r9 + 0x64);
            t19 = *G<u32>(r7 + (t18 << 2));
            *G<u32>(r7 + (r4 << 2)) = t19;
            r1 = t18;
            r2 = t19;
        }
    L_1dd3b4:
        cnd_1dd3b4 = !((s32)(r4 - 1) < 0);
        r4 = r4 - 1;
        if (cnd_1dd3b4) goto L_1dd2fc;
    }
    t20 = *G<u16>(r5 + 0xe4);
    t21 = *G<u16>(r5 + 0xe6);
    t22 = *G<u16>(r5 + 0xd8);
    r0 = t20 * t21;
    r1 = t21;
    r2 = t22;
    r10 = (u32)(u16)(t20 * t21);
    if (t22 < (u32)(u16)(t20 * t21)) {
        r4 = 0;
        if ((s32)r10 > (s32)0) {
            t23 = *G<u32>(fr + 0x104);
            *G<u32>(fr + 0xac) = t23 + 0x15dc;
            r0 = t23 + 0x15dc;
            f20 = -5.0f;
            f17 = 50.0f;
            f21 = 2.0f;
            f24 = -1.5707963705062866f;
            f25 = 3.1415927410125732f;
            f26 = 1.5707963705062866f;
            f18 = 1.0f;
            f19 = 0.009999999776482582f;
            f16 = 0.0f;
            f23 = -0.009999999776482582f;
            f22 = 0.5f;
        L_1dd420:
            t24 = *G<u8>((fr + 0x18) + (u32)((s32)r4 >> 3));
            r0 = lsrr(t24, (r4 & 7));
            r1 = r4 & 7;
            if ((lsrr(t24, (r4 & 7)) & 1) == 0) {
                t26 = (u32)sub_321E1C(r4, *G<u16>(r5 + 0xe4));
                t27 = xr.r1;
                t28 = (u32)(s32)*G<s16>(r6);
                t29 = (u32)(s32)*G<s16>(r6 + 4);
                *G<u32>(fr + 0x88) = t26 + t29;
                t30 = *G<u16>(r5 + 0xe0);
                t31 = (u32)sub_321E1C(t30 + (t27 + t28), t30);
                t32 = xr.r1;
                *G<u32>(fr + 0x8c) = t32;
                t33 = *G<u16>(r5 + 0xe2);
                t35 = (u32)sub_321E1C(*G<u32>(fr + 0x88) + t33, t33);
                t36 = xr.r1;
                t37 = *G<u32>(fr + 0xac);
                t38 = *G<u32>(fr + 0x8c);
                t39 = *G<u32>(t37);
                t40 = *G<u8>((t39 + (((t30 * t36) + t38) << 1)) + 1);
                r1 = (t30 * t36) + t38;
                r0 = t40;
                r2 = t38;
                r3 = 0;
                r14 = 0;
                r11 = t27 + t28;
                r9 = t39 + (((t30 * t36) + t38) << 1);
                if ((t40 & 4) == 0) {
                    t41 = *G<u8>(r9);
                    r0 = t41;
                    if (t41 != 0) {
                        if (r0 != 1) {
                            t42 = *G<u32>(fr + 0x104);
                            t43 = *G<u16>(t42 + (((r0 + (r0 << 2)) + (r0 << 3)) << 2));
                            r1 = t43;
                            r14 = t42 + (((r0 + (r0 << 2)) + (r0 << 3)) << 2);
                            r2 = (t42 + (((r0 + (r0 << 2)) + (r0 << 3)) << 2)) + 4;
                            r0 = 0;
                            if ((s32)t43 > (s32)0) {
                            L_1dd4d4:
                                t44 = *G<u8>(r2 + (u32)((s32)r0 >> 3));
                                r3 = lsrr(t44, (r0 & 7));
                                r12 = r0 & 7;
                                if ((lsrr(t44, (r0 & 7)) & 1) == 0) goto L_1dd4fc;
                                cnd_1dd4e8 = (s32)(r0 + 1) < (s32)r1;
                                r0 = r0 + 1;
                                if (cnd_1dd4e8) goto L_1dd4d4;
                            }
                            r0 = 0;
                            goto L_1dd524;
                        L_1dd4fc:
                            if ((s32)r0 < (s32)0) goto L_1dd784;
                            t45 = *G<u8>((r14 + 4) + (u32)((s32)r0 >> 3));
                            *G<u8>((r14 + 4) + (u32)((s32)r0 >> 3)) = t45 | lslr(1, (r0 & 7));
                            t46 = *G<u32>(r14 + 0x30);
                            r1 = t46;
                            r12 = t45;
                            r3 = r0 & 7;
                            r2 = t45 | lslr(1, (r0 & 7));
                            r0 = t46 + (r0 << 4);
                        L_1dd524:
                            *G<u32>(fr + 4) = r0;
                            if (r0 != 0) {
                                t47 = *G<u32>(fr + 0x88);
                                t48 = *G<float>(r6 + 0xc);
                                t49 = *G<float>(r6 + 8);
                                *G<float>(fr + 8) = t48 + t49 * (float)(s32)r11;
                                *G<float>(fr + 0xc) = f20;
                                *G<float>(fr + 0x10) = t48 + t49 * (float)(s32)t47;
                                t50 = *G<u8>(r9 + 1);
                                r0 = t50;
                                f0 = f18;
                                f3 = t48 + t49 * (float)(s32)t47;
                                f1 = f18;
                                f4 = t49;
                                f2 = t48 + t49 * (float)(s32)r11;
                                f27 = f18;
                                f5 = (float)(s32)r11;
                                f28 = f18;
                                if ((t50 & 0x18) != 0) {
                                    *G<float>(fr + 8) = f2 + f17;
                                    *G<float>(fr + 0x10) = f3 + f17;
                                    t51 = *G<u8>(r9 + 1);
                                    f2 = f2 + f17;
                                    f3 = f3 + f17;
                                    f27 = f21;
                                    f28 = f21;
                                    r0 = t51;
                                    f1 = (((t51 & 0x10) != 0) ? (((t51 & 0x10) != 0) ? f21 : f0) : f1);
                                    f0 = (((t51 & 0x10) != 0) ? f21 : f0);
                                }
                                t52 = *G<u8>(r9 + 1);
                                r0 = t52;
                                if ((t52 & 0x60) != 0) {
                                    cnd_1dd5b4 = (r0 & 3) == 0;
                                    r0 = r0 & 3;
                                    if (!(cnd_1dd5b4)) {
                                        if (r0 == 1) goto L_1dd5e4;
                                        if (r0 != 2) {
                                            if (r0 != 3) goto L_1dd5ec;
                                            goto L_1dd5e4;
                                        }
                                    }
                                    *G<float>(fr + 8) = f2 + f17;
                                    f2 = f2 + f17;
                                    goto L_1dd5ec;
                                L_1dd5e4:
                                    *G<float>(fr + 0x10) = f3 + f17;
                                    f2 = f3 + f17;
                                L_1dd5ec:
                                    t53 = *G<u8>(r9 + 1);
                                    r0 = t53;
                                    f27 = f21;
                                    f28 = f18;
                                    f0 = (((t53 & 0x40) != 0) ? f21 : f0);
                                    f1 = (((t53 & 0x40) != 0) ? f18 : f1);
                                }
                                t54 = *G<u32>(fr + 4);
                                t55 = *G<u32>(fr + 0x88);
                                *G<u32>(fr + 0x78) = t54;
                                t56 = *G<u8>(r9 + 1);
                                r0 = (u32)(s32)(s16)r11;
                                r2 = (u32)(s32)(s16)t55;
                                r1 = fr + 8;
                                r3 = t56 & 3;
                                if ((t56 & 3) != 0) {
                                    f30 = ((r3 == 1) ? f24 : f30);
                                    if (r3 == 1) goto L_1dd650;
                                    f30 = ((r3 == 2) ? f25 : f30);
                                    if (r3 == 2) goto L_1dd650;
                                    f30 = ((r3 == 3) ? f26 : f30);
                                    if (r3 == 3) goto L_1dd650;
                                }
                                f30 = f16;
                            L_1dd650:
                                *G<u16>(*G<u32>(fr + 0x78) + 2) = r0;
                                *G<u16>(*G<u32>(fr + 0x78) + 4) = r2;
                                t61 = (u32)sub_307DD8(*G<u32>(*G<u32>(fr + 0x78) + 8), r1);
                                *G<float>(fr + 0xa0) = f16;
                                *G<float>(fr + 0xa4) = f30;
                                *G<float>(fr + 0xa8) = f16;
                                t65 = (u32)sub_3150D4(*G<u32>(*G<u32>(fr + 0x78) + 8), fr + 0xa0, 0, 0);
                                *G<float>(fr + 0xa0) = f0 + f19;
                                *G<float>(fr + 0xa4) = f18;
                                *G<float>(fr + 0xa8) = f1 + f19;
                                t68 = (u32)sub_2E7CF4(*G<u32>(*G<u32>(fr + 0x78) + 8), fr + 0xa0);
                                t74 = vcall(*G<u32>(*G<u32>(fr + 0x78) + 8), 3, 1);
                                t76 = (u32)(s32)*G<s16>(*G<u32>(fr + 4) + 6);
                                r3 = 0;
                                f29 = f0 + f19;
                                r0 = t76;
                                f31 = f1 + f19;
                                r1 = 0;
                                r2 = 0;
                                r14 = 0;
                                if ((t76 + 1) != 0) {
                                    t77 = *G<float>(fr + 8);
                                    t78 = *G<float>(fr + 0x10);
                                    *G<float>(fr + 0x78) = f22;
                                    *G<float>(fr + 0x7c) = f22;
                                    *G<float>(fr + 0x88) = t77 * f19;
                                    *G<float>(fr + 0x8c) = t78 * f23;
                                    t79 = *G<float>(fr + 0xfc);
                                    *G<float>(fr + 0x90) = t79 * f27;
                                    *G<float>(fr + 0x94) = t79 * f28;
                                    t82 = *G<u32>(*G<u32>(*G<u32>(fr + 4) + 8) + 0x10);
                                    t83 = *G<u32>(t82 + 0x10);
                                    f1 = t79 * f27;
                                    f0 = t79 * f28;
                                    r0 = t83;
                                    r9 = t82;
                                    if ((t83 & 8) != 0) {
                                        t84 = (u32)sub_2F2EF8(r9 + 0x2c, r9 + 0x38, r2, r3);
                                        r1 = 0;
                                        r0 = t84;
                                        r2 = 0;
                                        r3 = 0;
                                        r14 = 0;
                                    }
                                    t85 = *G<u32>(fr + 4);
                                    t86 = *G<float>(r9 + 0x30);
                                    t88 = *G<u32>(*G<u32>(t85 + 8) + 0x10);
                                    *G<u32>(fr + 0) = fr + 0x90;
                                    t89 = (u32)sub_179AC0(t88, 0, fr + 0x78, fr + 0x88, t86, 0.0f, *G<u32>(fr + 0));
                                    r0 = t89;
                                    r1 = 0;
                                    r3 = 0;
                                    r2 = 0;
                                    r14 = 0;
                                }
                                t90 = *G<u16>(r5 + 0xd8);
                                r0 = t90;
                                r1 = t90 - 0x159;
                                if ((t90 - 0x100) != 0x59) {
                                    t91 = *G<u32>(fr + 4);
                                    *G<u32>(r7 + (r0 << 2)) = t91;
                                    t92 = *G<u16>(r8 + 0x64);
                                    *G<u16>(r8 + 0x64) = t92 + 1;
                                    r1 = t91;
                                    r0 = t92 + 1;
                                }
                            }
                        }
                    }
                }
            }
        L_1dd784:
            cnd_1dd784 = (s32)(r4 + 1) < (s32)r10;
            r4 = r4 + 1;
            if (cnd_1dd784) goto L_1dd420;
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x1dd7cc: machine-generated draft
// not decompiled yet: sub_31F33C
GFUNC(0x1dd7cc, u32, sub_1DD7CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u16>(r0) = 0;
    t1 = (u32)sub_31F33C(r0 + 4, 0x2c);
    *G<u32>(r0 + 0x30) = 0;
    return r0;
}

// 0x1dd7f0: machine-generated draft
// not decompiled yet: sub_3218D4

// 0x1dd814: machine-generated draft
// not decompiled yet: sub_1A59CC, sub_20DE90, sub_21485C, sub_214960, sub_2C8DAC, sub_2DA520, sub_2E830C, sub_316E60, sub_31F33C, sub_320130
GFUNC(0x1dd814, u32, sub_1DD814, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t30{}, t31{}, t32{}, t33{}, t4{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t51{}, t52{}, t54{};
    bool cnd_1ddaa0{};
    const Frame fr(40);   // 40 bytes of locals
    if (r2 != 0) { t1 = (u32)sub_31F33C(r0, ((r2 != 0) ? 0x78 : r1)); }
    *G<u16>(r0) = 2;
    *G<u8>(r0 + 2) = 2;
    *G<u8>(r0 + 3) = 2;
    t4 = (u32)sub_2C8DAC(r0 + 4, 0x4e4da0);
    t5 = *G<u32>(r1 + 4);
    *G<u32>(r0 + 0x42) = *G<u32>(t5);
    *G<u32>(r0 + 0x46) = *G<u32>(t5 + 4);
    *G<u32>(r0 + 0x4a) = *G<u32>(t5 + 8);
    *G<u32>(r0 + 0x4e) = *G<u32>(t5 + 0xc);
    t10 = *G<u32>(t5 + 0x10);
    *G<u32>(r0 + 0x52) = t10;
    *G<u32>(r0 + 0x56) = *G<u32>(t5 + 0x14);
    t12 = *G<u8>(r1 + 0x14);
    r4 = r1;
    r5 = r0;
    r2 = 0;
    r14 = 0;
    r7 = 0x530640;
    r1 = t10;
    r0 = t12;
    if ((t12 & 1) != 0) {
        t14 = (u32)sub_20DE90(fr + 8);
        t15 = *G<u32>(fr + 8);
        t16 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0) = t15;
        *G<u32>(fr + 4) = t16;
        t17 = (u32)sub_316E60(r5 + 0x2c, fr + 0);
        r0 = t17;
        r1 = fr + 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t18 = (u32)sub_320130(fr + 8);
        t19 = *G<u32>(fr + 8);
        t20 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0) = t19;
        *G<u32>(fr + 4) = t20;
        t21 = (u32)sub_316E60(r5 + 0x2c, fr + 0);
        r0 = t21;
        r1 = fr + 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t22 = *G<u8>(r5 + 0x5a);
    *G<u8>(r5 + 0x5a) = (t22 & 0xfffffff8) | 4;
    t23 = *G<u8>(r4 + 0x14);
    *G<u8>(r5 + 0x5a) = (((t22 & 0xfffffff8) | 4) & 0xffffffe7) | (0x18 & (t23 << 2));
    t24 = *G<u8>(r4 + 0x14);
    t25 = (((((t22 & 0xfffffff8) | 4) & 0xffffffe7) | (0x18 & (t23 << 2))) & 0xffffff1f) | (0xe0 & (t24 << 2));
    *G<u8>(r5 + 0x5a) = t25;
    *G<u8>(r5 + 0x5d) = *G<u16>(r4 + 8);
    *G<u8>(r5 + 0x5e) = *G<u8>(r4 + 0x17);
    *G<u8>(r5 + 0x5f) = *G<u8>(r4 + 0x18) - 1;
    *G<u8>(r5 + 0x60) = *G<u8>(r4 + 0x19) - 1;
    t30 = *G<u8>(r4 + 0x1a);
    t31 = *G<u8>(r5 + 0x61);
    *G<u8>(r5 + 0x61) = (t31 & 0xfffffff0) | ((t30 - 1) & 0xf);
    t32 = *G<u8>(r4 + 0x1c);
    t33 = (((t31 & 0xfffffff0) | ((t30 - 1) & 0xf)) & 0xffffff0f) | (((t32 << 4) - 0x10) & 0xf0);
    *G<u8>(r5 + 0x61) = t33;
    *G<u8>(r5 + 0x62) = *G<u8>(r4 + 0x1b);
    *G<u8>(r5 + 0x63) = *G<u8>(r4 + 0x1d) - 1;
    *G<u8>(r5 + 0x64) = *G<u8>(r4 + 0x1e) - 1;
    *G<u8>(r5 + 0x65) = *G<u8>(r4 + 0x1f) - 1;
    *G<u8>(r5 + 0x66) = *G<u8>(r4 + 0x20) - 1;
    *G<u8>(r5 + 0x67) = *G<u8>(r4 + 0x21) - 1;
    *G<u8>(r5 + 0x68) = *G<u8>(r4 + 0x22) - 1;
    *G<u8>(r5 + 0x69) = *G<u8>(r4 + 0x23) - 1;
    t42 = *G<u8>(r4 + 0x16);
    t43 = (((0xf & ~t42) == 0) ? r5 : (((0xf & ~t42) != 0) ? (t42 & 0xf) : t42));
    if ((0xf & ~t42) != 0) { *G<u8>(r5 + 0x5b) = t43; }
    if ((0xf & ~t42) == 0) { t44 = (u32)sub_214960(t43); }
    t45 = *G<u8>(r4 + 0x15);
    if (t45 != 0xff) { *G<u8>(r5 + 0x5c) = t45; }
    r0 = t45;
    r3 = t24;
    r2 = ((t32 << 4) - 0x10) & 0xf0;
    r12 = t23;
    r1 = 0xf & ~t42;
    if (t45 == 0xff) goto L_1dda50;
L_1dda18:
    r6 = r4 + 0xa;
    r4 = 0;
L_1dda20:
    t46 = *G<u16>(r6 + (r4 << 1));
    *G<u32>(fr + 0) = t46;
    r0 = r6 + (r4 << 1);
    r1 = t46;
    if (t46 == 0) goto L_1ddaa0;
    t48 = (u32)sub_1A59CC(0, r1);
    r0 = t48;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t48 == 0) goto L_1dda68;
    goto L_1ddaa0;
L_1dda50:
    t49 = (u32)sub_21485C(r5, 0);
    r1 = 0;
    r0 = t49;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1dda18;
L_1dda68:
    t51 = (u32)sub_2DA520(*G<u32>(r7) + 0x4a0, fr + 0, 0, 0);
    t52 = xr.r1;
    r0 = t51;
    r3 = 0;
    r2 = 0;
    r1 = t52;
    r14 = 0;
    if (t51 == 0) {
        t54 = (u32)sub_2E830C(r5, r4 & 0xff, (u32)(u16)*G<u32>(fr + 0));
        r0 = t54;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1ddaa0:
    cnd_1ddaa0 = (s32)(r4 + 1) < (s32)5;
    r4 = r4 + 1;
    if (cnd_1ddaa0) goto L_1dda20;
    return r0;
}

// 0x1ddabc: machine-generated draft
GFUNC(0x1ddabc, u32, sub_1DDABC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x74) = *G<u32>(r0 + 0x74) & 0xfcffffff;
    return r0;
}

// 0x1ddacc: machine-generated draft
// not decompiled yet: sub_1A59CC, sub_2149C0, sub_214D98, sub_2C8B3C, sub_2C8DAC, sub_2DA520, sub_2E830C, sub_316E60, sub_31F33C, sub_320130
GFUNC(0x1ddacc, u32, sub_1DDACC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t18{}, t20{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1ddbdc{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = (u32)sub_31F33C(r0, 0x78);
    *G<u16>(r0) = 2;
    *G<u8>(r0 + 2) = 2;
    *G<u8>(r0 + 3) = 2;
    t4 = (u32)sub_2C8DAC(r0 + 4, r1);
    t5 = (u32)sub_320130(fr + 0);
    t6 = *G<u32>(fr + 0);
    t7 = *G<u32>(fr + 4);
    *G<u32>(fr + 8) = t6;
    *G<u32>(fr + 0xc) = t7;
    t8 = (u32)sub_316E60(r0 + 0x2c, fr + 8);
    *G<u8>(r0 + 0xa) = r2;
    t9 = (u32)sub_2C8B3C(fr + 0x10, r0 + 4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_214D98(r0, fr + 0x10, r3);
    t11 = *G<u8>(r0 + 0x35);
    r7 = r1;
    r4 = r2;
    r6 = r3;
    r5 = r0;
    r14 = 0;
    r8 = 0x530640;
    r1 = 0;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    if (t11 == 0) {
        t12 = (u32)sub_2149C0(r5, fr + 0x10);
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t12;
        r4 = 0;
    L_1ddb78:
        t13 = *G<u16>(r6 + (r4 << 1));
        *G<u32>(fr + 4) = t13;
        r0 = r6 + (r4 << 1);
        r1 = t13;
        if (t13 != 0) {
            t15 = (u32)sub_1A59CC(0, r1);
            r0 = t15;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t15 == 0) {
                t17 = (u32)sub_2DA520(*G<u32>(r8) + 0x4a0, fr + 4, 0, 0);
                t18 = xr.r1;
                r0 = t17;
                r3 = 0;
                r2 = 0;
                r1 = t18;
                r14 = 0;
                if (t17 == 0) {
                    t20 = (u32)sub_2E830C(r5, r4 & 0xff, (u32)(u16)*G<u32>(fr + 4));
                    r0 = t20;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        cnd_1ddbdc = (s32)(r4 + 1) < (s32)5;
        r4 = r4 + 1;
        if (cnd_1ddbdc) goto L_1ddb78;
    }
    return r0;
}

// 0x1ddbf4: machine-generated draft
GFUNC(0x1ddbf4, u32, sub_1DDBF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x74) = (*G<u32>(r0 + 0x74) & 0xfcffffff) | 0x2000000;
    return r0;
}

// 0x1ddc08: machine-generated draft
GFUNC(0x1ddc08, u32, sub_1DDC08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x74);
    r1 = t1;
    r2 = (t1 << 6) >> 0x1e;
    if (((t1 << 6) >> 0x1e) != 2) {
        *G<u32>(r0 + 0x74) = (r1 & 0xfcffffff) | 0x1000000;
        r1 = (r1 & 0xfcffffff) | 0x1000000;
    }
    return r0;
}

// 0x1ddc2c: machine-generated draft
// not decompiled yet: sub_2FD2E8, sub_2FD2FC
GFUNC(0x1ddc2c, u32, sub_1DDC2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2FD2FC(r0 + 4);
    t2 = (u32)sub_2FD2E8(t1 + 0x28);
    return t2 - 0x2c;
}

// 0x1ddc48: machine-generated draft
GFUNC(0x1ddc48, u32, sub_1DDC48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u8>(r0);
    t2 = *G<u8>(r0 + 1);
    t3 = *G<u8>(r0 + 2);
    t4 = *G<u8>(r0 + 3);
    *G<u8>(r0 + 4) = (t1 + r1) & 0xff;
    *G<u8>(r0 + 5) = (r1 + t2) & 0xff;
    *G<u8>(r0 + 6) = (t3 + r2) & 0xff;
    *G<u8>(r0 + 7) = (t4 + r2) & 0xff;
    if (((t1 + r1) & 0xff) > 0xc7) { *G<u8>(r0 + 4) = 0xc7; }
    if (((r1 + t2) & 0xff) > 0xc7) { *G<u8>(r0 + 5) = 0xc7; }
    if (((t3 + r2) & 0xff) > 0x95) { *G<u8>(r0 + 6) = 0x95; }
    if (((t4 + r2) & 0xff) > 0x95) { *G<u8>(r0 + 7) = 0x95; }
    return r0;
}

// 0x1ddcbc: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2D471C, sub_2EDFAC, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_305B98, sub_305D18, sub_307ADC, sub_30921C, sub_309284, sub_309340, sub_309358, sub_30A218
GFUNC(0x1ddcbc, u32, sub_1DDCBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t4{}, t5{}, t8{}, t9{};
    float t16{}, t20{}, t25{}, t7{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_309358(1);
    t4 = (u32)sub_309340(fr + 0, t3);
    t5 = (u32)sub_30921C(fr + 0, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = xr.s1;
    t8 = (u32)sub_30A218(5);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t7;
    f16 = 0.0f;
    f17 = 1.0f;
    f18 = 0.20000000298023224f;
    r0 = t8;
    if (t8 != 2) {
        t9 = (u32)sub_30A218(4);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 == 2) goto L_1ddd8c;
        t10 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, f1);
        t11 = (u32)sub_307ADC(1);
        t12 = xr.r1;
        r0 = t11;
        r1 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t11 == 0) goto L_1dddc8;
        goto L_1ddde0;
    }
    t13 = (u32)sub_2FD338(0x1c6c, 0, 0, 0, f18, f1);
    t14 = (u32)sub_30921C(fr + 0, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t15 = xr.r1;
    t16 = xr.s1;
    r3 = 0;
    r0 = t14;
    r2 = 0;
    r1 = t15;
    r14 = 0;
    f1 = t16;
    goto L_1dde58;
L_1ddd8c:
    t17 = (u32)sub_2FD338(0x1c6b, 0, 0, 0, f18, f1);
    t18 = (u32)sub_30921C(fr + 0, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t19 = xr.r1;
    t20 = xr.s1;
    r3 = 0;
    r0 = t18;
    r2 = 0;
    r1 = t19;
    r14 = 0;
    f1 = t20;
    goto L_1dde58;
L_1dddc8:
    t21 = (u32)sub_2FDE20(0x1c68, 0, 0, 0, f18, f1, 0, 0, f2, f3);
    r3 = 0;
    r0 = t21;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_1ddde0:
    t22 = (u32)sub_2FDDF0(0x1c69, 0, 0, 0, f18, f1, 0, 0, f2, f3);
    t23 = (u32)sub_30921C(fr + 0, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t25 = xr.s1;
    t26 = (u32)sub_305D18(0, 1);
    t27 = *G<u32>(0x530640);
    t28 = (u32)sub_305B98();
    *G<u32>(t27 + 0xa3c) = t28;
    t29 = *G<u32>(0x530640);
    *G<u8>(t29 + 0x406) = *G<u8>(t29 + 0x406) | 2;
    t31 = (u32)sub_2EDFAC(8, 0);
    r3 = 0;
    r0 = t31;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    f1 = t25;
    r5 = 0x530640;
    r4 = t27;
L_1dde58:
    t32 = (u32)sub_309284(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t32;
}

// 0x1dde8c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1dde8c, u32, sub_1DDE8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1ddeb4: machine-generated draft
// not decompiled yet: sub_3085D8
GFUNC(0x1ddeb4, u32, sub_1DDEB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t3{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = 0x5b8c38;
    t1 = (u32)sub_3085D8(r0 + 0x10, 2, 1, 0, 0.0f, f1, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 0x5b8c38;
    t3 = (u32)sub_3085D8(r0 + 0x10, 2, 3, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 0x5b8c38;
    t5 = (u32)sub_3085D8(r0 + 0x10, 2, 4, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t5;
}

// 0x1ddf34: machine-generated draft
// not decompiled yet: sub_2CC4F8, sub_2D4670, sub_2D46AC, sub_2D471C, sub_2F5220, sub_2F5278, sub_2FD050, sub_2FD338, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_305D18, sub_307ADC, sub_3085D8, sub_308D84, sub_308EA4, sub_30921C, sub_30A218
GFUNC(0x1ddf34, u32, sub_1DDF34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t31{}, t33{}, t34{}, t37{}, t38{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t51{}, t53{}, t54{}, t57{}, t58{}, t6{}, t60{}, t62{}, t63{}, t66{}, t67{}, t7{}, t9{};
    float t21{}, t36{}, t40{}, t5{}, t56{}, t65{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = xr.s1;
    t6 = (u32)sub_30A218(0xe);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t5;
    f16 = 0.0f;
    f18 = 1.0f;
    f19 = 0.20000000298023224f;
    r0 = t6;
    if (t6 == 2) goto L_1ddfd8;
    t7 = (u32)sub_307ADC(1);
    t9 = (u32)sub_2FD338(((t7 != 0) ? 0x1ceb : ((t7 == 0) ? 0x1cea : t7)), 0, 0, 0, f19, 0.0f);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1ddfac:
    t10 = (u32)sub_30921C(r4 + 0x10, 0x58, 0, r3, f18, f16, 0, 0, f2, f3);
    return sub_2D4670(r4);
L_1ddfd8:
    t13 = (u32)sub_308EA4(0x1a, 2);
    t14 = xr.r1;
    r1 = t14;
    r0 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 != 0) {
        t15 = (u32)sub_2FD338(0x1ced, 0, 0, 0, f19, f1);
        r3 = 0;
        r0 = t15;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    } else {
        t16 = (u32)sub_308EA4(0x1a, 3);
        t18 = (u32)sub_2FD338(((t16 == 0) ? 0x1cee : ((t16 != 0) ? 0x1cec : t16)), 0, 0, 0, f19, f1);
        r1 = 0;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t19 = (u32)sub_30921C(r4 + 0x10, 0x58, 0, r3, f18, f16, 0, 0, f2, f3);
    t21 = xr.s1;
    t22 = (u32)sub_305D18(2, 0);
    t23 = (u32)sub_305D18(3, 0);
    *G<u32>(fr + 0) = 0;
    t24 = (u32)sub_2F5278(0x1ce9, 0, 0, 0, 0.0f, t21, *G<u32>(fr + 0));
    r2 = 0;
    r1 = 0;
    r0 = t24;
    r3 = 0;
    r14 = 0;
    f17 = 160.0f;
    f20 = 0.699999988079071f;
    if (t24 != 0) {
        t25 = (u32)sub_2CC4F8();
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t25 >= 0x3e8) {
            t26 = (u32)sub_303FB4(0x48, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            t28 = (u32)sub_2FD050(0x16b, 1, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t29 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<float>(fr + 4) = f16;
            *G<float>(fr + 8) = f17;
            *G<float>(fr + 0xc) = f16;
            *G<u32>(fr + 0) = fr + 4;
            t31 = (u32)sub_3085D8(r4 + 0x10, 2, 3, 1, f20, 0.0f, *G<u32>(fr + 0));
            t33 = (u32)sub_2F5220(0, 0, 0, 0, f20);
            t34 = (u32)sub_30921C(r4 + 0x10, 0x5b, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
            t36 = xr.s1;
            t37 = (u32)sub_2FD338(0x1cf1, 0, 0, 0, f19, t36);
            t38 = (u32)sub_30921C(r4 + 0x10, 0x58, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
            t40 = xr.s1;
            t41 = (u32)sub_303F58(2, 0, 0, 0, 1.2999999523162842f, t40, 0, 0, 0.0f, 0.0f);
            t42 = (u32)sub_303F0C();
            t43 = (u32)sub_303FB4(0x57, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t45 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
            t46 = (u32)sub_308D84(1, 0, 0, 0, 0.0f);
            t47 = (u32)sub_303EEC(2, 0, 0, 0, 1.2999999523162842f, 0.0f, 0, 0, 0.0f, 0.0f);
            t48 = (u32)sub_303F0C();
            return sub_305D18(1, 1);
        }
        t49 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        *G<float>(fr + 4) = f16;
        *G<float>(fr + 8) = f17;
        *G<float>(fr + 0xc) = f16;
        *G<u32>(fr + 0) = fr + 4;
        t51 = (u32)sub_3085D8(r4 + 0x10, 2, 1, 1, f20, 0.0f, *G<u32>(fr + 0));
        t53 = (u32)sub_2F5220(0, 0, 0, 0, f20);
        t54 = (u32)sub_30921C(r4 + 0x10, 0x5b, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
        t56 = xr.s1;
        t57 = (u32)sub_2FD338(0x1cf0, 0, 0, 0, f19, t56);
        r5 = 1;
        r0 = 3;
        r1 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t58 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        *G<float>(fr + 4) = f16;
        *G<float>(fr + 8) = f17;
        *G<float>(fr + 0xc) = f16;
        *G<u32>(fr + 0) = fr + 4;
        t60 = (u32)sub_3085D8(r4 + 0x10, 2, 4, 1, f20, 0.0f, *G<u32>(fr + 0));
        t62 = (u32)sub_2F5220(0, 0, 0, 0, f20);
        t63 = (u32)sub_30921C(r4 + 0x10, 0x5b, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
        t65 = xr.s1;
        t66 = (u32)sub_2FD338(0x1cef, 0, 0, 0, f19, t65);
        r5 = 4;
        r0 = 2;
        r1 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t67 = (u32)sub_305D18(r0, r1);
    r0 = t67;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1ddfac;
}

// 0x1de2fc: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1de2fc, u32, sub_1DE2FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1de324: machine-generated draft
// not decompiled yet: sub_2C9140, sub_2D4670, sub_2D46AC, sub_2D471C, sub_2FD338, sub_305D18, sub_306590, sub_308494, sub_30921C, sub_309284, sub_309340, sub_309358, sub_30A218
GFUNC(0x1de324, u32, sub_1DE324, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t23{}, t25{}, t26{}, t29{}, t3{}, t31{}, t33{}, t34{}, t37{}, t39{}, t4{}, t41{}, t42{}, t45{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t55{}, t57{}, t59{}, t60{}, t61{}, t64{}, t66{}, t67{}, t68{}, t8{}, t9{};
    float t7{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_309358(4);
    t4 = (u32)sub_309340(fr + 0, t3);
    t5 = (u32)sub_30921C(fr + 0, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = xr.s1;
    t8 = (u32)sub_30A218(0x18);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t7;
    f16 = 0.0f;
    f17 = 1.0f;
    f18 = 0.20000000298023224f;
    r0 = t8;
    if (t8 == 2) {
        t9 = (u32)sub_30A218(0x1c);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 == 2) {
            t10 = (u32)sub_30A218(0x1d);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 == 2) {
                t11 = (u32)sub_30A218(0x19);
                r0 = t11;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t11 == 2) goto L_1de44c;
            }
        }
    }
    t12 = (u32)sub_308494(0xa);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 2) goto L_1de4a0;
    t14 = (u32)sub_308494(9);
    t15 = xr.r1;
    r0 = t14;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 == 3) goto L_1de4f4;
    t16 = (u32)sub_2C9140(6);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 == 0) goto L_1de548;
    t17 = (u32)sub_2FD338(0x1fa8, 0, 0, 0, f18, f1);
    t18 = (u32)sub_30921C(fr + 0, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t21 = (u32)sub_2D4670(r4);
    t23 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t23;
L_1de44c:
    t25 = (u32)sub_2FD338(0x1fab, 0, 0, 0, f18, f1);
    t26 = (u32)sub_30921C(fr + 0, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t29 = (u32)sub_2D4670(r4);
    t31 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t31;
L_1de4a0:
    t33 = (u32)sub_2FD338(0x1faa, 0, 0, 0, f18, f1);
    t34 = (u32)sub_30921C(fr + 0, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t37 = (u32)sub_2D4670(r4);
    t39 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t39;
L_1de4f4:
    t41 = (u32)sub_2FD338(0x1fa9, 0, 0, 0, f18, f1);
    t42 = (u32)sub_30921C(fr + 0, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t45 = (u32)sub_2D4670(r4);
    t47 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t47;
L_1de548:
    t49 = (u32)sub_2C9140(5);
    r0 = t49;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t49 != 0) {
        t50 = (u32)sub_30A218(1);
        r0 = t50;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        switch (t50) {
            case 0: goto L_1de5d8;
            case 1: goto L_1de5f0;
            case 2: goto L_1de608;
            case 3: goto L_1de620;
            case 4: goto L_1de66c;
        }
        goto L_1de684;
    }
    t51 = (u32)sub_2FD338(0x1fa2, 0, 0, 0, f18, f1);
    t52 = (u32)sub_30921C(fr + 0, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t55 = (u32)sub_2D4670(r4);
    t57 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t57;
L_1de5d8:
    f0 = f18;
    r3 = 0;
    r0 = 0x1fa3;
    r2 = 0;
    r1 = 0;
    goto L_1de634;
L_1de5f0:
    f0 = f18;
    r3 = 0;
    r0 = 0x1fa4;
    r2 = 0;
    r1 = 0;
    goto L_1de634;
L_1de608:
    f0 = f18;
    r3 = 0;
    r0 = 0x1fa5;
    r2 = 0;
    r1 = 0;
    goto L_1de634;
L_1de620:
    f0 = f18;
    r3 = 0;
    r0 = 0x1fa6;
    r2 = 0;
    r1 = 0;
L_1de634:
    t59 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t59;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1de684;
L_1de66c:
    t60 = (u32)sub_2FD338(0x1fa7, 0, 0, 0, f18, f1);
    r3 = 0;
    r0 = t60;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_1de684:
    t61 = (u32)sub_30921C(fr + 0, 0x58, 0, r3, f17, f16, 0, 0, f2, f3);
    t64 = (u32)sub_2D4670(r4);
    t66 = (u32)sub_306590(0);
    r2 = 0;
    r1 = 0;
    r0 = t66;
    r3 = 0;
    r14 = 0;
    if (t66 == 0) {
        t67 = (u32)sub_305D18(0, 1);
        r1 = 0;
        r0 = t67;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t68 = (u32)sub_309284(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t68;
}

// 0x1de5d8: machine-generated draft
// not decompiled yet: sub_2D4670, sub_2FD338, sub_305D18, sub_306590, sub_30921C, sub_309284
GFUNC(0x1de5d8, u32, sub_1DE5D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t2{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(32, 32);   // 0 bytes of locals, 8 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>(fr + 4) = a5;
    *G<u32>(fr + 8) = a6;
    *G<u32>(fr + 12) = a7;
    *G<u32>(fr + 16) = a8;
    *G<u32>(fr + 20) = a9;
    *G<u32>(fr + 24) = a10;
    *G<u32>(fr + 28) = a11;
    f0 = f18;
    r3 = 0;
    r0 = 0x1fa3;
    r2 = 0;
    r1 = 0;
    goto L_1de634;
L_1de634:
    t1 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1de684;
L_1de684:
    t2 = (u32)sub_30921C(fr, 0x58, 0, r3, f17, f16, 0, 0, f2, f3);
    t5 = (u32)sub_2D4670(r4);
    t7 = (u32)sub_306590(0);
    r2 = 0;
    r1 = 0;
    r0 = t7;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) {
        t8 = (u32)sub_305D18(0, 1);
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = (u32)sub_309284(fr, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t9;
}

// 0x1de6e4: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1de6e4, u32, sub_1DE6E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1de70c: machine-generated draft
// not decompiled yet: sub_2C9140, sub_2D46AC, sub_2D471C, sub_2FD338, sub_305D18, sub_306590, sub_308494, sub_30921C, sub_309284, sub_309340, sub_309358, sub_30A218
GFUNC(0x1de70c, u32, sub_1DE70C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t23{}, t24{}, t27{}, t29{}, t3{}, t30{}, t33{}, t35{}, t36{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t47{}, t49{}, t5{}, t50{}, t51{}, t54{}, t55{}, t56{}, t8{}, t9{};
    float t20{}, t26{}, t32{}, t38{}, t46{}, t53{}, t7{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_309358(5);
    t4 = (u32)sub_309340(fr + 0, t3);
    t5 = (u32)sub_30921C(fr + 0, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = xr.s1;
    t8 = (u32)sub_30A218(0x18);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t7;
    f16 = 0.0f;
    f17 = 1.0f;
    f18 = 0.20000000298023224f;
    r0 = t8;
    if (t8 == 2) {
        t9 = (u32)sub_30A218(0x1c);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 == 2) {
            t10 = (u32)sub_30A218(0x1d);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 == 2) {
                t11 = (u32)sub_30A218(0x19);
                r0 = t11;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t11 == 2) goto L_1de828;
            }
        }
    }
    t12 = (u32)sub_308494(0xa);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 2) goto L_1de870;
    t14 = (u32)sub_308494(9);
    t15 = xr.r1;
    r0 = t14;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 == 3) goto L_1de8b8;
    t16 = (u32)sub_2C9140(6);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 == 0) goto L_1de900;
    t17 = (u32)sub_2FD338(0x1fb2, 0, 0, 0, f18, f1);
    t18 = (u32)sub_30921C(fr + 0, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t20 = xr.s1;
    t21 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t20, 0, 0, 0.0f, 0.0f);
    return t21;
L_1de828:
    t23 = (u32)sub_2FD338(0x1fb5, 0, 0, 0, f18, f1);
    t24 = (u32)sub_30921C(fr + 0, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t26 = xr.s1;
    t27 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t26, 0, 0, 0.0f, 0.0f);
    return t27;
L_1de870:
    t29 = (u32)sub_2FD338(0x1fb4, 0, 0, 0, f18, f1);
    t30 = (u32)sub_30921C(fr + 0, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t32 = xr.s1;
    t33 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t32, 0, 0, 0.0f, 0.0f);
    return t33;
L_1de8b8:
    t35 = (u32)sub_2FD338(0x1fb3, 0, 0, 0, f18, f1);
    t36 = (u32)sub_30921C(fr + 0, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t38 = xr.s1;
    t39 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t38, 0, 0, 0.0f, 0.0f);
    return t39;
L_1de900:
    t41 = (u32)sub_2C9140(5);
    r0 = t41;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t41 != 0) {
        t42 = (u32)sub_30A218(1);
        r0 = t42;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        switch (t42) {
            case 0: goto L_1de984;
            case 1: goto L_1de99c;
            case 2: goto L_1de9b4;
            case 3: goto L_1de9cc;
            case 4: goto L_1de9e8;
        }
        goto L_1dea00;
    }
    t43 = (u32)sub_2FD338(0x1fac, 0, 0, 0, f18, f1);
    t44 = (u32)sub_30921C(fr + 0, 0x58, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t46 = xr.s1;
    t47 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t46, 0, 0, 0.0f, 0.0f);
    return t47;
L_1de984:
    f0 = f18;
    r3 = 0;
    r0 = 0x1fad;
    r2 = 0;
    r1 = 0;
    goto L_1de9e0;
L_1de99c:
    f0 = f18;
    r3 = 0;
    r0 = 0x1fae;
    r2 = 0;
    r1 = 0;
    goto L_1de9e0;
L_1de9b4:
    f0 = f18;
    r3 = 0;
    r0 = 0x1faf;
    r2 = 0;
    r1 = 0;
    goto L_1de9e0;
L_1de9cc:
    f0 = f18;
    r3 = 0;
    r0 = 0x1fb0;
    r2 = 0;
    r1 = 0;
L_1de9e0:
    t49 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t49;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1dea00;
L_1de9e8:
    t50 = (u32)sub_2FD338(0x1fb1, 0, 0, 0, f18, f1);
    r3 = 0;
    r0 = t50;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_1dea00:
    t51 = (u32)sub_30921C(fr + 0, 0x58, 0, r3, f17, f16, 0, 0, f2, f3);
    t53 = xr.s1;
    t54 = (u32)sub_306590(0);
    f1 = t53;
    r2 = 0;
    r1 = 0;
    r0 = t54;
    r3 = 0;
    r14 = 0;
    if (t54 == 0) {
        t55 = (u32)sub_305D18(0, 1);
        r1 = 0;
        r0 = t55;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t56 = (u32)sub_309284(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t56;
}

// 0x1de984: machine-generated draft
// not decompiled yet: sub_2FD338, sub_305D18, sub_306590, sub_30921C, sub_309284
GFUNC(0x1de984, u32, sub_1DE984, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t2{}, t5{}, t6{}, t7{};
    float t4{};
    const Frame fr(32, 32);   // 0 bytes of locals, 8 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>(fr + 4) = a5;
    *G<u32>(fr + 8) = a6;
    *G<u32>(fr + 12) = a7;
    *G<u32>(fr + 16) = a8;
    *G<u32>(fr + 20) = a9;
    *G<u32>(fr + 24) = a10;
    *G<u32>(fr + 28) = a11;
    f0 = f18;
    r3 = 0;
    r0 = 0x1fad;
    r2 = 0;
    r1 = 0;
    goto L_1de9e0;
L_1de9e0:
    t1 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1dea00;
L_1dea00:
    t2 = (u32)sub_30921C(fr, 0x58, 0, r3, f17, f16, 0, 0, f2, f3);
    t4 = xr.s1;
    t5 = (u32)sub_306590(0);
    f1 = t4;
    r2 = 0;
    r1 = 0;
    r0 = t5;
    r3 = 0;
    r14 = 0;
    if (t5 == 0) {
        t6 = (u32)sub_305D18(0, 1);
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t7 = (u32)sub_309284(fr, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t7;
}

// 0x1dea84: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1dea84, u32, sub_1DEA84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1deaac: machine-generated draft
// not decompiled yet: sub_3085D8
GFUNC(0x1deaac, u32, sub_1DEAAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 0x5b8c38;
    t1 = (u32)sub_3085D8(r0 + 0x10, 2, 1, 0, 0.0f, f1, *G<u32>(fr + 0));
    return t1;
}

// 0x1deadc: machine-generated draft
// not decompiled yet: sub_2D4670, sub_2D46AC, sub_2D471C, sub_2F5220, sub_2FD338, sub_303FB4, sub_3085D8, sub_30921C
GFUNC(0x1deadc, u32, sub_1DEADC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t11{}, t12{}, t15{}, t2{}, t4{}, t6{}, t7{}, t8{};
    float t10{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2D46AC(r0, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    t2 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 180.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t4 = (u32)sub_3085D8(r0 + 0x10, 2, 0, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
    t6 = (u32)sub_2F5220(0, 0, 0, 0, 0.699999988079071f);
    t7 = (u32)sub_2D471C(r0, 0, 0, 0);
    t8 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = xr.s1;
    t11 = (u32)sub_2FD338(0x2079, 0, 0, 0, 0.20000000298023224f, t10);
    t12 = (u32)sub_30921C(r0 + 0x10, 0x58, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_2D4670(r0);
    return t15;
}

// 0x1debb8: machine-generated draft
// not decompiled yet: sub_2D4670, sub_2D46AC, sub_2D471C, sub_2F5220, sub_2FD338, sub_303FB4, sub_3085D8, sub_30921C
GFUNC(0x1debb8, u32, sub_1DEBB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t11{}, t12{}, t15{}, t2{}, t4{}, t6{}, t7{}, t8{};
    float t10{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2D46AC(r0, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    t2 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 180.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t4 = (u32)sub_3085D8(r0 + 0x10, 2, 0, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
    t6 = (u32)sub_2F5220(0, 0, 0, 0, 0.699999988079071f);
    t7 = (u32)sub_2D471C(r0, 0, 0, 0);
    t8 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = xr.s1;
    t11 = (u32)sub_2FD338(0x207a, 0, 0, 0, 0.20000000298023224f, t10);
    t12 = (u32)sub_30921C(r0 + 0x10, 0x58, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_2D4670(r0);
    return t15;
}

// 0x1dec94: machine-generated draft
// not decompiled yet: sub_2D4670, sub_2D46AC, sub_2D471C, sub_2F5220, sub_2FD338, sub_303FB4, sub_3085D8, sub_30921C
GFUNC(0x1dec94, u32, sub_1DEC94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t11{}, t12{}, t15{}, t2{}, t4{}, t6{}, t7{}, t8{};
    float t10{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2D46AC(r0, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    t2 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 180.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t4 = (u32)sub_3085D8(r0 + 0x10, 2, 0, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
    t6 = (u32)sub_2F5220(0, 0, 0, 0, 0.699999988079071f);
    t7 = (u32)sub_2D471C(r0, 0, 0, 0);
    t8 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = xr.s1;
    t11 = (u32)sub_2FD338(0x207b, 0, 0, 0, 0.20000000298023224f, t10);
    t12 = (u32)sub_30921C(r0 + 0x10, 0x58, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_2D4670(r0);
    return t15;
}

// 0x1ded70: machine-generated draft
// not decompiled yet: sub_2D4670, sub_2D46AC, sub_2D471C, sub_2F5220, sub_2FD338, sub_303FB4, sub_3085D8, sub_30921C
GFUNC(0x1ded70, u32, sub_1DED70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t11{}, t12{}, t15{}, t2{}, t4{}, t6{}, t7{}, t8{};
    float t10{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2D46AC(r0, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    t2 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 180.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<u32>(fr + 0) = fr + 4;
    t4 = (u32)sub_3085D8(r0 + 0x10, 2, 0, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
    t6 = (u32)sub_2F5220(0, 0, 0, 0, 0.699999988079071f);
    t7 = (u32)sub_2D471C(r0, 0, 0, 0);
    t8 = (u32)sub_30921C(r0 + 0x10, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = xr.s1;
    t11 = (u32)sub_2FD338(0x207c, 0, 0, 0, 0.20000000298023224f, t10);
    t12 = (u32)sub_30921C(r0 + 0x10, 0x58, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_2D4670(r0);
    return t15;
}

// 0x1dee4c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1dee4c, u32, sub_1DEE4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1dee74: machine-generated draft
GFUNC(0x1dee74, u32, sub_1DEE74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0) = 0xa;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 4) = t1 & 0xfffffff0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x40) = 0;
    *G<u32>(r0 + 0x44) = 0;
    *G<u32>(r0 + 0x48) = 0;
    *G<u32>(r0 + 0x4c) = 0;
    *G<u32>(r0 + 0x50) = 0;
    *G<u32>(r0 + 0x54) = 0;
    *G<u32>(r0 + 0x58) = 0;
    *G<u32>(r0 + 0x5c) = 0;
    *G<u32>(r0 + 0x60) = 0;
    *G<u32>(r0 + 0x64) = 0;
    *G<u32>(r0 + 0x68) = 0;
    *G<u32>(r0 + 0x6c) = 0;
    *G<u32>(r0 + 0x70) = 0;
    *G<u32>(r0 + 0x74) = 0;
    *G<u32>(r0 + 0x78) = 0;
    *G<u32>(r0 + 0x7c) = 0;
    *G<u32>(r0 + 0x80) = 0;
    *G<u32>(r0 + 0x84) = 0;
    *G<u32>(r0 + 0x88) = 0;
    *G<u32>(r0 + 0x8c) = 0;
    *G<u32>(r0 + 0x90) = 0;
    *G<u32>(r0 + 0x94) = 0;
    *G<u32>(r0 + 0x98) = 0;
    *G<u32>(r0 + 0x9c) = 0;
    *G<u32>(r0 + 0xa0) = 0;
    *G<u32>(r0 + 0xa4) = 0;
    *G<u32>(r0 + 0xa8) = 0;
    *G<u32>(r0 + 0xac) = 0;
    *G<u32>(r0 + 0xb0) = 0;
    *G<u32>(r0 + 0xb4) = 0;
    *G<u32>(r0 + 0xb8) = 0;
    *G<u32>(r0 + 0xbc) = 0;
    *G<u32>(r0 + 0xc0) = 0;
    *G<u32>(r0 + 0xc4) = 0;
    *G<u32>(r0 + 0xc8) = 0;
    *G<u32>(r0 + 0xcc) = 0;
    *G<u32>(r0 + 0xd0) = 0;
    *G<u32>(r0 + 0xd4) = 0;
    *G<u32>(r0 + 0xd8) = 0;
    *G<u32>(r0 + 0xdc) = 0;
    *G<u32>(r0 + 0xe0) = 0;
    *G<u32>(r0 + 0xe4) = 0;
    *G<u32>(r0 + 0xe8) = 0;
    *G<u32>(r0 + 0xec) = 0;
    *G<u32>(r0 + 0xf0) = 0;
    *G<u32>(r0 + 0xf4) = 0;
    *G<u32>(r0 + 0xf8) = 0;
    *G<u32>(r0 + 0xfc) = 0;
    *G<u32>(r0 + 0x100) = 0;
    *G<u32>(r0 + 0x104) = 0;
    *G<u32>(r0 + 0x108) = 0;
    *G<u32>(r0 + 0x10c) = 0;
    *G<u32>(r0 + 0x110) = 0;
    *G<u32>(r0 + 0x114) = 0;
    *G<u32>(r0 + 0x118) = 0;
    *G<u32>(r0 + 0x11c) = 0;
    *G<u32>(r0 + 0x120) = 0;
    *G<u32>(r0 + 0x124) = 0;
    *G<u32>(r0 + 0x128) = 0;
    *G<u32>(r0 + 0x12c) = 0;
    *G<u32>(r0 + 0x130) = 0;
    *G<u32>(r0 + 0x134) = 0;
    *G<u32>(r0 + 0x138) = 0;
    *G<u32>(r0 + 0x13c) = 0;
    *G<u32>(r0 + 0x140) = 0;
    *G<u32>(r0 + 0x144) = 0;
    *G<u32>(r0 + 0x148) = 0;
    *G<u32>(r0 + 0x14c) = 0;
    *G<u32>(r0 + 0x150) = 0;
    *G<u32>(r0 + 0x154) = 0;
    *G<u32>(r0 + 0x158) = 0;
    *G<u32>(r0 + 0x15c) = 0;
    *G<u32>(r0 + 0x160) = 0;
    *G<u32>(r0 + 0x164) = 0;
    *G<u32>(r0 + 0x168) = 0;
    *G<u32>(r0 + 0x16c) = 0;
    *G<u32>(r0 + 0x170) = 0;
    *G<u32>(r0 + 0x174) = 0;
    return r0;
}

// 0x1df000: machine-generated draft
GFUNC(0x1df000, u32, sub_1DF000, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_1df038{};
    r5 = r0;
    r4 = 0;
    f16 = f0;
L_1df014:
    t1 = *G<u8>((r5 + (r4 << 4)) + 0xc);
    r0 = r5 + (r4 << 4);
    r1 = t1;
    if (t1 == 1) {
        t2 = *G<u32>(r0 + 4);
        t3 = *G<u32>(r0 + 8);
        t4 = fcallx(t3, t2, t2, t3, r3, f16);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_1df038 = (s32)(r4 + 1) < (s32)0xa;
    r4 = r4 + 1;
    if (cnd_1df038) goto L_1df014;
    return r0;
}

// 0x1df04c: machine-generated draft
// not decompiled yet: sub_322234
GFUNC(0x1df04c, u32, sub_1DF04C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_322234(r0, 0xa0);
    return r0;
}

// 0x1df064: machine-generated draft
// not decompiled yet: sub_31B93C, sub_320C24
GFUNC(0x1df064, u32, sub_1DF064, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t13{}, t15{}, t17{}, t18{}, t3{}, t5{}, t7{}, t9{};
    t1 = (u32)sub_320C24(0x35c, 0, 0, r3);
    if (t1 != 0) { t3 = (u32)sub_31B93C(t1); }
    *G<u32>(r0) = ((t1 != 0) ? t3 : t1);
    *G<float>(((t1 != 0) ? t3 : t1) + 8) = 1.6666666269302368f;
    *G<u16>(((t1 != 0) ? t3 : t1)) = *G<u16>(((t1 != 0) ? t3 : t1)) | 1;
    t5 = *G<u32>(r0);
    *G<float>(t5 + 4) = 40.0f;
    *G<u16>(t5) = *G<u16>(t5) | 1;
    t7 = *G<u32>(r0);
    *G<float>(t7 + 0x14) = 1.0f;
    *G<u16>(t7) = *G<u16>(t7) | 1;
    t9 = *G<u32>(r0);
    *G<float>(t9 + 0x18) = 10000.0f;
    *G<u16>(t9) = *G<u16>(t9) | 1;
    t11 = *G<u32>(r0);
    *G<float>(t11 + 0x28) = 0.0f;
    *G<float>(t11 + 0x2c) = 0.0f;
    *G<float>(t11 + 0x30) = 100.0f;
    *G<u16>(t11) = *G<u16>(t11) | 3;
    t13 = *G<u32>(r0);
    *G<float>(t13 + 0x1c) = 0.0f;
    *G<float>(t13 + 0x20) = 0.0f;
    *G<float>(t13 + 0x24) = 0.0f;
    *G<u16>(t13) = *G<u16>(t13) | 3;
    t15 = *G<u32>(r0);
    *G<float>(t15 + 0x34) = 0.0f;
    *G<float>(t15 + 0x38) = 1.0f;
    *G<float>(t15 + 0x3c) = 0.0f;
    *G<u16>(t15) = *G<u16>(t15) | 2;
    t17 = *G<u32>(0x540ae0);
    t18 = *G<u32>(r0);
    *G<u32>(*G<u32>(*G<u32>(t17) + 0x10) + 0x54) = t18;
    return t18;
}

// 0x1df170: machine-generated draft
// not decompiled yet: sub_2F385C
GFUNC(0x1df170, u32, sub_1DF170, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0);
    r0 = t1;
    if (t1 != 0) {
        return sub_2F385C(r0, 0, 1, 1);
    }
    return r0;
}

// 0x1df190: machine-generated draft
GFUNC(0x1df190, u32, sub_1DF190, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x1df19c: machine-generated draft
// not decompiled yet: sub_2CC7C0
GFUNC(0x1df19c, u32, sub_1DF19C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t11{}, t2{}, t3{}, t4{}, t9{};
    bool cnd_1df1d4{};
    *G<u32>(r0 + 0x10c) = *G<u32>(r1 + 4);
    t2 = (u32)sub_2CC7C0(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t3 = *G<u16>(r0 + 0xc0);
    t4 = *G<u16>(r0 + 0xc2);
    r4 = r0;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r6 = (((s32)((t3 < t4) ? t3 : t4) > (s32)0) ? 0 : r6);
    r0 = ((t3 < t4) ? t3 : t4);
    if ((s32)((t3 < t4) ? t3 : t4) > (s32)0) {
    L_1df1d4:
        *G<u32>(*G<u32>(*G<u32>(r4 + 0xe0) + (r5 << 2)) + 0x70) = r6;
        t9 = vcall(r4, 4, r5, r5);
        t10 = *G<u16>(r4 + 0xc0);
        t11 = *G<u16>(r4 + 0xc2);
        cnd_1df1d4 = (s32)((t10 >= t11) ? t11 : t10) > (s32)(r5 + 1);
        r0 = ((t10 >= t11) ? t11 : t10);
        r2 = 0;
        r1 = t11;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 1;
        if (cnd_1df1d4) goto L_1df1d4;
    }
    return r0;
}

// 0x1df218: machine-generated draft
// not decompiled yet: sub_1A59B8, sub_2D723C, sub_2D73A0, sub_2D8698, sub_2D8704, sub_2D8FB8, sub_2D9480, sub_2D95BC, sub_2E9824, sub_2FB70C
GFUNC(0x1df218, u32, sub_1DF218, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t10{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t30{}, t33{}, t34{}, t35{}, t37{}, t41{}, t45{}, t46{}, t47{}, t48{}, t49{}, t51{}, t53{}, t54{}, t57{}, t6{}, t60{}, t61{}, t62{}, t9{};
    float t11{}, t12{}, t13{}, t14{}, t39{}, t40{}, t43{}, t44{}, t63{}, t64{}, t65{}, t66{};
    const Frame fr(72);   // 72 bytes of locals
    t2 = *G<u32>(*G<u32>(0x524a48) + ((r1 + (r1 << 1)) << 2));
    *G<u32>(fr + 8) = *G<u32>(*G<u32>(*G<u32>(0x524a4c) + 8) + (r2 << 2));
    t6 = *G<u32>(t2 + 0x14);
    t9 = vcallx(t6, 4, *G<u32>(*G<u32>(t6) + 0x10), r2, r3, f0, f1);
    t14 = xr.s3;
    t13 = xr.s2;
    t12 = xr.s1;
    t11 = xr.s0;
    t10 = *G<u32>(fr + 8);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t15 = (u32)sub_2D8704(t2, 0xa, t10, 0, t11, t12, *G<u32>(fr + 0), *G<u32>(fr + 4), t13, t14, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t16 = (u32)sub_2D9480(t2, 1);
    *G<u8>(t2 + 0x44) = 3;
    t17 = (u32)sub_2D95BC(t2, 0x13);
    t19 = *G<u32>((*G<u32>(0x524a48) + ((r1 + (r1 << 1)) << 2)) + 4);
    t20 = *G<u32>(t19 + 0x14);
    t23 = vcallx(t20, 4, *G<u32>(*G<u32>(t20) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t66 = xr.s3;
    t65 = xr.s2;
    t64 = xr.s1;
    t63 = xr.s0;
    t24 = *G<u8>(r0 + 0x110);
    t25 = *G<u32>(fr + 8);
    t26 = *G<u32>(0x530640);
    r4 = r0;
    r5 = r1;
    r7 = r1 + (r1 << 1);
    r11 = 0x524a48;
    r6 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t63;
    f1 = t64;
    f2 = t65;
    f3 = t66;
    r9 = 0;
    r10 = 0x530640;
    r0 = t26 + 0x4a0;
    r1 = t25;
    if (t24 != 0) {
        t27 = (u32)sub_2D723C(0, r1);
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r9;
        t28 = (u32)sub_2D8704(r6, 0xe, t27, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t30 = (u32)sub_2FB70C();
        t33 = (u32)sub_2D723C(0, *G<u32>(fr + 8));
        t34 = *G<u32>(r4 + 0x10c);
        t35 = *G<u32>((r11 + 0x84) + (r5 << 2));
        *G<u32>(fr + 0x10) = 0x4c7618;
        *G<u32>(fr + 0x18) = t34;
        *G<u32>(fr + 0x1c) = r9;
        r0 = *G<u32>(t34 + 4);
        r1 = t35;
        r2 = t35;
        r14 = 0;
        r3 = fr + 0x18;
        r8 = fr + 0x10;
        if (t30 < t33) {
            t37 = (u32)sub_2E9824(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
            t39 = xr.s2;
            t40 = xr.s3;
            *G<u32>(fr + 0x1c) = t37;
            r0 = r8;
            r1 = 0x80;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f2 = t39;
            f3 = t40;
        } else {
            t41 = (u32)sub_2E9824(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
            t43 = xr.s2;
            t44 = xr.s3;
            *G<u32>(fr + 0x1c) = t41;
            r0 = r8;
            r1 = 0xff;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f2 = t43;
            f3 = t44;
        }
        t45 = (u32)sub_2D8FB8(r0, r1, 0, r3, f0, f1);
        r0 = t45;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t46 = (u32)sub_1A59B8(0, r1);
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r9;
        t47 = (u32)sub_2D8704(r6, 0xe, t46, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t47;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
    t48 = (u32)sub_2D9480(r6, 1);
    t49 = (u32)sub_2D8698(r6, 2);
    *G<u8>(r6 + 0x44) = 3;
    t51 = (u32)sub_2D95BC(r6, 0x13);
    t53 = *G<u32>((*G<u32>(r11) + (r7 << 2)) + 8);
    t54 = *G<u32>(t53 + 0x14);
    t57 = vcallx(t54, 4, *G<u32>(*G<u32>(t54) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t60 = (u32)sub_2D73A0(0, *G<u32>(fr + 8));
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r9;
    t61 = (u32)sub_2D8704(t53, 0xbb, t60, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t62 = (u32)sub_2D9480(t53, 1);
    *G<u8>(t53 + 0x44) = 3;
    return sub_2D95BC(t53, 0x13);
}

// 0x1df43c: machine-generated draft
// not decompiled yet: sub_3218D4, sub_321AB0, sub_322B4C

// 0x1df494: machine-generated draft
// not decompiled yet: sub_2C8CAC, sub_2FD27C, sub_2FD2E8, sub_2FD2FC
EXTRA_RESULTS(0x1df494, 2)
GFUNC(0x1df494, u32, sub_1DF494, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t20{};
    const Frame fr(288);   // 288 bytes of locals
    t1 = *G<u8>(r0 + 1);
    r2 = t1;
    r4 = r1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 1);
        r1 = t2;
        if (t2 != 0) {
            t3 = *G<u8>(r0);
            t4 = (u32)sub_2FD2FC(fr + 0xc);
            t5 = (u32)sub_2FD2E8(t4 + 0x28);
            t6 = (u32)sub_2FD27C(t5 - 0x34, t3, 0, 0, f0, f1, 0, 0, f2, f3);
            t7 = *G<u8>(r4);
            t8 = (u32)sub_2FD2FC(fr + 0x8c);
            t9 = (u32)sub_2FD2E8(t8 + 0x28);
            t10 = (u32)sub_2FD27C(t9 - 0x34, t7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t11 = (u32)sub_2C8CAC(fr + 0x100, fr + 0x34);
            t12 = *G<u32>(fr + 0x100);
            t13 = *G<u32>(fr + 0x104);
            t14 = (u32)sub_2C8CAC(fr + 0x108, fr + 0xb4);
            t15 = *G<u32>(fr + 0x108);
            t16 = *G<u32>(fr + 0x10c);
            t17 = t13;
            t18 = t16;
            t19 = ((t12 >= t15) ? 0 : 1);
            t20 = (u64)(t12 - t15) * (u64)0xf4240;
            t21 = *G<u32>(0x4e6480);
            t23 = *G<u32>(0x4e6484) ^ (((t12 - t15) * 0) + ((((t17 - t18) - t19) * 0xf4240) + (u32)(t20 >> 32)));
            t24 = ((((t21 ^ (u32)t20) | t23) == 0) ? 0 : (((t12 - t15) * 0) + ((((t17 - t18) - t19) * 0xf4240) + (u32)(t20 >> 32))));
            r5 = t13;
            r0 = t24;
            r1 = (u32)t20;
            r2 = 0x4e6480;
            r14 = 0;
            r3 = (t21 ^ (u32)t20) | t23;
            r12 = t23;
            r4 = (u32)(t20 >> 32);
            if (((t21 ^ (u32)t20) | t23) == 0) goto L_1df570;
            t25 = *G<u32>(r2);
            t26 = *G<u32>(r2 + 4);
            t27 = t26;
            t28 = r0;
            t29 = ((t25 >= r1) ? 0 : 1);
            r3 = t25;
            r2 = t26;
            r1 = t25 - r1;
            r0 = (t27 - t28) - t29;
            if ((((s64)(s32)t27 - (s32)t28 - t29) >= 0)) goto L_1df578;
        }
        r0 = 0xffffffff;
    L_1df570:
        return (xr.r1 = r1, r0);
    }
L_1df578:
    return (xr.r1 = r1, 1);
}

// 0x1df58c: machine-generated draft
// not decompiled yet: sub_166FFC, sub_2FCF9C, sub_2FD27C, sub_2FD2E8, sub_2FD2FC
GFUNC(0x1df58c, u32, sub_1DF58C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(328);   // 328 bytes of locals
    t1 = *G<u8>(r0 + 1);
    r2 = t1;
    r4 = r1;
    r0 = ((t1 == 0) ? 1 : r0);
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 1);
        r1 = t2;
        r0 = ((t2 == 0) ? 0xffffffff : r0);
        if (t2 != 0) {
            t3 = *G<u8>(r0);
            t4 = (u32)sub_2FD2FC(fr + 0xc);
            t5 = (u32)sub_2FD2E8(t4 + 0x28);
            t6 = (u32)sub_2FD27C(t5 - 0x34, t3, 0, 0, f0, f1, 0, 0, f2, f3);
            t7 = *G<u8>(r4);
            t8 = (u32)sub_2FD2FC(fr + 0x8c);
            t9 = (u32)sub_2FD2E8(t8 + 0x28);
            t10 = (u32)sub_2FD27C(t9 - 0x34, t7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t11 = (u32)sub_2FCF9C(fr + 8, fr + 0x100);
            t12 = (u32)sub_2FCF9C(fr + 0x88, fr + 0x11c);
            t13 = (u32)sub_166FFC(fr + 0x11c, fr + 0x100, 0xc);
            r5 = t3;
            r0 = t13;
            r1 = 0;
            r2 = 0xc;
            r14 = 0;
            r3 = 0;
            r4 = t7;
        }
    }
    return r0;
}

// 0x1df628: machine-generated draft
// not decompiled yet: sub_2FD27C, sub_2FD2E8, sub_2FD2FC
GFUNC(0x1df628, u32, sub_1DF628, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(280);   // 280 bytes of locals
    t1 = *G<u8>(r0 + 1);
    r2 = t1;
    r4 = r1;
    r0 = ((t1 == 0) ? 1 : r0);
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 1);
        r1 = t2;
        r0 = ((t2 == 0) ? 0xffffffff : r0);
        if (t2 != 0) {
            t3 = *G<u8>(r0);
            t4 = (u32)sub_2FD2FC(fr + 0x14);
            t5 = (u32)sub_2FD2E8(t4 + 0x28);
            t6 = (u32)sub_2FD27C(t5 - 0x34, t3, 0, 0, f0, f1, 0, 0, f2, f3);
            t7 = *G<u8>(r4);
            t8 = (u32)sub_2FD2FC(fr + 0x94);
            t9 = (u32)sub_2FD2E8(t8 + 0x28);
            t10 = (u32)sub_2FD27C(t9 - 0x34, t7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t11 = *G<u8>(fr + 0xc4);
            t12 = *G<u8>(fr + 0x44);
            r5 = t3;
            r0 = t11 - t12;
            r1 = t12;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            r4 = t7;
        }
    }
    return r0;
}

// 0x1df6a8: machine-generated draft
// not decompiled yet: sub_2F834C, sub_2F83E0, sub_2F9658, sub_320C24
GFUNC(0x1df6a8, u32, sub_1DF6A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_320C24(0x18, 0, 0, r3);
    t2 = xr.r1;
    if (t1 != 0) { t3 = (u32)sub_2F83E0(t1, ((t1 != 0) ? 0x1000000 : t2), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t4 = (u32)sub_2F9658(r0, ((t1 != 0) ? t3 : t1), 0, 0, 0.0f);
    return sub_2F834C(r0, 0x1000000, 0, 0, 0.0f, 0.0f);
}

// 0x1df6e0: machine-generated draft
// not decompiled yet: sub_2F8098, sub_321AB0
GFUNC(0x1df6e0, u32, sub_1DF6E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2F8098(r0, 0, r2, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1df6f0: machine-generated draft
GFUNC(0x1df6f0, u32, sub_1DF6F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{};
    r4 = r0;
L_1df6f8:
    t1 = *G<u32>(r4 + 4);
    t3 = fcall(t1, *G<u32>(r4 + 8), t1, r2, r3);
    r1 = 0;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 == 0) goto L_1df6f8;
    return r0;
}

// 0x1df710: machine-generated draft
// not decompiled yet: sub_316E64
GFUNC(0x1df710, u32, sub_1DF710, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_316E64(r0, r1);
    return r0;
}

// 0x1df724: machine-generated draft
// not decompiled yet: sub_2C8714, sub_2C8A4C, sub_2C8A6C, sub_2FE658, sub_307DD8, sub_31C77C, sub_31CA70
GFUNC(0x1df724, u32, sub_1DF724, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{};
    u32 t1{}, t10{}, t11{}, t16{}, t17{}, t28{}, t3{}, t32{}, t34{}, t35{}, t37{}, t39{}, t41{}, t5{}, t6{}, t8{};
    float t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t29{}, t30{}, t31{}, t36{}, t38{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t3 = *G<u32>(r0 + (*G<u8>(r4 + 0xa) << 2));
        t5 = (u32)sub_2C8A6C(*G<u32>(0x540898), t3);
        r1 = 0;
        r5 = 0x540898;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 != 0) {
            t6 = *G<u32>(r4 + 0xc);
            t8 = *G<u32>(t6 + (*G<u8>(r4 + 0xa) << 2));
            t10 = (u32)sub_2C8A4C(*G<u32>(r5), t8);
            r0 = t10;
            r1 = t8;
            r2 = 0;
            r14 = 0;
            r6 = t10;
            if (t10 != 0) {
                t11 = *G<u32>(r6 + 0x10);
                *G<u32>(fr + 0) = *G<u32>(t11 + 0x14);
                *G<u32>(fr + 4) = *G<u32>(t11 + 0x18);
                *G<u32>(fr + 8) = *G<u32>(t11 + 0x1c);
                t16 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
                t17 = xr.r1;
                t18 = *G<float>(t16 + 0x24);
                t19 = *G<float>(fr + 0);
                t20 = *G<float>(fr + 4);
                t21 = *G<float>(fr + 8);
                t22 = *G<float>(t16 + 0x1c);
                t23 = *G<float>(t16 + 0x20);
                t24 = *G<float>(t16 + 0x14);
                t25 = (((t19 - t22) * (t19 - t22)) + (t20 - t23) * (t20 - t23)) + (t21 - t18) * (t21 - t18);
                r0 = t16 + 0x1c;
                r1 = t17;
                r2 = 0;
                r14 = 0;
                r5 = t16;
                f0 = sqrtf(t25);
                f3 = t19;
                f4 = t20;
                f5 = t21;
                f1 = t25;
                f2 = t24;
                if (!(t24 > sqrtf(t25))) {
                    t26 = *G<float>(r5 + 0x18);
                    f1 = t26;
                    if (!(f0 > t26)) {
                        t28 = (u32)sub_31CA70(fr + 0x14, fr + 0x18, 0, 0, (*G<float>(r5 + 4) * 0.008726646192371845f) * 40.7436637878418f, 0.0f, 0, 0, f2);
                        t29 = *G<float>(fr + 0x14);
                        t30 = *G<float>(fr + 0x18);
                        t31 = *G<float>(r5 + 0x14);
                        t32 = (u32)sub_307DD8(r6, fr + 0);
                        t34 = (u32)sub_2FE658(r6, 0, 0, 0, ((t29 / t30) * t31) * (f0 / f2));
                        t35 = *G<u8>(r4 + 8);
                        f16 = ((t29 / t30) * t31) * (f0 / f2);
                        r1 = 0;
                        r0 = t35;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        f0 = ((t29 / t30) * t31) * (f0 / f2);
                        if (t35 != 0) {
                            t36 = *G<float>(r4 + 4);
                            t37 = *G<u32>(0x5408d4);
                            t38 = *G<float>(t37);
                            *G<float>(r4 + 4) = t36 - t38;
                            r0 = t37;
                            f2 = t36;
                            f0 = 0.0f;
                            f1 = t36 - t38;
                            if (0.0f > (t36 - t38)) {
                                t39 = (u32)(s32)*G<s8>(r4 + 9);
                                t41 = (u32)sub_2C8714(r4, t39 ^ 1, *G<u8>(r4 + 0xa), 0, f0);
                                *G<u8>(r4 + 8) = 0;
                                r0 = 0;
                                r2 = 0;
                                r1 = 0;
                                r3 = 0;
                                r14 = 0;
                            }
                        }
                    }
                }
            }
        }
    }
    return r0;
}

// 0x1df8bc: machine-generated draft
// not decompiled yet: sub_1DF724
GFUNC(0x1df8bc, u32, sub_1DF8BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r1 + 9);
    r0 = r1;
    r1 = t1;
    if (t1 != 0) {
        return sub_1DF724(r0);
    }
    return r0;
}

// 0x1df8d4: machine-generated draft
// not decompiled yet: sub_2C8A4C, sub_2C8A6C, sub_2E8AA4, sub_2F4290, sub_2F9D0C, sub_309A20, sub_31F940
GFUNC(0x1df8d4, u32, sub_1DF8D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t27{}, t28{}, t29{}, t30{}, t31{}, t33{}, t35{}, t36{}, t37{}, t39{}, t4{}, t41{}, t42{}, t43{}, t45{}, t47{}, t48{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t57{}, t6{}, t62{}, t63{}, t64{}, t7{}, t8{}, t9{};
    bool cnd_1dfa1c{}, cnd_1dfa9c{}, cnd_1dfb20{}, cnd_1dfb74{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u8>(r0 + 9) = 0;
    *G<u32>(fr + 0x1c) = 1;
    *G<u16>(fr + 0x14) = 0xffff;
    t1 = *G<u32>(r3 + 0x10);
    *G<u32>(fr + 0x18) = t1;
    r6 = 0;
    r10 = 1;
    r4 = r0;
    r11 = 0xffff;
    r8 = 0x540898;
    r7 = r2;
    r5 = r3;
    r9 = 2;
    r0 = t1;
    if (r1 != 0) {
        if (r1 == 1) goto L_1dfa38;
        if (r1 == 2) goto L_1dfab8;
        if (r1 != 3) goto L_1dfc30;
        *G<u8>(r4 + 0xb) = 4;
        t2 = (u32)sub_31F940(0x10, 0, 0, r3);
        *G<u32>(r4 + 0xc) = t2;
        *G<u8>(r4 + 0xa) = r6;
        t4 = *G<u32>(*G<u32>(r5 + 0x94) + 0x10);
        *G<u32>(fr + 0x18) = t4;
        t5 = (u32)sub_2E8AA4(t4, 0x1dfc40, fr + 0x14, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t6 = xr.r1;
        if (t5 == 0) { *G<u16>(fr + 0x14) = r11; }
        t7 = *G<u8>(r4 + 0xb);
        r0 = t7;
        r1 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0;
        r10 = (((s32)t7 > (s32)0) ? 0x48fea8 : r10);
        r11 = (((s32)t7 > (s32)0) ? 0x4bdfd901 : r11);
        if ((s32)t7 > (s32)0) goto L_1dfb3c;
        goto L_1dfb8c;
    }
    *G<u8>(r4 + 0xb) = 0x5e;
    t8 = (u32)sub_31F940(0x178, 0, 0, r3);
    *G<u32>(r4 + 0xc) = t8;
    *G<u8>(r4 + 0xa) = r10;
    t9 = *G<u8>(r4 + 0xb);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r11 = (((s32)t9 > (s32)0) ? 0x4ec440 : r11);
    if ((s32)t9 <= (s32)0) goto L_1dfb8c;
L_1df9b0:
    t10 = *G<u32>(r11);
    t12 = *G<u32>(*G<u32>(t10 + 0x1e0));
    if (t12 > r5) { *G<u32>(t10 + 0x1e8) = r5; }
    if (t12 > r5) { *G<u8>(t10 + 0x1f0) = r10; }
    t13 = (u32)sub_309A20(t10 + 0x1dc, ((t12 <= r5) ? 0xffffffff : r5));
    t14 = xr.r1;
    *G<u32>(t10 + 0x1ec) = t13;
    t15 = *G<u32>(t13);
    r1 = t14;
    r0 = ((t15 == 0) ? 0xffffffff : t13);
    r6 = t10 + 0x1dc;
    r2 = 0;
    r14 = 0;
    r3 = t15;
    if (t15 != 0) {
        *G<u32>(fr + 4) = r9;
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0xc) = r9;
        *G<u32>(fr + 0x10) = 0;
        *G<u32>(fr + 0) = 0;
        t17 = (u32)sub_2F4290(*G<u32>(r8), 0, 0x4bdfd901, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t18 = *G<u32>(t17 + 8);
        r1 = 0;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t19 = *G<u32>(r4 + 0xc);
    *G<u32>(t19 + (r5 << 2)) = r0;
    t20 = *G<u8>(r4 + 0xb);
    cnd_1dfa1c = (s32)t20 > (s32)(r5 + 1);
    r1 = t19;
    r0 = t20;
    r5 = r5 + 1;
    if (cnd_1dfa1c) goto L_1df9b0;
    goto L_1dfb8c;
L_1dfa38:
    *G<u8>(r4 + 0xb) = r10;
    t21 = (u32)sub_31F940(4, 0, 0, r3);
    *G<u32>(r4 + 0xc) = t21;
    *G<u8>(r4 + 0xa) = r6;
    t22 = *G<u8>(r4 + 0xb);
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r10 = (((s32)t22 > (s32)0) ? 0x48fe90 : r10);
    r11 = (((s32)t22 > (s32)0) ? 0x4bdfd901 : r11);
    if ((s32)t22 <= (s32)0) goto L_1dfb8c;
L_1dfa64:
    t23 = *G<u32>(r10 + (r5 << 2));
    r3 = t23;
    r0 = ((t23 == 0) ? 0xffffffff : r0);
    if (t23 != 0) {
        *G<u32>(fr + 4) = r9;
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0xc) = r9;
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0) = r6;
        t25 = (u32)sub_2F4290(*G<u32>(r8), 0, r11, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = *G<u32>(t25 + 8);
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t27 = *G<u32>(r4 + 0xc);
    *G<u32>(t27 + (r5 << 2)) = r0;
    t28 = *G<u8>(r4 + 0xb);
    cnd_1dfa9c = (s32)t28 > (s32)(r5 + 1);
    r1 = t27;
    r0 = t28;
    r5 = r5 + 1;
    if (cnd_1dfa9c) goto L_1dfa64;
    goto L_1dfb8c;
L_1dfab8:
    *G<u8>(r4 + 0xb) = 5;
    t29 = (u32)sub_31F940(0x14, 0, 0, r3);
    *G<u32>(r4 + 0xc) = t29;
    *G<u8>(r4 + 0xa) = r6;
    t30 = *G<u8>(r4 + 0xb);
    r0 = t30;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r10 = (((s32)t30 > (s32)0) ? 0x48fe94 : r10);
    r11 = (((s32)t30 > (s32)0) ? 0x4bdfd901 : r11);
    if ((s32)t30 <= (s32)0) goto L_1dfb8c;
L_1dfae8:
    t31 = *G<u32>(r10 + (r5 << 2));
    r3 = t31;
    r0 = ((t31 == 0) ? 0xffffffff : r0);
    if (t31 != 0) {
        *G<u32>(fr + 4) = r9;
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0xc) = r9;
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0) = r6;
        t33 = (u32)sub_2F4290(*G<u32>(r8), 0, r11, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = *G<u32>(t33 + 8);
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t35 = *G<u32>(r4 + 0xc);
    *G<u32>(t35 + (r5 << 2)) = r0;
    t36 = *G<u8>(r4 + 0xb);
    cnd_1dfb20 = (s32)t36 > (s32)(r5 + 1);
    r1 = t35;
    r0 = t36;
    r5 = r5 + 1;
    if (cnd_1dfb20) goto L_1dfae8;
    goto L_1dfb8c;
L_1dfb3c:
    t37 = *G<u32>(r10 + (r5 << 2));
    r3 = t37;
    r0 = ((t37 == 0) ? 0xffffffff : r0);
    if (t37 != 0) {
        *G<u32>(fr + 4) = r9;
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0xc) = r9;
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0) = r6;
        t39 = (u32)sub_2F4290(*G<u32>(r8), 0, r11, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = *G<u32>(t39 + 8);
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t41 = *G<u32>(r4 + 0xc);
    *G<u32>(t41 + (r5 << 2)) = r0;
    t42 = *G<u8>(r4 + 0xb);
    cnd_1dfb74 = (s32)t42 > (s32)(r5 + 1);
    r1 = t41;
    r0 = t42;
    r5 = r5 + 1;
    if (cnd_1dfb74) goto L_1dfb3c;
L_1dfb8c:
    t43 = *G<u32>(r4 + 0xc);
    r0 = t43;
    if (t43 != 0) {
        t45 = *G<u32>(r0 + (*G<u8>(r4 + 0xa) << 2));
        t47 = (u32)sub_2C8A6C(*G<u32>(r8), t45);
        r1 = 0;
        r0 = t47;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t47 != 0) {
            t48 = *G<u32>(r4 + 0xc);
            t50 = *G<u32>(t48 + (*G<u8>(r4 + 0xa) << 2));
            t52 = (u32)sub_2C8A4C(*G<u32>(r8), t50);
            r0 = t52;
            r1 = t50;
            r2 = 0;
            r14 = 0;
        }
    }
    t53 = *G<u32>(r0 + 0x10);
    t54 = *G<u16>(fr + 0x14);
    t55 = *G<u32>(fr + 0x18);
    t57 = (u32)sub_2F9D0C(t55, t53, *G<u32>(fr + 0x1c), t54);
    *G<u32>(r4) = t57;
    *G<u32>(t57 + 0x1c) = *G<u32>(r7);
    *G<u32>(t57 + 0x20) = *G<u32>(r7 + 4);
    *G<u32>(t57 + 0x24) = *G<u32>(r7 + 8);
    *G<u16>(t57) = *G<u16>(t57) | 0x20;
    t62 = *G<u32>(r4);
    *G<u32>(t62 + 0x14) = 0x1df8bc;
    *G<u32>(t62 + 0x18) = r4;
    t63 = *G<u16>(t62);
    *G<u16>(t62) = t63 | 0x100;
    t64 = *G<u32>(t53 + 0x4c);
    *G<u32>(t53 + 0x4c) = t64 | 0x1000;
    r5 = t53;
    r6 = fr + 0x18;
    r3 = 0;
    r0 = t64 | 0x1000;
    r2 = t62 + 0x14;
    r1 = t63 | 0x100;
    r14 = 0;
L_1dfc30:
    return r0;
}

// 0x1dfc60: machine-generated draft
GFUNC(0x1dfc60, u32, sub_1DFC60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1dfc64: machine-generated draft
// not decompiled yet: sub_2E0E18
GFUNC(0x1dfc64, u32, sub_1DFC64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2E0E18((r0 + ((r1 + (r1 << 3)) << 3)) + 0xc, 0, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    *G<u16>((r0 + (r1 << 1)) + 0x174) = 0;
    return 0;
}

// 0x1dfc94: machine-generated draft
// not decompiled yet: sub_12C898, sub_307DD8, sub_311454, sub_3150D4, sub_3151A8, sub_315300, sub_31B9F4
GFUNC(0x1dfc94, u32, sub_1DFC94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t16{}, t17{}, t2{}, t22{}, t23{}, t3{}, t31{}, t37{}, t39{}, t4{}, t40{}, t41{}, t49{}, t5{}, t56{}, t59{};
    float t10{}, t11{}, t12{}, t13{}, t18{}, t19{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t51{}, t53{}, t54{}, t6{}, t7{}, t8{};
    u32 fl_1dfe80a{}, fl_1dfe80b{};
    const Frame fr(200);   // 200 bytes of locals
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x1c0);
        r1 = t2;
        r8 = 0x3727c5ac;
        if ((s32)t2 > (s32)0x3727c5ac) {
            t3 = *G<u8>(r4 + 0x18d);
            if (t3 == 0) { t4 = *G<u16>(r4 + 0x1d2); }
            r1 = ((t3 == 0) ? t4 : t3);
            r7 = r4 + 0x100;
            if (!((t3 != 0) || (((t3 == 0) ? t4 : t3) != 0))) {
                t5 = *G<u32>(r0 + 0x10);
                t6 = *G<float>(r4 + 0x1b0);
                t7 = *G<float>(t5 + 0x14);
                *G<float>(fr + 0) = t6 - t7;
                t8 = *G<float>(r4 + 0x1b4);
                *G<float>(fr + 4) = t8 - *G<float>(t5 + 0x18);
                t10 = *G<float>(r4 + 0x1b8);
                t11 = *G<float>(t5 + 0x1c);
                *G<float>(fr + 8) = t10 - t11;
                *G<float>(fr + 4) = 0.0f;
                t12 = *G<float>(r4 + 0x1c0);
                r5 = t5 + 0x14;
                f0 = t10 - t11;
                f17 = 0.0f;
                r9 = 0xb727c5ac;
                f1 = t6 - t7;
                r6 = r4 + 0x1b0;
                r10 = 1;
                f2 = t11;
                r0 = f2u((t6 - t7));
                f16 = t12;
                if ((s32)f2u((t6 - t7)) < (s32)r8) {
                    r0 = f2u(f1);
                    if (f2u(f1) < r9) {
                        r0 = f2u(f0);
                        if ((s32)f2u(f0) < (s32)r8) {
                            r0 = f2u(f0);
                            if (f2u(f0) < r9) {
                                t13 = *G<float>(r4 + 0x1bc);
                                f0 = t13;
                                r0 = f2u(t13);
                                if ((s32)f2u(t13) < (s32)r8) {
                                    if (f2u(f0) < r9) { *G<u8>(r4 + 0x18d) = r10; }
                                    r0 = f2u(f0);
                                    if (f2u(f0) < r9) goto L_1dff9c;
                                }
                                if (f0 < f16) { *G<u8>(r4 + 0x18d) = r10; }
                                *G<u32>(fr + 0) = *G<u32>(r4 + 0x1c4);
                                *G<u32>(fr + 4) = *G<u32>(r4 + 0x1c8);
                                t16 = *G<u32>(r4 + 0x1cc);
                                *G<u32>(fr + 8) = t16;
                                r0 = t16;
                                f16 = fselect((f0 < f16), f0, f16);
                                goto L_1dfdd8;
                            }
                        }
                    }
                }
                t17 = (u32)sub_311454(fr + 0);
                t18 = *G<float>(r4 + 0x1bc);
                t19 = ((t18 > (sqrtf((((f1 * f1) + f17 * f17) + f0 * f0)) - f16)) ? (sqrtf((((f1 * f1) + f17 * f17) + f0 * f0)) - t18) : f16);
                if (t18 > (sqrtf((((f1 * f1) + f17 * f17) + f0 * f0)) - f16)) { *G<u8>(r4 + 0x18d) = r10; }
                r0 = t17;
                f18 = sqrtf((((f1 * f1) + f17 * f17) + f0 * f0));
                r1 = 0;
                r2 = 0;
                r14 = 0;
                f1 = sqrtf((((f1 * f1) + f17 * f17) + f0 * f0)) - f16;
                f0 = t18;
                f16 = t19;
            L_1dfdd8:
                *G<u32>(r4 + 0x1c4) = *G<u32>(fr + 0);
                *G<u32>(r4 + 0x1c8) = *G<u32>(fr + 4);
                t22 = *G<u32>(fr + 8);
                *G<u32>(r4 + 0x1cc) = t22;
                t23 = *G<u8>(r7 + 0x8d);
                r1 = t22;
                r0 = t23;
                if (t23 != 0) {
                    t24 = *G<float>(r4 + 0x1b0);
                    t25 = *G<float>(r4 + 0x2e0);
                    f0 = t24 - t25;
                    f1 = t25;
                    r0 = f2u((t24 - t25));
                    if ((s32)r8 > (s32)f2u((t24 - t25))) {
                        r0 = f2u(f0);
                        if (f2u(f0) < r9) {
                            t26 = *G<float>(r4 + 0x1b4);
                            t27 = *G<float>(r4 + 0x2e4);
                            f0 = t26 - t27;
                            f1 = t27;
                            r0 = f2u((t26 - t27));
                            if ((s32)f2u((t26 - t27)) < (s32)r8) {
                                r0 = f2u(f0);
                                if (f2u(f0) < r9) {
                                    t28 = *G<float>(r4 + 0x1b8);
                                    t29 = *G<float>(r4 + 0x2e8);
                                    f0 = t28 - t29;
                                    f1 = t29;
                                    r0 = f2u((t28 - t29));
                                    if ((s32)f2u((t28 - t29)) < (s32)r8) {
                                        r0 = f2u(f0);
                                        if (f2u(f0) < r9) {
                                            t31 = (u32)sub_307DD8(*G<u32>(r4 + 4), r4 + 0x2e0);
                                            r0 = *G<u32>(r4 + 4);
                                            r1 = r4 + 0x194;
                                            r2 = 0;
                                            r3 = 0;
                                            r14 = 0;
                                            goto L_1dff98;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                *G<float>(fr + 0x20) = *G<float>(fr + 0) * f16;
                *G<float>(fr + 0x24) = *G<float>(fr + 4) * f16;
                *G<float>(fr + 0x28) = *G<float>(fr + 8) * f16;
                t37 = (u32)sub_31B9F4(r5, fr + 0x20, fr + 0x2c);
                *G<u32>(fr + 0x30) = *G<u32>(r5 + 4);
                *G<float>(fr + 0x38) = f17;
                *G<float>(fr + 0x3c) = f17;
                *G<float>(fr + 0x40) = 1.0f;
                t39 = (u32)sub_315300(fr + 0x48, fr + 0x38, fr + 0, 0);
                t40 = (u32)sub_12C898(fr + 0x78, fr + 0x48);
                t41 = (u32)sub_3151A8(fr + 0x88, fr + 0x78, 0, 0);
                t42 = *G<float>(r5 + 4);
                t43 = *G<float>(r6 + 4);
                fl_1dfe80a = t43;
                fl_1dfe80b = t42;
                f0 = t42;
                r2 = 0;
                r0 = t41;
                r1 = 0;
                r14 = 0;
                f1 = t43;
                r3 = 0;
                if (t43 != t42) {
                    t44 = *G<float>(r6);
                    t45 = *G<float>(r5);
                    t46 = *G<float>(r5 + 4);
                    t47 = *G<float>(r6 + 8);
                    t48 = *G<float>(r5 + 8);
                    *G<float>(fr + 0) = t44 - t45;
                    *G<float>(fr + 4) = f1 - t46;
                    *G<float>(fr + 8) = t47 - t48;
                    t49 = (u32)sub_311454(fr + 0);
                    *G<float>(fr + 0) = *G<float>(fr + 0) * f16;
                    t51 = *G<float>(fr + 4);
                    *G<float>(fr + 4) = t51 * f16;
                    *G<float>(fr + 8) = *G<float>(fr + 8) * f16;
                    t53 = *G<float>(r5 + 4);
                    t54 = *G<float>(r6 + 4);
                    *G<float>(fr + 0x30) = ((t53 + (t51 * f16)) + (t54 + t53) * 0.5f) * 0.5f;
                    f0 = ((t53 + (t51 * f16)) + (t54 + t53) * 0.5f) * 0.5f;
                    f2 = t54 + t53;
                    f3 = t54;
                    f1 = 0.5f;
                    r0 = t49;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                }
                t56 = (u32)sub_307DD8(*G<u32>(r4 + 4), fr + 0x2c);
                r0 = *G<u32>(r4 + 4);
                r1 = fr + 0x88;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            L_1dff98:
                t59 = (u32)sub_3150D4(r0, r1, r2, r3);
                r0 = t59;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_1dff9c:
    return r0;
}

// 0x1dffbc: machine-generated draft
GFUNC(0x1dffbc, u32, sub_1DFFBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1dffc0: machine-generated draft
GFUNC(0x1dffc0, u32, sub_1DFFC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1dffc4: machine-generated draft
GFUNC(0x1dffc4, u32, sub_1DFFC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x1d5) = 0;
    *G<u8>(r0 + 0x18e) = 6;
    *G<u8>(r0 + 0x1d6) = 0;
    return r0;
}
