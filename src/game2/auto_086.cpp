// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x36b328: machine-generated draft
// not decompiled yet: sub_294A44, sub_297B04, sub_29864C, sub_2A7838, sub_36AB70
GFUNC(0x36b328, u32, sub_36B328, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t15{}, t16{}, t19{}, t2{}, t3{}, t4{}, t6{}, t7{};
    float t11{}, t12{}, t13{}, t14{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_297B04(r1, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r6 = r0;
    r4 = r1;
    r5 = r2;
    r7 = r3;
    r14 = 0;
    r0 = (u32)(u16)t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if ((u32)(u16)t1 != 1) {
        *G<u32>(fr + 0xc) = 0x80010002;
        t2 = (u32)sub_2A7838(fr + 0, fr + 0xc);
        t3 = *G<u32>(t2);
        t4 = *G<u32>(t2 + 4);
        t6 = (u32)sub_294A44(r6, t3, t4, *G<u32>(t2 + 8));
        return t6;
    }
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0xc) = 0x4ce4c0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = 0x4cf504;
    t7 = (u32)sub_36AB70(r4, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t10 = vcallx(r6, 21, fr + 0, *G<u32>(*G<u32>(r6) + 0x54), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t14 = xr.s3;
    t13 = xr.s2;
    t12 = xr.s1;
    t11 = xr.s0;
    t15 = (u32)sub_29864C(r5, 0x8001, 0, 0, t11, t12, 0, 0, t13, t14);
    t16 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0) = 0x4cf8a4;
    r1 = 0;
    r2 = 0;
    r0 = t16;
    r4 = 0x4cf8a4;
    r3 = 0;
    r14 = 0;
    if (t16 != 0) {
        t19 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r1 = 0;
        r0 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r7) = 1;
    return 1;
}

// 0x36b40c: machine-generated draft
// not decompiled yet: sub_294A08
GFUNC(0x36b40c, u32, sub_36B40C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(0x54cc6a);
    r0 = 0x54cc68;
    r2 = 1;
    r1 = 0;
    r3 = t1;
    switch (t1) {
        case 0: goto L_36b424;
        case 1: goto L_36b444;
        case 2: goto L_36b45c;
        case 3: goto L_36b474;
        case 4: goto L_36b48c;
        case 5: goto L_36b4a4;
        case 6: goto L_36b4bc;
    }
L_36b424:
    return r0;
L_36b444:
    *G<u8>(r0 + 1) = r1;
    *G<u8>(r0 + 3) = r1;
    *G<u8>(r0 + 4) = r1;
    *G<u8>(r0 + 5) = r1;
    return sub_294A08(0);
L_36b45c:
    *G<u8>(r0 + 1) = r1;
    *G<u8>(r0 + 3) = r1;
    *G<u8>(r0 + 4) = r2;
    *G<u8>(r0 + 5) = r1;
    return sub_294A08(0);
L_36b474:
    *G<u8>(r0 + 1) = r1;
    *G<u8>(r0 + 3) = r1;
    *G<u8>(r0 + 4) = r1;
    *G<u8>(r0 + 5) = r2;
    return sub_294A08(1);
L_36b48c:
    *G<u8>(r0 + 1) = r1;
    *G<u8>(r0 + 3) = r1;
    *G<u8>(r0 + 4) = r2;
    *G<u8>(r0 + 5) = r2;
    return sub_294A08(1);
L_36b4a4:
    *G<u8>(r0 + 1) = r2;
    *G<u8>(r0 + 3) = r1;
    *G<u8>(r0 + 4) = r1;
    *G<u8>(r0 + 5) = r2;
    return sub_294A08(1);
L_36b4bc:
    *G<u8>(r0 + 1) = r1;
    *G<u8>(r0 + 3) = r2;
    *G<u8>(r0 + 4) = r1;
    *G<u8>(r0 + 5) = r2;
    return sub_294A08(1);
}

// 0x36b4d8: machine-generated draft
// not decompiled yet: sub_301214, sub_301288
GFUNC(0x36b4d8, u32, sub_36B4D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_301288(fr + 0, 0x5fb49c, 0, r3);
    *G<u32>(0x54cc74) = r0;
    *G<u32>(0x54cc78) = r1;
    *G<u32>(fr + 0) = 0x4cfcb4;
    t2 = (u32)sub_301214(fr + 0);
    return t2;
}

// 0x36b520: machine-generated draft
// not decompiled yet: sub_301214, sub_301288
GFUNC(0x36b520, u32, sub_36B520, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_301288(fr + 0, 0x5fb49c, 0, r3);
    *G<u32>(0x54cc74) = 0;
    *G<u32>(0x54cc78) = 0;
    *G<u32>(fr + 0) = 0x4cfcb4;
    t2 = (u32)sub_301214(fr + 0);
    return t2;
}

// 0x36b568: machine-generated draft
// not decompiled yet: sub_2949F0, sub_294A08, sub_299190, sub_299A84, sub_2A39D0, sub_2A3AC4, sub_2A546C, sub_2FF778, sub_301214, sub_301288, sub_303398, sub_3033BC, sub_343908, sub_346820, sub_3471E4, sub_34B828, sub_354AF8, sub_357958, sub_35E57C, sub_36B40C, sub_374700
GFUNC(0x36b568, u32, sub_36B568, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t7{}, t8{}, t9{};
    bool cnd_36b638{}, cnd_36b7d4{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2A546C(r0);
    *G<u32>(t1) = 0x4cf9b0;
    t2 = (u32)sub_299190(t1 + 0x18, 3, 0, r3);
    *G<u8>(0x54cc68) = 0;
    t3 = *G<u8>(0x59ea81);
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r0 = t3;
    r3 = 0;
    r6 = 0x54cc68;
    r4 = t2 - 0x18;
    r7 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_2A3AC4(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t5 = (u32)sub_2A39D0(fr + 0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = *G<u32>(fr + 0);
    t7 = *G<u32>(fr + 4);
    *G<u32>(0x54cc38) = t6;
    *G<u32>(0x54cc3c) = t7;
    t8 = (u32)sub_36B40C();
    t9 = (u32)(s32)*G<s8>(r6 + 1);
    t10 = (u32)(s32)*G<s8>(r6 + 5);
    r2 = 0;
    r0 = t9 & ~t10;
    r1 = t10;
    r3 = 0;
    r14 = 0;
    r8 = 1;
    if ((t9 & ~t10) != 0) {
        *G<u8>(r6 + 5) = r8;
        t11 = (u32)sub_294A08(1);
        r0 = t11;
        r1 = 0;
        r14 = 0;
    }
    t12 = *G<u8>(r6 + 5);
    t13 = (u32)(s32)*G<s8>(0x54cc40);
    r5 = 0x54cc40;
    r1 = t12;
    r2 = 0x5410cc;
    r0 = t13;
    if (t12 == 0) goto L_36b7a4;
    *G<u8>(r5) = r7;
    if (r0 != 0) {
        t14 = *G<u8>(0x5fb468);
        r0 = 0x5fb43c;
        r1 = t14;
        if (t14 != 2) {
            t15 = *G<u8>(r0 + 0x2c);
            r1 = t15;
            if (t15 != 1) goto L_36b64c;
            t16 = *G<u32>(r0 + 0x28);
            r1 = t16;
            if (t16 == 0) goto L_36b64c;
            t17 = *G<u32>(r2);
            cnd_36b638 = (r1 & ~t17) != 0;
            r2 = t17;
            r1 = r1 & ~t17;
            if (cnd_36b638) goto L_36b64c;
        }
        t18 = (u32)sub_3033BC(r0, 0, 0, r3);
        t19 = xr.r1;
        r0 = t18;
        r1 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_36b64c:
    t20 = (u32)sub_2949F0(0xffffffff);
    t21 = (u32)sub_346820(0x10);
    t22 = (u32)(s32)*G<s8>(r6 + 3);
    t23 = (u32)(s32)*G<s8>(r6 + 4);
    r0 = t22 | t23;
    r1 = t23;
    r2 = 0;
    r14 = 0;
    if ((t22 | t23) != 0) {
        t24 = (u32)sub_346820(0xffffffff);
        t25 = *G<u8>(r6 + 3);
        if (t25 != 0) { t26 = (u32)sub_2949F0(((t25 != 0) ? 0x20ccc413 : t25)); }
        t27 = *G<u8>(r6 + 4);
        if (t27 != 0) { t28 = (u32)sub_2949F0(((t27 != 0) ? 0 : t27)); }
        r0 = ((t27 != 0) ? t28 : ((t27 != 0) ? 0 : t27));
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t29 = (u32)sub_301288(fr + 0, 0x5fb43c, 0, r3);
    *G<u32>(r6 + 8) = *G<u32>(r6 + 8) + 1;
    *G<u32>(fr + 0) = 0x4cfcb4;
    t31 = (u32)sub_301214(fr + 0);
    t33 = (u32)sub_3471E4(r4 + 0x18, r4, 0, 0);
    t34 = (u32)sub_2FF778(0x1e8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t34;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x4cfcb4;
    if (t34 != 0) {
        t35 = (u32)sub_374700(r0, 8, 0, r3, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t35;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 8) = r0;
    if (*G<u8>(r6 + 1) != 0) { t37 = (u32)sub_343908(r0, 0, 0, r3, f0, f1); }
    t38 = (u32)sub_2FF778(0x5c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    if (t38 != 0) { t39 = (u32)sub_354AF8(t38, 0, 0, 0, 0.0f, 0.0f); }
    *G<u32>(r4 + 0xc) = ((t38 != 0) ? t39 : t38);
    t40 = (u32)sub_2FF778(0x44, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    if (t40 != 0) { t41 = (u32)sub_34B828(t40, 0, 0, 0, 0.0f, 0.0f); }
    *G<u32>(r4 + 0x10) = ((t40 != 0) ? t41 : t40);
    t42 = *G<u32>(r4 + 0xc);
    t44 = (u32)sub_357958(*G<u32>(((t40 != 0) ? t41 : t40) + 0x40), t42, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t45 = (u32)sub_2FF778(0x74, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    if (t45 != 0) { t46 = (u32)sub_35E57C(t45, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(r4 + 0x14) = ((t45 != 0) ? t46 : t45);
    t47 = *G<u32>(0x5d4c54);
    if (t47 != 0) { t48 = *G<u32>(t47 + 0xc); }
    if ((t47 != 0) && (((t47 != 0) ? t48 : t47) != 0)) { t49 = *G<u32>(((t47 != 0) ? t48 : t47) + 8); }
    t50 = (((t47 != 0) && (((t47 != 0) ? t48 : t47) != 0)) ? t49 : r7) + 0x58;
    t51 = (u32)sub_301288(fr + 0, t50, 0, 0);
    t54 = (u32)sub_299A84(*G<u32>(*G<u32>(r4 + 0x10) + 0x40), 0, 0, 0, 0.0f);
    *G<u32>(fr + 0) = r5;
    t55 = (u32)sub_301214(fr + 0);
    return r4;
L_36b7a4:
    if (r0 == 0) {
        t57 = *G<u8>(0x5fb468);
        r0 = 0x5fb43c;
        r1 = t57;
        if (t57 != 2) {
            t58 = *G<u8>(r0 + 0x2c);
            r1 = t58;
            if (t58 != 1) goto L_36b7e8;
            t59 = *G<u32>(r0 + 0x28);
            r1 = t59;
            if (t59 == 0) goto L_36b7e8;
            t60 = *G<u32>(r2);
            cnd_36b7d4 = (r1 & ~t60) != 0;
            r2 = t60;
            r1 = r1 & ~t60;
            if (cnd_36b7d4) goto L_36b7e8;
        }
        t61 = (u32)sub_303398(r0);
        t62 = xr.r1;
        r0 = t61;
        r1 = t62;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_36b7e8:
    t63 = *G<u8>(r6 + 4);
    if (t63 != 0) { *G<u8>(r5) = r7; }
    if (t63 == 0) { *G<u8>(r5) = r8; }
    r0 = t63;
    goto L_36b64c;
}

// 0x36b824: machine-generated draft
// not decompiled yet: sub_305CCC, sub_36B834
GFUNC(0x36b824, u32, sub_36B824, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_36B834(r0, 0, 0, r3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x36b834: machine-generated draft
// not decompiled yet: sub_29A63C, sub_2A526C, sub_301214, sub_301288, sub_346930, sub_3472B0, sub_349EDC, sub_357A70, sub_3740F8
GFUNC(0x36b834, u32, sub_36B834, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t12{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t22{}, t23{}, t26{}, t27{}, t3{}, t30{}, t31{}, t33{}, t35{}, t36{}, t4{}, t5{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0) = 0x4cf9b0;
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : 0) + 0x58;
    t5 = (u32)sub_301288(fr + 0, t4, 0, r3);
    t8 = (u32)sub_29A63C(*G<u32>(*G<u32>(r0 + 0x10) + 0x40), 0, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0x4cfcb4;
    t9 = (u32)sub_301214(fr + 0);
    t12 = (u32)sub_349EDC(fr + 0, *G<u32>(r0 + 0x10), 0xffffffff, 0, 0.0f, 0.0f);
    t14 = (u32)sub_3740F8(*G<u32>(r0 + 8), 0xea60, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = *G<u32>(r0 + 0x10);
    t16 = *G<u32>(r0 + 0xc);
    t18 = (u32)sub_357A70(*G<u32>(t15 + 0x40), t16, 0, 0, 0.0f, 0.0f);
    t19 = *G<u32>(r0 + 8);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x4cfcb4;
    r0 = t19;
    if (t19 != 0) {
        t22 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r0 = t22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t23 = *G<u32>(r4 + 0x10);
    r0 = t23;
    if (t23 != 0) {
        t26 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r0 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t27 = *G<u32>(r4 + 0x14);
    r0 = t27;
    if (t27 != 0) {
        t30 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r0 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t31 = (u32)sub_301288(fr + 0, 0x5fb43c, 0, r3);
    *G<u32>(0x54cc70) = *G<u32>(0x54cc70) - 1;
    *G<u32>(fr + 0) = r5;
    t33 = (u32)sub_301214(fr + 0);
    t35 = (u32)sub_346930(0, 0, 0, 0);
    t36 = (u32)sub_3472B0(r4 + 0x18, 0, 0, 0);
    return sub_2A526C(t36 - 0x18);
}

// 0x36b96c: machine-generated draft
// not decompiled yet: sub_305CCC
GFUNC(0x36b96c, u32, sub_36B96C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_305CCC(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x36b970: machine-generated draft
// not decompiled yet: sub_29A7F4, sub_2A3E40, sub_33A3A8, sub_4831DC
EXTRA_RESULTS(0x36b970, 2)
GFUNC(0x36b970, u32, sub_36B970, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t27{}, t28{}, t29{}, t30{}, t32{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t80{}, t81{};
    bool cnd_36bb54{}, cnd_36bbd0{}, cnd_36bc24{};
    const Frame fr(88);   // 88 bytes of locals
    *G<u32>(fr + 44) = r0;
    *G<u32>(fr + 48) = r1;
    *G<u32>(fr + 52) = r2;
    t2 = *G<u8>(*G<u32>(fr + 0x30) + 0x1d);
    r4 = r0;
    r5 = r2;
    r0 = t2;
    if (t2 != 0) {
        if (r0 == 1) goto L_36bad4;
        if (r0 == 2) goto L_36ba44;
        if (r0 != 3) goto L_36bc60;
    } else {
        t4 = (u32)sub_29A7F4(*G<u32>(fr + 0x30), 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r5 != 0) {
        t5 = *G<u32>(r4 + 0xec);
        t6 = *G<u32>(r4 + 0xf4);
        r0 = t5;
        r1 = t6;
        if (t5 == t6) goto L_36ba34;
        *G<u32>(*G<u32>(fr + 0x30) + 8) = r0;
        t8 = *G<u32>(r4 + 0xec);
        *G<u32>(t8 + 0xc) = *G<u32>(fr + 0x30);
        t10 = *G<u32>(fr + 0x30);
        *G<u32>(r4 + 0xec) = t10;
        r1 = t8;
        r0 = t10;
    } else {
        t11 = *G<u32>(r4 + 0xec);
        t12 = *G<u32>(r4 + 0xf4);
        if (t11 == t12) { t13 = *G<u32>(fr + 0x30); }
        if (t11 == t12) { *G<u32>(r4 + 0xec) = ((t11 == t12) ? t13 : t11); }
        r0 = ((t11 == t12) ? t13 : t11);
        r1 = t12;
        if (t11 != t12) {
            t14 = *G<u32>(r4 + 0xf0);
            *G<u32>(t14 + 8) = *G<u32>(fr + 0x30);
            t16 = *G<u32>(fr + 0x30);
            *G<u32>(t16 + 0xc) = *G<u32>(r4 + 0xf0);
            t18 = *G<u32>(fr + 0x30);
            r1 = t16;
            r0 = t18;
        }
        *G<u32>(r4 + 0xf0) = r0;
    }
L_36ba24:
    t19 = *G<u32>(r4 + 0xf8);
    *G<u32>(r4 + 0xf8) = t19 + 1;
    r0 = t19 + 1;
    goto L_36bc60;
L_36ba34:
    t20 = *G<u32>(fr + 0x30);
    *G<u32>(r4 + 0xec) = t20;
    *G<u32>(r4 + 0xf0) = t20;
    r0 = t20;
    goto L_36ba24;
L_36ba44:
    if (r2 != 0) {
        t21 = *G<u32>(r4 + 0x100);
        t22 = *G<u32>(r4 + 0x108);
        r0 = t21;
        r1 = t22;
        if (t21 == t22) goto L_36bac4;
        *G<u32>(*G<u32>(fr + 0x30) + 8) = r0;
        t24 = *G<u32>(r4 + 0x100);
        *G<u32>(t24 + 0xc) = *G<u32>(fr + 0x30);
        t26 = *G<u32>(fr + 0x30);
        *G<u32>(r4 + 0x100) = t26;
        r1 = t24;
        r0 = t26;
    } else {
        t27 = *G<u32>(r4 + 0x100);
        t28 = *G<u32>(r4 + 0x108);
        if (t27 == t28) { t29 = *G<u32>(fr + 0x30); }
        if (t27 == t28) { *G<u32>(r4 + 0x100) = ((t27 == t28) ? t29 : t27); }
        r0 = ((t27 == t28) ? t29 : t27);
        r1 = t28;
        if (t27 != t28) {
            t30 = *G<u32>(r4 + 0x104);
            *G<u32>(t30 + 8) = *G<u32>(fr + 0x30);
            t32 = *G<u32>(fr + 0x30);
            *G<u32>(t32 + 0xc) = *G<u32>(r4 + 0x104);
            t34 = *G<u32>(fr + 0x30);
            r1 = t32;
            r0 = t34;
        }
        *G<u32>(r4 + 0x104) = r0;
    }
L_36bab4:
    t35 = *G<u32>(r4 + 0x10c);
    *G<u32>(r4 + 0x10c) = t35 + 1;
    r0 = t35 + 1;
    goto L_36bc60;
L_36bac4:
    t36 = *G<u32>(fr + 0x30);
    *G<u32>(r4 + 0x100) = t36;
    *G<u32>(r4 + 0x104) = t36;
    r0 = t36;
    goto L_36bab4;
L_36bad4:
    t37 = (u32)sub_2A3E40(fr + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t39 = *G<u32>(*G<u32>(fr + 0x30) + 0x20);
    r0 = t39;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t39 < (s32)0) {
        t40 = *G<u32>(fr + 0x18);
        t41 = *G<u32>(fr + 0x1c);
        t42 = t41;
        t43 = (u32)((s32)(0 - r0) >> 0x1f);
        t44 = ((t40 >= (0 - r0)) ? 0 : 1);
        r5 = fr + 0x18;
        r0 = t40 - (0 - r0);
        r1 = t40;
        r3 = t41;
        r2 = (t42 - t43) - t44;
    } else {
        t45 = *G<u32>(fr + 0x18);
        t46 = *G<u32>(fr + 0x1c);
        r5 = fr + 0x18;
        r2 = ((u32)((s32)r0 >> 0x1f) + t46) + (((r0 + t45) < r0) ? 1 : 0);
        r1 = t45;
        r3 = t46;
        r0 = r0 + t45;
    }
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 0xc) = r2;
    t47 = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0x10) = t47;
    t48 = *G<u32>(r4 + 0x120);
    t49 = *G<u32>(t48 + 4);
    if (t49 != 0) { t50 = *G<u32>(fr + 0xc); }
    if (t49 != 0) { t51 = *G<u32>(fr + 8); }
    r7 = fr + 8;
    r1 = r4 + 0x110;
    r5 = fr + 0x20;
    r0 = ((t49 != 0) ? t50 : t47);
    r8 = 1;
    r3 = t48;
    r9 = t48;
    r2 = t49;
    r12 = ((t49 != 0) ? t51 : r12);
    if (t49 != 0) {
    L_36bb54:
        t52 = *G<u32>(r2 + 0x10);
        t53 = *G<u32>(r2 + 0x14);
        t54 = r0;
        t55 = t53;
        t56 = ((r12 >= t52) ? 0 : 1);
        if (!((u64)t54 >= (u64)t55 + t56)) { t57 = *G<u32>(r2 + 8); }
        if (((u64)t54 >= (u64)t55 + t56)) { t58 = *G<u32>(r2 + 0xc); }
        cnd_36bb54 = (((u64)t54 >= (u64)t55 + t56) ? t58 : (!((u64)t54 >= (u64)t55 + t56) ? t57 : (r2 + 0x10))) != 0;
        r3 = r2;
        r8 = (((u64)t54 >= (u64)t55 + t56) ? 0 : (!((u64)t54 >= (u64)t55 + t56) ? 1 : (r12 - t52)));
        r6 = (t54 - t55) - t56;
        r2 = (((u64)t54 >= (u64)t55 + t56) ? t58 : (!((u64)t54 >= (u64)t55 + t56) ? t57 : (r2 + 0x10)));
        if (cnd_36bb54) goto L_36bb54;
    }
    t59 = *G<u8>(r1 + 0x18);
    r0 = t59;
    r6 = 1;
    if (t59 == 0) goto L_36bbac;
L_36bb90:
    *G<u32>(fr + 0) = r7;
    t60 = (u32)sub_4831DC(fr + 4, r1, r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t61 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x20) = t61;
    *G<u8>(r5 + 4) = r6;
    r0 = t61;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_36bc60;
L_36bbac:
    r0 = r3;
    if (r8 != 0) {
        t62 = *G<u32>(r9 + 8);
        r12 = t62;
        if (r0 == t62) goto L_36bb90;
        t63 = *G<u8>(r0);
        r12 = t63;
        if (t63 == 0) {
            t65 = *G<u32>(*G<u32>(r0 + 4) + 4);
            if (t65 == r0) { t66 = *G<u32>(r3 + 0xc); }
            cnd_36bbd0 = t65 == r0;
            r12 = t65;
            r0 = ((t65 == r0) ? t66 : r0);
            if (cnd_36bbd0) goto L_36bc38;
        }
        t67 = *G<u32>(r0 + 8);
        r12 = t67;
        if (t67 != 0) {
            t68 = *G<u32>(r12 + 0xc);
            r0 = t68;
            if (t68 != 0) {
            L_36bbfc:
                t69 = *G<u32>(r0 + 0xc);
                r12 = r0;
                r0 = t69;
                if (t69 != 0) goto L_36bbfc;
            }
            r0 = r12;
        } else {
            t70 = *G<u32>(r3 + 4);
            t71 = *G<u32>(t70 + 8);
            r0 = t70;
            r8 = t71;
            if (r3 == t71) {
            L_36bc24:
                t72 = *G<u32>(r0 + 4);
                t73 = *G<u32>(t72 + 8);
                cnd_36bc24 = r0 == t73;
                r12 = r0;
                r8 = t73;
                r0 = t72;
                if (cnd_36bc24) goto L_36bc24;
            }
        }
    }
L_36bc38:
    t74 = *G<u32>(fr + 8);
    t75 = *G<u32>(fr + 0xc);
    t76 = *G<u32>(r0 + 0x10);
    t78 = *G<u32>(r0 + 0x14);
    t79 = t75;
    t80 = ((t76 >= t74) ? 0 : 1);
    r8 = t76 - t74;
    r12 = (t78 - t79) - t80;
    r9 = t74;
    r10 = t75;
    if (!((u64)t78 >= (u64)t79 + t80)) goto L_36bb90;
    *G<u32>(fr + 0x20) = r0;
    *G<u8>(r5 + 4) = 0;
    r1 = 0;
L_36bc60:
    t81 = *G<u32>(r4 + 0x54);
    return sub_33A3A8(*G<u32>(t81 + 4), t81, 0, r3);
}

// 0x36bc70: machine-generated draft
// not decompiled yet: sub_33A3A8
GFUNC(0x36bc70, u32, sub_36BC70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_33A3A8(*G<u32>(r0 + 4), r0, 0, r3);
}

// 0x36bc80: machine-generated draft
GFUNC(0x36bc80, u32, sub_36BC80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = r1;
    *G<u32>(r0) = 0x4cf9e8;
    *G<u32>(r0 + 8) = r2;
    *G<u32>(r0 + 0xc) = r3;
    return r0;
}

// 0x36bc98: machine-generated draft
// not decompiled yet: sub_305CCC
GFUNC(0x36bc98, u32, sub_36BC98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_305CCC(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x36bc9c: machine-generated draft
// not decompiled yet: sub_305CD0
GFUNC(0x36bc9c, u32, sub_36BC9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{};
    float t23{}, t24{}, t25{}, t26{};
    t1 = *G<u32>(r0 + 0x10);
    if (t1 != 0) { t2 = *G<u32>(t1); }
    r4 = r0;
    r5 = t1;
    r6 = ((t1 != 0) ? t2 : r6);
    if (t1 != 0) {
    L_36bcb4:
        if (r6 != r5) {
            t3 = *G<u32>(r4 + 0x10);
            r7 = t3;
            if (r6 != t3) {
                t4 = *G<u32>(r6 + 4);
                t5 = *G<u32>(r6);
                *G<u32>(t4) = t5;
                t6 = *G<u32>(r6);
                t7 = *G<u32>(r6 + 4);
                *G<u32>(t6 + 4) = t7;
                *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) - 1;
                t11 = vcall(r6 + 8, 0, *G<u32>(*G<u32>(r6 + 8)), t7, r3);
                t26 = xr.s3;
                t25 = xr.s2;
                t24 = xr.s1;
                t23 = xr.s0;
                t12 = *G<u32>(r4 + 4);
                *G<u32>(r6) = t12;
                *G<u32>(r4 + 4) = r6;
                r2 = 0;
                r7 = t5;
                r0 = t12;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t23;
                f1 = t24;
                f2 = t25;
                f3 = t26;
            }
            r6 = r7;
            goto L_36bcb4;
        }
        t13 = *G<u32>(r4 + 0x10);
        t14 = *G<u32>(r4 + 4);
        *G<u32>(t13) = t14;
        *G<u32>(r4 + 4) = t13;
        t15 = *G<u32>(r4);
        r0 = t15;
        r1 = t14;
        if (t15 != 0) {
        L_36bd28:
            *G<u32>(r4) = *G<u32>(r0);
            t18 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t20 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t21 = xr.r1;
            t22 = *G<u32>(r4);
            r5 = r0;
            r1 = t21;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t22;
            if (t22 != 0) goto L_36bd28;
        }
        *G<u32>(r4 + 4) = 0;
        *G<u32>(r4 + 8) = 0;
        *G<u32>(r4 + 0xc) = 0;
        r0 = 0;
    }
    return r4;
}

// 0x36bd6c: machine-generated draft
// not decompiled yet: sub_2FF77C
GFUNC(0x36bd6c, u32, sub_36BD6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{}, t5{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    t1 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2FF77C(0x78, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t1 + 8) = t2;
    *G<u32>(t1) = *G<u32>(r0);
    *G<u32>(t1 + 4) = 1;
    *G<u32>(r0) = t1;
    t4 = *G<u32>(t1 + 8);
    *G<u32>(r0 + 0xc) = t4 + 0x78;
    *G<u32>(r0 + 0x10) = t4;
    *G<u32>(r0 + 8) = t4 + 0x78;
    *G<u32>(t4) = t4;
    t5 = *G<u32>(r0 + 0x10);
    *G<u32>(t5 + 4) = t5;
    return r0;
}

// 0x36bde4: machine-generated draft
// not decompiled yet: sub_305CD0
GFUNC(0x36bde4, u32, sub_36BDE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{};
    float t23{}, t24{}, t25{}, t26{};
    t1 = *G<u32>(r0 + 0x10);
    r4 = r0;
    r6 = t1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r6);
        r5 = t2;
        if (t2 != r6) {
        L_36be04:
            t3 = *G<u32>(r4 + 0x10);
            r7 = t3;
            if (r5 != t3) {
                t4 = *G<u32>(r5 + 4);
                t5 = *G<u32>(r5);
                *G<u32>(t4) = t5;
                t6 = *G<u32>(r5);
                t7 = *G<u32>(r5 + 4);
                *G<u32>(t6 + 4) = t7;
                *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) - 1;
                t11 = vcall(r5 + 8, 0, *G<u32>(*G<u32>(r5 + 8)), t7, r3);
                t26 = xr.s3;
                t25 = xr.s2;
                t24 = xr.s1;
                t23 = xr.s0;
                t12 = *G<u32>(r4 + 4);
                *G<u32>(r5) = t12;
                *G<u32>(r4 + 4) = r5;
                r2 = 0;
                r7 = t5;
                r0 = t12;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t23;
                f1 = t24;
                f2 = t25;
                f3 = t26;
            }
            r5 = r7;
            if (r7 != r6) goto L_36be04;
        }
        t13 = *G<u32>(r4 + 0x10);
        t14 = *G<u32>(r4 + 4);
        *G<u32>(t13) = t14;
        *G<u32>(r4 + 4) = t13;
        t15 = *G<u32>(r4);
        r0 = t15;
        r1 = t14;
        if (t15 != 0) {
        L_36be74:
            *G<u32>(r4) = *G<u32>(r0);
            t18 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t20 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t21 = xr.r1;
            t22 = *G<u32>(r4);
            r5 = r0;
            r1 = t21;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t22;
            if (t22 != 0) goto L_36be74;
        }
        *G<u32>(r4 + 4) = 0;
        *G<u32>(r4 + 8) = 0;
        *G<u32>(r4 + 0xc) = 0;
        r0 = 0;
    }
    return r4;
}

// 0x36beb8: machine-generated draft
GFUNC(0x36beb8, u32, sub_36BEB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0xc) = *G<u32>(r0 + 0xc) - 1;
    return r0;
}

// 0x36bec8: machine-generated draft
// not decompiled yet: sub_2A7BD4, sub_36BEF8
GFUNC(0x36bec8, u32, sub_36BEC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t2 = (u32)sub_36BEF8(r0, *G<u32>(r0 + 0xc), r1);
    *G<u8>(fr + 0) = t2;
    t3 = (u32)sub_2A7BD4(r0, fr + 0, 1, 0xffffffff, f0, f1, 0, 0, f2, f3);
    return t3;
}

// 0x36bef8: machine-generated draft
GFUNC(0x36bef8, u32, sub_36BEF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_36bf30{}, cnd_36bf60{}, cnd_36bf80{}, cnd_36bf88{};
    const Frame fr(20);   // 20 bytes of locals
    t1 = *G<u32>(r0 + 8);
    *G<u32>(fr + 0) = 0;
    r4 = r1 >> 2;
    r12 = t1;
    r0 = 0;
    if ((r1 >> 2) != 0) {
        r0 = r12 - 4;
        if ((r4 & 1) != 0) {
            t2 = *G<u32>(r0 + 4);
            *G<u32>(fr + 0) = t2;
            r3 = t2;
            r0 = r0 + 4;
        }
        r3 = r4 >> 1;
        r5 = 0;
        if ((r4 >> 1) != 0) {
        L_36bf30:
            t3 = *G<u32>(r0 + 4);
            t4 = *G<u32>(fr + 0);
            *G<u32>(fr + 0) = t3 + t4;
            t5 = *G<u32>(r0 + 8);
            cnd_36bf30 = r3 != 1;
            r6 = t5;
            r7 = t4;
            r3 = r3 - 1;
            r0 = r0 + 8;
            r5 = r5 + t5;
            if (cnd_36bf30) goto L_36bf30;
        }
        t6 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t6 + r5;
        r0 = t6 + r5;
        r12 = r12 + (r4 << 2);
    }
    cnd_36bf60 = (r1 & 3) == 0;
    r1 = r1 & 3;
    if (!(cnd_36bf60)) {
        r0 = r12 - 1;
        if ((r1 & 1) != 0) {
            t7 = *G<u8>(r0 + 1);
            r3 = t7;
            r0 = r0 + 1;
            r2 = (r2 + t7) & 0xff;
        }
        cnd_36bf80 = (r1 >> 1) == 0;
        r1 = r1 >> 1;
        if (!(cnd_36bf80)) {
        L_36bf88:
            t8 = *G<u8>(r0 + 1);
            t9 = *G<u8>(r0 + 2);
            cnd_36bf88 = r1 != 1;
            r3 = t8;
            r12 = t9;
            r0 = r0 + 2;
            r1 = r1 - 1;
            r2 = ((r2 + t8) + t9) & 0xff;
            if (cnd_36bf88) goto L_36bf88;
        }
    }
    t10 = *G<u8>(fr + 0);
    t11 = *G<u8>(fr + 1);
    t12 = *G<u8>(fr + 2);
    return ((((t10 + r2) + t11) + t12) + *G<u8>(fr + 3)) & 0xff;
}

// 0x36bfd0: machine-generated draft
// not decompiled yet: sub_36BEF8
GFUNC(0x36bfd0, u32, sub_36BFD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0xc);
    r2 = r1;
    r1 = t1;
    if (t1 != 0) {
        t3 = *G<u8>((*G<u32>(r0 + 8) + r1) - 1);
        t4 = (u32)sub_36BEF8(r0, r1 - 1, r2);
        r3 = 0;
        r1 = 0;
        r4 = t3;
        r0 = ((t3 == t4) ? 1 : t4);
        r2 = 0;
        r14 = 0;
        if (t3 == t4) goto L_36c008;
    }
    r0 = 0;
L_36c008:
    return r0;
}

// 0x36c00c: machine-generated draft
// not decompiled yet: sub_2A526C, sub_305CCC, sub_305CD0
GFUNC(0x36c00c, u32, sub_36C00C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t4{};
    *G<u32>(r0) = 0x4cf9f8;
    t2 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_2A526C(r0);
    return sub_305CCC(t4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x36c038: machine-generated draft
// not decompiled yet: sub_2A7BD4
GFUNC(0x36c038, u32, sub_36C038, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(r1 + 8);
    t3 = (u32)sub_2A7BD4(r0, t1, *G<u32>(r1 + 0xc), 0xffffffff, f0, f1, 0, 0, f2, f3);
    return r0;
}

// 0x36c058: machine-generated draft
// not decompiled yet: sub_2A546C, sub_2A5B00
GFUNC(0x36c058, u32, sub_36C058, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2A546C(r0);
    *G<u32>(t1) = 0x4cfa08;
    *G<u32>(t1 + 8) = 0;
    *G<u32>(t1 + 0xc) = 0;
    *G<u32>(t1 + 0x10) = 0;
    *G<u32>(t1 + 0x14) = 0;
    *G<u32>(t1 + 0x18) = 0;
    *G<u32>(t1 + 0x2c) = 0x4ce6d4;
    *G<u32>(t1 + 0x1c) = 0;
    *G<u16>(t1 + 0x30) = 0;
    t2 = (u32)sub_2A5B00(t1 + 0x40);
    *G<u32>(t2 + 0x20) = 0;
    *G<u32>(t2 + 0x24) = 0;
    *G<u32>(t2 + 0x28) = 0;
    *G<u32>(t2 + 0x2c) = 0;
    *G<u32>(t2 + 0x30) = 0;
    *G<u32>(t2 + 0x34) = 0;
    *G<u8>(t2 - 0x20) = 0;
    *G<u8>(t2 - 0x1f) = 0;
    *G<u16>(t2 - 0x10) = 0;
    *G<u32>(t2 - 0xc) = 0;
    *G<u8>(t2 - 8) = 0;
    *G<u16>(t2 - 0x1e) = 0;
    *G<u32>(t2 - 0x18) = 0;
    *G<u8>(t2 - 0x1c) = 0;
    *G<u32>(t2 - 4) = 0;
    *G<u32>(t2 + 0x38) = 0;
    *G<u16>(t2 + 0x3c) = 0;
    *G<u8>(t2 + 0x3e) = 0;
    *G<u8>(t2 + 0x3f) = 0;
    return t2 - 0x40;
}

// 0x36c0fc: machine-generated draft
// not decompiled yet: sub_2948B0, sub_305CCC
GFUNC(0x36c0fc, u32, sub_36C0FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2948B0(r0, 0, r2, r3, f0, f1);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x36c10c: machine-generated draft
// not decompiled yet: sub_29990C, sub_2A5B00, sub_2A6FD8, sub_303398, sub_3033BC, sub_340C08
GFUNC(0x36c10c, u32, sub_36C10C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t36{}, t37{}, t38{}, t39{}, t4{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t63{}, t64{}, t7{}, t8{}, t9{};
    bool cnd_36c164{}, cnd_36c1bc{}, cnd_36c22c{}, cnd_36c290{}, cnd_36c364{}, cnd_36c3c8{};
    const Frame fr(104);   // 104 bytes of locals
    *G<u32>(fr + 52) = r0;
    *G<u32>(fr + 56) = r1;
    *G<u32>(fr + 60) = r2;
    *G<u32>(fr + 64) = r3;
    t1 = (u32)sub_2A5B00(fr + 0x10);
    t2 = *G<u8>(r0 + 0x130);
    r5 = r0;
    r7 = r2;
    r9 = r1;
    r14 = 0;
    r11 = 1;
    r6 = (t1 & 0xffffff00) | 1;
    r4 = r0 + 0x104;
    r8 = 0x5410cc;
    r0 = r0 + 0x104;
    r1 = t2;
    r2 = 0;
    if (t2 != 2) {
        t3 = *G<u8>(r0 + 0x2c);
        r1 = t3;
        if (t3 != 1) goto L_36c178;
        t4 = *G<u32>(r0 + 0x28);
        r1 = t4;
        if (t4 == 0) goto L_36c178;
        t5 = *G<u32>(r8);
        cnd_36c164 = (r1 & ~t5) != 0;
        r2 = t5;
        r1 = r1 & ~t5;
        if (cnd_36c164) goto L_36c178;
    }
    t6 = (u32)sub_3033BC(r0, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_36c178:
    t8 = (u32)sub_29990C(r5 + 0xc0, r7, fr + 0x10);
    r2 = 0;
    r1 = 0;
    r0 = (u32)(s32)(s8)r6;
    r3 = 0;
    r14 = 0;
    if ((u32)(s32)(s8)r6 != 0) {
        t9 = *G<u8>(r4 + 0x2c);
        r1 = t9;
        r0 = r4;
        if (t9 != 2) {
            t10 = *G<u8>(r0 + 0x2c);
            r1 = t10;
            if (t10 != 1) goto L_36c1d0;
            t11 = *G<u32>(r0 + 0x28);
            r1 = t11;
            if (t11 == 0) goto L_36c1d0;
            t12 = *G<u32>(r8);
            cnd_36c1bc = (r1 & ~t12) != 0;
            r2 = t12;
            r1 = r1 & ~t12;
            if (cnd_36c1bc) goto L_36c1d0;
        }
        t13 = (u32)sub_303398(r0);
        t14 = xr.r1;
        r0 = t13;
        r1 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_36c1d0:
    t15 = (u32)sub_340C08(r9, 6, r7, r3, f0, f1, 0, 0, f2, f3);
    t16 = xr.r1;
    t17 = *G<u8>(0x54cc54);
    r2 = 0;
    r1 = t16;
    r0 = t17;
    r3 = 0;
    r14 = 0;
    r7 = t15;
    r4 = r9;
    if (t17 != 0) {
        t18 = *G<u8>(0x5fb408);
        r0 = 0x5fb3dc;
        r10 = (r1 & 0xffffff00) | r11;
        r6 = 0x5fb3dc;
        r1 = t18;
        if (t18 != 2) {
            t19 = *G<u8>(r0 + 0x2c);
            r1 = t19;
            if (t19 != 1) goto L_36c240;
            t20 = *G<u32>(r0 + 0x28);
            r1 = t20;
            if (t20 == 0) goto L_36c240;
            t21 = *G<u32>(r8);
            cnd_36c22c = (r1 & ~t21) != 0;
            r2 = t21;
            r1 = r1 & ~t21;
            if (cnd_36c22c) goto L_36c240;
        }
        t22 = (u32)sub_3033BC(r0, 0, 0, r3);
        t23 = xr.r1;
        r0 = t22;
        r1 = t23;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_36c240:
        t24 = *G<u16>(r4 + 4);
        *G<u16>(r4 + 4) = ((t24 - 1) << 0x10) >> 0x10;
        t25 = (((((t24 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t24 - 1) << 0x10) >> 0x10) == 0) ? 1 : r9));
        r0 = (u32)(s32)(s8)r10;
        r9 = t25;
        if ((u32)(s32)(s8)r10 != 0) {
            t26 = *G<u8>(r6 + 0x2c);
            r1 = t26;
            r0 = r6;
            if (t26 != 2) {
                t27 = *G<u8>(r0 + 0x2c);
                r1 = t27;
                if (t27 != 1) goto L_36c2a4;
                t28 = *G<u32>(r0 + 0x28);
                r1 = t28;
                if (t28 == 0) goto L_36c2a4;
                t29 = *G<u32>(r8);
                cnd_36c290 = (r1 & ~t29) != 0;
                r2 = t29;
                r1 = r1 & ~t29;
                if (cnd_36c290) goto L_36c2a4;
            }
            t30 = (u32)sub_303398(r0);
            t31 = xr.r1;
            r0 = t30;
            r1 = t31;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_36c2a4:
        if (r9 != 0) goto L_36c2c8;
        goto L_36c2e4;
    }
    t32 = *G<u16>(r4 + 4);
    *G<u16>(r4 + 4) = ((t32 - 1) << 0x10) >> 0x10;
    r0 = ((t32 - 1) << 0x10) >> 0x10;
    if ((((t32 - 1) << 0x10) >> 0x10) != 0) goto L_36c2e4;
L_36c2c8:
    *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
    t36 = vcall(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3);
    r0 = t36;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_36c2e4:
    t37 = (u32)sub_2A6FD8(r7 + 0x40, fr + 0x10);
    *G<u32>(fr + 0) = r11;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r11;
    t38 = *G<u32>(r5 + 0xf0);
    t39 = *G<u8>(r5 + 0x44);
    t43 = vcallx(t38, 7, *G<u32>(fr + 0x40), t39, 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t64 = xr.r1;
    t44 = *G<u8>(0x54cc54);
    r1 = t64;
    r0 = t44;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r6 = t43;
    r4 = r7;
    if (t44 != 0) {
        t45 = *G<u8>(0x5fb408);
        r0 = 0x5fb3dc;
        r9 = (r1 & 0xffffff00) | r11;
        r5 = 0x5fb3dc;
        r1 = t45;
        if (t45 != 2) {
            t46 = *G<u8>(r0 + 0x2c);
            r1 = t46;
            if (t46 != 1) goto L_36c378;
            t47 = *G<u32>(r0 + 0x28);
            r1 = t47;
            if (t47 == 0) goto L_36c378;
            t48 = *G<u32>(r8);
            cnd_36c364 = (r1 & ~t48) != 0;
            r2 = t48;
            r1 = r1 & ~t48;
            if (cnd_36c364) goto L_36c378;
        }
        t49 = (u32)sub_3033BC(r0, 0, 0, r3);
        t50 = xr.r1;
        r0 = t49;
        r1 = t50;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_36c378:
        t51 = *G<u16>(r4 + 4);
        *G<u16>(r4 + 4) = ((t51 - 1) << 0x10) >> 0x10;
        t52 = (((((t51 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t51 - 1) << 0x10) >> 0x10) == 0) ? 1 : r7));
        r0 = (u32)(s32)(s8)r9;
        r7 = t52;
        if ((u32)(s32)(s8)r9 != 0) {
            t53 = *G<u8>(r5 + 0x2c);
            r1 = t53;
            r0 = r5;
            if (t53 != 2) {
                t54 = *G<u8>(r0 + 0x2c);
                r1 = t54;
                if (t54 != 1) goto L_36c3dc;
                t55 = *G<u32>(r0 + 0x28);
                r1 = t55;
                if (t55 == 0) goto L_36c3dc;
                t56 = *G<u32>(r8);
                cnd_36c3c8 = (r1 & ~t56) != 0;
                r2 = t56;
                r1 = r1 & ~t56;
                if (cnd_36c3c8) goto L_36c3dc;
            }
            t57 = (u32)sub_303398(r0);
            t58 = xr.r1;
            r0 = t57;
            r1 = t58;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_36c3dc:
        if (r7 != 0) goto L_36c400;
        goto L_36c41c;
    }
    t59 = *G<u16>(r4 + 4);
    *G<u16>(r4 + 4) = ((t59 - 1) << 0x10) >> 0x10;
    r0 = ((t59 - 1) << 0x10) >> 0x10;
    if ((((t59 - 1) << 0x10) >> 0x10) != 0) goto L_36c41c;
L_36c400:
    *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
    t63 = vcallx(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r0 = t63;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_36c41c:
    return r6;
}

// 0x36c43c: machine-generated draft
// not decompiled yet: sub_295910, sub_296A4C
GFUNC(0x36c43c, u32, sub_36C43C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    t1 = *G<u8>(r0 + 0x101);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0xf0); }
    r4 = r0;
    r6 = r0 + 0x100;
    r5 = r1;
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t4 = (u32)sub_296A4C(r0 + 0xa4, *G<u8>(r4 + 0x44), 1, r3);
        *G<u8>(r4 + 0x101) = ((t4 != 0) ? 0 : 1);
        r1 = ((t4 != 0) ? 0 : 1);
        r2 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0xf0) = r5;
    t5 = *G<u8>(r6);
    r0 = t5;
    if (t5 != 0) {
        t6 = (u32)sub_295910(r5 + 0xa4, r4 + 0x40, 1, 0);
        *G<u8>(r4 + 0x101) = t6;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t6;
        r14 = 0;
    }
    return r0;
}

// 0x36c4ac: machine-generated draft
// not decompiled yet: sub_295910, sub_296A4C
GFUNC(0x36c4ac, u32, sub_36C4AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    *G<u8>(r0 + 0x100) = r1;
    r4 = r0;
    if (r1 == 0) goto L_36c4e8;
    t1 = *G<u32>(r4 + 0xf0);
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_295910(r0 + 0xa4, r4 + 0x40, 1, 0);
        *G<u8>(r4 + 0x101) = t2;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t2;
        r14 = 0;
    }
L_36c4e4:
    return r0;
L_36c4e8:
    t3 = *G<u8>(r4 + 0x101);
    r0 = t3;
    if (t3 == 0) goto L_36c4e4;
    t4 = *G<u32>(r4 + 0xf0);
    r0 = t4;
    if (t4 == 0) goto L_36c4e4;
    t6 = (u32)sub_296A4C(r0 + 0xa4, *G<u8>(r4 + 0x44), 1, r3);
    *G<u8>(r4 + 0x101) = ((t6 != 0) ? 0 : ((t6 == 0) ? 1 : t6));
    return ((t6 != 0) ? 0 : ((t6 == 0) ? 1 : t6));
}

// 0x36c524: machine-generated draft
// not decompiled yet: sub_29F234, sub_2A7644, sub_321408

// 0x36c58c: machine-generated draft
// not decompiled yet: sub_29990C, sub_2A5B00, sub_2A7540, sub_2A7644, sub_303398, sub_3033BC
GFUNC(0x36c58c, u32, sub_36C58C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_36c5e0{}, cnd_36c6b0{}, cnd_36c704{}, cnd_36c760{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_2A5B00(fr + 0);
    t2 = *G<u8>(r0 + 0x130);
    r7 = r0;
    r8 = r1;
    r6 = r2;
    r14 = 0;
    r5 = (r4 & 0xffffff00) | 1;
    r9 = 0x5410cc;
    r1 = t2;
    r2 = r4 & 0xffffff00;
    r4 = r0 + 0x104;
    r0 = r0 + 0x104;
    if (t2 != 2) {
        t3 = *G<u8>(r0 + 0x2c);
        r1 = t3;
        if (t3 != 1) goto L_36c5f4;
        t4 = *G<u32>(r0 + 0x28);
        r1 = t4;
        if (t4 == 0) goto L_36c5f4;
        t5 = *G<u32>(r9);
        cnd_36c5e0 = (r1 & ~t5) != 0;
        r2 = t5;
        r1 = r1 & ~t5;
        if (cnd_36c5e0) goto L_36c5f4;
    }
    t6 = (u32)sub_3033BC(r0, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_36c5f4:
    t8 = (u32)sub_29990C(r7 + 0xc0, r8, fr + 0);
    r2 = 0;
    r1 = 0;
    r0 = t8;
    r3 = 0;
    r14 = 0;
    if (t8 == 0) goto L_36c72c;
    t9 = (u32)sub_2A7644(r8);
    t10 = (u32)sub_2A7644(fr + 0);
    r0 = t10;
    r14 = 0;
    r7 = t9;
    if (t9 == t10) {
        t11 = (u32)sub_2A7540(r8);
        t12 = (u32)sub_2A7540(fr + 0);
        r0 = t12;
        r14 = 0;
        r7 = t11;
        if (t11 == t12) goto L_36c72c;
    }
    if (r6 == 0) goto L_36c6d0;
    t13 = *G<u32>(r6 + 8);
    t14 = *G<u32>(fr + 8);
    r2 = t13;
    r1 = t14;
    r0 = r6 + 4;
    if (t13 == t14) {
        t15 = *G<u16>(r0 + 2);
        t16 = *G<u16>(fr + 6);
        r0 = t15;
        r1 = t16;
        if (t15 == t16) goto L_36c6d0;
    }
    r0 = (u32)(s32)(s8)r5;
    if ((u32)(s32)(s8)r5 == 0) goto L_36c76c;
    t17 = *G<u8>(r4 + 0x2c);
    r1 = t17;
    r0 = r4;
    if (t17 != 2) {
        t18 = *G<u8>(r0 + 0x2c);
        r1 = t18;
        if (t18 != 1) goto L_36c76c;
        t19 = *G<u32>(r0 + 0x28);
        r1 = t19;
        if (t19 == 0) goto L_36c76c;
        t20 = *G<u32>(r9);
        cnd_36c6b0 = (r1 & ~t20) != 0;
        r2 = t20;
        r1 = r1 & ~t20;
        if (cnd_36c6b0) goto L_36c76c;
    }
L_36c6bc:
    t21 = (u32)sub_303398(r0);
    t22 = xr.r1;
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_36c76c;
L_36c6d0:
    r0 = (u32)(s32)(s8)r5;
    if ((u32)(s32)(s8)r5 != 0) {
        t23 = *G<u8>(r4 + 0x2c);
        r1 = t23;
        r0 = r4;
        if (t23 != 2) {
            t24 = *G<u8>(r0 + 0x2c);
            r1 = t24;
            if (t24 != 1) goto L_36c718;
            t25 = *G<u32>(r0 + 0x28);
            r1 = t25;
            if (t25 == 0) goto L_36c718;
            t26 = *G<u32>(r9);
            cnd_36c704 = (r1 & ~t26) != 0;
            r2 = t26;
            r1 = r1 & ~t26;
            if (cnd_36c704) goto L_36c718;
        }
        t27 = (u32)sub_303398(r0);
        t28 = xr.r1;
        r0 = t27;
        r1 = t28;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_36c718:
    return 1;
L_36c72c:
    r0 = (u32)(s32)(s8)r5;
    if ((u32)(s32)(s8)r5 != 0) {
        t29 = *G<u8>(r4 + 0x2c);
        r1 = t29;
        r0 = r4;
        if (t29 == 2) goto L_36c6bc;
        t30 = *G<u8>(r0 + 0x2c);
        r1 = t30;
        if (t30 == 1) {
            t31 = *G<u32>(r0 + 0x28);
            r1 = t31;
            if (t31 != 0) {
                t32 = *G<u32>(r9);
                cnd_36c760 = (r1 & ~t32) == 0;
                r2 = t32;
                r1 = r1 & ~t32;
                if (cnd_36c760) goto L_36c6bc;
            }
        }
    }
L_36c76c:
    return 0;
}

// 0x36c784: machine-generated draft
// not decompiled yet: sub_2A3E98, sub_2FF77C, sub_341AA0
GFUNC(0x36c784, u32, sub_36C784, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{};
    *G<u32>(r0) = 0x4cfa18;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u8>(r0 + 0x20) = 0;
    *G<u8>(r0 + 0x21) = 0x4cfa18;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0xc) = 0;
    t1 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2FF77C(0x680, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t1 + 8) = t2;
    *G<u32>(t1) = *G<u32>(r0 + 8);
    *G<u32>(t1 + 4) = 0x20;
    *G<u32>(r0 + 8) = t1;
    t4 = *G<u32>(t1 + 8);
    *G<u32>(r0 + 0x10) = t4;
    *G<u32>(r0 + 0x14) = t4 + 0x680;
    *G<u32>(r0 + 0x10) = t4 + 0x34;
    *G<u32>(t4 + 8) = 0;
    *G<u32>(t4 + 0xc) = 0;
    *G<u8>(t4) = 0;
    *G<u32>(r0 + 0x18) = t4;
    *G<u32>(t4 + 4) = 0;
    t5 = *G<u32>(r0 + 0x18);
    *G<u32>(t5 + 8) = t5;
    t6 = *G<u32>(r0 + 0x18);
    *G<u32>(t6 + 0xc) = t6;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u8>(r0 + 0x3c) = 0;
    *G<u8>(r0 + 0x3d) = t6;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x28) = 0;
    t7 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2FF77C(0x680, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t7 + 8) = t8;
    *G<u32>(t7) = *G<u32>(r0 + 0x24);
    *G<u32>(t7 + 4) = 0x20;
    *G<u32>(r0 + 0x24) = t7;
    t10 = *G<u32>(t7 + 8);
    *G<u32>(r0 + 0x30) = t10 + 0x680;
    *G<u32>(r0 + 0x2c) = t10 + 0x34;
    *G<u32>(t10 + 8) = 0;
    *G<u32>(t10 + 0xc) = 0;
    *G<u8>(t10) = 0;
    *G<u32>(r0 + 0x34) = t10;
    *G<u32>(t10 + 4) = 0;
    t11 = *G<u32>(r0 + 0x34);
    *G<u32>(t11 + 8) = t11;
    t12 = *G<u32>(r0 + 0x34);
    *G<u32>(t12 + 0xc) = t12;
    t13 = (u32)sub_341AA0(r0 + 0x40, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(t13 + 0xc0) = 0;
    *G<u8>(t13 + 0xc1) = 0;
    t14 = (u32)sub_2A3E98(t13 + 0xc4, 0x20000000, 0, 0);
    return t14 - 0x104;
}

// 0x36c8cc: machine-generated draft
// not decompiled yet: sub_296A4C, sub_2A5ADC, sub_305CD0, sub_47F4BC, sub_4806A0, sub_480E7C, sub_485C9C, sub_48A8F4
GFUNC(0x36c8cc, u32, sub_36C8CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t28{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t4{}, t41{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t50{}, t51{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t67{}, t69{}, t70{}, t71{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0) = 0x4cfa18;
    t1 = *G<u8>(r0 + 0x101);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0xf0); }
    r4 = r0;
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t4 = (u32)sub_296A4C(r0 + 0xa4, *G<u8>(r4 + 0x44), 1, r3);
        *G<u8>(r4 + 0x101) = ((t4 != 0) ? 0 : 1);
        r1 = ((t4 != 0) ? 0 : 1);
        r2 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
    }
    t5 = (u32)sub_2A5ADC(r4 + 0x104);
    *G<u32>(t5 - 0xc4) = 0x4ce1fc;
    t6 = *G<u32>(t5 - 0x30);
    r0 = t6;
    r1 = 0x4ce1fc;
    r14 = 0;
    r4 = t5 - 0x40;
    if (t6 != 0) {
        *G<u32>(fr + 4) = r0;
        *G<u32>(fr + 0) = *G<u32>(r0 + 8);
        t8 = (u32)sub_47F4BC(fr + 8, r4, fr + 0, fr + 4);
        t9 = *G<u32>(r4 + 0x10);
        t10 = *G<u32>(r4 + 4);
        *G<u32>(t9 + 0xc) = t10;
        *G<u32>(r4 + 4) = t9;
        t11 = *G<u32>(r4);
        r0 = t11;
        r3 = 0;
        r2 = 0;
        r1 = t10;
        r14 = 0;
        if (t11 != 0) {
        L_36c970:
            *G<u32>(r4) = *G<u32>(r0);
            t14 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t16 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t17 = xr.r1;
            t18 = *G<u32>(r4);
            r5 = r0;
            r1 = t17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t18;
            if (t18 != 0) goto L_36c970;
        }
    }
    t19 = (u32)sub_2A5ADC(r4 - 0x38);
    t20 = *G<u32>(t19 - 0x18);
    r0 = t20;
    r1 = 0;
    r14 = 0;
    r4 = t19 - 0x28;
    if (t20 != 0) {
        *G<u32>(fr + 4) = r0;
        *G<u32>(fr + 0) = *G<u32>(r0 + 8);
        t22 = (u32)sub_4806A0(fr + 8, r4, fr + 0, fr + 4);
        t23 = *G<u32>(r4 + 0x10);
        t24 = *G<u32>(r4 + 4);
        *G<u32>(t23 + 0xc) = t24;
        *G<u32>(r4 + 4) = t23;
        t25 = *G<u32>(r4);
        r0 = t25;
        r3 = 0;
        r2 = 0;
        r1 = t24;
        r14 = 0;
        if (t25 != 0) {
        L_36c9f0:
            *G<u32>(r4) = *G<u32>(r0);
            t28 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t30 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t31 = xr.r1;
            t32 = *G<u32>(r4);
            r5 = r0;
            r1 = t31;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t32;
            if (t32 != 0) goto L_36c9f0;
        }
    }
    t33 = *G<u32>(r4 - 0xc);
    r4 = r4 - 0x1c;
    r0 = t33;
    if (t33 != 0) {
        *G<u32>(fr + 0) = r0;
        *G<u32>(fr + 4) = *G<u32>(r0 + 8);
        t35 = (u32)sub_485C9C(fr + 8, r4, fr + 4, fr + 0);
        t36 = *G<u32>(r4 + 0x10);
        t37 = *G<u32>(r4 + 4);
        *G<u32>(t36 + 0xc) = t37;
        *G<u32>(r4 + 4) = t36;
        t38 = *G<u32>(r4);
        r0 = t38;
        r3 = 0;
        r2 = 0;
        r1 = t37;
        r14 = 0;
        if (t38 != 0) {
        L_36ca68:
            *G<u32>(r4) = *G<u32>(r0);
            t41 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t43 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t44 = xr.r1;
            t45 = *G<u32>(r4);
            r5 = r0;
            r1 = t44;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t45;
            if (t45 != 0) goto L_36ca68;
        }
    }
    t46 = *G<u32>(r4 - 0x14);
    r0 = t46;
    r4 = r4 - 0x24;
    if (t46 != 0) {
        *G<u32>(fr + 4) = r0;
        *G<u32>(fr + 0) = *G<u32>(r0 + 8);
        t48 = (u32)sub_480E7C(fr + 8, r4, fr + 0, fr + 4);
        t49 = *G<u32>(r4 + 0x10);
        t50 = *G<u32>(r4 + 4);
        *G<u32>(t49 + 0xc) = t50;
        *G<u32>(r4 + 4) = t49;
        t51 = *G<u32>(r4);
        r0 = t51;
        r3 = 0;
        r2 = 0;
        r1 = t50;
        r14 = 0;
        if (t51 != 0) {
        L_36cae8:
            *G<u32>(r4) = *G<u32>(r0);
            t54 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t56 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t57 = xr.r1;
            t58 = *G<u32>(r4);
            r5 = r0;
            r1 = t57;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t58;
            if (t58 != 0) goto L_36cae8;
        }
    }
    t59 = *G<u32>(r4 - 0xc);
    r4 = r4 - 0x1c;
    r0 = t59;
    if (t59 != 0) {
        *G<u32>(fr + 4) = r0;
        *G<u32>(fr + 0) = *G<u32>(r0 + 8);
        t61 = (u32)sub_48A8F4(fr + 8, r4, fr + 0, fr + 4);
        t62 = *G<u32>(r4 + 0x10);
        t63 = *G<u32>(r4 + 4);
        *G<u32>(t62 + 0xc) = t63;
        *G<u32>(r4 + 4) = t62;
        t64 = *G<u32>(r4);
        r0 = t64;
        r3 = 0;
        r2 = 0;
        r1 = t63;
        r14 = 0;
        if (t64 != 0) {
        L_36cb60:
            *G<u32>(r4) = *G<u32>(r0);
            t67 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t69 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t70 = xr.r1;
            t71 = *G<u32>(r4);
            r5 = r0;
            r1 = t70;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t71;
            if (t71 != 0) goto L_36cb60;
        }
    }
    return r4 - 8;
}

// 0x36cba0: machine-generated draft
GFUNC(0x36cba0, u32, sub_36CBA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x3c);
    if (t1 != 0) { t2 = *G<u32>(r1 + 0xc); }
    return ((t1 != 0) ? t2 : t1);
}

// 0x36cbb0: machine-generated draft
GFUNC(0x36cbb0, u32, sub_36CBB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    bool cnd_36cbb0{};
    t1 = *G<u8>(r0 + 4);
    if (t1 != 3) { t2 = *G<u32>(r0 + 0x3c); }
    cnd_36cbb0 = (t1 == 3) || (((t1 != 3) ? t2 : r0) == 0);
    r1 = t1;
    r0 = ((t1 != 3) ? t2 : r0);
    if (!(cnd_36cbb0)) {
        return vcallx(r0, 5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x36cbd4: machine-generated draft
// not decompiled yet: sub_2A5B00
GFUNC(0x36cbd4, u32, sub_36CBD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t5{};
    *G<u32>(r0) = 0x4cfa28;
    *G<u8>(r0 + 4) = 3;
    t1 = (u32)sub_2A5B00(r0 + 8);
    *G<u8>(t1 + 0x24) = 1;
    *G<u32>(t1 + 0x28) = r1;
    *G<u32>(t1 + 0x2c) = r2;
    *G<u8>(t1 + 0x30) = 0;
    *G<u8>(t1 + 0x38) = 1;
    t2 = *G<u32>(0x5b1b1c);
    r6 = r2;
    r5 = r1;
    r0 = t2;
    r14 = 0;
    r4 = t1 - 8;
    r3 = t1 + 0x28;
    r2 = 0;
    r1 = 1;
    if (t2 != 0) {
        t5 = vcall(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3);
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x3c) = r0;
    return r4;
}

// 0x36cc48: machine-generated draft
// not decompiled yet: sub_294744, sub_305CCC
GFUNC(0x36cc48, u32, sub_36CC48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t8{};
    float t10{}, t11{}, t12{}, t9{};
    *G<u32>(r0) = 0x4cfa28;
    t1 = *G<u8>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 != 3) {
        t2 = *G<u32>(r4 + 0x3c);
        r1 = t2;
        r0 = r4;
        if (t2 != 0) {
            t3 = (u32)sub_294744(0, r1, r2, r3, f0, f1);
            *G<u8>(r4 + 4) = 3;
            r0 = t3;
            r1 = 3;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t4 = *G<u32>(0x5b1b1c);
    r0 = t4;
    if (t4 != 0) {
        t6 = *G<u32>(*G<u32>(r0) + 0xc);
        t8 = vcall(r0, 3, *G<u32>(r4 + 0x3c), t6, r3);
        t12 = xr.s3;
        t11 = xr.s2;
        t10 = xr.s1;
        t9 = xr.s0;
        r1 = 0;
        r2 = 0;
        r0 = t8;
        r3 = 0;
        r14 = 0;
        f0 = t9;
        f1 = t10;
        f2 = t11;
        f3 = t12;
    }
    return sub_305CCC(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x36ccbc: machine-generated draft
// not decompiled yet: sub_294744
GFUNC(0x36ccbc, u32, sub_36CCBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t8{};
    *G<u32>(r0) = 0x4cfa28;
    t1 = *G<u8>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 != 3) {
        t2 = *G<u32>(r4 + 0x3c);
        r1 = t2;
        r0 = r4;
        if (t2 != 0) {
            t3 = (u32)sub_294744(0, r1, r2, r3, f0, f1);
            *G<u8>(r4 + 4) = 3;
            r0 = t3;
            r1 = 3;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t4 = *G<u32>(0x5b1b1c);
    r0 = t4;
    if (t4 != 0) {
        t6 = *G<u32>(*G<u32>(r0) + 0xc);
        t8 = vcall(r0, 3, *G<u32>(r4 + 0x3c), t6, r3);
        r1 = 0;
        r2 = 0;
        r0 = t8;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x36cd2c: machine-generated draft
GFUNC(0x36cd2c, u32, sub_36CD2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x36cd34: machine-generated draft
GFUNC(0x36cd34, u32, sub_36CD34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 4) = r1;
    *G<u32>(r0) = 0x4cfa3c;
    return r0;
}

// 0x36cd48: machine-generated draft
GFUNC(0x36cd48, u32, sub_36CD48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x36cd4c: machine-generated draft
// not decompiled yet: sub_294D70, sub_294D7C, sub_297544, sub_2988F0, sub_2A2260, sub_36B1E0, sub_372250
GFUNC(0x36cd4c, u32, sub_36CD4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_297544(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2988F0(r1, r0 + 0xc, *G<u32>(fr + 8), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r1 = 0;
    if (t3 != 0) {
        *G<u8>(r4 + 8) = 1;
        t4 = (u32)sub_372250(fr + 0);
        t5 = (u32)sub_294D70(fr + 0, fr + 0x18, 8, 1, f0, f1, 0, 0, f2, f3);
        t6 = *G<u32>(fr + 0x18);
        t7 = *G<u32>(fr + 0x1c);
        *G<u32>(r4 + 0x48) = t6;
        *G<u32>(r4 + 0x4c) = t7;
        t8 = (u32)sub_294D70(fr + 0, r4 + 0x28, 4, 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t9 = (u32)sub_36B1E0(r4 + 0x30, 0x20, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t10 = (u32)sub_294D7C(fr + 0, t9, 0x100, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t11 = (u32)sub_2A2260(fr + 0, 0, 0, 0, 0.0f, 0.0f);
        return t11;
    }
    t12 = (u32)sub_2A2260(fr + 0, 0, r2, r3, f0, f1);
    return t12;
}

// 0x36cdf8: machine-generated draft
// not decompiled yet: sub_2A3854, sub_2A3CB4, sub_2A546C
GFUNC(0x36cdf8, u32, sub_36CDF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_2A546C(r0);
    *G<u32>(t1) = 0x4cfa68;
    t2 = (u32)sub_2A3CB4(t1 + 0xc, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t2 + 0x1c) = 0;
    *G<u32>(t2 + 0x20) = r2;
    t3 = (u32)sub_2A3854(t2 + 0x24);
    *G<u32>(t3 + 0x18) = 0;
    *G<u32>(t3 + 0x1c) = 0;
    *G<u8>(t3 - 0x28) = 0;
    return t3 - 0x30;
}

// 0x36ce50: machine-generated draft
// not decompiled yet: sub_299614, sub_2A3CB4, sub_2A546C
GFUNC(0x36ce50, u32, sub_36CE50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(56, 32);   // 24 bytes of locals, 8 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    *G<u32>(fr + 32) = a6;
    *G<u32>(fr + 36) = a7;
    *G<u32>(fr + 40) = a8;
    *G<u32>(fr + 44) = a9;
    *G<u32>(fr + 48) = a10;
    *G<u32>(fr + 52) = a11;
    t1 = *G<u32>(fr + 0x18);
    t2 = *G<u32>(fr + 0x1c);
    t3 = (u32)sub_2A546C(r0);
    *G<u32>(t3) = 0x4cfa68;
    t4 = (u32)sub_2A3CB4(t3 + 0xc, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t4 + 0x1c) = r2;
    *G<u32>(t4 + 0x20) = r3;
    t5 = (u32)sub_299614(t4 + 0x24, t1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = *G<u32>(t2);
    t7 = *G<u32>(t2 + 4);
    *G<u32>(t5 + 0x18) = t6;
    *G<u32>(t5 + 0x1c) = t7;
    *G<u8>(t5 - 0x28) = 1;
    return t5 - 0x30;
}

// 0x36ceb4: machine-generated draft
// not decompiled yet: sub_2A3664, sub_2A4FF0, sub_2A526C, sub_305CCC
GFUNC(0x36ceb4, u32, sub_36CEB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0x4cfa68;
    t1 = (u32)sub_2A3664(r0 + 0x30, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A4FF0(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2A526C(t2 - 0xc);
    return sub_305CCC(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x36cee0: machine-generated draft
// not decompiled yet: sub_298CE8, sub_2A32EC, sub_2A7440, sub_303398, sub_3033BC
GFUNC(0x36cee0, u32, sub_36CEE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t4{}, t5{};
    bool cnd_36cf5c{}, cnd_36cff8{};
    const Frame fr(128, 32);   // 96 bytes of locals, 8 stack arguments
    *G<u32>(fr + 96) = a4;
    *G<u32>(fr + 100) = a5;
    *G<u32>(fr + 104) = a6;
    *G<u32>(fr + 108) = a7;
    *G<u32>(fr + 112) = a8;
    *G<u32>(fr + 116) = a9;
    *G<u32>(fr + 120) = a10;
    *G<u32>(fr + 124) = a11;
    *G<u32>(fr + 44) = r0;
    *G<u32>(fr + 48) = r1;
    *G<u32>(fr + 52) = r2;
    *G<u32>(fr + 56) = r3;
    t1 = *G<u32>(0x5d4c54);
    t2 = *G<u32>(fr + 0x60);
    if (t1 != 0) { t3 = *G<u32>(t1 + 0xc); }
    t4 = *G<float>(fr + 0x64);
    t5 = *G<float>(fr + 0x68);
    if ((t1 != 0) && (((t1 != 0) ? t3 : t1) != 0)) { t6 = *G<u32>(((t1 != 0) ? t3 : t1) + 8); }
    t7 = (((t1 != 0) && (((t1 != 0) ? t3 : t1) != 0)) ? t6 : 0) + 0x58;
    t8 = *G<u8>(t7 + 0x2c);
    r4 = r1;
    r8 = r0;
    r9 = r2;
    r10 = 1;
    r7 = t2;
    f16 = t4;
    f17 = t5;
    r6 = (r2 & 0xffffff00) | 1;
    r5 = t7;
    r11 = 0x5410cc;
    r1 = t8;
    r0 = t7;
    if (t8 != 2) {
        t9 = *G<u8>(r0 + 0x2c);
        r1 = t9;
        if (t9 != 1) goto L_36cf70;
        t10 = *G<u32>(r0 + 0x28);
        r1 = t10;
        if (t10 == 0) goto L_36cf70;
        t11 = *G<u32>(r11);
        cnd_36cf5c = (r1 & ~t11) != 0;
        r2 = t11;
        r1 = r1 & ~t11;
        if (cnd_36cf5c) goto L_36cf70;
    }
    t12 = (u32)sub_3033BC(r0, 0, 0, r3);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_36cf70:
    *G<u32>(r4 + 0x60) = r9;
    t15 = (u32)sub_2A7440(r4 + 0x68, *G<u32>(fr + 0x38), r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u8>(r4 + 0x70) = r7;
    *G<float>(r4 + 0x84) = f16;
    *G<float>(r4 + 0x88) = f17;
    t16 = *G<u32>(0x4c3614);
    t17 = *G<u32>(0x4c3618);
    *G<u32>(fr + 0x1c) = 0x36d034;
    *G<u32>(fr + 0x10) = 0x4ce5bc;
    *G<u32>(fr + 0x14) = t16;
    *G<u32>(fr + 0x18) = t17;
    t18 = (u32)sub_2A32EC(r4, fr + 0x10, 0, t17, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(fr + 0xc) = r10;
    t20 = (u32)sub_298CE8(fr + 0, fr + 0xc, 0, 0);
    r1 = 0;
    r0 = (u32)(s32)(s8)r6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((u32)(s32)(s8)r6 != 0) {
        t21 = *G<u8>(r5 + 0x2c);
        r1 = t21;
        r0 = r5;
        if (t21 != 2) {
            t22 = *G<u8>(r0 + 0x2c);
            r1 = t22;
            if (t22 != 1) goto L_36d00c;
            t23 = *G<u32>(r0 + 0x28);
            r1 = t23;
            if (t23 == 0) goto L_36d00c;
            t24 = *G<u32>(r11);
            cnd_36cff8 = (r1 & ~t24) != 0;
            r2 = t24;
            r1 = r1 & ~t24;
            if (cnd_36cff8) goto L_36d00c;
        }
        t25 = (u32)sub_303398(r0);
        t26 = xr.r1;
        r0 = t25;
        r1 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_36d00c:
    t27 = *G<u32>(fr + 0);
    t28 = *G<u32>(fr + 4);
    t29 = *G<u32>(fr + 8);
    *G<u32>(r8) = t27;
    *G<u32>(r8 + 4) = t28;
    *G<u32>(r8 + 8) = t29;
    return t27;
}

// 0x36d038: machine-generated draft
// not decompiled yet: sub_29D498, sub_29D4AC, sub_2A5628, sub_2A7838, sub_2CD2FC, sub_301278, sub_3442B4
GFUNC(0x36d038, u32, sub_36D038, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t5{}, t8{};
    float t10{}, t11{}, t12{}, t13{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_3442B4(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r1 + 0x64) = t1;
    t2 = (u32)sub_29D4AC(r1 + 0x68, fr + 0xc, 0, 0, 0.0f, 0.0f);
    t3 = *G<u32>(r1 + 0x64);
    t4 = *G<u8>(r1 + 0x70);
    t5 = *G<u32>(fr + 0xc);
    t8 = fcall(*G<u32>(*G<u32>(t3) + 8), fr + 0, t3, t5, t4);
    t13 = xr.s3;
    t12 = xr.s2;
    t11 = xr.s1;
    t10 = xr.s0;
    t14 = (u32)sub_29D498(*G<u32>(fr + 0xc), 0, 0, 0, t10, t11, 0, 0, t12, t13);
    t15 = (u32)sub_301278(fr + 0);
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t15;
    r1 = 0;
    if (t15 != 0) {
        t16 = *G<u32>(r4 + 0x84);
        t17 = *G<u32>(r4 + 0x64);
        t20 = vcall(t16, 2, t17, *G<u32>(*G<u32>(t16) + 8), r3);
        t21 = *G<u32>(r4 + 0x60);
        t22 = *G<u32>(0x5d4c54);
        if (t22 != 0) { t23 = *G<u32>(t22 + 0xc); }
        t25 = (u32)sub_2A5628(*G<u32>(((t22 != 0) ? t23 : t22) + 0xc), t21);
        r0 = t25;
        r1 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t25 != 0) {
            t26 = *G<u32>(r4 + 0x64);
            t28 = *G<u32>(*G<u32>(t26) + 0x24);
            t29 = fcall(t28, fr + 0x1c, t26, t28, r3);
            t30 = *G<u32>(fr + 0x1c);
            t31 = *G<u32>(fr + 0x20);
            t32 = *G<u32>(fr + 0x24);
            *G<u32>(fr + 0x10) = t30;
            *G<u32>(fr + 0x14) = t31;
            *G<u32>(fr + 0x18) = t32;
            t33 = (u32)sub_2CD2FC(fr + 0, fr + 0x10);
            t34 = xr.r1;
            t35 = (u32)sub_301278(fr + 0);
            r1 = t34;
            r0 = t35;
            r2 = 0;
            r3 = fr + 0x10;
            r14 = 0;
            if (t35 == 0) goto L_36d140;
            *G<u32>(fr + 0x28) = 0x10001;
            t36 = (u32)sub_2A7838(r5, fr + 0x28);
            return t36;
        }
        *G<u32>(fr + 0x1c) = 0x80010004;
        t37 = (u32)sub_2A7838(r5, fr + 0x1c);
        return t37;
    }
L_36d140:
    t38 = *G<u32>(fr + 0);
    t39 = *G<u32>(fr + 4);
    t40 = *G<u32>(fr + 8);
    *G<u32>(r5) = t38;
    *G<u32>(r5 + 4) = t39;
    *G<u32>(r5 + 8) = t40;
    return t38;
}

// 0x36d15c: machine-generated draft
// not decompiled yet: sub_2946C0, sub_299C78, sub_2A3E24, sub_2A5628, sub_2A5AC0, sub_2A7838, sub_2FF77C, sub_301278, sub_305CD0, sub_36D5C0
GFUNC(0x36d15c, u32, sub_36D15C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t100{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t45{}, t5{}, t51{}, t52{}, t53{}, t54{}, t56{}, t58{}, t6{}, t60{}, t63{}, t64{}, t65{}, t68{}, t69{}, t7{}, t72{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t80{}, t81{}, t84{}, t85{}, t86{}, t87{}, t90{}, t91{}, t92{}, t93{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t130{}, t131{}, t132{}, t47{}, t48{}, t49{}, t50{};
    bool cnd_36d1c4{}, cnd_36d22c{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = *G<u32>(r0 + 0x60);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 == 0) ? 0 : ((t2 != 0) ? t3 : t2)) + 0xc), t1);
    r5 = r0;
    r4 = 0;
    r10 = 0x5d4c40;
    r1 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x80010004;
    r6 = ((t5 != 0) ? 0 : r6);
    r11 = ((t5 != 0) ? (fr + 0x28) : r11);
    r0 = t5;
    if (t5 != 0) goto L_36d3a4;
    *G<u32>(fr + 0xc) = r9;
    t6 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t7 = (u32)sub_2946C0(r5, t6, 0, 0, f0, f1, 0, 0, f2, f3);
    return t7;
L_36d1c4:
    cnd_36d1c4 = r6 > 0x64;
    r6 = r6 + 1;
    if (cnd_36d1c4) goto L_36d3d4;
    t8 = *G<u32>(r5 + 0x64);
    t11 = vcall(t8, 15, *G<u32>(*G<u32>(t8) + 0x3c), r2, r3);
    t116 = xr.s3;
    t115 = xr.s2;
    t114 = xr.s1;
    t113 = xr.s0;
    *G<u32>(fr + 0x4c) = t11;
    t12 = *G<u32>(r5 + 0x88);
    t13 = *G<u32>(((t12 < t11) ? (r5 + 0x88) : (fr + 0x4c)));
    r0 = t11;
    r1 = ((t12 < t11) ? (r5 + 0x88) : (fr + 0x4c));
    r2 = t12;
    r3 = 0;
    r14 = 0;
    f0 = t113;
    f1 = t114;
    f2 = t115;
    f3 = t116;
    r7 = t13;
    if (t13 == 0) goto L_36d3d4;
    *G<u32>(fr + 0x1c) = r4;
    *G<u32>(fr + 0x20) = r4;
    *G<u32>(fr + 0x24) = r4;
    t14 = (u32)sub_2FF77C(((r7 >= 0x20) ? r7 : 0x20), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x1c) = t14;
    r0 = t14;
    r1 = r7;
    r8 = ((r7 >= 0x20) ? r7 : 0x20);
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_36d22c:
    if (r0 != 0) { *G<u8>(r0) = r4; }
    cnd_36d22c = r1 != 1;
    r2 = r0;
    r1 = r1 - 1;
    r0 = r0 + 1;
    if (cnd_36d22c) goto L_36d22c;
    t15 = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x20) = t15 + r7;
    *G<u32>(fr + 0x24) = t15 + r8;
    *G<u8>(fr + 0x28) = r4;
    t16 = *G<u32>(r5 + 0x84);
    t17 = *G<u32>(fr + 0x1c);
    t18 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0) = r11;
    t22 = vcallx(t16, 3, *G<u32>(r5 + 0x64), t17, t18 - t17, 0.0f, 0.0f, *G<u32>(fr + 0));
    t120 = xr.s3;
    t119 = xr.s2;
    t118 = xr.s1;
    t117 = xr.s0;
    r0 = t22;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    f0 = t117;
    f1 = t118;
    f2 = t119;
    f3 = t120;
    r8 = t22;
    if (t22 <= r7) {
        t23 = *G<u32>(r10 + 0x14);
        t24 = *G<u32>(r5 + 0x60);
        if (t23 != 0) { t25 = *G<u32>(t23 + 0xc); }
        t27 = (u32)sub_2A5628(*G<u32>(((t23 == 0) ? r4 : ((t23 != 0) ? t25 : t23)) + 0xc), t24);
        r0 = t27;
        r1 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t27 != 0) {
            t28 = (u32)sub_299C78(fr + 0x1c, r8, 0, 0, f0, f1, 0, 0, f2, f3);
            t29 = *G<u32>(fr + 0x1c);
            t30 = *G<u32>(fr + 0x20);
            r2 = 0;
            r1 = t30;
            r0 = t29;
            r3 = 0;
            r14 = 0;
            if (t29 != t30) {
                t31 = *G<u32>(r5 + 0x64);
                t32 = *G<u32>(fr + 0x20);
                t33 = *G<u32>(fr + 0x1c);
                t36 = fcallx(*G<u32>(*G<u32>(t31) + 0x38), fr + 0x40, t31, t33, t32 - t33, 0.0f, 0.0f, *G<u32>(fr + 0));
                t37 = *G<u32>(fr + 0x40);
                t38 = *G<u32>(fr + 0x44);
                t39 = *G<u32>(fr + 0x48);
                *G<u32>(fr + 0x10) = t37;
                *G<u32>(fr + 0x14) = t38;
                *G<u32>(fr + 0x18) = t39;
                t40 = (u32)sub_301278(fr + 0x10);
                r1 = t38;
                r0 = t40;
                r2 = t39;
                r3 = fr + 0x10;
                r14 = 0;
                if (t40 == 0) goto L_36d374;
            }
            t41 = *G<u8>(fr + 0x28);
            r0 = t41;
            if (t41 == 0) goto L_36d394;
            t42 = *G<u32>(r5 + 0x64);
            t45 = vcallx(t42, 7, *G<u32>(*G<u32>(t42) + 0x1c), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t50 = xr.s3;
            t49 = xr.s2;
            t48 = xr.s1;
            t47 = xr.s0;
            t51 = (u32)sub_305CD0(*G<u32>(fr + 0x1c), 0, 0, 0, t47, t48, 0, 0, t49, t50);
            t52 = xr.r1;
            r0 = t51;
            r1 = t52;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_36d3d4;
        }
    }
    *G<u32>(fr + 0) = r9;
    t53 = (u32)sub_2A7838(fr + 4, fr + 0);
    t54 = (u32)sub_2946C0(r5, t53, 0, 0, f0, f1, 0, 0, f2, f3);
    t56 = (u32)sub_305CD0(*G<u32>(fr + 0x1c), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t56;
L_36d374:
    t58 = (u32)sub_2946C0(r5, fr + 0x10, 0, 0, f0, f1, 0, 0, f2, f3);
    t60 = (u32)sub_305CD0(*G<u32>(fr + 0x1c), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t60;
L_36d394:
    r0 = *G<u32>(fr + 0x1c);
    if (r8 == 0) goto L_36d3e4;
    t63 = (u32)sub_305CD0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t64 = xr.r1;
    r0 = t63;
    r1 = t64;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_36d3a4:
    t65 = *G<u32>(r5 + 0x64);
    t68 = vcallx(t65, 6, *G<u32>(*G<u32>(t65) + 0x18), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t124 = xr.s3;
    t123 = xr.s2;
    t122 = xr.s1;
    t121 = xr.s0;
    r0 = t68;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t121;
    f1 = t122;
    f2 = t123;
    f3 = t124;
    if (t68 != 0) {
        t69 = *G<u32>(r5 + 0x64);
        t72 = vcallx(t69, 8, *G<u32>(*G<u32>(t69) + 0x20), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t128 = xr.s3;
        t127 = xr.s2;
        t126 = xr.s1;
        t125 = xr.s0;
        r0 = t72;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t125;
        f1 = t126;
        f2 = t127;
        f3 = t128;
        if (t72 == 0) goto L_36d1c4;
    }
L_36d3d4:
    t73 = *G<u8>(r5 + 0x80);
    r0 = t73;
    if (t73 == 0) goto L_36d3f8;
    goto L_36d484;
L_36d3e4:
    t74 = (u32)sub_305CD0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t75 = xr.r1;
    r0 = t74;
    r1 = t75;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_36d3d4;
L_36d3f8:
    t76 = *G<u32>(r5 + 0x64);
    t78 = *G<u32>(*G<u32>(t76) + 0x44);
    t79 = fcallx(t78, fr + 4, t76, t78, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t80 = (u32)sub_301278(fr + 4);
    r1 = 0;
    r0 = t80;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t80 == 0) goto L_36d4d0;
    *G<u8>(r5 + 0x80) = 1;
    t81 = *G<u32>(r5 + 0x64);
    t84 = vcallx(t81, 11, fr + 0x10, *G<u32>(*G<u32>(t81) + 0x2c), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t132 = xr.s3;
    t131 = xr.s2;
    t130 = xr.s1;
    t129 = xr.s0;
    t85 = *G<u32>(fr + 0x10);
    r0 = 0 - t84;
    r1 = 0;
    r2 = t85;
    r3 = 0;
    r14 = 0;
    f0 = t129;
    f1 = t130;
    f2 = t131;
    f3 = t132;
    if (((0 - t84) & t85) == 0) goto L_36d548;
    t86 = *G<u32>(r5 + 0x84);
    t87 = *G<u32>(r5 + 0x64);
    t90 = vcallx(t86, 4, t87, r2, *G<u32>(*G<u32>(t86) + 0x10), 0.0f, 0.0f, *G<u32>(fr + 0));
    t91 = *G<u32>(r10 + 0x14);
    t92 = *G<u32>(r5 + 0x60);
    if (t91 != 0) { t93 = *G<u32>(t91 + 0xc); }
    t95 = (u32)sub_2A5628(*G<u32>(((t91 != 0) ? t93 : r4) + 0xc), t92);
    r0 = t95;
    r1 = t92;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r4 = ((t91 != 0) ? t93 : r4);
    if (t95 == 0) goto L_36d570;
L_36d484:
    t96 = (u32)sub_36D5C0(fr + 0, r5, 0, 0, f0, f1, 0, 0, f2, f3);
    t97 = *G<u32>(fr + 0);
    t98 = *G<u32>(fr + 4);
    t99 = *G<u32>(fr + 8);
    *G<u32>(fr + 0x30) = t97;
    *G<u32>(fr + 0x34) = t98;
    *G<u32>(fr + 0x38) = t99;
    *G<u32>(fr + 0x3c) = 0x80050016;
    t100 = (u32)sub_2A5AC0(fr + 0x30, fr + 0x3c);
    r1 = 0;
    r0 = t100;
    r2 = 0x80050016;
    r3 = fr + 0x30;
    r14 = 0;
    if (t100 == 0) goto L_36d594;
L_36d4bc:
    t102 = (u32)sub_2A3E24(r5, *G<u32>(r5 + 0x8c), 0, r3, f0, f1, 0, 0, f2, f3);
    return t102;
L_36d4d0:
    *G<u32>(fr + 0) = 0x80010001;
    t103 = (u32)sub_2A5AC0(fr + 4, fr + 0);
    r2 = 0x80010001;
    r0 = t103;
    r1 = 0;
    r14 = 0;
    if (t103 != 0) goto L_36d4bc;
    *G<u32>(fr + 0x14) = 0x80050002;
    t104 = (u32)sub_2A5AC0(fr + 4, fr + 0x14);
    r4 = 0x80050002;
    r0 = t104;
    r1 = 0;
    r14 = 0;
    if (t104 != 0) {
        *G<u32>(fr + 0x24) = r4;
        t105 = (u32)sub_2A7838(fr + 0x18, fr + 0x24);
        t106 = (u32)sub_2946C0(r5, t105, 0, 0, f0, f1, 0, 0, f2, f3);
        return t106;
    }
    t107 = (u32)sub_2946C0(r5, fr + 4, 0, 0, f0, f1, 0, 0, f2, f3);
    return t107;
L_36d548:
    *G<u32>(fr + 0) = 0x8005000b;
    t108 = (u32)sub_2A7838(fr + 0x14, fr + 0);
    t109 = (u32)sub_2946C0(r5, t108, 0, 0, f0, f1, 0, 0, f2, f3);
    return t109;
L_36d570:
    *G<u32>(fr + 0) = r9;
    t110 = (u32)sub_2A7838(fr + 0x14, fr + 0);
    t111 = (u32)sub_2946C0(r5, t110, 0, 0, f0, f1, 0, 0, f2, f3);
    return t111;
L_36d594:
    t112 = (u32)sub_2946C0(r5, fr + 0x30, 0, 0, f0, f1, 0, 0, f2, f3);
    return t112;
}

// 0x36d5c0: machine-generated draft
// not decompiled yet: sub_299C78, sub_2A5628, sub_2A7838, sub_301278
GFUNC(0x36d5c0, u32, sub_36D5C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(r1 + 0x74);
    t2 = *G<u32>(r1 + 0x78);
    r4 = r1;
    r10 = 0x80010004;
    r2 = t2;
    r6 = r0;
    r9 = 0x5d4c40;
    r8 = 0x80010004 | ror32(0x80010004, 0x1e);
    r7 = 0;
    r1 = t1;
    if (t1 != t2) {
        t3 = *G<u32>(r4 + 0x84);
        t6 = vcallx(t3, 5, r1, r2 - r1, *G<u32>(*G<u32>(t3) + 0x14), f0, f1, 0, 0, f2, f3);
        t7 = *G<u32>(r9 + 0x14);
        t8 = *G<u32>(r4 + 0x60);
        if (t7 != 0) { t9 = *G<u32>(t7 + 0xc); }
        t11 = (u32)sub_2A5628(*G<u32>(((t7 == 0) ? r7 : ((t7 != 0) ? t9 : t7)) + 0xc), t8);
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r1 = t8;
        r14 = 0;
        r5 = t6;
        if (t11 == 0) goto L_36d770;
        if (r5 == 0) goto L_36d788;
        t12 = *G<u32>(r4 + 0x74);
        t13 = *G<u32>(r4 + 0x78);
        r0 = t12;
        r1 = t13;
        if (t12 != t13) goto L_36d760;
    }
L_36d640:
    *G<u32>(fr + 0x18) = r7;
    t15 = (u32)sub_299C78(r4 + 0x74, *G<u32>(r4 + 0x88), 0, 0, f0, f1, 0, 0, f2, f3);
    t16 = *G<u32>(r4 + 0x78);
    t17 = *G<u32>(r4 + 0x74);
    t18 = *G<u32>(r4 + 0x64);
    *G<u32>(fr + 0) = t16 - t17;
    t21 = fcallx(*G<u32>(*G<u32>(t18) + 0x34), fr + 0x30, t18, t17, fr + 0x18, 0.0f, 0.0f, *G<u32>(fr + 0));
    t22 = *G<u32>(fr + 0x30);
    t23 = *G<u32>(fr + 0x34);
    t24 = *G<u32>(fr + 0x38);
    *G<u32>(fr + 0x24) = t22;
    *G<u32>(fr + 0x28) = t23;
    *G<u32>(fr + 0x2c) = t24;
    t25 = (u32)sub_301278(fr + 0x24);
    r1 = t23;
    r2 = t24;
    r0 = t25;
    r3 = fr + 0x24;
    r14 = 0;
    if (t25 != 0) {
        t27 = (u32)sub_299C78(r4 + 0x74, *G<u32>(fr + 0x18), 0, 0, f0, f1, 0, 0, f2, f3);
        t28 = *G<u32>(r4 + 0x74);
        t29 = *G<u32>(r4 + 0x78);
        r1 = t28;
        r2 = t29;
        r0 = t27;
        r3 = 0;
        r14 = 0;
        if (t28 != t29) goto L_36d70c;
        t30 = *G<u32>(r4 + 0x64);
        t33 = vcallx(t30, 18, *G<u32>(*G<u32>(t30) + 0x48), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t33;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t33 == 0) goto L_36d7a0;
        *G<u32>(fr + 0x1c) = 0x10001;
        t34 = (u32)sub_2A7838(fr + 0xc, fr + 0x1c);
        r0 = t34;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_36d7b0;
    }
    t35 = *G<u32>(fr + 0x24);
    t36 = *G<u32>(fr + 0x28);
    t37 = *G<u32>(fr + 0x2c);
    *G<u32>(r6) = t35;
    *G<u32>(r6 + 4) = t36;
    *G<u32>(r6 + 8) = t37;
    return t35;
L_36d70c:
    t38 = *G<u32>(r4 + 0x84);
    t41 = vcallx(t38, 5, r1, r2 - r1, *G<u32>(*G<u32>(t38) + 0x14), 0.0f, 0.0f, *G<u32>(fr + 0));
    t42 = *G<u32>(r9 + 0x14);
    t43 = *G<u32>(r4 + 0x60);
    if (t42 != 0) { t44 = *G<u32>(t42 + 0xc); }
    t46 = (u32)sub_2A5628(*G<u32>(((t42 == 0) ? r7 : ((t42 != 0) ? t44 : t42)) + 0xc), t43);
    r0 = t46;
    r2 = 0;
    r3 = 0;
    r1 = t43;
    r14 = 0;
    r5 = t41;
    if (t46 == 0) goto L_36d770;
    if (r5 == 0) goto L_36d788;
    t47 = *G<u32>(r4 + 0x74);
    t48 = *G<u32>(r4 + 0x78);
    r0 = t47;
    r1 = t48;
    if (t47 == t48) goto L_36d640;
L_36d760:
    *G<u32>(r4 + 0x78) = r1 - (r1 - r0);
    r0 = r1 - (r1 - r0);
    goto L_36d640;
L_36d770:
    *G<u32>(fr + 0) = r10;
    t49 = (u32)sub_2A7838(r6, fr + 0);
    return t49;
L_36d788:
    *G<u32>(fr + 0) = r8;
    t50 = (u32)sub_2A7838(r6, fr + 0);
    return t50;
L_36d7a0:
    *G<u32>(fr + 0x20) = r8;
    t51 = (u32)sub_2A7838(fr + 0xc, fr + 0x20);
    r1 = 0;
    r0 = t51;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_36d7b0:
    t52 = *G<u32>(fr + 0xc);
    t53 = *G<u32>(fr + 0x10);
    t54 = *G<u32>(fr + 0x14);
    *G<u32>(r6) = t52;
    *G<u32>(r6 + 4) = t53;
    *G<u32>(r6 + 8) = t54;
    return t52;
}

// 0x36d7d0: machine-generated draft
// not decompiled yet: sub_2946C0, sub_2A32EC, sub_2A5628, sub_2A7838, sub_301278, sub_36D038
GFUNC(0x36d7d0, u32, sub_36D7D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    t3 = *G<u32>(r0 + 0x60);
    t5 = (u32)sub_2A5628(*G<u32>(((t1 != 0) ? t2 : 0) + 0xc), t3);
    r1 = t3;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = (u32)sub_36D038(fr + 0xc, r4, r2, r3, f0, f1, 0, 0, f2, f3);
        t7 = *G<u32>(fr + 0xc);
        t8 = *G<u32>(fr + 0x10);
        t9 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0) = t7;
        *G<u32>(fr + 4) = t8;
        *G<u32>(fr + 8) = t9;
        t10 = (u32)sub_301278(fr + 0);
        r1 = t8;
        r0 = t10;
        r2 = t9;
        r3 = fr + 0xc;
        r14 = 0;
        if (t10 == 0) goto L_36d884;
        t11 = *G<u32>(0x4c361c);
        t12 = *G<u32>(0x4c3620);
        *G<u32>(fr + 0x1c) = 0x36d8a0;
        *G<u32>(fr + 0x10) = 0x4ce5bc;
        *G<u32>(fr + 0x14) = t11;
        *G<u32>(fr + 0x18) = t12;
        t13 = (u32)sub_2A32EC(r4, fr + 0x10, 0, t12, f0, f1, 0, 0, f2, f3);
        return t13;
    }
    *G<u32>(fr + 0x18) = 0x80010004;
    t15 = (u32)sub_2A7838(fr + 0xc, fr + 0x18);
    t16 = (u32)sub_2946C0(r4, t15, 0, 0, f0, f1, 0, 0, f2, f3);
    return t16;
L_36d884:
    t17 = (u32)sub_2946C0(r4, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return t17;
}

// 0x36d8ac: machine-generated draft
// not decompiled yet: sub_2A3428, sub_2A759C
GFUNC(0x36d8ac, u32, sub_36D8AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2A3428(r0, fr + 0);
    *G<u32>(t1) = 0x4cfb08;
    *G<u32>(t1 + 0x60) = 0;
    *G<u32>(t1 + 0x64) = 0;
    t2 = (u32)sub_2A759C(t1 + 0x68, 0x36d918, 0, 0, f0, f1);
    *G<u8>(t2 + 8) = 0;
    *G<u32>(t2 + 0xc) = 0;
    *G<u32>(t2 + 0x10) = 0;
    *G<u32>(t2 + 0x14) = 0;
    *G<u8>(t2 + 0x18) = 0;
    *G<u32>(t2 + 0x1c) = 0;
    *G<u32>(t2 + 0x20) = 0;
    t3 = *G<u8>(0x54cc69);
    *G<u32>(t2 + 0x24) = ((t3 == 0) ? 5 : ((t3 != 0) ? 0x21 : t3));
    return t2 - 0x68;
}

// 0x36d920: machine-generated draft
// not decompiled yet: sub_2A32DC, sub_2A74F4, sub_305CCC, sub_305CD0, sub_344308
GFUNC(0x36d920, u32, sub_36D920, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0x64);
    *G<u32>(r0) = 0x4cfb08;
    r4 = r0;
    r1 = 0x4cfb08;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_344308(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x64) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = (u32)sub_305CD0(*G<u32>(r4 + 0x74), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t6 = (u32)sub_2A74F4(r4 + 0x68, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_2A32DC(t6 - 0x68);
    return sub_305CCC(t7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x36d978: machine-generated draft
// not decompiled yet: sub_2A2110
GFUNC(0x36d978, u32, sub_36D978, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r1 + 8);
    t2 = *G<u32>(t1 + 8);
    return sub_2A2110(r0, t2 + 4, *G<u32>(t1 + 0xc) - 4, 0, f0, f1, 0, 0, f2, f3);
}

// 0x36d990: machine-generated draft
// not decompiled yet: sub_29D6D4, sub_2A7A50, sub_305CCC
GFUNC(0x36d990, u32, sub_36D990, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x34);
    *G<u32>(r0) = 0x4cfb40;
    if (t1 != 0) { t2 = (u32)sub_29D6D4(((t1 != 0) ? t1 : r0), 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    t3 = (u32)sub_2A7A50(r0, 0, 0x4cfb40, r3, f0, f1);
    return sub_305CCC(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x36d9c4: machine-generated draft
// not decompiled yet: sub_29A358, sub_2A215C, sub_2A74F4, sub_2A7520, sub_2A754C, sub_2FF77C, sub_301214, sub_301288, sub_303398
GFUNC(0x36d9c4, u32, sub_36D9C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t4{}, t40{}, t42{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_36dac8{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_301288(fr + 0x10, r0 + 0x54, 0, r3);
    t2 = *G<u32>(r0 + 0x94);
    t3 = *G<u32>(t2);
    r6 = r0;
    r9 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x4cfcb4;
    r7 = 0;
    r4 = t3;
    r1 = 0;
    r0 = t2;
    if (t3 != t2) {
    L_36d9f8:
        t4 = (u32)sub_2A215C(fr + 8, r4 + 8, 0, r3, f0, f1, 0, 0, f2, f3);
        t5 = (u32)sub_2A215C(fr + 0, r9, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t6 = *G<u32>(fr + 0xc);
        t8 = (u32)sub_2A754C(t6, *G<u32>(fr + 4), 0, 0);
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            t9 = (u32)sub_2A7520(r4 + 8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t10 = (u32)sub_2A7520(r9, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = ((t9 == t10) ? 1 : t9);
            if (t9 == t10) goto L_36da4c;
        }
        r5 = 0;
    L_36da4c:
        t11 = (u32)sub_2A74F4(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t12 = (u32)sub_2A74F4(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r5 != 0) {
            t13 = *G<u8>(fr + 0x14);
            *G<u32>(fr + 0x10) = r8;
            r0 = t13;
            if (t13 == 0) goto L_36dab4;
            t14 = *G<u32>(fr + 0x18);
            t15 = *G<u8>(t14 + 0x2c);
            r0 = t14;
            r1 = ((t15 == 2) ? 1 : t15);
            if (t15 != 2) {
                t16 = *G<u8>(r0 + 0x2c);
                r1 = ((t16 != 1) ? 0 : t16);
                if (t16 == 1) goto L_36dabc;
            }
            if (r1 == 0) goto L_36dab0;
        L_36daa8:
            t17 = (u32)sub_303398(r0);
            t18 = xr.r1;
            r0 = t17;
            r1 = t18;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_36dab0:
            *G<u8>(fr + 0x14) = r7;
        L_36dab4:
            return r0;
        L_36dabc:
            t19 = *G<u32>(r0 + 0x28);
            r1 = t19;
            if (t19 == 0) goto L_36dab0;
            t20 = *G<u32>(0x5410cc);
            cnd_36dac8 = (r1 & ~t20) == 0;
            r2 = t20;
            r1 = r1 & ~t20;
            if (cnd_36dac8) goto L_36daa8;
            goto L_36dab0;
        }
        t21 = *G<u32>(r4);
        t22 = *G<u32>(r6 + 0x94);
        r4 = t21;
        r0 = t22;
        if (t21 != t22) goto L_36d9f8;
    }
    t23 = (u32)sub_301288(fr + 0, r6 + 0x54, 0, r3);
    t24 = *G<u32>(r6 + 0x88);
    t25 = *G<u32>(r6 + 0x94);
    if (t24 != 0) { t26 = *G<u32>(t24); }
    if (t24 != 0) { *G<u32>(r6 + 0x88) = ((t24 != 0) ? t26 : t23); }
    r4 = r6 + 0x50;
    r1 = 0;
    r0 = ((t24 != 0) ? t26 : t23);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t24;
    r7 = t25;
    if (t24 == 0) {
        t27 = *G<u32>(r4 + 0x3c);
        t28 = *G<u32>(r4 + 0x40);
        r0 = t27;
        r1 = t28;
        if (t27 == t28) {
            t29 = *G<u32>(r4 + 0x34);
            r0 = t29;
            r5 = ((t29 == 0) ? 0x20 : r5);
            if (t29 != 0) {
                t30 = *G<u32>(r0 + 4);
                t31 = (((t30 + 0x20) > ((t30 + (t30 >> 1)) + (t30 >> 3))) ? (t30 + 0x20) : ((t30 + (t30 >> 1)) + (t30 >> 3)));
                r0 = t30 + 0x20;
                r1 = t30 + (t30 >> 1);
                r5 = t31;
            }
            t32 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t33 = (u32)sub_2FF77C(((r5 << 3) - r5) << 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(t32 + 8) = t33;
            *G<u32>(t32) = *G<u32>(r4 + 0x34);
            *G<u32>(t32 + 4) = r5;
            *G<u32>(r4 + 0x34) = t32;
            t35 = *G<u32>(t32 + 8);
            *G<u32>(r4 + 0x3c) = t35;
            *G<u32>(r4 + 0x40) = t35 + (((r5 << 3) - r5) << 4);
            r0 = t35;
            r1 = t35 + (((r5 << 3) - r5) << 4);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t32;
        }
        *G<u32>(r4 + 0x3c) = r0 + 0x70;
        r5 = r0;
        r0 = r0 + 0x70;
    }
    if ((r5 + 8) != 0) { t36 = (u32)sub_29A358(r5 + 8, (((r5 + 8) != 0) ? r9 : r1), r2, r3, f0, f1, 0, 0, f2, f3); }
    *G<u32>(r5) = r7;
    *G<u32>(r5 + 4) = *G<u32>(r7 + 4);
    *G<u32>(*G<u32>(r7 + 4)) = r5;
    *G<u32>(r7 + 4) = r5;
    *G<u32>(r4 + 0x48) = *G<u32>(r4 + 0x48) + 1;
    *G<u32>(fr + 0) = r8;
    t40 = (u32)sub_301214(fr + 0);
    *G<u32>(fr + 0x10) = r8;
    t42 = (u32)sub_301214(fr + 0x10);
    return t42;
}

// 0x36dbe4: machine-generated draft
// not decompiled yet: sub_301214, sub_301288, sub_303398, sub_3370F4
GFUNC(0x36dbe4, u32, sub_36DBE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_36dcf4{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_301288(fr + 0, r0 + 0x54, 0, r3);
    t2 = *G<u32>(r0 + 0x94);
    t3 = *G<u32>(t2);
    r7 = r1;
    r5 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x4cfcb4;
    r4 = t3;
    r1 = 0;
    r0 = t2;
L_36dc0c:
    t4 = *G<u32>(r5 + 0x94);
    r0 = t4;
    if (r4 == t4) goto L_36dcd0;
    t5 = (u32)sub_3370F4(r4 + 8, r7, 0, r3, f0, f1, 0, 0, f2, f3);
    if (t5 == 0) { t6 = *G<u32>(r4); }
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t5 == 0) ? t6 : r4);
    if (t5 == 0) goto L_36dc0c;
    t7 = *G<u32>(r5 + 0x94);
    r5 = r5 + 0x50;
    r0 = t7;
    if (r4 != t7) {
        t8 = *G<u32>(r4);
        *G<u32>(*G<u32>(r4 + 4)) = t8;
        t10 = *G<u32>(r4);
        t11 = *G<u32>(r4 + 4);
        *G<u32>(t10 + 4) = t11;
        *G<u32>(r5 + 0x48) = *G<u32>(r5 + 0x48) - 1;
        t15 = vcall(r4 + 8, 0, *G<u32>(*G<u32>(r4 + 8)), t11, r3);
        t16 = *G<u32>(r5 + 0x38);
        *G<u32>(r4) = t16;
        *G<u32>(r5 + 0x38) = r4;
        r1 = 0;
        r2 = 0;
        r0 = t16;
        r3 = 0;
        r14 = 0;
    }
    t17 = *G<u8>(fr + 4);
    *G<u32>(fr + 0) = r6;
    r0 = t17;
    if (t17 == 0) goto L_36dcc4;
    t18 = *G<u32>(fr + 8);
    t19 = *G<u8>(t18 + 0x2c);
    r0 = t18;
    r1 = ((t19 == 2) ? 1 : t19);
    if (t19 != 2) {
        t20 = *G<u8>(r0 + 0x2c);
        r1 = ((t20 != 1) ? 0 : t20);
        if (t20 == 1) goto L_36dce8;
    }
    if (r1 == 0) goto L_36dcbc;
L_36dcb4:
    t21 = (u32)sub_303398(r0);
    t22 = xr.r1;
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_36dcbc:
    *G<u8>(fr + 4) = 0;
    r0 = 0;
L_36dcc4:
    return 1;
L_36dcd0:
    *G<u32>(fr + 0) = r6;
    t23 = (u32)sub_301214(fr + 0);
    return 0;
L_36dce8:
    t25 = *G<u32>(r0 + 0x28);
    r1 = t25;
    if (t25 == 0) goto L_36dcbc;
    t26 = *G<u32>(0x5410cc);
    cnd_36dcf4 = (r1 & ~t26) == 0;
    r2 = t26;
    r1 = r1 & ~t26;
    if (cnd_36dcf4) goto L_36dcb4;
    goto L_36dcbc;
}

// 0x36dd10: machine-generated draft
// not decompiled yet: sub_29A358, sub_2A215C, sub_2A74F4, sub_2A754C, sub_2FF77C, sub_301214, sub_301288, sub_303398, sub_3033BC
GFUNC(0x36dd10, u32, sub_36DD10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t45{}, t46{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t7{}, t8{};
    float t64{}, t65{}, t66{}, t67{};
    bool cnd_36de5c{}, cnd_36dfbc{}, cnd_36dfd8{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 28) = r0;
    *G<u32>(fr + 32) = r1;
    t1 = (u32)sub_301288(fr + 0x10, r0 + 0x54, 0, r3);
    t2 = *G<u32>(r0 + 0x94);
    t3 = *G<u32>(t2);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x4cfcb4;
    r4 = t3;
    r0 = t2;
L_36dd34:
    t4 = *G<u32>(r5 + 0x94);
    r0 = t4;
    if (r4 == t4) goto L_36de38;
    t5 = (u32)sub_2A215C(fr + 8, r4 + 8, 0, r3, f0, f1, 0, 0, f2, f3);
    t7 = (u32)sub_2A215C(fr + 0, *G<u32>(fr + 0x20), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = *G<u32>(fr + 0xc);
    t10 = (u32)sub_2A754C(t8, *G<u32>(fr + 4), 0, 0);
    t11 = (u32)sub_2A74F4(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_2A74F4(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    if (t10 == 0) { t13 = *G<u32>(r4); }
    r1 = 0;
    r0 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t10;
    r4 = ((t10 == 0) ? t13 : r4);
    if (t10 == 0) goto L_36dd34;
    t14 = *G<u32>(r5 + 0x94);
    r0 = t14;
    r6 = r5 + 0x50;
    if (r4 != t14) {
        t15 = *G<u32>(r4);
        *G<u32>(*G<u32>(r4 + 4)) = t15;
        t17 = *G<u32>(r4);
        t18 = *G<u32>(r4 + 4);
        *G<u32>(t17 + 4) = t18;
        *G<u32>(r6 + 0x48) = *G<u32>(r6 + 0x48) - 1;
        t22 = vcall(r4 + 8, 0, *G<u32>(*G<u32>(r4 + 8)), t18, r3);
        t67 = xr.s3;
        t66 = xr.s2;
        t65 = xr.s1;
        t64 = xr.s0;
        t23 = *G<u32>(r6 + 0x38);
        *G<u32>(r4) = t23;
        *G<u32>(r6 + 0x38) = r4;
        r1 = 0;
        r2 = 0;
        r0 = t23;
        r3 = 0;
        r14 = 0;
        f0 = t64;
        f1 = t65;
        f2 = t66;
        f3 = t67;
    }
    t24 = *G<u8>(r5 + 0x80);
    r3 = t24;
    r8 = r5 + 0x54;
    r4 = r5 + 0x50;
    r2 = r7 & 0xffffff00;
    r0 = r5 + 0x54;
    r11 = 0x5410cc;
    r10 = (r7 & 0xffffff00) | 1;
    r1 = ((t24 == 2) ? 1 : r1);
    if (t24 != 2) {
        t25 = *G<u8>(r0 + 0x2c);
        r1 = ((t25 != 1) ? 0 : t25);
        if (t25 == 1) goto L_36de50;
    }
    if (r1 == 0) goto L_36de18;
L_36de10:
    t26 = (u32)sub_3033BC(r0, 0, 0, r3);
    t27 = xr.r1;
    r0 = t26;
    r1 = t27;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_36de18:
    t28 = *G<u32>(r4 + 0x38);
    t29 = *G<u32>(r4 + 0x44);
    if (t28 != 0) { t30 = *G<u32>(t28); }
    if (t28 != 0) { *G<u32>(r4 + 0x38) = ((t28 != 0) ? t30 : r1); }
    r5 = t28;
    r7 = t29;
    r4 = r4 + 0x34;
    r1 = ((t28 != 0) ? t30 : r1);
    if (t28 != 0) goto L_36dee8;
    goto L_36de6c;
L_36de38:
    *G<u32>(fr + 0x10) = r9;
    t31 = (u32)sub_301214(fr + 0x10);
    return 0;
L_36de50:
    t33 = *G<u32>(r0 + 0x28);
    r1 = t33;
    if (t33 == 0) goto L_36de18;
    t34 = *G<u32>(r11);
    cnd_36de5c = (r1 & ~t34) == 0;
    r2 = t34;
    r1 = r1 & ~t34;
    if (cnd_36de5c) goto L_36de10;
    goto L_36de18;
L_36de6c:
    t35 = *G<u32>(r4 + 8);
    t36 = *G<u32>(r4 + 0xc);
    r0 = t35;
    r1 = t36;
    if (t35 == t36) {
        t37 = *G<u32>(r4);
        r0 = t37;
        r5 = ((t37 == 0) ? 0x20 : r5);
        if (t37 != 0) {
            t38 = *G<u32>(r0 + 4);
            t39 = (((t38 + 0x20) > ((t38 + (t38 >> 1)) + (t38 >> 3))) ? (t38 + 0x20) : ((t38 + (t38 >> 1)) + (t38 >> 3)));
            r0 = t38 + 0x20;
            r1 = t38 + (t38 >> 1);
            r5 = t39;
        }
        t40 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t41 = (u32)sub_2FF77C(((r5 << 3) - r5) << 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(t40 + 8) = t41;
        *G<u32>(t40) = *G<u32>(r4);
        *G<u32>(t40 + 4) = r5;
        *G<u32>(r4) = t40;
        t43 = *G<u32>(t40 + 8);
        *G<u32>(r4 + 8) = t43;
        *G<u32>(r4 + 0xc) = t43 + (((r5 << 3) - r5) << 4);
        r0 = r4 + 8;
        r1 = t43;
        r2 = t43 + (((r5 << 3) - r5) << 4);
        r3 = 0;
        r14 = 0;
        r6 = t40;
    }
    t44 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 8) = t44 + 0x70;
    r5 = t44;
    r1 = t44 + 0x70;
L_36dee8:
    if ((r5 + 8) != 0) { t45 = *G<u32>(fr + 0x20); }
    if ((r5 + 8) != 0) { t46 = (u32)sub_29A358(r5 + 8, (((r5 + 8) != 0) ? t45 : r1), r2, r3, f0, f1, 0, 0, f2, f3); }
    *G<u32>(r5) = r7;
    *G<u32>(r5 + 4) = *G<u32>(r7 + 4);
    *G<u32>(*G<u32>(r7 + 4)) = r5;
    *G<u32>(r7 + 4) = r5;
    t49 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t49 + 1;
    r0 = (u32)(s32)(s8)r10;
    r1 = t49 + 1;
    if ((u32)(s32)(s8)r10 == 0) goto L_36df58;
    t50 = *G<u8>(r8 + 0x2c);
    r1 = ((t50 == 2) ? 1 : t50);
    r0 = r8;
    if (t50 != 2) {
        t51 = *G<u8>(r8 + 0x2c);
        r1 = ((t51 != 1) ? 0 : t51);
        if (t51 == 1) goto L_36dfb0;
    }
    if (r1 == 0) goto L_36df58;
L_36df50:
    t52 = (u32)sub_303398(r0);
    t53 = xr.r1;
    r0 = t52;
    r1 = t53;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_36df58:
    t54 = *G<u8>(fr + 0x14);
    *G<u32>(fr + 0x10) = r9;
    r0 = t54;
    if (t54 == 0) goto L_36dfa4;
    t55 = *G<u32>(fr + 0x18);
    t56 = *G<u8>(t55 + 0x2c);
    r0 = t55;
    r1 = ((t56 == 2) ? 1 : t56);
    if (t56 != 2) {
        t57 = *G<u8>(r0 + 0x2c);
        r1 = ((t57 != 1) ? 0 : t57);
        if (t57 == 1) goto L_36dfcc;
    }
    if (r1 == 0) goto L_36df9c;
L_36df94:
    t58 = (u32)sub_303398(r0);
    t59 = xr.r1;
    r0 = t58;
    r1 = t59;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_36df9c:
    *G<u8>(fr + 0x14) = 0;
    r0 = 0;
L_36dfa4:
    return 1;
L_36dfb0:
    t60 = *G<u32>(r0 + 0x28);
    r1 = t60;
    if (t60 == 0) goto L_36df58;
    t61 = *G<u32>(r11);
    cnd_36dfbc = (r1 & ~t61) == 0;
    r2 = t61;
    r1 = r1 & ~t61;
    if (cnd_36dfbc) goto L_36df50;
    goto L_36df58;
L_36dfcc:
    t62 = *G<u32>(r0 + 0x28);
    r1 = t62;
    if (t62 == 0) goto L_36df9c;
    t63 = *G<u32>(r11);
    cnd_36dfd8 = (r1 & ~t63) == 0;
    r2 = t63;
    r1 = r1 & ~t63;
    if (cnd_36dfd8) goto L_36df94;
    goto L_36df9c;
}

// 0x36dff0: machine-generated draft
// not decompiled yet: sub_29D420, sub_2A3480, sub_2A3664, sub_2A4C4C
GFUNC(0x36dff0, u32, sub_36DFF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u8>(fr + 0) = 0x26;
    *G<u8>(fr + 1) = 0xc3;
    *G<u8>(fr + 2) = 0x1f;
    *G<u8>(fr + 4) = 0x1e;
    *G<u8>(fr + 0xc) = 0xb7;
    *G<u8>(fr + 8) = 0x38;
    *G<u8>(fr + 0xd) = 0xd;
    *G<u8>(fr + 5) = 0x46;
    *G<u8>(fr + 9) = 0xe1;
    *G<u8>(fr + 0xe) = 0x11;
    *G<u8>(fr + 3) = 0x38;
    *G<u8>(fr + 6) = 0xd6;
    *G<u8>(fr + 0xa) = 0xaf;
    *G<u8>(fr + 0xf) = 9;
    *G<u8>(fr + 7) = 0xeb;
    *G<u8>(fr + 0xb) = 0x6a;
    t1 = *G<u32>(r0 + 0x2f4);
    t2 = (u32)sub_2A3480(fr + 0x10, fr + 0, 0x10, 0xd6, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_29D420(t1, t2, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_2A3664(fr + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = *G<u32>(0x5aec70);
    r7 = 0xb7;
    r9 = 0x6a;
    r1 = 0;
    r4 = r0;
    r2 = t5;
    r8 = 0x46;
    r5 = t1;
    r10 = 0x11;
    r3 = 0;
    r6 = 0x5aec68;
    r14 = 0;
    r0 = t4;
    if (t5 == 0) goto L_36e114;
    t6 = *G<u32>(r4 + 0x2f8);
    t7 = (u32)sub_2A3480(fr + 0x10, 0x608b10, r2, r3, f0, f1, 0, 0, f2, f3);
    t8 = (u32)sub_29D420(t6, t7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2A3664(fr + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r5 = t6;
    r0 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_36e0d4:
    t10 = *G<u8>(r6 + 2);
    r0 = t10;
    if (t10 != 0) {
        t11 = (u32)sub_2A4C4C(0xa);
        t12 = *G<u32>(r4 + 0x2f4);
        *G<u32>(t11 + 0x90) = t12;
        r0 = t11;
        r1 = t12;
        r14 = 0;
    }
    t13 = *G<u8>(r6 + 3);
    r0 = t13;
    if (t13 == 0) goto L_36e1a4;
    t14 = (u32)sub_2A4C4C(9);
    t15 = *G<u32>(t14 + 0x90);
    r0 = t15;
    r1 = 0;
    r14 = 0;
    if (t15 != 0) goto L_36e15c;
    goto L_36e14c;
L_36e114:
    t16 = *G<u32>(r4 + 0x2f8);
    t17 = (u32)sub_2A3480(fr + 0x10, fr + 0, 0x10, r3, f0, f1, 0, 0, f2, f3);
    t18 = (u32)sub_29D420(t16, t17, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = (u32)sub_2A3664(fr + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r5 = t16;
    r1 = 0;
    r2 = 0;
    r0 = t19;
    r3 = 0;
    r14 = 0;
    goto L_36e0d4;
L_36e14c:
    t20 = (u32)sub_2A4C4C(9);
    t21 = *G<u32>(r4 + 0x2f8);
    *G<u32>(t20 + 0x90) = t21;
    r0 = t20;
    r1 = t21;
    r14 = 0;
L_36e15c:
    t22 = (u32)sub_2A4C4C(1);
    t23 = *G<u32>(t22 + 0x90);
    r0 = t23;
    r1 = 0;
    r14 = 0;
    if (t23 == 0) {
        t24 = (u32)sub_2A4C4C(1);
        t25 = *G<u32>(r4 + 0x2f8);
        *G<u32>(t24 + 0x90) = t25;
        r0 = t24;
        r1 = t25;
        r14 = 0;
    }
    t26 = (u32)sub_2A4C4C(8);
    t27 = *G<u32>(t26 + 0x90);
    r0 = t27;
    r1 = 0;
    r14 = 0;
    if (t27 == 0) {
        t28 = (u32)sub_2A4C4C(8);
        t29 = *G<u32>(r4 + 0x2f8);
        *G<u32>(t28 + 0x90) = t29;
        r0 = t28;
        r1 = t29;
        r14 = 0;
    }
L_36e1a4:
    return r0;
}

// 0x36e1b4: machine-generated draft
// not decompiled yet: sub_301214, sub_301288
GFUNC(0x36e1b4, u32, sub_36E1B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t5{}, t6{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_301288(fr + 0, r0 + 0x54, 0, r3);
    t5 = vcall(*G<u32>(0x5aec6c), 5, r0 + 0x50, r1);
    *G<u32>(fr + 0) = 0x4cfcb4;
    t6 = (u32)sub_301214(fr + 0);
    return t6;
}

// 0x36e20c: machine-generated draft
// not decompiled yet: sub_299190, sub_2996F0, sub_29C3C8, sub_2A1B70, sub_2A31A4, sub_2A3E98, sub_2A4C4C, sub_2A546C, sub_2FF778, sub_2FF77C, sub_33C17C, sub_3471E4, sub_34A844, sub_352574, sub_352A08, sub_354FDC, sub_36DFF0
GFUNC(0x36e20c, u32, sub_36E20C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t23{}, t28{}, t29{}, t3{}, t32{}, t37{}, t38{}, t4{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t8{}, t9{};
    float t24{}, t25{}, t26{}, t27{}, t33{}, t34{}, t35{}, t36{}, t60{}, t61{}, t62{}, t63{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2A546C(r0);
    *G<u32>(t1) = 0x4cfb50;
    t2 = (u32)sub_2A3E98(t1 + 0xc, 0x20000000, 0, r3);
    t3 = (u32)sub_299190(t2 + 0x30, 1, 0, 0);
    *G<u32>(t3 + 0x14) = 0x4ce4b0;
    t4 = (u32)sub_2A3E98(t3 + 0x18, 1, 0, 0);
    *G<u32>(t4 + 0x30) = 0;
    *G<u32>(t4 + 0x34) = 0;
    *G<u32>(t4 + 0x38) = 0;
    *G<u32>(t4 + 0x3c) = 0;
    *G<u32>(t4 + 0x40) = 0;
    *G<u32>(t4 + 0x44) = 0;
    t5 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_2FF77C(0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t5 + 8) = t6;
    *G<u32>(t5) = *G<u32>(t4 + 0x30);
    *G<u32>(t5 + 4) = 1;
    *G<u32>(t4 + 0x30) = t5;
    t8 = *G<u32>(t5 + 8);
    *G<u32>(t4 + 0x38) = t8;
    *G<u32>(t4 + 0x3c) = t8 + 0x70;
    *G<u32>(t4 + 0x40) = t8;
    *G<u32>(t4 + 0x38) = t8 + 0x70;
    *G<u32>(t8) = t8;
    t9 = *G<u32>(t4 + 0x40);
    *G<u32>(t9 + 4) = t9;
    t10 = (u32)sub_354FDC(t4 + 0x4c, 0, 0, 0);
    t11 = (u32)sub_2A31A4(t10 + 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_3471E4(t11 - 0x88, t11 - 0xc4, 0, 0);
    t13 = (u32)sub_29C3C8(0, 0, 0, 0);
    *G<u32>(t11 - 0xbc) = 0;
    t14 = (u32)sub_2A1B70();
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r0 = t14;
    r3 = 0;
    r7 = 0;
    r4 = t11 - 0xc4;
    r6 = 0x5b1b1c;
    r5 = 0x5aec68;
    if (t14 == 0) goto L_36e31c;
    t15 = (u32)sub_2A1B70();
    t18 = vcall(t15, 2, *G<u32>(*G<u32>(t15) + 8), r2, r3);
    *G<u32>(r4 + 8) = t18;
    *G<u32>(r5 + 4) = t18;
    t19 = *G<u32>(t18 + 0x68);
    r0 = t18;
    r14 = 0;
    r1 = t19;
    r2 = 0;
    r3 = 0;
    if (t19 == 0) goto L_36e330;
L_36e314:
    *G<u32>(r6) = r1;
    goto L_36e330;
L_36e31c:
    *G<u32>(r5 + 4) = 0x608aa4;
    t20 = *G<u32>(0x608b0c);
    r0 = 0x608aa4;
    r1 = t20;
    if (t20 != 0) goto L_36e314;
L_36e330:
    t23 = vcall(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3);
    t27 = xr.s3;
    t26 = xr.s2;
    t25 = xr.s1;
    t24 = xr.s0;
    t28 = (u32)sub_2FF778(0x3b8, 0, 0, 0, t24, t25, 0, 0, t26, t27);
    if (t28 != 0) { t29 = (u32)sub_33C17C(t28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(r4 + 0x9c) = ((t28 != 0) ? t29 : t28);
    t32 = fcall(*G<u32>(*G<u32>(((t28 != 0) ? t29 : t28)) + 8), fr + 0, ((t28 != 0) ? t29 : t28));
    t36 = xr.s3;
    t35 = xr.s2;
    t34 = xr.s1;
    t33 = xr.s0;
    t37 = (u32)sub_2FF778(0x170, 0, 0, 0, t33, t34, 0, 0, t35, t36);
    if (t37 != 0) { t38 = (u32)sub_352A08(t37, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(r4 + 0xc0) = ((t37 != 0) ? t38 : t37);
    t41 = vcall(((t37 != 0) ? t38 : t37), 4);
    t63 = xr.s3;
    t62 = xr.s2;
    t61 = xr.s1;
    t60 = xr.s0;
    *G<u32>(r4 + 0x2f0) = r7;
    t42 = *G<u8>(r5);
    r1 = 0;
    r0 = t42;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t60;
    f1 = t61;
    f2 = t62;
    f3 = t63;
    if (t42 != 0) {
        if (r0 == 1) {
            t43 = (u32)sub_2FF778(0x128, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t43;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t43 != 0) {
                t44 = *G<u32>(r5 + 0xc);
                t46 = (u32)sub_34A844(r0, t44, *G<u32>(r5 + 0x10), r3, f0, f1);
                r1 = 0;
                r2 = 0;
                r0 = t46;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r4 + 0x2f0) = r0;
        }
    }
    t47 = (u32)sub_2A4C4C(3);
    *G<u32>(t47 + 8) = *G<u32>(r4 + 0x2f0);
    t49 = (u32)sub_2A4C4C(2);
    t50 = *G<u32>(r4 + 0x2f0);
    *G<u32>(t49 + 8) = t50;
    t51 = *G<u8>(r5 + 1);
    r0 = t51;
    r1 = t50;
    r14 = 0;
    if (t51 != 0) {
        t52 = (u32)sub_2A4C4C(3);
        *G<u32>(t52 + 0xc) = r4 + 0xc4;
        t53 = (u32)sub_2A4C4C(2);
        *G<u32>(t53 + 0xc) = r4 + 0xc4;
        r0 = t53;
        r1 = 0;
        r14 = 0;
        r5 = r4 + 0xc4;
    }
    t54 = (u32)sub_2FF778(0xac, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    if (t54 != 0) { t55 = (u32)sub_2996F0(t54); }
    *G<u32>(r4 + 0x2f4) = ((t54 != 0) ? t55 : t54);
    t56 = (u32)sub_2FF778(0x28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    if (t56 != 0) { t57 = (u32)sub_352574(t56); }
    *G<u32>(r4 + 0x2f8) = ((t56 != 0) ? t57 : t56);
    t58 = (u32)sub_36DFF0(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t59 = (u32)sub_2A4C4C(0xa);
    *G<u8>(t59 + 0x94) = 1;
    return r4;
}

// 0x36e47c: machine-generated draft
// not decompiled yet: sub_305CCC, sub_36E48C
GFUNC(0x36e47c, u32, sub_36E47C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_36E48C(r0, 0, r2, r3, f0, f1);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x36e48c: machine-generated draft
// not decompiled yet: sub_2996B8, sub_29C2D8, sub_2A1B70, sub_2A4C4C, sub_2A526C, sub_2A5ADC, sub_3472B0, sub_35501C, sub_47975C
GFUNC(0x36e48c, u32, sub_36E48C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{};
    u32 t10{}, t13{}, t14{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t43{}, t44{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t6{}, t9{};
    float t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{};
    *G<u32>(r0) = 0x4cfb50;
    *G<u32>(0x5b1b1c) = *G<u32>(0x5b1b14);
    t2 = *G<u32>(0x5aec6c);
    r4 = r0;
    r1 = 0x5b1b1c;
    r6 = 0x5aec68;
    r5 = 0;
    r0 = t2;
    if (t2 != 0) {
        t5 = vcallx(r0, 9, *G<u32>(*G<u32>(r0) + 0x24), r2, r3, f0, f1);
        *G<u32>(r6 + 4) = r5;
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = *G<u32>(r4 + 0xc0);
    t9 = vcall(t6, 5, *G<u32>(*G<u32>(t6) + 0x14), r2, r3);
    t10 = *G<u32>(r4 + 0xc0);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 != 0) {
        t13 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        r1 = 0;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t14 = *G<u32>(r4 + 0x9c);
    *G<u32>(r4 + 0xc0) = r5;
    r0 = t14;
    if (t14 != 0) {
        t17 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        r1 = 0;
        r0 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x9c) = r5;
    t18 = (u32)sub_29C2D8(0, 0, 0, r3);
    t19 = *G<u32>(r4 + 8);
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t19 != 0) {
        t20 = (u32)sub_2A1B70();
        t23 = vcall(t20, 3, *G<u32>(*G<u32>(t20) + 0xc), r2, r3);
        t56 = xr.s3;
        t55 = xr.s2;
        t54 = xr.s1;
        t53 = xr.s0;
        *G<u32>(r4 + 8) = r5;
        r0 = t23;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        f0 = t53;
        f1 = t54;
        f2 = t55;
        f3 = t56;
    }
    t24 = *G<u32>(r4 + 0x2f0);
    r0 = t24;
    if (t24 != 0) {
        t27 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t60 = xr.s3;
        t59 = xr.s2;
        t58 = xr.s1;
        t57 = xr.s0;
        *G<u32>(r4 + 0x2f0) = r5;
        r1 = 0;
        r0 = t27;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t57;
        f1 = t58;
        f2 = t59;
        f3 = t60;
    }
    t28 = (u32)sub_2A4C4C(9);
    t29 = *G<u32>(t28 + 0x90);
    t30 = *G<u32>(r4 + 0x2f8);
    r0 = t29;
    r1 = t30;
    r14 = 0;
    if (t29 == t30) {
        t31 = (u32)sub_2A4C4C(9);
        *G<u32>(t31 + 0x90) = r5;
        r0 = t31;
        r1 = 0;
        r14 = 0;
    }
    t32 = (u32)sub_2A4C4C(1);
    t33 = *G<u32>(t32 + 0x90);
    t34 = *G<u32>(r4 + 0x2f8);
    r0 = t33;
    r1 = t34;
    r14 = 0;
    if (t33 == t34) {
        t35 = (u32)sub_2A4C4C(1);
        *G<u32>(t35 + 0x90) = r5;
        r0 = t35;
        r1 = 0;
        r14 = 0;
    }
    t36 = (u32)sub_2A4C4C(8);
    t37 = *G<u32>(t36 + 0x90);
    t38 = *G<u32>(r4 + 0x2f8);
    r0 = t37;
    r1 = t38;
    r14 = 0;
    if (t37 == t38) {
        t39 = (u32)sub_2A4C4C(8);
        *G<u32>(t39 + 0x90) = r5;
        r0 = t39;
        r1 = 0;
        r14 = 0;
    }
    t40 = *G<u32>(r4 + 0x2f4);
    r0 = t40;
    if (t40 != 0) {
        t43 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t64 = xr.s3;
        t63 = xr.s2;
        t62 = xr.s1;
        t61 = xr.s0;
        r1 = 0;
        r0 = t43;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t61;
        f1 = t62;
        f2 = t63;
        f3 = t64;
    }
    t44 = *G<u32>(r4 + 0x2f8);
    r0 = t44;
    if (t44 != 0) {
        t47 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t68 = xr.s3;
        t67 = xr.s2;
        t66 = xr.s1;
        t65 = xr.s0;
        r1 = 0;
        r0 = t47;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t65;
        f1 = t66;
        f2 = t67;
        f3 = t68;
    }
    t48 = (u32)sub_2996B8(r4 + 0xc4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t49 = (u32)sub_35501C(t48 - 0x24, 0, 0, 0);
    t50 = (u32)sub_47975C(t49 - 0x50, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t51 = (u32)sub_3472B0(t50 - 0x14, 0, 0, 0);
    t52 = (u32)sub_2A5ADC(t51 - 0x30);
    return sub_2A526C(t52 - 0xc);
}

// 0x36e648: machine-generated draft
// not decompiled yet: sub_294528, sub_294618, sub_2FF77C, sub_301214, sub_301288, sub_303398, sub_305CD0, sub_33FF28
GFUNC(0x36e648, u32, sub_36E648, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t10{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t29{}, t31{}, t33{}, t34{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t1{}, t2{}, t3{};
    bool cnd_36e744{}, cnd_36e784{}, cnd_36e888{};
    const Frame fr(152, 32);   // 120 bytes of locals, 8 stack arguments
    *G<u32>(fr + 120) = a4;
    *G<u32>(fr + 124) = a5;
    *G<u32>(fr + 128) = a6;
    *G<u32>(fr + 132) = a7;
    *G<u32>(fr + 136) = a8;
    *G<u32>(fr + 140) = a9;
    *G<u32>(fr + 144) = a10;
    *G<u32>(fr + 148) = a11;
    *G<u32>(fr + 68) = r0;
    *G<u32>(fr + 72) = r1;
    *G<u32>(fr + 76) = r2;
    *G<u32>(fr + 80) = r3;
    t1 = *G<float>(fr + 0x78);
    t2 = *G<float>(fr + 0x7c);
    t3 = *G<float>(fr + 0x80);
    t4 = (u32)sub_301288(fr + 0x10, 0x5d4c80, 0, r3);
    t5 = *G<u8>(0x541130);
    r8 = r2;
    r1 = 0;
    r0 = t5;
    f16 = t1;
    f17 = t2;
    f18 = t3;
    r3 = 0;
    r14 = 0;
    r10 = 0x541130;
    r4 = 0x4cfcb4;
    r2 = 0;
    if (t5 == 0) goto L_36e6b0;
    t6 = (u32)sub_294618(0, 0, 0, r3);
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_36e6cc;
    *G<u32>(fr + 0x10) = r4;
    t7 = (u32)sub_301214(fr + 0x10);
    t8 = xr.r1;
    r5 = 0xd0a0c3f0;
    r0 = 0xd0a0c3f0;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_36e6a0:
    return r0;
L_36e6b0:
    *G<u32>(fr + 0x10) = r4;
    t9 = (u32)sub_301214(fr + 0x10);
    t10 = xr.r1;
    r5 = 0xe0a0c3f8;
    r0 = 0xe0a0c3f8;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_36e6a0;
L_36e6cc:
    *G<u8>(*G<u32>(r10 + 4) + 0x80) = 1;
    t12 = (u32)sub_294528(0, 0, 0, r3);
    r1 = t12 >> 0x1f;
    r0 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = 0x5410cc;
    r9 = 0;
    if ((t12 >> 0x1f) == 0) goto L_36e758;
    *G<u8>(*G<u32>(r10 + 4) + 0x80) = r9;
    t14 = *G<u8>(fr + 0x14);
    *G<u32>(fr + 0x10) = r4;
    r5 = r0;
    r0 = t14;
    if (t14 == 0) goto L_36e898;
    t15 = *G<u32>(fr + 0x18);
    t16 = *G<u8>(t15 + 0x2c);
    r0 = t15;
    r1 = ((t16 == 2) ? 1 : t16);
    if (t16 != 2) {
        t17 = *G<u8>(r0 + 0x2c);
        r1 = ((t17 != 1) ? 0 : t17);
        if (t17 == 1) goto L_36e738;
    }
    if (r1 == 0) goto L_36e750;
    goto L_36e868;
L_36e738:
    t18 = *G<u32>(r0 + 0x28);
    r1 = t18;
    if (t18 != 0) {
        t19 = *G<u32>(r11);
        cnd_36e744 = (r1 & ~t19) == 0;
        r2 = t19;
        r1 = r1 & ~t19;
        if (cnd_36e744) goto L_36e868;
    }
L_36e750:
    *G<u8>(fr + 0x14) = r9;
    goto L_36e898;
L_36e758:
    *G<u32>(fr + 0x1c) = r9;
    *G<u32>(fr + 0x20) = r9;
    *G<u32>(fr + 0x24) = r9;
    t20 = (u32)sub_2FF77C(0x80, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x1c) = t20;
    t21 = *G<u32>(fr + 0x1c);
    r6 = 2;
    r5 = 0;
    r7 = 0x20;
    r0 = 2;
    r1 = 0;
    r2 = t21;
    r3 = 0;
    r14 = 0;
L_36e784:
    if (r2 != 0) { *G<u32>(r2) = r5; }
    cnd_36e784 = r0 != 1;
    r0 = r0 - 1;
    r2 = r2 + 4;
    if (cnd_36e784) goto L_36e784;
    t22 = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x24) = t22 + (r7 << 2);
    t23 = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x20) = t22 + (r6 << 2);
    *G<u32>(t23) = r8;
    t24 = *G<u32>(fr + 0x1c);
    *G<u32>(t24 + 4) = *G<u32>(fr + 0x50);
    t26 = *G<u32>(r10 + 4);
    *G<u8>(t26 + 0x14d) = r9;
    *G<u32>(fr + 0) = fr + 0x1c;
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f17;
    *G<float>(fr + 0xc) = f18;
    t27 = *G<u32>(fr + 0x44);
    t29 = (u32)sub_33FF28(t26 + 0x94, t26 + 8, t27, *G<u32>(fr + 0x48), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t29;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t29 != 0) {
        t31 = (u32)sub_305CD0(*G<u32>(fr + 0x1c), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x10) = r4;
        t33 = (u32)sub_301214(fr + 0x10);
        t34 = xr.r1;
        r0 = 0;
        r5 = 0;
        r1 = t34;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_36e6a0;
    }
    *G<u8>(*G<u32>(r10 + 4) + 0x80) = r9;
    t37 = (u32)sub_305CD0(*G<u32>(fr + 0x1c), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t38 = xr.r1;
    t39 = *G<u8>(fr + 0x14);
    *G<u32>(fr + 0x10) = r4;
    r0 = t39;
    r5 = 0xc8a0c001;
    r1 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t39 == 0) goto L_36e898;
    t40 = *G<u32>(fr + 0x18);
    t41 = *G<u8>(t40 + 0x2c);
    r0 = t40;
    r1 = ((t41 == 2) ? 1 : t41);
    if (t41 != 2) {
        t42 = *G<u8>(r0 + 0x2c);
        r1 = ((t42 != 1) ? 0 : t42);
        if (t42 == 1) goto L_36e87c;
    }
    if (r1 == 0) goto L_36e750;
L_36e868:
    t43 = (u32)sub_303398(r0);
    t44 = xr.r1;
    r0 = t43;
    r1 = t44;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_36e750;
L_36e87c:
    t45 = *G<u32>(r0 + 0x28);
    r1 = t45;
    if (t45 == 0) goto L_36e750;
    t46 = *G<u32>(r11);
    cnd_36e888 = (r1 & ~t46) == 0;
    r2 = t46;
    r1 = r1 & ~t46;
    if (cnd_36e888) goto L_36e868;
    goto L_36e750;
L_36e898:
    r0 = r5;
    goto L_36e6a0;
}

// 0x36e8bc: machine-generated draft
// not decompiled yet: sub_294528, sub_294618, sub_301214, sub_301288, sub_303398, sub_33FF60
EXTRA_RESULTS(0x36e8bc, 2)
GFUNC(0x36e8bc, u32, sub_36E8BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_36e9b8{}, cnd_36ea78{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_301288(fr + 0, 0x5d4c80, 0, r3);
    t2 = *G<u8>(0x541130);
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x541130;
    r4 = 0x4cfcb4;
    r0 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_294618(0, 0, 0, r3);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) goto L_36e92c;
        *G<u32>(fr + 0) = r4;
        t4 = (u32)sub_301214(fr + 0);
        t5 = xr.r1;
        return (xr.r1 = t5, 0xd0a0c3f0);
    }
    *G<u32>(fr + 0) = r4;
    t6 = (u32)sub_301214(fr + 0);
    t7 = xr.r1;
    return (xr.r1 = t7, 0xe0a0c3f8);
L_36e92c:
    *G<u8>(*G<u32>(r7 + 4) + 0x80) = 1;
    t9 = (u32)sub_294528(0, 0, 0, r3);
    r1 = t9 >> 0x1f;
    r0 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x5410cc;
    r8 = 0;
    if ((t9 >> 0x1f) != 0) {
        *G<u8>(*G<u32>(r7 + 4) + 0x80) = r8;
        t11 = *G<u8>(fr + 4);
        *G<u32>(fr + 0) = r4;
        r5 = r0;
        r0 = t11;
        if (t11 == 0) goto L_36e9a0;
        t12 = *G<u32>(fr + 8);
        t13 = *G<u8>(t12 + 0x2c);
        r0 = t12;
        r1 = ((t13 == 2) ? 1 : t13);
        if (t13 != 2) {
            t14 = *G<u8>(r0 + 0x2c);
            r1 = ((t14 != 1) ? 0 : t14);
            if (t14 == 1) goto L_36e9ac;
        }
        if (r1 == 0) goto L_36e99c;
    L_36e994:
        t15 = (u32)sub_303398(r0);
        t16 = xr.r1;
        r0 = t15;
        r1 = t16;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_36e99c:
        *G<u8>(fr + 4) = r8;
    L_36e9a0:
        return (xr.r1 = r1, r5);
    L_36e9ac:
        t17 = *G<u32>(r0 + 0x28);
        r1 = t17;
        if (t17 == 0) goto L_36e99c;
        t18 = *G<u32>(r9);
        cnd_36e9b8 = (r1 & ~t18) == 0;
        r2 = t18;
        r1 = r1 & ~t18;
        if (cnd_36e9b8) goto L_36e994;
        goto L_36e99c;
    }
    t19 = *G<u32>(r7 + 4);
    *G<u8>(t19 + 0x14d) = 2;
    t20 = (u32)sub_33FF60(t19 + 0x94, t19 + 8, r6);
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t20 != 0) {
        *G<u32>(fr + 0) = r4;
        t21 = (u32)sub_301214(fr + 0);
        t22 = xr.r1;
        return (xr.r1 = t22, 0);
    }
    *G<u8>(*G<u32>(r7 + 4) + 0x80) = r8;
    t24 = *G<u8>(fr + 4);
    *G<u32>(fr + 0) = r4;
    r0 = t24;
    r4 = 0xc8a0c001;
    if (t24 == 0) goto L_36ea60;
    t25 = *G<u32>(fr + 8);
    t26 = *G<u8>(t25 + 0x2c);
    r0 = t25;
    r1 = ((t26 == 2) ? 1 : t26);
    if (t26 != 2) {
        t27 = *G<u8>(r0 + 0x2c);
        r1 = ((t27 != 1) ? 0 : t27);
        if (t27 == 1) goto L_36ea6c;
    }
    if (r1 == 0) goto L_36ea5c;
L_36ea54:
    t28 = (u32)sub_303398(r0);
    t29 = xr.r1;
    r0 = t28;
    r1 = t29;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_36ea5c:
    *G<u8>(fr + 4) = r8;
L_36ea60:
    return (xr.r1 = r1, r4);
L_36ea6c:
    t30 = *G<u32>(r0 + 0x28);
    r1 = t30;
    if (t30 == 0) goto L_36ea5c;
    t31 = *G<u32>(r9);
    cnd_36ea78 = (r1 & ~t31) == 0;
    r2 = t31;
    r1 = r1 & ~t31;
    if (cnd_36ea78) goto L_36ea54;
    goto L_36ea5c;
}

// 0x36eaa4: machine-generated draft
// not decompiled yet: sub_294528, sub_294618, sub_2A4FF0, sub_2A7B84, sub_2A7BD4, sub_301214, sub_301288, sub_303398, sub_33FF7C
GFUNC(0x36eaa4, u32, sub_36EAA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t4{}, t6{}, t9{};
    bool cnd_36eba8{}, cnd_36ecac{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = (u32)sub_301288(fr + 4, 0x5d4c80, 0, r3);
    t2 = *G<u8>(0x541130);
    r8 = r0;
    r5 = r1;
    r6 = r2;
    r3 = 0;
    r14 = 0;
    r9 = 0x541130;
    r4 = 0x4cfcb4;
    r1 = 0;
    r0 = t2;
    r2 = 0;
    if (t2 != 0) {
        t3 = (u32)sub_294618(0, 0, 0, r3);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) goto L_36eb1c;
        *G<u32>(fr + 4) = r4;
        t4 = (u32)sub_301214(fr + 4);
        return 0xd0a0c3f0;
    }
    *G<u32>(fr + 4) = r4;
    t6 = (u32)sub_301214(fr + 4);
    return 0xe0a0c3f8;
L_36eb1c:
    *G<u8>(*G<u32>(r9 + 4) + 0x80) = 1;
    t9 = (u32)sub_294528(0, 0, 0, r3);
    r1 = t9 >> 0x1f;
    r0 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0x5410cc;
    r11 = 0;
    if ((t9 >> 0x1f) != 0) {
        *G<u8>(*G<u32>(r9 + 4) + 0x80) = r11;
        t11 = *G<u8>(fr + 8);
        *G<u32>(fr + 4) = r4;
        r7 = r0;
        r0 = t11;
        if (t11 == 0) goto L_36eb90;
        t12 = *G<u32>(fr + 0xc);
        t13 = *G<u8>(t12 + 0x2c);
        r0 = t12;
        r1 = ((t13 == 2) ? 1 : t13);
        if (t13 != 2) {
            t14 = *G<u8>(r0 + 0x2c);
            r1 = ((t14 != 1) ? 0 : t14);
            if (t14 == 1) goto L_36eb9c;
        }
        if (r1 == 0) goto L_36eb8c;
    L_36eb84:
        t15 = (u32)sub_303398(r0);
        t16 = xr.r1;
        r0 = t15;
        r1 = t16;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_36eb8c:
        *G<u8>(fr + 8) = r11;
    L_36eb90:
        return r7;
    L_36eb9c:
        t17 = *G<u32>(r0 + 0x28);
        r1 = t17;
        if (t17 == 0) goto L_36eb8c;
        t18 = *G<u32>(r10);
        cnd_36eba8 = (r1 & ~t18) == 0;
        r2 = t18;
        r1 = r1 & ~t18;
        if (cnd_36eba8) goto L_36eb84;
        goto L_36eb8c;
    }
    t19 = (u32)sub_2A7B84(fr + 0x10, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 != 0) {
        if (r6 != 0) {
            t20 = (u32)sub_2A7BD4(fr + 0x10, r5, r6, 0xffffffff, f0, f1, 0, 0, f2, f3);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t20;
            r14 = 0;
        }
    }
    t21 = *G<u32>(r9 + 4);
    *G<u8>(t21 + 0x14d) = 4;
    t22 = (u32)sub_33FF7C(t21 + 0x94, t21 + 8, r8, fr + 0x10);
    r0 = t22;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    if (t22 != 0) {
        t23 = (u32)sub_2A4FF0(fr + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 4) = r4;
        t24 = (u32)sub_301214(fr + 4);
        return 0;
    }
    *G<u8>(*G<u32>(r9 + 4) + 0x80) = r11;
    t27 = (u32)sub_2A4FF0(fr + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t28 = *G<u8>(fr + 8);
    *G<u32>(fr + 4) = r4;
    r0 = t28;
    r5 = 0xc8a0c001;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t28 == 0) goto L_36ec94;
    t29 = *G<u32>(fr + 0xc);
    t30 = *G<u8>(t29 + 0x2c);
    r0 = t29;
    r1 = ((t30 == 2) ? 1 : t30);
    if (t30 != 2) {
        t31 = *G<u8>(r0 + 0x2c);
        r1 = ((t31 != 1) ? 0 : t31);
        if (t31 == 1) goto L_36eca0;
    }
    if (r1 == 0) goto L_36ec90;
L_36ec88:
    t32 = (u32)sub_303398(r0);
    t33 = xr.r1;
    r0 = t32;
    r1 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_36ec90:
    *G<u8>(fr + 8) = r11;
L_36ec94:
    return r5;
L_36eca0:
    t34 = *G<u32>(r0 + 0x28);
    r1 = t34;
    if (t34 == 0) goto L_36ec90;
    t35 = *G<u32>(r10);
    cnd_36ecac = (r1 & ~t35) == 0;
    r2 = t35;
    r1 = r1 & ~t35;
    if (cnd_36ecac) goto L_36ec88;
    goto L_36ec90;
}

// 0x36ecd8: machine-generated draft
// not decompiled yet: sub_2A7838, sub_301214, sub_301288
GFUNC(0x36ecd8, u32, sub_36ECD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t2{}, t3{}, t7{}, t9{};
    float t4{}, t5{}, t6{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_301288(fr + 0, 0x5d4c80, 0, r3);
    t2 = *G<u8>(0x541130);
    r5 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x4cfcb4;
    r0 = 0x541130;
    if (t2 != 0) {
        t3 = *G<u32>(r0 + 4);
        t4 = *G<float>(t3 + 0x88);
        t5 = *G<float>(t3 + 0x8c);
        t6 = *G<float>(t3 + 0x90);
        *G<u32>(fr + 0) = r4;
        t7 = (u32)sub_301214(fr + 0);
        *G<float>(r5) = t4;
        *G<float>(r5 + 4) = t5;
        *G<float>(r5 + 8) = t6;
        return t7;
    }
    *G<u32>(fr + 0x1c) = 0x80670001;
    t9 = (u32)sub_2A7838(fr + 0xc, fr + 0x1c);
    *G<u32>(fr + 0) = r4;
    t10 = (u32)sub_301214(fr + 0);
    t12 = *G<u32>(fr + 0xc);
    t13 = *G<u32>(fr + 0x10);
    t14 = *G<u32>(fr + 0x14);
    *G<u32>(r5) = t12;
    *G<u32>(r5 + 4) = t13;
    *G<u32>(r5 + 8) = t14;
    return t12;
}

// 0x36ed78: machine-generated draft
// not decompiled yet: sub_2A4FF0, sub_2A5030, sub_2CD1D0, sub_2CD318, sub_2CD348, sub_2FF778, sub_301214, sub_301288, sub_305CCC, sub_305CD0, sub_33FFA0, sub_3400F4, sub_340144
GFUNC(0x36ed78, u32, sub_36ED78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t5{}, t6{}, t8{}, t9{};
    float t34{}, t35{}, t36{}, t37{};
    bool cnd_36eee0{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_301288(fr + 0, 0x5d4c80, 0, r3);
    t2 = *G<u8>(0x541130);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x541130;
    r7 = 0x4cfcb4;
    r0 = t2;
    if (t2 != 0) {
        *G<u32>(fr + 0) = r7;
        t3 = (u32)sub_301214(fr + 0);
        return 0xe0a0c3f9;
    }
    t5 = (u32)sub_2FF778(0x150, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0;
    r5 = 1;
    if (t5 != 0) {
        t6 = (u32)sub_2CD348(r0 + 8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t8 = (u32)sub_2CD318(t6 + 0x80);
        t9 = (u32)sub_3400F4(t8 + 0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(t9 + 0x70) = r8;
        *G<u32>(t9 + 0x74) = r8;
        *G<u32>(t9 + 0x78) = r8;
        *G<u32>(t9 + 0x7c) = r8;
        *G<u32>(t9 + 0x80) = r8;
        *G<u32>(t9 + 0x84) = r8;
        t10 = (u32)sub_2A5030(t9 + 0x88, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(t10 - 0xa4) = r8;
        *G<u32>(t10 - 0xa0) = r8;
        *G<u8>(t10 - 0x9c) = r8;
        *G<u32>(t10 - 0x98) = 0x2bf20;
        *G<u8>(t10 + 0x31) = 0xf;
        *G<u8>(t10 + 0x32) = r5;
        r0 = t10 - 0x11c;
        r1 = 0x2bf20;
        r2 = 0xf;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r9 + 4) = r0;
    if (r0 != 0) {
        t11 = (u32)sub_33FFA0(r0 + 0x94, r4, r2, r3, f0, f1);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t11 == 0) goto L_36eeb0;
        *G<u8>(r9) = r5;
        *G<u32>(fr + 0) = r7;
        t12 = (u32)sub_301214(fr + 0);
        return 0;
    }
    *G<u32>(fr + 0) = r7;
    t14 = (u32)sub_301214(fr + 0);
    return 0xe060c3f3;
L_36eeb0:
    t16 = *G<u32>(r9 + 4);
    r0 = t16;
    if (t16 != 0) {
        t17 = (u32)sub_2A4FF0(r0 + 0x11c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t19 = (u32)sub_305CD0(*G<u32>(t17 - 0xc), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t20 = xr.r1;
        t21 = *G<u32>(t17 - 0x18);
        t22 = *G<u32>(t17 - 0x14);
        r0 = t19;
        r1 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t17 - 0x18;
        r4 = t21;
        r5 = t22;
        if (t21 != t22) {
        L_36eee0:
            t25 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t37 = xr.s3;
            t36 = xr.s2;
            t35 = xr.s1;
            t34 = xr.s0;
            cnd_36eee0 = (r4 + 0x44) != r5;
            r0 = t25;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t34;
            f1 = t35;
            f2 = t36;
            f3 = t37;
            r4 = r4 + 0x44;
            if (cnd_36eee0) goto L_36eee0;
        }
        t27 = (u32)sub_305CD0(*G<u32>(r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t29 = (u32)sub_340144(r6 - 0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t30 = (u32)sub_2CD1D0(t29 - 0x8c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t31 = (u32)sub_305CCC(t30 - 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(r9 + 4) = r8;
        r0 = t31;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0) = r7;
    t32 = (u32)sub_301214(fr + 0);
    return 0xe0e0c3f6;
}

// 0x36ef68: machine-generated draft
// not decompiled yet: sub_294344, sub_294618, sub_29BB18, sub_2A5484, sub_301214, sub_301288
GFUNC(0x36ef68, u32, sub_36EF68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t18{}, t19{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_301288(fr + 0, 0x5d4c80, 0, r3);
    t2 = *G<u8>(0x541130);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x541130;
    r4 = 0x4cfcb4;
    if (t2 != 0) {
        t3 = (u32)sub_294618(0, 0, 0, r3);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) goto L_36f03c;
        t5 = *G<u8>(*G<u32>(r5 + 4) + 0x14);
        r0 = t5;
        r6 = ((t5 == 0) ? 0x54cc69 : r6);
        r7 = ((t5 == 0) ? 0x5d4c40 : r7);
        if (t5 == 0) goto L_36efd4;
        goto L_36f02c;
    }
    *G<u32>(fr + 0) = r4;
    t6 = (u32)sub_301214(fr + 0);
    return 0xe0a0c3f8;
L_36efd4:
    t8 = *G<u8>(r6);
    r0 = t8;
    if (t8 != 0) {
        t9 = (u32)sub_29BB18(1, 0, r2, r3);
        t10 = xr.r1;
        r0 = t9;
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_36f01c;
    }
    t11 = *G<u32>(r7 + 0x14);
    r0 = t11;
    if (t11 == 0) goto L_36f058;
    t12 = *G<u32>(r0 + 0xc);
    if (t12 != 0) { t13 = *G<u32>(t12 + 8); }
    r0 = ((t12 != 0) ? t13 : t12);
    if (t12 == 0) goto L_36f058;
L_36f010:
    t14 = (u32)sub_294344(r0, 1, 0, r3, f0);
    r2 = 0;
    r1 = 0;
    r0 = t14;
    r3 = 0;
    r14 = 0;
L_36f01c:
    t16 = *G<u8>(*G<u32>(r5 + 4) + 0x14);
    r0 = t16;
    if (t16 == 0) goto L_36efd4;
L_36f02c:
    t18 = (u32)sub_2A5484(*G<u32>(r5 + 4) + 8, 4, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_36f03c:
    *G<u32>(fr + 0) = r4;
    t19 = (u32)sub_301214(fr + 0);
    return 0;
L_36f058:
    r0 = 0;
    goto L_36f010;
}

// 0x36f078: machine-generated draft
// not decompiled yet: sub_294618, sub_2A4FF0, sub_2CD1D0, sub_301214, sub_301288, sub_305CCC, sub_305CD0, sub_33785C, sub_33FFD4, sub_340144, sub_36EF68
GFUNC(0x36f078, u32, sub_36F078, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t27{}, t29{}, t3{}, t4{}, t6{}, t8{}, t9{};
    float t31{}, t32{}, t33{}, t34{};
    bool cnd_36f10c{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_301288(fr + 0, 0x5d4c80, 0, r3);
    t2 = *G<u8>(0x541130);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x541130;
    r7 = 0x4cfcb4;
    if (t2 != 0) {
        t3 = (u32)sub_294618(0, 0, 0, r3);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t4 = (u32)sub_36EF68(0, 0, 0, r3);
            t6 = (u32)sub_33785C(*G<u32>(r8 + 4) + 8, 0xffffffff);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t8 = (u32)sub_33FFD4(*G<u32>(r8 + 4) + 0x94, r1, r2, r3, f0, f1);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 == 0) goto L_36f194;
        t9 = *G<u32>(r8 + 4);
        r0 = t9;
        r9 = 0;
        if (t9 != 0) {
            t10 = (u32)sub_2A4FF0(r0 + 0x11c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t12 = (u32)sub_305CD0(*G<u32>(t10 - 0xc), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t13 = xr.r1;
            t14 = *G<u32>(t10 - 0x18);
            t15 = *G<u32>(t10 - 0x14);
            r0 = t12;
            r1 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t10 - 0x18;
            r4 = t14;
            r5 = t15;
            if (t14 != t15) {
            L_36f10c:
                t18 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
                t34 = xr.s3;
                t33 = xr.s2;
                t32 = xr.s1;
                t31 = xr.s0;
                cnd_36f10c = (r4 + 0x44) != r5;
                r0 = t18;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t31;
                f1 = t32;
                f2 = t33;
                f3 = t34;
                r4 = r4 + 0x44;
                if (cnd_36f10c) goto L_36f10c;
            }
            t20 = (u32)sub_305CD0(*G<u32>(r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t22 = (u32)sub_340144(r6 - 0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t23 = (u32)sub_2CD1D0(t22 - 0x8c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t24 = (u32)sub_305CCC(t23 - 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(r8 + 4) = r9;
            r0 = t24;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r8) = r9;
        *G<u32>(fr + 0) = r7;
        t25 = (u32)sub_301214(fr + 0);
        return r9;
    }
    *G<u32>(fr + 0) = r7;
    t27 = (u32)sub_301214(fr + 0);
    return 0xe0a0c3f8;
L_36f194:
    *G<u32>(fr + 0) = r7;
    t29 = (u32)sub_301214(fr + 0);
    return 0xe0e0c3f6;
}

// 0x36f1c4: machine-generated draft
// not decompiled yet: sub_294618, sub_301214, sub_301288, sub_36F274
GFUNC(0x36f1c4, u32, sub_36F1C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t8{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_301288(fr + 0xc, 0x5d4c80, 0, r3);
    t2 = (u32)sub_294618(0, 0, 0, 0);
    r6 = r0;
    r7 = r1;
    r8 = r2;
    r5 = r3;
    r14 = 0;
    r4 = 0x4cfcb4;
    r1 = 0;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    if (t2 != 0) {
        *G<u32>(fr + 0xc) = r4;
        t3 = (u32)sub_301214(fr + 0xc);
        return 0xd0a0c3f0;
    }
    t5 = *G<u32>(0x541134);
    *G<u8>(t5 + 0x14c) = 1;
    *G<u32>(fr + 8) = t5 + 0x14c;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = r5;
    t6 = (u32)sub_36F274(1, r6, r7, r8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    *G<u32>(fr + 0xc) = r4;
    t8 = (u32)sub_301214(fr + 0xc);
    return t6;
}

// 0x36f274: machine-generated draft
// not decompiled yet: sub_294528, sub_294618, sub_2C56A0, sub_301214, sub_301288, sub_303398, sub_316C94, sub_340008
EXTRA_RESULTS(0x36f274, 2)
GFUNC(0x36f274, u32, sub_36F274, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t33{}, t35{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t6{}, t7{}, t8{}, t9{};
    float t3{};
    bool cnd_36f3b8{}, cnd_36f508{};
    const Frame fr(124, 12);   // 112 bytes of locals, 3 stack arguments
    *G<u32>(fr + 112) = a4;
    *G<u32>(fr + 116) = a5;
    *G<u32>(fr + 120) = a6;
    *G<u32>(fr + 60) = r0;
    *G<u32>(fr + 64) = r1;
    *G<u32>(fr + 68) = r2;
    *G<u32>(fr + 72) = r3;
    t1 = *G<u32>(fr + 0x74);
    t2 = *G<u32>(fr + 0x78);
    t3 = *G<float>(fr + 0x70);
    r4 = r3;
    r8 = r2;
    r7 = t1;
    r6 = t2;
    f16 = t3;
    r0 = (((t1 == 0) || (t2 == 0)) ? 0xe0e0c3f6 : r0);
    if (!((t1 == 0) || (t2 == 0))) {
        t4 = *G<u32>(r4 + 8);
        t6 = (u32)sub_316C94(t4, *G<u32>(r4 + 0xc), 0xf8475800, 0xd);
        t7 = xr.r1;
        t8 = xr.r2;
        r2 = t8;
        r3 = 0;
        r0 = (((s32)t7 < (s32)0) ? 0xe0e0c3fd : t6);
        r1 = t7;
        r14 = 0;
        if ((s32)t7 >= (s32)0) {
            t9 = (u32)sub_301288(fr + 0x14, 0x5d4c80, 0, r3);
            t10 = *G<u8>(0x541130);
            r1 = 0;
            r0 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r11 = 0x541130;
            r5 = 0x4cfcb4;
            if (t10 == 0) goto L_36f310;
            t11 = (u32)sub_294618(0, 0, 0, r3);
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t11 == 0) goto L_36f32c;
            *G<u32>(fr + 0x14) = r5;
            t12 = (u32)sub_301214(fr + 0x14);
            t13 = xr.r1;
            r4 = 0xd0a0c3f0;
            r0 = 0xd0a0c3f0;
            r1 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_36f300:
    return (xr.r1 = r1, r0);
L_36f310:
    *G<u32>(fr + 0x14) = r5;
    t14 = (u32)sub_301214(fr + 0x14);
    t15 = xr.r1;
    r4 = 0xe0a0c3f8;
    r0 = 0xe0a0c3f8;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_36f300;
L_36f32c:
    *G<u8>(*G<u32>(r11 + 4) + 0x80) = 1;
    t17 = (u32)sub_294528(0, 0, 0, r3);
    r1 = t17 >> 0x1f;
    r0 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0x5410cc;
    r9 = 0;
    if ((t17 >> 0x1f) != 0) {
        *G<u8>(*G<u32>(r11 + 4) + 0x80) = r9;
        t19 = *G<u8>(fr + 0x18);
        *G<u32>(fr + 0x14) = r5;
        r4 = r9;
        r9 = r0;
        r0 = t19;
        if (t19 == 0) goto L_36f3a4;
        t20 = *G<u32>(fr + 0x1c);
        t21 = *G<u8>(t20 + 0x2c);
        r0 = t20;
        r1 = ((t21 == 2) ? 1 : t21);
        if (t21 != 2) {
            t22 = *G<u8>(r0 + 0x2c);
            r1 = ((t22 != 1) ? 0 : t22);
            if (t22 == 1) goto L_36f3ac;
        }
        if (r1 == 0) goto L_36f3a0;
    L_36f398:
        t23 = (u32)sub_303398(r0);
        t24 = xr.r1;
        r0 = t23;
        r1 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_36f3a0:
        *G<u8>(fr + 0x18) = r4;
    L_36f3a4:
        r0 = r9;
        goto L_36f300;
    L_36f3ac:
        t25 = *G<u32>(r0 + 0x28);
        r1 = t25;
        if (t25 == 0) goto L_36f3a0;
        t26 = *G<u32>(r10);
        cnd_36f3b8 = (r1 & ~t26) == 0;
        r2 = t26;
        r1 = r1 & ~t26;
        if (cnd_36f3b8) goto L_36f398;
        goto L_36f3a0;
    }
    *G<u32>(fr + 0x20) = 0x4ce8c4;
    *G<u8>(fr + 0x24) = *G<u8>(r4);
    *G<u8>(fr + 0x25) = *G<u8>(r4 + 1);
    *G<u8>(fr + 0x26) = *G<u8>(r4 + 2);
    *G<u8>(fr + 0x27) = *G<u8>(r4 + 3);
    *G<u8>(fr + 0x28) = *G<u8>(r4 + 4);
    *G<u8>(fr + 0x29) = *G<u8>(r4 + 5);
    t33 = *G<u32>(r4 + 8);
    t35 = (u32)sub_316C94(t33, *G<u32>(r4 + 0xc), 0xf8475800, 0xd);
    *G<u32>(fr + 0x2c) = t35;
    t38 = *G<u32>(r11 + 4);
    *G<u32>(t38 + 0x13c) = r6;
    *G<u32>(t38 + 0x138) = r7;
    *G<u32>(fr + 0x30) = 0;
    t39 = (u32)sub_2C56A0(t38 + 8, 0x16503c, fr + 0x30, 0, f0, f1, 0, 0, f2, f3);
    t40 = *G<u32>(r11 + 4);
    *G<u8>(t40 + 0x14d) = 0xd;
    t41 = *G<u8>(r6);
    *G<u32>(fr + 4) = fr + 0x20;
    *G<float>(fr + 8) = f16;
    *G<u32>(fr + 0x10) = t41;
    *G<u32>(fr + 0xc) = t40 + 0x104;
    *G<u32>(fr + 0) = r8;
    t42 = *G<u32>(fr + 0x3c);
    t44 = (u32)sub_340008(t40 + 0x94, t40 + 8, t42, *G<u32>(fr + 0x40), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t44;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    if (t44 != 0) {
        *G<u32>(fr + 0x14) = r5;
        t45 = (u32)sub_301214(fr + 0x14);
        t46 = xr.r1;
        r4 = 0;
        r0 = 0;
        r1 = t46;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_36f300;
    }
    *G<u8>(*G<u32>(r11 + 4) + 0x80) = r9;
    t48 = *G<u8>(fr + 0x18);
    *G<u32>(fr + 0x14) = r5;
    r0 = t48;
    r4 = 0xc8a0c001;
    if (t48 == 0) goto L_36f4f4;
    t49 = *G<u32>(fr + 0x1c);
    t50 = *G<u8>(t49 + 0x2c);
    r0 = t49;
    r1 = ((t50 == 2) ? 1 : t50);
    if (t50 != 2) {
        t51 = *G<u8>(r0 + 0x2c);
        r1 = ((t51 != 1) ? 0 : t51);
        if (t51 == 1) goto L_36f4fc;
    }
    if (r1 == 0) goto L_36f4f0;
L_36f4e8:
    t52 = (u32)sub_303398(r0);
    t53 = xr.r1;
    r0 = t52;
    r1 = t53;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_36f4f0:
    *G<u8>(fr + 0x18) = r9;
L_36f4f4:
    r0 = r4;
    goto L_36f300;
L_36f4fc:
    t54 = *G<u32>(r0 + 0x28);
    r1 = t54;
    if (t54 == 0) goto L_36f4f0;
    t55 = *G<u32>(r10);
    cnd_36f508 = (r1 & ~t55) == 0;
    r2 = t55;
    r1 = r1 & ~t55;
    if (cnd_36f508) goto L_36f4e8;
    goto L_36f4f0;
}

// 0x36f548: machine-generated draft
// not decompiled yet: sub_294528, sub_294618, sub_2FF77C, sub_301214, sub_301288, sub_303398, sub_305CD0, sub_340080
GFUNC(0x36f548, u32, sub_36F548, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t41{}, t44{}, t45{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t63{}, t64{}, t7{}, t8{}, t9{};
    float t26{}, t3{}, t4{};
    bool cnd_36f688{}, cnd_36f6ac{}, cnd_36f6d8{}, cnd_36f6ec{}, cnd_36f754{}, cnd_36f7cc{}, cnd_36f8c8{};
    const Frame fr(144, 32);   // 112 bytes of locals, 8 stack arguments
    *G<u32>(fr + 112) = a4;
    *G<u32>(fr + 116) = a5;
    *G<u32>(fr + 120) = a6;
    *G<u32>(fr + 124) = a7;
    *G<u32>(fr + 128) = a8;
    *G<u32>(fr + 132) = a9;
    *G<u32>(fr + 136) = a10;
    *G<u32>(fr + 140) = a11;
    *G<u32>(fr + 60) = r0;
    *G<u32>(fr + 64) = r1;
    *G<u32>(fr + 68) = r2;
    *G<u32>(fr + 72) = r3;
    t1 = *G<u32>(fr + 0x70);
    t2 = *G<u32>(fr + 0x74);
    t3 = *G<float>(fr + 0x78);
    t4 = *G<float>(fr + 0x7c);
    r4 = fr + 0x78;
    r10 = t1;
    r11 = t2;
    f16 = t3;
    f17 = t4;
    if ((t1 == 0) || (t1 == 1)) goto L_36f580;
L_36f56c:
    r0 = 0xe0e0c3fd;
L_36f570:
    return r0;
L_36f580:
    if ((r11 != 0) && (r11 != 1)) goto L_36f56c;
    t5 = (u32)sub_301288(fr + 0x28, 0x5d4c80, 0, r3);
    t6 = *G<u8>(0x541130);
    r1 = 0;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x541130;
    r6 = 0x4cfcb4;
    if (t6 != 0) {
        t7 = (u32)sub_294618(0, 0, 0, r3);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 == 0) goto L_36f5f4;
        *G<u32>(fr + 0x28) = r6;
        t8 = (u32)sub_301214(fr + 0x28);
        t9 = xr.r1;
        r4 = 0xd0a0c3f0;
        r0 = 0xd0a0c3f0;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_36f570;
    }
    *G<u32>(fr + 0x28) = r6;
    t10 = (u32)sub_301214(fr + 0x28);
    t11 = xr.r1;
    r4 = 0xe0a0c3f8;
    r0 = 0xe0a0c3f8;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_36f570;
L_36f5f4:
    *G<u8>(*G<u32>(0x541134) + 0x80) = 1;
    t13 = (u32)sub_294528(0, 0, 0, r3);
    r0 = t13;
    r1 = t13 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r8 = (((t13 >> 0x1f) == 0) ? 2 : r8);
    r4 = (((t13 >> 0x1f) == 0) ? 0 : r4);
    if ((t13 >> 0x1f) != 0) {
        *G<u8>(*G<u32>(0x541134) + 0x80) = r7;
        t15 = *G<u8>(fr + 0x2c);
        *G<u32>(fr + 0x28) = r6;
        r4 = r0;
        r0 = t15;
        if (t15 == 0) goto L_36f674;
        t16 = *G<u32>(fr + 0x30);
        t17 = *G<u8>(t16 + 0x2c);
        r0 = t16;
        r1 = ((t17 == 2) ? 1 : t17);
        if (t17 != 2) {
            t18 = *G<u8>(r0 + 0x2c);
            r1 = ((t18 != 1) ? 0 : t18);
            if (t18 == 1) goto L_36f67c;
        }
        if (r1 == 0) goto L_36f670;
    L_36f668:
        t19 = (u32)sub_303398(r0);
        t20 = xr.r1;
        r0 = t19;
        r1 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_36f670:
        *G<u8>(fr + 0x2c) = r7;
    L_36f674:
        r0 = r4;
        goto L_36f570;
    L_36f67c:
        t21 = *G<u32>(r0 + 0x28);
        r1 = t21;
        if (t21 == 0) goto L_36f670;
        t22 = *G<u32>(0x5410cc);
        cnd_36f688 = (r1 & ~t22) == 0;
        r2 = t22;
        r1 = r1 & ~t22;
        if (cnd_36f688) goto L_36f668;
        goto L_36f670;
    }
    t23 = (u32)sub_2FF77C(0x80, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t23;
    r1 = 0;
    r2 = r8;
    r3 = 0;
    r14 = 0;
    r5 = t23;
L_36f6ac:
    if (r0 != 0) { *G<u32>(r0) = r4; }
    cnd_36f6ac = r2 != 1;
    r3 = r0;
    r2 = r2 - 1;
    r0 = r0 + 4;
    if (cnd_36f6ac) goto L_36f6ac;
    t24 = (u32)sub_2FF77C(0x20, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r9 = r5 + (r8 << 2);
    r0 = t24;
    r1 = 0;
    r2 = 2;
    r3 = 0;
    r14 = 0;
    r4 = t24;
    r8 = 2;
L_36f6d8:
    if (r0 != 0) { *G<u8>(r0) = r7; }
    cnd_36f6d8 = r2 != 1;
    r3 = r0;
    r2 = r2 - 1;
    r0 = r0 + 1;
    if (cnd_36f6d8) goto L_36f6d8;
    *G<float>(r5) = *G<float>(fr + 0x44);
    t26 = *G<float>(fr + 0x48);
    *G<float>(r5 + 4) = t26;
    *G<u8>(r4) = r10;
    *G<u8>(r4 + 1) = r11;
    *G<u8>(*G<u32>(0x541134) + 0x14d) = 8;
    *G<u32>(fr + 0x10) = r7;
    *G<u32>(fr + 0x14) = r7;
    *G<u32>(fr + 0x18) = r7;
    t28 = (u32)sub_2FF77C(((((r8 + r4) - r4) >= 0x20) ? ((r8 + r4) - r4) : 0x20), 0, r2, r3, t26, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x10) = t28;
    t29 = *G<u32>(fr + 0x10);
    cnd_36f6ec = r4 == (r8 + r4);
    r0 = r4;
    r1 = 0;
    r10 = ((((r8 + r4) - r4) >= 0x20) ? ((r8 + r4) - r4) : 0x20);
    r11 = fr + 0x10;
    r2 = t29;
    r3 = 0;
    r14 = 0;
    r8 = r8 + r4;
    if (!(cnd_36f6ec)) {
    L_36f754:
        if (r2 != 0) { t30 = *G<u8>(r0); }
        if (r2 != 0) { *G<u8>(r2) = ((r2 != 0) ? t30 : r12); }
        cnd_36f754 = (r0 + 1) != r8;
        r3 = r2;
        r12 = ((r2 != 0) ? t30 : r12);
        r0 = r0 + 1;
        r2 = r2 + 1;
        if (cnd_36f754) goto L_36f754;
    }
    t31 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0x18) = t31 + r10;
    *G<u32>(fr + 0x14) = (r8 - r4) + t31;
    *G<u32>(fr + 0x1c) = r7;
    *G<u32>(fr + 0x20) = r7;
    *G<u32>(fr + 0x24) = r7;
    t32 = (u32)sub_2FF77C((((u32)((s32)(r9 - r5) >> 2) >= 0x20) ? (u32)((s32)(r9 - r5) >> 2) : 0x20) << 2, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x1c) = t32;
    t33 = *G<u32>(fr + 0x1c);
    r0 = r5;
    r1 = 0;
    r8 = (((u32)((s32)(r9 - r5) >> 2) >= 0x20) ? (u32)((s32)(r9 - r5) >> 2) : 0x20);
    r10 = fr + 0x1c;
    r2 = t33;
    r3 = r9;
    r14 = 0;
    if (r5 != r9) {
    L_36f7cc:
        if (r2 != 0) { t34 = *G<u32>(r0); }
        if (r2 != 0) { *G<u32>(r2) = ((r2 != 0) ? t34 : r1); }
        cnd_36f7cc = (r0 + 4) != r3;
        r1 = ((r2 != 0) ? t34 : r1);
        r0 = r0 + 4;
        r2 = r2 + 4;
        if (cnd_36f7cc) goto L_36f7cc;
    }
    t35 = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x24) = t35 + (r8 << 2);
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = r11;
    *G<u32>(fr + 0x20) = ((r3 - r5) & 0xfffffffc) + t35;
    *G<float>(fr + 8) = f16;
    *G<float>(fr + 0xc) = f17;
    t36 = *G<u32>(fr + 0x3c);
    t37 = *G<u32>(fr + 0x40);
    t38 = *G<u32>(0x541134);
    t39 = (u32)sub_340080(t38 + 0x94, t38 + 8, t36, t37, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t41 = (u32)sub_305CD0(*G<u32>(fr + 0x1c), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t44 = (u32)sub_305CD0(*G<u32>(fr + 0x10), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t45 = xr.r1;
    r0 = t44;
    r1 = t45;
    r9 = 0x541130;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t39 ^ 1;
    if ((t39 ^ 1) != 0) {
        *G<u8>(*G<u32>(r9 + 4) + 0x80) = r7;
        t47 = (u32)sub_305CD0(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t49 = (u32)sub_305CD0(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t50 = xr.r1;
        t51 = *G<u8>(fr + 0x2c);
        *G<u32>(fr + 0x28) = r6;
        r0 = t51;
        r8 = 0xc8a0c001;
        r1 = t50;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t51 == 0) goto L_36f8b4;
        t52 = *G<u32>(fr + 0x30);
        t53 = *G<u8>(t52 + 0x2c);
        r0 = t52;
        r1 = ((t53 == 2) ? 1 : t53);
        if (t53 != 2) {
            t54 = *G<u8>(r0 + 0x2c);
            r1 = ((t54 != 1) ? 0 : t54);
            if (t54 == 1) goto L_36f8bc;
        }
        if (r1 == 0) goto L_36f8b0;
    L_36f8a8:
        t55 = (u32)sub_303398(r0);
        t56 = xr.r1;
        r0 = t55;
        r1 = t56;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_36f8b0:
        *G<u8>(fr + 0x2c) = r7;
    L_36f8b4:
        r0 = r8;
        goto L_36f570;
    L_36f8bc:
        t57 = *G<u32>(r0 + 0x28);
        r1 = t57;
        if (t57 == 0) goto L_36f8b0;
        t58 = *G<u32>(0x5410cc);
        cnd_36f8c8 = (r1 & ~t58) == 0;
        r2 = t58;
        r1 = r1 & ~t58;
        if (cnd_36f8c8) goto L_36f8a8;
        goto L_36f8b0;
    }
    t59 = (u32)sub_305CD0(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t61 = (u32)sub_305CD0(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x28) = r6;
    t63 = (u32)sub_301214(fr + 0x28);
    t64 = xr.r1;
    r7 = 0;
    r0 = 0;
    r1 = t64;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_36f570;
}

// 0x36f928: machine-generated draft
// not decompiled yet: sub_294528, sub_294618, sub_301214, sub_301288, sub_303398, sub_316C94, sub_3400BC
EXTRA_RESULTS(0x36f928, 2)
GFUNC(0x36f928, u32, sub_36F928, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_36fa5c{}, cnd_36fb2c{};
    const Frame fr(112, 32);   // 80 bytes of locals, 8 stack arguments
    *G<u32>(fr + 80) = a4;
    *G<u32>(fr + 84) = a5;
    *G<u32>(fr + 88) = a6;
    *G<u32>(fr + 92) = a7;
    *G<u32>(fr + 96) = a8;
    *G<u32>(fr + 100) = a9;
    *G<u32>(fr + 104) = a10;
    *G<u32>(fr + 108) = a11;
    *G<u32>(fr + 28) = r0;
    *G<u32>(fr + 32) = r1;
    *G<u32>(fr + 36) = r2;
    *G<u32>(fr + 40) = r3;
    t1 = *G<u32>(fr + 0x50);
    t2 = *G<u32>(fr + 0x54);
    t3 = *G<u32>(fr + 0x58);
    r8 = r2;
    r7 = r3;
    r0 = ((t3 == 0) ? 0xe0e0c3f6 : t1);
    r1 = t2;
    r5 = t3;
    r2 = fr + 0x50;
    if (t3 != 0) {
        t4 = (u32)sub_316C94(r0, r1, 0xf8475800, 0xd);
        t5 = xr.r1;
        t6 = xr.r2;
        r2 = t6;
        r3 = 0;
        r0 = (((s32)t5 < (s32)0) ? 0xe0e0c3fd : t4);
        r1 = t5;
        r14 = 0;
        r6 = t4;
        if ((s32)t5 >= (s32)0) {
            t7 = (u32)sub_301288(fr + 0x10, 0x5d4c80, 0, r3);
            t8 = *G<u8>(0x541130);
            r1 = 0;
            r0 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r11 = 0x541130;
            r4 = 0x4cfcb4;
            if (t8 == 0) goto L_36f9b0;
            t9 = (u32)sub_294618(0, 0, 0, r3);
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t9 == 0) goto L_36f9cc;
            *G<u32>(fr + 0x10) = r4;
            t10 = (u32)sub_301214(fr + 0x10);
            t11 = xr.r1;
            r5 = 0xd0a0c3f0;
            r0 = 0xd0a0c3f0;
            r1 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return (xr.r1 = r1, r0);
L_36f9b0:
    *G<u32>(fr + 0x10) = r4;
    t12 = (u32)sub_301214(fr + 0x10);
    t13 = xr.r1;
    return (xr.r1 = t13, 0xe0a0c3f8);
L_36f9cc:
    *G<u8>(*G<u32>(r11 + 4) + 0x80) = 1;
    t15 = (u32)sub_294528(0, 0, 0, r3);
    r1 = t15 >> 0x1f;
    r0 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0x5410cc;
    r9 = 0;
    if ((t15 >> 0x1f) != 0) {
        *G<u8>(*G<u32>(r11 + 4) + 0x80) = r9;
        t17 = *G<u8>(fr + 0x14);
        *G<u32>(fr + 0x10) = r4;
        r5 = r9;
        r9 = r0;
        r0 = t17;
        if (t17 == 0) goto L_36fa44;
        t18 = *G<u32>(fr + 0x18);
        t19 = *G<u8>(t18 + 0x2c);
        r0 = t18;
        r1 = ((t19 == 2) ? 1 : t19);
        if (t19 != 2) {
            t20 = *G<u8>(r0 + 0x2c);
            r1 = ((t20 != 1) ? 0 : t20);
            if (t20 == 1) goto L_36fa50;
        }
        if (r1 == 0) goto L_36fa40;
    L_36fa38:
        t21 = (u32)sub_303398(r0);
        t22 = xr.r1;
        r0 = t21;
        r1 = t22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_36fa40:
        *G<u8>(fr + 0x14) = r5;
    L_36fa44:
        return (xr.r1 = r1, r9);
    L_36fa50:
        t23 = *G<u32>(r0 + 0x28);
        r1 = t23;
        if (t23 == 0) goto L_36fa40;
        t24 = *G<u32>(r10);
        cnd_36fa5c = (r1 & ~t24) == 0;
        r2 = t24;
        r1 = r1 & ~t24;
        if (cnd_36fa5c) goto L_36fa38;
        goto L_36fa40;
    }
    t25 = *G<u32>(r11 + 4);
    *G<u8>(t25 + 0x14d) = 0xe;
    *G<u32>(fr + 0xc) = r5;
    *G<u32>(fr + 8) = r6;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 0) = r8;
    t26 = *G<u32>(fr + 0x1c);
    t28 = (u32)sub_3400BC(t25 + 0x94, t25 + 8, t26, *G<u32>(fr + 0x20), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t28;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t28 != 0) {
        *G<u32>(fr + 0x10) = r4;
        t29 = (u32)sub_301214(fr + 0x10);
        t30 = xr.r1;
        return (xr.r1 = t30, 0);
    }
    *G<u8>(*G<u32>(r11 + 4) + 0x80) = r9;
    t32 = *G<u8>(fr + 0x14);
    *G<u32>(fr + 0x10) = r4;
    r0 = t32;
    r4 = 0xc8a0c001;
    if (t32 == 0) goto L_36fb14;
    t33 = *G<u32>(fr + 0x18);
    t34 = *G<u8>(t33 + 0x2c);
    r0 = t33;
    r1 = ((t34 == 2) ? 1 : t34);
    if (t34 != 2) {
        t35 = *G<u8>(r0 + 0x2c);
        r1 = ((t35 != 1) ? 0 : t35);
        if (t35 == 1) goto L_36fb20;
    }
    if (r1 == 0) goto L_36fb10;
L_36fb08:
    t36 = (u32)sub_303398(r0);
    t37 = xr.r1;
    r0 = t36;
    r1 = t37;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_36fb10:
    *G<u8>(fr + 0x14) = r9;
L_36fb14:
    return (xr.r1 = r1, r4);
L_36fb20:
    t38 = *G<u32>(r0 + 0x28);
    r1 = t38;
    if (t38 == 0) goto L_36fb10;
    t39 = *G<u32>(r10);
    cnd_36fb2c = (r1 & ~t39) == 0;
    r2 = t39;
    r1 = r1 & ~t39;
    if (cnd_36fb2c) goto L_36fb08;
    goto L_36fb10;
}

// 0x36fb64: machine-generated draft
GFUNC(0x36fb64, u32, sub_36FB64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r1 + 0xc);
    *G<u32>(r0) = *G<u32>(r1 + 8);
    *G<u32>(r0 + 4) = t1;
    return r0;
}

// 0x36fb74: machine-generated draft
GFUNC(0x36fb74, u32, sub_36FB74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    *G<u32>(r0 + 0x10) = t1;
    *G<u32>(r0 + 0x14) = t2;
    return r0;
}

// 0x36fb84: machine-generated draft
// not decompiled yet: sub_2A3E40
GFUNC(0x36fb84, u32, sub_36FB84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2A3E40(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(r0);
    t3 = *G<u32>(fr + 4);
    t4 = *G<u32>(fr + 0);
    r4 = r0;
    r1 = t3;
    r2 = 0;
    r3 = t4;
    r14 = 0;
    r0 = t2;
    if ((s32)t2 < (s32)0) {
        t5 = r1;
        t6 = (u32)((s32)(0 - r0) >> 0x1f);
        t7 = ((r3 >= (0 - r0)) ? 0 : 1);
        r2 = (u32)((s32)(0 - r0) >> 0x1f);
        r1 = (t5 - t6) - t7;
        r0 = r3 - (0 - r0);
    } else {
        r2 = (u32)((s32)r0 >> 0x1f);
        r1 = (r1 + (u32)((s32)r0 >> 0x1f)) + (((r0 + r3) < r0) ? 1 : 0);
        r0 = r0 + r3;
    }
    *G<u32>(r4 + 8) = r0;
    *G<u32>(r4 + 0xc) = r1;
    return r0;
}

// 0x36fbd8: machine-generated draft
GFUNC(0x36fbd8, u32, sub_36FBD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0) = 0;
    return r0;
}

// 0x36fc00: machine-generated draft
// not decompiled yet: sub_29D97C, sub_2FF77C, sub_305CD0, sub_3227A0
GFUNC(0x36fc00, u32, sub_36FC00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_36fc00{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0 + 0x14);
    t3 = (u32)sub_3227A0(r1, (u32)((s32)((t2 - t1) + ((t2 - t1) >> 0x1f)) >> 1));
    t5 = *G<u32>(r0 + 0xc);
    t6 = *G<u32>(r0 + 0x10);
    t7 = (u32)sub_2FF77C((t3 + 1) * (u32)((s32)((t2 - t1) + ((t2 - t1) >> 0x1f)) >> 1), 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 8) = t7;
    t8 = t7 + ((t3 + 1) * (u32)((s32)((t2 - t1) + ((t2 - t1) >> 0x1f)) >> 1));
    *G<u32>(r0 + 0x14) = t8;
    t9 = *G<u32>(r0 + 0x18);
    t10 = *G<u32>(r0 + 8);
    *G<u32>(r0 + 0x10) = t9 + t10;
    *G<u32>(r0 + 0xc) = t9 + t10;
    cnd_36fc00 = r2 == 0;
    r4 = r0;
    r7 = r2;
    r5 = t1;
    r9 = r3;
    r6 = (t3 + 1) * (u32)((s32)((t2 - t1) + ((t2 - t1) >> 0x1f)) >> 1);
    r1 = 0;
    r14 = 0;
    r8 = t6 - t5;
    r0 = t9 + t10;
    r2 = t10;
    r3 = 0;
    if (!(cnd_36fc00)) {
        t11 = (u32)sub_29D97C(r4, r7, r9, r3, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t11;
        r3 = 0;
        r14 = 0;
    }
    t12 = (u32)sub_29D97C(r4, r5, r8, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CD0(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x36fca0: machine-generated draft
// not decompiled yet: sub_29D97C, sub_2A546C, sub_2FF77C
GFUNC(0x36fca0, u32, sub_36FCA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_36fca0{};
    t1 = (u32)sub_2A546C(r0);
    *G<u32>(t1) = 0x4cfb60;
    *G<u32>(t1 + 8) = 0;
    *G<u32>(t1 + 0xc) = 0;
    *G<u32>(t1 + 0x10) = 0;
    *G<u32>(t1 + 0x14) = 0;
    *G<u32>(t1 + 0x18) = 0;
    t2 = *G<u32>(r1 + 8);
    t3 = *G<u32>(r1 + 0x14);
    t4 = (u32)sub_2FF77C(t3 - t2, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 + 8) = t4;
    *G<u32>(t1 + 0x14) = t4 + (t3 - t2);
    t5 = *G<u32>(t1 + 0x18);
    t6 = *G<u32>(t1 + 8);
    *G<u32>(t1 + 0x10) = t5 + t6;
    *G<u32>(t1 + 0xc) = t5 + t6;
    cnd_36fca0 = r1 == t1;
    r5 = r1;
    r2 = t6;
    r14 = 0;
    r0 = t1;
    r4 = t1;
    r6 = t3 - t2;
    r3 = 0;
    r1 = 0;
    if (!(cnd_36fca0)) {
        t7 = *G<u32>(r5 + 0xc);
        t9 = (u32)sub_29D97C(r0, t7, *G<u32>(r5 + 0x10) - t7, r3, f0, f1, 0, 0, f2, f3);
        r5 = r5 + 0xc;
        r1 = 0;
        r2 = 0;
        r0 = t9;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x36fd2c: machine-generated draft
// not decompiled yet: sub_2A526C, sub_305CCC, sub_305CD0
GFUNC(0x36fd2c, u32, sub_36FD2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t4{};
    *G<u32>(r0) = 0x4cfb60;
    t2 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_2A526C(r0);
    return sub_305CCC(t4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x36fd58: machine-generated draft
// not decompiled yet: sub_29D97C
GFUNC(0x36fd58, u32, sub_36FD58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t5{};
    if (r1 == r0) return r0;
    t1 = *G<u32>(r0 + 0x18);
    t2 = *G<u32>(r0 + 8);
    *G<u32>(r0 + 0x10) = t1 + t2;
    *G<u32>(r0 + 0xc) = t1 + t2;
    t3 = *G<u32>(r1 + 0xc);
    t5 = (u32)sub_29D97C(r0, t3, *G<u32>(r1 + 0x10) - t3, t2, f0, f1, 0, 0, f2, f3);
    return r0;
}

// 0x36fd9c: machine-generated draft
GFUNC(0x36fd9c, u32, sub_36FD9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r1);
    *G<u32>(r0 + 8) = 0x98;
    *G<u32>(r0 + 4) = 0x36fdcc;
    *G<u32>(r0) = ((t1 == 0) ? 0x80010001 : ((t1 != 0) ? 0x10001 : r3));
    return r0;
}

// 0x36fde4: machine-generated draft
// not decompiled yet: sub_305CD0
GFUNC(0x36fde4, u32, sub_36FDE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t5{}, t7{};
    float t10{}, t11{}, t12{}, t9{};
    bool cnd_36fdf8{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0 + 4);
    r6 = r0;
    r4 = t1;
    r5 = t2;
    if (t1 != t2) {
    L_36fdf8:
        t5 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t12 = xr.s3;
        t11 = xr.s2;
        t10 = xr.s1;
        t9 = xr.s0;
        cnd_36fdf8 = (r4 + 0x44) != r5;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t9;
        f1 = t10;
        f2 = t11;
        f3 = t12;
        r4 = r4 + 0x44;
        if (cnd_36fdf8) goto L_36fdf8;
    }
    t7 = (u32)sub_305CD0(*G<u32>(r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return r6;
}

// 0x36fe24: machine-generated draft
// not decompiled yet: sub_305CD0
GFUNC(0x36fe24, u32, sub_36FE24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t5{}, t7{};
    float t10{}, t11{}, t12{}, t9{};
    bool cnd_36fe38{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0 + 4);
    r6 = r0;
    r4 = t1;
    r5 = t2;
    if (t1 != t2) {
    L_36fe38:
        t5 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t12 = xr.s3;
        t11 = xr.s2;
        t10 = xr.s1;
        t9 = xr.s0;
        cnd_36fe38 = (r4 + 0x98) != r5;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t9;
        f1 = t10;
        f2 = t11;
        f3 = t12;
        r4 = r4 + 0x98;
        if (cnd_36fe38) goto L_36fe38;
    }
    t7 = (u32)sub_305CD0(*G<u32>(r6), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return r6;
}

// 0x36fe64: machine-generated draft
// not decompiled yet: sub_2FF77C
GFUNC(0x36fe64, u32, sub_36FE64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t11{}, t14{}, t17{}, t18{}, t4{}, t5{}, t6{}, t7{};
    u64 t16{}, t3{};
    float t10{}, t12{}, t13{}, t9{};
    bool cnd_36ff1c{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    t1 = *G<u32>(r1 + 4);
    t3 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(t1 - *G<u32>(r1));
    t4 = ((((u32)((s32)(u32)(t3 >> 32) >> 4) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) >= 0x20) ? ((u32)((s32)(u32)(t3 >> 32) >> 4) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) : 0x20);
    t5 = (u32)sub_2FF77C((t4 + (t4 << 2)) << 3, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0) = t5;
    t6 = *G<u32>(r1);
    t7 = *G<u32>(r1 + 4);
    r5 = r1;
    r4 = r0;
    r6 = t4;
    r11 = 0x66666667;
    r2 = 0;
    r3 = t6;
    r12 = t7;
    r14 = 0;
    r1 = 0;
    r0 = t5;
    if (t6 != t7) {
        r7 = 0x4cf924;
        r8 = 0x4cf490;
        r9 = 0x4cea7c;
        r10 = 0x4cf688;
    L_36fed4:
        if (r0 != 0) {
            *G<u32>(r0) = r7;
            *G<u8>(r0 + 4) = *G<u8>(r3 + 4);
            *G<u32>(r0 + 8) = r8;
            t9 = *G<float>(r3 + 0x10);
            t10 = *G<float>(r3 + 0x14);
            *G<float>(r0 + 0x10) = t9;
            *G<float>(r0 + 0x14) = t10;
            t11 = *G<u32>(r3 + 0x18);
            *G<u32>(r0 + 0x18) = t11;
            t12 = *G<float>(r3 + 0x20);
            t13 = *G<float>(r3 + 0x24);
            *G<float>(r0 + 0x20) = t12;
            *G<float>(r0 + 0x24) = t13;
            *G<u32>(r0 + 8) = r9;
            *G<u32>(r0) = r10;
            r14 = t11;
            r1 = r0 + 0x20;
            f0 = t12;
            f1 = t13;
        }
        cnd_36ff1c = (r3 + 0x28) != r12;
        r3 = r3 + 0x28;
        r0 = r0 + 0x28;
        if (cnd_36ff1c) goto L_36fed4;
    }
    t14 = *G<u32>(r5 + 4);
    t16 = (u64)(s64)(s32)r11 * (s64)(s32)(t14 - *G<u32>(r5));
    t17 = *G<u32>(r4);
    t18 = ((u32)((s32)(u32)(t16 >> 32) >> 4) - (u32)((s32)(u32)(t16 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t16 >> 32) >> 4) - (u32)((s32)(u32)(t16 >> 32) >> 0x1f)) << 2);
    *G<u32>(r4 + 8) = t17 + ((r6 + (r6 << 2)) << 3);
    *G<u32>(r4 + 4) = t17 + (t18 << 3);
    return r4;
}

// 0x36ff7c: machine-generated draft
// not decompiled yet: sub_305CD0
GFUNC(0x36ff7c, u32, sub_36FF7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    t2 = (u32)sub_305CD0(*G<u32>(r0), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return r0;
}

// 0x36ff94: machine-generated draft
// not decompiled yet: sub_305CD0
GFUNC(0x36ff94, u32, sub_36FF94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{};
    t2 = (u32)sub_305CD0(*G<u32>(r0), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return r0;
}

// 0x36ffac: machine-generated draft
// not decompiled yet: sub_2B872C, sub_2BED78, sub_2CF270, sub_2CF2D8, sub_2CF330, sub_40F41C
GFUNC(0x36ffac, u32, sub_36FFAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)sub_2BED78(r1);
    t2 = *G<u32>(r0);
    *G<u32>(r0 + 4) = (*G<u32>(r0 + 4) & 0xffffff00) | ((((u32)((s32)t1 >> 0x1f) << 0x1a) | (t1 >> 6)) & 0xff);
    *G<u32>(r0) = (t2 & 0x3ffffff) | ((t1 << 0x1a) & 0xfc000000);
    t4 = (u32)sub_2CF330(r1);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(r0 + 4);
    *G<u32>(r0) = ((t4 << 0x16) & 0x3c00000) | (t5 & 0xfc3fffff);
    *G<u32>(r0 + 4) = t6;
    t7 = (u32)sub_2CF2D8(r1);
    t8 = *G<u32>(r0);
    t9 = *G<u32>(r0 + 4);
    *G<u32>(r0) = ((t7 << 0x11) & 0x3e0000) | (t8 & 0xffc1ffff);
    *G<u32>(r0 + 4) = t9;
    t10 = (u32)sub_2CF270(r1);
    t11 = *G<u32>(r0);
    t12 = *G<u32>(r0 + 4);
    *G<u32>(r0) = ((t10 << 0xc) & 0x1f000) | (t11 & 0xfffe0fff);
    *G<u32>(r0 + 4) = t12;
    t13 = (u32)sub_2B872C(r1);
    t14 = *G<u32>(r0);
    t15 = *G<u32>(r0 + 4);
    *G<u32>(r0) = ((t13 << 6) & 0xfc0) | (t14 & 0xfffff03f);
    *G<u32>(r0 + 4) = t15;
    t16 = (u32)sub_40F41C(r1);
    t17 = *G<u32>(r0);
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4);
    *G<u32>(r0) = (t17 & 0xffffffc0) | (t16 & 0x3f);
    return r0;
}

// 0x3700c0: machine-generated draft
GFUNC(0x3700c0, u32, sub_3700C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    *G<u32>(r0) = t1;
    *G<u32>(r0 + 4) = t2;
    return r0;
}

// 0x3700cc: machine-generated draft
GFUNC(0x3700cc, u32, sub_3700CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r0, 8, 0xffffffff, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x3700dc: machine-generated draft
// not decompiled yet: sub_2A7838
GFUNC(0x3700dc, u32, sub_3700DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r1 + 0x70);
    if (t1 == 0) { *G<u32>(r1 + 0x70) = r2; }
    if (t1 == 0) { *G<u32>(fr + 4) = ((t1 == 0) ? 0x10001 : r1); }
    t2 = ((t1 == 0) ? (fr + 4) : ((t1 != 0) ? 0x8001000e : ((t1 == 0) ? 0x10001 : r1)));
    if (t1 != 0) { *G<u32>(fr + 0) = t2; }
    t3 = (u32)sub_2A7838(r0, ((t1 != 0) ? (fr + 0) : t2));
    return t3;
}

// 0x37011c: machine-generated draft
GFUNC(0x37011c, u32, sub_37011C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(*G<u32>(r0 + 4), 11, r0, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x370130: machine-generated draft
GFUNC(0x370130, u32, sub_370130, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x80) = *G<u32>(r0 + 0x80) - 1;
    return r0;
}

// 0x370140: machine-generated draft
// not decompiled yet: sub_29A358
GFUNC(0x370140, u32, sub_370140, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cfb88;
    t1 = (u32)sub_29A358(r0 + 8, r2, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 + 0x6c) = 0;
    *G<u32>(t1 - 4) = r1;
    *G<u32>(t1 + 0x68) = 0;
    *G<u32>(t1 + 0x74) = 0;
    *G<u32>(t1 + 0x70) = 0;
    *G<u32>(t1 + 0x78) = 0;
    *G<u8>(t1 + 0x7c) = 0;
    return t1 - 8;
}

// 0x370184: machine-generated draft
// not decompiled yet: sub_2A4550
GFUNC(0x370184, u32, sub_370184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t19{}, t2{}, t5{}, t6{}, t7{};
    float t15{}, t16{}, t17{}, t18{};
    bool cnd_370184{}, cnd_3701bc{};
    *G<u32>(r0) = 0x4cfb88;
    t1 = *G<u32>(r0 + 4);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x78); }
    cnd_370184 = (t1 == 0) || (((t1 != 0) ? t2 : r1) == 0);
    r4 = r0;
    r5 = 0;
    r1 = ((t1 != 0) ? t2 : r1);
    r0 = t1;
    if (!(cnd_370184)) {
        t5 = vcallx(r0, 17, r1, r4, *G<u32>(*G<u32>(r0) + 0x44), f0, f1);
        r2 = 0;
        r3 = 0;
        r0 = t5;
        r1 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x78) = r5;
    t6 = *G<u32>(r4 + 4);
    if (t6 != 0) { t7 = *G<u32>(r4 + 0x7c); }
    cnd_3701bc = (t6 == 0) || (((t6 != 0) ? t7 : r1) == 0);
    r0 = t6;
    r5 = 0;
    r1 = ((t6 != 0) ? t7 : r1);
    if (!(cnd_3701bc)) {
        t10 = vcall(r0, 13, r1, r4);
        r2 = 0;
        r3 = 0;
        r0 = t10;
        r1 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x7c) = r5;
    t11 = *G<u32>(0x5aec6c);
    t14 = vcall(t11, 4, r4 + 8, *G<u32>(*G<u32>(t11) + 0x10), r3);
    t18 = xr.s3;
    t17 = xr.s2;
    t16 = xr.s1;
    t15 = xr.s0;
    t19 = (u32)sub_2A4550(r4 + 8, 0, 0, 0, t15, t16, 0, 0, t17, t18);
    return t19 - 8;
}

// 0x37021c: machine-generated draft
// not decompiled yet: sub_36B228
GFUNC(0x37021c, u32, sub_37021C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_36B228(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u8>(t1 + 0x10) = 2;
    *G<u8>(t1 + 0x11) = 0;
    *G<u32>(t1) = 0x4cfbfc;
    return t1;
}

// 0x370244: machine-generated draft
// not decompiled yet: sub_2942C0, sub_2A32EC, sub_2A3E40
GFUNC(0x370244, u32, sub_370244, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r14{};
    u32 t10{}, t13{}, t15{}, t18{}, t22{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t1{}, t11{}, t12{}, t16{}, t17{}, t2{}, t20{}, t21{}, t3{};
    const Frame fr(376, 32);   // 344 bytes of locals, 8 stack arguments
    *G<u32>(fr + 344) = a4;
    *G<u32>(fr + 348) = a5;
    *G<u32>(fr + 352) = a6;
    *G<u32>(fr + 356) = a7;
    *G<u32>(fr + 360) = a8;
    *G<u32>(fr + 364) = a9;
    *G<u32>(fr + 368) = a10;
    *G<u32>(fr + 372) = a11;
    t1 = *G<float>(fr + 0x158);
    t2 = *G<float>(fr + 0x15c);
    t3 = *G<float>(fr + 0x160);
    t4 = *G<u32>(fr + 0x164);
    *G<u32>(r0 + 0xd0) = r1;
    *G<u32>(r0 + 0xd4) = r2;
    *G<float>(r0 + 0xe4) = t1;
    *G<float>(r0 + 0xe8) = t2;
    *G<u32>(r0 + 0xdc) = r3;
    *G<float>(r0 + 0xec) = t3;
    *G<u8>(r0 + 0xf0) = t4;
    t5 = (u32)sub_2A3E40(fr + 0x138, 0, 0, r3, t1, t2, 0, 0, t3, f3);
    t6 = *G<u32>(fr + 0x138);
    t7 = *G<u32>(fr + 0x13c);
    *G<u32>(r0 + 0xf8) = t6;
    *G<u32>(r0 + 0xfc) = t7;
    *G<u32>(fr + 0x130) = 0;
    *G<u32>(fr + 0x134) = 0;
    t8 = (u32)sub_2942C0(fr + 0, 0, 0, 0);
    r4 = r0;
    r1 = t8 & 0x80000000;
    r2 = 0x4b6c30;
    r3 = 0;
    r14 = 0;
    r0 = 0x4ce5bc;
    if (!((s32)(t8 & 0x80000000) < 0)) {
        t9 = *G<u32>(fr + 4);
        if (t9 == 0xc8) { t10 = *G<u32>(fr + 0); }
        r1 = ((t9 == 0xc8) ? t10 : t9);
        if ((t9 == 0xc8) && (((t9 == 0xc8) ? t10 : t9) == 1)) goto L_3702fc;
    }
    t11 = *G<float>(r2 + 0x10);
    t12 = *G<float>(r2 + 0x14);
    *G<u32>(fr + 0x140) = r0;
    *G<float>(fr + 0x144) = t11;
    *G<float>(fr + 0x148) = t12;
    *G<u32>(fr + 0x14c) = 0x370368;
    t13 = (u32)sub_2A32EC(r4, fr + 0x140, 0, fr + 0x144, t11, t12, 0, 0, f2, f3);
    return t13;
L_3702fc:
    t15 = *G<u32>(r4 + 0xe4);
    r1 = fr + 0x140;
    if (t15 != 0) {
        t16 = *G<float>(r2);
        t17 = *G<float>(r2 + 4);
        *G<u32>(fr + 0x140) = r0;
        *G<float>(fr + 0x144) = t16;
        *G<float>(fr + 0x148) = t17;
        *G<u32>(fr + 0x14c) = 0x370368;
        t18 = (u32)sub_2A32EC(r4, r1, 0, fr + 0x144, t16, t17, 0, 0, f2, f3);
        return t18;
    }
    t20 = *G<float>(r2 + 8);
    t21 = *G<float>(r2 + 0xc);
    *G<u32>(fr + 0x140) = r0;
    *G<float>(fr + 0x144) = t20;
    *G<float>(fr + 0x148) = t21;
    *G<u32>(fr + 0x14c) = 0x370368;
    t22 = (u32)sub_2A32EC(r4, r1, 0, fr + 0x144, t20, t21, 0, 0, f2, f3);
    return t22;
}

// 0x37036c: machine-generated draft
// not decompiled yet: sub_100708, sub_294224, sub_294234, sub_2942C0, sub_29F054, sub_2A32EC, sub_2A3E40, sub_2A51B4, sub_2A5208, sub_2A7838, sub_2FF778, sub_337098, sub_38ABE0, sub_392030, sub_3920E4

// 0x370690: machine-generated draft
// not decompiled yet: sub_294234, sub_2A32EC, sub_2A3E1C, sub_2A5628, sub_2A7838, sub_3462C0
GFUNC(0x370690, u32, sub_370690, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    t3 = *G<u32>(r0 + 0xd0);
    t5 = (u32)sub_2A5628(*G<u32>(((t1 != 0) ? t2 : 0) + 0xc), t3);
    r1 = t3;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u32>(r4 + 0xdc);
        t8 = (u32)sub_3462C0(t6, r4 + 0x60, *G<u32>(t6 + 0x70), r3, f0, f1, 0, 0, f2, f3);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 == 0) goto L_37071c;
        t9 = *G<u32>(0x4b6c68);
        t10 = *G<u32>(0x4b6c6c);
        *G<u32>(fr + 0xc) = 0x37074c;
        *G<u32>(fr + 0) = 0x4ce5bc;
        *G<u32>(fr + 4) = t9;
        *G<u32>(fr + 8) = t10;
        t11 = (u32)sub_2A32EC(r4, fr + 0, 0, t10, f0, f1, 0, 0, f2, f3);
        return t11;
    }
    return sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
L_37071c:
    *G<u32>(fr + 0xc) = 0x8001000d;
    t13 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t14 = (u32)sub_294234(r4, t13, 0, 0, f0, f1, 0, 0, f2, f3);
    return t14;
}

// 0x370758: machine-generated draft
// not decompiled yet: sub_100604, sub_294234, sub_29D498, sub_29D4AC, sub_2A32EC, sub_2A3E1C, sub_2A3E24, sub_2A5628, sub_2A7838, sub_301278, sub_3218EC
GFUNC(0x370758, u32, sub_370758, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_370894{}, cnd_3708ac{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(r0 + 0xd0);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 != 0) ? t3 : t2) + 0xc), t1);
    r8 = r0;
    r1 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u8>(r8 + 0x6c);
        t7 = (((t6 != 2) && (t6 != 3)) ? (t6 == 4) : ((t6 == 2) || (t6 == 3)));
        r0 = t6;
        if (t7 != 0) goto L_3707c0;
        t8 = (u32)sub_2A3E24(r8, 0xfa, 0, r3, f0, f1, 0, 0, f2, f3);
        return t8;
    }
    t9 = (u32)sub_2A3E1C(r8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return t9;
L_3707c0:
    t10 = *G<u32>(r8 + 0x94);
    t11 = *G<u32>(r8 + 0x98);
    t12 = *G<u32>(r8 + 0x9c);
    *G<u32>(fr + 0xc) = t10;
    *G<u32>(fr + 0x10) = t11;
    *G<u32>(fr + 0x14) = t12;
    *G<u32>(fr + 0x18) = 0x80680006;
    t13 = (u32)sub_2A7838(fr + 0x1c, fr + 0x18);
    t14 = *G<u32>(fr + 0xc);
    t15 = *G<u32>(t13);
    r0 = t15;
    r3 = 0;
    r1 = t14;
    r2 = 0;
    r14 = 0;
    r10 = 0x4b6c30;
    r9 = 0x4ce5bc;
    if (t14 == t15) {
        t16 = *G<u32>(r10 + 0x10);
        t17 = *G<u32>(r10 + 0x14);
        *G<u32>(fr + 0x34) = 0x370958;
        *G<u32>(fr + 0x28) = r9;
        *G<u32>(fr + 0x2c) = t16;
        *G<u32>(fr + 0x30) = t17;
        r2 = t16;
        r3 = t17;
        r0 = r8;
        r1 = fr + 0x28;
    } else {
        t18 = (u32)sub_301278(fr + 0xc);
        r0 = t18;
        r14 = 0;
        if (t18 == 0) goto L_3708d8;
        t19 = (u32)sub_29D4AC(r8 + 0x108, fr + 8, 0, r3, f0, f1);
        t21 = (u32)sub_3218EC(*G<u32>(fr + 8), 0, 0);
        r11 = 0x16;
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 0;
        r5 = 0;
        r7 = 0;
        r4 = 0;
        if ((s32)t21 > (s32)0) {
            goto L_370870;
        L_370868:
            if (r6 == 2) goto L_370884;
        L_370870:
            t23 = *G<u8>(*G<u32>(fr + 8) + r4);
            r0 = t23;
            r6 = ((t23 == 0x3a) ? (r6 + 1) : r6);
            goto L_3708ac;
        L_370884:
            t24 = *G<u32>(fr + 8);
            t25 = *G<u8>(t24 + r4);
            r0 = t24;
            r1 = t25;
            if (t25 == 0x5f) {
                cnd_370894 = (r5 + 1) == 1;
                r7 = (((r5 + 1) == 1) ? (r0 + r4) : r7);
                r5 = r5 + 1;
                if (!(cnd_370894)) {
                    if (r5 == 2) goto L_3708ec;
                }
            }
        L_3708ac:
            t27 = (u32)sub_3218EC(*G<u32>(fr + 8), 0, r2);
            cnd_3708ac = (s32)t27 > (s32)(r4 + 1);
            r0 = t27;
            r4 = r4 + 1;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (cnd_3708ac) goto L_370868;
        }
        t29 = (u32)sub_29D498(*G<u32>(fr + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t29;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_3708cc:
        t30 = *G<u8>(r8 + 0xf0);
        r0 = t30;
        if (t30 == 0) goto L_37091c;
    L_3708d8:
        t31 = (u32)sub_294234(r8, fr + 0xc, 0, 0, f0, f1, 0, 0, f2, f3);
        return t31;
    L_3708ec:
        t32 = *G<u32>(fr + 8);
        *G<u8>(t32 + r4) = 0;
        t33 = (u32)sub_100604(r7 + 1, t32, r2, r3);
        t35 = (u32)sub_29D498(*G<u32>(fr + 8), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t35;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t33;
        if ((s32)r11 <= (s32)t33) goto L_3708d8;
        goto L_3708cc;
    L_37091c:
        t36 = *G<u32>(r10 + 0x30);
        t37 = *G<u32>(r10 + 0x34);
        *G<u32>(fr + 0x28) = r9;
        *G<u32>(fr + 0x2c) = t36;
        *G<u32>(fr + 0x30) = t37;
        *G<u32>(fr + 0x34) = 0x370958;
        r10 = r10 + 0x30;
        r4 = fr + 0x2c;
        r0 = r8;
        r2 = t37;
        r3 = 0x370958;
        r1 = fr + 0x28;
    }
    t38 = (u32)sub_2A32EC(r0, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    return t38;
}

// 0x37095c: machine-generated draft
// not decompiled yet: sub_294234, sub_2A3E1C, sub_2A3E24, sub_2A5628, sub_2A7838, sub_301278
GFUNC(0x37095c, u32, sub_37095C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0xd0);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 != 0) ? t3 : t2) + 0xc), t1);
    r4 = r0;
    r1 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u8>(r4 + 0x6c);
        t7 = (((t6 != 2) && (t6 != 3)) ? (t6 == 4) : ((t6 == 2) || (t6 == 3)));
        r0 = t6;
        if (t7 != 0) goto L_3709c4;
        return sub_2A3E24(r4, 0xfa, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    return sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
L_3709c4:
    t8 = *G<u32>(r4 + 0x94);
    t9 = *G<u32>(r4 + 0x98);
    t10 = *G<u32>(r4 + 0x9c);
    *G<u32>(fr + 0) = t8;
    *G<u32>(fr + 4) = t9;
    *G<u32>(fr + 8) = t10;
    t11 = (u32)sub_301278(fr + 0);
    r0 = t11;
    r1 = t9;
    r2 = t10;
    r14 = 0;
    if (t11 != 0) {
        *G<u32>(fr + 0x18) = 0x8068000d;
        t12 = (u32)sub_2A7838(fr + 0xc, fr + 0x18);
        t13 = (u32)sub_294234(r4, t12, 0, 0, f0, f1, 0, 0, f2, f3);
        return t13;
    }
    t14 = *G<u32>(r4 + 0x94);
    t15 = *G<u32>(r4 + 0x98);
    t16 = *G<u32>(r4 + 0x9c);
    *G<u32>(fr + 0xc) = t14;
    *G<u32>(fr + 0x10) = t15;
    *G<u32>(fr + 0x14) = t16;
    t17 = (u32)sub_294234(r4, fr + 0xc, 0, 0, f0, f1, 0, 0, f2, f3);
    return t17;
}

// 0x370a38: machine-generated draft
// not decompiled yet: sub_294234, sub_2A32EC, sub_2A3E1C, sub_2A3E24, sub_2A3E40, sub_2A5628, sub_2A7838, sub_31DDA8, sub_3204C0, sub_3923C4
GFUNC(0x370a38, u32, sub_370A38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t6{}, t7{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_31DDA8(fr + 0, 0, r2, r3);
    r6 = 0;
    r4 = r0;
    r5 = r0 + 0xd8;
    r1 = t1 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if ((t1 >> 0x1f) == 0) {
        t2 = *G<u32>(fr + 0);
        *G<u32>(r5) = t2;
        r1 = t2;
        r0 = 0;
    }
    if ((r0 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t6 = os_clear(*G<u32>(r4 + 0xd8));
    if ((t6 >> 0x1f) != 0) { t7 = (u32)sub_3204C0(t6, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t9 = *G<u32>(r4 + 0xd4);
    *G<u32>(fr + 0) = r6;
    t10 = (u32)sub_3923C4(r4 + 0xd8, t9, fr + 4, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r1 = t10;
    r0 = t10 & 0x80000000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (((s32)(t10 & 0x80000000) < 0)) goto L_370b04;
    t11 = *G<u32>(0x4b6c48);
    t12 = *G<u32>(0x4b6c4c);
    *G<u32>(fr + 0x2c) = 0x370c08;
    *G<u32>(fr + 0x28) = t12;
    *G<u32>(fr + 0x24) = t11;
    *G<u32>(fr + 0x20) = 0x4ce5bc;
    t13 = (u32)sub_2A32EC(r4, fr + 0x20, 0, t11, f0, f1, 0, 0, f2, f3);
    t14 = xr.r1;
    r2 = 0;
    r0 = t13;
    r1 = t14;
    r3 = 0;
    r14 = 0;
L_370afc:
    return r0;
L_370b04:
    r0 = 0xc8a0c7f0;
    if (r1 == 0xc8a0c7f0) {
        t15 = *G<u32>(r4 + 0xd0);
        t16 = *G<u32>(0x5d4c54);
        if (t16 != 0) { t17 = *G<u32>(t16 + 0xc); }
        t19 = (u32)sub_2A5628(*G<u32>(((t16 == 0) ? r6 : ((t16 != 0) ? t17 : t16)) + 0xc), t15);
        r0 = t19;
        r1 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t19 != 0) {
            t20 = *G<u8>(0x54cc6e);
            r0 = t20;
            r5 = 0x8001000b;
            if (t20 == 0) goto L_370b64;
            goto L_370b90;
        }
        t21 = (u32)sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        return t21;
    L_370b64:
        t22 = *G<u32>(r4 + 0xec);
        r0 = t22;
        if ((t22 + 1) == 0) goto L_370bb4;
        t23 = (u32)sub_2A3E40(fr + 0x20, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t24 = *G<u32>(r4 + 0xf8);
        t25 = *G<u32>(fr + 0x20);
        t26 = *G<u32>(r4 + 0xec);
        r0 = t25 - t24;
        r1 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t26 > (s32)(t25 - t24)) goto L_370bb4;
    L_370b90:
        *G<u32>(fr + 0) = r5;
        t27 = (u32)sub_2A7838(fr + 0x1c, fr + 0);
        t28 = (u32)sub_294234(r4, t27, 0, 0, f0, f1, 0, 0, f2, f3);
        return t28;
    L_370bb4:
        t29 = (u32)sub_2A3E24(r4, 0xfa, 0, r3, f0, f1, 0, 0, f2, f3);
        t30 = *G<u32>(r4 + 0xd8);
        r1 = 0;
        r0 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 0xd8;
        if (t30 == 0) goto L_370afc;
        t31 = os_close(r0);
        *G<u32>(r4) = r6;
        return t31;
    }
    *G<u32>(fr + 0) = 0x8001000c;
    t32 = (u32)sub_2A7838(fr + 0x1c, fr + 0);
    t33 = (u32)sub_294234(r4, t32, 0, 0, f0, f1, 0, 0, f2, f3);
    return t33;
}

// 0x370c24: machine-generated draft
// not decompiled yet: sub_149970, sub_294234, sub_2A32EC, sub_2A3E1C, sub_2A3E24, sub_2A3E40, sub_2A5628, sub_2A7838, sub_31DDA8, sub_3204C0, sub_3922A0
GFUNC(0x370c24, u32, sub_370C24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t5{}, t8{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    t1 = *G<u32>(0x370e00);
    t2 = *G<u32>(0x370e04);
    *G<u32>(fr + 0x14) = t1;
    *G<u32>(fr + 0x18) = t2;
    *G<u32>(fr + 0) = 0;
    t3 = (u32)sub_31DDA8(fr + 0, 0, t2, r3);
    r6 = 0;
    r4 = r0;
    r2 = 0;
    r1 = t3 >> 0x1f;
    r5 = r0 + 0xd8;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if ((t3 >> 0x1f) == 0) {
        t4 = *G<u32>(fr + 0);
        *G<u32>(r5) = t4;
        r1 = t4;
        r0 = 0;
    }
    if ((r0 >> 0x1f) != 0) { t5 = (u32)sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t8 = os_clear(*G<u32>(r4 + 0xd8));
    if ((t8 >> 0x1f) != 0) { t9 = (u32)sub_3204C0(t8, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t12 = (u32)sub_149970(fr + 8, *G<u32>(r4 + 0xe4), 8);
    t13 = *G<u32>(r4 + 0xd4);
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t14 = (u32)sub_3922A0(r4 + 0xd8, t13, fr + 8, fr + 0x14, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r1 = t14 & 0x80000000;
    r0 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (((s32)(t14 & 0x80000000) < 0)) goto L_370d00;
    t15 = *G<u32>(0x4b6c50);
    t16 = *G<u32>(0x4b6c54);
    *G<u32>(fr + 0x2c) = 0x370e04;
    *G<u32>(fr + 0x20) = 0x4ce5bc;
    *G<u32>(fr + 0x24) = t15;
    *G<u32>(fr + 0x28) = t16;
    t17 = (u32)sub_2A32EC(r4, fr + 0x20, 0, t16, f0, f1, 0, 0, f2, f3);
    t18 = xr.r1;
    r3 = 0;
    r0 = t17;
    r1 = t18;
    r2 = 0;
    r14 = 0;
L_370cf8:
    return r0;
L_370d00:
    r1 = 0xc8a0c7f0;
    if (r0 == 0xc8a0c7f0) {
        t19 = *G<u32>(r4 + 0xd0);
        t20 = *G<u32>(0x5d4c54);
        if (t20 != 0) { t21 = *G<u32>(t20 + 0xc); }
        t23 = (u32)sub_2A5628(*G<u32>(((t20 == 0) ? r6 : ((t20 != 0) ? t21 : t20)) + 0xc), t19);
        r0 = t23;
        r1 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t23 != 0) {
            t24 = *G<u8>(0x54cc6e);
            r0 = t24;
            r5 = 0x8001000b;
            if (t24 == 0) goto L_370d60;
            goto L_370d8c;
        }
        t25 = (u32)sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        return t25;
    L_370d60:
        t26 = *G<u32>(r4 + 0xec);
        r0 = t26;
        if ((t26 + 1) == 0) goto L_370db0;
        t27 = (u32)sub_2A3E40(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t28 = *G<u32>(r4 + 0xf8);
        t29 = *G<u32>(fr + 0);
        t30 = *G<u32>(r4 + 0xec);
        r0 = t29 - t28;
        r1 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t30 > (s32)(t29 - t28)) goto L_370db0;
    L_370d8c:
        *G<u32>(fr + 0) = r5;
        t31 = (u32)sub_2A7838(fr + 0x1c, fr + 0);
        t32 = (u32)sub_294234(r4, t31, 0, 0, f0, f1, 0, 0, f2, f3);
        return t32;
    L_370db0:
        t33 = (u32)sub_2A3E24(r4, 0xfa, 0, r3, f0, f1, 0, 0, f2, f3);
        t34 = *G<u32>(r4 + 0xd8);
        r1 = 0;
        r0 = t34;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 0xd8;
        if (t34 == 0) goto L_370cf8;
        t35 = os_close(r0);
        *G<u32>(r4) = r6;
        return t35;
    }
    *G<u32>(fr + 0) = 0x8001000c;
    t36 = (u32)sub_2A7838(fr + 0x1c, fr + 0);
    t37 = (u32)sub_294234(r4, t36, 0, 0, f0, f1, 0, 0, f2, f3);
    return t37;
}

// 0x370e24: machine-generated draft
// not decompiled yet: sub_294234, sub_2942C0, sub_2A32EC, sub_2A3E1C, sub_2A3E24, sub_2A3E40, sub_2A5628, sub_2A7838, sub_2CCFA4, sub_31EC7C, sub_3204C0
GFUNC(0x370e24, u32, sub_370E24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t41{}, t42{}, t43{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_370ed0{}, cnd_370ee0{};
    const Frame fr(352);   // 352 bytes of locals
    t1 = *G<u32>(r0 + 0xd0);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    t5 = (u32)sub_2A5628(*G<u32>(((t2 == 0) ? 0 : ((t2 != 0) ? t3 : t2)) + 0xc), t1);
    r4 = r0;
    r6 = 0;
    r1 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u8>(0x54cc6e);
        r0 = t6;
        r7 = 0x8001000b;
        if (t6 == 0) goto L_370e84;
        goto L_370f40;
    }
    return sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
L_370e84:
    t7 = *G<u32>(r4 + 0xd8);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = t7;
    t8 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t8 >> 0x1f) != 0) { t9 = (u32)sub_3204C0(t8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t8 >> 0x1f) != 0) { t10 = xr.r1; }
    r2 = 0;
    r0 = 0xff800000;
    r1 = (((t8 >> 0x1f) != 0) ? t10 : (t8 >> 0x1f));
    r3 = 0;
    r14 = 0;
    r5 = t8;
    if (0xff800000 != (t8 << 0x16)) {
        t11 = (u32)sub_2CCFA4(0, 0, 0, r3);
        r0 = t11;
        r1 = t11 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (!((s32)(t11 & 0x80000000) < 0)) goto L_370fb4;
        cnd_370ed0 = ((r0 << 0x16) >> 0x16) == 0x104;
        r0 = (r0 << 0x16) >> 0x16;
        if (cnd_370ed0) goto L_370f64;
        cnd_370ee0 = (r0 - 0x100) == 5;
        r0 = r0 - 0x105;
        if (cnd_370ee0) goto L_370f8c;
        *G<u32>(fr + 0xc) = 0x80680003;
        t12 = (u32)sub_2A7838(fr + 0, fr + 0xc);
        t13 = (u32)sub_294234(r4, t12, 0, 0, f0, f1, 0, 0, f2, f3);
        return t13;
    }
    t14 = *G<u32>(r4 + 0xec);
    r0 = t14;
    if ((t14 + 1) == 0) goto L_371090;
    t15 = (u32)sub_2A3E40(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t16 = *G<u32>(r4 + 0xf8);
    t17 = *G<u32>(fr + 0);
    t18 = *G<u32>(r4 + 0xec);
    r0 = t17 - t16;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t18 > (s32)(t17 - t16)) goto L_371090;
L_370f40:
    *G<u32>(fr + 0xc) = r7;
    t19 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t20 = (u32)sub_294234(r4, t19, 0, 0, f0, f1, 0, 0, f2, f3);
    return t20;
L_370f64:
    *G<u32>(fr + 0xc) = 0x80680004;
    t21 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t22 = (u32)sub_294234(r4, t21, 0, 0, f0, f1, 0, 0, f2, f3);
    return t22;
L_370f8c:
    *G<u32>(fr + 0xc) = 0x80680005;
    t23 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t24 = (u32)sub_294234(r4, t23, 0, 0, f0, f1, 0, 0, f2, f3);
    return t24;
L_370fb4:
    *G<u32>(fr + 0x130) = 0;
    *G<u32>(fr + 0x134) = 0;
    t25 = (u32)sub_2942C0(fr + 0, 0, 0, r3);
    t26 = *G<u32>(r4 + 0xdc);
    *G<u32>(t26 + 0xb0) = *G<u32>(fr + 4);
    t28 = *G<u32>(r4 + 0xdc);
    *G<u32>(t28 + 0xac) = *G<u32>(fr + 0);
    t30 = *G<u32>(fr + 4);
    if (t30 == 0xc8) { t31 = *G<u32>(fr + 0); }
    r0 = ((t30 == 0xc8) ? t31 : t30);
    r2 = 0;
    r1 = t28;
    r3 = 0;
    r14 = 0;
    if (!((t30 == 0xc8) && (((t30 == 0xc8) ? t31 : t30) == 1))) {
        *G<u32>(fr + 0x144) = 0x80680001;
        t32 = (u32)sub_2A7838(fr + 0x138, fr + 0x144);
        t33 = (u32)sub_294234(r4, t32, 0, 0, f0, f1, 0, 0, f2, f3);
        return t33;
    }
    t34 = *G<u32>(r4 + 0xd8);
    r0 = t34;
    r5 = r4 + 0xd8;
    if (t34 != 0) {
        t35 = os_close(r0);
        *G<u32>(r5) = r6;
        r0 = t35;
    }
    t36 = *G<u32>(r4 + 0xe4);
    r0 = 0x4ce5bc;
    r12 = 0x4b6c30;
    r1 = fr + 0;
    if (t36 != 0) {
        t37 = *G<u32>(r12);
        t38 = *G<u32>(r12 + 4);
        *G<u32>(fr + 0) = r0;
        *G<u32>(fr + 4) = t37;
        *G<u32>(fr + 8) = t38;
        *G<u32>(fr + 0xc) = 0x3710cc;
        t39 = (u32)sub_2A32EC(r4, r1, 0, t38, f0, f1, 0, 0, f2, f3);
        return t39;
    }
    t41 = *G<u32>(r12 + 8);
    t42 = *G<u32>(r12 + 0xc);
    *G<u32>(fr + 0xc) = 0x3710cc;
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = t41;
    *G<u32>(fr + 8) = t42;
    t43 = (u32)sub_2A32EC(r4, r1, 0, 0x3710cc, f0, f1, 0, 0, f2, f3);
    return t43;
L_371090:
    return sub_2A3E24(r4, 0xfa, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x3710d0: machine-generated draft
// not decompiled yet: sub_294234, sub_2A32EC, sub_2A3E1C, sub_2A3E24, sub_2A3E40, sub_2A5628, sub_2A7838, sub_2CCFA4, sub_31EC7C, sub_3204C0, sub_3216CC, sub_39222C
GFUNC(0x3710d0, u32, sub_3710D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t36{}, t38{}, t39{}, t40{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_371178{}, cnd_371188{};
    const Frame fr(456);   // 456 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    t3 = *G<u32>(r0 + 0xd0);
    t5 = (u32)sub_2A5628(*G<u32>(((t1 != 0) ? t2 : 0) + 0xc), t3);
    r1 = t3;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = *G<u8>(0x54cc6e);
        r0 = t6;
        r6 = 0x8001000b;
        if (t6 == 0) goto L_37112c;
        goto L_3711e8;
    }
    return sub_2A3E1C(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
L_37112c:
    t7 = *G<u32>(r4 + 0xd8);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = t7;
    t8 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t8 >> 0x1f) != 0) { t9 = (u32)sub_3204C0(t8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t8 >> 0x1f) != 0) { t10 = xr.r1; }
    r2 = 0;
    r0 = 0xff800000;
    r1 = (((t8 >> 0x1f) != 0) ? t10 : (t8 >> 0x1f));
    r3 = 0;
    r14 = 0;
    r5 = t8;
    if (0xff800000 != (t8 << 0x16)) {
        t11 = (u32)sub_2CCFA4(0, 0, 0, r3);
        r0 = t11;
        r1 = t11 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (!((s32)(t11 & 0x80000000) < 0)) goto L_37125c;
        cnd_371178 = ((r0 << 0x16) >> 0x16) == 0x104;
        r0 = (r0 << 0x16) >> 0x16;
        if (cnd_371178) goto L_37120c;
        cnd_371188 = (r0 - 0x100) == 5;
        r0 = r0 - 0x105;
        if (cnd_371188) goto L_371234;
        *G<u32>(fr + 0xc) = 0x80680003;
        t12 = (u32)sub_2A7838(fr + 0, fr + 0xc);
        t13 = (u32)sub_294234(r4, t12, 0, 0, f0, f1, 0, 0, f2, f3);
        return t13;
    }
    t14 = *G<u32>(r4 + 0xec);
    r0 = t14;
    if ((t14 + 1) == 0) goto L_37131c;
    t15 = (u32)sub_2A3E40(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t16 = *G<u32>(r4 + 0xf8);
    t17 = *G<u32>(fr + 0);
    t18 = *G<u32>(r4 + 0xec);
    r0 = t17 - t16;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t18 > (s32)(t17 - t16)) goto L_37131c;
L_3711e8:
    *G<u32>(fr + 0xc) = r6;
    t19 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t20 = (u32)sub_294234(r4, t19, 0, 0, f0, f1, 0, 0, f2, f3);
    return t20;
L_37120c:
    *G<u32>(fr + 0xc) = 0x80680004;
    t21 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t22 = (u32)sub_294234(r4, t21, 0, 0, f0, f1, 0, 0, f2, f3);
    return t22;
L_371234:
    *G<u32>(fr + 0xc) = 0x80680005;
    t23 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t24 = (u32)sub_294234(r4, t23, 0, 0, f0, f1, 0, 0, f2, f3);
    return t24;
L_37125c:
    *G<u32>(fr + 0x190) = 0;
    *G<u32>(fr + 0x194) = 0;
    t25 = (u32)sub_39222C(fr + 0, 0, 0, r3);
    t26 = *G<u32>(r4 + 0xdc);
    *G<u32>(t26 + 0xb0) = *G<u32>(fr + 4);
    t28 = *G<u32>(r4 + 0xdc);
    t29 = *G<u32>(fr + 0);
    *G<u32>(t28 + 0xac) = t29;
    t30 = *G<u32>(fr + 4);
    if (t30 == 0xc8) { t31 = *G<u32>(fr + 0); }
    r0 = t29;
    r2 = 0;
    r1 = ((t30 == 0xc8) ? t31 : t30);
    r3 = 0;
    r14 = 0;
    if (!((t30 == 0xc8) && (((t30 == 0xc8) ? t31 : t30) == 7))) {
        *G<u32>(*G<u32>(r4 + 0xdc) + 0xac) = r0 + 0xfa0;
        *G<u32>(fr + 0x1b4) = 0x80680001;
        t33 = (u32)sub_2A7838(fr + 0x1a8, fr + 0x1b4);
        t34 = (u32)sub_294234(r4, t33, 0, 0, f0, f1, 0, 0, f2, f3);
        return t34;
    }
    t36 = (u32)sub_3216CC(*G<u32>(r4 + 0xe8), fr + 0x88, 0x100, r3);
    t38 = *G<u32>(0x4b6c38);
    t39 = *G<u32>(0x4b6c3c);
    *G<u32>(fr + 0x1a4) = 0x371358;
    *G<u32>(fr + 0x1a0) = t39;
    *G<u32>(fr + 0x19c) = t38;
    *G<u32>(fr + 0x198) = 0x4ce5bc;
    t40 = (u32)sub_2A32EC(r4, fr + 0x198, 0, t38, f0, f1, 0, 0, f2, f3);
    return t40;
L_37131c:
    return sub_2A3E24(r4, 0xfa, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x37135c: machine-generated draft
// not decompiled yet: sub_2A3428, sub_2A51B4, sub_2CD348
GFUNC(0x37135c, u32, sub_37135C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_2A3428(r0, fr + 0);
    *G<u32>(t1) = 0x4cfc18;
    t2 = (u32)sub_2CD348(t1 + 0x60, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(t2 + 0x70) = 0;
    *G<u32>(t2 + 0x74) = 0;
    *G<u32>(t2 + 0x78) = 0;
    *G<u32>(t2 + 0x7c) = 0;
    *G<u32>(t2 + 0x80) = 0;
    *G<u32>(t2 + 0x84) = 0;
    *G<u32>(t2 + 0x88) = 0;
    *G<u32>(t2 + 0x8c) = 0;
    *G<u8>(t2 + 0x90) = 0;
    *G<u32>(t2 + 0x98) = 0;
    *G<u32>(t2 + 0x9c) = 0;
    *G<u32>(t2 + 0xa4) = 0;
    *G<u32>(t2 + 0xa0) = 0x4ce6a0;
    t4 = (u32)sub_2A51B4(t2 + 0xa8, t2 + 0x98, 0, 0, 0.0f, 0.0f);
    return t4 - 0x108;
}

// 0x3713d4: machine-generated draft
// not decompiled yet: sub_305CCC, sub_3713E4
GFUNC(0x3713d4, u32, sub_3713D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_3713E4(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x3713e4: machine-generated draft
// not decompiled yet: sub_2A32DC, sub_2A74F4, sub_2CD1D0
GFUNC(0x3713e4, u32, sub_3713E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t4{}, t7{}, t8{}, t9{};
    float t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{};
    *G<u32>(r0) = 0x4cfc18;
    t1 = *G<u32>(0x59ea5c);
    r6 = r0;
    r4 = 0;
    r5 = 0x59ea5c;
    r7 = 0;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0, f1, 0, 0, f2, f3);
        t19 = xr.s3;
        t18 = xr.s2;
        t17 = xr.s1;
        t16 = xr.s0;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t16;
        f1 = t17;
        f2 = t18;
        f3 = t19;
    }
    *G<u32>(r5) = r7;
    if (r4 != 0) {
        t7 = vcall(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3);
        t23 = xr.s3;
        t22 = xr.s2;
        t21 = xr.s1;
        t20 = xr.s0;
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t20;
        f1 = t21;
        f2 = t22;
        f3 = t23;
    }
    t8 = (u32)sub_2A74F4(r6 + 0x108, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t9 = *G<u32>(t8 - 4);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t8 - 8;
    if (t9 != 0) {
        t12 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t27 = xr.s3;
        t26 = xr.s2;
        t25 = xr.s1;
        t24 = xr.s0;
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t24;
        f1 = t25;
        f2 = t26;
        f3 = t27;
    }
    t13 = *G<u32>(r4 - 0x28);
    r0 = t13;
    r4 = r4 - 0x28;
    if (t13 != 0) {
        t14 = os_close(r0);
        *G<u32>(r4) = r7;
        r0 = t14;
    }
    t15 = (u32)sub_2CD1D0(r4 - 0x78, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_2A32DC(t15 - 0x60);
}

// 0x371488: machine-generated draft
// not decompiled yet: sub_2A4FF0, sub_2A7B84, sub_2A7BD4, sub_3218EC, sub_3714F0
GFUNC(0x371488, u32, sub_371488, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2A7B84(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_3218EC(r2, 0, 0);
    t3 = (u32)sub_2A7BD4(fr + 0, r2, t2, 0xffffffff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_3714F0(r0, r1, fr + 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2A4FF0(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t4;
}

// 0x3714f0: machine-generated draft
// not decompiled yet: sub_2A368C, sub_303398, sub_3033BC, sub_410DD4
GFUNC(0x3714f0, u32, sub_3714F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_37153c{}, cnd_371564{}, cnd_3715cc{};
    t1 = *G<u8>(r0 + 0x68);
    r6 = r0 + 0x3c;
    r4 = r1;
    r8 = r2;
    r5 = r0;
    r9 = r3;
    r7 = (r0 & 0xffffff00) | 1;
    r10 = 0x5410cc;
    r1 = t1;
    r2 = r0 & 0xffffff00;
    r0 = r0 + 0x3c;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_371550;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_371550;
        t4 = *G<u32>(r10);
        cnd_37153c = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_37153c) goto L_371550;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_371550:
    t7 = *G<u32>(r5 + 0x14);
    t8 = *G<u32>(t7 + 4);
    r1 = t7;
    r2 = t7;
    r0 = t8;
    if (t8 != 0) {
    L_371564:
        t9 = *G<u32>(r0 + 0x10);
        if (t9 >= r4) { t10 = *G<u32>(r0 + 8); }
        if (t9 < r4) { t11 = *G<u32>(((t9 >= r4) ? t10 : r0) + 0xc); }
        cnd_371564 = ((t9 < r4) ? t11 : ((t9 >= r4) ? t10 : r0)) != 0;
        r3 = t9;
        r1 = ((t9 >= r4) ? r0 : r1);
        r0 = ((t9 < r4) ? t11 : ((t9 >= r4) ? t10 : r0));
        if (cnd_371564) goto L_371564;
    }
    if (r1 != r2) {
        t12 = *G<u32>(r1 + 0x10);
        r0 = t12;
        if (t12 <= r4) goto L_371598;
    }
    r1 = r2;
L_371598:
    if (r1 != r2) {
        t13 = (u32)sub_410DD4(r1 + 0x14, r8);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t13 != 0) {
            t14 = *G<u32>(r5 + 0x30);
            t15 = *G<u32>(t14 + 4);
            r1 = t14;
            r3 = t14;
            r0 = t15;
            if (t15 != 0) {
            L_3715cc:
                t16 = *G<u32>(r0 + 0x10);
                if (t16 >= r4) { t17 = *G<u32>(r0 + 8); }
                if (t16 < r4) { t18 = *G<u32>(((t16 >= r4) ? t17 : r0) + 0xc); }
                cnd_3715cc = ((t16 < r4) ? t18 : ((t16 >= r4) ? t17 : r0)) != 0;
                r2 = t16;
                r1 = ((t16 >= r4) ? r0 : r1);
                r0 = ((t16 < r4) ? t18 : ((t16 >= r4) ? t17 : r0));
                if (cnd_3715cc) goto L_3715cc;
            }
            if (r1 != r3) {
                t19 = *G<u32>(r1 + 0x10);
                r0 = t19;
                if (t19 <= r4) goto L_371600;
            }
            r1 = r3;
        L_371600:
            t20 = (u32)sub_2A368C(r9, r1 + 0x14, 0, 0, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = (u32)(s32)(s8)r7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((u32)(s32)(s8)r7 != 0) {
                t21 = *G<u8>(r6 + 0x2c);
                r0 = t21;
                if (t21 != 2) {
                    t22 = *G<u8>(r6 + 0x2c);
                    r0 = t22;
                    if (t22 != 1) goto L_371650;
                    t23 = *G<u32>(r6 + 0x28);
                    r1 = t23;
                    if (t23 == 0) goto L_371650;
                    t24 = *G<u32>(r10);
                    r0 = r1 & ~t24;
                    if ((r1 & ~t24) != 0) goto L_371650;
                }
                t25 = (u32)sub_303398(r6);
                t26 = xr.r1;
                r0 = t25;
                r1 = t26;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        L_371650:
            return 1;
        }
    }
    r0 = (u32)(s32)(s8)r7;
    if ((u32)(s32)(s8)r7 != 0) {
        t27 = *G<u8>(r6 + 0x2c);
        r0 = t27;
        if (t27 != 2) {
            t28 = *G<u8>(r6 + 0x2c);
            r0 = t28;
            if (t28 != 1) goto L_37169c;
            t29 = *G<u32>(r6 + 0x28);
            r1 = t29;
            if (t29 == 0) goto L_37169c;
            t30 = *G<u32>(r10);
            r0 = r1 & ~t30;
            if ((r1 & ~t30) != 0) goto L_37169c;
        }
        t31 = (u32)sub_303398(r6);
        t32 = xr.r1;
        r0 = t31;
        r1 = t32;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_37169c:
    return 0;
}

// 0x3716a8: machine-generated draft
// not decompiled yet: sub_2A4FF0, sub_2A7B84, sub_2A7BD4, sub_3218EC, sub_371708
GFUNC(0x3716a8, u32, sub_3716A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2A7B84(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_3218EC(r2, 0, 0);
    t3 = (u32)sub_2A7BD4(fr + 0, r2, t2, 0xffffffff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_371708(r0, r1, fr + 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2A4FF0(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t5;
}

// 0x371708: machine-generated draft
// not decompiled yet: sub_299614, sub_2A35D8, sub_2A3664, sub_2A368C, sub_2A3854, sub_2A3CB4, sub_2A4FF0, sub_2A7B84, sub_303398, sub_3033BC, sub_486EC0, sub_487618
GFUNC(0x371708, u32, sub_371708, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t9{};
    bool cnd_371750{}, cnd_3717b0{}, cnd_371808{}, cnd_37185c{}, cnd_371910{}, cnd_3719d8{}, cnd_371a78{};
    const Frame fr(168);   // 168 bytes of locals
    *G<u32>(fr + 116) = r0;
    *G<u32>(fr + 120) = r1;
    *G<u32>(fr + 124) = r2;
    *G<u32>(fr + 128) = r3;
    t1 = *G<u8>(r0 + 0x68);
    r1 = t1;
    r4 = r0;
    r5 = r0 + 0x3c;
    r7 = 1;
    r10 = (r0 & 0xffffff00) | 1;
    r11 = 0x5410cc;
    r0 = r0 + 0x3c;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_371764;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_371764;
        t4 = *G<u32>(r11);
        cnd_371750 = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_371750) goto L_371764;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_371764:
    t7 = (u32)sub_2A7B84(fr + 0x48, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x20) = *G<u32>(fr + 0x78);
    t9 = (u32)sub_2A3CB4(fr + 0x24, t7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = *G<u32>(r4 + 0x14);
    t11 = *G<u32>(t10 + 4);
    if (t11 != 0) { t12 = *G<u32>(t9 - 4); }
    r8 = 1;
    r6 = fr + 0x40;
    r9 = fr + 0x20;
    r0 = ((t11 != 0) ? t12 : t9);
    r1 = r4 + 4;
    r2 = t11;
    r3 = t10;
    r12 = t9 - 4;
    r14 = t10;
    if (t11 != 0) {
    L_3717b0:
        t13 = *G<u32>(r2 + 0x10);
        if (r0 < t13) { t14 = *G<u32>(r2 + 8); }
        if (r0 >= t13) { t15 = *G<u32>(r2 + 0xc); }
        cnd_3717b0 = ((r0 >= t13) ? t15 : ((r0 < t13) ? t14 : r2)) != 0;
        r8 = ((r0 >= t13) ? 0 : ((r0 < t13) ? 1 : t13));
        r3 = r2;
        r2 = ((r0 >= t13) ? t15 : ((r0 < t13) ? t14 : r2));
        if (cnd_3717b0) goto L_3717b0;
    }
    t16 = *G<u8>(r1 + 0x18);
    r0 = t16;
    r9 = 0;
    if (t16 == 0) {
        r0 = r3;
        if (r8 != 0) {
            t17 = *G<u32>(r14 + 8);
            r8 = t17;
            if (r0 == t17) goto L_371888;
            t18 = *G<u8>(r0);
            r8 = t18;
            if (t18 == 0) {
                t20 = *G<u32>(*G<u32>(r0 + 4) + 4);
                if (t20 == r0) { t21 = *G<u32>(r3 + 0xc); }
                cnd_371808 = t20 == r0;
                r8 = t20;
                r0 = ((t20 == r0) ? t21 : r0);
                if (cnd_371808) goto L_371870;
            }
            t22 = *G<u32>(r0 + 8);
            r8 = t22;
            if (t22 != 0) {
                t23 = *G<u32>(r8 + 0xc);
                r0 = t23;
                if (t23 != 0) {
                L_371834:
                    t24 = *G<u32>(r0 + 0xc);
                    r8 = r0;
                    r0 = t24;
                    if (t24 != 0) goto L_371834;
                }
                r0 = r8;
            } else {
                t25 = *G<u32>(r3 + 4);
                t26 = *G<u32>(t25 + 8);
                r0 = t25;
                r14 = t26;
                if (r3 == t26) {
                L_37185c:
                    t27 = *G<u32>(r0 + 4);
                    t28 = *G<u32>(t27 + 8);
                    cnd_37185c = r0 == t28;
                    r8 = r0;
                    r14 = t28;
                    r0 = t27;
                    if (cnd_37185c) goto L_37185c;
                }
            }
        }
    L_371870:
        t29 = *G<u32>(r12);
        t30 = *G<u32>(r0 + 0x10);
        if (t30 >= t29) { *G<u32>(fr + 0x40) = r0; }
        if (t30 >= t29) { *G<u8>(r6 + 4) = r9; }
        r14 = t29;
        r8 = t30;
        if (t30 >= t29) goto L_3718a0;
    }
L_371888:
    *G<u32>(fr + 0) = r12;
    t31 = (u32)sub_487618(fr + 0x10, r1, r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t32 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0x40) = t32;
    *G<u8>(r6 + 4) = r7;
    r0 = t32;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3718a0:
    t33 = *G<u32>(fr + 0x40);
    t34 = (u32)sub_2A4FF0(fr + 0x24, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t35 = (u32)sub_2A4FF0(fr + 0x48, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t37 = (u32)sub_2A35D8(t33 + 0x14, *G<u32>(fr + 0x7c), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t38 = (u32)sub_2A3854(fr + 0x40);
    *G<u32>(fr + 0x20) = *G<u32>(fr + 0x78);
    t40 = (u32)sub_299614(fr + 0x24, t38, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t41 = *G<u32>(r4 + 0x30);
    t42 = *G<u32>(t41 + 4);
    if (t42 != 0) { t43 = *G<u32>(t40 - 4); }
    r6 = 1;
    r0 = t41;
    r1 = r4 + 0x20;
    r2 = t42;
    r3 = t43;
    r12 = t40 - 4;
    r14 = 0;
    r8 = t41;
    r4 = fr + 0x38;
    if (t42 != 0) {
    L_371910:
        t44 = *G<u32>(r2 + 0x10);
        if (r3 < t44) { t45 = *G<u32>(r2 + 8); }
        if (r3 >= t44) { t46 = *G<u32>(r2 + 0xc); }
        cnd_371910 = ((r3 >= t44) ? t46 : ((r3 < t44) ? t45 : r2)) != 0;
        r6 = ((r3 >= t44) ? 0 : ((r3 < t44) ? 1 : t44));
        r0 = r2;
        r2 = ((r3 >= t44) ? t46 : ((r3 < t44) ? t45 : r2));
        if (cnd_371910) goto L_371910;
    }
    t47 = *G<u8>(r1 + 0x18);
    r3 = t47;
    if (t47 == 0) {
        r3 = r0;
        if (r6 != 0) {
            t48 = *G<u32>(r8 + 8);
            r3 = t48;
            r6 = r0;
            if (r0 == t48) {
                *G<u32>(fr + 0) = r12;
                t49 = (u32)sub_486EC0(fr + 0x10, r1, r2, r6, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
                t50 = *G<u32>(fr + 0x10);
                *G<u32>(fr + 0x38) = t50;
                *G<u8>(r4 + 4) = r7;
                r3 = 0;
                r0 = t50;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                goto L_371a20;
            }
            t51 = *G<u8>(r6);
            r3 = t51;
            if (t51 == 0) {
                t52 = *G<u32>(r0 + 4);
                t53 = *G<u32>(t52 + 4);
                if (t53 == r0) { t54 = *G<u32>(r0 + 0xc); }
                r3 = ((t53 == r0) ? t54 : t52);
                r6 = t53;
                if (t53 == r0) goto L_3719ec;
            }
            t55 = *G<u32>(r0 + 8);
            r3 = t55;
            if (t55 != 0) {
                t56 = *G<u32>(r3 + 0xc);
                r6 = t56;
                if (t56 == 0) goto L_3719ec;
            L_3719b4:
                t57 = *G<u32>(r6 + 0xc);
                r3 = r6;
                r6 = t57;
                if (t57 != 0) goto L_3719b4;
            } else {
                t58 = *G<u32>(r0 + 4);
                t59 = *G<u32>(t58 + 8);
                r3 = t58;
                r8 = t59;
                if (r0 == t59) {
                L_3719d8:
                    t60 = *G<u32>(r3 + 4);
                    t61 = *G<u32>(t60 + 8);
                    cnd_3719d8 = r3 == t61;
                    r6 = r3;
                    r8 = t61;
                    r3 = t60;
                    if (cnd_3719d8) goto L_3719d8;
                }
            }
        }
    L_3719ec:
        t62 = *G<u32>(r12);
        t63 = *G<u32>(r3 + 0x10);
        if (t63 >= t62) { *G<u32>(fr + 0x38) = r3; }
        if (t63 >= t62) { *G<u8>(r4 + 4) = r9; }
        r8 = t62;
        r6 = t63;
        if (t63 >= t62) goto L_371a20;
    }
    *G<u32>(fr + 0) = r12;
    t64 = (u32)sub_486EC0(fr + 0x10, r1, r2, r0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t65 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0x38) = t65;
    *G<u8>(r4 + 4) = r7;
    r3 = 0;
    r0 = t65;
    r1 = 0;
    r2 = 0;
    r14 = 0;
L_371a20:
    t66 = *G<u32>(fr + 0x38);
    t67 = (u32)sub_2A3664(fr + 0x24, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t68 = (u32)sub_2A3664(fr + 0x40, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t70 = (u32)sub_2A368C(t66 + 0x14, *G<u32>(fr + 0x80), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r4 = t66;
    r0 = (u32)(s32)(s8)r10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((u32)(s32)(s8)r10 != 0) {
        t71 = *G<u8>(r5 + 0x2c);
        r1 = t71;
        r0 = r5;
        if (t71 != 2) {
            t72 = *G<u8>(r0 + 0x2c);
            r1 = t72;
            if (t72 != 1) goto L_371a90;
            t73 = *G<u32>(r0 + 0x28);
            r1 = t73;
            if (t73 == 0) goto L_371a90;
            t74 = *G<u32>(r11);
            cnd_371a78 = (r1 & ~t74) != 0;
            r2 = t74;
            r1 = r1 & ~t74;
            if (cnd_371a78) goto L_371a90;
        }
        return sub_303398(r0);
    }
L_371a90:
    return r0;
}

// 0x371a9c: machine-generated draft
// not decompiled yet: sub_2A79F0
GFUNC(0x371a9c, u32, sub_371A9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_371b28{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r1 + 8);
    t2 = *G<u32>(r1 + 0xc);
    t3 = *G<u32>(t1 + 0xc);
    r5 = r0;
    r6 = t2;
    r4 = r1;
    r7 = r2;
    r0 = t3;
    if ((s32)t3 > (s32)t2) {
        t4 = (u32)sub_2A79F0(r4, r5 + 0x20, 1, 0, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            t5 = (u32)sub_2A79F0(r4, r5 + 0x21, 1, 0, f0, f1, 0, 0, f2, f3);
            r2 = 0;
            r1 = 0;
            r0 = t5;
            r3 = 0;
            r14 = 0;
            if (t5 != 0) {
                t6 = (u32)sub_2A79F0(r4, r5 + 0x22, 2, 0, f0, f1, 0, 0, f2, f3);
                r2 = 0;
                r1 = 0;
                r0 = t6;
                r3 = 0;
                r14 = 0;
                if (t6 != 0) {
                    t7 = *G<u32>(r4 + 8);
                    t8 = *G<u32>(r4 + 0xc);
                    t9 = *G<u32>(t7 + 0xc);
                    r1 = t7;
                    r0 = t8 + 1;
                    r8 = 0;
                    r2 = t9;
                    if ((t8 + 1) > t9) goto L_371c68;
                    *G<u32>(r4 + 0xc) = r0;
                    t10 = *G<u32>(r1 + 0xc);
                    if ((r0 + 4) <= t10) { *G<u32>(r4 + 0xc) = r0 + 4; }
                    cnd_371b28 = (r0 + 4) > t10;
                    r1 = t10;
                    r0 = r0 + 4;
                    if (cnd_371b28) goto L_371c68;
                    *G<u16>(fr + 4) = r8;
                    t11 = (u32)sub_2A79F0(r4, fr + 4, 2, 0, f0, f1, 0, 0, f2, f3);
                    r2 = 0;
                    r1 = 0;
                    r0 = t11;
                    r3 = 0;
                    r14 = 0;
                    if (t11 != 0) {
                        t12 = *G<u16>(fr + 4);
                        *G<u16>(r5 + 0x30) = t12;
                        t13 = *G<u16>(r5 + 0x22);
                        t14 = ((t13 & 0xf) == 0) || ((((t13 & 0xf) != 0) ? (t13 & 0xf) : t13) == 1);
                        r1 = t12;
                        r0 = (((t13 & 0xf) != 0) ? (t13 & 0xf) : t13);
                        if (t14 != 0) goto L_371bcc;
                    L_371b78:
                        t15 = *G<u16>(r5 + 0x22);
                        r0 = t15 & 0xf;
                        if ((t15 & 0xf) == 2) goto L_371bec;
                    L_371b88:
                        *G<u16>(fr + 0) = r8;
                        t16 = *G<u16>(r5 + 0x22);
                        r0 = t16;
                        if ((t16 & 0x80) == 0) goto L_371c0c;
                        t17 = (u32)sub_2A79F0(r4, fr + 0, 2, 0, f0, f1, 0, 0, f2, f3);
                        r2 = 0;
                        r1 = 0;
                        r0 = t17;
                        r3 = 0;
                        r14 = 0;
                        if (t17 == 0) goto L_371c60;
                        t18 = *G<u32>(r4 + 0xc);
                        t19 = *G<u16>(fr + 0);
                        r0 = ((t18 + t19) - r6) + 1;
                        r1 = t19;
                        goto L_371c20;
                    L_371bcc:
                        t20 = *G<u32>(r4 + 8);
                        t21 = *G<u32>(r4 + 0xc);
                        t22 = *G<u32>(t20 + 0xc);
                        if (t22 >= (t21 + 4)) { *G<u32>(r4 + 0xc) = t21 + 4; }
                        r1 = t22;
                        r0 = t21 + 4;
                        if (t22 >= (t21 + 4)) goto L_371b78;
                        goto L_371c68;
                    L_371bec:
                        t23 = *G<u32>(r4 + 8);
                        t24 = *G<u32>(r4 + 0xc);
                        t25 = *G<u32>(t23 + 0xc);
                        if (t25 >= (t24 + 1)) { *G<u32>(r4 + 0xc) = t24 + 1; }
                        r1 = t25;
                        r0 = t24 + 1;
                        if (t25 >= (t24 + 1)) goto L_371b88;
                        goto L_371c68;
                    L_371c0c:
                        t26 = *G<u32>(r4 + 8);
                        t27 = *G<u32>(r4 + 0xc);
                        t28 = *G<u32>(t26 + 0xc);
                        *G<u16>(fr + 0) = (t28 - t27) - 1;
                        r0 = t28;
                        r1 = (t28 - t27) - 1;
                    L_371c20:
                        t29 = *G<u8>(r5 + 0x20);
                        r1 = t29 >> 4;
                        if ((t29 >> 4) > 0xa) goto L_371c68;
                        t30 = *G<u16>(fr + 0);
                        t31 = *G<u32>(r4 + 0xc);
                        t33 = *G<u32>(*G<u32>(r4 + 8) + 0xc);
                        r1 = (t30 + 1) + t31;
                        r2 = t33;
                        if (((t30 + 1) + t31) > t33) goto L_371c68;
                        *G<u32>(r4 + 0xc) = r1;
                        if (r7 != 0) { *G<u32>(r7) = r0; }
                        r0 = 1;
                    }
                }
            }
        }
    L_371c60:
        return r0;
    }
L_371c68:
    return 0;
}
