// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x151ab4: machine-generated draft
// not decompiled yet: sub_3079C8, sub_307A3C, sub_307DD8, sub_3080CC, sub_3082D0, sub_3083BC, sub_308980, sub_320C24
GFUNC(0x151ab4, u32, sub_151AB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t13{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t3{}, t4{}, t7{}, t8{};
    float t15{};
    bool cnd_151ab4{};
    const Frame fr(32);   // 32 bytes of locals
    cnd_151ab4 = r0 != 0xe;
    r5 = r0;
    r4 = r1;
    r0 = ((r0 != 0xe) ? 0 : r0);
    if (!(cnd_151ab4)) {
        t1 = (u32)sub_320C24(0xf4, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307A3C(r0, r5, r4);
            *G<u32>(t3) = 0x4c9880;
            *G<float>(fr + 0) = 8750.0f;
            *G<float>(fr + 4) = 0.0f;
            *G<float>(fr + 8) = 5200.0f;
            t4 = (u32)sub_307DD8(r4, fr + 0);
            t7 = (u32)sub_3083BC(*G<u32>(r4 + 0x3c), fr + 0, 0);
            t8 = *G<u32>(r4 + 0x3c);
            t10 = (u32)sub_3082D0(*G<u32>(0x5408b0), t8);
            t11 = *G<u32>(r4 + 0x3c);
            t13 = (u32)sub_3080CC(*G<u32>(0x5408b0), t11);
            t15 = xr.s1;
            t16 = (u32)sub_308980();
            r1 = 0;
            r2 = 0;
            r0 = t16;
            r3 = 0;
            r14 = 0;
            f1 = t15;
            r5 = t3;
            r6 = 0x5408b0;
            if (t16 < 3) {
                t17 = (u32)sub_3079C8(r5, 0, 0, r3, f0);
                r1 = 0;
                r0 = t17;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t18 = (u32)sub_3079C8(r5, 1, 0, r3, f0);
                t20 = (u32)sub_307DD8(*G<u32>(r4 + 0x8c), fr + 0);
                t21 = xr.r1;
                r1 = t21;
                r0 = t20;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r0 = r5;
        }
    }
    return r0;
}

// 0x151b94: machine-generated draft
// not decompiled yet: sub_307974, sub_320C24
GFUNC(0x151b94, u32, sub_151B94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_151b94{};
    const Frame fr(16);   // 16 bytes of locals
    cnd_151b94 = r0 != 1;
    r4 = r1;
    r0 = ((r0 != 1) ? 0 : r0);
    if (!(cnd_151b94)) {
        t1 = (u32)sub_320C24(0x100, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            t3 = (u32)sub_307974(r0, 1, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            *G<u32>(t3) = 0x4c9978;
            r1 = 0x4c9978;
            r3 = 0;
            r2 = 0;
            r0 = t3;
            r14 = 0;
        }
    }
    return r0;
}

// 0x151bec: machine-generated draft
// not decompiled yet: sub_307A5C, sub_30A218, sub_320C24
GFUNC(0x151bec, u32, sub_151BEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t2{}, t3{}, t4{};
    float t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_151bec{};
    const Frame fr(32);   // 32 bytes of locals
    cnd_151bec = r0 != 0x34;
    r4 = r1;
    r0 = ((r0 != 0x34) ? 0 : r0);
    if (!(cnd_151bec)) {
        t1 = (u32)sub_320C24(0xf8, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307A5C(r0, 0x34, r4, 0);
            *G<u32>(t3) = 0x4c99c0;
            t4 = (u32)sub_30A218(1);
            t5 = *G<float>(0x4d17fc);
            t6 = *G<float>(0x4d1800);
            t7 = *G<float>(0x4d1804);
            t8 = *G<float>(0x4d1808);
            t9 = *G<float>(0x4d180c);
            *G<float>(fr + 0) = t5;
            *G<float>(fr + 4) = t6;
            *G<float>(fr + 8) = t7;
            *G<float>(fr + 0xc) = t8;
            *G<float>(fr + 0x10) = t9;
            *G<u32>(r4 + 0x78) = 0xa8654391;
            *G<u32>(r4 + 0x7c) = *G<u32>((fr + 0) + (t4 << 2));
            r3 = 0;
            r2 = 0xa8654391;
            r1 = 0x4d17fc;
            r0 = t3;
            r14 = 0;
            f0 = t5;
            f1 = t6;
            r5 = t3;
            f2 = t7;
            f3 = t8;
            f4 = t9;
        }
    }
    return r0;
}

// 0x151c6c: machine-generated draft
// not decompiled yet: sub_3079C8, sub_307A3C, sub_308980, sub_30A218, sub_320C24
GFUNC(0x151c6c, u32, sub_151C6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    r4 = r0;
    r5 = r1;
    if (r0 == 2) goto L_151cfc;
    r0 = ((r4 != 6) ? 0 : r0);
    if (r4 == 6) {
        t1 = (u32)sub_320C24(0xf4, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307A3C(r0, r4, r5);
            *G<u32>(t3) = 0x4c98d4;
            t4 = (u32)sub_30A218(2);
            t5 = *G<float>(0x4d17d4);
            t6 = *G<float>(0x4d17d8);
            t7 = *G<float>(0x4d17dc);
            t8 = *G<float>(0x4d17e0);
            t9 = *G<float>(0x4d17e4);
            *G<float>(fr + 0) = t5;
            *G<float>(fr + 4) = t6;
            *G<float>(fr + 8) = t7;
            *G<float>(fr + 0xc) = t8;
            *G<float>(fr + 0x10) = t9;
            t10 = *G<float>(0x4d17e8);
            t11 = *G<float>(0x4d17ec);
            t12 = *G<float>(0x4d17f0);
            t13 = *G<float>(0x4d17f4);
            t14 = *G<float>(0x4d17f8);
            *G<float>(fr + 0x14) = t10;
            *G<float>(fr + 0x18) = t11;
            *G<float>(fr + 0x1c) = t12;
            *G<float>(fr + 0x20) = t13;
            *G<float>(fr + 0x24) = t14;
            *G<u32>(r5 + 0x78) = *G<u32>((fr + 0) + (t4 << 2));
            *G<u32>(r5 + 0x7c) = *G<u32>((fr + 0x14) + (t4 << 2));
            r2 = fr + 0x14;
            r1 = fr + 0x14;
            r0 = t3;
            r3 = 0;
            r14 = 0;
            f0 = t10;
            f1 = t11;
            r4 = t3;
            f2 = t12;
            f3 = t13;
            f4 = t14;
        }
    }
L_151cf4:
    return r0;
L_151cfc:
    t17 = (u32)sub_320C24(0xf4, 0, 0, r3);
    t18 = xr.r1;
    r0 = t17;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 == 0) goto L_151cf4;
    t19 = (u32)sub_307A3C(r0, r4, r5);
    *G<u32>(t19) = 0x4c999c;
    t20 = (u32)sub_308980();
    r2 = 0;
    r1 = 0;
    r0 = t20;
    r3 = 0;
    r14 = 0;
    r4 = t19;
    if (t20 < 3) {
        t21 = (u32)sub_3079C8(r4, 0, 0, r3, f0);
        r1 = 0;
        r0 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t22 = (u32)sub_3079C8(r4, 1, 0, r3, f0);
        r1 = 0;
        r0 = t22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x151d78: machine-generated draft
// not decompiled yet: sub_3079C8, sub_307A3C, sub_307DD8, sub_3080CC, sub_3082D0, sub_3083BC, sub_308494, sub_320C24
GFUNC(0x151d78, u32, sub_151D78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t3{}, t4{}, t7{}, t8{};
    float t15{};
    bool cnd_151d78{};
    const Frame fr(32);   // 32 bytes of locals
    cnd_151d78 = r0 != 0x29;
    r5 = r0;
    r4 = r1;
    r0 = ((r0 != 0x29) ? 0 : r0);
    if (!(cnd_151d78)) {
        t1 = (u32)sub_320C24(0xf4, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307A3C(r0, r5, r4);
            *G<u32>(t3) = 0x4c9a04;
            *G<float>(fr + 0) = 8750.0f;
            *G<float>(fr + 4) = 0.0f;
            *G<float>(fr + 8) = 5250.0f;
            t4 = (u32)sub_307DD8(r4, fr + 0);
            t7 = (u32)sub_3083BC(*G<u32>(r4 + 0x3c), fr + 0, 0);
            t8 = *G<u32>(r4 + 0x3c);
            t10 = (u32)sub_3082D0(*G<u32>(0x5408b0), t8);
            t11 = *G<u32>(r4 + 0x3c);
            t13 = (u32)sub_3080CC(*G<u32>(0x5408b0), t11);
            t15 = xr.s1;
            t16 = (u32)sub_308494(7);
            t17 = xr.r1;
            r1 = t17;
            r2 = 0;
            r0 = t16;
            r3 = 0;
            r14 = 0;
            f1 = t15;
            r5 = t3;
            r6 = 0x5408b0;
            if (t16 < 3) {
                t18 = (u32)sub_3079C8(r5, 0, 0, r3, f0);
                r1 = 0;
                r0 = t18;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t19 = (u32)sub_3079C8(r5, 1, 0, r3, f0);
                t21 = (u32)sub_307DD8(*G<u32>(r4 + 0x8c), fr + 0);
                t22 = xr.r1;
                r1 = t22;
                r0 = t21;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r0 = r5;
        }
    }
    return r0;
}

// 0x151e5c: machine-generated draft
// not decompiled yet: sub_30788C, sub_3078A0, sub_307974, sub_308C28, sub_308CEC, sub_308D0C, sub_308EA4, sub_308F3C, sub_320C24
GFUNC(0x151e5c, u32, sub_151E5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{};
    u32 fl_151e5ca{}, fl_151e5cb{};
    const Frame fr(24);   // 24 bytes of locals
    fl_151e5ca = r0;
    fl_151e5cb = 0x36;
    r4 = r1;
    r6 = 0;
    if (r0 == 0x36) goto L_151ea8;
    if ((s32)fl_151e5ca < (s32)fl_151e5cb) {
        if (r0 == 3) goto L_151fcc;
        if (r0 != 5) goto L_151e9c;
        goto L_151f54;
    }
    if (r0 == 0x3a) goto L_151f90;
    if (r0 == 0x74) goto L_152008;
L_151e9c:
    r0 = 0;
L_151ea0:
    return r0;
L_151ea8:
    t1 = (u32)sub_320C24(0x120, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_151ea0;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t3 = (u32)sub_307974(r0, 0x36, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(t3) = 0x4c9a48;
    t4 = (u32)sub_308F3C(t3 + 0x100);
    t5 = (u32)sub_308EA4(0x17, 1);
    t6 = xr.r1;
    r5 = r4;
    r3 = 0;
    r2 = 0;
    r1 = t6;
    r0 = t5;
    r14 = 0;
    r4 = t4 - 0x100;
    if (t5 == 0) {
        t7 = (u32)sub_308D0C(r4 + 0x100, 0x2d7, 1, 0, f0, f1, 0, 0, f2, f3);
        t10 = (u32)sub_3078A0(r4 + 0x100, *G<u32>(r5 + 0x10) + 0x14);
        t11 = (u32)sub_308CEC(r4 + 0x100, 1);
        t12 = (u32)sub_308C28(r4 + 0x100, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t14 = (u32)sub_30788C(r4 + 0x100, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t14;
        r14 = 0;
    }
    return r4;
L_151f54:
    t15 = (u32)sub_320C24(0x100, 0, 0, r3);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 0) goto L_151ea0;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t17 = (u32)sub_307974(r0, 5, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(t17) = 0x4c9a6c;
    return t17;
L_151f90:
    t18 = (u32)sub_320C24(0x100, 0, 0, r3);
    t19 = xr.r1;
    r0 = t18;
    r1 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 == 0) goto L_151ea0;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t20 = (u32)sub_307974(r0, 0x3a, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(t20) = 0x4c9a90;
    return t20;
L_151fcc:
    t21 = (u32)sub_320C24(0x100, 0, 0, r3);
    t22 = xr.r1;
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 == 0) goto L_151ea0;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t23 = (u32)sub_307974(r0, 3, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(t23) = 0x4c9ad4;
    return t23;
L_152008:
    t24 = (u32)sub_320C24(0x100, 0, 0, r3);
    t25 = xr.r1;
    r0 = t24;
    r1 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t24 == 0) goto L_151ea0;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t26 = (u32)sub_307974(r0, 0x74, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(t26) = 0x4c9af8;
    return t26;
}

// 0x15205c: machine-generated draft
// not decompiled yet: sub_307858, sub_307974, sub_307DD0, sub_308F88, sub_309284, sub_309330, sub_309340, sub_3154A4, sub_320C24
GFUNC(0x15205c, u32, sub_15205C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_152094{};
    const Frame fr(88);   // 88 bytes of locals
    r4 = r1;
    r6 = 0;
    f16 = 0.0f;
    f17 = 127.0f;
    r7 = 0x5c;
    if (r0 == 1) goto L_1521d8;
    if (r0 == 0xd) goto L_152134;
    if (r0 == 0x17) goto L_152278;
    cnd_152094 = r0 != 0x1e;
    r0 = ((r0 != 0x1e) ? 0 : r0);
    if (!(cnd_152094)) {
        t1 = (u32)sub_320C24(0x100, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = r6;
            *G<u32>(fr + 4) = r7;
            t3 = (u32)sub_307858(r0, 0x1e, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            *G<u32>(t3) = 0x4c9b80;
            t4 = (u32)sub_309340(fr + 8, r4);
            t5 = (u32)sub_309330(fr + 8);
            *G<float>(fr + 0x20) = f16;
            *G<float>(fr + 0x24) = f16;
            *G<float>(fr + 0x28) = f17;
            t6 = (u32)sub_3154A4(t5, fr + 0x20, fr + 0x2c);
            t7 = (u32)sub_307DD0(fr + 8, fr + 0x2c);
            t8 = (u32)sub_308F88(fr + 8);
            t10 = (u32)sub_309284(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t11 = xr.r1;
            r5 = fr + 0x2c;
            r3 = 0;
            r2 = 0;
            r1 = t11;
            r0 = t3;
            r14 = 0;
            r4 = t3;
        }
    }
L_152128:
    return r0;
L_152134:
    t12 = (u32)sub_320C24(0x100, 0, 0, r3);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 0) goto L_152128;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t14 = (u32)sub_307974(r0, 0xd, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(t14) = 0x4c9ba4;
    t15 = (u32)sub_309340(fr + 8, r4);
    t16 = (u32)sub_309330(fr + 8);
    *G<float>(fr + 0x20) = f16;
    *G<float>(fr + 0x24) = f16;
    *G<float>(fr + 0x28) = f17;
    t17 = (u32)sub_3154A4(t16, fr + 0x20, fr + 0x2c);
    t18 = (u32)sub_307DD0(fr + 8, fr + 0x2c);
    t19 = (u32)sub_308F88(fr + 8);
    t21 = (u32)sub_309284(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t14;
L_1521d8:
    t23 = (u32)sub_320C24(0x100, 0, 0, r3);
    t24 = xr.r1;
    r0 = t23;
    r1 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t23 == 0) goto L_152128;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r7;
    t25 = (u32)sub_307858(r0, 1, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(t25) = 0x4c9bc8;
    t26 = (u32)sub_309340(fr + 8, r4);
    t27 = (u32)sub_309330(fr + 8);
    *G<float>(fr + 0x20) = f16;
    *G<float>(fr + 0x24) = f16;
    *G<float>(fr + 0x28) = f17;
    t28 = (u32)sub_3154A4(t27, fr + 0x20, fr + 0x2c);
    t29 = (u32)sub_307DD0(fr + 8, fr + 0x2c);
    t30 = (u32)sub_308F88(fr + 8);
    t32 = (u32)sub_309284(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t25;
L_152278:
    t34 = (u32)sub_320C24(0x100, 0, 0, r3);
    t35 = xr.r1;
    r0 = t34;
    r1 = t35;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t34 == 0) goto L_152128;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r7;
    t36 = (u32)sub_307858(r0, 0x17, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(t36) = 0x4c9b5c;
    t37 = (u32)sub_309340(fr + 8, r4);
    t38 = (u32)sub_309330(fr + 8);
    *G<float>(fr + 0x20) = f16;
    *G<float>(fr + 0x24) = f16;
    *G<float>(fr + 0x28) = f17;
    t39 = (u32)sub_3154A4(t38, fr + 0x20, fr + 0x2c);
    t40 = (u32)sub_307DD0(fr + 8, fr + 0x2c);
    t41 = (u32)sub_308F88(fr + 8);
    t43 = (u32)sub_309284(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t36;
}

// 0x152330: machine-generated draft
// not decompiled yet: sub_3077C0, sub_3079C8, sub_307A3C, sub_307DD8, sub_3080CC, sub_3082D0, sub_3083BC, sub_308494, sub_309358, sub_320C24
GFUNC(0x152330, u32, sub_152330, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t4{}, t7{}, t8{};
    float t15{}, t28{};
    bool cnd_152330{};
    const Frame fr(56);   // 56 bytes of locals
    cnd_152330 = r0 != 1;
    r4 = r0;
    r6 = r1;
    r0 = ((r0 != 1) ? 0 : r0);
    if (cnd_152330) goto L_152448;
    t1 = (u32)sub_320C24(0xf4, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_152448;
    t3 = (u32)sub_307A3C(r0, r4, r6);
    *G<u32>(t3) = 0x4c9c0c;
    *G<float>(fr + 0) = 4250.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 4250.0f;
    t4 = (u32)sub_307DD8(r6, fr + 0);
    t7 = (u32)sub_3083BC(*G<u32>(r6 + 0x3c), fr + 0, 0);
    t8 = *G<u32>(r6 + 0x3c);
    t10 = (u32)sub_3082D0(*G<u32>(0x5408b0), t8);
    t11 = *G<u32>(r6 + 0x3c);
    t13 = (u32)sub_3080CC(*G<u32>(0x5408b0), t11);
    t15 = xr.s1;
    t16 = (u32)sub_308494(0x2e);
    t17 = xr.r1;
    r7 = r4;
    r2 = 0;
    r1 = t17;
    r0 = t16;
    r3 = 0;
    r14 = 0;
    f1 = t15;
    r5 = t3;
    f16 = 0.0f;
    r8 = 0x5408b0;
    r4 = r6;
    if (t16 == 2) {
        t18 = (u32)sub_3077C0(0x32, 0);
        r1 = 0;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 == 0x2e) goto L_152454;
    }
    t19 = (u32)sub_3079C8(r5, 0, 0, r3, f0);
    t20 = (u32)sub_309358(r7);
    t21 = *G<u32>(t20 + 0x3c);
    *G<float>(fr + 0xc) = 20000.0f;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = 20000.0f;
    t22 = (u32)sub_3083BC(t21, fr + 0xc, 0);
    t24 = (u32)sub_3082D0(*G<u32>(r8), t21);
    t26 = (u32)sub_3080CC(*G<u32>(r8), t21);
    t27 = xr.r1;
    t28 = xr.s1;
    r1 = t27;
    r0 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t28;
    r4 = t21;
L_152444:
    r0 = r5;
L_152448:
    return r0;
L_152454:
    t29 = (u32)sub_3079C8(r5, 1, 0, r3, f0);
    t31 = (u32)sub_307DD8(*G<u32>(r4 + 0x8c), fr + 0);
    t32 = xr.r1;
    r1 = t32;
    r0 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_152444;
}

// 0x15248c: machine-generated draft
// not decompiled yet: sub_3077C0, sub_3079C8, sub_307A3C, sub_307DD8, sub_3080CC, sub_3082D0, sub_3083BC, sub_308494, sub_309358, sub_320C24
GFUNC(0x15248c, u32, sub_15248C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t4{}, t7{}, t8{};
    float t15{}, t28{};
    bool cnd_15248c{};
    const Frame fr(56);   // 56 bytes of locals
    cnd_15248c = r0 != 1;
    r4 = r0;
    r6 = r1;
    r0 = ((r0 != 1) ? 0 : r0);
    if (cnd_15248c) goto L_1525a4;
    t1 = (u32)sub_320C24(0xf4, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_1525a4;
    t3 = (u32)sub_307A3C(r0, r4, r6);
    *G<u32>(t3) = 0x4c9c30;
    *G<float>(fr + 0) = 4250.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 4250.0f;
    t4 = (u32)sub_307DD8(r6, fr + 0);
    t7 = (u32)sub_3083BC(*G<u32>(r6 + 0x3c), fr + 0, 0);
    t8 = *G<u32>(r6 + 0x3c);
    t10 = (u32)sub_3082D0(*G<u32>(0x5408b0), t8);
    t11 = *G<u32>(r6 + 0x3c);
    t13 = (u32)sub_3080CC(*G<u32>(0x5408b0), t11);
    t15 = xr.s1;
    t16 = (u32)sub_308494(0x2f);
    t17 = xr.r1;
    r7 = r4;
    r2 = 0;
    r1 = t17;
    r0 = t16;
    r3 = 0;
    r14 = 0;
    f1 = t15;
    r5 = t3;
    f16 = 0.0f;
    r8 = 0x5408b0;
    r4 = r6;
    if (t16 == 2) {
        t18 = (u32)sub_3077C0(0x32, 0);
        r1 = 0;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 == 0x2f) goto L_1525b0;
    }
    t19 = (u32)sub_3079C8(r5, 0, 0, r3, f0);
    t20 = (u32)sub_309358(r7);
    t21 = *G<u32>(t20 + 0x3c);
    *G<float>(fr + 0xc) = 20000.0f;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = 20000.0f;
    t22 = (u32)sub_3083BC(t21, fr + 0xc, 0);
    t24 = (u32)sub_3082D0(*G<u32>(r8), t21);
    t26 = (u32)sub_3080CC(*G<u32>(r8), t21);
    t27 = xr.r1;
    t28 = xr.s1;
    r1 = t27;
    r0 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t28;
    r4 = t21;
L_1525a0:
    r0 = r5;
L_1525a4:
    return r0;
L_1525b0:
    t29 = (u32)sub_3079C8(r5, 1, 0, r3, f0);
    t31 = (u32)sub_307DD8(*G<u32>(r4 + 0x8c), fr + 0);
    t32 = xr.r1;
    r1 = t32;
    r0 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1525a0;
}

// 0x1525e8: machine-generated draft
// not decompiled yet: sub_3077C0, sub_3079C8, sub_307A3C, sub_307DD8, sub_3080CC, sub_3082D0, sub_3083BC, sub_308494, sub_309358, sub_320C24
GFUNC(0x1525e8, u32, sub_1525E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t4{}, t7{}, t8{};
    float t15{}, t28{};
    bool cnd_1525e8{};
    const Frame fr(56);   // 56 bytes of locals
    cnd_1525e8 = r0 != 2;
    r4 = r0;
    r6 = r1;
    r0 = ((r0 != 2) ? 0 : r0);
    if (cnd_1525e8) goto L_152700;
    t1 = (u32)sub_320C24(0xf4, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_152700;
    t3 = (u32)sub_307A3C(r0, r4, r6);
    *G<u32>(t3) = 0x4c9c54;
    *G<float>(fr + 0) = 4250.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 4250.0f;
    t4 = (u32)sub_307DD8(r6, fr + 0);
    t7 = (u32)sub_3083BC(*G<u32>(r6 + 0x3c), fr + 0, 0);
    t8 = *G<u32>(r6 + 0x3c);
    t10 = (u32)sub_3082D0(*G<u32>(0x5408b0), t8);
    t11 = *G<u32>(r6 + 0x3c);
    t13 = (u32)sub_3080CC(*G<u32>(0x5408b0), t11);
    t15 = xr.s1;
    t16 = (u32)sub_308494(0x30);
    t17 = xr.r1;
    r7 = r4;
    r2 = 0;
    r1 = t17;
    r0 = t16;
    r3 = 0;
    r14 = 0;
    f1 = t15;
    r5 = t3;
    f16 = 0.0f;
    r8 = 0x5408b0;
    r4 = r6;
    if (t16 == 2) {
        t18 = (u32)sub_3077C0(0x32, 0);
        r1 = 0;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 == 0x30) goto L_15270c;
    }
    t19 = (u32)sub_3079C8(r5, 0, 0, r3, f0);
    t20 = (u32)sub_309358(r7);
    t21 = *G<u32>(t20 + 0x3c);
    *G<float>(fr + 0xc) = 20000.0f;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = 20000.0f;
    t22 = (u32)sub_3083BC(t21, fr + 0xc, 0);
    t24 = (u32)sub_3082D0(*G<u32>(r8), t21);
    t26 = (u32)sub_3080CC(*G<u32>(r8), t21);
    t27 = xr.r1;
    t28 = xr.s1;
    r1 = t27;
    r0 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t28;
    r4 = t21;
L_1526fc:
    r0 = r5;
L_152700:
    return r0;
L_15270c:
    t29 = (u32)sub_3079C8(r5, 1, 0, r3, f0);
    t31 = (u32)sub_307DD8(*G<u32>(r4 + 0x8c), fr + 0);
    t32 = xr.r1;
    r1 = t32;
    r0 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1526fc;
}

// 0x152744: machine-generated draft
// not decompiled yet: sub_3077C0, sub_3079C8, sub_307A3C, sub_307DD8, sub_3080CC, sub_3082D0, sub_3083BC, sub_308494, sub_309358, sub_320C24
GFUNC(0x152744, u32, sub_152744, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t4{}, t7{}, t8{};
    float t15{}, t28{};
    bool cnd_152744{};
    const Frame fr(56);   // 56 bytes of locals
    cnd_152744 = r0 != 1;
    r4 = r0;
    r6 = r1;
    r0 = ((r0 != 1) ? 0 : r0);
    if (cnd_152744) goto L_15285c;
    t1 = (u32)sub_320C24(0xf4, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_15285c;
    t3 = (u32)sub_307A3C(r0, r4, r6);
    *G<u32>(t3) = 0x4c9c78;
    *G<float>(fr + 0) = 4250.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 4250.0f;
    t4 = (u32)sub_307DD8(r6, fr + 0);
    t7 = (u32)sub_3083BC(*G<u32>(r6 + 0x3c), fr + 0, 0);
    t8 = *G<u32>(r6 + 0x3c);
    t10 = (u32)sub_3082D0(*G<u32>(0x5408b0), t8);
    t11 = *G<u32>(r6 + 0x3c);
    t13 = (u32)sub_3080CC(*G<u32>(0x5408b0), t11);
    t15 = xr.s1;
    t16 = (u32)sub_308494(0x31);
    t17 = xr.r1;
    r7 = r4;
    r2 = 0;
    r1 = t17;
    r0 = t16;
    r3 = 0;
    r14 = 0;
    f1 = t15;
    r5 = t3;
    f16 = 0.0f;
    r8 = 0x5408b0;
    r4 = r6;
    if (t16 == 2) {
        t18 = (u32)sub_3077C0(0x32, 0);
        r1 = 0;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 == 0x31) goto L_152868;
    }
    t19 = (u32)sub_3079C8(r5, 0, 0, r3, f0);
    t20 = (u32)sub_309358(r7);
    t21 = *G<u32>(t20 + 0x3c);
    *G<float>(fr + 0xc) = 20000.0f;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = 20000.0f;
    t22 = (u32)sub_3083BC(t21, fr + 0xc, 0);
    t24 = (u32)sub_3082D0(*G<u32>(r8), t21);
    t26 = (u32)sub_3080CC(*G<u32>(r8), t21);
    t27 = xr.r1;
    t28 = xr.s1;
    r1 = t27;
    r0 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t28;
    r4 = t21;
L_152858:
    r0 = r5;
L_15285c:
    return r0;
L_152868:
    t29 = (u32)sub_3079C8(r5, 1, 0, r3, f0);
    t31 = (u32)sub_307DD8(*G<u32>(r4 + 0x8c), fr + 0);
    t32 = xr.r1;
    r1 = t32;
    r0 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_152858;
}

// 0x1528a0: machine-generated draft
// not decompiled yet: sub_3079C8, sub_307A3C, sub_307DD8, sub_3080CC, sub_3082D0, sub_3083BC, sub_308980, sub_309358, sub_320C24
GFUNC(0x1528a0, u32, sub_1528A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t4{}, t7{}, t8{};
    float t15{}, t26{};
    bool cnd_1528a0{};
    const Frame fr(56);   // 56 bytes of locals
    cnd_1528a0 = r0 != 2;
    r4 = r0;
    r6 = r1;
    r0 = ((r0 != 2) ? 0 : r0);
    if (cnd_1528a0) goto L_1529a0;
    t1 = (u32)sub_320C24(0xf4, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_1529a0;
    t3 = (u32)sub_307A3C(r0, r4, r6);
    *G<u32>(t3) = 0x4c9c9c;
    *G<float>(fr + 0) = 4250.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 4750.0f;
    t4 = (u32)sub_307DD8(r6, fr + 0);
    t7 = (u32)sub_3083BC(*G<u32>(r6 + 0x3c), fr + 0, 0);
    t8 = *G<u32>(r6 + 0x3c);
    t10 = (u32)sub_3082D0(*G<u32>(0x5408b0), t8);
    t11 = *G<u32>(r6 + 0x3c);
    t13 = (u32)sub_3080CC(*G<u32>(0x5408b0), t11);
    t15 = xr.s1;
    t16 = (u32)sub_308980();
    r7 = r4;
    r2 = 0;
    r1 = 0;
    r0 = t16;
    r3 = 0;
    r14 = 0;
    f1 = t15;
    r5 = t3;
    f16 = 0.0f;
    r8 = 0x5408b0;
    r4 = r6;
    if (t16 == 2) goto L_1529ac;
    t17 = (u32)sub_3079C8(r5, 0, 0, r3, f0);
    t18 = (u32)sub_309358(r7);
    t19 = *G<u32>(t18 + 0x3c);
    *G<float>(fr + 0xc) = 20000.0f;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = 20000.0f;
    t20 = (u32)sub_3083BC(t19, fr + 0xc, 0);
    t22 = (u32)sub_3082D0(*G<u32>(r8), t19);
    t24 = (u32)sub_3080CC(*G<u32>(r8), t19);
    t25 = xr.r1;
    t26 = xr.s1;
    r1 = t25;
    r0 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t26;
    r4 = t19;
L_15299c:
    r0 = r5;
L_1529a0:
    return r0;
L_1529ac:
    t27 = (u32)sub_3079C8(r5, 1, 0, r3, f0);
    t29 = (u32)sub_307DD8(*G<u32>(r4 + 0x8c), fr + 0);
    t30 = xr.r1;
    r1 = t30;
    r0 = t29;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_15299c;
}

// 0x1529e8: machine-generated draft
// not decompiled yet: sub_162094, sub_307734, sub_30A60C, sub_31DFD0
GFUNC(0x1529e8, u32, sub_1529E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t47{}, t48{}, t5{}, t50{}, t52{}, t53{}, t55{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t7{}, t70{}, t71{}, t73{}, t74{}, t8{}, t9{};
    float t23{}, t28{}, t29{}, t34{};
    bool cnd_152ad0{}, cnd_152afc{}, cnd_152b10{}, cnd_152b20{}, cnd_152b50{}, cnd_152be0{}, cnd_152c00{}, cnd_152c90{}, cnd_152cb8{}, cnd_152cf0{}, cnd_152d10{};
    const Frame fr(104);   // 104 bytes of locals
    *G<u32>(fr + 52) = r0;
    *G<u32>(fr + 56) = r1;
    *G<u32>(fr + 60) = r2;
    *G<u32>(fr + 64) = r3;
    t1 = *G<u32>(0x5aeb98);
    t2 = *G<u32>(0x5aeb9c);
    t3 = *G<u32>(0x5aeba0);
    t4 = *G<u32>(0x5aeba4);
    *G<u32>(fr + 0xc) = t2 + (u32)((s32)t4 >> 1);
    t5 = *G<u8>(0x540e17);
    r4 = 0;
    r0 = t5;
    r9 = t1;
    r1 = t2;
    r2 = t3;
    r8 = t4;
    r5 = t1 + t3;
    if (t5 == 0) {
        t6 = *G<u8>(0x540e16);
        r6 = 0x540e16;
        r0 = t6;
        if (t6 != 0) {
            t7 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t8 = xr.r1;
            *G<u8>(r6) = r4;
            r0 = t7;
            r1 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(fr + 0) = r4;
    *G<u32>(fr + 4) = r4;
    *G<u32>(fr + 8) = r4;
    r7 = 0;
    if ((s32)r8 > (s32)0) {
        r10 = 0x5fa958;
        f16 = 0.7518796920776367f;
        f17 = 0.3333333432674408f;
        f18 = 0.4000000059604645f;
        f19 = 0.25f;
    L_152a6c:
        t9 = (((r7 & 1) != 0) ? (0 - (((r7 & 1) != 0) ? (u32)((s32)(r7 + 1) >> 1) : (r7 + 1))) : (((r7 & 1) == 0) ? (u32)((s32)(r7 + 1) >> 1) : r2));
        t10 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t11 = *G<u32>(r10 + 0x54);
        t12 = *G<u32>(r10 + 0x58);
        t13 = *G<u32>(r10 + 0x5c);
        *G<u32>(fr + 0x10) = t13;
        r0 = 0;
        r2 = t11;
        r12 = t13;
        r6 = t9 + t10;
        r11 = t12;
        r4 = r9;
        r1 = 0;
    L_152aac:
        if ((s32)r4 < (s32)r5) {
            r12 = 1;
            if ((s32)r4 >= (s32)0) {
                t14 = ((((s32)r2 >= (s32)r4) && ((s32)r6 >= (s32)0)) ? ((s32)r11 < (s32)r6) : (((s32)r2 < (s32)r4) || ((s32)r6 < (s32)0)));
                if (t14 == 0) {
                    t16 = *G<u32>(*G<u32>(fr + 0x10) + ((((r6 * r2) + r4) >> 5) << 2));
                    t17 = (((t16 & lslr(r12, (((r6 * r2) + r4) & 0x1f))) != 0) ? (r4 + 1) : r4);
                    cnd_152ad0 = (t16 & lslr(r12, (((r6 * r2) + r4) & 0x1f))) != 0;
                    r14 = ((r6 * r2) + r4) & 0x1f;
                    r0 = t16;
                    r3 = ((r6 * r2) + r4) >> 5;
                    r4 = t17;
                    if (cnd_152ad0) goto L_152aac;
                }
            }
        }
        r11 = (((s32)r4 < (s32)r5) ? (fr + 0) : r11);
        if ((s32)r4 >= (s32)r5) goto L_152b5c;
    L_152afc:
        if ((s32)r4 >= (s32)0) { t18 = *G<u32>(r10 + 0x54); }
        cnd_152afc = ((s32)r4 < (s32)0) || ((s32)(((s32)r4 >= (s32)0) ? t18 : r12) < (s32)r4);
        r12 = (((s32)r4 >= (s32)0) ? t18 : r12);
        r2 = 1;
        if (cnd_152afc) goto L_152bf8;
        if ((s32)r6 >= (s32)0) { t19 = *G<u32>(r10 + 0x58); }
        cnd_152b10 = ((s32)r6 < (s32)0) || ((s32)(((s32)r6 >= (s32)0) ? t19 : r14) < (s32)r6);
        r14 = (((s32)r6 >= (s32)0) ? t19 : r14);
        if (cnd_152b10) goto L_152bf8;
        t21 = *G<u32>(*G<u32>(r10 + 0x5c) + ((((r6 * r12) + r4) >> 5) << 2));
        cnd_152b20 = (t21 & lslr(r2, (((r6 * r12) + r4) & 0x1f))) == 0;
        r14 = t21;
        r0 = ((r6 * r12) + r4) >> 5;
        r12 = ((r6 * r12) + r4) & 0x1f;
        if (cnd_152b20) goto L_152bf8;
        r1 = ((r1 == 1) ? 2 : r1);
    L_152b44:
        t22 = *G<u32>(r11 + (r1 << 2));
        *G<u32>(r11 + (r1 << 2)) = t22 + 1;
        r0 = t22 + 1;
    L_152b50:
        cnd_152b50 = (s32)(r4 + 1) < (s32)r5;
        r4 = r4 + 1;
        if (cnd_152b50) goto L_152afc;
    L_152b5c:
        t23 = *G<float>(0x5aeba8);
        r0 = 0;
        r1 = fr + 0;
        f0 = t23;
        f1 = t23 * f16;
    L_152b70:
        t24 = *G<u32>(r1 + (r0 << 2));
        r2 = t24;
        f2 = fabsf((f0 - (float)(s32)t24));
        if (!(fabsf((f0 - (float)(s32)t24)) >= f1)) goto L_152cf0;
        t25 = *G<u32>(fr + 0);
        t26 = *G<u32>(fr + 4);
        t27 = *G<u32>(fr + 8);
        t28 = ((((float)(s32)((t26 + t25) + t27) * f17) > f0) ? ((float)(s32)((t26 + t25) + t27) * f17) : f2);
        r0 = t25 - t27;
        r2 = (t26 + t25) + t27;
        r1 = t27;
        f1 = (float)(s32)((t26 + t25) + t27) * f17;
        f3 = fabsf((float)(s32)(t25 - t27));
        f4 = f0 * f19;
        f2 = (!(((float)(s32)((t26 + t25) + t27) * f17) > f0) ? f0 : t28) * f18;
        if (!(fabsf((float)(s32)(t25 - t27)) < (f0 * f19))) goto L_152d10;
        cnd_152be0 = !(fabsf((f1 - f0)) < f2);
        f0 = fabsf((f1 - f0));
        if (cnd_152be0) goto L_152d10;
        goto L_152cfc;
    L_152bf8:
        if (r1 == 1) goto L_152ca8;
        cnd_152c00 = r1 != 2;
        r1 = ((r1 != 2) ? (r1 + 1) : r1);
        if (cnd_152c00) goto L_152b44;
        t29 = *G<float>(0x5aeba8);
        r0 = 0x5aeb98;
        r2 = fr + 0;
        r1 = 0;
        f0 = t29;
        f1 = t29 * f16;
    L_152c20:
        t30 = *G<u32>(r2 + (r1 << 2));
        r0 = t30;
        f2 = fabsf((f0 - (float)(s32)t30));
        if (!(fabsf((f0 - (float)(s32)t30)) >= f1)) goto L_152cb8;
        t31 = *G<u32>(fr + 0);
        t32 = *G<u32>(fr + 4);
        t33 = *G<u32>(fr + 8);
        t34 = ((((float)(s32)((t32 + t31) + t33) * f17) > f0) ? ((float)(s32)((t32 + t31) + t33) * f17) : f2);
        r1 = t31;
        r12 = t32 + t31;
        r2 = t33;
        r0 = t31 - t33;
        f1 = (float)(s32)((t32 + t31) + t33) * f17;
        f3 = fabsf((float)(s32)(t31 - t33));
        f4 = f0 * f19;
        f2 = (!(((float)(s32)((t32 + t31) + t33) * f17) > f0) ? f0 : t34) * f18;
        if (!(fabsf((float)(s32)(t31 - t33)) < (f0 * f19))) goto L_152cd8;
        cnd_152c90 = !(fabsf((f1 - f0)) < f2);
        f0 = fabsf((f1 - f0));
        if (cnd_152c90) goto L_152cd8;
        goto L_152cc4;
    L_152ca8:
        t35 = *G<u32>(fr + 4);
        *G<u32>(fr + 4) = t35 + 1;
        r0 = t35 + 1;
        goto L_152b50;
    L_152cb8:
        cnd_152cb8 = (s32)(r1 + 1) < (s32)3;
        r1 = r1 + 1;
        if (cnd_152cb8) goto L_152c20;
    L_152cc4:
        t36 = (u32)sub_162094(fr + 0, r6, r4, fr + 0x10);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t36;
        r14 = 0;
    L_152cd8:
        t37 = *G<u32>(fr + 8);
        *G<u32>(fr + 0) = t37;
        *G<u32>(fr + 4) = 1;
        *G<u32>(fr + 8) = 0;
        r0 = t37;
        r2 = 1;
        r3 = 0;
        r1 = 1;
        goto L_152b50;
    L_152cf0:
        cnd_152cf0 = (s32)(r0 + 1) < (s32)3;
        r0 = r0 + 1;
        if (cnd_152cf0) goto L_152b70;
    L_152cfc:
        t38 = (u32)sub_162094(fr + 0, r6, r5, fr + 0x10);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t38;
        r14 = 0;
    L_152d10:
        cnd_152d10 = (s32)(r7 + 1) < (s32)r8;
        r7 = r7 + 1;
        if (cnd_152d10) goto L_152a6c;
    }
    t39 = *G<u32>(0x5aebac);
    t40 = *G<u32>(t39 + 4);
    r5 = 0x5aeb98;
    r4 = t39;
    r1 = t40;
    if (t40 == 0) goto L_152e2c;
    t41 = *G<u32>(fr + 0x34);
    t42 = *G<u32>(t41);
    *G<float>(0x608390) = (float)mkd(t42, *G<u32>(t41 + 4));
    t44 = *G<u32>(fr + 0x34);
    t45 = *G<u32>(t44 + 8);
    *G<float>(0x608394) = (float)mkd(t45, *G<u32>(t44 + 0xc));
    t47 = *G<u32>(fr + 0x38);
    t48 = *G<u32>(t47);
    *G<float>(0x6083a0) = (float)mkd(t48, *G<u32>(t47 + 4));
    t50 = *G<u32>(t47 + 8);
    *G<float>(0x6083a4) = (float)mkd(t50, *G<u32>(t47 + 0xc));
    t52 = *G<u32>(fr + 0x3c);
    t53 = *G<u32>(t52);
    *G<float>(0x6083b0) = (float)mkd(t53, *G<u32>(t52 + 4));
    t55 = *G<u32>(t52 + 8);
    *G<float>(0x6083b4) = (float)mkd(t55, *G<u32>(t52 + 0xc));
    t58 = (u32)sub_307734(*G<u32>(r4 + 8), r1, 0x10, 0x16708c);
    t59 = *G<u32>(r5 + 0x14);
    t60 = *G<u32>(fr + 0x40);
    if (t59 != 0) { t61 = *G<u32>(t59 + 4); }
    if (((t59 != 0) ? ((s32)((t59 != 0) ? t61 : t58) > (s32)0) : ((s32)t59 > (s32)0))) { t62 = *G<u32>(t59 + 8); }
    t63 = (((t59 != 0) ? ((s32)((t59 != 0) ? t61 : t58) > (s32)0) : ((s32)t59 > (s32)0)) ? t62 : ((t59 != 0) ? t61 : t58));
    t64 = (((t59 != 0) ? ((s32)((t59 != 0) ? t61 : t58) <= (s32)0) : ((s32)t59 <= (s32)0)) ? 0 : t63);
    *G<u32>(t60) = *G<u32>(t64);
    *G<u32>(t60 + 4) = *G<u32>(t64 + 4);
    *G<u32>(t60 + 8) = *G<u32>(t64 + 8);
    *G<u32>(t60 + 0xc) = *G<u32>(t64 + 0xc);
    t70 = (u32)sub_30A60C(*G<u32>(t59 + 8), 0, 0, 0);
    t71 = (u32)sub_30A60C(t59, 0, 0, 0);
    r0 = 1;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = t59;
L_152df0:
    return r0;
L_152e2c:
    t73 = (u32)sub_30A60C(*G<u32>(r4 + 8), 0, 0, r3);
    t74 = (u32)sub_30A60C(r4, 0, 0, 0);
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_152df0;
}

// 0x152e48: machine-generated draft
// not decompiled yet: sub_190518
GFUNC(0x152e48, u32, sub_152E48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_190518(*G<u32>(0x5408f0), r0);
}

// 0x152e5c: machine-generated draft
// not decompiled yet: sub_40CD80
GFUNC(0x152e5c, u32, sub_152E5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_40CD80(*G<u32>(0x4e64a0));
}

// 0x152e6c: machine-generated draft
GFUNC(0x152e6c, u32, sub_152E6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x152e74: machine-generated draft
// not decompiled yet: sub_307454, sub_307858, sub_307B84, sub_307F4C, sub_308030, sub_308980, sub_30921C, sub_309358, sub_320C24
GFUNC(0x152e74, u32, sub_152E74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_152e74{};
    const Frame fr(16);   // 16 bytes of locals
    cnd_152e74 = r0 != 0x3a;
    r4 = r1;
    r0 = ((r0 != 0x3a) ? 0 : r0);
    if (!(cnd_152e74)) {
        t1 = (u32)sub_320C24(0x1b4, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            t3 = (u32)sub_307858(r0, 0x3a, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            *G<u32>(t3) = 0x4c9d58;
            t4 = (u32)sub_307B84(t3 + 0x100, 0, 1);
            t5 = (u32)sub_308030(t4 + 0x9c);
            t6 = (u32)sub_308980();
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r0 = t6;
            r14 = 0;
            r4 = t5 - 0x19c;
            if (t6 == 4) {
                t7 = (u32)sub_309358(0x3a);
                t8 = (u32)sub_307F4C(r4 + 0x19c, t7);
                t10 = (u32)sub_30921C(r4 + 0x19c, 0x52, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
                t13 = (u32)sub_307454(0x3a);
                r0 = t13;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r0 = r4;
        }
    }
    return r0;
}

// 0x152f30: machine-generated draft
// not decompiled yet: sub_307454, sub_307858, sub_307B84, sub_307F4C, sub_308030, sub_308980, sub_30921C, sub_309358, sub_320C24
GFUNC(0x152f30, u32, sub_152F30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_152f30{};
    const Frame fr(16);   // 16 bytes of locals
    cnd_152f30 = r0 != 0x2f;
    r4 = r1;
    r0 = ((r0 != 0x2f) ? 0 : r0);
    if (!(cnd_152f30)) {
        t1 = (u32)sub_320C24(0x1b4, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            t3 = (u32)sub_307858(r0, 0x2f, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            *G<u32>(t3) = 0x4c9dac;
            t4 = (u32)sub_307B84(t3 + 0x100, 0, 1);
            t5 = (u32)sub_308030(t4 + 0x9c);
            t6 = (u32)sub_308980();
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r0 = t6;
            r14 = 0;
            r4 = t5 - 0x19c;
            if (t6 == 4) {
                t7 = (u32)sub_309358(0x2f);
                t8 = (u32)sub_307F4C(r4 + 0x19c, t7);
                t10 = (u32)sub_30921C(r4 + 0x19c, 0x52, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
                t13 = (u32)sub_307454(0x2f);
                r0 = t13;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r0 = r4;
        }
    }
    return r0;
}

// 0x152fec: machine-generated draft
// not decompiled yet: sub_3072F4, sub_307E9C, sub_320C24
GFUNC(0x152fec, u32, sub_152FEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t4{}, t5{};
    bool cnd_152fec{};
    cnd_152fec = r0 != 5;
    r4 = r1;
    r5 = r2;
    r0 = ((r0 != 5) ? 0 : r0);
    if (!(cnd_152fec)) {
        t1 = (u32)sub_320C24(0x20c, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t4 = (u32)sub_3072F4(r0, 5, *G<u32>(r5), r4, f0, f1, 0, 0, f2, f3);
            *G<u32>(t4) = 0x4c9e00;
            t5 = (u32)sub_307E9C(t4 + 0x64, 4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t5 - 0x64;
            r14 = 0;
        }
    }
    return r0;
}

// 0x153040: machine-generated draft
// not decompiled yet: sub_3079C8, sub_307A3C, sub_307DD0, sub_308980, sub_308F88, sub_309284, sub_30A6B4, sub_320C24
GFUNC(0x153040, u32, sub_153040, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_153040{};
    const Frame fr(56);   // 56 bytes of locals
    cnd_153040 = r0 != 0x12;
    r4 = r1;
    r0 = ((r0 != 0x12) ? 0 : r0);
    if (!(cnd_153040)) {
        t1 = (u32)sub_320C24(0xf4, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307A3C(r0, 0x12, r4);
            *G<u32>(t3) = 0x4c9e24;
            t4 = (u32)sub_308980();
            r5 = r4;
            r2 = 0;
            r1 = 0;
            r0 = t4;
            r3 = 0;
            r14 = 0;
            r4 = t3;
            if (t4 != 4) {
                t5 = (u32)sub_3079C8(r4, 0, 0, r3, f0);
                t6 = (u32)sub_30A6B4(fr + 0x10, r5);
                *G<float>(fr + 4) = 20000.0f;
                *G<float>(fr + 8) = 0.0f;
                *G<float>(fr + 0xc) = 20000.0f;
                t7 = (u32)sub_307DD0(fr + 0x10, fr + 4);
                t8 = (u32)sub_308F88(fr + 0x10);
                t10 = (u32)sub_309284(fr + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t11 = xr.r1;
                r1 = t11;
                r0 = t10;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r0 = r4;
        }
    }
    return r0;
}

// 0x1530ec: machine-generated draft
// not decompiled yet: sub_307A5C, sub_320C24
GFUNC(0x1530ec, u32, sub_1530EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_1530ec{};
    cnd_1530ec = r0 != 0xe;
    r4 = r1;
    r0 = ((r0 != 0xe) ? 0 : r0);
    if (!(cnd_1530ec)) {
        t1 = (u32)sub_320C24(0xf8, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307A5C(r0, 0xe, r4, 0);
            *G<u32>(t3) = 0x4c9f30;
            r2 = 0;
            r3 = 0;
            r1 = 0x4c9f30;
            r0 = t3;
            r14 = 0;
        }
    }
    return r0;
}

// 0x153130: machine-generated draft
// not decompiled yet: sub_307264, sub_3072F4, sub_320C24
GFUNC(0x153130, u32, sub_153130, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_153130{};
    cnd_153130 = r0 != 0x2b;
    r4 = r1;
    r0 = ((r0 != 0x2b) ? 0 : r0);
    if (!(cnd_153130)) {
        t1 = (u32)sub_320C24(0x64, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = *G<u32>(0x4d1810);
            t4 = *G<u32>(0x4ec440);
            t5 = *G<u8>(t4 + 0x324);
            if (t5 == 3) { t6 = *G<u32>(t4 + 0x318); }
            if ((t5 == 3) && (t3 == ((t5 == 3) ? t6 : t5))) { t7 = *G<u32>(t4 + 0x31c); }
            t8 = (((t5 == 3) && (t3 == ((t5 == 3) ? t6 : t5))) ? t7 : (t4 + 0x310));
            if ((t5 != 3) || (t3 != ((t5 == 3) ? t6 : t5))) { t9 = (u32)sub_307264(t8, t3); }
            t10 = (u32)sub_3072F4(r0, 0x2b, (((t5 != 3) || (t3 != ((t5 == 3) ? t6 : t5))) ? t9 : t8), r4, f0, f1, 0, 0, f2, f3);
            *G<u32>(t10) = 0x4c9e8c;
            r5 = r0;
            r1 = 0x4c9e8c;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t10;
        }
    }
    return r0;
}

// 0x1531b0: machine-generated draft
// not decompiled yet: sub_307A3C, sub_307DD8, sub_3080CC, sub_3082D0, sub_3083BC, sub_320C24
GFUNC(0x1531b0, u32, sub_1531B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t2{}, t3{}, t4{}, t7{};
    float t18{};
    bool cnd_1531b0{};
    const Frame fr(32);   // 32 bytes of locals
    cnd_1531b0 = r0 != 0x38;
    r5 = r0;
    r4 = r1;
    r0 = ((r0 != 0x38) ? 0 : r0);
    if (!(cnd_1531b0)) {
        t1 = (u32)sub_320C24(0xf4, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307A3C(r0, r5, r4);
            *G<u32>(t3) = 0x4c9e68;
            *G<float>(fr + 0) = 3500.0f;
            *G<float>(fr + 4) = 0.0f;
            *G<float>(fr + 8) = 3000.0f;
            t4 = (u32)sub_307DD8(r4, fr + 0);
            t7 = (u32)sub_307DD8(*G<u32>(r4 + 0x8c), fr + 0);
            t10 = (u32)sub_3083BC(*G<u32>(r4 + 0x3c), fr + 0, 0);
            t11 = *G<u32>(r4 + 0x3c);
            t13 = (u32)sub_3082D0(*G<u32>(0x5408b0), t11);
            t14 = *G<u32>(r4 + 0x3c);
            t16 = (u32)sub_3080CC(*G<u32>(0x5408b0), t14);
            t17 = xr.r1;
            t18 = xr.s1;
            r1 = t17;
            r2 = 0;
            r0 = t3;
            r3 = 0;
            r14 = 0;
            f1 = t18;
            r5 = t3;
            r6 = 0x5408b0;
        }
    }
    return r0;
}

// 0x153268: machine-generated draft
GFUNC(0x153268, u32, sub_153268, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x153270: machine-generated draft
// not decompiled yet: sub_307A3C, sub_320C24
GFUNC(0x153270, u32, sub_153270, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_153270{};
    cnd_153270 = r0 != 4;
    r4 = r1;
    r0 = ((r0 != 4) ? 0 : r0);
    if (!(cnd_153270)) {
        t1 = (u32)sub_320C24(0xf4, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307A3C(r0, 4, r4);
            *G<u32>(t3) = 0x4ca184;
            r2 = 0;
            r1 = 0x4ca184;
            r0 = t3;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x1532b0: machine-generated draft
// not decompiled yet: sub_307974, sub_308F64, sub_320C24
GFUNC(0x1532b0, u32, sub_1532B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_1532b0{};
    const Frame fr(16);   // 16 bytes of locals
    cnd_1532b0 = r0 != 1;
    r4 = r1;
    r0 = ((r0 != 1) ? 0 : r0);
    if (!(cnd_1532b0)) {
        t1 = (u32)sub_320C24(0x11c, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            t3 = (u32)sub_307974(r0, 1, r4, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            *G<u32>(t3) = 0x4ca240;
            t4 = (u32)sub_308F64(t3 + 0x100);
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r0 = t4 - 0x100;
            r14 = 0;
        }
    }
    return r0;
}

// 0x153310: machine-generated draft
// not decompiled yet: sub_307AA8, sub_307B08, sub_307DD0, sub_308F88, sub_309284, sub_309340, sub_309358, sub_320C24
GFUNC(0x153310, u32, sub_153310, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_153310{};
    const Frame fr(48);   // 48 bytes of locals
    cnd_153310 = r0 != 9;
    r4 = r1;
    r0 = ((r0 != 9) ? 0 : r0);
    if (!(cnd_153310)) {
        t1 = (u32)sub_320C24(0x100, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307B08(r0, 9, r4);
            *G<u32>(t3) = 0x4ca364;
            t4 = (u32)sub_307AA8(9, 0);
            t5 = (u32)sub_309358(9);
            t6 = (u32)sub_309340(fr + 0x10, t5);
            *G<float>(fr + 4) = 3000.0f;
            *G<float>(fr + 8) = 0.0f;
            *G<float>(fr + 0xc) = 2758.0f;
            t7 = (u32)sub_307DD0(fr + 0x10, fr + 4);
            t8 = (u32)sub_308F88(fr + 0x10);
            t10 = (u32)sub_309284(fr + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t11 = xr.r1;
            r2 = 0;
            r1 = t11;
            r0 = t3;
            r3 = 0;
            r14 = 0;
            r4 = t3;
        }
    }
    return r0;
}

// 0x1533c0: machine-generated draft
// not decompiled yet: sub_307A3C, sub_307DD8, sub_3080CC, sub_3082D0, sub_3083BC, sub_320C24
GFUNC(0x1533c0, u32, sub_1533C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t2{}, t3{}, t4{}, t7{};
    float t18{};
    bool cnd_1533c0{};
    const Frame fr(32);   // 32 bytes of locals
    cnd_1533c0 = r0 != 1;
    r5 = r0;
    r4 = r1;
    r0 = ((r0 != 1) ? 0 : r0);
    if (!(cnd_1533c0)) {
        t1 = (u32)sub_320C24(0xf4, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307A3C(r0, r5, r4);
            *G<u32>(t3) = 0x4ca518;
            *G<float>(fr + 0) = 3000.0f;
            *G<float>(fr + 4) = 0.0f;
            *G<float>(fr + 8) = 3000.0f;
            t4 = (u32)sub_307DD8(r4, fr + 0);
            t7 = (u32)sub_307DD8(*G<u32>(r4 + 0x8c), fr + 0);
            t10 = (u32)sub_3083BC(*G<u32>(r4 + 0x3c), fr + 0, 0);
            t11 = *G<u32>(r4 + 0x3c);
            t13 = (u32)sub_3082D0(*G<u32>(0x5408b0), t11);
            t14 = *G<u32>(r4 + 0x3c);
            t16 = (u32)sub_3080CC(*G<u32>(0x5408b0), t14);
            t17 = xr.r1;
            t18 = xr.s1;
            r1 = t17;
            r2 = 0;
            r0 = t3;
            r3 = 0;
            r14 = 0;
            f1 = t18;
            r5 = t3;
            r6 = 0x5408b0;
        }
    }
    return r0;
}

// 0x153474: machine-generated draft
// not decompiled yet: sub_3077C0, sub_3079C8, sub_307A3C, sub_307ADC, sub_307DD8, sub_3080CC, sub_3082D0, sub_3083BC, sub_30A218, sub_320C24
GFUNC(0x153474, u32, sub_153474, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t16{}, t17{}, t19{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t5{}, t6{}, t7{};
    float t47{}, t48{}, t49{}, t50{}, t51{};
    bool cnd_15349c{};
    const Frame fr(40);   // 40 bytes of locals
    r4 = r1;
    if (r0 == 1) goto L_1534d4;
    r6 = 0xa8654391;
    if (r0 == 2) goto L_15360c;
    if (r0 == 3) goto L_1536b4;
    cnd_15349c = r0 != 4;
    r0 = ((r0 != 4) ? 0 : r0);
    if (!(cnd_15349c)) {
        t1 = (u32)sub_320C24(0xf4, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307A3C(r0, 4, r4);
            *G<u32>(t3) = 0x4c89f8;
            r2 = 0;
            r1 = 0x4c89f8;
            r0 = t3;
            r3 = 0;
            r14 = 0;
        }
    }
L_1534cc:
    return r0;
L_1534d4:
    t4 = (u32)sub_320C24(0xf4, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_1534cc;
    t6 = (u32)sub_307A3C(r0, 1, r4);
    *G<u32>(t6) = 0x4ca53c;
    *G<float>(fr + 0) = 6250.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 5250.0f;
    t7 = (u32)sub_307DD8(r4, fr + 0);
    t10 = (u32)sub_3083BC(*G<u32>(r4 + 0x3c), fr + 0, 0);
    t12 = (u32)sub_307DD8(*G<u32>(r4 + 0x8c), fr + 0xc);
    t14 = *G<u32>(r4 + 0x3c);
    t16 = (u32)sub_3082D0(*G<u32>(0x5408b0), t14);
    t17 = *G<u32>(r4 + 0x3c);
    t19 = (u32)sub_3080CC(*G<u32>(0x5408b0), t17);
    t22 = (u32)sub_307ADC(5);
    t23 = xr.r1;
    r2 = 0;
    r1 = t23;
    r0 = t22;
    r3 = 0;
    r14 = 0;
    r5 = t6;
    r6 = 0x5408b0;
    if (t22 != 0) {
        t24 = (u32)sub_307ADC(6);
        t25 = xr.r1;
        r0 = t24;
        r1 = t25;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t24 != 0) {
            t26 = (u32)sub_307ADC(7);
            t27 = xr.r1;
            r0 = t26;
            r1 = t27;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t26 != 0) {
                t28 = (u32)sub_307ADC(8);
                t29 = xr.r1;
                r0 = t28;
                r1 = t29;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t28 != 0) {
                    t30 = (u32)sub_307ADC(9);
                    t31 = xr.r1;
                    r0 = t30;
                    r1 = t31;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t30 != 0) {
                        t32 = (u32)sub_307ADC(0xa);
                        t33 = xr.r1;
                        r0 = t32;
                        r1 = t33;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t32 != 0) {
                            t34 = (u32)sub_3079C8(r5, 1, 0, r3, f0);
                            t36 = (u32)sub_307DD8(*G<u32>(r4 + 0x8c), fr + 0);
                            t37 = xr.r1;
                            r1 = t37;
                            r0 = t36;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            goto L_1536a8;
                        }
                    }
                }
            }
        }
    }
    t38 = (u32)sub_3079C8(r5, 0, 0, r3, f0);
    r1 = 0;
    r0 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1536a8;
L_15360c:
    t39 = (u32)sub_320C24(0xf4, 0, 0, r3);
    t40 = xr.r1;
    r0 = t39;
    r1 = t40;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t39 == 0) goto L_1534cc;
    t41 = (u32)sub_307A3C(r0, 2, r4);
    *G<u32>(t41) = 0x4ca560;
    t42 = (u32)sub_3077C0(0x32, 0);
    r2 = 0;
    r1 = 0;
    r0 = t42;
    r3 = 0;
    r14 = 0;
    r5 = t41;
    if (t42 != 0x2e) {
        if (r0 == 0x2f) goto L_15367c;
        if (r0 == 0x30) goto L_15368c;
        if (r0 != 0x31) goto L_1536a8;
        goto L_15369c;
    }
    *G<u32>(r4 + 0x78) = r6;
    *G<u32>(r4 + 0x7c) = 0x5b738948;
    r0 = 0x5b738948;
    r4 = r4 + 0x78;
    goto L_1536a8;
L_15367c:
    *G<u32>(r4 + 0x78) = r6;
    *G<u32>(r4 + 0x7c) = 0x89eb102b;
    r0 = 0x89eb102b;
    r4 = r4 + 0x78;
    goto L_1536a8;
L_15368c:
    *G<u32>(r4 + 0x78) = r6;
    *G<u32>(r4 + 0x7c) = 0x59b86eee;
    r0 = 0x59b86eee;
    r4 = r4 + 0x78;
    goto L_1536a8;
L_15369c:
    *G<u32>(r4 + 0x78) = r6;
    *G<u32>(r4 + 0x7c) = 0xcad26ef;
    r0 = 0xcad26ef;
    r4 = r4 + 0x78;
L_1536a8:
    return r5;
L_1536b4:
    t43 = (u32)sub_320C24(0xf4, 0, 0, r3);
    t44 = xr.r1;
    r0 = t43;
    r1 = t44;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t43 == 0) goto L_1534cc;
    t45 = (u32)sub_307A3C(r0, 3, r4);
    *G<u32>(t45) = 0x4ca584;
    t46 = (u32)sub_30A218(1);
    t47 = *G<float>(0x4d1848);
    t48 = *G<float>(0x4d184c);
    t49 = *G<float>(0x4d1850);
    t50 = *G<float>(0x4d1854);
    t51 = *G<float>(0x4d1858);
    *G<float>(fr + 0) = t47;
    *G<float>(fr + 4) = t48;
    *G<float>(fr + 8) = t49;
    *G<float>(fr + 0xc) = t50;
    *G<float>(fr + 0x10) = t51;
    *G<u32>(r4 + 0x78) = r6;
    *G<u32>(r4 + 0x7c) = *G<u32>((fr + 0) + (t46 << 2));
    return t45;
}

// 0x153744: machine-generated draft
// not decompiled yet: sub_153744, sub_306730, sub_306F78
GFUNC(0x153744, u32, sub_153744, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_153744{};
    t1 = *G<u32>(0x540a30);
    t2 = (u32)sub_306F78(t1, r0, 0, r3, f0, f1);
    t3 = (u32)sub_306730(t1, r0, r1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = *G<u32>(r0 + 0x14);
    cnd_153744 = t4 == (r0 + 0x14);
    r4 = t4;
    r6 = r1;
    r5 = r0 + 0x10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = r0 + 0x14;
    r1 = 0;
    if (!(cnd_153744)) {
    L_153788:
        t5 = (u32)sub_153744(r4 - 4, r6, 0, r3, f0, f1);
        t6 = *G<u32>(r4);
        r0 = r5 + 4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t6;
        if (t6 != (r5 + 4)) goto L_153788;
    }
    return r0;
}

// 0x1537ac: machine-generated draft
// not decompiled yet: sub_31C1A4, sub_31DFD0
GFUNC(0x1537ac, u32, sub_1537AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{};
    u32 t1{}, t2{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t4{}, t5{}, t6{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t7{}, t8{}, t9{};
    bool cnd_153834{};
    const Frame fr(240);   // 240 bytes of locals
    t1 = (u32)sub_31C1A4(fr + 0x40, 0x4b6ab8, 0x88, r3);
    *G<u32>(fr + 0xc8) = 0;
    t2 = *G<u8>(0x540e17);
    r4 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0xffffffff;
    r6 = 0x22;
    r0 = t2;
    if (t2 == 0) {
        t3 = *G<u8>(0x540e16);
        r7 = 0x540e16;
        r0 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t5 = xr.r1;
            *G<u8>(r7) = 0;
            r0 = 0;
            r1 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    r2 = 0;
    r11 = fr + 0x40;
    r0 = fr + 0;
    r3 = 0x3c;
L_15381c:
    t6 = *G<u32>(r11 + (r2 << 2));
    r12 = t6;
    if (t6 == r4) {
        return r2 + 7;
    }
    t7 = *G<float>(0x4b6b40);
    t8 = *G<float>(0x4b6b44);
    t9 = *G<float>(0x4b6b48);
    t10 = *G<float>(0x4b6b4c);
    t11 = *G<float>(0x4b6b50);
    t12 = *G<float>(0x4b6b54);
    t13 = *G<float>(0x4b6b58);
    t14 = *G<float>(0x4b6b5c);
    *G<float>(fr + 0) = t7;
    *G<float>(fr + 4) = t8;
    *G<float>(fr + 8) = t9;
    *G<float>(fr + 0xc) = t10;
    *G<float>(fr + 0x10) = t11;
    *G<float>(fr + 0x14) = t12;
    *G<float>(fr + 0x18) = t13;
    *G<float>(fr + 0x1c) = t14;
    t15 = *G<float>(0x4b6b60);
    t16 = *G<float>(0x4b6b64);
    t17 = *G<float>(0x4b6b68);
    t18 = *G<float>(0x4b6b6c);
    t19 = *G<float>(0x4b6b70);
    t20 = *G<float>(0x4b6b74);
    t21 = *G<float>(0x4b6b78);
    t22 = *G<float>(0x4b6b7c);
    *G<float>(fr + 0x20) = t15;
    *G<float>(fr + 0x24) = t16;
    *G<float>(fr + 0x28) = t17;
    *G<float>(fr + 0x2c) = t18;
    *G<float>(fr + 0x30) = t19;
    *G<float>(fr + 0x34) = t20;
    *G<float>(fr + 0x38) = t21;
    *G<float>(fr + 0x3c) = t22;
    t23 = *G<u32>(r0 + (((r4 ^ r12) & 0xf) << 2));
    t24 = *G<u32>(r0 + (r3 & ((r4 ^ r12) >> 2)));
    t25 = *G<u32>(r0 + (r3 & ((r4 ^ r12) >> 6)));
    t26 = *G<u32>(r0 + (r3 & ((r4 ^ r12) >> 0xa)));
    t27 = *G<u32>(r0 + (r3 & ((r4 ^ r12) >> 0xe)));
    t28 = *G<u32>(r0 + (r3 & ((r4 ^ r12) >> 0x12)));
    t29 = *G<u32>(r0 + (r3 & ((r4 ^ r12) >> 0x16)));
    t30 = *G<u32>(r0 + (((r4 ^ r12) >> 0x1c) << 2));
    t31 = (s32)r5 > (s32)(t30 + (((((t23 + t24) + (t25 + t26)) + t27) + t28) + t29));
    t32 = ((t31 != 0) ? (r2 + 7) : (t30 + (((((t23 + t24) + (t25 + t26)) + t27) + t28) + t29)));
    if (t31 != 0) { *G<u32>(fr + 0xc8) = t32; }
    cnd_153834 = (s32)(r2 + 1) < (s32)r6;
    r1 = t32;
    r10 = t27;
    r7 = t29;
    f0 = t15;
    f1 = t16;
    f2 = t17;
    f3 = t18;
    f4 = t19;
    f5 = t20;
    f6 = t21;
    f7 = t22;
    r8 = r3 & ((r4 ^ r12) >> 0x16);
    r9 = t28;
    r14 = r3 & ((r4 ^ r12) >> 0x12);
    r2 = r2 + 1;
    r12 = ((((t23 + t24) + (t25 + t26)) + t27) + t28) + t29;
    if (cnd_153834) goto L_15381c;
    return *G<u32>(fr + 0xc8);
}

// 0x1538ec: machine-generated draft
// not decompiled yet: sub_1697C0, sub_30663C, sub_306698, sub_3066F0, sub_307C38, sub_307E9C, sub_3084E0, sub_308980, sub_30A218, sub_320C24
GFUNC(0x1538ec, u32, sub_1538EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_1539e4{}, cnd_153a54{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_308980();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        if (r0 != 1) goto L_153a6c;
        goto L_15392c;
    }
    t2 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t3 = xr.r1;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) {
        t4 = (u32)sub_3066F0(r0);
        *G<u32>(t4) = 0x4cd0a0;
        r0 = t4;
        r1 = 0x4cd0a0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_153928:
    return r0;
L_15392c:
    t5 = (u32)sub_30A218(4);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 == 2) goto L_153a04;
    t6 = (u32)sub_3084E0();
    r4 = 0;
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t6 > 0) ? 0x530640 : r6);
    if (t6 <= 0) goto L_153a6c;
L_153954:
    t8 = (u32)sub_1697C0(*G<u32>(r6) + 0x54, r4);
    r1 = r4;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 == 0) goto L_153a54;
    t9 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t10 = xr.r1;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 == 0) goto L_153928;
    *G<u32>(fr + 0) = 0;
    t11 = (u32)sub_306698(r0, 0x1000000, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u8>(t11 + 0xd5) = 0;
    *G<u32>(t11) = 0x4c844c;
    *G<u8>(t11 + 0xd6) = 0;
    *G<u8>(t11 + 0xd7) = 0;
    t12 = (u32)sub_3084E0();
    r4 = 0;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t12;
    r14 = 0;
    r5 = t11;
    r7 = ((t12 > 0) ? 1 : r7);
    if (t12 <= 0) goto L_1539fc;
L_1539c4:
    t14 = (u32)sub_30663C(*G<u32>(r6) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 == 0) goto L_153a40;
L_1539e4:
    t15 = (u32)sub_3084E0();
    cnd_1539e4 = t15 > ((r4 + 1) & 0xff);
    r0 = t15;
    r4 = (r4 + 1) & 0xff;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (cnd_1539e4) goto L_1539c4;
L_1539fc:
    return r5;
L_153a04:
    t16 = (u32)sub_320C24(0x1d8, 0, 0, r3);
    t17 = xr.r1;
    r0 = t16;
    r1 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 == 0) goto L_153928;
    t18 = (u32)sub_307E9C(r0, 2, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t18) = 0x4c77dc;
    t19 = (u32)sub_307C38(t18 + 0x1a8);
    t20 = (u32)sub_307C38(t19 + 0x18);
    return t20 - 0x1c0;
L_153a40:
    if (r4 == 0) { *G<u8>(r5 + 0xd5) = r7; }
    if (r4 == 0) goto L_1539e4;
    *G<u8>(r5 + 0xd6) = r7;
    goto L_1539fc;
L_153a54:
    t21 = (u32)sub_3084E0();
    cnd_153a54 = t21 > ((r4 + 1) & 0xff);
    r0 = t21;
    r4 = (r4 + 1) & 0xff;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (cnd_153a54) goto L_153954;
L_153a6c:
    return 0;
}

// 0x153a84: machine-generated draft
// not decompiled yet: sub_306590, sub_306698, sub_3066F0, sub_307E9C, sub_308980, sub_309370, sub_30A218, sub_320C24
GFUNC(0x153a84, u32, sub_153A84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_30A218(6);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if (t1 == 2) {
        t2 = (u32)sub_306590(0);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 0) goto L_153ad8;
    }
    t3 = (u32)sub_308980();
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    switch (t3) {
        case 0: goto L_153b18;
        case 1: goto L_153b40;
        case 2: goto L_153b98;
        case 3: goto L_153bec;
        case 4: goto L_153bd8;
    }
    goto L_153bec;
L_153ad8:
    t4 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        *G<u32>(fr + 0) = r4;
        *G<u32>(fr + 4) = r4;
        *G<u32>(fr + 8) = r4;
        t6 = (u32)sub_309370(r0, 0x57, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
        *G<u32>(t6) = 0x4ca7b0;
        r3 = 0;
        r2 = 0;
        r1 = 0x4ca7b0;
        r0 = t6;
        r14 = 0;
    }
L_153b10:
    return r0;
L_153b18:
    t7 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t8 = xr.r1;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_153b10;
    t9 = (u32)sub_3066F0(r0);
    *G<u32>(t9) = 0x4cd0c0;
    return t9;
L_153b40:
    t10 = (u32)sub_30A218(7);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 != 2) goto L_153bec;
    t11 = (u32)sub_320C24(0x1a8, 0, 0, r3);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) goto L_153b10;
    t13 = (u32)sub_307E9C(r0, 2, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t13) = 0x4c77fc;
    t15 = *G<u32>(*G<u32>(0x5361e4) + 0x14);
    *G<u8>(t15 + 6) = *G<u8>(t15 + 6) & 0xfffffff7;
    return t13;
L_153b98:
    t17 = (u32)sub_30A218(7);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 != 2) goto L_153bec;
    t18 = (u32)sub_320C24(0x1a8, 0, 0, r3);
    t19 = xr.r1;
    r0 = t18;
    r1 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 == 0) goto L_153b10;
    t20 = (u32)sub_307E9C(r0, 2, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t20) = 0x4cab7c;
    return t20;
L_153bd8:
    t21 = (u32)sub_30A218(8);
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 == 2) goto L_153bf8;
L_153bec:
    return 0;
L_153bf8:
    t22 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t23 = xr.r1;
    r0 = t22;
    r1 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t22 == 0) goto L_153b10;
    *G<u32>(fr + 0) = r4;
    t24 = (u32)sub_306698(r0, 0x1000000, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t24) = 0x4c8b2c;
    return t24;
}

// 0x153b10: machine-generated draft
GFUNC(0x153b10, u32, sub_153B10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x153c48: machine-generated draft
// not decompiled yet: sub_3066F0, sub_307B84, sub_307E9C, sub_308980, sub_308D0C, sub_308F3C, sub_30A218, sub_320C24
GFUNC(0x153c48, u32, sub_153C48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_308980();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        if (r0 != 1) goto L_153c9c;
        goto L_153c88;
    }
    t2 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t3 = xr.r1;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) {
        t4 = (u32)sub_3066F0(r0);
        *G<u32>(t4) = 0x4cd0e0;
        r0 = t4;
        r1 = 0x4cd0e0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_153c84:
    return r0;
L_153c88:
    t5 = (u32)sub_30A218(9);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 == 2) goto L_153ca4;
L_153c9c:
    return 0;
L_153ca4:
    t6 = (u32)sub_320C24(0x264, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_153c84;
    t8 = (u32)sub_307E9C(r0, 2, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t8) = 0x4c781c;
    t9 = (u32)sub_307B84(t8 + 0x1a8, 0, 1);
    t10 = (u32)sub_308F3C(t9 + 0x9c);
    t11 = (u32)sub_308D0C(t10, 0x2cf, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t10 - 0x244;
}

// 0x153d08: machine-generated draft
// not decompiled yet: sub_306698, sub_3066F0, sub_307B84, sub_307C38, sub_307E9C, sub_308030, sub_308980, sub_308D0C, sub_30A218, sub_31F1A0, sub_320C24
GFUNC(0x153d08, u32, sub_153D08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_153e48{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_308980();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        if (r0 == 1) goto L_153d50;
        if (r0 != 2) goto L_153dd0;
        goto L_153d94;
    }
    t2 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t3 = xr.r1;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) {
        t4 = (u32)sub_3066F0(r0);
        *G<u32>(t4) = 0x4cd100;
        r0 = t4;
        r1 = 0x4cd100;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_153d4c:
    return r0;
L_153d50:
    t5 = (u32)sub_30A218(0xa);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 != 2) goto L_153dd0;
    t6 = (u32)sub_320C24(0x1c0, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_153d4c;
    t8 = (u32)sub_307E9C(r0, 2, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t8) = 0x4c783c;
    t9 = (u32)sub_308030(t8 + 0x1a8);
    return t9 - 0x1a8;
L_153d94:
    t10 = (u32)sub_30A218(0x1c);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 2) goto L_153dd8;
    t11 = (u32)sub_30A218(0x1b);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if (t11 == 2) goto L_153e78;
    t12 = (u32)sub_30A218(0x1a);
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 2) goto L_153edc;
L_153dd0:
    return 0;
L_153dd8:
    t13 = (u32)sub_320C24(0x2ec, 0, 0, r3);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_153d4c;
    t15 = (u32)sub_307E9C(r0, 2, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t15) = 0x4c785c;
    t16 = (u32)sub_307C38(t15 + 0x1a8);
    t17 = (u32)sub_307C38(t16 + 0x18);
    t18 = (u32)sub_307C38(t17 + 0x18);
    t19 = (u32)sub_307B84(t18 + 0x18, 0, 1);
    t20 = (u32)sub_31F1A0(t19 + 0x9c, 0x308f3c, 0x20, 3);
    r1 = 0;
    r0 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x2cf;
    r5 = t20 - 0x28c;
    r4 = 0;
L_153e48:
    t21 = (u32)sub_308D0C((r5 + (r4 << 5)) + 0x28c, r6, 1, 0, f0, f1, 0, 0, f2, f3);
    t22 = xr.r1;
    cnd_153e48 = ((r4 + 1) & 0xff) < 3;
    r3 = 0;
    r0 = r4 + 1;
    r2 = 0;
    r1 = t22;
    r14 = 0;
    r4 = (r4 + 1) & 0xff;
    if (cnd_153e48) goto L_153e48;
    return r5;
L_153e78:
    t23 = (u32)sub_320C24(0x1bc, 0, 0, r3);
    t24 = xr.r1;
    r0 = t23;
    r1 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t23 == 0) goto L_153d4c;
    *G<u32>(fr + 0) = r4;
    t25 = (u32)sub_306698(r0, 0x1000000, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t25) = 0x4c7e24;
    t26 = (u32)sub_307C38(t25 + 0xd8);
    t27 = (u32)sub_307C38(t26 + 0x18);
    t28 = (u32)sub_307C38(t27 + 0x18);
    t29 = (u32)sub_307B84(t28 + 0x18, 0, 1);
    return t29 - 0x120;
L_153edc:
    t30 = (u32)sub_320C24(0x1bc, 0, 0, r3);
    t31 = xr.r1;
    r0 = t30;
    r1 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t30 == 0) goto L_153d4c;
    *G<u32>(fr + 0) = r4;
    t32 = (u32)sub_306698(r0, 0x1000000, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t32) = 0x4c787c;
    t33 = (u32)sub_307C38(t32 + 0xd8);
    t34 = (u32)sub_307C38(t33 + 0x18);
    t35 = (u32)sub_307C38(t34 + 0x18);
    t36 = (u32)sub_307B84(t35 + 0x18, 0, 1);
    return t36 - 0x120;
}

// 0x153f5c: machine-generated draft
// not decompiled yet: sub_3066F0, sub_307B84, sub_307E9C, sub_308980, sub_308D0C, sub_308F3C, sub_30A218, sub_320C24
GFUNC(0x153f5c, u32, sub_153F5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_308980();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        if ((r0 != 1) && (r0 != 2)) goto L_153fb4;
        goto L_153fa0;
    }
    t2 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t3 = xr.r1;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) {
        t4 = (u32)sub_3066F0(r0);
        *G<u32>(t4) = 0x4cd120;
        r0 = t4;
        r1 = 0x4cd120;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_153f9c:
    return r0;
L_153fa0:
    t5 = (u32)sub_30A218(0xb);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 == 2) goto L_153fbc;
L_153fb4:
    return 0;
L_153fbc:
    t6 = (u32)sub_320C24(0x264, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_153f9c;
    t8 = (u32)sub_307E9C(r0, 2, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t8) = 0x4c789c;
    t9 = (u32)sub_307B84(t8 + 0x1a8, 0, 1);
    t10 = (u32)sub_308F3C(t9 + 0x9c);
    t11 = (u32)sub_308D0C(t10, 0x2cf, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t10 - 0x244;
}

// 0x154020: machine-generated draft
// not decompiled yet: sub_306528, sub_3066F0, sub_307B84, sub_307C38, sub_307E9C, sub_307FB0, sub_308030, sub_308980, sub_308D0C, sub_308F3C, sub_30A218, sub_320C24
GFUNC(0x154020, u32, sub_154020, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_308980();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        r5 = 0x2cf;
        if ((r0 == 1) || (r0 == 2)) goto L_154070;
        if (r0 == 4) goto L_15412c;
        goto L_154140;
    }
    t2 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t3 = xr.r1;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) {
        t4 = (u32)sub_3066F0(r0);
        *G<u32>(t4) = 0x4cd140;
        r0 = t4;
        r1 = 0x4cd140;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_15406c:
    return r0;
L_154070:
    t5 = (u32)sub_30A218(0xe);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 != 2) goto L_154140;
    t6 = (u32)sub_320C24(0x294, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_15406c;
    t8 = (u32)sub_307E9C(r0, 2, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t8) = 0x4c78bc;
    t9 = (u32)sub_308F3C(t8 + 0x1a8);
    t10 = (u32)sub_307B84(t9 + 0x20, 0, 1);
    t11 = (u32)sub_308030(t10 + 0x9c);
    t12 = (u32)sub_308030(t11 + 0x18);
    t13 = (u32)sub_308D0C(t12 - 0xd4, r5, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 2;
    t15 = (u32)sub_307FB0(t12 - 0x18, 0x1d37838b, 0x95106400, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 2;
    t16 = (u32)sub_307FB0(t12, 0x15be1ad4, 0xa735e400, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t12 - 0x27c;
    r5 = 2;
    goto L_1541b0;
L_15412c:
    t17 = (u32)sub_30A218(0x1d);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 == 2) goto L_154148;
L_154140:
    return 0;
L_154148:
    t18 = (u32)sub_320C24(0x27c, 0, 0, r3);
    t19 = xr.r1;
    r0 = t18;
    r1 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 == 0) goto L_15406c;
    t20 = (u32)sub_307E9C(r0, 2, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t20) = 0x4c8490;
    t21 = (u32)sub_307C38(t20 + 0x1a8);
    t22 = (u32)sub_308F3C(t21 + 0x18);
    t23 = (u32)sub_307B84(t22 + 0x20, 0, 1);
    t24 = (u32)sub_306528(t23 - 0x38, 0xa4);
    t25 = (u32)sub_308D0C(t23 - 0x20, r5, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t26 = xr.r1;
    r1 = t26;
    r0 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t23 - 0x1e0;
L_1541b0:
    return r4;
}

// 0x1541d8: machine-generated draft
// not decompiled yet: sub_1B4868, sub_1E67B0, sub_3064A4, sub_3064F0, sub_306500, sub_306510, sub_306698, sub_3066F0, sub_307B84, sub_307DD0, sub_307E9C, sub_307F4C, sub_308030, sub_308980, sub_308C28, sub_308CEC, sub_308D0C, sub_308F3C, sub_309358, sub_309370, sub_30A218, sub_320C24
GFUNC(0x1541d8, u32, sub_1541D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t34{}, t35{}, t36{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t32{}, t33{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_308980();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        if (r0 != 2) goto L_15423c;
        goto L_154228;
    }
    t2 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t3 = xr.r1;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) {
        t4 = (u32)sub_3066F0(r0);
        *G<u32>(t4) = 0x4cd160;
        r0 = t4;
        r1 = 0x4cd160;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_15421c:
    return r0;
L_154228:
    t5 = (u32)sub_30A218(0xf);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 == 2) goto L_1542a0;
L_15423c:
    t6 = (u32)sub_306510();
    r0 = 0x26dbb295;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t6;
    r5 = 0;
    if (t6 != 0x26dbb295) goto L_1542e8;
    t7 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t8 = xr.r1;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_15421c;
    *G<u32>(fr + 0) = r5;
    t9 = (u32)sub_306698(r0, 0x1000000, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t9) = 0x4c78dc;
    t10 = (u32)sub_306500(0);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t10;
    r14 = 0;
    r4 = t9;
    goto L_1543d8;
L_1542a0:
    t11 = (u32)sub_320C24(0x25c, 0, 0, r3);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) goto L_15421c;
    t13 = (u32)sub_307E9C(r0, 2, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t13) = 0x4c78fc;
    t14 = (u32)sub_308030(t13 + 0x1a8);
    t15 = (u32)sub_307B84(t14 + 0x18, 0, 1);
    return t15 - 0x1c0;
L_1542e8:
    t16 = (u32)sub_3064F0();
    r0 = ((t16 != 0) ? 1 : t16);
    r14 = 0;
    r2 = 0xd7e471e1;
    r1 = 0x889897b1;
    f16 = 0.0f;
    if (r4 != 0xd7e471e1) goto L_1543e8;
    if (r0 == 0) goto L_15443c;
    t17 = (u32)sub_320C24(0xf8, 0, 0, r3);
    t18 = xr.r1;
    r0 = t17;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 == 0) goto L_15421c;
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t19 = (u32)sub_309370(r0, 0xe, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(t19) = 0x4c9274;
    t20 = (u32)sub_308F3C(t19 + 0xd8);
    t21 = (u32)sub_309358(0xe);
    t22 = (u32)sub_307F4C(t20 - 0xc8, t21);
    *G<float>(fr + 0xc) = 7250.0f;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = 3850.0f;
    t24 = (u32)sub_307DD0(t20 - 0xc8, fr + 0xc);
    *G<u32>(fr + 0) = 1;
    t25 = (u32)sub_3064A4(t20 - 0xc8, 0, 0, 0, f16, 0.10000000149011612f, *G<u32>(fr + 0));
    t26 = (u32)sub_308CEC(t20 - 0xc8, 1);
    t27 = (u32)sub_308C28(t20 - 0xc8, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t29 = (u32)sub_308D0C(t20, 0x2cf, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t30 = xr.r1;
    r3 = 0;
    r2 = 0;
    r1 = t30;
    r0 = t29;
    r14 = 0;
    r4 = t20 - 0xd8;
L_1543d8:
    return r4;
L_1543e8:
    if (r4 == r1) {
        t31 = (u32)sub_1B4868();
        t32 = *G<float>(t31);
        t33 = *G<float>(t31 + 8);
        r0 = t31;
        r14 = 0;
        f0 = t32;
        f1 = t33;
        if (!((t32 == f16) && ((t32 == f16) && (t33 == f16)))) {
            t34 = (u32)sub_320C24(0x10, 0, 0, r3);
            t35 = xr.r1;
            r0 = t34;
            r1 = t35;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t34 == 0) goto L_15421c;
            t36 = (u32)sub_1E67B0(r0);
            *G<u32>(t36) = 0x4c7e44;
            return t36;
        }
    }
L_15443c:
    return 0;
}

// 0x154480: machine-generated draft
// not decompiled yet: sub_306698, sub_3066F0, sub_307B40, sub_307E9C, sub_308980, sub_308D0C, sub_308EA4, sub_308F3C, sub_30A218, sub_320C24
GFUNC(0x154480, u32, sub_154480, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_308EA4(8, 0);
    t2 = xr.r1;
    r1 = t2;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) goto L_1544ec;
    t3 = (u32)sub_308EA4(0x17, 1);
    t4 = xr.r1;
    r1 = t4;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 == 0) goto L_1544ec;
    t5 = (u32)sub_320C24(0x30, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 != 0) {
        t7 = (u32)sub_307B40(r0, 0x1000000);
        *G<u32>(t7) = 0x4c7ee4;
        t8 = (u32)sub_308F3C(t7 + 0x10);
        t9 = (u32)sub_308D0C(t8, 0x2d7, 1, 0, f0, f1, 0, 0, f2, f3);
        t10 = xr.r1;
        r1 = t10;
        r0 = t8 - 0x10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t8 - 0x10;
    }
L_1544e8:
    return r0;
L_1544ec:
    t11 = (u32)sub_308980();
    r0 = t11;
    r1 = 0x4cd178;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r4 = 0x4cd180;
    switch (t11) {
        case 0: goto L_154528;
        case 1: goto L_154540;
        case 2: goto L_154650;
        case 3: goto L_154564;
        case 4: goto L_1545ac;
        case 5: goto L_1545f4;
        case 6: goto L_15463c;
    }
    goto L_154650;
L_154528:
    t12 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 0) goto L_1544e8;
    goto L_154554;
L_154540:
    t14 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t15 = xr.r1;
    r0 = t14;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 == 0) goto L_1544e8;
L_154554:
    t16 = (u32)sub_3066F0(r0);
    *G<u32>(t16) = r4;
    return t16;
L_154564:
    t17 = (u32)sub_30A218(0x11);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 != 2) goto L_154650;
    t18 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t19 = xr.r1;
    r0 = t18;
    r1 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 == 0) goto L_1544e8;
    *G<u32>(fr + 0) = r5;
    t20 = (u32)sub_306698(r0, 0x1000000, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t20) = 0x4c7e64;
    return t20;
L_1545ac:
    t21 = (u32)sub_30A218(0x13);
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 != 2) goto L_154650;
    t22 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t23 = xr.r1;
    r0 = t22;
    r1 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t22 == 0) goto L_1544e8;
    *G<u32>(fr + 0) = r5;
    t24 = (u32)sub_306698(r0, 0x1000000, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t24) = 0x4c7e84;
    return t24;
L_1545f4:
    t25 = (u32)sub_30A218(0x12);
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 != 2) goto L_154650;
    t26 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t27 = xr.r1;
    r0 = t26;
    r1 = t27;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t26 == 0) goto L_1544e8;
    *G<u32>(fr + 0) = r5;
    t28 = (u32)sub_306698(r0, 0x1000000, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t28) = 0x4c7ea4;
    return t28;
L_15463c:
    t29 = (u32)sub_30A218(0x14);
    r0 = t29;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t29 == 2) goto L_154658;
L_154650:
    return 0;
L_154658:
    t30 = (u32)sub_320C24(0x1a8, 0, 0, r3);
    t31 = xr.r1;
    r0 = t30;
    r1 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t30 == 0) goto L_1544e8;
    t32 = (u32)sub_307E9C(r0, 2, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t32) = 0x4c7ec4;
    return t32;
}

// 0x15469c: machine-generated draft
// not decompiled yet: sub_306494, sub_306510, sub_306698, sub_3066F0, sub_307B40, sub_307B84, sub_3085D8, sub_308710, sub_308980, sub_308F64, sub_30A218, sub_320C24
GFUNC(0x15469c, u32, sub_15469C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1547a0{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_308980();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        r4 = 0;
        if (r0 == 1) goto L_154728;
        if (r0 != 2) goto L_154784;
        goto L_154770;
    }
    t2 = (u32)sub_320C24(0xf4, 0, 0, r3);
    t3 = xr.r1;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) {
        t4 = (u32)sub_3066F0(r0);
        *G<u32>(t4) = 0x4cd1a0;
        t5 = (u32)sub_308F64(t4 + 0xd8);
        t6 = (u32)sub_306494();
        t7 = (u32)sub_308710(t5, t6, 0, 0, 0.0f);
        *G<u32>(fr + 0) = 0x5b8c38;
        t8 = (u32)sub_3085D8(t5, 2, 2, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t9 = xr.r1;
        r0 = t5 - 0xd8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t5 - 0xd8;
    }
L_154724:
    return r0;
L_154728:
    t10 = (u32)sub_30A218(0x15);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 != 2) goto L_154784;
    t11 = (u32)sub_320C24(0xd8, 0, 0, r3);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) goto L_154724;
    *G<u32>(fr + 0) = r4;
    t13 = (u32)sub_306698(r0, 0x1000000, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t13) = 0x4c8b6c;
    return t13;
L_154770:
    t14 = (u32)sub_30A218(0x16);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 == 2) goto L_1547ec;
L_154784:
    t15 = (u32)sub_306510();
    r0 = t15;
    r1 = ((t15 != 0xc828f14b) ? 0x3c472103 : 0xc828f14b);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((t15 == 0xc828f14b) || (t15 == ((t15 != 0xc828f14b) ? 0x3c472103 : 0xc828f14b)))) {
        cnd_1547a0 = r0 != 0x173d0452;
        r1 = 0x173d0452;
        r0 = ((r0 != 0x173d0452) ? 0 : r0);
        if (cnd_1547a0) goto L_154724;
    }
    t16 = (u32)sub_320C24(0xb0, 0, 0, r3);
    t17 = xr.r1;
    r0 = t16;
    r1 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 == 0) goto L_154724;
    t18 = (u32)sub_307B40(r0, 0x1000000);
    *G<u32>(t18) = 0x4c8b4c;
    t19 = (u32)sub_307B84(t18 + 0x10, 0, 1);
    *G<u8>(t19 + 0x9c) = r4;
    return t19 - 0x10;
L_1547ec:
    t20 = (u32)sub_320C24(0x10, 0, 0, r3);
    t21 = xr.r1;
    r0 = t20;
    r1 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t20 == 0) goto L_154724;
    t22 = (u32)sub_307B40(r0, 0x1000000);
    *G<u32>(t22) = 0x4c791c;
    return t22;
}

// 0x154838: machine-generated draft
// not decompiled yet: sub_307B40, sub_307B84, sub_307F4C, sub_3084E0, sub_3085D8, sub_308980, sub_308C28, sub_308D0C, sub_308D84, sub_308F3C, sub_309358, sub_30A218, sub_30A6B4, sub_31F1A0, sub_320C24
GFUNC(0x154838, u32, sub_154838, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1549b4{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_308980();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        if (r0 != 1) goto L_1548a0;
        goto L_15488c;
    }
    t2 = (u32)sub_320C24(0x10, 0, 0, r3);
    t3 = xr.r1;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) {
        t4 = (u32)sub_307B40(r0, 0x1000000);
        *G<u32>(t4) = 0x4cd1c0;
        r1 = 0x4cd1c0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_154880:
    return r0;
L_15488c:
    t5 = (u32)sub_30A218(0x17);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 == 2) goto L_1548b0;
L_1548a0:
    return 0;
L_1548b0:
    t6 = (u32)sub_320C24(0x214, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_154880;
    t8 = (u32)sub_307B40(r0, 0x1000000);
    *G<u32>(t8) = 0x4c793c;
    t9 = (u32)sub_30A6B4(t8 + 0x10, 0);
    t10 = (u32)sub_31F1A0(t9 + 0x18, 0x30a6ac, 0x18, 2);
    t11 = (u32)sub_307B84(t10 + 0x30, 0, 1);
    t12 = (u32)sub_31F1A0(t11 + 0x9c, 0x308f3c, 0x20, 8);
    t13 = (u32)sub_308F3C(t12 + 0x100);
    t14 = (u32)sub_309358(0x18);
    t15 = (u32)sub_307F4C(t13 - 0x1e4, t14);
    t17 = (u32)sub_308C28(t13 - 0x1e4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0x5b8c38;
    t19 = (u32)sub_3085D8(t13 - 0x1e4, 2, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 0x5b8c38;
    t21 = (u32)sub_3085D8(t13 - 0x1e4, 2, 4, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t23 = (u32)sub_308D84(0x16, 0, 0, 0, 0.0f);
    t24 = (u32)sub_308D84(0x17, 0, 0, 0, 0.0f);
    t25 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t13 - 0x1f4;
    f16 = 0.0f;
    r4 = 0;
    r6 = 0x2cf;
    if (t25 > 0) {
    L_1549b4:
        t26 = (u32)sub_308D0C((r5 + (r4 << 5)) + 0xf4, r6, 1, 0, f0, f1, 0, 0, f2, f3);
        t28 = (u32)sub_3084E0();
        cnd_1549b4 = t28 > ((r4 + 1) & 0xff);
        r0 = t28;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1549b4) goto L_1549b4;
    }
    t29 = (u32)sub_308D0C(r5 + 0x1f4, r6, 1, 0, f0, f1, 0, 0, f2, f3);
    return r5;
}

// 0x154a24: machine-generated draft
GFUNC(0x154a24, u32, sub_154A24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x154a2c: machine-generated draft
// not decompiled yet: sub_30628C, sub_3062C4, sub_307C38, sub_307E9C, sub_307F4C, sub_308980, sub_3089DC, sub_308D0C, sub_308D84, sub_308F3C, sub_309358, sub_30A218, sub_30A6B4, sub_320C24, sub_4088DC
GFUNC(0x154a2c, u32, sub_154A2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t27{}, t28{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_3089DC(0x34, 0x11);
    t2 = xr.r1;
    r1 = t2;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t3 = (u32)sub_308980();
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 < 2) {
            t4 = (u32)sub_30A218(5);
            r0 = t4;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t4 == 0) goto L_154abc;
        }
    }
    t5 = (u32)sub_30A218(5);
    r0 = ((t5 != 2) ? 0 : t5);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 != 2) goto L_154ab8;
    t6 = (u32)sub_320C24(0x1c0, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_154ab8;
    t8 = (u32)sub_307E9C(r0, 2, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t8) = 0x4c795c;
    t9 = (u32)sub_307C38(t8 + 0x1a8);
    t11 = (u32)sub_3062C4(t9, *G<u32>(0x4d1780), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t9 - 0x1a8;
L_154ab4:
    r0 = r4;
L_154ab8:
    return r0;
L_154abc:
    t12 = (u32)sub_320C24(0x150, 0, 0, r3);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 0) goto L_154ab8;
    t14 = (u32)sub_309358(3);
    t18 = (u32)sub_4088DC(*G<u32>(*G<u32>(*G<u32>(0x5361e4) + 0x14) + 0x1a80), 2);
    t19 = (u32)sub_30628C(r0, 3, t18);
    *G<u32>(t19) = 0x4cd1fc;
    t20 = (u32)sub_30A6B4(t19 + 0xf4, 0);
    t21 = (u32)sub_308F3C(t20 + 0x18);
    t22 = (u32)sub_308F3C(t21 + 0x20);
    t23 = (u32)sub_307F4C(t22 - 0x38, t14);
    t25 = (u32)sub_3089DC(0x34, 0x11);
    if (t25 == 0) { t27 = (u32)sub_308D84(((t25 == 0) ? 3 : t25), 0, 0, 0, 0.0f); }
    t28 = (u32)sub_308D0C(t22 - 0x20, 0x2d2, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t30 = (u32)sub_308D0C(t22, 0x2dd, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t31 = xr.r1;
    r4 = t22 - 0x12c;
    r0 = t30;
    r1 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t14;
    goto L_154ab4;
}

// 0x154ba4: machine-generated draft
// not decompiled yet: sub_306210, sub_30628C, sub_306528, sub_3077C0, sub_307DD0, sub_308D0C, sub_308F3C, sub_3091B4, sub_30921C, sub_30A218, sub_320C24
GFUNC(0x154ba4, u32, sub_154BA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t15{}, t23{};
    bool cnd_154ba4{};
    const Frame fr(40);   // 40 bytes of locals
    cnd_154ba4 = r0 != 2;
    r4 = r0;
    r5 = r1;
    r0 = ((r0 != 2) ? 0 : r0);
    if (cnd_154ba4) goto L_154cd4;
    t1 = (u32)sub_320C24(0x118, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_154cd4;
    t3 = (u32)sub_30628C(r0, r4, r5);
    *G<u32>(t3) = 0x4c8bb0;
    *G<u8>(t3 + 0xf4) = 0;
    *G<u8>(t3 + 0xf5) = 0;
    *G<u8>(t3 + 0xf6) = 0;
    t4 = (u32)sub_308F3C(t3 + 0xf8);
    *G<float>(fr + 0) = 4400.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 4450.0f;
    t5 = (u32)sub_30A218(5);
    r1 = 0;
    r2 = 0;
    r0 = t5;
    r3 = 0;
    r14 = 0;
    f0 = 4450.0f;
    f1 = 4400.0f;
    f16 = 0.0f;
    r4 = t4 - 0xf8;
    f17 = 4.71238899230957f;
    f18 = 1.0f;
    r5 = 1;
    if (t5 == 1) {
        t6 = (u32)sub_3077C0(0xb, 0);
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 == 0xc) goto L_154ce0;
    }
    t7 = (u32)sub_3077C0(0xb, 1);
    r1 = 0;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        *G<u8>(r4 + 0xf4) = r5;
        t8 = (u32)sub_3077C0(0xb, 1);
        t9 = (u32)sub_306210(0, t8);
        t10 = (u32)sub_306528(r4 + 0x24, t9);
        t11 = (u32)sub_307DD0(r4 + 0x24, fr + 0);
        t12 = (u32)sub_3091B4(r4 + 0x24, 0, 0, 0, f17);
        t13 = (u32)sub_30921C(r4 + 0x24, 0x41, 2, 0, f18, f16, 0, 0, 0.0f, 0.0f);
        t14 = xr.r1;
        t15 = xr.s1;
        r1 = t14;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t15;
    }
L_154cbc:
    t16 = (u32)sub_308D0C(r4 + 0xf8, 0x2d2, 1, 0, f0, f1, 0, 0, f2, f3);
    t17 = xr.r1;
    r1 = t17;
    r3 = 0;
    r2 = 0;
    r0 = r4;
    r14 = 0;
L_154cd4:
    return r0;
L_154ce0:
    *G<u8>(r4 + 0xf4) = r5;
    t18 = (u32)sub_306528(r4 + 0x24, 0x84);
    t19 = (u32)sub_307DD0(r4 + 0x24, fr + 0);
    t20 = (u32)sub_3091B4(r4 + 0x24, 0, 0, 0, f17);
    t21 = (u32)sub_30921C(r4 + 0x24, 0x41, 2, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t22 = xr.r1;
    t23 = xr.s1;
    r1 = t22;
    r0 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t23;
    goto L_154cbc;
}

// 0x154d48: machine-generated draft
// not decompiled yet: sub_3062C4, sub_306698, sub_307C38, sub_308980, sub_30A218, sub_320C24
GFUNC(0x154d48, u32, sub_154D48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_308980();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 1) {
        t2 = (u32)sub_30A218(5);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 2) goto L_154d70;
    }
    r0 = 0;
L_154d6c:
    return r0;
L_154d70:
    t3 = (u32)sub_320C24(0xf0, 0, 0, r3);
    t4 = xr.r1;
    r0 = t3;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 == 0) goto L_154d6c;
    *G<u32>(fr + 0) = 0;
    t5 = (u32)sub_306698(r0, 0x1000000, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t5) = 0x4c797c;
    t6 = (u32)sub_307C38(t5 + 0xd8);
    t8 = (u32)sub_3062C4(t6, *G<u32>(0x4d1784), 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    return t6 - 0xd8;
}

// 0x154dd0: machine-generated draft
// not decompiled yet: sub_306210, sub_30628C, sub_306528, sub_3077C0, sub_307DD0, sub_308D0C, sub_308F3C, sub_3091B4, sub_30921C, sub_30A218, sub_320C24
GFUNC(0x154dd0, u32, sub_154DD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t15{}, t23{};
    bool cnd_154dd0{};
    const Frame fr(40);   // 40 bytes of locals
    cnd_154dd0 = r0 != 1;
    r4 = r0;
    r5 = r1;
    r0 = ((r0 != 1) ? 0 : r0);
    if (cnd_154dd0) goto L_154f00;
    t1 = (u32)sub_320C24(0x118, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_154f00;
    t3 = (u32)sub_30628C(r0, r4, r5);
    *G<u32>(t3) = 0x4c8bec;
    *G<u8>(t3 + 0xf4) = 0;
    *G<u8>(t3 + 0xf5) = 0;
    *G<u8>(t3 + 0xf6) = 0;
    t4 = (u32)sub_308F3C(t3 + 0xf8);
    *G<float>(fr + 0) = 3900.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 5250.0f;
    t5 = (u32)sub_30A218(5);
    r1 = 0;
    r2 = 0;
    r0 = t5;
    r3 = 0;
    r14 = 0;
    f0 = 5250.0f;
    f1 = 3900.0f;
    f16 = 0.0f;
    r4 = t4 - 0xf8;
    f17 = 4.71238899230957f;
    f18 = 1.0f;
    r5 = 1;
    if (t5 == 1) {
        t6 = (u32)sub_3077C0(0xb, 0);
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 == 0xd) goto L_154f0c;
    }
    t7 = (u32)sub_3077C0(0xb, 1);
    r1 = 0;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        *G<u8>(r4 + 0xf4) = r5;
        t8 = (u32)sub_3077C0(0xb, 1);
        t9 = (u32)sub_306210(0, t8);
        t10 = (u32)sub_306528(r4 + 0x24, t9);
        t11 = (u32)sub_307DD0(r4 + 0x24, fr + 0);
        t12 = (u32)sub_3091B4(r4 + 0x24, 0, 0, 0, f17);
        t13 = (u32)sub_30921C(r4 + 0x24, 0x41, 2, 0, f18, f16, 0, 0, 0.0f, 0.0f);
        t14 = xr.r1;
        t15 = xr.s1;
        r1 = t14;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t15;
    }
L_154ee8:
    t16 = (u32)sub_308D0C(r4 + 0xf8, 0x2d2, 1, 0, f0, f1, 0, 0, f2, f3);
    t17 = xr.r1;
    r1 = t17;
    r3 = 0;
    r2 = 0;
    r0 = r4;
    r14 = 0;
L_154f00:
    return r0;
L_154f0c:
    *G<u8>(r4 + 0xf4) = r5;
    t18 = (u32)sub_306528(r4 + 0x24, 0x84);
    t19 = (u32)sub_307DD0(r4 + 0x24, fr + 0);
    t20 = (u32)sub_3091B4(r4 + 0x24, 0, 0, 0, f17);
    t21 = (u32)sub_30921C(r4 + 0x24, 0x41, 2, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t22 = xr.r1;
    t23 = xr.s1;
    r1 = t22;
    r0 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t23;
    goto L_154ee8;
}

// 0x154f74: machine-generated draft
// not decompiled yet: sub_3062C4, sub_306698, sub_307C38, sub_308980, sub_30A218, sub_320C24
GFUNC(0x154f74, u32, sub_154F74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_308980();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 1) {
        t2 = (u32)sub_30A218(5);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 2) goto L_154f9c;
    }
    r0 = 0;
L_154f98:
    return r0;
L_154f9c:
    t3 = (u32)sub_320C24(0xf0, 0, 0, r3);
    t4 = xr.r1;
    r0 = t3;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 == 0) goto L_154f98;
    *G<u32>(fr + 0) = 0;
    t5 = (u32)sub_306698(r0, 0x1000000, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t5) = 0x4c799c;
    t6 = (u32)sub_307C38(t5 + 0xd8);
    t8 = (u32)sub_3062C4(t6, *G<u32>(0x4d1788), 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    return t6 - 0xd8;
}

