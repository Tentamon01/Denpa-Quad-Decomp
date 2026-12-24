// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1001b0: machine-generated draft
// not decompiled yet: sub_1266EC, sub_131050, sub_20DF54
GFUNC(0x1001b0, u32, sub_1001B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_20DF54();
    t2 = (u32)sub_131050(0, 0);
    *G<u32>(t1 + 4) = t2 + 1;
    t3 = (u32)sub_1266EC(0, 0);
    *G<u32>(t1 + 0xc) = t3;
    return t3;
}

// 0x1001fc: machine-generated draft
// not decompiled yet: sub_10021C, sub_1003B0, sub_10139C, sub_1013EC
GFUNC(0x1001fc, u32, sub_1001FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{};
    t1 = (u32)sub_10139C(0, 0, 0, r3);
    t2 = (u32)sub_1003B0(0);
    t3 = (u32)sub_10021C(0);
    t5 = (u32)sub_1013EC(t3, 0, 0, 0);
    return t5;
}

// 0x100274: machine-generated draft
// not decompiled yet: sub_100438, sub_10127C, sub_101390, sub_20DE98
GFUNC(0x100274, u32, sub_100274, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_20DE98(0x2fecf0, 0xc0);
    *G<u32>(0x2ef7ec) = 0;
    *G<u8>(0x2ef7d6) = 0;
    *G<u8>(0x2ef7d4) = 1;
    *G<u8>(0x2ef7d5) = 0;
    if (r0 != 0) { t2 = (u32)sub_10127C(((r0 != 0) ? r0 : 0x2ef7d4)); }
    t3 = (u32)sub_100438(0xc000, 0xc000);
    return sub_101390();
}

// 0x1002cc: machine-generated draft
// not decompiled yet: sub_1003FC, sub_20DE78
GFUNC(0x1002cc, u32, sub_1002CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_1003FC();
    t2 = (u32)sub_20DE78(0x2fecb4, 0, 0, 0);
    return sub_20DE78(0x2fecdc, 0, 0, 0);
}

// 0x10036c: machine-generated draft
GFUNC(0x10036c, u32, sub_10036C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x100378: machine-generated draft
GFUNC(0x100378, u32, sub_100378, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    return r0;
}

// 0x100394: machine-generated draft
// not decompiled yet: sub_101354, sub_1013C4, sub_1013D8, sub_10E5B8
GFUNC(0x100394, u32, sub_100394, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_101354(0, r1, r2, r3);
    t2 = (u32)sub_1013D8(0, 0, 0, 0);
    t3 = (u32)sub_1013C4(0, 0, 0, 0);
    return sub_10E5B8(t3, 0, 0, 0);
}

// 0x1003b0: machine-generated draft
GFUNC(0x1003b0, u32, sub_1003B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2eff08) = r0;
    return r0;
}

// 0x1003c0: machine-generated draft
// not decompiled yet: sub_1017C8
GFUNC(0x1003c0, u32, sub_1003C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x2e0710;
    *G<u32>(0x2fedf8) = 0x400;
    *G<u32>(0x2fee14) = 0x480;
    *G<u32>(0x2fee18) = 0x400;
    t1 = (u32)sub_1017C8();
    return r0;
}

// 0x1003fc: machine-generated draft
GFUNC(0x1003fc, u32, sub_1003FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{}, t6{};
    t1 = *G<u32>(0x2f0180);
    t3 = (u32)HAND(Heap_FreeNonNull(*G<u32>(0x2ef7d8), t1));
    *G<u32>(0x2f0180) = 0;
    t4 = *G<u32>(0x2f0184);
    t6 = (u32)HAND(Heap_FreeNonNull(*G<u32>(0x2ef7d8), t4));
    *G<u32>(0x2f0184) = 0;
    return t6;
}

