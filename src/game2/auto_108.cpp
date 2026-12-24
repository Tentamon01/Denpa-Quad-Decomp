// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x405548: machine-generated draft
// not decompiled yet: sub_2F75AC
GFUNC(0x405548, u32, sub_405548, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_2F75AC();
    if (t2 == 0) { *G<u8>(r0) = t2; }
    return t2;
}

// 0x405574: machine-generated draft
// not decompiled yet: sub_26CC1C, sub_2F64CC, sub_2FB198, sub_2FCA80, sub_30A05C
GFUNC(0x405574, u32, sub_405574, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_40560c{};
    t1 = (u32)sub_2FB198(r0, 0x5d);
    r6 = 0x5d;
    r4 = r0;
    r1 = 0x5d;
    r14 = 0;
    r8 = 0;
    r0 = t1;
    if (t1 == 0) goto L_4055ac;
    t2 = (u32)sub_26CC1C(r0);
    t3 = xr.r1;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 1;
    if (t2 == 0) goto L_4055b4;
L_4055a4:
    return r9;
L_4055ac:
    return r8;
L_4055b4:
    t4 = *G<u8>(r4 + 1);
    t5 = *G<u8>(r4);
    r0 = t4;
    r7 = 0x530640;
    r5 = t5;
    if (t4 != 0) {
        t7 = (u32)sub_2F64CC();
        t8 = xr.r1;
        r0 = t7;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t7;
    }
    r4 = 0;
    if ((s32)r5 <= (s32)0) goto L_4055ac;
L_4055e0:
    t10 = (u32)sub_30A05C(*G<u32>(r7) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
    t11 = (u32)sub_2FCA80(t10, r6);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) goto L_4055a4;
    cnd_40560c = (s32)(r4 + 1) < (s32)r5;
    r4 = r4 + 1;
    if (cnd_40560c) goto L_4055e0;
    goto L_4055ac;
}

