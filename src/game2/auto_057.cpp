// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#include "repairs.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x2d2a7c: machine-generated draft
// not decompiled yet: sub_2DEAC4, sub_3154A4, sub_40DD2C
GFUNC(0x2d2a7c, u32, sub_2D2A7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t13{}, t14{}, t2{}, t4{}, t5{}, t7{};
    float t10{}, t11{}, t8{}, t9{};
    bool cnd_2d2b44{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u16>(r0 + 0x80);
    r6 = r0;
    r8 = r1;
    r5 = 0;
    r0 = t1;
    if (t1 > 0) {
        r9 = 0x42c80000;
        f17 = 0.0f;
        f16 = 100.0f;
    L_2d2aac:
        t2 = *G<u32>(r6 + (r5 << 2));
        t4 = (u32)sub_40DD2C(t2 + 0x18, *G<u32>(t2), 0, 0, f0);
        r4 = t2;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t4 != 0) {
            t5 = *G<u32>(r4);
            t7 = (u32)sub_3154A4(*G<u32>(t5 + 0x10) + 0x14, r8, fr + 0);
            *G<float>(fr + 4) = f17;
            t8 = *G<float>(fr + 0);
            t9 = *G<float>(fr + 8);
            t10 = (!(((t8 * t8) + t9 * t9) <= f17) ? sqrtf(((t8 * t8) + t9 * t9)) : f17);
            t11 = *G<float>(t5 + 0xb0);
            r7 = t5;
            r2 = fr + 0;
            r1 = r8;
            r0 = f2u(t11);
            r14 = 0;
            f0 = t10;
            f1 = (((s32)f2u(t11) < (s32)r9) ? f16 : t11);
            f2 = t9;
            if (t10 < (((s32)f2u(t11) < (s32)r9) ? f16 : t11)) {
                t13 = (u32)sub_2DEAC4(r4 + 0x18, *G<u32>(r4), 0, 0, -1.0f, 0.0f, 0, 0, f2, f3);
                return r4;
            }
        }
        t14 = *G<u16>(r6 + 0x80);
        cnd_2d2b44 = (r5 + 1) < t14;
        r0 = t14;
        r5 = r5 + 1;
        if (cnd_2d2b44) goto L_2d2aac;
    }
    return 0;
}

// 0x2d2b74: machine-generated draft
// not decompiled yet: sub_19D978, sub_1F6120, sub_1F68B0
GFUNC(0x2d2b74, u32, sub_2D2B74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t13{}, t19{};
    bool cnd_2d2bdc{};
    const Frame fr(56, 8);   // 48 bytes of locals, 2 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    t1 = *G<u32>(r1);
    t2 = *G<u32>(fr + 0x34);
    t3 = *G<u32>(fr + 0x30);
    *G<u32>(r0 + 0x448) = t1;
    *G<u32>(r0 + 0x44c) = *G<u32>(r1 + 4);
    t5 = *G<u32>(r1 + 8);
    *G<u32>(r0 + 0x450) = t5;
    *G<float>(r0 + 0x454) = f1;
    t6 = *G<u8>(r0 + 0x43e);
    r4 = r0;
    r7 = r1;
    r9 = r2;
    r10 = r3;
    r6 = t2;
    r8 = t3;
    f16 = f1;
    f17 = f0;
    r1 = t5;
    r0 = t6;
    if (t6 != 0) {
        t7 = *G<u16>(r4 + 0x80);
        r0 = t7;
        r5 = 0;
        if (t7 > 0) {
        L_2d2bdc:
            t8 = *G<u32>(r4 + 0x434);
            *G<u32>(fr + 0) = r6;
            *G<u32>(fr + 4) = t8;
            t9 = *G<u32>(r4 + (r5 << 2));
            t11 = (u32)sub_19D978(t9, r7, *G<u32>(r4 + 0x458), r8, f17, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, 0, 0, f4);
            t12 = *G<u16>(r4 + 0x80);
            cnd_2d2bdc = t12 > (r5 + 1);
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r14 = 0;
            r5 = r5 + 1;
            if (cnd_2d2bdc) goto L_2d2bdc;
        }
        t13 = *G<float>(r4 + 0x84);
        f0 = ((t13 >= 0.0f) ? (t13 - f17) : t13);
        f1 = 0.0f;
        if (!(t13 >= 0.0f)) {
            t14 = *G<u32>(r4 + 0x8c);
            t15 = *G<u32>(r4 + 0x90);
            r0 = t14;
            r1 = t15;
            if (t15 != t14) goto L_2d2c94;
            t16 = *G<u16>(r4 + 0x80);
            r0 = t16;
            if (t16 != 0) {
                t17 = (u32)sub_1F68B0(r4, r7);
                r1 = 0;
                r0 = t17;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t17 != 0) goto L_2d2c94;
            }
            if (r6 != 0) goto L_2d2c94;
            t18 = (u32)sub_1F6120(r4, r7, r9, r10, f16, f1);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t18;
            r14 = 0;
            if (t18 != 0) goto L_2d2c94;
            t19 = subf_1F6624(r4, 0);
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t19;
        }
        *G<float>(r4 + 0x84) = f0;
    }
L_2d2c94:
    return r0;
}

// 0x2d2ca4: machine-generated draft
// not decompiled yet: sub_2E7D94, sub_2ED7D4, sub_2EE344, sub_2EE500, sub_2EE858, sub_2F086C, sub_2F0E4C, sub_2F4CF8, sub_300C6C, sub_3084E0, sub_308710, sub_308C28, sub_308CEC, sub_31F1A0, sub_322B24
GFUNC(0x2d2ca4, u32, sub_2D2CA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t2{}, t20{}, t24{}, t26{}, t27{}, t28{}, t29{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t13{};
    bool cnd_2d2d68{}, cnd_2d2d98{};
    const Frame fr(272);   // 272 bytes of locals
    t1 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 7);
    t2 = (u32)sub_3084E0();
    r6 = r0;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    f17 = f0;
    r14 = 0;
    r4 = 1;
    f18 = 0.0f;
    f19 = 0.800000011920929f;
    r0 = t2;
    if (t2 > 1) {
        r8 = 0x530640;
        f16 = 1.0f;
        r7 = fr + 8;
    L_2d2cf0:
        t4 = (u32)sub_2F0E4C(0, r4);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 == 0) {
            t5 = (u32)sub_2F086C(r4);
            t6 = (u32)sub_308710((r7 + (((r4 << 3) - r4) << 2)) - 0x1c, t5, 0, 0, f0);
            t7 = (u32)sub_308C28((r7 + (((r4 << 3) - r4) << 2)) - 0x1c, 1, 0, r3, 0.0f, f1, 0, 0, f2, f3);
            t9 = (u32)sub_308CEC((r7 + (((r4 << 3) - r4) << 2)) - 0x1c, 1);
            t10 = (u32)sub_300C6C((r7 + (((r4 << 3) - r4) << 2)) - 0x1c, 2, 0, 0, f16, f19, 0, 0, f18);
            r0 = t10;
            r1 = 0;
            r14 = 0;
            r5 = r7 + (((r4 << 3) - r4) << 2);
            r2 = 0;
            r3 = 0;
        }
        t11 = (u32)sub_3084E0();
        cnd_2d2d68 = t11 > ((r4 + 1) & 0xff);
        r0 = t11;
        r4 = (r4 + 1) & 0xff;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_2d2d68) goto L_2d2cf0;
    }
    t12 = (u32)sub_2EE500(r6 + 0x4c, 2, 0, r3, f19);
    r2 = 0;
    r1 = 0;
    r0 = t12;
    r3 = 0;
    r14 = 0;
    f16 = f18;
L_2d2d98:
    t13 = subf_2F48D0();
    cnd_2d2d98 = (t13 + f16) > f17;
    r0 = 0;
    r14 = 0;
    f0 = t13;
    f16 = t13 + f16;
    if (!(cnd_2d2d98)) {
        t14 = (u32)sub_2ED7D4(r6 + 0x4c, 0, 0, r3, 0.0f, f1);
        t15 = (u32)sub_2F4CF8();
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2d2d98;
    }
    *G<u32>(fr + 0xd8) = *G<u32>(0x5b8c38);
    *G<u32>(fr + 0xdc) = *G<u32>(0x5b8c3c);
    *G<u32>(fr + 0xe0) = *G<u32>(0x5b8c40);
    t20 = *G<u32>(*G<u32>(r6 + 0x48) + 0x10);
    *G<u32>(fr + 0xcc) = *G<u32>(t20 + 0x20);
    *G<u32>(fr + 0xd0) = *G<u32>(t20 + 0x24);
    *G<u32>(fr + 0xd4) = *G<u32>(t20 + 0x28);
    t24 = *G<u32>(r6 + 0x48);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t26 = (u32)sub_2E7D94(*G<u32>(t24 + 0x30), fr + 0xcc, fr + 0xd8, 2, f19, f18, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t27 = (u32)sub_2EE858(r6 + 0x4c, 0, 0, 0, 0.0f, 0.0f);
    t28 = (u32)sub_2EE344(r6 + 0x4c);
    t29 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 7);
    return t29;
}

// 0x2d2e8c: machine-generated draft
// not decompiled yet: sub_2F4CF8, sub_2F5220, sub_303FB4
GFUNC(0x2d2e8c, u32, sub_2D2E8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t2{}, t3{}, t4{};
    float t1{};
    bool cnd_2d2eb0{}, cnd_2d2ed8{};
    r4 = 0x3e99999a;
    r5 = 0x191;
    f18 = f0;
    f16 = 0.30000001192092896f;
    f19 = 0.0f;
    f17 = 0.30000001192092896f;
    f20 = 0.30000001192092896f;
L_2d2eb0:
    t1 = subf_2F48D0();
    cnd_2d2eb0 = (s32)f2u((t1 + f16)) >= (s32)r4;
    r0 = 0;
    r14 = 0;
    f0 = t1;
    r1 = f2u((t1 + f16));
    f16 = t1 + f16;
    if (!(cnd_2d2eb0)) {
        t2 = (u32)sub_2F4CF8();
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2d2eb0;
    }
    t3 = (u32)sub_303FB4(r5, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t4 = xr.r1;
    cnd_2d2ed8 = (s32)f2u((f18 - f17)) > (s32)r4;
    r0 = f2u((f18 - f17));
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f18 - f17;
    f16 = f19;
    f17 = (((s32)f2u((f18 - f17)) > (s32)r4) ? (f17 + f20) : f17);
    if (cnd_2d2ed8) goto L_2d2eb0;
    return sub_2F5220(0, 0, 0, 0, f18 - f17);
}

// 0x2d2f18: machine-generated draft
// not decompiled yet: sub_2D616C
GFUNC(0x2d2f18, u32, sub_2D2F18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    r0 = t1;
    if (t1 != 0) {
        return sub_2D616C(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x2d2f2c: machine-generated draft
// not decompiled yet: sub_2EBB34
GFUNC(0x2d2f2c, u32, sub_2D2F2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t3{};
    bool cnd_2d2f3c{};
    r5 = r0;
    r6 = r1;
    r4 = 0;
L_2d2f3c:
    t3 = (u32)sub_2EBB34(*G<u32>(*G<u32>((r5 + (r4 << 2)) + 0x80) + 8), r6);
    cnd_2d2f3c = (s32)(r4 + 1) < (s32)2;
    r1 = 0;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_2d2f3c) goto L_2d2f3c;
    return r0;
}

// 0x2d2f60: machine-generated draft
GFUNC(0x2d2f60, u32, sub_2D2F60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(12);   // 12 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    t1 = *G<u32>(fr + 4);
    if ((s32)t1 < (s32)0) { *G<u32>(fr + 4) = 0; }
    r2 = 0;
    r3 = t1;
    r1 = 0x12b;
    if ((s32)t1 >= (s32)0) {
        *G<u32>(fr + 4) = (((s32)r1 < (s32)r3) ? r1 : r3);
        r12 = r1;
        r3 = (((s32)r1 < (s32)r3) ? r1 : r3);
    }
    t2 = *G<u32>(fr + 8);
    if ((s32)t2 < (s32)0) { *G<u32>(fr + 8) = r2; }
    r3 = t2;
    if ((s32)t2 >= (s32)0) {
        *G<u32>(fr + 8) = (((s32)r1 >= (s32)r3) ? r3 : r1);
        r1 = (((s32)r1 >= (s32)r3) ? r3 : r1);
    }
    t3 = *G<u32>(fr + 8);
    t4 = *G<u32>(fr + 4);
    t5 = *G<u32>(r0 + 0x1ac4);
    t6 = t4 + ((((t3 << 4) - t3) + (((t3 << 4) - t3) << 2)) << 2);
    t7 = *G<u8>(t5 + (4 + (t6 << 1)));
    return ((t7 == 0) ? 1 : t7);
}

// 0x2d2fe8: machine-generated draft
// not decompiled yet: sub_199064, sub_2122B0, sub_2122FC, sub_2125E4, sub_2D33CC, sub_2D341C, sub_2DA420, sub_2F0248, sub_2F0450, sub_2F0600, sub_2F072C
GFUNC(0x2d2fe8, u32, sub_2D2FE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t12{}, t14{}, t18{}, t19{}, t2{}, t21{}, t25{}, t26{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t53{}, t54{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t64{}, t8{}, t9{};
    float t28{}, t3{}, t4{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{};
    bool cnd_2d304c{};
    u32 fl_2d3224a{}, fl_2d3224b{};
    t1 = *G<u32>(r0 + 0x1ac4);
    t2 = *G<u32>(t1 + 0x30288);
    r8 = r0 + 0x1ac4;
    r7 = r0;
    r9 = 0;
    f17 = 0.009999999776482582f;
    r3 = t2;
    r0 = t1 + 0x30000;
    if (t2 != 0) {
        t3 = *G<float>(r1);
        t4 = *G<float>(r1 + 8);
        t5 = (((s32)ftos((t3 * f17)) < (s32)0) ? (ftos((t3 * f17)) + 0x12c) : ftos((t3 * f17)));
        f0 = u2f(ftos((t3 * f17)));
        f1 = u2f(ftos((t4 * f17)));
        r1 = t5;
        r0 = ftos((t4 * f17));
        if ((s32)ftos((t3 * f17)) >= (s32)0) {
            r1 = (((s32)r1 >= (s32)0x12c) ? (r1 - 0x12c) : r1);
        }
        cnd_2d304c = (s32)r0 < (s32)0;
        r0 = (((s32)r0 < (s32)0) ? (r0 + 0x12c) : r0);
        if (!(cnd_2d304c)) {
            r0 = (((s32)r0 >= (s32)0x12c) ? (r0 - 0x12c) : r0);
        }
        if (r1 < 0x12c) {
            if ((s32)r0 >= (s32)0) {
                if ((s32)r0 < (s32)0x12c) goto L_2d3080;
            }
        }
    }
    r5 = r9;
    goto L_2d3094;
L_2d3080:
    t6 = (u32)sub_2D341C(r3, (u32)(s32)(s16)r1, (u32)(s32)(s16)r0);
    r2 = 0;
    r1 = 0;
    r0 = t6;
    r3 = 0;
    r14 = 0;
    r5 = t6;
L_2d3094:
    t8 = (u32)sub_2F072C();
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f19 = 0.8999999761581421f;
    f16 = 1.0f;
    f18 = 0.10000000149011612f;
    r6 = r7 + 0x1ac8;
    r10 = 0x64;
    r4 = r7 + 0x1a00;
    if (t8 == 0) goto L_2d3224;
    t9 = *G<u8>(r7 + 0x1acc);
    r7 = r7 + 0x1acc;
    r0 = t9;
    if (t9 == r5) goto L_2d3224;
    t12 = (u32)sub_2F0450(*G<u32>(*G<u32>(r8) + 0x30284), r5);
    r0 = ((r5 == 1) ? 0x22 : t12);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = t12;
    f20 = 0.0f;
    if (r5 != 1) {
        r0 = ((r5 == 2) ? 0x42 : r0);
        if (r5 != 2) {
            if (r5 != 3) { *G<u16>(r4 + 0xd2) = r9; }
            if (r5 == 3) { *G<u16>(r4 + 0xd2) = r10; }
            if (r5 == 3) goto L_2d3168;
            goto L_2d312c;
        }
    }
    *G<u16>(r4 + 0xd2) = r0;
L_2d312c:
    t14 = *G<u32>(*G<u32>(r6) + 0x24);
    *G<u8>(t14 + 0x67) = *G<u8>(t14 + 0x67) & 0xfffffff7;
    t18 = (u32)sub_2D33CC(*G<u32>(*G<u32>(r6) + 0x24), 0, 0, 0, f20);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2d3150:
    t19 = (u32)sub_2F0600(r11, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t19 != 0) goto L_2d31d0;
    goto L_2d3198;
L_2d3168:
    t21 = *G<u32>(*G<u32>(r6) + 0x24);
    *G<u8>(t21 + 0x67) = *G<u8>(t21 + 0x67) | 8;
    t25 = (u32)sub_2D33CC(*G<u32>(*G<u32>(r6) + 0x24), 0, 0, 0, f16);
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2d3150;
L_2d3198:
    t26 = (u32)sub_2DA420(0, 0, 0, r3, f20, f18);
    t28 = *G<float>(*G<u32>(0x540af8) + 0xc4);
    *G<u16>(r4 + 0xd6) = ftos((f18 / t28)) - ftos(((f18 / t28) * f19));
    f1 = (f18 / t28) * f19;
    f0 = u2f(ftos(((f18 / t28) * f19)));
    r0 = ftos((f18 / t28)) - ftos(((f18 / t28) * f19));
    r1 = ftos(((f18 / t28) * f19));
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2d31d0:
    r0 = ((r5 == 2) ? 0 : r0);
    if (r5 != 2) {
        if (r5 == 3) { t29 = (u32)(s32)*G<s16>(r4 + 0xd2); }
        r0 = ((r5 == 3) ? t29 : r0);
        if (r5 != 3) goto L_2d3214;
    }
    t30 = *G<u32>(r8);
    t31 = *G<u8>(0x30291 + t30);
    t32 = ((t31 != 0) ? (((t31 != 0) ? (t30 + 0x2d000) : t30) + 0x510) : ((t31 != 0) ? (t30 + 0x2d000) : t30));
    if (t31 != 0) { t33 = (u32)sub_2125E4(t32, 0, 0, 0, f16 - (float)(s32)r0 * f17); }
    f1 = (float)(s32)r0;
    f0 = f16 - (float)(s32)r0 * f17;
    r1 = t31;
    r0 = ((t31 != 0) ? t33 : t32);
L_2d3214:
    *G<u8>(r7) = r5;
    *G<u16>(r4 + 0xd4) = r11;
L_2d321c:
    return r0;
L_2d3224:
    t34 = (u32)(s32)*G<s16>(r4 + 0xd0);
    t35 = (u32)(s32)*G<s16>(r4 + 0xd2);
    fl_2d3224a = t35;
    fl_2d3224b = t34;
    r0 = t34;
    r1 = t35;
    if (t35 != t34) {
        if ((s32)fl_2d3224a > (s32)fl_2d3224b) {
            *G<u16>(r4 + 0xd0) = (u32)(s32)(s16)(r0 + 2);
            if ((s32)(u32)(s32)(s16)(r0 + 2) > (s32)0x64) { *G<u16>(r4 + 0xd0) = r10; }
            r0 = (u32)(s32)(s16)(r0 + 2);
        } else {
            *G<u16>(r4 + 0xd0) = (u32)(s32)(s16)(r0 - 2);
            if ((s32)(u32)(s32)(s16)(r0 - 2) < (s32)0) { *G<u16>(r4 + 0xd0) = r9; }
            r0 = (u32)(s32)(s16)(r0 - 2);
        }
        t36 = (u32)(s32)*G<s16>(r4 + 0xd0);
        t37 = *G<u32>(r8);
        t38 = *G<u8>(0x30291 + t37);
        t39 = ((t38 != 0) ? (((t38 != 0) ? (t37 + 0x2d000) : t37) + 0x510) : ((t38 != 0) ? (t37 + 0x2d000) : t37));
        if (t38 != 0) { t40 = (u32)sub_2122FC(t39, 0, 0, 0, (((float)(s32)t36 * f17) * 2.0f) + f16); }
        t41 = (u32)(s32)*G<s16>(r4 + 0xd0);
        t42 = *G<u32>(r8);
        t43 = *G<u8>(0x30291 + t42);
        t44 = ((t43 != 0) ? (((t43 != 0) ? (t42 + 0x2d000) : t42) + 0x510) : ((t43 != 0) ? (t42 + 0x2d000) : t42));
        if (t43 != 0) { t45 = (u32)sub_2122B0(t44, 0, 0, 0, (((float)(s32)(0x64 - t41) * f17) * 0.4000000059604645f) + 0.6000000238418579f); }
        t47 = *G<u32>(*G<u32>(r6) + 0x1c);
        t48 = *G<u32>(t47 + 0xc);
        r0 = t47;
        f1 = 0.6000000238418579f;
        r1 = t43;
        f0 = (((float)(s32)(0x64 - t41) * f17) * 0.4000000059604645f) + 0.6000000238418579f;
        f2 = 0.4000000059604645f;
        r5 = t48;
        if (t48 != 0) {
            t49 = *G<u32>(r5 + 0x38c);
            t50 = (u32)(s32)*G<s16>(r4 + 0xd0);
            r0 = t49;
            r1 = t50;
            if (t49 != 0) {
                t53 = vcall(r0, 7, r1, *G<u32>(*G<u32>(r0) + 0x1c), r3);
                t68 = xr.s3;
                t67 = xr.s2;
                t66 = xr.s1;
                t65 = xr.s0;
                t54 = *G<u32>(r5 + 0x38c);
                r2 = 0;
                r0 = t54;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t65;
                f1 = t66;
                f2 = t67;
                f3 = t68;
                if (t54 != 0) {
                    t57 = vcallx(r0, 3, *G<u32>(*G<u32>(r0) + 0xc), r2, r3, f16);
                    t72 = xr.s3;
                    t71 = xr.s2;
                    t70 = xr.s1;
                    t69 = xr.s0;
                    r1 = 0;
                    f0 = t69;
                    r0 = t57;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f1 = t70;
                    f2 = t71;
                    f3 = t72;
                }
            }
        }
    }
    t58 = (u32)(s32)*G<s16>(r4 + 0xd6);
    r0 = t58;
    if (t58 == 0) goto L_2d321c;
    *G<u16>(r4 + 0xd6) = (u32)(s32)(s16)(r0 - 1);
    if ((s32)(u32)(s32)(s16)(r0 - 1) < (s32)0) { *G<u16>(r4 + 0xd6) = r9; }
    t59 = *G<u16>(r4 + 0xd6);
    r0 = t59;
    if (t59 != 0) goto L_2d321c;
    t61 = (u32)sub_2F0600(*G<u16>(r4 + 0xd4), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t61;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t61 == 0) {
        t62 = (u32)sub_199064(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t64 = (u32)sub_2F0248(*G<u16>(r4 + 0xd4), 0, 0, t62, f18, f19, 0, 0, 0.0f, 0.0f);
        r0 = t64;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_2DA420(0, 0, 0, r3, f16, f18);
}

// 0x2d33cc: machine-generated draft
// not decompiled yet: sub_2F9A0C
GFUNC(0x2d33cc, u32, sub_2D33CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t4{}, t5{};
    bool cnd_2d33ec{};
    t1 = *G<u8>(r0 + 0x65);
    r5 = r0;
    r4 = 0;
    f16 = f0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_2d33ec:
        t4 = (u32)sub_2F9A0C(*G<u32>(*G<u32>((r5 + ((r4 + (r4 << 2)) << 2)) + 4) + 0x10), 0, 0, 0, f16);
        t5 = *G<u8>(r5 + 0x65);
        cnd_2d33ec = (s32)t5 > (s32)(r4 + 1);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_2d33ec) goto L_2d33ec;
    }
    return r0;
}

// 0x2d341c: machine-generated draft
GFUNC(0x2d341c, u32, sub_2D341C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    t1 = *G<u16>(r0 + 8);
    t2 = *G<u32>(r0 + 4);
    t3 = (u32)((s32)((u32)((s32)(s16)(t1) * (s32)(s16)(r2) + (s32)r1) + ((u32)((s32)(u32)((s32)(s16)(t1) * (s32)(s16)(r2) + (s32)r1) >> 0x1f) >> 0x1e)) >> 2);
    t4 = ((u32)((s32)(s16)(t1) * (s32)(s16)(r2) + (s32)r1) + ((u32)((s32)(u32)((s32)(s16)(t1) * (s32)(s16)(r2) + (s32)r1) >> 0x1f) >> 0x1e)) & 0xfffffffc;
    t6 = lsrr((*G<u8>(t2 + t3) & (lslr(3, (((u32)((s32)(s16)(t1) * (s32)(s16)(r2) + (s32)r1) - t4) << 1)) & 0xff)), (((u32)((s32)(s16)(t1) * (s32)(s16)(r2) + (s32)r1) - t4) << 1));
    return t6;
}

// 0x2d345c: machine-generated draft
GFUNC(0x2d345c, u32, sub_2D345C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t2{};
    const Frame fr(12, 4);   // 8 bytes of locals, 1 stack arguments
    *G<u32>(fr + 8) = a4;
    t1 = *G<u32>(fr + 8);
    t2 = *G<u16>(0x4e28 + r0);
    *G<u8>(((r0 + ((u32)((s32)(s16)(r1) * (s32)(s16)((u32)((s32)0x4e28 >> 5))) << 4)) + ((t2 * r3) + r2)) + 4) = t1;
    return (r0 + ((u32)((s32)(s16)(r1) * (s32)(s16)((u32)((s32)0x4e28 >> 5))) << 4)) + ((t2 * r3) + r2);
}

// 0x2d3490: machine-generated draft
// not decompiled yet: sub_2F072C
GFUNC(0x2d3490, u32, sub_2D3490, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_2F072C();
    if (*G<u8>(r0 + 0x4e2d) != t2) { *G<u8>(r0 + 0x4e2d) = t2; }
    return t2;
}

// 0x2d34c8: machine-generated draft
// not decompiled yet: sub_1DD06C, sub_2123F0, sub_304730
GFUNC(0x2d34c8, u32, sub_2D34C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t2{}, t4{}, t5{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t2 = (u32)sub_304730(*G<u32>(0x540898), 0, 0xcc4e7000, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r0 + 0x30280) = t2;
    *G<u32>(fr + 0) = r2;
    t4 = (u32)sub_1DD06C(r0 + 0x2bf24, r1, t2, *G<u32>(r0 + 0x3028c), 0.0f, 0.0f, *G<u32>(fr + 0));
    t5 = *G<u8>(0x30291 + r0);
    r4 = r0;
    r7 = r1;
    r3 = 0;
    r6 = r2;
    r14 = 0;
    r5 = r0 + 0x30000;
    r0 = t5;
    r1 = 0;
    r2 = 0;
    if (t5 != 0) {
        return sub_2123F0(r4 + 0x2d510, *G<u32>(r5 + 0x280), r7, r6);
    }
    return r0;
}

// 0x2d3570: machine-generated draft
// not decompiled yet: sub_20D8C4, sub_20DA5C, sub_2BCA0C
GFUNC(0x2d3570, u32, sub_2D3570, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_2d359c{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    *G<u32>(r0 + 0x30284) = r1;
    r4 = r0;
    r7 = r2;
    r5 = r0 + 0x30000;
    r6 = t1;
    r8 = r3;
    r2 = 0xa8654391;
    r0 = 0x9a1da1b;
    if (r1 != 0xa8654391) {
        cnd_2d359c = r1 != r0;
        r0 = r4;
        if (cnd_2d359c) goto L_2d35c8;
        t2 = (u32)sub_2BCA0C(r0, r1, 0, r3);
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2d35e0;
    }
    t3 = (u32)sub_2BCA0C(r4, r1, 0, r3);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2d35dc;
L_2d35c8:
    t4 = (u32)sub_20DA5C(r0, r1, 0, r3);
    t5 = (u32)sub_20D8C4(r4);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2d35dc:
    r0 = 1;
L_2d35e0:
    *G<u8>(r5 + 0x291) = r0;
    *G<u32>(0x2d500 + r4) = r4 + 4;
    *G<u16>(r4 + 0x2d504) = 0x12c;
    *G<u16>(r4 + 0x2d506) = 0x12c;
    *G<u16>(r4 + 0x2d508) = r7;
    *G<u16>(r4 + 0x2d50a) = r8;
    *G<u8>(r4 + 0x2d50c) = r6;
    return r4 + 0x2d424;
}

// 0x2d3628: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_322234
GFUNC(0x2d3628, u32, sub_2D3628, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0x4ca8d8;
    t1 = (u32)sub_31F1A0(r0 + 0x2bf24, 0x1dd7cc, 0x34, 0x51);
    *G<u16>(0x15d8 + t1) = 0;
    t2 = (u32)sub_31F1A0(t1 + 0x15ec, 0x1dd7cc, 0x34, 2);
    *G<u32>(t2 + 0x2d70) = 0;
    *G<u32>(t2 + 0x2d74) = 0;
    *G<u32>(t2 + 0x2d78) = 0;
    *G<u32>(t2 + 0x2d7c) = 0;
    *G<u8>(t2 + 0x2d80) = 1;
    *G<u8>(t2 + 0x2d81) = 1;
    *G<u8>(t2 + 0x2d82) = 0;
    t3 = (u32)sub_322234(t2 - 0x2d50c, 0x2bf20);
    return t2 - 0x2d510;
}

// 0x2d36c8: machine-generated draft
// not decompiled yet: sub_212644
GFUNC(0x2d36c8, u32, sub_2D36C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0xa4);
    r2 = t1;
    if (t1 == 1) {
        repairs::sea(r0, r1);      // (added by hand)
        return sub_212644(r0, r1);
    }
    return r0;
}

// 0x2d36dc: machine-generated draft
// not decompiled yet: sub_1DD298, sub_2C904C, sub_321E1C, sub_3227A0
GFUNC(0x2d36dc, u32, sub_2D36DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{};
    u32 sv_2d376c_r2{}, sv_2d3784_r0{}, t10{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t5{}, t6{}, t7{};
    float t1{}, t4{};
    bool cnd_2d37dc{}, cnd_2d389c{}, cnd_2d38bc{}, cnd_2d38d0{}, cnd_2d3944{};
    const Frame fr(72);   // 72 bytes of locals
    *G<float>(fr + 8) = 100.0f;
    *G<float>(fr + 0xc) = 50.0f;
    t1 = *G<float>(r1);
    t2 = *G<u16>(r0 + 0x15e4);
    t3 = *G<u16>(r0 + 0x15e6);
    r7 = r0 + 0x1500;
    r9 = r0;
    f2 = 0.009999999776482582f;
    f17 = 100.0f;
    f18 = 50.0f;
    f16 = f0;
    r4 = t2;
    r12 = t3;
    f1 = (float)(s32)(u32)(s32)(s16)ftos((t1 * 0.009999999776482582f));
    r2 = (u32)(s32)(s16)(u32)((s32)(t2 + (t2 >> 0x1f)) >> 1);
    r3 = (u32)(s32)(s16)(u32)((s32)(t3 + (t3 >> 0x1f)) >> 1);
    r0 = (u32)(s32)(s16)ftos((t1 * 0.009999999776482582f));
    f0 = t1 - (float)(s32)(u32)(s32)(s16)ftos((t1 * 0.009999999776482582f)) * 100.0f;
    if ((t2 & 1) != 0) {
        *G<u16>(fr + 0) = r0 - r2;
        r4 = r0 - r2;
        r0 = r0 + r2;
    } else {
        r4 = f2u(f0);
        if ((s32)f2u(f0) < (s32)0x3f000000) {
            *G<u16>(fr + 0) = r0 - r2;
            *G<u16>(fr + 2) = (r0 + r2) - 1;
            r4 = r0 + r2;
            sv_2d376c_r2 = r0 - r2;
            r0 = (r0 + r2) - 1;
            r2 = sv_2d376c_r2;
            goto L_2d3798;
        }
        *G<u16>(fr + 0) = (r0 - r2) + 1;
        r4 = r0 - r2;
        sv_2d3784_r0 = r0 + r2;
        r2 = (r0 - r2) + 1;
        r0 = sv_2d3784_r0;
    }
    *G<u16>(fr + 2) = r0;
L_2d3798:
    t4 = *G<float>(r1 + 8);
    f0 = u2f(ftos((t4 * f2)));
    r0 = (u32)(s32)(s16)ftos((t4 * f2));
    if ((r12 & 1) != 0) {
        *G<u16>(fr + 4) = r0 - r3;
        *G<u16>(fr + 6) = r0 + r3;
        r1 = r0 - r3;
        r0 = r0 + r3;
    } else {
        *G<u16>(fr + 4) = r0 - r3;
        *G<u16>(fr + 6) = (r0 + r3) - 1;
        r1 = (r0 + r3) - 1;
        r0 = r0 - r3;
    }
    t5 = *G<u16>(r7 + 0xe0);
    if (t5 == 0x12c) { t6 = *G<u16>(r7 + 0xe2); }
    cnd_2d37dc = (t5 == 0x12c) && (((t5 == 0x12c) ? t6 : r0) == 0x12c);
    r1 = t5;
    r0 = ((t5 == 0x12c) ? t6 : r0);
    if (!(cnd_2d37dc)) {
        t7 = (u32)sub_3227A0(0x12c, r1);
        t10 = (u32)sub_3227A0(0x12c, *G<u16>(r7 + 0xe2));
        t12 = (u32)(s32)*G<s16>(fr + 0);
        t13 = (u32)sub_321E1C(t12, t7);
        *G<u16>(fr + 0) = t13;
        t15 = (u32)(s32)*G<s16>(fr + 4);
        t16 = (u32)sub_321E1C(t15, t10);
        *G<u16>(fr + 4) = t16;
        t18 = (u32)(s32)*G<s16>(fr + 2);
        t19 = (u32)sub_321E1C(t18, t7 + 1);
        *G<u16>(fr + 2) = t19;
        t21 = (u32)(s32)*G<s16>(fr + 6);
        t22 = (u32)sub_321E1C(t21, t10 + 1);
        t23 = xr.r1;
        *G<u16>(fr + 6) = t22;
        *G<float>(fr + 8) = f17 * (float)(s32)t7;
        *G<float>(fr + 0xc) = f18 * (float)(s32)t7;
        r0 = t22;
        r1 = t23;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t7;
        r5 = t10;
        f0 = f18 * (float)(s32)t7;
        f1 = f17 * (float)(s32)t7;
    }
    t24 = *G<u16>(r7 + 0xe6);
    t25 = *G<u16>(r7 + 0xd8);
    r0 = t25;
    r1 = t24 + (t24 << 1);
    r11 = t24 >> 1;
    r10 = (t24 + (t24 << 1)) >> 2;
    r4 = t25 - 1;
    if (!((s32)(t25 - 1) < 0)) {
        r5 = r9 + 0x1074;
        r6 = r9 + 0x1574;
        r8 = r9 + 0x1574;
    L_2d389c:
        t26 = *G<u32>(r5 + (r4 << 2));
        t27 = (u32)(s32)*G<s16>(fr + 0);
        t28 = (u32)(s32)*G<s16>(t26 + 2);
        t29 = (u32)(s32)*G<s16>(t26 + 4);
        if ((s32)t27 <= (s32)t28) { t30 = (u32)(s32)*G<s16>(fr + 2); }
        cnd_2d389c = ((s32)t27 > (s32)t28) || ((s32)t28 > (s32)(((s32)t27 <= (s32)t28) ? t30 : r12));
        r0 = t26;
        r3 = t27;
        r1 = t28;
        r2 = t29;
        r12 = (((s32)t27 <= (s32)t28) ? t30 : r12);
        if (!(cnd_2d389c)) {
            t31 = (u32)(s32)*G<s16>(fr + 4);
            if ((s32)r2 >= (s32)t31) { t32 = (u32)(s32)*G<s16>(fr + 6); }
            cnd_2d38bc = ((s32)r2 < (s32)t31) || ((s32)(((s32)r2 >= (s32)t31) ? t32 : r14) < (s32)r2);
            r12 = t31;
            r14 = (((s32)r2 >= (s32)t31) ? t32 : r14);
            if (!(cnd_2d38bc)) {
                cnd_2d38d0 = (s32)r10 > (s32)(r2 - r12);
                r2 = r2 - r12;
                r1 = r1 - r3;
                if (!(cnd_2d38d0)) {
                    if ((s32)r1 <= (s32)1) goto L_2d3918;
                    t33 = *G<u16>(r7 + 0xe4);
                    r3 = t33 - 2;
                    if ((s32)(t33 - 2) <= (s32)r1) goto L_2d3918;
                }
                if ((s32)r11 > (s32)r2) goto L_2d3944;
                if (r1 != 0) {
                    t34 = *G<u16>(r7 + 0xe4);
                    r2 = t34 - 1;
                    if ((t34 - 1) != r1) goto L_2d3944;
                }
            }
        }
    L_2d3918:
        t35 = (u32)sub_2C904C(r0, 0, 0, r3, f0, f1);
        t36 = *G<u16>(r6 + 0x64);
        *G<u16>(r6 + 0x64) = (u32)(u16)(t36 - 1);
        r0 = (u32)(u16)(t36 - 1);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)(u32)(u16)(t36 - 1) > (s32)r4) {
            t38 = *G<u32>(r5 + ((u32)*G<u16>(r8 + 0x64) << 2));
            *G<u32>(r5 + (r4 << 2)) = t38;
            r0 = t38;
        }
    L_2d3944:
        cnd_2d3944 = !((s32)(r4 - 1) < 0);
        r4 = r4 - 1;
        if (cnd_2d3944) goto L_2d389c;
    }
    t39 = (u32)sub_1DD298(r9, fr + 0, 0, 0, f16, f1);
    return t39;
}

// 0x2d3974: machine-generated draft
// not decompiled yet: sub_2F4328, sub_303084, sub_303094
GFUNC(0x2d3974, u32, sub_2D3974, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t12{}, t13{}, t2{}, t4{}, t6{}, t8{}, t9{};
    *G<u32>(r0) = 0x4cd238;
    t2 = (u32)sub_2F4328(*G<u32>(0x540a10), 0x1f, 1, 0, f0, f1);
    t4 = (u32)sub_2F4328(*G<u32>(0x540a10), 0x20, 1, 0, 0.0f, 0.0f);
    t6 = (u32)sub_2F4328(*G<u32>(0x540a10), 0x21, 1, 0, 0.0f, 0.0f);
    t8 = (u32)sub_303094(*G<u32>(0x540a10), 0x26);
    if (t8 != 0) { t9 = (u32)sub_303084(0, t8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t12 = (u32)sub_303094(*G<u32>(0x540a10), 0x1e);
    if (t12 != 0) { t13 = (u32)sub_303084(0, t12, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    return r0;
}

// 0x2d3a00: machine-generated draft
GFUNC(0x2d3a00, u32, sub_2D3A00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0) = 0x4cd238;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u8>(r0 + 0x14) = 1;
    *G<u8>(r0 + 0x15) = 1;
    *G<u8>(r0 + 0x16) = 0;
    *G<u8>(r0 + 0x17) = 0;
    *G<u8>(r0 + 0x84) = 0;
    return r0;
}

// 0x2d3a3c: machine-generated draft
// not decompiled yet: sub_308494, sub_30A218
GFUNC(0x2d3a3c, u32, sub_2D3A3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = (u32)sub_30A218(0x18);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 2) {
        t2 = (u32)sub_30A218(0x1c);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 2) {
            t3 = (u32)sub_30A218(0x1d);
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t3 == 2) {
                t4 = (u32)sub_30A218(0x19);
                r0 = t4;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t4 == 2) goto L_2d3ac0;
            }
        }
    }
    t5 = (u32)sub_308494(0xa);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 == 2) goto L_2d3ad4;
    t7 = (u32)sub_308494(9);
    t8 = xr.r1;
    r0 = *G<u32>(r4);
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 3) goto L_2d3ae8;
    return fcall(*G<u32>(r0 + 0x18), r4, 0, r2, r3);
L_2d3ac0:
    return vcall(r4, 9, 0, r2, r3);
L_2d3ad4:
    return vcall(r4, 8, 0, r2, r3);
L_2d3ae8:
    return fcall(*G<u32>(r0 + 0x1c), r4, 0, r2, r3);
}

// 0x2d3a40: machine-generated draft
// not decompiled yet: sub_308494, sub_30A218
EXTRA_RESULTS(0x2d3a40, 2)
GFUNC(0x2d3a40, u32, sub_2D3A40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = (u32)sub_30A218(0x18);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 2) {
        t2 = (u32)sub_30A218(0x1c);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 2) {
            t3 = (u32)sub_30A218(0x1d);
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t3 == 2) {
                t4 = (u32)sub_30A218(0x19);
                r0 = t4;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t4 == 2) goto L_2d3ac0;
            }
        }
    }
    t5 = (u32)sub_308494(0xa);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 == 2) goto L_2d3ad4;
    t7 = (u32)sub_308494(9);
    t8 = xr.r1;
    r0 = *G<u32>(r4);
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 3) goto L_2d3ae8;
    return fcall(*G<u32>(r0 + 0x18), r4, 0, r2, r3);