// 0x154ffc: machine-generated draft
// not decompiled yet: sub_306210, sub_30628C, sub_306528, sub_3077C0, sub_307DD0, sub_308D0C, sub_308F3C, sub_3091B4, sub_30921C, sub_30A218, sub_320C24
GFUNC(0x154ffc, u32, sub_154FFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t15{}, t23{};
    bool cnd_154ffc{};
    const Frame fr(40);   // 40 bytes of locals
    cnd_154ffc = r0 != 1;
    r4 = r0;
    r5 = r1;
    r0 = ((r0 != 1) ? 0 : r0);
    if (cnd_154ffc) goto L_15512c;
    t1 = (u32)sub_320C24(0x118, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_15512c;
    t3 = (u32)sub_30628C(r0, r4, r5);
    *G<u32>(t3) = 0x4c8c28;
    *G<u8>(t3 + 0xf4) = 0;
    *G<u8>(t3 + 0xf5) = 0;
    *G<u8>(t3 + 0xf6) = 0;
    t4 = (u32)sub_308F3C(t3 + 0xf8);
    *G<float>(fr + 0) = 3850.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 3450.0f;
    t5 = (u32)sub_30A218(5);
    r1 = 0;
    r2 = 0;
    r0 = t5;
    r3 = 0;
    r14 = 0;
    f0 = 3450.0f;
    f1 = 3850.0f;
    f16 = 0.0f;
    r4 = t4 - 0xf8;
    f17 = 1.5707963705062866f;
    f18 = 1.0f;
    r5 = 1;
    if (t5 == 1) {
        t6 = (u32)sub_3077C0(0xb, 0);
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 == 0xe) goto L_155138;
    }
    t7 = (u32)sub_3077C0(0xb, 1);
    r1 = 0;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        *G<u8>(r4 + 0xf4) = r5;
        t8 = (u32)sub_3077C0(0xb, 1);
        t9 = (u32)sub_306210(0, t8);
        t10 = (u32)sub_306528(r4 + 0x24, t9);
        t11 = (u32)sub_307DD0(r4 + 0x24, fr + 0);
        t12 = (u32)sub_3091B4(r4 + 0x24, 0, 0, 0, f17);
        t13 = (u32)sub_30921C(r4 + 0x24, 0x41, 2, 0, f18, f16, 0, 0, 0.0f, 0.0f);
        t14 = xr.r1;
        t15 = xr.s1;
        r1 = t14;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t15;
    }
