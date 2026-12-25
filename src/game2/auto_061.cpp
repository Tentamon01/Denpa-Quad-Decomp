// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x2ed2e0: machine-generated draft
// not decompiled yet: sub_2FF48C
GFUNC(0x2ed2e0, u32, sub_2ED2E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    if (9 == 0) return 9;
    r1 = 3;
    r0 = 9;
    if (r0 >= 0x3a) return r0;
    t1 = *G<u32>(0x530640);
    *G<u32>(fr + 0) = r1;
    t2 = (u32)sub_2FF48C(t1, 0x8d, (u32)(u16)(r0 - 1), fr + 0);
    return t2;
}

// 0x2ed2ec: machine-generated draft
// not decompiled yet: sub_2FF48C
EXTRA_RESULTS(0x2ed2ec, 2)
GFUNC(0x2ed2ec, u32, sub_2ED2EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    if (r0 == 0) return (xr.r1 = r1, r0);
    if (r0 >= 0x3a) return (xr.r1 = r1, r0);
    t1 = *G<u32>(0x530640);
    *G<u32>(fr + 0) = r1;
    t2 = (u32)sub_2FF48C(t1, 0x8d, (u32)(u16)(r0 - 1), fr + 0);
    t3 = xr.r1;
    return (xr.r1 = t3, t2);
}