// 0x405620: machine-generated draft
// not decompiled yet: sub_17D218, sub_1A5300, sub_26CBC8, sub_26F0B4, sub_27D6C0, sub_27D82C, sub_2CF5E4, sub_2CFFA4, sub_2F3EE8, sub_30A1E8, sub_3CB8B8, sub_3CC210, sub_3CD2A8, sub_3CD974, sub_3CE1F4, sub_3CE430, sub_3F88D0
GFUNC(0x405620, u32, sub_405620, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t25{}, t27{}, t29{}, t3{}, t31{}, t34{}, t36{}, t37{}, t39{}, t4{}, t41{}, t42{}, t5{}, t6{}, t8{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u8>(fr + 0x18) = 0;
    t1 = *G<u32>(0x530640);
    t2 = *G<u32>(0x530640);
    t3 = *G<u32>(t2 + 0xd14);
    *G<u32>(fr + 8) = 0x8a80;
    *G<u32>(fr + 0xc) = t3;
    *G<u32>(fr + 0x10) = 0x27b0;
    *G<u32>(fr + 0x14) = fr + 0x18;
    t4 = *G<u32>(t2 + 0xd0c);
    *G<u32>(fr + 0) = t1 + 0x450;
    *G<u32>(fr + 4) = t4;
    t5 = *G<u32>(t2 + 4);
    t6 = *G<u32>(t2 + 8);
    t8 = (u32)sub_3CD974(*G<u32>(0x5334bc), t6, t5, t1 + 0x410, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t10 = (u32)sub_2CF5E4(*G<u32>(0x5334bc), 0, 0, 0, 0.0f, 0.0f);
    r4 = r0;
    r6 = 0x530640;
    r5 = 0;
    r3 = 0;
    r7 = 0x5334bc;
    r1 = 0;
    r8 = fr + 8;
    r2 = 0;
    r14 = 0;
    r0 = t10;
    if (t10 != 0) {
        if (r0 != 1) {
            if (r0 == 2) goto L_4056c8;
            if (r0 != 3) goto L_4056f8;
            goto L_4056d8;
        }
        t11 = (u32)sub_27D82C();
        r5 = 1;
        r0 = t11;
        r1 = 0;
        r14 = 0;
        goto L_4056f8;
    L_4056c8:
        *G<u32>(r4 + 8) = 0x2c;
        r0 = 0x2c;
        r5 = 1;
        goto L_4056f8;
    L_4056d8:
        t12 = *G<u8>(fr + 0x18);
        r0 = t12;
        r5 = 1;
        if (t12 == 0) {
            t13 = (u32)sub_27D82C();
            t15 = (u32)sub_3CE430(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t15;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
        }
    }
L_4056f8:
    t17 = (u32)sub_26F0B4(*G<u32>(r6), 5);
    t18 = xr.r1;
    *G<u8>(r4 + 4) = ((t17 != 0) ? 0 : ((t17 == 0) ? 1 : t17));
    if (r5 != 0) { *G<u8>(r4 + 4) = 1; }
    t19 = *G<u8>(r4 + 4);
    r0 = t19;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 1;
    if (t19 != 0) {
        t21 = (u32)sub_3F88D0(*G<u32>(r6));
        t23 = (u32)sub_3CB8B8(*G<u32>(r6));
        t25 = (u32)sub_30A1E8(*G<u32>(r6));
        t27 = (u32)sub_3CC210(*G<u32>(r6));
        t29 = (u32)sub_3CE1F4(*G<u32>(r7), 0, 0, 0, 0.0f, 0.0f);
        if (t29 == 0) { *G<u32>(r4 + 8) = ((t29 == 0) ? 0x2b : t29); }
        r0 = ((t29 == 0) ? 0x2b : t29);
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    } else {
        t31 = (u32)sub_2CFFA4(*G<u32>(r7));
        if (t31 == 0) { *G<u8>(r4 + 4) = r8; }
        r0 = t31;
        r14 = 0;
    }
    t34 = (u32)sub_1A5300(*G<u32>(*G<u32>(r6) + 0xd18));
    t36 = (u32)sub_2F3EE8(*G<u32>(r6));
    t37 = (u32)sub_3CD2A8();
    t39 = (u32)sub_17D218(*G<u32>(r6) + 0x44);
    t41 = (u32)sub_27D6C0(*G<u32>(0x4e6488));
    t42 = (u32)sub_26CBC8(0, 0, 0, 0, 0.0f, 0.0f);
    return t42;
}

// 0x4057e8: machine-generated draft
// not decompiled yet: sub_17F2A4, sub_192714, sub_26CBC8, sub_27D63C, sub_27D654, sub_27D668, sub_2D565C, sub_303E90, sub_320DD4
GFUNC(0x4057e8, u32, sub_4057E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 5);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        *G<u8>(0x51d4e0) = 0;
        t2 = (u32)sub_27D668(fr + 0, 0x3c49bc, r4, 0x1000);
        r0 = t2;
        r6 = 0;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r5 = 0x5408e8;
    L_405824:
        t3 = (u32)sub_27D654(fr + 0);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t5 = (u32)sub_320DD4(*G<u32>(r5));
            t6 = (u32)sub_192714(0, 0, 0, 0, 0.0f, 0.0f);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_405824;
        }
        t7 = (u32)sub_26CBC8(0, 0, 0, 0, f0, f1);
        t9 = (u32)sub_303E90(*G<u32>(0x540a10), 4);
        t10 = *G<u32>(r4 + 8);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 != 0) {
            t11 = (u32)sub_17F2A4(r0, 0, 0, 0, 0.0f, f1);
            *G<u32>(r4 + 8) = r6;
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t12 = (u32)sub_2D565C(1, 0);
        *G<u8>(r4 + 5) = 1;
        t13 = (u32)sub_27D63C(fr + 0);
        r1 = 0;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x4058b8: machine-generated draft
// not decompiled yet: sub_2F5870
EXTRA_RESULTS(0x4058b8, 2)
GFUNC(0x4058b8, u32, sub_4058B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u8>(r0 + 5);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(0x540948);
        t3 = *G<u32>(t2 + 0x28);
        r1 = t3 & 0xfffffffc;
        r3 = t2;
        if ((t3 & 0xfffffffc) != 0) {
            t4 = *G<u8>(r0 + 4);
            t5 = (u32)sub_2F5870(r3, 2, (((t4 + 0) != 0) ? 1 : t4));
            return 1;
        }
    }
    return (xr.r1 = r1, 0);
}

// 0x405908: machine-generated draft
// not decompiled yet: sub_26CAC4
GFUNC(0x405908, u32, sub_405908, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_26CAC4(*G<u32>(*G<u32>(0x540914)), 0, 0, 2, 0.05000000074505806f, f1, 0, 0, f2, f3);
}

// 0x405930: machine-generated draft
// not decompiled yet: sub_26C9E0
GFUNC(0x405930, u32, sub_405930, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t3{};
    t3 = (u32)sub_26C9E0(*G<u32>(*G<u32>(0x540914)), 0, 1, 2, 0.05000000074505806f, f1, 0, 0, f2, f3);
    return 1;
}

// 0x405964: machine-generated draft
// not decompiled yet: sub_2195FC, sub_321AB0
GFUNC(0x405964, u32, sub_405964, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cd270;
    t1 = (u32)sub_2195FC(1);
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x40598c: machine-generated draft
// not decompiled yet: sub_1AEC2C, sub_1B06E8, sub_2F5870, sub_304050, sub_309588, sub_3095D4, sub_30985C, sub_309A20, sub_320DD4
GFUNC(0x40598c, u32, sub_40598C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t17{}, t19{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t33{}, t35{}, t36{}, t37{}, t39{}, t41{}, t5{}, t7{}, t8{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0x1c);
    r4 = r0;
    r8 = 1;
    r10 = 0x540948;
    r7 = 0x540a10;
    r9 = 0;
    r0 = t1;
    if (t1 == 0) goto L_405a6c;
    if (!((r0 != 1) && (r0 != 2))) {
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r9;
        t3 = (u32)sub_30985C(*G<u32>(r7), 0x38, ((r0 != 1) ? 0 : ((r0 == 1) ? 1 : r6)), 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u32>(r4 + 0x14) = t3;
        t5 = *G<u32>(*G<u32>(r10) + 0xc);
        t7 = *G<u32>(*G<u32>(r4 + 0x30));
        if (t7 > t5) { *G<u32>(r4 + 0x38) = t5; }
        if (t7 > t5) { *G<u8>(r4 + 0x40) = r8; }
        t8 = (u32)sub_309A20(r4 + 0x2c, ((t7 <= t5) ? 0xffffffff : t5));
        *G<u32>(r4 + 0x3c) = t8;
        t10 = *G<u32>(r4 + 0x14);
        t12 = (u32)sub_1AEC2C(t10, *G<u32>(r4 + 0x18), t8, 0, 0.0f, 0.0f);
        t13 = *G<u32>(r4 + 0x14);
        t15 = (u32)sub_304050(*G<u32>(r7), t13, 1, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r9;
        t17 = (u32)sub_30985C(*G<u32>(r7), 0x39, ((((r0 != 1) ? 0 : ((r0 == 1) ? 1 : r6)) == 0) ? 2 : 1), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u32>(r4 + 0x10) = t17;
        *G<u8>(r4 + 0x1c) = r9;
        r6 = ((r0 != 1) ? 0 : ((r0 == 1) ? 1 : r6));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r5 = r4 + 0x2c;
        r0 = t17;
    }
L_405a64:
    return r0;
L_405a6c:
    t19 = *G<u32>(*G<u32>(r10) + 0xc);
    t21 = *G<u32>(*G<u32>(r4 + 0x30));
    if (t21 > t19) { *G<u32>(r4 + 0x38) = t19; }
    if (t21 > t19) { *G<u8>(r4 + 0x40) = r8; }
    t22 = (u32)sub_309A20(r4 + 0x2c, ((t21 <= t19) ? 0xffffffff : t19));
    *G<u32>(r4 + 0x3c) = t22;
    t24 = *G<u8>(r4 + 0x48);
    if (t24 == 0) { t25 = *G<u32>(r4 + 0x10); }
    r0 = ((t24 == 0) ? t25 : t22);
    r5 = r4 + 0x2c;
    r1 = t24;
    r2 = 0;
    r14 = 0;
    r6 = t22;
    if (t24 != 0) {
        t26 = *G<u32>(r4 + 0x18);
        t27 = *G<u32>(r6 + 0xc);
        *G<u32>(fr + 8) = r9;
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r9;
        t28 = (u32)sub_3095D4(t26, t27, r9, r9, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t29 = xr.r1;
        *G<u8>(r4 + 0x48) = r9;
        r0 = t28;
        r1 = t29;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r5 = 0x5408e8;
    L_405ad8:
        t31 = (u32)sub_309588(*G<u32>(r4 + 0x18));
        r0 = t31;
        r14 = 0;
        if (t31 != 0) {
            t33 = (u32)sub_320DD4(*G<u32>(r5));
            r0 = t33;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_405ad8;
        }
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r9;
        t35 = (u32)sub_30985C(*G<u32>(r7), 0x39, 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u32>(r4 + 0x10) = t35;
        r3 = 0;
        r0 = t35;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    t36 = (u32)sub_1B06E8(r0, r6);
    t37 = *G<u32>(r4 + 0x10);
    t39 = (u32)sub_304050(*G<u32>(r7), t37, 1, 0, 0.0f, 0.0f);
    if (t36 == 1) { *G<u8>(r4 + 0x1c) = r8; }
    r1 = 0;
    r0 = t39;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t36;
    if (t36 == 1) goto L_405a64;
    r0 = ((r5 == 2) ? 2 : r0);
    if (r5 != 2) {
        if (r5 != 3) goto L_405a64;
        t41 = (u32)sub_2F5870(*G<u32>(r10), 4, 0);
        r0 = 3;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x1c) = r0;
    return r0;
}

// 0x405b88: machine-generated draft
GFUNC(0x405b88, u32, sub_405B88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x405b90: machine-generated draft
// not decompiled yet: sub_2E5630, sub_2F5714, sub_2F5FB4, sub_305B98
GFUNC(0x405b90, u32, sub_405B90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_405bd0{}, cnd_405bdc{};
    t2 = *G<u32>(*G<u32>(0x540948) + 0x18);
    r5 = r0;
    r4 = 0;
    r0 = t2;
    if (t2 == 4) {
        t4 = (u32)sub_305B98();
        r0 = t4;
        r1 = 0x5cb645c1 + t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((0x5cb645c1 + t4) != 0) {
            cnd_405bd0 = (r1 + 0xa71b8447) == 0;
            r2 = 0xa71b8447;
            r1 = r1 - 0x58e47bb9;
            if (!(cnd_405bd0)) {
                cnd_405bdc = r1 != 0x3842cb7b;
                r2 = 0x3842cb7b;
                r1 = r1 - 0x3842cb7b;
                if (cnd_405bdc) goto L_405bf4;
            }
        }
        t5 = (u32)sub_2E5630(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t5;
    }
L_405bf4:
    t7 = (u32)sub_2F5714(r4, 0, 0, r3, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, f3);
    t8 = (u32)sub_2F5FB4(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return 1;
}

// 0x405c34: machine-generated draft
// not decompiled yet: sub_1A75FC, sub_2D8C1C, sub_2EF674, sub_2F4060, sub_2F4070, sub_2F4108, sub_2F4290, sub_2FE4A8, sub_30454C, sub_3045C8, sub_304688, sub_304730, sub_304794, sub_305C8C, sub_307C6C, sub_307DD8, sub_309A20, sub_318A78, sub_31F940, sub_320C24, sub_321408

// 0x405fa8: machine-generated draft
// not decompiled yet: sub_321AB0, sub_405FB8
GFUNC(0x405fa8, u32, sub_405FA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 t1{};
    t1 = (u32)sub_405FB8(r0, 0, 0, 0, f0, f1, 0, 0, f2);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x405fb8: machine-generated draft
// not decompiled yet: sub_10D9F8, sub_2D7178, sub_2DA3F0, sub_2DA6F8, sub_2E5630, sub_2F4034, sub_2F4060, sub_2F54EC, sub_2F5530, sub_3033E0, sub_305B98, sub_320D48, sub_322B4C
GFUNC(0x405fb8, u32, sub_405FB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f3{};
    u32 t10{}, t11{}, t13{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t27{}, t29{}, t4{}, t5{}, t7{}, t9{};
    bool cnd_406020{}, cnd_40602c{}, cnd_4060a8{};
    *G<u32>(r0) = 0x4cd298;
    t2 = (u32)sub_3033E0(*G<u32>(0x540d30));
    t4 = (u32)sub_2F4060(*G<u32>(0x540ce8), 0);
    t5 = (u32)sub_2F4034(t4, 0, 0, 0, f0, f1, 0, 0, f2);
    t7 = *G<u32>(*G<u32>(0x540948) + 0x18);
    r4 = r0;
    r6 = 0x540d30;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r0 = t7;
    if (t7 == 4) {
        t9 = (u32)sub_305B98();
        r0 = t9;
        r1 = 0x5cb645c1 + t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((0x5cb645c1 + t9) != 0) {
            cnd_406020 = (r1 + 0xa71b8447) == 0;
            r2 = 0xa71b8447;
            r1 = r1 - 0x58e47bb9;
            if (!(cnd_406020)) {
                cnd_40602c = r1 != 0x3842cb7b;
                r2 = 0x3842cb7b;
                r1 = r1 - 0x3842cb7b;
                if (cnd_40602c) goto L_406044;
            }
        }
        t10 = (u32)sub_2E5630(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t10;
    }
L_406044:
    t11 = (u32)sub_2F5530(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t13 = (u32)sub_320D48(*G<u32>(0x540898), 0, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_2F54EC(*G<u32>(0x540a10));
    t17 = (u32)sub_2DA3F0(*G<u32>(r6) + 0x34);
    t19 = (u32)sub_2D7178(r4 + 0x2c, *G<u32>(r4 + 0x44), 0, 0);
    *G<u32>(r4 + 0x44) = 0;
    t20 = (u32)sub_2DA6F8(r4 + 0x2c);
    t21 = xr.r1;
    t22 = *G<u16>(t20 - 0x1e);
    r0 = t22;
    r1 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r5 = t20 - 0x24;
    r6 = (((s32)t22 > (s32)0) ? 0x540c78 : r6);
    if ((s32)t22 > (s32)0) {
    L_4060a8:
        t24 = *G<u32>(*G<u32>(r5) + (r4 << 2));
        t26 = (u32)sub_10D9F8(*G<u32>(r6), t24, 0, r3);
        t27 = *G<u16>(r5 + 6);
        cnd_4060a8 = (s32)t27 > (s32)(r4 + 1);
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_4060a8) goto L_4060a8;
    }
    t29 = (u32)sub_322B4C(*G<u32>(r5), 0, 0, r3);
    return r5 - 8;
}

// 0x406110: machine-generated draft
GFUNC(0x406110, u32, sub_406110, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x14) = 0.0f;
    *G<float>(r0 + 0x18) = 0.0f;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    return r0;
}

// 0x406134: machine-generated draft
GFUNC(0x406134, u32, sub_406134, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    r3 = 1;
    if (!((r2 != 0) && (r2 != 2))) {
        t1 = *G<u32>(r1);
        *G<u32>(r0 + 0x14) = t1;
        *G<u8>(r0 + 0x18) = r3;
        r12 = t1;
    }
    if (!((r2 != 1) && (r2 != 2))) {
        t2 = *G<u32>(r1);
        *G<u32>(r0 + 0x30) = t2;
        *G<u8>(r0 + 0x34) = r3;
        r1 = t2;
    }
    return r0;
}

// 0x40616c: machine-generated draft
GFUNC(0x40616c, u32, sub_40616C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t12{}, t17{}, t2{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_4061cc{};
    r4 = r0;
    r5 = r1;
    r7 = 0;
    if (r1 == 2) goto L_4061dc;
    t2 = *G<u32>((r4 + (*G<u8>((r4 + (((r5 << 3) - r5) << 2)) + 5) << 2)) + 0x38);
    t5 = vcallx(t2, 3, *G<u32>(*G<u32>(t2) + 0xc), r2, r3, f0);
    *G<u8>(r4 + (((r5 << 3) - r5) << 2)) = r7;
    r0 = t5;
    r6 = r4 + (((r5 << 3) - r5) << 2);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_4061a8:
    r0 = 0;
L_4061ac:
    t6 = *G<u8>((r4 + (((r0 << 3) - r0) << 2)) + 0x18);
    r1 = r4 + (((r0 << 3) - r0) << 2);
    r2 = t6;
    if (t6 != 0) {
        t7 = *G<u8>(r1 + 1);
        r2 = t7;
        if (t7 == 0) goto L_406218;
    }
L_4061cc:
    cnd_4061cc = (s32)(r0 + 1) < (s32)2;
    r0 = r0 + 1;
    if (cnd_4061cc) goto L_4061ac;
    return r0;
L_4061dc:
    t9 = *G<u32>((r4 + (*G<u8>(r4 + 5) << 2)) + 0x38);
    t12 = vcallx(t9, 3, *G<u32>(*G<u32>(t9) + 0xc), r2, r3, f0);
    *G<u8>(r4) = r7;
    t17 = vcall(*G<u32>((r4 + (*G<u8>(r4 + 0x21) << 2)) + 0x38), 3);
    *G<u8>(r4 + 0x1c) = r7;
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_4061a8;
L_406218:
    if ((r5 == r0) || (r5 == 2)) { *G<u8>(r1 + 0x18) = r7; }
    goto L_4061cc;
}

// 0x406228: machine-generated draft
GFUNC(0x406228, u32, sub_406228, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x14);
    r3 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x1c);
        return fcallx(r3, *G<u8>(r0 + 6), r1, t2, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x406244: machine-generated draft
GFUNC(0x406244, u32, sub_406244, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x10);
    r1 = t1;
    if (t1 != 0) {
        return fcallx(r1, *G<u32>(r0 + 0x18), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x40625c: machine-generated draft
// not decompiled yet: sub_2F3704, sub_321AB0
GFUNC(0x40625c, u32, sub_40625C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2F3704(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x40626c: machine-generated draft
GFUNC(0x40626c, u32, sub_40626C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x406270: machine-generated draft
// not decompiled yet: sub_3189A8
GFUNC(0x406270, u32, sub_406270, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_3189A8(r0, r1, 0);
    *G<u32>(t1 + 0x10) = 7;
    *G<u32>(t1) = 0x4cd2e4;
    *G<float>(t1 + 0x14) = 0.0f;
    *G<float>(t1 + 0x18) = 0.0f;
    *G<float>(t1 + 0x1c) = 0.0f;
    *G<float>(t1 + 0x20) = 1.0f;
    *G<float>(t1 + 0x24) = 1.0f;
    *G<float>(t1 + 0x28) = 1.0f;
    *G<float>(t1 + 0x2c) = 0.0f;
    *G<float>(t1 + 0x30) = 0.0f;
    *G<float>(t1 + 0x34) = 0.0f;
    *G<float>(t1 + 0x38) = 0.0f;
    *G<float>(t1 + 0x3c) = 0.0f;
    *G<float>(t1 + 0x40) = 0.0f;
    *G<float>(t1 + 0x44) = 1.0f;
    *G<u32>(t1 + 0x48) = 0;
    return t1;
}

// 0x4062e8: machine-generated draft
// not decompiled yet: sub_2F3704, sub_321AB0
GFUNC(0x4062e8, u32, sub_4062E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t4{};
    t1 = *G<u32>(r0 + 0x48);
    *G<u32>(r0) = 0x4cd2e4;
    if (t1 != 0) { t2 = (u32)sub_321AB0(((t1 != 0) ? t1 : r0), 0, 0, r3); }
    t4 = (u32)sub_2F3704(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t4, 0, 0, 0);
}

// 0x40631c: machine-generated draft
// not decompiled yet: sub_2F3704, sub_321AB0
GFUNC(0x40631c, u32, sub_40631C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x48);
    *G<u32>(r0) = 0x4cd2e4;
    if (t1 != 0) { t2 = (u32)sub_321AB0(t1, 0, 0, r3); }
    return sub_2F3704(r0, 0, 0, r3, f0, f1);
}

// 0x406348: machine-generated draft
// not decompiled yet: sub_31FF38, sub_320F2C
GFUNC(0x406348, u32, sub_406348, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    bool cnd_40635c{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    r0 = ((r1 != 9) ? 0 : r0);
    r7 = t1;
    if (r1 == 9) {
        *G<u8>(r0 + 0xd) = r1;
        t2 = *G<u32>(r0 + 0x10);
        if (t2 != 0) { t3 = *G<u32>(r0 + 0x14); }
        cnd_40635c = (t2 == 0) || (t2 == ((t2 != 0) ? t3 : r0));
        r1 = t2;
        r4 = r0;
        r5 = r2;
        r6 = r3;
        r0 = ((t2 != 0) ? t3 : r0);
        if (!(cnd_40635c)) {
            t5 = (u32)sub_320F2C(*G<u32>(r4 + 0x40), r1, 0, r3);
            *G<u32>(r4 + 0x10) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t6 = (u32)sub_31FF38(r7, (r5 * r6) << 2, 0x80, r3);
        *G<u32>(r4 + 0x10) = t6;
        r0 = t6;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) {
            *G<u16>(r4) = r5;
            *G<u16>(r4 + 2) = r6;
            *G<u8>(r4 + 4) = 4;
            *G<u32>(r4 + 0x40) = r7;
            r1 = 4;
            r0 = 1;
        }
    }
    return r0;
}

// 0x4063cc: machine-generated draft
GFUNC(0x4063cc, u32, sub_4063CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0xd) = 9;
    *G<u16>(r0) = 0;
    *G<u16>(r0 + 2) = 0;
    *G<u8>(r0 + 4) = 0;
    *G<u8>(r0 + 5) = 0;
    *G<u8>(r0 + 6) = 0;
    *G<u8>(r0 + 7) = 0;
    *G<u8>(r0 + 8) = 0;
    *G<u8>(r0 + 9) = 0;
    *G<u8>(r0 + 0xa) = 2;
    *G<u8>(r0 + 0xb) = 2;
    *G<u8>(r0 + 0xc) = 2;
    *G<u8>(r0 + 0xe) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x14) = 0;
    return r0;
}

// 0x406424: machine-generated draft
// not decompiled yet: sub_320F2C
GFUNC(0x406424, u32, sub_406424, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{};
    bool cnd_406424{};
    t1 = *G<u32>(r0 + 0x10);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x14); }
    cnd_406424 = (t1 == 0) || (t1 == ((t1 != 0) ? t2 : r0));
    r1 = t1;
    r4 = r0;
    r0 = ((t1 != 0) ? t2 : r0);
    if (!(cnd_406424)) {
        t4 = (u32)sub_320F2C(*G<u32>(r4 + 0x40), r1, 0, r3);
        *G<u32>(r4 + 0x10) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x406458: machine-generated draft
// not decompiled yet: sub_117DE0, sub_3204C0, sub_37E77C, sub_37E824
GFUNC(0x406458, u32, sub_406458, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t5{};
    *G<u8>(r0 + 4) = 1;
    t1 = (u32)sub_37E77C(0x5ab6d4, 0x4a418e, 0, r3);
    t2 = (u32)sub_117DE0(1);
    t3 = (u32)sub_37E824(r0);
    t5 = os_clear(*G<u32>(r0));
    r4 = r0;
    r1 = t5 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if ((t5 >> 0x1f) != 0) {
        return sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x4064a8: machine-generated draft
// not decompiled yet: sub_15165C, sub_151BEC, sub_1530EC, sub_2F82F4, sub_307A5C, sub_320C24
GFUNC(0x4064a8, u32, sub_4064A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t2{}, t3{}, t5{}, t6{}, t7{};
    r4 = r0;
    r5 = r2;
    if (r1 != 0) {
        if (r1 != 0xf) {
            if (r1 == 0x10) goto L_406500;
            if (r1 != 0x24) goto L_406558;
            goto L_406528;
        }
        t1 = (u32)sub_320C24(0xf8, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 == 0) goto L_40655c;
        t3 = *G<u32>(r4 + 4);
        return sub_307A5C(r0, t3, *G<u32>(r4 + 0x18), 0);
    L_406500:
        t5 = (u32)sub_320C24(0xf8, 0, 0, r3);
        t6 = xr.r1;
        r0 = t5;
        r1 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 == 0) goto L_40655c;
        t7 = *G<u32>(r4 + 4);
        return sub_307A5C(r0, t7, *G<u32>(r4 + 0x18), 1);
    L_406528:
        t10 = (u32)sub_2F82F4();
        t11 = xr.r1;
        r0 = t10 & 0xff;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t10 & 0xff) == 2) goto L_406574;
        if (r0 == 6) goto L_406588;
        if (r0 == 0x13) goto L_406560;
    }
L_406558:
    r0 = 0;
L_40655c:
    return r0;
L_406560:
    t12 = *G<u32>(r4 + 4);
    return sub_1530EC(t12, *G<u32>(r4 + 0x18), 0, r3);
L_406574:
    t14 = *G<u32>(r4 + 4);
    return sub_15165C(t14, *G<u32>(r4 + 0x18), 0, r3);
L_406588:
    t16 = *G<u32>(r4 + 4);
    return sub_151BEC(t16, *G<u32>(r4 + 0x18), 0, r3);
}

// 0x4065a0: machine-generated draft
// not decompiled yet: sub_17CF24, sub_2F60BC, sub_320C24
GFUNC(0x4065a0, u32, sub_4065A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    t1 = (u32)sub_2F60BC(r0, 0x1100000);
    *G<u32>(t1 + 0x18) = 0;
    *G<u32>(t1) = 0x4cd308;
    t2 = (u32)sub_320C24(0xf8, 0, 0, 0);
    if (t2 != 0) { t4 = (u32)sub_17CF24(t2); }
    *G<u32>(t1 + 0xc) = ((t2 != 0) ? t4 : t2);
    return t1;
}

// 0x4065e4: machine-generated draft
// not decompiled yet: sub_2F6048, sub_321AB0
GFUNC(0x4065e4, u32, sub_4065E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2F6048(r0, 0, r2, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x4065f4: machine-generated draft
// not decompiled yet: sub_151870, sub_1D2C3C, sub_2F82F4, sub_320C24
GFUNC(0x4065f4, u32, sub_4065F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{};
    r4 = r0;
    r5 = r2;
    if (r1 != 0) {
        if (r1 != 0x1c) {
            if (r1 != 0x24) goto L_406660;
        } else {
            t1 = (u32)sub_320C24(0x14, 0, 0, r3);
            t2 = xr.r1;
            r0 = t1;
            r1 = t2;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t1 == 0) goto L_406664;
            t3 = *G<u32>(r4 + 4);
            return sub_1D2C3C(r0, t3, *G<u32>(r4 + 0x18));
        }
        t6 = (u32)sub_2F82F4();
        t7 = xr.r1;
        r0 = t6 & 0xff;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t6 & 0xff) == 4) goto L_406668;
    }
L_406660:
    r0 = 0;
L_406664:
    return r0;
L_406668:
    t8 = *G<u32>(r4 + 4);
    return sub_151870(t8, *G<u32>(r4 + 0x18), 0, r3);
}

// 0x406680: machine-generated draft
// not decompiled yet: sub_1D2C5C, sub_1E67B0, sub_2F60BC, sub_320C24
GFUNC(0x406680, u32, sub_406680, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_406680{};
    t1 = (u32)sub_2F60BC(r0, r1);
    *G<u32>(t1 + 0x18) = 0;
    *G<u32>(t1) = 0x4cd324;
    cnd_406680 = (r1 - 0x1100000) == 4;
    r5 = r1;
    r0 = t1;
    r2 = 0x4cd324;
    r3 = r1 - 0x1100004;
    r14 = 0;
    r4 = t1;
    r1 = 0;
    if (!(cnd_406680)) {
        if (r3 != 1) goto L_4066d0;
        goto L_4066d8;
    }
    t2 = (u32)sub_320C24(0x10, 0, 0, r3);
    t3 = xr.r1;
    if (t2 != 0) { t4 = (u32)sub_1E67B0(t2); }
    r0 = ((t2 != 0) ? t4 : t2);
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_4066cc:
    *G<u32>(r4 + 0xc) = r0;
L_4066d0:
    return r4;
L_4066d8:
    t5 = (u32)sub_320C24(0x14, 0, 0, r3);
    t6 = xr.r1;
    if (t5 != 0) { t7 = (u32)sub_1D2C5C(t5); }
    r0 = ((t5 != 0) ? t7 : t5);
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_4066cc;
}

// 0x4066fc: machine-generated draft
// not decompiled yet: sub_2F60BC
GFUNC(0x4066fc, u32, sub_4066FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2F60BC(r0, r1);
    *G<u32>(t1) = 0x4cd324;
    *G<u32>(t1 + 0x18) = r2;
    return t1;
}

// 0x40671c: machine-generated draft
// not decompiled yet: sub_2F6048, sub_321AB0
GFUNC(0x40671c, u32, sub_40671C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2F6048(r0, 0, r2, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x40672c: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x40672c, u32, sub_40672C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x406754: machine-generated draft
// not decompiled yet: sub_216C80, sub_2FE4A8, sub_307ADC
GFUNC(0x406754, u32, sub_406754, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_216C80(r0, 0, 0, r3);
    t3 = (u32)sub_307ADC(*G<u32>(r0 + 4));
    t4 = xr.r1;
    r4 = r0;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 1) {
        if (r0 == 2) goto L_406794;
        if (r0 != 3) goto L_4067bc;
        goto L_4067a0;
    }
    t5 = *G<u32>(r4 + 0x10);
    r0 = t5;
    if (t5 != 0) goto L_4067bc;
    goto L_4067a0;
L_406794:
    t6 = *G<u32>(r4 + 0x14);
    r0 = t6;
    if (t6 != 0) goto L_4067bc;
L_4067a0:
    return sub_2FE4A8(*G<u32>(r4 + 0x18), 0x52, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
L_4067bc:
    return r0;
}

// 0x4067c8: machine-generated draft
// not decompiled yet: sub_1518B0, sub_152FEC, sub_153130, sub_17D064, sub_192920, sub_2F82F4, sub_3072F4, sub_320C24
GFUNC(0x4067c8, u32, sub_4067C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_4067c8a{}, fl_4067c8b{};
    fl_4067c8a = r1;
    fl_4067c8b = 0xd;
    r4 = r0;
    r5 = r2;
    if (r1 != 0xd) {
        if ((s32)fl_4067c8a < (s32)fl_4067c8b) {
            if (r1 == 0) goto L_4068b4;
            if (r1 == 0xc) goto L_406808;
            goto L_4068b4;
        }
        if (r1 == 0xe) goto L_406858;
        if (r1 != 0x24) goto L_4068b4;
        goto L_406884;
    L_406808:
        t1 = (u32)sub_320C24(0x30, 0, 0, r3);
        t2 = xr.r1;
        r0 = t1;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t1 == 0) goto L_4068b8;
        t3 = *G<u32>(r4 + 4);
        t4 = *G<u32>(r5);
        return sub_17D064(r0, t3, t4, *G<u32>(r4 + 0x18));
    }
    t6 = (u32)sub_320C24(0x64, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 == 0) goto L_4068b8;
    t8 = *G<u32>(r4 + 4);
    t9 = *G<u32>(r5);
    return sub_3072F4(r0, t8, t9, *G<u32>(r4 + 0x18), f0, f1, 0, 0, f2, f3);
L_406858:
    t11 = (u32)sub_320C24(0x34, 0, 0, r3);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) goto L_4068b8;
    t13 = *G<u32>(r4 + 4);
    t14 = *G<u32>(r5);
    return sub_192920(r0, t13, t14 & 0xff, *G<u32>(r4 + 0x18));
L_406884:
    t17 = (u32)sub_2F82F4();
    t18 = xr.r1;
    r0 = t17 & 0xff;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t17 & 0xff) == 4) goto L_4068bc;
    if (r0 == 0x12) goto L_4068cc;
    if (r0 == 0x13) goto L_4068e0;
L_4068b4:
    r0 = 0;
L_4068b8:
    return r0;
L_4068bc:
    t19 = *G<u32>(r4 + 4);
    return sub_1518B0(t19, *G<u32>(r4 + 0x18), 0, r3);
L_4068cc:
    t21 = *G<u32>(r4 + 4);
    return sub_152FEC(t21, *G<u32>(r4 + 0x18), r5, r3);
L_4068e0:
    t23 = *G<u32>(r4 + 4);
    return sub_153130(t23, *G<u32>(r4 + 0x18), 0, r3);
}

// 0x4068f8: machine-generated draft
// not decompiled yet: sub_2F60BC
GFUNC(0x4068f8, u32, sub_4068F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2F60BC(r0, r1);
    *G<u32>(t1) = 0x4cd360;
    *G<u32>(t1 + 0x18) = r2;
    return t1;
}

// 0x406918: machine-generated draft
// not decompiled yet: sub_2F6048, sub_321AB0
GFUNC(0x406918, u32, sub_406918, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2F6048(r0, 0, r2, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x406928: machine-generated draft
// not decompiled yet: sub_192764, sub_2EDFC8, sub_2EEFA0, sub_2F2B90
GFUNC(0x406928, u32, sub_406928, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t8{}, t9{};
    float t6{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0xd8);
    t2 = *G<u8>((0x608264 + ((t1 + (t1 << 1)) << 3)) + 8);
    t3 = *G<u32>((0x608264 + ((t1 + (t1 << 1)) << 3)) + 4);
    t4 = *G<u8>((0x608264 + ((t1 + (t1 << 1)) << 3)) + 0x14);
    *G<u32>(fr + 0) = t3;
    *G<u32>(fr + 4) = t2;
    *G<u32>(fr + 8) = t4;
    t5 = *G<u32>(0x608264 + ((t1 + (t1 << 1)) << 3));
    t6 = *G<float>((0x608264 + ((t1 + (t1 << 1)) << 3)) + 0xc);
    t8 = (u32)sub_192764(0, fr + 0x18, fr + 0xc, t5, t6, *G<float>((0x608264 + ((t1 + (t1 << 1)) << 3)) + 0x10), *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t9 = *G<u32>(r0 + 0xd8);
    t11 = (u32)sub_2EDFC8(fr + 0xc, *G<u8>((0x608264 + ((t9 + (t9 << 1)) << 3)) + 8), 1, 1, 100.0f);
    t12 = (u32)sub_2F2B90(0);
    t13 = (u32)sub_2EEFA0(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t13;
}

// 0x4069b0: machine-generated draft
GFUNC(0x4069b0, u32, sub_4069B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x4069b4: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x4069b4, u32, sub_4069B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x4069c4: machine-generated draft
// not decompiled yet: sub_26C314, sub_26C390, sub_26CE78, sub_2F2B7C, sub_2FD338, sub_305B98, sub_30616C, sub_308980
GFUNC(0x4069c4, u32, sub_4069C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t11{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_406a50a{}, fl_406a50b{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_308980();
    *G<u8>(r0 + 0xdc) = t1;
    t3 = (u32)sub_305B98();
    r4 = r0;
    r1 = 0x72a2e26c;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t1;
    r0 = t3;
    if (t3 == 0x72a2e26c) {
        if ((r5 != 0) && (r5 != 1)) goto L_406a8c;
        *G<u32>(fr + 0) = 0;
        t4 = (u32)sub_26CE78(r4, 0x11, 0xe, 3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t5 = (u32)sub_2FD338(0x1c88, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t6 = (u32)sub_2F2B7C(r4, 0, 0, 0);
        r0 = 2;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    } else {
        t7 = (u32)sub_30616C(1);
        fl_406a50a = t7;
        fl_406a50b = 0;
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 == 0) {
            t8 = (u32)sub_26C390(r4);
            t9 = (u32)sub_2F2B7C(r4, 0, 0, 0);
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t11 = (u32)sub_26C314(*G<u32>(0x4e7eb4), 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r0 = 3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0xdc) = r0;
L_406a8c:
    return r0;
}

// 0x406aa8: machine-generated draft
// not decompiled yet: sub_2F82A0
GFUNC(0x406aa8, u32, sub_406AA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xdc);
    r0 = t1;
    if (t1 != 0) {
        return sub_2F82A0(r0);
    }
    return r0;
}

// 0x406abc: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x406abc, u32, sub_406ABC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x406acc: machine-generated draft
// not decompiled yet: sub_26C314, sub_26C390, sub_26CE78, sub_2F2B7C, sub_2FD338, sub_305B98, sub_30616C, sub_308980
GFUNC(0x406acc, u32, sub_406ACC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t11{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_406b58a{}, fl_406b58b{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_308980();
    *G<u8>(r0 + 0xdc) = t1;
    t3 = (u32)sub_305B98();
    r4 = r0;
    r1 = 0xd9ca162e;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t1;
    r0 = t3;
    if (t3 == 0xd9ca162e) {
        if ((r5 != 0) && (r5 != 1)) goto L_406b94;
        *G<u32>(fr + 0) = 0;
        t4 = (u32)sub_26CE78(r4, 0x11, 0xe, 3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t5 = (u32)sub_2FD338(0x1cf7, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t6 = (u32)sub_2F2B7C(r4, 0, 0, 0);
        r0 = 2;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    } else {
        t7 = (u32)sub_30616C(1);
        fl_406b58a = t7;
        fl_406b58b = 0;
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 == 0) {
            t8 = (u32)sub_26C390(r4);
            t9 = (u32)sub_2F2B7C(r4, 0, 0, 0);
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t11 = (u32)sub_26C314(*G<u32>(0x4e7eb4), 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r0 = 3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0xdc) = r0;
L_406b94:
    return r0;
}

// 0x406bb0: machine-generated draft
// not decompiled yet: sub_2F82A0
GFUNC(0x406bb0, u32, sub_406BB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xdc);
    r0 = t1;
    if (t1 != 0) {
        return sub_2F82A0(r0);
    }
    return r0;
}

// 0x406bc4: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x406bc4, u32, sub_406BC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x406bd4: machine-generated draft
// not decompiled yet: sub_26C314, sub_26C390, sub_26CE78, sub_2F2B7C, sub_2FD338, sub_305B98, sub_30616C, sub_308980
GFUNC(0x406bd4, u32, sub_406BD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t11{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_406c60a{}, fl_406c60b{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_308980();
    *G<u8>(r0 + 0xdc) = t1;
    t3 = (u32)sub_305B98();
    r4 = r0;
    r1 = 0x183e456d;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t1;
    r0 = t3;
    if (t3 == 0x183e456d) {
        if ((r5 != 0) && (r5 != 1)) goto L_406c9c;
        *G<u32>(fr + 0) = 0;
        t4 = (u32)sub_26CE78(r4, 0x11, 0xe, 3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t5 = (u32)sub_2FD338(0x209d, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t6 = (u32)sub_2F2B7C(r4, 0, 0, 0);
        r0 = 2;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    } else {
        t7 = (u32)sub_30616C(1);
        fl_406c60a = t7;
        fl_406c60b = 0;
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 == 0) {
            t8 = (u32)sub_26C390(r4);
            t9 = (u32)sub_2F2B7C(r4, 0, 0, 0);
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t11 = (u32)sub_26C314(*G<u32>(0x4e7eb4), 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r0 = 3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0xdc) = r0;
L_406c9c:
    return r0;
}

// 0x406cb8: machine-generated draft
// not decompiled yet: sub_2F82A0
GFUNC(0x406cb8, u32, sub_406CB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xdc);
    r0 = t1;
    if (t1 != 0) {
        return sub_2F82A0(r0);
    }
    return r0;
}

// 0x406ccc: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x406ccc, u32, sub_406CCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x406cdc: machine-generated draft
// not decompiled yet: sub_26C314, sub_26C390, sub_2F2B7C, sub_305B98, sub_30616C, sub_308980
GFUNC(0x406cdc, u32, sub_406CDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t8{};
    t1 = (u32)sub_308980();
    *G<u8>(r0 + 0xdc) = t1;
    t3 = (u32)sub_305B98();
    r4 = r0;
    r1 = 0x5b66fa4d;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0x5b66fa4d) {
        t4 = (u32)sub_30616C(1);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 == 0) {
            t5 = (u32)sub_26C390(r4);
            t6 = (u32)sub_2F2B7C(r4, 0, 0, 0);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t8 = (u32)sub_26C314(*G<u32>(0x4e7eb4), 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        *G<u8>(r4 + 0xdc) = 3;
        r0 = 3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x406d50: machine-generated draft
// not decompiled yet: sub_2F82A0
GFUNC(0x406d50, u32, sub_406D50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xdc);
    r0 = t1;
    if (t1 != 0) {
        return sub_2F82A0(r0);
    }
    return r0;
}

// 0x406d64: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x406d64, u32, sub_406D64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x406d74: machine-generated draft
// not decompiled yet: sub_17EEBC, sub_1B4674, sub_26C2B0, sub_2CF4F8, sub_2D5C7C, sub_2E66CC, sub_2E6794, sub_2E8EFC, sub_2E8F8C, sub_2EDBA8, sub_2EE220, sub_2EE344, sub_2EE83C, sub_2EE858, sub_2EEA3C, sub_2EEF20, sub_2F0B48, sub_2F484C, sub_2F4BA4, sub_2F4CF8, sub_2F5220, sub_2F9778, sub_2F9844, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_2FE418, sub_300C6C, sub_303CA0, sub_303EEC, sub_303F58, sub_303FB4, sub_304378, sub_304448, sub_306494, sub_3064A4, sub_307B84, sub_307DB8, sub_307DC4, sub_307DD0, sub_30804C, sub_30845C, sub_3085D8, sub_308710, sub_3091B4, sub_30921C, sub_309284, sub_309330, sub_309340, sub_309358, sub_309588, sub_3095D4, sub_318C50
GFUNC(0x406d74, u32, sub_406D74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t1{}, t10{}, t101{}, t105{}, t107{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t145{}, t147{}, t148{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t29{}, t3{}, t30{}, t34{}, t38{}, t39{}, t4{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t9{}, t90{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{};
    float t28{};
    const Frame fr(384);   // 384 bytes of locals
    t1 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
    t3 = (u32)sub_306494();
    t4 = (u32)sub_30845C(fr + 0xa8, t3, 0, 0, 0.0f);
    t5 = (u32)sub_307B84(fr + 0xc, 0, 1);
    t6 = (u32)sub_2EEA3C(fr + 0xc, 0, 0, 0);
    t7 = (u32)sub_304448(fr + 0xc);
    t8 = (u32)sub_309358(0xa);
    t9 = (u32)sub_309340(fr + 0xc8, t8);
    t10 = (u32)sub_306494();
    t11 = (u32)sub_308710(fr + 0xa8, t10, 0, 0, 0.0f);
    *G<u32>(fr + 0) = 0x5b8c38;
    t12 = (u32)sub_3085D8(fr + 0xa8, 2, 4, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<float>(fr + 0x128) = 3750.0f;
    *G<float>(fr + 0x12c) = 0.0f;
    *G<float>(fr + 0x130) = 2750.0f;
    t14 = (u32)sub_307DD0(fr + 0xa8, fr + 0x128);
    *G<float>(fr + 0xec) = 3750.0f;
    *G<float>(fr + 0xf0) = 50.0f;
    *G<float>(fr + 0xf4) = 2750.0f;
    *G<float>(fr + 0xe0) = 3750.0f;
    *G<float>(fr + 0xe4) = 500.0f;
    *G<float>(fr + 0xe8) = 3775.0f;
    t15 = (u32)sub_304378(fr + 0xc, fr + 0xe0, fr + 0xec, 0x5b8c20);
    t17 = (u32)sub_2F4CF8();
    t18 = (u32)sub_2E8EFC(fr + 0xc, 1);
    t19 = (u32)sub_2E6794(fr + 0xa8, 1, 0, 0, 0.0f);
    t20 = (u32)sub_2F9844(fr + 0xa8, 7, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = (u32)sub_309358(0xd);
    t22 = (u32)sub_309340(fr + 0xf8, t21);
    t23 = (u32)sub_3091B4(fr + 0xa8, 0, 0, 0, 0.0f);
    t24 = (u32)sub_2E8F8C(fr + 0xa8, 0, 0, 0, 0.0f, 0.0f);
    t25 = (u32)sub_2D5C7C(fr + 0xa8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t26 = (u32)sub_30921C(fr + 0xc8, 0x46, 2, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t28 = xr.s1;
    t29 = (u32)sub_303EEC(2, 0, 0, 0, 0.5f, t28, 0, 0, 0.0f, 0.0f);
    t30 = (u32)sub_2EEF20(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t34 = *G<u32>(*G<u32>(*G<u32>(*G<u32>(fr + 0xac) + 0x9c) + 0x10) + 0x48);
    *G<u32>(fr + 0x134) = *G<u32>(t34 + 0xc);
    *G<u32>(fr + 0x138) = *G<u32>(t34 + 0x1c);
    *G<u32>(fr + 0x13c) = *G<u32>(t34 + 0x2c);
    t38 = (u32)sub_307DD0(r0 + 0xd8, fr + 0x134);
    t39 = (u32)sub_30921C(r0 + 0xd8, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t42 = (u32)sub_2F484C(0x4b, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t43 = (u32)sub_300C6C(fr + 0xa8, 1, 0, 0, 1.0f, 1.5f, 0, 0, 0.0f);
    t44 = (u32)sub_2F4BA4(fr + 0xa8);
    t45 = (u32)sub_2D5C7C(fr + 0xa8, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t46 = (u32)sub_2F9844(fr + 0xa8, 0xf, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t47 = (u32)sub_2F9778(fr + 0xa8, 0x3e);
    t48 = (u32)sub_17EEBC();
    r4 = 0;
    r0 = fr + 0xa8;
    f17 = 0.0f;
    f0 = 1.0f;
    r1 = 0x1d;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = 0.0f;
    f22 = 1.0f;
    r7 = 0x5b8c38;
    f16 = 3750.0f;
    f18 = 2750.0f;
    f19 = 50.0f;
    f20 = 500.0f;
    f23 = 0.5f;
    r5 = 0x538f00;
    f21 = 0.30000001192092896f;
    f24 = 0.20000000298023224f;
    if (t48 != 0) {
        t49 = (u32)sub_2F9844(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t50 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, 0.0f);
        t51 = *G<u32>(r5);
        *G<u32>(fr + 8) = r4;
        *G<u32>(fr + 0) = r4;
        *G<u32>(fr + 4) = r4;
        t52 = (u32)sub_3095D4(t51, 0x1c12, r4, r4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t53 = xr.r1;
        r0 = t52;
        r1 = t53;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = fr + 0xa8;
        r5 = t51;
    L_407024:
        t54 = (u32)sub_309588(r5);
        r0 = t54;
        r14 = 0;
        if (t54 != 0) {
            t55 = (u32)sub_318C50(r6, 0x3e);
            r1 = 0;
            r0 = t55 | r4;
            r14 = 0;
            if ((t55 | r4) == 0) {
                t56 = (u32)sub_2EE83C(r6, 1, 0, 0, f21, 0.0f, 0, 0, f2);
                r2 = 0;
                r1 = 0;
                r0 = t56;
                r3 = 0;
                r14 = 0;
                r4 = 1;
            }
            t57 = (u32)sub_2F4CF8();
            r0 = t57;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_407024;
        }
        t58 = (u32)sub_26C2B0(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t58;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_4070c0:
        t59 = (u32)sub_2F0B48();
        r0 = t59;
        r1 = 0;
        r14 = 0;
        if (t59 != 0) {
            t60 = (u32)sub_2CF4F8(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t61 = (u32)sub_303FB4(0x33, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t62 = xr.r1;
            r0 = t61;
            r1 = t62;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (r4 != 0) goto L_407150;
        } else {
            t63 = (u32)sub_318C50(r6, 0x3e);
            r1 = 0;
            r0 = t63 | r4;
            r14 = 0;
            if ((t63 | r4) == 0) {
                t64 = (u32)sub_2EE83C(r6, 1, 0, 0, f21, 0.0f, 0, 0, f2);
                r2 = 0;
                r1 = 0;
                r0 = t64;
                r3 = 0;
                r14 = 0;
                r4 = 1;
            }
            t65 = (u32)sub_2F4CF8();
            r0 = t65;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_4070c0;
        }
        t66 = (u32)sub_2EE83C(r6, 1, 0, 0, f21, 0.0f, 0, 0, f2);
        r2 = 0;
        r1 = 0;
        r0 = t66;
        r3 = 0;
        r14 = 0;
    L_407150:
        t67 = (u32)sub_2F9844(fr + 0xa8, 0x1f, 1, r3, f22, f17, 0, 0, f2, f3);
        f0 = f24;
        r2 = 0;
        r1 = 0;
        r0 = 0x1c13;
        r3 = 0;
        r14 = 0;
    } else {
        t68 = (u32)sub_2F9844(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t69 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, 0.0f);
        t70 = *G<u32>(r5);
        *G<u32>(fr + 8) = r4;
        *G<u32>(fr + 0) = r4;
        *G<u32>(fr + 4) = r4;
        t71 = (u32)sub_3095D4(t70, 0x1c10, r4, r4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t72 = xr.r1;
        r0 = t71;
        r1 = t72;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = fr + 0xa8;
        r5 = t70;
        r4 = 0;
    L_4071c0:
        t73 = (u32)sub_309588(r5);
        r0 = t73;
        r14 = 0;
        if (t73 != 0) {
            t74 = (u32)sub_318C50(r6, 0x3e);
            r1 = 0;
            r0 = t74 | r4;
            r14 = 0;
            if ((t74 | r4) == 0) {
                t75 = (u32)sub_2EE83C(r6, 1, 0, 0, f21, 0.0f, 0, 0, f2);
                r2 = 0;
                r1 = 0;
                r0 = t75;
                r3 = 0;
                r14 = 0;
                r4 = 1;
            }
            t76 = (u32)sub_2F4CF8();
            r0 = t76;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_4071c0;
        }
        t77 = (u32)sub_26C2B0(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t77;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_407220:
        t78 = (u32)sub_2F0B48();
        r0 = t78;
        r1 = 0;
        r14 = 0;
        if (t78 != 0) {
            t79 = (u32)sub_2CF4F8(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t80 = (u32)sub_303FB4(0x33, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t81 = xr.r1;
            r0 = t80;
            r1 = t81;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (r4 != 0) goto L_4072b0;
        } else {
            t82 = (u32)sub_318C50(r6, 0x3e);
            r1 = 0;
            r0 = t82 | r4;
            r14 = 0;
            if ((t82 | r4) == 0) {
                t83 = (u32)sub_2EE83C(r6, 1, 0, 0, f21, 0.0f, 0, 0, f2);
                r2 = 0;
                r1 = 0;
                r0 = t83;
                r3 = 0;
                r14 = 0;
                r4 = 1;
            }
            t84 = (u32)sub_2F4CF8();
            r0 = t84;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_407220;
        }
        t85 = (u32)sub_2EE83C(r6, 1, 0, 0, f21, 0.0f, 0, 0, f2);
        r2 = 0;
        r1 = 0;
        r0 = t85;
        r3 = 0;
        r14 = 0;
    L_4072b0:
        t86 = (u32)sub_2F9844(fr + 0xa8, 0x1f, 1, r3, f22, f17, 0, 0, f2, f3);
        f0 = f24;
        r2 = 0;
        r1 = 0;
        r0 = 0x1c11;
        r3 = 0;
        r14 = 0;
    }
    t87 = (u32)sub_2FDE20(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t88 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r7;
    t90 = (u32)sub_3085D8(fr + 0xa8, 2, 4, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
    t92 = (u32)sub_2F9844(fr + 0xa8, 0x17, 1, 0, f22, f17, 0, 0, 0.0f, 0.0f);
    t93 = (u32)sub_2FE418(fr + 0xa8, 3, 0, 0, f17);
    t94 = (u32)sub_2FDDF0(0x1c14, 0, 0, 0, f24, 0.0f, 0, 0, 0.0f, 0.0f);
    t95 = (u32)sub_2EE83C(fr + 0xa8, 0, 0, 0, f21, 0.0f, 0, 0, 0.0f);
    *G<u32>(fr + 0) = 1;
    t96 = (u32)sub_3064A4(fr + 0xa8, 0, 0, 0, 1.5707963705062866f, f23, *G<u32>(fr + 0));
    t97 = (u32)sub_307DC4(fr + 0xc);
    *G<u32>(fr + 0x110) = *G<u32>(t97);
    *G<u32>(fr + 0x114) = *G<u32>(t97 + 4);
    *G<u32>(fr + 0x118) = *G<u32>(t97 + 8);
    t101 = (u32)sub_307DB8(fr + 0xc);
    *G<u32>(fr + 0x11c) = *G<u32>(t101);
    *G<u32>(fr + 0x120) = *G<u32>(t101 + 4);
    *G<u32>(fr + 0x124) = *G<u32>(t101 + 8);
    t105 = (u32)sub_309330(fr + 0xc8);
    *G<u32>(fr + 0x110) = *G<u32>(t105);
    t107 = (u32)sub_309330(fr + 0xc8);
    *G<u32>(fr + 0x11c) = *G<u32>(t107);
    t109 = (u32)sub_303CA0(fr + 0xc, fr + 0x110, fr + 0x11c, 3, f22, 0.0f, 0, 0, 0.0f, 0.0f);
    t110 = (u32)sub_2EE858(fr + 0xc, 0, 0, 0, 0.0f, 0.0f);
    t111 = (u32)sub_2FD338(0x1c15, 0, 0, 0, f24, 0.0f);
    t112 = (u32)sub_2E66CC(fr + 0xc8);
    *G<u32>(fr + 0) = 1;
    t113 = (u32)sub_3064A4(fr + 0xa8, 0, 0, 0, f17, 0.699999988079071f, *G<u32>(fr + 0));
    *G<float>(fr + 0xe0) = f16;
    *G<float>(fr + 0xe4) = f19;
    *G<float>(fr + 0xe8) = f18;
    *G<float>(fr + 0xec) = f16;
    *G<float>(fr + 0xf0) = f20;
    *G<float>(fr + 0xf4) = 3800.0f;
    t114 = (u32)sub_303CA0(fr + 0xc, fr + 0xec, fr + 0xe0, 3, f22, 0.0f, 0, 0, 0.0f, 0.0f);
    t115 = (u32)sub_2EE858(fr + 0xc, 0, 0, 0, 0.0f, 0.0f);
    t116 = (u32)sub_2E8EFC(fr + 0xc, 0);
    t117 = (u32)sub_2F4BA4(fr + 0xa8);
    t118 = (u32)sub_2EE83C(fr + 0xa8, 1, 0, 0, f21, 0.0f, 0, 0, 0.0f);
    t119 = (u32)sub_2F9844(fr + 0xa8, 0x21, 1, 0, f22, f17, 0, 0, 0.0f, 0.0f);
    t120 = (u32)sub_2FE418(fr + 0xa8, 5, 0, 0, f17);
    t121 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, 0.0f);
    t122 = (u32)sub_2FDE20(0x1c16, 0, 0, 0, f24, 0.0f, 0, 0, 0.0f, 0.0f);
    t123 = (u32)sub_2F9844(fr + 0xa8, 0x1a, 1, 0, f22, f17, 0, 0, 0.0f, 0.0f);
    t124 = (u32)sub_2FE418(fr + 0xa8, 0, 0, 0, f17);
    t125 = (u32)sub_2FDE20(0x1c17, 0, 0, 0, f24, 0.0f, 0, 0, 0.0f, 0.0f);
    t126 = (u32)sub_2E66CC(fr + 0xa8);
    t127 = (u32)sub_2F9844(fr + 0xa8, 0x1f, 1, 0, f22, f17, 0, 0, 0.0f, 0.0f);
    t128 = (u32)sub_2FE418(fr + 0xa8, 6, 0, 0, f17);
    t129 = (u32)sub_2FDDF0(0x1c18, 0, 0, 0, f24, 0.0f, 0, 0, 0.0f, 0.0f);
    t130 = (u32)sub_2E66CC(fr + 0xa8);
    t131 = (u32)sub_2EE83C(fr + 0xa8, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f);
    t132 = (u32)sub_2F9844(fr + 0xa8, 0x25, 1, 0, f22, f17, 0, 0, 0.0f, 0.0f);
    t133 = (u32)sub_2FE418(fr + 0xa8, 3, 0, 0, f17);
    t134 = (u32)sub_2FD338(0x1c19, 0, 0, 0, f24, 0.0f);
    t135 = (u32)sub_30921C(fr + 0xc8, 0x41, 0, 0, f22, f17, 0, 0, 0.0f, 0.0f);
    t138 = (u32)sub_2F9844(fr + 0xa8, 1, 0, 0, f22, f17, 0, 0, 0.0f, 0.0f);
    t139 = (u32)sub_1B4674(fr + 0xa8);
    t140 = (u32)sub_2EDBA8(fr + 0xc, 0, 0, 0, f22);
    t141 = (u32)sub_2EE858(fr + 0xc, 0, 0, 0, 0.0f, 0.0f);
    t142 = (u32)sub_2EE344(fr + 0xc);
    t143 = (u32)sub_309284(fr + 0xf8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t145 = (u32)sub_309284(fr + 0xc8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t147 = (u32)sub_2EE220(fr + 0xc, 0, 0, 0, 0.0f, 0.0f);
    t148 = (u32)sub_30804C(fr + 0xa8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t148;
}

// 0x407684: machine-generated draft
// not decompiled yet: sub_2F9694, sub_309284, sub_321AB0
GFUNC(0x407684, u32, sub_407684, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    *G<u32>(r0) = 0x4cd41c;
    t1 = (u32)sub_309284(r0 + 0xd8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2F9694(t1 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t3, 0, 0, 0);
}

// 0x4076a8: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x4076a8, u32, sub_4076A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x4076d0: machine-generated draft
// not decompiled yet: sub_1C8F44, sub_2F1C54, sub_307F4C
GFUNC(0x4076d0, u32, sub_4076D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    t2 = (u32)sub_1C8F44(*G<u32>(0x52a818), r1, fr + 0);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r1 = 0;
    if (t2 == 0) {
        t3 = (u32)sub_2F1C54(0x1c);
        *G<u16>(fr + 2) = t3 + 0x2619;
        *G<u16>(fr + 0) = 0;
        r0 = t3 + 0x2619;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x28) = *G<u16>(fr + 2);
    *G<u32>(r4 + 0xd8) = *G<u16>(fr + 0);
    t6 = (u32)sub_307F4C(r4 + 0x10, r5);
    return t6;
}

// 0x407734: machine-generated draft
// not decompiled yet: sub_1C8D30, sub_1C8E64, sub_2D46AC, sub_2D471C, sub_2FD338
GFUNC(0x407734, u32, sub_407734, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    t1 = (u32)sub_2D471C(r0, 0, r2, r3);
    t2 = (u32)sub_2D46AC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = *G<u32>(r0 + 0x14);
    t4 = *G<u32>(r0 + 0xd8);
    t6 = (u32)sub_1C8E64(*G<u32>(0x52a818), t3, t4, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = *G<u32>(r0 + 0x28);
    t8 = *G<u32>(r0 + 0x2c);
    t10 = (u32)sub_2FD338(t7, t8, *G<u32>(r0 + 0x30), 0, 0.20000000298023224f, 0.0f);
    return sub_1C8D30(*G<u32>(0x52a818), t3, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x407798: machine-generated draft
// not decompiled yet: sub_309370
GFUNC(0x407798, u32, sub_407798, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t1 = (u32)sub_309370(r0, 0x1100009, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, 0, 0);
    *G<u32>(t1) = 0x4cd45c;
    *G<u32>(t1 + 0xd8) = 0;
    return t1;
}

// 0x4077dc: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x4077dc, u32, sub_4077DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x407804: machine-generated draft
// not decompiled yet: sub_2D67CC
GFUNC(0x407804, u32, sub_407804, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t3{}, t4{}, t6{}, t7{}, t8{};
    bool cnd_40785c{};
    t1 = *G<u8>(r0 + 0x2f8);
    if (t1 == 0) return ((t1 == 0) ? 0 : r0);
    r2 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    r4 = r0;
    r5 = 0xff;
    r8 = 0;
    if (r1 != 0xc) {
        r6 = *G<u8>(r4 + 0x2f9);
        r0 = 0;
        if (r2 > 0) {
        L_40783c:
            if (r6 != 0xff) {
                t3 = *G<u8>((r4 + (r6 << 2)) + 9);
                r3 = r4 + (r6 << 2);
                r12 = t3;
                if (t3 == r1) {
                    r8 = 1;
                    goto L_40787c;
                }
                t4 = *G<u8>(r3 + 0xa);
                cnd_40785c = r2 > ((r0 + 1) & 0xff);
                r5 = r6;
                r0 = (r0 + 1) & 0xff;
                r6 = t4;
                if (cnd_40785c) goto L_40783c;
            }
        }
    }
    r6 = *G<u8>(r4 + 0x2f9);
    r5 = 0xff;
L_40787c:
    t6 = *G<u8>((r4 + (r6 << 2)) + 8);
    t7 = *G<u32>(r4);
    t8 = *G<u32>(r4 + 4);
    t10 = (u32)sub_2D67CC(*G<u32>(0x530640) + 0xba8, t6, t7, t8);
    t11 = *G<u8>(r4 + 0x2f9);
    if (t11 == r6) { t12 = *G<u8>((r4 + (r6 << 2)) + 0xa); }
    if (t11 == r6) { *G<u8>(r4 + 0x2f9) = ((t11 == r6) ? t12 : t11); }
    r0 = ((t11 == r6) ? t12 : t11);
    r7 = r4 + (r6 << 2);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 != 0xff) {
        t13 = *G<u8>(r7 + 0xa);
        *G<u8>((r4 + (r5 << 2)) + 0xa) = t13;
        r0 = t13;
        r1 = r4 + (r5 << 2);
    }
    *G<u8>(r4 + 0x2f8) = *G<u8>(r4 + 0x2f8) - 1;
    return r8;
}

// 0x4078d8: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x4078d8, u32, sub_4078D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{};
    bool cnd_4078fc{}, cnd_40790c{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x87);
    t3 = xr.r1;
    r4 = r0;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2 & 0xff;
    if ((t2 & 0xff) != 1) {
        cnd_4078fc = r0 == 2;
        r1 = ((r0 == 2) ? 0x3aef : r1);
        r0 = ((r0 == 2) ? 0x6cfb4000 : r0);
        if (!(cnd_4078fc)) {
            cnd_40790c = r0 == 3;
            r1 = ((r0 == 3) ? 0x274a : r1);
            r0 = ((r0 == 3) ? 0x48a78000 : r0);
            if (!(cnd_40790c)) {
                r1 = ((r0 == 4) ? 0x13a5 : ((r0 != 4) ? 0x4e94 : r1));
                r0 = ((r0 == 4) ? 0x2453c000 : ((r0 != 4) ? 0x914f0000 : r0));
            }
        }
        *G<u32>(r4) = r0;
        *G<u32>(r4 + 4) = r1;
        return r0;
    }
    *G<u32>(r4) = 0x914f0000;
    *G<u32>(r4 + 4) = 0x4e94;
    return 0x914f0000;
}

// 0x40796c: machine-generated draft
// not decompiled yet: sub_26BCF0, sub_2F1610, sub_2FF48C
GFUNC(0x40796c, u32, sub_40796C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t2{}, t4{}, t7{}, t9{};
    u64 t6{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0);
    r4 = r0;
    r2 = t1 << 2;
    r0 = 0x2ff;
    if (0x2ff != ((t1 << 2) >> 0x16)) {
        r5 = ((r1 == 0x72) ? 0x5a0 : r5);
        if (r1 == 0x72) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            t2 = *G<u32>(r4);
            t4 = (u32)sub_2F1610(*G<u32>(0x530640), 0x85, (t2 << 2) >> 0x16, fr + 0);
            t6 = (u64)r5 * (u64)0xf8475800;
            t7 = *G<u32>(fr + 0);
            t9 = *G<u32>(fr + 4);
            t10 = (r5 * 0xd) + ((0 * 0xf8475800) + (u32)(t6 >> 32));
            t11 = ((t7 >= (u32)t6) ? 0 : 1);
            *G<u32>(fr + 0) = t7 - (u32)t6;
            *G<u32>(fr + 4) = (t9 - t10) - t11;
            t12 = *G<u32>(r4);
            t14 = (u32)sub_2FF48C(*G<u32>(0x530640), 0x85, (t12 << 2) >> 0x16, fr + 0);
            t16 = (u32)sub_26BCF0(r4, 0, 0, 0, 0.0f, f1);
            r0 = t16;
            r1 = 0;
            r6 = 0x530640;
            r3 = 0;
            r2 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x407a2c: machine-generated draft
// not decompiled yet: sub_26BCF0, sub_2F1610, sub_2FF48C, sub_320130
EXTRA_RESULTS(0x407a2c, 2)
GFUNC(0x407a2c, u32, sub_407A2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t20{}, t22{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t39{}, t4{}, t41{}, t43{}, t5{}, t6{}, t7{}, t8{};
    u64 t19{}, t2{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0);
    r4 = r0;
    r2 = t1 << 2;
    r0 = 0x2ff;
    if (0x2ff != ((t1 << 2) >> 0x16)) {
        r0 = ((r1 == 0x63) ? 0x2760 : 0);
        if (r1 != 0x63) {
            r0 = ((r1 == 0x64) ? 0xae60 : r0);
            if ((r1 != 0x64) && (r1 != 0x65)) goto L_407b68;
        }
        *G<u32>(fr + 0x20) = 0;
        *G<u32>(fr + 0x24) = 0;
        r1 = 0;
        r3 = fr + 0x20;
        r2 = 0;
        if (r0 != 0) {
            t2 = (u64)r0 * (u64)0xf8475800;
            *G<u32>(fr + 0x20) = (u32)t2;
            *G<u32>(fr + 0x24) = (r0 * 0xd) + ((0 * 0xf8475800) + (u32)(t2 >> 32));
            r12 = 0xf8475800;
            r2 = (0 * 0xf8475800) + (u32)(t2 >> 32);
            r3 = 0xd;
            r1 = (u32)t2;
            r5 = (u32)(t2 >> 32);
            r0 = (r0 * 0xd) + ((0 * 0xf8475800) + (u32)(t2 >> 32));
        } else {
            t3 = *G<u32>(0x530650);
            t4 = *G<u32>(0x530654);
            *G<u32>(fr + 0x20) = t3;
            *G<u32>(fr + 0x24) = t4;
            r1 = t4;
            r0 = t3;
        }
        t5 = (u32)sub_320130(fr + 0x10);
        t6 = *G<u32>(fr + 0x10);
        t7 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0) = t6;
        *G<u32>(fr + 4) = t7;
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0xc) = 0;
        t8 = *G<u32>(r4);
        t10 = (u32)sub_2F1610(*G<u32>(0x530640), 0x84, (t8 << 2) >> 0x16, fr + 8);
        t12 = *G<u32>(fr + 0);
        t13 = *G<u32>(fr + 4);
        t14 = *G<u32>(fr + 8);
        t15 = *G<u32>(fr + 0xc);
        t16 = t13;
        t17 = t15;
        t18 = ((t12 >= t14) ? 0 : 1);
        t19 = (u64)(t12 - t14) * (u64)0xf4240;
        *G<u32>(fr + 0x28) = 0;
        *G<u32>(fr + 0x2c) = 0;
        t20 = *G<u32>(r4);
        t22 = (u32)sub_2F1610(*G<u32>(0x530640), 0x86, (t20 << 2) >> 0x16, fr + 0x28);
        t24 = *G<u32>(fr + 0x28);
        t26 = *G<u32>(fr + 0x2c);
        t27 = ((t12 - t14) * 0) + ((((t16 - t17) - t18) * 0xf4240) + (u32)(t19 >> 32));
        t28 = ((t24 >= (u32)t19) ? 0 : 1);
        t29 = (((t26 - t27) - t28) + 0xd) + ((((t24 - (u32)t19) + 0xf8475800) < (t24 - (u32)t19)) ? 1 : 0);
        t30 = *G<u32>(fr + 0x20);
        t31 = *G<u32>(fr + 0x24);
        t32 = t31;
        t33 = t29;
        t34 = ((t30 >= ((t24 - (u32)t19) - 0x7b8a800)) ? 0 : 1);
        r0 = (t32 - t33) - t34;
        r1 = t30 - ((t24 - (u32)t19) - 0x7b8a800);
        r2 = (t24 - (u32)t19) - 0x7b8a800;
        r3 = t31;
        r14 = 0;
        r7 = 0x530640;
        r6 = (u32)t19;
        r5 = fr + 0x20;
        if ((((s64)(s32)t32 - (s32)t33 - t34) >= 0)) goto L_407b74;
    }
L_407b68:
    return (xr.r1 = r1, 0);
L_407b74:
    t35 = *G<u32>(r4);
    t37 = (u32)sub_2FF48C(*G<u32>(r7), 0x84, (t35 << 2) >> 0x16, fr + 0);
    t39 = *G<u32>(r4);
    t41 = (u32)sub_2FF48C(*G<u32>(r7), 0x86, (t39 << 2) >> 0x16, fr + 0x20);
    t43 = (u32)sub_26BCF0(r4, 0, 0, 0, 0.0f, f1);
    return 1;
}

// 0x407be4: machine-generated draft
// not decompiled yet: sub_26BA10, sub_2E6F30, sub_2F2464, sub_2F26B0, sub_2FF48C, sub_407F34
GFUNC(0x407be4, u32, sub_407BE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{};
    u32 sv_407c88_r0{}, t1{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t19{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_407c04{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0);
    r6 = r0;
    r2 = 0x2ff;
    r0 = t1 << 2;
    if (0x2ff != ((t1 << 2) >> 0x16)) {
        cnd_407c04 = ((r1 - 0x66) & 0xff) >= 0xc;
        r4 = (r1 - 0x66) & 0xff;
        r1 = r1 - 0x66;
        if (!(cnd_407c04)) {
            t3 = (u32)sub_2F2464(*G<u32>(0x530640), 0x82, r0 >> 0x16, fr + 0);
            t4 = *G<u8>(fr + 0);
            r7 = 0x530640;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t3;
            r14 = 0;
            r5 = t4;
            if (t4 < 0x32) {
                t5 = (u32)sub_407F34(r6);
                t6 = xr.r1;
                r0 = t5;
                r1 = t6;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t5 == 0) {
                    t7 = *G<u32>(0x4e6480);
                    t8 = *G<u32>(0x4e6484);
                    *G<u32>(fr + 8) = t7;
                    *G<u32>(fr + 0xc) = t8;
                    t9 = *G<u32>(r6);
                    t11 = (u32)sub_2FF48C(*G<u32>(r7), 0x86, (t9 << 2) >> 0x16, fr + 8);
                    t12 = xr.r1;
                    r1 = t12;
                    r3 = 0;
                    r0 = t11;
                    r2 = 0;
                    r14 = 0;
                }
                if (r5 >= 0x30) {
                    r4 = ((r4 != 1) ? 0x31 : ((r4 == 1) ? 0x30 : r4));
                } else {
                    sv_407c88_r0 = ((r5 >= 0x24) ? (r4 + 0x24) : r0);
                    r4 = ((r5 >= 0x24) ? (((r5 >= 0x24) ? (r4 + 0x24) : r0) & 0xff) : r4);
                    r0 = sv_407c88_r0;
                    if (r5 < 0x24) {
                        r0 = ((r5 >= 0x18) ? (r4 + 0x18) : r0);
                        if (r5 < 0x18) {
                            r0 = ((r5 >= 0xc) ? (r4 + 0xc) : r0);
                            if (r5 < 0xc) goto L_407cb4;
                        }
                        r4 = r0 & 0xff;
                    }
                }
            L_407cb4:
                t13 = *G<u32>(r6);
                *G<u8>(fr + 0x10) = r4;
                t15 = (u32)sub_2F26B0(*G<u32>(r7), 0x82, (t13 << 2) >> 0x16, fr + 0x10);
                t16 = (u32)sub_2E6F30(r6, 0, 0, 0, 0.0f, f1);
                t17 = *G<u32>(r6);
                t19 = (u32)sub_2F2464(*G<u32>(r7), 0x83, (t17 << 2) >> 0x16, fr + 0);
                t21 = (u32)sub_26BA10(r6, *G<u8>(fr + 0), 0, 0, 0.0f, 0.0f);
                r0 = t21;
                r3 = 0;
                r1 = 0;
                r2 = 0;
                r14 = 0;
            }
        }
    }
    return r0;
}

// 0x407d1c: machine-generated draft
// not decompiled yet: sub_2F1610, sub_316970, sub_320130
GFUNC(0x407d1c, u32, sub_407D1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t4{}, t6{}, t7{}, t8{}, t9{};
    u64 t14{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0);
    r4 = r0;
    r1 = t1 << 2;
    r0 = 0x2ff;
    if (0x2ff != ((t1 << 2) >> 0x16)) {
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0xc) = 0;
        t2 = *G<u32>(r4);
        t4 = (u32)sub_2F1610(*G<u32>(0x530640), 0x84, (t2 << 2) >> 0x16, fr + 8);
        t6 = (u32)sub_320130(fr + 0);
        t7 = *G<u32>(fr + 0);
        t8 = *G<u32>(fr + 4);
        t9 = *G<u32>(fr + 8);
        t10 = *G<u32>(fr + 0xc);
        t11 = t8;
        t12 = t10;
        t13 = ((t7 >= t9) ? 0 : 1);
        t14 = (u64)(t7 - t9) * (u64)0xf4240;
        *G<u32>(fr + 0x10) = 0;
        *G<u32>(fr + 0x14) = 0;
        t15 = *G<u32>(r4);
        t17 = (u32)sub_2F1610(*G<u32>(0x530640), 0x86, (t15 << 2) >> 0x16, fr + 0x10);
        t19 = *G<u32>(fr + 0x10);
        t21 = *G<u32>(fr + 0x14);
        t22 = ((t7 - t9) * 0) + ((((t11 - t12) - t13) * 0xf4240) + (u32)(t14 >> 32));
        t23 = ((t19 >= (u32)t14) ? 0 : 1);
        t24 = (t21 - t22) - t23;
        t25 = (((t19 - (u32)t14) >= 0x3b9aca00) ? 0 : 1);
        *G<u32>(fr + 0x18) = (t19 - (u32)t14) - 0x3b9aca00;
        *G<u32>(fr + 0x1c) = (t24 - 0) - t25;
        *G<u32>(fr + 0) = 0x1c;
        t26 = (u32)sub_316970(fr + 0x18, 0, 0x68fd3d1d, 0x12533fe, 0.0f, 0.0f, *G<u32>(fr + 0));
        t27 = xr.r1;
        r0 = t26;
        r1 = t27;
        r7 = 0x530640;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r5 = (u32)t14;
        r6 = ((t7 - t9) * 0) + ((((t11 - t12) - t13) * 0xf4240) + (u32)(t14 >> 32));
        if ((s32)t26 >= (s32)0) goto L_407dfc;
    }
    r0 = 0;
L_407dfc:
    return r0;
}

// 0x407e1c: machine-generated draft
// not decompiled yet: sub_2F1610, sub_316970, sub_320130
GFUNC(0x407e1c, u32, sub_407E1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t4{}, t6{}, t7{}, t8{}, t9{};
    u64 t14{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0);
    r4 = r0;
    r1 = t1 << 2;
    r0 = 0x2ff;
    if (0x2ff != ((t1 << 2) >> 0x16)) {
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0xc) = 0;
        t2 = *G<u32>(r4);
        t4 = (u32)sub_2F1610(*G<u32>(0x530640), 0x84, (t2 << 2) >> 0x16, fr + 8);
        t6 = (u32)sub_320130(fr + 0);
        t7 = *G<u32>(fr + 0);
        t8 = *G<u32>(fr + 4);
        t9 = *G<u32>(fr + 8);
        t10 = *G<u32>(fr + 0xc);
        t11 = t8;
        t12 = t10;
        t13 = ((t7 >= t9) ? 0 : 1);
        t14 = (u64)(t7 - t9) * (u64)0xf4240;
        *G<u32>(fr + 0x10) = 0;
        *G<u32>(fr + 0x14) = 0;
        t15 = *G<u32>(r4);
        t17 = (u32)sub_2F1610(*G<u32>(0x530640), 0x85, (t15 << 2) >> 0x16, fr + 0x10);
        t19 = *G<u32>(fr + 0x10);
        t21 = *G<u32>(fr + 0x14);
        t22 = ((t7 - t9) * 0) + ((((t11 - t12) - t13) * 0xf4240) + (u32)(t14 >> 32));
        t23 = ((t19 >= (u32)t14) ? 0 : 1);
        t24 = (t21 - t22) - t23;
        t25 = (((t19 - (u32)t14) >= 0x3b9aca00) ? 0 : 1);
        *G<u32>(fr + 0x18) = (t19 - (u32)t14) - 0x3b9aca00;
        *G<u32>(fr + 0x1c) = (t24 - 0) - t25;
        *G<u32>(fr + 0) = 0x1c;
        t26 = (u32)sub_316970(fr + 0x18, 0, 0x68fd3d1d, 0x12533fe, 0.0f, 0.0f, *G<u32>(fr + 0));
        t27 = xr.r1;
        r0 = t26;
        r1 = t27;
        r7 = 0x530640;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r5 = (u32)t14;
        r6 = ((t7 - t9) * 0) + ((((t11 - t12) - t13) * 0xf4240) + (u32)(t14 >> 32));
        if ((s32)t26 >= (s32)0) goto L_407efc;
    }
    r0 = 0;
L_407efc:
    return r0;
}

// 0x407f1c: machine-generated draft
GFUNC(0x407f1c, u32, sub_407F1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x510f48) = 0;
    *G<u32>(0x510f4c) = 0;
    return 0;
}

// 0x407f34: machine-generated draft
// not decompiled yet: sub_2F1610, sub_2F2464, sub_309A20
EXTRA_RESULTS(0x407f34, 2)
GFUNC(0x407f34, u32, sub_407F34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t28{}, t30{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t6{}, t7{}, t8{}, t9{};
    u64 t32{};
    float t27{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0);
    r4 = r0;
    r8 = 1;
    r1 = t1 << 2;
    r0 = 0x2ff;
    if (0x2ff != ((t1 << 2) >> 0x16)) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t2 = *G<u32>(r4);
        t4 = (u32)sub_2F1610(*G<u32>(0x530640), 0x86, (t2 << 2) >> 0x16, fr + 0);
        t6 = *G<u32>(fr + 0);
        t7 = *G<u32>(fr + 4);
        t8 = *G<u32>(0x530650);
        t9 = *G<u32>(0x530654);
        r0 = (t9 ^ t7) | (t8 ^ t6);
        r1 = t8 ^ t6;
        r7 = 0x530640;
        r3 = t7;
        r2 = t6;
        r14 = 0;
        if (((t9 ^ t7) | (t8 ^ t6)) != 0) {
            t10 = *G<u32>(r4);
            t12 = (u32)sub_2F2464(*G<u32>(r7), 0x82, (t10 << 2) >> 0x16, fr + 0);
            t13 = *G<u8>(fr + 0);
            t14 = *G<u32>(0x4ec440);
            t16 = *G<u32>(*G<u32>(t14 + 0x598));
            if (t16 > t13) { *G<u32>(t14 + 0x5a0) = t13; }
            if (t16 > t13) { *G<u8>(t14 + 0x5a8) = r8; }
            t17 = (u32)sub_309A20(t14 + 0x594, ((t16 <= t13) ? 0xffffffff : t13));
            t18 = xr.r1;
            *G<u32>(t14 + 0x5a4) = t17;
            t19 = *G<u16>(t17 + 4);
            r0 = t19;
            r3 = 0;
            r1 = t18;
            r2 = 0;
            r14 = 0;
            r9 = 0x4ec440;
            r5 = t14 + 0x594;
            r6 = t17;
            if (t19 != 0) {
                t20 = *G<u32>(r4);
                t21 = *G<u32>(r9);
                t23 = *G<u32>(*G<u32>(t21 + 0x5d0));
                if (t23 > ((t20 << 0xc) >> 0x1a)) { *G<u32>(t21 + 0x5d8) = (t20 << 0xc) >> 0x1a; }
                if (t23 > ((t20 << 0xc) >> 0x1a)) { *G<u8>(t21 + 0x5e0) = r8; }
                t24 = (u32)sub_309A20(t21 + 0x5cc, ((t23 <= ((t20 << 0xc) >> 0x1a)) ? 0xffffffff : ((t20 << 0xc) >> 0x1a)));
                *G<u32>(t21 + 0x5dc) = t24;
                t26 = *G<u16>(r6 + 4);
                t27 = *G<float>(t24 + 4);
                *G<u32>(fr + 8) = 0;
                *G<u32>(fr + 0xc) = 0;
                t28 = *G<u32>(r4);
                t30 = (u32)sub_2F1610(*G<u32>(r7), 0x86, (t28 << 2) >> 0x16, fr + 8);
                t32 = (u64)(u32)(u16)ftou(((float)t26 / t27)) * (u64)0xf8475800;
                t33 = *G<u32>(fr + 8);
                t34 = *G<u32>(fr + 0xc);
                t35 = ((u32)(u16)ftou(((float)t26 / t27)) * 0xd) + ((0 * 0xf8475800) + (u32)(t32 >> 32));
                t36 = t34;
                t37 = (((u32)t32 >= t33) ? 0 : 1);
                r0 = ((((s64)(s32)t35 - (s32)t36 - t37) >= 0) ? 0 : ((t35 - t36) - t37));
                r1 = (u32)t32 - t33;
                r5 = (u32)(u16)ftou(((float)t26 / t27));
                r2 = t33;
                r14 = 0;
                f1 = t27;
                r3 = t34;
                f0 = u2f(ftou(((float)t26 / t27)));
                f2 = (float)t26 / t27;
                r12 = (u32)(t32 >> 32);
                if ((((s64)(s32)t35 - (s32)t36 - t37) >= 0)) goto L_4080bc;
            }
        }
    }
    r0 = 1;
L_4080bc:
    return (xr.r1 = r1, r0);
}

// 0x4080d8: machine-generated draft
// not decompiled yet: sub_2F26B0, sub_2FF48C, sub_309A20
GFUNC(0x4080d8, u32, sub_4080D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t11{}, t13{}, t14{}, t16{}, t17{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t28{}, t3{}, t30{}, t31{}, t32{}, t35{}, t38{}, t39{}, t4{}, t42{}, t6{}, t7{}, t9{};
    u64 t34{}, t37{}, t44{};
    float sv_408268_f0{}, sv_4082cc_f0{}, t33{}, t36{}, t40{}, t41{}, t43{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0);
    r4 = r0;
    r6 = r1;
    r7 = r2;
    r5 = r3;
    r0 = t1 << 2;
    r1 = 0x2ff;
    if (0x2ff == ((t1 << 2) >> 0x16)) goto L_408244;
    *G<u8>(fr + 0x18) = r6;
    t3 = (u32)sub_2F26B0(*G<u32>(0x530640), 0x82, r0 >> 0x16, fr + 0x18);
    t4 = *G<u32>(r4);
    *G<u8>(fr + 0x1c) = r7;
    t6 = (u32)sub_2F26B0(*G<u32>(0x530640), 0x83, (t4 << 2) >> 0x16, fr + 0x1c);
    t7 = *G<u32>(r4);
    t9 = (u32)sub_2FF48C(*G<u32>(0x530640), 0x84, (t7 << 2) >> 0x16, r5);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    t11 = *G<u32>(0x4ec440);
    t13 = *G<u32>(*G<u32>(t11 + 0x598));
    if (t13 > r6) { *G<u32>(t11 + 0x5a0) = r6; }
    if (t13 > r6) { *G<u8>(t11 + 0x5a8) = 1; }
    t14 = (u32)sub_309A20(t11 + 0x594, ((t13 <= r6) ? 0xffffffff : r6));
    *G<u32>(t11 + 0x5a4) = t14;
    t16 = *G<u32>(r4);
    t17 = *G<u32>(0x4ec440);
    t19 = *G<u32>(*G<u32>(t17 + 0x5d0));
    if (t19 > ((t16 << 0xc) >> 0x1a)) { *G<u32>(t17 + 0x5d8) = (t16 << 0xc) >> 0x1a; }
    if (t19 > ((t16 << 0xc) >> 0x1a)) { *G<u8>(t17 + 0x5e0) = 1; }
    t20 = (u32)sub_309A20(t17 + 0x5cc, ((t19 <= ((t16 << 0xc) >> 0x1a)) ? 0xffffffff : ((t16 << 0xc) >> 0x1a)));
    t21 = xr.r1;
    *G<u32>(t17 + 0x5dc) = t20;
    r8 = 0x530640;
    r2 = 0;
    r3 = 0x530650;
    r0 = t20;
    r1 = t21;
    r12 = 0x3727c5ac;
    r14 = 0;
    r10 = 0x4ec440;
    r9 = 1;
    r5 = t17 + 0x5cc;
    r6 = t14;
    if (r7 == 1) goto L_40824c;
    if (r7 == 2) goto L_40830c;
    t22 = *G<u32>(r3);
    t23 = *G<u32>(r3 + 4);
    *G<u32>(fr + 0) = t22;
    *G<u32>(fr + 4) = t23;
    *G<u32>(fr + 0x10) = t22;
    *G<u32>(fr + 0x14) = t23;
    r0 = t22;
    r1 = t23;
L_40820c:
    t24 = *G<u32>(r4);
    t26 = (u32)sub_2FF48C(*G<u32>(r8), 0x85, (t24 << 2) >> 0x16, fr + 0);
    t28 = *G<u32>(r4);
    t30 = (u32)sub_2FF48C(*G<u32>(r8), 0x86, (t28 << 2) >> 0x16, fr + 0x10);
    t31 = xr.r1;
    r0 = t30;
    r3 = 0;
    r1 = t31;
    r2 = 0;
    r14 = 0;
L_408244:
    return r0;
L_40824c:
    t32 = *G<u16>(r6);
    r1 = t32;
    if (t32 != 0) {
        t33 = *G<float>(r0);
        f0 = t33;
        r2 = f2u(t33);
        if ((s32)f2u(t33) > (s32)r12) {
            t34 = (u64)(u32)(u16)ftou(((float)r1 / f0)) * (u64)0xf8475800;
            *G<u32>(fr + 0) = (u32)t34;
            *G<u32>(fr + 4) = ((u32)(u16)ftou(((float)r1 / f0)) * 0xd) + ((0 * 0xf8475800) + (u32)(t34 >> 32));
            f1 = (float)r1;
            r9 = 0xf8475800;
            r5 = (0 * 0xf8475800) + (u32)(t34 >> 32);
            r7 = 0xd;
            f2 = (float)r1 / f0;
            r2 = (u32)t34;
            r10 = (u32)(t34 >> 32);
            sv_408268_f0 = u2f(ftou(((float)r1 / f0)));
            r1 = ((u32)(u16)ftou(((float)r1 / f0)) * 0xd) + ((0 * 0xf8475800) + (u32)(t34 >> 32));
            f0 = sv_408268_f0;
            goto L_4082b0;
        }
    }
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    r1 = 0;
    r2 = 0;
L_4082b0:
    t35 = *G<u16>(r6 + 2);
    r1 = t35;
    if (t35 != 0) {
        t36 = *G<float>(r0 + 4);
        f0 = t36;
        r0 = f2u(t36);
        if ((s32)f2u(t36) > (s32)r12) {
            t37 = (u64)(u32)(u16)ftou(((float)r1 / f0)) * (u64)0xf8475800;
            f1 = (float)r1;
            r12 = 0xf8475800;
            r2 = (0 * 0xf8475800) + (u32)(t37 >> 32);
            r3 = 0xd;
            f2 = (float)r1 / f0;
            r0 = (u32)t37;
            r5 = (u32)(t37 >> 32);
            sv_4082cc_f0 = u2f(ftou(((float)r1 / f0)));
            r1 = ((u32)(u16)ftou(((float)r1 / f0)) * 0xd) + ((0 * 0xf8475800) + (u32)(t37 >> 32));
            f0 = sv_4082cc_f0;
            goto L_408304;
        }
    }
    t38 = *G<u32>(r3);
    t39 = *G<u32>(r3 + 4);
    r0 = t38;
    r1 = t39;
L_408304:
    *G<u32>(fr + 0x10) = r0;
    *G<u32>(fr + 0x14) = r1;
    goto L_40820c;
L_40830c:
    t40 = *G<float>(r3);
    t41 = *G<float>(r3 + 4);
    *G<float>(fr + 0) = t40;
    *G<float>(fr + 4) = t41;
    t42 = *G<u16>(r6 + 4);
    f1 = t40;
    f2 = t41;
    r1 = t42;
    if (t42 != 0) {
        t43 = *G<float>(r0 + 4);
        f0 = t43;
        r0 = f2u(t43);
        if ((s32)f2u(t43) > (s32)r12) {
            t44 = (u64)(u32)(u16)ftou(((float)r1 / f0)) * (u64)0xf8475800;
            *G<u32>(fr + 0x10) = (u32)t44;
            *G<u32>(fr + 0x14) = ((u32)(u16)ftou(((float)r1 / f0)) * 0xd) + ((0 * 0xf8475800) + (u32)(t44 >> 32));
            f1 = (float)r1;
            r12 = 0xf8475800;
            r2 = (0 * 0xf8475800) + (u32)(t44 >> 32);
            r3 = 0xd;
            f2 = (float)r1 / f0;
            r0 = ((u32)(u16)ftou(((float)r1 / f0)) * 0xd) + ((0 * 0xf8475800) + (u32)(t44 >> 32));
            r5 = (u32)(t44 >> 32);
            f0 = u2f(ftou(((float)r1 / f0)));
            r1 = (u32)t44;
            goto L_40820c;
        }
    }
    *G<float>(fr + 0x10) = f1;
    *G<float>(fr + 0x14) = f2;
    r0 = fr + 0x10;
    goto L_40820c;
}

// 0x408390: machine-generated draft
GFUNC(0x408390, u32, sub_408390, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0);
    *G<u8>(r0 + 8) = 0xff;
    *G<u8>(r0 + 9) = 0xff;
    *G<u8>(r0 + 0xa) = 0;
    *G<u32>(r0) = (((t1 & 0xafffffff) & 0xfff03fff) | 0x20000000) | 0xff00000;
    return r0;
}

// 0x4083c0: machine-generated draft
// not decompiled yet: sub_2C2388, sub_2DBB48, sub_2F2464, sub_2F26B0, sub_309A20, sub_407F1C, sub_408700, sub_4089F4
GFUNC(0x4083c0, u32, sub_4083C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t31{}, t33{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t48{}, t50{}, t52{}, t53{}, t6{}, t7{}, t9{};
    bool cnd_408450{}, cnd_4085cc{}, cnd_40864c{}, cnd_4086d8{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(r0) = r1;
    *G<u8>(r0 + 6) = 0;
    t1 = (u32)sub_2DBB48(fr + 0, r1);
    t2 = *G<u32>(fr + 0);
    t3 = *G<u32>(fr + 4);
    r7 = r0;
    r10 = 0;
    r11 = r0 + 6;
    r6 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x4ec440;
    r8 = 1;
    r5 = ((t2 != t3) ? 1 : r5);
    r0 = t2;
    r1 = t3;
    if (t2 != t3) {
    L_408400:
        t4 = *G<u32>(r9);
        t6 = *G<u32>(*G<u32>(t4 + 0x5b4));
        if (t6 > r5) { *G<u32>(t4 + 0x5bc) = r5; }
        if (t6 > r5) { *G<u8>(t4 + 0x5c4) = r8; }
        t7 = (u32)sub_309A20(t4 + 0x5b0, ((t6 <= r5) ? 0xffffffff : r5));
        *G<u32>(t4 + 0x5c0) = t7;
        t9 = *G<u32>(t7);
        r0 = t7;
        r1 = t9;
        r4 = t4 + 0x5b0;
        r2 = 0;
        r14 = 0;
        if (t9 == r6) {
            t10 = *G<u32>(r0 + 4);
            *G<u8>(r11) = t10 & 3;
            r1 = t10 & 3;
            r0 = r5 & 0xff;
            goto L_408460;
        }
        cnd_408450 = (s32)(r5 + 1) < (s32)0xb;
        r5 = r5 + 1;
        if (cnd_408450) goto L_408400;
    }
    r0 = r10;
L_408460:
    *G<u8>(r7 + 4) = r0;
    if (r0 != 0) {
        t11 = (u32)sub_2C2388(r7 + 0x10b40);
        t13 = (u32)sub_408700(r7, r6);
        t14 = *G<u32>(r9);
        t15 = *G<u8>(r7 + 4);
        t17 = *G<u32>(*G<u32>(t14 + 0x5b4));
        if (t17 > t15) { *G<u32>(t14 + 0x5bc) = t15; }
        if (t17 > t15) { *G<u8>(t14 + 0x5c4) = r8; }
        t18 = (u32)sub_309A20(t14 + 0x5b0, ((t17 <= t15) ? 0xffffffff : t15));
        t19 = xr.r1;
        *G<u32>(t14 + 0x5c0) = t18;
        t20 = *G<u32>(t18 + 4);
        r0 = t20;
        r1 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t14 + 0x5b0;
        if ((t20 & 3) == 0) goto L_4084d4;
        t21 = (u32)sub_407F1C();
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    L_4084c4:
        return sub_4089F4(r7);
    L_4084d4:
        r5 = *G<u8>(r7 + 4);
        r9 = 0x530640;
        r8 = r7 + 0xea68;
        r4 = 0;
    L_4084e8:
        t24 = (u32)sub_2F2464(*G<u32>(r9), 0x7f, r4, fr + 0x14);
        t25 = *G<u8>(fr + 0x14);
        r0 = t25;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t25 == r5) {
            t27 = (u32)sub_2F2464(*G<u32>(r9), 0x80, r4, fr + 0xc);
            t29 = (u32)sub_2F2464(*G<u32>(r9), 0x81, r4, fr + 0x10);
            t30 = *G<u8>(fr + 0x10);
            t31 = *G<u8>(fr + 0xc);
            r0 = (u32)(u16)(t31 + (((t30 + (t30 << 3)) + (t30 << 4)) << 3));
            r3 = 0;
            r6 = fr + 0x10;
            r2 = t30 + (t30 << 3);
            r1 = t31;
            r14 = 0;
            if ((u32)(u16)(t31 + (((t30 + (t30 << 3)) + (t30 << 4)) << 3)) >= 0x2bc) {
                *G<u8>(fr + 0) = r10;
                *G<u8>(fr + 4) = r10;
                *G<u8>(fr + 8) = r10;
                t33 = (u32)sub_2F26B0(*G<u32>(r9), 0x7f, r4, fr + 0);
                t35 = (u32)sub_2F26B0(*G<u32>(r9), 0x80, r4, fr + 4);
                t37 = (u32)sub_2F26B0(*G<u32>(r9), 0x81, r4, fr + 8);
                r0 = t37;
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r14 = 0;
            } else {
                t38 = *G<u32>(r8 + ((r0 + (r0 << 1)) << 2));
                *G<u32>(r8 + ((r0 + (r0 << 1)) << 2)) = (0x3fffffff & (r4 << 0x14)) | ((t38 & 0xcfffffff) & 0xf00fffff);
                r0 = r8 + ((r0 + (r0 << 1)) << 2);
                r1 = (0x3fffffff & (r4 << 0x14)) | ((t38 & 0xcfffffff) & 0xf00fffff);
                r2 = (t38 & 0xcfffffff) & 0xf00fffff;
            }
        }
        cnd_4085cc = (s32)(r4 + 1) < (s32)0x2bc;
        r4 = r4 + 1;
        if (cnd_4085cc) goto L_4084e8;
        t39 = *G<u8>(r7 + 4);
        t40 = *G<u32>(0x10b38 + r7);
        t41 = (((r7 + 0xea68) != ((r7 + ((t40 + (t40 << 1)) << 2)) + 0xea68)) ? 0x2ff : r11);
        r0 = r7 + ((t40 + (t40 << 1)) << 2);
        r5 = r7 + 0xea68;
        r10 = t39;
        r8 = 0;
        r6 = (r7 + ((t40 + (t40 << 1)) << 2)) + 0xea68;
        r11 = t41;
        if ((r7 + 0xea68) == ((r7 + ((t40 + (t40 << 1)) << 2)) + 0xea68)) goto L_4084c4;
    L_40860c:
        t42 = *G<u32>(r5);
        r0 = t42;
        r1 = t42 << 2;
        if (!((r11 != ((t42 << 2) >> 0x16)) || ((t42 & 0x40000000) != 0))) {
            r4 = r8;
            if ((s32)r8 < (s32)0x2bc) {
            L_40862c:
                t44 = (u32)sub_2F2464(*G<u32>(r9), 0x7f, r4, fr + 0);
                t45 = *G<u8>(fr + 0);
                r0 = t45;
                r2 = 0;
                r3 = 0;
                r1 = 0;
                r14 = 0;
                if (t45 != 0) {
                    cnd_40864c = (s32)(r4 + 1) < (s32)0x2bc;
                    r4 = r4 + 1;
                    if (cnd_40864c) goto L_40862c;
                }
            }
            r8 = r4 + 1;
            if (r4 == 0x2bc) goto L_4084c4;
            *G<u8>(fr + 0) = r10;
            t46 = *G<u32>(r5);
            *G<u8>(fr + 4) = t46 & 0x7f;
            *G<u8>(fr + 8) = (t46 << 0x12) >> 0x19;
            t48 = (u32)sub_2F26B0(*G<u32>(r9), 0x7f, r4, fr + 0);
            t50 = (u32)sub_2F26B0(*G<u32>(r9), 0x80, r4, fr + 4);
            t52 = (u32)sub_2F26B0(*G<u32>(r9), 0x81, r4, fr + 8);
            t53 = *G<u32>(r5);
            *G<u32>(r5) = (0x3fffffff & (r4 << 0x14)) | ((t53 & 0xcfffffff) & 0xf00fffff);
            r0 = (0x3fffffff & (r4 << 0x14)) | ((t53 & 0xcfffffff) & 0xf00fffff);
            r3 = 0;
            r2 = 0;
            r1 = (t53 & 0xcfffffff) & 0xf00fffff;
            r14 = 0;
        }
        cnd_4086d8 = (r5 + 0xc) != r6;
        r5 = r5 + 0xc;
        if (cnd_4086d8) goto L_40860c;
        goto L_4084c4;
    }
    return r0;
}

// 0x408700: machine-generated draft
// not decompiled yet: sub_17E430, sub_2DBB48, sub_2DF038, sub_2DF06C, sub_2F9658, sub_309A20, sub_320C24
GFUNC(0x408700, u32, sub_408700, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t33{}, t34{}, t35{}, t36{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_4088bc{};
    u32 fl_408864a{}, fl_408864b{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_2DBB48(fr + 0, r1);
    t2 = (u32)sub_2DF06C();
    *G<u32>(fr + 8) = t2;
    t3 = (u32)sub_2DF038();
    *G<u32>(fr + 0xc) = t3;
    t4 = *G<u32>(fr + 4);
    t5 = *G<u32>(fr + 0);
    r8 = 0;
    r11 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t5;
    r0 = t4;
    if (t4 != t5) {
        *G<u32>(fr + 0x10) = r11 + 0x10a68;
        *G<u32>(fr + 0x14) = r11 + 0xea68;
        r0 = r11 + 0xea68;
    L_408750:
        t6 = *G<u8>(r4 + 0xc);
        r0 = t6;
        if (t6 == 0) {
            t7 = *G<u32>(fr + 0x10);
            t8 = (u32)(s32)*G<s16>(r4 + 8);
            t9 = (u32)(s32)*G<s16>(r4 + 0xa);
            t10 = *G<u32>(t7 + 0xd0);
            *G<u32>(t7 + 0xd0) = t10 + 1;
            t11 = *G<u32>(fr + 0x14);
            t12 = *G<u32>(r4);
            t13 = *G<u32>(0x4ec440);
            t15 = *G<u32>(*G<u32>(t13 + 0x5d0));
            if (t15 > (t12 & 0xff)) { *G<u32>(t13 + 0x5d8) = t12 & 0xff; }
            if (t15 > (t12 & 0xff)) { *G<u8>(t13 + 0x5e0) = ((t15 > (t12 & 0xff)) ? 1 : t15); }
            t16 = (u32)sub_309A20(t13 + 0x5cc, ((t15 <= (t12 & 0xff)) ? 0xffffffff : (t12 & 0xff)));
            *G<u32>(t13 + 0x5dc) = t16;
            t18 = *G<u32>(t16 + 8);
            r0 = t18;
            r9 = t8;
            r10 = t9;
            r1 = t16;
            r2 = 0;
            r5 = t11 + ((t10 + (t10 << 1)) << 2);
            r7 = t12 & 0xff;
            r6 = t13 + 0x5cc;
            r14 = 0;
            if ((t18 & 0x30) != 0) {
                t19 = *G<u32>(fr + 8);
                r3 = t19;
                r2 = r0 << 0x1a;
                if ((s32)t19 < (s32)((r0 << 0x1a) >> 0x1e)) goto L_408800;
            } else {
                if ((r0 & 0x40) == 0) goto L_408800;
                t20 = *G<u32>(fr + 0xc);
                r2 = t20;
                if (t20 == 0) goto L_408800;
            }
            r7 = *G<u8>(r1 + 0xc);
        L_408800:
            t23 = (((*G<u32>(r5) & 0xffffff80) | (r9 & 0x7f)) & 0xffffc07f) | (0x3f80 & ((r10 & 0xff) << 7));
            t24 = *G<u32>(r4 + 4);
            t25 = *G<u8>(r11 + 4);
            *G<u32>(r5) = (t23 & 0xfff03fff) | (0xfc000 & (r7 << 0xe));
            *G<u32>(r5 + 4) = t24;
            t26 = (((t23 & 0xfff03fff) | (0xfc000 & (r7 << 0xe))) & 0xbfffffff) | (((r0 & 0x80) >> 7) << 0x1e);
            *G<u32>(r5) = t26;
            *G<u8>(r5 + 0xa) = t25;
            t27 = *G<u32>(r4 + 4);
            r12 = t24;
            r1 = t25;
            r2 = ((t23 & 0xfff03fff) | (0xfc000 & (r7 << 0xe))) & 0xbfffffff;
            r6 = r9 & 0x7f;
            r3 = 0xfc000 & (r7 << 0xe);
            r0 = t27;
            if (t27 != 0) {
                t28 = (u32)sub_320C24(0x1c, 0, 0, r3);
                t29 = xr.r1;
                fl_408864a = t28;
                fl_408864b = 0;
                r0 = t28;
                r1 = t29;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t28 != 0) {
                    t31 = (u32)sub_17E430(r0, *G<u32>(r4 + 4), r5);
                    r1 = 0;
                    r2 = 0;
                    r0 = t31;
                    r3 = 0;
                    r14 = 0;
                }
                t33 = *G<u32>(*G<u32>(0x5361e4) + 0x18);
                t34 = (u32)sub_2F9658(t33, r0, t33, r3, f0);
                r1 = 0;
                r2 = 0;
                r0 = t34;
                r3 = 0;
                r14 = 0;
            }
            t35 = (r11 + 8) + ((r9 + (((r10 + (r10 << 3)) + (r10 << 4)) << 3)) << 1);
            *G<u16>(t35) = r8;
            r0 = t35;
            r1 = r11 + 8;
            r2 = r8;
            r8 = r8 + 1;
        }
        t36 = *G<u32>(fr + 4);
        cnd_4088bc = t36 != (r4 + 0x10);
        r0 = t36;
        r4 = r4 + 0x10;
        if (cnd_4088bc) goto L_408750;
    }
    return r0;
}

// 0x4088dc: machine-generated draft
GFUNC(0x4088dc, u32, sub_4088DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    bool cnd_408924{};
    t1 = *G<u32>(0x10b38 + r0);
    r2 = 0;
    r3 = t1;
    if (t1 > 0) {
    L_4088f4:
        t2 = *G<u32>((r0 + ((r2 + (r2 << 1)) << 2)) + 0xea6c);
        r12 = t2;
        if (t2 == r1) {
            return (r0 + 0xea68) + ((r2 + (r2 << 1)) << 2);
        }
        cnd_408924 = r3 > (r2 + 1);
        r2 = r2 + 1;
        if (cnd_408924) goto L_4088f4;
    }
    return 0;
}

// 0x40893c: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x40893c, u32, sub_40893C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 6);
    r3 = t1;
    if (t1 == 0) {
        if (r1 < 0xc8) {
            if ((s32)r2 >= (s32)0) {
                if ((s32)r2 < (s32)0x96) {
                    t2 = r0 + ((r1 + (((r2 + (r2 << 3)) + (r2 << 4)) << 3)) << 1);
                    t3 = *G<u16>(t2 + 8);
                    r3 = r2 + (r2 << 3);
                    r1 = t3;
                    r2 = t3 - 0xffff;
                    if ((t3 - 0xff00) != 0xff) {
                        t4 = *G<u32>(0x4ec440);
                        t5 = *G<u32>((r0 + ((r1 + (r1 << 1)) << 2)) + 0xea68);
                        t7 = *G<u32>(*G<u32>(t4 + 0x5d0));
                        if (t7 > ((t5 << 0xc) >> 0x1a)) { *G<u32>(t4 + 0x5d8) = (t5 << 0xc) >> 0x1a; }
                        if (t7 > ((t5 << 0xc) >> 0x1a)) { *G<u8>(t4 + 0x5e0) = ((t7 > ((t5 << 0xc) >> 0x1a)) ? 1 : t7); }
                        t8 = (u32)sub_309A20(t4 + 0x5cc, ((t7 <= ((t5 << 0xc) >> 0x1a)) ? 0xffffffff : ((t5 << 0xc) >> 0x1a)));
                        t9 = xr.r1;
                        *G<u32>(t4 + 0x5dc) = t8;
                        t10 = *G<u32>(t8 + 8);
                        t11 = (((t10 & 0x88) == 0) ? ((r0 + ((r1 + (r1 << 1)) << 2)) + 0xea68) : t10);
                        r5 = (r0 + ((r1 + (r1 << 1)) << 2)) + 0xea68;
                        r4 = t4 + 0x5cc;
                        r2 = 0;
                        r14 = 0;
                        r1 = t9;
                        r0 = t11;
                        if ((t10 & 0x88) == 0) goto L_4089ec;
                    }
                }
            }
        }
    }
    r0 = 0;
L_4089ec:
    return r0;
}

// 0x4089f4: machine-generated draft
// not decompiled yet: sub_26B9DC, sub_26BCF0, sub_30A1DC, sub_31F940, sub_322B4C
GFUNC(0x4089f4, u32, sub_4089F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    float f1{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t10{}, t12{};
    bool cnd_408a48{}, cnd_408a84{}, cnd_408b00{};
    t1 = (u32)sub_26B9DC(1);
    t2 = *G<u32>(0x10b38 + r0);
    r7 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = (t2 << 0x10) >> 0x10;
    r0 = t2;
    if (((t2 << 0x10) >> 0x10) != 0) {
        t3 = (u32)sub_31F940(r5 << 1, 0, 0, r3);
        r0 = 0;
        r1 = t3 - 2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t3;
        if ((r5 & 1) != 0) {
            *G<u16>(r1 + 2) = 0;
            r2 = 0;
            r0 = 1;
            r1 = r1 + 2;
        }
        r2 = r5 >> 1;
        if ((r5 >> 1) != 0) {
        L_408a48:
            *G<u16>(r1 + 2) = r0;
            *G<u16>(r1 + 4) = r0 + 1;
            cnd_408a48 = r2 != 1;
            r3 = r0 + 1;
            r2 = r2 - 1;
            r1 = r1 + 4;
            r0 = r0 + 2;
            if (cnd_408a48) goto L_408a48;
        }
        t4 = *G<u32>(r7);
        t5 = (((t4 + 0x2db25ad9) != 0) ? ((((t4 + 0x2db25ad9) != 0) ? (t4 - 0x124da55d) : (t4 + 0x2db25ad9)) - 0x3800000) : (((t4 + 0x2db25ad9) != 0) ? (t4 - 0x124da55d) : (t4 + 0x2db25ad9)));
        t6 = ((t4 + 0x2db25ad9) == 0) || ((((t4 + 0x2db25ad9) != 0) ? (t4 - 0x124da55d) : (t4 + 0x2db25ad9)) == 0x3800000);
        r0 = t5;
        r1 = 0x2db25ad9;
        if (t6 == 0) {
            r4 = 0;
            if (r5 > 0) {
            L_408a84:
                t7 = (u32)sub_30A1DC();
                t8 = *G<u32>(t7);
                t9 = *G<u32>(t7 + 4);
                t10 = (u64)t8 * (u64)0x6c078965;
                t11 = (((t8 * 0x5d588b65) + ((t9 * 0x6c078965) + (u32)(t10 >> 32))) + 0) + (((0x269ec3 + (u32)t10) < 0x269ec3) ? 1 : 0);
                *G<u32>(t7) = 0x269ec3 + (u32)t10;
                *G<u32>(t7 + 4) = t11;
                t12 = (u64)t11 * (u64)r5;
                t13 = *G<u16>(r6 + (r4 << 1));
                t14 = *G<u16>(r6 + ((u32)(t12 >> 32) << 1));
                *G<u16>(r6 + ((u32)(t12 >> 32) << 1)) = t13;
                *G<u16>(r6 + (r4 << 1)) = t14;
                cnd_408a84 = r5 > (u32)(u16)(r4 + 1);
                r0 = t14;
                r14 = 0;
                r3 = t13;
                r1 = r6 + (r4 << 1);
                r2 = r6 + ((u32)(t12 >> 32) << 1);
                r12 = 0x5d588b65;
                r8 = (u32)t10;
                r9 = (u32)(t10 >> 32);
                r4 = (u32)(u16)(r4 + 1);
                if (cnd_408a84) goto L_408a84;
            }
        }
        t15 = ((r5 > 0) ? (((r5 > 0) ? (r7 + 0x10000) : r8) + 0xb40) : ((r5 > 0) ? (r7 + 0x10000) : r8));
        t16 = ((r5 > 0) ? (((r5 > 0) ? (r7 + 0xe800) : r7) + 0x268) : ((r5 > 0) ? (r7 + 0xe800) : r7));
        r8 = t15;
        r7 = t16;
        r4 = 0;
        if (r5 > 0) {
        L_408b00:
            t17 = *G<u16>(r6 + (r4 << 1));
            t18 = (u32)sub_26BCF0(r7 + ((t17 + (t17 << 1)) << 2), 1, r8, 0, 0.0f, f1);
            cnd_408b00 = r5 > (u32)(u16)(r4 + 1);
            r0 = r4 + 1;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r4 = (u32)(u16)(r4 + 1);
            if (cnd_408b00) goto L_408b00;
        }
        t19 = (u32)sub_322B4C(r6, 0, 0, r3);
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_26B9DC(0);
}

// 0x408b54: machine-generated draft
// not decompiled yet: sub_2C25C0, sub_3183BC, sub_31F1A0

// 0x408bc8: machine-generated draft
GFUNC(0x408bc8, u32, sub_408BC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x408c04: machine-generated draft
GFUNC(0x408c04, u32, sub_408C04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t4{}, t7{}, t8{};
    bool cnd_408c3c{};
    *G<u8>(0x14d8 + (r0 + 0x10e40)) = r1;
    t1 = *G<u16>(r0 + 0x12300);
    t2 = ((t1 > 0) ? (((t1 > 0) ? (r0 + 0x11e40) : r5) + 0x150) : ((t1 > 0) ? (r0 + 0x11e40) : r5));
    r6 = r0 + 0x12240;
    r7 = r1;
    r4 = 0;
    r5 = t2;
    r0 = r0 + 0x10e40;
    r1 = t1;
    if (t1 > 0) {
    L_408c3c:
        t4 = *G<u32>(*G<u32>(r5 + (r4 << 2)) + 0xc);
        t7 = vcall(t4, 3, r7, *G<u32>(*G<u32>(t4) + 0xc), r3);
        t8 = *G<u16>(r6 + 0xc0);
        cnd_408c3c = t8 > (r4 + 1);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_408c3c) goto L_408c3c;
    }
    return r0;
}

// 0x408c6c: machine-generated draft
GFUNC(0x408c6c, u32, sub_408C6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t9{};
    bool cnd_408d24{};
    t1 = *G<u16>(r0 + 0x12300);
    t2 = (((s32)(t1 - 1) >= (s32)0) ? ((((s32)(t1 - 1) >= (s32)0) ? (r0 + 0x11e40) : r6) + 0x150) : (((s32)(t1 - 1) >= (s32)0) ? (r0 + 0x11e40) : r6));
    r7 = r0 + 0x10e40;
    r4 = t1 - 1;
    r6 = t2;
    r0 = t1;
    if ((s32)(t1 - 1) < (s32)0) goto L_408d20;
L_408c9c:
    t3 = *G<u32>(r6 + (r4 << 2));
    t4 = *G<u8>(t3);
    if (t4 == r1) { t5 = *G<u8>(t3 + 1); }
    r5 = t3;
    r0 = ((t4 == r1) ? t5 : t4);
    if ((t4 != r1) || (((t4 == r1) ? t5 : t4) != r2)) goto L_408d24;
    *G<u8>(r5 + 4) = 0;
    t6 = *G<u32>(r5 + 0xc);
    t9 = vcallx(t6, 3, 0, *G<u32>(*G<u32>(t6) + 0xc), r3, f0);
    t10 = *G<u8>(r5 + 2);
    t11 = *G<u8>((r7 + 0x1134) + (u32)((s32)t10 >> 3));
    *G<u8>((r7 + 0x1134) + (u32)((s32)t10 >> 3)) = t11 & ~lslr(1, (t10 & 7));
    t12 = *G<u16>(r7 + 0x14c0);
    *G<u16>(r7 + 0x14c0) = (u32)(u16)(t12 - 1);
    r0 = (u32)(u16)(t12 - 1);
    r1 = r7 + 0x1450;
    r2 = t11 & ~lslr(1, (t10 & 7));
    r3 = r7 + 0x1134;
    r12 = t11;
    r14 = 0;
    r5 = t10 & 7;
    if ((s32)(u32)(u16)(t12 - 1) > (s32)r4) {
        t14 = *G<u32>(r6 + (*G<u16>(0x370 + r6) << 2));
        *G<u32>(r6 + (r4 << 2)) = t14;
        r0 = t14;
    }
L_408d20:
    return r0;
L_408d24:
    cnd_408d24 = !((s32)(r4 - 1) < 0);
    r4 = r4 - 1;
    if (cnd_408d24) goto L_408c9c;
    return r0;
}

// 0x408d30: machine-generated draft
// not decompiled yet: sub_2BED78, sub_2CF2D8, sub_2CF330, sub_2EC658, sub_31041C, sub_320130
GFUNC(0x408d30, u32, sub_408D30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    u64 t16{};
    bool cnd_408e24{};
    const Frame fr(104, 32);   // 72 bytes of locals, 8 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 76) = a5;
    *G<u32>(fr + 80) = a6;
    *G<u32>(fr + 84) = a7;
    *G<u32>(fr + 88) = a8;
    *G<u32>(fr + 92) = a9;
    *G<u32>(fr + 96) = a10;
    *G<u32>(fr + 100) = a11;
    t1 = *G<u32>(fr + 0x48);
    t2 = *G<u32>(fr + 0x4c);
    t3 = *G<u32>(fr + 0x50);
    t4 = *G<u32>(fr + 0x54);
    *G<u32>(r0 + 0x14c4) = r1;
    *G<u8>(r0 + 0x14c8) = r2;
    *G<u8>(r0 + 0x14c9) = r3;
    *G<u8>(r0 + 0x14ca) = t1;
    *G<u8>(r0 + 0x14cb) = t2;
    *G<u8>(r0 + 0x14d0) = ((t4 != 0xe55ddd6c) ? 0 : ((t4 == 0xe55ddd6c) ? 1 : 0xe55ddd6c));
    *G<u8>(fr + 0xc) = 0;
    *G<u8>(fr + 0xd) = 2;
    *G<u32>(fr + 0) = 0;
    *G<u8>(fr + 0xf) = 0;
    *G<u32>(fr + 4) = 0x566ef927;
    *G<u32>(fr + 8) = 0xb6580400;
    *G<u8>(fr + 0xe) = t3;
    *G<u32>(fr + 0x10) = 0x230a;
    if (t4 != 0xe55ddd6c) { *G<u32>(fr + 0x10) = ((t4 != 0xe55ddd6c) ? (0x230a | (u32)((s32)0x230a >> 0xd)) : 0x230a); }
    t6 = *G<u32>(*G<u32>(r0 + 0x14c4) + 0x10b38);
    t7 = (u32)sub_320130(fr + 0x20);
    t8 = *G<u32>(fr + 0x20);
    t9 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0x18) = t8;
    *G<u32>(fr + 0x1c) = t9;
    t10 = (u32)sub_2CF2D8(fr + 0x18);
    t11 = (u32)sub_2CF330(fr + 0x18);
    t12 = (u32)sub_2BED78(fr + 0x18);
    t13 = (u32)sub_31041C(t12, t11, t10, 0);
    r9 = r0;
    r4 = 0;
    r5 = (u32)((s32)t13 >> 0x1f);
    r6 = t3;
    r7 = t13;
    r1 = 0;
    r2 = 0;
    r8 = (((s32)t6 > (s32)0xdc) ? 0xdc : t6);
    r3 = 0;
    r14 = 0;
    r10 = (((s32)(((s32)t6 > (s32)0xdc) ? 0xdc : t6) > (s32)0) ? 0x540898 : r10);
    r0 = t13;
    if ((s32)(((s32)t6 > (s32)0xdc) ? 0xdc : t6) > (s32)0) {
    L_408e24:
        t15 = (u32)sub_2EC658(*G<u32>(r10), fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>((r9 + ((r4 + (r4 << 2)) << 2)) + 0xc) = t15;
        t16 = (u64)r7 * (u64)0x6c078965;
        t17 = (((r7 * 0x5d588b65) + ((r5 * 0x6c078965) + (u32)(t16 >> 32))) + 0) + ((((u32)t16 + 0x269ec3) < (u32)t16) ? 1 : 0);
        *G<u8>((r9 + ((r4 + (r4 << 2)) << 2)) + 0x10) = t17 >> 0x18;
        cnd_408e24 = (s32)r8 > (s32)(r4 + 1);
        r0 = t17 >> 0x18;
        r1 = (r7 * 0x5d588b65) + ((r5 * 0x6c078965) + (u32)(t16 >> 32));
        r6 = r9 + ((r4 + (r4 << 2)) << 2);
        r2 = (r5 * 0x6c078965) + (u32)(t16 >> 32);
        r3 = 0x269ec3;
        r12 = (u32)(t16 >> 32);
        r14 = 0;
        r4 = r4 + 1;
        r7 = (u32)t16 + 0x269ec3;
        r5 = t17;
        if (cnd_408e24) goto L_408e24;
    }
    *G<u32>(0x1130 + r9) = r8;
    return 0x1130;
}

// 0x408ea4: machine-generated draft
GFUNC(0x408ea4, u32, sub_408EA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_408ee8{};
    t1 = *G<u16>(0x14c0 + (r0 + 0x10e40));
    t2 = ((t1 > 0) ? (((t1 > 0) ? (r0 + 0x11e40) : r4) + 0x150) : ((t1 > 0) ? (r0 + 0x11e40) : r4));
    r0 = r0 + 0x10e40;
    r3 = 0;
    r12 = t1;
    r4 = t2;
    if (t1 > 0) {
    L_408ed0:
        t3 = *G<u32>(r4 + (r3 << 2));
        t4 = *G<u8>(t3);
        if (t4 == r1) { t5 = *G<u8>(t3 + 1); }
        r0 = t3;
        r5 = ((t4 == r1) ? t5 : t4);
        if ((t4 == r1) && (((t4 == r1) ? t5 : t4) == r2)) goto L_408ef8;
        cnd_408ee8 = r12 > (r3 + 1);
        r3 = r3 + 1;
        if (cnd_408ee8) goto L_408ed0;
    }
    r0 = 0;
L_408ef8:
    return r0;
}

// 0x408f00: machine-generated draft
// not decompiled yet: sub_1DDC48, sub_26B3A0, sub_26B840, sub_2F9AC8
GFUNC(0x408f00, u32, sub_408F00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t10{}, t13{}, t14{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t2{}, t3{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x12318);
    r6 = r0 + 0x12240;
    r4 = r0 + 0x10e40;
    r7 = r2;
    r5 = r3;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<float>(r1);
        t3 = *G<float>(r1 + 8);
        f1 = u2f(ftos((t3 * 0.009999999776482582f)));
        f0 = u2f(ftos((t2 * 0.009999999776482582f)));
        f2 = t3 * 0.009999999776482582f;
        r1 = ftos((t2 * 0.009999999776482582f));
        r0 = ftos((t3 * 0.009999999776482582f));
        if (ftos((t2 * 0.009999999776482582f)) < 0xc8) {
            if ((s32)r0 >= (s32)0) {
                if ((s32)r0 < (s32)0x96) {
                    t4 = (u32)sub_1DDC48(r4 + 0x14c8, r1 & 0xff, r0 & 0xff);
                    t5 = (u32)sub_26B840(r4, 0, 0, 0, f0);
                    t6 = (u32)sub_26B3A0(r4, 0, 0, 0, 0.0f);
                    t7 = *G<u16>(r6 + 0xc0);
                    r2 = 0;
                    r0 = t7;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t7 != 0) {
                        if (r7 == 2) {
                            t8 = *G<u32>(r5);
                            t9 = *G<u32>(r5 + 4);
                            t10 = *G<u32>(r5 + 8);
                            t13 = *G<u32>(*G<u32>(*G<u32>(r4 + 0x1150) + 0xc) + 0x10);
                            *G<u32>(fr + 0) = t8;
                            *G<u32>(fr + 4) = t9;
                            *G<u32>(fr + 8) = t10;
                            t14 = (u32)sub_2F9AC8(t13, fr + 0);
                            r4 = r4 + 0x1150;
                            r2 = 0;
                            r3 = 0;
                            r1 = fr + 0;
                            r0 = t14;
                            r14 = 0;
                        }
                    }
                }
            }
        }
    }
    return r0;
}

// 0x408fd4: machine-generated draft
// not decompiled yet: sub_26B3A0, sub_26B840
GFUNC(0x408fd4, u32, sub_408FD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_26B840(r0 + 0x10e40, 0, 0, r3, f0);
    return sub_26B3A0(r0 + 0x10e40, 0, 0, 0, 0.0f);
}

// 0x408ff8: machine-generated draft
// not decompiled yet: sub_2FF170
GFUNC(0x408ff8, u32, sub_408FF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{};
    float t6{};
    bool cnd_409060{};
    *G<u32>(r0 + 0x12304) = 0;
    *G<u8>(r0 + 0x12308) = 0;
    *G<u8>(r0 + 0x12309) = 0;
    *G<u8>(r0 + 0x1230a) = 0;
    *G<u8>(r0 + 0x1230b) = 0;
    *G<u8>(r0 + 0x12310) = 0;
    t1 = *G<u32>(0x1130 + (r0 + 0x10e40));
    r4 = 0;
    r5 = r0 + 0x10e40;
    r1 = 0;
    r6 = t1;
    r7 = (((s32)t1 > (s32)0) ? 0x540898 : r7);
    r0 = 0x1130;
    if ((s32)t1 > (s32)0) {
    L_409060:
        t2 = *G<u32>((r5 + ((r4 + (r4 << 2)) << 2)) + 0xc);
        t4 = (u32)sub_2FF170(*G<u32>(r7), t2, r2, r3, f0, f1, 0, 0, f2, f3);
        t5 = xr.r1;
        t6 = xr.s1;
        cnd_409060 = (s32)(r4 + 1) < (s32)r6;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t6;
        r4 = r4 + 1;
        if (cnd_409060) goto L_409060;
    }
    return r0;
}

// 0x40908c: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_31F33C

// 0x409118: machine-generated draft
// not decompiled yet: sub_2D9914
GFUNC(0x409118, u32, sub_409118, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    bool cnd_40915c{};
    const Frame fr(48);   // 48 bytes of locals
    *G<float>(r0 + 0xc) = 1.0f;
    *G<u8>(r0 + 0x6d) = 0;
    *G<u8>(r0 + 0x6c) = 0;
    *G<float>(r0 + 0x34) = 1.0f;
    t1 = *G<u32>(0x49cdac);
    t2 = *G<u32>(0x49cdb0);
    t3 = *G<u32>(0x49cdb4);
    *G<u32>(fr + 4) = t1;
    *G<u32>(fr + 8) = t2;
    *G<u32>(fr + 0xc) = t3;
    r7 = 0;
    r5 = r0;
    f0 = 1.0f;
    r2 = t3;
    r6 = r1;
    r3 = fr + 4;
    r4 = 0;
    r8 = fr + 4;
    r9 = 1;
    r0 = t1;
    r1 = t2;
L_40915c:
    *G<u32>(fr + 0) = r9;
    t5 = (u32)sub_2D9914(r6, *G<u32>(r8 + (r4 << 2)), 0x4091a0, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(r5 + (r4 << 2)) = t5;
    cnd_40915c = (s32)(r4 + 1) < (s32)3;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t5;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_40915c) goto L_40915c;
    *G<u32>(r5 + 0x60) = r7;
    *G<u32>(r5 + 0x64) = r7;
    *G<u32>(r5 + 0x68) = r7;
    return r0;
}

// 0x4091a4: machine-generated draft
// not decompiled yet: sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_317FC8
GFUNC(0x4091a4, u32, sub_4091A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t37{}, t4{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t57{}, t6{}, t61{}, t62{}, t7{}, t8{};
    float t25{}, t26{}, t27{}, t28{}, t39{}, t40{}, t41{}, t42{}, t63{}, t64{}, t65{}, t66{};
    bool cnd_409378{};
    const Frame fr(76, 4);   // 72 bytes of locals, 1 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 20) = r0;
    *G<u32>(fr + 24) = r1;
    *G<u32>(fr + 28) = r2;
    *G<u32>(fr + 32) = r3;
    t1 = *G<u32>(r0 + 0x60);
    *G<float>(r0 + 0x5c) = 1.0f;
    if (t1 == r1) { t2 = *G<u32>(r0 + 0x64); }
    r6 = r0;
    r7 = r1;
    r8 = r3;
    f0 = 1.0f;
    r0 = ((t1 == r1) ? t2 : t1);
    if (!((t1 != r1) || (((t1 == r1) ? t2 : t1) != r3))) {
        t3 = *G<u32>(r6 + 0x68);
        t4 = *G<u32>(fr + 0x1c);
        if (t3 == t4) { t5 = *G<u8>(r6 + 0x6c); }
        r1 = t3;
        r0 = ((t3 == t4) ? t5 : t4);
        if ((t3 == t4) && (((t3 == t4) ? t5 : t4) == 1)) goto L_4093f4;
    }
    *G<u32>(r6 + 0x60) = r7;
    *G<u32>(r6 + 0x64) = r8;
    t6 = *G<u32>(fr + 0x1c);
    *G<u32>(r6 + 0x68) = t6;
    r0 = t6;
    r5 = 0;
L_409200:
    t7 = *G<u32>(r6 + (r5 << 2));
    t8 = *G<u32>(t7 + 0x14);
    t11 = vcall(t8, 4, *G<u32>(*G<u32>(t8) + 0x10), r2, r3);
    t66 = xr.s3;
    t65 = xr.s2;
    t64 = xr.s1;
    t63 = xr.s0;
    r4 = t7;
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t63;
    f1 = t64;
    f2 = t65;
    f3 = t66;
    if (r5 != 0) {
        if (r5 == 1) goto L_4092e0;
        if (r5 != 2) goto L_409378;
        goto L_40932c;
    }
    if (r7 != 0) {
        t12 = (u32)sub_317FC8(r4 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t14 = (u32)sub_2D97B8(r4 + 0x18, *G<u32>(r4 + 0x14), r7, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t15 = *G<u8>(r4 + 0x11c);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = 0;
        if (t15 == 0) goto L_409378;
        goto L_409368;
    }
    *G<u32>(fr + 0x10) = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0xc) = 7;
    t17 = (u32)sub_317FC8(r4 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t18 = *G<u32>(r4 + 0x14);
    t21 = vcallx(t18, 4, *G<u32>(*G<u32>(t18) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t28 = xr.s3;
    t27 = xr.s2;
    t26 = xr.s1;
    t25 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t22 = *G<u32>(r4 + 0x14);
    t23 = *G<u32>(fr + 0xc);
    t29 = (u32)sub_2D97B8(r4 + 0x18, t22, t23, *G<u32>(fr + 0x10), t25, t26, *G<u32>(fr + 0), *G<u32>(fr + 4), t27, t28, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t30 = *G<u8>(r4 + 0x11c);
    r0 = t30;
    r9 = 0;
    r10 = 0;
    r11 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t30 == 0) goto L_409378;
L_4092c8:
    t32 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
    *G<u8>(r4 + 0x11c) = 0;
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_409378;
L_4092e0:
    t33 = (u32)sub_317FC8(r4 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t34 = *G<u32>(r4 + 0x14);
    t37 = vcallx(t34, 4, *G<u32>(*G<u32>(t34) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t42 = xr.s3;
    t41 = xr.s2;
    t40 = xr.s1;
    t39 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t43 = (u32)sub_2D97B8(r4 + 0x18, *G<u32>(r4 + 0x14), 0x12e, r8, t39, t40, *G<u32>(fr + 0), *G<u32>(fr + 4), t41, t42, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t44 = *G<u8>(r4 + 0x11c);
    r9 = 0;
    r10 = 0;
    r11 = 0;
    r0 = t44;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t44 != 0) goto L_4092c8;
    goto L_409378;
L_40932c:
    t45 = *G<u32>(fr + 0x1c);
    t46 = (u32)sub_317FC8(r4 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t48 = (u32)sub_2D97B8(r4 + 0x18, *G<u32>(r4 + 0x14), t45, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t49 = *G<u8>(r4 + 0x11c);
    r10 = t45;
    r0 = t49;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0;
    if (t49 == 0) goto L_409378;
L_409368:
    t51 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
    *G<u8>(r4 + 0x11c) = r9;
    r0 = t51;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_409378:
    t52 = (u32)sub_2D9480(r4, 1);
    *G<u8>(r4 + 0x44) = 2;
    t53 = (u32)sub_2D95BC(r4, 3);
    t54 = *G<u32>(r4 + 0xc);
    *G<u8>(t54 + 0xb7) = (*G<u8>(t54 + 0xb7) & 0xfe) | 1;
    t57 = *G<u32>(*G<u32>(r4 + 8) + 4);
    *G<u8>(t57 + 0x1cf) = *G<u8>(t57 + 0x1cf) | 4;
    *G<u8>(*G<u32>(r4 + 0xc) + 0xb4) = 0xff;
    t61 = *G<u32>(*G<u32>(r4 + 8) + 4);
    t62 = *G<u8>(t61 + 0x1cf);
    *G<u8>(t61 + 0x1cf) = t62 | 4;
    cnd_409378 = (s32)(r5 + 1) < (s32)3;
    r1 = t62 | 4;
    r0 = t61;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_409378) goto L_409200;
    *G<u8>(r6 + 0x6c) = 1;
    r0 = 1;
L_4093f4:
    return r0;
}

// 0x409404: machine-generated draft
// not decompiled yet: sub_4779D4
GFUNC(0x409404, u32, sub_409404, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f16{};
    u32 t1{}, t12{}, t14{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t9{};
    float t24{}, t7{}, t8{};
    t1 = *G<u8>(r0 + 0x6d);
    r4 = r0;
    r5 = 0;
    f16 = f0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_4779D4(r4 + 0x34, 0, 0, 0, f16);
        t3 = *G<u32>(r4 + 0x3c);
        if (t3 == 0) { *G<u8>(r4 + 0x6d) = r5; }
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = *G<u8>(r4 + 0x6c);
    r0 = t4;
    if (t4 != 0) {
        if (r0 == 1) goto L_4094f8;
        if (r0 == 2) {
            t5 = *G<u32>(r4 + 0x14);
            if (t5 == 0) { *G<u8>(r4 + 0x6c) = r5; }
            r0 = t5;
            if (t5 != 0) {
                t6 = (u32)sub_4779D4(r4 + 0xc, 0, 0, 0, f16);
                t7 = *G<float>(r4 + 0xc);
                t8 = *G<float>(r4 + 0x34);
                t9 = *G<u32>(r4);
                *G<u8>(*G<u32>(t9 + 0xc) + 0xb4) = ftou(((t7 * t8) * 255.0f));
                t12 = *G<u32>(*G<u32>(t9 + 8) + 4);
                *G<u8>(t12 + 0x1cf) = *G<u8>(t12 + 0x1cf) | 4;
                t14 = *G<u32>(r4 + 4);
                *G<u8>(*G<u32>(t14 + 0xc) + 0xb4) = ftou(((t7 * t8) * 255.0f));
                t17 = *G<u32>(*G<u32>(t14 + 8) + 4);
                *G<u8>(t17 + 0x1cf) = *G<u8>(t17 + 0x1cf) | 4;
                t19 = *G<u32>(r4 + 8);
                t20 = *G<u32>(t19 + 0xc);
                *G<u8>(t20 + 0xb4) = ftou(((t7 * t8) * 255.0f));
                t22 = *G<u32>(*G<u32>(t19 + 8) + 4);
                t23 = *G<u8>(t22 + 0x1cf);
                *G<u8>(t22 + 0x1cf) = t23 | 4;
                f0 = u2f(ftou(((t7 * t8) * 255.0f)));
                r0 = t22;
                r1 = t23 | 4;
                r2 = t20;
                r3 = 0;
                r14 = 0;
                f1 = t7 * t8;
                f2 = t8;
            }
        }
    }
L_4094f0:
    return r0;
L_4094f8:
    t24 = *G<float>(r4 + 0x5c);
    *G<float>(r4 + 0x5c) = t24 - f16;
    f0 = t24 - f16;
    f1 = 0.0f;
    if (!((t24 - f16) < 0.0f)) goto L_4094f0;
    *G<float>(r4 + 0x18) = 1.0f;
    *G<float>(r4 + 0x1c) = f1;
    *G<float>(r4 + 0x24) = 0.5f;
    *G<float>(r4 + 0x2c) = f1;
    *G<u8>(r4 + 0x30) = 0;
    *G<u32>(r4 + 0x14) = 1;
    *G<float>(r4 + 0x28) = f1;
    *G<u32>(r4 + 0x20) = r4 + 0xc;
    *G<u8>(r4 + 0x31) = 0;
    *G<u8>(r4 + 0x6c) = 2;
    return 2;
}

// 0x409574: machine-generated draft
GFUNC(0x409574, u32, sub_409574, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{}, f2{}, f3{};
    u32 t1{};
    t1 = *G<u8>(r0 + 0x6d);
    r1 = t1;
    if (t1 != 2) {
        *G<u8>(r0 + 0x6d) = 2;
        *G<u32>(r0 + 0x3c) = 1;
        *G<u32>(r0 + 0x40) = *G<u32>(r0 + 0x34);
        *G<float>(r0 + 0x44) = 0.0f;
        *G<float>(r0 + 0x54) = 0.0f;
        *G<float>(r0 + 0x4c) = 0.5f;
        *G<float>(r0 + 0x50) = 0.0f;
        *G<u8>(r0 + 0x58) = 0;
        *G<u32>(r0 + 0x48) = r0 + 0x34;
        *G<u8>(r0 + 0x59) = 0;
        r1 = r0 + 0x34;
        f0 = 0.0f;
        r12 = r0 + 0x4c;
        f3 = 0.0f;
        f2 = 0.0f;
        f1 = 0.5f;
        r2 = 0;
        r0 = r0 + 0x38;
    }
    return r0;
}

// 0x4095dc: machine-generated draft
// not decompiled yet: sub_1B8104, sub_2EBF18, sub_2F5220, sub_303EEC, sub_303F0C, sub_303F58
GFUNC(0x4095dc, u32, sub_4095DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{};
    t2 = (u32)sub_2EBF18();
    r4 = r0;
    r1 = 0x6ce528c;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 == 0x6ce528c) {
        t3 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t4 = (u32)sub_2F5220(0, 0, 0, 0, 0.5f);
        t5 = (u32)sub_303EEC(2, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
        t6 = (u32)sub_303F0C();
        return sub_1B8104(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    }
    return r0;
}

// 0x40964c: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x40964c, u32, sub_40964C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x40965c: machine-generated draft
GFUNC(0x40965c, u32, sub_40965C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x409664: machine-generated draft
// not decompiled yet: sub_17FFB0, sub_2F60BC, sub_320C24
GFUNC(0x409664, u32, sub_409664, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    t1 = (u32)sub_2F60BC(r0, 0x1100007);
    *G<u32>(t1) = 0x4cd4ac;
    t2 = (u32)sub_320C24(0x34, 0, 0, 0);
    if (t2 != 0) { t4 = (u32)sub_17FFB0(t2); }
    *G<u32>(t1 + 0xc) = ((t2 != 0) ? t4 : t2);
    return t1;
}

// 0x4096a4: machine-generated draft
// not decompiled yet: sub_2F6048, sub_321AB0
GFUNC(0x4096a4, u32, sub_4096A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2F6048(r0, 0, r2, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x4096b4: machine-generated draft
// not decompiled yet: sub_23BA4C, sub_2F5870
GFUNC(0x4096b4, u32, sub_4096B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(t1 + 0x2c);
    r0 = t1;
    r1 = t2;
    r4 = t1;
    if ((t2 + 1) != 0) {
        t3 = *G<u32>(r4 + 0x34);
        t4 = *G<u32>(t3 + 8);
        t5 = *G<u32>(t4);
        t6 = *G<u32>(t4 + 4);
        t7 = *G<u32>(t4 + 8);
        t8 = ((t6 != 0) ? (((t5 != 0) ? 1 : 0) + 1) : ((t5 != 0) ? 1 : 0));
        t9 = *G<u32>(t4 + 0xc);
        t10 = ((t7 != 0) ? (((t6 != 0) ? (t8 & 0xff) : t8) + 1) : ((t6 != 0) ? (t8 & 0xff) : t8));
        t11 = *G<u32>(t4 + 0x10);
        t12 = ((t9 != 0) ? (((t7 != 0) ? (t10 & 0xff) : t10) + 1) : ((t7 != 0) ? (t10 & 0xff) : t10));
        t13 = *G<u32>(t3 + 4);
        t14 = ((t11 != 0) ? (((t9 != 0) ? (t12 & 0xff) : t12) + 1) : ((t9 != 0) ? (t12 & 0xff) : t12));
        t15 = (((((t11 != 0) ? (t14 & 0xff) : t14) | t13) != 0) ? 0 : (((t11 != 0) ? (t14 & 0xff) : t14) | t13));
        r3 = t3;
        r0 = t15;
        r2 = t13;
        r12 = t9;
        if ((((t11 != 0) ? (t14 & 0xff) : t14) | t13) == 0) {
            t17 = (u32)sub_2F5870(*G<u32>(0x540948), r1, 0);
            *G<u8>(r4 + 0x38) = 0;
            r0 = 1;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        return r0;
    }
    t19 = (u32)sub_23BA4C(*G<u32>(r0 + 0x30), 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    return 0;
}

// 0x40976c: machine-generated draft
// not decompiled yet: sub_1B4A08, sub_27C6B4
GFUNC(0x40976c, u32, sub_40976C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u8>(t1 + 0x38);
    r0 = t2;
    r4 = t1;
    if (t2 != 0) {
        t3 = *G<u32>(r4 + 0x34);
        t4 = *G<u32>(t3 + 8);
        t5 = *G<u32>(t4);
        t6 = *G<u32>(t4 + 4);
        t7 = *G<u32>(t4 + 8);
        t8 = ((t6 != 0) ? (((t5 != 0) ? 1 : 0) + 1) : ((t5 != 0) ? 1 : 0));
        t9 = *G<u32>(t4 + 0xc);
        t10 = ((t7 != 0) ? (((t6 != 0) ? (t8 & 0xff) : t8) + 1) : ((t6 != 0) ? (t8 & 0xff) : t8));
        t11 = *G<u32>(t4 + 0x10);
        t12 = ((t9 != 0) ? (((t7 != 0) ? (t10 & 0xff) : t10) + 1) : ((t7 != 0) ? (t10 & 0xff) : t10));
        t13 = *G<u32>(t3 + 4);
        t14 = ((t11 != 0) ? (((t9 != 0) ? (t12 & 0xff) : t12) + 1) : ((t9 != 0) ? (t12 & 0xff) : t12));
        r2 = t3;
        r0 = ((t11 != 0) ? (t14 & 0xff) : t14) | t13;
        r1 = t13;
        r3 = t9;
        if ((((t11 != 0) ? (t14 & 0xff) : t14) | t13) != 0) {
            t15 = (u32)sub_27C6B4(r2, 0, 0, 0, f0, f1);
            *G<u32>(fr + 0) = 0xffffffff;
            *G<u32>(fr + 4) = 0;
            t16 = (u32)sub_1B4A08(fr + 0, fr + 4);
            t17 = *G<u32>(fr + 0);
            if ((t17 + 1) != 0) { *G<u32>(r4 + 0x2c) = t17; }
            r0 = t17;
            r1 = fr + 4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x409828: machine-generated draft
// not decompiled yet: sub_1DF6A8, sub_1F0060, sub_23BBA8, sub_2F0600, sub_2F81A4, sub_304628, sub_304794, sub_307C6C, sub_320C24
GFUNC(0x409828, u32, sub_409828, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t11{}, t12{}, t13{}, t15{}, t17{}, t2{}, t5{}, t6{}, t7{}, t8{}, t9{};
    *G<u32>(r0) = 0x4cd4c8;
    *G<u32>(r0 + 4) = 0x4cd47c;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0x2c) = 0xffffffff;
    *G<u8>(r0 + 0x38) = 1;
    *G<u32>(r0 + 0xc) = 0xfbadd94c;
    t2 = (u32)sub_307C6C(0, 0xfbadd94c, 0, 0, f0, f1);
    *G<u32>(r0 + 8) = *G<u32>(r0 + 8) + 1;
    t5 = (u32)sub_304628(*G<u32>(0x540d30), 0, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_320C24(0x27c, 0, 0, 0);
    t7 = xr.r1;
    r4 = r0;
    r1 = t7;
    r2 = 0;
    r5 = r0 + 4;
    r3 = 0;
    r14 = 0;
    r0 = t6;
    if (t6 != 0) {
        t8 = (u32)sub_2F81A4(r0, 0, 0, r3);
        *G<u32>(t8) = 0x4c91dc;
        r0 = t8;
        r1 = 0x4c91dc;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x34) = r0;
    t9 = (u32)sub_320C24(0x30, 0, 0, r3);
    if (t9 != 0) { t11 = (u32)sub_23BBA8(t9); }
    *G<u32>(r4 + 0x30) = ((t9 != 0) ? t11 : t9);
    *G<float>(((t9 != 0) ? t11 : t9) + 0x28) = 30.0f;
    t12 = (u32)sub_1F0060(r4);
    t13 = (u32)sub_2F0600(0x22, 0, 0, 0, 30.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = (u32)sub_304794(((t13 != 0) ? 0x22 : t13), 0, 0, 0x49f580, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_1DF6A8(*G<u32>(r4 + 0x34), 0, 0, 0);
    return r4;
}

// 0x409934: machine-generated draft
// not decompiled yet: sub_10D9F8, sub_1F0070, sub_2F5530, sub_2F5A7C, sub_321AB0
GFUNC(0x409934, u32, sub_409934, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t16{}, t17{}, t2{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_4099b4{};
    *G<u32>(r0) = 0x4cd4c8;
    t1 = (u32)sub_2F5530(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_1F0070();
    t4 = (u32)sub_2F5A7C(*G<u32>(0x540d30), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = *G<u32>(r0 + 0x34);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t8 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = *G<u32>(r5 + 0x30);
    *G<u32>(r5 + 0x34) = 0;
    r0 = t9;
    r4 = 0;
    if (t9 != 0) {
        t12 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 4) = 0x4cd47c;
    *G<u32>(r5 + 0x30) = r4;
    t13 = *G<u32>(r5 + 8);
    r0 = t13;
    r5 = r5 + 4;
    r4 = 0;
    r6 = (((s32)t13 > (s32)0) ? 0x540c78 : r6);
    if ((s32)t13 > (s32)0) {
    L_4099b4:
        t14 = *G<u32>((r5 + (r4 << 2)) + 8);
        t16 = (u32)sub_10D9F8(*G<u32>(r6), t14, 0, r3);
        t17 = *G<u32>(r5 + 4);
        cnd_4099b4 = (s32)t17 > (s32)(r4 + 1);
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_4099b4) goto L_4099b4;
    }
    return sub_321AB0(r5 - 4, 0, 0, r3);
}

// 0x4099f0: machine-generated draft
// not decompiled yet: sub_2E9824, sub_3154A4, sub_317A5C, sub_31B9F4, sub_31BA28
GFUNC(0x4099f0, u32, sub_4099F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t11{}, t15{}, t17{}, t2{}, t22{}, t26{}, t28{}, t3{}, t32{}, t34{}, t39{}, t43{}, t45{}, t49{}, t51{}, t56{}, t60{}, t62{}, t66{}, t71{}, t72{}, t74{}, t78{}, t79{}, t8{}, t9{};
    float t18{}, t35{}, t4{}, t52{}, t64{}, t65{}, t67{}, t76{}, t77{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = (u32)sub_31BA28(r0 + 0x88, 0, 0, 0, f0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0xb0);
        r0 = t2;
        r5 = 0x4c7618;
        r7 = 0;
        if (t2 != 0) {
            t3 = (u32)sub_3154A4(r4 + 0x34, r4 + 0x28, fr + 0xc);
            t4 = *G<float>(r4 + 0xac);
            *G<float>(fr + 0) = *G<float>(fr + 0xc) * t4;
            *G<float>(fr + 4) = *G<float>(fr + 0x10) * t4;
            *G<float>(fr + 8) = *G<float>(fr + 0x14) * t4;
            t8 = (u32)sub_31B9F4(r4 + 0x28, fr + 0, fr + 0x38);
            t9 = *G<u32>(r4 + 0xc);
            *G<u32>(fr + 0x28) = r5;
            *G<u32>(fr + 0x30) = t9;
            *G<u32>(fr + 0x34) = r7;
            t11 = (u32)sub_2E9824(*G<u32>(t9 + 4), 0x409cf4, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            *G<u32>(fr + 0x34) = t11;
            t15 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
            t17 = (u32)sub_3154A4(r4 + 0x4c, r4 + 0x40, fr + 0x18);
            t18 = *G<float>(r4 + 0xac);
            *G<float>(fr + 0) = *G<float>(fr + 0x18) * t18;
            *G<float>(fr + 4) = *G<float>(fr + 0x1c) * t18;
            *G<float>(fr + 8) = *G<float>(fr + 0x20) * t18;
            t22 = (u32)sub_31B9F4(r4 + 0x40, fr + 0, fr + 0xc);
            *G<u32>(fr + 0x38) = *G<u32>(fr + 0xc);
            *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x10);
            *G<u32>(fr + 0x40) = *G<u32>(fr + 0x14);
            t26 = *G<u32>(r4 + 0xc);
            *G<u32>(fr + 0x28) = r5;
            *G<u32>(fr + 0x30) = t26;
            *G<u32>(fr + 0x34) = r7;
            t28 = (u32)sub_2E9824(*G<u32>(t26 + 4), 0x409d00, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(fr + 0x34) = t28;
            t32 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
            t34 = (u32)sub_3154A4(r4 + 0x64, r4 + 0x58, fr + 0);
            t35 = *G<float>(r4 + 0xac);
            *G<float>(fr + 0xc) = *G<float>(fr + 0) * t35;
            *G<float>(fr + 0x10) = *G<float>(fr + 4) * t35;
            *G<float>(fr + 0x14) = *G<float>(fr + 8) * t35;
            t39 = (u32)sub_31B9F4(r4 + 0x58, fr + 0xc, fr + 0x18);
            *G<u32>(fr + 0x38) = *G<u32>(fr + 0x18);
            *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x1c);
            *G<u32>(fr + 0x40) = *G<u32>(fr + 0x20);
            t43 = *G<u32>(r4 + 0xc);
            *G<u32>(fr + 0x28) = r5;
            *G<u32>(fr + 0x30) = t43;
            *G<u32>(fr + 0x34) = r7;
            t45 = (u32)sub_2E9824(*G<u32>(t43 + 4), 0x409d0c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(fr + 0x34) = t45;
            t49 = (u32)sub_317A5C(fr + 0x28, fr + 0x38);
            t51 = (u32)sub_3154A4(r4 + 0x7c, r4 + 0x70, fr + 0);
            t52 = *G<float>(r4 + 0xac);
            *G<float>(fr + 0xc) = *G<float>(fr + 0) * t52;
            *G<float>(fr + 0x10) = *G<float>(fr + 4) * t52;
            *G<float>(fr + 0x14) = *G<float>(fr + 8) * t52;
            t56 = (u32)sub_31B9F4(r4 + 0x70, fr + 0xc, fr + 0x18);
            *G<u32>(fr + 0x38) = *G<u32>(fr + 0x18);
            *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x1c);
            *G<u32>(fr + 0x40) = *G<u32>(fr + 0x20);
            t60 = *G<u32>(r4 + 0xc);
            *G<u32>(fr + 0x28) = r5;
            *G<u32>(fr + 0x30) = t60;
            *G<u32>(fr + 0x34) = r7;
            t62 = (u32)sub_2E9824(*G<u32>(t60 + 4), 0x409d18, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t64 = xr.s2;
            t65 = xr.s3;
            *G<u32>(fr + 0x34) = t62;
            r6 = fr + 0x28;
            r8 = fr + 0x18;
            r2 = 0;
            r0 = fr + 0x28;
            r1 = fr + 0x38;
            r14 = 0;
            r3 = 0;
            f2 = t64;
            f3 = t65;
        } else {
            t66 = (u32)sub_3154A4(r4 + 0x1c, r4 + 0x10, fr + 0);
            t67 = *G<float>(r4 + 0xac);
            *G<float>(fr + 0x14) = *G<float>(fr + 0) * t67;
            *G<float>(fr + 0x18) = *G<float>(fr + 4) * t67;
            *G<float>(fr + 0x1c) = *G<float>(fr + 8) * t67;
            t71 = (u32)sub_31B9F4(r4 + 0x10, fr + 0x14, fr + 0x30);
            t72 = *G<u32>(r4 + 0xc);
            *G<u32>(fr + 0x20) = r5;
            *G<u32>(fr + 0x28) = t72;
            *G<u32>(fr + 0x2c) = r7;
            t74 = (u32)sub_2E9824(*G<u32>(t72 + 4), 0x409d24, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            t76 = xr.s2;
            t77 = xr.s3;
            *G<u32>(fr + 0x2c) = t74;
            r6 = fr + 0x20;
            r8 = fr + 0x30;
            r2 = 0;
            r0 = fr + 0x20;
            r1 = fr + 0x30;
            r14 = 0;
            r3 = 0;
            f2 = t76;
            f3 = t77;
        }
        t78 = (u32)sub_317A5C(r0, r1);
        t79 = xr.r1;
        r0 = t78;
        r1 = t79;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x409d30: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x409d30, u32, sub_409D30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x409d34: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x409d34, u32, sub_409D34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_321AB0(r0, 0, 0, r3);
        t3 = xr.r1;
        *G<u32>(r4) = r5;
        r0 = t2;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x24) = r5;
    return r0;
}

// 0x409d5c: machine-generated draft
// not decompiled yet: sub_1516D4, sub_15178C, sub_1519D4, sub_151AB4, sub_151C6C, sub_151D78, sub_152330, sub_15248C, sub_1525E8, sub_152744, sub_1528A0, sub_153040, sub_1531B0, sub_153270, sub_1533C0, sub_153474, sub_2F82F4, sub_307A3C, sub_320C24
GFUNC(0x409d5c, u32, sub_409D5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t16{}, t18{}, t2{}, t20{}, t22{}, t24{}, t26{}, t28{}, t3{}, t30{}, t32{}, t34{}, t36{}, t38{}, t6{}, t7{}, t8{};
    u32 fl_409da8a{}, fl_409da8b{}, fl_409dcca{}, fl_409dccb{}, fl_409e18a{}, fl_409e18b{};
    r4 = r0;
    r5 = r2;
    if (r1 != 0) {
        if (r1 != 0x12) {
            if (r1 != 0x24) goto L_409e58;
        } else {
            t1 = (u32)sub_320C24(0xf4, 0, 0, r3);
            t2 = xr.r1;
            r0 = t1;
            r1 = t2;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t1 == 0) goto L_409e5c;
            t3 = *G<u32>(r4 + 4);
            return sub_307A3C(r0, t3, *G<u32>(r4 + 0x18));
        }
        t6 = (u32)sub_2F82F4();
        t7 = xr.r1;
        fl_409da8a = t6 & 0xff;
        fl_409da8b = 0x17;
        r0 = t6 & 0xff;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t6 & 0xff) == 0x17) goto L_409f64;
        if ((s32)fl_409da8a <= (s32)fl_409da8b) {
            fl_409dcca = r0;
            fl_409dccb = 6;
            if (r0 == 6) goto L_409eb0;
            if ((s32)fl_409dcca <= (s32)fl_409dccb) {
                if (r0 == 2) goto L_409e60;
                if (r0 == 3) goto L_409e74;
                if (r0 == 4) goto L_409e88;
                if (r0 != 5) goto L_409e58;
                goto L_409e9c;
            }
            if (r0 == 7) goto L_409ec4;
            if (r0 == 0x12) goto L_409ed8;
            if (r0 != 0x13) goto L_409e58;
            goto L_409f50;
        }
        fl_409e18a = r0;
        fl_409e18b = 0x2f;
        if (r0 == 0x2f) goto L_409f00;
        if ((s32)fl_409e18a <= (s32)fl_409e18b) {
            if (r0 == 0x25) goto L_409f78;
            if (r0 == 0x26) goto L_409f8c;
            if (r0 != 0x2e) goto L_409e58;
            goto L_409eec;
        }
        if (r0 == 0x30) goto L_409f14;
        if (r0 == 0x31) goto L_409f28;
        if (r0 == 0x32) goto L_409f3c;
    }
L_409e58:
    r0 = 0;
L_409e5c:
    return r0;
L_409e60:
    t8 = *G<u32>(r4 + 4);
    return sub_1516D4(t8, *G<u32>(r4 + 0x18), 0, r3);
L_409e74:
    t10 = *G<u32>(r4 + 4);
    return sub_15178C(t10, *G<u32>(r4 + 0x18), 0, r3);
L_409e88:
    t12 = *G<u32>(r4 + 4);
    return sub_1519D4(t12, *G<u32>(r4 + 0x18), 0, r3);
L_409e9c:
    t14 = *G<u32>(r4 + 4);
    return sub_151AB4(t14, *G<u32>(r4 + 0x18), 0, r3);
L_409eb0:
    t16 = *G<u32>(r4 + 4);
    return sub_151C6C(t16, *G<u32>(r4 + 0x18), 0, r3);
L_409ec4:
    t18 = *G<u32>(r4 + 4);
    return sub_151D78(t18, *G<u32>(r4 + 0x18), 0, r3);
L_409ed8:
    t20 = *G<u32>(r4 + 4);
    return sub_153040(t20, *G<u32>(r4 + 0x18), 0, r3);
L_409eec:
    t22 = *G<u32>(r4 + 4);
    return sub_152330(t22, *G<u32>(r4 + 0x18), 0, r3);
L_409f00:
    t24 = *G<u32>(r4 + 4);
    return sub_15248C(t24, *G<u32>(r4 + 0x18), 0, r3);
L_409f14:
    t26 = *G<u32>(r4 + 4);
    return sub_1525E8(t26, *G<u32>(r4 + 0x18), 0, r3);
L_409f28:
    t28 = *G<u32>(r4 + 4);
    return sub_152744(t28, *G<u32>(r4 + 0x18), 0, r3);
L_409f3c:
    t30 = *G<u32>(r4 + 4);
    return sub_1528A0(t30, *G<u32>(r4 + 0x18), 0, r3);
L_409f50:
    t32 = *G<u32>(r4 + 4);
    return sub_1531B0(t32, *G<u32>(r4 + 0x18), 0, r3);
L_409f64:
    t34 = *G<u32>(r4 + 4);
    return sub_153270(t34, *G<u32>(r4 + 0x18), 0, r3);
L_409f78:
    t36 = *G<u32>(r4 + 4);
    return sub_1533C0(t36, *G<u32>(r4 + 0x18), 0, r3);
L_409f8c:
    t38 = *G<u32>(r4 + 4);
    return sub_153474(t38, *G<u32>(r4 + 0x18), 0, r3);
}

// 0x409fa4: machine-generated draft
// not decompiled yet: sub_2F60BC
GFUNC(0x409fa4, u32, sub_409FA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2F60BC(r0, r1);
    *G<u32>(t1) = 0x4cd4ec;
    *G<u32>(t1 + 0x18) = r2;
    return t1;
}

// 0x409fc4: machine-generated draft
// not decompiled yet: sub_180098, sub_2F60BC, sub_320C24
GFUNC(0x409fc4, u32, sub_409FC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    t1 = (u32)sub_2F60BC(r0, 0x1100002);
    *G<u32>(t1 + 0x18) = 0;
    *G<u32>(t1) = 0x4cd4ec;
    t2 = (u32)sub_320C24(0xf4, 0, 0, 0);
    if (t2 != 0) { t4 = (u32)sub_180098(t2); }
    *G<u32>(t1 + 0xc) = ((t2 != 0) ? t4 : t2);
    return t1;
}

// 0x40a00c: machine-generated draft
// not decompiled yet: sub_2F6048, sub_321AB0
GFUNC(0x40a00c, u32, sub_40A00C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2F6048(r0, 0, r2, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x40a01c: machine-generated draft
// not decompiled yet: sub_26AFF0, sub_2C18BC, sub_31F1A0, sub_320240, sub_320260, sub_320294, sub_322234, sub_3D3140, sub_3FAE90

// 0x40a1fc: machine-generated draft
// not decompiled yet: sub_26F0B4, sub_270CF4, sub_270D84, sub_2A7838, sub_2C5810, sub_2CD000, sub_2CD1C0, sub_2EF634, sub_301278, sub_31E20C, sub_31E3F0
GFUNC(0x40a1fc, u32, sub_40A1FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{};
    u32 t10{}, t11{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t5{}, t6{}, t7{}, t9{};
    float t19{}, t20{};
    const Frame fr(4056);   // 4056 bytes of locals
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 7);
    t5 = (u32)sub_2EF634(*G<u32>(0x530640), 0, 0);
    t6 = *G<u32>(r0);
    t7 = *G<u8>(t6 + 0x3b04);
    r4 = t6 + 0x3ad4;
    r1 = t6;
    r6 = 1;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t2;
    r8 = t5;
    r9 = 0x3f8;
    r7 = 0;
    if (t7 == 0) {
        t9 = (u32)sub_2C5810(*G<u32>(r4 + 4), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u8>(r4 + 0x2c) = r7;
        *G<u8>(r4 + 0x1d) = r7;
        *G<u8>(r4 + 0x30) = r6;
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t10 = *G<u8>(r4 + 0x2c);
    r0 = t10;
    r3 = r8;
    if (t10 != 0) {
        if (r0 != 1) goto L_40a3e8;
    } else {
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 0x10) = 0x4cf678;
        *G<u32>(fr + 0x14) = r5;
        *G<u32>(fr + 0x18) = r9;
        t11 = *G<u32>(r4);
        t15 = vcallx(t11, 42, *G<u32>(r4 + 4), fr + 0x10, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u8>(r4 + 0x2c) = r6;
        r0 = t15;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        goto L_40a3d8;
    }
    t16 = *G<u32>(r4 + 4);
    t17 = *G<u8>(t16 + 0xc);
    t18 = *G<u32>(t16 + 0x34);
    t19 = *G<float>(t16 + 0x38);
    t20 = *G<float>(t16 + 0x3c);
    r0 = t16 + 0x38;
    r8 = 2;
    r1 = t17;
    r5 = t18;
    f16 = t19;
    f17 = t20;
    switch (t17) {
        case 0: goto L_40a3b8;
        case 1: goto L_40a3b8;
        case 2: goto L_40a2e8;
        case 3: goto L_40a2f4;
        case 4: goto L_40a2f4;
    }
    goto L_40a3b8;
L_40a2e8:
    *G<u8>(r4 + 0x2c) = r8;
    r6 = r7;
    goto L_40a3b8;
L_40a2f4:
    *G<u32>(fr + 0xf9c) = 0x80690004;
    t21 = (u32)sub_2A7838(fr + 0xf90, fr + 0xf9c);
    t22 = *G<u32>(t21);
    if (r5 == t22) { *G<u8>(r4 + 0x1d) = r6; }
    if (r5 == t22) { *G<u8>(r4 + 0x2c) = r8; }
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 == t22) goto L_40a3e8;
    *G<u32>(fr + 0xf84) = r5;
    *G<float>(fr + 0xf88) = f16;
    *G<float>(fr + 0xf8c) = f17;
    t23 = (u32)sub_301278(fr + 0xf84);
    r0 = t23;
    r6 = fr + 0xf84;
    r14 = 0;
    if (t23 == 0) {
        t24 = (u32)sub_2CD1C0(r6);
        t25 = (u32)sub_2CD000(r6, 0, r2);
        *G<u32>(r4 + 0x18) = t25;
        t26 = (u32)sub_270D84(fr + 0);
        *G<u32>(fr + 0) = r7;
        t27 = *G<u32>(r4 + 0x18);
        *G<u8>(fr + 0xee4) = r7;
        *G<u8>(fr + 0xee5) = r7;
        *G<u32>(fr + 4) = t27;
        *G<u8>(fr + 0xee6) = r7;
        t28 = (u32)sub_270CF4(fr + 0xfa0, fr + 0, 0);
        t29 = (u32)sub_31E3F0(0x3fff);
        t30 = (u32)sub_31E20C(0x3fff, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t30;
        r5 = 0x3fff;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    *G<u8>(r4 + 0x2c) = r8;
    r6 = r8;
L_40a3b8:
    if (r6 == 0) goto L_40a3e8;
    if (r6 != 1) {
        r0 = 2;
        if (r6 != 2) goto L_40a3dc;
        goto L_40a3ec;
    }
L_40a3d8:
    r0 = 0;
L_40a3dc:
    return r0;
L_40a3e8:
    r0 = 1;
L_40a3ec:
    *G<u8>(r4 + 0x30) = r7;
    return r0;
}
