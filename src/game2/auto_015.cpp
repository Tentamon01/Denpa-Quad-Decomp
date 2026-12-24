// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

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

// 0x17d474: machine-generated draft
// not decompiled yet: sub_3218D4, sub_322B4C

// 0x17d4a4: machine-generated draft
// not decompiled yet: sub_17D2B8, sub_17DF68, sub_1A1ACC, sub_1C9420, sub_2F1D58, sub_2F1E08, sub_2F1ED0, sub_2F2200, sub_2F22AC, sub_2F22D0, sub_2F23C0, sub_2F82F4, sub_2FE4A8, sub_305B98, sub_307DD8, sub_308540, sub_308790, sub_309A20, sub_30A1DC, sub_3150D4, sub_31F1A0, sub_31F940, sub_322B4C, sub_3CBBE8, sub_3FE6E8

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
    return *G<u32>(0x49020c + (*G<u8>(t4 + 0x10) << 2));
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
    float t42{}, t43{}, t52{}, t53{}, t57{}, t58{};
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
        t58 = xr.s1;
        t57 = xr.s0;
        r1 = 0;
        r0 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t57;
        f1 = t58;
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
        t32 = (u32)sub_2F0A10(*G<u32>(0x5334bc), 1, 0x1000, 0, f0, f1);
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

