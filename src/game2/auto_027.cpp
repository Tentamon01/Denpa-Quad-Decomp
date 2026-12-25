// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1e6a54: machine-generated draft
// not decompiled yet: sub_198DF4, sub_198E7C, sub_1B483C, sub_2C7508, sub_2E8BFC, sub_2E8EFC, sub_2ED878, sub_2EE344, sub_2EE858, sub_2EE8C4, sub_2EEA3C, sub_2EEF20, sub_2F086C, sub_2F5220, sub_2F97E8, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_304378, sub_304448, sub_305B5C, sub_305B7C, sub_307DB8, sub_307DC4, sub_3084E0, sub_309358
GFUNC(0x1e6a54, u32, sub_1E6A54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t40{}, t41{}, t42{}, t43{}, t47{}, t49{}, t5{}, t50{}, t51{}, t55{}, t59{}, t60{}, t61{}, t62{}, t63{}, t66{}, t68{}, t69{}, t70{}, t71{}, t72{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t38{}, t39{}, t45{}, t46{};
    bool cnd_1e6aa8{}, cnd_1e6f20{};
    const Frame fr(144);   // 144 bytes of locals
    t1 = (u32)sub_1B483C(0);
    r6 = r0;
    r1 = 0;
    r14 = 0;
    f17 = 0.5f;
    f16 = 0.0f;
    r0 = 2;
    if (t1 == 0) goto L_1e6f94;
    t2 = (u32)sub_303F58(r0, 0, 0, 0, f16, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2F5220(0, 0, 0, 0, f17);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1e6a90:
    t4 = (u32)sub_3084E0();
    r4 = 0;
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = fr + 0x10;
    r8 = fr + 0x18;
    if (t4 > 0) {
    L_1e6aa8:
        t5 = (u32)sub_2F086C(r4);
        *G<u8>(r7 + r4) = *G<u16>(*G<u32>(t5 + 0x10) + 4) & 1;
        *G<u8>(r8 + r4) = (*G<u32>(t5 + 0xc) & 0x80) >> 7;
        t11 = vcall(t5, 3, 0, *G<u32>(*G<u32>(t5) + 0xc), r3);
        *G<u32>(t5 + 0xc) = *G<u32>(t5 + 0xc) & 0xffffff7f;
        t13 = (u32)sub_3084E0();
        cnd_1e6aa8 = t13 > ((r4 + 1) & 0xff);
        r0 = t13;
        r1 = 0;
        r14 = 0;
        r5 = t5;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1e6aa8) goto L_1e6aa8;
    }
    t14 = *G<u8>(r6 + 0xac);
    r0 = t14;
    r5 = 0;
    if ((t14 & 1) != 0) {
        t15 = (u32)sub_309358(0x14);
        *G<u32>(fr + 0) = r5;
        t16 = (u32)sub_2C7508(r6, t15, 0x1b9, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t17 = *G<u8>(r6 + 0xac);
    r0 = t17;
    if ((t17 & 2) != 0) {
        t18 = (u32)sub_309358(0x13);
        *G<u32>(fr + 0) = r5;
        t19 = (u32)sub_2C7508(r6, t18, 0x1b6, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t20 = *G<u8>(r6 + 0xac);
    r0 = t20;
    if ((t20 & 4) != 0) {
        t21 = (u32)sub_309358(0x11);
        *G<u32>(fr + 0) = r5;
        t22 = (u32)sub_2C7508(r6, t21, 0x1b7, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t22;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t23 = *G<u8>(r6 + 0xac);
    r0 = t23;
    if ((t23 & 8) != 0) {
        t24 = (u32)sub_309358(0x12);
        *G<u32>(fr + 0) = r5;
        t25 = (u32)sub_2C7508(r6, t24, 0x1bb, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t26 = *G<u8>(r6 + 0xac);
    r0 = t26;
    if ((t26 & 0x10) != 0) {
        t28 = (u32)sub_305B5C();
        t29 = (u32)sub_305B7C(0x116, 1);
        t30 = (((((t29 + t28) & 0xff) > 0xa) ? 0xa : ((t29 + t28) & 0xff)) - t28) & 0xff;
        t31 = (u32)sub_198E7C(0, 0, 0, 0, 1.2000000476837158f);
        t32 = (u32)sub_309358(0xc);
        *G<u32>(fr + 0) = r5;
        t33 = (u32)sub_2C7508(r6, t32, 0x1b5, t30, 0.0f, 0.0f, *G<u32>(fr + 0));
        t34 = (u32)sub_198DF4();
        r0 = t34;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t30;
    }
    t35 = *G<u8>(r6 + 0xac);
    r0 = t35;
    f17 = 0.30000001192092896f;
    if ((t35 & 0x20) != 0) {
        t36 = (u32)sub_309358(0xf);
        t37 = *G<u32>(t36 + 0x10);
        t38 = *G<float>(t37 + 0x14);
        t39 = *G<float>(t37 + 0x1c);
        t40 = *G<u32>(t37 + 0x18);
        *G<float>(fr + 0x2c) = t38 + 800.0f;
        *G<u32>(fr + 0x30) = t40;
        *G<float>(fr + 0x34) = t39 + 500.0f;
        t41 = (u32)sub_2E8EFC(r6 + 0x10, 1);
        t42 = (u32)sub_2EEA3C(r6 + 0x10, 0, 0, 0);
        t43 = (u32)sub_304448(r6 + 0x10);
        *G<u32>(fr + 0x20) = *G<u32>(fr + 0x2c);
        t45 = *G<float>(fr + 0x30);
        t46 = *G<float>(fr + 0x34);
        *G<float>(fr + 0x24) = t45 + 1300.0f;
        *G<float>(fr + 0x28) = t46 + 2000.0f;
        t47 = (u32)sub_304378(r6 + 0x10, fr + 0x20, fr + 0x2c, 0x5b8c20);
        t49 = (u32)sub_303EEC(2, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
        t50 = (u32)sub_303F0C();
        t51 = (u32)sub_307DC4(r6 + 0x10);
        *G<u32>(fr + 0x38) = *G<u32>(t51);
        *G<u32>(fr + 0x3c) = *G<u32>(t51 + 4);
        *G<u32>(fr + 0x40) = *G<u32>(t51 + 8);
        t55 = (u32)sub_307DB8(r6 + 0x10);
        *G<u32>(fr + 0x48) = *G<u32>(t55);
        *G<u32>(fr + 0x4c) = *G<u32>(t55 + 4);
        *G<u32>(fr + 0x50) = *G<u32>(t55 + 8);
        t59 = (u32)sub_2EE8C4(r6 + 0x10, 2, 0, 0, 1800.0f, 1.0f);
        t60 = (u32)sub_2EE858(r6 + 0x10, 0, 0, 0, 0.0f, 0.0f);
        t61 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
        t62 = (u32)sub_303F58(2, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
        t63 = (u32)sub_2ED878(0, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x38) = *G<float>(fr + 0x38) + -1600.0f;
        *G<float>(fr + 0x48) = *G<float>(fr + 0x48) + -1600.0f;
        t66 = (u32)sub_304378(r6 + 0x10, fr + 0x38, fr + 0x48, 0x5b8c20);
        t68 = (u32)sub_303EEC(2, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
        t69 = (u32)sub_2EEF20(0, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
        t70 = (u32)sub_2EE8C4(r6 + 0x10, 2, 0, 0, 1800.0f, 1.0f);
        t71 = (u32)sub_2EE858(r6 + 0x10, 0, 0, 0, 0.0f, 0.0f);
        t72 = (u32)sub_303FB4(0x25, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t74 = (u32)sub_2F97E8(0x1b8, 0, 0, 0, 0.20000000298023224f, 0.0f);
        t75 = (u32)sub_303F58(2, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
        t76 = (u32)sub_303F0C();
        t77 = (u32)sub_2E8EFC(r6 + 0x10, 0);
        r0 = t77;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r10 = 0;
        f0 = f16;
        r9 = 0x1b8;
        r11 = 0;
        r4 = fr + 0x24;
        f18 = 1.0f;
        f19 = 1800.0f;
        goto L_1e6ea0;
    L_1e6ea0:
        t78 = (u32)sub_2E8BFC(r6 + 0x10, 0, 0, 0, f0);
        t79 = (u32)sub_2EE344(r6 + 0x10);
        r0 = t79;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t80 = *G<u8>(r6 + 0xac);
    r0 = t80;
    if ((t80 & 0x40) != 0) {
        t81 = (u32)sub_309358(0x14);
        *G<u32>(fr + 0) = r5;
        t82 = (u32)sub_2C7508(r6, t81, 0x1ba, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t82;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t83 = *G<u8>(r6 + 0xac);
    r0 = t83;
    if ((t83 & 0x80) != 0) {
        t84 = (u32)sub_309358(0xb);
        *G<u32>(fr + 0) = r5;
        t85 = (u32)sub_2C7508(r6, t84, 0x1bc, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t85;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t86 = (u32)sub_3084E0();
    r4 = 0;
    r0 = t86;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t86 > 0) {
    L_1e6f20:
        t87 = (u32)sub_2F086C(r4);
        t88 = *G<u32>(t87);
        t89 = (u32)(s32)*G<s8>(r7 + r4);
        t91 = vcallx(t87, 3, t89, *G<u32>(t88 + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t92 = (u32)(s32)*G<s8>(r8 + r4);
        t93 = *G<u32>(t87 + 0xc);
        t94 = ((t92 == 0) ? (((t92 != 0) ? (t93 | 0x80) : t93) & 0xffffff7f) : ((t92 != 0) ? (t93 | 0x80) : t93));
        *G<u32>(t87 + 0xc) = t94;
        t95 = (u32)sub_3084E0();
        cnd_1e6f20 = t95 > ((r4 + 1) & 0xff);
        r0 = t95;
        r1 = 0;
        r14 = 0;
        r5 = t87;
        r2 = 0;
        r3 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1e6f20) goto L_1e6f20;
    }
    t96 = (u32)sub_303EEC(2, 0, 0, 0, f17, f1, 0, 0, f2, f3);
    t97 = (u32)sub_303F0C();
    return t97;
L_1e6f94:
    t98 = (u32)sub_303F58(r0, 0, 0, 0, f17, f1, 0, 0, f2, f3);
    t99 = (u32)sub_2F5220(0, 0, 0, 0, f17);
    r0 = t99;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1e6a90;
}

// 0x1e6fb8: machine-generated draft
// not decompiled yet: sub_17EAC0, sub_2C7428, sub_2F04F0, sub_2F132C, sub_2F97C0, sub_305B5C, sub_305B7C, sub_3077C0, sub_308494, sub_308EA4, sub_3CBBB8
GFUNC(0x1e6fb8, u32, sub_1E6FB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0xac);
    r4 = r0;
    r0 = t1;
    if ((t1 & 1) != 0) {
        t2 = (u32)sub_2F132C(0x13, 3, 1);
        r2 = 0;
        r1 = 0;
        r0 = t2;
        r3 = 0;
        r14 = 0;
    }
    t3 = *G<u8>(r4 + 0xac);
    r0 = t3;
    if ((t3 & 4) != 0) {
        t4 = (u32)sub_2F132C(0x13, 0, 1);
        t5 = (u32)sub_305B7C(0x117, 1);
        t6 = (u32)sub_2F97C0(0x117, 0 - t5);
        r2 = 0;
        r1 = 0;
        r0 = t6;
        r3 = 0;
        r14 = 0;
        r5 = 0x117;
    }
    t7 = *G<u8>(r4 + 0xac);
    r0 = t7;
    if ((t7 & 8) != 0) {
        t8 = (u32)sub_2F132C(0x13, 2, 1);
        r2 = 0;
        r1 = 0;
        r0 = t8;
        r3 = 0;
        r14 = 0;
    }
    t9 = *G<u8>(r4 + 0xac);
    r0 = t9;
    if ((t9 & 0x10) != 0) {
        t11 = (u32)sub_305B5C();
        t12 = (u32)sub_305B7C(0x116, 1);
        t14 = (u32)sub_3CBBB8(*G<u32>(0x530640), ((((t12 + t11) & 0xff) > 0xa) ? 0xa : ((t12 + t11) & 0xff)));
        t15 = (u32)sub_305B7C(0x116, 1);
        t16 = (u32)sub_2F97C0(0x116, 0 - t15);
        t17 = (u32)sub_308494(0x13);
        t18 = xr.r1;
        r6 = 0x530640;
        r0 = t17;
        r1 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = 0x116;
        r5 = t11;
        if (t17 >= 5) {
            t19 = (u32)sub_17EAC0(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t20 = (u32)sub_308EA4(0x13, 0xa);
            t21 = xr.r1;
            r0 = t20;
            r1 = t21;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t20 != 0) {
                t22 = (u32)sub_2C7428(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                r1 = 0;
                r0 = t22;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    t23 = *G<u8>(r4 + 0xac);
    r0 = t23;
    if ((t23 & 0x20) != 0) {
        t24 = (u32)sub_3077C0(0x13, 0);
        t25 = (u32)sub_305B7C(0x118, 1);
        t26 = (u32)sub_2F04F0(0x13, 0, ((((t25 + t24) & 0xff) > 3) ? 3 : ((t25 + t24) & 0xff)));
        t27 = (u32)sub_305B7C(0x118, 1);
        t28 = (u32)sub_2F97C0(0x118, 0 - t27);
        r1 = 0;
        r0 = t28;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t24;
    }
    t29 = *G<u8>(r4 + 0xac);
    r0 = t29;
    if ((t29 & 0x40) != 0) {
        t30 = (u32)sub_2F132C(0x13, 4, 1);
        r2 = 0;
        r1 = 0;
        r0 = t30;
        r3 = 0;
        r14 = 0;
    }
    t31 = *G<u8>(r4 + 0xac);
    r0 = t31;
    if ((t31 & 0x80) != 0) {
        return sub_2F132C(0x13, 5, 1);
    }
    return r0;
}

// 0x1e7178: machine-generated draft
// not decompiled yet: sub_2EE220, sub_321AB0
GFUNC(0x1e7178, u32, sub_1E7178, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    *G<u32>(r0) = 0x4c93cc;
    t1 = (u32)sub_2EE220(r0 + 0x10, 0, r2, r3, f0, f1);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x1e7198: machine-generated draft
// not decompiled yet: sub_198DE0, sub_2C7358, sub_2EEFB4
GFUNC(0x1e7198, u32, sub_1E7198, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_2C7358(0, 0, 0, 0, 0.0f, f1);
    t2 = (u32)sub_198DE0();
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) {
        return sub_2EEFB4(1);
    }
    return r0;
}

// 0x1e71c0: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1e71c0, u32, sub_1E71C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1e71c4: machine-generated draft
// not decompiled yet: sub_2D46AC, sub_2FD338, sub_308EA4
GFUNC(0x1e71c4, u32, sub_1E71C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_2D46AC(r0, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    t2 = (u32)sub_308EA4(2, 0);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 0.20000000298023224f;
    if (t2 != 0) {
        return sub_2FD338(0x1d3a, r1, r2, r3, f0, f1);
    }
    return sub_2FD338(0x1d39, r1, r2, r3, f0, f1);
}

// 0x1e7214: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1e7214, u32, sub_1E7214, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1e723c: machine-generated draft
// not decompiled yet: sub_2F9694, sub_309284, sub_321AB0, sub_322B24
GFUNC(0x1e723c, u32, sub_1E723C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{};
    *G<u32>(r0) = 0x4c942c;
    t1 = (u32)sub_309284(r0 + 0x1b8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 - 0x1b8) = 0x4c8314;
    t3 = (u32)sub_322B24(t1 - 0xc4, 0x1b4670, 0x18, 8);
    t4 = (u32)sub_2F9694(t1 - 0x1b8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t4, 0, 0, 0);
}

// 0x1e7288: machine-generated draft
// not decompiled yet: sub_2F9694, sub_309284, sub_321AB0, sub_322B24
GFUNC(0x1e7288, u32, sub_1E7288, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{};
    *G<u32>(r0) = 0x4c9450;
    t1 = (u32)sub_309284(r0 + 0x1b8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 - 0x1b8) = 0x4c8314;
    t3 = (u32)sub_322B24(t1 - 0xc4, 0x1b4670, 0x18, 8);
    t4 = (u32)sub_2F9694(t1 - 0x1b8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t4, 0, 0, 0);
}

// 0x1e72d4: machine-generated draft
EXTRA_RESULTS(0x1e72d4, 2)
GFUNC(0x1e72d4, u32, sub_1E72D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_1e72d4{}, cnd_1e72ec{}, cnd_1e7338{}, cnd_1e7344{};
    if ((0x579abc6f + r0) == 0) { t1 = *G<u32>((((0x579abc6f + r0) == 0) ? 0x4904ec : r0) + 0x334); }
    cnd_1e72d4 = (0x579abc6f + r0) == 0;
    r1 = 0x579abc6f + r0;
    r0 = (((0x579abc6f + r0) == 0) ? t1 : (((0x579abc6f + r0) == 0) ? 0x4904ec : r0));
    if (!(cnd_1e72d4)) {
        if (r1 == 0x613c968a) { t2 = *G<u32>(((r1 == 0x613c968a) ? 0x4904ec : r0) + 0x338); }
        cnd_1e72ec = r1 == 0x613c968a;
        r2 = 0x613c968a;
        r0 = ((r1 == 0x613c968a) ? t2 : ((r1 == 0x613c968a) ? 0x4904ec : r0));
        r1 = r1 - 0x613c968a;
        if (!(cnd_1e72ec)) {
            r6 = 0x4928b0;
            r5 = 0x38;
            r4 = 0;
        L_1e730c:
            t3 = *G<u32>((r6 + (r4 << 4)) + 8);
            if (t3 > 0) { t4 = *G<u32>((r6 + (r4 << 4)) + 0xc); }
            r1 = 0;
            r2 = r6 + (r4 << 4);
            r3 = t3;
            r12 = ((t3 > 0) ? t4 : r12);
            if (t3 > 0) {
            L_1e7324:
                t5 = *G<u32>(r12 + (((r1 << 3) - r1) << 2));
                r2 = r12 + (((r1 << 3) - r1) << 2);
                r7 = t5;
                if (t5 == r0) goto L_1e7354;
                cnd_1e7338 = r3 > (r1 + 1);
                r1 = r1 + 1;
                if (cnd_1e7338) goto L_1e7324;
            }
            cnd_1e7344 = r5 > (r4 + 1);
            r4 = r4 + 1;
            if (cnd_1e7344) goto L_1e730c;
            r2 = 0x4ec4ec;
        L_1e7354:
            r0 = *G<u32>(r2 + 0x10);
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x1e7374: machine-generated draft
// not decompiled yet: sub_2C71F0
GFUNC(0x1e7374, u32, sub_1E7374, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2C71F0(fr + 0, r1, 2);
    t2 = *G<u32>(fr + 0);
    t3 = *G<u32>(fr + 4);
    *G<u32>(r0) = t2;
    *G<u32>(r0 + 4) = t3 + t2;
    return t1;
}

// 0x1e73a0: machine-generated draft
// not decompiled yet: sub_2C71F0
GFUNC(0x1e73a0, u32, sub_1E73A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2C71F0(fr + 0, r1, 6);
    t2 = *G<u32>(fr + 0);
    t3 = *G<u32>(fr + 4);
    *G<u32>(r0) = t2;
    *G<u32>(r0 + 4) = t3 + t2;
    return t1;
}

// 0x1e73cc: machine-generated draft
// not decompiled yet: sub_2C71F0
GFUNC(0x1e73cc, u32, sub_1E73CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2C71F0(fr + 0, r1, 4);
    t2 = *G<u32>(fr + 0);
    t3 = *G<u32>(fr + 4);
    *G<u32>(r0) = t2;
    *G<u32>(r0 + 4) = t3 + t2;
    return t1;
}

// 0x1e73f8: machine-generated draft
// not decompiled yet: sub_2C70B4, sub_2C7124, sub_2C719C, sub_2EC96C
GFUNC(0x1e73f8, u32, sub_1E73F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u16>(r0 + 8) = r2;
    *G<u16>(r0 + 0xa) = r3;
    t1 = (u32)sub_2C719C(r1);
    t2 = *G<u32>((0x492830 + (t1 << 5)) + 4);
    t4 = (u32)sub_2EC96C(*G<u32>(0x540c78), 0xa2c14c00, 0, r3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = t4;
    *G<u32>(fr + 4) = t4 + 4;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    t5 = *G<u32>(t4);
    *G<u32>(fr + 8) = (t4 + 4) + ((t5 + (t5 << 1)) << 2);
    *G<u32>(fr + 0xc) = (t4 + 4) + ((t5 + (t5 << 1)) << 2);
    t6 = (u32)sub_2C70B4(fr + 0, t2);
    *G<u32>(r0) = t6;
    t7 = (u32)sub_2C7124(fr + 0, t2);
    *G<u32>(r0 + 4) = t7;
    return r0;
}

// 0x1e74a4: machine-generated draft
// not decompiled yet: sub_2C71F0
GFUNC(0x1e74a4, u32, sub_1E74A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2C71F0(fr + 0, r1, 7);
    t2 = *G<u32>(fr + 0);
    t3 = *G<u32>(fr + 4);
    *G<u32>(r0) = t2;
    *G<u32>(r0 + 4) = t3 + t2;
    return t1;
}

// 0x1e74d0: machine-generated draft
// not decompiled yet: sub_2C70B4, sub_2C7124, sub_2C719C, sub_2EC96C
GFUNC(0x1e74d0, u32, sub_1E74D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2C719C(r1);
    t2 = *G<u32>(0x492830 + (t1 << 5));
    t4 = (u32)sub_2EC96C(*G<u32>(0x540c78), 0xa2c14c00, 0, r3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0) = t4;
    *G<u32>(fr + 4) = t4 + 4;
    t5 = *G<u32>(t4);
    *G<u32>(fr + 8) = (t4 + 4) + ((t5 + (t5 << 1)) << 2);
    *G<u32>(fr + 0xc) = (t4 + 4) + ((t5 + (t5 << 1)) << 2);
    t6 = (u32)sub_2C7124(fr + 0, t2);
    t7 = (u32)sub_2C70B4(fr + 0, t2);
    *G<u32>(r0) = t6;
    *G<u32>(r0 + 4) = t7 + t6;
    return t7 + t6;
}

// 0x1e756c: machine-generated draft
// not decompiled yet: sub_2C70B4, sub_2C7124, sub_2C719C, sub_2EC96C
GFUNC(0x1e756c, u32, sub_1E756C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2C719C(r1);
    t2 = *G<u32>((0x492830 + (t1 << 5)) + 0x14);
    t4 = (u32)sub_2EC96C(*G<u32>(0x540c78), 0xa2c14c00, 0, r3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0) = t4;
    *G<u32>(fr + 4) = t4 + 4;
    t5 = *G<u32>(t4);
    *G<u32>(fr + 8) = (t4 + 4) + ((t5 + (t5 << 1)) << 2);
    *G<u32>(fr + 0xc) = (t4 + 4) + ((t5 + (t5 << 1)) << 2);
    t6 = (u32)sub_2C7124(fr + 0, t2);
    t7 = (u32)sub_2C70B4(fr + 0, t2);
    *G<u32>(r0) = t6;
    *G<u32>(r0 + 4) = t7 + t6;
    return t7 + t6;
}

// 0x1e760c: machine-generated draft
// not decompiled yet: sub_2C71F0
GFUNC(0x1e760c, u32, sub_1E760C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2C71F0(fr + 0, r1, 1);
    t2 = *G<u32>(fr + 0);
    t3 = *G<u32>(fr + 4);
    *G<u32>(r0) = t2;
    *G<u32>(r0 + 4) = t3 + t2;
    return t1;
}

// 0x1e7638: machine-generated draft
// not decompiled yet: sub_2C71F0
GFUNC(0x1e7638, u32, sub_1E7638, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2C71F0(fr + 0, r1, 5);
    t2 = *G<u32>(fr + 0);
    t3 = *G<u32>(fr + 4);
    *G<u32>(r0) = t2;
    *G<u32>(r0 + 4) = t3 + t2;
    return t1;
}

// 0x1e7664: machine-generated draft
// not decompiled yet: sub_2C70B4, sub_2C7124, sub_2C719C, sub_2EC96C
GFUNC(0x1e7664, u32, sub_1E7664, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2C719C(r1);
    t2 = *G<u32>((0x492830 + (t1 << 5)) + 0x10);
    t4 = (u32)sub_2EC96C(*G<u32>(0x540c78), 0xa2c14c00, 0, r3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0) = t4;
    *G<u32>(fr + 4) = t4 + 4;
    t5 = *G<u32>(t4);
    *G<u32>(fr + 8) = (t4 + 4) + ((t5 + (t5 << 1)) << 2);
    *G<u32>(fr + 0xc) = (t4 + 4) + ((t5 + (t5 << 1)) << 2);
    t6 = (u32)sub_2C7124(fr + 0, t2);
    t7 = (u32)sub_2C70B4(fr + 0, t2);
    *G<u32>(r0) = t6;
    *G<u32>(r0 + 4) = t7 + t6;
    return t7 + t6;
}

// 0x1e7704: machine-generated draft
// not decompiled yet: sub_2C70B4, sub_2C7124, sub_2C719C, sub_2EC96C
GFUNC(0x1e7704, u32, sub_1E7704, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2C719C(r1);
    t2 = *G<u32>((0x492830 + (t1 << 5)) + 0xc);
    t4 = (u32)sub_2EC96C(*G<u32>(0x540c78), 0xa2c14c00, 0, r3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0) = t4;
    *G<u32>(fr + 4) = t4 + 4;
    t5 = *G<u32>(t4);
    *G<u32>(fr + 8) = (t4 + 4) + ((t5 + (t5 << 1)) << 2);
    *G<u32>(fr + 0xc) = (t4 + 4) + ((t5 + (t5 << 1)) << 2);
    t6 = (u32)sub_2C7124(fr + 0, t2);
    t7 = (u32)sub_2C70B4(fr + 0, t2);
    *G<u32>(r0) = t6;
    *G<u32>(r0 + 4) = t7 + t6;
    return t7 + t6;
}

// 0x1e77a4: machine-generated draft
// not decompiled yet: sub_2C71F0
GFUNC(0x1e77a4, u32, sub_1E77A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2C71F0(fr + 0, r1, 8);
    t2 = *G<u32>(fr + 0);
    t3 = *G<u32>(fr + 4);
    *G<u32>(r0) = t2;
    *G<u32>(r0 + 4) = t3 + t2;
    return t1;
}

// 0x1e77d0: machine-generated draft
// not decompiled yet: sub_2C70B4, sub_2C7124, sub_2C719C, sub_2EC96C
GFUNC(0x1e77d0, u32, sub_1E77D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2C719C(r1);
    t2 = *G<u32>((0x492830 + (t1 << 5)) + 0x1c);
    t4 = (u32)sub_2EC96C(*G<u32>(0x540c78), 0xa2c14c00, 0, r3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0) = t4;
    *G<u32>(fr + 4) = t4 + 4;
    t5 = *G<u32>(t4);
    *G<u32>(fr + 8) = (t4 + 4) + ((t5 + (t5 << 1)) << 2);
    *G<u32>(fr + 0xc) = (t4 + 4) + ((t5 + (t5 << 1)) << 2);
    t6 = (u32)sub_2C7124(fr + 0, t2);
    t7 = (u32)sub_2C70B4(fr + 0, t2);
    *G<u32>(r0) = t6;
    *G<u32>(r0 + 4) = t7 + t6;
    return t7 + t6;
}

// 0x1e7870: machine-generated draft
// not decompiled yet: sub_2C70B4, sub_2C7124, sub_2C719C, sub_2EC96C
GFUNC(0x1e7870, u32, sub_1E7870, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2C719C(r1);
    t2 = *G<u32>((0x492830 + (t1 << 5)) + 0x18);
    t4 = (u32)sub_2EC96C(*G<u32>(0x540c78), 0xa2c14c00, 0, r3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0) = t4;
    *G<u32>(fr + 4) = t4 + 4;
    t5 = *G<u32>(t4);
    *G<u32>(fr + 8) = (t4 + 4) + ((t5 + (t5 << 1)) << 2);
    *G<u32>(fr + 0xc) = (t4 + 4) + ((t5 + (t5 << 1)) << 2);
    t6 = (u32)sub_2C7124(fr + 0, t2);
    t7 = (u32)sub_2C70B4(fr + 0, t2);
    *G<u32>(r0) = t6;
    *G<u32>(r0 + 4) = t7 + t6;
    return t7 + t6;
}

// 0x1e7910: machine-generated draft
GFUNC(0x1e7910, u32, sub_1E7910, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x368) = 5;
    return r0;
}

// 0x1e791c: machine-generated draft
// not decompiled yet: sub_2C6F90, sub_2D8FB8, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E8678, sub_2E88E0, sub_2E970C, sub_2E9824, sub_2F70A0, sub_2FC480, sub_2FE564, sub_30A05C, sub_3175E4, sub_317FC8, sub_31B9F4, sub_31F1A0, sub_320C24
GFUNC(0x1e791c, u32, sub_1E791C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t113{}, t119{}, t12{}, t120{}, t121{}, t123{}, t127{}, t13{}, t130{}, t132{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t15{}, t150{}, t155{}, t156{}, t157{}, t159{}, t16{}, t165{}, t166{}, t167{}, t169{}, t17{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t180{}, t181{}, t183{}, t189{}, t19{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t198{}, t2{}, t20{}, t205{}, t208{}, t209{}, t21{}, t211{}, t212{}, t213{}, t214{}, t216{}, t221{}, t222{}, t223{}, t224{}, t226{}, t228{}, t23{}, t236{}, t238{}, t240{}, t241{}, t243{}, t244{}, t245{}, t246{}, t247{}, t248{}, t25{}, t254{}, t258{}, t259{}, t26{}, t261{}, t262{}, t266{}, t27{}, t270{}, t271{}, t272{}, t273{}, t28{}, t280{}, t284{}, t285{}, t287{}, t288{}, t29{}, t292{}, t293{}, t296{}, t297{}, t298{}, t299{}, t3{}, t30{}, t300{}, t31{}, t33{}, t36{}, t37{}, t40{}, t41{}, t42{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t57{}, t59{}, t60{}, t61{}, t63{}, t64{}, t65{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t79{}, t84{}, t85{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t98{};
    float t100{}, t101{}, t115{}, t116{}, t152{}, t153{}, t161{}, t162{}, t200{}, t201{}, t218{}, t219{}, t225{}, t230{}, t231{}, t232{}, t233{}, t234{}, t242{}, t251{}, t252{}, t253{}, t255{}, t263{}, t264{}, t268{}, t269{}, t274{}, t275{}, t276{}, t289{}, t290{}, t294{}, t295{}, t301{}, t302{}, t303{}, t304{}, t44{}, t45{}, t46{}, t47{}, t7{}, t8{}, t81{}, t82{};
    bool cnd_1e797c{}, cnd_1e7a5c{}, cnd_1e7bbc{}, cnd_1e84f8{}, cnd_1e85e4{};
    u32 fl_1e7e30a{}, fl_1e7e30b{};
    const Frame fr(192);   // 192 bytes of locals
    *G<u32>(fr + 0xc) = 0xb206d800;
    *G<u32>(fr + 0x10) = 0x1e7cf0;
    *G<u32>(fr + 0x14) = 0;
    *G<u16>(fr + 0x18) = 0;
    *G<u8>(fr + 0x1c) = 0;
    *G<u8>(fr + 0x1a) = 1;
    *G<u8>(fr + 0x1b) = 6;
    *G<u8>(fr + 0x1d) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 0xc, 0, 0xb206d800);
    *G<u32>(r0 + 0x35c) = t1;
    *G<u32>(fr + 0x20) = 0x4c7618;
    r4 = r0;
    r5 = 5;
    r3 = 0;
    r8 = 1;
    r1 = 0;
    r7 = 0;
    r2 = 0;
    r14 = 0;
    r0 = 0x4c7618;
L_1e797c:
    t2 = *G<u32>(r4 + 0x35c);
    t3 = *G<u32>(0x51b4f0 + (r5 << 2));
    t5 = (u32)sub_2E9824(*G<u32>(t2 + 4), t3, 0, 0, f0, f1, 0, 0, f2, f3);
    t7 = xr.s2;
    t8 = xr.s3;
    *G<u8>(t5 + 0xb7) = *G<u8>(t5 + 0xb7) & 0xfe;
    t10 = *G<u32>(t2 + 4);
    t11 = *G<u8>(t10 + 0x1cf);
    *G<u8>(t10 + 0x1cf) = t11 | 4;
    cnd_1e797c = (r5 + 1) < 0xa;
    r0 = t10;
    r6 = t2;
    r1 = t11 | 4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t7;
    f3 = t8;
    r5 = r5 + 1;
    if (cnd_1e797c) goto L_1e797c;
    t12 = *G<u32>(r4 + 0x35c);
    t13 = *G<u32>(t12 + 8);
    r1 = t12;
    r0 = t13;
    if (t13 != 0) {
        t14 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t14 & 0xfffffffe;
        r2 = t14 & 0xfffffffe;
    }
    t15 = *G<u32>(r1 + 0xc);
    r0 = t15;
    if (t15 != 0) {
        t16 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t16 & 0xfffffffe;
        r1 = t16 & 0xfffffffe;
    }
    t17 = *G<u32>(r4 + 0x36c);
    t19 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, t17, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x84) = t19;
    t20 = *G<u16>(t19 + 0x14);
    *G<u32>(r4 + 0x370) = t20;
    t21 = (u32)sub_2FC480(t20);
    if (t21 == 0) { *G<u32>(r4 + 0x370) = r7; }
    t23 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x29);
    *G<u32>(fr + 0x30) = *G<u32>(t23 + 0x418);
    t25 = *G<u32>(0x499cd4);
    t26 = *G<u32>(0x499cc4);
    t27 = *G<u32>(0x499cc8);
    t28 = *G<u32>(0x499ccc);
    t29 = *G<u32>(0x499cd0);
    *G<u32>(fr + 0x70) = t25;
    *G<u32>(fr + 0x60) = t26;
    *G<u32>(fr + 0x64) = t27;
    *G<u32>(fr + 0x68) = t28;
    *G<u32>(fr + 0x6c) = t29;
    r6 = 0x530640;
    r1 = t26;
    r0 = fr + 0x60;
    r2 = t27;
    r3 = t28;
    r12 = t29;
    r14 = 0;
    r11 = 0;
    r5 = 0;
    r10 = fr + 0x60;
L_1e7a5c:
    t30 = *G<u32>(r4 + 0x370);
    cnd_1e7a5c = (t30 == 0) && (r5 == 1);
    r0 = t30;
    r11 = (((t30 == 0) && (r5 == 1)) ? 0xffffffff : r11);
    r5 = (((t30 == 0) && (r5 == 1)) ? 2 : r5);
    if (cnd_1e7a5c) goto L_1e7a5c;
    *G<u32>(fr + 0) = 1;
    t31 = *G<u32>(0x51b518 + ((r5 + r11) << 2));
    t33 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), t31, 0x1e7cfc, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(fr + 0x54) = *G<u32>(r4 + 0x370);
    *G<u32>(fr + 0x4c) = *G<u32>(r10 + (r5 << 2));
    t36 = (u32)sub_317FC8(t33 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t37 = *G<u32>(t33 + 0x14);
    t40 = vcallx(t37, 4, *G<u32>(*G<u32>(t37) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t47 = xr.s3;
    t46 = xr.s2;
    t45 = xr.s1;
    t44 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t41 = *G<u32>(t33 + 0x14);
    t42 = *G<u32>(fr + 0x4c);
    t48 = (u32)sub_2D97B8(t33 + 0x18, t41, t42, *G<u32>(fr + 0x54), t44, t45, *G<u32>(fr + 0), *G<u32>(fr + 4), t46, t47, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t49 = *G<u8>(t33 + 0x11c);
    r1 = 0;
    r0 = t49;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r6 = t33;
    r7 = 0;
    r8 = 0;
    r9 = 0;
    if (t49 != 0) {
        t51 = (u32)sub_2D96CC(*G<u32>(r6 + 8), r6);
        *G<u8>(r6 + 0x11c) = 0;
        r0 = t51;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t52 = (u32)sub_2D9480(r6, 1);
    *G<u8>(r6 + 0x44) = 3;
    t53 = (u32)sub_2D95BC(r6, 0x13);
    t54 = *G<u32>(r10 + (r5 << 2));
    r1 = 0;
    r0 = t54;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x2982;
    if (t54 == 0x2982) {
        t57 = *G<u32>(*G<u32>(*G<u32>(fr + 0x30)) + 8);
        t59 = fcallx(t57, *G<u32>(fr + 0x30), t57, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
        t304 = xr.s3;
        t303 = xr.s2;
        t302 = xr.s1;
        t301 = xr.s0;
        r0 = t59;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t301;
        f1 = t302;
        f2 = t303;
        f3 = t304;
        if (t59 == 0) {
            t60 = (u32)sub_2D8FB8(r6, 0x80, 0, r3, f0, f1);
            r1 = 0;
            r0 = t60;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t61 = *G<u32>(r10 + (r5 << 2));
    r0 = t61;
    if (t61 == r7) {
        t63 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
        r0 = t63;
        if (t63 != 0) {
            t64 = (u32)sub_2D8FB8(r6, 0x80, 0, r3, f0, f1);
            r1 = 0;
            r0 = t64;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t65 = *G<u32>(r10 + (r5 << 2));
    r0 = t65;
    if (t65 == 0xb) {
        t67 = (u32)sub_2F70A0(*G<u32>(fr + 0x84), 3);
        t68 = xr.r1;
        r0 = t67;
        r1 = t68;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t67 == 0) {
            t69 = (u32)sub_2D8FB8(r6, 0x80, 0, r3, f0, f1);
            r1 = 0;
            r0 = t69;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    cnd_1e7bbc = (s32)(r5 + 1) < (s32)5;
    r5 = r5 + 1;
    if (cnd_1e7bbc) goto L_1e7a5c;
    t70 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t71 = xr.r1;
    r6 = 0;
    r0 = t70;
    r1 = t71;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t70 != 0) {
        t72 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t72;
        if (t72 != 0) {
            t73 = *G<u32>(r4 + 0x224);
            if (t73 == 0) { *G<u32>(r0) = ((t73 == 0) ? 0 : r1); }
            r2 = t73;
            r1 = ((t73 == 0) ? 0 : r1);
            if (t73 != 0) {
                if (r2 == r0) goto L_1e7c48;
                t74 = *G<u32>(r2);
                r1 = t74;
                if (t74 != 0) {
                L_1e7c18:
                    if (r1 == r0) goto L_1e7c48;
                    t75 = *G<u32>(r1);
                    r2 = r1;
                    r1 = t75;
                    if (t75 != 0) goto L_1e7c18;
                }
                *G<u32>(r0) = 0;
                if (r2 != 0) { *G<u32>(r2) = r0; }
                r1 = 0;
                if (r2 != 0) goto L_1e7c48;
            }
            *G<u32>(r4 + 0x224) = r0;
        }
    }
L_1e7c48:
    *G<u32>(r4 + 0x364) = r0;
    t76 = *G<u32>(r4 + 0x35c);
    t77 = *G<u32>(0x51b4f0);
    *G<u32>(r0 + 0x20) = t76;
    t79 = (u32)sub_2E9824(*G<u32>(t76 + 4), t77, 0, 0, f0, f1, 0, 0, f2, f3);
    t81 = xr.s2;
    t82 = xr.s3;
    *G<u32>(r0 + 0x24) = t79;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
    *G<u32>(r0 + 8) = 0x1e8700;
    *G<u32>(r0 + 0xc) = r4;
    *G<u32>(r0 + 0x70) = 0x34;
    t84 = *G<u32>(r0 + 4);
    *G<u32>(r0 + 4) = (t84 | 2) | 1;
    t85 = *G<u32>(r4 + 0x370);
    r10 = 0x51b4f0;
    r1 = (t84 | 2) | 1;
    r5 = r6 + 1;
    r2 = 0x1e8700;
    r3 = r0 + 4;
    r14 = 0;
    f2 = t81;
    f3 = t82;
    r0 = t85;
    if (t85 != 0) {
        t87 = (u32)sub_2F70A0(*G<u32>(fr + 0x84), 3);
        t88 = xr.r1;
        r0 = 0x7c;
        r1 = t88;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t87 != 0) {
            t89 = (u32)sub_320C24(r0, 0, 0, r3);
            t90 = xr.r1;
            r0 = t89;
            r1 = t90;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t89 != 0) {
                t91 = (u32)sub_2E970C(r0);
                r1 = 0;
                r3 = 0;
                r14 = 0;
                r0 = t91;
                if (t91 != 0) {
                    goto L_1e7d20;
                L_1e7d20:
                    t92 = *G<u32>(r4 + 0x224);
                    if (t92 == 0) { *G<u32>(r0) = ((t92 == 0) ? 0 : r1); }
                    r2 = t92;
                    r1 = ((t92 == 0) ? 0 : r1);
                    if (t92 != 0) {
                        if (r2 == r0) goto L_1e7d78;
                        t93 = *G<u32>(r2);
                        r1 = t93;
                        if (t93 != 0) {
                        L_1e7d48:
                            if (r1 == r0) goto L_1e7d78;
                            t94 = *G<u32>(r1);
                            r2 = r1;
                            r1 = t94;
                            if (t94 != 0) goto L_1e7d48;
                        }
                        *G<u32>(r0) = 0;
                        if (r2 != 0) { *G<u32>(r2) = r0; }
                        r1 = 0;
                        if (r2 != 0) goto L_1e7d78;
                    }
                    *G<u32>(r4 + 0x224) = r0;
                }
            }
        L_1e7d78:
            t95 = *G<u32>(r4 + 0x35c);
            t96 = *G<u32>(r10 + (r5 << 2));
            *G<u32>(r0 + 0x20) = t95;
            t98 = (u32)sub_2E9824(*G<u32>(t95 + 4), t96, 0, 0, f0, f1, 0, 0, f2, f3);
            t100 = xr.s2;
            t101 = xr.s3;
            *G<u32>(r0 + 0x24) = t98;
            *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
            *G<u32>(r0 + 8) = 0x1e86f4;
            *G<u32>(r0 + 0xc) = r4;
            *G<u32>(r0 + 0x70) = 0x34;
            t103 = *G<u32>(r0 + 4);
            *G<u32>(r0 + 4) = (t103 | 2) | 1;
            r1 = (t103 | 2) | 1;
            r2 = 0x1e86f4;
            r6 = r0;
            r3 = r0 + 4;
            r14 = 0;
            f2 = t100;
            f3 = t101;
            r0 = t98;
        } else {
            t104 = (u32)sub_320C24(r0, 0, 0, r3);
            t105 = xr.r1;
            r0 = t104;
            r1 = t105;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = ((t104 == 0) ? 0 : r6);
            if (t104 != 0) {
                t106 = (u32)sub_2E970C(r0);
                r1 = 0;
                r3 = 0;
                r14 = 0;
                r0 = t106;
                r6 = t106;
                if (t106 != 0) {
                    t107 = *G<u32>(r4 + 0x224);
                    if (t107 == 0) { *G<u32>(r6) = ((t107 == 0) ? 0 : r0); }
                    r1 = t107;
                    r0 = ((t107 == 0) ? 0 : r0);
                    if (t107 != 0) {
                        if (r1 == r6) goto L_1e7e48;
                        t108 = *G<u32>(r1);
                        r0 = t108;
                        if (t108 != 0) {
                        L_1e7e18:
                            if (r0 == r6) goto L_1e7e48;
                            t109 = *G<u32>(r0);
                            r1 = r0;
                            r0 = t109;
                            if (t109 != 0) goto L_1e7e18;
                        }
                        *G<u32>(r6) = 0;
                        if (r1 != 0) { *G<u32>(r1) = r6; }
                        fl_1e7e30a = r1;
                        fl_1e7e30b = 0;
                        r0 = 0;
                        if (r1 != 0) goto L_1e7e48;
                    }
                    *G<u32>(r4 + 0x224) = r6;
                }
            }
        L_1e7e48:
            t110 = *G<u32>(r4 + 0x35c);
            t111 = *G<u32>(r10 + (r5 << 2));
            *G<u32>(r6 + 0x20) = t110;
            t113 = (u32)sub_2E9824(*G<u32>(t110 + 4), t111, 0, 0, f0, f1, 0, 0, f2, f3);
            t115 = xr.s2;
            t116 = xr.s3;
            *G<u32>(r6 + 0x24) = t113;
            *G<u32>(r6 + 4) = *G<u32>(r6 + 4) | 2;
            *G<u32>(r6 + 8) = 0x1e870c;
            *G<u32>(r6 + 0xc) = r4;
            *G<u32>(r6 + 0x70) = 0x35;
            *G<u32>(r6 + 4) = (*G<u32>(r6 + 4) | 2) | 1;
            t119 = *G<u32>(r4 + 0x35c);
            t120 = *G<u32>(r10 + (r5 << 2));
            t121 = *G<u32>(fr + 0x20);
            *G<u32>(fr + 0x54) = 0;
            *G<u32>(fr + 0x50) = t119;
            *G<u32>(fr + 0x48) = t121;
            t123 = (u32)sub_2E9824(*G<u32>(t119 + 4), t120, 0, 0, 0.0f, 0.0f, 0, 0, t115, t116);
            *G<u32>(fr + 0x54) = t123;
            t127 = (u32)sub_2D8FB8(fr + 0x48, 0x80, 0, 0, 0.0f, 0.0f);
            r0 = t127;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = fr + 0x48;
        }
        r5 = r5 + 1;
    }
    t130 = *G<u32>(*G<u32>(*G<u32>(fr + 0x30)) + 8);
    t132 = fcallx(t130, *G<u32>(fr + 0x30), t130, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
    r0 = t132;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t132 != 0) {
        t134 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
        r0 = t134;
        if (t134 == 0) goto L_1e7f78;
    }
    t135 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t136 = xr.r1;
    r0 = t135;
    r1 = t136;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t135 == 0) ? 0 : r6);
    if (t135 == 0) goto L_1e8040;
    t137 = (u32)sub_2E970C(r0);
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t137;
    r6 = t137;
    if (t137 == 0) goto L_1e8040;
    t138 = *G<u32>(r4 + 0x224);
    if (t138 == 0) { *G<u32>(r6) = ((t138 == 0) ? 0 : r0); }
    r1 = t138;
    r0 = ((t138 == 0) ? 0 : r0);
    if (t138 == 0) goto L_1e803c;
    if (r1 == r6) goto L_1e8040;
    t139 = *G<u32>(r1);
    r0 = t139;
    if (t139 != 0) {
    L_1e7f48:
        if (r0 == r6) goto L_1e8040;
        t140 = *G<u32>(r0);
        r1 = r0;
        r0 = t140;
        if (t140 != 0) goto L_1e7f48;
    }
    *G<u32>(r6) = 0;
    if (r1 != 0) { *G<u32>(r1) = r6; }
    r0 = 0;
    if (r1 != 0) goto L_1e8040;
    goto L_1e803c;
L_1e7f78:
    t141 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t142 = xr.r1;
    r0 = t141;
    r1 = t142;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t141 == 0) ? 0 : r6);
    if (t141 != 0) {
        t143 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t143;
        r6 = t143;
        if (t143 != 0) {
            t144 = *G<u32>(r4 + 0x224);
            if (t144 == 0) { *G<u32>(r6) = ((t144 == 0) ? 0 : r0); }
            r1 = t144;
            r0 = ((t144 == 0) ? 0 : r0);
            if (t144 != 0) {
                if (r1 == r6) goto L_1e7ff4;
                t145 = *G<u32>(r1);
                r0 = t145;
                if (t145 != 0) {
                L_1e7fc4:
                    if (r0 == r6) goto L_1e7ff4;
                    t146 = *G<u32>(r0);
                    r1 = r0;
                    r0 = t146;
                    if (t146 != 0) goto L_1e7fc4;
                }
                *G<u32>(r6) = 0;
                if (r1 != 0) { *G<u32>(r1) = r6; }
                r0 = 0;
                if (r1 != 0) goto L_1e7ff4;
            }
            *G<u32>(r4 + 0x224) = r6;
        }
    }
L_1e7ff4:
    t147 = *G<u32>(r4 + 0x35c);
    t148 = *G<u32>(r10 + (r5 << 2));
    *G<u32>(r6 + 0x20) = t147;
    t150 = (u32)sub_2E9824(*G<u32>(t147 + 4), t148, 0, 0, f0, f1, 0, 0, f2, f3);
    t152 = xr.s2;
    t153 = xr.s3;
    *G<u32>(r6 + 0x24) = t150;
    *G<u32>(r6 + 4) = *G<u32>(r6 + 4) | 2;
    *G<u32>(r6 + 8) = 0x1e86dc;
    *G<u32>(r6 + 0xc) = r4;
    *G<u32>(r6 + 0x70) = 0x34;
    t155 = *G<u32>(r6 + 4);
    *G<u32>(r6 + 4) = (t155 | 2) | 1;
    r0 = (t155 | 2) | 1;
    r1 = 0x1e86dc;
    r2 = r6 + 4;
    r3 = 0;
    r14 = 0;
    f2 = t152;
    f3 = t153;
    goto L_1e80bc;
L_1e803c:
    *G<u32>(r4 + 0x224) = r6;
L_1e8040:
    t156 = *G<u32>(r4 + 0x35c);
    t157 = *G<u32>(r10 + (r5 << 2));
    *G<u32>(r6 + 0x20) = t156;
    t159 = (u32)sub_2E9824(*G<u32>(t156 + 4), t157, 0, 0, f0, f1, 0, 0, f2, f3);
    t161 = xr.s2;
    t162 = xr.s3;
    *G<u32>(r6 + 0x24) = t159;
    *G<u32>(r6 + 4) = *G<u32>(r6 + 4) | 2;
    *G<u32>(r6 + 8) = 0x1e870c;
    *G<u32>(r6 + 0xc) = r4;
    *G<u32>(r6 + 0x70) = 0x35;
    *G<u32>(r6 + 4) = (*G<u32>(r6 + 4) | 2) | 1;
    t165 = *G<u32>(fr + 0x20);
    t166 = *G<u32>(r4 + 0x35c);
    t167 = *G<u32>(r10 + (r5 << 2));
    *G<u32>(fr + 0x48) = t165;
    *G<u32>(fr + 0x50) = t166;
    *G<u32>(fr + 0x54) = 0;
    t169 = (u32)sub_2E9824(*G<u32>(t166 + 4), t167, 0, 0, 0.0f, 0.0f, 0, 0, t161, t162);
    *G<u32>(fr + 0x54) = t169;
    t173 = (u32)sub_2D8FB8(fr + 0x48, 0x80, 0, 0, 0.0f, 0.0f);
    r0 = t173;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = fr + 0x50;
    r6 = fr + 0x48;
L_1e80bc:
    t174 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t175 = xr.r1;
    r6 = r5 + 1;
    r0 = t174;
    r1 = t175;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t174 == 0) ? 0 : r5);
    if (t174 != 0) {
        t176 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t176;
        r5 = t176;
        if (t176 != 0) {
            t177 = *G<u32>(r4 + 0x224);
            if (t177 == 0) { *G<u32>(r5) = ((t177 == 0) ? 0 : r0); }
            r1 = t177;
            r0 = ((t177 == 0) ? 0 : r0);
            if (t177 != 0) {
                if (r1 == r5) goto L_1e813c;
                t178 = *G<u32>(r1);
                r0 = t178;
                if (t178 != 0) {
                L_1e810c:
                    if (r0 == r5) goto L_1e813c;
                    t179 = *G<u32>(r0);
                    r1 = r0;
                    r0 = t179;
                    if (t179 != 0) goto L_1e810c;
                }
                *G<u32>(r5) = 0;
                if (r1 != 0) { *G<u32>(r1) = r5; }
                r0 = 0;
                if (r1 != 0) goto L_1e813c;
            }
            *G<u32>(r4 + 0x224) = r5;
        }
    }
L_1e813c:
    t180 = *G<u32>(r4 + 0x35c);
    t181 = *G<u32>(r10 + (r6 << 2));
    *G<u32>(r5 + 0x20) = t180;
    t183 = (u32)sub_2E9824(*G<u32>(t180 + 4), t181, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r5 + 0x24) = t183;
    *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 2;
    *G<u32>(r5 + 8) = 0x1e86e8;
    *G<u32>(r5 + 0xc) = r4;
    *G<u32>(r5 + 0x70) = 0x34;
    *G<u32>(r5 + 4) = (*G<u32>(r5 + 4) | 2) | 1;
    t189 = (u32)sub_320C24(0x7c, 0, 0, 0);
    t190 = xr.r1;
    r0 = t189;
    r1 = t190;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r6 + 1;
    r5 = ((t189 == 0) ? 0 : r5);
    if (t189 != 0) {
        t191 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t191;
        r5 = t191;
        if (t191 != 0) {
            t192 = *G<u32>(r4 + 0x224);
            if (t192 == 0) { *G<u32>(r5) = ((t192 == 0) ? 0 : r2); }
            r1 = t192;
            r2 = ((t192 == 0) ? 0 : r2);
            if (t192 != 0) {
                if (r1 == r5) goto L_1e8200;
                t193 = *G<u32>(r1);
                r0 = t193;
                if (t193 != 0) {
                L_1e81d0:
                    if (r0 == r5) goto L_1e8200;
                    t194 = *G<u32>(r0);
                    r1 = r0;
                    r0 = t194;
                    if (t194 != 0) goto L_1e81d0;
                }
                *G<u32>(r5) = 0;
                if (r1 != 0) { *G<u32>(r1) = r5; }
                r2 = 0;
                if (r1 != 0) goto L_1e8200;
            }
            *G<u32>(r4 + 0x224) = r5;
        }
    }
L_1e8200:
    t195 = *G<u32>(r4 + 0x35c);
    t196 = *G<u32>(r10 + (r6 << 2));
    *G<u32>(r5 + 0x20) = t195;
    t198 = (u32)sub_2E9824(*G<u32>(t195 + 4), t196, 0, 0, f0, f1, 0, 0, f2, f3);
    t200 = xr.s2;
    t201 = xr.s3;
    *G<u32>(r5 + 0x24) = t198;
    *G<u32>(r5 + 4) = *G<u32>(r5 + 4) | 2;
    *G<u32>(r5 + 8) = 0x1e7910;
    *G<u32>(r5 + 0xc) = r4;
    *G<u32>(r5 + 0x70) = 0x36;
    *G<u32>(r5 + 4) = (*G<u32>(r5 + 4) | 2) | 1;
    *G<u32>(r5 + 0x6c) = *G<u32>(0x5409ec);
    t205 = *G<u8>(r5 + 0x28);
    r0 = *G<u32>(r4 + 0x364);
    r1 = r5 + 0x28;
    r2 = 0x80;
    r3 = t205;
    r14 = 0;
    f2 = t200;
    f3 = t201;
    if (t205 < 8) {
        if (r0 != 0) {
            *G<u32>((r1 + (r3 << 3)) + 4) = r2;
            *G<u32>((r1 + ((u32)*G<u8>(r1) << 3)) + 8) = r0;
            t208 = *G<u8>(r1);
            *G<u8>(r1) = t208 + 1;
            r12 = r1 + (r3 << 3);
            r2 = t208 + 1;
        }
    }
    if (r0 != 0) {
        t209 = *G<u8>(r0 + 0x28);
        r2 = t209;
        r0 = r0 + 0x28;
        r1 = 0x40;
        if (t209 < 8) {
            *G<u32>((r0 + (r2 << 3)) + 4) = r1;
            *G<u32>((r0 + ((u32)*G<u8>(r0) << 3)) + 8) = r5;
            t211 = *G<u8>(r0);
            *G<u8>(r0) = t211 + 1;
            r2 = r0 + (r2 << 3);
            r1 = t211 + 1;
        }
    }
    t212 = *G<u32>(r4 + 0x370);
    r0 = t212;
    if (t212 == 0) {
        t213 = *G<u32>(r4 + 0x35c);
        t214 = *G<u32>(r10 + 0x10);
        t216 = (u32)sub_2E9824(*G<u32>(t213 + 4), t214, 0, 0, f0, f1, 0, 0, f2, f3);
        t218 = xr.s2;
        t219 = xr.s3;
        *G<u8>(t216 + 0xb7) = *G<u8>(t216 + 0xb7) & 0xfe;
        t221 = *G<u32>(t213 + 4);
        t222 = *G<u8>(t221 + 0x1cf);
        *G<u8>(t221 + 0x1cf) = t222 | 4;
        r5 = t213;
        r1 = t222 | 4;
        r0 = t221;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t218;
        f3 = t219;
    }
    *G<u32>(fr + 0xc) = 0x21b08c00;
    *G<u32>(fr + 0x10) = 0x1e8688;
    *G<u32>(fr + 0x14) = 0;
    *G<u16>(fr + 0x18) = 0;
    *G<u8>(fr + 0x1a) = 1;
    *G<u8>(fr + 0x1c) = 0;
    *G<u8>(fr + 0x1d) = 1;
    *G<u8>(fr + 0x1b) = 6;
    t223 = (u32)sub_2E88E0(r4, fr + 0xc, 0, r3);
    *G<u32>(r4 + 0x360) = t223;
    t224 = (u32)sub_2C6F90(fr + 0x74, r4, 0);
    t225 = *G<float>(fr + 0x74);
    *G<float>(fr + 0x74) = t225 - 40.0f;
    t226 = *G<u32>(r4 + 0x35c);
    t228 = (u32)sub_2E9824(*G<u32>(t226 + 4), 0x499cb8, 0, 0, t225 - 40.0f, 40.0f, 0, 0, 0.0f, 0.0f);
    t230 = xr.s2;
    t231 = xr.s3;
    t232 = *G<float>(t228 + 0x28);
    t233 = *G<float>(t228 + 0x2c);
    t234 = *G<float>(t228 + 0x30);
    t236 = (u32)sub_3175E4(0, 0);
    t238 = *G<u8>(*G<u32>(t226 + 4) + 0x1ce);
    r0 = t238;
    r6 = (u32)((s32)(u32)(s32)(s16)t236 >> 1);
    r5 = t226;
    r8 = 0;
    r1 = (u32)((s32)(u32)((s32)t236 >> 0x10) >> 1);
    r7 = (u32)((s32)t236 >> 0x10);
    r2 = (u32)(s32)(s16)t236;
    r3 = 0;
    r14 = 0;
    f2 = t230;
    f3 = t231;
    r9 = 0x540af8;
    f16 = t232;
    f17 = t233;
    f18 = t234;
    if (t238 == 0) goto L_1e86c0;
    t240 = (u32)sub_3175E4(0, 1);
    t241 = *G<u32>(r5 + 4);
    t242 = *G<float>(t241 + 0xdc);
    r0 = r7 + (u32)((s32)t240 >> 0x11);
    r1 = t241;
    r2 = 0;
    r14 = 0;
    f0 = (f17 - t242) - (float)(s32)(r7 + (u32)((s32)t240 >> 0x11));
    f2 = f17 - t242;
    f1 = f16 + (float)(s32)r6;
L_1e83dc:
    *G<float>(fr + 0x3c) = f1;
    *G<float>(fr + 0x40) = -f0;
    *G<float>(fr + 0x44) = f18;
    t243 = *G<u32>(r4 + 0x36c);
    *G<float>(fr + 0x24) = (((s32)t243 >= (s32)4) ? 10.0f : (((s32)t243 < (s32)4) ? -120.0f : f2));
    *G<float>(fr + 0x28) = -80.0f + (float)(s32)(t243 - ((t243 + ((u32)((s32)t243 >> 0x1f) >> 0x1e)) & 0xfffffffc)) * 28.0f;
    *G<float>(fr + 0x2c) = 0.0f;
    t244 = (u32)sub_31B9F4(fr + 0x3c, fr + 0x24, fr + 0x3c);
    t245 = (u32)sub_320C24(0x178, 0, 0, r3);
    t246 = xr.r1;
    r1 = ((t245 == 0) ? 0 : t246);
    r0 = t245;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r9 = 0x4c92d8;
    r11 = 0x499ce0;
    f16 = 0.20000000298023224f;
    if (t245 != 0) {
        t247 = *G<u32>(fr + 0x74);
        t248 = *G<u32>(r4 + 0x35c);
        *G<u32>(fr + 0x24) = t247;
        *G<u32>(fr + 0x28) = *G<u32>(fr + 0x78);
        *G<u32>(fr + 0x2c) = *G<u32>(fr + 0x7c);
        t251 = *G<float>(fr + 0x3c);
        t252 = *G<float>(fr + 0x40);
        t253 = *G<float>(fr + 0x44);
        *G<float>(r0 + 4) = f16;
        *G<u8>(r0 + 8) = 2;
        *G<u32>(r0) = r11;
        *G<u32>(r0 + 0x10) = r9;
        *G<u32>(r0 + 0x14) = 0;
        t254 = (u32)sub_31F1A0(r0 + 0x34, 0x17766c, 0x10, 0xa);
        t255 = *G<float>(fr + 0x20);
        *G<float>(t254 + 0x118) = t255;
        *G<u32>(t254 + 0x120) = 0;
        *G<u32>(t254 + 0x124) = 0;
        *G<u32>(t254 + 0x128) = *G<u32>(fr + 0x24);
        *G<u32>(t254 + 0x12c) = *G<u32>(fr + 0x28);
        t258 = *G<u32>(fr + 0x2c);
        *G<u32>(t254 + 0x130) = t258;
        *G<float>(t254 + 0x134) = t251;
        *G<float>(t254 + 0x138) = t252;
        *G<float>(t254 + 0x13c) = t253;
        *G<u8>(t254 + 0x140) = 1;
        r1 = t258;
        r8 = t248;
        r2 = 0;
        r6 = 0;
        r5 = 0;
        r3 = 0;
        f17 = t251;
        f18 = t252;
        f19 = t253;
        r0 = t254 + 0x134;
        r14 = 0;
        f0 = t255;
        r7 = t254 - 0x34;
    L_1e84f8:
        t259 = *G<u32>(r10 + (r5 << 2));
        *G<u32>((r7 + (r5 << 4)) + 0x3c) = r8;
        t261 = (u32)sub_2E9824(*G<u32>(r8 + 4), t259, 0, 0, f0, f1, 0, 0, f2, f3);
        t262 = xr.r1;
        t263 = xr.s2;
        t264 = xr.s3;
        *G<u32>((r7 + (r5 << 4)) + 0x40) = t261;
        cnd_1e84f8 = (r5 + 1) < 0xa;
        r0 = t261;
        r1 = t262;
        r6 = (r7 + (r5 << 4)) + 0x34;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t263;
        f3 = t264;
        r5 = r5 + 1;
        if (cnd_1e84f8) goto L_1e84f8;
        *G<u32>(r7 + 0x154) = r8;
        t266 = (u32)sub_2E9824(*G<u32>(r8 + 4), 0x499cb8, 0, 0, f0, f1, 0, 0, f2, f3);
        t268 = xr.s2;
        t269 = xr.s3;
        *G<u32>(r7 + 0x158) = t266;
        r1 = r7;
        r0 = t266;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t268;
        f3 = t269;
    }
    t270 = (u32)sub_2E8678(r4, r1, 1, r3, f0, f1, 0, 0, f2, f3);
    t271 = (u32)sub_320C24(0x178, 0, 0, 0);
    t272 = xr.r1;
    r2 = 0;
    r0 = t271;
    r1 = t272;
    r3 = 0;
    r14 = 0;
    r7 = ((t271 == 0) ? 0 : r7);
    if (t271 != 0) {
        t273 = *G<u32>(r4 + 0x35c);
        t274 = *G<float>(fr + 0x74);
        t275 = *G<float>(fr + 0x78);
        t276 = *G<float>(fr + 0x7c);
        *G<u32>(fr + 0x24) = *G<u32>(fr + 0x3c);
        *G<u32>(fr + 0x28) = *G<u32>(fr + 0x40);
        *G<u32>(fr + 0x2c) = *G<u32>(fr + 0x44);
        *G<float>(r0 + 4) = f16;
        *G<u8>(r0 + 8) = 2;
        *G<u32>(r0) = r11;
        *G<u32>(r0 + 0x10) = r9;
        *G<u32>(r0 + 0x14) = 0;
        t280 = (u32)sub_31F1A0(r0 + 0x34, 0x17766c, 0x10, 0xa);
        *G<u32>(t280 + 0x118) = *G<u32>(fr + 0x20);
        *G<u32>(t280 + 0x120) = 0;
        *G<u32>(t280 + 0x124) = 0;
        *G<float>(t280 + 0x128) = t274;
        *G<float>(t280 + 0x12c) = t275;
        *G<float>(t280 + 0x130) = t276;
        *G<u32>(t280 + 0x134) = *G<u32>(fr + 0x24);
        *G<u32>(t280 + 0x138) = *G<u32>(fr + 0x28);
        t284 = *G<u32>(fr + 0x2c);
        *G<u32>(t280 + 0x13c) = t284;
        *G<u8>(t280 + 0x140) = 0;
        r1 = t284;
        r8 = t273;
        r5 = 0;
        f17 = t274;
        f18 = t275;
        f19 = t276;
        r3 = 0;
        r2 = 0;
        r0 = t280 + 0x128;
        r14 = 0;
        r7 = t280 - 0x34;
    L_1e85e4:
        t285 = *G<u32>(r10 + (r5 << 2));
        *G<u32>((r7 + (r5 << 4)) + 0x3c) = r8;
        t287 = (u32)sub_2E9824(*G<u32>(r8 + 4), t285, 0, 0, f0, f1, 0, 0, f2, f3);
        t288 = xr.r1;
        t289 = xr.s2;
        t290 = xr.s3;
        *G<u32>((r7 + (r5 << 4)) + 0x40) = t287;
        cnd_1e85e4 = (r5 + 1) < 0xa;
        r0 = t287;
        r1 = t288;
        r6 = (r7 + (r5 << 4)) + 0x34;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t289;
        f3 = t290;
        r5 = r5 + 1;
        if (cnd_1e85e4) goto L_1e85e4;
        *G<u32>(r7 + 0x154) = r8;
        t292 = (u32)sub_2E9824(*G<u32>(r8 + 4), 0x499cb8, 0, 0, f0, f1, 0, 0, f2, f3);
        t293 = xr.r1;
        t294 = xr.s2;
        t295 = xr.s3;
        *G<u32>(r7 + 0x158) = t292;
        r1 = t293;
        r0 = t292;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t294;
        f3 = t295;
    }
    *G<u32>(r4 + 0x320) = r7;
    t296 = *G<u32>(r4 + 0x360);
    t297 = *G<u32>(t296 + 8);
    r1 = t296;
    r0 = t297;
    if (t297 != 0) {
        t298 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t298 & 0xfffffffe;
        r2 = t298 & 0xfffffffe;
    }
    t299 = *G<u32>(r1 + 0xc);
    r0 = t299;
    if (t299 != 0) {
        t300 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t300 & 0xfffffffe;
        r1 = t300 & 0xfffffffe;
    }
    *G<u8>(r4 + 0x368) = 0;
    return 0;
L_1e86c0:
    f0 = f17 - (float)(s32)r1;
    f1 = f16 + (float)(s32)r6;
    goto L_1e83dc;
}

// 0x1e86dc: machine-generated draft
GFUNC(0x1e86dc, u32, sub_1E86DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x368) = 2;
    return r0;
}

// 0x1e86e8: machine-generated draft
GFUNC(0x1e86e8, u32, sub_1E86E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x368) = 4;
    return r0;
}

// 0x1e86f4: machine-generated draft
GFUNC(0x1e86f4, u32, sub_1E86F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x368) = 3;
    return r0;
}

// 0x1e8700: machine-generated draft
GFUNC(0x1e8700, u32, sub_1E8700, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x368) = 1;
    return r0;
}

// 0x1e870c: machine-generated draft
GFUNC(0x1e870c, u32, sub_1E870C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u8>(r0 + 0x368) = 0;
    t1 = *G<u32>(r0 + 0x14);
    r1 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r0 + 0xc);
        *G<u32>(r0 + 0xc) = t2 | 1;
        r1 = t2 | 1;
    }
    return r0;
}

// 0x1e8730: machine-generated draft
// not decompiled yet: sub_199A5C, sub_2AE210, sub_2C6E3C, sub_2D8598, sub_2FE564, sub_304050, sub_309828, sub_30985C, sub_320DD4
GFUNC(0x1e8730, u32, sub_1E8730, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t33{}, t34{}, t36{}, t37{}, t39{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x35c);
    t2 = *G<u32>(t1 + 8);
    r5 = r1;
    r4 = r0;
    r1 = t1;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t3 | 1;
        r2 = t3 | 1;
    }
    t4 = *G<u32>(r1 + 0xc);
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t5 | 1;
        r1 = t5 | 1;
    }
    t6 = (u32)sub_309828(r4);
    t7 = *G<u32>(r4 + 0x360);
    *G<u32>(fr + 0) = 0x1e897c;
    t8 = (u32)sub_2D8598(r4 + 0x228, r4, t7, 0x1e8970, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t9 = *G<u8>(r4 + 0x22c);
    t10 = *G<u32>(r4 + 0x364);
    r0 = r4 + 0x228;
    r1 = t10;
    r2 = t9;
    r3 = 0;
    r14 = 0;
    if (t9 == 1) {
        *G<u32>(r0 + 0xa4) = r1;
        t11 = *G<u32>(r0);
        *G<u32>(r0) = (t11 & 0xfffffff9) | 1;
        r1 = (t11 & 0xfffffff9) | 1;
    }
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) | 8;
    t13 = *G<u32>(r4 + 0x360);
    t14 = *G<u32>(t13 + 8);
    r0 = t14;
    r1 = t13;
    if (t14 != 0) {
        t15 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t15 | 1;
        r2 = t15 | 1;
    }
    t16 = *G<u32>(r1 + 0xc);
    r0 = t16;
    if (t16 != 0) {
        t17 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t17 | 1;
        r1 = t17 | 1;
    }
    t18 = *G<u8>(r4 + 0x368);
    r0 = t18;
    if (t18 == 5) goto L_1e887c;
    r9 = 0x540948;
    r10 = 0x5408e8;
    r8 = 0x540a10;
    r7 = 0;
L_1e881c:
    t19 = *G<u8>(r4 + 0x368);
    r0 = t19;
    switch (t19) {
        case 0: goto L_1e8840;
        case 1: goto L_1e8888;
        case 2: goto L_1e88f4;
        case 3: goto L_1e88b8;
        case 4: goto L_1e8964;
    }
    goto L_1e8870;
L_1e8840:
    t20 = *G<u32>(r4 + 0x14);
    r0 = t20;
    if (t20 == 0) {
        t21 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t21 | 1;
        r0 = t21 | 1;
    }
    t23 = *G<u32>(*G<u32>(r9) + 0x18);
    r0 = t23;
    if ((t23 + 1) != 0) goto L_1e887c;
    t25 = (u32)sub_320DD4(*G<u32>(r10));
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1e8870:
    t26 = *G<u8>(r4 + 0x368);
    r0 = t26;
    if (t26 != 5) goto L_1e881c;
L_1e887c:
    return 0;
L_1e8888:
    t27 = (u32)sub_199A5C(r5 + 1, 0, 0, 0, 0.0f, f1);
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t27 != 0) {
        *G<u8>(r5) = 3;
        return 1;
    }
L_1e88b0:
    *G<u8>(r4 + 0x368) = r7;
    goto L_1e881c;
L_1e88b8:
    t28 = *G<u32>(r4 + 0x36c);
    t30 = (u32)sub_2C6E3C(t28 & 0xff, *G<u32>(r4 + 0x370), r5 + 1, 0, 0.0f, f1);
    r0 = t30;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t30 == 0) goto L_1e88b0;
    *G<u8>(r5) = 1;
    t31 = *G<u32>(r4 + 0x370);
    *G<u16>(r5 + 2) = t31;
    r0 = t31;
L_1e88e8:
    return 1;
L_1e88f4:
    t33 = (u32)sub_2FE564(*G<u32>(r8), 0x29);
    t34 = *G<u32>(t33 + 0x418);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    t36 = (u32)sub_30985C(*G<u32>(r8), 0x14, t34, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t37 = (u32)sub_2AE210(t36, r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t37;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t36;
    if (t37 != 0) {
        *G<u8>(r5) = 2;
        return 1;
    }
    t39 = (u32)sub_304050(*G<u32>(r8), r6, 1, 0, f0, f1);
    *G<u8>(r4 + 0x368) = r7;
    r0 = t39;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1e881c;
L_1e8964:
    *G<u8>(r5) = 4;
    r0 = 4;
    goto L_1e88e8;
}

// 0x1e8994: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x1e8994, u32, sub_1E8994, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1e89a4: machine-generated draft
// not decompiled yet: sub_2C6C9C, sub_2D9914, sub_2E88E0, sub_320C24
GFUNC(0x1e89a4, u32, sub_1E89A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r7{}, r9{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t7{}, t8{}, t9{};
    float t12{};
    bool cnd_1e8abc{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = 0x3562d000;
    *G<u32>(fr + 4) = 0x1e8af4;
    *G<u32>(fr + 8) = 0;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 0;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0xf) = 6;
    *G<u8>(fr + 0x11) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 0, 0, 1);
    *G<u32>(r0 + 0x35c) = t1;
    *G<u32>(fr + 0) = 1;
    t2 = (u32)sub_2D9914(t1, 0x1e8b04, 0x1e8b00, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x360) = t2;
    t3 = (u32)sub_320C24(0x10, 0, 0, 0);
    t4 = xr.r1;
    r4 = r0;
    r1 = t4;
    r7 = 0x1e8af4;
    r9 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        *G<u8>(r0 + 8) = *G<u8>(r0 + 8) & 0xfffffffc;
        *G<u32>(r0) = 0x499df8;
        *G<u32>(r0 + 0xc) = r4;
        *G<u8>(r0 + 8) = *G<u8>(r0 + 8) | 1;
        t7 = *G<u32>(r4 + 0x318);
        if (t7 == 0) { *G<u32>(r0 + 4) = 0; }
        r1 = t7;
        r3 = 0;
        if (t7 != 0) {
            if (r1 == r0) goto L_1e8a9c;
            t8 = *G<u32>(r1 + 4);
            r2 = t8;
            if (t8 != 0) {
            L_1e8a70:
                if (r2 == r0) goto L_1e8a9c;
                t9 = *G<u32>(r2 + 4);
                r1 = r2;
                r2 = t9;
                if (t9 != 0) goto L_1e8a70;
            }
            *G<u32>(r0 + 4) = r3;
            if (r1 != 0) { *G<u32>(r1 + 4) = r0; }
            if (r1 != 0) goto L_1e8a9c;
        }
        *G<u32>(r4 + 0x318) = r0;
    }
L_1e8a9c:
    t10 = *G<u32>(r4 + 0x364);
    t12 = subf_2C6E08(*G<u32>(0x4e6488), t10, 0, 0, f0);
    r0 = f2u(t12);
    r1 = 0x3727c5ac;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t12;
    if ((s32)f2u(t12) < (s32)0x3727c5ac) {
        cnd_1e8abc = f2u(f0) < (r1 | (r1 << 0x1a));
        r0 = f2u(f0);
        r1 = ((f2u(f0) < (r1 | (r1 << 0x1a))) ? 0 : (r1 | (r1 << 0x1a)));
        if (cnd_1e8abc) goto L_1e8ae0;
    }
    f1 = 0.8999999761581421f;
    r1 = ftos((f0 + 0.8999999761581421f));
    f0 = u2f(ftos((f0 + 0.8999999761581421f)));
L_1e8ae0:
    return sub_2C6C9C(r4, r1, 0, 0, f0, f1);
}

// 0x1e8b20: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x1e8b20, u32, sub_1E8B20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1e8b30: machine-generated draft
// not decompiled yet: sub_19D174, sub_1C0D8C, sub_230A00, sub_2CD654, sub_2E930C, sub_2E9584, sub_320DD4, sub_40CC40
GFUNC(0x1e8b30, u32, sub_1E8B30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t24{}, t26{}, t28{}, t34{}, t37{}, t4{}, t6{}, t8{};
    float t14{}, t22{};
    bool cnd_1e8bb8{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>((r0 + (r1 << 2)) + 0x35c);
    t2 = *G<u32>(t1);
    t4 = (u32)sub_2E930C(t2, *G<u32>(t1 + 4));
    t6 = (u32)sub_2CD654(*G<u32>(r0 + 0x37c), r1, 0);
    t8 = (u32)sub_19D174(*G<u32>(r0 + 0x37c), r1, r1);
    r5 = r0;
    r7 = r1;
    r6 = r0 + (r1 << 2);
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r8 = 0x5408d4;
    r9 = 0x5408e8;
    r0 = t8;
    r1 = 0;
L_1e8b74:
    t10 = (u32)sub_40CC40(*G<u32>(r5 + 0x37c));
    r0 = t10;
    r1 = 0;
    r14 = 0;
    if (t10 != 0) {
        t11 = *G<u32>(r5 + 0x37c);
        t12 = *G<u32>(r8);
        t13 = *G<u32>(t11);
        t14 = *G<float>(t12);
        t16 = vcallx(t11, 2, *G<u32>(t13 + 8), t12, r3, t14);
        t18 = (u32)sub_320DD4(*G<u32>(r9));
        r0 = t18;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1e8b74;
    }
    r4 = 0;
L_1e8bb8:
    t19 = *G<u32>(r5 + 0x37c);
    t20 = *G<u32>(r8);
    t21 = *G<u32>(t19);
    t22 = *G<float>(t20);
    t24 = vcallx(t19, 2, *G<u32>(t21 + 8), t21, r3, t22);
    t26 = (u32)sub_320DD4(*G<u32>(r9));
    cnd_1e8bb8 = (s32)(r4 + 1) < (s32)2;
    r0 = t26;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1e8bb8) goto L_1e8bb8;
    t28 = (u32)sub_2E9584(*G<u32>(r5 + 0x37c), (u32)(u16)r7, fr + 0x10, fr + 0x18);
    *G<u32>(fr + 0) = *G<u32>(fr + 0x18);
    *G<u32>(fr + 4) = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x28) = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0x2c) = *G<u32>(fr + 0x14);
    t34 = (u32)sub_230A00(*G<u32>(r6 + 0x35c), t28, fr + 0x28, fr + 0, 0.0f, f1, 0, 0, f2, f3);
    t37 = (u32)sub_1C0D8C(*G<u32>(*G<u32>(r6 + 0x35c)), 0x66, 0, 0, 0.0f, 0.0f);
    return t37;
}

// 0x1e8c50: machine-generated draft
// not decompiled yet: sub_1C0D8C, sub_311638
GFUNC(0x1e8c50, u32, sub_1E8C50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
    float t4{};
    t1 = *G<u32>(r0 + 0xc);
    r5 = r0;
    r0 = t1;
    if ((t1 & 0x200) != 0) {
        *G<u32>(r5 + 0xc) = r0 & 0xfffffdff;
        *G<u32>(r5 + 0x33c) = 1;
        t2 = *G<u32>(r5 + 0x334);
        *G<u32>(r5 + 0x340) = t2;
        *G<float>(r5 + 0x344) = 1.0f;
        *G<float>(r5 + 0x34c) = 0.15000000596046448f;
        *G<float>(r5 + 0x350) = 0.0f;
        *G<float>(r5 + 0x354) = 0.0f;
        *G<u8>(r5 + 0x358) = 2;
        *G<u32>(r5 + 0x348) = r5 + 0x334;
        *G<u8>(r5 + 0x359) = 0;
        r0 = r0 & 0xfffffdff;
        f2 = 0.0f;
        r4 = 1;
        r2 = t2;
        f4 = 0.0f;
        f3 = 1.0f;
        f1 = 0.15000000596046448f;
        r3 = 2;
        r1 = r5 + 0x334;
        r12 = 0;
    }
    t3 = (u32)sub_311638(r5 + 0x338, 0, 0, 0, f0);
    t4 = *G<float>(r5 + 0x334);
    t5 = *G<u32>(r5 + 0x18);
    r0 = ftou((t4 * 255.0f));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = u2f(ftou((t4 * 255.0f)));
    f1 = 255.0f;
    r4 = t5;
    r6 = ftou((t4 * 255.0f)) & 0xff;
    if (t5 != 0) {
    L_1e8ce0:
        t7 = (u32)sub_1C0D8C(*G<u32>(r4 + 4), r6, 0, r3, f0, f1);
        t8 = *G<u32>(r4);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t8;
        if (t8 != 0) goto L_1e8ce0;
    }
    t9 = *G<u32>(r5 + 0x33c);
    r0 = t9;
    if (t9 == 0) {
        t10 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t10 & 0xfffffeff;
        t11 = *G<u8>(r5 + 0x3ed);
        r1 = t10 & 0xfffffeff;
        r0 = t11;
        if (t11 == 0) {
            t12 = *G<u32>(0x540a30);
            *G<u16>(t12 + 0xc00) = 0;
            r0 = t12 + 0xc00;
            r1 = 0;
        }
    }
    return r0;
}

// 0x1e8d48: machine-generated draft
GFUNC(0x1e8d48, u32, sub_1E8D48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0);
    t2 = *G<u8>(t1 + 0x3ec);
    r1 = t1;
    r2 = t2;
    if (t2 == 0) {
        *G<u8>(r1 + 0x3ec) = 1;
        t3 = *G<u32>(r0);
        t4 = *G<u32>(r0 + 4);
        *G<u32>(t3 + 0x3e8) = t4;
        r2 = 1;
        r0 = t3;
        r1 = t4;
    }
    return r0;
}

// 0x1e8d6c: machine-generated draft
GFUNC(0x1e8d6c, u32, sub_1E8D6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0);
    t2 = *G<u8>(t1 + 0x3ec);
    if (t2 == 0) { t3 = *G<u32>(r0 + 4); }
    if (t2 == 0) { *G<u32>(t1 + 0x3e8) = ((t2 == 0) ? t3 : r0); }
    return ((t2 == 0) ? t3 : r0);
}

// 0x1e8d84: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_2F22D0, sub_321AB0
GFUNC(0x1e8d84, u32, sub_1E8D84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t11{}, t12{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t3{}, t4{}, t7{}, t8{};
    bool cnd_1e8e2c{};
    *G<u32>(r0) = 0x4c94bc;
    t2 = (u32)sub_2F22D0(*G<u32>(0x530640) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r6 = r0;
    r4 = 0;
    r7 = 0x530640;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if ((s32)t2 > (s32)0) {
    L_1e8db4:
        t3 = *G<u32>((r6 + (r4 << 2)) + 0x35c);
        r0 = r6 + (r4 << 2);
        r5 = t3;
        if (t3 != 0) {
            t4 = *G<u32>(r5 + 0x14);
            r0 = t4;
            if (t4 != 0) {
                t7 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
                r1 = 0;
                r0 = t7;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t8 = *G<u32>(r5 + 0x10);
            r0 = t8;
            if (t8 != 0) {
                t11 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
                r1 = 0;
                r0 = t11;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t12 = *G<u32>(r5 + 0xc);
            r0 = t12;
            if (t12 != 0) {
                t15 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
                r1 = 0;
                r0 = t15;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t16 = *G<u32>(r5 + 8);
            r0 = t16;
            if (t16 != 0) {
                t19 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
                r1 = 0;
                r0 = t19;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t20 = (u32)sub_321AB0(r5, 0, 0, r3);
            t21 = xr.r1;
            r0 = t20;
            r1 = t21;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t23 = (u32)sub_2F22D0(*G<u32>(r7) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        cnd_1e8e2c = (s32)t23 > (s32)(r4 + 1);
        r0 = t23;
        r4 = r4 + 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_1e8e2c) goto L_1e8db4;
    }
    t24 = (u32)sub_2E7E9C(r6, 0, 0, r3, f0, f1);
    return sub_321AB0(t24, 0, 0, 0);
}

// 0x1e8e68: machine-generated draft
// not decompiled yet: sub_2D4CC4, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E8178, sub_2E8678, sub_2E88E0, sub_2E9750, sub_2E9824, sub_317FC8, sub_31B9F4, sub_320C24
GFUNC(0x1e8e68, u32, sub_1E8E68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t100{}, t101{}, t103{}, t105{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t115{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t126{}, t127{}, t128{}, t130{}, t134{}, t139{}, t143{}, t145{}, t146{}, t147{}, t148{}, t150{}, t154{}, t159{}, t162{}, t17{}, t19{}, t2{}, t20{}, t22{}, t25{}, t27{}, t29{}, t3{}, t32{}, t33{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t47{}, t5{}, t51{}, t56{}, t58{}, t62{}, t7{}, t70{}, t72{}, t73{}, t74{}, t76{}, t8{}, t82{}, t84{}, t89{}, t91{}, t93{}, t94{}, t95{}, t97{}, t98{};
    float t107{}, t108{}, t117{}, t118{}, t13{}, t133{}, t14{}, t15{}, t153{}, t16{}, t50{}, t61{}, t68{}, t79{};
    bool cnd_1e9014{};
    const Frame fr(160);   // 160 bytes of locals
    *G<u32>(fr + 0x40) = 0x6ce19400;
    *G<u32>(fr + 0x44) = 0x1e921c;
    *G<u32>(fr + 0x48) = 0;
    *G<u16>(fr + 0x4c) = 0;
    *G<u8>(fr + 0x4e) = 1;
    *G<u8>(fr + 0x50) = 0;
    *G<u8>(fr + 0x4f) = 6;
    *G<u8>(fr + 0x51) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 0x40, 0, 1);
    *G<u32>(r0 + 0x35c) = t1;
    t2 = *G<u32>(t1 + 8);
    r4 = 0;
    r7 = 0x1e921c;
    r8 = 0;
    r3 = 0;
    r5 = 0x6ce19400;
    r6 = r0;
    r1 = t2;
    r2 = 0;
    r14 = 0;
    r0 = t1;
    if (t2 != 0) {
        t3 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t3 & 0xfffffffe;
        r2 = t3 & 0xfffffffe;
    }
    t4 = *G<u32>(r0 + 0xc);
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t5 & 0xfffffffe;
        r1 = t5 & 0xfffffffe;
    }
    *G<u32>(fr + 0) = 1;
    t7 = (u32)sub_2D9914(*G<u32>(r6 + 0x35c), 0x1e922c, 0x1e9228, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(r6 + 0x368) = t7;
    t8 = *G<u32>(t7 + 0x14);
    t11 = vcallx(t8, 4, *G<u32>(*G<u32>(t8) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t16 = xr.s3;
    t15 = xr.s2;
    t14 = xr.s1;
    t13 = xr.s0;
    t12 = *G<u32>(r6 + 0x368);
    t17 = (u32)sub_317FC8(t12 + 0x18, 0, 0, 0, t13, t14, 0, 0, t15, t16);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t19 = (u32)sub_2D97B8(t12 + 0x18, *G<u32>(t12 + 0x14), 0x2a1b, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t20 = *G<u8>(t12 + 0x11c);
    r10 = 1;
    r0 = t20;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r5 = 0x2a1b;
    r4 = t12;
    r11 = 0;
    if (t20 != 0) {
        t22 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = r11;
        r0 = t22;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(*G<u32>(r6 + 0x368) + 0x44) = 3;
    t25 = (u32)sub_2D95BC(*G<u32>(r6 + 0x368), 0x13);
    t27 = (u32)sub_2D9480(*G<u32>(r6 + 0x368), 1);
    t29 = (u32)sub_2D8698(*G<u32>(r6 + 0x368), 1);
    t32 = (u32)sub_320C24(0x60, 0, 0, 0);
    t33 = xr.r1;
    *G<u32>(fr + 0x3c) = 0x4c8048;
    r0 = 0x4c8048;
    r1 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t32 == 0) ? 0 : t32);
    r9 = 0x4c92d8;
    r8 = 0x4c7618;
    f16 = 0.0f;
    if (t32 != 0) {
        *G<u32>(fr + 0x14) = *G<u32>(r6 + 0x35c);
        *G<u8>(r5 + 8) = *G<u8>(r5 + 8) & 0xfffffffc;
        *G<u32>(r5) = 0x4c921c;
        *G<u32>(r5 + 0xc) = *G<u32>(fr + 0x14);
        *G<u32>(r5 + 0x54) = r11;
        *G<u8>(r5 + 8) = *G<u8>(r5 + 8) | 1;
        t40 = (u32)sub_2E8178(*G<u32>(fr + 0x14), 0x1e9260, 0x1e9250, r3, f0, f1, 0, 0, f2, f3);
        t41 = xr.r1;
        *G<u32>(r5 + 0x20) = t40;
        r0 = t40;
        r2 = 0;
        r1 = t41;
        r3 = 0;
        r14 = 0;
        r4 = 0;
    L_1e9014:
        *G<u32>(fr + 0x24) = 0x6ce19400;
        *G<u32>(fr + 0x28) = 0x1e926c;
        *G<u32>(fr + 0x2c) = 0;
        *G<u16>(fr + 0x30) = r11;
        *G<u8>(fr + 0x32) = r10;
        *G<u8>(fr + 0x34) = r11;
        *G<u8>(fr + 0x33) = 6;
        *G<u8>(fr + 0x35) = r10;
        t42 = (u32)sub_2E88E0(r6, fr + 0x24, 0, 6);
        *G<u32>((r5 + (r4 << 2)) + 0x10) = t42;
        t43 = (u32)sub_2E8178(t42, 0x1e9288, 0x1e927c, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>((r5 + (r4 << 2)) + 0x24) = t43;
        *G<u8>((r5 + r4) + 0x58) = r11;
        cnd_1e9014 = (s32)(r4 + 1) < (s32)4;
        r2 = 0;
        r7 = r5 + (r4 << 2);
        r0 = t43;
        r3 = 0;
        r1 = r5 + r4;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_1e9014) goto L_1e9014;
        t45 = *G<u32>(r5 + 0x10);
        *G<u32>(fr + 0x58) = r8;
        *G<u32>(fr + 0x60) = t45;
        *G<u32>(fr + 0x64) = r11;
        t47 = (u32)sub_2E9824(*G<u32>(t45 + 4), 0x1e9290, 0, 0, f0, f1, 0, 0, f2, f3);
        t50 = xr.s3;
        *G<u32>(fr + 0x64) = t47;
        t51 = (u32)sub_2E9750(fr + 8, fr + 0x58);
        *G<u32>(r5 + 0x3c) = *G<u32>(fr + 8);
        *G<u32>(r5 + 0x40) = *G<u32>(fr + 0xc);
        *G<u32>(r5 + 0x44) = *G<u32>(fr + 0x10);
        t56 = *G<u32>(r5 + 0x10);
        *G<u32>(fr + 0x58) = r8;
        *G<u32>(fr + 0x60) = t56;
        *G<u32>(fr + 0x64) = r11;
        t58 = (u32)sub_2E9824(*G<u32>(t56 + 4), 0x1e9298, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t50);
        t61 = xr.s3;
        *G<u32>(fr + 0x64) = t58;
        t62 = (u32)sub_2E9750(fr + 8, fr + 0x58);
        *G<u32>(r5 + 0x48) = *G<u32>(fr + 8);
        *G<u32>(r5 + 0x4c) = *G<u32>(fr + 0xc);
        *G<u32>(r5 + 0x50) = *G<u32>(fr + 0x10);
        *G<float>(r5 + 0x40) = *G<float>(r5 + 0x40) + 15.0f;
        t68 = *G<float>(r5 + 0x4c);
        *G<float>(r5 + 0x4c) = t68 + 15.0f;
        t70 = (u32)sub_2E8178(*G<u32>(fr + 0x14), 0x1e92a4, 0x1e927c, 0, t68 + 15.0f, t68, 0, 0, 0.0f, t61);
        *G<u32>(r5 + 0x34) = t70;
        *G<u8>(r5 + 0x5c) = r11;
        t72 = (u32)sub_320C24(0x58, 0, 0, 0);
        t73 = xr.r1;
        r0 = t72;
        r2 = 0;
        r4 = r5 + 0x48;
        r7 = fr + 0x58;
        r1 = t73;
        r3 = 0;
        r14 = 0;
        if (t72 != 0) {
            t74 = *G<u32>(fr + 0x14);
            *G<u32>(r0) = r8;
            *G<u32>(r0 + 0xc) = r11;
            *G<u32>(r0 + 0x14) = r9;
            *G<u32>(r0 + 0x18) = r11;
            *G<u32>(r0 + 8) = t74;
            t76 = (u32)sub_2E9824(*G<u32>(t74 + 4), 0x1e92b4, 0, 0, f0, f1, 0, 0, f2, f3);
            t79 = xr.s3;
            *G<u32>(r0 + 0xc) = t76;
            *G<u8>(t76 + 0xb7) = *G<u8>(t76 + 0xb7) & 0xfe;
            t82 = *G<u32>(*G<u32>(r0 + 8) + 4);
            *G<u8>(t82 + 0x1cf) = *G<u8>(t82 + 0x1cf) | 4;
            *G<u8>(r0 + 0x38) = r11;
            t84 = (u32)sub_2E9750(fr + 0x14, r0);
            *G<u32>(r0 + 0x40) = *G<u32>(fr + 0x14);
            *G<u32>(r0 + 0x44) = *G<u32>(fr + 0x18);
            *G<u32>(r0 + 0x48) = *G<u32>(fr + 0x1c);
            *G<float>(fr + 0x68) = 10.0f;
            *G<float>(fr + 0x6c) = f16;
            *G<float>(fr + 0x70) = f16;
            t89 = (u32)sub_31B9F4(r0 + 0x40, fr + 0x68, fr + 0x14);
            *G<u32>(r0 + 0x4c) = *G<u32>(fr + 0x14);
            t91 = *G<u32>(fr + 0x18);
            *G<u32>(r0 + 0x50) = t91;
            r1 = fr + 0x68;
            r4 = r0;
            r2 = fr + 0x14;
            r3 = 0;
            r14 = 0;
            f3 = t79;
            r7 = r0 + 0x40;
            r10 = r0 + 0x4c;
            r0 = t91;
            goto L_1e92c4;
        L_1e92c4:
            *G<u32>(r10 + 8) = *G<u32>(fr + 0x1c);
            r0 = r4;
        }
        *G<u32>(r5 + 0x38) = r0;
    }
    *G<u32>(r6 + 0x360) = r5;
    if (r5 != 0) {
        t93 = *G<u32>(r6 + 0x318);
        if (t93 == 0) { *G<u32>(r5 + 4) = r11; }
        r0 = t93;
        if (t93 != 0) {
            if (r0 == r5) goto L_1e9330;
            t94 = *G<u32>(r0 + 4);
            r1 = t94;
            if (t94 != 0) {
            L_1e9304:
                if (r1 == r5) goto L_1e9330;
                t95 = *G<u32>(r1 + 4);
                r0 = r1;
                r1 = t95;
                if (t95 != 0) goto L_1e9304;
            }
            *G<u32>(r5 + 4) = r11;
            if (r0 != 0) { *G<u32>(r0 + 4) = r5; }
            if (r0 != 0) goto L_1e9330;
        }
        *G<u32>(r6 + 0x318) = r5;
    }
L_1e9330:
    t97 = (u32)sub_320C24(0x48, 0, 0, r3);
    t98 = xr.r1;
    r1 = t98;
    r0 = t97;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 1.0f;
    if (t97 != 0) {
        t100 = *G<u8>(r0 + 8);
        t101 = *G<u32>(r6 + 0x35c);
        *G<u8>(r0 + 8) = t100 & 0xfffffffc;
        *G<u32>(r0) = 0x4c83b0;
        *G<u32>(r0 + 0xc) = t101;
        *G<u32>(r0 + 0x14) = r9;
        *G<u32>(r0 + 0x18) = r11;
        *G<u32>(r0 + 0x38) = 0xffffffff;
        *G<u32>(r0 + 0x3c) = 0xffffffff;
        *G<float>(r0 + 0x40) = f16;
        *G<u8>(r0 + 0x44) = r11;
        *G<u8>(r0 + 8) = *G<u8>(r0 + 8) | 1;
        *G<float>(r0 + 0x10) = f16;
        *G<float>(fr + 0x28) = f17;
        *G<float>(fr + 0x2c) = f16;
        t103 = *G<u32>(r0 + 0xc);
        *G<u32>(fr + 0x10) = r8;
        *G<u32>(fr + 0x18) = t103;
        *G<u32>(fr + 0x1c) = r11;
        t105 = (u32)sub_2E9824(*G<u32>(t103 + 4), 0x49bd00, 0, 0, f0, f1, 0, 0, f2, f3);
        t107 = xr.s2;
        t108 = xr.s3;
        *G<u32>(fr + 0x1c) = t105;
        t109 = (u32)sub_2D4CC4(fr + 0x10, fr + 0x28);
        r2 = 0;
        r1 = 0;
        r4 = r0;
        r7 = fr + 0x28;
        r5 = fr + 0x10;
        r3 = 0;
        r14 = 0;
        f2 = t107;
        f3 = t108;
    }
    *G<u32>(r6 + 0x364) = r0;
    if (r0 != 0) {
        t110 = *G<u32>(r6 + 0x318);
        if (t110 == 0) { *G<u32>(r0 + 4) = r11; }
        r1 = t110;
        if (t110 != 0) {
            if (r1 == r0) goto L_1e9434;
            t111 = *G<u32>(r1 + 4);
            r2 = t111;
            if (t111 != 0) {
            L_1e9408:
                if (r2 == r0) goto L_1e9434;
                t112 = *G<u32>(r2 + 4);
                r1 = r2;
                r2 = t112;
                if (t112 != 0) goto L_1e9408;
            }
            *G<u32>(r0 + 4) = r11;
            if (r1 != 0) { *G<u32>(r1 + 4) = r0; }
            if (r1 != 0) goto L_1e9434;
        }
        *G<u32>(r6 + 0x318) = r0;
    }
L_1e9434:
    t113 = *G<u32>(r6 + 0x35c);
    *G<u32>(fr + 8) = r8;
    *G<u32>(fr + 0x10) = t113;
    *G<u32>(fr + 0x14) = r11;
    t115 = (u32)sub_2E9824(*G<u32>(t113 + 4), 0x49bd0d, 0, 0, f0, f1, 0, 0, f2, f3);
    t117 = xr.s2;
    t118 = xr.s3;
    *G<u32>(fr + 0x14) = t115;
    *G<float>(fr + 0x18) = f17;
    *G<float>(fr + 0x1c) = f16;
    t119 = (u32)sub_2D4CC4(fr + 8, fr + 0x18);
    t120 = *G<u32>(r6 + 0x35c);
    t121 = *G<u32>(t120 + 8);
    r0 = t121;
    r2 = 0;
    r1 = t120;
    r3 = 0;
    r14 = 0;
    f2 = t117;
    f3 = t118;
    if (t121 != 0) {
        t122 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t122 | 1;
        r2 = t122 | 1;
    }
    t123 = *G<u32>(r1 + 0xc);
    r0 = t123;
    if (t123 != 0) {
        t124 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t124 | 1;
        r1 = t124 | 1;
    }
    t126 = (u32)sub_320C24(0x54, 0, 0, r3);
    t127 = xr.r1;
    r1 = t127;
    r0 = t126;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0x49bd30;
    f17 = -250.0f;
    if (t126 != 0) {
        t128 = *G<u32>(r6 + 0x35c);
        *G<float>(r0 + 4) = 0.5f;
        *G<u8>(r0 + 8) = 2;
        *G<u32>(r0 + 0x10) = r9;
        *G<u32>(r0 + 0x14) = r11;
        *G<u32>(r0 + 0x34) = t128;
        *G<u32>(r0) = r10;
        *G<u8>(r0 + 0x50) = 1;
        *G<u32>(fr + 0x28) = r8;
        *G<u32>(fr + 0x30) = t128;
        *G<u32>(fr + 0x34) = r11;
        t130 = (u32)sub_2E9824(*G<u32>(t128 + 4), 0x49bd1c, 0, 0, 0.5f, f1, 0, 0, f2, f3);
        t133 = xr.s3;
        *G<u32>(fr + 0x34) = t130;
        t134 = (u32)sub_2E9750(fr + 8, fr + 0x28);
        *G<u32>(r0 + 0x44) = *G<u32>(fr + 8);
        *G<u32>(r0 + 0x48) = *G<u32>(fr + 0xc);
        *G<u32>(r0 + 0x4c) = *G<u32>(fr + 0x10);
        *G<float>(fr + 0x58) = f17;
        *G<float>(fr + 0x5c) = f16;
        *G<float>(fr + 0x60) = f16;
        t139 = (u32)sub_31B9F4(r0 + 0x44, fr + 0x58, fr + 8);
        *G<u32>(r0 + 0x38) = *G<u32>(fr + 8);
        *G<u32>(r0 + 0x3c) = *G<u32>(fr + 0xc);
        *G<u32>(r0 + 0x40) = *G<u32>(fr + 0x10);
        r3 = 0;
        r2 = fr + 8;
        r4 = r0;
        r1 = fr + 0x58;
        r5 = r0 + 0x44;
        r7 = r0 + 0x38;
        r14 = 0;
        f3 = t133;
    }
    t143 = (u32)sub_2E8678(r6, r0, 1, r3, f0, f1, 0, 0, f2, f3);
    t145 = (u32)sub_320C24(0x54, 0, 0, 0);
    t146 = xr.r1;
    r1 = t146;
    r2 = 0;
    r0 = t145;
    r3 = 0;
    r14 = 0;
    r4 = t145;
    if (t145 != 0) {
        t147 = *G<u32>(r6 + 0x35c);
        *G<float>(r4 + 4) = 0.4000000059604645f;
        *G<u8>(r4 + 8) = 1;
        *G<u32>(r4 + 0x10) = r9;
        *G<u32>(r4 + 0x14) = r11;
        *G<u32>(r4 + 0x34) = t147;
        *G<u32>(r4) = r10;
        *G<u8>(r4 + 0x50) = r11;
        t148 = *G<u32>(r4 + 0x34);
        *G<u32>(fr + 0x28) = r8;
        *G<u32>(fr + 0x30) = t148;
        *G<u32>(fr + 0x34) = r11;
        t150 = (u32)sub_2E9824(*G<u32>(t148 + 4), 0x49bd1c, 0, 0, 0.4000000059604645f, f1, 0, 0, f2, f3);
        t153 = xr.s3;
        *G<u32>(fr + 0x34) = t150;
        t154 = (u32)sub_2E9750(fr + 4, fr + 0x28);
        *G<u32>(r4 + 0x44) = *G<u32>(fr + 4);
        *G<u32>(r4 + 0x48) = *G<u32>(fr + 8);
        *G<u32>(r4 + 0x4c) = *G<u32>(fr + 0xc);
        *G<float>(fr + 0x54) = f17;
        *G<float>(fr + 0x58) = f16;
        *G<float>(fr + 0x5c) = f16;
        t159 = (u32)sub_31B9F4(r4 + 0x44, fr + 0x54, fr + 4);
        *G<u32>(r4 + 0x38) = *G<u32>(fr + 4);
        *G<u32>(r4 + 0x3c) = *G<u32>(fr + 8);
        t162 = *G<u32>(fr + 0xc);
        *G<u32>(r4 + 0x40) = t162;
        r1 = fr + 0x54;
        r0 = t162;
        r2 = fr + 4;
        r7 = r4 + 0x44;
        r9 = fr + 0x28;
        r3 = 0;
        r14 = 0;
        f3 = t153;
        r5 = r4 + 0x38;
    }
    *G<u32>(r6 + 0x320) = r4;
    return r0;
}

// 0x1e9678: machine-generated draft
// not decompiled yet: sub_2C6A2C, sub_2F1610
GFUNC(0x1e9678, u32, sub_1E9678, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{};
    float t5{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0 + 0x36c);
    t2 = *G<u32>(0x530640);
    *G<u32>(fr + 0) = 0;
    t3 = (u32)sub_2F1610(t2, 0x7e, t1, fr + 0);
    t5 = *G<float>(fr + 0);
    r4 = 0;
    r2 = 0x430c0000;
    r0 = (((s32)f2u((float)(s32)f2u(t5)) >= (s32)0x430c0000) ? 0x2a28 : 0x2a25);
    r1 = f2u((float)(s32)f2u(t5));
    r3 = 0;
    r14 = 0;
    f0 = (float)(s32)f2u(t5);
    if ((s32)f2u((float)(s32)f2u(t5)) < (s32)0x430c0000) {
        r2 = 0x42c80000;
        r1 = f2u(f0);
        r0 = (((s32)f2u(f0) >= (s32)0x42c80000) ? 0x2a27 : r0);
        if ((s32)f2u(f0) < (s32)0x42c80000) {
            r2 = 0x42480000;
            r1 = f2u(f0);
            r0 = (((s32)f2u(f0) >= (s32)0x42480000) ? 0x2a26 : r0);
        }
    }
    *G<u32>(fr + 0) = r4;
    t6 = (u32)sub_2C6A2C(r0, 0, 2, 0, f0, f1, *G<u32>(fr + 0));
    return t6;
}

// 0x1e9714: machine-generated draft
GFUNC(0x1e9714, u32, sub_1E9714, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x360);
    r3 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x318);
        r1 = t2;
        r2 = 0;
        if (t2 != 0) {
        L_1e9730:
            if (r1 != r3) {
                t3 = *G<u32>(r1 + 4);
                r2 = r1;
                r1 = t3;
                if (t3 != 0) goto L_1e9730;
            } else {
                if (r1 != 0) {
                    t4 = *G<u32>(r1 + 4);
                    if (r2 == 0) { *G<u32>(r0 + 0x318) = t4; }
                    if (r2 != 0) { *G<u32>(r2 + 4) = t4; }
                    *G<u32>(r1 + 4) = 0;
                    r3 = t4;
                    r2 = 0;
                }
            }
            t5 = *G<u32>(r0 + 0x360);
            r1 = t5;
            if (t5 == 0) goto L_1e9788;
        }
        return vcallx(*G<u32>(r0 + 0x360), 1, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
L_1e9788:
    return r0;
}

// 0x1e978c: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_317FC8
GFUNC(0x1e978c, u32, sub_1E978C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t11{}, t13{}, t14{}, t16{}, t19{}, t2{}, t21{}, t5{}, t6{};
    float t10{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0x368) + 0x14);
    t5 = vcallx(t2, 4, *G<u32>(*G<u32>(t2) + 0x10), r2, r3, f0);
    t10 = xr.s3;
    t9 = xr.s2;
    t8 = xr.s1;
    t7 = xr.s0;
    t6 = *G<u32>(r0 + 0x368);
    t11 = (u32)sub_317FC8(t6 + 0x18, 0, 0, 0, t7, t8, 0, 0, t9, t10);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t13 = (u32)sub_2D97B8(t6 + 0x18, *G<u32>(t6 + 0x14), 0x2a1b, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t14 = *G<u8>(t6 + 0x11c);
    r4 = r0;
    r7 = 0x2a1b;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t6;
    r6 = 0;
    r0 = t14;
    if (t14 != 0) {
        t16 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r6;
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(*G<u32>(r4 + 0x368) + 0x44) = 3;
    t19 = (u32)sub_2D95BC(*G<u32>(r4 + 0x368), 0x13);
    t21 = (u32)sub_2D9480(*G<u32>(r4 + 0x368), 1);
    return sub_2D8698(*G<u32>(r4 + 0x368), 1);
}

// 0x1e9838: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_317FC8
GFUNC(0x1e9838, u32, sub_1E9838, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t11{}, t13{}, t14{}, t16{}, t19{}, t2{}, t21{}, t5{}, t6{};
    float t10{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0x368) + 0x14);
    t5 = vcallx(t2, 4, *G<u32>(*G<u32>(t2) + 0x10), r2, r3, f0);
    t10 = xr.s3;
    t9 = xr.s2;
    t8 = xr.s1;
    t7 = xr.s0;
    t6 = *G<u32>(r0 + 0x368);
    t11 = (u32)sub_317FC8(t6 + 0x18, 0, 0, 0, t7, t8, 0, 0, t9, t10);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t13 = (u32)sub_2D97B8(t6 + 0x18, *G<u32>(t6 + 0x14), 0x2a1c, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t14 = *G<u8>(t6 + 0x11c);
    r4 = r0;
    r7 = 0x2a1c;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t6;
    r6 = 0;
    r0 = t14;
    if (t14 != 0) {
        t16 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = r6;
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(*G<u32>(r4 + 0x368) + 0x44) = 3;
    t19 = (u32)sub_2D95BC(*G<u32>(r4 + 0x368), 0x13);
    t21 = (u32)sub_2D9480(*G<u32>(r4 + 0x368), 1);
    return sub_2D8698(*G<u32>(r4 + 0x368), 1);
}

// 0x1e98e4: machine-generated draft
GFUNC(0x1e98e4, u32, sub_1E98E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t6{};
    t2 = *G<u32>(*G<u32>(r0 + 0x360) + 0x38);
    t3 = *G<u32>(t2 + 0xc);
    *G<u8>(t3 + 0xb7) = *G<u8>(t3 + 0xb7) & 0xfe;
    t6 = *G<u32>(*G<u32>(t2 + 8) + 4);
    *G<u8>(t6 + 0x1cf) = *G<u8>(t6 + 0x1cf) | 4;
    *G<u8>(t2 + 0x38) = 0;
    return t6;
}

// 0x1e991c: machine-generated draft
GFUNC(0x1e991c, u32, sub_1E991C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t7{}, t8{};
    t2 = *G<u32>(*G<u32>(r0 + 0x360) + 0x38);
    t3 = *G<u8>(t2 + 0x38);
    r0 = t3;
    r1 = t2;
    if (t3 == 0) {
        t4 = *G<u32>(r1 + 0xc);
        *G<u8>(t4 + 0xb7) = (*G<u8>(t4 + 0xb7) & 0xfe) | 1;
        t7 = *G<u32>(*G<u32>(r1 + 8) + 4);
        t8 = *G<u8>(t7 + 0x1cf);
        *G<u8>(t7 + 0x1cf) = t8 | 4;
        *G<u8>(r1 + 0x38) = 1;
        r0 = t7;
        r3 = 1;
        r2 = t8 | 4;
    }
    return r0;
}

// 0x1e9964: machine-generated draft
GFUNC(0x1e9964, u32, sub_1E9964, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u32>(*G<u32>(r0 + 0x360) + 0x38);
    *G<u8>(t2 + 0x38) = 1;
    return t2;
}

// 0x1e9978: machine-generated draft
// not decompiled yet: sub_132A44, sub_2C6A2C, sub_2D4CC4, sub_2D7314, sub_2E9824, sub_2F1610, sub_2F4328, sub_2F97E8, sub_2FDFAC, sub_2FF48C, sub_303084, sub_303094, sub_303E90, sub_30949C, sub_309588, sub_3095D4, sub_30985C, sub_30A1DC, sub_317A5C, sub_31B9F4, sub_31E708, sub_320DD4
GFUNC(0x1e9978, u32, sub_1E9978, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t100{}, t103{}, t106{}, t108{}, t109{}, t111{}, t115{}, t117{}, t119{}, t120{}, t122{}, t126{}, t128{}, t130{}, t131{}, t132{}, t133{}, t134{}, t136{}, t138{}, t139{}, t14{}, t141{}, t143{}, t144{}, t146{}, t15{}, t150{}, t151{}, t152{}, t156{}, t158{}, t159{}, t160{}, t164{}, t166{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t175{}, t177{}, t182{}, t183{}, t186{}, t19{}, t190{}, t193{}, t196{}, t197{}, t198{}, t2{}, t201{}, t202{}, t203{}, t204{}, t205{}, t208{}, t22{}, t24{}, t25{}, t26{}, t3{}, t30{}, t31{}, t33{}, t36{}, t37{}, t38{}, t39{}, t41{}, t44{}, t46{}, t47{}, t48{}, t50{}, t51{}, t52{}, t53{}, t55{}, t57{}, t59{}, t61{}, t66{}, t68{}, t7{}, t72{}, t75{}, t77{}, t78{}, t79{}, t81{}, t84{}, t86{}, t87{}, t88{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t96{}, t97{};
    u64 t49{}, t54{}, t56{};
    float t105{}, t11{}, t113{}, t114{}, t12{}, t148{}, t149{}, t153{}, t154{}, t155{}, t157{}, t16{}, t161{}, t162{}, t163{}, t179{}, t18{}, t180{}, t188{}, t20{}, t207{}, t21{}, t23{}, t27{}, t28{}, t29{}, t5{}, t6{}, t63{}, t64{};
    bool cnd_1ea1d0{};
    const Frame fr(200);   // 200 bytes of locals
    *G<u32>(fr + 152) = r0;
    *G<u32>(fr + 156) = r1;
    *G<u32>(fr + 160) = r2;
    *G<u32>(fr + 0x14) = 0x4c92d8;
    *G<u32>(fr + 0x18) = 0;
    t1 = *G<u32>(r0 + 0x36c);
    t2 = *G<u32>(0x530640);
    *G<u32>(fr + 0) = 0;
    t3 = (u32)sub_2F1610(t2, 0x7e, t1, fr + 0);
    t5 = *G<float>(fr + 0);
    t6 = (((s32)f2u(((float)(s32)f2u(t5) + (float)(s32)r1)) > (s32)0x43160000) ? 150.0f : ((float)(s32)f2u(t5) + (float)(s32)r1));
    if (((t6 - (float)(s32)f2u(t5)) / 60.0f) == 0.0f) { *G<float>(fr + 0x10) = t6; }
    r4 = r0;
    r5 = r1;
    r11 = 0;
    r10 = 0x530640;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    f1 = (float)(s32)f2u(t5);
    f0 = (t6 - (float)(s32)f2u(t5)) / 60.0f;
    f22 = 150.0f;
    f20 = 0.0f;
    r9 = 1;
    f2 = 60.0f;
    f17 = t6;
    f3 = t6 - (float)(s32)f2u(t5);
    r0 = 0;
    r1 = fr + 0x10;
    if (((t6 - (float)(s32)f2u(t5)) / 60.0f) != 0.0f) {
        *G<u32>(fr + 0x18) = r9;
        *G<float>(fr + 0x1c) = f1;
        *G<float>(fr + 0x20) = f17;
        *G<float>(fr + 0x28) = f0;
        *G<float>(fr + 0x2c) = f20;
        *G<float>(fr + 0x30) = f20;
        *G<u8>(fr + 0x34) = r0;
        *G<u32>(fr + 0x24) = r1;
        *G<u8>(fr + 0x35) = r2;
        f2 = f20;
        f0 = f20;
    }
    t7 = *G<u32>(r4 + 0x35c);
    t9 = (u32)sub_2E9824(*G<u32>(t7 + 4), 0x49bd00, 0, 0, f0, f1, 0, 0, f2, f3);
    t11 = xr.s2;
    t12 = xr.s3;
    t14 = (u32)sub_132A44(*G<u32>(0x540d80), 0x9c, 0, 0, 1.0f, 0.0f, 0, 0, t11, t12);
    t15 = xr.r1;
    t16 = xr.s1;
    r6 = t7;
    r1 = t15;
    r7 = 0x4c7618;
    r0 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t16;
    r8 = t9;
    f21 = 1.0f;
L_1e9a70:
    t17 = *G<u32>(fr + 0x18);
    r0 = t17;
    if (t17 != 0) {
        t18 = *G<float>(fr + 0x2c);
        t19 = *G<u32>(0x5408d4);
        t20 = *G<float>(t19);
        *G<float>(fr + 0x2c) = t18 + t20;
        r0 = t19;
        f1 = t18 + t20;
        f0 = ((f20 > (t18 + t20)) ? f20 : t20);
        if (!(f20 > (t18 + t20))) {
            t21 = *G<float>(fr + 0x28);
            f2 = t21;
            f0 = f1 / t21;
            r0 = f2u((f1 / t21));
            if ((s32)f2u((f1 / t21)) >= (s32)0x3f800000) {
                t22 = *G<u8>(fr + 0x35);
                r0 = t22;
                if (t22 == 0) goto L_1e9b10;
                t23 = *G<float>(fr + 0x30);
                *G<float>(fr + 0x2c) = f1 - (f2 - t23);
                f3 = t23;
                f0 = f0 - f21;
                f1 = f1 - (f2 - t23);
                f2 = f2 - t23;
            }
        }
        t24 = *G<u8>(fr + 0x34);
        r0 = t24;
        switch (t24) {
            case 0: goto L_1e9c34;
            case 1: goto L_1e9b28;
            case 2: goto L_1e9b38;
            case 3: goto L_1e9b60;
            case 4: goto L_1e9b30;
            case 5: goto L_1e9b4c;
            case 6: goto L_1e9ba4;
            case 7: goto L_1e9bf4;
            case 8: goto L_1e9bfc;
            case 9: goto L_1e9c18;
        }
        goto L_1e9c54;
    L_1e9b10:
        t25 = *G<u32>(fr + 0x20);
        t26 = *G<u32>(fr + 0x24);
        *G<u32>(t26) = t25;
        *G<u32>(fr + 0x18) = 0;
        r3 = fr + 0x20;
        r0 = 0;
        r1 = t25;
        r2 = t26;
        goto L_1e9c54;
    L_1e9b28:
        f0 = f0 * f0;
        goto L_1e9c34;
    L_1e9b30:
        f1 = f0 * f0;
        goto L_1e9bc4;
    L_1e9b38:
        f1 = f0 - f21;
        f0 = f21 - (f0 - f21) * (f0 - f21);
        goto L_1e9c34;
    L_1e9b4c:
        f1 = f0 - f21;
        f2 = (f0 - f21) * (f0 - f21);
        f0 = f21 + ((f0 - f21) * (f0 - f21)) * (f0 - f21);
        goto L_1e9c34;
    L_1e9b60:
        r0 = f2u(f0);
        if ((s32)f2u(f0) < (s32)0x3f000000) {
            f2 = 2.0f;
            f1 = (f0 * 2.0f) * 0.5f;
            f0 = f0 * 2.0f;
            goto L_1e9bc4;
        }
        f3 = f21 - ((f0 - f21) * 2.0f) * ((f0 - f21) * 2.0f);
        f1 = (f0 - f21) * 2.0f;
        f2 = 0.5f;
        f0 = 0.5f + (f21 - ((f0 - f21) * 2.0f) * ((f0 - f21) * 2.0f)) * 0.5f;
        goto L_1e9c34;
    L_1e9ba4:
        r0 = f2u(f0);
        if ((s32)f2u(f0) >= (s32)0x3f000000) goto L_1e9bcc;
        f2 = 2.0f;
        f1 = (f0 * 2.0f) * 0.5f;
        f0 = f0 * 2.0f;
    L_1e9bc0:
        f1 = f1 * f0;
    L_1e9bc4:
        f0 = f1 * f0;
        goto L_1e9c34;
    L_1e9bcc:
        t27 = f21 + (((f0 - f21) * 2.0f) * ((f0 - f21) * 2.0f)) * ((f0 - f21) * 2.0f);
        f2 = t27;
        f1 = (f0 - f21) * 2.0f;
        f3 = 0.5f;
        f0 = 0.5f + t27 * 0.5f;
        goto L_1e9c34;
    L_1e9bf4:
        f1 = f0 * f0;
        goto L_1e9bc0;
    L_1e9bfc:
        f2 = f21;
        f1 = f0 - f21;
        f3 = ((f0 - f21) * (f0 - f21)) * (f0 - f21);
        f0 = f21 - (((f0 - f21) * (f0 - f21)) * (f0 - f21)) * (f0 - f21);
        goto L_1e9c34;
    L_1e9c18:
        f2 = (f0 - 0.3333333432674408f) * 3.0f;
        f1 = f0 - 0.3333333432674408f;
        f3 = 3.0f;
        f0 = ((f0 - 0.3333333432674408f) * 3.0f) * (f0 - 0.3333333432674408f) - 0.3333333432674408f;
    L_1e9c34:
        t28 = *G<float>(fr + 0x1c);
        t29 = *G<float>(fr + 0x20);
        t30 = *G<u32>(fr + 0x24);
        *G<float>(t30) = t28 + ((t29 - t28) * f0);
        *G<u32>(fr + 0x18) = r9;
        r0 = t30;
        f1 = t28;
        f2 = t29 - t28;
        f0 = t28 + ((t29 - t28) * f0);
    L_1e9c54:
        t31 = *G<u32>(fr + 0x10);
        *G<float>(r8 + 0x40) = f21;
        *G<u32>(r8 + 0x44) = t31;
        *G<u8>(r8 + 0xb7) = *G<u8>(r8 + 0xb7) & 0xcf;
        t33 = *G<u32>(r6 + 4);
        *G<u8>(t33 + 0x1cf) = *G<u8>(t33 + 0x1cf) | 4;
        t36 = (u32)sub_320DD4(*G<u32>(0x5408e8));
        r0 = t36;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1e9a70;
    }
    t37 = *G<u32>(r4 + 0x36c);
    t38 = *G<u32>(0x530640);
    *G<float>(fr + 0) = u2f(ftos(f17));
    t39 = (u32)sub_2FF48C(t38, 0x7e, t37, fr + 0);
    t41 = *G<u32>(r4 + 0x360);
    t44 = (u32)sub_31E708(*G<u32>((t41 + (*G<u32>(t41 + 0x54) << 2)) + 0x24), 0, 0, 0, f20);
    *G<u8>(*G<u32>(t41 + 0x54) + (t41 + 0x58)) = 1;
    t46 = (u32)sub_30A1DC();
    t47 = *G<u32>(t46);
    t48 = *G<u32>(t46 + 4);
    t49 = (u64)t47 * (u64)0x6c078965;
    t50 = (((t47 * 0x5d588b65) + ((t48 * 0x6c078965) + (u32)(t49 >> 32))) + 0) + ((((u32)t49 + 0x269ec3) < (u32)t49) ? 1 : 0);
    *G<u32>(t46) = (u32)t49 + 0x269ec3;
    *G<u32>(t46 + 4) = t50;
    t51 = (u32)sub_30A1DC();
    t52 = *G<u32>(t51);
    t53 = *G<u32>(t51 + 4);
    t54 = (u64)t52 * (u64)0x6c078965;
    t55 = (((t52 * 0x5d588b65) + ((t53 * 0x6c078965) + (u32)(t54 >> 32))) + 0) + ((((u32)t54 + 0x269ec3) < (u32)t54) ? 1 : 0);
    *G<u32>(t51) = (u32)t54 + 0x269ec3;
    *G<u32>(t51 + 4) = t55;
    t56 = (((u64)0 << 32) | 0x5b05b05b) + (u64)(t55 >> 0x10) * 0x5b05b05b;
    t57 = (((u32)(t56 >> 32) >> 7) - (((u32)(t56 >> 32) >> 7) << 4)) + ((((u32)(t56 >> 32) >> 7) - (((u32)(t56 >> 32) >> 7) << 4)) << 1);
    t59 = *G<u32>((t41 + (*G<u32>(t41 + 0x54) << 2)) + 0x10);
    *G<u32>(fr + 0x48) = r7;
    *G<u32>(fr + 0x50) = t59;
    *G<u32>(fr + 0x54) = 0;
    t61 = (u32)sub_2E9824(*G<u32>(t59 + 4), 0x1ea0e8, 0, 0, u2f(((t55 >> 0x10) + (t57 << 3))), (float)(t50 >> 0x10), 0, 0, f2, f3);
    t63 = xr.s2;
    t64 = xr.s3;
    *G<u32>(fr + 0x54) = t61;
    t66 = *G<u32>((t41 + (*G<u32>(t41 + 0x54) << 2)) + 0x10);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 8) = t66;
    *G<u32>(fr + 0xc) = 0;
    t68 = (u32)sub_2E9824(*G<u32>(t66 + 4), 0x1ea0f0, 0, 0, 0.0f, 0.0f, 0, 0, t63, t64);
    *G<u32>(fr + 0xc) = t68;
    t72 = *G<u32>(fr + 0x54);
    *G<float>(t72 + 0x34) = f20;
    *G<float>(t72 + 0x38) = f20;
    *G<float>(t72 + 0x3c) = (float)(s32)((t55 >> 0x10) + (t57 << 3));
    *G<u8>(t72 + 0xb7) = *G<u8>(t72 + 0xb7) & 0xcf;
    t75 = *G<u32>(*G<u32>(fr + 0x50) + 4);
    *G<u8>(t75 + 0x1cf) = *G<u8>(t75 + 0x1cf) | 4;
    *G<float>(fr + 0x58) = f21 - ((float)(t50 >> 0x10) * 1.52587890625e-05f) * 0.20000000298023224f;
    *G<float>(fr + 0x5c) = f21 - ((float)(t50 >> 0x10) * 1.52587890625e-05f) * 0.20000000298023224f;
    t77 = (u32)sub_2D4CC4(fr + 0x48, fr + 0x58);
    *G<float>(fr + 0x38) = f20;
    *G<float>(fr + 0x3c) = -f17;
    *G<float>(fr + 0x40) = f20;
    t78 = (u32)sub_31B9F4(t41 + 0x3c, fr + 0x38, fr + 0x60);
    t79 = (u32)sub_317A5C(fr + 0x48, fr + 0x60);
    t81 = *G<u32>(fr + 0xc);
    *G<float>(t81 + 0x34) = f20;
    *G<float>(t81 + 0x38) = f20;
    *G<float>(t81 + 0x3c) = (float)(s32)((t55 >> 0x10) + (t57 << 3));
    *G<u8>(t81 + 0xb7) = *G<u8>(t81 + 0xb7) & 0xcf;
    t84 = *G<u32>(*G<u32>(fr + 8) + 4);
    *G<u8>(t84 + 0x1cf) = *G<u8>(t84 + 0x1cf) | 4;
    *G<float>(fr + 0x70) = f21 - ((float)(t50 >> 0x10) * 1.52587890625e-05f) * 0.20000000298023224f;
    *G<float>(fr + 0x74) = f21 - ((float)(t50 >> 0x10) * 1.52587890625e-05f) * 0.20000000298023224f;
    t86 = (u32)sub_2D4CC4(fr + 0, fr + 0x70);
    *G<float>(fr + 0x60) = f20;
    *G<float>(fr + 0x64) = -f17;
    *G<float>(fr + 0x68) = f20;
    t87 = (u32)sub_31B9F4(t41 + 0x48, fr + 0x60, fr + 0x38);
    t88 = (u32)sub_317A5C(fr + 0, fr + 0x38);
    t90 = *G<u32>(t41 + 0x54);
    *G<u32>(t41 + 0x54) = t90 + 1;
    if ((t90 + 1) == 4) { *G<u32>(t41 + 0x54) = 0; }
    r0 = f2u(f17);
    r2 = 0;
    r3 = fr + 0x64;
    r1 = f2u(f17) - 0x43160000;
    r14 = 0;
    r5 = t41;
    f16 = f21 - ((float)(t50 >> 0x10) * 1.52587890625e-05f) * 0.20000000298023224f;
    r11 = 0x269ec3;
    r9 = 0;
    r10 = (u32)(t54 >> 32);
    f23 = 0.20000000298023224f;
    f18 = (float)(s32)((t55 >> 0x10) + (t57 << 3));
    f19 = -f17;
    if ((f2u(f17) - 0x43000000) == 0x160000) {
        t91 = *G<u32>(0x540a10);
        t92 = (u32)sub_303094(t91, 8);
        r0 = t92;
        r1 = 8;
        r5 = t91;
        r2 = 0;
        r14 = 0;
        if (t92 != 0) {
            t93 = (u32)sub_303084(0, r0, r2, r3, f0, f1, 0, 0, f2, f3);
            t94 = xr.r1;
            r1 = t94;
            r0 = t93;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t96 = *G<u32>(*G<u32>(r4 + 0x360) + 0x38);
        t97 = *G<u32>(t96 + 0xc);
        *G<u8>(t97 + 0xb7) = *G<u8>(t97 + 0xb7) & 0xfe;
        t100 = *G<u32>(*G<u32>(t96 + 8) + 4);
        *G<u8>(t100 + 0x1cf) = *G<u8>(t100 + 0x1cf) | 4;
        *G<u8>(t96 + 0x38) = r9;
        t103 = (u32)sub_132A44(*G<u32>(0x540d80), 0x62, 0, 0, f21, f1, 0, 0, f2, f3);
        t105 = xr.s1;
        t106 = *G<u32>(r4 + 0x360);
        t108 = (u32)sub_31E708(*G<u32>(t106 + 0x34), 0, 0, 0, f20);
        *G<u8>(t106 + 0x5c) = 1;
        *G<float>(fr + 0x50) = f21;
        *G<float>(fr + 0x54) = f20;
        t109 = *G<u32>(r4 + 0x35c);
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 8) = t109;
        *G<u32>(fr + 0xc) = r9;
        t111 = (u32)sub_2E9824(*G<u32>(t109 + 4), 0x49bd00, 0, 0, f20, t105, 0, 0, 0.0f, 0.0f);
        t113 = xr.s2;
        t114 = xr.s3;
        *G<u32>(fr + 0xc) = t111;
        t115 = (u32)sub_2D4CC4(fr + 0, fr + 0x50);
        r0 = t115;
        r10 = 0x5408e8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t113;
        f3 = t114;
        r5 = fr + 0;
        goto L_1e9fe8;
    L_1e9fe0:
        t117 = (u32)sub_320DD4(*G<u32>(r10));
        r0 = t117;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_1e9fe8:
        t119 = *G<u8>(*G<u32>(r4 + 0x360) + 0x5c);
        r0 = t119;
        if (t119 != 0) goto L_1e9fe0;
        *G<float>(fr + 0x50) = f21;
        *G<float>(fr + 0x54) = f22;
        t120 = *G<u32>(r4 + 0x35c);
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 8) = t120;
        *G<u32>(fr + 0xc) = r9;
        t122 = (u32)sub_2E9824(*G<u32>(t120 + 4), 0x49bd00, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0xc) = t122;
        t126 = (u32)sub_2D4CC4(fr + 0, fr + 0x50);
        t128 = (u32)sub_303E90(*G<u32>(0x540a10), 8);
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r9;
        t130 = (u32)sub_30985C(*G<u32>(0x540a10), 8, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t131 = (u32)sub_2D7314(t130, 0, 0, 0, 0.0f, 0.0f);
        *G<u8>(t130 + 0x399) = 2;
        *G<u32>(fr + 8) = r9;
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r9;
        t132 = (u32)sub_3095D4(t130, 0x2a23, r9, r9, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t133 = xr.r1;
        r11 = 0x540948;
        r2 = 0;
        r5 = t130;
        r0 = t132;
        r1 = t133;
        r3 = 0;
        r14 = 0;
    L_1ea094:
        t134 = (u32)sub_309588(r5);
        r0 = t134;
        r14 = 0;
        if (t134 != 0) {
            t136 = *G<u32>(*G<u32>(r11) + 0x18);
            r0 = t136;
            if ((t136 + 1) != 0) goto L_1ea130;
            t138 = (u32)sub_320DD4(*G<u32>(0x5408e8));
            r0 = t138;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_1ea094;
        }
        t139 = (u32)sub_30949C(r5, 1, 0, 0, f0, f1, 0, 0, f2, f3);
        t141 = (u32)sub_2F4328(*G<u32>(0x540a10), 8, 0, 0, 0.0f, 0.0f);
        t143 = (u32)sub_303E90(*G<u32>(0x540a10), 8);
        r1 = 0;
        r0 = t143;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0x540a10;
    L_1ea130:
        *G<float>(fr + 0x48) = f21;
        *G<float>(fr + 0x4c) = f20;
        t144 = *G<u32>(r4 + 0x35c);
        *G<u32>(fr + 0x38) = r7;
        *G<u32>(fr + 0x40) = t144;
        *G<u32>(fr + 0x44) = r9;
        t146 = (u32)sub_2E9824(*G<u32>(t144 + 4), 0x49bd0d, 0, 0, f0, f1, 0, 0, f2, f3);
        t148 = xr.s2;
        t149 = xr.s3;
        *G<u32>(fr + 0x44) = t146;
        t150 = (u32)sub_2D4CC4(fr + 0x38, fr + 0x48);
        *G<u32>(fr + 0x18) = 1;
        *G<float>(fr + 0x1c) = f21;
        *G<float>(fr + 0x20) = f20;
        *G<float>(fr + 0x28) = f23;
        *G<float>(fr + 0x2c) = f20;
        *G<float>(fr + 0x30) = f20;
        *G<u8>(fr + 0x34) = 2;
        *G<u32>(fr + 0x24) = fr + 0x10;
        *G<u8>(fr + 0x35) = 0;
        r0 = fr + 0x10;
        r2 = 0;
        r10 = 1;
        r1 = 2;
        r5 = 0x5408d4;
        r3 = 0;
        r14 = 0;
        f0 = f23;
        f2 = t148;
        f3 = t149;
        f16 = f20;
        r11 = 0x5408e8;
        f17 = 255.0f;
    L_1ea1bc:
        t151 = *G<u32>(r5);
        t152 = *G<u32>(fr + 0x18);
        t153 = *G<float>(t151);
        r1 = t151;
        r0 = t152;
        f0 = t153;
        if (t152 != 0) {
            t154 = *G<float>(fr + 0x2c);
            *G<float>(fr + 0x2c) = t154 + f0;
            cnd_1ea1d0 = f16 > (t154 + f0);
            f1 = t154 + f0;
            f0 = ((f16 > (t154 + f0)) ? f16 : f0);
            if (!(cnd_1ea1d0)) {
                t155 = *G<float>(fr + 0x28);
                f2 = t155;
                f0 = f1 / t155;
                r0 = f2u((f1 / t155));
                if ((s32)f2u((f1 / t155)) >= (s32)0x3f800000) {
                    t156 = *G<u8>(fr + 0x35);
                    r0 = t156;
                    if (t156 == 0) goto L_1ea258;
                    t157 = *G<float>(fr + 0x30);
                    *G<float>(fr + 0x2c) = f1 - (f2 - t157);
                    f3 = t157;
                    f0 = f0 - f21;
                    f1 = f1 - (f2 - t157);
                    f2 = f2 - t157;
                }
            }
            t158 = *G<u8>(fr + 0x34);
            r0 = t158;
            switch (t158) {
                case 0: goto L_1ea36c;
                case 1: goto L_1ea268;
                case 2: goto L_1ea278;
                case 3: goto L_1ea2a0;
                case 4: goto L_1ea270;
                case 5: goto L_1ea28c;
                case 6: goto L_1ea2e4;
                case 7: goto L_1ea334;
                case 8: goto L_1ea33c;
                case 9: goto L_1ea354;
            }
            goto L_1ea38c;
        L_1ea258:
            t159 = *G<u32>(fr + 0x20);
            t160 = *G<u32>(fr + 0x24);
            *G<u32>(t160) = t159;
            *G<u32>(fr + 0x18) = r9;
            r0 = t159;
            r1 = t160;
            goto L_1ea38c;
        L_1ea268:
            f0 = f0 * f0;
            goto L_1ea36c;
        L_1ea270:
            f1 = f0 * f0;
            goto L_1ea304;
        L_1ea278:
            f1 = f21;
            f2 = f0 - f21;
            f0 = f21 - (f0 - f21) * (f0 - f21);
            goto L_1ea36c;
        L_1ea28c:
            f1 = f21;
            f2 = f0 - f21;
            f3 = (f0 - f21) * (f0 - f21);
            f0 = f21;
            goto L_1ea32c;
        L_1ea2a0:
            r0 = f2u(f0);
            if ((s32)f2u(f0) < (s32)0x3f000000) {
                f2 = 2.0f;
                f1 = (f0 * 2.0f) * 0.5f;
                f0 = f0 * 2.0f;
                goto L_1ea304;
            }
            f1 = f21 - ((f0 - f21) * 2.0f) * ((f0 - f21) * 2.0f);
            f3 = 2.0f;
            f2 = 0.5f;
            f0 = 0.5f + (f21 - ((f0 - f21) * 2.0f) * ((f0 - f21) * 2.0f)) * 0.5f;
            goto L_1ea36c;
        L_1ea2e4:
            r0 = f2u(f0);
            if ((s32)f2u(f0) >= (s32)0x3f000000) goto L_1ea30c;
            f2 = 2.0f;
            f1 = (f0 * 2.0f) * 0.5f;
            f0 = f0 * 2.0f;
        L_1ea300:
            f1 = f1 * f0;
        L_1ea304:
            f0 = f1 * f0;
            goto L_1ea36c;
        L_1ea30c:
            t161 = f21 + (((f0 - f21) * 2.0f) * ((f0 - f21) * 2.0f)) * ((f0 - f21) * 2.0f);
            f3 = t161;
            f1 = (f0 - f21) * 2.0f;
            f2 = 0.5f;
            f0 = 0.5f;
        L_1ea32c:
            f0 = f0 + f3 * f2;
            goto L_1ea36c;
        L_1ea334:
            f1 = f0 * f0;
            goto L_1ea300;
        L_1ea33c:
            f1 = f0 - f21;
            f2 = ((f0 - f21) * (f0 - f21)) * (f0 - f21);
            f0 = f21 - (((f0 - f21) * (f0 - f21)) * (f0 - f21)) * (f0 - f21);
            goto L_1ea36c;
        L_1ea354:
            f2 = 0.3333333432674408f;
            f3 = (f0 - 0.3333333432674408f) * 3.0f;
            f1 = f0 - 0.3333333432674408f;
            f0 = ((f0 - 0.3333333432674408f) * 3.0f) * (f0 - 0.3333333432674408f) - 0.3333333432674408f;
        L_1ea36c:
            t162 = *G<float>(fr + 0x20);
            t163 = *G<float>(fr + 0x1c);
            t164 = *G<u32>(fr + 0x24);
            *G<float>(t164) = t163 + ((t162 - t163) * f0);
            *G<u32>(fr + 0x18) = r10;
            f1 = t162 - t163;
            f2 = t163;
            r0 = t164;
            f0 = t163 + ((t162 - t163) * f0);
        }
    L_1ea38c:
        *G<u8>(r8 + 0xb4) = ftou((*G<float>(fr + 0x10) * f17));
        t166 = *G<u32>(r6 + 4);
        *G<u8>(t166 + 0x1cf) = *G<u8>(t166 + 0x1cf) | 4;
        t169 = (u32)sub_320DD4(*G<u32>(r11));
        t170 = *G<u32>(fr + 0x18);
        r0 = t170;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t170 != 0) goto L_1ea1bc;
        t171 = *G<u32>(r4 + 0x36c);
        t172 = *G<u32>(0x530640);
        *G<u32>(fr + 0) = 0;
        t173 = (u32)sub_2FF48C(t172, 0x7e, t171, fr + 0);
        *G<float>(fr + 8) = f21;
        *G<float>(fr + 0xc) = f16;
        *G<u32>(fr + 0) = fr + 8;
        t175 = *G<u32>(r4 + 0x35c);
        *G<u32>(fr + 0x50) = r7;
        *G<u32>(fr + 0x58) = t175;
        *G<u32>(fr + 0x5c) = r9;
        t177 = (u32)sub_2E9824(*G<u32>(t175 + 4), 0x49bd00, 0, 0, f0, f1, 0, 0, f2, f3);
        t179 = xr.s2;
        t180 = xr.s3;
        *G<u32>(fr + 0x5c) = t177;
        t182 = (u32)sub_2D4CC4(fr + 0x50, *G<u32>(fr + 0));
        *G<u8>(r8 + 0xb4) = 0xff;
        t183 = *G<u32>(r6 + 4);
        *G<u8>(t183 + 0x1cf) = *G<u8>(t183 + 0x1cf) | 4;
        t186 = (u32)sub_132A44(*G<u32>(0x540d80), 0x23, 0, 0, f21, 0.0f, 0, 0, t179, t180);
        t188 = xr.s1;
        t190 = (u32)sub_2F97E8(0x2a21, *G<u32>(fr + 0xa0), 0, 0, f23, t188);
        t193 = (u32)sub_2FDFAC(0, *G<u32>(fr + 0xa0), 1, 0);
        t196 = *G<u32>(*G<u32>(r4 + 0x360) + 0x38);
        t197 = *G<u8>(t196 + 0x38);
        r11 = 0x530640;
        r2 = 0;
        r1 = t197;
        r3 = 0;
        r0 = t196;
        r14 = 0;
        r5 = fr + 0x50;
        if (t197 == 0) {
            t198 = *G<u32>(r0 + 0xc);
            *G<u8>(t198 + 0xb7) = (*G<u8>(t198 + 0xb7) & 0xfe) | 1;
            t201 = *G<u32>(*G<u32>(r0 + 8) + 4);
            t202 = *G<u8>(t201 + 0x1cf);
            *G<u8>(t201 + 0x1cf) = t202 | 4;
            *G<u8>(r0 + 0x38) = r10;
            r1 = t201;
            r2 = t202 | 4;
        }
    }
    t203 = *G<u32>(r4 + 0x36c);
    t204 = *G<u32>(0x530640);
    *G<u32>(fr + 0) = r9;
    t205 = (u32)sub_2F1610(t204, 0x7e, t203, fr + 0);
    t207 = *G<float>(fr + 0);
    r0 = (((s32)0x430c0000 <= (s32)f2u((float)(s32)f2u(t207))) ? 0x2a28 : 0x2a25);
    r2 = 0x430c0000;
    r1 = f2u((float)(s32)f2u(t207));
    r3 = 0;
    r14 = 0;
    f0 = (float)(s32)f2u(t207);
    if ((s32)0x430c0000 > (s32)f2u((float)(s32)f2u(t207))) {
        r2 = 0x42c80000;
        r1 = f2u(f0);
        r0 = (((s32)0x42c80000 <= (s32)f2u(f0)) ? 0x2a27 : r0);
        if ((s32)0x42c80000 > (s32)f2u(f0)) {
            r2 = 0x42480000;
            r1 = f2u(f0);
            r0 = (((s32)0x42480000 <= (s32)f2u(f0)) ? 0x2a26 : r0);
        }
    }
    *G<u32>(fr + 0) = r9;
    t208 = (u32)sub_2C6A2C(r0, 0, 2, 0, f0, f1, *G<u32>(fr + 0));
    return t208;
}

// 0x1ea57c: machine-generated draft
// not decompiled yet: sub_2D4CC4, sub_2E9824
GFUNC(0x1ea57c, u32, sub_1EA57C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t7{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x35c);
    *G<u32>(fr + 0) = 0x4c7618;
    *G<u32>(fr + 8) = t1;
    *G<u32>(fr + 0xc) = 0;
    t3 = (u32)sub_2E9824(*G<u32>(t1 + 4), 0x49bd0d, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0xc) = t3;
    *G<float>(fr + 0x10) = 1.0f;
    *G<float>(fr + 0x14) = 0.0f;
    t7 = (u32)sub_2D4CC4(fr + 0, fr + 0x10);
    return t7;
}

// 0x1ea5e0: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x1ea5e0, u32, sub_1EA5E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4c94e8;
    return t1;
}

// 0x1ea5f8: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x1ea5f8, u32, sub_1EA5F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1ea608: machine-generated draft
// not decompiled yet: sub_2C64DC, sub_2C67D0, sub_2C6890, sub_2D8598, sub_2D8BD8, sub_2D9914, sub_2E8678, sub_2E88E0, sub_2E970C, sub_2E9750, sub_2E9824, sub_3175E4, sub_31B9F4, sub_31F1A0, sub_320C24
GFUNC(0x1ea608, u32, sub_1EA608, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t100{}, t102{}, t107{}, t108{}, t109{}, t11{}, t111{}, t115{}, t116{}, t12{}, t120{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t129{}, t130{}, t131{}, t132{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t144{}, t148{}, t149{}, t153{}, t155{}, t159{}, t165{}, t169{}, t175{}, t179{}, t180{}, t183{}, t184{}, t188{}, t19{}, t190{}, t192{}, t194{}, t195{}, t197{}, t2{}, t200{}, t201{}, t202{}, t203{}, t204{}, t205{}, t206{}, t208{}, t209{}, t21{}, t211{}, t213{}, t214{}, t216{}, t217{}, t219{}, t221{}, t223{}, t225{}, t227{}, t23{}, t24{}, t26{}, t27{}, t29{}, t3{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t44{}, t45{}, t47{}, t5{}, t53{}, t57{}, t59{}, t6{}, t60{}, t61{}, t63{}, t67{}, t7{}, t71{}, t72{}, t73{}, t78{}, t8{}, t83{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{};
    float t114{}, t147{}, t158{}, t16{}, t168{}, t17{}, t178{}, t185{}, t186{}, t187{}, t196{}, t31{}, t32{}, t49{}, t50{}, t51{}, t52{}, t56{}, t69{}, t70{}, t74{}, t77{}, t79{}, t80{}, t81{}, t82{};
    bool cnd_1ea718{}, cnd_1eaeb8{}, cnd_1eb090{};
    const Frame fr(232);   // 232 bytes of locals
    *G<u32>(fr + 4) = 0x3a272800;
    *G<u32>(fr + 8) = 0x1ea9bc;
    *G<u32>(fr + 0xc) = 0;
    *G<u16>(fr + 0x10) = 0;
    *G<u8>(fr + 0x12) = 1;
    *G<u8>(fr + 0x14) = 0;
    *G<u8>(fr + 0x13) = 6;
    *G<u8>(fr + 0x15) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 4, 0, 0);
    *G<u32>(r0 + 0x35c) = t1;
    t2 = (u32)sub_2D8BD8(t1, 0);
    *G<u32>(fr + 0xc) = 0x6000;
    *G<u32>(fr + 4) = 0x3a272800;
    *G<u32>(fr + 8) = 0x1ea9c8;
    *G<u16>(fr + 0x10) = 0;
    *G<u8>(fr + 0x12) = 1;
    *G<u8>(fr + 0x13) = 6;
    *G<u8>(fr + 0x14) = 0;
    *G<u8>(fr + 0x15) = 1;
    t3 = (u32)sub_2E88E0(r0, fr + 4, 0, 0);
    *G<u32>(r0 + 0x360) = t3;
    t4 = (u32)sub_2D8BD8(t3, 0);
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 4) = 0x3a272800;
    *G<u32>(fr + 8) = 0x1ea9d8;
    *G<u16>(fr + 0x10) = 0;
    *G<u8>(fr + 0x12) = 0;
    *G<u8>(fr + 0x14) = 0;
    *G<u8>(fr + 0x13) = 6;
    *G<u8>(fr + 0x15) = 1;
    t5 = (u32)sub_2E88E0(r0, fr + 4, 0, 6);
    *G<u32>(r0 + 0x364) = t5;
    t6 = (u32)sub_2D8BD8(t5, 0);
    t7 = *G<u32>(r0 + 0x364);
    t8 = *G<u32>(0x49be24);
    t9 = *G<u32>(0x49be28);
    *G<u32>(fr + 0x30) = t8;
    *G<u32>(fr + 0x34) = t9;
    t10 = *G<u32>(0x49be18);
    t11 = *G<u32>(0x49be1c);
    t12 = *G<u32>(0x49be20);
    *G<u32>(fr + 0x18) = t10;
    *G<u32>(fr + 0x1c) = t11;
    *G<u32>(fr + 0x20) = t12;
    r3 = fr + 0x18;
    r7 = r0 + 0x384;
    r8 = t7;
    r2 = t12;
    r5 = 0;
    r4 = r0;
    r1 = t11;
    r14 = 0;
    r6 = 0x6000;
    r9 = 1;
    r0 = t10;
L_1ea718:
    *G<u32>((r7 + (r5 << 4)) + 8) = r8;
    t14 = (u32)sub_2E9824(*G<u32>(r8 + 4), fr + 0x30, 0, 0, f0, f1, 0, 0, f2, f3);
    t16 = xr.s2;
    t17 = xr.s3;
    *G<u32>((r7 + (r5 << 4)) + 0xc) = t14;
    *G<u8>(fr + 0x35) = *G<u8>(fr + 0x35) + 1;
    *G<u32>(fr + 0) = r9;
    t19 = (u32)sub_2D9914(r8, fr + 0x18, 0x49be2c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, t16, t17);
    *G<u32>((r7 + (r5 << 3)) + 0x30) = t19;
    *G<u8>(fr + 0x1f) = *G<u8>(fr + 0x1f) + 1;
    *G<u32>(fr + 0) = r9;
    t21 = (u32)sub_2D9914(r8, fr + 0x18, 0x49be2c, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>((r7 + (r5 << 3)) + 0x34) = t21;
    *G<u8>(fr + 0x1d) = *G<u8>(fr + 0x1d) + 1;
    t23 = *G<u8>(fr + 0x1f);
    *G<u8>(fr + 0x1f) = t23 - 1;
    cnd_1ea718 = (s32)(r5 + 1) < (s32)3;
    r6 = r7 + (r5 << 3);
    r1 = 0;
    r0 = t23 - 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_1ea718) goto L_1ea718;
    t24 = (u32)sub_2C6890(r7, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 1;
    t26 = (u32)sub_2D9914(*G<u32>(r4 + 0x364), 0x1ea9f4, 0x1ea9d4, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r4 + 0x36c) = t26;
    t27 = *G<u32>(r4 + 0x364);
    t29 = (u32)sub_2E9824(*G<u32>(t27 + 4), 0x1eaa04, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t31 = xr.s2;
    t32 = xr.s3;
    *G<float>(t29 + 0x30) = -0.4350000023841858f;
    *G<u8>(t29 + 0xb7) = *G<u8>(t29 + 0xb7) & 0xcf;
    t34 = *G<u32>(t27 + 4);
    *G<u8>(t34 + 0x1cf) = *G<u8>(t34 + 0x1cf) | 4;
    t36 = (u32)sub_2C67D0(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, t31, t32);
    *G<u32>(fr + 8) = 0x21b08c00;
    *G<u32>(fr + 0xc) = 0x1eaa18;
    *G<u32>(fr + 0x10) = 0;
    *G<u16>(fr + 0x14) = 0;
    *G<u8>(fr + 0x16) = 1;
    *G<u8>(fr + 0x18) = 0;
    *G<u8>(fr + 0x17) = 6;
    *G<u8>(fr + 0x19) = 1;
    t37 = (u32)sub_2E88E0(r4, fr + 8, 0, fr + 0xc);
    *G<u32>(r4 + 0x368) = t37;
    t38 = (u32)sub_2D8BD8(t37, 0);
    t39 = *G<u32>(r4 + 0x368);
    *G<u32>(fr + 0) = 0x1eaa30;
    t40 = (u32)sub_2D8598(r4 + 0x228, r4, t39, 0x1eaa24, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t41 = *G<u32>(r4 + 0x378);
    t44 = vcallx(t41, 2, *G<u32>(*G<u32>(t41) + 8), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    t52 = xr.s3;
    t51 = xr.s2;
    t50 = xr.s1;
    t49 = xr.s0;
    t45 = *G<u32>(r4 + 0x360);
    t47 = *G<u32>(*G<u32>(0x5b1dd0));
    *G<u32>(fr + 0x68) = 0x4c7618;
    *G<u32>(fr + 0x70) = t45;
    *G<u32>(fr + 0x74) = 0;
    t53 = (u32)sub_2E9824(*G<u32>(t45 + 4), t47, 0, 0, t49, t50, 0, 0, t51, t52);
    t56 = xr.s3;
    *G<u32>(fr + 0x74) = t53;
    t57 = (u32)sub_2E9750(fr + 0x90, fr + 0x68);
    t59 = *G<u32>(0x5b1dd0);
    t60 = *G<u32>(r4 + 0x360);
    t61 = *G<u32>(t59 + 4);
    *G<u32>(fr + 0x78) = 0x4c7618;
    *G<u32>(fr + 0x80) = t60;
    *G<u32>(fr + 0x84) = 0;
    t63 = (u32)sub_2E9824(*G<u32>(t60 + 4), t61, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t56);
    *G<u32>(fr + 0x84) = t63;
    t67 = (u32)sub_2E9750(fr + 0x10, fr + 0x78);
    t69 = *G<float>(fr + 0x14);
    t70 = *G<float>(fr + 0x94);
    t71 = (u32)sub_320C24(0x114, 0, 0, 0);
    t72 = xr.r1;
    r0 = t71;
    r1 = t72;
    r2 = 0;
    r3 = ((t71 == 0) ? 0 : t71);
    r14 = 0;
    r8 = t44;
    r5 = fr + 0x78;
    r6 = 0x4c7618;
    f16 = t69 - t70;
    r7 = 0x4c8048;
    r9 = 0x5b1dcc;
    r10 = 0x4c92d8;
    if (t71 != 0) {
        t73 = *G<u8>(r3 + 8);
        t74 = *G<float>(r4 + 0x378);
        *G<u8>(r3 + 8) = t73 & 0xfffffffc;
        *G<u32>(r3) = 0x4c805c;
        *G<u8>(r3 + 0x14) = *G<u8>(r3 + 0x14) & 0xfffffffc;
        *G<u32>(r3 + 0xc) = 0x4c7b24;
        *G<u32>(r3 + 0x18) = 0;
        *G<u8>(r3 + 0x24) = *G<u8>(r3 + 0x24) & 0xfffffffc;
        *G<u32>(r3 + 0x1c) = 0x4c8024;
        *G<u32>(r3 + 0x28) = r6;
        *G<u32>(r3 + 0x30) = 0;
        *G<u32>(r3 + 0x34) = 0;
        *G<u32>(r3 + 0x38) = r6;
        *G<u32>(r3 + 0x40) = 0;
        *G<u32>(r3 + 0x44) = 0;
        *G<u32>(r3 + 0x88) = r10;
        *G<u32>(r3 + 0x8c) = 0;
        *G<u32>(r3 + 0xb0) = 0;
        *G<u32>(r3 + 0xac) = 0;
        *G<u32>(r3 + 0xb8) = 0;
        *G<u16>(r3 + 0xd2) = 0;
        *G<u16>(r3 + 0xd4) = 0;
        *G<u32>(r3 + 0xe0) = 0;
        *G<u32>(r3 + 0xe4) = 0;
        r0 = r3 + 0xc;
        f0 = t74;
        r2 = r3;
        r12 = 0;
        r1 = r3 + 0x88;
        r5 = 0x4c8024;
        goto L_1eaa54;
    L_1eaa54:
        *G<u32>(r2 + 0xf8) = r12;
        *G<u32>(r2 + 0x100) = r12;
        *G<u32>(r2 + 0xdc) = r12;
        *G<u32>(r2) = 0x4caac0;
        *G<u32>(r2 + 0xd8) = r12;
        *G<u32>(r2 + 0x10c) = r12;
        *G<float>(r2 + 0x110) = f0;
        r0 = 0x4caac0;
    }
    *G<u32>(r4 + 0x37c) = r3;
    t77 = *G<float>(fr + 0x90);
    t78 = *G<u32>(r9);
    t79 = *G<float>(r4 + 0x360);
    *G<float>(fr + 0x10) = t77;
    t80 = *G<float>(fr + 0x94);
    *G<float>(fr + 0x14) = t80;
    t81 = *G<float>(fr + 0x98);
    *G<float>(fr + 0x18) = t81;
    t82 = *G<float>(r9 + 4);
    *G<u32>(fr + 0x1c) = r4;
    *G<float>(fr + 0x20) = t79;
    *G<u16>(fr + 0x28) = r8;
    *G<u16>(fr + 0x2a) = t78;
    *G<u32>(fr + 0x24) = r4 + 0x228;
    *G<float>(fr + 0x2c) = t77;
    *G<float>(fr + 0x30) = t80;
    *G<float>(fr + 0x34) = t81;
    *G<float>(fr + 0x38) = f16;
    *G<u32>(fr + 0x3c) = 0x1eae48;
    *G<u32>(fr + 0x40) = 0x1eae54;
    *G<u32>(fr + 0x44) = 0x1eae60;
    *G<u32>(fr + 0x48) = 0x1eae6c;
    *G<u32>(fr + 0x4c) = 0x1eae78;
    *G<float>(fr + 0x50) = t82;
    *G<u8>(fr + 0x54) = 1;
    *G<u8>(fr + 0x55) = 1;
    t83 = *G<u32>(r4 + 0x37c);
    t86 = vcallx(t83, 3, fr + 0x1c, *G<u32>(*G<u32>(t83) + 0xc), 0x1eae6c, t77, t81, *G<u32>(fr + 0), *G<u32>(fr + 4), t80, t82, *G<u32>(fr + 8), *G<u32>(fr + 12), t79, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t87 = *G<u32>(r4 + 0x37c);
    r11 = fr + 0x3c;
    r14 = 0;
    r0 = t86;
    r1 = t87;
    r2 = 0;
    r3 = 0;
    r5 = 1;
    if (t87 != 0) {
        t88 = *G<u32>(r4 + 0x318);
        if (t88 == 0) { *G<u32>(r1 + 4) = ((t88 == 0) ? 0 : r0); }
        r2 = t88;
        r0 = ((t88 == 0) ? 0 : r0);
        if (t88 != 0) {
            if (r2 == r1) goto L_1eab68;
            t89 = *G<u32>(r2 + 4);
            r0 = t89;
            if (t89 != 0) {
            L_1eab38:
                if (r0 == r1) goto L_1eab68;
                t90 = *G<u32>(r0 + 4);
                r2 = r0;
                r0 = t90;
                if (t90 != 0) goto L_1eab38;
            }
            *G<u32>(r1 + 4) = 0;
            if (r2 != 0) { *G<u32>(r2 + 4) = r1; }
            r0 = 0;
            if (r2 != 0) goto L_1eab68;
        }
        *G<u32>(r4 + 0x318) = r1;
    }
L_1eab68:
    t91 = *G<u32>(r4 + 0x37c);
    *G<u32>(t91 + 0xe4) = 0x1ec2ac;
    *G<u32>(t91 + 0xe8) = r4;
    t92 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t93 = xr.r1;
    r0 = t92;
    r1 = t93;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t92 != 0) {
        t94 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t94;
        if (t94 != 0) {
            t95 = *G<u32>(r4 + 0x224);
            if (t95 == 0) { *G<u32>(r0) = ((t95 == 0) ? 0 : r3); }
            r1 = t95;
            r3 = ((t95 == 0) ? 0 : r3);
            if (t95 != 0) {
                if (r1 == r0) goto L_1eabf4;
                t96 = *G<u32>(r1);
                r2 = t96;
                if (t96 != 0) {
                L_1eabc4:
                    if (r2 == r0) goto L_1eabf4;
                    t97 = *G<u32>(r2);
                    r1 = r2;
                    r2 = t97;
                    if (t97 != 0) goto L_1eabc4;
                }
                *G<u32>(r0) = 0;
                if (r1 != 0) { *G<u32>(r1) = r0; }
                r3 = 0;
                if (r1 != 0) goto L_1eabf4;
            }
            *G<u32>(r4 + 0x224) = r0;
        }
    }
L_1eabf4:
    *G<u32>(r4 + 0x370) = r0;
    *G<u32>(r0 + 0x6c) = *G<u32>(0x5409ec);
    *G<u32>(r0 + 8) = 0x1ec294;
    *G<u32>(r0 + 0xc) = r4;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
    t100 = *G<u32>(r4 + 0x35c);
    *G<u32>(r0 + 0x20) = t100;
    t102 = (u32)sub_2E9824(*G<u32>(t100 + 4), 0x1eae90, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x24) = t102;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
    t107 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t108 = xr.r1;
    r11 = 0x5409ec;
    r2 = 0;
    r5 = r0;
    r1 = t108;
    r3 = 0;
    r14 = 0;
    r9 = r0;
    r0 = t107;
    if (t107 != 0) {
        t109 = *G<u32>(r4 + 0x35c);
        *G<u32>(r0) = 0x4cc7cc;
        *G<u32>(r0 + 8) = r10;
        *G<u32>(r0 + 0xc) = 0;
        *G<u8>(r0 + 0x2c) = 0;
        *G<u32>(r0 + 0x38) = t109;
        *G<u32>(r0 + 0x3c) = 0;
        *G<u32>(r0 + 0x30) = r6;
        t111 = (u32)sub_2E9824(*G<u32>(t109 + 4), 0x1eae90, 0, 0, f0, f1, 0, 0, f2, f3);
        t114 = xr.s3;
        *G<u32>(r0 + 0x3c) = t111;
        t115 = (u32)sub_2E9750(fr + 0x1c, r0 + 0x30);
        t116 = xr.r1;
        *G<u32>(r0 + 0x40) = *G<u32>(fr + 0x1c);
        *G<u32>(r0 + 0x44) = *G<u32>(fr + 0x20);
        *G<u32>(r0 + 0x48) = *G<u32>(fr + 0x24);
        r3 = 0;
        r1 = t116;
        r5 = r0;
        r2 = 0;
        r14 = 0;
        f3 = t114;
        r8 = r0 + 0x40;
    }
    *G<u32>(r9 + 0x70) = 0x36;
    *G<u32>(r9 + 0x74) = r0;
    t120 = *G<u32>(r4 + 0x370);
    *G<u32>(t120 + 4) = *G<u32>(t120 + 4) & 0xfffffff7;
    t122 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t123 = xr.r1;
    r5 = 0x36;
    r9 = r9 + 0x70;
    r0 = t122;
    r1 = ((t122 == 0) ? 0 : t123);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t122 != 0) {
        t124 = (u32)sub_2E970C(r0);
        r1 = t124;
        r3 = 0;
        r14 = 0;
        r0 = t124;
        if (t124 != 0) {
            t125 = *G<u32>(r4 + 0x224);
            if (t125 == 0) { *G<u32>(r1) = ((t125 == 0) ? 0 : r0); }
            r2 = t125;
            r0 = ((t125 == 0) ? 0 : r0);
            if (t125 != 0) {
                if (r2 == r1) goto L_1ead6c;
                t126 = *G<u32>(r2);
                r0 = t126;
                if (t126 != 0) {
                L_1ead3c:
                    if (r0 == r1) goto L_1ead6c;
                    t127 = *G<u32>(r0);
                    r2 = r0;
                    r0 = t127;
                    if (t127 != 0) goto L_1ead3c;
                }
                *G<u32>(r1) = 0;
                if (r2 != 0) { *G<u32>(r2) = r1; }
                r0 = 0;
                if (r2 != 0) goto L_1ead6c;
            }
            *G<u32>(r4 + 0x224) = r1;
        }
    }
L_1ead6c:
    *G<u32>(r4 + 0x374) = r1;
    *G<u32>(r1 + 8) = 0x1ec2a0;
    *G<u32>(r1 + 0xc) = r4;
    *G<u32>(r1 + 0x6c) = *G<u32>(r11);
    *G<u32>(r1 + 0x70) = r5;
    t129 = *G<u32>(r4 + 0x374);
    t130 = *G<u32>(t129 + 4);
    *G<u32>(t129 + 4) = t130 | 8;
    t131 = *G<u32>(r4 + 0x14);
    r0 = t131;
    r2 = r1 + 8;
    r1 = t130 | 8;
    if (t131 == 0) {
        t132 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t132 & 0xfffffffe;
        r0 = t132 & 0xfffffffe;
    }
    t134 = (u32)sub_320C24(0x27c, 0, 0, r3);
    t135 = xr.r1;
    r1 = t135;
    r0 = t134;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t134 == 0) ? 0 : r5);
    if (t134 == 0) goto L_1eb0cc;
    t136 = *G<u8>(r0 + 8);
    t137 = *G<u32>(r4 + 0x364);
    t138 = *G<u32>(r4 + 0x35c);
    t139 = *G<u32>(r4 + 0x360);
    *G<u8>(r0 + 8) = t136 & 0xfffffffc;
    *G<u32>(r0) = 0x4cc684;
    t140 = (u32)sub_31F1A0(r0 + 0xc, 0x3c5140, 0x5c, 6);
    t141 = *G<u32>(0x1eaea8);
    t142 = *G<u32>(0x1eaeac);
    *G<u32>(fr + 0x5c) = t141;
    *G<u32>(fr + 0x60) = t142;
    r1 = t142;
    r10 = t138;
    r9 = t137;
    r11 = t139;
    r3 = 0;
    r2 = 0;
    r0 = t141;
    r14 = 0;
    r5 = t140 - 0xc;
    f17 = 200.0f;
    f16 = 0.0f;
    r6 = 0;
L_1eae14:
    *G<float>((r5 + ((r6 + (r6 << 1)) << 2)) + 0x234) = f17;
    *G<float>((r5 + ((r6 + (r6 << 1)) << 2)) + 0x238) = f16;
    *G<float>((r5 + ((r6 + (r6 << 1)) << 2)) + 0x23c) = f16;
    r0 = (r5 + ((r6 + (r6 << 1)) << 2)) + 0x234;
    r2 = r6 + (r6 << 1);
    r3 = ((r6 << 3) - r6) + (r6 << 4);
    r7 = r5 + ((((r6 << 3) - r6) + (r6 << 4)) << 2);
    r1 = fr + 0x5c;
    r8 = (r5 + ((((r6 << 3) - r6) + (r6 << 4)) << 2)) + 0xc;
    goto L_1eaeb8;
L_1eaeb8:
    *G<u32>(r7 + 0x14) = r9;
    t144 = (u32)sub_2E9824(*G<u32>(r9 + 4), r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t147 = xr.s3;
    *G<u32>(r8 + 0xc) = t144;
    t148 = (u32)sub_2E9750(fr + 0x14, r7 + 0xc);
    t149 = xr.r1;
    *G<u32>(r7 + 0x1c) = *G<u32>(fr + 0x14);
    *G<u32>(r7 + 0x20) = *G<u32>(fr + 0x18);
    *G<u32>(r7 + 0x24) = *G<u32>(fr + 0x1c);
    t153 = *G<u8>(fr + 0x61);
    *G<u8>(fr + 0x61) = t153 + 1;
    cnd_1eaeb8 = (s32)(r6 + 1) < (s32)3;
    r0 = t153 + 1;
    r1 = t149;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f3 = t147;
    r6 = r6 + 1;
    if (cnd_1eaeb8) goto L_1eae14;
    *G<float>(r5 + 0x270) = f16;
    *G<float>(r5 + 0x274) = -100.0f;
    *G<float>(r5 + 0x278) = f16;
    *G<u32>(r5 + 0x1e0) = r9;
    t155 = (u32)sub_2E9824(*G<u32>(r9 + 4), 0x1ea9f8, 0, 0, -100.0f, f1, 0, 0, f2, f3);
    t158 = xr.s3;
    *G<u32>(r5 + 0x1e4) = t155;
    t159 = (u32)sub_2E9750(fr + 0x44, r5 + 0x1d8);
    *G<u32>(r5 + 0x1e8) = *G<u32>(fr + 0x44);
    *G<u32>(r5 + 0x1ec) = *G<u32>(fr + 0x48);
    *G<u32>(r5 + 0x1f0) = *G<u32>(fr + 0x4c);
    *G<float>(r5 + 0x258) = f16;
    *G<float>(r5 + 0x25c) = 100.0f;
    *G<float>(r5 + 0x260) = f16;
    *G<u32>(r5 + 0x128) = r10;
    t165 = (u32)sub_2E9824(*G<u32>(r10 + 4), 0x1eae90, 0, 0, 100.0f, 0.0f, 0, 0, 0.0f, t158);
    t168 = xr.s3;
    *G<u32>(r5 + 0x12c) = t165;
    t169 = (u32)sub_2E9750(fr + 0x38, r5 + 0x120);
    *G<u32>(r5 + 0x130) = *G<u32>(fr + 0x38);
    *G<u32>(r5 + 0x134) = *G<u32>(fr + 0x3c);
    *G<u32>(r5 + 0x138) = *G<u32>(fr + 0x40);
    *G<float>(r5 + 0x264) = 320.0f;
    *G<float>(r5 + 0x268) = f16;
    *G<float>(r5 + 0x26c) = f16;
    *G<u32>(r5 + 0x184) = r11;
    t175 = (u32)sub_2E9824(*G<u32>(r11 + 4), 0x1eb238, 0, 0, 320.0f, 0.0f, 0, 0, 0.0f, t168);
    t178 = xr.s3;
    *G<u32>(r5 + 0x188) = t175;
    t179 = (u32)sub_2E9750(fr + 0x50, r5 + 0x17c);
    t180 = xr.r1;
    *G<u32>(r5 + 0x18c) = *G<u32>(fr + 0x50);
    *G<u32>(r5 + 0x190) = *G<u32>(fr + 0x54);
    t183 = *G<u32>(fr + 0x58);
    *G<u32>(r5 + 0x194) = t183;
    r1 = t180;
    r0 = t183;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f3 = t178;
    r6 = 0;
    r11 = 0x540af8;
L_1eaff0:
    t184 = (u32)sub_31B9F4((r5 + ((((r6 << 3) - r6) + (r6 << 4)) << 2)) + 0x1c, (r5 + ((r6 + (r6 << 1)) << 2)) + 0x234, fr + 0x20);
    t185 = *G<float>(fr + 0x20);
    t186 = *G<float>(fr + 0x24);
    t187 = *G<float>(fr + 0x28);
    t188 = *G<u32>((r5 + ((((r6 << 3) - r6) + (r6 << 4)) << 2)) + 0x14);
    t190 = (u32)sub_3175E4(0, 0);
    t192 = *G<u8>(*G<u32>(t188 + 4) + 0x1ce);
    r2 = t190;
    r0 = t192;
    r3 = (r5 + ((((r6 << 3) - r6) + (r6 << 4)) << 2)) + 0x1c;
    r1 = (u32)((s32)(u32)((s32)t190 >> 0x10) >> 1);
    r7 = (r5 + ((((r6 << 3) - r6) + (r6 << 4)) << 2)) + 0xc;
    r14 = 0;
    f16 = t185;
    f17 = t186;
    f18 = t187;
    r8 = t188;
    r10 = (u32)((s32)t190 >> 0x10);
    r9 = (u32)((s32)(u32)(s32)(s16)t190 >> 1);
    if (t192 == 0) goto L_1eb140;
    t194 = (u32)sub_3175E4(0, 1);
    t195 = *G<u32>(r8 + 4);
    t196 = *G<float>(t195 + 0xdc);
    r0 = r10 + (u32)((s32)t194 >> 0x11);
    r1 = t195;
    r2 = 0;
    r14 = 0;
    f2 = (float)(s32)(r10 + (u32)((s32)t194 >> 0x11));
    f0 = f16 - (float)(s32)r9;
    f1 = (-f17 + (float)(s32)(r10 + (u32)((s32)t194 >> 0x11))) + t196;
    f3 = t196;
L_1eb090:
    t197 = *G<u32>(r7 + 0xc);
    *G<float>(t197 + 0x30) = f18;
    *G<float>(t197 + 0x28) = f0;
    *G<float>(t197 + 0x2c) = f1;
    *G<u8>(t197 + 0xb7) = *G<u8>(t197 + 0xb7) & 0xcf;
    t200 = *G<u32>(*G<u32>(r7 + 8) + 4);
    t201 = *G<u8>(t200 + 0x1cf);
    *G<u8>(t200 + 0x1cf) = t201 | 4;
    cnd_1eb090 = (s32)(r6 + 1) < (s32)3;
    r0 = t200;
    r6 = r6 + 1;
    r1 = t201 | 4;
    if (cnd_1eb090) goto L_1eaff0;
L_1eb0cc:
    *G<u32>(r4 + 0x380) = r5;
    t202 = *G<u8>(r5 + 8);
    *G<u8>(r5 + 8) = t202 | 1;
    t203 = *G<u32>(r4 + 0x380);
    r0 = t202 | 1;
    r1 = t203;
    if (t203 == 0) goto L_1eb164;
    t204 = *G<u32>(r4 + 0x318);
    if (t204 == 0) { *G<u32>(r1 + 4) = ((t204 == 0) ? 0 : r2); }
    r0 = t204;
    r2 = ((t204 == 0) ? 0 : r2);
    if (t204 == 0) goto L_1eb160;
    if (r0 == r1) goto L_1eb164;
    t205 = *G<u32>(r0 + 4);
    r2 = t205;
    if (t205 != 0) {
    L_1eb110:
        if (r2 == r1) goto L_1eb164;
        t206 = *G<u32>(r2 + 4);
        r0 = r2;
        r2 = t206;
        if (t206 != 0) goto L_1eb110;
    }
    *G<u32>(r1 + 4) = 0;
    if (r0 != 0) { *G<u32>(r0 + 4) = r1; }
    r2 = 0;
    if (r0 != 0) goto L_1eb164;
    goto L_1eb160;
L_1eb140:
    f0 = f16 - (float)(s32)r9;
    f2 = (float)(s32)r1;
    f1 = -f17 + (float)(s32)r1;
    goto L_1eb090;
L_1eb160:
    *G<u32>(r4 + 0x318) = r1;
L_1eb164:
    t208 = (u32)sub_320C24(0xd4, 0, 0, r3);
    t209 = xr.r1;
    r1 = t209;
    r0 = t208;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t208 != 0) {
        *G<u32>(fr + 0) = *G<u32>(r4 + 0x364);
        *G<u32>(fr + 4) = 2;
        t211 = *G<u32>(r4 + 0x35c);
        t213 = (u32)sub_2C64DC(r0, 1, t211, *G<u32>(r4 + 0x360), 0.5f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t213;
        r14 = 0;
    }
    t214 = (u32)sub_2E8678(r4, r0, 1, r3, f0, f1, 0, 0, f2, f3);
    t216 = (u32)sub_320C24(0xd4, 0, 0, 0);
    t217 = xr.r1;
    r1 = t217;
    r2 = 0;
    r0 = t216;
    r3 = 0;
    r14 = 0;
    if (t216 != 0) {
        *G<u32>(fr + 0) = *G<u32>(r4 + 0x364);
        *G<u32>(fr + 4) = 1;
        t219 = *G<u32>(r4 + 0x35c);
        t221 = (u32)sub_2C64DC(r0, 0, t219, *G<u32>(r4 + 0x360), 0.4000000059604645f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t221;
        r14 = 0;
    }
    *G<u32>(r4 + 0x320) = r0;
    t223 = (u32)sub_2D8BD8(*G<u32>(r4 + 0x35c), 1);
    t225 = (u32)sub_2D8BD8(*G<u32>(r4 + 0x360), 1);
    t227 = (u32)sub_2D8BD8(*G<u32>(r4 + 0x364), 1);
    *G<u32>(r4 + 0x3e0) = 0xffffffff;
    *G<u8>(r4 + 0x3dc) = 0;
    return 0xffffffff;
}

// 0x1eb250: machine-generated draft
// not decompiled yet: sub_1B44F0, sub_1B4520, sub_2C622C, sub_2C6240, sub_2C6348, sub_2C63F4, sub_2C9594, sub_2D5CEC, sub_2D5D38, sub_2D616C, sub_2E6794, sub_2E8BFC, sub_2E9750, sub_2EE220, sub_2EEA3C, sub_2F2EF8, sub_2FF170, sub_303084, sub_303094, sub_303CA0, sub_303E90, sub_303FB4, sub_3064A4, sub_307B84, sub_30921C, sub_309284, sub_30A6B4, sub_31B9F4, sub_320DD4
GFUNC(0x1eb250, u32, sub_1EB250, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t10{}, t101{}, t102{}, t104{}, t106{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t27{}, t29{}, t31{}, t32{}, t35{}, t36{}, t38{}, t39{}, t4{}, t41{}, t43{}, t45{}, t47{}, t48{}, t5{}, t51{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t61{}, t62{}, t63{}, t67{}, t69{}, t71{}, t73{}, t75{}, t77{}, t78{}, t81{}, t82{}, t84{}, t85{}, t86{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t98{}, t99{};
    float t103{}, t22{}, t26{}, t34{}, t49{}, t65{};
    bool cnd_1eb320{}, cnd_1eb4d4{}, cnd_1eb62c{}, cnd_1eb7e0{};
    const Frame fr(392);   // 392 bytes of locals
    *G<u32>(fr + 344) = r0;
    *G<u32>(fr + 348) = r1;
    *G<u32>(fr + 352) = r2;
    t1 = *G<u32>(fr + 0x158);
    t2 = *G<u32>(t1 + 0x380);
    r4 = 0;
    r8 = 0;
    r10 = r2;
    r9 = 1;
    r0 = t1;
    f16 = 0.30000001192092896f;
    f17 = 0.0f;
    f21 = 1.0f;
    r6 = t2;
L_1eb280:
    t4 = *G<u8>(*G<u32>((r6 + ((((r4 << 3) - r4) + (r4 << 4)) << 2)) + 0x18) + 0xb7);
    r1 = r6 + ((((r4 << 3) - r4) + (r4 << 4)) << 2);
    r0 = t4;
    r7 = (r6 + ((r4 + (r4 << 1)) << 2)) + 0x234;
    r5 = (r6 + ((((r4 << 3) - r4) + (r4 << 4)) << 2)) + 0xc;
    if ((t4 & 1) != 0) {
        t5 = (u32)sub_2E9750(fr + 0xa0, r5);
        *G<u32>(r5 + 0x44) = *G<u32>(fr + 0xa0);
        *G<u32>(r5 + 0x48) = *G<u32>(fr + 0xa4);
        *G<u32>(r5 + 0x4c) = *G<u32>(fr + 0xa8);
        t10 = (u32)sub_31B9F4(r5 + 0x10, r7, fr + 0xa0);
        t11 = *G<u32>(fr + 0xa0);
        *G<u32>(r5 + 0x50) = t11;
        *G<u32>(r5 + 0x54) = *G<u32>(fr + 0xa4);
        t13 = *G<u32>(fr + 0xa8);
        *G<u32>(r5 + 0x58) = t13;
        *G<u32>(r5 + 0x20) = r9;
        *G<float>(r5 + 0x24) = f17;
        *G<float>(r5 + 0x28) = f21;
        *G<float>(r5 + 0x30) = f16;
        *G<float>(r5 + 0x34) = f17;
        *G<float>(r5 + 0x38) = f17;
        *G<u8>(r5 + 0x3c) = r9;
        *G<u32>(r5 + 0x2c) = r5 + 0x40;
        *G<u8>(r5 + 0x3d) = r8;
        r1 = r5 + 0x30;
        r0 = t11;
        r2 = r5 + 0x40;
        r14 = 0;
        r3 = t13;
    }
    cnd_1eb320 = (s32)(r4 + 1) < (s32)3;
    r4 = r4 + 1;
    if (cnd_1eb320) goto L_1eb280;
    t14 = (u32)sub_2C63F4(r6 + 0x1d8, r6 + 0x270, 1, 0, f16, f17);
    t15 = (u32)sub_307B84(fr + 4, 0, 1);
    t16 = (u32)sub_2EEA3C(fr + 4, 0, 0, 0);
    *G<float>(fr + 0xf4) = 3500.0f;
    *G<float>(fr + 0xf8) = 370.8999938964844f;
    *G<float>(fr + 0xfc) = 3378.800048828125f;
    *G<float>(fr + 0x100) = 3500.0f;
    *G<float>(fr + 0x104) = -298.79998779296875f;
    *G<float>(fr + 0x108) = 2413.5f;
    t17 = (u32)sub_303CA0(fr + 4, fr + 0xf4, fr + 0x100, 1, 0.800000011920929f, 2413.5f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_1B4520(fr + 4);
    t19 = (u32)sub_30A6B4(fr + 0xc0, r10);
    t20 = (u32)sub_30921C(fr + 0xc0, 0x5a, 0, 0, f21, f17, 0, 0, 0.0f, 0.0f);
    t21 = xr.r1;
    t22 = xr.s1;
    t23 = *G<u32>(r10 + 0x10);
    t24 = *G<u32>(t23 + 0x10);
    f1 = t22;
    r2 = 0;
    r1 = t21;
    r0 = t24;
    r3 = 0;
    r14 = 0;
    f18 = 3500.0f;
    r4 = t23;
    if ((t24 & 8) != 0) {
        t25 = (u32)sub_2F2EF8(r4 + 0x2c, r4 + 0x38, r2, r3);
        r1 = 0;
        r0 = t25;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t26 = *G<float>(r4 + 0x30);
    *G<u32>(fr + 0) = 1;
    t27 = (u32)sub_3064A4(fr + 0xc0, 3, 0, 0, t26 + 3.1415927410125732f, f16, *G<u32>(fr + 0));
    t29 = (u32)sub_2C6348(0, 0, 0, 0, 0.4000000059604645f);
    t31 = (u32)sub_2C6348(0, 1, 0, 0, 0.20000000298023224f);
    t32 = (u32)sub_30921C(fr + 0xc0, 0x5d, 0, 0, f21, f17, 0, 0, 0.0f, 0.0f);
    t34 = xr.s1;
    *G<u32>(fr + 0) = r8;
    t35 = (u32)sub_2C6240(0x2b15, 0, 2, 0, 0.0f, t34, *G<u32>(fr + 0));
    *G<float>(fr + 0xe8) = f18;
    *G<float>(fr + 0xec) = 110.0f;
    *G<float>(fr + 0xf0) = 2950.0f;
    *G<u32>(fr + 0x118) = 0x150;
    *G<float>(fr + 0xdc) = f17;
    *G<float>(fr + 0xe0) = f17;
    *G<float>(fr + 0xe4) = f17;
    t36 = *G<u32>(fr + 0x15c);
    *G<u32>(0x524a1c) = 0x1c;
    f20 = t26;
    f0 = 110.0f;
    r0 = t36;
    f1 = 2950.0f;
    r3 = 0;
    r2 = 0;
    r1 = 0x1c;
    r14 = 0;
    r6 = t31;
    r8 = 0x524a10;
    f18 = -50.0f;
    r7 = 3;
    if (t36 == 0) {
        *G<u32>(r8 + 0xc) = 0x1b;
        *G<u32>(fr + 0x118) = 0x108;
        *G<float>(fr + 0xe4) = f18;
        r0 = 0x108;
    }
    r4 = 0;
    r5 = fr + 0xb0;
L_1eb4d4:
    t38 = (u32)sub_2D5D38((u32)(u16)*G<u32>(r8 + (r4 << 2)), 0, 1, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r5 + (r4 << 2)) = t38;
    cnd_1eb4d4 = (s32)(r4 + 1) < (s32)4;
    r0 = t38;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1eb4d4) goto L_1eb4d4;
    r11 = 0x5408d4;
    r9 = 0x54090c;
    r10 = 0xe01;
    r8 = 0x540948;
    f22 = 0.5f;
    f19 = 0.699999988079071f;
    r5 = 0;
L_1eb514:
    if (r6 == 0) {
        t39 = (u32)sub_303FB4(0x199, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        *G<float>(fr + 0x11c) = f17;
        *G<float>(fr + 0x120) = f17;
        *G<float>(fr + 0x124) = f18;
        t41 = (u32)sub_31B9F4(fr + 0xe8, fr + 0x11c, fr + 0x128);
        t43 = (u32)sub_2D5CEC(*G<u32>((fr + 0xb0) + (r5 << 2)), fr + 0x128);
        t45 = (u32)sub_2C9594(*G<u32>((fr + 0xb0) + (r5 << 2)), 0, 0, 0, f22);
        t47 = (u32)sub_2D616C(*G<u32>((fr + 0xb0) + (r5 << 2)), 0, fr + 0x128, 0, f22, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t47;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 1;
        f16 = f19;
        r6 = 0x5408e8;
    L_1eb574:
        t48 = *G<u32>(r11);
        t49 = *G<float>(t48);
        r0 = t48;
        f0 = t49;
        f16 = f16 - t49;
        if (r4 == 0) goto L_1eb604;
        t51 = *G<u32>(*G<u32>(r9) + 4);
        r0 = t51;
        if ((t51 & r10) == 0) goto L_1eb604;
    L_1eb598:
        r6 = 1;
        goto L_1eb62c;
    L_1eb604:
        t53 = *G<u32>(*G<u32>(r8) + 0x18);
        r0 = t53;
        if ((t53 + 1) != 0) goto L_1eb598;
        t55 = (u32)sub_320DD4(*G<u32>(r6));
        r0 = t55;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (f16 > f17) goto L_1eb574;
        r6 = 0;
    }
L_1eb62c:
    cnd_1eb62c = (s32)r7 > (s32)(r5 + 1);
    r5 = r5 + 1;
    if (cnd_1eb62c) goto L_1eb514;
    t56 = *G<u32>(0x540a10);
    t57 = (u32)sub_303094(t56, 8);
    if (t57 != 0) { t58 = (u32)sub_303084(0, t57, 0, r3, f0, f1, 0, 0, f2, f3); }
    if (t57 != 0) { t59 = xr.r1; }
    r8 = 0x540a10;
    r1 = ((t57 != 0) ? t59 : t57);
    r4 = t56;
    r0 = ((t57 != 0) ? t58 : ((t57 != 0) ? t56 : t57));
    r2 = 0;
    r14 = 0;
    if (r6 == 0) {
        t61 = (u32)sub_2C6348(0, 1, 0, 0, 1.2000000476837158f);
        r0 = t61;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t61;
    }
    t62 = (u32)sub_2E6794(fr + 0xc0, 0x58, 0, 0, f0);
    t63 = (u32)sub_30921C(fr + 0xc0, 0x60, 0, r3, f21, f17, 0, 0, f2, f3);
    t65 = xr.s1;
    t67 = (u32)sub_303FB4(*G<u32>(fr + 0x118), 0, 0, 0, 0.0f, t65, 0, 0, 0.0f, 0.0f);
    t69 = (u32)sub_31B9F4(fr + 0xe8, fr + 0xdc, fr + 0x10c);
    t71 = (u32)sub_2D5CEC(*G<u32>((fr + 0xb0) + (r7 << 2)), fr + 0x10c);
    t73 = (u32)sub_2C9594(*G<u32>((fr + 0xb0) + (r7 << 2)), 0, 0, 0, 1.2999999523162842f);
    t75 = (u32)sub_2D616C(*G<u32>((fr + 0xb0) + (r7 << 2)), 0, fr + 0x10c, 0, 1.2999999523162842f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t75;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r5 = fr + 0xb0;
    if (r6 == 0) {
        t77 = (u32)sub_2C6348(0, 1, 0, 0, 1.600000023841858f);
        r0 = t77;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t78 = (u32)sub_30921C(fr + 0xc0, 0x5a, 0, r3, f21, f17, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 1;
    t81 = (u32)sub_3064A4(fr + 0xc0, 3, 0, 0, f20, 0.6000000238418579f, *G<u32>(fr + 0));
    t82 = (u32)sub_2E8BFC(fr + 4, 0, 0, 0, 0.6000000238418579f);
    t84 = (u32)sub_2C6348(0, 0, 0, 0, 0.6000000238418579f);
    t85 = (u32)sub_1B44F0(fr + 4);
    t86 = (u32)sub_30921C(fr + 0xc0, 0x5c, 0, 0, f21, f17, 0, 0, 0.0f, 0.0f);
    t90 = (u32)sub_303E90(*G<u32>(r8), 8);
    t91 = *G<u32>(fr + 0x15c);
    t92 = (u32)sub_2C622C(((t91 == 0) ? 0x2b0e : ((t91 != 0) ? 0x2b16 : t91)), 0, 2, 0, 0.0f, 0.0f);
    t93 = *G<u32>(r8);
    t94 = (u32)sub_303094(t93, 8);
    r2 = 0;
    r1 = 8;
    r0 = t94;
    r3 = 0;
    r14 = 0;
    f16 = 0.6000000238418579f;
    r4 = t93;
    if (t94 != 0) {
        t95 = (u32)sub_303084(0, r0, r2, r3, f0, f1, 0, 0, f2, f3);
        t96 = xr.r1;
        r1 = t96;
        r0 = t95;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t98 = (u32)sub_303E90(*G<u32>(r8), 8);
    r0 = t98;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x540898;
    r4 = 0;
L_1eb7e0:
    t99 = *G<u32>(r5 + (r4 << 2));
    t101 = (u32)sub_2FF170(*G<u32>(r6), t99, r2, r3, f0, f1, 0, 0, f2, f3);
    t102 = xr.r1;
    t103 = xr.s1;
    cnd_1eb7e0 = (s32)(r4 + 1) < (s32)4;
    r1 = t102;
    r0 = t101;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t103;
    r4 = r4 + 1;
    if (cnd_1eb7e0) goto L_1eb7e0;
    t104 = (u32)sub_309284(fr + 0xc0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t106 = (u32)sub_2EE220(fr + 4, 0, 0, 0, 0.0f, 0.0f);
    return t106;
}

// 0x1eb83c: machine-generated draft
// not decompiled yet: sub_132A44, sub_1EB250, sub_2C622C, sub_2C6240, sub_2C63F4, sub_2C67D0, sub_2C7358, sub_2D7178, sub_2D8BD8, sub_2D8C1C, sub_2DA6F8, sub_2EF674, sub_2F0AB0, sub_2F97E8, sub_2FB328, sub_2FB70C, sub_2FDFAC, sub_2FE4A8, sub_303084, sub_303094, sub_303E90, sub_303FB4, sub_304050, sub_309A20, sub_30A1DC, sub_320DD4, sub_3227A0
GFUNC(0x1eb83c, u32, sub_1EB83C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t100{}, t103{}, t107{}, t109{}, t11{}, t111{}, t112{}, t113{}, t115{}, t118{}, t12{}, t122{}, t124{}, t126{}, t127{}, t128{}, t129{}, t131{}, t132{}, t133{}, t134{}, t135{}, t137{}, t138{}, t14{}, t140{}, t141{}, t142{}, t144{}, t146{}, t147{}, t149{}, t15{}, t150{}, t152{}, t155{}, t156{}, t16{}, t160{}, t161{}, t164{}, t167{}, t169{}, t17{}, t171{}, t172{}, t173{}, t174{}, t175{}, t177{}, t178{}, t179{}, t18{}, t181{}, t183{}, t184{}, t185{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t75{}, t77{}, t78{}, t8{}, t80{}, t81{}, t82{}, t83{}, t85{}, t86{}, t87{}, t88{}, t9{}, t90{}, t91{}, t96{}, t97{}, t98{};
    u64 t48{}, t74{};
    float t105{}, t106{}, t120{}, t121{}, t157{};
    bool cnd_1eb8c0{}, cnd_1eb920{}, cnd_1eb9b8{}, cnd_1eb9c4{}, cnd_1eba38{}, cnd_1eba64{}, cnd_1ebb34{}, cnd_1ebbd0{}, cnd_1ebca8{}, cnd_1ebfa4{}, cnd_1ec004{};
    const Frame fr(168);   // 168 bytes of locals
    *G<u32>(fr + 124) = r0;
    *G<u32>(fr + 128) = r1;
    t1 = (u32)sub_2EF674(fr + 0xc);
    *G<u32>(t1 + 0x18) = 0x1932bc00;
    t2 = (u32)sub_2D8C1C(t1, 0x1932bc00);
    t3 = *G<u8>(r0 + 0x3d8);
    if ((s32)t3 > (s32)0) { t4 = *G<u32>(r0 + 0x3cc); }
    *G<u32>(fr + 0x4c) = (((s32)t3 <= (s32)0) ? 0 : t4);
    if ((s32)t3 > (s32)1) { t5 = *G<u32>(r0 + 0x3d0); }
    *G<u32>(fr + 0x50) = (((s32)t3 <= (s32)1) ? 0 : (((s32)t3 > (s32)1) ? t5 : (((s32)t3 <= (s32)0) ? 0 : t4)));
    t6 = *G<u8>(r0 + 0x3d8);
    if ((s32)t6 > (s32)2) { t7 = *G<u32>(r0 + 0x3d4); }
    *G<u32>(fr + 0x54) = (((s32)t6 <= (s32)2) ? 0 : (((s32)t6 > (s32)2) ? t7 : (r0 + 0x384)));
    *G<u32>(fr + 0x3c) = fr + 0x30;
    *G<u32>(fr + 0x58) = 0;
    r10 = r0;
    r1 = t6;
    r2 = t3;
    r3 = 0;
    r14 = 0;
    r6 = fr + 0xc;
    r5 = fr + 0x4c;
    r9 = fr + 0x58;
    r11 = 1;
    r4 = 0;
    r0 = 0;
L_1eb8c0:
    t8 = *G<u32>(r5 + (r4 << 2));
    t9 = *G<u32>(0x4ec440);
    t11 = *G<u32>(*G<u32>(t9 + 0x138));
    if (t11 > t8) { *G<u32>(t9 + 0x140) = t8; }
    if (t11 > t8) { *G<u8>(t9 + 0x148) = r11; }
    t12 = (u32)sub_309A20(t9 + 0x134, ((t11 <= t8) ? 0xffffffff : t8));
    *G<u32>(t9 + 0x144) = t12;
    t14 = *G<u32>(t12 + 8);
    *G<u8>(r9 + r4) = (t14 << 0x18) >> 0x1d;
    *G<u8>(r9 + r4) = ((t14 << 0x18) >> 0x1d) - 1;
    cnd_1eb8c0 = (s32)(r4 + 1) < (s32)3;
    r0 = (t14 << 0x18) >> 0x1d;
    r1 = ((t14 << 0x18) >> 0x1d) - 1;
    r7 = t9 + 0x134;
    r2 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1eb8c0) goto L_1eb8c0;
    r8 = 0;
    r4 = 0;
L_1eb920:
    t15 = *G<u32>(fr + 0x10);
    t16 = *G<u8>(r9 + r4);
    t17 = *G<u32>(t15);
    if (t17 > t16) { *G<u8>(r6 + 0x14) = r11; }
    if (t17 > t16) { *G<u32>(fr + 0x18) = ((t17 <= t16) ? 0xffffffff : t16); }
    t18 = (u32)sub_309A20(r6, ((t17 <= t16) ? 0xffffffff : t16));
    t19 = xr.r1;
    *G<u32>(fr + 0x1c) = t18;
    t20 = *G<u32>(t18);
    cnd_1eb920 = (s32)(r4 + 1) < (s32)3;
    r2 = 0;
    r1 = t19;
    r0 = t20;
    r14 = 0;
    r4 = r4 + 1;
    r8 = r8 + t20;
    if (cnd_1eb920) goto L_1eb920;
    r7 = 0;
    r4 = 0;
L_1eb964:
    t21 = *G<u32>(fr + 0x10);
    t22 = *G<u8>(r9 + r4);
    t23 = *G<u32>(t21);
    if (t23 > t22) { *G<u8>(r6 + 0x14) = ((t23 > t22) ? 1 : t23); }
    if (t23 > t22) { *G<u32>(fr + 0x18) = ((t23 <= t22) ? 0xffffffff : t22); }
    t24 = (u32)sub_309A20(r6, ((t23 <= t22) ? 0xffffffff : t22));
    t25 = xr.r1;
    *G<u32>(fr + 0x1c) = t24;
    t26 = *G<u8>(t24 + 8);
    if ((s32)r4 > (s32)0) { t27 = *G<u32>(r5 + (r4 << 2)); }
    r2 = t26;
    r1 = (((s32)r4 > (s32)0) ? t27 : t25);
    r0 = 0;
    r14 = 0;
    if ((s32)r4 > (s32)0) {
    L_1eb9a4:
        t28 = *G<u32>(r5 + (r0 << 2));
        r3 = t28;
        if (t28 == r1) {
            r2 = r2 >> 1;
        } else {
            cnd_1eb9b8 = (s32)r4 > (s32)(r0 + 1);
            r0 = r0 + 1;
            if (cnd_1eb9b8) goto L_1eb9a4;
        }
    }
    cnd_1eb9c4 = (s32)(r4 + 1) < (s32)3;
    r4 = r4 + 1;
    r7 = r7 + r2;
    if (cnd_1eb9c4) goto L_1eb964;
    t29 = *G<u32>(fr + 0x10);
    if (t29 != 0) { t30 = *G<u32>(t29); }
    if (t29 != 0) { t31 = *G<u32>(t29); }
    t32 = (((t29 != 0) ? (((t29 != 0) ? t31 : t29) > 0) : (t29 > 0)) ? 1 : r5);
    r0 = ((t29 != 0) ? t31 : t29);
    r11 = 0;
    r4 = 0;
    r9 = ((t29 == 0) ? 0 : ((t29 != 0) ? t30 : r9));
    r5 = t32;
    if (!((t29 != 0) ? (((t29 != 0) ? t31 : t29) <= 0) : (t29 <= 0))) {
    L_1eb9fc:
        t34 = *G<u32>(*G<u32>(fr + 0x10));
        if (t34 > r4) { *G<u8>(r6 + 0x14) = r5; }
        if (t34 > r4) { *G<u32>(fr + 0x18) = ((t34 <= r4) ? 0xffffffff : r4); }
        t35 = (u32)sub_309A20(r6, ((t34 <= r4) ? 0xffffffff : r4));
        t36 = xr.r1;
        *G<u32>(fr + 0x1c) = t35;
        t37 = *G<u8>(t35 + 9);
        r2 = 0;
        r1 = t36;
        r0 = t37;
        r14 = 0;
        if (t37 != 0) {
            r11 = ((r0 <= r7) ? (r11 + 1) : r11);
        }
        t38 = *G<u32>(fr + 0x10);
        if (t38 != 0) { t39 = *G<u32>(t38); }
        cnd_1eba38 = ((t38 != 0) ? t39 : t38) > (r4 + 1);
        r0 = ((t38 != 0) ? t39 : t38);
        r4 = r4 + 1;
        if (cnd_1eba38) goto L_1eb9fc;
    }
    r4 = r11;
    r5 = 0;
    r7 = ((r9 > r11) ? 1 : r7);
    if (r9 > r11) {
    L_1eba64:
        t41 = *G<u32>(*G<u32>(fr + 0x10));
        if (t41 > r4) { *G<u8>(r6 + 0x14) = r7; }
        if (t41 > r4) { *G<u32>(fr + 0x18) = ((t41 <= r4) ? 0xffffffff : r4); }
        t42 = (u32)sub_309A20(r6, ((t41 <= r4) ? 0xffffffff : r4));
        t43 = xr.r1;
        *G<u32>(fr + 0x1c) = t42;
        t44 = *G<u32>(t42 + 4);
        cnd_1eba64 = (r4 + 1) < r9;
        r2 = 0;
        r1 = t43;
        r0 = t44;
        r14 = 0;
        r4 = r4 + 1;
        r5 = r5 + t44;
        if (cnd_1eba64) goto L_1eba64;
    }
    t45 = (u32)sub_30A1DC();
    t46 = *G<u32>(t45);
    t47 = *G<u32>(t45 + 4);
    t48 = (u64)t46 * (u64)0x6c078965;
    t49 = (((t46 * 0x5d588b65) + ((t47 * 0x6c078965) + (u32)(t48 >> 32))) + 0) + (((0x269ec3 + (u32)t48) < 0x269ec3) ? 1 : 0);
    *G<u32>(t45 + 4) = t49;
    *G<u32>(t45) = 0x269ec3 + (u32)t48;
    t50 = (u32)sub_3227A0(t49, r5);
    t51 = xr.r1;
    r0 = t50;
    r14 = 0;
    r3 = 0;
    r1 = t51;
    r4 = r11;
    r12 = 0x5d588b65;
    r7 = 0xffffffff;
    r2 = 0;
    r5 = t51;
    if (r11 < r9) {
    L_1ebaf4:
        t53 = *G<u32>(*G<u32>(fr + 0x10));
        if (t53 > r4) { *G<u8>(r6 + 0x14) = ((t53 > r4) ? 1 : t53); }
        if (t53 > r4) { *G<u32>(fr + 0x18) = ((t53 <= r4) ? 0xffffffff : r4); }
        t54 = (u32)sub_309A20(r6, ((t53 <= r4) ? 0xffffffff : r4));
        t55 = xr.r1;
        *G<u32>(fr + 0x1c) = t54;
        t56 = *G<u32>(t54 + 4);
        r2 = 0;
        r1 = t55;
        r0 = t56;
        r14 = 0;
        if (r5 < t56) {
            r7 = r4;
        } else {
            cnd_1ebb34 = (r4 + 1) < r9;
            r4 = r4 + 1;
            r5 = r5 - r0;
            if (cnd_1ebb34) goto L_1ebaf4;
        }
    }
    *G<u32>(fr + 4) = 0;
    t58 = *G<u32>(*G<u32>(0x4ec440) + 0x138);
    if (t58 != 0) { t59 = *G<u32>(t58); }
    t60 = (((t58 != 0) ? (((t58 != 0) ? t59 : t58) > 0) : (t58 > 0)) ? (r7 + 1) : r6);
    r9 = 0x4ec440;
    r0 = ((t58 != 0) ? t59 : t58);
    r4 = 0;
    r6 = t60;
    if (!((t58 != 0) ? (((t58 != 0) ? t59 : t58) <= 0) : (t58 <= 0))) {
    L_1ebb70:
        t61 = *G<u32>(r9);
        t63 = *G<u32>(*G<u32>(t61 + 0x138));
        if (t63 > r4) { *G<u32>(t61 + 0x140) = r4; }
        if (t63 > r4) { *G<u8>(t61 + 0x148) = ((t63 > r4) ? 1 : t63); }
        t64 = (u32)sub_309A20(t61 + 0x134, ((t63 <= r4) ? 0xffffffff : r4));
        t65 = xr.r1;
        *G<u32>(t61 + 0x144) = t64;
        r0 = t64;
        r1 = t65;
        r5 = t61 + 0x134;
        r2 = 0;
        r14 = 0;
        if (r4 != 0) {
            t66 = *G<u32>(r0 + 8);
            r0 = t66;
            r1 = t66 << 0x18;
            if (r6 == ((t66 << 0x18) >> 0x1d)) {
                if ((r0 & 0x200) == 0) {
                    t67 = *G<u32>(fr + 4);
                    *G<u32>(fr + 4) = t67 + 1;
                    r0 = t67 + 1;
                }
            }
        }
        t69 = *G<u32>(*G<u32>(r9) + 0x138);
        if (t69 != 0) { t70 = *G<u32>(t69); }
        cnd_1ebbd0 = ((t69 != 0) ? t70 : t69) > (r4 + 1);
        r0 = ((t69 != 0) ? t70 : t69);
        r4 = r4 + 1;
        if (cnd_1ebbd0) goto L_1ebb70;
    }
    t71 = (u32)sub_30A1DC();
    t72 = *G<u32>(t71);
    t73 = *G<u32>(t71 + 4);
    t74 = (u64)t72 * (u64)0x6c078965;
    t75 = (((t72 * 0x5d588b65) + ((t73 * 0x6c078965) + (u32)(t74 >> 32))) + 0) + ((((u32)t74 + 0x269ec3) < (u32)t74) ? 1 : 0);
    *G<u32>(t71) = (u32)t74 + 0x269ec3;
    *G<u32>(t71 + 4) = t75;
    t77 = (u32)sub_3227A0(t75, *G<u32>(fr + 4));
    t78 = xr.r1;
    *G<u32>(fr + 0x40) = 0;
    *G<u32>(fr + 8) = t78;
    t80 = *G<u32>(*G<u32>(r9) + 0x138);
    if (t80 != 0) { t81 = *G<u32>(t80); }
    t82 = (((t80 != 0) ? (((t80 != 0) ? t81 : t80) > 0) : (t80 > 0)) ? (r7 + 1) : (u32)(t74 >> 32));
    r0 = ((t80 != 0) ? t81 : t80);
    r14 = 0;
    r3 = 0;
    r1 = t78;
    r12 = t73;
    r4 = 0;
    r5 = (u32)t74;
    r6 = t82;
    r2 = 0;
    if (((t80 != 0) ? (((t80 != 0) ? t81 : t80) <= 0) : (t80 <= 0))) goto L_1ebcc4;
L_1ebc54:
    t83 = *G<u32>(r9);
    t85 = *G<u32>(*G<u32>(t83 + 0x138));
    if (t85 > r4) { *G<u32>(t83 + 0x140) = r4; }
    if (t85 > r4) { *G<u8>(t83 + 0x148) = ((t85 > r4) ? 1 : t85); }
    t86 = (u32)sub_309A20(t83 + 0x134, ((t85 <= r4) ? 0xffffffff : r4));
    t87 = xr.r1;
    *G<u32>(t83 + 0x144) = t86;
    r0 = t86;
    r1 = t87;
    r5 = t83 + 0x134;
    r2 = 0;
    r14 = 0;
    if (r4 != 0) {
        t88 = *G<u32>(r0 + 8);
        r0 = t88;
        r1 = t88 << 0x18;
        if (r6 == ((t88 << 0x18) >> 0x1d)) {
            if ((r0 & 0x200) == 0) goto L_1ebe64;
        }
    }
L_1ebca8:
    t90 = *G<u32>(*G<u32>(r9) + 0x138);
    if (t90 != 0) { t91 = *G<u32>(t90); }
    cnd_1ebca8 = ((t90 != 0) ? t91 : t90) > (r4 + 1);
    r0 = ((t90 != 0) ? t91 : t90);
    r4 = r4 + 1;
    if (cnd_1ebca8) goto L_1ebc54;
L_1ebcc4:
    *G<u8>(*G<u32>(fr + 0x3c) + 8) = r11;
    *G<u32>(fr + 0x30) = *G<u32>(fr + 0x40);
    *G<u32>(fr + 0x34) = r8;
    *G<u8>(*G<u32>(fr + 0x3c) + 9) = ((r7 <= r11) ? 0 : ((r7 > r11) ? 1 : (fr + 0x30)));
    t96 = (u32)sub_2FE4A8(*G<u32>(fr + 0x80), 0x5e, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t97 = *G<u8>(fr + 0x38);
    *G<u32>(fr + 0) = 0;
    t98 = (u32)sub_2C6240(0x2b0c, t97 + 1, 2, 1, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0x58) = *G<u8>(fr + 0x38) + 1;
    *G<u32>(fr + 0x5c) = 0;
    *G<u32>(fr + 0x60) = 0;
    *G<u32>(fr + 0x64) = 0;
    t100 = (u32)sub_2F0AB0(0, 0x2b11, fr + 0x58, 0, 0.0f, 0.0f);
    t103 = vcallx(t100, 7, 0, 0, *G<u32>(*G<u32>(t100) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t106 = xr.s1;
    t105 = xr.s0;
    t107 = (u32)sub_304050(*G<u32>(0x540a10), t100, t103 ^ 1, 0, t105, t106);
    t109 = (u32)sub_303E90(*G<u32>(0x540a10), 0);
    r0 = t109;
    r1 = 0;
    f17 = 0.0f;
    f16 = 1.0f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r4 = t100;
    r7 = 0x540a10;
    r6 = t103;
    if (t103 == 0) goto L_1ebef0;
    t111 = (u32)sub_2FE4A8(*G<u32>(fr + 0x80), 0x5f, 0, 0, f16, f17, 0, 0, f2, f3);
    t112 = *G<u32>(fr + 0x34);
    *G<u32>(fr + 0) = r5;
    t113 = (u32)sub_2C6240(0x2b0d, t112, 2, 1, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0x58) = *G<u32>(fr + 0x34);
    *G<u32>(fr + 0x5c) = r5;
    *G<u32>(fr + 0x60) = r5;
    *G<u32>(fr + 0x64) = r5;
    t115 = (u32)sub_2F0AB0(0, 0x2b12, fr + 0x58, 0, 0.0f, 0.0f);
    t118 = vcallx(t115, 7, 0, 0, *G<u32>(*G<u32>(t115) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t121 = xr.s1;
    t120 = xr.s0;
    t122 = (u32)sub_304050(*G<u32>(r7), t115, t118 ^ 1, 0, t120, t121);
    t124 = (u32)sub_303E90(*G<u32>(r7), 0);
    r0 = t124;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t115;
    r6 = t118;
    if (t118 == 0) goto L_1ebe80;
    t126 = (u32)sub_2FB70C();
    t127 = *G<u32>(fr + 0x34);
    r8 = 0x530640;
    r0 = t126;
    r1 = t127;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x5408e8;
    if (t127 <= t126) goto L_1ebf18;
    t128 = *G<u32>(r10 + 0x14);
    r0 = t128;
    if (t128 != 0) goto L_1ebebc;
    goto L_1ebeb0;
L_1ebe64:
    t129 = *G<u32>(fr + 8);
    if (t129 != 0) { *G<u32>(fr + 8) = ((t129 != 0) ? (t129 - 1) : t129); }
    r0 = ((t129 != 0) ? (t129 - 1) : t129);
    if (t129 != 0) goto L_1ebca8;
    *G<u32>(fr + 0x40) = r4;
    goto L_1ebcc4;
L_1ebe80:
    t131 = (u32)sub_2D7178(fr + 0xc, *G<u32>(fr + 0x24), r2, r3);
    *G<u32>(fr + 0x24) = r5;
    t132 = (u32)sub_2DA6F8(fr + 0xc);
    t133 = xr.r1;
    r4 = fr + 0xc;
    r1 = t133;
    r0 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1ebea0:
    return r0;
L_1ebeb0:
    t134 = *G<u32>(r10 + 0xc);
    *G<u32>(r10 + 0xc) = t134 & 0xfffffffe;
    r0 = t134 & 0xfffffffe;
L_1ebebc:
    t135 = (u32)sub_2C622C(0x2b14, 0, 2, 0, f0, f1);
    t137 = (u32)sub_320DD4(*G<u32>(r6));
    t138 = *G<u32>(r10 + 0xc);
    r0 = t138;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if ((t138 & 8) != 0) {
        *G<u32>(r10 + 0xc) = (r0 & 0xffffff3f) | 0x310;
        r0 = (r0 & 0xffffff3f) | 0x310;
    }
L_1ebef0:
    t140 = (u32)sub_2D7178(fr + 0xc, *G<u32>(fr + 0x24), r2, r3);
    *G<u32>(fr + 0x24) = r5;
    t141 = (u32)sub_2DA6F8(fr + 0xc);
    t142 = xr.r1;
    r4 = fr + 0xc;
    r1 = t142;
    r0 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1ebea0;
L_1ebf18:
    t144 = (u32)sub_2FE4A8(*G<u32>(fr + 0x80), 0x5c, 0, 0, f16, f17, 0, 0, f2, f3);
    t146 = (u32)sub_303094(*G<u32>(r7), 8);
    if (t146 != 0) { t147 = (u32)sub_303084(0, t146, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t149 = *G<u32>(r10 + 0x380);
    t150 = (u32)sub_2C63F4(t149 + 0x17c, t149 + 0x264, 1, 0, 0.30000001192092896f, f17);
    t152 = (u32)sub_2D8BD8(*G<u32>(r10 + 0x368), 0);
    *G<float>(*G<u32>(r10 + 0x320) + 4) = f17;
    t155 = (u32)sub_132A44(*G<u32>(0x540d80), 0x48, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t156 = xr.r1;
    t157 = xr.s1;
    f18 = f16;
    f1 = t157;
    r0 = t155;
    r2 = 0;
    r1 = t156;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r7 = fr + 0x4c;
    f16 = f17;
L_1ebfa4:
    t160 = (u32)sub_2FDFAC(0, *G<u32>(r7 + (r4 << 2)), 0xffffffff, 0);
    t161 = xr.r1;
    cnd_1ebfa4 = (s32)(r4 + 1) < (s32)3;
    r0 = t160;
    r1 = t161;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1ebfa4) goto L_1ebfa4;
    t164 = (u32)sub_2FB328(0, 0 - *G<u32>(fr + 0x34));
    t167 = (u32)sub_2FDFAC(0, *G<u32>(fr + 0x30), 1, 0);
    t169 = (u32)sub_2C67D0(r10, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t169;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
L_1ec004:
    t171 = (u32)sub_320DD4(*G<u32>(r6));
    cnd_1ec004 = (s32)(r4 + 1) < (s32)0x14;
    r0 = t171;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_1ec004) goto L_1ec004;
    t172 = (u32)sub_2C7358(0, 0, 0, 0, 0.0f, f1);
    t173 = *G<u32>(r10 + 0x14);
    r0 = t173;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t173 == 0) {
        t174 = *G<u32>(r10 + 0xc);
        *G<u32>(r10 + 0xc) = t174 & 0xfffffffe;
        r0 = t174 & 0xfffffffe;
    }
    t175 = (u32)(s32)*G<s8>(fr + 0x39);
    t177 = (u32)sub_1EB250(r10, t175, *G<u32>(fr + 0x80));
    t178 = *G<u32>(fr + 0x30);
    t179 = (u32)sub_303FB4(0x23, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t181 = (u32)sub_2F97E8(0x1a8, t178, 0, 0, 0.20000000298023224f, 0.0f);
    r1 = 0;
    r2 = 0;
    r0 = fr + 0xc;
    r3 = 0;
    r14 = 0;
    r4 = fr + 0xc;
    goto L_1ec0c0;
L_1ec0c0:
    t183 = (u32)sub_2D7178(r0, *G<u32>(fr + 0x24), r2, r3);
    *G<u32>(fr + 0x24) = r5;
    t184 = (u32)sub_2DA6F8(r4);
    t185 = xr.r1;
    r1 = t185;
    r0 = 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1ebea0;
}

// 0x1ec0dc: machine-generated draft
// not decompiled yet: sub_1C0D8C, sub_311638
GFUNC(0x1ec0dc, u32, sub_1EC0DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t4{};
    t1 = *G<u32>(r0 + 0xc);
    r5 = r0;
    r0 = t1;
    if ((t1 & 0x200) != 0) {
        *G<u32>(r5 + 0xc) = r0 & 0xfffffdff;
        *G<u32>(r5 + 0x33c) = 1;
        t2 = *G<u32>(r5 + 0x334);
        *G<u32>(r5 + 0x340) = t2;
        *G<float>(r5 + 0x344) = 1.0f;
        *G<float>(r5 + 0x34c) = 0.15000000596046448f;
        *G<float>(r5 + 0x350) = 0.0f;
        *G<float>(r5 + 0x354) = 0.0f;
        *G<u8>(r5 + 0x358) = 2;
        *G<u32>(r5 + 0x348) = r5 + 0x334;
        *G<u8>(r5 + 0x359) = 0;
        r0 = r0 & 0xfffffdff;
        f1 = 0.0f;
        r4 = 1;
        r2 = t2;
        f4 = 0.0f;
        f3 = 1.0f;
        f2 = 0.15000000596046448f;
        r1 = 2;
        r3 = r5 + 0x334;
        r12 = 0;
    }
    t3 = (u32)sub_311638(r5 + 0x338, 0, 0, 0, f0);
    t4 = *G<float>(r5 + 0x334);
    t5 = *G<u32>(r5 + 0x18);
    r0 = ftou((t4 * 255.0f));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = u2f(ftou((t4 * 255.0f)));
    f1 = 255.0f;
    r4 = t5;
    r6 = ftou((t4 * 255.0f)) & 0xff;
    if (t5 != 0) {
    L_1ec16c:
        t6 = *G<u32>(r4 + 4);
        t7 = *G<u32>(r5 + 0x364);
        if (t6 != t7) { t8 = (u32)sub_1C0D8C(t6, ((t6 != t7) ? r6 : t7), 0, r3, f0, f1); }
        t9 = *G<u32>(r4);
        r0 = ((t6 != t7) ? t8 : t6);
        r1 = ((t6 != t7) ? r6 : t7);
        r4 = t9;
        if (t9 != 0) goto L_1ec16c;
    }
    t10 = *G<u32>(r5 + 0x33c);
    r0 = t10;
    if (t10 == 0) {
        t11 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t11 & 0xfffffeff;
        r0 = t11 & 0xfffffeff;
    }
    return r0;
}

// 0x1ec1b8: machine-generated draft
// not decompiled yet: sub_1C0D8C, sub_311638
GFUNC(0x1ec1b8, u32, sub_1EC1B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t4{};
    t1 = *G<u32>(r0 + 0xc);
    r5 = r0;
    r0 = t1;
    if ((t1 & 0x80) != 0) {
        *G<u32>(r5 + 0xc) = r0 & 0xffffff7f;
        *G<u32>(r5 + 0x33c) = 1;
        t2 = *G<u32>(r5 + 0x334);
        *G<u32>(r5 + 0x340) = t2;
        *G<float>(r5 + 0x344) = 0.4000000059604645f;
        *G<float>(r5 + 0x34c) = 0.15000000596046448f;
        *G<float>(r5 + 0x350) = 0.0f;
        *G<float>(r5 + 0x354) = 0.0f;
        *G<u8>(r5 + 0x358) = 2;
        *G<u32>(r5 + 0x348) = r5 + 0x334;
        *G<u8>(r5 + 0x359) = 0;
        r0 = r0 & 0xffffff7f;
        f1 = 0.0f;
        r4 = 1;
        r2 = t2;
        f4 = 0.0f;
        f3 = 0.4000000059604645f;
        f2 = 0.15000000596046448f;
        r1 = 2;
        r3 = r5 + 0x334;
        r12 = 0;
    }
    t3 = (u32)sub_311638(r5 + 0x338, 0, 0, 0, f0);
    t4 = *G<float>(r5 + 0x334);
    t5 = *G<u32>(r5 + 0x18);
    r0 = ftou((t4 * 255.0f));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = u2f(ftou((t4 * 255.0f)));
    f1 = 255.0f;
    r4 = t5;
    r6 = ftou((t4 * 255.0f)) & 0xff;
    if (t5 != 0) {
    L_1ec248:
        t6 = *G<u32>(r4 + 4);
        t7 = *G<u32>(r5 + 0x364);
        if (t6 != t7) { t8 = (u32)sub_1C0D8C(t6, ((t6 != t7) ? r6 : t7), 0, r3, f0, f1); }
        t9 = *G<u32>(r4);
        r0 = ((t6 != t7) ? t8 : t6);
        r1 = ((t6 != t7) ? r6 : t7);
        r4 = t9;
        if (t9 != 0) goto L_1ec248;
    }
    t10 = *G<u32>(r5 + 0x33c);
    r0 = t10;
    if (t10 == 0) {
        t11 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t11 & 0xffffffbf;
        r0 = t11 & 0xffffffbf;
    }
    return r0;
}

// 0x1ec294: machine-generated draft
GFUNC(0x1ec294, u32, sub_1EC294, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x3dc) = 3;
    return r0;
}

// 0x1ec2a0: machine-generated draft
GFUNC(0x1ec2a0, u32, sub_1EC2A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x3dc) = 1;
    return r0;
}

// 0x1ec2ac: machine-generated draft
GFUNC(0x1ec2ac, u32, sub_1EC2AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x3e0) = r1;
    *G<u8>(r0 + 0x3dc) = 2;
    return r0;
}

// 0x1ec2bc: machine-generated draft
// not decompiled yet: sub_1EB83C, sub_2C6040, sub_2C6240, sub_2C63F4, sub_2C6890, sub_2D8BD8, sub_2E9750, sub_2E9824, sub_2F5220, sub_2FE4A8, sub_309828, sub_320DD4, sub_321E1C
GFUNC(0x1ec2bc, u32, sub_1EC2BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t101{}, t102{}, t103{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t114{}, t116{}, t118{}, t119{}, t120{}, t122{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t18{}, t2{}, t20{}, t22{}, t26{}, t28{}, t3{}, t34{}, t35{}, t37{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t47{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t67{}, t68{}, t69{}, t7{}, t70{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t87{}, t89{}, t9{}, t90{}, t93{}, t94{}, t95{}, t96{}, t97{}, t99{};
    float t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t140{}, t141{}, t142{}, t143{}, t15{}, t16{}, t25{}, t29{}, t30{}, t31{}, t32{};
    bool cnd_1ec620{}, cnd_1ec690{};
    const Frame fr(128);   // 128 bytes of locals
    *G<u32>(fr + 84) = r0;
    *G<u32>(fr + 88) = r1;
    t2 = (u32)sub_2FE4A8(*G<u32>(fr + 0x58), 0x5c, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    t3 = (u32)sub_2C6240(0x2b0b, 0, 2, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t4 = (u32)sub_309828(r0);
    t5 = *G<u32>(r0 + 0x37c);
    t6 = *G<u16>(t5 + 0xc0);
    t7 = *G<u16>(t5 + 0xc2);
    r2 = 0;
    r1 = t6;
    r7 = r0;
    f16 = 0.0f;
    f17 = 1.0f;
    f18 = 0.1599999964237213f;
    r3 = 0;
    r14 = 0;
    r11 = 0;
    r10 = 0x540948;
    r6 = 0x5408e8;
    r0 = t7;
    if (t6 <= t7) {
        t8 = *G<u32>(r7 + 0x360);
        t9 = *G<u32>(0x5b1dcc);
        t11 = *G<u32>(*G<u32>(0x5b1dd0) + (0xfffffffc + (t9 << 2)));
        t13 = (u32)sub_2E9824(*G<u32>(t8 + 4), t11, 0, 0, f0, f1, 0, 0, f2, f3);
        t15 = xr.s2;
        t16 = xr.s3;
        *G<u8>(t13 + 0xb7) = (*G<u8>(t13 + 0xb7) & 0xfe) | 1;
        t18 = *G<u32>(t8 + 4);
        *G<u8>(t18 + 0x1cf) = *G<u8>(t18 + 0x1cf) | 4;
        t20 = *G<u32>(r7 + 0x360);
        *G<u32>(fr + 8) = 0x4c7618;
        *G<u32>(fr + 0x10) = t20;
        *G<u32>(fr + 0x14) = r11;
        t22 = (u32)sub_2E9824(*G<u32>(t20 + 4), 0x1ec610, 0, 0, 0.0f, 0.0f, 0, 0, t15, t16);
        t25 = xr.s3;
        *G<u32>(fr + 0x14) = t22;
        t26 = (u32)sub_2E9750(fr + 0x24, fr + 8);
        t28 = *G<u32>(fr + 0x14);
        t29 = *G<float>(t28 + 0x48);
        t30 = *G<float>(t28 + 0x4c);
        t31 = *G<float>(fr + 0x24);
        t32 = *G<float>(fr + 0x28);
        t34 = *G<u32>(*G<u32>(r7 + 0x360) + 4);
        t35 = *G<u8>(t34 + 0x1ce);
        r0 = t34;
        r4 = (u32)(u16)ftou(t31);
        r1 = ftou(t31);
        r5 = (u32)(u16)ftou(t32);
        r2 = (u32)(u16)((u32)(u16)ftos(t29) | (ftos(t30) << 0x10));
        r3 = ((u32)(u16)ftos(t29) | (ftos(t30) << 0x10)) >> 0x10;
        r12 = 0;
        r14 = t35;
        f0 = u2f(ftou(t31));
        f1 = u2f(ftou(t32));
        f3 = t25;
        r9 = 0x190;
        r8 = 0;
        if (t35 == 1) {
            r9 = 0x140;
            r12 = 0x28;
            r8 = 0xf0;
        }
        *G<u32>(r0 + 0xcc) = 1;
        *G<u16>(r0 + 0xd0) = (r8 + (0xf0 - r3)) - r5;
        *G<u16>(r0 + 0xd2) = (u32)(u16)(((r9 - r2) + r12) - r4);
        *G<u16>(r0 + 0xd4) = r3;
        *G<u16>(r0 + 0xd6) = r2;
        if ((u32)(u16)(((r9 - r2) + r12) - r4) > 0xf0) { *G<u16>(r0 + 0xd2) = r11; }
        t37 = *G<u32>(*G<u32>(r10) + 0x18);
        r1 = (r9 - r2) + r12;
        r14 = 0xf0 - r3;
        r4 = (u32)(u16)(((r9 - r2) + r12) - r4);
        r0 = t37;
        r9 = r9 - r2;
        r12 = (r8 + (0xf0 - r3)) - r5;
        r8 = r8 + (0xf0 - r3);
        r5 = 1;
        if ((t37 + 1) != 0) goto L_1ec790;
        t39 = (u32)sub_320DD4(*G<u32>(r6));
        r0 = t39;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t40 = *G<u32>(r7 + 0x37c);
    t41 = *G<u8>(r7 + 0x22c);
    t43 = *G<u32>(*G<u32>(t40 + 0xe0));
    r0 = r7 + 0x228;
    r2 = t41;
    r1 = t43;
    if (t41 == 1) {
        *G<u32>(r0 + 0xa4) = r1;
        t44 = *G<u32>(r0);
        *G<u32>(r0) = (t44 & 0xfffffff9) | 1;
        r1 = (t44 & 0xfffffff9) | 1;
    }
    *G<u32>(r7 + 0x228) = *G<u32>(r7 + 0x228) | 8;
    t47 = (u32)sub_2D8BD8(*G<u32>(r7 + 0x368), 1);
    t49 = *G<u32>(*G<u32>(r10) + 0x18);
    r0 = t49;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t49 + 1) != 0) goto L_1ec790;
    t51 = (u32)sub_320DD4(*G<u32>(r6));
    t52 = *G<u32>(r7 + 0x14);
    r0 = t52;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t52 == 0) {
        t53 = *G<u32>(r7 + 0xc);
        *G<u32>(r7 + 0xc) = t53 | 1;
        r0 = t53 | 1;
    }
    t54 = *G<u8>(r7 + 0x3dc);
    r0 = t54;
    f19 = ((t54 != 4) ? 0.30000001192092896f : f19);
    if (t54 == 4) goto L_1ec55c;
L_1ec4f4:
    t55 = *G<u8>(r7 + 0x3dc);
    r0 = t55;
    if (t55 != 0) {
        if (r0 == 1) goto L_1ec824;
        if (r0 == 2) goto L_1ec570;
        if (r0 != 3) goto L_1ec550;
        goto L_1ec848;
    }
    t56 = *G<u32>(r7 + 0x14);
    r0 = t56;
    if (t56 == 0) {
        t57 = *G<u32>(r7 + 0xc);
        *G<u32>(r7 + 0xc) = t57 | 1;
        r0 = t57 | 1;
    }
    t59 = *G<u32>(*G<u32>(r10) + 0x18);
    r0 = t59;
    if ((t59 + 1) != 0) goto L_1ec790;
    t61 = (u32)sub_320DD4(*G<u32>(0x5408e8));
    r0 = t61;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1ec550:
    t62 = *G<u8>(r7 + 0x3dc);
    r0 = t62;
    if (t62 != 4) goto L_1ec4f4;
L_1ec55c:
    r0 = 1;
L_1ec560:
    return r0;
L_1ec570:
    t63 = *G<u32>(r7 + 0x378);
    t64 = *G<u32>(r7 + 0x3e0);
    t67 = vcallx(t63, 3, t64, *G<u32>(*G<u32>(t63) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t68 = *G<u16>(t67);
    t69 = *G<u32>(r7 + 0x378);
    t70 = *G<u32>(r7 + 0x3e0);
    t73 = vcallx(t69, 3, t70, *G<u32>(*G<u32>(t69) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t135 = xr.s3;
    t134 = xr.s2;
    t133 = xr.s1;
    t132 = xr.s0;
    t74 = *G<u16>(t73 + 2);
    r0 = t74 << 0x11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t132;
    f1 = t133;
    f2 = t134;
    f3 = t135;
    r9 = t68;
    if ((t74 << 0x11) == 0) goto L_1ec810;
    t75 = *G<u32>(r7 + 0x378);
    t76 = *G<u32>(t75 + 4);
    r1 = t75;
    r0 = 0;
    r2 = t76;
    if ((s32)t76 > (s32)0) {
    L_1ec5bc:
        t77 = *G<u16>((r1 + (r0 << 2)) + 8);
        r3 = r1 + (r0 << 2);
        r12 = t77;
        if (t77 == r9) {
            t78 = *G<u16>((r1 + (r0 << 2)) + 0xa);
            *G<u16>((r1 + (r0 << 2)) + 0xa) = (t78 & 0x8000) | (((t78 & 0xffff7fff) - 1) & 0xffff7fff);
            r1 = r1 + (r0 << 2);
            r2 = ((t78 & 0xffff7fff) - 1) & 0xffff7fff;
            r0 = (t78 & 0x8000) | (((t78 & 0xffff7fff) - 1) & 0xffff7fff);
        } else {
            cnd_1ec620 = (s32)r2 > (s32)(r0 + 1);
            r0 = r0 + 1;
            if (cnd_1ec620) goto L_1ec5bc;
        }
    }
    t79 = *G<u32>(r7 + 0x37c);
    t80 = *G<u32>(t79 + 0xf0);
    t81 = *G<u32>(t79 + 0xf4);
    t82 = *G<u16>(t79 + 0xc0);
    t83 = *G<u16>(t79 + 0xc2);
    r4 = t79;
    r5 = 0;
    r0 = ((t82 >= t83) ? t83 : t82);
    r1 = t83;
    r8 = t80 - t81;
    if ((s32)((t82 >= t83) ? t83 : t82) > (s32)0) {
    L_1ec654:
        t84 = *G<u32>(r4 + 0x110);
        t85 = *G<u32>(t84);
        t87 = vcallx(t84, 2, t85, *G<u32>(t85 + 8), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t139 = xr.s3;
        t138 = xr.s2;
        t137 = xr.s1;
        t136 = xr.s0;
        r0 = t87;
        r6 = r8 + r5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t136;
        f1 = t137;
        f2 = t138;
        f3 = t139;
        if (t87 > (r8 + r5)) {
            t89 = (u32)sub_321E1C(r6, *G<u16>(r4 + 0xc0));
            t90 = xr.r1;
            t93 = vcallx(r4, 4, t90, r6, *G<u32>(*G<u32>(r4) + 0x10), 0.0f, 0.0f, *G<u32>(fr + 0));
            t143 = xr.s3;
            t142 = xr.s2;
            t141 = xr.s1;
            t140 = xr.s0;
            r1 = 0;
            r0 = t93;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t140;
            f1 = t141;
            f2 = t142;
            f3 = t143;
        }
        t94 = *G<u16>(r4 + 0xc0);
        t95 = *G<u16>(r4 + 0xc2);
        cnd_1ec690 = (s32)((t94 >= t95) ? t95 : t94) > (s32)(r5 + 1);
        r0 = ((t94 >= t95) ? t95 : t94);
        r1 = t95;
        r5 = r5 + 1;
        if (cnd_1ec690) goto L_1ec654;
    }
    t96 = *G<u8>(r7 + 0x3d8);
    r0 = t96;
    if (t96 == 0) {
        t97 = *G<u32>(r7 + 0x370);
        *G<u32>(t97 + 4) = *G<u32>(t97 + 4) | 8;
        t99 = *G<u32>(r7 + 0x374);
        *G<u32>(t99 + 4) = *G<u32>(t99 + 4) & 0xfffffff7;
        t101 = *G<u32>(r7 + 0x380);
        t102 = (u32)sub_2C63F4(t101 + 0x120, t101 + 0x258, 1, 0, f19, f16);
        r0 = t102;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t103 = *G<u8>(r7 + 0x3d8);
    r1 = t103;
    r0 = r7 + 0x384;
    if (t103 < 3) {
        *G<u32>((r0 + (r1 << 2)) + 0x48) = r9;
        *G<u8>(r0 + 0x54) = *G<u8>(r0 + 0x54) + 1;
        t105 = (u32)sub_2C6890(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t105;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t106 = *G<u8>(r7 + 0x3d8);
    t107 = *G<u32>(r7 + 0x380);
    r0 = t106 - 1;
    r1 = t107;
    if ((t106 - 1) < 3) {
        t108 = (u32)sub_2C63F4((r1 + ((((r0 << 3) - r0) + (r0 << 4)) << 2)) + 0xc, 0x5b8c38, 2, 0, f19, f16);
        r2 = 0;
        r0 = t108;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t109 = *G<u8>(r7 + 0x3d8);
    r0 = t109;
    r4 = ((t109 >= 3) ? 0x5408d4 : r4);
    r5 = ((t109 >= 3) ? 0x5408e8 : r5);
    if (t109 >= 3) goto L_1ec7a0;
    goto L_1ec810;
L_1ec76c:
    t110 = *G<u32>(r0);
    t111 = *G<u32>(r4);
    t112 = *G<u32>(t110 + 8);
    t114 = vcallx(r0, 2, t112, t111, r3, *G<float>(t111), 0.0f, *G<u32>(fr + 0));
    t116 = *G<u32>(*G<u32>(r10) + 0x18);
    r1 = 0;
    r2 = 0;
    r0 = t116;
    r3 = 0;
    r14 = 0;
    if ((t116 + 1) == 0) goto L_1ec798;
L_1ec790:
    r0 = 0;
    goto L_1ec560;
L_1ec798:
    t118 = (u32)sub_320DD4(*G<u32>(r5));
    r0 = t118;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1ec7a0:
    t119 = *G<u32>(r7 + 0x37c);
    t120 = *G<u32>(t119 + 0x18);
    r0 = t119;
    r1 = t120;
    if ((t120 & 4) != 0) goto L_1ec76c;
    t122 = (u32)sub_1EB83C(r7, *G<u32>(fr + 0x58));
    r1 = 0;
    r0 = t122;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t122 != 0) {
        *G<u8>(r7 + 0x3dc) = 4;
        r0 = 4;
        goto L_1ec55c;
    }
    t124 = (u32)sub_2FE4A8(*G<u32>(fr + 0x58), 0x5c, 0, 0, f17, f16, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r11;
    t125 = (u32)sub_2C6240(0x2b0b, 0, 2, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t126 = (u32)sub_2C6040(r7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t126;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_1ec810:
    t127 = *G<u32>(r7 + 0x14);
    r0 = t127;
    if (t127 == 0) goto L_1ec838;
L_1ec81c:
    *G<u8>(r7 + 0x3dc) = r11;
    goto L_1ec4f4;
L_1ec824:
    t128 = (u32)sub_2C6040(r7, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t129 = *G<u32>(r7 + 0x14);
    r0 = t129;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t129 != 0) goto L_1ec81c;
L_1ec838:
    t130 = *G<u32>(r7 + 0xc);
    *G<u32>(r7 + 0xc) = t130 | 1;
    r0 = t130 | 1;
    goto L_1ec81c;
L_1ec848:
    t131 = (u32)sub_2F5220(0, 0, 0, 0, f18);
    *G<u8>(r7 + 0x3dc) = 4;
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1ec560;
}

// 0x1ec868: machine-generated draft
// not decompiled yet: sub_2E804C, sub_2F373C, sub_2F7DC4, sub_309A20, sub_31F1A0, sub_320C24
GFUNC(0x1ec868, u32, sub_1EC868, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t26{}, t27{}, t3{}, t4{}, t6{}, t7{}, t8{};
    bool cnd_1ec970{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4c950c;
    t2 = (u32)sub_320C24(0xc08, 0, 0, 0);
    t3 = xr.r1;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t1;
    r10 = 0;
    r5 = ((t2 == 0) ? 0 : r5);
    if (t2 != 0) {
        *G<u32>(r0) = 0x4c95c4;
        *G<u32>(r0 + 4) = r10;
        t4 = (u32)sub_31F1A0(r0 + 8, 0x1e1550, 4, 0x300);
        t6 = *G<u32>(*G<u32>(0x4ec440) + 0x138);
        if (t6 != 0) { t7 = *G<u32>(t6); }
        t8 = (((t6 != 0) ? (((t6 != 0) ? t7 : t6) > 0) : (t6 > 0)) ? 0x530640 : r11);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = ((t6 != 0) ? t7 : t6);
        r14 = 0;
        r9 = 0x4ec440;
        r5 = t4 - 8;
        r4 = 0;
        r11 = t8;
        if (!((t6 != 0) ? (((t6 != 0) ? t7 : t6) <= 0) : (t6 <= 0))) {
        L_1ec8dc:
            t10 = (u32)sub_2F7DC4(0, r4, 0);
            t11 = xr.r1;
            r2 = 0;
            r0 = t10;
            r1 = t11;
            r3 = 0;
            r14 = 0;
            r7 = t10;
            if (t10 != 0) {
                t12 = *G<u32>(r9);
                t14 = *G<u32>(*G<u32>(t12 + 0x138));
                if (t14 > r4) { *G<u32>(t12 + 0x140) = r4; }
                if (t14 > r4) { *G<u8>(t12 + 0x148) = ((t14 > r4) ? 1 : t14); }
                t15 = (u32)sub_309A20(t12 + 0x134, ((t14 <= r4) ? 0xffffffff : r4));
                t16 = xr.r1;
                *G<u32>(t12 + 0x144) = t15;
                t17 = *G<u32>(t15 + 8);
                r0 = t17;
                r1 = t16;
                r6 = t12 + 0x134;
                r2 = 0;
                r14 = 0;
                if ((t17 & 0x100) == 0) {
                    *G<u16>((r5 + (*G<u32>(r5 + 4) << 2)) + 8) = r4;
                    t19 = *G<u32>(r5 + 4);
                    t20 = *G<u16>((r5 + (t19 << 2)) + 0xa);
                    *G<u16>((r5 + (t19 << 2)) + 0xa) = (r7 & 0xffff7fff) | (t20 & 0x8000);
                    t21 = *G<u32>(r5 + 4);
                    *G<u32>(r5 + 4) = t21 + 1;
                    r0 = t21 + 1;
                    r1 = (r7 & 0xffff7fff) | (t20 & 0x8000);
                    r2 = t20 & 0x8000;
                }
            }
            t23 = *G<u32>(*G<u32>(r9) + 0x138);
            if (t23 != 0) { t24 = *G<u32>(t23); }
            cnd_1ec970 = ((t23 != 0) ? t24 : t23) > (r4 + 1);
            r0 = ((t23 != 0) ? t24 : t23);
            r4 = r4 + 1;
            if (cnd_1ec970) goto L_1ec8dc;
        }
        t26 = (u32)sub_2F373C(r5 + 8, *G<u32>(r5 + 4), 4, 0x166494, f0, f1, 0, 0, f2, f3);
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r0 = t26;
        r14 = 0;
    }
    *G<u32>(r8 + 0x378) = r5;
    t27 = (u32)sub_31F1A0(r8 + 0x384, 0x17766c, 0x10, 3);
    *G<u8>(t27 + 0x54) = r10;
    return t27 - 0x384;
}

// 0x1ec9e4: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x1ec9e4, u32, sub_1EC9E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{}, t5{};
    float t6{}, t7{};
    t1 = *G<u32>(r0 + 0x378);
    *G<u32>(r0) = 0x4c950c;
    r2 = 0x4c950c;
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t4 = vcallx(r1, 1, r1, *G<u32>(*G<u32>(r1) + 4), r3, f0, f1);
        t7 = xr.s1;
        t6 = xr.s0;
        r0 = t4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t6;
        f1 = t7;
    }
    t5 = (u32)sub_2E7E9C(r4, 0, 0, r3, f0, f1);
    return sub_321AB0(t5, 0, 0, 0);
}

// 0x1eca28: machine-generated draft
// not decompiled yet: sub_2C5D38, sub_2C5EDC, sub_2D8598, sub_2E8678, sub_2E88E0, sub_2E970C, sub_2E9750, sub_2E9824, sub_320C24
GFUNC(0x1eca28, u32, sub_1ECA28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r9{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t25{}, t3{}, t30{}, t31{}, t32{}, t34{}, t38{}, t39{}, t4{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t7{}, t8{};
    float t37{};
    const Frame fr(88);   // 88 bytes of locals
    *G<u32>(fr + 4) = 0x3a272800;
    *G<u32>(fr + 8) = 0x1ecde4;
    *G<u32>(fr + 0xc) = 0;
    *G<u16>(fr + 0x10) = 0;
    *G<u8>(fr + 0x12) = 1;
    *G<u8>(fr + 0x14) = 0;
    *G<u8>(fr + 0x15) = 1;
    *G<u8>(fr + 0x13) = 6;
    t1 = (u32)sub_2E88E0(r0, fr + 4, 0, 0);
    *G<u32>(r0 + 0x35c) = t1;
    t2 = *G<u32>(t1 + 8);
    r3 = 0;
    r7 = 0x1ecde4;
    r9 = 0;
    r5 = 0x3a272800;
    r4 = r0;
    r1 = t1;
    r2 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t3 & 0xfffffffe;
        r2 = t3 & 0xfffffffe;
    }
    t4 = *G<u32>(r1 + 0xc);
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t5 & 0xfffffffe;
        r1 = t5 & 0xfffffffe;
    }
    t6 = (u32)sub_2C5EDC(r4, 0x1ed5ec, 0x1ecdf4, r3);
    *G<u32>(r4 + 0x364) = t6;
    t7 = (u32)sub_2C5EDC(r4, 0x1ed5e0, 0x1ece00, 0);
    t8 = *G<u8>(t7 + 0x28);
    r1 = *G<u32>(r4 + 0x364);
    r2 = t7;
    r0 = t7 + 0x28;
    r3 = 0x80;
    r12 = t8;
    r14 = 0;
    if (t8 < 8) {
        if (r1 != 0) {
            *G<u32>((r0 + (r12 << 3)) + 4) = r3;
            *G<u32>((r0 + ((u32)*G<u8>(r0) << 3)) + 8) = r1;
            t11 = *G<u8>(r0);
            *G<u8>(r0) = t11 + 1;
            r5 = r0 + (r12 << 3);
            r3 = t11 + 1;
        }
    }
    r9 = 0;
    if (r1 != 0) {
        t12 = *G<u8>(r1 + 0x28);
        r3 = t12;
        r1 = r1 + 0x28;
        r0 = 0x40;
        if (t12 < 8) {
            *G<u32>((r1 + (r3 << 3)) + 4) = r0;
            *G<u32>((r1 + ((u32)*G<u8>(r1) << 3)) + 8) = r2;
            t14 = *G<u8>(r1);
            *G<u8>(r1) = t14 + 1;
            r3 = r1 + (r3 << 3);
            r0 = t14 + 1;
        }
    }
    t15 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 != 0) {
        t17 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t17;
        if (t17 != 0) {
            t18 = *G<u32>(r4 + 0x224);
            if (t18 == 0) { *G<u32>(r0) = r9; }
            r1 = t18;
            if (t18 != 0) {
                if (r1 == r0) goto L_1ecbc0;
                t19 = *G<u32>(r1);
                r2 = t19;
                if (t19 != 0) {
                L_1ecb94:
                    if (r2 == r0) goto L_1ecbc0;
                    t20 = *G<u32>(r2);
                    r1 = r2;
                    r2 = t20;
                    if (t20 != 0) goto L_1ecb94;
                }
                *G<u32>(r0) = r9;
                if (r1 != 0) { *G<u32>(r1) = r0; }
                if (r1 != 0) goto L_1ecbc0;
            }
            *G<u32>(r4 + 0x224) = r0;
        }
    }
L_1ecbc0:
    *G<u32>(r0 + 0x6c) = *G<u32>(0x5409ec);
    *G<u32>(r0 + 8) = 0x1eceac;
    *G<u32>(r0 + 0xc) = r4;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
    t23 = *G<u32>(r4 + 0x35c);
    *G<u32>(r0 + 0x20) = t23;
    t25 = (u32)sub_2E9824(*G<u32>(t23 + 4), 0x1ece14, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x24) = t25;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
    t30 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t31 = xr.r1;
    r1 = t31;
    r2 = 0;
    r5 = t30;
    r3 = 0;
    r14 = 0;
    r7 = r0;
    r0 = t30;
    if (t30 != 0) {
        t32 = *G<u32>(r4 + 0x35c);
        *G<u32>(r5) = 0x4cc7cc;
        *G<u32>(r5 + 8) = 0x4c92d8;
        *G<u32>(r5 + 0xc) = r9;
        *G<u8>(r5 + 0x2c) = r9;
        *G<u32>(r5 + 0x38) = t32;
        *G<u32>(r5 + 0x3c) = r9;
        *G<u32>(r5 + 0x30) = 0x4c7618;
        t34 = (u32)sub_2E9824(*G<u32>(t32 + 4), 0x1ece14, 0, 0, f0, f1, 0, 0, f2, f3);
        t37 = xr.s3;
        *G<u32>(r5 + 0x3c) = t34;
        t38 = (u32)sub_2E9750(fr + 0x18, r5 + 0x30);
        t39 = xr.r1;
        *G<u32>(r5 + 0x40) = *G<u32>(fr + 0x18);
        *G<u32>(r5 + 0x44) = *G<u32>(fr + 0x1c);
        t42 = *G<u32>(fr + 0x20);
        *G<u32>(r5 + 0x48) = t42;
        r0 = t42;
        r1 = t39;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        f3 = t37;
        r6 = r5 + 0x40;
    }
    *G<u32>(r7 + 0x70) = 0x36;
    *G<u32>(r7 + 0x74) = r5;
    *G<u32>(fr + 0x18) = 0x21b08c00;
    *G<u32>(fr + 0x1c) = 0x1ece2c;
    *G<u32>(fr + 0x20) = 0;
    *G<u16>(fr + 0x24) = 0;
    *G<u8>(fr + 0x26) = 1;
    *G<u8>(fr + 0x28) = 0;
    *G<u8>(fr + 0x27) = 6;
    *G<u8>(fr + 0x29) = 1;
    t43 = (u32)sub_2E88E0(r4, fr + 0x18, 0, 1);
    *G<u32>(r4 + 0x360) = t43;
    *G<u32>(fr + 0) = 0x1ece3c;
    t44 = (u32)sub_2D8598(r4 + 0x228, r4, t43, 0x1ece48, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u16>(r4 + 0x2e8) = 0xa000c;
    *G<u16>(r4 + 0x2ea) = (u32)((s32)0xa000c >> 0x10);
    *G<u16>(r4 + 0x2ec) = (u32)(u16)0xa000c | 0xa0000;
    *G<u16>(r4 + 0x2ee) = (u32)((s32)((u32)(u16)0xa000c | 0xa0000) >> 0x10);
    t45 = *G<u32>(r4 + 0x360);
    t46 = *G<u32>(t45 + 8);
    r7 = 0x1ece2c;
    r0 = t46;
    r1 = t45;
    r2 = (u32)((s32)((u32)(u16)0xa000c | 0xa0000) >> 0x10);
    r5 = r4 + 0x228;
    r11 = 0;
    r3 = 0;
    r14 = 0;
    if (t46 != 0) {
        t47 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t47 & 0xfffffffe;
        r2 = t47 & 0xfffffffe;
    }
    t48 = *G<u32>(r1 + 0xc);
    r0 = t48;
    if (t48 != 0) {
        t49 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t49 & 0xfffffffe;
        r1 = t49 & 0xfffffffe;
    }
    t50 = (u32)sub_320C24(0x9c, 0, 0, r3);
    t51 = xr.r1;
    r1 = t51;
    r0 = t50;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x524a20;
    f16 = 0.5f;
    if (t50 != 0) {
        *G<u32>(fr + 0) = 2;
        t52 = *G<u32>(r4 + 0x35c);
        t53 = (u32)(s32)*G<s8>(r5);
        t54 = (u32)sub_2C5D38(r0, 1, t52, t53, f16, f1, *G<u32>(fr + 0), 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t54;
        r14 = 0;
    }
    t55 = (u32)sub_2E8678(r4, r0, 1, r3, f0, f1, 0, 0, f2, f3);
    t56 = (u32)sub_320C24(0x9c, 0, 0, 0);
    t57 = xr.r1;
    r1 = t57;
    r2 = 0;
    r0 = t56;
    r3 = 0;
    r14 = 0;
    if (t56 != 0) {
        *G<u32>(fr + 0) = 1;
        r1 = 0;
        f0 = f16;
        r3 = 0;
        goto L_1ece58;
    L_1ece58:
        t59 = (u32)sub_2C5D38(r0, r1, *G<u32>(r4 + 0x35c), r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r2 = 0;
        r0 = t59;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x320) = r0;
    *G<u8>(r5) = r9;
    t60 = *G<u32>(r4 + 0x35c);
    t61 = *G<u32>(t60 + 8);
    r1 = t60;
    r0 = t61;
    if (t61 != 0) {
        t62 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t62 | 1;
        r2 = t62 | 1;
    }
    t63 = *G<u32>(r1 + 0xc);
    r0 = t63;
    if (t63 != 0) {
        t64 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t64 | 1;
        r1 = t64 | 1;
    }
    *G<u8>(r4 + 0x368) = r9;
    return r0;
}

// 0x1eceac: machine-generated draft
GFUNC(0x1eceac, u32, sub_1ECEAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x368) = 4;
    return r0;
}

// 0x1eceb8: machine-generated draft
// not decompiled yet: sub_1EC2BC, sub_2C5B30, sub_2C6240, sub_2F0AB0, sub_2F5220, sub_2F7DC4, sub_2FE4A8, sub_303084, sub_303094, sub_303E90, sub_303EEC, sub_303F0C, sub_303F58, sub_304050, sub_304688, sub_305C8C, sub_309828, sub_30985C, sub_309A20, sub_320AB0, sub_320DD4
GFUNC(0x1eceb8, u32, sub_1ECEB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t10{}, t102{}, t106{}, t108{}, t11{}, t110{}, t111{}, t113{}, t114{}, t115{}, t117{}, t118{}, t119{}, t12{}, t120{}, t122{}, t123{}, t124{}, t126{}, t127{}, t128{}, t129{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t138{}, t14{}, t141{}, t142{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t27{}, t29{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t66{}, t67{}, t68{}, t7{}, t70{}, t72{}, t73{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t83{}, t84{}, t85{}, t86{}, t87{}, t89{}, t91{}, t93{}, t95{}, t97{}, t98{}, t99{};
    float t104{}, t105{};
    bool cnd_1ecfcc{}, cnd_1ed4bc{};
    const Frame fr(96);   // 96 bytes of locals
    *G<u32>(fr + 56) = r0;
    *G<u32>(fr + 0x20) = 1;
    *G<u8>(0x524a20) = 1;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t2 = (u32)sub_304688(*G<u32>(0x540a10), 0xa, 0x3a272800, 0x524a38, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(fr + 0x1c) = t2;
    t5 = (u32)sub_320AB0(*G<u32>(0x540af8));
    *G<u32>(fr + 0x14) = ((t5 != 0x3c) ? 0 : ((t5 == 0x3c) ? 1 : t5));
    r0 = ((t5 != 0x3c) ? 0 : ((t5 == 0x3c) ? 1 : t5));
    r11 = 1;
    r1 = 0;
    r8 = 0x540a10;
    r2 = 0;
    r3 = 0;
    f19 = 0.30000001192092896f;
    r14 = 0;
    if (((t5 != 0x3c) ? 0 : ((t5 == 0x3c) ? 1 : t5)) == 0) {
        t7 = (u32)sub_305C8C(*G<u32>(0x540af8), 0x3c);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t8 = (u32)sub_303EEC(2, 0, 0, 0, f19, f1, 0, 0, f2, f3);
    t10 = *G<u32>(*G<u32>(0x4ec440) + 0x138);
    if (t10 != 0) { t11 = *G<u32>(t10); }
    t12 = (((t10 != 0) ? (((t10 != 0) ? t11 : t10) > 0) : (t10 > 0)) ? 0x530640 : r9);
    r0 = ((t10 != 0) ? t11 : t10);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0x4ec440;
    r7 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    r4 = 0;
    r9 = t12;
    if (((t10 != 0) ? (((t10 != 0) ? t11 : t10) <= 0) : (t10 <= 0))) goto L_1ed090;
L_1ecf70:
    t14 = (u32)sub_2F7DC4(0, r4, 0);
    t15 = xr.r1;
    r2 = 0;
    r0 = t14;
    r1 = t15;
    r3 = 0;
    r14 = 0;
    r6 = t14;
    if (t14 != 0) {
        t16 = *G<u32>(r10);
        t18 = *G<u32>(*G<u32>(t16 + 0x138));
        if (t18 > r4) { *G<u32>(t16 + 0x140) = r4; }
        if (t18 > r4) { *G<u8>(t16 + 0x148) = r11; }
        t19 = (u32)sub_309A20(t16 + 0x134, ((t18 <= r4) ? 0xffffffff : r4));
        t20 = xr.r1;
        *G<u32>(t16 + 0x144) = t19;
        t21 = *G<u32>(t19 + 8);
        r0 = t21;
        r1 = t20;
        r5 = t16 + 0x134;
        r2 = 0;
        r14 = 0;
        r7 = (((t21 & 0x100) == 0) ? (r7 + r6) : r7);
    }
    t23 = *G<u32>(*G<u32>(r10) + 0x138);
    if (t23 != 0) { t24 = *G<u32>(t23); }
    cnd_1ecfcc = ((t23 != 0) ? t24 : t23) > (r4 + 1);
    r0 = ((t23 != 0) ? t24 : t23);
    r4 = r4 + 1;
    if (cnd_1ecfcc) goto L_1ecf70;
    if (r7 < 3) goto L_1ed090;
    t25 = *G<u32>(fr + 0x20);
    r0 = t25;
    f18 = ((t25 != 0) ? 0.1599999964237213f : f18);
    if (t25 == 0) goto L_1ed568;
L_1ed000:
    t27 = (u32)sub_303E90(*G<u32>(r8), 0x4b);
    t29 = (u32)sub_2FE4A8(*G<u32>(fr + 0x38), 0x5c, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t31 = (u32)sub_30985C(*G<u32>(r8), 0x4b, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(fr + 0) = 0;
    t32 = (u32)sub_2C6240(0x2b0a, 0, 2, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t33 = (u32)sub_309828(t31);
    t34 = (u32)sub_309828(t31);
    t35 = *G<u8>(t31 + 0x22c);
    t36 = *G<u32>(t31 + 0x364);
    r0 = t31 + 0x228;
    r1 = t35;
    r2 = t36;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r4 = t31;
    r5 = 0;
    if (t35 != 1) goto L_1ed0fc;
    goto L_1ed0e8;
L_1ed090:
    t38 = (u32)sub_2FE4A8(*G<u32>(fr + 0x38), 0x5f, 0, 0, f17, f16, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r11;
    t39 = (u32)sub_2C6240(0x2b17, 0, 2, 1, 0.0f, 0.0f, *G<u32>(fr + 0));
    t40 = *G<u32>(r8);
    t41 = (u32)sub_303094(t40, 8);
    if (t41 != 0) { t42 = (u32)sub_303084(0, t41, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if (t41 != 0) { t43 = xr.r1; }
    r0 = ((t41 != 0) ? t42 : ((t41 != 0) ? t40 : t41));
    r2 = 0;
    r1 = ((t41 != 0) ? t43 : t41);
    r3 = 0;
    r14 = 0;
    r4 = t40;
    goto L_1ed568;
L_1ed0e8:
    *G<u32>(r0 + 0xa4) = r2;
    t44 = *G<u32>(r0);
    *G<u32>(r0) = (t44 & 0xfffffff9) | 1;
    r1 = (t44 & 0xfffffff9) | 1;
L_1ed0fc:
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) | 8;
    t46 = *G<u32>(r4 + 0x360);
    t47 = *G<u32>(t46 + 8);
    r0 = t47;
    r1 = t46;
    if (t47 != 0) {
        t48 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t48 | 1;
        r2 = t48 | 1;
    }
    t49 = *G<u32>(r1 + 0xc);
    r0 = t49;
    if (t49 != 0) {
        t50 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t50 | 1;
        r1 = t50 | 1;
    }
    t51 = *G<u8>(r4 + 0x368);
    r0 = t51;
    r7 = ((t51 != 1) ? 0x540948 : r7);
    r10 = ((t51 != 1) ? 0x5408e8 : r10);
    if (t51 != 1) {
    L_1ed150:
        t52 = *G<u8>(r4 + 0x368);
        r0 = t52;
        if (t52 != 0) {
            if (r0 == 2) goto L_1ed208;
            if (r0 == 3) goto L_1ed21c;
            if (r0 != 4) goto L_1ed1a8;
            goto L_1ed230;
        }
        t53 = *G<u32>(r4 + 0x14);
        r0 = t53;
        if (t53 == 0) {
            t54 = *G<u32>(r4 + 0xc);
            *G<u32>(r4 + 0xc) = t54 | 1;
            r0 = t54 | 1;
        }
        t56 = *G<u32>(*G<u32>(r7) + 0x18);
        r0 = t56;
        if ((t56 + 1) != 0) goto L_1ed1b4;
        t58 = (u32)sub_320DD4(*G<u32>(r10));
        r0 = t58;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_1ed1a8:
        t59 = *G<u8>(r4 + 0x368);
        r0 = t59;
        if (t59 != 1) goto L_1ed150;
    L_1ed1b4:
        if (r5 == 0) goto L_1ed240;
        if (r5 == 1) goto L_1ed278;
        if (r5 != 2) goto L_1ed540;
        goto L_1ed314;
    L_1ed208:
        t60 = (u32)sub_2F5220(0, 0, 0, 0, f18);
        *G<u8>(r4 + 0x368) = r11;
        r0 = t60;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 2;
        goto L_1ed1b4;
    L_1ed21c:
        t61 = (u32)sub_2F5220(0, 0, 0, 0, f18);
        r0 = t61;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 1;
        goto L_1ed238;
    L_1ed230:
        t62 = (u32)sub_2F5220(0, 0, 0, 0, f18);
        r0 = t62;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_1ed238:
        *G<u8>(r4 + 0x368) = r11;
        goto L_1ed1b4;
    }
L_1ed240:
    t63 = *G<u32>(r4 + 0x320);
    if (t63 != 0) { t64 = (u32)sub_2C5B30(t63, ((t63 != 0) ? 1 : r1)); }
    *G<u8>(0x524a20) = 1;
    t66 = (u32)sub_304050(*G<u32>(r8), r4, 1, 0, f0, f1);
    *G<u32>(fr + 0x20) = 0;
    r0 = 0;
    r5 = 1;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    goto L_1ed540;
L_1ed278:
    t67 = *G<u32>(r4 + 0x320);
    if (t67 != 0) { t68 = (u32)sub_2C5B30(t67, ((t67 != 0) ? r5 : r1)); }
    *G<u8>(0x524a20) = r5;
    t70 = (u32)sub_304050(*G<u32>(r8), r4, 1, 0, f0, f1);
    t72 = (u32)sub_303094(*G<u32>(r8), 8);
    if (t72 != 0) { t73 = (u32)sub_303084(0, t72, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t76 = (u32)sub_2FE4A8(*G<u32>(fr + 0x38), 0x5b, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r11;
    t77 = (u32)sub_2C6240(0x2b10, 0, 2, 1, 0.0f, 0.0f, *G<u32>(fr + 0));
    t78 = *G<u32>(r8);
    t79 = (u32)sub_303094(t78, 8);
    if (t79 != 0) { t80 = (u32)sub_303084(0, t79, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if (t79 != 0) { t81 = xr.r1; }
    r0 = ((t79 != 0) ? t80 : ((t79 != 0) ? t78 : t79));
    r1 = ((t79 != 0) ? t81 : t79);
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r4 = t78;
    goto L_1ed540;
L_1ed314:
    t83 = (u32)sub_304050(*G<u32>(r8), r4, 1, 0, f0, f1);
    t84 = *G<u32>(r8);
    t85 = (u32)sub_303094(t84, 8);
    r0 = t85;
    r2 = 0;
    r1 = 8;
    r3 = 0;
    r14 = 0;
    r4 = t84;
    if (t85 != 0) {
        t86 = (u32)sub_303084(0, r0, r2, r3, f0, f1, 0, 0, f2, f3);
        t87 = xr.r1;
        r1 = t87;
        r0 = t86;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x24) = 1;
    r10 = 0x4ec440;
    r0 = 1;
L_1ed358:
    t89 = (u32)sub_303E90(*G<u32>(r8), 0x4a);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t91 = (u32)sub_30985C(*G<u32>(r8), 0x4a, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t93 = (u32)sub_1EC2BC(t91, *G<u32>(fr + 0x38), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = *G<u32>(r8);
    r1 = t91;
    r2 = 1;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r4 = t91;
    if (t93 != 0) {
        t95 = (u32)sub_304050(r0, r1, r2, 0, f0, f1);
        t97 = (u32)sub_2FE4A8(*G<u32>(fr + 0x38), 0x5e, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r5;
        t98 = (u32)sub_2C6240(0x2b0f, 0, 2, 1, 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 8) = r5;
        *G<u32>(fr + 0xc) = r5;
        t99 = (u32)sub_2F0AB0(0, 0x2b13, fr + 0, 0, 0.0f, 0.0f);
        t102 = vcallx(t99, 7, 0, 0, *G<u32>(*G<u32>(t99) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t105 = xr.s1;
        t104 = xr.s0;
        t106 = (u32)sub_304050(*G<u32>(r8), t99, 1, 0, t104, t105);
        t108 = (u32)sub_303E90(*G<u32>(r8), 0);
        r0 = t108;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t99;
        r5 = t102;
        if (t102 != 0) {
            t110 = *G<u32>(*G<u32>(r10) + 0x138);
            if (t110 != 0) { t111 = *G<u32>(t110); }
            r0 = ((t110 != 0) ? t111 : t110);
            r7 = 0;
            r4 = 0;
            if (((t110 != 0) ? (((t110 != 0) ? t111 : t110) <= 0) : (t110 <= 0))) goto L_1ed4fc;
        L_1ed460:
            t113 = (u32)sub_2F7DC4(0, r4, 0);
            t114 = xr.r1;
            r0 = t113;
            r2 = 0;
            r1 = t114;
            r3 = 0;
            r14 = 0;
            r6 = t113;
            if (t113 != 0) {
                t115 = *G<u32>(r10);
                t117 = *G<u32>(*G<u32>(t115 + 0x138));
                if (t117 > r4) { *G<u32>(t115 + 0x140) = r4; }
                if (t117 > r4) { *G<u8>(t115 + 0x148) = r11; }
                t118 = (u32)sub_309A20(t115 + 0x134, ((t117 <= r4) ? 0xffffffff : r4));
                t119 = xr.r1;
                *G<u32>(t115 + 0x144) = t118;
                t120 = *G<u32>(t118 + 8);
                r0 = t120;
                r1 = t119;
                r5 = t115 + 0x134;
                r2 = 0;
                r14 = 0;
                r7 = (((t120 & 0x100) == 0) ? (r7 + r6) : r7);
            }
            t122 = *G<u32>(*G<u32>(r10) + 0x138);
            if (t122 != 0) { t123 = *G<u32>(t122); }
            cnd_1ed4bc = ((t122 != 0) ? t123 : t122) > (r4 + 1);
            r0 = ((t122 != 0) ? t123 : t122);
            r4 = r4 + 1;
            if (cnd_1ed4bc) goto L_1ed460;
            if (r7 < 3) goto L_1ed4fc;
            t124 = *G<u32>(fr + 0x24);
            r0 = t124;
            if (t124 != 0) goto L_1ed358;
            goto L_1ed540;
        }
        *G<u32>(fr + 0x20) = 0;
        r0 = 0;
        goto L_1ed540;
    L_1ed4fc:
        t126 = (u32)sub_2FE4A8(*G<u32>(fr + 0x38), 0x5f, 0, 0, f17, f16, 0, 0, f2, f3);
        *G<u32>(fr + 0) = r11;
        t127 = (u32)sub_2C6240(0x2b18, 0, 2, 1, 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(fr + 0x20) = 0;
        r0 = 0;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t128 = (u32)sub_304050(r0, r1, r2, 0, f0, f1);
        r0 = t128;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1ed540:
    t129 = *G<u32>(r8);
    t130 = (u32)sub_303094(t129, 8);
    if (t130 != 0) { t131 = (u32)sub_303084(0, t130, 0, r3, f0, f1, 0, 0, f2, f3); }
    if (t130 != 0) { t132 = xr.r1; }
    t133 = *G<u32>(fr + 0x20);
    r4 = t129;
    r1 = ((t130 != 0) ? t132 : t130);
    r0 = t133;
    r2 = 0;
    r14 = 0;
    if (t133 != 0) goto L_1ed000;
L_1ed568:
    t134 = (u32)sub_303F58(2, 0, 0, 0, f19, f1, 0, 0, f2, f3);
    t135 = (u32)sub_303F0C();
    t138 = (u32)sub_303084(0, *G<u32>(fr + 0x1c), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t141 = (u32)sub_303E90(*G<u32>(r8), 8);
    t142 = *G<u32>(fr + 0x14);
    r0 = (u32)(s32)(s8)t142;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((u32)(s32)(s8)t142 == 0) {
        return sub_305C8C(*G<u32>(0x540af8), 0x1e);
    }
    return r0;
}

// 0x1ed5e0: machine-generated draft
GFUNC(0x1ed5e0, u32, sub_1ED5E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x368) = 3;
    return r0;
}

// 0x1ed5ec: machine-generated draft
GFUNC(0x1ed5ec, u32, sub_1ED5EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x368) = 2;
    return r0;
}

// 0x1ed5f8: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x1ed5f8, u32, sub_1ED5F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4c9530;
    return t1;
}

// 0x1ed610: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x1ed610, u32, sub_1ED610, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1ed620: machine-generated draft
// not decompiled yet: sub_1C4600, sub_1C5C70, sub_1EE3B8, sub_2D5A2C, sub_2D8BD8, sub_2E8678, sub_2E88E0, sub_2E970C, sub_2E9750, sub_2E9824, sub_317A5C, sub_31B9F4, sub_320C24, sub_3C597C
GFUNC(0x1ed620, u32, sub_1ED620, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t100{}, t101{}, t102{}, t103{}, t105{}, t110{}, t112{}, t114{}, t119{}, t12{}, t120{}, t121{}, t123{}, t127{}, t129{}, t130{}, t132{}, t136{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t146{}, t148{}, t155{}, t156{}, t157{}, t159{}, t16{}, t163{}, t167{}, t168{}, t170{}, t172{}, t179{}, t180{}, t181{}, t183{}, t187{}, t188{}, t192{}, t194{}, t199{}, t2{}, t200{}, t201{}, t203{}, t207{}, t209{}, t210{}, t212{}, t216{}, t219{}, t22{}, t220{}, t221{}, t222{}, t223{}, t224{}, t226{}, t228{}, t235{}, t236{}, t237{}, t239{}, t24{}, t243{}, t244{}, t248{}, t250{}, t251{}, t253{}, t254{}, t256{}, t258{}, t26{}, t260{}, t261{}, t263{}, t264{}, t266{}, t267{}, t269{}, t270{}, t272{}, t273{}, t274{}, t279{}, t280{}, t281{}, t282{}, t283{}, t284{}, t3{}, t30{}, t32{}, t34{}, t38{}, t4{}, t40{}, t42{}, t46{}, t48{}, t50{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t66{}, t67{}, t68{}, t70{}, t75{}, t76{}, t78{}, t79{}, t81{}, t85{}, t87{}, t88{}, t90{}, t94{}, t97{}, t98{}, t99{};
    float t107{}, t108{}, t116{}, t117{}, t126{}, t162{}, t18{}, t186{}, t19{}, t196{}, t197{}, t206{}, t242{}, t275{}, t276{}, t277{}, t278{}, t63{}, t64{}, t72{}, t73{}, t8{}, t84{}, t9{};
    const Frame fr(168);   // 168 bytes of locals
    t1 = (u32)sub_1C4600();
    *G<u32>(fr + 0x28) = 0xcb110000;
    *G<u32>(fr + 0x2c) = 0x1ed9ec;
    *G<u32>(fr + 0x30) = 0;
    *G<u16>(fr + 0x34) = 0;
    *G<u8>(fr + 0x36) = 1;
    *G<u8>(fr + 0x38) = 0;
    *G<u8>(fr + 0x37) = 6;
    *G<u8>(fr + 0x39) = 1;
    t2 = (u32)sub_2E88E0(r0, fr + 0x28, 0, 0);
    *G<u32>(r0 + 0x360) = t2;
    t3 = (u32)sub_2D8BD8(t2, 0);
    t4 = *G<u32>(r0 + 0x360);
    *G<u32>(fr + 8) = 0x4c7618;
    *G<u32>(fr + 0x10) = t4;
    *G<u32>(fr + 0x14) = 0;
    t6 = (u32)sub_2E9824(*G<u32>(t4 + 4), 0x1ed9f8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = xr.s2;
    t9 = xr.s3;
    *G<u32>(fr + 0x14) = t6;
    *G<u8>(t6 + 0xb7) = *G<u8>(t6 + 0xb7) & 0xfe;
    t12 = *G<u32>(*G<u32>(fr + 0x10) + 4);
    *G<u8>(t12 + 0x1cf) = *G<u8>(t12 + 0x1cf) | 4;
    t14 = *G<u32>(r0 + 0x360);
    *G<u32>(fr + 8) = 0x4c7618;
    *G<u32>(fr + 0x10) = t14;
    *G<u32>(fr + 0x14) = 0;
    t16 = (u32)sub_2E9824(*G<u32>(t14 + 4), 0x1eda08, 0, 0, 0.0f, 0.0f, 0, 0, t8, t9);
    t18 = xr.s2;
    t19 = xr.s3;
    *G<u32>(fr + 0x14) = t16;
    *G<u8>(t16 + 0xb7) = *G<u8>(t16 + 0xb7) & 0xfe;
    t22 = *G<u32>(*G<u32>(fr + 0x10) + 4);
    *G<u8>(t22 + 0x1cf) = *G<u8>(t22 + 0x1cf) | 4;
    *G<float>(fr + 0x18) = 200.0f;
    *G<float>(fr + 0x1c) = 360.0f;
    *G<float>(fr + 0x20) = 0.0f;
    t24 = *G<u32>(r0 + 0x360);
    *G<u32>(fr + 8) = 0x4c7618;
    *G<u32>(fr + 0x10) = t24;
    *G<u32>(fr + 0x14) = 0;
    t26 = (u32)sub_2E9824(*G<u32>(t24 + 4), 0x1eda20, 0, 0, 0.0f, 0.0f, 0, 0, t18, t19);
    *G<u32>(fr + 0x14) = t26;
    t30 = (u32)sub_317A5C(fr + 8, fr + 0x18);
    *G<float>(fr + 0x18) = 200.0f;
    *G<float>(fr + 0x1c) = 360.0f;
    *G<float>(fr + 0x20) = 0.0f;
    t32 = *G<u32>(r0 + 0x360);
    *G<u32>(fr + 8) = 0x4c7618;
    *G<u32>(fr + 0x10) = t32;
    *G<u32>(fr + 0x14) = 0;
    t34 = (u32)sub_2E9824(*G<u32>(t32 + 4), 0x1eda30, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x14) = t34;
    t38 = (u32)sub_317A5C(fr + 8, fr + 0x18);
    *G<float>(fr + 0x18) = 200.0f;
    *G<float>(fr + 0x1c) = 360.0f;
    *G<float>(fr + 0x20) = 0.0f;
    t40 = *G<u32>(r0 + 0x360);
    *G<u32>(fr + 8) = 0x4c7618;
    *G<u32>(fr + 0x10) = t40;
    *G<u32>(fr + 0x14) = 0;
    t42 = (u32)sub_2E9824(*G<u32>(t40 + 4), 0x1eda40, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x14) = t42;
    t46 = (u32)sub_317A5C(fr + 8, fr + 0x18);
    *G<float>(fr + 0x18) = 200.0f;
    *G<float>(fr + 0x1c) = 360.0f;
    *G<float>(fr + 0x20) = 0.0f;
    t48 = *G<u32>(r0 + 0x360);
    *G<u32>(fr + 8) = 0x4c7618;
    *G<u32>(fr + 0x10) = t48;
    *G<u32>(fr + 0x14) = 0;
    t50 = (u32)sub_2E9824(*G<u32>(t48 + 4), 0x1eda4c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x14) = t50;
    t54 = (u32)sub_317A5C(fr + 8, fr + 0x18);
    *G<u32>(fr + 0x10) = 0x21b08c00;
    *G<u32>(fr + 0x14) = 0x1eda5c;
    *G<u32>(fr + 0x18) = 0;
    *G<u16>(fr + 0x1c) = 0;
    *G<u8>(fr + 0x1e) = 1;
    *G<u8>(fr + 0x20) = 0;
    *G<u8>(fr + 0x1f) = 6;
    *G<u8>(fr + 0x21) = 1;
    t56 = (u32)sub_2E88E0(r0, fr + 0x10, 0, 6);
    *G<u32>(r0 + 0x364) = t56;
    t57 = (u32)sub_2D8BD8(t56, 0);
    *G<u32>(r0 + 0x35c) = 0;
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r6 = fr + 8;
    r8 = 0;
    r9 = 0;
    r5 = 0x4c7618;
    f16 = 200.0f;
    f18 = 360.0f;
    f17 = 0.0f;
    r10 = 0x21b08c00;
    r11 = 0x1eda5c;
    r0 = 0;
    if ((t1 ^ 1) == 0) {
        t58 = (u32)sub_1C5C70();
        r0 = t58;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t58 != 2) {
            if (r0 != 3) goto L_1ed8f4;
            t59 = *G<u32>(r4 + 0x360);
            t61 = (u32)sub_2E9824(*G<u32>(t59 + 4), 0x1eda30, 0, 0, f0, f1, 0, 0, f2, f3);
            t63 = xr.s2;
            t64 = xr.s3;
            *G<u8>(t61 + 0xb7) = *G<u8>(t61 + 0xb7) & 0xfe;
            t66 = *G<u32>(t59 + 4);
            t67 = *G<u8>(t66 + 0x1cf);
            *G<u8>(t66 + 0x1cf) = t67 | 4;
            r6 = t59;
            r7 = 0x1eda20;
            r1 = t67 | 4;
            r0 = t66;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f2 = t63;
            f3 = t64;
        } else {
            t68 = *G<u32>(r4 + 0x360);
            t70 = (u32)sub_2E9824(*G<u32>(t68 + 4), 0x1eda20, 0, 0, f0, f1, 0, 0, f2, f3);
            t72 = xr.s2;
            t73 = xr.s3;
            *G<u8>(t70 + 0xb7) = *G<u8>(t70 + 0xb7) & 0xfe;
            t75 = *G<u32>(t68 + 4);
            t76 = *G<u8>(t75 + 0x1cf);
            *G<u8>(t75 + 0x1cf) = t76 | 4;
            r6 = t68;
            r7 = 0x1eda30;
            r1 = t76 | 4;
            r0 = t75;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f2 = t72;
            f3 = t73;
        }
    }
L_1ed8f4:
    t78 = (u32)sub_2D5A2C();
    *G<float>(fr + 0x48) = f17;
    *G<float>(fr + 0x4c) = f17;
    *G<float>(fr + 0x50) = f17;
    r0 = t78;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = 0x4cc7cc;
    r8 = 0x4c92d8;
    r10 = ((t78 != 1) ? 0 : ((t78 == 1) ? 1 : r10));
    f0 = -23.0f;
    f16 = 46.0f;
    if (r7 != 0) {
        *G<float>(fr + 0x4c) = ((r10 != 0) ? -46.0f : f0);
        t79 = *G<u32>(r4 + 0x360);
        *G<u32>(fr + 0x58) = r5;
        *G<u32>(fr + 0x60) = t79;
        *G<u32>(fr + 0x64) = 0;
        t81 = (u32)sub_2E9824(*G<u32>(t79 + 4), r7, 0, 0, ((r10 != 0) ? -46.0f : f0), f1, 0, 0, f2, f3);
        t84 = xr.s3;
        *G<u32>(fr + 0x64) = t81;
        t85 = (u32)sub_2E9750(fr + 0x68, fr + 0x58);
        t87 = (u32)sub_31B9F4(fr + 0x68, fr + 0x48, fr + 0x68);
        t88 = *G<u32>(r4 + 0x360);
        *G<u32>(fr + 0x58) = r5;
        *G<u32>(fr + 0x60) = t88;
        *G<u32>(fr + 0x64) = 0;
        t90 = (u32)sub_2E9824(*G<u32>(t88 + 4), r7, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t84);
        *G<u32>(fr + 0x64) = t90;
        t94 = (u32)sub_317A5C(fr + 0x58, fr + 0x68);
        *G<float>(fr + 0x4c) = *G<float>(fr + 0x4c) + f16;
        t97 = (u32)sub_320C24(0x7c, 0, 0, 0);
        t98 = xr.r1;
        r2 = 0;
        r0 = t97;
        r9 = 0;
        r6 = ((t97 == 0) ? 0 : (fr + 0x58));
        r1 = t98;
        r3 = 0;
        r14 = 0;
        if (t97 == 0) goto L_1edc38;
        t99 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t99;
        r6 = t99;
        if (t99 == 0) goto L_1edc38;
        goto L_1eda84;
    L_1eda84:
        t100 = *G<u32>(r4 + 0x224);
        if (t100 == 0) { *G<u32>(r6) = r9; }
        r1 = t100;
        if (t100 == 0) goto L_1edc34;
        if (r1 == r6) goto L_1edc38;
        t101 = *G<u32>(r1);
        r0 = t101;
        if (t101 != 0) {
        L_1edaa8:
            if (r0 == r6) goto L_1edc38;
            t102 = *G<u32>(r0);
            r1 = r0;
            r0 = t102;
            if (t102 != 0) goto L_1edaa8;
        }
        *G<u32>(r6) = r9;
        if (r1 != 0) { *G<u32>(r1) = r6; }
        if (r1 != 0) goto L_1edc38;
        goto L_1edc34;
    }
    if (r10 != 0) { *G<float>(fr + 0x4c) = f0; }
    t103 = *G<u32>(r4 + 0x360);
    t105 = (u32)sub_2E9824(*G<u32>(t103 + 4), 0x1eda20, 0, 0, f0, f1, 0, 0, f2, f3);
    t107 = xr.s2;
    t108 = xr.s3;
    *G<u8>(t105 + 0xb7) = *G<u8>(t105 + 0xb7) & 0xfe;
    t110 = *G<u32>(t103 + 4);
    *G<u8>(t110 + 0x1cf) = *G<u8>(t110 + 0x1cf) | 4;
    t112 = *G<u32>(r4 + 0x360);
    t114 = (u32)sub_2E9824(*G<u32>(t112 + 4), 0x1eda30, 0, 0, 0.0f, 0.0f, 0, 0, t107, t108);
    t116 = xr.s2;
    t117 = xr.s3;
    *G<u8>(t114 + 0xb7) = *G<u8>(t114 + 0xb7) & 0xfe;
    t119 = *G<u32>(t112 + 4);
    t120 = *G<u8>(t119 + 0x1cf);
    *G<u8>(t119 + 0x1cf) = t120 | 4;
    r6 = t112;
    r1 = t120 | 4;
    r0 = t119;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t116;
    f3 = t117;
L_1edb38:
    if (r10 == 0) goto L_1eddfc;
    t121 = *G<u32>(r4 + 0x360);
    *G<u32>(fr + 0x18) = r5;
    *G<u32>(fr + 0x20) = t121;
    *G<u32>(fr + 0x24) = 0;
    t123 = (u32)sub_2E9824(*G<u32>(t121 + 4), 0x1eda40, 0, 0, f0, f1, 0, 0, f2, f3);
    t126 = xr.s3;
    *G<u32>(fr + 0x24) = t123;
    t127 = (u32)sub_2E9750(fr + 0x58, fr + 0x18);
    t129 = (u32)sub_31B9F4(fr + 0x58, fr + 0x48, fr + 0x58);
    t130 = *G<u32>(r4 + 0x360);
    *G<u32>(fr + 0x18) = r5;
    *G<u32>(fr + 0x20) = t130;
    *G<u32>(fr + 0x24) = 0;
    t132 = (u32)sub_2E9824(*G<u32>(t130 + 4), 0x1eda40, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t126);
    *G<u32>(fr + 0x24) = t132;
    t136 = (u32)sub_317A5C(fr + 0x18, fr + 0x58);
    *G<float>(fr + 0x4c) = *G<float>(fr + 0x4c) + f16;
    t139 = (u32)sub_320C24(0x7c, 0, 0, 0);
    t140 = xr.r1;
    r0 = t139;
    r2 = 0;
    r9 = 0;
    r6 = ((t139 == 0) ? t139 : (fr + 0x18));
    r1 = t140;
    r3 = 0;
    r14 = 0;
    if (t139 == 0) goto L_1edd1c;
    t141 = (u32)sub_2E970C(r0);
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t141;
    r6 = t141;
    if (t141 == 0) goto L_1edd1c;
    t142 = *G<u32>(r4 + 0x224);
    if (t142 == 0) { *G<u32>(r0) = r9; }
    r1 = t142;
    if (t142 == 0) goto L_1edd18;
    if (r1 == r0) goto L_1edd1c;
    t143 = *G<u32>(r1);
    r2 = t143;
    if (t143 != 0) {
    L_1edc08:
        if (r2 == r0) goto L_1edd1c;
        t144 = *G<u32>(r2);
        r1 = r2;
        r2 = t144;
        if (t144 != 0) goto L_1edc08;
    }
    *G<u32>(r0) = r9;
    if (r1 != 0) { *G<u32>(r1) = r6; }
    if (r1 != 0) goto L_1edd1c;
    goto L_1edd18;
L_1edc34:
    *G<u32>(r4 + 0x224) = r6;
L_1edc38:
    if (*G<u32>(r4 + 0x35c) == 0) { *G<u32>(r4 + 0x35c) = r6; }
    t146 = *G<u32>(r4 + 0x360);
    *G<u32>(r6 + 0x20) = t146;
    t148 = (u32)sub_2E9824(*G<u32>(t146 + 4), r7, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r6 + 0x24) = t148;
    *G<u32>(r6 + 4) = *G<u32>(r6 + 4) | 2;
    *G<u32>(r6 + 8) = 0x1ee3ac;
    *G<u32>(r6 + 0xc) = r4;
    *G<u32>(r6 + 4) = *G<u32>(r6 + 4) | 1;
    *G<u32>(r6 + 0x70) = 0x34;
    *G<u32>(r6 + 4) = *G<u32>(r6 + 4) | 2;
    *G<u32>(fr + 0x24) = r6;
    t155 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t156 = xr.r1;
    r0 = t155;
    r1 = t156;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t155 != 0) {
        t157 = *G<u32>(r4 + 0x360);
        *G<u32>(r0) = r11;
        *G<u32>(r0 + 8) = r8;
        *G<u32>(r0 + 0xc) = r9;
        *G<u8>(r0 + 0x2c) = r9;
        *G<u32>(r0 + 0x38) = t157;
        *G<u32>(r0 + 0x3c) = r9;
        *G<u32>(r0 + 0x30) = r5;
        t159 = (u32)sub_2E9824(*G<u32>(t157 + 4), r7, 0, 0, f0, f1, 0, 0, f2, f3);
        t162 = xr.s3;
        *G<u32>(r0 + 0x3c) = t159;
        t163 = (u32)sub_2E9750(fr + 0x18, r0 + 0x30);
        *G<u32>(r0 + 0x40) = *G<u32>(fr + 0x18);
        *G<u32>(r0 + 0x44) = *G<u32>(fr + 0x1c);
        t167 = *G<u32>(fr + 0x20);
        *G<u32>(r0 + 0x48) = t167;
        r2 = 0;
        r6 = r0;
        r1 = t167;
        r3 = 0;
        r14 = 0;
        f3 = t162;
        r9 = r0 + 0x40;
    }
    t168 = *G<u32>(fr + 0x24);
    *G<u32>(t168 + 0x74) = r0;
    r1 = t168;
    goto L_1edb38;
L_1edd18:
    *G<u32>(r4 + 0x224) = r6;
L_1edd1c:
    if (*G<u32>(r4 + 0x35c) == 0) { *G<u32>(r4 + 0x35c) = r6; }
    t170 = *G<u32>(r4 + 0x360);
    *G<u32>(r6 + 0x20) = t170;
    t172 = (u32)sub_2E9824(*G<u32>(t170 + 4), 0x1eda40, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r6 + 0x24) = t172;
    *G<u32>(r6 + 4) = *G<u32>(r6 + 4) | 2;
    *G<u32>(r6 + 8) = 0x1ee530;
    *G<u32>(r6 + 0xc) = r4;
    *G<u32>(r6 + 4) = *G<u32>(r6 + 4) | 1;
    *G<u32>(r6 + 0x70) = 0x34;
    *G<u32>(r6 + 4) = *G<u32>(r6 + 4) | 2;
    t179 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t180 = xr.r1;
    r0 = t179;
    r1 = t180;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = r6;
    if (t179 != 0) {
        t181 = *G<u32>(r4 + 0x360);
        *G<u32>(r0) = r11;
        *G<u32>(r0 + 8) = r8;
        *G<u32>(r0 + 0xc) = r9;
        *G<u8>(r0 + 0x2c) = r9;
        *G<u32>(r0 + 0x38) = t181;
        *G<u32>(r0 + 0x3c) = r9;
        *G<u32>(r0 + 0x30) = r5;
        t183 = (u32)sub_2E9824(*G<u32>(t181 + 4), 0x1eda40, 0, 0, f0, f1, 0, 0, f2, f3);
        t186 = xr.s3;
        *G<u32>(r0 + 0x3c) = t183;
        t187 = (u32)sub_2E9750(fr + 0x3c, r0 + 0x30);
        t188 = xr.r1;
        *G<u32>(r0 + 0x40) = *G<u32>(fr + 0x3c);
        *G<u32>(r0 + 0x44) = *G<u32>(fr + 0x40);
        *G<u32>(r0 + 0x48) = *G<u32>(fr + 0x44);
        r1 = t188;
        r6 = r0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f3 = t186;
        r7 = r0 + 0x40;
    }
    *G<u32>(r10 + 0x74) = r0;
    goto L_1ede28;
L_1eddfc:
    t192 = *G<u32>(r4 + 0x360);
    t194 = (u32)sub_2E9824(*G<u32>(t192 + 4), 0x1eda40, 0, 0, f0, f1, 0, 0, f2, f3);
    t196 = xr.s2;
    t197 = xr.s3;
    *G<u8>(t194 + 0xb7) = *G<u8>(t194 + 0xb7) & 0xfe;
    t199 = *G<u32>(t192 + 4);
    t200 = *G<u8>(t199 + 0x1cf);
    *G<u8>(t199 + 0x1cf) = t200 | 4;
    r6 = t192;
    r1 = t200 | 4;
    r0 = t199;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t196;
    f3 = t197;
L_1ede28:
    t201 = *G<u32>(r4 + 0x360);
    *G<u32>(fr + 0x58) = r5;
    *G<u32>(fr + 0x60) = t201;
    *G<u32>(fr + 0x64) = 0;
    t203 = (u32)sub_2E9824(*G<u32>(t201 + 4), 0x1eda4c, 0, 0, f0, f1, 0, 0, f2, f3);
    t206 = xr.s3;
    *G<u32>(fr + 0x64) = t203;
    t207 = (u32)sub_2E9750(fr + 0x3c, fr + 0x58);
    t209 = (u32)sub_31B9F4(fr + 0x3c, fr + 0x48, fr + 0x3c);
    t210 = *G<u32>(r4 + 0x360);
    *G<u32>(fr + 0x58) = r5;
    *G<u32>(fr + 0x60) = t210;
    *G<u32>(fr + 0x64) = 0;
    t212 = (u32)sub_2E9824(*G<u32>(t210 + 4), 0x1eda4c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t206);
    *G<u32>(fr + 0x64) = t212;
    t216 = (u32)sub_317A5C(fr + 0x58, fr + 0x3c);
    *G<float>(fr + 0x4c) = *G<float>(fr + 0x4c) + f16;
    t219 = (u32)sub_320C24(0x7c, 0, 0, 0);
    t220 = xr.r1;
    r0 = t219;
    r2 = 0;
    r10 = 0;
    r6 = fr + 0x58;
    r1 = t220;
    r3 = 0;
    r14 = 0;
    r7 = ((t219 == 0) ? 0 : r7);
    if (t219 != 0) {
        t221 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t221;
        r7 = t221;
        if (t221 != 0) {
            t222 = *G<u32>(r4 + 0x224);
            if (t222 == 0) { *G<u32>(r0) = r10; }
            r1 = t222;
            if (t222 != 0) {
                if (r1 == r0) goto L_1edf20;
                t223 = *G<u32>(r1);
                r2 = t223;
                if (t223 != 0) {
                L_1edef4:
                    if (r2 == r0) goto L_1edf20;
                    t224 = *G<u32>(r2);
                    r1 = r2;
                    r2 = t224;
                    if (t224 != 0) goto L_1edef4;
                }
                *G<u32>(r0) = r10;
                if (r1 != 0) { *G<u32>(r1) = r7; }
                if (r1 != 0) goto L_1edf20;
            }
            *G<u32>(r4 + 0x224) = r7;
        }
    }
L_1edf20:
    if (*G<u32>(r4 + 0x35c) == 0) { *G<u32>(r4 + 0x35c) = r7; }
    t226 = *G<u32>(r4 + 0x360);
    *G<u32>(r7 + 0x20) = t226;
    t228 = (u32)sub_2E9824(*G<u32>(t226 + 4), 0x1eda4c, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r7 + 0x24) = t228;
    *G<u32>(r7 + 4) = *G<u32>(r7 + 4) | 2;
    *G<u32>(r7 + 8) = 0x1ee3a0;
    *G<u32>(r7 + 0xc) = r4;
    *G<u32>(r7 + 4) = *G<u32>(r7 + 4) | 1;
    *G<u32>(r7 + 0x70) = 0x36;
    *G<u32>(r7 + 4) = *G<u32>(r7 + 4) | 2;
    *G<u32>(fr + 0x10) = r7;
    t235 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t236 = xr.r1;
    r0 = t235;
    r1 = t236;
    r6 = r7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t235 != 0) {
        t237 = *G<u32>(r4 + 0x360);
        *G<u32>(r0) = r11;
        *G<u32>(r0 + 8) = r8;
        *G<u32>(r0 + 0xc) = r10;
        *G<u8>(r0 + 0x2c) = r10;
        *G<u32>(r0 + 0x38) = t237;
        *G<u32>(r0 + 0x3c) = r10;
        *G<u32>(r0 + 0x30) = r5;
        t239 = (u32)sub_2E9824(*G<u32>(t237 + 4), 0x1eda4c, 0, 0, f0, f1, 0, 0, f2, f3);
        t242 = xr.s3;
        *G<u32>(r0 + 0x3c) = t239;
        t243 = (u32)sub_2E9750(fr + 0x14, r0 + 0x30);
        t244 = xr.r1;
        *G<u32>(r0 + 0x40) = *G<u32>(fr + 0x14);
        *G<u32>(r0 + 0x44) = *G<u32>(fr + 0x18);
        *G<u32>(r0 + 0x48) = *G<u32>(fr + 0x1c);
        r1 = t244;
        r6 = r0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f3 = t242;
        r9 = r0 + 0x40;
    }
    t248 = *G<u32>(fr + 0x10);
    *G<u32>(t248 + 0x74) = r0;
    *G<u32>(t248 + 0x6c) = *G<u32>(0x5409ec);
    t250 = *G<u32>(r4 + 0x35c);
    t251 = *G<u8>(t250 + 0x28);
    r1 = 0x40;
    r0 = t250 + 0x28;
    r2 = t250;
    r3 = t251;
    if (t251 < 8) {
        if (r7 != 0) {
            *G<u32>((r0 + (r3 << 3)) + 4) = r1;
            *G<u32>((r0 + ((u32)*G<u8>(r0) << 3)) + 8) = r7;
            t253 = *G<u8>(r0);
            *G<u8>(r0) = t253 + 1;
            r12 = r0 + (r3 << 3);
            r1 = t253 + 1;
        }
    }
    if (r7 != 0) {
        t254 = *G<u8>(r7 + 0x28);
        r0 = t254;
        r7 = r7 + 0x28;
        r1 = 0x80;
        if (t254 < 8) {
            *G<u32>((r7 + (r0 << 3)) + 4) = r1;
            *G<u32>((r7 + ((u32)*G<u8>(r7) << 3)) + 8) = r2;
            t256 = *G<u8>(r7);
            *G<u8>(r7) = t256 + 1;
            r0 = t256 + 1;
        }
    }
    t258 = (u32)sub_2D8BD8(*G<u32>(r4 + 0x364), 0);
    t260 = (u32)sub_320C24(0x9c, 0, 0, 0);
    t261 = xr.r1;
    r0 = t260;
    r1 = t261;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t260 != 0) {
        t263 = (u32)sub_3C597C(r0, 1, *G<u32>(r4 + 0x360), 2, 0.0f, f1, 0, 0, f2, f3);
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t263;
        r14 = 0;
    }
    t264 = (u32)sub_2E8678(r4, r0, 1, r3, f0, f1, 0, 0, f2, f3);
    t266 = (u32)sub_320C24(0x9c, 0, 0, 0);
    t267 = xr.r1;
    r1 = t267;
    r2 = 0;
    r0 = t266;
    r3 = 0;
    r14 = 0;
    if (t266 != 0) {
        t269 = (u32)sub_3C597C(r0, 0, *G<u32>(r4 + 0x360), 1, 0.0f, f1, 0, 0, f2, f3);
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t269;
        r14 = 0;
    }
    *G<u32>(r4 + 0x320) = r0;
    t270 = (u32)sub_1EE3B8(r4);
    t272 = (u32)sub_320C24(0x48, 0, 0, 0);
    t273 = xr.r1;
    r0 = t272;
    r1 = t273;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t272 != 0) {
        t274 = *G<u8>(r0 + 8);
        t275 = *G<float>(r4 + 0x36c);
        t276 = *G<float>(r4 + 0x370);
        t277 = *G<float>(r4 + 0x374);
        t278 = *G<float>(r4 + 0x378);
        *G<u8>(r0 + 8) = t274 & 0xfffffffc;
        *G<u32>(r0) = 0x4cb92c;
        *G<u32>(r0 + 0x10) = r8;
        *G<u32>(r0 + 0x14) = r10;
        *G<float>(r0 + 0xc) = f17;
        *G<float>(r0 + 0x34) = t275;
        *G<float>(r0 + 0x38) = t276;
        *G<float>(r0 + 0x3c) = t277;
        *G<float>(r0 + 0x40) = t278;
        *G<u32>(r0 + 0x44) = 0xffffffff;
        t279 = *G<u8>(r0 + 8);
        *G<u8>(r0 + 8) = t279 | 1;
        r1 = t279 | 1;
        r2 = r0 + 0x34;
        f0 = t275;
        f1 = t276;
        f2 = t277;
        f3 = t278;
    }
    *G<u32>(r4 + 0x37c) = r0;
    if (r0 != 0) {
        t280 = *G<u32>(r4 + 0x318);
        if (t280 == 0) { *G<u32>(r0 + 4) = r10; }
        r1 = t280;
        if (t280 != 0) {
            if (r1 == r0) goto L_1ee1c0;
            t281 = *G<u32>(r1 + 4);
            r2 = t281;
            if (t281 != 0) {
            L_1ee194:
                if (r2 == r0) goto L_1ee1c0;
                t282 = *G<u32>(r2 + 4);
                r1 = r2;
                r2 = t282;
                if (t282 != 0) goto L_1ee194;
            }
            *G<u32>(r0 + 4) = r10;
            if (r1 != 0) { *G<u32>(r1 + 4) = r0; }
            if (r1 != 0) goto L_1ee1c0;
        }
        *G<u32>(r4 + 0x318) = r0;
    }
L_1ee1c0:
    t283 = *G<u32>(r4 + 0x14);
    r0 = t283;
    if (t283 == 0) {
        t284 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t284 & 0xfffffffe;
        r0 = t284 & 0xfffffffe;
    }
    return r0;
}

// 0x1ee200: machine-generated draft
// not decompiled yet: sub_1C0D8C, sub_2CFFB4, sub_311638
GFUNC(0x1ee200, u32, sub_1EE200, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t4{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    r5 = r0;
    f16 = f0;
    r0 = t1;
    if ((t1 & 0x200) != 0) {
        *G<u32>(r5 + 0xc) = r0 & 0xfffffdff;
        *G<float>(fr + 0) = 1.0f;
        t2 = (u32)sub_2CFFB4(r5 + 0x334, r5 + 0x334, fr + 0, 2, 0.15000000596046448f);
        r0 = t2;
        f0 = 0.15000000596046448f;
        r1 = 0;
        r3 = 2;
        r2 = fr + 0;
        r14 = 0;
    }
    t3 = (u32)sub_311638(r5 + 0x338, 0, 0, 0, f16);
    t4 = *G<float>(r5 + 0x334);
    t5 = *G<u32>(r5 + 0x18);
    f0 = u2f(ftou((t4 * 255.0f)));
    r0 = ftou((t4 * 255.0f));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = 255.0f;
    r4 = t5;
    r6 = ftou((t4 * 255.0f)) & 0xff;
    if (t5 != 0) {
    L_1ee278:
        t6 = *G<u32>(r4 + 4);
        t7 = *G<u32>(r5 + 0x360);
        if (t6 != t7) { t8 = *G<u32>(r5 + 0x364); }
        t9 = (((t6 != t7) && (t6 != ((t6 != t7) ? t8 : t7))) ? r6 : ((t6 != t7) ? t8 : t7));
        if ((t6 != t7) && (t6 != ((t6 != t7) ? t8 : t7))) { t10 = (u32)sub_1C0D8C(t6, t9, 0, r3, f0, f1); }
        t11 = *G<u32>(r4);
        r0 = (((t6 != t7) && (t6 != ((t6 != t7) ? t8 : t7))) ? t10 : t6);
        r1 = t9;
        r4 = t11;
        if (t11 != 0) goto L_1ee278;
    }
    t12 = *G<u32>(r5 + 0x33c);
    r0 = t12;
    if (t12 == 0) {
        t13 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t13 & 0xfffffeff;
        r0 = t13 & 0xfffffeff;
    }
    return r0;
}

// 0x1ee2d0: machine-generated draft
// not decompiled yet: sub_1C0D8C, sub_2CFFB4, sub_311638
GFUNC(0x1ee2d0, u32, sub_1EE2D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t4{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    r5 = r0;
    f16 = f0;
    r0 = t1;
    if ((t1 & 0x80) != 0) {
        *G<u32>(r5 + 0xc) = r0 & 0xffffff7f;
        *G<float>(fr + 0) = 0.4000000059604645f;
        t2 = (u32)sub_2CFFB4(r5 + 0x334, r5 + 0x334, fr + 0, 2, 0.15000000596046448f);
        r0 = t2;
        f0 = 0.15000000596046448f;
        r1 = 0;
        r3 = 2;
        r2 = fr + 0;
        r14 = 0;
    }
    t3 = (u32)sub_311638(r5 + 0x338, 0, 0, 0, f16);
    t4 = *G<float>(r5 + 0x334);
    t5 = *G<u32>(r5 + 0x18);
    f0 = u2f(ftou((t4 * 255.0f)));
    r0 = ftou((t4 * 255.0f));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = 255.0f;
    r4 = t5;
    r6 = ftou((t4 * 255.0f)) & 0xff;
    if (t5 != 0) {
    L_1ee348:
        t6 = *G<u32>(r4 + 4);
        t7 = *G<u32>(r5 + 0x360);
        if (t6 != t7) { t8 = *G<u32>(r5 + 0x364); }
        t9 = (((t6 != t7) && (t6 != ((t6 != t7) ? t8 : t7))) ? r6 : ((t6 != t7) ? t8 : t7));
        if ((t6 != t7) && (t6 != ((t6 != t7) ? t8 : t7))) { t10 = (u32)sub_1C0D8C(t6, t9, 0, r3, f0, f1); }
        t11 = *G<u32>(r4);
        r0 = (((t6 != t7) && (t6 != ((t6 != t7) ? t8 : t7))) ? t10 : t6);
        r1 = t9;
        r4 = t11;
        if (t11 != 0) goto L_1ee348;
    }
    t12 = *G<u32>(r5 + 0x33c);
    r0 = t12;
    if (t12 == 0) {
        t13 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t13 & 0xffffffbf;
        r0 = t13 & 0xffffffbf;
    }
    return r0;
}

// 0x1ee3a0: machine-generated draft
GFUNC(0x1ee3a0, u32, sub_1EE3A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x368) = 3;
    return r0;
}

// 0x1ee3ac: machine-generated draft
GFUNC(0x1ee3ac, u32, sub_1EE3AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x368) = 1;
    return r0;
}

// 0x1ee3b8: machine-generated draft
// not decompiled yet: sub_2D8BD8, sub_2E88E0, sub_320C24, sub_321854
GFUNC(0x1ee3b8, u32, sub_1EE3B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t22{}, t3{}, t4{}, t5{}, t6{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 0;
    *G<u8>(fr + 0x10) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 4) = 0x49cd60;
    *G<u32>(fr + 0) = 0x21b08c00;
    *G<u8>(fr + 0xf) = 6;
    *G<u8>(fr + 0x11) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 0, 0, 6);
    *G<u32>(r0 + 0x36c) = t1;
    t2 = (u32)sub_320C24(0x70, 0, 0, 0);
    t3 = xr.r1;
    r2 = 0;
    r4 = r0;
    r10 = 0x21b08c00;
    r7 = 0x49cd60;
    r3 = 0;
    r5 = 1;
    r1 = t3;
    r14 = 0;
    r6 = 0x4cbd0c;
    r9 = 0;
    r0 = t2;
    if (t2 != 0) {
        t4 = *G<u32>(r4 + 0x36c);
        *G<u32>(r0) = r6;
        *G<u32>(r0 + 0xc) = r9;
        *G<u32>(r0 + 4) = t4;
        *G<u32>(r0 + 8) = r9;
        t5 = (u32)sub_321854(r0 + 0x10, 0x49cd7c);
        t6 = (u32)sub_321854(r0 + 0x50, 0x49cd6c);
        r2 = 0;
        r5 = r0;
        r1 = 0;
        r3 = 0;
        r7 = 0x49cd6c;
        r14 = 0;
    }
    *G<u32>(r4 + 0x374) = r0;
    t9 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t11 = (u32)sub_2D8BD8(*G<u32>(r4 + 0x36c), 0);
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 1;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0x11) = 1;
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = 0x49cd60;
    *G<u32>(fr + 8) = 0;
    *G<u8>(fr + 0xf) = 6;
    t12 = (u32)sub_2E88E0(r4, fr + 0, 0, 0);
    *G<u32>(r4 + 0x370) = t12;
    t13 = (u32)sub_320C24(0x70, 0, 0, 0);
    t14 = xr.r1;
    r1 = t14;
    r0 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = 0x49cd60;
    if (t13 != 0) {
        t15 = *G<u32>(r4 + 0x370);
        *G<u32>(r0) = r6;
        *G<u32>(r0 + 0xc) = r9;
        *G<u32>(r0 + 4) = t15;
        *G<u32>(r0 + 8) = r9;
        t16 = (u32)sub_321854(r0 + 0x10, r11 + 0x1c);
        t17 = (u32)sub_321854(r0 + 0x50, r11 + 0xc);
        r2 = 0;
        r5 = r0;
        r3 = 0;
        r1 = 0;
        r7 = r11 + 0xc;
        r14 = 0;
    }
    *G<u32>(r4 + 0x378) = r0;
    t20 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t22 = (u32)sub_2D8BD8(*G<u32>(r4 + 0x370), 0);
    return t22;
}

// 0x1ee530: machine-generated draft
GFUNC(0x1ee530, u32, sub_1EE530, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x368) = 2;
    return r0;
}

// 0x1ee53c: machine-generated draft
// not decompiled yet: sub_1C5C70, sub_2CFDE4, sub_2CFF3C, sub_2CFFB4, sub_2D2644, sub_2D565C, sub_2D6E7C, sub_2D8598, sub_2D8BD8, sub_2D8DE4, sub_2F5278, sub_309828, sub_320DD4, sub_3CC0E8, sub_3CC5C0
GFUNC(0x1ee53c, u32, sub_1EE53C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t100{}, t101{}, t102{}, t103{}, t104{}, t106{}, t108{}, t11{}, t110{}, t111{}, t113{}, t115{}, t117{}, t118{}, t12{}, t120{}, t122{}, t124{}, t126{}, t127{}, t128{}, t129{}, t13{}, t132{}, t133{}, t136{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t21{}, t23{}, t25{}, t27{}, t28{}, t3{}, t30{}, t32{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t41{}, t43{}, t45{}, t46{}, t48{}, t5{}, t50{}, t52{}, t53{}, t55{}, t57{}, t58{}, t59{}, t6{}, t61{}, t63{}, t65{}, t66{}, t68{}, t7{}, t70{}, t72{}, t74{}, t76{}, t77{}, t78{}, t8{}, t80{}, t82{}, t84{}, t85{}, t87{}, t89{}, t91{}, t93{}, t94{}, t96{}, t98{};
    const Frame fr(64);   // 64 bytes of locals
    t2 = (u32)sub_2D8BD8(*G<u32>(r0 + 0x360), 1);
    t3 = (u32)sub_309828(r0);
    t4 = *G<u32>(r0 + 0x364);
    *G<u32>(fr + 0) = 0x1ee8c8;
    t5 = (u32)sub_2D8598(r0 + 0x228, r0, t4, 0x1ee8d4, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u16>(r0 + 0x2e8) = 0xa000c;
    *G<u16>(r0 + 0x2ea) = (u32)((s32)0xa000c >> 0x10);
    *G<u16>(r0 + 0x2ec) = (u32)(u16)0xa000c | 0xa0000;
    *G<u16>(r0 + 0x2ee) = (u32)((s32)((u32)(u16)0xa000c | 0xa0000) >> 0x10);
    t6 = *G<u8>(r0 + 0x22c);
    t7 = *G<u32>(r0 + 0x35c);
    r4 = r0;
    r1 = t7;
    r2 = t6;
    r3 = 0;
    r14 = 0;
    r5 = r0 + 0x228;
    r0 = r0 + 0x228;
    if (t6 == 1) {
        *G<u32>(r0 + 0xa4) = r1;
        t8 = *G<u32>(r0);
        *G<u32>(r0) = (t8 & 0xfffffff9) | 1;
        r1 = (t8 & 0xfffffff9) | 1;
    }
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) | 8;
    t11 = (u32)sub_2D8BD8(*G<u32>(r4 + 0x364), 1);
    t12 = *G<u32>(r4 + 0x14);
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 == 0) {
        t13 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t13 | 1;
        r0 = t13 | 1;
    }
    t14 = *G<u8>(r4 + 0x368);
    r0 = t14;
    r7 = 0x540948;
    r8 = 0x5408e8;
    r6 = 0;
    if (t14 == 4) goto L_1eeab8;
    r9 = 4;
    f17 = 1.0f;
    f18 = 0.30000001192092896f;
    f16 = 0.0f;
    f19 = 0.20000000298023224f;
    r10 = 1;
L_1ee638:
    t15 = *G<u8>(r4 + 0x368);
    r0 = t15;
    if (t15 != 0) {
        if (r0 == 1) goto L_1ee69c;
        if (r0 == 2) goto L_1ee984;
        if (r0 != 3) goto L_1eeaac;
        goto L_1eeb00;
    }
    t16 = *G<u32>(r4 + 0x14);
    r0 = t16;
    if (t16 == 0) {
        t17 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t17 | 1;
        r0 = t17 | 1;
    }
    t19 = *G<u32>(*G<u32>(r7) + 0x18);
    r0 = t19;
    if ((t19 + 1) != 0) goto L_1eeb58;
    t21 = (u32)sub_320DD4(*G<u32>(r8));
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1eeaac;
L_1ee69c:
    t23 = *G<u32>(*G<u32>(r4 + 0x37c) + 0x44);
    r0 = t23;
    if (t23 != 0) {
        t25 = (u32)sub_2CFF3C(*G<u32>(r4 + 0x380), 1, 0, 0, f0, f1, 0, 0, f2, f3);
        t27 = (u32)sub_2CFDE4(*G<u32>(r4 + 0x384), 1, 0, 0, 0.0f);
        t28 = *G<u32>(r4 + 0x37c);
        *G<u32>(fr + 4) = *G<u32>(t28 + 0xc);
        *G<float>(fr + 0) = f17;
        t30 = (u32)sub_2CFFB4(t28 + 0xc, fr + 4, fr + 0, 2, f18);
        t32 = (u32)sub_2D8BD8(*G<u32>(t28 + 0x34), 1);
        t34 = (u32)sub_2D8BD8(*G<u32>(t28 + 0x38), 1);
        *G<u32>(t28 + 0x44) = r6;
        r0 = t34;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f18;
        r5 = t28;
    }
    t35 = (u32)sub_1C5C70();
    *G<u32>(fr + 0) = r6;
    r0 = t35;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t35 == 3) goto L_1ee7d4;
    t36 = (u32)sub_2F5278(0x4b, r1, r2, r3, 0.0f, f1, *G<u32>(fr + 0));
    r0 = t36;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t36 == 0) goto L_1ee90c;
    t38 = (u32)sub_3CC5C0(*G<u32>(0x530640), 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t39 = (u32)sub_2D8DE4(0, 0, 0x32, 0, 0.0f, 0.0f);
    *G<u8>(r4 + 0x368) = r9;
    t41 = *G<u32>(*G<u32>(r4 + 0x37c) + 0x44);
    r0 = t41;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t41 == 1) goto L_1eeab8;
    t43 = (u32)sub_2CFF3C(*G<u32>(r4 + 0x380), 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t45 = (u32)sub_2CFDE4(*G<u32>(r4 + 0x384), 0, 0, 0, 0.0f);
    t46 = *G<u32>(r4 + 0x37c);
    *G<u32>(fr + 4) = *G<u32>(t46 + 0xc);
    *G<float>(fr + 0) = f16;
    t48 = (u32)sub_2CFFB4(t46 + 0xc, fr + 4, fr + 0, 2, f19);
    *G<u32>(t46 + 0x44) = r10;
    r0 = t48;
    r1 = 0;
    r2 = fr + 0;
    r3 = 2;
    r14 = 0;
    f0 = f19;
    r5 = t46;
L_1ee7b0:
    t50 = *G<u32>(*G<u32>(r4 + 0x37c) + 0x14);
    r0 = t50;
    if (t50 == 0) goto L_1eeaac;
    t52 = *G<u32>(*G<u32>(r7) + 0x18);
    r0 = t52;
    if ((t52 + 1) == 0) goto L_1ee8f8;
    goto L_1eeaac;
L_1ee7d4:
    t53 = (u32)sub_2F5278(0x4a, r1, r2, r3, 0.0f, f1, *G<u32>(fr + 0));
    r0 = t53;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t53 == 0) goto L_1ee90c;
    t55 = (u32)sub_2D2644(*G<u32>(0x530640));
    r5 = 0x530640;
    r0 = t55;
    r14 = 0;
    if (t55 != 0) {
        t57 = (u32)sub_3CC0E8(*G<u32>(r5), 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t58 = (u32)sub_2D8DE4(0, 0, 0x32, 0, 0.0f, 0.0f);
        r0 = t58;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t59 = (u32)sub_2D6E7C(0x4e, 0, 0, 0, 0.0f, f1);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t59;
        r14 = 0;
    }
    *G<u8>(r4 + 0x368) = r9;
    t61 = *G<u32>(*G<u32>(r4 + 0x37c) + 0x44);
    r0 = t61;
    if (t61 == 1) goto L_1eeab8;
    t63 = (u32)sub_2CFF3C(*G<u32>(r4 + 0x380), 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t65 = (u32)sub_2CFDE4(*G<u32>(r4 + 0x384), 0, 0, 0, 0.0f);
    t66 = *G<u32>(r4 + 0x37c);
    *G<u32>(fr + 4) = *G<u32>(t66 + 0xc);
    *G<float>(fr + 0) = f16;
    t68 = (u32)sub_2CFFB4(t66 + 0xc, fr + 4, fr + 0, 2, f19);
    *G<u32>(t66 + 0x44) = r10;
    r0 = t68;
    r1 = 0;
    r2 = fr + 0;
    r3 = 2;
    r14 = 0;
    f0 = f19;
    r5 = t66;
L_1ee894:
    t70 = *G<u32>(*G<u32>(r4 + 0x37c) + 0x14);
    r0 = t70;
    if (t70 == 0) goto L_1eeaac;
    t72 = *G<u32>(*G<u32>(r7) + 0x18);
    r0 = t72;
    if ((t72 + 1) != 0) goto L_1eeaac;
    t74 = (u32)sub_320DD4(*G<u32>(r8));
    r0 = t74;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1ee894;
L_1ee8f8:
    t76 = (u32)sub_320DD4(*G<u32>(r8));
    r0 = t76;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1ee7b0;
L_1ee90c:
    t77 = *G<u32>(r4 + 0x14);
    r0 = t77;
    if (t77 == 0) {
        t78 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t78 | 1;
        r0 = t78 | 1;
    }
    *G<u8>(r4 + 0x368) = r6;
    t80 = *G<u32>(*G<u32>(r4 + 0x37c) + 0x44);
    r0 = t80;
    if (t80 == 1) goto L_1ee638;
    t82 = (u32)sub_2CFF3C(*G<u32>(r4 + 0x380), 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t84 = (u32)sub_2CFDE4(*G<u32>(r4 + 0x384), 0, 0, 0, 0.0f);
    t85 = *G<u32>(r4 + 0x37c);
    *G<u32>(fr + 4) = *G<u32>(t85 + 0xc);
    *G<float>(fr + 0) = f16;
    t87 = (u32)sub_2CFFB4(t85 + 0xc, fr + 4, fr + 0, 2, f19);
    *G<u32>(t85 + 0x44) = r10;
    r0 = t87;
    r1 = 0;
    r2 = fr + 0;
    r3 = 2;
    r14 = 0;
    f0 = f19;
    r5 = t85;
    goto L_1eeaac;
L_1ee984:
    t89 = *G<u32>(*G<u32>(r4 + 0x37c) + 0x44);
    r0 = t89;
    if (t89 != 0) {
        t91 = (u32)sub_2CFF3C(*G<u32>(r4 + 0x380), 1, 0, 0, f0, f1, 0, 0, f2, f3);
        t93 = (u32)sub_2CFDE4(*G<u32>(r4 + 0x384), 1, 0, 0, 0.0f);
        t94 = *G<u32>(r4 + 0x37c);
        *G<u32>(fr + 4) = *G<u32>(t94 + 0xc);
        *G<float>(fr + 0) = f17;
        t96 = (u32)sub_2CFFB4(t94 + 0xc, fr + 4, fr + 0, 2, f18);
        t98 = (u32)sub_2D8BD8(*G<u32>(t94 + 0x34), 1);
        t100 = (u32)sub_2D8BD8(*G<u32>(t94 + 0x38), 1);
        *G<u32>(t94 + 0x44) = r6;
        r0 = t100;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f18;
        r5 = t94;
    }
    t101 = (u32)sub_2D565C(0, 1);
    if (t101 != 0) { *G<u8>(r4 + 0x368) = r9; }
    if (t101 == 0) { *G<u8>(r4 + 0x368) = r6; }
    t102 = *G<u32>(r4 + 0x14);
    r1 = 0;
    r0 = t102;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t102 == 0) {
        t103 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t103 | 1;
        r0 = t103 | 1;
    }
    t104 = *G<u8>(r4 + 0x368);
    t106 = *G<u32>(*G<u32>(r4 + 0x37c) + 0x44);
    r0 = t106;
    r11 = ((t104 != 4) ? 0 : ((t104 == 4) ? 1 : r11));
    if (t106 == 1) goto L_1eeaac;
    t108 = (u32)sub_2CFF3C(*G<u32>(r4 + 0x380), 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t110 = (u32)sub_2CFDE4(*G<u32>(r4 + 0x384), 0, 0, 0, 0.0f);
    t111 = *G<u32>(r4 + 0x37c);
    *G<u32>(fr + 4) = *G<u32>(t111 + 0xc);
    *G<float>(fr + 0) = f16;
    t113 = (u32)sub_2CFFB4(t111 + 0xc, fr + 4, fr + 0, 2, f19);
    *G<u32>(t111 + 0x44) = r10;
    r0 = t113;
    r1 = 0;
    r2 = fr + 0;
    r3 = 2;
    r14 = 0;
    f0 = f19;
    r5 = t111;
    if (r11 == 0) goto L_1eeaac;
L_1eea8c:
    t115 = *G<u32>(*G<u32>(r4 + 0x37c) + 0x14);
    r0 = t115;
    if (t115 != 0) {
        t117 = *G<u32>(*G<u32>(r7) + 0x18);
        r0 = t117;
        if ((t117 + 1) == 0) goto L_1eeaec;
    }
L_1eeaac:
    t118 = *G<u8>(r4 + 0x368);
    r0 = t118;
    if (t118 != 4) goto L_1ee638;
L_1eeab8:
    t120 = *G<u32>(*G<u32>(r4 + 0x37c) + 0x14);
    r0 = t120;
    if (t120 == 0) goto L_1eeb20;
    t122 = *G<u32>(*G<u32>(r7) + 0x18);
    r0 = t122;
    if ((t122 + 1) != 0) goto L_1eeb58;
    t124 = (u32)sub_320DD4(*G<u32>(r8));
    r0 = t124;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1eeab8;
L_1eeaec:
    t126 = (u32)sub_320DD4(*G<u32>(r8));
    r0 = t126;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1eea8c;
L_1eeb00:
    t127 = *G<u32>(r4 + 0x14);
    r0 = t127;
    if (t127 == 0) {
        t128 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t128 | 1;
        r0 = t128 | 1;
    }
    *G<u8>(r4 + 0x368) = r9;
    goto L_1eeab8;
L_1eeb20:
    t129 = *G<u32>(r4 + 0x374);
    r0 = t129;
    if (t129 != 0) {
        t132 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u32>(r4 + 0x374) = r6;
        r1 = 0;
        r0 = t132;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t133 = *G<u32>(r4 + 0x378);
    r0 = t133;
    if (t133 != 0) {
        t136 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u32>(r4 + 0x378) = r6;
        r1 = 0;
        r0 = t136;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_1eeb58:
    return r0;
}

// 0x1eeb64: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x1eeb64, u32, sub_1EEB64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x1eeb74: machine-generated draft
// not decompiled yet: sub_1F95C8, sub_2DFAA4, sub_2F613C, sub_2F6AD4, sub_2F6D44
GFUNC(0x1eeb74, u32, sub_1EEB74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{};
    bool cnd_1eeb74{};
    t1 = (u32)sub_2F613C(r0);
    t3 = (u32)sub_2F6D44(r0, 0, 0, 0);
    *G<u16>(r0) = 0xffff;
    *G<u16>(r0 + 2) = 0xffff;
    t4 = (u32)sub_2DFAA4(r0 + 0x81c, r1, r2);
    t5 = (u32)sub_2F6AD4(r0, r0 + 0x81c);
    cnd_1eeb74 = (s32)r3 < (s32)0;
    r6 = r0 + 0x81c;
    r7 = r2;
    r5 = r3;
    r4 = r0;
    r1 = 0;
    r14 = 0;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    if (!(cnd_1eeb74)) {
        return sub_1F95C8(r6, r5);
    }
    return r0;
}

// 0x1eebe4: machine-generated draft
// not decompiled yet: sub_1F94A4, sub_2F613C, sub_2F6AD4, sub_2F6D44
GFUNC(0x1eebe4, u32, sub_1EEBE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_2F613C(r0);
    t3 = (u32)sub_2F6D44(r0, 0, 0, 0);
    *G<u16>(r0) = 0xffff;
    *G<u16>(r0 + 2) = 0xffff;
    t4 = (u32)sub_1F94A4(r0 + 0x81c);
    return sub_2F6AD4(r0, r0 + 0x81c);
}

// 0x1eec28: machine-generated draft
// not decompiled yet: sub_1F9510, sub_2F613C, sub_2F6AD4, sub_2F6D44
GFUNC(0x1eec28, u32, sub_1EEC28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_2F613C(r0);
    t3 = (u32)sub_2F6D44(r0, 0, 0, 0);
    *G<u16>(r0) = 0xffff;
    *G<u16>(r0 + 2) = 0xffff;
    t4 = (u32)sub_1F9510(r0 + 0x81c, r1);
    return sub_2F6AD4(r0, r0 + 0x81c);
}

// 0x1eec74: machine-generated draft
// not decompiled yet: sub_2F613C, sub_2F6AD4, sub_2F6D44, sub_2FD27C
GFUNC(0x1eec74, u32, sub_1EEC74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_2F613C(r0);
    t3 = (u32)sub_2F6D44(r0, 0, 0, 0);
    *G<u16>(r0) = 0xffff;
    *G<u16>(r0 + 2) = 0xffff;
    t4 = (u32)sub_2FD27C(r0 + 0x81c, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    return sub_2F6AD4(r0, r0 + 0x81c);
}

// 0x1eecc0: machine-generated draft
// not decompiled yet: sub_1F9620, sub_2F613C, sub_2F6AD4, sub_2F6D44
GFUNC(0x1eecc0, u32, sub_1EECC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_2F613C(r0);
    t3 = (u32)sub_2F6D44(r0, 0, 0, 0);
    *G<u16>(r0) = 0xffff;
    *G<u16>(r0 + 2) = 0xffff;
    t4 = (u32)sub_1F9620(r0 + 0x81c, r1 + 4, 0, 0, f0, f1, 0, 0, f2, f3);
    return sub_2F6AD4(r0, r0 + 0x81c);
}

// 0x1eed0c: machine-generated draft
// not decompiled yet: sub_2C8B54, sub_2F613C, sub_2F6AD4, sub_2F6D44
GFUNC(0x1eed0c, u32, sub_1EED0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_2F613C(r0);
    t3 = (u32)sub_2F6D44(r0, 0, 0, 0);
    *G<u16>(r0) = 0xffff;
    *G<u16>(r0 + 2) = 0xffff;
    t4 = (u32)sub_2C8B54(r0 + 0x81c, r1 + 4);
    return sub_2F6AD4(r0, r0 + 0x81c);
}

// 0x1eed58: machine-generated draft
// not decompiled yet: sub_1F9B38, sub_20EA0C, sub_2C597C, sub_2DFAA4, sub_2F613C, sub_2F6AD4, sub_2F6D44
GFUNC(0x1eed58, u32, sub_1EED58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r8{}, r9{}, r14{};
    float f16{};
    u32 t10{}, t12{}, t13{}, t14{}, t2{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t1{};
    bool cnd_1eed58{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<float>(fr + 0x30);
    t2 = (u32)sub_2C597C(fr + 4, r1);
    cnd_1eed58 = r3 != 0;
    r4 = r0;
    r5 = r2;
    r6 = r3;
    f16 = t1;
    r1 = 0;
    r14 = 0;
    r8 = 0xffff;
    r9 = r0 + 0x81c;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    if (!(cnd_1eed58)) {
        t4 = (u32)sub_20EA0C(*G<u32>(0x530640) + 0xba8, fr + 4);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t4 != 0) {
            t5 = (u32)sub_2F613C(r4);
            t7 = (u32)sub_2F6D44(r4, 0, 0, 0);
            *G<u16>(r4) = r8;
            *G<u16>(r4 + 2) = r8;
            t8 = (u32)sub_2DFAA4(r9, r0, r5);
            t9 = (u32)sub_2F6AD4(r4, r9);
            return t9;
        }
    }
    t10 = (u32)sub_2F613C(r4);
    t12 = (u32)sub_2F6D44(r4, 0, 0, 0);
    *G<u16>(r4) = r8;
    *G<u16>(r4 + 2) = r8;
    *G<float>(fr + 0) = f16;
    t13 = (u32)sub_1F9B38(r9, fr + 4, r5, r6, 0.0f, 0.0f, *G<u32>(fr + 0));
    t14 = (u32)sub_2F6AD4(r4, r9);
    return t14;
}

// 0x1eee54: machine-generated draft
// not decompiled yet: sub_1F9BC8, sub_2F613C, sub_2F6AD4, sub_2F6D44
GFUNC(0x1eee54, u32, sub_1EEE54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_2F613C(r0);
    t3 = (u32)sub_2F6D44(r0, 0, 0, 0);
    *G<u16>(r0) = 0xffff;
    *G<u16>(r0 + 2) = 0xffff;
    t4 = (u32)sub_1F9BC8(r0 + 0x81c, r1);
    t5 = (u32)sub_2F6AD4(r0, r0 + 0x81c);
    *G<u16>(r0) = 0;
    return t4;
}

// 0x1eeeb0: machine-generated draft
// not decompiled yet: sub_1A62FC, sub_1B3D8C, sub_2C8B54, sub_2F613C, sub_2F64EC, sub_2F6AD4, sub_2F6D44, sub_2FD2E8, sub_2FD2FC, sub_31C1A4
GFUNC(0x1eeeb0, u32, sub_1EEEB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(296);   // 296 bytes of locals
    t1 = (u32)sub_2F613C(r0);
    t3 = (u32)sub_2F6D44(r0, 0, 0, 0);
    *G<u16>(r0) = 0xffff;
    *G<u16>(r0 + 2) = 0xffff;
    t4 = (u32)sub_2FD2FC(fr + 4);
    t5 = (u32)sub_2FD2E8(t4 + 0x28);
    *G<u8>(t5 + 0x3e) = 0;
    *G<u8>(t5 + 0x3f) = 0;
    t6 = (u32)sub_31C1A4(fr + 0, r1 + 4, 0x118, 0);
    t8 = (u32)sub_1B3D8C(fr + 0, 2);
    t9 = (u32)sub_2C8B54(r0 + 0x81c, fr + 0);
    t12 = (u32)sub_1A62FC(0, *G<u8>(fr + 0x6a));
    t13 = ((t12 != 0) ? (((t12 != 0) ? (r0 + 0x800) : t12) + 0x24) : ((t12 != 0) ? (r0 + 0x800) : t12));
    if (t12 != 0) { t14 = (u32)sub_2F64EC(t13); }
    t15 = (u32)sub_2F6AD4(r0, r0 + 0x81c);
    return t15;
}

// 0x1eef6c: machine-generated draft
// not decompiled yet: sub_2C90B8
GFUNC(0x1eef6c, u32, sub_1EEF6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    *G<u32>(r0 + 0x28) = *G<u32>(r0 + 0xd0);
    return sub_2C90B8(r0, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
}

// 0x1eef78: machine-generated draft
// not decompiled yet: sub_2C90B8
GFUNC(0x1eef78, u32, sub_1EEF78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    *G<u32>(r0 + 0x28) = *G<u32>(r0 + 0xd4);
    return sub_2C90B8(r0, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
}

// 0x1eef84: machine-generated draft
// not decompiled yet: sub_2C90B8
GFUNC(0x1eef84, u32, sub_1EEF84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    *G<u32>(r0 + 0x28) = *G<u32>(r0 + 0xd8);
    return sub_2C90B8(r0, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
}

// 0x1eef90: machine-generated draft
// not decompiled yet: sub_2C90B8
GFUNC(0x1eef90, u32, sub_1EEF90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    *G<u32>(r0 + 0x28) = *G<u32>(r0 + 0xdc);
    return sub_2C90B8(r0, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
}

// 0x1eef9c: machine-generated draft
// not decompiled yet: sub_308494, sub_30A218
GFUNC(0x1eef9c, u32, sub_1EEF9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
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
                if (t4 == 2) goto L_1ef01c;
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
    if (t5 == 2) goto L_1ef030;
    t7 = (u32)sub_308494(9);
    t8 = xr.r1;
    r0 = *G<u32>(r4);
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 3) goto L_1ef044;
    return fcall(*G<u32>(r0 + 0x18), r4, 0, r2, r3);
L_1ef01c:
    return vcall(r4, 9, 0, r2, r3);
L_1ef030:
    return vcall(r4, 8, 0, r2, r3);
L_1ef044:
    return fcall(*G<u32>(r0 + 0x1c), r4, 0, r2, r3);
}

// 0x1ef054: machine-generated draft
// not decompiled yet: sub_307B40, sub_307B84, sub_307F4C, sub_30A6B4
GFUNC(0x1ef054, u32, sub_1EF054, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t4{}, t5{}, t6{}, t7{};
    float t1{}, t2{}, t3{};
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
    t3 = *G<float>(fr + 0x30);
    t4 = (u32)sub_307B40(r0, r1);
    *G<u32>(t4) = 0x4cd43c;
    t5 = (u32)sub_30A6B4(t4 + 0x10, 0);
    *G<u32>(t5 + 0x18) = 0;
    *G<u32>(t5 + 0x1c) = 0;
    *G<u32>(t5 + 0x20) = 0;
    t6 = (u32)sub_307B84(t5 + 0x24, 0, 1);
    t7 = (u32)sub_307F4C(t6 - 0x24, r2);
    *G<u32>(t6 - 0x34) = 0x4c9578;
    *G<u32>(t6 + 0x9c) = r3;
    *G<float>(t6 + 0xa0) = t1;
    *G<float>(t6 + 0xa4) = t2;
    *G<float>(t6 + 0xa8) = t3;
    return t6 - 0x34;
}

// 0x1ef0e0: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x1ef0e0, u32, sub_1EF0E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x1ef108: machine-generated draft
// not decompiled yet: sub_2CC7C0
GFUNC(0x1ef108, u32, sub_1EF108, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_1ef13c{};
    *G<u32>(r0 + 0x10c) = *G<u32>(r1 + 4);
    t2 = (u32)sub_2CC7C0(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t3 = *G<u16>(r0 + 0xc0);
    t4 = *G<u16>(r0 + 0xc2);
    r4 = r0;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r0 = ((t3 >= t4) ? t4 : t3);
    if ((s32)((t3 >= t4) ? t4 : t3) > (s32)0) {
    L_1ef13c:
        t7 = vcall(r4, 4, r5, r5);
        t8 = *G<u16>(r4 + 0xc0);
        t9 = *G<u16>(r4 + 0xc2);
        cnd_1ef13c = (s32)((t8 >= t9) ? t9 : t8) > (s32)(r5 + 1);
        r0 = ((t8 >= t9) ? t9 : t8);
        r2 = 0;
        r1 = t9;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 1;
        if (cnd_1ef13c) goto L_1ef13c;
    }
    return r0;
}

// 0x1ef174: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2E9824, sub_2F1610, sub_309A20, sub_317FC8
GFUNC(0x1ef174, u32, sub_1EF174, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t100{}, t101{}, t103{}, t104{}, t105{}, t107{}, t11{}, t111{}, t112{}, t114{}, t116{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t38{}, t39{}, t42{}, t43{}, t44{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t61{}, t62{}, t65{}, t7{}, t70{}, t72{}, t73{}, t74{}, t79{}, t8{}, t80{}, t83{}, t84{}, t85{}, t91{}, t92{}, t94{}, t95{}, t96{}, t98{};
    u64 t99{};
    float t23{}, t24{}, t25{}, t26{}, t34{}, t35{}, t36{}, t37{}, t46{}, t47{}, t48{}, t49{}, t66{}, t67{}, t68{}, t69{}, t75{}, t76{}, t77{}, t78{}, t87{}, t88{}, t89{}, t90{};
    const Frame fr(88);   // 88 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0x114));
    if (t2 > r2) { *G<u32>(r0 + 0x11c) = r2; }
    if (t2 > r2) { *G<u8>(r0 + 0x124) = 1; }
    t3 = (u32)sub_309A20(r0 + 0x110, ((t2 > r2) ? r2 : ((t2 <= r2) ? 0xffffffff : r1)));
    *G<u32>(r0 + 0x120) = t3;
    t5 = *G<u32>(t3);
    t7 = *G<u32>(*G<u32>(r0 + 0x114));
    if (t7 > r2) { *G<u32>(r0 + 0x11c) = r2; }
    if (t7 > r2) { *G<u8>(r0 + 0x124) = 1; }
    t8 = (u32)sub_309A20(r0 + 0x110, ((t7 <= r2) ? 0xffffffff : r2));
    *G<u32>(r0 + 0x120) = t8;
    t10 = *G<u32>(t8 + 4);
    t11 = *G<u32>(r0 + 0x114);
    t13 = *G<u32>(*G<u32>(0x51b748) + (r1 << 3));
    t14 = *G<u32>(t11);
    if (t14 > r2) { *G<u32>(r0 + 0x11c) = r2; }
    if (t14 > r2) { *G<u8>(r0 + 0x124) = 1; }
    t15 = (u32)sub_309A20(r0 + 0x110, ((t14 <= r2) ? 0xffffffff : r2));
    *G<u32>(r0 + 0x120) = t15;
    t17 = *G<u32>(r0 + 0x12c);
    t18 = *G<u8>(t15 + 8);
    t19 = *G<u32>(t13 + 0x14);
    t21 = *G<u32>(*G<u32>(t19) + 0x10);
    r4 = t13;
    r7 = r0;
    r6 = r2;
    r8 = r1;
    r11 = 1;
    r14 = 0;
    r9 = t5;
    r10 = t10;
    r5 = r0 + 0x110;
    r0 = t19;
    r1 = t21;
    r2 = 0;
    if (t18 > t17) {
        t22 = fcall(r1, r0, r1, r2, r3);
        t26 = xr.s3;
        t25 = xr.s2;
        t24 = xr.s1;
        t23 = xr.s0;
        t27 = (u32)sub_317FC8(r4 + 0x18, 0, 0, 0, t23, t24, 0, 0, t25, t26);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t29 = (u32)sub_2D97B8(r4 + 0x18, *G<u32>(r4 + 0x14), 0x2aa1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t30 = *G<u8>(r4 + 0x11c);
        r0 = t30;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = 0x2aa1;
        r5 = 0;
        if (t30 == 0) goto L_1ef304;
        t32 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = r5;
        r0 = t32;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t33 = fcallx(r1, r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t37 = xr.s3;
        t36 = xr.s2;
        t35 = xr.s1;
        t34 = xr.s0;
        *G<u32>(fr + 0x18) = r9;
        *G<u32>(fr + 0xc) = 0xa;
        t38 = (u32)sub_317FC8(r4 + 0x18, 0, 0, 0, t34, t35, 0, 0, t36, t37);
        t39 = *G<u32>(r4 + 0x14);
        t42 = vcallx(t39, 4, *G<u32>(*G<u32>(t39) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t49 = xr.s3;
        t48 = xr.s2;
        t47 = xr.s1;
        t46 = xr.s0;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t43 = *G<u32>(r4 + 0x14);
        t44 = *G<u32>(fr + 0xc);
        t50 = (u32)sub_2D97B8(r4 + 0x18, t43, t44, *G<u32>(fr + 0x18), t46, t47, *G<u32>(fr + 0), *G<u32>(fr + 4), t48, t49, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t51 = *G<u8>(r4 + 0x11c);
        r0 = t51;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0;
        r9 = 0;
        r11 = 0;
        if (t51 != 0) {
            t53 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
            *G<u8>(r4 + 0x11c) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_1ef304:
    t54 = (u32)sub_2D9480(r4, 1);
    *G<u8>(r4 + 0x44) = 3;
    t55 = (u32)sub_2D95BC(r4, 0x13);
    t57 = *G<u32>((*G<u32>(0x51b748) + (r8 << 3)) + 4);
    t58 = *G<u32>(0x530640);
    *G<u32>(fr + 0xc) = 0;
    t59 = (u32)sub_2F1610(t58, 0x39, r6, fr + 0xc);
    t61 = *G<u32>(fr + 0xc);
    t62 = *G<u32>(t57 + 0x14);
    r1 = *G<u32>(*G<u32>(t62) + 0x10);
    r0 = t62;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r4 = t57;
    if (t61 != 0) {
        t65 = fcallx(r1, r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t69 = xr.s3;
        t68 = xr.s2;
        t67 = xr.s1;
        t66 = xr.s0;
        t70 = (u32)sub_317FC8(r4 + 0x18, 0, 0, 0, t66, t67, 0, 0, t68, t69);
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 8) = r5;
        t72 = (u32)sub_2D97B8(r4 + 0x18, *G<u32>(r4 + 0x14), 0x2aa2, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t73 = *G<u8>(r4 + 0x11c);
        r0 = t73;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = 0x2aa2;
        if (t73 == 0) goto L_1ef418;
    } else {
        t74 = fcallx(r1, r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t78 = xr.s3;
        t77 = xr.s2;
        t76 = xr.s1;
        t75 = xr.s0;
        *G<u32>(fr + 0xc) = r10;
        *G<u32>(fr + 0x10) = 0xf;
        t79 = (u32)sub_317FC8(r4 + 0x18, 0, 0, 0, t75, t76, 0, 0, t77, t78);
        t80 = *G<u32>(r4 + 0x14);
        t83 = vcallx(t80, 4, *G<u32>(*G<u32>(t80) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        t90 = xr.s3;
        t89 = xr.s2;
        t88 = xr.s1;
        t87 = xr.s0;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t84 = *G<u32>(r4 + 0x14);
        t85 = *G<u32>(fr + 0x10);
        t91 = (u32)sub_2D97B8(r4 + 0x18, t84, t85, *G<u32>(fr + 0xc), t87, t88, *G<u32>(fr + 0), *G<u32>(fr + 4), t89, t90, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t92 = *G<u8>(r4 + 0x11c);
        r0 = t92;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = 0;
        r10 = 0;
        r11 = 0;
        if (t92 == 0) goto L_1ef418;
    }
    t94 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
    *G<u8>(r4 + 0x11c) = r5;
    r0 = t94;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1ef418:
    t95 = (u32)sub_2D9480(r4, 1);
    t96 = (u32)sub_2D8698(r4, 2);
    *G<u8>(r4 + 0x44) = 3;
    t98 = (u32)sub_2D95BC(r4, 0x13);
    t99 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(r8 + 1);
    t100 = *G<u32>(0x1ef504);
    t101 = *G<u32>(0x1ef508);
    *G<u32>(fr + 0x24) = t100;
    *G<u32>(fr + 0x28) = t101;
    *G<u8>(fr + 0x27) = *G<u8>(fr + 0x27) + ((u32)((s32)(u32)(t99 >> 32) >> 2) - (u32)((s32)(u32)(t99 >> 32) >> 0x1f));
    t103 = *G<u8>(fr + 0x28);
    t104 = (0 - ((u32)((s32)(u32)(t99 >> 32) >> 2) - (u32)((s32)(u32)(t99 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t99 >> 32) >> 2) - (u32)((s32)(u32)(t99 >> 32) >> 0x1f))) << 2);
    *G<u8>(fr + 0x28) = ((r8 + 1) + (t104 << 1)) + t103;
    t105 = *G<u32>(r7 + 0x10c);
    t107 = (u32)sub_2E9824(*G<u32>(t105 + 4), fr + 0x24, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t111 = *G<u32>(0x530640);
    *G<u32>(fr + 0) = r5;
    t112 = (u32)sub_2F1610(t111, 0x39, r6, fr + 0);
    t114 = *G<u32>(fr + 0);
    *G<u8>(t107 + 0xb7) = (((t114 != 0) ? 1 : t114) ^ 1) | (*G<u8>(t107 + 0xb7) & 0xfe);
    t116 = *G<u32>(t105 + 4);
    *G<u8>(t116 + 0x1cf) = *G<u8>(t116 + 0x1cf) | 4;
    return t116;
}

// 0x1ef50c: machine-generated draft
// not decompiled yet: sub_2D7178, sub_2DA6F8, sub_3218D4, sub_321AB0, sub_322B4C
GFUNC(0x1ef50c, u32, sub_1EF50C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    *G<u32>(r0) = 0x4c95a8;
    t2 = (u32)sub_2D7178(r0 + 0x110, *G<u32>(r0 + 0x128), r2, r3);
    *G<u32>(r0 + 0x128) = 0;
    t3 = (u32)sub_2DA6F8(r0 + 0x110);
    t4 = xr.r1;
    *G<u32>(t3 - 0x110) = 0x4c805c;
    t5 = *G<u32>(t3 - 0x58);
    if (t5 != 0) { t6 = (u32)sub_3218D4(t5, ((t5 != 0) ? 0x17768c : t4), 0, 0); }
    t7 = *G<u32>(t3 - 0x30);
    if (t7 != 0) { t8 = (u32)sub_322B4C(t7, 0, 0, 0); }
    *G<u32>(t3 - 0x104) = 0x4c7b24;
    *G<u32>(t3 - 0xf4) = 0x4c8024;
    return sub_321AB0(t3 - 0x110, 0, 0, 0);
}

// 0x1ef590: machine-generated draft
// not decompiled yet: sub_2C5914, sub_2CD2FC, sub_301214, sub_301278, sub_301288, sub_316C94
GFUNC(0x1ef590, u32, sub_1EF590, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t5{}, t6{}, t7{}, t9{};
    u64 t21{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_301288(fr + 0, 0x5d4c80, 0, r3);
    t2 = *G<u32>(0x541134);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x541130;
    r5 = 0x4cfcb4;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r4 + 0x34);
        t4 = *G<u32>(r4 + 0x38);
        t5 = *G<u32>(r4 + 0x3c);
        *G<u32>(fr + 0xc) = t3;
        *G<u32>(fr + 0x10) = t4;
        *G<u32>(fr + 0x14) = t5;
        t6 = (u32)sub_2CD2FC(r0 + 0x88, fr + 0xc);
        t7 = xr.r1;
        t9 = (u32)sub_301278(*G<u32>(r6 + 4) + 0x88);
        r4 = r4 + 0x34;
        r7 = 0x258;
        r1 = t7;
        r2 = 0;
        r3 = t5;
        r0 = t9;
        r14 = 0;
        if (t9 == 0) goto L_1ef678;
        t10 = *G<u32>(r6 + 4);
        t11 = (u32)(s32)*G<s16>(t10 + 0x100);
        r0 = t10;
        r4 = t11;
        if ((s32)t11 <= (s32)0) goto L_1ef6cc;
        t12 = (u32)sub_2C5914(r0, r1);
        t14 = *G<u32>(r6 + 4);
        t15 = (u32)(s32)*G<s16>(r6 + 2);
        t16 = *G<u8>(t14 + 0x14d);
        t17 = (u32)(s32)*G<s16>((r6 + 0x20) + (t16 << 1));
        r0 = t15 + t17;
        r1 = t16;
        r2 = r6 + 0x20;
        r3 = t14;
        r12 = (r6 + 0x20) + (t16 << 1);
        r14 = 0;
        r8 = t17;
        if (t16 != 1) goto L_1ef654;
        goto L_1ef644;
    }
L_1ef630:
    *G<u32>(fr + 0) = r5;
    t18 = (u32)sub_301214(fr + 0);
    return t18;
L_1ef644:
    t20 = *G<u8>(r3 + 0x14e);
    r3 = t20 + (t20 << 2);
    r0 = (r0 + ((t20 + (t20 << 2)) << 2)) - 0x14;
L_1ef654:
    if ((s32)r0 > (s32)0x258) { *G<u16>(r6 + 2) = r7; }
    if ((s32)r0 <= (s32)0x258) { *G<u16>(r6 + 2) = r0; }
    if ((r1 == 0) || (r1 == 1)) { *G<u16>(r2) = r4; }
    if ((r1 == 0) || (r1 == 1)) { *G<u16>(r2 + 2) = r4; }
    if ((r1 != 0) && (r1 != 1)) { *G<u16>(r12) = r4; }
    goto L_1ef6cc;
L_1ef678:
    t21 = os_ticks();
    t22 = *G<u32>(r6 + 8);
    t23 = *G<u32>(r6 + 0xc);
    t24 = (u32)(t21 >> 32);
    t25 = t23;
    t26 = (((u32)t21 >= t22) ? 0 : 1);
    t27 = (u32)sub_316C94((u32)t21 - t22, (t24 - t25) - t26, 0xffb0ff0, 0);
    t28 = xr.r1;
    t29 = xr.r2;
    r0 = t27;
    r1 = t28;
    r2 = t29;
    r3 = 0;
    r14 = 0;
    if ((s32)t28 >= (s32)0) {
        t30 = r1;
        t31 = ((r0 >= 0x1e) ? 0 : 1);
        r2 = r0 - 0x1e;
        r1 = (t30 - 0) - t31;
        if (!(((s64)(s32)t30 - (s32)0 - t31) >= 0)) {
            t32 = (u32)(s32)*G<s16>(r6 + 2);
            if ((s32)((0x1e - (u32)(s32)(s16)r0) + t32) > (s32)0x258) { *G<u16>(r6 + 2) = r7; }
            if ((s32)((0x1e - (u32)(s32)(s16)r0) + t32) <= (s32)0x258) { *G<u16>(r6 + 2) = (0x1e - (u32)(s32)(s16)r0) + t32; }
            r1 = t32;
            r0 = (0x1e - (u32)(s32)(s16)r0) + t32;
        }
    }
L_1ef6cc:
    t33 = *G<u32>(r6 + 4);
    t34 = *G<u32>(t33 + 0x78);
    r0 = t33;
    r12 = t34;
    if (t34 != 0) {
        t35 = *G<u32>(r0 + 0x7c);
        t36 = *G<u32>(r0 + 0x8c);
        t37 = *G<u32>(r0 + 0x90);
        t39 = fcallx(r12, *G<u32>(r0 + 0x88), t36, t37, t35, 0.0f, 0.0f, *G<u32>(fr + 0));
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r0 = t39;
        r14 = 0;
    }
    t40 = *G<u32>(r6 + 4);
    *G<u32>(t40 + 0x78) = 0;
    *G<u32>(t40 + 0x7c) = 0;
    *G<u8>(t40 + 0x80) = 0;
    r0 = t40;
    r1 = 0;
    goto L_1ef630;
}

// 0x1ef718: machine-generated draft
GFUNC(0x1ef718, u32, sub_1EF718, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (r0 + (r1 << 2)) + 8;
}

// 0x1ef724: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1ef724, u32, sub_1EF724, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x1ef728: machine-generated draft
// not decompiled yet: sub_306494, sub_3085D8, sub_308710
GFUNC(0x1ef728, u32, sub_1EF728, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_306494();
    t2 = (u32)sub_308710(r0 + 0x1a8, t1, 0, 0, f0);
    *G<u32>(fr + 0) = 0x5b8c38;
    t3 = (u32)sub_3085D8(r0 + 0x1a8, 2, 0, 0, 0.0f, f1, *G<u32>(fr + 0));
    return t3;
}

// 0x1ef76c: machine-generated draft
// not decompiled yet: sub_2C5598, sub_2E66CC, sub_2E6794, sub_2ED210, sub_2ED2A4, sub_2EDB04, sub_2EDB7C, sub_2EE83C, sub_2EEAE0, sub_2EEFB4, sub_2EEFC8, sub_2F086C, sub_2F0E84, sub_2F4BA4, sub_2F5220, sub_2F97E8, sub_2F9844, sub_2FD050, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_3041C8, sub_305B7C, sub_305D18, sub_306494, sub_3064A4, sub_306590, sub_307C54, sub_307DD0, sub_307F4C, sub_308030, sub_30804C, sub_30845C, sub_3084E0, sub_3085D8, sub_308710, sub_308C28, sub_308F88, sub_3091B4, sub_30921C, sub_309284, sub_309330, sub_309340, sub_309358, sub_30A154, sub_31B9F4, sub_31F1A0, sub_322B24
GFUNC(0x1ef76c, u32, sub_1EF76C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t100{}, t103{}, t104{}, t107{}, t109{}, t11{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t127{}, t128{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t145{}, t147{}, t148{}, t15{}, t150{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t29{}, t3{}, t33{}, t34{}, t35{}, t37{}, t39{}, t40{}, t43{}, t44{}, t5{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t83{}, t84{}, t85{}, t86{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t94{}, t95{}, t96{}, t98{}, t99{};
    float t102{}, t106{}, t144{}, t42{}, t82{};
    bool cnd_1ef858{}, cnd_1efdf8{}, cnd_1efefc{};
    const Frame fr(432);   // 432 bytes of locals
    t1 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
    t3 = (u32)sub_307C54(0xe6);
    r5 = r0;
    f16 = 0.0f;
    r1 = 0x308f64;
    r2 = 0x1c;
    r3 = 8;
    r14 = 0;
    f19 = 1.0f;
    r7 = 0x12a;
    r8 = 0x530640;
    f20 = 0.30000001192092896f;
    f18 = 0.20000000298023224f;
    f23 = 4.71238899230957f;
    f17 = 2950.0f;
    f21 = 1.5707963705062866f;
    r9 = 1;
    r0 = t3;
    if (t3 != 0) {
        t5 = (u32)sub_31F1A0(fr + 0x20, r1, r2, r3);
        t6 = (u32)sub_3084E0();
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        f22 = ((t6 > 0) ? 3650.0f : f22);
        r10 = fr + 0x20;
        if (t6 > 0) {
        L_1ef7f4:
            t7 = (u32)sub_2F086C(r4);
            t8 = (u32)sub_308710(r10 + (((r4 << 3) - r4) << 2), t7, 0, 0, f0);
            *G<float>(fr + 0x118) = f22;
            *G<float>(fr + 0x11c) = f16;
            *G<float>(fr + 0x120) = f17;
            t9 = (u32)sub_307DD0(r10 + (((r4 << 3) - r4) << 2), fr + 0x118);
            r0 = t9;
            r1 = 0;
            r14 = 0;
            r6 = r10 + (((r4 << 3) - r4) << 2);
            r2 = 0;
            r3 = 0;
            if (r4 != 0) {
                t11 = (u32)sub_2F0E84(0, r4, 1);
                t12 = (u32)sub_308C28(r6, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                t13 = xr.r1;
                r0 = t12;
                r2 = 0;
                r1 = t13;
                r3 = 0;
                r14 = 0;
            }
            t14 = (u32)sub_3084E0();
            cnd_1ef858 = t14 > ((r4 + 1) & 0xff);
            r0 = t14;
            r4 = (r4 + 1) & 0xff;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (cnd_1ef858) goto L_1ef7f4;
        }
        t15 = (u32)sub_308030(fr + 0x100);
        t16 = (u32)sub_306590(2);
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t16 != 0) {
            t17 = (u32)sub_309358(3);
            t18 = (u32)sub_307F4C(fr + 0x100, t17);
            t19 = xr.r1;
            r0 = t18;
            r1 = t19;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t20 = (u32)sub_309358(2);
            t21 = (u32)sub_307F4C(fr + 0x100, t20);
            t23 = (u32)sub_305D18(2, 1);
            r0 = t23;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<float>(fr + 0x134) = 3450.0f;
        *G<float>(fr + 0x138) = f16;
        *G<float>(fr + 0x13c) = f17;
        t24 = (u32)sub_307DD0(fr + 0x100, fr + 0x134);
        t25 = (u32)sub_3091B4(fr + 0x100, 0, 0, 0, f21);
        t26 = (u32)sub_308F88(fr + 0x100);
        t29 = *G<u32>(*G<u32>(fr + 0x104) + 0x54);
        *G<u32>(t29 + 4) = *G<u32>(fr + 0x134);
        *G<u32>(t29 + 8) = *G<u32>(fr + 0x138);
        *G<u32>(t29 + 0xc) = *G<u32>(fr + 0x13c);
        t33 = (u32)sub_303EEC(2, 0, 0, 0, f20, 0.0f, 0, 0, 0.0f, 0.0f);
        t34 = (u32)sub_303F0C();
        t35 = (u32)sub_303FB4(0x66, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<float>(fr + 0x164) = f16;
        *G<float>(fr + 0x168) = 160.0f;
        *G<float>(fr + 0x16c) = f16;
        *G<u32>(fr + 0) = fr + 0x164;
        t37 = (u32)sub_3085D8(fr + 0x100, 2, 3, 1, 0.699999988079071f, 0.0f, *G<u32>(fr + 0));
        t39 = (u32)sub_2F5220(0, 0, 0, 0, 0.699999988079071f);
        t40 = (u32)sub_30921C(fr + 0x100, 0x5b, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
        t42 = xr.s1;
        t43 = (u32)sub_2FD338(0x1d12, 0, 0, 0, f18, t42);
        t44 = (u32)sub_30921C(fr + 0x100, 0x58, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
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
        t57 = *G<u8>(fr + 0x3b);
        *G<u32>(fr + 0) = r9;
        *G<u8>(fr + 0x1f) = t57;
        t58 = (u32)sub_3064A4(fr + 4, 0, 0, 0, f16, f20, *G<u32>(fr + 0));
        t59 = (u32)sub_2F4BA4(fr + 4);
        t60 = (u32)sub_306494();
        t61 = (u32)sub_30845C(fr + 0x118, t60, 0, 0, 0.0f);
        t62 = (u32)sub_309330(fr + 0x118);
        *G<float>(fr + 0x150) = f16;
        *G<float>(fr + 0x154) = 250.0f;
        *G<float>(fr + 0x158) = f16;
        t63 = (u32)sub_31B9F4(t62, fr + 0x150, fr + 0x144);
        t64 = (u32)sub_307DD0(r5 + 0x1c4, fr + 0x144);
        t65 = (u32)sub_2EDB7C(r5 + 0x1c4, 0, 0, 0, f16, 0.0f);
        t66 = (u32)sub_309330(r5 + 0x1c4);
        *G<float>(fr + 0x144) = f16;
        *G<float>(fr + 0x148) = -30.0f;
        *G<float>(fr + 0x14c) = f16;
        t67 = (u32)sub_31B9F4(t66, fr + 0x144, fr + 0x150);
        t68 = (u32)sub_307DD0(r5 + 0x1dc, fr + 0x150);
        t70 = (u32)sub_2ED2A4(0, 0, 0, 0, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, 0.0f);
        t71 = (u32)sub_2EE83C(fr + 0x118, 1, 0, 0, f16, 0.0f, 0, 0, 0.0f);
        *G<u8>(fr + 0x130) = 0;
        t72 = (u32)sub_2E66CC(fr + 0x118);
        t73 = (u32)sub_2F9844(fr + 0x118, 0x25, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
        t74 = (u32)sub_2F5220(0, 0, 0, 0, f20);
        t75 = (u32)sub_303FB4(0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t76 = xr.r1;
        f0 = 8.0f;
        r2 = 0;
        r1 = t76;
        r0 = r5 + 0x1c4;
        r3 = 0;
        r14 = 0;
        f17 = 0.699999988079071f;
        r6 = 0;
        r4 = 0x49f580;
        goto L_1efbac;
    L_1efbac:
        t77 = (u32)sub_2EDB7C(r0, 0, 0, r3, f0, f1);
        t78 = (u32)sub_3041C8(r5 + 0x1c4, 0, 0, 0, f19, 0.0f);
        t79 = (u32)sub_2EDB7C(r5 + 0x1dc, 0, 0, 0, f19, 0.0f);
        t80 = (u32)sub_30921C(r5 + 0x1dc, 0, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
        t82 = xr.s1;
        t83 = (u32)sub_2F97E8(0x1a8, r7, 0, 0, f18, t82);
        *G<u32>(fr + 0) = r6;
        t84 = (u32)sub_2EDB04(r5 + 0x1c4, 0x5b8c38, 2, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(fr + 0) = r6;
        t85 = (u32)sub_2EDB04(r5 + 0x1dc, 0x5b8c38, 2, 0, 0.5f, 0.0f, *G<u32>(fr + 0));
        t86 = (u32)sub_2F4BA4(r5 + 0x1c4);
        t88 = (u32)sub_2ED210(0, 0, 0, 0, *G<float>(r4), 0.0f, 0, 0, 0.0f, 0.0f);
        t89 = (u32)sub_2E6794(fr + 0x118, 1, 0, 0, 0.0f);
        t90 = (u32)sub_2F9844(fr + 0x118, 1, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
        t91 = (u32)sub_2EE83C(fr + 0x118, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f);
        t92 = (u32)sub_30804C(fr + 0x118, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t94 = (u32)sub_2EEAE0(r5, 0x5b8c38, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t95 = (u32)sub_2EEFC8(1, 0, 0, 1, f19, f16, 0, 0, 0.0f, 0.0f);
        t96 = (u32)sub_2EEFB4(1);
        *G<u32>(fr + 0) = r9;
        t98 = (u32)sub_3064A4(fr + 4, 0, 0, 0, f23, f20, *G<u32>(fr + 0));
        t99 = (u32)sub_2F4BA4(fr + 4);
        t100 = (u32)sub_30921C(fr + 0x100, 0x5b, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
        t102 = xr.s1;
        t103 = (u32)sub_2FD338(0x1d13, 0, 0, 0, f18, t102);
        t104 = (u32)sub_30921C(fr + 0x100, 0x58, 0, 0, f19, f16, 0, 0, 0.0f, 0.0f);
        t106 = xr.s1;
        t107 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, t106, 0, 0, 0.0f, 0.0f);
        t109 = (u32)sub_309284(fr + 0x100, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = fr + 0x20;
        r1 = 0x30804c;
        r2 = 0x1c;
        r3 = 8;
        r14 = 0;
        f17 = 0.5f;
    } else {
        t111 = (u32)sub_31F1A0(fr + 0, r1, r2, r3);
        t112 = (u32)sub_3084E0();
        r0 = t112;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0;
        f22 = ((t112 > 0) ? 3500.0f : f22);
        r6 = ((t112 > 0) ? (fr + 0) : r6);
        if (t112 > 0) {
        L_1efd88:
            t113 = (u32)sub_2F086C(r4);
            t114 = (u32)sub_308710(r6 + (((r4 << 3) - r4) << 2), t113, 0, 0, f0);
            *G<float>(fr + 0xe8) = f22;
            *G<float>(fr + 0xec) = f16;
            *G<float>(fr + 0xf0) = f17;
            t115 = (u32)sub_307DD0(r6 + (((r4 << 3) - r4) << 2), fr + 0xe8);
            t116 = (u32)sub_3091B4(r6 + (((r4 << 3) - r4) << 2), 0, 0, 0, f21);
            r0 = t116;
            r1 = 0;
            r14 = 0;
            r5 = r6 + (((r4 << 3) - r4) << 2);
            r2 = 0;
            r3 = 0;
            if (r4 != 0) {
                t118 = (u32)sub_2F0E84(0, r4, 1);
                t119 = (u32)sub_308C28(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                t120 = xr.r1;
                r0 = t119;
                r2 = 0;
                r1 = t120;
                r3 = 0;
                r14 = 0;
            }
            t121 = (u32)sub_3084E0();
            cnd_1efdf8 = t121 > ((r4 + 1) & 0xff);
            r0 = t121;
            r4 = (r4 + 1) & 0xff;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (cnd_1efdf8) goto L_1efd88;
        }
        t122 = (u32)sub_309358(2);
        t123 = (u32)sub_309340(fr + 0xf8, t122);
        t124 = (u32)sub_30921C(fr + 0xf8, 0x5b, 0, 0, f19, f16, 0, 0, f2, f3);
        t127 = (u32)sub_3091B4(fr + 0xf8, 0, 0, 0, f23);
        t128 = (u32)sub_308F88(fr + 0xf8);
        t130 = (u32)sub_303EEC(2, 0, 0, 0, f20, 0.0f, 0, 0, 0.0f, 0.0f);
        t131 = (u32)sub_2F5220(0, 0, 0, 0, f19);
        r0 = t131;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0xcc;
    L_1efe74:
        t132 = (u32)sub_307C54(r4);
        t133 = xr.r1;
        r0 = t132;
        r1 = t133;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t132 != 0) {
            t134 = (u32)sub_305B7C(0x130, 1);
            r1 = 0;
            r0 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = 0x1d11;
            if (t134 == 0) goto L_1eff2c;
            t135 = (u32)sub_2FDF24(r0, 0, 0, 0, 0.0f, f1);
            t136 = (u32)sub_2FDE20(r4 - 4, 0, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
            t137 = (u32)sub_2FDDF0(r4, 0, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t137;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_1eff64;
        }
        cnd_1efefc = (s32)(r4 + 1) < (s32)0xe6;
        r4 = r4 + 1;
        if (cnd_1efefc) goto L_1efe74;
        t138 = (u32)sub_2FD338(0x1d0c, 0, 0, 0, f18, f1);
        r3 = 0;
        r0 = t138;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        goto L_1eff64;
    L_1eff2c:
        t139 = (u32)sub_2FDF24(r0, 0, 0, 0, 0.0f, f1);
        t140 = (u32)sub_2FDE20(0x1d0e, 0, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
        t141 = (u32)sub_2FDDF0(r4, 0, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t141;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_1eff64:
        t142 = (u32)sub_30921C(fr + 0xf8, 0x58, 0, r3, f19, f16, 0, 0, f2, f3);
        t144 = xr.s1;
        t145 = (u32)sub_2FD050(r7, 0xffffffff, 1, 0, 0.0f, t144, 0, 0, 0.0f, 0.0f);
        t147 = (u32)sub_2C5598(0, 0);
        t148 = (u32)sub_309284(fr + 0xf8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r2 = 0x1c;
        r1 = 0x30804c;
        r0 = fr + 0;
        r3 = 8;
        r14 = 0;
    }
    t150 = (u32)sub_322B24(r0, r1, r2, r3);
    return sub_30A154(1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x1effd8: machine-generated draft
// not decompiled yet: sub_2F82A0, sub_305D18, sub_307C54
GFUNC(0x1effd8, u32, sub_1EFFD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_305D18(1, 0);
    t2 = (u32)sub_307C54(0xe6);
    t3 = xr.r1;
    r1 = t3;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) {
        return sub_2F82A0(2);
    }
    return r0;
}

// 0x1f0008: machine-generated draft
// not decompiled yet: sub_2EE220, sub_2F9694, sub_30804C, sub_309284, sub_321AB0
GFUNC(0x1f0008, u32, sub_1F0008, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t12{}, t3{}, t5{}, t7{}, t8{};
    *G<u32>(r0) = 0x4c95e0;
    t1 = (u32)sub_309284(r0 + 0x1dc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_309284(t1 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_30804C(t3 - 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t5 - 0x1a8) = 0x4c8390;
    t7 = (u32)sub_2EE220(t5 - 0xa0, 0, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_309284(t7 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_309284(t8 - 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (u32)sub_2F9694(t10 - 0xd8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t12, 0, 0, 0);
}

// 0x1f0060: machine-generated draft
GFUNC(0x1f0060, u32, sub_1F0060, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x53bc40) = r0;
    return r0;
}

// 0x1f0070: machine-generated draft
GFUNC(0x1f0070, u32, sub_1F0070, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x53bc40) = 0;
    return 0;
}

// 0x1f0084: machine-generated draft
// not decompiled yet: sub_3154A4, sub_3175E4, sub_31B9F4
GFUNC(0x1f0084, u32, sub_1F0084, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t13{}, t14{}, t19{}, t2{}, t20{}, t25{}, t27{}, t29{}, t30{}, t32{}, t35{}, t5{}, t7{}, t8{}, t9{};
    float t10{}, t11{}, t12{}, t15{}, t21{}, t22{}, t23{}, t3{}, t31{}, t4{}, t6{};
    bool cnd_1f03a4{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u8>(r0 + 0x3b8);
    r5 = r0;
    f16 = f0;
    r0 = t1;
    if (t1 == 0) goto L_1f03b8;
    r10 = 0x540af8;
    r1 = 0;
    f20 = 0.0f;
    f19 = 1.0f;
    r6 = 0;
    r11 = 0;
L_1f00bc:
    t2 = *G<u32>((r5 + ((((r6 << 3) - r6) + (r6 << 4)) << 2)) + 0x2c);
    r0 = (r5 + ((((r6 << 3) - r6) + (r6 << 4)) << 2)) + 0x28;
    r4 = (r5 + ((((r6 << 3) - r6) + (r6 << 4)) << 2)) + 0xc;
    r2 = t2;
    if (t2 == 0) goto L_1f03a4;
    t3 = *G<float>(r0 + 0x18);
    *G<float>(r0 + 0x18) = t3 + f16;
    f1 = t3 + f16;
    f0 = ((f20 > (t3 + f16)) ? f20 : t3);
    if (!(f20 > (t3 + f16))) {
        t4 = *G<float>(r0 + 0x14);
        f2 = t4;
        f0 = f1 / t4;
        r2 = f2u((f1 / t4));
        if ((s32)f2u((f1 / t4)) >= (s32)0x3f800000) {
            t5 = *G<u8>(r0 + 0x21);
            r2 = t5;
            if (t5 == 0) goto L_1f0168;
            t6 = *G<float>(r0 + 0x1c);
            *G<float>(r0 + 0x18) = f1 - (f2 - t6);
            f3 = t6;
            f0 = f0 - f19;
            f1 = f1 - (f2 - t6);
            f2 = f2 - t6;
        }
    }
    t7 = *G<u8>(r0 + 0x20);
    r2 = t7;
    switch (t7) {
        case 0: goto L_1f027c;
        case 1: goto L_1f017c;
        case 2: goto L_1f018c;
        case 3: goto L_1f01b0;
        case 4: goto L_1f0184;
        case 5: goto L_1f019c;
        case 6: goto L_1f01f4;
        case 7: goto L_1f0244;
        case 8: goto L_1f024c;
        case 9: goto L_1f0264;
    }
    goto L_1f03e0;
L_1f0168:
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r0 + 0x10);
    *G<u32>(t9) = t8;
    *G<u32>(r0 + 4) = r11;
    r1 = t8;
    r2 = t9;
    goto L_1f02ac;
L_1f017c:
    f0 = f0 * f0;
    goto L_1f027c;
L_1f0184:
    f1 = f0 * f0;
    goto L_1f0214;
L_1f018c:
    f1 = f0 - f19;
    f0 = f19 - (f0 - f19) * (f0 - f19);
    goto L_1f027c;
L_1f019c:
    f1 = f19;
    f2 = f0 - f19;
    f3 = (f0 - f19) * (f0 - f19);
    f0 = f19;
    goto L_1f023c;
L_1f01b0:
    r2 = f2u(f0);
    if ((s32)f2u(f0) < (s32)0x3f000000) {
        f2 = 2.0f;
        f1 = (f0 * 2.0f) * 0.5f;
        f0 = f0 * 2.0f;
        goto L_1f0214;
    }
    f2 = f19 - ((f0 - f19) * 2.0f) * ((f0 - f19) * 2.0f);
    f1 = (f0 - f19) * 2.0f;
    f3 = 0.5f;
    f0 = 0.5f + (f19 - ((f0 - f19) * 2.0f) * ((f0 - f19) * 2.0f)) * 0.5f;
    goto L_1f027c;
L_1f01f4:
    r2 = f2u(f0);
    if ((s32)f2u(f0) >= (s32)0x3f000000) goto L_1f021c;
    f2 = 2.0f;
    f1 = (f0 * 2.0f) * 0.5f;
    f0 = f0 * 2.0f;
L_1f0210:
    f1 = f1 * f0;
L_1f0214:
    f0 = f1 * f0;
    goto L_1f027c;
L_1f021c:
    t10 = f19 + (((f0 - f19) * 2.0f) * ((f0 - f19) * 2.0f)) * ((f0 - f19) * 2.0f);
    f1 = (f0 - f19) * 2.0f;
    f3 = t10;
    f2 = 0.5f;
    f0 = 0.5f;
L_1f023c:
    f0 = f0 + f3 * f2;
    goto L_1f027c;
L_1f0244:
    f1 = f0 * f0;
    goto L_1f0210;
L_1f024c:
    f1 = f0 - f19;
    f2 = ((f0 - f19) * (f0 - f19)) * (f0 - f19);
    f0 = f19 - (((f0 - f19) * (f0 - f19)) * (f0 - f19)) * (f0 - f19);
    goto L_1f027c;
L_1f0264:
    f1 = 0.3333333432674408f;
    f3 = (f0 - 0.3333333432674408f) * 3.0f;
    f2 = f0 - 0.3333333432674408f;
    f0 = ((f0 - 0.3333333432674408f) * 3.0f) * (f0 - 0.3333333432674408f) - 0.3333333432674408f;
L_1f027c:
    t11 = *G<float>(r0 + 0xc);
    t12 = *G<float>(r0 + 8);
    t13 = *G<u32>(r0 + 0x10);
    *G<float>(t13) = t12 + ((t11 - t12) * f0);
    *G<u32>(r0 + 4) = 1;
    f1 = t11 - t12;
    f2 = t12;
    r12 = t13;
    r3 = 1;
    r2 = 1;
    f0 = t12 + ((t11 - t12) * f0);
L_1f02a4:
    if (r2 == 0) goto L_1f03a4;
L_1f02ac:
    t14 = (u32)sub_3154A4(r4 + 0x50, r4 + 0x44, fr + 0);
    t15 = *G<float>(r4 + 0x40);
    *G<float>(fr + 0xc) = *G<float>(fr + 0) * t15;
    *G<float>(fr + 0x10) = *G<float>(fr + 4) * t15;
    *G<float>(fr + 0x14) = *G<float>(fr + 8) * t15;
    t19 = (u32)sub_31B9F4(r4 + 0x44, fr + 0xc, fr + 0x18);
    t20 = *G<u32>(r4 + 8);
    t21 = *G<float>(fr + 0x20);
    t22 = *G<float>(fr + 0x18);
    t23 = *G<float>(fr + 0x1c);
    t25 = (u32)sub_3175E4(0, 0);
    t27 = *G<u8>(*G<u32>(t20 + 4) + 0x1ce);
    r2 = (u32)(s32)(s16)t25;
    r0 = (u32)((s32)(u32)((s32)t25 >> 0x10) >> 1);
    r1 = t27;
    r14 = 0;
    r7 = t20;
    f21 = t21;
    f17 = t22;
    f18 = t23;
    r9 = (u32)((s32)t25 >> 0x10);
    r8 = (u32)((s32)(u32)(s32)(s16)t25 >> 1);
    if (t27 == 0) goto L_1f03e8;
    t29 = (u32)sub_3175E4(0, 1);
    t30 = *G<u32>(r7 + 4);
    t31 = *G<float>(t30 + 0xdc);
    r0 = t30;
    r1 = r9 + (u32)((s32)(u32)((s32)t29 >> 0x10) >> 1);
    r2 = 0;
    r14 = 0;
    f0 = f17 - (float)(s32)r8;
    f2 = (float)(s32)(r9 + (u32)((s32)(u32)((s32)t29 >> 0x10) >> 1));
    f1 = (-f18 + (float)(s32)(r9 + (u32)((s32)(u32)((s32)t29 >> 0x10) >> 1))) + t31;
    f3 = t31;
L_1f0370:
    t32 = *G<u32>(r4 + 0xc);
    *G<float>(t32 + 0x30) = f21;
    *G<float>(t32 + 0x28) = f0;
    *G<float>(t32 + 0x2c) = f1;
    *G<u8>(t32 + 0xb7) = *G<u8>(t32 + 0xb7) & 0xcf;
    t35 = *G<u32>(*G<u32>(r4 + 8) + 4);
    *G<u8>(t35 + 0x1cf) = *G<u8>(t35 + 0x1cf) | 4;
    r0 = t35;
    r1 = 1;
L_1f03a4:
    cnd_1f03a4 = (s32)(r6 + 1) < (s32)9;
    r6 = r6 + 1;
    if (cnd_1f03a4) goto L_1f00bc;
    if (r1 == 0) { *G<u8>(r5 + 0x3b8) = r11; }
L_1f03b8:
    return r0;
L_1f03e0:
    r2 = 0;
    goto L_1f02a4;
L_1f03e8:
    f2 = (float)(s32)r0;
    f0 = f17 - (float)(s32)r8;
    f1 = -f18 + (float)(s32)r0;
    f3 = (float)(s32)r8;
    goto L_1f0370;
}

// 0x1f0408: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x1f0408, u32, sub_1F0408, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4c9600;
    return sub_321AB0(r0, 0, 0, r3);
}