L_2d3ac0:
    return vcall(r4, 9, 0, r2, r3);
L_2d3ad4:
    return vcall(r4, 8, 0, r2, r3);
L_2d3ae8:
    return fcall(*G<u32>(r0 + 0x1c), r4, 0, r2, r3);
}

// 0x2d3af8: machine-generated draft
// not decompiled yet: sub_1B4558, sub_2CD688, sub_2CD6A8, sub_2E66CC, sub_2E6794, sub_2E8EFC, sub_2ED7D4, sub_2EDDB4, sub_2EDDE8, sub_2EDE0C, sub_2EE344, sub_2EE7A0, sub_2EEF20, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F057C, sub_2F086C, sub_2F4BA4, sub_2F4CF8, sub_2F5220, sub_2F9778, sub_2F9844, sub_2FD338, sub_2FE418, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_304378, sub_304448, sub_305E74, sub_3064A4, sub_3077C0, sub_30788C, sub_3078A0, sub_307DD0, sub_30804C, sub_3084E0, sub_3085D8, sub_308710, sub_308C28, sub_308CEC, sub_3091B4, sub_30921C, sub_309330, sub_30A218, sub_31F1A0, sub_322B24
GFUNC(0x2d3af8, u32, sub_2D3AF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{}, f30{}, f31{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t104{}, t105{}, t108{}, t109{}, t11{}, t110{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t120{}, t121{}, t123{}, t125{}, t126{}, t127{}, t128{}, t129{}, t130{}, t131{}, t132{}, t134{}, t136{}, t137{}, t138{}, t139{}, t14{}, t142{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t151{}, t152{}, t153{}, t155{}, t156{}, t157{}, t159{}, t160{}, t161{}, t164{}, t165{}, t168{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t177{}, t178{}, t179{}, t18{}, t181{}, t182{}, t183{}, t186{}, t187{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t34{}, t35{}, t37{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t58{}, t59{}, t60{}, t62{}, t63{}, t64{}, t65{}, t67{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t83{}, t85{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t96{}, t98{}, t99{};
    float t13{}, t141{}, t150{}, t154{}, t163{}, t185{}, t82{}, t95{};
    bool cnd_2d3c30{}, cnd_2d3e28{}, cnd_2d3ed0{}, cnd_2d3fac{}, cnd_2d41ac{}, cnd_2d4224{}, cnd_2d42e0{}, cnd_2d4444{}, cnd_2d4484{}, cnd_2d4510{};
    const Frame fr(456);   // 456 bytes of locals
    t1 = (u32)sub_3077C0(0x32, 0);
    t2 = *G<u16>(0x1e0 + r0);
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t1 != t2) ? 0 : t1);
    if (t1 != t2) goto L_2d45e0;
    t3 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t4 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
    t5 = (u32)sub_2F057C(2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_305E74(*G<u32>(*G<u32>(0x5361e4) + 0x1c), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0x138) = 4250.0f;
    *G<float>(fr + 0x13c) = 0.0f;
    *G<float>(fr + 0x140) = 4500.0f;
    t9 = (u32)sub_307DD0(r4 + 0x1a8, fr + 0x138);
    t10 = (u32)sub_3091B4(r4 + 0x1a8, 0, 0, 0, 3.1415927410125732f);
    t11 = (u32)sub_30921C(r4 + 0x1a8, 0x43, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = xr.s1;
    t14 = (u32)sub_30A218(0x10);
    r0 = t14;
    f25 = 0.0f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t13;
    f28 = 1.0f;
    f16 = 4250.0f;
    f17 = 207.5f;
    f20 = 5310.0f;
    f18 = 40.0f;
    f19 = 4300.0f;
    f23 = 300.5f;
    f24 = 4150.0f;
    f21 = 100.0f;
    f22 = 4800.0f;
    f26 = 0.5f;
    if (t14 == 1) goto L_2d45ec;
    t15 = (u32)sub_2EEFB4(0);
    *G<float>(fr + 0x100) = f16;
    *G<float>(fr + 0x104) = f25;
    *G<float>(fr + 0x108) = 5000.0f;
    t17 = (u32)sub_2EF1FC(fr + 0x100, 3, 1);
    t18 = (u32)sub_31F1A0(fr + 0x20, 0x308f64, 0x1c, 8);
    t19 = (u32)sub_3084E0();
    r0 = t19;
    r1 = 0;
    r14 = 0;
    f27 = f16;
    r2 = 0;
    r3 = 0;
    r5 = 0;
    f29 = ((t19 > 0) ? 0.10000000149011612f : f29);
    r8 = 0;
    r7 = fr + 0x20;
    if (t19 > 0) {
    L_2d3c30:
        t20 = (u32)sub_2F086C(r5);
        t21 = (u32)sub_308710(r7 + (((r5 << 3) - r5) << 2), t20, 0, 0, f0);
        *G<u32>(fr + 0) = r8;
        t22 = (u32)sub_2EE7A0(r7 + (((r5 << 3) - r5) << 2), r4 + 0x1a8, 0, 0, f29, 0.0f, *G<u32>(fr + 0));
        t23 = (u32)sub_3084E0();
        cnd_2d3c30 = t23 > ((r5 + 1) & 0xff);
        r0 = t23;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r6 = r7 + (((r5 << 3) - r5) << 2);
        r3 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_2d3c30) goto L_2d3c30;
    }
    *G<u32>(fr + 8) = *G<u32>(fr + 0x24);
    *G<u8>(fr + 0xc) = *G<u8>(fr + 0x28);
    *G<u8>(fr + 0xd) = *G<u8>(fr + 0x29);
    *G<u8>(fr + 0xe) = *G<u8>(fr + 0x2a);
    *G<u8>(fr + 0xf) = *G<u8>(fr + 0x2b);
    *G<u32>(fr + 0x10) = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x14) = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0x18) = *G<u32>(fr + 0x34);
    *G<u32>(fr + 4) = 0x4c8280;
    *G<u8>(fr + 0x1c) = *G<u8>(fr + 0x38);
    *G<u16>(fr + 0x1d) = *G<u16>(fr + 0x39);
    t34 = *G<u8>(fr + 0x3b);
    *G<u32>(fr + 0) = 0x5b8c38;
    *G<u8>(fr + 0x1f) = t34;
    t35 = (u32)sub_3085D8(fr + 4, 2, 4, 0, f25, f1, *G<u32>(fr + 0));
    t37 = (u32)sub_309330(fr + 4);
    *G<u32>(fr + 0x15c) = *G<u32>(t37);
    *G<u32>(fr + 0x160) = *G<u32>(t37 + 4);
    *G<u32>(fr + 0x164) = *G<u32>(t37 + 8);
    t41 = (u32)sub_307DD0(fr + 4, fr + 0x15c);
    t42 = (u32)sub_304448(r4 + 0x1e4);
    t43 = (u32)sub_2E8EFC(r4 + 0x1e4, 1);
    *G<float>(fr + 0x110) = f16;
    *G<float>(fr + 0x100) = f16;
    *G<float>(fr + 0x104) = f17;
    *G<float>(fr + 0x108) = f20;
    *G<float>(fr + 0x114) = f18;
    *G<float>(fr + 0x118) = f19;
    t44 = (u32)sub_2CD6A8(r4, fr + 0x100, fr + 0x110);
    t45 = (u32)sub_2EDE0C(r4 + 0x1e4, 1, 0);
    t46 = (u32)sub_2EDDE8(r4 + 0x1e4, 0, 0, 0, 470.0f);
    t47 = (u32)sub_2EDDB4(r4 + 0x1e4, 0x32);
    t48 = (u32)sub_307DD0(fr + 4, fr + 0x15c);
    t49 = (u32)sub_303EEC(2, 0, 0, 0, f26, 0.0f, 0, 0, 0.0f, 0.0f);
    t50 = (u32)sub_2EEF20(0, 0, 0, 0, f26, 0.0f, 0, 0, 0.0f, 0.0f);
    t51 = (u32)sub_2FD338(0x204f, 0, 0, 0, 0.20000000298023224f, 0.0f);
    *G<float>(fr + 0x110) = f16;
    *G<float>(fr + 0x100) = f16;
    *G<float>(fr + 0x104) = f21;
    *G<float>(fr + 0x108) = f22;
    *G<float>(fr + 0x114) = f23;
    *G<float>(fr + 0x118) = f24;
    t52 = (u32)sub_304378(r4 + 0x1e4, fr + 0x110, fr + 0x100, 0x5b8c20);
    t54 = (u32)sub_3084E0();
    r0 = t54;
    r8 = 0x5b8c38;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    f30 = 0.20000000298023224f;
    r5 = 0;
    if (t54 > 0) {
    L_2d3e28:
        t55 = (u32)sub_2F086C(r5);
        t58 = vcallx(t55, 3, 1, *G<u32>(*G<u32>(t55) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t59 = (u32)sub_3084E0();
        cnd_2d3e28 = t59 > ((r5 + 1) & 0xff);
        r0 = t59;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_2d3e28) goto L_2d3e28;
    }
    t60 = (u32)sub_308C28(r4 + 0x1a8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t62 = (u32)sub_308CEC(r4 + 0x1a8, 0);
    t63 = (u32)sub_2EDDE8(r4 + 0x1e4, 0, 0, 0, 520.0f);
    t64 = (u32)sub_2EDDB4(r4 + 0x1e4, 0x32);
    t65 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r8;
    t67 = (u32)sub_3085D8(fr + 4, 2, 0, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
    t69 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t69;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f31 = 520.0f;
    f29 = 0.699999988079071f;
    r5 = 0;
    if (t69 > 0) {
    L_2d3ed0:
        t70 = (u32)sub_2FE418(r7 + (((r5 << 3) - r5) << 2), 4, 0, 0, f25);
        t71 = (u32)sub_3084E0();
        cnd_2d3ed0 = t71 > ((r5 + 1) & 0xff);
        r0 = t71;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_2d3ed0) goto L_2d3ed0;
    }
    f1 = f25;
    r3 = 1;
    goto L_2d3f70;
L_2d3f70:
    t72 = (u32)sub_2EEFC8(0x19, r3, 0, r3, f28, f1, 0, 0, f2, f3);
    t73 = (u32)sub_2F9778(fr + 4, 0x3e);
    t74 = (u32)sub_3084E0();
    f26 = f28;
    r2 = 0;
    r1 = 0;
    r0 = t74;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    if (t74 > 0) {
    L_2d3fac:
        t75 = (u32)sub_2FE418(r7 + (((r5 << 3) - r5) << 2), 2, 0, 0, f25);
        t76 = (u32)sub_3084E0();
        cnd_2d3fac = t76 > ((r5 + 1) & 0xff);
        r0 = t76;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_2d3fac) goto L_2d3fac;
    }
    t77 = (u32)sub_2EEFC8(0x16, 2, 0, 1, f26, f25, 0, 0, f2, f3);
    t78 = (u32)sub_2FD338(0x2050, 0, 0, 0, f30, 0.0f);
    *G<float>(fr + 0x100) = f16;
    *G<float>(fr + 0x110) = f16;
    *G<float>(fr + 0x114) = f17;
    *G<float>(fr + 0x118) = f20;
    *G<float>(fr + 0x104) = f18;
    *G<float>(fr + 0x108) = f19;
    t79 = (u32)sub_2CD6A8(r4, fr + 0x110, fr + 0x100);
    t80 = (u32)sub_30921C(r4 + 0x1a8, 0x41, 0, 0, f26, f25, 0, 0, 0.0f, 0.0f);
    t82 = xr.s1;
    t83 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, t82, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r8;
    t85 = (u32)sub_3085D8(r4 + 0x1a8, 2, 0, 1, f29, 0.0f, *G<u32>(fr + 0));
    t87 = (u32)sub_2F5220(0, 0, 0, 0, f26);
    *G<u32>(fr + 0) = 1;
    t88 = (u32)sub_3064A4(r4 + 0x1a8, 0, 0, 0, f25, f26, *G<u32>(fr + 0));
    t89 = (u32)sub_2F4BA4(r4 + 0x1a8);
    *G<float>(fr + 0x100) = f16;
    *G<float>(fr + 0x110) = f16;
    *G<float>(fr + 0x114) = f17;
    *G<float>(fr + 0x118) = f20;
    *G<float>(fr + 0x104) = f18;
    *G<float>(fr + 0x108) = f19;
    t90 = (u32)sub_2CD6A8(r4, fr + 0x110, fr + 0x100);
    t91 = (u32)sub_2FD338(0x2051, 0, 0, 0, f30, 0.0f);
    t92 = (u32)sub_2E6794(r4 + 0x1a8, 0x41, 0, 0, 0.0f);
    t93 = (u32)sub_30921C(r4 + 0x1a8, 0x47, 0, 0, f26, f25, 0, 0, 0.0f, 0.0f);
    t95 = xr.s1;
    t96 = (u32)sub_303FB4(0x68, 0, 0, 0, 0.0f, t95, 0, 0, 0.0f, 0.0f);
    t98 = (u32)sub_309330(r4 + 0x1a8);
    t99 = (u32)sub_3078A0(r4 + 0x1c0, t98);
    t100 = (u32)sub_30788C(r4 + 0x1c0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t101 = (u32)sub_2F9778(r4 + 0x1a8, 0x3e);
    *G<float>(fr + 0x110) = f16;
    *G<float>(fr + 0x100) = f16;
    *G<float>(fr + 0x104) = f21;
    *G<float>(fr + 0x108) = f22;
    *G<float>(fr + 0x114) = f23;
    *G<float>(fr + 0x118) = f24;
    t102 = (u32)sub_304378(r4 + 0x1e4, fr + 0x110, fr + 0x100, 0x5b8c20);
    t104 = (u32)sub_3084E0();
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t104;
    r14 = 0;
    f28 = f30;
    r5 = 0;
    if (t104 > 0) {
    L_2d41ac:
        t105 = (u32)sub_2F086C(r5);
        t108 = vcallx(t105, 3, 1, *G<u32>(*G<u32>(t105) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t109 = (u32)sub_3084E0();
        cnd_2d41ac = t109 > ((r5 + 1) & 0xff);
        r0 = t109;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_2d41ac) goto L_2d41ac;
    }
    t110 = (u32)sub_308C28(r4 + 0x1a8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t112 = (u32)sub_308CEC(r4 + 0x1a8, 0);
    t113 = (u32)sub_2EDDE8(r4 + 0x1e4, 0, 0, 0, f31);
    t114 = (u32)sub_2EDDB4(r4 + 0x1e4, 0x32);
    t115 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t115;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = f31;
    r5 = 0;
    if (t115 > 0) {
    L_2d4224:
        t116 = (u32)sub_2FE418(r7 + (((r5 << 3) - r5) << 2), 4, 0, 0, f25);
        t117 = (u32)sub_2E6794(r7 + (((r5 << 3) - r5) << 2), 1, 0, 0, 0.0f);
        t118 = (u32)sub_2F9844(r7 + (((r5 << 3) - r5) << 2), 0x19, 0, 0, f26, f25, 0, 0, 0.0f, 0.0f);
        t119 = (u32)sub_3084E0();
        cnd_2d4224 = t119 > ((r5 + 1) & 0xff);
        r0 = t119;
        r6 = r7 + (((r5 << 3) - r5) << 2);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_2d4224) goto L_2d4224;
    }
    t120 = (u32)sub_2EEFC8(0x24, 1, 0, 1, f26, f25, 0, 0, f2, f3);
    t121 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r8;
    t123 = (u32)sub_3085D8(fr + 4, 2, 1, 1, f29, 0.0f, *G<u32>(fr + 0));
    t125 = (u32)sub_2F9778(fr + 4, 0x3e);
    t126 = (u32)sub_3084E0();
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t126;
    r14 = 0;
    r5 = 0;
    if (t126 > 0) {
    L_2d42e0:
        t127 = (u32)sub_2FE418(r7 + (((r5 << 3) - r5) << 2), 3, 0, 0, f25);
        t128 = (u32)sub_3084E0();
        cnd_2d42e0 = t128 > ((r5 + 1) & 0xff);
        r0 = t128;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_2d42e0) goto L_2d42e0;
    }
    t129 = (u32)sub_2EEFC8(0x22, 2, 0, 1, f26, f25, 0, 0, f2, f3);
    t130 = (u32)sub_2FD338(0x2052, 0, 0, 0, f28, 0.0f);
    *G<float>(fr + 0x100) = f16;
    *G<float>(fr + 0x110) = f16;
    *G<float>(fr + 0x114) = f17;
    *G<float>(fr + 0x118) = f20;
    *G<float>(fr + 0x104) = f18;
    *G<float>(fr + 0x108) = f19;
    t131 = (u32)sub_2CD6A8(r4, fr + 0x110, fr + 0x100);
    t132 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r8;
    t134 = (u32)sub_3085D8(r4 + 0x1a8, 2, 4, 1, f29, 0.0f, *G<u32>(fr + 0));
    t136 = (u32)sub_2F5220(0, 0, 0, 0, f26);
    t137 = (u32)sub_2FD338(0x2053, 0, 0, 0, f28, 0.0f);
    t138 = (u32)sub_2E6794(r4 + 0x1a8, 0x41, 0, 0, 0.0f);
    t139 = (u32)sub_30921C(r4 + 0x1a8, 0x47, 0, 0, f26, f25, 0, 0, 0.0f, 0.0f);
    t141 = xr.s1;
    t142 = (u32)sub_303FB4(0x68, 0, 0, 0, 0.0f, t141, 0, 0, 0.0f, 0.0f);
    t144 = (u32)sub_309330(r4 + 0x1a8);
    t145 = (u32)sub_3078A0(r4 + 0x1c0, t144);
    t146 = (u32)sub_30788C(r4 + 0x1c0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t147 = (u32)sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
    *G<float>(fr + 0x110) = f27;
    *G<float>(fr + 0x114) = f17;
    *G<float>(fr + 0x118) = 5110.0f;
    t148 = (u32)sub_1B4558(r4 + 0x1e4, fr + 0x110, 0, 0, 3.0f);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t148;
    r14 = 0;
    f18 = 0.30000001192092896f;
    f16 = f25;
L_2d4444:
    t149 = (u32)sub_2ED7D4(r4 + 0x1e4, 0, 0, r3, 0.0f, f1);
    t150 = subf_2F48D0();
    t151 = (u32)sub_2F4CF8();
    cnd_2d4444 = (s32)f2u((t150 + f16)) < (s32)0x3fc00000;
    r0 = f2u((t150 + f16));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = t150 + f16;
    if (cnd_2d4444) goto L_2d4444;
    t152 = (u32)sub_303F58(2, 0, 0, 0, f29, f1, 0, 0, f2, f3);
    r0 = t152;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = f25;
    r5 = 0x3fa66666;
L_2d4484:
    t153 = (u32)sub_2ED7D4(r4 + 0x1e4, 0, 0, r3, 0.0f, f1);
    t154 = subf_2F48D0();
    t155 = (u32)sub_2F4CF8();
    cnd_2d4484 = (s32)f2u((t154 + f16)) < (s32)r5;
    r0 = f2u((t154 + f16));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = t154 + f16;
    if (cnd_2d4484) goto L_2d4484;
    t156 = (u32)sub_2CD688(r4 + 0x1c0);
    t157 = (u32)sub_308C28(r4 + 0x1a8, 1, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t159 = (u32)sub_308CEC(r4 + 0x1a8, 1);
    t160 = (u32)sub_2E66CC(r4 + 0x1a8);
    t161 = (u32)sub_30921C(r4 + 0x1a8, 1, 0, 0, f26, f25, 0, 0, 0.0f, 0.0f);
    t163 = xr.s1;
    t164 = (u32)sub_3084E0();
    r0 = t164;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t163;
    f16 = f25;
    r5 = 0;
    if (t164 > 0) {
    L_2d4510:
        t165 = (u32)sub_2F086C(r5);
        t168 = vcallx(t165, 3, 1, *G<u32>(*G<u32>(t165) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t169 = (u32)sub_2FE418(r7 + (((r5 << 3) - r5) << 2), 6, 0, 0, f16);
        t170 = (u32)sub_3084E0();
        cnd_2d4510 = t170 > ((r5 + 1) & 0xff);
        r0 = t170;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r5 = (r5 + 1) & 0xff;
        if (cnd_2d4510) goto L_2d4510;
    }
    t171 = (u32)sub_2EEFC8(1, 0, 0, 1, f26, f16, 0, 0, f2, f3);
    t172 = (u32)sub_2EDE0C(r4 + 0x1e4, 0, 0);
    t173 = (u32)sub_2EE344(r4 + 0x1e4);
    t174 = (u32)sub_2E8EFC(r4 + 0x1e4, 0);
    t175 = (u32)sub_2EEFB4(1);
    t177 = (u32)sub_303EEC(2, 0, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
    t178 = (u32)sub_303F0C();
    t179 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t181 = (u32)sub_322B24(fr + 0x20, 0x30804c, 0x1c, 8);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t181;
    r14 = 0;
L_2d45dc:
    r0 = 1;
L_2d45e0:
    return r0;
L_2d45ec:
    t182 = (u32)sub_3091B4(r4 + 0x1a8, 0, r2, r3, f25);
    t183 = (u32)sub_30921C(r4 + 0x1a8, 1, 0, 0, f28, f25, 0, 0, 0.0f, 0.0f);
    t185 = xr.s1;
    t186 = (u32)sub_303EEC(2, 0, 0, 0, f26, t185, 0, 0, 0.0f, 0.0f);
    t187 = (u32)sub_2F5220(0, 0, 0, 0, f26);
    r0 = t187;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2d45dc;
}

// 0x2d4658: machine-generated draft
// not decompiled yet: sub_2D3A40, sub_2F4BA4, sub_3064A4
GFUNC(0x2d4658, u32, sub_2D4658, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2D3A40(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 1;
    t4 = (u32)sub_3064A4(r0 + 0x10, 0, 0, 0, *G<float>(r0 + 0xd4), 0.30000001192092896f, *G<u32>(fr + 0));
    return sub_2F4BA4(r0 + 0x10);
}

// 0x2d4670: machine-generated draft
// not decompiled yet: sub_2F4BA4, sub_3064A4
EXTRA_RESULTS(0x2d4670, 2)
GFUNC(0x2d4670, u32, sub_2D4670, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 1;
    t2 = (u32)sub_3064A4(r0 + 0x10, 0, 0, 0, *G<float>(r0 + 0xd4), 0.30000001192092896f, *G<u32>(fr + 0));
    return sub_2F4BA4(r0 + 0x10);
}

// 0x2d46ac: machine-generated draft
// not decompiled yet: sub_2EE7A0, sub_2F9844, sub_306494, sub_30804C, sub_30845C
GFUNC(0x2d46ac, u32, sub_2D46AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_30845C(fr + 4, t1, 0, 0, f0);
    t3 = (u32)sub_2F9844(fr + 4, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    t4 = (u32)sub_2EE7A0(fr + 4, r0 + 0x10, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
    t5 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t5;
}

// 0x2d471c: machine-generated draft
// not decompiled yet: sub_2CEA14, sub_2CEAAC, sub_306494, sub_309330
GFUNC(0x2d471c, u32, sub_2D471C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t3{}, t5{}, t8{}, t9{};
    float t2{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_309330(r0 + 0x10);
    t2 = subf_2ED8DC(r0 + 0x10, 0, r2, r3);
    *G<float>(r0 + 0xd4) = t2;
    t3 = (u32)sub_306494();
    t5 = *G<u32>(*G<u32>(r0 + 0x14) + 0x54);
    r4 = r0;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    f0 = t2;
    r0 = t5;
    if (t5 != 0) {
        t8 = (u32)sub_2CEAAC(*G<u32>(*G<u32>(r4 + 0x14) + 0x54), 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = (u32)sub_306494();
    *G<u32>(fr + 0) = 0;
    t10 = (u32)sub_2CEA14(r4 + 0x10, t9, 0, 0, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0));
    return t10;
}

// 0x2d4790: machine-generated draft
// not decompiled yet: sub_2FF48C
GFUNC(0x2d4790, u32, sub_2D4790, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t9{};
    bool cnd_2d480c{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x1878);
    t2 = ((t1 > 0) ? (((t1 > 0) ? (r0 + 0x1800) : r7) + 0x38) : ((t1 > 0) ? (r0 + 0x1800) : r7));
    r6 = r0 + 0x1878;
    r1 = t1;
    r4 = 0;
    r8 = ((t1 > 0) ? 0x530640 : r8);
    r7 = t2;
    if (t1 <= 0) goto L_2d481c;
L_2d47bc:
    t3 = *G<u32>(r7 + (r4 << 2));
    t4 = *G<u16>(t3 + 0x78);
    r1 = t3;
    r5 = t4;
    if (t4 != 0) {
        t5 = *G<u8>(r1 + 0x7a);
        t6 = *G<u32>(r1 + 0x10);
        t7 = *G<u32>(t6 + 0x1c);
        t8 = *G<u32>(t6 + 0x14);
        *G<u32>(fr + 0) = t8;
        *G<u32>(fr + 4) = t7;
        r2 = t7;
        r0 = t8;
        if (t5 == 1) goto L_2d4824;
        t9 = subf_2DBB10(r1);
        *G<float>(fr + 8) = t9;
        t11 = (u32)sub_2FF48C(*G<u32>(r8), 0x90, (u32)(u16)(r5 - 1), fr + 0);
        t12 = xr.r1;
        r0 = t11;
        r14 = 0;
        f0 = t9;
        r2 = 0;
        r3 = 0;
        r1 = t12;
    }
L_2d480c:
    t13 = *G<u32>(r6);
    cnd_2d480c = t13 > (r4 + 1);
    r0 = t13;
    r4 = r4 + 1;
    if (cnd_2d480c) goto L_2d47bc;
L_2d481c:
    return r0;
L_2d4824:
    t15 = (u32)sub_2FF48C(*G<u32>(r8), 0x8f, (u32)(u16)(r5 - 1), fr + 0);
    t16 = xr.r1;
    r0 = t15;
    r3 = 0;
    r2 = 0;
    r1 = t16;
    r14 = 0;
    goto L_2d480c;
}

// 0x2d484c: machine-generated draft
// not decompiled yet: sub_2FF48C
GFUNC(0x2d484c, u32, sub_2D484C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(0x530640);
    *G<u32>(fr + 0) = r1;
    t2 = (u32)sub_2FF48C(t1, 0x92, r0, fr + 0);
    return t2;
}

// 0x2d4874: machine-generated draft
// not decompiled yet: sub_2D4A18, sub_2F2EF8, sub_3150D4
GFUNC(0x2d4874, u32, sub_2D4874, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t12{}, t13{}, t14{}, t17{}, t19{}, t2{}, t5{}, t6{};
    float t1{}, t10{}, t11{}, t15{}, t16{}, t18{}, t3{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_2d4930{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<float>(r1);
    t2 = *G<u32>(r0 + 0x10);
    t3 = *G<float>(r1 + 4);
    t4 = *G<float>(r1 + 8);
    t5 = *G<u32>(t2 + 0x10);
    r6 = r0;
    f18 = f0;
    r4 = r1;
    r5 = t2;
    f1 = t3;
    f2 = t4;
    f17 = sqrtf((((t1 * t1) + t3 * t3) + t4 * t4));
    r0 = t5;
    f0 = ((t1 * t1) + t3 * t3) + t4 * t4;
    if ((t5 & 8) != 0) {
        t6 = (u32)sub_2F2EF8(r5 + 0x2c, r5 + 0x38, r2, r3);
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t7 = *G<float>(r4);
    t8 = *G<float>(r4 + 8);
    t9 = *G<float>(r5 + 0x30);
    t10 = subf_30F248(0, 0, 0, 0, t7, t8, 0, 0, 0.0f, f3);
    f22 = 0.10471975803375244f;
    f0 = fabsf(((t10 * 0.02454369328916073f) - t9));
    f1 = (t10 * 0.02454369328916073f) - t9;
    f19 = t9;
    r0 = f2u(fabsf(((t10 * 0.02454369328916073f) - t9))) - 0x3dd67751;
    r1 = 0x3dd67751;
    r14 = 0;
    r2 = 0x2f2988a;
    f16 = t10 * 0.02454369328916073f;
    f20 = 0.0f;
    f21 = 6.2831854820251465f;
    r5 = 0x40c90fdb;
    if ((f2u(fabsf(((t10 * 0.02454369328916073f) - t9))) - 0x3dd67751) < 0x2f2988a) {
        r1 = 0xc0490fdb;
        r0 = f2u(f1);
        f2 = 1.0f;
        if (f2u(f1) <= 0xc0490fdb) {
            f0 = -1.0f;
            if (!(f20 > f1)) {
                cnd_2d4930 = (s32)(r1 - 0x80000000) > (s32)f2u(f1);
                r0 = f2u(f1);
                r1 = r1 - 0x80000000;
                if (cnd_2d4930) goto L_2d4944;
            }
            f2 = f0;
        }
    L_2d4944:
        t11 = (((s32)f2u((f19 + f2 * f22)) > (s32)r5) ? ((f19 + f2 * f22) - f21) : (f19 + f2 * f22));
        f16 = t11;
        r0 = f2u((f19 + f2 * f22));
        if ((s32)f2u((f19 + f2 * f22)) <= (s32)r5) {
            r0 = f2u(f16);
            f16 = (((s32)r5 > (s32)f2u(f16)) ? (f16 + f21) : f16);
        }
    }
    t12 = *G<u32>(r6 + 0x10);
    t13 = *G<u32>(t12 + 0x10);
    r4 = t12;
    r0 = t13;
    if ((t13 & 8) != 0) {
        t14 = (u32)sub_2F2EF8(r4 + 0x2c, r4 + 0x38, r2, r3);
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t15 = *G<float>(r4 + 0x2c);
    t16 = (((s32)f2u(((f17 / f18) + t15)) > (s32)r5) ? (((f17 / f18) + t15) - f21) : ((f17 / f18) + t15));
    *G<float>(fr + 0) = t16;
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f20;
    t17 = (u32)sub_3150D4(r6, fr + 0, r2, r3);
    t18 = *G<float>(r6 + 0x80);
    if ((s32)f2u(t18) < (s32)0x44fa0000) { *G<float>(r6 + 0x80) = (((s32)f2u(t18) < (s32)0x44fa0000) ? (t18 + f17) : t18); }
    t19 = (u32)sub_2D4A18(r6, 0);
    return t19;
}

// 0x2d4a0c: machine-generated draft
// not decompiled yet: sub_2FE658, sub_307DD8
GFUNC(0x2d4a0c, u32, sub_2D4A0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t16{}, t2{}, t3{}, t6{}, t8{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t4{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0 + 0x84) = r1;
    t1 = *G<u32>(r0 + 0x84);
    r1 = 0;
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x10);
        t3 = *G<u32>(t2 + 0x14);
        t4 = *G<float>(t2 + 0x1c);
        *G<u32>(fr + 0) = t3;
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = t4;
        t6 = (u32)sub_307DD8(*G<u32>(r4 + 0x84), fr + 0);
        t8 = *G<u8>(r4 + 0x7a);
        if (t8 != 2) { t9 = *G<float>(r4 + 0x7c); }
        r0 = t6;
        f0 = 1.0f;
        r1 = t8;
        f1 = 1.0f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t9;
        if (t8 == 2) goto L_2d4a98;
    L_2d4a74:
        f3 = 0.019999999552965164f;
        f0 = ((r1 == 1) ? 1.5f : f0);
        if (r1 == 1) goto L_2d4ac4;
        t10 = ((r1 == 2) ? (f1 + ((r1 == 2) ? 0.5f : f0)) : ((r1 == 2) ? 0.5f : f0));
        f0 = t10;
        if (r1 == 2) goto L_2d4ac4;
        goto L_2d4ac8;
    L_2d4a98:
        t11 = *G<float>(r4 + 0x80);
        t12 = *G<float>(r4 + 0x7c);
        t13 = t12 * (((s32)f2u((f0 + t11 * 0.0005000000237487257f)) > (s32)0x40000000) ? 2.0f : (f0 + t11 * 0.0005000000237487257f));
        f1 = (((s32)f2u((f0 + t11 * 0.0005000000237487257f)) > (s32)0x40000000) ? 2.0f : (f0 + t11 * 0.0005000000237487257f));
        f2 = t13;
        f3 = t12;
        r0 = f2u((f0 + t11 * 0.0005000000237487257f));
        goto L_2d4a74;
    L_2d4ac4:
        f0 = f0 + f2 * f3;
    L_2d4ac8:
        if (r5 != 0) { t14 = *G<float>(r5); }
        t16 = (u32)sub_2FE658(*G<u32>(r4 + 0x84), 0, 0, 0, ((r5 != 0) ? (((r5 != 0) ? t14 : f1) * f0) : f0));
        r0 = t16;
        f0 = ((r5 != 0) ? (((r5 != 0) ? t14 : f1) * f0) : f0);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2d4a18: machine-generated draft
// not decompiled yet: sub_2FE658, sub_307DD8
GFUNC(0x2d4a18, u32, sub_2D4A18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t16{}, t2{}, t3{}, t6{}, t8{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t4{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x84);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x10);
        t3 = *G<u32>(t2 + 0x14);
        t4 = *G<float>(t2 + 0x1c);
        *G<u32>(fr + 0) = t3;
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = t4;
        t6 = (u32)sub_307DD8(*G<u32>(r4 + 0x84), fr + 0);
        t8 = *G<u8>(r4 + 0x7a);
        if (t8 != 2) { t9 = *G<float>(r4 + 0x7c); }
        r0 = t6;
        f0 = 1.0f;
        r1 = t8;
        f1 = 1.0f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t9;
        if (t8 == 2) goto L_2d4a98;
    L_2d4a74:
        f3 = 0.019999999552965164f;
        f0 = ((r1 == 1) ? 1.5f : f0);
        if (r1 == 1) goto L_2d4ac4;
        t10 = ((r1 == 2) ? (f1 + ((r1 == 2) ? 0.5f : f0)) : ((r1 == 2) ? 0.5f : f0));
        f0 = t10;
        if (r1 == 2) goto L_2d4ac4;
        goto L_2d4ac8;
    L_2d4a98:
        t11 = *G<float>(r4 + 0x80);
        t12 = *G<float>(r4 + 0x7c);
        t13 = t12 * (((s32)f2u((f0 + t11 * 0.0005000000237487257f)) > (s32)0x40000000) ? 2.0f : (f0 + t11 * 0.0005000000237487257f));
        f1 = (((s32)f2u((f0 + t11 * 0.0005000000237487257f)) > (s32)0x40000000) ? 2.0f : (f0 + t11 * 0.0005000000237487257f));
        f2 = t13;
        f3 = t12;
        r0 = f2u((f0 + t11 * 0.0005000000237487257f));
        goto L_2d4a74;
    L_2d4ac4:
        f0 = f0 + f2 * f3;
    L_2d4ac8:
        if (r5 != 0) { t14 = *G<float>(r5); }
        t16 = (u32)sub_2FE658(*G<u32>(r4 + 0x84), 0, 0, 0, ((r5 != 0) ? (((r5 != 0) ? t14 : f1) * f0) : f0));
        r0 = t16;
        f0 = ((r5 != 0) ? (((r5 != 0) ? t14 : f1) * f0) : f0);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2d4b00: machine-generated draft
// not decompiled yet: sub_2E9824, sub_2F1610, sub_320C24, sub_321854
GFUNC(0x2d4b00, u32, sub_2D4B00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t17{}, t20{}, t23{}, t26{}, t3{}, t31{}, t32{}, t33{}, t7{}, t8{};
    float t28{}, t29{}, t30{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t5{}, t6{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    r4 = r0;
    r6 = r1;
    r8 = 1;
    r9 = 0;
    f17 = 0.30000001192092896f;
    f16 = 0.0f;
    if (r1 != 1) {
        if (r6 != 3) goto L_2d4c94;
    } else {
        t3 = (u32)sub_2E9824(*G<u32>(*G<u32>(r4 + 0xc) + 4), 0x49bd00, 0, 0, f0, f1, 0, 0, f2, f3);
        t5 = xr.s2;
        t6 = xr.s3;
        t7 = *G<u32>(t3 + 0x44);
        *G<u32>(r4 + 0x1c) = t7;
        *G<float>(r4 + 0x20) = f16;
        *G<float>(r4 + 0x28) = f17;
        *G<float>(r4 + 0x30) = f16;
        *G<u32>(r4 + 0x24) = r4 + 0x10;
        *G<u32>(r4 + 0x18) = r8;
        *G<float>(r4 + 0x2c) = f16;
        *G<u8>(r4 + 0x35) = 0;
        *G<u8>(r4 + 0x34) = r8;
        r0 = t3;
        r1 = t7;
        r2 = r4 + 0x10;
        r3 = 0;
        r14 = 0;
        f0 = f16;
        f1 = f16;
        f2 = t5;
        f3 = t6;
        goto L_2d4c94;
    }
    t8 = *G<u32>(r4 + 0x3c);
    *G<u32>(r4 + 0x38) = t8;
    r7 = t8;
    r6 = (((s32)t8 < (s32)0) ? 0 : r6);
    if ((s32)t8 >= (s32)0) {
        t9 = *G<float>(r4 + 0xc);
        t10 = (u32)sub_320C24(0x70, 0, 0, r3);
        t11 = xr.r1;
        f18 = t9;
        r0 = t10;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t10 == 0) ? 0 : r5);
        if (t10 != 0) {
            t12 = *G<u32>(0x524928 + (r7 << 2));
            *G<u32>(r0) = 0x4cbd0c;
            *G<u32>(r0 + 0xc) = r9;
            *G<u32>(r0 + 8) = r9;
            *G<float>(r0 + 4) = f18;
            t13 = (u32)sub_321854(r0 + 0x10, t12);
            t14 = (u32)sub_321854(r0 + 0x50, 0x49bd00);
            r5 = r0;
            r1 = 0;
            r7 = 0x49bd00;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t14;
        }
        t17 = vcall(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3);
        t20 = vcallx(r5, 9, *G<u32>(*G<u32>(r5) + 0x24), 0, 0, 1.0f);
        t39 = xr.s3;
        t38 = xr.s2;
        t37 = xr.s1;
        t36 = xr.s0;
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t36;
        f1 = t37;
        f2 = t38;
        f3 = t39;
        if (r5 != 0) {
            t23 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
            t43 = xr.s3;
            t42 = xr.s2;
            t41 = xr.s1;
            t40 = xr.s0;
            r0 = t23;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t40;
            f1 = t41;
            f2 = t42;
            f3 = t43;
        }
        t26 = (u32)sub_2E9824(*G<u32>(*G<u32>(r4 + 0xc) + 4), 0x49bd00, 0, 0, f0, f1, 0, 0, f2, f3);
        t28 = xr.s2;
        t29 = xr.s3;
        t30 = *G<float>(t26 + 0x44);
        t31 = *G<u32>(r4 + 0x3c);
        t32 = *G<u32>(0x530640);
        *G<u32>(fr + 0) = r9;
        t33 = (u32)sub_2F1610(t32, 0x7e, t31, fr + 0);
        t35 = *G<float>(fr + 0);
        *G<float>(r4 + 0x1c) = t30;
        *G<float>(r4 + 0x20) = (float)(s32)f2u(t35);
        *G<float>(r4 + 0x28) = f17;
        *G<float>(r4 + 0x30) = f16;
        *G<u8>(r4 + 0x34) = 2;
        *G<u32>(r4 + 0x18) = r8;
        *G<float>(r4 + 0x2c) = f16;
        *G<u32>(r4 + 0x24) = r4 + 0x10;
        *G<u8>(r4 + 0x35) = 0;
        r0 = t33;
        r1 = r4 + 0x10;
        r2 = 2;
        r3 = 0;
        r14 = 0;
        f0 = f16;
        f1 = f16;
        f2 = t28;
        f3 = t29;
        f18 = t30;
    }
L_2d4c94:
    *G<u8>(r4 + 0x44) = r6;
    *G<float>(r4 + 0x40) = f16;
    return r0;
}

// 0x2d4cc4: machine-generated draft
GFUNC(0x2d4cc4, u32, sub_2D4CC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t6{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    t3 = *G<u32>(r0 + 0xc);
    *G<u32>(t3 + 0x40) = t1;
    *G<u32>(t3 + 0x44) = t2;
    *G<u8>(t3 + 0xb7) = *G<u8>(t3 + 0xb7) & 0xcf;
    t6 = *G<u32>(*G<u32>(r0 + 8) + 4);
    *G<u8>(t6 + 0x1cf) = *G<u8>(t6 + 0x1cf) | 4;
    return t6;
}

// 0x2d4cf4: machine-generated draft
// not decompiled yet: sub_2FE548
GFUNC(0x2d4cf4, u32, sub_2D4CF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t4{}, t5{}, t6{};
    float t2{};
    t2 = *G<float>(*G<u32>(r0 + 0x10) + 0xc4);
    t4 = (u32)sub_2FE548(*G<u32>(r0 + 0x30), r1, r2, r3, t2, f0, 0, 0, f1, f2);
    t5 = xr.r1;
    t6 = *G<u32>(r0 + 0xa4);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    f17 = f0;
    f18 = f1;
    f19 = f2;
    r7 = r3;
    f16 = t2;
    r14 = 0;
    r0 = t6;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    if (t6 != 0) {
        return sub_2FE548(*G<u32>(r0 + 0x30), r5, r6, r7, f16, f17, 0, 0, f18, f19);
    }
    return r0;
}

// 0x2d4d78: machine-generated draft
// not decompiled yet: sub_2FA5B0
GFUNC(0x2d4d78, u32, sub_2D4D78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t4{};
    t2 = (u32)sub_2FA5B0(*G<u32>(r0 + 0x30), 0xd);
    t3 = xr.r1;
    t4 = *G<u32>(r0 + 0xa4);
    r4 = r0;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 != 0) {
        return sub_2FA5B0(*G<u32>(r0 + 0x30), 0xd);
    }
    return r0;
}

// 0x2d4dac: machine-generated draft
// not decompiled yet: sub_2AF3DC, sub_309A20
GFUNC(0x2d4dac, u32, sub_2D4DAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_2d4e24{}, cnd_2d4e34{};
    u32 fl_2d4ec4a{}, fl_2d4ec4b{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(0x4ec440);
    t4 = *G<u32>(*G<u32>(t2 + 0xe4));
    if (t4 > ((t1 << 9) >> 0x15)) { *G<u32>(t2 + 0xec) = (t1 << 9) >> 0x15; }
    if (t4 > ((t1 << 9) >> 0x15)) { *G<u8>(t2 + 0xf4) = 1; }
    t5 = (u32)sub_309A20(t2 + 0xe0, ((t4 <= ((t1 << 9) >> 0x15)) ? 0xffffffff : ((t1 << 9) >> 0x15)));
    *G<u32>(t2 + 0xf0) = t5;
    t7 = *G<u32>(t5);
    r5 = r1;
    r8 = r0;
    r7 = 1;
    r9 = 0x4ec440;
    r4 = t2 + 0xe0;
    r2 = 0;
    r14 = 0;
    r6 = t5;
    r0 = t7;
    r1 = (t7 << 0x1d) >> 0x1e;
    if (((t7 << 0x1d) >> 0x1e) != 1) {
        if (r1 != 3) goto L_2d4e40;
    } else {
        if ((r0 & 0x78) == 0) goto L_2d4e48;
        cnd_2d4e24 = r7 == ((r0 << 0x19) >> 0x1c);
        r0 = r0 << 0x19;
        if (cnd_2d4e24) goto L_2d4e48;
        goto L_2d4e40;
    }
    cnd_2d4e34 = (r0 & 0x78) == 0x30;
    r0 = r0 & 0x78;
    if (cnd_2d4e34) goto L_2d4e48;
L_2d4e40:
    return 0;
L_2d4e48:
    t8 = *G<u32>(r5);
    r0 = t8;
    r1 = 0;
    if ((t8 & 1) == 0) {
        t9 = *G<u8>(0x1080a + r8);
        r2 = t9;
        if (t9 == 0) {
            t11 = (u32)sub_2AF3DC(*G<u32>(0x4e6768), (r0 << 0x1c) >> 0x1d);
            t12 = *G<u16>(t11 + 2);
            r0 = t11;
            r1 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t13 = *G<u32>(r9);
    t15 = *G<u32>(*G<u32>(t13 + 0x918));
    if (t15 > r1) { *G<u32>(t13 + 0x920) = r1; }
    if (t15 > r1) { *G<u8>(t13 + 0x928) = r7; }
    t16 = (u32)sub_309A20(t13 + 0x914, ((t15 <= r1) ? 0xffffffff : r1));
    *G<u32>(t13 + 0x924) = t16;
    t18 = *G<u16>(r6 + 0x1e);
    r0 = t16;
    r5 = t13 + 0x914;
    r1 = t18;
    r2 = 0;
    r14 = 0;
    r4 = t16;
    r6 = 0;
    if (t18 != 0) {
        t19 = *G<u32>(r9);
        t21 = *G<u32>(*G<u32>(t19 + 0x720));
        if (t21 > r1) { *G<u32>(t19 + 0x728) = r1; }
        if (t21 > r1) { *G<u8>(t19 + 0x730) = r7; }
        t22 = (u32)sub_309A20(t19 + 0x71c, ((t21 <= r1) ? 0xffffffff : r1));
        t23 = xr.r1;
        *G<u32>(t19 + 0x72c) = t22;
        t24 = *G<u8>(t22 + 0xa);
        fl_2d4ec4a = t24;
        fl_2d4ec4b = 0x46;
        r0 = t24;
        r5 = t19 + 0x71c;
        r1 = t23;
        r2 = 0;
        r14 = 0;
        if (t24 != 0x46) {
            if ((s32)fl_2d4ec4a <= (s32)fl_2d4ec4b) {
                if (r0 == 0xa) goto L_2d4f38;
                if (r0 == 0x12) goto L_2d4f40;
                if (r0 != 0x45) goto L_2d4f44;
            } else {
                if (r0 == 0x47) { t25 = *G<u8>(r4 + 0x6c); }
                r6 = ((r0 == 0x47) ? t25 : r6);
                if (r0 == 0x47) goto L_2d4f44;
                if (r0 == 0x48) { t26 = *G<u8>(r4 + 0x6d); }
                r6 = ((r0 == 0x48) ? t26 : r6);
                goto L_2d4f44;
            }
        L_2d4f38:
            r6 = *G<u8>(r4 + 0x6a);
            goto L_2d4f44;
        }
    L_2d4f40:
        r6 = *G<u8>(r4 + 0x6b);
    }
L_2d4f44:
    return r6;
}

// 0x2d4f58: machine-generated draft
GFUNC(0x2d4f58, u32, sub_2D4F58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t1{}, t12{}, t14{}, t15{}, t17{}, t20{}, t22{}, t23{}, t25{}, t26{}, t29{}, t31{}, t32{}, t34{}, t35{}, t37{}, t38{}, t4{}, t41{}, t42{}, t45{}, t46{}, t47{}, t49{}, t50{}, t53{}, t54{}, t57{}, t6{}, t7{}, t9{};
    float t10{}, t11{}, t16{}, t18{}, t19{}, t2{}, t24{}, t27{}, t28{}, t3{}, t33{}, t39{}, t40{}, t44{}, t51{}, t52{}, t56{}, t8{};
    bool cnd_2d5008{}, cnd_2d5060{}, cnd_2d50c4{};
    t1 = *G<u32>(r0 + 0x68);
    r5 = r0;
    r6 = 1;
    f16 = f0;
    r4 = t1;
    if (t1 != 0) {
        t2 = *G<float>(r4 + 0x44);
        t3 = *G<float>(r4 + 0x48);
        t4 = *G<u32>(r4 + 0x4c);
        t6 = fcallx(t4, *G<u32>(r4 + 0x50), t4, r2, r3, t2, t3, 0, 0, f16);
        t8 = xr.s0;
        t7 = *G<u32>(r4 + 0x38);
        *G<float>(r4 + 0x38) = t8;
        *G<u32>(r4 + 0x3c) = t7;
        *G<u8>(r4 + 0x58) = r6;
        r1 = 0;
        f0 = t8;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = *G<u32>(r5 + 0x70);
    r4 = t9;
    if (t9 != 0) {
        t10 = *G<float>(r4 + 0x44);
        t11 = *G<float>(r4 + 0x48);
        t12 = *G<u32>(r4 + 0x4c);
        t14 = fcallx(t12, *G<u32>(r4 + 0x50), t12, r2, r3, t10, t11, 0, 0, f16);
        t16 = xr.s0;
        t15 = *G<u32>(r4 + 0x38);
        *G<float>(r4 + 0x38) = t16;
        *G<u32>(r4 + 0x3c) = t15;
        *G<u8>(r4 + 0x58) = r6;
        r1 = 0;
        f0 = t16;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t17 = *G<u32>(r5 + 0x78);
    r4 = t17;
    if (t17 != 0) {
        t18 = *G<float>(r4 + 0x44);
        t19 = *G<float>(r4 + 0x48);
        t20 = *G<u32>(r4 + 0x4c);
        t22 = fcallx(t20, *G<u32>(r4 + 0x50), t20, r2, r3, t18, t19, 0, 0, f16);
        t24 = xr.s0;
        t23 = *G<u32>(r4 + 0x38);
        *G<float>(r4 + 0x38) = t24;
        *G<u32>(r4 + 0x3c) = t23;
        *G<u8>(r4 + 0x58) = r6;
        r1 = 0;
        f0 = t24;
        r0 = t23;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t25 = *G<u32>(r5 + 0x80);
    if (t25 != 0) { t26 = *G<u32>(r5 + 0x84); }
    cnd_2d5008 = (t25 == 0) || (((t25 != 0) ? t26 : r4) == 0);
    r0 = t25;
    r4 = ((t25 != 0) ? t26 : r4);
    if (!(cnd_2d5008)) {
        t27 = *G<float>(r4 + 0x44);
        t28 = *G<float>(r4 + 0x48);
        t29 = *G<u32>(r4 + 0x4c);
        t31 = fcallx(t29, *G<u32>(r4 + 0x50), t29, r2, r3, t27, t28, 0, 0, f16);
        t33 = xr.s0;
        t32 = *G<u32>(r4 + 0x38);
        *G<float>(r4 + 0x38) = t33;
        *G<u32>(r4 + 0x3c) = t32;
        *G<u8>(r4 + 0x58) = r6;
        r1 = 0;
        f0 = t33;
        r0 = t32;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t34 = *G<u32>(r5 + 0x9c);
    r0 = t34;
    if (t34 != 0) {
        t35 = *G<u8>(r5 + 0x99);
        r0 = t35;
        r6 = 0;
        if (t35 > 0) {
        L_2d5060:
            t37 = *G<u32>(*G<u32>(r5 + 0x9c) + ((r6 + (r6 << 1)) << 2));
            t38 = *G<u32>(t37 + 0x17c);
            t39 = *G<float>(t37 + 0x170);
            t40 = *G<float>(t37 + 0x174);
            t41 = *G<u32>(t37 + 0x178);
            t42 = fcallx(t41, t38, t41, r2, r3, t39, t40, 0, 0, f16);
            t44 = xr.s0;
            *G<u32>(t37 + 0x168) = *G<u32>(t37 + 0x164);
            *G<float>(t37 + 0x164) = t44;
            t45 = *G<u8>(r5 + 0x99);
            cnd_2d5060 = t45 > ((r6 + 1) & 0xff);
            r0 = t45;
            r1 = r6 + 1;
            r4 = t37 + 0x15c;
            f0 = t44;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = (r6 + 1) & 0xff;
            if (cnd_2d5060) goto L_2d5060;
        }
    }
    t46 = *G<u32>(r5 + 0xa0);
    r0 = t46;
    if (t46 != 0) {
        t47 = *G<u8>(r5 + 0x9a);
        r0 = t47;
        r6 = 0;
        if (t47 > 0) {
        L_2d50c4:
            t49 = *G<u32>(*G<u32>(r5 + 0xa0) + (r6 << 2));
            t50 = *G<u32>(t49 + 0x26c);
            t51 = *G<float>(t49 + 0x260);
            t52 = *G<float>(t49 + 0x264);
            t53 = *G<u32>(t49 + 0x268);
            t54 = fcallx(t53, t50, t53, r2, r3, t51, t52, 0, 0, f16);
            t56 = xr.s0;
            *G<u32>(t49 + 0x258) = *G<u32>(t49 + 0x254);
            *G<float>(t49 + 0x254) = t56;
            t57 = *G<u8>(r5 + 0x9a);
            cnd_2d50c4 = t57 > ((r6 + 1) & 0xff);
            r0 = t57;
            r4 = t49 + 0x24c;
            r1 = r6 + 1;
            f0 = t56;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = (r6 + 1) & 0xff;
            if (cnd_2d50c4) goto L_2d50c4;
        }
    }
    return r0;
}

// 0x2d5110: machine-generated draft
// not decompiled yet: sub_2C8714
GFUNC(0x2d5110, u32, sub_2D5110, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x74);
    r0 = t1;
    if (t1 != 0) {
        return sub_2C8714(r0, 0, *G<u8>(r0 + 0xa), 0, 0.0f);
    }
    return r0;
}

// 0x2d5134: machine-generated draft
// not decompiled yet: sub_1C0BD4, sub_2D9E58, sub_2E9824, sub_320C24
GFUNC(0x2d5134, u32, sub_2D5134, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t4{}, t5{}, t8{}, t9{};
    float t1{}, t2{}, t6{}, t7{};
    const Frame fr(104, 32);   // 72 bytes of locals, 8 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 76) = a5;
    *G<u32>(fr + 80) = a6;
    *G<u32>(fr + 84) = a7;
    *G<u32>(fr + 88) = a8;
    *G<u32>(fr + 92) = a9;
    *G<u32>(fr + 96) = a10;
    *G<u32>(fr + 100) = a11;
    t1 = *G<float>(fr + 0x48);
    t2 = *G<float>(fr + 0x4c);
    *G<u32>(fr + 0x10) = 0x4c7618;
    *G<u32>(fr + 0x18) = r0;
    *G<u32>(fr + 0x1c) = 0;
    t4 = (u32)sub_2E9824(*G<u32>(r0 + 4), r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t5 = xr.r1;
    t6 = xr.s2;
    t7 = xr.s3;
    *G<u32>(fr + 0x1c) = t4;
    r5 = r0;
    r8 = r2;
    r9 = 0;
    r6 = r3;
    f16 = t1;
    f17 = t2;
    r1 = t5;
    r14 = 0;
    f2 = t6;
    f3 = t7;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    if (t4 != 0) {
        t8 = (u32)sub_320C24(0x10, 0, 0, r3);
        t9 = xr.r1;
        r1 = t9;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t8 == 0) ? 0 : r4);
        if (t8 != 0) {
            *G<u32>(r0) = r9;
            t10 = (u32)sub_320C24(0x120, 0, 0, r3);
            t11 = xr.r1;
            r4 = r0;
            r1 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t10;
            if (t10 != 0) {
                *G<u32>(r0 + 8) = r9;
                *G<u32>(r0) = 0x4c86f0;
                *G<u32>(r0 + 0xc) = r9;
                *G<u32>(r0 + 0x10) = r9;
                *G<u32>(r0 + 0x14) = r9;
                t12 = (u32)sub_2D9E58(r0 + 0x18);
                *G<u32>(t12 + 0xfc) = r9;
                *G<u32>(t12 + 0x100) = r9;
                r1 = 0;
                r0 = t12 - 0x18;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r4 + 4) = r0;
            *G<u8>(r4 + 8) = r9;
            *G<u8>(r4 + 9) = r9;
        }
        t13 = *G<u32>(r4 + 4);
        *G<u32>(fr + 0) = r6 >> 0x10;
        *G<float>(fr + 4) = f16;
        *G<float>(fr + 8) = f17;
        t14 = (u32)sub_1C0BD4(t13, fr + 0x10, r8, (u32)(u16)r6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r7 = t13;
        r0 = t14;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (r4 != 0) {
            t15 = *G<u32>(r5 + 0x18);
            if (t15 == 0) { *G<u32>(r4) = r9; }
            r0 = t15;
            if (t15 != 0) {
                if (r0 == r4) goto L_2d5268;
                t16 = *G<u32>(r0);
                r1 = t16;
                if (t16 != 0) {
                L_2d523c:
                    if (r1 == r4) goto L_2d5268;
                    t17 = *G<u32>(r1);
                    r0 = r1;
                    r1 = t17;
                    if (t17 != 0) goto L_2d523c;
                }
                *G<u32>(r4) = r9;
                if (r0 != 0) { *G<u32>(r0) = r4; }
                if (r0 != 0) goto L_2d5268;
            }
            *G<u32>(r5 + 0x18) = r4;
        }
    L_2d5268:
        t18 = *G<u32>(r5 + 4);
        t19 = *G<u8>(t18 + 0x1cf);
        *G<u8>(t18 + 0x1cf) = t19 | 4;
        r0 = r7;
        r1 = t19 | 4;
    }
    return r0;
}

// 0x2d5290: machine-generated draft
// not decompiled yet: sub_100124, sub_1C0E08, sub_20ED64, sub_320C24
EXTRA_RESULTS(0x2d5290, 2)
GFUNC(0x2d5290, u32, sub_2D5290, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r8{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t7{}, t9{};
    const Frame fr(88);   // 88 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x24) = 0;
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x2c) = 0;
    *G<u32>(fr + 0x30) = 0;
    *G<u32>(fr + 0x34) = 0;
    *G<u32>(fr + 0x38) = 0;
    *G<u32>(fr + 0x3c) = 0;
    t2 = (u32)sub_100124(fr + 0, *G<u32>(r0 + 4) + 0x1d0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_100124(fr + 0, 0x2d53ac, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_100124(fr + 0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_100124(fr + 0, 0x2d53b0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_1C0E08(*G<u32>(r0 + 4), fr + 0, 0, 0);
    t9 = (u32)sub_20ED64(t7, *G<u32>(r2 + 0xc), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_320C24(0x10, 0, 0, 0);
    t11 = xr.r1;
    r8 = 0;
    r4 = r0;
    r6 = t7;
    r5 = r2;
    r1 = t11;
    r3 = 0;
    r14 = 0;
    r0 = t10;
    r2 = 0;
    if (t10 != 0) {
        *G<u32>(r0 + 4) = r6;
        *G<u8>(r0 + 8) = r8;
        t12 = *G<u32>(r4 + 0x1c);
        if (t12 == 0) { *G<u32>(r0) = r8; }
        r1 = t12;
        if (t12 != 0) {
            if (r1 == r0) goto L_2d53a0;
            t13 = *G<u32>(r1);
            r2 = t13;
            if (t13 != 0) {
            L_2d5374:
                if (r2 == r0) goto L_2d53a0;
                t14 = *G<u32>(r2);
                r1 = r2;
                r2 = t14;
                if (t14 != 0) goto L_2d5374;
            }
            *G<u32>(r0) = r8;
            if (r1 != 0) { *G<u32>(r1) = r0; }
            if (r1 != 0) goto L_2d53a0;
        }
        *G<u32>(r4 + 0x1c) = r0;
    }
L_2d53a0:
    return (xr.r1 = r1, r6);
}

// 0x2d53b8: machine-generated draft
GFUNC(0x2d53b8, u32, sub_2D53B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_2d5440{};
    t1 = *G<u32>(r0 + 0xc);
    t4 = vcallx(t1, 9, *G<u32>(*G<u32>(t1) + 0x24), r2, r3, f0, f1, 0, 0, f2);
    r5 = r1;
    r7 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t4;
    r4 = 0;
    r0 = t4;
    r1 = 0;
    if (t4 > 0) {
    L_2d53e0:
        t5 = *G<u32>(r7 + 0xc);
        t8 = vcall(t5, 10, r4, *G<u32>(*G<u32>(t5) + 0x28), r3);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 0) {
            t9 = *G<u8>(r5 + 1);
            t10 = *G<u8>(r5);
            t11 = *G<u8>(r5 + 2);
            t12 = *G<u8>(r5 + 3);
            t13 = ((((t10 | (r6 & 0xffffff00)) & 0xffff00ff) | ((t9 << 8) & 0xff00)) & 0xff00ffff) | ((t11 << 0x10) & 0xff0000);
            *G<u32>(r0 + 0x14) = (t13 & 0xffffff) | (t12 << 0x18);
            r12 = (t9 << 8) & 0xff00;
            r1 = (t13 & 0xffffff) | (t12 << 0x18);
            r2 = (t11 << 0x10) & 0xff0000;
            r6 = r6 & 0xffffff00;
            r3 = t12;
        }
        cnd_2d5440 = ((r4 + 1) & 0xff) < r8;
        r0 = r4 + 1;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2d5440) goto L_2d53e0;
    }
    return r0;
}

// 0x2d5454: machine-generated draft
// not decompiled yet: sub_26C7C8, sub_2FCFD8, sub_322234
GFUNC(0x2d5454, u32, sub_2D5454, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    t2 = (u32)sub_2FCFD8(*G<u32>(0x540ad8), r2, 0xffffffff);
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 0x10) = t2;
    *G<u32>(r0 + 0xc) = 0x3c4920;
    t3 = *G<u32>(r3);
    t4 = *G<u32>(r3 + 4);
    t5 = *G<u32>(r3 + 8);
    t6 = *G<u32>(r3 + 0xc);
    *G<u32>(r0 + 0x14) = t3;
    *G<u32>(r0 + 0x18) = t4;
    *G<u32>(r0 + 0x1c) = t5;
    *G<u32>(r0 + 0x20) = t6;
    *G<u8>(r0 + 0xf8) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x40) = 0;
    t7 = (u32)sub_322234(r0 + 0x44, 0x48);
    *G<u8>(r0 + 0xe7) = 0;
    *G<u8>(r0 + 0xe6) = 0;
    *G<u8>(r0 + 0xe9) = 0;
    *G<u16>(r0 + 0xe4) = 0xffffffff;
    t9 = (u32)sub_26C7C8(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x24) = t9;
    *G<float>(r0 + 0xf0) = 0.0f;
    *G<u32>(r0 + 0xf4) = 0;
    *G<u8>(r0 + 0xf9) = 0;
    return t9;
}

// 0x2d5508: machine-generated draft
// not decompiled yet: sub_26EEA0
GFUNC(0x2d5508, u32, sub_2D5508, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_26EEA0(*G<u32>(0x530640), 0x68, r1);
    return sub_26EEA0(*G<u32>(0x530640), 0x69, r2);
}

// 0x2d553c: machine-generated draft
// not decompiled yet: sub_2F27D4
GFUNC(0x2d553c, u32, sub_2D553C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t2{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u16>(fr + 0) = ftou(f0);
    *G<u16>(fr + 2) = ftou(f1);
    t2 = (u32)sub_2F27D4(*G<u32>(0x530640), 0x66, 0, fr + 0);
    return t2;
}

// 0x2d5578: machine-generated draft
// not decompiled yet: sub_2E9824
GFUNC(0x2d5578, u32, sub_2D5578, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t2{}, t4{}, t9{};
    float t6{}, t7{};
    t1 = *G<u32>(r0 + 4);
    r5 = r1;
    r4 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r0 + 0x76);
        r1 = t2;
        if (t2 == 0) goto L_2d55c8;
        t4 = (u32)sub_2E9824(*G<u32>(r4 + 4), r0 + 0x28, 0, 0, f0, f1, 0, 0, f2, f3);
        t6 = xr.s2;
        t7 = xr.s3;
        *G<u8>(t4 + 0xb7) = (*G<u8>(t4 + 0xb7) & 0xfe) | r5;
        t9 = *G<u32>(r4 + 4);
        t10 = *G<u8>(t9 + 0x1cf);
        *G<u8>(t9 + 0x1cf) = t10 | 4;
        r1 = t10 | 4;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t6;
        f3 = t7;
    }
    return r0;
L_2d55c8:
    t11 = *G<u32>(r0 + 8);
    t12 = *G<u32>(t11 + 0xc);
    *G<u8>(t12 + 0xb7) = (*G<u8>(t12 + 0xb7) & 0xfe) | r5;
    t15 = *G<u32>(*G<u32>(t11 + 8) + 4);
    *G<u8>(t15 + 0x1cf) = *G<u8>(t15 + 0x1cf) | 4;
    return t15;
}

// 0x2d55f8: machine-generated draft
GFUNC(0x2d55f8, u32, sub_2D55F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{}, t6{};
    t1 = *G<u32>(r1 + 4);
    r2 = t1;
    if (t1 != 0) {
        *G<u32>(r0) = *G<u32>(r1 + 0x68);
        t3 = *G<u32>(r1 + 0x6c);
        *G<u32>(r0 + 4) = t3;
        t4 = *G<u32>(r1 + 0x70);
        r2 = t3;
        r1 = t4;
    } else {
        *G<u32>(r0) = *G<u32>(0x5b8c38);
        t6 = *G<u32>(0x5b8c3c);
        *G<u32>(r0 + 4) = t6;
        r1 = *G<u32>(0x5b8c40);
        r2 = t6;
    }
    *G<u32>(r0 + 8) = r1;
    return r0;
}

// 0x2d5640: machine-generated draft
// not decompiled yet: sub_1CB664
GFUNC(0x2d5640, u32, sub_2D5640, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1CB664(*G<u32>(*G<u32>(*G<u32>(0x53bc40) + 0x30) + 4), r0);
}

// 0x2d565c: machine-generated draft
// not decompiled yet: sub_2CD44C, sub_2D598C, sub_2D59A4, sub_2D59CC, sub_2D5A2C, sub_2D6E7C, sub_2D8DE4, sub_2F5278, sub_3353E8, sub_3EB188, sub_3F0B08, sub_3F0F2C
GFUNC(0x2d565c, u32, sub_2D565C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{};
    u32 t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t26{}, t28{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t39{}, t4{}, t6{}, t7{}, t9{};
    bool cnd_2d565c{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = (u32)sub_2D5A2C();
    t4 = (u32)sub_3F0F2C(*G<u32>(0x4e7eb4), 3, 0, 0);
    cnd_2d565c = (r0 == 0) || (t2 == 2);
    r5 = r0;
    r7 = r1;
    r9 = 0x530640;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x4e7eb4;
    r4 = t2;
    r6 = t4;
    r10 = 0;
    r0 = t4;
    r1 = 0;
    if (!(cnd_2d565c)) {
        if (r0 == 0) goto L_2d58d0;
        t6 = (u32)sub_2D59CC(*G<u32>(r8), 0, 0, r3);
        t7 = *G<u32>(r8);
        *G<u8>(t7 + 0xe) = r10;
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        r0 = r5 & ~r6;
        if ((r5 & ~r6) != 0) goto L_2d575c;
        t9 = (u32)sub_3353E8(*G<u32>(0x540dc4));
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 == 0) goto L_2d5738;
        t11 = (u32)sub_2D59A4(*G<u32>(r8), 0, 0, 0, f0);
        t12 = (u32)sub_2D6E7C(0x36, 0, 0, 0, 0.0f, 0.0f);
        t14 = (u32)sub_2D598C(0, 1);
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r5 != 0) goto L_2d58d0;
        if (r4 == 1) goto L_2d58d0;
    L_2d571c:
        t15 = (u32)sub_2D8DE4(0, 0, 0x23, 0, 0.0f, f1);
        r1 = 0;
        r2 = 0;
        r0 = t15;
        r3 = 0;
        r14 = 0;
        goto L_2d58d0;
    L_2d5738:
        t16 = (u32)sub_2CD44C(r0);
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t16 == 0) {
            t17 = (u32)sub_3EB188();
            r0 = t17;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t17 == 0) goto L_2d5768;
        }
    L_2d575c:
        if (r5 != 0) goto L_2d5898;
        goto L_2d57a8;
    L_2d5768:
        if (r6 != 0) {
            t19 = (u32)sub_2D59CC(*G<u32>(r8), 0, 0, r3);
            t20 = *G<u32>(r8);
            *G<u8>(t20 + 0xe) = r10;
            r0 = t20;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t22 = (u32)sub_2D598C(0, 1);
        r0 = t22;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r5 != 0) goto L_2d58d0;
        if (r4 != 1) goto L_2d571c;
        goto L_2d58d0;
    L_2d57a8:
        *G<u32>(fr + 0) = r10;
        t23 = (u32)sub_2F5278(0x37, 0, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t23;
        r14 = 0;
        if (t23 != 0) {
            if (r6 != 0) goto L_2d5830;
        } else {
            if (r7 == 0) {
                t24 = (u32)sub_2D6E7C(0x40, 0, 0, 0, 0.0f, f1);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t24;
                r14 = 0;
            }
            t26 = (u32)sub_2D59A4(*G<u32>(r8), 0, 0, 0, f0);
            t28 = (u32)sub_2D598C(0, 1);
            r0 = t28;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (r4 == 1) goto L_2d58d0;
            goto L_2d571c;
        }
        t30 = (u32)sub_3F0B08(*G<u32>(r8), 0, 0, r3);
        r0 = t30;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t30 == 0) goto L_2d58a0;
    L_2d5830:
        t31 = (u32)sub_2D6E7C(0x39, 0, 0, 0, 0.0f, f1);
        t32 = (u32)sub_2D6E7C(0x3a, 0, 0, 0, 0.0f, 0.0f);
        t33 = (u32)sub_2D6E7C(0x3b, 0, 0, 0, 0.0f, 0.0f);
        t35 = (u32)sub_2D598C(0, 2);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t35;
        r14 = 0;
        if (r4 != 2) {
            t36 = (u32)sub_2D8DE4(0, 0, 0x23, 0, 0.0f, f1);
            r1 = 0;
            r2 = 0;
            r0 = t36;
            r3 = 0;
            r14 = 0;
        }
    L_2d5898:
        return 1;
    L_2d58a0:
        t37 = (u32)sub_2D6E7C(0x3c, 0, 0, 0, 0.0f, f1);
        t39 = (u32)sub_2D598C(0, 1);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t39;
        r14 = 0;
        if (r4 != 1) goto L_2d571c;
    }
L_2d58d0:
    return 0;
}

// 0x2d58e4: machine-generated draft
// not decompiled yet: sub_26F318
GFUNC(0x2d58e4, u32, sub_2D58E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t7{}, t9{};
    u64 t4{}, t5{}, t6{}, t8{};
    t1 = (u32)sub_26F318(r0, r1);
    r0 = t1;
    r2 = 0;
    r14 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x10);
        t3 = *G<u32>(r0 + 0x14);
        t4 = (u64)t2 * (u64)0x26d694b3;
        t5 = (u64)t3 * (u64)0x26d694b3;
        t6 = (u64)t2 * (u64)0x112e0be8;
        t7 = (((t3 * 0) + (((u32)((s32)t3 >> 0x1f) * 0x26d694b3) + (u32)(t5 >> 32))) + 0) + ((((u32)t5 + ((t2 * 0) + ((0 * 0x26d694b3) + (u32)(t4 >> 32)))) < (u32)t5) ? 1 : 0);
        t8 = (u64)t3 * (u64)0x112e0be8;
        t9 = (((t2 * 0) + ((0 * 0x112e0be8) + (u32)(t6 >> 32))) + 0) + (((((u32)t5 + ((t2 * 0) + ((0 * 0x26d694b3) + (u32)(t4 >> 32)))) + (u32)t6) < ((u32)t5 + ((t2 * 0) + ((0 * 0x26d694b3) + (u32)(t4 >> 32))))) ? 1 : 0);
        t10 = *G<u32>(r0 + 0x14);
        t11 = ((((u32)((s32)t9 >> 0x1f) + (u32)((s32)t7 >> 0x1f)) + (((t9 + t7) < t9) ? 1 : 0)) + ((t3 * 0) + (((u32)((s32)t3 >> 0x1f) * 0x112e0be8) + (u32)(t8 >> 32)))) + ((((t9 + t7) + (u32)t8) < (t9 + t7)) ? 1 : 0);
        r1 = t10 >> 0x1f;
        r14 = (u32)((s32)t9 >> 0x1f);
        r2 = t11;
        r12 = (u32)t8;
        r6 = t7;
        r4 = 0x112e0be8;
        r10 = (u32)t5;
        r9 = (u32)(t8 >> 32);
        r11 = (u32)(t5 >> 32);
        r3 = ((t9 + t7) + (u32)t8) >> 0x1a;
        r5 = 0;
        r8 = (u32)t6;
        r7 = 0;
        r0 = ((((t9 + t7) + (u32)t8) >> 0x1a) | (t11 << 6)) + (t10 >> 0x1f);
    }
    return r0;
}

// 0x2d598c: machine-generated draft
// not decompiled yet: sub_26EEA0
GFUNC(0x2d598c, u32, sub_2D598C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_26EEA0(*G<u32>(0x530640), 0x44, r1);
}

// 0x2d59a4: machine-generated draft
// not decompiled yet: sub_33343C
GFUNC(0x2d59a4, u32, sub_2D59A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_33343C(*G<u32>(0x540dc4), 0, 0, 0, f0);
    *G<u8>(r0 + 0xd) = 0;
    *G<u8>(r0 + 0xe) = 0;
    return 0;
}

// 0x2d59cc: machine-generated draft
// not decompiled yet: sub_26F80C, sub_26F834, sub_333628
GFUNC(0x2d59cc, u32, sub_2D59CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t3{}, t4{}, t6{}, t8{};
    t1 = *G<u8>(r0 + 0xe);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r4 + 0x10) = 1;
        t3 = (u32)sub_26F834(*G<u32>(0x540dc4), 0, 0, r3);
        t4 = xr.r1;
        r5 = 0x540dc4;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) {
            t6 = (u32)sub_333628(*G<u32>(r5), 1, 0, r3);
            t8 = (u32)sub_333628(*G<u32>(r5), 0, 0, 0);
            t10 = (u32)sub_26F80C(*G<u32>(r5), 0, 0, 0);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r4 + 0x10) = 0;
        r0 = 0;
    }
    return r0;
}

// 0x2d5a2c: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x2d5a2c, u32, sub_2D5A2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x44);
    return t2 & 0xff;
}

// 0x2d5a4c: machine-generated draft
// not decompiled yet: sub_2D5A4C
GFUNC(0x2d5a4c, u32, sub_2D5A4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    r4 = r0;
    if (r1 == 2) goto L_2d5a84;
    t1 = *G<u8>(r4 + (((r1 << 3) - r1) << 2));
    r0 = r4 + (((r1 << 3) - r1) << 2);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r0 + 1);
        r0 = t2;
        if (t2 == 0) goto L_2d5ab0;
    }
    r0 = 0;
L_2d5a80:
    return r0;
L_2d5a84:
    t3 = (u32)sub_2D5A4C(r0, 0);
    r1 = 0;
    r0 = t3;
    r14 = 0;
    if (t3 == 0) {
        t4 = (u32)sub_2D5A4C(r4, 1);
        r1 = 0;
        r0 = t4;
        r14 = 0;
        if (t4 == 0) goto L_2d5a80;
    }
L_2d5ab0:
    return 1;
}

// 0x2d5ab8: machine-generated draft
// not decompiled yet: sub_26F318
GFUNC(0x2d5ab8, u32, sub_2D5AB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_26F318(r0, r1);
    r3 = r2;
    r0 = t1;
    r14 = 0;
    r2 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 4);
        t3 = ((r3 != 0) ? (((r3 == 0) ? (t2 & 0xffffffdf) : t2) | 0x20) : ((r3 == 0) ? (t2 & 0xffffffdf) : t2));
        *G<u32>(r0 + 4) = t3;
        r1 = t3;
    }
    return r0;
}

// 0x2d5ae4: machine-generated draft
// not decompiled yet: sub_26F318
GFUNC(0x2d5ae4, u32, sub_2D5AE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_26F318(r0, r1);
    r3 = r2;
    r0 = t1;
    r14 = 0;
    r2 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 4);
        t3 = ((r3 != 0) ? (((r3 == 0) ? (t2 & 0xffffff7f) : t2) | 0x80) : ((r3 == 0) ? (t2 & 0xffffff7f) : t2));
        *G<u32>(r0 + 4) = t3;
        r1 = t3;
    }
    return r0;
}

// 0x2d5b10: machine-generated draft
// not decompiled yet: sub_26F318
GFUNC(0x2d5b10, u32, sub_2D5B10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32, 8);   // 24 bytes of locals, 2 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    t1 = *G<u32>(fr + 0x1c);
    t2 = *G<u32>(fr + 0x18);
    t3 = (u32)sub_26F318(r0, r1);
    r6 = r0;
    r8 = r1;
    r4 = t1;
    r5 = t2;
    r7 = r2;
    r14 = 0;
    r0 = t3;
    r2 = 0;
    if (t3 == 0) {
        t4 = *G<u32>(r6 + 4);
        r1 = t4;
        r0 = r6;
        if ((t4 & 1) != 0) {
            t5 = *G<u32>(r0 + 0x1c);
            r1 = t5;
            r0 = (((t5 & 1) == 0) ? (r6 + 0x18) : r0);
            if ((t5 & 1) != 0) {
                t6 = *G<u32>(r0 + 0x34);
                r1 = t6;
                r0 = (((t6 & 1) == 0) ? (r6 + 0x30) : r0);
                if ((t6 & 1) != 0) {
                    t7 = *G<u32>(r0 + 0x4c);
                    r1 = t7;
                    r0 = (((t7 & 1) == 0) ? (r6 + 0x48) : r0);
                    if ((t7 & 1) != 0) {
                        t8 = *G<u32>(r0 + 0x64);
                        r1 = t8;
                        r0 = (((t8 & 1) == 0) ? (r6 + 0x60) : r0);
                        if ((t8 & 1) != 0) goto L_2d5bdc;
                    }
                }
            }
        }
        if (r0 == 0) goto L_2d5bdc;
    }
    *G<u32>(r0 + 0xc) = r3;
    *G<u32>(r0 + 8) = r7;
    *G<u32>(r0) = r8;
    if (r4 == 0) { *G<u32>(r0 + 0x14) = r3; }
    if (r4 == 0) { *G<u32>(r0 + 0x10) = r7; }
    if (r4 != 0) {
        *G<u32>(r0 + 0x10) = 0;
        *G<u32>(r0 + 0x14) = 0;
        r1 = 0;
        r3 = r0 + 0x10;
        r2 = 0;
    }
    *G<u32>(r0 + 4) = 1;
    if (r5 != 0) { *G<u32>(r0 + 4) = ((r5 != 0) ? 9 : 1); }
    t9 = ((r4 != 0) ? (((r5 != 0) ? 9 : 1) | 0x10) : ((r5 != 0) ? 9 : 1));
    *G<u32>(r0 + 4) = ((r4 == 0) ? (t9 & 0xffffffef) : t9);
    r1 = ((r4 == 0) ? (t9 & 0xffffffef) : t9);
L_2d5bdc:
    return r0;
}

// 0x2d5be0: machine-generated draft
// not decompiled yet: sub_26F318
GFUNC(0x2d5be0, u32, sub_2D5BE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_26F318(r0, r1);
    r0 = t1;
    r2 = 0;
    r14 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0;
        r1 = 0;
    }
    return r0;
}

// 0x2d5c00: machine-generated draft
// not decompiled yet: sub_26F1F0, sub_26F318
GFUNC(0x2d5c00, u32, sub_2D5C00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_26F318(r0, r1);
    r3 = r0;
    r2 = 0;
    r14 = 0;
    r1 = t1;
    r0 = t1;
    if (t1 != 0) {
        *G<u32>(r1 + 4) = *G<u32>(r1 + 4) | 2;
        return sub_26F1F0(r3, r1, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    }
    return r0;
}

// 0x2d5c3c: machine-generated draft
// not decompiled yet: sub_26F318
GFUNC(0x2d5c3c, u32, sub_2D5C3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_26F318(r0, r1);
    r0 = t1;
    r2 = 0;
    r14 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 4);
        *G<u32>(r0 + 4) = t2 & 0xfffffffd;
        r1 = t2 & 0xfffffffd;
    }
    return r0;
}

// 0x2d5c5c: machine-generated draft
// not decompiled yet: sub_26F318
GFUNC(0x2d5c5c, u32, sub_2D5C5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_26F318(r0, r1);
    if (t1 != 0) { t2 = *G<u32>(t1 + 4); }
    t3 = ((t1 != 0) ? (((t1 == 0) ? 1 : ((t1 != 0) ? t2 : t1)) & 4) : ((t1 == 0) ? 1 : ((t1 != 0) ? t2 : t1)));
    return ((t1 != 0) ? (t3 >> 2) : t3);
}

// 0x2d5c7c: machine-generated draft
GFUNC(0x2d5c7c, u32, sub_2D5C7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t2{}, t5{}, t6{}, t9{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(t1 + 0xcc);
    r0 = t2;
    r4 = t1;
    r5 = r1;
    if (t2 != 0) {
        t5 = vcallx(r0, 3, r5, *G<u32>(*G<u32>(r0) + 0xc), r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t5;
        r3 = 0;
        r14 = 0;
    }
    t6 = *G<u32>(r4 + 0xd4);
    r0 = t6;
    if (t6 != 0) {
        t9 = vcall(r0, 3, r5, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r1 = 0;
        r2 = 0;
        r0 = t9;
        r3 = 0;
        r14 = 0;
    }
    t10 = *G<u32>(r4 + 0xd8);
    r0 = t10;
    if (t10 != 0) {
        return vcall(r0, 3, r5, 0, r3);
    }
    return r0;
}

// 0x2d5c84: machine-generated draft
GFUNC(0x2d5c84, u32, sub_2D5C84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t4{}, t5{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0xcc);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 3, r5, *G<u32>(*G<u32>(r0) + 0xc), r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u32>(r4 + 0xd4);
    r0 = t5;
    if (t5 != 0) {
        t8 = vcall(r0, 3, r5, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r1 = 0;
        r2 = 0;
        r0 = t8;
        r3 = 0;
        r14 = 0;
    }
    t9 = *G<u32>(r4 + 0xd8);
    r0 = t9;
    if (t9 != 0) {
        return vcall(r0, 3, r5, 0, r3);
    }
    return r0;
}

// 0x2d5cec: machine-generated draft
GFUNC(0x2d5cec, u32, sub_2D5CEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{}, t6{}, t8{};
    *G<u32>(r0 + 0x8c) = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    *G<u32>(r0 + 0x90) = t2;
    *G<u32>(r0 + 0x94) = *G<u32>(r1 + 8);
    t4 = *G<u32>(r0 + 0x80);
    r3 = t2;
    r1 = t4;
    if (t4 != 0) {
        *G<u32>(r1 + 0x1c) = *G<u32>(r0 + 0x8c);
        t6 = *G<u32>(r0 + 0x90);
        *G<u32>(r1 + 0x20) = t6;
        *G<u32>(r1 + 0x24) = *G<u32>(r0 + 0x94);
        t8 = *G<u16>(r1);
        *G<u16>(r1) = t8 | 0x20;
        r3 = t6;
        r0 = t8 | 0x20;
    }
    return r0;
}

// 0x2d5d38: machine-generated draft
// not decompiled yet: sub_274860, sub_2E8AA4, sub_2EC658, sub_2FA37C, sub_309A20, sub_3FDD18
GFUNC(0x2d5d38, u32, sub_2D5D38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f4{}, f5{}, f6{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t15{}, t16{}, t18{}, t20{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t46{}, t47{}, t48{}, t5{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t8{};
    float t29{}, t30{}, t31{}, t34{}, t71{}, t72{}, t73{}, t74{};
    bool cnd_2d5ed8{}, cnd_2d6118{};
    const Frame fr(144);   // 144 bytes of locals
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x3c));
    if (t3 > r0) { *G<u32>(t1 + 0x44) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0x4c) = ((t3 > r0) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0x38, ((t3 <= r0) ? 0xffffffff : r0));
    t5 = xr.r1;
    *G<u32>(t1 + 0x48) = t4;
    t6 = *G<u32>(t4 + 4);
    r6 = r2;
    r7 = r1;
    r5 = t1 + 0x38;
    r0 = t6;
    r14 = 0;
    r4 = t4;
    r1 = t5;
    r2 = 0;
    if (t6 == 0) goto L_2d610c;
    *G<u8>(fr + 0x4c) = 0;
    *G<u8>(fr + 0x4d) = 2;
    *G<u8>(fr + 0x4e) = 0;
    *G<u32>(fr + 0x44) = 0;
    *G<u32>(fr + 0x48) = 0;
    *G<u8>(fr + 0x4f) = 0;
    *G<u32>(fr + 0x40) = 0xa;
    *G<u32>(fr + 0x50) = 0;
    *G<u32>(fr + 0x44) = *G<u32>(r4);
    t8 = *G<u32>(r4 + 4);
    *G<u8>(fr + 0x4e) = r6;
    *G<u32>(fr + 0x50) = 2;
    *G<u32>(fr + 0x48) = t8;
    t10 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0x40, 0, 0, f0, f1, 0, 0, f2, f3);
    t11 = *G<u32>(t10 + 0x10);
    *G<u32>(t11 + 0x4c) = *G<u32>(t11 + 0x4c) | 0x1000;
    t15 = vcall(t10, 3, 0);
    t74 = xr.s3;
    t73 = xr.s2;
    t72 = xr.s1;
    t71 = xr.s0;
    t16 = *G<u32>(r4 + 8);
    r8 = 0;
    r9 = 2;
    r0 = t16;
    r10 = 0x540898;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t71;
    f1 = t72;
    f2 = t73;
    f3 = t74;
    r5 = t10;
    if (t16 != 0) {
        *G<u32>(fr + 0x40) = r8;
        *G<u32>(fr + 0x44) = *G<u32>(r4);
        t18 = *G<u32>(r4 + 8);
        *G<u8>(fr + 0x4c) = r8;
        *G<u8>(fr + 0x4d) = 9;
        *G<u32>(fr + 0x48) = t18;
        *G<u8>(fr + 0x4e) = r6;
        *G<u32>(fr + 0x50) = r9;
        t20 = (u32)sub_2EC658(*G<u32>(r10), fr + 0x40, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r5 + 0x78) = *G<u32>(t20 + 8);
        t23 = *G<u32>(*G<u32>(t20 + 0x10) + 0x50);
        t25 = (u32)sub_2FA37C(*G<u32>(r5 + 0x10), t23, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t25;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t26 = (u32)(s32)*G<s16>(r4 + 0x22);
    t27 = (u32)(s32)*G<s16>(r4 + 0x26);
    t28 = (u32)(s32)*G<s16>(r4 + 0x24);
    t29 = *G<float>(r4 + 0x14);
    t30 = *G<float>(r4 + 0x18);
    t31 = *G<float>(r4 + 0x1c);
    t32 = *G<u16>(r4 + 0x28);
    t33 = *G<u8>(r4 + 0x2a);
    t34 = *G<float>(r4 + 0x10);
    r0 = t33 & 0x10;
    r2 = t27;
    r1 = t33;
    f2 = (float)(s32)t27;
    f0 = (float)t32;
    f1 = (float)(s32)t28;
    f4 = t29;
    f5 = t30;
    f6 = t31;
    f3 = (float)(s32)t26;
    f17 = t29 * 0.01745329238474369f;
    f18 = t30 * 0.01745329238474369f;
    f19 = t31 * 0.01745329238474369f;
    f16 = t34;
    r6 = (t33 & 0x10) >> 4;
    if (r7 != 0) {
        t35 = *G<u8>(r4 + 0x2b);
        r0 = t35;
        if ((t35 & 7) != 0) {
            cnd_2d5ed8 = (r0 & 7) == 1;
            r0 = r0 & 7;
            r1 = 0;
            if (!(cnd_2d5ed8)) {
                r1 = ((r0 == 2) ? 1 : r1);
                if (r0 != 2) {
                    r1 = ((r0 == 3) ? 2 : r1);
                    if (r0 != 3) {
                        r1 = ((r0 == 4) ? 3 : r1);
                    }
                }
            }
            *G<u32>(fr + 0) = fr + 0x30;
            *G<u32>(fr + 4) = fr + 0x34;
            t36 = (u32)sub_274860(r7, r1, fr + 0x28, fr + 0x2c, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t37 = (u32)(s32)*G<s16>(fr + 0x28);
            t38 = (u32)(s32)*G<s16>(fr + 0x2c);
            t39 = (u32)(s32)*G<s16>(fr + 0x30);
            t40 = (u32)(s32)*G<s16>(fr + 0x34);
            r2 = t38;
            r0 = t39;
            r3 = t37;
            r1 = t40;
            r14 = 0;
            f0 = (float)(s32)t40;
            f1 = (float)(s32)t38;
            f2 = (float)(s32)t39;
            f3 = (float)(s32)t37;
        }
        t41 = *G<u8>(r4 + 0x2b);
        r0 = t41;
        if ((t41 & 0x40) != 0) {
            t42 = *G<u8>(r7 + 0x5c);
            r0 = (t42 << 0x1a) >> 0x1c;
            f4 = ((((t42 << 0x1a) >> 0x1c) == 0) ? 1.2999999523162842f : f4);
            if (((t42 << 0x1a) >> 0x1c) != 0) {
                f4 = ((r0 == 1) ? 2.200000047683716f : f4);
                if (r0 != 1) {
                    f4 = ((r0 == 2) ? 3.0f : f4);
                    if (r0 != 2) {
                        f4 = ((r0 == 3) ? 4.0f : f4);
                        if (r0 != 3) goto L_2d5f9c;
                    }
                }
            }
            f16 = f16 * f4;
        }
    }
L_2d5f9c:
    *G<float>(r5 + 0x8c) = f3;
    *G<float>(r5 + 0x90) = f1;
    *G<float>(r5 + 0x94) = f2;
    t43 = *G<u32>(r5 + 0x80);
    r0 = r5 + 0x90;
    r1 = t43;
    if (t43 != 0) {
        *G<u32>(r1 + 0x1c) = *G<u32>(r5 + 0x8c);
        *G<u32>(r1 + 0x20) = *G<u32>(r5 + 0x90);
        t46 = *G<u32>(r5 + 0x94);
        *G<u32>(r1 + 0x24) = t46;
        t47 = *G<u16>(r1);
        *G<u16>(r1) = t47 | 0x20;
        r2 = t46;
        r0 = r1;
        r1 = t47 | 0x20;
    }
    *G<float>(r5 + 0x98) = f17;
    *G<float>(r5 + 0x9c) = f18;
    *G<float>(r5 + 0xa0) = f19;
    t48 = *G<u32>(r5 + 0x80);
    r1 = r5 + 0x98;
    r0 = t48;
    if (t48 != 0) {
        *G<u32>(r0 + 0x28) = *G<u32>(r5 + 0x98);
        *G<u32>(r0 + 0x2c) = *G<u32>(r5 + 0x9c);
        *G<u32>(r0 + 0x30) = *G<u32>(r5 + 0xa0);
        t52 = *G<u16>(r0);
        *G<u16>(r0) = t52 | 0x40;
        r2 = t52 | 0x40;
        r1 = r0;
        r0 = t52;
    }
    *G<float>(r5 + 0xa4) = f16;
    t53 = *G<u32>(r5 + 0x80);
    r0 = t53;
    if (t53 != 0) {
        *G<float>(r0 + 0x34) = f16;
        *G<float>(r0 + 0x38) = f16;
        *G<float>(r0 + 0x3c) = f16;
        t54 = *G<u16>(r0);
        *G<u16>(r0) = t54 | 0x80;
        r1 = r0;
        r2 = t54 | 0x80;
        r0 = t54;
    }
    *G<u8>(r5 + 0x89) = r6;
    *G<u16>(r5 + 0x8a) = ftou(f0);
    *G<u16>(fr + 0xc) = r8;
    r1 = 0;
    r6 = 0;
    r0 = ftou(f0);
    f0 = u2f(ftou(f0));
    if (r7 == 0) goto L_2d60f4;
    t55 = *G<u8>(r4 + 0x2a);
    r0 = t55;
    if ((t55 & 0x40) != 0) {
        t56 = *G<u16>(r7 + 4);
        if (t56 == 2) { t57 = *G<u32>(r7 + 0x98); }
        r0 = t56;
        r7 = ((t56 == 2) ? t57 : r7);
    }
    t58 = *G<u32>(r4 + 0xc);
    r1 = t58;
    if (t58 != 0) {
        t60 = (u32)sub_2E8AA4(*G<u32>(r7 + 0x10), r1, fr + 0xc, r3, f0, f1, 0, 0, f2, f3);
        t61 = xr.r1;
        r0 = t60;
        r2 = 0;
        r1 = t61;
        r3 = 0;
        r14 = 0;
    }
    t62 = *G<u8>(r4 + 0x2a);
    t63 = *G<u8>(r4 + 0x2c);
    t64 = (((t62 & 4) != 0) ? ((((t62 & 2) != 0) ? 4 : r6) | 2) : (((t62 & 2) != 0) ? 4 : r6));
    r1 = t62;
    r0 = t63;
    r6 = (((t62 & 8) != 0) ? (t64 | 1) : t64);
    if (t63 == 0) goto L_2d6118;
    *G<u16>(r5 + 0x8a) = ((r0 > 0x64) ? 0x64 : r0);
    r0 = ((r0 > 0x64) ? 0x64 : r0);
    r1 = 1;
L_2d60d4:
    t65 = *G<u8>(r4 + 0x2b);
    t66 = *G<u8>(r4 + 0x2a);
    t67 = (((t66 & 0x20) != 0) ? ((((t65 & 0x10) != 0) ? (r1 | 0x80) : r1) | 0x40) : (((t65 & 0x10) != 0) ? (r1 | 0x80) : r1));
    r0 = t65;
    r2 = t66;
    r1 = (((t65 & 8) != 0) ? (t67 | 0x20) : t67);
L_2d60f4:
    t68 = *G<u16>(fr + 0xc);
    *G<u32>(fr + 0) = r6;
    t69 = (u32)sub_3FDD18(r5, r1, r7, t68, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r0 = r5;
    r1 = 0;
    r14 = 0;
L_2d610c:
    return r0;
L_2d6118:
    cnd_2d6118 = (r1 & 0x80) != 0;
    r1 = (((r1 & 0x80) != 0) ? 3 : r1);
    if (cnd_2d6118) goto L_2d60d4;
    t70 = *G<u8>(r4 + 0x2b);
    r0 = t70;
    r1 = (((t70 & 0x20) != 0) ? 4 : r1);
    if ((t70 & 0x20) != 0) goto L_2d60d4;
    r1 = (((r6 & 2) != 0) ? 6 : r1);
    if ((r6 & 2) != 0) goto L_2d60d4;
    r1 = (((r6 & 1) == 0) ? 2 : (((r6 & 1) != 0) ? 5 : r1));
    goto L_2d60d4;
}

// 0x2d616c: machine-generated draft
// not decompiled yet: sub_26D568, sub_2C7834, sub_2F9F08, sub_318A78
GFUNC(0x2d616c, u32, sub_2D616C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    float t8{};
    t1 = *G<u32>(r0 + 0x80);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_2C7834(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t3 = (u32)sub_26D568(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = (u32)sub_2F9F08(*G<u32>(r4 + 0x10), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t6 = (u32)sub_318A78(r4, 0, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = xr.s1;
    return vcallx(r4, 3, 1, 0, 0, 0.0f, t8);
}

// 0x2d61d4: machine-generated draft
GFUNC(0x2d61d4, u32, sub_2D61D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    bool cnd_2d61fc{};
    r2 = 0;
L_2d61d8:
    t1 = *G<u32>(r0 + (r2 << 4));
    r3 = t1;
    if (t1 == r1) {
        *G<u32>(r0 + (r2 << 4)) = 0;
        *G<u32>((r0 + (r2 << 4)) + 4) = 0;
        *G<u32>((r0 + (r2 << 4)) + 8) = 0;
        *G<u8>((r0 + (r2 << 4)) + 0xc) = 0;
        return r0 + (r2 << 4);
    }
    cnd_2d61fc = (s32)(r2 + 1) < (s32)0xa;
    r2 = r2 + 1;
    if (cnd_2d61fc) goto L_2d61d8;
    return r0;
}

// 0x2d620c: machine-generated draft
EXTRA_RESULTS(0x2d620c, 2)
GFUNC(0x2d620c, u32, sub_2D620C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    if (r1 != 0) { t1 = *G<u32>(r0 + 0xd4); }
    if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t1 : r12); }
    r12 = ((r1 != 0) ? t1 : r12);
    if (r2 != 0) {
        t2 = (u32)(s32)*G<s8>(r0 + 0xd2);
        t3 = *G<u32>((r0 + (t2 << 2)) + 0xd8);
        *G<u32>(r2) = t3;
        *G<float>(r2) = (((s32)t3 > (s32)0x3f800000) ? 1.0f : (((s32)t3 <= (s32)0x3f800000) ? u2f(t3) : f0));
        r1 = t3;
        f0 = (((s32)t3 > (s32)0x3f800000) ? 1.0f : (((s32)t3 <= (s32)0x3f800000) ? u2f(t3) : f0));
    }
    if (r3 != 0) { t4 = *G<u8>(r0 + 0xd2); }
    if (r3 != 0) { *G<u8>(r3) = ((r3 != 0) ? t4 : r0); }
    return (xr.r1 = r1, ((r3 != 0) ? t4 : r0));
}

// 0x2d6254: machine-generated draft
// not decompiled yet: sub_2D620C
EXTRA_RESULTS(0x2d6254, 2)
GFUNC(0x2d6254, u32, sub_2D6254, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(0x540af8);
    if (t1 == 0xbf800000) { t3 = *G<u32>(t2 + 0xd4); }
    if (t1 == 0xbf800000) { *G<u32>(r0 + 0x14) = ((t1 == 0xbf800000) ? t3 : t1); }
    t4 = *G<u32>(r0 + 0x18);
    r4 = r0;
    r1 = t4;
    r5 = 0xbf800000;
    r0 = t2;
    if (t4 == 0xbf800000) {
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 0) = 0.0f;
        t5 = (u32)sub_2D620C(r0, fr + 4, fr + 0, 0, 0.0f);
        t6 = xr.r1;
        t7 = *G<u32>(fr + 0);
        *G<u32>(r4 + 0x18) = t7;
        r3 = 0;
        r2 = fr + 0;
        r1 = t6;
        r0 = t7;
        r14 = 0;
    }
    t8 = *G<u32>(r4 + 0x1c);
    r0 = t8;
    if (t8 == r5) {
        t9 = *G<u32>(r4 + 4);
        t10 = *G<float>(t9 + 0x28);
        t11 = *G<float>(t9 + 0x2c);
        t12 = *G<float>(t9 + 0x24);
        t13 = *G<float>(t9 + 0x30);
        t14 = *G<float>(t9 + 0x1c);
        t15 = *G<float>(t9 + 0x20);
        t16 = (((t14 - t10) * (t14 - t10)) + (t15 - t11) * (t15 - t11)) + (t12 - t13) * (t12 - t13);
        *G<float>(r4 + 0x1c) = sqrtf(t16);
        r0 = t9;
        r1 = t9 + 0x1c;
        f5 = t10;
        f4 = t11;
        f0 = sqrtf(t16);
        f3 = t13;
        f1 = t16;
        f2 = t15 - t11;
    }
    return (xr.r1 = r1, r0);
}

// 0x2d6308: machine-generated draft
// not decompiled yet: sub_12C770, sub_2EBF2C, sub_2F4060, sub_30C61C, sub_314FE8, sub_31B9F4, sub_31C880, sub_321408
GFUNC(0x2d6308, u32, sub_2D6308, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f16{}, f17{}, f18{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t19{}, t2{}, t20{}, t23{}, t3{}, t31{}, t34{}, t35{}, t4{}, t6{}, t7{}, t8{};
    float t15{}, t16{}, t17{}, t18{}, t21{}, t22{}, t24{}, t5{};
    const Frame fr(256);   // 256 bytes of locals
    t2 = (u32)sub_2F4060(*G<u32>(0x540ce8), 0);
    t3 = *G<u32>(0x5b1e6c);
    r5 = r0;
    r6 = r2;
    r1 = t3;
    r14 = 0;
    f17 = 1.0f;
    f16 = 0.0f;
    r4 = t2 + 4;
    r0 = t2;
    r2 = 0;
    if ((t3 & 1) == 0) {
        t4 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
        t5 = xr.s0;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t5;
        if (t4 != 0) {
            *G<float>(0x60ae8c) = f17;
            *G<float>(0x60ae90) = f16;
            *G<float>(0x60ae94) = f16;
            *G<float>(0x60ae98) = f16;
            *G<float>(0x60ae9c) = f16;
            *G<float>(0x60aea0) = f17;
            *G<float>(0x60aea4) = f16;
            *G<float>(0x60aea8) = f16;
            *G<float>(0x60aeac) = f16;
            *G<float>(0x60aeb0) = f16;
            *G<float>(0x60aeb4) = f17;
            *G<float>(0x60aeb8) = f16;
            r0 = 0x5b1e6c;
            r1 = 0x60aeb0;
        }
    }
    t6 = (u32)sub_31C880(fr + 0x10, 0x60ae8c);
    t7 = (u32)sub_12C770(fr + 0x78, 0x5a, 0, r3, f16);
    t8 = (u32)sub_314FE8(fr + 0x10, fr + 0x10, fr + 0x78);
    t10 = (u32)sub_12C770(fr + 0xa8, 0x58, 0, 0, *G<float>(0x4f1f50) * -0.01745329238474369f);
    t11 = (u32)sub_314FE8(fr + 0x10, fr + 0x10, fr + 0xa8);
    t12 = *G<u32>(0x4f1f54);
    *G<float>(fr + 0x6c) = f16;
    *G<float>(fr + 0x70) = f16;
    *G<u32>(fr + 0x74) = t12;
    t13 = (u32)sub_30C61C(fr + 0x10, fr + 0x6c, fr + 0x6c);
    t14 = *G<u32>(r6 + 0x10);
    t15 = *G<float>(t14 + 0x14);
    *G<float>(fr + 4) = t15;
    t16 = *G<float>(t14 + 0x18);
    *G<float>(fr + 8) = t16;
    t17 = *G<float>(t14 + 0x1c);
    *G<float>(fr + 0xc) = t17;
    t18 = *G<float>(0x4f1f58);
    *G<float>(fr + 8) = t16 + t18;
    *G<float>(fr + 0x48) = t15;
    *G<float>(fr + 0x4c) = t16 + t18;
    *G<float>(fr + 0x50) = t17;
    t19 = (u32)sub_30C61C(r4 + 0x80, fr + 0x48, fr + 0x48);
    t20 = (u32)sub_2EBF2C(r4 + 0x40, fr + 0x48);
    t21 = *G<float>(fr + 0x48);
    t22 = *G<float>(fr + 0x4c);
    t23 = !(fabsf(t21) < 0.10000000149011612f) || (!(fabsf(t21) < 0.10000000149011612f) || !(fabsf(t22) < 0.10000000149011612f));
    r1 = fr + 0x48;
    r0 = t20;
    r2 = 0;
    r14 = 0;
    f0 = fabsf(t21);
    f1 = fabsf(t22);
    r3 = 0;
    r7 = 0x4f1f50;
    f18 = 0.10000000149011612f;
    if (t23 == 0) {
        t24 = (!(f16 >= ((f0 * f0) + f1 * f1)) ? sqrtf(((f0 * f0) + f1 * f1)) : f16);
        f0 = (f0 * f0) + f1 * f1;
        f16 = t24;
        if (t24 < f18) {
            f1 = f16 / f18;
            f0 = (f16 / f18) * f17;
            r0 = f2u(((f16 / f18) * f17));
            if ((s32)f2u(((f16 / f18) * f17)) < (s32)0x3f800000) {
                *G<float>(fr + 0x54) = *G<float>(fr + 4) * f0;
                *G<float>(fr + 0x58) = *G<float>(fr + 8) * f0;
                *G<float>(fr + 0x5c) = *G<float>(fr + 0xc) * f0;
                *G<float>(fr + 0x60) = *G<float>(r4 + 0x28) * (f17 - f0);
                *G<float>(fr + 0x64) = *G<float>(r4 + 0x2c) * (f17 - f0);
                *G<float>(fr + 0x68) = *G<float>(r4 + 0x30) * (f17 - f0);
                t31 = (u32)sub_31B9F4(fr + 0x54, fr + 0x60, fr + 0x48);
                *G<u32>(fr + 4) = *G<u32>(fr + 0x48);
                *G<u32>(fr + 8) = *G<u32>(fr + 0x4c);
                t34 = *G<u32>(fr + 0x50);
                *G<u32>(fr + 0xc) = t34;
                r2 = fr + 0x48;
                r0 = t34;
                r1 = fr + 0x60;
                r14 = 0;
            }
        }
    }
    t35 = (u32)sub_31B9F4(fr + 4, fr + 0x6c, r5);
    return t35;
}

// 0x2d656c: machine-generated draft
GFUNC(0x2d656c, u32, sub_2D656C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{};
    float f3{};
    u32 t1{}, t2{};
    const Frame fr(16, 8);   // 8 bytes of locals, 2 stack arguments
    *G<u32>(fr + 8) = a4;
    *G<u32>(fr + 12) = a5;
    t1 = *G<u32>(fr + 8);
    t2 = *G<u32>(fr + 0xc);
    f3 = 0.0f;
    r4 = t1;
    r5 = t2;
    if (f0 == 0.0f) {
        *G<u32>(r3) = *G<u32>(r2);
        *G<u32>(r3 + 4) = *G<u32>(r2 + 4);
        *G<u32>(r3 + 8) = *G<u32>(r2 + 8);
        return 0;
    }
    *G<u32>(r0 + 4) = 1;
    *G<float>(r0 + 8) = *G<float>(r1);
    *G<float>(r0 + 0xc) = *G<float>(r1 + 4);
    *G<u32>(r0 + 0x10) = *G<u32>(r1 + 8);
    *G<u32>(r0 + 0x14) = *G<u32>(r2);
    *G<u32>(r0 + 0x18) = *G<u32>(r2 + 4);
    *G<u32>(r0 + 0x1c) = *G<u32>(r2 + 8);
    *G<float>(r0 + 0x24) = f0;
    *G<float>(r0 + 0x28) = f1 - f2;
    *G<float>(r0 + 0x2c) = f2;
    *G<u8>(r0 + 0x30) = r4;
    *G<u32>(r0 + 0x20) = r3;
    *G<u8>(r0 + 0x31) = r5;
    return 1;
}

// 0x2d6608: machine-generated draft
// not decompiled yet: sub_2D6254, sub_3154A4, sub_31B9F4
EXTRA_RESULTS(0x2d6608, 2)
GFUNC(0x2d6608, u32, sub_2D6608, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{};
    u32 t1{}, t10{}, t11{}, t17{}, t20{}, t3{}, t31{}, t32{}, t33{}, t34{}, t7{}, t8{};
    float t12{}, t13{}, t14{}, t15{}, t16{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t35{}, t36{}, t9{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = (u32)sub_2D6254(r0);
    t3 = *G<u32>(r0 + 4);
    *G<u32>(fr + 0x14) = *G<u32>(t3 + 0x1c);
    *G<u32>(fr + 0x18) = *G<u32>(t3 + 0x20);
    *G<u32>(fr + 0x1c) = *G<u32>(t3 + 0x24);
    t7 = *G<u32>(r0 + 4);
    t8 = *G<u32>(t7 + 0x28);
    *G<u32>(fr + 0) = t8;
    t9 = *G<float>(t7 + 0x2c);
    *G<float>(fr + 4) = t9;
    t10 = *G<u32>(t7 + 0x30);
    *G<u32>(fr + 8) = t10;
    r4 = r0;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t9;
    f1 = 0.0f;
    r0 = t10;
    if (t9 < 0.0f) {
        t11 = (u32)sub_3154A4(fr + 0, fr + 0x14, fr + 0x20);
        t12 = *G<float>(fr + 4);
        t13 = *G<float>(fr + 0x18);
        t14 = *G<float>(fr + 0x20);
        t15 = *G<float>(fr + 0x24);
        t16 = *G<float>(fr + 0x28);
        *G<float>(fr + 0x2c) = t14 * (-t13 / (t12 - t13));
        *G<float>(fr + 0x30) = t15 * (-t13 / (t12 - t13));
        *G<float>(fr + 0x34) = t16 * (-t13 / (t12 - t13));
        *G<float>(fr + 0x20) = t14 * (-t13 / (t12 - t13));
        *G<float>(fr + 0x24) = t15 * (-t13 / (t12 - t13));
        *G<float>(fr + 0x28) = t16 * (-t13 / (t12 - t13));
        t17 = (u32)sub_31B9F4(fr + 0x14, fr + 0x20, fr + 0x2c);
        *G<u32>(fr + 0) = *G<u32>(fr + 0x2c);
        *G<u32>(fr + 4) = *G<u32>(fr + 0x30);
        t20 = *G<u32>(fr + 0x34);
        *G<u32>(fr + 8) = t20;
        r2 = fr + 0x2c;
        r0 = t20;
        r1 = fr + 0x20;
        r14 = 0;
        f2 = t15 * (-t13 / (t12 - t13));
        f3 = t16;
    }
    t21 = *G<float>(fr + 0x14);
    t22 = *G<float>(fr + 0);
    t23 = *G<float>(fr + 4);
    t24 = *G<float>(fr + 0x18);
    t25 = *G<float>(fr + 0x1c);
    t26 = *G<float>(r4 + 0x1c);
    t27 = (((t22 - t21) * (t22 - t21)) + (t23 - t24) * (t23 - t24)) + (u2f(r0) - t25) * (u2f(r0) - t25);
    f5 = t21;
    r1 = fr + 0x18;
    f1 = t27;
    f2 = t26;
    f0 = sqrtf(t27);
    r5 = 0x540af8;
    f3 = t24;
    f4 = t25;
    if (!(t26 > sqrtf(t27))) goto L_2d6760;
    t28 = *G<float>(r4 + 0x20);
    t29 = *G<float>(r4 + 0x14);
    t30 = fselect((t29 < ((f0 / f2) * (t29 * t28))), t29, ((f0 / f2) * (t29 * t28)));
    f1 = f0 / f2;
    f16 = t30;
    f2 = t29 * t28;
    f0 = t29;
L_2d6744:
    t31 = (u32)sub_2D6254(r4);
    t32 = xr.r1;
    t33 = *G<u32>(r5);
    *G<float>(t33 + 0xd4) = f16;
    return (xr.r1 = t32, t33);
L_2d6760:
    t34 = *G<u32>(r5);
    t35 = *G<float>(r4 + 0x14);
    t36 = *G<float>(t34 + 0xd4);
    r0 = t34;
    f16 = t35;
    f0 = t36;
    if (t36 != t35) goto L_2d6744;
    return (xr.r1 = r1, r0);
}

// 0x2d678c: machine-generated draft
GFUNC(0x2d678c, u32, sub_2D678C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u16>(r0 + 0x14);
    r1 = 0x2001;
    r2 = t1;
    r0 = ((t1 == 0x2001) ? (r0 + 0x14) : r0);
    if (t1 != 0x2001) {
        t2 = *G<u16>(r0 + 0x20);
        r2 = t2;
        r0 = ((t2 == r1) ? (r0 + 0x20) : r0);
        if (t2 != r1) {
            t3 = *G<u16>(r0 + 0x2c);
            r2 = t3;
            r0 = ((t3 != r1) ? 0 : ((t3 == r1) ? (r0 + 0x2c) : r0));
        }
    }
    return *G<u32>(r0 + 8);
}

// 0x2d67cc: machine-generated draft
// not decompiled yet: sub_2FF48C
GFUNC(0x2d67cc, u32, sub_2D67CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    const Frame fr(24);   // 24 bytes of locals
    if (r1 >= 0xbc) return r0;
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    *G<u32>(fr + 12) = r3;
    t2 = (u32)sub_2FF48C(*G<u32>(0x530640), 0x4a, r1, fr + 8);
    return t2;
}

// 0x2d67fc: machine-generated draft
GFUNC(0x2d67fc, u32, sub_2D67FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r1 + 0xb1c);
    t2 = *G<u32>(t1);
    t3 = *G<u32>(t1 + 4);
    *G<u32>(r0) = t2;
    *G<u32>(r0 + 4) = t3;
    return r0;
}

// 0x2d680c: machine-generated draft
GFUNC(0x2d680c, u32, sub_2D680C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(*G<u32>(r0 + 0xd18) + 0x283);
}

// 0x2d6818: machine-generated draft
// not decompiled yet: sub_2E6650, sub_2FE420, sub_3020CC, sub_305A58, sub_305AA8, sub_309F3C, sub_30A05C, sub_318C5C
GFUNC(0x2d6818, u32, sub_2D6818, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2d6960{};
    t1 = (u32)sub_3020CC(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t1 & 0xff;
    r4 = 0;
    if ((t1 & 0xff) > 0) {
        r9 = 0x51b3f0;
        r10 = 0x540058;
        r8 = 0x5b8668;
        r11 = 0x530640;
        f16 = 0.0f;
    L_2d684c:
        t2 = *G<u32>(r9);
        r0 = t2;
        r1 = r4;
        if (t2 != 0) {
            t3 = *G<u8>(r0 + 0x84);
            r2 = t3;
            if (t3 != 0) goto L_2d6890;
            t4 = (u32)sub_305AA8(r0, r1);
            r0 = t4;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2d68f0;
        }
        t5 = *G<u32>(r10);
        r0 = t5;
        if (t5 != 0) {
            t6 = *G<u8>(r0 + 0xbc);
            r2 = t6;
            if (t6 == 0) goto L_2d68e8;
        }
    L_2d6890:
        r7 = r4;
    L_2d6894:
        t7 = (u32)sub_309F3C(r7);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t7;
        if (t7 == 0) goto L_2d6960;
        r0 = (((s32)r4 < (s32)0) ? 0 : r4);
        if ((s32)r4 >= (s32)0) {
            r0 = ((r0 >= 0x28) ? 0x27 : r0);
        }
        t8 = *G<u32>(r8 + (r0 << 2));
        r1 = t8;
        if (t8 == 0) goto L_2d68f8;
        r0 = (((s32)r4 < (s32)0) ? 0 : r4);
        r1 = r1 - 1;
        if ((s32)r4 >= (s32)0) {
            r0 = ((r0 >= 0x28) ? 0x27 : r0);
        }
        *G<u32>(r8 + (r0 << 2)) = r1;
        goto L_2d6960;
    L_2d68e8:
        t9 = (u32)sub_305A58(r0, r1);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_2d68f0:
        r7 = r0;
        goto L_2d6894;
    L_2d68f8:
        t11 = (u32)sub_30A05C(*G<u32>(r11) + 0xba8, r7, 0, 0, f0, f1, 0, 0, f2, f3);
        t12 = (u32)(s32)*G<s16>(t11 + 0x5c);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = (((s32)t12 > (s32)0) ? 1 : r7);
        if ((s32)t12 > (s32)0) {
            t14 = (u32)sub_318C5C(*G<u32>(r6 + 0x10), 0x3e);
            r0 = t14;
            r1 = 0;
            r14 = 0;
            if (t14 != 0) {
                t15 = (u32)sub_2E6650(r6, r7);
                if (t15 != 0) { t16 = *G<u8>(r6 + 0xe5); }
                r1 = 0;
                r0 = ((t15 != 0) ? t16 : t15);
                r2 = 0;
                r14 = 0;
                if (!((t15 == 0) || (((t15 != 0) ? t16 : t15) == 6))) {
                    t17 = (u32)sub_2FE420(r6, 6, 0, 0, f16);
                    r1 = 0;
                    r0 = t17;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
    L_2d6960:
        cnd_2d6960 = ((r4 + 1) & 0xff) < r5;
        r0 = r4 + 1;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2d6960) goto L_2d684c;
    }
    return r0;
}

// 0x2d698c: machine-generated draft
// not decompiled yet: sub_157FA0, sub_1CC518, sub_2E3214, sub_2E5178, sub_2E6650, sub_2F1C54, sub_2FE420, sub_3020CC, sub_305A58, sub_305AA8, sub_309F3C, sub_30A05C, sub_318C5C
GFUNC(0x2d698c, u32, sub_2D698C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_2d6b44{}, cnd_2d6bf4{}, cnd_2d6c14{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(0x51be04);
    *G<u32>(0x51be04) = t1 - 1;
    if (!((s32)(t1 - 1) < 0)) return 0x51be00;
    r0 = 0x51be00;
    r1 = t1 - 1;
    *G<u32>(r0 + 4) = 0x78;
    t2 = (u32)sub_3020CC(1, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2F1C54(0xc);
    t4 = *G<u16>((0x49a6dc + (t3 << 2)) + 2);
    t5 = *G<u16>(0x49a6dc + (t3 << 2));
    t6 = (u32)sub_2F1C54(t2 & 0xff);
    t7 = (u32)sub_157FA0(t6);
    t9 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, t7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)(s32)*G<s16>(t9 + 0x5c);
    r1 = 0;
    r0 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t2 & 0xff;
    r4 = t5;
    r5 = t4 & 0xff;
    r6 = t6;
    r11 = 0x530640;
    r8 = t7;
    if ((s32)t10 > (s32)0) {
        *G<u32>(fr + 0) = 0;
        t11 = (u32)sub_2E5178(r8, r4, r5, 1, 1.0f, 0.0f, *G<u32>(fr + 0), 0, f2, f3);
        r0 = t11;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    r9 = 0x51b3f0;
    r10 = 0x540058;
    r4 = r6;
L_2d6a40:
    t12 = *G<u32>(r9);
    r1 = r4;
    r0 = t12;
    if (t12 != 0) {
        t13 = *G<u8>(r0 + 0x84);
        r2 = t13;
        if (t13 != 0) goto L_2d6a84;
        t14 = (u32)sub_305AA8(r0, r1);
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2d6b28;
    }
    t15 = *G<u32>(r10);
    r0 = t15;
    if (t15 != 0) {
        t16 = *G<u8>(r0 + 0xbc);
        r2 = t16;
        if (t16 == 0) goto L_2d6b20;
    }
L_2d6a84:
    r5 = r4;
L_2d6a88:
    t18 = (u32)sub_30A05C(*G<u32>(r11) + 0xba8, r5, 0, 0, f0, f1, 0, 0, f2, f3);
    t19 = (u32)(s32)*G<s16>(t18 + 0x5c);
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t19 <= (s32)0) goto L_2d6b44;
    t20 = (u32)sub_309F3C(r5);
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t20 == 0) goto L_2d6b44;
    *G<u32>(fr + 0) = 1;
    t22 = (u32)sub_318C5C(*G<u32>(r0 + 0x10), 0x3e);
    r8 = r0;
    r1 = 0;
    r14 = 0;
    r0 = t22;
    if (t22 == 0) goto L_2d6b44;
    t24 = (u32)sub_2E6650(r8, *G<u32>(fr + 0));
    r1 = 0;
    r0 = t24;
    r2 = 0;
    r14 = 0;
    if (t24 == 0) goto L_2d6b44;
    r0 = (((s32)r4 < (s32)0) ? 0 : r4);
    if ((s32)r4 >= (s32)0) {
        r0 = ((r0 >= 0x28) ? 0x27 : r0);
    }
    t25 = *G<u32>(0x5b8668 + (r0 << 2));
    r1 = 0x5b8668;
    r0 = t25;
    if (t25 != 0) goto L_2d6b44;
    goto L_2d6b30;
L_2d6b20:
    t26 = (u32)sub_305A58(r0, r1);
    r0 = t26;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2d6b28:
    r5 = r0;
    goto L_2d6a88;
L_2d6b30:
    t27 = (u32)sub_2F1C54(2);
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t27 == 0) goto L_2d6b64;
L_2d6b44:
    cnd_2d6b44 = (((s32)(r4 + 1) >= (s32)r7) ? 0 : (r4 + 1)) != r6;
    r4 = (((s32)(r4 + 1) >= (s32)r7) ? 0 : (r4 + 1));
    if (cnd_2d6b44) goto L_2d6a40;
    return r0;
L_2d6b64:
    t28 = (u32)sub_309F3C(r5);
    r7 = 0;
    r0 = t28;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t28;
    if (t28 == 0) goto L_2d6c14;
    t29 = *G<u8>(r6 + 0xe5);
    r0 = t29;
    if (t29 == 0) goto L_2d6c14;
    t30 = (u32)sub_2FE420(r6, 6, 0, 0, 0.0f);
    t31 = (u32)sub_2FE420(r6, r7, 0, 0, 0.0f);
    t32 = *G<u32>(r9);
    r1 = r5;
    f16 = 0.0f;
    r0 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t32 != 0) {
        t33 = *G<u8>(r0 + 0x84);
        r2 = t33;
        if (t33 != 0) goto L_2d6bf0;
        t34 = (u32)sub_2E3214(r0, r1);
        r0 = t34;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        goto L_2d6bf4;
    }
    t35 = *G<u32>(r10);
    r0 = t35;
    if (t35 != 0) {
        t36 = *G<u8>(r0 + 0xbc);
        r2 = t36;
        if (t36 == 0) goto L_2d6c48;
    }
L_2d6bf0:
    r0 = r5;
L_2d6bf4:
    cnd_2d6bf4 = (s32)r0 < (s32)0;
    r1 = 0;
    r0 = (((s32)r0 < (s32)0) ? 0 : r0);
    if (!(cnd_2d6bf4)) {
        r0 = ((r0 >= 0x28) ? 0x27 : r0);
    }
    *G<u32>(0x5b8668 + (r0 << 2)) = r1;
    r2 = 0x5b8668;
L_2d6c14:
    t37 = (u32)sub_2F1C54(5);
    cnd_2d6c14 = (s32)r4 < (s32)0;
    r0 = t37 + 0xa;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = (((s32)r4 < (s32)0) ? 0 : r4);
    if (!(cnd_2d6c14)) {
        r4 = ((r4 >= 0x28) ? 0x27 : r4);
    }
    *G<u32>(0x5b8668 + (r4 << 2)) = r0;
    return r0;
L_2d6c48:
    t38 = (u32)sub_1CC518(r0, r1);
    r0 = t38;
    r1 = 0;
    r14 = 0;
    goto L_2d6bf4;
}

// 0x2d6c7c: machine-generated draft
// not decompiled yet: sub_2E5178, sub_3020CC, sub_305A58, sub_305AA8, sub_309F3C, sub_30A05C, sub_3150D4, sub_3F1410
GFUNC(0x2d6c7c, u32, sub_2D6C7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_2d6dc8{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_3020CC(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t1 & 0xff;
    r4 = 0;
    r0 = t1;
    if ((t1 & 0xff) > 0) {
        r10 = 0x51b3f0;
        f17 = 1.0f;
        f16 = 0.0f;
        r11 = 0;
    L_2d6cb4:
        t2 = *G<u32>(r10);
        r0 = t2;
        r1 = r4;
        if (t2 != 0) {
            t3 = *G<u8>(r0 + 0x84);
            r2 = t3;
            if (t3 != 0) goto L_2d6cfc;
            t4 = (u32)sub_305AA8(r0, r1);
            r0 = t4;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2d6d80;
        }
        t5 = *G<u32>(0x540058);
        r0 = t5;
        if (t5 != 0) {
            t6 = *G<u8>(r0 + 0xbc);
            r2 = t6;
            if (t6 == 0) goto L_2d6d78;
        }
    L_2d6cfc:
        r7 = r4;
    L_2d6d00:
        t7 = (u32)sub_309F3C(r7);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t7;
        if (t7 == 0) goto L_2d6dc8;
        t9 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, r7, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = t9;
        if (r6 != 0) {
            t10 = (u32)sub_3F1410(r8, 0);
            r1 = 0;
            r0 = t10;
            r14 = 0;
        }
        t11 = (u32)(s32)*G<s16>(r9 + 0x5c);
        *G<u32>(fr + 0) = r11;
        f0 = f17;
        r0 = t11;
        r3 = 1;
        if ((s32)t11 <= (s32)0) goto L_2d6d88;
        t12 = (u32)sub_2E5178(r7, 1, 6, r3, f0, 0.0f, *G<u32>(fr + 0), 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t12;
        r3 = 0;
        r14 = 0;
        goto L_2d6d98;
    L_2d6d78:
        t13 = (u32)sub_305A58(r0, r1);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_2d6d80:
        r7 = r0;
        goto L_2d6d00;
    L_2d6d88:
        t14 = (u32)sub_2E5178(r7, 6, 5, r3, f0, 0.0f, *G<u32>(fr + 0), 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t14;
        r3 = 0;
        r14 = 0;
    L_2d6d98:
        *G<float>(fr + 4) = f16;
        *G<float>(fr + 8) = f16;
        *G<float>(fr + 0xc) = f16;
        t15 = (u32)sub_3150D4(r8, fr + 4, r2, r3);
        r1 = 0;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r6 != 0) {
            t16 = (u32)sub_3F1410(r8, 1);
            r1 = 0;
            r0 = t16;
            r14 = 0;
        }
    L_2d6dc8:
        cnd_2d6dc8 = ((r4 + 1) & 0xff) < r5;
        r0 = r4 + 1;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2d6dc8) goto L_2d6cb4;
    }
    *G<u32>(0x51be04) = 0x168;
    return 0x168;
}

// 0x2d6e08: machine-generated draft
// not decompiled yet: sub_2FA654, sub_2FE4DC, sub_309F3C
GFUNC(0x2d6e08, u32, sub_2D6E08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = (u32)sub_309F3C(r0);
    r5 = r1;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    r1 = 0;
    if (t1 != 0) {
        t3 = (u32)sub_2FE4DC(*G<u32>(r4 + 0x30));
        t4 = xr.r1;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r14 = 0;
        if (t3 == 0) {
            t5 = (u32)sub_2FA654(r4, r5, 0, 0, f0, f1, 0, 0, f2, f3);
            t6 = *G<u32>(r4 + 0xc);
            t7 = ((r5 == 0) ? (((r5 != 0) ? (t6 | 0x80) : t6) & 0xffffff7f) : ((r5 != 0) ? (t6 | 0x80) : t6));
            *G<u32>(r4 + 0xc) = t7;
            r1 = 0;
            r0 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x2d6e50: machine-generated draft
EXTRA_RESULTS(0x2d6e50, 2)
GFUNC(0x2d6e50, u32, sub_2D6E50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0xc);
    *G<u8>(t1 + 0xb7) = r1 | (*G<u8>(t1 + 0xb7) & 0xfe);
    t4 = *G<u32>(*G<u32>(r0 + 8) + 4);
    t5 = *G<u8>(t4 + 0x1cf);
    *G<u8>(t4 + 0x1cf) = t5 | 4;
    return (xr.r1 = t5 | 4, t4);
}

// 0x2d6e7c: machine-generated draft
// not decompiled yet: sub_2F0AB0, sub_2F48E4
GFUNC(0x2d6e7c, u32, sub_2D6E7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t5{}, t8{};
    float t6{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(0x538f04);
    r4 = 0x538f00;
    r3 = t1;
    r0 = ((t1 != 0) ? 0 : r0);
    if (t1 == 0) {
        *G<u32>(fr + 0) = r1;
        *G<u32>(fr + 4) = r2;
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0xc) = 0;
        t2 = (u32)sub_2F0AB0(2, r0, fr + 0, 0, 0.0f, f1);
        *G<u32>(r4 + 4) = t2;
        t5 = vcallx(t2, 7, 0, 0, *G<u32>(*G<u32>(t2) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t7 = xr.s1;
        t6 = xr.s0;
        t8 = (u32)sub_2F48E4(1, 2, 0, 0, t6, t7);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t5;
        r14 = 0;
        r4 = t5;
    }
    return r0;
}

// 0x2d6ef4: machine-generated draft
// not decompiled yet: sub_1B28B8, sub_1CC438, sub_303084, sub_303094
GFUNC(0x2d6ef4, u32, sub_2D6EF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t9{};
    bool cnd_2d6f5c{};
    t1 = *G<u32>(r0 + 0x2cc);
    r4 = r0;
    r2 = t1;
    r1 = 0;
L_2d6f04:
    t2 = *G<u32>((r0 + (r1 << 2)) + 0x37c);
    r3 = r0 + (r1 << 2);
    r12 = t2;
    if (t2 == r2) {
        t3 = *G<u32>(r4 + 0x50c);
        r0 = t3;
        r5 = r1 + (t3 << 5);
    } else {
        t4 = *G<u32>(r3 + 0x380);
        r3 = t4;
        if (t4 != r2) goto L_2d6f5c;
        t5 = *G<u32>(r4 + 0x50c);
        r0 = r1 + (t5 << 5);
        r5 = (r1 + (t5 << 5)) + 1;
    }
    if ((s32)r5 < (s32)0) goto L_2d6f68;
    t6 = (u32)sub_1B28B8(r4, r5, 0, 0, f0, f1, 0, 0, f2, f3);
    return sub_1CC438(*G<u32>(r4 + 0x35c), r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
L_2d6f5c:
    cnd_2d6f5c = (s32)(r1 + 2) < (s32)0x20;
    r1 = r1 + 2;
    if (cnd_2d6f5c) goto L_2d6f04;
L_2d6f68:
    t9 = (u32)sub_303094(*G<u32>(0x540a10), 0x10);
    if (t9 != 0) { t10 = (u32)sub_303084(0, t9, 0, r3, f0, f1, 0, 0, f2, f3); }
    t13 = (u32)sub_303094(*G<u32>(0x540a10), 0x11);
    if (t13 != 0) { t14 = (u32)sub_303084(0, t13, 0, r3, f0, f1, 0, 0, f2, f3); }
    t16 = *G<u32>(0x540a10);
    t17 = (u32)sub_303094(t16, 0x12);
    r0 = t17;
    r1 = t17;
    r5 = 0x540a10;
    r4 = t16;
    r2 = 0;
    r14 = 0;
    if (t17 != 0) {
        return sub_303084(0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x2d6f74: machine-generated draft
// not decompiled yet: sub_303084, sub_303094
GFUNC(0x2d6f74, u32, sub_2D6F74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t10{}, t2{}, t3{}, t6{}, t7{}, t9{};
    t2 = (u32)sub_303094(*G<u32>(0x540a10), 0x10);
    if (t2 != 0) { t3 = (u32)sub_303084(0, t2, 0, r3, f0, f1, 0, 0, f2, f3); }
    t6 = (u32)sub_303094(*G<u32>(0x540a10), 0x11);
    if (t6 != 0) { t7 = (u32)sub_303084(0, t6, 0, r3, f0, f1, 0, 0, f2, f3); }
    t9 = *G<u32>(0x540a10);
    t10 = (u32)sub_303094(t9, 0x12);
    r1 = t10;
    r5 = 0x540a10;
    r4 = t9;
    r0 = t10;
    r2 = 0;
    r14 = 0;
    if (t10 != 0) {
        return sub_303084(0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x2d6fe0: machine-generated draft
// not decompiled yet: sub_2F1C54
GFUNC(0x2d6fe0, u32, sub_2D6FE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{};
    bool cnd_2d701c{};
    *G<u32>(0x51be04) = 0x168;
    r1 = 0x51be00;
    r0 = 0x168;
    r6 = 0x5b8668;
    r5 = 0;
L_2d6ff8:
    t1 = (u32)sub_2F1C54(5);
    r4 = (((s32)r5 < (s32)0) ? 0 : r5);
    r0 = t1 + 0xa;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)r5 >= (s32)0) {
        r4 = ((r4 >= 0x28) ? 0x27 : r4);
    }
    *G<u32>(r6 + (r4 << 2)) = r0;
    cnd_2d701c = (s32)(r5 + 1) < (s32)0x28;
    r5 = r5 + 1;
    if (cnd_2d701c) goto L_2d6ff8;
    return r0;
}

// 0x2d7038: machine-generated draft
// not decompiled yet: sub_2D8FB8, sub_2E9824
GFUNC(0x2d7038, u32, sub_2D7038, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t17{}, t18{}, t19{}, t2{}, t21{}, t25{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2d708c{}, cnd_2d70c4{}, cnd_2d7120{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 0x3fc);
    if (t1 == 0) return r0;
    r2 = t1;
    t2 = *G<u32>(0x49cdcc);
    t3 = *G<u32>(0x49cdbc);
    t4 = *G<u32>(0x49cdc0);
    t5 = *G<u32>(0x49cdc4);
    t6 = *G<u32>(0x49cdc8);
    *G<u32>(fr + 0x10) = t2;
    *G<u32>(fr + 0) = t3;
    *G<u32>(fr + 4) = t4;
    *G<u32>(fr + 8) = t5;
    *G<u32>(fr + 0xc) = t6;
    t7 = *G<u16>(0x51c + r0);
    if (t7 != 0) { t8 = *G<u32>(r0 + 0x518); }
    r5 = r0;
    r9 = fr + 0;
    r4 = t2;
    r6 = 0x4c7618;
    r1 = ((t7 != 0) ? t8 : t4);
    r3 = 0;
    r12 = t6;
    r8 = 0;
    r0 = t7;
    if (t7 != 0) {
    L_2d708c:
        t9 = *G<u8>(r1);
        cnd_2d708c = r0 != 1;
        r12 = t9;
        r1 = r1 + 1;
        r3 = ((t9 != 0) ? (u32)(u16)((t9 != 0) ? (r3 + 1) : r3) : ((t9 != 0) ? (r3 + 1) : r3));
        r0 = r0 - 1;
        if (cnd_2d708c) goto L_2d708c;
        if (r3 != 0) {
            *G<u32>(r2 + 8) = 0x1b2408;
            *G<u32>(r2 + 0xc) = r5;
            *G<u32>(r2 + 0x70) = 0x34;
            r0 = 0x34;
            r1 = r2 + 8;
            r4 = 0;
        L_2d70c4:
            t10 = *G<u32>(r5 + 0x360);
            t11 = *G<u32>(r9 + (r4 << 2));
            *G<u32>(fr + 0x18) = r6;
            *G<u32>(fr + 0x20) = t10;
            *G<u32>(fr + 0x24) = r8;
            t13 = (u32)sub_2E9824(*G<u32>(t10 + 4), t11, 0, 0, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0x24) = t13;
            t17 = (u32)sub_2D8FB8(fr + 0x18, 0xff, 0, 0, 0.0f, 0.0f);
            cnd_2d70c4 = (r4 + 1) < 5;
            r0 = t17;
            r1 = 0;
            r2 = 0;
            r7 = fr + 0x18;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_2d70c4) goto L_2d70c4;
            return r0;
        }
    }
    *G<u32>(r2 + 8) = 0x1b093c;
    *G<u32>(r2 + 0xc) = r5;
    *G<u32>(r2 + 0x70) = 0x35;
    r0 = 0x35;
    r1 = r2 + 8;
    r4 = 0;
L_2d7120:
    t18 = *G<u32>(r5 + 0x360);
    t19 = *G<u32>(r9 + (r4 << 2));
    *G<u32>(fr + 0x18) = r6;
    *G<u32>(fr + 0x20) = t18;
    *G<u32>(fr + 0x24) = r8;
    t21 = (u32)sub_2E9824(*G<u32>(t18 + 4), t19, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x24) = t21;
    t25 = (u32)sub_2D8FB8(fr + 0x18, 0x80, 0, 0, 0.0f, 0.0f);
    cnd_2d7120 = (r4 + 1) < 5;
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r7 = fr + 0x18;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_2d7120) goto L_2d7120;
    return r0;
}

// 0x2d7178: machine-generated draft
// not decompiled yet: sub_30A2B0, sub_31F138
GFUNC(0x2d7178, u32, sub_2D7178, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{};
    float t3{};
    r4 = r0;
    if (r1 != 0) {
        t2 = (u32)sub_31F138(*G<u32>(0x540c78), r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t3;
    }
    return sub_30A2B0(r4);
}

// 0x2d71a4: machine-generated draft
// not decompiled yet: sub_2FF170
GFUNC(0x2d71a4, u32, sub_2D71A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{};
    float t5{};
    t1 = *G<u32>(r0);
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t3 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t4 = xr.r1;
        t5 = xr.s1;
        *G<u32>(r4) = 0;
        r0 = 0;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t5;
    }
    return r4;
}

// 0x2d71d8: machine-generated draft
GFUNC(0x2d71d8, u32, sub_2D71D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<float>(r0 + 4) = 0.0f;
    *G<u8>(r0 + 8) = 1;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u8>(r0 + 0x14) = r1;
    *G<u8>(r0 + 0x15) = 0xff;
    *G<u8>(r0 + 0x1d) = 0;
    *G<u32>(r0 + 0x20) = *G<u32>(0x5b8708);
    *G<u32>(r0 + 0x24) = *G<u32>(0x5b870c);
    *G<u32>(r0 + 0x28) = *G<u32>(0x5b8710);
    *G<float>(r0 + 0x2c) = 0.5f;
    return r0;
}

// 0x2d723c: machine-generated draft
// not decompiled yet: sub_2DA6A4
GFUNC(0x2d723c, u32, sub_2D723C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2DA6A4(r1);
    return *G<u32>(t1);
}

// 0x2d7250: machine-generated draft
// not decompiled yet: sub_3150D4
GFUNC(0x2d7250, u32, sub_2D7250, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u8>(r0 + 8) = r1;
    *G<float>(r0 + 4) = f0;
    t1 = *G<u32>(r0);
    r1 = t1;
    if (t1 != 0) {
        *G<float>(fr + 0) = 0.0f;
        *G<float>(fr + 4) = f0;
        *G<float>(fr + 8) = 0.0f;
        t3 = (u32)sub_3150D4(*G<u32>(r0), fr + 0, fr + 4, r3);
        r2 = 0;
        r1 = 0;
        r0 = t3;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2d7294: machine-generated draft
// not decompiled yet: sub_2DA6A4
GFUNC(0x2d7294, u32, sub_2D7294, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t4{};
    t1 = (u32)sub_2DA6A4(r1);
    *G<float>(r2) = (float)((*G<u32>(t1 + 8) << 8) >> 0x17) * 0.01745329238474369f;
    t4 = *G<u32>(t1 + 8);
    *G<u8>(r3) = (t4 & 0x1000000) >> 0x18;
    return (t4 & 0x1000000) >> 0x18;
}

// 0x2d72e0: machine-generated draft
GFUNC(0x2d72e0, u32, sub_2D72E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u16>(r0 + 0xc0);
    t2 = *G<u16>(r0 + 0xc2);
    t3 = *G<u32>(r0 + 0xf0);
    r2 = t1;
    r3 = t2;
    r1 = t3;
    if (t1 > t2) {
        t4 = *G<u32>(r0 + 0xec);
        if (t4 != 0) { t5 = *G<u32>(t4 + 0xa4); }
        if ((t4 != 0) && (((t4 != 0) ? t5 : t4) != 0)) { t6 = *G<u32>(((t4 != 0) ? t5 : t4) + 0x78); }
        t7 = (((t4 != 0) && (((t4 != 0) ? t5 : t4) != 0)) ? t6 : ((t4 != 0) ? t5 : t4));
        t8 = (((t4 != 0) && (((t4 != 0) ? t5 : t4) != 0)) ? (t7 - 1) : r1);
        r0 = t7;
        r1 = t8;
    }
    return r1;
}

// 0x2d7314: machine-generated draft
// not decompiled yet: sub_2E9824, sub_30B40C
GFUNC(0x2d7314, u32, sub_2D7314, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t5{};
    float t7{}, t8{};
    t1 = *G<u32>(r0 + 0x368);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_30B40C(r0, 0, r2, r3, f0, f1);
        t3 = *G<u32>(r4 + 0x35c);
        t5 = (u32)sub_2E9824(*G<u32>(t3 + 4), 0x2d735c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t7 = xr.s2;
        t8 = xr.s3;
        *G<u8>(t5 + 0xb7) = *G<u8>(t5 + 0xb7) & 0xfe;
        t10 = *G<u32>(t3 + 4);
        t11 = *G<u8>(t10 + 0x1cf);
        *G<u8>(t10 + 0x1cf) = t11 | 4;
        r0 = t10;
        r1 = t11 | 4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t7;
        f3 = t8;
        r4 = t3;
    }
    return r0;
}

// 0x2d7364: machine-generated draft
// not decompiled yet: sub_2DA62C, sub_2DA6A4
GFUNC(0x2d7364, u32, sub_2D7364, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u8>(fr + 0) = 0;
    t1 = (u32)sub_2DA62C(r1, fr + 0, 0);
    t3 = *G<u8>(fr + 0);
    t4 = (u32)sub_2DA6A4(r1);
    return (((*G<u32>(t4 + 8) & 1) == 0) ? 0 : t3);
}

// 0x2d73a0: machine-generated draft
// not decompiled yet: sub_2DA6A4
GFUNC(0x2d73a0, u32, sub_2D73A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2DA6A4(r1);
    return (*G<u32>(t1 + 8) << 0x18) >> 0x1d;
}

// 0x2d73bc: machine-generated draft
GFUNC(0x2d73bc, u32, sub_2D73BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x18) = r1;
    *G<u8>(r0 + 0x1d) = 1;
    *G<u8>(r0 + 0x1c) = r2;
    return r0;
}

// 0x2d73d0: machine-generated draft
// not decompiled yet: sub_2E95E4, sub_2E9808, sub_3175E4
GFUNC(0x2d73d0, u32, sub_2D73D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t12{}, t15{}, t17{}, t19{}, t2{}, t21{}, t22{}, t24{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t11{}, t13{}, t16{}, t23{}, t29{};
    bool cnd_2d74cc{};
    t1 = *G<u16>(r0 + 0xc0);
    r4 = r0;
    r5 = 0;
    r11 = r1;
    f18 = 0.0f;
    r10 = (((s32)t1 > (s32)0) ? 0x540af8 : r10);
    r0 = t1;
    if ((s32)t1 <= (s32)0) goto L_2d7514;
L_2d73f8:
    t2 = *G<u16>(r4 + 0xc0);
    t3 = *G<u16>(r4 + 0xc2);
    t4 = *G<u32>(r4 + 0xb8);
    t5 = *G<u32>((t4 + (r5 << 4)) + 0xc);
    t6 = (((s32)r5 >= (s32)((t2 >= t3) ? t3 : t2)) ? 0 : (((s32)r5 < (s32)((t2 >= t3) ? t3 : t2)) ? 1 : t4));
    t7 = *G<u8>(t5 + 0xb7);
    *G<u8>(t5 + 0xb7) = t6 | (t7 & 0xfe);
    t9 = *G<u32>(*G<u32>((t4 + (r5 << 4)) + 8) + 4);
    *G<u8>(t9 + 0x1cf) = *G<u8>(t9 + 0x1cf) | 4;
    t11 = *G<float>(r4 + 0xc8);
    t12 = *G<u32>(r4 + 0xb8);
    t13 = *G<float>(r4 + 0xc4);
    t15 = *G<u32>((t12 + (r5 << 4)) + 8);
    t16 = *G<float>(r4 + 0xcc);
    t17 = (u32)sub_3175E4(0, 0);
    t19 = *G<u8>(*G<u32>(t15 + 4) + 0x1ce);
    r0 = t19;
    r1 = (u32)((s32)(u32)((s32)t17 >> 0x10) >> 1);
    r2 = t17;
    r3 = t7 & 0xfe;
    f0 = t11;
    f16 = t13;
    f17 = t11 + f18;
    r6 = t12 + (r5 << 4);
    r7 = t15;
    f19 = t16;
    r14 = 0;
    r9 = (u32)((s32)t17 >> 0x10);
    r8 = (u32)((s32)(u32)(s32)(s16)t17 >> 1);
    if (t19 == 0) goto L_2d7548;
    t21 = (u32)sub_3175E4(0, 1);
    t22 = *G<u32>(r7 + 4);
    t23 = *G<float>(t22 + 0xdc);
    r0 = t22;
    r1 = r9 + (u32)((s32)(u32)((s32)t21 >> 0x10) >> 1);
    r2 = 0;
    r14 = 0;
    f0 = f16 - (float)(s32)r8;
    f2 = (float)(s32)(r9 + (u32)((s32)(u32)((s32)t21 >> 0x10) >> 1));
    f1 = (-f17 + (float)(s32)(r9 + (u32)((s32)(u32)((s32)t21 >> 0x10) >> 1))) + t23;
    f3 = t23;
L_2d74cc:
    t24 = *G<u32>(r6 + 0xc);
    *G<float>(t24 + 0x30) = f19;
    *G<float>(t24 + 0x28) = f0;
    *G<float>(t24 + 0x2c) = f1;
    *G<u8>(t24 + 0xb7) = *G<u8>(t24 + 0xb7) & 0xcf;
    t27 = *G<u32>(*G<u32>(r6 + 8) + 4);
    t28 = *G<u8>(t27 + 0x1cf);
    *G<u8>(t27 + 0x1cf) = t28 | 4;
    t29 = *G<float>(r4 + 0xbc);
    t30 = *G<u16>(r4 + 0xc0);
    cnd_2d74cc = (s32)t30 > (s32)(r5 + 1);
    r0 = t30;
    r5 = r5 + 1;
    r1 = t28 | 4;
    f0 = t29;
    f18 = t29 + f18;
    if (cnd_2d74cc) goto L_2d73f8;
L_2d7514:
    t31 = *G<u32>(r11 + 4);
    t32 = (u32)sub_2E9808(t31, t31 + 0x30, 0, r3, f0, f1, 0, 0, f2, f3);
    t33 = (u32)sub_2E95E4(r4 + 0xc, 0, 0, 1, 0.0f);
    *G<u32>(r4 + 0xf0) = 0;
    *G<u32>(r4 + 0xf4) = 0;
    return 0;
L_2d7548:
    f0 = f16 - (float)(s32)r8;
    f2 = (float)(s32)r1;
    f1 = -f17 + (float)(s32)r1;
    goto L_2d74cc;
}

// 0x2d7570: machine-generated draft
GFUNC(0x2d7570, u32, sub_2D7570, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u16>(r0 + 0xc0);
    t2 = *G<u16>(r0 + 0xc2);
    r2 = t1;
    r3 = t2;
    if (t1 > t2) goto L_2d760c;
    t3 = *G<u32>(r0 + 0xec);
    t4 = *G<u32>(t3);
    t5 = (((r1 ^ 1) == 0) ? ((((r1 ^ 1) != 0) ? (t4 & 0xffffffdf) : t4) | 0x20) : (((r1 ^ 1) != 0) ? (t4 & 0xffffffdf) : t4));
    *G<u32>(t3) = t5;
    t6 = *G<u16>(r0 + 0xc0);
    t7 = *G<u16>(r0 + 0xc2);
    r2 = t6;
    r3 = t7;
    if (t6 <= t7) {
        t8 = *G<u32>(r0 + 0xd8);
        t9 = *G<u32>(t8 + 4);
        t10 = ((r1 == 0) ? (((r1 != 0) ? (t9 & 0xfffffff7) : t9) | 8) : ((r1 != 0) ? (t9 & 0xfffffff7) : t9));
        *G<u32>(t8 + 4) = t10;
        t11 = *G<u32>(r0 + 0xdc);
        t12 = *G<u32>(t11 + 4);
        t13 = ((r1 == 0) ? (((r1 != 0) ? (t12 & 0xfffffff7) : t12) | 8) : ((r1 != 0) ? (t12 & 0xfffffff7) : t12));
        *G<u32>(t11 + 4) = t13;
        *G<u32>(*G<u32>(r0 + 0xac) + 0x6c) = ((r1 == 0) ? 0 : ((r1 != 0) ? 0x80 : t13));
        t15 = *G<u32>(r0 + 0xb0);
        t16 = ((r1 == 0) ? 0 : ((r1 != 0) ? 0x40 : ((r1 == 0) ? 0 : ((r1 != 0) ? 0x80 : t13))));
        *G<u32>(t15 + 0x6c) = t16;
        t17 = *G<u32>(r0 + 0xac);
        *G<u32>(t17 + 8) = ((r1 == 0) ? 0x1a9b04 : ((r1 != 0) ? 0x1a9664 : t16));
        *G<u32>(t17 + 0xc) = r0;
        r2 = ((r1 == 0) ? 0x1a9b04 : ((r1 != 0) ? 0x1a9664 : t16));
        r1 = t17 + 8;
    }
L_2d7608:
    return r0;
L_2d760c:
    if (r1 != 0) goto L_2d7608;
    t18 = *G<u32>(r0 + 0xec);
    *G<u32>(t18) = *G<u32>(t18) & 0xffffffdf;
    return t18;
}

// 0x2d7630: machine-generated draft
// not decompiled yet: sub_1A7EA8, sub_2E95BC, sub_321AB0
GFUNC(0x2d7630, u32, sub_2D7630, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2d781c{};
    t1 = *G<u32>(r0 + 0xd8);
    r4 = r0;
    r6 = r1;
    r3 = t1;
    r7 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(r6 + 0x330);
        r0 = t2;
        if (t2 == r3) {
            t3 = *G<u32>(r6 + 0xc);
            *G<u32>(r6 + 0xc) = t3 | 0x1000;
            r0 = t3 | 0x1000;
        } else {
            t4 = *G<u32>(r6 + 0x224);
            r0 = t4;
            r1 = r3;
            r2 = 0;
            if (t4 != 0) {
            L_2d767c:
                if (r0 != r1) {
                    t5 = *G<u32>(r0);
                    r2 = r0;
                    r0 = t5;
                    if (t5 != 0) goto L_2d767c;
                } else {
                    if (r0 != 0) {
                        t6 = *G<u32>(r0);
                        if (r2 == 0) { *G<u32>(r6 + 0x224) = t6; }
                        if (r2 != 0) { *G<u32>(r2) = t6; }
                        *G<u32>(r0) = r7;
                        r1 = t6;
                    }
                }
                if (r3 == 0) goto L_2d76d0;
            }
            t7 = (u32)sub_2E95BC(r3, 0, r2, r3, f0, f1);
            t8 = (u32)sub_321AB0(t7, 0, 0, 0);
            t9 = xr.r1;
            r0 = t8;
            r1 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_2d76d0:
        *G<u32>(r4 + 0xd8) = r7;
    }
    t10 = *G<u32>(r4 + 0xdc);
    r1 = t10;
    if (t10 != 0) {
        t11 = *G<u32>(r6 + 0x330);
        r0 = t11;
        if (t11 == r1) {
            t12 = *G<u32>(r6 + 0xc);
            *G<u32>(r6 + 0xc) = t12 | 0x1000;
            r0 = t12 | 0x1000;
        } else {
            t13 = *G<u32>(r6 + 0x224);
            r0 = t13;
            r2 = 0;
            if (t13 != 0) {
            L_2d770c:
                if (r0 != r1) {
                    t14 = *G<u32>(r0);
                    r2 = r0;
                    r0 = t14;
                    if (t14 != 0) goto L_2d770c;
                } else {
                    if (r0 != 0) {
                        t15 = *G<u32>(r0);
                        if (r2 == 0) { *G<u32>(r6 + 0x224) = t15; }
                        if (r2 != 0) { *G<u32>(r2) = t15; }
                        *G<u32>(r0) = r7;
                        r3 = t15;
                    }
                }
                if (r1 == 0) goto L_2d7760;
            }
            t16 = (u32)sub_2E95BC(r1, 0, r2, r3, f0, f1);
            t17 = (u32)sub_321AB0(t16, 0, 0, 0);
            t18 = xr.r1;
            r0 = t17;
            r1 = t18;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_2d7760:
        *G<u32>(r4 + 0xdc) = r7;
    }
    t19 = *G<u16>(r4 + 0xc0);
    t20 = *G<u8>(r4 + 0x108);
    r0 = t19 * t20;
    r1 = t20;
    r5 = 0;
    if ((s32)(t19 * t20) > (s32)0) {
    L_2d777c:
        t21 = *G<u32>(r4 + 0xe0);
        t22 = *G<u32>(t21 + (r5 << 2));
        r0 = t21;
        r3 = t22;
        if (t22 != 0) {
            t23 = *G<u32>(r6 + 0x330);
            r0 = t23;
            if (t23 == r3) {
                t24 = *G<u32>(r6 + 0xc);
                *G<u32>(r6 + 0xc) = t24 | 0x1000;
                r0 = t24;
                r1 = t24 | 0x1000;
            } else {
                t25 = *G<u32>(r6 + 0x224);
                r0 = t25;
                r1 = r3;
                r12 = r6 + 0x224;
                r2 = 0;
                if (t25 != 0) {
                L_2d77c0:
                    if (r0 != r1) {
                        t26 = *G<u32>(r0);
                        r2 = r0;
                        r0 = t26;
                        if (t26 != 0) goto L_2d77c0;
                    } else {
                        if (r0 != 0) {
                            t27 = *G<u32>(r0);
                            if (r2 == 0) { *G<u32>(r12) = t27; }
                            if (r2 != 0) { *G<u32>(r2) = t27; }
                            *G<u32>(r0) = r7;
                            r1 = t27;
                        }
                    }
                    if (r3 == 0) goto L_2d7814;
                }
                t28 = (u32)sub_2E95BC(r3, 0, r2, r3, f0, f1);
                t29 = (u32)sub_321AB0(t28, 0, 0, 0);
                t30 = xr.r1;
                r0 = t29;
                r1 = t30;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        L_2d7814:
            t31 = *G<u32>(r4 + 0xe0);
            *G<u32>(t31 + (r5 << 2)) = r7;
            r0 = t31;
        }
        t32 = *G<u16>(r4 + 0xc0);
        t33 = *G<u8>(r4 + 0x108);
        cnd_2d781c = (s32)(t32 * t33) > (s32)(r5 + 1);
        r0 = t32 * t33;
        r1 = t33;
        r5 = r5 + 1;
        if (cnd_2d781c) goto L_2d777c;
    }
    t34 = *G<u16>(r4 + 0xc0);
    t35 = *G<u16>(r4 + 0xc2);
    r0 = t34;
    r1 = t35;
    if (t34 <= t35) {
        return sub_1A7EA8(r4 + 0xc, r6, 0, r3, f0, f1);
    }
    return r0;
}

// 0x2d7858: machine-generated draft
// not decompiled yet: sub_2E9824, sub_3175E4, sub_31C880
GFUNC(0x2d7858, u32, sub_2D7858, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t10{}, t15{}, t17{}, t19{}, t20{}, t24{}, t26{}, t3{};
    float t11{}, t12{}, t13{}, t21{}, t22{}, t23{}, t25{}, t27{};
    const Frame fr(96);   // 96 bytes of locals
    *G<u8>(r0 + 8) = *G<u8>(r0 + 8) & 0xfffffffc;
    *G<u32>(r0) = 0x4c7b90;
    *G<u32>(r0 + 0xc) = r1;
    *G<u32>(r0 + 0x10) = r2;
    r4 = r0;
    r0 = r0 + 0xc;
    if (r2 == 0) goto L_2d79b0;
    t3 = (u32)sub_2E9824(*G<u32>(r2 + 4), r3, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0x14) = *G<u32>(*G<u32>(*G<u32>(0x540ae0)) + 0x10);
    t10 = (u32)sub_31C880(fr + 0, t3 + 0x80);
    t11 = *G<float>(fr + 0xc);
    t12 = *G<float>(fr + 0x1c);
    t13 = *G<float>(fr + 0x2c);
    t15 = (u32)sub_3175E4(0, 0);
    t17 = *G<u8>(*G<u32>(r2 + 4) + 0x1ce);
    r0 = (u32)((s32)(u32)((s32)t15 >> 0x10) >> 1);
    r6 = r2;
    r1 = t17;
    r3 = 0;
    r14 = 0;
    r8 = t3;
    r5 = r4 + 0x18;
    r10 = 0x540af8;
    f16 = t11;
    f17 = t12;
    f18 = t13;
    r9 = (u32)((s32)t15 >> 0x10);
    r7 = (u32)((s32)(u32)(s32)(s16)t15 >> 1);
    r2 = (u32)(s32)(s16)t15;
    if (t17 == 0) goto L_2d79cc;
    t19 = (u32)sub_3175E4(0, 1);
    t20 = *G<u32>(r6 + 4);
    t21 = *G<float>(t20 + 0xdc);
    r0 = r9 + (u32)((s32)t19 >> 0x11);
    r1 = t20;
    r2 = 0;
    r14 = 0;
    f0 = (f17 - t21) - (float)(s32)(r9 + (u32)((s32)t19 >> 0x11));
    f2 = f17 - t21;
    f1 = f16 + (float)(s32)r7;
L_2d7938:
    *G<float>(r5) = f1;
    *G<float>(r5 + 4) = -f0;
    *G<float>(r5 + 8) = f18;
    t22 = *G<float>(r8 + 0x48);
    t23 = *G<float>(r8 + 0x4c);
    t24 = (u32)(s32)(s16)((u32)(u16)ftos(t22) | (ftos(t23) << 0x10)) + ((u32)(s32)(s16)((u32)(u16)ftos(t22) | (ftos(t23) << 0x10)) >> 0x1f);
    *G<u16>(r4 + 0x24) = (u32)(s32)(s16)((u32)(u16)ftos(t22) | (ftos(t23) << 0x10));
    *G<u16>(r4 + 0x26) = (u32)((s32)((u32)(u16)ftos(t22) | (ftos(t23) << 0x10)) >> 0x10);
    t25 = *G<float>(r4 + 0x18);
    t26 = (u32)((s32)((u32)(u16)ftos(t22) | (ftos(t23) << 0x10)) >> 0x10) + ((u32)((s32)((u32)(u16)ftos(t22) | (ftos(t23) << 0x10)) >> 0x10) >> 0x1f);
    *G<float>(r4 + 0x18) = t25 - (float)(s32)(u32)((s32)t24 >> 1);
    t27 = *G<float>(r4 + 0x1c);
    *G<float>(r4 + 0x1c) = t27 - (float)(s32)(u32)((s32)t26 >> 1);
    r8 = r8 + 0x48;
    f0 = t27 - (float)(s32)(u32)((s32)t26 >> 1);
    f1 = t27;
    r0 = (u32)((s32)t26 >> 1);
    r2 = (u32)(s32)(s16)((u32)(u16)ftos(t22) | (ftos(t23) << 0x10));
    r1 = (u32)((s32)t24 >> 1);
L_2d79b0:
    *G<u8>(r4 + 8) = *G<u8>(r4 + 8) | 1;
    return r4;
L_2d79cc:
    f0 = f17 - (float)(s32)r0;
    f1 = f16 + (float)(s32)r7;
    goto L_2d7938;
}

// 0x2d79f8: machine-generated draft
// not decompiled yet: sub_2E9750, sub_2E9824, sub_31B9F4
GFUNC(0x2d79f8, u32, sub_2D79F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{};
    u32 t100{}, t102{}, t106{}, t11{}, t110{}, t111{}, t113{}, t117{}, t122{}, t126{}, t130{}, t134{}, t138{}, t142{}, t146{}, t15{}, t150{}, t152{}, t156{}, t161{}, t163{}, t167{}, t17{}, t172{}, t176{}, t2{}, t21{}, t26{}, t28{}, t32{}, t37{}, t41{}, t45{}, t47{}, t51{}, t56{}, t58{}, t6{}, t62{}, t67{}, t69{}, t73{}, t78{}, t80{}, t84{}, t89{}, t91{}, t95{};
    float t105{}, t116{}, t155{}, t20{}, t31{}, t5{}, t50{}, t61{}, t72{}, t83{}, t94{};
    const Frame fr(72);   // 72 bytes of locals
    *G<float>(r0 + 4) = 0.5f;
    *G<u8>(r0 + 8) = ((r3 == 0) ? 1 : ((r3 != 0) ? 2 : r0));
    *G<u32>(r0) = 0x49bf1c;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x10) = 0x4c92d8;
    *G<u32>(r0 + 0x34) = r1;
    *G<u32>(r0 + 0x38) = r2;
    *G<u8>(r0 + 0x15c) = r3;
    *G<u32>(fr + 0x18) = 0x4c7618;
    *G<u32>(fr + 0x20) = r2;
    *G<u32>(fr + 0x24) = 0;
    t2 = (u32)sub_2E9824(*G<u32>(r2 + 4), 0x2d7dbc, 0, 0, 0.5f, f1, 0, 0, f2, f3);
    t5 = xr.s3;
    *G<u32>(fr + 0x24) = t2;
    t6 = (u32)sub_2E9750(fr + 0xc, fr + 0x18);
    *G<u32>(r0 + 0x48) = *G<u32>(fr + 0xc);
    *G<u32>(r0 + 0x4c) = *G<u32>(fr + 0x10);
    *G<u32>(r0 + 0x50) = *G<u32>(fr + 0x14);
    *G<float>(fr + 0) = 606.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    t11 = (u32)sub_31B9F4(r0 + 0x48, fr + 0, fr + 0xc);
    *G<u32>(r0 + 0x3c) = *G<u32>(fr + 0xc);
    *G<u32>(r0 + 0x40) = *G<u32>(fr + 0x10);
    *G<u32>(r0 + 0x44) = *G<u32>(fr + 0x14);
    t15 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x18) = 0x4c7618;
    *G<u32>(fr + 0x20) = t15;
    *G<u32>(fr + 0x24) = 0;
    t17 = (u32)sub_2E9824(*G<u32>(t15 + 4), 0x2d7dd4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t5);
    t20 = xr.s3;
    *G<u32>(fr + 0x24) = t17;
    t21 = (u32)sub_2E9750(fr + 0, fr + 0x18);
    *G<u32>(r0 + 0x60) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x64) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x68) = *G<u32>(fr + 8);
    t26 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x18) = 0x4c7618;
    *G<u32>(fr + 0x20) = t26;
    *G<u32>(fr + 0x24) = 0;
    t28 = (u32)sub_2E9824(*G<u32>(t26 + 4), 0x2d7ddc, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t20);
    t31 = xr.s3;
    *G<u32>(fr + 0x24) = t28;
    t32 = (u32)sub_2E9750(fr + 0, fr + 0x18);
    *G<u32>(r0 + 0x78) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x7c) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x80) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 196.0f;
    *G<float>(fr + 0x14) = 0.0f;
    t37 = (u32)sub_31B9F4(r0 + 0x60, fr + 0xc, fr + 0);
    *G<u32>(r0 + 0x54) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x58) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x5c) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 196.0f;
    *G<float>(fr + 0x14) = 0.0f;
    t41 = (u32)sub_31B9F4(r0 + 0x78, fr + 0xc, fr + 0);
    *G<u32>(r0 + 0x6c) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x70) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x74) = *G<u32>(fr + 8);
    t45 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x18) = 0x4c7618;
    *G<u32>(fr + 0x20) = t45;
    *G<u32>(fr + 0x24) = 0;
    t47 = (u32)sub_2E9824(*G<u32>(t45 + 4), 0x2d7de8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t31);
    t50 = xr.s3;
    *G<u32>(fr + 0x24) = t47;
    t51 = (u32)sub_2E9750(fr + 0, fr + 0x18);
    *G<u32>(r0 + 0x90) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x94) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x98) = *G<u32>(fr + 8);
    t56 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x18) = 0x4c7618;
    *G<u32>(fr + 0x20) = t56;
    *G<u32>(fr + 0x24) = 0;
    t58 = (u32)sub_2E9824(*G<u32>(t56 + 4), 0x2d7dec, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t50);
    t61 = xr.s3;
    *G<u32>(fr + 0x24) = t58;
    t62 = (u32)sub_2E9750(fr + 0, fr + 0x18);
    *G<u32>(r0 + 0xa8) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0xac) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0xb0) = *G<u32>(fr + 8);
    t67 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x18) = 0x4c7618;
    *G<u32>(fr + 0x20) = t67;
    *G<u32>(fr + 0x24) = 0;
    t69 = (u32)sub_2E9824(*G<u32>(t67 + 4), 0x2d7df4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t61);
    t72 = xr.s3;
    *G<u32>(fr + 0x24) = t69;
    t73 = (u32)sub_2E9750(fr + 0, fr + 0x18);
    *G<u32>(r0 + 0xc0) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0xc4) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0xc8) = *G<u32>(fr + 8);
    t78 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x18) = 0x4c7618;
    *G<u32>(fr + 0x20) = t78;
    *G<u32>(fr + 0x24) = 0;
    t80 = (u32)sub_2E9824(*G<u32>(t78 + 4), 0x2d7dfc, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t72);
    t83 = xr.s3;
    *G<u32>(fr + 0x24) = t80;
    t84 = (u32)sub_2E9750(fr + 0, fr + 0x18);
    *G<u32>(r0 + 0xd8) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0xdc) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0xe0) = *G<u32>(fr + 8);
    t89 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x18) = 0x4c7618;
    *G<u32>(fr + 0x20) = t89;
    *G<u32>(fr + 0x24) = 0;
    t91 = (u32)sub_2E9824(*G<u32>(t89 + 4), 0x2d7e00, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t83);
    t94 = xr.s3;
    *G<u32>(fr + 0x24) = t91;
    t95 = (u32)sub_2E9750(fr + 0, fr + 0x18);
    *G<u32>(r0 + 0xf0) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0xf4) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0xf8) = *G<u32>(fr + 8);
    t100 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x18) = 0x4c7618;
    *G<u32>(fr + 0x20) = t100;
    *G<u32>(fr + 0x24) = 0;
    t102 = (u32)sub_2E9824(*G<u32>(t100 + 4), 0x2d7e08, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t94);
    t105 = xr.s3;
    *G<u32>(fr + 0x24) = t102;
    t106 = (u32)sub_2E9750(fr + 0, fr + 0x18);
    *G<u32>(r0 + 0x108) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x10c) = *G<u32>(fr + 4);
    t110 = *G<u32>(fr + 8);
    *G<u32>(r0 + 0x110) = t110;
    r4 = r0;
    r7 = 0;
    r5 = 0x4c7618;
    r6 = r0 + 0x120;
    r8 = fr + 0x18;
    r1 = 0x2d7e10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f3 = t105;
    f16 = 0.0f;
    f17 = 196.0f;
    r0 = t110;
    goto L_2d7e14;
L_2d7e14:
    t111 = *G<u32>(r4 + 0x34);
    *G<u32>(fr + 0x18) = r5;
    *G<u32>(fr + 0x20) = t111;
    *G<u32>(fr + 0x24) = r7;
    t113 = (u32)sub_2E9824(*G<u32>(t111 + 4), r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t116 = xr.s3;
    *G<u32>(fr + 0x24) = t113;
    t117 = (u32)sub_2E9750(fr + 0, r8);
    *G<u32>(r6) = *G<u32>(fr + 0);
    *G<u32>(r6 + 4) = *G<u32>(fr + 4);
    *G<u32>(r6 + 8) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x10) = -128.0f;
    *G<float>(fr + 0x14) = f16;
    t122 = (u32)sub_31B9F4(r4 + 0x90, fr + 0xc, fr + 0);
    *G<u32>(r4 + 0x84) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x88) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x8c) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x10) = -144.0f;
    *G<float>(fr + 0x14) = f16;
    t126 = (u32)sub_31B9F4(r4 + 0xa8, fr + 0xc, fr + 0);
    *G<u32>(r4 + 0x9c) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0xa0) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0xa4) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x10) = -192.0f;
    *G<float>(fr + 0x14) = f16;
    t130 = (u32)sub_31B9F4(r4 + 0xc0, fr + 0xc, fr + 0);
    *G<u32>(r4 + 0xb4) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0xb8) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0xbc) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x10) = -272.0f;
    *G<float>(fr + 0x14) = f16;
    t134 = (u32)sub_31B9F4(r4 + 0xd8, fr + 0xc, fr + 0);
    *G<u32>(r4 + 0xcc) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0xd0) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0xd4) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x10) = -384.0f;
    *G<float>(fr + 0x14) = f16;
    t138 = (u32)sub_31B9F4(r4 + 0xf0, fr + 0xc, fr + 0);
    *G<u32>(r4 + 0xe4) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0xe8) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0xec) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x10) = -528.0f;
    *G<float>(fr + 0x14) = f16;
    t142 = (u32)sub_31B9F4(r4 + 0x108, fr + 0xc, fr + 0);
    *G<u32>(r4 + 0xfc) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x100) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x104) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x10) = -704.0f;
    *G<float>(fr + 0x14) = f16;
    t146 = (u32)sub_31B9F4(r4 + 0x120, fr + 0xc, fr + 0);
    *G<u32>(r4 + 0x114) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x118) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x11c) = *G<u32>(fr + 8);
    t150 = *G<u32>(r4 + 0x34);
    *G<u32>(fr + 0x18) = r5;
    *G<u32>(fr + 0x20) = t150;
    *G<u32>(fr + 0x24) = r7;
    t152 = (u32)sub_2E9824(*G<u32>(t150 + 4), 0x2d8130, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t116);
    t155 = xr.s3;
    *G<u32>(fr + 0x24) = t152;
    t156 = (u32)sub_2E9750(fr + 0, fr + 0x18);
    *G<u32>(r4 + 0x138) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x13c) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x140) = *G<u32>(fr + 8);
    t161 = *G<u32>(r4 + 0x34);
    *G<u32>(fr + 0x18) = r5;
    *G<u32>(fr + 0x20) = t161;
    *G<u32>(fr + 0x24) = r7;
    t163 = (u32)sub_2E9824(*G<u32>(t161 + 4), 0x2d8138, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t155);
    *G<u32>(fr + 0x24) = t163;
    t167 = (u32)sub_2E9750(fr + 0, fr + 0x18);
    *G<u32>(r4 + 0x150) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x154) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x158) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = 450.0f;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = f16;
    t172 = (u32)sub_31B9F4(r4 + 0x138, fr + 0xc, fr + 0);
    *G<u32>(r4 + 0x12c) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x130) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x134) = *G<u32>(fr + 8);
    *G<float>(fr + 0xc) = 450.0f;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = f16;
    t176 = (u32)sub_31B9F4(r4 + 0x150, fr + 0xc, fr + 0);
    *G<u32>(r4 + 0x144) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x148) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x14c) = *G<u32>(fr + 8);
    return r4;
}

