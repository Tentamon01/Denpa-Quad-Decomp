// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x33052c: machine-generated draft
// not decompiled yet: sub_2A9718, sub_3170C0, sub_330D4C
GFUNC(0x33052c, u32, sub_33052C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    bool cnd_3305a8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r2 + 8);
    r6 = r0;
    r5 = r1;
    r4 = r2;
    r0 = ((t1 > 0x200) ? 0xe0e046bf : t1);
    if (t1 <= 0x200) {
        *G<u32>(fr + 0xc) = 0;
        t2 = (u32)sub_2A9718(r6, r1);
        *G<u32>(fr + 0x10) = t2;
        t3 = *G<u32>(r4);
        t4 = *G<u32>(r4 + 4);
        t5 = *G<u32>(r4 + 8);
        *G<u32>(fr + 0) = t3;
        *G<u32>(fr + 4) = t4;
        *G<u32>(fr + 8) = t5;
        t6 = *G<u32>(r6 + 8);
        t8 = (u32)sub_330D4C(fr + 0x10, fr + 0xc, t6, *G<u32>(r6 + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t8;
        r1 = t8 >> 0x1f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t8 >> 0x1f) == 0) {
            t10 = (u32)sub_3170C0(0x5d4ffc, 0, 0, r3);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 != 0) {
                t11 = *G<u32>(fr + 0xc);
                *G<u32>(r0 + 4) = t11;
                *G<u32>(r0) = 0x4cda38;
                r1 = t11;
                r2 = 0x4cda38;
            }
            *G<u32>(r5) = r0;
            cnd_3305a8 = r0 != 0;
            r0 = ((r0 != 0) ? 0 : r0);
            if (!(cnd_3305a8)) {
                t13 = os_close(*G<u32>(fr + 0xc));
                r0 = 0xd8604659;
            }
        }
    }
    return r0;
}

