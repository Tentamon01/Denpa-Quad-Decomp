// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1780e4: machine-generated draft
// not decompiled yet: sub_313424
GFUNC(0x1780e4, u32, sub_1780E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_178118{}, cnd_178130{};
    t1 = *G<u32>(r0 + 0x60);
    r2 = t1;
    if (t1 == 0) goto L_178130;
    t2 = (u32)sub_313424(0, r1, r0 + 0x64);
    r2 = 0;
    r0 = t2;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) {
        t3 = *G<u32>(r0 + 0x4c);
        r0 = ((t3 == 0x136c94) ? 2 : t3);
        r1 = 0x136c94;
        if (t3 == 0x136c94) goto L_17812c;
        cnd_178118 = r0 == 0x136d00;
        r1 = 0x136d00;
        r0 = ((r0 == 0x136d00) ? 1 : r0);
        if (cnd_178118) goto L_17812c;
    }
L_178128:
    r0 = 0;
L_17812c:
    return r0;
L_178130:
    t4 = *G<u32>(r0 + 0x9c);
    if (t4 == 0) { t5 = *G<u32>(r0 + 0x80); }
    cnd_178130 = (t4 != 0) || (((t4 == 0) ? t5 : r0) != 0);
    r1 = t4;
    r0 = ((t4 == 0) ? t5 : r0);
    if (cnd_178130) goto L_178128;
    return r0;
}

// 0x178150: machine-generated draft
// not decompiled yet: sub_121130
GFUNC(0x178150, u32, sub_178150, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t5{}, t6{};
    float t10{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x60);
    r5 = r0;
    r8 = r2;
    r7 = r1;
    r2 = t1;
    if (t1 == 0) goto L_178184;
L_17816c:
    r1 = r7;
    if (r7 == 0) goto L_1781c4;
    return sub_121130(r5, r1, r2, r8, f0, f1, 0, 0, f2, f3);
L_178184:
    t2 = *G<u32>(r5 + 0x5c);
    r4 = t2;
    r6 = 0x54d850;
    if (t2 != 0) {
        t5 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3, f0, f1, 0, 0, f2, f3);
        t10 = xr.s3;
        t9 = xr.s2;
        t8 = xr.s1;
        t7 = xr.s0;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t7;
        f1 = t8;
        f2 = t9;
        f3 = t10;
    L_1781a4:
        if (r0 == r6) {
            r2 = r4;
            if (r4 == 0) goto L_1781c4;
            goto L_17816c;
        }
        t6 = *G<u32>(r0);
        r0 = t6;
        if (t6 != 0) goto L_1781a4;
    }
L_1781c4:
    return r0;
}

// 0x1781cc: machine-generated draft
GFUNC(0x1781cc, u32, sub_1781CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t12{}, t13{}, t14{}, t17{}, t18{}, t19{}, t20{}, t23{}, t24{}, t27{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_1782c4{}, cnd_1782f8{};
    t1 = *G<u32>(r0 + 0x68);
    r4 = r0;
    r5 = 1;
    f16 = f0;
    f17 = 0.0f;
    r0 = t1;
    if (t1 != 0) {
        *G<float>(r0 + 0x40) = f16;
        if (f16 == f17) {
            *G<u8>(r0 + 0x58) = r5;
            t4 = vcallx(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t5 = *G<u32>(r4 + 0x70);
    r0 = t5;
    if (t5 != 0) {
        *G<float>(r0 + 0x40) = f16;
        if (f16 == f17) {
            *G<u8>(r0 + 0x58) = r5;
            t8 = vcall(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3);
            r1 = 0;
            r0 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t9 = *G<u32>(r4 + 0x78);
    r0 = t9;
    if (t9 != 0) {
        *G<float>(r0 + 0x40) = f16;
        if (f16 == f17) {
            *G<u8>(r0 + 0x58) = r5;
            t12 = vcall(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t13 = *G<u32>(r4 + 0x80);
    if (t13 != 0) { t14 = *G<u32>(r4 + 0x84); }
    r0 = ((t13 != 0) ? t14 : t13);
    if (!((t13 == 0) || (((t13 != 0) ? t14 : t13) == 0))) {
        *G<float>(r0 + 0x40) = f16;
        if (f16 == f17) {
            *G<u8>(r0 + 0x58) = r5;
            t17 = vcall(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3);
            r1 = 0;
            r0 = t17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t18 = *G<u32>(r4 + 0xa0);
    *G<float>(r4 + 0x90) = f16;
    if (t18 != 0) { t19 = *G<u32>(r4 + 0x9c); }
    r0 = ((t18 != 0) ? t19 : t18);
    if (!((t18 == 0) || (((t18 != 0) ? t19 : t18) == 0))) {
        t20 = *G<u8>(r4 + 0x99);
        r0 = 0;
        if (t20 > 0) {
        L_1782c4:
            *G<float>(*G<u32>(*G<u32>(r4 + 0x9c) + ((r0 + (r0 << 1)) << 2)) + 0x16c) = f16;
            t23 = *G<u8>(r4 + 0x99);
            cnd_1782c4 = t23 > ((r0 + 1) & 0xff);
            r1 = t23;
            r2 = r0 + (r0 << 1);
            r0 = (r0 + 1) & 0xff;
            if (cnd_1782c4) goto L_1782c4;
        }
        t24 = *G<u8>(r4 + 0x9a);
        r0 = 0;
        if (t24 > 0) {
        L_1782f8:
            *G<float>(*G<u32>(*G<u32>(r4 + 0xa0) + (r0 << 2)) + 0x25c) = f16;
            t27 = *G<u8>(r4 + 0x9a);
            cnd_1782f8 = t27 > ((r0 + 1) & 0xff);
            r1 = t27;
            r0 = (r0 + 1) & 0xff;
            if (cnd_1782f8) goto L_1782f8;
        }
    }
    return r0;
}

// 0x178324: machine-generated draft
GFUNC(0x178324, u32, sub_178324, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_17847c{}, cnd_178550{}, cnd_17860c{}, cnd_1786c8{}, cnd_17870c{}, cnd_17879c{}, cnd_17884c{}, cnd_178908{}, cnd_1789c0{};
    u32 fl_178378a{}, fl_178378b{}, fl_1783d0a{}, fl_1783d0b{}, fl_17843ca{}, fl_17843cb{}, fl_17845ca{}, fl_17845cb{}, fl_178510a{}, fl_178510b{}, fl_178530a{}, fl_178530b{}, fl_1785cca{}, fl_1785ccb{}, fl_1785eca{}, fl_1785ecb{}, fl_178688a{}, fl_178688b{}, fl_1786a8a{}, fl_1786a8b{}, fl_17875ca{}, fl_17875cb{}, fl_17877ca{}, fl_17877cb{}, fl_17880ca{}, fl_17880cb{}, fl_17882ca{}, fl_17882cb{}, fl_1788c8a{}, fl_1788c8b{}, fl_1788e8a{}, fl_1788e8b{}, fl_178980a{}, fl_178980b{}, fl_1789a0a{}, fl_1789a0b{};
    const Frame fr(52, 12);   // 40 bytes of locals, 3 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    *G<u32>(fr + 48) = a6;
    t1 = *G<u32>(r0 + 0x5c);
    t2 = *G<u32>(fr + 0x30);
    t3 = *G<u32>(fr + 0x2c);
    t4 = *G<u32>(fr + 0x28);
    t5 = *G<u32>(t1 + 0x168);
    t6 = *G<u32>(t1 + 0x164);
    r12 = 0;
    r4 = t2;
    r6 = t3;
    r7 = t4;
    r5 = (u32)((s32)(t5 - t6) >> 2);
    if ((s32)(u32)((s32)(t5 - t6) >> 2) <= (s32)0) goto L_178720;
    t7 = *G<u32>(0x4a1388);
    *G<u32>(fr + 0) = r2 & 0xf;
    r8 = r3 & 0xf;
    r2 = r2 & 0xf;
    r11 = 0x80000002;
    r10 = r7 & 0xf;
    r9 = r6 & 0xf;
    r3 = t7 & 1;
L_178378:
    t11 = *G<u32>(*G<u32>(*G<u32>(*G<u32>(r0 + 0x5c) + 0x164) + ((((s32)r4 >= (s32)0) ? r4 : r12) << 2)) + 0x50);
    *G<u32>(t11 + 0x12c) = 2;
    *G<u32>(t11 + 0x140) = (*G<u32>(t11 + 0x140) & 0xfffffeff) | (r3 << 8);
    t13 = *G<u32>(t11 + 0x148);
    fl_178378a = (t13 << 0xc) >> 0x1c;
    fl_178378b = 8;
    r2 = t11 + 0x12c;
    r12 = (((s32)r4 >= (s32)0) ? r4 : r12);
    r7 = (t13 << 0xc) >> 0x1c;
    r6 = t13;
    if (((t13 << 0xc) >> 0x1c) == 8) goto L_178400;
    if ((s32)fl_178378a >= (s32)fl_178378b) goto L_178490;
    if ((r7 == 4) || (r7 == 5)) goto L_178400;
L_1783d0:
    fl_1783d0a = (r6 << 4) >> 0x1c;
    fl_1783d0b = 8;
    r7 = (r6 << 4) >> 0x1c;
    if (((r6 << 4) >> 0x1c) == 8) goto L_178400;
    if ((s32)fl_1783d0a >= (s32)fl_1783d0b) goto L_1784a0;
    if ((r7 == 4) || (r7 == 5)) goto L_178400;
L_1783f0:
    if ((((r6 << 8) >> 0x1c) == 0) && ((r6 >> 0x1c) == 0)) { *G<u32>(r2) = r11; }
    r7 = (r6 << 8) >> 0x1c;
    r6 = ((((r6 << 8) >> 0x1c) == 0) ? (r6 >> 0x1c) : r6);
L_178400:
    t14 = *G<u32>(r2 + 0x1c);
    *G<u32>(r2 + 0x1c) = (t14 & 0xfffff8ff) & 0xfffffff8;
    r7 = ((t14 & 0xfffff8ff) & 0xfffffff8) & 0xfff0ffff;
    r6 = r2 + 0x1c;
    if (r1 == 0) goto L_178744;
    t15 = *G<u32>(fr + 0);
    *G<u32>(r6) = r7 | (t15 << 0x10);
    t16 = *G<u32>(r2);
    r14 = t16 & 0xff;
    r7 = r7 | (t15 << 0x10);
    r6 = t16;
    if ((t16 & 0xff) == 3) goto L_1784b0;
    fl_17843ca = (r7 << 0xc) >> 0x1c;
    fl_17843cb = 8;
    r14 = (r7 << 0xc) >> 0x1c;
    if (((r7 << 0xc) >> 0x1c) == 8) goto L_1784ec;
    if ((s32)fl_17843ca > (s32)fl_17843cb) goto L_1784d0;
    if ((r14 == 4) || (r14 == 5)) goto L_1784ec;
L_17845c:
    fl_17845ca = (r7 << 4) >> 0x1c;
    fl_17845cb = 8;
    r14 = (r7 << 4) >> 0x1c;
    if (((r7 << 4) >> 0x1c) == 8) goto L_1784ec;
    if ((s32)fl_17845ca > (s32)fl_17845cb) goto L_1784e0;
    if ((r14 == 4) || (r14 == 5)) goto L_1784ec;
L_17847c:
    cnd_17847c = (((r7 << 8) >> 0x1c) != 0) || ((r7 >> 0x1c) != 0);
    r14 = (r7 << 8) >> 0x1c;
    r7 = ((((r7 << 8) >> 0x1c) == 0) ? (r7 >> 0x1c) : r7);
    if (cnd_17847c) goto L_1784ec;
    goto L_178564;
L_178490:
    if ((r7 == 9) || (r7 == 0xe)) goto L_178400;
    goto L_1783d0;
L_1784a0:
    if ((r7 == 9) || (r7 == 0xe)) goto L_178400;
    goto L_1783f0;
L_1784b0:
    t17 = *G<u32>(r2 + 0x20);
    r7 = t17 & 0xf;
    if (((t17 & 0xf) == 0) || ((t17 & 0xf) == 3)) goto L_178564;
    if ((r7 == 4) || (r7 == 5)) goto L_178564;
    goto L_1784ec;
L_1784d0:
    if ((r14 == 9) || (r14 == 0xe)) goto L_1784ec;
    goto L_17845c;
L_1784e0:
    if ((r14 != 9) && (r14 != 0xe)) goto L_17847c;
L_1784ec:
    r6 = r6 & 0x7fffffff;
L_1784f0:
    *G<u32>(r2) = r6;
    t18 = *G<u32>(r2 + 0x1c);
    *G<u32>(r2 + 0x1c) = (t18 & 0xff0fffff) | (r8 << 0x14);
    r7 = (t18 & 0xff0fffff) | (r8 << 0x14);
    r14 = r6 & 0xff;
    if ((r6 & 0xff) == 3) goto L_17856c;
    fl_178510a = (r7 << 0xc) >> 0x1c;
    fl_178510b = 8;
    r14 = (r7 << 0xc) >> 0x1c;
    if (((r7 << 0xc) >> 0x1c) == 8) goto L_1785a8;
    if ((s32)fl_178510a > (s32)fl_178510b) goto L_17858c;
    if ((r14 == 4) || (r14 == 5)) goto L_1785a8;
L_178530:
    fl_178530a = (r7 << 4) >> 0x1c;
    fl_178530b = 8;
    r14 = (r7 << 4) >> 0x1c;
    if (((r7 << 4) >> 0x1c) == 8) goto L_1785a8;
    if ((s32)fl_178530a > (s32)fl_178530b) goto L_17859c;
    if ((r14 == 4) || (r14 == 5)) goto L_1785a8;
L_178550:
    cnd_178550 = (((r7 << 8) >> 0x1c) != 0) || ((r7 >> 0x1c) != 0);
    r14 = (r7 << 8) >> 0x1c;
    r7 = ((((r7 << 8) >> 0x1c) == 0) ? (r7 >> 0x1c) : r7);
    if (cnd_178550) goto L_1785a8;
    goto L_178620;
L_178564:
    r6 = r6 | 0x80000000;
    goto L_1784f0;
L_17856c:
    t19 = *G<u32>(r2 + 0x20);
    r7 = t19 & 0xf;
    if (((t19 & 0xf) == 0) || ((t19 & 0xf) == 3)) goto L_178620;
    if ((r7 == 4) || (r7 == 5)) goto L_178620;
    goto L_1785a8;
L_17858c:
    if ((r14 == 9) || (r14 == 0xe)) goto L_1785a8;
    goto L_178530;
L_17859c:
    if ((r14 != 9) && (r14 != 0xe)) goto L_178550;
L_1785a8:
    r6 = r6 & 0x7fffffff;
L_1785ac:
    *G<u32>(r2) = r6;
    t20 = *G<u32>(r2 + 0x1c);
    *G<u32>(r2 + 0x1c) = (t20 & 0xf0ffffff) | (r10 << 0x18);
    r7 = (t20 & 0xf0ffffff) | (r10 << 0x18);
    r14 = r6 & 0xff;
    if ((r6 & 0xff) == 3) goto L_178628;
    fl_1785cca = (r7 << 0xc) >> 0x1c;
    fl_1785ccb = 8;
    r14 = (r7 << 0xc) >> 0x1c;
    if (((r7 << 0xc) >> 0x1c) == 8) goto L_178664;
    if ((s32)fl_1785cca > (s32)fl_1785ccb) goto L_178648;
    if ((r14 == 4) || (r14 == 5)) goto L_178664;
L_1785ec:
    fl_1785eca = (r7 << 4) >> 0x1c;
    fl_1785ecb = 8;
    r14 = (r7 << 4) >> 0x1c;
    if (((r7 << 4) >> 0x1c) == 8) goto L_178664;
    if ((s32)fl_1785eca > (s32)fl_1785ecb) goto L_178658;
    if ((r14 == 4) || (r14 == 5)) goto L_178664;
L_17860c:
    cnd_17860c = (((r7 << 8) >> 0x1c) != 0) || ((r7 >> 0x1c) != 0);
    r14 = (r7 << 8) >> 0x1c;
    r7 = ((((r7 << 8) >> 0x1c) == 0) ? (r7 >> 0x1c) : r7);
    if (cnd_17860c) goto L_178664;
    goto L_1786dc;
L_178620:
    r6 = r6 | 0x80000000;
    goto L_1785ac;
L_178628:
    t21 = *G<u32>(r2 + 0x20);
    r7 = t21 & 0xf;
    if (((t21 & 0xf) == 0) || ((t21 & 0xf) == 3)) goto L_1786dc;
    if ((r7 == 4) || (r7 == 5)) goto L_1786dc;
    goto L_178664;
L_178648:
    if ((r14 == 9) || (r14 == 0xe)) goto L_178664;
    goto L_1785ec;
L_178658:
    if ((r14 != 9) && (r14 != 0xe)) goto L_17860c;
L_178664:
    r6 = r6 & 0x7fffffff;
L_178668:
    *G<u32>(r2) = r6;
    t22 = *G<u32>(r2 + 0x1c);
    *G<u32>(r2 + 0x1c) = (t22 & 0xfffffff) | (r9 << 0x1c);
    r7 = (t22 & 0xfffffff) | (r9 << 0x1c);
    r14 = r6 & 0xff;
    if ((r6 & 0xff) == 3) goto L_1786e4;
    fl_178688a = (r7 << 0xc) >> 0x1c;
    fl_178688b = 8;
    r14 = (r7 << 0xc) >> 0x1c;
    if (((r7 << 0xc) >> 0x1c) == 8) goto L_178708;
    if ((s32)fl_178688a > (s32)fl_178688b) goto L_178724;
    if ((r14 == 4) || (r14 == 5)) goto L_178708;
L_1786a8:
    fl_1786a8a = (r7 << 4) >> 0x1c;
    fl_1786a8b = 8;
    r14 = (r7 << 4) >> 0x1c;
    if (((r7 << 4) >> 0x1c) == 8) goto L_178708;
    if ((s32)fl_1786a8a > (s32)fl_1786a8b) goto L_178734;
    if ((r14 == 4) || (r14 == 5)) goto L_178708;
L_1786c8:
    cnd_1786c8 = (((r7 << 8) >> 0x1c) != 0) || ((r7 >> 0x1c) != 0);
    r14 = (r7 << 8) >> 0x1c;
    r7 = ((((r7 << 8) >> 0x1c) == 0) ? (r7 >> 0x1c) : r7);
    if (cnd_1786c8) goto L_178708;
    goto L_178700;
L_1786dc:
    r6 = r6 | 0x80000000;
    goto L_178668;
L_1786e4:
    t23 = *G<u32>(r2 + 0x20);
    r7 = t23 & 0xf;
    if (!(((t23 & 0xf) == 0) || ((t23 & 0xf) == 3))) {
        if ((r7 != 4) && (r7 != 5)) goto L_178708;
    }
L_178700:
    r6 = r6 | 0x80000000;
    goto L_17870c;
L_178708:
    r6 = r6 & 0x7fffffff;
L_17870c:
    *G<u32>(r2) = r6;
    cnd_17870c = ((s32)r4 < (s32)0) && ((s32)(((s32)r4 < (s32)0) ? (r12 + 1) : r12) < (s32)r5);
    r12 = (((s32)r4 < (s32)0) ? (r12 + 1) : r12);
    if (cnd_17870c) goto L_178378;
L_178720:
    return r0;
L_178724:
    if ((r14 == 9) || (r14 == 0xe)) goto L_178708;
    goto L_1786a8;
L_178734:
    if ((r14 == 9) || (r14 == 0xe)) goto L_178708;
    goto L_1786c8;
L_178744:
    *G<u32>(r6) = r7 | 0x10000;
    t24 = *G<u32>(r2);
    r7 = r7 | 0x10000;
    r6 = t24;
    r14 = t24 & 0xff;
    if ((t24 & 0xff) == 3) goto L_1787b0;
    fl_17875ca = (r7 << 0xc) >> 0x1c;
    fl_17875cb = 8;
    r14 = (r7 << 0xc) >> 0x1c;
    if (((r7 << 0xc) >> 0x1c) == 8) goto L_1787ec;
    if ((s32)fl_17875ca > (s32)fl_17875cb) goto L_1787d0;
    if ((r14 == 4) || (r14 == 5)) goto L_1787ec;
L_17877c:
    fl_17877ca = (r7 << 4) >> 0x1c;
    fl_17877cb = 8;
    r14 = (r7 << 4) >> 0x1c;
    if (((r7 << 4) >> 0x1c) == 8) goto L_1787ec;
    if ((s32)fl_17877ca > (s32)fl_17877cb) goto L_1787e0;
    if ((r14 == 4) || (r14 == 5)) goto L_1787ec;
L_17879c:
    cnd_17879c = (((r7 << 8) >> 0x1c) != 0) || ((r7 >> 0x1c) != 0);
    r14 = (r7 << 8) >> 0x1c;
    r7 = ((((r7 << 8) >> 0x1c) == 0) ? (r7 >> 0x1c) : r7);
    if (cnd_17879c) goto L_1787ec;
    goto L_178860;
L_1787b0:
    t25 = *G<u32>(r2 + 0x20);
    r7 = t25 & 0xf;
    if ((t25 & 0xf) == 0) goto L_178860;
    t26 = (((r7 != 3) && (r7 != 4)) ? (r7 == 5) : ((r7 == 3) || (r7 == 4)));
    if (t26 != 0) goto L_178860;
    goto L_1787ec;
L_1787d0:
    if ((r14 == 9) || (r14 == 0xe)) goto L_1787ec;
    goto L_17877c;
L_1787e0:
    if ((r14 != 9) && (r14 != 0xe)) goto L_17879c;
L_1787ec:
    r6 = r6 & 0x7fffffff;
L_1787f0:
    *G<u32>(r2) = r6;
    t27 = *G<u32>(r2 + 0x1c);
    *G<u32>(r2 + 0x1c) = t27 & 0xff0fffff;
    r7 = t27 & 0xff0fffff;
    r14 = r6 & 0xff;
    if ((r6 & 0xff) == 3) goto L_178868;
    fl_17880ca = (r7 << 0xc) >> 0x1c;
    fl_17880cb = 8;
    r14 = (r7 << 0xc) >> 0x1c;
    if (((r7 << 0xc) >> 0x1c) == 8) goto L_1788a4;
    if ((s32)fl_17880ca > (s32)fl_17880cb) goto L_178888;
    if ((r14 == 4) || (r14 == 5)) goto L_1788a4;
L_17882c:
    fl_17882ca = (r7 << 4) >> 0x1c;
    fl_17882cb = 8;
    r14 = (r7 << 4) >> 0x1c;
    if (((r7 << 4) >> 0x1c) == 8) goto L_1788a4;
    if ((s32)fl_17882ca > (s32)fl_17882cb) goto L_178898;
    if ((r14 == 4) || (r14 == 5)) goto L_1788a4;
L_17884c:
    cnd_17884c = (((r7 << 8) >> 0x1c) != 0) || ((r7 >> 0x1c) != 0);
    r14 = (r7 << 8) >> 0x1c;
    r7 = ((((r7 << 8) >> 0x1c) == 0) ? (r7 >> 0x1c) : r7);
    if (cnd_17884c) goto L_1788a4;
    goto L_17891c;
L_178860:
    r6 = r6 | 0x80000000;
    goto L_1787f0;
L_178868:
    t28 = *G<u32>(r2 + 0x20);
    r7 = t28 & 0xf;
    if (((t28 & 0xf) == 0) || ((t28 & 0xf) == 3)) goto L_17891c;
    if ((r7 == 4) || (r7 == 5)) goto L_17891c;
    goto L_1788a4;
L_178888:
    if ((r14 == 9) || (r14 == 0xe)) goto L_1788a4;
    goto L_17882c;
L_178898:
    if ((r14 != 9) && (r14 != 0xe)) goto L_17884c;
L_1788a4:
    r6 = r6 & 0x7fffffff;
L_1788a8:
    *G<u32>(r2) = r6;
    t29 = *G<u32>(r2 + 0x1c);
    *G<u32>(r2 + 0x1c) = (t29 & 0xf0ffffff) | 0x1000000;
    r7 = (t29 & 0xf0ffffff) | 0x1000000;
    r14 = r6 & 0xff;
    if ((r6 & 0xff) == 3) goto L_178924;
    fl_1788c8a = (r7 << 0xc) >> 0x1c;
    fl_1788c8b = 8;
    r14 = (r7 << 0xc) >> 0x1c;
    if (((r7 << 0xc) >> 0x1c) == 8) goto L_178960;
    if ((s32)fl_1788c8a > (s32)fl_1788c8b) goto L_178944;
    if ((r14 == 4) || (r14 == 5)) goto L_178960;
L_1788e8:
    fl_1788e8a = (r7 << 4) >> 0x1c;
    fl_1788e8b = 8;
    r14 = (r7 << 4) >> 0x1c;
    if (((r7 << 4) >> 0x1c) == 8) goto L_178960;
    if ((s32)fl_1788e8a > (s32)fl_1788e8b) goto L_178954;
    if ((r14 == 4) || (r14 == 5)) goto L_178960;
L_178908:
    cnd_178908 = (((r7 << 8) >> 0x1c) != 0) || ((r7 >> 0x1c) != 0);
    r14 = (r7 << 8) >> 0x1c;
    r7 = ((((r7 << 8) >> 0x1c) == 0) ? (r7 >> 0x1c) : r7);
    if (cnd_178908) goto L_178960;
    goto L_1789d4;
L_17891c:
    r6 = r6 | 0x80000000;
    goto L_1788a8;
L_178924:
    t30 = *G<u32>(r2 + 0x20);
    r7 = t30 & 0xf;
    if (((t30 & 0xf) == 0) || ((t30 & 0xf) == 3)) goto L_1789d4;
    if ((r7 == 4) || (r7 == 5)) goto L_1789d4;
    goto L_178960;
L_178944:
    if ((r14 == 9) || (r14 == 0xe)) goto L_178960;
    goto L_1788e8;
L_178954:
    if ((r14 != 9) && (r14 != 0xe)) goto L_178908;
L_178960:
    r6 = r6 & 0x7fffffff;
L_178964:
    *G<u32>(r2) = r6;
    t31 = *G<u32>(r2 + 0x1c);
    *G<u32>(r2 + 0x1c) = t31 & 0xfffffff;
    r7 = t31 & 0xfffffff;
    r14 = r6 & 0xff;
    if ((r6 & 0xff) == 3) goto L_1789dc;
    fl_178980a = (r7 << 0xc) >> 0x1c;
    fl_178980b = 8;
    r14 = (r7 << 0xc) >> 0x1c;
    if (((r7 << 0xc) >> 0x1c) == 8) goto L_178708;
    if ((s32)fl_178980a > (s32)fl_178980b) goto L_1789fc;
    if ((r14 == 4) || (r14 == 5)) goto L_178708;
L_1789a0:
    fl_1789a0a = (r7 << 4) >> 0x1c;
    fl_1789a0b = 8;
    r14 = (r7 << 4) >> 0x1c;
    if (((r7 << 4) >> 0x1c) == 8) goto L_178708;
    if ((s32)fl_1789a0a > (s32)fl_1789a0b) goto L_178a0c;
    if ((r14 == 4) || (r14 == 5)) goto L_178708;
L_1789c0:
    cnd_1789c0 = (((r7 << 8) >> 0x1c) != 0) || ((r7 >> 0x1c) != 0);
    r14 = (r7 << 8) >> 0x1c;
    r7 = ((((r7 << 8) >> 0x1c) == 0) ? (r7 >> 0x1c) : r7);
    if (cnd_1789c0) goto L_178708;
    goto L_178700;
L_1789d4:
    r6 = r6 | 0x80000000;
    goto L_178964;
L_1789dc:
    t32 = *G<u32>(r2 + 0x20);
    r7 = t32 & 0xf;
    if (((t32 & 0xf) == 0) || ((t32 & 0xf) == 3)) goto L_178700;
    if ((r7 != 4) && (r7 != 5)) goto L_178708;
    goto L_178700;
L_1789fc:
    if ((r14 == 9) || (r14 == 0xe)) goto L_178708;
    goto L_1789a0;
L_178a0c:
    if ((r14 == 9) || (r14 == 0xe)) goto L_178708;
    goto L_1789c0;
}

// 0x178a20: machine-generated draft
// not decompiled yet: sub_30B5B0
GFUNC(0x178a20, u32, sub_178A20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t3{}, t4{}, t5{}, t6{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    t3 = *G<u32>(*G<u32>(*G<u32>(r0 + 0x5c) + 0x164) + (r1 << 2));
    t4 = *G<u32>(t3 + 0x3c);
    t5 = *G<u32>(t4 + 0x274);
    t6 = ((t5 == 0) ? 0 : ((t5 != 0) ? ((t4 + 0x274) + t5) : (t4 + 0x274)));
    *G<u32>(fr + 0) = t6;
    r6 = 0;
    r0 = t6;
    r5 = t3;
    r4 = t4;
    r1 = t5;
    if (t6 != 0) {
        t8 = (u32)sub_30B5B0(fr + 0, *G<u32>(r2));
        *G<u32>(r4 + 0x2b0) = r6;
        r1 = 0;
        r0 = r5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x178a70: machine-generated draft
GFUNC(0x178a70, u32, sub_178A70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 sv_178aac_r0{}, t1{}, t2{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0x58);
    r7 = 0;
    r4 = t1;
    if (t1 == 0) goto L_178ac4;
L_178a84:
    t2 = *G<u32>(r4);
    r5 = t2;
    r6 = 0x54d750;
    if (t2 == 0) goto L_178ab8;
    t5 = vcall(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_178aa4:
    if (r0 != r6) goto L_178acc;
    sv_178aac_r0 = ((r5 != 0) ? (r7 + 1) : r0);
    r7 = ((r5 != 0) ? (u32)(u16)((r5 != 0) ? (r7 + 1) : r0) : r7);
    r0 = sv_178aac_r0;
L_178ab8:
    t6 = *G<u32>(r4 + 4);
    r4 = t6;
    if (t6 != 0) goto L_178a84;
L_178ac4:
    return r7;
L_178acc:
    t7 = *G<u32>(r0);
    r0 = t7;
    if (t7 != 0) goto L_178aa4;
    goto L_178ab8;
}

// 0x178ae0: machine-generated draft
GFUNC(0x178ae0, u32, sub_178AE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_178b34{};
    t1 = *G<u8>(r0 + 0xd8);
    r2 = 0;
    r5 = t1;
    if (t1 > 0) {
        t2 = *G<u32>(r0 + 0xd4);
        t3 = *G<u32>(0x540ae0);
        r3 = 0x540ae0;
        r12 = t2;
        r4 = t3;
    L_178b00:
        t4 = *G<u16>(r12 + (r2 << 1));
        t5 = *G<u32>((r4 + (((t4 + (t4 << 1)) + (t4 << 4)) << 2)) + 0x10);
        if (t5 == r0) { t6 = *G<u32>((r4 + (((t4 + (t4 << 1)) + (t4 << 4)) << 2)) + 0x14); }
        t7 = ((t5 == r0) ? t6 : (r4 + (((t4 + (t4 << 1)) + (t4 << 4)) << 2)));
        r3 = t7;
        r6 = t5;
        if (!((t5 != r0) || (t7 != r1))) {
            return 1;
        }
        cnd_178b34 = r5 > (u32)(u16)(r2 + 1);
        r2 = (u32)(u16)(r2 + 1);
        if (cnd_178b34) goto L_178b00;
    }
    return 0;
}

// 0x178b54: machine-generated draft
GFUNC(0x178b54, u32, sub_178B54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t7{}, t8{}, t9{};
    float t11{};
    bool cnd_178c64{}, cnd_178ca0{}, cnd_178cec{}, cnd_178cfc{};
    t1 = *G<u8>(r0 + 0x9a);
    r9 = 0;
    r1 = t1;
    f2 = (((s32)t1 > (s32)0) ? 1.0f : f2);
    r11 = (((s32)t1 > (s32)0) ? 0x40000001 : r11);
    if ((s32)t1 > (s32)0) {
    L_178b70:
        t3 = *G<u32>(*G<u32>(r0 + 0xa0) + (r9 << 2));
        t4 = *G<u32>(t3 + 0x224);
        r1 = t4;
        r5 = 0;
        r8 = t3;
        if ((s32)t4 > (s32)0) {
        L_178b88:
            t7 = *G<u32>(*G<u32>(*G<u32>(r8 + 0x22c) + (r5 << 2)) + 0x4c);
            t8 = *G<u32>(t7 + 0x1b0);
            t9 = *G<u8>(t7 + 0xde);
            t11 = *G<float>(*G<u32>(t8 + 0xc) + 0x254);
            r1 = t8;
            r4 = t7;
            r3 = t9;
            r2 = 0;
            f1 = t11;
            if (t9 != 0) {
                t12 = *G<u8>(r4 + 0xd0);
                r3 = *G<u32>(((r4 + 0x68) + (((t12 != 0) ? 1 : r2) << 2)) + 0xe4);
                r2 = (r4 + 0x68) + (((t12 != 0) ? 1 : r2) << 2);
            }
            t14 = *G<u32>(r1 + 8);
            r1 = t14;
            if (t14 != 0) {
                t15 = *G<u32>(r1);
                r2 = r11 & ~t15;
                r1 = (((r11 & ~t15) != 0) ? 0 : r1);
            }
            t16 = *G<u32>(r1 + 0x44);
            t17 = ((t16 == 0) ? 0 : ((t16 != 0) ? ((r1 + 0x44) + t16) : (r1 + 0x44)));
            r2 = t16;
            r1 = ((t17 == 0) ? 1 : t17);
            r12 = ((t17 == 0) ? 0 : r12);
            if (t17 != 0) {
                t18 = *G<u8>(r1 + 4);
                if (t18 == 0) { t19 = *G<u32>(r4 + 0xc8); }
                t20 = ((t18 == 0) ? (((t18 == 0) ? t19 : r2) - 1) : ((t18 != 0) ? 0 : r12));
                r1 = t18;
                r2 = ((t18 == 0) ? t19 : r2);
                r12 = t20;
                if (t18 != 0) goto L_178c24;
            }
            r2 = ((r1 == 0) ? 0xffffffff : r2);
            if (r1 == 0) goto L_178c28;
        L_178c24:
            r2 = 1;
        L_178c28:
            t21 = *G<u8>(r4 + 0xe0);
            r10 = r3 + (r12 << 1);
            r1 = 0;
            r3 = t21;
            if (t21 != 0) {
                t22 = *G<u8>(r4 + 0xd0);
                r3 = *G<u32>(((r4 + 0x78) + (((t22 != 0) ? 1 : r1) << 2)) + 0xe4);
                r1 = (r4 + 0x78) + (((t22 != 0) ? 1 : r1) << 2);
            }
            t24 = *G<u32>(r4 + 0xcc);
            r1 = t24;
            r12 = t24 - 1;
            if ((s32)(t24 - 1) > (s32)0) {
                cnd_178c64 = (r1 & 1) != 0;
                r1 = r10 - (r2 << 1);
                if (!(cnd_178c64)) {
                    t25 = *G<u16>(r1 + (r2 << 1));
                    *G<float>(r3 + (t25 << 2)) = f2 - f1;
                    f0 = f2 - f1;
                    r1 = r1 + (r2 << 1);
                    r12 = r3 + (t25 << 2);
                }
                t26 = *G<u32>(r4 + 0xcc);
                t27 = *G<u16>(r1 + (r2 << 1));
                r12 = (u32)((s32)(t26 - 1) >> 1);
                r6 = t27;
                f0 = (((u32)((s32)(t26 - 1) >> 1) != 0) ? (f2 - f1) : f0);
                if ((u32)((s32)(t26 - 1) >> 1) != 0) {
                L_178ca0:
                    t28 = *G<u16>(r1 + (r2 << 2));
                    *G<float>(r3 + (r6 << 2)) = f0;
                    t29 = *G<u16>((r1 + (r2 << 2)) + (r2 << 1));
                    *G<float>(r3 + (t28 << 2)) = f0;
                    cnd_178ca0 = r12 != 1;
                    r7 = r3 + (t28 << 2);
                    r6 = t29;
                    r14 = (r1 + (r2 << 2)) + (r2 << 1);
                    r12 = r12 - 1;
                    r1 = r1 + (r2 << 2);
                    if (cnd_178ca0) goto L_178ca0;
                }
            }
            t30 = *G<u32>(r4 + 0xcc);
            r1 = t30 - 1;
            if (!((s32)(t30 - 1) < 0)) {
                t31 = *G<u16>(r10 + ((r1 * r2) << 1));
                *G<float>(r3 + (t31 << 2)) = f2 - f1;
                r1 = r3 + (t31 << 2);
                f0 = f2 - f1;
            }
            t32 = *G<u32>(r8 + 0x224);
            cnd_178cec = (s32)t32 > (s32)(r5 + 1);
            r1 = t32;
            r5 = r5 + 1;
            if (cnd_178cec) goto L_178b88;
        }
        t33 = *G<u8>(r0 + 0x9a);
        cnd_178cfc = (s32)t33 > (s32)(r9 + 1);
        r1 = t33;
        r9 = r9 + 1;
        if (cnd_178cfc) goto L_178b70;
    }
    return r0;
}

// 0x178d14: machine-generated draft
GFUNC(0x178d14, u32, sub_178D14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t5{}, t6{}, t7{};
    u64 t13{};
    t1 = *G<u32>(r0 + 0x60);
    r5 = r1;
    r7 = r2;
    r4 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r0 + 0x5c);
        r4 = t2;
        r6 = 0x54d850;
        r8 = 0;
        if (t2 != 0) {
            t5 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3, f0);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_178d50:
            if (r0 == r6) goto L_178d68;
            t6 = *G<u32>(r0);
            r0 = t6;
            if (t6 != 0) goto L_178d50;
        }
        r4 = r8;
    }
L_178d68:
    t7 = *G<u32>(r4 + 0x220);
    t10 = vcall(t7, 7, *G<u32>(*G<u32>(t7) + 0x1c), r2, r3);
    t11 = *G<u32>(t10 + 4);
    t13 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)(*G<u32>(t10 + 8) - t11);
    r0 = t11;
    r1 = (u32)((s32)(u32)(t13 >> 32) >> 3) - (u32)((s32)(u32)(t13 >> 32) >> 0x1f);
    r2 = (u32)((s32)(u32)(t13 >> 32) >> 3);
    r3 = 0;
    r14 = 0;
    if ((s32)((u32)((s32)(u32)(t13 >> 32) >> 3) - (u32)((s32)(u32)(t13 >> 32) >> 0x1f)) > (s32)r5) {
        t14 = *G<u32>(r7);
        t15 = *G<u32>(r7 + 4);
        t16 = *G<u32>(r7 + 8);
        t17 = *G<u32>(r7 + 0xc);
        t18 = *G<u32>(r7 + 0x10);
        t19 = *G<u32>(r7 + 0x14);
        t20 = *G<u32>(r7 + 0x18);
        t21 = *G<u32>(r7 + 0x1c);
        *G<u32>(r0 + ((r5 + (r5 << 1)) << 4)) = t14;
        *G<u32>((r0 + ((r5 + (r5 << 1)) << 4)) + 4) = t15;
        *G<u32>((r0 + ((r5 + (r5 << 1)) << 4)) + 8) = t16;
        *G<u32>((r0 + ((r5 + (r5 << 1)) << 4)) + 0xc) = t17;
        *G<u32>((r0 + ((r5 + (r5 << 1)) << 4)) + 0x10) = t18;
        *G<u32>((r0 + ((r5 + (r5 << 1)) << 4)) + 0x14) = t19;
        *G<u32>((r0 + ((r5 + (r5 << 1)) << 4)) + 0x18) = t20;
        *G<u32>((r0 + ((r5 + (r5 << 1)) << 4)) + 0x1c) = t21;
        t22 = *G<u32>(r7 + 0x20);
        t23 = *G<u32>(r7 + 0x24);
        t24 = *G<u32>(r7 + 0x28);
        t25 = *G<u32>(r7 + 0x2c);
        *G<u32>((r0 + ((r5 + (r5 << 1)) << 4)) + 0x20) = t22;
        *G<u32>((r0 + ((r5 + (r5 << 1)) << 4)) + 0x24) = t23;
        *G<u32>((r0 + ((r5 + (r5 << 1)) << 4)) + 0x28) = t24;
        *G<u32>((r0 + ((r5 + (r5 << 1)) << 4)) + 0x2c) = t25;
        r6 = t20;
        r1 = t22;
        r2 = t23;
        r3 = t24;
        r12 = t25;
        r4 = t18;
        r0 = (r0 + ((r5 + (r5 << 1)) << 4)) + 0x20;
        r8 = t21;
        r7 = r7 + 0x20;
        r5 = t19;
    }
    return r0;
}

// 0x178dd8: machine-generated draft
// not decompiled yet: sub_3112D0, sub_317C60, sub_31BB64
GFUNC(0x178dd8, u32, sub_178DD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f16{}, f17{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t23{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t9{};
    float t22{}, t24{}, t25{}, t26{}, t76{}, t77{}, t78{};
    bool cnd_178f28{}, cnd_178fac{}, cnd_179188{}, cnd_1791a8{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x54);
    r7 = r0;
    r0 = t1;
    if (t1 != 0) {
        r4 = *G<u32>(r7 + 0x58);
        r9 = 0;
        if (r1 == 0) goto L_179158;
        if (r4 != 0) {
            r8 = 0x54d778;
            f16 = 0.0f;
            f17 = 1.0f;
            r10 = 0x40000006;
        L_178e1c:
            t3 = *G<u32>(r4);
            r5 = t3;
            r6 = 0x54d828;
            if (t3 != 0) {
                t6 = vcall(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3);
                r0 = t6;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            L_178e3c:
                if (r0 == r6) {
                    if (r5 == 0) goto L_179130;
                    t9 = vcall(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3);
                    t77 = xr.s1;
                    t76 = xr.s0;
                    r0 = t9;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t76;
                    f1 = t77;
                    r6 = ((t9 == r8) ? 0x54d778 : r6);
                    if (t9 != r8) goto L_178e8c;
                    t12 = vcall(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3);
                    t78 = xr.s1;
                    r0 = t12;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f1 = t78;
                    goto L_178ebc;
                }
                t13 = *G<u32>(r0);
                r0 = t13;
                if (t13 != 0) goto L_178e3c;
                goto L_179130;
            L_178e8c:
                t14 = *G<u32>(r7 + 0x54);
                t15 = *G<u32>(t14 + 0xc);
                r6 = t14;
                r0 = t15;
                if (t15 == 0) goto L_1790b4;
                r1 = r5;
                if (r0 == r5) goto L_179130;
                t16 = (u32)sub_31BB64(r0, r1);
                r0 = t16;
                r14 = 0;
                if (t16 != 0) goto L_179130;
                goto L_1790b4;
            L_178ebc:
                if (r0 == r6) {
                    r1 = r5;
                } else {
                    t17 = *G<u32>(r0);
                    r0 = t17;
                    if (t17 != 0) goto L_178ebc;
                    r1 = r9;
                }
                t18 = *G<u32>(r1 + 0x180);
                r2 = r1;
                r0 = t18;
                if (t18 == 0) {
                    t19 = *G<u32>(r2 + 8);
                    r3 = t19;
                    r1 = t19;
                    if (t19 != 0) {
                        t20 = *G<u32>(r1);
                        r12 = r10 & ~t20;
                        if ((r10 & ~t20) == 0) goto L_178f08;
                    }
                    r1 = 0;
                L_178f08:
                    if (r1 != 0) {
                        if (r3 != 0) {
                            t21 = *G<u32>(r3);
                            r0 = r10 & ~t21;
                            r3 = (((r10 & ~t21) != 0) ? 0 : r3);
                        }
                        r0 = r3 + 0xc0;
                    }
                }
                if (r0 != 0) { t22 = *G<float>(r0 + 4); }
                cnd_178f28 = (r0 == 0) || (((r0 != 0) ? t22 : f0) == f16);
                f0 = ((r0 != 0) ? t22 : f0);
                if (!(cnd_178f28)) {
                    t23 = *G<u8>(r0 + 0x14);
                    r1 = t23;
                    if (t23 != 0) goto L_178f7c;
                    t24 = *G<float>(r0 + 0x1c);
                    t25 = *G<float>(r2 + 0x164);
                    t26 = *G<float>(r0 + 0x18);
                    f1 = (float)(s32)f2u(t26);
                    f0 = (t25 - (float)(s32)f2u(t24)) - f17;
                    f2 = t26;
                    if (!((float)(s32)f2u(t26) <= ((t25 - (float)(s32)f2u(t24)) - f17))) goto L_178f7c;
                }
                t27 = *G<u32>(r7 + 0x4c);
                r0 = t27;
                if ((t27 & 0x100) == 0) goto L_178f8c;
            L_178f7c:
                t28 = *G<u32>(r7 + 0x4c);
                r0 = t28;
                if (((t28 & 0x30000) == 0) && ((t28 & 0xc0000) == 0)) goto L_178ffc;
            L_178f8c:
                t29 = *G<u32>(r5 + 0xc);
                r0 = t29;
                if (t29 == 0) goto L_179130;
                t30 = *G<u32>(r7 + 0x54);
                *G<u32>(fr + 0) = r5;
                t31 = *G<u32>(t30 + 0x18);
                t32 = *G<u32>(t30 + 0x1c);
                r0 = t31;
                r2 = r5;
                r1 = t32;
                r5 = t30 + 0x14;
            L_178fac:
                if (r0 != r1) { t33 = *G<u32>(r0); }
                t34 = (((r0 != r1) && (((r0 != r1) ? t33 : r3) != r2)) ? (r0 + 4) : r0);
                cnd_178fac = (r0 != r1) && (((r0 != r1) ? t33 : r3) != r2);
                r3 = ((r0 != r1) ? t33 : r3);
                r0 = t34;
                if (cnd_178fac) goto L_178fac;
                if (r0 != r1) {
                    t35 = (u32)sub_3112D0(r0 + 4, r1, r0, fr + 0);
                    r2 = 0;
                    r0 = t35;
                    r3 = fr + 0;
                    r1 = 0;
                    r14 = 0;
                }
                t36 = *G<u32>(r5 + 8);
                *G<u32>(r5 + 8) = r0;
                if (((t36 == r0) ? 0 : ((t36 != r0) ? 1 : t36)) != 0) { t37 = *G<u32>(fr + 0); }
                if (((t36 == r0) ? 0 : ((t36 != r0) ? 1 : t36)) != 0) { *G<u32>(((((t36 == r0) ? 0 : ((t36 != r0) ? 1 : t36)) != 0) ? t37 : r0) + 0xc) = r9; }
                r1 = ((t36 == r0) ? 0 : ((t36 != r0) ? 1 : t36));
                r0 = ((((t36 == r0) ? 0 : ((t36 != r0) ? 1 : t36)) != 0) ? t37 : r0);
                goto L_179130;
            L_178ffc:
                t38 = *G<u32>(r5 + 0xc);
                r0 = t38;
                if (t38 != 0) goto L_179130;
                t39 = *G<u32>(r7 + 0x54);
                t40 = *G<u32>(t39 + 0xc);
                r11 = t39;
                r0 = t40;
                if (t40 != 0) {
                    r1 = r5;
                    if (r0 == r5) goto L_179130;
                    t41 = (u32)sub_31BB64(r0, r1);
                    r0 = t41;
                    r14 = 0;
                    if (t41 != 0) goto L_179130;
                }
                t42 = *G<u32>(r5 + 0xc);
                r0 = t42;
                r6 = r5;
                r11 = r11 + 0x10;
                if (t42 != 0) goto L_179130;
                t43 = *G<u32>(r11 + 0xc);
                t44 = *G<u32>(r11 + 8);
                t45 = *G<u32>(r11 + 0x10);
                r2 = t43 - t44;
                r3 = t44;
                r1 = t45 & 0x3fffffff;
                r5 = r11 + 4;
                r0 = 1;
                if ((s32)(t45 & 0x3fffffff) <= (s32)(u32)((s32)(t43 - t44) >> 2)) {
                    t46 = ((r1 != 0) ? (((r1 == 0) ? 1 : r1) << 1) : ((r1 == 0) ? 1 : r1));
                    t47 = (u32)sub_317C60(r5, t46, 0, 0, f0, f1);
                    r1 = 0;
                    r0 = t47;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t47 == 0) goto L_179130;
                }
                t48 = *G<u32>(r5 + 8);
                if (t48 != 0) { *G<u32>(t48) = r6; }
                t49 = *G<u32>(r5 + 8);
                *G<u32>(r5 + 8) = t49 + 4;
                if (r0 != 0) { t50 = *G<u32>(r11); }
                if (r0 != 0) { *G<u32>(r6 + 0xc) = ((r0 != 0) ? t50 : r0); }
                r1 = t49 + 4;
                r0 = ((r0 != 0) ? t50 : r0);
                goto L_179130;
            L_1790b4:
                t51 = *G<u32>(r5 + 0xc);
                r0 = t51;
                r11 = r5;
                r6 = r6 + 0x10;
                if (t51 == 0) {
                    t52 = *G<u32>(r6 + 0xc);
                    t53 = *G<u32>(r6 + 8);
                    t54 = *G<u32>(r6 + 0x10);
                    r2 = t52 - t53;
                    r3 = t53;
                    r1 = t54 & 0x3fffffff;
                    r5 = r6 + 4;
                    r0 = 1;
                    if ((s32)(t54 & 0x3fffffff) <= (s32)(u32)((s32)(t52 - t53) >> 2)) {
                        t55 = ((r1 != 0) ? (((r1 == 0) ? 1 : r1) << 1) : ((r1 == 0) ? 1 : r1));
                        t56 = (u32)sub_317C60(r5, t55, 0, 0, f0, f1);
                        r1 = 0;
                        r0 = t56;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t56 == 0) goto L_179130;
                    }
                    t57 = *G<u32>(r5 + 8);
                    if (t57 != 0) { *G<u32>(t57) = r11; }
                    t58 = *G<u32>(r5 + 8);
                    *G<u32>(r5 + 8) = t58 + 4;
                    if (r0 != 0) { t59 = *G<u32>(r6); }
                    if (r0 != 0) { *G<u32>(r11 + 0xc) = ((r0 != 0) ? t59 : r0); }
                    r1 = t58 + 4;
                    r0 = ((r0 != 0) ? t59 : r0);
                }
            }
        L_179130:
            t60 = *G<u32>(r4 + 4);
            r4 = t60;
            if (t60 != 0) goto L_178e1c;
        }
    }
L_17913c:
    return r0;
L_179158:
    if (r4 == 0) goto L_17913c;
L_179160:
    t61 = *G<u32>(r4);
    r5 = t61;
    r6 = 0x54d828;
    if (t61 == 0) goto L_1791f4;
    t64 = vcallx(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t64;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_179180:
    if (r0 != r6) goto L_17920c;
    if (r5 != 0) { t65 = *G<u32>(r5 + 0xc); }
    cnd_179188 = (r5 == 0) || (((r5 != 0) ? t65 : r0) == 0);
    r0 = ((r5 != 0) ? t65 : r0);
    if (!(cnd_179188)) {
        t66 = *G<u32>(r7 + 0x54);
        *G<u32>(fr + 4) = r5;
        t67 = *G<u32>(t66 + 0x18);
        t68 = *G<u32>(t66 + 0x1c);
        r0 = t67;
        r6 = t66 + 0x14;
        r1 = t68;
    L_1791a8:
        if (r0 != r1) { t69 = *G<u32>(r0); }
        t70 = (((r0 != r1) && (((r0 != r1) ? t69 : r2) != r5)) ? (r0 + 4) : r0);
        cnd_1791a8 = (r0 != r1) && (((r0 != r1) ? t69 : r2) != r5);
        r2 = ((r0 != r1) ? t69 : r2);
        r0 = t70;
        if (cnd_1791a8) goto L_1791a8;
        if (r0 != r1) {
            t71 = (u32)sub_3112D0(r0 + 4, r1, r0, fr + 4);
            r2 = 0;
            r0 = t71;
            r3 = fr + 4;
            r1 = 0;
            r14 = 0;
        }
        t72 = *G<u32>(r6 + 8);
        *G<u32>(r6 + 8) = r0;
        if (((t72 == r0) ? 0 : ((t72 != r0) ? 1 : t72)) != 0) { t73 = *G<u32>(fr + 4); }
        if (((t72 == r0) ? 0 : ((t72 != r0) ? 1 : t72)) != 0) { *G<u32>(((((t72 == r0) ? 0 : ((t72 != r0) ? 1 : t72)) != 0) ? t73 : r0) + 0xc) = r9; }
        r1 = ((t72 == r0) ? 0 : ((t72 != r0) ? 1 : t72));
        r0 = ((((t72 == r0) ? 0 : ((t72 != r0) ? 1 : t72)) != 0) ? t73 : r0);
    }
L_1791f4:
    t74 = *G<u32>(r4 + 4);
    r4 = t74;
    if (t74 != 0) goto L_179160;
    return r0;
L_17920c:
    t75 = *G<u32>(r0);
    r0 = t75;
    if (t75 != 0) goto L_179180;
    goto L_1791f4;
}

// 0x17921c: machine-generated draft
// not decompiled yet: sub_31B9CC
GFUNC(0x17921c, u32, sub_17921C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t26{}, t33{}, t34{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{};
    bool cnd_179418{};
    const Frame fr(64);   // 64 bytes of locals
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    t1 = *G<u32>(r0 + 0x58);
    r4 = 1;
    r8 = r1;
    r9 = r0;
    f0 = 0.0f;
    r10 = 0;
    r5 = t1;
    f16 = ((t1 != 0) ? 0.5f : f16);
    if (t1 != 0) {
    L_179264:
        t2 = *G<u32>(r5);
        r6 = t2;
        r7 = 0x54d750;
        if (t2 != 0) {
            t5 = vcallx(r6, 2, *G<u32>(*G<u32>(r6) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_179284:
            if (r0 != r7) goto L_179378;
            if (r6 == 0) goto L_179424;
            t6 = *G<u32>(r6 + 8);
            t7 = *G<u32>(r6 + 0x170);
            t8 = *G<u32>(r6 + 0x174);
            r2 = t8;
            r0 = t6;
            r1 = t7;
            if (t7 == t8) {
                t9 = *G<u32>(r0 + 0xb8);
                t10 = *G<u32>(r0 + 0xb4);
                t11 = ((t9 == 0) ? r10 : ((t9 != 0) ? ((r0 + 0xb8) + t9) : (r0 + 0xb8)));
                r3 = t9;
                r2 = t11 + (t10 << 2);
                r1 = t11;
            }
            if (r1 == r2) goto L_179424;
        L_1792cc:
            t12 = *G<u32>(r1);
            t13 = *G<u32>(r0 + 0xc8);
            t14 = *G<u32>(((t12 == 0) ? r10 : ((t12 != 0) ? (t12 + r1) : t12)) + 0x18);
            t15 = ((t13 == 0) ? r10 : ((t13 != 0) ? ((r0 + 0xc8) + t13) : (r0 + 0xc8)));
            t16 = *G<u32>(t15 + (t14 << 2));
            t17 = ((t16 == 0) ? r10 : ((t16 != 0) ? ((t15 + (t14 << 2)) + t16) : (t15 + (t14 << 2))));
            t18 = *G<u32>(t17 + 0x1c);
            t19 = ((t18 == 0) ? r10 : ((t18 != 0) ? ((t17 + 0x1c) + t18) : (t17 + 0x1c)));
            t20 = *G<float>(t19 + 0x34);
            t21 = *G<float>(t19 + 0x38);
            t22 = *G<float>(t19 + 0x3c);
            t23 = *G<float>(t19 + 4);
            t24 = *G<float>(t19 + 8);
            t25 = *G<float>(t19 + 0xc);
            r3 = t19;
            r6 = t19 + 4;
            r12 = t18;
            f3 = f16;
            f6 = t22 * f16;
            f5 = t21;
            f4 = t22;
            f8 = t20 * f16;
            f7 = t21 * f16;
            f1 = t23;
            f2 = t24;
            f0 = t25;
            if (r4 == 0) goto L_179388;
            *G<float>(fr + 0x14) = f0 + f6;
            *G<float>(fr + 0xc) = f1 + f8;
            *G<float>(fr + 0x10) = f2 + f7;
            *G<float>(fr + 0) = f1 - f8;
            *G<float>(fr + 4) = f2 - f7;
            *G<float>(fr + 8) = f0 - f6;
            r3 = fr + 0xc;
            r4 = 0;
            f3 = f1 - f8;
            f4 = f2 - f7;
            f5 = f0 - f6;
            f0 = f0 + f6;
            f2 = f2 + f7;
            f1 = f1 + f8;
            goto L_179418;
        L_179378:
            t26 = *G<u32>(r0);
            r0 = t26;
            if (t26 != 0) goto L_179284;
            goto L_179424;
        L_179388:
            t27 = *G<float>(fr + 0);
            *G<float>(fr + 0) = fselect(!(t27 > (f1 - f8)), t27, (f1 - f8));
            t28 = *G<float>(fr + 4);
            *G<float>(fr + 4) = fselect(!(t28 > (f2 - f7)), t28, (f2 - f7));
            t29 = *G<float>(fr + 8);
            *G<float>(fr + 8) = fselect(!(t29 > (f0 - f6)), t29, (f0 - f6));
            t30 = *G<float>(fr + 0xc);
            *G<float>(fr + 0xc) = fselect((t30 > (f1 + f8)), t30, (f1 + f8));
            t31 = *G<float>(fr + 0x10);
            *G<float>(fr + 0x10) = fselect((t31 > (f2 + f7)), t31, (f2 + f7));
            t32 = *G<float>(fr + 0x14);
            *G<float>(fr + 0x14) = fselect((t32 > (f0 + f6)), t32, (f0 + f6));
            f3 = fselect((t31 > (f2 + f7)), t31, (f2 + f7));
            f4 = fselect(!(t28 > (f2 - f7)), t28, (f2 - f7));
            f9 = fselect(!(t29 > (f0 - f6)), t29, (f0 - f6));
            f5 = t29;
            f1 = t32;
            f0 = fselect((t32 > (f0 + f6)), t32, (f0 + f6));
            f2 = t31;
        L_179418:
            cnd_179418 = (r1 + 4) != r2;
            r1 = r1 + 4;
            if (cnd_179418) goto L_1792cc;
        }
    L_179424:
        t33 = *G<u32>(r5 + 4);
        r5 = t33;
        if (t33 != 0) goto L_179264;
    }
    t34 = (u32)sub_31B9CC(fr + 0, r9 + 0x14);
    *G<u32>(r8) = *G<u32>(fr + 0);
    *G<u32>(r8 + 4) = *G<u32>(fr + 4);
    *G<u32>(r8 + 8) = *G<u32>(fr + 8);
    *G<u32>(r8 + 0xc) = *G<u32>(fr + 0xc);
    *G<u32>(r8 + 0x10) = *G<u32>(fr + 0x10);
    *G<u32>(r8 + 0x14) = *G<u32>(fr + 0x14);
    return r4 ^ 1;
}

// 0x179488: machine-generated draft
GFUNC(0x179488, u32, sub_179488, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    float f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t14{}, t15{}, t16{}, t17{}, t2{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t31{}, t32{}, t35{}, t36{}, t37{}, t38{}, t4{}, t44{}, t46{}, t47{}, t48{}, t49{}, t52{}, t53{}, t54{}, t57{}, t58{}, t59{}, t60{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t74{}, t75{}, t8{};
    float t18{}, t19{}, t20{}, t39{}, t40{}, t41{}, t61{}, t62{}, t63{};
    bool cnd_179488{}, cnd_179734{}, cnd_179768{}, cnd_179778{}, cnd_17984c{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    cnd_179488 = r1 == 0;
    r1 = t1;
    if (!(cnd_179488)) {
        t2 = *G<u32>(r0 + 0xc);
        *G<u32>(r0 + 0xc) = t2 | 1;
        r2 = t2 | 1;
    }
    t3 = *G<u32>(r1 + 0x60);
    if (t3 == 0) return r1;
    r0 = r1;
    r1 = t3;
    t4 = *G<u32>(r0 + 0xb4);
    if (t4 != 0) return r0;
    r1 = t4;
    t7 = vcallx(0x540998, 2, 0x44, 4, *G<u32>(*G<u32>(0x540998) + 8), f0, f1);
    r4 = 2;
    r7 = r0;
    r9 = 0;
    r6 = 0x540998;
    r8 = r0 & 0xffffff00;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t7 == 0) ? 0 : r5);
    r0 = t7;
    if (t7 != 0) {
        *G<u32>(r0 + 0xc) = 2;
        *G<u32>(r0) = 0x4cfeb8;
        *G<u32>(r0 + 4) = r6;
        *G<u32>(r0 + 8) = r9;
        *G<u32>(r0 + 0x10) = r9;
        *G<u32>(r0 + 0x14) = r9;
        *G<u32>(r0 + 0x18) = r9;
        t8 = *G<u32>(r0 + 0x1c);
        *G<u32>(r0) = 0x4d0200;
        *G<u32>(r0 + 0x1c) = (t8 & 0xc0000000) & 0x3fffffff;
        *G<u32>(r0 + 0x20) = r9;
        *G<u32>(r0 + 0x24) = r9;
        *G<u32>(r0 + 0x28) = r9;
        *G<u32>(r0 + 0x2c) = (*G<u32>(r0 + 0x2c) & 0xc0000000) & 0x3fffffff;
        *G<u32>(r0 + 0x30) = r9;
        *G<u32>(r0 + 0x34) = r9;
        *G<u32>(r0 + 0x38) = r9;
        *G<u32>(r0 + 0x3c) = (*G<u32>(r0 + 0x3c) & 0xc0000000) & 0x3fffffff;
        *G<u8>(r0 + 0x40) = r9;
        *G<u8>(r0 + 0x41) = r9;
        *G<u8>(r0 + 0x42) = 1;
        *G<u32>(r0) = 0x4d04e8;
        t14 = vcall(*G<u32>(r0 + 4), 2, r4 << 2, 4);
        r5 = r0;
        r8 = (u32)(s32)(s8)r8;
        r6 = ((t14 == 0) ? 0x80000000 : 0);
        r1 = t14;
        r9 = r4 << 2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = ((t14 == 0) ? 0x80000000 : 0) & 0x80000000;
        if (!((s32)(((t14 == 0) ? 0x80000000 : 0) & 0x80000000) < 0)) {
            t15 = *G<u32>(r5 + 4);
            *G<u32>(fr + 4) = r1;
            *G<u32>(fr + 8) = r1;
            t16 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 0) = t15;
            *G<u32>(fr + 0xc) = ((t16 & 0xc0000000) | r4) & 0x3fffffff;
            r12 = t15;
            r1 = ((t16 & 0xc0000000) | r4) & 0x3fffffff;
            r0 = r5 + 0x10;
            r2 = fr + 0;
            if ((r5 + 0x10) != (fr + 0)) {
                t17 = *G<u32>(r0 + 4);
                t18 = *G<float>(fr + 4);
                t19 = *G<float>(fr + 8);
                t20 = *G<float>(fr + 0xc);
                *G<u32>(fr + 4) = t17;
                *G<u32>(fr + 8) = *G<u32>(r0 + 8);
                *G<u32>(fr + 0xc) = *G<u32>(r0 + 0xc);
                t23 = *G<u32>(r0);
                *G<u32>(fr + 0) = t23;
                *G<float>(r0) = u2f(r12);
                *G<float>(r0 + 4) = t18;
                *G<float>(r0 + 8) = t19;
                *G<float>(r0 + 0xc) = t20;
                r2 = fr + 4;
                r1 = t23;
                f3 = u2f(r12);
                f0 = t18;
                f1 = t19;
                f2 = t20;
                r0 = r0 + 4;
            }
            *G<u32>(fr + 8) = *G<u32>(fr + 4);
            t25 = *G<u32>(fr + 0);
            if (t25 != 0) { t26 = *G<u32>(fr + 4); }
            r0 = ((t25 != 0) ? t26 : t25);
            if (!((t25 == 0) || (((t25 != 0) ? t26 : t25) == 0))) {
                t27 = *G<u32>(fr + 0);
                t28 = *G<u32>(fr + 4);
                t31 = vcallx(t27, 3, t28, *G<u32>(*G<u32>(t27) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                r0 = t31;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        r0 = r6 & 0x80000000;
        if (!((s32)(r6 & 0x80000000) < 0)) {
            t32 = *G<u32>(r5 + 4);
            t35 = vcallx(t32, 2, r9, 4, *G<u32>(*G<u32>(t32) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            r0 = t35;
            r2 = 0;
            r1 = t35;
            r3 = 0;
            r14 = 0;
            if (t35 == 0) goto L_179768;
        L_179684:
            t36 = *G<u32>(r5 + 4);
            *G<u32>(fr + 4) = r1;
            *G<u32>(fr + 8) = r1;
            t37 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 0) = t36;
            *G<u32>(fr + 0xc) = ((t37 & 0xc0000000) | r4) & 0x3fffffff;
            r3 = t36;
            r1 = ((t37 & 0xc0000000) | r4) & 0x3fffffff;
            r0 = r5 + 0x20;
            r2 = fr + 0;
            if ((r5 + 0x20) != (fr + 0)) {
                t38 = *G<u32>(r0 + 4);
                t39 = *G<float>(fr + 4);
                t40 = *G<float>(fr + 8);
                t41 = *G<float>(fr + 0xc);
                *G<u32>(fr + 4) = t38;
                *G<u32>(fr + 8) = *G<u32>(r0 + 8);
                *G<u32>(fr + 0xc) = *G<u32>(r0 + 0xc);
                t44 = *G<u32>(r0);
                *G<u32>(fr + 0) = t44;
                *G<float>(r0) = u2f(r3);
                *G<float>(r0 + 4) = t39;
                *G<float>(r0 + 8) = t40;
                *G<float>(r0 + 0xc) = t41;
                r2 = fr + 4;
                r1 = t44;
                f0 = u2f(r3);
                f1 = t39;
                f2 = t40;
                f3 = t41;
            }
            *G<u32>(fr + 8) = *G<u32>(fr + 4);
            t46 = *G<u32>(fr + 0);
            if (t46 != 0) { t47 = *G<u32>(fr + 4); }
            r0 = ((t46 != 0) ? t47 : t46);
            if (!((t46 == 0) || (((t46 != 0) ? t47 : t46) == 0))) {
                t48 = *G<u32>(fr + 0);
                t49 = *G<u32>(fr + 4);
                t52 = vcallx(t48, 3, t49, *G<u32>(*G<u32>(t48) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                r0 = t52;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            f17 = 1.0f;
            f16 = 0.0f;
            r1 = 0;
            r2 = (((s32)r4 > (s32)0) ? (r5 + 0x20) : r2);
            if ((s32)r4 <= (s32)0) goto L_179778;
        L_179730:
            f0 = f17;
        L_179734:
            t53 = *G<u32>(r2 + 8);
            *G<u32>(r2 + 8) = t53 + 4;
            if (t53 != 0) { *G<float>(t53) = f0; }
            cnd_179734 = (s32)(r1 + 1) >= (s32)r4;
            r0 = t53;
            r1 = r1 + 1;
            r3 = t53 + 4;
            if (cnd_179734) goto L_179778;
            f0 = ((r1 != 0) ? f16 : f0);
            r2 = r5 + 0x20;
            if (r1 != 0) goto L_179734;
            goto L_179730;
        L_179768:
            cnd_179768 = !((s32)((r6 | 0x80000000) & 0x80000000) < 0);
            r0 = (r6 | 0x80000000) & 0x80000000;
            r6 = r6 | 0x80000000;
            if (cnd_179768) goto L_179684;
            goto L_179884;
        L_179778:
            t54 = *G<u32>(r5 + 4);
            t57 = vcallx(t54, 2, r9, 4, *G<u32>(*G<u32>(t54) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            cnd_179778 = ((s32)(((t57 == 0) ? (r6 | 0x80000000) : r6) & 0x80000000) < 0);
            r0 = ((t57 == 0) ? (r6 | 0x80000000) : r6) & 0x80000000;
            r2 = 0;
            r1 = t57;
            r3 = 0;
            r14 = 0;
            r6 = ((t57 == 0) ? (r6 | 0x80000000) : r6);
            if (!(cnd_179778)) {
                t58 = *G<u32>(r5 + 4);
                *G<u32>(fr + 4) = r1;
                *G<u32>(fr + 8) = r1;
                t59 = *G<u32>(fr + 0xc);
                *G<u32>(fr + 0) = t58;
                *G<u32>(fr + 0xc) = ((t59 & 0xc0000000) | r4) & 0x3fffffff;
                r3 = t58;
                r1 = ((t59 & 0xc0000000) | r4) & 0x3fffffff;
                r0 = r5 + 0x30;
                r2 = fr + 0;
                if ((r5 + 0x30) != (fr + 0)) {
                    t60 = *G<u32>(r0 + 4);
                    t61 = *G<float>(fr + 4);
                    t62 = *G<float>(fr + 8);
                    t63 = *G<float>(fr + 0xc);
                    *G<u32>(fr + 4) = t60;
                    *G<u32>(fr + 8) = *G<u32>(r0 + 8);
                    *G<u32>(fr + 0xc) = *G<u32>(r0 + 0xc);
                    t66 = *G<u32>(r0);
                    *G<u32>(fr + 0) = t66;
                    *G<float>(r0) = u2f(r3);
                    *G<float>(r0 + 4) = t61;
                    *G<float>(r0 + 8) = t62;
                    *G<float>(r0 + 0xc) = t63;
                    r2 = fr + 4;
                    r1 = t66;
                    f3 = u2f(r3);
                    f0 = t61;
                    f1 = t62;
                    f2 = t63;
                    r0 = r0 + 4;
                }
                *G<u32>(fr + 8) = *G<u32>(fr + 4);
                t68 = *G<u32>(fr + 0);
                if (t68 != 0) { t69 = *G<u32>(fr + 4); }
                r0 = ((t68 != 0) ? t69 : t68);
                if (!((t68 == 0) || (((t68 != 0) ? t69 : t68) == 0))) {
                    t70 = *G<u32>(fr + 0);
                    t71 = *G<u32>(fr + 4);
                    t74 = vcallx(t70, 3, t71, *G<u32>(*G<u32>(t70) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                    r0 = t74;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                r1 = 0;
                r2 = (((s32)r4 > (s32)0) ? (r5 + 0x30) : r2);
                if ((s32)r4 > (s32)0) {
                L_179848:
                    f0 = f17;
                L_17984c:
                    t75 = *G<u32>(r2 + 8);
                    *G<u32>(r2 + 8) = t75 + 4;
                    if (t75 != 0) { *G<float>(t75) = f0; }
                    cnd_17984c = (s32)(r1 + 1) >= (s32)r4;
                    r0 = t75;
                    r1 = r1 + 1;
                    r3 = t75 + 4;
                    if (!(cnd_17984c)) {
                        f0 = ((r1 != 0) ? f16 : f0);
                        r2 = r5 + 0x30;
                        if (r1 != 0) goto L_17984c;
                        goto L_179848;
                    }
                }
                *G<u8>(r5 + 0x40) = r8;
            }
        }
    }
L_179884:
    *G<u32>(r7 + 0xb4) = r5;
    return r0;
}

// 0x1798ac: machine-generated draft
// not decompiled yet: sub_313424
GFUNC(0x1798ac, float, sub_1798AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t14{}, t3{};
    bool cnd_1798f4{}, cnd_179974{}, cnd_1799c0{};
    t1 = *G<u32>(r0 + 0x60);
    r4 = r0;
    f0 = 0.0f;
    r0 = t1;
    if (t1 == 0) goto L_1798e0;
    t2 = (u32)sub_313424(0, r1, r4 + 0x64);
    if (t2 != 0) { t3 = *G<float>(t2 + 0x48); }
    r2 = 0;
    r0 = t2;
    r3 = 0;
    r14 = 0;
    f0 = ((t2 != 0) ? t3 : f0);
    if (t2 == 0) goto L_1798f4;
L_1798dc:
    return f0;
L_1798e0:
    t4 = *G<u32>(r4 + 0x9c);
    if (t4 == 0) { t5 = *G<u32>(r4 + 0x80); }
    r0 = ((t4 == 0) ? t5 : t4);
    if ((t4 == 0) && (((t4 == 0) ? t5 : t4) == 0)) goto L_1798dc;
L_1798f4:
    t6 = *G<u32>(r4 + 0xa0);
    if (t6 != 0) { t7 = *G<u32>(r4 + 0x9c); }
    cnd_1798f4 = (t6 == 0) || (((t6 != 0) ? t7 : r14) == 0);
    r0 = t6;
    r14 = ((t6 != 0) ? t7 : r14);
    if (cnd_1798f4) goto L_1798dc;
    t8 = *G<u8>(r4 + 0x99);
    r12 = t8;
    r1 = 0;
    f1 = ((t8 > 0) ? f0 : f1);
    r4 = ((t8 > 0) ? 0x40000006 : r4);
    if (t8 <= 0) goto L_1798dc;
L_179920:
    t9 = *G<u32>(r14 + ((r1 + (r1 << 1)) << 2));
    t10 = *G<u32>(t9 + 0x180);
    r0 = t10;
    r2 = t9;
    if (t10 == 0) {
        t11 = *G<u32>(r2 + 8);
        r2 = t11;
        if (t11 != 0) {
            t12 = *G<u32>(r2);
            r3 = (((r4 & ~t12) == 0) ? r2 : (r4 & ~t12));
            if ((r4 & ~t12) == 0) goto L_179954;
        }
        r3 = 0;
    L_179954:
        if (r3 != 0) {
            if (r2 != 0) {
                t13 = *G<u32>(r2);
                r0 = r4 & ~t13;
                r2 = (((r4 & ~t13) != 0) ? 0 : r2);
            }
            r0 = r2 + 0xc0;
        }
    }
    if (r0 != 0) { t14 = *G<float>(r0 + 4); }
    cnd_179974 = (r0 == 0) || (((r0 != 0) ? t14 : f2) == f1);
    f2 = ((r0 != 0) ? t14 : f2);
    if (!(cnd_179974)) {
        t15 = *G<u8>(r0 + 0x14);
        r2 = t15;
        if (t15 != 0) {
            return f1;
        }
        t16 = *G<u32>(r0 + 0x18);
        t17 = *G<u32>(r0 + 0x1c);
        r0 = (t16 + t17) + 1;
        r2 = t17;
        f2 = (float)(s32)((t16 + t17) + 1);
        f0 = fselect((f0 < (float)(s32)((t16 + t17) + 1)), (float)(s32)((t16 + t17) + 1), f0);
    }
    cnd_1799c0 = r12 > ((r1 + 1) & 0xff);
    r0 = r1 + 1;
    r1 = (r1 + 1) & 0xff;
    if (cnd_1799c0) goto L_179920;
    return f0;
}

// 0x179ac0: machine-generated draft
// not decompiled yet: sub_12C770, sub_2F3178, sub_2F31AC, sub_313D0C, sub_314FE8, sub_31C880
GFUNC(0x179ac0, u32, sub_179AC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t5{}, t6{}, t7{};
    float t11{}, t12{}, t13{}, t14{}, t21{}, t22{}, t23{}, t8{}, t9{};
    const Frame fr(196, 4);   // 192 bytes of locals, 1 stack arguments
    *G<u32>(fr + 192) = a4;
    t1 = *G<u32>(r0 + 0x5c);
    t2 = *G<u32>(fr + 0xc0);
    t5 = *G<u32>(*G<u32>(*G<u32>(t1 + 0x164) + (r1 << 2)) + 0x38);
    *G<u32>(t5 + 0x2a8) = 0;
    t6 = (u32)sub_313D0C(0, 0, r2, r3);
    t7 = (u32)sub_31C880(fr + 0, t6);
    t8 = *G<float>(t2);
    r5 = r3;
    r8 = r2;
    f18 = f0;
    r0 = 0x3727c5ac;
    r4 = t2;
    r1 = f2u(fabsf((t8 - 1.0f)));
    r9 = t5;
    r14 = 0;
    f17 = 1.0f;
    r2 = 0;
    r3 = 0;
    f0 = fabsf((t8 - 1.0f));
    if ((s32)f2u(fabsf((t8 - 1.0f))) <= (s32)0x3727c5ac) {
        t9 = *G<float>(r4 + 4);
        f0 = fabsf((t9 - f17));
        r1 = f2u(fabsf((t9 - f17)));
        r6 = (((s32)r0 >= (s32)f2u(fabsf((t9 - f17)))) ? 0 : r6);
        if ((s32)r0 >= (s32)f2u(fabsf((t9 - f17)))) goto L_179b48;
    }
    r6 = 1;
L_179b48:
    t10 = r6 | (((s32)f2u(fabsf(f18)) <= (s32)r0) ? 0 : (((s32)f2u(fabsf(f18)) > (s32)r0) ? 1 : r7));
    f0 = fabsf(f18);
    f16 = 0.0f;
    r1 = f2u(fabsf(f18));
    r7 = (((s32)f2u(fabsf(f18)) <= (s32)r0) ? 0 : (((s32)f2u(fabsf(f18)) > (s32)r0) ? 1 : r7));
    r0 = t10;
    if (t10 != 0) {
        t11 = *G<float>(r8);
        t12 = *G<float>(r8 + 4);
        t13 = *G<float>(r5);
        t14 = *G<float>(r5 + 4);
        *G<float>(fr + 0x38) = f16;
        *G<float>(fr + 0x30) = t11 + t13;
        *G<float>(fr + 0x34) = t12 + t14;
        t15 = (u32)sub_2F3178(fr + 0, fr + 0, fr + 0x30);
        r3 = fr + 0x30;
        r1 = fr + 0;
        r2 = fr + 0x30;
        r0 = t15;
        r14 = 0;
        if (r7 != 0) {
            t16 = (u32)sub_12C770(fr + 0x60, 0x5a, 0, r3, f18);
            t17 = (u32)sub_314FE8(fr + 0, fr + 0, fr + 0x60);
            r1 = 0;
            r0 = t17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        if (r6 != 0) {
            t18 = *G<u32>(r4);
            t19 = *G<u32>(r4 + 4);
            *G<u32>(fr + 0x3c) = t18;
            *G<u32>(fr + 0x40) = t19;
            *G<float>(fr + 0x44) = f17;
            t20 = (u32)sub_2F31AC(fr + 0, fr + 0, fr + 0x3c);
            r0 = t20;
            r1 = fr + 0;
            r2 = fr + 0x3c;
            r14 = 0;
        }
        t21 = *G<float>(fr + 0x30);
        t22 = *G<float>(fr + 0x34);
        t23 = *G<float>(fr + 0x38);
        *G<float>(fr + 0x54) = -t21;
        *G<float>(fr + 0x58) = -t22;
        *G<float>(fr + 0x5c) = -t23;
        t24 = (u32)sub_2F3178(fr + 0, fr + 0, fr + 0x54);
        r0 = t24;
        r3 = fr + 0x58;
        r1 = fr + 0;
        r2 = fr + 0x54;
        r14 = 0;
    }
    t25 = *G<u32>(r5);
    t26 = *G<u32>(r5 + 4);
    *G<u32>(fr + 0x48) = t25;
    *G<u32>(fr + 0x4c) = t26;
    *G<float>(fr + 0x50) = f16;
    t27 = (u32)sub_2F3178(fr + 0, fr + 0, fr + 0x48);
    t28 = *G<u32>(fr + 0);
    t29 = *G<u32>(fr + 4);
    t30 = *G<u32>(fr + 8);
    t31 = *G<u32>(fr + 0xc);
    t32 = *G<u32>(fr + 0x10);
    t33 = *G<u32>(fr + 0x14);
    t34 = *G<u32>(fr + 0x18);
    t35 = *G<u32>(fr + 0x1c);
    *G<u32>(r9 + 0x194) = t28;
    *G<u32>(r9 + 0x198) = t29;
    *G<u32>(r9 + 0x19c) = t30;
    *G<u32>(r9 + 0x1a0) = t31;
    *G<u32>(r9 + 0x1a4) = t32;
    *G<u32>(r9 + 0x1a8) = t33;
    *G<u32>(r9 + 0x1ac) = t34;
    *G<u32>(r9 + 0x1b0) = t35;
    t36 = *G<u32>(fr + 0x20);
    t37 = *G<u32>(fr + 0x24);
    t38 = *G<u32>(fr + 0x28);
    t39 = *G<u32>(fr + 0x2c);
    *G<u32>(r9 + 0x1b4) = t36;
    *G<u32>(r9 + 0x1b8) = t37;
    *G<u32>(r9 + 0x1bc) = t38;
    *G<u32>(r9 + 0x1c0) = t39;
    return r9 + 0x1b4;
}

// 0x179c68: machine-generated draft
// not decompiled yet: sub_311258, sub_317C60, sub_31BB64
EXTRA_RESULTS(0x179c68, 2)
GFUNC(0x179c68, u32, sub_179C68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_179ca4{}, cnd_179cb8{}, cnd_179cec{}, cnd_179d30{}, cnd_179d58{}, cnd_179d6c{}, cnd_179d9c{}, cnd_179de0{}, cnd_179ecc{};
    t1 = *G<u32>(r0 + 0x4c);
    r4 = r0;
    r0 = t1;
    if ((t1 & 0x30000) != 0) {
        t2 = *G<u16>(r4 + 4);
        r1 = t2;
        if ((t2 & 1) == 0) {
            *G<u32>(r4 + 0x4c) = (r0 & 0xfffcffff) | 0xc0000;
            r0 = (r0 & 0xfffcffff) | 0xc0000;
        }
    }
    t3 = *G<u32>(r4 + 0x4c);
    r0 = t3;
    r5 = 1;
    if ((t3 & 0xc0000) != 0) {
        t4 = (((0xc0000 & ~r0) == 0) ? ((((0xc0000 & ~r0) == 0) ? (r0 & 0xfff3ffff) : r0) | 0x80000) : (((0xc0000 & ~r0) == 0) ? (r0 & 0xfff3ffff) : r0));
        cnd_179ca4 = (0xc0000 & ~r0) == 0;
        r1 = 0xc0000 & ~r0;
        r0 = t4;
        if (!(cnd_179ca4)) {
            cnd_179cb8 = (r0 & 0x80000) == 0;
            r0 = (((r0 & 0x80000) != 0) ? ((r0 & 0xfff3ffff) | 0x40000) : (r0 & 0xfff3ffff));
            if (cnd_179cb8) goto L_179cd0;
        }
        *G<u32>(r4 + 0x4c) = r0;
        goto L_179d4c;
    L_179cd0:
        *G<u32>(r4 + 0x4c) = r0;
        t5 = *G<u8>(r4 + 0x99);
        if (t5 > 0) { t6 = *G<u32>(r4 + 0x9c); }
        r2 = t5;
        r1 = 0;
        r0 = 0;
        r3 = ((t5 > 0) ? t6 : r3);
        if (t5 > 0) {
        L_179cec:
            t8 = *G<u32>(*G<u32>(r3 + ((r0 + (r0 << 1)) << 2)) + 0xc);
            cnd_179cec = r2 > ((r0 + 1) & 0xff);
            r12 = t8;
            r0 = (r0 + 1) & 0xff;
            r1 = ((t8 != 0) ? 1 : r1);
            if (cnd_179cec) goto L_179cec;
            if (r1 != 0) goto L_179d20;
        }
        t9 = (u32)sub_311258(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_179d20:
        t10 = *G<u8>(r4 + 0x9a);
        r0 = 0;
        if ((s32)t10 > (s32)0) {
        L_179d30:
            *G<u8>(*G<u32>(*G<u32>(r4 + 0xa0) + (r0 << 2)) + 0x1f6) = r5;
            t13 = *G<u8>(r4 + 0x9a);
            cnd_179d30 = (s32)t13 > (s32)(r0 + 1);
            r1 = t13;
            r0 = r0 + 1;
            if (cnd_179d30) goto L_179d30;
        }
    }
L_179d4c:
    t14 = *G<u32>(r4 + 0x4c);
    r0 = t14;
    if ((t14 & 0x30000) != 0) {
        t15 = (((0x30000 & ~r0) == 0) ? ((((0x30000 & ~r0) == 0) ? (r0 & 0xfffcffff) : r0) | 0x20000) : (((0x30000 & ~r0) == 0) ? (r0 & 0xfffcffff) : r0));
        cnd_179d58 = (0x30000 & ~r0) == 0;
        r1 = 0x30000 & ~r0;
        r0 = t15;
        if (!(cnd_179d58)) {
            if ((r0 & 0x20000) != 0) { *G<u32>(r4 + 0x4c) = (((r0 & 0x20000) != 0) ? ((r0 & 0xfffcffff) | 0x10000) : (r0 & 0xfffcffff)); }
            cnd_179d6c = (r0 & 0x20000) != 0;
            r0 = (((r0 & 0x20000) != 0) ? ((r0 & 0xfffcffff) | 0x10000) : (r0 & 0xfffcffff));
            if (cnd_179d6c) goto L_179eec;
            *G<u32>(r4 + 0x4c) = r0;
            t16 = *G<u8>(r4 + 0x99);
            if (t16 > 0) { t17 = *G<u32>(r4 + 0x9c); }
            r2 = t16;
            r1 = 0;
            r0 = 0;
            r12 = ((t16 > 0) ? t17 : r12);
            if (t16 > 0) {
            L_179d9c:
                t19 = *G<u32>(*G<u32>(r12 + ((r0 + (r0 << 1)) << 2)) + 0xc);
                cnd_179d9c = r2 > ((r0 + 1) & 0xff);
                r3 = t19;
                r0 = (r0 + 1) & 0xff;
                r1 = ((t19 != 0) ? 1 : r1);
                if (cnd_179d9c) goto L_179d9c;
                if (r1 != 0) goto L_179dd0;
            }
            t20 = (u32)sub_311258(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t20;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_179dd0:
            t21 = *G<u8>(r4 + 0x9a);
            r0 = 0;
            if ((s32)t21 > (s32)0) {
            L_179de0:
                *G<u8>(*G<u32>(*G<u32>(r4 + 0xa0) + (r0 << 2)) + 0x1f6) = r5;
                t24 = *G<u8>(r4 + 0x9a);
                cnd_179de0 = (s32)t24 > (s32)(r0 + 1);
                r1 = t24;
                r0 = r0 + 1;
                if (cnd_179de0) goto L_179de0;
            }
            t25 = *G<u8>(r4 + 0x99);
            r0 = t25;
            r5 = 0;
            if (t25 > 0) {
            L_179e0c:
                t27 = *G<u32>(*G<u32>(r4 + 0x9c) + ((r5 + (r5 << 1)) << 2));
                t28 = *G<u32>(t27 + 0xc);
                r0 = t28;
                r1 = t27;
                if (t28 == 0) {
                    t29 = *G<u32>(r4 + 0x54);
                    t30 = *G<u32>(t29 + 0xc);
                    r7 = t29;
                    r6 = r1;
                    r0 = t30;
                    if (t30 != 0) {
                        if (r0 == r1) goto L_179ecc;
                        t31 = (u32)sub_31BB64(r0, r1);
                        r0 = t31;
                        r14 = 0;
                        if (t31 != 0) goto L_179ecc;
                    }
                    t32 = *G<u32>(r6 + 0xc);
                    r0 = t32;
                    r8 = r6;
                    r7 = r7 + 0x10;
                    if (t32 == 0) {
                        t33 = *G<u32>(r7 + 0xc);
                        t34 = *G<u32>(r7 + 8);
                        t35 = *G<u32>(r7 + 0x10);
                        r2 = t33 - t34;
                        r3 = t34;
                        r1 = t35 & 0x3fffffff;
                        r6 = r7 + 4;
                        r0 = 1;
                        if ((s32)(t35 & 0x3fffffff) <= (s32)(u32)((s32)(t33 - t34) >> 2)) {
                            t36 = ((r1 != 0) ? (((r1 == 0) ? 1 : r1) << 1) : ((r1 == 0) ? 1 : r1));
                            t37 = (u32)sub_317C60(r6, t36, 0, 0, f0, f1);
                            r1 = 0;
                            r0 = t37;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            if (t37 == 0) goto L_179ecc;
                        }
                        t38 = *G<u32>(r6 + 8);
                        if (t38 != 0) { *G<u32>(t38) = r8; }
                        t39 = *G<u32>(r6 + 8);
                        *G<u32>(r6 + 8) = t39 + 4;
                        if (r0 != 0) { t40 = *G<u32>(r7); }
                        if (r0 != 0) { *G<u32>(r8 + 0xc) = ((r0 != 0) ? t40 : r0); }
                        r1 = t39 + 4;
                        r0 = ((r0 != 0) ? t40 : r0);
                    }
                }
            L_179ecc:
                t41 = *G<u8>(r4 + 0x99);
                cnd_179ecc = t41 > ((r5 + 1) & 0xff);
                r1 = t41;
                r0 = r5 + 1;
                r5 = (r5 + 1) & 0xff;
                if (cnd_179ecc) goto L_179e0c;
            }
            r0 = *G<u32>(r4 + 0x4c) | 0x100;
        }
        *G<u32>(r4 + 0x4c) = r0;
    }
L_179eec:
    return (xr.r1 = r1, r0);
}

// 0x179ef0: machine-generated draft
GFUNC(0x179ef0, u32, sub_179EF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_179fa0{};
    *G<float>(r0) = 0.0f;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 0.0f;
    t1 = *G<u32>(r1 + 0x5c);
    f0 = 0.0f;
    r4 = t1;
    if (t1 == 0) goto L_179f98;
    t2 = *G<u32>(r4 + 8);
    t3 = *G<u32>(r4 + 0x170);
    t4 = *G<u32>(r4 + 0x174);
    r3 = t2;
    r4 = t4;
    r5 = 0;
    r1 = t3;
    r12 = t2;
    if (t3 == t4) {
        t5 = *G<u32>(r3 + 0xb8);
        t6 = *G<u32>(r3 + 0xb4);
        t7 = ((t5 == 0) ? r5 : ((t5 != 0) ? ((r3 + 0xb8) + t5) : (r3 + 0xb8)));
        r4 = t7 + (t6 << 2);
        r1 = t7;
        r3 = t6;
    }
    r3 = 0;
    if (r1 == r4) goto L_179f98;
L_179f54:
    if (r2 != r3) goto L_179fa0;
    t8 = *G<u32>(r1);
    t9 = *G<u32>(((t8 == 0) ? r5 : ((t8 != 0) ? (r1 + t8) : r1)) + 0x18);
    t10 = *G<u32>(r12 + 0xc8);
    t11 = *G<u32>(((t10 == 0) ? r5 : ((t10 != 0) ? (t10 + (r12 + 0xc8)) : t10)) + (t9 << 2));
    t12 = ((t10 == 0) ? r5 : ((t10 != 0) ? (t10 + (r12 + 0xc8)) : t10)) + (t9 << 2);
    t13 = *G<u32>(((t11 != 0) ? (t11 + t12) : r5) + 0x20);
    t14 = *G<u32>(((t11 != 0) ? (t11 + t12) : r5) + 0x24);
    t15 = *G<u32>(((t11 != 0) ? (t11 + t12) : r5) + 0x28);
    *G<u32>(r0) = t13;
    *G<u32>(r0 + 4) = t14;
    *G<u32>(r0 + 8) = t15;
    r2 = t14;
    r1 = t13;
    r12 = r12 + 0xc8;
    r5 = ((t11 != 0) ? (t11 + t12) : r5) + 0x20;
    r3 = t15;
L_179f98:
    return r0;
L_179fa0:
    cnd_179fa0 = (r1 + 4) != r4;
    r1 = r1 + 4;
    r3 = r3 + 1;
    if (cnd_179fa0) goto L_179f54;
    return r0;
}

// 0x179fbc: machine-generated draft
GFUNC(0x179fbc, u32, sub_179FBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_17a038{};
    t1 = *G<u32>(r0 + 0x5c);
    if (t1 == 0) return r0;
    r12 = t1;
    t2 = *G<u32>(r12 + 0x170);
    t3 = *G<u32>(r12 + 0x174);
    r0 = t2;
    r3 = t3;
    r4 = 0;
    if (t2 == t3) {
        t4 = *G<u32>(r12 + 8);
        t5 = *G<u32>(t4 + 0xb8);
        t7 = ((t5 == 0) ? r4 : ((t5 != 0) ? (t5 + (t4 + 0xb8)) : t5)) + (*G<u32>(t4 + 0xb4) << 2);
        r12 = t4;
        r3 = t7;
        r0 = ((t5 == 0) ? r4 : ((t5 != 0) ? (t5 + (t4 + 0xb8)) : t5));
    }
    if (r0 != r3) {
    L_17a008:
        t8 = *G<u32>(r0);
        t9 = *G<u32>(((t8 == 0) ? r4 : ((t8 != 0) ? (t8 + r0) : t8)) + 0x1c);
        r12 = t9;
        if (t9 == r2) {
            t10 = *G<u32>(r0);
            *G<u8>(((t10 == 0) ? r4 : ((t10 != 0) ? (t10 + r0) : t10)) + 0x25) = r1;
            r12 = ((t10 == 0) ? r4 : ((t10 != 0) ? (t10 + r0) : t10));
        }
        cnd_17a038 = (r0 + 4) != r3;
        r0 = r0 + 4;
        if (cnd_17a038) goto L_17a008;
    }
    return r0;
}

// 0x17a04c: machine-generated draft
// not decompiled yet: sub_47A530
GFUNC(0x17a04c, u32, sub_17A04C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{};
    const Frame fr(64, 32);   // 32 bytes of locals, 8 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    *G<u32>(fr + 40) = a6;
    *G<u32>(fr + 44) = a7;
    *G<u32>(fr + 48) = a8;
    *G<u32>(fr + 52) = a9;
    *G<u32>(fr + 56) = a10;
    *G<u32>(fr + 60) = a11;
    t1 = *G<u32>(fr + 0x20);
    t2 = *G<u32>(fr + 0x24);
    t3 = *G<u32>(r0 + 0x5c);
    t4 = *G<u32>(fr + 0x28);
    r4 = r0;
    r5 = t1;
    r14 = t2;
    r12 = t4;
    r0 = t3;
    if (t3 != 0) {
        t5 = *G<u32>(r0 + 0x164);
        t6 = *G<u32>(t5 + (r2 << 2));
        t7 = *G<u32>(t6 + 0x48);
        r0 = t5;
        r6 = t6;
        r2 = t7;
        if (t7 != 0) {
            t8 = *G<u32>(r2 + 0x288);
            r8 = t8;
            r7 = r2 + 0x288;
            r0 = ((t8 != 0) ? (t8 + (r2 + 0x288)) : 0);
            if ((s32)r3 >= (s32)0) {
                t9 = *G<u32>((r0 + (((r3 << 3) - r3) << 2)) + 0x30);
                t10 = ((t9 & ~lslr(0xf, (r5 << 2))) | lslr(6, (r5 << 2))) & ~lslr(0xf, (0x10 + (r5 << 2)));
                *G<u32>((r0 + (((r3 << 3) - r3) << 2)) + 0x30) = t10 | lslr(6, (0x10 + (r5 << 2)));
                *G<u32>(r2 + 0x2c8) = r14;
                r7 = (t9 & ~lslr(0xf, (r5 << 2))) | lslr(6, (r5 << 2));
                r0 = (r0 + (((r3 << 3) - r3) << 2)) + 0x2c;
                r8 = lslr(0xf, (0x10 + (r5 << 2)));
                r9 = t9;
                r3 = t10 | lslr(6, (0x10 + (r5 << 2)));
                r5 = lslr(6, (0x10 + (r5 << 2)));
            }
            if (r12 != 0) {
                t11 = *G<u32>(r6 + 0x38);
                r2 = t11;
                if (t11 == 0) goto L_17a140;
                t12 = *G<float>(r12);
                t13 = *G<float>(r12 + 4);
                t14 = *G<float>(r12 + 8);
                t15 = *G<float>(r12 + 0xc);
                t16 = *G<float>(r12 + 0x10);
                t17 = *G<float>(r12 + 0x14);
                t18 = *G<float>(r12 + 0x18);
                t19 = *G<float>(r12 + 0x1c);
                *G<float>(r2 + 0x194) = t12;
                *G<float>(r2 + 0x198) = t13;
                *G<float>(r2 + 0x19c) = t14;
                *G<float>(r2 + 0x1a0) = t15;
                *G<float>(r2 + 0x1a4) = t16;
                *G<float>(r2 + 0x1a8) = t17;
                *G<float>(r2 + 0x1ac) = t18;
                *G<float>(r2 + 0x1b0) = t19;
                t20 = *G<u32>(r12 + 0x20);
                t21 = *G<u32>(r12 + 0x24);
                t22 = *G<u32>(r12 + 0x28);
                t23 = *G<u32>(r12 + 0x2c);
                *G<u32>(r2 + 0x1b4) = t20;
                *G<u32>(r2 + 0x1b8) = t21;
                *G<u32>(r2 + 0x1bc) = t22;
                *G<u32>(r2 + 0x1c0) = t23;
                *G<u32>(r2 + 0x2a8) = r14 + 0x10;
                f0 = t12;
                f1 = t13;
                f2 = t14;
                f3 = t15;
                f4 = t16;
                f5 = t17;
                f6 = t18;
                f7 = t19;
                r3 = t20;
                r12 = t23;
                r0 = r14 + 0x10;
                r5 = t21;
                r6 = t22;
            }
            if (r1 != 0) {
                t26 = (u32)sub_47A530(*G<u32>(*G<u32>(r4 + 0x5c) + 0x158), r1, 0, 0, f0, f1, 0, 0, f2, f3);
                t29 = (u32)sub_47A530(*G<u32>(*G<u32>(r4 + 0x5c) + 0x15c), 0x165490, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                r0 = t29;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_17a140:
    return r0;
}

// 0x17a148: machine-generated draft
GFUNC(0x17a148, u32, sub_17A148, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_17a1d0{};
    t1 = *G<u32>(r0 + 0x5c);
    r6 = r2;
    r7 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x170);
        t3 = *G<u32>(r0 + 0x174);
        r4 = t2;
        r8 = 0;
        r5 = t3;
        if (t2 == t3) {
            t4 = *G<u32>(r0 + 8);
            t5 = *G<u32>(t4 + 0xb8);
            t6 = *G<u32>(t4 + 0xb4);
            t7 = ((t5 == 0) ? r8 : ((t5 != 0) ? (t5 + (t4 + 0xb8)) : r4)) + (t6 << 2);
            r0 = t6;
            r1 = t4 + 0xb8;
            r2 = t5;
            r4 = ((t5 == 0) ? r8 : ((t5 != 0) ? (t5 + (t4 + 0xb8)) : r4));
            r5 = t7;
        }
        if (r4 != r5) {
        L_17a19c:
            t8 = *G<u32>(r4);
            t10 = fcall(r6, *G<u8>(((t8 == 0) ? r8 : ((t8 != 0) ? (t8 + r4) : t8)) + 0x25), r1, r2, r3);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 != 0) {
                t11 = *G<u32>(r4);
                *G<u8>(((t11 == 0) ? r8 : ((t11 != 0) ? (t11 + r4) : t11)) + 0x25) = r7;
                r0 = ((t11 == 0) ? r8 : ((t11 != 0) ? (t11 + r4) : t11));
            }
            cnd_17a1d0 = (r4 + 4) != r5;
            r4 = r4 + 4;
            if (cnd_17a1d0) goto L_17a19c;
        }
    }
    return r0;
}

// 0x17a1e0: machine-generated draft
GFUNC(0x17a1e0, u32, sub_17A1E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t3{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_17a204{};
    t1 = *G<u32>(r0 + 0x10);
    if (*G<u8>(t1 + 0xd8) <= 0) return t1;
    r0 = t1;
    r2 = 0;
    t3 = *G<u32>(0x540ae0);
    r3 = 0x540ae0;
    r4 = t3;
L_17a204:
    t5 = *G<u16>(*G<u32>(r0 + 0xd4) + (r2 << 1));
    t6 = *G<u16>((r4 + 8) + (((t5 + (t5 << 1)) + (t5 << 4)) << 2));
    t7 = ((r1 == 0) ? (((r1 != 0) ? (t6 | 0x200) : t6) & 0xfffffdff) : ((r1 != 0) ? (t6 | 0x200) : t6));
    *G<u16>((r4 + 8) + (((t5 + (t5 << 1)) + (t5 << 4)) << 2)) = t7;
    t8 = *G<u8>(r0 + 0xd8);
    cnd_17a204 = t8 > (u32)(u16)(r2 + 1);
    r3 = t8;
    r12 = t7;
    r2 = (u32)(u16)(r2 + 1);
    r5 = t5 + (t5 << 1);
    if (cnd_17a204) goto L_17a204;
    return r0;
}

// 0x17a254: machine-generated draft
// not decompiled yet: sub_17AC5C, sub_3151A8, sub_31C880, sub_321408
GFUNC(0x17a254, u32, sub_17A254, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t10{}, t11{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t124{}, t125{}, t126{}, t13{}, t139{}, t14{}, t148{}, t152{}, t156{}, t157{}, t158{}, t162{}, t163{}, t164{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t51{}, t55{}, t57{}, t6{}, t63{}, t66{}, t67{}, t68{}, t7{}, t71{}, t72{}, t73{}, t8{}, t80{}, t87{}, t88{}, t89{}, t9{}, t90{}, t95{};
    float t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t113{}, t114{}, t121{}, t122{}, t123{}, t127{}, t128{}, t129{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t149{}, t150{}, t151{}, t153{}, t154{}, t155{}, t159{}, t160{}, t161{}, t44{}, t50{}, t52{}, t53{}, t54{}, t56{}, t58{}, t59{}, t60{}, t74{}, t76{}, t78{}, t79{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t91{}, t92{}, t93{}, t94{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_17a47c{}, cnd_17a870{}, cnd_17a8dc{}, cnd_17a8fc{}, cnd_17a91c{};
    const Frame fr(200);   // 200 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    r5 = r0;
    r1 = t1;
    if ((t1 & 7) != 0) {
        t2 = *G<u32>(r5 + 0xe8);
        r0 = t2;
        f16 = 1.0f;
        if (!((t2 == 0) || ((r1 & 4) == 0))) {
            *G<u32>(r0) = *G<u32>(r5 + 0x20);
            *G<u32>(r0 + 4) = *G<u32>(r5 + 0x24);
            *G<u32>(r0 + 8) = *G<u32>(r5 + 0x28);
            t6 = *G<u32>(r5 + 0xe8);
            t7 = *G<u32>(t6);
            r1 = t6;
            r3 = 0x3727c5ac;
            r2 = 0xb727c5ac;
            r0 = t7;
            if ((s32)0x3727c5ac > (s32)t7) {
                if (r0 < r2) goto L_17a2c8;
            }
            *G<float>(r1) = f16 / u2f(r0);
            f0 = u2f(r0);
            f1 = f16 / u2f(r0);
        L_17a2c8:
            t8 = *G<u32>(r5 + 0xe8);
            t9 = *G<u32>(t8 + 4);
            r0 = t8;
            r1 = t9;
            if ((s32)t9 < (s32)r3) {
                if (r1 < r2) goto L_17a2ec;
            }
            *G<float>(r0 + 4) = f16 / u2f(r1);
            f1 = u2f(r1);
            f0 = f16 / u2f(r1);
        L_17a2ec:
            t10 = *G<u32>(r5 + 0xe8);
            t11 = *G<u32>(t10 + 8);
            r0 = t10;
            r1 = t11;
            if ((s32)t11 < (s32)r3) {
                if (r1 < r2) goto L_17a310;
            }
            *G<float>(r0 + 8) = f16 / u2f(r1);
            f0 = u2f(r1);
            f1 = f16 / u2f(r1);
        }
    L_17a310:
        t12 = *G<u32>(r5 + 0x4c);
        r0 = t12;
        if (!(((t12 & 0x800) == 0) || ((t12 & 0x20) == 0))) {
            return sub_17AC5C(r5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        }
        t13 = *G<u32>(r5 + 0x58);
        r8 = t13;
        if (t13 != 0) {
            r9 = 0x60ae34;
            r11 = 0x5b1e58;
            r10 = 0x60ae28;
            f17 = 0.0f;
        L_17a350:
            t14 = *G<u32>(r8);
            r4 = t14;
            r6 = 0x54d8a8;
            if (t14 != 0) {
                t17 = vcall(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3);
                r0 = t17;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            L_17a370:
                if (r0 != r6) goto L_17a3f0;
                if (r4 == 0) goto L_17aafc;
                t18 = *G<u32>(r5 + 0x4c);
                r0 = t18;
                r6 = (((t18 & 0x20) != 0) ? 0x54d7a8 : r6);
                if ((t18 & 0x20) == 0) goto L_17a40c;
                t21 = vcall(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3);
                r0 = t21;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            L_17a3a0:
                if (r0 != r6) goto L_17a400;
                r6 = r4;
                if (r4 == 0) goto L_17a40c;
                t22 = *G<u32>(r5 + 0x10);
                r0 = t22;
                if ((t22 & 6) == 0) goto L_17aafc;
                t23 = *G<u32>(r6 + 0x224);
                r0 = t23;
                r4 = 0;
                if ((s32)t23 <= (s32)0) goto L_17aafc;
            L_17a3cc:
                t24 = *G<u32>(r6 + 0x22c);
                t25 = *G<u32>(r5 + 0x10);
                t26 = *G<u32>(t24 + (r4 << 2));
                r1 = t24;
                r0 = t25;
                r7 = t26;
                if ((t25 & 2) == 0) goto L_17a45c;
                t27 = *G<u32>(r5 + 0x4c);
                r1 = t27;
                if ((t27 & 0x200) == 0) goto L_17a420;
                goto L_17a45c;
            L_17a3f0:
                t28 = *G<u32>(r0);
                r0 = t28;
                if (t28 != 0) goto L_17a370;
                goto L_17aafc;
            L_17a400:
                t29 = *G<u32>(r0);
                r0 = t29;
                if (t29 != 0) goto L_17a3a0;
            L_17a40c:
                t30 = *G<u32>(0x5b1e5c);
                r6 = 0x5b1e5c;
                r0 = t30;
                if ((t30 & 1) != 0) goto L_17a4bc;
                goto L_17a490;
            L_17a420:
                if ((r0 & 8) != 0) {
                    t31 = (u32)sub_3151A8(fr + 0, r5 + 0x38, r2, r3);
                    t32 = *G<u32>(fr + 0);
                    t33 = *G<u32>(fr + 4);
                    t34 = *G<u32>(fr + 8);
                    *G<u32>(r7 + 0x80) = t32;
                    *G<u32>(r7 + 0x84) = t33;
                    *G<u32>(r7 + 0x88) = t34;
                    r1 = t33;
                    r0 = t32;
                    r2 = t34;
                    r3 = r7 + 0x80;
                    r14 = 0;
                } else {
                    t35 = *G<u32>(r5 + 0x2c);
                    t36 = *G<u32>(r5 + 0x30);
                    *G<u32>(r7 + 0x88) = *G<u32>(r5 + 0x34);
                    *G<u32>(r7 + 0x80) = t35;
                    *G<u32>(r7 + 0x84) = t36;
                    r0 = r7 + 0x80;
                    r1 = t35;
                    r2 = t36;
                }
            L_17a45c:
                t38 = *G<u32>(r5 + 0x10);
                r0 = t38;
                if ((t38 & 4) != 0) {
                    t39 = *G<u32>(r5 + 0x20);
                    t40 = *G<u32>(r5 + 0x24);
                    t41 = *G<u32>(r5 + 0x28);
                    *G<u32>(r7 + 0x74) = t39;
                    *G<u32>(r7 + 0x78) = t40;
                    *G<u32>(r7 + 0x7c) = t41;
                    r0 = t39;
                    r1 = t40;
                    r2 = t41;
                    r7 = r7 + 0x74;
                }
                t42 = *G<u32>(r6 + 0x224);
                cnd_17a47c = (s32)t42 > (s32)(r4 + 1);
                r4 = r4 + 1;
                r0 = t42;
                if (cnd_17a47c) goto L_17a3cc;
                goto L_17aafc;
            L_17a490:
                t43 = (u32)sub_321408(0x5b1e5c, r1, r2, r3);
                t44 = xr.s0;
                r0 = t43;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t44;
                if (t43 != 0) {
                    *G<float>(0x60ae34) = f17;
                    *G<float>(0x60ae38) = f17;
                    *G<float>(0x60ae3c) = f17;
                    r0 = 0x5b1e5c;
                }
            L_17a4bc:
                t45 = *G<u32>(r9);
                t46 = *G<u32>(r9 + 4);
                t47 = *G<u32>(r9 + 8);
                *G<u32>(fr + 0x34) = t45;
                *G<u32>(fr + 0x38) = t46;
                *G<u32>(fr + 0x3c) = t47;
                t48 = *G<u32>(r6);
                r0 = t48;
                r1 = t46;
                r2 = t47;
                r3 = fr + 0x34;
                if ((t48 & 1) == 0) {
                    t49 = (u32)sub_321408(0x5b1e5c, r1, r2, r3);
                    t50 = xr.s0;
                    r0 = t49;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t50;
                    if (t49 != 0) {
                        *G<float>(0x60ae34) = f17;
                        *G<float>(0x60ae38) = f17;
                        *G<float>(0x60ae3c) = f17;
                        r0 = 0x5b1e5c;
                    }
                }
                t51 = *G<u32>(r11);
                t52 = *G<float>(r9);
                t53 = *G<float>(r9 + 4);
                t54 = *G<float>(r9 + 8);
                r0 = t51;
                f21 = t52;
                f22 = t53;
                f23 = t54;
                if ((t51 & 1) == 0) {
                    t55 = (u32)sub_321408(0x5b1e58, r1, r2, r3);
                    t56 = xr.s0;
                    r0 = t55;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t56;
                    if (t55 != 0) {
                        *G<float>(0x60ae28) = f16;
                        *G<float>(0x60ae2c) = f16;
                        *G<float>(0x60ae30) = f16;
                        r0 = 0x5b1e58;
                    }
                }
                t57 = *G<u32>(r5 + 0x4c);
                t58 = *G<float>(r10);
                t59 = *G<float>(r10 + 4);
                t60 = *G<float>(r10 + 8);
                r0 = (((t57 & 0x20) != 0) ? r4 : t57);
                f18 = t58;
                f20 = t59;
                f19 = t60;
                r6 = r5 + 0x14;
                if (!(((t57 & 0x20) == 0) || (r4 == 0))) {
                    t63 = vcall(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3);
                    r1 = 0x54d778;
                    r0 = t63;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r6 = ((t63 == 0x54d778) ? 0x54d778 : r6);
                    if (t63 == 0x54d778) {
                        t66 = vcall(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3);
                        r0 = t66;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    L_17a588:
                        if (r0 == r6) {
                            r0 = r4;
                        } else {
                            t67 = *G<u32>(r0);
                            r0 = t67;
                            if (t67 != 0) goto L_17a588;
                        }
                        t68 = *G<u32>(r5 + 0x48);
                        r1 = t68;
                        if (t68 == 0) {
                            *G<u32>(fr + 0x34) = *G<u32>(r5 + 0x14);
                            *G<u32>(fr + 0x38) = *G<u32>(r5 + 0x18);
                            t71 = *G<u32>(r5 + 0x1c);
                            *G<u32>(fr + 0x3c) = t71;
                            r1 = t71;
                        }
                        t72 = *G<u32>(r0 + 8);
                        r0 = t72;
                        if (t72 != 0) {
                            t73 = *G<u32>(r0);
                            r2 = t73;
                            r1 = 0x40000006 & ~t73;
                            r0 = (((0x40000006 & ~t73) != 0) ? 0 : r0);
                        }
                        t74 = *G<float>(fr + 0x34);
                        *G<float>(fr + 0x34) = t74 + *G<float>(r0 + 0x48);
                        t76 = *G<float>(r0 + 0x4c);
                        *G<float>(fr + 0x38) = *G<float>(fr + 0x38) + t76;
                        t78 = *G<float>(r0 + 0x50);
                        t79 = *G<float>(fr + 0x3c);
                        *G<float>(fr + 0x3c) = t79 + t78;
                        t80 = *G<u32>(r5 + 0x4c);
                        f0 = t79 + t78;
                        f1 = t78;
                        r6 = fr + 0x34;
                        r1 = t80;
                        if ((t80 & 0x400) != 0) {
                            t81 = *G<float>(r0 + 0x30);
                            t82 = *G<float>(r0 + 0x34);
                            t83 = *G<float>(r0 + 0x38);
                            t84 = *G<float>(r0 + 0x3c);
                            t85 = *G<float>(r0 + 0x40);
                            t86 = *G<float>(r0 + 0x44);
                            f18 = t81;
                            f20 = t82;
                            f19 = t83;
                            r0 = r0 + 0x3c;
                            f21 = t84;
                            f22 = t85;
                            f23 = t86;
                        }
                    }
                }
                t87 = *G<u32>(r5 + 0x48);
                r1 = t87;
                if (t87 != 0) {
                    t88 = (u32)sub_31C880(r4 + 0x4c, r1);
                    t89 = *G<u32>(r4 + 0x88);
                    *G<u32>(r4 + 0x88) = t89 | 0x800;
                    r0 = t88;
                    r1 = t89 | 0x800;
                    r2 = 0;
                    r14 = 0;
                } else {
                    t90 = *G<u32>(r5 + 0x10);
                    r1 = t90;
                    if ((t90 & 2) != 0) {
                        if ((r1 & 8) != 0) {
                            t91 = *G<float>(r5 + 0x38);
                            t92 = *G<float>(r5 + 0x3c);
                            t93 = *G<float>(r5 + 0x40);
                            t94 = *G<float>(r5 + 0x44);
                            *G<float>(r4 + 0x4c) = t91;
                            *G<float>(r4 + 0x5c) = t94;
                            *G<float>(r4 + 0x6c) = f17;
                            *G<float>(r4 + 0x50) = t92;
                            *G<float>(r4 + 0x60) = f17;
                            *G<float>(r4 + 0x70) = f17;
                            *G<float>(r4 + 0x54) = t93;
                            *G<float>(r4 + 0x64) = f17;
                            *G<float>(r4 + 0x74) = f17;
                            t95 = *G<u32>(r4 + 0x88);
                            *G<u32>(r4 + 0x88) = t95 | 0x800;
                            f2 = t91;
                            f0 = t92;
                            f3 = t93;
                            f1 = t94;
                            r3 = t95 | 0x800;
                            r12 = 0x10;
                            r1 = r4 + 0x4c;
                            r0 = 0x10 & ~(t95 | 0x800);
                            if ((0x10 & ~(t95 | 0x800)) != 0) {
                                t96 = *G<float>(r1 + 0xc);
                                t97 = *G<float>(r1 + 0x1c);
                                t98 = *G<float>(r1 + 0x2c);
                                t99 = f0 * (f0 * (2.0f / ((((f2 * f2) + f0 * f0) + f3 * f3) + f1 * f1)));
                                t100 = f2 * (f2 * (2.0f / ((((f2 * f2) + f0 * f0) + f3 * f3) + f1 * f1)));
                                t101 = f3 * (f3 * (2.0f / ((((f2 * f2) + f0 * f0) + f3 * f3) + f1 * f1)));
                                t102 = f1 * (f2 * (2.0f / ((((f2 * f2) + f0 * f0) + f3 * f3) + f1 * f1)));
                                t103 = f1 * (f0 * (2.0f / ((((f2 * f2) + f0 * f0) + f3 * f3) + f1 * f1)));
                                t104 = f1 * (f3 * (2.0f / ((((f2 * f2) + f0 * f0) + f3 * f3) + f1 * f1)));
                                t105 = f0 * (f3 * (2.0f / ((((f2 * f2) + f0 * f0) + f3 * f3) + f1 * f1)));
                                t106 = f2 * (f3 * (2.0f / ((((f2 * f2) + f0 * f0) + f3 * f3) + f1 * f1)));
                                t107 = f2 * (f0 * (2.0f / ((((f2 * f2) + f0 * f0) + f3 * f3) + f1 * f1)));
                                *G<float>(r1) = f16 - (t99 + t101);
                                *G<float>(r1 + 4) = t107 - t104;
                                *G<float>(r1 + 8) = t106 + t103;
                                *G<float>(r1 + 0x10) = t107 + t104;
                                *G<float>(r1 + 0x14) = f16 - (t100 + t101);
                                *G<float>(r1 + 0x18) = t105 - t102;
                                *G<float>(r1 + 0x20) = t106 - t103;
                                *G<float>(r1 + 0x24) = t105 + t102;
                                *G<float>(r1 + 0x28) = f16 - (t100 + t99);
                                *G<float>(r1 + 0xc) = t96;
                                *G<float>(r1 + 0x1c) = t97;
                                *G<float>(r1 + 0x2c) = t98;
                                t108 = *G<float>(0x4a67dc);
                                t109 = ((f16 - (t99 + t101)) * (f16 - (t99 + t101))) + (t107 - t104) * (t107 - t104);
                                f5 = t100 + t101;
                                f6 = t108;
                                r0 = r1;
                                f12 = t96;
                                f13 = t97;
                                f14 = t98;
                                r12 = 0x4a67dc;
                                r2 = r1 + 0x10;
                                r3 = r1 + 0x20;
                                f4 = f16 - (t99 + t101);
                                f7 = t100 + t99;
                                f8 = t106 + t103;
                                f9 = t107 + t104;
                                f11 = t102;
                                f3 = t107 - t104;
                                f10 = t105;
                                f1 = t109 + (t106 + t103) * (t106 + t103);
                                f0 = f16 - (t100 + t99);
                                f2 = t106 + t103;
                                f15 = t107 - t104;
                                if (!(t108 > (t109 + (t106 + t103) * (t106 + t103)))) {
                                    t110 = *G<float>(r2);
                                    t111 = *G<float>(r2 + 4);
                                    t112 = *G<float>(r2 + 8);
                                    f3 = ((t110 * t110) + t111 * t111) + t112 * t112;
                                    f2 = t111;
                                    f1 = t112;
                                    f4 = f6;
                                    if (!((((t110 * t110) + t111 * t111) + t112 * t112) < f6)) {
                                        t113 = *G<float>(r3);
                                        t114 = *G<float>(r3 + 4);
                                        f2 = ((t113 * t113) + t114 * t114) + f0 * f0;
                                        f1 = t114;
                                        if (!((((t113 * t113) + t114 * t114) + f0 * f0) < f4)) {
                                            t115 = *G<u32>(r1 + 0x3c);
                                            *G<u32>(r1 + 0x3c) = t115 | 0x800;
                                            r0 = r1;
                                            r1 = t115 | 0x800;
                                        }
                                    }
                                }
                            }
                            t116 = *G<u32>(r6);
                            t117 = *G<u32>(r6 + 4);
                            t118 = *G<u32>(r6 + 8);
                            *G<u32>(r4 + 0x58) = t116;
                            *G<u32>(r4 + 0x68) = t117;
                            *G<u32>(r4 + 0x78) = t118;
                            t119 = *G<u32>(r4 + 0x88);
                            *G<u32>(r4 + 0x88) = t119 | 0x800;
                            r2 = t116;
                            r3 = t117;
                            r12 = t118;
                            r1 = t119 | 0x800;
                            goto L_17aabc;
                        }
                        t120 = *G<u32>(r5 + 0x4c);
                        t121 = *G<float>(r5 + 0x2c);
                        t122 = *G<float>(r5 + 0x30);
                        t123 = *G<float>(r5 + 0x34);
                        r0 = t120;
                        f2 = t121;
                        f1 = t122;
                        f0 = t123;
                        if ((t120 & 0x400) != 0) {
                            f2 = f2 + f21;
                            f1 = f1 + f22;
                            f0 = f0 + f23;
                        }
                        *G<u32>(fr + 0x7c) = r4 + 0x4c;
                        t124 = (!((f2 * 40.7436637878418f) < f17) ? 0 : (((f2 * 40.7436637878418f) < f17) ? 1 : r14));
                        t125 = (!((f1 * 40.7436637878418f) < f17) ? 0 : (((f1 * 40.7436637878418f) < f17) ? 1 : r0));
                        *G<u32>(fr + 0x68) = t125;
                        t126 = (!((f0 * 40.7436637878418f) < f17) ? 0 : (((f0 * 40.7436637878418f) < f17) ? 1 : r12));
                        cnd_17a870 = (s32)f2u(fabsf((f2 * 40.7436637878418f))) < (s32)0x47800000;
                        f3 = (((s32)f2u(fabsf((f2 * 40.7436637878418f))) >= (s32)0x47800000) ? 65536.0f : 40.7436637878418f);
                        r1 = r4 + 0x4c;
                        r2 = 0x47800000;
                        f1 = fabsf((f1 * 40.7436637878418f));
                        f0 = fabsf((f0 * 40.7436637878418f));
                        r14 = t124;
                        r0 = f2u(fabsf((f2 * 40.7436637878418f)));
                        r12 = t126;
                        f2 = fabsf((f2 * 40.7436637878418f));
                        if (!(cnd_17a870)) {
                        L_17a8dc:
                            cnd_17a8dc = (s32)f2u((f2 - f3)) >= (s32)r2;
                            r0 = f2u((f2 - f3));
                            f2 = f2 - f3;
                            if (cnd_17a8dc) goto L_17a8dc;
                        }
                        r3 = f2u(f1);
                        f3 = (((s32)f2u(f1) >= (s32)r2) ? 65536.0f : f3);
                        if ((s32)f2u(f1) >= (s32)r2) {
                        L_17a8fc:
                            cnd_17a8fc = (s32)f2u((f1 - f3)) >= (s32)r2;
                            r0 = f2u((f1 - f3));
                            f1 = f1 - f3;
                            if (cnd_17a8fc) goto L_17a8fc;
                        }
                        r3 = f2u(f0);
                        f3 = (((s32)f2u(f0) >= (s32)r2) ? 65536.0f : f3);
                        if ((s32)f2u(f0) >= (s32)r2) {
                        L_17a91c:
                            cnd_17a91c = (s32)f2u((f0 - f3)) >= (s32)r2;
                            r0 = f2u((f0 - f3));
                            f0 = f0 - f3;
                            if (cnd_17a91c) goto L_17a91c;
                        }
                        t127 = *G<float>(0x4a1708 + (((u32)(u16)ftou(f2) & 0xff) << 4));
                        t128 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 4);
                        t129 = *G<float>(0x4a1708 + (((u32)(u16)ftou(f1) & 0xff) << 4));
                        t130 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 4);
                        t131 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 8);
                        t132 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 0xc);
                        t133 = *G<float>(0x4a1708 + (((u32)(u16)ftou(f0) & 0xff) << 4));
                        t134 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 4);
                        t135 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 8);
                        t136 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 0xc);
                        t137 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 8);
                        t138 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 0xc);
                        t139 = *G<u32>(fr + 0x68);
                        t140 = ((r14 != 0) ? -(t127 + (f2 - (float)(u32)(u16)ftou(f2)) * t131) : (t127 + (f2 - (float)(u32)(u16)ftou(f2)) * t131));
                        t141 = ((t139 != 0) ? -(t129 + (f1 - (float)(u32)(u16)ftou(f1)) * t135) : (t129 + (f1 - (float)(u32)(u16)ftou(f1)) * t135));
                        t142 = ((r12 != 0) ? -(t133 + (f0 - (float)(u32)(u16)ftou(f0)) * t137) : (t133 + (f0 - (float)(u32)(u16)ftou(f0)) * t137));
                        t143 = (t128 + (f2 - (float)(u32)(u16)ftou(f2)) * t132) * (t134 + (f0 - (float)(u32)(u16)ftou(f0)) * t138);
                        t144 = (t134 + (f0 - (float)(u32)(u16)ftou(f0)) * t138) * (t130 + (f1 - (float)(u32)(u16)ftou(f1)) * t136);
                        t145 = (t128 + (f2 - (float)(u32)(u16)ftou(f2)) * t132) * (t130 + (f1 - (float)(u32)(u16)ftou(f1)) * t136);
                        *G<float>(r1) = t144;
                        *G<float>(r1 + 0x10) = t142 * (t130 + (f1 - (float)(u32)(u16)ftou(f1)) * t136);
                        *G<float>(r1 + 0x24) = t140 * (t130 + (f1 - (float)(u32)(u16)ftou(f1)) * t136);
                        *G<float>(r1 + 0x28) = t145;
                        t146 = (t140 * (t134 + (f0 - (float)(u32)(u16)ftou(f0)) * t138)) * t141 - ((t128 + (f2 - (float)(u32)(u16)ftou(f2)) * t132) * t142);
                        t147 = ((t128 + (f2 - (float)(u32)(u16)ftou(f2)) * t132) * t142) * t141 - (t140 * (t134 + (f0 - (float)(u32)(u16)ftou(f0)) * t138));
                        *G<float>(r1 + 0x18) = t147;
                        *G<float>(r1 + 0x14) = t143 + (t140 * t142) * t141;
                        *G<float>(r1 + 0x20) = -t141;
                        *G<float>(r1 + 4) = t146;
                        *G<float>(r1 + 8) = (t140 * t142) + t143 * t141;
                        *G<u32>(r1 + 0xc) = 0;
                        *G<u32>(r1 + 0x1c) = 0;
                        *G<u32>(r1 + 0x2c) = 0;
                        t148 = *G<u32>(fr + 0x7c);
                        t149 = *G<float>(r6);
                        t150 = *G<float>(r6 + 4);
                        t151 = *G<float>(r6 + 8);
                        *G<float>(t148 + 0xc) = t149;
                        *G<float>(t148 + 0x1c) = t150;
                        *G<float>(t148 + 0x2c) = t151;
                        t152 = *G<u32>(t148 + 0x3c);
                        *G<u32>(t148 + 0x3c) = t152 | 0x800;
                        f3 = t141;
                        f4 = t146;
                        f5 = (t140 * t142) + t143 * t141;
                        r3 = (0x4a1708 + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 8;
                        r0 = t148;
                        r2 = r1 + 4;
                        r14 = 0x4a1708;
                        f8 = t142 * (t130 + (f1 - (float)(u32)(u16)ftou(f1)) * t136);
                        r7 = (u32)(u16)ftou(f1);
                        f6 = t145;
                        f11 = (float)(u32)(u16)ftou(f0);
                        f9 = -t141;
                        f10 = t144;
                        f7 = t140 * (t130 + (f1 - (float)(u32)(u16)ftou(f1)) * t136);
                        f14 = t131;
                        f15 = t132;
                        f21 = t135;
                        f22 = t136;
                        f12 = t137;
                        f13 = t138;
                        f2 = t151;
                        f1 = t150;
                        f0 = t149;
                        r1 = t152 | 0x800;
                    } else {
                        t153 = *G<float>(r6);
                        t154 = *G<float>(r6 + 4);
                        t155 = *G<float>(r6 + 8);
                        *G<float>(r4 + 0x58) = t153;
                        *G<float>(r4 + 0x68) = t154;
                        *G<float>(r4 + 0x78) = t155;
                        t156 = *G<u32>(r4 + 0x88);
                        *G<u32>(r4 + 0x88) = t156 | 0x800;
                        f0 = t153;
                        f1 = t154;
                        f2 = t155;
                        r1 = t156 | 0x800;
                    }
                }
            L_17aabc:
                t157 = *G<u32>(r5 + 0x10);
                r0 = t157;
                if ((t157 & 4) != 0) {
                    t158 = *G<u32>(r5 + 0x4c);
                    t159 = *G<float>(r5 + 0x20);
                    t160 = *G<float>(r5 + 0x24);
                    t161 = *G<float>(r5 + 0x28);
                    r0 = r5 + 0x20;
                    f0 = t159;
                    f1 = t160;
                    f2 = t161;
                    if ((t158 & 0x400) != 0) {
                        f0 = f0 * f18;
                        f1 = f1 * f20;
                        f2 = f2 * f19;
                    }
                    *G<float>(r4 + 0x7c) = f0;
                    *G<float>(r4 + 0x80) = f1;
                    *G<float>(r4 + 0x84) = f2;
                    t162 = *G<u32>(r4 + 0x88);
                    *G<u32>(r4 + 0x88) = t162 | 0x800;
                    r2 = r4 + 0x7c;
                    r1 = t162 | 0x800;
                }
            }
        L_17aafc:
            t163 = *G<u32>(r8 + 4);
            r8 = t163;
            if (t163 != 0) goto L_17a350;
        }
        t164 = *G<u32>(r5 + 0x10);
        *G<u32>(r5 + 0x10) = t164 & 0xfffffff8;
        r0 = t164 & 0xfffffff8;
    }
    return r0;
}

// 0x17ab20: machine-generated draft
GFUNC(0x17ab20, u32, sub_17AB20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t2{}, t3{}, t7{}, t8{};
    bool cnd_17ab7c{};
    t1 = *G<u32>(r0 + 0x5c);
    t2 = *G<u32>(t1 + 0x164);
    t3 = *G<u32>(t1 + 0x168);
    r3 = 0;
    r12 = t3;
    r4 = (u32)((s32)(t3 - t2) >> 2);
    r5 = (((s32)(u32)((s32)(t3 - t2) >> 2) > (s32)0) ? 0 : r5);
    if ((s32)(u32)((s32)(t3 - t2) >> 2) > (s32)0) {
    L_17ab48:
        t7 = *G<u32>(*G<u32>(*G<u32>(*G<u32>(r0 + 0x5c) + 0x164) + ((((s32)r2 >= (s32)0) ? r2 : r3) << 2)) + 0x2c);
        t8 = *G<u32>(t7 + 0x20);
        r12 = t7;
        r3 = (((s32)r2 >= (s32)0) ? r2 : r3);
        r6 = t8 & 0xff;
        if ((t8 & 0xff) != r1) {
            *G<u32>(r12 + 0x20) = r1 & 0xff;
            *G<u32>(r12 + 0x2a4) = r5;
            r6 = r1 & 0xff;
            r12 = r12 + 0x20;
        }
        cnd_17ab7c = ((s32)r2 < (s32)0) && ((s32)(((s32)r2 < (s32)0) ? (r3 + 1) : r3) < (s32)r4);
        r3 = (((s32)r2 < (s32)0) ? (r3 + 1) : r3);
        if (cnd_17ab7c) goto L_17ab48;
    }
    return r0;
}

// 0x17ab94: machine-generated draft
GFUNC(0x17ab94, u32, sub_17AB94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0x58);
    r7 = r1;
    r4 = t1;
    r8 = r2;
    if (t1 == 0) goto L_17ac40;
L_17abac:
    t2 = *G<u32>(r4);
    r5 = t2;
    r6 = 0x54d8a8;
    if (t2 == 0) goto L_17ac34;
    t5 = vcall(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_17abcc:
    if (r0 == r6) {
        if (r5 == 0) goto L_17ac34;
        t6 = *G<u32>(r5 + 0x88);
        t7 = ((r7 != 0) ? (((r7 == 0) ? (t6 & 0xfffffffe) : t6) | 1) : ((r7 == 0) ? (t6 & 0xfffffffe) : t6));
        *G<u32>(r5 + 0x88) = t7;
        t10 = vcall(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3);
        r0 = t10;
        r6 = 0x54d850;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t11 = *G<u32>(r0);
        r0 = t11;
        if (t11 != 0) goto L_17abcc;
        goto L_17ac34;
    }
L_17ac18:
    if (r0 != r6) goto L_17ac44;
    if (r5 != 0) {
        t12 = *G<u32>(r5 + 0x220);
        *G<u8>(t12 + 0x18) = r8 ^ 1;
        r0 = t12;
        r1 = r8 ^ 1;
    }
L_17ac34:
    t13 = *G<u32>(r4 + 4);
    r4 = t13;
    if (t13 != 0) goto L_17abac;
L_17ac40:
    return r0;
L_17ac44:
    t14 = *G<u32>(r0);
    r0 = t14;
    if (t14 != 0) goto L_17ac18;
    goto L_17ac34;
}

// 0x17ac5c: machine-generated draft
// not decompiled yet: sub_12C770, sub_12C898, sub_2F2EF8, sub_2F3050, sub_313D0C, sub_314FE8, sub_3151A8, sub_31C880
GFUNC(0x17ac5c, u32, sub_17AC5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t100{}, t101{}, t102{}, t103{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t12{}, t126{}, t128{}, t129{}, t13{}, t131{}, t132{}, t134{}, t135{}, t137{}, t138{}, t139{}, t14{}, t141{}, t142{}, t143{}, t144{}, t146{}, t15{}, t150{}, t151{}, t167{}, t168{}, t171{}, t177{}, t178{}, t179{}, t185{}, t186{}, t187{}, t198{}, t2{}, t201{}, t210{}, t211{}, t212{}, t213{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t5{}, t51{}, t52{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t63{}, t64{}, t65{}, t66{}, t72{}, t73{}, t74{}, t77{}, t8{}, t81{}, t83{}, t84{}, t86{}, t87{}, t89{}, t90{}, t91{}, t92{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t104{}, t105{}, t106{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t147{}, t148{}, t149{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t17{}, t172{}, t173{}, t174{}, t175{}, t176{}, t18{}, t180{}, t182{}, t183{}, t184{}, t188{}, t189{}, t19{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t199{}, t20{}, t200{}, t202{}, t203{}, t204{}, t205{}, t206{}, t207{}, t208{}, t209{}, t21{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t53{}, t54{}, t55{}, t67{}, t68{}, t69{}, t78{}, t79{}, t80{};
    bool cnd_17b548{}, cnd_17b568{}, cnd_17b588{};
    u32 fl_17b008a{}, fl_17b008b{};
    const Frame fr(896);   // 896 bytes of locals
    t1 = *G<u32>(r0 + 0x58);
    r7 = r0;
    r4 = t1;
    if (t1 != 0) {
        r10 = fr + 0x2d8;
        r11 = fr + 0x2a8;
        r9 = 0;
        r8 = r7 + 0x2c;
    L_17ac88:
        t2 = *G<u32>(r4);
        r5 = t2;
        r6 = 0x54d8a8;
        if (t2 != 0) {
            t5 = vcall(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_17aca8:
            if (r0 != r6) goto L_17acf8;
            r0 = ((r5 != 0) ? r5 : r0);
            if (r5 == 0) goto L_17b700;
            t8 = vcall(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3);
            r1 = 0x54d778;
            r0 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = ((t8 == 0x54d778) ? 0x54d778 : r6);
            if (t8 != 0x54d778) goto L_17b700;
            t11 = vcall(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3);
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_17ace8:
            if (r0 != r6) goto L_17ad08;
            r6 = r5;
            goto L_17ad18;
        L_17acf8:
            t12 = *G<u32>(r0);
            r0 = t12;
            if (t12 != 0) goto L_17aca8;
            goto L_17b700;
        L_17ad08:
            t13 = *G<u32>(r0);
            r0 = t13;
            if (t13 != 0) goto L_17ace8;
            r6 = r9;
        L_17ad18:
            t14 = *G<u32>(r6 + 8);
            r0 = t14;
            if (t14 != 0) {
                t15 = *G<u32>(r0);
                r2 = t15;
                r1 = 0x40000006 & ~t15;
                r0 = (((0x40000006 & ~t15) != 0) ? 0 : r0);
            }
            t16 = *G<float>(r0 + 0x44);
            t17 = *G<float>(r0 + 0x48);
            t18 = *G<float>(r0 + 0x4c);
            t19 = *G<float>(r0 + 0x50);
            t20 = *G<float>(r0 + 0x3c);
            t21 = *G<float>(r0 + 0x40);
            *G<u32>(fr + 0x70) = *G<u32>(r0 + 0x30);
            t23 = *G<u32>(r0 + 0x34);
            *G<u32>(fr + 0x74) = t23;
            *G<u32>(fr + 0x78) = *G<u32>(r0 + 0x38);
            t25 = (u32)sub_313D0C(0, t23, r2, r3);
            t26 = (u32)sub_31C880(fr + 0, t25);
            t27 = (u32)sub_2F3050(fr + 0, fr + 0x70, fr + 0);
            t28 = (u32)sub_12C770(r10, 0x58, 0, 0, t20);
            t29 = (u32)sub_314FE8(fr + 0, r10, fr + 0);
            t30 = (u32)sub_12C770(r11, 0x59, 0, 0, t21);
            t31 = (u32)sub_314FE8(fr + 0, r11, fr + 0);
            t32 = (u32)sub_12C770(fr + 0xc8, 0x5a, 0, 0, t16);
            t33 = (u32)sub_314FE8(fr + 0, fr + 0xc8, fr + 0);
            *G<u32>(fr + 0x15c) = 0;
            *G<u32>(fr + 0x158) = 0x3f800000;
            *G<u32>(fr + 0x160) = 0;
            *G<float>(fr + 0x164) = t17;
            *G<u32>(fr + 0x168) = 0;
            *G<u32>(fr + 0x16c) = 0x3f800000;
            *G<u32>(fr + 0x170) = 0;
            *G<float>(fr + 0x174) = t18;
            *G<u32>(fr + 0x178) = 0;
            *G<u32>(fr + 0x17c) = 0;
            *G<u32>(fr + 0x180) = 0x3f800000;
            *G<float>(fr + 0x184) = t19;
            t34 = (u32)sub_314FE8(fr + 0, fr + 0x158, fr + 0);
            *G<float>(fr + 0xb0) = 0.0f;
            *G<float>(fr + 0xb4) = 0.0f;
            *G<float>(fr + 0xb8) = 0.0f;
            *G<float>(fr + 0xbc) = 1.0f;
            *G<float>(fr + 0xc0) = 1.0f;
            *G<float>(fr + 0xc4) = 1.0f;
            t35 = *G<u32>(r7 + 0x48);
            t36 = *G<u32>(r7 + 0x10);
            r1 = 0;
            f19 = t17;
            f20 = t18;
            f21 = t19;
            f18 = 0.0f;
            f16 = 0.0f;
            f17 = 0.0f;
            r0 = t36 & 4;
            r2 = 0;
            r3 = fr + 0x158;
            r14 = 0;
            f23 = 0.0f;
            f22 = 1.0f;
            r5 = r5 + 0x4c;
            if (t35 != 0) {
                if (r0 != 0) {
                    t37 = (u32)sub_2F3050(fr + 0, r7 + 0x20, fr + 0);
                    t38 = *G<u32>(r7 + 0x48);
                    t39 = *G<float>(t38);
                    t40 = *G<float>(t38 + 0x10);
                    t41 = *G<float>(t38 + 0x20);
                    t42 = *G<float>(t38 + 0x14);
                    t43 = *G<float>(t38 + 0x24);
                    t44 = (!((((t39 * t39) + t40 * t40) + t41 * t41) <= f23) ? sqrtf((((t39 * t39) + t40 * t40) + t41 * t41)) : t41);
                    t45 = *G<float>(t38 + 4);
                    t46 = *G<float>(t38 + 0x18);
                    t47 = *G<float>(t38 + 0x28);
                    t48 = (!((((t45 * t45) + t42 * t42) + t43 * t43) <= f23) ? sqrtf((((t45 * t45) + t42 * t42) + t43 * t43)) : t42);
                    t49 = *G<float>(t38 + 8);
                    *G<float>(fr + 0xbc) = (((((t39 * t39) + t40 * t40) + t41 * t41) <= f23) ? f23 : t44);
                    *G<float>(fr + 0xc0) = (((((t45 * t45) + t42 * t42) + t43 * t43) <= f23) ? f23 : t48);
                    t50 = (!((((t49 * t49) + t46 * t46) + t47 * t47) <= f23) ? sqrtf((((t49 * t49) + t46 * t46) + t47 * t47)) : f23);
                    *G<float>(fr + 0xc4) = t50;
                    r0 = t38;
                    r2 = fr + 0;
                    r1 = r7 + 0x20;
                    r14 = 0;
                    f0 = t50;
                    f1 = (((((t39 * t39) + t40 * t40) + t41 * t41) <= f23) ? f23 : t44);
                    f2 = ((t49 * t49) + t46 * t46) + t47 * t47;
                    f3 = (((((t45 * t45) + t42 * t42) + t43 * t43) <= f23) ? f23 : t48);
                    f4 = t46;
                    f5 = t47;
                }
                t51 = *G<u32>(r7 + 0x10);
                r0 = t51;
                if ((t51 & 2) != 0) {
                    if ((r0 & 8) != 0) {
                        t52 = (u32)sub_2F2EF8(r7 + 0x2c, r7 + 0x38, r2, r3);
                        r1 = 0;
                        r0 = t52;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    t53 = *G<float>(r8 + 4);
                    t54 = *G<float>(r8);
                    t55 = *G<float>(r8 + 8);
                    t56 = (u32)sub_12C770(fr + 0x30, 0x58, 0, r3, t54);
                    t57 = (u32)sub_314FE8(fr + 0, fr + 0x30, fr + 0);
                    t58 = (u32)sub_12C770(fr + 0x80, 0x59, 0, 0, t53);
                    t59 = (u32)sub_314FE8(fr + 0, fr + 0x80, fr + 0);
                    t60 = (u32)sub_12C770(fr + 0xf8, 0x5a, 0, 0, t55);
                    t61 = (u32)sub_314FE8(fr + 0, fr + 0xf8, fr + 0);
                    t63 = (u32)sub_12C898(fr + 0x258, *G<u32>(r7 + 0x48));
                    t64 = (u32)sub_2F2EF8(fr + 0xb0, fr + 0x258, 0, 0);
                    f20 = t55;
                    f19 = t53;
                    r1 = 0;
                    r0 = t64;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t65 = *G<u32>(r7 + 0x10);
                r0 = t65;
                if ((t65 & 1) == 0) goto L_17b03c;
                t66 = *G<u32>(r7 + 0x48);
                t67 = *G<float>(t66 + 0xc);
                t68 = *G<float>(t66 + 0x1c);
                t69 = *G<float>(t66 + 0x2c);
                r0 = t66;
                f16 = t67;
                f17 = t68;
                f18 = t69;
            } else {
                if (r0 != 0) {
                    *G<u32>(fr + 0xbc) = *G<u32>(r7 + 0x20);
                    *G<u32>(fr + 0xc0) = *G<u32>(r7 + 0x24);
                    t72 = *G<u32>(r7 + 0x28);
                    *G<u32>(fr + 0xc4) = t72;
                    r0 = t72;
                }
                t73 = *G<u32>(r7 + 0x10);
                r0 = t73;
                if ((t73 & 2) != 0) {
                    fl_17b008a = r0;
                    fl_17b008b = 8;
                    if ((r0 & 8) != 0) {
                        t74 = (u32)sub_2F2EF8(r7 + 0x2c, r7 + 0x38, r2, r3);
                        r1 = 0;
                        r0 = t74;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    *G<u32>(fr + 0xb0) = *G<u32>(r8);
                    *G<u32>(fr + 0xb4) = *G<u32>(r8 + 4);
                    t77 = *G<u32>(r8 + 8);
                    *G<u32>(fr + 0xb8) = t77;
                    r0 = t77;
                }
                t78 = *G<float>(r7 + 0x14);
                t79 = *G<float>(r7 + 0x18);
                t80 = *G<float>(r7 + 0x1c);
                r0 = r7 + 0x14;
                f16 = t78;
                f17 = t79;
                f18 = t80;
            }
        L_17b03c:
            t81 = (u32)sub_2F3050(fr + 0, fr + 0xbc, fr + 0);
            t83 = (u32)sub_12C770(fr + 0x188, 0x58, 0, r3, *G<float>(fr + 0xb0));
            t84 = (u32)sub_314FE8(fr + 0, fr + 0x188, fr + 0);
            t86 = (u32)sub_12C770(fr + 0x1b8, 0x59, 0, 0, *G<float>(fr + 0xb4));
            t87 = (u32)sub_314FE8(fr + 0, fr + 0x1b8, fr + 0);
            t89 = (u32)sub_12C770(fr + 0x1e8, 0x5a, 0, 0, *G<float>(fr + 0xb8));
            t90 = (u32)sub_314FE8(fr + 0, fr + 0x1e8, fr + 0);
            *G<u32>(fr + 0x12c) = 0;
            *G<u32>(fr + 0x128) = 0x3f800000;
            *G<u32>(fr + 0x130) = 0;
            *G<float>(fr + 0x134) = f16;
            *G<u32>(fr + 0x138) = 0;
            *G<u32>(fr + 0x13c) = 0x3f800000;
            *G<u32>(fr + 0x140) = 0;
            *G<float>(fr + 0x144) = f17;
            *G<u32>(fr + 0x148) = 0;
            *G<u32>(fr + 0x14c) = 0;
            *G<u32>(fr + 0x150) = 0x3f800000;
            *G<float>(fr + 0x154) = f18;
            t91 = (u32)sub_314FE8(fr + 0, fr + 0x128, fr + 0);
            t92 = (u32)sub_31C880(r5, fr + 0);
            *G<u32>(r5 + 0x3c) = *G<u32>(r5 + 0x3c) | 0x800;
            t95 = *G<u32>(*G<u32>(r6 + 0x154) + 0xc);
            r2 = 0;
            r1 = 0;
            r0 = t95;
            r14 = 0;
            r3 = fr + 0x128;
            if (t95 != 0) {
                t96 = (u32)sub_31C880(fr + 0x218, r0 + 0x4c);
                t97 = *G<u32>(r7 + 0x48);
                r5 = r0 + 0x4c;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r0 = t97;
                if (t97 != 0) {
                    t98 = (u32)sub_313D0C(0, r1, r2, r3);
                    t99 = (u32)sub_31C880(fr + 0x30, t98);
                    t100 = *G<u32>(r7 + 0x10);
                    r0 = t100;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r6 = fr + 0x30;
                    if ((t100 & 4) != 0) {
                        t101 = (u32)sub_2F3050(r6, r7 + 0x20, r6);
                        r0 = t101;
                        r2 = r6;
                        r1 = r7 + 0x20;
                        r14 = 0;
                    }
                    t102 = *G<u32>(r7 + 0x10);
                    r0 = t102;
                    if ((t102 & 2) != 0) {
                        if ((r0 & 8) != 0) {
                            t103 = (u32)sub_2F2EF8(r7 + 0x2c, r7 + 0x38, r2, r3);
                            r1 = 0;
                            r0 = t103;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                        }
                        t104 = *G<float>(r8);
                        t105 = *G<float>(r8 + 4);
                        t106 = *G<float>(r8 + 8);
                        t107 = (u32)sub_12C770(fr + 0x278, 0x58, 0, r3, t104);
                        t108 = (u32)sub_314FE8(r6, fr + 0x278, r6);
                        r2 = 0;
                        f0 = t105;
                        r1 = 0;
                        f16 = t105;
                        f17 = t106;
                        r0 = t108;
                        r3 = 0;
                        r14 = 0;
                        goto L_17b1d0;
                    L_17b1d0:
                        t109 = (u32)sub_12C770(fr + 0x248, 0x59, 0, r3, f0);
                        t110 = (u32)sub_314FE8(r6, fr + 0x248, r6);
                        t111 = (u32)sub_12C770(fr + 0x80, 0x5a, 0, 0, f17);
                        t112 = (u32)sub_314FE8(r6, fr + 0x80, r6);
                        r1 = 0;
                        r0 = t112;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    t113 = *G<u32>(r7 + 0x48);
                    t114 = *G<float>(t113);
                    t115 = *G<float>(t113 + 0x10);
                    t116 = *G<float>(t113 + 0x20);
                    t117 = (!((((t114 * t114) + t115 * t115) + t116 * t116) <= f23) ? sqrtf((((t114 * t114) + t115 * t115) + t116 * t116)) : (((((t114 * t114) + t115 * t115) + t116 * t116) <= f23) ? f23 : t116));
                    *G<float>(fr + 0x64) = t117;
                    t118 = *G<float>(t113 + 4);
                    t119 = *G<float>(t113 + 0x14);
                    t120 = *G<float>(t113 + 0x24);
                    t121 = (!((((t118 * t118) + t119 * t119) + t120 * t120) <= f23) ? sqrtf((((t118 * t118) + t119 * t119) + t120 * t120)) : (((((t118 * t118) + t119 * t119) + t120 * t120) <= f23) ? f23 : t119));
                    *G<float>(fr + 0x68) = t121;
                    t122 = *G<float>(t113 + 8);
                    t123 = *G<float>(t113 + 0x18);
                    t124 = *G<float>(t113 + 0x28);
                    t125 = (!((((t122 * t122) + t123 * t123) + t124 * t124) <= f23) ? sqrtf((((t122 * t122) + t123 * t123) + t124 * t124)) : t123);
                    *G<float>(fr + 0x6c) = (((((t122 * t122) + t123 * t123) + t124 * t124) <= f23) ? f23 : t125);
                    t126 = (u32)sub_2F3050(r6, fr + 0x64, r6);
                    t128 = (u32)sub_12C898(fr + 0x308, *G<u32>(r7 + 0x48));
                    t129 = (u32)sub_3151A8(fr + 0x330, fr + 0x308, 0, 0);
                    t131 = (u32)sub_12C770(fr + 0x80, 0x58, 0, 0, *G<float>(fr + 0x330));
                    t132 = (u32)sub_314FE8(r6, fr + 0x80, r6);
                    t134 = (u32)sub_12C770(fr + 0x248, 0x59, 0, 0, *G<float>(fr + 0x334));
                    t135 = (u32)sub_314FE8(r6, fr + 0x248, r6);
                    t137 = (u32)sub_12C770(fr + 0x278, 0x5a, 0, 0, *G<float>(fr + 0x338));
                    t138 = (u32)sub_314FE8(r6, fr + 0x278, r6);
                    t139 = *G<u32>(r7 + 0x48);
                    *G<u32>(fr + 0x64) = *G<u32>(t139 + 0xc);
                    t141 = *G<u32>(t139 + 0x1c);
                    t142 = *G<u32>(fr + 0x64);
                    *G<u32>(fr + 0x68) = t141;
                    t143 = *G<u32>(t139 + 0x2c);
                    *G<u32>(fr + 0x104) = t142;
                    *G<u32>(fr + 0x6c) = t143;
                    *G<u32>(fr + 0xfc) = 0;
                    *G<u32>(fr + 0xf8) = 0x3f800000;
                    *G<u32>(fr + 0x100) = 0;
                    *G<u32>(fr + 0x108) = 0;
                    *G<u32>(fr + 0x10c) = 0x3f800000;
                    t144 = *G<u32>(fr + 0x68);
                    *G<u32>(fr + 0x110) = 0;
                    *G<u32>(fr + 0x118) = 0;
                    *G<u32>(fr + 0x114) = t144;
                    *G<u32>(fr + 0x11c) = 0;
                    *G<u32>(fr + 0x120) = 0x3f800000;
                    *G<u32>(fr + 0x124) = *G<u32>(fr + 0x6c);
                    t146 = (u32)sub_314FE8(r6, fr + 0xf8, r6);
                    t147 = *G<float>(fr + 0x3c);
                    *G<float>(fr + 0x64) = t147;
                    t148 = *G<float>(fr + 0x4c);
                    *G<float>(fr + 0x68) = t148;
                    t149 = *G<float>(fr + 0x5c);
                    *G<float>(fr + 0x6c) = t149;
                    t150 = (u32)sub_12C898(fr + 0x320, r6);
                    t151 = (u32)sub_2F2EF8(fr + 0xb0, fr + 0x320, 0, 0);
                    t152 = *G<float>(fr + 0x30);
                    t153 = *G<float>(fr + 0x40);
                    t154 = *G<float>(fr + 0x50);
                    t155 = (!((((t152 * t152) + t153 * t153) + t154 * t154) <= f23) ? sqrtf((((t152 * t152) + t153 * t153) + t154 * t154)) : (((((t152 * t152) + t153 * t153) + t154 * t154) <= f23) ? f23 : t154));
                    *G<float>(fr + 0x64) = t155;
                    t156 = *G<float>(fr + 0x34);
                    t157 = *G<float>(fr + 0x44);
                    t158 = *G<float>(fr + 0x54);
                    t159 = (!((((t156 * t156) + t157 * t157) + t158 * t158) <= f23) ? sqrtf((((t156 * t156) + t157 * t157) + t158 * t158)) : (((((t156 * t156) + t157 * t157) + t158 * t158) <= f23) ? f23 : t158));
                    *G<float>(fr + 0x68) = t159;
                    t160 = *G<float>(fr + 0x38);
                    t161 = *G<float>(fr + 0x48);
                    t162 = *G<float>(fr + 0x58);
                    t163 = (!((((t160 * t160) + t161 * t161) + t162 * t162) <= f23) ? sqrtf((((t160 * t160) + t161 * t161) + t162 * t162)) : f23);
                    *G<float>(fr + 0x6c) = t163;
                    *G<float>(fr + 0xbc) = t155;
                    *G<float>(fr + 0xc0) = t159;
                    *G<float>(fr + 0xc4) = t163;
                    r0 = t151;
                    r2 = 0;
                    r1 = 0;
                    f0 = t155;
                    f2 = t159;
                    f1 = ((t160 * t160) + t161 * t161) + t162 * t162;
                    r14 = 0;
                    f3 = t162;
                    f4 = t161;
                    r3 = 0;
                    f18 = t147;
                    f17 = t148;
                    f16 = t149;
                    f19 = t163;
                } else {
                    *G<u32>(fr + 0xbc) = *G<u32>(r7 + 0x20);
                    *G<u32>(fr + 0xc0) = *G<u32>(r7 + 0x24);
                    *G<u32>(fr + 0xc4) = *G<u32>(r7 + 0x28);
                    t167 = *G<u32>(r7 + 0x10);
                    r0 = t167;
                    if ((t167 & 8) != 0) {
                        t168 = (u32)sub_2F2EF8(r7 + 0x2c, r7 + 0x38, r2, r3);
                        r1 = 0;
                        r0 = t168;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    *G<u32>(fr + 0xb0) = *G<u32>(r8);
                    *G<u32>(fr + 0xb4) = *G<u32>(r8 + 4);
                    t171 = *G<u32>(r8 + 8);
                    *G<u32>(fr + 0xb8) = t171;
                    t172 = *G<float>(r7 + 0x14);
                    t173 = *G<float>(r7 + 0x18);
                    t174 = *G<float>(r7 + 0x1c);
                    r0 = t171;
                    f18 = t172;
                    f17 = t173;
                    f16 = t174;
                }
                t175 = *G<float>(fr + 0xb0);
                t176 = *G<float>(fr + 0xb4);
                t177 = *G<u32>(fr + 0xbc);
                t178 = *G<u32>(fr + 0xc0);
                t179 = *G<u32>(fr + 0xc4);
                t180 = *G<float>(fr + 0xb8);
                *G<u32>(r5 + 0x30) = t177;
                *G<u32>(r5 + 0x34) = t178;
                *G<u32>(r5 + 0x38) = t179;
                *G<u32>(r5 + 0x3c) = *G<u32>(r5 + 0x3c) | 0x800;
                t182 = *G<float>(r5 + 0xc);
                t183 = *G<float>(r5 + 0x1c);
                t184 = *G<float>(r5 + 0x2c);
                t185 = (!((t175 * 40.7436637878418f) < f23) ? 0 : (((t175 * 40.7436637878418f) < f23) ? 1 : t178));
                *G<u32>(fr + 0xa0) = t185;
                t186 = (!((t176 * 40.7436637878418f) < f23) ? 0 : (((t176 * 40.7436637878418f) < f23) ? 1 : t185));
                *G<u32>(fr + 0xa4) = t186;
                t187 = (!((t180 * 40.7436637878418f) < f23) ? 0 : (((t180 * 40.7436637878418f) < f23) ? 1 : t179));
                f0 = fabsf((t180 * 40.7436637878418f));
                f5 = 40.7436637878418f;
                r3 = f2u(fabsf((t175 * 40.7436637878418f)));
                f2 = fabsf((t175 * 40.7436637878418f));
                r0 = r5;
                r1 = 0x47800000;
                r2 = t187;
                f4 = t175 * 40.7436637878418f;
                f1 = fabsf((t176 * 40.7436637878418f));
                f3 = (((s32)f2u(fabsf((t175 * 40.7436637878418f))) >= (s32)0x47800000) ? 65536.0f : (t176 * 40.7436637878418f));
                f19 = t182;
                f20 = t183;
                f15 = t184;
                if ((s32)f2u(fabsf((t175 * 40.7436637878418f))) >= (s32)0x47800000) {
                L_17b548:
                    cnd_17b548 = (s32)f2u((f2 - f3)) >= (s32)r1;
                    r3 = f2u((f2 - f3));
                    f2 = f2 - f3;
                    if (cnd_17b548) goto L_17b548;
                }
                r3 = f2u(f1);
                f3 = (((s32)f2u(f1) >= (s32)r1) ? 65536.0f : f3);
                if ((s32)f2u(f1) >= (s32)r1) {
                L_17b568:
                    cnd_17b568 = (s32)f2u((f1 - f3)) >= (s32)r1;
                    r3 = f2u((f1 - f3));
                    f1 = f1 - f3;
                    if (cnd_17b568) goto L_17b568;
                }
                r3 = f2u(f0);
                f3 = (((s32)f2u(f0) >= (s32)r1) ? 65536.0f : f3);
                if ((s32)f2u(f0) >= (s32)r1) {
                L_17b588:
                    cnd_17b588 = (s32)f2u((f0 - f3)) >= (s32)r1;
                    r3 = f2u((f0 - f3));
                    f0 = f0 - f3;
                    if (cnd_17b588) goto L_17b588;
                }
                t188 = *G<float>(0x4a1708 + (((u32)(u16)ftou(f2) & 0xff) << 4));
                t189 = *G<float>(0x4a1708 + (((u32)(u16)ftou(f0) & 0xff) << 4));
                t190 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 4);
                t191 = *G<float>(0x4a1708 + (((u32)(u16)ftou(f1) & 0xff) << 4));
                t192 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 4);
                t193 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 8);
                t194 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 0xc);
                t195 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 4);
                t196 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 8);
                t197 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 0xc);
                t198 = *G<u32>(fr + 0xa0);
                t199 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 8);
                t200 = *G<float>((0x4a1708 + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 0xc);
                t201 = *G<u32>(fr + 0xa4);
                t202 = ((t198 != 0) ? -(t188 + (f2 - (float)(u32)(u16)ftou(f2)) * t193) : (t188 + (f2 - (float)(u32)(u16)ftou(f2)) * t193));
                t203 = ((t201 != 0) ? -(t191 + (f1 - (float)(u32)(u16)ftou(f1)) * t196) : (t191 + (f1 - (float)(u32)(u16)ftou(f1)) * t196));
                t204 = ((r2 != 0) ? -(t189 + (f0 - (float)(u32)(u16)ftou(f0)) * t199) : (t189 + (f0 - (float)(u32)(u16)ftou(f0)) * t199));
                t205 = (t190 + (f2 - (float)(u32)(u16)ftou(f2)) * t194) * (t195 + (f0 - (float)(u32)(u16)ftou(f0)) * t200);
                t206 = (t195 + (f0 - (float)(u32)(u16)ftou(f0)) * t200) * (t192 + (f1 - (float)(u32)(u16)ftou(f1)) * t197);
                *G<float>(r0 + 0x20) = -t203;
                t207 = (t190 + (f2 - (float)(u32)(u16)ftou(f2)) * t194) * (t192 + (f1 - (float)(u32)(u16)ftou(f1)) * t197);
                *G<float>(r0) = t206;
                *G<float>(r0 + 0x10) = t204 * (t192 + (f1 - (float)(u32)(u16)ftou(f1)) * t197);
                *G<float>(r0 + 0x24) = t202 * (t192 + (f1 - (float)(u32)(u16)ftou(f1)) * t197);
                *G<float>(r0 + 0x28) = t207;
                t208 = (t202 * (t195 + (f0 - (float)(u32)(u16)ftou(f0)) * t200)) * t203 - ((t190 + (f2 - (float)(u32)(u16)ftou(f2)) * t194) * t204);
                t209 = ((t190 + (f2 - (float)(u32)(u16)ftou(f2)) * t194) * t204) * t203 - (t202 * (t195 + (f0 - (float)(u32)(u16)ftou(f0)) * t200));
                *G<float>(r0 + 4) = t208;
                *G<float>(r0 + 0x18) = t209;
                *G<float>(r0 + 8) = (t202 * t204) + t205 * t203;
                *G<float>(r0 + 0x14) = t205 + (t202 * t204) * t203;
                *G<u32>(r0 + 0xc) = r9;
                *G<u32>(r0 + 0x1c) = r9;
                *G<u32>(r0 + 0x2c) = r9;
                *G<float>(r0 + 0xc) = f19;
                *G<float>(r0 + 0x1c) = f20;
                *G<float>(r0 + 0x2c) = f15;
                t210 = *G<u32>(r0 + 0x3c);
                *G<u32>(r0 + 0x3c) = t210 | 0x800;
                *G<float>(r5 + 0xc) = f18;
                *G<float>(r5 + 0x1c) = f17;
                *G<float>(r5 + 0x2c) = f16;
                t211 = *G<u32>(r5 + 0x3c);
                *G<u32>(r5 + 0x3c) = t211 | 0x800;
                f3 = t204 * (t192 + (f1 - (float)(u32)(u16)ftou(f1)) * t197);
                r3 = (0x4a1708 + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 8;
                r12 = (0x4a1708 + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 8;
                r14 = (u32)(u16)ftou(f2) & 0xff;
                r1 = t210 | 0x800;
                f4 = t190 + (f2 - (float)(u32)(u16)ftou(f2)) * t194;
                r6 = (u32)(u16)ftou(f0) & 0xff;
                f5 = t209;
                f6 = t204;
                f8 = t205 + (t202 * t204) * t203;
                f7 = (t190 + (f2 - (float)(u32)(u16)ftou(f2)) * t194) * t204;
                f9 = t202 * t204;
                f10 = (t202 * t204) + t205 * t203;
                f11 = t208;
                f12 = t206;
                f13 = t199;
                f14 = t200;
                r0 = t211 | 0x800;
                f2 = t202 * (t192 + (f1 - (float)(u32)(u16)ftou(f1)) * t197);
                f0 = t203;
                f1 = t207;
            }
        }
    L_17b700:
        t212 = *G<u32>(r4 + 4);
        r4 = t212;
        if (t212 != 0) goto L_17ac88;
    }
    t213 = *G<u32>(r7 + 0x10);
    *G<u32>(r7 + 0x10) = t213 & 0xfffffff8;
    return t213 & 0xfffffff8;
}

// 0x17b734: machine-generated draft
// not decompiled yet: sub_30B674
GFUNC(0x17b734, u32, sub_17B734, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t3{}, t7{}, t8{}, t9{};
    bool cnd_17b818{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 0x5c);
    t2 = *G<u32>(t1 + 0x164);
    t3 = *G<u32>(t1 + 0x168);
    r6 = r0;
    r7 = r1;
    r4 = 0;
    r5 = (u32)((s32)(t3 - t2) >> 2);
    r0 = t3 - t2;
    r1 = t3;
    if ((s32)(u32)((s32)(t3 - t2) >> 2) > (s32)0) {
        r0 = 0x274;
        r11 = 0;
        r10 = r2 & 7;
        r8 = 0x274 + (r7 << 2);
        r9 = r3 & 7;
    L_17b778:
        t7 = *G<u32>(*G<u32>(*G<u32>(*G<u32>(r6 + 0x5c) + 0x164) + (r4 << 2)) + 0x3c);
        r0 = t7;
        if (t7 != 0) {
            if ((s32)r7 < (s32)3) {
                t8 = *G<u32>(r0 + r8);
                t9 = ((t8 == 0) ? r11 : ((t8 != 0) ? ((r0 + r8) + t8) : (r0 + r8)));
                t10 = *G<u32>(t9 + 0xc);
                t11 = ((t10 == 0) ? r11 : ((t10 != 0) ? ((t9 + 0xc) + t10) : (t9 + 0xc)));
                r1 = t10;
                r0 = t11;
                if (t11 != 0) {
                    t12 = *G<u32>(r0);
                    r1 = t12;
                    r0 = (((t12 & 0x80000000) == 0) ? 0 : r0);
                }
                *G<u32>(fr + 0) = r0;
                if (r0 != 0) {
                    t13 = (u32)sub_30B674(fr + 8, fr + 0);
                    t14 = *G<u32>(fr + 0xc);
                    *G<u32>(t14 + 0x14) = (*G<u32>(t14 + 0x14) & 0xffff8fff) | (r10 << 0xc);
                    t16 = (u32)sub_30B674(fr + 0x10, fr + 0);
                    t17 = *G<u32>(fr + 0x14);
                    t18 = *G<u32>(t17 + 0x14);
                    *G<u32>(t17 + 0x14) = (t18 & 0xfffff8ff) | (r9 << 8);
                    r1 = (t18 & 0xfffff8ff) | (r9 << 8);
                    r0 = t17;
                    r2 = 0;
                    r14 = 0;
                }
            }
        }
        cnd_17b818 = (s32)(u32)(u16)(r4 + 1) < (s32)r5;
        r0 = r4 + 1;
        r4 = (u32)(u16)(r4 + 1);
        if (cnd_17b818) goto L_17b778;
    }
    return r0;
}

// 0x17b830: machine-generated draft
// not decompiled yet: sub_1453CC, sub_2F2ED4, sub_2F3090, sub_322B4C
GFUNC(0x17b830, u32, sub_17B830, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t12{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t40{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t54{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t71{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t83{}, t87{}, t9{};
    bool cnd_17b860{}, cnd_17b878{}, cnd_17b8b4{}, cnd_17b8e4{}, cnd_17b8fc{};
    t1 = *G<u8>(r0 + 0x99);
    r6 = r0;
    r7 = 0;
    r0 = t1;
    if (t1 > 0) {
    L_17b848:
        t2 = *G<u32>(r6 + 0x9c);
        t3 = *G<u32>(t2 + ((r7 + (r7 << 1)) << 2));
        t4 = *G<u32>(t3 + 0x18);
        t5 = *G<u32>(t3 + 0x1c);
        r1 = t2;
        r0 = t3;
        r4 = t4;
        r5 = t5;
        if (t4 != t5) {
        L_17b860:
            t7 = (u32)sub_2F3090(r6, *G<u32>(r4), r2, r3, f0, f1);
            cnd_17b860 = (r4 + 4) != r5;
            r1 = 0;
            r0 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 4;
            if (cnd_17b860) goto L_17b860;
        }
        t8 = *G<u8>(r6 + 0x99);
        cnd_17b878 = t8 > ((r7 + 1) & 0xff);
        r0 = t8;
        r1 = r7 + 1;
        r7 = (r7 + 1) & 0xff;
        if (cnd_17b878) goto L_17b848;
    }
    t9 = *G<u8>(r6 + 0x9a);
    r0 = t9;
    r7 = 0;
    if ((s32)t9 > (s32)0) {
    L_17b89c:
        t11 = *G<u32>(*G<u32>(r6 + 0xa0) + (r7 << 2));
        t12 = *G<u32>(t11 + 0x224);
        r0 = t12;
        r4 = 0;
        r5 = t11;
        if ((s32)t12 > (s32)0) {
        L_17b8b4:
            t15 = (u32)sub_1453CC(0, *G<u32>(*G<u32>(r5 + 0x22c) + (r4 << 2)));
            t16 = *G<u32>(r5 + 0x224);
            cnd_17b8b4 = (s32)t16 > (s32)(r4 + 1);
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_17b8b4) goto L_17b8b4;
        }
        t17 = *G<u32>(r5 + 0x18);
        t18 = *G<u32>(r5 + 0x1c);
        r0 = r5 + 0x10;
        r4 = t17;
        r5 = t18;
        if (t17 != t18) {
        L_17b8e4:
            t20 = (u32)sub_2F3090(r6, *G<u32>(r4), r2, r3, f0, f1);
            cnd_17b8e4 = (r4 + 4) != r5;
            r1 = 0;
            r0 = t20;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 4;
            if (cnd_17b8e4) goto L_17b8e4;
        }
        t21 = *G<u8>(r6 + 0x9a);
        cnd_17b8fc = (s32)t21 > (s32)(r7 + 1);
        r0 = t21;
        r7 = r7 + 1;
        if (cnd_17b8fc) goto L_17b89c;
    }
    t22 = *G<u32>(r6 + 0x64);
    r4 = t22;
    if (t22 != 0) {
    L_17b918:
        t23 = *G<u32>(r4);
        r5 = t23;
        if (t23 != 0) {
            t26 = vcall(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3);
            t30 = vcall(*G<u32>(r5 + 4), 3, r5);
            r0 = t30;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t31 = *G<u32>(r4 + 4);
        r4 = t31;
        if (t31 != 0) goto L_17b918;
    }
    t32 = *G<u32>(r6 + 0x64);
    r0 = t32;
    r7 = 0;
    if (t32 != 0) {
    L_17b964:
        t33 = *G<u32>(r0 + 4);
        t34 = (u32)sub_2F2ED4(r0);
        t35 = xr.r1;
        r4 = t33;
        r0 = t33;
        r1 = t35;
        r2 = 0;
        r14 = 0;
        if (t33 != 0) goto L_17b964;
        *G<u32>(r6 + 0x64) = r7;
    }
    *G<u32>(r6 + 0x68) = r7;
    t36 = *G<u32>(r6 + 0x6c);
    r4 = t36;
    if (t36 != 0) {
    L_17b98c:
        t37 = *G<u32>(r4);
        r5 = t37;
        if (t37 != 0) {
            t40 = vcall(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3);
            t44 = vcall(*G<u32>(r5 + 4), 3, r5);
            r0 = t44;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t45 = *G<u32>(r4 + 4);
        r4 = t45;
        if (t45 != 0) goto L_17b98c;
    }
    t46 = *G<u32>(r6 + 0x6c);
    r0 = t46;
    if (t46 != 0) {
    L_17b9d4:
        t47 = *G<u32>(r0 + 4);
        t48 = (u32)sub_2F2ED4(r0);
        t49 = xr.r1;
        r4 = t47;
        r0 = t47;
        r1 = t49;
        r2 = 0;
        r14 = 0;
        if (t47 != 0) goto L_17b9d4;
        *G<u32>(r6 + 0x6c) = r7;
    }
    *G<u32>(r6 + 0x70) = r7;
    t50 = *G<u32>(r6 + 0x74);
    r4 = t50;
    if (t50 != 0) {
    L_17b9fc:
        t51 = *G<u32>(r4);
        r5 = t51;
        if (t51 != 0) {
            t54 = vcall(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3);
            t58 = vcall(*G<u32>(r5 + 4), 3, r5);
            r0 = t58;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t59 = *G<u32>(r4 + 4);
        r4 = t59;
        if (t59 != 0) goto L_17b9fc;
    }
    t60 = *G<u32>(r6 + 0x74);
    r0 = t60;
    if (t60 != 0) {
    L_17ba44:
        t61 = *G<u32>(r0 + 4);
        t62 = (u32)sub_2F2ED4(r0);
        t63 = xr.r1;
        r4 = t61;
        r0 = t61;
        r1 = t63;
        r2 = 0;
        r14 = 0;
        if (t61 != 0) goto L_17ba44;
        *G<u32>(r6 + 0x74) = r7;
    }
    *G<u32>(r6 + 0x78) = r7;
    t64 = *G<u32>(r6 + 0x7c);
    r0 = t64;
    if (t64 != 0) {
    L_17ba6c:
        t65 = *G<u32>(r0 + 4);
        t66 = (u32)sub_2F2ED4(r0);
        t67 = xr.r1;
        r4 = t65;
        r0 = t65;
        r1 = t67;
        r2 = 0;
        r14 = 0;
        if (t65 != 0) goto L_17ba6c;
        *G<u32>(r6 + 0x7c) = r7;
    }
    t68 = *G<u32>(r6 + 0x84);
    r4 = t68;
    if (t68 != 0) {
        t71 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t75 = vcall(*G<u32>(r4 + 4), 3, r4);
        *G<u32>(r6 + 0x84) = r7;
        r0 = t75;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t76 = *G<u32>(r6 + 0x9c);
    r0 = t76;
    if (t76 != 0) {
        t77 = (u32)sub_322B4C(r0, 0, 0, r3);
        *G<u32>(r6 + 0x9c) = r7;
        r0 = t77;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t78 = *G<u32>(r6 + 0xa0);
    *G<u8>(r6 + 0x99) = r7;
    r0 = t78;
    if (t78 != 0) {
        t79 = (u32)sub_322B4C(r0, 0, 0, r3);
        *G<u32>(r6 + 0xa0) = r7;
        r0 = t79;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t80 = *G<u32>(r6 + 0xb4);
    *G<u8>(r6 + 0x9a) = r7;
    r4 = t80;
    if (t80 != 0) {
        t83 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t87 = vcall(*G<u32>(r4 + 4), 3, r4);
        *G<u32>(r6 + 0xb4) = r7;
        r0 = t87;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r6 + 0xb8) = r7;
    *G<float>(r6 + 0xbc) = 0.0f;
    return r0;
}

// 0x17bb30: machine-generated draft
// not decompiled yet: sub_13F8B0, sub_311258, sub_3112D0, sub_311340, sub_3131A0, sub_3149D8
GFUNC(0x17bb30, u32, sub_17BB30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t28{}, t3{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t71{}, t72{}, t73{}, t8{}, t9{};
    float t74{}, t75{}, t76{}, t77{};
    bool cnd_17bd10{}, cnd_17bd4c{}, cnd_17bda8{}, cnd_17bdfc{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x68);
    r6 = r0;
    r8 = 0;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r6 + 0x98) = 0;
        t3 = (u32)sub_13F8B0(*G<u32>(r6 + 0x60), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t5 = (u32)sub_3131A0(*G<u32>(r6 + 0x60), 0, 0);
        *G<u32>(r6 + 0x68) = r8;
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = *G<u32>(r6 + 0x70);
    r0 = t6;
    if (t6 != 0) {
        t7 = *G<u32>(r6 + 0x60);
        t8 = *G<u32>(t7 + 0x148);
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r0 = t8;
        if (t8 != 0) {
            t9 = *G<u32>(r1 + 0x28);
            t10 = *G<u32>(r1 + 0x14c);
            r0 = t9;
            r1 = t10;
            if ((s32)t10 >= (s32)0) {
                t11 = *G<u32>(r0 + 0xc);
                t12 = *G<u32>(r0 + 0x10);
                r4 = t11;
                r12 = t12 - t11;
                if ((s32)r1 < (s32)(u32)((s32)(t12 - t11) >> 2)) {
                    t13 = *G<u32>(r0 + 0x28);
                    r12 = t13;
                    if ((s32)t13 > (s32)0) {
                        t14 = *G<u32>(r0 + 0x1c);
                        *G<u32>(t14 + (((r1 * r12) + r3) << 2)) = r2;
                        r1 = (r1 * r12) + r3;
                        r0 = t14;
                    }
                }
            }
        }
        *G<u32>(r6 + 0x70) = r8;
    }
    t15 = *G<u32>(r6 + 0x78);
    r0 = t15;
    if (t15 != 0) {
        t16 = *G<u32>(r6 + 0x60);
        t17 = *G<u32>(t16 + 0x150);
        r0 = t16;
        r2 = 0;
        r3 = 0;
        r1 = t17;
        if (t17 != 0) {
            t18 = *G<u32>(r0 + 0x28);
            t19 = *G<u32>(r0 + 0x154);
            r1 = t18;
            r0 = t19;
            if ((s32)t19 >= (s32)0) {
                t20 = *G<u32>(r1 + 0xc);
                t21 = *G<u32>(r1 + 0x10);
                r4 = t20;
                r12 = t21 - t20;
                if ((s32)r0 < (s32)(u32)((s32)(t21 - t20) >> 2)) {
                    t22 = *G<u32>(r1 + 0x28);
                    r12 = t22;
                    if ((s32)t22 > (s32)0) {
                        t23 = *G<u32>(r1 + 0x1c);
                        *G<u32>(t23 + (((r0 * r12) + r3) << 2)) = r2;
                        r0 = (r0 * r12) + r3;
                        r1 = t23;
                    }
                }
            }
        }
        *G<u32>(r6 + 0x78) = r8;
    }
    t24 = *G<u32>(r6 + 0x80);
    r0 = t24;
    if (t24 != 0) {
        t25 = *G<u32>(r6 + 0x84);
        r4 = t25;
        if (t25 != 0) {
            t28 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
            t32 = vcall(*G<u32>(r4 + 4), 3, r4);
            t77 = xr.s3;
            t76 = xr.s2;
            t75 = xr.s1;
            t74 = xr.s0;
            *G<u32>(r6 + 0x84) = r8;
            r0 = t32;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t74;
            f1 = t75;
            f2 = t76;
            f3 = t77;
        }
        t33 = *G<u32>(r6 + 0x80);
        t34 = (u32)sub_311340(t33, r8, r2, r3, f0, f1, 0, 0, f2, f3);
        r5 = t33;
        r1 = 0;
        r4 = 0;
        r0 = t34;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t34 != 0) {
            t35 = *G<u32>(r5 + 0x28);
            t36 = *G<u32>(t35 + 0x10);
            t37 = *G<u32>(t35 + 0xc);
            r0 = t35;
            r1 = 0;
            r2 = 0;
            r3 = t36 - t37;
            r12 = t37;
            if ((s32)0 < (s32)(u32)((s32)(t36 - t37) >> 2)) {
                t38 = *G<u32>(r0 + 0x28);
                r3 = t38;
                if ((s32)t38 > (s32)0) {
                    t39 = *G<u32>(r0 + 0x1c);
                    *G<u32>(t39 + (((r1 * r3) + r2) << 2)) = r4;
                    r1 = (r1 * r3) + r2;
                    r0 = t39;
                }
            }
        }
    }
    t40 = *G<u32>(r6 + 0x9c);
    r0 = t40;
    if (t40 != 0) {
        t41 = *G<u8>(r6 + 0x9a);
        r0 = t41;
        r7 = 0;
        r9 = ((t41 > 0) ? 1 : r9);
        if (t41 > 0) {
        L_17bcf0:
            t42 = *G<u32>(r6 + 0xa0);
            t43 = *G<u32>(t42 + (r7 << 2));
            *G<u8>(fr + 0) = r9;
            *G<u32>(fr + 4) = fr + 0;
            t44 = *G<u32>(t43 + 0x224);
            r1 = t42;
            r4 = 0;
            r5 = t43;
            r0 = t44;
            if ((s32)t44 > (s32)0) {
            L_17bd10:
                t47 = (u32)sub_3149D8(fr + 4, *G<u32>(*G<u32>(r5 + 0x22c) + (r4 << 2)));
                t48 = *G<u32>(r5 + 0x224);
                cnd_17bd10 = (s32)t48 > (s32)(r4 + 1);
                r0 = t48;
                r1 = 0;
                r14 = 0;
                r4 = r4 + 1;
                if (cnd_17bd10) goto L_17bd10;
            }
            t49 = (u32)(s32)*G<s8>(fr + 0);
            r0 = t49;
            if ((t49 ^ 1) != 0) {
                t50 = *G<u32>(r6 + 0x4c);
                *G<u32>(r6 + 0x4c) = t50 | 0xc0000;
                r0 = t50 | 0xc0000;
                goto L_17bd68;
            }
            t51 = *G<u8>(r6 + 0x9a);
            cnd_17bd4c = t51 > ((r7 + 1) & 0xff);
            r0 = t51;
            r1 = r7 + 1;
            r7 = (r7 + 1) & 0xff;
            if (cnd_17bd4c) goto L_17bcf0;
        }
        t52 = (u32)sub_311258(r6, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t52;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_17bd68:
        t53 = *G<u8>(r6 + 0x99);
        r0 = t53;
        r4 = 0;
        if (t53 > 0) {
        L_17bd78:
            t55 = *G<u32>(*G<u32>(r6 + 0x9c) + ((r4 + (r4 << 1)) << 2));
            t56 = *G<u32>(t55 + 0xc);
            r0 = t56;
            r1 = r4 + (r4 << 1);
            r2 = t55;
            if (t56 != 0) {
                t57 = *G<u32>(r6 + 0x54);
                *G<u32>(fr + 8) = r2;
                t58 = *G<u32>(t57 + 0x18);
                t59 = *G<u32>(t57 + 0x1c);
                r0 = t58;
                r5 = t57 + 0x14;
                r12 = t59;
                r1 = t59;
            L_17bda8:
                if (r0 != r1) { t60 = *G<u32>(r0); }
                t61 = (((r0 != r1) && (((r0 != r1) ? t60 : r3) != r2)) ? (r0 + 4) : r0);
                cnd_17bda8 = (r0 != r1) && (((r0 != r1) ? t60 : r3) != r2);
                r3 = ((r0 != r1) ? t60 : r3);
                r0 = t61;
                if (cnd_17bda8) goto L_17bda8;
                if (r0 != r12) {
                    t62 = (u32)sub_3112D0(r0 + 4, r12, r0, fr + 8);
                    r7 = r0 + 4;
                    r2 = 0;
                    r3 = fr + 8;
                    r1 = 0;
                    r14 = 0;
                    r0 = t62;
                }
                t63 = *G<u32>(r5 + 8);
                *G<u32>(r5 + 8) = r0;
                if (((t63 == r0) ? 0 : ((t63 != r0) ? 1 : t63)) != 0) { t64 = *G<u32>(fr + 8); }
                if (((t63 == r0) ? 0 : ((t63 != r0) ? 1 : t63)) != 0) { *G<u32>(((((t63 == r0) ? 0 : ((t63 != r0) ? 1 : t63)) != 0) ? t64 : r0) + 0xc) = r8; }
                r1 = ((t63 == r0) ? 0 : ((t63 != r0) ? 1 : t63));
                r0 = ((((t63 == r0) ? 0 : ((t63 != r0) ? 1 : t63)) != 0) ? t64 : r0);
            }
            t65 = *G<u8>(r6 + 0x99);
            cnd_17bdfc = t65 > ((r4 + 1) & 0xff);
            r1 = t65;
            r0 = r4 + 1;
            r4 = (r4 + 1) & 0xff;
            if (cnd_17bdfc) goto L_17bd78;
        }
    }
    t66 = *G<u32>(r6 + 0x4c);
    t67 = *G<u32>(r6 + 0xb8);
    *G<u32>(r6 + 0x4c) = (t66 & 0xfffcffff) & 0xfffffeff;
    r0 = (t66 & 0xfffcffff) & 0xfffffeff;
    r1 = t67;
    if (t67 != 0) {
        t68 = *G<u32>(r6 + 0xb4);
        t71 = vcall(t68, 4, *G<u32>(*G<u32>(t68) + 0x10), r2, r3);
        t72 = *G<u32>(r6 + 0xb4);
        t73 = *G<u32>(t72 + 0x14);
        *G<u32>(t72 + 0x18) = t73;
        *G<u32>(r6 + 0xb8) = r8;
        r0 = t72;
        r1 = t73;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x17be54: machine-generated draft
// not decompiled yet: sub_2F2E6C, sub_2F2ED4, sub_3112D0, sub_31F37C, sub_322B4C
GFUNC(0x17be54, u32, sub_17BE54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t29{}, t3{}, t30{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{};
    bool cnd_17bef0{}, cnd_17bf64{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0xd0);
    if (t1 == 0) { t2 = *G<u8>(r0 + 0xd8); }
    t3 = (((t1 != 0) || (((t1 == 0) ? t2 : t1) != 0)) ? r0 : ((t1 == 0) ? t2 : t1));
    if ((t1 != 0) || (((t1 == 0) ? t2 : t1) != 0)) { t4 = (u32)sub_31F37C(t3); }
    t5 = *G<u32>(r0 + 0xd4);
    r8 = r0;
    r9 = 0;
    r0 = t5;
    if (t5 != 0) {
        *G<u8>(r8 + 0xd9) = r9;
        t6 = (u32)sub_322B4C(r0, 0, 0, r3);
        *G<u32>(r8 + 0xd4) = r9;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t7 = *G<u32>(r8 + 0x58);
    r7 = t7;
    if (t7 != 0) {
    L_17be9c:
        t8 = *G<u32>(r7);
        r6 = t8;
        r4 = 0x54d828;
        if (t8 != 0) {
            t11 = vcall(r6, 2, *G<u32>(*G<u32>(r6) + 8), r2, r3);
            t42 = xr.s3;
            t41 = xr.s2;
            t40 = xr.s1;
            t39 = xr.s0;
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t39;
            f1 = t40;
            f2 = t41;
            f3 = t42;
        L_17bebc:
            if (r0 == r4) goto L_17bed4;
            t12 = *G<u32>(r0);
            r0 = t12;
            if (t12 != 0) goto L_17bebc;
        }
        r6 = r9;
    L_17bed4:
        t13 = *G<u32>(r6 + 0xc);
        r0 = t13;
        if (t13 != 0) {
            t14 = *G<u32>(r8 + 0x54);
            *G<u32>(fr + 0) = r6;
            t15 = *G<u32>(t14 + 0x18);
            t16 = *G<u32>(t14 + 0x1c);
            r0 = t15;
            r4 = t14 + 0x14;
            r1 = t16;
        L_17bef0:
            if (r0 != r1) { t17 = *G<u32>(r0); }
            t18 = (((r0 != r1) && (((r0 != r1) ? t17 : r3) != r6)) ? (r0 + 4) : r0);
            cnd_17bef0 = (r0 != r1) && (((r0 != r1) ? t17 : r3) != r6);
            r3 = ((r0 != r1) ? t17 : r3);
            r0 = t18;
            if (cnd_17bef0) goto L_17bef0;
            if (r0 != r1) {
                t19 = (u32)sub_3112D0(r0 + 4, r1, r0, fr + 0);
                r2 = 0;
                r0 = t19;
                r3 = fr + 0;
                r1 = 0;
                r14 = 0;
            }
            t20 = *G<u32>(r4 + 8);
            *G<u32>(r4 + 8) = r0;
            if (((t20 == r0) ? 0 : ((t20 != r0) ? 1 : t20)) != 0) { t21 = *G<u32>(fr + 0); }
            if (((t20 == r0) ? 0 : ((t20 != r0) ? 1 : t20)) != 0) { *G<u32>(((((t20 == r0) ? 0 : ((t20 != r0) ? 1 : t20)) != 0) ? t21 : r0) + 0xc) = r9; }
            r1 = ((t20 == r0) ? 0 : ((t20 != r0) ? 1 : t20));
            r0 = ((((t20 == r0) ? 0 : ((t20 != r0) ? 1 : t20)) != 0) ? t21 : r0);
        }
        t22 = *G<u32>(r6 + 0x18);
        t23 = *G<u32>(r6 + 0x1c);
        r4 = t22;
        r5 = t23;
        if (t22 != t23) {
        L_17bf48:
            t24 = *G<u32>(r4);
            r0 = t24;
            if (t24 != 0) {
                *G<u32>(r0 + 0xc) = r9;
                t26 = (u32)sub_2F2E6C(*G<u32>(r4), 0, r2, r3, f0, f1, 0, 0, f2, f3);
                *G<u32>(r4) = r9;
                r0 = t26;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_17bf64 = (r4 + 4) != r5;
            r4 = r4 + 4;
            if (cnd_17bf64) goto L_17bf48;
        }
        t29 = vcallx(r6, 0, *G<u32>(*G<u32>(r6)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t30 = *G<u32>(r6 + 4);
        t33 = vcallx(t30, 3, r6, *G<u32>(*G<u32>(t30) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t46 = xr.s3;
        t45 = xr.s2;
        t44 = xr.s1;
        t43 = xr.s0;
        t34 = *G<u32>(r7 + 4);
        r0 = t33;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t43;
        f1 = t44;
        f2 = t45;
        f3 = t46;
        r7 = t34;
        if (t34 != 0) goto L_17be9c;
    }
    *G<u32>(r8 + 0x54) = r9;
    t35 = *G<u32>(r8 + 0x58);
    r0 = t35;
    if (t35 != 0) {
    L_17bfb0:
        t36 = *G<u32>(r0 + 4);
        t37 = (u32)sub_2F2ED4(r0);
        t38 = xr.r1;
        r4 = t36;
        r0 = t36;
        r1 = t38;
        r2 = 0;
        r14 = 0;
        if (t36 != 0) goto L_17bfb0;
        *G<u32>(r8 + 0x58) = r9;
    }
    return r0;
}

// 0x17bfd0: machine-generated draft
// not decompiled yet: sub_12C770, sub_2F2CDC, sub_30C61C, sub_313D0C, sub_314FE8, sub_3154A4, sub_31B9F4, sub_31C880, sub_3F8B5C, sub_3F8CB4, sub_3F8DD8, sub_414FB8, sub_414FE8, sub_415054, sub_415084
GFUNC(0x17bfd0, u32, sub_17BFD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t100{}, t101{}, t102{}, t107{}, t114{}, t12{}, t121{}, t122{}, t123{}, t126{}, t127{}, t128{}, t129{}, t13{}, t132{}, t133{}, t135{}, t137{}, t14{}, t143{}, t17{}, t18{}, t2{}, t20{}, t27{}, t33{}, t34{}, t38{}, t39{}, t40{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t57{}, t62{}, t69{}, t70{}, t71{}, t72{}, t79{}, t80{}, t81{}, t82{}, t83{}, t88{}, t89{}, t9{}, t91{}, t92{}, t94{}, t95{}, t97{}, t98{}, t99{};
    float t103{}, t106{}, t108{}, t109{}, t110{}, t115{}, t116{}, t117{}, t134{}, t136{}, t144{}, t21{}, t22{}, t23{}, t28{}, t29{}, t3{}, t30{}, t32{}, t35{}, t36{}, t37{}, t4{}, t5{}, t51{}, t52{}, t53{}, t58{}, t59{}, t60{}, t63{}, t64{}, t65{}, t73{}, t76{};
    u32 fl_17c728a{}, fl_17c728b{};
    const Frame fr(400);   // 400 bytes of locals
    t1 = *G<u32>(r0 + 0x7c);
    r4 = r2;
    f16 = f0;
    r0 = t1;
    if (t1 != 0) {
    L_17bff0:
        if (r1 == 0) goto L_17c104;
        t2 = *G<u32>(r0 + 4);
        r0 = t2;
        if (t2 != 0) goto L_17bff0;
    }
    r6 = 0;
L_17c008:
    r0 = ((r6 == 0) ? 0 : r0);
    if (r6 == 0) goto L_17c784;
    t3 = *G<float>(r6 + 0x58);
    t4 = *G<float>(r6 + 0x68);
    t5 = *G<float>(r6 + 0x78);
    *G<float>(fr + 0x20) = t3;
    *G<float>(fr + 0x14) = t3;
    *G<float>(fr + 0x24) = t4;
    *G<float>(fr + 0x28) = t5;
    *G<float>(fr + 0x18) = t4;
    *G<float>(fr + 0x1c) = t5;
    f2 = t3;
    f0 = t4;
    f1 = t5;
    f3 = fabsf(f16);
    f22 = 1.0f;
    r0 = fr + 0x18;
    f17 = 1.0f - f16;
    r7 = 0x3727c5ac;
    r5 = (((s32)f2u(fabsf(f16)) <= (s32)0x3727c5ac) ? 0 : (((s32)f2u(fabsf(f16)) > (s32)0x3727c5ac) ? 1 : r5));
    if ((s32)f2u(fabsf(f16)) > (s32)0x3727c5ac) {
        *G<float>(fr + 0x44) = f2 * f17;
        *G<float>(fr + 0x48) = f0 * f17;
        *G<float>(fr + 0x4c) = f1 * f17;
        *G<float>(fr + 0x38) = *G<float>(r4 + 0x1c) * f16;
        *G<float>(fr + 0x3c) = *G<float>(r4 + 0x20) * f16;
        *G<float>(fr + 0x40) = *G<float>(r4 + 0x24) * f16;
        t9 = (u32)sub_31B9F4(fr + 0x44, fr + 0x38, fr + 0x2c);
        *G<u32>(fr + 0x14) = *G<u32>(fr + 0x2c);
        *G<u32>(fr + 0x18) = *G<u32>(fr + 0x30);
        t12 = *G<u32>(fr + 0x34);
        *G<u32>(fr + 0x1c) = t12;
        f2 = f2 * f17;
        r1 = fr + 0x38;
        r2 = fr + 0x2c;
        r0 = t12;
        r14 = 0;
    }
    t13 = (u32)sub_3F8CB4(r4, fr + 0x14);
    t14 = *G<u32>(r6 + 0x258);
    t17 = vcall(t14, 4, *G<u32>(*G<u32>(t14) + 0x10), 0, r3);
    t144 = xr.s0;
    t18 = *G<u32>(t17);
    r1 = 0;
    r0 = t18;
    r2 = 0;
    r14 = 0;
    f0 = t144;
    r3 = 0;
    if (t18 == 0x80000000) goto L_17c10c;
    r8 = 0xb727c5ac;
    f18 = 0.0f;
    if (r0 == 0x20000000) goto L_17c45c;
    if (r0 != 0x40000000) goto L_17c6b0;
    goto L_17c274;
L_17c104:
    r6 = *G<u32>(r0);
    goto L_17c008;
L_17c10c:
    t20 = (u32)sub_415084(r6, 0, r2, r3, f0);
    t21 = *G<float>(t20);
    t22 = *G<float>(t20 + 4);
    t23 = *G<float>(t20 + 8);
    r0 = t20 + 4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t22;
    f1 = t23;
    f2 = t21;
    if (r5 != 0) {
        *G<float>(fr + 0x44) = f2 * f17;
        *G<float>(fr + 0x48) = f0 * f17;
        *G<float>(fr + 0x4c) = f1 * f17;
        *G<float>(fr + 0x38) = *G<float>(r4 + 0x28) * f16;
        *G<float>(fr + 0x3c) = *G<float>(r4 + 0x2c) * f16;
        *G<float>(fr + 0x40) = *G<float>(r4 + 0x30) * f16;
        t27 = (u32)sub_31B9F4(fr + 0x44, fr + 0x38, fr + 0x2c);
        t28 = *G<float>(fr + 0x2c);
        t29 = *G<float>(fr + 0x30);
        t30 = *G<float>(fr + 0x34);
        f2 = t28;
        f0 = t29;
        f1 = t30;
        r1 = fr + 0x38;
        r2 = fr + 0x2c;
        r0 = fr + 0x30;
        r14 = 0;
    }
    *G<float>(r4 + 0x28) = f2;
    *G<float>(r4 + 0x2c) = f0;
    *G<float>(r4 + 0x30) = f1;
    *G<u16>(r4) = *G<u16>(r4) | 3;
    t32 = subf_41513C(r6, 0, r2, r3, f0, f1, 0, 0, f2);
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t32;
    f18 = t32;
    if (r5 != 0) {
        t33 = *G<u16>(r4);
        r0 = t33;
        if ((t33 & 2) != 0) {
            *G<u16>(r4) = r0 & 0xfffffffd;
            t34 = (u32)sub_2F2CDC(r4);
            r1 = 0;
            r0 = t34;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t35 = *G<float>(r4 + 0x34);
        t36 = *G<float>(r4 + 0x38);
        t37 = *G<float>(r4 + 0x3c);
        t38 = (u32)sub_3F8B5C(r4, 0, 0, 0, f18, 0.0f, 0, 0, f2);
        t39 = *G<u16>(r4);
        r7 = r4 + 0x34;
        f19 = t35;
        f20 = t36;
        f21 = t37;
        r0 = r4;
        r1 = t39;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = fr + 0x3c;
        if ((t39 & 2) != 0) {
            *G<u16>(r0) = r1 & 0xfffffffd;
            t40 = (u32)sub_2F2CDC(r0);
            r1 = 0;
            r0 = t40;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<float>(fr + 0x48) = *G<float>(r7) * f17;
        *G<float>(fr + 0x4c) = *G<float>(r7 + 4) * f17;
        *G<float>(fr + 0x50) = *G<float>(r7 + 8) * f17;
        *G<float>(fr + 0x2c) = f19 * f16;
        *G<float>(fr + 0x30) = f20 * f16;
        *G<float>(fr + 0x34) = f21 * f16;
        t44 = (u32)sub_31B9F4(fr + 0x48, fr + 0x2c, r8);
        t45 = *G<u32>(fr + 0x3c);
        t46 = *G<u32>(fr + 0x40);
        t47 = *G<u32>(fr + 0x44);
        *G<u32>(r4 + 0x34) = t45;
        *G<u32>(r4 + 0x38) = t46;
        *G<u32>(r4 + 0x3c) = t47;
        t48 = *G<u16>(r4);
        f2 = f21 * f16;
        r3 = t47;
        r0 = t48 | 2;
        r1 = t45;
        r2 = t46;
        r14 = 0;
        r12 = fr + 0x3c;
        goto L_17c69c;
    }
    t49 = (u32)sub_3F8B5C(r4, 0, 0, 0, f18, 0.0f, 0, 0, f2);
    r0 = t49;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_17c6b0;
L_17c274:
    t50 = (u32)sub_415084(r6, 0, r2, r3, f0);
    t51 = *G<float>(t50);
    t52 = *G<float>(t50 + 4);
    t53 = *G<float>(t50 + 8);
    r0 = t50;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t51;
    f1 = t52;
    f2 = t53;
    if (r5 != 0) {
        *G<float>(fr + 0x48) = f0 * f17;
        *G<float>(fr + 0x4c) = f1 * f17;
        *G<float>(fr + 0x50) = f2 * f17;
        *G<float>(fr + 0x3c) = *G<float>(r4 + 0x28) * f16;
        *G<float>(fr + 0x40) = *G<float>(r4 + 0x2c) * f16;
        *G<float>(fr + 0x44) = *G<float>(r4 + 0x30) * f16;
        t57 = (u32)sub_31B9F4(fr + 0x48, fr + 0x3c, fr + 0x30);
        t58 = *G<float>(fr + 0x30);
        t59 = *G<float>(fr + 0x34);
        t60 = *G<float>(fr + 0x38);
        f0 = t58;
        f2 = t60;
        f1 = t59;
        r0 = fr + 0x30;
        r2 = fr + 0x30;
        r1 = fr + 0x3c;
        r14 = 0;
    }
    *G<float>(r4 + 0x28) = f0;
    *G<float>(r4 + 0x2c) = f1;
    *G<float>(r4 + 0x30) = f2;
    *G<u16>(r4) = *G<u16>(r4) | 3;
    t62 = (u32)sub_415054(r6, 0, r2, r3, f0, f1, 0, 0, f2);
    t63 = *G<float>(t62);
    t64 = *G<float>(t62 + 4);
    t65 = *G<float>(t62 + 8);
    *G<float>(fr + 0) = t63;
    *G<float>(fr + 4) = t64;
    *G<float>(fr + 8) = t65;
    r0 = t62;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t64;
    f1 = t63;
    f2 = t65;
    if (r5 != 0) {
        *G<float>(fr + 0x4c) = f1 * f17;
        *G<float>(fr + 0x50) = f0 * f17;
        *G<float>(fr + 0x54) = f2 * f17;
        *G<float>(fr + 0x40) = *G<float>(r4 + 0x28) * f16;
        *G<float>(fr + 0x44) = *G<float>(r4 + 0x2c) * f16;
        *G<float>(fr + 0x48) = *G<float>(r4 + 0x30) * f16;
        t69 = (u32)sub_31B9F4(fr + 0x4c, fr + 0x40, fr + 0x34);
        t70 = *G<u32>(fr + 0x34);
        t71 = *G<u32>(fr + 0x38);
        *G<u32>(fr + 0) = t70;
        t72 = *G<u32>(fr + 0x3c);
        *G<u32>(fr + 4) = t71;
        *G<u32>(fr + 8) = t72;
        f2 = f2 * f17;
        r2 = t70;
        r0 = t71;
        r1 = t72;
        r14 = 0;
        if ((s32)t70 < (s32)r7) {
            if (r2 < r8) {
                if ((s32)r0 < (s32)r7) {
                    if (r0 < r8) {
                        if ((s32)r1 < (s32)r7) {
                            if (r1 < r8) {
                                *G<float>(fr + 0) = f18;
                                *G<float>(fr + 4) = f22;
                                *G<float>(fr + 8) = f18;
                                goto L_17c434;
                            }
                        }
                    }
                }
            }
        }
        r3 = fr + 0;
        if ((s32)r2 < (s32)r7) {
            if (r2 < r8) {
                if ((s32)r0 < (s32)r7) {
                    if (r0 < r8) {
                        if ((s32)r1 < (s32)r7) {
                            if (r1 < r8) goto L_17c434;
                        }
                    }
                }
            }
        }
        t73 = subf_31548C(r3);
        *G<float>(fr + 0) = *G<float>(fr + 0) * (f22 / (!(t73 <= f18) ? sqrtf(t73) : f18));
        *G<float>(fr + 4) = *G<float>(fr + 4) * (f22 / (!(t73 <= f18) ? sqrtf(t73) : f18));
        t76 = *G<float>(fr + 8);
        *G<float>(fr + 8) = t76 * (f22 / (!(t73 <= f18) ? sqrtf(t73) : f18));
        r0 = 0;
        r14 = 0;
        f0 = t76 * (f22 / (!(t73 <= f18) ? sqrtf(t73) : f18));
        f1 = t76;
        f18 = (!(t73 <= f18) ? sqrtf(t73) : f18);
    }
L_17c434:
    *G<u32>(r4 + 0x34) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x38) = *G<u32>(fr + 4);
    t79 = *G<u32>(fr + 8);
    *G<u32>(r4 + 0x3c) = t79;
    t80 = *G<u16>(r4);
    *G<u16>(r4) = t80 | 2;
    r1 = t79;
    r0 = t80 | 2;
    goto L_17c6b0;
L_17c45c:
    t81 = (u32)sub_414FB8(r6, 0, r2, r3, f0);
    t82 = *G<u32>(t81);
    t83 = *G<u32>(t81 + 4);
    *G<u32>(fr + 0xe8) = *G<u32>(t81 + 8);
    *G<u32>(fr + 0xe0) = t82;
    *G<u32>(fr + 0xe4) = t83;
    r0 = fr + 0xe0;
    r1 = t82;
    r2 = t83;
    r3 = 0;
    r14 = 0;
    if (r5 == 0) goto L_17c6a4;
    *G<u32>(fr + 0) = *G<u32>(r4 + 0x28);
    *G<u32>(fr + 4) = *G<u32>(r4 + 0x2c);
    *G<u32>(fr + 8) = *G<u32>(r4 + 0x30);
    *G<float>(fr + 0x2c) = f18;
    *G<float>(fr + 0x30) = f18;
    *G<float>(fr + 0x34) = -1.0f;
    t88 = (u32)sub_313D0C(0, r1, r2, r3);
    t89 = (u32)sub_31C880(fr + 0x38, t88);
    t91 = (u32)sub_12C770(fr + 0x128, 0x5a, 0, 0, *G<float>(fr + 0xe8));
    t92 = (u32)sub_314FE8(fr + 0x38, fr + 0x38, fr + 0x128);
    t94 = (u32)sub_12C770(fr + 0x70, 0x59, 0, 0, *G<float>(fr + 0xe4));
    t95 = (u32)sub_314FE8(fr + 0x38, fr + 0x38, fr + 0x70);
    t97 = (u32)sub_12C770(fr + 0xa0, 0x58, 0, 0, *G<float>(fr + 0xe0));
    t98 = (u32)sub_314FE8(fr + 0x38, fr + 0x38, fr + 0xa0);
    t99 = (u32)sub_30C61C(fr + 0x38, fr + 0x2c, fr + 0x2c);
    t100 = *G<u32>(fr + 0x2c);
    r0 = t100;
    r1 = fr + 0x2c;
    r2 = fr + 0x2c;
    r3 = 0;
    r14 = 0;
    if ((s32)t100 < (s32)r7) {
        if (r0 < r8) {
            t101 = *G<u32>(fr + 0x30);
            r0 = t101;
            if ((s32)t101 < (s32)r7) {
                if (r0 < r8) {
                    t102 = *G<u32>(fr + 0x34);
                    r0 = t102;
                    if ((s32)t102 < (s32)r7) {
                        if (r0 < r8) goto L_17c5a4;
                    }
                }
            }
        }
    }
    t103 = subf_31548C(r1);
    *G<float>(fr + 0x2c) = *G<float>(fr + 0x2c) * (f22 / (!(t103 <= f18) ? sqrtf(t103) : f18));
    *G<float>(fr + 0x30) = *G<float>(fr + 0x30) * (f22 / (!(t103 <= f18) ? sqrtf(t103) : f18));
    t106 = *G<float>(fr + 0x34);
    *G<float>(fr + 0x34) = t106 * (f22 / (!(t103 <= f18) ? sqrtf(t103) : f18));
    r0 = 0;
    r14 = 0;
    f0 = t106 * (f22 / (!(t103 <= f18) ? sqrtf(t103) : f18));
    f1 = t106;
    f18 = (!(t103 <= f18) ? sqrtf(t103) : f18);
L_17c5a4:
    t107 = (u32)sub_3154A4(fr + 0, fr + 0x20, fr + 0xf8);
    t108 = *G<float>(fr + 0xf8);
    t109 = *G<float>(fr + 0xfc);
    t110 = *G<float>(fr + 0x100);
    *G<float>(fr + 0x104) = *G<float>(fr + 0x2c) * sqrtf((((t108 * t108) + t109 * t109) + t110 * t110));
    *G<float>(fr + 0x108) = *G<float>(fr + 0x30) * sqrtf((((t108 * t108) + t109 * t109) + t110 * t110));
    *G<float>(fr + 0x10c) = *G<float>(fr + 0x34) * sqrtf((((t108 * t108) + t109 * t109) + t110 * t110));
    t114 = (u32)sub_31B9F4(fr + 0x20, fr + 0x104, fr + 0xec);
    t115 = *G<float>(fr + 0xec);
    *G<float>(fr + 0) = t115;
    t116 = *G<float>(fr + 0xf0);
    *G<float>(fr + 4) = t116;
    t117 = *G<float>(fr + 0xf4);
    *G<float>(fr + 8) = t117;
    *G<float>(fr + 0x11c) = t115 * f17;
    *G<float>(fr + 0x120) = t116 * f17;
    *G<float>(fr + 0x124) = t117 * f17;
    *G<float>(fr + 0x110) = *G<float>(r4 + 0x28) * f16;
    *G<float>(fr + 0x114) = *G<float>(r4 + 0x2c) * f16;
    *G<float>(fr + 0x118) = *G<float>(r4 + 0x30) * f16;
    t121 = (u32)sub_31B9F4(fr + 0x11c, fr + 0x110, fr + 0xd4);
    t122 = *G<u32>(fr + 0xd4);
    t123 = *G<u32>(fr + 0xd8);
    *G<u32>(fr + 0) = t122;
    *G<u32>(fr + 4) = t123;
    *G<u32>(fr + 8) = *G<u32>(fr + 0xdc);
    *G<u32>(r4 + 0x28) = t122;
    *G<u32>(r4 + 0x2c) = *G<u32>(fr + 4);
    t126 = *G<u32>(fr + 8);
    *G<u32>(r4 + 0x30) = t126;
    t127 = *G<u16>(r4);
    r2 = fr + 0xd4;
    r0 = t127 | 3;
    r1 = t126;
    r14 = 0;
    f2 = t115 * f17;
L_17c69c:
    *G<u16>(r4) = r0;
    goto L_17c6b0;
L_17c6a4:
    t128 = (u32)sub_3F8DD8(r4, fr + 0xe0, r2, r3);
    r1 = 0;
    r0 = t128;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_17c6b0:
    t129 = *G<u32>(r6 + 0x260);
    t132 = vcallx(t129, 4, *G<u32>(*G<u32>(t129) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t133 = *G<u32>(t132);
    r0 = t133;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t133 == 0x20000000) {
        t134 = *G<float>(r4 + 4);
        *G<float>(fr + 4) = 10.0f;
        *G<float>(fr + 0xc) = 10.0f;
        *G<float>(fr + 0x2c) = f22;
        *G<float>(fr + 0x30) = 10000.0f;
        *G<u32>(fr + 0) = fr + 0x30;
        t135 = (u32)sub_414FE8(r6, fr + 4, fr + 0xc, fr + 0x2c, 10000.0f, 0.0f, *G<u32>(fr + 0));
        t136 = *G<float>(fr + 4);
        *G<float>(fr + 4) = t136 * 57.2957763671875f;
        f18 = t134;
        f0 = t136 * 57.2957763671875f;
        r0 = t135;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        f1 = t136;
        if (r5 != 0) {
            *G<float>(fr + 4) = (f17 * f0) + f18 * f16;
            f0 = (f17 * f0) + f18 * f16;
        }
        fl_17c728a = f0;
        fl_17c728b = f18;
        if (f0 != f18) {
            t137 = *G<u16>(r4);
            *G<float>(r4 + 4) = f0;
            *G<u16>(r4) = t137 | 1;
            r0 = t137 | 1;
        }
        *G<u32>(r4 + 8) = *G<u32>(fr + 0xc);
        *G<u16>(r4) = *G<u16>(r4) | 1;
        *G<u32>(r4 + 0x14) = *G<u32>(fr + 0x2c);
        *G<u16>(r4) = *G<u16>(r4) | 1;
        *G<u32>(r4 + 0x18) = *G<u32>(fr + 0x30);
        t143 = *G<u16>(r4);
        *G<u16>(r4) = t143 | 1;
        r0 = t143 | 1;
    }
    r0 = 1;
L_17c784:
    return r0;
}

// 0x17c7a0: machine-generated draft
GFUNC(0x17c7a0, u32, sub_17C7A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x17c7a4: machine-generated draft
// not decompiled yet: sub_178DD8, sub_1799D8, sub_179C68, sub_17A254, sub_17AB94
GFUNC(0x17c7a4, u32, sub_17C7A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u16>(r0 + 4);
    t2 = *G<u32>(r0 + 0x4c);
    if ((t2 & 1) == (t1 & 1)) { t3 = *G<u32>(r0 + 0x4c); }
    r4 = r0;
    f16 = f0;
    r1 = t1;
    r5 = t1 & 1;
    r0 = (((t2 & 1) == (t1 & 1)) ? t3 : (t2 & 1));
    if ((t2 & 1) != (t1 & 1)) {
        t4 = (u32)sub_178DD8(r4, r5, r2, r3, f0, f1);
        t5 = *G<u32>(r4 + 0x4c);
        t6 = ((r5 == 0) ? (((r5 != 0) ? (t5 | 1) : t5) & 0xfffffffe) : ((r5 != 0) ? (t5 | 1) : t5));
        *G<u32>(r4 + 0x4c) = t6;
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if ((r0 & 0xf0000) != 0) { t7 = (u32)sub_179C68((((r0 & 0xf0000) != 0) ? r4 : r0), 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    if ((r0 & 0xf0000) != 0) { t8 = xr.r1; }
    t9 = *G<u16>(r4 + 4);
    r1 = (((r0 & 0xf0000) != 0) ? t8 : r1);
    r0 = t9;
    if ((t9 & 1) != 0) {
        if ((r0 & 2) == 0) goto L_17c81c;
    }
    t10 = *G<u32>(r4 + 0x10);
    r0 = t10;
    if ((t10 & 7) == 0) goto L_17c8ac;
L_17c81c:
    t11 = *G<u32>(r4 + 0xd0);
    r0 = t11;
    if (t11 == 0) goto L_17c898;
    t12 = (u32)sub_17AB94(r4, 0, 0, r3, f0, f1);
    t13 = *G<u32>(r4 + 0x4c);
    *G<u32>(r4 + 0x4c) = t13 | 0x2000;
    r2 = 0;
    r1 = 0;
    r0 = t13 | 0x2000;
    r3 = 0;
    r14 = 0;
L_17c844:
    r1 = 0x3727c5ac;
    r0 = f2u(f16);
    if ((s32)0x3727c5ac > (s32)f2u(f16)) goto L_17c8ac;
    t14 = *G<u16>(r4 + 4);
    r0 = t14;
    if ((t14 & 2) != 0) goto L_17c8ac;
    t15 = *G<u32>(r4 + 0x60);
    r0 = t15;
    if (t15 == 0) goto L_17c8ac;
    t16 = *G<u32>(r4 + 0x68);
    if (t16 == 0) { t17 = *G<u32>(r4 + 0x70); }
    if ((t16 == 0) && (((t16 == 0) ? t17 : t16) == 0)) { t18 = *G<u32>(r4 + 0x78); }
    t19 = (((t16 == 0) && (((t16 == 0) ? t17 : t16) == 0)) ? t18 : ((t16 == 0) ? t17 : t16));
    r0 = t19;
    if (((t16 == 0) && (((t16 == 0) ? t17 : t16) == 0)) && (t19 == 0)) goto L_17c8ac;
    return sub_1799D8(r4, 0, r2, r3, f0);
L_17c898:
    t20 = (u32)sub_17A254(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_17c844;
L_17c8ac:
    return r0;
}

// 0x17c8b8: machine-generated draft
// not decompiled yet: sub_17C8C8, sub_321AB0
GFUNC(0x17c8b8, u32, sub_17C8B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_17C8C8(r0, 0, r2, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x17c8c8: machine-generated draft
// not decompiled yet: sub_17B830, sub_17BE54, sub_2F2E6C, sub_2F2ED4, sub_321AB0, sub_40631C
GFUNC(0x17c8c8, u32, sub_17C8C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t11{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t5{}, t6{}, t8{};
    bool cnd_17c920{};
    *G<u32>(r0) = 0x4c76cc;
    t1 = (u32)sub_17B830(r0, 0, r2, r3, f0, f1);
    t2 = (u32)sub_17BE54(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = *G<u32>(r0 + 0x88);
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t3;
    r8 = 0;
    r0 = t2;
    if (t3 != 0) {
        t4 = *G<u32>(r7 + 0x18);
        t5 = *G<u32>(r7 + 0x1c);
        r4 = t4;
        r5 = t5;
        if (t4 != t5) {
        L_17c904:
            t6 = *G<u32>(r4);
            r0 = t6;
            if (t6 != 0) {
                *G<u32>(r0 + 0xc) = r8;
                t8 = (u32)sub_2F2E6C(*G<u32>(r4), 0, r2, r3, f0, f1, 0, 0, f2, f3);
                *G<u32>(r4) = r8;
                r0 = t8;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_17c920 = (r4 + 4) != r5;
            r4 = r4 + 4;
            if (cnd_17c920) goto L_17c904;
        }
        t11 = vcall(r7, 0, *G<u32>(*G<u32>(r7)), r2, r3);
        t15 = vcall(*G<u32>(r7 + 4), 3, r7);
        *G<u32>(r6 + 0x88) = r8;
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t16 = *G<u32>(r6 + 0x50);
    r0 = t16;
    if (t16 != 0) {
        t17 = *G<u32>(r0 + 0x4c);
        t18 = *G<u8>(0x540c40);
        *G<u8>(0x540c40) = t18 - t17;
        r1 = 0x540c40;
        r0 = t18 - t17;
        r2 = t18;
    }
    t19 = *G<u32>(r6 + 0xe8);
    if (t19 != 0) { t20 = (u32)sub_321AB0(t19, 0, 0, r3); }
    if (t19 != 0) { t21 = xr.r1; }
    t22 = (u32)(s32)*G<s16>(r6 + 0xdc);
    r0 = t22;
    r1 = ((t19 != 0) ? t21 : r1);
    if ((s32)t22 >= (s32)0) {
        t23 = *G<u32>(r6 + 0x4c);
        r1 = t23;
        if ((t23 & 0x40) == 0) {
            t24 = *G<u8>(0x5d11a4 + (u32)((s32)r0 >> 3));
            *G<u8>(0x5d11a4 + (u32)((s32)r0 >> 3)) = t24 & ~lslr(1, (r0 & 7));
            r1 = 0x5d11a4;
            r3 = r0 & 7;
            r2 = t24 & ~lslr(1, (r0 & 7));
            r12 = t24;
        }
    }
    t25 = *G<u32>(r6 + 0x7c);
    r0 = t25;
    r6 = r6 + 0x7c;
    if (t25 != 0) {
    L_17c9bc:
        t26 = *G<u32>(r0 + 4);
        t27 = (u32)sub_2F2ED4(r0);
        t28 = xr.r1;
        r4 = t26;
        r0 = t26;
        r1 = t28;
        r2 = 0;
        r14 = 0;
        if (t26 != 0) goto L_17c9bc;
    }
    *G<u32>(r6) = r8;
    t29 = *G<u32>(r6 - 8);
    r0 = t29;
    r6 = r6 - 8;
    if (t29 != 0) {
    L_17c9e0:
        t30 = *G<u32>(r0 + 4);
        t31 = (u32)sub_2F2ED4(r0);
        t32 = xr.r1;
        r4 = t30;
        r0 = t30;
        r1 = t32;
        r2 = 0;
        r14 = 0;
        if (t30 != 0) goto L_17c9e0;
    }
    *G<u32>(r6) = r8;
    t33 = *G<u32>(r6 - 8);
    r0 = t33;
    r6 = r6 - 8;
    if (t33 != 0) {
    L_17ca04:
        t34 = *G<u32>(r0 + 4);
        t35 = (u32)sub_2F2ED4(r0);
        t36 = xr.r1;
        r4 = t34;
        r0 = t34;
        r1 = t36;
        r2 = 0;
        r14 = 0;
        if (t34 != 0) goto L_17ca04;
    }
    *G<u32>(r6) = r8;
    t37 = *G<u32>(r6 - 8);
    r0 = t37;
    r6 = r6 - 8;
    if (t37 != 0) {
    L_17ca28:
        t38 = *G<u32>(r0 + 4);
        t39 = (u32)sub_2F2ED4(r0);
        t40 = xr.r1;
        r4 = t38;
        r0 = t38;
        r1 = t40;
        r2 = 0;
        r14 = 0;
        if (t38 != 0) goto L_17ca28;
    }
    *G<u32>(r6) = r8;
    t41 = *G<u32>(r6 - 0xc);
    r0 = t41;
    r6 = r6 - 0xc;
    if (t41 != 0) {
    L_17ca4c:
        t42 = *G<u32>(r0 + 4);
        t43 = (u32)sub_2F2ED4(r0);
        t44 = xr.r1;
        r4 = t42;
        r0 = t42;
        r1 = t44;
        r2 = 0;
        r14 = 0;
        if (t42 != 0) goto L_17ca4c;
    }
    *G<u32>(r6) = r8;
    return sub_40631C(r6 - 0x58, 0, 0, r3, f0, f1);
}

// 0x17ca7c: machine-generated draft
// not decompiled yet: sub_17CADC, sub_17CCF4, sub_2F2BA4
GFUNC(0x17ca7c, u32, sub_17CA7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t3{}, t4{}, t5{}, t6{};
    t3 = (u32)sub_2F2BA4(r0, *G<u32>(*G<u32>(r0 + 0xf0) + 0x78), 0, 0, f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        t4 = *G<u8>(r4 + 0xf4);
        r0 = t4;
        if (t4 != 0) {
            t5 = (u32)sub_17CCF4(r4, 0, 0, 0, f0);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t6 = (u32)sub_17CADC(r4, 0x57, 0, 0, f0);
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        return vcall(r4, 6, 0, r2, r3);
    }
    return r0;
}

// 0x17ca80: machine-generated draft
// not decompiled yet: sub_17CADC, sub_17CCF4, sub_2F2BA4
GFUNC(0x17ca80, u32, sub_17CA80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t3{}, t4{}, t5{}, t6{};
    t3 = (u32)sub_2F2BA4(r0, *G<u32>(*G<u32>(r0 + 0xf0) + 0x78), 0, 0, f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        t4 = *G<u8>(r4 + 0xf4);
        r0 = t4;
        if (t4 != 0) {
            t5 = (u32)sub_17CCF4(r4, 0, 0, 0, f0);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t6 = (u32)sub_17CADC(r4, 0x57, 0, 0, f0);
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        return vcall(r4, 6, 0, r2, r3);
    }
    return r0;
}

// 0x17cadc: machine-generated draft
// not decompiled yet: sub_2F29C4, sub_2F29E4, sub_2F2A64, sub_2F2AB0, sub_2F2ACC, sub_2F2AE0, sub_2F2B90, sub_2F2EF8, sub_2F4C20, sub_2F5220, sub_303F0C, sub_303F58, sub_303FB4, sub_306494, sub_3064A4, sub_30804C, sub_30845C, sub_309330, sub_31B9F4
GFUNC(0x17cadc, u32, sub_17CADC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t3{}, t30{}, t31{}, t32{}, t34{}, t37{}, t38{}, t39{}, t4{}, t40{}, t9{};
    float t19{}, t20{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = (u32)sub_2F2B90(0);
    t2 = (u32)sub_306494();
    t3 = (u32)sub_30845C(fr + 4, t2, 0, 0, f0);
    t4 = (u32)sub_309330(fr + 4);
    *G<u32>(fr + 0x30) = *G<u32>(t4);
    *G<u32>(fr + 0x34) = *G<u32>(t4 + 4);
    *G<u32>(fr + 0x38) = *G<u32>(t4 + 8);
    t9 = (u32)sub_2F2AE0(fr + 0x20, *G<u32>(r0 + 0xf0), 0, 0);
    *G<float>(fr + 0x3c) = *G<float>(fr + 0x20) * 400.0f;
    *G<float>(fr + 0x40) = *G<float>(fr + 0x24) * 400.0f;
    *G<float>(fr + 0x44) = *G<float>(fr + 0x28) * 400.0f;
    t13 = (u32)sub_31B9F4(fr + 0x30, fr + 0x3c, fr + 0x30);
    *G<u32>(fr + 0) = 0;
    t14 = (u32)sub_2F4C20(fr + 4, fr + 0x30, 0, 0, 2.0f, 0.0f, *G<u32>(fr + 0));
    t16 = *G<u32>(*G<u32>(r0 + 0xf0) + 0x10);
    t17 = *G<u32>(t16 + 0x10);
    r5 = r0;
    r6 = r1;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r4 = t16;
    r0 = t17;
    r1 = 0;
    if ((t17 & 8) != 0) {
        t18 = (u32)sub_2F2EF8(r4 + 0x2c, r4 + 0x38, r2, r3);
        r1 = 0;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t19 = *G<float>(r4 + 0x30);
    *G<u32>(fr + 0) = 1;
    t20 = (((s32)f2u((t19 + 3.1415927410125732f)) > (s32)0x40c90fdb) ? ((t19 + 3.1415927410125732f) - (((s32)f2u((t19 + 3.1415927410125732f)) > (s32)0x40c90fdb) ? 6.2831854820251465f : 3.1415927410125732f)) : (t19 + 3.1415927410125732f));
    t21 = (u32)sub_3064A4(fr + 4, 5, 0, 0, t20, 0.30000001192092896f, *G<u32>(fr + 0));
    t22 = (u32)sub_2F2ACC(fr + 4);
    r1 = 0;
    f16 = 0.30000001192092896f;
    r3 = 0;
    r2 = 0;
    r0 = t22;
    r14 = 0;
    if (t22 != 0) {
        t23 = (u32)sub_2F2AB0(fr + 4, 0x26, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r1 = 0;
        r0 = t23;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t24 = (u32)sub_2F2AB0(fr + 4, 3, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r1 = 0;
        r0 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t25 = *G<u32>(r5 + 0xf0);
    t26 = *G<u32>(0x5361e4);
    t28 = (u32)sub_2F2A64(t26, *G<u32>(t25 + 0x78), r2, r3, f0);
    r1 = 0;
    r0 = t28;
    r4 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 0.5f;
    if (t28 != 0) {
        t30 = (u32)sub_2F29E4(*G<u32>(r4 + 0xc), 0, 0, 0, 0.800000011920929f, f1, 0, 0, 0.0f, f3);
        f16 = f0;
        r0 = t30;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t31 = (u32)sub_2F5220(0, 0, 0, 0, f0);
        r0 = t31;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t32 = (u32)sub_303FB4(r6, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t34 = (u32)sub_303F58(2, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t37 = (u32)sub_2F29C4(*G<u32>(*G<u32>(r5 + 0xf0) + 0x78), 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t38 = (u32)sub_303F0C();
    t39 = (u32)sub_2F2B90(1);
    t40 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t40;
}

// 0x17ccf4: machine-generated draft
// not decompiled yet: sub_198CA0, sub_2F29C4, sub_2F29E4, sub_2F2A64, sub_2F2AB0, sub_2F2ACC, sub_2F2AE0, sub_2F2B90, sub_2F2EF8, sub_2F4C20, sub_2F5220, sub_303F0C, sub_303F58, sub_303F78, sub_303FB4, sub_306494, sub_3064A4, sub_30804C, sub_30845C, sub_309330, sub_31B9F4
GFUNC(0x17ccf4, u32, sub_17CCF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t9{};
    float t19{}, t20{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = (u32)sub_2F2B90(0);
    t2 = (u32)sub_306494();
    t3 = (u32)sub_30845C(fr + 4, t2, 0, 0, f0);
    t4 = (u32)sub_309330(fr + 4);
    *G<u32>(fr + 0x30) = *G<u32>(t4);
    *G<u32>(fr + 0x34) = *G<u32>(t4 + 4);
    *G<u32>(fr + 0x38) = *G<u32>(t4 + 8);
    t9 = (u32)sub_2F2AE0(fr + 0x20, *G<u32>(r0 + 0xf0), 0, 0);
    *G<float>(fr + 0x3c) = *G<float>(fr + 0x20) * 400.0f;
    *G<float>(fr + 0x40) = *G<float>(fr + 0x24) * 400.0f;
    *G<float>(fr + 0x44) = *G<float>(fr + 0x28) * 400.0f;
    t13 = (u32)sub_31B9F4(fr + 0x30, fr + 0x3c, fr + 0x30);
    *G<u32>(fr + 0) = 0;
    t14 = (u32)sub_2F4C20(fr + 4, fr + 0x30, 0, 0, 2.0f, 0.0f, *G<u32>(fr + 0));
    t16 = *G<u32>(*G<u32>(r0 + 0xf0) + 0x10);
    t17 = *G<u32>(t16 + 0x10);
    r5 = r0;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r4 = t16;
    r0 = t17;
    if ((t17 & 8) != 0) {
        t18 = (u32)sub_2F2EF8(r4 + 0x2c, r4 + 0x38, r2, r3);
        r1 = 0;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t19 = *G<float>(r4 + 0x30);
    *G<u32>(fr + 0) = 1;
    t20 = (((s32)f2u((t19 + 3.1415927410125732f)) > (s32)0x40c90fdb) ? ((t19 + 3.1415927410125732f) - (((s32)f2u((t19 + 3.1415927410125732f)) > (s32)0x40c90fdb) ? 6.2831854820251465f : 3.1415927410125732f)) : (t19 + 3.1415927410125732f));
    t21 = (u32)sub_3064A4(fr + 4, 5, 0, 0, t20, 0.30000001192092896f, *G<u32>(fr + 0));
    t22 = (u32)sub_2F2ACC(fr + 4);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t22;
    r14 = 0;
    if (t22 != 0) {
        t23 = (u32)sub_2F2AB0(fr + 4, 0x26, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r1 = 0;
        r0 = t23;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t24 = (u32)sub_2F2AB0(fr + 4, 3, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r1 = 0;
        r0 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t25 = *G<u32>(r5 + 0xf0);
    t26 = *G<u32>(0x5361e4);
    t28 = (u32)sub_2F2A64(t26, *G<u32>(t25 + 0x78), r2, r3, f0);
    r1 = 0;
    r0 = t28;
    f16 = 0.5f;
    r4 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t28 != 0) {
        t30 = (u32)sub_2F29E4(*G<u32>(r4 + 0xc), 0, 0, 0, 0.800000011920929f, f1, 0, 0, 0.0f, f3);
        r0 = t30;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t31 = (u32)sub_2F5220(0, 0, 0, 0, f16);
        r0 = t31;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t32 = (u32)sub_303FB4(0x4b, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t34 = (u32)sub_303F78(0xff, 0xff, 0xff, 2);
    t35 = (u32)sub_303F58(2, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t38 = (u32)sub_2F29C4(*G<u32>(*G<u32>(r5 + 0xf0) + 0x78), 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t39 = (u32)sub_303F0C();
    t40 = (u32)sub_2F2B90(1);
    t41 = (u32)sub_198CA0(1);
    t42 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t42;
}

// 0x17cf24: machine-generated draft
// not decompiled yet: sub_2F295C
GFUNC(0x17cf24, u32, sub_17CF24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(fr + 4) = fr + 8;
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_2F295C(r0, 0x1100000, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(t1) = 0x4c76f0;
    *G<u32>(t1 + 0xf0) = 0;
    *G<u8>(t1 + 0xf4) = 0;
    return t1;
}

// 0x17cf68: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x17cf68, u32, sub_17CF68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x17cf78: machine-generated draft
GFUNC(0x17cf78, u32, sub_17CF78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    t2 = *G<u16>(*G<u32>(r0 + 0x2c) + 0x50);
    t3 = (((t2 != 0x52) && (t2 != 0x53)) ? 0 : (((t2 == 0x52) || (t2 == 0x53)) ? 1 : t2));
    return t3;
}

// 0x17cf94: machine-generated draft
// not decompiled yet: sub_2F28FC, sub_2F9778, sub_2FD050, sub_2FE4A8, sub_303FB4, sub_306494, sub_30921C
GFUNC(0x17cf94, u32, sub_17CF94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t11{}, t12{}, t14{}, t2{}, t3{}, t5{}, t8{}, t9{};
    t1 = (u32)sub_306494();
    t2 = (u32)sub_2FE4A8(t1, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t3 = (u32)sub_303FB4(0x5e, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_30921C(r0 + 0x10, 0x53, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2F9778(r0 + 0x10, 0x3e);
    t9 = *G<u32>(r0 + 0x28);
    t11 = (u32)sub_2F28FC(*G<u32>(0x530640) + 0x4a0, t9, 0);
    t12 = (u32)sub_303FB4(0x23, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t14 = (u32)sub_2FD050(t11, 1, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r0 + 8) = 0;
    return t11;
}

// 0x17d040: machine-generated draft
GFUNC(0x17d040, u32, sub_17D040, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    t2 = *G<u16>(*G<u32>(r0 + 0x2c) + 0x50);
    r1 = t2;
    if (!((t2 == 0x52) || (t2 == 0x53))) {
        return vcallx(r0, 6, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x17d064: machine-generated draft
// not decompiled yet: sub_307B40, sub_307F4C, sub_30A6B4
GFUNC(0x17d064, u32, sub_17D064, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_307B40(r0, r1);
    *G<u32>(t1) = 0x4c7714;
    t2 = (u32)sub_30A6B4(t1 + 0x10, 0);
    *G<u32>(t2 + 0x18) = r2;
    *G<u32>(t2 + 0x1c) = r3;
    t3 = *G<u16>(r3 + 0x50);
    if ((t3 == 0x52) || (t3 == 0x53)) { *G<u8>(t2 - 8) = (((t3 == 0x52) || (t3 == 0x53)) ? 0 : t3); }
    t4 = (u32)sub_307F4C(t2, r3);
    return t2 - 0x10;
}

// 0x17d0bc: machine-generated draft
// not decompiled yet: sub_309284, sub_321AB0
GFUNC(0x17d0bc, u32, sub_17D0BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4c7714;
    t1 = (u32)sub_309284(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x17d0dc: machine-generated draft
// not decompiled yet: sub_26EEA0, sub_2F26B0, sub_2F27D4
GFUNC(0x17d0dc, u32, sub_17D0DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_17d168{};
    if (r1 >= 0xc) return r0;
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + (r1 << 4));
    t3 = *G<u32>((t1 + (r1 << 4)) + 0xc);
    *G<u16>(t2 + (t3 << 1)) = r2;
    t4 = *G<u32>((t1 + (r1 << 4)) + 4);
    t5 = *G<u32>((t1 + (r1 << 4)) + 0xc);
    *G<u8>(t4 + t5) = r3;
    t6 = *G<u32>((t1 + (r1 << 4)) + 0xc);
    *G<u32>((t1 + (r1 << 4)) + 0xc) = t6 + 1;
    t7 = *G<u32>((t1 + (r1 << 4)) + 8);
    if ((t6 + 1) == t7) { *G<u32>((t1 + (r1 << 4)) + 0xc) = (((t6 + 1) == t7) ? 0 : (t6 + 1)); }
    r12 = t1 + (r1 << 4);
    r4 = t5;
    r5 = t3;
    r2 = (((t6 + 1) == t7) ? 0 : (t6 + 1));
    r3 = t7;
    if (r1 == 0) {
        t8 = *G<u32>(r0);
        t9 = *G<u32>(t8);
        r5 = t8;
        r1 = 0x8a;
        r7 = 0x8b;
        r6 = 0x8c;
        r0 = t9;
        if (t9 != 0) {
            t10 = *G<u32>(r5 + 0xc);
            t12 = (u32)sub_26EEA0(*G<u32>(0x530640), r1, t10);
            t13 = xr.r1;
            t14 = *G<u32>(r5 + 8);
            r8 = 0x530640;
            r2 = 0;
            r0 = t14;
            r1 = t13;
            r3 = 0;
            r14 = 0;
            r4 = 0;
            if (t14 > 0) {
            L_17d168:
                t15 = *G<u32>(r5);
                t17 = (u32)sub_2F27D4(*G<u32>(r8), r7, r4, t15 + (r4 << 1));
                t18 = *G<u32>(r5 + 4);
                t20 = (u32)sub_2F26B0(*G<u32>(r8), r6, r4, t18 + r4);
                t21 = *G<u32>(r5 + 8);
                cnd_17d168 = t21 > (r4 + 1);
                r0 = t21;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                r4 = r4 + 1;
                if (cnd_17d168) goto L_17d168;
            }
        }
    }
    return r0;
}

// 0x17d1b0: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x17d1b0, u32, sub_17D1B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_17d1c4{};
    r6 = r0;
    r4 = 0;
    r8 = 0x4ec440;
    r7 = 1;
L_17d1c4:
    t1 = *G<u32>(r8);
    t3 = *G<u32>(*G<u32>(t1 + 0x9a4));
    if (t3 > r4) { *G<u32>(t1 + 0x9ac) = r4; }
    if (t3 > r4) { *G<u8>(t1 + 0x9b4) = r7; }
    t4 = (u32)sub_309A20(t1 + 0x9a0, ((t3 <= r4) ? 0xffffffff : r4));
    t5 = xr.r1;
    *G<u32>(t1 + 0x9b0) = t4;
    t6 = *G<u8>(t4 + 0x2b);
    if (t6 == 2) { t7 = *G<u32>(r6 + 4); }
    if (t6 == 2) { *G<u8>(((t6 == 2) ? t7 : t6) + r4) = r7; }
    cnd_17d1c4 = (s32)(r4 + 1) < (s32)0x25;
    r1 = t5;
    r0 = ((t6 == 2) ? t7 : t6);
    r5 = t1 + 0x9a0;
    r2 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_17d1c4) goto L_17d1c4;
    return r0;
}

// 0x17d218: machine-generated draft
// not decompiled yet: sub_26F0B4, sub_2F2464, sub_2F2588
GFUNC(0x17d218, u32, sub_17D218, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_17d258{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    r1 = 0x8a;
    r7 = 0x8b;
    r5 = t1;
    r6 = 0x8c;
    r0 = t2;
    if (t2 != 0) {
        t4 = (u32)sub_26F0B4(*G<u32>(0x530640), r1);
        t5 = xr.r1;
        *G<u32>(r5 + 0xc) = t4;
        t6 = *G<u32>(r5 + 8);
        r8 = 0x530640;
        r0 = t6;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        if (t6 > 0) {
        L_17d258:
            t7 = *G<u32>(r5);
            t9 = (u32)sub_2F2588(*G<u32>(r8), r7, r4, t7 + (r4 << 1));
            t10 = *G<u32>(r5 + 4);
            t12 = (u32)sub_2F2464(*G<u32>(r8), r6, r4, t10 + r4);
            t13 = *G<u32>(r5 + 8);
            cnd_17d258 = t13 > (r4 + 1);
            r0 = t13;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_17d258) goto L_17d258;
        }
    }
    return r0;
}

// 0x17d2a0: machine-generated draft
GFUNC(0x17d2a0, u32, sub_17D2A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r1 < 0x25) {
        t1 = *G<u32>(r0 + 4);
        *G<u8>(t1 + r1) = 1;
        r2 = t1;
        r0 = 1;
    }
    return r0;
}

// 0x17d2b8: machine-generated draft
GFUNC(0x17d2b8, u32, sub_17D2B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t4{};
    bool cnd_17d2dc{};
    if (r1 < 0xc) {
        t1 = *G<u32>(r0);
        t2 = *G<u32>((t1 + (r1 << 4)) + 8);
        r0 = ((t2 != 0) ? 0 : t1);
        r3 = 0;
        r1 = t1 + (r1 << 4);
        r2 = t2;
        if (t2 != 0) {
        L_17d2dc:
            *G<u16>(*G<u32>(r1) + (r0 << 1)) = r3;
            t4 = *G<u32>(r1 + 4);
            *G<u8>(t4 + r0) = r3;
            cnd_17d2dc = r2 != 1;
            r12 = t4;
            r2 = r2 - 1;
            r0 = r0 + 1;
            if (cnd_17d2dc) goto L_17d2dc;
        }
        *G<u32>(r1 + 0xc) = r3;
    }
    return r0;
}

// 0x17d304: machine-generated draft
// not decompiled yet: sub_26EEA0, sub_2F27D4
GFUNC(0x17d304, u32, sub_17D304, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t4{}, t6{};
    bool cnd_17d318{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u16>(fr + 0) = 0;
    r0 = 0;
    r5 = 0x530640;
    r4 = 0;
L_17d318:
    t2 = (u32)sub_2F27D4(*G<u32>(r5), 0x8b, r4, fr + 0);
    t4 = (u32)sub_2F27D4(*G<u32>(r5), 0x8c, r4, fr + 0);
    cnd_17d318 = (s32)(r4 + 1) < (s32)0x18;
    r3 = 0;
    r0 = t4;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_17d318) goto L_17d318;
    t6 = (u32)sub_26EEA0(*G<u32>(r5), 0x8a, 0);
    return t6;
}

// 0x17d364: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_31F33C, sub_31F940
GFUNC(0x17d364, u32, sub_17D364, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_17d3c0{};
    *G<u32>(r0) = 0;
    t1 = (u32)sub_31F940(0xc8, 0, 0, r3);
    r6 = r0;
    r9 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        *G<u32>(r0) = 0x10;
        *G<u32>(r0 + 4) = 0xc;
        t2 = (u32)sub_31F1A0(r0 + 8, 0x17ffdc, 0x10, 0xc);
        r2 = 0;
        r4 = r0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t2;
    }
    *G<u32>(r6) = r0;
    r4 = 0;
    goto L_17d3c0;
L_17d3b8:
    if (r4 == 0xa) goto L_17d42c;
L_17d3c0:
    t3 = *G<u32>(r6);
    t4 = (u32)sub_31F940(0x30, 0, 0, r3);
    *G<u32>(t3 + (r4 << 4)) = t4;
    t5 = (u32)sub_31F940(0x18, 0, 0, 0);
    *G<u32>((t3 + (r4 << 4)) + 4) = t5;
    *G<u32>((t3 + (r4 << 4)) + 8) = 0x18;
    *G<u32>((t3 + (r4 << 4)) + 0xc) = r9;
    *G<u32>(*G<u32>(t3 + (r4 << 4))) = r9;
    t7 = *G<u32>((t3 + (r4 << 4)) + 4);
    *G<u32>(t7) = r9;
    cnd_17d3c0 = (s32)(r4 + 1) < (s32)0xc;
    r0 = t7;
    r7 = 0x18;
    r1 = (t3 + (r4 << 4)) + 4;
    r5 = t3 + (r4 << 4);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_17d3c0) goto L_17d3b8;
    t8 = (u32)sub_31F940(0x25, 0, 0, r3);
    *G<u32>(r6 + 4) = t8;
    t9 = (u32)sub_31F33C(t8, 0x25);
    return r6;
L_17d42c:
    t10 = *G<u32>(r6);
    t11 = (u32)sub_31F940(8, 0, 0, r3);
    *G<u32>(t10 + 0xa0) = t11;
    t12 = (u32)sub_31F940(4, 0, 0, 0);
    *G<u32>(t10 + 0xa4) = t12;
    *G<u32>(t10 + 0xa8) = 4;
    *G<u32>(t10 + 0xac) = r9;
    *G<u32>(*G<u32>(t10 + 0xa0)) = r9;
    t14 = *G<u32>(t10 + 0xa4);
    *G<u32>(t14) = r9;
    r4 = 0xb;
    r5 = 4;
    r0 = t14;
    r1 = t10 + 0xa4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_17d3b8;
}

// 0x17d474: machine-generated draft
// not decompiled yet: sub_3218D4, sub_322B4C
GFUNC(0x17d474, u32, sub_17D474, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0);
    if (t1 != 0) { t2 = (u32)sub_3218D4(t1, ((t1 != 0) ? 0x17ffec : r1), r2, r3); }
    t3 = *G<u32>(r0 + 4);
    if (t3 != 0) { t4 = (u32)sub_322B4C(t3, 0, 0, r3); }
    return r0;
}

// 0x17d4a4: machine-generated draft
// not decompiled yet: sub_17D2B8, sub_17DF68, sub_1A1ACC, sub_1C9420, sub_2F1D58, sub_2F1E08, sub_2F1ED0, sub_2F2200, sub_2F22AC, sub_2F22D0, sub_2F23C0, sub_2F82F4, sub_2FE4A8, sub_305B98, sub_307DD8, sub_308540, sub_308790, sub_309A20, sub_30A1DC, sub_3150D4, sub_31F1A0, sub_31F940, sub_322B4C, sub_3CBBE8, sub_3FE6E8
GFUNC(0x17d4a4, u32, sub_17D4A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t109{}, t11{}, t110{}, t112{}, t114{}, t115{}, t116{}, t118{}, t119{}, t120{}, t121{}, t122{}, t123{}, t124{}, t127{}, t128{}, t13{}, t131{}, t132{}, t14{}, t15{}, t17{}, t19{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t35{}, t36{}, t38{}, t39{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t67{}, t68{}, t69{}, t70{}, t72{}, t73{}, t74{}, t76{}, t77{}, t79{}, t8{}, t80{}, t82{}, t83{}, t85{}, t87{}, t88{}, t90{}, t93{}, t94{}, t95{}, t98{};
    u64 t71{}, t75{};
    float t117{}, t126{}, t91{}, t92{};
    bool cnd_17d6a8{}, cnd_17d6b4{}, cnd_17d75c{}, cnd_17d80c{}, cnd_17d934{}, cnd_17da58{}, cnd_17dae4{}, cnd_17dbdc{}, cnd_17dcc8{};
    const Frame fr(344);   // 344 bytes of locals
    *G<u32>(fr + 300) = r0;
    *G<u32>(fr + 304) = r1;
    *G<u32>(fr + 0xf0) = *G<u8>(*G<u32>(0x530640) + 0x405);
    t3 = (u32)sub_305B98();
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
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
    t5 = *G<u32>(fr + 0x130);
    t6 = (u32)sub_308540(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x31c) = t6;
    t8 = (u32)sub_2F23C0(t5, t6);
    if (t8 == 0) { *G<u32>(r0 + 0x31c) = 0xffffffff; }
    t10 = (u32)sub_308790(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x320) = t10;
    t11 = (u32)sub_2F23C0(t5, t10);
    if (t11 == 0) { *G<u32>(r0 + 0x320) = 0xffffffff; }
    t13 = (u32)sub_308790(0, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x324) = t13;
    t14 = (u32)sub_2F23C0(t5, t13);
    if (t14 == 0) { *G<u32>(r0 + 0x324) = 0xffffffff; }
    t15 = *G<u32>(r0 + 0x310);
    if (t15 != t3) { *G<u32>(((t15 != t3) ? (r0 + 0x30c) : t15)) = 0; }
    if (t15 != t3) { *G<u32>(((t15 != t3) ? (r0 + 0x30c) : t15) + 4) = t3; }
    t17 = (u32)sub_2F82F4();
    t19 = *G<u32>(r0 + 0x148);
    r4 = r0;
    r8 = 0;
    r7 = 0x530640;
    r1 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r10 = t3;
    r6 = t5;
    r9 = 0xffffffff;
    r0 = t17;
    if (t19 != t17) {
        *G<u32>(r4 + 0x144) = r5;
        *G<u32>(r4 + 0x148) = r0;
        *G<u32>(r4 + 0x30c) = r5;
    }
    t21 = (u32)sub_3CBBE8();
    t23 = (u32)sub_2F22D0(*G<u32>(r7) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t21 - t23;
    if ((s32)(t21 - t23) > (s32)0) {
        t24 = (u32)sub_31F940(r6 << 4, 0, 0, r3);
        r0 = t24;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t24 != 0) {
            t25 = (u32)sub_31F1A0(r0, 0x197aa4, 0x10, r6);
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r0 = t25;
            r14 = 0;
        }
        *G<u32>(r4 + 0x314) = r0;
        *G<u32>(r4 + 0x318) = 0;
        r0 = 0;
        r5 = 8;
    L_17d640:
        if ((s32)r5 >= (s32)0) {
            t26 = *G<u32>(r4 + 0x31c);
            if (t26 != r5) { t27 = *G<u32>(r4 + 0x320); }
            if ((t26 != r5) && (((t26 != r5) ? t27 : r1) != r5)) { t28 = *G<u32>(r4 + 0x324); }
            t29 = (((t26 != r5) && (((t26 != r5) ? t27 : r1) != r5)) ? t28 : ((t26 != r5) ? t27 : r1));
            t30 = (((t26 != r5) && (((t26 != r5) ? t27 : r1) != r5)) ? (t29 == r5) : ((t26 == r5) || (((t26 != r5) ? t27 : r1) == r5)));
            r0 = t26;
            r1 = t29;
            if (t30 != 0) goto L_17d6a8;
        }
        t32 = (u32)sub_2F22AC(0, r5);
        if (t32 != 0) { t33 = *G<u32>(r4 + 0x318); }
        r0 = ((t32 != 0) ? t33 : t32);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (!((t32 != 0) ? ((s32)r6 <= (s32)((t32 != 0) ? t33 : t32)) : ((s32)t32 <= (s32)0))) {
            t35 = (u32)sub_2F2200(*G<u32>(r4 + 0x314) + (r0 << 4), (u32)(u16)r5, 0xa, 0, f0, f1, 0, 0, f2, f3);
            t36 = *G<u32>(r4 + 0x318);
            *G<u32>(r4 + 0x318) = t36 + 1;
            r1 = 0;
            r2 = 0;
            r0 = t36 + 1;
            r3 = 0;
            r14 = 0;
        }
    L_17d6a8:
        cnd_17d6a8 = (s32)(r5 + 1) < (s32)0xbc;
        r5 = r5 + 1;
        if (cnd_17d6a8) goto L_17d640;
        t38 = *G<u32>(*G<u32>(0x4ec440) + 0xa4c);
        if (t38 != 0) { t39 = *G<u32>(t38); }
        cnd_17d6b4 = (s32)((t38 == 0) ? 0 : ((t38 != 0) ? t39 : r9)) <= (s32)0;
        r0 = t38;
        r5 = 0;
        r9 = ((t38 == 0) ? 0 : ((t38 != 0) ? t39 : r9));
        if (!(cnd_17d6b4)) {
        L_17d6d8:
            t40 = *G<u32>(0x4ec440);
            t42 = *G<u32>(*G<u32>(t40 + 0xa4c));
            if (t42 > r5) { *G<u32>(t40 + 0xa54) = r5; }
            if (t42 > r5) { *G<u8>(t40 + 0xa5c) = ((t42 > r5) ? 1 : t42); }
            t43 = (u32)sub_309A20(t40 + 0xa48, ((t42 <= r5) ? 0xffffffff : r5));
            t44 = xr.r1;
            *G<u32>(t40 + 0xa58) = t43;
            t45 = *G<u32>(t43);
            r0 = t45;
            r1 = t44;
            r6 = t40 + 0xa48;
            r2 = 0;
            r14 = 0;
            r7 = t43;
            if (t45 == r10) {
                t46 = *G<u32>(r4 + 0x144);
                r2 = t46;
                r0 = (((s32)t46 <= (s32)0) ? 0 : r0);
                if ((s32)t46 > (s32)0) {
                    r0 = r2 & 1;
                    r1 = 0;
                    if ((s32)(r2 & 1) > (s32)0) {
                    L_17d744:
                        t47 = *G<u32>((r4 + (r1 << 4)) + 0x48);
                        r3 = t47;
                        if (t47 == r5) {
                            r0 = r4 + (r1 << 4);
                            goto L_17d784;
                        }
                        cnd_17d75c = (s32)r0 > (s32)(r1 + 1);
                        r1 = r1 + 1;
                        if (cnd_17d75c) goto L_17d744;
                    }
                }
                if ((s32)r0 >= (s32)r2) goto L_17d818;
            L_17d770:
                t48 = *G<u32>((r4 + (r0 << 4)) + 0x48);
                r1 = r4 + (r0 << 4);
                r3 = t48;
                if (t48 != r5) goto L_17d78c;
                r0 = r4 + (r0 << 4);
            L_17d784:
                r6 = r0 + 0x44;
                goto L_17d7a0;
            L_17d78c:
                t49 = *G<u32>(r1 + 0x58);
                r3 = t49;
                if (t49 != r5) goto L_17d80c;
                r6 = (r4 + (r0 << 4)) + 0x54;
                r0 = r4 + (r0 << 4);
            L_17d7a0:
                if (r6 == 0) goto L_17d818;
                t50 = *G<u32>(r6);
                r1 = t50;
                if ((s32)t50 < (s32)0) goto L_17d818;
                t52 = (u32)sub_2F22AC(0, r1);
                r0 = t52;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t52 == 0) goto L_17d818;
                t53 = *G<u32>(r6);
                r0 = t53;
                if ((s32)t53 >= (s32)0) {
                    t54 = *G<u32>(r4 + 0x31c);
                    if (t54 != r0) { t55 = *G<u32>(r4 + 0x320); }
                    if ((t54 != r0) && (((t54 != r0) ? t55 : t54) != r0)) { t56 = *G<u32>(r4 + 0x324); }
                    t57 = (((t54 != r0) && (((t54 != r0) ? t55 : t54) != r0)) ? t56 : ((t54 != r0) ? t55 : t54));
                    t58 = (((t54 != r0) && (((t54 != r0) ? t55 : t54) != r0)) ? (t57 == r0) : ((t54 == r0) || (((t54 != r0) ? t55 : t54) == r0)));
                    r1 = t57;
                    if (t58 != 0) goto L_17d818;
                }
            L_17d7fc:
                *G<u32>((fr + 0x10) + (r8 << 2)) = r5;
                r0 = fr + 0x10;
                r8 = r8 + 1;
                goto L_17da58;
            L_17d80c:
                cnd_17d80c = (s32)r2 > (s32)(r0 + 2);
                r0 = r0 + 2;
                if (cnd_17d80c) goto L_17d770;
            L_17d818:
                *G<u32>(fr + 0xac) = *G<u32>(r4 + 0x144);
                *G<u32>(fr + 0x94) = 0;
                t60 = (u32)sub_17DF68(r4, r5, r2);
                r0 = t60;
                r11 = 0;
                r6 = 0xffffffff;
                r1 = r5;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t60 != 0) {
                    *G<u32>(r0) = r6;
                    *G<u32>(r0 + 4) = r5;
                    *G<u32>(r0 + 8) = r11;
                    t61 = *G<u32>(fr + 0x94);
                    *G<u32>(r0 + 0xc) = t61;
                    r1 = t61;
                } else {
                    t62 = *G<u32>(r4 + 0x144);
                    r0 = t62;
                    if ((s32)t62 < (s32)0x10) {
                        t63 = *G<u32>(fr + 0x94);
                        *G<u32>((r4 + (r0 << 4)) + 0x44) = r6;
                        *G<u32>((r4 + (*G<u32>(r4 + 0x144) << 4)) + 0x48) = r5;
                        *G<u32>((r4 + (*G<u32>(r4 + 0x144) << 4)) + 0x4c) = r11;
                        *G<u32>((r4 + (*G<u32>(r4 + 0x144) << 4)) + 0x50) = t63;
                        t67 = *G<u32>(r4 + 0x144);
                        *G<u32>(r4 + 0x144) = t67 + 1;
                        r0 = t67;
                        r2 = t63;
                        r1 = t67 + 1;
                    }
                }
                t68 = (u32)sub_30A1DC();
                t69 = *G<u32>(t68);
                t70 = *G<u32>(t68 + 4);
                t71 = (u64)t69 * (u64)0x6c078965;
                t72 = (((t69 * 0x5d588b65) + ((t70 * 0x6c078965) + (u32)(t71 >> 32))) + 0) + (((0x269ec3 + (u32)t71) < 0x269ec3) ? 1 : 0);
                *G<u32>(t68) = 0x269ec3 + (u32)t71;
                *G<u32>(t68 + 4) = t72;
                t73 = *G<u32>(t68 + 4);
                t74 = *G<u8>(r7 + 0x10);
                t75 = (u64)t73 * (u64)0x64;
                r0 = (u32)(t75 >> 32);
                r14 = 0;
                r2 = (u32)t75;
                r1 = t74;
                r12 = t70;
                r3 = 0x5d588b65;
                r6 = (u32)t71;
                r11 = (u32)(t71 >> 32);
                if (t74 > (u32)(t75 >> 32)) {
                    *G<u32>(fr + 0) = 0;
                    t76 = *G<u16>(r7 + 0xe);
                    t77 = *G<u16>(r7 + 0xc);
                    t79 = (u32)sub_2F1ED0(*G<u32>(0x52a818), t77, t76, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
                    r0 = t79;
                    r2 = 0;
                    r1 = 0;
                    r7 = 0x52a818;
                    r3 = 0;
                    r14 = 0;
                    r6 = t79;
                    if ((s32)t79 >= (s32)0) {
                        t80 = *G<u32>(r4 + 0x144);
                        r2 = t80;
                        r0 = fr + 0xb0;
                        r1 = fr + 0x50;
                        r3 = (((s32)t80 > (s32)0) ? (r4 + 0x44) : r3);
                        r12 = (((s32)t80 > (s32)0) ? (r4 + 0x50) : r12);
                        if ((s32)t80 > (s32)0) {
                        L_17d934:
                            *G<u32>(r0) = *G<u32>(r3);
                            t82 = *G<u32>(r12);
                            *G<u32>(r1) = t82;
                            cnd_17d934 = r2 != 1;
                            r11 = t82;
                            r3 = r3 + 0x10;
                            r2 = r2 - 1;
                            r0 = r0 + 4;
                            r12 = r12 + 0x10;
                            r1 = r1 + 4;
                            if (cnd_17d934) goto L_17d934;
                        }
                        *G<u32>(fr + 0) = fr + 0xb0;
                        *G<u32>(fr + 4) = fr + 0x50;
                        *G<u32>(fr + 8) = fr + 0x98;
                        *G<u32>(fr + 0xc) = fr + 0xa8;
                        t83 = *G<u32>(fr + 0xac);
                        t85 = (u32)sub_1C9420(*G<u32>(r7), r6, t83, 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                        r3 = 0;
                        r2 = 0;
                        r0 = t85;
                        r11 = fr + 0xa8;
                        r1 = 0;
                        r14 = 0;
                        if (t85 == 0) {
                            t87 = (u32)sub_17D2B8(*G<u32>(0x530640) + 0x44, 0xa);
                            *G<u32>(fr + 0) = fr + 0xb0;
                            *G<u32>(fr + 4) = fr + 0x50;
                            *G<u32>(fr + 8) = fr + 0x98;
                            *G<u32>(fr + 0xc) = r11;
                            t88 = *G<u32>(r4 + 0x144);
                            t90 = (u32)sub_1C9420(*G<u32>(r7), r6, t88, 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                            r0 = t90;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            if (t90 == 0) goto L_17da58;
                        }
                        t91 = *G<float>(fr + 0x98);
                        t92 = *G<float>(fr + 0xa8);
                        t93 = (u32)sub_17DF68(r4, r5, r2);
                        f1 = t91;
                        f0 = t92;
                        r1 = r5;
                        r0 = t93;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t93 != 0) {
                            *G<float>(r0) = f1;
                            *G<u32>(r0 + 4) = r5;
                            *G<u32>(r0 + 8) = r6;
                            *G<float>(r0 + 0xc) = f0;
                            r1 = r0 + 4;
                            goto L_17d7fc;
                        }
                        t94 = *G<u32>(r4 + 0x144);
                        r0 = t94;
                        if ((s32)t94 >= (s32)0x10) goto L_17d7fc;
                        *G<float>((r4 + (r0 << 4)) + 0x44) = f1;
                        t95 = *G<u32>(r4 + 0x144);
                        *G<u32>((r4 + (t95 << 4)) + 0x48) = r5;
                        *G<u32>((r4 + (*G<u32>(r4 + 0x144) << 4)) + 0x4c) = r6;
                        *G<float>((r4 + (*G<u32>(r4 + 0x144) << 4)) + 0x50) = f0;
                        t98 = *G<u32>(r4 + 0x144);
                        *G<u32>(r4 + 0x144) = t98 + 1;
                        r0 = t98;
                        r2 = t95;
                        r1 = t98 + 1;
                        goto L_17d7fc;
                    }
                }
            }
        L_17da58:
            cnd_17da58 = (s32)(r5 + 1) < (s32)r9;
            r5 = r5 + 1;
            if (cnd_17da58) goto L_17d6d8;
        }
        t100 = (u32)sub_322B4C(*G<u32>(r4 + 0x314), 0, 0, r3);
        *G<u32>(r4 + 0x314) = 0;
        *G<u32>(r4 + 0x40) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0;
        if ((s32)r8 > (s32)0) {
            r10 = fr + 0x10;
            f20 = 6.2831854820251465f;
            f21 = 0.01745329238474369f;
            f22 = 50.0f;
            f23 = 80.0f;
            f24 = 2.0f;
            f16 = 0.0f;
            f19 = 1.0f;
            r11 = 1;
        L_17daa8:
            t101 = *G<u32>(r4 + 0x144);
            t102 = *G<u32>(r10 + (r5 << 2));
            r3 = t101;
            r1 = t102;
            r0 = (((s32)t101 <= (s32)0) ? 0 : r0);
            if ((s32)t101 > (s32)0) {
                r0 = r3 & 1;
                r2 = 0;
                if ((s32)(r3 & 1) > (s32)0) {
                L_17dacc:
                    t103 = *G<u32>((r4 + (r2 << 4)) + 0x48);
                    r12 = t103;
                    if (t103 == r1) {
                        r0 = r4 + (r2 << 4);
                        goto L_17db0c;
                    }
                    cnd_17dae4 = (s32)r0 > (s32)(r2 + 1);
                    r2 = r2 + 1;
                    if (cnd_17dae4) goto L_17dacc;
                }
            }
            if ((s32)r0 >= (s32)r3) goto L_17dcc8;
        L_17daf8:
            t104 = *G<u32>((r4 + (r0 << 4)) + 0x48);
            r2 = r4 + (r0 << 4);
            r12 = t104;
            if (t104 != r1) goto L_17db14;
            r0 = r4 + (r0 << 4);
        L_17db0c:
            r6 = r0 + 0x44;
            goto L_17db28;
        L_17db14:
            t105 = *G<u32>(r2 + 0x58);
            r12 = t105;
            if (t105 != r1) goto L_17dbdc;
            r6 = (r4 + (r0 << 4)) + 0x54;
            r0 = r4 + (r0 << 4);
        L_17db28:
            if (r6 == 0) goto L_17dcc8;
            t106 = *G<u32>(r6);
            r0 = t106;
            if ((s32)t106 < (s32)0) goto L_17dcc8;
            t107 = *G<u32>(0x4ec440);
            t109 = *G<u32>(*G<u32>(t107 + 0xa4c));
            if (t109 > r1) { *G<u32>(t107 + 0xa54) = r1; }
            if (t109 > r1) { *G<u8>(t107 + 0xa5c) = r11; }
            t110 = (u32)sub_309A20(t107 + 0xa48, ((t109 <= r1) ? 0xffffffff : r1));
            *G<u32>(t107 + 0xa58) = t110;
            *G<u32>(fr + 0) = 2;
            t112 = *G<u32>(r6);
            t114 = (u32)sub_2F1E08(t112, 0x131f, 0, *G<u32>(fr + 0xf0), f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            t115 = *G<u16>(t110 + 4);
            t116 = *G<u16>(t110 + 6);
            *G<float>(fr + 0xa0) = (float)t115;
            *G<float>(fr + 0xa4) = f16;
            *G<float>(fr + 0xa8) = (float)t116;
            t117 = subf_303424();
            *G<float>(fr + 0xf4) = f16;
            *G<float>(fr + 0xf8) = t117 * f20;
            *G<float>(fr + 0xfc) = f16;
            t118 = *G<u16>(t110 + 8);
            r0 = t118;
            r9 = t107 + 0xa48;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r7 = t110;
            r3 = 0;
            f0 = t117 * f20;
            r6 = t114;
            f17 = (float)t115;
            f18 = (float)t116;
            if (t118 != 0) goto L_17dc00;
            goto L_17dbec;
        L_17dbdc:
            cnd_17dbdc = (s32)r3 > (s32)(r0 + 2);
            r0 = r0 + 2;
            if (cnd_17dbdc) goto L_17daf8;
            goto L_17dcc8;
        L_17dbec:
            t119 = *G<u16>(r7 + 0xa);
            *G<float>(fr + 0xf8) = (float)t119 * f21;
            r0 = t119;
            f0 = (float)t119 * f21;
        L_17dc00:
            t120 = (u32)sub_3150D4(r6, fr + 0xf4, r2, r3);
            t121 = (u32)sub_307DD8(r6, fr + 0xa0);
            t122 = xr.r1;
            t123 = *G<u16>(r7 + 8);
            r1 = t122;
            r0 = t123;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t123 != 0) {
                t124 = (u32)sub_2F1D58(r6, fr + 0xa0, 0, r3);
                *G<float>(t124 + 4) = f17;
                *G<float>(t124 + 8) = f16;
                *G<float>(t124 + 0xc) = f18;
                *G<float>(t124 + 0x10) = (float)*G<u16>(r7 + 8);
                *G<float>(t124 + 0x14) = f22;
                *G<u8>(t124 + 0x1a) = r11;
                *G<u8>(t124 + 0x1b) = 3;
                *G<float>(t124 + 0x1c) = f23;
                t126 = subf_303424();
                *G<float>(t124 + 0x20) = f19 + t126 * f24;
                r1 = 0;
                r0 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = f19 + t126 * f24;
                f1 = t126;
                r9 = t124;
            } else {
                t127 = (u32)sub_3FE6E8(r6, 0, 0, r3);
                t128 = (u32)sub_2FE4A8(r6, 1, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
                r0 = t128;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r6 + 0xc) = *G<u32>(r6 + 0xc) | 0x80;
            t131 = (u32)sub_1A1ACC(*G<u32>(fr + 0x130), r6);
            *G<u32>(r4 + (r5 << 2)) = r6;
            t132 = *G<u32>(r4 + 0x40);
            *G<u32>(r4 + 0x40) = t132 + 1;
            r0 = t132 + 1;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_17dcc8:
            cnd_17dcc8 = (s32)(r5 + 1) < (s32)r8;
            r5 = r5 + 1;
            if (cnd_17dcc8) goto L_17daa8;
        }
    }
    return r0;
}

// 0x17dd20: machine-generated draft
// not decompiled yet: sub_2F2EF8
GFUNC(0x17dd20, u32, sub_17DD20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t2{}, t22{}, t23{}, t27{}, t3{}, t31{}, t32{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_17dd88{}, cnd_17de18{}, cnd_17de4c{}, cnd_17dedc{}, cnd_17df50{};
    t1 = *G<u32>(r0 + 0x40);
    r5 = r0;
    r8 = 0;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_17dd3c:
        t2 = *G<u32>(r5 + (r4 << 2));
        r12 = t2;
        if (t2 != 0) {
            t3 = *G<u16>(r12 + 0xde);
            t4 = *G<u32>(r5 + 0x144);
            r0 = (((s32)t4 <= (s32)0) ? 0 : t3);
            r6 = t4;
            r2 = t3 & 0xff;
            if ((s32)t4 > (s32)0) {
                r0 = r6 & 1;
                r1 = 0;
                if ((s32)(r6 & 1) > (s32)0) {
                L_17dd70:
                    t5 = *G<u32>((r5 + (r1 << 4)) + 0x44);
                    r3 = t5;
                    if (t5 == r2) {
                        r0 = r5 + (r1 << 4);
                        goto L_17ddb0;
                    }
                    cnd_17dd88 = (s32)r0 > (s32)(r1 + 1);
                    r1 = r1 + 1;
                    if (cnd_17dd88) goto L_17dd70;
                }
            }
            if ((s32)r6 <= (s32)r0) goto L_17df50;
        L_17dd9c:
            t6 = *G<u32>((r5 + (r0 << 4)) + 0x44);
            r1 = r5 + (r0 << 4);
            r3 = t6;
            if (t6 != r2) goto L_17ddb8;
            r0 = r5 + (r0 << 4);
        L_17ddb0:
            r6 = *G<u32>(r0 + 0x48);
            goto L_17ddcc;
        L_17ddb8:
            t8 = *G<u32>(r1 + 0x54);
            r1 = t8;
            if (t8 != r2) goto L_17de18;
            t9 = *G<u32>((r5 + (r0 << 4)) + 0x58);
            r0 = r5 + (r0 << 4);
            r6 = t9;
        L_17ddcc:
            if ((s32)r6 < (s32)0) goto L_17df50;
            t10 = *G<u32>(r12 + 0x10);
            t11 = *G<u32>(t10 + 0x10);
            r7 = t10;
            r0 = t11;
            if ((t11 & 8) != 0) {
                t12 = (u32)sub_2F2EF8(r7 + 0x2c, r7 + 0x38, r2, r3);
                r1 = 0;
                r0 = t12;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t13 = *G<u32>(r5 + 0x30c);
            r2 = t13;
            r3 = r7 + 0x2c;
            r0 = (((s32)t13 <= (s32)0) ? 0 : r0);
            if ((s32)t13 <= (s32)0) goto L_17de58;
            r0 = r2 & 1;
            r1 = 0;
            if ((s32)(r2 & 1) <= (s32)0) goto L_17de58;
            goto L_17de28;
        L_17de18:
            cnd_17de18 = (s32)r6 > (s32)(r0 + 2);
            r0 = r0 + 2;
            if (cnd_17de18) goto L_17dd9c;
            goto L_17df50;
        L_17de28:
            t14 = *G<u32>((r5 + (((r1 << 3) - r1) << 2)) + 0x14c);
            r12 = t14;
            if (t14 == r6) {
                r0 = (r5 + (((r1 << 3) - r1) << 2)) + 0x14c;
                r1 = (r1 << 3) - r1;
                goto L_17de9c;
            }
            cnd_17de4c = (s32)r0 > (s32)(r1 + 1);
            r1 = r1 + 1;
            if (cnd_17de4c) goto L_17de28;
        L_17de58:
            if ((s32)r0 >= (s32)r2) goto L_17dee8;
        L_17de60:
            t15 = *G<u32>((r5 + (((r0 << 3) - r0) << 2)) + 0x14c);
            r12 = t15;
            r1 = r5 + (((r0 << 3) - r0) << 2);
            if (t15 == r6) {
                r1 = (r0 << 3) - r0;
                r0 = (r5 + (((r0 << 3) - r0) << 2)) + 0x14c;
            } else {
                t16 = *G<u32>(r1 + 0x168);
                r12 = t16;
                if (t16 != r6) goto L_17dedc;
                r1 = (r0 << 3) - r0;
                r0 = (r5 + (((r0 << 3) - r0) << 2)) + 0x168;
            }
        L_17de9c:
            if (r0 == 0) goto L_17dee8;
            *G<u32>(r0) = r6;
            *G<u32>(r0 + 4) = *G<u32>(r7 + 0x14);
            *G<u32>(r0 + 8) = *G<u32>(r7 + 0x18);
            t19 = *G<u32>(r7 + 0x1c);
            *G<u32>(r0 + 0xc) = t19;
            *G<u32>(r0 + 0x10) = *G<u32>(r3);
            *G<u32>(r0 + 0x14) = *G<u32>(r3 + 4);
            t22 = *G<u32>(r3 + 8);
            *G<u32>(r0 + 0x18) = t22;
            r2 = t19;
            r1 = t22;
            goto L_17df50;
        L_17dedc:
            cnd_17dedc = (s32)r2 > (s32)(r0 + 2);
            r0 = r0 + 2;
            if (cnd_17dedc) goto L_17de60;
        L_17dee8:
            if ((s32)r2 < (s32)0x10) {
                *G<u32>((r5 + (((r2 << 3) - r2) << 2)) + 0x14c) = r6;
                t23 = *G<u32>(r5 + 0x30c);
                *G<u32>((r5 + (((t23 << 3) - t23) << 2)) + 0x150) = *G<u32>(r7 + 0x14);
                *G<u32>((r5 + (((t23 << 3) - t23) << 2)) + 0x154) = *G<u32>(r7 + 0x18);
                *G<u32>((r5 + (((t23 << 3) - t23) << 2)) + 0x158) = *G<u32>(r7 + 0x1c);
                t27 = *G<u32>(r5 + 0x30c);
                *G<u32>((r5 + (((t27 << 3) - t27) << 2)) + 0x15c) = *G<u32>(r3);
                *G<u32>((r5 + (((t27 << 3) - t27) << 2)) + 0x160) = *G<u32>(r3 + 4);
                *G<u32>((r5 + (((t27 << 3) - t27) << 2)) + 0x164) = *G<u32>(r3 + 8);
                t31 = *G<u32>(r5 + 0x30c);
                *G<u32>(r5 + 0x30c) = t31 + 1;
                r1 = t31 + 1;
                r0 = t31;
                r2 = (t27 << 3) - t27;
            }
        }
    L_17df50:
        t32 = *G<u32>(r5 + 0x40);
        cnd_17df50 = (s32)t32 > (s32)(r4 + 1);
        r0 = t32;
        r4 = r4 + 1;
        if (cnd_17df50) goto L_17dd3c;
    }
    *G<u32>(r5 + 0x40) = r8;
    return r0;
}

// 0x17df68: machine-generated draft
GFUNC(0x17df68, u32, sub_17DF68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_17dfa4{}, cnd_17dff4{};
    t1 = *G<u32>(r0 + 0x144);
    r12 = t1;
    r2 = (((s32)t1 <= (s32)0) ? 0 : r2);
    if ((s32)t1 > (s32)0) {
        r2 = r12 & 1;
        r3 = 0;
        if ((s32)(r12 & 1) > (s32)0) {
        L_17df8c:
            t2 = *G<u32>((r0 + (r3 << 4)) + 0x48);
            r4 = t2;
            if (t2 == r1) {
                r0 = r0 + (r3 << 4);
                goto L_17dfcc;
            }
            cnd_17dfa4 = (s32)r2 > (s32)(r3 + 1);
            r3 = r3 + 1;
            if (cnd_17dfa4) goto L_17df8c;
        }
    }
    if ((s32)r2 >= (s32)r12) goto L_17e000;
L_17dfb8:
    t3 = *G<u32>((r0 + (r2 << 4)) + 0x48);
    r3 = r0 + (r2 << 4);
    r4 = t3;
    if (t3 != r1) goto L_17dfd8;
    r0 = r0 + (r2 << 4);
L_17dfcc:
    return r0 + 0x44;
L_17dfd8:
    t4 = *G<u32>(r3 + 0x58);
    r3 = t4;
    if (t4 == r1) {
        return (r0 + (r2 << 4)) + 0x54;
    }
    cnd_17dff4 = (s32)r12 > (s32)(r2 + 2);
    r2 = r2 + 2;
    if (cnd_17dff4) goto L_17dfb8;
L_17e000:
    return 0;
}

// 0x17e00c: machine-generated draft
GFUNC(0x17e00c, u32, sub_17E00C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x314) + (r1 << 4);
}

// 0x17e018: machine-generated draft
GFUNC(0x17e018, u32, sub_17E018, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    if ((s32)r1 >= (s32)0) { t1 = *G<u32>(r0 + 0x40); }
    if ((((s32)r1 >= (s32)0) ? ((s32)(((s32)r1 >= (s32)0) ? t1 : r2) > (s32)r1) : ((s32)r1 > (s32)0))) { t2 = *G<u32>(r0 + (r1 << 2)); }
    t3 = ((((s32)r1 >= (s32)0) ? ((s32)(((s32)r1 >= (s32)0) ? t1 : r2) > (s32)r1) : ((s32)r1 > (s32)0)) ? t2 : r0);
    t4 = ((((s32)r1 >= (s32)0) ? ((s32)(((s32)r1 >= (s32)0) ? t1 : r2) <= (s32)r1) : ((s32)r1 <= (s32)0)) ? 0 : t3);
    return t4;
}

// 0x17e030: machine-generated draft
// not decompiled yet: sub_2F1CA4
GFUNC(0x17e030, u32, sub_17E030, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2F1CA4(r0, r1);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    return ((t1 == 0) ? 0xffffffff : ((t1 != 0) ? t2 : t1));
}

// 0x17e048: machine-generated draft
// not decompiled yet: sub_2F1CA4
GFUNC(0x17e048, u32, sub_17E048, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2F1CA4(r0, r1);
    if (t1 != 0) { t2 = *G<u32>(t1 + 8); }
    return ((t1 == 0) ? 0xffffffff : ((t1 != 0) ? t2 : t1));
}

// 0x17e060: machine-generated draft
// not decompiled yet: sub_1C9018, sub_2F1CA4, sub_2F1ED0, sub_309A20, sub_30A1DC, sub_321E1C
GFUNC(0x17e060, u32, sub_17E060, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t5{}, t6{}, t8{}, t9{};
    u64 t16{}, t18{};
    bool cnd_17e0f4{}, cnd_17e14c{}, cnd_17e170{}, cnd_17e198{}, cnd_17e1d0{};
    const Frame fr(552);   // 552 bytes of locals
    t1 = (u32)sub_2F1CA4(r0, r1);
    r8 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r6 + 4);
        t3 = *G<u32>(0x4ec440);
        t5 = *G<u32>(*G<u32>(t3 + 0xa4c));
        if (t5 > t2) { *G<u32>(t3 + 0xa54) = t2; }
        if (t5 > t2) { *G<u8>(t3 + 0xa5c) = ((t5 > t2) ? 1 : t5); }
        t6 = (u32)sub_309A20(t3 + 0xa48, ((t5 <= t2) ? 0xffffffff : t2));
        *G<u32>(t3 + 0xa58) = t6;
        *G<u32>(fr + 0x160) = 0;
        *G<u32>(fr + 0) = fr + 0xc;
        t8 = *G<u16>(t6 + 0xe);
        t9 = *G<u16>(t6 + 0xc);
        t11 = (u32)sub_2F1ED0(*G<u32>(0x52a818), t9, t8, fr + 0x160, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t11;
        r1 = 0;
        r4 = t3 + 0xa48;
        r2 = 0;
        r14 = 0;
        r9 = fr + 0xc;
        r3 = 0;
        r7 = t11;
        if ((s32)t11 >= (s32)0) {
            t12 = *G<u32>(fr + 0x160);
            r0 = t12;
            r4 = 0;
            if ((s32)t12 > (s32)0) {
            L_17e0f4:
                t13 = (u32)sub_30A1DC();
                t14 = *G<u32>(t13);
                t15 = *G<u32>(t13 + 4);
                t16 = (u64)t14 * (u64)0x6c078965;
                t17 = (((t14 * 0x5d588b65) + ((t15 * 0x6c078965) + (u32)(t16 >> 32))) + 0) + (((0x269ec3 + (u32)t16) < 0x269ec3) ? 1 : 0);
                *G<u32>(t13 + 4) = t17;
                t18 = (u64)t17 * (u64)r0;
                *G<u32>(t13) = 0x269ec3 + (u32)t16;
                t19 = *G<u32>(r9 + (r4 << 2));
                t20 = *G<u32>(r9 + ((u32)(t18 >> 32) << 2));
                *G<u32>(r9 + (r4 << 2)) = t20;
                *G<u32>(r9 + ((u32)(t18 >> 32) << 2)) = t19;
                t21 = *G<u32>(fr + 0x160);
                cnd_17e0f4 = (s32)t21 > (s32)(r4 + 1);
                r5 = r0;
                r14 = 0;
                r2 = t20;
                r1 = (u32)(t18 >> 32);
                r12 = t15;
                r3 = (u32)t18;
                r10 = (u32)t16;
                r11 = (u32)(t16 >> 32);
                r4 = r4 + 1;
                r0 = t21;
                if (cnd_17e0f4) goto L_17e0f4;
            }
            cnd_17e14c = (s32)r0 <= (s32)0;
            r1 = r0;
            r5 = 0;
            r0 = 0;
            if (!(cnd_17e14c)) {
            L_17e15c:
                t22 = *G<u32>(r9 + (r0 << 2));
                r2 = t22;
                if (t22 == r7) {
                    r5 = r0;
                } else {
                    cnd_17e170 = (s32)r1 > (s32)(r0 + 1);
                    r0 = r0 + 1;
                    if (cnd_17e170) goto L_17e15c;
                }
            }
            t23 = *G<u32>(r8 + 0x144);
            r2 = t23;
            r0 = fr + 0x1b8;
            r1 = fr + 0x178;
            r3 = (((s32)t23 > (s32)0) ? (r8 + 0x44) : r3);
            r12 = (((s32)t23 > (s32)0) ? (r8 + 0x50) : r12);
            if ((s32)t23 > (s32)0) {
            L_17e198:
                *G<u32>(r0) = *G<u32>(r3);
                t25 = *G<u32>(r12);
                *G<u32>(r1) = t25;
                cnd_17e198 = r2 != 1;
                r4 = t25;
                r3 = r3 + 0x10;
                r2 = r2 - 1;
                r0 = r0 + 4;
                r12 = r12 + 0x10;
                r1 = r1 + 4;
                if (cnd_17e198) goto L_17e198;
            }
            *G<u32>(fr + 0x200) = 0xffffffff;
            t26 = *G<u32>(fr + 0x160);
            r0 = t26;
            r4 = 0;
            r10 = (((s32)t26 > (s32)0) ? 0x52a818 : r10);
            r11 = (((s32)t26 > (s32)0) ? 0x10 : r11);
            if ((s32)t26 > (s32)0) {
            L_17e1d0:
                t28 = (u32)sub_321E1C(r5 + r4, *G<u32>(fr + 0x160));
                t29 = xr.r1;
                *G<u32>(fr + 8) = fr + 0x200;
                *G<u32>(fr + 4) = fr + 0x178;
                *G<u32>(fr + 0) = r11;
                t30 = *G<u32>(r9 + (t29 << 2));
                t31 = *G<u32>(r8 + 0x144);
                t32 = *G<u32>(r6);
                t34 = (u32)sub_1C9018(*G<u32>(r10), t32, t30, t31, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                t35 = *G<u32>(fr + 0x160);
                cnd_17e1d0 = (s32)(r4 + 1) < (s32)t35;
                r1 = 0;
                r0 = t35;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = r4 + 1;
                if (cnd_17e1d0) goto L_17e1d0;
                t36 = *G<u32>(fr + 0x200);
                if ((s32)t36 >= (s32)0) { *G<u32>(r6 + 8) = r7; }
                if ((s32)t36 >= (s32)0) { *G<u32>((((s32)t36 >= (s32)0) ? (r6 + 8) : r6) + 4) = t36; }
                r0 = t36;
                r6 = (((s32)t36 >= (s32)0) ? (r6 + 8) : r6);
            }
        }
    }
    return r0;
}

// 0x17e240: machine-generated draft
GFUNC(0x17e240, u32, sub_17E240, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x17e244: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_322234
GFUNC(0x17e244, u32, sub_17E244, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    *G<u32>(r0 + 0x40) = 0;
    *G<u32>(r0 + 0x148) = 0xffffffff;
    *G<u32>(r0 + 0x144) = 0;
    t1 = (u32)sub_31F1A0(r0 + 0x14c, 0x17e240, 0x1c, 0x10);
    *G<u32>(t1 + 0x1c0) = 0;
    *G<u32>(t1 + 0x1c4) = 0;
    *G<u32>(t1 + 0x1c8) = 0;
    *G<u32>(t1 + 0x1cc) = 0;
    *G<u32>(t1 + 0x1d0) = 0;
    *G<u32>(t1 + 0x1d4) = 0;
    *G<u32>(t1 + 0x1d8) = 0;
    *G<u32>(t1 - 0x14c) = 0;
    *G<u32>(t1 - 0x148) = 0;
    *G<u32>(t1 - 0x144) = 0;
    *G<u32>(t1 - 0x140) = 0;
    *G<u32>(t1 - 0x13c) = 0;
    *G<u32>(t1 - 0x138) = 0;
    *G<u32>(t1 - 0x134) = 0;
    *G<u32>(t1 - 0x130) = 0;
    *G<u32>(t1 - 0x12c) = 0;
    *G<u32>(t1 - 0x128) = 0;
    *G<u32>(t1 - 0x124) = 0;
    *G<u32>(t1 - 0x120) = 0;
    *G<u32>(t1 - 0x11c) = 0;
    *G<u32>(t1 - 0x118) = 0;
    *G<u32>(t1 - 0x114) = 0;
    *G<u32>(t1 - 0x110) = 0;
    t2 = (u32)sub_322234(t1 - 0x108, 0x100);
    t4 = (u32)sub_322234(t1, 0x1c0);
    return t1 - 0x14c;
}

// 0x17e2f4: machine-generated draft
// not decompiled yet: sub_322B4C
GFUNC(0x17e2f4, u32, sub_17E2F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x314);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_322B4C(r0, 0, 0, r3);
        *G<u32>(r4 + 0x314) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x17e31c: machine-generated draft
GFUNC(0x17e31c, u32, sub_17E31C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0) = 0;
    *G<u16>(r0 + 2) = 0;
    *G<u16>(r0 + 4) = 0;
    *G<u16>(r0 + 6) = 0xffffffff;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    return r0;
}

// 0x17e340: machine-generated draft
// not decompiled yet: sub_2FF170
GFUNC(0x17e340, u32, sub_17E340, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{};
    float t5{};
    t1 = *G<u32>(r0 + 8);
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

// 0x17e36c: machine-generated draft
// not decompiled yet: sub_154BA4, sub_154DD0, sub_154FFC, sub_198788, sub_2F82F4, sub_320C24
GFUNC(0x17e36c, u32, sub_17E36C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t12{}, t2{}, t3{}, t6{}, t7{}, t8{};
    r4 = r0;
    r5 = r2;
    if (r1 != 0) {
        if (r1 != 0x20) {
            if (r1 != 0x24) goto L_17e3e8;
        } else {
            t1 = (u32)sub_320C24(0x24, 0, 0, r3);
            t2 = xr.r1;
            r0 = t1;
            r1 = t2;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t1 == 0) goto L_17e3ec;
            t3 = *G<u32>(r4 + 4);
            return sub_198788(r0, t3, *G<u32>(r4 + 0x18));
        }
        t6 = (u32)sub_2F82F4();
        t7 = xr.r1;
        r0 = t6 & 0xff;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t6 & 0xff) == 0xc) goto L_17e3f0;
        if (r0 == 0xd) goto L_17e404;
        if (r0 == 0xe) goto L_17e418;
    }
L_17e3e8:
    r0 = 0;
L_17e3ec:
    return r0;
L_17e3f0:
    t8 = *G<u32>(r4 + 4);
    return sub_154BA4(t8, *G<u32>(r4 + 0x18), 0, r3);
L_17e404:
    t10 = *G<u32>(r4 + 4);
    return sub_154DD0(t10, *G<u32>(r4 + 0x18), 0, r3);
L_17e418:
    t12 = *G<u32>(r4 + 4);
    return sub_154FFC(t12, *G<u32>(r4 + 0x18), 0, r3);
}

// 0x17e430: machine-generated draft
// not decompiled yet: sub_2F60BC
GFUNC(0x17e430, u32, sub_17E430, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2F60BC(r0, r1);
    *G<u32>(t1) = 0x4c7738;
    *G<u32>(t1 + 0x18) = r2;
    return t1;
}

// 0x17e450: machine-generated draft
// not decompiled yet: sub_1987B4, sub_2F60BC, sub_320C24
GFUNC(0x17e450, u32, sub_17E450, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    t1 = (u32)sub_2F60BC(r0, 0x1100008);
    *G<u32>(t1 + 0x18) = 0;
    *G<u32>(t1) = 0x4c7738;
    t2 = (u32)sub_320C24(0x24, 0, 0, 0);
    if (t2 != 0) { t4 = (u32)sub_1987B4(t2); }
    *G<u32>(t1 + 0xc) = ((t2 != 0) ? t4 : t2);
    return t1;
}

// 0x17e498: machine-generated draft
// not decompiled yet: sub_2F6048, sub_321AB0
GFUNC(0x17e498, u32, sub_17E498, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2F6048(r0, 0, r2, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x17e4a8: machine-generated draft
// not decompiled yet: sub_2F1C54
GFUNC(0x17e4a8, u32, sub_17E4A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2F1C54(0x10);
    return t1 + 0x1f;
}

// 0x17e4bc: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x17e4bc, u32, sub_17E4BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x170));
    if (t3 > r0) { *G<u32>(t1 + 0x178) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0x180) = ((t3 > r0) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0x16c, ((t3 <= r0) ? 0xffffffff : r0));
    *G<u32>(t1 + 0x17c) = t4;
    return *G<u32>(0x49020c + ((u32)*G<u8>(t4 + 0x10) << 2));
}

// 0x17e510: machine-generated draft
// not decompiled yet: sub_2F1A84, sub_3183BC
GFUNC(0x17e510, u32, sub_17E510, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_3183BC(0x4ec3e0, 8, 0xff);
    t2 = (u32)sub_2F1A84(r0, 0x17e5b4);
    *G<u8>(0x4ec3e0) = t2;
    t3 = (u32)sub_2F1A84(r0, 0x17e5bc);
    *G<u8>(0x4ec3e1) = t3;
    t4 = (u32)sub_2F1A84(r0, 0x17e5c0);
    *G<u8>(0x4ec3e2) = t4;
    t5 = (u32)sub_2F1A84(r0, 0x17e5c8);
    *G<u8>(0x4ec3e3) = t5;
    t6 = (u32)sub_2F1A84(r0, 0x17e5d0);
    *G<u8>(0x4ec3e4) = t6;
    t7 = (u32)sub_2F1A84(r0, 0x17e5d8);
    *G<u8>(0x4ec3e5) = t7;
    t8 = (u32)sub_2F1A84(r0, 0x17e5e0);
    *G<u8>(0x4ec3e6) = t8;
    t9 = (u32)sub_2F1A84(r0, 0x17e5e8);
    *G<u8>(0x4ec3e7) = t9;
    return t9;
}

// 0x17e5f0: machine-generated draft
GFUNC(0x17e5f0, u32, sub_17E5F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{};
    bool cnd_17e604{}, cnd_17e650{}, cnd_17e6a8{}, cnd_17e6d4{}, cnd_17e71c{}, cnd_17e76c{}, cnd_17e798{}, cnd_17e7ec{}, cnd_17e838{}, cnd_17e898{};
    r2 = 0x5b2cf4;
    r0 = 0;
    f2 = 0.0625f;
    f1 = -0.0625f;
L_17e604:
    *G<float>(r2 + (r0 << 3)) = (float)(s32)(u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3) * f2;
    *G<float>((r2 + (r0 << 3)) + 4) = (float)(s32)(r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8)) * f1;
    cnd_17e604 = (s32)(r0 + 1) < (s32)0x10;
    r1 = r2 + (r0 << 3);
    r3 = r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8);
    f0 = (float)(s32)(u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3) * f2;
    f3 = (float)(s32)(r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8)) * f1;
    r0 = r0 + 1;
    if (cnd_17e604) goto L_17e604;
    r3 = 0x5b2d74;
    r0 = 0;
L_17e650:
    t1 = (((u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1c)) >> 4) == 2) ? ((r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1c)) & 0xfffffff0)) + 8) : (r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1c)) & 0xfffffff0)));
    *G<float>(r3 + (r0 << 3)) = (float)(s32)(u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1c)) >> 4) * f2;
    *G<float>((r3 + (r0 << 3)) + 4) = (float)(s32)t1 * f1;
    cnd_17e650 = (s32)(r0 + 1) < (s32)0x28;
    r1 = t1;
    r4 = r3 + (r0 << 3);
    r12 = (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1c)) >> 4);
    f0 = (float)(s32)(u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1c)) >> 4) * f2;
    f3 = (float)(s32)t1 * f1;
    r0 = r0 + 1;
    if (cnd_17e650) goto L_17e650;
    r12 = 0x5b3804;
    f0 = 0.125f;
    r0 = 0;
L_17e6a8:
    *G<float>(r12 + (r0 << 3)) = f0;
    *G<float>((r12 + (r0 << 3)) + 4) = (float)(s32)r0 * f1;
    cnd_17e6a8 = (s32)(r0 + 1) < (s32)6;
    f3 = (float)(s32)r0 * f1;
    r1 = r12 + (r0 << 3);
    r0 = r0 + 1;
    if (cnd_17e6a8) goto L_17e6a8;
    r12 = 0x5b2eb4;
    r0 = 0;
L_17e6d4:
    *G<float>(r12 + (r0 << 3)) = (float)(s32)(u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1c)) >> 4) * f2;
    *G<float>((r12 + (r0 << 3)) + 4) = (float)(s32)(r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1c)) & 0xfffffff0)) * f1;
    cnd_17e6d4 = (s32)(r0 + 1) < (s32)0x18;
    r1 = r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1c)) & 0xfffffff0);
    r4 = r12 + (r0 << 3);
    f4 = (float)(s32)(r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1c)) & 0xfffffff0)) * f1;
    f3 = (float)(s32)(u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1c)) >> 4) * f2;
    r0 = r0 + 1;
    if (cnd_17e6d4) goto L_17e6d4;
    r4 = 0x5b2f74;
    r0 = 0;
L_17e71c:
    *G<float>(r4 + (r0 << 3)) = (float)(s32)((u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1c)) >> 4) << 1) * f2;
    *G<float>((r4 + (r0 << 3)) + 4) = (float)(s32)(r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1c)) & 0xfffffff0)) * f1;
    cnd_17e71c = (s32)(r0 + 1) < (s32)0x20;
    r1 = r4 + (r0 << 3);
    r5 = r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1c)) & 0xfffffff0);
    f4 = (float)(s32)(r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1c)) & 0xfffffff0)) * f1;
    f3 = (float)(s32)((u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1c)) >> 4) << 1) * f2;
    r0 = r0 + 1;
    if (cnd_17e71c) goto L_17e71c;
    r5 = 0x5b3074;
    f4 = 0.0f;
    r0 = 0;
L_17e76c:
    *G<float>(r5 + (r0 << 3)) = f4;
    *G<float>((r5 + (r0 << 3)) + 4) = (float)(s32)r0 * f1;
    cnd_17e76c = (s32)(r0 + 1) < (s32)8;
    f3 = (float)(s32)r0 * f1;
    r1 = r5 + (r0 << 3);
    r0 = r0 + 1;
    if (cnd_17e76c) goto L_17e76c;
    r6 = 0x5b30b4;
    r0 = 0;
L_17e798:
    *G<float>(r6 + (r0 << 3)) = (float)(s32)(u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3) * f2;
    *G<float>((r6 + (r0 << 3)) + 4) = (float)(s32)(r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8)) * f1;
    cnd_17e798 = (s32)(r0 + 1) < (s32)0x10;
    r7 = r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8);
    r1 = r6 + (r0 << 3);
    r8 = (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3);
    f3 = (float)(s32)(r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8)) * f1;
    r0 = r0 + 1;
    if (cnd_17e798) goto L_17e798;
    r7 = 0x5b3134;
    f4 = -0.25f;
    f3 = -0.125f;
    r0 = 0;
L_17e7ec:
    *G<float>(r7 + (r0 << 3)) = (float)(s32)(r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8)) * f3;
    *G<float>((r7 + (r0 << 3)) + 4) = (float)(s32)(u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3) * f4;
    cnd_17e7ec = (s32)(r0 + 1) < (s32)9;
    r8 = (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3);
    r1 = r7 + (r0 << 3);
    r9 = r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8);
    f5 = (float)(s32)(u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3) * f4;
    r0 = r0 + 1;
    if (cnd_17e7ec) goto L_17e7ec;
    r9 = 0x5b317c;
    r0 = 0;
L_17e838:
    *G<float>(r9 + (r0 << 3)) = (float)(s32)((u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1e)) >> 2) << 1) * f2;
    *G<float>((r9 + (r0 << 3)) + 4) = (float)(s32)((r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1e)) & 0xfffffffc)) << 1) * f1;
    cnd_17e838 = (s32)(r0 + 1) < (s32)0x20;
    r1 = (r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1e)) & 0xfffffffc)) << 1;
    r8 = r9 + (r0 << 3);
    f5 = (float)(s32)((r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1e)) & 0xfffffffc)) << 1) * f1;
    f4 = (float)(s32)((u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1e)) >> 2) << 1) * f2;
    r0 = r0 + 1;
    if (cnd_17e838) goto L_17e838;
    *G<u32>(0x5b2ca4) = r2;
    *G<u32>(0x5b2ca8) = r3;
    *G<u32>(0x5b2cac) = r12;
    *G<u32>(0x5b2cb0) = r4;
    *G<u32>(0x5b2cb4) = r5;
    *G<u32>(0x5b2cb8) = r6;
    *G<u32>(0x5b2cbc) = r7;
    *G<u32>(0x5b2cc0) = r9;
    r0 = 0;
    r3 = 0x5b327c;
L_17e898:
    *G<float>(r3 + (r0 << 3)) = (float)(s32)(u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3) * f0;
    *G<float>((r3 + (r0 << 3)) + 4) = (float)(s32)(r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8)) * f3;
    cnd_17e898 = (s32)(r0 + 1) < (s32)0x1e;
    r2 = r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8);
    r1 = r3 + (r0 << 3);
    r12 = (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3);
    f1 = (float)(s32)(r0 - ((r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) & 0xfffffff8)) * f3;
    r0 = r0 + 1;
    if (cnd_17e898) goto L_17e898;
    return r0;
}

// 0x17e928: machine-generated draft
GFUNC(0x17e928, u32, sub_17E928, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x4902a0 + (r0 << 2));
}

// 0x17e938: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x17e938, u32, sub_17E938, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{}, t6{};
    if (r0 >= 0x44) return ((r0 >= 0x44) ? 0 : r0);
    r0 = ((r0 >= 0x44) ? 0 : r0);
    if (r0 == 0) return r0;
    if (r1 == 0) return ((r1 == 0) ? 1 : r0);
    r0 = ((r1 == 0) ? 1 : r0);
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x100));
    if (t3 > r0) { *G<u32>(t1 + 0x108) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0x110) = ((t3 > r0) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0xfc, ((t3 <= r0) ? 0xffffffff : r0));
    *G<u32>(t1 + 0x10c) = t4;
    t6 = t4 + (((((r1 - 1) & 0xff) >= 3) ? 2 : ((r1 - 1) & 0xff)) << 2);
    return *G<u16>(t6 + 4) & 0xff;
}

// 0x17e9b8: machine-generated draft
GFUNC(0x17e9b8, u32, sub_17E9B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u32>(r0 + 0xc) << 0xb) >> 0x19;
}

// 0x17e9c8: machine-generated draft
GFUNC(0x17e9c8, u32, sub_17E9C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x490320 + (r0 << 2));
}

// 0x17e9d8: machine-generated draft
// not decompiled yet: sub_2F1610, sub_3089DC
GFUNC(0x17e9d8, u32, sub_17E9D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(0x530640);
    *G<u32>(fr + 0) = 0;
    t2 = (u32)sub_2F1610(t1, 0x91, 1, fr + 0);
    t3 = xr.r1;
    t4 = *G<u32>(fr + 0);
    r0 = t4 & 0xff;
    r3 = 0;
    r2 = 0;
    r1 = t3;
    r14 = 0;
    switch (t4 & 0xff) {
        case 0: goto L_17ea24;
        case 1: goto L_17ea40;
        case 2: goto L_17ea5c;
        case 3: goto L_17ea78;
        case 4: goto L_17ea94;
    }
    goto L_17eab4;
L_17ea24:
    t5 = (u32)sub_3089DC(0x34, 6);
    t6 = xr.r1;
    r1 = t6;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 == 0) goto L_17eab0;
    goto L_17eaac;
L_17ea40:
    t7 = (u32)sub_3089DC(0x34, 0xc);
    t8 = xr.r1;
    r1 = t8;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_17eab0;
    goto L_17eaac;
L_17ea5c:
    t9 = (u32)sub_3089DC(0x34, 7);
    t10 = xr.r1;
    r1 = t10;
    r0 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 == 0) goto L_17eab0;
    goto L_17eaac;
L_17ea78:
    t11 = (u32)sub_3089DC(0x34, 8);
    t12 = xr.r1;
    r1 = t12;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) goto L_17eab0;
    goto L_17eaac;
L_17ea94:
    t13 = (u32)sub_3089DC(0x34, 9);
    t14 = xr.r1;
    r1 = t14;
    r0 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_17eab0;
L_17eaac:
    r0 = 1;
L_17eab0:
    return r0;
L_17eab4:
    return 0;
}

// 0x17eac0: machine-generated draft
// not decompiled yet: sub_1EEBE4, sub_2F1734, sub_2F53CC, sub_2F5608, sub_2F613C, sub_2FD2E8, sub_2FD2FC, sub_308540, sub_31F1A0, sub_3C49CC
GFUNC(0x17eac0, u32, sub_17EAC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t10{}, t11{}, t12{}, t14{}, t16{}, t18{}, t2{}, t3{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(2232);   // 2232 bytes of locals
    t2 = (u32)sub_308540(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t3 = xr.r1;
    r7 = r0;
    r5 = 0x530640;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if ((t2 + 1) == 0) {
        t5 = (u32)sub_2F5608(*G<u32>(r5) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t6 = (u32)sub_31F1A0(fr + 0xb0, 0x235368, 0x14, 0x5e);
        t7 = (u32)sub_2F613C(t6 - 0xb0);
        *G<u32>(t6 + 0x76c) = 0xffffffff;
        *G<u8>(t6 + 0x770) = 0;
        *G<u8>(t6 + 0x771) = 0;
        t9 = (u32)sub_2FD2FC(t6 + 0x778);
        t10 = (u32)sub_2FD2E8(t9 + 0x28);
        t11 = (u32)sub_1EEBE4(fr + 0);
        t12 = (u32)sub_2F1734(fr + 0, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t14 = (u32)sub_2F53CC(*G<u32>(r5) + 0xb28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t16 = (u32)sub_308540(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t18 = (u32)sub_3C49CC(r7, t16, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = fr + 0;
        r4 = t6 + 0x76c;
    }
    return r0;
}

// 0x17eb90: machine-generated draft
GFUNC(0x17eb90, u32, sub_17EB90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x537868) = 0;
    return 0;
}

// 0x17eba4: machine-generated draft
// not decompiled yet: sub_20E024, sub_20E5D0, sub_2F0EB8, sub_2F105C, sub_2F1118, sub_2F1154
GFUNC(0x17eba4, u32, sub_17EBA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t10{}, t11{}, t13{}, t15{}, t17{}, t18{}, t2{}, t4{}, t6{}, t8{};
    t2 = (u32)sub_2F1154();
    r4 = 0x530640;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) {
        t4 = (u32)sub_20E024(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 == 0) {
            t6 = (u32)sub_20E5D0(*G<u32>(r4) + 0xba8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t8 = (u32)sub_2F1118(0, 0);
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 != 0) {
        t10 = (u32)sub_2F105C(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t11 = xr.r1;
        r0 = t10;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 == 0) {
            t13 = (u32)sub_2F0EB8(*G<u32>(r4) + 0xba8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t15 = (u32)sub_2F1118(0, 1);
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 != 0) {
        t17 = (u32)sub_2F105C(0, 1, 0, 0, f0, f1, 0, 0, f2, f3);
        t18 = xr.r1;
        r0 = t17;
        r1 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t17 == 0) {
            return sub_2F0EB8(*G<u32>(r4) + 0xba8, 1, 0, 0, f0, f1, 0, 0, f2, f3);
        }
    }
    return r0;
}

// 0x17eca0: machine-generated draft
// not decompiled yet: sub_2F0E84, sub_2F0EAC, sub_307DD8, sub_3150D4
GFUNC(0x17eca0, u32, sub_17ECA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_17ed48{};
    t1 = *G<u8>(0x537868);
    r8 = 0x537868;
    r1 = t1;
    if (t1 != 0) {
        if (r0 == 0) { t2 = *G<u32>(((r0 == 0) ? 0x5361e4 : r0)); }
        t3 = ((r0 == 0) ? t2 : ((r0 != 0) ? ((r0 == 0) ? 0x5361e4 : r0) : r7)) == 0;
        r7 = ((r0 == 0) ? t2 : ((r0 != 0) ? ((r0 == 0) ? 0x5361e4 : r0) : r7));
        r0 = ((r0 == 0) ? 0x5361e4 : r0);
        if (t3 == 0) {
            t4 = *G<u32>(r7 + 8);
            r0 = t4 & 0xff;
            r4 = 0;
            if ((t4 & 0xff) > 0) {
                r9 = 0x537870;
                r10 = 0x530640;
                r11 = 0x5b8950;
            L_17ecec:
                t5 = (u32)sub_2F0EAC(r7, r4);
                t6 = *G<u32>(t5);
                t8 = (u32)(s32)*G<s8>(r9 + r4);
                t9 = (u32)sub_2F0E84(0, r4, t8);
                t10 = (u32)(s32)*G<s8>(r8 + 1);
                t11 = *G<u32>(t6);
                t12 = *G<u32>(t11 + 0xc);
                r1 = 0;
                r0 = t11;
                r14 = 0;
                r5 = t6;
                r6 = t8;
                r2 = t12;
                r3 = 0;
                if ((t10 | t8) != 0) {
                    t13 = fcall(r2, r5, 0, r2, r3);
                    r1 = 0;
                    r0 = t13;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                } else {
                    t14 = fcall(r2, r5, 1, r2, r3);
                    r1 = 0;
                    r0 = t14;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t15 = (u32)sub_307DD8(r5, r11 + ((r4 + (r4 << 1)) << 2));
                t17 = (u32)sub_3150D4(r5, 0x5b89b0 + ((r4 + (r4 << 1)) << 2), 0, 0);
                t18 = *G<u32>(r7 + 8);
                cnd_17ed48 = (t18 & 0xff) > ((r4 + 1) & 0xff);
                r6 = r4 + (r4 << 1);
                r0 = t18 & 0xff;
                r1 = t18;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = (r4 + 1) & 0xff;
                if (cnd_17ed48) goto L_17ecec;
            }
            *G<u8>(r8) = 0;
            r0 = 0;
        }
    }
    return r0;
}

// 0x17eda4: machine-generated draft
// not decompiled yet: sub_2F0E4C, sub_2F0EAC, sub_2F2EF8
GFUNC(0x17eda4, u32, sub_17EDA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t18{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_17ee54{};
    t1 = *G<u8>(0x537868);
    if (t1 != 0) return t1;
    r0 = t1;
    t2 = *G<u32>(0x5361e4);
    r0 = 0x5361e4;
    r7 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r7 + 8);
        r0 = t3 & 0xff;
        r4 = 0;
        if ((t3 & 0xff) > 0) {
            r10 = 0x5b8950;
            r8 = 0x530640;
            r9 = 0x537870;
            r11 = 0x5b89b0;
        L_17edec:
            t4 = (u32)sub_2F0EAC(r7, r4);
            t5 = *G<u32>(t4);
            t7 = (u32)sub_2F0E4C(0, r4);
            *G<u8>(r9 + r4) = t7;
            t8 = *G<u32>(t5 + 0x10);
            *G<u32>(r10 + ((r4 + (r4 << 1)) << 2)) = *G<u32>(t8 + 0x14);
            t10 = *G<u32>(t8 + 0x18);
            *G<u32>((r10 + ((r4 + (r4 << 1)) << 2)) + 4) = t10;
            *G<u32>((r10 + ((r4 + (r4 << 1)) << 2)) + 8) = *G<u32>(t8 + 0x1c);
            t12 = *G<u32>(t5 + 0x10);
            t13 = *G<u32>(t12 + 0x10);
            r1 = r10 + ((r4 + (r4 << 1)) << 2);
            r0 = t13;
            r14 = 0;
            r5 = t12;
            r2 = t10;
            r3 = 0;
            r6 = r4 + (r4 << 1);
            if ((t13 & 8) != 0) {
                t14 = (u32)sub_2F2EF8(r5 + 0x2c, r5 + 0x38, r2, r3);
                r1 = 0;
                r0 = t14;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r11 + (r6 << 2)) = *G<u32>(r5 + 0x2c);
            *G<u32>((r11 + (r6 << 2)) + 4) = *G<u32>(r5 + 0x30);
            *G<u32>((r11 + (r6 << 2)) + 8) = *G<u32>(r5 + 0x34);
            t18 = *G<u32>(r7 + 8);
            cnd_17ee54 = (t18 & 0xff) > ((r4 + 1) & 0xff);
            r1 = r4 + 1;
            r0 = t18 & 0xff;
            r4 = (r4 + 1) & 0xff;
            if (cnd_17ee54) goto L_17edec;
        }
        *G<u8>(0x537868) = 1;
        r0 = 0x537868;
        r1 = 1;
    }
    return r0;
}

// 0x17eeac: machine-generated draft
// not decompiled yet: sub_1A57F0
GFUNC(0x17eeac, u32, sub_17EEAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1A57F0(*G<u32>(0x530640));
}

// 0x17eebc: machine-generated draft
// not decompiled yet: sub_2F0E34
GFUNC(0x17eebc, u32, sub_17EEBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2F0E34(*G<u32>(0x530640));
}

// 0x17eecc: machine-generated draft
// not decompiled yet: sub_2F1610
GFUNC(0x17eecc, u32, sub_17EECC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(0x530640);
    *G<u32>(fr + 0) = 0;
    t2 = (u32)sub_2F1610(t1, 0x8d, 0x12, fr + 0);
    t4 = *G<u32>(fr + 0);
    return (((t4 & 0xff) != 0) ? 1 : (t4 & 0xff));
}

// 0x17ef04: machine-generated draft
// not decompiled yet: sub_2FB328
GFUNC(0x17ef04, u32, sub_17EF04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2FB328(0, r0);
}

// 0x17ef1c: machine-generated draft
// not decompiled yet: sub_2F5220, sub_30949C, sub_309588, sub_3095D4, sub_320DD4, sub_40CD80
GFUNC(0x17ef1c, u32, sub_17EF1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t13{}, t15{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_17efa4{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(0x538f00);
    r5 = r2;
    r7 = r0;
    r6 = 0x538f00;
    f16 = f0;
    r12 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r1);
        t3 = *G<u32>(r1 + 4);
        t4 = *G<u32>(r1 + 8);
        t5 = *G<u32>(r1 + 0xc);
        *G<u32>(fr + 0) = t4;
        *G<u32>(fr + 4) = t5;
        *G<u32>(fr + 8) = 0;
        t6 = (u32)sub_3095D4(r12, r7, t2, t3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t7 = xr.r1;
        t8 = *G<u32>(r6);
        t9 = (u32)(s32)*G<s8>(t8 + 0x39a);
        r2 = 0;
        r3 = 0;
        r4 = t9;
        r0 = t8;
        r1 = t7;
        r14 = 0;
        r7 = 0x5408e8;
    L_17ef74:
        t11 = (u32)sub_309588(*G<u32>(r6));
        r0 = t11;
        r14 = 0;
        if (t11 != 0) {
            t13 = (u32)sub_320DD4(*G<u32>(r7));
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_17ef74;
        }
        if (r5 != 0) {
            cnd_17efa4 = r4 == 0;
            r4 = ((r4 != 0) ? 0x4e64a0 : r4);
            if (!(cnd_17efa4)) {
            L_17efb0:
                t15 = (u32)sub_40CD80(*G<u32>(r4));
                r0 = t15;
                r14 = 0;
                if (t15 != 0) {
                    t17 = (u32)sub_320DD4(*G<u32>(r7));
                    r0 = t17;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_17efb0;
                }
            }
            return sub_2F5220(0, 0, 0, 0, f16);
        }
        return sub_30949C(*G<u32>(r6), 1, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x17f020: machine-generated draft
// not decompiled yet: sub_304688
GFUNC(0x17f020, u32, sub_17F020, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t2 = (u32)sub_304688(*G<u32>(0x540a10), 0xb, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t2;
}

// 0x17f058: machine-generated draft
// not decompiled yet: sub_2F0B88, sub_303E90, sub_304050, sub_30985C
GFUNC(0x17f058, u32, sub_17F058, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t2{}, t3{}, t5{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t2 = (u32)sub_30985C(*G<u32>(0x540a10), 0x24, 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t3 = (u32)sub_2F0B88(t2, 0, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_304050(*G<u32>(0x540a10), t2, 1, 0, 0.0f, 0.0f);
    t7 = (u32)sub_303E90(*G<u32>(0x540a10), 0x24);
    return t3;
}

// 0x17f0bc: machine-generated draft
// not decompiled yet: sub_2F0B48, sub_2F48E4, sub_309588
GFUNC(0x17f0bc, u32, sub_17F0BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = *G<u32>(0x538f00);
    r4 = 0x538f00;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_309588(r0);
        r0 = t2;
        r14 = 0;
        if (t2 == 0) {
            t4 = (u32)sub_2F0B48();
            r0 = t4;
            r1 = 0;
            r14 = 0;
            if (t4 != 0) {
                t5 = (u32)sub_2F48E4(1, 0, 0, 0, f0, f1);
                r1 = 0;
                r0 = t5;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        r0 = 1;
    }
    return r0;
}

// 0x17f104: machine-generated draft
// not decompiled yet: sub_303094, sub_3FB680
GFUNC(0x17f104, u32, sub_17F104, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_303094(*G<u32>(0x540a10), 0xb);
    return sub_3FB680(t2, 0, 0, r3, f0);
}

// 0x17f124: machine-generated draft
// not decompiled yet: sub_3095D4
GFUNC(0x17f124, u32, sub_17F124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(0x538f00);
    r12 = r0;
    r3 = r2;
    r0 = t1;
    if (t1 != 0) {
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t2 = (u32)sub_3095D4(r0, r12, r1, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
        t3 = xr.r1;
        r4 = 0;
        r2 = 0;
        r1 = t3;
        r0 = t2;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x17f16c: machine-generated draft
// not decompiled yet: sub_2F0AB0, sub_2F48E4, sub_305C8C, sub_320AB0
GFUNC(0x17f16c, u32, sub_17F16C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t12{}, t15{}, t18{}, t19{}, t21{}, t22{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t16{}, t17{}, t2{};
    const Frame fr(92, 4);   // 88 bytes of locals, 1 stack arguments
    *G<u32>(fr + 88) = a4;
    *G<u32>(fr + 36) = r0;
    *G<u32>(fr + 40) = r1;
    *G<u32>(fr + 44) = r2;
    *G<u32>(fr + 48) = r3;
    t1 = *G<u32>(0x538f04);
    t2 = *G<float>(fr + 0x58);
    r6 = r1;
    r7 = r2;
    r8 = r3;
    r10 = 0x538f00;
    r0 = ((t1 != 0) ? 0 : t1);
    f16 = t2;
    if (t1 != 0) goto L_17f250;
    t4 = (u32)sub_320AB0(*G<u32>(0x540af8));
    r9 = 0x540af8;
    r4 = 1;
    r0 = t4;
    r1 = 0;
    r14 = 0;
    r11 = 0;
    if (t4 == 0x3c) goto L_17f260;
    t6 = (u32)sub_320AB0(*G<u32>(r9));
    *G<u32>(fr + 0) = t6;
    t7 = *G<u32>(r9);
    t8 = *G<u8>(t7 + 0xce);
    t9 = (u32)sub_305C8C(t7, 0x3c);
    t10 = *G<u32>(r9);
    *G<u8>(t10 + 0xce) = 0x1e;
    *G<u8>(t10 + 0xcf) = r11;
    r0 = t10;
    r1 = 0x1e;
    r14 = 0;
    r5 = t8;
    r2 = 0;
L_17f1e4:
    *G<u32>(fr + 8) = r6;
    *G<u32>(fr + 0xc) = r7;
    *G<u32>(fr + 0x10) = r8;
    *G<float>(fr + 0x14) = f16;
    t12 = (u32)sub_2F0AB0(0, *G<u32>(fr + 0x24), fr + 8, 0, 0.0f, f1);
    *G<u32>(r10 + 4) = t12;
    t15 = vcallx(t12, 7, 0, 0, *G<u32>(*G<u32>(t12) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0));
    t17 = xr.s1;
    t16 = xr.s0;
    t18 = (u32)sub_2F48E4(1, 0, 0, 0, t16, t17);
    r0 = t18;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t15;
    if (r4 != 0) {
        t19 = *G<u32>(fr + 0);
        t21 = (u32)sub_305C8C(*G<u32>(r9), t19);
        t22 = *G<u32>(r9);
        *G<u8>(t22 + 0xce) = r5;
        *G<u8>(t22 + 0xcf) = r11;
        r1 = 0;
        r0 = t22;
        r2 = 0;
        r14 = 0;
    }
    r0 = r6;
L_17f250:
    return r0;
L_17f260:
    *G<u32>(fr + 0) = 0x1e;
    r4 = 0;
    r0 = 0x1e;
    r5 = 0;
    goto L_17f1e4;
}

// 0x17f27c: machine-generated draft
// not decompiled yet: sub_303094
GFUNC(0x17f27c, u32, sub_17F27C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_303094(*G<u32>(0x540a10), 0x1e);
    if (t2 != 0) { *G<u8>(t2 + 0x3c1) = r0; }
    return t2;
}

// 0x17f2a4: machine-generated draft
// not decompiled yet: sub_2F97E8
GFUNC(0x17f2a4, u32, sub_17F2A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    return sub_2F97E8(r0, 0, 0, 0, 0.20000000298023224f, f1);
}

// 0x17f2bc: machine-generated draft
// not decompiled yet: sub_17F16C, sub_2FD27C, sub_2FD2E8, sub_2FD2FC, sub_3060C8, sub_3CD2C8
GFUNC(0x17f2bc, u32, sub_17F2BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(152);   // 152 bytes of locals
    *G<u8>(fr + 0xc) = 0;
    *G<u32>(fr + 8) = 0xffffffff;
    *G<u8>(fr + 0xd) = 0;
    t1 = (u32)sub_2FD2FC(fr + 0x14);
    t2 = (u32)sub_2FD2E8(t1 + 0x28);
    t4 = (u32)sub_3060C8();
    t5 = (u32)sub_2FD27C(fr + 8, t4, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0x88) = 0;
    t6 = (u32)sub_3CD2C8(fr + 4, fr + 0x88);
    t7 = *G<u8>(fr + 0x44);
    t8 = *G<u32>(fr + 4);
    t9 = *G<u32>(fr + 0x88);
    *G<u32>(fr + 0) = 0;
    t10 = (u32)sub_17F16C(0x2a, t7, t8, t9, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t10;
}

// 0x17f340: machine-generated draft
// not decompiled yet: sub_26EEA0, sub_2F0614, sub_2F06E0, sub_2F072C, sub_2F0750, sub_2F086C, sub_2F0A10, sub_2F48E4, sub_2F5278, sub_2FE4A8, sub_303DFC, sub_303E90, sub_304050
GFUNC(0x17f340, u32, sub_17F340, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t12{}, t13{}, t16{}, t17{}, t2{}, t20{}, t22{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t32{}, t34{}, t36{}, t37{}, t40{}, t44{}, t46{}, t47{}, t50{}, t54{}, t56{}, t6{}, t7{}, t8{};
    float t42{}, t43{}, t52{}, t53{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 0) = 1;
    t1 = (u32)sub_2F5278(0x26, 0, 0, 8, 0.0f, f1, *G<u32>(fr + 0));
    *G<u8>(0x53a588) = t1;
    t2 = (u32)sub_2F48E4(0, 0, 0, 0, 0.0f, 0.0f);
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    r8 = 0x53a588;
    r5 = t1;
    r0 = t2;
    if (t1 != 0) {
        t3 = (u32)sub_303DFC(4, 0x23, 0, 0, 0.0f, f1);
        t6 = vcallx(t3, 7, 0, 0, *G<u32>(*G<u32>(t3) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0));
        t7 = (u32)sub_2F086C(0);
        t8 = (u32)sub_2FE4A8(t7, 1, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t10 = (u32)sub_26EEA0(*G<u32>(0x530640), 0x53, 1);
        t12 = (u32)sub_2F0750(r4);
        t13 = *G<u32>(r4 + 0x1c);
        t16 = vcallx(t13, 3, *G<u32>(*G<u32>(t13) + 0xc), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t17 = *G<u32>(r4 + 0x14);
        t20 = vcallx(t17, 5, *G<u32>(*G<u32>(t17) + 0x14), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r0 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t3;
        f16 = 0.0f;
        r7 = 0x530640;
        r4 = t17;
        if (t20 == 2) {
            t22 = (u32)sub_2F072C();
            r0 = t22;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t22 != 0) {
                t24 = (u32)sub_2F06E0(0, fr + 0, fr + 4);
                t25 = *G<u32>(fr + 0);
                t26 = *G<u32>(fr + 4);
                *G<u32>(fr + 8) = t25;
                *G<float>(fr + 0xc) = f16;
                *G<u32>(fr + 0x10) = t26;
                t27 = (u32)sub_2F0614(r4, fr + 8);
                t29 = (u32)sub_26EEA0(*G<u32>(r7), 0x55, ((t27 == 0) ? 0 : 1));
                t30 = xr.r1;
                r0 = t29;
                r2 = 0;
                r1 = t30;
                r3 = 0;
                r14 = 0;
            }
        }
        t32 = (u32)sub_2F0A10(*G<u32>(0x5334bc), 1, 0x1000);
        t34 = (u32)sub_304050(*G<u32>(0x540a10), r6, 0, 0, 0.0f, 0.0f);
        t36 = (u32)sub_303E90(*G<u32>(0x540a10), 4);
        *G<u8>(r8) = 0;
        r0 = 0;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 0x540a10;
        r4 = t32;
        if (t32 != 0) {
            t37 = (u32)sub_303DFC(2, 0x24, 0, 0, 0.0f, f1);
            t40 = vcallx(t37, 7, 0, 0, *G<u32>(*G<u32>(t37) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0));
            t43 = xr.s1;
            t42 = xr.s0;
            t44 = (u32)sub_304050(*G<u32>(r6), t37, 0, 0, t42, t43);
            t46 = (u32)sub_303E90(*G<u32>(r6), 2);
            r1 = 0;
            r0 = t46;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t37;
        } else {
            t47 = (u32)sub_303DFC(2, 0x2e, 0, 0, 0.0f, f1);
            t50 = vcallx(t47, 7, 0, 0, *G<u32>(*G<u32>(t47) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0));
            t53 = xr.s1;
            t52 = xr.s0;
            t54 = (u32)sub_304050(*G<u32>(r6), t47, 0, 0, t52, t53);
            t56 = (u32)sub_303E90(*G<u32>(r6), 2);
            r1 = 0;
            r0 = t56;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t47;
        }
    }
    return r5;
}

// 0x17f584: machine-generated draft
// not decompiled yet: sub_3154A4, sub_317A5C, sub_31B9F4, sub_31BA28
GFUNC(0x17f584, u32, sub_17F584, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t10{}, t11{}, t2{}, t7{}, t9{};
    float t12{}, t13{}, t14{}, t3{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_31BA28(r0 + 0x3c, 0, 0, 0, f0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t1;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_3154A4(r4 + 0x30, r4 + 0x24, fr + 0);
        t3 = *G<float>(r4 + 0x60);
        *G<float>(fr + 0x18) = *G<float>(fr + 0) * t3;
        *G<float>(fr + 0x1c) = *G<float>(fr + 4) * t3;
        *G<float>(fr + 0x20) = *G<float>(fr + 8) * t3;
        t7 = (u32)sub_31B9F4(r4 + 0x24, fr + 0x18, fr + 0x24);
        t9 = (u32)sub_317A5C(*G<u32>(r4 + 0xc), fr + 0x24);
        t10 = xr.r1;
        r6 = r4 + 0x24;
        r7 = fr + 0x24;
        r2 = 0;
        r0 = t9;
        r1 = t10;
        r14 = 0;
    }
    t11 = *G<u8>(r4 + 0x68);
    r0 = t11;
    if (!((t11 != 1) || (r5 != 0))) {
        t12 = *G<float>(r4 + 0x1c);
        t13 = *G<float>(r4 + 0x64);
        t14 = *G<float>(r4 + 0x24);
        *G<u8>(r4 + 0x68) = 2;
        *G<float>(r4 + 0x24) = t14 + (float)(s32)f2u(t12);
        if ((((float)(s32)f2u(t13) + (float)(s32)f2u(t12)) * 0.05000000074505806f) == 0.0f) { *G<float>(r4 + 0x60) = 1.0f; }
        f0 = 0.0f;
        f1 = ((float)(s32)f2u(t13) + (float)(s32)f2u(t12)) * 0.05000000074505806f;
        f3 = t14 + (float)(s32)f2u(t12);
        f2 = 1.0f;
        r0 = r4 + 0x3c;
        r2 = r4 + 0x60;
        r1 = 0;
        if ((((float)(s32)f2u(t13) + (float)(s32)f2u(t12)) * 0.05000000074505806f) != 0.0f) {
            *G<float>(r0 + 8) = f0;
            *G<float>(r0 + 0xc) = f2;
            *G<float>(r0 + 0x14) = f1;
            *G<float>(r0 + 0x1c) = f0;
            *G<u8>(r0 + 0x20) = r1;
            *G<u32>(r0 + 4) = 1;
            *G<float>(r0 + 0x18) = f0;
            *G<u32>(r0 + 0x10) = r2;
            *G<u8>(r0 + 0x21) = 1;
            f3 = f0;
            f4 = f0;
            r3 = 1;
        }
    }
    return r0;
}

// 0x17f6a4: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x17f6a4, u32, sub_17F6A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x17f6a8: machine-generated draft
// not decompiled yet: sub_198C28, sub_2E69AC, sub_2F0248, sub_2F0450, sub_2F04B8, sub_2F04D4, sub_2F04F0, sub_2F057C, sub_2F05B8, sub_2F05D0, sub_2F0600, sub_2F086C, sub_2F0E4C, sub_2F0E84, sub_2F2AB0, sub_2F2ACC, sub_2F4C20, sub_303FB4, sub_305B98, sub_305E74, sub_307DD8, sub_30804C, sub_30845C, sub_3084E0, sub_30A210, sub_3154A4, sub_315620, sub_31B9F4, sub_320DD4
GFUNC(0x17f6a8, u32, sub_17F6A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t11{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t27{}, t3{}, t30{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t41{}, t44{}, t46{}, t47{}, t49{}, t52{}, t57{}, t58{}, t59{}, t61{}, t62{}, t64{}, t68{}, t69{}, t70{}, t72{}, t73{}, t75{}, t78{}, t79{}, t80{}, t83{}, t84{}, t86{}, t87{}, t89{}, t91{}, t92{}, t93{}, t95{};
    float t22{}, t25{}, t26{}, t53{}, t54{}, t55{}, t56{};
    bool cnd_17f9d0{};
    const Frame fr(200);   // 200 bytes of locals
    t1 = (u32)sub_3084E0();
    *G<float>(fr + 0x28) = 0.0f;
    *G<float>(fr + 0x2c) = 0.0f;
    *G<float>(fr + 0x30) = 0.0f;
    t2 = (u32)sub_2F086C(0);
    t3 = *G<u32>(t2 + 0x10);
    *G<u32>(fr + 8) = *G<u32>(t3 + 0x14);
    *G<u32>(fr + 0xc) = *G<u32>(t3 + 0x18);
    *G<u32>(fr + 0x10) = *G<u32>(t3 + 0x1c);
    *G<u32>(fr + 0x6c) = *G<u32>(r0 + 0x10);
    *G<u32>(fr + 0x70) = *G<u32>(r0 + 0x14);
    *G<u32>(fr + 0x74) = *G<u32>(r0 + 0x18);
    *G<float>(fr + 0x70) = 50.0f;
    *G<float>(fr + 0xc) = 50.0f;
    *G<float>(fr + 0x4c) = -1.0f;
    *G<u8>(fr + 0x58) = 0;
    *G<u16>(fr + 0x54) = 0;
    *G<u8>(fr + 0x59) = 0;
    *G<u32>(fr + 0x50) = 0;
    *G<u16>(fr + 0x56) = 0;
    *G<u8>(fr + 0x5b) = 0;
    *G<u32>(fr + 0x5c) = 0;
    *G<u32>(fr + 0) = fr + 0x34;
    *G<u32>(fr + 4) = 0;
    t11 = (u32)sub_315620(*G<u32>(0x5408b0), fr + 8, fr + 0x6c, 2, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = 0.0f;
    r7 = t1;
    r4 = t2;
    r9 = 0;
    r11 = 0x5408b0;
    f17 = 1.0f;
    r0 = t11;
    if (t11 != 0) {
        *G<float>(fr + 0x60) = *G<float>(fr + 0x40) * 60.0f;
        *G<float>(fr + 0x64) = *G<float>(fr + 0x44) * 60.0f;
        *G<float>(fr + 0x68) = *G<float>(fr + 0x48) * 60.0f;
        t15 = (u32)sub_31B9F4(r5 + 0x10, fr + 0x60, fr + 0x14);
        *G<u32>(fr + 0x28) = *G<u32>(fr + 0x14);
        t17 = *G<u32>(fr + 0x1c);
        *G<u32>(fr + 0x30) = t17;
        *G<float>(fr + 0x2c) = f18;
        r2 = fr + 0x14;
        r0 = t17;
        r1 = fr + 0x60;
        r14 = 0;
    } else {
        t19 = (u32)sub_3154A4(r5 + 0x10, *G<u32>(r4 + 0x10) + 0x14, fr + 0x14);
        *G<float>(fr + 0x18) = f18;
        t20 = *G<u32>(fr + 0x14);
        r1 = fr + 0x14;
        f16 = 40.0f;
        r2 = 0x3727c5ac;
        r0 = t20;
        r14 = 0;
        if ((s32)t20 < (s32)0x3727c5ac) {
            r3 = r2 | (r2 << 0x1a);
            if (r0 < (r2 | (r2 << 0x1a))) {
                t21 = *G<u32>(fr + 0x1c);
                r0 = t21;
                if ((s32)t21 < (s32)r2) {
                    if (r0 < r3) goto L_17f854;
                }
            }
        }
        t22 = subf_31548C(r1);
        *G<float>(fr + 0x14) = *G<float>(fr + 0x14) * (f17 / (!(t22 <= f18) ? sqrtf(t22) : f18));
        *G<float>(fr + 0x18) = *G<float>(fr + 0x18) * (f17 / (!(t22 <= f18) ? sqrtf(t22) : f18));
        t25 = *G<float>(fr + 0x1c);
        *G<float>(fr + 0x1c) = t25 * (f17 / (!(t22 <= f18) ? sqrtf(t22) : f18));
        r0 = 0;
        r14 = 0;
        f0 = t25 * (f17 / (!(t22 <= f18) ? sqrtf(t22) : f18));
        f1 = t25;
        f19 = (!(t22 <= f18) ? sqrtf(t22) : f18);
    L_17f854:
        t26 = *G<float>(fr + 0x14);
        t27 = *G<u32>(r4 + 0x10);
        *G<float>(fr + 0x84) = t26 * f16;
        *G<float>(fr + 0x88) = *G<float>(fr + 0x18) * f16;
        *G<float>(fr + 0x8c) = *G<float>(fr + 0x1c) * f16;
        t30 = (u32)sub_31B9F4(t27 + 0x14, fr + 0x84, fr + 0x60);
        *G<u32>(fr + 0x28) = *G<u32>(fr + 0x60);
        *G<u32>(fr + 0x2c) = *G<u32>(fr + 0x64);
        t33 = *G<u32>(fr + 0x68);
        *G<u32>(fr + 0x30) = t33;
        r0 = t33;
        r2 = fr + 0x60;
        r1 = fr + 0x84;
        r14 = 0;
    }
    r8 = 0x5408e8;
    r10 = 0x530640;
    f16 = 0.15000000596046448f;
    r4 = 0;
    if (r7 > 0) {
    L_17f8bc:
        t34 = (u32)sub_2F086C(r4);
        t35 = (u32)sub_30845C(fr + 4, t34, 0, 0, f0);
        *G<u32>(fr + 0) = r9;
        t36 = (u32)sub_2F4C20(fr + 4, fr + 0x28, 0, 0, f16, f18, *G<u32>(fr + 0));
        t37 = (u32)sub_2F2ACC(fr + 4);
        r0 = t37;
        r1 = 0;
        r14 = 0;
        r6 = t34;
        r2 = 0;
        r3 = 0;
        if (t37 != 0) {
            t38 = (u32)sub_2F2AB0(fr + 4, 0x26, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            r1 = 0;
            r0 = t38;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t39 = (u32)sub_2F2AB0(fr + 4, 3, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            r1 = 0;
            r0 = t39;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t41 = (u32)sub_2F0E4C(0, r4);
        r0 = t41;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t41 != 0) {
            t44 = vcallx(r6, 3, 1, *G<u32>(*G<u32>(r6) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t44;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t46 = (u32)sub_2F0E84(0, r4, 0);
        r0 = t46;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    L_17f97c:
        t47 = (u32)sub_2E69AC(fr + 4);
        r0 = t47;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t47 != 0) {
            t49 = (u32)sub_320DD4(*G<u32>(r8));
            r0 = t49;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_17f97c;
        }
        t52 = vcallx(r6, 3, 0, *G<u32>(*G<u32>(r6) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t56 = xr.s3;
        t55 = xr.s2;
        t54 = xr.s1;
        t53 = xr.s0;
        t57 = (u32)sub_30804C(fr + 4, 0, 0, 0, t53, t54, 0, 0, t55, t56);
        t58 = xr.r1;
        cnd_17f9d0 = ((r4 + 1) & 0xff) < r7;
        r0 = r4 + 1;
        r1 = t58;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_17f9d0) goto L_17f8bc;
    }
    t59 = (u32)sub_2F0600(0x58, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t59;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x49f580;
    if (t59 != 0) {
        t61 = (u32)sub_2F05D0(0x58, 0, 0, r3, *G<float>(r6), 0.0f, 0, 0, 0.0f, f3);
        r0 = t61;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t62 = (u32)sub_303FB4(0x58, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t64 = (u32)sub_2F086C(0);
    *G<u32>(fr + 0x34) = *G<u32>(r5 + 0x10);
    *G<u32>(fr + 0x38) = *G<u32>(r5 + 0x14);
    *G<u32>(fr + 0x3c) = *G<u32>(r5 + 0x18);
    *G<float>(fr + 0x38) = f18;
    t68 = (u32)sub_30845C(fr + 4, t64, 0, 0, 0.0f);
    *G<u32>(fr + 0) = r9;
    t69 = (u32)sub_2F4C20(fr + 4, fr + 0x34, 0, 0, f16, f18, *G<u32>(fr + 0));
    r0 = t69;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t64;
L_17fa7c:
    t70 = (u32)sub_2E69AC(fr + 4);
    r0 = t70;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t70 != 0) {
        t72 = (u32)sub_320DD4(*G<u32>(r8));
        r0 = t72;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_17fa7c;
    }
    t73 = (u32)sub_307DD8(r4, fr + 0x28);
    t75 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    t78 = (u32)sub_2F05B8(0, 1);
    t79 = (u32)sub_30A210();
    r1 = 0;
    r0 = t79;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t79 == 2) {
        t80 = (u32)sub_2F057C(2, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t83 = (u32)sub_305E74(*G<u32>(*G<u32>(0x5361e4) + 0x1c), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t84 = (u32)sub_2F04F0(0x32, 0, 0);
        r0 = t84;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t86 = *G<u32>(*G<u32>(r11) + 0x2c);
    if (t86 != 0) { t87 = (u32)sub_2F04D4(t86, ((t86 != 0) ? 0 : r1)); }
    t89 = (u32)sub_2F04B8(fr + 0x78);
    t91 = (u32)sub_305B98();
    t92 = (u32)sub_198C28(fr + 0x78, 0, 0, 0, f0);
    t93 = (u32)sub_2F0450(t91, t92);
    t95 = (u32)sub_2F0248(t93, 0, 0, 0, *G<float>(r6), f17, 0, 0, 0.0f, 0.0f);
    return t95;
}

// 0x17fb8c: machine-generated draft
// not decompiled yet: sub_17F6A8, sub_2E69AC, sub_2F0248, sub_2F0450, sub_2F04D4, sub_2F05B8, sub_2F05D0, sub_2F0600, sub_2F086C, sub_2F0E84, sub_2F2AB0, sub_2F2ACC, sub_2F4C20, sub_303FB4, sub_305B98, sub_307DD8, sub_30804C, sub_30845C, sub_3084E0, sub_3150D4, sub_3154A4, sub_320DD4
GFUNC(0x17fb8c, u32, sub_17FB8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t27{}, t29{}, t30{}, t34{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t43{}, t44{}, t49{}, t50{}, t51{}, t53{}, t54{}, t55{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t67{}, t68{}, t69{}, t7{}, t71{}, t72{}, t74{}, t75{}, t77{}, t8{}, t9{};
    float t10{}, t11{}, t13{}, t14{}, t16{}, t78{}, t79{}, t80{}, t81{};
    bool cnd_17fce0{};
    const Frame fr(160);   // 160 bytes of locals
    t1 = *G<u8>(r0 + 0xd);
    r1 = t1;
    if (t1 != 0) {
        return sub_17F6A8(r0, 0, 0, 0, 0.0f, f1);
    }
    t2 = (u32)sub_3084E0();
    *G<float>(fr + 0x44) = *G<float>(r0 + 0x28) * 100.0f;
    *G<float>(fr + 0x48) = *G<float>(r0 + 0x2c) * 100.0f;
    *G<float>(fr + 0x4c) = *G<float>(r0 + 0x30) * 100.0f;
    t6 = (u32)sub_3154A4(r0 + 0x1c, fr + 0x44, fr + 0x34);
    *G<float>(fr + 0x38) = 0.0f;
    t7 = (u32)sub_3154A4(fr + 0x34, r0 + 0x10, fr + 0x28);
    *G<float>(fr + 0x2c) = 0.0f;
    t8 = *G<u32>(fr + 0x28);
    r5 = r0;
    r1 = fr + 0x28;
    r2 = 0x3727c5ac;
    r3 = 0;
    r14 = 0;
    r6 = t2;
    f16 = 0.0f;
    f17 = 1.0f;
    r0 = t8;
    if ((s32)t8 < (s32)0x3727c5ac) {
        r3 = r2 | (r2 << 0x1a);
        if (r0 < (r2 | (r2 << 0x1a))) {
            t9 = *G<u32>(fr + 0x30);
            r0 = t9;
            if ((s32)t9 < (s32)r2) {
                if (r0 < r3) goto L_17fc88;
            }
        }
    }
    t10 = subf_31548C(r1);
    t11 = *G<float>(fr + 0x28);
    *G<float>(fr + 0x28) = t11 * (f17 / ((t10 <= f16) ? f16 : sqrtf(t10)));
    *G<float>(fr + 0x2c) = *G<float>(fr + 0x2c) * (f17 / ((t10 <= f16) ? f16 : sqrtf(t10)));
    t13 = *G<float>(fr + 0x30);
    *G<float>(fr + 0x30) = t13 * (f17 / ((t10 <= f16) ? f16 : sqrtf(t10)));
    r0 = 0;
    r14 = 0;
    f0 = t13 * (f17 / ((t10 <= f16) ? f16 : sqrtf(t10)));
    f1 = t13;
    f2 = t11;
L_17fc88:
    t14 = *G<float>(fr + 0x28);
    t16 = subf_30F248(0, 0, 0, 0, t14, *G<float>(fr + 0x30), 0, 0, 0.0f, f3);
    *G<float>(fr + 0x50) = f16;
    *G<float>(fr + 0x54) = t16 * 0.02454369328916073f;
    *G<float>(fr + 0x58) = f16;
    t18 = (u32)sub_2F05B8(0, 0);
    t19 = *G<u32>(0x5361e4);
    t20 = (u32)(s32)*G<s8>(t19 + 0x2e);
    *G<u8>(t19 + 0x2e) = 0;
    f0 = t16 * 0.02454369328916073f;
    f1 = 0.02454369328916073f;
    r0 = 0x5361e4;
    r1 = 0;
    r14 = 0;
    r10 = 0x530640;
    r2 = 0;
    r3 = 0;
    r11 = 0;
    r4 = 1;
    r8 = t19;
    r9 = t20;
    if (r6 > 1) {
    L_17fce0:
        t21 = (u32)sub_2F086C(r4);
        t22 = (u32)sub_307DD8(t21, fr + 0x34);
        t24 = (u32)sub_3150D4(t21, fr + 0x50, 0, 0);
        t27 = vcall(t21, 3, 0);
        t29 = (u32)sub_2F0E84(0, r4, 1);
        cnd_17fce0 = r6 > ((r4 + 1) & 0xff);
        r0 = r4 + 1;
        r1 = 0;
        r14 = 0;
        r7 = t21;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_17fce0) goto L_17fce0;
    }
    t30 = (u32)sub_2F086C(0);
    *G<u32>(fr + 0x5c) = *G<u32>(r5 + 0x10);
    *G<u32>(fr + 0x60) = *G<u32>(r5 + 0x14);
    *G<u32>(fr + 0x64) = *G<u32>(r5 + 0x18);
    *G<float>(fr + 0x60) = f16;
    t34 = (u32)sub_307DD8(t30, fr + 0x5c);
    t36 = (u32)sub_30845C(fr + 0xc, t30, 0, 0, 0.0f);
    *G<u32>(fr + 0) = r11;
    t37 = (u32)sub_2F4C20(fr + 0xc, fr + 0x34, 0, 0, 0.15000000596046448f, f16, *G<u32>(fr + 0));
    t38 = (u32)sub_2F2ACC(fr + 0xc);
    r0 = t38;
    r1 = 0;
    r14 = 0;
    r4 = t30;
    r2 = 0;
    r3 = 0;
    if (t38 != 0) {
        t39 = (u32)sub_2F2AB0(fr + 0xc, 0x26, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r1 = 0;
        r0 = t39;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t40 = (u32)sub_2F2AB0(fr + 0xc, 3, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r1 = 0;
        r0 = t40;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r6 = 0x5408e8;
L_17fddc:
    t41 = (u32)sub_2E69AC(fr + 0xc);
    r0 = t41;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t41 != 0) {
        t43 = (u32)sub_320DD4(*G<u32>(r6));
        r0 = t43;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_17fddc;
    }
    t44 = (u32)sub_30804C(fr + 0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<float>(fr + 0x5c) = *G<float>(r5 + 0x28) * 60.0f;
    *G<float>(fr + 0x60) = *G<float>(r5 + 0x2c) * 60.0f;
    *G<float>(fr + 0x64) = *G<float>(r5 + 0x30) * 60.0f;
    t49 = (u32)sub_3154A4(r5 + 0x1c, fr + 0x5c, fr + 0x68);
    *G<float>(fr + 0x6c) = f16;
    t50 = (u32)sub_2F086C(0);
    t51 = (u32)sub_307DD8(t50, fr + 0x68);
    t53 = (u32)sub_3150D4(t50, fr + 0x50, 0, 0);
    t54 = (u32)sub_30845C(fr + 0xc, t50, 0, 0, 0.0f);
    *G<u32>(fr + 0) = r11;
    t55 = (u32)sub_2F4C20(fr + 0xc, fr + 0x34, 0, 0, 0.5f, f16, *G<u32>(fr + 0));
    t58 = vcallx(t50, 3, 1, *G<u32>(*G<u32>(t50) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t81 = xr.s3;
    t80 = xr.s2;
    t79 = xr.s1;
    t78 = xr.s0;
    r0 = t58;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t78;
    f1 = t79;
    f2 = t80;
    f3 = t81;
    r4 = t50;
L_17fea8:
    t59 = (u32)sub_2E69AC(fr + 0xc);
    r0 = t59;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t59 != 0) {
        t61 = (u32)sub_320DD4(*G<u32>(r6));
        r0 = t61;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_17fea8;
    }
    t62 = (u32)sub_30804C(fr + 0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t63 = xr.r1;
    t64 = *G<u32>(r8 + 0x14);
    r0 = t64;
    r1 = t63;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t64 != 0) {
        *G<u8>(r0 + 0x1acc) = r11;
        *G<u16>(r0 + 0x1ad2) = r11;
        r1 = r0 + 0x1acc;
        r0 = r0 + 0x1a00;
    }
    *G<u8>(r8 + 0x2e) = r9;
    t65 = (u32)sub_2F0600(0x58, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t65;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x49f580;
    if (t65 != 0) {
        t67 = (u32)sub_2F05D0(0x58, 0, 0, r3, *G<float>(r4), 0.0f, 0, 0, 0.0f, f3);
        r0 = t67;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t68 = (u32)sub_303FB4(0x58, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t69 = xr.r1;
    t71 = *G<u32>(*G<u32>(0x5408b0) + 0x2c);
    if (t71 != 0) { t72 = (u32)sub_2F04D4(t71, ((t71 != 0) ? 1 : t69)); }
    t74 = (u32)sub_305B98();
    t75 = (u32)sub_2F0450(t74, 0);
    t77 = (u32)sub_2F0248(t75, 0, 0, 0, *G<float>(r4), f17, 0, 0, 0.0f, 0.0f);
    return t77;
}

// 0x17ffb0: machine-generated draft
// not decompiled yet: sub_307B40
GFUNC(0x17ffb0, u32, sub_17FFB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_307B40(r0, 0x1100007);
    *G<u8>(t1 + 0xd) = 0;
    *G<u32>(t1) = 0x4c7768;
    return t1;
}

// 0x17ffd8: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x17ffd8, u32, sub_17FFD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x17ffdc: machine-generated draft
GFUNC(0x17ffdc, u32, sub_17FFDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x17ffec: machine-generated draft
// not decompiled yet: sub_322B4C
GFUNC(0x17ffec, u32, sub_17FFEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0);
    if (t1 != 0) { t2 = (u32)sub_322B4C(t1, 0, 0, r3); }
    t3 = *G<u32>(r0 + 4);
    if (t3 != 0) { t4 = (u32)sub_322B4C(t3, 0, 0, r3); }
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    return r0;
}

// 0x180020: machine-generated draft
// not decompiled yet: sub_198CA0, sub_2F1260, sub_2F2CBC, sub_303F78
GFUNC(0x180020, u32, sub_180020, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t6{};
    t1 = (u32)sub_198CA0(1);
    t2 = (u32)sub_303F78(0xff, 0xff, 0xff, 2);
    t4 = *G<u32>(*G<u32>(r0 + 0xf0) + 0x80);
    r4 = r0;
    r1 = 0x6ce528c;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t4;
    if (t4 == 0x6ce528c) {
        t6 = (u32)sub_2F1260(0, 0xa8654391, 0x44f286cd, 1);
        r0 = t6;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_2F2CBC(0, *G<u32>(r4 + 0xf0));
}

// 0x180098: machine-generated draft
// not decompiled yet: sub_2F295C
GFUNC(0x180098, u32, sub_180098, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(fr + 4) = fr + 8;
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_2F295C(r0, 0x1100002, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(t1) = 0x4c7788;
    *G<u32>(t1 + 0xf0) = 0;
    return t1;
}

// 0x1800dc: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x1800dc, u32, sub_1800DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1800ec: machine-generated draft
GFUNC(0x1800ec, u32, sub_1800EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_180110{};
    r1 = 0;
L_1800f0:
    t1 = *G<u8>((r0 + (((r1 << 5) - r1) << 2)) + 0x280);
    r2 = r0 + (((r1 << 5) - r1) << 2);
    r3 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r2 + 0x2fc);
        r2 = t2;
        if (t2 == 0) goto L_180134;
        cnd_180110 = (s32)(r1 + 2) < (s32)0x1c;
        r1 = r1 + 2;
        if (cnd_180110) goto L_1800f0;
        return 0;
    }
    return (r0 + (((r1 << 5) - r1) << 2)) + 0x208;
L_180134:
    return (r0 + (((r1 << 5) - r1) << 2)) + 0x284;
}
