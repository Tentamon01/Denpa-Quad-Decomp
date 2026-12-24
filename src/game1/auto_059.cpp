// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x2275c8: machine-generated draft
// not decompiled yet: sub_1D4E00, sub_1E89EC, sub_1EDCA8, sub_275084
GFUNC(0x2275c8, u32, sub_2275C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{};
    t1 = (u32)sub_1D4E00(r0);
    t2 = (u32)sub_1E89EC(0xa);
    t4 = (u32)sub_1EDCA8(*G<u32>(0x2ef478));
    r0 = t4;
    r1 = 0xffffffff;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x2ef478;
    if (0xffffffff == (u32)((s32)t4 >> 0x1f)) {
        return sub_275084(*G<u32>(r4), 0, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x227604: machine-generated draft
GFUNC(0x227604, u32, sub_227604, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x2dfdfc;
    t1 = *G<u8>(r0 + 0x14);
    HAND(App_SetTargetFps(*G<u32>(0x2ef870), t1));
    return HAND(Game_Free(r0));
}

// 0x22790c: machine-generated draft
// not decompiled yet: sub_18A430, sub_1C946C, sub_1CA384, sub_1CF680, sub_1D8834, sub_1D99C0, sub_1D9FC8, sub_1DA0B0, sub_1DA254, sub_1DA2DC, sub_1DA3C4, sub_1DA518, sub_1DB458, sub_1DB588, sub_1DB760, sub_1DF888, sub_1E4350, sub_1EA31C, sub_1EDC50, sub_1F2F44, sub_1F3F60, sub_1F3FDC, sub_1F4708, sub_1F4724, sub_1F4740, sub_1F5174, sub_1FCA48, sub_205430, sub_20DCD8, sub_21FD20, sub_227638
GFUNC(0x22790c, u32, sub_22790C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f4{}, f5{}, f6{}, f7{}, f16{}, f17{};
    u32 t102{}, t105{}, t106{}, t107{}, t109{}, t11{}, t111{}, t113{}, t115{}, t116{}, t118{}, t119{}, t120{}, t122{}, t124{}, t126{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t134{}, t136{}, t138{}, t140{}, t142{}, t143{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t153{}, t154{}, t156{}, t157{}, t158{}, t159{}, t161{}, t163{}, t165{}, t168{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t175{}, t177{}, t179{}, t18{}, t182{}, t183{}, t184{}, t186{}, t188{}, t189{}, t19{}, t191{}, t192{}, t195{}, t196{}, t197{}, t199{}, t2{}, t201{}, t202{}, t204{}, t206{}, t207{}, t208{}, t209{}, t21{}, t210{}, t212{}, t214{}, t215{}, t217{}, t219{}, t22{}, t221{}, t222{}, t224{}, t226{}, t227{}, t228{}, t229{}, t23{}, t24{}, t25{}, t27{}, t29{}, t3{}, t31{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t42{}, t44{}, t47{}, t48{}, t49{}, t51{}, t53{}, t54{}, t55{}, t56{}, t58{}, t60{}, t61{}, t62{}, t64{}, t66{}, t67{}, t68{}, t7{}, t70{}, t72{}, t75{}, t77{}, t8{}, t80{}, t81{}, t83{}, t84{}, t86{}, t91{}, t95{}, t97{};
    float t213{}, t73{}, t87{}, t92{}, t93{}, t94{};
    bool cnd_227960{}, cnd_227b64{}, cnd_227b9c{}, cnd_227c0c{}, cnd_227eb0{}, cnd_227f9c{}, cnd_228048{}, cnd_228234{}, cnd_22827c{}, cnd_2282f0{};
    const Frame fr(112);   // 112 bytes of locals
    HAND(App_SetTargetFps(*G<u32>(0x2ef870), 0x1e));
    t2 = (u32)sub_1F4740();
    *G<u32>(fr + 0x28) = r0 + 0x2000;
    *G<u32>(fr + 0x1c) = r0 + 0x2100;
    t3 = *G<u32>(r0 + 0x2184);
    r1 = t3 - 0xffff;
    r8 = r0;
    r2 = 0;
    r14 = 0;
    r10 = t2;
    r0 = t3;
    if ((t3 - 0xff00) == 0xff) {
        r4 = 0;
        if (r10 <= 0) goto L_2279b8;
    L_227960:
        t4 = (u32)sub_1F4724(r4);
        t7 = (u32)sub_1DA254((r8 + ((r4 + (r4 << 5)) << 5)) + 0x80, *G<u16>(*G<u32>(fr + 0x1c) + 0x88), t4, (r8 + ((r4 + (r4 << 5)) << 5)) + 0x80, f0, f1);
        cnd_227960 = r10 > ((r4 + 1) & 0xff);
        r0 = r4 + 1;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_227960) goto L_227960;
    } else {
        t8 = (u32)sub_1F4724(r0);
        t11 = (u32)sub_1DA254(r8 + 0x80, *G<u16>(*G<u32>(fr + 0x1c) + 0x88), t8, r3, f0, f1);
        r0 = t11;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    }
L_2279b8:
    t13 = *G<u8>(*G<u32>(fr + 0x1c) + 0x8a);
    r0 = t13;
    r11 = 0;
    if (t13 != 0) {
        *G<u32>(*G<u32>(fr + 0x28) + 0x180) = 0xffffffff;
        t15 = (u32)sub_227638(r8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t17 = (u32)sub_1E4350(*G<u32>(r8 + 0x78), 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t18 = *G<u32>(fr + 0x28);
        t19 = *G<u32>(r8 + 8);
        t21 = (u32)sub_1D99C0(t19, *G<u32>(t18 + 0x180), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u8>(r8 + 0xd) = r11;
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r8 + 0x10) = 1;
    t22 = (u32)sub_1F4740();
    t23 = *G<u8>(r8 + 0xd);
    r0 = t23;
    r14 = 0;
    r5 = t22;
    f17 = 1.0f;
    f16 = 0.0f;
    switch (t23) {
        case 0: goto L_227a58;
        case 1: goto L_227a90;
        case 2: goto L_227ad0;
        case 3: goto L_227c28;
        case 4: goto L_227b84;
        case 5: goto L_227c74;
        case 6: goto L_227be4;
        case 7: goto L_227cb8;
    }
    goto L_22830c;
L_227a58:
    t24 = *G<u32>(r8 + 0x10);
    if ((s32)t24 < (s32)0x14) { t25 = *G<u32>(r8 + 0x78); }
    r0 = (((s32)t24 < (s32)0x14) ? t25 : t24);
    if ((s32)t24 < (s32)0x14) goto L_2283c8;
    t27 = *G<u32>(*G<u32>(fr + 0x28) + 0x180);
    t29 = (u32)sub_1C946C(*G<u32>(r8 + 8), t27, 1, 0, f0, f1, 0, 0, f2, f3);
    *G<u8>(r8 + 0xd) = 1;
    *G<u32>(r8 + 0x10) = r11;
    r0 = 1;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_227cd0;
L_227a90:
    t31 = (u32)sub_1CF680(*G<u32>(r8 + 0x78), 0, 0, r3, 0.0f, f1, 0, 0, f2, f3);
    r0 = t31;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t31 != 0) goto L_227cd0;
    t34 = (u32)sub_1F4724(*G<u32>(*G<u32>(fr + 0x28) + 0x180));
    t35 = (u32)sub_1F2F44(t34, 1, 2, 0, f17, f16, 0, 0, f2, f3);
    r0 = r8;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    goto L_228194;
L_227ad0:
    t36 = (u32)sub_1D8834(r8 + 0x14);
    r0 = t36;
    r1 = 0;
    r14 = 0;
    if (t36 != 0) goto L_227c60;
    r4 = 0;
    if (r5 <= 0) goto L_227cd0;
L_227af0:
    t37 = (u32)sub_1E4350((r8 + ((r4 + (r4 << 5)) << 5)) + 0x80, 1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t38 = *G<u32>(r8 + 8);
    t40 = (u32)sub_1F3F60(*G<u32>(0x2ef478), r4);
    *G<u32>(fr + 0x24) = t40;
    t42 = (u32)sub_1DA3C4(*G<u32>((t38 + (r4 << 2)) + 0x51c));
    r0 = t42;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t38 + (r4 << 2);
    r9 = 1;
    r7 = (t38 + (r4 << 2)) + 0x51c;
    if (t42 != 1) {
        t44 = (u32)sub_1DB760(*G<u32>(r6 + 0x51c), 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t47 = (u32)sub_1F4708(*G<u32>(r7), 0, r9, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(r6 + 0x4fc) = r11;
        r0 = t47;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r8 + 0xd) = 4;
    *G<u32>(r8 + 0x10) = r11;
    cnd_227b64 = ((r4 + 1) & 0xff) < r5;
    r0 = r4 + 1;
    r1 = 4;
    r4 = (r4 + 1) & 0xff;
    if (cnd_227b64) goto L_227af0;
    goto L_227cd0;
L_227b84:
    t48 = *G<u32>(r8 + 0x10);
    r0 = t48;
    if ((s32)t48 < (s32)0xa) {
        r4 = 0;
        if ((s32)r5 <= (s32)0) goto L_227cd0;
    L_227b9c:
        t49 = (u32)sub_1CA384((r8 + ((r4 + (r4 << 5)) << 5)) + 0x80, 0, 0, r3, 0.0f, f1, 0, 0, f2, f3);
        cnd_227b9c = (s32)r5 > (s32)(r4 + 1);
        r1 = 0;
        r0 = t49;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_227b9c) goto L_227b9c;
        goto L_227cd0;
    }
    t51 = *G<u32>(*G<u32>(fr + 0x28) + 0x184);
    t53 = (u32)sub_1C946C(*G<u32>(r8 + 8), t51, 0, 1, f0, f1, 0, 0, f2, f3);
    *G<u8>(r8 + 0xd) = 6;
    *G<u32>(r8 + 0x10) = r11;
    r0 = 6;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_227cd0;
L_227be4:
    r4 = 0;
    if ((s32)r5 > (s32)0) {
    L_227bf0:
        t54 = (u32)sub_1CF680((r8 + ((r4 + (r4 << 5)) << 5)) + 0x80, 0, 0, r3, 0.0f, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t54;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t54 == 0) goto L_227cd0;
        cnd_227c0c = (s32)r5 > (s32)(r4 + 1);
        r4 = r4 + 1;
        if (cnd_227c0c) goto L_227bf0;
    }
L_227c18:
    *G<u8>(r8 + 0xd) = 8;
    *G<u32>(r8 + 0x10) = r11;
    r0 = 8;
    goto L_22830c;
L_227c28:
    t55 = *G<u32>(r8 + 0x10);
    r0 = t55;
    if ((s32)t55 > (s32)1) {
        t56 = (u32)sub_1E4350(r8 + 0x80, 1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t58 = *G<u32>(*G<u32>(fr + 0x28) + 0x184);
        t60 = (u32)sub_1D99C0(*G<u32>(r8 + 8), t58, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u8>(r8 + 0xd) = 5;
        *G<u32>(r8 + 0x10) = r11;
        r1 = 0;
        r0 = 5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_227c60:
    t61 = (u32)sub_1DA0B0(r8 + 0x14, 0, 0, r3, 0.0f, f1);
    r0 = t61;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_227cd0;
L_227c74:
    t62 = *G<u32>(r8 + 0x10);
    r0 = t62;
    if ((s32)t62 > (s32)0xa) {
        t64 = *G<u32>(*G<u32>(fr + 0x28) + 0x184);
        t66 = (u32)sub_1C946C(*G<u32>(r8 + 8), t64, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u8>(r8 + 0xd) = 7;
        *G<u32>(r8 + 0x10) = r11;
        r0 = 7;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    t67 = (u32)sub_1DA0B0(r8 + 0x14, 0, 0, r3, 0.0f, f1);
    r0 = r8 + 0x80;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2283c8;
L_227cb8:
    t68 = (u32)sub_1CF680(r8 + 0x80, 0, 0, r3, 0.0f, f1, 0, 0, f2, f3);
    r0 = ((t68 != 0) ? (r8 + 0x14) : t68);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t68 == 0) goto L_227c18;
    goto L_2283e8;
L_227cd0:
    t70 = *G<u8>(*G<u32>(0x2ef780) + 0x19);
    r0 = t70;
    if (t70 == 0) {
        t72 = (u32)sub_205430(*G<u32>(0x2ef77c));
        t73 = xr.s0;
        r0 = t72;
        r1 = 0xe03;
        r14 = 0;
        f0 = t73;
        if ((t72 & 0xe03) == 0) goto L_2280d0;
    }
    t75 = (u32)sub_1DA2DC(*G<u32>(r8 + 0x78), 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t77 = *G<u8>(*G<u32>(fr + 0x1c) + 0x8a);
    r0 = t77;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t77 == 0) {
        t80 = (u32)sub_1F4724(*G<u32>(*G<u32>(fr + 0x28) + 0x180));
        t81 = (u32)sub_1F2F44(t80, 1, 2, 0, f17, f16, 0, 0, f2, f3);
        r0 = t81;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    }
    t83 = *G<u32>(*G<u32>(fr + 0x28) + 0x184);
    r0 = t83;
    r1 = t83 - 0xffff;
    if ((t83 - 0xff00) == 0xff) {
        t84 = (u32)sub_1F5174();
        t86 = (u32)sub_1FCA48(fr + 8, *G<u32>(t84 + 0x10) + 0x14, r8 + 0x60);
        t87 = *G<float>(fr + 8);
        *G<u32>(fr + 0x30) = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0x34) = *G<u32>(fr + 0x10);
        *G<float>(fr + 0x2c) = t87 + (float)(s32)(r10 - 1) * 60.0f;
        t91 = (u32)sub_1FCA48(fr + 8, *G<u32>(t84 + 0x10) + 0x14, r8 + 0x6c);
        t92 = *G<float>(fr + 0x10);
        t93 = *G<float>(fr + 8);
        t94 = *G<float>(fr + 0xc);
        *G<float>(fr + 0x40) = t92 + (float)(s32)(r10 - 1) * 115.0f;
        *G<float>(fr + 0x38) = t93 + (float)(s32)(r10 - 1) * 60.0f;
        *G<float>(fr + 0x3c) = t94 + (float)(s32)(r10 - 1) * 30.0f;
        r0 = fr + 0x38;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t84;
        f0 = (float)(s32)(r10 - 1);
        f1 = t92 + (float)(s32)(r10 - 1) * 115.0f;
        r4 = r10 - 1;
        f17 = 60.0f;
        f4 = 115.0f;
        f5 = 30.0f;
        f6 = (float)(s32)(r10 - 1);
        f7 = (float)(s32)(r10 - 1);
        f2 = t93 + (float)(s32)(r10 - 1) * 60.0f;
        f3 = t94 + (float)(s32)(r10 - 1) * 30.0f;
    } else {
        t95 = (u32)sub_1F4724(r0);
        t97 = (u32)sub_1FCA48(fr + 8, *G<u32>(t95 + 0x10) + 0x14, r8 + 0x60);
        *G<u32>(fr + 0x2c) = *G<u32>(fr + 8);
        *G<u32>(fr + 0x30) = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0x34) = *G<u32>(fr + 0x10);
        t102 = (u32)sub_1FCA48(fr + 8, *G<u32>(t95 + 0x10) + 0x14, r8 + 0x6c);
        *G<u32>(fr + 0x38) = *G<u32>(fr + 8);
        *G<u32>(fr + 0x3c) = *G<u32>(fr + 0xc);
        t105 = *G<u32>(fr + 0x10);
        *G<u32>(fr + 0x40) = t105;
        r0 = t105;
        r1 = 0;
        r14 = 0;
        r4 = t95;
        r2 = 0;
        r3 = 0;
    }
    t106 = (u32)sub_1F3FDC(r8 + 0x14, fr + 0x38, fr + 0x2c, 2, f16, f1, 0, 0, f2, f3);
    t107 = *G<u32>(r8 + 8);
    t109 = (u32)sub_1EDC50(*G<u32>(0x2ef478));
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t109 - 1;
    r14 = 0;
    r11 = 0x2ef478;
    r7 = 0;
    r6 = t107;
    r4 = 0;
    r5 = (((s32)(t109 - 1) >= (s32)0) ? 1 : r5);
    if ((s32)(t109 - 1) >= (s32)0) {
    L_227eb0:
        *G<u32>(fr + 0) = r5;
        t111 = (u32)sub_1EA31C(*G<u32>(r6 + 0x84), r4, 1, r7, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        t113 = (u32)sub_1EDC50(*G<u32>(r11));
        cnd_227eb0 = (s32)(t113 - 1) >= (s32)(r4 + 1);
        r0 = t113 - 1;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_227eb0) goto L_227eb0;
    }
    t115 = (u32)sub_1DB458(*G<u32>(r8 + 8), 1, 0, 0, 0.009999999776482582f);
    t116 = (u32)sub_18A430(r8 + 0x80, 1);
    r0 = t116;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t116 == 0) {
        t118 = *G<u32>(*G<u32>(fr + 0x28) + 0x184);
        r0 = t118 - 0xffff;
        r1 = t118;
        if ((t118 - 0xff00) == 0xff) {
            r4 = 0;
            if (r10 <= 0) goto L_228020;
        L_227f2c:
            t119 = (u32)sub_1E4350((r8 + ((r4 + (r4 << 5)) << 5)) + 0x80, 1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            t120 = *G<u32>(r8 + 8);
            t122 = (u32)sub_1F3F60(*G<u32>(r11), r4);
            t124 = (u32)sub_1DA3C4(*G<u32>((t120 + (r4 << 2)) + 0x51c));
            r0 = t124;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t120 + (r4 << 2);
            r7 = 1;
            r9 = t122;
            r6 = (t120 + (r4 << 2)) + 0x51c;
            if (t124 != 1) {
                t126 = (u32)sub_1DB760(*G<u32>(r5 + 0x51c), 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                t128 = (u32)sub_1F4708(*G<u32>(r6), 0, r7, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
                *G<u32>(r5 + 0x4fc) = 0;
                r0 = 0;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_227f9c = ((r4 + 1) & 0xff) < r10;
            r0 = r4 + 1;
            r4 = (r4 + 1) & 0xff;
            if (cnd_227f9c) goto L_227f2c;
        } else {
            t129 = (u32)sub_1E4350(r8 + 0x80, 1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            t130 = *G<u32>(fr + 0x28);
            t131 = *G<u32>(r8 + 8);
            t132 = *G<u32>(t130 + 0x184);
            t134 = (u32)sub_1F3F60(*G<u32>(r11), t132);
            t136 = (u32)sub_1DA3C4(*G<u32>((t131 + (t132 << 2)) + 0x51c));
            r1 = 0;
            r0 = t136;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = (t131 + (t132 << 2)) + 0x51c;
            r7 = 1;
            r4 = t131 + (t132 << 2);
            r6 = t134;
            if (t136 != 1) {
                t138 = (u32)sub_1DB760(*G<u32>(r4 + 0x51c), 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                t140 = (u32)sub_1F4708(*G<u32>(r5), 0, r7, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
                *G<u32>(r4 + 0x4fc) = 0;
                r0 = 0;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_228020:
    t142 = *G<u32>(*G<u32>(fr + 0x28) + 0x184);
    r0 = t142;
    r6 = 0xffff;
    r7 = ((t142 == 0xffff) ? 0x2ef758 : r7);
    if (t142 == 0xffff) {
    L_228038:
        r5 = 0;
        r4 = 0;
        if (r10 <= 0) goto L_228094;
    L_228048:
        t143 = (u32)sub_1CF680((r8 + ((r4 + (r4 << 5)) << 5)) + 0x80, 0, 0, r3, 0.0f, f1, 0, 0, f2, f3);
        cnd_228048 = r10 > ((r4 + 1) & 0xff);
        r0 = r4 + 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t143 != 0) ? 1 : r5);
        r4 = (r4 + 1) & 0xff;
        if (cnd_228048) goto L_228048;
        if (r5 == 0) goto L_228094;
        t145 = (u32)sub_20DCD8(*G<u32>(r7));
        t146 = xr.r1;
        r0 = t145;
        r1 = t146;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_228038;
    }
    t147 = (u32)sub_21FD20(r8 + 0x80, 0, 0, r3, 0.0f, f1, 0, 0, f2, f3);
    r0 = t147;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_228094:
    t148 = (u32)sub_1DF888();
    t149 = *G<u32>(fr + 0x28);
    t150 = *G<u32>(t149 + 0x184);
    if (t150 != r6) { t151 = *G<u32>(r8 + 8); }
    r0 = ((t150 != r6) ? t151 : t149);
    r1 = t150;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t150 == r6) goto L_22830c;
    *G<u32>(fr + 0) = 1;
    t153 = (u32)sub_1EA31C(*G<u32>(r0 + 0x84), r1, 1, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    r2 = 0;
    r0 = t153;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_22830c;
L_2280d0:
    t154 = (u32)sub_1DF888();
    *G<u32>(r8 + 0x10) = *G<u32>(r8 + 0x10) + 1;
    t156 = (u32)sub_1F4740();
    t157 = *G<u8>(r8 + 0xd);
    r0 = t157;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r8;
    r6 = t156;
    switch (t157) {
        case 0: goto L_228120;
        case 1: goto L_22815c;
        case 2: goto L_22819c;
        case 3: goto L_228348;
        case 4: goto L_228264;
        case 5: goto L_228388;
        case 6: goto L_2282c8;
        case 7: goto L_2283d0;
    }
    goto L_22830c;
L_228120:
    t158 = *G<u32>(r4 + 0x10);
    if ((s32)t158 < (s32)0x14) { t159 = *G<u32>(r4 + 0x78); }
    r0 = (((s32)t158 < (s32)0x14) ? t159 : t158);
    if ((s32)t158 < (s32)0x14) goto L_2283c8;
    t161 = *G<u32>(*G<u32>(fr + 0x28) + 0x180);
    t163 = (u32)sub_1C946C(*G<u32>(r4 + 8), t161, 1, 0, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0xd) = 1;
    *G<u32>(r4 + 0x10) = 0;
    r0 = 1;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_227cd0;
L_22815c:
    t165 = (u32)sub_1CF680(*G<u32>(r4 + 0x78), 0, 0, r3, 0.0f, f1, 0, 0, f2, f3);
    r0 = t165;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t165 != 0) goto L_227cd0;
    t168 = (u32)sub_1F4724(*G<u32>(*G<u32>(fr + 0x28) + 0x180));
    t169 = (u32)sub_1F2F44(t168, 1, 2, 0, f17, f16, 0, 0, f2, f3);
    r0 = r4;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
L_228194:
    t170 = (u32)sub_227638(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t170;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_227cd0;
L_22819c:
    t171 = (u32)sub_1D8834(r4 + 0x14);
    r0 = t171;
    r1 = 0;
    r14 = 0;
    if (t171 != 0) goto L_2283e4;
    r5 = 0;
    if (r6 <= 0) goto L_227cd0;
L_2281bc:
    t172 = (u32)sub_1E4350((r4 + ((r5 + (r5 << 5)) << 5)) + 0x80, 1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t173 = *G<u32>(r4 + 8);
    t175 = (u32)sub_1F3F60(*G<u32>(0x2ef478), r5);
    *G<u32>(fr + 0x18) = t175;
    t177 = (u32)sub_1DA3C4(*G<u32>((t173 + (r5 << 2)) + 0x51c));
    r0 = t177;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t173 + (r5 << 2);
    r11 = 1;
    r9 = (t173 + (r5 << 2)) + 0x51c;
    if (t177 != 1) {
        t179 = (u32)sub_1DB760(*G<u32>(r7 + 0x51c), 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t182 = (u32)sub_1F4708(*G<u32>(r9), 0, r11, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(r7 + 0x4fc) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0xd) = 4;
    *G<u32>(r4 + 0x10) = 0;
    cnd_228234 = ((r5 + 1) & 0xff) < r6;
    r2 = r5 + 1;
    r1 = 4;
    r0 = 0;
    r5 = (r5 + 1) & 0xff;
    if (cnd_228234) goto L_2281bc;
    goto L_227cd0;
L_228264:
    t183 = *G<u32>(r4 + 0x10);
    r0 = t183;
    if ((s32)t183 < (s32)0xa) {
        r5 = 0;
        if ((s32)r6 <= (s32)0) goto L_227cd0;
    L_22827c:
        t184 = (u32)sub_1CA384((r4 + ((r5 + (r5 << 5)) << 5)) + 0x80, 0, 0, r3, 0.0f, f1, 0, 0, f2, f3);
        cnd_22827c = (s32)r6 > (s32)(r5 + 1);
        r0 = t184;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 1;
        if (cnd_22827c) goto L_22827c;
        goto L_227cd0;
    }
    t186 = *G<u32>(*G<u32>(fr + 0x28) + 0x184);
    t188 = (u32)sub_1C946C(*G<u32>(r4 + 8), t186, 0, 1, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0xd) = 6;
    *G<u32>(r4 + 0x10) = 0;
    r0 = 6;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_227cd0;
L_2282c8:
    r5 = 0;
    if ((s32)r6 > (s32)0) {
    L_2282d4:
        t189 = (u32)sub_1CF680((r4 + ((r5 + (r5 << 5)) << 5)) + 0x80, 0, 0, r3, 0.0f, f1, 0, 0, f2, f3);
        r0 = t189;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t189 == 0) goto L_227cd0;
        cnd_2282f0 = (s32)r6 > (s32)(r5 + 1);
        r5 = r5 + 1;
        if (cnd_2282f0) goto L_2282d4;
    }
L_2282fc:
    *G<u8>(r4 + 0xd) = 8;
    *G<u32>(r4 + 0x10) = 0;
    r1 = 8;
    r0 = 0;
L_22830c:
    t191 = *G<u32>(*G<u32>(r8 + 8) + 0x98);
    t192 = *G<u32>(0x2ed2a0);
    HAND(HandlePool_Start(t192, *G<u32>(t191 + 4), 0));
    r0 = 0;
    r6 = 0x2ed2a0;
    r2 = 0;
    r4 = t191;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x2ef780;
    r5 = 0x2ef77c;
    r7 = 0xe03;
L_228334:
    t195 = *G<u8>(*G<u32>(r9) + 0x19);
    r0 = t195;
    if (t195 != 0) goto L_228404;
    goto L_2283f0;
L_228348:
    t196 = *G<u32>(r4 + 0x10);
    r0 = t196;
    if ((s32)t196 <= (s32)1) goto L_2283e4;
    t197 = (u32)sub_1E4350(r4 + 0x80, 1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t199 = *G<u32>(*G<u32>(fr + 0x28) + 0x184);
    t201 = (u32)sub_1D99C0(*G<u32>(r4 + 8), t199, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r4 + 0xd) = 5;
    *G<u32>(r4 + 0x10) = 0;
    r1 = 0;
    r0 = 5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2283e4;
L_228388:
    t202 = *G<u32>(r4 + 0x10);
    r0 = t202;
    if ((s32)t202 > (s32)0xa) {
        t204 = *G<u32>(*G<u32>(fr + 0x28) + 0x184);
        t206 = (u32)sub_1C946C(*G<u32>(r4 + 8), t204, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u8>(r4 + 0xd) = 7;
        *G<u32>(r4 + 0x10) = 0;
        r0 = 7;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    t207 = (u32)sub_1DA0B0(r4 + 0x14, 0, 0, r3, 0.0f, f1);
    r0 = r4 + 0x80;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2283c8:
    t208 = (u32)sub_1CA384(r0, 0, 0, r3, 0.0f, f1, 0, 0, f2, f3);
    r0 = t208;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_227cd0;
L_2283d0:
    t209 = (u32)sub_1CF680(r4 + 0x80, 0, 0, r3, 0.0f, f1, 0, 0, f2, f3);
    r0 = t209;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t209 == 0) goto L_2282fc;
L_2283e4:
    r0 = r4 + 0x14;
L_2283e8:
    t210 = (u32)sub_1DA0B0(r0, 0, 0, r3, 0.0f, f1);
    r0 = t210;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_227cd0;
L_2283f0:
    t212 = (u32)sub_205430(*G<u32>(r5));
    t213 = xr.s0;
    r0 = t212;
    r1 = 0;
    r14 = 0;
    f0 = t213;
    if ((t212 & r7) == 0) goto L_22849c;
L_228404:
    t214 = (u32)sub_1DF888();
    t215 = *G<u32>(r4 + 4);
    HAND(HandlePool_Stop(*G<u32>(r6), t215, 0, 0));
    t217 = (u32)sub_1DF888();
    t219 = (u32)sub_1D9FC8(*G<u32>(r8 + 8), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t221 = (u32)sub_1DB458(*G<u32>(r8 + 8), 1, 1, 0, 0.4000000059604645f);
    t222 = (u32)sub_1DF888();
    t224 = (u32)sub_1DA518(*G<u32>(r8 + 8), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t226 = (u32)sub_1DB588(*G<u32>(r8 + 8), 0, 0, 0, 0.800000011920929f, 0.0f, 0, 0, 0.0f, 0.0f);
    t227 = (u32)sub_1DF888();
    t228 = *G<u32>(0x2ef870);
    return (HAND(App_SetTargetFps(t228, 0x3c)), t228);
L_22849c:
    t229 = (u32)sub_1DF888();
    r0 = t229;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_228334;
}

// 0x228634: machine-generated draft
// not decompiled yet: sub_1F3EAC
GFUNC(0x228634, u32, sub_228634, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x2dfe1c;
    t1 = (u32)HAND(VecDtor(r0 + 0x80, 0x21fe50, 0x420, 8));
    t2 = (u32)sub_1F3EAC(r0 + 0x14, 0, 0, 0, 0.0f, 0.0f);
    return HAND(Game_Free(t2 - 0x14));
}

// 0x228670: machine-generated draft
// not decompiled yet: sub_1F44C4
GFUNC(0x228670, u32, sub_228670, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t2{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)HAND(App_Counter(7));
    r0 = t1;
    r1 = 0;
    r2 = 0xff;
    r3 = 1;
    r14 = 0;
    f1 = 0.0f;
    f2 = -0.05000000074505806f;
    f0 = 0.20000000298023224f;
    if (t1 != 5) {
        *G<float>(fr + 0x10) = f1;
        *G<float>(fr + 0x14) = f1;
        *G<float>(fr + 0x18) = f2;
        *G<u32>(fr + 0) = r3;
        *G<u32>(fr + 4) = r2;
        *G<u32>(fr + 8) = r1;
        *G<u32>(fr + 0xc) = fr + 0x10;
        r12 = fr + 0x14;
        r0 = 0xb3c;
        r3 = 0;
        r2 = 0;
        r1 = 0;
    } else {
        *G<float>(fr + 0x1c) = f1;
        *G<float>(fr + 0x20) = f1;
        *G<float>(fr + 0x24) = f2;
        *G<u32>(fr + 0) = r3;
        *G<u32>(fr + 4) = r2;
        *G<u32>(fr + 8) = r1;
        *G<u32>(fr + 0xc) = fr + 0x1c;
        r12 = fr + 0x20;
        r0 = 0xb48;
        r3 = 0;
        r2 = 0;
        r1 = 0;
    }
    t2 = (u32)sub_1F44C4(r0, r1, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    return t2;
}

// 0x228724: machine-generated draft
GFUNC(0x228724, u32, sub_228724, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x228728: machine-generated draft
// not decompiled yet: sub_1DC8B8, sub_1F44C4
GFUNC(0x228728, u32, sub_228728, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t2{}, t4{}, t5{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)HAND(App_Counter(7));
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = -0.05000000074505806f;
    f0 = 0.20000000298023224f;
    r4 = 0;
    r5 = 0xff;
    r6 = 1;
    if (t1 >= 5) goto L_2287f4;
    *G<float>(fr + 0x1c) = f16;
    *G<float>(fr + 0x20) = f16;
    *G<float>(fr + 0x24) = f17;
    *G<u32>(fr + 0xc) = fr + 0x1c;
    *G<u32>(fr + 8) = r4;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 0) = r6;
    t2 = (u32)sub_1F44C4(0xb37, 0, 0, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t4 = (u32)sub_1DC8B8(0xb38, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x1c) = f16;
    *G<float>(fr + 0x20) = f16;
    *G<float>(fr + 0x24) = f17;
    *G<u32>(fr + 0xc) = fr + 0x1c;
    *G<u32>(fr + 8) = r4;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 0) = r6;
    r2 = 0;
    r1 = 0;
    f18 = f0;
    r3 = 0;
    r0 = ((t4 == 0) ? 0xb3a : ((t4 != 0) ? 0xb39 : t4));
    r14 = 0;
L_2287e4:
    t5 = (u32)sub_1F44C4(r0, r1, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    return t5;
L_2287f4:
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = f16;
    *G<float>(fr + 0x18) = f17;
    *G<u32>(fr + 0xc) = fr + 0x10;
    *G<u32>(fr + 8) = r4;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 0) = r6;
    r1 = 0;
    r0 = 0xb47;
    r3 = 0;
    r2 = 0;
    goto L_2287e4;
}

// 0x228848: machine-generated draft
GFUNC(0x228848, u32, sub_228848, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x22884c: machine-generated draft
// not decompiled yet: sub_1F44C4
GFUNC(0x22884c, u32, sub_22884C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t2{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)HAND(App_Counter(7));
    r0 = t1;
    r1 = 0;
    r2 = 0xff;
    r3 = 1;
    r14 = 0;
    f1 = 0.0f;
    f2 = -0.05000000074505806f;
    f0 = 0.20000000298023224f;
    if (t1 != 5) {
        *G<float>(fr + 0x10) = f1;
        *G<float>(fr + 0x14) = f1;
        *G<float>(fr + 0x18) = f2;
        *G<u32>(fr + 0) = r3;
        *G<u32>(fr + 4) = r2;
        *G<u32>(fr + 8) = r1;
        *G<u32>(fr + 0xc) = fr + 0x10;
        r12 = fr + 0x14;
        r0 = 0xb36;
        r3 = 0;
        r2 = 0;
        r1 = 0;
    } else {
        *G<float>(fr + 0x1c) = f1;
        *G<float>(fr + 0x20) = f1;
        *G<float>(fr + 0x24) = f2;
        *G<u32>(fr + 0) = r3;
        *G<u32>(fr + 4) = r2;
        *G<u32>(fr + 8) = r1;
        *G<u32>(fr + 0xc) = fr + 0x1c;
        r12 = fr + 0x20;
        r0 = 0xb46;
        r3 = 0;
        r2 = 0;
        r1 = 0;
    }
    t2 = (u32)sub_1F44C4(r0, r1, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    return t2;
}

// 0x228900: machine-generated draft
GFUNC(0x228900, u32, sub_228900, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x228904: machine-generated draft
// not decompiled yet: sub_1C9508, sub_1EDF68, sub_22C4AC
GFUNC(0x228904, u32, sub_228904, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)HAND(App_Counter(7));
    t2 = *G<u16>(r0 + 4);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x2e032c;
    r0 = t2;
    if (t1 != 5) {
        t3 = (u32)sub_1EDF68(r0);
        t4 = *G<u16>(r4 + 4);
        t5 = *G<u32>(r4 + 8);
        *G<u16>(fr + 4) = t4;
        *G<u32>(fr + 0x14) = t5;
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 0x10) = 0;
        *G<u32>(fr + 8) = ((t3 == 0) ? 0xb3d : ((t3 != 0) ? 0xb3e : t3));
        *G<u32>(fr + 0xc) = 0;
        *G<u8>(fr + 0x18) = 1;
        t6 = (u32)sub_1C9508(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        return t6;
    }
    t7 = (u32)sub_1EDF68(r0);
    r0 = *G<u16>(r4 + 4);
    r1 = 0xb4a;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        t9 = *G<u32>(r4 + 8);
        *G<u16>(fr + 4) = r0;
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 8) = r1;
        *G<u32>(fr + 0xc) = 0;
        *G<u32>(fr + 0x10) = 0;
        *G<u32>(fr + 0x14) = t9;
        *G<u8>(fr + 0x18) = 1;
        t10 = (u32)sub_1C9508(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        return t10;
    }
    t11 = *G<u32>(r4 + 8);
    *G<u16>(fr + 4) = r0;
    *G<u32>(fr + 0) = 0x2e00dc;
    *G<u32>(fr + 8) = 0xb49;
    *G<u32>(fr + 0xc) = r1;
    *G<u32>(fr + 0x10) = 0x1b;
    *G<u32>(fr + 0x14) = t11;
    t12 = (u32)sub_22C4AC(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    return t12;
}

// 0x228a14: machine-generated draft
GFUNC(0x228a14, u32, sub_228A14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x228a18: machine-generated draft
// not decompiled yet: sub_1C99F8, sub_1CE4D4, sub_1D4DE0, sub_1D4E18, sub_1D4E64, sub_1D6498, sub_1DA488, sub_1DC8B8, sub_1DFF64, sub_1E5F0C, sub_1EDE78, sub_1EDF68, sub_1EDFDC, sub_1F30A8, sub_1F3BFC, sub_1F3DBC, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F3F90, sub_1F3FDC, sub_1F4238, sub_1F4248, sub_1F44C4, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F4788, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4CCC, sub_1F4DE0, sub_1F5130, sub_1F5174, sub_1F518C, sub_1F5254, sub_1FB164, sub_1FCA48, sub_27684C
GFUNC(0x228a18, u32, sub_228A18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{};
    u32 t1{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t109{}, t110{}, t112{}, t113{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t130{}, t132{}, t133{}, t134{}, t136{}, t137{}, t138{}, t139{}, t140{}, t144{}, t146{}, t16{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t39{}, t4{}, t41{}, t43{}, t44{}, t45{}, t47{}, t48{}, t5{}, t51{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t70{}, t71{}, t72{}, t73{}, t74{}, t78{}, t8{}, t80{}, t82{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t96{}, t97{}, t99{};
    float t10{}, t11{}, t13{}, t14{}, t142{}, t143{}, t15{}, t17{}, t37{}, t38{}, t49{}, t50{}, t52{}, t53{}, t54{}, t56{}, t76{}, t77{};
    bool cnd_2290ec{}, cnd_229174{};
    const Frame fr(392);   // 392 bytes of locals
    t1 = (u32)HAND(App_Counter(7));
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f25 = 0.02454369328916073f;
    f24 = 900.0f;
    f17 = -0.05000000074505806f;
    f23 = 0.20000000298023224f;
    f20 = 0.5f;
    f16 = 0.0f;
    f26 = 1.0f;
    r5 = 0;
    r8 = 0xff;
    r9 = 1;
    r0 = t1;
    if (t1 != 5) {
        t3 = (u32)sub_27684C();
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) goto L_228e74;
        t4 = (u32)sub_1F5174();
        t5 = (u32)sub_1F5130(fr + 0x60, t4);
        t6 = (u32)sub_1F30A8(fr + 0x60, 1, 0, 0, f26, f16, 0, 0, f2, f3);
        t8 = (u32)sub_1F5254(fr + 0x70, *G<u32>(r6 + 8));
        t9 = (u32)sub_1F4238(fr + 0x70);
        t10 = *G<float>(t9);
        t11 = *G<float>(t9 + 8);
        t12 = (u32)sub_1F4238(fr + 0x60);
        t13 = *G<float>(t12);
        t14 = *G<float>(t12 + 8);
        t15 = subf_1FCD28(0, 0, 0, 0, t10 - t13, t11 - t14, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r9;
        t16 = (u32)sub_1F3F90(fr + 0x60, 0, 0, 0, t15 * f25, f20, *G<u32>(fr + 0));
        t17 = subf_1FCD28(0, 0, 0, 0, t13 - t10, t14 - t11, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r9;
        t18 = (u32)sub_1F3F90(fr + 0x70, 0, 0, 0, t17 * f25, f20, *G<u32>(fr + 0));
        t19 = (u32)sub_1F4C48(fr + 0x10, 0, 1);
        t20 = (u32)sub_1F4BF8(fr + 0x10);
        t21 = (u32)sub_1F4B80(fr + 0x10);
        t22 = (u32)sub_1F4238(fr + 0x60);
        t23 = (u32)sub_1F4238(fr + 0x70);
        t24 = (u32)sub_1FB164(fr + 0x88, t23, t22);
        t25 = (u32)sub_1E5F0C(fr + 0x10);
        t26 = (u32)sub_1FCA48(fr + 0x94, t25, fr + 0x88);
        t27 = (u32)sub_1C99F8(fr + 0x10, fr + 0x94, 2, 0, f24, f26);
        t28 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
        *G<float>(fr + 0x7c) = f16;
        *G<float>(fr + 0x80) = f16;
        *G<float>(fr + 0x84) = f17;
        *G<u32>(fr + 0xc) = fr + 0x7c;
        *G<u32>(fr + 8) = r5;
        *G<u32>(fr + 4) = r8;
        *G<u32>(fr + 0) = r9;
        t29 = (u32)sub_1F44C4(0xb44, 0, 0, 0, f23, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t31 = (u32)sub_1CE4D4(fr + 0x10, 2, 0, 0, f26);
        t32 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
        t33 = (u32)sub_1F3F0C(fr + 0x10);
        *G<float>(fr + 0x7c) = f16;
        *G<float>(fr + 0x80) = f16;
        *G<float>(fr + 0x84) = f16;
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r9;
        t34 = (u32)sub_1F4CCC(fr + 0x70, fr + 0x7c, 0, 0, f26, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t35 = (u32)sub_1F3EAC(fr + 0x10, 0, 0, 0, 0.0f, 0.0f);
        t37 = xr.s0;
        t38 = xr.s1;
        t39 = (u32)sub_1F3DBC(fr + 0x70, 0, 0, 0, t37, t38, 0, 0, 0.0f, 0.0f);
        t41 = (u32)sub_1F3E3C(fr + 0x60, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return t41;
    }
    t43 = (u32)sub_1F5174();
    t44 = (u32)sub_1F5130(fr + 0x60, t43);
    t45 = (u32)sub_1F30A8(fr + 0x60, 1, 0, 0, f26, f16, 0, 0, f2, f3);
    t47 = (u32)sub_1F5254(fr + 0x70, *G<u32>(r6 + 8));
    t48 = (u32)sub_1F4238(fr + 0x70);
    t49 = *G<float>(t48);
    t50 = *G<float>(t48 + 8);
    t51 = (u32)sub_1F4238(fr + 0x60);
    t52 = *G<float>(t51);
    t53 = *G<float>(t51 + 8);
    t54 = subf_1FCD28(0, 0, 0, 0, t49 - t52, t50 - t53, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r9;
    t55 = (u32)sub_1F3F90(fr + 0x60, 0, 0, 0, t54 * f25, f20, *G<u32>(fr + 0));
    t56 = subf_1FCD28(0, 0, 0, 0, t52 - t49, t53 - t50, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r9;
    t57 = (u32)sub_1F3F90(fr + 0x70, 0, 0, 0, t56 * f25, f20, *G<u32>(fr + 0));
    t58 = (u32)sub_1F4C48(fr + 0x10, 0, 1);
    t59 = (u32)sub_1F4BF8(fr + 0x10);
    t60 = (u32)sub_1F4B80(fr + 0x10);
    t61 = (u32)sub_1F4238(fr + 0x60);
    t62 = (u32)sub_1F4238(fr + 0x70);
    t63 = (u32)sub_1FB164(fr + 0x88, t62, t61);
    t64 = (u32)sub_1E5F0C(fr + 0x10);
    t65 = (u32)sub_1FCA48(fr + 0x94, t64, fr + 0x88);
    t66 = (u32)sub_1C99F8(fr + 0x10, fr + 0x94, 2, 0, f24, f26);
    t67 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    *G<float>(fr + 0x7c) = f16;
    *G<float>(fr + 0x80) = f16;
    *G<float>(fr + 0x84) = f17;
    *G<u32>(fr + 0xc) = fr + 0x7c;
    *G<u32>(fr + 8) = r5;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 0) = r9;
    t68 = (u32)sub_1F44C4(0xb45, 0, 0, 0, f23, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t70 = (u32)sub_1CE4D4(fr + 0x10, 2, 0, 0, f26);
    t71 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t72 = (u32)sub_1F3F0C(fr + 0x10);
    *G<float>(fr + 0x7c) = f16;
    *G<float>(fr + 0x80) = f16;
    *G<float>(fr + 0x84) = f16;
    r0 = t72;
    r1 = fr + 0x7c;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f26;
    f21 = t49;
    f22 = t50;
    f18 = t52;
    f19 = t53;
    r4 = t61;
    goto L_228e38;
L_228e38:
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r9;
    t73 = (u32)sub_1F4CCC(fr + 0x70, r1, r2, r3, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t74 = (u32)sub_1F3EAC(fr + 0x10, 0, 0, 0, 0.0f, 0.0f);
    t76 = xr.s0;
    t77 = xr.s1;
    t78 = (u32)sub_1F3DBC(fr + 0x70, 0, 0, 0, t76, t77, 0, 0, 0.0f, 0.0f);
    t80 = (u32)sub_1F3E3C(fr + 0x60, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t80;
L_228e74:
    t82 = (u32)sub_1D4E64(0, 0, 0, 0, 0.30000001192092896f, f1, 0, 0, f2, f3);
    t83 = (u32)sub_1D4E18();
    t85 = (u32)sub_1F5254(fr + 0x118, *G<u32>(r6 + 8));
    t86 = (u32)sub_1F518C(fr + 0x118, 0, 0, 0, f16);
    t87 = (u32)sub_1F5174();
    t88 = (u32)sub_1F5130(fr + 0x108, t87);
    t89 = (u32)sub_1DFF64(fr + 0x108, 1, 0, 0, 0.0f);
    t90 = (u32)sub_1DA488();
    t91 = (u32)sub_1F4758(0);
    t92 = (u32)sub_1F4238(fr + 0x118);
    *G<u32>(fr + 0xf8) = *G<u32>(t92);
    *G<u32>(fr + 0xfc) = *G<u32>(t92 + 4);
    *G<float>(fr + 0x100) = *G<float>(t92 + 8) + 200.0f;
    t96 = (u32)sub_1D6498(fr + 0xf8, 3, 1);
    t97 = (u32)sub_1F4248(1, 2, 0, 0, f26, f16, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x100) = *G<float>(fr + 0x100) - 50.0f;
    t99 = (u32)sub_1F3BFC(fr + 0x108, fr + 0xf8);
    t100 = (u32)sub_1DA488();
    t101 = (u32)sub_1D4DE0(0, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t102 = (u32)sub_1D4E18();
    t103 = (u32)sub_1F4C48(fr + 0x10, 0, 1);
    t104 = (u32)sub_1F4BF8(fr + 0x10);
    t105 = (u32)sub_1F4B80(fr + 0x10);
    *G<float>(fr + 0xec) = -0.4000000059604645f;
    *G<float>(fr + 0xf0) = 125.0f;
    *G<float>(fr + 0xf4) = -2123.0f;
    *G<float>(fr + 0xe0) = -0.4000000059604645f;
    *G<float>(fr + 0xe4) = 507.20001220703125f;
    *G<float>(fr + 0xe8) = -1282.199951171875f;
    t106 = (u32)sub_1F3FDC(fr + 0x10, fr + 0xe0, fr + 0xec, 2, f26, 507.20001220703125f, 0, 0, -1282.199951171875f, 0.0f);
    t107 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t109 = (u32)sub_1EDF68(*G<u16>(r6 + 4));
    *G<float>(fr + 0xec) = f16;
    *G<float>(fr + 0xf0) = f16;
    *G<float>(fr + 0xf4) = f17;
    *G<u32>(fr + 0xc) = fr + 0xec;
    *G<u32>(fr + 8) = r5;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 0) = r9;
    t110 = (u32)sub_1F44C4(((t109 != 0) ? 0xb40 : ((t109 == 0) ? 0xb3f : t109)), 0, 0, 0, f23, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t112 = (u32)sub_1DC8B8(0xb41, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    f18 = 0.30000001192092896f;
    r0 = t112;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = fr + 0xe4;
    if (t112 != 0) {
        *G<u8>(r6 + 0x10) = r9;
        *G<float>(fr + 0x130) = f16;
        *G<float>(fr + 0x134) = f16;
        *G<float>(fr + 0x138) = f17;
        *G<u32>(fr + 0xc) = fr + 0x130;
        *G<u32>(fr + 8) = r5;
        *G<u32>(fr + 4) = r8;
        *G<u32>(fr + 0) = r9;
        t113 = (u32)sub_1F44C4(0xb43, 0, 0, 0, f23, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t115 = (u32)sub_1CE4D4(fr + 0x10, 2, 0, 0, f26);
        t116 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
        t117 = (u32)sub_1F3F0C(fr + 0x10);
        t118 = (u32)HAND(VecCtor(fr + 0x60, 0x1edce0, 0x10, 8));
        t119 = (u32)sub_1F4740();
        r1 = 0;
        r0 = t119;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r4 = 0;
        r8 = fr + 0x60;
        if (t119 > 0) {
        L_2290ec:
            t120 = (u32)sub_1F4724(r4);
            t121 = (u32)sub_1F4714(r8 + (r4 << 4), t120);
            *G<u32>(fr + 0) = r9;
            t122 = (u32)sub_1F3F90(r8 + (r4 << 4), 0, 0, 0, f16, f20, *G<u32>(fr + 0));
            t123 = (u32)sub_1F30A8(r8 + (r4 << 4), 1, 2, 0, f26, f16, 0, 0, 0.0f, 0.0f);
            t124 = (u32)sub_1F4740();
            cnd_2290ec = t124 > ((r4 + 1) & 0xff);
            r0 = t124;
            r1 = 0;
            r14 = 0;
            r5 = r8 + (r4 << 4);
            r2 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_2290ec) goto L_2290ec;
        }
        t125 = (u32)sub_1F4DE0(fr + 0x60);
        t126 = (u32)sub_1F4740();
        r0 = t126;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        if (t126 > 0) {
        L_229174:
            t127 = (u32)sub_1F30A8(r8 + (r4 << 4), 1, 0, r3, f26, f16, 0, 0, f2, f3);
            t128 = (u32)sub_1F4740();
            cnd_229174 = t128 > ((r4 + 1) & 0xff);
            r0 = t128;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_229174) goto L_229174;
        }
        t129 = (u32)HAND(Game_Alloc_B(0xc));
        r1 = 0;
        r0 = t129;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t129;
        if (t129 != 0) {
            t130 = (u32)sub_1EDE78(0);
            *G<u16>(r4 + 4) = 0xdd;
            *G<u32>(r4 + 8) = t130;
            *G<u32>(r4) = 0x2df2f4;
            r0 = t130;
            r1 = 0x2df2f4;
            r2 = 0;
            r14 = 0;
        }
        t132 = (u32)sub_1EDFDC(*G<u32>(r6 + 0xc), r4);
        t133 = (u32)HAND(VecDtor(fr + 0x60, 0x1f3e3c, 0x10, 8));
        r0 = t133;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        *G<float>(fr + 0x124) = f16;
        *G<float>(fr + 0x128) = f16;
        *G<float>(fr + 0x12c) = f17;
        *G<u32>(fr + 0xc) = fr + 0x124;
        *G<u32>(fr + 8) = r5;
        *G<u32>(fr + 4) = r8;
        *G<u32>(fr + 0) = r9;
        t134 = (u32)sub_1F44C4(0xb42, 0, 0, 0, f23, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t136 = (u32)sub_1CE4D4(fr + 0x10, 2, 0, 0, f26);
        t137 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
        t138 = (u32)sub_1F3F0C(fr + 0x10);
        t139 = (u32)sub_1F4758(1);
        r1 = 0;
        r0 = t139;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    t140 = (u32)sub_1F3EAC(fr + 0x10, 0, r2, r3, f0, f1);
    t142 = xr.s0;
    t143 = xr.s1;
    t144 = (u32)sub_1F3E3C(fr + 0x108, 0, 0, 0, t142, t143, 0, 0, 0.0f, 0.0f);
    t146 = (u32)sub_1F3DBC(fr + 0x118, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t146;
}

// 0x2292dc: machine-generated draft
// not decompiled yet: sub_1D4E00, sub_276918
GFUNC(0x2292dc, u32, sub_2292DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{};
    t1 = *G<u8>(r0 + 0x10);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_276918(0, 1);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_1D4E00(r4);
}

// 0x229310: machine-generated draft
GFUNC(0x229310, u32, sub_229310, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x229314: machine-generated draft
GFUNC(0x229314, u32, sub_229314, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0) = 0.0f;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = -1000.0f;
    return r0 + 4;
}

// 0x229330: machine-generated draft
EXTRA_RESULTS(0x229330, 4)
GFUNC(0x229330, u32, sub_229330, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (xr.s0 = 100.0f, r0);
}

// 0x22933c: machine-generated draft
// not decompiled yet: sub_1B5BA0, sub_1CE4D4, sub_1DFF64, sub_1EDD80, sub_1F30A8, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F3FDC, sub_1F4198, sub_1F43F4, sub_1F446C, sub_1F44C4, sub_1F4708, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F476C, sub_1F4788, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4CCC, sub_1F4DE0, sub_1F4E5C, sub_1F5130, sub_1F5174
GFUNC(0x22933c, u32, sub_22933C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r10{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t57{}, t6{}, t7{}, t8{}, t9{};
    float t55{}, t56{};
    bool cnd_2295e4{};
    const Frame fr(336);   // 336 bytes of locals
    t1 = (u32)sub_1F5174();
    t2 = (u32)sub_1F5130(fr + 0xe0, t1);
    t3 = (u32)sub_1DFF64(fr + 0xe0, 1, 0, 0, f0);
    *G<float>(fr + 0x108) = 0.0f;
    *G<float>(fr + 0x10c) = 0.0f;
    *G<float>(fr + 0x110) = -1200.0f;
    t4 = (u32)sub_1F30A8(fr + 0xe0, 3, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    t5 = (u32)sub_1F4E5C(fr + 0xe0, fr + 0x108, 0, 0, 0.8500000238418579f, 0.0f, *G<u32>(fr + 0));
    *G<float>(fr + 0xf0) = 0.0f;
    *G<float>(fr + 0xf4) = 3.1415927410125732f;
    *G<float>(fr + 0xf8) = 0.0f;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 1;
    t6 = (u32)sub_1F4CCC(fr + 0xe0, fr + 0xf0, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t7 = (u32)sub_1F4DE0(fr + 0xe0);
    t8 = (u32)sub_1F30A8(fr + 0xe0, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_1F4C48(fr + 0x10, 0, 1);
    t10 = (u32)sub_1F4BF8(fr + 0x10);
    t11 = (u32)sub_1F4B80(fr + 0x10);
    *G<float>(fr + 0x114) = 0.0f;
    *G<float>(fr + 0x118) = -178.0f;
    *G<float>(fr + 0x11c) = -2860.0f;
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 380.0f;
    *G<float>(fr + 8) = -1070.0f;
    t12 = (u32)sub_1F3FDC(fr + 0x10, fr + 0, fr + 0x114, 0, 1.0f, -1070.0f, 0, 0, 380.0f, 0.0f);
    t13 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t15 = *G<u32>(*G<u32>(r0 + 0xc) + 0x10);
    *G<u32>(fr + 0) = 0;
    t16 = (u32)sub_1F4E5C(r0 + 0x10, t15 + 0x14, 1, 0, 0.6000000238418579f, 0.0f, *G<u32>(fr + 0));
    t17 = (u32)sub_1F4DE0(r0 + 0x10);
    t18 = (u32)sub_1F43F4(0xfa, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = (u32)sub_1F4198(fr + 0x10, 4, 0, 0, 30.0f, 0.10000000149011612f);
    t20 = (u32)sub_1F4788(fr + 0x10, 4, 0, 0);
    t21 = (u32)sub_1F446C(0, 0, 0, 0, 0.699999988079071f);
    t22 = (u32)sub_1F43F4(0x64, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = (u32)sub_1F30A8(r0 + 0x10, 0x2a, 1, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_1F4198(fr + 0x10, 7, 0, 0, 10.0f, 0.20000000298023224f);
    t25 = (u32)sub_1F4788(fr + 0x10, 7, 0, 0);
    *G<float>(fr + 0xf0) = 0.0f;
    *G<float>(fr + 0xf4) = 0.0f;
    *G<float>(fr + 0xf8) = 0.0f;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 1;
    t26 = (u32)sub_1F4CCC(fr + 0xe0, fr + 0xf0, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<float>(fr + 0xfc) = 0.0f;
    *G<float>(fr + 0x100) = 50.0f;
    *G<float>(fr + 0x104) = -1187.0999755859375f;
    *G<float>(fr + 0xf0) = 0.0f;
    *G<float>(fr + 0xf4) = 652.2000122070312f;
    *G<float>(fr + 0xf8) = -518.2999877929688f;
    t27 = (u32)sub_1F3FDC(fr + 0x10, fr + 0xf0, fr + 0xfc, 2, 1.0f, 652.2000122070312f, 0, 0, 0.0f, 0.0f);
    t28 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t29 = (u32)sub_1F476C(fr + 0xe0, 1, 0, 0, 0.0f);
    t30 = (u32)sub_1F4758(0);
    t31 = (u32)HAND(VecCtor(fr + 0x60, 0x1edce0, 0x10, 8));
    t32 = (u32)sub_1F4740();
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    r7 = 0;
    f18 = 0.5f;
    r8 = 1;
    r4 = 1;
    r5 = fr + 0x10;
    f19 = 0.20000000298023224f;
    r10 = ((t32 > 1) ? (fr + 0x60) : r10);
    r0 = t32;
    if (t32 > 1) {
    L_2295e4:
        t33 = (u32)sub_1F4724(r4);
        t34 = (u32)sub_1F4714(r10 + (r4 << 4), t33);
        t35 = (u32)sub_1DFF64(r10 + (r4 << 4), 1, 0, 0, f0);
        t36 = (u32)sub_1F30A8(r10 + (r4 << 4), 6, 0, r3, f17, f16, 0, 0, f2, f3);
        t37 = (u32)sub_1F4740();
        cnd_2295e4 = t37 > ((r4 + 1) & 0xff);
        r0 = t37;
        r1 = 0;
        r14 = 0;
        r5 = r10 + (r4 << 4);
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2295e4) goto L_2295e4;
    }
    t38 = (u32)sub_1F4708(fr + 0xe0, 0, 3, 0, f17, f1, 0, 0, f2, f3);
    t39 = (u32)sub_1F30A8(fr + 0xe0, 0x1a, 1, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0xfc) = f16;
    *G<float>(fr + 0x100) = f16;
    *G<float>(fr + 0x104) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0xfc;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = r7;
    t40 = (u32)sub_1F44C4(0xbf9, 0, 0, 1, f19, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t43 = (u32)sub_1B5BA0(*G<u32>(0x2ef478), 0x47, 1);
    t44 = (u32)HAND(Game_Alloc_B(0xc));
    r2 = 0;
    r1 = t44;
    r0 = t44;
    r3 = 0;
    r14 = 0;
    r4 = fr + 4;
    if (t44 != 0) {
        t45 = *G<u32>(r6 + 0xc);
        *G<u16>(r1 + 4) = 0xa2;
        *G<u32>(r1 + 8) = t45;
        *G<u32>(r1) = 0x2e05c0;
        r0 = t45;
        r2 = 0x2e05c0;
    }
    t47 = (u32)sub_1EDD80(*G<u32>(r6 + 8), r1, 0, r3, f0);
    t48 = (u32)sub_1F4758(1);
    t49 = (u32)sub_1CE4D4(fr + 0x10, 2, 0, 0, f17);
    t50 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t51 = (u32)sub_1F3F0C(fr + 0x10);
    t52 = (u32)HAND(VecDtor(fr + 0x60, 0x1f3e3c, 0x10, 8));
    r0 = fr + 0x10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2297b0;
L_2297b0:
    t53 = (u32)sub_1F3EAC(r0, 0, r2, r3, f0, f1);
    t55 = xr.s0;
    t56 = xr.s1;
    t57 = (u32)sub_1F3E3C(fr + 0xe0, 0, 0, 0, t55, t56, 0, 0, 0.0f, 0.0f);
    return t57;
}

// 0x2297cc: machine-generated draft
// not decompiled yet: sub_1F3DBC
GFUNC(0x2297cc, u32, sub_2297CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t4{}, t9{};
    float t5{}, t6{}, t7{}, t8{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(r0) = 0x2dfee8;
    *G<u32>(fr + 0) = 0x2e0cd4;
    *G<u8>(fr + 4) = 1;
    t1 = *G<u32>(r0 + 0xc);
    t4 = vcallx(t1, 8, fr + 0, *G<u32>(*G<u32>(t1) + 0x20), r3, f0, f1, *G<u32>(fr + 0));
    t8 = xr.s3;
    t7 = xr.s2;
    t6 = xr.s1;
    t5 = xr.s0;
    t9 = (u32)sub_1F3DBC(r0 + 0x10, 0, 0, 0, t5, t6, 0, 0, t7, t8);
    return HAND(Game_Free(t9 - 0x10));
}

// 0x229824: machine-generated draft
GFUNC(0x229824, u32, sub_229824, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0) = 0.0f;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 1000.0f;
    return r0 + 4;
}

// 0x229840: machine-generated draft
EXTRA_RESULTS(0x229840, 4)
GFUNC(0x229840, u32, sub_229840, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (xr.s0 = 100.0f, r0);
}

// 0x22984c: machine-generated draft
// not decompiled yet: sub_1B5BA0, sub_1CE4D4, sub_1DFF64, sub_1EDD80, sub_1F30A8, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F3FDC, sub_1F4198, sub_1F43F4, sub_1F446C, sub_1F44C4, sub_1F4708, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F476C, sub_1F4788, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4CCC, sub_1F4DE0, sub_1F4E5C, sub_1F5130, sub_1F5174
GFUNC(0x22984c, u32, sub_22984C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r10{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t57{}, t6{}, t7{}, t8{}, t9{};
    float t55{}, t56{};
    bool cnd_229af0{};
    const Frame fr(344);   // 344 bytes of locals
    t1 = (u32)sub_1F5174();
    t2 = (u32)sub_1F5130(fr + 0xe0, t1);
    t3 = (u32)sub_1DFF64(fr + 0xe0, 1, 0, 0, f0);
    *G<float>(fr + 0x108) = 0.0f;
    *G<float>(fr + 0x10c) = 0.0f;
    *G<float>(fr + 0x110) = 800.0f;
    t4 = (u32)sub_1F30A8(fr + 0xe0, 3, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    t5 = (u32)sub_1F4E5C(fr + 0xe0, fr + 0x108, 0, 0, 0.8500000238418579f, 0.0f, *G<u32>(fr + 0));
    *G<float>(fr + 0xf0) = 0.0f;
    *G<float>(fr + 0xf4) = 3.1415927410125732f;
    *G<float>(fr + 0xf8) = 0.0f;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 1;
    t6 = (u32)sub_1F4CCC(fr + 0xe0, fr + 0xf0, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t7 = (u32)sub_1F4DE0(fr + 0xe0);
    t8 = (u32)sub_1F30A8(fr + 0xe0, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_1F4C48(fr + 0x10, 0, 1);
    t10 = (u32)sub_1F4BF8(fr + 0x10);
    t11 = (u32)sub_1F4B80(fr + 0x10);
    *G<float>(fr + 0x114) = 1.0f;
    *G<float>(fr + 0x118) = 100.0f;
    *G<float>(fr + 0x11c) = 50.0f;
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 390.0f;
    *G<float>(fr + 8) = 980.0f;
    t12 = (u32)sub_1F3FDC(fr + 0x10, fr + 0, fr + 0x114, 0, 1.0f, 390.0f, 0, 0, 980.0f, 0.0f);
    t13 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t15 = *G<u32>(*G<u32>(r0 + 0xc) + 0x10);
    *G<u32>(fr + 0) = 0;
    t16 = (u32)sub_1F4E5C(r0 + 0x10, t15 + 0x14, 1, 0, 0.6000000238418579f, 0.0f, *G<u32>(fr + 0));
    t17 = (u32)sub_1F4DE0(r0 + 0x10);
    t18 = (u32)sub_1F43F4(0xfa, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = (u32)sub_1F4198(fr + 0x10, 4, 0, 0, 30.0f, 0.10000000149011612f);
    t20 = (u32)sub_1F4788(fr + 0x10, 4, 0, 0);
    t21 = (u32)sub_1F446C(0, 0, 0, 0, 0.699999988079071f);
    t22 = (u32)sub_1F43F4(0x64, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = (u32)sub_1F30A8(r0 + 0x10, 0x2a, 1, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_1F4198(fr + 0x10, 7, 0, 0, 10.0f, 0.20000000298023224f);
    t25 = (u32)sub_1F4788(fr + 0x10, 7, 0, 0);
    *G<float>(fr + 0xf0) = 0.0f;
    *G<float>(fr + 0xf4) = 0.0f;
    *G<float>(fr + 0xf8) = 0.0f;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 1;
    t26 = (u32)sub_1F4CCC(fr + 0xe0, fr + 0xf0, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<float>(fr + 0xfc) = 0.0f;
    *G<float>(fr + 0x100) = 50.0f;
    *G<float>(fr + 0x104) = 812.9000244140625f;
    *G<float>(fr + 0xf0) = 0.0f;
    *G<float>(fr + 0xf4) = 652.2000122070312f;
    *G<float>(fr + 0xf8) = 1481.699951171875f;
    t27 = (u32)sub_1F3FDC(fr + 0x10, fr + 0xf0, fr + 0xfc, 2, 1.0f, 652.2000122070312f, 0, 0, 0.0f, 0.0f);
    t28 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t29 = (u32)sub_1F476C(fr + 0xe0, 1, 0, 0, 0.0f);
    t30 = (u32)sub_1F4758(0);
    t31 = (u32)HAND(VecCtor(fr + 0x60, 0x1edce0, 0x10, 8));
    t32 = (u32)sub_1F4740();
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    r7 = 0;
    f19 = 0.5f;
    r8 = 1;
    f18 = 50.0f;
    r5 = r0 + 0x10;
    r4 = 1;
    f20 = 0.20000000298023224f;
    r10 = ((t32 > 1) ? (fr + 0x60) : r10);
    r0 = t32;
    if (t32 > 1) {
    L_229af0:
        t33 = (u32)sub_1F4724(r4);
        t34 = (u32)sub_1F4714(r10 + (r4 << 4), t33);
        t35 = (u32)sub_1DFF64(r10 + (r4 << 4), 1, 0, 0, f0);
        t36 = (u32)sub_1F30A8(r10 + (r4 << 4), 6, 0, r3, f17, f16, 0, 0, f2, f3);
        t37 = (u32)sub_1F4740();
        cnd_229af0 = t37 > ((r4 + 1) & 0xff);
        r0 = t37;
        r1 = 0;
        r14 = 0;
        r5 = r10 + (r4 << 4);
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_229af0) goto L_229af0;
    }
    t38 = (u32)sub_1F4708(fr + 0xe0, 0, 3, 0, f17, f1, 0, 0, f2, f3);
    t39 = (u32)sub_1F30A8(fr + 0xe0, 0x1a, 1, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0xfc) = f16;
    *G<float>(fr + 0x100) = f16;
    *G<float>(fr + 0x104) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0xfc;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = r7;
    t40 = (u32)sub_1F44C4(0xbf5, 0, 0, 1, f20, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t43 = (u32)sub_1B5BA0(*G<u32>(0x2ef478), 0x48, 1);
    t44 = (u32)HAND(Game_Alloc_B(0xc));
    r2 = 0;
    r1 = t44;
    r0 = t44;
    r3 = 0;
    r14 = 0;
    r4 = fr + 4;
    if (t44 != 0) {
        t45 = *G<u32>(r6 + 0xc);
        *G<u16>(r1 + 4) = 0xa5;
        *G<u32>(r1 + 8) = t45;
        *G<u32>(r1) = 0x2e05e0;
        r0 = t45;
        r2 = 0x2e05e0;
    }
    t47 = (u32)sub_1EDD80(*G<u32>(r6 + 8), r1, 0, r3, f0);
    t48 = (u32)sub_1F4758(1);
    t49 = (u32)sub_1CE4D4(fr + 0x10, 2, 0, 0, f17);
    t50 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t51 = (u32)sub_1F3F0C(fr + 0x10);
    t52 = (u32)HAND(VecDtor(fr + 0x60, 0x1f3e3c, 0x10, 8));
    t53 = (u32)sub_1F3EAC(fr + 0x10, 0, 0, 0, 0.0f, 0.0f);
    t54 = xr.r1;
    t55 = xr.s0;
    t56 = xr.s1;
    r0 = t53;
    r1 = t54;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t55;
    f1 = t56;
    goto L_229cc4;
L_229cc4:
    t57 = (u32)sub_1F3E3C(fr + 0xe0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t57;
}

// 0x229cd8: machine-generated draft
// not decompiled yet: sub_1F3DBC
GFUNC(0x229cd8, u32, sub_229CD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t4{}, t9{};
    float t5{}, t6{}, t7{}, t8{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(r0) = 0x2dff08;
    *G<u32>(fr + 0) = 0x2e0cd4;
    *G<u8>(fr + 4) = 1;
    t1 = *G<u32>(r0 + 0xc);
    t4 = vcallx(t1, 8, fr + 0, *G<u32>(*G<u32>(t1) + 0x20), r3, f0, f1, *G<u32>(fr + 0));
    t8 = xr.s3;
    t7 = xr.s2;
    t6 = xr.s1;
    t5 = xr.s0;
    t9 = (u32)sub_1F3DBC(r0 + 0x10, 0, 0, 0, t5, t6, 0, 0, t7, t8);
    return HAND(Game_Free(t9 - 0x10));
}

// 0x229d30: machine-generated draft
// not decompiled yet: sub_1DF878, sub_1E6410
GFUNC(0x229d30, u32, sub_229D30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_1E6410(0xa9d, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    return sub_1DF878(5);
}

// 0x229d5c: machine-generated draft
GFUNC(0x229d5c, u32, sub_229D5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x229dc4: machine-generated draft
GFUNC(0x229dc4, u32, sub_229DC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x22a5c8: machine-generated draft
GFUNC(0x22a5c8, u32, sub_22A5C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x22a5cc: machine-generated draft
// not decompiled yet: sub_1EAD4C, sub_1EAD9C, sub_1EAFE8
GFUNC(0x22a5cc, u32, sub_22A5CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t2{}, t3{}, t4{}, t6{};
    bool cnd_22a634{};
    t2 = (u32)sub_1EAFE8(*G<u32>(0x2ef830));
    t3 = (u32)sub_1EAD9C(r0 + 8, 0x1c, t2);
    t4 = (u32)sub_1EAD9C(r0 + 0x18, 0x1d, t2);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r4 = 0;
    r3 = 0;
    r6 = 0x2d0ee0;
    r7 = 0x22a838;
    r0 = t4;
L_22a610:
    t6 = (u32)sub_1EAD4C(r5 + 8, *G<u32>(r6 + (r4 << 2)));
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 != 0) {
        *G<u32>(r0 + 0x4bc) = r5;
        *G<u32>(r0 + 0x4c0) = r4;
        *G<u32>(r0 + 0x4c4) = r7;
        r0 = r0 + 0x4c0;
    }
    cnd_22a634 = (s32)(r4 + 1) < (s32)7;
    r4 = r4 + 1;
    if (cnd_22a634) goto L_22a610;
    *G<u8>(r5 + 0x45) = 0;
    *G<u8>(r5 + 0x46) = 0;
    return 1;
}

// 0x22a660: machine-generated draft
// not decompiled yet: sub_1EAA14, sub_1EAAAC
GFUNC(0x22a660, u32, sub_22A660, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_1EAAAC(r0 + 8, 0);
    t2 = (u32)sub_1EAA14(r0 + 8);
    t3 = (u32)sub_1EAAAC(r0 + 0x18, 0);
    return sub_1EAA14(r0 + 0x18);
}

// 0x22a694: machine-generated draft
// not decompiled yet: sub_12B420, sub_1EAAAC
GFUNC(0x22a694, u32, sub_22A694, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t4{}, t7{}, t9{};
    float t12{}, t13{}, t14{}, t15{}, t2{}, t3{};
    t1 = *G<u8>(r0 + 0x44);
    f2 = 60.0f;
    f1 = 0.5f + f0 * 60.0f;
    r4 = r0;
    r0 = t1;
    if (t1 == 1) goto L_22a6f0;
    if (r0 == 2) goto L_22a728;
    if (r0 != 4) goto L_22a6ec;
    t2 = *G<float>(r4 + 0x4c);
    *G<u32>(r4 + 0x4c) = ftos(((float)(s32)f2u(t2) - f1));
    f0 = u2f(ftos(((float)(s32)f2u(t2) - f1)));
    r0 = (((s32)ftos(((float)(s32)f2u(t2) - f1)) <= (s32)0) ? 0 : ftos(((float)(s32)f2u(t2) - f1)));
    if ((s32)ftos(((float)(s32)f2u(t2) - f1)) > (s32)0) goto L_22a6ec;
L_22a6e8:
    *G<u8>(r4 + 0x44) = r0;
L_22a6ec:
    return r0;
L_22a6f0:
    t3 = *G<float>(r4 + 0x4c);
    *G<u32>(r4 + 0x4c) = ftos(((float)(s32)f2u(t3) - f1));
    f0 = u2f(ftos(((float)(s32)f2u(t3) - f1)));
    r0 = ftos(((float)(s32)f2u(t3) - f1));
    if ((s32)ftos(((float)(s32)f2u(t3) - f1)) > (s32)0) goto L_22a6ec;
    t4 = (u32)sub_1EAAAC(r4 + 0x18, 1);
    r1 = 0;
    r0 = 2;
    r14 = 0;
    goto L_22a6e8;
L_22a728:
    t7 = vcallx(r4, 12, *G<u32>(*G<u32>(r4) + 0x30), r2, r3, f0, f1, 0, 0, f2);
    t15 = xr.s3;
    t14 = xr.s2;
    t13 = xr.s1;
    t12 = xr.s0;
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t12;
    f1 = t13;
    f2 = t14;
    f3 = t15;
    if (t7 == 0) goto L_22a6ec;
    t9 = *G<u8>(*G<u32>(0x2ef830) + 0xb9c);
    r0 = t9;
    if (t9 == 0) goto L_22a6ec;
    t10 = *G<u8>(r4 + 0x48);
    if ((t10 == 0) || (t10 == 1)) { *G<u8>(r4 + 0x45) = 4; }
    r0 = t10;
    r1 = 4;
    if (!((t10 == 0) || (t10 == 1))) {
        if (r0 == 2) { *G<u8>(r4 + 0x45) = ((r0 == 2) ? 7 : r0); }
        r0 = ((r0 == 2) ? 7 : r0);
    }
    return sub_12B420(*G<u32>(0x2efa88), 0x27, r2, 0, f0, f1, 0, 0, f2, f3);
}

// 0x22a79c: machine-generated draft
// not decompiled yet: sub_1EA544
GFUNC(0x22a79c, u32, sub_22A79C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_1EA544(r0 + 8);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1EA544(r4 + 0x18);
        r0 = ((t2 != 0) ? 1 : t2);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x22a7c8: machine-generated draft
// not decompiled yet: sub_1C7F4C, sub_1C85C0, sub_1C8BA4, sub_1EA9E0
GFUNC(0x22a7c8, u32, sub_22A7C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    *G<u8>(r0 + 0x49) = r1;
    t1 = (u32)sub_1EA9E0(r0 + 8, r1, 0, r3, f0, 0.0f, 0, 0, f2, f3);
    t2 = *G<u8>(r0 + 0x48);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        if (r0 == 1) goto L_22a820;
        if (r0 != 2) goto L_22a834;
        return sub_1C8BA4(r4, 0, 1, 0, f0, f1, 0, 0, f2, f3);
    }
    return sub_1C85C0(r4, 0, 1, 0, f0, f1, 0, 0, f2, f3);
L_22a820:
    return sub_1C7F4C(r4, 0, 1, 0, f0, f1, 0, 0, f2, f3);
L_22a834:
    return r0;
}

// 0x22a8f8: machine-generated draft
// not decompiled yet: sub_1C7F4C, sub_1C85C0, sub_1C8BA4, sub_1CE358, sub_1E8854, sub_1EAAAC, sub_205580
GFUNC(0x22a8f8, u32, sub_22A8F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u8>(r0 + 0x48);
    *G<u8>(r0 + 0x44) = 1;
    *G<u8>(r0 + 0x45) = 0;
    r4 = r0;
    r2 = 1;
    r1 = 0;
    r0 = t1;
    if (t1 != 0) {
        if (r0 == 1) goto L_22a94c;
        if (r0 != 2) goto L_22a978;
        goto L_22a968;
    }
    t2 = (u32)sub_1C85C0(r4, 1, 0, 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t2;
    r3 = 0;
    r14 = 0;
    goto L_22a978;
L_22a94c:
    t3 = (u32)sub_1C7F4C(r4, 1, 0, 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t3;
    r3 = 0;
    r14 = 0;
    goto L_22a978;
L_22a968:
    t4 = (u32)sub_1C8BA4(r4, 1, 0, 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t4;
    r3 = 0;
    r14 = 0;
L_22a978:
    t5 = (u32)sub_1EAAAC(r4 + 0x18, 0);
    *G<u32>(r4 + 0x4c) = 0xd;
    t6 = *G<u8>(r4 + 0x44);
    r1 = 0;
    r0 = t6;
    r14 = 0;
    r5 = r4 + 0x30;
    if (t6 != 0) {
        t7 = (u32)sub_1E8854(r4 + 8);
        r0 = t7;
        r14 = 0;
        r4 = t7;
        if (t7 != 0) {
            t8 = (u32)sub_205580(r0, r5);
            return sub_1CE358(*G<u32>(r4 + 4), 0, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        }
    }
    return r0;
}

// 0x22a9d0: machine-generated draft
// not decompiled yet: sub_1C7F4C, sub_1C85C0, sub_1C8BA4, sub_1EAAAC
GFUNC(0x22a9d0, u32, sub_22A9D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u8>(r0 + 0x48);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        if (r0 == 1) goto L_22aa14;
        if (r0 != 2) goto L_22aa40;
        goto L_22aa30;
    }
    t2 = (u32)sub_1C85C0(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t2;
    r3 = 0;
    r14 = 0;
    goto L_22aa40;
L_22aa14:
    t3 = (u32)sub_1C7F4C(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t3;
    r3 = 0;
    r14 = 0;
    goto L_22aa40;
L_22aa30:
    t4 = (u32)sub_1C8BA4(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t4;
    r3 = 0;
    r14 = 0;
L_22aa40:
    t5 = (u32)sub_1EAAAC(r4 + 0x18, 0);
    *G<u32>(r4 + 0x4c) = 0xd;
    *G<u8>(r4 + 0x44) = 4;
    return 4;
}

// 0x22aa60: machine-generated draft
GFUNC(0x22aa60, u32, sub_22AA60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_22aa78{}, cnd_22aa94{};
    t1 = *G<u32>(r0 + 8);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x28);
        r2 = t2;
        if ((s32)t2 <= (s32)0) {
            t3 = *G<u32>(r0 + 0x18);
            t4 = ((r1 != 0) ? (((r1 == 0) ? (t3 | 0x10000000) : t3) & 0xefffffff) : ((r1 == 0) ? (t3 | 0x10000000) : t3));
            *G<u32>(r0 + 0x18) = t4;
            cnd_22aa78 = r1 == 0;
            r1 = t4;
            if (cnd_22aa78) goto L_22aaa0;
            goto L_22aaa8;
        }
        t5 = *G<u32>(r0 + 0x18);
        cnd_22aa94 = r1 != 0;
        r1 = t5;
        if (cnd_22aa94) goto L_22aaa8;
    L_22aaa0:
        r1 = r1 | 0x20000000;
        goto L_22aaac;
    L_22aaa8:
        r1 = r1 & 0xdfffffff;
    L_22aaac:
        *G<u32>(r0 + 0x18) = r1;
    }
    return r0;
}

// 0x22aab4: machine-generated draft
GFUNC(0x22aab4, u32, sub_22AAB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x2dffa0;
    t1 = (u32)HAND(SubObj_Dtor(r0 + 0x18));
    t2 = (u32)HAND(SubObj_Dtor(t1 - 0x10));
    return HAND(Game_Free(t2 - 8));
}

// 0x22aadc: machine-generated draft
// not decompiled yet: sub_1D843C, sub_1D8700, sub_20BDE8
GFUNC(0x22aadc, u32, sub_22AADC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f16{};
    u32 t12{}, t14{}, t15{}, t16{}, t17{}, t20{}, t21{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t4{}, t7{};
    float t23{}, t31{}, t9{};
    const Frame fr(72);   // 72 bytes of locals
    t3 = (u32)sub_1D843C(fr + 0x14, 0, *G<u32>(r0 + 0x88));
    t4 = (u32)sub_20BDE8(r0 + 0x30, fr + 0x14);
    t7 = *G<u32>(*G<u32>(r0 + 0x88) + 0x10);
    *G<u32>(fr + 0) = *G<u32>(t7 + 0x14);
    t9 = *G<float>(t7 + 0x18);
    *G<float>(fr + 4) = t9;
    *G<u32>(fr + 8) = *G<u32>(t7 + 0x1c);
    *G<float>(fr + 4) = t9 + *G<float>(0x2eca48);
    t12 = (u32)sub_20BDE8(r0 + 0x64, fr + 0);
    t14 = (u32)HAND(Tween3_Step(r0 + 0x1c, f0));
    t15 = (u32)HAND(Tween3_Step(r0 + 0x50, f0));
    t16 = *G<u32>(r1 + 4);
    t17 = (u32)sub_20BDE8(t16 + 0x1c, r0 + 4);
    *G<u16>(t16) = *G<u16>(t16) | 3;
    t20 = *G<u8>(r1 + 0x1c);
    if (t20 != 0) { t21 = (u32)sub_1D8700(((t20 != 0) ? r1 : t20)); }
    if (t20 != 0) { t23 = xr.s1; }
    t24 = *G<u32>(r1 + 4);
    t25 = (u32)sub_20BDE8(t24 + 0x28, r0 + 0x10);
    t26 = xr.r1;
    *G<u16>(t24) = *G<u16>(t24) | 3;
    t28 = *G<u8>(r1 + 0x1c);
    if (t28 != 0) { t29 = (u32)sub_1D8700(((t28 != 0) ? r1 : t28)); }
    if (t28 != 0) { t30 = xr.r1; }
    if (t28 != 0) { t31 = xr.s1; }
    t32 = *G<u8>(r0 + 0x8c);
    r4 = r0;
    r6 = r1;
    f16 = f0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = ((t28 != 0) ? t31 : t23);
    r5 = t24;
    r7 = t15 | t14;
    r1 = ((t28 != 0) ? t30 : t26);
    r0 = t32;
    if (t32 != 0) {
        *G<float>(fr + 0x20) = 0.0f;
        *G<float>(fr + 0x24) = 1.0f;
        *G<float>(fr + 0x28) = 0.0f;
        t33 = *G<u32>(r6 + 4);
        t34 = (u32)sub_20BDE8(t33 + 0x34, fr + 0x20);
        t35 = xr.r1;
        t36 = *G<u16>(t33);
        *G<u16>(t33) = t36 | 2;
        r1 = t35;
        f0 = 0.0f;
        f1 = 1.0f;
        r4 = t33;
        r0 = t36 | 2;
        r2 = 0;
        r14 = 0;
    }
    return r7;
}

// 0x22ac18: machine-generated draft
GFUNC(0x22ac18, u32, sub_22AC18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x22ac1c: machine-generated draft
GFUNC(0x22ac1c, u32, sub_22AC1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Object_SetAndNotify(*G<u32>(0x2ef7a8), 5, 1));
}

// 0x22ac34: machine-generated draft
GFUNC(0x22ac34, u32, sub_22AC34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x22ac3c: machine-generated draft
GFUNC(0x22ac3c, u32, sub_22AC3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x22ac40: machine-generated draft
// not decompiled yet: sub_1B5BA0, sub_1D03B8, sub_1D2564, sub_1D4804, sub_1DEE60, sub_1EE478, sub_1F30B0, sub_1F44C4, sub_1FB164, sub_20BDE8
GFUNC(0x22ac40, u32, sub_22AC40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t12{}, t14{}, t15{}, t17{}, t19{}, t2{}, t23{}, t25{}, t26{}, t28{}, t3{}, t30{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t50{}, t51{}, t52{}, t54{}, t55{}, t56{}, t58{}, t59{}, t6{}, t60{};
    float t20{}, t21{}, t22{};
    bool cnd_22ac74{}, cnd_22ac88{};
    u32 fl_22ac40a{}, fl_22ac40b{};
    const Frame fr(136);   // 136 bytes of locals
    t1 = (u32)sub_1D03B8(r0, 0, 0, 0, f0);
    t2 = *G<u8>(r0 + 0x14);
    fl_22ac40a = t2;
    fl_22ac40b = 0x50;
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = 230.0f;
    f17 = 1.0f;
    f16 = 0.0f;
    r10 = 1;
    r0 = t2;
    if (t2 != 0x50) {
        if ((s32)fl_22ac40a <= (s32)fl_22ac40b) {
            cnd_22ac74 = r0 == 0;
            r0 = ((r0 == 0) ? 0x50 : r0);
            if (cnd_22ac74) goto L_22aea0;
            if (r0 == 1) goto L_22ada0;
            if (r0 == 2) { t3 = *G<u32>(r4 + 8); }
            cnd_22ac88 = r0 == 2;
            r0 = ((r0 == 2) ? t3 : r0);
            if (cnd_22ac88) goto L_22adb8;
            if (r0 != 3) goto L_22af30;
            goto L_22ae3c;
        }
        if (r0 == 0x64) goto L_22aea8;
        if (r0 == 0x65) goto L_22af20;
        if (r0 == 0xc8) goto L_22aea8;
        if (r0 != 0xc9) goto L_22af30;
        goto L_22af20;
    }
    *G<u8>(r4 + 0x14) = r10;
    t4 = *G<u32>(r4 + 8);
    t6 = *G<u32>(*G<u32>(t4 + 0x4c) + 0x10);
    *G<u32>(fr + 4) = *G<u32>(t6 + 0x14);
    *G<u32>(fr + 8) = *G<u32>(t6 + 0x18);
    *G<u32>(fr + 0xc) = *G<u32>(t6 + 0x1c);
    t12 = (u32)sub_1DEE60(*G<u32>(*G<u32>(t4 + 0x4c) + 0x10), 0x2d0028, fr + 0x18, r3, f0);
    t14 = *G<u32>(t4 + 0x4c);
    t15 = *G<u16>(fr + 0x18);
    t17 = (u32)sub_1EE478(*G<u32>(t14 + 0x10), t15, fr + 0x48, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = (u32)sub_1FB164(fr + 0x3c, fr + 4, fr + 0x48);
    t20 = *G<float>(fr + 0x3c);
    t21 = *G<float>(fr + 0x40);
    t22 = *G<float>(fr + 0x44);
    *G<float>(fr + 0x2c) = 135.0f;
    *G<float>(fr + 0x30) = f16 - sqrtf((((t20 * t20) + t21 * t21) + t22 * t22));
    *G<float>(fr + 0x34) = f18;
    *G<u32>(t4 + 0x10) = r10;
    t23 = (u32)sub_20BDE8(t4 + 0x14, t4);
    t25 = (u32)sub_20BDE8(t4 + 0x20, fr + 0x2c);
    t26 = xr.r1;
    *G<float>(t4 + 0x30) = f17;
    *G<float>(t4 + 0x38) = f16;
    *G<u8>(t4 + 0x3c) = 3;
    *G<u32>(t4 + 0x2c) = t4;
    *G<float>(t4 + 0x34) = f16;
    *G<u8>(t4 + 0x3d) = 0;
    r5 = t4;
    f19 = 135.0f;
    r2 = 0;
    r0 = t25;
    r1 = t26;
    r3 = 0;
    r14 = 0;
    f0 = f16;
    f1 = sqrtf((((t20 * t20) + t21 * t21) + t22 * t22));
    f2 = t22;
    r8 = fr + 0x2c;
    r6 = 3;
    r7 = 0;
    r4 = t4 + 0xc;
    goto L_22af30;
L_22ada0:
    t28 = *G<u32>(*G<u32>(r4 + 8) + 0x10);
    if (t28 == 0) { *G<u8>(r4 + 0x14) = ((t28 == 0) ? (r0 + 1) : r0); }
    r1 = t28;
    r0 = ((t28 == 0) ? (r0 + 1) : r0);
    goto L_22af30;
L_22adb8:
    t30 = (u32)sub_1F30B0(*G<u32>(r0 + 0x4c), 0x18, 1, r3, f17, f16, 0, 0, f2, f3);
    t33 = *G<u32>((r4 + (*G<u32>(r4 + 0x5c) << 4)) + 0x18);
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 0) = 0;
    t34 = (((t33 - 0xc00) != 0x31) ? ((((t33 - 0xc00) != 0x31) ? (t33 - 0xc00) : (t33 - 0xc31)) - 0x33) : (((t33 - 0xc00) != 0x31) ? (t33 - 0xc00) : (t33 - 0xc31)));
    t35 = ((t33 - 0xc00) != 0x31) && ((((t33 - 0xc00) != 0x31) ? (t33 - 0xc00) : (t33 - 0xc31)) != 0x33);
    t36 = ((t33 - 0xc00) != 0x31) && ((((t33 - 0xc00) != 0x31) ? (t33 - 0xc00) : (t33 - 0xc31)) != 0x33);
    t37 = ((t36 != 0) ? (((t35 != 0) ? (t33 - 0xc00) : t34) - 0x2a) : ((t35 != 0) ? (t33 - 0xc00) : t34));
    t38 = ((t36 != 0) ? (((t35 != 0) ? (t33 - 0xc00) : t34) == 0x2a) : (((t33 - 0xc00) == 0x31) || ((((t33 - 0xc00) != 0x31) ? (t33 - 0xc00) : (t33 - 0xc31)) == 0x33)));
    *G<u32>(fr + 8) = ((t38 != 0) ? 0 : 1);
    *G<u32>(fr + 0xc) = 0x2fd900;
    t39 = (u32)sub_1F44C4(t33, 0, 0, 1, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t40 = xr.r1;
    t41 = *G<u8>(r4 + 0x14);
    *G<u8>(r4 + 0x14) = t41 + 1;
    r0 = t41 + 1;
    r1 = t40;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = fr + 8;
    goto L_22af30;
L_22ae3c:
    t42 = (u32)sub_1D4804(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t42;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t42 != 0) goto L_22af30;
    t43 = *G<u32>(r4 + 0x5c);
    t44 = *G<u32>((r4 + (t43 << 4)) + 0x1c);
    t45 = (u32)(s32)*G<s8>((r4 + (t43 << 4)) + 0x24);
    r0 = r4 + (t43 << 4);
    r1 = t44;
    r5 = t45;
    if (t44 != 0) {
        t46 = *G<u32>(r0 + 0x20);
        t48 = (u32)sub_1B5BA0(*G<u32>(0x2ef478), r1, t46);
        r2 = 0;
        r0 = t48;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t49 = *G<u32>(r4 + 0x5c);
    t50 = *G<u32>(r4 + 0x58);
    *G<u32>(r4 + 0x5c) = t49 + 1;
    r0 = (((t49 + 1) != t50) ? 2 : (t49 + 1));
    r1 = t50;
    if ((t49 + 1) == t50) {
        r0 = ((r5 == 0) ? 0x64 : ((r5 != 0) ? 0xc8 : r0));
    }
L_22aea0:
    *G<u8>(r4 + 0x14) = r0;
    goto L_22af30;
L_22aea8:
    t51 = *G<u32>(r4 + 8);
    *G<float>(fr + 0x24) = 300.0f;
    *G<float>(fr + 0x28) = -50.0f;
    *G<float>(fr + 0x2c) = f18;
    *G<u32>(t51 + 0x10) = r10;
    t52 = (u32)sub_20BDE8(t51 + 0x14, t51);
    t54 = (u32)sub_20BDE8(t51 + 0x20, fr + 0x24);
    t55 = xr.r1;
    *G<float>(t51 + 0x30) = 0.5f;
    *G<float>(t51 + 0x38) = f16;
    *G<u8>(t51 + 0x3c) = 3;
    *G<float>(t51 + 0x34) = f16;
    *G<u32>(t51 + 0x2c) = t51;
    *G<u8>(t51 + 0x3d) = 0;
    *G<u8>(t51 + 0x5c) = r10;
    t56 = *G<u8>(r4 + 0x14);
    *G<u8>(r4 + 0x14) = t56 + 1;
    r6 = t51;
    f0 = f16;
    f2 = -50.0f;
    r9 = fr + 0x24;
    f17 = 0.5f;
    r7 = 3;
    r1 = t55;
    r5 = t51 + 0xc;
    r8 = 0;
    r0 = t56 + 1;
    r2 = 0;
    r14 = 0;
    goto L_22af30;
L_22af20:
    t58 = *G<u32>(*G<u32>(r4 + 8) + 0x10);
    r1 = t58;
    if (t58 == 0) goto L_22af6c;
L_22af30:
    return 0;
L_22af6c:
    if (r0 == 0xc9) { t59 = *G<u32>(r4 + 4); }
    if (r0 == 0xc9) { t60 = (u32)sub_1D2564(((r0 == 0xc9) ? t59 : r0)); }
    return 1;
}

// 0x22af88: machine-generated draft
// not decompiled yet: sub_1D2598, sub_1F3BE0
GFUNC(0x22af88, u32, sub_22AF88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    *G<u32>(r0) = 0x2df29c;
    t1 = *G<u32>(r0 + 4);
    *G<u8>(t1 + 0x1428) = 1;
    t2 = *G<u32>(r0 + 8);
    r2 = 0x2df29c;
    r4 = r0;
    r1 = 1;
    r5 = t2;
    r0 = t1 + 0x1428;
    if (t2 != 0) {
        t3 = *G<u32>(r5 + 0x4c);
        r0 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_1F3BE0(r0);
            t5 = *G<u32>(r5 + 0x4c);
            t7 = (u32)HAND(NodeList_Retire(*G<u32>(0x2ef708), t5));
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t8 = (u32)HAND(Game_Free(r5));
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = (u32)sub_1D2598(r4 + 0xc);
    return HAND(Game_Free(t9 - 0xc));
}

// 0x22b180: machine-generated draft
// not decompiled yet: sub_1B5BA0, sub_1DFF64, sub_1F2E98, sub_1F30A8, sub_1F3E3C, sub_1F44C4, sub_1F5130, sub_1F5174
GFUNC(0x22b180, u32, sub_22B180, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t2{}, t3{}, t4{}, t5{}, t7{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_1F5174();
    t2 = (u32)sub_1F5130(fr + 0x10, t1);
    t3 = (u32)sub_1DFF64(fr + 0x10, 1, 0, 0, f0);
    t4 = (u32)sub_1F30A8(fr + 0x10, 0x1a, 1, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t5 = (u32)sub_1F2E98(fr + 0x10, 3, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(r0 + 8) = 0xb13;
    t7 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0x46));
    if (t7 != 0) { *G<u32>(r0 + 8) = ((t7 != 0) ? 0xb14 : t7); }
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    r5 = 0x2ef478;
    r0 = ((t7 != 0) ? 0xb14 : t7);
    if (t7 == 0) {
        t9 = (u32)sub_1B5BA0(*G<u32>(r5), 0x46, 1);
        r0 = t9;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<float>(fr + 0x20) = f16;
    *G<float>(fr + 0x24) = f16;
    *G<float>(fr + 0x28) = -0.05000000074505806f;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = fr + 0x20;
    t10 = *G<u32>(r4 + 8);
    t11 = *G<u32>(r4 + 0xc);
    t13 = (u32)sub_1F44C4(t10, t11, *G<u32>(r4 + 0x10), 1, 0.20000000298023224f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t15 = (u32)sub_1F3E3C(fr + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t15;
}

// 0x22b280: machine-generated draft
GFUNC(0x22b280, u32, sub_22B280, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x22b284: machine-generated draft
// not decompiled yet: sub_1B5BA0, sub_1C9704, sub_1CE4D4, sub_1D6498, sub_1DA488, sub_1DFF64, sub_1EDE78, sub_1EDFDC, sub_1F30A8, sub_1F3BFC, sub_1F3DBC, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F3F90, sub_1F3FDC, sub_1F4248, sub_1F446C, sub_1F44C4, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F4788, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4CCC, sub_1F4DE0, sub_1F5130, sub_1F5174, sub_1F518C, sub_1F5254
GFUNC(0x22b284, u32, sub_22B284, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t56{}, t57{}, t6{}, t60{}, t7{}, t8{}, t9{};
    float t58{}, t59{};
    bool cnd_22b478{}, cnd_22b584{};
    const Frame fr(368);   // 368 bytes of locals
    t1 = (u32)sub_1F5174();
    t2 = (u32)sub_1F5130(fr + 0xf8, t1);
    t3 = (u32)sub_1F4C48(fr + 0x90, 0, 1);
    t5 = (u32)sub_1F5254(fr + 0x114, *G<u32>(r0 + 0xc));
    t6 = (u32)sub_1F518C(fr + 0x114, 0, 0, 0, 0.0f);
    *G<float>(fr + 0xe8) = 0.0f;
    *G<float>(fr + 0xec) = 0.0f;
    *G<float>(fr + 0xf0) = -850.0f;
    t7 = (u32)sub_1F3BFC(fr + 0x114, fr + 0xe8);
    t8 = (u32)sub_1F30A8(fr + 0x114, 0x41, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_1DFF64(fr + 0x114, 0x41, 0, 0, 0.0f);
    t10 = (u32)sub_1F4758(0);
    *G<float>(fr + 0x108) = 0.0f;
    *G<float>(fr + 0x10c) = 0.0f;
    *G<float>(fr + 0x110) = -650.0f;
    t11 = (u32)sub_1D6498(fr + 0x108, 3, 1);
    t12 = (u32)sub_1DA488();
    t13 = (u32)sub_1F4248(1, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_1F518C(fr + 0xf8, 0, 0, 0, 3.1415927410125732f);
    *G<float>(fr + 0xe8) = 0.0f;
    *G<float>(fr + 0xec) = 0.0f;
    *G<float>(fr + 0xf0) = -700.0f;
    t15 = (u32)sub_1F3BFC(fr + 0xf8, fr + 0xe8);
    t16 = (u32)sub_1F446C(0, 0, 0, 0, 0.6000000238418579f);
    t17 = (u32)sub_1F4BF8(fr + 0x90);
    t18 = (u32)sub_1F4B80(fr + 0x90);
    *G<float>(fr + 0x120) = 0.0f;
    *G<float>(fr + 0x124) = 50.0f;
    *G<float>(fr + 0x128) = -724.0f;
    *G<float>(fr + 0xe8) = 0.0f;
    *G<float>(fr + 0xec) = 592.0999755859375f;
    *G<float>(fr + 0xf0) = 260.1000061035156f;
    t19 = (u32)sub_1F3FDC(fr + 0x90, fr + 0xe8, fr + 0x120, 2, 1.0f, 592.0999755859375f, 0, 0, 0.0f, 0.0f);
    t20 = (u32)sub_1F4788(fr + 0x90, 0, 0, 0);
    t21 = (u32)sub_1F30A8(fr + 0x114, 0x46, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x120) = 0.0f;
    *G<float>(fr + 0x124) = 0.0f;
    *G<float>(fr + 0x128) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0x120;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 0xff;
    t22 = (u32)sub_1F44C4(0xb78, 0, 0, 0, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t24 = (u32)sub_1F4758(0);
    t25 = (u32)HAND(VecCtor(fr + 0x10, 0x1edce0, 0x10, 8));
    t26 = (u32)sub_1F4740();
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    f21 = 3.1415927410125732f;
    f18 = 0.6000000238418579f;
    f20 = -0.05000000074505806f;
    r10 = 0;
    f19 = 0.20000000298023224f;
    r8 = 1;
    r11 = 0xff;
    r4 = 1;
    r9 = fr + 0x10;
    r0 = t26;
    if (t26 > 1) {
    L_22b478:
        t27 = (u32)sub_1F4724(r4);
        t28 = (u32)sub_1F4714(r9 + (r4 << 4), t27);
        t29 = (u32)sub_1DFF64(r9 + (r4 << 4), 1, 0, 0, f0);
        t30 = (u32)sub_1F30A8(r9 + (r4 << 4), 6, 0, r3, f17, f16, 0, 0, f2, f3);
        t31 = (u32)sub_1F4740();
        cnd_22b478 = t31 > ((r4 + 1) & 0xff);
        r0 = t31;
        r1 = 0;
        r14 = 0;
        r5 = r9 + (r4 << 4);
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_22b478) goto L_22b478;
    }
    t32 = (u32)sub_1C9704(0, fr + 0xf8, 0x107, fr + 0x90, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    t34 = (u32)sub_1B5BA0(*G<u32>(0x2ef478), 0x42, 1);
    *G<u32>(fr + 0) = r8;
    t35 = (u32)sub_1F3F90(fr + 0xf8, 0, 0, 0, f21, 0.5f, *G<u32>(fr + 0));
    t36 = (u32)sub_1F4DE0(fr + 0xf8);
    t37 = (u32)sub_1F30A8(fr + 0x114, 0x46, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x120) = f16;
    *G<float>(fr + 0x124) = f16;
    *G<float>(fr + 0x128) = f20;
    *G<u32>(fr + 0xc) = fr + 0x120;
    *G<u32>(fr + 8) = r10;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r11;
    t38 = (u32)sub_1F44C4(0xb79, 0, 0, 0, f19, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t39 = xr.r1;
    t40 = (u32)sub_1F4740();
    r2 = 0;
    r3 = 0;
    r1 = t39;
    r0 = t40;
    r14 = 0;
    r4 = 0;
    if (t40 > 0) {
    L_22b584:
        t41 = (u32)sub_1F4724(r4);
        t42 = (u32)sub_1F4714(r9 + (r4 << 4), t41);
        t43 = (u32)sub_1F30A8(r9 + (r4 << 4), 1, 0, r3, f17, f16, 0, 0, f2, f3);
        *G<float>(fr + 0xdc) = f16;
        *G<float>(fr + 0xe0) = f16;
        *G<float>(fr + 0xe4) = f16;
        *G<u32>(fr + 4) = r8;
        *G<u32>(fr + 0) = r10;
        t44 = (u32)sub_1F4CCC(r9 + (r4 << 4), fr + 0xdc, 0, 0, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t45 = (u32)sub_1F4740();
        cnd_22b584 = t45 > ((r4 + 1) & 0xff);
        r0 = t45;
        r1 = 0;
        r14 = 0;
        r5 = r9 + (r4 << 4);
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_22b584) goto L_22b584;
    }
    t46 = (u32)sub_1CE4D4(fr + 0x90, 2, 0, r3, f17);
    t47 = (u32)sub_1F4788(fr + 0x90, 0, 0, 0);
    t48 = (u32)HAND(Game_Alloc_B(0xc));
    r2 = 0;
    r1 = 0;
    r0 = t48;
    r3 = 0;
    r14 = 0;
    r4 = ((t48 == 0) ? 0 : r4);
    if (t48 != 0) {
        t49 = (u32)sub_1EDE78(0);
        *G<u16>(r0 + 4) = 0xdd;
        *G<u32>(r0 + 8) = t49;
        *G<u32>(r0) = 0x2df2f4;
        r4 = r0;
        r1 = 0x2df2f4;
        r2 = 0;
        r14 = 0;
        r0 = t49;
    }
    t51 = (u32)sub_1EDFDC(*G<u32>(r6 + 8), r4);
    t52 = (u32)sub_1F3F0C(fr + 0x90);
    t53 = (u32)HAND(VecDtor(fr + 0x10, 0x1f3e3c, 0x10, 8));
    t54 = (u32)sub_1F3DBC(fr + 0x114, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t56 = (u32)sub_1F3EAC(fr + 0x90, 0, 0, 0, 0.0f, 0.0f);
    t57 = xr.r1;
    t58 = xr.s0;
    t59 = xr.s1;
    r0 = fr + 0xf8;
    r1 = t57;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t58;
    f1 = t59;
    goto L_22b6f4;
L_22b6f4:
    t60 = (u32)sub_1F3E3C(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t60;
}

// 0x22b704: machine-generated draft
GFUNC(0x22b704, u32, sub_22B704, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x22b708: machine-generated draft
// not decompiled yet: sub_12B420, sub_178EB0, sub_1CA4EC, sub_1CE4D4, sub_1D23FC, sub_1D2474, sub_1D4E64, sub_1DB780, sub_1DC8B8, sub_1DF878, sub_1DFF64, sub_1E2430, sub_1E24A4, sub_1E3CCC, sub_1E5E14, sub_1E5FDC, sub_1E6008, sub_1ED578, sub_1EDC50, sub_1EDE34, sub_1EDF10, sub_1F2F44, sub_1F30A8, sub_1F3198, sub_1F3BFC, sub_1F3C04, sub_1F3DBC, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F3F60, sub_1F4238, sub_1F446C, sub_1F44C4, sub_1F4724, sub_1F4740, sub_1F476C, sub_1F4788, sub_1F4958, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4CCC, sub_1F4DE0, sub_1F5130, sub_1F5174, sub_292524
GFUNC(0x22b708, u32, sub_22B708, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t100{}, t102{}, t103{}, t104{}, t108{}, t110{}, t111{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t125{}, t126{}, t127{}, t128{}, t129{}, t131{}, t132{}, t14{}, t16{}, t17{}, t19{}, t2{}, t22{}, t23{}, t24{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t51{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t68{}, t7{}, t70{}, t72{}, t74{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t82{}, t83{}, t84{}, t85{}, t87{}, t88{}, t89{}, t92{}, t93{}, t95{}, t97{}, t98{};
    float t106{}, t107{}, t90{}, t91{};
    bool cnd_22b7c0{}, cnd_22bac4{}, cnd_22bcdc{}, cnd_22bd0c{}, cnd_22bd5c{};
    const Frame fr(280);   // 280 bytes of locals
    t1 = (u32)sub_1F5174();
    t2 = (u32)sub_1F5130(fr + 0x70, t1);
    t3 = (u32)sub_1F4238(fr + 0x70);
    *G<u32>(fr + 0xcc) = *G<u32>(t3);
    *G<u32>(fr + 0xd0) = *G<u32>(t3 + 4);
    *G<u32>(fr + 0xd4) = *G<u32>(t3 + 8);
    t7 = (u32)sub_1F30A8(fr + 0x70, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t8 = *G<u8>(r0 + 0xa);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 0.0f;
    f18 = 1.0f;
    r11 = 0xa9f;
    r7 = 0x2efa88;
    r8 = 0x2ef478;
    r9 = 0;
    r10 = 1;
    r0 = t8;
    if (t8 != 0) {
        t10 = (u32)sub_1EDC50(*G<u32>(r8));
        r0 = t10;
        r4 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 > 0) {
        L_22b79c:
            t12 = (u32)sub_1F3F60(*G<u32>(r8), r4);
            t14 = (u32)sub_1ED578(0, (u32)(u16)t12, 0);
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t14 != 0) {
                t16 = (u32)sub_1EDC50(*G<u32>(r8));
                cnd_22b7c0 = t16 > ((r4 + 1) & 0xff);
                r0 = t16;
                r4 = (r4 + 1) & 0xff;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (cnd_22b7c0) goto L_22b79c;
            } else {
                t17 = (u32)sub_1DC8B8(r11, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t17;
                r14 = 0;
                if (t17 == 0) goto L_22b8b8;
            }
        }
        t19 = (u32)sub_12B420(*G<u32>(r7), 0xc8, r2, 0, f0, f1, 0, 0, f2, f3);
        t22 = (u32)sub_1E5E14(*G<u32>(r5 + 0xc), 1);
        t23 = *G<u32>(r8);
        t24 = *G<u32>(r5 + 0xc);
        t26 = (u32)sub_1D2474(fr + 4, t24, *G<u8>(t23 + 0x3fd));
        t27 = (u32)sub_1F3BFC(fr + 4, fr + 0xcc);
        t29 = (u32)sub_1F3C04(*G<u32>(r5 + 0x10), fr + 0xcc);
        t30 = (u32)sub_1E5FDC(fr + 4, 0, 0, 0, f17);
        *G<float>(fr + 0x80) = f18;
        *G<float>(fr + 0x84) = f18;
        *G<float>(fr + 0x88) = f18;
        *G<u32>(fr + 0) = r9;
        t31 = (u32)sub_1D23FC(fr + 4, fr + 0x80, 1, 0, f18, 0.0f, *G<u32>(fr + 0));
        t32 = (u32)sub_1F4DE0(fr + 4);
        t34 = (u32)sub_1EDE34(*G<u32>(r5 + 0xc), 1);
        t35 = (u32)sub_1F446C(0, 0, 0, 0, f18);
        t36 = (u32)sub_1F3DBC(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t37 = xr.r1;
        r0 = t36;
        r1 = t37;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = f18;
        goto L_22bbc8;
    L_22b8b8:
        HAND(Inventory_Add(*G<u32>(r8), 0x17, 1));
        t40 = *G<u32>(*G<u32>(0x2ef5a4) + 0x1c);
        t42 = *G<u32>(*G<u32>(0x4ee4 + t40) + 0x34);
        t43 = (u32)sub_1F4B80(t40 + 0x4ee8);
        t44 = (u32)sub_1F4BF8(t40 + 0x4ee8);
        t45 = (u32)sub_178EB0();
        t46 = (u32)sub_1DB780(t42, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u8>(t42 + 0xc8) = r9;
        t47 = (u32)sub_1F3E3C(fr + 0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return t47;
    }
    t49 = (u32)sub_1F4C48(fr + 0x80, 0, 1);
    t51 = (u32)HAND(App_Field2d(*G<u32>(r8) + 0x3fc));
    r6 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t51;
    r3 = 0;
    r14 = 0;
    if (t51 == 1) {
        t53 = (u32)HAND(Object_Lookup(*G<u32>(r8), 0x41));
        r0 = t53;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t53 == 0) {
            t55 = (u32)HAND(App_Field25(*G<u32>(r8)));
            r0 = t55;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t55 == 0) {
                t56 = (u32)sub_1DFF64(fr + 0x70, 1, 0, 0, f0);
                *G<float>(fr + 0xd8) = f17;
                *G<float>(fr + 0xdc) = f17;
                *G<float>(fr + 0xe0) = f17;
                *G<u32>(fr + 0) = r9;
                *G<u32>(fr + 4) = r10;
                t57 = (u32)sub_1F4CCC(fr + 0x70, fr + 0xd8, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                t58 = (u32)sub_1F4BF8(fr + 0x80);
                t59 = (u32)sub_1F4B80(fr + 0x80);
                t60 = (u32)sub_1F4958(fr + 0x80, 2, 0, 0, 900.0f, f18);
                t61 = (u32)sub_1F4788(fr + 0x80, 0, 0, 0);
                t62 = (u32)sub_1F476C(fr + 0x70, 1, 0, 0, f17);
                t63 = (u32)sub_1F30A8(fr + 0x70, 0x1f, 1, 0, f18, f17, 0, 0, 0.0f, 0.0f);
                *G<float>(fr + 0xd8) = f17;
                *G<float>(fr + 0xdc) = f17;
                *G<float>(fr + 0xe0) = -0.05000000074505806f;
                *G<u32>(fr + 0xc) = fr + 0xd8;
                *G<u32>(fr + 0) = r10;
                *G<u32>(fr + 4) = 0xff;
                *G<u32>(fr + 8) = r9;
                t64 = (u32)sub_1F44C4(0xac2, 0, 0, 0, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                t65 = xr.r1;
                r1 = t65;
                r0 = t64;
                r2 = 0;
                r14 = 0;
                f16 = f17;
                r3 = 0;
                r4 = fr + 4;
                r6 = 1;
            }
        }
    }
    t66 = (u32)sub_1DC8B8(0xa9e, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r0 = t66;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = t66;
    if (t66 != 0) {
        t68 = (u32)sub_1EDC50(*G<u32>(r8));
        r0 = t68;
        r4 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t68 > 0) {
        L_22baa0:
            t70 = (u32)sub_1F3F60(*G<u32>(r8), r4);
            t72 = (u32)sub_1ED578(0, (u32)(u16)t70, 0);
            r0 = t72;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t72 == 0) goto L_22bc58;
            t74 = (u32)sub_1EDC50(*G<u32>(r8));
            cnd_22bac4 = t74 > ((r4 + 1) & 0xff);
            r0 = t74;
            r4 = (r4 + 1) & 0xff;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (cnd_22bac4) goto L_22baa0;
        }
        r4 = r10;
    }
L_22bae4:
    if (r6 != 0) {
        t75 = (u32)sub_1CE4D4(fr + 0x80, 2, 0, r3, f18);
        t76 = (u32)sub_1F4788(fr + 0x80, 0, 0, 0);
        t77 = (u32)sub_1F3F0C(fr + 0x80);
        r2 = 0;
        r1 = 0;
        r0 = t77;
        r3 = 0;
        r14 = 0;
        goto L_22bb58;
    L_22bb58:
        t78 = (u32)sub_1F476C(fr + 0x70, r2, r2, 0, f17);
        r1 = 0;
        r0 = t78;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r4 == 0) goto L_22bc78;
    t80 = (u32)HAND(App_Field2d(*G<u32>(r8) + 0x3fc));
    t82 = (u32)sub_1EDF10();
    t83 = *G<u32>(r5 + 0xc);
    t84 = (u32)(s32)*G<s16>(r5 + 8);
    t85 = *G<u32>(t83 + 0x10);
    *G<u32>(fr + 0) = t84;
    t87 = (u32)sub_292524(*G<u32>(r8) + 0x3fc, ((t80 > 0xd) ? 0xd : t80) & 0xff, t82, t85 + 0x14, 0.0f, 0.0f, *G<u32>(fr + 0));
    t88 = (u32)sub_1F3EAC(fr + 0x80, 0, 0, 0, f0, f1);
    t89 = xr.r1;
    t90 = xr.s0;
    t91 = xr.s1;
    r0 = t88;
    r1 = t89;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t80 > 0xd) ? 0xd : t80);
    f0 = t90;
    f1 = t91;
L_22bbc8:
    t92 = (u32)sub_1F4724(0);
    t93 = (u32)sub_1F2F44(t92, 1, 0, 0, f18, f17, 0, 0, f2, f3);
    t95 = (u32)sub_12B420(*G<u32>(r7), 0x61, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t97 = (u32)HAND(VecCtor(fr + 0x10, 0x1edcc0, 0xc, 8));
    t98 = (u32)sub_1F4740();
    r0 = t98;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    f16 = 1.5f;
    r5 = t98;
    r4 = 0;
    if (t98 <= 0) goto L_22bcec;
    r10 = 0x8bfe8000;
    r11 = 0x15be1ad4;
    r9 = fr + 0x10;
L_22bc2c:
    t100 = (u32)sub_1F3F60(*G<u32>(r8), r4);
    t102 = (u32)sub_1E24A4(0, t100);
    r0 = t102;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t102 != 0) goto L_22bcdc;
    goto L_22bc98;
L_22bc58:
    t103 = (u32)sub_1DC8B8(r11, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t103;
    r14 = 0;
    r4 = t103;
    goto L_22bae4;
L_22bc78:
    t104 = (u32)sub_1F3EAC(fr + 0x80, 0, r2, r3, f0, f1);
    t106 = xr.s0;
    t107 = xr.s1;
    t108 = (u32)sub_1F3E3C(fr + 0x70, 0, 0, 0, t106, t107, 0, 0, 0.0f, 0.0f);
    return t108;
L_22bc98:
    t110 = (u32)sub_1F4724(r4);
    t111 = (u32)sub_1E6008(r9 + ((r4 + (r4 << 1)) << 2), r11, r10, 0, f0, f1, 0, 0, f2, f3);
    t113 = (u32)sub_1F3BFC(r9 + ((r4 + (r4 << 1)) << 2), *G<u32>(t110 + 0x10) + 0x14);
    t114 = (u32)sub_1E5FDC(r9 + ((r4 + (r4 << 1)) << 2), 0, 0, 0, f16);
    r0 = t114;
    r1 = 0;
    r14 = 0;
    r6 = t110;
    r3 = 0;
    r7 = r9 + ((r4 + (r4 << 1)) << 2);
    r2 = 0;
L_22bcdc:
    cnd_22bcdc = ((r4 + 1) & 0xff) < r5;
    r0 = r4 + 1;
    r4 = (r4 + 1) & 0xff;
    if (cnd_22bcdc) goto L_22bc2c;
L_22bcec:
    t115 = (u32)sub_1F446C(0, 0, 0, 0, 0.699999988079071f);
    t116 = (u32)sub_1F3198(0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t117 = xr.r1;
    r0 = t116;
    r1 = t117;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if (r5 > 0) {
    L_22bd0c:
        t118 = (u32)sub_1F4724(r4);
        t119 = (u32)sub_1E2430(t118, 0);
        t120 = *G<u32>(t118 + 0xc);
        *G<u32>(t118 + 0xc) = t120 & 0xffffff7f;
        cnd_22bd0c = r5 > ((r4 + 1) & 0xff);
        r0 = r4 + 1;
        r1 = t120 & 0xffffff7f;
        r14 = 0;
        r6 = t118;
        r4 = (r4 + 1) & 0xff;
        if (cnd_22bd0c) goto L_22bd0c;
    }
    t121 = (u32)sub_1F446C(0, 0, 0, 0, f18);
    t122 = *G<u8>(0x2d0170);
    r0 = t122;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x2d0170;
    r4 = 0;
    r5 = ((t122 > 0) ? 0x2ec868 : r5);
    if (t122 > 0) {
    L_22bd5c:
        t125 = (u32)sub_1E3CCC(*G<u16>(*G<u32>(r5) + (r4 << 1)), 0);
        t126 = *G<u8>(r6);
        cnd_22bd5c = t126 > ((r4 + 1) & 0xff);
        r1 = r4 + 1;
        r0 = t126;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_22bd5c) goto L_22bd5c;
    }
    t127 = (u32)sub_1CA4EC(0xff, 0xff, 0xff);
    t128 = (u32)sub_1D4E64(0, 0, 0, 0, f16, f1, 0, 0, f2, f3);
    t129 = (u32)sub_1DF878(5);
    t131 = (u32)HAND(VecDtor(fr + 0x10, 0x17cce0, 0xc, 8));
    t132 = (u32)sub_1F3E3C(fr + 0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t132;
}

// 0x22bf2c: machine-generated draft
GFUNC(0x22bf2c, u32, sub_22BF2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t7{};
    t1 = *G<u8>(r0 + 0xa);
    *G<u32>(r0) = 0x2e0078;
    r4 = r0;
    r1 = t1;
    r2 = 0x2e0078;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0xc);
        t4 = (u32)HAND(NodeList_Retire(*G<u32>(0x2ef708), t2));
        t5 = *G<u32>(r4 + 0x10);
        t7 = (u32)HAND(NodeList_Retire(*G<u32>(0x2ef708), t5));
        r5 = 0x2ef708;
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return HAND(Game_Free(r4));
}

// 0x22c204: machine-generated draft
// not decompiled yet: sub_1D8700, sub_20BDE8
GFUNC(0x22c204, u32, sub_22C204, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    float t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)HAND(Tween3_Step(r0 + 0x10, f0));
    t2 = *G<u32>(r1 + 4);
    t3 = (u32)sub_20BDE8(t2 + 0x28, r0 + 4);
    t4 = xr.r1;
    *G<u16>(t2) = *G<u16>(t2) | 3;
    t6 = *G<u8>(r1 + 0x1c);
    if (t6 != 0) { t7 = (u32)sub_1D8700(((t6 != 0) ? r1 : t6)); }
    if (t6 != 0) { t8 = xr.r1; }
    if (t6 != 0) { t9 = xr.s1; }
    t10 = *G<u8>(r0 + 0x44);
    r5 = r0;
    r6 = r1;
    r2 = 0;
    r14 = 0;
    f1 = t9;
    r4 = t2;
    r7 = t1;
    r0 = t10;
    r1 = ((t6 != 0) ? t8 : t4);
    if (t10 != 0) {
        *G<float>(fr + 0) = 0.0f;
        *G<float>(fr + 4) = 1.0f;
        *G<float>(fr + 8) = 0.0f;
        t11 = *G<u32>(r6 + 4);
        t12 = (u32)sub_20BDE8(t11 + 0x34, fr + 0);
        t13 = xr.r1;
        t14 = *G<u16>(t11);
        *G<u16>(t11) = t14 | 2;
        r1 = t13;
        f0 = 0.0f;
        f1 = 1.0f;
        r4 = t11;
        r0 = t14 | 2;
        r2 = 0;
        r14 = 0;
    }
    return r7;
}

// 0x22c298: machine-generated draft
GFUNC(0x22c298, u32, sub_22C298, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x22c29c: machine-generated draft
// not decompiled yet: sub_12B420, sub_179E38, sub_1C946C, sub_1D9FC8, sub_1DA518, sub_1DB458, sub_1DB588, sub_1DF888, sub_1E627C, sub_205430
GFUNC(0x22c29c, u32, sub_22C29C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t11{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t30{}, t33{}, t35{}, t36{}, t38{}, t4{}, t40{}, t42{}, t43{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t6{}, t7{}, t8{}, t9{};
    float t34{};
    bool cnd_22c328{};
    const Frame fr(40);   // 40 bytes of locals
    HAND(App_SetTargetFps(*G<u32>(0x2ef870), 0x1e));
    t2 = *G<u16>(r0 + 0x18);
    r5 = r0;
    r1 = 0;
    r7 = 0x2ef870;
    r2 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 == 0) goto L_22c378;
    t4 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x5a, r2, 0, f0, f1, 0, 0, f2, f3);
    t5 = xr.r1;
    t6 = *G<u8>(r5 + 0xc);
    r0 = 3;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_22c3a0;
    t7 = (u32)sub_1E627C(r0);
    t8 = *G<u16>((0x2e2796 + ((t7 + (t7 << 1)) << 1)) + 2);
    t9 = *G<u16>(0x2e2796 + ((t7 + (t7 << 1)) << 1));
    r0 = *G<u16>((0x2e2796 + ((t7 + (t7 << 1)) << 1)) + 4);
    r1 = t8;
    r2 = t9;
    r3 = t8 & 0xff;
    r14 = 0;
L_22c300:
    *G<u32>(fr + 0) = r0;
    t11 = *G<u32>(r5 + 8);
    t13 = (u32)sub_179E38(t11, *G<u32>(r5 + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), 0, f2, f3);
    t14 = *G<u32>(r5 + 8);
    t16 = (u32)sub_1C946C(t14, *G<u32>(r5 + 0x10), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
L_22c328:
    t17 = (u32)sub_1DF888();
    cnd_22c328 = (s32)(r4 + 1) < (s32)0x1e;
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_22c328) goto L_22c328;
    t19 = *G<u32>(*G<u32>(r5 + 8) + 0x98);
    t20 = *G<u32>(0x2ed2a0);
    HAND(HandlePool_Start(t20, *G<u32>(t19 + 4), 0));
    r0 = 0;
    r8 = 0x2ed2a0;
    r2 = 0;
    r4 = t19;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x2ef780;
    r9 = 0x2ef77c;
    r10 = 0xe03;
L_22c364:
    t23 = *G<u8>(*G<u32>(r6) + 0x19);
    r0 = t23;
    if (t23 != 0) goto L_22c3dc;
    goto L_22c3c8;
L_22c378:
    t24 = (u32)sub_1E627C(3);
    t25 = *G<u16>((0x2e2772 + ((t24 + (t24 << 1)) << 1)) + 2);
    t26 = *G<u16>(0x2e2772 + ((t24 + (t24 << 1)) << 1));
    r0 = *G<u16>((0x2e2772 + ((t24 + (t24 << 1)) << 1)) + 4);
    r1 = t25;
    r2 = t26;
    r3 = t25 & 0xff;
    r14 = 0;
    goto L_22c300;
L_22c3a0:
    t28 = (u32)sub_1E627C(r0);
    t29 = *G<u16>((0x2e2784 + ((t28 + (t28 << 1)) << 1)) + 2);
    t30 = *G<u16>(0x2e2784 + ((t28 + (t28 << 1)) << 1));
    r0 = *G<u16>((0x2e2784 + ((t28 + (t28 << 1)) << 1)) + 4);
    r1 = t29;
    r2 = t30;
    r3 = t29 & 0xff;
    r14 = 0;
    goto L_22c300;
L_22c3c8:
    t33 = (u32)sub_205430(*G<u32>(r9));
    t34 = xr.s0;
    r0 = t33;
    r1 = 0;
    r14 = 0;
    f0 = t34;
    if ((t33 & r10) == 0) goto L_22c468;
L_22c3dc:
    t35 = (u32)sub_1DF888();
    t36 = *G<u32>(r4 + 4);
    HAND(HandlePool_Stop(*G<u32>(r8), t36, 0, 0));
    t38 = (u32)sub_1DF888();
    t40 = (u32)sub_1D9FC8(*G<u32>(r5 + 8), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t42 = (u32)sub_1DB458(*G<u32>(r5 + 8), 1, 1, 0, 0.4000000059604645f);
    t43 = (u32)sub_1DF888();
    t45 = (u32)sub_1DA518(*G<u32>(r5 + 8), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t47 = (u32)sub_1DB588(*G<u32>(r5 + 8), 0, 0, 0, 0.800000011920929f, 0.0f, 0, 0, 0.0f, 0.0f);
    t48 = (u32)sub_1DF888();
    t49 = *G<u32>(r7);
    return (HAND(App_SetTargetFps(t49, 0x3c)), t49);
L_22c468:
    t50 = (u32)sub_1DF888();
    r0 = t50;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_22c364;
}

// 0x22c4a8: machine-generated draft
GFUNC(0x22c4a8, u32, sub_22C4A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x22c82c: machine-generated draft
GFUNC(0x22c82c, u32, sub_22C82C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x22c830: machine-generated draft
// not decompiled yet: sub_14EBC0, sub_1CE4D4, sub_1D4DE0, sub_1D4E18, sub_1D4E64, sub_1D5F14, sub_1D625C, sub_1D62CC, sub_1D63AC, sub_1D6498, sub_1DFF64, sub_1F2E98, sub_1F30A8, sub_1F3E3C, sub_1F3F0C, sub_1F4248, sub_1F446C, sub_1F44C4, sub_1F4758, sub_1F476C, sub_1F4788, sub_1F4958, sub_1F4B80, sub_1F4BF8, sub_1F5130, sub_1F5174
GFUNC(0x22c830, u32, sub_22C830, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_22c930{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = (u32)sub_1D4E64(0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_1F446C(0, 0, 0, 0, 0.6000000238418579f);
    t3 = (u32)sub_1F4758(0);
    t4 = (u32)sub_1F5174();
    t5 = (u32)sub_1F5130(fr + 0x10, t4);
    t6 = (u32)sub_1DFF64(fr + 0x10, 1, 0, 0, 0.0f);
    *G<float>(fr + 0x2c) = 0.0f;
    *G<float>(fr + 0x30) = 0.0f;
    *G<float>(fr + 0x34) = -1440.0f;
    t7 = (u32)sub_1D6498(fr + 0x2c, 1, 1);
    t8 = (u32)sub_1F4248(1, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_1D4DE0(0, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_1D4E18();
    t11 = *G<u8>(r0 + 8);
    r6 = r0;
    f16 = 0.0f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 1.0f;
    r0 = t11;
    if (t11 == 0) {
        t13 = (u32)sub_1F4BF8(*G<u32>(r6 + 0xc));
        t15 = (u32)sub_1F4B80(*G<u32>(r6 + 0xc));
        t17 = (u32)sub_1F4958(*G<u32>(r6 + 0xc), 2, 0, 0, 900.0f, f17);
        t19 = (u32)sub_1F4788(*G<u32>(r6 + 0xc), 0, 0, 0);
        t20 = (u32)sub_1F476C(fr + 0x10, 1, 0, 0, f16);
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
    t21 = (u32)sub_1F30A8(fr + 0x10, 0x18, 1, r3, f17, f16, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t21;
    r3 = 0;
    r14 = 0;
    r7 = 0x2ef478;
    r5 = 0;
    r4 = 0;
L_22c930:
    t23 = (u32)sub_14EBC0(*G<u32>(r7) + 0x48, r4 & 0xff);
    cnd_22c930 = (s32)(r4 + 1) < (s32)8;
    r1 = r4 & 0xff;
    r0 = ((t23 != 0) ? (r5 + 1) : t23);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t23 != 0) ? (((t23 != 0) ? (r5 + 1) : t23) & 0xff) : r5);
    r4 = r4 + 1;
    if (cnd_22c930) goto L_22c930;
    f18 = 0.20000000298023224f;
    r8 = 0;
    r4 = 1;
    r7 = 0xff;
    if (r5 != 0) {
        t24 = (u32)sub_1DFF64(fr + 0x10, 1, 0, 0, f0);
        t25 = (u32)sub_1F30A8(fr + 0x10, 0x17, 1, r3, f17, f16, 0, 0, f2, f3);
        t26 = (u32)sub_1F2E98(fr + 0x10, 3, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
        t27 = (u32)sub_1D63AC(fr + 0x38);
        *G<u32>(fr + 0) = r4;
        *G<u32>(fr + 4) = r4;
        *G<u32>(fr + 8) = r7;
        *G<u32>(fr + 0xc) = r8;
        t28 = (u32)sub_1D62CC(0, 0xac4, 0, 0, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(fr + 0) = r4;
        *G<u32>(fr + 4) = r4;
        *G<u32>(fr + 8) = r7;
        *G<u32>(fr + 0xc) = r8;
        t29 = (u32)sub_1D62CC(0, 0xac5, 0, 0, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t30 = (u32)sub_1D625C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t31 = (u32)sub_1D5F14(fr + 0x38);
        r1 = 0;
        r0 = t31;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r5 = fr + 4;
    } else {
        t32 = (u32)sub_1F2E98(fr + 0x10, 1, 0, 0, f16, f1, 0, 0, f2, f3);
        *G<float>(fr + 0x20) = f16;
        *G<float>(fr + 0x24) = f16;
        *G<float>(fr + 0x28) = -0.05000000074505806f;
        *G<u32>(fr + 0xc) = fr + 0x20;
        *G<u32>(fr + 0) = r4;
        *G<u32>(fr + 4) = r7;
        *G<u32>(fr + 8) = r8;
        t33 = (u32)sub_1F44C4(0xac1, 0, 0, 1, f18, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t34 = xr.r1;
        r1 = t34;
        r0 = t33;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t36 = (u32)sub_1CE4D4(*G<u32>(r6 + 0xc), 2, 0, r3, f17);
    t38 = (u32)sub_1F4788(*G<u32>(r6 + 0xc), 0, 0, 0);
    t40 = (u32)sub_1F3F0C(*G<u32>(r6 + 0xc));
    t41 = (u32)sub_1F476C(fr + 0x10, 0, 0, 0, f16);
    t42 = (u32)sub_1F4758(1);
    t43 = (u32)sub_1F3E3C(fr + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t43;
}

// 0x22caec: machine-generated draft
// not decompiled yet: sub_1D4E00, sub_1ED628
GFUNC(0x22caec, u32, sub_22CAEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1D4E00(r0);
    return sub_1ED628(1, 4);
}

// 0x22cb04: machine-generated draft
// not decompiled yet: sub_1F3EAC
GFUNC(0x22cb04, u32, sub_22CB04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t7{};
    float t5{}, t6{};
    t1 = *G<u8>(r0 + 8);
    *G<u32>(r0) = 0x2e00fc;
    r1 = t1;
    r2 = 0x2e00fc;
    r4 = r0;
    if (t1 == 0) {
        t2 = *G<u32>(r4 + 0xc);
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_1F3EAC(r0, 0, r2, r3, f0, f1);
            t5 = xr.s0;
            t6 = xr.s1;
            t7 = (u32)HAND(Game_Free(t3));
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t5;
            f1 = t6;
        }
        *G<u32>(r4 + 0xc) = 0;
        r0 = 0;
    }
    return HAND(Game_Free(r4));
}

// 0x22cb4c: machine-generated draft
// not decompiled yet: sub_1D4DE0, sub_1D4E18, sub_1D4E64, sub_1D5F14, sub_1D625C, sub_1D62CC, sub_1D63AC, sub_1D6498, sub_1D9B3C, sub_1D9B78, sub_1DB760, sub_1DE4E8, sub_1DFF64, sub_1E5F24, sub_1E5FDC, sub_1E60CC, sub_1ED8C8, sub_1ED958, sub_1ED98C, sub_1EDAC4, sub_1EDCE0, sub_1F2E98, sub_1F2EA0, sub_1F30A8, sub_1F3198, sub_1F3BFC, sub_1F3DBC, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F3F60, sub_1F3FDC, sub_1F4238, sub_1F4248, sub_1F446C, sub_1F44C4, sub_1F4708, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F476C, sub_1F4788, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4DE0, sub_1F4E5C, sub_1F5130, sub_1F5174, sub_1F5184, sub_1F518C, sub_1F51F4, sub_1F5254, sub_1FCA48, sub_2035EC
GFUNC(0x22cb4c, u32, sub_22CB4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t122{}, t124{}, t128{}, t13{}, t130{}, t132{}, t14{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t62{}, t63{}, t64{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t83{}, t84{}, t85{}, t86{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t99{};
    float t126{}, t127{}, t54{};
    bool cnd_22d260{};
    const Frame fr(488);   // 488 bytes of locals
    t1 = (u32)sub_1D4E64(0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_1D4E18();
    t3 = (u32)sub_1F5174();
    t4 = (u32)sub_1F5130(fr + 0x108, t3);
    t5 = (u32)sub_1EDCE0(fr + 0xf8);
    t6 = (u32)sub_1F5254(fr + 0x118, 0);
    *G<u32>(t6) = 0x2dedd4;
    t7 = (u32)sub_1F4C48(fr + 0x10, 0, 1);
    t8 = (u32)sub_1F51F4(fr + 0x118, 0x59, 0x15, 0);
    *G<float>(fr + 0xe8) = 0.0f;
    *G<float>(fr + 0xec) = 50.0f;
    *G<float>(fr + 0xf0) = -1470.0f;
    t9 = (u32)sub_1F3BFC(fr + 0x118, fr + 0xe8);
    t10 = (u32)sub_1F518C(fr + 0x118, 0, 0, 0, 0.0f);
    t11 = (u32)sub_1F5184(fr + 0x118, 1);
    t12 = (u32)sub_1F30A8(fr + 0x118, 0x27, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_1EDAC4(0x1f, fr + 0x17c);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t14 = (u32)sub_1ED98C(fr + 0x124, 0, 0, fr + 0x17c, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t16 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0xd));
    t18 = (u32)sub_1ED958(*G<u32>(0x2ef478), (u32)(u16)t16);
    *G<u32>(fr + 0) = 0xf;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t19 = (u32)sub_1ED8C8(fr + 0xf8, fr + 0x124, t18, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<float>(fr + 0x5c) = 200.0f;
    *G<float>(fr + 0x60) = 800.0f;
    *G<float>(fr + 0x64) = 50.0f;
    t20 = (u32)sub_1F4238(fr + 0x118);
    t21 = (u32)sub_1FCA48(fr + 0xe8, t20, fr + 0x5c);
    t22 = (u32)sub_1F3BFC(fr + 0xf8, fr + 0xe8);
    *G<float>(fr + 0x5c) = 0.3490658402442932f;
    *G<float>(fr + 0x60) = 0.0f;
    *G<float>(fr + 0x64) = 0.0f;
    t23 = (u32)sub_2035EC(fr + 0xf8, fr + 0x5c);
    t24 = (u32)sub_1F30A8(fr + 0xf8, 0x10, 2, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t26 = (u32)sub_1F2EA0(*G<u32>(fr + 0xfc), 5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t27 = (u32)sub_1F4758(0);
    *G<float>(fr + 0x5c) = 0.0f;
    *G<float>(fr + 0x60) = 0.0f;
    *G<float>(fr + 0x64) = -700.0f;
    t28 = (u32)sub_1D6498(fr + 0x5c, 3, 1);
    t29 = (u32)sub_1F4248(1, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t30 = (u32)sub_1F30A8(fr + 0x108, 0x23, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t31 = (u32)sub_1F2E98(fr + 0x108, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_1F4BF8(fr + 0x10);
    t33 = (u32)sub_1F4B80(fr + 0x10);
    *G<float>(fr + 0x64) = -400.0f;
    *G<float>(fr + 0x5c) = 0.0f;
    *G<float>(fr + 0x60) = 350.0f;
    t34 = (u32)sub_1D9B3C(fr + 0x10, fr + 0x5c);
    *G<float>(fr + 0x5c) = 0.0f;
    *G<float>(fr + 0x60) = 250.0f;
    *G<float>(fr + 0x64) = -1060.0f;
    t35 = (u32)sub_1D9B78(fr + 0x10, fr + 0x5c);
    t36 = (u32)sub_1D4DE0(0, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t37 = (u32)sub_1D4E18();
    *G<float>(fr + 0x5c) = 0.0f;
    *G<float>(fr + 0x60) = 0.0f;
    *G<float>(fr + 0x64) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0x5c;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = 0;
    t38 = (u32)sub_1F44C4(0xb23, 0, 0, 0, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t40 = (u32)sub_1F4BF8(fr + 0x10);
    t41 = (u32)sub_1F5184(fr + 0x118, 0);
    *G<float>(fr + 0x5c) = 0.0f;
    *G<float>(fr + 0x60) = 330.0f;
    *G<float>(fr + 0x64) = -1570.0f;
    t42 = (u32)sub_1D9B3C(fr + 0x10, fr + 0x5c);
    *G<float>(fr + 0x5c) = 0.0f;
    *G<float>(fr + 0x60) = 50.0f;
    *G<float>(fr + 0x64) = -600.0f;
    t43 = (u32)sub_1D9B78(fr + 0x10, fr + 0x5c);
    *G<float>(fr + 0x5c) = 0.0f;
    *G<float>(fr + 0x60) = 0.0f;
    *G<float>(fr + 0x64) = -0.05000000074505806f;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 0xc) = fr + 0x5c;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = 0;
    t44 = (u32)sub_1F44C4(0xb24, 0, 0, 1, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t46 = (u32)sub_1F5184(fr + 0x118, 1);
    *G<float>(fr + 0x5c) = 0.0f;
    *G<float>(fr + 0x60) = 350.0f;
    *G<float>(fr + 0x64) = -400.0f;
    t47 = (u32)sub_1D9B3C(fr + 0x10, fr + 0x5c);
    *G<float>(fr + 0x5c) = 0.0f;
    *G<float>(fr + 0x60) = 250.0f;
    *G<float>(fr + 0x64) = -1060.0f;
    t48 = (u32)sub_1D9B78(fr + 0x10, fr + 0x5c);
    *G<float>(fr + 0x5c) = 0.0f;
    *G<float>(fr + 0x60) = 0.0f;
    *G<float>(fr + 0x64) = -0.05000000074505806f;
    f16 = 0.0f;
    f0 = 0.20000000298023224f;
    r0 = fr + 0x5c;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f25 = 50.0f;
    f17 = 350.0f;
    r4 = 0;
    r8 = 0x2ef478;
    f20 = 200.0f;
    r5 = fr + 4;
    f19 = -700.0f;
    f21 = -400.0f;
    f22 = 250.0f;
    f18 = -1060.0f;
    f23 = -0.05000000074505806f;
    f24 = 0.20000000298023224f;
    r7 = 0xff;
    r6 = 1;
    r9 = 0;
    goto L_22cf64;
L_22cf64:
    *G<u32>(fr + 0xc) = r0;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r9;
    t49 = (u32)sub_1F44C4(0xb25, r1, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t51 = (u32)sub_1F30A8(fr + 0x108, 1, 0, 0, 1.0f, f16, 0, 0, 0.0f, 0.0f);
    t52 = (u32)sub_1F4238(fr + 0xf8);
    *G<u32>(fr + 0x170) = *G<u32>(t52);
    t54 = *G<float>(t52 + 4);
    *G<float>(fr + 0x174) = t54;
    *G<u32>(fr + 0x178) = *G<u32>(t52 + 8);
    *G<float>(fr + 0x174) = t54 - 600.0f;
    *G<u32>(fr + 0) = 0;
    t56 = (u32)sub_1F4E5C(fr + 0xf8, fr + 0x170, 2, 0, 2.0f, f16, *G<u32>(fr + 0));
    t57 = (u32)sub_1F4DE0(fr + 0xf8);
    *G<float>(fr + 0xe8) = f20;
    *G<float>(fr + 0xec) = 280.0f;
    *G<float>(fr + 0xf0) = -1420.0f;
    *G<float>(fr + 0x5c) = 200.0f;
    *G<float>(fr + 0x60) = f17;
    *G<float>(fr + 0x64) = -900.0f;
    t58 = (u32)sub_1F3FDC(fr + 0x10, fr + 0x5c, fr + 0xe8, 1, 0.6000000238418579f, 200.0f, 0, 0, 0.0f, 0.0f);
    t59 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    *G<float>(fr + 0x5c) = f16;
    *G<float>(fr + 0x60) = f16;
    *G<float>(fr + 0x64) = -0.05000000074505806f;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = fr + 0x5c;
    t60 = (u32)sub_1F44C4(0xb26, 0, 0, 1, f24, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    *G<float>(fr + 0xe8) = f16;
    *G<float>(fr + 0xec) = f22;
    *G<float>(fr + 0xf0) = f18;
    *G<float>(fr + 0x64) = f21;
    *G<float>(fr + 0x5c) = f16;
    *G<float>(fr + 0x60) = f17;
    t62 = (u32)sub_1F3FDC(fr + 0x10, fr + 0x5c, fr + 0xe8, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t63 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    *G<float>(fr + 0x5c) = f16;
    *G<float>(fr + 0x60) = f16;
    *G<float>(fr + 0x64) = -0.05000000074505806f;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = fr + 0x5c;
    t64 = (u32)sub_1F44C4(0xb27, 0, 0, 0, f24, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t66 = (u32)sub_1F3198(0x61, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t68 = (u32)sub_1E60CC(fr + 0x158);
    t69 = (u32)sub_1E60CC(fr + 0x164);
    t70 = (u32)sub_1E5F24(fr + 0x158, 0x15be1ad4, 0x8bfe8000, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0xe8) = f16;
    *G<float>(fr + 0xec) = f16;
    *G<float>(fr + 0xf0) = 100.0f;
    t71 = (u32)sub_1F4238(fr + 0xf8);
    t72 = (u32)sub_1FCA48(fr + 0x5c, t71, fr + 0xe8);
    t73 = (u32)sub_1F3BFC(fr + 0x158, fr + 0x5c);
    t74 = (u32)sub_1E5FDC(fr + 0x158, 0, 0, 0, 1.5f);
    t75 = (u32)sub_1E5F24(fr + 0x164, 0x15be1ad4, 0x8bfe8000, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0xe8) = f16;
    *G<float>(fr + 0xec) = f16;
    *G<float>(fr + 0xf0) = 100.0f;
    t76 = (u32)sub_1F4238(fr + 0x118);
    t77 = (u32)sub_1FCA48(fr + 0x5c, t76, fr + 0xe8);
    t78 = (u32)sub_1F3BFC(fr + 0x164, fr + 0x5c);
    t79 = (u32)sub_1E5FDC(fr + 0x164, 0, 0, 0, 2.0f);
    t80 = (u32)sub_1F446C(0, 0, 0, 0, 0.699999988079071f);
    t81 = (u32)sub_1F3198(0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t83 = (u32)sub_1DE4E8(fr + 0x118, 0);
    t84 = (u32)sub_1F5184(fr + 0xf8, 0);
    t85 = (u32)sub_1DB760(fr + 0x108, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x5c) = f16;
    *G<float>(fr + 0x60) = f16;
    *G<float>(fr + 0x64) = -0.05000000074505806f;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = fr + 0x5c;
    t86 = (u32)sub_1F44C4(0xb28, 0, 0, 1, f24, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t88 = (u32)sub_1F476C(fr + 0x108, 1, 0, 0, f16);
    t89 = (u32)sub_1F518C(fr + 0x108, 0, 0, 0, f16);
    t90 = (u32)sub_1DFF64(fr + 0x108, 1, 0, 0, 0.0f);
    t91 = (u32)HAND(VecCtor(fr + 0x68, 0x1edce0, 0x10, 8));
    t92 = (u32)sub_1F4740();
    r0 = t92;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f23 = 1.0f;
    f25 = 2.0f;
    r4 = 1;
    r5 = 0x8bfe8000;
    r10 = ((t92 > 1) ? (fr + 0x68) : 0x15be1ad4);
    f17 = 100.0f;
    f18 = 0.699999988079071f;
    if (t92 > 1) {
    L_22d260:
        t93 = (u32)sub_1F4724(r4);
        t94 = (u32)sub_1F4714(r10 + (r4 << 4), t93);
        t95 = (u32)sub_1F4238(r10 + (r4 << 4));
        *G<u32>(fr + 0x190) = *G<u32>(t95);
        *G<u32>(fr + 0x194) = *G<u32>(t95 + 4);
        *G<float>(fr + 0x198) = *G<float>(t95 + 8) + f17;
        t99 = (u32)sub_1F3BFC(r10 + (r4 << 4), fr + 0x190);
        t100 = (u32)sub_1F30A8(r10 + (r4 << 4), 6, 0, 0, f23, f16, 0, 0, f2, f3);
        t101 = (u32)sub_1F4740();
        cnd_22d260 = t101 > ((r4 + 1) & 0xff);
        r0 = t101;
        r1 = 0;
        r14 = 0;
        r5 = r10 + (r4 << 4);
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_22d260) goto L_22d260;
    }
    t102 = (u32)sub_1F446C(0, 0, 0, 0, f18);
    *G<float>(fr + 0x5c) = f16;
    *G<float>(fr + 0x60) = 652.2000122070312f;
    *G<float>(fr + 0x64) = -31.200000762939453f;
    t103 = (u32)sub_1D9B3C(fr + 0x10, fr + 0x5c);
    *G<float>(fr + 0x5c) = f16;
    *G<float>(fr + 0x60) = 50.0f;
    *G<float>(fr + 0x64) = f19;
    t104 = (u32)sub_1D9B78(fr + 0x10, fr + 0x5c);
    t106 = (u32)sub_1F3F60(*G<u32>(r8), 0);
    t107 = (u32)sub_1F4708(fr + 0x108, 0, 3, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t108 = (u32)sub_1F446C(0, 0, 0, 0, 0.4000000059604645f);
    t109 = (u32)sub_1F30A8(fr + 0x108, 0x17, 1, 0, f23, f16, 0, 0, 0.0f, 0.0f);
    t110 = (u32)sub_1D63AC(fr + 0xf4);
    f0 = f24;
    r0 = t110;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_22d3d0;
L_22d3d0:
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r7;
    *G<u32>(fr + 0xc) = r9;
    t111 = (u32)sub_1D62CC(0, 0xb29, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r7;
    *G<u32>(fr + 0xc) = r9;
    t112 = (u32)sub_1D62CC(0, 0xb2a, 0, 0, f24, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t113 = (u32)sub_1D625C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0xe8) = f16;
    *G<float>(fr + 0xec) = 49.95000076293945f;
    *G<float>(fr + 0xf0) = -699.989990234375f;
    *G<float>(fr + 0x5c) = f16;
    *G<float>(fr + 0x60) = 1187.449951171875f;
    *G<float>(fr + 0x64) = 563.3400268554688f;
    t114 = (u32)sub_1F3FDC(fr + 0x10, fr + 0x5c, fr + 0xe8, 2, f23, 563.3400268554688f, 0, 0, 0.0f, 0.0f);
    t115 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t116 = (u32)sub_1F3F0C(fr + 0x10);
    t117 = (u32)sub_1F4758(1);
    t118 = (u32)sub_1D5F14(fr + 0xf4);
    t119 = (u32)HAND(VecDtor(fr + 0x68, 0x1f3e3c, 0x10, 8));
    t120 = (u32)sub_1F3DBC(fr + 0x164, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t122 = (u32)sub_1F3DBC(fr + 0x158, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t124 = (u32)sub_1F3EAC(fr + 0x10, 0, 0, 0, 0.0f, 0.0f);
    t126 = xr.s0;
    t127 = xr.s1;
    t128 = (u32)sub_1F3DBC(fr + 0x118, 0, 0, 0, t126, t127, 0, 0, 0.0f, 0.0f);
    t130 = (u32)sub_1F3E3C(fr + 0xf8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t132 = (u32)sub_1F3E3C(fr + 0x108, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t132;
}

// 0x22d508: machine-generated draft
// not decompiled yet: sub_1D4E00, sub_1ED628
GFUNC(0x22d508, u32, sub_22D508, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1D4E00(r0);
    return sub_1ED628(4, 4);
}

// 0x22d520: machine-generated draft
GFUNC(0x22d520, u32, sub_22D520, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x22d524: machine-generated draft
// not decompiled yet: sub_1B5BA0, sub_1C7EE8, sub_1CA770, sub_1CE4D4, sub_1D4DE0, sub_1D4E18, sub_1D4E64, sub_1D6498, sub_1DC8B8, sub_1DFF64, sub_1E5F24, sub_1E60CC, sub_1ED628, sub_1EDD80, sub_1EDF68, sub_1F30A8, sub_1F3BFC, sub_1F3DBC, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F3F60, sub_1F3F90, sub_1F3FDC, sub_1F4150, sub_1F4198, sub_1F4238, sub_1F4248, sub_1F43F4, sub_1F446C, sub_1F44C4, sub_1F4708, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F476C, sub_1F4788, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4CCC, sub_1F4DE0, sub_1F4E5C, sub_1F5130, sub_1F5174, sub_1F5184, sub_1F518C, sub_1F51F4, sub_1F5254
GFUNC(0x22d524, u32, sub_22D524, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{};
    u32 t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t125{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t138{}, t139{}, t14{}, t140{}, t142{}, t144{}, t146{}, t147{}, t148{}, t149{}, t150{}, t151{}, t157{}, t158{}, t159{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t169{}, t170{}, t172{}, t173{}, t174{}, t175{}, t177{}, t179{}, t18{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t188{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t2{}, t200{}, t201{}, t202{}, t203{}, t204{}, t205{}, t206{}, t207{}, t208{}, t209{}, t21{}, t210{}, t211{}, t212{}, t213{}, t215{}, t217{}, t219{}, t220{}, t222{}, t223{}, t224{}, t226{}, t230{}, t234{}, t237{}, t238{}, t239{}, t241{}, t243{}, t244{}, t245{}, t246{}, t247{}, t248{}, t249{}, t25{}, t250{}, t251{}, t252{}, t256{}, t258{}, t26{}, t260{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t4{}, t40{}, t44{}, t47{}, t51{}, t52{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t63{}, t66{}, t7{}, t70{}, t71{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t152{}, t153{}, t154{}, t156{}, t19{}, t20{}, t22{}, t23{}, t24{}, t254{}, t255{}, t27{}, t45{}, t46{}, t48{}, t49{}, t50{}, t53{}, t64{}, t65{}, t67{}, t68{}, t69{}, t72{};
    bool cnd_22dd88{}, cnd_22ddf0{}, cnd_22e3d4{};
    u32 fl_22e418a{}, fl_22e418b{};
    const Frame fr(720);   // 720 bytes of locals
    t2 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0x42));
    t4 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0x44));
    t6 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0x44));
    t7 = (u32)HAND(App_Counter(8));
    t8 = (u32)sub_1F5174();
    t9 = (u32)sub_1F5130(fr + 0x190, t8);
    t10 = (u32)sub_1DFF64(fr + 0x190, 1, 0, 0, f0);
    t12 = (u32)sub_1F5254(fr + 0x28, *G<u32>(r0 + 0x10));
    t13 = (u32)sub_1EDF68(0x80);
    r1 = 0;
    r8 = r0;
    r6 = ((t6 != 1) ? 0 : ((t6 == 1) ? 1 : 0x2ef478));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t2 == 0) ? 0 : ((t2 != 0) ? 1 : r4));
    r5 = ((t4 != 2) ? 0 : ((t4 == 2) ? 1 : r5));
    r7 = ((t7 != 5) ? 0 : ((t7 == 5) ? 1 : r7));
    f18 = 0.02454369328916073f;
    f19 = 0.5f;
    f16 = -0.05000000074505806f;
    f25 = 0.20000000298023224f;
    f24 = 0.0f;
    f23 = 1.0f;
    r11 = 0xff;
    r10 = 0;
    r9 = 1;
    r0 = t13;
    if (t13 == 0) goto L_22d780;
    t14 = (u32)sub_1C7EE8(fr + 0x28);
    *G<u32>(fr + 0x44) = *G<u32>(t14);
    *G<u32>(fr + 0x48) = *G<u32>(t14 + 4);
    *G<u32>(fr + 0x4c) = *G<u32>(t14 + 8);
    t18 = (u32)sub_1F4238(fr + 0x28);
    t19 = *G<float>(t18);
    t20 = *G<float>(t18 + 8);
    t21 = (u32)sub_1F4238(fr + 0x190);
    t22 = *G<float>(t21);
    t23 = *G<float>(t21 + 8);
    t24 = subf_1FCD28(0, 0, 0, 0, t22 - t19, t23 - t20, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r9;
    t25 = (u32)sub_1F3F90(fr + 0x28, 0, 0, 0, t24 * f18, f19, *G<u32>(fr + 0));
    t26 = (u32)sub_1F30A8(fr + 0x190, 1, 0, 0, f23, f24, 0, 0, 0.0f, 0.0f);
    t27 = subf_1FCD28(0, 0, 0, 0, t19 - t22, t20 - t23, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r9;
    t28 = (u32)sub_1F3F90(fr + 0x190, 0, 0, 0, t27 * f18, f19, *G<u32>(fr + 0));
    t29 = (u32)sub_1DFF64(fr + 0x28, 0x41, 0, 0, 0.0f);
    t30 = (u32)sub_1F30A8(fr + 0x28, 0x46, 0, 0, f23, f24, 0, 0, 0.0f, 0.0f);
    r0 = t30;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    f17 = t19;
    f20 = t20;
    f21 = t22;
    f22 = t23;
    r3 = 0;
    if (r7 != 0) {
        *G<float>(fr + 0x38) = f24;
        *G<float>(fr + 0x3c) = f24;
        *G<float>(fr + 0x40) = f16;
        *G<u32>(fr + 0xc) = fr + 0x38;
        *G<u32>(fr + 8) = r10;
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r11;
        t31 = (u32)sub_1F44C4(0xb7d, 0, 0, 0, f25, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t32 = xr.r1;
        r0 = t31;
        r3 = 0;
        r2 = 0;
        r1 = t32;
        r14 = 0;
    } else {
        *G<float>(fr + 0x50) = f24;
        *G<float>(fr + 0x54) = f24;
        *G<float>(fr + 0x58) = f16;
        *G<u32>(fr + 0xc) = fr + 0x50;
        *G<u32>(fr + 8) = r10;
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r11;
        t33 = (u32)sub_1F44C4(0xb7b, 0, 0, 0, f25, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t34 = xr.r1;
        r0 = t33;
        r3 = 0;
        r2 = 0;
        r1 = t34;
        r14 = 0;
    }
L_22d73c:
    *G<u32>(fr + 4) = r9;
    *G<u32>(fr + 0) = r10;
    t35 = (u32)sub_1F4CCC(fr + 0x28, fr + 0x44, 0, 0, f19, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t36 = (u32)sub_1F3DBC(fr + 0x28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t38 = (u32)sub_1F3E3C(fr + 0x190, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t38;
L_22d780:
    r7 = 0xb77;
    if (r6 != 0) {
        t40 = (u32)sub_1C7EE8(fr + 0x28);
        *G<u32>(fr + 0x44) = *G<u32>(t40);
        *G<u32>(fr + 0x48) = *G<u32>(t40 + 4);
        *G<u32>(fr + 0x4c) = *G<u32>(t40 + 8);
        t44 = (u32)sub_1F4238(fr + 0x28);
        t45 = *G<float>(t44);
        t46 = *G<float>(t44 + 8);
        t47 = (u32)sub_1F4238(fr + 0x190);
        t48 = *G<float>(t47);
        t49 = *G<float>(t47 + 8);
        t50 = subf_1FCD28(0, 0, 0, 0, t48 - t45, t49 - t46, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r9;
        t51 = (u32)sub_1F3F90(fr + 0x28, 0, 0, 0, t50 * f18, f19, *G<u32>(fr + 0));
        t52 = (u32)sub_1F30A8(fr + 0x190, 1, 0, 0, f23, f24, 0, 0, 0.0f, 0.0f);
        t53 = subf_1FCD28(0, 0, 0, 0, t45 - t48, t46 - t49, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r9;
        t54 = (u32)sub_1F3F90(fr + 0x190, 0, 0, 0, t53 * f18, f19, *G<u32>(fr + 0));
        t55 = (u32)sub_1DFF64(fr + 0x28, 0x41, 0, 0, 0.0f);
        t56 = (u32)sub_1F30A8(fr + 0x28, 0x46, 0, 0, f23, f24, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x38) = f24;
        *G<float>(fr + 0x3c) = f24;
        *G<float>(fr + 0x40) = f16;
        *G<u32>(fr + 0xc) = fr + 0x38;
        *G<u32>(fr + 8) = r10;
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r11;
        t57 = (u32)sub_1F44C4(r7, 0, 0, 0, f25, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t58 = xr.r1;
        r0 = t57;
        r1 = t58;
        r2 = 0;
        r14 = 0;
        f20 = t45;
        f21 = t46;
        f17 = t48;
        f22 = t49;
        r3 = 0;
        goto L_22d73c;
    }
    r6 = 0xb79;
    if ((r4 & r5) != 0) {
        t59 = (u32)sub_1C7EE8(fr + 0x28);
        *G<u32>(fr + 0x44) = *G<u32>(t59);
        *G<u32>(fr + 0x48) = *G<u32>(t59 + 4);
        *G<u32>(fr + 0x4c) = *G<u32>(t59 + 8);
        t63 = (u32)sub_1F4238(fr + 0x28);
        t64 = *G<float>(t63);
        t65 = *G<float>(t63 + 8);
        t66 = (u32)sub_1F4238(fr + 0x190);
        t67 = *G<float>(t66);
        t68 = *G<float>(t66 + 8);
        t69 = subf_1FCD28(0, 0, 0, 0, t67 - t64, t68 - t65, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r9;
        t70 = (u32)sub_1F3F90(fr + 0x28, 0, 0, 0, t69 * f18, f19, *G<u32>(fr + 0));
        t71 = (u32)sub_1F30A8(fr + 0x190, 1, 0, 0, f23, f24, 0, 0, 0.0f, 0.0f);
        t72 = subf_1FCD28(0, 0, 0, 0, t64 - t67, t65 - t68, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r9;
        t73 = (u32)sub_1F3F90(fr + 0x190, 0, 0, 0, t72 * f18, f19, *G<u32>(fr + 0));
        t74 = (u32)sub_1DFF64(fr + 0x28, 0x41, 0, 0, 0.0f);
        t75 = (u32)sub_1F30A8(fr + 0x28, 0x46, 0, 0, f23, f24, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x38) = f24;
        *G<float>(fr + 0x3c) = f24;
        *G<float>(fr + 0x40) = f16;
        *G<u32>(fr + 0xc) = fr + 0x38;
        *G<u32>(fr + 8) = r10;
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r11;
        t76 = (u32)sub_1F44C4(r6, 0, 0, 0, f25, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t77 = xr.r1;
        r0 = t76;
        r1 = t77;
        r2 = 0;
        r14 = 0;
        f21 = t64;
        f22 = t65;
        f17 = t67;
        f20 = t68;
        r3 = 0;
        goto L_22d73c;
    }
    t78 = (u32)sub_1F5254(fr + 0x1ec, 0);
    *G<u32>(t78) = 0x2dedd4;
    t79 = (u32)sub_1F51F4(fr + 0x1ec, 0x52, 0x15, 0);
    *G<float>(fr + 0x240) = f24;
    *G<float>(fr + 0x248) = -1500.0f;
    *G<float>(fr + 0x244) = f24 - 450.0f;
    t80 = (u32)sub_1F3BFC(fr + 0x1ec, fr + 0x240);
    t81 = (u32)sub_1F518C(fr + 0x1ec, 0, 0, 0, f24);
    t82 = (u32)sub_1F5184(fr + 0x1ec, 0);
    t83 = (u32)sub_1F30A8(fr + 0x1ec, 0x26, 0, 0, f23, f24, 0, 0, 0.0f, 0.0f);
    t84 = (u32)sub_1D4E64(0, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t85 = (u32)sub_1D4E18();
    t86 = (u32)sub_1F4758(0);
    *G<float>(fr + 0x228) = f24;
    *G<float>(fr + 0x22c) = f24;
    *G<float>(fr + 0x230) = -650.0f;
    t87 = (u32)sub_1D6498(fr + 0x228, 3, 1);
    t88 = (u32)sub_1F4248(1, 0, 0, 0, f23, f24, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x210) = f24;
    *G<float>(fr + 0x214) = f24;
    *G<float>(fr + 0x218) = -700.0f;
    t89 = (u32)sub_1F3BFC(fr + 0x190, fr + 0x210);
    t90 = (u32)sub_1F30A8(fr + 0x28, 0x41, 0, 0, f23, f24, 0, 0, 0.0f, 0.0f);
    t91 = (u32)sub_1DFF64(fr + 0x28, 0x41, 0, 0, 0.0f);
    t92 = (u32)sub_1D4DE0(0, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t93 = (u32)sub_1D4E18();
    t94 = (u32)sub_1F4C48(fr + 0x140, 0, 1);
    t95 = (u32)sub_1F4BF8(fr + 0x140);
    t96 = (u32)sub_1F4B80(fr + 0x140);
    *G<float>(fr + 0x234) = f24;
    *G<float>(fr + 0x238) = 50.0f;
    *G<float>(fr + 0x23c) = -724.0f;
    *G<float>(fr + 0x210) = f24;
    *G<float>(fr + 0x214) = 592.0999755859375f;
    *G<float>(fr + 0x218) = 260.1000061035156f;
    t97 = (u32)sub_1F3FDC(fr + 0x140, fr + 0x210, fr + 0x234, 2, f23, 592.0999755859375f, 0, 0, 0.0f, 0.0f);
    t98 = (u32)sub_1F4788(fr + 0x140, 0, 0, 0);
    f17 = f24;
    f20 = -1500.0f;
    r0 = t98;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f21 = 0.30000001192092896f;
    if (r4 != 0) {
        r1 = 0x41;
        r0 = fr + 0x28;
        if (r5 != 0) {
            t99 = (u32)sub_1DFF64(r0, r1, 0, 0, f0);
            t100 = (u32)sub_1F30A8(fr + 0x28, 0x46, 0, r3, f23, f17, 0, 0, f2, f3);
            *G<float>(fr + 0x10) = f17;
            *G<float>(fr + 0x14) = f17;
            *G<float>(fr + 0x18) = f16;
            *G<u32>(fr + 0xc) = fr + 0x10;
            *G<u32>(fr + 8) = r10;
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r11;
            t101 = (u32)sub_1F44C4(r6, 0, 0, 0, f25, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            t102 = xr.r1;
            r0 = t101;
            r1 = t102;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            goto L_22e54c;
        }
        t103 = (u32)sub_1DFF64(r0, r1, 0, 0, f0);
        t104 = (u32)sub_1F30A8(fr + 0x28, 0x46, 0, r3, f23, f17, 0, 0, f2, f3);
        *G<float>(fr + 0x1c) = f17;
        *G<float>(fr + 0x20) = f17;
        *G<float>(fr + 0x24) = f16;
        *G<u32>(fr + 0xc) = fr + 0x1c;
        *G<u32>(fr + 8) = r10;
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r11;
        t105 = (u32)sub_1F44C4(r7, 0, 0, 0, f25, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t106 = xr.r1;
        r0 = t105;
        r1 = t106;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    } else {
        t107 = *G<u8>(r8 + 0x14);
        r0 = fr + 0x28;
        r1 = 0x41;
        if (t107 != 0) {
            t108 = (u32)sub_1DFF64(r0, r1, 0, 0, f0);
            t109 = (u32)sub_1F30A8(fr + 0x28, 0x46, 0, r3, f23, f17, 0, 0, f2, f3);
            *G<float>(fr + 0x24c) = f17;
            *G<float>(fr + 0x250) = f17;
            *G<float>(fr + 0x254) = f16;
            *G<u32>(fr + 0xc) = fr + 0x24c;
            *G<u32>(fr + 8) = r10;
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r11;
            t110 = (u32)sub_1F44C4(0xb6a, 0, 0, 0, f25, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            t111 = xr.r1;
            r0 = t110;
            r1 = t111;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        } else {
            t112 = (u32)sub_1DFF64(r0, r1, 0, 0, f0);
            t113 = (u32)sub_1F30A8(fr + 0x28, 0x46, 0, r3, f23, f17, 0, 0, f2, f3);
            *G<float>(fr + 0x258) = f17;
            *G<float>(fr + 0x25c) = f17;
            *G<float>(fr + 0x260) = f16;
            *G<u32>(fr + 0xc) = fr + 0x258;
            *G<u32>(fr + 8) = r10;
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r11;
            t114 = (u32)sub_1F44C4(0xb7c, 0, 0, 0, f25, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            t115 = xr.r1;
            r0 = t114;
            r1 = t115;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        }
        t116 = (u32)HAND(VecCtor(fr + 0x40, 0x1edce0, 0x10, 8));
        t117 = (u32)sub_1F4740();
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t117;
        r14 = 0;
        r4 = 1;
        r6 = ((t117 > 1) ? (fr + 0x40) : r6);
        if (t117 > 1) {
        L_22dd88:
            t118 = (u32)sub_1F4724(r4);
            t119 = (u32)sub_1F4714(r6 + (r4 << 4), t118);
            t120 = (u32)sub_1DFF64(r6 + (r4 << 4), 1, 0, 0, f0);
            t121 = (u32)sub_1F30A8(r6 + (r4 << 4), 6, 0, r3, f23, f17, 0, 0, f2, f3);
            t122 = (u32)sub_1F4740();
            cnd_22dd88 = t122 > ((r4 + 1) & 0xff);
            r0 = t122;
            r1 = 0;
            r14 = 0;
            r5 = r6 + (r4 << 4);
            r2 = 0;
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_22dd88) goto L_22dd88;
        }
        f21 = f25;
        r4 = 0x2fe2f0;
        r6 = fr + 0x28;
        r5 = 0;
        r7 = 0x2fe32c;
    L_22ddf0:
        t123 = (u32)sub_1F30A8(r6, 0x46, 0, r3, f23, f17, 0, 0, f2, f3);
        *G<float>(fr + 0x34) = f17;
        *G<float>(fr + 0x38) = f17;
        *G<float>(fr + 0x3c) = f16;
        *G<u32>(fr + 0xc) = fr + 0x34;
        *G<u32>(fr + 8) = r10;
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r11;
        t125 = (u32)sub_1F44C4(*G<u32>(r4), 0, 0, 0, f21, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t128 = (u32)sub_1DC8B8(*G<u32>(r4 + 4), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t129 = (u32)(s32)*G<s8>(r4 + 8);
        cnd_22ddf0 = (r4 + 0xc) != r7;
        r0 = t128;
        r2 = 0;
        r1 = t129;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 0xc;
        r5 = ((t128 == t129) ? (r5 + 1) : r5);
        if (cnd_22ddf0) goto L_22ddf0;
        r1 = 0x41;
        r0 = r6;
        if (r5 != 5) {
            t130 = (u32)sub_1DFF64(r0, r1, 0, 0, f0);
            t131 = (u32)sub_1F30A8(r6, 0x46, 0, r3, f23, f17, 0, 0, f2, f3);
            *G<float>(fr + 0xcc) = f17;
            *G<float>(fr + 0xd0) = f17;
            *G<float>(fr + 0xd4) = f16;
            *G<u32>(fr + 0xc) = fr + 0xcc;
            *G<u32>(fr + 8) = r10;
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r11;
            t132 = (u32)sub_1F44C4(0xb7a, 5 - r5, 0, 0, f21, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            t133 = xr.r1;
            r0 = t132;
            r1 = t133;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        } else {
            t134 = (u32)sub_1DFF64(r0, r1, 0, 0, f0);
            t135 = (u32)sub_1F30A8(r6, 0x45, 0, r3, f23, f17, 0, 0, f2, f3);
            *G<float>(fr + 0x34) = f17;
            *G<float>(fr + 0x38) = f17;
            *G<float>(fr + 0x3c) = f16;
            *G<u32>(fr + 0xc) = fr + 0x34;
            *G<u32>(fr + 8) = r10;
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r11;
            t136 = (u32)sub_1F44C4(0xb75, 0, 0, 0, f21, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            *G<u32>(fr + 0x34) = fr + 0x140;
            t138 = (u32)sub_1F5184(fr + 0x1ec, 1);
            *G<float>(fr + 0x204) = f17;
            *G<float>(fr + 0x208) = f17;
            *G<float>(fr + 0x20c) = f20;
            t139 = (u32)sub_1F4C48(fr + 0x1a0, 0, 1);
            t140 = (u32)sub_1F4B80(fr + 0x1a0);
            t142 = (u32)sub_1CE4D4(*G<u32>(fr + 0x34), 2, 0, 0, f23);
            t144 = (u32)sub_1F4788(*G<u32>(fr + 0x34), 0, 0, 0);
            t146 = (u32)sub_1F4B80(*G<u32>(fr + 0x34));
            t147 = (u32)sub_1F30A8(fr + 0x28, 0x43, 0, 0, f23, f17, 0, 0, 0.0f, 0.0f);
            *G<float>(fr + 0x1f8) = f17;
            *G<float>(fr + 0x1fc) = 4.71238899230957f;
            *G<float>(fr + 0x200) = f17;
            *G<u32>(fr + 4) = r9;
            *G<u32>(fr + 0) = r10;
            t148 = (u32)sub_1F4CCC(fr + 0x28, fr + 0x1f8, 0, 0, f19, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            *G<float>(fr + 0x1f8) = -300.0f;
            *G<float>(fr + 0x1fc) = f17;
            *G<float>(fr + 0x200) = -850.0f;
            *G<u32>(fr + 0) = r10;
            t149 = (u32)sub_1F4E5C(fr + 0x28, fr + 0x1f8, 0, 0, 1.600000023841858f, f17, *G<u32>(fr + 0));
            t150 = (u32)sub_1F4DE0(fr + 0x28);
            t151 = (u32)sub_1F4238(fr + 0x28);
            t152 = *G<float>(t151);
            t153 = *G<float>(t151 + 8);
            t154 = *G<float>(fr + 0x204);
            t156 = subf_1FCD28(0, 0, 0, 0, t154 - t152, *G<float>(fr + 0x20c) - t153, 0, 0, 0.0f, t154);
            *G<u32>(fr + 0) = r9;
            t157 = (u32)sub_1F3F90(fr + 0x28, 0, 0, 0, t156 * f18, f19, *G<u32>(fr + 0));
            t158 = (u32)sub_1F4DE0(fr + 0x28);
            t159 = (u32)sub_1F43F4(0x5f, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
            t160 = (u32)sub_1F30A8(fr + 0x28, 0x45, 0, 0, f23, f17, 0, 0, 0.0f, 0.0f);
            t161 = (u32)sub_1F4150(fr + 0x28, 0x3e);
            t162 = (u32)sub_1F43F4(0x5f, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
            t163 = (u32)sub_1F30A8(fr + 0x28, 0x45, 0, 0, f23, f17, 0, 0, 0.0f, 0.0f);
            t164 = (u32)sub_1F4150(fr + 0x28, 0x3e);
            t165 = (u32)sub_1F30A8(fr + 0x28, 0x41, 0, 0, f23, f17, 0, 0, 0.0f, 0.0f);
            t166 = (u32)sub_1F446C(0, 0, 0, 0, f23);
            t167 = (u32)sub_1F43F4(0xfa, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
            t169 = (u32)sub_1F4198(*G<u32>(fr + 0x34), 5, 0, 0, 30.0f, f21);
            t170 = (u32)sub_1F4248(0xc, 0, 0, 0, f23, f17, 0, 0, 0.0f, 0.0f);
            t172 = (u32)sub_1F4788(*G<u32>(fr + 0x34), 0, 0, 0);
            t173 = (u32)sub_1F4248(0x24, 0, 0x14, 0, f23, f17, 0, 0, 0.0f, 0.0f);
            t174 = (u32)sub_1F4150(fr + 0x190, 0x3e);
            t175 = (u32)sub_1F446C(0, 0, 0, 0, 0.699999988079071f);
            *G<float>(fr + 0x21c) = f17;
            *G<float>(fr + 0x220) = 224.0f;
            *G<float>(fr + 0x224) = -1124.0f;
            *G<float>(fr + 0x1f8) = f17;
            *G<float>(fr + 0x1fc) = 304.0f;
            *G<float>(fr + 0x200) = -583.0f;
            t177 = (u32)sub_1F3FDC(*G<u32>(fr + 0x34), fr + 0x1f8, fr + 0x21c, 2, f23, -583.0f, 0, 0, 0.0f, 0.0f);
            t179 = (u32)sub_1F4788(*G<u32>(fr + 0x34), 0, 0, 0);
            t180 = (u32)sub_1F43F4(0x98, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
            t181 = (u32)sub_1F43F4(0xf1, 0, 0, 0, 1.7999999523162842f, 0.0f, 0, 0, 0.0f, 0.0f);
            t182 = (u32)sub_1F43F4(0x98, 0, 0, 0, 2.799999952316284f, 0.0f, 0, 0, 0.0f, 0.0f);
            t183 = (u32)sub_1E60CC(fr + 0x264);
            t184 = (u32)sub_1E5F24(fr + 0x264, 0x50b5a9df, 0x79b6b400, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t185 = (u32)sub_1F3BFC(fr + 0x264, fr + 0x204);
            *G<u32>(fr + 0) = r10;
            t186 = (u32)sub_1F4E5C(fr + 0x1ec, fr + 0x204, 2, 0, 5.0f, f17, *G<u32>(fr + 0));
            t188 = (u32)sub_1F4198(*G<u32>(fr + 0x34), 0x14, 0, 0, 8.0f, f21);
            t190 = (u32)sub_1F4788(*G<u32>(fr + 0x34), 0x14, 0, 0);
            t191 = (u32)sub_1F4DE0(fr + 0x1ec);
            t192 = (u32)sub_1F30A8(fr + 0x1ec, 0x2c, 1, 0, f23, f17, 0, 0, 0.0f, 0.0f);
            t193 = (u32)sub_1F43F4(0xf0, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
            t194 = (u32)sub_1F43F4(0x6f, 0, 0, 0, 0.699999988079071f, 0.0f, 0, 0, 0.0f, 0.0f);
            t195 = (u32)sub_1F4150(fr + 0x1ec, 0x3e);
            t196 = (u32)sub_1F446C(0, 0, 0, 0, 0.699999988079071f);
            t197 = (u32)sub_1CE4D4(fr + 0x1a0, 2, 0, 0, f23);
            t198 = (u32)sub_1F4788(fr + 0x1a0, 0, 0, 0);
            t200 = (u32)sub_1F3F60(*G<u32>(0x2ef478), 0);
            t201 = (u32)sub_1F4708(fr + 0x190, 0, 3, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<float>(fr + 0x21c) = f17;
            *G<float>(fr + 0x220) = f17;
            *G<float>(fr + 0x224) = f17;
            *G<u32>(fr + 4) = r9;
            *G<u32>(fr + 0) = r10;
            t202 = (u32)sub_1F4CCC(fr + 0x190, fr + 0x21c, 0, 0, f19, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t203 = (u32)sub_1F4DE0(fr + 0x190);
            t204 = (u32)sub_1F476C(fr + 0x190, 1, 0, 0, f17);
            t205 = (u32)sub_1F4758(0);
            t206 = (u32)HAND(VecCtor(fr + 0xc0, 0x1edce0, 0x10, 8));
            t207 = (u32)sub_1F4740();
            r0 = t207;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            r5 = fr + 0x1ec;
            r7 = ((t207 > 1) ? (fr + 0xc0) : (fr + 0x190));
            r4 = 1;
            f16 = 0.699999988079071f;
            r6 = 0x2ef478;
            if (t207 > 1) {
            L_22e36c:
                t208 = (u32)sub_1F4724(r4);
                r0 = t208;
                r1 = t208;
                r14 = 0;
                r5 = r7 + (r4 << 4);
                goto L_22e3d4;
            L_22e3d4:
                t209 = (u32)sub_1F4714(r5, r1);
                t210 = (u32)sub_1DFF64(r5, 1, 0, 0, f0);
                t211 = (u32)sub_1F30A8(r5, 6, 0, r3, f23, f17, 0, 0, f2, f3);
                t212 = (u32)sub_1F4740();
                cnd_22e3d4 = t212 > ((r4 + 1) & 0xff);
                r0 = t212;
                r2 = 0;
                r14 = 0;
                r1 = 0;
                r3 = 0;
                r4 = (r4 + 1) & 0xff;
                if (cnd_22e3d4) goto L_22e36c;
            }
            *G<u32>(fr + 8) = r10;
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r11;
            t213 = (u32)sub_1CA770(0xb7e, 0, 0, 1, f21, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t215 = (u32)sub_1CE4D4(*G<u32>(fr + 0x34), 2, 0, 0, f23);
            t217 = (u32)sub_1F4788(*G<u32>(fr + 0x34), 0, 0, 0);
            t219 = (u32)sub_1F3F0C(*G<u32>(fr + 0x34));
            t220 = (u32)sub_1ED628(6, 2);
            t222 = (u32)sub_1F4758(1);
            t223 = (u32)HAND(VecDtor(fr + 0xc0, 0x1f3e3c, 0x10, 8));
            t224 = (u32)sub_1F3DBC(fr + 0x264, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t226 = (u32)sub_1F3EAC(fr + 0x1a0, 0, 0, 0, 0.0f, 0.0f);
            t230 = (u32)sub_1F4238(fr + 0x28);
            *G<u32>(fr + 0x270) = 0x2e0d00;
            *G<u32>(fr + 0x274) = *G<u32>(t230);
            *G<u32>(fr + 0x278) = *G<u32>(t230 + 4);
            *G<u32>(fr + 0x27c) = *G<u32>(t230 + 8);
            t234 = *G<u32>(r8 + 0x10);
            t237 = vcallx(t234, 8, fr + 0x270, *G<u32>(*G<u32>(t234) + 0x20), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t238 = (u32)HAND(Game_Alloc_B(0xc));
            fl_22e418a = t238;
            fl_22e418b = 0;
            r2 = 0;
            r0 = t238;
            r3 = 0;
            r1 = 0;
            r14 = 0;
            if (t238 != 0) {
                t239 = *G<u32>(r8 + 0xc);
                *G<u16>(r0 + 4) = 0x6d;
                *G<u32>(r0 + 8) = t239;
                *G<u32>(r0) = 0x2e0518;
                r1 = t239;
                r2 = 0x2e0518;
            }
            t241 = (u32)sub_1EDD80(*G<u32>(r8 + 8), r0, 0, r3, f0);
            t243 = (u32)sub_1B5BA0(*G<u32>(r6), 0x44, 1);
            r2 = 0;
            r1 = 0;
            r0 = t243;
            r3 = 0;
            r14 = 0;
        }
        t244 = (u32)HAND(VecDtor(fr + 0x40, 0x1f3e3c, 0x10, 8));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t244;
        r14 = 0;
    }
L_22e54c:
    t245 = *G<u8>(r8 + 0x14);
    r0 = t245;
    if (t245 != 0) {
        t246 = (u32)sub_1ED628(6, 2);
        t247 = xr.r1;
        r1 = t247;
        r0 = t246;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t248 = (u32)sub_1F4758(1);
    t249 = (u32)sub_1CE4D4(fr + 0x140, 2, 0, r3, f23);
    t250 = (u32)sub_1F4788(fr + 0x140, 0, 0, 0);
    t251 = (u32)sub_1F3F0C(fr + 0x140);
    t252 = (u32)sub_1F3EAC(fr + 0x140, 0, 0, 0, 0.0f, 0.0f);
    t254 = xr.s0;
    t255 = xr.s1;
    t256 = (u32)sub_1F3DBC(fr + 0x1ec, 0, 0, 0, t254, t255, 0, 0, 0.0f, 0.0f);
    t258 = (u32)sub_1F3DBC(fr + 0x28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t260 = (u32)sub_1F3E3C(fr + 0x190, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t260;
}

// 0x22e5e4: machine-generated draft
GFUNC(0x22e5e4, u32, sub_22E5E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t11{}, t12{}, t15{}, t2{}, t4{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(r0) = 0x2e013c;
    t2 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0x44));
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 == 1) {
        *G<u8>(fr + 0x14) = 1;
        *G<u32>(fr + 0x10) = 0x2e0cd4;
        t4 = *G<u32>(*G<u32>(r4 + 0xc) + 0x10);
        *G<u32>(fr + 0) = 0x2e0d00;
        *G<u32>(fr + 4) = *G<u32>(t4 + 0x14);
        *G<u32>(fr + 8) = *G<u32>(t4 + 0x18);
        *G<u32>(fr + 0xc) = *G<u32>(t4 + 0x1c);
        t8 = *G<u32>(r4 + 0xc);
        t11 = vcallx(t8, 8, fr + 0, *G<u32>(*G<u32>(t8) + 0x20), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        t12 = *G<u32>(r4 + 0xc);
        t15 = vcallx(t12, 8, fr + 0x10, *G<u32>(*G<u32>(t12) + 0x20), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        r1 = 0;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return HAND(Game_Free(r4));
}

// 0x22e690: machine-generated draft
// not decompiled yet: sub_16D138, sub_185004, sub_1C7ED0, sub_1CA638, sub_1D4804, sub_1D4DE0, sub_1D4E18, sub_1D4E64, sub_1D4E84, sub_1D5F68, sub_1D6498, sub_1D8368, sub_1D9B3C, sub_1D9B78, sub_1DA0B0, sub_1DB760, sub_1DF0CC, sub_1DF878, sub_1DF888, sub_1DF898, sub_1DFF64, sub_1E09B8, sub_1ED8C8, sub_1ED958, sub_1ED98C, sub_1EDAC4, sub_1EDCE0, sub_1F2E98, sub_1F30A8, sub_1F31C4, sub_1F3BFC, sub_1F3DBC, sub_1F3E3C, sub_1F3EAC, sub_1F3F90, sub_1F3FDC, sub_1F4238, sub_1F4248, sub_1F43F4, sub_1F446C, sub_1F44C4, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F4788, sub_1F4BF8, sub_1F4C48, sub_1F4CCC, sub_1F4DE0, sub_1F4E5C, sub_1F5130, sub_1F5174, sub_1F5184, sub_1F518C, sub_1F51F4, sub_1F5254, sub_2035EC, sub_20BDE8
GFUNC(0x22e690, u32, sub_22E690, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{}, f30{}, f31{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t124{}, t126{}, t127{}, t128{}, t129{}, t130{}, t131{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t19{}, t190{}, t191{}, t193{}, t194{}, t195{}, t197{}, t198{}, t199{}, t2{}, t20{}, t201{}, t205{}, t206{}, t208{}, t21{}, t210{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t41{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t93{}, t94{}, t95{}, t97{}, t98{}, t99{};
    float t162{}, t164{}, t192{}, t196{}, t39{}, t40{}, t42{}, t44{};
    bool cnd_22e860{}, cnd_22e8f0{}, cnd_22e9a0{}, cnd_22eafc{}, cnd_22ec2c{}, cnd_22ece0{}, cnd_22ee48{}, cnd_22f09c{}, cnd_22f17c{}, cnd_22f27c{}, cnd_22f3b0{}, cnd_22f59c{}, cnd_22f618{}, cnd_22f658{};
    const Frame fr(496);   // 496 bytes of locals
    t1 = (u32)sub_1D4E64(0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_1C7ED0(0);
    *G<float>(fr + 0x164) = 0.0f;
    *G<float>(fr + 0x168) = 20.0f;
    *G<float>(fr + 0x16c) = -520.0f;
    t3 = (u32)sub_1F5254(fr + 0x118, 0);
    *G<u32>(t3) = 0x2dedd4;
    t4 = (u32)sub_1F51F4(fr + 0x118, 0x5a, 0x15, 0);
    t5 = (u32)sub_1F3BFC(fr + 0x118, fr + 0x164);
    t6 = (u32)sub_1F518C(fr + 0x118, 0, 0, 0, 0.0f);
    t7 = (u32)sub_1F5184(fr + 0x118, 1);
    t8 = (u32)sub_1DFF64(fr + 0x118, 0x27, 0, 0, 0.0f);
    t9 = (u32)sub_1F30A8(fr + 0x118, 0x27, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_1EDCE0(fr + 0x108);
    t11 = (u32)sub_1EDAC4(0x1f, fr + 0x17c);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t12 = (u32)sub_1ED98C(fr + 0x124, 0, 0, fr + 0x17c, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t14 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0xd));
    t16 = (u32)sub_1ED958(*G<u32>(0x2ef478), (u32)(u16)t14);
    *G<u32>(fr + 0) = 0x20f;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t17 = (u32)sub_1ED8C8(fr + 0x108, fr + 0x124, t16, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<float>(fr + 0xe8) = 550.0f;
    *G<float>(fr + 0xec) = 0.0f;
    *G<float>(fr + 0xf0) = -500.0f;
    t18 = (u32)sub_1F3BFC(fr + 0x108, fr + 0xe8);
    *G<float>(fr + 0xe8) = 0.0f;
    *G<float>(fr + 0xec) = 4.71238899230957f;
    *G<float>(fr + 0xf0) = 0.0f;
    t19 = (u32)sub_2035EC(fr + 0x108, fr + 0xe8);
    t20 = (u32)sub_1DFF64(fr + 0x108, 1, 0, 0, 0.0f);
    t21 = (u32)sub_1F30A8(fr + 0x108, 0x1c, 2, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t22 = (u32)sub_1F5174();
    t23 = (u32)sub_1F5130(fr + 0xf8, t22);
    t24 = (u32)sub_1DFF64(fr + 0xf8, 1, 0, 0, 0.0f);
    *G<float>(fr + 0x170) = 0.0f;
    *G<float>(fr + 0x174) = 0.0f;
    *G<float>(fr + 0x178) = -100.0f;
    t25 = (u32)sub_1F4758(0);
    t26 = (u32)sub_1D6498(fr + 0x170, 3, 1);
    t27 = (u32)sub_1F4740();
    f19 = 0.0f;
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 20.0f;
    f20 = 1.0f;
    r7 = 0;
    r4 = 0;
    f16 = -500.0f;
    r5 = 0;
    if (t27 > 0) {
    L_22e860:
        t28 = (u32)sub_1F4724(r4);
        t29 = (u32)HAND(NodeOwner_SetVisible(t28, r5));
        t30 = (u32)sub_1F4724(r4);
        t31 = (u32)sub_1D8368(t30, r5);
        t32 = (u32)sub_1F4740();
        cnd_22e860 = t32 > ((r4 + 1) & 0xff);
        r0 = t32;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_22e860) goto L_22e860;
    }
    t33 = (u32)sub_1F4248(1, 0, 0, r3, f20, f19, 0, 0, f2, f3);
    t34 = (u32)HAND(VecCtor(fr + 0x10, 0x1edce0, 0x10, 8));
    t35 = (u32)sub_1F4740();
    r2 = 0;
    r1 = 0;
    r0 = t35;
    r3 = 0;
    r14 = 0;
    r4 = 1;
    f28 = 0.02454369328916073f;
    f22 = ((t35 > 1) ? 400.0f : f22);
    r6 = fr + 0x10;
    if (t35 > 1) {
    L_22e8f0:
        t36 = (u32)sub_1F4724(r4);
        t37 = (u32)sub_1F4714(r6 + (r4 << 4), t36);
        t38 = (u32)sub_1F4238(fr + 0x118);
        t39 = *G<float>(t38);
        t40 = *G<float>(t38 + 8);
        t41 = (u32)sub_1F4238(r6 + (r4 << 4));
        t42 = *G<float>(t41);
        t44 = subf_1FCD28(0, 0, 0, 0, t39 - t42, (t40 - f22) - *G<float>(t41 + 8), 0, 0, 0.0f, f3);
        t45 = (u32)sub_1F518C(r6 + (r4 << 4), 0, 0, 0, t44 * f28);
        t46 = (u32)sub_1F4740();
        cnd_22e8f0 = t46 > ((r4 + 1) & 0xff);
        r0 = t46;
        r1 = 0;
        r14 = 0;
        r5 = r6 + (r4 << 4);
        r2 = 0;
        f18 = t39;
        f21 = t40;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_22e8f0) goto L_22e8f0;
    }
    t47 = (u32)sub_1F4C48(fr + 0x90, 0, 1);
    t48 = (u32)sub_1F4BF8(fr + 0x90);
    t49 = (u32)sub_1F5184(fr + 0x118, 1);
    t50 = (u32)sub_1F4740();
    r2 = 0;
    r1 = 0;
    r0 = t50;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r4 = 0;
    if (t50 > 0) {
    L_22e9a0:
        t51 = (u32)sub_1F4724(r4);
        t52 = (u32)HAND(NodeOwner_SetVisible(t51, r5));
        t53 = (u32)sub_1F4724(r4);
        t54 = (u32)sub_1D8368(t53, r5);
        t55 = (u32)sub_1F4740();
        cnd_22e9a0 = t55 > ((r4 + 1) & 0xff);
        r0 = t55;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_22e9a0) goto L_22e9a0;
    }
    *G<float>(fr + 0xe8) = f19;
    *G<float>(fr + 0xec) = 320.0f;
    *G<float>(fr + 0xf0) = 490.0f;
    t56 = (u32)sub_1D9B3C(fr + 0x90, fr + 0xe8);
    *G<float>(fr + 0xe8) = f19;
    *G<float>(fr + 0xec) = 220.0f;
    *G<float>(fr + 0xf0) = -110.0f;
    t57 = (u32)sub_1D9B78(fr + 0x90, fr + 0xe8);
    t58 = (u32)sub_1D4DE0(0, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t59 = (u32)sub_1D4E18();
    *G<float>(fr + 0xe8) = f19;
    *G<float>(fr + 0xec) = f19;
    *G<float>(fr + 0xf0) = -0.05000000074505806f;
    f22 = 320.0f;
    f23 = 490.0f;
    r2 = 0;
    r1 = 0;
    r0 = fr + 0xe8;
    r3 = 0;
    r14 = 0;
    f0 = 0.20000000298023224f;
    f24 = 220.0f;
    f29 = -110.0f;
    f31 = 0.20000000298023224f;
    f18 = -0.05000000074505806f;
    r9 = 0xff;
    r8 = 1;
    goto L_22eac4;
L_22eac4:
    *G<u32>(fr + 0xc) = r0;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r9;
    *G<u32>(fr + 8) = r7;
    t60 = (u32)sub_1F44C4(0xbdb, r1, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t62 = (u32)sub_1F5184(fr + 0x118, 0);
    t63 = (u32)sub_1F4740();
    r0 = t63;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 1;
    r4 = 0;
    if (t63 > 0) {
    L_22eafc:
        t64 = (u32)sub_1F4724(r4);
        t65 = (u32)HAND(NodeOwner_SetVisible(t64, r5));
        t66 = (u32)sub_1F4724(r4);
        t67 = (u32)sub_1D8368(t66, r5);
        t68 = (u32)sub_1F4740();
        cnd_22eafc = t68 > ((r4 + 1) & 0xff);
        r0 = t68;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_22eafc) goto L_22eafc;
    }
    *G<float>(fr + 0xe8) = f19;
    *G<float>(fr + 0xec) = 330.0f;
    *G<float>(fr + 0xf0) = -970.0f;
    t69 = (u32)sub_1D9B3C(fr + 0x90, fr + 0xe8);
    *G<float>(fr + 0xe8) = f19;
    *G<float>(fr + 0xec) = 50.0f;
    *G<float>(fr + 0xf0) = f19;
    t70 = (u32)sub_1D9B78(fr + 0x90, fr + 0xe8);
    *G<float>(fr + 0xe8) = f19;
    *G<float>(fr + 0xec) = f20;
    *G<float>(fr + 0xf0) = f19;
    t71 = (u32)sub_1CA638(fr + 0x90, fr + 0xe8);
    *G<float>(fr + 0xe8) = f19;
    *G<float>(fr + 0xec) = f19;
    *G<float>(fr + 0xf0) = -1000.0f;
    t72 = (u32)sub_1F3BFC(fr + 0x118, fr + 0xe8);
    t73 = (u32)sub_1F30A8(fr + 0xf8, 0x1f, 1, 0, f20, f19, 0, 0, 0.0f, 0.0f);
    t74 = (u32)sub_1F2E98(fr + 0xf8, 0, 0, 0, 1.6699999570846558f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0xe8) = f19;
    *G<float>(fr + 0xec) = f19;
    *G<float>(fr + 0xf0) = f18;
    *G<u32>(fr + 0xc) = fr + 0xe8;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r9;
    *G<u32>(fr + 8) = r7;
    t75 = (u32)sub_1F44C4(0xbdc, 0, 0, 1, f31, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t77 = (u32)sub_1F5184(fr + 0x118, 1);
    t78 = (u32)sub_1F4740();
    f30 = 330.0f;
    f27 = -970.0f;
    r1 = 0;
    r0 = t78;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f21 = 50.0f;
    f25 = -1000.0f;
    r5 = 0;
    r4 = 0;
    if (t78 > 0) {
    L_22ec2c:
        t79 = (u32)sub_1F4724(r4);
        t80 = (u32)HAND(NodeOwner_SetVisible(t79, r5));
        t81 = (u32)sub_1F4724(r4);
        t82 = (u32)sub_1D8368(t81, r5);
        t83 = (u32)sub_1F4740();
        cnd_22ec2c = t83 > ((r4 + 1) & 0xff);
        r0 = t83;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_22ec2c) goto L_22ec2c;
    }
    *G<float>(fr + 0xe8) = f19;
    *G<float>(fr + 0xec) = 299.0f;
    *G<float>(fr + 0xf0) = 94.0f;
    t84 = (u32)sub_1D9B3C(fr + 0x90, fr + 0xe8);
    *G<float>(fr + 0xe8) = f19;
    *G<float>(fr + 0xec) = 240.0f;
    *G<float>(fr + 0xf0) = -302.0f;
    t85 = (u32)sub_1D9B78(fr + 0x90, fr + 0xe8);
    t86 = (u32)sub_1F3BFC(fr + 0x118, fr + 0x164);
    t87 = (u32)sub_1F446C(0, 0, 0, 0, 1.5f);
    t88 = (u32)sub_1F4740();
    r1 = 0;
    r0 = t88;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 1;
    f26 = ((t88 > 1) ? 3.1415927410125732f : f26);
    if (t88 > 1) {
    L_22ece0:
        *G<float>(fr + 4) = f19;
        *G<float>(fr + 8) = f26;
        *G<float>(fr + 0xc) = f19;
        t89 = (u32)sub_2035EC(r6 + (r4 << 4), fr + 4);
        t90 = (u32)sub_1F4740();
        cnd_22ece0 = t90 > ((r4 + 1) & 0xff);
        r1 = 0;
        r0 = t90;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_22ece0) goto L_22ece0;
    }
    *G<float>(fr + 0xe8) = f19;
    *G<float>(fr + 0xec) = f19;
    *G<float>(fr + 0xf0) = f18;
    *G<u32>(fr + 0xc) = fr + 0xe8;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r9;
    *G<u32>(fr + 8) = r7;
    t91 = (u32)sub_1F44C4(0xbdd, 0, 0, 0, f31, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    *G<float>(fr + 0xdc) = f19;
    *G<float>(fr + 0xe0) = f24;
    *G<float>(fr + 0xe4) = f29;
    *G<float>(fr + 0xe8) = f19;
    *G<float>(fr + 0xec) = f22;
    *G<float>(fr + 0xf0) = f23;
    t93 = (u32)sub_1F3FDC(fr + 0x90, fr + 0xe8, fr + 0xdc, 2, f20, 0.0f, 0, 0, 0.0f, 0.0f);
    t94 = (u32)sub_1F4788(fr + 0x90, 0, 0, 0);
    *G<float>(fr + 0xdc) = f19;
    *G<float>(fr + 0xe0) = f19;
    *G<float>(fr + 0xe4) = f18;
    *G<u32>(fr + 0xc) = fr + 0xdc;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r9;
    *G<u32>(fr + 8) = r7;
    t95 = (u32)sub_1F44C4(0xbde, 0, 0, 0, f31, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t97 = (u32)sub_1F43F4(0x7e, 0, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
    t98 = (u32)sub_1F31C4(fr + 0x118, 2, 0, 0, f19, 3.0f, 0, 0, f19);
    t99 = (u32)sub_1F446C(0, 0, 0, 0, 2.299999952316284f);
    t100 = (u32)sub_185004(fr + 0x118, 0);
    t101 = (u32)sub_1F446C(0, 0, 0, 0, 0.699999988079071f);
    *G<float>(fr + 0xdc) = f19;
    *G<float>(fr + 0xe0) = f19;
    *G<float>(fr + 0xe4) = f25;
    t102 = (u32)sub_1F3BFC(fr + 0x118, fr + 0xdc);
    t103 = (u32)sub_1F5184(fr + 0x118, 0);
    t104 = (u32)sub_1F4740();
    f26 = f31;
    r0 = t104;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = 0;
    f24 = 3.0f;
    r5 = 1;
    if (t104 > 0) {
    L_22ee48:
        t105 = (u32)sub_1F4724(r4);
        t106 = (u32)HAND(NodeOwner_SetVisible(t105, r5));
        t107 = (u32)sub_1F4724(r4);
        t108 = (u32)sub_1D8368(t107, r5);
        t109 = (u32)sub_1F4740();
        cnd_22ee48 = t109 > ((r4 + 1) & 0xff);
        r0 = t109;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_22ee48) goto L_22ee48;
    }
    *G<float>(fr + 0xdc) = f19;
    *G<float>(fr + 0xe0) = f30;
    *G<float>(fr + 0xe4) = f27;
    t110 = (u32)sub_1D9B3C(fr + 0x90, fr + 0xdc);
    *G<float>(fr + 0xdc) = f19;
    *G<float>(fr + 0xe0) = f21;
    *G<float>(fr + 0xe4) = f19;
    t111 = (u32)sub_1D9B78(fr + 0x90, fr + 0xdc);
    t112 = (u32)sub_1D4E84(0, 0, 0, 0, 2.4000000953674316f, 0.0f, 0, 0, 0.0f, 0.0f);
    t113 = (u32)sub_1F4248(3, 0, 0, 0, f20, f19, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0xdc) = f19;
    *G<float>(fr + 0xe0) = f17;
    *G<float>(fr + 0xe4) = -400.0f;
    t114 = (u32)sub_1DF0CC(fr + 0xdc, 0, 3, 1, 0.8500000238418579f, f19);
    r1 = fr + 0xdc;
    r0 = t114;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 20.0f;
    goto L_22ef70;
L_22ef70:
    *G<float>(fr + 0xdc) = f19;
    *G<float>(fr + 0xe0) = f0;
    *G<float>(fr + 0xe4) = f16;
    *G<u32>(fr + 0) = r7;
    t115 = (u32)sub_1F4E5C(fr + 0xf8, r1, 0, 0, 1.2000000476837158f, f19, *G<u32>(fr + 0));
    *G<float>(fr + 0xe8) = f19;
    *G<float>(fr + 0xec) = 50.0f;
    *G<float>(fr + 0xf0) = -350.0f;
    *G<float>(fr + 0xdc) = f19;
    *G<float>(fr + 0xe0) = 330.0f;
    *G<float>(fr + 0xe4) = -1370.0f;
    t116 = (u32)sub_1F3FDC(fr + 0x90, fr + 0xdc, fr + 0xe8, 0, 1.2000000476837158f, 0.0f, 0, 0, 0.0f, 0.0f);
    t117 = (u32)sub_1F4788(fr + 0x90, 0, 0, 0);
    t118 = (u32)sub_1F4248(1, 0, 0, 0, 1.0f, f19, 0, 0, 0.0f, 0.0f);
    t119 = (u32)sub_1F30A8(fr + 0xf8, 0x24, 2, 0, 1.0f, f19, 0, 0, 0.0f, 0.0f);
    t120 = (u32)sub_1F2E98(fr + 0xf8, 4, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0xdc) = f19;
    *G<float>(fr + 0xe0) = f19;
    *G<float>(fr + 0xe4) = f18;
    *G<u32>(fr + 0xc) = fr + 0xdc;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r9;
    *G<u32>(fr + 8) = r7;
    t121 = (u32)sub_1F44C4(0xbdf, 0, 0, 1, f26, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t124 = (u32)sub_1DF898(2, 0, 0, 0, *G<float>(0x2d1b38), 0.0f, 0, 0, 0.0f, 0.0f);
    t126 = (u32)sub_1F2E98(fr + 0xf8, 1, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
    t127 = (u32)sub_1F4740();
    f25 = 1.2000000476837158f;
    r3 = 0;
    r2 = 0;
    r0 = t127;
    r1 = 0;
    r14 = 0;
    f22 = -350.0f;
    f23 = -1370.0f;
    r4 = 1;
    if (t127 > 1) {
    L_22f09c:
        t128 = (u32)sub_1F2E98(r6 + (r4 << 4), 1, 0, 0, f19, f1, 0, 0, f2, f3);
        t129 = (u32)sub_1F4740();
        cnd_22f09c = t129 > ((r4 + 1) & 0xff);
        r0 = t129;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_22f09c) goto L_22f09c;
    }
    t130 = (u32)sub_1F4248(0x15, 2, 0x14, r3, f20, f19, 0, 0, f2, f3);
    *G<float>(fr + 0xdc) = f19;
    *G<float>(fr + 0xe0) = f19;
    *G<float>(fr + 0xe4) = f18;
    *G<u32>(fr + 0xc) = fr + 0xdc;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r9;
    *G<u32>(fr + 8) = r8;
    t131 = (u32)sub_1F44C4(0xbe0, 0, 0, 1, 2.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    *G<float>(fr + 0xe4) = f16;
    *G<float>(fr + 0xdc) = 100.0f;
    *G<float>(fr + 0xe0) = 140.0f;
    t133 = (u32)sub_1D9B3C(fr + 0x90, fr + 0xdc);
    *G<float>(fr + 0xe4) = f16;
    *G<float>(fr + 0xdc) = 509.0f;
    *G<float>(fr + 0xe0) = 42.0f;
    t134 = (u32)sub_1D9B78(fr + 0x90, fr + 0xdc);
    *G<float>(fr + 0xdc) = f19;
    *G<float>(fr + 0xe0) = f20;
    *G<float>(fr + 0xe4) = f19;
    t135 = (u32)sub_1CA638(fr + 0x90, fr + 0xdc);
    t136 = (u32)sub_1F4740();
    r2 = 0;
    r1 = 0;
    r0 = t136;
    r3 = 0;
    r14 = 0;
    r4 = 1;
    if (t136 > 1) {
    L_22f17c:
        t137 = (u32)sub_1F5184(r6 + (r4 << 4), 0);
        t138 = (u32)sub_1F4740();
        cnd_22f17c = t138 > ((r4 + 1) & 0xff);
        r0 = t138;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_22f17c) goto L_22f17c;
    }
    t139 = (u32)sub_1F4248(1, 2, 0xa, r3, f20, f19, 0, 0, f2, f3);
    *G<float>(fr + 0xdc) = -50.0f;
    *G<float>(fr + 0xe0) = f17;
    *G<float>(fr + 0xe4) = f16;
    t140 = (u32)sub_1F3BFC(fr + 0xf8, fr + 0xdc);
    t141 = (u32)sub_1F2E98(fr + 0x108, 1, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0xdc) = f19;
    *G<float>(fr + 0xe0) = f19;
    *G<float>(fr + 0xe4) = f18;
    *G<u32>(fr + 0xc) = fr + 0xdc;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = 0xfe;
    *G<u32>(fr + 8) = r8;
    t142 = (u32)sub_1F44C4(0xbe2, 0, 0, 1, 1.5f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    *G<float>(fr + 0xdc) = f19;
    *G<float>(fr + 0xe0) = f30;
    *G<float>(fr + 0xe4) = f23;
    t144 = (u32)sub_1D9B3C(fr + 0x90, fr + 0xdc);
    *G<float>(fr + 0xdc) = f19;
    *G<float>(fr + 0xe0) = f21;
    *G<float>(fr + 0xe4) = f22;
    t145 = (u32)sub_1D9B78(fr + 0x90, fr + 0xdc);
    *G<float>(fr + 0xdc) = f19;
    *G<float>(fr + 0xe0) = f20;
    *G<float>(fr + 0xe4) = f19;
    t146 = (u32)sub_1CA638(fr + 0x90, fr + 0xdc);
    t147 = (u32)sub_1F4740();
    r2 = 0;
    r1 = 0;
    r0 = t147;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r5 = 1;
    if (t147 > 0) {
    L_22f27c:
        t148 = (u32)sub_1F4724(r4);
        t149 = (u32)HAND(NodeOwner_SetVisible(t148, r5));
        t150 = (u32)sub_1F4724(r4);
        t151 = (u32)sub_1D8368(t150, r5);
        t152 = (u32)sub_1F4740();
        cnd_22f27c = t152 > ((r4 + 1) & 0xff);
        r0 = t152;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_22f27c) goto L_22f27c;
    }
    *G<float>(fr + 0xdc) = f19;
    *G<float>(fr + 0xe0) = 1.5707963705062866f;
    *G<float>(fr + 0xe4) = f19;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r8;
    t153 = (u32)sub_1F4CCC(fr + 0xf8, fr + 0xdc, 0, 0, f20, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t154 = (u32)sub_1F30A8(fr + 0xf8, 3, 0, 0, f20, f19, 0, 0, 0.0f, 0.0f);
    t155 = (u32)sub_1F30A8(fr + 0x108, 3, 0, 0, f20, f19, 0, 0, 0.0f, 0.0f);
    t156 = (u32)sub_1DB760(fr + 0x108, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0xdc) = f21;
    *G<float>(fr + 0xe0) = f17;
    *G<float>(fr + 0xe4) = f16;
    f0 = 2.5999999046325684f;
    r3 = 0;
    r1 = fr + 0xdc;
    r2 = 0;
    r0 = t156;
    r14 = 0;
    f1 = f19;
    f17 = 2.5999999046325684f;
    goto L_22f38c;
L_22f38c:
    *G<u32>(fr + 0) = r7;
    t157 = (u32)sub_1F4E5C(fr + 0x108, r1, r2, r3, f0, f1, *G<u32>(fr + 0));
    t158 = (u32)sub_1F4740();
    r0 = t158;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 1;
    if (t158 > 1) {
    L_22f3b0:
        t159 = (u32)sub_1F4238(r6 + (r4 << 4));
        t160 = (u32)sub_20BDE8(fr + 0x158, t159);
        t162 = *G<float>(fr + 0x158);
        t164 = subf_1FCD28(0, 0, 0, 0, f19 - t162, f16 - *G<float>(fr + 0x160), 0, 0, 0.0f, f3);
        *G<u32>(fr + 0) = r8;
        t165 = (u32)sub_1F3F90(r6 + (r4 << 4), 0, 0, 0, t164 * f28, f17, *G<u32>(fr + 0));
        t166 = (u32)sub_1DB760(r6 + (r4 << 4), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t167 = (u32)sub_1F4740();
        cnd_22f3b0 = t167 > ((r4 + 1) & 0xff);
        r5 = r6 + (r4 << 4);
        r0 = t167;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_22f3b0) goto L_22f3b0;
    }
    t168 = (u32)sub_1DB760(fr + 0xf8, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    *G<float>(fr + 0xdc) = f19;
    *G<float>(fr + 0xe0) = f19;
    *G<float>(fr + 0xe4) = f18;
    *G<u32>(fr + 0xc) = fr + 0xdc;
    *G<u32>(fr + 8) = r8;
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r9;
    t169 = (u32)sub_1F44C4(0xbe1, 0, 0, 1, 3.4000000953674316f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t170 = xr.r1;
    r0 = t169;
    r1 = t170;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r5 = 0;
L_22f468:
    t171 = (u32)sub_1D4804(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t171;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t171 != 0) {
        t172 = (u32)sub_1DF888();
        t173 = (u32)sub_16D138(fr + 0xf8);
        r0 = t173 | r5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t173 | r5) == 0) {
            t174 = (u32)sub_1F30A8(fr + 0xf8, 1, 0, r3, f20, f19, 0, 0, f2, f3);
            r2 = 0;
            r1 = 0;
            r0 = t174;
            r3 = 0;
            r14 = 0;
            r5 = 1;
        }
        t175 = (u32)sub_1E09B8(fr + 0x108);
        r0 = t175 | r4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t175 | r4) != 0) goto L_22f468;
        t176 = (u32)sub_1F30A8(fr + 0xf8, 0x1c, 2, r3, f20, f19, 0, 0, f2, f3);
        t177 = (u32)sub_1F2E98(fr + 0xf8, 1, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
        t178 = (u32)sub_1F30A8(fr + 0x108, 0x1c, 2, 0, f20, f19, 0, 0, 0.0f, 0.0f);
        t179 = (u32)sub_1F2E98(fr + 0x108, 1, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
        r4 = 1;
        r2 = 0;
        r1 = 0;
        r0 = t179;
        r3 = 0;
        r14 = 0;
        goto L_22f468;
    }
    if (r4 == 0) {
        t180 = (u32)sub_1F4DE0(fr + 0x108);
        t181 = (u32)sub_1F30A8(fr + 0xf8, 0x1c, 2, 0, f20, f19, 0, 0, 0.0f, 0.0f);
        t182 = (u32)sub_1F2E98(fr + 0xf8, 1, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
        t183 = (u32)sub_1F30A8(fr + 0x108, 0x1c, 2, 0, f20, f19, 0, 0, 0.0f, 0.0f);
        t184 = (u32)sub_1F2E98(fr + 0x108, 1, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t184;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t185 = (u32)sub_1F4740();
    r4 = 1;
    r0 = t185;
    r14 = 0;
    if (t185 > 1) {
    L_22f59c:
        t186 = (u32)sub_1F30A8(r6 + (r4 << 4), 0x15, 2, r3, f20, f19, 0, 0, f2, f3);
        t187 = (u32)sub_1F2E98(r6 + (r4 << 4), 1, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
        t188 = (u32)sub_1F4740();
        cnd_22f59c = t188 > ((r4 + 1) & 0xff);
        r5 = r6 + (r4 << 4);
        r2 = 0;
        r1 = 0;
        r0 = t188;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_22f59c) goto L_22f59c;
    }
    t189 = (u32)sub_1F446C(0, 0, 0, 0, f20);
    *G<float>(fr + 0xdc) = f19;
    *G<float>(fr + 0xe0) = 1130.0f;
    *G<float>(fr + 0xe4) = -2470.0f;
    t190 = (u32)sub_1D5F68(fr + 0x90, fr + 0xdc, 0, 0, 8.0f, -2470.0f);
    f17 = 5.0f;
    r0 = t190;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = f19;
L_22f618:
    t191 = (u32)sub_1DA0B0(fr + 0x90, 0, 0, r3, 0.0f, f1);
    t192 = subf_1D4700();
    t193 = (u32)sub_1DF888();
    cnd_22f618 = (t192 + f16) < f24;
    r0 = t193;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = t192 + f16;
    if (cnd_22f618) goto L_22f618;
    t194 = (u32)sub_1D4E64(0, 0, 0, 0, f17, f1, 0, 0, f2, f3);
    r0 = t194;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (f19 < f17) {
    L_22f658:
        t195 = (u32)sub_1DA0B0(fr + 0x90, 0, 0, r3, 0.0f, f1);
        t196 = subf_1D4700();
        t197 = (u32)sub_1DF888();
        cnd_22f658 = (t196 + f19) < f17;
        r0 = t197;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f19 = t196 + f19;
        if (cnd_22f658) goto L_22f658;
    }
    t198 = (u32)sub_1C7ED0(1);
    t199 = (u32)sub_1DF878(0xe);
    t201 = (u32)sub_1F3EAC(fr + 0x90, 0, r2, r3, f0, f1);
    t205 = (u32)HAND(VecDtor(fr + 0x10, 0x1f3e3c, 0x10, 8));
    t206 = (u32)sub_1F3E3C(fr + 0xf8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t208 = (u32)sub_1F3E3C(fr + 0x108, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t210 = (u32)sub_1F3DBC(fr + 0x118, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t210;
}

// 0x22f700: machine-generated draft
// not decompiled yet: sub_1D4E00, sub_1ED628
GFUNC(0x22f700, u32, sub_22F700, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1D4E00(r0);
    return sub_1ED628(8, 5);
}

// 0x22f718: machine-generated draft
GFUNC(0x22f718, u32, sub_22F718, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x22f71c: machine-generated draft
// not decompiled yet: sub_16E728, sub_17C8F8, sub_1CA6F4, sub_1D4DE0, sub_1D4E18, sub_1D4E64, sub_1D5F14, sub_1D5F68, sub_1D625C, sub_1D62CC, sub_1D63AC, sub_1D7050, sub_1DC8B8, sub_1DFCB4, sub_1DFF64, sub_1E0678, sub_1E3CCC, sub_1E5F0C, sub_1E5F18, sub_1ED66C, sub_1F2E98, sub_1F2F44, sub_1F30A8, sub_1F3198, sub_1F3C04, sub_1F3DBC, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F3F90, sub_1F4150, sub_1F4238, sub_1F4248, sub_1F446C, sub_1F44C4, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F476C, sub_1F4788, sub_1F4958, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4CCC, sub_1F4DE0, sub_1F4E5C, sub_1F4ED0, sub_1F5130, sub_1F5174, sub_1F5254, sub_1F83FC, sub_1FB164, sub_1FCA48, sub_1FDF88, sub_2035EC, sub_2035F4, sub_20BDE8, sub_275630, sub_284588
GFUNC(0x22f71c, u32, sub_22F71C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{};
    u32 t1{}, t10{}, t100{}, t102{}, t105{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t119{}, t12{}, t123{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t144{}, t145{}, t148{}, t15{}, t150{}, t151{}, t152{}, t154{}, t156{}, t157{}, t159{}, t16{}, t161{}, t162{}, t163{}, t167{}, t169{}, t17{}, t170{}, t171{}, t175{}, t176{}, t177{}, t178{}, t18{}, t180{}, t181{}, t182{}, t186{}, t188{}, t189{}, t19{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t198{}, t199{}, t2{}, t20{}, t200{}, t201{}, t202{}, t205{}, t207{}, t208{}, t209{}, t21{}, t213{}, t214{}, t215{}, t219{}, t22{}, t220{}, t221{}, t222{}, t223{}, t224{}, t226{}, t228{}, t229{}, t23{}, t230{}, t231{}, t232{}, t233{}, t234{}, t236{}, t240{}, t241{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t48{}, t49{}, t5{}, t50{}, t52{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t93{}, t94{}, t95{}, t96{}, t97{};
    float t118{}, t120{}, t143{}, t210{}, t212{}, t216{}, t218{}, t62{}, t63{};
    bool cnd_22f7c8{}, cnd_22f9a8{}, cnd_22fc68{}, cnd_22fd50{}, cnd_22fdfc{}, cnd_230000{}, cnd_230148{}, cnd_2301ac{}, cnd_230294{}, cnd_2304ac{}, cnd_230514{}, cnd_2305fc{}, cnd_23068c{};
    const Frame fr(664);   // 664 bytes of locals
    t1 = (u32)sub_1F4C48(fr + 0xb8, 0, 1);
    t2 = (u32)sub_1F5174();
    t3 = (u32)sub_1F5130(fr + 0x170, t2);
    t4 = (u32)sub_1DFF64(fr + 0x170, 1, 0, 0, 0.0f);
    t5 = (u32)sub_1F30A8(fr + 0x170, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_1F4C48(fr + 0x120, 0, 1);
    t7 = (u32)sub_1F4BF8(fr + 0x120);
    t8 = (u32)sub_1F4B80(fr + 0x120);
    t9 = (u32)sub_1F4958(fr + 0x120, 2, 0, 0, 900.0f, 1.0f);
    t10 = (u32)sub_1F4788(fr + 0x120, 0, 0, 0);
    r4 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    f16 = 0.0f;
    f20 = 1.0f;
    f28 = 900.0f;
    r9 = 0x2ef478;
    r6 = 0;
    r5 = 0;
    r0 = t10;
L_22f7c8:
    t12 = (u32)HAND(App_FlagPair(*G<u32>(r9), r5 + 0x106));
    cnd_22f7c8 = (s32)(r5 + 1) < (s32)3;
    r1 = 0;
    r0 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t12 != 0) ? (r6 + 1) : r6);
    r5 = r5 + 1;
    if (cnd_22f7c8) goto L_22f7c8;
    t13 = (u32)sub_1D63AC(fr + 0x16c);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 1;
    *G<u32>(fr + 8) = 0xff;
    *G<u32>(fr + 0xc) = 0;
    t14 = (u32)sub_1D62CC(0, 0xb94, 0, 0, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t15 = (((r6 != 0) && (r6 != 1)) ? (r6 == 2) : ((r6 == 0) || (r6 == 1)));
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0;
    f27 = 0.20000000298023224f;
    r8 = 1;
    r5 = fr + 8;
    f21 = -0.05000000074505806f;
    f23 = 0.5f;
    if (t15 == 0) {
        if (r6 == 3) goto L_22fae8;
        goto L_22fb7c;
    }
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 0xc) = r10;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 8) = 0xff;
    t16 = (u32)sub_1D62CC(0, 0xb95, 0, 0, f27, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t17 = (u32)sub_1D625C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_1DC8B8(0xb96, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r5 = fr + 4;
    r11 = 0xff;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t18;
    r14 = 0;
    if (t18 != 0) {
        *G<float>(fr + 0x220) = f16;
        *G<float>(fr + 0x224) = f16;
        *G<float>(fr + 0x228) = f21;
        *G<u32>(fr + 0xc) = fr + 0x220;
        *G<u32>(fr + 8) = r10;
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r11;
        t19 = (u32)sub_1F44C4(0xb98, 0, 0, 0, f27, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t20 = xr.r1;
        r0 = t19;
        r3 = 0;
        r2 = 0;
        r1 = t20;
        r14 = 0;
    } else {
        *G<float>(fr + 0x22c) = f16;
        *G<float>(fr + 0x230) = f16;
        *G<float>(fr + 0x234) = f21;
        *G<u32>(fr + 0xc) = fr + 0x22c;
        *G<u32>(fr + 8) = r10;
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r11;
        t21 = (u32)sub_1F44C4(0xb97, 0, 0, 0, f27, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t22 = xr.r1;
        r0 = t21;
        r3 = 0;
        r2 = 0;
        r1 = t22;
        r14 = 0;
    }
    t23 = (u32)HAND(App_Counter(6));
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t23 != 0) goto L_22fb7c;
    t25 = (u32)sub_275630();
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 != 0) goto L_22fb7c;
    *G<float>(fr + 0x1fc) = f16;
    *G<float>(fr + 0x200) = f16;
    *G<float>(fr + 0x204) = f16;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 0) = r10;
    t26 = (u32)sub_1F4CCC(fr + 0x170, fr + 0x1fc, 0, 0, f23, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t27 = (u32)sub_1F4758(0);
    t28 = (u32)HAND(VecCtor(fr + 0x180, 0x1edce0, 0x10, 7));
    t29 = (u32)sub_1F4740();
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t29;
    r14 = 0;
    r5 = 1;
    r9 = ((t29 > 1) ? (fr + 0x180) : r9);
    if (t29 > 1) {
    L_22f9a8:
        t30 = (u32)sub_1F4724(r5);
        t31 = (u32)sub_1F4714(r9 + (((r5 - 1) & 0xff) << 4), t30);
        t32 = (u32)sub_1DFF64(r9 + (((r5 - 1) & 0xff) << 4), 1, 0, 0, f0);
        t33 = (u32)sub_1F30A8(r9 + (((r5 - 1) & 0xff) << 4), 6, 0, r3, f20, f16, 0, 0, f2, f3);
        t34 = (u32)sub_1F4740();
        cnd_22f9a8 = t34 > ((r5 + 1) & 0xff);
        r0 = t34;
        r6 = r9 + (((r5 - 1) & 0xff) << 4);
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_22f9a8) goto L_22f9a8;
    }
    t35 = (u32)sub_1F4DE0(fr + 0x170);
    t36 = (u32)sub_1F476C(fr + 0x170, 1, 0, 0, f16);
    t37 = (u32)sub_1F30A8(fr + 0x170, 0x1f, 2, 0, f20, f16, 0, 0, 0.0f, 0.0f);
    t38 = (u32)sub_1F2E98(fr + 0x170, 3, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x1fc) = f16;
    *G<float>(fr + 0x200) = f16;
    *G<float>(fr + 0x204) = f21;
    *G<u32>(fr + 0xc) = fr + 0x1fc;
    *G<u32>(fr + 8) = r10;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r11;
    t39 = (u32)sub_1F44C4(0xb99, 0, 0, 0, f27, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t41 = (u32)sub_1F4758(1);
    t42 = (u32)HAND(VecDtor(fr + 0x180, 0x1f3e3c, 0x10, 7));
    r0 = t42;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = f16;
    goto L_22fb7c;
L_22fae8:
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 8) = 0xff;
    *G<u32>(fr + 0xc) = r10;
    t43 = (u32)sub_1D62CC(0, 0xb9a, 0, 0, f27, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t44 = (u32)sub_1D625C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t45 = (u32)sub_1F3198(0x55, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t48 = (u32)sub_1F5254(fr + 0x214, *G<u32>(r4 + 8));
    t49 = (u32)sub_1F30A8(fr + 0x214, 0x34, 0, 0, f20, f16, 0, 0, 0.0f, 0.0f);
    t50 = (u32)sub_1F4150(fr + 0x214, 0x3e);
    t52 = (u32)sub_1E3CCC(*G<u16>(r4 + 4), 1);
    *G<u8>(*G<u32>(r4 + 8) + 0x6c) = r8;
    t54 = (u32)sub_1F3DBC(fr + 0x214, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t55 = xr.r1;
    r5 = fr + 8;
    r0 = t54;
    r3 = 0;
    r2 = 0;
    r1 = t55;
    r14 = 0;
    r7 = 1;
L_22fb7c:
    t56 = (u32)sub_17C8F8(fr + 0x120, 2, r2, r3, f20);
    t57 = (u32)sub_1F4788(fr + 0x120, 0, 0, 0);
    t58 = (u32)sub_1F476C(fr + 0x170, 0, 0, 0, f16);
    t59 = (u32)sub_1D5F14(fr + 0x16c);
    t60 = (u32)sub_1F3EAC(fr + 0x120, 0, 0, 0, 0.0f, 0.0f);
    t62 = xr.s0;
    t63 = xr.s1;
    t64 = (u32)sub_1F3E3C(fr + 0x170, 0, 0, 0, t62, t63, 0, 0, 0.0f, 0.0f);
    t65 = xr.r1;
    *G<u8>(r4 + 0x34) = r7;
    r1 = t65;
    r0 = t64;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r7 != 0) {
        t66 = (u32)sub_1F5174();
        t67 = (u32)sub_1F5130(fr + 0x110, t66);
        t68 = (u32)sub_1DFF64(fr + 0x110, 1, 0, 0, f0);
        t69 = (u32)sub_1F3198(0x75, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t71 = (u32)sub_1F4758(0);
        *G<float>(fr + 0x104) = f16;
        *G<float>(fr + 0x108) = 3.1415927410125732f;
        *G<float>(fr + 0x10c) = f16;
        *G<u32>(fr + 4) = r8;
        *G<u32>(fr + 0) = r10;
        t72 = (u32)sub_1F4CCC(fr + 0x110, fr + 0x104, 0, 0, f23, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t73 = (u32)HAND(VecCtor(fr + 0x38, 0x1edce0, 0x10, 8));
        t74 = (u32)sub_1F4740();
        r0 = t74;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f17 = 3.1415927410125732f;
        r5 = 1;
        r11 = fr + 0x38;
        if (t74 > 1) {
        L_22fc68:
            t75 = (u32)sub_1F4724(r5);
            t76 = (u32)sub_1F4714(r11 + (r5 << 4), t75);
            t77 = (u32)sub_1DFF64(r11 + (r5 << 4), 1, 0, 0, f0);
            *G<float>(fr + 0x120) = f16;
            *G<float>(fr + 0x124) = f17;
            *G<float>(fr + 0x128) = f16;
            *G<u32>(fr + 4) = r8;
            *G<u32>(fr + 0) = r10;
            t78 = (u32)sub_1F4CCC(r11 + (r5 << 4), fr + 0x120, 0, 0, f23, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t79 = (u32)sub_1F4740();
            cnd_22fc68 = t79 > ((r5 + 1) & 0xff);
            r0 = t79;
            r1 = 0;
            r14 = 0;
            r6 = r11 + (r5 << 4);
            r2 = 0;
            r3 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_22fc68) goto L_22fc68;
        }
        t80 = (u32)sub_1F4248(0x24, 0, 0x14, r3, f20, f16, 0, 0, f2, f3);
        t81 = (u32)sub_1F446C(0, 0, 0, 0, f20);
        t82 = (u32)sub_1F30A8(fr + 0x110, 3, 0, 0, f20, f16, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x104) = f16;
        *G<float>(fr + 0x108) = f16;
        *G<float>(fr + 0x10c) = f16;
        *G<u32>(fr + 4) = 1;
        *G<u32>(fr + 0) = r10;
        t83 = (u32)sub_1F4CCC(fr + 0x110, fr + 0x104, 0, 0, f23, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t84 = (u32)sub_1F4740();
        r2 = 0;
        r1 = 0;
        r0 = t84;
        r3 = 0;
        r14 = 0;
        r5 = 1;
        r7 = ((t84 > 1) ? 1 : r7);
        if (t84 > 1) {
        L_22fd50:
            t85 = (u32)sub_1F30A8(r11 + (r5 << 4), 3, 0, r3, f20, f16, 0, 0, f2, f3);
            *G<float>(fr + 0x120) = f16;
            *G<float>(fr + 0x124) = f16;
            *G<float>(fr + 0x128) = f16;
            *G<u32>(fr + 4) = r7;
            *G<u32>(fr + 0) = r10;
            t86 = (u32)sub_1F4CCC(r11 + (r5 << 4), fr + 0x120, 0, 0, f23, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t87 = (u32)sub_1F4740();
            cnd_22fd50 = t87 > ((r5 + 1) & 0xff);
            r6 = r11 + (r5 << 4);
            r2 = 0;
            r1 = 0;
            r0 = t87;
            r3 = 0;
            r14 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_22fd50) goto L_22fd50;
        }
        t88 = (u32)sub_1F4DE0(fr + 0x110);
        t89 = (u32)sub_1F4248(1, 0, 0, 0, f20, f16, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x104) = f16;
        *G<float>(fr + 0x108) = f16;
        *G<float>(fr + 0x10c) = 1500.0f;
        r0 = t89;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = 1500.0f;
        f19 = f16;
        r8 = 0xe511e800;
        r9 = 0x269ec3;
        f22 = 0.10000000149011612f;
        f18 = 100.0f;
        r7 = fr + 0x104;
        r5 = 0;
    L_22fdfc:
        t90 = (u32)sub_16E728(0xfb501d1a, r8, 0, 0, f20, f1, 0, 0, f2, f3);
        *G<u32>((r4 + (r5 << 2)) + 0xc) = t90;
        *G<float>(fr + 4) = f19;
        *G<float>(fr + 8) = f19;
        *G<float>(fr + 0xc) = (float)(s32)r5 * f18;
        t91 = (u32)sub_1FCA48(fr + 0x130, r7, fr + 4);
        t93 = (u32)sub_284588(*G<u32>((r4 + (r5 << 2)) + 0xc), fr + 0x130);
        t94 = (u32)sub_1F83FC();
        t95 = *G<u32>(t94);
        *G<u32>(t94) = (t95 * 0x343fd) + r9;
        t96 = (u32)sub_1FDF88(((t95 * 0x343fd) + r9) >> 0x10, 0x3c);
        t97 = xr.r1;
        t100 = (u32)sub_1F3C04(*G<u32>(*G<u32>((r4 + (r5 << 2)) + 0xc) + 0x64), r7);
        t102 = *G<u32>(*G<u32>((r4 + (r5 << 2)) + 0xc) + 0x64);
        *G<u32>(t102 + 0xc) = *G<u32>(t102 + 0xc) | 0x80;
        t105 = (u32)sub_1F2F44(*G<u32>((r4 + (r5 << 2)) + 0xc), 0x39, 0, 0, f20, (float)(s32)(t97 - 0x1e), 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 4) = f19;
        *G<float>(fr + 8) = f17;
        *G<float>(fr + 0xc) = f19;
        t107 = (u32)sub_2035F4(*G<u32>((r4 + (r5 << 2)) + 0xc), fr + 4);
        t108 = (u32)sub_1F446C(0, 0, 0, 0, f22);
        cnd_22fdfc = (s32)(r5 + 1) < (s32)0xa;
        r0 = t108;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r6 = r4 + (r5 << 2);
        f16 = f20;
        r5 = r5 + 1;
        if (cnd_22fdfc) goto L_22fdfc;
        t109 = (u32)sub_1E5F0C(fr + 0xb8);
        t110 = (u32)sub_1E5F18(fr + 0xb8);
        t111 = (u32)sub_1FB164(fr + 0x208, t110, t109);
        t112 = (u32)sub_1F4BF8(fr + 0xb8);
        t113 = (u32)sub_1F4B80(fr + 0xb8);
        *G<float>(fr + 0x10) = f19;
        *G<float>(fr + 0x14) = 406.5f;
        *G<float>(fr + 0x18) = 153.89999389648438f;
        *G<float>(fr + 0x1c) = f19;
        *G<float>(fr + 0x20) = 50.0f;
        *G<float>(fr + 0x24) = 963.4000244140625f;
        t114 = (u32)sub_1CA6F4(fr + 0xb8, fr + 0x10, fr + 0x1c, 0x2fe9c4);
        *G<float>(fr + 0x104) = f19;
        *G<float>(fr + 0x108) = f19;
        *G<float>(fr + 0x10c) = -650.0f;
        *G<u32>(fr + 0) = r10;
        t115 = (u32)sub_1F4E5C(fr + 0x110, fr + 0x104, 0, 0, 1.5f, f19, *G<u32>(fr + 0));
        r0 = t115;
        r14 = 0;
        r5 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        f25 = f19;
        f24 = 50.0f;
        f26 = 1.5f;
        f22 = -650.0f;
        f20 = 346.8999938964844f;
        f19 = 3.0f;
    L_22ffb0:
        r0 = r4 + (r5 << 2);
        goto L_230000;
    L_230000:
        t116 = *G<u32>(r0 + 0xc);
        t117 = *G<u32>(t116 + 0x10);
        t118 = *G<float>(t117 + 0x14);
        t119 = (u32)sub_1F4238(fr + 0x110);
        t120 = *G<float>(t119 + 4);
        *G<float>(fr + 0x130) = t118;
        *G<float>(fr + 0x134) = t120;
        *G<float>(fr + 0x138) = f20 + (float)(s32)r5 * f18;
        *G<u32>(fr + 0x124) = *G<u32>(t117 + 0x14);
        *G<u32>(fr + 0x128) = *G<u32>(t117 + 0x18);
        t123 = *G<u32>(t117 + 0x1c);
        *G<u32>(fr + 4) = r10;
        *G<u32>(fr + 0x12c) = t123;
        *G<u32>(fr + 0) = r10;
        t125 = (u32)sub_1E0678(*G<u32>(t116 + 0x30), fr + 0x124, fr + 0x130, 0, f19, f25, *G<u32>(fr + 0), *G<u32>(fr + 4));
        cnd_230000 = (s32)(r5 + 1) < (s32)0xa;
        r7 = t116;
        r8 = fr + 0x130;
        r0 = t125;
        r6 = t117;
        f29 = t118;
        r14 = 0;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r5 = r5 + 1;
        if (cnd_230000) goto L_22ffb0;
        t126 = (u32)sub_1F446C(0, 0, 0, 0, f26);
        *G<float>(fr + 0x104) = -200.0f;
        *G<float>(fr + 0x108) = f25;
        *G<float>(fr + 0x10c) = f22;
        *G<u32>(fr + 0) = r10;
        t127 = (u32)sub_1F4E5C(fr + 0x110, fr + 0x104, 0, 0, f26, f25, *G<u32>(fr + 0));
        t128 = (u32)sub_1F446C(0, 0, 0, 0, f26);
        t129 = (u32)sub_1F4758(0);
        t130 = (u32)sub_1F4238(fr + 0x110);
        t131 = *G<u32>(t130 + 4);
        *G<float>(fr + 0x104) = -200.0f;
        *G<u32>(fr + 0x108) = t131;
        *G<float>(fr + 0x10c) = f22;
        t132 = (u32)sub_1F4ED0(fr + 0x104, 3, 1, 1, f18);
        *G<float>(fr + 0x104) = f25;
        *G<float>(fr + 0x108) = 1.5707963705062866f;
        *G<float>(fr + 0x10c) = f25;
        t133 = (u32)sub_2035EC(fr + 0x110, fr + 0x104);
        t134 = (u32)sub_1F4758(0);
        t135 = (u32)sub_1F4740();
        r0 = t135;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f20 = 1.5707963705062866f;
        r5 = 1;
        if (t135 > 1) {
        L_230148:
            t136 = (u32)sub_1F30A8(r11 + (r5 << 4), 1, 0, r3, f16, f25, 0, 0, f2, f3);
            *G<float>(fr + 4) = f25;
            *G<float>(fr + 8) = f20;
            *G<float>(fr + 0xc) = f25;
            t137 = (u32)sub_2035EC(r11 + (r5 << 4), fr + 4);
            t138 = (u32)sub_1F4740();
            cnd_230148 = t138 > ((r5 + 1) & 0xff);
            r6 = r11 + (r5 << 4);
            r2 = 0;
            r1 = 0;
            r0 = t138;
            r3 = 0;
            r14 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_230148) goto L_230148;
        }
        t139 = (u32)sub_1F4238(fr + 0x110);
        t140 = (u32)sub_1F4238(fr + 0x110);
        r0 = t140;
        r14 = 0;
        r5 = 0;
    L_2301ac:
        t141 = *G<u32>((r4 + (r5 << 2)) + 0xc);
        t142 = *G<u32>(t141 + 0x10);
        t143 = *G<float>(t142 + 0x14);
        t144 = (u32)sub_1F4238(fr + 0x110);
        t145 = *G<u32>(t144 + 4);
        *G<float>(fr + 0x130) = t143;
        *G<u32>(fr + 0x134) = t145;
        *G<float>(fr + 0x138) = f22 + (float)(s32)r5 * f18;
        *G<u32>(fr + 0x124) = *G<u32>(t142 + 0x14);
        *G<u32>(fr + 0x128) = *G<u32>(t142 + 0x18);
        t148 = *G<u32>(t142 + 0x1c);
        *G<u32>(fr + 4) = r10;
        *G<u32>(fr + 0x12c) = t148;
        *G<u32>(fr + 0) = r10;
        t150 = (u32)sub_1E0678(*G<u32>(t141 + 0x30), fr + 0x124, fr + 0x130, 0, f19, f25, *G<u32>(fr + 0), *G<u32>(fr + 4));
        cnd_2301ac = (s32)(r5 + 1) < (s32)0xa;
        r8 = fr + 0x130;
        r0 = t150;
        r7 = t141;
        r6 = t142;
        f20 = t143;
        r14 = 0;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r5 = r5 + 1;
        if (cnd_2301ac) goto L_2301ac;
        t151 = (u32)sub_1F446C(0, 0, 0, 0, f26);
        *G<float>(fr + 0x104) = f25;
        *G<float>(fr + 0x108) = 1137.5f;
        *G<float>(fr + 0x10c) = 613.2999877929688f;
        t152 = (u32)sub_20BDE8(fr + 0x10, fr + 0x104);
        *G<float>(fr + 0x104) = f25;
        *G<float>(fr + 0x108) = f24;
        *G<float>(fr + 0x10c) = f22;
        t154 = (u32)sub_20BDE8(fr + 0x1c, fr + 0x104);
        t156 = (u32)sub_1CA6F4(fr + 0xb8, fr + 0x10, fr + 0x1c, 0x2fe9c4);
        t157 = (u32)sub_1F446C(0, 0, 0, 0, f26);
        r0 = t157;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0;
    L_230294:
        t159 = (u32)sub_1F2F44(*G<u32>((r4 + (r5 << 2)) + 0xc), 0x37, 0, 0, f16, f25, 0, 0, f2, f3);
        cnd_230294 = (s32)(r5 + 1) < (s32)0xa;
        r0 = t159;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 1;
        if (cnd_230294) goto L_230294;
        *G<float>(fr + 0x1f0) = f25;
        *G<float>(fr + 0x1f4) = 4.71238899230957f;
        *G<float>(fr + 0x1f8) = f25;
        t161 = *G<u32>(*G<u32>(r4 + 0xc) + 0x10);
        t162 = *G<u32>(t161 + 0x10);
        f0 = 4.71238899230957f;
        r7 = fr + 0x1f0;
        r0 = t162;
        r6 = fr + 0x104;
        r5 = t161;
        if ((t162 & 8) != 0) {
            t163 = (u32)sub_1ED66C(r5 + 0x30, r5 + 0x20);
            r1 = 0;
            r0 = t163;
            r2 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0x104) = *G<u32>(r5 + 0x30);
        *G<u32>(fr + 0x108) = *G<u32>(r5 + 0x34);
        *G<u32>(fr + 0x10c) = *G<u32>(r5 + 0x38);
        t167 = *G<u32>(r4 + 0xc);
        *G<u32>(fr + 0) = r10;
        *G<u32>(fr + 4) = r10;
        t169 = (u32)sub_1DFCB4(*G<u32>(t167 + 0x30), r6, r7, 0, f23, f25, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t170 = (u32)sub_1F446C(0, 0, 0, 0, f23);
        t171 = (u32)sub_1E5F18(fr + 0xb8);
        *G<u32>(fr + 0x28) = *G<u32>(t171);
        *G<u32>(fr + 0x2c) = *G<u32>(t171 + 4);
        *G<u32>(fr + 0x30) = *G<u32>(t171 + 8);
        t175 = (u32)sub_1F4958(fr + 0xb8, 2, 0, 0, f28, f16);
        t176 = (u32)sub_1F4788(fr + 0xb8, 0, 0, 0);
        *G<float>(fr + 0x1f0) = f25;
        *G<float>(fr + 0x1f4) = f25;
        *G<float>(fr + 0x1f8) = f21;
        *G<u32>(fr + 0xc) = fr + 0x1f0;
        *G<u32>(fr + 0) = 1;
        *G<u32>(fr + 4) = 0xff;
        *G<u32>(fr + 8) = r10;
        t177 = (u32)sub_1F44C4(0xb9b, 0, 0, 0, f27, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t178 = xr.r1;
        *G<float>(fr + 0x104) = f25;
        *G<float>(fr + 0x108) = f17;
        *G<float>(fr + 0x10c) = f25;
        t180 = *G<u32>(*G<u32>(r4 + 0xc) + 0x10);
        t181 = *G<u32>(t180 + 0x10);
        r0 = t181;
        r8 = r10;
        r3 = 0;
        r2 = 0;
        r1 = t178;
        r14 = 0;
        f19 = f16;
        r7 = fr + 0x104;
        r6 = fr + 0x1f0;
        r5 = t180;
        r10 = 1;
        if ((t181 & 8) != 0) {
            t182 = (u32)sub_1ED66C(r5 + 0x30, r5 + 0x20);
            r1 = 0;
            r0 = t182;
            r2 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0x1f0) = *G<u32>(r5 + 0x30);
        *G<u32>(fr + 0x1f4) = *G<u32>(r5 + 0x34);
        *G<u32>(fr + 0x1f8) = *G<u32>(r5 + 0x38);
        t186 = *G<u32>(r4 + 0xc);
        *G<u32>(fr + 0) = r8;
        r0 = t186;
        f16 = f25;
        r1 = r6;
        goto L_230444;
    L_230444:
        *G<u32>(fr + 4) = r8;
        t188 = (u32)sub_1DFCB4(*G<u32>(r0 + 0x30), r1, r7, 0, f23, f16, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t189 = (u32)sub_1D5F68(fr + 0xb8, fr + 0x28, 2, 0, f19, 0.0f);
        t190 = (u32)sub_1F4788(fr + 0xb8, 0, 0, 0);
        t191 = (u32)sub_1F4248(0x1d, 0, 0xa, 0, f19, f16, 0, 0, 0.0f, 0.0f);
        t192 = (u32)sub_1F446C(0, 0, 0, 0, f23);
        r0 = t192;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        f17 = f19;
        r5 = 0;
    L_2304ac:
        t193 = (u32)sub_1F83FC();
        t194 = *G<u32>(t193);
        *G<u32>(t193) = (0x343fd * t194) + r9;
        t195 = (u32)sub_1FDF88(((0x343fd * t194) + r9) >> 0x10, 0x3c);
        t196 = xr.r1;
        t198 = (u32)sub_1F2F44(*G<u32>((r4 + (r5 << 2)) + 0xc), 0x39, 0, 0, f17, (float)(s32)(t196 - 0x1e), 0, 0, f2, f3);
        cnd_2304ac = (s32)(r5 + 1) < (s32)0xa;
        r0 = t198;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r5 = r5 + 1;
        if (cnd_2304ac) goto L_2304ac;
        r5 = 0;
        f19 = -2250.0f;
        f20 = 6.0f;
        r9 = r8;
    L_230514:
        t199 = *G<u32>((r4 + (r5 << 2)) + 0xc);
        t200 = *G<u32>(t199 + 0x10);
        t201 = (u32)sub_1F4238(fr + 0x110);
        t202 = *G<u32>(t201 + 4);
        *G<float>(fr + 0x130) = f16;
        *G<u32>(fr + 0x134) = t202;
        *G<float>(fr + 0x138) = f19 + (float)(s32)r5 * f18;
        *G<u32>(fr + 0x124) = *G<u32>(t200 + 0x14);
        *G<u32>(fr + 0x128) = *G<u32>(t200 + 0x18);
        t205 = *G<u32>(t200 + 0x1c);
        *G<u32>(fr + 4) = r9;
        *G<u32>(fr + 0x12c) = t205;
        *G<u32>(fr + 0) = r9;
        t207 = (u32)sub_1E0678(*G<u32>(t199 + 0x30), fr + 0x124, fr + 0x130, 0, f20, f16, *G<u32>(fr + 0), *G<u32>(fr + 4));
        cnd_230514 = (s32)(r5 + 1) < (s32)0xa;
        r0 = t207;
        r8 = fr + 0x130;
        r7 = t199;
        r6 = t200;
        r14 = 0;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r5 = r5 + 1;
        if (cnd_230514) goto L_230514;
        t208 = (u32)sub_1F446C(0, 0, 0, 0, f23);
        t209 = (u32)sub_1F4238(fr + 0x110);
        t210 = *G<float>(t209);
        t212 = subf_1FCD28(0, 0, 0, 0, f16 - t210, -1250.0f - *G<float>(t209 + 8), 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r10;
        t213 = (u32)sub_1F3F90(fr + 0x110, 0, 0, 0, t212 * 0.02454369328916073f, f17, *G<u32>(fr + 0));
        t214 = (u32)sub_1F4740();
        r0 = t214;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f18 = -1250.0f;
        f19 = 0.02454369328916073f;
        r5 = 1;
        if (t214 > 1) {
        L_2305fc:
            t215 = (u32)sub_1F4238(r11 + (r5 << 4));
            t216 = *G<float>(t215);
            t218 = subf_1FCD28(0, 0, 0, 0, f16 - t216, f18 - *G<float>(t215 + 8), 0, 0, 0.0f, f3);
            *G<u32>(fr + 0) = r10;
            t219 = (u32)sub_1F3F90(r11 + (r5 << 4), 0, 0, 0, t218 * f19, f17, *G<u32>(fr + 0));
            t220 = (u32)sub_1F4740();
            cnd_2305fc = t220 > ((r5 + 1) & 0xff);
            r6 = r11 + (r5 << 4);
            r0 = t220;
            r14 = 0;
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r5 = (r5 + 1) & 0xff;
            if (cnd_2305fc) goto L_2305fc;
        }
        t221 = (u32)sub_1F4788(fr + 0xb8, r1, 0, r3);
        t222 = (u32)sub_1F446C(0, 0, 0, 0, 2.5f);
        t223 = (u32)sub_1D4E64(0, 0, 0, 0, f26, 0.0f, 0, 0, 0.0f, 0.0f);
        t224 = (u32)sub_1D4E18();
        r0 = t224;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 0x2ef708;
        r5 = r4;
        r4 = 0;
    L_23068c:
        t226 = *G<u32>(*G<u32>((r5 + (r4 << 2)) + 0xc) + 8);
        t228 = (u32)sub_1D7050(*G<u32>(r6), t226, r2, r3, f0, f1);
        cnd_23068c = (s32)(r4 + 1) < (s32)0xa;
        r0 = t228;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_23068c) goto L_23068c;
        t229 = (u32)sub_1F3F0C(fr + 0xb8);
        t230 = (u32)sub_1F4758(1);
        t231 = (u32)sub_1D4DE0(0, 0, 0, 0, f17, 0.0f, 0, 0, f2, f3);
        t232 = (u32)sub_1D4E18();
        t233 = (u32)HAND(VecDtor(fr + 0x38, 0x1f3e3c, 0x10, 8));
        t234 = (u32)sub_1F3E3C(fr + 0x110, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t236 = (u32)sub_1F3EAC(fr + 0xb8, 0, 0, 0, 0.0f, 0.0f);
        return t236;
    }
    t240 = (u32)sub_1F3F0C(fr + 0xb8);
    t241 = (u32)sub_1F3EAC(fr + 0xb8, 0, 0, r3, 0.0f, 0.0f);
    return t241;
}

// 0x230748: machine-generated draft
// not decompiled yet: sub_1D4E00, sub_1E3CCC, sub_275670
GFUNC(0x230748, u32, sub_230748, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t4{};
    t2 = (u32)sub_275670(0, 1);
    t3 = *G<u8>(r0 + 0x34);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        t4 = (u32)sub_1D4E00(r4);
        return sub_1E3CCC(0xc0, 1);
    }
    return r0;
}

// 0x23078c: machine-generated draft
GFUNC(0x23078c, u32, sub_23078C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x230790: machine-generated draft
// not decompiled yet: sub_1DC8B8, sub_1F30A8, sub_1F3198, sub_1F3DBC, sub_1F3E3C, sub_1F4150, sub_1F44C4, sub_1F476C, sub_1F4CCC, sub_1F4DE0, sub_1F5130, sub_1F5174, sub_1F5254
GFUNC(0x230790, u32, sub_230790, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t6{}, t7{}, t9{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = (u32)sub_1F5174();
    t2 = (u32)sub_1F5130(fr + 0x10, t1);
    t3 = (u32)sub_1F30A8(fr + 0x10, 0x18, 1, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    *G<float>(fr + 0x20) = 0.0f;
    *G<float>(fr + 0x24) = 0.0f;
    *G<float>(fr + 0x28) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0x20;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 0xff;
    t4 = (u32)sub_1F44C4(0xc00, 0, 0, 1, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t6 = (u32)sub_1DC8B8(0xc01, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r0 + 0x28) = t6;
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f18 = 1.0f;
    f17 = -0.05000000074505806f;
    f19 = 0.20000000298023224f;
    r6 = 0;
    r5 = 1;
    r7 = 0xff;
    r0 = t6;
    if (t6 != 0) {
        *G<float>(fr + 0x38) = f16;
        *G<float>(fr + 0x3c) = f16;
        *G<float>(fr + 0x40) = f17;
        *G<u32>(fr + 0xc) = fr + 0x38;
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r7;
        t7 = (u32)sub_1F44C4(0xc02, 0, 0, 1, f19, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        *G<float>(fr + 0x38) = f16;
        *G<float>(fr + 0x3c) = 3.1415927410125732f;
        *G<float>(fr + 0x40) = f16;
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 0) = r6;
        t9 = (u32)sub_1F4CCC(fr + 0x10, fr + 0x38, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t10 = (u32)sub_1F476C(fr + 0x10, 0, 0, 0, f16);
        t11 = (u32)sub_1F30A8(fr + 0x10, 3, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
        t12 = (u32)sub_1F4DE0(fr + 0x10);
        t13 = (u32)sub_1F30A8(fr + 0x10, 0x21, 1, 0, f18, f16, 0, 0, 0.0f, 0.0f);
        t14 = (u32)sub_1F4150(fr + 0x10, 0x3e);
        t15 = (u32)sub_1F3198(0x55, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t18 = (u32)sub_1F5254(fr + 0x44, *G<u32>(r4 + 0x24));
        t19 = (u32)sub_1F30A8(fr + 0x44, 0x34, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
        t20 = (u32)sub_1F4150(fr + 0x44, 0x3e);
        *G<u8>(*G<u32>(r4 + 0x24) + 0x6c) = r5;
        t22 = (u32)sub_1F3DBC(fr + 0x44, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t23 = xr.r1;
        r1 = t23;
        r0 = t22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        *G<float>(fr + 0x2c) = f16;
        *G<float>(fr + 0x30) = f16;
        *G<float>(fr + 0x34) = f17;
        *G<u32>(fr + 0xc) = fr + 0x2c;
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r7;
        t24 = (u32)sub_1F44C4(0xc03, 0, 0, 1, f19, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t25 = xr.r1;
        r1 = t25;
        r0 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t26 = (u32)sub_1F3E3C(fr + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t26;
}

// 0x2309a8: machine-generated draft
GFUNC(0x2309a8, u32, sub_2309A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x2309ac: machine-generated draft
// not decompiled yet: sub_12B420, sub_164004, sub_1F1F48, sub_1F2F44, sub_1F30A8, sub_1F3198, sub_1F3DBC, sub_1F4150, sub_1F4724, sub_1F5254
GFUNC(0x2309ac, u32, sub_2309AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t10{}, t12{}, t14{}, t15{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_1F5254(fr + 0, *G<u32>(r0 + 8));
    t4 = (u32)sub_164004(*G<u32>(r0 + 8));
    t5 = (u32)sub_1F4724(0);
    t6 = (u32)sub_1F2F44(t5, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t7 = (u32)sub_1F3198(0x57, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_1F30A8(fr + 0, 0x34, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_1F4150(fr + 0, 0x3e);
    t12 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x16, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_1F1F48(t4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_1F3DBC(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t15;
}

// 0x230a5c: machine-generated draft
// not decompiled yet: sub_1ED7EC, sub_28CC10, sub_2933F4
GFUNC(0x230a5c, u32, sub_230A5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t5{}, t6{}, t7{}, t8{};
    t2 = (u32)sub_1ED7EC(*G<u32>(0x2ef478));
    t5 = (u32)sub_28CC10(t2, *G<u8>(*G<u32>(r0 + 8) + 0x6c));
    t6 = *G<u32>(r0 + 8);
    t7 = *G<u32>(0x2ef5a4);
    t8 = *G<u8>(t6 + 0x6c);
    return sub_2933F4(*G<u32>(t7 + 0x1c), 0, t8);
}

// 0x230aa4: machine-generated draft
GFUNC(0x230aa4, u32, sub_230AA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x230aa8: machine-generated draft
// not decompiled yet: sub_16D118, sub_17CCC0, sub_1D4DCC, sub_1D55A8, sub_1D55B8, sub_1D5AC8, sub_1D5B30, sub_1DC8B8, sub_1DEFB8, sub_1DF888, sub_1DFEC0, sub_1E60CC, sub_1E6410, sub_1ED7C4, sub_1ED7EC, sub_1F30A8, sub_1F3198, sub_1F3DBC, sub_1F3E3C, sub_1F3F90, sub_1F4150, sub_1F4714, sub_1F4724, sub_1F4740, sub_1F5130, sub_1F5184, sub_1FB164, sub_28CBA8
GFUNC(0x230aa8, u32, sub_230AA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{};
    u32 t10{}, t12{}, t14{}, t15{}, t16{}, t18{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t6{}, t7{}, t8{}, t9{};
    float t13{};
    bool cnd_230bf0{}, cnd_230c74{}, cnd_230ce8{};
    const Frame fr(664);   // 664 bytes of locals
    t2 = (u32)sub_1ED7EC(*G<u32>(0x2ef478));
    t5 = (u32)sub_1ED7C4(t2, *G<u8>(*G<u32>(r0 + 8) + 0x64));
    t6 = (u32)sub_1F4724(0);
    t7 = (u32)sub_1F5130(fr + 0x258, t6);
    t8 = (u32)sub_1F30A8(fr + 0x258, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t9 = *G<u32>(r0 + 8);
    t10 = *G<u32>(t6 + 0x10);
    t12 = (u32)sub_1FB164(fr + 0x268, *G<u32>(t9 + 0x10) + 0x14, t10 + 0x14);
    t13 = subf_162B8C(fr + 0x268, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 1;
    t14 = (u32)sub_1F3F90(fr + 0x258, 0, 0, 0, t13, 0.30000001192092896f, *G<u32>(fr + 0));
    r7 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t2;
    r5 = t5;
    r4 = t6;
    f16 = 0.0f;
    r0 = t14;
    if (t5 != 0) {
        t15 = (u32)sub_1E6410(0xa99, 0, 0, 0, f16, f1, 0, 0, f2, f3);
        t16 = (u32)sub_1F3E3C(fr + 0x258, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return t16;
    }
    t18 = (u32)sub_1DC8B8(0xa98, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r0 = t18;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t18 != 0) {
        t21 = (u32)sub_28CBA8(r6, *G<u8>(*G<u32>(r7 + 8) + 0x64));
        t22 = (u32)sub_1F3198(0x1e, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t24 = (u32)HAND(VecCtor(fr + 8, 0x1d5eac, 0x48, 8));
        t25 = (u32)sub_1F4740();
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t25;
        r9 = fr + 8;
        r4 = 0;
        if (t25 > 0) {
        L_230bf0:
            t26 = (u32)sub_1F4724(r4);
            t27 = (u32)sub_1D5B30(r9 + ((r4 + (r4 << 3)) << 3), 0xf, t26, 0, f0, f1, 0, 0, f2, f3);
            t28 = (u32)sub_1D5AC8(r9 + ((r4 + (r4 << 3)) << 3), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            cnd_230bf0 = r5 > ((r4 + 1) & 0xff);
            r0 = r4 + 1;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r6 = r9 + ((r4 + (r4 << 3)) << 3);
            r3 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_230bf0) goto L_230bf0;
        }
        t30 = *G<u32>(*G<u32>(r7 + 8) + 0x68);
        t31 = (u32)sub_1E60CC(fr + 0x248);
        r0 = t31;
        r8 = t30;
        r1 = 0;
        r14 = 0;
        if (t30 != 0) {
            t32 = (u32)sub_1F4714(fr + 0x248, r8);
            t33 = (u32)sub_17CCC0(fr + 0x248);
            r1 = 0;
            r0 = t33;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        }
    L_230c64:
        r7 = 0;
        r4 = 0;
        if (r5 <= 0) goto L_230cd4;
    L_230c74:
        t34 = (u32)sub_1D55B8(r9 + ((r4 + (r4 << 3)) << 3), 0, r2, r3, f0, f1, 0, 0, 0.0f, f3);
        t35 = (u32)sub_1D55A8(r9 + ((r4 + (r4 << 3)) << 3));
        cnd_230c74 = r5 > ((r4 + 1) & 0xff);
        r0 = r4 + 1;
        r6 = r9 + ((r4 + (r4 << 3)) << 3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = ((t35 != 0) ? 1 : r7);
        r4 = (r4 + 1) & 0xff;
        if (cnd_230c74) goto L_230c74;
        if (r7 == 0) goto L_230cd4;
        t36 = (u32)sub_1DF888();
        r0 = t36;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_230c64;
    }
    t37 = (u32)sub_1F3E3C(fr + 0x258, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t37;
L_230cd4:
    t39 = (u32)sub_1DF888();
    r0 = t39;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if (r5 > 0) {
    L_230ce8:
        t40 = (u32)sub_1DEFB8(r9 + ((r4 + (r4 << 3)) << 3), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        cnd_230ce8 = r5 > ((r4 + 1) & 0xff);
        r0 = r4 + 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_230ce8) goto L_230ce8;
    }
    t41 = (u32)sub_1E6410(0xa9a, 0, 0, 0, f16, f1, 0, 0, f2, f3);
    t42 = (u32)sub_1D4DCC(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r2 = 0;
    r0 = t42;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (r8 != 0) {
        t43 = (u32)sub_1DFEC0(fr + 0x248, 0, r2, r3, 2.0f, 0.0f, 0, 0, f2, f3);
        t44 = (u32)sub_1F4150(fr + 0x248, 0x3e);
        t45 = (u32)sub_16D118(fr + 0x248, 0);
        t46 = (u32)sub_1F5184(fr + 0x248, 0);
        r0 = t46;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t47 = (u32)sub_1F3DBC(fr + 0x248, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t49 = (u32)HAND(VecDtor(fr + 8, 0x1d5594, 0x48, 8));
    t50 = (u32)sub_1F3E3C(fr + 0x258, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t50;
}

// 0x230dbc: machine-generated draft
GFUNC(0x230dbc, u32, sub_230DBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x2310a0: machine-generated draft
// not decompiled yet: sub_1450D4, sub_146194, sub_14977C, sub_14AD34, sub_1CE7AC, sub_1D3A0C, sub_1D3A44, sub_1D3BF0, sub_1D3C28, sub_1D3C6C, sub_1D3C90, sub_1D4804, sub_1D4DE0, sub_1D4E18, sub_1D4E64, sub_1D8360, sub_1D9B3C, sub_1D9B78, sub_1DF888, sub_1DFF64, sub_1E5F18, sub_1E5F24, sub_1E5FDC, sub_1E9B38, sub_1EDBD8, sub_1EDC50, sub_1EDCA8, sub_1F2E98, sub_1F2F78, sub_1F30A8, sub_1F3BFC, sub_1F3EAC, sub_1F3F0C, sub_1F3F90, sub_1F3FDC, sub_1F4150, sub_1F43F4, sub_1F446C, sub_1F44C4, sub_1F476C, sub_1F4788, sub_1F4BF8, sub_1F4C48, sub_1F4DE0, sub_1F4E5C, sub_1F5184, sub_1F518C, sub_206968, sub_20D8D0, sub_2765B8
GFUNC(0x2310a0, u32, sub_2310A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t10{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t123{}, t124{}, t125{}, t126{}, t128{}, t129{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t158{}, t16{}, t160{}, t162{}, t163{}, t164{}, t166{}, t168{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t29{}, t32{}, t33{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t98{}, t99{};
    float t100{}, t102{}, t177{}, t178{}, t41{}, t42{}, t43{}, t44{}, t45{}, t53{}, t54{}, t55{}, t57{}, t71{}, t72{}, t73{}, t75{}, t93{}, t94{}, t95{}, t97{};
    u32 fl_231920a{}, fl_231920b{};
    const Frame fr(448);   // 448 bytes of locals
    t2 = (u32)sub_1D3C6C(fr + 0x160, *G<u32>(r0 + 8), 4);
    t4 = (u32)sub_1D3C6C(fr + 0xc4, *G<u32>(r0 + 8), 1);
    t6 = (u32)sub_1D3C6C(fr + 0x16c, *G<u32>(r0 + 8), 2);
    t8 = (u32)sub_1D3C6C(fr + 0xb8, *G<u32>(r0 + 8), 3);
    t10 = (u32)sub_1D3C6C(fr + 0x178, *G<u32>(r0 + 8), 0xd);
    t11 = (u32)sub_1F4C48(fr + 0x30, 0, 1);
    t12 = (u32)sub_1F4BF8(fr + 0x30);
    t14 = (u32)sub_1D3C28(*G<u32>(r0 + 0xc));
    *G<float>(fr + 0xf4) = 27.290000915527344f;
    *G<float>(fr + 0xf8) = 418.6499938964844f;
    *G<float>(fr + 0xfc) = 994.719970703125f;
    t15 = (u32)sub_1D9B3C(fr + 0x30, fr + 0xf4);
    t16 = (u32)sub_1D9B78(fr + 0x30, fr + 0x160);
    t17 = (u32)sub_1D4DE0(0, 0, 0, 0, 0.699999988079071f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_1D4E18();
    t19 = *G<u8>(r0 + 0x16);
    r4 = r0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r3 = 0;
    r0 = t19;
    if (t19 == 3) {
        t21 = (u32)sub_20D8D0(*G<u32>(0x2ef870));
        *G<u8>(r4 + 0x17) = t21;
        t22 = *G<u32>(0x2ef870);
        HAND(App_SetTargetFps(t22, 0x1e));
        r5 = 0x2ef870;
        r0 = t22;
        r1 = 0;
        r14 = 0;
        r2 = 0;
    }
    t23 = (u32)HAND(VecCtor(fr + 0x10, 0x1edce0, 0x10, 2));
    t24 = *G<u8>(r4 + 0x16);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t24;
    r14 = 0;
    r8 = 0x80f;
    r7 = 0x2ef478;
    r5 = 0;
    r6 = fr + 0x10;
    if (t24 != 1) {
        if (r0 == 2) goto L_231228;
        t26 = (u32)HAND(Object_Lookup(*G<u32>(r7), 0xd));
        *G<u32>(fr + 0) = r5;
        t27 = (u32)sub_1EDBD8(fr + 0x10, t26 & 0xff, r8, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        t29 = (u32)sub_1EDCA8(*G<u32>(r7));
        *G<u32>(fr + 0) = r5;
        r0 = r6 + 0x10;
        r1 = t29 & 0xff;
        r2 = r8;
        r3 = 0;
        r14 = 0;
    } else {
        t32 = (u32)HAND(Object_Lookup(*G<u32>(r7), 0xd));
        *G<u32>(fr + 0) = r5;
        r0 = fr + 0x10;
        r1 = t32 & 0xff;
        r2 = r8;
        r3 = 0;
        r14 = 0;
    }
    t33 = (u32)sub_1EDBD8(r0, r1, r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    r0 = t33;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_231248;
L_231228:
    t35 = (u32)sub_1EDCA8(*G<u32>(r7));
    *G<u32>(fr + 0) = r5;
    t37 = (u32)sub_1EDBD8(fr + 0x10, t35 & 0xff, r8, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    r0 = t37;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_231248:
    t38 = (u32)sub_1E5FDC(fr + 0x10, 0, 0, r3, 0.30000001192092896f);
    t39 = *G<u8>(r4 + 0x16);
    f16 = 0.30000001192092896f;
    r0 = t39;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t39 == 3) {
        t40 = (u32)sub_1E5FDC(r6 + 0x10, 0, 0, r3, f16);
        r0 = t40;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t41 = *G<float>(fr + 0xc4);
    *G<float>(fr + 0x7c) = t41;
    t42 = *G<float>(fr + 0xc8);
    t43 = *G<float>(fr + 0xcc);
    *G<float>(fr + 0x84) = t43;
    *G<float>(fr + 0x80) = t42 + 300.0f;
    *G<float>(fr + 0xd4) = t42 + 300.0f;
    *G<float>(fr + 0xd8) = t43;
    *G<float>(fr + 0xd0) = t41 - 30.0f;
    t44 = *G<float>(fr + 0xb8);
    *G<float>(fr + 0x88) = t41 + (t44 - t41) * 0.5f;
    *G<float>(fr + 0x8c) = t42;
    t45 = *G<float>(fr + 0xc0);
    *G<float>(fr + 0x90) = t43 + (t45 - t43) * 0.5f;
    *G<float>(fr + 0x98) = t42;
    *G<float>(fr + 0x94) = (t41 + (t44 - t41) * 0.5f) - 30.0f;
    *G<float>(fr + 0x9c) = (t43 + (t45 - t43) * 0.5f) - 10.0f;
    *G<float>(fr + 0xdc) = t41;
    *G<float>(fr + 0xe4) = t43;
    *G<float>(fr + 0xe0) = (t42 + 300.0f) + 10.0f;
    *G<float>(fr + 0xec) = (t42 + 300.0f) + 10.0f;
    *G<float>(fr + 0xf0) = t43;
    *G<float>(fr + 0xe8) = t41 - 30.0f;
    t46 = (u32)HAND(VecCtor(fr + 0xa0, 0x1e60cc, 0xc, 2));
    t47 = (u32)sub_1E5F24(fr + 0xa0, 0x90eacc05, 0x74db5400, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t48 = (u32)sub_1F3BFC(fr + 0xa0, fr + 0xdc);
    t49 = (u32)sub_1F43F4(0x44, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t50 = (u32)sub_1D8360(fr + 0x10, 0);
    t51 = (u32)sub_1D3C90(fr + 0x10, 0, 0, 0, 0.0f, 0.0f);
    t52 = (u32)sub_1F3BFC(fr + 0x10, fr + 0x7c);
    t53 = *G<float>(fr + 0x88);
    t54 = *G<float>(fr + 0x7c);
    t55 = *G<float>(fr + 0x90);
    t57 = subf_1FCD28(0, 0, 0, 0, t53 - t54, t55 - *G<float>(fr + 0x84), 0, 0, 0.0f, t54);
    t58 = (u32)sub_1F518C(fr + 0x10, 0, 0, 0, t57 * 0.02454369328916073f);
    t59 = (u32)sub_1DFF64(fr + 0x10, 1, 0, 0, 0.0f);
    t60 = (u32)sub_1F30A8(fr + 0x10, 7, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t61 = (u32)sub_1F2F78(fr + 0x10, 1, 0, 0, 1.0f, 1.7000000476837158f, 0, 0, 0.0f);
    t62 = (u32)sub_1F4DE0(fr + 0x10);
    t63 = *G<u8>(r4 + 0x16);
    f18 = 0.5f;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t63;
    r14 = 0;
    r8 = 0x74db5400;
    r9 = 0x90eacc05;
    f17 = 0.0f;
    f16 = 1.7000000476837158f;
    f19 = 0.02454369328916073f;
    f20 = 1.0f;
    if (t63 == 3) {
        t64 = (u32)sub_1F446C(0, 0, 0, 0, f18);
        t65 = (u32)sub_1E5F24(fr + 0xac, r9, r8, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t66 = (u32)sub_1F3BFC(fr + 0xac, fr + 0xe8);
        t67 = (u32)sub_1F43F4(0x44, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
        t68 = (u32)sub_1D8360(r6 + 0x10, 0);
        t69 = (u32)sub_1D3C90(r6 + 0x10, 0, 0, 0, f17, 0.0f);
        t70 = (u32)sub_1F3BFC(r6 + 0x10, fr + 0xd0);
        t71 = *G<float>(fr + 0x94);
        t72 = *G<float>(fr + 0x7c);
        t73 = *G<float>(fr + 0x9c);
        t75 = subf_1FCD28(0, 0, 0, 0, t71 - t72, t73 - *G<float>(fr + 0x84), 0, 0, 0.0f, t72);
        t76 = (u32)sub_1F518C(r6 + 0x10, 0, 0, 0, t75 * f19);
        t77 = (u32)sub_1DFF64(r6 + 0x10, 1, 0, 0, 0.0f);
        t78 = (u32)sub_1F30A8(r6 + 0x10, 7, 0, 0, f20, f17, 0, 0, 0.0f, 0.0f);
        t79 = (u32)sub_1F2F78(r6 + 0x10, 1, 0, 0, f20, f16, 0, 0, f17);
        t80 = (u32)sub_1F4DE0(r6 + 0x10);
        r0 = t80;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = fr + 0xa0;
    }
    *G<float>(fr + 0x100) = -142.5f;
    *G<float>(fr + 0x104) = 128.4499969482422f;
    *G<float>(fr + 0x108) = 393.82000732421875f;
    f0 = -72.23999786376953f;
    f1 = 92.0f;
    f2 = 231.13999938964844f;
    r0 = fr + 0x100;
    f16 = f17;
    goto L_231568;
L_231568:
    *G<float>(fr + 0x10c) = f0;
    *G<float>(fr + 0x110) = f1;
    *G<float>(fr + 0x114) = f2;
    *G<u32>(fr + 0) = r5;
    t81 = (u32)sub_1F4E5C(fr + 0x10, fr + 0x88, 0, 0, 3.0f, f16, *G<u32>(fr + 0));
    t82 = (u32)sub_1D8360(fr + 0x10, 1);
    t83 = *G<u8>(r4 + 0x16);
    r0 = t83;
    f17 = 3.0f;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t83 == 3) {
        *G<u32>(fr + 0) = r5;
        t84 = (u32)sub_1F4E5C(r6 + 0x10, fr + 0x94, 0, 0, f17, f16, *G<u32>(fr + 0));
        t85 = (u32)sub_1D8360(r6 + 0x10, 1);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t85;
        r14 = 0;
    }
    t86 = (u32)sub_1F446C(0, 0, 0, 0, f20);
    t87 = (u32)sub_1F3FDC(fr + 0x30, fr + 0x100, fr + 0x10c, 0, 2.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t88 = (u32)sub_1F4788(fr + 0x30, 0, 0, 0);
    t89 = (u32)sub_1CE7AC(fr + 0x10, 1);
    t90 = *G<u8>(r4 + 0x16);
    f17 = f20;
    r0 = t90;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t90 == 3) {
        t91 = (u32)sub_1CE7AC(r6 + 0x10, 1);
        r1 = 0;
        r0 = t91;
        r2 = 0;
        r14 = 0;
    }
    t92 = (u32)sub_1E5F18(fr + 0x30);
    t93 = *G<float>(t92);
    t94 = *G<float>(t92 + 8);
    t95 = *G<float>(fr + 0x88);
    t97 = subf_1FCD28(0, 0, 0, 0, t93 - t95, t94 - *G<float>(fr + 0x90), 0, 0, 0.0f, f3);
    *G<u32>(fr + 0) = 1;
    t98 = (u32)sub_1F3F90(fr + 0x10, 0, 0, 0, t97 * f19, f18, *G<u32>(fr + 0));
    t99 = *G<u8>(r4 + 0x16);
    r0 = t99;
    r14 = 0;
    f20 = t93;
    f21 = t94;
    r1 = 0;
    r3 = 0;
    r8 = 1;
    r2 = 0;
    if (t99 == 3) {
        t100 = *G<float>(fr + 0x94);
        t102 = subf_1FCD28(0, 0, 0, 0, f20 - t100, f21 - *G<float>(fr + 0x9c), 0, 0, 0.0f, f3);
        *G<u32>(fr + 0) = r8;
        t103 = (u32)sub_1F3F90(r6 + 0x10, 0, 0, 0, t102 * f19, f18, *G<u32>(fr + 0));
        r0 = t103;
        r1 = 0;
        r14 = 0;
        r3 = 0;
        r2 = 0;
    }
    t104 = (u32)sub_1F4DE0(fr + 0x10);
    t105 = (u32)sub_1F30A8(fr + 0x10, 0xf, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t106 = *G<u8>(r4 + 0x16);
    r0 = t106;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t106 == 3) {
        t107 = (u32)sub_1F30A8(r6 + 0x10, 0xf, 0, r3, f17, f16, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t107;
        r3 = 0;
        r14 = 0;
    }
    t108 = (u32)sub_1F446C(0, 0, 0, 0, f17);
    t109 = (u32)sub_1F30A8(fr + 0x10, 0x17, 1, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    t110 = (u32)sub_1F2E98(fr + 0x10, 0, 0, 0, 1.6699999570846558f, 0.0f, 0, 0, 0.0f, 0.0f);
    t111 = *G<u8>(r4 + 0x16);
    r0 = t111;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f19 = 1.6699999570846558f;
    if (t111 == 3) {
        t112 = (u32)sub_1F30A8(r6 + 0x10, 0x17, 1, r3, f17, f16, 0, 0, f2, f3);
        t113 = (u32)sub_1F2E98(r6 + 0x10, 0, 0, 0, f19, 0.0f, 0, 0, 0.0f, 0.0f);
        r2 = 0;
        r1 = 0;
        r0 = t113;
        r3 = 0;
        r14 = 0;
    }
    t114 = (u32)sub_1F4150(fr + 0x10, 0x3e);
    t115 = (u32)sub_1F476C(fr + 0x10, 1, 0, 0, f16);
    t116 = *G<u8>(r4 + 0x16);
    r1 = 0;
    r0 = t116;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t116 == 3) {
        t117 = (u32)sub_1F4150(r6 + 0x10, 0x3e);
        t118 = (u32)sub_1F476C(r6 + 0x10, 1, 0, 0, f16);
        r1 = 0;
        r0 = t118;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t119 = (u32)sub_14AD34();
    t120 = (u32)sub_1450D4();
    t121 = (u32)sub_146194();
    r0 = t121;
    r1 = 0;
    r14 = 0;
    if (t121 != 0) {
        t123 = (u32)sub_2765B8(0, 1);
        t124 = (u32)sub_14977C();
        r0 = t124;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t125 = (u32)HAND(Global_GetFlagB());
    r0 = t125;
    r14 = 0;
    f17 = -0.05000000074505806f;
    f19 = 0.20000000298023224f;
    r8 = 0xff;
    if (t125 != 0) {
        *G<float>(fr + 0x118) = f16;
        *G<float>(fr + 0x11c) = f16;
        *G<float>(fr + 0x120) = f17;
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r8;
        *G<u32>(fr + 0xc) = fr + 0x118;
        *G<u32>(fr + 8) = r5;
        r1 = 0;
        r0 = 0xbcd;
        f0 = f19;
        r2 = 0;
        r3 = 1;
    } else {
        t126 = *G<u8>(r4 + 0x16);
        r0 = t126;
        r9 = 0xc39;
        r10 = 0xc38;
        if (t126 != 1) {
            if (r0 == 2) goto L_2319ec;
            if (r0 != 3) goto L_231960;
        } else {
            t128 = (u32)sub_1EDC50(*G<u32>(r7));
            r0 = t128;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t128 == 1) {
                t129 = *G<u8>(r4 + 0x15);
                r0 = t129;
                if (t129 != 0) {
                    *G<float>(fr + 0x124) = f16;
                    *G<float>(fr + 0x128) = f16;
                    *G<float>(fr + 0x12c) = f17;
                    *G<u32>(fr + 0) = r5;
                    *G<u32>(fr + 4) = r8;
                    *G<u32>(fr + 0xc) = fr + 0x124;
                    *G<u32>(fr + 8) = r5;
                    r1 = 0;
                    r0 = r9;
                    f0 = f19;
                    r2 = 0;
                    r3 = 1;
                    goto L_23195c;
                }
            }
            *G<float>(fr + 0x130) = f16;
            *G<float>(fr + 0x134) = f16;
            *G<float>(fr + 0x138) = f17;
            *G<u32>(fr + 0) = r5;
            *G<u32>(fr + 4) = r8;
            *G<u32>(fr + 0xc) = fr + 0x130;
            *G<u32>(fr + 8) = r5;
            r1 = 0;
            r0 = r10;
            f0 = f19;
            r2 = 0;
            r3 = 1;
            goto L_23195c;
        }
        t131 = (u32)sub_1EDC50(*G<u32>(r7));
        r0 = t131;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t131 != 2) goto L_2319b8;
        t132 = *G<u8>(r4 + 0x15);
        fl_231920a = t132;
        fl_231920b = 0;
        r0 = t132;
        if (t132 == 0) goto L_2319b8;
        *G<float>(fr + 0x13c) = f16;
        *G<float>(fr + 0x140) = f16;
        *G<float>(fr + 0x144) = f17;
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r8;
        *G<u32>(fr + 0xc) = fr + 0x13c;
        *G<u32>(fr + 8) = r5;
        r1 = 0;
        r0 = r9;
        f0 = f19;
        r2 = 0;
        r3 = 1;
    }
L_23195c:
    t133 = (u32)sub_1F44C4(r0, r1, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t134 = xr.r1;
    r0 = t133;
    r1 = t134;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_231960:
    r5 = 0;
L_231964:
    t135 = (u32)sub_1D4804(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t135;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t135 == 0) goto L_231a28;
    t136 = (u32)sub_1DF888();
    t137 = (u32)sub_206968(fr + 0x10, 0x3e);
    r0 = t137;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t137 != 0) goto L_231964;
    t138 = (u32)sub_1F476C(fr + 0x10, 1, 0, 0, f16);
    r5 = 1;
    r2 = 0;
    r1 = 0;
    r0 = t138;
    r3 = 0;
    r14 = 0;
    goto L_231964;
L_2319b8:
    *G<float>(fr + 0x148) = f16;
    *G<float>(fr + 0x14c) = f16;
    *G<float>(fr + 0x150) = f17;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 0xc) = fr + 0x148;
    *G<u32>(fr + 8) = r5;
    r1 = 0;
    r0 = r10;
    f0 = f19;
    r2 = 0;
    r3 = 1;
    goto L_23195c;
L_2319ec:
    *G<float>(fr + 0x154) = f16;
    *G<float>(fr + 0x158) = f16;
    *G<float>(fr + 0x15c) = f17;
    *G<u32>(fr + 0xc) = fr + 0x154;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = 0xfe;
    *G<u32>(fr + 8) = r5;
    r2 = 0;
    r0 = 0xc3a;
    r7 = fr + 4;
    r1 = 0;
    f0 = f19;
    r3 = 1;
    goto L_23195c;
L_231a28:
    if (r5 == 0) {
        t139 = (u32)sub_1F4150(fr + 0x10, 0x3e);
        t140 = (u32)sub_1F476C(fr + 0x10, 1, 0, 0, f16);
        r1 = 0;
        r0 = t140;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t141 = *G<u8>(r4 + 0x14);
    f0 = f18;
    r0 = t141;
    if (t141 != 0) {
        t142 = (u32)sub_1D4E64(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t143 = (u32)sub_1D4E18();
        t144 = (u32)sub_1F5184(fr + 0x10, 0);
        t145 = (u32)sub_1D8360(fr + 0x10, 0);
        t146 = *G<u8>(r4 + 0x16);
        r0 = t146;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t146 == 3) goto L_231b64;
        goto L_231b7c;
    }
    t147 = (u32)sub_1D4E64(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t148 = (u32)sub_1D4E18();
    t149 = (u32)sub_1F5184(fr + 0x10, 0);
    t150 = (u32)sub_1D8360(fr + 0x10, 0);
    t151 = *G<u8>(r4 + 0x16);
    r0 = t151;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t151 == 3) {
        t152 = (u32)sub_1F5184(r6 + 0x10, 0);
        t153 = (u32)sub_1D8360(r6 + 0x10, 0);
        r1 = 0;
        r0 = t153;
        r14 = 0;
    }
    t154 = (u32)sub_1F3F0C(fr + 0x30);
    t155 = *G<u32>(r4 + 0xc);
    r0 = t155;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t155 != 0) {
        t158 = vcallx(r0, 3, *G<u32>(*G<u32>(r0) + 0xc), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t178 = xr.s3;
        t177 = xr.s2;
        r1 = 0;
        r0 = t158;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t177;
        f3 = t178;
        if (t158 == 0) goto L_231b44;
    }
    t160 = (u32)sub_1D3BF0(*G<u32>(r4 + 0x10));
    t162 = (u32)sub_1D3A44(*G<u32>(r4 + 0x10), 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    r0 = t162;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_231b24:
    t163 = (u32)sub_1D4DE0(0, 0, 0, 0, f18, f1, 0, 0, f2, f3);
    t164 = (u32)sub_1D4E18();
    r0 = t164;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_231b7c;
L_231b44:
    t166 = (u32)sub_1D3A0C(*G<u32>(r4 + 0xc));
    t168 = (u32)sub_1E9B38(*G<u32>(r4 + 0xc), 1);
    r0 = t168;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_231b24;
L_231b64:
    t169 = (u32)sub_1F5184(r6 + 0x10, 0);
    t170 = (u32)sub_1D8360(r6 + 0x10, 0);
    r1 = 0;
    r0 = t170;
    r14 = 0;
L_231b7c:
    t171 = (u32)HAND(VecDtor(fr + 0xa0, 0x1f3db8, 0xc, 2));
    t172 = (u32)HAND(VecDtor(fr + 0x10, 0x1f3e3c, 0x10, 2));
    t173 = (u32)sub_1F3EAC(fr + 0x30, 0, 0, 0, 0.0f, 0.0f);
    return t173;
}

// 0x231bc8: machine-generated draft
// not decompiled yet: sub_149790, sub_1C7394, sub_1D4E00, sub_1EDCA8
GFUNC(0x231bc8, u32, sub_231BC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t16{}, t2{}, t4{}, t6{}, t8{};
    t1 = (u32)sub_1D4E00(r0);
    t2 = *G<u8>(r0 + 0x16);
    r4 = 0x2ef478;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 1) {
        if (r0 == 2) goto L_231c20;
        if (r0 != 3) goto L_231c38;
        goto L_231c54;
    }
    t4 = (u32)HAND(Object_Lookup(*G<u32>(r4), 0xd));
    t6 = (u32)sub_1C7394(*G<u32>(r4), (u32)(u16)t4, 1, 0, f0, f1, 0, 0, f2, f3);
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_231c38;
L_231c20:
    t8 = (u32)sub_1EDCA8(*G<u32>(r4));
    t11 = (u32)sub_1C7394(*G<u32>(r4), (u32)(u16)t8, 1, 0, f0, f1, 0, 0, f2, f3);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_231c38:
    t12 = (u32)HAND(Global_GetFlagB());
    r0 = t12;
    r14 = 0;
    if (t12 == 0) goto L_231c7c;
    return sub_149790();
L_231c54:
    t14 = (u32)HAND(Object_Lookup(*G<u32>(r4), 0xd));
    t16 = (u32)sub_1C7394(*G<u32>(r4), (u32)(u16)t14, 1, 0, f0, f1, 0, 0, f2, f3);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_231c20;
L_231c7c:
    return r0;
}

// 0x231c84: machine-generated draft
GFUNC(0x231c84, u32, sub_231C84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u8>(r0 + 0x16);
    *G<u32>(r0) = 0x2e0214;
    r1 = t1;
    r2 = 0x2e0214;
    r4 = r0;
    if (t1 == 3) {
        t2 = *G<u8>(r4 + 0x17);
        t3 = *G<u32>(0x2ef870);
        HAND(App_SetTargetFps(t3, t2));
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return HAND(Game_Free(r4));
}

// 0x231cc4: machine-generated draft
// not decompiled yet: sub_12B420, sub_1D23FC, sub_1D2474, sub_1D24E8, sub_1D2550, sub_1D4DE0, sub_1D4E18, sub_1D4E64, sub_1D6498, sub_1D83AC, sub_1DA308, sub_1DA3D0, sub_1DA488, sub_1E5E14, sub_1E5E2C, sub_1E5F0C, sub_1E5F18, sub_1E5FDC, sub_1EDE34, sub_1F3BFC, sub_1F3DBC, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F3FDC, sub_1F4238, sub_1F4248, sub_1F446C, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F4788, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4DE0, sub_1F5130, sub_1F5174, sub_1FB164, sub_1FCA48
GFUNC(0x231cc4, u32, sub_231CC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t24{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t8{};
    bool cnd_231f6c{};
    const Frame fr(200);   // 200 bytes of locals
    t1 = *G<u8>(0x2ef5a0);
    r4 = r0;
    f16 = 1.0f;
    f18 = 0.30000001192092896f;
    f17 = 0.0f;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1D2550(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t3 = (u32)sub_1D4E64(0, 0, 0, 0, f18, f1, 0, 0, f2, f3);
        t4 = (u32)sub_1D4E18();
        t5 = (u32)sub_1DA488();
        t6 = (u32)sub_1F5174();
        t7 = (u32)sub_1F5130(fr + 0x50, t6);
        t8 = (u32)sub_1F4238(fr + 0x50);
        *G<u32>(fr + 0x74) = *G<u32>(t8);
        *G<u32>(fr + 0x78) = *G<u32>(t8 + 4);
        *G<u32>(fr + 0x7c) = *G<u32>(t8 + 8);
        t12 = (u32)sub_1D6498(fr + 0x74, 1, 1);
        t13 = (u32)sub_1F4248(1, 0, 0, 0, f16, f17, 0, 0, 0.0f, 0.0f);
        t14 = (u32)sub_1F3BFC(fr + 0x50, fr + 0x74);
        t15 = (u32)sub_1D4DE0(0, 0, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
        t16 = (u32)sub_1D4E18();
        t17 = (u32)sub_1F3E3C(fr + 0x50, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t18 = xr.r1;
        r0 = t17;
        r1 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t19 = (u32)sub_1F4C48(fr + 4, 0, 1);
    t20 = (u32)sub_1E5F18(fr + 4);
    *G<u32>(fr + 0x80) = *G<u32>(t20);
    *G<u32>(fr + 0x84) = *G<u32>(t20 + 4);
    *G<u32>(fr + 0x88) = *G<u32>(t20 + 8);
    t24 = (u32)sub_1E5F0C(fr + 4);
    *G<u32>(fr + 0x68) = *G<u32>(t24);
    *G<u32>(fr + 0x6c) = *G<u32>(t24 + 4);
    *G<u32>(fr + 0x70) = *G<u32>(t24 + 8);
    t29 = (u32)sub_1E5E2C(0, 0, 0, 0, *G<float>(0x2d1b38), 0.0f, 0, 0, 0.0f, 0.0f);
    t30 = *G<u32>(r4 + 8);
    r2 = 0;
    r1 = 0;
    r0 = t30;
    r3 = 0;
    r14 = 0;
    if (t30 != 0) {
        t31 = (u32)sub_1F4B80(fr + 4);
        t32 = (u32)sub_1D24E8(0);
        t33 = (u32)sub_1F4BF8(fr + 4);
        t35 = *G<u32>(*G<u32>(r4 + 8) + 0x10);
        *G<u32>(fr + 0x50) = *G<u32>(t35 + 0x14);
        *G<u32>(fr + 0x54) = *G<u32>(t35 + 0x18);
        *G<u32>(fr + 0x58) = *G<u32>(t35 + 0x1c);
        t39 = (u32)sub_1FB164(fr + 0x74, fr + 0x50, fr + 0x68);
        t40 = (u32)sub_1FCA48(fr + 0x98, fr + 0x80, fr + 0x74);
        t41 = (u32)sub_1FCA48(fr + 0xa4, fr + 0x68, fr + 0x74);
        t42 = (u32)sub_1F3FDC(fr + 4, fr + 0x98, fr + 0xa4, 2, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        t43 = (u32)sub_1F4788(fr + 4, 0, 0, 0);
        t45 = (u32)sub_12B420(*G<u32>(0x2efa88), 0xc8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t48 = (u32)sub_1E5E14(*G<u32>(r4 + 8), 1);
        t50 = (u32)sub_1D2474(fr + 0x5c, *G<u32>(r4 + 8), 0);
        t51 = (u32)sub_1E5FDC(fr + 0x5c, 0, 0, 0, f17);
        *G<float>(fr + 0x8c) = f16;
        *G<float>(fr + 0x90) = f16;
        *G<float>(fr + 0x94) = f16;
        *G<u32>(fr + 0) = 0;
        t52 = (u32)sub_1D23FC(fr + 0x5c, fr + 0x8c, 1, 0, f16, 0.0f, *G<u32>(fr + 0));
        t53 = (u32)sub_1F4DE0(fr + 0x5c);
        t55 = (u32)sub_1EDE34(*G<u32>(r4 + 8), 1);
        t56 = (u32)sub_1F446C(0, 0, 0, 0, f16);
        t57 = (u32)sub_1F3DBC(fr + 0x5c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t58 = xr.r1;
        r0 = t57;
        r1 = t58;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t59 = (u32)sub_1D4E64(0, 0, 0, 0, f18, f1, 0, 0, f2, f3);
    t60 = (u32)sub_1D4E18();
    t61 = (u32)sub_1F4740();
    r0 = t61;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if (t61 > 0) {
    L_231f6c:
        t62 = (u32)sub_1F4724(r4);
        t63 = (u32)sub_1D83AC(t62, 0, 0, 0, f17);
        t64 = (u32)sub_1F4740();
        cnd_231f6c = t64 > ((r4 + 1) & 0xff);
        r0 = t64;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_231f6c) goto L_231f6c;
    }
    t65 = (u32)sub_1DA3D0();
    t66 = (u32)sub_1F4758(1);
    t67 = (u32)sub_1DA308(fr + 4, 0, 0, 0, f17);
    t68 = (u32)sub_1F3F0C(fr + 4);
    t69 = (u32)sub_1D4DE0(0, 0, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
    t70 = (u32)sub_1D4E18();
    t71 = (u32)sub_1F3EAC(fr + 4, 0, 0, 0, 0.0f, 0.0f);
    return t71;
}

// 0x232010: machine-generated draft
GFUNC(0x232010, u32, sub_232010, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x23211c: machine-generated draft
// not decompiled yet: sub_1EAD4C, sub_1EAD9C, sub_1FCA48, sub_200B2C, sub_205580, sub_20BDE8
GFUNC(0x23211c, u32, sub_23211C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t2{}, t20{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t25{};
    bool cnd_2321e0{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_1EAD9C(r0 + 0xc, 0x6a, 3);
    t2 = (u32)sub_1EAD9C(r0 + 0x1c, 9, 3);
    t3 = (u32)sub_1EAD9C(r0 + 0x2c, 0x6b, 0);
    t4 = (u32)sub_1EAD4C(r0 + 0xc, 0x1ed);
    *G<u32>(t4 + 0x4bc) = r0;
    *G<u32>(t4 + 0x4c4) = 0x2328c0;
    t5 = (u32)sub_1EAD4C(r0 + 0xc, 0x1ee);
    *G<u32>(t5 + 0x4bc) = r0;
    *G<u32>(t5 + 0x4c4) = 0x2328c0;
    t6 = (u32)sub_1EAD4C(r0 + 0xc, 0x1eb);
    *G<u32>(t6 + 0x4bc) = r0;
    *G<u32>(t6 + 0x4c4) = 0x2328c0;
    t7 = (u32)sub_1EAD4C(r0 + 0xc, 0x1ec);
    *G<u32>(t7 + 0x4bc) = r0;
    *G<u32>(t7 + 0x4c4) = 0x2328c0;
    t8 = (u32)sub_1EAD4C(r0 + 0xc, 0x1ea);
    *G<u32>(t8 + 0x4bc) = r0;
    *G<u32>(t8 + 0x4c4) = 0x2328c0;
    t11 = vcall(r0, 11, 0);
    r5 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r8 = 0x2d1698;
    r9 = 0x2d16a8;
    r0 = t11;
L_2321e0:
    t13 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r8 + (r4 << 2)));
    t14 = (u32)sub_200B2C(fr + 0x14, t13);
    t15 = (u32)sub_20BDE8((r5 + ((r4 + (r4 << 1)) << 2)) + 0x50, fr + 0x14);
    *G<u32>(fr + 8) = *G<u32>(r9 + ((r4 + (r4 << 1)) << 2));
    *G<u32>(fr + 0xc) = *G<u32>((r9 + ((r4 + (r4 << 1)) << 2)) + 4);
    *G<u32>(fr + 0x10) = *G<u32>((r9 + ((r4 + (r4 << 1)) << 2)) + 8);
    t20 = (u32)sub_1FCA48(fr + 0x14, (r5 + ((r4 + (r4 << 1)) << 2)) + 0x50, fr + 8);
    t22 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r8 + (r4 << 2)));
    t23 = (u32)sub_205580(t22, fr + 0x14);
    t24 = xr.r1;
    t25 = xr.s0;
    cnd_2321e0 = (s32)(r4 + 1) < (s32)4;
    r1 = t24;
    r0 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r4 + (r4 << 1);
    r7 = r5 + ((r4 + (r4 << 1)) << 2);
    f0 = t25;
    r4 = r4 + 1;
    if (cnd_2321e0) goto L_2321e0;
    return 1;
}

// 0x232280: machine-generated draft
// not decompiled yet: sub_1EAA14, sub_1EAAAC
GFUNC(0x232280, u32, sub_232280, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_1EAAAC(r0 + 0xc, 0);
    t2 = (u32)sub_1EAA14(r0 + 0xc);
    t3 = (u32)sub_1EAAAC(r0 + 0x1c, 0);
    t4 = (u32)sub_1EAA14(r0 + 0x1c);
    t5 = (u32)sub_1EAAAC(r0 + 0x2c, 0);
    return sub_1EAA14(r0 + 0x2c);
}

// 0x2322c8: machine-generated draft
// not decompiled yet: sub_12B420, sub_1D6FE8, sub_1E0A60, sub_1E403C, sub_1E6238, sub_1EAD4C, sub_1F2968, sub_205408, sub_205430, sub_209970, sub_232674, sub_232ABC, sub_276A58
GFUNC(0x2322c8, u32, sub_2322C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t33{}, t34{}, t36{}, t38{}, t39{}, t40{}, t42{}, t45{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t59{}, t6{}, t61{}, t62{}, t63{}, t8{}, t9{};
    float t22{}, t37{}, t43{}, t46{};
    bool cnd_232308{}, cnd_232344{};
    const Frame fr(256);   // 256 bytes of locals
    t1 = (u32)sub_1EAD4C(r0 + 0xc, 0x1e9);
    t2 = (u32)sub_1D6FE8(t1 + 0x1a8);
    t3 = *G<u8>(r0 + 8);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0;
    r0 = t3;
    if (t2 == 0) goto L_232344;
    if ((r0 == 1) || (r0 == 5)) goto L_232374;
L_232308:
    cnd_232308 = ((r0 & 0xff) == 0) || ((r0 & 0xff) == 3);
    r0 = r0 & 0xff;
    if (cnd_232308) goto L_232374;
L_232314:
    t5 = (u32)sub_1F2968(*G<u32>(0x2ef478));
    t6 = *G<u16>(r4 + 0x46);
    t8 = (u32)HAND(App_FlagPair(*G<u32>(0x2ef478), t6));
    t9 = *G<u8>(r4 + 0x4a);
    r8 = 0x2ef478;
    r0 = t9;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t5;
    if (t9 != 1) goto L_232390;
    goto L_232380;
L_232344:
    if (r0 == 1) { *G<u8>(r4 + 8) = ((r0 == 1) ? 2 : r0); }
    cnd_232344 = r0 == 1;
    r0 = ((r0 == 1) ? 2 : r0);
    if (cnd_232344) goto L_232314;
    if (r0 != 5) goto L_232308;
    t12 = vcall(r4, 11, 0, *G<u32>(*G<u32>(r4) + 0x2c), r3);
    *G<u8>(r4 + 8) = r9;
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_232374:
    return r0;
L_232380:
    t13 = *G<u16>(r4 + 0x46);
    t15 = (u32)sub_1E403C(*G<u32>(r8), t13);
    r1 = t15;
    r0 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_232390:
    t16 = *G<u8>(r4 + 0x44);
    t17 = *G<u32>(r4 + 0x40);
    t18 = *G<u8>(r4 + 0x4a);
    r0 = t16;
    r2 = t17;
    r3 = t18;
    r5 = 1;
    r6 = t17 * t16;
    if (t18 != 0) {
        if (r3 == 1) goto L_2323d8;
        goto L_2323e0;
    }
    r1 = r2 * (r0 + 1);
    if ((s32)r7 >= (s32)(r2 * (r0 + 1))) goto L_2323e0;
    if (r0 != 1) goto L_2323e0;
L_2323d0:
    r5 = 0;
    goto L_2323e0;
L_2323d8:
    if (r1 == 1) goto L_2323d0;
L_2323e0:
    t19 = *G<u8>(r4 + 0x49);
    r0 = *G<u32>(0x2ef77c);
    r10 = 0x2ef77c;
    r11 = 0x2efa88;
    f16 = -1.0f;
    f17 = 0.0f;
    if (t19 != 0) {
        t21 = (u32)sub_205430(r0);
        t22 = xr.s0;
        r0 = t21;
        r1 = 0;
        r14 = 0;
        f0 = t22;
        if ((t21 & 0x40) == 0) goto L_2324b0;
        *G<u8>(r4 + 0x49) = r9;
        if (r5 == 0) goto L_232448;
    } else {
        t23 = (u32)sub_205408(r0);
        r0 = t23;
        r1 = 0;
        r14 = 0;
        if ((t23 & 0x40) == 0) goto L_23247c;
        if (r5 == 0) goto L_232448;
    }
    t25 = (u32)sub_12B420(*G<u32>(r11), 0x29, r2, 0, f0, f1, 0, 0, f2, f3);
    t26 = xr.r1;
    r0 = t25;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_232448:
    t27 = (u32)sub_232674(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t28 = (u32)sub_1EAD4C(r4 + 0xc, 0x1ed);
    t29 = (u32)sub_209970(t28, 2, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    r0 = t29;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2324f8;
L_23247c:
    t31 = (u32)sub_205408(*G<u32>(r10));
    r0 = t31;
    r1 = 0;
    r14 = 0;
    if ((t31 & 0x80) == 0) goto L_2324f8;
    if (r5 == 0) goto L_2324d0;
L_232498:
    t33 = (u32)sub_12B420(*G<u32>(r11), 0x29, r2, 0, f0, f1, 0, 0, f2, f3);
    t34 = xr.r1;
    r0 = t33;
    r1 = t34;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2324d0;
L_2324b0:
    t36 = (u32)sub_205430(*G<u32>(r10));
    t37 = xr.s0;
    r0 = t36;
    r1 = 0;
    r14 = 0;
    f0 = t37;
    if ((t36 & 0x80) == 0) goto L_2324f8;
    *G<u8>(r4 + 0x49) = r9;
    if (r5 != 0) goto L_232498;
L_2324d0:
    t38 = (u32)sub_232ABC(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t39 = (u32)sub_1EAD4C(r4 + 0xc, 0x1ee);
    t40 = (u32)sub_209970(t39, 2, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    r0 = t40;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2324f8:
    t42 = (u32)sub_205430(*G<u32>(r10));
    t43 = xr.s0;
    if ((t42 & 2) != 0) { *G<u8>(r4 + 9) = (((t42 & 2) != 0) ? 5 : t42); }
    r0 = (((t42 & 2) != 0) ? 5 : t42);
    r1 = 0;
    r14 = 0;
    f0 = t43;
    if ((t42 & 2) != 0) goto L_232374;
    t45 = (u32)sub_205430(*G<u32>(r10));
    t46 = xr.s0;
    r0 = t45;
    r1 = 0xe01;
    r14 = 0;
    f0 = t46;
    if ((t45 & 0xe01) == 0) goto L_232374;
    t47 = *G<u8>(r4 + 0x4a);
    r0 = t47;
    r10 = 1;
    if (t47 != 0) {
        if (r0 != 1) goto L_232374;
        t48 = *G<u16>(r4 + 0x46);
        t49 = *G<u32>(0x2ec8d0);
        t51 = *G<u32>(*G<u32>(t49 + 0x138));
        if (t51 > t48) { *G<u32>(t49 + 0x140) = t48; }
        if (t51 > t48) { *G<u8>(t49 + 0x148) = r10; }
        t52 = (u32)HAND(Cursor_ElementAddr(t49 + 0x134, ((t51 <= t48) ? 0xffffffff : t48)));
        *G<u32>(t49 + 0x144) = t52;
        t53 = *G<u32>(t52 + 0x14);
        if ((t53 & 2) != 0) { *G<u8>(r4 + 8) = (((t53 & 2) != 0) ? 3 : t53); }
        r0 = (((t53 & 2) != 0) ? 3 : t53);
        r1 = 0;
        r5 = t49 + 0x134;
        r2 = 0;
        r14 = 0;
        if ((t53 & 2) != 0) goto L_232374;
        *G<u8>(r4 + 9) = 2;
        t55 = (u32)sub_1E6238(*G<u32>(r8), r6);
        *G<u8>(r4 + 0x48) = r10;
        *G<u16>(fr + 0xcc) = r9;
        *G<u32>(fr + 0) = fr + 0xcc;
        t56 = *G<u8>(r4 + 0x44);
        t57 = *G<u16>(r4 + 0x46);
        t59 = (u32)sub_1E0A60(*G<u32>(r8), t57, t56, fr + 4, 0.0f, 0.0f, *G<u32>(fr + 0));
        return t59;
    }
    r1 = r6;
    if ((s32)r6 > (s32)r7) goto L_232374;
    *G<u8>(r4 + 9) = r10;
    *G<u8>(r4 + 0x48) = r10;
    t61 = (u32)sub_276A58(*G<u32>(r8), r1);
    t62 = *G<u8>(r4 + 0x44);
    t63 = *G<u16>(r4 + 0x46);
    return (HAND(Inventory_Add(*G<u32>(r8), t63, t62)), 0u);
}

// 0x232638: machine-generated draft
// not decompiled yet: sub_1EA544
GFUNC(0x232638, u32, sub_232638, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_1EA544(r0 + 0xc);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1EA544(r4 + 0x2c);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            t3 = (u32)sub_1EA544(r4 + 0x1c);
            r0 = ((t3 != 0) ? 1 : t3);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x232cc8: machine-generated draft
// not decompiled yet: sub_162DC0, sub_1E0A60, sub_1E6238, sub_1E9A50, sub_20DCD8, sub_2327F8
GFUNC(0x232cc8, u32, sub_232CC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t24{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(232);   // 232 bytes of locals
    t1 = *G<u8>(r0 + 8);
    r5 = r0;
    r0 = t1;
    if (t1 == 3) {
        t2 = (u32)sub_2327F8(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0xc) = 1;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t4 = (u32)sub_1E9A50(*G<u32>(r5 + 0x4c), 0x87, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t5 = *G<u8>(t4 + 0x30);
        *G<u8>(t4 + 0x30) = (((t5 & 0xffffff0f) | 0x20) & 0xfffffff0) | (((t5 & 0xffffff0f) | 0x20) >> 4);
        r1 = (((t5 & 0xffffff0f) | 0x20) & 0xfffffff0) | (((t5 & 0xffffff0f) | 0x20) >> 4);
        r0 = t4;
        r2 = ((t5 & 0xffffff0f) | 0x20) & 0xfffffff0;
        r3 = 0;
        r14 = 0;
        r6 = 0;
        r7 = 1;
        r4 = t4;
        r8 = 0x2ef758;
    L_232d38:
        t6 = *G<u8>(r4 + 0x30);
        r0 = t6;
        if ((t6 & 0xf) != 0) {
            t7 = *G<u8>(r4 + 0x41);
            r0 = t7;
            if ((t7 & 0x20) == 0) goto L_232d6c;
        }
        t8 = *G<u8>(r4 + 0x40);
        r0 = t8;
        if ((t8 & 0xf) == 0) goto L_232d80;
        t10 = *G<u16>(*G<u32>(r4 + 0x34));
        r0 = t10;
        if (t10 == 0) goto L_232d80;
    L_232d6c:
        t12 = (u32)sub_20DCD8(*G<u32>(r8));
        t13 = xr.r1;
        r0 = t12;
        r1 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_232d38;
    L_232d80:
        t14 = *G<u8>(r4 + 0x30);
        *G<u8>(r4 + 0x30) = ((t14 & 0xffffff0f) & 0xfffffff0) | ((t14 & 0xffffff0f) >> 4);
        t16 = (u32)sub_162DC0(0x7c, *G<u16>(r5 + 0x46), 0, 0, f0, f1, 0, 0, f2, f3);
        if (t16 == 0) { *G<u8>(r5 + 9) = ((t16 == 0) ? 5 : t16); }
        r0 = ((t16 == 0) ? 5 : t16);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t16 != 0) {
            t17 = *G<u32>(r5 + 0x40);
            t18 = *G<u8>(r5 + 0x44);
            *G<u8>(r5 + 9) = 2;
            t20 = (u32)sub_1E6238(*G<u32>(0x2ef478), t17 * t18);
            *G<u8>(r5 + 0x48) = r7;
            *G<u16>(fr + 0xcc) = r6;
            *G<u32>(fr + 0) = fr + 0xcc;
            t21 = *G<u8>(r5 + 0x44);
            t22 = *G<u16>(r5 + 0x46);
            t24 = (u32)sub_1E0A60(*G<u32>(0x2ef478), t22, t21, fr + 4, 0.0f, 0.0f, *G<u32>(fr + 0));
            r0 = t24;
            r1 = 0;
            r4 = 0x2ef478;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        return sub_2327F8(r5, 1, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    }
    return r0;
}

// 0x232f08: machine-generated draft
// not decompiled yet: sub_1E403C, sub_1E6DF4, sub_1E9968, sub_1E9A50, sub_1EABF0, sub_1EAD4C, sub_1F2968, sub_1FCA48, sub_2054A8, sub_20BDE8, sub_232C40
GFUNC(0x232f08, u32, sub_232F08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f16{};
    u32 t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t23{}, t25{}, t29{}, t3{}, t30{}, t32{}, t35{}, t36{}, t4{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t50{}, t52{}, t54{}, t55{}, t56{}, t6{}, t7{}, t9{};
    float t45{};
    bool cnd_233020{}, cnd_23307c{};
    const Frame fr(120);   // 120 bytes of locals
    *G<u8>(r0 + 8) = 1;
    *G<u8>(r0 + 0x48) = 0;
    t3 = vcallx(r0, 11, 1, *G<u32>(*G<u32>(r0) + 0x2c), r3, f0, f1);
    t4 = (u32)sub_1EAD4C(r0 + 0xc, 0x1ef);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t6 = (u32)sub_1E9A50(t4, *G<u16>(r0 + 0x3c), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u8>(r0 + 0x44) = 1;
    t7 = (u32)sub_1EAD4C(r0 + 0xc, 0x1f0);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t9 = (u32)sub_1E9A50(t7, 2, *G<u8>(r0 + 0x44), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t10 = (u32)sub_1EAD4C(r0 + 0xc, 0x1f1);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t11 = *G<u32>(r0 + 0x40);
    t13 = (u32)sub_1E9A50(t10, 0x10, t11 * *G<u8>(r0 + 0x44), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r5 = r0;
    r8 = 1;
    r7 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x2ec8d0;
    r10 = 0x12a;
    r6 = 0;
    r0 = t13;
L_232fd8:
    t14 = *G<u32>(r9);
    t16 = *G<u32>(*G<u32>(t14 + 0x138));
    if (t16 > r6) { *G<u32>(t14 + 0x140) = r6; }
    if (t16 > r6) { *G<u8>(t14 + 0x148) = r8; }
    t17 = (u32)HAND(Cursor_ElementAddr(t14 + 0x134, ((t16 <= r6) ? 0xffffffff : r6)));
    *G<u32>(t14 + 0x144) = t17;
    t18 = *G<u32>(t17);
    t19 = *G<u16>(r5 + 0x3c);
    r1 = t19;
    r0 = t18;
    r4 = t14 + 0x134;
    r2 = 0;
    r14 = 0;
    if (t18 == t19) {
        *G<u16>(r5 + 0x46) = r6;
    } else {
        cnd_233020 = (s32)r10 > (s32)(r6 + 1);
        r6 = r6 + 1;
        if (cnd_233020) goto L_232fd8;
    }
    t20 = (u32)sub_1EAD4C(r5 + 0xc, 0x1ed);
    t21 = (u32)sub_2054A8(t20, 1);
    *G<u8>(r5 + 9) = r7;
    t23 = (u32)sub_1EAD4C(r5 + 0xc, 0x1ea);
    t25 = (u32)sub_1EABF0(*G<u32>(0x2ef830), t23, 1);
    r1 = 0;
    r0 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x2d16a8;
    f16 = 0.0f;
    r4 = 0;
    r9 = 0x2d1698;
    r10 = 0x2d16d8;
L_23307c:
    *G<u32>(fr + 0x38) = *G<u32>(r8 + ((r4 + (r4 << 1)) << 2));
    *G<u32>(fr + 0x3c) = *G<u32>((r8 + ((r4 + (r4 << 1)) << 2)) + 4);
    *G<u32>(fr + 0x40) = *G<u32>((r8 + ((r4 + (r4 << 1)) << 2)) + 8);
    t29 = (u32)sub_1FCA48(fr + 8, (r5 + ((r4 + (r4 << 1)) << 2)) + 0x50, fr + 0x38);
    t30 = (u32)sub_20BDE8(fr + 0x2c, fr + 8);
    t32 = (u32)sub_20BDE8(fr + 0x1c, (r5 + ((r4 + (r4 << 1)) << 2)) + 0x50);
    t35 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r9 + (r4 << 2)));
    t36 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 8) = t36;
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0x10) = *G<u32>(fr + 0x34);
    *G<u32>(fr + 0x44) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x48) = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x24);
    t43 = (u32)sub_1E9968(t35 + 0x1a8, fr + 8, fr + 0x44, 2, *G<float>(r10 + (r4 << 2)), f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
    t44 = xr.r1;
    t45 = xr.s1;
    cnd_23307c = (s32)(r4 + 1) < (s32)4;
    r1 = t44;
    r2 = 0;
    r0 = t43;
    r6 = r5 + ((r4 + (r4 << 1)) << 2);
    r3 = 0;
    r14 = 0;
    f1 = t45;
    r4 = r4 + 1;
    if (cnd_23307c) goto L_23307c;
    t46 = (u32)sub_1EAD4C(r5 + 0x2c, 0x1e);
    t47 = (u32)sub_1E6DF4(t46 + 0x1a8, 1, 0, 0, f16, 0.4000000059604645f, 0, 0, 0.30000001192092896f, f16, 0, 0, f16, f5);
    t48 = (u32)sub_232C40(r5, 1);
    t49 = *G<u8>(r5 + 0x4a);
    r1 = t49;
    r0 = 0x2ef478;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = 0.30000001192092896f;
    f4 = f16;
    f3 = f16;
    if (t49 == 0) goto L_2331bc;
    if (r1 != 1) goto L_2331dc;
    t50 = *G<u16>(r5 + 0x46);
    t52 = (u32)sub_1E403C(*G<u32>(r0), t50);
    r1 = 0;
    r0 = t52;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t52 != 1) goto L_2331dc;
L_2331a4:
    return sub_232C40(r5, 0);
L_2331bc:
    t54 = (u32)sub_1F2968(*G<u32>(r0));
    t55 = *G<u8>(r5 + 0x44);
    t56 = *G<u32>(r5 + 0x40);
    r0 = t54;
    r1 = t56 * (t55 + 1);
    r2 = t55 + 1;
    r3 = 0;
    r14 = 0;
    if ((s32)t54 < (s32)(t56 * (t55 + 1))) goto L_2331a4;
L_2331dc:
    return r0;
}

// 0x233214: machine-generated draft
// not decompiled yet: sub_1E6DF4, sub_1E9968, sub_1EAD4C, sub_1FCA48, sub_20BDE8
GFUNC(0x233214, u32, sub_233214, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t18{}, t19{}, t21{}, t6{}, t7{};
    float t20{}, t22{};
    bool cnd_23324c{};
    const Frame fr(128);   // 128 bytes of locals
    *G<u8>(r0 + 8) = 5;
    *G<u8>(r0 + 9) = 0;
    *G<u8>(r0 + 0x48) = 0;
    r5 = r0;
    r8 = 0;
    r4 = 0;
    r9 = 0x2d16a8;
    r10 = 0x2d1698;
    f16 = 0.0f;
    r11 = 0x2d16e8;
    r0 = 5;
L_23324c:
    t1 = (u32)sub_20BDE8(fr + 0x2c, (r5 + ((r4 + (r4 << 1)) << 2)) + 0x50);
    *G<u32>(fr + 0x38) = *G<u32>(r9 + ((r4 + (r4 << 1)) << 2));
    *G<u32>(fr + 0x3c) = *G<u32>((r9 + ((r4 + (r4 << 1)) << 2)) + 4);
    *G<u32>(fr + 0x40) = *G<u32>((r9 + ((r4 + (r4 << 1)) << 2)) + 8);
    t6 = (u32)sub_1FCA48(fr + 4, (r5 + ((r4 + (r4 << 1)) << 2)) + 0x50, fr + 0x38);
    t7 = (u32)sub_20BDE8(fr + 0x1c, fr + 4);
    t10 = (u32)sub_1EAD4C(r5 + 0xc, *G<u32>(r10 + (r4 << 2)));
    t11 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = t11;
    *G<u32>(fr + 8) = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0xc) = *G<u32>(fr + 0x34);
    *G<u32>(fr + 0x44) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x48) = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x24);
    t18 = (u32)sub_1E9968(t10 + 0x1a8, fr + 4, fr + 0x44, 1, *G<float>(r11 + (r4 << 2)), f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
    t19 = xr.r1;
    t20 = xr.s1;
    cnd_23324c = (s32)(r4 + 1) < (s32)4;
    r6 = r4 + (r4 << 1);
    r0 = t18;
    r7 = r5 + ((r4 + (r4 << 1)) << 2);
    r1 = t19;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    f1 = t20;
    r4 = r4 + 1;
    if (cnd_23324c) goto L_23324c;
    t21 = (u32)sub_1EAD4C(r5 + 0x2c, 0x1e);
    t22 = subf_200AFC(t21, 0, 0, 0, f0);
    return sub_1E6DF4(t21 + 0x1a8, 2, 0, 0, t22, f16, 0, 0, 0.30000001192092896f, f16, 0, 0, f16, f5);
}

// 0x233358: machine-generated draft
// not decompiled yet: sub_209394
GFUNC(0x233358, u32, sub_233358, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{};
    t2 = (u32)sub_209394(*G<u32>(r0 + 0xc), r1);
    t3 = *G<u32>(r0 + 0xc);
    t4 = *G<u32>(t3 + 0x28);
    r4 = r0;
    r5 = r1;
    r14 = 0;
    r0 = t3;
    r1 = t4;
    if ((s32)t4 <= (s32)0) {
        t5 = *G<u32>(r0 + 0x18);
        t6 = ((r5 != 0) ? (((r5 == 0) ? (t5 | 0x10000000) : t5) & 0xefffffff) : ((r5 == 0) ? (t5 | 0x10000000) : t5));
        *G<u32>(r0 + 0x18) = t6;
        r1 = t6;
        if (r5 == 0) goto L_2333a4;
        goto L_2333ac;
    }
    r1 = *G<u32>(r0 + 0x18);
    if (r5 != 0) goto L_2333ac;
L_2333a4:
    r1 = r1 | 0x20000000;
    goto L_2333b0;
L_2333ac:
    r1 = r1 & 0xdfffffff;
L_2333b0:
    *G<u32>(r0 + 0x18) = r1;
    return r0;
}

// 0x23340c: machine-generated draft
GFUNC(0x23340c, u32, sub_23340C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0x2e0278;
    t1 = (u32)HAND(SubObj_Dtor(r0 + 0x2c));
    t2 = (u32)HAND(SubObj_Dtor(t1 - 0x10));
    t3 = (u32)HAND(SubObj_Dtor(t2 - 0x10));
    return HAND(Game_Free(t3 - 0xc));
}

// 0x23343c: machine-generated draft
GFUNC(0x23343c, u32, sub_23343C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0) = 0.0f;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 0.0f;
    return r0;
}

// 0x233454: machine-generated draft
EXTRA_RESULTS(0x233454, 4)
GFUNC(0x233454, u32, sub_233454, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (xr.s0 = 50.0f, r0);
}

// 0x233460: machine-generated draft
// not decompiled yet: sub_1CA658, sub_1D4804, sub_1D5F68, sub_1D6498, sub_1D8368, sub_1D9B3C, sub_1D9B78, sub_1DF0CC, sub_1DF888, sub_1DFF64, sub_1E09B8, sub_1F30A8, sub_1F3BFC, sub_1F3DBC, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F3F60, sub_1F3FDC, sub_1F4198, sub_1F4248, sub_1F43F4, sub_1F446C, sub_1F44C4, sub_1F4708, sub_1F4724, sub_1F4740, sub_1F4758, sub_1F4788, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F4DE0, sub_1F5130, sub_1F5174, sub_1F5184, sub_1F518C, sub_1F51F4, sub_1F5254
GFUNC(0x233460, u32, sub_233460, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t64{}, t66{}, t67{}, t7{}, t71{}, t73{}, t8{}, t9{};
    float t69{}, t70{};
    bool cnd_2338a8{};
    const Frame fr(232);   // 232 bytes of locals
    t1 = (u32)sub_1F5174();
    t2 = (u32)sub_1F5130(fr + 0x78, t1);
    t3 = (u32)sub_1F5254(fr + 0x68, 0);
    *G<u32>(t3) = 0x2dedd4;
    t4 = (u32)sub_1F4C48(fr + 0x10, 0, 1);
    t5 = (u32)sub_1F51F4(fr + 0x68, 0x59, 0x15, 0);
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 50.0f;
    *G<float>(fr + 0xc) = -1470.0f;
    t6 = (u32)sub_1F3BFC(fr + 0x68, fr + 4);
    t7 = (u32)sub_1F518C(fr + 0x68, 0, 0, 0, 0.0f);
    t8 = (u32)sub_1F5184(fr + 0x68, 1);
    t9 = (u32)sub_1F30A8(fr + 0x68, 0x26, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_1DFF64(fr + 0x78, 1, 0, 0, 0.0f);
    t11 = (u32)sub_1F30A8(fr + 0x78, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x5c) = 0.0f;
    *G<float>(fr + 0x60) = 0.0f;
    *G<float>(fr + 0x64) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0x5c;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = 0;
    t12 = (u32)sub_1F44C4(0xb20, 0, 0, 0, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t14 = (u32)sub_1F4BF8(fr + 0x10);
    t15 = (u32)sub_1F4B80(fr + 0x10);
    *G<float>(fr + 0x94) = 0.0f;
    *G<float>(fr + 0x88) = 0.0f;
    *G<float>(fr + 0x98) = 250.0f;
    *G<float>(fr + 0x9c) = -1060.0f;
    *G<float>(fr + 0x8c) = 350.0f;
    *G<float>(fr + 0x90) = -400.0f;
    t16 = (u32)sub_1F3FDC(fr + 0x10, fr + 0x88, fr + 0x94, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t18 = (u32)sub_1F30A8(fr + 0x68, 0x26, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = (u32)sub_1F446C(0, 0, 0, 0, 0.4000000059604645f);
    t20 = (u32)sub_1F30A8(fr + 0x68, 0x2d, 1, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = (u32)sub_1F446C(0, 0, 0, 0, 1.7999999523162842f);
    t22 = (u32)sub_1F30A8(fr + 0x68, 0x26, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x5c) = 0.0f;
    *G<float>(fr + 0x60) = 0.0f;
    *G<float>(fr + 0x64) = -300.0f;
    t23 = (u32)sub_1D6498(fr + 0x5c, 3, 1);
    t24 = (u32)sub_1F4758(0);
    t25 = (u32)sub_1F4248(3, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x5c) = 0.0f;
    *G<float>(fr + 0x60) = 0.0f;
    *G<float>(fr + 0x64) = -700.0f;
    t26 = (u32)sub_1DF0CC(fr + 0x5c, 0, 3, 1, 1.7999999523162842f, 0.0f);
    t28 = (u32)sub_1F3F60(*G<u32>(0x2ef478), 0);
    t29 = (u32)sub_1F4708(fr + 0x78, 0, 2, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t30 = (u32)sub_1F4BF8(fr + 0x10);
    t31 = (u32)sub_1F5184(fr + 0x68, 0);
    *G<float>(fr + 0x5c) = 0.0f;
    *G<float>(fr + 0x60) = 330.0f;
    *G<float>(fr + 0x64) = -1570.0f;
    t32 = (u32)sub_1D9B3C(fr + 0x10, fr + 0x5c);
    *G<float>(fr + 0x5c) = 0.0f;
    *G<float>(fr + 0x60) = 50.0f;
    *G<float>(fr + 0x64) = -600.0f;
    t33 = (u32)sub_1D9B78(fr + 0x10, fr + 0x5c);
    *G<float>(fr + 0x5c) = 0.0f;
    *G<float>(fr + 0x60) = 0.0f;
    *G<float>(fr + 0x64) = -0.05000000074505806f;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = fr + 0x5c;
    t34 = (u32)sub_1F44C4(0xb1f, 0, 0, 1, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t35 = xr.r1;
    r0 = t34;
    r1 = t35;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    f16 = 0.0f;
    f22 = 1.0f;
    f17 = -0.05000000074505806f;
    f23 = 0.20000000298023224f;
    r7 = 0;
    r8 = 1;
    r6 = 0xff;
    f18 = 250.0f;
    f19 = -1060.0f;
    r5 = fr + 0x8c;
    f20 = 350.0f;
    f21 = -400.0f;
    r9 = 0x2ef478;
    f24 = -600.0f;
L_233754:
    t36 = (u32)sub_1D4804(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t36;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t36 != 0) {
        t37 = (u32)sub_1DF888();
        t38 = (u32)sub_1E09B8(fr + 0x78);
        r0 = t38;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t38 != 0) goto L_233754;
        t39 = (u32)sub_1F4248(1, 0, 0, r3, f22, f16, 0, 0, f2, f3);
        r4 = 1;
        r2 = 0;
        r1 = 0;
        r0 = t39;
        r3 = 0;
        r14 = 0;
        goto L_233754;
    }
    if (r4 == 0) {
        t40 = (u32)sub_1F4DE0(fr + 0x78);
        t41 = (u32)sub_1F4248(1, 0, 0, 0, f22, f16, 0, 0, 0.0f, 0.0f);
        r0 = t41;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t42 = (u32)sub_1F30A8(fr + 0x78, 0x16, 2, r3, f22, f16, 0, 0, f2, f3);
    *G<float>(fr + 0x5c) = f16;
    *G<float>(fr + 0x60) = f16;
    *G<float>(fr + 0x64) = f17;
    *G<u32>(fr + 0xc) = fr + 0x5c;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r7;
    t43 = (u32)sub_1F44C4(0xb21, 0, 0, 1, f23, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t45 = (u32)sub_1F5184(fr + 0x68, 1);
    t46 = (u32)sub_1F30A8(fr + 0x68, 0x26, 0, 0, f22, f16, 0, 0, 0.0f, 0.0f);
    t47 = (u32)sub_1F4740();
    r2 = 0;
    r1 = 0;
    r0 = t47;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r4 = 0;
    if (t47 > 0) {
    L_2338a8:
        t48 = (u32)sub_1F4724(r4);
        t49 = (u32)HAND(NodeOwner_SetVisible(t48, r5));
        t50 = (u32)sub_1F4724(r4);
        t51 = (u32)sub_1D8368(t50, r5);
        t52 = (u32)sub_1F4740();
        cnd_2338a8 = t52 > ((r4 + 1) & 0xff);
        r0 = t52;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2338a8) goto L_2338a8;
    }
    *G<float>(fr + 0x5c) = f16;
    *G<float>(fr + 0x60) = f20;
    *G<float>(fr + 0x64) = f21;
    t53 = (u32)sub_1D9B3C(fr + 0x10, fr + 0x5c);
    *G<float>(fr + 0x5c) = f16;
    *G<float>(fr + 0x60) = f18;
    *G<float>(fr + 0x64) = f19;
    t54 = (u32)sub_1D9B78(fr + 0x10, fr + 0x5c);
    *G<float>(fr + 0x5c) = f16;
    *G<float>(fr + 0x60) = f16;
    *G<float>(fr + 0x64) = f17;
    *G<u32>(fr + 0xc) = fr + 0x5c;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = r7;
    t55 = (u32)sub_1F44C4(0xb22, 0, 0, 0, f23, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    *G<float>(fr + 0x5c) = f16;
    *G<float>(fr + 0x60) = 200.0f;
    *G<float>(fr + 0x64) = f24;
    t57 = (u32)sub_1D5F68(fr + 0x10, fr + 0x5c, 1, 0, f22, 0.0f);
    t58 = (u32)sub_1F43F4(0x64, 0, 0, 0, 1.600000023841858f, 0.0f, 0, 0, 0.0f, 0.0f);
    t59 = (u32)sub_1F30A8(fr + 0x68, 0x2d, 1, 0, f22, f16, 0, 0, 0.0f, 0.0f);
    t60 = (u32)sub_1F446C(0, 0, 0, 0, 1.7000000476837158f);
    t61 = (u32)sub_1F4198(fr + 0x10, 7, 0, 0, 10.0f, f23);
    t62 = (u32)sub_1F4788(fr + 0x10, 7, 0, 0);
    *G<u8>(*G<u32>(r9) + 0x110a) = 3;
    t64 = (u32)sub_1CA658(4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t66 = (u32)sub_1F3F0C(fr + 0x10);
    t67 = (u32)sub_1F3EAC(fr + 0x10, 0, 0, 0, 0.0f, 0.0f);
    t69 = xr.s0;
    t70 = xr.s1;
    t71 = (u32)sub_1F3DBC(fr + 0x68, 0, 0, 0, t69, t70, 0, 0, 0.0f, 0.0f);
    t73 = (u32)sub_1F3E3C(fr + 0x78, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t73;
}

// 0x233a34: machine-generated draft
GFUNC(0x233a34, u32, sub_233A34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x233a38: machine-generated draft
// not decompiled yet: sub_1D3C90, sub_1D8368, sub_1DF758, sub_1E09B8, sub_1E2430, sub_1E247C, sub_1F2F78, sub_1F3BFC, sub_1F3E3C, sub_1F4724, sub_1F4740, sub_1F4E5C, sub_1F5130, sub_20DCD8
GFUNC(0x233a38, u32, sub_233A38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t66{}, t69{}, t7{}, t70{}, t8{}, t9{};
    float t25{}, t46{}, t5{};
    bool cnd_233a98{}, cnd_233bac{}, cnd_233c54{}, cnd_233c64{}, cnd_233c78{}, cnd_233d40{}, cnd_233dc4{};
    const Frame fr(160);   // 160 bytes of locals
    t1 = (u32)sub_1F4740();
    t2 = (u32)sub_1F4724(0);
    t3 = *G<u32>(t2 + 0x10);
    t4 = *G<u32>(t3 + 0x14);
    *G<u32>(fr + 0x10) = t4;
    t5 = *G<float>(t3 + 0x18);
    *G<float>(fr + 0x14) = t5;
    t6 = *G<u32>(t3 + 0x1c);
    *G<u32>(fr + 0x18) = t6;
    *G<u32>(fr + 0x40) = t4;
    *G<u32>(fr + 0x48) = t6;
    *G<float>(fr + 0x44) = t5 + 700.0f;
    r6 = r0;
    r14 = 0;
    r7 = t1;
    r1 = t4;
    f1 = 700.0f;
    f19 = 0.0f;
    r4 = 0;
    f0 = t5 + 700.0f;
    r0 = t6;
    if ((s32)t1 > (s32)0) {
    L_233a98:
        t7 = (u32)sub_1F4724(r4);
        t8 = (u32)sub_1F5130(fr + 0x30, t7);
        t9 = (u32)sub_1D3C90(fr + 0x30, 0, 0, 0, f19, f1);
        t10 = (u32)sub_1F3BFC(fr + 0x30, fr + 0x40);
        t11 = (u32)sub_1F3E3C(fr + 0x30, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t12 = xr.r1;
        cnd_233a98 = (s32)r7 > (s32)(r4 + 1);
        r0 = t11;
        r1 = t12;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = r4 + 1;
        if (cnd_233a98) goto L_233a98;
    }
    r9 = 0x2ef744;
    r10 = 0x2ef758;
    r8 = 0x2ef478;
    f20 = 0.20000000298023224f;
    f18 = 0.5f;
    f17 = 0.11999999731779099f;
    r11 = 0;
    f21 = (((s32)r7 > (s32)0) ? 1.0f : f21);
    r5 = 0;
    if ((s32)r7 > (s32)0) {
    L_233b08:
        t14 = (u32)sub_1DF758(*G<u32>(r6 + 8), r5);
        t17 = (u32)sub_1E247C(0, *G<u8>(t14 + 4), 0);
        t18 = (u32)sub_1F4724(r5);
        t19 = (u32)sub_1E2430(t18, 1);
        if (r5 == 0) { *G<u8>(t18 + 0xb8) = ((r5 == 0) ? 1 : t19); }
        r0 = ((r5 == 0) ? 1 : t19);
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = t18;
        if (r5 != 0) {
            t20 = (u32)sub_1D8368(r4, 0);
            r1 = 0;
            r0 = t20;
            r14 = 0;
        }
        t21 = (u32)sub_1F5130(fr + 0x50, r4);
        t22 = (u32)sub_1F2F78(fr + 0x50, 0, 0, 0, f21, f20, 0, 0, f19);
        *G<u32>(fr + 0) = r11;
        t23 = (u32)sub_1F4E5C(fr + 0x50, fr + 0x10, 0, 0, f18, f19, *G<u32>(fr + 0));
        r1 = 0;
        r0 = t23;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = f19;
    L_233bac:
        t24 = *G<u32>(r9);
        t25 = *G<float>(t24);
        cnd_233bac = f17 < (f16 + t25);
        r0 = t24;
        f0 = t25;
        f16 = f16 + t25;
        if (!(cnd_233bac)) {
            t27 = (u32)sub_20DCD8(*G<u32>(r10));
            t28 = xr.r1;
            r0 = t27;
            r1 = t28;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = 1;
            if ((s32)r5 <= (s32)1) goto L_233bac;
        L_233bd8:
            t29 = (u32)sub_1F4724(r4);
            *G<u32>(fr + 0x3c) = t29;
            t30 = (u32)sub_1F5130(fr + 0x20, t29);
            t31 = (u32)sub_1E09B8(fr + 0x20);
            r0 = t31;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            if (t31 != 0) {
                t32 = (u32)sub_1F3E3C(fr + 0x20, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t33 = xr.r1;
                r0 = t32;
                r1 = t33;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t35 = (u32)sub_1DF758(*G<u32>(r6 + 8), r4);
                t38 = (u32)sub_1E247C(0, *G<u8>(t35 + 4), 1);
                t40 = (u32)sub_1E2430(*G<u32>(fr + 0x3c), 0);
                t41 = (u32)sub_1F3E3C(fr + 0x20, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                t42 = xr.r1;
                r0 = t41;
                r1 = t42;
                r14 = 0;
                r2 = 0;
                r3 = 0;
            }
            cnd_233c54 = (s32)(r4 + 1) < (s32)r5;
            r4 = r4 + 1;
            if (cnd_233c54) goto L_233bd8;
            goto L_233bac;
        }
        t43 = (u32)sub_1F3E3C(fr + 0x50, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t44 = xr.r1;
        cnd_233c64 = (s32)(r5 + 1) < (s32)r7;
        r0 = t43;
        r1 = t44;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 1;
        if (cnd_233c64) goto L_233b08;
    }
L_233c78:
    t45 = *G<u32>(r9);
    t46 = *G<float>(t45);
    cnd_233c78 = !(f18 < (f19 + t46));
    r0 = t45;
    f0 = t46;
    f19 = f19 + t46;
    if (!(cnd_233c78)) {
        r4 = 0;
        if ((s32)r7 <= (s32)0) goto L_233dd0;
        t47 = (u32)sub_1F4724(r4);
        r0 = t47;
        r1 = 0;
        r14 = 0;
        goto L_233dc0;
    }
    t49 = (u32)sub_20DCD8(*G<u32>(r10));
    t50 = xr.r1;
    r0 = t49;
    r1 = t50;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 1;
    if ((s32)r7 <= (s32)1) goto L_233c78;
L_233cc4:
    t51 = (u32)sub_1F4724(r4);
    t52 = (u32)sub_1F5130(fr + 0x30, t51);
    t53 = (u32)sub_1E09B8(fr + 0x30);
    r0 = t53;
    r1 = 0;
    r14 = 0;
    r5 = t51;
    r2 = 0;
    r3 = 0;
    if (t53 != 0) {
        t54 = (u32)sub_1F3E3C(fr + 0x30, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t55 = xr.r1;
        r0 = t54;
        r1 = t55;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t57 = (u32)sub_1DF758(*G<u32>(r6 + 8), r4);
        t60 = (u32)sub_1E247C(0, *G<u8>(t57 + 4), 1);
        t61 = (u32)sub_1E2430(r5, 0);
        t62 = (u32)sub_1F3E3C(fr + 0x30, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t63 = xr.r1;
        r0 = t62;
        r1 = t63;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    }
    cnd_233d40 = (s32)(r4 + 1) < (s32)r7;
    r4 = r4 + 1;
    if (cnd_233d40) goto L_233cc4;
    goto L_233c78;
L_233d74:
    t64 = (u32)sub_1F4724(r4);
    r0 = t64;
    r1 = 0;
    r14 = 0;
    r5 = t64;
    if (r4 != 0) {
        t66 = (u32)sub_1DF758(*G<u32>(r6 + 8), r4);
        t69 = (u32)sub_1E247C(0, *G<u8>(t66 + 4), 1);
        t70 = (u32)sub_1E2430(r5, 0);
        r0 = t70;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        goto L_233dc4;
    }
L_233dc0:
    *G<u8>(r0 + 0xb8) = r11;
L_233dc4:
    cnd_233dc4 = (s32)(r4 + 1) < (s32)r7;
    r4 = r4 + 1;
    if (cnd_233dc4) goto L_233d74;
L_233dd0:
    return r0;
}

// 0x233ddc: machine-generated draft
GFUNC(0x233ddc, u32, sub_233DDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x233e58: machine-generated draft
// not decompiled yet: sub_1FAB28, sub_1FCA48, sub_1FCA5C, sub_1FCB3C, sub_20BDE8, sub_2AD424
GFUNC(0x233e58, u32, sub_233E58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{};
    u32 t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t36{}, t37{}, t47{}, t48{}, t49{}, t7{}, t8{};
    float t10{}, t12{}, t25{}, t26{}, t3{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t5{}, t51{}, t6{}, t9{};
    bool cnd_233f10{};
    const Frame fr(80);   // 80 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 8) + 0x10);
    t3 = *G<float>(t2 + 0x14);
    *G<float>(fr + 0) = t3;
    t4 = *G<float>(t2 + 0x18);
    *G<float>(fr + 4) = t4;
    t5 = *G<float>(t2 + 0x1c);
    *G<float>(fr + 8) = t5;
    t6 = *G<float>(r0 + 0x24);
    *G<float>(fr + 4) = t4 + t6;
    *G<float>(fr + 0xc) = t3;
    *G<float>(fr + 0x10) = t4 + t6;
    *G<float>(fr + 0x14) = t5;
    t7 = (u32)sub_1FCB3C(r1 + 0x80, fr + 0xc, fr + 0xc);
    t8 = (u32)sub_2AD424(r1 + 0x40, fr + 0xc);
    t9 = *G<float>(fr + 0xc);
    t10 = *G<float>(fr + 0x10);
    t11 = !(fabsf(t9) < 0.10000000149011612f) || (!(fabsf(t9) < 0.10000000149011612f) || !(fabsf(t10) < 0.10000000149011612f));
    r4 = r0;
    r5 = r1;
    r3 = 0;
    r2 = 0;
    f17 = 1.0f;
    f18 = 0.10000000149011612f;
    f0 = fabsf(t9);
    f1 = fabsf(t10);
    r14 = 0;
    f16 = 0.0f;
    r0 = t8;
    r1 = fr + 0xc;
    if (t11 == 0) {
        t12 = (!(f16 >= ((f0 * f0) + f1 * f1)) ? sqrtf(((f0 * f0) + f1 * f1)) : f16);
        f2 = (f0 * f0) + f1 * f1;
        f0 = t12;
        if (t12 < f18) {
            cnd_233f10 = (s32)f2u(((f0 / f18) * f17)) >= (s32)0x3f800000;
            f1 = f0 / f18;
            r0 = f2u(((f0 / f18) * f17));
            f18 = (f0 / f18) * f17;
            f0 = f17;
            if (!(cnd_233f10)) {
                t13 = (u32)sub_1FAB28(fr + 0x24, r5 + 0x28, 0, 0, f17 - f18);
                t14 = (u32)sub_1FAB28(fr + 0x18, fr + 0, 0, 0, f18);
                t15 = (u32)sub_1FCA48(fr + 0xc, fr + 0x18, fr + 0x24);
                t16 = (u32)sub_20BDE8(fr + 0, fr + 0xc);
                t17 = xr.r1;
                r1 = t17;
                r0 = t16;
                r2 = 0;
                r14 = 0;
                r3 = 0;
            }
        }
    }
    t18 = (u32)sub_20BDE8(r5 + 0x28, fr + 0);
    *G<u16>(r5) = *G<u16>(r5) | 3;
    t21 = (u32)sub_1FCA5C(fr + 0, r4 + 0xc, fr + 0);
    t22 = (u32)sub_20BDE8(r5 + 0x1c, fr + 0);
    *G<u16>(r5) = *G<u16>(r5) | 3;
    t25 = *G<float>(r4 + 0xc);
    r1 = f2u(fabsf(t25));
    r0 = 0x3a83126f;
    r2 = 0;
    r14 = 0;
    f0 = fabsf(t25);
    if ((s32)f2u(fabsf(t25)) < (s32)0x3a83126f) {
        t26 = *G<float>(r4 + 0x14);
        f0 = fabsf(t26);
        r1 = f2u(fabsf(t26));
        if ((s32)f2u(fabsf(t26)) < (s32)r0) {
            *G<float>(fr + 0xc) = f16;
            *G<float>(fr + 0x10) = f16;
            *G<float>(fr + 0x14) = -1.0f;
            t27 = (u32)sub_20BDE8(r5 + 0x34, fr + 0xc);
            t28 = xr.r1;
            t29 = *G<u16>(r5);
            *G<u16>(r5) = t29 | 2;
            f0 = -1.0f;
            r1 = t28;
            r0 = t29 | 2;
            r2 = 0;
            r14 = 0;
            goto L_23401c;
        }
    }
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x10) = f17;
    *G<float>(fr + 0x14) = f16;
    t30 = (u32)sub_20BDE8(r5 + 0x34, fr + 0xc);
    t31 = xr.r1;
    t32 = *G<u16>(r5);
    *G<u16>(r5) = t32 | 2;
    r1 = t31;
    r0 = t32 | 2;
    r2 = 0;
    r14 = 0;
L_23401c:
    t33 = *G<u32>(r4 + 0x2c);
    r0 = t33;
    if (t33 != 0) {
        t36 = (u32)HAND(Tween_Step(r4 + 0x28, *G<float>(*G<u32>(0x2ef870) + 0x114)));
        t37 = (u32)sub_20BDE8(fr + 0, r5 + 0x1c);
        t39 = *G<float>(r4 + 0x18);
        t40 = *G<float>(fr + 0);
        t41 = *G<float>(r4 + 0x4c);
        *G<float>(fr + 0) = t40 + t39 * t41;
        t42 = *G<float>(r4 + 0x1c);
        *G<float>(fr + 4) = *G<float>(fr + 4) + t42 * t41;
        t44 = *G<float>(r4 + 0x20);
        t45 = *G<float>(r4 + 0x4c);
        t46 = *G<float>(fr + 8);
        *G<float>(fr + 8) = t46 + t44 * t45;
        t47 = (u32)sub_20BDE8(r5 + 0x1c, fr + 0);
        t48 = xr.r1;
        t49 = *G<u16>(r5);
        *G<u16>(r5) = t49 | 3;
        r0 = t49 | 3;
        f0 = t46 + t44 * t45;
        r1 = t48;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t44;
        f2 = t45;
    }
    t51 = subf_1C7514(*G<u32>(0x2efa10), r5 + 0x28, 0, 0, f0);
    return 0;
}

// 0x234134: machine-generated draft
GFUNC(0x234134, u32, sub_234134, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Game_Free(r0));
}

// 0x234138: machine-generated draft
// not decompiled yet: sub_1D3A0C, sub_1D3A44, sub_1D3BF0, sub_1D3C28, sub_1D3CC4, sub_1D4DE0, sub_1D4E18, sub_1D4E64, sub_1D9B3C, sub_1D9B78, sub_1E6410, sub_1E9B38, sub_1ED66C, sub_1EDCC0, sub_1F3198, sub_1F3DBC, sub_1F3EAC, sub_1F3F0C, sub_1F4714, sub_1F4BF8, sub_1F4C48
GFUNC(0x234138, u32, sub_234138, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f3{}, f6{}, f7{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t11{}, t12{}, t13{}, t18{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t29{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t47{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t58{}, t6{}, t61{}, t63{}, t8{}, t9{};
    float t14{}, t15{}, t16{}, t19{}, t20{}, t21{}, t56{}, t57{}, t64{}, t65{}, t66{}, t67{}, t68{};
    const Frame fr(152);   // 152 bytes of locals
    t1 = (u32)sub_1EDCC0(fr + 0x64);
    t2 = *G<u8>(r0 + 0x14);
    r4 = r0;
    r1 = 0;
    r14 = 0;
    r6 = 0;
    r7 = 0;
    r0 = t2;
    if (t2 != 1) {
        if (r0 != 7) goto L_2341b0;
    } else {
        t4 = *G<u32>(*G<u32>(r4 + 8) + 4);
        t5 = (u32)sub_1F4714(fr + 0x64, t4);
        t6 = *G<u32>(r4 + 0x18);
        r0 = t5;
        r1 = t4;
        r2 = 0;
        r14 = 0;
        r6 = 0xc3c;
        r7 = t6;
        goto L_2341b0;
    }
    t8 = *G<u32>(*G<u32>(r4 + 8) + 0x20);
    t9 = (u32)sub_1F4714(fr + 0x64, t8);
    r0 = t9;
    r1 = t8;
    r2 = 0;
    r14 = 0;
    r6 = 0xc43;
L_2341b0:
    t11 = *G<u32>(*G<u32>(fr + 0x68) + 0x10);
    t12 = *G<u32>(t11 + 0x10);
    r0 = t12;
    r5 = t11;
    if ((t12 & 8) != 0) {
        t13 = (u32)sub_1ED66C(r5 + 0x30, r5 + 0x20);
        r1 = 0;
        r0 = t13;
        r2 = 0;
        r14 = 0;
    }
    t14 = *G<float>(r5 + 0x34);
    t15 = subf_20BE04(0, 0, 0, 0, t14 * 40.7436637878418f, 0.0f, 0, 0, f2);
    t16 = subf_1FB544(0, 0, 0, 0, t14 * 40.7436637878418f, 0.0f);
    t18 = *G<u32>(*G<u32>(fr + 0x68) + 0x10);
    t19 = *G<float>(t18 + 0x14);
    t20 = *G<float>(t18 + 0x18);
    t21 = *G<float>(t18 + 0x1c);
    *G<float>(fr + 0x4c) = t19 + t15 * 500.0f;
    *G<float>(fr + 0x50) = t20 + 300.0f;
    *G<float>(fr + 0x54) = t21 + t16 * 500.0f;
    *G<float>(fr + 0x58) = t19 + t15 * 100.0f;
    *G<float>(fr + 0x5c) = t20 + 100.0f;
    *G<float>(fr + 0x60) = t21 + t16 * 100.0f;
    t22 = (u32)sub_1F4C48(fr + 0, 0, 1);
    t23 = (u32)sub_1F4BF8(fr + 0);
    t24 = (u32)sub_1D9B3C(fr + 0, fr + 0x4c);
    t25 = (u32)sub_1D9B78(fr + 0, fr + 0x58);
    t26 = *G<u32>(r4 + 0xc);
    f16 = t16;
    f19 = 40.7436637878418f;
    r0 = t26;
    r1 = 0;
    r14 = 0;
    f17 = t15;
    f18 = 0.0f;
    r3 = 0;
    r2 = 0;
    f7 = t20 + 300.0f;
    f6 = t21 + t16 * 500.0f;
    if (t26 != 0) {
        t29 = vcall(r0, 3, *G<u32>(*G<u32>(r0) + 0xc), r2, r3);
        t66 = xr.s3;
        t65 = xr.s2;
        t64 = xr.s1;
        r1 = 0;
        r0 = t29;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t64;
        f2 = t65;
        f3 = t66;
        if (t29 == 0) goto L_234308;
    }
    t31 = (u32)sub_1D3CC4(*G<u32>(r4 + 0x10));
    r0 = t31;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2342b0:
    t32 = (u32)sub_1D4DE0(0, 0, 0, 0, 1.0f, f1, 0, 0, f2, f3);
    t33 = (u32)sub_1D4E18();
    t34 = (u32)sub_1F3198(0x19, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t36 = (u32)sub_1E6410(r6, r7, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
    t37 = *G<u8>(r4 + 0x1c);
    f16 = 1.0f;
    r0 = t37;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t37 == 0) goto L_23431c;
    t38 = (u32)sub_1D4E64(0, 0, 0, 0, f16, f1, 0, 0, f2, f3);
    r0 = t38;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_23437c;
L_234308:
    t40 = (u32)sub_1D3C28(*G<u32>(r4 + 0xc));
    r0 = t40;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2342b0;
L_23431c:
    t41 = (u32)sub_1D4E64(0, 0, 0, 0, 0.30000001192092896f, f1, 0, 0, f2, f3);
    t42 = (u32)sub_1D4E18();
    t43 = (u32)sub_1F3F0C(fr + 0);
    t44 = *G<u32>(r4 + 0xc);
    f16 = 0.30000001192092896f;
    r0 = t44;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t44 != 0) {
        t47 = vcall(r0, 3, *G<u32>(*G<u32>(r0) + 0xc), r2, r3);
        t68 = xr.s3;
        t67 = xr.s2;
        r1 = 0;
        r0 = t47;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t67;
        f3 = t68;
        if (t47 == 0) goto L_23439c;
    }
    t49 = (u32)sub_1D3BF0(*G<u32>(r4 + 0x10));
    t51 = (u32)sub_1D3A44(*G<u32>(r4 + 0x10), 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    r0 = t51;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_234374:
    t52 = (u32)sub_1D4DE0(0, 0, 0, 0, f16, f1, 0, 0, f2, f3);
    r0 = t52;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_23437c:
    t53 = (u32)sub_1D4E18();
    t54 = (u32)sub_1F3EAC(fr + 0, 0, 0, 0, 0.0f, 0.0f);
    t56 = xr.s0;
    t57 = xr.s1;
    t58 = (u32)sub_1F3DBC(fr + 0x64, 0, 0, 0, t56, t57, 0, 0, 0.0f, 0.0f);
    return t58;
L_23439c:
    t61 = (u32)sub_1D3A0C(*G<u32>(r4 + 0xc));
    t63 = (u32)sub_1E9B38(*G<u32>(r4 + 0xc), 1);
    r0 = t63;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_234374;
}

// 0x2343e0: machine-generated draft
// not decompiled yet: sub_1E3CCC, sub_276128, sub_2762B0
GFUNC(0x2343e0, u32, sub_2343E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    t1 = *G<u8>(r0 + 0x14);
    r1 = t1;
    if (t1 != 1) {
        if (r1 != 7) goto L_23442c;
        return sub_1E3CCC(0xbd, 1);
    }
    t2 = *G<u32>(r0 + 0x18);
    t4 = (u32)sub_276128(*G<u32>(0x2ef478), t2 & 0xff);
    return sub_2762B0(0, 1);
L_23442c:
    return r0;
}