L_155114:
    t16 = (u32)sub_308D0C(r4 + 0xf8, 0x2d2, 1, 0, f0, f1, 0, 0, f2, f3);
    t17 = xr.r1;
    r1 = t17;
    r3 = 0;
    r2 = 0;
    r0 = r4;
    r14 = 0;
L_15512c:
    return r0;
L_155138:
    *G<u8>(r4 + 0xf4) = r5;
    t18 = (u32)sub_306528(r4 + 0x24, 0x84);
    t19 = (u32)sub_307DD0(r4 + 0x24, fr + 0);
    t20 = (u32)sub_3091B4(r4 + 0x24, 0, 0, 0, f17);
    t21 = (u32)sub_30921C(r4 + 0x24, 0x41, 2, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t22 = xr.r1;
    t23 = xr.s1;
    r1 = t22;
    r0 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t23;
    goto L_155114;
}

// 0x1551a0: machine-generated draft
GFUNC(0x1551a0, u32, sub_1551A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x1551a8: machine-generated draft
GFUNC(0x1551a8, u32, sub_1551A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x1551b0: machine-generated draft
GFUNC(0x1551b0, u32, sub_1551B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x1551b8: machine-generated draft
GFUNC(0x1551b8, u32, sub_1551B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x1551c0: machine-generated draft
GFUNC(0x1551c0, u32, sub_1551C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x1551c8: machine-generated draft
// not decompiled yet: sub_3061A4, sub_308980, sub_30A218, sub_320C24
GFUNC(0x1551c8, u32, sub_1551C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = (u32)sub_308980();
    r0 = (((t1 != 0) && (t1 != 1)) ? 0 : t1);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((t1 != 0) && (t1 != 1))) {
        t2 = (u32)sub_30A218(0x10);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 2) goto L_155218;
        t3 = (u32)sub_320C24(0x284, 0, 0, r3);
        t4 = xr.r1;
        r1 = t4;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t5 = (u32)sub_3061A4(r0, 0x2e, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            *G<u32>(t5) = 0x4c84d0;
            r1 = 0x4c84d0;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_155214:
    return r0;
L_155218:
    t6 = (u32)sub_320C24(0x280, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_155214;
    t8 = (u32)sub_3061A4(r0, 0x2e, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t8) = 0x4c79f8;
    return t8;
}

// 0x155248: machine-generated draft
// not decompiled yet: sub_3061A4, sub_308980, sub_30A218, sub_320C24
GFUNC(0x155248, u32, sub_155248, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = (u32)sub_308980();
    r0 = (((t1 != 0) && (t1 != 1)) ? 0 : t1);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((t1 != 0) && (t1 != 1))) {
        t2 = (u32)sub_30A218(0x10);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 2) goto L_155298;
        t3 = (u32)sub_320C24(0x284, 0, 0, r3);
        t4 = xr.r1;
        r1 = t4;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t5 = (u32)sub_3061A4(r0, 0x2f, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            *G<u32>(t5) = 0x4c84f0;
            r1 = 0x4c84f0;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_155294:
    return r0;
L_155298:
    t6 = (u32)sub_320C24(0x280, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_155294;
    t8 = (u32)sub_3061A4(r0, 0x2f, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t8) = 0x4c7a18;
    return t8;
}

// 0x1552c8: machine-generated draft
// not decompiled yet: sub_3061A4, sub_308980, sub_30A218, sub_320C24
GFUNC(0x1552c8, u32, sub_1552C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = (u32)sub_308980();
    r0 = (((t1 != 0) && (t1 != 1)) ? 0 : t1);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((t1 != 0) && (t1 != 1))) {
        t2 = (u32)sub_30A218(0x10);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 2) goto L_155318;
        t3 = (u32)sub_320C24(0x284, 0, 0, r3);
        t4 = xr.r1;
        r1 = t4;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t5 = (u32)sub_3061A4(r0, 0x30, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            *G<u32>(t5) = 0x4c8510;
            r1 = 0x4c8510;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_155314:
    return r0;
L_155318:
    t6 = (u32)sub_320C24(0x280, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_155314;
    t8 = (u32)sub_3061A4(r0, 0x30, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t8) = 0x4c7a38;
    return t8;
}

// 0x155340: machine-generated draft
// not decompiled yet: sub_3061A4, sub_308980, sub_30A218, sub_320C24
GFUNC(0x155340, u32, sub_155340, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{}, r7{}, r8{}, r10{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool fc_155340_eq{};
    t1 = (u32)sub_308980();
    r7 = (fc_155340_eq ? (r12 - lsrr((fc_155340_eq ? (r12 - lslr(r0, r5)) : r8), r10)) : r7);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = (fc_155340_eq ? (r12 - lslr(r0, r5)) : r8);
    r0 = (((t1 != 0) && (t1 != 1)) ? 0 : t1);
    if (!((t1 != 0) && (t1 != 1))) {
        t2 = (u32)sub_30A218(0x10);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 2) goto L_155398;
        t3 = (u32)sub_320C24(0x284, 0, 0, r3);
        t4 = xr.r1;
        r1 = t4;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t5 = (u32)sub_3061A4(r0, 0x31, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            *G<u32>(t5) = 0x4c8530;
            r1 = 0x4c8530;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_155394:
    return r0;
L_155398:
    t6 = (u32)sub_320C24(0x280, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_155394;
    t8 = (u32)sub_3061A4(r0, 0x31, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t8) = 0x4c7a58;
    return t8;
}

// 0x155348: machine-generated draft
// not decompiled yet: sub_3061A4, sub_308980, sub_30A218, sub_320C24
GFUNC(0x155348, u32, sub_155348, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = (u32)sub_308980();
    r0 = (((t1 != 0) && (t1 != 1)) ? 0 : t1);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((t1 != 0) && (t1 != 1))) {
        t2 = (u32)sub_30A218(0x10);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 2) goto L_155398;
        t3 = (u32)sub_320C24(0x284, 0, 0, r3);
        t4 = xr.r1;
        r1 = t4;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t5 = (u32)sub_3061A4(r0, 0x31, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            *G<u32>(t5) = 0x4c8530;
            r1 = 0x4c8530;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_155394:
    return r0;
L_155398:
    t6 = (u32)sub_320C24(0x280, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_155394;
    t8 = (u32)sub_3061A4(r0, 0x31, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t8) = 0x4c7a58;
    return t8;
}

// 0x1553c8: machine-generated draft
GFUNC(0x1553c8, u32, sub_1553C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x1553d0: machine-generated draft
// not decompiled yet: sub_306528, sub_307B84, sub_307C38, sub_307E9C, sub_307FB0, sub_308030, sub_308980, sub_30A218, sub_320C24
GFUNC(0x1553d0, u32, sub_1553D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_308980();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((t1 != 0) && (t1 != 1))) {
        t2 = (u32)sub_30A218(0x18);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 2) goto L_1553fc;
    }
    r0 = 0;
L_1553f8:
    return r0;
L_1553fc:
    t3 = (u32)sub_320C24(0x274, 0, 0, r3);
    t4 = xr.r1;
    r0 = t3;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 == 0) goto L_1553f8;
    t5 = (u32)sub_307E9C(r0, 2, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t5) = 0x4c8580;
    t6 = (u32)sub_307C38(t5 + 0x1a8);
    t7 = (u32)sub_307B84(t6 + 0x18, 0, 1);
    t8 = (u32)sub_308030(t7 + 0x9c);
    t9 = (u32)sub_306528(t8 - 0xb4, 0xa);
    *G<u32>(fr + 0) = 2;
    t10 = (u32)sub_307FB0(t8, 0x566ef927, 0x8bfe8000, 3, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    return t8 - 0x25c;
}

// 0x155480: machine-generated draft
// not decompiled yet: sub_3060EC, sub_306124, sub_30616C, sub_3064F0, sub_307B40, sub_307E9C, sub_308980, sub_30A218, sub_320C24
GFUNC(0x155480, u32, sub_155480, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_30616C(2);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) {
        t2 = (u32)sub_3064F0();
        r0 = (u32)(u16)t2;
        r14 = 0;
        if ((u32)(u16)t2 == 0xf) goto L_1554d0;
    }
    t3 = (u32)sub_308980();
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x4c7ba4;
    switch (t3) {
        case 0: goto L_1554f8;
        case 1: goto L_1554f8;
        case 2: goto L_1554f8;
        case 3: goto L_155550;
        case 4: goto L_155564;
    }
    goto L_155578;
L_1554d0:
    t4 = (u32)sub_320C24(0x10, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_15554c;
    t6 = (u32)sub_307B40(r0, 0x1000000);
    r1 = 0x4cae68;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_155548;
L_1554f8:
    t7 = *G<u32>(0x4e7eb4);
    t8 = *G<u8>(t7 + 0xf);
    r0 = t7;
    r1 = t8;
    if (t8 != 0) {
        t9 = (u32)sub_306124();
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 != 0) goto L_155578;
    }
    t10 = (u32)sub_320C24(0xe0, 0, 0, r3);
    t11 = xr.r1;
    r1 = t11;
    r0 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 0) goto L_15554c;
    t12 = (u32)sub_3060EC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u8>(t12 + 0xdc) = 0;
    r1 = 0x4cd39c;
    r0 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_155548:
    *G<u32>(r0) = r1;
L_15554c:
    return r0;
L_155550:
    t13 = (u32)sub_30A218(0x1e);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 2) goto L_155580;
L_155564:
    t14 = (u32)sub_30A218(0x1e);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 == 2) goto L_155598;
L_155578:
    return 0;
L_155580:
    t15 = (u32)sub_320C24(0x1a8, 0, 0, r3);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 0) goto L_15554c;
    goto L_1555ac;
L_155598:
    t17 = (u32)sub_320C24(0x1a8, 0, 0, r3);
    t18 = xr.r1;
    r0 = t17;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 == 0) goto L_15554c;
L_1555ac:
    t19 = (u32)sub_307E9C(r0, 4, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t19) = r4;
    return t19;
}

// 0x15554c: machine-generated draft
GFUNC(0x15554c, u32, sub_15554C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1555cc: machine-generated draft
// not decompiled yet: sub_3060EC, sub_306124, sub_30616C, sub_3064F0, sub_307B40, sub_307E9C, sub_308980, sub_30A218, sub_320C24
GFUNC(0x1555cc, u32, sub_1555CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_30616C(2);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) {
        t2 = (u32)sub_3064F0();
        r0 = (u32)(u16)t2;
        r14 = 0;
        if ((u32)(u16)t2 == 0x10) goto L_15561c;
    }
    t3 = (u32)sub_308980();
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x4c7bc4;
    switch (t3) {
        case 0: goto L_155644;
        case 1: goto L_155644;
        case 2: goto L_155644;
        case 3: goto L_15569c;
        case 4: goto L_1556b0;
    }
    goto L_1556c4;
L_15561c:
    t4 = (u32)sub_320C24(0x10, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_155698;
    t6 = (u32)sub_307B40(r0, 0x1000000);
    r1 = 0x4cae68;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_155694;
L_155644:
    t7 = *G<u32>(0x4e7eb4);
    t8 = *G<u8>(t7 + 0xf);
    r0 = t7;
    r1 = t8;
    if (t8 != 0) {
        t9 = (u32)sub_306124();
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 != 0) goto L_1556c4;
    }
    t10 = (u32)sub_320C24(0xe0, 0, 0, r3);
    t11 = xr.r1;
    r1 = t11;
    r0 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 0) goto L_155698;
    t12 = (u32)sub_3060EC(r0, 1, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u8>(t12 + 0xdc) = 0;
    r1 = 0x4cd3bc;
    r0 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_155694:
    *G<u32>(r0) = r1;
L_155698:
    return r0;
L_15569c:
    t13 = (u32)sub_30A218(0x1f);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 2) goto L_1556cc;
L_1556b0:
    t14 = (u32)sub_30A218(0x1f);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 == 2) goto L_1556e4;
L_1556c4:
    return 0;
L_1556cc:
    t15 = (u32)sub_320C24(0x1a8, 0, 0, r3);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 0) goto L_155698;
    goto L_1556f8;
L_1556e4:
    t17 = (u32)sub_320C24(0x1a8, 0, 0, r3);
    t18 = xr.r1;
    r0 = t17;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 == 0) goto L_155698;
L_1556f8:
    t19 = (u32)sub_307E9C(r0, 4, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t19) = r4;
    return t19;
}

// 0x155698: machine-generated draft
GFUNC(0x155698, u32, sub_155698, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x155718: machine-generated draft
// not decompiled yet: sub_3060EC, sub_306124, sub_30616C, sub_3064F0, sub_307B40, sub_307E9C, sub_308980, sub_30A218, sub_320C24
GFUNC(0x155718, u32, sub_155718, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_30616C(2);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) {
        t2 = (u32)sub_3064F0();
        r0 = (u32)(u16)t2;
        r14 = 0;
        if ((u32)(u16)t2 == 0x11) goto L_155768;
    }
    t3 = (u32)sub_308980();
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x4c7be4;
    switch (t3) {
        case 0: goto L_155790;
        case 1: goto L_155790;
        case 2: goto L_155790;
        case 3: goto L_1557e8;
        case 4: goto L_1557fc;
    }
    goto L_155810;
L_155768:
    t4 = (u32)sub_320C24(0x10, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_1557e4;
    t6 = (u32)sub_307B40(r0, 0x1000000);
    r1 = 0x4cae68;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1557e0;
L_155790:
    t7 = *G<u32>(0x4e7eb4);
    t8 = *G<u8>(t7 + 0xf);
    r0 = t7;
    r1 = t8;
    if (t8 != 0) {
        t9 = (u32)sub_306124();
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 != 0) goto L_155810;
    }
    t10 = (u32)sub_320C24(0xe0, 0, 0, r3);
    t11 = xr.r1;
    r1 = t11;
    r0 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 0) goto L_1557e4;
    t12 = (u32)sub_3060EC(r0, 2, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u8>(t12 + 0xdc) = 0;
    r1 = 0x4cd3dc;
    r0 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1557e0:
    *G<u32>(r0) = r1;
L_1557e4:
    return r0;
L_1557e8:
    t13 = (u32)sub_30A218(0x20);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 2) goto L_155818;
L_1557fc:
    t14 = (u32)sub_30A218(0x20);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 == 2) goto L_155830;