// 0x2ed32c: machine-generated draft
// not decompiled yet: sub_2F13B8
GFUNC(0x2ed32c, u32, sub_2ED32C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_2F13B8(*G<u32>(0x530640) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x2ed344: machine-generated draft
// not decompiled yet: sub_1A3D58, sub_2F1260, sub_2F132C, sub_2F142C, sub_2F1610, sub_2F82F4, sub_2FF48C, sub_3089DC, sub_309A20, sub_40131C
GFUNC(0x2ed344, u32, sub_2ED344, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t17{}, t19{}, t20{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t39{}, t4{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t60{}, t61{}, t62{}, t63{}, t64{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t75{}, t76{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t86{}, t87{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t95{}, t97{}, t98{};
    bool cnd_2ed3c4{}, cnd_2ed410{};
    u32 fl_2ed42ca{}, fl_2ed42cb{}, fl_2ed450a{}, fl_2ed450b{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    t1 = *G<u32>(0x530640);
    t3 = *G<u32>(*G<u32>(0x4ec440) + 0x42c);
    if (t3 != 0) { t4 = *G<u32>(t3); }
    r4 = 0;
    r6 = 1;
    r11 = r0;
    r7 = 0x530640;
    r8 = 0x4ec440;
    r10 = t1 + 0x404;
    r0 = ((t3 != 0) ? t4 : t3);
    if (!((t3 != 0) ? (((t3 != 0) ? t4 : t3) <= 0) : (t3 <= 0))) {
    L_2ed384:
        t5 = *G<u32>(r8);
        t7 = *G<u32>(*G<u32>(t5 + 0x42c));
        if (t7 > r4) { *G<u32>(t5 + 0x434) = r4; }
        if (t7 > r4) { *G<u8>(t5 + 0x43c) = r6; }
        t8 = (u32)sub_309A20(t5 + 0x428, ((t7 <= r4) ? 0xffffffff : r4));
        t9 = xr.r1;
        *G<u32>(t5 + 0x438) = t8;
        t10 = *G<u8>(t8 + 0x4a);
        r0 = t10;
        r1 = t9;
        r5 = t5 + 0x428;
        r2 = 0;
        r14 = 0;
        if (t10 != 0) {
            t12 = (u32)sub_2F82F4();
            t14 = (u32)sub_3089DC(t12, r4);
            t15 = xr.r1;
            cnd_2ed3c4 = t14 <= ((r0 - 1) & 0xff);
            r5 = (r0 - 1) & 0xff;
            r1 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t14;
            if (!(cnd_2ed3c4)) {
                t17 = (u32)sub_2F82F4();
                t19 = (u32)sub_2F142C(t17, r4, r5);
                t20 = xr.r1;
                r0 = t19;
                r1 = t20;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t22 = *G<u32>(*G<u32>(r8) + 0x42c);
        if (t22 != 0) { t23 = *G<u32>(t22); }
        cnd_2ed410 = ((t22 != 0) ? t23 : t22) > (r4 + 1);
        r0 = ((t22 != 0) ? t23 : t22);
        r4 = r4 + 1;
        if (cnd_2ed410) goto L_2ed384;
    }
    t25 = (u32)sub_2F82F4();
    t26 = xr.r1;
    fl_2ed42ca = t25;
    fl_2ed42cb = 0x13;
    r0 = t25;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t25;
    r9 = 0;
    if (t25 != 0x13) {
        if ((s32)fl_2ed42ca <= (s32)fl_2ed42cb) {
            fl_2ed450a = r5;
            fl_2ed450b = 0xf;
            if (r5 == 0xf) goto L_2ed5c8;
            if ((s32)fl_2ed450a <= (s32)fl_2ed450b) {
                if (r5 == 4) goto L_2ed4e8;
                if (r0 != 5) goto L_2ed77c;
                goto L_2ed540;
            }
            if (r5 == 0x10) goto L_2ed608;
            if (r0 != 0x11) goto L_2ed77c;
            goto L_2ed64c;
        }
        if ((r5 == 0x2e) || (r5 == 0x2f)) goto L_2ed698;
        if ((r5 == 0x30) || (r5 == 0x31)) goto L_2ed698;
        goto L_2ed77c;
    }
    t27 = *G<u32>(r7);
    *G<u32>(fr + 0) = r9;
    t28 = (u32)sub_2F1610(t27, 0x8d, 0x12, fr + 0);
    t29 = xr.r1;
    t30 = *G<u32>(fr + 0);
    r0 = t30 & 0xff;
    r4 = 0x12;
    r2 = 0;
    r1 = (((t30 & 0xff) == 3) ? 4 : t29);
    r3 = 0;
    r14 = 0;
    if ((t30 & 0xff) != 3) goto L_2ed77c;
    t31 = *G<u32>(r7);
    *G<u32>(fr + 0) = r1;
    r0 = t31;
    r2 = r4;
    r3 = fr + 0;
    r1 = 0x8d;
    goto L_2ed778;
L_2ed4e8:
    t32 = *G<u32>(r7);
    *G<u32>(fr + 0) = r9;
    t33 = (u32)sub_2F1610(t32, 0x91, 0x1c, fr + 0);
    t34 = xr.r1;
    t35 = *G<u32>(fr + 0);
    r0 = t35 & 0xff;
    r2 = 0;
    r1 = t34;
    r3 = 0;
    r14 = 0;
    if ((t35 & 0xff) != 1) goto L_2ed77c;
    t37 = (u32)sub_2F82F4();
    t39 = (u32)sub_2F132C(t37, 4, 1);
    r0 = t39;
    r5 = 4;
    r4 = 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2ed77c;
L_2ed540:
    t41 = (u32)sub_2F82F4();
    t42 = xr.r1;
    r0 = t41;
    r9 = 0;
    r1 = t42;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t41;
    if (t41 == 0) goto L_2ed77c;
    t43 = *G<u32>(r8);
    t45 = *G<u32>(*G<u32>(t43 + 0x2dc));
    if (t45 > r0) { *G<u32>(t43 + 0x2e4) = r0; }
    if (t45 > r0) { *G<u8>(t43 + 0x2ec) = r6; }
    t46 = (u32)sub_309A20(t43 + 0x2d8, ((t45 <= r0) ? 0xffffffff : r0));
    t47 = xr.r1;
    *G<u32>(t43 + 0x2e8) = t46;
    r1 = t47;
    r0 = t46;
    r4 = t43 + 0x2d8;
    r2 = 0;
    r14 = 0;
    if (r5 >= 0x3a) goto L_2ed77c;
    t48 = *G<u8>(r0 + 0x20);
    r1 = t48;
    if (t48 <= 0) goto L_2ed77c;
    t49 = *G<u16>(r0 + 0x1e);
    t50 = *G<u32>(r7);
    *G<u32>(fr + 0) = r9;
    t51 = (u32)sub_2FF48C(t50, 0x91, t49, fr + 0);
    t52 = xr.r1;
    r2 = 0;
    r0 = t51;
    r3 = 0;
    r1 = t52;
    r14 = 0;
    goto L_2ed77c;
L_2ed5c8:
    t53 = *G<u32>(r7);
    *G<u32>(fr + 0) = 0;
    t54 = (u32)sub_2FF48C(t53, 0x91, 0x1e, fr + 0);
    t56 = (u32)sub_2F132C(0xf, 0, 0);
    r0 = 0xf;
    r2 = 0;
    r3 = 0;
    r1 = 1;
    r14 = 0;
    goto L_2ed644;
L_2ed608:
    t57 = *G<u32>(r7);
    *G<u32>(fr + 0) = 0;
    t58 = (u32)sub_2FF48C(t57, 0x91, 0x1f, fr + 0);
    t60 = (u32)sub_2F132C(0x10, 0, 0);
    r0 = 0x10;
    r2 = 0;
    r3 = 0;
    r1 = 0x1c;
    r14 = 0;
L_2ed644:
    t61 = (u32)sub_2F142C(r0, r1, r2);
    t62 = xr.r1;
    r0 = t61;
    r1 = t62;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2ed77c;
L_2ed64c:
    t63 = *G<u32>(r7);
    *G<u32>(fr + 0) = 0;
    t64 = (u32)sub_2FF48C(t63, 0x91, 0x20, fr + 0);
    t66 = (u32)sub_2F132C(0x11, 0, 0);
    t67 = (u32)sub_2F142C(0x11, 0x19, 0);
    t68 = xr.r1;
    r0 = t67;
    r2 = 0;
    r3 = 0;
    r1 = t68;
    r14 = 0;
    goto L_2ed77c;
L_2ed698:
    t69 = *G<u32>(r7);
    *G<u32>(fr + 0) = r9;
    t70 = (u32)sub_2F1610(t69, 0x91, 0x10, fr + 0);
    t71 = xr.r1;
    t72 = *G<u32>(fr + 0);
    r0 = t72 & 0xff;
    r2 = 0;
    r1 = t71;
    r3 = 0;
    r14 = 0;
    if ((t72 & 0xff) >= 2) goto L_2ed77c;
    t73 = *G<u32>(r8);
    t75 = *G<u32>(*G<u32>(t73 + 0x2dc));
    if (t75 > 0x32) { *G<u32>(t73 + 0x2e4) = 0x32; }
    if (t75 > 0x32) { *G<u8>(t73 + 0x2ec) = r6; }
    t76 = (u32)sub_309A20(t73 + 0x2d8, ((t75 <= 0x32) ? 0xffffffff : 0x32));
    *G<u32>(t73 + 0x2e8) = t76;
    t78 = *G<u8>(t76 + 0x20);
    r0 = t76;
    r1 = t78;
    r4 = t73 + 0x2d8;
    r2 = 0;
    r14 = 0;
    if (t78 > 0) {
        t79 = *G<u16>(r0 + 0x1e);
        t80 = *G<u32>(r7);
        *G<u32>(fr + 0) = r9;
        t81 = (u32)sub_2F1610(t80, 0x91, t79, fr + 0);
        t82 = xr.r1;
        t83 = *G<u32>(fr + 0);
        r2 = 0;
        r0 = t83;
        r1 = t82;
        r3 = 0;
        r14 = 0;
        r9 = t83 & 0xff;
    }
    if (r9 != r5) goto L_2ed77c;
    t84 = *G<u32>(r8);
    t86 = *G<u32>(*G<u32>(t84 + 0x2dc));
    if (t86 > 0x32) { *G<u32>(t84 + 0x2e4) = 0x32; }
    if (t86 > 0x32) { *G<u8>(t84 + 0x2ec) = r6; }
    t87 = (u32)sub_309A20(t84 + 0x2d8, ((t86 <= 0x32) ? 0xffffffff : 0x32));
    *G<u32>(t84 + 0x2e8) = t87;
    t89 = *G<u8>(t87 + 0x20);
    r0 = t87;
    r1 = t89;
    r5 = 0;
    r4 = t84 + 0x2d8;
    r2 = 0;
    r14 = 0;
    if (t89 <= 0) goto L_2ed77c;
    t90 = *G<u16>(r0 + 0x1e);
    t91 = *G<u32>(r7);
    *G<u32>(fr + 0) = r5;
    r2 = t90;
    r0 = t91;
    r3 = fr + 0;
    r1 = 0x91;
L_2ed778:
    t92 = (u32)sub_2FF48C(r0, r1, r2, r3);
    t93 = xr.r1;
    r0 = t92;
    r1 = t93;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2ed77c:
    t95 = (u32)sub_40131C(0, r11, *G<u32>(fr + 8), r3);
    t97 = (u32)sub_2F1260(0, r11, *G<u32>(fr + 8), 0);
    t98 = *G<u32>(0x5361e4);
    r2 = 0;
    r1 = 0;
    r0 = t98;
    r3 = 0;
    r14 = 0;
    if (t98 != 0) {
        return sub_1A3D58(*G<u32>(r0 + 0x14));
    }
    return r0;
}

// 0x2ed7d4: machine-generated draft
// not decompiled yet: sub_2FF5B0
GFUNC(0x2ed7d4, u32, sub_2ED7D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    *G<u8>(0x5334d0) = 1;
    t1 = (u32)sub_2FF5B0(r0, 0, 0, r3, 0.0f, f1);
    *G<u8>(0x5334d0) = 0;
    return 0;
}

// 0x2ed7f8: machine-generated draft
// not decompiled yet: sub_2EE344, sub_2EE500, sub_2EE83C, sub_2EE858, sub_2EEFB4, sub_2F5220, sub_306494, sub_308710
GFUNC(0x2ed7f8, u32, sub_2ED7F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0xd4);
    if (t1 != 0) { t2 = (u32)sub_2EEFB4(((t1 != 0) ? 1 : t1)); }
    t4 = (u32)sub_2EE500(r0 + 0x1c, 2, 0, r3, 1.0f);
    t5 = (u32)sub_2EE858(r0 + 0x1c, 0, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_2EE344(r0 + 0x1c);
    t7 = (u32)sub_306494();
    t8 = (u32)sub_308710(r0 + 0xb8, t7, 0, 0, 0.0f);
    t9 = (u32)sub_2EE83C(r0 + 0xb8, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
    return sub_2F5220(0, 0, 0, 0, 0.30000001192092896f);
}

// 0x2ed878: machine-generated draft
// not decompiled yet: sub_26CAC4, sub_2DA458, sub_320DD4
GFUNC(0x2ed878, u32, sub_2ED878, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t3{}, t4{}, t5{}, t6{}, t8{};
    t3 = (u32)sub_26CAC4(*G<u32>(*G<u32>(0x540914)), 0, 1, 2, f0, f1, 0, 0, f2, f3);
    t4 = *G<u32>(0x540914);
    t5 = *G<u32>(t4);
    r3 = 0;
    r4 = t5;
    r2 = 0;
    r1 = 0;
    r0 = t4;
    r14 = 0;
    r5 = 0x5408e8;
L_2ed8a4:
    t6 = (u32)sub_2DA458(r4, 2);
    r1 = 0;
    r0 = t6;
    r14 = 0;
    if (t6 == 0) {
        t8 = (u32)sub_320DD4(*G<u32>(r5));
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2ed8a4;
    }
    return r0;
}

// 0x2ed8dc: machine-generated draft
// not decompiled yet: sub_2F2EF8
GFUNC(0x2ed8dc, float, sub_2ED8DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t4{};
    t2 = *G<u32>(*G<u32>(r0 + 4) + 0x10);
    t3 = *G<u32>(t2 + 0x10);
    r0 = t3;
    r4 = t2;
    if ((t3 & 8) != 0) {
        t4 = (u32)sub_2F2EF8(r4 + 0x2c, r4 + 0x38, r2, r3);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return *G<float>(r4 + 0x30);
}

// 0x2ed908: machine-generated draft
// not decompiled yet: sub_198DE0, sub_2E6794, sub_2EE83C, sub_2EE858, sub_2EE8C4, sub_2EEA3C, sub_2EEFB4, sub_2F086C, sub_2F4A60, sub_2F9844, sub_304448, sub_306494, sub_3084E0, sub_308710, sub_309330, sub_31F1A0, sub_322B24
GFUNC(0x2ed908, u32, sub_2ED908, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t16{}, t18{};
    bool cnd_2eda4c{};
    const Frame fr(256);   // 256 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_308710(r0 + 0xb8, t1, 0, 0, f0);
    t3 = (u32)sub_2F9844(r0 + 0xb8, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t4 = (u32)sub_2E6794(r0 + 0xb8, 1, 0, 0, 0.0f);
    *G<float>(fr + 0xcc) = 0.0f;
    *G<float>(fr + 0xd0) = 0.0f;
    *G<float>(fr + 0xd4) = 0.0f;
    *G<u32>(fr + 4) = 1;
    *G<u32>(fr + 0) = 0;
    t5 = (u32)sub_2F4A60(r0 + 0xb8, fr + 0xcc, 0, 0, 0.5f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t6 = (u32)sub_198DE0();
    if (t6 == 0) { *G<u8>(r0 + 0xd4) = 0; }
    t7 = (u32)sub_2EEFB4(0);
    t9 = (u32)sub_31F1A0(fr + 8, 0x308f64, 0x1c, 7);
    t10 = (u32)sub_3084E0();
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 0.0f;
    f18 = 1.0f;
    r8 = 0;
    r4 = 1;
    r7 = ((t10 > 1) ? (fr + 8) : r7);
    r0 = t10;
    if (t10 > 1) {
    L_2ed9c4:
        t11 = (u32)sub_2F086C(r4);
        t12 = r7 + (((((r4 - 1) & 0xff) << 3) - ((r4 - 1) & 0xff)) << 2);
        t13 = (u32)sub_308710(t12, t11, 0, 0, f0);
        t14 = (u32)sub_2E6794(t12, 1, 0, 0, 0.0f);
        t15 = (u32)sub_309330(r5 + 0xb8);
        t16 = *G<float>(t15 + 8);
        t17 = (u32)sub_309330(t12);
        t18 = *G<float>(t17 + 8);
        r0 = t17;
        r6 = t12;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        f0 = f18;
        f16 = t16;
        f2 = t18;
        f1 = f17;
        if (t16 < t18) {
            t19 = (u32)sub_2F9844(r6, 6, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t19;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t20 = (u32)sub_2F9844(r6, 1, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t20;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t21 = (u32)sub_3084E0();
        cnd_2eda4c = t21 > ((r4 + 1) & 0xff);
        r0 = t21;
        r4 = (r4 + 1) & 0xff;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_2eda4c) goto L_2ed9c4;
    }
    t22 = (u32)sub_304448(r5 + 0x1c);
    t23 = (u32)sub_2EEA3C(r5 + 0x1c, 0, 0, 0);
    t24 = (u32)sub_2EE8C4(r5 + 0x1c, 2, 0, 0, 900.0f, f18);
    t25 = (u32)sub_2EE858(r5 + 0x1c, 0, 0, 0, 0.0f, 0.0f);
    t26 = (u32)sub_2EE83C(r5 + 0xb8, 1, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
    *G<u8>(r5 + 0xd0) = r8;
    t27 = (u32)sub_2F9844(r5 + 0xb8, 0x1f, 1, 0, f18, f17, 0, 0, 0.0f, 0.0f);
    t28 = (u32)sub_322B24(fr + 8, 0x30804c, 0x1c, 7);
    return t28;
}

// 0x2edb04: machine-generated draft
// not decompiled yet: sub_2E7D94
GFUNC(0x2edb04, u32, sub_2EDB04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t11{}, t3{}, t4{};
    float t2{}, t5{};
    const Frame fr(60, 4);   // 56 bytes of locals, 1 stack arguments
    *G<u32>(fr + 56) = a4;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<float>(r1);
    t3 = *G<u32>(t1 + 0x10);
    t4 = *G<u32>(t1 + 0x30);
    t5 = *G<float>(fr + 0x38);
    *G<float>(fr + 0xc) = t2;
    *G<float>(fr + 0x10) = *G<float>(r1 + 4);
    *G<u32>(fr + 0x14) = *G<u32>(r1 + 8);
    *G<float>(fr + 0x20) = *G<float>(t3 + 0x20);
    *G<float>(fr + 0x24) = *G<float>(t3 + 0x24);
    *G<u32>(fr + 0x28) = *G<u32>(t3 + 0x28);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = r3;
    t11 = (u32)sub_2E7D94(t4, fr + 0x20, fr + 0xc, r2, f0, (float)f2u(t5), *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t11;
}

// 0x2edb7c: machine-generated draft
GFUNC(0x2edb7c, u32, sub_2EDB7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<float>(fr + 0) = f0;
    *G<float>(fr + 4) = f0;
    *G<float>(fr + 8) = f0;
    t3 = vcallx(r0, 4, fr + 0, *G<u32>(*G<u32>(r0) + 0x10), r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    return t3;
}

// 0x2edba8: machine-generated draft
// not decompiled yet: sub_2D6308, sub_2D656C, sub_304378, sub_306494, sub_320C24
GFUNC(0x2edba8, u32, sub_2EDBA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f16{}, f17{};
    u32 t10{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t12{};
    const Frame fr(80);   // 80 bytes of locals
    t2 = *G<u32>(*G<u32>(0x540948) + 8);
    r5 = r0;
    r7 = r1;
    f16 = f0;
    r0 = t2;
    if (t2 == 4) {
        t3 = *G<u32>(r5 + 0x10);
        r0 = t3;
        r9 = 0;
        if (t3 != 0) {
            t6 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0);
            *G<u32>(r5 + 0x10) = r9;
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t7 = (u32)sub_306494();
        t8 = *G<u32>(0x5361e4);
        t9 = *G<u32>(t8 + 0xc);
        r0 = f2u(f16);
        r1 = t8;
        r2 = 0x3727c5ac;
        r3 = 0;
        r14 = 0;
        r6 = t7;
        f17 = 0.0f;
        r8 = t9;
        if ((s32)0x3727c5ac <= (s32)f2u(f16)) goto L_2edc8c;
        t10 = *G<u32>(r6 + 0x10);
        *G<u32>(fr + 0) = *G<u32>(t10 + 0x14);
        t12 = *G<float>(t10 + 0x18);
        *G<float>(fr + 4) = t12;
        *G<u32>(fr + 8) = *G<u32>(t10 + 0x1c);
        *G<float>(fr + 4) = t12 + *G<float>(0x4f1f58);
        t15 = (u32)sub_2D6308(fr + 0x18, 0, r6, r3);
        *G<float>(fr + 0xc) = f17;
        *G<float>(fr + 0x10) = 1.0f;
        *G<float>(fr + 0x14) = f17;
        t16 = (u32)sub_304378(r5, fr + 0x18, fr + 0, fr + 0xc);
        t17 = xr.r1;
        r0 = t16;
        r2 = 0;
        r1 = t17;
        r3 = 0;
        r14 = 0;
    }
    return r0;
L_2edc8c:
    t18 = (u32)sub_320C24(0x90, 0, 0, r3);
    t19 = xr.r1;
    r1 = t19;
    r0 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 != 0) {
        t20 = *G<u32>(r5 + 4);
        *G<u32>(r0) = 0x4cc7b8;
        *G<u32>(r0 + 0x1c) = 0x4c92bc;
        *G<u32>(r0 + 0x20) = r9;
        *G<u32>(r0 + 0x50) = 0x4c92bc;
        *G<u32>(r0 + 0x54) = r9;
        *G<u32>(r0 + 0x84) = r8;
        *G<u32>(r0 + 0x88) = r6;
        *G<u8>(r0 + 0x8c) = r9;
        t21 = (u32)sub_2D6308(fr + 8, 0, r6, r3);
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = r9;
        t22 = (u32)sub_2D656C(r0 + 0x1c, t20 + 0x1c, fr + 8, r0 + 4, f16, f17, *G<u32>(fr + 0), *G<u32>(fr + 4), f17);
        t23 = *G<u32>(r6 + 0x10);
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = r9;
        t24 = (u32)sub_2D656C(r0 + 0x50, t20 + 0x28, t23 + 0x14, r0 + 0x10, f16, f17, *G<u32>(fr + 0), *G<u32>(fr + 4), f17);
        r4 = r0;
        r2 = 0;
        r1 = 0;
        r10 = t20 + 0x1c;
        r11 = t20 + 0x28;
        r3 = r0 + 0x10;
        r14 = 0;
        f0 = f16;
        f2 = f17;
    }
    *G<u32>(r5 + 0x10) = r0;
    return r0;
}

// 0x2edd6c: machine-generated draft
// not decompiled yet: sub_2FF48C
GFUNC(0x2edd6c, u32, sub_2EDD6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t2{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 8) = r0;
    *G<float>(fr + 0) = f0;
    *G<float>(fr + 4) = f1;
    t2 = (u32)sub_2FF48C(*G<u32>(0x530640), 0x59, 0, fr + 0);
    return t2;
}

// 0x2edd98: machine-generated draft
// not decompiled yet: sub_2FF48C
GFUNC(0x2edd98, u32, sub_2EDD98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2FF48C(*G<u32>(0x530640), 0x58, 0, r1);
}

// 0x2eddb4: machine-generated draft
GFUNC(0x2eddb4, u32, sub_2EDDB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_2eddc0{};
    t1 = *G<u8>(r0 + 0x84);
    r2 = t1;
    if (t1 != 0) {
        cnd_2eddc0 = (s32)(r1 + 0x200) <= (s32)0;
        r1 = (((s32)(r1 + 0x200) <= (s32)0) ? 0xfffffe01 : r1);
        if (!(cnd_2eddc0)) {
            r1 = (((s32)r1 >= (s32)0x200) ? 0x1ff : r1);
        }
        t2 = *G<u32>(r0 + 8);
        *G<u32>(t2 + 0x18) = r1;
        r0 = t2;
    }
    return r0;
}

// 0x2edde8: machine-generated draft
GFUNC(0x2edde8, u32, sub_2EDDE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u8>(r0 + 0x84);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 4);
        *G<float>(t2 + 0x14) = f0;
        t3 = *G<u16>(t2);
        *G<u16>(t2) = t3 | 1;
        r0 = t2;
        r1 = t3 | 1;
    }
    return r0;
}

// 0x2ede0c: machine-generated draft
// not decompiled yet: sub_1B48AC, sub_305C8C, sub_3F9BA4
GFUNC(0x2ede0c, u32, sub_2EDE0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t12{}, t13{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t29{}, t32{}, t33{}, t36{}, t37{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t30{}, t31{}, t34{}, t35{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)(s32)*G<s8>(r0 + 0x84);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != r1) {
        r0 = *G<u32>(*G<u32>(*G<u32>(0x5361e4) + 0x1c) + 0xc);
        r6 = 0x540af8;
        if (r5 != 0) {
            t5 = *G<u32>(r0 + 0x3a0);
            r1 = t5;
            if (t5 != 0) {
                t6 = *G<u32>(r1 + 8);
                r0 = t6;
                if (t6 != 0) {
                    t7 = *G<u16>(r0 + 4);
                    *G<u16>(r0 + 4) = t7 | 1;
                    r3 = t7 | 1;
                }
                t8 = *G<u32>(r1 + 0xc);
                r0 = t8;
                if (t8 != 0) {
                    t9 = *G<u16>(r0 + 4);
                    *G<u16>(r0 + 4) = t9 | 1;
                    r1 = t9 | 1;
                }
            }
            if (r2 != 0) { t10 = (u32)sub_1B48AC(((r2 != 0) ? 1 : r0)); }
            t12 = (u32)sub_305C8C(*G<u32>(r6), 0x1e);
            t13 = *G<u32>(r6);
            *G<u32>(t13 + 4) = *G<u32>(t13 + 4) | 0x10;
            *G<u32>(fr + 0) = 1;
            t16 = (u32)sub_3F9BA4(*G<u32>(r4 + 8), 0xa0, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
            t17 = *G<u32>(r4 + 4);
            t18 = *G<u32>(t17 + 0x14);
            *G<u32>(r4 + 0x7c) = t18;
            t19 = *G<u32>(t17 + 0x18);
            *G<u32>(r4 + 0x80) = t19;
            r0 = t19;
            r1 = t18;
            r2 = 1;
            r14 = 0;
            r3 = 0;
        } else {
            t20 = *G<u32>(r0 + 0x3a0);
            r0 = t20;
            if (t20 != 0) {
                t21 = *G<u32>(r0 + 8);
                r1 = t21;
                if (t21 != 0) {
                    t22 = *G<u16>(r1 + 4);
                    *G<u16>(r1 + 4) = t22 & 0xfffffffe;
                    r3 = t22 & 0xfffffffe;
                }
                t23 = *G<u32>(r0 + 0xc);
                r0 = t23;
                if (t23 != 0) {
                    t24 = *G<u16>(r0 + 4);
                    *G<u16>(r0 + 4) = t24 & 0xfffffffe;
                    r1 = t24 & 0xfffffffe;
                }
            }
            if (r2 != 0) { t25 = (u32)sub_1B48AC(((r2 != 0) ? 0 : r0)); }
            t26 = *G<u32>(r6);
            *G<u32>(t26 + 4) = *G<u32>(t26 + 4) & 0xffffffef;
            *G<u8>(*G<u32>(r4 + 8) + 0x10) = 0;
            t29 = *G<u32>(r4 + 4);
            t30 = *G<float>(r4 + 0x7c);
            t31 = *G<float>(t29 + 0x14);
            r0 = t29;
            r1 = 0;
            f0 = t30;
            f1 = t31;
            if (t31 != t30) {
                t32 = *G<u16>(r0);
                *G<float>(r0 + 0x14) = f0;
                *G<u16>(r0) = t32 | 1;
                r1 = t32 | 1;
            }
            t33 = *G<u32>(r4 + 4);
            t34 = *G<float>(r4 + 0x80);
            t35 = *G<float>(t33 + 0x18);
            r0 = t33;
            f0 = t34;
            f1 = t35;
            if (t35 != t34) {
                t36 = *G<u16>(r0);
                *G<float>(r0 + 0x18) = f0;
                *G<u16>(r0) = t36 | 1;
                r1 = t36 | 1;
            }
            t37 = *G<u32>(r4 + 0x58);
            if (t37 != 0) { *G<u32>(r4 + 0x58) = ((t37 != 0) ? 0 : t37); }
            r0 = ((t37 != 0) ? 0 : t37);
        }
        *G<u8>(r4 + 0x84) = r5;
    }
    return r0;
}

// 0x2edfac: machine-generated draft
GFUNC(0x2edfac, u32, sub_2EDFAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x53bc5c) = r0;
    *G<u32>(0x53bc60) = r1;
    return r0;
}

// 0x2edfbc: machine-generated draft
GFUNC(0x2edfbc, u32, sub_2EDFBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    *G<u8>(t1 + 0x5b) = r1;
    return t1;
}

// 0x2edfc8: machine-generated draft
// not decompiled yet: sub_26F0B4, sub_2E5FC4, sub_2E600C, sub_2E6074, sub_2E6124, sub_2F0EAC, sub_307DD8, sub_3084E0, sub_3150D4
GFUNC(0x2edfc8, u32, sub_2EDFC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f3{}, f4{}, f5{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t19{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t4{}, t6{}, t8{}, t9{};
    float t15{}, t16{}, t17{}, t27{}, t28{}, t29{};
    bool cnd_2edfc8{}, cnd_2ee138{}, cnd_2ee160{}, cnd_2ee1e4{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_3084E0();
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    cnd_2edfc8 = r1 == 0;
    r5 = r0;
    r4 = r1;
    r10 = r2;
    r7 = r3;
    f19 = f0;
    r14 = 0;
    f16 = 0.0f;
    f18 = 0.0f;
    f17 = 0.0f;
    r6 = t1;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    f0 = -f0;
    if (!(cnd_2edfc8)) {
        f17 = ((r4 == 1) ? f0 : f17);
        if (r4 == 1) goto L_2ee058;
        f16 = ((r4 == 2) ? f19 : f16);
        f0 = ((r4 == 2) ? 4.71238899230957f : f0);
        if (r4 == 2) goto L_2ee054;
        f17 = ((r4 == 3) ? f19 : f17);
        f0 = ((r4 == 3) ? 3.1415927410125732f : f0);
        if (r4 == 3) goto L_2ee054;
        goto L_2ee058;
    }
    *G<float>(fr + 4) = 1.5707963705062866f;
    f1 = 1.5707963705062866f;
    f16 = f0;
    goto L_2ee058;
L_2ee054:
    *G<float>(fr + 4) = f0;
L_2ee058:
    t3 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x2b);
    t4 = xr.r1;
    t6 = *G<u32>(*G<u32>(0x5361e4) + 8);
    r0 = t6 & 0xff;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x5361e0;
    r8 = t3;
    r4 = 0;
    if ((t6 & 0xff) > 0) {
    L_2ee088:
        t8 = (u32)sub_2F0EAC(*G<u32>(r9 + 4), r4);
        t9 = *G<u8>(t8 + 4);
        r0 = t9;
        r1 = r4;
        r14 = 0;
        if (t9 == r8) {
            if (r10 == 0) goto L_2ee17c;
            t11 = (u32)sub_2E6124(*G<u32>(r9 + 4));
            t12 = (u32)sub_307DD8(t11, r5);
            t13 = xr.r1;
            r0 = t12;
            r1 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r10 = t11;
            if (r7 != 0) {
                t14 = (u32)sub_3150D4(r10, fr + 0, r2, r3);
                r1 = 0;
                r0 = t14;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r4 = 1;
            if (r6 > 1) {
            L_2ee0e0:
                t15 = *G<float>(r5);
                t16 = *G<float>(r5 + 4);
                t17 = *G<float>(r5 + 8);
                *G<float>(fr + 0xc) = t15 + f16 * (float)r4;
                *G<float>(fr + 0x10) = t16 + f18 * (float)r4;
                *G<float>(fr + 0x14) = t17 + f17 * (float)r4;
                t19 = (u32)sub_2E6074(*G<u32>(r9 + 4), r4 - 1);
                t20 = (u32)sub_307DD8(t19, fr + 0xc);
                t21 = xr.r1;
                f3 = t17 + f17 * (float)r4;
                r0 = t20;
                r1 = t21;
                f5 = (float)r4;
                f4 = (float)r4;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r8 = t19;
                if (r7 != 0) {
                    t22 = (u32)sub_3150D4(r8, fr + 0, r2, r3);
                    r1 = 0;
                    r0 = t22;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                cnd_2ee138 = ((r4 + 1) & 0xff) < r6;
                r0 = r4 + 1;
                r4 = (r4 + 1) & 0xff;
                if (cnd_2ee138) goto L_2ee0e0;
            }
            t24 = (u32)sub_2E600C(*G<u32>(r9 + 4), r10);
            return t24;
        }
        t25 = *G<u32>(r9 + 4);
        t26 = *G<u32>(t25 + 8);
        cnd_2ee160 = (t26 & 0xff) > ((r4 + 1) & 0xff);
        r1 = t25;
        r0 = t26 & 0xff;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2ee160) goto L_2ee088;
    }
L_2ee17c:
    r4 = 0;
    if (r6 > 0) {
    L_2ee188:
        t27 = *G<float>(r5);
        t28 = *G<float>(r5 + 4);
        t29 = *G<float>(r5 + 8);
        *G<float>(fr + 0xc) = t27 + f16 * (float)r4;
        *G<float>(fr + 0x10) = t28 + f18 * (float)r4;
        *G<float>(fr + 0x14) = t29 + f17 * (float)r4;
        t31 = (u32)sub_2F0EAC(*G<u32>(r9 + 4), r4);
        t32 = *G<u32>(t31);
        t33 = (u32)sub_307DD8(t32, fr + 0xc);
        t34 = xr.r1;
        f3 = t29 + f17 * (float)r4;
        r0 = t33;
        r1 = t34;
        f5 = (float)r4;
        f4 = (float)r4;
        r14 = 0;
        r8 = t32;
        r2 = 0;
        r3 = 0;
        if (r7 != 0) {
            t35 = (u32)sub_3150D4(r8, fr + 0, r2, r3);
            r1 = 0;
            r0 = t35;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_2ee1e4 = ((r4 + 1) & 0xff) < r6;
        r0 = r4 + 1;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2ee1e4) goto L_2ee188;
    }
    t37 = (u32)sub_2E5FC4(*G<u32>(r9 + 4));
    return t37;
}

// 0x2ee220: machine-generated draft
// not decompiled yet: sub_2D61D4, sub_2D620C, sub_2D6254, sub_304240, sub_321AB0
GFUNC(0x2ee220, u32, sub_2EE220, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t28{}, t3{}, t4{}, t7{}, t8{}, t9{};
    float t10{}, t18{}, t19{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    if (t1 != 0) { t2 = (u32)sub_321AB0(t1, 0, 0, r3); }
    if (t1 != 0) { t3 = xr.r1; }
    t4 = *G<u32>(r0 + 0x10);
    r4 = r0;
    r1 = ((t1 != 0) ? t3 : r1);
    r0 = t4;
    if (t4 != 0) {
        t7 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t8 = *G<u32>(r4 + 0x14);
    r0 = t8;
    r6 = 0xbf800000;
    r5 = 0x540af8;
    f16 = u2f(t8);
    if (t8 != 0xbf800000) {
        t9 = *G<u32>(r5);
        t10 = *G<float>(t9 + 0xd4);
        r0 = t9;
        f0 = t10;
        if (t10 != f16) {
            t11 = (u32)sub_2D6254(r4);
            t12 = xr.r1;
            t13 = *G<u32>(r5);
            *G<float>(t13 + 0xd4) = f16;
            r0 = t13;
            r1 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t14 = *G<u32>(r4 + 0x18);
    r0 = t14;
    if (t14 != r6) {
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 0) = 0.0f;
        t16 = (u32)sub_2D620C(*G<u32>(r5), fr + 4, fr + 0, 0, 0.0f);
        t17 = xr.r1;
        t18 = *G<float>(fr + 0);
        t19 = *G<float>(r4 + 0x18);
        r3 = 0;
        f0 = t18;
        r2 = fr + 0;
        r0 = t16;
        r1 = t17;
        r14 = 0;
        f16 = t19;
        if (t18 != t19) {
            t20 = (u32)sub_2D6254(r4);
            t23 = (u32)sub_304240(*G<u32>(r5), 0, 0, 0, f16);
            r0 = t23;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = f16;
        }
    }
    t24 = *G<u8>(r4 + 0x94);
    r0 = t24;
    r5 = 0;
    if (t24 != 0) {
        t25 = *G<u32>(0x5361e4);
        *G<u8>(t25 + 0x32) = r5;
        r0 = t25;
    }
    t26 = *G<u32>(r4 + 0x98);
    r1 = t26;
    if (t26 != 0) {
        t28 = (u32)sub_2D61D4(*G<u32>(0x538ef8), r1);
        *G<u32>(r4 + 0x98) = r5;
        r0 = t28;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x2ee344: machine-generated draft
// not decompiled yet: sub_2D620C, sub_2D6254, sub_2F4060, sub_304240, sub_309A20
GFUNC(0x2ee344, u32, sub_2EE344, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t37{}, t5{}, t6{}, t7{}, t8{};
    float t27{}, t35{}, t36{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0);
    t3 = (u32)sub_2F4060(*G<u32>(0x540ce8), t1);
    *G<u8>(t3 + 0x6ec) = 0;
    t5 = *G<u32>(*G<u32>(0x540948) + 8);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 == 4) {
        t6 = *G<u32>(0x4fbd24);
        t7 = *G<u32>(0x4ec440);
        t8 = *G<u8>(t6 + 0xa8ca);
        t10 = *G<u32>(*G<u32>(t7 + 0x368));
        if (t10 > t8) { *G<u32>(t7 + 0x370) = t8; }
        if (t10 > t8) { *G<u8>(t7 + 0x378) = 1; }
        t11 = (u32)sub_309A20(t7 + 0x364, ((t10 <= t8) ? 0xffffffff : t8));
        *G<u32>(t7 + 0x374) = t11;
        t13 = *G<u32>(0x4ec440);
        t14 = *G<u8>(t11 + 2);
        t16 = *G<u32>(*G<u32>(t13 + 0x34c));
        if (t16 > t14) { *G<u32>(t13 + 0x354) = t14; }
        if (t16 > t14) { *G<u8>(t13 + 0x35c) = 1; }
        t17 = (u32)sub_309A20(t13 + 0x348, ((t16 <= t14) ? 0xffffffff : t14));
        *G<u32>(t13 + 0x358) = t17;
        t19 = (u32)(s32)*G<s16>(t17 + 4);
        t20 = *G<u32>(r4 + 4);
        *G<float>(t20 + 0x14) = (float)(s32)t19;
        t21 = *G<u16>(t20);
        *G<u16>(t20) = t21 | 1;
        t22 = (u32)(s32)*G<s16>(t17 + 6);
        t23 = *G<u32>(r4 + 4);
        *G<float>(t23 + 0x18) = (float)(s32)t22;
        t24 = *G<u16>(t23);
        *G<u16>(t23) = t24 | 1;
        r0 = t23;
        r7 = 0x4ec440;
        r6 = 1;
        r1 = t24 | 1;
        r5 = t13 + 0x348;
        r2 = t21 | 1;
        r14 = 0;
        f0 = (float)(s32)t22;
    }
    t25 = *G<u32>(r4 + 0x14);
    r0 = t25;
    r6 = 0xbf800000;
    r5 = 0x540af8;
    f16 = u2f(t25);
    if (t25 != 0xbf800000) {
        t26 = *G<u32>(r5);
        t27 = *G<float>(t26 + 0xd4);
        r0 = t26;
        f0 = t27;
        if (t27 != f16) {
            t28 = (u32)sub_2D6254(r4);
            t29 = xr.r1;
            t30 = *G<u32>(r5);
            *G<float>(t30 + 0xd4) = f16;
            r0 = t30;
            r1 = t29;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t31 = *G<u32>(r4 + 0x18);
    r0 = t31;
    if (t31 != r6) {
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 0) = 0.0f;
        t33 = (u32)sub_2D620C(*G<u32>(r5), fr + 4, fr + 0, 0, 0.0f);
        t34 = xr.r1;
        t35 = *G<float>(fr + 0);
        t36 = *G<float>(r4 + 0x18);
        r3 = 0;
        f0 = t35;
        r2 = fr + 0;
        r0 = t33;
        r1 = t34;
        r14 = 0;
        f16 = t36;
        if (t35 != t36) {
            t37 = (u32)sub_2D6254(r4);
            return sub_304240(*G<u32>(r5), 0, 0, 0, f16);
        }
    }
    return r0;
}

// 0x2ee500: machine-generated draft
// not decompiled yet: sub_2D656C, sub_304378, sub_306494, sub_320C24, sub_321AB0
GFUNC(0x2ee500, u32, sub_2EE500, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f2{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t5{}, t6{}, t7{}, t9{};
    float t12{}, t13{}, t14{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r8 = r1;
    r5 = r2;
    f16 = f0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x10);
        r0 = t2;
        r10 = 0;
        if (t2 != 0) {
            t5 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0);
            *G<u32>(r4 + 0x10) = r10;
            r1 = 0;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        r1 = 0x3727c5ac;
        r0 = f2u(f16);
        if ((s32)0x3727c5ac > (s32)f2u(f16)) {
            t6 = *G<u32>(r4 + 0xc);
            return sub_304378(r4, t6, t6 + 0xc, t6 + 0x18);
        }
        t7 = *G<u32>(r4 + 4);
        r0 = t7;
        r1 = 0x4c92b4;
        f17 = 0.0f;
        r6 = 0x4c92bc;
        r7 = t7 + 0x1c;
        r9 = t7 + 0x28;
        if (r5 != 0) {
            t9 = *G<u32>(*G<u32>(0x540948) + 8);
            r0 = t9;
            if (t9 == 4) {
                t10 = (u32)sub_306494();
                t11 = *G<u32>(t10 + 0x10);
                t12 = *G<float>(t11 + 0x14);
                t13 = *G<float>(t11 + 0x18);
                t14 = *G<float>(t11 + 0x1c);
                r0 = t11 + 0x14;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f18 = t12;
                f19 = t13;
                f20 = t14;
            }
            t15 = (u32)sub_320C24(0x94, 0, 0, r3);
            t16 = xr.r1;
            r1 = t16;
            r0 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t15 == 0) goto L_2ee6d8;
            t17 = *G<u32>(r4 + 0xc);
            *G<u32>(r0) = 0x4ccbec;
            *G<u32>(r0 + 0x28) = r6;
            *G<u32>(r0 + 0x2c) = r10;
            *G<u32>(r0 + 0x5c) = r6;
            *G<u32>(r0 + 0x60) = r10;
            *G<u8>(r0 + 0x90) = 1;
            *G<float>(r0 + 0x1c) = f18;
            *G<float>(r0 + 0x20) = f19;
            *G<float>(r0 + 0x24) = f20;
            *G<u32>(fr + 0) = r8;
            *G<u32>(fr + 4) = r10;
            t18 = (u32)sub_2D656C(r0 + 0x28, r7, t17, r0 + 4, f16, f17, *G<u32>(fr + 0), *G<u32>(fr + 4), f17);
            *G<u32>(fr + 0) = r8;
            *G<u32>(fr + 4) = r10;
            t19 = (u32)sub_2D656C(r0 + 0x5c, r9, t17 + 0xc, r0 + 0x10, f16, f17, *G<u32>(fr + 0), *G<u32>(fr + 4), f17);
            r2 = 0;
            r5 = r0;
            r3 = r0 + 0x10;
            f2 = f17;
            f0 = f16;
            r1 = 0;
            r7 = t17 + 0xc;
            r14 = 0;
        } else {
            t20 = (u32)sub_320C24(0x88, 0, 0, r3);
            t21 = xr.r1;
            r0 = t20;
            r1 = t21;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t20 != 0) {
                t22 = *G<u32>(r4 + 0xc);
                *G<u32>(r0) = 0x4ccbb0;
                *G<u32>(r0 + 0x1c) = r6;
                *G<u32>(r0 + 0x20) = r10;
                *G<u32>(r0 + 0x50) = r6;
                *G<u32>(r0 + 0x54) = r10;
                *G<u8>(r0 + 0x84) = 1;
                *G<u32>(fr + 0) = r8;
                *G<u32>(fr + 4) = r10;
                t23 = (u32)sub_2D656C(r0 + 0x1c, r7, t22, r0 + 4, f16, f17, *G<u32>(fr + 0), *G<u32>(fr + 4), f17);
                *G<u32>(fr + 0) = r8;
                *G<u32>(fr + 4) = r10;
                t24 = (u32)sub_2D656C(r0 + 0x50, r9, t22 + 0xc, r0 + 0x10, f16, f17, *G<u32>(fr + 0), *G<u32>(fr + 4), f17);
                r2 = 0;
                r5 = r0;
                r3 = r0 + 0x10;
                f2 = f17;
                f0 = f16;
                r1 = 0;
                r7 = t22 + 0xc;
                r14 = 0;
            }
        }
    L_2ee6d8:
        *G<u32>(r4 + 0x10) = r0;
        t26 = (u32)sub_321AB0(*G<u32>(r4 + 0xc), 0, 0, r3);
        t27 = xr.r1;
        *G<u32>(r4 + 0xc) = r10;
        r0 = t26;
        r1 = t27;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2ee70c: machine-generated draft
// not decompiled yet: sub_2F4A60
GFUNC(0x2ee70c, u32, sub_2EE70C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t4{}, t9{};
    float t2{}, t3{}, t5{}, t6{}, t8{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<float>(r1);
    t3 = *G<float>(r1 + 8);
    t4 = *G<u32>(t1 + 0x10);
    t5 = *G<float>(fr + 0x30);
    t6 = *G<float>(t4 + 0x14);
    t8 = subf_30F248(0, 0, 0, 0, t2 - t6, t3 - *G<float>(t4 + 0x1c), 0, 0, 0.0f, t2);
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = t8 * 0.02454369328916073f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0) = t5;
    *G<u32>(fr + 4) = 1;
    t9 = (u32)sub_2F4A60(r0, fr + 8, r2, r3, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t9;
}

// 0x2ee7a0: machine-generated draft
// not decompiled yet: sub_2F4A60
GFUNC(0x2ee7a0, u32, sub_2EE7A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t11{}, t2{}, t3{}, t4{};
    float t10{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(r1 + 4);
    t2 = *G<u32>(r0 + 4);
    t3 = *G<u32>(t1 + 0x10);
    t4 = *G<u32>(t2 + 0x10);
    t5 = *G<float>(fr + 0x30);
    t6 = *G<float>(t3 + 0x1c);
    t7 = *G<float>(t4 + 0x14);
    t8 = *G<float>(t4 + 0x1c);
    t9 = *G<float>(t3 + 0x14);
    t10 = subf_30F248(0, 0, 0, 0, t9 - t7, t6 - t8, 0, 0, 0.0f, t9);
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = t10 * 0.02454369328916073f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0) = t5;
    *G<u32>(fr + 4) = 1;
    t11 = (u32)sub_2F4A60(r0, fr + 8, r2, r3, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t11;
}

// 0x2ee83c: machine-generated draft
// not decompiled yet: sub_2E8488
GFUNC(0x2ee83c, u32, sub_2EE83C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 t2{};
    t2 = (u32)sub_2E8488(*G<u32>(r0 + 4), r1, r2, 0, f0, 0.0f, 0, 0, f2);
    *G<u8>(r0 + 0x18) = r1;
    return t2;
}

// 0x2ee858: machine-generated draft
// not decompiled yet: sub_2FF5B0, sub_320DD4
GFUNC(0x2ee858, u32, sub_2EE858, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{};
    *G<u8>(0x5334d0) = 1;
    r4 = r0;
    r7 = 1;
    r5 = 0x5334d0;
    r8 = 0x5408e8;
    r6 = 0;
L_2ee874:
    t1 = *G<u32>(r4 + 0x10);
    if (t1 == 0) { t2 = *G<u8>(r4 + 0x2c); }
    if ((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) { t3 = *G<u32>(r4 + 0x58); }
    t4 = (((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) ? t3 : ((t1 == 0) ? t2 : t1));
    r0 = t4;
    if (!(((t1 == 0) && (((t1 == 0) ? t2 : t1) == 0)) && (t4 == 0))) {
        *G<u8>(r5) = r7;
        t5 = (u32)sub_2FF5B0(r4, 0, 0, r3, 0.0f, f1);
        *G<u8>(r5) = r6;
        t7 = (u32)sub_320DD4(*G<u32>(r8));
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2ee874;
    }
    *G<u8>(r5) = r6;
    return r0;
}

// 0x2ee8c4: machine-generated draft
// not decompiled yet: sub_2D656C, sub_2D6608, sub_31B9F4, sub_320C24, sub_41D484
GFUNC(0x2ee8c4, u32, sub_2EE8C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f16{}, f17{};
    u32 t10{}, t11{}, t14{}, t15{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t3{};
    float t7{}, t8{}, t9{};
    const Frame fr(80);   // 80 bytes of locals
    t2 = (u32)sub_41D484(fr + 0x20, *G<u32>(r0 + 4));
    t3 = *G<u32>(r0 + 4);
    *G<u32>(fr + 8) = *G<u32>(t3 + 0x28);
    *G<u32>(fr + 0xc) = *G<u32>(t3 + 0x2c);
    *G<u32>(fr + 0x10) = *G<u32>(t3 + 0x30);
    t7 = *G<float>(fr + 0x20);
    t8 = *G<float>(fr + 0x24);
    t9 = *G<float>(fr + 0x28);
    *G<float>(fr + 0x14) = -t7 * f0;
    *G<float>(fr + 0x18) = -t8 * f0;
    *G<float>(fr + 0x1c) = -t9 * f0;
    t10 = (u32)sub_31B9F4(fr + 8, fr + 0x14, fr + 8);
    t11 = *G<u32>(r0 + 0x10);
    r6 = r1;
    r5 = r0;
    f16 = f1;
    f17 = f1;
    r2 = fr + 8;
    r14 = 0;
    f2 = -t7 * f0;
    r8 = fr + 8;
    r9 = 0;
    r1 = fr + 0x14;
    r0 = t11;
    if (t11 != 0) {
        t14 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r5 + 0x10) = r9;
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r1 = 0x3727c5ac;
    r0 = f2u(f16);
    if ((s32)0x3727c5ac > (s32)f2u(f16)) {
        t15 = *G<u32>(r5 + 4);
        *G<u32>(t15 + 0x1c) = *G<u32>(fr + 8);
        *G<u32>(t15 + 0x20) = *G<u32>(fr + 0xc);
        *G<u32>(t15 + 0x24) = *G<u32>(fr + 0x10);
        *G<u16>(t15) = *G<u16>(t15) | 3;
        t20 = *G<u8>(r5 + 0x24);
        if (t20 != 0) { t21 = (u32)sub_2D6608(r5); }
        return ((t20 != 0) ? t21 : r5);
    }
    t23 = *G<u32>(r5 + 4);
    t24 = (u32)sub_320C24(0x44, 0, 0, r3);
    t25 = xr.r1;
    r0 = t24;
    r1 = t25;
    r7 = t23 + 0x1c;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t24 != 0) {
        *G<u32>(r0) = 0x4cbb00;
        *G<u32>(r0 + 0x10) = 0x4c92bc;
        *G<u32>(r0 + 0x14) = r9;
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r9;
        t26 = (u32)sub_2D656C(r0 + 0x10, r7, r8, r0 + 4, f16, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f);
        r3 = r0 + 4;
        r4 = r0;
        f0 = f16;
        f2 = 0.0f;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x10) = r0;
    return r0;
}

// 0x2eea3c: machine-generated draft
// not decompiled yet: sub_2F2CDC, sub_320C24
GFUNC(0x2eea3c, u32, sub_2EEA3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t3{}, t4{}, t5{}, t9{};
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_320C24(0x24, 0, 0, r3);
        t3 = xr.r1;
        *G<u32>(r4 + 0xc) = t2;
        r0 = t2;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = *G<u32>(r4 + 4);
    t5 = *G<u32>(r4 + 0xc);
    *G<u32>(t5) = *G<u32>(t4 + 0x1c);
    *G<u32>(t5 + 4) = *G<u32>(t4 + 0x20);
    *G<u32>(t5 + 8) = *G<u32>(t4 + 0x24);
    t9 = *G<u32>(r4 + 4);
    t10 = *G<u32>(r4 + 0xc);
    *G<u32>(t10 + 0xc) = *G<u32>(t9 + 0x28);
    t12 = *G<u32>(t9 + 0x2c);
    *G<u32>(t10 + 0x10) = t12;
    *G<u32>(t10 + 0x14) = *G<u32>(t9 + 0x30);
    t14 = *G<u32>(r4 + 0xc);
    t15 = *G<u32>(r4 + 4);
    t16 = *G<u16>(t15);
    r0 = t16;
    r1 = t10;
    r2 = t12;
    r4 = t15;
    r5 = t14 + 0x18;
    if ((t16 & 2) != 0) {
        *G<u16>(r4) = r0 & 0xfffffffd;
        t17 = (u32)sub_2F2CDC(r4);
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5) = *G<u32>(r4 + 0x34);
    *G<u32>(r5 + 4) = *G<u32>(r4 + 0x38);
    t20 = *G<u32>(r4 + 0x3c);
    *G<u32>(r5 + 8) = t20;
    return t20;
}

// 0x2eeae0: machine-generated draft
// not decompiled yet: sub_2DA3F0, sub_2E66EC, sub_2ED210, sub_2ED2A4, sub_2EE83C, sub_2EEA3C, sub_2EEFC8, sub_2F086C, sub_2F2EF8, sub_2F5220, sub_2F9778, sub_2F9844, sub_2FE418, sub_303FB4, sub_3045C8, sub_307DB8, sub_307DC4, sub_307DD0, sub_3084E0, sub_308710, sub_308C28, sub_30921C, sub_3150CC, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x2eeae0, u32, sub_2EEAE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t13{}, t17{}, t18{}, t20{}, t22{}, t23{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t34{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t67{}, t68{}, t8{}, t9{};
    float t10{}, t11{}, t12{}, t14{}, t15{}, t24{};
    bool cnd_2eecdc{}, cnd_2eedb0{}, cnd_2eee20{};
    const Frame fr(304);   // 304 bytes of locals
    t1 = *G<u8>(r0 + 0x1a4);
    r5 = r0;
    r4 = r1;
    r7 = 0x540d30;
    r0 = t1;
    if (t1 == 4) {
        t3 = (u32)sub_3045C8(*G<u32>(r7) + 0x34, 0, 4, 0, f0, f1);
        r0 = t3;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = (u32)sub_2ED2A4(0, 0, 0, r3, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, f3);
    t6 = (u32)sub_303FB4(0x2c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2EEA3C(r5 + 0x108, 0, 0, 0);
    t9 = (u32)sub_307DC4(r5 + 0x108);
    t10 = *G<float>(t9);
    t11 = *G<float>(t9 + 4);
    t12 = *G<float>(t9 + 8);
    t13 = (u32)sub_307DB8(r5 + 0x108);
    t14 = *G<float>(t13 + 4);
    t15 = *G<float>(t13 + 8);
    *G<float>(fr + 0xe0) = t10;
    *G<float>(fr + 0xe4) = t11;
    *G<float>(fr + 0xe8) = t12;
    t17 = *G<u8>(*G<u32>(0x4fbd24) + 0xa8cd);
    r8 = 0x49f580;
    f0 = 600.0f;
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f20 = t10;
    f17 = t11;
    f16 = t12;
    f18 = t14;
    f19 = t15;
    if (t17 != 0) {
        *G<float>(fr + 0xe4) = f17 - f0;
        *G<float>(fr + 0xe8) = f16 - f0;
        f1 = f16 - f0;
        f2 = f17;
        r0 = fr + 0xe4;
        f0 = f17 - f0;
    } else {
        *G<float>(fr + 0xe4) = f17 - f0;
        *G<float>(fr + 0xe8) = f16 - 900.0f;
        f1 = f16 - 900.0f;
        f2 = f17;
        f3 = 900.0f;
        r0 = fr + 0xe4;
        f0 = f17 - f0;
    }
    t18 = (u32)sub_31B9F4(fr + 0xe0, r4, fr + 0xe0);
    t20 = (u32)sub_2E66EC(*G<u32>(r5 + 0xf4), 0, fr + 0xe0, r3, 1.0f, 0.0f, 0, 0, f2, f3);
    t22 = (u32)sub_307DD0(r5 + 0xd8, fr + 0xe0);
    t23 = (u32)sub_307DD0(r5 + 0xf0, fr + 0xe0);
    t24 = subf_30F248(0, 0, 0, 0, f17 - f18, f16 - f19, 0, 0, 0.0f, 0.0f);
    *G<float>(fr + 0xec) = 6.2831854820251465f - t24 * 0.02454369328916073f;
    *G<float>(fr + 0xf0) = 0.0f;
    *G<float>(fr + 0xf4) = 0.0f;
    t25 = (u32)sub_3150CC(r5 + 0xd8, fr + 0xec, 0, 0);
    t27 = *G<u32>(*G<u32>(r5 + 0xdc) + 0x10);
    t28 = *G<u32>(t27 + 0x10);
    r2 = 0;
    r1 = 0;
    r0 = t28;
    r14 = 0;
    f20 = 1.0f;
    r3 = 0;
    r4 = t27;
    f16 = 0.0f;
    if ((t28 & 8) != 0) {
        t29 = (u32)sub_2F2EF8(r4 + 0x2c, r4 + 0x38, r2, r3);
        r1 = 0;
        r0 = t29;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t30 = (u32)sub_3150CC(r5 + 0xf0, r4 + 0x2c, r2, r3);
    t31 = (u32)sub_30921C(r5 + 0xf0, 0, 0, 0, f20, f16, 0, 0, 0.0f, 0.0f);
    t34 = (u32)sub_30921C(r5 + 0xd8, 0, 1, 0, f20, f16, 0, 0, 0.0f, 0.0f);
    t37 = (u32)sub_31F1A0(fr + 0, 0x308f64, 0x1c, 8);
    t38 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = f20;
    r4 = 0;
    f18 = 0.30000001192092896f;
    f19 = ((t38 > 0) ? 10.0f : f19);
    r9 = fr + 0;
    if (t38 > 0) {
    L_2eecdc:
        t39 = (u32)sub_2F086C(r4);
        t40 = (u32)sub_308710(r9 + (((r4 << 3) - r4) << 2), t39, 0, 0, f0);
        t41 = (u32)sub_2FE418(r9 + (((r4 << 3) - r4) << 2), 1, 0, 0, f19);
        t42 = (u32)sub_3150CC(r9 + (((r4 << 3) - r4) << 2), 0x5b8c38, 0, 0);
        t43 = (u32)sub_2EE83C(r9 + (((r4 << 3) - r4) << 2), 1, 0, 0, f18, 0.0f, 0, 0, 0.0f);
        t44 = (u32)sub_3084E0();
        cnd_2eecdc = t44 > ((r4 + 1) & 0xff);
        r0 = t44;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r6 = r9 + (((r4 << 3) - r4) << 2);
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2eecdc) goto L_2eecdc;
    }
    t45 = (u32)sub_2EEFC8(0x15, 2, 0, 1, f17, f16, 0, 0, f2, f3);
    t46 = (u32)sub_2F9778(r5 + 0xd8, 0x3e);
    t47 = *G<u32>(r5 + 0xdc);
    t48 = *G<u32>(r5 + 0xdc);
    t50 = (u32)sub_2E66EC(t48, 0, 0, 0, -*G<float>(t47 + 0x24), 0.0f, 0, 0, 0.0f, 0.0f);
    t52 = (u32)sub_2F5220(0, 0, 0, 0, 2.200000047683716f);
    t53 = (u32)sub_3084E0();
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t53;
    r14 = 0;
    r4 = 0;
    if (t53 > 0) {
    L_2eedb0:
        t54 = (u32)sub_2F9844(r9 + (((r4 << 3) - r4) << 2), 1, 0, r3, f17, f16, 0, 0, f2, f3);
        t55 = (u32)sub_3084E0();
        cnd_2eedb0 = t55 > ((r4 + 1) & 0xff);
        r0 = t55;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2eedb0) goto L_2eedb0;
    }
    t56 = (u32)sub_308C28(r5 + 0xd8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t58 = (u32)sub_308C28(r5 + 0xf0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t61 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(r8), 0.0f, 0, 0, 0.0f, 0.0f);
    t62 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t62;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if (t62 > 0) {
    L_2eee20:
        t63 = (u32)sub_2EE83C(r9 + (((r4 << 3) - r4) << 2), 0, 0, 0, f18, 0.0f, 0, 0, f2);
        t64 = (u32)sub_3084E0();
        cnd_2eee20 = t64 > ((r4 + 1) & 0xff);
        r0 = t64;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2eee20) goto L_2eee20;
    }
    t65 = *G<u8>(r5 + 0x1a4);
    r0 = t65;
    if (t65 == 4) {
        t67 = (u32)sub_2DA3F0(*G<u32>(r7) + 0x34);
        r0 = t67;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t68 = (u32)sub_322B24(fr + 0, 0x30804c, 0x1c, 8);
    return t68;
}

// 0x2eeec4: machine-generated draft
GFUNC(0x2eeec4, u32, sub_2EEEC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t5{}, t8{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0) = 0x4ccb18;
    *G<u32>(fr + 8) = *G<u32>(r1);
    *G<u32>(fr + 0xc) = *G<u32>(r1 + 4);
    *G<u32>(fr + 0x10) = *G<u32>(r1 + 8);
    *G<float>(fr + 0x14) = f0;
    *G<u8>(fr + 0x18) = r2;
    *G<u8>(fr + 0x19) = r3;
    *G<u8>(fr + 0x1a) = t1;
    t5 = *G<u32>(r0 + 4);
    t8 = vcallx(t5, 9, fr + 0, *G<u32>(*G<u32>(t5) + 0x24), r3, f0, 0.0f, *G<u32>(fr + 0));
    return t8;
}

// 0x2eef20: machine-generated draft
// not decompiled yet: sub_26CAC4, sub_2DA458, sub_320DD4
GFUNC(0x2eef20, u32, sub_2EEF20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t3{}, t4{}, t5{}, t6{}, t8{};
    t3 = (u32)sub_26CAC4(*G<u32>(*G<u32>(0x540914)), 0, 0, 2, f0, f1, 0, 0, f2, f3);
    t4 = *G<u32>(0x540914);
    t5 = *G<u32>(t4);
    r2 = 0;
    r4 = t5;
    r3 = 0;
    r1 = 0;
    r0 = t4;
    r14 = 0;
    r5 = 0x5408e8;
L_2eef4c:
    t6 = (u32)sub_2DA458(r4, 2);
    r1 = 0;
    r0 = t6;
    r14 = 0;
    if (t6 == 0) {
        t8 = (u32)sub_320DD4(*G<u32>(r5));
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2eef4c;
    }
    return r0;
}

// 0x2eef84: machine-generated draft
GFUNC(0x2eef84, u32, sub_2EEF84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0xa4);
    r0 = t1;
    if (t1 != 0) {
        return vcallx(r0, 3, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x2eefa0: machine-generated draft
// not decompiled yet: sub_1F6B10
GFUNC(0x2eefa0, u32, sub_2EEFA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_1F6B10(*G<u32>(*G<u32>(0x5361e4) + 0x20), 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x2eefb4: machine-generated draft
EXTRA_RESULTS(0x2eefb4, 2)
GFUNC(0x2eefb4, u32, sub_2EEFB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x5361e4);
    *G<u8>(t1 + 0x2e) = r0;
    return (xr.r1 = t1, r0);
}

// 0x2eefc8: machine-generated draft
// not decompiled yet: sub_2E679C, sub_2F0EAC, sub_2F1C54, sub_2FE4A8, sub_3084E0, sub_320DD4
GFUNC(0x2eefc8, u32, sub_2EEFC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t10{}, t11{}, t13{}, t14{}, t16{}, t18{}, t19{}, t2{}, t21{}, t23{}, t25{}, t27{}, t29{}, t3{}, t31{}, t32{}, t34{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2eefc8{}, cnd_2ef01c{}, cnd_2ef098{}, cnd_2ef0a8{}, cnd_2ef0e0{}, cnd_2ef130{}, cnd_2ef1bc{};
    const Frame fr(120);   // 120 bytes of locals
    *G<u32>(fr + 68) = r0;
    *G<u32>(fr + 72) = r1;
    *G<u32>(fr + 76) = r2;
    *G<u32>(fr + 80) = r3;
    *G<float>(fr + 60) = f0;
    *G<float>(fr + 64) = f1;
    *G<u8>(*G<u32>(0x5361e4) + 0x2e) = 0;
    t2 = (u32)sub_3084E0();
    cnd_2eefc8 = r2 == 0;
    r1 = 0;
    r8 = r0;
    r9 = r3;
    r11 = r2;
    r7 = 0x5361e0;
    f16 = f0;
    f17 = f1;
    r14 = 0;
    r5 = t2;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    if (cnd_2eefc8) goto L_2ef164;
    r6 = fr + 0;
    r10 = fr + 0x10;
    r4 = 0;
    if (r5 > 0) {
    L_2ef01c:
        t3 = (u32)sub_2F1C54(r11);
        *G<u16>(r6 + (r4 << 1)) = t3;
        t5 = (u32)sub_2F0EAC(*G<u32>(r7 + 4), r4);
        t6 = *G<u32>(t5);
        *G<u32>(r10 + (r4 << 2)) = t6;
        cnd_2ef01c = r5 > ((r4 + 1) & 0xff);
        r0 = t6;
        r1 = r4 + 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2ef01c) goto L_2ef01c;
    }
    r0 = 0;
    if (r5 > 0) {
    L_2ef05c:
        r1 = r0;
        r3 = ((r0 < r5) ? (r6 + (r0 << 1)) : r3);
        if (r0 < r5) {
        L_2ef06c:
            t7 = *G<u16>(r3);
            t8 = *G<u16>(r6 + (r1 << 1));
            r12 = r6 + (r1 << 1);
            r2 = t7;
            r4 = t8;
            if (t7 > t8) {
                t9 = *G<u32>(r10 + (r0 << 2));
                *G<u16>(r3) = r4;
                t10 = *G<u32>(r10 + (r1 << 2));
                *G<u32>(r10 + (r0 << 2)) = t10;
                *G<u16>(r12) = r2;
                *G<u32>(r10 + (r1 << 2)) = t9;
                r7 = t9;
                r4 = t10;
            }
            cnd_2ef098 = ((r1 + 1) & 0xff) < r5;
            r1 = (r1 + 1) & 0xff;
            if (cnd_2ef098) goto L_2ef06c;
        }
        cnd_2ef0a8 = ((r0 + 1) & 0xff) < r5;
        r0 = (r0 + 1) & 0xff;
        if (cnd_2ef0a8) goto L_2ef05c;
    }
    r11 = ((r5 > 0) ? 0x5408e8 : r11);
    r4 = 0;
    r7 = 0;
    if (r5 > 0) {
    L_2ef0cc:
        t11 = *G<u16>((fr + 0) + (r7 << 1));
        r0 = t11;
        r6 = (fr + 0) + (r7 << 1);
        if (t11 > r4) {
        L_2ef0e0:
            t13 = (u32)sub_320DD4(*G<u32>(r11));
            t14 = *G<u16>(r6);
            cnd_2ef0e0 = t14 > (u32)(u16)(r4 + 1);
            r0 = t14;
            r4 = (u32)(u16)(r4 + 1);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (cnd_2ef0e0) goto L_2ef0e0;
        }
        t16 = (u32)sub_2E679C(*G<u32>(r10 + (r7 << 2)), 1, 0, 0, f0);
        r0 = t16;
        r1 = r8;
        r2 = 0;
        r14 = 0;
        if (r9 != 0) {
            t18 = *G<u8>(*G<u32>(r10 + (r7 << 2)) + 0xdc);
            r0 = (t18 & 2) >> 1;
            if (((t18 & 2) >> 1) != 0) {
                r1 = ((r8 == 3) ? 0x26 : r1);
            }
        }
        t19 = *G<u32>(r10 + (r7 << 2));
        t21 = (u32)sub_2FE4A8(t19, r1, *G<u32>(fr + 0x48), 0, f16, f17, 0, 0, f2, f3);
        cnd_2ef130 = ((r7 + 1) & 0xff) < r5;
        r0 = r7 + 1;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r7 = (r7 + 1) & 0xff;
        if (cnd_2ef130) goto L_2ef0cc;
    }
L_2ef154:
    return r0;
L_2ef164:
    r4 = 0;
    if (r5 <= 0) goto L_2ef154;
L_2ef170:
    t23 = (u32)sub_2F0EAC(*G<u32>(r7 + 4), r4);
    t25 = (u32)sub_2E679C(*G<u32>(t23), 1, 0, 0, f0);
    r0 = t25;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r6 = r8;
    if (r9 != 0) {
        t27 = (u32)sub_2F0EAC(*G<u32>(r7 + 4), r4);
        t29 = *G<u8>(*G<u32>(t27) + 0xdc);
        r0 = (t29 & 2) >> 1;
        r1 = r4;
        r14 = 0;
        if (((t29 & 2) >> 1) != 0) {
            r6 = ((r8 == 3) ? 0x26 : r6);
        }
    }
    t31 = (u32)sub_2F0EAC(*G<u32>(r7 + 4), r4);
    t32 = *G<u32>(t31);
    t34 = (u32)sub_2FE4A8(t32, r6, *G<u32>(fr + 0x48), 0, f16, f17, 0, 0, f2, f3);
    cnd_2ef1bc = ((r4 + 1) & 0xff) < r5;
    r0 = r4 + 1;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r4 = (r4 + 1) & 0xff;
    if (cnd_2ef1bc) goto L_2ef170;
    goto L_2ef154;
}

// 0x2ef1fc: machine-generated draft
// not decompiled yet: sub_26F0B4, sub_2E5FC4, sub_2E600C, sub_2E6074, sub_2E6124, sub_2F0EAC, sub_307DD8, sub_3084E0, sub_3150D4
GFUNC(0x2ef1fc, u32, sub_2EF1FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t11{}, t12{}, t14{}, t19{}, t20{}, t22{}, t24{}, t25{}, t26{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t6{}, t8{}, t9{};
    float t15{}, t16{}, t17{}, t27{}, t28{}, t29{};
    bool cnd_2ef1fc{}, cnd_2ef360{}, cnd_2ef3f0{}, cnd_2ef49c{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = (u32)sub_3084E0();
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    cnd_2ef1fc = r1 == 0;
    r5 = r0;
    r4 = r1;
    r9 = r2;
    r3 = 0;
    r14 = 0;
    f18 = 0.0f;
    f1 = -100.0f;
    f16 = 0.0f;
    f17 = 0.0f;
    f20 = 0.0f;
    f19 = 0.0f;
    f2 = 50.0f;
    r6 = t1;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    if (!(cnd_2ef1fc)) {
        f3 = -50.0f;
        f0 = 100.0f;
        if (r4 == 1) goto L_2ef290;
        if (r4 == 2) goto L_2ef2a8;
        if (r4 != 3) goto L_2ef2e4;
        goto L_2ef2c8;
    }
    *G<float>(fr + 4) = 1.5707963705062866f;
    f0 = (float)r6;
    f16 = f1;
    f19 = f1;
    f17 = (float)r6 * f2;
    f1 = 1.5707963705062866f;
    goto L_2ef2e4;
L_2ef290:
    f2 = u2f(r6);
    f18 = f0;
    f17 = f1;
    f16 = (float)r6 * f3;
    f0 = (float)r6;
    goto L_2ef2e4;
L_2ef2a8:
    *G<float>(fr + 4) = 4.71238899230957f;
    f1 = u2f(r6);
    f19 = f0;
    f2 = 4.71238899230957f;
    f16 = f0;
    f17 = (float)r6 * f3;
    f0 = (float)r6;
    goto L_2ef2e4;
L_2ef2c8:
    *G<float>(fr + 4) = 3.1415927410125732f;
    f3 = u2f(r6);
    f17 = f0;
    f18 = f1;
    f4 = 3.1415927410125732f;
    f16 = (float)r6 * f2;
    f0 = (float)r6;
L_2ef2e4:
    t3 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x2b);
    t4 = xr.r1;
    t6 = *G<u32>(*G<u32>(0x5361e4) + 8);
    r0 = t6 & 0xff;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x5361e0;
    r8 = t3;
    r4 = 0;
    if ((t6 & 0xff) > 0) {
    L_2ef314:
        t8 = (u32)sub_2F0EAC(*G<u32>(r7 + 4), r4);
        t9 = *G<u8>(t8 + 4);
        r0 = t9;
        r1 = r4;
        r14 = 0;
        if (t9 == r8) {
            if (r9 == 0) goto L_2ef40c;
            t11 = (u32)sub_2E6124(*G<u32>(r7 + 4));
            t12 = (u32)sub_307DD8(t11, r5);
            t14 = (u32)sub_3150D4(t11, fr + 0, 0, 0);
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r9 = t11;
            r4 = 1;
            if (r6 > 1) {
            L_2ef360:
                t15 = *G<float>(r5);
                t16 = *G<float>(r5 + 8);
                t17 = *G<float>(r5 + 4);
                *G<float>(fr + 0xc) = (t15 + f16) + f18 * (float)r4;
                *G<float>(fr + 0x10) = (t17 + f20) + f20 * (float)r4;
                *G<float>(fr + 0x14) = (t16 + f17) + f19 * (float)r4;
                t19 = (u32)sub_2E6074(*G<u32>(r7 + 4), r4 - 1);
                t20 = (u32)sub_307DD8(t19, fr + 0xc);
                t22 = (u32)sub_3150D4(t19, fr + 0, 0, 0);
                cnd_2ef360 = r6 > ((r4 + 1) & 0xff);
                r0 = r4 + 1;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r8 = t19;
                r4 = (r4 + 1) & 0xff;
                if (cnd_2ef360) goto L_2ef360;
            }
            t24 = (u32)sub_2E600C(*G<u32>(r7 + 4), r9);
            return t24;
        }
        t25 = *G<u32>(r7 + 4);
        t26 = *G<u32>(t25 + 8);
        cnd_2ef3f0 = (t26 & 0xff) > ((r4 + 1) & 0xff);
        r1 = t25;
        r0 = t26 & 0xff;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2ef3f0) goto L_2ef314;
    }
L_2ef40c:
    r4 = 0;
    if (r6 > 0) {
    L_2ef418:
        t27 = *G<float>(r5);
        t28 = *G<float>(r5 + 4);
        t29 = *G<float>(r5 + 8);
        *G<float>(fr + 0xc) = (t27 + f16) + f18 * (float)r4;
        *G<float>(fr + 0x10) = (t28 + f20) + f20 * (float)r4;
        *G<float>(fr + 0x14) = (t29 + f17) + f19 * (float)r4;
        t31 = (u32)sub_2F0EAC(*G<u32>(r7 + 4), r4);
        t32 = *G<u32>(t31);
        f0 = (t28 + f20) + f20 * (float)r4;
        f1 = (t27 + f16) + f18 * (float)r4;
        f7 = t28;
        f2 = (t29 + f17) + f19 * (float)r4;
        f3 = f20;
        f6 = (float)r4;
        f5 = (float)r4;
        f4 = (float)r4;
        r1 = r4;
        r0 = t31;
        r14 = 0;
        r8 = t32;
        if (r4 != 0) {
            t33 = (u32)sub_307DD8(r8, fr + 0xc);
            t34 = xr.r1;
            r1 = t34;
            r0 = t33;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t35 = (u32)sub_307DD8(r8, r5);
            t36 = xr.r1;
            r1 = t36;
            r0 = t35;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t37 = (u32)sub_3150D4(r8, fr + 0, r2, r3);
        cnd_2ef49c = ((r4 + 1) & 0xff) < r6;
        r1 = 0;
        r0 = r4 + 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2ef49c) goto L_2ef418;
    }
    t39 = (u32)sub_2E5FC4(*G<u32>(r7 + 4));
    return t39;
}

// 0x2ef4f4: machine-generated draft
GFUNC(0x2ef4f4, u32, sub_2EF4F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 8);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r0 + 0x36a);
        r0 = t2;
        if (t2 == 0) goto L_2ef510;
    }
    r0 = 1;
L_2ef510:
    return r0;
}

// 0x2ef514: machine-generated draft
GFUNC(0x2ef514, u32, sub_2EF514, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    t1 = *G<u32>(r0 + 0x364);
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r2 + 0xc);
        t3 = *G<u8>(t2 + 0xb7);
        *G<u8>(t2 + 0xb7) = r1 | (t3 & 0xfe);
        t5 = *G<u32>(*G<u32>(r2 + 8) + 4);
        t6 = *G<u8>(t5 + 0x1cf);
        *G<u8>(t5 + 0x1cf) = t6 | 4;
        r0 = t5;
        r3 = t3 & 0xfe;
        r1 = t6 | 4;
    }
    return r0;
}

// 0x2ef54c: machine-generated draft
// not decompiled yet: sub_3175E4
GFUNC(0x2ef54c, u32, sub_2EF54C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t12{}, t13{}, t17{}, t18{}, t3{}, t4{}, t8{};
    float t14{}, t2{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0x364);
    r4 = t1;
    if (t1 == 0) goto L_2ef608;
    t2 = *G<float>(r1 + 8);
    t3 = *G<u32>(r4 + 0xc);
    t4 = *G<u32>(r4 + 8);
    t6 = *G<float>(r1);
    t7 = *G<float>(r1 + 4);
    t8 = (u32)sub_3175E4(0, 0);
    t10 = *G<u8>(*G<u32>(t4 + 4) + 0x1ce);
    r9 = 0x540af8;
    f16 = t2;
    r5 = t3;
    r7 = t4;
    r0 = (u32)((s32)(u32)((s32)t8 >> 0x10) >> 1);
    f17 = t6;
    f18 = t7;
    r1 = t10;
    r2 = (u32)(s32)(s16)t8;
    r14 = 0;
    r8 = (u32)((s32)t8 >> 0x10);
    r6 = (u32)((s32)(u32)(s32)(s16)t8 >> 1);
    if (t10 == 0) goto L_2ef610;
    t12 = (u32)sub_3175E4(0, 1);
    t13 = *G<u32>(r7 + 4);
    t14 = *G<float>(t13 + 0xdc);
    r0 = t13;
    r1 = r8 + (u32)((s32)(u32)((s32)t12 >> 0x10) >> 1);
    r2 = 0;
    r14 = 0;
    f0 = f17 - (float)(s32)r6;
    f2 = (float)(s32)(r8 + (u32)((s32)(u32)((s32)t12 >> 0x10) >> 1));
    f1 = (-f18 + (float)(s32)(r8 + (u32)((s32)(u32)((s32)t12 >> 0x10) >> 1))) + t14;
    f3 = t14;
L_2ef5dc:
    *G<float>(r5 + 0x30) = f16;
    *G<float>(r5 + 0x28) = f0;
    *G<float>(r5 + 0x2c) = f1;
    *G<u8>(r5 + 0xb7) = *G<u8>(r5 + 0xb7) & 0xcf;
    t17 = *G<u32>(*G<u32>(r4 + 8) + 4);
    t18 = *G<u8>(t17 + 0x1cf);
    *G<u8>(t17 + 0x1cf) = t18 | 4;
    r0 = t17;
    r1 = t18 | 4;
L_2ef608:
    return r0;
L_2ef610:
    f1 = -f18 + (float)(s32)r0;
    f0 = f17 - (float)(s32)r6;
    f2 = -f18;
    f3 = (float)(s32)r6;
    goto L_2ef5dc;
}

// 0x2ef634: machine-generated draft
GFUNC(0x2ef634, u32, sub_2EF634, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    r3 = (r2 << 7) - r2;
    if (r1 == 2) goto L_2ef660;
    if (r1 != 3) { t1 = *G<u32>(r0 + 0xd0c); }
    r0 = ((r1 != 3) ? t1 : r0);
    if (r1 != 3) goto L_2ef65c;
    if (r2 < 0xa) { t2 = *G<u32>(r0 + 0xd14); }
    r0 = ((r2 < 0xa) ? t2 : r0);
    if (r2 < 0xa) goto L_2ef66c;
L_2ef658:
    r0 = 0;
L_2ef65c:
    return r0;
L_2ef660:
    if (r2 < 3) { t3 = *G<u32>(r0 + 0xd10); }
    r0 = ((r2 < 3) ? t3 : r0);
    if (r2 >= 3) goto L_2ef658;
L_2ef66c:
    return r0 + (r3 << 3);
}

// 0x2ef674: machine-generated draft
GFUNC(0x2ef674, u32, sub_2EF674, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 0xc) = 0xffffffff;
    *G<u32>(r0) = 0x4c8014;
    *G<u8>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u8>(r0 + 0x17) = 0;
    return r0;
}

// 0x2ef6a0: machine-generated draft
GFUNC(0x2ef6a0, u32, sub_2EF6A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0);
    t2 = *G<u8>(r1);
    r2 = t1;
    r3 = t2;
    if (t1 == t2) {
        t3 = *G<u8>(r0 + 1);
        t4 = *G<u8>(r1 + 1);
        r2 = t3;
        r3 = t4;
        if (t3 == t4) {
            t5 = *G<u8>(r0 + 2);
            t6 = *G<u8>(r1 + 2);
            r2 = t5;
            r3 = t6;
            if (t5 == t6) {
                t7 = *G<u8>(r0 + 3);
                t8 = *G<u8>(r1 + 3);
                r2 = t7;
                r3 = t8;
                if (t7 == t8) {
                    t9 = *G<u8>(r0 + 4);
                    t10 = *G<u8>(r1 + 4);
                    r2 = t9;
                    r3 = t10;
                    if (t9 == t10) {
                        t11 = *G<u8>(r0 + 5);
                        t12 = *G<u8>(r1 + 5);
                        r0 = ((t11 == t12) ? 1 : t11);
                        r1 = t12;
                        if (t11 == t12) goto L_2ef708;
                    }
                }
            }
        }
    }
    r0 = 0;
L_2ef708:
    return r0;
}

// 0x2ef70c: machine-generated draft
GFUNC(0x2ef70c, u32, sub_2EF70C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t10{}, t11{}, t12{}, t7{}, t8{}, t9{};
    *G<u8>(r0) = *G<u8>(r1);
    *G<u8>(r0 + 1) = *G<u8>(r1 + 1);
    *G<u8>(r0 + 2) = *G<u8>(r1 + 2);
    *G<u8>(r0 + 3) = *G<u8>(r1 + 3);
    *G<u8>(r0 + 4) = *G<u8>(r1 + 4);
    *G<u8>(r0 + 5) = *G<u8>(r1 + 5);
    t7 = *G<u8>(r0 + 3);
    t8 = *G<u8>(r0);
    *G<u8>(r0) = t7;
    *G<u8>(r0 + 3) = t8;
    t9 = *G<u8>(r0 + 4);
    t10 = *G<u8>(r0 + 1);
    *G<u8>(r0 + 1) = t9;
    *G<u8>(r0 + 4) = t10;
    t11 = *G<u8>(r0 + 5);
    t12 = *G<u8>(r0 + 2);
    *G<u8>(r0 + 2) = t11;
    *G<u8>(r0 + 5) = t12;
    return r0;
}

// 0x2ef770: machine-generated draft
GFUNC(0x2ef770, u32, sub_2EF770, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u8>(r1);
    t2 = *G<u8>(r1 + 1);
    t3 = *G<u8>(r1 + 2);
    t4 = *G<u8>(r1 + 3);
    t5 = *G<u8>(r1 + 4);
    t6 = *G<u8>(r1 + 5);
    *G<u8>(r0) = t1;
    *G<u8>(r0 + 1) = t2;
    *G<u8>(r0 + 2) = t3;
    *G<u8>(r0 + 3) = t4;
    *G<u8>(r0 + 4) = t5;
    *G<u8>(r0 + 5) = t6;
    return r0;
}

// 0x2ef7ac: machine-generated draft
// not decompiled yet: sub_132A44, sub_14964C, sub_311BA0, sub_3154A4, sub_3154D8, sub_31B9F4, sub_3EB7D8
GFUNC(0x2ef7ac, u32, sub_2EF7AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t15{}, t18{}, t2{}, t20{}, t21{}, t22{}, t24{}, t27{}, t32{}, t36{}, t4{}, t46{}, t52{}, t55{}, t56{}, t57{}, t59{}, t60{}, t66{}, t72{}, t86{}, t87{}, t91{}, t98{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t23{}, t25{}, t26{}, t28{}, t3{}, t37{}, t39{}, t47{}, t5{}, t50{}, t51{}, t53{}, t54{}, t6{}, t61{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t9{};
    bool cnd_2ef81c{}, cnd_2ef830{}, cnd_2ef8a4{};
    const Frame fr(208);   // 208 bytes of locals
    t1 = *G<u8>(r0 + 0x70);
    r4 = r0;
    f3 = f0;
    r6 = r1;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(0x540908);
        t3 = *G<float>(t2 + 0x14);
        *G<float>(fr + 0) = t3;
        t4 = *G<u32>(t2 + 0x18);
        *G<u32>(fr + 4) = t4;
        t5 = *G<float>(t2 + 0x1c);
        *G<float>(fr + 8) = t5;
        t6 = *G<float>(r4 + 0x68);
        r8 = 0x540908;
        f16 = 0.0f;
        f17 = 1.0f;
        r0 = 0xbf800000;
        f0 = t3;
        r1 = t4;
        f1 = t5;
        f2 = t6;
        if (t6 < 0.0f) {
            r1 = f2u(f0);
            if ((s32)f2u(f0) > (s32)0x3f800000) {
            L_2ef81c:
                *G<float>(fr + 0) = f0 - f17;
                cnd_2ef81c = (s32)f2u((f0 - f17)) > (s32)0x3f800000;
                r1 = f2u((f0 - f17));
                f0 = f0 - f17;
                if (cnd_2ef81c) goto L_2ef81c;
            }
            cnd_2ef830 = f2u(f0) <= r0;
            r1 = f2u(f0);
            f0 = ((f2u(f0) > r0) ? f17 : f0);
            if (cnd_2ef830) goto L_2ef880;
        L_2ef840:
            t7 = *G<float>(fr + 0);
            *G<float>(fr + 0) = t7 + f0;
            f2 = t7 + f0;
            r1 = f2u((t7 + f0));
            if (f2u((t7 + f0)) > r0) goto L_2ef840;
        } else {
            *G<float>(fr + 0) = fselect((f0 > f2), f2, f0);
            t8 = fselect(!(fselect((f0 > f2), f2, f0) > -f2), -f2, fselect((f0 > f2), f2, f0));
            *G<float>(fr + 0) = t8;
            f0 = t8;
            f2 = -f2;
        }
    L_2ef880:
        *G<float>(fr + 4) = f16;
        t9 = *G<float>(r4 + 0x64);
        f0 = t9;
        if (f16 > t9) {
            r1 = f2u(f1);
            f0 = (((s32)f2u(f1) > (s32)0x3f800000) ? f17 : f0);
            if ((s32)f2u(f1) > (s32)0x3f800000) {
            L_2ef8a4:
                *G<float>(fr + 8) = f1 - f0;
                cnd_2ef8a4 = (s32)f2u((f1 - f0)) > (s32)0x3f800000;
                r1 = f2u((f1 - f0));
                f1 = f1 - f0;
                if (cnd_2ef8a4) goto L_2ef8a4;
            }
            r1 = f2u(f1);
            if (f2u(f1) <= r0) goto L_2ef908;
        L_2ef8c4:
            t10 = *G<float>(fr + 8);
            *G<float>(fr + 8) = t10 + f17;
            f0 = t10 + f17;
            r1 = f2u((t10 + f17));
            if (f2u((t10 + f17)) > r0) goto L_2ef8c4;
        } else {
            *G<float>(fr + 8) = fselect(!(f1 > f0), f1, f0);
            t11 = *G<float>(r4 + 0x64);
            t12 = fselect(!(fselect(!(f1 > f0), f1, f0) > -t11), -t11, fselect(!(f1 > f0), f1, f0));
            *G<float>(fr + 8) = t12;
            f0 = t12;
            f1 = -t11;
        }
    L_2ef908:
        t13 = *G<float>(r4 + 0x6c);
        t14 = *G<float>(fr + 0);
        *G<float>(fr + 0) = t14 * t13;
        t15 = *G<u32>(r4 + 0x44);
        f1 = t13;
        f0 = t14 * t13;
        f19 = 2.0f;
        r0 = t15;
        if (t15 != 0) {
            t16 = *G<float>(r4 + 0x58);
            *G<float>(r4 + 0x58) = t16 + f3;
            f0 = ((f16 > (t16 + f3)) ? f16 : t16);
            f1 = t16 + f3;
            if (!(f16 > (t16 + f3))) {
                t17 = *G<float>(r4 + 0x54);
                f2 = t17;
                f0 = f1 / t17;
                r0 = f2u((f1 / t17));
                if ((s32)f2u((f1 / t17)) >= (s32)0x3f800000) {
                    t18 = *G<u8>(r4 + 0x61);
                    r0 = t18;
                    if (t18 == 0) goto L_2ef9b0;
                    t19 = *G<float>(r4 + 0x5c);
                    *G<float>(r4 + 0x58) = f1 - (f2 - t19);
                    f3 = t19;
                    f0 = f0 - f17;
                    f1 = f1 - (f2 - t19);
                    f2 = f2 - t19;
                }
            }
            t20 = *G<u8>(r4 + 0x60);
            r0 = t20;
            switch (t20) {
                case 0: goto L_2efac8;
                case 1: goto L_2ef9c8;
                case 2: goto L_2ef9d8;
                case 3: goto L_2efa04;
                case 4: goto L_2ef9d0;
                case 5: goto L_2ef9ec;
                case 6: goto L_2efa40;
                case 7: goto L_2efa88;
                case 8: goto L_2efa94;
                case 9: goto L_2efab0;
            }
            goto L_2efaec;
        L_2ef9b0:
            t21 = *G<u32>(r4 + 0x4c);
            t22 = *G<u32>(r4 + 0x50);
            *G<u32>(t22) = t21;
            *G<u32>(r4 + 0x44) = 0;
            r0 = t21;
            r1 = 0;
            r2 = t22;
            goto L_2efaec;
        L_2ef9c8:
            f0 = f0 * f0;
            goto L_2efac8;
        L_2ef9d0:
            f1 = f0 * f0;
            goto L_2efa5c;
        L_2ef9d8:
            f1 = f17;
            f2 = f0 - f17;
            f0 = f17 - (f0 - f17) * (f0 - f17);
            goto L_2efac8;
        L_2ef9ec:
            f1 = f17;
            f2 = f0 - f17;
            f3 = (f0 - f17) * (f0 - f17);
            f0 = f17 + ((f0 - f17) * (f0 - f17)) * (f0 - f17);
            goto L_2efac8;
        L_2efa04:
            r0 = f2u(f0);
            if ((s32)f2u(f0) < (s32)0x3f000000) {
                f1 = (f0 * f19) * 0.5f;
                f0 = f0 * f19;
                goto L_2efa5c;
            }
            f2 = f17 - ((f0 - f17) * f19) * ((f0 - f17) * f19);
            f1 = 0.5f;
            f0 = 0.5f + (f17 - ((f0 - f17) * f19) * ((f0 - f17) * f19)) * 0.5f;
            goto L_2efac8;
        L_2efa40:
            r0 = f2u(f0);
            if ((s32)f2u(f0) >= (s32)0x3f000000) goto L_2efa64;
            f1 = (f0 * f19) * 0.5f;
            f0 = f0 * f19;
            goto L_2efa8c;
        L_2efa5c:
            f0 = f1 * f0;
            goto L_2efac8;
        L_2efa64:
            t23 = f17 + (((f0 - f17) * f19) * ((f0 - f17) * f19)) * ((f0 - f17) * f19);
            f2 = t23;
            f1 = 0.5f;
            f3 = ((f0 - f17) * f19) * ((f0 - f17) * f19);
            f0 = 0.5f + t23 * 0.5f;
            goto L_2efac8;
        L_2efa88:
            f1 = f0 * f0;
        L_2efa8c:
            f1 = f1 * f0;
            goto L_2efa5c;
        L_2efa94:
            f1 = f17;
            f2 = f0 - f17;
            f3 = ((f0 - f17) * (f0 - f17)) * (f0 - f17);
            f0 = f17 - (((f0 - f17) * (f0 - f17)) * (f0 - f17)) * (f0 - f17);
            goto L_2efac8;
        L_2efab0:
            f1 = 0.3333333432674408f;
            f3 = (f0 - 0.3333333432674408f) * 3.0f;
            f2 = f0 - 0.3333333432674408f;
            f0 = ((f0 - 0.3333333432674408f) * 3.0f) * (f0 - 0.3333333432674408f) - 0.3333333432674408f;
        L_2efac8:
            t24 = *G<u32>(r4 + 0x50);
            t25 = *G<float>(r4 + 0x48);
            t26 = *G<float>(r4 + 0x4c);
            *G<float>(t24) = t25 + ((t26 - t25) * f0);
            *G<u32>(r4 + 0x44) = 1;
            r0 = 1;
            r1 = t24;
            f1 = t25;
            f2 = t26 - t25;
            f0 = t25 + ((t26 - t25) * f0);
        }
    L_2efaec:
        t27 = (u32)sub_3154A4(fr + 0, r4 + 0x18, fr + 0x18);
        t28 = *G<float>(r4 + 0x3c);
        *G<float>(fr + 0x24) = *G<float>(fr + 0x18) * t28;
        *G<float>(fr + 0x28) = *G<float>(fr + 0x1c) * t28;
        *G<float>(fr + 0x2c) = *G<float>(fr + 0x20) * t28;
        t32 = (u32)sub_31B9F4(r4 + 0x18, fr + 0x24, fr + 0x30);
        *G<u32>(fr + 0) = *G<u32>(fr + 0x30);
        *G<u32>(fr + 4) = *G<u32>(fr + 0x34);
        *G<u32>(fr + 8) = *G<u32>(fr + 0x38);
        t36 = (u32)sub_3154A4(fr + 0, r4 + 0x18, fr + 0x24);
        t37 = *G<float>(fr + 0x24);
        *G<float>(fr + 0x18) = t37 * 6.2831854820251465f;
        *G<float>(fr + 0x1c) = *G<float>(fr + 0x28) * 6.2831854820251465f;
        t39 = *G<float>(fr + 0x2c);
        *G<float>(fr + 0x20) = t39 * 6.2831854820251465f;
        *G<float>(r4 + 0x30) = t37 * 6.2831854820251465f;
        r5 = r4 + 0x30;
        r7 = fr + 0x30;
        r2 = fr + 0x24;
        r0 = t36;
        r1 = r4 + 0x18;
        r14 = 0;
        f0 = t37 * 6.2831854820251465f;
        f1 = t39 * 6.2831854820251465f;
        f18 = 6.2831854820251465f;
        goto L_2efbbc;
    L_2efbbc:
        *G<u32>(r5 + 4) = *G<u32>(fr + 0x1c);
        *G<u32>(r5 + 8) = *G<u32>(fr + 0x20);
        *G<u32>(r4 + 0x18) = *G<u32>(fr + 0);
        *G<u32>(r4 + 0x1c) = *G<u32>(fr + 4);
        *G<u32>(r4 + 0x20) = *G<u32>(fr + 8);
        t46 = (u32)sub_3EB7D8(*G<u32>(r8), fr + 0, 0, 0, f0, f1, 0, 0, f2);
        t47 = *G<float>(fr + 0);
        *G<float>(fr + 0) = t47 * f18;
        *G<float>(fr + 4) = *G<float>(fr + 4) * f18;
        *G<float>(fr + 8) = *G<float>(fr + 8) * f18;
        t50 = *G<float>(r4 + 0x24);
        t51 = (!((t50 - (t47 * f18)) > f16) ? -(t50 - (t47 * f18)) : (t50 - (t47 * f18)));
        r0 = f2u(t51);
        r1 = 0;
        r14 = 0;
        f0 = t51;
        f1 = t50;
        r2 = 0x3e19999a;
        if ((s32)f2u(t51) > (s32)0x3e19999a) {
            t52 = *G<u32>(fr + 0);
            *G<u32>(r4 + 0x24) = t52;
            r0 = t52;
            r1 = 1;
        }
        t53 = *G<float>(r4 + 0x2c);
        t54 = *G<float>(fr + 8);
        t55 = (s32)f2u((!((t53 - t54) > f16) ? -(t53 - t54) : (t53 - t54))) > (s32)0x3dcccccd;
        if (t55 != 0) { *G<float>(r4 + 0x2c) = t54; }
        t56 = (s32)f2u((!((t53 - t54) > f16) ? -(t53 - t54) : (t53 - t54))) <= (s32)0x3dcccccd;
        t57 = ((t56 != 0) ? (r1 == 0) : (f2u((!((t53 - t54) > f16) ? -(t53 - t54) : (t53 - t54))) == 0x3dcccccd));
        f0 = (!((t53 - t54) > f16) ? -(t53 - t54) : (t53 - t54));
        f1 = t54;
        r2 = 0x3dcccccd;
        r0 = f2u((!((t53 - t54) > f16) ? -(t53 - t54) : (t53 - t54)));
        if (t57 == 0) {
            t59 = (u32)sub_132A44(*G<u32>(0x540d80), 0x4a, 0, 0, f17, f1, 0, 0, f2, f3);
            t60 = xr.r1;
            t61 = xr.s1;
            r0 = t59;
            r2 = 0;
            r1 = t60;
            r3 = 0;
            r14 = 0;
            f1 = t61;
        }
        *G<u32>(r6 + 0x1c) = *G<u32>(r4);
        *G<u32>(r6 + 0x20) = *G<u32>(r4 + 4);
        *G<u32>(r6 + 0x24) = *G<u32>(r4 + 8);
        *G<u16>(r6) = *G<u16>(r6) | 3;
        *G<float>(fr + 0x3c) = f16;
        *G<float>(fr + 0x40) = f16;
        *G<float>(fr + 0x44) = f17;
        t66 = (u32)sub_3154A4(r4 + 0xc, r4, fr + 0x48);
        t67 = *G<float>(fr + 0x48);
        t68 = *G<float>(fr + 0x4c);
        t69 = *G<float>(fr + 0x50);
        t70 = *G<float>(fr + 8);
        t71 = *G<float>(fr + 0);
        *G<float>(fr + 0x18) = f16;
        *G<float>(fr + 0x10) = t71;
        *G<float>(fr + 0x14) = t70;
        t72 = (u32)sub_311BA0(fr + 0x98, fr + 0x10);
        *G<float>(fr + 0x48) = f16;
        *G<float>(fr + 0x4c) = f16;
        *G<float>(fr + 0x50) = f16;
        t73 = *G<float>(fr + 0xa0);
        t74 = *G<float>(fr + 0xa4);
        t75 = *G<float>(fr + 0x98);
        t76 = *G<float>(fr + 0x9c);
        *G<float>(fr + 0x64) = f16;
        *G<float>(fr + 0x74) = f16;
        *G<float>(fr + 0x84) = f16;
        t77 = t76 * (t76 * (f19 / ((((t75 * t75) + t76 * t76) + t73 * t73) + t74 * t74)));
        t78 = t75 * (t75 * (f19 / ((((t75 * t75) + t76 * t76) + t73 * t73) + t74 * t74)));
        t79 = t73 * (t73 * (f19 / ((((t75 * t75) + t76 * t76) + t73 * t73) + t74 * t74)));
        t80 = t74 * (t75 * (f19 / ((((t75 * t75) + t76 * t76) + t73 * t73) + t74 * t74)));
        t81 = t74 * (t76 * (f19 / ((((t75 * t75) + t76 * t76) + t73 * t73) + t74 * t74)));
        t82 = t74 * (t73 * (f19 / ((((t75 * t75) + t76 * t76) + t73 * t73) + t74 * t74)));
        t83 = t76 * (t73 * (f19 / ((((t75 * t75) + t76 * t76) + t73 * t73) + t74 * t74)));
        t84 = t75 * (t76 * (f19 / ((((t75 * t75) + t76 * t76) + t73 * t73) + t74 * t74)));
        t85 = t75 * (t73 * (f19 / ((((t75 * t75) + t76 * t76) + t73 * t73) + t74 * t74)));
        *G<float>(fr + 0x58) = f17 - (t77 + t79);
        *G<float>(fr + 0x5c) = t84 - t82;
        *G<float>(fr + 0x60) = t85 + t81;
        *G<float>(fr + 0x68) = t84 + t82;
        *G<float>(fr + 0x6c) = f17 - (t78 + t79);
        *G<float>(fr + 0x70) = t83 - t80;
        *G<float>(fr + 0x78) = t85 - t81;
        *G<float>(fr + 0x7c) = t83 + t80;
        *G<float>(fr + 0x80) = f17 - (t78 + t77);
        t86 = (u32)sub_14964C(fr + 0x58, fr + 0x48, fr + 0x58);
        t87 = (u32)sub_3154D8(fr + 0x58, fr + 0x3c, fr + 0x3c);
        *G<float>(fr + 0x48) = *G<float>(fr + 0x3c) * sqrtf((((t67 * t67) + t68 * t68) + t69 * t69));
        *G<float>(fr + 0x4c) = *G<float>(fr + 0x40) * sqrtf((((t67 * t67) + t68 * t68) + t69 * t69));
        *G<float>(fr + 0x50) = *G<float>(fr + 0x44) * sqrtf((((t67 * t67) + t68 * t68) + t69 * t69));
        t91 = (u32)sub_31B9F4(r4, fr + 0x48, fr + 0x20);
        *G<u32>(r6 + 0x28) = *G<u32>(fr + 0x20);
        *G<u32>(r6 + 0x2c) = *G<u32>(fr + 0x24);
        *G<u32>(r6 + 0x30) = *G<u32>(fr + 0x28);
        *G<u16>(r6) = *G<u16>(r6) | 3;
        *G<float>(fr + 0x48) = f16;
        *G<float>(fr + 0x4c) = f17;
        *G<float>(fr + 0x50) = f16;
        *G<float>(r6 + 0x34) = f16;
        *G<u32>(r6 + 0x38) = *G<u32>(fr + 0x4c);
        *G<u32>(r6 + 0x3c) = *G<u32>(fr + 0x50);
        t98 = *G<u16>(r6);
        *G<u16>(r6) = t98 | 2;
        r1 = t98 | 2;
        r3 = fr + 0x40;
        r2 = fr + 0x48;
        r0 = r6;
        r14 = 0;
        f18 = sqrtf((((t67 * t67) + t68 * t68) + t69 * t69));
        r5 = fr + 0x58;
        r6 = r6 + 0x34;
    }
    return r0;
}

// 0x2efe94: machine-generated draft
// not decompiled yet: sub_1E6980, sub_2CE184, sub_2CE504, sub_320C24
GFUNC(0x2efe94, u32, sub_2EFE94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_2efee8{}, cnd_2eff1c{}, cnd_2effec{}, cnd_2f0020{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(r0 + 0x40);
    t2 = *G<u32>(fr + 0x30);
    r4 = r0;
    r8 = r1;
    r11 = r2;
    r6 = t2;
    r7 = r3;
    r9 = 0;
    r10 = 4;
    r2 = t1;
    r0 = (((s32)t1 <= (s32)0) ? 0 : r0);
    if ((s32)t1 > (s32)0) {
        if ((s32)(r2 & 1) > (s32)0) { t3 = *G<u32>(r4 + 0x3c); }
        r0 = r2 & 1;
        r3 = (((s32)(r2 & 1) > (s32)0) ? t3 : r3);
        r1 = 0;
        if ((s32)(r2 & 1) > (s32)0) {
        L_2efedc:
            t4 = *G<u32>(r3 + (r1 << 2));
            r12 = t4;
            if (t4 == 0) goto L_2eff2c;
            cnd_2efee8 = (s32)r0 > (s32)(r1 + 1);
            r1 = r1 + 1;
            if (cnd_2efee8) goto L_2efedc;
        }
    }
    if ((s32)r0 < (s32)r2) { t5 = *G<u32>(r4 + 0x3c); }
    r1 = (((s32)r0 < (s32)r2) ? t5 : r1);
    if ((s32)r0 >= (s32)r2) goto L_2eff58;
L_2eff00:
    t6 = *G<u32>(r1 + (r0 << 2));
    r3 = t6;
    if (t6 == 0) goto L_2eff34;
    t7 = *G<u32>(r1 + (r10 + (r0 << 2)));
    r3 = t7;
    if (t7 == 0) goto L_2eff3c;
    cnd_2eff1c = (s32)r2 > (s32)(r0 + 2);
    r0 = r0 + 2;
    if (cnd_2eff1c) goto L_2eff00;
    goto L_2eff58;
L_2eff2c:
    r5 = r3 + (r1 << 2);
    goto L_2eff44;
L_2eff34:
    r5 = r1 + (r0 << 2);
    goto L_2eff44;
L_2eff3c:
    r5 = r1 + (r10 + (r0 << 2));
    r0 = r10 + (r0 << 2);
L_2eff44:
    if (r5 != 0) {
        if (r7 == 0xff) goto L_2eff64;
        goto L_2eff78;
    }
L_2eff58:
    r0 = 0;
L_2eff5c:
    return r0;
L_2eff64:
    t9 = (u32)sub_1E6980(r4, *G<u8>(r4 + 0x64), 0xff);
    r1 = 0;
    r2 = 0;
    r0 = t9;
    r3 = 0;
    r14 = 0;
    r7 = t9;
L_2eff78:
    t10 = (u32)sub_320C24(0x9c0, 0, 0, r3);
    if (t10 != 0) { t12 = (u32)sub_2CE504(t10); }
    *G<u32>(r5) = ((t10 != 0) ? t12 : t10);
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r9;
    t13 = (u32)sub_2CE184(((t10 != 0) ? t12 : t10), r8, r11, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    if (r6 == 0) { t14 = *G<u32>(r5); }
    r1 = 0;
    r0 = ((r6 == 0) ? t14 : t13);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r6 == 0) goto L_2eff5c;
    t15 = *G<u32>(r4 + 0x40);
    t16 = *G<u32>(r5);
    r2 = t15;
    r5 = t16;
    r0 = (((s32)t15 <= (s32)0) ? 0 : r0);
    if ((s32)t15 > (s32)0) {
        if ((s32)(r2 & 1) > (s32)0) { t17 = *G<u32>(r4 + 0x3c); }
        r0 = r2 & 1;
        r3 = (((s32)(r2 & 1) > (s32)0) ? t17 : r3);
        r1 = 0;
        if ((s32)(r2 & 1) > (s32)0) {
        L_2effe0:
            t18 = *G<u32>(r3 + (r1 << 2));
            r12 = t18;
            if (t18 == 0) goto L_2f0030;
            cnd_2effec = (s32)r0 > (s32)(r1 + 1);
            r1 = r1 + 1;
            if (cnd_2effec) goto L_2effe0;
        }
    }
    if ((s32)r0 < (s32)r2) { t19 = *G<u32>(r4 + 0x3c); }
    r1 = (((s32)r0 < (s32)r2) ? t19 : r1);
    if ((s32)r0 >= (s32)r2) goto L_2f0094;
L_2f0004:
    t20 = *G<u32>(r1 + (r0 << 2));
    r3 = t20;
    if (t20 == 0) goto L_2f0038;
    t21 = *G<u32>(r1 + (r10 + (r0 << 2)));
    r3 = t21;
    if (t21 == 0) goto L_2f0040;
    cnd_2f0020 = (s32)r2 > (s32)(r0 + 2);
    r0 = r0 + 2;
    if (cnd_2f0020) goto L_2f0004;
    goto L_2f0094;
L_2f0030:
    r4 = r3 + (r1 << 2);
    goto L_2f0048;
L_2f0038:
    r4 = r1 + (r0 << 2);
    goto L_2f0048;
L_2f0040:
    r4 = r1 + (r10 + (r0 << 2));
    r0 = r10 + (r0 << 2);
L_2f0048:
    if (r4 != 0) {
        t22 = (u32)sub_320C24(0x9c0, 0, 0, r3);
        if (t22 != 0) { t24 = (u32)sub_2CE504(t22); }
        *G<u32>(r4) = ((t22 != 0) ? t24 : t22);
        *G<u32>(fr + 4) = r6;
        *G<u32>(fr + 0) = r9;
        t25 = (u32)sub_2CE184(((t22 != 0) ? t24 : t22), r8, r11, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t26 = *G<u32>(0x4e4d40);
        t27 = *G<u32>(t26);
        r0 = t26;
        r1 = t27;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t27 == 0) goto L_2f00a0;
    }
L_2f0094:
    return r5;
L_2f00a0:
    t28 = *G<u32>(r4);
    *G<u8>(r0 + 0xc) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 4) = t28;
    *G<u32>(r0) = r5;
    r3 = t28;
    r2 = 0;
    goto L_2f0094;
}

// 0x2f002c: machine-generated draft
GFUNC(0x2f002c, u32, sub_2F002C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{};
    goto L_2f0094;
L_2f0094:
    return r5;
}

// 0x2f00c0: machine-generated draft
// not decompiled yet: sub_1901A0, sub_2EF7AC, sub_31B9F4, sub_3EB540
GFUNC(0x2f00c0, u32, sub_2F00C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t11{}, t12{}, t2{}, t4{};
    float t5{}, t6{}, t8{}, t9{};
    t1 = *G<u32>(0x5408f0);
    *G<u8>(t1 + 0x35) = 0;
    *G<float>(t1 + 0x38) = 50.0f;
    *G<float>(t1 + 0x48) = 2.0f;
    t2 = (u32)sub_1901A0(t1, 1, 0, r3);
    t4 = (u32)sub_3EB540(*G<u32>(0x540908), 0, 0, 0);
    t5 = subf_31ECA0(0, 0, 0, 0, 10.666666984558105f, 0.0f, 0, 0, 0.0f);
    t6 = subf_30E9EC(0, 0, 0, 0, 10.666666984558105f, 0.0f);
    *G<float>(r0) = 0.0f;
    *G<float>(r0 + 8) = t6;
    *G<float>(r0 + 4) = t5 * 9.0f;
    *G<float>(r0 + 8) = *G<float>(r0 + 8) * 9.0f;
    t8 = subf_31ECA0(0, 0, 0, 0, -39.11111068725586f, 0.0f, 0, 0, 0.0f);
    t9 = subf_30E9EC(0, 0, 0, 0, -39.11111068725586f, 0.0f);
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x14) = t9;
    *G<float>(r0 + 0x10) = t8 * 100.0f;
    *G<float>(r0 + 0x14) = *G<float>(r0 + 0x14) * 100.0f;
    t11 = (u32)sub_31B9F4(r0 + 0xc, r0, r0 + 0xc);
    *G<float>(r1 + 4) = 40.0f;
    t12 = *G<u16>(r1);
    *G<float>(r1 + 0x14) = 1.0f;
    *G<u16>(r1) = (u32)(u16)(t12 | 1) | 1;
    *G<float>(r0 + 0x18) = 0.0f;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<float>(r0 + 0x28) = 0.0f;
    *G<float>(r0 + 0x2c) = 0.0f;
    *G<float>(r0 + 0x3c) = 1.0f;
    *G<u8>(r0 + 0x70) = 0;
    *G<float>(r0 + 0x6c) = 0.9900000095367432f;
    *G<float>(r0 + 0x64) = f1;
    *G<float>(r0 + 0x68) = f0;
    return sub_2EF7AC(r0, r1, 0, 0, 0.0f);
}

// 0x2f0248: machine-generated draft
// not decompiled yet: sub_2E53E8, sub_2E5434, sub_305AFC, sub_311A68, sub_3F2648
GFUNC(0x2f0248, u32, sub_2F0248, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t34{}, t35{}, t4{}, t7{};
    float t6{};
    bool cnd_2f0398{};
    t1 = *G<u8>(0x53bc11);
    t2 = *G<u32>(0x540d80);
    t3 = *G<u16>(0x53bc18);
    r4 = r1;
    r6 = r2;
    r5 = r0;
    r11 = r3;
    r9 = 0x53bc10;
    r10 = 0x540d80;
    r8 = 0;
    f16 = f1;
    r1 = t3;
    r2 = t1;
    r0 = t2;
    if (t1 != 0) {
        t4 = *G<u8>(r9);
        t6 = *G<float>(*G<u32>(0x540af8) + 0xc4);
        t7 = *G<u16>(r9 + 4);
        r2 = *G<u32>(*G<u32>(0x540948) + 8);
        r3 = t7;
        f1 = t6;
        f2 = f0 / t6;
        r7 = ftos((f0 / t6));
        f0 = u2f(ftos((f0 / t6)));
        if (t4 == 0) goto L_2f0334;
        t10 = (u32)sub_2E5434(r0, r3, r7, r3, f0, f1, 0, 0, f2, f3);
        t11 = *G<u16>(r9 + 4);
        *G<u16>(r9 + 8) = t11;
        r2 = 0;
        r1 = 0;
        r0 = t11;
        r3 = 0;
        r14 = 0;
        goto L_2f035c;
    }
    t12 = (u32)sub_305AFC(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 != 0) {
        t13 = *G<u16>(r9 + 8);
        t15 = (u32)sub_311A68(*G<u32>(r10), t13, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u16>(r9 + 8) = r8;
        r1 = 0;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t16 = *G<u16>(r9 + 4);
    t18 = (u32)sub_305AFC(*G<u32>(r10), t16, r2, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 != 0) {
        t19 = *G<u16>(r9 + 4);
        t21 = (u32)sub_311A68(*G<u32>(r10), t19, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u16>(r9 + 4) = r8;
        r1 = 0;
        r0 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2f032c:
    return r0;
L_2f0334:
    if (r1 != 0) {
        if (r2 == 4) goto L_2f03e8;
    }
    if (!((r3 == 0) || (r3 == r5))) {
        t22 = (u32)sub_311A68(r0, r3, 0, r3, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t22;
        r3 = 0;
        r14 = 0;
    }
L_2f035c:
    *G<u16>(r9 + 4) = r5;
    r1 = r5;
    if (r5 == 0) goto L_2f032c;
    t24 = (u32)sub_305AFC(*G<u32>(r10), r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t25 = *G<u16>(r9 + 4);
    t27 = (u32)sub_3F2648(*G<u32>(r10), t25, r7, r11, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t24;
    if (r4 == 0) goto L_2f032c;
    if (r6 != 0) { t28 = *G<u32>(r9 + 0x1c); }
    cnd_2f0398 = (r6 == 0) || (((r6 != 0) ? t28 : r0) == r4);
    r0 = ((r6 != 0) ? t28 : r0);
    r5 = ~r4;
    if (cnd_2f0398) goto L_2f0400;
    t29 = *G<u16>(r9 + 4);
    *G<u8>(r9 + 2) = 1;
    *G<u32>(r9 + 0x1c) = r4;
    *G<float>(r9 + 0x10) = 0.009999999776482582f;
    *G<float>(r9 + 0x14) = 0.009999999776482582f;
    *G<float>(r9 + 0x18) = 0.30000001192092896f;
    return sub_2E53E8(*G<u32>(r10), t29, r5, 0, 0.009999999776482582f, 0.30000001192092896f, 0, 0, f2, f3);
L_2f03e8:
    if (r1 != r5) { t31 = (u32)sub_311A68(r0, r1, ((r1 != r5) ? 0 : r2), r3, f0, f1, 0, 0, f2, f3); }
    *G<u16>(r9 + 8) = r8;
    r2 = ((r1 != r5) ? 0 : r2);
    r0 = ((r1 != r5) ? t31 : r0);
    goto L_2f035c;
L_2f0400:
    if (r8 != 0) goto L_2f032c;
    t32 = *G<u16>(r9 + 4);
    t34 = (u32)sub_2E53E8(*G<u32>(r10), t32, r4, 1, f0, f1, 0, 0, f2, f3);
    t35 = *G<u16>(r9 + 4);
    return sub_2E53E8(*G<u32>(r10), t35, r5, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x2f0450: machine-generated draft
// not decompiled yet: sub_2F072C
GFUNC(0x2f0450, u32, sub_2F0450, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{};
    t1 = *G<u16>(0x53bc1a);
    r5 = r0;
    r4 = r1;
    r0 = t1;
    if (t1 == 0) {
        t3 = (u32)sub_2F072C();
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) goto L_2f0498;
        r0 = ((r4 == 0) ? 3 : ((r4 != 0) ? 0x1f : r0));
    }
    return r0;
L_2f0498:
    return ((r5 == 0x9a1da1b) ? 0x1a : ((r5 != 0x9a1da1b) ? 2 : 0x9a1da1b));
}

// 0x2f04b8: machine-generated draft
// not decompiled yet: sub_2F1610
GFUNC(0x2f04b8, u32, sub_2F04B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2F1610(*G<u32>(0x530640), 0x58, 0, r0);
}

// 0x2f04d4: machine-generated draft
GFUNC(0x2f04d4, u32, sub_2F04D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0);
    *G<u8>(t1 + 0x3a) = r1;
    return t1;
}

// 0x2f04e0: machine-generated draft
// not decompiled yet: sub_2FF48C, sub_309A20
GFUNC(0x2f04e0, u32, sub_2F04E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2f04f8{};
    const Frame fr(24);   // 24 bytes of locals
    if (6 == 0) return 6;
    r2 = 0;
    r1 = 4;
    r0 = 6;
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x2dc));
    if (t3 > r0) { *G<u32>(t1 + 0x2e4) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0x2ec) = ((t3 > r0) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0x2d8, ((t3 <= r0) ? 0xffffffff : r0));
    t5 = xr.r1;
    *G<u32>(t1 + 0x2e8) = t4;
    if (r0 < 0x3a) { t6 = *G<u8>(t4 + 0x20); }
    cnd_2f04f8 = (r0 >= 0x3a) || (r1 >= ((r0 < 0x3a) ? t6 : t5));
    r5 = r0;
    r6 = r1;
    r7 = r2;
    r4 = t1 + 0x2d8;
    r14 = 0;
    r1 = ((r0 < 0x3a) ? t6 : t5);
    r2 = 0;
    r0 = t4;
    if (!(cnd_2f04f8)) {
        t7 = *G<u16>(r0 + 0x1e);
        t8 = *G<u32>(0x530640);
        *G<u32>(fr + 0) = r7;
        t9 = (u32)sub_2FF48C(t8, 0x91, t7 + r6, fr + 0);
        t10 = xr.r1;
        r1 = t10;
        r0 = t9;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2f04f0: machine-generated draft
// not decompiled yet: sub_2FF48C, sub_309A20
GFUNC(0x2f04f0, u32, sub_2F04F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2f04f8{};
    const Frame fr(24);   // 24 bytes of locals
    if (r0 == 0) return r0;
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x2dc));
    if (t3 > r0) { *G<u32>(t1 + 0x2e4) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0x2ec) = ((t3 > r0) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0x2d8, ((t3 <= r0) ? 0xffffffff : r0));
    t5 = xr.r1;
    *G<u32>(t1 + 0x2e8) = t4;
    if (r0 < 0x3a) { t6 = *G<u8>(t4 + 0x20); }
    cnd_2f04f8 = (r0 >= 0x3a) || (r1 >= ((r0 < 0x3a) ? t6 : t5));
    r5 = r0;
    r6 = r1;
    r7 = r2;
    r4 = t1 + 0x2d8;
    r14 = 0;
    r1 = ((r0 < 0x3a) ? t6 : t5);
    r2 = 0;
    r0 = t4;
    if (!(cnd_2f04f8)) {
        t7 = *G<u16>(r0 + 0x1e);
        t8 = *G<u32>(0x530640);
        *G<u32>(fr + 0) = r7;
        t9 = (u32)sub_2FF48C(t8, 0x91, t7 + r6, fr + 0);
        t10 = xr.r1;
        r1 = t10;
        r0 = t9;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2f057c: machine-generated draft
// not decompiled yet: sub_2D5BE0, sub_30A1B4, sub_329538
GFUNC(0x2f057c, u32, sub_2F057C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t4{};
    t2 = (u32)sub_2D5BE0(*G<u32>(0x4e6488), r0);
    if (*G<u8>(0x5361e2) == 0) { t4 = (u32)sub_329538(0, 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    return sub_30A1B4(0x21, 0);
}

// 0x2f05b8: machine-generated draft
// not decompiled yet: sub_26EEA0
GFUNC(0x2f05b8, u32, sub_2F05B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_26EEA0(*G<u32>(0x530640), 0x57, r1);
}

// 0x2f05d0: machine-generated draft
// not decompiled yet: sub_311A68
GFUNC(0x2f05d0, u32, sub_2F05D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    float t2{};
    t2 = *G<float>(*G<u32>(0x540af8) + 0xc4);
    return sub_311A68(*G<u32>(0x540d80), r0, ftos((f0 / t2)), r3, u2f(ftos((f0 / t2))), t2, 0, 0, f0 / t2, f3);
}

// 0x2f0600: machine-generated draft
// not decompiled yet: sub_305AFC
GFUNC(0x2f0600, u32, sub_2F0600, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_305AFC(*G<u32>(0x540d80), r0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x2f0614: machine-generated draft
// not decompiled yet: sub_2D341C, sub_2F072C
GFUNC(0x2f0614, u32, sub_2F0614, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    float f1{}, f2{};
    u32 t2{}, t3{}, t4{}, t7{};
    float t5{}, t6{};
    bool cnd_2f0694{};
    t2 = (u32)sub_2F072C();
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r1 = 0;
    if (t2 != 0) {
        t3 = *G<u32>(r5 + 0x1ac4);
        t4 = *G<u32>(t3 + 0x30288);
        r5 = r5 + 0x1ac4;
        r0 = 0;
        r1 = t3 + 0x30000;
        r12 = t4;
        if (t4 != 0) {
            t5 = *G<float>(r4);
            t6 = *G<float>(r4 + 8);
            t7 = (((s32)ftos((t5 * 0.009999999776482582f)) < (s32)0) ? (ftos((t5 * 0.009999999776482582f)) + 0x12c) : ftos((t5 * 0.009999999776482582f)));
            f1 = u2f(ftos((t6 * 0.009999999776482582f)));
            f0 = u2f(ftos((t5 * 0.009999999776482582f)));
            f2 = t6 * 0.009999999776482582f;
            r3 = t7;
            r1 = ftos((t6 * 0.009999999776482582f));
            if ((s32)ftos((t5 * 0.009999999776482582f)) >= (s32)0) {
                r3 = (((s32)r3 >= (s32)0x12c) ? (r3 - 0x12c) : r3);
            }
            cnd_2f0694 = (s32)r1 < (s32)0;
            r1 = (((s32)r1 < (s32)0) ? (r1 + 0x12c) : r1);
            if (!(cnd_2f0694)) {
                r1 = (((s32)r1 >= (s32)0x12c) ? (r1 - 0x12c) : r1);
            }
            if (r3 < 0x12c) {
                if ((s32)r1 >= (s32)0) {
                    if ((s32)r1 < (s32)0x12c) {
                        return sub_2D341C(r12, (u32)(s32)(s16)r3, (u32)(s32)(s16)r1);
                    }
                }
            }
        }
    }
    return r0;
}

// 0x2f06e0: machine-generated draft
// not decompiled yet: sub_2F2588
GFUNC(0x2f06e0, u32, sub_2F06E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    t2 = (u32)sub_2F2588(*G<u32>(0x530640), 0x66, 0, fr + 0);
    *G<float>(r1) = (float)*G<u16>(fr + 0);
    t4 = *G<u16>(fr + 2);
    *G<float>(r2) = (float)t4;
    return t4;
}

// 0x2f072c: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x2f072c, u32, sub_2F072C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x57);
    return ((t2 != 0) ? 1 : t2);
}

// 0x2f0750: machine-generated draft
// not decompiled yet: sub_18CDDC, sub_1A3604, sub_2D4790, sub_2F2EF8, sub_2FF48C
GFUNC(0x2f0750, u32, sub_2F0750, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t11{}, t12{}, t13{}, t18{}, t24{}, t27{}, t28{}, t3{}, t30{}, t4{}, t6{}, t7{}, t9{};
    bool cnd_2f0814{};
    const Frame fr(48);   // 48 bytes of locals
    t3 = (u32)sub_18CDDC(*G<u32>(*G<u32>(r0 + 4)));
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x530640;
    r4 = 0;
    r8 = fr + 0xc;
    r0 = t3;
L_2f0774:
    t4 = *G<u32>(r5 + 8);
    r0 = t4;
    if ((s32)t4 > (s32)r4) {
        t6 = *G<u32>(*G<u32>(r5) + (((r4 << 6) - (r4 + (r4 << 2))) << 2));
        t7 = *G<u32>(t6 + 0x10);
        *G<u32>(fr + 0) = *G<u32>(t7 + 0x14);
        t9 = *G<u32>(t7 + 0x18);
        *G<u32>(fr + 4) = t9;
        *G<u32>(fr + 8) = *G<u32>(t7 + 0x1c);
        t11 = *G<u32>(t6 + 0x10);
        t12 = *G<u32>(t11 + 0x10);
        r0 = t12;
        r1 = t6;
        r2 = t9;
        r6 = t11;
        if ((t12 & 8) != 0) {
            t13 = (u32)sub_2F2EF8(r6 + 0x2c, r6 + 0x38, r2, r3);
            r1 = 0;
            r0 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0xc) = *G<u32>(r6 + 0x2c);
        *G<u32>(fr + 0x10) = *G<u32>(r6 + 0x30);
        r0 = *G<u32>(r6 + 0x34);
    } else {
        *G<u32>(fr + 0) = *G<u32>(0x5b8c38);
        t18 = *G<u32>(0x5b8c3c);
        *G<u32>(fr + 4) = t18;
        *G<u32>(fr + 8) = *G<u32>(0x5b8c40);
        *G<u32>(fr + 0xc) = *G<u32>(0x5b8c38);
        *G<u32>(fr + 0x10) = *G<u32>(0x5b8c3c);
        r0 = *G<u32>(0x5b8c40);
        r1 = 0x5b8c38;
        r2 = t18;
    }
    *G<u32>(fr + 0x14) = r0;
    t24 = (u32)sub_2FF48C(*G<u32>(r7), 0x5a, r4, fr + 0);
    t27 = (u32)sub_2FF48C(*G<u32>(r7), 0x5b, r4, r8 + 4);
    t28 = xr.r1;
    cnd_2f0814 = (s32)(r4 + 1) < (s32)8;
    r3 = 0;
    r2 = 0;
    r0 = t27;
    r1 = t28;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_2f0814) goto L_2f0774;
    t30 = (u32)sub_1A3604(*G<u32>(r5 + 0x14), 0, r2, r3, f0);
    return sub_2D4790(*G<u32>(r5 + 0x14));
}

// 0x2f086c: machine-generated draft
// not decompiled yet: sub_2F0EAC
GFUNC(0x2f086c, u32, sub_2F086C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_2F0EAC(*G<u32>(0x5361e4), r0);
    return *G<u32>(t2);
}

// 0x2f088c: machine-generated draft
// not decompiled yet: sub_26F80C, sub_26F834, sub_2C18BC, sub_2EF634, sub_2FC3B4, sub_2FCFD8, sub_2FF2D8, sub_30E798, sub_31C1A4, sub_31F1A0, sub_320100, sub_333628, sub_335710, sub_3D2CE8
GFUNC(0x2f088c, u32, sub_2F088C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t17{}, t18{}, t19{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t29{}, t3{}, t5{}, t6{}, t8{};
    u32 fl_2f08e0a{}, fl_2f08e0b{};
    const Frame fr(1224);   // 1224 bytes of locals
    t1 = *G<u8>(r0 + 0xe);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_2FC3B4();
        r7 = 0x530640;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            *G<u8>(r4 + 0x10) = 1;
            t5 = (u32)sub_26F834(*G<u32>(0x540dc4), 0, 0, r3);
            t6 = xr.r1;
            r5 = 0x540dc4;
            r8 = 1;
            r0 = t5;
            r1 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = 0;
            if (t5 == 0) {
                t8 = (u32)sub_333628(*G<u32>(r5), 1, 0, r3);
                t10 = (u32)sub_2FCFD8(*G<u32>(0x540ad8), 0x3e, 0xffffffff);
                t11 = (u32)sub_2FF2D8(fr + 0x420, t10, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                *G<u32>(fr + 0x1c) = r6;
                t13 = (u32)sub_30E798(*G<u32>(0x540c78), 0xc2a0f400, fr + 0x1c, 0);
                t15 = (u32)sub_2C18BC(*G<u32>(r7));
                t17 = (u32)sub_2EF634(*G<u32>(r7), 0, 0);
                t18 = *G<u32>(t17);
                fl_2f08e0a = t18;
                fl_2f08e0b = 1;
                r0 = t18;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r9 = fr + 0x420;
                r11 = t13;
                r10 = t17;
                if (t18 == 1) {
                    t19 = (u32)sub_31F1A0(fr + 0x30, 0x1ddc2c, 0x78, 8);
                    *G<u32>(t19 + 0x3d8) = 0;
                    *G<u32>(t19 + 0x3dc) = 0;
                    t21 = (u32)sub_320100(*G<u32>(r5));
                    t22 = xr.r1;
                    *G<u32>(fr + 0x20) = t21;
                    *G<u32>(fr + 0x24) = t22;
                    t23 = (u32)sub_31C1A4(fr + 0x28, r10, 0x3f8, 0);
                    t24 = (u32)sub_335710(t23);
                    *G<u32>(fr + 0xc) = r6;
                    *G<u32>(fr + 0x10) = (u32)(u16)(1 + (t24 << 8));
                    *G<u32>(fr + 0x14) = 0xff;
                    *G<u32>(fr + 0x18) = r8;
                    t25 = *G<u32>(fr + 0x1c);
                    *G<u32>(fr + 8) = 0x80;
                    *G<u32>(fr + 0) = t25;
                    *G<u32>(fr + 4) = r9;
                    t27 = (u32)sub_3D2CE8(*G<u32>(r5), fr + 0x20, 0x400, r11, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                    r1 = 0;
                    r7 = fr + 0x20;
                    r3 = 0;
                    r2 = 0;
                    r0 = t27;
                    r14 = 0;
                }
                t29 = (u32)sub_26F80C(*G<u32>(r5), 0, 0, r3);
                r0 = t29;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u8>(r4 + 0x10) = r6;
        }
    }
    return r0;
}

// 0x2f0a10: machine-generated draft
// not decompiled yet: sub_27D63C, sub_27D654, sub_27D668, sub_320DD4, sub_3CDE20
GFUNC(0x2f0a10, u32, sub_2F0A10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(r0 + 0x294) = r2;
    *G<u8>(r0 + 0x292) = 1;
    t1 = *G<u8>(r0 + 0x292);
    r3 = 1;
    r2 = t1;
    if (t1 != 0) {
        *G<u32>(fr + 0x10) = r0;
        *G<u8>(fr + 0x14) = r1;
        t2 = (u32)sub_27D668(fr + 0, 0x1514e4, fr + 0x10, 0x4000);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t2;
        r14 = 0;
        r4 = 0x5408e8;
    L_2f0a50:
        t3 = (u32)sub_27D654(fr + 0);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t5 = (u32)sub_320DD4(*G<u32>(r4));
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2f0a50;
        }
        t6 = (u32)(s32)*G<s8>(fr + 0x15);
        t7 = (u32)sub_27D63C(fr + 0);
        r4 = t6;
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t8 = (u32)sub_3CDE20(r0, r1, 0, r3);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t8;
    }
    return r4;
}

// 0x2f0ab0: machine-generated draft
// not decompiled yet: sub_30985C
GFUNC(0x2f0ab0, u32, sub_2F0AB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r12{};
    u32 t2{};
    const Frame fr(16);   // 16 bytes of locals
    r12 = r1;
    r3 = r2;
    switch (r0) {
        case 0: goto L_2f0b1c;
        case 1: goto L_2f0aec;
        case 2: goto L_2f0af4;
        case 3: goto L_2f0b1c;
        case 4: goto L_2f0afc;
        case 5: goto L_2f0b04;
        case 6: goto L_2f0b0c;
        case 7: goto L_2f0b14;
    }
    goto L_2f0b1c;
L_2f0aec:
    r1 = 1;
    goto L_2f0b20;
L_2f0af4:
    r1 = 2;
    goto L_2f0b20;
L_2f0afc:
    r1 = 4;
    goto L_2f0b20;
L_2f0b04:
    r1 = 5;
    goto L_2f0b20;
L_2f0b0c:
    r1 = 6;
    goto L_2f0b20;
L_2f0b14:
    r1 = 7;
    goto L_2f0b20;
L_2f0b1c:
    r1 = 0;
L_2f0b20:
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t2 = (u32)sub_30985C(*G<u32>(0x540a10), r1, r12, r3, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t2;
}

// 0x2f0b48: machine-generated draft
GFUNC(0x2f0b48, u32, sub_2F0B48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{};
    t2 = *G<u8>(*G<u32>(0x540910) + 0x19);
    r0 = t2;
    if (t2 == 0) {
        t4 = *G<u32>(*G<u32>(0x54090c) + 4);
        r0 = 0xf0000ef3 & t4;
        r1 = t4;
        if ((0xf0000ef3 & t4) == 0) goto L_2f0b78;
    }
    r0 = 1;
L_2f0b78:
    return r0;
}

// 0x2f0b88: machine-generated draft
// not decompiled yet: sub_2BAB60, sub_2F7DC4, sub_2F7DE4, sub_303E90, sub_304050, sub_30985C, sub_322234
GFUNC(0x2f0b88, u32, sub_2F0B88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_2f0c60{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x35c);
    *G<u32>(t1 + 4) = 0;
    t2 = (u32)sub_322234(t1 + 8, 0x200);
    t3 = xr.r1;
    r6 = r0;
    r5 = t1;
    r8 = 0;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x530640;
    r4 = 0;
    r0 = t2;
L_2f0bb4:
    t5 = (u32)sub_2F7DE4(0, r4, fr + 0, fr + 4);
    t6 = xr.r1;
    t7 = *G<u8>(fr + 0);
    r3 = fr + 4;
    r2 = 0;
    r0 = t7;
    r1 = t6;
    r14 = 0;
    if (t7 == 1) {
        t8 = *G<u8>(fr + 4);
        r0 = t8;
        if (t8 != 2) {
            t10 = (u32)sub_2F7DE4(0, r4, fr + 0xc, fr + 0x10);
            t11 = xr.r1;
            t12 = *G<u8>(fr + 0xc);
            r0 = t12;
            r1 = t11;
            r3 = fr + 0x10;
            r2 = 0;
            r14 = 0;
            if (t12 != 1) goto L_2f0c60;
            t13 = *G<u8>(fr + 0x10);
            r0 = t13;
            if (((t13 != 7) && (t13 != 8)) && (t13 != 9)) goto L_2f0c60;
        }
        *G<u16>((r5 + (*G<u32>(r5 + 4) << 2)) + 8) = r4;
        t16 = (u32)sub_2F7DC4(0, r4, 1);
        t18 = *G<u32>(r5 + 4);
        t19 = *G<u16>((r5 + (t18 << 2)) + 0xa);
        *G<u16>((r5 + (t18 << 2)) + 0xa) = t16 | (t19 & 0x8000);
        t20 = *G<u32>(r5 + 4);
        *G<u32>(r5 + 4) = t20 + 1;
        r0 = t20 + 1;
        r2 = t19 & 0x8000;
        r1 = r5 + (t18 << 2);
        r3 = 0;
        r14 = 0;
    }
L_2f0c60:
    cnd_2f0c60 = (u32)(u16)(r4 + 1) <= 0x2c8;
    r0 = r4 + 1;
    r4 = (u32)(u16)(r4 + 1);
    if (cnd_2f0c60) goto L_2f0bb4;
    t21 = *G<u32>(r6 + 0x35c);
    t22 = *G<u32>(t21 + 4);
    r2 = t21;
    r0 = t22;
    if (t22 != 0) {
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r8;
        t24 = (u32)sub_30985C(*G<u32>(0x540a10), 0x14, r2, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u32>(fr + 0) = 0xffffffff;
        t25 = (u32)sub_2BAB60(t24, fr + 8, 0, 0xffffffff, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
        t27 = (u32)sub_304050(*G<u32>(0x540a10), t24, 1, 0, 0.0f, 0.0f);
        t29 = (u32)sub_303E90(*G<u32>(0x540a10), 0x14);
        t30 = *G<u16>(fr + 8);
        r5 = 0x540a10;
        r3 = 0;
        r0 = t30;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r4 = t24;
    }
    return r0;
}

// 0x2f0ce8: machine-generated draft
// not decompiled yet: sub_2F48E4, sub_2F5220, sub_2FDF24, sub_30949C, sub_309588, sub_3095D4, sub_320DD4, sub_40CD80
GFUNC(0x2f0ce8, u32, sub_2F0CE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t12{}, t14{}, t16{}, t18{}, t19{}, t2{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2f0dac{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, f1);
    t2 = *G<u32>(0x538f00);
    r4 = r0;
    r5 = r2;
    f16 = f0;
    r6 = 0x538f00;
    r3 = 0;
    r12 = t2;
    r14 = 0;
    r7 = r0;
    if (t2 != 0) {
        t3 = *G<u32>(r1);
        t4 = *G<u32>(r1 + 4);
        t5 = *G<u32>(r1 + 8);
        t6 = *G<u32>(r1 + 0xc);
        *G<u32>(fr + 0) = t5;
        *G<u32>(fr + 4) = t6;
        *G<u32>(fr + 8) = 0;
        t7 = (u32)sub_3095D4(r12, r7, t3, t4, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t8 = xr.r1;
        t9 = *G<u32>(r6);
        t10 = (u32)(s32)*G<s8>(t9 + 0x39a);
        r2 = 0;
        r3 = 0;
        r4 = t10;
        r0 = t9;
        r1 = t8;
        r14 = 0;
        r7 = 0x5408e8;
    L_2f0d7c:
        t12 = (u32)sub_309588(*G<u32>(r6));
        r0 = t12;
        r14 = 0;
        if (t12 != 0) {
            t14 = (u32)sub_320DD4(*G<u32>(r7));
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2f0d7c;
        }
        if (r5 != 0) {
            cnd_2f0dac = r4 == 0;
            r4 = ((r4 != 0) ? 0x4e64a0 : r4);
            if (!(cnd_2f0dac)) {
            L_2f0db8:
                t16 = (u32)sub_40CD80(*G<u32>(r4));
                r0 = t16;
                r14 = 0;
                if (t16 != 0) {
                    t18 = (u32)sub_320DD4(*G<u32>(r7));
                    r0 = t18;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_2f0db8;
                }
            }
            t19 = (u32)sub_2F5220(0, 0, 0, 0, f16);
            r0 = t19;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t21 = (u32)sub_30949C(*G<u32>(r6), 0, 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t21;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        return sub_2F48E4(1, 0, 0, 0, f0, f1);
    }
    return r0;
}

// 0x2f0d24: machine-generated draft
// not decompiled yet: sub_2F48E4, sub_2F5220, sub_30949C, sub_309588, sub_3095D4, sub_320DD4, sub_40CD80
GFUNC(0x2f0d24, u32, sub_2F0D24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t13{}, t15{}, t17{}, t18{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2f0dac{};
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
    L_2f0d7c:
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
            goto L_2f0d7c;
        }
        if (r5 != 0) {
            cnd_2f0dac = r4 == 0;
            r4 = ((r4 != 0) ? 0x4e64a0 : r4);
            if (!(cnd_2f0dac)) {
            L_2f0db8:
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
                    goto L_2f0db8;
                }
            }
            t18 = (u32)sub_2F5220(0, 0, 0, 0, f16);
            r0 = t18;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t20 = (u32)sub_30949C(*G<u32>(r6), 0, 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t20;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        return sub_2F48E4(1, 0, 0, 0, f0, f1);
    }
    return r0;
}

// 0x2f0e34: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x2f0e34, u32, sub_2F0E34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_26F0B4(r0, 9);
    return ((t1 != 0) ? 1 : t1);
}

// 0x2f0e4c: machine-generated draft
// not decompiled yet: sub_2F2464
GFUNC(0x2f0e4c, u32, sub_2F0E4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u8>(fr + 0) = 0;
    t2 = (u32)sub_2F2464(*G<u32>(0x530640), 0x54, r1, fr + 0);
    t3 = *G<u8>(fr + 0);
    return ((t3 != 0) ? 1 : t3);
}

// 0x2f0e84: machine-generated draft
// not decompiled yet: sub_2F26B0
GFUNC(0x2f0e84, u32, sub_2F0E84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u8>(fr + 0) = r2;
    t2 = (u32)sub_2F26B0(*G<u32>(0x530640), 0x54, r1, fr + 0);
    return t2;
}

// 0x2f0eac: machine-generated draft
GFUNC(0x2f0eac, u32, sub_2F0EAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(r0 + 4) + (r1 << 2));
}

// 0x2f0eb8: machine-generated draft
// not decompiled yet: sub_26EEA0, sub_26F0B4, sub_2C28C4, sub_2C5ADC, sub_2E85C0, sub_2F1610, sub_2F53CC, sub_2F5608, sub_2F77C8, sub_2FF48C, sub_31F33C, sub_3216CC
GFUNC(0x2f0eb8, u32, sub_2F0EB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t18{}, t2{}, t20{}, t22{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t37{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(0x530640);
    *G<u32>(fr + 0) = 0;
    t2 = (u32)sub_2F1610(t1, 0x32, r1, fr + 0);
    t3 = xr.r1;
    t4 = *G<u32>(fr + 0);
    r7 = r0;
    r8 = 0x530640;
    r3 = 0;
    r4 = r1;
    r2 = 0;
    r14 = 0;
    r0 = t4;
    r1 = t3;
    if ((s32)t4 < (s32)0xbc) {
        t5 = *G<u32>(r8);
        t6 = *G<u32>(t5 + 0xd0c);
        t7 = *G<u8>((t6 + (0x8990 + (((r4 << 4) - r4) << 3))) + 0x34);
        r0 = t5;
        r1 = t7;
        r2 = (r4 << 4) - r4;
        r3 = t6;
        r6 = t6 + (0x8990 + (((r4 << 4) - r4) << 3));
        if (t7 != 0) {
            t8 = (u32)(s32)*G<s8>(r0 + 0xb29);
            r0 = t8;
            r5 = t8;
            if (t8 == 0) {
                t10 = (u32)sub_2F5608(*G<u32>(r8) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                r0 = t10;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(fr + 4) = 0xffffffff;
            t12 = (u32)sub_2E85C0(*G<u32>(r8), 0, fr + 4);
            t13 = *G<u32>(fr + 4);
            r0 = t13;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (t13 < 8) goto L_2f0f84;
            if (r5 == 0) {
                t15 = (u32)sub_2F53CC(*G<u32>(r8) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                r0 = t15;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return 0;
L_2f0f84:
    t18 = (u32)sub_3216CC((8 + (((r0 << 4) - r0) << 3)) + *G<u32>(*G<u32>(r8) + 0xd0c), r6, 0x78, r3);
    t20 = (u32)sub_31F33C(r6, 0x78);
    t22 = (u32)sub_26F0B4(*G<u32>(r8), 0x49);
    t25 = (u32)sub_26EEA0(*G<u32>(r8), 0x49, t22 + 1);
    t26 = xr.r1;
    t27 = *G<u32>(fr + 4);
    r1 = t26;
    r0 = t27;
    r2 = r4;
    r3 = 0;
    r14 = 0;
    if (r4 < 2) {
        t28 = *G<u32>(r8);
        *G<u32>(fr + 0) = ((r0 >= 0xbc) ? 0xbc : r0);
        t29 = (u32)sub_2FF48C(t28, 0x32, r2, fr + 0);
        t30 = xr.r1;
        r0 = t29;
        r3 = 0;
        r1 = t30;
        r2 = 0;
        r14 = 0;
    }
    t32 = (u32)sub_2C28C4(r7, *G<u32>(fr + 4), 0, 0, f0, f1, 0, 0, f2, f3);
    t33 = (u32)sub_2C5ADC(t32);
    t34 = (u32)sub_2F77C8(t32, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t35 = xr.r1;
    r3 = 0;
    r1 = t35;
    r2 = 0;
    r0 = t34;
    r14 = 0;
    r4 = t32;
    if (r5 == 0) {
        t37 = (u32)sub_2F53CC(*G<u32>(r8) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t37;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return 1;
}

// 0x2f105c: machine-generated draft
// not decompiled yet: sub_2E9E88, sub_2F1610, sub_2FD27C, sub_2FD2E8, sub_2FD2FC
EXTRA_RESULTS(0x2f105c, 2)
GFUNC(0x2f105c, u32, sub_2F105C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(152);   // 152 bytes of locals
    t1 = *G<u32>(0x530640);
    *G<u32>(fr + 0x80) = 0;
    t2 = (u32)sub_2F1610(t1, 0x32, r1, fr + 0x80);
    t3 = xr.r1;
    t4 = *G<u32>(fr + 0x80);
    r5 = 0x530640;
    r4 = r1;
    r2 = 0;
    r6 = 0;
    r0 = t4;
    r3 = 0;
    r14 = 0;
    r1 = t3;
    if ((s32)t4 < (s32)0xbc) {
        t5 = *G<u32>(r5);
        t6 = *G<u32>(t5 + 0xd0c);
        t7 = *G<u8>(((0x8990 + (((r4 << 4) - r4) << 3)) + t6) + 0x34);
        r0 = t5;
        r1 = t7;
        r2 = (r4 << 4) - r4;
        r3 = t6;
        if (t7 == 0) goto L_2f10c4;
    }
    return (xr.r1 = r1, 0);
L_2f10c4:
    *G<u32>(fr + 0x80) = r6;
    t8 = (u32)sub_2F1610(r0, 0x32, r4, fr + 0x80);
    t10 = *G<u32>(fr + 0x80);
    t11 = (u32)sub_2FD2FC(fr + 0xc);
    t12 = (u32)sub_2FD2E8(t11 + 0x28);
    t13 = (u32)sub_2FD27C(t12 - 0x34, t10, 0, 0, f0, f1, 0, 0, f2, f3);
    t14 = (u32)sub_2E9E88(fr + 0);
    t15 = xr.r1;
    return (xr.r1 = t15, t14);
}

// 0x2f1118: machine-generated draft
// not decompiled yet: sub_2F1610
GFUNC(0x2f1118, u32, sub_2F1118, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(0x530640);
    *G<u32>(fr + 0) = 0;
    t2 = (u32)sub_2F1610(t1, 0x32, r1, fr + 0);
    t4 = *G<u32>(fr + 0);
    return (((s32)t4 < (s32)0xbc) ? 1 : (((s32)t4 >= (s32)0xbc) ? 0 : t4));
}

// 0x2f1154: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x2f1154, u32, sub_2F1154, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x31);
    return (((s32)t2 < (s32)0xbc) ? 1 : (((s32)t2 >= (s32)0xbc) ? 0 : t2));
}

// 0x2f117c: machine-generated draft
// not decompiled yet: sub_2F7B60
EXTRA_RESULTS(0x2f117c, 2)
GFUNC(0x2f117c, u32, sub_2F117C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_2f123c{};
    r4 = r0;
    switch (r1) {
        case 0: goto L_2f11f4;
        case 1: goto L_2f11b4;
        case 2: goto L_2f11bc;
        case 3: goto L_2f11c4;
        case 4: goto L_2f11cc;
        case 5: goto L_2f11d4;
        case 6: goto L_2f11dc;
        case 7: goto L_2f11e4;
        case 8: goto L_2f11ec;
    }
    goto L_2f11f4;
L_2f11b4:
    r0 = 0x33;
    goto L_2f11f8;
L_2f11bc:
    r0 = 0x34;
    goto L_2f11f8;
L_2f11c4:
    r0 = 0x35;
    goto L_2f11f8;
L_2f11cc:
    r0 = 0x36;
    goto L_2f11f8;
L_2f11d4:
    r0 = 0x37;
    goto L_2f11f8;
L_2f11dc:
    r0 = 0x38;
    goto L_2f11f8;
L_2f11e4:
    r0 = 0x39;
    goto L_2f11f8;
L_2f11ec:
    r0 = 0x3a;
    goto L_2f11f8;
L_2f11f4:
    r0 = 0;
L_2f11f8:
    if (r0 != 0) {
        t1 = *G<u16>((r4 + ((r0 + (r0 << 2)) << 2)) + 0xb0);
        r0 = r4 + ((r0 + (r0 << 2)) << 2);
        r6 = 9;
        r1 = ((t1 == 9) ? 9 : t1);
        if (t1 != 9) {
            t2 = (u32)sub_2F7B60(r0 + 0xb0);
            t3 = (u32)sub_2F7B60(r4 + 0x54c);
            r0 = t3 + t2;
            r1 = (u32)(s32)(s8)(t3 + t2);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t2;
        }
        cnd_2f123c = (s32)((u32)(s32)(s8)r1 + 9) < (s32)0;
        r0 = 0xfffffff7;
        r6 = (((s32)((u32)(s32)(s8)r1 + 9) < (s32)0) ? 0xfffffff7 : r6);
        r1 = (u32)(s32)(s8)r1;
        if (!(cnd_2f123c)) {
            r6 = (((s32)r6 >= (s32)r1) ? r1 : r6);
        }
        r0 = (u32)(s32)(s8)r6;
    }
    return (xr.r1 = r1, r0);
}

// 0x2f1260: machine-generated draft
// not decompiled yet: sub_2F26B0, sub_309A20
GFUNC(0x2f1260, u32, sub_2F1260, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t8{};
    bool cnd_2f12f8{};
    const Frame fr(32);   // 32 bytes of locals
    r0 = ((r1 != 0xa8654391) ? 0x9a1da1b : 0xa8654391);
    r6 = r2;
    if ((r1 != 0xa8654391) && (r1 != ((r1 != 0xa8654391) ? 0x9a1da1b : 0xa8654391))) goto L_2f12f4;
    r0 = 0xd3e36ef0;
    if ((r6 == 0xd3e36ef0) && (r3 == 0)) goto L_2f12f4;
    r8 = 0x4ec440;
    r5 = 0;
    r7 = 1;
L_2f1298:
    t1 = *G<u32>(r8);
    t3 = *G<u32>(*G<u32>(t1 + 0x6b0));
    if (t3 > r5) { *G<u32>(t1 + 0x6b8) = r5; }
    if (t3 > r5) { *G<u8>(t1 + 0x6c0) = r7; }
    t4 = (u32)sub_309A20(t1 + 0x6ac, ((t3 <= r5) ? 0xffffffff : r5));
    t5 = xr.r1;
    *G<u32>(t1 + 0x6bc) = t4;
    t6 = *G<u32>(t4 + 4);
    r1 = t5;
    r0 = t6;
    r4 = t1 + 0x6ac;
    r2 = 0;
    r14 = 0;
    if (t6 != r6) goto L_2f12f8;
    *G<u8>(fr + 0) = r7;
    t8 = (u32)sub_2F26B0(*G<u32>(0x530640), 0x65, r5, fr + 0);
    r0 = t8;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_2f12f4:
    return r0;
L_2f12f8:
    cnd_2f12f8 = (s32)(r5 + 1) < (s32)0x26;
    r5 = r5 + 1;
    if (cnd_2f12f8) goto L_2f1298;
    return r0;
}

// 0x2f131c: machine-generated draft
// not decompiled yet: sub_2FF48C, sub_309A20
GFUNC(0x2f131c, u32, sub_2F131C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2f1334{};
    const Frame fr(24);   // 24 bytes of locals
    if (0x13 == 0) return 0x13;
    r2 = 1;
    r1 = 8;
    r0 = 0x13;
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x2dc));
    if (t3 > r0) { *G<u32>(t1 + 0x2e4) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0x2ec) = ((t3 > r0) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0x2d8, ((t3 <= r0) ? 0xffffffff : r0));
    t5 = xr.r1;
    *G<u32>(t1 + 0x2e8) = t4;
    if (r0 < 0x3a) { t6 = *G<u8>(t4 + 0x24); }
    cnd_2f1334 = (r0 >= 0x3a) || (r1 >= ((r0 < 0x3a) ? t6 : t5));
    r5 = r0;
    r6 = r1;
    r7 = r2;
    r4 = t1 + 0x2d8;
    r14 = 0;
    r1 = ((r0 < 0x3a) ? t6 : t5);
    r2 = 0;
    r0 = t4;
    if (!(cnd_2f1334)) {
        t7 = *G<u16>(r0 + 0x22);
        t8 = *G<u32>(0x530640);
        *G<u32>(fr + 0) = r7;
        t9 = (u32)sub_2FF48C(t8, 0x92, t7 + r6, fr + 0);
        t10 = xr.r1;
        r1 = t10;
        r0 = t9;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2f132c: machine-generated draft
// not decompiled yet: sub_2FF48C, sub_309A20
GFUNC(0x2f132c, u32, sub_2F132C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2f1334{};
    const Frame fr(24);   // 24 bytes of locals
    if (r0 == 0) return r0;
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x2dc));
    if (t3 > r0) { *G<u32>(t1 + 0x2e4) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0x2ec) = ((t3 > r0) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0x2d8, ((t3 <= r0) ? 0xffffffff : r0));
    t5 = xr.r1;
    *G<u32>(t1 + 0x2e8) = t4;
    if (r0 < 0x3a) { t6 = *G<u8>(t4 + 0x24); }
    cnd_2f1334 = (r0 >= 0x3a) || (r1 >= ((r0 < 0x3a) ? t6 : t5));
    r5 = r0;
    r6 = r1;
    r7 = r2;
    r4 = t1 + 0x2d8;
    r14 = 0;
    r1 = ((r0 < 0x3a) ? t6 : t5);
    r2 = 0;
    r0 = t4;
    if (!(cnd_2f1334)) {
        t7 = *G<u16>(r0 + 0x22);
        t8 = *G<u32>(0x530640);
        *G<u32>(fr + 0) = r7;
        t9 = (u32)sub_2FF48C(t8, 0x92, t7 + r6, fr + 0);
        t10 = xr.r1;
        r1 = t10;
        r0 = t9;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2f13b8: machine-generated draft
// not decompiled yet: sub_2C5ADC, sub_2F64CC, sub_30A05C
GFUNC(0x2f13b8, u32, sub_2F13B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_2f13e8{};
    t1 = *G<u8>(r0 + 1);
    t2 = *G<u8>(r0);
    r1 = t1;
    r6 = 0x530640;
    r5 = t2;
    if (t1 != 0) {
        t4 = (u32)sub_2F64CC();
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t4;
    }
    r4 = 0;
    if ((s32)r5 > (s32)0) {
    L_2f13e8:
        t7 = (u32)sub_30A05C(*G<u32>(r6) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
        t8 = (u32)sub_2C5ADC(t7);
        cnd_2f13e8 = (s32)r5 > (s32)(r4 + 1);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_2f13e8) goto L_2f13e8;
    }
    return r0;
}

// 0x2f141c: machine-generated draft
// not decompiled yet: sub_10D9F8, sub_1F9D34, sub_2FF48C, sub_307C6C, sub_309A20, sub_31C0B4, sub_3204C0, sub_40E240
GFUNC(0x2f141c, u32, sub_2F141C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t18{}, t19{}, t21{}, t22{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t31{}, t32{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_2f1434{};
    const Frame fr(48);   // 48 bytes of locals
    if (6 == 0) return 6;
    r2 = 1;
    r1 = 0x34;
    r0 = 6;
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x2dc));
    if (t3 > r0) { *G<u32>(t1 + 0x2e4) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0x2ec) = 1; }
    t4 = (u32)sub_309A20(t1 + 0x2d8, ((t3 <= r0) ? 0xffffffff : r0));
    t5 = xr.r1;
    *G<u32>(t1 + 0x2e8) = t4;
    if (r0 < 0x3a) { t6 = *G<u8>(t4 + 0x1c); }
    cnd_2f1434 = (r0 >= 0x3a) || (r1 >= ((r0 < 0x3a) ? t6 : t4));
    r5 = r1;
    r7 = r0;
    r10 = 0x4ec440;
    r9 = 1;
    r8 = r2;
    r6 = t1 + 0x2d8;
    r14 = 0;
    r4 = t4;
    r1 = t5;
    r0 = ((r0 < 0x3a) ? t6 : t4);
    r2 = 0;
    if (!(cnd_2f1434)) {
        if (r8 <= 3) {
            t7 = *G<u32>(0x53786c);
            r0 = t7;
            r11 = 0xffff;
            if (t7 != 0) {
                t8 = *G<u32>(r4 + 0xc);
                r1 = t8;
                if (t8 == r0) goto L_2f158c;
            }
            t10 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x54137c));
            if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_3204C0(t10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
            t13 = *G<u32>(fr + 0);
            t15 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x49ef14));
            if ((t15 >> 0x1f) != 0) { t16 = (u32)sub_3204C0(t15, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
            t18 = *G<u32>(fr + 0);
            t19 = *G<u32>(r4 + 0xc);
            r0 = *G<u32>(0x540c78);
            r1 = t19;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t13;
            r7 = 0x540c78;
            if (t13 == t18) {
                t21 = (u32)sub_307C6C(0, r1);
                r0 = t21;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t22 = (u32)sub_1F9D34(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3, 0, 0, f4, f5);
                t23 = *G<u32>(r4 + 0xc);
                t25 = (u32)sub_40E240(*G<u32>(r7), t23);
                r0 = t25;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r1 = 0;
            }
            t26 = *G<u32>(r10);
            t28 = *G<u32>(*G<u32>(t26 + 0x448));
            if (t28 > r5) { *G<u32>(t26 + 0x450) = r5; }
            if (t28 > r5) { *G<u8>(t26 + 0x458) = r9; }
            t29 = (u32)sub_309A20(t26 + 0x444, ((t28 <= r5) ? 0xffffffff : r5));
            *G<u32>(t26 + 0x454) = t29;
            t31 = *G<u16>(t29 + 0x44);
            t32 = *G<u32>(r4 + 0xc);
            t34 = (u32)sub_10D9F8(*G<u32>(r7), t32, 0, r3);
            r0 = t34;
            r1 = 0;
            r6 = t26 + 0x444;
            r2 = 0;
            r14 = 0;
            r5 = ((t31 != r11) ? t31 : r5);
            r3 = 0;
            goto L_2f15cc;
        L_2f158c:
            t35 = *G<u32>(r10);
            t37 = *G<u32>(*G<u32>(t35 + 0x42c));
            if (t37 > r5) { *G<u32>(t35 + 0x434) = r5; }
            if (t37 > r5) { *G<u8>(t35 + 0x43c) = r9; }
            t38 = (u32)sub_309A20(t35 + 0x428, ((t37 <= r5) ? 0xffffffff : r5));
            t39 = xr.r1;
            *G<u32>(t35 + 0x438) = t38;
            t40 = *G<u16>(t38 + 0x44);
            r0 = t40;
            r1 = t39;
            r6 = t35 + 0x428;
            r2 = 0;
            r14 = 0;
            r5 = ((t40 != r11) ? t40 : r5);
        L_2f15cc:
            t41 = *G<u16>(r4 + 0x1a);
            t42 = *G<u32>(0x530640);
            *G<u32>(fr + 4) = r8;
            t43 = (u32)sub_2FF48C(t42, 0x8e, t41 + r5, fr + 4);
            t44 = xr.r1;
            r0 = t43;
            r1 = t44;
            r3 = 0;
            r2 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x2f142c: machine-generated draft
// not decompiled yet: sub_10D9F8, sub_1F9D34, sub_2FF48C, sub_307C6C, sub_309A20, sub_31C0B4, sub_3204C0, sub_40E240
EXTRA_RESULTS(0x2f142c, 2)
GFUNC(0x2f142c, u32, sub_2F142C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t18{}, t19{}, t21{}, t22{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t31{}, t32{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_2f1434{};
    const Frame fr(48);   // 48 bytes of locals
    if (r0 == 0) return (xr.r1 = r1, r0);
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x2dc));
    if (t3 > r0) { *G<u32>(t1 + 0x2e4) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0x2ec) = 1; }
    t4 = (u32)sub_309A20(t1 + 0x2d8, ((t3 <= r0) ? 0xffffffff : r0));
    t5 = xr.r1;
    *G<u32>(t1 + 0x2e8) = t4;
    if (r0 < 0x3a) { t6 = *G<u8>(t4 + 0x1c); }
    cnd_2f1434 = (r0 >= 0x3a) || (r1 >= ((r0 < 0x3a) ? t6 : t4));
    r5 = r1;
    r7 = r0;
    r10 = 0x4ec440;
    r9 = 1;
    r8 = r2;
    r6 = t1 + 0x2d8;
    r14 = 0;
    r4 = t4;
    r1 = t5;
    r0 = ((r0 < 0x3a) ? t6 : t4);
    r2 = 0;
    if (!(cnd_2f1434)) {
        if (r8 <= 3) {
            t7 = *G<u32>(0x53786c);
            r0 = t7;
            r11 = 0xffff;
            if (t7 != 0) {
                t8 = *G<u32>(r4 + 0xc);
                r1 = t8;
                if (t8 == r0) goto L_2f158c;
            }
            t10 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x54137c));
            if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_3204C0(t10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
            t13 = *G<u32>(fr + 0);
            t15 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x49ef14));
            if ((t15 >> 0x1f) != 0) { t16 = (u32)sub_3204C0(t15, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
            t18 = *G<u32>(fr + 0);
            t19 = *G<u32>(r4 + 0xc);
            r0 = *G<u32>(0x540c78);
            r1 = t19;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t13;
            r7 = 0x540c78;
            if (t13 == t18) {
                t21 = (u32)sub_307C6C(0, r1);
                r0 = t21;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t22 = (u32)sub_1F9D34(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3, 0, 0, f4, f5);
                t23 = *G<u32>(r4 + 0xc);
                t25 = (u32)sub_40E240(*G<u32>(r7), t23);
                r0 = t25;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r1 = 0;
            }
            t26 = *G<u32>(r10);
            t28 = *G<u32>(*G<u32>(t26 + 0x448));
            if (t28 > r5) { *G<u32>(t26 + 0x450) = r5; }
            if (t28 > r5) { *G<u8>(t26 + 0x458) = r9; }
            t29 = (u32)sub_309A20(t26 + 0x444, ((t28 <= r5) ? 0xffffffff : r5));
            *G<u32>(t26 + 0x454) = t29;
            t31 = *G<u16>(t29 + 0x44);
            t32 = *G<u32>(r4 + 0xc);
            t34 = (u32)sub_10D9F8(*G<u32>(r7), t32, 0, r3);
            r0 = t34;
            r1 = 0;
            r6 = t26 + 0x444;
            r2 = 0;
            r14 = 0;
            r5 = ((t31 != r11) ? t31 : r5);
            r3 = 0;
            goto L_2f15cc;
        L_2f158c:
            t35 = *G<u32>(r10);
            t37 = *G<u32>(*G<u32>(t35 + 0x42c));
            if (t37 > r5) { *G<u32>(t35 + 0x434) = r5; }
            if (t37 > r5) { *G<u8>(t35 + 0x43c) = r9; }
            t38 = (u32)sub_309A20(t35 + 0x428, ((t37 <= r5) ? 0xffffffff : r5));
            t39 = xr.r1;
            *G<u32>(t35 + 0x438) = t38;
            t40 = *G<u16>(t38 + 0x44);
            r0 = t40;
            r1 = t39;
            r6 = t35 + 0x428;
            r2 = 0;
            r14 = 0;
            r5 = ((t40 != r11) ? t40 : r5);
        L_2f15cc:
            t41 = *G<u16>(r4 + 0x1a);
            t42 = *G<u32>(0x530640);
            *G<u32>(fr + 4) = r8;
            t43 = (u32)sub_2FF48C(t42, 0x8e, t41 + r5, fr + 4);
            t44 = xr.r1;
            r0 = t43;
            r1 = t44;
            r3 = 0;
            r2 = 0;
            r14 = 0;
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x2f1610: machine-generated draft
// not decompiled yet: sub_26F100, sub_309A20
EXTRA_RESULTS(0x2f1610, 2)
GFUNC(0x2f1610, u32, sub_2F1610, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t12{}, t13{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_2f1610{}, cnd_2f170c{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0x18));
    if (t2 > r1) { *G<u32>(r0 + 0x20) = r1; }
    if (t2 > r1) { *G<u8>(r0 + 0x28) = 1; }
    t3 = (u32)sub_309A20(r0 + 0x14, ((t2 <= r1) ? 0xffffffff : r1));
    t4 = xr.r1;
    *G<u32>(r0 + 0x24) = t3;
    t5 = *G<u16>(t3 + 8);
    cnd_2f1610 = r2 >= t5;
    r4 = r0 + 0x14;
    r5 = 1;
    r9 = r1;
    r10 = r0;
    r11 = r2;
    r8 = r3;
    r14 = 0;
    r0 = t5;
    r1 = t4;
    r2 = 0;
    if (!(cnd_2f1610)) {
        t7 = *G<u32>(*G<u32>(r10 + 0x18));
        if (r9 < t7) { *G<u32>(r10 + 0x20) = r9; }
        if (r9 < t7) { *G<u8>(r10 + 0x28) = r5; }
        t8 = (u32)sub_309A20(r10 + 0x14, ((r9 >= t7) ? 0xffffffff : r9));
        *G<u32>(r10 + 0x24) = t8;
        *G<u32>(fr + 0) = *G<u32>(t8 + 4);
        t12 = *G<u32>(*G<u32>(r10 + 0x18));
        if (t12 > r9) { *G<u32>(r10 + 0x20) = r9; }
        if (t12 > r9) { *G<u8>(r10 + 0x28) = r5; }
        t13 = (u32)sub_309A20(r10 + 0x14, ((t12 <= r9) ? 0xffffffff : r9));
        *G<u32>(r10 + 0x24) = t13;
        t15 = *G<u8>(t13 + 0xb);
        t17 = *G<u32>(*G<u32>(r10 + 0x18));
        if (t17 > r9) { *G<u32>(r10 + 0x20) = r9; }
        if (t17 > r9) { *G<u8>(r10 + 0x28) = r5; }
        t18 = (u32)sub_309A20(r10 + 0x14, ((t17 <= r9) ? 0xffffffff : r9));
        *G<u32>(r10 + 0x24) = t18;
        t20 = *G<u8>(t18 + 0xc);
        t21 = *G<u32>(fr + 0);
        r0 = t21;
        r4 = 0;
        r1 = (t15 >> 2) * t20;
        r2 = 0;
        r14 = 0;
        r7 = t15 >> 2;
        r6 = t20;
        r5 = (((t15 >> 2) * t20) * r11) + t21;
        if (t20 > 0) {
        L_2f170c:
            t22 = (u32)sub_26F100(r10, r9, r5);
            t23 = xr.r1;
            *G<u32>(r8 + (r4 << 2)) = t22;
            cnd_2f170c = r6 > (r4 + 1);
            r2 = 0;
            r1 = t23;
            r0 = t22;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 1;
            r5 = r5 + r7;
            if (cnd_2f170c) goto L_2f170c;
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x2f1734: machine-generated draft
// not decompiled yet: sub_20E024, sub_20E0B0, sub_20E1AC, sub_20E5D0, sub_20E9EC, sub_26EEA0, sub_2C59B8, sub_2C5ADC, sub_2F0EB8, sub_2F105C, sub_2F1118, sub_2F1154, sub_2F26B0, sub_2F6148, sub_2F64CC, sub_2F67FC, sub_2F75AC, sub_2F77C8, sub_308540, sub_308790, sub_3CBBE8, sub_3CBBFC
GFUNC(0x2f1734, u32, sub_2F1734, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t18{}, t19{}, t21{}, t22{}, t24{}, t26{}, t28{}, t3{}, t30{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t42{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t54{}, t56{}, t57{}, t59{}, t61{}, t63{}, t65{}, t7{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 0x820);
    r4 = r0;
    r8 = r1;
    r5 = t1;
    r9 = 0x530640;
    if (t1 == 3) goto L_2f18a0;
    r0 = *G<u32>(r9) + 0xba8;
    if (r5 != 4) {
        if (r5 == 5) goto L_2f17d8;
        if (r5 != 6) goto L_2f18a0;
        goto L_2f183c;
    }
    t3 = (u32)sub_2F1154();
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 == 0) goto L_2f18a0;
    t5 = (u32)sub_20E024(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 == 0) {
        t7 = (u32)sub_20E5D0(*G<u32>(r9) + 0xba8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = (u32)sub_308540(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t10 = xr.r1;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2f17d0:
    return r0;
L_2f17d8:
    t11 = (u32)sub_2F1118(0, 0);
    r1 = 0;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) goto L_2f18a0;
    t13 = (u32)sub_2F105C(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) {
        t16 = (u32)sub_2F0EB8(*G<u32>(r9) + 0xba8, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t18 = (u32)sub_308790(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return t18;
L_2f183c:
    t19 = (u32)sub_2F1118(0, 1);
    r1 = 0;
    r0 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t19 != 0) {
        t21 = (u32)sub_2F105C(0, 1, 0, 0, f0, f1, 0, 0, f2, f3);
        t22 = xr.r1;
        r0 = t21;
        r1 = t22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t21 == 0) {
            t24 = (u32)sub_2F0EB8(*G<u32>(r9) + 0xba8, 1, 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t24;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t26 = (u32)sub_308790(0, 1, 0, 0, f0, f1, 0, 0, f2, f3);
        return t26;
    }
L_2f18a0:
    t28 = (u32)sub_3CBBE8();
    t30 = (u32)sub_3CBBFC();
    t32 = (u32)sub_2F64CC();
    t34 = *G<u32>(r9);
    t35 = (u32)sub_2F75AC();
    r0 = t35;
    r1 = t34;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t28;
    r6 = t30 + t32;
    if (t35 == 0) {
        r0 = ((r7 >= r6) ? 0xffffffff : r0);
        if (r7 >= r6) goto L_2f17d0;
    }
    t36 = (u32)sub_2C5ADC(r4);
    t37 = (u32)sub_2F6148(r4 + 0x81c, r8, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t38 = (u32)sub_2F67FC(r4 + 0x824, fr + 0, 0);
    t39 = xr.r1;
    r0 = t38;
    r1 = t39;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t38 != 0) {
        *G<u32>(r4 + 0x32) = *G<u32>(fr + 0);
        *G<u32>(r4 + 0x36) = *G<u32>(fr + 4);
        t42 = *G<u16>(fr + 8);
        *G<u16>(r4 + 0x3a) = t42;
        r0 = t42;
    } else {
        *G<u32>(r4 + 0x812) = *G<u32>(fr + 0);
        *G<u32>(r4 + 0x816) = *G<u32>(fr + 4);
        *G<u16>(r4 + 0x81a) = *G<u16>(fr + 8);
        t46 = (u32)sub_2C59B8(r4, fr + 0xc, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r1 = 0;
        r0 = t46;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t47 = *G<u32>(r4 + 0x81c);
    *G<u16>(r4) = t47 & 0xff;
    t48 = (u32)sub_2F77C8(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t49 = xr.r1;
    t51 = (u32)sub_2F75AC();
    r0 = t51;
    r6 = t47 & 0xff;
    r1 = t49;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t51 == 0) {
        *G<u8>(fr + 0xc) = 1;
        t52 = *G<u16>(r4 + 0x1e);
        t54 = (u32)sub_2F26B0(*G<u32>(r9), 0x6a, t52, fr + 0xc);
        t56 = (u32)sub_26EEA0(*G<u32>(r9), 0x49, r7 + 1);
        t57 = xr.r1;
        r0 = t56;
        r2 = 0;
        r3 = 0;
        r1 = t57;
        r14 = 0;
    }
    if (r5 != 3) {
        if (r5 == 4) goto L_2f1a18;
        if (r5 == 5) goto L_2f1a38;
        if (r5 != 6) goto L_2f1a74;
        goto L_2f1a5c;
    }
    t59 = (u32)sub_20E0B0(0, r6);
    r0 = t59;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2f1a74;
L_2f1a18:
    t61 = (u32)sub_20E9EC(0, r6);
    r0 = t61;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2f1a74;
L_2f1a38:
    t63 = (u32)sub_20E1AC(*G<u32>(r9) + 0xba8, 0, r6);
    r0 = t63;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2f1a74;
L_2f1a5c:
    t65 = (u32)sub_20E1AC(*G<u32>(r9) + 0xba8, 1, r6);
    r0 = t65;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_2f1a74:
    return r6;
}

// 0x2f1a84: machine-generated draft
// not decompiled yet: sub_321600
GFUNC(0x2f1a84, u32, sub_2F1A84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t7{}, t8{}, t9{};
    bool cnd_2f1ae0{};
    t1 = *G<u32>(r0 + 0x5c);
    t2 = *G<u32>(t1 + 0x164);
    t3 = *G<u32>(t1 + 0x168);
    r5 = r0;
    r7 = r1;
    r4 = 0;
    r6 = (u32)((s32)(t3 - t2) >> 2);
    r0 = t3 - t2;
    r1 = t3;
    if ((s32)(u32)((s32)(t3 - t2) >> 2) > (s32)0) {
    L_2f1ab0:
        t7 = *G<u32>(*G<u32>(*G<u32>(*G<u32>(r5 + 0x5c) + 0x164) + (r4 << 2)) + 8);
        t8 = *G<u32>(t7 + 0xc);
        t9 = (u32)sub_321600(r7, ((t8 != 0) ? (t8 + (t7 + 0xc)) : t8));
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 == 0) goto L_2f1af8;
        cnd_2f1ae0 = (s32)r6 > (s32)(u32)(u16)(r4 + 1);
        r0 = r4 + 1;
        r4 = (u32)(u16)(r4 + 1);
        if (cnd_2f1ae0) goto L_2f1ab0;
    }
    return 0xfff0;
L_2f1af8:
    return r4;
}

// 0x2f1b04: machine-generated draft
// not decompiled yet: sub_2F3178, sub_313D0C, sub_31C880
GFUNC(0x2f1b04, u32, sub_2F1B04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{};
    const Frame fr(80);   // 80 bytes of locals
    t4 = *G<u32>(*G<u32>(*G<u32>(*G<u32>(r0 + 0x5c) + 0x164) + (r1 << 2)) + 0x38);
    *G<u32>(t4 + 0x2a8) = 0;
    t5 = (u32)sub_313D0C(0, 0, r2, r3);
    t6 = (u32)sub_31C880(fr + 0, t5);
    t7 = *G<u32>(r2);
    t8 = *G<u32>(r2 + 4);
    *G<u32>(fr + 0x30) = t7;
    *G<u32>(fr + 0x34) = t8;
    *G<float>(fr + 0x38) = 0.0f;
    t9 = (u32)sub_2F3178(fr + 0, fr + 0, fr + 0x30);
    t10 = *G<float>(fr + 0);
    t11 = *G<float>(fr + 4);
    t12 = *G<float>(fr + 8);
    t13 = *G<float>(fr + 0xc);
    t14 = *G<float>(fr + 0x10);
    t15 = *G<float>(fr + 0x14);
    t16 = *G<float>(fr + 0x18);
    t17 = *G<float>(fr + 0x1c);
    t18 = ((0x16c + (((r3 + (r3 << 1)) + (r3 << 3)) << 3)) + t4) + 0x28;
    *G<float>(t18) = t10;
    *G<float>(t18 + 4) = t11;
    *G<float>(t18 + 8) = t12;
    *G<float>(t18 + 0xc) = t13;
    *G<float>(t18 + 0x10) = t14;
    *G<float>(t18 + 0x14) = t15;
    *G<float>(t18 + 0x18) = t16;
    *G<float>(t18 + 0x1c) = t17;
    t19 = ((0x16c + (((r3 + (r3 << 1)) + (r3 << 3)) << 3)) + t4) + 0x48;
    t20 = *G<u32>(fr + 0x20);
    t21 = *G<u32>(fr + 0x24);
    t22 = *G<u32>(fr + 0x28);
    t23 = *G<u32>(fr + 0x2c);
    *G<u32>(t19) = t20;
    *G<u32>(t19 + 4) = t21;
    *G<u32>(t19 + 8) = t22;
    *G<u32>(t19 + 0xc) = t23;
    return t19;
}

// 0x2f1b9c: machine-generated draft
GFUNC(0x2f1b9c, u32, sub_2F1B9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2f1bf8{};
    t1 = *G<u32>(r0 + 0x5c);
    if (t1 == 0) return r0;
    r12 = t1;
    t2 = *G<u32>(r12 + 0x168);
    t3 = *G<u32>(r12 + 0x164);
    r4 = 0;
    r12 = t2 - t3;
    r5 = (u32)((s32)(t2 - t3) >> 2);
    r6 = (((s32)(u32)((s32)(t2 - t3) >> 2) > (s32)0) ? 0 : r6);
    if ((s32)(u32)((s32)(t2 - t3) >> 2) > (s32)0) {
    L_2f1bcc:
        t6 = *G<u32>(*G<u32>(*G<u32>(r0 + 0x5c) + 0x164) + ((((s32)r3 >= (s32)0) ? r3 : r4) << 2));
        t7 = *G<u32>(t6 + 0x10);
        t8 = *G<u32>(t6 + 0x14);
        r12 = t6;
        r4 = (((s32)r3 >= (s32)0) ? r3 : r4);
        r8 = (u32)((s32)(t8 - t7) >> 2);
        r7 = t7;
        if ((u32)((s32)(t8 - t7) >> 2) != 1) goto L_2f1c48;
        t9 = *G<u32>(r12 + 0x24);
        t10 = *G<u32>(r2 + 1);
        t11 = *G<u8>(r2);
        if ((s32)t9 > (s32)0) { t12 = *G<u32>(r7); }
        *G<u32>(((((s32)t9 <= (s32)0) ? 0 : (((s32)t9 > (s32)0) ? t12 : t9)) + 0xe8) + (r1 << 2)) = t11 | (t10 << 8);
        *G<u32>((((s32)t9 <= (s32)0) ? 0 : (((s32)t9 > (s32)0) ? t12 : t9)) + 0x2b4) = r6;
        *G<u32>((((s32)t9 <= (s32)0) ? 0 : (((s32)t9 > (s32)0) ? t12 : t9)) + 0x2c8) = r6;
        cnd_2f1bf8 = ((s32)r3 < (s32)0) && ((s32)(((s32)r3 < (s32)0) ? (r4 + 1) : r4) < (s32)r5);
        r12 = (((s32)t9 <= (s32)0) ? 0 : (((s32)t9 > (s32)0) ? t12 : t9));
        r9 = t10;
        r8 = t11 | (t10 << 8);
        r7 = (((s32)t9 <= (s32)0) ? 0 : (((s32)t9 > (s32)0) ? t12 : t9)) + 0xe8;
        r4 = (((s32)r3 < (s32)0) ? (r4 + 1) : r4);
        if (cnd_2f1bf8) goto L_2f1bcc;
    }
    if ((s32)r1 < (s32)2) {
        t13 = *G<u32>(r2);
        *G<u32>((r0 + (r1 << 2)) + 0xc8) = t13;
        r2 = t13;
        r0 = r0 + (r1 << 2);
    }
L_2f1c48:
    return r0;
}

// 0x2f1c50: machine-generated draft
GFUNC(0x2f1c50, u32, sub_2F1C50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    u64 t3{}, t5{};
    t1 = *G<u32>(0x4e4db8);
    t2 = *G<u32>(0x4e4dbc);
    t3 = (u64)t1 * (u64)0x6c078965;
    t4 = (((t1 * 0x5d588b65) + ((t2 * 0x6c078965) + (u32)(t3 >> 32))) + 0) + ((((u32)t3 + 0x269ec3) < (u32)t3) ? 1 : 0);
    *G<u32>(0x4e4dbc) = t4;
    *G<u32>(0x4e4db8) = (u32)t3 + 0x269ec3;
    t5 = (u64)t4 * (u64)r0;
    return (u32)(t5 >> 32);
}

// 0x2f1c54: machine-generated draft
GFUNC(0x2f1c54, u32, sub_2F1C54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    u64 t3{}, t5{};
    t1 = *G<u32>(0x4e4db8);
    t2 = *G<u32>(0x4e4dbc);
    t3 = (u64)t1 * (u64)0x6c078965;
    t4 = (((t1 * 0x5d588b65) + ((t2 * 0x6c078965) + (u32)(t3 >> 32))) + 0) + ((((u32)t3 + 0x269ec3) < (u32)t3) ? 1 : 0);
    *G<u32>(0x4e4dbc) = t4;
    *G<u32>(0x4e4db8) = (u32)t3 + 0x269ec3;
    t5 = (u64)t4 * (u64)r0;
    return (u32)(t5 >> 32);
}

// 0x2f1ca4: machine-generated draft
GFUNC(0x2f1ca4, u32, sub_2F1CA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_2f1cf0{}, cnd_2f1d40{};
    if (r1 != 0) {
        t1 = *G<u16>(r1 + 0xde);
        t2 = *G<u32>(r0 + 0x144);
        r1 = (((s32)t2 <= (s32)0) ? 0 : t1);
        r12 = t2;
        r3 = t1 & 0xff;
        if ((s32)t2 > (s32)0) {
            r1 = r12 & 1;
            r2 = 0;
            if ((s32)(r12 & 1) > (s32)0) {
            L_2f1cd8:
                t3 = *G<u32>((r0 + (r2 << 4)) + 0x44);
                r4 = t3;
                if (t3 == r3) {
                    r0 = r0 + (r2 << 4);
                    goto L_2f1d18;
                }
                cnd_2f1cf0 = (s32)r1 > (s32)(r2 + 1);
                r2 = r2 + 1;
                if (cnd_2f1cf0) goto L_2f1cd8;
            }
        }
        if ((s32)r12 <= (s32)r1) goto L_2f1d4c;
    L_2f1d04:
        t4 = *G<u32>((r0 + (r1 << 4)) + 0x44);
        r2 = r0 + (r1 << 4);
        r4 = t4;
        if (t4 != r3) goto L_2f1d24;
        r0 = r0 + (r1 << 4);
    L_2f1d18:
        return r0 + 0x44;
    L_2f1d24:
        t5 = *G<u32>(r2 + 0x54);
        r2 = t5;
        if (t5 == r3) {
            return (r0 + (r1 << 4)) + 0x54;
        }
        cnd_2f1d40 = (s32)r12 > (s32)(r1 + 2);
        r1 = r1 + 2;
        if (cnd_2f1d40) goto L_2f1d04;
    }
L_2f1d4c:
    return 0;
}

// 0x2f1d58: machine-generated draft
// not decompiled yet: sub_270ED4, sub_2DDA7C, sub_2DDBF8, sub_2DE160, sub_3080CC, sub_320C24
GFUNC(0x2f1d58, u32, sub_2F1D58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t14{};
    t1 = *G<u32>(r0 + 0x54);
    r4 = r0;
    r6 = r1;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_320C24(0x28, 0, 0, r3);
        t3 = xr.r1;
        if (t2 != 0) { t4 = (u32)sub_270ED4(t2); }
        *G<u32>(r4 + 0x54) = ((t2 != 0) ? t4 : t2);
        *G<u32>(((t2 != 0) ? t4 : t2)) = r4;
        r0 = ((t2 != 0) ? t4 : t2);
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u32>(r4 + 0x3c);
    r0 = t5;
    if (t5 == 0) {
        t6 = (u32)sub_320C24(0x80, 0, 0, r3);
        t7 = xr.r1;
        r0 = t6;
        f16 = 50.0f;
        f17 = 100.0f;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t6 == 0) ? 0 : r5);
        if (t6 != 0) {
            t8 = (u32)sub_2DE160(r0);
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t8;
        }
        t9 = (u32)sub_2DDA7C(r5, r6, 0, r3, f16, f17);
        t10 = (u32)sub_2DDBF8(r4, r5);
        t12 = (u32)sub_3080CC(*G<u32>(0x5408b0), r5);
        t13 = xr.r1;
        t14 = xr.s1;
        f1 = t14;
        r2 = 0;
        r1 = t13;
        r0 = t12;
        r3 = 0;
        r14 = 0;
    }
    return *G<u32>(r4 + 0x54);
}

// 0x2f1e08: machine-generated draft
// not decompiled yet: sub_2DFB24, sub_2F6674, sub_2F75AC, sub_2FD27C, sub_2FD2E8, sub_2FD2FC, sub_2FE15C, sub_2FE854
GFUNC(0x2f1e08, u32, sub_2F1E08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{};
    u32 t10{}, t11{}, t2{}, t3{}, t4{}, t6{}, t8{}, t9{};
    float t1{};
    const Frame fr(180, 4);   // 176 bytes of locals, 1 stack arguments
    *G<u32>(fr + 176) = a4;
    t1 = *G<float>(fr + 0xb0);
    t2 = (u32)sub_2FD2FC(fr + 0x14);
    t3 = (u32)sub_2FD2E8(t2 + 0x28);
    t4 = (u32)sub_2FD27C(t3 - 0x34, r0, 0, 0, f0, f1, 0, 0, f2, f3);
    t6 = (u32)sub_2F75AC();
    r5 = r0;
    r7 = r1;
    r8 = r2;
    r9 = r3;
    f16 = t1;
    r14 = 0;
    r4 = 0x530640;
    r6 = fr + 0x10;
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t6 == 2) {
        t8 = (u32)sub_2FE15C();
        t9 = (u32)sub_2F6674(r6, t8);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t10 = (u32)sub_2DFB24(r6);
    *G<float>(fr + 0) = f16;
    *G<u32>(fr + 4) = ((((u32)(s32)(s16)t10 == 0x30) || ((u32)(s32)(s16)t10 == 0x31)) ? 1 : 0);
    t11 = (u32)sub_2FE854(r6, r7, r8, r9, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u16>(t11 + 0xde) = r5 & 0xff;
    return t11;
}

// 0x2f1ed0: machine-generated draft
// not decompiled yet: sub_1C8B04, sub_2CED88, sub_2CF270, sub_2CF2D8, sub_2CF330, sub_309A20, sub_30A1DC, sub_320130, sub_40C3C4
GFUNC(0x2f1ed0, u32, sub_2F1ED0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t17{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t27{}, t29{}, t3{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t5{}, t50{}, t6{}, t9{};
    u64 t47{}, t49{};
    bool cnd_2f1ed0{}, cnd_2f20dc{}, cnd_2f2124{}, cnd_2f2130{}, cnd_2f21d0{};
    const Frame fr(532, 4);   // 528 bytes of locals, 1 stack arguments
    *G<u32>(fr + 528) = a4;
    *G<u32>(fr + 476) = r0;
    *G<u32>(fr + 480) = r1;
    *G<u32>(fr + 484) = r2;
    *G<u32>(fr + 488) = r3;
    *G<u32>(fr + 0x178) = 0xffffffff;
    t1 = (u32)sub_320130(fr + 8);
    t2 = *G<u32>(fr + 8);
    t3 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0) = t2;
    *G<u32>(fr + 4) = t3;
    t4 = (u32)sub_2CF330(fr + 0);
    *G<u32>(fr + 0x188) = t4;
    t5 = (u32)sub_2CF2D8(fr + 0);
    *G<u32>(fr + 0x18c) = t5;
    t6 = (u32)sub_2CF270(fr + 0);
    *G<u8>(fr + 0x19d) = 0;
    *G<u8>(fr + 0x1a0) = 0;
    *G<u32>(fr + 0x190) = t6;
    *G<u8>(fr + 0x19e) = 0;
    *G<u8>(fr + 0x1a1) = 2;
    *G<u8>(fr + 0x19f) = 0;
    *G<u8>(fr + 0x1a2) = 5;
    *G<u32>(fr + 0x198) = 0xffffffff;
    *G<u8>(fr + 0x1a3) = 1;
    *G<u8>(fr + 0x19c) = 0xa;
    *G<u32>(fr + 0x194) = 2;
    cnd_2f1ed0 = (s32)r1 > (s32)r2;
    r0 = 1;
    r4 = r1;
    r6 = r2;
    r3 = 2;
    r12 = 5;
    r14 = 0;
    r5 = 0;
    r1 = 0xa;
    r2 = 0xffffffff;
    if (!(cnd_2f1ed0)) {
        r8 = fr + 0x1b8;
        r9 = fr + 0x1c8;
        r10 = fr + 0x1ac;
        r11 = fr + 0x1a8;
        r7 = fr + 0x1b4;
    L_2f1f80:
        *G<u32>(fr + 4) = fr + 0x184;
        *G<u32>(fr + 0) = fr + 0x1d8;
        *G<u32>(fr + 0x1c) = r9;
        *G<u32>(fr + 8) = fr + 0x1b0;
        *G<u32>(fr + 0xc) = r7;
        *G<u32>(fr + 0x10) = r11;
        *G<u32>(fr + 0x14) = r8;
        *G<u32>(fr + 0x18) = r10;
        t9 = (u32)sub_1C8B04(0, r4, *G<u32>(fr + 0x194), fr + 0x180, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t10 = *G<u8>(fr + 0x19c);
        t11 = *G<u8>(fr + 0x184);
        r1 = t11;
        r2 = 0;
        r0 = t10;
        r3 = 0;
        r14 = 0;
        if (t10 == t11) {
            t12 = *G<u8>(fr + 0x1d8);
            t14 = (u32)sub_40C3C4(*G<u32>(0x530640) + 0x44, r1, t12, r3);
            r0 = t14;
            r2 = t12;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (t14 == 0) {
                *G<u32>(fr + 0) = fr + 0x188;
                t17 = (u32)sub_2CED88(0, fr + 0x198, *G<u8>(fr + 0x1a8), fr + 0x1b8, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
                r0 = t17;
                r2 = 0;
                r3 = 0;
                r1 = 0;
                r14 = 0;
                if (t17 != 0) {
                    *G<u32>(fr + 0) = fr + 0x188;
                    t20 = (u32)sub_2CED88(0, fr + 0x198, *G<u8>(fr + 0x1ac), fr + 0x1c8, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
                    r0 = t20;
                    r2 = 0;
                    r3 = 0;
                    r1 = 0;
                    r14 = 0;
                    if (t20 != 0) {
                        t21 = *G<u32>(fr + 0x180);
                        t22 = *G<u32>(fr + 0x178);
                        r0 = t21;
                        r1 = t22;
                        r5 = (((s32)t21 > (s32)t22) ? 0 : r5);
                        if ((s32)t21 >= (s32)t22) {
                            t23 = *G<u32>(0x4ec440);
                            *G<u32>(fr + 0) = t23 + 0x9d8;
                            t25 = *G<u32>(*G<u32>(t23 + 0x9dc));
                            r0 = t25;
                            r1 = ((t25 <= r4) ? 0xffffffff : r4);
                            if (t25 > r4) {
                                *G<u32>(*G<u32>(fr + 0) + 0xc) = r1;
                                t27 = *G<u32>(fr + 0);
                                *G<u8>(t27 + 0x14) = 1;
                                r2 = t27;
                                r0 = 1;
                            }
                            t29 = (u32)sub_309A20(*G<u32>(fr + 0), r1);
                            *G<u32>(*G<u32>(fr + 0) + 0x10) = t29;
                            t32 = *G<u8>(t29 + 0x28);
                            t33 = *G<u32>(fr + 0x180);
                            *G<u32>(fr + 0x178) = t33;
                            r0 = t33;
                            r1 = 0;
                            r2 = t32;
                            r14 = 0;
                            if ((s32)r5 > (s32)0) {
                                t34 = *G<u16>(((fr + 0x20) + (r5 << 2)) - 2);
                                r0 = (fr + 0x20) + (r5 << 2);
                                r1 = t34;
                            }
                            *G<u16>((fr + 0x20) + (r5 << 2)) = r4;
                            *G<u16>(((fr + 0x20) + (r5 << 2)) + 2) = r1 + r2;
                            r0 = (fr + 0x20) + (r5 << 2);
                            r1 = r1 + r2;
                            r5 = r5 + 1;
                        }
                    }
                }
            }
        }
        cnd_2f20dc = (s32)(r4 + 1) <= (s32)r6;
        r4 = r4 + 1;
        if (cnd_2f20dc) goto L_2f1f80;
    }
    t35 = *G<u32>(fr + 0x1e8);
    if (t35 != 0) { *G<u32>(t35) = r5; }
    t36 = *G<u32>(fr + 0x210);
    r0 = t36;
    if (t36 != 0) {
        r2 = r5 - 1;
        if ((s32)(r5 - 1) > (s32)0) {
            r1 = r0 - 4;
            r0 = fr + 0x1c;
            if ((r5 & 1) == 0) {
                t37 = *G<u16>(r0 + 4);
                *G<u32>(r1 + 4) = t37;
                r3 = t37;
                r0 = r0 + 4;
                r1 = r1 + 4;
            }
            t38 = *G<u16>(r0 + 4);
            cnd_2f2124 = (u32)((s32)r2 >> 1) == 0;
            r3 = t38;
            r2 = (u32)((s32)r2 >> 1);
            if (!(cnd_2f2124)) {
            L_2f2130:
                t39 = *G<u16>(r0 + 8);
                *G<u32>(r1 + 4) = r3;
                t40 = *G<u16>(r0 + 0xc);
                *G<u32>(r1 + 8) = t39;
                cnd_2f2130 = r2 != 1;
                r12 = t39;
                r0 = r0 + 8;
                r3 = t40;
                r2 = r2 - 1;
                r1 = r1 + 8;
                if (cnd_2f2130) goto L_2f2130;
            }
        }
        r0 = r5 - 1;
        if (!((s32)(r5 - 1) < 0)) {
            t41 = *G<u16>((fr + 0x20) + (r0 << 2));
            t42 = *G<u32>(fr + 0x210);
            *G<u32>(t42 + (r0 << 2)) = t41;
            r1 = t42;
            r2 = t41;
        }
    }
    r0 = (((s32)r5 <= (s32)0) ? 0xffffffff : r0);
    if ((s32)r5 > (s32)0) {
        t43 = *G<u16>(((fr + 0x20) + (r5 << 2)) - 2);
        t44 = (u32)sub_30A1DC();
        t45 = *G<u32>(t44);
        t46 = *G<u32>(t44 + 4);
        t47 = (u64)t45 * (u64)0x6c078965;
        t48 = (((t45 * 0x5d588b65) + ((t46 * 0x6c078965) + (u32)(t47 >> 32))) + 0) + ((((u32)t47 + 0x269ec3) < (u32)t47) ? 1 : 0);
        *G<u32>(t44 + 4) = t48;
        *G<u32>(t44) = (u32)t47 + 0x269ec3;
        t49 = (u64)t48 * (u64)t43;
        r7 = fr + 0x20;
        r0 = 0;
        r4 = 0;
        r6 = t43;
        r14 = 0;
        r12 = 0x6c078965;
        r1 = (u32)(t49 >> 32);
        r3 = (t46 * 0x6c078965) + (u32)(t47 >> 32);
        r2 = (u32)t47 + 0x269ec3;
        r8 = 0x269ec3;
        r9 = (u32)t47;
        r10 = (u32)(t47 >> 32);
    L_2f21b8:
        t50 = *G<u16>((r7 + (r0 << 2)) + 2);
        r2 = t50;
        if ((s32)t50 > (s32)r1) {
            r4 = r0;
        } else {
            cnd_2f21d0 = (s32)r5 > (s32)(r0 + 1);
            r0 = r0 + 1;
            if (cnd_2f21d0) goto L_2f21b8;
        }
        r0 = *G<u16>(r7 + (r4 << 2));
    }
    return r0;
}

// 0x2f2200: machine-generated draft
// not decompiled yet: sub_2F22AC, sub_2FD268, sub_2FD27C, sub_2FD2E8, sub_2FD2FC
GFUNC(0x2f2200, u32, sub_2F2200, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t12{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(144);   // 144 bytes of locals
    *G<u32>(r0) = r1;
    t2 = (u32)sub_2F22AC(0, r1);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    if (t2 != 0) {
        t3 = (u32)sub_2FD2FC(fr + 0xc);
        t4 = (u32)sub_2FD2E8(t3 + 0x28);
        t5 = (u32)sub_2FD27C(t4 - 0x34, r5, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u8>(r4 + 4) = r6;
        t6 = (u32)sub_2FD268(fr + 8);
        *G<u8>(r4 + 5) = t6;
        *G<u8>(r4 + 6) = *G<u8>(fr + 0x64);
        *G<u8>(r4 + 7) = ((u32)*G<u8>(fr + 0x62) << 0x1b) >> 0x1e;
        *G<u8>(r4 + 8) = *G<u8>(fr + 0x62) >> 5;
        *G<u8>(r4 + 9) = *G<u8>(fr + 0xb);
        *G<u8>(r4 + 0xa) = *G<u8>(fr + 0x62) & 7;
        t12 = *G<u8>(fr + 0x3c);
        *G<u8>(r4 + 0xb) = t12;
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x2f22ac: machine-generated draft
// not decompiled yet: sub_2FE2E8
GFUNC(0x2f22ac, u32, sub_2F22AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_2FE2E8((u32)(u16)r1);
    if (t1 != 0) { t2 = *G<u8>(t1 + 0x34); }
    t3 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? 1 : ((t1 != 0) ? t2 : t1));
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0)) goto L_2f22cc;
L_2f22cc:
    return r0;
}

// 0x2f22d0: machine-generated draft
// not decompiled yet: sub_2F64CC, sub_2F75AC, sub_30A05C
GFUNC(0x2f22d0, u32, sub_2F22D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t10{}, t11{}, t12{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_2f22f4{}, cnd_2f2370{}, cnd_2f2384{};
    t2 = (u32)sub_2F75AC();
    r5 = r0;
    r7 = 0x530640;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = (((r0 == 2) || (r0 == 3)) ? (((r0 == 2) || (r0 == 3)) ? 0 : r5) : r4);
        cnd_2f22f4 = (r0 == 2) || (r0 == 3);
        r5 = (((r0 == 2) || (r0 == 3)) ? 0 : r5);
        r4 = t3;
        r0 = (((r0 != 2) && (r0 != 3)) ? 0 : r0);
        if (cnd_2f22f4) goto L_2f2384;
        return r0;
    }
    t4 = *G<u8>(r5);
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u8>(r5 + 1);
        r0 = t5;
        if (t5 == 0) goto L_2f237c;
    }
    *G<u8>(r5) = 0;
    t7 = (u32)sub_2F64CC();
    t8 = xr.r1;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t7;
    r4 = 0;
    if ((s32)t7 > (s32)0) {
    L_2f2344:
        t10 = (u32)sub_30A05C(*G<u32>(r7) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
        t11 = *G<u8>(t10 + 0xc);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t11 != 0) {
            t12 = *G<u8>(r5);
            *G<u8>(r5) = t12 + 1;
            r0 = t12 + 1;
        }
        cnd_2f2370 = (s32)(r4 + 1) < (s32)r6;
        r4 = r4 + 1;
        if (cnd_2f2370) goto L_2f2344;
    }
L_2f237c:
    return *G<u8>(r5);
L_2f2384:
    t15 = (u32)sub_30A05C(*G<u32>(r7) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
    t16 = *G<u8>(t15 + 0xc);
    cnd_2f2384 = (s32)(r4 + 1) < (s32)8;
    r0 = ((t16 != 0) ? (r5 + 1) : t16);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    r5 = ((t16 != 0) ? (((t16 != 0) ? (r5 + 1) : t16) & 0xff) : r5);
    if (cnd_2f2384) goto L_2f2384;
    return r5;
}

// 0x2f23c0: machine-generated draft
GFUNC(0x2f23c0, u32, sub_2F23C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_2f2448{};
    if ((s32)r1 >= (s32)0) {
        t1 = *G<u32>(0x17b0 + r0);
        t2 = ((t1 > 0) ? (((t1 > 0) ? (r0 + 0x1000) : r4) + 0x730) : ((t1 > 0) ? (r0 + 0x1000) : r4));
        r2 = 0;
        r12 = t1;
        r4 = t2;
        if (t1 > 0) {
        L_2f23e8:
            t4 = *G<u16>(*G<u32>((r0 + (r2 << 2)) + 0x1730) + 4);
            r3 = t4;
            if (t4 == 2) {
                t5 = *G<u32>(r4 + (r2 << 2));
                t7 = *G<u16>(*G<u32>(t5 + 0x10) + 4);
                r3 = t5;
                r5 = t7;
                if ((t7 & 1) == 0) {
                    t8 = *G<u32>(r3 + 0xc);
                    r5 = t8;
                    if ((t8 & 0x80) == 0) goto L_2f2448;
                }
                if (r3 != 0) {
                    t9 = *G<u16>(r3 + 0xde);
                    r3 = t9 & 0xff;
                    if ((t9 & 0xff) == r1) {
                        return 1;
                    }
                }
            }
        L_2f2448:
            cnd_2f2448 = r12 > (r2 + 1);
            r2 = r2 + 1;
            if (cnd_2f2448) goto L_2f23e8;
        }
    }
    return 0;
}

// 0x2f2464: machine-generated draft
// not decompiled yet: sub_26F100, sub_309A20
GFUNC(0x2f2464, u32, sub_2F2464, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t12{}, t13{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_2f2464{}, cnd_2f2560{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0x18));
    if (t2 > r1) { *G<u32>(r0 + 0x20) = r1; }
    if (t2 > r1) { *G<u8>(r0 + 0x28) = 1; }
    t3 = (u32)sub_309A20(r0 + 0x14, ((t2 <= r1) ? 0xffffffff : r1));
    t4 = xr.r1;
    *G<u32>(r0 + 0x24) = t3;
    t5 = *G<u16>(t3 + 8);
    cnd_2f2464 = r2 >= t5;
    r4 = r0 + 0x14;
    r5 = 1;
    r9 = r1;
    r10 = r0;
    r11 = r2;
    r8 = r3;
    r14 = 0;
    r0 = t5;
    r1 = t4;
    r2 = 0;
    if (!(cnd_2f2464)) {
        t7 = *G<u32>(*G<u32>(r10 + 0x18));
        if (r9 < t7) { *G<u32>(r10 + 0x20) = r9; }
        if (r9 < t7) { *G<u8>(r10 + 0x28) = r5; }
        t8 = (u32)sub_309A20(r10 + 0x14, ((r9 >= t7) ? 0xffffffff : r9));
        *G<u32>(r10 + 0x24) = t8;
        *G<u32>(fr + 0) = *G<u32>(t8 + 4);
        t12 = *G<u32>(*G<u32>(r10 + 0x18));
        if (t12 > r9) { *G<u32>(r10 + 0x20) = r9; }
        if (t12 > r9) { *G<u8>(r10 + 0x28) = r5; }
        t13 = (u32)sub_309A20(r10 + 0x14, ((t12 <= r9) ? 0xffffffff : r9));
        *G<u32>(r10 + 0x24) = t13;
        t15 = *G<u8>(t13 + 0xb);
        t17 = *G<u32>(*G<u32>(r10 + 0x18));
        if (t17 > r9) { *G<u32>(r10 + 0x20) = r9; }
        if (t17 > r9) { *G<u8>(r10 + 0x28) = r5; }
        t18 = (u32)sub_309A20(r10 + 0x14, ((t17 <= r9) ? 0xffffffff : r9));
        *G<u32>(r10 + 0x24) = t18;
        t20 = *G<u8>(t18 + 0xc);
        t21 = *G<u32>(fr + 0);
        r0 = t21;
        r4 = 0;
        r1 = (t15 >> 2) * t20;
        r2 = 0;
        r14 = 0;
        r7 = t15 >> 2;
        r6 = t20;
        r5 = (((t15 >> 2) * t20) * r11) + t21;
        if (t20 > 0) {
        L_2f2560:
            t22 = (u32)sub_26F100(r10, r9, r5);
            t23 = xr.r1;
            *G<u8>(r8 + r4) = t22;
            cnd_2f2560 = r6 > (r4 + 1);
            r2 = 0;
            r1 = t23;
            r0 = t22;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 1;
            r5 = r5 + r7;
            if (cnd_2f2560) goto L_2f2560;
        }
    }
    return r0;
}

// 0x2f2588: machine-generated draft
// not decompiled yet: sub_26F100, sub_309A20
GFUNC(0x2f2588, u32, sub_2F2588, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t12{}, t13{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_2f2588{}, cnd_2f2684{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0x18));
    if (t2 > r1) { *G<u32>(r0 + 0x20) = r1; }
    if (t2 > r1) { *G<u8>(r0 + 0x28) = 1; }
    t3 = (u32)sub_309A20(r0 + 0x14, ((t2 <= r1) ? 0xffffffff : r1));
    t4 = xr.r1;
    *G<u32>(r0 + 0x24) = t3;
    t5 = *G<u16>(t3 + 8);
    cnd_2f2588 = r2 >= t5;
    r4 = r0 + 0x14;
    r5 = 1;
    r9 = r1;
    r10 = r0;
    r11 = r2;
    r8 = r3;
    r14 = 0;
    r0 = t5;
    r1 = t4;
    r2 = 0;
    if (!(cnd_2f2588)) {
        t7 = *G<u32>(*G<u32>(r10 + 0x18));
        if (r9 < t7) { *G<u32>(r10 + 0x20) = r9; }
        if (r9 < t7) { *G<u8>(r10 + 0x28) = r5; }
        t8 = (u32)sub_309A20(r10 + 0x14, ((r9 >= t7) ? 0xffffffff : r9));
        *G<u32>(r10 + 0x24) = t8;
        *G<u32>(fr + 0) = *G<u32>(t8 + 4);
        t12 = *G<u32>(*G<u32>(r10 + 0x18));
        if (t12 > r9) { *G<u32>(r10 + 0x20) = r9; }
        if (t12 > r9) { *G<u8>(r10 + 0x28) = r5; }
        t13 = (u32)sub_309A20(r10 + 0x14, ((t12 <= r9) ? 0xffffffff : r9));
        *G<u32>(r10 + 0x24) = t13;
        t15 = *G<u8>(t13 + 0xb);
        t17 = *G<u32>(*G<u32>(r10 + 0x18));
        if (t17 > r9) { *G<u32>(r10 + 0x20) = r9; }
        if (t17 > r9) { *G<u8>(r10 + 0x28) = r5; }
        t18 = (u32)sub_309A20(r10 + 0x14, ((t17 <= r9) ? 0xffffffff : r9));
        *G<u32>(r10 + 0x24) = t18;
        t20 = *G<u8>(t18 + 0xc);
        t21 = *G<u32>(fr + 0);
        r0 = t21;
        r4 = 0;
        r1 = (t15 >> 2) * t20;
        r2 = 0;
        r14 = 0;
        r7 = t15 >> 2;
        r6 = t20;
        r5 = (((t15 >> 2) * t20) * r11) + t21;
        if (t20 > 0) {
        L_2f2684:
            t22 = (u32)sub_26F100(r10, r9, r5);
            *G<u16>(r8 + (r4 << 1)) = t22;
            cnd_2f2684 = r6 > (r4 + 1);
            r2 = 0;
            r1 = r8 + (r4 << 1);
            r0 = t22;
            r3 = 0;
            r14 = 0;
            r5 = r5 + r7;
            r4 = r4 + 1;
            if (cnd_2f2684) goto L_2f2684;
        }
    }
    return r0;
}

// 0x2f26b0: machine-generated draft
// not decompiled yet: sub_26EEF4, sub_309A20
GFUNC(0x2f26b0, u32, sub_2F26B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t12{}, t13{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_2f26b0{}, cnd_2f27ac{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0x18));
    if (t2 > r1) { *G<u32>(r0 + 0x20) = r1; }
    if (t2 > r1) { *G<u8>(r0 + 0x28) = 1; }
    t3 = (u32)sub_309A20(r0 + 0x14, ((t2 <= r1) ? 0xffffffff : r1));
    t4 = xr.r1;
    *G<u32>(r0 + 0x24) = t3;
    t5 = *G<u16>(t3 + 8);
    cnd_2f26b0 = r2 >= t5;
    r4 = r0 + 0x14;
    r5 = 1;
    r9 = r1;
    r10 = r0;
    r11 = r2;
    r8 = r3;
    r14 = 0;
    r0 = t5;
    r1 = t4;
    r2 = 0;
    if (!(cnd_2f26b0)) {
        t7 = *G<u32>(*G<u32>(r10 + 0x18));
        if (r9 < t7) { *G<u32>(r10 + 0x20) = r9; }
        if (r9 < t7) { *G<u8>(r10 + 0x28) = r5; }
        t8 = (u32)sub_309A20(r10 + 0x14, ((r9 >= t7) ? 0xffffffff : r9));
        *G<u32>(r10 + 0x24) = t8;
        *G<u32>(fr + 0) = *G<u32>(t8 + 4);
        t12 = *G<u32>(*G<u32>(r10 + 0x18));
        if (t12 > r9) { *G<u32>(r10 + 0x20) = r9; }
        if (t12 > r9) { *G<u8>(r10 + 0x28) = r5; }
        t13 = (u32)sub_309A20(r10 + 0x14, ((t12 <= r9) ? 0xffffffff : r9));
        *G<u32>(r10 + 0x24) = t13;
        t15 = *G<u8>(t13 + 0xb);
        t17 = *G<u32>(*G<u32>(r10 + 0x18));
        if (t17 > r9) { *G<u32>(r10 + 0x20) = r9; }
        if (t17 > r9) { *G<u8>(r10 + 0x28) = r5; }
        t18 = (u32)sub_309A20(r10 + 0x14, ((t17 <= r9) ? 0xffffffff : r9));
        *G<u32>(r10 + 0x24) = t18;
        t20 = *G<u8>(t18 + 0xc);
        t21 = *G<u32>(fr + 0);
        r0 = t21;
        r4 = 0;
        r1 = (t15 >> 2) * t20;
        r2 = 0;
        r14 = 0;
        r7 = t15 >> 2;
        r6 = t20;
        r5 = (((t15 >> 2) * t20) * r11) + t21;
        if (t20 > 0) {
        L_2f27ac:
            t23 = (u32)sub_26EEF4(r10, r9, *G<u8>(r8 + r4), r5);
            t24 = xr.r1;
            cnd_2f27ac = r6 > (r4 + 1);
            r2 = 0;
            r3 = 0;
            r1 = t24;
            r0 = t23;
            r14 = 0;
            r4 = r4 + 1;
            r5 = r5 + r7;
            if (cnd_2f27ac) goto L_2f27ac;
        }
    }
    return r0;
}

// 0x2f27d4: machine-generated draft
// not decompiled yet: sub_26EEF4, sub_309A20
GFUNC(0x2f27d4, u32, sub_2F27D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t12{}, t13{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_2f27d4{}, cnd_2f28d0{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0x18));
    if (t2 > r1) { *G<u32>(r0 + 0x20) = r1; }
    if (t2 > r1) { *G<u8>(r0 + 0x28) = 1; }
    t3 = (u32)sub_309A20(r0 + 0x14, ((t2 <= r1) ? 0xffffffff : r1));
    t4 = xr.r1;
    *G<u32>(r0 + 0x24) = t3;
    t5 = *G<u16>(t3 + 8);
    cnd_2f27d4 = r2 >= t5;
    r4 = r0 + 0x14;
    r5 = 1;
    r9 = r1;
    r10 = r0;
    r11 = r2;
    r8 = r3;
    r14 = 0;
    r0 = t5;
    r1 = t4;
    r2 = 0;
    if (!(cnd_2f27d4)) {
        t7 = *G<u32>(*G<u32>(r10 + 0x18));
        if (r9 < t7) { *G<u32>(r10 + 0x20) = r9; }
        if (r9 < t7) { *G<u8>(r10 + 0x28) = r5; }
        t8 = (u32)sub_309A20(r10 + 0x14, ((r9 >= t7) ? 0xffffffff : r9));
        *G<u32>(r10 + 0x24) = t8;
        *G<u32>(fr + 0) = *G<u32>(t8 + 4);
        t12 = *G<u32>(*G<u32>(r10 + 0x18));
        if (t12 > r9) { *G<u32>(r10 + 0x20) = r9; }
        if (t12 > r9) { *G<u8>(r10 + 0x28) = r5; }
        t13 = (u32)sub_309A20(r10 + 0x14, ((t12 <= r9) ? 0xffffffff : r9));
        *G<u32>(r10 + 0x24) = t13;
        t15 = *G<u8>(t13 + 0xb);
        t17 = *G<u32>(*G<u32>(r10 + 0x18));
        if (t17 > r9) { *G<u32>(r10 + 0x20) = r9; }
        if (t17 > r9) { *G<u8>(r10 + 0x28) = r5; }
        t18 = (u32)sub_309A20(r10 + 0x14, ((t17 <= r9) ? 0xffffffff : r9));
        *G<u32>(r10 + 0x24) = t18;
        t20 = *G<u8>(t18 + 0xc);
        t21 = *G<u32>(fr + 0);
        r0 = t21;
        r4 = 0;
        r1 = (t15 >> 2) * t20;
        r2 = 0;
        r14 = 0;
        r7 = t15 >> 2;
        r6 = t20;
        r5 = (((t15 >> 2) * t20) * r11) + t21;
        if (t20 > 0) {
        L_2f28d0:
            t23 = (u32)sub_26EEF4(r10, r9, *G<u16>(r8 + (r4 << 1)), r5);
            t24 = xr.r1;
            cnd_2f28d0 = r6 > (r4 + 1);
            r0 = t23;
            r3 = 0;
            r2 = 0;
            r1 = t24;
            r14 = 0;
            r4 = r4 + 1;
            r5 = r5 + r7;
            if (cnd_2f28d0) goto L_2f28d0;
        }
    }
    return r0;
}

// 0x2f28fc: machine-generated draft
// not decompiled yet: sub_1A5C58, sub_309A20
GFUNC(0x2f28fc, u32, sub_2F28FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{};
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x314));
    if (t3 > r1) { *G<u32>(t1 + 0x31c) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0x324) = ((t3 > r1) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0x310, ((t3 <= r1) ? 0xffffffff : r1));
    *G<u32>(t1 + 0x320) = t4;
    r5 = r0;
    r6 = r2;
    r4 = t1 + 0x310;
    r1 = t4;
    r14 = 0;
    r0 = t4;
    r2 = 0;
    if (t4 != 0) {
        return sub_1A5C58(r5, r1, r6);
    }
    return r0;
}

// 0x2f295c: machine-generated draft
// not decompiled yet: sub_306698
GFUNC(0x2f295c, u32, sub_2F295C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 t2{}, t3{};
    float t1{};
    const Frame fr(40, 8);   // 32 bytes of locals, 2 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    t1 = *G<float>(fr + 0x20);
    t2 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0) = 0;
    t3 = (u32)sub_306698(r0, r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t3) = 0x4c8428;
    *G<u32>(t3 + 0xd8) = r2;
    *G<u32>(t3 + 0xdc) = r3;
    *G<float>(t3 + 0xe0) = t1;
    *G<u32>(t3 + 0xe4) = *G<u32>(t2);
    *G<u32>(t3 + 0xe8) = *G<u32>(t2 + 4);
    *G<u32>(t3 + 0xec) = *G<u32>(t2 + 8);
    return t3;
}

// 0x2f29c4: machine-generated draft
// not decompiled yet: sub_3D1670
GFUNC(0x2f29c4, u32, sub_2F29C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(0x5361e4);
    r1 = r0;
    r0 = t1;
    if (t1 != 0) {
        return sub_3D1670(r0, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x2f29e4: machine-generated draft
// not decompiled yet: sub_2EBC20, sub_2F4060
GFUNC(0x2f29e4, u32, sub_2F29E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t3{}, t4{}, t5{};
    t2 = (u32)sub_2F4060(*G<u32>(0x540ce8), 0);
    t3 = *G<u32>(t2);
    t4 = *G<u32>(r0 + 8);
    t5 = *G<u8>(r0 + 3);
    *G<u32>(((t3 == 0) ? (t2 + 0x360) : t3) + 0x18) = t4;
    *G<u32>(((t3 == 0) ? (t2 + 0x360) : t3) + 0x1c) = *G<u32>(r0 + 0xc);
    *G<u32>(((t3 == 0) ? (t2 + 0x360) : t3) + 0x20) = *G<u32>(r0 + 0x10);
    return sub_2EBC20(((t3 == 0) ? (t2 + 0x360) : t3), 1, 0, 0, 0.0f, ((t5 == 0) ? 1.0f : ((t5 != 0) ? -1.0f : f1)), 0, 0, f0, f3);
}

// 0x2f2a64: machine-generated draft
GFUNC(0x2f2a64, u32, sub_2F2A64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0 + 0x14);
    t4 = vcallx(t1, 5, *G<u32>(*G<u32>(t1) + 0x14), r2, r3, f0);
    t5 = (((r1 == 0xa8654391) || (r1 == ((r1 != 0xa8654391) ? 0x9a1da1b : 0xa8654391))) ? 1 : ((r1 != 0xa8654391) ? 0x9a1da1b : 0xa8654391));
    t6 = ((t4 != 2) ? 0 : ((t4 == 2) ? 1 : t4)) ^ (((r1 != 0xa8654391) && (r1 != ((r1 != 0xa8654391) ? 0x9a1da1b : 0xa8654391))) ? 0 : t5);
    return t6;
}