// 0x100efc: machine-generated draft
// not decompiled yet: sub_101A88, sub_10211C, sub_10228C, sub_1022D8, sub_10237C, sub_1024E0, sub_10258C, sub_1028D4, sub_102AB0, sub_102E98, sub_10318C, sub_1035A8, sub_103784, sub_1041B0, sub_104378, sub_1044FC, sub_104790, sub_104914, sub_104B5C, sub_104BD4, sub_1065B8, sub_106610, sub_106BA0, sub_107C8C, sub_10CC00, sub_20D804, sub_20D85C, sub_20D8D0, sub_20D8E4
GFUNC(0x100efc, u32, sub_100EFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t10{}, t11{}, t14{}, t16{}, t18{}, t2{}, t20{}, t22{}, t24{}, t26{}, t28{}, t30{}, t34{}, t39{}, t41{}, t43{}, t45{}, t47{}, t49{}, t5{}, t51{}, t53{}, t57{}, t59{}, t6{}, t63{}, t65{}, t67{}, t68{}, t7{}, t70{}, t72{}, t74{}, t75{}, t77{}, t79{}, t8{}, t81{};
    float t12{}, t36{}, t37{}, t38{};
    const Frame fr(56);   // 56 bytes of locals
    t2 = (u32)sub_104B5C(*G<u32>(0x2ef870), r1);
    r4 = r0;
    r5 = 0x2ef870;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x2ef738;
    r10 = 0x2ef760;
    r11 = 0x2ef77c;
    r6 = 0x2ef708;
    f18 = 1.0f;
    r0 = t2;
L_100f2c:
    if (*G<u8>(*G<u32>(r5) + 0x11b) >= 3) { t5 = (u32)sub_20D8E4(0, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    t6 = (u32)sub_103784();
    r0 = t6;
    r14 = 0;
    if (t6 == 0) {
        t7 = *G<u32>(r5);
        t8 = *G<u32>(r9 + 0xc);
        *G<u32>(t8) = *G<u32>(t7 + 0x1bc);
        t10 = *G<u8>(t8 + 4);
        r1 = t10;
        r0 = t8;
        if (t10 != 0) {
            t11 = *G<u8>(r0 + 5);
            if (t11 != 0) { *G<u8>(r0 + 5) = ((t11 != 0) ? 0 : t11); }
            if (t11 == 0) { *G<float>(r0) = ((t11 == 0) ? 0.0f : f0); }
            r1 = ((t11 != 0) ? 0 : t11);
            f0 = ((t11 == 0) ? 0.0f : f0);
        }
        t12 = *G<float>(r0);
        t14 = (u32)sub_101A88(*G<u32>(r10));
        t16 = *G<u8>(*G<u32>(r9 + 0xc) + 4);
        f16 = t12;
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f17 = t12;
        if (t16 != 0) {
            t18 = (u32)sub_20D8D0(*G<u32>(r5));
            r0 = t18;
            r1 = 0;
            r14 = 0;
            f0 = (float)t18;
            f17 = f18 / (float)t18;
        }
        t20 = (u32)sub_1041B0(*G<u32>(r11), 0, 0, 0, f17);
        t22 = (u32)sub_104790(*G<u32>(0x2ef780), 0, 0, 0, f17);
        t24 = (u32)sub_104378(*G<u32>(0x2ef778), 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        t26 = (u32)sub_10318C(*G<u32>(0x2ef758), 0, 0, 0);
        t28 = (u32)sub_10258C(*G<u32>(0x2ef7a8), 0, 0, 0, 0.0f);
        t30 = (u32)sub_102AB0(*G<u32>(0x2ef990), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t34 = vcall(*G<u32>(r4), 0);
        t38 = xr.s3;
        t37 = xr.s2;
        t36 = xr.s1;
        t39 = (u32)sub_10228C(*G<u32>(r6), 0, 0, 0, f16, t36, 0, 0, t37, t38);
        t41 = (u32)sub_107C8C(*G<u32>(0x2ef830), 0, 0, 0, f16);
        t43 = (u32)sub_102E98(*G<u32>(0x2efa10), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t45 = (u32)sub_1022D8(*G<u32>(r6), 0, 0, 0, 0.0f);
        t47 = (u32)sub_106610(*G<u32>(0x2ef858), 0, 0, 0, f16);
        t49 = (u32)sub_10CC00(*G<u32>(0x2ef784), 0, 0, 0, f16);
        t51 = (u32)sub_20D85C(*G<u32>(0x2efa88), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t53 = (u32)sub_1044FC();
        t57 = vcall(*G<u32>(r4), 1);
        t59 = (u32)sub_106BA0(*G<u32>(r5));
        *G<u32>(fr + 0) = *G<u8>(*G<u32>(r5) + 0x11e);
        t63 = (u32)sub_104914(*G<u32>(r5), 7, 0, 0);
        t65 = (u32)HAND(FrameRateIs60(G<App>(*G<u32>(r5))));
        r0 = t65;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = 0x2ef830;
        r8 = 0x2ef858;
        if (t65 != 0) {
            t67 = (u32)sub_20D804(*G<u32>(r5));
            t68 = *G<u32>(fr + 0);
            r0 = t68;
            r14 = 0;
            r1 = t67 - 1;
            if ((t67 - 1) != t68) goto L_101130;
        }
        t70 = (u32)sub_10237C(*G<u32>(r6), 0, r2, r3, f0);
        t72 = (u32)sub_10211C(*G<u32>(r7), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t74 = (u32)sub_1028D4(*G<u32>(0x2efa58), 0, 0, 0, 0.0f, 0.0f);
        t75 = (u32)sub_1024E0(0, 0, 0, 0, 0.0f);
        t77 = (u32)sub_1065B8(*G<u32>(r8), 0, 0, 0, 0.0f);
        t79 = (u32)sub_1035A8(*G<u32>(0x2ef998), 0, 0, 0, 0.0f, 0.0f);
        r0 = t79;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_101130:
        t81 = (u32)sub_104BD4(*G<u32>(r5), r1, r2, r3, f0);
        r0 = t81;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_100f2c;
    }
    return r0;
}

// 0x1011a0: machine-generated draft
// not decompiled yet: sub_103794, sub_1037D4, sub_103844, sub_104094, sub_20B96C, sub_20D7E4, sub_20D7F4
GFUNC(0x1011a0, u32, sub_1011A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = (u32)sub_104094(1, 0, r2);
    t2 = (u32)sub_103794(0x2fe850, 0, 0, 0);
    t3 = (u32)sub_1037D4(0x2fe874);
    t4 = (u32)sub_20B96C(0x2fe898, 0, 0, 0);
    t5 = (u32)sub_103844(0x2fe8a4, 0, 0, 0);
    t6 = (u32)sub_20D7F4();
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x2fe84c;
    if (t6 == 0) {
        t7 = (u32)sub_20D7E4();
        r0 = t7;
        r14 = 0;
        if (t7 == 0) goto L_1011ec;
    }
    r0 = 1;
L_1011ec:
    *G<u8>(r4) = r0;
    return r0;
}

// 0x1011f8: machine-generated draft
// not decompiled yet: sub_1037C8, sub_10387C, sub_10928C, sub_10A114, sub_20D6F8
GFUNC(0x1011f8, u32, sub_1011F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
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
    t7 = (u32)sub_1037C8(0x2fe850);
    t8 = (u32)sub_10A114(0x2fe874);
    t9 = (u32)sub_10387C(0x2fe898);
    return sub_10928C();
}

// 0x10127c: machine-generated draft
// not decompiled yet: sub_103888, sub_103898, sub_103930, sub_103A10, sub_20D554, sub_20D5BC, sub_20D6D4, sub_20D6E8
GFUNC(0x10127c, u32, sub_10127C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t11{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t30{}, t31{}, t33{}, t4{}, t6{}, t7{}, t9{};
    t2 = (u32)sub_103898(*G<u32>(r0));
    if ((t2 >> 0x1f) != 0) { t4 = (u32)sub_20D6E8(0, 0, 0, 0); }
    t6 = (u32)sub_103888();
    t7 = (u32)sub_103A10(0x8000000, t6);
    t9 = (u32)sub_103930(*G<u32>(r0 + 4));
    if ((t9 >> 0x1f) != 0) { t11 = (u32)sub_20D6E8(0, 0, 0, 0); }
    t13 = (u32)sub_20D6D4();
    t15 = (u32)sub_20D5BC(t13, *G<u32>(r0 + 4), 0x100);
    *G<u32>(0x2ef7e4) = t15;
    t17 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r1 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x2ef7d4;
    r0 = t15;
    if (t17 != 0) {
        t18 = (u32)sub_20D554(0x2fecc8, r1);
        t19 = *G<u32>(0x2fecd0);
        t21 = (u32)sub_20D5BC(t19, *G<u32>(0x2fecd4), 0);
        t22 = xr.r1;
        *G<u32>(r5 + 0xc) = t21;
        r0 = t21;
        r1 = t22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t23 = *G<u32>(r4 + 0x10);
    r1 = t23;
    if (t23 != 0) {
        t24 = (u32)sub_20D554(0x2fecdc, r1);
        t25 = *G<u32>(0x2fece4);
        t27 = (u32)sub_20D5BC(t25, *G<u32>(0x2fece8), 0);
        t28 = xr.r1;
        *G<u32>(r5 + 8) = t27;
        r0 = t27;
        r1 = t28;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t30 = (u32)sub_20D554(0x2fecb4, *G<u32>(r4 + 8));
    t31 = *G<u32>(0x2fecbc);
    t33 = (u32)sub_20D5BC(t31, *G<u32>(0x2fecc0), 0);
    *G<u32>(r5 + 4) = t33;
    *G<u32>(r5 + 0x18) = t33;
    return t33;
}

// 0x101354: machine-generated draft
// not decompiled yet: sub_1017EC
GFUNC(0x101354, u32, sub_101354, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(0x2fd258);
    r4 = 0x2fd258;
    r0 = t1;
    if (t1 == 0) {
        *G<u32>(fr + 0) = 0;
        t2 = (u32)sub_1017EC(fr + 0, r1, r2, r3);
        if ((s32)(t2 & 0x80000000) >= (s32)0) { t3 = *G<u32>(fr + 0); }
        if ((s32)(t2 & 0x80000000) >= (s32)0) { *G<u32>(r4) = (((s32)(t2 & 0x80000000) >= (s32)0) ? t3 : (t2 & 0x80000000)); }
        r0 = (((s32)(t2 & 0x80000000) >= (s32)0) ? t3 : (t2 & 0x80000000));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1013ec: machine-generated draft
// not decompiled yet: sub_109F40, sub_109F7C, sub_1111D0, sub_20D45C, sub_20D470, sub_20D6E8
GFUNC(0x1013ec, u32, sub_1013EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    t1 = (u32)sub_20D470();
    r0 = t1;
    r14 = 0;
    if (t1 != 0) {
        t2 = (u32)sub_20D45C();
        r0 = t2;
        r14 = 0;
        if (t2 == 0) {
            t3 = (u32)sub_1111D0(0, 0, 0, r3);
            if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_20D6E8(0, 0, 0, 0); }
            t6 = (u32)sub_109F7C(0xf);
            return sub_109F40(6);
        }
    }
    return r0;
}

// 0x101664: machine-generated draft
// not decompiled yet: sub_103C5C, sub_103C70, sub_103C90, sub_103CD8, sub_103D6C, sub_103D7C, sub_103DC8, sub_103DD8, sub_103F58, sub_103FA8, sub_104140, sub_10AA48, sub_20CE64, sub_20CE80, sub_20CEC8, sub_20CED8, sub_20CEE8, sub_20CEF8, sub_20D058, sub_20D0C8
GFUNC(0x101664, u32, sub_101664, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(0x2f0522);
    r6 = r1;
    r7 = r0;
    r4 = r2;
    r0 = ((t1 != 0) ? 0xe0a0cff9 : 0x2f0520);
    r1 = t1;
    if (t1 == 0) {
        *G<u8>(r0 + 2) = 1;
        t2 = (u32)sub_104140(0, 0, r2);
        *G<u32>(fr + 0) = 0;
        t3 = (u32)sub_103FA8(fr + 0, r6, fr + 8, fr + 4);
        t4 = xr.r1;
        r1 = t4;
        r0 = t3 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0;
        r6 = t3;
        if (!((s32)(t3 & 0x80000000) < 0)) goto L_1016d0;
        t5 = (u32)sub_103D7C();
        r0 = r6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
L_1016d0:
    t7 = (u32)sub_103DC8(*G<u32>(fr + 0));
    t8 = *G<u32>(fr + 4);
    t9 = *G<u32>(fr + 8);
    t10 = (u32)sub_20CEF8(t8 & 1);
    t12 = (u32)sub_20CEE8((*G<u32>(fr + 4) & 2) >> 1);
    t13 = (u32)sub_103D7C();
    t14 = (u32)sub_103D6C(r7);
    t15 = (u32)sub_103C90(t9);
    t16 = (u32)sub_103C70();
    r0 = t16;
    r1 = 0;
    r14 = 0;
    r6 = t9;
    r2 = 0;
    r3 = 0;
    if (t16 == 0) {
        t17 = (u32)sub_20D0C8(0, 0, r2);
        t18 = (u32)sub_10AA48();
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r5;
        t19 = (u32)sub_20CED8();
        t20 = (u32)sub_20CEC8();
        t21 = (u32)sub_103F58(t20, t19, fr + 4, fr + 0);
        if ((t21 >> 0x1f) != 0) { t23 = (u32)sub_20CE80(t21, 0x101774); }
        t24 = (u32)sub_103CD8();
        t25 = *G<u32>(fr + 0);
        t27 = (u32)sub_103DD8(r4, t25, *G<u32>(fr + 4), 0);
        t28 = (u32)sub_20D058();
        t29 = (u32)sub_20CE64();
        if (t29 == 0) { t30 = (u32)sub_103C5C(); }
        r0 = ((t29 == 0) ? t30 : t29);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t19;
    }
    return 0;
}

// 0x101cdc: machine-generated draft
// not decompiled yet: sub_1070A8, sub_108C98, sub_10CFB0
GFUNC(0x101cdc, u32, sub_101CDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    t1 = (u32)HAND(Game_Alloc_B(4));
    if (t1 != 0) { t2 = (u32)sub_10CFB0(t1); }
    *G<u32>(r0 + 0xc) = ((t1 != 0) ? t2 : t1);
    t3 = (u32)HAND(Game_Alloc_B(0x9c));
    if (t3 != 0) { t4 = (u32)sub_108C98(t3, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    *G<u32>(r0 + 0x10) = ((t3 != 0) ? t4 : t3);
    t5 = (u32)HAND(Game_Alloc_B(0x38));
    if (t5 != 0) { t6 = (u32)sub_1070A8(t5, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    *G<u32>(r0 + 0x14) = ((t5 != 0) ? t6 : t5);
    *G<u8>(r0 + 0x30) = 0;
    *G<u8>(r0 + 0x31) = 0;
    *G<u8>(r0 + 0x32) = 0;
    *G<u8>(r0 + 0x33) = 0;
    *G<u8>(r0 + 0x34) = 0;
    *G<u8>(r0 + 0x35) = 0;
    *G<u8>(r0 + 0x36) = 0;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0 + 0x44) = 0.0f;
    *G<float>(r0 + 0x48) = 1.0f;
    *G<u8>(r0 + 0x4c) = 0;
    *G<u8>(r0 + 0x4e) = 0;
    t7 = *G<u32>(r0 + 0x28);
    *G<u32>(r0 + 0x20) = (u32)((s32)((t7 - 0x190) + ((t7 - 0x190) >> 0x1f)) >> 1);
    *G<u32>(r0 + 0x24) = (u32)((s32)((t7 - 0x190) + ((t7 - 0x190) >> 0x1f)) >> 1);
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    return r0;
}

// 0x101e7c: machine-generated draft
// not decompiled yet: sub_108F8C, sub_109048, sub_1092F4, sub_20C6E4
GFUNC(0x101e7c, u32, sub_101E7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_108F8C(0, 0, 0, r3);
    *G<u32>(r0 + 4) = r1;
    *G<u32>(r0 + 8) = r2;
    t2 = (u32)sub_109048(r1, r2, 1);
    *G<u32>(r0 + 0xc) = t2;
    t3 = (u32)sub_20C6E4(t2);
    *G<u32>(r0 + 0x10) = t3;
    t4 = *G<u8>(r0);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    r1 = 0;
    r2 = t3;
    if (t4 == 0) {
        *G<u32>(fr + 0) = 1;
        t5 = *G<u32>(r4 + 4);
        t6 = *G<u32>(r4 + 8);
        t8 = (u32)sub_1092F4(t5, t6, r2, *G<u32>(r4 + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u8>(r4) = 1;
        r5 = 1;
        r0 = t8;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x101efc: machine-generated draft
// not decompiled yet: sub_20C6C4
GFUNC(0x101efc, u32, sub_101EFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x10);
    if (t1 != 0) { t2 = (u32)sub_20C6C4(t1); }
    return r0;
}

// 0x102100: machine-generated draft
GFUNC(0x102100, u32, sub_102100, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x2fee70);
    return HAND(Heap_FreeNonNull(*G<u32>(0x2ef7e4), t1));
}

// 0x102244: machine-generated draft
// not decompiled yet: sub_10B58C, sub_10BCA8
GFUNC(0x102244, u32, sub_102244, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{}, t5{}, t6{};
    float t10{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0xd0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0, f1, 0, 0, f2, f3);
        t10 = xr.s3;
        t9 = xr.s2;
        t8 = xr.s1;
        t7 = xr.s0;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t7;
        f1 = t8;
        f2 = t9;
        f3 = t10;
    }
    t5 = (u32)sub_10BCA8(r4 + 0x3b0);
    t6 = (u32)sub_10B58C(t5 - 0x2dc, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return t6 - 0xd4;
}

// 0x10228c: machine-generated draft
// not decompiled yet: sub_10C0E4
GFUNC(0x10228c, u32, sub_10228C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{};
    float f16{};
    u32 t1{}, t3{}, t4{}, t5{};
    bool cnd_1022ac{};
    t1 = *G<u16>(r0 + 4);
    r5 = r0;
    r4 = 0;
    f16 = f0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_1022ac:
        t3 = *G<u32>(*G<u32>(r5) + (r4 << 2));
        if (t3 != 0) { t4 = (u32)sub_10C0E4(t3, 0, r2, r3, ((t3 != 0) ? f16 : f0), f1, 0, 0, f2, f3); }
        t5 = *G<u16>(r5 + 4);
        cnd_1022ac = (s32)t5 > (s32)(r4 + 1);
        r0 = t5;
        f0 = ((t3 != 0) ? f16 : f0);
        r4 = r4 + 1;
        if (cnd_1022ac) goto L_1022ac;
    }
    return r0;
}

// 0x102464: machine-generated draft
GFUNC(0x102464, u32, sub_102464, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{};
    t2 = (u32)HAND(Game_Free_B(*G<u32>(r0)));
    t4 = (u32)HAND(Game_Free_B(*G<u32>(r0 + 0xc)));
    return r0;
}

// 0x10255c: machine-generated draft
GFUNC(0x10255c, u32, sub_10255C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t4{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0);
        *G<u32>(r4) = r5;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x28) = r5;
    return r0;
}

// 0x10296c: machine-generated draft
// not decompiled yet: sub_106E40, sub_107060, sub_107A00, sub_20DE98
GFUNC(0x10296c, u32, sub_10296C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_102a00{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_107060(r0 + 0xa00);
    t2 = (u32)HAND(VecCtor(t1 + 8, 0x107b1c, 0x24, 8));
    *G<u32>(t2 + 0x120) = 0;
    t3 = (u32)sub_20DE98(t2 - 0xa08, 0xa00);
    t4 = (u32)HAND(Game_Alloc_B(0x10));
    r0 = t4;
    r1 = 0;
    r14 = 0;
    r3 = 0;
    r2 = 0;
    r6 = 0;
    r5 = t2 - 0xa08;
    r4 = t4;
    if (t4 != 0) {
        *G<u32>(r4 + 4) = r6;
        *G<u32>(r4 + 8) = r6;
        *G<u32>(r4) = 0x280;
        *G<u32>(r4 + 0xc) = r6;
        t5 = (u32)HAND(Game_Alloc(0xa00));
        *G<u32>(r4 + 0xc) = t5;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0xb2c) = r4;
    t6 = (u32)sub_106E40(r5 + 0xa00, 0, 0, 0, f0, f1);
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = -1.0f;
    f18 = 1.0f;
    r4 = 0;
L_102a00:
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f17;
    t7 = (u32)sub_107A00((r5 + ((r4 + (r4 << 3)) << 2)) + 0xa08, fr + 0, 0, 0, f18, f1);
    cnd_102a00 = (s32)(r4 + 1) < (s32)8;
    r2 = 0;
    r0 = t7;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_102a00) goto L_102a00;
    return r5;
}

// 0x102a54: machine-generated draft
GFUNC(0x102a54, u32, sub_102A54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)HAND(VecDtor(r0 + 0xa08, 0x107b64, 0x24, 8));
    return r0;
}

// 0x102a88: machine-generated draft
// not decompiled yet: sub_10779C, sub_20C118
GFUNC(0x102a88, u32, sub_102A88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{};
    t2 = (u32)sub_10779C(*G<u32>(r0 + 0x2c), 0, r2);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        return sub_20C118(*G<u32>(r4 + 0x2c), 0, 0, r3);
    }
    return r0;
}

// 0x102d5c: machine-generated draft
// not decompiled yet: sub_20BF18
GFUNC(0x102d5c, u32, sub_102D5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t2 = (u32)HAND(Game_Free(*G<u32>(r0 + 0x30)));
    t3 = *G<u32>(r0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t3;
    r0 = t2;
    if (t3 != 0) {
        t4 = *G<u32>(r5 + 0xc);
        if (t4 != 0) { t5 = (u32)HAND(Game_Free_B(t4)); }
        t6 = (u32)HAND(Game_Free(r5));
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t7 = (u32)sub_20BF18(r4 + 4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t7 - 4;
}

// 0x10310c: machine-generated draft
GFUNC(0x10310c, u32, sub_10310C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t3{};
    t2 = (u32)HAND(Game_Free(*G<u32>(r0 + 0x6f08)));
    t3 = (u32)HAND(VecDtor(r0, 0x10776c, 0x6f0, 0x10));
    return r0;
}

// 0x103158: machine-generated draft
// not decompiled yet: sub_10B054
GFUNC(0x103158, u32, sub_103158, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{};
    bool cnd_103164{};
    const Frame fr(16);   // 16 bytes of locals
    r5 = r0;
    r4 = 0;
L_103164:
    t1 = *G<u32>(r5 + (r4 << 2));
    *G<u32>(fr + 0) = t1;
    if (t1 != 0) { t2 = (u32)sub_10B054(((t1 != 0) ? (fr + 0) : t1), 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    cnd_103164 = (s32)(r4 + 1) < (s32)7;
    r0 = ((t1 != 0) ? t2 : ((t1 != 0) ? (fr + 0) : t1));
    r4 = r4 + 1;
    if (cnd_103164) goto L_103164;
    return r5;
}

// 0x103588: machine-generated draft
// not decompiled yet: sub_107C50
GFUNC(0x103588, u32, sub_103588, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_107C50(*G<u32>(0x2ef99c));
    return sub_107C50(*G<u32>(0x2ef9a0));
}

// 0x103714: machine-generated draft
// not decompiled yet: sub_1088F0
GFUNC(0x103714, u32, sub_103714, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1088F0(r0, 0, r2, r3, f0);
    return r0;
}

// 0x103760: machine-generated draft
GFUNC(0x103760, u32, sub_103760, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)HAND(VecDtor(r0, 0x112cd4, 0x174, 4));
    return r0;
}

// 0x1037c8: machine-generated draft
GFUNC(0x1037c8, u32, sub_1037C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 8) = 0xffffffff;
    return r0;
}

// 0x1037d4: machine-generated draft
// not decompiled yet: sub_10A13C, sub_10A160, sub_20B938, sub_20B94C, sub_20B970, sub_20BAC0, sub_20BC2C
GFUNC(0x1037d4, u32, sub_1037D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = (u32)sub_10A160(0x10bce0, r0);
    t2 = (u32)sub_10A13C(0x10bcc4, r0);
    t3 = (u32)sub_20B94C(1);
    t4 = (u32)sub_20B938(0, 0);
    t5 = (u32)sub_20B970(r0, 0, 0, 0);
    t6 = (u32)sub_20BAC0(r0 + 0xc, 1, 0, 0);
    t7 = (u32)sub_20BC2C(r0 + 0xc, 0, 0, 0);
    *G<u8>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    return 0;
}

// 0x10387c: machine-generated draft
GFUNC(0x10387c, u32, sub_10387C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 8) = 0xffffffff;
    return r0;
}

// 0x103a58: machine-generated draft
// not decompiled yet: sub_109918
GFUNC(0x103a58, u32, sub_103A58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_109918(0x33c2c8, *G<u32>(0x2d4e30), 0, r3);
}

// 0x103ca0: machine-generated draft
GFUNC(0x103ca0, u32, sub_103CA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(0x2f05b0);
    if (t1 != 0) { t2 = *G<u32>(0x2f05f0); }
    if (t1 != 0) { t3 = fcallx(t1, ((t1 != 0) ? t2 : r0), t1, r2, r3, f0, f1, 0, 0, f2, f3); }
    t4 = *G<u32>(0x2f05b4);
    r4 = 0x2f0570;
    r1 = t4;
    r0 = ((t1 != 0) ? t3 : ((t1 != 0) ? t2 : r0));
    if (t4 != 0) {
        return fcall(r1, *G<u32>(r4 + 0x84), 0, r2, r3);
    }
    return r0;
}

// 0x10435c: machine-generated draft
GFUNC(0x10435c, u32, sub_10435C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1044b0: machine-generated draft
// not decompiled yet: sub_20B120, sub_20B134
GFUNC(0x1044b0, u32, sub_1044B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_20B134(r0);
        t3 = (u32)HAND(Game_Free(t2));
        *G<u32>(r4) = r5;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = *G<u32>(r4 + 4);
    r0 = t4;
    if (t4 != 0) {
        t5 = (u32)sub_20B120(r0);
        t6 = (u32)HAND(Game_Free(t5));
        *G<u32>(r4 + 4) = r5;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x104660: machine-generated draft
// not decompiled yet: sub_10C97C, sub_20C770
GFUNC(0x104660, u32, sub_104660, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(0x2efab8);
    r4 = r0;
    r5 = 0x2efab8;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_10C97C(r0);
        t3 = (u32)HAND(Game_Free(t2));
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5) = 0;
    t4 = (u32)sub_20C770(r4 + 8);
    return t4 - 8;
}

// 0x104748: machine-generated draft
// not decompiled yet: sub_10B6FC, sub_10B7B4, sub_10BBB4
GFUNC(0x104748, u32, sub_104748, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t3{}, t4{}, t5{};
    t2 = (u32)HAND(Game_Free(*G<u32>(r0 + 0x534)));
    t3 = (u32)HAND(VecDtor(r0 + 0x434, 0x10bc04, 0x20, 3));
    t4 = (u32)sub_10B7B4(r0 + 0x214);
    t5 = (u32)sub_10BBB4(t4 - 0xa8);
    return sub_10B6FC(t5 - 0x16c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x104900: machine-generated draft
GFUNC(0x104900, u32, sub_104900, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x104fa4: machine-generated draft
// not decompiled yet: sub_11C05C
GFUNC(0x104fa4, u32, sub_104FA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x1ac);
    t2 = *G<u32>(r0 + 0x1b4);
    t3 = *G<u32>(0x2ef870);
    t4 = *G<u8>(t3 + 0x10);
    r4 = r0;
    r6 = 0x2ef870;
    r2 = t1;
    r5 = 0x103;
    r3 = t2;
    r1 = 0x103;
    r12 = t4;
    r0 = t3 + 0x10;
    if (t4 != 0) {
        if (r12 == 1) { t5 = (u32)sub_11C05C(((r12 == 1) ? (r0 + 0x18) : r0), 0, 0, r3); }
        r0 = ((r12 == 1) ? t5 : ((r12 == 1) ? (r0 + 0x18) : r0));
    }
    *G<u32>(r4 + 0x1b4) = 0;
    t6 = *G<u32>(r6);
    t7 = *G<u32>(r4 + 0x1b0);
    t8 = *G<u32>(r4 + 0x1b8);
    t9 = *G<u8>(t6 + 0x60);
    r7 = 0;
    r0 = t6 + 0x60;
    r2 = t7;
    r3 = t8;
    r1 = r5;
    r12 = t9;
    if (t9 != 0) {
        if (r12 == 1) { t10 = (u32)sub_11C05C(((r12 == 1) ? (r0 + 0x18) : r0), 0, 0, r3); }
        r0 = ((r12 == 1) ? t10 : ((r12 == 1) ? (r0 + 0x18) : r0));
    }
    *G<u32>(r4 + 0x1b8) = r7;
    return r0;
}

// 0x105170: machine-generated draft
// not decompiled yet: sub_107BD0, sub_10D058
GFUNC(0x105170, u32, sub_105170, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_10D058(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_107BD0(r0 + 0x60);
    t3 = (u32)sub_107BD0(t2 - 0x50);
    return t3 - 0x10;
}

// 0x105194: machine-generated draft
GFUNC(0x105194, u32, sub_105194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x2d);
    *G<u8>(r0 + 0x2c) = 1;
    if (t1 != 2) { *G<u8>(r0 + 0x2d) = ((t1 != 2) ? 0 : 1); }
    return r0;
}

// 0x10556c: machine-generated draft
// not decompiled yet: sub_10CBD8, sub_10CEC4
GFUNC(0x10556c, u32, sub_10556C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 8);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)HAND(Game_Free(r0));
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t3 = *G<u32>(r4 + 0xc);
    r0 = t3;
    if (t3 != 0) {
        t4 = (u32)HAND(Game_Free(r0));
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u32>(r4 + 4);
    r0 = t5;
    if (t5 != 0) {
        t6 = (u32)sub_10CBD8(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t7 = (u32)HAND(Game_Free(t6));
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t8 = *G<u32>(r4);
    r0 = t8;
    if (t8 != 0) {
        t9 = (u32)sub_10CEC4(r0, 0, r2, r3, f0);
        t10 = (u32)HAND(Game_Free(t9));
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t11 = *G<u32>(r4 + 0x10);
    r0 = t11;
    if (t11 != 0) {
        t14 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t15 = *G<u32>(r4 + 0x14);
    r0 = t15;
    if (t15 != 0) {
        t18 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        r1 = 0;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t19 = (u32)HAND(VecDtor(r4 + 0x40, 0x1073cc, 0x14, 2));
    t20 = (u32)HAND(VecDtor(r4 + 0x18, 0x1073cc, 0x14, 2));
    return r4;
}

// 0x10631c: machine-generated draft
GFUNC(0x10631c, u32, sub_10631C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t3{}, t6{}, t7{}, t9{};
    bool cnd_106368{}, cnd_106384{};
    r5 = 0;
    r6 = r0;
    r8 = 0x2fee1c;
    r7 = 0;
L_106330:
    t1 = *G<u32>(r6 + (r5 << 2));
    r0 = t1;
    r4 = ((t1 != 0) ? 0 : r4);
    if (t1 != 0) {
    L_106340:
        t3 = *G<u32>(*G<u32>(r6 + (r5 << 2)) + (r4 << 2));
        r0 = t3;
        if (!((t3 == 0) || (t3 == r8))) {
            t6 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
            t7 = *G<u32>(r6 + (r5 << 2));
            *G<u32>(t7 + (r4 << 2)) = r7;
            r1 = 0;
            r0 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_106368 = (u32)(u16)(r4 + 1) < 8;
        r0 = r4 + 1;
        r4 = (u32)(u16)(r4 + 1);
        if (cnd_106368) goto L_106340;
        t9 = (u32)HAND(Game_Free_B(*G<u32>(r6 + (r5 << 2))));
        *G<u32>(r6 + (r5 << 2)) = r7;
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_106384 = (u32)(u16)(r5 + 1) < 2;
    r0 = r5 + 1;
    r5 = (u32)(u16)(r5 + 1);
    if (cnd_106384) goto L_106330;
    return r0;
}

// 0x106b1c: machine-generated draft
GFUNC(0x106b1c, u32, sub_106B1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{};
    t2 = (u32)HAND(Game_Free_B(*G<u32>(r0)));
    t4 = (u32)HAND(Game_Free_B(*G<u32>(r0 + 4)));
    return r0;
}

// 0x106b54: machine-generated draft
// not decompiled yet: sub_20C998
GFUNC(0x106b54, u32, sub_106B54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t3{}, t5{};
    t1 = *G<u8>(r0 + 0x31);
    r1 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 != 0) {
        t3 = *G<u8>(*G<u32>(r0 + 0x14) + 0x34);
        r1 = t3;
        if (t3 == 0) {
            t5 = (u32)sub_20C998(*G<u32>(r0 + 0x10));
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t5 == 0) goto L_106b8c;
        }
        r0 = 1;
    }
L_106b8c:
    return r0;
}

// 0x106b90: machine-generated draft
GFUNC(0x106b90, u32, sub_106B90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x38);
    return ((t1 != 0) ? 1 : t1);
}

// 0x10711c: machine-generated draft
GFUNC(0x10711c, u32, sub_10711C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)HAND(VecDtor(r0 + 0x10, 0x110b6c, 8, 2));
    return r0;
}

// 0x1073cc: machine-generated draft
GFUNC(0x1073cc, u32, sub_1073CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{};
    t1 = *G<u32>(r0 + 0x10);
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t3 = (u32)HAND(Heap_FreeNonNull(*G<u32>(0x2ef7e4), r1));
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x10779c: machine-generated draft
// not decompiled yet: sub_209DF4
GFUNC(0x10779c, u32, sub_10779C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_209DF4(r0 + 0x20, 0, r2);
    return t1 ^ 1;
}

// 0x107bd0: machine-generated draft
// not decompiled yet: sub_11C164
GFUNC(0x107bd0, u32, sub_107BD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_11C164(r0 + 0x18);
    return t1 - 0x18;
}

// 0x107c50: machine-generated draft
// not decompiled yet: sub_20C6C4
GFUNC(0x107c50, u32, sub_107C50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x10);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_20C6C4(r0);
        *G<u32>(r4 + 0x10) = 0;
        *G<u32>(r4 + 4) = 0;
        *G<u32>(r4) = 0;
        *G<u32>(r4 + 8) = 0;
        *G<u32>(r4 + 0xc) = 0;
        *G<u32>(r4 + 0x14) = 0;
        *G<u32>(r4 + 0x18) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1080f0: machine-generated draft
// not decompiled yet: sub_10EE24, sub_209098
GFUNC(0x1080f0, u32, sub_1080F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 4);
    t3 = *G<u32>(t1 + 8);
    r4 = r0;
    r1 = t2;
    r2 = t3;
    r0 = t1;
    if (t3 != t2) {
        t4 = *G<u32>(r0 + 0xc);
        t5 = *G<u32>(r0);
        t6 = *G<u32>(r0 + 4);
        t7 = *G<u32>(t4 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2));
        t8 = *G<u32>((t4 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 4);
        t9 = *G<u32>((t4 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x14);
        r2 = t8;
        r3 = t9;
        r1 = t7;
        r5 = t5;
        r12 = t6 + 1;
        if ((s32)t5 > (s32)(t6 + 1)) goto L_1081b4;
    L_108134:
        r12 = 0;
        goto L_1081b4;
    L_10813c:
        t10 = (u32)sub_10EE24(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_108168;
    L_108150:
        *G<u32>(fr + 0) = r2;
        if (r2 != 0) {
            t11 = (u32)sub_209098(r0, r1, 1, fr + 0, f0, f1);
            r3 = 0;
            r2 = 0;
            r0 = t11;
            r1 = 0;
            r14 = 0;
        }
    L_108168:
        t12 = *G<u32>(r4 + 0x28);
        *G<u32>(r4 + 0x28) = t12 - 1;
        r0 = t12 - 1;
        if (t12 == 1) goto L_1081cc;
        t13 = *G<u32>(r4);
        t14 = *G<u32>(t13 + 4);
        t15 = *G<u32>(t13 + 8);
        r0 = t13;
        r1 = t14;
        r2 = t15;
        if (t15 == t14) goto L_1081cc;
        t16 = *G<u32>(r0 + 0xc);
        t17 = *G<u32>(r0);
        t18 = *G<u32>(r0 + 4);
        t19 = *G<u32>(t16 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2));
        t20 = *G<u32>((t16 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 4);
        t21 = *G<u32>((t16 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x14);
        r2 = t20;
        r3 = t21;
        r1 = t19;
        r5 = t17;
        r12 = t18 + 1;
        if ((s32)t17 <= (s32)(t18 + 1)) goto L_108134;
    L_1081b4:
        *G<u32>(r0 + 4) = r12;
        r0 = r4;
        if ((u32)(s32)(s8)r3 == 0) goto L_108150;
        goto L_10813c;
    }
L_1081cc:
    return r0;
}

// 0x10839c: machine-generated draft
// not decompiled yet: sub_208E08, sub_208E4C, sub_20C118
GFUNC(0x10839c, u32, sub_10839C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f4{}, f5{}, f6{}, f7{};
    u32 t1{}, t17{}, t18{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t42{}, t43{}, t45{}, t46{}, t5{}, t6{}, t7{}, t8{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t9{};
    bool cnd_108464{};
    t1 = *G<u32>(r1);
    t3 = *G<u32>(*G<u32>(0x2ef998) + 0xc);
    r4 = r0;
    r5 = r1;
    r0 = t3;
    r1 = t1;
    if (t3 == 0) goto L_108438;
L_1083c0:
    t4 = *G<u32>(r0);
    r2 = t4;
    if (t4 != r1) goto L_10842c;
    if (r0 == 0) goto L_108438;
    t5 = *G<u32>(r4);
    t6 = *G<u32>(t5 + 4);
    t7 = *G<u32>(t5 + 8);
    r0 = t5;
    r1 = t6;
    r2 = t7;
    if (t7 == t6) goto L_108514;
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<float>(t8 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2));
    t10 = *G<float>((t8 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 4);
    t11 = *G<float>((t8 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 8);
    t12 = *G<float>((t8 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0xc);
    t13 = *G<float>((t8 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x10);
    t14 = *G<float>((t8 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x14);
    t15 = *G<float>((t8 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x18);
    t16 = *G<float>((t8 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x1c);
    *G<float>(r5) = t9;
    *G<float>(r5 + 4) = t10;
    *G<float>(r5 + 8) = t11;
    *G<float>(r5 + 0xc) = t12;
    *G<float>(r5 + 0x10) = t13;
    *G<float>(r5 + 0x14) = t14;
    *G<float>(r5 + 0x18) = t15;
    *G<float>(r5 + 0x1c) = t16;
    t17 = *G<u32>((t8 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x20);
    t18 = *G<u32>((t8 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x24);
    *G<u32>(r5 + 0x28) = *G<u32>((t8 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x28);
    *G<u32>(r5 + 0x20) = t17;
    *G<u32>(r5 + 0x24) = t18;
    t20 = *G<u32>(r0 + 4);
    t21 = *G<u32>(r0);
    r2 = t21;
    r3 = t18;
    r1 = t20 + 1;
    f0 = t9;
    f1 = t10;
    f2 = t11;
    f3 = t12;
    f4 = t13;
    f5 = t14;
    f6 = t15;
    f7 = t16;
    if ((s32)t21 > (s32)(t20 + 1)) goto L_108510;
L_108424:
    r1 = 0;
    goto L_108510;
L_10842c:
    t22 = *G<u32>(r0 + 0x10);
    r0 = t22;
    if (t22 != 0) goto L_1083c0;
L_108438:
    t23 = (u32)(s32)*G<s8>(r4 + 9);
    if (t23 != 0) { t24 = (u32)sub_208E4C(((t23 != 0) ? (r4 + 4) : t23), 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    t25 = *G<u32>(r5);
    r0 = 0;
    r2 = t25;
    r3 = 0x2fd7dc;
    r12 = 0xf;
    r7 = 0x2e2750;
    r6 = 0x1c;
L_108464:
    t26 = lsrr((r2 & lslr(r12, (r6 + ((0 - r0) << 2)))), (r6 + ((0 - r0) << 2)));
    t27 = *G<u16>(r7 + (t26 << 1));
    *G<u16>((r3 + (r0 << 1)) + 0xa) = t27;
    cnd_108464 = (r0 + 1) < 8;
    r1 = t27;
    r8 = r3 + (r0 << 1);
    r0 = r0 + 1;
    if (cnd_108464) goto L_108464;
    t28 = (u32)sub_208E08(r4 + 4, r3, 1, 0, f0, f1);
    r1 = 0;
    r2 = 0;
    r0 = t28;
    r3 = 0;
    r14 = 0;
    if (t28 != 0) {
        *G<u8>(r5 + 0x15) = 1;
        return sub_20C118(*G<u32>(r4 + 0x2c), 0, 0, r3);
    }
    t30 = *G<u32>(r4);
    t31 = *G<u32>(t30 + 4);
    t32 = *G<u32>(t30 + 8);
    r0 = t30;
    r1 = t31;
    r2 = t32;
    if (t32 == t31) goto L_108514;
    t33 = *G<u32>(r0 + 0xc);
    t34 = *G<float>(t33 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2));
    t35 = *G<float>((t33 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 4);
    t36 = *G<float>((t33 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 8);
    t37 = *G<float>((t33 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0xc);
    t38 = *G<float>((t33 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x10);
    t39 = *G<float>((t33 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x14);
    t40 = *G<float>((t33 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x18);
    t41 = *G<float>((t33 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x1c);
    *G<float>(r5) = t34;
    *G<float>(r5 + 4) = t35;
    *G<float>(r5 + 8) = t36;
    *G<float>(r5 + 0xc) = t37;
    *G<float>(r5 + 0x10) = t38;
    *G<float>(r5 + 0x14) = t39;
    *G<float>(r5 + 0x18) = t40;
    *G<float>(r5 + 0x1c) = t41;
    t42 = *G<u32>((t33 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x20);
    t43 = *G<u32>((t33 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x24);
    *G<u32>(r5 + 0x28) = *G<u32>((t33 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x28);
    *G<u32>(r5 + 0x20) = t42;
    *G<u32>(r5 + 0x24) = t43;
    t45 = *G<u32>(r0 + 4);
    t46 = *G<u32>(r0);
    r2 = t46;
    r3 = t43;
    r1 = t45 + 1;
    f0 = t34;
    f1 = t35;
    f2 = t36;
    f3 = t37;
    f4 = t38;
    f5 = t39;
    f6 = t40;
    f7 = t41;
    if ((s32)t46 <= (s32)(t45 + 1)) goto L_108424;
L_108510:
    *G<u32>(r0 + 4) = r1;
L_108514:
    return r0;
}

// 0x108524: machine-generated draft
// not decompiled yet: sub_208D5C, sub_208DC0, sub_208E4C
GFUNC(0x108524, u32, sub_108524, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f4{}, f5{}, f6{}, f7{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t28{}, t29{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r1 + 0x14);
    r4 = r0;
    r5 = r1;
    r6 = 0x2ef7d8;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 4);
        t4 = (u32)sub_208DC0(*G<u32>(0x2ef998), t2);
        t5 = *G<u32>(r5 + 0x10);
        *G<u32>(r5 + 0x10) = t5 + 1;
        t7 = *G<u32>(*G<u32>(r4 + 0x30) + 8);
        if ((t5 + 1) < t7) { *G<u8>(r5 + 0x15) = (((t5 + 1) < t7) ? 5 : t7); }
        r7 = 0x2ef998;
        r1 = t5 + 1;
        r0 = (((t5 + 1) < t7) ? 5 : t7);
        r2 = 0;
        r14 = 0;
        if ((t5 + 1) < t7) goto L_10863c;
        *G<u32>(fr + 0) = r0;
        t8 = *G<u32>(r5);
        t9 = *G<u32>(r4 + 0x34);
        t10 = *G<u32>(r6);
        t12 = (u32)sub_208D5C(*G<u32>(r7), t10, t9, t8, 0.0f, 0.0f, *G<u32>(fr + 0));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t12;
        r14 = 0;
    } else {
        t13 = *G<u32>(r4 + 0x34);
        t15 = (u32)HAND(Heap_FreeNonNull(*G<u32>(r6), t13));
        r1 = 0;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x34) = 0;
    t16 = *G<u32>(r4);
    t17 = *G<u32>(t16 + 4);
    t18 = *G<u32>(t16 + 8);
    r0 = t16;
    r1 = t17;
    r2 = t18;
    if (t18 != t17) {
        t19 = *G<u32>(r0 + 0xc);
        t20 = *G<float>(t19 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2));
        t21 = *G<float>((t19 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 4);
        t22 = *G<float>((t19 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 8);
        t23 = *G<float>((t19 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0xc);
        t24 = *G<float>((t19 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x10);
        t25 = *G<float>((t19 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x14);
        t26 = *G<float>((t19 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x18);
        t27 = *G<float>((t19 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x1c);
        *G<float>(r5) = t20;
        *G<float>(r5 + 4) = t21;
        *G<float>(r5 + 8) = t22;
        *G<float>(r5 + 0xc) = t23;
        *G<float>(r5 + 0x10) = t24;
        *G<float>(r5 + 0x14) = t25;
        *G<float>(r5 + 0x18) = t26;
        *G<float>(r5 + 0x1c) = t27;
        t28 = *G<u32>((t19 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x20);
        t29 = *G<u32>((t19 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x24);
        *G<u32>(r5 + 0x28) = *G<u32>((t19 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 0x28);
        *G<u32>(r5 + 0x20) = t28;
        *G<u32>(r5 + 0x24) = t29;
        t31 = *G<u32>(r0 + 4);
        t32 = *G<u32>(r0);
        *G<u32>(r0 + 4) = (((s32)t32 <= (s32)(t31 + 1)) ? 0 : (t31 + 1));
        r2 = t32;
        r3 = t29;
        r1 = (((s32)t32 <= (s32)(t31 + 1)) ? 0 : (t31 + 1));
        f0 = t20;
        f1 = t21;
        f2 = t22;
        f3 = t23;
        f4 = t24;
        f5 = t25;
        f6 = t26;
        f7 = t27;
    }
    t33 = *G<u32>(r4);
    t34 = *G<u32>(t33 + 4);
    t35 = *G<u32>(t33 + 8);
    r0 = t33;
    r1 = t34;
    r2 = t35;
    if (t35 != t34) {
        t36 = *G<u32>(r0 + 0xc);
        t37 = *G<u32>(r4 + 0x30);
        t38 = *G<u32>(t37 + 4);
        t39 = *G<u32>(t36 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2));
        r0 = t39;
        r3 = r1 + (r1 << 1);
        r2 = t37;
        r1 = t38;
        if (t39 == t38) goto L_10863c;
    }
    return sub_208E4C(r4 + 4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
L_10863c:
    return r0;
}

// 0x108648: machine-generated draft
// not decompiled yet: sub_208D34, sub_208E7C, sub_20C118, sub_20CD48
GFUNC(0x108648, u32, sub_108648, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1086d8{};
    t1 = *G<u8>(r1 + 0x14);
    r5 = r0;
    r4 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x10);
        t3 = *G<u32>(r5 + 0x34);
        t4 = *G<u32>(t3 + (((t2 << 3) - t2) << 2));
        *G<u32>(r4 + 4) = t4;
        r0 = t3 + (((t2 << 3) - t2) << 2);
        r1 = t4;
        goto L_1086ac;
    }
    t5 = *G<u32>(r5 + 0x30);
    t6 = *G<u32>(t5 + 8);
    if (t6 > 0) { t7 = *G<u32>(r5 + 0x34); }
    if (t6 > 0) { t8 = *G<u32>(r4 + 4); }
    r0 = t5;
    r1 = 0;
    r6 = t6;
    r3 = ((t6 > 0) ? t7 : r3);
    r2 = ((t6 > 0) ? t8 : r2);
    if (t6 <= 0) goto L_1086e4;
L_108698:
    t9 = *G<u32>(r3 + (((r1 << 3) - r1) << 2));
    r0 = r3 + (((r1 << 3) - r1) << 2);
    r12 = t9;
    if (r2 != t9) goto L_1086d8;
L_1086ac:
    *G<u32>(r4 + 8) = *G<u32>(r0 + 4);
    *G<u32>(r4 + 0xc) = *G<u32>(r0 + 0xc);
    *G<u32>(r4 + 0x1c) = *G<u32>(r0 + 0x18);
    t13 = *G<u32>(r0 + 0x10);
    *G<u32>(r4 + 0x20) = t13;
    t14 = *G<u32>(r0 + 8);
    *G<u32>(r4 + 0x28) = t14;
    r1 = t13;
    r0 = t14;
    goto L_1086e4;
L_1086d8:
    cnd_1086d8 = r6 > (r1 + 1);
    r1 = r1 + 1;
    if (cnd_1086d8) goto L_108698;
L_1086e4:
    t15 = *G<u32>(r4 + 4);
    t16 = *G<u32>(0x2ef998);
    if (t15 < 0x400) { t17 = *G<u32>(t16 + 0x14); }
    if (t15 >= 0x400) { t18 = *G<u32>(t16 + 0x10); }
    r0 = ((t15 >= 0x400) ? t18 : ((t15 < 0x400) ? t17 : 0x2ef998));
    r3 = t15;
    r6 = 0;
    r12 = t16;
    if (((t15 >= 0x400) ? t18 : ((t15 < 0x400) ? t17 : 0x2ef998)) == 0) goto L_10871c;
L_108708:
    t19 = *G<u32>(r0);
    r2 = t19;
    if (t19 != r3) goto L_108778;
    r6 = ((r0 != 0) ? 1 : r6);
L_10871c:
    t20 = *G<u32>(r4 + 8);
    t22 = (u32)sub_208D34(r12, t20 & 0xff, *G<u32>(r4 + 0x1c), r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0x18) = t22;
    r0 = t22;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t22 != 0) {
        if (r6 == 0) goto L_1087a4;
    }
    t23 = *G<u8>(r4 + 0x14);
    r0 = t23;
    if (t23 != 0) {
        t24 = *G<u32>(r4 + 0x20);
        r0 = t24;
        if (t24 == 0) goto L_108788;
        t26 = (u32)sub_208E7C(r5 + 4, *G<u32>(r4 + 0x28), 1, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t26;
        r3 = 0;
        r14 = 0;
    }
L_10876c:
    *G<u8>(r4 + 0x15) = 0xb;
    return 0xb;
L_108778:
    t27 = *G<u32>(r0 + 0x1c);
    r0 = t27;
    if (t27 != 0) goto L_108708;
    goto L_10871c;
L_108788:
    t29 = (u32)sub_208E7C(r5 + 4, *G<u32>(r4 + 0x1c), 1, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r2 = 0;
    r0 = t29;
    r3 = 0;
    r14 = 0;
    goto L_10876c;
L_1087a4:
    t30 = *G<u32>(r4 + 0x20);
    r0 = t30;
    if (t30 != 0) {
        t31 = *G<u32>(r4 + 0x28);
        t33 = (u32)sub_20CD48(*G<u32>(0x2ef7d8), t31, 0xfffffffc);
        *G<u32>(r4 + 0x24) = t33;
        r0 = t33;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x15) = 6;
    return sub_20C118(*G<u32>(r5 + 0x2c), 0, 0, r3);
}

// 0x1088f0: machine-generated draft
GFUNC(0x1088f0, u32, sub_1088F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_108964{}, cnd_1089e0{};
    t1 = *G<u32>(r0 + 0xc);
    r5 = r0;
    r6 = r1;
    r8 = 0;
    r4 = t1;
    r9 = 0x2ef998;
    if (t1 != 0) {
    L_108910:
        t2 = *G<u32>(r4 + 8);
        t3 = *G<u32>(r4 + 0xc);
        t4 = *G<u32>(r4 + 0x10);
        t5 = (u32)HAND(Heap_FreeNonNull(t2, t3));
        *G<u32>(r4 + 0xc) = r8;
        t6 = *G<u32>(r4 + 0x10);
        t7 = *G<u32>(r4 + 0x14);
        if (t7 != 0) { *G<u32>(t7 + 0x10) = t6; }
        if (t7 == 0) { *G<u32>(r5 + 0xc) = t6; }
        if (t6 != 0) { t8 = *G<u32>(r4 + 0x14); }
        if (t6 != 0) { *G<u32>(t6 + 0x14) = ((t6 != 0) ? t8 : t7); }
        t9 = *G<u32>(r9 + 4);
        HAND(FreeList_Release(t9, r4));
        r0 = t9;
        r1 = 0;
        r7 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t4;
        if (t4 != 0) goto L_108910;
    }
    t10 = *G<u32>(r5 + 0x10);
    *G<u32>(r5 + 0xc) = r8;
    r4 = t10;
    if (t10 == 0) goto L_1089d0;
L_108964:
    if (r6 != 0) { t11 = *G<u32>(r4 + 0x18); }
    t12 = *G<u32>(r4 + 0x1c);
    cnd_108964 = (r6 == 0) || (((r6 != 0) ? t11 : r2) == 0);
    r2 = ((r6 != 0) ? t11 : r2);
    r7 = t12;
    if (!(cnd_108964)) {
        t13 = *G<u32>(r4 + 0x10);
        t15 = fcall(r2, t13, *G<u32>(r4), r2, r3);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t15 == 0) goto L_1089c8;
    }
    t16 = *G<u32>(r4 + 0xc);
    if (t16 != 0) { t17 = *G<u32>(r4 + 0x10); }
    if (t16 != 0) { t18 = (u32)HAND(Heap_FreeNonNull(t16, ((t16 != 0) ? t17 : r1))); }
    t19 = *G<u32>(r4 + 0x1c);
    t20 = *G<u32>(r4 + 0x20);
    *G<u32>(r4 + 0x10) = r8;
    if (t20 != 0) { *G<u32>(t20 + 0x1c) = t19; }
    r0 = t19;
    r1 = t20;
    if (t20 == 0) goto L_108a54;
L_1089b0:
    if (r0 != 0) { t21 = *G<u32>(r4 + 0x20); }
    if (r0 != 0) { *G<u32>(r0 + 0x20) = ((r0 != 0) ? t21 : r1); }
    t22 = *G<u32>(r9 + 8);
    HAND(FreeList_Release(t22, r4));
    r1 = 0;
    r0 = t22;
    r2 = 0;
    r14 = 0;
L_1089c8:
    r4 = r7;
    if (r7 != 0) goto L_108964;
L_1089d0:
    t23 = *G<u32>(r5 + 0x14);
    *G<u32>(r5 + 0x10) = r8;
    r4 = t23;
    if (t23 == 0) goto L_108a4c;
L_1089e0:
    if (r6 != 0) { t24 = *G<u32>(r4 + 0x18); }
    t25 = *G<u32>(r4 + 0x1c);
    cnd_1089e0 = (r6 == 0) || (((r6 != 0) ? t24 : r2) == 0);
    r2 = ((r6 != 0) ? t24 : r2);
    r7 = t25;
    if (!(cnd_1089e0)) {
        t26 = *G<u32>(r4 + 0x10);
        t28 = fcall(r2, t26, *G<u32>(r4), r2, r3);
        r0 = t28;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t28 == 0) goto L_108a44;
    }
    t29 = *G<u32>(r4 + 0xc);
    if (t29 != 0) { t30 = *G<u32>(r4 + 0x10); }
    if (t29 != 0) { t31 = (u32)HAND(Heap_FreeNonNull(t29, ((t29 != 0) ? t30 : r1))); }
    t32 = *G<u32>(r4 + 0x1c);
    t33 = *G<u32>(r4 + 0x20);
    *G<u32>(r4 + 0x10) = r8;
    if (t33 != 0) { *G<u32>(t33 + 0x1c) = t32; }
    r0 = t32;
    r1 = t33;
    if (t33 == 0) goto L_108a68;
L_108a2c:
    if (r0 != 0) { t34 = *G<u32>(r4 + 0x20); }
    if (r0 != 0) { *G<u32>(r0 + 0x20) = ((r0 != 0) ? t34 : r1); }
    t35 = *G<u32>(r9 + 8);
    HAND(FreeList_Release(t35, r4));
    r1 = 0;
    r0 = t35;
    r2 = 0;
    r14 = 0;
L_108a44:
    r4 = r7;
    if (r7 != 0) goto L_1089e0;
L_108a4c:
    *G<u32>(r5 + 0x14) = r8;
    return r0;
L_108a54:
    t36 = *G<u32>(r4);
    if (t36 < 0x400) { *G<u32>(r5 + 0x14) = r0; }
    if (t36 >= 0x400) { *G<u32>(r5 + 0x10) = r0; }
    r1 = t36;
    goto L_1089b0;
L_108a68:
    t37 = *G<u32>(r4);
    if (t37 < 0x400) { *G<u32>(r5 + 0x14) = r0; }
    if (t37 >= 0x400) { *G<u32>(r5 + 0x10) = r0; }
    r1 = t37;
    goto L_108a2c;
}

// 0x108bf0: machine-generated draft
// not decompiled yet: sub_20BB60, sub_20C998
GFUNC(0x108bf0, u32, sub_108BF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    r4 = r0;
    goto L_108c18;
L_108bfc:
    t1 = (u32)sub_20C998(r4);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_108c44;
    t2 = (u32)sub_20BB60(r4 + 0x8c, 0, 0, r3);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_108c18:
    t3 = *G<u32>(r4 + 0x54);
    t4 = *G<u32>(r4 + 0x5c);
    r0 = t3;
    r1 = t4;
    if (t3 == t4) goto L_108bfc;
    t5 = *G<u32>(r4 + 4);
    r0 = t5;
    if (t5 == 2) {
        t6 = *G<u32>(r4 + 0x58);
        t7 = *G<u32>(r4 + 0x60);
        r0 = t6;
        r1 = t7;
        if (t6 == t7) goto L_108bfc;
    }
L_108c44:
    return r0;
}

// 0x108c48: machine-generated draft
GFUNC(0x108c48, u32, sub_108C48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_108c74{};
    t1 = *G<u32>(r0 + 0x54);
    t2 = *G<u32>(r0 + 0x5c);
    r1 = t1;
    r2 = t2;
    if (t1 != t2) {
        t3 = *G<u32>(r0 + 4);
        r1 = t3;
        if (t3 == 2) {
            t4 = *G<u32>(r0 + 0x58);
            t5 = *G<u32>(r0 + 0x60);
            r2 = t4;
            r3 = t5;
            if (t4 == t5) goto L_108c94;
        }
        t6 = *G<u32>(r0 + 0x5c);
        *G<u32>(r0 + 0x5c) = t6 + 1;
        cnd_108c74 = r1 != 2;
        r2 = t6;
        r1 = t6 + 1;
        if (!(cnd_108c74)) {
            t7 = *G<u32>(r0 + 0x60);
            *G<u32>(r0 + 0x60) = t7 + 1;
            r1 = t7 + 1;
        }
    }
L_108c94:
    return r0;
}

// 0x108c98: machine-generated draft
// not decompiled yet: sub_20B108, sub_20D308
GFUNC(0x108c98, u32, sub_108C98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)HAND(VecCtor(r0 + 0x38, 0x110b70, 4, 2));
    t2 = (u32)HAND(VecCtor(t1 + 8, 0x110b70, 4, 2));
    t3 = (u32)HAND(VecCtor(t2 + 8, 0x110b70, 4, 2));
    *G<u32>(t3 + 8) = 0;
    *G<u32>(t3 + 0x24) = 0;
    *G<u32>(t3 + 0x28) = 0;
    *G<u32>(fr + 0) = 0;
    t4 = (u32)sub_20B108(fr + 0, 0, 0, 0);
    r3 = 0;
    r7 = 0;
    r0 = t4;
    r1 = t4 >> 0x1f;
    r2 = 0;
    r14 = 0;
    r5 = t3 - 0x48;
    r4 = t3 + 0x24;
    r6 = t3 + 0x28;
    if ((t4 >> 0x1f) == 0) {
        t5 = *G<u32>(fr + 0);
        *G<u32>(r6) = t5;
        r1 = t5;
        r0 = 0;
    }
    if ((r0 >> 0x1f) != 0) { t6 = (u32)sub_20D308(r0); }
    *G<u32>(r5 + 0x74) = r7;
    *G<u32>(r4 + 0x20) = r7;
    *G<u32>(r4 + 0x24) = r7;
    *G<u8>(r4 + 0x2c) = r7;
    *G<u8>(r4 + 0x2d) = r7;
    *G<u32>(r4 - 0x4c) = r7;
    *G<u32>(r4 - 0x48) = r7;
    *G<u32>(r4 - 0x40) = r7;
    *G<u32>(r4 - 0x3c) = r7;
    return r4 - 0x6c;
}

// 0x1098b8: machine-generated draft
// not decompiled yet: sub_208868
GFUNC(0x1098b8, u32, sub_1098B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x3157e1) = 0;
    *G<u8>(0x3157e0) = r1;
    *G<u16>(0x3157e2) = 0xb365;
    *G<u32>(0x3157e8) = r2;
    *G<u32>(0x3157e4) = r0;
    return sub_208868(0x3157e0, 0, 0, r0);
}

// 0x1098f0: machine-generated draft
// not decompiled yet: sub_110CB8, sub_20D6E8
GFUNC(0x1098f0, u32, sub_1098F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_110CB8(r0 + 0x18, r1, r2, (u32)(u16)r3);
    if (t1 == 0) { t2 = (u32)sub_20D6E8(0, 0, 0, 0); }
    *G<u32>(r0 + 0x54) = 0;
    return 0;
}

// 0x10a114: machine-generated draft
// not decompiled yet: sub_10A160
GFUNC(0x10a114, u32, sub_10A114, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0 + 8) = 0xffffffff;
    t1 = (u32)sub_10A160(0, 0);
    *G<u32>(0x2f059c) = 0;
    *G<u32>(0x2f05dc) = 0;
    return 0;
}

// 0x10b58c: machine-generated draft
// not decompiled yet: sub_112BD0, sub_112C60, sub_11994C, sub_123E14, sub_2077F4, sub_207860, sub_207E38
GFUNC(0x10b58c, u32, sub_10B58C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t4{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x2db);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r4 + 0x2db) = 0;
        t2 = (u32)sub_207860(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t4 = (u32)sub_2077F4(*G<u32>(r4 + 0x154), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(r4 + 0x154) = 0;
        t6 = (u32)sub_2077F4(*G<u32>(r4 + 0x158), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(r4 + 0x158) = 0;
        t7 = (u32)sub_11994C(2, r4 + 0x194, 0, 0, 0.0f);
        t8 = *G<u32>(r4);
        if (t8 != 0) { t9 = (u32)sub_207E38(t8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        *G<u32>(r4) = 0;
        *G<u32>(r4 + 4) = 0;
        *G<u32>(r4 + 0x130) = 0;
        t10 = (u32)sub_112BD0(r4 + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r5 = 0;
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t11 = (u32)sub_123E14(r4 + 0xf0);
    t12 = (u32)sub_112C60(t11 - 0xe8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return t12 - 8;
}

// 0x10b7b4: machine-generated draft
// not decompiled yet: sub_112A0C
GFUNC(0x10b7b4, u32, sub_10B7B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_112A0C(r0 + 0xc);
    return t1 - 0xc;
}

// 0x10bbb4: machine-generated draft
GFUNC(0x10bbb4, u32, sub_10BBB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x2e2108;
    return r0;
}

// 0x10bca8: machine-generated draft
GFUNC(0x10bca8, u32, sub_10BCA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x2e2624;
    *G<u32>(r0 + 0x678) = 0;
    *G<u32>(r0 + 0x67c) = 0;
    return r0;
}

// 0x10c8dc: machine-generated draft
// not decompiled yet: sub_20B108, sub_20D308
GFUNC(0x10c8dc, u32, sub_10C8DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x18) = 2;
    *G<float>(r0 + 0x1c) = -1.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x24) = -4.0f;
    *G<float>(r0 + 0x28) = 4.0f;
    *G<u8>(r0 + 0x2c) = 0;
    *G<u8>(r0 + 0x2d) = 0;
    *G<u8>(r0 + 0x2e) = 0;
    *G<u8>(r0 + 0x2f) = 0;
    *G<u8>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_20B108(fr + 0, 0, r0 + 0x1c, r3);
    r1 = t1 >> 0x1f;
    r2 = 0;
    r4 = r0 + 0x34;
    r5 = r0 + 0x38;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if ((t1 >> 0x1f) == 0) {
        t2 = *G<u32>(fr + 0);
        *G<u32>(r5) = t2;
        r1 = t2;
        r0 = 0;
    }
    if ((r0 >> 0x1f) != 0) { t3 = (u32)sub_20D308(r0); }
    return r4 - 0x34;
}

// 0x10cbd8: machine-generated draft
GFUNC(0x10cbd8, u32, sub_10CBD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)HAND(VecDtor(r0, 0x114004, 0xf7c, 2));
    return r0;
}

// 0x10cec4: machine-generated draft
GFUNC(0x10cec4, u32, sub_10CEC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t4{};
    bool cnd_10ceec{};
    r5 = r0;
    r4 = 0;
L_10ced0:
    t1 = *G<u32>((r5 + (r4 << 2)) + 0x38);
    r0 = t1;
    if (t1 != 0) {
        t4 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_10ceec = (s32)(r4 + 1) < (s32)4;
    r4 = r4 + 1;
    if (cnd_10ceec) goto L_10ced0;
    return r5;
}

// 0x10e8c4: machine-generated draft
GFUNC(0x10e8c4, float, sub_10E8C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0.0f;
}

// 0x10ea24: machine-generated draft
// not decompiled yet: sub_20BAFC, sub_20BB60
GFUNC(0x10ea24, u32, sub_10EA24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_20BB60(r0 + 0x20, 0, 0, r3);
    return sub_20BAFC(r0 + 0x20, 0, 0, 0);
}

// 0x10ecf4: machine-generated draft
// not decompiled yet: sub_1242CC, sub_1242D8, sub_127E78, sub_127E88
GFUNC(0x10ecf4, u32, sub_10ECF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u8>(r0);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != r1) {
        if (r5 != 0) {
            if (r5 == 1) goto L_10ed34;
            goto L_10ed58;
        }
        t2 = (u32)sub_127E78(r4 + 0x18);
        r0 = t2;
        r1 = 0;
        r14 = 0;
        goto L_10ed58;
    L_10ed34:
        t3 = (u32)sub_1242CC(r4 + 8);
        t4 = (u32)sub_1242D8(r4 + 8);
        t5 = (u32)sub_127E88(r4 + 0x18, t4, t3);
        r0 = t5;
        r14 = 0;
        r6 = t3;
        r1 = t4;
        r2 = 0;
    L_10ed58:
        *G<u8>(r4) = r5;
    }
    return r0;
}

// 0x10f67c: machine-generated draft
// not decompiled yet: sub_11CE50, sub_11CE78
GFUNC(0x10f67c, u32, sub_10F67C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_11CE78(0x2fe898, 0, r2);
    r4 = 0x2fe84c;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) {
        t2 = (u32)sub_11CE50(r4 + 4, 0, r2);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 0) goto L_10f6a8;
    }
    r0 = 1;
L_10f6a8:
    return r0;
}

// 0x10f6b0: machine-generated draft
// not decompiled yet: sub_11E0FC
GFUNC(0x10f6b0, u32, sub_10F6B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(0x2efdd8) = r0;
    *G<u32>(fr + 0) = r0;
    t1 = (u32)sub_11E0FC(fr + 0, 0x30301c8);
    return 0;
}

// 0x1113f8: machine-generated draft
// not decompiled yet: sub_11EF80, sub_20D6E8
GFUNC(0x1113f8, u32, sub_1113F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_11EF80(r0);
    r0 = t1 >> 0x1f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t1 >> 0x1f) != 0) {
        return sub_20D6E8(0, 0, 0, r3);
    }
    return r0;
}

// 0x111414: machine-generated draft
// not decompiled yet: sub_11EFBC, sub_20D6E8
GFUNC(0x111414, u32, sub_111414, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(0x2d7b80);
    *G<u32>(fr + 0) = r3;
    t2 = (u32)sub_11EFBC(t1, r0, r1, r2, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t2 >> 0x1f;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if ((t2 >> 0x1f) != 0) {
        return sub_20D6E8(0, 0, 0, r3);
    }
    return r0;
}

// 0x111450: machine-generated draft
// not decompiled yet: sub_11F018, sub_20D6E8
GFUNC(0x111450, u32, sub_111450, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_11F018(r0);
    r0 = t1 >> 0x1f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t1 >> 0x1f) != 0) {
        return sub_20D6E8(0, 0, 0, r3);
    }
    return r0;
}

// 0x11146c: machine-generated draft
// not decompiled yet: sub_11F054, sub_20D6E8
GFUNC(0x11146c, u32, sub_11146C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(0x2d7b80);
    *G<u32>(fr + 0) = r3;
    t2 = (u32)sub_11F054(t1, r0, r1, r2, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t2 >> 0x1f;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if ((t2 >> 0x1f) != 0) {
        return sub_20D6E8(0, 0, 0, r3);
    }
    return r0;
}

// 0x1114a8: machine-generated draft
// not decompiled yet: sub_11F0B0, sub_20D6E8
GFUNC(0x1114a8, u32, sub_1114A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_11F0B0(r0);
    r0 = t1 >> 0x1f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t1 >> 0x1f) != 0) {
        return sub_20D6E8(0, 0, 0, r3);
    }
    return r0;
}

// 0x1114c4: machine-generated draft
// not decompiled yet: sub_11F0EC, sub_20D6E8
GFUNC(0x1114c4, u32, sub_1114C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_11F0EC(r0);
    r0 = t1 >> 0x1f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t1 >> 0x1f) != 0) {
        return sub_20D6E8(0, 0, 0, r3);
    }
    return r0;
}

// 0x1115f8: machine-generated draft
// not decompiled yet: sub_11F158, sub_20D6E8
GFUNC(0x1115f8, u32, sub_1115F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_11F158(r0);
    r0 = t1 >> 0x1f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t1 >> 0x1f) != 0) {
        return sub_20D6E8(0, 0, 0, r3);
    }
    return r0;
}

// 0x111614: machine-generated draft
// not decompiled yet: sub_11F194, sub_20D6E8
GFUNC(0x111614, u32, sub_111614, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_11F194(r0);
    r0 = t1 >> 0x1f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t1 >> 0x1f) != 0) {
        return sub_20D6E8(0, 0, 0, r3);
    }
    return r0;
}

// 0x111630: machine-generated draft
// not decompiled yet: sub_11F1D0, sub_20D6E8
GFUNC(0x111630, u32, sub_111630, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_11F1D0(r0);
    r0 = t1 >> 0x1f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t1 >> 0x1f) != 0) {
        return sub_20D6E8(0, 0, 0, r3);
    }
    return r0;
}

// 0x111668: machine-generated draft
// not decompiled yet: sub_11F248, sub_20D6E8
GFUNC(0x111668, u32, sub_111668, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_11F248(r0);
    r0 = t1 >> 0x1f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t1 >> 0x1f) != 0) {
        return sub_20D6E8(0, 0, 0, r3);
    }
    return r0;
}

// 0x111684: machine-generated draft
// not decompiled yet: sub_11F494, sub_11F54C, sub_204D04, sub_204D14, sub_204D24, sub_204D30
GFUNC(0x111684, u32, sub_111684, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = (u32)sub_204D30();
    r0 = ((t1 == 0) ? 0x202bf8 : t1);
    r14 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(0x2d7b7c);
        t3 = (u32)sub_204D24();
        t4 = (u32)sub_11F54C(t3, t2, 0);
        r0 = t4 >> 0x1f;
        r4 = t2;
        r14 = 0;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r5 = t4;
        if ((t4 >> 0x1f) == 0) {
            t5 = (u32)sub_204D14();
            r0 = t5;
            r14 = 0;
            if (t5 != 0) {
                t6 = (u32)sub_204D04();
                t7 = (u32)sub_11F494(t6 + 0x30, 0);
                r4 = 0;
                r0 = t7;
                r14 = 0;
                r1 = 0;
                r2 = 0;
                r3 = 0;
            }
        }
        r0 = r5;
    }
    return r0;
}

// 0x1116ec: machine-generated draft
// not decompiled yet: sub_11F494, sub_11F590, sub_204D04, sub_204D14, sub_204D24, sub_204D30
GFUNC(0x1116ec, u32, sub_1116EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_204D30();
    r0 = ((t1 == 0) ? 0x202bf8 : t1);
    r14 = 0;
    if (t1 != 0) {
        t2 = (u32)sub_204D24();
        t3 = (u32)sub_11F590(t2);
        r0 = t3 >> 0x1f;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r5 = t3;
        if ((t3 >> 0x1f) == 0) {
            t4 = (u32)sub_204D14();
            r0 = t4;
            r14 = 0;
            if (t4 != 0) {
                t5 = (u32)sub_204D04();
                t6 = (u32)sub_11F494(t5 + 0x30, 1);
                r4 = 1;
                r0 = t6;
                r14 = 0;
                r1 = 1;
                r2 = 0;
                r3 = 0;
            }
        }
        r0 = r5;
    }
    return r0;
}

// 0x11176c: machine-generated draft
// not decompiled yet: sub_2080C8, sub_2080F4
GFUNC(0x11176c, u32, sub_11176C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{};
    bool cnd_11176c{};
    cnd_11176c = r0 == 0;
    r4 = r0;
    r0 = ((r0 == 0) ? 3 : r0);
    if (!(cnd_11176c)) {
        r0 = ((r4 == 1) ? 2 : r0);
        if (r4 != 1) {
            if (r0 != 2) goto L_1117ac;
            return sub_2080F4(1);
        }
    }
    t1 = (u32)sub_2080F4(r0);
    return sub_2080C8(r4, 0, r2);
L_1117ac:
    return r0;
}

// 0x1117b0: machine-generated draft
GFUNC(0x1117b0, u32, sub_1117B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2f0548) = 1;
    return 1;
}

// 0x1117d4: machine-generated draft
// not decompiled yet: sub_11F658, sub_11F668, sub_11F7AC, sub_11FB58, sub_11FC48, sub_2080C8, sub_2080F4, sub_208104, sub_208140, sub_20B374, sub_20D194, sub_20D45C
GFUNC(0x1117d4, u32, sub_1117D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)(s32)*G<s8>(0x2f0570);
    if (t1 != 0) { *G<u8>(0x2f0570) = 0; }
    r6 = 0;
    r4 = 0x2f0570;
    r5 = t1;
    r7 = ((t1 != 0) ? 0 : r7);
    if (t1 != 0) {
        t2 = (u32)sub_2080F4(3);
        t3 = (u32)sub_2080C8(r7, 0, r2);
        r0 = t3;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    }
    t4 = (u32)sub_11F658();
    r0 = t4;
    r14 = 0;
    if (t4 == 0) {
        t5 = (u32)sub_208104();
        r0 = t5;
        r14 = 0;
        if (t5 == 0) goto L_1118a8;
    }
    t6 = (u32)sub_11FB58(1);
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 != 0) {
        t7 = (u32)sub_11F668(0);
        t8 = (u32)sub_20D45C();
        r0 = t8;
        r1 = 0;
        r14 = 0;
        if (t8 != 0) {
            t9 = (u32)sub_20D45C();
            r0 = t9;
            r14 = 0;
            if (t9 != 2) goto L_11188c;
        }
        t10 = (u32)sub_20D194(0, 0, r2);
        t11 = *G<u32>(r4 + 0x38);
        if (t11 != 0) { t12 = *G<u32>(r4 + 0x78); }
        if (t11 != 0) { t13 = fcall(t11, ((t11 != 0) ? t12 : t10)); }
        r1 = t11;
        r0 = ((t11 != 0) ? t13 : ((t11 != 0) ? t12 : t10));
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_11188c:
        t14 = (u32)sub_11FC48(0, 0, r2);
        t16 = (u32)sub_11F7AC(0, 0, *G<u32>(0x2f0528));
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1118a8:
    t17 = *G<u32>(r4 + 0x90);
    t18 = *G<u32>(r4 + 0x94);
    *G<u32>(fr + 8) = t17;
    *G<u32>(fr + 0xc) = t18;
    *G<u32>(fr + 0) = r6;
    t19 = (u32)sub_20B374(0, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r0 = t19;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    if (r5 != 0) {
        *G<u8>(r4) = 1;
        return sub_208140();
    }
    return r0;
}

// 0x1118f8: machine-generated draft
GFUNC(0x1118f8, u32, sub_1118F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2f0548) = 0;
    return 0;
}

// 0x11191c: machine-generated draft
// not decompiled yet: sub_11F7AC, sub_11F8F4, sub_11F978, sub_11FC48, sub_11FCD4, sub_2080C8, sub_2080F4, sub_208140, sub_20B374, sub_20D194
GFUNC(0x11191c, u32, sub_11191C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)(s32)*G<s8>(0x2f0570);
    if (t1 != 0) { *G<u8>(0x2f0570) = 0; }
    r5 = 0;
    r4 = 0x2f0570;
    r6 = t1;
    r7 = ((t1 != 0) ? 0 : r7);
    if (t1 != 0) {
        t2 = (u32)sub_2080F4(3);
        t3 = (u32)sub_2080C8(r7, 0, r2);
        r0 = t3;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    }
    t4 = (u32)sub_20D194(0, 0, r2);
    t5 = *G<u32>(r4 + 0x38);
    if (t5 != 0) { t6 = *G<u32>(r4 + 0x78); }
    if (t5 != 0) { t7 = fcall(t5, ((t5 != 0) ? t6 : t4)); }
    *G<u32>(fr + 0) = r5;
    t8 = (u32)sub_11F8F4(2, 0, fr + 8, fr + 4, 0.0f, 0.0f, *G<u32>(fr + 0));
    t9 = *G<u32>(fr + 8);
    if (t9 != 0) { t10 = *G<u32>(fr + 4); }
    r1 = t10;
    r0 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x2f0528;
    if (!((t9 != 0) && (t9 != t10))) {
        t11 = (u32)sub_11FC48(0, 0, r2);
        t13 = (u32)sub_11F7AC(0, 0, *G<u32>(r7));
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t14 = (u32)sub_11FCD4(r0, 0, r2);
        t15 = *G<u32>(fr + 8);
        t17 = (u32)sub_11F978(t15, 0, 0, *G<u32>(r7));
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t18 = *G<u32>(r4 + 0x90);
    t19 = *G<u32>(r4 + 0x94);
    *G<u32>(fr + 8) = t18;
    *G<u32>(fr + 0xc) = t19;
    *G<u32>(fr + 0) = r5;
    t20 = (u32)sub_20B374(0, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r0 = t20;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    if (r6 != 0) {
        *G<u8>(r4) = 1;
        return sub_208140();
    }
    return r0;
}

// 0x111a28: machine-generated draft
GFUNC(0x111a28, u32, sub_111A28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2f0547) = 1;
    return 1;
}

// 0x111a4c: machine-generated draft
GFUNC(0x111a4c, u32, sub_111A4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2f0547) = 0;
    return 0;
}

// 0x111aa8: machine-generated draft
// not decompiled yet: sub_11FE70, sub_20CE80, sub_20D058, sub_20D0C8
GFUNC(0x111aa8, u32, sub_111AA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_20D0C8(0, 0, r2);
    *G<u32>(fr + 0) = fr + 4;
    t2 = (u32)sub_11FE70(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    if ((t2 >> 0x1f) != 0) { t4 = (u32)sub_20CE80(t2, 0x111ae8); }
    t5 = (u32)sub_20D058();
    t6 = (u32)(s32)*G<s8>(fr + 4);
    return t6;
}

// 0x111b0c: machine-generated draft
GFUNC(0x111b0c, u32, sub_111B0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2f0544) = r0;
    return r0;
}

// 0x111b1c: machine-generated draft
GFUNC(0x111b1c, u32, sub_111B1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2f0543) = r0;
    return r0;
}

// 0x111b2c: machine-generated draft
GFUNC(0x111b2c, u32, sub_111B2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2f0543) = 0;
    return 0;
}

// 0x111b68: machine-generated draft
GFUNC(0x111b68, u32, sub_111B68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2f0542) = r0;
    return r0;
}

// 0x111b78: machine-generated draft
GFUNC(0x111b78, u32, sub_111B78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2f0542) = 0;
    return 0;
}

// 0x111b8c: machine-generated draft
// not decompiled yet: sub_11FFD8, sub_20CE80, sub_20CEC8, sub_20D058, sub_20D0C8
GFUNC(0x111b8c, u32, sub_111B8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_20D0C8(0, 0, r2);
    t2 = (u32)sub_20CEC8();
    t3 = (u32)sub_11FFD8(t2);
    if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_20CE80(t3, 0x111ba4); }
    return sub_20D058();
}

// 0x111cc8: machine-generated draft
GFUNC(0x111cc8, float, sub_111CC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r12{};
    float f2{}, f3{}, f4{};
    u32 t1{}, t2{};
    float t3{}, t4{};
    bool cnd_111ce8{}, cnd_111dd0{};
    const Frame fr(20, 8);   // 12 bytes of locals, 2 stack arguments
    *G<u32>(fr + 12) = a4;
    *G<u32>(fr + 16) = a5;
    t1 = *G<u32>(fr + 0x10);
    t2 = *G<u32>(fr + 0xc);
    r4 = t1;
    r12 = t2;
    f0 = 0.0f;
    f3 = 1.0f;
    r5 = t1 - t2;
    if ((s32)r2 < (s32)0) {
        cnd_111ce8 = (s32)(0 - r2) <= (s32)r12;
        f1 = (((s32)(0 - r2) <= (s32)r12) ? f0 : f1);
        r2 = 0 - r2;
        if (!(cnd_111ce8)) {
            f1 = (((s32)r4 <= (s32)r2) ? f3 : f1);
            if ((s32)r4 > (s32)r2) {
                f1 = (float)(s32)(r2 - r12) / (float)(s32)r5;
                f2 = (float)(s32)(r2 - r12);
                f4 = (float)(s32)r5;
                r2 = r2 - r12;
            }
        }
        *G<float>(r0) = -f1;
        f1 = -f1;
    } else {
        f1 = (((s32)r2 <= (s32)r12) ? f0 : f1);
        if ((s32)r2 > (s32)r12) {
            f1 = (((s32)r4 <= (s32)r2) ? f3 : f1);
            if ((s32)r4 > (s32)r2) {
                f1 = (float)(s32)(r2 - r12) / (float)(s32)r5;
                f2 = (float)(s32)(r2 - r12);
                f4 = (float)(s32)r5;
                r2 = r2 - r12;
            }
        }
        *G<float>(r0) = f1;
    }
    if ((s32)r3 < (s32)0) {
        r2 = 0 - r3;
        if ((s32)(0 - r3) > (s32)r12) {
            f0 = (((s32)r4 <= (s32)r2) ? f3 : f0);
            if ((s32)r4 > (s32)r2) {
                f0 = (float)(s32)(r2 - r12) / (float)(s32)r5;
                f1 = (float)(s32)(r2 - r12);
                f2 = (float)(s32)r5;
                r2 = r2 - r12;
            }
        }
        *G<float>(r1) = -f0;
        f0 = -f0;
    } else {
        if ((s32)r3 > (s32)r12) {
            f0 = (((s32)r4 <= (s32)r3) ? f3 : f0);
            if ((s32)r4 > (s32)r3) {
                r2 = r3 - r12;
                f0 = (float)(s32)(r3 - r12) / (float)(s32)r5;
                f1 = (float)(s32)(r3 - r12);
                f2 = (float)(s32)r5;
            }
        }
        *G<float>(r1) = f0;
    }
    t3 = *G<float>(r0);
    cnd_111dd0 = (s32)f2u(sqrtf(((t3 * t3) + f0 * f0))) <= (s32)0x3f800000;
    f2 = t3;
    f1 = (t3 * t3) + f0 * f0;
    r2 = f2u(sqrtf(((t3 * t3) + f0 * f0)));
    f0 = sqrtf(((t3 * t3) + f0 * f0));
    if (!(cnd_111dd0)) {
        *G<float>(r0) = f2 / f0;
        t4 = *G<float>(r1);
        *G<float>(r1) = t4 / f0;
        f1 = t4 / f0;
        f2 = t4;
        f0 = f3;
    }
    return f0;
}

// 0x1126cc: machine-generated draft
// not decompiled yet: sub_12354C, sub_12366C, sub_1236D8
GFUNC(0x1126cc, u32, sub_1126CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_11274c{}, cnd_11279c{}, cnd_1127c8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0xc4);
    r5 = r0;
    r7 = 0;
    r4 = 0;
    r6 = t2;
    r0 = t1;
    if ((s32)t2 > (s32)0) {
    L_1126ec:
        t3 = *G<u32>(r5);
        t4 = *G<u32>(t3 + 0xc8);
        t5 = ((t4 == 0) ? r7 : ((t4 != 0) ? ((t3 + 0xc8) + t4) : (t3 + 0xc8)));
        t6 = *G<u32>(t5 + (r4 << 2));
        t7 = ((t6 == 0) ? r7 : ((t6 != 0) ? ((t5 + (r4 << 2)) + t6) : (t5 + (r4 << 2))));
        t8 = *G<u32>(t7 + 0x18);
        r0 = t8;
        r1 = t6;
        if ((t8 & 1) != 0) {
            t9 = *G<u32>(r5);
            t10 = *G<u32>(t9 + 0xc8);
            t11 = ((t10 == 0) ? r7 : ((t10 != 0) ? ((t9 + 0xc8) + t10) : (t9 + 0xc8)));
            t12 = *G<u32>(t11 + (r4 << 2));
            t13 = ((t12 == 0) ? r7 : ((t12 != 0) ? ((t11 + (r4 << 2)) + t12) : (t11 + (r4 << 2))));
            *G<u32>(fr + 0) = t13;
            t14 = (u32)sub_1236D8(fr + 0, 0, 0, r3, f0, f1);
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_11274c = (s32)(r4 + 1) < (s32)r6;
        r4 = r4 + 1;
        if (cnd_11274c) goto L_1126ec;
    }
    t15 = *G<u32>(r5);
    t16 = *G<u32>(t15 + 0xbc);
    r0 = t15;
    r4 = 0;
    r6 = t16;
    if ((s32)t16 > (s32)0) {
    L_11276c:
        t17 = *G<u32>(r5);
        t18 = *G<u32>(t17 + 0xc0);
        t19 = ((t18 == 0) ? r7 : ((t18 != 0) ? ((t17 + 0xc0) + t18) : (t17 + 0xc0)));
        r0 = t19;
        r1 = t18;
        if (t19 != 0) {
            t20 = *G<u32>((r0 + (r4 << 4)) + 0x28);
            t21 = ((t20 != 0) ? (((t20 == 0) ? r7 : ((r0 + (r4 << 4)) + 0x28)) + t20) : ((t20 == 0) ? r7 : ((r0 + (r4 << 4)) + 0x28)));
            r0 = t21;
            r1 = t20;
        }
        *G<u32>(fr + 0) = r0;
        t22 = (u32)sub_12354C(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        cnd_11279c = (s32)(r4 + 1) < (s32)r6;
        r0 = t22;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_11279c) goto L_11276c;
    }
    t23 = *G<u32>(r5);
    t24 = *G<u32>(t23 + 0xb4);
    r0 = t23;
    r4 = 0;
    r6 = t24;
    if ((s32)t24 > (s32)0) {
    L_1127c8:
        t25 = *G<u32>(r5);
        t26 = *G<u32>(t25 + 0xb8);
        t27 = ((t26 == 0) ? r7 : ((t26 != 0) ? ((t25 + 0xb8) + t26) : (t25 + 0xb8)));
        t28 = *G<u32>(t27 + (r4 << 2));
        t29 = ((t28 == 0) ? r7 : ((t28 != 0) ? ((t27 + (r4 << 2)) + t28) : (t27 + (r4 << 2))));
        *G<u32>(fr + 0) = t29;
        t30 = (u32)sub_12366C(fr + 0, 0, 0, r3, f0, f1);
        cnd_1127c8 = (s32)(r4 + 1) < (s32)r6;
        r0 = t30;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_1127c8) goto L_1127c8;
    }
    return r0;
}

// 0x1129a8: machine-generated draft
GFUNC(0x1129a8, u32, sub_1129A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 8) = 0x2f;
    *G<u8>(r0 + 9) = 0;
    return r0;
}

// 0x112a0c: machine-generated draft
GFUNC(0x112a0c, u32, sub_112A0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x2e222c;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x112a8c: machine-generated draft
GFUNC(0x112a8c, u32, sub_112A8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x40) = 0;
    return r0;
}

// 0x112ab4: machine-generated draft
// not decompiled yet: sub_129CE0, sub_2044D4, sub_204598
GFUNC(0x112ab4, u32, sub_112AB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t6{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_204598(r4, 0, r2, 0, f0);
        t4 = (u32)sub_129CE0(*G<u32>(r4), 3);
        t6 = (u32)sub_2044D4(*G<u32>(r4));
        *G<u32>(r4) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x112b08: machine-generated draft
// not decompiled yet: sub_129CE0, sub_2044D4, sub_204598
GFUNC(0x112b08, u32, sub_112B08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t6{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_204598(r4, 0, r2, 0, f0);
        t4 = (u32)sub_129CE0(*G<u32>(r4), 3);
        t6 = (u32)sub_2044D4(*G<u32>(r4));
        *G<u32>(r4) = 0;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x112bd0: machine-generated draft
// not decompiled yet: sub_124DB8, sub_203F7C, sub_2077F4, sub_207860
GFUNC(0x112bd0, u32, sub_112BD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_112be8{};
    t1 = *G<u8>(r0 + 0xe4);
    r5 = r0;
    r4 = ((t1 != 0) ? 0 : r4);
    r0 = t1;
    if (t1 != 0) {
    L_112be8:
        t2 = (u32)sub_124DB8(r4);
        cnd_112be8 = (s32)(r4 + 1) < (s32)4;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_112be8) goto L_112be8;
        t3 = (u32)sub_203F7C(1, r5 + 4, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u8>(r5 + 0xe4) = 0;
        t4 = (u32)sub_207860(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return sub_2077F4(*G<u32>(r5), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    }
    return r0;
}

// 0x112c60: machine-generated draft
// not decompiled yet: sub_124DB8, sub_203F7C, sub_2077F4, sub_207860
GFUNC(0x112c60, u32, sub_112C60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    bool cnd_112c78{};
    t1 = *G<u8>(r0 + 0xe4);
    r5 = r0;
    r4 = ((t1 != 0) ? 0 : r4);
    r0 = t1;
    if (t1 != 0) {
    L_112c78:
        t2 = (u32)sub_124DB8(r4);
        cnd_112c78 = (s32)(r4 + 1) < (s32)4;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_112c78) goto L_112c78;
        t3 = (u32)sub_203F7C(1, r5 + 4, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u8>(r5 + 0xe4) = 0;
        t4 = (u32)sub_207860(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t6 = (u32)sub_2077F4(*G<u32>(r5), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r5;
}

// 0x112e9c: machine-generated draft
// not decompiled yet: sub_203AB0, sub_20BDE8
GFUNC(0x112e9c, u32, sub_112E9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t14{}, t15{}, t16{}, t2{}, t4{}, t6{}, t8{};
    float t10{}, t11{}, t12{}, t13{}, t3{}, t7{}, t9{};
    const Frame fr(104);   // 104 bytes of locals
    *G<u16>(fr + 0x38) = 0;
    *G<u8>(fr + 0x3c) = 0;
    *G<u32>(fr + 0x34) = 0;
    *G<u16>(fr + 0x3a) = 0;
    *G<u8>(fr + 0x3d) = 0;
    *G<u32>(fr + 0x40) = 0;
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<u32>(t1 + 0x14);
    *G<u32>(fr + 4) = t2;
    t3 = *G<float>(t1 + 0x18);
    *G<float>(fr + 8) = t3;
    t4 = *G<u32>(t1 + 0x1c);
    *G<u32>(fr + 0x44) = t2;
    *G<u32>(fr + 0xc) = t4;
    *G<u32>(fr + 0x4c) = t4;
    *G<u32>(fr + 0x50) = t2;
    *G<u32>(fr + 0x58) = t4;
    *G<float>(fr + 0x48) = t3 + 10000.0f;
    *G<float>(fr + 0x54) = t3 + -10000.0f;
    *G<u32>(fr + 0) = fr + 0x18;
    t6 = (u32)sub_203AB0(*G<u32>(0x2ef720), fr + 0x44, fr + 0x50, 1, 0.0f, -10000.0f, *G<u32>(fr + 0));
    r4 = r0;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r0 = t6;
    if (t6 != 0) {
        t7 = *G<float>(fr + 0x1c);
        *G<float>(fr + 8) = t7;
        t8 = *G<u32>(r4 + 0x10);
        t9 = *G<float>(fr + 4);
        t10 = *G<float>(t8 + 0x14);
        f1 = t7;
        r0 = 0x3727c5ac;
        r4 = t8;
        f2 = t9;
        r1 = fr + 4;
        f0 = t10 - t9;
        r2 = f2u((t10 - t9));
        if ((s32)f2u((t10 - t9)) < (s32)0x3727c5ac) {
            r3 = f2u(f0);
            r2 = r0 | (r0 << 0x1a);
            if (f2u(f0) < (r0 | (r0 << 0x1a))) {
                t11 = *G<float>(r4 + 0x18);
                f0 = t11 - f1;
                r3 = f2u((t11 - f1));
                if ((s32)f2u((t11 - f1)) < (s32)r0) {
                    r3 = f2u(f0);
                    if (f2u(f0) < r2) {
                        t12 = *G<float>(r4 + 0x1c);
                        t13 = *G<float>(fr + 0xc);
                        f0 = t12 - t13;
                        f1 = t13;
                        r3 = f2u((t12 - t13));
                        if ((s32)f2u((t12 - t13)) < (s32)r0) {
                            r0 = f2u(f0);
                            if (f2u(f0) < r2) goto L_112fc4;
                        }
                    }
                }
            }
        }
        t14 = (u32)sub_20BDE8(r4 + 0x14, r1);
        t15 = xr.r1;
        t16 = *G<u32>(r4 + 0x10);
        *G<u32>(r4 + 0x10) = t16 | 1;
        r0 = t16 | 1;
        r1 = t15;
        r2 = 0;
        r14 = 0;
    }
L_112fc4:
    return r0;
}

// 0x112fe0: machine-generated draft
// not decompiled yet: sub_1269E0, sub_1FAB28, sub_1FB164, sub_1FCA48, sub_2035F4, sub_2036BC, sub_203814, sub_203968, sub_2039BC, sub_20A514, sub_20BDE8
GFUNC(0x112fe0, u32, sub_112FE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t19{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t56{}, t57{}, t58{}, t59{}, t7{}, t8{}, t9{};
    float t17{}, t52{}, t53{}, t55{};
    bool cnd_113030{};
    const Frame fr(264);   // 264 bytes of locals
    t1 = *G<u8>(r0 + 0x41);
    t3 = (u32)sub_20A514(*G<u32>(0x2efa10), t1);
    *G<u32>(fr + 0xa0) = *G<u32>(t3 + 0x1c);
    *G<u32>(fr + 0xa4) = *G<u32>(t3 + 0x20);
    t7 = *G<u32>(t3 + 0x24);
    *G<u32>(fr + 0xa8) = t7;
    t8 = *G<u32>(r0 + 0x44);
    r4 = r0;
    f18 = f0;
    r1 = t8;
    r2 = 0;
    r14 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    r0 = t7;
    if (t8 != 0) {
        t9 = *G<u32>(r4 + 0x10);
        t10 = *G<u32>(t9 + 0xdc);
        if (t10 != 0) { t11 = *G<u32>(r1 + 8); }
        cnd_113030 = (t10 == 0) || (((t10 != 0) ? t11 : r2) == 0);
        r0 = t9;
        r5 = t10;
        r2 = ((t10 != 0) ? t11 : r2);
        if (!(cnd_113030)) {
            t12 = *G<u8>(r1);
            r1 = t12;
            if (t12 == 0) {
                t13 = *G<u32>(r0 + 0x120);
                *G<u32>(fr + 0xb8) = *G<u32>(t13 + 0xc);
                *G<u32>(fr + 0xbc) = *G<u32>(t13 + 0x1c);
                *G<u32>(fr + 0xc0) = *G<u32>(t13 + 0x2c);
                t17 = subf_1269A4(fr + 0xa0, fr + 0xb8);
                *G<float>(fr + 0x24) = f16;
                *G<float>(fr + 0x28) = f16;
                *G<float>(fr + 0x2c) = f17;
                t19 = (u32)sub_2039BC(r5, *G<u8>(r5 + 0xe6), fr + 0x70, r3, t17);
                t21 = (u32)sub_203968(fr + 0x70, fr + 0x24, fr + 0x24);
                t22 = (u32)sub_1FAB28(fr + 0xdc, fr + 0x24, 0, 0, t17);
                t23 = (u32)sub_1FCA48(fr + 0xd0, fr + 0xb8, fr + 0xdc);
                t24 = (u32)sub_20BDE8(fr + 0xa0, fr + 0xd0);
                t25 = xr.r1;
                r0 = t24;
                r1 = t25;
                r14 = 0;
                f19 = t17;
                r2 = 0;
                r3 = 0;
            }
            t26 = *G<u32>(r4 + 0x44);
            t27 = (u32)HAND(Tween_Step(t26 + 4, f18));
            t29 = (u32)sub_1FAB28(fr + 0x70, fr + 0xa0, 0, 0, *G<float>(t26 + 0x28));
            t31 = (u32)sub_1FAB28(fr + 0x24, t26 + 0x2c, 0, 0, f17 - *G<float>(t26 + 0x28));
            t32 = (u32)sub_1FCA48(fr + 0x7c, fr + 0x24, fr + 0x70);
            t33 = (u32)sub_20BDE8(fr + 0xa0, fr + 0x7c);
            t34 = xr.r1;
            r5 = t26;
            r6 = fr + 0xa0;
            r0 = t33;
            r1 = t34;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t36 = *G<u32>(*G<u32>(r4 + 0x44) + 8);
        if (t36 == 0) { t37 = *G<u8>(r4 + 0x40); }
        r0 = ((t36 == 0) ? t37 : t36);
        if ((t36 == 0) && (((t36 == 0) ? t37 : t36) == 2)) goto L_11316c;
    }
L_113144:
    t38 = *G<u32>(r4 + 0x10);
    t39 = *G<u32>(t38 + 0x120);
    r0 = t38;
    r1 = t39;
    if (t39 == 0) goto L_113188;
    t40 = *G<u32>(r1 + 0x1c);
    t41 = *G<u32>(r1 + 0xc);
    t42 = *G<u32>(r1 + 0x2c);
    *G<u32>(fr + 0xc) = t41;
    *G<u32>(fr + 0x10) = t40;
    *G<u32>(fr + 0x14) = t42;
    r0 = t40;
    r2 = t41;
    r1 = t42;
    goto L_1131a0;
L_11316c:
    t43 = *G<u32>(r4 + 0x10);
    t44 = *G<u32>(t43 + 0x48);
    *G<u32>(t43 + 0x48) = t44 & 0xffffff7f;
    *G<u8>(r4 + 0x40) = 0;
    r0 = 0;
    r1 = t44 & 0xffffff7f;
    goto L_113144;
L_113188:
    *G<u32>(fr + 0xc) = *G<u32>(r0 + 0x14);
    t46 = *G<u32>(r0 + 0x18);
    *G<u32>(fr + 0x10) = t46;
    t47 = *G<u32>(r0 + 0x1c);
    *G<u32>(fr + 0x14) = t47;
    r1 = t46;
    r0 = t47;
L_1131a0:
    t48 = (u32)sub_1FB164(fr + 0x18, fr + 0xa0, fr + 0xc);
    t49 = *G<u32>(fr + 0x18);
    r2 = 0;
    r1 = 0x3727c5ac;
    r0 = t49;
    r3 = fr + 0x18;
    r14 = 0;
    if ((s32)t49 < (s32)0x3727c5ac) {
        r2 = r1 | (r1 << 0x1a);
        if (r0 < (r1 | (r1 << 0x1a))) {
            t50 = *G<u32>(fr + 0x1c);
            r0 = t50;
            if ((s32)t50 < (s32)r1) {
                if (r0 < r2) {
                    t51 = *G<u32>(fr + 0x20);
                    r0 = t51;
                    if ((s32)t51 < (s32)r1) {
                        if (r0 < r2) goto L_113238;
                    }
                }
            }
        }
    }
    t52 = subf_203950(r3);
    t53 = *G<float>(fr + 0x18);
    *G<float>(fr + 0x18) = t53 * (f17 / ((t52 <= f16) ? f16 : sqrtf(t52)));
    *G<float>(fr + 0x1c) = *G<float>(fr + 0x1c) * (f17 / ((t52 <= f16) ? f16 : sqrtf(t52)));
    t55 = *G<float>(fr + 0x20);
    *G<float>(fr + 0x20) = t55 * (f17 / ((t52 <= f16) ? f16 : sqrtf(t52)));
    r0 = 0;
    r14 = 0;
    f0 = t55 * (f17 / ((t52 <= f16) ? f16 : sqrtf(t52)));
    f1 = t55;
    f2 = t53;
L_113238:
    *G<float>(fr + 0xc4) = f16;
    *G<float>(fr + 0xc8) = f16;
    *G<float>(fr + 0xcc) = f17;
    t56 = (u32)sub_203814(fr + 0x30, fr + 0xc4, fr + 0x18, 0);
    t57 = (u32)sub_1269E0(fr + 0x60, fr + 0x30);
    t58 = (u32)sub_2036BC(fr + 0xac, fr + 0x60);
    t59 = (u32)sub_2035F4(r4, t58);
    return t59;
}

// 0x114058: machine-generated draft
GFUNC(0x114058, u32, sub_114058, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1140e4{}, cnd_11415c{};
    t1 = *G<u32>(0x2f01b4);
    r10 = 0x2f01b4;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 4);
        r5 = t2;
        r8 = 0x2efd7c;
        r4 = 0;
        r7 = ((t2 != 0) ? 0x2f04cc : r7);
        r11 = ((t2 != 0) ? 0x103 : r11);
        if (t2 != 0) {
        L_114088:
            r6 = *G<u32>(r5 + 0x44);
            if (r5 != 0) {
                t4 = *G<u32>(r10);
                t5 = *G<u32>(t4);
                r3 = t4;
                r0 = t5;
                if (t5 != 0) {
                L_1140a4:
                    r1 = 0;
                L_1140a8:
                    t6 = *G<u32>((r0 + (r1 << 4)) + 0xc);
                    r2 = r0 + (r1 << 4);
                    r12 = t6;
                    if (t6 == r5) {
                        t7 = *G<u32>(r3 + 8);
                        r12 = t7;
                        if (t7 == r0) {
                            t8 = *G<u32>(r7);
                            t9 = *G<u32>(t8);
                            *G<u32>(t8) = t9 | 1;
                            r12 = t8;
                            r9 = t9 | 1;
                        }
                        *G<u32>(r2 + 0xc) = r4;
                        *G<u32>(r2) = r4;
                        *G<u32>(r2 + 4) = r4;
                        *G<u32>(r2 + 8) = r4;
                    }
                    cnd_1140e4 = (s32)(r1 + 1) < (s32)2;
                    r1 = r1 + 1;
                    if (cnd_1140e4) goto L_1140a8;
                    t10 = *G<u32>(r0 + 0x24);
                    r0 = t10;
                    if (t10 != 0) goto L_1140a4;
                }
                t11 = *G<u32>(r5);
                r3 = t11;
                if (t11 != 0) {
                    t12 = *G<u32>(r8);
                    r12 = t12;
                    if (t12 == 0) goto L_114144;
                    t13 = *G<u32>(r5 + 0x3c);
                    t15 = fcall(r12, t13, r11, *G<u32>(r5 + 0x40), r3);
                    r0 = t15;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t16 = *G<u32>(r8);
                r12 = t16;
                if (t16 != 0) {
                    t17 = fcall(r12, 0x10000, 0x100, 0, r5);
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r0 = t17;
                    r14 = 0;
                }
            }
        L_114144:
            r5 = r6;
            if (r6 != 0) goto L_114088;
        }
        t18 = *G<u32>(r10);
        t19 = *G<u32>(t18);
        r0 = t18;
        r3 = t19;
        if (t19 != 0) {
        L_11415c:
            if (r3 != 0) { t20 = *G<u32>(r8); }
            t21 = *G<u32>(r3 + 0x24);
            cnd_11415c = (r3 == 0) || (((r3 != 0) ? t20 : r12) == 0);
            r12 = ((r3 != 0) ? t20 : r12);
            r5 = t21;
            if (!(cnd_11415c)) {
                t22 = fcall(r12, 0x10000, 0x100, 0, r3);
                r2 = 0;
                r1 = 0;
                r0 = t22;
                r3 = 0;
                r14 = 0;
            }
            r3 = r5;
            if (r5 != 0) goto L_11415c;
        }
        *G<u32>(r10) = r4;
    }
    return r0;
}

// 0x118c2c: machine-generated draft
GFUNC(0x118c2c, u32, sub_118C2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x2f04cc);
    if (t1 != 0) { *G<u32>(0x2f04cc) = ((t1 != 0) ? 0 : t1); }
    return 0x2f04cc;
}

// 0x1195dc: machine-generated draft
// not decompiled yet: sub_125100, sub_1260A8
GFUNC(0x1195dc, u32, sub_1195DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t7{}, t9{};
    bool cnd_1196b8{};
    t1 = *G<u32>(0x2f04cc);
    t2 = *G<u32>(t1 + 8);
    r1 = 0;
    r8 = r0;
    r7 = t1;
    r0 = t2;
    if ((t2 & 0x80) == 0) {
        r5 = 0x2f04f8;
        r4 = 0;
        r6 = r7 + 0x58;
        r9 = 1;
    L_11960c:
        t3 = *G<u32>(r8 + ((u32)((s32)(r4 + 0xa) >> 5) << 2));
        r0 = t3;
        r3 = (r4 + 0xa) & 0x1f;
        r2 = (u32)((s32)(r4 + 0xa) >> 5);
        if ((t3 & lslr(r9, ((r4 + 0xa) & 0x1f))) != 0) {
            t4 = *G<u8>((r6 + r4) + 0xaf);
            r0 = r6 + (r4 << 2);
            if (t4 != 0) {
                t5 = *G<u32>(r0 + 0x10);
                r0 = *G<u32>(r5);
                if (t5 != 0) {
                    t7 = *G<u32>((r0 + (r4 << 2)) + 0x81c);
                    r0 = t7;
                    if (t7 == 0) goto L_1196b4;
                    t9 = (u32)sub_1260A8(*G<u32>(r0), r4);
                    r0 = t9;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_1196b4;
                }
                t11 = (u32)sub_1260A8(*G<u32>(r0 + 4), r4);
                r0 = t11;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t12 = *G<u32>(r0 + 4);
                r0 = *G<u32>(r5);
                if (t12 != 0) {
                    t14 = *G<u32>((r0 + (r4 << 2)) + 0x810);
                    r0 = t14;
                    if (t14 == 0) goto L_1196b4;
                }
                t16 = (u32)sub_125100(*G<u32>(r0), r4);
                r0 = t16;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        L_1196b4:
            r1 = 1;
        }
        cnd_1196b8 = (s32)(r4 + 1) < (s32)3;
        r4 = r4 + 1;
        if (cnd_1196b8) goto L_11960c;
        if (r1 != 0) {
            t17 = *G<u32>(r7 + 0x770);
            r12 = t17;
            if ((t17 & 7) != 0) {
                t18 = *G<u32>(0x2f01a8);
                t19 = *G<u32>(0x2f01ac);
                r0 = 0x2f01a8;
                r3 = 0x2f01ac;
                r2 = t18;
                r1 = t19;
                if (t19 > t18) {
                    *G<u32>(r2 + 4) = 0x10080;
                    *G<u32>(r2) = r12;
                    *G<u32>(r0) = r2 + 8;
                    r4 = 0x10080;
                    r5 = r2 + 8;
                }
                t20 = *G<u32>(r3);
                t21 = *G<u32>(r0);
                r1 = t20;
                r2 = t21;
                if (t21 < t20) {
                    *G<u32>(r2 + 4) = 0x50080;
                    *G<u32>(r2) = 0x10000;
                    *G<u32>(r0) = r2 + 8;
                    r3 = 0x50080;
                    r4 = 0x10000;
                    r12 = r2 + 8;
                }
            }
        }
    }
    return r0;
}

// 0x1198f0: machine-generated draft
GFUNC(0x1198f0, u32, sub_1198F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x2f04f4);
    if (t1 != 0) { *G<u32>(0x2f04f4) = ((t1 != 0) ? 0 : t1); }
    return 0x2f04f4;
}

// 0x11c164: machine-generated draft
GFUNC(0x11c164, u32, sub_11C164, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)HAND(Game_Free_B(*G<u32>(r0 + 8)));
    return r0;
}

// 0x11ce04: machine-generated draft
// not decompiled yet: sub_20C300
GFUNC(0x11ce04, u32, sub_11CE04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t4{};
    bool cnd_11ce1c{}, cnd_11ce40{};
    r5 = r0;
    r7 = 0;
L_11ce10:
    r4 = 0;
    r0 = r7 + (r7 << 1);
    r6 = r5 + ((r7 + (r7 << 1)) << 2);
L_11ce1c:
    t1 = *G<u32>(r5 + 8);
    t2 = *G<u32>(r5 + 0xc);
    t4 = (u32)sub_20C300(*G<u32>((r6 + (r4 << 2)) + 0x20), (t1 * t2) << 1);
    cnd_11ce1c = (s32)(r4 + 1) < (s32)3;
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_11ce1c) goto L_11ce1c;
    cnd_11ce40 = (s32)(r7 + 1) < (s32)2;
    r7 = r7 + 1;
    if (cnd_11ce40) goto L_11ce10;
    return r0;
}

// 0x11ce50: machine-generated draft
// not decompiled yet: sub_208B74, sub_209040
GFUNC(0x11ce50, u32, sub_11CE50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_208B74(r0, 0, r2);
    r4 = r0;
    r1 = 0;
    r14 = 0;
    r0 = ((t1 == 0) ? 1 : t1);
    if (t1 != 0) {
        t2 = (u32)sub_209040(r4);
        t3 = xr.r1;
        r0 = 0;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x11ce78: machine-generated draft
// not decompiled yet: sub_208B74, sub_209040
GFUNC(0x11ce78, u32, sub_11CE78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_208B74(r0, 0, r2);
    r4 = r0;
    r1 = 0;
    r14 = 0;
    r0 = ((t1 == 0) ? 1 : t1);
    if (t1 != 0) {
        t2 = (u32)sub_209040(r4);
        t3 = xr.r1;
        r0 = 0;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x11e2b8: machine-generated draft
// not decompiled yet: sub_20B2D8, sub_20B310, sub_20D6E8, sub_20DE10
GFUNC(0x11e2b8, u32, sub_11E2B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    bool cnd_11e2f8{};
    t1 = *G<u32>(0x2f062c);
    r4 = 0x2f0628;
    r0 = t1;
    if (t1 != 0) goto L_11e314;
    t2 = *G<u32>(0x2d4e0c);
    t3 = (u32)sub_20DE10(0, 0, 0, r3);
    if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_20D6E8(0, 0, 0, 0); }
    if ((t3 >> 0x1f) != 0) { t5 = xr.r1; }
    t6 = *G<u32>(0x2f113c);
    r0 = ((t6 != 0) ? 0xd8a103f9 : t6);
    r6 = 0x2f113c;
    r7 = t2;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0xd92103fb;
    if (t6 == 0) goto L_11e328;
L_11e2f8:
    if ((s32)(r0 & 0x80000000) >= (s32)0) { *G<u8>(r4) = (((s32)(r0 & 0x80000000) >= (s32)0) ? 1 : r0); }
    cnd_11e2f8 = (s32)(r0 & 0x80000000) >= (s32)0;
    r1 = r0 & 0x80000000;
    r0 = (((s32)(r0 & 0x80000000) >= (s32)0) ? 1 : r0);
    if (!(cnd_11e2f8)) {
        if (r0 == r5) goto L_11e324;
    }
L_11e314:
    *G<u32>(r4 + 4) = *G<u32>(r4 + 4) + 1;
    r0 = 0;
L_11e324:
    return r0;
L_11e328:
    t8 = (u32)sub_20B310(r7, 0, r2);
    t10 = (u32)sub_20B2D8(r6, r7, t8, 0);
    r0 = (((s32)(t10 & 0x80000000) < (s32)0) ? r5 : t10);
    r1 = t10 & 0x80000000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_11e2f8;
}

// 0x11e688: machine-generated draft
// not decompiled yet: sub_12878C, sub_128A40, sub_200748, sub_2007A0
GFUNC(0x11e688, u32, sub_11E688, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 0x20) = t1 & 0xff;
    *G<u32>(r0 + 0x18) = r2;
    *G<u32>(r0 + 0x1c) = r3;
    t2 = (u32)sub_128A40(r0 + 0xc, 4);
    t3 = *G<u8>(0x2fd150);
    r5 = r0;
    r1 = 4;
    r2 = 0;
    r14 = 0;
    r4 = 0x2fd150;
    r0 = t3;
    if (t3 == 0) {
        t4 = (u32)sub_128A40(0x3400f4, 4);
        *G<u8>(r4) = 1;
        r0 = 1;
        r1 = 4;
        r2 = 0;
        r14 = 0;
    }
    r6 = 0x3400f4;
    r4 = 0;
    r7 = 0x3400f4;
L_11e6e0:
    t5 = (u32)sub_2007A0(r7, r4);
    r1 = 0;
    r0 = t5;
    r14 = 0;
    r4 = t5;
    if (t5 != 0) {
        t6 = *G<u32>(r4 + 0x18);
        r1 = t6;
        r0 = r5;
        if (t6 > r5) goto L_11e6e0;
        t7 = *G<u32>(r4 + 0x1c);
        r1 = t7;
        if (r5 >= t7) goto L_11e6e0;
        t8 = (u32)sub_200748(r4 + 0xc, r0);
        r1 = 0;
        r0 = ((t8 == 0) ? r4 : t8);
        r14 = 0;
        r6 = ((t8 == 0) ? r4 : t8) + 0xc;
    }
    return sub_12878C(r6, r5);
}

// 0x11e784: machine-generated draft
// not decompiled yet: sub_128A58
GFUNC(0x11e784, u32, sub_11E784, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t5{}, t7{}, t8{}, t9{};
    float t1{}, t15{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t6{};
    t1 = *G<float>(r0 + 0x7e0);
    t2 = *G<float>(r0 + 0x844);
    t3 = *G<float>(r0 + 0x84c);
    t4 = *G<float>(r0 + 0x850);
    t5 = *G<u32>(r0 + 0x810);
    t6 = *G<float>(r0 + 0x804);
    t7 = *G<u32>(r0 + 0x814);
    t8 = *G<u32>(r0 + 0x800);
    t9 = *G<u32>(r0 + 0x804);
    t10 = *G<u32>(r0 + 0x808);
    t11 = *G<u32>(r0 + 0x80c);
    t12 = *G<u32>(r0 + 0x7f8);
    t13 = *G<u32>(r0 + 0x7fc);
    t14 = *G<u32>(r0 + 0x818);
    t15 = (1.0f + ((t3 * (t2 * t1)) * (t3 * (t2 * t1))) * 9.999999747378752e-05f) * (t2 * t1);
    *G<float>(r0 + 0x804) = t6 + (t4 * t15) * u2f(t5);
    *G<float>(r0 + 0x808) = *G<float>(r0 + 0x808) + (t4 * t15) * u2f(t7);
    *G<float>(r0 + 0x80c) = *G<float>(r0 + 0x80c) + (t4 * t15) * u2f(t14);
    *G<float>(r0 + 0x810) = *G<float>(r0 + 0x810) - (t4 * t15) * u2f(t9);
    *G<float>(r0 + 0x814) = *G<float>(r0 + 0x814) - (t4 * t15) * u2f(t10);
    *G<float>(r0 + 0x818) = *G<float>(r0 + 0x818) - (t4 * t15) * u2f(t11);
    t21 = *G<float>(r0 + 0x844);
    t22 = *G<float>(r0 + 0x7e4);
    t23 = *G<float>(r0 + 0x850);
    t24 = *G<float>(r0 + 0x810);
    t25 = *G<float>(r0 + 0x84c);
    t26 = (1.0f + ((t25 * (t21 * t22)) * (t25 * (t21 * t22))) * 9.999999747378752e-05f) * (t21 * t22);
    *G<float>(r0 + 0x810) = t24 + (t23 * t26) * u2f(t12);
    *G<float>(r0 + 0x814) = *G<float>(r0 + 0x814) + (t23 * t26) * u2f(t13);
    *G<float>(r0 + 0x818) = *G<float>(r0 + 0x818) + (t23 * t26) * u2f(t8);
    *G<float>(r0 + 0x7f8) = *G<float>(r0 + 0x7f8) - (t23 * t26) * u2f(t5);
    *G<float>(r0 + 0x7fc) = *G<float>(r0 + 0x7fc) - (t23 * t26) * u2f(t7);
    *G<float>(r0 + 0x800) = *G<float>(r0 + 0x800) - (t23 * t26) * u2f(t14);
    t32 = *G<float>(r0 + 0x7e8);
    t33 = *G<float>(r0 + 0x844);
    t34 = *G<float>(r0 + 0x84c);
    t35 = *G<float>(r0 + 0x850);
    t36 = *G<float>(r0 + 0x7f8);
    t37 = (1.0f + ((t34 * (t33 * t32)) * (t34 * (t33 * t32))) * 9.999999747378752e-05f) * (t33 * t32);
    *G<float>(r0 + 0x7f8) = t36 + (t35 * t37) * u2f(t9);
    *G<float>(r0 + 0x7fc) = *G<float>(r0 + 0x7fc) + (t35 * t37) * u2f(t10);
    *G<float>(r0 + 0x800) = *G<float>(r0 + 0x800) + (t35 * t37) * u2f(t11);
    *G<float>(r0 + 0x804) = *G<float>(r0 + 0x804) - (t35 * t37) * u2f(t12);
    *G<float>(r0 + 0x808) = *G<float>(r0 + 0x808) - (t35 * t37) * u2f(t13);
    *G<float>(r0 + 0x80c) = *G<float>(r0 + 0x80c) - (t35 * t37) * u2f(t8);
    return sub_128A58(r0 + 0x7f8, 0, 0, 0, 2.999000072479248f);
}

// 0x11e950: machine-generated draft
// not decompiled yet: sub_128A58
GFUNC(0x11e950, float, sub_11E950, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{};
    u32 sv_11e97c_r0{}, t21{}, t22{}, t23{}, t28{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t61{};
    float sv_11e9d8_f6{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t62{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r2);
    t2 = *G<float>(r2 + 4);
    t3 = *G<float>(r2 + 8);
    if (sqrtf((((t1 * t1) + t2 * t2) + t3 * t3)) == 0.0f) return 0.0f;
    f8 = t1;
    f2 = t2;
    f5 = t3;
    f0 = 0.0f;
    f1 = sqrtf((((t1 * t1) + t2 * t2) + t3 * t3));
    t4 = *G<float>(r0 + 0x86c);
    r3 = r0;
    r2 = f2u(f1);
    f7 = -1.0f;
    f4 = 1.0f;
    f3 = t4;
    sv_11e97c_r0 = r1;
    r1 = r0 + 0x800;
    r0 = sv_11e97c_r0;
    if ((s32)f2u(f1) < (s32)0x3f800000) {
        f6 = f4 - f3;
        if ((f4 - f3) >= f1) goto L_11edac;
        f9 = f4 / f3;
        f3 = (f4 / f3) * (f1 - f6);
        f6 = f1 - f6;
    } else {
        f6 = f3 + f4;
        if ((f3 + f4) <= f1) goto L_11edac;
        f9 = f1 - f6;
        sv_11e9d8_f6 = f7 / f3;
        f3 = (f7 / f3) * (f1 - f6);
        f6 = sv_11e9d8_f6;
    }
    t5 = *G<float>(r0);
    t6 = *G<float>(r0 + 4);
    t7 = *G<float>(r0 + 8);
    t8 = *G<float>(r0 + 0xc);
    t9 = *G<float>(r0 + 0x10);
    t10 = *G<float>(r0 + 0x14);
    t11 = *G<float>(r0 + 0x18);
    t12 = *G<float>(r1 + 0x68);
    t13 = *G<float>(r0 + 0x1c);
    t14 = *G<float>(r0 + 0x20);
    t15 = (((f8 * (f4 / f1)) * t5) + (f2 * (f4 / f1)) * t8) + (f5 * (f4 / f1)) * t11;
    t16 = (((f8 * (f4 / f1)) * t6) + (f2 * (f4 / f1)) * t9) + (f5 * (f4 / f1)) * t13;
    t17 = (((f8 * (f4 / f1)) * t7) + (f2 * (f4 / f1)) * t10) + (f5 * (f4 / f1)) * t14;
    t18 = (t15 - t15 * (t12 * (f3 * f3))) * (t15 - t15 * (t12 * (f3 * f3)));
    t19 = t18 + (t16 + (f7 - t16) * (t12 * (f3 * f3))) * (t16 + (f7 - t16) * (t12 * (f3 * f3)));
    t20 = t19 + (t17 - t17 * (t12 * (f3 * f3))) * (t17 - t17 * (t12 * (f3 * f3)));
    f17 = t15;
    f18 = t16;
    r2 = r0 + 0x1c;
    f16 = t17;
    f11 = t8;
    f13 = t9;
    f6 = f7 - t16;
    f14 = t10;
    f12 = t11;
    f19 = t12;
    f15 = f3 * f3;
    f9 = t13;
    f10 = t14;
    f2 = t17 - t17 * (t12 * (f3 * f3));
    f1 = t16 + (f7 - t16) * (t12 * (f3 * f3));
    r1 = 0x33c374;
    f5 = t20;
    f3 = t15 - t15 * (t12 * (f3 * f3));
    if (t20 == f0) {
        t21 = *G<u32>(r1);
        t22 = *G<u32>(r1 + 4);
        t23 = *G<u32>(r1 + 8);
        r2 = t23;
        f21 = u2f(t21);
        f19 = u2f(t22);
        f20 = u2f(t23);
    } else {
        f6 = sqrtf(f5);
        f21 = f3 * (f4 / sqrtf(f5));
        f19 = f1 * (f4 / sqrtf(f5));
        f20 = f2 * (f4 / sqrtf(f5));
        f5 = f4 / sqrtf(f5);
    }
    t24 = *G<float>(r1);
    if (f21 == t24) { t25 = *G<float>(r1 + 4); }
    if ((f21 == t24) && ((f21 == t24) && (f19 == ((f21 == t24) ? t25 : t24)))) { t26 = *G<float>(r1 + 8); }
    t27 = (((f21 == t24) && ((f21 == t24) && (f19 == ((f21 == t24) ? t25 : t24)))) ? t26 : ((f21 == t24) ? t25 : t24));
    t28 = ((f21 == t24) && ((f21 == t24) && (f19 == ((f21 == t24) ? t25 : t24)))) && (((f21 == t24) && ((f21 == t24) && (f19 == ((f21 == t24) ? t25 : t24)))) ? (f20 == t27) : ((f21 == t24) && (f19 == ((f21 == t24) ? t25 : t24))));
    f1 = t27;
    if (t28 == 0) {
        t29 = (((f18 * f20) - (f16 * f19)) * ((f18 * f20) - (f16 * f19))) + ((f16 * f21) - (f17 * f20)) * ((f16 * f21) - (f17 * f20));
        t30 = sqrtf((t29 + ((f17 * f19) - (f18 * f21)) * ((f17 * f19) - (f18 * f21))));
        f2 = (f16 * f21) - (f17 * f20);
        f1 = (f17 * f19) - (f18 * f21);
        f13 = f18 * f20;
        f24 = f16 * f19;
        f22 = f16 * f21;
        f5 = (f18 * f20) - (f16 * f19);
        f15 = f18 * f21;
        f25 = f17 * f20;
        f3 = ((f18 * f20) - (f16 * f19)) * ((f18 * f20) - (f16 * f19));
        f14 = f17 * f19;
        f6 = t29 + ((f17 * f19) - (f18 * f21)) * ((f17 * f19) - (f18 * f21));
        f7 = t30;
        if (t30 == f0) {
            t31 = *G<u32>(0x33c39c);
            t32 = *G<u32>(0x33c380);
            t33 = *G<u32>(0x33c398);
            t34 = *G<u32>(0x33c384);
            t35 = *G<u32>(0x33c388);
            t36 = *G<u32>(0x33c38c);
            t37 = *G<u32>(0x33c390);
            t38 = *G<u32>(0x33c394);
            r5 = *G<u32>(0x33c3a0);
            r3 = t34;
            r2 = t37;
            r1 = t31;
            r4 = t32;
            r8 = t33;
            r6 = t35;
            r7 = t36;
            r12 = t38;
        } else {
            t40 = (f2 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1)))) * (f2 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1))));
            t41 = (f1 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1)))) * (f1 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1))));
            t42 = (f16 * (f5 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1))))) - f17 * (f1 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1))));
            t43 = (f19 * (f1 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1))))) - f20 * (f2 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1))));
            t44 = (f2 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1)))) * (f5 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1))));
            t45 = (f18 * (f1 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1))))) - f16 * (f2 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1))));
            t46 = (f17 * (f2 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1))))) - f18 * (f5 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1))));
            t47 = (f5 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1)))) * (f5 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1))));
            t48 = (f1 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1)))) * (f2 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1))));
            t49 = (f20 * (f5 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1))))) - f21 * (f1 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1))));
            t50 = (f21 * (f2 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1))))) - f19 * (f5 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1))));
            t51 = (f1 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1)))) * (f5 * (f4 / sqrtf(((f3 + f2 * f2) + f1 * f1))));
            f3 = t48 + t50 * t42;
            f12 = t44 + t43 * t42;
            f9 = t44 + t49 * t45;
            f6 = t50;
            f0 = (t48 + t49 * t46) + f24;
            f10 = t51 + t43 * t46;
            f11 = t48 + t49 * t46;
            f23 = t51 + t50 * t45;
            f4 = f18;
            f1 = f16;
            f2 = (t41 + t50 * t46) + f20 * f16;
            f8 = t43;
            f5 = f17;
            f7 = t49;
            r3 = f2u(((t44 + t49 * t45) + f14));
            r6 = f2u(((t51 + t50 * t45) + f25));
            r7 = f2u(((t44 + t43 * t42) + f15));
            r8 = f2u(((t51 + t43 * t46) + f22));
            r4 = f2u(((t47 + t43 * t45) + f21 * f17));
            r2 = f2u(((t40 + t49 * t42) + f19 * f18));
            r5 = f2u(((t41 + t50 * t46) + f20 * f16));
            r12 = f2u(((t48 + t50 * t42) + f13));
            r1 = f2u(((t48 + t49 * t46) + f24));
        }
        t52 = *G<float>(r0);
        t53 = *G<float>(r0 + 0xc);
        t54 = *G<float>(r0 + 0x18);
        t55 = *G<float>(r0 + 4);
        t56 = *G<float>(r0 + 0x10);
        t57 = *G<float>(r0 + 0x1c);
        t58 = *G<float>(r0 + 8);
        t59 = *G<float>(r0 + 0x14);
        t60 = *G<float>(r0 + 0x20);
        f8 = ((t53 * u2f(r3)) + t56 * u2f(r2)) + t59 * u2f(r1);
        f7 = ((t53 * u2f(r4)) + t56 * u2f(r7)) + t59 * u2f(r8);
        f11 = ((t54 * u2f(r3)) + t57 * u2f(r2)) + t60 * u2f(r1);
        f15 = t58;
        f9 = ((t53 * u2f(r6)) + t56 * u2f(r12)) + t59 * u2f(r5);
        f12 = ((t54 * u2f(r6)) + t57 * u2f(r12)) + t60 * u2f(r5);
        f6 = ((t52 * u2f(r4)) + t55 * u2f(r7)) + t58 * u2f(r8);
        f0 = t60;
        f13 = ((t52 * u2f(r3)) + t55 * u2f(r2)) + t58 * u2f(r1);
        f14 = ((t52 * u2f(r6)) + t55 * u2f(r12)) + t58 * u2f(r5);
        f10 = ((t54 * u2f(r4)) + t57 * u2f(r7)) + t60 * u2f(r8);
        f1 = u2f(r2);
        f5 = u2f(r12);
        f22 = t59;
        f23 = t57;
        f4 = u2f(r8);
        f3 = u2f(r1);
        f2 = u2f(r5);
        r1 = f2u((((t52 * u2f(r4)) + t55 * u2f(r7)) + t58 * u2f(r8)));
        goto L_11ed44;
    L_11ed44:
        *G<u32>(r0) = r1;
        *G<u32>(r0 + 4) = f2u(f13);
        *G<u32>(r0 + 8) = f2u(f14);
        *G<u32>(r0 + 0xc) = f2u(f7);
        *G<u32>(r0 + 0x10) = f2u(f8);
        *G<u32>(r0 + 0x14) = f2u(f9);
        *G<u32>(r0 + 0x18) = f2u(f10);
        *G<u32>(r0 + 0x1c) = f2u(f11);
        *G<u32>(r0 + 0x20) = f2u(f12);
        t61 = (u32)sub_128A58(r0, 0, 0, 0, 2.999000072479248f);
        t62 = (((f17 - f21) * (f17 - f21)) + (f18 - f19) * (f18 - f19)) + (f16 - f20) * (f16 - f20);
        r1 = 0;
        f0 = sqrtf(t62);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t61;
        f1 = f18 - f19;
        f2 = t62;
    }