L_155810:
    return 0;
L_155818:
    t15 = (u32)sub_320C24(0x1a8, 0, 0, r3);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 0) goto L_1557e4;
    goto L_155844;
L_155830:
    t17 = (u32)sub_320C24(0x1a8, 0, 0, r3);
    t18 = xr.r1;
    r0 = t17;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 == 0) goto L_1557e4;
L_155844:
    t19 = (u32)sub_307E9C(r0, 4, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t19) = r4;
    return t19;
}

// 0x1557e4: machine-generated draft
GFUNC(0x1557e4, u32, sub_1557E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x155864: machine-generated draft
// not decompiled yet: sub_3060EC, sub_306124, sub_30616C, sub_3064F0, sub_307B40, sub_308980, sub_320C24
GFUNC(0x155864, u32, sub_155864, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_30616C(2);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) {
        t2 = (u32)sub_3064F0();
        r0 = (u32)(u16)t2;
        r14 = 0;
        if ((u32)(u16)t2 == 0x12) goto L_1558a4;
    }
    t3 = (u32)sub_308980();
    t4 = (((t3 != 0) && (t3 != 1)) ? (t3 == 2) : ((t3 == 0) || (t3 == 1)));
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) goto L_1558cc;
    goto L_1558f0;
L_1558a4:
    t5 = (u32)sub_320C24(0x10, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 == 0) goto L_1558f4;
    t7 = (u32)sub_307B40(r0, 0x1000000);
    r1 = 0x4cae68;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_155924;