// 0x2d8144: machine-generated draft
// not decompiled yet: sub_2D73D0, sub_2D7570, sub_2D7630, sub_2D8848, sub_2D89F4, sub_2E970C, sub_2E9824, sub_320C24
GFUNC(0x2d8144, u32, sub_2D8144, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t21{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t5{}, t50{}, t51{}, t52{}, t54{}, t56{}, t58{}, t6{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t9{};
    float t16{}, t17{}, t18{}, t19{}, t20{}, t48{}, t49{}, t60{}, t61{}, t78{}, t79{}, t80{}, t81{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u8>(r0 + 0x40d);
    r4 = r0;
    r8 = r0 + 0x400;
    if (t1 != 0) {
        t2 = (u32)sub_2D89F4(r0, 0, 0, r3);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t3 = (u32)sub_2D8848(r0, 0, 0, r3);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = *G<u32>(r4 + 0x3c0);
    r0 = t4;
    r7 = 0;
    r6 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_2D7630(r0, r4, 0, 0, f0, f1);
        t6 = *G<u32>(r4 + 0x3c0);
        t7 = *G<u8>(t6 + 8);
        *G<u8>(t6 + 8) = t7 | 2;
        *G<u32>(r4 + 0x3c0) = r7;
        r1 = t7 | 2;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 1;
    }
    t9 = *G<u32>(*G<u32>(0x524a4c));
    t10 = (u32)sub_320C24(0x114, 0, 0, r3);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r5 = t9;
    r2 = 0x4c7618;
    r3 = 0;
    r14 = 0;
    if (t10 != 0) {
        t12 = *G<u8>(r0 + 8);
        t13 = *G<u8>(r8 + 0xd);
        *G<u8>(r0 + 8) = t12 & 0xfffffffc;
        *G<u32>(r0) = 0x4c805c;
        t14 = *G<u8>(r0 + 0x14);
        *G<u8>(r0 + 0x14) = t14 & 0xfffffffc;
        *G<u32>(r0 + 0xc) = 0x4c7b24;
        *G<u32>(r0 + 0x18) = r7;
        *G<u8>(r0 + 0x24) = *G<u8>(r0 + 0x24) & 0xfffffffc;
        *G<u32>(r0 + 0x28) = r2;
        *G<u32>(r0 + 0x1c) = 0x4c8024;
        *G<u32>(r0 + 0x30) = r7;
        *G<u32>(r0 + 0x38) = r2;
        *G<u32>(r0 + 0x34) = r7;
        *G<u32>(r0 + 0x40) = r7;
        *G<u32>(r0 + 0x44) = r7;
        *G<u32>(r0 + 0x88) = 0x4c92d8;
        *G<u32>(r0 + 0x8c) = r7;
        *G<u32>(r0 + 0xb0) = r7;
        *G<u32>(r0 + 0xac) = r7;
        *G<u32>(r0 + 0xb8) = r7;
        *G<u16>(r0 + 0xd2) = r7;
        *G<u16>(r0 + 0xd4) = r7;
        *G<u32>(r0 + 0xe0) = r7;
        *G<u32>(r0 + 0xe4) = r7;
        *G<u32>(r0 + 0xf8) = r7;
        *G<u32>(r0 + 0x100) = r7;
        *G<u32>(r0 + 0xdc) = r7;
        *G<u32>(r0) = 0x4c91c0;
        *G<u32>(r0 + 0xd8) = r7;
        *G<u8>(r0 + 0x110) = t13;
        r1 = 0x4c91c0;
        r12 = t13;
        r3 = 0x4c8024;
        r14 = r0 + 0xc;
        r8 = t14 & 0xfffffffc;
        r2 = 0x4c92d8;
    }
    *G<u32>(r4 + 0x3c0) = r0;
    t16 = *G<float>(r4 + 0x360);
    t17 = *G<float>(r4 + 0x3f0);
    t18 = *G<float>(r4 + 0x3f4);
    t19 = *G<float>(r4 + 0x3f8);
    t20 = *G<float>(r4 + 0x3fc);
    *G<u32>(fr + 0) = r4;
    *G<float>(fr + 4) = t16;
    *G<u16>(fr + 0xc) = r5;
    *G<u16>(fr + 0xe) = 9;
    *G<u32>(fr + 8) = r4 + 0x228;
    *G<float>(fr + 0x10) = t17;
    *G<float>(fr + 0x14) = t18;
    *G<float>(fr + 0x18) = t19;
    *G<float>(fr + 0x1c) = t20;
    *G<u32>(fr + 0x20) = 0x2d8554;
    *G<u32>(fr + 0x24) = 0x2d8560;
    *G<u32>(fr + 0x28) = 0x2d8560;
    *G<u32>(fr + 0x2c) = 0x2d856c;
    *G<u32>(fr + 0x30) = 0x2d8578;
    *G<u32>(fr + 0x34) = 0x524acc;
    *G<u8>(fr + 0x38) = 1;
    *G<u8>(fr + 0x39) = 1;
    t21 = *G<u32>(r4 + 0x3c0);
    t24 = vcallx(t21, 3, fr + 0, *G<u32>(*G<u32>(t21) + 0xc), 0x2d856c, t17, t16, *G<u32>(fr + 0), *G<u32>(fr + 4), t18, t20, *G<u32>(fr + 8), 0, t19);
    t81 = xr.s3;
    t80 = xr.s2;
    t79 = xr.s1;
    t78 = xr.s0;
    t25 = *G<u32>(r4 + 0x3c0);
    f1 = t79;
    f0 = t78;
    f2 = t80;
    f3 = t81;
    r9 = fr + 0x20;
    r10 = r4 + 0x228;
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r11 = 0x2d8578;
    r14 = 0;
    if (t25 != 0) {
        t26 = *G<u32>(r4 + 0x318);
        if (t26 == 0) { *G<u32>(r0 + 4) = r7; }
        r1 = t26;
        if (t26 != 0) {
            if (r1 == r0) goto L_2d8354;
            t27 = *G<u32>(r1 + 4);
            r2 = t27;
            if (t27 != 0) {
            L_2d8328:
                if (r2 == r0) goto L_2d8354;
                t28 = *G<u32>(r2 + 4);
                r1 = r2;
                r2 = t28;
                if (t28 != 0) goto L_2d8328;
            }
            *G<u32>(r0 + 4) = r7;
            if (r1 != 0) { *G<u32>(r1 + 4) = r0; }
            if (r1 != 0) goto L_2d8354;
        }
        *G<u32>(r4 + 0x318) = r0;
    }
L_2d8354:
    t29 = *G<u32>(r4 + 0x3c0);
    *G<u32>(t29 + 0xe4) = 0x1aec1c;
    *G<u32>(t29 + 0xe8) = r4;
    t31 = (u32)sub_2D7570(*G<u32>(r4 + 0x3c0), 0);
    t32 = *G<u32>(r4 + 0x3c0);
    *G<u32>(t32 + 0xf8) = 0x2d9ef8;
    *G<u32>(t32 + 0xfc) = r4;
    r0 = t32 + 0xf8;
    r1 = 0x2d9ef8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 != 0) {
        *G<u8>(*G<u32>(*G<u32>(*G<u32>(r4 + 0x3c0) + 0xe0)) + 0x28) = r7;
        t36 = *G<u32>(r4 + 0x370);
        r0 = t36;
        if (t36 != 0) {
            *G<u8>(r0 + 0x28) = r7;
            t37 = *G<u32>(r4 + 0x3c0);
            t38 = *G<u32>(r4 + 0x370);
            t40 = *G<u32>(*G<u32>(t37 + 0xe0));
            r1 = t40;
            r0 = t38 + 0x28;
            r2 = 0x80;
            if (t40 != 0) {
                *G<u32>(r0 + 4) = r2;
                t41 = *G<u8>(r0);
                *G<u32>((r0 + (t41 << 3)) + 8) = r1;
                t42 = *G<u8>(r0);
                *G<u8>(r0) = t42 + 1;
                r2 = r0 + (t41 << 3);
                r1 = t42 + 1;
            }
        }
    }
    t43 = *G<u32>(r4 + 0x3ac);
    r0 = t43;
    if (t43 == 0) goto L_2d849c;
L_2d83f0:
    t44 = *G<u32>(r4 + 0x360);
    t46 = (u32)sub_2E9824(*G<u32>(t44 + 4), 0x2d858c, 0, 0, f0, f1, 0, 0, f2, f3);
    t48 = xr.s2;
    t49 = xr.s3;
    t50 = *G<u32>(r4 + 0x3c0);
    t51 = *G<u16>(t50 + 0xc0);
    t52 = *G<u16>(t50 + 0xc2);
    *G<u8>(t46 + 0xb7) = ((t51 > t52) ? 0 : ((t51 <= t52) ? 1 : t52)) | (*G<u8>(t46 + 0xb7) & 0xfe);
    t54 = *G<u32>(t44 + 4);
    *G<u8>(t54 + 0x1cf) = *G<u8>(t54 + 0x1cf) | 4;
    t56 = *G<u32>(r4 + 0x360);
    t58 = (u32)sub_2E9824(*G<u32>(t56 + 4), 0x2d8554, 0, 0, 0.0f, 0.0f, 0, 0, t48, t49);
    t60 = xr.s2;
    t61 = xr.s3;
    t62 = *G<u32>(r4 + 0x3c0);
    t63 = *G<u16>(t62 + 0xc0);
    t64 = *G<u16>(t62 + 0xc2);
    t65 = *G<u8>(t58 + 0xb7);
    *G<u8>(t58 + 0xb7) = ((t63 > t64) ? 0 : ((t63 <= t64) ? 1 : t64)) | (t65 & 0xfe);
    t66 = *G<u32>(t56 + 4);
    t67 = *G<u8>(t66 + 0x1cf);
    *G<u8>(t66 + 0x1cf) = t67 | 4;
    r5 = t56;
    r1 = t67 | 4;
    r0 = t66;
    r2 = t65 & 0xfe;
    r3 = 0;
    r14 = 0;
    f2 = t60;
    f3 = t61;
    if (r6 != 0) {
        t68 = *G<u32>(r4 + 0x360);
        t70 = (u32)sub_2D73D0(*G<u32>(r4 + 0x3c0), t68, 0, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r4 = r4 + 0x360;
        r0 = t70;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
L_2d849c:
    t71 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t72 = xr.r1;
    r0 = t71;
    r1 = t72;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t71 != 0) {
        t73 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t73;
        if (t73 != 0) {
            t74 = *G<u32>(r4 + 0x224);
            if (t74 == 0) { *G<u32>(r0) = r7; }
            r1 = t74;
            if (t74 != 0) {
                if (r1 == r0) goto L_2d8510;
                t75 = *G<u32>(r1);
                r2 = t75;
                if (t75 != 0) {
                L_2d84e4:
                    if (r2 == r0) goto L_2d8510;
                    t76 = *G<u32>(r2);
                    r1 = r2;
                    r2 = t76;
                    if (t76 != 0) goto L_2d84e4;
                }
                *G<u32>(r0) = r7;
                if (r1 != 0) { *G<u32>(r1) = r0; }
                if (r1 != 0) goto L_2d8510;
            }
            *G<u32>(r4 + 0x224) = r0;
        }
    }
L_2d8510:
    *G<u32>(r4 + 0x3ac) = r0;
    *G<u32>(r0 + 8) = 0x2d9ef8;
    *G<u32>(r0 + 0xc) = r4;
    t77 = *G<u32>(r0 + 4);
    *G<u32>(r0 + 4) = t77 | 4;
    r1 = t77 | 4;
    r2 = r0 + 8;
    goto L_2d83f0;
}

// 0x2d8598: machine-generated draft
// not decompiled yet: sub_2E9824, sub_320C24, sub_321854
GFUNC(0x2d8598, u32, sub_2D8598, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t5{}, t9{};
    float t7{}, t8{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    *G<u32>(r0 + 0xa8) = r1;
    *G<u32>(r0 + 0xa4) = 0;
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 0xdc) = *G<u32>(0x5409d0);
    *G<u32>(r0 + 0xe0) = *G<u32>(0x5409d4);
    *G<u32>(r0 + 0xb4) = r2;
    t5 = (u32)sub_2E9824(*G<u32>(r2 + 4), r3, 0, 0, f0, f1, 0, 0, f2, f3);
    t7 = xr.s2;
    t8 = xr.s3;
    *G<u32>(r0 + 0xb8) = t5;
    *G<u8>(r0 + 4) = 1;
    *G<u32>(r0 + 0xbc) = 0;
    *G<u32>(r0 + 0xc0) = 0;
    *G<u32>(r0 + 0xc4) = 0;
    *G<u32>(r0 + 0xc8) = 0;
    *G<u32>(r0 + 0xcc) = 0;
    *G<u32>(r0 + 0xd0) = 0;
    *G<u32>(r0 + 0xd4) = 0;
    *G<u32>(r0 + 0xd8) = 0;
    *G<u16>(r0 + 0xc4) = 0xe000a;
    *G<u16>(r0 + 0xc6) = (u32)((s32)0xe000a >> 0x10);
    if (t1 == 0) { *G<u32>(r0 + 0xec) = 0; }
    r4 = r0;
    r8 = 0;
    r6 = t1;
    r1 = r0 + 0xc4;
    r7 = r2;
    r3 = 0;
    r14 = 0;
    f2 = t7;
    f3 = t8;
    r0 = 0xe000a;
    r2 = (u32)((s32)0xe000a >> 0x10);
    if (t1 != 0) {
        t9 = (u32)sub_320C24(0x70, 0, 0, r3);
        t10 = xr.r1;
        r0 = t9;
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 != 0) {
            *G<u32>(r0 + 0xc) = r8;
            *G<u32>(r0) = 0x4cbd0c;
            *G<u32>(r0 + 4) = r7;
            *G<u32>(r0 + 8) = r8;
            t11 = (u32)sub_321854(r0 + 0x10, r6);
            t12 = (u32)sub_321854(r0 + 0x50, 0x2d868c);
            r2 = 0;
            r5 = r0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0xec) = r0;
        t15 = vcall(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3);
        r1 = 0;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x2d8698: machine-generated draft
EXTRA_RESULTS(0x2d8698, 2)
GFUNC(0x2d8698, u32, sub_2D8698, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{};
    u32 t2{};
    float t3{}, t4{};
    *G<u8>(r0 + 0x49) = (*G<u8>(r0 + 0x49) & 0xfffffffc) | (r1 & 3);
    t2 = *G<u32>(r0 + 0xc);
    t3 = *G<float>(t2 + 0x48);
    t4 = *G<float>(t2 + 0x4c);
    r3 = ftos(t4);
    r12 = r1 & 3;
    r2 = (u32)(u16)ftos(t3) | (ftos(t4) << 0x10);
    f0 = u2f(ftos(t3));
    f1 = u2f(ftos(t4));
    if (r1 != 0) {
        if (r1 != 1) {
            if (r1 == 2) { *G<u16>(r0 + 0x40) = r2; }
            return (xr.r1 = r1, r0);
        }
        r1 = (((u32)(s32)(s16)r2 + ((u32)(s32)(s16)r2 >> 0x1f)) << 0xf) >> 0x10;
    }
    *G<u16>(r0 + 0x40) = r1;
    return (xr.r1 = r1, r0);
}

// 0x2d8704: machine-generated draft
// not decompiled yet: sub_2D96CC, sub_2D97B8, sub_317FC8
GFUNC(0x2d8704, u32, sub_2D8704, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{};
    u32 t13{}, t14{}, t16{}, t3{}, t7{};
    float t1{}, t10{}, t11{}, t12{}, t2{}, t9{};
    const Frame fr(72, 32);   // 40 bytes of locals, 8 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    *G<u32>(fr + 48) = a6;
    *G<u32>(fr + 52) = a7;
    *G<u32>(fr + 56) = a8;
    *G<u32>(fr + 60) = a9;
    *G<u32>(fr + 64) = a10;
    *G<u32>(fr + 68) = a11;
    t1 = *G<float>(fr + 0x28);
    t2 = *G<float>(fr + 0x2c);
    t3 = (u32)sub_317FC8(r0 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t7 = vcall(*G<u32>(r0 + 0x14), 4);
    t12 = xr.s3;
    t11 = xr.s2;
    t10 = xr.s1;
    t9 = xr.s0;
    *G<u32>(fr + 0) = r3;
    *G<float>(fr + 4) = t1;
    *G<float>(fr + 8) = t2;
    t13 = (u32)sub_2D97B8(r0 + 0x18, *G<u32>(r0 + 0x14), r1, r2, t9, t10, *G<u32>(fr + 0), *G<u32>(fr + 4), t11, t12, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t14 = *G<u8>(r0 + 0x11c);
    r4 = r0;
    r6 = r1;
    r7 = r2;
    r5 = r3;
    f16 = t1;
    f17 = t2;
    r14 = 0;
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t14 != 0) {
        t16 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = 0;
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 + 0x18;
}

// 0x2d8790: machine-generated draft
// not decompiled yet: sub_2D8FB8, sub_2E9824, sub_31C1A4
GFUNC(0x2d8790, u32, sub_2D8790, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t5{}, t9{};
    bool cnd_2d87c4{};
    const Frame fr(144);   // 144 bytes of locals
    t1 = (u32)sub_31C1A4(fr + 0, 0x49bec0, 0x54, r3);
    r6 = r0;
    r9 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x4c7618;
    r4 = 0;
    r10 = 0;
    r11 = fr + 0;
    r7 = r1 + (r1 << 1);
    r1 = 0;
    r0 = t1;
L_2d87c4:
    t2 = *G<u32>(r6 + 0x35c);
    t3 = *G<u32>(r11 + ((r7 + r4) << 2));
    *G<u32>(fr + 0x58) = r8;
    *G<u32>(fr + 0x60) = t2;
    *G<u32>(fr + 0x64) = r10;
    t5 = (u32)sub_2E9824(*G<u32>(t2 + 4), t3, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x64) = t5;
    t9 = (u32)sub_2D8FB8(fr + 0x58, 0x80, 0, 0, 0.0f, 0.0f);
    cnd_2d87c4 = (s32)(r4 + 1) < (s32)3;
    r1 = 0;
    r0 = t9;
    r2 = 0;
    r5 = fr + 0x58;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_2d87c4) goto L_2d87c4;
    t10 = *G<u32>((r6 + (r9 << 2)) + 0x370);
    r1 = r6 + (r9 << 2);
    r0 = t10;
    if (t10 != 0) {
        t11 = *G<u32>(r0 + 4);
        *G<u32>(r0 + 4) = t11 | 8;
        r2 = t11 | 8;
    }
    t12 = *G<u32>(r1 + 0x38c);
    r0 = t12;
    if (t12 != 0) {
        t13 = *G<u32>(r0 + 4);
        *G<u32>(r0 + 4) = t13 | 8;
        r1 = t13 | 8;
    }
    return r0;
}

// 0x2d8848: machine-generated draft
// not decompiled yet: sub_2D7364, sub_2D73A0, sub_2F7DE4, sub_31F940, sub_322B4C
GFUNC(0x2d8848, u32, sub_2D8848, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_2d89c4{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x524a4c);
    t2 = *G<u32>(t1 + 8);
    if (t2 != 0) { t3 = (u32)sub_322B4C(t2, 0, 0, r3); }
    *G<u32>(t1) = 0;
    t5 = *G<u32>(*G<u32>(0x4ec440) + 0x138);
    if (t5 != 0) { t6 = *G<u32>(t5); }
    *G<u32>(t1 + 4) = ((t5 != 0) ? t6 : t5);
    t7 = (u32)sub_31F940(((t5 != 0) ? t6 : t5) << 2, 0, 0, r3);
    *G<u32>(t1 + 8) = t7;
    t9 = *G<u32>(*G<u32>(0x4ec440) + 0x138);
    if (t9 != 0) { t10 = *G<u32>(t9); }
    t11 = (((t9 != 0) ? (((t9 != 0) ? t10 : t9) > 0) : (t9 > 0)) ? 0x530640 : r8);
    r4 = r0;
    r7 = 0x524a48;
    r5 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x4ec440;
    r8 = t11;
    r0 = ((t9 != 0) ? t10 : t9);
    if (!((t9 != 0) ? (((t9 != 0) ? t10 : t9) <= 0) : (t9 <= 0))) {
    L_2d88b8:
        t13 = (u32)sub_2D7364(0, r5);
        r1 = 0;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t13 != 0) {
            t14 = *G<u8>(r4 + 0x3ed);
            r0 = t14;
            r1 = r5;
            if (t14 != 0) {
                t16 = (u32)sub_2D73A0(0, r1);
                t17 = *G<u8>(r4 + 0x3ed);
                r0 = t16;
                r1 = t17;
                r2 = 0;
                r14 = 0;
                if (t16 != t17) goto L_2d89c4;
            }
            t19 = (u32)sub_2F7DE4(0, r5, fr + 0, fr + 4);
            t21 = *G<u8>(r4 + 0x3ee);
            t22 = *G<u8>(fr + 0);
            t23 = *G<u8>(fr + 4);
            r0 = t22;
            r3 = fr + 4;
            r2 = t21;
            r1 = t23;
            r14 = 0;
            switch (t21) {
                case 0: goto L_2d89a0;
                case 1: goto L_2d8948;
                case 2: goto L_2d8958;
                case 3: goto L_2d8968;
                case 4: goto L_2d8978;
                case 5: goto L_2d8988;
                case 6: goto L_2d8998;
            }
            goto L_2d89a0;
        L_2d8948:
            if ((r0 != 3) || (r1 != 0)) goto L_2d89c4;
            goto L_2d89a0;
        L_2d8958:
            if ((r0 != 3) || (r1 != 3)) goto L_2d89c4;
            goto L_2d89a0;
        L_2d8968:
            if ((r0 != 3) || (r1 != 1)) goto L_2d89c4;
            goto L_2d89a0;
        L_2d8978:
            if ((r0 != 3) || (r1 != 2)) goto L_2d89c4;
            goto L_2d89a0;
        L_2d8988:
            if ((r0 != 3) || (r1 != 4)) goto L_2d89c4;
            goto L_2d89a0;
        L_2d8998:
            if (r0 == 3) goto L_2d89c4;
        L_2d89a0:
            t24 = *G<u32>(r7 + 4);
            t25 = *G<u32>(t24);
            t26 = *G<u32>(t24 + 4);
            r0 = t24;
            r1 = t25;
            r2 = t26;
            if (t26 > t25) {
                t27 = *G<u32>(r0 + 8);
                *G<u32>(t27 + (r1 << 2)) = r5;
                t28 = *G<u32>(r0);
                *G<u32>(r0) = t28 + 1;
                r2 = t27;
                r1 = t28 + 1;
            }
        }
    L_2d89c4:
        t30 = *G<u32>(*G<u32>(r6) + 0x138);
        if (t30 != 0) { t31 = *G<u32>(t30); }
        cnd_2d89c4 = ((t30 != 0) ? t31 : t30) > (r5 + 1);
        r0 = ((t30 != 0) ? t31 : t30);
        r5 = r5 + 1;
        if (cnd_2d89c4) goto L_2d88b8;
    }
    return r0;
}

// 0x2d89f4: machine-generated draft
// not decompiled yet: sub_1A596C, sub_2D73A0, sub_2F7DE4, sub_309A20, sub_31F940, sub_322B4C
GFUNC(0x2d89f4, u32, sub_2D89F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2d8bb0{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(0x524a4c);
    t2 = *G<u32>(t1 + 8);
    if (t2 != 0) { t3 = (u32)sub_322B4C(t2, 0, 0, r3); }
    *G<u32>(t1) = 0;
    t5 = *G<u32>(*G<u32>(0x4ec440) + 0x138);
    if (t5 != 0) { t6 = *G<u32>(t5); }
    *G<u32>(t1 + 4) = ((t5 != 0) ? t6 : t5);
    t7 = (u32)sub_31F940(((t5 != 0) ? t6 : t5) << 2, 0, 0, r3);
    *G<u32>(t1 + 8) = t7;
    t8 = *G<u32>(r0 + 0x3e8);
    r4 = r0;
    r7 = 0x524a48;
    r5 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r0 = t8;
    if ((s32)t8 > (s32)0) {
        r9 = 0x11b;
        r8 = 0x530640;
        r10 = 1;
    L_2d8a60:
        t9 = *G<u32>(r4 + 0x3e8);
        r0 = t9;
        r5 = r4 + 0x3c8;
        r1 = (((s32)t9 <= (s32)r6) ? 0 : r1);
        if ((s32)t9 > (s32)r6) {
            t10 = *G<u32>(r5 + 0x1c);
            t12 = *G<u32>(*G<u32>(r5 + 4));
            if (t12 > (t10 + r6)) { *G<u32>(r5 + 0xc) = t10 + r6; }
            if (t12 > (t10 + r6)) { *G<u8>(r5 + 0x14) = r10; }
            t13 = (u32)sub_309A20(r5, ((t12 <= (t10 + r6)) ? 0xffffffff : (t10 + r6)));
            *G<u32>(r5 + 0x10) = t13;
            t15 = *G<u32>(t13 + 4);
            r0 = t13;
            r1 = t15;
            r2 = 0;
            r14 = 0;
        }
        t16 = *G<u8>(r4 + 0x3ed);
        r0 = t16;
        r5 = r1;
        if (t16 != 0) {
            t18 = (u32)sub_2D73A0(0, r1);
            t19 = *G<u8>(r4 + 0x3ed);
            r0 = t18;
            r1 = t19;
            r2 = 0;
            r14 = 0;
            if (t18 != t19) goto L_2d8bb0;
        }
        t21 = (u32)sub_1A596C(0, r5);
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (!((t21 == 0) && (r5 == r9))) {
            t23 = (u32)sub_2F7DE4(0, r5, fr + 0, fr + 4);
            t25 = *G<u8>(r4 + 0x3ee);
            t26 = *G<u8>(fr + 0);
            t27 = *G<u8>(fr + 4);
            r0 = t26;
            r3 = fr + 4;
            r2 = t25;
            r1 = t27;
            r14 = 0;
            switch (t25) {
                case 0: goto L_2d8b8c;
                case 1: goto L_2d8b34;
                case 2: goto L_2d8b44;
                case 3: goto L_2d8b54;
                case 4: goto L_2d8b64;
                case 5: goto L_2d8b74;
                case 6: goto L_2d8b84;
            }
            goto L_2d8b8c;
        L_2d8b34:
            if ((r0 != 3) || (r1 != 0)) goto L_2d8bb0;
            goto L_2d8b8c;
        L_2d8b44:
            if ((r0 != 3) || (r1 != 3)) goto L_2d8bb0;
            goto L_2d8b8c;
        L_2d8b54:
            if ((r0 != 3) || (r1 != 1)) goto L_2d8bb0;
            goto L_2d8b8c;
        L_2d8b64:
            if ((r0 != 3) || (r1 != 2)) goto L_2d8bb0;
            goto L_2d8b8c;
        L_2d8b74:
            if ((r0 != 3) || (r1 != 4)) goto L_2d8bb0;
            goto L_2d8b8c;
        L_2d8b84:
            if (r0 == 3) goto L_2d8bb0;
        L_2d8b8c:
            t28 = *G<u32>(r7 + 4);
            t29 = *G<u32>(t28);
            t30 = *G<u32>(t28 + 4);
            r0 = t28;
            r1 = t29;
            r2 = t30;
            if (t30 > t29) {
                t31 = *G<u32>(r0 + 8);
                *G<u32>(t31 + (r1 << 2)) = r5;
                t32 = *G<u32>(r0);
                *G<u32>(r0) = t32 + 1;
                r2 = t31;
                r1 = t32 + 1;
            }
        }
    L_2d8bb0:
        t33 = *G<u32>(r4 + 0x3e8);
        cnd_2d8bb0 = (s32)t33 > (s32)(r6 + 1);
        r0 = t33;
        r6 = r6 + 1;
        if (cnd_2d8bb0) goto L_2d8a60;
    }
    return r0;
}

// 0x2d8bd8: machine-generated draft
GFUNC(0x2d8bd8, u32, sub_2D8BD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0 + 8);
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u16>(r2 + 4);
        t3 = ((r1 == 0) ? (((r1 != 0) ? (t2 | 1) : t2) & 0xfffffffe) : ((r1 != 0) ? (t2 | 1) : t2));
        *G<u16>(r2 + 4) = t3;
        r3 = t3;
    }
    t4 = *G<u32>(r0 + 0xc);
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u16>(r0 + 4);
        t6 = ((r1 == 0) ? (((r1 != 0) ? (t5 | 1) : t5) & 0xfffffffe) : ((r1 != 0) ? (t5 | 1) : t5));
        *G<u16>(r0 + 4) = t6;
        r1 = t6;
    }
    return r0;
}