L_11edac:
    return f0;
}

// 0x11ef64: machine-generated draft
// not decompiled yet: sub_128D50, sub_20D6E8
GFUNC(0x11ef64, u32, sub_11EF64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_128D50();
    r0 = t1 >> 0x1f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t1 >> 0x1f) != 0) {
        return sub_20D6E8(0, 0, 0, r3);
    }
    return r0;
}

// 0x11f284: machine-generated draft
// not decompiled yet: sub_11F54C, sub_128E18, sub_209040, sub_209060, sub_20B2D8, sub_20B310, sub_20DE10
GFUNC(0x11f284, u32, sub_11F284, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    t1 = (u32)sub_209060(0x340100, 0, 0, r3);
    t2 = *G<u8>(0x2fd188);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x2fd188;
    if (t2 != 0) {
        return sub_209040(0x340100);
    }
    *G<u8>(r4) = 1;
    t3 = *G<u8>(r4 + 3);
    r5 = 1;
    r0 = t3;
    if (t3 == 0) {
        t4 = (u32)sub_20DE10(0, 0, 0, r3);
        *G<u8>(r4 + 3) = r5;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u32>(r4 + 4);
    t6 = (u32)sub_20B310(t5, 0, r2);
    t8 = (u32)sub_20B2D8(0x2fd198, t5, t6, 0);
    *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x10);
    t10 = (u32)(s32)*G<s8>(r4 + 2);
    t12 = (u32)sub_11F54C(0x2fd19c, *G<u32>(0x2d7b50), t10);
    *G<u32>(0x2eb580) = 0;
    *G<u32>(0x2eb588) = 0xffffffff;
    *G<u32>(0x2eb584) = 0;
    *G<u32>(0x2eb5ac) = 0;
    *G<u32>(0x2eb5b0) = 0;
    *G<u32>(0x2eb5b4) = 0;
    *G<u32>(0x2eb5b8) = 0;
    *G<u32>(0x2eb5bc) = 0;
    *G<u32>(0x2eb5c0) = 0;
    *G<u32>(0x2eb5c4) = 0;
    *G<u8>(0x2eb5c8) = 0;
    *G<u32>(0x2eb5cc) = 0;
    *G<u8>(0x2eb5d0) = 0;
    *G<u32>(0x2eb5d8) = 0;
    *G<u32>(0x2eb5dc) = 0;
    *G<u32>(0x2eb5e4) = 0;
    *G<u32>(0x2eb5e8) = 0;
    *G<u32>(0x2eb5ec) = 0;
    *G<u8>(0x2eb5f0) = r5;
    *G<u32>(r4 + 0x1c) = 0x2eb580;
    t13 = (u32)sub_128E18(0x2eb580, 0, 0, 0);
    return sub_209040(0x340100);
}