L_1558cc:
    t8 = *G<u32>(0x4e7eb4);
    t9 = *G<u8>(t8 + 0xf);
    r0 = t8;
    r1 = t9;
    if (t9 == 0) goto L_1558f8;
    t10 = (u32)sub_306124();
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 0) goto L_1558f8;
L_1558f0:
    r0 = 0;
L_1558f4:
    return r0;
L_1558f8:
    t11 = (u32)sub_320C24(0xe0, 0, 0, r3);
    t12 = xr.r1;
    r1 = t12;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) goto L_1558f4;
    t13 = (u32)sub_3060EC(r0, 3, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u8>(t13 + 0xdc) = 0;
    r1 = 0x4cd3fc;
    r0 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_155924:
    *G<u32>(r0) = r1;
    return r0;
}

// 0x155938: machine-generated draft
// not decompiled yet: sub_1736A4, sub_305E74, sub_305EAC, sub_305F24, sub_305FC4, sub_305FF8, sub_3060C8, sub_3062C4, sub_30663C, sub_3066F0, sub_307ADC, sub_307B40, sub_307B84, sub_307FB0, sub_308030, sub_308494, sub_3084E0, sub_3085D8, sub_308790, sub_308980, sub_308D0C, sub_308EA4, sub_308F64, sub_30A05C, sub_30A210, sub_30A218, sub_30A6B4, sub_31F1A0, sub_320C24
GFUNC(0x155938, u32, sub_155938, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t114{}, t115{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t13{}, t130{}, t132{}, t134{}, t135{}, t137{}, t138{}, t14{}, t140{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t153{}, t155{}, t157{}, t158{}, t16{}, t160{}, t161{}, t163{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t172{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t25{}, t27{}, t29{}, t3{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t65{}, t67{}, t69{}, t7{}, t71{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t91{}, t92{}, t94{}, t96{}, t98{}, t99{};
    bool cnd_155b28{}, cnd_1560a8{}, cnd_156144{}, cnd_1562f4{}, cnd_15648c{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_308980();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x74db5400;
    r11 = 0x56860091;
    r8 = 0x530640;
    f16 = 0.0f;
    r6 = 2;
    switch (t1) {
        case 0: goto L_15598c;
        case 1: goto L_156080;
        case 2: goto L_1559c8;
        case 3: goto L_156080;
        case 4: goto L_155c88;
        case 5: goto L_155e58;
        case 6: goto L_155ea8;
        case 7: goto L_155fb8;
        case 8: goto L_156054;
    }
    goto L_156080;
L_15598c:
    t2 = (u32)sub_320C24(0xf0, 0, 0, r3);
    t3 = xr.r1;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) goto L_155b54;
    t4 = (u32)sub_3066F0(r0);
    *G<u32>(t4) = 0x4cd41c;
    t5 = (u32)sub_308030(t4 + 0xd8);
    *G<u32>(fr + 0) = r6;
    r0 = t5;
    r1 = r11;
    r2 = r9;
    r3 = 3;
    r14 = 0;
    r4 = t5 - 0xd8;
    goto L_155fb0;
L_1559c8:
    t6 = (u32)sub_30A218(3);
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 != 2) {
        t7 = (u32)sub_307ADC(0x19);
        t8 = xr.r1;
        r0 = t7;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 == 2) goto L_155b60;
        goto L_156080;
    }
    t9 = (u32)sub_308494(0x13);
    t10 = xr.r1;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 >= 3) goto L_156080;
    t11 = (u32)sub_320C24(0x248, 0, 0, r3);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) {
        t13 = (u32)sub_307B40(r0, 0x1000000);
        *G<u32>(t13) = 0x4c7c24;
        t14 = (u32)sub_308F64(t13 + 0x10);
        t15 = (u32)sub_308F64(t14 + 0x1c);
        t16 = (u32)sub_308F64(t15 + 0x1c);
        t17 = (u32)sub_30A6B4(t16 + 0x1c, 0);
        t18 = (u32)sub_30A6B4(t17 + 0x18, 0);
        t19 = (u32)sub_30A6B4(t18 + 0x18, 0);
        t20 = (u32)sub_31F1A0(t19 + 0x18, 0x308f3c, 0x20, 8);
        t21 = (u32)sub_307B84(t20 + 0x100, 0, 1);
        t23 = (u32)sub_3062C4(t21 - 0x19c, *G<u32>(0x4d178c), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t25 = (u32)sub_3062C4(t21 - 0x180, *G<u32>(0x4d1790), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t27 = (u32)sub_3062C4(t21 - 0x164, *G<u32>(0x4d1794), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t29 = (u32)sub_3062C4(t21 - 0x148, *G<u32>(0x4d1798), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t31 = (u32)sub_3062C4(t21 - 0x130, *G<u32>(0x4d179c), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t33 = (u32)sub_3062C4(t21 - 0x118, *G<u32>(0x4d17a0), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t33;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t21 - 0x1ac;
        r4 = 0;
    L_155b28:
        t34 = (u32)sub_308D0C((r5 + (r4 << 5)) + 0xac, 0x1f, 1, 0, f0, f1, 0, 0, f2, f3);
        t35 = xr.r1;
        cnd_155b28 = ((r4 + 1) & 0xff) < 8;
        r3 = 0;
        r0 = r4 + 1;
        r2 = 0;
        r1 = t35;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_155b28) goto L_155b28;
        r0 = r5;
    }
L_155b54:
    return r0;
L_155b60:
    t36 = (u32)sub_308494(0x13);
    t37 = xr.r1;
    r0 = t36;
    r1 = t37;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t36 >= 3) goto L_156080;
    t38 = (u32)sub_320C24(0x148, 0, 0, r3);
    t39 = xr.r1;
    r0 = t38;
    r1 = t39;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t38 == 0) goto L_155b54;
    t40 = (u32)sub_307B40(r0, 0x1000000);
    *G<u32>(t40) = 0x4c8094;
    t41 = (u32)sub_308F64(t40 + 0x10);
    t42 = (u32)sub_308F64(t41 + 0x1c);
    t43 = (u32)sub_308F64(t42 + 0x1c);
    t44 = (u32)sub_30A6B4(t43 + 0x1c, 0);
    t45 = (u32)sub_30A6B4(t44 + 0x18, 0);
    t46 = (u32)sub_30A6B4(t45 + 0x18, 0);
    t47 = (u32)sub_307B84(t46 + 0x18, 0, 1);
    t49 = (u32)sub_3062C4(t47 - 0x48, *G<u32>(0x4d17c8), 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t51 = (u32)sub_3062C4(t47 - 0x30, *G<u32>(0x4d17cc), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t53 = (u32)sub_3062C4(t47 - 0x18, *G<u32>(0x4d17d0), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t47 - 0xac;
L_155c88:
    t54 = (u32)sub_30A218(0x16);
    r0 = t54;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t54 != 2) goto L_156080;
    t55 = (u32)sub_320C24(0x110, 0, 0, r3);
    t56 = xr.r1;
    r0 = t55;
    r1 = t56;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t55 == 0) goto L_155b54;
    t57 = (u32)sub_307B40(r0, 0x1000000);
    *G<u32>(t57) = 0x4ccd60;
    t58 = (u32)sub_308F64(t57 + 0xa0);
    t59 = (u32)sub_30A6B4(t58 + 0x1c, 0);
    t60 = (u32)sub_308F64(t59 + 0x18);
    t61 = (u32)sub_308F64(t60 + 0x1c);
    *G<float>(t61 - 0xe0) = 3750.0f;
    *G<float>(t61 - 0xdc) = f16;
    *G<float>(t61 - 0xd8) = 4305.0f;
    *G<float>(t61 - 0xd4) = 3850.0f;
    *G<float>(t61 - 0xd0) = f16;
    *G<float>(t61 - 0xcc) = 4305.0f;
    *G<float>(t61 - 0xc8) = 3650.0f;
    *G<float>(t61 - 0xc4) = f16;
    *G<float>(t61 - 0xc0) = 4305.0f;
    *G<float>(t61 - 0xbc) = 3950.0f;
    *G<float>(t61 - 0xb8) = f16;
    *G<float>(t61 - 0xb4) = 4305.0f;
    *G<float>(t61 - 0xb0) = 3550.0f;
    *G<float>(t61 - 0xac) = f16;
    *G<float>(t61 - 0xa8) = 4305.0f;
    *G<float>(t61 - 0xa4) = 4050.0f;
    *G<float>(t61 - 0xa0) = f16;
    *G<float>(t61 - 0x9c) = 4305.0f;
    *G<float>(t61 - 0x98) = 3450.0f;
    *G<float>(t61 - 0x94) = f16;
    *G<float>(t61 - 0x90) = 4305.0f;
    *G<float>(t61 - 0x8c) = 3856.0f;
    *G<float>(t61 - 0x88) = f16;
    *G<float>(t61 - 0x84) = 4400.0f;
    *G<float>(t61 - 0x80) = 3956.0f;
    *G<float>(t61 - 0x7c) = f16;
    *G<float>(t61 - 0x78) = 4400.0f;
    *G<float>(t61 - 0x74) = 3900.0f;
    *G<float>(t61 - 0x70) = f16;
    *G<float>(t61 - 0x6c) = 5200.0f;
    *G<float>(t61 - 0x68) = 3900.0f;
    *G<float>(t61 - 0x64) = f16;
    *G<float>(t61 - 0x60) = 5300.0f;
    *G<float>(t61 - 0x5c) = 3925.0f;
    *G<float>(t61 - 0x58) = f16;
    *G<float>(t61 - 0x54) = 5300.0f;
    t63 = (u32)sub_308790(0, 0, 0, 0, 3925.0f, 5300.0f, 0, 0, f2, f3);
    *G<u8>(t61 + 0x1c) = t63;
    t65 = (u32)sub_308790(0, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(t61 + 0x1d) = t65;
    t67 = (u32)sub_3062C4(t61 - 0x50, *G<u32>(0x4d18ec), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t69 = (u32)sub_3062C4(t61 - 0x34, *G<u32>(0x4d18f0), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t71 = (u32)sub_3062C4(t61 - 0x1c, *G<u32>(0x4d18f4), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t73 = (u32)sub_3062C4(t61, *G<u32>(0x4d18f8), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t73;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t61 - 0xf0;
L_155e48:
    return r4;
L_155e58:
    t74 = (u32)sub_320C24(0x64, 0, 0, r3);
    t75 = xr.r1;
    r0 = t74;
    r1 = t75;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t74 == 0) goto L_155b54;
    t76 = (u32)sub_307B40(r0, 0x1000000);
    *G<u32>(t76) = 0x4ccdc0;
    t77 = (u32)sub_308F64(t76 + 0x10);
    t78 = (u32)sub_308F64(t77 + 0x1c);
    t79 = (u32)sub_308F64(t78 + 0x1c);
    return t79 - 0x48;
L_155ea8:
    t80 = (u32)sub_30A218(0x17);
    r0 = t80;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t80 != 2) goto L_156080;
    t81 = (u32)sub_320C24(0x130, 0, 0, r3);
    t82 = xr.r1;
    r0 = t81;
    r1 = t82;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t81 == 0) ? 0 : r4);
    if (t81 == 0) goto L_155e48;
    t83 = (u32)sub_307B40(r0, 0x1000000);
    *G<u32>(t83) = 0x4ccd80;
    t84 = (u32)sub_30A6B4(t83 + 0x10, 0);
    t85 = (u32)sub_308F64(t84 + 0x18);
    t86 = (u32)sub_308F64(t85 + 0x1c);
    t87 = (u32)sub_308F64(t86 + 0x1c);
    t88 = (u32)sub_308030(t87 + 0x1c);
    t89 = (u32)sub_307B84(t88 + 0x18, 0, 1);
    t91 = (u32)sub_3062C4(t89 - 0x84, *G<u32>(0x4d18fc), 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0x5b8c38;
    t92 = (u32)sub_3085D8(t89 - 0x84, 2, 0, 0, f16, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 0x5b8c38;
    t94 = (u32)sub_3085D8(t89 - 0x84, 2, 4, 0, f16, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = 0x5b8c38;
    t96 = (u32)sub_3085D8(t89 - 0x84, 2, 3, 0, f16, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0) = r6;
    r1 = 0x566ef927;
    r0 = t89 - 0x18;
    r2 = 0x8bfe8000;
    r3 = 3;
    r14 = 0;
    r4 = t89 - 0x94;
    r5 = 0x5b8c38;
L_155fb0:
    t98 = (u32)sub_307FB0(r0, r1, r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    r0 = t98;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_155e48;
L_155fb8:
    t99 = (u32)sub_320C24(0x10, 0, 0, r3);
    t100 = xr.r1;
    r0 = t99;
    r1 = t100;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t99 == 0) goto L_155b54;
    t101 = (u32)sub_307B40(r0, 0x1000000);
    *G<u32>(t101) = 0x4ccde0;
    return t101;
L_156054:
    t102 = (u32)sub_308EA4(0x13, 8);
    t103 = xr.r1;
    r1 = t103;
    r0 = t102;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t102 == 0) {
        t104 = (u32)sub_308494(0x17);
        t105 = xr.r1;
        r0 = t104;
        r1 = t105;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t104 == 4) goto L_15616c;
    }
L_156080:
    t106 = (u32)sub_308980();
    r0 = t106;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t106 >= 3) {
        t107 = *G<u8>(0x538ef4);
        r0 = t107;
        r4 = ((t107 != 0) ? 0 : r4);
        if (t107 != 0) {
        L_1560a8:
            t108 = (u32)sub_3084E0();
            cnd_1560a8 = (s32)t108 > (s32)r4;
            r0 = t108;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (((s32)t108 > (s32)r4) ? (r4 + 1) : r4);
            if (cnd_1560a8) goto L_1560a8;
            t109 = *G<u32>(r8);
            t110 = (u32)sub_3060C8();
            t111 = (u32)sub_30663C(t109 + 0xba8, t110, 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t111;
            r4 = t109 + 0xba8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = 0x4caec0;
            r10 = 0;
            r7 = 1;
            if (t111 == 0) goto L_15619c;
            t112 = (u32)sub_3084E0();
            r4 = 0;
            r0 = t112;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t112 > 0) {
            L_156104:
                t114 = (u32)sub_305FF8(*G<u32>(r8) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
                t115 = xr.r1;
                r0 = t114;
                r1 = t115;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t114 != 0) {
                    t117 = (u32)sub_30663C(*G<u32>(r8) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
                    r0 = t117;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t117 == 0) goto L_156334;
                }
                t118 = (u32)sub_3084E0();
                cnd_156144 = t118 > ((r4 + 1) & 0xff);
                r0 = t118;
                r4 = (r4 + 1) & 0xff;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (cnd_156144) goto L_156104;
            }
        }
    }
    return 0;
L_15616c:
    t119 = (u32)sub_320C24(0x10, 0, 0, r3);
    t120 = xr.r1;
    r0 = t119;
    r1 = t120;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t119 == 0) goto L_155b54;
    t121 = (u32)sub_307B40(r0, 0x1000000);
    *G<u32>(t121) = 0x4ccda0;
    return t121;
L_15619c:
    t122 = (u32)sub_320C24(0xdc, 0, 0, r3);
    t123 = xr.r1;
    r0 = t122;
    r1 = t123;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t122 == 0) goto L_155b54;
    t124 = (u32)sub_307B40(r0, 0x1000000);
    *G<u32>(t124) = 0x4c7c04;
    *G<u32>(t124 + 0x10) = r5;
    t125 = (u32)sub_31F1A0(t124 + 0x14, 0x21c4ac, 3, 4);
    t126 = (u32)sub_307B84(t125 + 0xc, 0, 1);
    t127 = (u32)sub_308030(t126 + 0x9c);
    *G<u32>(t127 + 0x18) = r10;
    *G<u32>(t127 + 0x1c) = r10;
    t128 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t128;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t127 - 0xac;
    r4 = 0;
    if (t128 > 0) {
    L_156210:
        t130 = (u32)sub_30663C(*G<u32>(r8) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t130;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t130 == 0) {
            t132 = (u32)sub_305FC4(0, r4);
            r0 = t132;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t132 != 0) {
                *G<u8>(r5 + 4) = r4;
                *G<u8>(r5 + 5) = r7;
                t134 = (u32)sub_30A05C(*G<u32>(r8) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
                t135 = (u32)sub_1736A4(t134);
                r0 = t135;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t137 = (u32)sub_305F24(*G<u32>(r8) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
                t138 = xr.r1;
                if (t137 != 0) { *G<u8>(r5 + 7) = r4; }
                if (t137 != 0) { *G<u8>(r5 + 8) = r7; }
                r0 = t137;
                r1 = t138;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t137 == 0) {
                    t140 = (u32)sub_305EAC(*G<u32>(r8) + 0xba8, 0, r4, 0, f0, f1, 0, 0, f2, f3);
                    if (t140 != 0) { *G<u8>(r5 + 0xa) = r4; }
                    if (t140 != 0) { *G<u8>(r5 + 0xb) = r7; }
                    r0 = t140;
                    r2 = 0;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t140 == 0) {
                        t142 = (u32)sub_305EAC(*G<u32>(r8) + 0xba8, 1, r4, 0, f0, f1, 0, 0, f2, f3);
                        if (t142 != 0) { *G<u8>(r5 + 0xd) = r4; }
                        if (t142 != 0) { *G<u8>(r5 + 0xe) = r7; }
                        r0 = t142;
                        r2 = 0;
                        r1 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
            }
        }
        t143 = (u32)sub_3084E0();
        cnd_1562f4 = t143 > ((r4 + 1) & 0xff);
        r0 = t143;
        r4 = (r4 + 1) & 0xff;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_1562f4) goto L_156210;
    }
    *G<u32>(fr + 0) = r6;
    t144 = (u32)sub_307FB0(r5 + 0xac, r11, r9, 3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    return r5 - 0x10;
L_156334:
    t145 = (u32)sub_320C24(0xdc, 0, 0, r3);
    t146 = xr.r1;
    r0 = t145;
    r1 = t146;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t145 == 0) goto L_155b54;
    t147 = (u32)sub_307B40(r0, 0x1000000);
    *G<u32>(t147) = 0x4cb708;
    *G<u32>(t147 + 0x10) = r5;
    t148 = (u32)sub_31F1A0(t147 + 0x14, 0x21c4ac, 3, 4);
    t149 = (u32)sub_307B84(t148 + 0xc, 0, 1);
    t150 = (u32)sub_308030(t149 + 0x9c);
    *G<u32>(t150 + 0x18) = r10;
    *G<u32>(t150 + 0x1c) = r10;
    t151 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t151;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t150 - 0xac;
    r4 = 0;
    if (t151 > 0) {
    L_1563a8:
        t153 = (u32)sub_30663C(*G<u32>(r8) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t153;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t153 == 0) {
            t155 = (u32)sub_305FC4(0, r4);
            r0 = t155;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t155 != 0) {
                *G<u8>(r5 + 4) = r4;
                *G<u8>(r5 + 5) = r7;
                t157 = (u32)sub_30A05C(*G<u32>(r8) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
                t158 = (u32)sub_1736A4(t157);
                r0 = t158;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t160 = (u32)sub_305F24(*G<u32>(r8) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
                t161 = xr.r1;
                if (t160 != 0) { *G<u8>(r5 + 7) = r4; }
                if (t160 != 0) { *G<u8>(r5 + 8) = r7; }
                r0 = t160;
                r1 = t161;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t160 == 0) {
                    t163 = (u32)sub_305EAC(*G<u32>(r8) + 0xba8, 0, r4, 0, f0, f1, 0, 0, f2, f3);
                    if (t163 != 0) { *G<u8>(r5 + 0xa) = r4; }
                    if (t163 != 0) { *G<u8>(r5 + 0xb) = r7; }
                    r0 = t163;
                    r2 = 0;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t163 == 0) {
                        t165 = (u32)sub_305EAC(*G<u32>(r8) + 0xba8, 1, r4, 0, f0, f1, 0, 0, f2, f3);
                        if (t165 != 0) { *G<u8>(r5 + 0xd) = r4; }
                        if (t165 != 0) { *G<u8>(r5 + 0xe) = r7; }
                        r0 = t165;
                        r2 = 0;
                        r1 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
            }
        }
        t166 = (u32)sub_3084E0();
        cnd_15648c = t166 > ((r4 + 1) & 0xff);
        r0 = t166;
        r4 = (r4 + 1) & 0xff;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_15648c) goto L_1563a8;
    }
    *G<u32>(fr + 0) = r6;
    t167 = (u32)sub_307FB0(r5 + 0xac, r11, r9, 3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t168 = (u32)sub_30A210();
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t168;
    r14 = 0;
    r4 = r5 - 0x10;
    if (t168 != 4) {
        t169 = (u32)sub_30A210();
        r0 = t169;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t169 != 2) goto L_155e48;
    }
    t172 = (u32)sub_305E74(*G<u32>(*G<u32>(0x5361e4) + 0x1c), 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t172;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_155e48;
}

// 0x15651c: machine-generated draft
// not decompiled yet: sub_305DDC, sub_308980
GFUNC(0x15651c, u32, sub_15651C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_308980();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) {
        t2 = (u32)sub_305DDC(0, 0x32);
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return 0;
}

// 0x156540: machine-generated draft
// not decompiled yet: sub_306590, sub_307B40, sub_307C54, sub_307FB0, sub_308030, sub_320C24
GFUNC(0x156540, u32, sub_156540, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_306590(3);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t2 = (u32)sub_307C54(0x122);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 0) goto L_15656c;
    }
    r0 = 0;
L_156568:
    return r0;
L_15656c:
    t4 = (u32)sub_320C24(0x40, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_156568;
    t6 = (u32)sub_307B40(r0, 0x1000000);
    *G<u32>(t6) = 0x4ca9d4;
    t7 = (u32)sub_308030(t6 + 0x10);
    t8 = (u32)sub_308030(t7 + 0x18);
    *G<u32>(fr + 0) = 2;
    t9 = (u32)sub_307FB0(t8, 0x15be1ad4, 0xa735e400, 3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(fr + 0) = 2;
    t10 = (u32)sub_307FB0(t8 - 0x18, 0x1d37838b, 0x3d7eb800, 2, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    return t8 - 0x28;
}

// 0x1565f4: machine-generated draft
GFUNC(0x1565f4, u32, sub_1565F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x1565fc: machine-generated draft
// not decompiled yet: sub_3062C4, sub_306590, sub_307B40, sub_307B84, sub_307FB0, sub_308030, sub_308980, sub_30A218, sub_30A6B4, sub_320C24
GFUNC(0x1565fc, u32, sub_1565FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t28{}, t3{}, t30{}, t32{}, t34{}, t35{}, t36{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_308980();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((t1 == 0) || (t1 == 1))) {
        if (r0 == 2) goto L_156660;
        if (r0 == 3) goto L_15669c;
        goto L_1566ec;
    }
    t2 = (u32)sub_306590(1);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) goto L_1566ec;
    t3 = (u32)sub_320C24(0x10, 0, 0, r3);
    t4 = xr.r1;
    r0 = t3;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 != 0) {
        t5 = (u32)sub_307B40(r0, 0x1000000);
        *G<u32>(t5) = 0x4c7c44;
        r1 = 0x4c7c44;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_15665c:
    return r0;
L_156660:
    t6 = (u32)sub_306590(2);
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_1566ec;
    t7 = (u32)sub_320C24(0x10, 0, 0, r3);
    t8 = xr.r1;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_15665c;
    t9 = (u32)sub_307B40(r0, 0x1000000);
    *G<u32>(t9) = 0x4c7c64;
    return t9;
L_15669c:
    t10 = (u32)sub_30A218(0x18);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 2) {
        t11 = (u32)sub_30A218(0x1c);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t11 == 2) {
            t12 = (u32)sub_30A218(0x1d);
            r0 = t12;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t12 == 2) {
                t13 = (u32)sub_30A218(0x19);
                r0 = t13;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t13 == 2) goto L_1566f4;
            }
        }
    }
L_1566ec:
    return 0;
L_1566f4:
    t14 = (u32)sub_320C24(0x154, 0, 0, r3);
    t15 = xr.r1;
    r0 = t14;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 == 0) goto L_15665c;
    t16 = (u32)sub_307B40(r0, 0x1000000);
    *G<u32>(t16) = 0x4cce00;
    t17 = (u32)sub_30A6B4(t16 + 0x10, 0);
    t18 = (u32)sub_30A6B4(t17 + 0x18, 0);
    t19 = (u32)sub_30A6B4(t18 + 0x18, 0);
    t20 = (u32)sub_30A6B4(t19 + 0x18, 0);
    t21 = (u32)sub_30A6B4(t20 + 0x18, 0);
    t22 = (u32)sub_307B84(t21 + 0x18, 0, 1);
    t23 = (u32)sub_308030(t22 + 0x9c);
    t24 = (u32)sub_308030(t23 + 0x18);
    t26 = (u32)sub_3062C4(t24 - 0x12c, *G<u32>(0x4d1900), 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t28 = (u32)sub_3062C4(t24 - 0x114, *G<u32>(0x4d1904), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t30 = (u32)sub_3062C4(t24 - 0xfc, *G<u32>(0x4d1908), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_3062C4(t24 - 0xe4, *G<u32>(0x4d190c), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t34 = (u32)sub_3062C4(t24 - 0xcc, *G<u32>(0x4d1910), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 2;
    t35 = (u32)sub_307FB0(t24 - 0x18, 0x1d37838b, 0x3d7eb800, 2, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 2;
    t36 = (u32)sub_307FB0(t24, 0x15be1ad4, 0xa735e400, 3, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    return t24 - 0x13c;
}

// 0x156860: machine-generated draft
// not decompiled yet: sub_151490
GFUNC(0x156860, u32, sub_156860, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    float t2{}, t3{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_151490(r1, fr + 0);
    t2 = subf_313B44(0, 0, 0, r3, f0 * 0.5f);
    t3 = subf_3139C8(0, 0, 0, 0, f0 * 0.5f);
    *G<float>(r0) = *G<float>(fr + 0) * t2;
    *G<float>(r0 + 4) = *G<float>(fr + 4) * t2;
    *G<float>(r0 + 8) = *G<float>(fr + 8) * t2;
    *G<float>(r0 + 0xc) = t3;
    return 0;
}

// 0x1568d8: machine-generated draft
// not decompiled yet: sub_306590, sub_307B40, sub_308980, sub_320C24
GFUNC(0x1568d8, u32, sub_1568D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_308980();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 1) {
        t2 = (u32)sub_306590(0);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            t3 = (u32)sub_320C24(0x10, 0, 0, r3);
            t4 = xr.r1;
            r0 = t3;
            r1 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t3 != 0) {
                t5 = (u32)sub_307B40(r0, 0x1000000);
                *G<u32>(t5) = 0x4c81d8;
                r1 = 0x4c81d8;
                r0 = t5;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            return r0;
        }
    }
    return 0;
}

// 0x156928: machine-generated draft
GFUNC(0x156928, u32, sub_156928, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x156930: machine-generated draft
GFUNC(0x156930, u32, sub_156930, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x156938: machine-generated draft
// not decompiled yet: sub_305DA8, sub_306510, sub_306590, sub_307B40, sub_307E9C, sub_307FB0, sub_308030, sub_308980, sub_308F64, sub_31F1A0, sub_320C24
GFUNC(0x156938, u32, sub_156938, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_308980();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x5a6000;
    r6 = 0x1d37838b;
    r8 = 0xa735e400;
    r9 = 0x15be1ad4;
    r5 = 2;
    if (t1 != 1) goto L_1569ec;
    t2 = (u32)sub_306590(1);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) goto L_1569ec;
    t3 = (u32)sub_306510();
    r0 = t3;
    r1 = 0xb441bb26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 != 0xb441bb26) goto L_1569ec;
    t4 = (u32)sub_320C24(0x1f4, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        t6 = (u32)sub_307E9C(r0, 2, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        *G<u32>(t6) = 0x4c95e0;
        t7 = (u32)sub_308F64(t6 + 0x1a8);
        t8 = (u32)sub_308030(t7 + 0x1c);
        t9 = (u32)sub_308030(t8 + 0x18);
        *G<u32>(fr + 0) = r5;
        t10 = (u32)sub_307FB0(t9 - 0x18, r6, r7, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r5;
        t11 = (u32)sub_307FB0(t9, r9, r8, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t9 - 0x1dc;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t9 - 0x1dc;
    }
L_1569e8:
    return r0;
L_1569ec:
    t13 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
    t14 = *G<u32>(t13);
    r0 = ((t14 != 9) ? 0 : t14);
    r1 = 1;
    r14 = 0;
    if (t14 != 9) goto L_1569e8;
    t15 = (u32)sub_320C24(0xa0, 0, 0, r3);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 0) goto L_1569e8;
    t17 = (u32)sub_307B40(r0, 0x1000000);
    *G<u32>(t17) = 0x4caadc;
    t18 = (u32)sub_31F1A0(t17 + 0x10, 0x308030, 0x18, 5);
    t19 = (u32)sub_308030(t18 + 0x78);
    *G<u32>(fr + 0) = r5;
    t20 = (u32)sub_307FB0(t19 - 0x78, r6, r7, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r5;
    t21 = (u32)sub_307FB0(t19 - 0x60, r6, 0x9b808400, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r5;
    t22 = (u32)sub_307FB0(t19 - 0x48, r6, 0xb6b42800, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r5;
    t23 = (u32)sub_307FB0(t19 - 0x30, r6, 0x4329bc00, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r5;
    t24 = (u32)sub_307FB0(t19 - 0x18, r6, 0x3d7eb800, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r5;
    t25 = (u32)sub_307FB0(t19, r9, r8, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    return t19 - 0x88;
}

// 0x156b1c: machine-generated draft
GFUNC(0x156b1c, u32, sub_156B1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x156b24: machine-generated draft
// not decompiled yet: sub_307B84, sub_307C38, sub_307E9C, sub_308980, sub_30A218, sub_320C24
GFUNC(0x156b24, u32, sub_156B24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = (u32)sub_308980();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((t1 != 0) && (t1 != 1))) {
        t2 = (u32)sub_30A218(0x19);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 2) goto L_156b50;
    }
    r0 = 0;
L_156b4c:
    return r0;
L_156b50:
    t3 = (u32)sub_320C24(0x25c, 0, 0, r3);
    t4 = xr.r1;
    r0 = t3;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 == 0) goto L_156b4c;
    t5 = (u32)sub_307E9C(r0, 2, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(t5) = 0x4c89b8;
    t6 = (u32)sub_307C38(t5 + 0x1a8);
    t7 = (u32)sub_307B84(t6 + 0x18, 0, 1);
    return t7 - 0x1c0;
}

// 0x156b94: machine-generated draft
// not decompiled yet: sub_305DA8, sub_307B40, sub_320C24
GFUNC(0x156b94, u32, sub_156B94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    t2 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
    t3 = *G<u32>(t2);
    r0 = t3;
    r1 = 1;
    r14 = 0;
    if (t3 == 5) {
        t5 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
        r0 = t5;
        if (t5 != 0) {
            t6 = (u32)sub_320C24(0x10, 0, 0, r3);
            t7 = xr.r1;
            r0 = t6;
            r1 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t6 != 0) {
                t8 = (u32)sub_307B40(r0, 0x1000000);
                *G<u32>(t8) = 0x4cb104;
                r1 = 0x4cb104;
                r0 = t8;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            return r0;
        }
    }
    return 0;
}

// 0x156c00: machine-generated draft
GFUNC(0x156c00, u32, sub_156C00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x156c08: machine-generated draft
GFUNC(0x156c08, u32, sub_156C08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x156c10: machine-generated draft
// not decompiled yet: sub_306590, sub_307B40, sub_308980, sub_320C24
GFUNC(0x156c10, u32, sub_156C10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_308980();
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 1) {
        t2 = (u32)sub_306590(1);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            t3 = (u32)sub_320C24(0x10, 0, 0, r3);
            t4 = xr.r1;
            r0 = t3;
            r1 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t3 != 0) {
                t5 = (u32)sub_307B40(r0, 0x1000000);
                *G<u32>(t5) = 0x4c81f8;
                r1 = 0x4c81f8;
                r0 = t5;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            return r0;
        }
    }
    return 0;
}

// 0x156c60: machine-generated draft
GFUNC(0x156c60, u32, sub_156C60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x156c68: machine-generated draft
GFUNC(0x156c68, u32, sub_156C68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x156c70: machine-generated draft
GFUNC(0x156c70, u32, sub_156C70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x156c78: machine-generated draft
// not decompiled yet: sub_306698, sub_308980, sub_320C24
GFUNC(0x156c78, u32, sub_156C78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_308980();
    r0 = ((t1 != 0) ? 0 : t1);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) {
        t2 = (u32)sub_320C24(0xd8, 0, 0, r3);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            *G<u32>(fr + 0) = 0;
            t4 = (u32)sub_306698(r0, 0x1000000, 0x1dcf, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
            *G<u32>(t4) = 0x4cd48c;
            r1 = 0x4cd48c;
            r3 = 0;
            r2 = 0;
            r0 = t4;
            r14 = 0;
        }
    }
    return r0;
}

// 0x156cc8: machine-generated draft
GFUNC(0x156cc8, u32, sub_156CC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x156cd0: machine-generated draft
GFUNC(0x156cd0, u32, sub_156CD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x156cd8: machine-generated draft
// not decompiled yet: sub_305CF4, sub_305D18, sub_30616C, sub_3062C4, sub_3064F0, sub_306590, sub_307B40, sub_308494, sub_308C28, sub_308EA4, sub_30A218, sub_30A6B4, sub_320C24
GFUNC(0x156cd8, u32, sub_156CD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_30616C(2);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_156d04;
L_156cec:
    t2 = (u32)sub_308494(0x19);
    t3 = xr.r1;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 1) goto L_156d6c;
    goto L_156d44;
L_156d04:
    t4 = (u32)sub_3064F0();
    r0 = (u32)(u16)t4;
    r14 = 0;
    if (((u32)(u16)t4 != 0x10) && ((u32)(u16)t4 != 0x11)) goto L_156cec;
    t5 = (u32)sub_320C24(0x10, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 != 0) {
        t7 = (u32)sub_307B40(r0, 0x1000000);
        *G<u32>(t7) = 0x4cb124;
        r1 = 0x4cb124;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_156d40:
    return r0;
L_156d44:
    t8 = (u32)sub_306590(0);
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 == 0) {
        t9 = (u32)sub_30A218(5);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 == 0) goto L_156d84;
    }
L_156d6c:
    t10 = (u32)sub_308494(3);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 != 2) goto L_156de8;
    goto L_156ddc;
L_156d84:
    t12 = (u32)sub_320C24(0x28, 0, 0, r3);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 0) goto L_156d40;
    t14 = (u32)sub_307B40(r0, 0x1000000);
    *G<u32>(t14) = 0x4c7da8;
    t15 = (u32)sub_30A6B4(t14 + 0x10, 0);
    t17 = (u32)sub_3062C4(t15, *G<u32>(0x4d17a4), 0, 0, f0, f1, 0, 0, f2, f3);
    t18 = (u32)sub_308C28(t15, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t15 - 0x10;
L_156ddc:
    t20 = (u32)sub_305D18(1, 1);
    r1 = 0;
    r0 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_156de8:
    t21 = (u32)sub_308494(2);
    t22 = xr.r1;
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 != 0) {
        t23 = (u32)sub_306590(1);
        r0 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t23 == 0) {
            t24 = (u32)sub_305CF4();
            r0 = t24;
            r1 = 0xb68fcfb2;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t24 == 0xb68fcfb2) {
                t25 = (u32)sub_320C24(0x28, 0, 0, r3);
                t26 = xr.r1;
                r0 = t25;
                r1 = t26;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t25 == 0) goto L_156d40;
                t27 = (u32)sub_307B40(r0, 0x1000000);
                *G<u32>(t27) = 0x4c7d68;
                t28 = (u32)sub_30A6B4(t27 + 0x10, 0);
                return t28 - 0x10;
            }
        }
    }
    t29 = (u32)sub_30A218(0x16);
    r0 = t29;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t29 == 2) {
        t30 = (u32)sub_30A218(0x17);
        r0 = t30;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0x4cce34;
        if (t30 != 2) {
            t31 = (u32)sub_308EA4(0x17, 2);
            t32 = xr.r1;
            r1 = t32;
            r0 = t31;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t31 == 0) goto L_156efc;
            t33 = (u32)sub_308494(0x17);
            t34 = xr.r1;
            r0 = t33;
            r1 = t34;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t33 >= 3) goto L_156f34;
            t35 = (u32)sub_320C24(0x10, 0, 0, r3);
            t36 = xr.r1;
            r0 = t35;
            r1 = t36;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t35 == 0) goto L_156d40;
            t37 = (u32)sub_307B40(r0, 0x1000000);
            *G<u32>(t37) = 0x4c7d88;
            return t37;
        }
        t38 = (u32)sub_308494(0x13);
        t39 = xr.r1;
        r0 = t38;
        r1 = t39;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t38 >= 7) goto L_156f34;
        t40 = (u32)sub_320C24(0x10, 0, 0, r3);
        t41 = xr.r1;
        r0 = t40;
        r1 = t41;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t40 == 0) goto L_156d40;
        goto L_156f24;
    L_156efc:
        t42 = (u32)sub_308494(0x13);
        t43 = xr.r1;
        r0 = t42;
        r1 = t43;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t42 >= 5) goto L_156f34;
        t44 = (u32)sub_320C24(0x10, 0, 0, r3);
        t45 = xr.r1;
        r0 = t44;
        r1 = t45;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t44 == 0) goto L_156d40;
    L_156f24:
        t46 = (u32)sub_307B40(r0, 0x1000000);
        *G<u32>(t46) = r4;
        return t46;
    }
L_156f34:
    return 0;
}

// 0x156f58: machine-generated draft
GFUNC(0x156f58, u32, sub_156F58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x156f60: machine-generated draft
// not decompiled yet: sub_31DFD0
GFUNC(0x156f60, u32, sub_156F60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{};
    float t10{}, t11{}, t12{}, t18{}, t19{}, t20{}, t21{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(0x540e17);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(0x540e16);
        r7 = 0x540e16;
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t4 = xr.r1;
            *G<u8>(r7) = 0;
            r0 = 0;
            r1 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t5 = *G<float>(r4 + 0x18);
    t6 = *G<float>(r4 + 0x20);
    t7 = *G<float>(r4 + 0x28);
    t8 = *G<float>(r4 + 0x30);
    t9 = *G<float>(r4 + 0x48);
    t10 = *G<float>(r4 + 0x40);
    t11 = *G<float>(r4 + 0x38);
    t12 = *G<float>(r4 + 0x50);
    t13 = (((s32)ftos((t5 - t6 * 5.0f)) >= (s32)ftos((t7 - t8 * 5.0f))) ? ftos((t7 - t8 * 5.0f)) : ftos((t5 - t6 * 5.0f)));
    t14 = (((s32)ftos((t11 - t10 * 5.0f)) >= (s32)ftos((t9 - t12 * 8.0f))) ? ftos((t9 - t12 * 8.0f)) : ftos((t11 - t10 * 5.0f)));
    *G<u32>(r4 + 8) = (((s32)t13 < (s32)t14) ? t13 : t14);
    *G<u32>(r4 + 8) = (((s32)(((s32)t13 < (s32)t14) ? t13 : t14) <= (s32)0) ? 0 : (((s32)t13 < (s32)t14) ? t13 : t14));
    t15 = (((s32)ftos((t5 + t6 * 5.0f)) <= (s32)ftos((t7 + t8 * 5.0f))) ? ftos((t7 + t8 * 5.0f)) : ftos((t5 + t6 * 5.0f)));
    t16 = (((s32)ftos((t11 + t10 * 5.0f)) > (s32)ftos((t9 + t12 * 8.0f))) ? ftos((t11 + t10 * 5.0f)) : ftos((t9 + t12 * 8.0f)));
    *G<u32>(r4 + 0xc) = (((s32)t15 > (s32)t16) ? t15 : t16);
    t17 = (((s32)(((s32)t15 > (s32)t16) ? t15 : t16) >= (s32)r5) ? (r5 - 1) : (((s32)t15 > (s32)t16) ? t15 : t16));
    if ((s32)(((s32)t15 > (s32)t16) ? t15 : t16) >= (s32)r5) { *G<u32>(r4 + 0xc) = t17; }
    t18 = *G<float>(r4 + 0x1c);
    t19 = *G<float>(r4 + 0x2c);
    t20 = *G<float>(r4 + 0x3c);
    t21 = *G<float>(r4 + 0x4c);
    t22 = (((s32)ftos((t18 - t6 * 5.0f)) < (s32)ftos((t19 - t8 * 5.0f))) ? ftos((t18 - t6 * 5.0f)) : ftos((t19 - t8 * 5.0f)));
    t23 = (((s32)ftos((t20 - t10 * 5.0f)) < (s32)ftos((t21 - t12 * 8.0f))) ? ftos((t20 - t10 * 5.0f)) : ftos((t21 - t12 * 8.0f)));
    *G<u32>(r4 + 0x10) = (((s32)t22 < (s32)t23) ? t22 : t23);
    *G<u32>(r4 + 0x10) = (((s32)(((s32)t22 < (s32)t23) ? t22 : t23) <= (s32)0) ? 0 : (((s32)t22 < (s32)t23) ? t22 : t23));
    t24 = (((s32)ftos((t18 + t6 * 5.0f)) <= (s32)ftos((t19 + t8 * 5.0f))) ? ftos((t19 + t8 * 5.0f)) : ftos((t18 + t6 * 5.0f)));
    t25 = (((s32)ftos((t20 + t10 * 5.0f)) <= (s32)ftos((t21 + t12 * 8.0f))) ? ftos((t21 + t12 * 8.0f)) : ftos((t20 + t10 * 5.0f)));
    *G<u32>(r4 + 0x14) = (((s32)t24 <= (s32)t25) ? t25 : t24);
    t26 = (((s32)(((s32)t24 <= (s32)t25) ? t25 : t24) >= (s32)r6) ? (r6 - 1) : (((s32)t24 <= (s32)t25) ? t25 : t24));
    if ((s32)(((s32)t24 <= (s32)t25) ? t25 : t24) >= (s32)r6) { *G<u32>(r4 + 0x14) = t26; }
    return t26;
}

// 0x157174: machine-generated draft
// not decompiled yet: sub_305CD0, sub_30671C, sub_320240, sub_320260, sub_320294, sub_40B93C, sub_40BCB8
GFUNC(0x157174, u32, sub_157174, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t2{}, t4{}, t6{}, t9{};
    t1 = *G<u32>(0x4ec418);
    r7 = 0x4ec418;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_40BCB8(r0, 0, 0, r3);
        t4 = (u32)sub_30671C(*G<u32>(r7));
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            t6 = (u32)sub_40B93C(*G<u32>(r7), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t9 = (u32)sub_305CD0(*G<u32>(*G<u32>(r7) + 0xc), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t11 = *G<u32>(r7);
            t12 = *G<u32>(0x540984);
            t13 = (u32)sub_320294(t12 + 0x58, 0, 0, 0);
            t15 = (u32)sub_320260(t12, t11);
            t16 = (u32)sub_320240(t12 + 0x58);
            t17 = xr.r1;
            *G<u32>(r7) = 0;
            r0 = 0;
            r1 = t17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t12 + 0x58;
            r6 = t11;
            r5 = t12;
        }
    }
    return r0;
}

// 0x1571f8: machine-generated draft
// not decompiled yet: sub_1D0AA4, sub_219580, sub_305C60, sub_305C8C, sub_320C24
GFUNC(0x1571f8, u32, sub_1571F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t6{}, t8{}, t9{};
    t1 = (u32)sub_320C24(0xc, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0x4cd270;
        *G<u8>(r0 + 4) = 0;
        *G<u8>(r0 + 5) = 0;
        *G<u32>(r0 + 8) = 0;
        t4 = (u32)sub_305C8C(*G<u32>(0x540af8), 0x3c);
        t6 = (u32)sub_305C60(*G<u32>(0x540af8), 2, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t8 = (u32)sub_1D0AA4(*G<u32>(0x540c70), 0xd98f0e82);
        t9 = (u32)sub_219580(0);
        r2 = 0;
        r1 = 0;
        r5 = 0x540af8;
        r4 = r0;
        r14 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x157288: machine-generated draft
// not decompiled yet: sub_320C24, sub_405C34
GFUNC(0x157288, u32, sub_157288, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_320C24(0x4c, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        return sub_405C34(r0, 0, 0, r3);
    }
    return r0;
}

// 0x1572a8: machine-generated draft
// not decompiled yet: sub_305BAC, sub_320C24
GFUNC(0x1572a8, u32, sub_1572A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_1572a8{};
    cnd_1572a8 = r0 != 5;
    r4 = r1;
    r0 = ((r0 != 5) ? 0 : r0);
    if (!(cnd_1572a8)) {
        t1 = (u32)sub_320C24(0x1b8, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_305BAC(r0, 5, r4);
            *G<u32>(t3) = 0x4cab9c;
            r2 = 0;
            r1 = 0x4cab9c;
            r0 = t3;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x1572e8: machine-generated draft
// not decompiled yet: sub_216398, sub_305BAC, sub_307B84, sub_307DD0, sub_307FB0, sub_308030, sub_308980, sub_3089DC, sub_308C28, sub_308CEC, sub_30A218, sub_320C24
GFUNC(0x1572e8, u32, sub_1572E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t42{}, t44{}, t45{}, t47{}, t48{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t7{}, t9{};
    u32 fl_1572e8a{}, fl_1572e8b{};
    const Frame fr(64);   // 64 bytes of locals
    fl_1572e8a = r0;
    fl_1572e8b = 0x30;
    r6 = 0x5a6fa000;
    r7 = 0x3a309010;
    r5 = r0;
    r4 = r1;
    r8 = 2;
    if (r0 == 0x30) goto L_1574d4;
    if ((s32)fl_1572e8a < (s32)fl_1572e8b) {
        if (r5 == 3) goto L_1575bc;
        t1 = (((r5 != 7) && (r5 != 0x2e)) ? (r5 == 0x2f) : ((r5 == 7) || (r5 == 0x2e)));
        if (t1 != 0) goto L_1574d4;
    } else {
        if (r5 == 0x33) goto L_157358;
        if (r5 == 0x3b) goto L_1574b0;
        if (r5 == 0x3c) goto L_157404;
        if (r5 == 0x3d) goto L_1574d4;
    }
    r0 = 0;
L_157350:
    return r0;
L_157358:
    t2 = (u32)sub_320C24(0x270, 0, 0, r3);
    t3 = xr.r1;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) goto L_157350;
    t4 = (u32)sub_305BAC(r0, 0x33, r4);
    *G<u32>(t4) = 0x4cac2c;
    *G<u32>(t4 + 0x1b8) = r4;
    t5 = (u32)sub_307B84(t4 + 0x1bc, 0, 1);
    t6 = (u32)sub_308030(t5 + 0x9c);
    *G<u32>(fr + 0) = r8;
    t7 = (u32)sub_307FB0(t6, r7, r6, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t9 = (u32)sub_307DD0(t6, *G<u32>(r4 + 0x10) + 0x14);
    t12 = vcallx(r4, 3, 0, *G<u32>(*G<u32>(r4) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(r4 + 0xc) = *G<u32>(r4 + 0xc) & 0xffffff7f;
    t14 = (u32)sub_3089DC(6, 4);
    t15 = xr.r1;
    r2 = 0;
    r1 = t15;
    r0 = t14;
    r3 = 0;
    r14 = 0;
    r5 = t6 - 0x258;
    if (t14 != 0) goto L_157574;
    goto L_1575b0;
L_157404:
    t16 = (u32)sub_320C24(0x270, 0, 0, r3);
    t17 = xr.r1;
    r0 = t16;
    r1 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 == 0) goto L_157350;
    t18 = (u32)sub_305BAC(r0, 0x3c, r4);
    *G<u32>(t18) = 0x4cabc0;
    *G<u32>(t18 + 0x1b8) = r4;
    t19 = (u32)sub_307B84(t18 + 0x1bc, 0, 1);
    t20 = (u32)sub_308030(t19 + 0x9c);
    *G<u32>(fr + 0) = r8;
    t21 = (u32)sub_307FB0(t20, r7, r6, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t23 = (u32)sub_307DD0(t20, *G<u32>(r4 + 0x10) + 0x14);
    t26 = vcallx(r4, 3, 0, *G<u32>(*G<u32>(r4) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(r4 + 0xc) = *G<u32>(r4 + 0xc) & 0xffffff7f;
    t28 = (u32)sub_3089DC(6, 0x1d);
    t29 = xr.r1;
    r2 = 0;
    r1 = t29;
    r0 = t28;
    r3 = 0;
    r14 = 0;
    r5 = t20 - 0x258;
    if (t28 != 0) goto L_157574;
    goto L_1575b0;
L_1574b0:
    t30 = (u32)sub_320C24(0x270, 0, 0, r3);
    t31 = xr.r1;
    r0 = t30;
    r1 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t30 == 0) goto L_157350;
    return sub_216398(r0, r4);
L_1574d4:
    t32 = (u32)sub_320C24(0x270, 0, 0, r3);
    t33 = xr.r1;
    r0 = t32;
    r1 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t32 == 0) goto L_157350;
    t34 = (u32)sub_305BAC(r0, r5, r4);
    *G<u32>(t34) = 0x4c9250;
    *G<u32>(t34 + 0x1b8) = r4;
    t35 = (u32)sub_307B84(t34 + 0x1bc, 0, 1);
    t36 = (u32)sub_308030(t35 + 0x9c);
    *G<u32>(fr + 0) = r8;
    t37 = (u32)sub_307FB0(t36, r7, r6, 0, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t39 = (u32)sub_307DD0(t36, *G<u32>(r4 + 0x10) + 0x14);
    t42 = vcallx(r4, 3, 0, *G<u32>(*G<u32>(r4) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(r4 + 0xc) = *G<u32>(r4 + 0xc) & 0xffffff7f;
    t44 = (u32)sub_308980();
    r1 = 0;
    r2 = 0;
    r0 = t44;
    r3 = 0;
    r14 = 0;
    r5 = t36 - 0x258;
    if (t44 < 2) goto L_1575b0;
L_157574:
    t45 = (u32)sub_308C28(r5 + 0x258, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t47 = (u32)sub_308CEC(r5 + 0x258, 0);
    t48 = *G<u32>(r5 + 0x1b8);
    t51 = vcallx(t48, 3, 1, *G<u32>(*G<u32>(t48) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t52 = *G<u32>(r5 + 0x1b8);
    t53 = *G<u32>(t52 + 0xc);
    *G<u32>(t52 + 0xc) = t53 | 0x80;
    r1 = t53 | 0x80;
    r0 = t52;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1575b0:
    return r5;
L_1575bc:
    t54 = (u32)sub_320C24(0x1b8, 0, 0, r3);
    t55 = xr.r1;
    r0 = t54;
    r1 = t55;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t54 == 0) goto L_157350;
    t56 = (u32)sub_305BAC(r0, 3, r4);
    *G<u32>(t56) = 0x4cac08;
    t57 = (u32)sub_30A218(2);
    t58 = *G<u32>(0x4d1878);
    t59 = *G<u32>(0x4d186c);
    t60 = *G<u32>(0x4d1870);
    t61 = *G<u32>(0x4d1874);
    t62 = *G<u32>(0x4d187c);
    *G<u32>(fr + 0xc) = t58;
    *G<u32>(fr + 0x10) = t62;
    *G<u32>(fr + 0) = t59;
    *G<u32>(fr + 4) = t60;
    *G<u32>(fr + 8) = t61;
    t63 = *G<u32>(0x4d1880);
    t64 = *G<u32>(0x4d1884);
    t65 = *G<u32>(0x4d1888);
    t66 = *G<u32>(0x4d188c);
    *G<u32>(fr + 0x24) = *G<u32>(0x4d1890);
    *G<u32>(fr + 0x14) = t63;
    *G<u32>(fr + 0x18) = t64;
    *G<u32>(fr + 0x1c) = t65;
    *G<u32>(fr + 0x20) = t66;
    *G<u32>(r4 + 0x78) = *G<u32>((fr + 0) + (t57 << 2));
    *G<u32>(r4 + 0x7c) = *G<u32>((fr + 0x14) + (t57 << 2));
    return t56;
}

// 0x157664: machine-generated draft
// not decompiled yet: sub_307B40, sub_308D0C, sub_31F1A0, sub_320C24
GFUNC(0x157664, u32, sub_157664, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_157664{}, cnd_1576b0{};
    cnd_157664 = r0 != 0x2a;
    r0 = ((r0 != 0x2a) ? 0 : r0);
    if (!(cnd_157664)) {
        t1 = (u32)sub_320C24(0x110, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_307B40(r0, 0x2a);
            *G<u32>(t3) = 0x4cac50;
            t4 = (u32)sub_31F1A0(t3 + 0x10, 0x308f3c, 0x20, 8);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = 0x2cf;
            r5 = t4 - 0x10;
            r4 = 0;
        L_1576b0:
            t5 = (u32)sub_308D0C((r5 + (r4 << 5)) + 0x10, r6, 1, 0, f0, f1, 0, 0, f2, f3);
            t6 = xr.r1;
            cnd_1576b0 = ((r4 + 1) & 0xff) < 8;
            r3 = 0;
            r0 = r4 + 1;
            r2 = 0;
            r1 = t6;
            r14 = 0;
            r4 = (r4 + 1) & 0xff;
            if (cnd_1576b0) goto L_1576b0;
            r0 = r5;
        }
    }
    return r0;
}

// 0x1576ec: machine-generated draft
GFUNC(0x1576ec, u32, sub_1576EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    u64 t4{};
    bool cnd_157704{};
    t1 = (((r0 != 0) && (r1 != 0)) ? (r0 == 1) : ((r0 == 0) || (r1 == 0)));
    r2 = r0;
    r0 = (((r0 == 0) || (r1 == 0)) ? 0 : r1);
    if (t1 == 0) {
        cnd_157704 = r0 == 1;
        r0 = ((r0 == 1) ? r2 : r0);
        if (!(cnd_157704)) {
            t2 = *G<u32>((0x600384 + (r2 << 2)) + 0x404);
            t3 = *G<u32>((0x600384 + (r0 << 2)) + 0x404);
            t4 = (((u64)(t2 + t3) << 32) | 0) + (u64)((s64)(s32)0x80808081 * (s32)(t2 + t3));
            t5 = ((u32)((s32)(u32)(t4 >> 32) >> 7) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t4 >> 32) >> 7) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f)) << 8);
            t6 = *G<u32>((0x600384 + (((t2 + t3) + t5) << 2)) + 4);
            r1 = 0x600384;
            r12 = 0x80808081;
            r2 = t5;
            r3 = (u32)((s32)(u32)(t4 >> 32) >> 7);
            r0 = t6;
        }
    }
    return r0;
}

// 0x15775c: machine-generated draft
// not decompiled yet: sub_305BAC, sub_320C24
GFUNC(0x15775c, u32, sub_15775C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_15775c{};
    cnd_15775c = r0 != 0x14;
    r4 = r1;
    r0 = ((r0 != 0x14) ? 0 : r0);
    if (!(cnd_15775c)) {
        t1 = (u32)sub_320C24(0x1b8, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_305BAC(r0, 0x14, r4);
            *G<u32>(t3) = 0x4cae88;
            r2 = 0;
            r1 = 0x4cae88;
            r0 = t3;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x15779c: machine-generated draft
// not decompiled yet: sub_305B5C, sub_305B7C, sub_305B98, sub_3077C0, sub_307B40, sub_307B84, sub_308494, sub_308EA4, sub_320C24
GFUNC(0x15779c, u32, sub_15779C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_15779c{};
    t1 = *G<u32>(0x530640);
    cnd_15779c = r0 == 0x22;
    r5 = 0x530640;
    r1 = r0;
    r4 = 0xe55ddd6c;
    r0 = t1 + 0x404;
    if (!(cnd_15779c)) {
        if (r1 != 0x23) goto L_157990;
        goto L_157954;
    }
    t2 = (u32)sub_305B98();
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != r4) goto L_157990;
    t3 = (u32)sub_308494(1);
    t4 = xr.r1;
    r4 = 0;
    r0 = t3;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 == 2) {
        t5 = (u32)sub_308EA4(0x13, 3);
        t6 = xr.r1;
        r1 = t6;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t5 == 0) ? 1 : r4);
    }
    t7 = (u32)sub_305B7C(0x117, 1);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        t8 = (u32)sub_308EA4(0x13, 0);
        t9 = xr.r1;
        r1 = t9;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t8 == 0) ? (r4 | 4) : r4);
    }
    t10 = (u32)sub_308EA4(0x15, 0);
    t11 = xr.r1;
    r1 = t11;
    r0 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 != 0) {
        t12 = (u32)sub_308EA4(0x13, 2);
        t13 = xr.r1;
        r1 = t13;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t12 == 0) ? (r4 | 8) : r4);
    }
    t14 = (u32)sub_305B7C(0x116, 1);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 != 0) {
        t16 = (u32)sub_305B5C();
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t16 < 0xa) ? (r4 | 0x10) : r4);
    }
    t17 = (u32)sub_3077C0(0x13, 0);
    r1 = 0;
    r0 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 < 3) {
        t18 = (u32)sub_305B7C(0x118, 1);
        r1 = 0;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t18 != 0) ? (r4 | 0x20) : r4);
    }
    t19 = (u32)sub_308EA4(0x15, 1);
    t20 = xr.r1;
    r1 = t20;
    r0 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t19 != 0) {
        t21 = (u32)sub_308EA4(0x13, 4);
        t22 = xr.r1;
        r1 = t22;
        r0 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t21 == 0) ? (r4 | 0x40) : r4);
    }
    t23 = (u32)sub_308EA4(0x19, 0);
    t24 = xr.r1;
    r1 = t24;
    r0 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t23 != 0) {
        t25 = (u32)sub_308EA4(0x13, 5);
        t26 = xr.r1;
        r1 = t26;
        r0 = t25;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t25 == 0) ? (r4 | 0x80) : r4);
    }
    if (r4 == 0) goto L_157990;
    t27 = (u32)sub_320C24(0xb0, 0, 0, r3);
    t28 = xr.r1;
    r0 = t27;
    r1 = t28;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t27 != 0) {
        t29 = (u32)sub_307B40(r0, 0x22);
        *G<u32>(t29) = 0x4c93cc;
        t30 = (u32)sub_307B84(t29 + 0x10, 0, 1);
        *G<u8>(t30 + 0x9c) = r4;
        r1 = 0;
        r0 = t30 - 0x10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_157950:
    return r0;
L_157954:
    t31 = (u32)sub_305B98();
    r0 = t31;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t31 == r4) {
        t32 = (u32)sub_320C24(0x10, 0, 0, r3);
        t33 = xr.r1;
        r0 = t32;
        r1 = t33;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t32 == 0) goto L_157950;
        t34 = (u32)sub_307B40(r0, 0x23);
        *G<u32>(t34) = 0x4c93ec;
        return t34;
    }