// 0x3305dc: machine-generated draft
// not decompiled yet: sub_2A9718, sub_330EE4
GFUNC(0x3305dc, u32, sub_3305DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r1 + 8);
    r4 = t1;
    r0 = ((t1 > 0x200) ? 0xe0e046bf : r0);
    if (t1 <= 0x200) {
        t2 = *G<u32>(r1);
        t3 = *G<u32>(r1 + 4);
        t4 = *G<u32>(r0 + 8);
        t5 = *G<u32>(r0 + 0xc);
        t6 = (u32)sub_2A9718(r0, r1);
        *G<u32>(fr + 0x10) = t6;
        *G<u32>(fr + 8) = r4;
        *G<u32>(fr + 0xc) = 0;
        *G<u32>(fr + 0) = t2;
        *G<u32>(fr + 4) = t3;
        t7 = (u32)sub_330EE4(fr + 0x10, 0, t4, t5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r6 = t2;
        r7 = t3;
        r2 = 0;
        r3 = 0;
        r5 = 0;
        r9 = t4;
        r8 = t5;
        r0 = t7;
        r1 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x330638: machine-generated draft
// not decompiled yet: sub_2A9718, sub_330F38
GFUNC(0x330638, u32, sub_330638, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r1 + 8);
    r4 = t1;
    r0 = ((t1 > 0x200) ? 0xe0e046bf : r0);
    if (t1 <= 0x200) {
        t2 = *G<u32>(r1);
        t3 = *G<u32>(r1 + 4);
        t4 = *G<u32>(r0 + 8);
        t5 = *G<u32>(r0 + 0xc);
        t6 = (u32)sub_2A9718(r0, r1);
        *G<u32>(fr + 0xc) = t6;
        *G<u32>(fr + 8) = r4;
        *G<u32>(fr + 0) = t2;
        *G<u32>(fr + 4) = t3;
        t7 = (u32)sub_330F38(fr + 0xc, 0, t4, t5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r5 = t2;
        r6 = t3;
        r8 = 0;
        r2 = 0;
        r3 = 0;
        r9 = t4;
        r7 = t5;
        r0 = t7;
        r1 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x330694: machine-generated draft
// not decompiled yet: sub_2A93E4, sub_3310E8
GFUNC(0x330694, u32, sub_330694, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2A93E4(r0, r1);
    *G<u32>(fr + 0) = t1;
    t2 = (u32)sub_3310E8(fr + 0, r1);
    return t2;
}

// 0x3306b4: machine-generated draft
// not decompiled yet: sub_2A93E4, sub_3310B8
GFUNC(0x3306b4, u32, sub_3306B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2A93E4(r0, r1);
    *G<u32>(fr + 0) = t1;
    t2 = (u32)sub_3310B8(fr + 0, r1);
    return t2;
}

// 0x3306d4: machine-generated draft
// not decompiled yet: sub_2A93E4, sub_320240, sub_320294, sub_331178
GFUNC(0x3306d4, u32, sub_3306D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 4);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_2A93E4(r5, r1);
        *G<u32>(fr + 0) = t2;
        t3 = (u32)sub_331178(fr + 0);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = vcallx(r5, 12, *G<u32>(*G<u32>(r5) + 0x30), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t7 = (u32)sub_320294(0x5d4ff0, 0, 0, 0);
    *G<u32>(r5) = *G<u32>(0x5d4fe4);
    *G<u32>(0x5d4fe4) = r5;
    *G<u32>(0x5d4fec) = *G<u32>(0x5d4fec) - 1;
    return sub_320240(0x5d4ff0);
}

// 0x330744: machine-generated draft
// not decompiled yet: sub_2A93E4, sub_331120
GFUNC(0x330744, u32, sub_330744, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(48, 8);   // 40 bytes of locals, 2 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    t1 = *G<u32>(fr + 0x28);
    t2 = *G<u32>(fr + 0x2c);
    t3 = (u32)sub_2A93E4(r0, r1);
    *G<u32>(fr + 8) = t3;
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 4) = t2;
    t4 = (u32)sub_331120(fr + 8, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t4;
}

// 0x330784: machine-generated draft
// not decompiled yet: sub_2A93E4, sub_3311A4
GFUNC(0x330784, u32, sub_330784, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (((((1 | (r1 & 0xffffff00)) & 0xffff00ff) & 0xff00ffff) | 0x10000) & 0xffffff) | (((((((1 | (r1 & 0xffffff00)) & 0xffff00ff) & 0xff00ffff) | 0x10000) >> 0x18) & 0xfffffffe) << 0x18);
    t2 = (u32)sub_2A93E4(r0, t1 & 0xffffff);
    *G<u32>(fr + 0xc) = t2;
    *G<u32>(fr + 0) = fr + 0x10;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = (t1 & 0xffffff) | (((t1 >> 0x18) & 0xffffff01) << 0x18);
    t3 = (u32)sub_3311A4(fr + 0xc, fr + 0x10, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t3;
}

// 0x33080c: machine-generated draft
// not decompiled yet: sub_2A93E4, sub_3311A4
GFUNC(0x33080c, u32, sub_33080C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(80, 32);   // 48 bytes of locals, 8 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    *G<u32>(fr + 56) = a6;
    *G<u32>(fr + 60) = a7;
    *G<u32>(fr + 64) = a8;
    *G<u32>(fr + 68) = a9;
    *G<u32>(fr + 72) = a10;
    *G<u32>(fr + 76) = a11;
    t1 = *G<u32>(fr + 0x30);
    t2 = *G<u32>(fr + 0x34);
    t3 = *G<u32>(fr + 0x38);
    t4 = (((((r1 & 0xffffff00) | t3) & 0xffff00ff) & 0xff00ffff) | ((t3 << 0x10) & 0xff0000)) >> 0x18;
    t5 = (((((r1 & 0xffffff00) | t3) & 0xffff00ff) & 0xff00ffff) | ((t3 << 0x10) & 0xff0000)) & 0xffffff;
    t6 = ((t5 | ((t4 & 0xfffffffe) << 0x18)) & 0xffffff) | ((((t5 | ((t4 & 0xfffffffe) << 0x18)) >> 0x18) & 0xffffff01) << 0x18);
    t7 = (u32)sub_2A93E4(r0, (t5 | ((t4 & 0xfffffffe) << 0x18)) & 0xffffff);
    *G<u32>(fr + 0xc) = t7;
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 4) = t2;
    *G<u32>(fr + 8) = t6;
    t8 = (u32)sub_3311A4(fr + 0xc, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t8;
}

// 0x33089c: machine-generated draft
GFUNC(0x33089c, u32, sub_33089C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0 + 4;
    r0 = t1;
    if (t1 != 0) {
        t2 = os_close(r0);
        *G<u32>(r4) = 0;
        r0 = 0;
    }
    return r4 - 4;
}

// 0x3308c4: machine-generated draft
// not decompiled yet: sub_2A9718, sub_3170C0, sub_331044
GFUNC(0x3308c4, u32, sub_3308C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_330960{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r2 + 8);
    r7 = r0;
    r6 = r1;
    r4 = r2;
    r8 = r3;
    r0 = ((t1 > 0x200) ? 0xe0e046bf : t1);
    if (t1 <= 0x200) {
        *G<u32>(fr + 0x1c) = 0;
        t2 = (u32)sub_2A9718(r7, r1);
        *G<u32>(fr + 0x20) = t2;
        t3 = *G<u32>(r4 + 4);
        *G<u32>(fr + 0x18) = 0;
        t4 = *G<u32>(r4);
        t5 = *G<u32>(r4 + 8);
        *G<u32>(fr + 8) = t4;
        *G<u32>(fr + 0xc) = t3;
        *G<u32>(fr + 0x10) = t5;
        *G<u32>(fr + 0x14) = r8;
        t6 = *G<u32>(r7 + 8);
        t7 = *G<u32>(r7 + 0xc);
        *G<u32>(fr + 0) = t6;
        *G<u32>(fr + 4) = t7;
        t8 = (u32)sub_331044(fr + 0x20, fr + 0x1c, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r5 = 0;
        r0 = t8;
        r1 = t8 >> 0x1f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t8 >> 0x1f) == 0) {
            t10 = (u32)sub_3170C0(0x5d4fc0, 0, 0, r3);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 != 0) {
                t11 = *G<u32>(fr + 0x1c);
                *G<u32>(r0 + 4) = t11;
                *G<u32>(r0) = 0x4cd9f8;
                r1 = t11;
                r2 = 0x4cd9f8;
            }
            *G<u32>(r6) = r0;
            cnd_330960 = r0 != 0;
            r0 = ((r0 != 0) ? 0 : r0);
            if (!(cnd_330960)) {
                t13 = os_close(*G<u32>(fr + 0x1c));
                r0 = 0xd8604659;
            }
        }
    }
    return r0;
}

// 0x330994: machine-generated draft
// not decompiled yet: sub_320240, sub_320294, sub_331290
GFUNC(0x330994, u32, sub_330994, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r5{}, r14{};
    u32 t1{}, t2{}, t5{}, t6{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 4);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        *G<u32>(fr + 0) = r0;
        t2 = (u32)sub_331290(fr + 0);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = vcallx(r5, 4, *G<u32>(*G<u32>(r5) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t6 = (u32)sub_320294(0x5d502c, 0, 0, 0);
    *G<u32>(r5) = *G<u32>(0x5d5020);
    *G<u32>(0x5d5020) = r5;
    *G<u32>(0x5d5028) = *G<u32>(0x5d5028) - 1;
    return sub_320240(0x5d502c);
}

// 0x3309fc: machine-generated draft
// not decompiled yet: sub_31FFF4, sub_33123C
GFUNC(0x3309fc, u32, sub_3309FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 4);
    if (t1 == 0) { t2 = (u32)sub_31FFF4(((t1 == 0) ? 0xe0a046da : t1), ((t1 == 0) ? 0x330a24 : r1)); }
    *G<u32>(fr + 0) = *G<u32>(r0 + 4);
    t4 = (u32)sub_33123C(fr + 0, r1, r2, r3);
    return t4;
}

// 0x330a48: machine-generated draft
GFUNC(0x330a48, u32, sub_330A48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0 + 4;
    r0 = t1;
    if (t1 != 0) {
        t2 = os_close(r0);
        *G<u32>(r4) = 0;
        r0 = 0;
    }
    return r4 - 4;
}

// 0x330a70: machine-generated draft
// not decompiled yet: sub_2A9718, sub_2A9740
GFUNC(0x330a70, u32, sub_330A70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0) = 0x4cda58;
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r5 = t1;
    r7 = 0;
    r6 = t2;
    r0 = t1 | t2;
    if ((t1 | t2) != 0) {
        t3 = (u32)sub_2A9718(r4, r1);
        *G<u32>(fr + 0) = t3;
        t4 = (u32)sub_2A9740(fr + 0, 0, r5, r6);
        *G<u32>(r4 + 8) = r7;
        *G<u32>(r4 + 0xc) = r7;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 4) = r7;
    return r4;
}

// 0x330ac8: machine-generated draft
// not decompiled yet: sub_3170C0
GFUNC(0x330ac8, u32, sub_330AC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_3170C0(0x5d4fc0, 0, 0, r3);
    r5 = r1;
    r0 = t1;
    r4 = r2;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0x4cd9f8;
        *G<u32>(r0 + 4) = r4;
        *G<u32>(r5) = r0;
        return 0;
    }
    t2 = os_close(r4);
    return 0xd8604659;
}

// 0x330b14: machine-generated draft
// not decompiled yet: sub_320240, sub_320294
GFUNC(0x330b14, u32, sub_330B14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t3{}, t4{}, t5{};
    t3 = vcallx(r0, 13, *G<u32>(*G<u32>(r0) + 0x34), r2, r3, f0, f1);
    t4 = *G<u32>(0x541234);
    t5 = (u32)sub_320294(t4 + 0x30, 0, 0, 0);
    *G<u32>(r0) = *G<u32>(t4 + 0x24);
    *G<u32>(t4 + 0x24) = r0;
    *G<u32>(t4 + 0x2c) = *G<u32>(t4 + 0x2c) - 1;
    return sub_320240(t4 + 0x30);
}

// 0x330b68: machine-generated draft
// not decompiled yet: sub_30C748
GFUNC(0x330b68, u32, sub_330B68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t4{}, t6{}, t8{};
    float t10{}, t11{}, t12{}, t9{};
    bool cnd_330ba0{};
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0) = 0x4cd9a8;
    r4 = r0;
    r6 = 0;
    r5 = 0;
    r0 = 0x4cd9a8;
L_330b84:
    t1 = *G<u32>((r4 + (r5 << 2)) + 0xc);
    r0 = t1;
    if (t1 != 0) {
        t4 = vcall(r0, 11, *G<u32>(*G<u32>(r0) + 0x2c), r2, r3);
        t12 = xr.s3;
        t11 = xr.s2;
        t10 = xr.s1;
        t9 = xr.s0;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t9;
        f1 = t10;
        f2 = t11;
        f3 = t12;
    }
    cnd_330ba0 = (s32)(r5 + 1) < (s32)5;
    r5 = r5 + 1;
    if (cnd_330ba0) goto L_330b84;
    *G<u32>(r4 + 0xf4) = 0x4cdb60;
    if (*G<u32>(r4 + 0x118) != 0) { *G<u32>(r4 + 0x118) = r6; }
    t6 = (u32)sub_30C748(r4 + 0xf4, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(t6 - 0x3c) = 0x4cdb60;
    if (*G<u32>(t6 - 0x18) != 0) { *G<u32>(t6 - 0x18) = r6; }
    t8 = (u32)sub_30C748(t6 - 0x3c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t8 - 0xb8;
}

// 0x330bec: machine-generated draft
// not decompiled yet: sub_2A9740, sub_2A9770, sub_3170C0
GFUNC(0x330bec, u32, sub_330BEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 sv_330c58_r4{}, t1{}, t10{}, t11{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_330c58{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(0x541240);
    *G<u32>(fr + 4) = 0xc;
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 0x10) = t1;
    t2 = (u32)sub_2A9770(fr + 0x10, fr + 8, 7, 2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r4 = r0;
    r5 = 0x541230;
    r3 = 0;
    r2 = 0;
    r1 = t2 >> 0x1f;
    r14 = 0;
    r0 = t2;
    if ((t2 >> 0x1f) == 0) {
        t4 = *G<u32>(fr + 8);
        t5 = *G<u32>(fr + 0xc);
        t6 = *G<u32>(r5 + 0x10);
        t7 = (u32)sub_3170C0(0x5d4f84, 0, 0, r3);
        r8 = r4;
        r6 = t4;
        r7 = t5;
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t6;
        if (t7 != 0) {
            *G<u32>(r0) = 0x4cda58;
            *G<u32>(r0 + 8) = r6;
            *G<u32>(r0 + 0xc) = r7;
            *G<u32>(r0 + 4) = r4;
            r1 = 0x4cda58;
        }
        *G<u32>(r8) = r0;
        cnd_330c58 = (((r0 != 0) ? 0 : ((r0 == 0) ? 0xd8604659 : r4)) >> 0x1f) == 0;
        sv_330c58_r4 = ((r0 != 0) ? 0 : ((r0 == 0) ? 0xd8604659 : r4));
        r0 = ((r0 != 0) ? 0 : ((r0 == 0) ? 0xd8604659 : r4)) >> 0x1f;
        r4 = sv_330c58_r4;
        if (!(cnd_330c58)) {
            t8 = *G<u32>(r5 + 0x10);
            t9 = *G<u32>(fr + 8);
            t10 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 0) = t8;
            t11 = (u32)sub_2A9740(fr + 0, 0, t9, t10);
            r0 = r4;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x3312bc: machine-generated draft
// not decompiled yet: sub_32FF74
EXTRA_RESULTS(0x3312bc, 2)
GFUNC(0x3312bc, u32, sub_3312BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(60, 4);   // 56 bytes of locals, 1 stack arguments
    *G<u32>(fr + 56) = a4;
    t1 = *G<u32>(fr + 0x38);
    r5 = r3;
    r4 = r0;
    r9 = r1;
    r8 = t1;
    r7 = 0;
    r6 = ((r3 != 0) ? r2 : r6);
    if (r3 != 0) {
    L_3312e0:
        t2 = *G<u32>(r4 + 4);
        t3 = *G<u32>(r4 + 8);
        t4 = *G<u32>(r4);
        t5 = ((r8 != 0) ? (((r8 == 0) ? (t4 | 1) : t4) & 0xfffffffe) : ((r8 == 0) ? (t4 | 1) : t4));
        *G<u32>(r4) = t5;
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 8) = r8;
        t6 = (u32)sub_32FF74(fr + 0xc, t5 & 0xfffffffe, t2, t3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r1 = t6 >> 0x1f;
        r10 = fr + 4;
        r14 = 0;
        if ((t6 >> 0x1f) != 0) goto L_331364;
        t7 = *G<u32>(fr + 0xc);
        t8 = *G<u32>(r4 + 4);
        t9 = *G<u32>(r4 + 8);
        *G<u32>(r4 + 8) = (t9 + (u32)((s32)t7 >> 0x1f)) + (((t8 + t7) < t8) ? 1 : 0);
        *G<u32>(r4 + 4) = t8 + t7;
        r3 = r4 + 4;
        r0 = t7;
        r2 = t8 + t7;
        r12 = t9;
        r7 = r7 + t7;
        r1 = (t9 + (u32)((s32)t7 >> 0x1f)) + (((t8 + t7) < t8) ? 1 : 0);
        if (t7 != r5) {
            r6 = ((r0 != 0) ? (r6 + r0) : r6);
            r5 = ((r0 != 0) ? (r5 - r0) : r5);
            if (r0 != 0) goto L_3312e0;
        }
    }
    *G<u32>(r9) = r7;
    r0 = 0;
L_331364:
    return (xr.r1 = r1, r0);
}

// 0x33136c: machine-generated draft
// not decompiled yet: sub_2A98D4, sub_316E78
EXTRA_RESULTS(0x33136c, 2)
GFUNC(0x33136c, u32, sub_33136C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t3{}, t4{}, t7{}, t8{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2A98D4(fr + 0, 9);
    r4 = r0;
    r1 = t1 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if ((t1 >> 0x1f) == 0) {
        t3 = (u32)sub_316E78(r4, *G<u32>(fr + 0), 0, 0, f0, f1, 0, 0, f2, f3);
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r0 = t3 >> 0x1f;
        r14 = 0;
        r4 = t3;
        if ((t3 >> 0x1f) != 0) {
            t4 = *G<u32>(fr + 0);
            t7 = vcall(t4, 12, *G<u32>(*G<u32>(t4) + 0x30), r2, r3);
            t8 = xr.r1;
            r0 = r4;
            r1 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x3313c0: machine-generated draft
// not decompiled yet: sub_12AF90, sub_31C4D4
GFUNC(0x3313c0, u32, sub_3313C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t5{}, t7{}, t8{}, t9{};
    float sv_331500_f2{}, sv_331558_f2{}, sv_3315f0_f2{}, t10{}, t17{}, t2{}, t21{}, t3{}, t4{}, t6{};
    bool cnd_3316bc{}, cnd_331728{}, cnd_331780{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = ((r2 != 0) ? (((r1 != 0) ? 1 : 0) | 2) : ((r1 != 0) ? 1 : 0));
    r1 = t1;
    r2 = 1;
    r7 = 0;
    r4 = r0 + 0x114;
    f5 = 1.0f;
    f4 = 0.0f;
    r6 = t1;
    r14 = 1;
    r8 = 0;
    r9 = 0;
    r0 = r0 + 0x114;
    if ((t1 & 1) != 0) {
        t2 = *G<float>(r4 + 0x10);
        f0 = f4;
        f1 = fselect((t2 < f4), f4, t2);
        if (!(t2 < f4)) {
            r0 = f2u(f1);
            f1 = (((s32)f2u(f1) > (s32)0x3f800000) ? f5 : f1);
        }
        t3 = *G<float>(r4 + 0x14);
        f2 = 0.5f;
        f3 = 255.0f;
        f6 = 0.5f + f1 * 255.0f;
        r0 = ftou((0.5f + f1 * 255.0f)) & 0xff;
        f1 = fselect((t3 < f0), f0, t3);
        if (!(t3 < f0)) {
            r1 = f2u(f1);
            f1 = (((s32)f2u(f1) > (s32)0x3f800000) ? f5 : f1);
        }
        t4 = *G<float>(r4 + 0x18);
        f6 = f2 + f1 * f3;
        r1 = ftou((f2 + f1 * f3)) & 0xff;
        f1 = fselect((t4 < f0), f0, t4);
        if (!(t4 < f0)) {
            r2 = f2u(f1);
            f1 = (((s32)f2u(f1) > (s32)0x3f800000) ? f5 : f1);
        }
        t5 = *G<u8>(r4 + 4);
        f6 = f2 + f1 * f3;
        r3 = t5;
        r2 = ftou((f2 + f1 * f3)) & 0xff;
        f1 = u2f(ftou((f2 + f1 * f3)));
        if (t5 != 0) {
            if (r3 == 2) goto L_331538;
            if (r3 == 3) goto L_3315a8;
            if (r3 == 4) goto L_3315d0;
            goto L_331630;
        }
        t6 = *G<float>(r4 + 0x1c);
        f1 = t6;
        if (!(t6 < f0)) {
            r3 = f2u(f1);
            f0 = (((s32)f2u(f1) <= (s32)0x3f800000) ? f1 : (((s32)f2u(f1) > (s32)0x3f800000) ? f5 : f0));
        }
        t7 = *G<u32>(r4 + 8);
        t8 = *G<u32>(r4 + 0xc);
        t9 = (((r0 << 0x18) | (r1 << 0x10)) | (r2 << 8)) | (ftou((f2 + f0 * f3)) & 0xff);
        r5 = t7;
        r0 = ((r0 << 0x18) | (r1 << 0x10)) | (r2 << 8);
        r12 = t8;
        r8 = 0x20;
        r7 = (t7 * t8) << 2;
        r3 = ftou((f2 + f0 * f3)) & 0xff;
        r9 = t9;
        r1 = t7 * t8;
        sv_331500_f2 = f2 + f0 * f3;
        f0 = u2f(ftou((f2 + f0 * f3)));
        f2 = sv_331500_f2;
        goto L_331630;
    L_331538:
        t10 = *G<float>(r4 + 0x1c);
        f1 = t10;
        if (!(t10 < f0)) {
            r3 = f2u(f1);
            f0 = (((s32)f2u(f1) <= (s32)0x3f800000) ? f1 : (((s32)f2u(f1) > (s32)0x3f800000) ? f5 : f0));
        }
        t11 = *G<u32>(r4 + 8);
        t12 = *G<u32>(r4 + 0xc);
        t13 = (((r0 >> 3) << 0xb) | ((r1 >> 3) << 6)) | ((r2 >> 3) << 1);
        t14 = (((ftou((f2 + f0 * f3)) & 0xff) <= 0x7f) ? 0 : (((ftou((f2 + f0 * f3)) & 0xff) > 0x7f) ? 1 : (r2 >> 3)));
        r5 = t11;
        r7 = (t11 * t12) << 1;
        r12 = t12;
        r0 = t13;
        r1 = t14;
        r2 = t11 * t12;
        r8 = 0x10;
        r3 = ftou((f2 + f0 * f3)) & 0xff;
        r9 = t13 | t14;
        sv_331558_f2 = f2 + f0 * f3;
        f0 = u2f(ftou((f2 + f0 * f3)));
        f2 = sv_331558_f2;
        goto L_331630;
    L_3315a8:
        t15 = *G<u32>(r4 + 8);
        t16 = *G<u32>(r4 + 0xc);
        r3 = t15;
        r5 = r0 >> 3;
        r12 = t16;
        r8 = 0x10;
        r9 = (((r0 >> 3) << 0xb) | ((r1 >> 2) << 5)) | (r2 >> 3);
        r1 = ((r0 >> 3) << 0xb) | ((r1 >> 2) << 5);
        r0 = t15 * t16;
        goto L_33162c;
    L_3315d0:
        t17 = *G<float>(r4 + 0x1c);
        f1 = t17;
        if (!(t17 < f0)) {
            r3 = f2u(f1);
            f0 = (((s32)f2u(f1) <= (s32)0x3f800000) ? f1 : (((s32)f2u(f1) > (s32)0x3f800000) ? f5 : f0));
        }
        t18 = *G<u32>(r4 + 8);
        t19 = *G<u32>(r4 + 0xc);
        t20 = ((((r0 >> 4) << 0xc) | ((r1 >> 4) << 8)) | (r2 & 0xfffffff0)) | ((ftou((f2 + f0 * f3)) & 0xff) >> 4);
        r5 = t18;
        r7 = r0 >> 4;
        r12 = t19;
        r1 = (((r0 >> 4) << 0xc) | ((r1 >> 4) << 8)) | (r2 & 0xfffffff0);
        r8 = 0x10;
        r3 = ftou((f2 + f0 * f3)) & 0xff;
        r9 = t20;
        r0 = t18 * t19;
        r2 = r2 & 0xfffffff0;
        sv_3315f0_f2 = f2 + f0 * f3;
        f0 = u2f(ftou((f2 + f0 * f3)));
        f2 = sv_3315f0_f2;
    L_33162c:
        r7 = r0 << 1;
    }
L_331630:
    r10 = 0;
    r5 = 0;
    r11 = 0;
    if ((r6 & 6) != 0) {
        t21 = *G<float>(r4 + 0x34);
        f0 = (((s32)f2u(t21) > (s32)0x3f800000) ? f5 : t21);
        r0 = f2u(t21);
        if ((s32)f2u(t21) <= (s32)0x3f800000) {
            f0 = fselect((f0 < f4), f4, f0);
        }
        t22 = *G<u8>(r4 + 0x28);
        *G<float>(r4 + 0x34) = f0;
        r2 = t22;
        r12 = 0x4b800000;
        f1 = 16777216.0f;
        r0 = 0;
        r3 = 0xff;
        r1 = 0xffffff;
        if (t22 != 3) {
            if (r2 == 0) goto L_331708;
            if (r2 == 2) goto L_331760;
            goto L_3317ac;
        }
        t23 = *G<u32>(r4 + 0x2c);
        t24 = *G<u32>(r4 + 0x30);
        r2 = f2u(f0);
        r5 = t24;
        r10 = (t23 * t24) << 2;
        if (!(f0 <= f4)) {
            cnd_3316bc = r3 == ((r2 << 1) >> 0x18);
            r2 = r2 << 1;
            if (!(cnd_3316bc)) {
                t25 = (((s32)r12 > (s32)f2u((f0 * f1))) ? f2u((((s32)r12 > (s32)f2u((f0 * f1))) ? u2f(ftou((f0 * f1))) : (f0 * f1))) : (((s32)r12 <= (s32)f2u((f0 * f1))) ? r1 : f2u((f0 * f1))));
                f0 = (((s32)r12 > (s32)f2u((f0 * f1))) ? u2f(ftou((f0 * f1))) : (f0 * f1));
                r0 = t25;
            }
        }
        t26 = *G<u8>(r4 + 0x38);
        r1 = t26;
        r11 = 0x20;
        r5 = r0 | (t26 << 0x18);
        goto L_3317ac;
    L_331708:
        t27 = *G<u32>(r4 + 0x2c);
        t28 = *G<u32>(r4 + 0x30);
        r1 = f2u(f0);
        r2 = t28;
        r10 = (t27 * t28) << 1;
        if (!(f0 <= f4)) {
            cnd_331728 = r3 == ((r1 << 1) >> 0x18);
            r1 = r1 << 1;
            if (!(cnd_331728)) {
                t29 = (((s32)0x47800000 > (s32)f2u((f0 * 65536.0f))) ? f2u((((s32)0x47800000 > (s32)f2u((f0 * 65536.0f))) ? u2f(ftou((f0 * 65536.0f))) : (f0 * 65536.0f))) : (((s32)0x47800000 <= (s32)f2u((f0 * 65536.0f))) ? 0xffff : f2u((f0 * 65536.0f))));
                r1 = 0x47800000;
                f1 = 65536.0f;
                f0 = (((s32)0x47800000 > (s32)f2u((f0 * 65536.0f))) ? u2f(ftou((f0 * 65536.0f))) : (f0 * 65536.0f));
                r0 = t29;
            }
        }
        r11 = 0x10;
        r5 = r0;
        goto L_3317ac;
    L_331760:
        t30 = *G<u32>(r4 + 0x2c);
        t31 = *G<u32>(r4 + 0x30);
        r2 = f2u(f0);
        r5 = t31;
        r10 = (t30 * t31) + ((t30 * t31) << 1);
        if (!(f0 <= f4)) {
            cnd_331780 = r3 == ((r2 << 1) >> 0x18);
            r2 = r2 << 1;
            if (!(cnd_331780)) {
                t32 = (((s32)r12 > (s32)f2u((f0 * f1))) ? f2u((((s32)r12 > (s32)f2u((f0 * f1))) ? u2f(ftou((f0 * f1))) : (f0 * f1))) : (((s32)r12 <= (s32)f2u((f0 * f1))) ? r1 : f2u((f0 * f1))));
                f0 = (((s32)r12 > (s32)f2u((f0 * f1))) ? u2f(ftou((f0 * f1))) : (f0 * f1));
                r0 = t32;
            }
        }
        r11 = 0x18;
        r5 = r0;
    }
L_3317ac:
    if ((r6 & 3) != 0) {
        if (r14 != 0) { t33 = (u32)sub_31C4D4(); }
        if ((r6 & 6) != 0) { t34 = *G<u32>(r4 + 0x24); }
        *G<u32>(fr + 0) = (((r6 & 6) != 0) ? t34 : (r6 & 6));
        *G<u32>(fr + 4) = r10;
        *G<u32>(fr + 8) = r5;
        *G<u32>(fr + 0xc) = r11;
        if ((r6 & 1) != 0) { t35 = *G<u32>(r4); }
        t36 = (u32)sub_12AF90((((r6 & 1) != 0) ? t35 : (r6 & 1)), r7, r9, r8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t36;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3313e0: machine-generated draft
// not decompiled yet: sub_12AF90, sub_31C4D4
GFUNC(0x3313e0, u32, sub_3313E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t4{}, t6{}, t7{}, t8{};
    float sv_331500_f2{}, sv_331558_f2{}, sv_3315f0_f2{}, t1{}, t16{}, t2{}, t20{}, t3{}, t5{}, t9{};
    bool cnd_3316bc{}, cnd_331728{}, cnd_331780{};
    const Frame fr(56);   // 56 bytes of locals
    r7 = 0;
    r4 = r0;
    f5 = 1.0f;
    f4 = 0.0f;
    r6 = r1;
    r14 = r2;
    r8 = 0;
    r9 = 0;
    if ((r1 & 1) != 0) {
        t1 = *G<float>(r4 + 0x10);
        f0 = f4;
        f1 = fselect((t1 < f4), f4, t1);
        if (!(t1 < f4)) {
            r0 = f2u(f1);
            f1 = (((s32)f2u(f1) > (s32)0x3f800000) ? f5 : f1);
        }
        t2 = *G<float>(r4 + 0x14);
        f2 = 0.5f;
        f3 = 255.0f;
        f6 = 0.5f + f1 * 255.0f;
        r0 = ftou((0.5f + f1 * 255.0f)) & 0xff;
        f1 = fselect((t2 < f0), f0, t2);
        if (!(t2 < f0)) {
            r1 = f2u(f1);
            f1 = (((s32)f2u(f1) > (s32)0x3f800000) ? f5 : f1);
        }
        t3 = *G<float>(r4 + 0x18);
        f6 = f2 + f1 * f3;
        r1 = ftou((f2 + f1 * f3)) & 0xff;
        f1 = fselect((t3 < f0), f0, t3);
        if (!(t3 < f0)) {
            r2 = f2u(f1);
            f1 = (((s32)f2u(f1) > (s32)0x3f800000) ? f5 : f1);
        }
        t4 = *G<u8>(r4 + 4);
        f6 = f2 + f1 * f3;
        r3 = t4;
        r2 = ftou((f2 + f1 * f3)) & 0xff;
        f1 = u2f(ftou((f2 + f1 * f3)));
        if (t4 != 0) {
            if (r3 == 2) goto L_331538;
            if (r3 == 3) goto L_3315a8;
            if (r3 == 4) goto L_3315d0;
            goto L_331630;
        }
        t5 = *G<float>(r4 + 0x1c);
        f1 = t5;
        if (!(t5 < f0)) {
            r3 = f2u(f1);
            f0 = (((s32)f2u(f1) <= (s32)0x3f800000) ? f1 : (((s32)f2u(f1) > (s32)0x3f800000) ? f5 : f0));
        }
        t6 = *G<u32>(r4 + 8);
        t7 = *G<u32>(r4 + 0xc);
        t8 = (((r0 << 0x18) | (r1 << 0x10)) | (r2 << 8)) | (ftou((f2 + f0 * f3)) & 0xff);
        r5 = t6;
        r0 = ((r0 << 0x18) | (r1 << 0x10)) | (r2 << 8);
        r12 = t7;
        r8 = 0x20;
        r7 = (t6 * t7) << 2;
        r3 = ftou((f2 + f0 * f3)) & 0xff;
        r9 = t8;
        r1 = t6 * t7;
        sv_331500_f2 = f2 + f0 * f3;
        f0 = u2f(ftou((f2 + f0 * f3)));
        f2 = sv_331500_f2;
        goto L_331630;
    L_331538:
        t9 = *G<float>(r4 + 0x1c);
        f1 = t9;
        if (!(t9 < f0)) {
            r3 = f2u(f1);
            f0 = (((s32)f2u(f1) <= (s32)0x3f800000) ? f1 : (((s32)f2u(f1) > (s32)0x3f800000) ? f5 : f0));
        }
        t10 = *G<u32>(r4 + 8);
        t11 = *G<u32>(r4 + 0xc);
        t12 = (((r0 >> 3) << 0xb) | ((r1 >> 3) << 6)) | ((r2 >> 3) << 1);
        t13 = (((ftou((f2 + f0 * f3)) & 0xff) <= 0x7f) ? 0 : (((ftou((f2 + f0 * f3)) & 0xff) > 0x7f) ? 1 : (r2 >> 3)));
        r5 = t10;
        r7 = (t10 * t11) << 1;
        r12 = t11;
        r0 = t12;
        r1 = t13;
        r2 = t10 * t11;
        r8 = 0x10;
        r3 = ftou((f2 + f0 * f3)) & 0xff;
        r9 = t12 | t13;
        sv_331558_f2 = f2 + f0 * f3;
        f0 = u2f(ftou((f2 + f0 * f3)));
        f2 = sv_331558_f2;
        goto L_331630;
    L_3315a8:
        t14 = *G<u32>(r4 + 8);
        t15 = *G<u32>(r4 + 0xc);
        r3 = t14;
        r5 = r0 >> 3;
        r12 = t15;
        r8 = 0x10;
        r9 = (((r0 >> 3) << 0xb) | ((r1 >> 2) << 5)) | (r2 >> 3);
        r1 = ((r0 >> 3) << 0xb) | ((r1 >> 2) << 5);
        r0 = t14 * t15;
        goto L_33162c;
    L_3315d0:
        t16 = *G<float>(r4 + 0x1c);
        f1 = t16;
        if (!(t16 < f0)) {
            r3 = f2u(f1);
            f0 = (((s32)f2u(f1) <= (s32)0x3f800000) ? f1 : (((s32)f2u(f1) > (s32)0x3f800000) ? f5 : f0));
        }
        t17 = *G<u32>(r4 + 8);
        t18 = *G<u32>(r4 + 0xc);
        t19 = ((((r0 >> 4) << 0xc) | ((r1 >> 4) << 8)) | (r2 & 0xfffffff0)) | ((ftou((f2 + f0 * f3)) & 0xff) >> 4);
        r5 = t17;
        r7 = r0 >> 4;
        r12 = t18;
        r1 = (((r0 >> 4) << 0xc) | ((r1 >> 4) << 8)) | (r2 & 0xfffffff0);
        r8 = 0x10;
        r3 = ftou((f2 + f0 * f3)) & 0xff;
        r9 = t19;
        r0 = t17 * t18;
        r2 = r2 & 0xfffffff0;
        sv_3315f0_f2 = f2 + f0 * f3;
        f0 = u2f(ftou((f2 + f0 * f3)));
        f2 = sv_3315f0_f2;
    L_33162c:
        r7 = r0 << 1;
    }
L_331630:
    r10 = 0;
    r5 = 0;
    r11 = 0;
    if ((r6 & 6) != 0) {
        t20 = *G<float>(r4 + 0x34);
        f0 = (((s32)f2u(t20) > (s32)0x3f800000) ? f5 : t20);
        r0 = f2u(t20);
        if ((s32)f2u(t20) <= (s32)0x3f800000) {
            f0 = fselect((f0 < f4), f4, f0);
        }
        t21 = *G<u8>(r4 + 0x28);
        *G<float>(r4 + 0x34) = f0;
        r2 = t21;
        r12 = 0x4b800000;
        f1 = 16777216.0f;
        r0 = 0;
        r3 = 0xff;
        r1 = 0xffffff;
        if (t21 != 3) {
            if (r2 == 0) goto L_331708;
            if (r2 == 2) goto L_331760;
            goto L_3317ac;
        }
        t22 = *G<u32>(r4 + 0x2c);
        t23 = *G<u32>(r4 + 0x30);
        r2 = f2u(f0);
        r5 = t23;
        r10 = (t22 * t23) << 2;
        if (!(f0 <= f4)) {
            cnd_3316bc = r3 == ((r2 << 1) >> 0x18);
            r2 = r2 << 1;
            if (!(cnd_3316bc)) {
                t24 = (((s32)r12 > (s32)f2u((f0 * f1))) ? f2u((((s32)r12 > (s32)f2u((f0 * f1))) ? u2f(ftou((f0 * f1))) : (f0 * f1))) : (((s32)r12 <= (s32)f2u((f0 * f1))) ? r1 : f2u((f0 * f1))));
                f0 = (((s32)r12 > (s32)f2u((f0 * f1))) ? u2f(ftou((f0 * f1))) : (f0 * f1));
                r0 = t24;
            }
        }
        t25 = *G<u8>(r4 + 0x38);
        r1 = t25;
        r11 = 0x20;
        r5 = r0 | (t25 << 0x18);
        goto L_3317ac;
    L_331708:
        t26 = *G<u32>(r4 + 0x2c);
        t27 = *G<u32>(r4 + 0x30);
        r1 = f2u(f0);
        r2 = t27;
        r10 = (t26 * t27) << 1;
        if (!(f0 <= f4)) {
            cnd_331728 = r3 == ((r1 << 1) >> 0x18);
            r1 = r1 << 1;
            if (!(cnd_331728)) {
                t28 = (((s32)0x47800000 > (s32)f2u((f0 * 65536.0f))) ? f2u((((s32)0x47800000 > (s32)f2u((f0 * 65536.0f))) ? u2f(ftou((f0 * 65536.0f))) : (f0 * 65536.0f))) : (((s32)0x47800000 <= (s32)f2u((f0 * 65536.0f))) ? 0xffff : f2u((f0 * 65536.0f))));
                r1 = 0x47800000;
                f1 = 65536.0f;
                f0 = (((s32)0x47800000 > (s32)f2u((f0 * 65536.0f))) ? u2f(ftou((f0 * 65536.0f))) : (f0 * 65536.0f));
                r0 = t28;
            }
        }
        r11 = 0x10;
        r5 = r0;
        goto L_3317ac;
    L_331760:
        t29 = *G<u32>(r4 + 0x2c);
        t30 = *G<u32>(r4 + 0x30);
        r2 = f2u(f0);
        r5 = t30;
        r10 = (t29 * t30) + ((t29 * t30) << 1);
        if (!(f0 <= f4)) {
            cnd_331780 = r3 == ((r2 << 1) >> 0x18);
            r2 = r2 << 1;
            if (!(cnd_331780)) {
                t31 = (((s32)r12 > (s32)f2u((f0 * f1))) ? f2u((((s32)r12 > (s32)f2u((f0 * f1))) ? u2f(ftou((f0 * f1))) : (f0 * f1))) : (((s32)r12 <= (s32)f2u((f0 * f1))) ? r1 : f2u((f0 * f1))));
                f0 = (((s32)r12 > (s32)f2u((f0 * f1))) ? u2f(ftou((f0 * f1))) : (f0 * f1));
                r0 = t31;
            }
        }
        r11 = 0x18;
        r5 = r0;
    }
L_3317ac:
    if ((r6 & 3) != 0) {
        if (r14 != 0) { t32 = (u32)sub_31C4D4(); }
        if ((r6 & 6) != 0) { t33 = *G<u32>(r4 + 0x24); }
        *G<u32>(fr + 0) = (((r6 & 6) != 0) ? t33 : (r6 & 6));
        *G<u32>(fr + 4) = r10;
        *G<u32>(fr + 8) = r5;
        *G<u32>(fr + 0xc) = r11;
        if ((r6 & 1) != 0) { t34 = *G<u32>(r4); }
        t35 = (u32)sub_12AF90((((r6 & 1) != 0) ? t34 : (r6 & 1)), r7, r9, r8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t35;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3317fc: machine-generated draft
GFUNC(0x3317fc, u32, sub_3317FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0x10040;
    *G<u32>(r0 + 8) = 0xe40100;
    *G<u32>(r0 + 0xc) = 0x30100;
    *G<u32>(r0 + 0x10) = 0x1010000;
    *G<u32>(r0 + 0x14) = 0xf0101;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0x10104;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0x10104 | (u32)((s32)0x10104 >> 8);
    *G<u32>(r0 + 0x28) = 0xf40;
    *G<u32>(r0 + 0x2c) = 0xf0107;
    r3 = 0xf0107;
    r12 = 0xf40;
    r2 = 0;
    r0 = r0 + 0x30;
    if (r1 != 0) {
        *G<u32>(r0) = 1;
        *G<u32>(r0 + 4) = r3 + 0xa;
        *G<u32>(r0 + 8) = 1;
        *G<u32>(r0 + 0xc) = (r3 + 0xa) & 0xfffffffe;
        r1 = 1;
        r12 = r3 + 0xa;
        r0 = r0 + 0x10;
        r3 = (r3 + 0xa) & 0xfffffffe;
    }
    *G<u32>(r0) = 0xf;
    *G<u32>(r0 + 4) = 0x80310112;
    *G<u32>(r0 + 8) = 0xf;
    *G<u32>(r0 + 0xc) = r2;
    *G<u32>(r0 + 0x10) = r2;
    *G<u32>(r0 + 0x14) = r2;
    return r0 + 0x18;
}

// 0x33189c: machine-generated draft
GFUNC(0x33189c, u32, sub_33189C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    r2 = 0;
    if (r1 != 0) {
        *G<u32>(r0) = r2;
        *G<u32>(r0 + 4) = 0x200080;
        *G<u32>(r0 + 8) = r2;
        *G<u32>(r0 + 0xc) = r2;
        r1 = 0x200080;
        r0 = r0 + 0x10;
    }
    *G<u32>(r0) = r2;
    *G<u32>(r0 + 4) = 0xf008f;
    *G<u32>(r0 + 8) = 1;
    *G<u32>(r0 + 0xc) = 0xf01c6;
    *G<u32>(r0 + 0x10) = r2;
    *G<u32>(r0 + 0x14) = 0xf01c6 & ~(u32)((s32)0xf008f >> 5);
    return r0 + 0x18;
}

// 0x3318f4: machine-generated draft
// not decompiled yet: sub_2A9350
GFUNC(0x3318f4, u32, sub_3318F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2A9350(r0, 0x18, r1, r2);
}

// 0x331904: machine-generated draft
// not decompiled yet: sub_2A90F8, sub_2A92F4
GFUNC(0x331904, u32, sub_331904, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(536);   // 536 bytes of locals
    t1 = (u32)sub_2A92F4(0, r1, fr + 8, 0, f0);
    *G<u32>(fr + 0) = fr + 8;
    *G<u32>(fr + 4) = r2;
    t2 = (u32)sub_2A90F8(0, r0 + 0x28, 0, r1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t2;
}

// 0x331944: machine-generated draft
GFUNC(0x331944, u32, sub_331944, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{};
    u32 t1{}, t3{};
    float t2{}, t4{};
    bool cnd_331a14{}, cnd_331a38{};
    *G<u32>(r0 + 0x658) = r3 | 0x400;
    *G<u32>(r0 + 0x65c) = 0xf00af;
    r3 = 0xf00af;
    r12 = 0;
    r7 = ~lslr(0xff, r1);
    r0 = r0 + 0x660;
    r10 = 0x7ff00b0;
    f2 = 0.0f;
    f5 = 1.0f;
    f3 = 255.0f;
    f6 = 0.5f;
    r6 = 0;
    r11 = 0;
L_331984:
    t1 = *G<u32>(r0);
    *G<u32>(r0) = t1 & r7;
    t2 = *G<float>(r2 + (r12 << 2));
    r3 = t1 & r7;
    r4 = r2 + (r12 << 2);
    f0 = fselect((t2 < f2), f2, t2);
    if (!(t2 < f2)) {
        r4 = f2u(f0);
        f0 = (((s32)f2u(f0) > (s32)0x3f800000) ? f5 : f0);
    }
    *G<u32>(r0) = r3 | lslr((ftou((f6 + f0 * f3)) & 0xff), r1);
    *G<u32>(r0 + 4) = r10;
    f1 = f6;
    r8 = r12 + 1;
    f4 = f6;
    f0 = u2f(ftou((f6 + f0 * f3)));
    r3 = r2 + ((r12 + 1) << 2);
    r5 = r0 + 8;
    r12 = 0x7f;
    r0 = r0 + 8;
L_3319e8:
    t3 = *G<u32>(r0);
    t4 = *G<float>(r3);
    *G<u32>(r0) = t3 & r7;
    r4 = t3 & r7;
    f0 = fselect((t4 < f2), f2, t4);
    r3 = r3 + 4;
    if (!(t4 < f2)) {
        r9 = f2u(f0);
        f0 = (((s32)f2u(f0) >= (s32)0x3f800000) ? f5 : f0);
    }
    *G<u32>(r0) = r4 | lslr((ftou((f4 + f0 * f3)) & 0xff), r1);
    cnd_331a14 = r12 != 1;
    f1 = f4 + f0 * f3;
    r12 = r12 - 1;
    r9 = ftou((f4 + f0 * f3)) & 0xff;
    r4 = r4 | lslr((ftou((f4 + f0 * f3)) & 0xff), r1);
    r0 = r0 + 4;
    f0 = u2f(ftou((f4 + f0 * f3)));
    if (cnd_331a14) goto L_3319e8;
    *G<u32>(r5 + 0x1fc) = r11;
    cnd_331a38 = (r6 + 1) < 2;
    r6 = r6 + 1;
    r12 = r8 + 0x7f;
    r0 = r5 + 0x200;
    if (cnd_331a38) goto L_331984;
    return r0;
}

// 0x331a70: machine-generated draft
// not decompiled yet: sub_2A90F8, sub_2A92F4
GFUNC(0x331a70, u32, sub_331A70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(536);   // 536 bytes of locals
    t1 = (u32)sub_2A92F4(0, r1, fr + 8, 0, f0);
    *G<u32>(fr + 0) = fr + 8;
    *G<u32>(fr + 4) = r2;
    t2 = (u32)sub_2A90F8(0, r0 + 0x238, 2, r1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t2;
}

// 0x331ab0: machine-generated draft
// not decompiled yet: sub_2A90F8, sub_2A92F4
GFUNC(0x331ab0, u32, sub_331AB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(536);   // 536 bytes of locals
    t1 = (u32)sub_2A92F4(0, r1, fr + 8, 0, f0);
    *G<u32>(fr + 0) = fr + 8;
    *G<u32>(fr + 4) = r2;
    t2 = (u32)sub_2A90F8(0, r0 + 0x448, 3, r1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t2;
}

// 0x331af4: machine-generated draft
GFUNC(0x331af4, u32, sub_331AF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t3{}, t4{}, t6{};
    float t2{}, t5{};
    bool cnd_331b64{}, cnd_331b7c{}, cnd_331c0c{}, cnd_331c24{}, cnd_331c60{}, cnd_331c70{};
    *G<u32>(r0 + 0xa70) = r3 | 0x500;
    *G<u32>(r0 + 0xa74) = 0xf00af;
    r12 = r3 | 0x500;
    r4 = 0;
    r9 = 0xff;
    r7 = ~lslr(0xff, r1);
    r0 = r0 + 0xa78;
    r10 = 0x43800000;
    f4 = 1.0f;
    f1 = 0.0f;
    f5 = 255.0f;
    f3 = 128.0f;
    r6 = 0;
    r14 = 0;
    r3 = 0xf00af;
L_331b34:
    t1 = *G<u32>(r0);
    *G<u32>(r0) = t1 & r7;
    t2 = *G<float>(r2 + (r4 << 2));
    t3 = (t2 == f1) || (r9 == (((t2 != f1) ? (f2u(t2) << 1) : f2u(t2)) >> 0x18));
    t4 = (t2 == f1) || (r9 == (((t2 != f1) ? (f2u(t2) << 1) : f2u(t2)) >> 0x18));
    r3 = t1 & r7;
    r12 = ((t3 != 0) ? 0 : ((t2 != f1) ? (f2u(t2) << 1) : f2u(t2)));
    f0 = t2;
    if (t4 == 0) {
        cnd_331b64 = f1 > ((f0 + f4) * f3);
        f0 = fselect((f1 > ((f0 + f4) * f3)), f1, ((f0 + f4) * f3));
        if (!(cnd_331b64)) {
            cnd_331b7c = ((s32)f2u(f0) < (s32)r10) && ((s32)(((s32)f2u(f0) < (s32)r10) ? f2u(f0) : f2u(f0)) < (s32)0x43000000);
            r12 = (((s32)f2u(f0) < (s32)r10) ? f2u(f0) : f2u(f0));
            f0 = (((s32)f2u(f0) >= (s32)r10) ? f5 : f0);
            if (!(cnd_331b7c)) {
                r12 = ftou((f0 - f3)) & 0xff;
                f0 = u2f(ftou((f0 - f3)));
                goto L_331bb8;
            }
        }
        r12 = ftou((f0 + f3)) & 0xff;
        f0 = u2f(ftou((f0 + f3)));
    }
L_331bb8:
    *G<u32>(r0) = r3 | lslr(r12, r1);
    *G<u32>(r0 + 4) = 0x7ff00b0;
    r12 = r3 | lslr(r12, r1);
    r8 = r4 + 1;
    r5 = r0 + 8;
    r3 = r2 + ((r4 + 1) << 2);
    r0 = r0 + 8;
    r4 = 0x7f;
L_331bd8:
    t5 = *G<float>(r3);
    t6 = *G<u32>(r0);
    *G<u32>(r0) = t6 & r7;
    f2 = t5;
    r3 = r3 + 4;
    r12 = t6;
    r11 = t6 & r7;
    if (t5 != f1) {
        r12 = f2u(f2) << 1;
        if (r9 != ((f2u(f2) << 1) >> 0x18)) goto L_331c0c;
    }
    r12 = 0;
    goto L_331c60;
L_331c0c:
    cnd_331c0c = f1 > ((f2 + f4) * f3);
    f0 = fselect((f1 > ((f2 + f4) * f3)), f1, ((f2 + f4) * f3));
    f2 = f2 + f4;
    if (!(cnd_331c0c)) {
        cnd_331c24 = ((s32)f2u(f0) < (s32)r10) && ((s32)(((s32)f2u(f0) < (s32)r10) ? f2u(f0) : f2u(f0)) < (s32)0x43000000);
        r12 = (((s32)f2u(f0) < (s32)r10) ? f2u(f0) : f2u(f0));
        f0 = (((s32)f2u(f0) >= (s32)r10) ? f5 : f0);
        if (!(cnd_331c24)) {
            r12 = ftou((f0 - f3)) & 0xff;
            f0 = u2f(ftou((f0 - f3)));
            goto L_331c60;
        }
    }
    r12 = ftou((f0 + f3)) & 0xff;
    f0 = u2f(ftou((f0 + f3)));
L_331c60:
    *G<u32>(r0) = r11 | lslr(r12, r1);
    cnd_331c60 = r4 != 1;
    r4 = r4 - 1;
    r12 = r11 | lslr(r12, r1);
    r0 = r0 + 4;
    if (cnd_331c60) goto L_331bd8;
    *G<u32>(r5 + 0x1fc) = r14;
    cnd_331c70 = (r6 + 1) < 2;
    r6 = r6 + 1;
    r4 = r8 + 0x7f;
    r0 = r5 + 0x200;
    if (cnd_331c70) goto L_331b34;
    return r0;
}

// 0x331ca8: machine-generated draft
// not decompiled yet: sub_139FCC, sub_322234, sub_3317FC, sub_33189C, sub_331E10
GFUNC(0x331ca8, u32, sub_331CA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    bool cnd_331cf8{};
    t1 = (u32)sub_139FCC(r0);
    *G<u32>(t1 + 4) = 0xf0201;
    *G<u32>(t1) = 0;
    *G<u32>(t1 + 0xc) = 0xf0202;
    *G<u32>(t1 + 8) = 0;
    t2 = (u32)sub_322234(t1 + 0x10, 0x98);
    *G<u32>(t1 + 0x14) = 0x823f0203;
    r0 = t1 + 0xa8;
    r1 = t1 + 0xa8;
    r2 = 0;
    r3 = 0xc;
    r12 = 0x803f0232;
    r14 = 0;
    r4 = 0;
    r5 = t1 + 0x10;
L_331cf8:
    *G<u32>(r1 + 8) = r4;
    *G<u32>(r1 + 0xc) = r4;
    *G<u32>(r1 + 0x10) = r4;
    *G<u32>(r1 + 0x14) = r4;
    *G<u32>(r1) = r2;
    *G<u32>(r1 + 4) = r12;
    cnd_331cf8 = r3 != 1;
    r3 = r3 - 1;
    r1 = r1 + 0x18;
    r2 = r2 + 1;
    if (cnd_331cf8) goto L_331cf8;
    *G<u32>(r0 + 0x120) = r4;
    *G<u32>(r0 + 0x124) = 0x100e0;
    t4 = (u32)sub_33189C(r0 + 0x128, 1);
    t5 = (u32)sub_331E10(t4, 1);
    *G<u32>(t5) = r4;
    *G<u32>(t5 + 4) = 0x10062;
    *G<u32>(t5 + 8) = r4;
    *G<u32>(t5 + 0xc) = 0x10118;
    *G<u32>(t5 + 0x10) = r4;
    *G<u32>(t5 + 0x14) = 0x10047;
    t6 = (u32)sub_3317FC(t5 + 0x18, 1);
    *G<u32>(t6) = r4;
    *G<u32>(t6 + 4) = 0xf011b;
    return t6 + 8;
}

// 0x331d94: machine-generated draft
GFUNC(0x331d94, u32, sub_331D94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 1;
    *G<u32>(r0 + 4) = ((r1 == 0) ? 0x23c : ((r1 != 0) ? 0x23d : r1)) | 0xf0000;
    return r0 + 8;
}

// 0x331db8: machine-generated draft
// not decompiled yet: sub_31CC30
GFUNC(0x331db8, u32, sub_331DB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = r3 >> 3;
    *G<u32>(r0 + 4) = 0x804f0238;
    *G<u32>(r1) = r0 + 8;
    *G<u32>(r0 + 8) = 0;
    t1 = (u32)sub_31CC30(r2);
    *G<u32>(r0 + 0xc) = t1 >> 3;
    t2 = (u32)sub_31CC30(r0 + 0x18);
    *G<u32>(r0 + 0x10) = t2 >> 3;
    *G<u32>(r0 + 0x14) = 1;
    return r0 + 0x18;
}

// 0x331e10: machine-generated draft
GFUNC(0x331e10, u32, sub_331E10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    if (r1 != 0) {
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0x200080;
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0 + 0xc) = 0;
        r2 = 0x200080;
        r1 = 0;
        r0 = r0 + 0x10;
    }
    *G<u32>(r0) = 0x13000;
    *G<u32>(r0 + 4) = 0xf0080;
    return r0 + 8;
}

// 0x331e48: machine-generated draft
GFUNC(0x331e48, u32, sub_331E48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
L_331e4c:
    t1 = *G<u32>(r0);
    *G<u32>(r0) = r1;
    r3 = t1;
    r4 = 0;
    if (0 != 0) goto L_331e4c;
    *G<u16>(fr + 0) = 0;
    r3 = fr + 0;
    r1 = r0 + 4;
L_331e6c:
    t3 = (u32)(s32)*G<s16>(r3);
    *G<u16>(r1) = t3;
    r12 = t3;
    r4 = 0;
    if (0 != 0) goto L_331e6c;
    *G<u16>(r0 + 6) = r2;
    return r0;
}

// 0x331e8c: machine-generated draft
GFUNC(0x331e8c, u32, sub_331E8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0xffffffff;
    return r0;
}

// 0x331ea4: machine-generated draft
GFUNC(0x331ea4, u32, sub_331EA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x331ea8: machine-generated draft
// not decompiled yet: sub_31AA6C
GFUNC(0x331ea8, u32, sub_331EA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_31AA6C(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(r0 + 0x14);
    r4 = r0 + 0x14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = os_close(r0);
        *G<u32>(r4) = 0;
        r0 = 0;
    }
    return r4 - 0x14;
}

// 0x331ed4: machine-generated draft
GFUNC(0x331ed4, u32, sub_331ED4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    r1 = t1;
    if (t1 < 0x10) {
        t2 = *G<u16>(0x54d2b6);
        r2 = 0x54d2b6;
        r3 = t2;
        r12 = lsrr(t2, r1);
        if ((lsrr(t2, r1) & 1) != 0) {
            *G<u16>(r2) = r3 & ~lslr(1, r1);
            r12 = 1;
            r1 = r3 & ~lslr(1, r1);
        }
    }
    return r0;
}

// 0x331f08: machine-generated draft
// not decompiled yet: sub_320240, sub_320294
GFUNC(0x331f08, u32, sub_331F08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t3{}, t4{}, t5{}, t7{}, t9{};
    bool cnd_331f08{};
    t1 = (u32)sub_320294(r0 + 0xc, 0, 0, r3);
    t3 = *G<u32>(r2 + 8);
    t4 = *G<u32>(r2 + 0xc);
    *G<u32>(r1 + 8) = t3;
    *G<u32>(r1 + 0xc) = t4;
    t5 = *G<u32>(r0 + 8);
    cnd_331f08 = t5 != r2;
    r6 = r0 + 0xc;
    r7 = r0;
    r4 = r1;
    r5 = r2;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r1 = t4;
    r2 = t5;
    if (!(cnd_331f08)) {
        if (r2 == 0) { *G<u32>(r4 + 4) = r4; }
        if (r2 == 0) { *G<u32>(r4) = r4; }
        if (r2 != 0) {
            *G<u32>(r4 + 4) = r2;
            *G<u32>(*G<u32>(r2) + 4) = r4;
            t7 = *G<u32>(r2);
            *G<u32>(r4) = t7;
            *G<u32>(r2) = r4;
            r1 = t7;
        }
        *G<u32>(r7 + 8) = r4;
    } else {
        r0 = r5;
        if (r5 != 0) {
            *G<u32>(r4 + 4) = r0;
            *G<u32>(*G<u32>(r0) + 4) = r4;
            t9 = *G<u32>(r0);
            *G<u32>(r4) = t9;
            *G<u32>(r0) = r4;
            r1 = t9;
        } else {
            if (r2 == 0) goto L_332000;
            *G<u32>(r4 + 4) = r2;
            *G<u32>(*G<u32>(r2) + 4) = r4;
            t11 = *G<u32>(r2);
            *G<u32>(r4) = t11;
            *G<u32>(r2) = r4;
            r0 = t11;
        }
    }
L_331fb0:
    *G<u32>(r5 + 8) = 0;
    *G<u32>(r5 + 0xc) = 0;
    t12 = *G<u32>(r5);
    if (t12 == r5) { *G<u32>(r7 + 8) = 0; }
    r0 = 0;
    r1 = t12;
    if (t12 != r5) {
        t13 = *G<u32>(r7 + 8);
        if (t13 == r5) { t14 = *G<u32>(t13 + 4); }
        if (t13 == r5) { *G<u32>(r7 + 8) = ((t13 == r5) ? t14 : t13); }
        t15 = *G<u32>(r5);
        *G<u32>(*G<u32>(r5 + 4)) = t15;
        t17 = *G<u32>(r5);
        t18 = *G<u32>(r5 + 4);
        *G<u32>(t17 + 4) = t18;
        r1 = t17;
        r2 = t18;
    }
    *G<u32>(r5 + 4) = r0;
    *G<u32>(r5) = r0;
    return sub_320240(r6);
L_332000:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r7 + 8) = r4;
    goto L_331fb0;
}

// 0x332010: machine-generated draft
// not decompiled yet: sub_149848, sub_3204C0
GFUNC(0x332010, u32, sub_332010, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(fr + 0x18);
    r4 = r0;
    r5 = r1;
    r12 = t2;
    r6 = r2;
    r0 = ((t1 != 0) ? 0x8a01bf9 : t1);
    if (t1 == 0) {
        r0 = (((r5 << 0x14) != 0) ? 0xe0e01bf1 : (r5 << 0x14));
        if ((r5 << 0x14) == 0) {
            r0 = (((r6 << 0x14) != 0) ? 0xe0e01bf2 : (r6 << 0x14));
            if ((r6 << 0x14) == 0) {
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 0) = r12;
                t3 = (u32)sub_149848(fr + 4, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                r0 = t3;
                r1 = t3 >> 0x1f;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if ((t3 >> 0x1f) == 0) {
                    t4 = *G<u32>(fr + 4);
                    *G<u32>(r4 + 0x14) = t4;
                    *G<u32>(r4 + 8) = r5;
                    *G<u32>(r4 + 0xc) = r6;
                    r2 = t4;
                    r4 = r4 + 8;
                }
            }
        }
    }
    r1 = r0 >> 0x1f;
    if ((r0 >> 0x1f) != 0) {
        return sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x332140: machine-generated draft
// not decompiled yet: sub_149848
EXTRA_RESULTS(0x332140, 2)
GFUNC(0x332140, u32, sub_332140, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(fr + 0x18);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r1 = t1;
    r0 = ((t1 != 0) ? 0x8a01bf9 : t2);
    if (t1 == 0) {
        r1 = r5 << 0x14;
        r0 = (((r5 << 0x14) != 0) ? 0xe0e01bf1 : r0);
        if ((r5 << 0x14) == 0) {
            r1 = r6 << 0x14;
            r0 = (((r6 << 0x14) != 0) ? 0xe0e01bf2 : r0);
            if ((r6 << 0x14) == 0) {
                *G<u32>(fr + 0) = r0;
                *G<u32>(fr + 4) = 0;
                t3 = (u32)sub_149848(fr + 4, r5, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                r1 = t3 >> 0x1f;
                r0 = t3;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if ((t3 >> 0x1f) == 0) {
                    t4 = *G<u32>(fr + 4);
                    *G<u32>(r4 + 0x14) = t4;
                    *G<u32>(r4 + 8) = r5;
                    *G<u32>(r4 + 0xc) = r6;
                    r2 = t4;
                    r4 = r4 + 8;
                }
            }
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x3321c0: machine-generated draft
// not decompiled yet: sub_2A909C
GFUNC(0x3321c0, u32, sub_3321C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_2A909C(r0, 0, 0, r3);
    t2 = xr.r1;
    t3 = *G<u32>(r0 + 0x14);
    r4 = r0 + 0x14;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        t4 = os_close(r0);
        *G<u32>(r4) = 0;
        r0 = 0;
    }
    return r4 - 0x14;
}

// 0x3321ec: machine-generated draft
// not decompiled yet: sub_14A1B8, sub_31EC7C, sub_3204C0, sub_46E244
GFUNC(0x3321ec, u32, sub_3321EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(32);   // 32 bytes of locals
    r5 = r0;
    r4 = r1;
    if (r2 != 0) {
        return sub_46E244(r1, 0, 0, r3);
    }
    t1 = *G<u32>(r5 + 4);
    *G<u32>(fr + 0) = 0xffffffff;
    *G<u32>(fr + 4) = 0xffffffff;
    *G<u32>(fr + 8) = t1;
    t2 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    return sub_14A1B8(r5 + 0x210, 0x46e240, r4, *G<u32>(fr + 0x1c), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x332264: machine-generated draft
// not decompiled yet: sub_31CCB0, sub_3204C0, sub_33247C, sub_46E1C8, sub_46E258, sub_46E268
GFUNC(0x332264, u32, sub_332264, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 8);
    r6 = r1;
    r1 = t1;
    if (t1 == 0) {
        *G<u32>(fr + 0x18) = 0;
        t2 = (u32)sub_31CCB0(fr + 0x18, 0, r2, r3);
        r4 = r0;
        r5 = r0 + 4;
        r1 = t2 >> 0x1f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t2;
        if ((t2 >> 0x1f) == 0) {
            t3 = *G<u32>(fr + 0x18);
            *G<u32>(r5) = t3;
            r1 = t3;
            r0 = 0;
        }
        if ((r0 >> 0x1f) != 0) { t4 = (u32)sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((r0 >> 0x1f) != 0) { t5 = xr.r1; }
        *G<u8>(r4 + 8) = 1;
        r1 = (((r0 >> 0x1f) != 0) ? t5 : (r0 >> 0x1f));
        r0 = 1;
    }
    t6 = (u32)sub_46E1C8(fr + 0, r6);
    t7 = (u32)sub_46E258(fr + 0);
    t8 = (u32)sub_46E268(t7 - 0x18);
    t9 = (u32)sub_33247C(t7 - 0x18, fr + 0, 0, 0);
    return t7 - 0x18;
}

// 0x3322f4: machine-generated draft
GFUNC(0x3322f4, u32, sub_3322F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u8>(r0 + 8);
    *G<u32>(r0) = 0x4a2720;
    r4 = r0;
    r1 = t1;
    r5 = 0;
    r0 = 0x4a2720;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 4);
        r0 = t2;
        r6 = r4 + 4;
        if (t2 != 0) {
            t3 = os_close(r0);
            *G<u32>(r6) = r5;
            r0 = t3;
        }
        *G<u8>(r4 + 8) = r5;
    }
    t4 = *G<u32>(r4 + 4);
    r0 = t4;
    r4 = r4 + 4;
    if (t4 != 0) {
        t5 = os_close(r0);
        *G<u32>(r4) = r5;
        r0 = t5;
    }
    return r4 - 4;
}

// 0x332350: machine-generated draft
// not decompiled yet: sub_31DFD0
GFUNC(0x332350, u32, sub_332350, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u8>(0x1ff81086);
    r4 = 0x1ff81000;
    r0 = t1;
    if ((t1 & 1) == 0) {
    L_332364:
        t2 = (u32)sub_31DFD0(0xf4240, 0, 0, r3);
        t3 = xr.r1;
        t4 = *G<u8>(r4 + 0x86);
        r0 = t4;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t4 & 1) == 0) goto L_332364;
    }
    return *G<u8>(r4 + 4);
}

// 0x33238c: machine-generated draft
GFUNC(0x33238c, u32, sub_33238C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x332398: machine-generated draft
GFUNC(0x332398, u32, sub_332398, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = os_close(r0);
        *G<u32>(r4) = 0;
        r0 = 0;
    }
    return r4;
}

// 0x3323c0: machine-generated draft
GFUNC(0x3323c0, u32, sub_3323C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = os_close(r0);
        *G<u32>(r4) = 0;
        r0 = 0;
    }
    return r4;
}

// 0x3323e8: machine-generated draft
// not decompiled yet: sub_31EC28
GFUNC(0x3323e8, u32, sub_3323E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_31EC28(r0);
    t2 = *G<u32>(r0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = os_close(r0);
        *G<u32>(r4) = 0;
        r0 = 0;
    }
    return r4;
}

// 0x332414: machine-generated draft
GFUNC(0x332414, u32, sub_332414, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x54d2b4);
    return t1;
}

// 0x332424: machine-generated draft
// not decompiled yet: sub_320728
GFUNC(0x332424, u32, sub_332424, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_320728(0x5fd7fc, r0, 0, r3);
}

// 0x332434: machine-generated draft
// not decompiled yet: sub_320728
EXTRA_RESULTS(0x332434, 2)
GFUNC(0x332434, u32, sub_332434, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_320728(0x6010c8, r0, 0, r3);
}

// 0x332444: machine-generated draft
// not decompiled yet: sub_31E028
GFUNC(0x332444, u32, sub_332444, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_31E028(0x5fd7fc, r0, r1, 0);
}

// 0x332460: machine-generated draft
// not decompiled yet: sub_31E028
GFUNC(0x332460, u32, sub_332460, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_31E028(0x6010c8, r0, r1, 0x1000);
}

// 0x33247c: machine-generated draft
// not decompiled yet: sub_331F08
GFUNC(0x33247c, u32, sub_33247C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_331F08(0x5fd7fc, r0, r1, r3);
}

// 0x332494: machine-generated draft
GFUNC(0x332494, u32, sub_332494, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = os_close(r0);
        *G<u32>(r4) = 0;
        r0 = 0;
    }
    return r4;
}

// 0x3324bc: machine-generated draft
// not decompiled yet: sub_116D7C, sub_116E64, sub_320614, sub_320C98, sub_333E0C, sub_334004, sub_334040
GFUNC(0x3324bc, u32, sub_3324BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t1 = (u32)sub_333E0C(r0);
    t2 = *G<u8>(0x54d11a);
    r1 = 0;
    r14 = 0;
    r0 = t2;
    r4 = 0;
    r5 = 0x54d11a;
    if (t2 == 0) {
        t3 = (u32)sub_334040(0, 0, 0, r3);
        r0 = t3;
        r1 = t3 >> 0x1f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t3 >> 0x1f) != 0) goto L_332524;
        t4 = (u32)sub_334004(0, 0, 0, r3);
        t5 = (u32)sub_320614(0, 0, 0, 0);
        r0 = t5;
        r1 = t5 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t5;
        if (((s32)(t5 & 0x80000000) < 0)) goto L_332524;
        *G<u8>(r5 + 1) = 1;
        t6 = (u32)sub_320C98(0, 0, 0, r3);
        t8 = (u32)sub_116D7C(0, 0, 0, 0);
        *G<u8>(r5 + 4) = t8;
        t9 = (u32)sub_116E64(t8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u8>(r5) = 1;
        r6 = 1;
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r0 = r4;
L_332524:
    return r0;
}

// 0x33252c: machine-generated draft
// not decompiled yet: sub_2A908C
GFUNC(0x33252c, u32, sub_33252C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = *G<u8>(0x54d11a);
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_2A908C();
        r0 = t2;
        r14 = 0;
        if (t2 == 0) goto L_332550;
    }
    r0 = 1;
L_332550:
    return r0;
}

// 0x332558: machine-generated draft
GFUNC(0x332558, u32, sub_332558, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r1 | ((r0 & 0xff0fffff) << 8);
}

// 0x332564: machine-generated draft
// not decompiled yet: sub_3157B0, sub_31DFD0, sub_320240, sub_320294
GFUNC(0x332564, u32, sub_332564, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t6{}, t8{};
    t1 = *G<u8>(0x54d11b);
    r4 = ((t1 == 0) ? 0xc8a10bf0 : 0);
    r6 = 0x54d11a;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r6 + 2);
        r0 = t2;
        if (t2 == 0) {
            t3 = (u32)sub_320294(0x5fd66c, 0, 0, r3);
            t5 = (u32)sub_3157B0(0);
            r5 = 0x5fd66c;
            r0 = t5;
            r1 = t5 & 0x80000000;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t5;
            if (((s32)(t5 & 0x80000000) < 0)) {
                t6 = (u32)sub_320240(r5);
                return r4;
            }
            t8 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            *G<u8>(r6 + 2) = 1;
            t10 = (u32)sub_320240(r5);
            t11 = xr.r1;
            r0 = t10;
            r1 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r4;
}

// 0x3325f0: machine-generated draft
// not decompiled yet: sub_3171C4, sub_333E1C, sub_333FE0
GFUNC(0x3325f0, u32, sub_3325F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u8>(0x54d11a);
    r4 = 0;
    r5 = 0x54d11a;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r5 + 1);
        r0 = t2;
        r6 = 0;
        if (t2 != 0) {
            t3 = (u32)sub_3171C4(0, 0, 0, r3);
            if ((t3 >> 0x1f) == 0) { *G<u8>(r5 + 2) = r6; }
            if ((t3 >> 0x1f) == 0) { *G<u8>(r5 + 1) = r6; }
            r0 = t3;
            r1 = t3 >> 0x1f;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((t3 >> 0x1f) != 0) goto L_33264c;
        }
        t4 = (u32)sub_333FE0();
        r0 = t4;
        r1 = t4 >> 0x1f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t4;
        if ((t4 >> 0x1f) != 0) goto L_33264c;
        t5 = (u32)sub_333E1C(0, r1);
        *G<u8>(r5) = r6;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r0 = r4;
L_33264c:
    return r0;
}

// 0x332654: machine-generated draft
EXTRA_RESULTS(0x332654, 2)
GFUNC(0x332654, u32, sub_332654, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_33267c{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(r0 + 4);
    if (t1 == 0) return (xr.r1 = r1, ((t1 == 0) ? 0xc8810bea : r0));
    r12 = t1;
    r0 = ((t1 == 0) ? 0xc8810bea : r0);
    if (r1 != 0) {
        if (r2 >= 0x70) goto L_33267c;
    }
    return (xr.r1 = r1, 0xe0e10bfd);
L_33267c:
    *G<u32>(fr + 0x10) = 0;
    t2 = *G<u32>(fr + 0x28);
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 0xc) = r2;
    *G<u32>(fr + 0) = 8;
    *G<u32>(fr + 4) = fr + 0x10;
    t3 = *G<u32>(r0);
    t4 = *G<u32>(t3 + 0x14);
    cnd_33267c = r3 == 1;
    r3 = t2;
    r6 = t2;
    r5 = fr + 0x10;
    r4 = t4;
    r1 = t3;
    if (cnd_33267c) goto L_3326e4;
    t5 = fcallx(r4, r0, r12, 0, r3, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    r2 = 0;
    r1 = t5 & 0x80000000;
    r0 = t5;
    r3 = 0;
    r14 = 0;
    if (((s32)(t5 & 0x80000000) < 0)) goto L_3326dc;
L_3326cc:
    t6 = *G<u32>(fr + 0x10);
    r0 = ((t6 != 0) ? 0 : ((t6 == 0) ? 0xc8810bef : t6));
L_3326dc:
    return (xr.r1 = r1, r0);
L_3326e4:
    t7 = fcallx(r4, r0, r12, 1, r3, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    r2 = 0;
    r1 = t7 & 0x80000000;
    r0 = t7;
    r3 = 0;
    r14 = 0;
    if (!((s32)(t7 & 0x80000000) < 0)) goto L_3326cc;
    return (xr.r1 = r1, r0);
}

// 0x33270c: machine-generated draft
// not decompiled yet: sub_332654, sub_334BE8
EXTRA_RESULTS(0x33270c, 2)
GFUNC(0x33270c, u32, sub_33270C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t3{};
    const Frame fr(32, 8);   // 24 bytes of locals, 2 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    *G<u32>(fr + 0) = *G<u32>(fr + 0x1c);
    t3 = (u32)sub_332654(r0, r2, r3, *G<u32>(fr + 0x18), f0, 0.0f, *G<u32>(fr + 0));
    r5 = r2;
    r0 = t3;
    r6 = r3;
    r4 = r1;
    r14 = 0;
    r3 = 0;
    r2 = 0;
    r1 = t3 & 0x80000000;
    if (!((s32)(t3 & 0x80000000) < 0)) {
        return sub_334BE8(r4, r5, r6);
    }
    return (xr.r1 = r1, r0);
}

// 0x33275c: machine-generated draft
// not decompiled yet: sub_332770
GFUNC(0x33275c, u32, sub_33275C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 1;
    t1 = (u32)sub_332770(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t1;
}

// 0x332770: machine-generated draft
// not decompiled yet: sub_2A7F64, sub_2A85CC, sub_2A8828, sub_2A8850, sub_2A8928, sub_2A89E4, sub_2A8B84, sub_2A8BC0, sub_2A8FF4, sub_2A9024, sub_316E64, sub_320134, sub_320240, sub_320294, sub_3216CC, sub_3339E4, sub_40ED9C, sub_40F1B4, sub_40F260, sub_40F318, sub_40F358
GFUNC(0x332770, u32, sub_332770, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t100{}, t101{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t124{}, t128{}, t130{}, t131{}, t133{}, t134{}, t14{}, t15{}, t16{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t59{}, t61{}, t62{}, t63{}, t66{}, t67{}, t69{}, t7{}, t71{}, t72{}, t74{}, t75{}, t76{}, t8{}, t80{}, t81{}, t82{}, t83{}, t85{}, t86{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t129{}, t136{}, t137{}, t138{}, t139{};
    bool cnd_332938{}, cnd_332988{};
    const Frame fr(252, 4);   // 248 bytes of locals, 1 stack arguments
    *G<u32>(fr + 248) = a4;
    *G<u32>(fr + 196) = r0;
    *G<u32>(fr + 200) = r1;
    *G<u32>(fr + 204) = r2;
    *G<u32>(fr + 208) = r3;
    t1 = (u32)sub_320294(0x5fd678, 0, 0, r3);
    t3 = (u32)sub_2A8BC0(fr + 0x88);
    t4 = *G<u8>(r0 + 9);
    *G<u32>(fr + 0x9c) = 0;
    *G<u32>(fr + 0x98) = 0;
    r4 = r0;
    r6 = r1;
    r7 = r2;
    r5 = 0x5fd678;
    r3 = 0;
    r14 = 0;
    r9 = 0;
    r0 = 0;
    r1 = t4;
    r2 = 0;
    if (t4 == 0) {
        t5 = (u32)sub_3339E4(r4, 0, 0, 0, f0);
        r0 = t5;
        r1 = t5 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (((s32)(t5 & 0x80000000) < 0)) goto L_332970;
    }
    t7 = *G<u32>(r4 + 4);
    r0 = t7;
    if (t7 != 0) {
        t8 = *G<u32>(r6 + 0xc);
        r0 = t8;
        r8 = 0xc8810bef;
        if (t8 != 0) {
            *G<u32>(fr + 0xa0) = 0;
            t9 = (u32)sub_40F1B4(r6, 2, fr + 0xc0, fr + 0xa0);
            r0 = t9 & 0x80000000;
            r3 = fr + 0xa0;
            r2 = fr + 0xc0;
            r1 = 0;
            r14 = 0;
            if (!((s32)(t9 & 0x80000000) < 0)) goto L_332834;
        }
        t10 = (u32)sub_320240(r5);
        return r8;
    }
    t12 = (u32)sub_320240(r5);
    return 0xc8810bea;
L_332834:
    t14 = *G<u32>(r4 + 4);
    t15 = *G<u32>(r6 + 0x10);
    r0 = t14;
    r1 = t15;
    if (t14 != t15) {
        t16 = (u32)sub_320240(r5);
        return 0xc8e1086b;
    }
    t18 = (u32)sub_2A7F64(fr + 0, r6, fr + 0x88);
    t19 = (u32)sub_40F318(r6, fr + 0x18);
    t20 = (u32)sub_2A8B84(fr + 0x88);
    r2 = 0;
    r1 = 0;
    r0 = t20;
    r3 = 0;
    r14 = 0;
    if (t20 == 0) goto L_3328e4;
    t21 = (u32)sub_320134(fr + 0xb0);
    t22 = *G<u32>(fr + 0xb0);
    t23 = *G<u32>(fr + 0xb4);
    *G<u32>(fr + 0xa8) = t22;
    *G<u32>(fr + 0xac) = t23;
    t24 = (u32)sub_2A89E4(fr + 0, fr + 0xa8);
    t25 = *G<u32>(fr + 0);
    t26 = *G<u32>(fr + 4);
    t27 = *G<u32>(fr + 8);
    *G<u32>(fr + 0x78) = t25;
    *G<u32>(fr + 0x7c) = t26;
    *G<u32>(fr + 0x80) = t27;
    r0 = t25;
    r1 = t26;
    r2 = t27;
    r3 = fr + 0x78;
    r14 = 0;
L_3328b8:
    t28 = *G<u8>(r6 + 0x6c);
    if (t28 > 1) { t29 = *G<u8>(r6 + 0x6d); }
    r0 = ((t28 > 1) ? t29 : t28);
    if ((t28 <= 1) || (((t28 > 1) ? t29 : t28) <= 1)) goto L_332904;
    t30 = (u32)sub_320240(r5);
    return 0xe0e10bee;
L_3328e4:
    t32 = (u32)sub_40ED9C(r4, (((r7 + 0) != 0) ? 1 : r7), fr + 0x88);
    r1 = 0;
    r2 = 0;
    r0 = t32;
    r3 = 0;
    r14 = 0;
    r9 = (((t32 + 1) != 0) ? 1 : r9);
    goto L_3328b8;
L_332904:
    *G<u32>(fr + 0xa4) = r4 + 0x890;
    *G<u32>(fr + 0xb0) = r4 + 0x888;
    *G<u32>(fr + 0xb4) = r4 + 0x8b0;
    *G<u32>(fr + 0xa8) = r4 + 0x8a8;
    r1 = r4 + 0x8a8;
    r0 = 0xc8e10869;
    if (r7 == 0) goto L_332988;
    t33 = *G<u8>(r4 + 0xb);
    t34 = ((t33 != 0) ? (((t33 == 0) ? (r4 + 0x3b4) : ((t33 != 0) ? (r4 + 0x800) : r8)) + 0xa4) : ((t33 == 0) ? (r4 + 0x3b4) : ((t33 != 0) ? (r4 + 0x800) : r8)));
    if (t33 == 0) { t35 = *G<u32>(r4 + 0x3c0); }
    if (t33 != 0) { t36 = *G<u32>(r4 + 0x8b0); }
    t37 = *G<u32>(t34);
    t38 = *G<u32>(t34 + 4);
    t39 = *G<u32>(t34 + 8);
    *G<u32>(fr + 0xbc) = ((t33 != 0) ? t36 : ((t33 == 0) ? t35 : t33));
    t40 = *G<u32>(r4 + 0x3c8);
    if (t40 != 0) { t41 = *G<u32>(r6 + 4); }
    cnd_332938 = ((t40 != 0) ? (((t40 != 0) ? t41 : r2) <= t40) : (t40 <= 0));
    r1 = t40;
    r8 = t37;
    r10 = t38;
    r11 = t39;
    r2 = ((t40 != 0) ? t41 : r2);
    if (cnd_332938) goto L_3329c0;
L_332970:
    t42 = (u32)sub_320240(r5);
    return r0;
L_332988:
    t44 = *G<u8>(r4 + 0xa);
    t45 = ((t44 != 0) ? (((t44 == 0) ? (r4 + 0x204) : ((t44 != 0) ? (r4 + 0x800) : r8)) + 0x84) : ((t44 == 0) ? (r4 + 0x204) : ((t44 != 0) ? (r4 + 0x800) : r8)));
    if (t44 == 0) { t46 = *G<u32>(r4 + 0x210); }
    if (t44 != 0) { t47 = *G<u32>(r4 + 0x890); }
    t48 = *G<u32>(t45);
    t49 = *G<u32>(t45 + 4);
    t50 = *G<u32>(t45 + 8);
    *G<u32>(fr + 0xbc) = ((t44 != 0) ? t47 : ((t44 == 0) ? t46 : t44));
    t51 = *G<u32>(r4 + 0x218);
    if (t51 != 0) { t52 = *G<u32>(r6 + 4); }
    cnd_332988 = ((t51 != 0) ? (((t51 != 0) ? t52 : r2) > t51) : (t51 > 0));
    r1 = t51;
    r8 = t48;
    r10 = t49;
    r11 = t50;
    r2 = ((t51 != 0) ? t52 : r2);
    if (cnd_332988) goto L_332970;
L_3329c0:
    if (r9 == 0) goto L_332a30;
    t53 = (u32)sub_40ED9C(r4, r7, fr + 0x88);
    r2 = 0;
    r1 = 0;
    r0 = t53;
    r3 = 0;
    r14 = 0;
    if ((t53 + 1) == 0) goto L_332a5c;
    t54 = (u32)sub_2A8928(r4, r7, r0);
    if (t54 != 0) { t55 = *G<u32>(t54 + 4); }
    r2 = 0;
    r1 = 0;
    r0 = ((t54 != 0) ? t55 : t54);
    r3 = 0;
    r14 = 0;
    if (r8 == 0) goto L_332a50;
    t56 = *G<u32>(r6 + 4);
    r1 = t56 + (r10 - r0);
    r2 = r10 - r0;
    if ((t56 + (r10 - r0)) <= r8) goto L_332a50;
L_332a18:
    t57 = (u32)sub_320240(r5);
    return 0xc8e10865;
L_332a30:
    if (r8 != 0) {
        t59 = *G<u32>(r6 + 4);
        r0 = t59 + r10;
        if ((t59 + r10) > r8) goto L_332a18;
    }
    r0 = *G<u32>(r6 + 4);
    goto L_332a58;
L_332a50:
    t61 = *G<u32>(r6 + 4);
    r1 = t61;
    r0 = t61 - r0;
L_332a58:
    *G<u32>(fr + 0x9c) = r0;
L_332a5c:
    if (r11 != 0) {
        if (r9 != 0) goto L_332aa4;
        t62 = *G<u32>(fr + 0xbc);
        r0 = t62 + 1;
        if ((t62 + 1) <= r11) goto L_332a9c;
        t63 = (u32)sub_320240(r5);
        return 0xc8e10866;
    }
    if (r9 != 0) goto L_332aa4;
L_332a9c:
    *G<u32>(fr + 0x98) = 1;
    r0 = 1;
L_332aa4:
    t66 = (u32)sub_2A8FF4(*G<u32>(r6 + 4), 4, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0xac) = t66;
    r0 = t66;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t66 != 0) {
        t67 = (u32)sub_40F260(r6, r0, 0, r3);
        t69 = (u32)sub_3216CC(*G<u32>(fr + 0xac), fr + 0x18, 0x70, 0);
        *G<u32>(fr + 0x90) = 0;
        *G<u32>(fr + 0x94) = 0;
        t71 = (u32)sub_2A8B84(fr + 0x88);
        r1 = 0;
        r0 = t71;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t71 == 0) goto L_332b14;
        goto L_332b20;
    }
    t72 = (u32)sub_320240(r5);
    return 0xc8610bf3;
L_332b14:
    t74 = (u32)sub_40F358(fr + 0x88, fr + 0x90);
    r1 = 0;
    r0 = t74;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_332b20:
    t75 = *G<u32>(r6 + 4);
    t76 = *G<u32>(fr + 0xac);
    *G<u32>(fr + 0) = 8;
    *G<u32>(fr + 4) = t76;
    *G<u32>(fr + 8) = t75;
    *G<u32>(fr + 0xc) = r4 + 0x1ac;
    t80 = vcallx(r4, 8, *G<u32>(r4 + 4), r7, fr + 0x90, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t139 = xr.s3;
    t138 = xr.s2;
    t137 = xr.s1;
    t136 = xr.s0;
    t81 = *G<u32>(fr + 0xf8);
    r2 = 0;
    r1 = 0;
    r0 = t81;
    r3 = 0;
    r14 = 0;
    f0 = t136;
    f1 = t137;
    f2 = t138;
    f3 = t139;
    r11 = t80;
    if (t81 != 0) {
        r0 = r4;
        if (r7 == 1) goto L_332ba8;
        t82 = (u32)sub_2A8850(r0, 0, r0 + 0x1fc, 0, f0);
        t83 = xr.r1;
        r3 = 0;
        r2 = 0;
        r1 = t83;
        r0 = t82;
        r14 = 0;
        r6 = t82;
    L_332b80:
        r0 = r6 & 0x80000000;
        if (!((s32)(r6 & 0x80000000) < 0)) goto L_332c84;
        t85 = (u32)sub_2A9024(*G<u32>(fr + 0xac), 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t86 = (u32)sub_320240(r5);
        return r6;
    L_332ba8:
        t88 = (u32)sub_2A8850(r0, 1, r0 + 0x3ac, 0, f0);
        t89 = xr.r1;
        r3 = 0;
        r2 = 0;
        r1 = t89;
        r0 = t88;
        r14 = 0;
        r6 = t88;
        goto L_332b80;
    }
    if (r7 != 1) {
        t90 = *G<u8>(r4 + 0xa);
        r0 = t90;
        if (t90 != 0) goto L_332c48;
    } else {
        t91 = *G<u8>(r4 + 0xb);
        r0 = t91;
        if (t91 == 0) {
            t92 = *G<u32>(r4 + 0x3ac);
            t93 = *G<u32>(r4 + 0x3b0);
            t94 = *G<u32>(r4 + 0x3b4);
            t95 = *G<u32>(r4 + 0x3b8);
            t96 = *G<u32>(r4 + 0x3bc);
            t97 = *G<u32>(r4 + 0x3c0);
            t98 = *G<u32>(r4 + 0x3c4);
            t99 = *G<u32>(r4 + 0x3c8);
            *G<u32>(r4 + 0x89c) = t92;
            *G<u32>(r4 + 0x8a0) = t93;
            *G<u32>(r4 + 0x8a4) = t94;
            *G<u32>(r4 + 0x8a8) = t95;
            *G<u32>(r4 + 0x8ac) = t96;
            *G<u32>(r4 + 0x8b0) = t97;
            *G<u32>(r4 + 0x8b4) = t98;
            *G<u32>(r4 + 0x8b8) = t99;
            r0 = t92;
            r14 = r4 + 0x89c;
            r1 = t93;
            r2 = t94;
            r3 = t95;
            r6 = t96;
            r8 = t97;
            r10 = t98;
            r12 = t99;
        }
        *G<u8>(r4 + 0xb) = 1;
        r0 = 1;
        r1 = r11 & 0x80000000;
        if (((s32)(r11 & 0x80000000) < 0)) goto L_332d08;
        t100 = *G<u32>(r4 + 0x8a8);
        t101 = *G<u32>(fr + 0x9c);
        *G<u32>(*G<u32>(fr + 0xa8)) = t100 + t101;
        t103 = *G<u32>(r4 + 0x8b0);
        t104 = *G<u32>(fr + 0x98);
        t105 = *G<u32>(fr + 0xb4);
        r1 = t103 + t104;
        r0 = t105;
        goto L_332c7c;
    }
    t106 = *G<u32>(r4 + 0x1fc);
    t107 = *G<u32>(r4 + 0x200);
    t108 = *G<u32>(r4 + 0x204);
    t109 = *G<u32>(r4 + 0x208);
    t110 = *G<u32>(r4 + 0x20c);
    t111 = *G<u32>(r4 + 0x210);
    t112 = *G<u32>(r4 + 0x214);
    t113 = *G<u32>(r4 + 0x218);
    *G<u32>(r4 + 0x87c) = t106;
    *G<u32>(r4 + 0x880) = t107;
    *G<u32>(r4 + 0x884) = t108;
    *G<u32>(r4 + 0x888) = t109;
    *G<u32>(r4 + 0x88c) = t110;
    *G<u32>(r4 + 0x890) = t111;
    *G<u32>(r4 + 0x894) = t112;
    *G<u32>(r4 + 0x898) = t113;
    r0 = t106;
    r14 = r4 + 0x87c;
    r1 = t107;
    r2 = t108;
    r3 = t109;
    r6 = t110;
    r8 = t111;
    r10 = t112;
    r12 = t113;
L_332c48:
    *G<u8>(r4 + 0xa) = 1;
    r0 = 1;
    r1 = r11 & 0x80000000;
    if (((s32)(r11 & 0x80000000) < 0)) goto L_332d08;
    t114 = *G<u32>(r4 + 0x888);
    t115 = *G<u32>(fr + 0x9c);
    *G<u32>(*G<u32>(fr + 0xb0)) = t114 + t115;
    t117 = *G<u32>(r4 + 0x890);
    t118 = *G<u32>(fr + 0x98);
    t119 = *G<u32>(fr + 0xa4);
    r1 = t117 + t118;
    r0 = t119;
L_332c7c:
    *G<u32>(r0) = r1;
    goto L_332c8c;
L_332c84:
    r0 = r11 & 0x80000000;
    if (((s32)(r11 & 0x80000000) < 0)) goto L_332d08;
L_332c8c:
    t120 = (u32)sub_2A8B84(fr + 0x88);
    r0 = t120;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t120 != 0) {
        t121 = (u32)sub_2A8828(fr + 0, fr + 0x90);
        t122 = (u32)sub_316E64(fr + 0x88, t121);
        t124 = (u32)sub_316E64(*G<u32>(fr + 0xd0), fr + 0x88);
        r1 = fr + 0x88;
        r0 = t124;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = fr + 0x88;
    }
    if (!((r7 != 1) || (r9 != 0))) {
        *G<u32>(fr + 0) = 2;
        t128 = vcallx(r4, 10, *G<u32>(r4 + 4), fr + 0x88, 8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t129 = xr.s0;
        if ((s32)(t128 & 0x80000000) >= (s32)0) { t130 = (u32)sub_2A85CC((((s32)(t128 & 0x80000000) >= (s32)0) ? r4 : (t128 & 0x80000000)), 0, 0, 0, t129); }
        t131 = (((s32)(t128 & 0x80000000) >= (s32)0) ? t130 : (((s32)(t128 & 0x80000000) >= (s32)0) ? r4 : (t128 & 0x80000000)));
        r0 = t131;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_332d08:
    t133 = (u32)sub_2A9024(*G<u32>(fr + 0xac), 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t134 = (u32)sub_320240(r5);
    return r11;
}

// 0x332d4c: machine-generated draft
// not decompiled yet: sub_2A82E8, sub_2A83D0, sub_2A85CC, sub_2A89E4, sub_2A8BD4, sub_31C1A4, sub_320134, sub_320240, sub_320294, sub_332564, sub_40EF4C
GFUNC(0x332d4c, u32, sub_332D4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t18{}, t19{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(160);   // 160 bytes of locals
    t1 = (u32)sub_320294(0x5fd678, 0, 0, r3);
    t3 = (u32)sub_332564(0, 0, 0, 0);
    *G<u8>(0x54d121) = 1;
    *G<u32>(r0 + 4) = r1;
    t4 = (u32)sub_40EF4C(r0, fr + 8, r1, 0, 0.0f);
    r4 = r0;
    r6 = 0;
    r5 = 0x5fd678;
    r7 = r2;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x54d120;
    r9 = 1;
    r10 = t4;
    r0 = t4 & 0x80000000;
    r2 = 0;
    if (((s32)(t4 & 0x80000000) < 0)) {
        *G<u32>(r4 + 4) = r6;
        t5 = (u32)sub_2A83D0(r4, 1, 0, r3);
        t6 = *G<u8>(r8 + 1);
        if (t6 != 0) { t7 = (u32)sub_2A82E8(((t6 != 0) ? 0 : t6), 0, 0, 0); }
        t8 = (u32)sub_320240(r5);
        return r10;
    }
    t10 = *G<u32>(fr + 0x10);
    r0 = t10;
    if (t10 != r7) {
        *G<u32>(r4 + 4) = r6;
        t11 = (u32)sub_2A83D0(r4, 1, 0, r3);
        t12 = *G<u8>(r8 + 1);
        if (t12 != 0) { t13 = (u32)sub_2A82E8(((t12 != 0) ? 0 : t12), 0, 0, 0); }
        t14 = (u32)sub_320240(r5);
        return 0xc8810bea;
    }
    *G<u8>(r4 + 0xa) = r6;
    *G<u8>(r4 + 0xb) = r6;
    t16 = (u32)sub_31C1A4(r4 + 0x19c, fr + 8, 0x60, r3);
    *G<u32>(fr + 0) = r6;
    t18 = (u32)sub_2A8BD4(r4, r4 + 0x1fc, r4 + 0x21c, *G<u32>(r4 + 0x3a8), 0.0f, 0.0f, *G<u32>(fr + 0));
    r2 = 0;
    r1 = 0;
    r0 = t18 & 0x80000000;
    r3 = 0;
    r14 = 0;
    r7 = t18;
    if (!((s32)(t18 & 0x80000000) < 0)) goto L_332e84;
    *G<u32>(r4 + 4) = r6;
    t19 = (u32)sub_2A83D0(r4, 1, 0, r3);
    t20 = *G<u8>(r8 + 1);
    r1 = 0;
    r0 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t20 == 0) goto L_332ec4;
L_332e70:
    t21 = (u32)sub_2A82E8(0, 0, 0, r3);
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_332ec4;
L_332e84:
    *G<u32>(fr + 0) = r9;
    t23 = (u32)sub_2A8BD4(r4, r4 + 0x3ac, r4 + 0x3cc, *G<u32>(r4 + 0x558), 0.0f, 0.0f, *G<u32>(fr + 0));
    r3 = 0;
    r0 = t23 & 0x80000000;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r7 = t23;
    if (!((s32)(t23 & 0x80000000) < 0)) goto L_332ed8;
    *G<u32>(r4 + 4) = r6;
    t24 = (u32)sub_2A83D0(r4, 1, 0, r3);
    t25 = *G<u8>(r8 + 1);
    r1 = 0;
    r0 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 != 0) goto L_332e70;
L_332ec4:
    t26 = (u32)sub_320240(r5);
    return r7;
L_332ed8:
    t28 = (u32)sub_2A85CC(r4, 0, 0, 0, f0);
    *G<u8>(r4 + 0x1dc) = r6;
    *G<u8>(r4 + 0x1dd) = r6;
    t29 = (u32)sub_320134(fr + 0);
    t30 = *G<u32>(fr + 0);
    t31 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x68) = t30;
    *G<u32>(fr + 0x6c) = t31;
    t32 = (u32)sub_2A89E4(fr + 0x70, fr + 0x68);
    t33 = *G<u32>(fr + 0x70);
    t34 = *G<u32>(fr + 0x74);
    t35 = *G<u32>(fr + 0x78);
    *G<u32>(r4 + 0x1d0) = t33;
    *G<u32>(r4 + 0x1d4) = t34;
    *G<u32>(r4 + 0x1d8) = t35;
    *G<u8>(r8) = r9;
    t36 = (u32)sub_320240(r5);
    return r6;
}

// 0x332f38: machine-generated draft
// not decompiled yet: sub_2A80E0, sub_333E7C
EXTRA_RESULTS(0x332f38, 2)
GFUNC(0x332f38, u32, sub_332F38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(80, 32);   // 48 bytes of locals, 8 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    *G<u32>(fr + 56) = a6;
    *G<u32>(fr + 60) = a7;
    *G<u32>(fr + 64) = a8;
    *G<u32>(fr + 68) = a9;
    *G<u32>(fr + 72) = a10;
    *G<u32>(fr + 76) = a11;
    t1 = *G<u32>(fr + 0x30);
    t2 = *G<u32>(fr + 0x34);
    t3 = *G<u32>(fr + 0x38);
    t4 = *G<u32>(fr + 0x3c);
    *G<u32>(fr + 0) = t2;
    *G<u32>(fr + 4) = t3;
    *G<u32>(fr + 8) = t4;
    t5 = (u32)sub_333E7C(r1, r2, r3, t1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r7 = r1;
    r10 = t1;
    r4 = t2;
    r5 = t3;
    r6 = t4;
    r8 = r2;
    r9 = r3;
    r0 = t5;
    r14 = 0;
    r1 = t5 & 0x80000000;
    r3 = 0;
    r2 = t5;
    if (((s32)(t5 & 0x80000000) < 0)) {
        r1 = 0xc8a10bf0;
        if (r2 == 0xc8a10bf0) {
            t6 = (u32)sub_2A80E0(1, 0, 0, r3);
            *G<u8>(0x54d121) = 1;
            *G<u32>(fr + 0) = r4;
            *G<u32>(fr + 4) = r5;
            *G<u32>(fr + 8) = r6;
            t7 = (u32)sub_333E7C(r7, r8, r9, r10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r1 = 0;
            r0 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x332fc8: machine-generated draft
// not decompiled yet: sub_2A7FD0, sub_2A8064, sub_2A82A4, sub_2A82E8, sub_2A83D0, sub_2A85CC, sub_2A8850, sub_2A89E4, sub_320134, sub_3216CC, sub_322234, sub_332564, sub_333530, sub_33378C
GFUNC(0x332fc8, u32, sub_332FC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11, u32 a12)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t100{}, t102{}, t104{}, t105{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t25{}, t26{}, t29{}, t3{}, t31{}, t33{}, t36{}, t38{}, t4{}, t43{}, t45{}, t46{}, t47{}, t5{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t64{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t76{}, t78{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t88{}, t9{}, t90{}, t92{}, t93{}, t94{}, t96{}, t97{};
    float t101{}, t30{}, t37{}, t44{}, t65{}, t77{}, t89{};
    bool cnd_332fc8{}, cnd_3330d0{}, cnd_333350{};
    const Frame fr(132, 36);   // 96 bytes of locals, 9 stack arguments
    *G<u32>(fr + 96) = a4;
    *G<u32>(fr + 100) = a5;
    *G<u32>(fr + 104) = a6;
    *G<u32>(fr + 108) = a7;
    *G<u32>(fr + 112) = a8;
    *G<u32>(fr + 116) = a9;
    *G<u32>(fr + 120) = a10;
    *G<u32>(fr + 124) = a11;
    *G<u32>(fr + 128) = a12;
    *G<u32>(fr + 44) = r0;
    *G<u32>(fr + 48) = r1;
    *G<u32>(fr + 52) = r2;
    *G<u32>(fr + 56) = r3;
    t1 = *G<u32>(fr + 0x80);
    t2 = *G<u32>(fr + 0x70);
    t3 = *G<u32>(fr + 0x74);
    t4 = (u32)sub_332564(0, 0, 0, r3);
    *G<u8>(0x54d121) = 1;
    *G<u32>(r0 + 4) = r1;
    cnd_332fc8 = r1 == 0;
    r4 = r0;
    r5 = r1;
    r9 = t1;
    r10 = t2;
    r11 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x54d120;
    r0 = ((r1 == 0) ? 0xc8810bea : t4);
    r1 = 1;
    if (cnd_332fc8) goto L_3330a8;
    if ((r10 + r11) <= 0x100000) { t5 = *G<u32>(fr + 0x78); }
    t6 = ((r10 + r11) > 0x100000) || ((((r10 + r11) <= 0x100000) ? t5 : (r10 + r11)) > 0x63);
    r0 = (((r10 + r11) <= 0x100000) ? t5 : (r10 + r11));
    r6 = 0xe0e10bfd;
    if (t6 != 0) goto L_3330b0;
    t7 = *G<u32>(fr + 0x7c);
    r0 = t7;
    if ((t7 > 0x63) || (r9 > 0x19000)) goto L_3330b0;
    t8 = *G<u32>(fr + 0x78);
    if (t8 != 0) { t9 = *G<u32>(fr + 0x7c); }
    r0 = ((t8 != 0) ? t9 : t8);
    if ((t8 == 0) || (((t8 != 0) ? t9 : t8) == 0)) goto L_3330b0;
    t10 = (((r10 != 0) && (r11 != 0)) ? (r9 == 0) : ((r10 == 0) || (r11 == 0)));
    if (t10 != 0) goto L_3330b0;
    t11 = *G<u32>(fr + 0x38);
    r0 = t11;
    if (t11 == 0) goto L_3330bc;
    t12 = (u32)sub_333530(r4, 0, 0, 0, f0);
    r1 = 0;
    r0 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t12;
    r6 = 0;
    if (t12 <= 0) goto L_3330dc;
L_333070:
    t13 = (u32)sub_2A8064((r4 + (r6 << 4)) + 0x1c);
    r0 = t13 >> 8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t13 >> 8) != (r5 >> 8)) goto L_3330d0;
    t14 = *G<u8>(r7 + 1);
    if (t14 != 0) { t15 = (u32)sub_2A82E8(((t14 != 0) ? 0 : t14), 0, 0, r3); }
    *G<u32>(r4 + 4) = 0;
    r0 = 0xc8e10868;
    r1 = 0xc8e10868;
L_3330a8:
    return r0;
L_3330b0:
    if (r1 != 0) { t16 = (u32)sub_2A82E8(((r1 != 0) ? 0 : r0), 0, 0, r3); }
    r0 = ((r1 != 0) ? t16 : ((r1 != 0) ? 0 : r0));
L_3330bc:
    *G<u32>(r4 + 4) = 0;
    return r6;
L_3330d0:
    cnd_3330d0 = r8 > (r6 + 1);
    r6 = r6 + 1;
    if (cnd_3330d0) goto L_333070;
L_3330dc:
    t17 = (u32)sub_333530(r4, 1, 0, 0, f0);
    r1 = 0;
    r0 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 >= 0xc) {
        t18 = *G<u8>(r7 + 1);
        if (t18 != 0) { t19 = (u32)sub_2A82E8(((t18 != 0) ? 0 : t18), 0, 0, r3); }
        *G<u32>(r4 + 4) = 0;
        return 0xc8e10867;
    }
    *G<u32>(r4 + 0x204) = r10;
    *G<u32>(r4 + 0x20c) = *G<u32>(fr + 0x78);
    *G<u32>(r4 + 0x3b4) = r11;
    *G<u32>(r4 + 0x3bc) = *G<u32>(fr + 0x7c);
    *G<u32>(r4 + 0x218) = r9;
    *G<u32>(r4 + 0x3c8) = r9;
    *G<u32>(fr + 0) = fr + 0x1c;
    t25 = vcallx(r4, 2, *G<u32>(r4 + 4), 0xb, 8, 0.0f, 0.0f, *G<u32>(fr + 0));
    t26 = *G<u32>(r4 + 4);
    *G<u32>(fr + 0) = fr + 0x18;
    t29 = vcallx(r4, 2, t26, 0xc, 8, 0.0f, 0.0f, *G<u32>(fr + 0));
    t30 = xr.s0;
    t31 = (u32)sub_2A8850(r4, 0, r4 + 0x1fc, 0, t30);
    t33 = *G<u32>(r4 + 4);
    *G<u32>(fr + 0) = fr + 0x18;
    t36 = vcallx(r4, 2, t33, 0xd, 8, 0.0f, 0.0f, *G<u32>(fr + 0));
    t37 = xr.s0;
    t38 = (u32)sub_2A8850(r4, 1, r4 + 0x3ac, 0, t37);
    *G<u32>(fr + 0) = 0;
    t43 = vcallx(r4, 10, *G<u32>(r4 + 4), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t44 = xr.s0;
    if ((s32)(t43 & 0x80000000) >= (s32)0) { t45 = (u32)sub_2A85CC((((s32)(t43 & 0x80000000) >= (s32)0) ? r4 : (t43 & 0x80000000)), 0, 0, 0, t44); }
    t46 = (((s32)(t43 & 0x80000000) >= (s32)0) ? t45 : (((s32)(t43 & 0x80000000) >= (s32)0) ? r4 : (t43 & 0x80000000)));
    t47 = (u32)sub_322234(r4 + 0x19c, 0x60);
    *G<u16>(0x19c + r4) = 0x6363;
    *G<u32>(r4 + 0x1a0) = r5;
    *G<u8>(r4 + 0x1a9) = 1;
    *G<u32>(r4 + 0x1a4) = *G<u32>(fr + 0x34);
    *G<u8>(r4 + 0x1a8) = 1;
    t51 = (u32)sub_3216CC(r4 + 0x1ac, *G<u32>(fr + 0x38), 0x20, 0);
    t53 = (u32)sub_320134(fr + 0x20);
    t54 = *G<u32>(fr + 0x20);
    t55 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0x10) = t54;
    *G<u32>(fr + 0x14) = t55;
    t56 = (u32)sub_2A89E4(fr + 0, fr + 0x10);
    t57 = *G<u32>(fr + 0);
    t58 = *G<u32>(fr + 4);
    t59 = *G<u32>(fr + 8);
    *G<u32>(r4 + 0x1d0) = t57;
    *G<u32>(r4 + 0x1d4) = t58;
    *G<u32>(r4 + 0x1d8) = t59;
    t60 = (u32)sub_2A82A4(r4, 0, 0, 0, 0.0f);
    r0 = t60 & 0x80000000;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r6 = 0;
    r8 = 1;
    r5 = t60;
    if (!((s32)(t60 & 0x80000000) < 0)) goto L_3332d8;
    t61 = *G<u32>(r4 + 4);
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t64 = vcallx(r4, 9, t61, 0xb, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t65 = xr.s0;
    t66 = (u32)sub_2A7FD0(r4, 0, 0, 0, t65);
    t68 = (u32)sub_2A83D0(r4, 0, 0, 0);
    t69 = *G<u8>(r7 + 1);
    r1 = 0;
    r0 = t69;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    if (t69 == 0) goto L_333410;
L_3332c4:
    t70 = (u32)sub_2A82E8(0, 0, 0, r3);
    r0 = t70;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_333410;
L_3332d8:
    t71 = (u32)sub_2A7FD0(r4, 0, 0, 0, f0);
    t72 = xr.r1;
    r0 = t71 & 0x80000000;
    r1 = t72;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t71;
    if (((s32)(t71 & 0x80000000) < 0)) {
        t73 = *G<u32>(r4 + 4);
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r6;
        t76 = vcallx(r4, 9, t73, 0xb, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t77 = xr.s0;
        t78 = (u32)sub_2A7FD0(r4, 0, 0, 0, t77);
        t80 = (u32)sub_2A83D0(r4, 0, 0, 0);
        t81 = *G<u8>(r7 + 1);
        r1 = 0;
        r0 = t81;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        if (t81 == 0) goto L_333410;
        goto L_3332c4;
    }
    t82 = *G<u32>(fr + 0x68);
    t83 = *G<u32>(fr + 0x6c);
    r2 = t82;
    r3 = t83;
    r0 = ((t83 > 0x80) ? 0xc8e1086a : r0);
    if (t83 <= 0x80) {
        t84 = (u32)sub_33378C(r4, 0x6e, r2, r3, f0);
        r1 = 0;
        r0 = t84;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_333350 = !((s32)(r0 & 0x80000000) < 0);
    r5 = r0;
    r0 = r0 & 0x80000000;
    if (!(cnd_333350)) {
        t85 = *G<u32>(r4 + 4);
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r6;
        t88 = vcallx(r4, 9, t85, 0xb, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t89 = xr.s0;
        t90 = (u32)sub_2A7FD0(r4, 0, 0, 0, t89);
        t92 = (u32)sub_2A83D0(r4, 0, 0, 0);
        t93 = *G<u8>(r7 + 1);
        r1 = 0;
        r0 = t93;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        if (t93 == 0) goto L_333410;
        goto L_3332c4;
    }
    t94 = *G<u32>(fr + 0x60);
    t96 = (u32)sub_33378C(r4, 0x65, t94, *G<u32>(fr + 0x64), f0);
    if ((s32)(t96 & 0x80000000) >= (s32)0) { *G<u8>(r7) = r8; }
    r0 = (((s32)(t96 & 0x80000000) >= (s32)0) ? 0 : (t96 & 0x80000000));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t96;
    if ((s32)(t96 & 0x80000000) >= (s32)0) goto L_3330a8;
    t97 = *G<u32>(r4 + 4);
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t100 = vcallx(r4, 9, t97, 0xb, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t101 = xr.s0;
    t102 = (u32)sub_2A7FD0(r4, 0, 0, 0, t101);
    t104 = (u32)sub_2A83D0(r4, 0, 0, 0);
    t105 = *G<u8>(r7 + 1);
    r1 = 0;
    r0 = t105;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    if (t105 != 0) goto L_3332c4;
L_333410:
    *G<u32>(r4 + 4) = r6;
    return r5;
}

// 0x33343c: machine-generated draft
// not decompiled yet: sub_27C360, sub_2A7FD0, sub_2A83D0
GFUNC(0x33343c, u32, sub_33343C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t10{}, t12{}, t13{}, t16{}, t18{}, t2{}, t20{}, t4{}, t5{}, t8{};
    float t17{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_27C360(*G<u32>(r0 + 0x10));
    r4 = r0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        r0 = *G<u32>(r4 + 0x10);
    } else {
        t4 = *G<u32>(r4 + 4);
        t5 = *G<u32>(r4 + 0x10);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t8 = vcallx(t5, 9, t4, 0xb, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t9 = xr.s0;
        t10 = (u32)sub_2A7FD0(t5, 0, 0, 0, t9);
        t12 = (u32)sub_2A83D0(t5, 0, 0, 0);
        return t10;
    }
    t13 = *G<u32>(r0 + 4);
    if (t13 == 0) return ((t13 == 0) ? 0xc8810bea : r0);
    r1 = t13;
    r0 = ((t13 == 0) ? 0xc8810bea : r0);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t16 = vcallx(r0, 9, r1, 0xb, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t17 = xr.s0;
    t18 = (u32)sub_2A7FD0(r0, 0, 0, 0, t17);
    *G<u32>(r0 + 4) = 0;
    t20 = (u32)sub_2A83D0(r0, 0, 0, 0);
    return t18;
}

// 0x333530: machine-generated draft
// not decompiled yet: sub_2A8064, sub_322234, sub_3338A0
GFUNC(0x333530, u32, sub_333530, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t8{}, t9{};
    bool cnd_3335e0{}, cnd_333600{};
    const Frame fr(152);   // 152 bytes of locals
    t1 = (u32)sub_3338A0(r0, 0, 0, 0, f0);
    r8 = r1;
    r4 = r0;
    r6 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x18);
        r0 = t2;
        r5 = 0;
        r10 = ((t2 > 0) ? 0xe0e10bfd : r10);
        r9 = ((t2 > 0) ? (r8 & 0xffffff7f) : r9);
        if (t2 > 0) {
        L_333568:
            t3 = (u32)sub_2A8064((r4 + (r5 << 4)) + 0x1c);
            r0 = ((t3 == 0) ? r10 : t3);
            r11 = fr + 0x10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = t3;
            if (t3 != 0) {
                *G<u32>(fr + 0xc) = 0;
                t4 = (u32)sub_322234(r11, 0x60);
                *G<u32>(fr + 8) = 0x12;
                *G<u32>(fr + 4) = 2;
                *G<u32>(fr + 0) = r7;
                t8 = vcallx(r4, 13, r11, 0x60, fr + 0xc, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                r0 = t8;
                r1 = 0xfdc00000;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (0xfdc00000 != (t8 << 0x16)) {
                    t9 = *G<u32>(fr + 0xc);
                    r1 = t9;
                    r0 = ((t9 == 0) ? 0xc8810bef : r0);
                }
            }
            cnd_3335e0 = (r0 >> 0x1f) != 0;
            r0 = r0 >> 0x1f;
            if (!(cnd_3335e0)) {
                t10 = *G<u8>(fr + 0x1c);
                r0 = t10;
                if ((t10 & r9) == 0) {
                    if (r8 != 0) goto L_333600;
                }
                r6 = r6 + 1;
            }
        L_333600:
            t11 = *G<u32>(r4 + 0x18);
            cnd_333600 = t11 > (r5 + 1);
            r0 = t11;
            r5 = r5 + 1;
            if (cnd_333600) goto L_333568;
        }
        r0 = r6;
    }
    return r0;
}

// 0x333628: machine-generated draft
// not decompiled yet: sub_2A85CC, sub_2A8850, sub_320240, sub_320294
GFUNC(0x333628, u32, sub_333628, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t23{}, t25{}, t30{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t12{}, t24{}, t31{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    t2 = (u32)sub_320294(0x5fd678, 0, 0, r3);
    t4 = *G<u32>(t1 + 4);
    r0 = t2;
    r4 = t1;
    r6 = ((r1 != 0) ? 1 : r1);
    r5 = 0x5fd678;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = t4;
    if (t4 == 0) goto L_3336e4;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t5 = *G<u32>(r4);
    t6 = *G<u32>(t5 + 0x24);
    r7 = 0;
    r0 = t5;
    r3 = r6;
    r12 = t6;
    if (r6 == 1) goto L_3336fc;
    t7 = fcallx(r12, r4, r1, 0xc, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r2 = 0;
    r0 = t7 & 0x80000000;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t7;
    if (!((s32)(t7 & 0x80000000) < 0)) {
        t8 = *G<u32>(r4 + 4);
        *G<u32>(fr + 0) = fr + 4;
        t11 = vcallx(r4, 2, t8, 0xc, 8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t12 = xr.s0;
        t13 = (u32)sub_2A8850(r4, 0, r4 + 0x1fc, 0, t12);
        t14 = xr.r1;
        r1 = t14;
        r0 = t13;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
L_3336d0:
    t15 = (u32)sub_320240(r5);
    return r6;
L_3336e4:
    t17 = (u32)sub_320240(r5);
    return 0xc8810bea;
L_3336fc:
    t19 = fcallx(r12, r4, r1, 0xd, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r2 = 0;
    r0 = t19 & 0x80000000;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t19;
    if (((s32)(t19 & 0x80000000) < 0)) goto L_3336d0;
    t20 = *G<u32>(r4 + 4);
    *G<u32>(fr + 0) = fr + 4;
    t23 = vcallx(r4, 2, t20, 0xd, 8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t24 = xr.s0;
    t25 = (u32)sub_2A8850(r4, 1, r4 + 0x3ac, 0, t24);
    *G<u32>(fr + 0) = r7;
    t30 = vcallx(r4, 10, *G<u32>(r4 + 4), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t31 = xr.s0;
    if ((s32)(t30 & 0x80000000) >= (s32)0) { t32 = (u32)sub_2A85CC((((s32)(t30 & 0x80000000) >= (s32)0) ? r4 : (t30 & 0x80000000)), 0, 0, 0, t31); }
    t33 = (((s32)(t30 & 0x80000000) >= (s32)0) ? t32 : (((s32)(t30 & 0x80000000) >= (s32)0) ? r4 : (t30 & 0x80000000)));
    r1 = 0;
    r0 = t33;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    goto L_3336d0;
}

// 0x33378c: machine-generated draft
// not decompiled yet: sub_2A82A4
GFUNC(0x33378c, u32, sub_33378C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t11{}, t3{}, t4{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 4);
    r12 = r2;
    r4 = t1;
    r0 = ((t1 == 0) ? 0xc8810bea : r0);
    r2 = r3;
    if (t1 != 0) {
        r0 = ((r2 > 0x2800) ? 0xc8e10be9 : r0);
        if (r2 <= 0x2800) {
            if (r1 == 0x8c) goto L_333818;
            if (r1 == 0x8d) goto L_33382c;
            if (r1 == 0x8e) goto L_333840;
            if (r1 == 0x8f) goto L_333854;
            r3 = r1 - 0x65;
            r0 = (((r1 - 0x65) >= 0x63) ? 0xe0e10bfd : r0);
            if ((r1 - 0x65) < 0x63) {
                if ((r2 == 0) || (r12 == 0)) goto L_333868;
                *G<u32>(fr + 0) = r1;
                *G<u32>(fr + 4) = 0x14;
                t3 = *G<u32>(*G<u32>(r0) + 0x30);
                t4 = vcallx(r0, 12, r12, r2, r4, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                r3 = 0;
                r1 = 0;
                r5 = t3;
                r0 = t4;
                r2 = 0;
                r14 = 0;
            }
        }
    }
    return r0;
L_333818:
    *G<u8>(r0 + 0x1dc) = *G<u8>(r12);
    return sub_2A82A4(r0, 0, 0, 0, f0);
L_33382c:
    *G<u8>(r0 + 0x1dd) = *G<u8>(r12);
    return sub_2A82A4(r0, 0, 0, 0, f0);
L_333840:
    *G<u8>(r0 + 0x1de) = *G<u8>(r12);
    return sub_2A82A4(r0, 0, 0, 0, f0);
L_333854:
    *G<u8>(r0 + 0x1df) = *G<u8>(r12);
    return sub_2A82A4(r0, 0, 0, 0, f0);
L_333868:
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t11 = vcallx(r0, 9, r4, r1, 0, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t11;
}

// 0x3338a0: machine-generated draft
// not decompiled yet: sub_2A7FD0, sub_2A8064
GFUNC(0x3338a0, u32, sub_3338A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t14{}, t15{}, t16{}, t19{}, t20{}, t21{}, t22{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t24{}, t25{};
    bool cnd_3338fc{}, cnd_3339c4{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 0xc) = 0;
    t1 = *G<u32>(r0 + 4);
    *G<u32>(fr + 8) = 0x12;
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 4) = 1;
    t4 = vcallx(r0, 13, r0 + 0x10, 0x18c, fr + 0xc, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t24 = xr.s0;
    r4 = r0;
    r1 = 0xfdc00000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t24;
    r0 = t4;
    if (0xfdc00000 == (t4 << 0x16)) goto L_3339b8;
    t5 = *G<u32>(fr + 0xc);
    r1 = t5;
    if (t5 != 0) {
        cnd_3338fc = ((s32)(r0 & 0x80000000) < 0);
        r0 = r0 & 0x80000000;
        if (!(cnd_3338fc)) {
            t6 = *G<u16>(r4 + 0x10);
            r0 = t6;
            r1 = t6 - 0x6868;
            if ((t6 - 0x6800) == 0x68) goto L_33395c;
        }
        t7 = (u32)sub_2A7FD0(r4, 0, 0, 0, f0);
        t8 = xr.r1;
        r0 = t7 & 0x80000000;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3339b8;
    }
    t9 = (u32)sub_2A7FD0(r4, 0, 0, 0, f0);
    *G<u32>(fr + 0) = 5;
    t14 = vcallx(r4, 10, *G<u32>(r4 + 4), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    return 0;
L_33395c:
    t15 = *G<u32>(r4 + 0x18);
    r0 = t15;
    r5 = 0;
    r6 = ((t15 > 0) ? (fr + 0x10) : r6);
    if (t15 <= 0) goto L_3339d4;
L_333970:
    t16 = (u32)sub_2A8064((r4 + (r5 << 4)) + 0x1c);
    *G<u32>(fr + 0) = r6;
    t19 = vcallx(r4, 2, t16, 0xb, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t25 = xr.s0;
    r0 = t19 >> 0x1f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t25;
    if ((t19 >> 0x1f) == 0) goto L_3339c4;
    t20 = (u32)sub_2A7FD0(r4, 0, 0, 0, f0);
    t21 = xr.r1;
    r0 = t20 >> 0x1f;
    r1 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t20 >> 0x1f) == 0) goto L_3339d4;
L_3339b8:
    return 0;
L_3339c4:
    t22 = *G<u32>(r4 + 0x18);
    cnd_3339c4 = t22 > (r5 + 1);
    r0 = t22;
    r5 = r5 + 1;
    if (cnd_3339c4) goto L_333970;
L_3339d4:
    return *G<u32>(fr + 0xc);
}

// 0x3339e4: machine-generated draft
// not decompiled yet: sub_40EFE0
EXTRA_RESULTS(0x3339e4, 2)
GFUNC(0x3339e4, u32, sub_3339E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t12{}, t3{}, t4{}, t7{}, t8{}, t9{};
    float t13{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t3 = vcallx(r0, 11, fr + 8, 1, 2, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r6 = 0;
    r4 = r0;
    r3 = 0;
    r2 = 0;
    r1 = t3 >> 0x1f;
    r14 = 0;
    r0 = t3;
    if ((t3 >> 0x1f) == 0) {
        t4 = *G<u8>(fr + 8);
        r0 = t4;
        r5 = 0xe0a1086c;
        if (t4 != 0) {
            *G<u32>(fr + 0) = r6;
            *G<u32>(fr + 4) = r6;
            t7 = vcallx(r4, 11, fr + 8, 1, 3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t13 = xr.s0;
            r0 = t7;
            r3 = 0;
            r2 = 0;
            r1 = t7 >> 0x1f;
            r14 = 0;
            f0 = t13;
            if ((t7 >> 0x1f) != 0) goto L_333ab0;
            t8 = *G<u8>(fr + 8);
            r1 = t8;
            r0 = ((t8 != 0) ? (r5 | (r5 >> 0x1f)) : r0);
            if (t8 != 0) goto L_333ab0;
            t9 = *G<u8>(0x54d122);
            r6 = 0x54d120;
            r1 = t9;
            if (t9 == 0) {
                t10 = (u32)sub_40EFE0(r4, 0, 0, 0, f0);
                *G<u8>(r6 + 2) = 1 + (u32)((s32)t10 >> 0x1f);
                r0 = t10;
                r1 = 1 + (u32)((s32)t10 >> 0x1f);
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t12 = *G<u8>(r6 + 2);
            r1 = t12;
            r0 = ((t12 != 0) ? 0 : r0);
            if (t12 != 0) goto L_333ab0;
            r1 = 0xc8610bf3;
            if (r0 == 0xc8610bf3) goto L_333ab0;
        }
        r0 = r5;
    }
L_333ab0:
    return (xr.r1 = r1, r0);
}

// 0x333ac4: machine-generated draft
// not decompiled yet: sub_2A80E0, sub_33407C
EXTRA_RESULTS(0x333ac4, 2)
GFUNC(0x333ac4, u32, sub_333AC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(80, 32);   // 48 bytes of locals, 8 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    *G<u32>(fr + 56) = a6;
    *G<u32>(fr + 60) = a7;
    *G<u32>(fr + 64) = a8;
    *G<u32>(fr + 68) = a9;
    *G<u32>(fr + 72) = a10;
    *G<u32>(fr + 76) = a11;
    t1 = *G<u32>(fr + 0x30);
    t2 = *G<u32>(fr + 0x34);
    t3 = *G<u32>(fr + 0x38);
    t4 = *G<u32>(fr + 0x3c);
    *G<u32>(fr + 0) = t2;
    *G<u32>(fr + 4) = t3;
    *G<u32>(fr + 8) = t4;
    t5 = (u32)sub_33407C(r1, r2, r3, t1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r7 = r1;
    r10 = t1;
    r4 = t2;
    r5 = t3;
    r6 = t4;
    r8 = r2;
    r9 = r3;
    r0 = t5;
    r14 = 0;
    r1 = t5 & 0x80000000;
    r3 = 0;
    r2 = t5;
    if (((s32)(t5 & 0x80000000) < 0)) {
        r1 = 0xc8a10bf0;
        if (r2 == 0xc8a10bf0) {
            t6 = (u32)sub_2A80E0(1, 0, 0, r3);
            *G<u8>(0x54d121) = 1;
            *G<u32>(fr + 0) = r4;
            *G<u32>(fr + 4) = r5;
            *G<u32>(fr + 8) = r6;
            t7 = (u32)sub_33407C(r7, r8, r9, r10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r1 = 0;
            r0 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x333b54: machine-generated draft
// not decompiled yet: sub_2A80E0, sub_334998
EXTRA_RESULTS(0x333b54, 2)
GFUNC(0x333b54, u32, sub_333B54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(40, 8);   // 32 bytes of locals, 2 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    t1 = *G<u32>(fr + 0x24);
    t2 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0) = t1;
    t3 = (u32)sub_334998(r1, r2, r3, t2, 0.0f, 0.0f, *G<u32>(fr + 0));
    r5 = r1;
    r6 = r2;
    r7 = r3;
    r4 = t1;
    r8 = t2;
    r0 = t3;
    r14 = 0;
    r2 = t3;
    r1 = t3 & 0x80000000;
    r3 = 0;
    if (((s32)(t3 & 0x80000000) < 0)) {
        r1 = 0xc8a10bf0;
        if (r2 == 0xc8a10bf0) {
            t4 = (u32)sub_2A80E0(1, 0, 0, r3);
            *G<u8>(0x54d121) = 1;
            *G<u32>(fr + 0) = r4;
            t5 = (u32)sub_334998(r5, r6, r7, r8, 0.0f, 0.0f, *G<u32>(fr + 0));
            r1 = 0;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x333bd8: machine-generated draft
// not decompiled yet: sub_2A80E0, sub_3349F0
EXTRA_RESULTS(0x333bd8, 2)
GFUNC(0x333bd8, u32, sub_333BD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    t2 = (u32)sub_3349F0(r1, r2, r3, t1);
    r4 = r1;
    r5 = r2;
    r7 = t1;
    r6 = r3;
    r0 = t2;
    r14 = 0;
    r2 = t2;
    r3 = 0;
    r1 = t2 & 0x80000000;
    if (((s32)(t2 & 0x80000000) < 0)) {
        r1 = 0xc8a10bf0;
        if (r2 == 0xc8a10bf0) {
            t3 = (u32)sub_2A80E0(1, 0, 0, r3);
            *G<u8>(0x54d121) = 1;
            t4 = (u32)sub_3349F0(r4, r5, r6, r7);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x333c50: machine-generated draft
// not decompiled yet: sub_2A82E8, sub_2A83D0, sub_2A9024, sub_320240, sub_320294
GFUNC(0x333c50, u32, sub_333C50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    *G<u32>(r0 + 4) = 0;
    t1 = *G<u8>(0x54d120);
    r4 = r0;
    r7 = 0;
    r5 = 0x54d120;
    r8 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_2A83D0(r4, 0, 0, r3);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t3 = (u32)sub_320294(0x5fd684, 0, 0, r3);
    t4 = xr.r1;
    t5 = *G<u8>(r5 + 3);
    r6 = 0x5fd684;
    r0 = t5;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 != 0) {
        t7 = (u32)sub_2A9024(*G<u32>(r4 + 0x3a8), 0, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u8>(r5 + 3) = r8;
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t8 = (u32)sub_320240(r6);
    t10 = (u32)sub_320294(0x5fd684, 0, 0, 0);
    t11 = xr.r1;
    t12 = *G<u8>(r5 + 4);
    r0 = t12;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x5fd684;
    if (t12 != 0) {
        t14 = (u32)sub_2A9024(*G<u32>(r4 + 0x558), 0, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u8>(r5 + 4) = r8;
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t15 = (u32)sub_320240(r6);
    t16 = xr.r1;
    t17 = *G<u8>(r5 + 1);
    r0 = t17;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 != 0) {
        t18 = (u32)sub_2A82E8(0, 0, 0, r3);
        *G<u8>(r5 + 1) = r8;
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (*G<u8>(r4 + 8) != 0) { *G<u8>(r4 + 8) = r8; }
    return r7;
}

// 0x333d0c: machine-generated draft
// not decompiled yet: sub_2A908C, sub_33252C
GFUNC(0x333d0c, u32, sub_333D0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cdafc;
    *G<u8>(r0 + 8) = 0;
    *G<u8>(0x54d123) = 0;
    *G<u8>(0x54d124) = 0;
    *G<u8>(r0 + 0xa) = 0;
    *G<u8>(r0 + 0xb) = 0;
    *G<u32>(r0 + 0x87c) = 0;
    *G<u32>(r0 + 0x880) = 0;
    *G<u32>(r0 + 0x884) = 0;
    *G<u32>(r0 + 0x888) = 0;
    *G<u32>(r0 + 0x88c) = 0;
    *G<u32>(r0 + 0x890) = 0;
    *G<u32>(r0 + 0x894) = 0;
    *G<u32>(r0 + 0x898) = 0;
    *G<u32>(r0 + 0x89c) = 0;
    *G<u32>(r0 + 0x8a0) = 0;
    *G<u32>(r0 + 0x8a4) = 0;
    *G<u32>(r0 + 0x8a8) = 0;
    *G<u32>(r0 + 0x8ac) = 0;
    *G<u32>(r0 + 0x8b0) = 0;
    *G<u32>(r0 + 0x8b4) = 0;
    *G<u32>(r0 + 0x8b8) = 0;
    r4 = r0;
    r3 = 0x4cdafc;
    r2 = 0x54d120;
    r5 = 0;
    r0 = r0 + 0x800;
    if (r1 == 0) {
        *G<u16>(0x1fc + r4) = 0x6262;
        *G<u16>(0x3ac + r4) = 0x6262;
        *G<u16>(0x55c + r4) = 0x6767;
        r0 = 0x6262;
        r1 = 0x1fc;
        r12 = 0x6767;
        r2 = 0x3ac;
        r3 = 0x55c;
        if (r5 == 0) {
            *G<u32>(r4 + 4) = r5;
            t1 = (u32)sub_33252C();
            t2 = (u32)sub_2A908C();
            if (t2 != 0) { *G<u8>(r4 + 9) = 1; }
            if (t2 == 0) { *G<u8>(r4 + 9) = r5; }
            *G<u8>(r4 + 8) = 1;
            r0 = 1;
            r14 = 0;
        }
    }
    return r4;
}

// 0x333de4: machine-generated draft
// not decompiled yet: sub_321AB0, sub_333C50
GFUNC(0x333de4, u32, sub_333DE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cdafc;
    t1 = (u32)sub_333C50(r0, 0, 0, r3);
    return sub_321AB0(r0, 0, 0, 0);
}

// 0x333e0c: machine-generated draft
GFUNC(0x333e0c, u32, sub_333E0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x59ebe0) = r0;
    return r0;
}

// 0x333e1c: machine-generated draft
// not decompiled yet: sub_2E7E74
GFUNC(0x333e1c, u32, sub_333E1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{};
    t1 = *G<u8>(0x59ebdc);
    r5 = 0x59ebdc;
    r0 = t1;
    if (t1 != 0) {
        *G<u32>(0x601018) = 0;
        *G<u8>(0x60101c) = r1;
        *G<u8>(0x60101d) = (r1 << 0x10) >> 0x18;
        *G<u8>(0x60101e) = (u32)((s32)(r1 << 8) >> 0x18);
        *G<u32>(0x601010) = 0xffffffff;
        t2 = (u32)sub_2E7E74(0x600fb0);
        *G<u32>(r5 + 4) = 0;
        *G<u8>(r5) = 0;
        r0 = t2;
        r4 = 0;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x333e7c: machine-generated draft
// not decompiled yet: sub_334120, sub_334598
GFUNC(0x333e7c, u32, sub_333E7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(44, 12);   // 32 bytes of locals, 3 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    *G<u32>(fr + 40) = a6;
    t1 = *G<u32>(fr + 0x20);
    t2 = *G<u32>(fr + 0x24);
    t3 = *G<u32>(fr + 0x28);
    t4 = *G<u32>(0x5aecb8);
    r6 = t4;
    r12 = t1;
    r4 = t2;
    r5 = t3;
    if (t4 == 0) goto L_333eb0;
    *G<u32>(fr + 0) = r12;
    *G<u32>(fr + 4) = r4;
    *G<u32>(fr + 8) = r5;
    t5 = (u32)sub_334598(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_333ea8:
    return r0;
L_333eb0:
    t7 = *G<u32>(0x5aecb4);
    r6 = t7;
    r0 = ((t7 == 0) ? 0xe0810bf8 : r0);
    if (t7 == 0) goto L_333ea8;
    *G<u32>(fr + 0) = r12;
    *G<u32>(fr + 4) = r4;
    *G<u32>(fr + 8) = r5;
    t8 = (u32)sub_334120(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t8;
}

// 0x333ee4: machine-generated draft
// not decompiled yet: sub_3341A0, sub_334618
GFUNC(0x333ee4, u32, sub_333EE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(0x5aecb8);
    r1 = t1;
    if (t1 != 0) {
        return sub_334618(r0);
    }
    t2 = *G<u32>(0x5aecb4);
    r1 = t2;
    r0 = ((t2 == 0) ? 0xe0810bf8 : r0);
    if (t2 != 0) {
        return sub_3341A0(r0);
    }
    return r0;
}

// 0x333f20: machine-generated draft
// not decompiled yet: sub_3341DC, sub_334654
GFUNC(0x333f20, u32, sub_333F20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(32, 8);   // 24 bytes of locals, 2 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    t1 = *G<u32>(fr + 0x1c);
    t2 = *G<u32>(fr + 0x18);
    t3 = *G<u32>(0x5aecb8);
    r5 = t3;
    r4 = t1;
    r12 = t2;
    if (t3 == 0) goto L_333f54;
    *G<u32>(fr + 4) = r4;
    *G<u32>(fr + 0) = r12;
    t4 = (u32)sub_334654(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_333f4c:
    return r0;
L_333f54:
    t6 = *G<u32>(0x5aecb4);
    r5 = t6;
    r0 = ((t6 == 0) ? 0xe0810bf8 : r0);
    if (t6 == 0) goto L_333f4c;
    *G<u32>(fr + 4) = r4;
    *G<u32>(fr + 0) = r12;
    t7 = (u32)sub_3341DC(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    return t7;
}

// 0x333f88: machine-generated draft
// not decompiled yet: sub_33424C, sub_3346C4
GFUNC(0x333f88, u32, sub_333F88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    t1 = *G<u32>(fr + 0x10);
    t2 = *G<u32>(0x5aecb8);
    r4 = t2;
    r12 = t1;
    if (t2 == 0) goto L_333fac;
    *G<u32>(fr + 0) = r12;
    t3 = (u32)sub_3346C4(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_333fa8:
    return r0;
L_333fac:
    t4 = *G<u32>(0x5aecb4);
    if (t4 != 0) { *G<u32>(fr + 0) = r12; }
    if (t4 != 0) { t5 = (u32)sub_33424C(((t4 == 0) ? 0xe0810bf8 : r0), r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0)); }
    r4 = t4;
    r0 = ((t4 != 0) ? t5 : ((t4 == 0) ? 0xe0810bf8 : r0));
    if (t4 == 0) goto L_333fa8;
    return r0;
}

// 0x333fe0: machine-generated draft
// not decompiled yet: sub_149840
GFUNC(0x333fe0, u32, sub_333FE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x5aecb4);
    r0 = ((t1 == 0) ? 0xe0810bf8 : t1);
    if (t1 != 0) {
        return sub_149840(r0);
    }
    return r0;
}

// 0x334004: machine-generated draft
// not decompiled yet: sub_31DFD0
GFUNC(0x334004, u32, sub_334004, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(0x5aecb4);
    r4 = 0x5aecb4;
    r0 = t1;
    if (t1 == 0) {
    L_334018:
        t2 = (u32)sub_31DFD0(0x989680, 0, 0, r3);
        t3 = xr.r1;
        t4 = *G<u32>(r4);
        r0 = t4;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 == 0) goto L_334018;
    }
    return 0;
}

// 0x334040: machine-generated draft
// not decompiled yet: sub_31D97C, sub_320F64, sub_3218EC
GFUNC(0x334040, u32, sub_334040, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_320F64(0, 0, 0, r3);
    r0 = t1;
    r1 = t1 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t1 >> 0x1f) == 0) {
        t2 = (u32)sub_3218EC(0x4b6ea8, 0, r2);
        return sub_31D97C(0x5aecb4, 0x4b6ea8, t2, 0);
    }
    return r0;
}

// 0x33407c: machine-generated draft
// not decompiled yet: sub_3342A4, sub_33471C
GFUNC(0x33407c, u32, sub_33407C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(44, 12);   // 32 bytes of locals, 3 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    *G<u32>(fr + 40) = a6;
    t1 = *G<u32>(fr + 0x20);
    t2 = *G<u32>(fr + 0x24);
    t3 = *G<u32>(fr + 0x28);
    t4 = *G<u32>(0x5aecb8);
    r6 = t4;
    r12 = t1;
    r4 = t2;
    r5 = t3;
    if (t4 == 0) goto L_3340b0;
    *G<u32>(fr + 0) = r12;
    *G<u32>(fr + 4) = r4;
    *G<u32>(fr + 8) = r5;
    t5 = (u32)sub_33471C(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3340a8:
    return r0;
L_3340b0:
    t6 = *G<u32>(0x5aecb4);
    r6 = t6;
    r0 = ((t6 == 0) ? 0xe0810bf8 : r0);
    if (t6 == 0) goto L_3340a8;
    *G<u32>(fr + 0) = r12;
    *G<u32>(fr + 4) = r4;
    *G<u32>(fr + 8) = r5;
    t7 = (u32)sub_3342A4(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t7;
}

// 0x3340e4: machine-generated draft
// not decompiled yet: sub_334324, sub_33479C
GFUNC(0x3340e4, u32, sub_3340E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(0x5aecb8);
    r1 = t1;
    if (t1 != 0) {
        return sub_33479C(r0);
    }
    t2 = *G<u32>(0x5aecb4);
    r1 = t2;
    r0 = ((t2 == 0) ? 0xe0810bf8 : r0);
    if (t2 != 0) {
        return sub_334324(r0);
    }
    return r0;
}

// 0x334520: machine-generated draft
// not decompiled yet: sub_334360, sub_3347D8
GFUNC(0x334520, u32, sub_334520, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    t1 = *G<u32>(0x5aecb8);
    r12 = t1;
    if (t1 != 0) {
        return sub_3347D8(r0, r1, r2, r3);
    }
    t2 = *G<u32>(0x5aecb4);
    r12 = t2;
    r0 = ((t2 == 0) ? 0xe0810bf8 : r0);
    if (t2 != 0) {
        return sub_334360(r0, r1, r2, r3);
    }
    return r0;
}

// 0x33455c: machine-generated draft
// not decompiled yet: sub_3343E8, sub_334860
GFUNC(0x33455c, u32, sub_33455C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(0x5aecb8);
    r1 = t1;
    if (t1 != 0) {
        return sub_334860(r0);
    }
    t2 = *G<u32>(0x5aecb4);
    r1 = t2;
    r0 = ((t2 == 0) ? 0xe0810bf8 : r0);
    if (t2 != 0) {
        return sub_3343E8(r0);
    }
    return r0;
}

// 0x334998: machine-generated draft
// not decompiled yet: sub_334420, sub_334898
GFUNC(0x334998, u32, sub_334998, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    t1 = *G<u32>(fr + 0x10);
    t2 = *G<u32>(0x5aecb8);
    r4 = t2;
    r12 = t1;
    if (t2 == 0) goto L_3349bc;
    *G<u32>(fr + 0) = r12;
    t3 = (u32)sub_334898(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3349b8:
    return r0;
L_3349bc:
    t4 = *G<u32>(0x5aecb4);
    if (t4 != 0) { *G<u32>(fr + 0) = r12; }
    if (t4 != 0) { t5 = (u32)sub_334420(((t4 == 0) ? 0xe0810bf8 : r0), r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0)); }
    r4 = t4;
    r0 = ((t4 != 0) ? t5 : ((t4 == 0) ? 0xe0810bf8 : r0));
    if (t4 == 0) goto L_3349b8;
    return r0;
}

// 0x3349f0: machine-generated draft
// not decompiled yet: sub_33447C, sub_3348F4
GFUNC(0x3349f0, u32, sub_3349F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    t1 = *G<u32>(0x5aecb8);
    r12 = t1;
    if (t1 != 0) {
        return sub_3348F4(r0, r1, r2, r3);
    }
    t2 = *G<u32>(0x5aecb4);
    r12 = t2;
    r0 = ((t2 == 0) ? 0xe0810bf8 : r0);
    if (t2 != 0) {
        return sub_33447C(r0, r1, r2, r3);
    }
    return r0;
}

// 0x334a2c: machine-generated draft
// not decompiled yet: sub_3344C4, sub_33493C
GFUNC(0x334a2c, u32, sub_334A2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    t1 = *G<u32>(fr + 0x10);
    t2 = *G<u32>(0x5aecb8);
    r4 = t2;
    r12 = t1;
    if (t2 == 0) goto L_334a50;
    *G<u32>(fr + 0) = r12;
    t3 = (u32)sub_33493C(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_334a4c:
    return r0;
L_334a50:
    t4 = *G<u32>(0x5aecb4);
    if (t4 != 0) { *G<u32>(fr + 0) = r12; }
    if (t4 != 0) { t5 = (u32)sub_3344C4(((t4 == 0) ? 0xe0810bf8 : r0), r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0)); }
    r4 = t4;
    r0 = ((t4 != 0) ? t5 : ((t4 == 0) ? 0xe0810bf8 : r0));
    if (t4 == 0) goto L_334a4c;
    return r0;
}

// 0x334a84: machine-generated draft
EXTRA_RESULTS(0x334a84, 2)
GFUNC(0x334a84, u32, sub_334A84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_334a84{}, cnd_334ab0{};
    const Frame fr(28, 12);   // 16 bytes of locals, 3 stack arguments
    *G<u32>(fr + 16) = a4;
    *G<u32>(fr + 20) = a5;
    *G<u32>(fr + 24) = a6;
    t1 = *G<u32>(fr + 0x10);
    t2 = *G<u32>(fr + 0x14);
    t3 = *G<u32>(fr + 0x18);
    if (r1 != 0) { *G<u32>(r0 + 0x10) = r1; }
    t4 = (((((r1 != 0) ? 0 : ((r1 == 0) ? 0xe0e10bfd : r1)) >> 0x1f) != 0) ? ((r1 != 0) ? 0 : ((r1 == 0) ? 0xe0e10bfd : r1)) : r0);
    cnd_334a84 = (((r1 != 0) ? 0 : ((r1 == 0) ? 0xe0e10bfd : r1)) >> 0x1f) != 0;
    r6 = t1;
    r12 = 0xe0e10bfd;
    r4 = t2;
    r5 = t3;
    r7 = ((r1 != 0) ? 0 : ((r1 == 0) ? 0xe0e10bfd : r1)) >> 0x1f;
    r0 = t4;
    r1 = ((r1 != 0) ? 0 : ((r1 == 0) ? 0xe0e10bfd : r1));
    if (!(cnd_334a84)) {
        *G<u32>(r0 + 0x18) = r2;
        *G<u8>(r0 + 0x34) = r3;
        if (r6 < 4) { *G<u8>(r0 + 0x35) = r6; }
        t5 = (((((r6 < 4) ? 0 : r12) >> 0x1f) != 0) ? ((r6 < 4) ? 0 : r12) : r0);
        cnd_334ab0 = (((r6 < 4) ? 0 : r12) >> 0x1f) != 0;
        r1 = ((r6 < 4) ? 0 : r12) >> 0x1f;
        r0 = t5;
        r12 = ((r6 < 4) ? 0 : r12);
        if (!(cnd_334ab0)) {
            *G<u8>(r0 + 0x6c) = r4;
            *G<u8>(r0 + 0x6d) = r5;
            t6 = (((r5 <= 1) || (r4 <= 1)) ? 0 : (((r5 > 1) && (r4 > 1)) ? 0xe0e10bee : r0));
            r0 = t6;
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x334af8: machine-generated draft
// not decompiled yet: sub_2A7FA8, sub_2A8B84, sub_2A8BC0, sub_316E64, sub_334EDC
EXTRA_RESULTS(0x334af8, 2)
GFUNC(0x334af8, u32, sub_334AF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_334b94{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_2A8BC0(fr + 0);
    t2 = (u32)sub_2A7FA8(fr + 0x10, r0 + 0x20);
    t3 = (u32)sub_316E64(fr + 0, t2);
    t4 = (u32)sub_2A7FA8(fr + 8, r0 + 0x20);
    t5 = *G<u8>(r0 + 0x131);
    r4 = r0;
    r7 = r1;
    r8 = r2;
    r9 = r3;
    r14 = 0;
    r6 = fr + 8;
    r5 = fr + 0;
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t5 == 0) {
        t6 = (u32)sub_2A8B84(fr + 0);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t6 != 0) {
            t7 = (u32)sub_334EDC(r4, r7, r8, r9);
            r3 = r9;
            r2 = r8;
            r1 = t7 >> 0x1f;
            r0 = t7;
            r14 = 0;
            if ((t7 >> 0x1f) == 0) {
                t8 = (u32)(s32)*G<s8>(0x130 + r4);
                r0 = t8;
                r1 = 0x70;
                r2 = ((t8 != 0) ? 0 : r2);
                if (t8 != 0) {
                L_334b94:
                    t9 = *G<u32>((r4 + ((r2 + (r2 << 1)) << 2)) + 0x74);
                    cnd_334b94 = r0 != 1;
                    r3 = (t9 + 3) & 0xfffffffc;
                    r1 = (r1 + 8) + ((t9 + 3) & 0xfffffffc);
                    r0 = r0 - 1;
                    r2 = r2 + 1;
                    if (cnd_334b94) goto L_334b94;
                }
                *G<u32>(r4 + 4) = *G<u32>(r4 + 0x134) + (r1 + 0x20);
                *G<u32>(r4 + 8) = r1;
                r0 = 0;
                r2 = r1 + 0x20;
            }
            return (xr.r1 = r1, r0);
        }
    }
    return (xr.r1 = r1, 0xc8810bea);
}

// 0x334be8: machine-generated draft
// not decompiled yet: sub_31C1A4, sub_334E78, sub_334EDC
GFUNC(0x334be8, u32, sub_334BE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_334be8{}, cnd_334c4c{}, cnd_334c90{}, cnd_334d04{};
    t1 = (u32)sub_334E78(r0, r1);
    *G<u8>(r0 + 0x131) = 1;
    cnd_334be8 = r1 == 0;
    r5 = r2;
    r4 = r0;
    r11 = r1;
    r3 = 0;
    r14 = 0;
    r0 = 1;
    r1 = 0;
    r2 = 0xc8e10be9;
    if (!(cnd_334be8)) {
        if (r5 >= 0x70) {
            if (r5 <= 0x19000) {
                t2 = *G<u16>(r11);
                r0 = t2;
                r10 = 0xe0e10bfd;
                r1 = r11;
                r3 = t2 - 0x6060;
                if ((t2 - 0x6000) != 0x60) goto L_334c88;
                t3 = *G<u32>(r1 + 4);
                r0 = t3;
                if (t3 <= r5) goto L_334c4c;
            }
        }
    }
    r0 = r2;
L_334c48:
    return r0;
L_334c4c:
    t4 = *G<u32>(r1 + 0xc);
    t5 = *G<u32>(r1 + 8);
    cnd_334c4c = ((t4 + t5) + 0x20) > r0;
    r7 = t4;
    r8 = t5;
    r2 = (t4 + t5) + 0x20;
    r0 = ((((t4 + t5) + 0x20) > r0) ? 0xc8810bef : r0);
    if (cnd_334c4c) goto L_334c48;
    t6 = (u32)sub_31C1A4(r4, r1, 0x70, r3);
    r2 = 0;
    r0 = t6;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r8 - 0x70;
    r5 = ((r8 != 0x70) ? (r11 + 0x70) : r5);
    if (r8 == 0x70) goto L_334cc0;
L_334c80:
    if (r6 >= 0xc) goto L_334c90;
L_334c88:
    return r10;
L_334c90:
    t7 = *G<u32>(r5);
    t8 = *G<u32>(r5 + 4);
    t9 = (u32)sub_334EDC(r4, t7, t8, r5 + 8);
    t10 = ((r6 > (((t8 + 3) & 0xfffffffc) + 8)) ? (r6 - (((t8 + 3) & 0xfffffffc) + 8)) : r6);
    t11 = ((r6 > (((t8 + 3) & 0xfffffffc) + 8)) ? (r5 + (((t8 + 3) & 0xfffffffc) + 8)) : r5);
    cnd_334c90 = r6 > (((t8 + 3) & 0xfffffffc) + 8);
    r1 = 0;
    r2 = t8;
    r3 = r5 + 8;
    r0 = ((t8 + 3) & 0xfffffffc) + 8;
    r9 = t8;
    r14 = 0;
    r6 = t10;
    r5 = t11;
    if (cnd_334c90) goto L_334c80;
L_334cc0:
    *G<u32>(r4 + 0x13c) = (r11 + r8) + r7;
    *G<u32>(r4 + 0x140) = 0x20;
    if (r7 != 0) { *G<u32>(r4 + 0x138) = r11 + r8; }
    if (r7 != 0) { *G<u32>(r4 + 0x134) = r7; }
    if (r7 == 0) { *G<u32>(r4 + 0x134) = ((r7 == 0) ? 0 : ((r11 + r8) + r7)); }
    if (r7 == 0) { *G<u32>(r4 + 0x138) = ((r7 == 0) ? 0 : ((r11 + r8) + r7)); }
    t12 = (u32)(s32)*G<s8>(0x130 + r4);
    r1 = ((t12 != 0) ? 0 : (r11 + r8));
    r3 = r4 + 0x13c;
    r2 = 0x70;
    r0 = t12;
    if (t12 != 0) {
    L_334d04:
        t13 = *G<u32>((r4 + ((r1 + (r1 << 1)) << 2)) + 0x74);
        cnd_334d04 = r0 != 1;
        r3 = r1 + (r1 << 1);
        r12 = r2 + 8;
        r0 = r0 - 1;
        r2 = ((t13 + 3) & 0xfffffffc) + (r2 + 8);
        r1 = r1 + 1;
        if (cnd_334d04) goto L_334d04;
    }
    *G<u32>(r4 + 4) = *G<u32>(r4 + 0x134) + (r2 + 0x20);
    *G<u32>(r4 + 8) = r2;
    return 0;
}

// 0x334d54: machine-generated draft
// not decompiled yet: sub_2A7FA8, sub_2A8B84, sub_2A8BC0, sub_316E64
GFUNC(0x334d54, u32, sub_334D54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_334e14{};
    const Frame fr(48);   // 48 bytes of locals
    if (r1 == 0) return ((r1 == 0) ? 0xe0e10bfd : r0);
    r0 = ((r1 == 0) ? 0xe0e10bfd : r0);
    r4 = r0;
    r6 = r1;
    r5 = r2;
    r0 = (((r2 & 3) != 0) ? 0xc8a10bf2 : r0);
    if ((r2 & 3) == 0) {
        r0 = 0xc8e10be9;
        r1 = r5 + 0x70;
        if ((r5 + 0x70) <= 0x19000) {
            if (r5 != 0) {
                if (r5 <= 0x18000) {
                    t1 = (u32)sub_2A8BC0(fr + 0);
                    t2 = (u32)sub_2A7FA8(fr + 0x10, r4 + 0x20);
                    t3 = (u32)sub_316E64(fr + 0, t2);
                    t4 = (u32)sub_2A7FA8(fr + 8, r4 + 0x20);
                    t5 = *G<u8>(r4 + 0x131);
                    r0 = t5;
                    r1 = 0;
                    r14 = 0;
                    r7 = fr + 8;
                    r8 = fr + 0;
                    r2 = 0;
                    r3 = 0;
                    if (t5 != 0) goto L_334e5c;
                    t6 = (u32)sub_2A8B84(fr + 0);
                    r0 = t6;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    if (t6 == 0) goto L_334e5c;
                    *G<u32>(r4 + 0x134) = r5;
                    *G<u32>(r4 + 0x138) = r6;
                    *G<u32>(r4 + 0xc) = r5;
                    t7 = (u32)(s32)*G<s8>(0x130 + r4);
                    r0 = t7;
                    r2 = 0x70;
                    r1 = ((t7 != 0) ? 0 : r1);
                    if (t7 != 0) {
                    L_334e14:
                        t8 = *G<u32>((r4 + ((r1 + (r1 << 1)) << 2)) + 0x74);
                        cnd_334e14 = r0 != 1;
                        r3 = (t8 + 3) & 0xfffffffc;
                        r2 = (r2 + 8) + ((t8 + 3) & 0xfffffffc);
                        r0 = r0 - 1;
                        r1 = r1 + 1;
                        if (cnd_334e14) goto L_334e14;
                    }
                    *G<u32>(r4 + 4) = *G<u32>(r4 + 0x134) + (r2 + 0x20);
                    *G<u32>(r4 + 8) = r2;
                    r0 = 0;
                    r1 = r2 + 0x20;
                    r4 = r4 + 4;
                }
            }
        }
    }
    return r0;
L_334e5c:
    return 0xc8810bea;
}

// 0x334e78: machine-generated draft
// not decompiled yet: sub_322234
GFUNC(0x334e78, u32, sub_334E78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{};
    bool cnd_334e98{};
    t1 = (u32)(s32)*G<s8>(r0 + 0x130);
    r5 = r0;
    r4 = 0;
    r1 = (((s32)t1 > (s32)0) ? 0 : r1);
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_334e98:
        *G<u32>((r5 + ((r1 + (r1 << 1)) << 2)) + 0x74) = r4;
        *G<u32>((r5 + ((r1 + (r1 << 1)) << 2)) + 0x70) = r4;
        cnd_334e98 = r0 != 1;
        r2 = r5 + ((r1 + (r1 << 1)) << 2);
        r0 = r0 - 1;
        r1 = r1 + 1;
        if (cnd_334e98) goto L_334e98;
    }
    *G<u8>(r5 + 0x130) = r4;
    t2 = (u32)sub_322234(r5, 0x70);
    *G<u16>(r5) = 0x6060;
    *G<u32>(r5 + 0x134) = r4;
    *G<u8>(r5 + 0x131) = r4;
    return 0x6060;
}

// 0x334edc: machine-generated draft
GFUNC(0x334edc, u32, sub_334EDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_334f3c{};
    if (r2 > 0x2000) return ((r2 > 0x2000) ? 0xc8e10be9 : r0);
    r0 = ((r2 > 0x2000) ? 0xc8e10be9 : r0);
    if (r3 == 0) return ((r3 == 0) ? 0xe0e10bfd : r0);
    r0 = ((r3 == 0) ? 0xe0e10bfd : r0);
    t1 = (u32)(s32)*G<s8>(r0 + 0x130);
    r6 = r0 + 0x100;
    r12 = 0;
    r4 = t1;
    if ((s32)t1 > (s32)0) {
    L_334f0c:
        t2 = *G<u32>((r0 + ((r12 + (r12 << 1)) << 2)) + 0x70);
        r5 = t2;
        if (t2 == r1) {
            *G<u32>((r0 + ((r12 + (r12 << 1)) << 2)) + 0x74) = r2;
            *G<u32>((r0 + ((r12 + (r12 << 1)) << 2)) + 0x78) = r3;
            return 0;
        }
        cnd_334f3c = (s32)r4 > (s32)(r12 + 1);
        r12 = r12 + 1;
        if (cnd_334f3c) goto L_334f0c;
    }
    *G<u32>((r0 + ((r4 + (r4 << 1)) << 2)) + 0x70) = r1;
    t3 = (u32)(s32)*G<s8>(r6 + 0x30);
    *G<u32>((r0 + ((t3 + (t3 << 1)) << 2)) + 0x74) = r2;
    t4 = (u32)(s32)*G<s8>(r6 + 0x30);
    *G<u32>((r0 + ((t4 + (t4 << 1)) << 2)) + 0x78) = r3;
    *G<u8>(r0 + 0x130) = *G<u8>(r6 + 0x30) + 1;
    return 0;
}

// 0x334f94: machine-generated draft
// not decompiled yet: sub_334E78
GFUNC(0x334f94, u32, sub_334F94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u8>(r0 + 0x130) = 0;
    *G<u32>(r0 + 0x138) = 0;
    *G<u32>(r0 + 0x144) = 0;
    *G<u32>(r0 + 0x148) = 0;
    *G<u32>(r0 + 0x14c) = 0;
    *G<u32>(r0 + 0x150) = 0;
    *G<u32>(r0 + 0x154) = 0;
    *G<u32>(r0 + 0x158) = 0;
    *G<u32>(r0 + 0x15c) = 0;
    *G<u32>(r0 + 0x160) = 0;
    *G<u32>(r0 + 0x13c) = 0;
    *G<u32>(r0 + 0x140) = 0;
    t1 = (u32)sub_334E78(r0, r1);
    return r0;
}

// 0x334fe0: machine-generated draft
// not decompiled yet: sub_124824, sub_31FFF4
GFUNC(0x334fe0, u32, sub_334FE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u16>(fr + 0) = *G<u16>(0x4a624c);
    t2 = (u32)sub_124824(fr + 0, 2, 0xa0001);
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_31FFF4(t2, 0x33500c); }
    *G<u8>(r0) = *G<u8>(fr + 0);
    t5 = *G<u8>(fr + 1);
    *G<u8>(r0 + 1) = t5;
    return t5;
}

// 0x33502c: machine-generated draft
// not decompiled yet: sub_124824, sub_31FFF4
GFUNC(0x33502c, u32, sub_33502C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_124824(fr + 0, 0x1c, 0xa0000);
    if ((t1 >> 0x1f) != 0) { t2 = (u32)sub_31FFF4(t1, 0x335050); }
    t3 = *G<u32>(fr + 0);
    t4 = *G<u32>(fr + 4);
    t5 = *G<u32>(fr + 8);
    t6 = *G<u32>(fr + 0xc);
    t7 = *G<u32>(fr + 0x10);
    t8 = *G<u32>(fr + 0x14);
    *G<u32>(r0) = t3;
    *G<u32>(r0 + 4) = t4;
    *G<u32>(r0 + 8) = t5;
    *G<u32>(r0 + 0xc) = t6;
    *G<u32>(r0 + 0x10) = t7;
    *G<u32>(r0 + 0x14) = t8;
    return t3;
}

// 0x335064: machine-generated draft
// not decompiled yet: sub_2A7EA4, sub_2A7F4C, sub_2DA00C, sub_31C1A4, sub_31FFF4, sub_3227A0, sub_335498, sub_38ABA4
GFUNC(0x335064, u32, sub_335064, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_335064{}, cnd_3351e8{}, cnd_335210{}, cnd_335280{}, cnd_335290{}, cnd_33529c{}, cnd_33536c{}, cnd_33537c{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = (u32)sub_3227A0(r2, 4);
    t2 = xr.r1;
    t3 = (((t2 & 0xff) != 0) ? ((((t2 & 0xff) != 0) ? (r2 + 4) : t2) - (t2 & 0xff)) : r7);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 1;
    *G<u32>(fr + 8) = 1;
    t4 = (u32)sub_2A7F4C(0, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t5 = (((r3 - ((((t2 & 0xff) == 0) ? r2 : t3) - r2)) < t4) ? 0xc86103f3 : t4);
    cnd_335064 = (r3 - ((((t2 & 0xff) == 0) ? r2 : t3) - r2)) < t4;
    r4 = r0;
    r5 = r1;
    r8 = r3;
    r6 = r2;
    r14 = 0;
    r7 = (((t2 & 0xff) == 0) ? r2 : t3);
    r9 = 1;
    r11 = 0xc86103f3;
    r10 = t4;
    r1 = r3 - ((((t2 & 0xff) == 0) ? r2 : t3) - r2);
    r0 = t5;
    r2 = 0x10402;
    r3 = 0x4009b;
    if (cnd_335064) goto L_33519c;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 8) = r9;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = r9;
    *G<u32>(fr + 0xc) = r7;
    *G<u32>(fr + 0x10) = r10;
    t6 = (u32)sub_2A7EA4(0x4a163e, 0, 0x10402, 0x4009b, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t7 = xr.r1;
    r0 = (((s32)(t6 & 0x80000000) < (s32)0) ? 0xd8a10005 : (t6 & 0x80000000));
    r11 = fr + 0xc;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)(t6 & 0x80000000) < (s32)0) goto L_33519c;
    t8 = (u32)sub_3227A0(r7 + r10, 4);
    t9 = xr.r1;
    t10 = (((t9 & 0xff) != 0) ? ((((t9 & 0xff) != 0) ? ((r7 + r10) + 4) : t9) - (t9 & 0xff)) : (r7 + r10));
    *G<u32>(fr + 4) = t10;
    r1 = (((t9 & 0xff) != 0) ? ((r7 + r10) + 4) : t9);
    r0 = t10 - r6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x5411a8;
    r8 = r8 - (t10 - r6);
    r7 = 0;
    r6 = 0xd90103fa;
    r10 = 0;
L_335144:
    *G<u32>(fr + 0) = r5 >> 0x18;
    t12 = (u32)sub_38ABA4(fr + 8, 0x4a1656, 0x4a1646, *G<u32>(r9 + (r10 << 2)));
    t13 = *G<u32>(fr + 4);
    *G<u32>(fr + 0) = r8;
    t14 = (u32)sub_335498(fr + 0x48, fr + 0x4c, fr + 8, t13, 0.0f, 0.0f, *G<u32>(fr + 0));
    r2 = 0;
    r0 = t14;
    r3 = 0;
    r1 = t14 >> 0x1f;
    r14 = 0;
    r11 = t14;
    if ((t14 >> 0x1f) == 0) goto L_3351a4;
    r1 = 0xc86103f3;
    if (r11 != 0xc86103f3) goto L_335290;
    t15 = (u32)sub_2DA00C(0x4a163e, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = r11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_33519c:
    return r0;
L_3351a4:
    t16 = *G<u32>(fr + 0x48);
    t17 = *G<u32>(t16);
    r1 = t16;
    r3 = (r5 & 0xff0000) >> 0x10;
    r7 = r10;
    r0 = r4;
    r2 = t17;
    if (t17 != 1) goto L_3351d4;
    if (r3 <= 1) goto L_3351d4;
L_3351cc:
    r0 = r6;
    goto L_33529c;
L_3351d4:
    r1 = r1 + 4;
    if (r3 == 0) goto L_335220;
    if (r3 == 1) goto L_33525c;
    cnd_3351e8 = (r2 + 1) <= 1;
    r12 = r2 + 1;
    r2 = 1;
    if (cnd_3351e8) goto L_3351cc;
L_3351f8:
    t18 = *G<u32>(r1 + (((r2 + (r2 << 1)) + (r2 << 8)) << 3));
    r10 = t18 & 0xff0000;
    if (r3 != ((t18 & 0xff0000) >> 0x10)) goto L_335280;
    cnd_335210 = (r1 + (((r2 + (r2 << 1)) + (r2 << 8)) << 3)) == 0;
    r3 = r2 + (r2 << 1);
    r1 = r1 + (((r2 + (r2 << 1)) + (r2 << 8)) << 3);
    r2 = (r2 + (r2 << 1)) + (r2 << 8);
    if (cnd_335210) goto L_3351cc;
L_335220:
    *G<u32>(r0) = *G<u32>(r1);
    *G<u16>(r0 + 0x1004) = *G<u16>(r1 + 0x814);
    t21 = *G<u16>(r1 + 0x816);
    *G<u16>(r0 + 0x1006) = t21;
    t22 = (u32)sub_31C1A4(r4 + 0x804, r1 + 4, 0x800, t21);
    r3 = 0;
    r2 = 0;
    r0 = t22;
    r1 = 0;
    r14 = 0;
L_335254:
    r0 = 0;
    goto L_33529c;
L_33525c:
    t23 = *G<u32>(r1);
    *G<u32>(r4) = t23 | 0x10000;
    *G<u16>(r0 + 0x1004) = *G<u16>(r1 + 0x814);
    t25 = *G<u16>(r1 + 0x816);
    *G<u16>(r0 + 0x1006) = t25;
    r2 = r0 + 0x1000;
    r1 = r1 + 0x800;
    r3 = t23 | 0x10000;
    r0 = t25;
    goto L_335254;
L_335280:
    cnd_335280 = r12 > (r2 + 1);
    r2 = r2 + 1;
    if (cnd_335280) goto L_3351f8;
    goto L_3351cc;
L_335290:
    cnd_335290 = (s32)(r10 + 1) < (s32)6;
    r10 = r10 + 1;
    if (cnd_335290) goto L_335144;
L_33529c:
    cnd_33529c = !((s32)(r0 & 0x80000000) < 0);
    r0 = r0 & 0x80000000;
    if (cnd_33529c) goto L_3352b8;
L_3352a4:
    t26 = (u32)sub_2DA00C(0x4a163e, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return r6;
L_3352b8:
    t28 = (u32)sub_38ABA4(fr + 8, 0x4a1676, 0x4a1646, *G<u32>(r9 + (r7 << 2)));
    t29 = *G<u32>(fr + 4);
    *G<u32>(fr + 0) = r8;
    t30 = (u32)sub_335498(fr + 0x48, fr + 0x4c, fr + 8, t29, 0.0f, 0.0f, *G<u32>(fr + 0));
    r2 = 0;
    r3 = 0;
    r0 = t30;
    r1 = t30 & 0x80000000;
    r14 = 0;
    r7 = t30;
    if (!((s32)(t30 & 0x80000000) < 0)) {
        t31 = *G<u32>(fr + 0x48);
        t32 = *G<u32>(t31);
        r0 = 0;
        r1 = r5 & 0xff0000;
        r3 = r5 >> 0x18;
        r2 = t31 + 4;
        r12 = t32;
        r5 = (r5 & 0xff0000) >> 0x10;
        if (t32 > 0) {
        L_335314:
            t33 = *G<u32>(r2 + ((((r0 << 5) - r0) + (((r0 << 5) - r0) << 4)) << 2));
            r1 = t33;
            if (r3 == (t33 >> 0x18)) {
                t34 = r2 + ((((r0 << 5) - r0) + (((r0 << 5) - r0) << 4)) << 2);
                t35 = (u32)sub_31C1A4(r4 + 4, t34 + 0xc, 0x800, r3);
                r0 = t35;
                r7 = t34;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                if (r5 == 1) {
                    t36 = (u32)sub_31C1A4(r4 + 0x804, r7 + 0xc, 0x800, r3);
                    r0 = t36;
                    r2 = 0;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                r0 = 0;
                goto L_33537c;
            }
            cnd_33536c = r12 > (r0 + 1);
            r0 = r0 + 1;
            if (cnd_33536c) goto L_335314;
        }
        r0 = r6;
    L_33537c:
        cnd_33537c = ((s32)(r0 & 0x80000000) < 0);
        r0 = r0 & 0x80000000;
        if (cnd_33537c) goto L_3352a4;
    } else {
        r1 = 0xc86103f3;
        if (r0 == 0xc86103f3) {
            t37 = (u32)sub_2DA00C(0x4a163e, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            return r7;
        }
        if ((r0 >> 0x1f) != 0) { t38 = (u32)sub_31FFF4(r0, 0x3353b0); }
        r1 = 0x3353b0;
        r2 = r0 >> 0x1f;
        r0 = (((r0 >> 0x1f) != 0) ? t38 : r0);
    }
    t39 = (u32)sub_2DA00C(0x4a163e, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return 0;
}