// 0x180144: machine-generated draft
// not decompiled yet: sub_1CCF44, sub_20DF08, sub_214294, sub_214370, sub_2EF6A0, sub_2EF70C, sub_2EF770, sub_2EFE94, sub_2FD2FC, sub_30A1DC, sub_3CD4C4, sub_3F8B0C, sub_41D1F8
GFUNC(0x180144, u32, sub_180144, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t100{}, t102{}, t104{}, t105{}, t106{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t127{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t22{}, t24{}, t26{}, t28{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t91{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    u64 t126{}, t128{}, t139{}, t90{}, t92{};
    float t146{}, t32{};
    bool cnd_180218{}, cnd_1802d0{}, cnd_1803a8{}, cnd_1803fc{}, cnd_1804c0{}, cnd_1805d0{}, cnd_1806c8{}, cnd_180758{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u8>(r0 + 0xfa2);
    r4 = r0;
    f16 = f0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(r4 + 0xfa0);
        r0 = t2;
        r8 = r4 + 0xf00;
        if (t2 == 0) {
            t3 = *G<u32>(0x540dc0);
            t4 = *G<u32>(t3 + 0x10);
            r9 = 0x540dc0;
            r5 = 0;
            r0 = t3;
            r7 = t4;
            r10 = (((s32)t4 > (s32)0) ? 0x530640 : r10);
            if ((s32)t4 > (s32)0) {
            L_180190:
                t6 = (u32)sub_3F8B0C(*G<u32>(r9), r5);
                t7 = *G<u8>(t6 + 0x38);
                r0 = t7;
                r1 = r5;
                r14 = 0;
                r6 = t6;
                if (t7 != 0) {
                    t8 = (u32)sub_2EF770(fr + 0x1c, r6 + 0x24);
                    t10 = (u32)sub_3CD4C4(*G<u32>(r10), fr + 0x1c);
                    r1 = 0;
                    r0 = t10;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t10 == 0) {
                        t11 = (u32)sub_2EF770(fr + 0x24, r6 + 0x24);
                        t12 = (u32)sub_1CCF44(r4 + 0x1a0, t11);
                        r1 = 0;
                        r0 = t12;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t12 == 0) {
                            t13 = *G<u32>(r4);
                            t14 = *G<u32>(t13 + 0x304);
                            t15 = *G<u32>(t13 + 0x300);
                            r0 = t13;
                            r1 = t14;
                            r3 = t15;
                            if (t15 != t14) {
                            L_180208:
                                t16 = *G<u32>(r0 + ((r1 + (r1 << 1)) << 2));
                                r2 = t16;
                                if (t16 == r6) goto L_1802d0;
                                t17 = *G<u32>(r0 + 0x300);
                                cnd_180218 = t17 != (((r1 + 1) == 0x40) ? 0 : (r1 + 1));
                                r2 = t17;
                                r1 = (((r1 + 1) == 0x40) ? 0 : (r1 + 1));
                                if (cnd_180218) goto L_180208;
                            }
                            *G<u32>(r0 + ((r3 + (r3 << 1)) << 2)) = r6;
                            t18 = *G<u32>(r0 + 0x300);
                            *G<u8>((r0 + ((t18 + (t18 << 1)) << 2)) + 4) = *G<u8>(r6 + 0x24);
                            t20 = *G<u32>(r0 + 0x300);
                            *G<u8>((r0 + ((t20 + (t20 << 1)) << 2)) + 5) = *G<u8>(r6 + 0x25);
                            t22 = *G<u32>(r0 + 0x300);
                            *G<u8>((r0 + ((t22 + (t22 << 1)) << 2)) + 6) = *G<u8>(r6 + 0x26);
                            t24 = *G<u32>(r0 + 0x300);
                            *G<u8>((r0 + ((t24 + (t24 << 1)) << 2)) + 7) = *G<u8>(r6 + 0x27);
                            t26 = *G<u32>(r0 + 0x300);
                            *G<u8>((r0 + ((t26 + (t26 << 1)) << 2)) + 8) = *G<u8>(r6 + 0x28);
                            t28 = *G<u32>(r0 + 0x300);
                            *G<u8>((r0 + ((t28 + (t28 << 1)) << 2)) + 9) = *G<u8>(r6 + 0x29);
                            t30 = *G<u32>(r0 + 0x300);
                            *G<u32>(r0 + 0x300) = (((t30 + 1) == 0x40) ? 0 : (t30 + 1));
                            t31 = (u32)sub_214370(r4 + 4, r6 + 0x24, 0, 0, f0, f1, 0, 0, f2, f3);
                            r1 = 0;
                            r2 = 0;
                            r0 = t31;
                            r3 = 0;
                            r14 = 0;
                        }
                    }
                }
            L_1802d0:
                cnd_1802d0 = (s32)(r5 + 1) < (s32)r7;
                r5 = r5 + 1;
                if (cnd_1802d0) goto L_180190;
            }
            t32 = *G<float>(r4 + 0xf98);
            *G<float>(r4 + 0xf98) = t32 - f16;
            r9 = r4 + 0xc00;
            f1 = 0.0f;
            f0 = t32 - f16;
            if ((t32 - f16) < 0.0f) {
                t33 = *G<u8>(r8 + 0xa1);
                r0 = t33;
                r6 = 0;
                if (t33 == 0) {
                    t34 = *G<u32>(r4);
                    t35 = *G<u32>(t34 + 0x300);
                    t36 = *G<u32>(t34 + 0x304);
                    r0 = t36;
                    r10 = 0;
                    r1 = t35;
                    if (t35 != t36) {
                        t37 = *G<u8>(r8 + 0xe0);
                        r0 = t37;
                        if (t37 == 0) {
                            t38 = (u32)sub_2FD2FC(fr + 0x10);
                            *G<u8>(fr + 0x1c) = r10;
                            t39 = (u32)sub_214294(r4 + 4, fr + 0x10, fr + 0x1c);
                            r0 = t39;
                            r1 = 0;
                            r2 = 0;
                            r14 = 0;
                            r3 = 0;
                            if (t39 == 0) goto L_1804b0;
                            t40 = (u32)sub_2EF70C(fr + 0x28, fr + 0x10);
                            t41 = *G<u32>(r4);
                            t42 = *G<u32>(t41 + 0x304);
                            t43 = *G<u32>(t41 + 0x300);
                            r1 = t43;
                            r0 = (((s32)t42 > (s32)t43) ? ((t43 - t42) + 0x40) : (t43 - t42));
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            r5 = 0;
                            if ((((s32)t42 > (s32)t43) ? ((t43 - t42) + 0x40) : (t43 - t42)) <= 0) goto L_1804b0;
                        L_180388:
                            t44 = *G<u32>(r4);
                            t45 = *G<u32>(t44 + 0x304);
                            t46 = *G<u32>(t44 + 0x300);
                            r0 = t44;
                            r1 = t45;
                            r2 = (((s32)t45 > (s32)t46) ? ((t46 - t45) + 0x40) : (t46 - t45));
                            if (r5 >= (((s32)t45 > (s32)t46) ? ((t46 - t45) + 0x40) : (t46 - t45))) goto L_1804c0;
                            t47 = (r1 + r5) - (((r1 + r5) + ((u32)((s32)(r1 + r5) >> 0x1f) >> 0x1a)) & 0xffffffc0);
                            t48 = (((r0 + ((t47 + (t47 << 1)) << 2)) != 0) ? 0 : (t47 + (t47 << 1)));
                            if ((r0 + ((t47 + (t47 << 1)) << 2)) != 0) { t49 = *G<u32>(r0 + ((t47 + (t47 << 1)) << 2)); }
                            t50 = (((r0 + ((t47 + (t47 << 1)) << 2)) != 0) ? t49 : (((r1 + r5) + ((u32)((s32)(r1 + r5) >> 0x1f) >> 0x1a)) & 0xffffffc0));
                            cnd_1803a8 = (r0 + ((t47 + (t47 << 1)) << 2)) == 0;
                            r1 = t48;
                            r2 = t50;
                            r0 = r0 + ((t47 + (t47 << 1)) << 2);
                            if (cnd_1803a8) goto L_1804c0;
                        L_1803d0:
                            t51 = *G<u8>((r0 + r1) + 4);
                            t52 = *G<u8>(r2 + (r1 + 0x24));
                            r3 = r0 + r1;
                            r12 = t52;
                            r7 = t51;
                            if (t52 != t51) goto L_1804c0;
                            t53 = *G<u8>(r3 + 5);
                            t54 = *G<u8>(r2 + (r1 + 0x25));
                            r12 = t54;
                            r3 = t53;
                            if (t54 != t53) goto L_1804c0;
                            cnd_1803fc = (s32)(r1 + 2) < (s32)6;
                            r1 = r1 + 2;
                            if (cnd_1803fc) goto L_1803d0;
                            t55 = *G<u32>(r0);
                            t56 = (u32)sub_2EF770(fr + 4, t55 + 0x24);
                            t57 = (u32)sub_2EF6A0(fr + 0x28, fr + 4);
                            r7 = t55;
                            r0 = t57;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            if (t57 == 0) goto L_1804c0;
                            if (r7 != 0) {
                                t58 = *G<u32>(r7);
                                t59 = *G<u32>(r7 + 4);
                                t60 = *G<u32>(r7 + 8);
                                t61 = *G<u32>(r7 + 0xc);
                                t62 = *G<u32>(r7 + 0x10);
                                t63 = *G<u32>(r7 + 0x14);
                                t64 = *G<u32>(r7 + 0x18);
                                t65 = *G<u32>(r7 + 0x1c);
                                *G<u32>(r4 + 0xfa4) = t58;
                                *G<u32>(r4 + 0xfa8) = t59;
                                *G<u32>(r4 + 0xfac) = t60;
                                *G<u32>(r4 + 0xfb0) = t61;
                                *G<u32>(r4 + 0xfb4) = t62;
                                *G<u32>(r4 + 0xfb8) = t63;
                                *G<u32>(r4 + 0xfbc) = t64;
                                *G<u32>(r4 + 0xfc0) = t65;
                                t66 = *G<u32>(r7 + 0x20);
                                t67 = *G<u32>(r7 + 0x24);
                                t68 = *G<u32>(r7 + 0x28);
                                t69 = *G<u32>(r7 + 0x2c);
                                t70 = *G<u32>(r7 + 0x30);
                                t71 = *G<u32>(r7 + 0x34);
                                t72 = *G<u32>(r7 + 0x38);
                                *G<u32>(r4 + 0xfc4) = t66;
                                *G<u32>(r4 + 0xfc8) = t67;
                                *G<u32>(r4 + 0xfcc) = t68;
                                *G<u32>(r4 + 0xfd0) = t69;
                                *G<u32>(r4 + 0xfd4) = t70;
                                *G<u32>(r4 + 0xfd8) = t71;
                                *G<u32>(r4 + 0xfdc) = t72;
                                *G<u8>(r4 + 0xfda) = 0x3c;
                                *G<u32>(r4 + 0xfc8) = *G<u32>(fr + 0x10);
                                *G<u16>(r8 + 0xcc) = *G<u16>(fr + 0x14);
                                t75 = *G<u8>(fr + 0x1c);
                                *G<u32>(fr + 0) = r10;
                                t76 = (u32)sub_2EFE94(r4 + 0x1a0, r4 + 0xfa4, t75, 0xff, 0.0f, 0.0f, *G<u32>(fr + 0));
                                *G<u8>(r4 + 0xfe0) = 1;
                                r0 = 1;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r5 = t71;
                                r6 = 1;
                                r11 = r4 + 0xfc4;
                                r14 = 0;
                                r7 = t72;
                            }
                        L_1804b0:
                            t77 = *G<u8>(r8 + 0xa1);
                            r0 = t77;
                            if (t77 != 0) goto L_18086c;
                            goto L_1804e8;
                        L_1804c0:
                            t78 = *G<u32>(r4);
                            t79 = *G<u32>(t78 + 0x300);
                            t80 = *G<u32>(t78 + 0x304);
                            cnd_1804c0 = (((s32)t80 > (s32)t79) ? ((t79 - t80) + 0x40) : (t79 - t80)) > (r5 + 1);
                            r0 = (((s32)t80 > (s32)t79) ? ((t79 - t80) + 0x40) : (t79 - t80));
                            r5 = r5 + 1;
                            r1 = t80;
                            if (cnd_1804c0) goto L_180388;
                            goto L_1804b0;
                        }
                    }
                L_1804e8:
                    t81 = *G<u32>(r4);
                    t82 = *G<u32>(t81 + 0x300);
                    t83 = *G<u32>(t81 + 0x304);
                    r0 = t83;
                    r1 = t82;
                    if (t82 != t83) {
                        if (r6 == 0) {
                            *G<u32>(fr + 4) = r10;
                            *G<u32>(fr + 8) = r10;
                            *G<u32>(fr + 0xc) = r10;
                            r8 = 0x51eb851f;
                            r10 = 0x4e4d40;
                            r7 = 1;
                            r5 = 0;
                        L_180520:
                            t84 = *G<u32>(r4);
                            t85 = *G<u32>(t84 + 0x300);
                            t86 = *G<u32>(t84 + 0x304);
                            r0 = t86;
                            r1 = t85;
                            if (t85 != t86) {
                                if (r5 == 2) {
                                    t87 = (u32)sub_30A1DC();
                                    t88 = *G<u32>(t87);
                                    t89 = *G<u32>(t87 + 4);
                                    t90 = (u64)t88 * (u64)0x6c078965;
                                    t91 = (((t88 * 0x5d588b65) + ((t89 * 0x6c078965) + (u32)(t90 >> 32))) + 0) + ((((u32)t90 + 0x269ec3) < (u32)t90) ? 1 : 0);
                                    *G<u32>(t87) = (u32)t90 + 0x269ec3;
                                    *G<u32>(t87 + 4) = t91;
                                    t92 = (u64)r8 * (u64)(t91 >> 0x10);
                                    r0 = (t91 >> 0x10) + ((((u32)(t92 >> 32) >> 5) * 0xffffffe7) << 2);
                                    r14 = 0x269ec3;
                                    r2 = (u32)t92;
                                    r1 = ((u32)(t92 >> 32) >> 5) * 0xffffffe7;
                                    r3 = 0xffffffe7;
                                    r12 = 0x5d588b65;
                                    r6 = (u32)t90;
                                    r11 = (u32)(t90 >> 32);
                                    if ((s32)((t91 >> 0x10) + ((((u32)(t92 >> 32) >> 5) * 0xffffffe7) << 2)) < (s32)5) goto L_1806d4;
                                }
                                t93 = *G<u32>(r4);
                                t94 = *G<u32>(t93 + 0x304);
                                if ((t93 + ((t94 + (t94 << 1)) << 2)) != 0) { t95 = *G<u32>(t93 + ((t94 + (t94 << 1)) << 2)); }
                                t96 = (((t93 + ((t94 + (t94 << 1)) << 2)) != 0) ? t95 : (t94 + (t94 << 1)));
                                r0 = (((t93 + ((t94 + (t94 << 1)) << 2)) != 0) ? 0 : t93);
                                r1 = t96;
                                r6 = t93 + ((t94 + (t94 << 1)) << 2);
                                if ((t93 + ((t94 + (t94 << 1)) << 2)) != 0) {
                                L_1805a4:
                                    t97 = *G<u8>((r6 + r0) + 4);
                                    t98 = *G<u8>(r1 + (r0 + 0x24));
                                    r2 = r6 + r0;
                                    r3 = t98;
                                    r12 = t97;
                                    if (t98 == t97) {
                                        t99 = *G<u8>(r2 + 5);
                                        t100 = *G<u8>(r1 + (r0 + 0x25));
                                        r12 = r0 + 0x25;
                                        r3 = t99;
                                        r2 = t100;
                                        if (t100 == t99) {
                                            cnd_1805d0 = (s32)(r0 + 2) < (s32)6;
                                            r0 = r0 + 2;
                                            if (cnd_1805d0) goto L_1805a4;
                                            t102 = (u32)sub_20DF08(0, r6 + 4, 0, 0, f0, f1, 0, 0, f2, f3);
                                            *G<u32>(fr + 0) = t102;
                                            t104 = (u32)sub_2EFE94(r4 + 0x1a0, *G<u32>(r6), 0, 0xff, 0.0f, 0.0f, *G<u32>(fr + 0));
                                            t105 = *G<u32>(r10);
                                            t106 = *G<u32>(t105);
                                            r0 = t104;
                                            r1 = t105;
                                            r2 = t106;
                                            r3 = 0;
                                            r14 = 0;
                                            r11 = t102;
                                            if (t106 != 0) goto L_180678;
                                            if (r1 == 0) goto L_180678;
                                            if (r0 == 0) goto L_180694;
                                            r1 = *G<u32>(r4);
                                            if (r11 == 0) goto L_1806ac;
                                            t108 = *G<u32>(r1 + 0x304);
                                            r0 = t108 + 1;
                                            if ((t108 + 1) == 0x40) goto L_18068c;
                                        L_18064c:
                                            *G<u32>(r1 + 0x304) = r0;
                                            r7 = 0;
                                            goto L_1806d4;
                                        L_180678:
                                            t109 = *G<u32>(r4);
                                            t110 = *G<u32>(t109 + 0x304);
                                            r1 = t109;
                                            r0 = t110 + 1;
                                            if ((t110 + 1) != 0x40) goto L_18064c;
                                        L_18068c:
                                            r0 = 0;
                                            goto L_18064c;
                                        L_180694:
                                            t111 = *G<u32>(r4);
                                            t112 = *G<u32>(t111 + 0x304);
                                            r1 = t111;
                                            r0 = t112 + 1;
                                            if ((t112 + 1) != 0x40) goto L_18064c;
                                            goto L_18068c;
                                        L_1806ac:
                                            t113 = *G<u32>(r1 + 0x304);
                                            *G<u32>(r1 + 0x304) = (((t113 + 1) == 0x40) ? 0 : (t113 + 1));
                                            *G<u32>((fr + 4) + (r5 << 2)) = r0;
                                            r2 = (((t113 + 1) == 0x40) ? 0 : (t113 + 1));
                                            r1 = fr + 4;
                                        }
                                    }
                                }
                                cnd_1806c8 = (s32)(r5 + 1) < (s32)3;
                                r5 = r5 + 1;
                                if (cnd_1806c8) goto L_180520;
                            }
                        L_1806d4:
                            t114 = *G<u32>(fr + 4);
                            if (t114 != 0) { t115 = *G<u32>(fr + 8); }
                            r0 = ((t114 != 0) ? t115 : t114);
                            if (!((t114 != 0) && (((t114 != 0) ? t115 : t114) != 0))) {
                                t116 = *G<u32>(fr + 8);
                                r0 = t116;
                                r7 = 0;
                                if (t116 == 0) {
                                    t117 = *G<u32>(fr + 0xc);
                                    r0 = t117;
                                    if (t117 != 0) goto L_18086c;
                                }
                            }
                            if (r7 != 0) {
                                t118 = *G<u32>(fr + 0xc);
                                r0 = t118;
                                r4 = 0;
                                if (t118 != 0) {
                                    r6 = 0;
                                    r5 = 0xffffffff;
                                    r4 = 0;
                                    r7 = fr + 4;
                                L_18072c:
                                    t119 = *G<u32>(r7 + (r4 << 2));
                                    t120 = *G<u8>(t119 + 0x11b);
                                    r0 = t119;
                                    r1 = t120;
                                    r5 = ((t120 != 0) ? r4 : r5);
                                    r6 = ((t120 != 0) ? 2 : r6);
                                    if (t120 == 0) {
                                        t121 = (u32)sub_41D1F8(r0);
                                        t122 = xr.r1;
                                        r0 = t121;
                                        r1 = t122;
                                        r14 = 0;
                                        r5 = (((t121 != 0) && (r6 != 2)) ? r4 : r5);
                                        r6 = (((t121 != 0) && (r6 != 2)) ? 1 : r6);
                                    }
                                    cnd_180758 = (s32)(r4 + 1) < (s32)3;
                                    r4 = r4 + 1;
                                    if (cnd_180758) goto L_18072c;
                                    if (r6 == 0) goto L_18086c;
                                    t123 = (u32)sub_30A1DC();
                                    t124 = *G<u32>(t123);
                                    t125 = *G<u32>(t123 + 4);
                                    t126 = (u64)t124 * (u64)0x6c078965;
                                    t127 = (((t124 * 0x5d588b65) + ((t125 * 0x6c078965) + (u32)(t126 >> 32))) + 0) + ((((u32)t126 + 0x269ec3) < (u32)t126) ? 1 : 0);
                                    *G<u32>(t123 + 4) = t127;
                                    *G<u32>(t123) = (u32)t126 + 0x269ec3;
                                    t128 = (u64)r8 * (u64)(t127 >> 0x10);
                                    r0 = (t127 >> 0x10) + ((((u32)(t128 >> 32) >> 5) * 0xffffffe7) << 2);
                                    r14 = 0;
                                    r1 = ((u32)(t128 >> 32) >> 5) * 0xffffffe7;
                                    r2 = 0xffffffe7;
                                    r3 = (u32)t128;
                                    r12 = 0x5d588b65;
                                    r4 = 0x269ec3;
                                    r6 = (u32)t126;
                                    r11 = (u32)(t126 >> 32);
                                    if ((s32)((t127 >> 0x10) + ((((u32)(t128 >> 32) >> 5) * 0xffffffe7) << 2)) >= (s32)0xa) goto L_18086c;
                                    if (r5 != 1) {
                                        t129 = *G<u32>(r7 + (r5 << 2));
                                        t130 = *G<u32>(fr + 8);
                                        *G<u32>(fr + 8) = t129;
                                        *G<u32>(r7 + (r5 << 2)) = t130;
                                        r1 = t129;
                                        r0 = t130;
                                    }
                                    t131 = *G<u32>(r10);
                                    t132 = *G<u32>(fr + 4);
                                    t133 = *G<u32>(fr + 8);
                                    t134 = *G<u32>(fr + 0xc);
                                    t135 = *G<u32>(t131);
                                    r0 = t131;
                                    r4 = t135;
                                    r12 = t132;
                                    r1 = t133;
                                    r2 = t134;
                                    r3 = 2;
                                    if (t135 != 0) goto L_18086c;
                                    *G<u8>(r0 + 0xc) = r3;
                                    *G<u32>(r0) = r12;
                                    *G<u32>(r0 + 4) = r1;
                                    *G<u32>(r0 + 8) = r2;
                                    r0 = r0 + 4;
                                } else {
                                    t136 = (u32)sub_30A1DC();
                                    t137 = *G<u32>(t136);
                                    t138 = *G<u32>(t136 + 4);
                                    t139 = (u64)t137 * (u64)0x6c078965;
                                    t140 = (((t137 * 0x5d588b65) + ((t138 * 0x6c078965) + (u32)(t139 >> 32))) + 0) + ((((u32)t139 + 0x269ec3) < (u32)t139) ? 1 : 0);
                                    *G<u32>(t136) = (u32)t139 + 0x269ec3;
                                    *G<u32>(t136 + 4) = t140;
                                    t141 = *G<u32>(fr + 8);
                                    t142 = *G<u32>(fr + 0xc);
                                    t143 = *G<u32>(r10);
                                    t144 = *G<u32>(fr + 4);
                                    t145 = *G<u32>(t143);
                                    r0 = t143;
                                    r14 = 0;
                                    r12 = t145;
                                    r2 = t142;
                                    r1 = t141;
                                    r3 = t144;
                                    r6 = 0x269ec3;
                                    r5 = fr + 8;
                                    r7 = (u32)(t139 >> 32);
                                    r4 = ((((t140 << 0xf) >> 0x1f) != 0) ? 1 : r4);
                                    if (t145 == 0) {
                                        *G<u8>(r0 + 0xc) = r4;
                                        *G<u32>(r0) = r3;
                                        *G<u32>(r0 + 4) = r1;
                                        *G<u32>(r0 + 8) = r2;
                                        r0 = r0 + 4;
                                    }
                                }
                            }
                        }
                    }
                }
            L_18086c:
                t146 = subf_303424();
                *G<float>(r9 + 0x398) = 0.20000000298023224f + t146 * 1.1999999284744263f;
                f16 = 0.20000000298023224f + t146 * 1.1999999284744263f;
                r0 = 0;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t146;
                f1 = 1.1999999284744263f;
            }
        }
    }
    return r0;
}

// 0x180894: machine-generated draft
// not decompiled yet: sub_26EEA0, sub_26F0B4, sub_2EF634, sub_2F1610, sub_2FF48C, sub_31C1A4, sub_320130, sub_3CCEDC
GFUNC(0x180894, u32, sub_180894, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t3{}, t30{}, t32{}, t34{}, t35{}, t37{}, t40{}, t43{}, t45{}, t5{}, t6{}, t8{};
    bool cnd_1808fc{}, cnd_180980{};
    const Frame fr(72, 8);   // 64 bytes of locals, 2 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = r2;
    *G<u32>(fr + 20) = r3;
    t1 = *G<u32>(fr + 0x10);
    t2 = *G<u32>(fr + 0x14);
    t3 = *G<u32>(fr + 0x40);
    t5 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x46);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r9 = 0x530640;
    r5 = t1;
    r6 = t2;
    r11 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0xffffffff;
    r10 = 0x3e7;
    r4 = ((t5 != 0) ? 0 : r4);
    if (t5 != 0) {
    L_1808cc:
        t8 = (u32)sub_2F1610(*G<u32>(r9), 0x45, r4, fr + 0);
        t10 = *G<u32>(fr + 0);
        t11 = *G<u32>(fr + 4);
        r0 = (t10 ^ r5) | (t11 ^ r6);
        r3 = 0;
        r2 = 0;
        r1 = t11 ^ r6;
        r14 = 0;
        if (((t10 ^ r5) | (t11 ^ r6)) == 0) {
            r8 = r4;
        } else {
            cnd_1808fc = r10 > (r4 + 1);
            r4 = r4 + 1;
            if (cnd_1808fc) goto L_1808cc;
        }
    }
    t12 = (u32)sub_320130(fr + 0);
    t13 = *G<u32>(fr + 0);
    t14 = *G<u32>(fr + 4);
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t13;
    r6 = t14;
    r7 = 0;
    r4 = 0;
L_18091c:
    t16 = (u32)sub_2EF634(*G<u32>(r9), 3, r4);
    t17 = *G<u32>(t16);
    r0 = t17;
    r2 = r4;
    r1 = 3;
    r3 = 0;
    r14 = 0;
    if (t17 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        r0 = 0;
        r1 = 0;
        r2 = r4;
        if (r4 < 0xa) {
            t19 = (u32)sub_2F1610(*G<u32>(r9), 0x47, r2, fr + 0);
            t20 = xr.r1;
            r0 = t19;
            r3 = 0;
            r1 = t20;
            r2 = 0;
            r14 = 0;
        }
        t21 = *G<u32>(fr + 0);
        t22 = *G<u32>(fr + 4);
        t23 = t22;
        t24 = r6;
        t25 = ((t21 >= r5) ? 0 : 1);
        r1 = t21;
        r0 = t22;
        r2 = (t23 - t24) - t25;
        if (!(((s64)(s32)t23 - (s32)t24 - t25) >= 0)) {
            r5 = r1;
            r6 = r0;
            r7 = r4;
        }
        cnd_180980 = ((r4 + 1) & 0xff) < 0xa;
        r0 = r4 + 1;
        r4 = (r4 + 1) & 0xff;
        if (cnd_180980) goto L_18091c;
        r4 = r7;
    }
    t27 = (u32)sub_26F0B4(*G<u32>(r9), 0x46);
    t30 = (u32)sub_2EF634(*G<u32>(r9), 3, r4 & 0xff);
    t32 = (u32)sub_31C1A4(t30, *G<u32>(fr + 0x44), 0x3f8, 0);
    t34 = (u32)sub_2FF48C(*G<u32>(r9), 0x47, r4, r11);
    t35 = xr.r1;
    r0 = t34;
    r1 = t35;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t27;
    r6 = r8 >> 0x1f;
    if ((r8 >> 0x1f) != 0) {
        t37 = (u32)sub_26EEA0(*G<u32>(r9), 0x46, (((r5 + 1) >= r10) ? 0 : (r5 + 1)));
        t40 = (u32)sub_2FF48C(*G<u32>(r9), 0x45, r5, fr + 0x10);
        *G<u32>(fr + 0) = 1;
        t43 = (u32)sub_2FF48C(*G<u32>(r9), 0x48, r4, fr + 0);
        t45 = (u32)sub_3CCEDC(1);
        r2 = 0;
        r0 = t45;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r6;
}

// 0x180a44: machine-generated draft
// not decompiled yet: sub_2F2464
GFUNC(0x180a44, u32, sub_180A44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    if (r1 >= 0xa) return ((r1 >= 0xa) ? 0 : r0);
    r0 = ((r1 >= 0xa) ? 0 : r0);
    t2 = (u32)sub_2F2464(*G<u32>(0x530640), 0x48, r1, fr + 0);
    t3 = *G<u8>(fr + 0);
    return ((t3 != 0) ? 1 : t3);
}

// 0x180a80: machine-generated draft
// not decompiled yet: sub_2F1610
GFUNC(0x180a80, u32, sub_180A80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    r4 = r0;
    r1 = 0;
    r0 = 0;
    if (r2 < 0xa) {
        t2 = (u32)sub_2F1610(*G<u32>(0x530640), 0x47, r2, fr + 0);
        t3 = xr.r1;
        r0 = t2;
        r3 = 0;
        r1 = t3;
        r2 = 0;
        r14 = 0;
    }
    t4 = *G<u32>(fr + 0);
    t5 = *G<u32>(fr + 4);
    *G<u32>(r4) = t4;
    *G<u32>(r4 + 4) = t5;
    return t4;
}

// 0x180ac8: machine-generated draft
// not decompiled yet: sub_2FF48C
GFUNC(0x180ac8, u32, sub_180AC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    *G<u32>(fr + 12) = r3;
    t2 = (u32)sub_2FF48C(*G<u32>(0x530640), 0x3f, 0, fr + 8);
    return t2;
}

// 0x180af0: machine-generated draft
// not decompiled yet: sub_2F26B0
GFUNC(0x180af0, u32, sub_180AF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{};
    bool cnd_180b00{};
    const Frame fr(24);   // 24 bytes of locals
    r4 = 0;
    r6 = 0;
    r5 = 0x530640;
L_180b00:
    *G<u8>(fr + 0) = r6;
    t2 = (u32)sub_2F26B0(*G<u32>(r5), 0x48, r4, fr + 0);
    cnd_180b00 = (r4 + 1) < 0xa;
    r3 = 0;
    r2 = 0;
    r0 = t2;
    r1 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_180b00) goto L_180b00;
    return r0;
}

// 0x180b2c: machine-generated draft
// not decompiled yet: sub_26EEA0, sub_26F0B4, sub_2FF48C, sub_320130
GFUNC(0x180b2c, u32, sub_180B2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t11{}, t12{}, t13{}, t15{}, t2{}, t5{}, t9{};
    u64 t7{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_26EEA0(*G<u32>(0x530640), 0x40, 0x1e);
    t5 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x40);
    t7 = (u64)t5 * (u64)0x3b9aca00;
    *G<u32>(fr + 0) = (u32)t7;
    *G<u32>(fr + 4) = (t5 * 0) + ((0 * 0x3b9aca00) + (u32)(t7 >> 32));
    t9 = (u32)sub_2FF48C(*G<u32>(0x530640), 0x3f, 0, fr + 0);
    t11 = (u32)sub_320130(fr + 0);
    t12 = *G<u32>(fr + 0);
    t13 = *G<u32>(fr + 4);
    *G<u32>(fr + 8) = t12;
    *G<u32>(fr + 0xc) = t13;
    t15 = (u32)sub_2FF48C(*G<u32>(0x530640), 0x43, 0, fr + 8);
    return t15;
}

// 0x180bbc: machine-generated draft
// not decompiled yet: sub_2EF634
GFUNC(0x180bbc, u32, sub_180BBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{};
    bool cnd_180bcc{};
    r5 = 0;
    r6 = 0x530640;
    r4 = 0;
L_180bcc:
    t2 = (u32)sub_2EF634(*G<u32>(r6), 3, r4);
    t3 = *G<u32>(t2);
    cnd_180bcc = ((r4 + 1) & 0xff) < 0xa;
    r2 = r4;
    r1 = 3;
    r0 = r4 + 1;
    r3 = 0;
    r14 = 0;
    r5 = ((t3 != 0) ? (u32)(u16)((t3 != 0) ? (r5 + 1) : t3) : r5);
    r4 = (r4 + 1) & 0xff;
    if (cnd_180bcc) goto L_180bcc;
    return r5;
}

// 0x180c08: machine-generated draft
// not decompiled yet: sub_26F0B4, sub_2F1610
GFUNC(0x180c08, u32, sub_180C08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t10{}, t11{}, t12{}, t2{}, t6{}, t8{}, t9{};
    u64 t4{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x40);
    t4 = (u64)t2 * (u64)0x3b9aca00;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t6 = (u32)sub_2F1610(*G<u32>(0x530640), 0x3f, 0, fr + 0);
    t8 = *G<u32>(fr + 0);
    t9 = *G<u32>(fr + 4);
    t10 = ((t8 ^ (u32)t4) | (t9 ^ ((t2 * 0) + ((0 * 0x3b9aca00) + (u32)(t4 >> 32))))) == 0;
    t11 = ((t10 != 0) ? 1 : ((t8 ^ (u32)t4) | (t9 ^ ((t2 * 0) + ((0 * 0x3b9aca00) + (u32)(t4 >> 32))))));
    t12 = ((t8 ^ (u32)t4) | (t9 ^ ((t2 * 0) + ((0 * 0x3b9aca00) + (u32)(t4 >> 32))))) != 0;
    return ((t12 != 0) ? 0 : t11);
}

// 0x180c80: machine-generated draft
// not decompiled yet: sub_26F0B4, sub_2FF48C
GFUNC(0x180c80, u32, sub_180C80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t6{};
    u64 t4{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x40);
    t4 = (u64)t2 * (u64)0x3b9aca00;
    *G<u32>(fr + 0) = (u32)t4;
    *G<u32>(fr + 4) = (t2 * 0) + ((0 * 0x3b9aca00) + (u32)(t4 >> 32));
    t6 = (u32)sub_2FF48C(*G<u32>(0x530640), 0x3f, 0, fr + 0);
    return t6;
}

// 0x180cdc: machine-generated draft
// not decompiled yet: sub_26EEA0, sub_26F0B4
GFUNC(0x180cdc, u32, sub_180CDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x40);
    return sub_26EEA0(*G<u32>(0x530640), 0x40, (((t2 + r1) > 0x57e04) ? 0x57e04 : (t2 + r1)));
}