L_157990:
    return 0;
}

// 0x1579b0: machine-generated draft
// not decompiled yet: sub_305BAC, sub_307DD0, sub_308F88, sub_309330, sub_30A6B4, sub_31B9F4, sub_320C24
GFUNC(0x1579b0, u32, sub_1579B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1579d0{};
    const Frame fr(48);   // 48 bytes of locals
    r4 = r1;
    f16 = 0.0f;
    f17 = -250.0f;
    if (r0 == 0x13) goto L_157a50;
    cnd_1579d0 = r0 != 0x14;
    r0 = ((r0 != 0x14) ? 0 : r0);
    if (!(cnd_1579d0)) {
        t1 = (u32)sub_320C24(0x1d0, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t3 = (u32)sub_305BAC(r0, 0x14, r4);
            *G<u32>(t3) = 0x4c9450;
            t4 = (u32)sub_30A6B4(t3 + 0x1b8, r4);
            t5 = (u32)sub_309330(t4);
            *G<float>(fr + 0) = f16;
            *G<float>(fr + 4) = f16;
            *G<float>(fr + 8) = f17;
            t6 = (u32)sub_31B9F4(t5, fr + 0, fr + 0xc);
            t7 = (u32)sub_307DD0(t4, fr + 0xc);
            t8 = (u32)sub_308F88(t4);
            t9 = xr.r1;
            r2 = 0;
            r1 = t9;
            r0 = t4 - 0x1b8;
            r3 = 0;
            r14 = 0;
            r4 = t4 - 0x1b8;
            r5 = fr + 0xc;
        }
    }
L_157a44:
    return r0;
L_157a50:
    t10 = (u32)sub_320C24(0x1d0, 0, 0, r3);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 0) goto L_157a44;
    t12 = (u32)sub_305BAC(r0, 0x13, r4);
    *G<u32>(t12) = 0x4c942c;
    t13 = (u32)sub_30A6B4(t12 + 0x1b8, r4);
    t14 = (u32)sub_309330(t13);
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f17;
    t15 = (u32)sub_31B9F4(t14, fr + 0, fr + 0xc);
    t16 = (u32)sub_307DD0(t13, fr + 0xc);
    t17 = (u32)sub_308F88(t13);
    return t13 - 0x1b8;
}