// 0x11f38c: machine-generated draft
// not decompiled yet: sub_208FF8
GFUNC(0x11f38c, u32, sub_11F38C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_208FF8(*G<u32>(0x2fd1a4), 0, 0, r3);
}

// 0x11f7ac: machine-generated draft
// not decompiled yet: sub_128DF0, sub_129274, sub_1295B4, sub_129608, sub_2006E8, sub_204B54, sub_204C8C, sub_204CF4, sub_20CE64, sub_20CE80, sub_20CF08, sub_20CF78, sub_20CF8C, sub_20D058, sub_20D0C8
GFUNC(0x11f7ac, u32, sub_11F7AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_20D0C8(0, 0, r2);
    *G<u32>(fr + 0) = fr + 0x10;
    t2 = (u32)sub_129608(0xffffffff, fr + 8, fr + 0xc, fr + 4, 0.0f, 0.0f, *G<u32>(fr + 0));
    if ((t2 >> 0x1f) != 0) { t4 = (u32)sub_20CE80(t2, 0x11f7e8); }
    t5 = (u32)sub_20D058();
    t6 = *G<u32>(fr + 4);
    t7 = (u32)sub_20CE64();
    r7 = r0;
    r8 = r1;
    r9 = r2;
    r3 = 0;
    r14 = 0;
    r4 = t6;
    r6 = 0x2f0520;
    r5 = 1;
    r0 = t7;
    r1 = 0;
    r2 = 0;
    if (t7 == 0) goto L_11f854;
L_11f808:
    t8 = (u32)sub_20D0C8(0, 0, r2);
    t9 = (u32)sub_2006E8(r4, fr + 0);
    if ((t9 >> 0x1f) != 0) { t11 = (u32)sub_20CE80(t9, 0x11f824); }
    t12 = (u32)sub_20D058();
    t13 = *G<u8>(fr + 0);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_11f8d4;
    *G<u8>(r6 + 1) = r5;
    t14 = (u32)sub_128DF0();
    t15 = (u32)sub_129274(r4);
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_11f854:
    t16 = (u32)sub_204CF4();
    r0 = t16;
    r14 = 0;
    if (t16 != 0) {
        t17 = (u32)sub_204C8C(0, 0, r2, r3, f0);
        *G<u8>(r6 + 4) = r5;
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t18 = (u32)sub_20CF8C(0);
    t19 = (u32)sub_204B54();
    t21 = (u32)sub_20D0C8(0, 0, 0);
    t22 = (u32)sub_1295B4(r7, r8, r9);
    if ((t22 >> 0x1f) != 0) { t23 = (u32)sub_20CE80(t22, 0x11f8ac); }
    t24 = (u32)sub_20D058();
    t25 = (u32)sub_20CF78();
    return t22;
L_11f8d4:
    t26 = (u32)sub_20CF08(0x989680, 0, 0, r3);
    t27 = xr.r1;
    r0 = t26;
    r1 = t27;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_11f808;
}

// 0x11f8f4: machine-generated draft
// not decompiled yet: sub_129608, sub_20CE80, sub_20D058, sub_20D0C8
GFUNC(0x11f8f4, u32, sub_11F8F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(fr + 0x30);
    t2 = (u32)sub_20D0C8(0, 0, r2);
    *G<u32>(fr + 0) = fr + 0x10;
    t3 = (u32)sub_129608(r0, fr + 4, fr + 8, fr + 0xc, 0.0f, 0.0f, *G<u32>(fr + 0));
    if ((t3 >> 0x1f) != 0) { t5 = (u32)sub_20CE80(t3, 0x11f938); }
    t6 = (u32)sub_20D058();
    if (r1 != 0) { t7 = *G<u8>(fr + 4); }
    if (r1 != 0) { *G<u8>(r1) = ((r1 != 0) ? t7 : t6); }
    if (r2 != 0) { t8 = *G<u32>(fr + 8); }
    if (r2 != 0) { *G<u32>(r2) = ((r2 != 0) ? t8 : ((r1 != 0) ? t7 : t6)); }
    if (r3 != 0) { t9 = *G<u32>(fr + 0xc); }
    if (r3 != 0) { *G<u32>(r3) = ((r3 != 0) ? t9 : ((r2 != 0) ? t8 : ((r1 != 0) ? t7 : t6))); }
    if (t1 != 0) { t10 = *G<u32>(fr + 0x10); }
    t11 = ((t1 != 0) ? t10 : ((r3 != 0) ? t9 : ((r2 != 0) ? t8 : ((r1 != 0) ? t7 : t6))));
    if (t1 != 0) { *G<u32>(t1) = t11; }
    return t11;
}

// 0x11fb58: machine-generated draft
// not decompiled yet: sub_204BC0
GFUNC(0x11fb58, u32, sub_11FB58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 16) = r0;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = fr + 0xc;
    t1 = (u32)sub_204BC0(6, fr + 0x10, 4, fr + 8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t2 = (u32)(s32)*G<s8>(fr + 8);
    return t2;
}

// 0x11fc48: machine-generated draft
// not decompiled yet: sub_129754, sub_20CF08, sub_20D058, sub_20D0C8, sub_20D184
GFUNC(0x11fc48, u32, sub_11FC48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{};
    u64 t5{};
    t1 = (u32)sub_20D184(0xe);
    r0 = t1;
    r1 = 0;
    r14 = 0;
    r4 = 0xc8a0cff0;
    r5 = 0xe0a0cc08;
    r6 = 0xc8a0cc02;
L_11fc60:
    t2 = (u32)sub_20D0C8(0, 0, r2);
    t3 = (u32)sub_129754();
    t4 = (u32)sub_20D058();
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t3;
    if (!(((t3 != r4) && (t3 != r5)) && (t3 != r6))) {
        t5 = (u64)0xa * (u64)0xf4240;
        t6 = (u32)sub_20CF08((u32)t5, (0xa * 0) + (((u32)((s32)0xa >> 0x1f) * 0xf4240) + (u32)(t5 >> 32)), 0, 0);
        t7 = xr.r1;
        r1 = t7;
        r3 = 0;
        r2 = 0;
        r0 = t6;
        r7 = (u32)(t5 >> 32);
        r14 = 0;
        goto L_11fc60;
    }
    return r0;
}

// 0x11fcd4: machine-generated draft
// not decompiled yet: sub_129784, sub_200680, sub_2006B8, sub_20B94C, sub_20CE64, sub_20CF08, sub_20D058, sub_20D0C8, sub_20D184, sub_20D194
GFUNC(0x11fcd4, u32, sub_11FCD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t11{};
    t1 = (u32)sub_20D194(0, 0, r2);
    t2 = (u32)sub_20D184(5);
    t3 = (u32)sub_2006B8();
    if (t3 != 0) { t4 = (u32)sub_200680(((t3 != 0) ? 1 : t3), 0, 0); }
    r1 = 0;
    r9 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t3;
    r6 = 0xc8a0cff0;
    r7 = 0xe0a0cc08;
    r8 = 0xc8a0cc02;
    r0 = ((t3 != 0) ? t4 : ((t3 != 0) ? 1 : t3));
L_11fd0c:
    t5 = (u32)sub_20D0C8(0, 0, r2);
    t6 = (u32)sub_129784(r9);
    t7 = (u32)sub_20D058();
    t8 = (((t6 != r6) && (t6 != r7)) ? (t6 == r8) : ((t6 == r6) || (t6 == r7)));
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t6;
    if (t8 == 0) {
        if (r5 == 0) goto L_11fd90;
        t9 = (u32)sub_2006B8();
        if (t9 == 0) { t10 = (u32)sub_20B94C(((t9 == 0) ? 1 : t9)); }
        r0 = ((t9 == 0) ? t10 : ((t9 == 0) ? 1 : t9));
        r14 = 0;
        goto L_11fda4;
    }
    t11 = (u64)0xa * (u64)0xf4240;
    t12 = (u32)sub_20CF08((u32)t11, (0xa * 0) + (((u32)((s32)0xa >> 0x1f) * 0xf4240) + (u32)(t11 >> 32)), 0, 0);
    t13 = xr.r1;
    r1 = t13;
    r3 = 0;
    r2 = 0;
    r0 = t12;
    r4 = (u32)(t11 >> 32);
    r14 = 0;
    goto L_11fd0c;
L_11fd90:
    t14 = (u32)sub_2006B8();
    if (t14 != 0) { t15 = (u32)sub_200680(((t14 != 0) ? 1 : t14), 0, r2); }
    r0 = ((t14 != 0) ? t15 : ((t14 != 0) ? 1 : t14));
    r14 = 0;
L_11fda4:
    t16 = (u32)sub_20CE64();
    r0 = t16;
    r14 = 0;
    if (t16 != 0) {
        r0 = 0xc8a0cffc;
        r4 = ((r4 == 0xc8a0cffc) ? 0 : r4);
    }
    return r4;
}

// 0x12004c: machine-generated draft
// not decompiled yet: sub_129C4C, sub_20D6E8
GFUNC(0x12004c, u32, sub_12004C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_129C4C(fr + 0, r0);
    if ((t1 >> 0x1f) != 0) { t3 = (u32)sub_20D6E8(0, 0, 0, 0); }
    return *G<u32>(fr + 0);
}

// 0x1200ac: machine-generated draft
// not decompiled yet: sub_200418
GFUNC(0x1200ac, u32, sub_1200AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_120114{}, cnd_12014c{}, cnd_12015c{};
    const Frame fr(48, 8);   // 40 bytes of locals, 2 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    t1 = *G<u32>(fr + 0x28);
    t2 = *G<u32>(fr + 0x2c);
    r9 = r0;
    r10 = r1;
    r0 = t1;
    r1 = t2;
    if ((s32)r2 < (s32)0) {
        r12 = 0 - r2;
        r6 = (((s32)(0 - r2) > (s32)r0) ? (r2 + r0) : r6);
        if ((s32)(0 - r2) > (s32)r0) goto L_1200e8;
    } else {
        r6 = (((s32)r0 < (s32)r2) ? (r2 - r0) : r6);
        if ((s32)r0 < (s32)r2) goto L_1200e8;
    }
    r6 = 0;
L_1200e8:
    if ((s32)r3 < (s32)0) {
        r2 = 0 - r3;
        r5 = (((s32)(0 - r3) > (s32)r0) ? (r3 + r0) : r5);
        if ((s32)(0 - r3) > (s32)r0) goto L_120114;
    } else {
        r5 = (((s32)r0 < (s32)r3) ? (r3 - r0) : r5);
        if ((s32)r0 < (s32)r3) goto L_120114;
    }
    r5 = 0;
L_120114:
    cnd_120114 = (s32)((r1 - r0) * (r1 - r0)) > (s32)((r5 * r5) + (r6 * r6));
    r2 = r6 * r6;
    r11 = r1 - r0;
    r1 = (r1 - r0) * (r1 - r0);
    r0 = (r5 * r5) + (r6 * r6);
    if (!(cnd_120114)) {
        r7 = r0 << 0xe;
        r8 = (((s32)(r0 << 0xe) <= (s32)0) ? 0 : r8);
        if ((s32)(r0 << 0xe) > (s32)0) {
            r0 = r7;
            r4 = 1;
            if ((s32)r7 > (s32)1) {
            L_12014c:
                cnd_12014c = (s32)(u32)((s32)r0 >> 1) > (s32)(r4 << 1);
                r4 = r4 << 1;
                r0 = (u32)((s32)r0 >> 1);
                if (cnd_12014c) goto L_12014c;
            }
        L_12015c:
            t3 = (u32)sub_200418(r7, r4);
            t4 = xr.r1;
            cnd_12015c = (s32)(u32)((s32)(t3 + r4) >> 1) < (s32)r4;
            r8 = r4;
            r1 = t4;
            r0 = t3 + r4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (u32)((s32)(t3 + r4) >> 1);
            if (cnd_12015c) goto L_12015c;
        }
        t5 = (u32)sub_200418(r6 * (r11 << 7), r8);
        t7 = (u32)sub_200418(r5 * (r11 << 7), r8);
        t8 = xr.r1;
        r4 = r11 << 7;
        r1 = t8;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = (u32)(s32)(s16)t5;
        r5 = (u32)(s32)(s16)t7;
    }
    *G<u16>(r9) = r6;
    *G<u16>(r10) = r5;
    return (u32)(s32)(s16)r11;
}

// 0x120294: machine-generated draft
GFUNC(0x120294, u32, sub_120294, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r12{};
    float f2{}, f3{}, f4{}, f5{}, f6{};
    u32 t1{};
    float t2{};
    bool cnd_12038c{};
    const Frame fr(20, 8);   // 12 bytes of locals, 2 stack arguments
    *G<u32>(fr + 12) = a4;
    *G<u32>(fr + 16) = a5;
    t1 = *G<u32>(fr + 0x10);
    r5 = r2 * r2;
    f1 = 0.0f;
    r6 = (r3 * r3) + (r2 * r2);
    r12 = t1;
    r4 = 0;
    f0 = u2f(((r3 * r3) + (r2 * r2)));
    f2 = (float)(s32)((r3 * r3) + (r2 * r2));
    if ((float)(s32)((r3 * r3) + (r2 * r2)) != 0.0f) {
        r6 = r3 * r3;
        f1 = -36.0f;
        f0 = 36.0f;
        if ((s32)(r3 * r3) < (s32)r5) {
            if ((s32)r2 < (s32)0) {
                f0 = (f1 * (float)(s32)r3) / (float)(s32)r2;
                f3 = (float)(s32)r2;
                f4 = f1 * (float)(s32)r3;
                goto L_120358;
            }
            f3 = (float)(s32)r2;
            f1 = f0;
            f4 = f0 * (float)(s32)r3;
            f0 = (f0 * (float)(s32)r3) / (float)(s32)r2;
        } else {
            if ((s32)r3 < (s32)0) {
                f3 = (float)(s32)r3;
                f0 = f1;
                f4 = f1 * (float)(s32)r2;
                f1 = (f1 * (float)(s32)r2) / (float)(s32)r3;
            } else {
                f1 = (f0 * (float)(s32)r2) / (float)(s32)r3;
                f3 = (float)(s32)r3;
                f4 = f0 * (float)(s32)r2;
            }
        }
    L_120358:
        t2 = fselect(!(((f1 * f1) + f0 * f0) < 1600.0f), 1600.0f, ((f1 * f1) + f0 * f0));
        f3 = 1600.0f;
        f1 = t2;
        if (!(f2 < t2)) goto L_12038c;
    }
    *G<u16>(r0) = r4;
    *G<u16>(r1) = r4;
    return r0;
L_12038c:
    cnd_12038c = !(f2 >= (float)(s32)(r12 * r12));
    f0 = (float)(s32)(r12 - 0x28);
    r4 = r12 * r12;
    f6 = u2f((r12 - 0x28));
    f5 = (float)(s32)(r12 * r12);
    f3 = sqrtf(f2) - sqrtf(f1);
    f4 = (float)(s32)r12 - sqrtf(f1);
    r12 = r12 - 0x28;
    f1 = sqrtf(f2);
    f2 = u2f(r2);
    if (!(cnd_12038c)) {
        *G<u16>(r0) = ftos((((float)(s32)f2u(f2) * f0) / f1));
        *G<u16>(r1) = ftos((((float)(s32)r3 * f0) / f1));
        return r0;
    }
    *G<u16>(r0) = ftos(((((float)(s32)f2u(f2) * f0) * f3) / (f4 * f1)));
    *G<u16>(r1) = ftos(((((float)(s32)r3 * f0) * f3) / (f4 * f1)));
    return r0;
}

// 0x123e14: machine-generated draft
GFUNC(0x123e14, u32, sub_123E14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x123e1c: machine-generated draft
// not decompiled yet: sub_203F7C
GFUNC(0x123e1c, u32, sub_123E1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    float t10{}, t7{}, t8{}, t9{};
    bool cnd_123e64{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0 + 0xc);
    t4 = vcallx(r0, 26, *G<u32>(t1 + 0x68), r2, r3, f0);
    t10 = xr.s3;
    t9 = xr.s2;
    t8 = xr.s1;
    t7 = xr.s0;
    r1 = 0;
    r5 = t2;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t7;
    f1 = t8;
    f2 = t9;
    f3 = t10;
    r7 = t4;
    r4 = 0;
    r8 = (((s32)t4 > (s32)0) ? 0 : r8);
    if ((s32)t4 > (s32)0) {
    L_123e40:
        t5 = *G<u32>(r5 + ((r4 + (r4 << 2)) << 2));
        *G<u32>(fr + 0) = t5;
        r6 = r4 + (r4 << 2);
        r0 = t5;
        if (t5 != 0) {
            t6 = (u32)sub_203F7C(1, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
            *G<u32>(r5 + (r6 << 2)) = r8;
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_123e64 = (s32)(r4 + 1) < (s32)r7;
        r4 = r4 + 1;
        if (cnd_123e64) goto L_123e40;
    }
    return r0;
}

// 0x123e74: machine-generated draft
// not decompiled yet: sub_203F7C
GFUNC(0x123e74, u32, sub_123E74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t4{}, t5{}, t6{}, t7{};
    float t10{}, t11{}, t8{}, t9{};
    bool cnd_123ec8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    r8 = r0;
    r5 = t1;
    r9 = 0;
    if (t1 != 0) {
        t4 = vcallx(r0, 26, *G<u32>(*G<u32>(r0) + 0x68), r2, r3, f0, f1);
        t11 = xr.s3;
        t10 = xr.s2;
        t9 = xr.s1;
        t8 = xr.s0;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t8;
        f1 = t9;
        f2 = t10;
        f3 = t11;
        r7 = t4;
        r4 = 0;
        if ((s32)t4 > (s32)0) {
        L_123ea4:
            t5 = *G<u32>(r5 + ((r4 + (r4 << 2)) << 2));
            *G<u32>(fr + 0) = t5;
            r6 = r4 + (r4 << 2);
            r0 = t5;
            if (t5 != 0) {
                t6 = (u32)sub_203F7C(1, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
                *G<u32>(r5 + (r6 << 2)) = r9;
                r1 = 0;
                r0 = t6;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_123ec8 = (s32)(r4 + 1) < (s32)r7;
            r4 = r4 + 1;
            if (cnd_123ec8) goto L_123ea4;
        }
        *G<u32>(r8 + 0xc) = r9;
    }
    t7 = *G<u32>(r8 + 4);
    *G<u32>(r8 + 4) = r9;
    *G<u32>(r8 + 8) = r9;
    return t7;
}

// 0x124db8: machine-generated draft
GFUNC(0x124db8, u32, sub_124DB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(0x2f04cc);
    t2 = *G<u8>((t1 + ((r0 + (r0 << 1)) << 3)) + 0x46d);
    r1 = t1 + ((r0 + (r0 << 1)) << 3);
    r2 = t2;
    r0 = t1;
    if (t2 != 0) {
        *G<u8>(r1 + 0x46d) = 0;
        t3 = *G<u32>(r0);
        *G<u32>(r0) = t3 | 0x40;
        r2 = 0;
        r1 = t3 | 0x40;
    }
    return r0;
}

// 0x1267d0: machine-generated draft
// not decompiled yet: sub_1FF3A4, sub_1FF45C
GFUNC(0x1267d0, float, sub_1267D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f16{};
    u32 t2{}, t4{}, t8{};
    float t1{}, t3{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = subf_1FF490(r0, r1);
    t2 = (u32)sub_1FF45C(r0, r1, fr + 0x10);
    t3 = subf_203950(fr + 0x10);
    r4 = r2;
    r5 = r0;
    r6 = r1;
    r3 = 0;
    r14 = 0;
    f0 = t3;
    f16 = t1;
    r0 = f2u(t3);
    r1 = 0x2edbe6fe;
    r2 = fr + 0x10;
    if ((s32)f2u(t3) >= (s32)0x2edbe6fe) {
        t4 = (u32)sub_1FF3A4(fr + 0x10);
        *G<u32>(fr + 4) = *G<u32>(r4);
        *G<u32>(fr + 8) = *G<u32>(r4 + 4);
        *G<u32>(fr + 0xc) = *G<u32>(r4 + 8);
        t8 = (u32)sub_1FF3A4(fr + 4);
        t9 = subf_1FF37C(fr + 0x10, fr + 4);
        r0 = fr + 0x10;
        r1 = fr + 4;
        r2 = 0;
        r14 = 0;
        f0 = ((t9 < 0.0f) ? 6.2831854820251465f : t9);
        f1 = 0.0f;
        f16 = ((t9 < 0.0f) ? (((t9 < 0.0f) ? 6.2831854820251465f : t9) - f16) : f16);
    }
    return f16;
}

// 0x1269a4: machine-generated draft
GFUNC(0x1269a4, float, sub_1269A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<float>(r0);
    t2 = *G<float>(r1);
    t3 = *G<float>(r0 + 4);
    t4 = *G<float>(r1 + 4);
    t5 = *G<float>(r0 + 8);
    t6 = *G<float>(r1 + 8);
    t7 = (((t1 - t2) * (t1 - t2)) + (t3 - t4) * (t3 - t4)) + (t5 - t6) * (t5 - t6);
    return sqrtf(t7);
}

// 0x1269e0: machine-generated draft
GFUNC(0x1269e0, u32, sub_1269E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{};
    u32 t1{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{};
    float t11{}, t14{}, t19{}, t20{}, t21{}, t22{}, t24{}, t26{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_126a80{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(0x2d1c04);
    t2 = *G<u32>(0x2d1c08);
    t3 = *G<u32>(0x2d1c0c);
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 4) = t2;
    *G<u32>(fr + 8) = t3;
    t4 = *G<float>(r1);
    t5 = *G<float>(r1 + 0x14);
    t6 = *G<float>(r1 + 0x28);
    r12 = t3;
    r2 = t1;
    r3 = t2;
    f2 = 0.0f;
    f3 = 1.0f;
    f4 = t4;
    f5 = t5;
    f6 = t6;
    f1 = 0.5f;
    f0 = (t4 + t5) + t6;
    if (((t4 + t5) + t6) > 0.0f) {
        *G<float>(r0 + 0xc) = sqrtf((f0 + f3)) * f1;
        t7 = *G<float>(r1 + 0x24);
        *G<float>(r0) = (t7 - *G<float>(r1 + 0x18)) * (f1 / sqrtf((f0 + f3)));
        t9 = *G<float>(r1 + 8);
        *G<float>(r0 + 4) = (t9 - *G<float>(r1 + 0x20)) * (f1 / sqrtf((f0 + f3)));
        t11 = *G<float>(r1 + 0x10);
        *G<float>(r0 + 8) = (t11 - *G<float>(r1 + 4)) * (f1 / sqrtf((f0 + f3)));
        return r0;
    }
    t13 = (r1 + (((f4 < f5) ? 1 : 0) << 4)) + (((f4 < f5) ? 1 : 0) << 2);
    t14 = *G<float>(t13);
    t15 = *G<u32>((fr + 0) + (((t14 < f6) ? 2 : ((f4 < f5) ? 1 : 0)) << 2));
    t16 = (r1 + (((t14 < f6) ? 2 : ((f4 < f5) ? 1 : 0)) << 4)) + (((t14 < f6) ? 2 : ((f4 < f5) ? 1 : 0)) << 2);
    t17 = (fr + 0xc) + (((t14 < f6) ? 2 : ((f4 < f5) ? 1 : 0)) << 2);
    t18 = *G<u32>((fr + 0) + (t15 << 2));
    t19 = *G<float>(t16);
    t20 = *G<float>((r1 + (t15 << 4)) + (t15 << 2));
    t21 = *G<float>((r1 + (t18 << 4)) + (t18 << 2));
    *G<float>(t17) = sqrtf(((t19 - (t20 + t21)) + f3)) * f1;
    cnd_126a80 = sqrtf(((t19 - (t20 + t21)) + f3)) == f2;
    r2 = ((t14 < f6) ? 2 : ((f4 < f5) ? 1 : 0));
    r4 = fr + 0xc;
    r3 = t15;
    f0 = sqrtf(((t19 - (t20 + t21)) + f3));
    r5 = r1 + (((t14 < f6) ? 2 : ((f4 < f5) ? 1 : 0)) << 4);
    r6 = r1 + (t15 << 4);
    r7 = t17;
    r12 = t18;
    r8 = (r1 + (t15 << 4)) + (t15 << 2);
    r9 = (r1 + (t18 << 4)) + (t18 << 2);
    r1 = r1 + (t18 << 4);
    f4 = t20 + t21;
    f5 = t21;
    f3 = sqrtf(((t19 - (t20 + t21)) + f3)) * f1;
    if (!(cnd_126a80)) {
        f2 = f1 / f0;
        f0 = f1 / f0;
    }
    t22 = *G<float>(r1 + (r3 << 2));
    *G<float>(r0 + 0xc) = (t22 - *G<float>(r6 + (r12 << 2))) * f0;
    t24 = *G<float>(r5 + (r3 << 2));
    *G<float>(r4 + (r3 << 2)) = (t24 + *G<float>(r6 + (r2 << 2))) * f0;
    t26 = *G<float>(r5 + (r12 << 2));
    *G<float>(r4 + (r12 << 2)) = (t26 + *G<float>(r1 + (r2 << 2))) * f0;
    *G<u32>(r0) = *G<u32>(fr + 0xc);
    *G<u32>(r0 + 4) = *G<u32>(fr + 0x10);
    *G<u32>(r0 + 8) = *G<u32>(fr + 0x14);
    return r0;
}

// 0x126f98: machine-generated draft
GFUNC(0x126f98, u32, sub_126F98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{};
    u32 t3{}, t7{}, t8{};
    float t1{}, t10{}, t2{}, t4{}, t5{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<u32>(r0 + 8);
    f1 = t1;
    f0 = t2;
    r1 = t3;
    r2 = r0 + 0x5a8;
    if (t3 == 0) goto L_127000;
    t4 = *G<float>(r1 + 0x40);
    f2 = f1;
    f3 = t4;
    if (f1 == t4) {
        t5 = *G<float>(r1 + 0x44);
        f2 = f0;
        f3 = t5;
        if (f0 == t5) goto L_126ffc;
    }
L_126fdc:
    *G<u32>(r2) = *G<u32>(r0 + 0x5a8) | 0x20000;
    *G<float>(r1 + 0x40) = f1;
    *G<float>(r1 + 0x44) = f0;
    t7 = *G<u8>(r1 + 0xb7);
    *G<u8>(r1 + 0xb7) = t7 & 0xcf;
    r0 = t7 & 0xcf;
L_126ffc:
    return r0;
L_127000:
    t8 = *G<u32>(r0 + 0x498);
    r1 = t8;
    if (t8 == 0) goto L_126ffc;
    t9 = *G<float>(r1 + 0x40);
    f2 = f1;
    f3 = t9;
    if (f1 != t9) goto L_126fdc;
    t10 = *G<float>(r1 + 0x44);
    f2 = f0;
    f3 = t10;
    if (f0 != t10) goto L_126fdc;
    return r0;
}

// 0x127f08: machine-generated draft
GFUNC(0x127f08, u32, sub_127F08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    if (t1 != 0) { *G<float>(t1 + 0x10) = ((t1 != 0) ? 0.0f : f0); }
    return t1;
}

// 0x128078: machine-generated draft
// not decompiled yet: sub_1FDF88
GFUNC(0x128078, u32, sub_128078, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 sv_1280dc_r0{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t6{}, t8{};
    bool cnd_12818c{}, cnd_1281c0{}, cnd_12824c{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 12) = r2;
    *G<u32>(fr + 16) = r3;
    t1 = *G<u8>(r1 + 0xc);
    t2 = *G<u32>(r2 + 8);
    t3 = *G<u32>(r2);
    t4 = *G<u32>(r2 + 4);
    t6 = (u32)sub_1FDF88(t4, *G<u32>(r1 + 8));
    t8 = (u32)sub_1FDF88(t2 - t3, t6);
    t10 = *G<u32>(r1 + 4);
    r4 = r1;
    r6 = r0;
    r5 = r2;
    r9 = 1;
    r7 = t3;
    r10 = lslr(1, t1);
    r11 = t2 - t3;
    r3 = t8;
    r14 = 0;
    r8 = t6;
    r1 = 0;
    r0 = lslr(1, t1) - 1;
    r2 = t10;
    if ((lslr(1, t1) - 1) > 0) {
    L_1280dc:
        t11 = *G<u32>(r2 + (((r1 + r0) >> 1) << 2));
        t12 = ((t11 <= r3) ? (((r1 + r0) >> 1) + 1) : r1) < ((t11 > r3) ? ((r1 + r0) >> 1) : r0);
        r12 = (r1 + r0) >> 1;
        r10 = t11;
        sv_1280dc_r0 = ((t11 > r3) ? ((r1 + r0) >> 1) : r0);
        r1 = ((t11 <= r3) ? (((r1 + r0) >> 1) + 1) : r1);
        r0 = sv_1280dc_r0;
        if (t12 != 0) goto L_1280dc;
    }
    t13 = *G<u32>(r2 + (r1 << 2));
    r0 = t13;
    if (t13 > r3) {
    L_128108:
        t14 = *G<u32>(r2 + ((r1 - 1) << 2));
        r1 = r1 - 1;
        r0 = t14;
        if (t14 > r3) goto L_128108;
    }
    *G<u32>(fr + 0) = (u32)(u16)r1;
    *G<u32>(r5) = (*G<u32>(r2 + ((u32)(u16)r1 << 2)) * r8) + r7;
    t16 = *G<u32>(r4);
    *G<u32>(r5 + 4) = *G<u32>(t16 + (*G<u32>(fr + 0) << 2)) * r8;
    t19 = *G<u32>(fr + 0);
    t20 = *G<u32>(r4);
    t21 = *G<u8>(r4 + 0xc);
    t22 = *G<u32>(t20 + (t19 << 2));
    *G<u32>(t20 + (t19 << 2)) = t22 + 1;
    t23 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 8) = t23 + 1;
    r0 = t19;
    r3 = 0;
    r1 = t23 + 1;
    r12 = lslr(r9, t21);
    r2 = t19 + 1;
    r7 = t22 + 1;
    if ((t19 + 1) < lslr(r9, t21)) {
        r1 = r12 - r0;
        r8 = (r12 - r0) - 1;
        r7 = 0;
        if ((s32)((r12 - r0) - 1) > (s32)0) {
            cnd_12818c = (r9 & ~(r1 - 2)) != 1;
            r1 = r9 & ~(r1 - 2);
            r2 = 4;
            if (!(cnd_12818c)) {
                t24 = *G<u32>(r4 + 4);
                t25 = *G<u32>(t24 + (r2 + (r0 << 2)));
                *G<u32>(t24 + (r2 + (r0 << 2))) = t25 + 1;
                r9 = t24;
                r10 = r2 + (r0 << 2);
                r7 = 1;
                r11 = t25 + 1;
            }
            if (r8 > r1) {
            L_1281c0:
                t26 = *G<u32>(r4 + 4);
                *G<u32>(t26 + (r2 + ((r0 + r7) << 2))) = *G<u32>(t26 + (r2 + ((r0 + r7) << 2))) + 1;
                t28 = *G<u32>(r4 + 4);
                t29 = *G<u32>(t28 + (r2 + ((r0 + (r7 + 1)) << 2)));
                *G<u32>(t28 + (r2 + ((r0 + (r7 + 1)) << 2))) = t29 + 1;
                cnd_1281c0 = r8 > (r1 + 2);
                r9 = t28;
                r10 = r2 + ((r0 + (r7 + 1)) << 2);
                r14 = r0 + (r7 + 1);
                r11 = t29 + 1;
                r1 = r1 + 2;
                r7 = r7 + 2;
                if (cnd_1281c0) goto L_1281c0;
            }
        }
    }
    t30 = *G<u32>(r4 + 8);
    r0 = t30;
    if (t30 >= 0x10000) {
        t31 = *G<u32>(r4);
        t32 = *G<u32>(t31);
        if (t32 > 1) { *G<u32>(t31) = ((t32 > 1) ? (t32 >> 1) : t32); }
        t33 = *G<u32>(r4 + 4);
        *G<u32>(t33) = 0;
        t35 = *G<u32>(*G<u32>(r4));
        *G<u32>(r4 + 8) = t35;
        r0 = 1;
        r1 = t35;
        r2 = t33;
        r7 = ((r12 > 1) ? 0xfffffffc : r7);
        if (r12 > 1) {
        L_12824c:
            t36 = *G<u32>(r4);
            t37 = *G<u32>(t36 + (r0 << 2));
            if (t37 > 1) { *G<u32>(t36 + (r0 << 2)) = ((t37 > 1) ? (t37 >> 1) : t37); }
            t38 = *G<u32>(r4);
            t39 = *G<u32>(r4 + 4);
            t40 = *G<u32>(t39 + (r7 + (r0 << 2)));
            *G<u32>(t39 + (r0 << 2)) = *G<u32>(t38 + (r7 + (r0 << 2))) + t40;
            t42 = *G<u32>(r4);
            t43 = *G<u32>(r4 + 8);
            t44 = *G<u32>(t42 + (r0 << 2));
            *G<u32>(r4 + 8) = t43 + t44;
            cnd_12824c = (r0 + 1) < r12;
            r2 = t44;
            r1 = t43 + t44;
            r8 = t39;
            r9 = t40;
            r0 = r0 + 1;
            if (cnd_12824c) goto L_12824c;
        }
    }
    t45 = *G<u32>(r5 + 4);
    if (t45 < 0x1000000) { t46 = *G<u32>(r5 + 8); }
    r0 = ((t45 < 0x1000000) ? t46 : t45);
    if (t45 < 0x1000000) {
    L_1282a8:
        t47 = *G<u32>(r5 + 4);
        t48 = *G<u32>(r5);
        *G<u32>(r5 + 8) = r0 << 8;
        t49 = *G<u8>(r6 + r3);
        *G<u32>(r5 + 4) = t47 << 8;
        *G<u32>(r5 + 8) = (r0 << 8) + t49;
        *G<u32>(r5) = t48 << 8;
        r1 = t47 << 8;
        r12 = t48 << 8;
        r0 = (r0 << 8) + t49;
        r2 = t49;
        r3 = r3 + 1;
        if ((t47 << 8) < 0x1000000) goto L_1282a8;
    }
    *G<u32>(*G<u32>(fr + 0x10)) = r3;
    return *G<u32>(fr + 0);
}

// 0x1282f4: machine-generated draft
// not decompiled yet: sub_12E3EC, sub_208B40
GFUNC(0x1282f4, u32, sub_1282F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_208B40(0, r1);
    *G<u32>(fr + 0) = t1;
    t2 = (u32)sub_12E3EC(fr + 0, r0);
    return t2;
}

// 0x128df0: machine-generated draft
// not decompiled yet: sub_12EAD0, sub_204D24, sub_204D30
GFUNC(0x128df0, u32, sub_128DF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_204D30();
    r0 = ((t1 == 0) ? 0x202bf8 : t1);
    r14 = 0;
    if (t1 != 0) {
        t2 = (u32)sub_204D24();
        return sub_12EAD0(t2);
    }
    return r0;
}

// 0x12925c: machine-generated draft
// not decompiled yet: sub_20BB60
GFUNC(0x12925c, u32, sub_12925C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_20BB60(0x2f10b4, 0, 0, r3);
}

// 0x129268: machine-generated draft
// not decompiled yet: sub_209DF4
GFUNC(0x129268, u32, sub_129268, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_209DF4(0x2f10b4, 0, r2);
}

// 0x129274: machine-generated draft
// not decompiled yet: sub_12932C, sub_12EB80, sub_12EBE4, sub_12ED7C, sub_12EE74, sub_12EFBC
GFUNC(0x129274, u32, sub_129274, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t2{}, t4{}, t8{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_12EB80(fr + 0x10);
    t2 = *G<u32>(0x2f0600);
    t4 = (u32)sub_12EBE4(r0, 0, t2, *G<u32>(0x2f0604));
    *G<u32>(0x33c238) = *G<u32>(fr + 0x18);
    *G<u32>(0x33c244) = *G<u32>(fr + 0x28);
    t8 = *G<u32>(fr + 0x10);
    t9 = *G<u32>(fr + 0x14);
    *G<u8>(0x33c22c) = ((t8 == t9) ? 0 : ((t8 != t9) ? 1 : t8));
    t10 = (u32)sub_12EE74(0x33c228);
    t11 = *G<u32>(0x2f0600);
    t12 = *G<u32>(0x2f0604);
    *G<u32>(fr + 8) = t11;
    *G<u32>(fr + 0xc) = t12;
    *G<u32>(fr + 0) = *G<u32>(0x2f0528);
    t14 = (u32)sub_12932C(r0, 0x10, 0x33c228, 0x20, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t15 = (u32)sub_12ED7C(r0, 0);
    t16 = (u32)sub_12EFBC(0x33c228, 0x20, 0);
    return 0;
}

// 0x129aa8: machine-generated draft
// not decompiled yet: sub_129B68, sub_20D6E8
GFUNC(0x129aa8, u32, sub_129AA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_129B68(r0);
    r0 = t1 >> 0x1f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t1 >> 0x1f) != 0) {
        return sub_20D6E8(0, 0, 0, r3);
    }
    return r0;
}

// 0x129d70: machine-generated draft
// not decompiled yet: sub_1FDE9C
GFUNC(0x129d70, u32, sub_129D70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1FDE9C(0x347c40, r0);
    HAND(List_Remove(((t1 != 0) ? (t1 + 0x18) : 0x347c40), r0 + 4));
    *G<u32>(r0 + 0x14) = 0;
    return 0;
}

// 0x12ba38: machine-generated draft
GFUNC(0x12ba38, u32, sub_12BA38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x20);
    return ((t1 != 0) ? 1 : t1);
}

// 0x12dfd4: machine-generated draft
// not decompiled yet: sub_202EB8
GFUNC(0x12dfd4, u32, sub_12DFD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_12e074{};
    u32 fl_12e074a{}, fl_12e074b{};
    t1 = *G<u32>(r0 + 0x1c);
    t2 = *G<u32>(t1 + 0x34);
    r5 = r0;
    r6 = r1;
    r4 = t1;
    r7 = 1;
    r0 = t2;
    if (t2 == 0) {
        t3 = *G<u32>(r4 + 0x24);
        t4 = *G<u32>(r5 + 0x20);
        t6 = fcallx(t4, *G<u32>(r5 + 0x28), lslr(r7, t3), 1, t4, f0);
        *G<u32>(r4 + 0x34) = t6;
        r1 = 0;
        r3 = 0;
        r0 = ((t6 == 0) ? 1 : t6);
        r2 = 0;
        r14 = 0;
        if (t6 == 0) goto L_12e0cc;
    }
    t7 = *G<u32>(r4 + 0x28);
    r0 = t7;
    r8 = 0;
    if (t7 == 0) {
        t8 = *G<u32>(r4 + 0x24);
        *G<u32>(r4 + 0x30) = r8;
        *G<u32>(r4 + 0x28) = lslr(r7, t8);
        *G<u32>(r4 + 0x2c) = r8;
        r0 = lslr(r7, t8);
        r1 = r4 + 0x28;
    }
    t9 = *G<u32>(r5 + 0x10);
    t10 = *G<u32>(r4 + 0x28);
    r0 = t9;
    r2 = t10;
    r7 = r6 - t9;
    if (t10 <= (r6 - t9)) {
        t11 = *G<u32>(r5 + 0xc);
        t13 = (u32)sub_202EB8(*G<u32>(r4 + 0x34), t11 - r2, r2, r3);
        *G<u32>(r4 + 0x30) = r8;
        t14 = *G<u32>(r4 + 0x28);
        *G<u32>(r4 + 0x2c) = t14;
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_12e0c8;
    }
    t15 = *G<u32>(r4 + 0x30);
    t16 = *G<u32>(r5 + 0xc);
    t18 = (u32)sub_202EB8(t15 + *G<u32>(r4 + 0x34), t16 - r7, (((r2 - t15) > r7) ? r7 : (r2 - t15)), r3);
    cnd_12e074 = r7 == (((r2 - t15) > r7) ? r7 : (r2 - t15));
    fl_12e074a = r7;
    fl_12e074b = (((r2 - t15) > r7) ? r7 : (r2 - t15));
    r0 = t18;
    r1 = 0;
    r6 = (((r2 - t15) > r7) ? r7 : (r2 - t15));
    r3 = 0;
    r14 = 0;
    r7 = r7 - (((r2 - t15) > r7) ? r7 : (r2 - t15));
    r2 = 0;
    if (cnd_12e074) goto L_12e0d0;
    t19 = *G<u32>(r5 + 0xc);
    t21 = (u32)sub_202EB8(*G<u32>(r4 + 0x34), t19 - r7, r7, r3);
    *G<u32>(r4 + 0x30) = r7;
    t22 = *G<u32>(r4 + 0x28);
    r1 = 0;
    r0 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_12e0c4:
    *G<u32>(r4 + 0x2c) = r0;
L_12e0c8:
    r0 = 0;
L_12e0cc:
    return r0;
L_12e0d0:
    t23 = *G<u32>(r4 + 0x30);
    t24 = *G<u32>(r4 + 0x28);
    *G<u32>(r4 + 0x30) = t23 + r6;
    if ((t23 + r6) == t24) { *G<u32>(r4 + 0x30) = r8; }
    t25 = *G<u32>(r4 + 0x2c);
    r0 = ((t25 < t24) ? (t25 + r6) : t25);
    r1 = t24;
    if (t25 >= t24) goto L_12e0c8;
    goto L_12e0c4;
}

// 0x12e7b4: machine-generated draft
// not decompiled yet: sub_1FB288, sub_204D04
GFUNC(0x12e7b4, u32, sub_12E7B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_12e82c{};
    const Frame fr(64);   // 64 bytes of locals
    r5 = r0;
    r4 = 0x2fd1c8;
    r6 = r1;
    r8 = r3;
    r7 = 0;
    r0 = 0;
    if (r2 != 0) {
        t1 = *G<u32>(r4 + 4);
        t2 = *G<u32>(t1 + 0x18);
        t3 = *G<u32>(t1 + 0xc);
        t4 = *G<u32>(t1);
        t5 = *G<u32>(t1 + 0x10);
        t6 = *G<u32>(t1 + 0x14);
        t7 = *G<u32>(t1 + 0x1c);
        *G<u32>(fr + 0xc) = t3;
        *G<u32>(fr + 0) = t4;
        *G<u32>(fr + 0x10) = t5;
        *G<u32>(fr + 0x14) = t6;
        *G<u32>(fr + 0x18) = t2;
        *G<u32>(fr + 0x1c) = t7;
        *G<u8>(fr + 0) = 5;
        *G<u8>(fr + 3) = r7;
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 8) = r6;
        t8 = (u32)sub_204D04();
        t9 = (u32)sub_1FB288(t8 + 0x58, fr + 0);
        r3 = 0;
        r14 = 0;
        r2 = 0;
        r9 = t3;
        r0 = t9;
        r1 = 0;
    }
    cnd_12e82c = ((s32)(r0 & 0x80000000) < 0);
    r0 = r0 & 0x80000000;
    if (!(cnd_12e82c)) {
        t10 = *G<u32>(r4 + 4);
        t11 = *G<u32>(t10);
        t12 = *G<u32>(t10 + 0x10);
        t13 = *G<u32>(t10 + 0x14);
        t14 = *G<u32>(t10 + 0x18);
        *G<u32>(fr + 0) = t11;
        *G<u32>(fr + 0x10) = t12;
        *G<u32>(fr + 0x14) = t13;
        *G<u32>(fr + 0x18) = t14;
        *G<u8>(fr + 0) = 1;
        t15 = *G<u8>(r4);
        *G<u32>(fr + 0x1c) = r7;
        *G<u8>(fr + 3) = t15;
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0xc) = r8;
        t16 = (u32)sub_204D04();
        t17 = (u32)sub_1FB288(t16 + 0x58, fr + 0);
        r3 = 0;
        r9 = fr + 0x10;
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x12eb80: machine-generated draft
// not decompiled yet: sub_131BD0
GFUNC(0x12eb80, u32, sub_12EB80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    if (r0 == 0) return r0;
    t1 = (u32)sub_131BD0(fr + 0);
    *G<u32>(r0) = *G<u32>(fr + 0);
    *G<u32>(r0 + 4) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x10) = *G<u32>(fr + 0x10);
    *G<u32>(r0 + 0x14) = *G<u32>(fr + 0x14);
    *G<u32>(r0 + 8) = *G<u32>(fr + 8);
    *G<u32>(r0 + 0x18) = *G<u32>(fr + 0x18);
    *G<u32>(r0 + 0xc) = *G<u32>(fr + 0xc);
    t9 = *G<u32>(fr + 0x1c);
    *G<u32>(r0 + 0x1c) = t9;
    return t9;
}

// 0x12ed7c: machine-generated draft
// not decompiled yet: sub_1297BC
GFUNC(0x12ed7c, u32, sub_12ED7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_12ee50{};
    const Frame fr(104);   // 104 bytes of locals
    *G<u32>(fr + 60) = r0;
    *G<u32>(fr + 64) = r1;
    r8 = r1;
    r9 = 0;
    r7 = 0x2f0570;
L_12ed90:
    t1 = *G<u32>(r7 + 0x90);
    *G<u32>(fr + 0x20) = 0;
    t2 = *G<u32>(r7 + 0x94);
    *G<u32>(fr + 4) = fr + 0x10;
    *G<u32>(fr + 0) = fr + 0x28;
    *G<u32>(fr + 8) = t1;
    *G<u32>(fr + 0xc) = t2;
    *G<u32>(fr + 0x10) = 0;
    t3 = (u32)sub_1297BC(fr + 0x14, fr + 0x18, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r2 = 0;
    r3 = 0;
    r0 = t3;
    r1 = 0xfbc00000;
    r4 = t3;
    r5 = 0;
    r11 = 0;
    r6 = 1;
    r14 = 0;
    if (0xfbc00000 != (t3 << 0x16)) {
        r0 = r4 & 0x80000000;
        if (!((s32)(r4 & 0x80000000) < 0)) {
            t4 = *G<u32>(r7 + 0x48);
            r12 = t4;
            if (t4 != 0) {
                t5 = *G<u32>(fr + 0x10);
                t6 = *G<u32>(fr + 0x20);
                *G<u32>(fr + 8) = t5;
                t7 = *G<u32>(fr + 0x28);
                *G<u32>(fr + 0) = r11;
                *G<u32>(fr + 4) = t7;
                t8 = *G<u32>(fr + 0x14);
                t9 = *G<u32>(fr + 0x18);
                t11 = fcallx(r12, *G<u32>(r7 + 0x88), t8, t9, t6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
                r0 = t11;
                r3 = 0;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r6 = t11;
            }
        }
        if (r8 != 0) { t12 = *G<u32>(fr + 0x10); }
        t13 = *G<u32>(fr + 0x14);
        t14 = *G<u32>(fr + 0x18);
        if (r8 != 0) { *G<u32>(r8) = ((r8 != 0) ? t12 : r1); }
        r1 = ((r8 != 0) ? t12 : r1);
        r5 = t13;
        r9 = t14;
        r10 = r6;
    }
    r0 = (u32)(s32)(s8)r10;
    if ((u32)(s32)(s8)r10 == 0) goto L_12ed90;
    r0 = r4 & 0x80000000;
    if (!((s32)(r4 & 0x80000000) < 0)) {
        if (r9 == 3) { t15 = *G<u32>(fr + 0x3c); }
        cnd_12ee50 = (r9 != 3) || (((r9 == 3) ? t15 : r0) != r5);
        r0 = ((r9 == 3) ? t15 : r0);
        if (cnd_12ee50) goto L_12ed90;
    }
    return r4;
}

// 0x12efbc: machine-generated draft
// not decompiled yet: sub_131C44, sub_20D058, sub_20D0C8
GFUNC(0x12efbc, u32, sub_12EFBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_20D0C8(0, 0, r2);
    t2 = (u32)sub_131C44(r0, r1);
    t3 = (u32)sub_20D058();
    return t2;
}

// 0x12f890: machine-generated draft
GFUNC(0x12f890, u32, sub_12F890, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 8);
    r2 = t1;
    if (t1 != 0) {
    L_12f89c:
        t2 = *G<u32>(r2 + 0x598);
        t3 = *G<u32>(r2);
        r3 = t2;
        r0 = r2;
        r2 = t3;
        if (t2 == r1) goto L_12f8bc;
        if (r2 != 0) goto L_12f89c;
    }
    r0 = 0;
L_12f8bc:
    return r0;
}

// 0x12fe74: machine-generated draft
// not decompiled yet: sub_1FFC44, sub_1FFD64, sub_20BDE8
GFUNC(0x12fe74, u32, sub_12FE74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t12{}, t2{}, t3{};
    float t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    r4 = r0;
    r0 = t1;
    if ((t1 & 8) == 0) goto L_12fea8;
    t2 = (u32)sub_1FFD64(fr + 0, r1);
    t3 = (u32)sub_1FFC44(r4, fr + 0);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
L_12fea0:
    return r0;
L_12fea8:
    t4 = *G<float>(r4 + 0x30);
    t5 = *G<float>(r1);
    f0 = t4 - t5;
    f1 = t5;
    r2 = 0x3727c5ac;
    r0 = f2u((t4 - t5));
    if ((s32)f2u((t4 - t5)) < (s32)0x3727c5ac) {
        r3 = f2u(f0);
        r0 = r2 | (r2 << 0x1a);
        if (f2u(f0) < (r2 | (r2 << 0x1a))) {
            t6 = *G<float>(r4 + 0x34);
            t7 = *G<float>(r1 + 4);
            f0 = t6 - t7;
            f1 = t7;
            r3 = f2u((t6 - t7));
            if ((s32)f2u((t6 - t7)) < (s32)r2) {
                r3 = f2u(f0);
                if (f2u(f0) < r0) {
                    t8 = *G<float>(r4 + 0x38);
                    t9 = *G<float>(r1 + 8);
                    f0 = t8 - t9;
                    f1 = t9;
                    r3 = f2u((t8 - t9));
                    if ((s32)f2u((t8 - t9)) < (s32)r2) {
                        r2 = f2u(f0);
                        if (f2u(f0) < r0) goto L_12fea0;
                    }
                }
            }
        }
    }
    t10 = (u32)sub_20BDE8(r4 + 0x30, r1);
    t12 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = t12 | 2;
    return t12 | 2;
}

// 0x130e00: machine-generated draft
GFUNC(0x130e00, u32, sub_130E00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{}, f2{};
    u32 t1{}, t3{};
    u64 t2{};
    float t4{}, t5{}, t7{};
    bool cnd_130e58{};
    *G<float>(r0) = 0.0f;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 0.0f;
    *G<float>(r0 + 0xc) = 0.0f;
    t1 = *G<u8>(r1 + 0xb6);
    t2 = (u64)0xaaaaaaab * (u64)t1;
    t3 = (((((u32)(t2 >> 32) >> 1) - (((u32)(t2 >> 32) >> 1) << 2)) + t1) & 0xff) == 1;
    f0 = 0.0f;
    r3 = ((((u32)(t2 >> 32) >> 1) - (((u32)(t2 >> 32) >> 1) << 2)) + t1) & 0xff;
    r2 = t1;
    f1 = 0.0f;
    r12 = (u32)t2;
    if (t3 == 0) {
        if (r3 == 2) { t4 = *G<float>(r1 + 0x48); }
        t5 = ((r3 == 2) ? -((r3 == 2) ? t4 : f0) : ((r3 == 2) ? t4 : f0));
        f0 = t5;
    } else {
        f0 = *G<float>(r1 + 0x48) * -0.5f;
        f2 = -0.5f;
    }
    cnd_130e58 = ((r2 * 0xab) >> 9) == 1;
    r3 = 0xab;
    r2 = (r2 * 0xab) >> 9;
    if (!(cnd_130e58)) {
        if (r2 == 2) { t7 = *G<float>(r1 + 0x4c); }
        f1 = ((r2 == 2) ? t7 : f1);
    } else {
        f1 = *G<float>(r1 + 0x4c) * 0.5f;
        f2 = 0.5f;
    }
    *G<float>(r0) = f0;
    *G<float>(r0 + 4) = f1;
    *G<float>(r0 + 8) = f0 + *G<float>(r1 + 0x48);
    *G<float>(r0 + 0xc) = f1 - *G<float>(r1 + 0x4c);
    return r0;
}

// 0x1313ec: machine-generated draft
// not decompiled yet: sub_136DD0
GFUNC(0x1313ec, u32, sub_1313EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_136DD0(r0);
}

// 0x131bd0: machine-generated draft
// not decompiled yet: sub_137260, sub_204D24
GFUNC(0x131bd0, u32, sub_131BD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    t1 = (u32)sub_204D24();
    t2 = (u32)sub_137260(t1, r0);
    t4 = *G<u32>(r0 + 8);
    if ((t4 & 0x70) == 0) { *G<u32>(r0 + 8) = 0xffffffff; }
    r4 = r0;
    r14 = 0;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r0 = 0xffffffff;
    if ((t4 & 0x70) != 0) {
        if ((r1 & 0x20) == 0) { t5 = *G<u32>(r4); }
        if ((r1 & 0x20) == 0) { *G<u32>(r4 + 4) = (((r1 & 0x20) == 0) ? t5 : r2); }
        *G<u32>(r4 + 8) = r1 & 7;
        r2 = (((r1 & 0x20) == 0) ? t5 : r2);
        r1 = r1 & 7;
    }
    t6 = *G<u32>(r4 + 0x18);
    t7 = *G<u32>(r4);
    *G<u32>(r4 + 0x18) = t6 & 7;
    if (t7 == 0) { *G<u32>(r4 + 8) = r0; }
    if (*G<u32>(r4 + 4) == 0) { *G<u32>(r4 + 8) = r0; }
    t9 = *G<u32>(r4 + 0x10);
    if (t9 == 0) { *G<u32>(r4 + 0x18) = r0; }
    *G<u32>(r4 + 0x14) = t9;
    return r0;
}

// 0x1325a8: machine-generated draft
// not decompiled yet: sub_1372B0, sub_1380FC, sub_1385D4
GFUNC(0x1325a8, u32, sub_1325A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1325fc{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 4);
    *G<u32>(r0) = (((*G<u32>(r0) + t1) - 1) & ~(t1 - 1)) + 0x270;
    t3 = (u32)sub_1380FC(r0, r1, r2);
    t4 = *G<u32>(r1 + 0xe0);
    r7 = r1;
    r8 = r0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r6 = t4;
    r4 = 0;
    r1 = 0;
    r0 = t3;
    if ((s32)t4 > (s32)0) {
        r11 = 0x10000002;
        r9 = 0;
        r10 = 1;
    L_1325fc:
        t5 = *G<u32>(r7 + 0xe4);
        t6 = ((t5 == 0) ? r9 : ((t5 != 0) ? ((r7 + 0xe4) + t5) : (r7 + 0xe4)));
        t7 = *G<u32>(t6 + (r4 << 2));
        t8 = *G<u32>(r7 + 0xc8);
        t9 = ((t7 == 0) ? r9 : ((t7 != 0) ? (t7 + (t6 + (r4 << 2))) : r5));
        t10 = ((t8 == 0) ? r9 : ((t8 != 0) ? ((r7 + 0xc8) + t8) : (r7 + 0xc8)));
        t12 = *G<u32>(t9 + 0x30);
        t13 = ((t12 == 0) ? r9 : ((t12 != 0) ? ((t9 + 0x30) + t12) : (t9 + 0x30)));
        t15 = (u32)sub_1385D4(r8);
        *G<u8>(fr + 0) = r10;
        *G<u8>(fr + 1) = r10;
        *G<u32>(fr + 0x10) = r9;
        *G<u32>(fr + 0x14) = r9;
        *G<u32>(fr + 4) = r9;
        *G<u32>(fr + 8) = r9;
        *G<u32>(fr + 0xc) = r10;
        t16 = (u32)sub_1372B0(r8, t9, fr + 0);
        cnd_1325fc = (s32)(r4 + 1) < (s32)r6;
        r1 = 0;
        r0 = t16;
        r5 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_1325fc) goto L_1325fc;
    }
    return r0;
}

// 0x132698: machine-generated draft
// not decompiled yet: sub_13861C, sub_13C03C
GFUNC(0x132698, u32, sub_132698, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_1326bc{};
    t1 = *G<u32>(r1 + 0xe0);
    r4 = 0;
    r8 = r0;
    r7 = r1;
    r6 = t1;
    r9 = (((s32)t1 > (s32)0) ? 0x10000002 : r9);
    r10 = (((s32)t1 > (s32)0) ? 0 : r10);
    if ((s32)t1 > (s32)0) {
    L_1326bc:
        t2 = *G<u32>(r7 + 0xe4);
        t3 = ((t2 == 0) ? r10 : ((t2 != 0) ? ((r7 + 0xe4) + t2) : (r7 + 0xe4)));
        t4 = *G<u32>(t3 + (r4 << 2));
        t5 = *G<u32>(r7 + 0xc8);
        t6 = ((t4 == 0) ? r10 : ((t4 != 0) ? (t4 + (t3 + (r4 << 2))) : r5));
        t7 = ((t5 == 0) ? r10 : ((t5 != 0) ? ((r7 + 0xc8) + t5) : (r7 + 0xc8)));
        t9 = *G<u32>(t6 + 0x30);
        t10 = ((t9 == 0) ? r10 : ((t9 != 0) ? ((t6 + 0x30) + t9) : (t6 + 0x30)));
        t12 = (u32)sub_13861C(r8, *G<u32>(t10));
        t13 = (u32)sub_13C03C(r8, t6);
        cnd_1326bc = (s32)(r4 + 1) < (s32)r6;
        r1 = 0;
        r0 = t13;
        r5 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_1326bc) goto L_1326bc;
    }
    return r0;
}

// 0x1340f8: machine-generated draft
GFUNC(0x1340f8, u32, sub_1340F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r8{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_134188{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0);
    *G<u32>(r0) = (((t2 + t1) - 1) & ~(t1 - 1)) + 0x3c;
    t3 = *G<u32>(r1 + 0x20);
    t4 = *G<u32>(r0 + 4);
    t5 = ((((((t2 + t1) - 1) & ~(t1 - 1)) + 0x3c) + t4) - 1) & ~(t4 - 1);
    *G<u32>(r0) = t5 + ((t3 + (t3 << 1)) << 2);
    t6 = *G<u32>(r1 + 0x24);
    t7 = *G<u32>(r1 + 0x20);
    t8 = ((t6 == 0) ? 0 : ((t6 != 0) ? ((r1 + 0x24) + t6) : (r1 + 0x24)));
    t9 = *G<u32>(r1 + 0x24);
    t10 = ((t9 == 0) ? 0 : ((t9 != 0) ? ((r1 + 0x24) + t9) : (r1 + 0x24)));
    if (t10 != (t8 + (t7 << 2))) { t11 = *G<u32>(r0 + 4); }
    t12 = ((t10 != (t8 + (t7 << 2))) ? (((t10 != (t8 + (t7 << 2))) ? t11 : ((t3 + (t3 << 1)) << 2)) - 1) : r5);
    r6 = 0;
    r2 = t10;
    r3 = t9;
    r12 = ((t10 != (t8 + (t7 << 2))) ? t11 : ((t3 + (t3 << 1)) << 2));
    r4 = t8 + (t7 << 2);
    r5 = t12;
    if (t10 != (t8 + (t7 << 2))) {
    L_134188:
        t13 = *G<u32>(r0);
        t14 = *G<u32>(r2);
        *G<u32>(r0) = (((t13 + r12) - 1) & ~r5) + 0x80;
        t15 = *G<u32>(((t14 == 0) ? r6 : ((t14 != 0) ? (t14 + r2) : t14)) + 4);
        t16 = ((((((t13 + r12) - 1) & ~r5) + 0x80) + r12) - 1) & ~r5;
        *G<u32>(r0) = t16 + (t15 << 2);
        cnd_134188 = (r2 + 4) != r4;
        r8 = t16;
        r3 = t16 + (t15 << 2);
        r2 = r2 + 4;
        if (cnd_134188) goto L_134188;
    }
    t17 = *G<u32>(r1 + 0x18);
    t18 = *G<u32>(r0);
    t19 = *G<u32>(r0 + 4);
    *G<u32>(r0) = (((t18 + t19) - 1) & ~(t19 - 1)) + (t17 << 3);
    t20 = *G<u32>(r1 + 0x28);
    t21 = *G<u32>(r0 + 4);
    t22 = (((((t18 + t19) - 1) & ~(t19 - 1)) + (t17 << 3)) + t21) - 1;
    *G<u32>(r0) = (t22 & ~(t21 - 1)) + (t20 << 3);
    return r0;
}

// 0x134228: machine-generated draft
// not decompiled yet: sub_13952C
GFUNC(0x134228, u32, sub_134228, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t9{};
    r4 = r2;
    if (r0 != 0) {
        t1 = *G<u32>(r0);
        r1 = t1;
        r5 = (((t1 & 0x800000) != 0) ? r0 : r5);
        if ((t1 & 0x800000) != 0) goto L_13424c;
    }
    r5 = 0;
L_13424c:
    t4 = vcallx(r4, 2, 0x3c, 4, *G<u32>(*G<u32>(r4) + 8), f0, f1, 0, 0, f2, f3);
    t9 = xr.s0;
    r0 = t4;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t9;
    if (t4 != 0) {
        *G<u32>(r0) = 0x2e194c;
        *G<u32>(r0 + 4) = r4;
        *G<u32>(r0 + 8) = r5;
        *G<u32>(r0 + 0xc) = 0;
        *G<u32>(r0 + 0x10) = 0;
        *G<u32>(r0 + 0x14) = 0;
        t5 = *G<u32>(r0 + 0x18);
        *G<u32>(r0 + 0x1c) = 0;
        *G<u32>(r0 + 0x18) = (t5 & 0xc0000000) & 0x3fffffff;
        *G<u32>(r0 + 0x20) = 0;
        *G<u32>(r0 + 0x24) = 0;
        t6 = *G<u32>(r0 + 0x28);
        *G<u32>(r0 + 0x2c) = 0;
        *G<u32>(r0 + 0x28) = (t6 & 0xc0000000) & 0x3fffffff;
        *G<u32>(r0 + 0x30) = 0;
        *G<u32>(r0 + 0x34) = 0;
        t7 = *G<u32>(r0 + 0x38);
        *G<u32>(r0 + 0x38) = (t7 & 0xc0000000) & 0x3fffffff;
        r1 = 0x2e194c;
        r2 = (t7 & 0xc0000000) & 0x3fffffff;
        r3 = (t6 & 0xc0000000) & 0x3fffffff;
    }
    t8 = (u32)sub_13952C(r0, r4, r5, 0, f0);
    return r0;
}

// 0x136b10: machine-generated draft
// not decompiled yet: sub_1FAB28, sub_1FB164, sub_1FB178, sub_1FCA48, sub_20BDE8
GFUNC(0x136b10, u32, sub_136B10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t22{}, t23{}, t24{}, t25{}, t27{}, t3{}, t30{}, t31{}, t32{}, t35{}, t36{}, t4{}, t7{};
    float t11{}, t2{}, t20{}, t21{}, t28{}, t29{}, t33{}, t34{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = (u32)sub_1FB164(fr + 4, r0, r1);
    t2 = subf_1FF378(r1 + 0xc, fr + 4);
    t3 = (u32)sub_1FAB28(fr + 0x38, r1 + 0xc, 0, 0, t2);
    t4 = (u32)sub_1FB178(fr + 4, fr + 0x38, fr + 4);
    t5 = subf_203950(fr + 4);
    t6 = *G<float>(r0 + 0xc);
    r6 = r2;
    r4 = r1;
    r7 = r0;
    r8 = r3;
    r14 = 0;
    f0 = (t6 * t6) + 9.999999747378752e-06f;
    f17 = t5;
    f18 = 9.999999747378752e-06f;
    r2 = fr + 4;
    r1 = fr + 0x38;
    r0 = 0;
    r3 = 0;
    if (!(((t6 * t6) + 9.999999747378752e-06f) < t5)) {
        t7 = (u32)sub_1FB164(fr + 0x28, r7, fr + 4);
        t8 = *G<float>(r7 + 0xc);
        r2 = 0;
        r1 = 0;
        r0 = t7;
        r3 = 0;
        r14 = 0;
        f0 = t8 + f18;
        f1 = ((f17 <= 0.0f) ? 0.0f : sqrtf(f17));
        f16 = 0.0f;
        f2 = t8;
        if ((t8 + f18) > ((f17 <= 0.0f) ? 0.0f : sqrtf(f17))) {
            r0 = r6 | r8;
            r5 = 0;
            if ((r6 | r8) != 0) {
                f0 = (((s32)f2u((f1 / f2)) >= (s32)0x3f800000) ? 1.5707963705062866f : (f1 / f2));
                r0 = f2u((f1 / f2));
                if ((s32)f2u((f1 / f2)) < (s32)0x3f800000) {
                    if (f2u(f0) < 0xbf800000) { t9 = subf_1FCBF0(0, 0, 0, 0, ((f2u(f0) >= 0xbf800000) ? 4.71238899230957f : f0)); }
                    if (f2u(f0) < 0xbf800000) { t10 = xr.r1; }
                    r1 = ((f2u(f0) < 0xbf800000) ? t10 : 0xbf800000);
                    r0 = f2u(f0);
                    f0 = ((f2u(f0) < 0xbf800000) ? t9 : ((f2u(f0) >= 0xbf800000) ? 4.71238899230957f : f0));
                }
                t11 = subf_20214C(0, 0, 0, 0, f0);
                t13 = (u32)sub_1FAB28(fr + 0x44, r4 + 0xc, 0, 0, t11 * *G<float>(r7 + 0xc));
                t14 = (u32)sub_20BDE8(fr + 4, fr + 0x44);
                t15 = xr.r1;
                r0 = t14;
                r1 = t15;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t16 = (u32)sub_1FB164(fr + 0x10, fr + 0x28, fr + 4);
            t17 = (u32)sub_20BDE8(fr + 0x1c, fr + 0x10);
            t19 = (u32)sub_1FB164(fr + 0x10, fr + 0x1c, r4);
            t20 = subf_1FF378(r4 + 0xc, fr + 0x10);
            t21 = *G<float>(r4 + 0x18);
            r2 = 0;
            r1 = fr + 0x10;
            r0 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t20;
            f1 = t21;
            r7 = fr + 0x10;
            if (t21 != f16) {
                if (!(f16 <= f0)) goto L_136c9c;
                if (!(f1 >= f0)) goto L_136c9c;
            }
            if (r6 != 0) {
                t22 = (u32)sub_20BDE8(r6, fr + 0x1c);
                t23 = xr.r1;
                r1 = t23;
                r0 = t22;
                r2 = 0;
                r14 = 0;
            }
            r5 = 1;
        L_136c9c:
            t24 = (u32)sub_1FCA48(fr + 0x10, fr + 0x28, fr + 4);
            t25 = (u32)sub_20BDE8(fr + 0x1c, fr + 0x10);
            t27 = (u32)sub_1FB164(fr + 0x10, fr + 0x1c, r4);
            t28 = subf_1FF378(r4 + 0xc, r7);
            t29 = *G<float>(r4 + 0x18);
            r2 = 0;
            r1 = r7;
            r0 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t28;
            f1 = t29;
            if (t29 != f16) {
                if (!(f16 <= f0)) goto L_136d1c;
                if (!(f1 >= f0)) goto L_136d1c;
            }
            if (r5 == 0) goto L_136d2c;
            r1 = ((r8 != 0) ? (fr + 0x1c) : r1);
            r0 = ((r8 != 0) ? r8 : r0);
            if (r8 == 0) goto L_136d18;
        L_136d14:
            t30 = (u32)sub_20BDE8(r0, r1);
            t31 = xr.r1;
            r1 = t31;
            r2 = 0;
            r14 = 0;
            r0 = t30;
        L_136d18:
            r5 = r5 + 1;
        L_136d1c:
            return r5;
        L_136d2c:
            r1 = ((r6 != 0) ? (fr + 0x1c) : r1);
            r0 = ((r6 != 0) ? r6 : r0);
            if (r6 != 0) goto L_136d14;
            goto L_136d18;
        }
        t32 = (u32)sub_1FB164(fr + 0x10, fr + 0x28, r4);
        t33 = subf_1FF378(r4 + 0xc, fr + 0x10);
        t34 = *G<float>(r4 + 0x18);
        r2 = 0;
        r1 = fr + 0x10;
        r0 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t33;
        f1 = t34;
        if (t34 == f16) goto L_136d94;
        if (f16 <= f0) {
            if (f1 >= f0) goto L_136d94;
        }
    }
    return 0;
L_136d94:
    if (r6 != 0) {
        t35 = (u32)sub_20BDE8(r6, fr + 0x28);
        t36 = xr.r1;
        r1 = t36;
        r0 = t35;
        r2 = 0;
        r14 = 0;
    }
    return 1;
}

// 0x1371ac: machine-generated draft
GFUNC(0x1371ac, float, sub_1371AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<float>(r0);
    t2 = *G<float>(r1);
    t3 = *G<float>(r0 + 4);
    t4 = *G<float>(r1 + 4);
    t5 = *G<float>(r0 + 8);
    t6 = *G<float>(r1 + 8);
    t7 = (((t1 - t2) * (t1 - t2)) + (t3 - t4) * (t3 - t4)) + (t5 - t6) * (t5 - t6);
    return t7;
}

// 0x1372b0: machine-generated draft
// not decompiled yet: sub_13B15C, sub_13B614, sub_13BD8C
GFUNC(0x1372b0, u32, sub_1372B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r2 + 0x10);
    t2 = *G<u32>(r1 + 0x34);
    t3 = *G<u32>(r2 + 0x14);
    t4 = *G<u32>(r1 + 0x3c);
    t5 = *G<u32>(r0 + 4);
    *G<u32>(r0 + 4) = 4;
    t6 = *G<u32>(r0 + 8);
    *G<u32>(r0 + 8) = ((t6 >= 4) ? t6 : 4);
    t7 = *G<u32>(r0);
    t8 = ((((s32)t2 > (s32)t1) ? t2 : t1) + ((((s32)t2 > (s32)t1) ? t2 : t1) << 1)) << 3;
    *G<u32>(r0) = ((t7 + 3) & 0xfffffffc) + 0x90;
    *G<u32>(r0 + 4) = t5;
    t9 = *G<u32>(r0 + 8);
    *G<u32>(r0 + 8) = ((t9 < t5) ? t5 : t9);
    t10 = *G<u32>(r0 + 4);
    *G<u32>(r0 + 4) = 4;
    *G<u32>(r0 + 8) = ((((t9 < t5) ? t5 : t9) < 4) ? 4 : ((t9 < t5) ? t5 : t9));
    t11 = *G<u32>(r0);
    *G<u32>(r0 + 4) = t10;
    t12 = ((((t9 < t5) ? t5 : t9) < 4) ? 4 : ((t9 < t5) ? t5 : t9)) >= t10;
    t13 = ((t12 != 0) ? ((((t9 < t5) ? t5 : t9) < 4) ? 4 : ((t9 < t5) ? t5 : t9)) : t10);
    *G<u32>(r0) = ((t11 + 3) & 0xfffffffc) + t8;
    *G<u32>(r0 + 8) = t13;
    t14 = *G<u32>(r0 + 4);
    t15 = (((((s32)t4 > (s32)t3) ? t4 : t3) << 3) - (((s32)t4 > (s32)t3) ? t4 : t3)) << 2;
    *G<u32>(r0 + 4) = 4;
    t16 = *G<u32>(r0 + 8);
    *G<u32>(r0 + 8) = ((t16 >= 4) ? t16 : 4);
    t17 = *G<u32>(r0);
    *G<u32>(r0 + 4) = t14;
    *G<u32>(r0) = ((t17 + 3) & 0xfffffffc) + t15;
    *G<u32>(r0 + 8) = ((((t16 >= 4) ? t16 : 4) < t14) ? t14 : ((t16 >= 4) ? t16 : 4));
    t18 = *G<u32>(r1 + 0x38);
    t19 = *G<u32>(r1 + 0x34);
    t20 = ((t18 == 0) ? 0 : ((t18 != 0) ? (t18 + (r1 + 0x38)) : r4)) + (t19 << 2);
    t21 = ((t18 == 0) ? 0 : ((t18 != 0) ? (t18 + (r1 + 0x38)) : r4)) == t20;
    r7 = r2;
    r8 = r0;
    r6 = r1;
    r12 = (((s32)t4 > (s32)t3) ? t4 : t3);
    r3 = t15;
    r9 = 0;
    r4 = ((t18 == 0) ? 0 : ((t18 != 0) ? (t18 + (r1 + 0x38)) : r4));
    r5 = t20;
    r0 = t19;
    r2 = ((t17 + 3) & 0xfffffffc) + t15;
    r1 = r1 + 0x38;
    if (t21 == 0) {
    L_1373d4:
        t22 = *G<u32>(r4);
        *G<u32>(fr + 0) = ((t22 == 0) ? r9 : ((t22 != 0) ? (r4 + t22) : r4));
        t23 = *G<u8>(((t22 == 0) ? r9 : ((t22 != 0) ? (r4 + t22) : r4)) + 4);
        r0 = t23;
        r4 = r4 + 4;
        r1 = t22;
        if (t23 != 0) {
            t24 = (u32)sub_13B614(r8, fr + 0);
            r1 = 0;
            r0 = t24;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        if (r4 != r5) goto L_1373d4;
    }
    t25 = *G<u32>(r6 + 0x40);
    t26 = *G<u32>(r6 + 0x3c);
    t27 = ((t25 == 0) ? r9 : ((t25 != 0) ? (t25 + (r6 + 0x40)) : r4)) + (t26 << 2);
    t28 = ((t25 == 0) ? r9 : ((t25 != 0) ? (t25 + (r6 + 0x40)) : r4)) == t27;
    r0 = t26;
    r1 = r6 + 0x40;
    r4 = ((t25 == 0) ? r9 : ((t25 != 0) ? (t25 + (r6 + 0x40)) : r4));
    r5 = t27;
    if (t28 == 0) {
    L_137434:
        t29 = *G<u32>(r4);
        *G<u32>(fr + 0) = ((t29 == 0) ? r9 : ((t29 != 0) ? (r4 + t29) : r4));
        t30 = *G<u8>(((t29 == 0) ? r9 : ((t29 != 0) ? (r4 + t29) : r4)) + 4);
        r0 = t30;
        r4 = r4 + 4;
        r1 = t29;
        if (t30 != 0) {
            t31 = (u32)sub_13B15C(r8, fr + 0);
            r1 = 0;
            r0 = t31;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        if (r4 != r5) goto L_137434;
    }
    t32 = *G<u8>(r7);
    t33 = *G<u8>(r7 + 1);
    t34 = *G<u32>(r7 + 4);
    t35 = *G<u32>(r7 + 8);
    t36 = *G<u32>(r7 + 0xc);
    t37 = *G<u32>(r8 + 4);
    *G<u32>(r8 + 4) = 0x20;
    t38 = *G<u32>(r8 + 8);
    *G<u32>(r8 + 8) = ((t38 < 0x20) ? 0x20 : t38);
    t39 = *G<u32>(r8);
    *G<u32>(r8 + 4) = t37;
    *G<u32>(r8) = ((t39 + 0x1f) & 0xffffffe0) + (t35 << 2);
    *G<u32>(r8 + 8) = ((((t38 < 0x20) ? 0x20 : t38) >= t37) ? ((t38 < 0x20) ? 0x20 : t38) : t37);
    r0 = r8;
    r2 = t36;
    r3 = (((r10 & 0xffffff00) | (t32 & 0xff)) & 0xffff00ff) | ((t33 << 8) & 0xff00);
    r12 = ((t38 < 0x20) ? 0x20 : t38);
    r1 = t34;
    r7 = r7 + 8;
    r4 = t35 << 2;
    r5 = ((t38 < 0x20) ? 0x20 : t38);
    r14 = ((t39 + 0x1f) & 0xffffffe0) + (t35 << 2);
    if (t34 == 0) goto L_1375c4;
    t40 = *G<u32>(r0);
    t41 = *G<u32>(r0 + 4);
    *G<u32>(r0) = (((t40 + t41) - 1) & ~(t41 - 1)) + 0x14;
    t42 = *G<u32>(r0 + 4);
    t43 = ((((((t40 + t41) - 1) & ~(t41 - 1)) + 0x14) + t42) - 1) & ~(t41 - 1);
    r4 = t41 - 1;
    r12 = t43;
    r14 = t42;
    r1 = t43 + (r1 << 2);
L_137524:
    *G<u32>(r0) = r1;
    if (((u32)((s32)(r3 << 0x10) >> 0x18) != 0) && (r6 != 0)) { t44 = *G<u32>(r6 + 0x28); }
    t45 = ((((u32)((s32)(r3 << 0x10) >> 0x18) != 0) && (r6 != 0)) ? (((((u32)((s32)(r3 << 0x10) >> 0x18) != 0) && (r6 != 0)) ? t44 : r1) == 0) : (((u32)((s32)(r3 << 0x10) >> 0x18) == 0) || (r6 == 0)));
    r0 = (u32)((s32)(r3 << 0x10) >> 0x18);
    r1 = ((((u32)((s32)(r3 << 0x10) >> 0x18) != 0) && (r6 != 0)) ? t44 : r1);
    if (t45 == 0) {
        t46 = *G<u32>(r8 + 4);
        t47 = *G<u32>(r8);
        *G<u32>(r8) = (((t47 + t46) - 1) & ~(t46 - 1)) + 0x2c;
        t48 = *G<u32>(r8 + 4);
        t49 = ((((((t47 + t46) - 1) & ~(t46 - 1)) + 0x2c) + t48) - 1) & ~(t48 - 1);
        *G<u32>(r8) = t49 + (r1 << 2);
        t50 = *G<u32>(r8 + 4);
        t51 = ((((t49 + (r1 << 2)) + t50) - 1) & ~(t50 - 1)) + ((r1 * r2) << 2);
        *G<u32>(r8) = t51;
        r3 = (r1 * r2) << 2;
        r12 = r1 << 2;
        r0 = r8;
        r2 = t50 - 1;
        r1 = t51;
    }
    t52 = *G<u32>(r6 + 0x30);
    return sub_13BD8C(r8, ((t52 != 0) ? (t52 + (r6 + 0x30)) : r9));
L_1375c4:
    t53 = *G<u32>(r0 + 4);
    t54 = *G<u32>(r0);
    r1 = (((t54 + t53) - 1) & ~(t53 - 1)) + 0x14;
    r12 = (t54 + t53) - 1;
    goto L_137524;
}

// 0x1385d4: machine-generated draft
GFUNC(0x1385d4, u32, sub_1385D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 4);
    *G<u32>(r0 + 4) = 0x20;
    t2 = *G<u32>(r0 + 8);
    *G<u32>(r0 + 8) = ((t2 >= 0x20) ? t2 : 0x20);
    t3 = *G<u32>(r0);
    *G<u32>(r0 + 4) = t1;
    *G<u32>(r0) = ((t3 + 0x1f) & 0xffffffe0) + 0x860;
    t4 = *G<u32>(r0 + 8);
    *G<u32>(r0 + 8) = ((t4 >= t1) ? t4 : t1);
    return r0;
}

// 0x13861c: machine-generated draft
GFUNC(0x13861c, u32, sub_13861C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0 + 4);
    t2 = ((((t1 < 0x20) ? (0x20 - t1) : 0) + 0x1f) & 0xffffffe0) + ((r1 << 1) + 0x10);
    *G<u32>(r0 + 4) = 0x20;
    t3 = *G<u32>(r0 + 8);
    *G<u32>(r0 + 8) = ((t3 >= 0x20) ? t3 : 0x20);
    t4 = *G<u32>(r0);
    *G<u32>(r0 + 4) = t1;
    t5 = ((t4 + 0x1f) & 0xffffffe0) + (((t2 + 0x1f) & 0xffffffe0) + ((r1 << 1) + 0x10));
    *G<u32>(r0) = t5;
    t6 = *G<u32>(r0 + 8);
    *G<u32>(r0 + 8) = ((t6 >= t1) ? t6 : t1);
    return r0;
}

// 0x138690: machine-generated draft
// not decompiled yet: sub_209410, sub_20A9E4
GFUNC(0x138690, u32, sub_138690, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t11{}, t14{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_138744{}, cnd_138794{}, cnd_1387e0{};
    r8 = r1;
    r5 = r2;
    r4 = r3;
    if (r0 != 0) {
        t1 = *G<u32>(r0);
        r1 = 0x10000002 & ~t1;
        r2 = 0x10000002;
        r9 = (((0x10000002 & ~t1) == 0) ? r0 : r9);
        if ((0x10000002 & ~t1) == 0) goto L_1386c0;
    }
    r9 = 0;
L_1386c0:
    t4 = vcallx(r4, 2, (((r8 << 1) + 0x2f) & 0xffffffe0) + ((r8 << 1) + 0x10), 0x20, *G<u32>(*G<u32>(r4) + 8), f0);
    r0 = t4;
    r10 = (r8 << 1) + 0x10;
    r1 = 0;
    r6 = 0x860;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t4;
    if (t4 != 0) {
        t7 = vcall(r5, 2, r6, 0x20);
        r0 = t7;
        r2 = 0;
        r1 = t7;
        r3 = 0;
        r14 = 0;
        if (t7 == 0) goto L_138824;
        *G<u32>(r0 + 0x2c) = r8;
        *G<u32>(r0) = 0x2e1574;
        *G<u32>(r0 + 4) = r5;
        *G<u32>(r0 + 8) = r9;
        *G<u8>(r0 + 0x30) = 0;
        *G<u32>(r0 + 0x34) = 0;
        *G<u32>(r0 + 0x1f8) = 0;
        *G<u32>(r0 + 0x1fc) = 0;
        *G<u32>(r0 + 0x200) = 0;
        *G<u32>(r0 + 0x204) = 0;
        *G<u32>(r0 + 0x208) = r4;
        *G<u32>(r0 + 0x20c) = r7;
        r3 = 0;
        r2 = 0;
        r6 = r0 + 0x204;
    L_138744:
        *G<u32>((r0 + (((r3 << 3) - r3) << 2)) + 0x44) = r2;
        *G<u32>((r0 + (((r3 << 3) - r3) << 2)) + 0x4c) = r2;
        *G<u32>((r0 + (((r3 << 3) - r3) << 2)) + 0x48) = r2;
        *G<u32>((r0 + (((r3 << 3) - r3) << 2)) + 0x50) = r2;
        cnd_138744 = (s32)(r3 + 1) < (s32)0x10;
        r12 = r0 + (((r3 << 3) - r3) << 2);
        r3 = r3 + 1;
        if (cnd_138744) goto L_138744;
        *G<u32>(r0 + 0xc) = r2;
        *G<u32>(r0 + 0x14) = r2;
        *G<u32>(r0 + 0x10) = r2;
        *G<u32>(r0 + 0x18) = r2;
        *G<u32>(r0 + 0x1c) = r2;
        *G<u32>(r0 + 0x20) = r2;
        *G<u32>(r0 + 0x24) = r2;
        *G<u32>(r0 + 0x28) = r2;
        r6 = r1;
        r8 = r1 + 0x210;
        r4 = 0;
    L_138794:
        *G<u32>((r6 + (r4 << 2)) + 0x1f8) = (r7 + 0x1f) & 0xffffffe0;
        t8 = (u32)sub_209410(0x20000);
        t9 = (u32)sub_20A9E4(t8);
        t11 = (u32)sub_20A9E4(*G<u32>((r6 + (r4 << 2)) + 0x1f8));
        *G<u32>((r6 + (r4 << 2)) + 0x200) = t11 - t9;
        cnd_138794 = (s32)(r4 + 1) < (s32)2;
        r0 = t11 - t9;
        r5 = r6 + (r4 << 2);
        r7 = ((r7 + 0x1f) & 0xffffffe0) + r10;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r9 = t9;
        r4 = r4 + 1;
        if (cnd_138794) goto L_138794;
        r0 = 0;
    L_1387e0:
        *G<u32>((r6 + (r0 << 2)) + 0xc) = (r8 + 0x1f) & 0xffffffe0;
        cnd_1387e0 = (s32)(r0 + 1) < (s32)2;
        r1 = (r8 + 0x1f) & 0xffffffe0;
        r2 = r6 + (r0 << 2);
        r0 = r0 + 1;
        r8 = ((r8 + 0x1f) & 0xffffffe0) + 0x220;
        if (cnd_1387e0) goto L_1387e0;
        *G<u32>(r6 + 0x1c) = (r8 + 0x1f) & 0xffffffe0;
        *G<u32>(r6 + 0x24) = (((r8 + 0x1f) & 0xffffffe0) + 0x19f) & 0xffffffe0;
        r0 = r6;
    }
    return r0;
L_138824:
    t14 = vcall(r4, 3, r7, *G<u32>(*G<u32>(r4) + 0xc), r3);
    return 0;
}

// 0x138ec0: machine-generated draft
GFUNC(0x138ec0, u32, sub_138EC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t3{};
    t3 = vcallx(r0, 2, 0x10, 4, *G<u32>(*G<u32>(r0) + 8), f0);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r1 = 0;
    if (t3 != 0) {
        *G<u32>(r0 + 4) = r4;
        *G<u8>(r0 + 8) = 0;
        *G<u32>(r0) = 0x2e1820;
        *G<u32>(r0 + 0xc) = r5;
        r1 = 0x2e1820;
    }
    return r0;
}

// 0x138f0c: machine-generated draft
GFUNC(0x138f0c, u32, sub_138F0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t30{}, t31{}, t7{}, t8{}, t9{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t4{}, t5{}, t6{};
    bool cnd_138f8c{}, cnd_138fa8{}, cnd_138fc4{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    t3 = *G<u32>(r1 + 8);
    *G<u32>(r0 + 0x30) = t1;
    *G<u32>(r0 + 0x34) = t2;
    *G<u32>(r0 + 0x38) = t3;
    t4 = *G<float>(r1 + 0x14);
    t5 = *G<float>(r1 + 0xc);
    t6 = *G<float>(r1 + 0x10);
    t7 = (!((t5 * 40.7436637878418f) < 0.0f) ? 0 : (((t5 * 40.7436637878418f) < 0.0f) ? 1 : (r0 + 0x30)));
    t8 = (!((t6 * 40.7436637878418f) < 0.0f) ? 0 : (((t6 * 40.7436637878418f) < 0.0f) ? 1 : r5));
    t9 = (!((t4 * 40.7436637878418f) < 0.0f) ? 0 : (((t4 * 40.7436637878418f) < 0.0f) ? 1 : r6));
    r4 = t7;
    r2 = 0x47800000;
    r3 = f2u(fabsf((t5 * 40.7436637878418f)));
    r12 = t3;
    f2 = fabsf((t4 * 40.7436637878418f));
    f3 = 65536.0f;
    f0 = fabsf((t5 * 40.7436637878418f));
    f1 = fabsf((t6 * 40.7436637878418f));
    r5 = t8;
    r6 = t9;
    if ((s32)f2u(fabsf((t5 * 40.7436637878418f))) >= (s32)0x47800000) {
    L_138f8c:
        cnd_138f8c = (s32)f2u((f0 - f3)) >= (s32)r2;
        r3 = f2u((f0 - f3));
        f0 = f0 - f3;
        if (cnd_138f8c) goto L_138f8c;
    }
    r3 = f2u(f1);
    if ((s32)f2u(f1) >= (s32)r2) {
    L_138fa8:
        cnd_138fa8 = (s32)f2u((f1 - f3)) >= (s32)r2;
        r3 = f2u((f1 - f3));
        f1 = f1 - f3;
        if (cnd_138fa8) goto L_138fa8;
    }
    r3 = f2u(f2);
    if ((s32)f2u(f2) >= (s32)r2) {
    L_138fc4:
        cnd_138fc4 = (s32)f2u((f2 - f3)) >= (s32)r2;
        r3 = f2u((f2 - f3));
        f2 = f2 - f3;
        if (cnd_138fc4) goto L_138fc4;
    }
    t10 = *G<float>((0x2d217c + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 4);
    t11 = *G<float>(0x2d217c + (((u32)(u16)ftou(f1) & 0xff) << 4));
    t12 = *G<float>(0x2d217c + (((u32)(u16)ftou(f0) & 0xff) << 4));
    t13 = *G<float>(0x2d217c + (((u32)(u16)ftou(f2) & 0xff) << 4));
    t14 = *G<float>((0x2d217c + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 8);
    t15 = *G<float>((0x2d217c + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 4);
    t16 = *G<float>((0x2d217c + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 8);
    t17 = *G<float>((0x2d217c + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 0xc);
    t18 = *G<float>((0x2d217c + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 4);
    t19 = *G<float>((0x2d217c + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 0xc);
    t20 = *G<float>((0x2d217c + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 8);
    t21 = *G<float>((0x2d217c + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 0xc);
    t22 = ((r4 != 0) ? -(t12 + (f0 - (float)(u32)(u16)ftou(f0)) * t14) : (t12 + (f0 - (float)(u32)(u16)ftou(f0)) * t14));
    t23 = ((r5 != 0) ? -(t11 + (f1 - (float)(u32)(u16)ftou(f1)) * t16) : (t11 + (f1 - (float)(u32)(u16)ftou(f1)) * t16));
    t24 = ((r6 != 0) ? -(t13 + (f2 - (float)(u32)(u16)ftou(f2)) * t20) : (t13 + (f2 - (float)(u32)(u16)ftou(f2)) * t20));
    t25 = (t18 + (f0 - (float)(u32)(u16)ftou(f0)) * t19) * (t15 + (f2 - (float)(u32)(u16)ftou(f2)) * t21);
    t26 = (t15 + (f2 - (float)(u32)(u16)ftou(f2)) * t21) * (t10 + (f1 - (float)(u32)(u16)ftou(f1)) * t17);
    *G<float>(r0 + 0x20) = -t23;
    t27 = (t18 + (f0 - (float)(u32)(u16)ftou(f0)) * t19) * (t10 + (f1 - (float)(u32)(u16)ftou(f1)) * t17);
    *G<float>(r0) = t26;
    *G<float>(r0 + 0x10) = t24 * (t10 + (f1 - (float)(u32)(u16)ftou(f1)) * t17);
    *G<float>(r0 + 0x24) = t22 * (t10 + (f1 - (float)(u32)(u16)ftou(f1)) * t17);
    *G<float>(r0 + 0x28) = t27;
    t28 = (t22 * (t15 + (f2 - (float)(u32)(u16)ftou(f2)) * t21)) * t23 - ((t18 + (f0 - (float)(u32)(u16)ftou(f0)) * t19) * t24);
    t29 = ((t18 + (f0 - (float)(u32)(u16)ftou(f0)) * t19) * t24) * t23 - (t22 * (t15 + (f2 - (float)(u32)(u16)ftou(f2)) * t21));
    *G<float>(r0 + 4) = t28;
    *G<float>(r0 + 0x18) = t29;
    *G<float>(r0 + 8) = (t22 * t24) + t25 * t23;
    *G<float>(r0 + 0x14) = t25 + (t22 * t24) * t23;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    t30 = *G<u32>(r1 + 0x18);
    t31 = *G<u32>(r1 + 0x1c);
    *G<u32>(r0 + 0x2c) = *G<u32>(r1 + 0x20);
    *G<u32>(r0 + 0xc) = t30;
    *G<u32>(r0 + 0x1c) = t31;
    *G<u32>(r0 + 0x3c) = *G<u32>(r0 + 0x3c) | 0x800;
    return r0;
}

// 0x139478: machine-generated draft
GFUNC(0x139478, u32, sub_139478, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t3{};
    t3 = vcallx(r0, 2, 0x20, 4, *G<u32>(*G<u32>(r0) + 8), f0);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r1 = 0;
    if (t3 != 0) {
        *G<u32>(r0 + 4) = r4;
        *G<u8>(r0 + 8) = 0;
        *G<u8>(r0 + 9) = 0;
        *G<float>(r0 + 0xc) = 0.5f;
        *G<float>(r0 + 0x10) = 0.5f;
        *G<float>(r0 + 0x14) = 0.5f;
        *G<float>(r0 + 0x18) = 0.5f;
        *G<u32>(r0) = 0x2e18c8;
        *G<u32>(r0 + 0x1c) = r5;
        r1 = 0x2e18c8;
        f0 = 0.5f;
    }
    return r0;
}

// 0x1394e0: machine-generated draft
GFUNC(0x1394e0, u32, sub_1394E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t3{};
    t3 = vcallx(r0, 2, 0x10, 4, *G<u32>(*G<u32>(r0) + 8), f0);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r1 = 0;
    if (t3 != 0) {
        *G<u32>(r0 + 4) = r4;
        *G<u8>(r0 + 8) = 0;
        *G<u32>(r0) = 0x2e1928;
        *G<u32>(r0 + 0xc) = r5;
        r1 = 0x2e1928;
    }
    return r0;
}

// 0x139b98: machine-generated draft
GFUNC(0x139b98, u32, sub_139B98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t3{};
    t3 = vcallx(r0, 2, 0x20, 4, *G<u32>(*G<u32>(r0) + 8), f0);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r1 = 0;
    if (t3 != 0) {
        *G<u32>(r0 + 4) = r4;
        *G<u8>(r0 + 8) = 0;
        *G<u8>(r0 + 9) = 0;
        *G<float>(r0 + 0xc) = 0.5f;
        *G<float>(r0 + 0x10) = 0.5f;
        *G<float>(r0 + 0x14) = 0.5f;
        *G<float>(r0 + 0x18) = 0.5f;
        *G<u32>(r0) = 0x2e1978;
        *G<u32>(r0 + 0x1c) = r5;
        r1 = 0x2e1978;
        f0 = 0.5f;
    }
    return r0;
}

// 0x139ec0: machine-generated draft
GFUNC(0x139ec0, u32, sub_139EC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(t1 + 4);
    t3 = ((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 4) + t2) : (t1 + 4)));
    t4 = *G<u32>(t3 + 0x48);
    *G<u32>(r0 + 4) = t3 + 0x10;
    *G<u32>(r0) = t4;
    return r0;
}

// 0x13a408: machine-generated draft
GFUNC(0x13a408, u32, sub_13A408, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t11{}, t2{};
    float t10{}, t12{}, t13{}, t14{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t2 = *G<u32>(*G<u32>(r0) + 0x14);
    if (t2 == 0) { t3 = *G<float>(r2); }
    if (t2 == 0) { t4 = *G<float>(r2 + 4); }
    if (t2 == 0) { t5 = *G<float>(r2 + 8); }
    if (t2 == 0) { t6 = *G<float>(r2 + 0xc); }
    r0 = t2;
    f0 = ((t2 == 0) ? t3 : f0);
    f1 = ((t2 == 0) ? t4 : f1);
    f2 = ((t2 == 0) ? t5 : f2);
    f3 = ((t2 == 0) ? t6 : f3);
    r1 = ((t2 == 0) ? (r1 + 0xb8) : r1);
    if (t2 != 0) {
        if (r0 == 1) { t7 = *G<float>(r2); }
        if (r0 == 1) { t8 = *G<float>(r2 + 4); }
        if (r0 == 1) { t9 = *G<float>(r2 + 8); }
        if (r0 == 1) { t10 = *G<float>(r2 + 0xc); }
        f0 = ((r0 == 1) ? t7 : f0);
        f1 = ((r0 == 1) ? t8 : f1);
        f2 = ((r0 == 1) ? t9 : f2);
        f3 = ((r0 == 1) ? t10 : f3);
        r1 = ((r0 == 1) ? (r1 + 0xc8) : r1);
        if (r0 != 1) {
            if (r0 == 2) goto L_13a450;
            if (r0 == 3) { t11 = *G<u32>(r2); }
            if (r0 == 3) { *G<u32>(r1 + 0xe4) = ((r0 == 3) ? t11 : r0); }
            return ((r0 == 3) ? t11 : r0);
        }
    }
    *G<float>(r1) = f0;
    *G<float>(r1 + 4) = f1;
    *G<float>(r1 + 8) = f2;
    *G<float>(r1 + 0xc) = f3;
    return r0;
L_13a450:
    t12 = *G<float>(r2);
    t13 = *G<float>(r2 + 4);
    t14 = *G<float>(r2 + 8);
    *G<float>(r1 + 0xd8) = t12 * (1.0f / sqrtf((((t12 * t12) + t13 * t13) + t14 * t14)));
    *G<float>(r1 + 0xdc) = t13 * (1.0f / sqrtf((((t12 * t12) + t13 * t13) + t14 * t14)));
    *G<float>(r1 + 0xe0) = t14 * (1.0f / sqrtf((((t12 * t12) + t13 * t13) + t14 * t14)));
    return r0;
}

// 0x13a6d8: machine-generated draft
GFUNC(0x13a6d8, u32, sub_13A6D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t1 = *G<u32>(fr + 4);
    t2 = *G<u32>(fr + 0);
    t3 = (((t2 | ((t1 << 1) << 0xb)) != 0) ? 4 : (t2 | ((t1 << 1) << 0xb)));
    t4 = ((0x7ff == ((t1 << 1) >> 0x15)) ? (((((t1 << 1) >> 0x15) != 0) ? (t3 | 1) : t3) | 2) : ((((t1 << 1) >> 0x15) != 0) ? (t3 | 1) : t3));
    return ((t4 == 1) ? 5 : t4);
}

// 0x13b060: machine-generated draft
// not decompiled yet: sub_1F997C
GFUNC(0x13b060, u32, sub_13B060, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t5{}, t7{};
    u32 fl_13b060a{}, fl_13b060b{}, fl_13b084a{}, fl_13b084b{}, fl_13b0d0a{}, fl_13b0d0b{};
    t2 = *G<u32>(*G<u32>(r0));
    fl_13b060a = t2;
    fl_13b060b = 0x1000000;
    r5 = r0;
    r3 = r1;
    r4 = 0;
    r0 = t2;
    if (t2 != 0x1000000) {
        if ((s32)fl_13b060a <= (s32)fl_13b060b) {
            fl_13b084a = r0;
            fl_13b084b = 0x100000;
            r4 = ((r0 == 0x100000) ? 0x24 : r4);
            if (r0 == 0x100000) goto L_13b124;
            if ((s32)fl_13b084a < (s32)fl_13b084b) {
                if (r0 == 0x80000000) goto L_13b110;
                r4 = ((r0 == 0) ? 0xc : r4);
                if (r0 == 0) goto L_13b124;
                if (r0 == 0x80000) goto L_13b118;
                goto L_13b124;
            }
            if (r0 == 0x200000) goto L_13b110;
            if (r0 == 0x400000) goto L_13b120;
            if (r0 != 0x800000) goto L_13b124;
            goto L_13b118;
        }
        fl_13b0d0a = r0;
        fl_13b0d0b = 0x10000000;
        if (r0 == 0x10000000) goto L_13b118;
        if ((s32)fl_13b0d0a <= (s32)fl_13b0d0b) {
            if (r0 == 0x2000000) goto L_13b120;
            r4 = ((r0 == 0x4000000) ? 0x18 : r4);
            if (r0 == 0x4000000) goto L_13b124;
            if (r0 == 0x8000000) goto L_13b118;
            goto L_13b124;
        }
        if (r0 == 0x20000000) goto L_13b118;
        r4 = ((r0 == 0x40000000) ? 0x20 : r4);
        goto L_13b124;
    L_13b110:
        r4 = 0x1c;
        goto L_13b124;
    L_13b118:
        r4 = 0x10;
        goto L_13b124;
    }
L_13b120:
    r4 = 0x14;
L_13b124:
    t5 = vcallx(r3, 2, (r4 + 3) & 0xfffffffc, 4, r3, f0);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t5;
    if (t5 != 0) {
        t7 = (u32)sub_1F997C(r0, *G<u32>(r5), r4, r3);
        r1 = 0;
        r2 = 0;
        r0 = r6;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x13b614: machine-generated draft
GFUNC(0x13b614, u32, sub_13B614, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t6{};
    u32 fl_13b614a{}, fl_13b614b{}, fl_13b62ca{}, fl_13b62cb{}, fl_13b678a{}, fl_13b678b{};
    t2 = *G<u32>(*G<u32>(r1));
    fl_13b614a = t2;
    fl_13b614b = 0x1000000;
    r1 = 0;
    r2 = t2;
    if (t2 != 0x1000000) {
        if ((s32)fl_13b614a <= (s32)fl_13b614b) {
            fl_13b62ca = r2;
            fl_13b62cb = 0x100000;
            r1 = ((r2 == 0x100000) ? 0x24 : r1);
            if (r2 == 0x100000) goto L_13b6cc;
            if ((s32)fl_13b62ca <= (s32)fl_13b62cb) {
                if (r2 == 0x80000000) goto L_13b6b8;
                r1 = ((r2 == 0) ? 0xc : r1);
                if (r2 == 0) goto L_13b6cc;
                if (r2 == 0x80000) goto L_13b6c0;
                goto L_13b6cc;
            }
            if (r2 == 0x200000) goto L_13b6b8;
            if (r2 == 0x400000) goto L_13b6c8;
            if (r2 != 0x800000) goto L_13b6cc;
            goto L_13b6c0;
        }
        fl_13b678a = r2;
        fl_13b678b = 0x10000000;
        if (r2 == 0x10000000) goto L_13b6c0;
        if ((s32)fl_13b678a <= (s32)fl_13b678b) {
            if (r2 == 0x2000000) goto L_13b6c8;
            r1 = ((r2 == 0x4000000) ? 0x18 : r1);
            if (r2 == 0x4000000) goto L_13b6cc;
            if (r2 == 0x8000000) goto L_13b6c0;
            goto L_13b6cc;
        }
        if (r2 == 0x20000000) goto L_13b6c0;
        r1 = ((r2 == 0x40000000) ? 0x20 : r1);
        goto L_13b6cc;
    L_13b6b8:
        r1 = 0x1c;
        goto L_13b6cc;
    L_13b6c0:
        r1 = 0x10;
        goto L_13b6cc;
    }
L_13b6c8:
    r1 = 0x14;
L_13b6cc:
    t3 = *G<u32>(r0 + 4);
    *G<u32>(r0 + 4) = 4;
    t4 = *G<u32>(r0 + 8);
    *G<u32>(r0 + 8) = ((t4 >= 4) ? t4 : 4);
    *G<u32>(r0) = r1 + ((*G<u32>(r0) + 3) & 0xfffffffc);
    *G<u32>(r0 + 4) = t3;
    t6 = *G<u32>(r0 + 8);
    *G<u32>(r0 + 8) = ((t6 < t3) ? t3 : t6);
    return r0;
}

// 0x13c03c: machine-generated draft
// not decompiled yet: sub_1F8E74
GFUNC(0x13c03c, u32, sub_13C03C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_13c138{};
    t1 = *G<u32>(r1 + 0x30);
    t2 = ((t1 == 0) ? 0 : ((t1 != 0) ? ((r1 + 0x30) + t1) : (r1 + 0x30)));
    t3 = *G<u32>(t2 + 8);
    t4 = *G<u32>(t2);
    t5 = *G<u32>(t2 + 4);
    t6 = ((t3 == 0) ? 0 : ((t3 != 0) ? (t3 + (t2 + 8)) : r4)) + (t5 << 2);
    t7 = ((t3 == 0) ? 0 : ((t3 != 0) ? (t3 + (t2 + 8)) : r4)) != t6;
    t8 = ((t3 == 0) ? 0 : ((t3 != 0) ? (t3 + (t2 + 8)) : r4)) == t6;
    r2 = t2 + 8;
    r1 = t2;
    r5 = r0;
    r3 = 0;
    r8 = 0;
    r7 = t4;
    r4 = ((t3 == 0) ? 0 : ((t3 != 0) ? (t3 + (t2 + 8)) : r4));
    r6 = t6;
    r9 = ((t7 != 0) ? 0x1406 : r9);
    r0 = t5;
    if (t8 == 0) {
    L_13c08c:
        t9 = *G<u32>(r4);
        t10 = *G<u32>(r4);
        t11 = *G<u32>(((t9 == 0) ? r8 : ((t9 != 0) ? (t9 + r4) : t9)) + 4);
        t12 = ((t10 != 0) ? (t10 + r4) : ((t9 == 0) ? r8 : ((t9 != 0) ? (t9 + r4) : t9)));
        t13 = *G<u32>(((t10 == 0) ? r8 : t12));
        r0 = t13;
        r2 = t10;
        r1 = t11;
        if (t13 != 0x40000000) {
            switch (r1) {
                case 0: goto L_13c108;
                case 1: goto L_13c108;
                case 2: goto L_13c108;
                case 3: goto L_13c108;
                case 4: goto L_13c0ec;
                case 5: goto L_13c124;
                case 6: goto L_13c124;
                case 7: goto L_13c0ec;
                case 8: goto L_13c108;
            }
            goto L_13c138;
        L_13c0ec:
            t14 = (u32)sub_1F8E74(r9, 1, r7, r3);
            r2 = 0;
            r1 = 0;
            r0 = t14;
            r14 = 0;
            r3 = t14;
            goto L_13c138;
        L_13c108:
            t15 = (u32)sub_1F8E74(r9, 3, r7, r3);
            r2 = 0;
            r1 = 0;
            r0 = t15;
            r14 = 0;
            r3 = t15;
            goto L_13c138;
        L_13c124:
            t16 = (u32)sub_1F8E74(r9, 2, r7, r3);
            r2 = 0;
            r1 = 0;
            r0 = t16;
            r14 = 0;
            r3 = t16;
        }
    L_13c138:
        cnd_13c138 = (r4 + 4) != r6;
        r4 = r4 + 4;
        if (cnd_13c138) goto L_13c08c;
    }
    t17 = *G<u32>(r5 + 4);
    *G<u32>(r5 + 4) = 0x20;
    t18 = *G<u32>(r5 + 8);
    *G<u32>(r5 + 8) = ((t18 >= 0x20) ? t18 : 0x20);
    t19 = *G<u32>(r5);
    *G<u32>(r5 + 4) = t17;
    *G<u32>(r5) = ((t19 + 0x1f) & 0xffffffe0) + r3;
    t20 = *G<u32>(r5 + 8);
    *G<u32>(r5 + 8) = ((t20 >= t17) ? t20 : t17);
    return ((t20 >= t17) ? t20 : t17);
}

// 0x13cf7c: machine-generated draft
// not decompiled yet: sub_13EE68, sub_20A9E4
GFUNC(0x13cf7c, u32, sub_13CF7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{};
    u32 t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t31{}, t32{}, t33{}, t35{}, t36{}, t38{}, t40{}, t41{}, t43{}, t44{}, t7{}, t8{}, t9{};
    float t42{};
    bool cnd_13d1ac{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0 + 0x48) = 0x38;
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) & 0xfffffff0;
    *G<u32>(r0 + 0x1c) = *G<u32>(r0 + 0x1c) & 0xf00fffff;
    *G<u32>(r0 + 0x20) = 0xf800f800 & *G<u32>(r0 + 0x20);
    *G<u32>(r0 + 0x24) = (*G<u32>(r0 + 0x24) & 0xffffffcf) & 0x8fffffff;
    *G<u32>(r0 + 0x28) = *G<u32>(r0 + 0x28) & 0xfff0ffff;
    *G<u32>(r0 + 0x2c) = *G<u32>(r0 + 0x2c) & 0xf0000000;
    *G<u32>(r0 + 0x44) = 0;
    t7 = *G<u32>(r1 + 0x38);
    t8 = *G<u32>(((t7 == 0) ? 0 : ((t7 != 0) ? (t7 + (r1 + 0x38)) : t7)) + 0x18);
    r2 = r0;
    r3 = 0x38;
    r5 = r1;
    r4 = r0 + 0x10;
    r6 = 0;
    r7 = t8;
    r0 = ((t7 == 0) ? 0 : ((t7 != 0) ? (t7 + (r1 + 0x38)) : t7));
    r1 = r1 + 0x38;
    if (t8 == 0) goto L_13d1d4;
L_13d00c:
    t9 = *G<u32>(r5 + 0x34);
    *G<u32>(r4) = (t9 & 0xf) | *G<u32>(r4);
    *G<u32>(r4 + 0xc) = *G<u32>(r4 + 0xc) | 0xa00000;
    *G<u32>(r4 + 4) = *G<u32>(r4 + 4) | 0xf0000;
    t13 = *G<u32>(r5 + 0x18);
    t14 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = ((t13 << 0x15) >> 0x15) | t14;
    *G<u32>(r4 + 0x10) = (((t13 << 0x15) >> 0x15) | t14) | ((*G<u32>(r5 + 0x1c) & 0xffff07ff) << 0x10);
    t16 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t16 | 0x20000000;
    t17 = *G<u32>(r2 + 0xc);
    t18 = ((t17 == 0) ? r6 : ((t17 != 0) ? (t17 + (r2 + 0xc)) : t17)) == 0;
    r0 = ((t17 == 0) ? r6 : ((t17 != 0) ? (t17 + (r2 + 0xc)) : t17));
    r1 = t16 | 0x20000000;
    r2 = r2 + 0xc;
    if (t18 == 0) {
        t19 = *G<u32>(r0);
        r2 = t19;
        r0 = (((t19 & 0x80000000) == 0) ? 0 : r0);
    }
    *G<u32>(fr + 0) = r0;
    *G<u32>(r4 + 0x14) = r1 | 0x100000;
    *G<u32>(r0 + 8) = 1;
    t20 = *G<u32>(r0 + 4);
    t21 = ((t20 == 0) ? r6 : ((t20 != 0) ? ((r0 + 4) + t20) : (r0 + 4)));
    t22 = *G<u32>(0x2e2820);
    t23 = *G<u32>(t21 + 0x24);
    *G<u32>(t21 + 0x24) = (t23 & 0xfffffffb) | ((t22 << 0x1f) >> 0x1d);
    t25 = (((t23 & 0xfffffffb) | ((t22 << 0x1f) >> 0x1d)) & 0xfeffffff) | ((*G<u32>(0x2e2838) << 0x1f) >> 7);
    *G<u32>(t21 + 0x24) = t25;
    t26 = (u32)sub_13EE68(fr + 0);
    t27 = *G<u32>(fr + 0);
    t28 = *G<u32>(t27 + 4);
    t29 = ((t28 == 0) ? r6 : ((t28 != 0) ? ((t27 + 4) + t28) : (t27 + 4)));
    *G<u32>(t29 + 0x24) = *G<u32>(t29 + 0x24) | 2;
    t31 = *G<u32>(fr + 0);
    t32 = *G<u32>(t31 + 4);
    t33 = ((t32 == 0) ? r6 : ((t32 != 0) ? ((t31 + 4) + t32) : (t31 + 4)));
    *G<u32>(t33 + 0x24) = (*G<u32>(t33 + 0x24) & 0xffff8fff) | 0x1000;
    t35 = *G<u32>(fr + 0);
    t36 = *G<u32>(t35 + 4);
    *G<u32>(((t36 != 0) ? (t36 + (t35 + 4)) : r6) + 0x24) = (*G<u32>(((t36 != 0) ? (t36 + (t35 + 4)) : r6) + 0x24) & 0xfffff8ff) | 0x100;
    t38 = (u32)sub_20A9E4(r7);
    *G<u32>(r4 + 0x1c) = *G<u32>(r4 + 0x1c) | ((t38 << 1) >> 4);
    t40 = *G<u8>(r5 + 0x3c);
    t41 = *G<u32>(r4 + 0x34);
    *G<u32>(r4 + 0x34) = t41 | ((t40 != 0) ? 0 : ((t40 == 0) ? 1 : t40));
    t42 = *G<float>(r5 + 0x40);
    r1 = t41 | ((t40 != 0) ? 0 : ((t40 == 0) ? 1 : t40));
    r2 = t38 << 1;
    r0 = f2u(t42);
    r3 = 0;
    r14 = 0;
    r6 = ((t36 != 0) ? (t36 + (t35 + 4)) : r6);
    f1 = 0.0f;
    f0 = t42;
    if (!(t42 <= 0.0f)) {
        cnd_13d1ac = 0xff != ((r0 << 1) >> 0x18);
        r0 = r0 << 1;
        r2 = 0xff;
        if (cnd_13d1ac) goto L_13d1e8;
    }
    r0 = 0;
L_13d1c0:
    *G<u32>(r4 + 0x34) = ((r0 & 0xfffffffe) & 0xffffff) | r1;
    return ((r0 & 0xfffffffe) & 0xffffff) | r1;
L_13d1d4:
    t43 = *G<u32>(r0 + 0xc);
    r1 = t43;
    r7 = ((t43 == 0) ? r6 : ((t43 != 0) ? (t43 + (r0 + 0xc)) : r7));
    r0 = r0 + 0xc;
    goto L_13d00c;
L_13d1e8:
    t44 = (((s32)0x4b800000 > (s32)f2u((f0 * 16777216.0f))) ? f2u((((s32)0x4b800000 > (s32)f2u((f0 * 16777216.0f))) ? u2f(ftou((f0 * 16777216.0f))) : (f0 * 16777216.0f))) : (((s32)0x4b800000 <= (s32)f2u((f0 * 16777216.0f))) ? 0xffffff : f2u((f0 * 16777216.0f))));
    f1 = 16777216.0f;
    r2 = 0x4b800000;
    f0 = (((s32)0x4b800000 > (s32)f2u((f0 * 16777216.0f))) ? u2f(ftou((f0 * 16777216.0f))) : (f0 * 16777216.0f));
    r0 = t44;
    goto L_13d1c0;
}