// 0x180d1c: machine-generated draft
// not decompiled yet: sub_2EF634, sub_2F1610, sub_2F373C, sub_31F1A0

// 0x180e54: machine-generated draft
// not decompiled yet: sub_26EEA0, sub_26F0B4
GFUNC(0x180e54, u32, sub_180E54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x42);
    return sub_26EEA0(*G<u32>(0x530640), 0x42, (((t2 + r1) > 0x57e04) ? 0x57e04 : (t2 + r1)));
}

// 0x180e94: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x180e94, u32, sub_180E94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_26F0B4(*G<u32>(0x530640), 0x42);
}

// 0x180ea8: machine-generated draft
// not decompiled yet: sub_2F1610
GFUNC(0x180ea8, u32, sub_180EA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t2 = (u32)sub_2F1610(*G<u32>(0x530640), 0x43, 0, fr + 0);
    t4 = *G<u32>(fr + 0);
    t5 = *G<u32>(fr + 4);
    *G<u32>(r0) = t4;
    *G<u32>(r0 + 4) = t5;
    return t4;
}

// 0x180eec: machine-generated draft
// not decompiled yet: sub_26EEA0, sub_26F0B4
GFUNC(0x180eec, u32, sub_180EEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x41);
    return sub_26EEA0(*G<u32>(0x530640), 0x41, (((t2 + r1) > 0x57e04) ? 0x57e04 : (t2 + r1)));
}