// 0x157adc: machine-generated draft
// not decompiled yet: sub_132A44, sub_219590, sub_305AFC, sub_305B28, sub_305B40, sub_305B50
GFUNC(0x157adc, u32, sub_157ADC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t17{}, t2{}, t4{}, t5{}, t8{}, t9{};
    float t6{};
    t1 = (u32)sub_219590();
    r0 = t1;
    r14 = 0;
    if (t1 == 0) {
        t2 = *G<u8>(0x4e4dd0);
        r5 = 0x4e4dd0;
        r4 = 0x540d80;
        r0 = t2;
        if (t2 == 0) {
            t4 = (u32)sub_132A44(*G<u32>(r4), 0x40, 0, 0, 1.0f, f1, 0, 0, f2, f3);
            t5 = xr.r1;
            t6 = xr.s1;
            *G<u8>(r5) = 1;
            r0 = 1;
            r2 = 0;
            r1 = t5;
            r3 = 0;
            r14 = 0;
            f1 = t6;
        }
        t8 = (u32)sub_305B50(*G<u32>(0x5334bc));
        r0 = t8;
        r14 = 0;
        if (t8 == 0) {
            t9 = (u32)sub_305B40();
            r0 = t9;
            r14 = 0;
            if (t9 == 0) {
                t10 = *G<u8>(0x4f0880);
                r0 = t10;
                if (t10 == 0) {
                    t12 = (u32)sub_305B28(*G<u32>(0x540b40), 0, r2, r3);
                    r0 = t12;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t12 != 0) {
                        t13 = *G<u8>(0x51d4e0);
                        r0 = t13;
                        if (t13 != 2) {
                            t15 = (u32)sub_305AFC(*G<u32>(r4), 0x40, r2, r3, f0, f1, 0, 0, f2, f3);
                            r0 = t15;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            if (t15 == 0) {
                                t17 = *G<u8>(*G<u32>(0x4e7eb4) + 0x10);
                                r0 = t17;
                                if (t17 == 0) goto L_157bb0;
                            }
                        }
                    }
                }
            }
        }
        return 0;
    }
L_157bb0:
    return 1;
}

// 0x157bd8: machine-generated draft
// not decompiled yet: sub_305BAC, sub_307DD0, sub_3089DC, sub_308C28, sub_308CEC, sub_308EA4, sub_308F88, sub_309330, sub_30A6B4, sub_31B9F4, sub_320C24
GFUNC(0x157bd8, u32, sub_157BD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t7{}, t8{}, t9{};
    u32 fl_157bd8a{}, fl_157bd8b{};
    const Frame fr(56);   // 56 bytes of locals
    fl_157bd8a = r0;
    fl_157bd8b = 4;
    r4 = r1;
    f16 = 0.0f;
    f18 = -100.0f;
    f17 = 1000.0f;
    if (r0 == 4) goto L_157eb4;
    if ((s32)fl_157bd8a < (s32)fl_157bd8b) {
        if (r0 == 1) goto L_157d14;
        if (r0 == 2) goto L_157e14;
        if (r0 != 3) goto L_157c34;
        goto L_157e64;
    }
    if (r0 == 5) goto L_157f30;
    if (r0 == 0xa) goto L_157c44;
    if (r0 == 0x10) goto L_157c90;
L_157c34:
    r0 = 0;
L_157c38:
    return r0;
L_157c44:
    t1 = (u32)sub_320C24(0x1b8, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_157c38;
    t3 = (u32)sub_305BAC(r0, 0xa, r4);
    *G<u32>(t3) = 0x4ca5c4;
    t6 = vcall(r4, 3, 1);
    t7 = *G<u32>(r4 + 0xc);
    r2 = 0;
    r1 = 0;
    r0 = t7 | 0x80;
    r3 = 0;
    r14 = 0;
    r5 = t3;
    goto L_157d0c;
L_157c90:
    t8 = (u32)sub_320C24(0x1b8, 0, 0, r3);
    t9 = xr.r1;
    r0 = t8;
    r1 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 == 0) goto L_157c38;
    t10 = (u32)sub_305BAC(r0, 0x10, r4);
    *G<u32>(t10) = 0x4ca5e8;
    t11 = (u32)sub_308EA4(0x34, 2);
    t12 = xr.r1;
    r2 = 0;
    r1 = t12;
    r0 = t11;
    r3 = 0;
    r14 = 0;
    r5 = t10;
    if (t11 == 0) goto L_157cf0;
    *G<u32>(r4 + 0x78) = 0xb7947c06;
    *G<u32>(r4 + 0x7c) = 0x998e8c1e;
    r0 = 0xb7947c06;
    r1 = 0x998e8c1e;
L_157ce0:
    return r5;
L_157cf0:
    t15 = vcall(r4, 3, 0, *G<u32>(*G<u32>(r4) + 0xc), r3);
    r0 = *G<u32>(r4 + 0xc) & 0xffffff7f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_157d0c:
    *G<u32>(r4 + 0xc) = r0;
    goto L_157ce0;
L_157d14:
    t17 = (u32)sub_320C24(0x1d0, 0, 0, r3);
    t18 = xr.r1;
    r0 = t17;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 == 0) goto L_157c38;
    t19 = (u32)sub_305BAC(r0, 1, r4);
    *G<u32>(t19) = 0x4ca60c;
    t20 = (u32)sub_30A6B4(t19 + 0x1b8, r4);
    t21 = (u32)sub_3089DC(0x34, 6);
    t22 = xr.r1;
    r2 = 0;
    r1 = t22;
    r0 = t21;
    r3 = 0;
    r14 = 0;
    r4 = t20 - 0x1b8;
    if (t21 == 0) goto L_157db4;
L_157d60:
    t23 = (u32)sub_308C28(r4 + 0x1b8, 1, 0, r3, f0, f1, 0, 0, f2, f3);
    t25 = (u32)sub_308CEC(r4 + 0x1b8, 1);
    t26 = (u32)sub_309330(r4 + 0x1b8);
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = f18;
    *G<float>(fr + 8) = f16;
    t27 = (u32)sub_31B9F4(t26, fr + 0, fr + 0xc);
    t28 = (u32)sub_307DD0(r4 + 0x1b8, fr + 0xc);
    r1 = 0;
    r0 = t28;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = fr + 0xc;
    goto L_157e04;
L_157db4:
    t29 = (u32)sub_308C28(r4 + 0x1b8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t31 = (u32)sub_308CEC(r4 + 0x1b8, 0);
    t32 = (u32)sub_309330(r4 + 0x1b8);
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = f17;
    *G<float>(fr + 8) = f16;
    t33 = (u32)sub_31B9F4(t32, fr + 0, fr + 0xc);
    t34 = (u32)sub_307DD0(r4 + 0x1b8, fr + 0xc);
    t35 = (u32)sub_308F88(r4 + 0x1b8);
    t36 = xr.r1;
    r1 = t36;
    r0 = t35;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = fr + 0xc;
L_157e04:
    return r4;
L_157e14:
    t37 = (u32)sub_320C24(0x1d0, 0, 0, r3);
    t38 = xr.r1;
    r0 = t37;
    r1 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t37 == 0) goto L_157c38;
    t39 = (u32)sub_305BAC(r0, 2, r4);
    *G<u32>(t39) = 0x4ca630;
    t40 = (u32)sub_30A6B4(t39 + 0x1b8, r4);
    t41 = (u32)sub_3089DC(0x34, 7);
    t42 = xr.r1;
    r2 = 0;
    r1 = t42;
    r0 = t41;
    r3 = 0;
    r14 = 0;
    r4 = t40 - 0x1b8;
    if (t41 == 0) goto L_157db4;
    goto L_157d60;
L_157e64:
    t43 = (u32)sub_320C24(0x1d0, 0, 0, r3);
    t44 = xr.r1;
    r0 = t43;
    r1 = t44;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t43 == 0) goto L_157c38;
    t45 = (u32)sub_305BAC(r0, 3, r4);
    *G<u32>(t45) = 0x4ca654;
    t46 = (u32)sub_30A6B4(t45 + 0x1b8, r4);
    t47 = (u32)sub_3089DC(0x34, 8);
    t48 = xr.r1;
    r2 = 0;
    r1 = t48;
    r0 = t47;
    r3 = 0;
    r14 = 0;
    r4 = t46 - 0x1b8;
    if (t47 == 0) goto L_157db4;
    goto L_157d60;
L_157eb4:
    t49 = (u32)sub_320C24(0x1d0, 0, 0, r3);
    t50 = xr.r1;
    r0 = t49;
    r1 = t50;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t49 == 0) goto L_157c38;
    t51 = (u32)sub_305BAC(r0, 4, r4);
    *G<u32>(t51) = 0x4ca678;
    t52 = (u32)sub_30A6B4(t51 + 0x1b8, r4);
    t53 = (u32)sub_3089DC(0x34, 9);
    t54 = xr.r1;
    r2 = 0;
    r1 = t54;
    r0 = t53;
    r3 = 0;
    r14 = 0;
    r4 = t52 - 0x1b8;
    if (t53 == 0) goto L_157db4;
    goto L_157d60;
L_157f30:
    t55 = (u32)sub_320C24(0x1d0, 0, 0, r3);
    t56 = xr.r1;
    r0 = t55;
    r1 = t56;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t55 == 0) goto L_157c38;
    t57 = (u32)sub_305BAC(r0, 5, r4);
    *G<u32>(t57) = 0x4ca69c;
    t58 = (u32)sub_30A6B4(t57 + 0x1b8, r4);
    t59 = (u32)sub_3089DC(0x34, 0xc);
    t60 = xr.r1;
    r2 = 0;
    r1 = t60;
    r0 = t59;
    r3 = 0;
    r14 = 0;
    r4 = t58 - 0x1b8;
    if (t59 == 0) goto L_157db4;
    goto L_157d60;
}