// 0x180f2c: machine-generated draft
// not decompiled yet: sub_26EEA0
GFUNC(0x180f2c, u32, sub_180F2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_26EEA0(*G<u32>(0x530640), 0x42, 0);
}

// 0x180f44: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x180f44, u32, sub_180F44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_26F0B4(*G<u32>(0x530640), 0x41);
}

// 0x180f58: machine-generated draft
// not decompiled yet: sub_26EEA0
GFUNC(0x180f58, u32, sub_180F58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_26EEA0(*G<u32>(0x530640), 0x41, 0);
}

// 0x180f70: machine-generated draft
// not decompiled yet: sub_1D897C
GFUNC(0x180f70, u32, sub_180F70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{};
    *G<u32>(r0 + 0xfc) = r1;
    *G<u8>(r0 + 0x105) = r2;
    r4 = r0;
    if ((r2 & 0xff) == 0) {
        t1 = (u32)sub_1D897C();
        *G<u32>(r4 + 0x100) = t1;
        r0 = t1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<float>(r4 + 0x138) = 1.0f;
    return r0;
}

// 0x180fa0: machine-generated draft
// not decompiled yet: sub_303084
GFUNC(0x180fa0, u32, sub_180FA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(r0 + 0x100);
    if (t1 == 0) return r0;
    r1 = t1;
    t3 = (u32)sub_303084(0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x100) = 0;
    *G<u8>(r0 + 0x104) = 0;
    return 0;
}

// 0x180fd4: machine-generated draft
// not decompiled yet: sub_1D8834, sub_2EF514, sub_2EF54C, sub_2FCFD8, sub_322234
GFUNC(0x180fd4, u32, sub_180FD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t17{}, t19{}, t20{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t12{}, t14{}, t15{};
    bool cnd_181018{}, cnd_18110c{};
    const Frame fr(160);   // 160 bytes of locals
    t1 = (u32)sub_322234(fr + 0, 0x80);
    t4 = (u32)sub_2FCFD8(*G<u32>(0x540ad8), 0x1a7, 0xffffffff);
    t5 = *G<u16>(t4);
    r6 = r0;
    r5 = r1;
    r2 = fr + 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r1 = t5;
    r0 = t4;
    if (t5 == 0) goto L_181048;
L_181018:
    if ((u32)(u16)r1 == 1) { t6 = *G<u16>(r0 + 2); }
    t7 = ((((u32)(u16)r1 == 1) && ((((u32)(u16)r1 == 1) ? t6 : r3) == 0x12)) ? 0 : (u32)(u16)r1);
    cnd_181018 = ((u32)(u16)r1 == 1) && ((((u32)(u16)r1 == 1) ? t6 : r3) == 0x12);
    r3 = (((u32)(u16)r1 == 1) ? t6 : r3);
    r1 = t7;
    if (cnd_181018) goto L_1810fc;
    *G<u16>(r2 + (r4 << 1)) = r1;
    r3 = r2 + (r4 << 1);
    r4 = r4 + 1;
L_18103c:
    t8 = *G<u16>(r0 + 2);
    r1 = t8;
    r0 = r0 + 2;
    if (t8 != 0) goto L_181018;
L_181048:
    t10 = (u32)sub_1D8834(*G<u32>(r6 + 0x100), r2, r2, r3, f0, f1, 0, 0, f2, f3);
    t12 = *G<float>(*G<u32>(r6 + 0x100) + 0x374);
    *G<float>(r6 + 0x12c) = 400.0f + t12 * 0.5f;
    *G<float>(r6 + 0x130) = 220.0f;
    *G<u32>(r6 + 0x10c) = 1;
    *G<u32>(r6 + 0x110) = *G<u32>(r6 + 0x12c);
    *G<float>(r6 + 0x114) = (400.0f - t12 * 0.5f) - -16.0f;
    *G<float>(r6 + 0x124) = 0.0f;
    *G<float>(r6 + 0x11c) = 0.30000001192092896f;
    *G<float>(r6 + 0x120) = 0.0f;
    *G<u8>(r6 + 0x128) = 1;
    *G<u32>(r6 + 0x118) = r6 + 0x12c;
    *G<u8>(r6 + 0x129) = 0;
    t14 = *G<float>(r6 + 0x12c);
    t15 = *G<float>(r6 + 0x130);
    *G<float>(fr + 0x88) = -0.4350000023841858f;
    *G<float>(fr + 0x80) = t14;
    *G<float>(fr + 0x84) = t15;
    t17 = (u32)sub_2EF54C(*G<u32>(r6 + 0x100), fr + 0x80);
    t19 = (u32)sub_2EF514(*G<u32>(r6 + 0x100), 1);
    *G<u8>(r6 + 0x104) = 1;
    return t19;
L_1810fc:
    t20 = *G<u16>(r5 + (r1 << 1));
    r3 = t20;
    if (t20 != 0) {
        *G<u16>(r2 + (r4 << 1)) = r3;
        cnd_18110c = (r1 + 1) < 0xa;
        r12 = r2 + (r4 << 1);
        r1 = r1 + 1;
        r4 = r4 + 1;
        if (cnd_18110c) goto L_1810fc;
    }
    r0 = r0 + 2;
    goto L_18103c;
}

// 0x18114c: machine-generated draft
// not decompiled yet: sub_2EF514, sub_2EF54C, sub_31BA28
GFUNC(0x18114c, u32, sub_18114C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t14{}, t2{}, t3{}, t5{}, t6{}, t7{}, t9{};
    float t11{}, t13{};
    bool cnd_1811a4{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_31BA28(r0 + 0x108, 0, 0, 0, f0);
    r4 = r0;
    f16 = f0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x12c);
        t3 = *G<u32>(r4 + 0x130);
        *G<u32>(fr + 0) = t2;
        *G<u32>(fr + 4) = t3;
        *G<float>(fr + 8) = -0.4350000023841858f;
        t5 = (u32)sub_2EF54C(*G<u32>(r4 + 0x100), fr + 0);
        r0 = t5;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    t6 = *G<u8>(r4 + 0x104);
    r0 = t6;
    if (t6 == 1) goto L_1811d4;
    if (r0 == 2) goto L_1811fc;
    if (r0 == 3) { t7 = *G<u32>(r4 + 0x10c); }
    cnd_1811a4 = (r0 != 3) || (((r0 == 3) ? t7 : r0) != 0);
    r0 = ((r0 == 3) ? t7 : r0);
    if (!(cnd_1811a4)) {
        t9 = (u32)sub_2EF514(*G<u32>(r4 + 0x100), 0);
        *G<u8>(r4 + 0x104) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1811c8:
    return r0;
L_1811d4:
    t10 = *G<u32>(r4 + 0x10c);
    r0 = t10;
    if (t10 != 0) goto L_1811c8;
    *G<float>(r4 + 0x134) = 1.5f;
    r0 = 2;
    f0 = 1.5f;
L_1811ec:
    *G<u8>(r4 + 0x104) = r0;
    return r0;
L_1811fc:
    t11 = *G<float>(r4 + 0x134);
    *G<float>(r4 + 0x134) = t11 - f16;
    f0 = t11 - f16;
    f1 = 0.0f;
    if (!((t11 - f16) < 0.0f)) goto L_1811c8;
    t13 = *G<float>(*G<u32>(r4 + 0x100) + 0x374);
    *G<u32>(r4 + 0x10c) = 1;
    t14 = *G<u32>(r4 + 0x12c);
    *G<u32>(r4 + 0x110) = t14;
    *G<float>(r4 + 0x114) = t13 * -0.5f;
    *G<float>(r4 + 0x11c) = 0.30000001192092896f;
    *G<float>(r4 + 0x120) = f1;
    *G<float>(r4 + 0x124) = f1;
    *G<u8>(r4 + 0x128) = 1;
    *G<u32>(r4 + 0x118) = r4 + 0x12c;
    *G<u8>(r4 + 0x129) = 0;
    r0 = 3;
    f2 = t13 * -0.5f;
    r3 = 1;
    f3 = f1;
    f0 = 0.30000001192092896f;
    r12 = t14;
    r1 = r4 + 0x12c;
    r2 = 0;
    goto L_1811ec;
}

// 0x181280: machine-generated draft
// not decompiled yet: sub_180FD4, sub_18114C, sub_2EF4F4, sub_3D007C
GFUNC(0x181280, u32, sub_181280, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t30{}, t32{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t3{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x100);
    r4 = r0;
    f16 = f0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0x105);
        r0 = t2;
        if (t2 == 0) {
            t3 = *G<float>(r4 + 0x138);
            if (t3 > 0.0f) { *G<float>(r4 + 0x138) = ((t3 > 0.0f) ? (t3 - f16) : t3); }
            f0 = ((t3 > 0.0f) ? (t3 - f16) : t3);
            f1 = 0.0f;
            if (!(t3 > 0.0f)) {
                t4 = *G<u32>(r4 + 0xfc);
                t5 = *G<u32>(t4 + 0x18);
                t6 = *G<u32>(t5 + 8);
                t7 = *G<u32>(t6);
                t8 = *G<u32>(t6 + 4);
                t9 = *G<u32>(t6 + 8);
                t10 = ((t8 != 0) ? (((t7 != 0) ? 1 : 0) + 1) : ((t7 != 0) ? 1 : 0));
                t11 = *G<u32>(t6 + 0xc);
                t12 = ((t9 != 0) ? (((t8 != 0) ? (t10 & 0xff) : t10) + 1) : ((t8 != 0) ? (t10 & 0xff) : t10));
                t13 = *G<u32>(t6 + 0x10);
                t14 = ((t11 != 0) ? (((t9 != 0) ? (t12 & 0xff) : t12) + 1) : ((t9 != 0) ? (t12 & 0xff) : t12));
                t15 = *G<u32>(t5 + 4);
                t16 = ((t13 != 0) ? (((t11 != 0) ? (t14 & 0xff) : t14) + 1) : ((t11 != 0) ? (t14 & 0xff) : t14));
                r2 = t4;
                r0 = ((t13 != 0) ? (t16 & 0xff) : t16) | t15;
                r3 = t5;
                r1 = t15;
                r12 = t11;
                if ((((t13 != 0) ? (t16 & 0xff) : t16) | t15) == 0) {
                    t18 = (u32)sub_2EF4F4(*G<u32>(r2 + 0x1c));
                    r0 = t18;
                    r14 = 0;
                    if (t18 == 0) {
                        t20 = (u32)sub_3D007C(*G<u32>(r4 + 0xfc));
                        r0 = t20;
                        r14 = 0;
                        if (t20 == 0) goto L_18136c;
                    }
                }
                t21 = *G<u8>(r4 + 0x104);
                r0 = t21;
                f0 = -1.0f;
                if (t21 == 1) goto L_18137c;
                if (r0 == 2) { *G<float>(r4 + 0x134) = f0; }
                goto L_1813ec;
            L_18136c:
                t22 = *G<u8>(r4 + 0x104);
                r0 = t22;
                if (t22 != 0) goto L_1813ec;
                goto L_18138c;
            L_18137c:
                *G<float>(r4 + 0x134) = f0;
                *G<u8>(r4 + 0x104) = 2;
                r0 = 2;
                goto L_1813ec;
            L_18138c:
                t23 = *G<u32>(r4 + 4);
                t24 = *G<u32>(r4 + 8);
                r0 = t23;
                r1 = t24;
                if (t24 != t23) {
                    *G<u32>(fr + 0) = *G<u32>((r4 + ((r0 + (r0 << 2)) << 2)) + 0xc);
                    *G<u32>(fr + 4) = *G<u32>((r4 + ((r0 + (r0 << 2)) << 2)) + 0x10);
                    *G<u32>(fr + 8) = *G<u32>((r4 + ((r0 + (r0 << 2)) << 2)) + 0x14);
                    *G<u32>(fr + 0xc) = *G<u32>((r4 + ((r0 + (r0 << 2)) << 2)) + 0x18);
                    *G<u32>(fr + 0x10) = *G<u32>((r4 + ((r0 + (r0 << 2)) << 2)) + 0x1c);
                    t30 = *G<u32>(r4 + 4);
                    *G<u32>(r4 + 4) = (((s32)*G<u32>(r4) <= (s32)(t30 + 1)) ? 0 : (t30 + 1));
                    t32 = (u32)sub_180FD4(r4, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
                    r1 = 0;
                    r0 = t32;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            L_1813ec:
                return sub_18114C(r4, 0, 0, 0, f16);
            }
        }
    }
    return r0;
}

// 0x181418: machine-generated draft
GFUNC(0x181418, u32, sub_181418, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    t3 = *G<u32>(r1 + 8);
    t4 = *G<u32>(r1 + 0xc);
    t5 = *G<u32>(r1 + 0x10);
    t6 = *G<u32>(r0 + 8);
    t7 = *G<u32>(r0);
    t8 = *G<u32>(r0 + 4);
    r3 = t1;
    r12 = t2;
    r4 = t3;
    r5 = t4;
    r6 = t5;
    r1 = (((s32)t7 <= (s32)(t6 + 1)) ? 0 : (t6 + 1));
    r7 = t7;
    r2 = t8;
    if (t8 == (((s32)t7 <= (s32)(t6 + 1)) ? 0 : (t6 + 1))) {
        *G<u32>(r0 + 4) = (((s32)r7 <= (s32)(r2 + 1)) ? 0 : (r2 + 1));
        r2 = (((s32)r7 <= (s32)(r2 + 1)) ? 0 : (r2 + 1));
    }
    t9 = *G<u32>(r0 + 8);
    *G<u32>((r0 + ((t9 + (t9 << 2)) << 2)) + 0xc) = r3;
    *G<u32>((r0 + ((t9 + (t9 << 2)) << 2)) + 0x10) = r12;
    *G<u32>((r0 + ((t9 + (t9 << 2)) << 2)) + 0x14) = r4;
    *G<u32>((r0 + ((t9 + (t9 << 2)) << 2)) + 0x18) = r5;
    *G<u32>((r0 + ((t9 + (t9 << 2)) << 2)) + 0x1c) = r6;
    *G<u32>(r0 + 8) = r1;
    return r0;
}

// 0x18148c: machine-generated draft
GFUNC(0x18148c, u32, sub_18148C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0xc;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xfc) = 0;
    *G<u32>(r0 + 0x100) = 0;
    *G<u8>(r0 + 0x104) = 0;
    *G<u8>(r0 + 0x105) = 0;
    *G<u32>(r0 + 0x108) = 0x4c92d8;
    *G<u32>(r0 + 0x10c) = 0;
    *G<float>(r0 + 0x138) = 0.0f;
    return r0;
}

// 0x1814cc: machine-generated draft
GFUNC(0x1814cc, u32, sub_1814CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    *G<float>(r0 + 0x84) = f0;
    *G<float>(r0 + 0x88) = f1;
    *G<float>(r0 + 0x8c) = f2;
    *G<float>(r0 + 0x90) = f3;
    return r0 + 0x84;
}

// 0x1814d8: machine-generated draft
GFUNC(0x1814d8, u32, sub_1814D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    float f2{}, f3{};
    float t1{}, t2{}, t3{}, t4{};
    t1 = *G<float>(r0 + 0x84);
    f3 = t1 - 9.999999747378752e-06f;
    f2 = 9.999999747378752e-06f;
    if ((t1 - 9.999999747378752e-06f) < f0) {
        t2 = *G<float>(r0 + 0x8c);
        f3 = t2 + f2;
        if ((t2 + f2) > f0) {
            t3 = *G<float>(r0 + 0x88);
            f0 = t3 - f2;
            if ((t3 - f2) < f1) {
                t4 = *G<float>(r0 + 0x90);
                f0 = t4 + f2;
                r0 = (((t4 + f2) > f1) ? 1 : r0);
                if ((t4 + f2) > f1) goto L_181534;
            }
        }
    }
    r0 = 0;
L_181534:
    return r0;
}

// 0x18153c: machine-generated draft
GFUNC(0x18153c, u32, sub_18153C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r1, 7, r0, 0, r0, f0, f1, 0, 0, f2, f3);
}

// 0x181554: machine-generated draft
// not decompiled yet: sub_2FA708
GFUNC(0x181554, u32, sub_181554, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2FA708(r0, r1, r2);
    *G<u32>(t1 + 0x7c) = 0;
    *G<u32>(t1) = 0x4c77ac;
    *G<u8>(t1 + 0x80) = 0;
    *G<float>(t1 + 0x84) = 0.0f;
    *G<float>(t1 + 0x88) = 0.0f;
    *G<float>(t1 + 0x8c) = 0.0f;
    *G<float>(t1 + 0x90) = 0.0f;
    *G<u32>(t1 + 0x78) = 0;
    return t1;
}

// 0x1815a4: machine-generated draft
// not decompiled yet: sub_2FA6C4, sub_321AB0
GFUNC(0x1815a4, u32, sub_1815A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2FA6C4(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1815b4: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE70C, sub_2EE7A0, sub_2EE83C, sub_2EE858, sub_2EE8C4, sub_2EEA3C, sub_2EEAE0, sub_2EEEC4, sub_2EEF20, sub_2EEF84, sub_2EEFA0, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F4BA4, sub_2F4C20, sub_2F5220, sub_2F9778, sub_2F9844, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_2FE4F4, sub_303CA0, sub_303EEC, sub_303F58, sub_303FB4, sub_304228, sub_304448, sub_306494, sub_3064A4, sub_307454, sub_307B84, sub_307DB8, sub_307DC4, sub_307DD0, sub_30804C, sub_3083BC, sub_30845C, sub_3084E0, sub_308710, sub_308980, sub_308C28, sub_308CEC, sub_308D84, sub_30921C, sub_309284, sub_309330, sub_309340, sub_309358, sub_30A6B4, sub_3154A4, sub_31B9F4, sub_31F1A0, sub_322B24

// 0x182194: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x182194, u32, sub_182194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t3{}, t5{}, t6{}, t8{};
    *G<u32>(r0) = 0x4c77dc;
    t1 = (u32)sub_309284(r0 + 0x1c0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t3 - 0x1a8) = 0x4c8390;
    t5 = (u32)sub_2EE220(t3 - 0xa0, 0, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_309284(t5 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_309284(t6 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_2F9694(t8 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t10, 0, 0, 0);
}

// 0x1821e4: machine-generated draft
// not decompiled yet: sub_198D44, sub_2EDFAC, sub_2EDFBC, sub_2EDFC8, sub_2EE220, sub_2EE344, sub_2EE70C, sub_2EE83C, sub_2EE858, sub_2EEA3C, sub_2EEAE0, sub_2EEEC4, sub_2EEF84, sub_2EEFA0, sub_2EEFB4, sub_2EEFC8, sub_2F086C, sub_2F2ACC, sub_2F4BA4, sub_2F4C20, sub_2F5220, sub_2F58AC, sub_2F9844, sub_2FD338, sub_2FE4F4, sub_303CA0, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_304228, sub_304378, sub_304448, sub_306494, sub_3064A4, sub_307B84, sub_30804C, sub_30845C, sub_3084E0, sub_3085D8, sub_308710, sub_308D84, sub_3091B4, sub_30921C, sub_309284, sub_309358, sub_30A6B4, sub_31F1A0, sub_322B24
