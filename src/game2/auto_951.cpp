// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x349a48: machine-generated draft
// not decompiled yet: sub_29A7F4, sub_2A3E40, sub_303398, sub_3033BC
GFUNC(0x349a48, u32, sub_349A48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_349a48{}, cnd_349ae8{}, cnd_349b4c{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_29A7F4(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2A3E40(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = *G<u32>(fr + 0);
    t4 = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x38) = t3;
    *G<u32>(r0 + 0x3c) = t4;
    t5 = *G<u32>(r1 + 4);
    t6 = *G<u32>(r1 + 8);
    *G<u32>(r0 + 0x48) = t5;
    *G<u32>(r0 + 0x4c) = t6;
    t7 = *G<u32>(r1 + 0xc);
    *G<u32>(r0 + 0x50) = t7;
    cnd_349a48 = r1 == 0;
    r4 = r1;
    r5 = r0;
    r2 = t6;
    r3 = r0 + 0x48;
    r14 = 0;
    r0 = t3;
    r1 = t7;
    if (!(cnd_349a48)) {
        t10 = vcall(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t11 = *G<u8>(0x54cc54);
    r0 = t11;
    r4 = r5;
    if (t11 == 0) goto L_349b70;
    t12 = *G<u8>(0x5fb408);
    r0 = 0x5fb3dc;
    r7 = (r2 & 0xffffff00) | 1;
    r5 = 0x5fb3dc;
    r1 = t12;
    r8 = 0x5410cc;
    r2 = r2 & 0xffffff00;
    if (t12 != 2) {
        t13 = *G<u8>(r0 + 0x2c);
        r1 = t13;
        if (t13 != 1) goto L_349afc;
        t14 = *G<u32>(r0 + 0x28);
        r1 = t14;
        if (t14 == 0) goto L_349afc;
        t15 = *G<u32>(r8);
        cnd_349ae8 = (r1 & ~t15) != 0;
        r2 = t15;
        r1 = r1 & ~t15;
        if (cnd_349ae8) goto L_349afc;
    }
    t16 = (u32)sub_3033BC(r0, 0, 0, r3);
    t17 = xr.r1;
    r0 = t16;
    r1 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_349afc:
    t18 = *G<u16>(r4 + 4);
    *G<u16>(r4 + 4) = ((t18 - 1) << 0x10) >> 0x10;
    t19 = (((((t18 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t18 - 1) << 0x10) >> 0x10) == 0) ? 1 : r6));
    r0 = (u32)(s32)(s8)r7;
    r6 = t19;
    if ((u32)(s32)(s8)r7 != 0) {
        t20 = *G<u8>(r5 + 0x2c);
        r1 = t20;
        r0 = r5;
        if (t20 != 2) {
            t21 = *G<u8>(r0 + 0x2c);
            r1 = t21;
            if (t21 != 1) goto L_349b60;
            t22 = *G<u32>(r0 + 0x28);
            r1 = t22;
            if (t22 == 0) goto L_349b60;
            t23 = *G<u32>(r8);
            cnd_349b4c = (r1 & ~t23) != 0;
            r2 = t23;
            r1 = r1 & ~t23;
            if (cnd_349b4c) goto L_349b60;
        }
        t24 = (u32)sub_303398(r0);
        t25 = xr.r1;
        r0 = t24;
        r1 = t25;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_349b60:
    if (r6 != 0) goto L_349b88;
L_349b68:
    return r0;
L_349b70:
    t26 = *G<u16>(r4 + 4);
    *G<u16>(r4 + 4) = ((t26 - 1) << 0x10) >> 0x10;
    r0 = ((t26 - 1) << 0x10) >> 0x10;
    if ((((t26 - 1) << 0x10) >> 0x10) != 0) goto L_349b68;
L_349b88:
    *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
    return vcall(r4, 1, 0, r2, r3);
}

// 0x36379c: machine-generated draft
// not decompiled yet: sub_298CE8, sub_298D30, sub_2A32EC, sub_2FF778, sub_2FF77C, sub_303398, sub_3033BC, sub_3216CC, sub_36AE88
GFUNC(0x36379c, u32, sub_36379C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11, u32 a12, u32 a13)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t5{}, t7{};
    float t10{}, t11{}, t12{}, t6{}, t8{}, t9{};
    bool cnd_36381c{}, cnd_36391c{};
    const Frame fr(152, 40);   // 112 bytes of locals, 10 stack arguments
    *G<u32>(fr + 112) = a4;
    *G<u32>(fr + 116) = a5;
    *G<u32>(fr + 120) = a6;
    *G<u32>(fr + 124) = a7;
    *G<u32>(fr + 128) = a8;
    *G<u32>(fr + 132) = a9;
    *G<u32>(fr + 136) = a10;
    *G<u32>(fr + 140) = a11;
    *G<u32>(fr + 144) = a12;
    *G<u32>(fr + 148) = a13;
    *G<u32>(fr + 60) = r0;
    *G<u32>(fr + 64) = r1;
    *G<u32>(fr + 68) = r2;
    *G<u32>(fr + 72) = r3;
    t1 = *G<u32>(0x5d4c54);
    t2 = *G<u32>(fr + 0x70);
    t3 = *G<u32>(fr + 0x78);
    if (t1 != 0) { t4 = *G<u32>(t1 + 0xc); }
    t5 = *G<u32>(fr + 0x90);
    t6 = *G<float>(fr + 0x74);
    if ((t1 != 0) && (((t1 != 0) ? t4 : t1) != 0)) { t7 = *G<u32>(((t1 != 0) ? t4 : t1) + 8); }
    t8 = *G<float>(fr + 0x7c);
    t9 = *G<float>(fr + 0x80);
    t10 = *G<float>(fr + 0x84);
    t11 = *G<float>(fr + 0x88);
    t12 = *G<float>(fr + 0x8c);
    t13 = (((t1 != 0) && (((t1 != 0) ? t4 : t1) != 0)) ? t7 : 0) + 0x58;
    t14 = *G<u8>(t13 + 0x2c);
    r0 = t13;
    r4 = r1;
    r10 = 1;
    r2 = ((t1 != 0) ? t4 : t1);
    r6 = t2;
    r9 = t3;
    r7 = t5;
    f16 = t6;
    f17 = t8;
    f18 = t9;
    f19 = t10;
    f20 = t11;
    f21 = t12;
    r8 = (r1 & 0xffffff00) | 1;
    r5 = t13;
    r11 = 0x5410cc;
    r1 = t14;
    if (t14 != 2) {
        t15 = *G<u8>(r0 + 0x2c);
        r1 = t15;
        if (t15 != 1) goto L_363830;
        t16 = *G<u32>(r0 + 0x28);
        r1 = t16;
        if (t16 == 0) goto L_363830;
        t17 = *G<u32>(r11);
        cnd_36381c = (r1 & ~t17) != 0;
        r12 = t17;
        r1 = r1 & ~t17;
        if (cnd_36381c) goto L_363830;
    }
    t18 = (u32)sub_3033BC(r0, 0, 0, r3);
    t19 = xr.r1;
    r0 = t18;
    r1 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_363830:
    t20 = *G<u32>(fr + 0x44);
    *G<u32>(r4 + 0x60) = t20;
    t21 = *G<u32>(fr + 0x48);
    *G<u32>(r4 + 0x64) = t21;
    t22 = (u32)sub_2FF778(4, 0, t20, t21, f0, f1, 0, 0, f2, f3);
    if (t22 != 0) { t23 = (u32)sub_298D30(t22); }
    *G<u32>(r4 + 0x68) = ((t22 != 0) ? t23 : t22);
    *G<float>(r4 + 0x80) = f20;
    t24 = (u32)sub_36AE88(r4 + 0xf8, r6);
    *G<float>(r4 + 0x74) = f16;
    *G<u8>(r4 + 0x6c) = r9;
    *G<float>(r4 + 0x70) = f17;
    *G<float>(r4 + 0x84) = f21;
    *G<float>(r4 + 0x78) = f18;
    *G<float>(r4 + 0x7c) = f19;
    r2 = 0;
    r0 = t24;
    r3 = 0;
    r1 = r4 + 0x78;
    r14 = 0;
    if (r7 != 0) {
        t25 = *G<u32>(fr + 0x94);
        if (t25 == 0) { *G<u32>(r4 + 0x13c) = r7; }
        r0 = t25;
        if (t25 != 0) {
            t27 = (u32)sub_2FF77C(*G<u32>(r6 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0x138) = t27;
            t29 = (u32)sub_3216CC(t27, r7, *G<u32>(r6 + 8), 0);
            t30 = xr.r1;
            r0 = t29;
            r1 = t30;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t31 = *G<u32>(0x4a4528);
    t32 = *G<u32>(0x4a452c);
    *G<u32>(fr + 0x10) = 0x4ce5bc;
    *G<u32>(fr + 0x14) = t31;
    *G<u32>(fr + 0x18) = t32;
    *G<u32>(fr + 0x1c) = 0x36395c;
    t33 = (u32)sub_2A32EC(r4, fr + 0x10, 0, 0x36395c, f0, f1, 0, 0, f2, f3);
    *G<u8>(fr + 0xc) = r10;
    t35 = (u32)sub_298CE8(fr + 0, fr + 0xc, 0, 0);
    r2 = 0;
    r6 = fr + 0x14;
    r3 = 0;
    r0 = (u32)(s32)(s8)r8;
    r1 = 0;
    r14 = 0;
    if ((u32)(s32)(s8)r8 != 0) {
        t36 = *G<u8>(r5 + 0x2c);
        r1 = t36;
        r0 = r5;
        if (t36 != 2) {
            t37 = *G<u8>(r0 + 0x2c);
            r1 = t37;
            if (t37 != 1) goto L_363930;
            t38 = *G<u32>(r0 + 0x28);
            r1 = t38;
            if (t38 == 0) goto L_363930;
            t39 = *G<u32>(r11);
            cnd_36391c = (r1 & ~t39) != 0;
            r2 = t39;
            r1 = r1 & ~t39;
            if (cnd_36391c) goto L_363930;
        }
        t40 = (u32)sub_303398(r0);
        t41 = xr.r1;
        r0 = t40;
        r1 = t41;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_363930:
    t42 = *G<u32>(fr + 0x3c);
    t43 = *G<u32>(fr + 0);
    t44 = *G<u32>(fr + 4);
    t45 = *G<u32>(fr + 8);
    *G<u32>(t42) = t43;
    *G<u32>(t42 + 4) = t44;
    *G<u32>(t42 + 8) = t45;
    return t42;
}

// 0x373350: machine-generated draft
// not decompiled yet: sub_293E20, sub_293F94, sub_294A18, sub_2A3E40, sub_301214, sub_301288, sub_303398, sub_3033BC, sub_36B09C, sub_36B970, sub_373A04
GFUNC(0x373350, u32, sub_373350, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t76{}, t79{}, t8{}, t80{}, t81{}, t82{}, t84{}, t85{}, t86{}, t87{}, t88{}, t9{}, t90{}, t91{}, t92{}, t93{}, t97{}, t98{}, t99{};
    float t128{}, t129{}, t130{}, t131{}, t132{};
    bool cnd_3734d8{}, cnd_373690{}, cnd_3736b0{}, cnd_3736d0{}, cnd_3736f0{}, cnd_37393c{}, cnd_37395c{}, cnd_37397c{};
    const Frame fr(144);   // 144 bytes of locals
    *G<u32>(fr + 0x28) = 1;
    t1 = (u32)sub_373A04(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x10) = 0x5d4c10;
    *G<u32>(fr + 0x30) = r0 + 0x100;
    *G<u32>(fr + 0x2c) = 0x4cfcb4;
    r4 = r0;
    r7 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0x5d4c10;
    r0 = 0x4cfcb4;
    r1 = 0;
L_37338c:
    t2 = *G<u8>(r4 + 0xe4);
    r1 = t2;
    r11 = 1;
    r2 = r5 & 0xffffff00;
    r6 = r4 + 0xb8;
    r0 = ((t2 == 2) ? 1 : r0);
    r5 = (r5 & 0xffffff00) | 1;
    if (t2 != 2) {
        t3 = *G<u8>(r6 + 0x2c);
        r1 = t3;
        r0 = ((t3 != 1) ? 0 : r0);
        if (t3 == 1) goto L_37349c;
    }
    if (r0 == 0) goto L_3733cc;
L_3733c4:
    t4 = (u32)sub_3033BC(r6, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3733cc:
    t6 = *G<u32>(r4 + 0xf8);
    r0 = t6;
    if (t6 == 0) goto L_3734bc;
    t7 = *G<u32>(r4 + 0xec);
    *G<u32>(r4 + 4) = t7;
    *G<u8>(r4 + 8) = r11;
    t8 = *G<u8>(0x54cc54);
    r8 = t7;
    r1 = t8;
    if (t8 == 0) goto L_37350c;
    t9 = *G<u32>(fr + 0x24);
    t10 = *G<u8>(0x5fb408);
    *G<u32>(fr + 0x24) = (t9 & 0xffffff00) | r11;
    r1 = 0x5fb3dc;
    r2 = ((t10 == 2) ? 1 : t10);
    r9 = 0x5fb3dc;
    r3 = (t9 & 0xffffff00) | r11;
    if (t10 != 2) {
        t11 = *G<u8>(r9 + 0x2c);
        r2 = ((t11 != 1) ? 0 : t11);
        if (t11 == 1) goto L_3734cc;
    }
    if (r2 == 0) goto L_37343c;
L_373434:
    t12 = (u32)sub_3033BC(r1, 0, 0, r3);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_37343c:
    t14 = *G<u32>(fr + 0x24);
    t15 = *G<u16>(r8 + 4);
    *G<u16>(r8 + 4) = t15 + 1;
    r2 = (u32)(s32)(s8)t14;
    r1 = t15 + 1;
    if ((u32)(s32)(s8)t14 == 0) goto L_373518;
    t16 = *G<u8>(r9 + 0x2c);
    r1 = t16;
    r0 = ((t16 == 2) ? 1 : r0);
    if (t16 != 2) {
        t17 = *G<u8>(r9 + 0x2c);
        r1 = t17;
        r0 = ((t17 != 1) ? 0 : r9);
        if (t17 == 1) goto L_3734ec;
    }
    if (r0 == 0) goto L_37348c;
L_373484:
    t18 = (u32)sub_303398(r9);
    t19 = xr.r1;
    r0 = t18;
    r1 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_37348c:
    t20 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0x24) = t20 & 0xffffff00;
    r1 = t20 & 0xffffff00;
    goto L_373518;
L_37349c:
    t21 = *G<u32>(r6 + 0x28);
    r1 = t21;
    if (t21 == 0) goto L_3733cc;
    t22 = *G<u32>(0x5410cc);
    r2 = t22;
    r0 = r1 & ~t22;
    if ((r1 & ~t22) == 0) goto L_3733c4;
    goto L_3733cc;
L_3734bc:
    *G<u32>(r4 + 4) = 0;
    *G<u8>(r4 + 8) = 0;
    r0 = 0;
    goto L_373530;
L_3734cc:
    t23 = *G<u32>(r1 + 0x28);
    r2 = t23;
    if (t23 == 0) goto L_37343c;
    t24 = *G<u32>(0x5410cc);
    cnd_3734d8 = (r2 & ~t24) == 0;
    r3 = t24;
    r2 = r2 & ~t24;
    if (cnd_3734d8) goto L_373434;
    goto L_37343c;
L_3734ec:
    t25 = *G<u32>(r0 + 0x28);
    r1 = t25;
    if (t25 == 0) goto L_37348c;
    t26 = *G<u32>(0x5410cc);
    r0 = r1 & ~t26;
    r2 = t26;
    if ((r1 & ~t26) == 0) goto L_373484;
    goto L_37348c;
L_37350c:
    t27 = *G<u16>(r8 + 4);
    *G<u16>(r8 + 4) = t27 + 1;
    r0 = t27 + 1;
L_373518:
    *G<u32>(fr + 0x34) = *G<u32>(r4 + 0xec);
    t29 = (u32)sub_293F94(fr + 0x60, r4 + 0xe8, fr + 0x34);
    r0 = t29;
    r1 = r4 + 0xe8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_373530:
    r0 = (u32)(s32)(s8)r5;
    if ((u32)(s32)(s8)r5 == 0) goto L_373578;
    t30 = *G<u8>(r6 + 0x2c);
    r1 = ((t30 == 2) ? 1 : t30);
    r0 = r6;
    if (t30 != 2) {
        t31 = *G<u8>(r6 + 0x2c);
        r1 = ((t31 != 1) ? 0 : t31);
        if (t31 == 1) goto L_373684;
    }
    if (r1 == 0) goto L_373570;
L_373568:
    t32 = (u32)sub_303398(r0);
    t33 = xr.r1;
    r0 = t32;
    r1 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_373570:
    r1 = r5 & 0xffffff00;
    r5 = r5 & 0xffffff00;
L_373578:
    t34 = *G<u32>(r4 + 4);
    r0 = t34;
    if (t34 == 0) goto L_373990;
    t35 = *G<u8>(r0 + 0x31);
    t36 = *G<u8>(r0 + 0x30);
    if (t36 != 0) { *G<u32>(fr + 0x10) = ((t36 != 0) ? (r4 + 0x88) : t36); }
    t37 = *G<u8>(((t35 != 0) ? 0x5fb43c : r10) + 0x2c);
    *G<u32>(fr + 0x58) = (r2 & 0xffffff00) | r11;
    r1 = ((t37 == 2) ? 1 : t37);
    r0 = ((t36 != 0) ? (r4 + 0x88) : t36);
    r10 = ((t35 != 0) ? 0x5fb43c : r10);
    r2 = (r2 & 0xffffff00) | r11;
    if (t37 != 2) {
        t38 = *G<u8>(r10 + 0x2c);
        r1 = ((t38 != 1) ? 0 : t38);
        if (t38 == 1) goto L_3736a4;
    }
    if (r1 == 0) goto L_3735dc;
L_3735d4:
    t39 = (u32)sub_3033BC(r10, 0, 0, r3);
    t40 = xr.r1;
    r0 = t39;
    r1 = t40;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3735dc:
    t41 = *G<u8>(r4 + 0x84);
    *G<u32>(fr + 0x38) = (r8 & 0xffffff00) | r11;
    r1 = ((t41 == 2) ? 1 : t41);
    r9 = r4 + 0x58;
    r2 = (r8 & 0xffffff00) | r11;
    if (t41 != 2) {
        t42 = *G<u8>(r9 + 0x2c);
        r1 = ((t42 != 1) ? 0 : t42);
        if (t42 == 1) goto L_3736c4;
    }
    if (r1 == 0) goto L_37361c;
L_373614:
    t43 = (u32)sub_3033BC(r9, 0, 0, r3);
    t44 = xr.r1;
    r0 = t43;
    r1 = t44;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_37361c:
    t45 = *G<u32>(fr + 0x10);
    t46 = *G<u8>(t45 + 0x2c);
    r0 = t45;
    r8 = t45;
    r1 = ((t46 == 2) ? 1 : t46);
    r2 = r6 & 0xffffff00;
    r11 = r11 | (r6 & 0xffffff00);
    if (t46 != 2) {
        t47 = *G<u8>(r0 + 0x2c);
        r1 = ((t47 != 1) ? 0 : t47);
        if (t47 == 1) goto L_3736e4;
    }
    if (r1 == 0) goto L_37365c;
L_373654:
    t48 = (u32)sub_3033BC(r0, 0, 0, r3);
    t49 = xr.r1;
    r0 = t48;
    r1 = t49;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_37365c:
    t50 = *G<u8>(r4 + 8);
    t51 = *G<u32>(r4 + 4);
    r1 = t50;
    r6 = t51;
    if (t50 == 0) goto L_3737c4;
    t52 = *G<u8>(r6 + 0x1d);
    *G<u32>(fr + 0xc) = r4;
    *G<u32>(fr + 8) = r7;
    r1 = t52;
    if (t52 == 3) goto L_373704;
    goto L_37373c;
L_373684:
    t53 = *G<u32>(r0 + 0x28);
    r1 = t53;
    if (t53 == 0) goto L_373570;
    t54 = *G<u32>(0x5410cc);
    cnd_373690 = (r1 & ~t54) == 0;
    r2 = t54;
    r1 = r1 & ~t54;
    if (cnd_373690) goto L_373568;
    goto L_373570;
L_3736a4:
    t55 = *G<u32>(r10 + 0x28);
    r1 = t55;
    if (t55 == 0) goto L_3735dc;
    t56 = *G<u32>(0x5410cc);
    cnd_3736b0 = (r1 & ~t56) == 0;
    r2 = t56;
    r1 = r1 & ~t56;
    if (cnd_3736b0) goto L_3735d4;
    goto L_3735dc;
L_3736c4:
    t57 = *G<u32>(r9 + 0x28);
    r1 = t57;
    if (t57 == 0) goto L_37361c;
    t58 = *G<u32>(0x5410cc);
    cnd_3736d0 = (r1 & ~t58) == 0;
    r2 = t58;
    r1 = r1 & ~t58;
    if (cnd_3736d0) goto L_373614;
    goto L_37361c;
L_3736e4:
    t59 = *G<u32>(r0 + 0x28);
    r1 = t59;
    if (t59 == 0) goto L_37365c;
    t60 = *G<u32>(0x5410cc);
    cnd_3736f0 = (r1 & ~t60) == 0;
    r2 = t60;
    r1 = r1 & ~t60;
    if (cnd_3736f0) goto L_373654;
    goto L_37365c;
L_373704:
    t61 = (u32)sub_294A18(r6, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t62 = *G<u32>(fr + 0x30);
    t63 = *G<u8>(t62 + 0xe5);
    r0 = t62;
    r1 = t63;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t63 != 0) {
        t66 = vcall(r6, 5, 0, *G<u32>(*G<u32>(r6) + 0x14), r3);
        t128 = xr.s0;
        r1 = 0;
        r0 = t66;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t128;
    }
    t68 = (u32)sub_36B09C(r6, *G<u32>(fr + 8), r2, r3, f0);
    r1 = 0;
    r0 = t68;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_37373c:
    t69 = *G<u8>(r6 + 0x1d);
    r1 = t69;
    if (t69 != 5) {
        t70 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0x18) = r6;
        *G<u32>(fr + 0x1c) = t70;
        t71 = *G<u8>(0x54cc6d);
        *G<u32>(fr + 0x14) = 0;
        r0 = t70;
        r1 = t71;
        r2 = 0;
        if (t71 != 0) {
            t72 = (u32)sub_301288(fr + 0x3c, r0 + 0xb8, 0, r3);
            t73 = *G<u32>(fr + 0x1c);
            t74 = *G<u32>(fr + 0x18);
            t76 = (u32)sub_36B970(t73, t74, *G<u32>(fr + 0x14), 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x2c);
            t79 = (u32)sub_301214(fr + 0x3c);
            t80 = xr.r1;
            r1 = t80;
            r0 = t79;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_3737c4;
        }
        t81 = (u32)sub_36B970(r0, r6, r2, r3, f0, f1, 0, 0, f2, f3);
        t82 = xr.r1;
        r1 = t82;
        r0 = t81;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t84 = (u32)sub_293E20(*G<u32>(fr + 0xc), r6, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t84;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_3737c4:
    t85 = *G<u8>(0x54cc54);
    r1 = t85;
    if (t85 != 0) {
        t86 = (u32)sub_301288(fr + 0x14, 0x5fb3dc, 0, r3);
        t87 = *G<u16>(r6 + 4);
        t88 = (((((t87 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t87 - 1) << 0x10) >> 0x10) == 0) ? 1 : t86));
        *G<u16>(r6 + 4) = ((t87 - 1) << 0x10) >> 0x10;
        *G<u32>(fr + 8) = t88;
        *G<u32>(fr + 0x14) = *G<u32>(fr + 0x2c);
        t90 = (u32)sub_301214(fr + 0x14);
        t91 = xr.r1;
        t92 = *G<u32>(fr + 8);
        r1 = t91;
        r0 = t92;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t92 != 0) goto L_373838;
        goto L_373854;
    }
    t93 = *G<u16>(r6 + 4);
    *G<u16>(r6 + 4) = ((t93 - 1) << 0x10) >> 0x10;
    r1 = ((t93 - 1) << 0x10) >> 0x10;
    if ((((t93 - 1) << 0x10) >> 0x10) != 0) goto L_373854;
L_373838:
    *G<u16>(r6 + 4) = *G<u16>(r6 + 4) + 1;
    t97 = vcall(r6, 1, *G<u32>(*G<u32>(r6) + 4), r2, r3);
    t132 = xr.s3;
    t131 = xr.s2;
    t130 = xr.s1;
    t129 = xr.s0;
    r1 = 0;
    r0 = t97;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t129;
    f1 = t130;
    f2 = t131;
    f3 = t132;
L_373854:
    *G<u32>(r4 + 4) = 0;
    *G<u8>(r4 + 8) = 0;
    r1 = (u32)(s32)(s8)r11;
    if ((u32)(s32)(s8)r11 == 0) goto L_37389c;
    t98 = *G<u8>(r8 + 0x2c);
    r1 = ((t98 == 2) ? 1 : t98);
    if (t98 != 2) {
        t99 = *G<u8>(r8 + 0x2c);
        r1 = ((t99 != 1) ? 0 : t99);
        if (t99 == 1) goto L_373930;
    }
    if (r1 == 0) goto L_37389c;
L_373894:
    t100 = (u32)sub_303398(r8);
    t101 = xr.r1;
    r0 = t100;
    r1 = t101;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_37389c:
    t102 = *G<u32>(fr + 0x38);
    r0 = (u32)(s32)(s8)t102;
    if ((u32)(s32)(s8)t102 == 0) goto L_3738e0;
    t103 = *G<u8>(r9 + 0x2c);
    r1 = ((t103 == 2) ? 1 : t103);
    r0 = r9;
    if (t103 != 2) {
        t104 = *G<u8>(r9 + 0x2c);
        r1 = ((t104 != 1) ? 0 : t104);
        if (t104 == 1) goto L_373950;
    }
    if (r1 == 0) goto L_3738e0;
L_3738d8:
    t105 = (u32)sub_303398(r0);
    t106 = xr.r1;
    r0 = t105;
    r1 = t106;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3738e0:
    t107 = *G<u32>(fr + 0x58);
    r0 = (u32)(s32)(s8)t107;
    if ((u32)(s32)(s8)t107 == 0) goto L_3739a4;
    t108 = *G<u8>(r10 + 0x2c);
    r1 = ((t108 == 2) ? 1 : t108);
    r0 = r10;
    if (t108 != 2) {
        t109 = *G<u8>(r10 + 0x2c);
        r1 = ((t109 != 1) ? 0 : t109);
        if (t109 == 1) goto L_373970;
    }
    if (r1 == 0) goto L_3739a4;
L_37391c:
    t110 = (u32)sub_303398(r0);
    t111 = xr.r1;
    r0 = t110;
    r1 = t111;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3739a4;
L_373930:
    t112 = *G<u32>(r8 + 0x28);
    r1 = t112;
    if (t112 == 0) goto L_37389c;
    t113 = *G<u32>(0x5410cc);
    cnd_37393c = (r1 & ~t113) == 0;
    r2 = t113;
    r1 = r1 & ~t113;
    if (cnd_37393c) goto L_373894;
    goto L_37389c;
L_373950:
    t114 = *G<u32>(r0 + 0x28);
    r1 = t114;
    if (t114 == 0) goto L_3738e0;
    t115 = *G<u32>(0x5410cc);
    cnd_37395c = (r1 & ~t115) == 0;
    r2 = t115;
    r1 = r1 & ~t115;
    if (cnd_37395c) goto L_3738d8;
    goto L_3738e0;
L_373970:
    t116 = *G<u32>(r0 + 0x28);
    r1 = t116;
    if (t116 == 0) goto L_3739a4;
    t117 = *G<u32>(0x5410cc);
    cnd_37397c = (r1 & ~t117) == 0;
    r2 = t117;
    r1 = r1 & ~t117;
    if (cnd_37397c) goto L_37391c;
    goto L_3739a4;
L_373990:
    t118 = (u32)sub_373A04(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    if (t118 == 0) { *G<u32>(fr + 0x28) = ((t118 == 0) ? 0 : t118); }
    r0 = ((t118 == 0) ? 0 : t118);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3739a4:
    t119 = *G<u32>(r7);
    t120 = *G<u32>(r7 + 4);
    r6 = t119;
    r8 = t120;
    r0 = t119 | t120;
    if ((t119 | t120) != 0) {
        t121 = (u32)sub_2A3E40(fr + 8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t122 = *G<u32>(fr + 8);
        t123 = *G<u32>(fr + 0xc);
        t124 = t123;
        t125 = r8;
        t126 = ((t122 >= r6) ? 0 : 1);
        r0 = (t124 - t125) - t126;
        r1 = t122;
        r2 = t123;
        r3 = 0;
        r14 = 0;
        if (((u64)t124 >= (u64)t125 + t126)) goto L_3739e0;
        r0 = r6 - r1;
        if (r6 == r1) goto L_3739e0;
    }
    t127 = *G<u32>(fr + 0x28);
    r0 = t127;
    if (t127 != 0) goto L_37338c;
L_3739e0:
    return r0;
}

// 0x3afb1c: machine-generated draft
// not decompiled yet: sub_280E6C, sub_28159C, sub_30BE28, sub_31F1A0, sub_3216CC, sub_3AFA90
GFUNC(0x3afb1c, u32, sub_3AFB1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t16{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t39{}, t40{}, t41{}, t42{};
    bool cnd_3afb80{}, cnd_3afc44{}, cnd_3afc6c{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_28159C(r0, r1);
    *G<u32>(t1) = 0x4d09d0;
    t2 = (u32)sub_31F1A0(t1 + 0xd8, 0x13094c, 4, 2);
    *G<float>(t2 + 0xc) = 0.0f;
    *G<float>(t2 + 0x10) = 0.0f;
    t3 = *G<u16>(r1 + 0x4c);
    t4 = (u32)sub_3AFA90(t2 - 0xd8, (((t3 >> 1) != 0) ? (u32)(u16)(((t3 >> 1) != 0) ? ((t3 >> 1) - 1) : t3) : (t3 >> 1)), r3, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r4 = r1;
    r6 = r2;
    r7 = r3;
    r0 = 0;
    r14 = 0;
    r5 = t2 - 0xd8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
L_3afb80:
    t5 = *G<u8>((r4 + (r0 << 2)) + 0x5c);
    t6 = *G<u8>((r4 + (r0 << 2)) + 0x5d);
    t7 = *G<u8>((r4 + (r0 << 2)) + 0x5e);
    t8 = *G<u8>((r4 + (r0 << 2)) + 0x5f);
    t9 = (((((r2 & 0xffffff00) | t5) & 0xffff00ff) | ((t6 << 8) & 0xff00)) & 0xff00ffff) | ((t7 << 0x10) & 0xff0000);
    *G<u32>((r5 + (r0 << 2)) + 0xd8) = (t9 & 0xffffff) | (t8 << 0x18);
    cnd_3afb80 = (s32)(r0 + 1) < (s32)2;
    r12 = ((r2 & 0xffffff00) | t5) & 0xffff00ff;
    r1 = (t9 & 0xffffff) | (t8 << 0x18);
    r3 = (t7 << 0x10) & 0xff0000;
    r7 = t6 << 8;
    r8 = t8;
    r2 = r5 + (r0 << 2);
    r0 = r0 + 1;
    if (cnd_3afb80) goto L_3afb80;
    t10 = *G<u32>(r4 + 0x64);
    t11 = *G<u32>(r4 + 0x68);
    *G<u32>(r5 + 0xe4) = t10;
    *G<u32>(r5 + 0xe8) = t11;
    *G<u8>(r5 + 0xfc) = *G<u8>(r4 + 0x54);
    *G<u8>(r5 + 0xfd) = *G<u8>(r4 + 0x55);
    *G<u32>(r5 + 0xf0) = *G<u32>(r4 + 0x6c);
    *G<u32>(r5 + 0xec) = *G<u32>(r4 + 0x70);
    t16 = *G<u32>(r6 + 4);
    t18 = *G<u32>((t16 + 0xc) + (*G<u16>(r4 + 0x52) << 2));
    t19 = *G<u32>(r6 + 0xc);
    t22 = vcall(t19, 3, t18 + (t16 + 0xc), *G<u32>(*G<u32>(t19) + 0xc), r3);
    t42 = xr.s3;
    t41 = xr.s2;
    t40 = xr.s1;
    t39 = xr.s0;
    *G<u32>(r5 + 0xe0) = t22;
    t23 = *G<u16>(r4 + 0x4e);
    r0 = t22;
    r1 = t23;
    r2 = t22;
    r3 = 0;
    r14 = 0;
    f0 = t39;
    f1 = t40;
    f2 = t41;
    f3 = t42;
    if (t23 >= 2) {
        t24 = *G<u32>(r5 + 0xd4);
        r0 = t24;
        if (t24 != 0) {
            t25 = *G<u32>(r4 + 0x58);
            if (r2 != 0) { t26 = *G<u16>(r5 + 0xf8); }
            cnd_3afc44 = (r2 == 0) || (((r2 != 0) ? t26 : r2) == 0);
            r3 = 0xffffffff;
            r12 = t25;
            r2 = ((r2 != 0) ? t26 : r2);
            r8 = 0;
            r7 = (u32)(u16)(0xffffffff + (r1 >> 1));
            r1 = t25 + r4;
            if (!(cnd_3afc44)) {
                cnd_3afc6c = (u32)(u16)(r3 + (r2 >> 1)) <= 0;
                r2 = (u32)(u16)(r3 + (r2 >> 1));
                if (!(cnd_3afc6c)) {
                    t27 = (u32)sub_3216CC(r0, r1, ((r7 > r2) ? r2 : r7) << 1, r3);
                    *G<u16>(r5 + 0xfa) = (u32)(u16)((r7 > r2) ? r2 : r7);
                    t29 = *G<u32>(r5 + 0xd4);
                    *G<u16>(t29 + ((u32)(u16)((r7 > r2) ? r2 : r7) << 1)) = r8;
                    t30 = *G<u8>(r5 + 0xfe);
                    *G<u8>(r5 + 0xfe) = t30 | 1;
                    r0 = t29 + ((u32)(u16)((r7 > r2) ? r2 : r7) << 1);
                    r1 = t30 | 1;
                    r3 = 0;
                    r14 = 0;
                    r7 = ((r7 > r2) ? r2 : r7);
                    r2 = 0;
                }
            }
        }
    }
    t31 = *G<u32>(r6 + 8);
    t32 = *G<u16>(r4 + 0x50);
    t33 = *G<u32>(r6 + 0xc);
    t34 = *G<u32>((t31 + 0xc) + (t32 << 2));
    t35 = *G<u32>(r6);
    t36 = *G<u32>(r6 + 4);
    *G<u32>(fr + 0) = t35;
    *G<u32>(fr + 4) = t36;
    *G<u32>(fr + 8) = t31;
    *G<u32>(fr + 0xc) = t33;
    t37 = (u32)sub_30BE28(0x50, 4, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t37;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r4 = t31 + t34;
    r14 = 0;
    if (t37 != 0) {
        t38 = (u32)sub_280E6C(r0, r4, fr + 0, 0, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t38;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x100) = r0;
    return r5;
}

// 0x4231dc: machine-generated draft
// not decompiled yet: sub_322B48
GFUNC(0x4231dc, u32, sub_4231DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_4232a4{}, cnd_4232fc{}, cnd_423308{}, cnd_423340{}, cnd_4233e0{}, cnd_423444{}, cnd_423490{}, cnd_4234e0{}, cnd_4234ec{};
    u32 fl_42320ca{}, fl_42320cb{}, fl_423250a{}, fl_423250b{}, fl_4232b4a{}, fl_4232b4b{};
    const Frame fr(88, 32);   // 56 bytes of locals, 8 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 60) = a5;
    *G<u32>(fr + 64) = a6;
    *G<u32>(fr + 68) = a7;
    *G<u32>(fr + 72) = a8;
    *G<u32>(fr + 76) = a9;
    *G<u32>(fr + 80) = a10;
    *G<u32>(fr + 84) = a11;
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    *G<u32>(fr + 12) = r3;
    t1 = *G<u32>(fr + 0x40);
    t2 = *G<u32>(fr + 0x38);
    t3 = *G<u32>(fr + 0x3c);
    t4 = *G<u32>(t1);
    if (t4 == 0) { t5 = *G<u32>(t1 + 4); }
    if ((t4 == 0) && (((t4 == 0) ? t5 : t4) == 0)) { t6 = *G<u32>(t1 + 8); }
    t7 = (((t4 == 0) && (((t4 == 0) ? t5 : t4) == 0)) ? t6 : ((t4 == 0) ? t5 : t4));
    r4 = fr + 0x38;
    r0 = t1;
    r9 = t2;
    r10 = t3;
    r12 = t7;
    if (!(((t4 == 0) && (((t4 == 0) ? t5 : t4) == 0)) && (t7 == 0))) {
        t8 = (u32)sub_322B48(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
        t9 = xr.r1;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r0 + 0x3c) = 0;
    t10 = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x10) = r1;
    *G<u32>(r0 + 0x34) = r9;
    *G<u32>(r0 + 0xc) = t10;
    *G<u32>(r0 + 0x14) = r2;
    *G<u32>(r0 + 0x18) = r3;
    fl_42320ca = r2;
    fl_42320cb = 0x675b;
    r14 = t10;
    r4 = 0;
    r11 = r2 - 0x675b;
    r12 = 8;
    r8 = 0x20;
    r5 = 4;
    r7 = 0x10;
    r6 = 5;
    if (r2 == 0x675b) goto L_423688;
    if ((s32)fl_42320ca <= (s32)fl_42320cb) {
        fl_423250a = r2;
        fl_423250b = 0x190a;
        r14 = 0x190a;
        r11 = r2 - 0x190a;
        if (r2 == 0x190a) goto L_4234e0;
        if ((s32)fl_423250a < (s32)fl_423250b) {
            r10 = r2 - 0x1906;
            if ((r2 - 0x1900) == 6) goto L_423438;
            if (r10 == 1) goto L_4233d4;
            if (r10 == 2) goto L_423334;
            if (r10 != 3) goto L_423660;
            goto L_423484;
        }
        r3 = r11 - 0x4736;
        if (((r11 - 0x4700) == 0x36) || ((r11 - 0x4736) == 0x10)) goto L_423318;
        if (r3 == 0x6c0) goto L_423538;
        cnd_4232a4 = (r3 - 0x700) == 0x1a;
        r3 = r3 - 0x71a;
        if (cnd_4232a4) goto L_423640;
        goto L_423660;
    }
    fl_4232b4a = r11;
    fl_4232b4b = 0x1a4a;
    r10 = 0x1a4a;
    r3 = r11 - 0x1a4a;
    if (r11 == 0x1a4a) goto L_423554;
    if ((s32)fl_4232b4a <= (s32)fl_4232b4b) {
        r10 = r11 - 0x18f6;
        if ((r11 - 0x1800) == 0xf6) goto L_4233b0;
        r3 = 0x1908;
        if (r10 == 5) goto L_4235ec;
        if (r10 == 6) goto L_423614;
        if (r10 != 7) goto L_423660;
    } else {
        if (r3 == 1) goto L_423570;
        cnd_4232fc = (r3 - 0x700) == 0x4b;
        r3 = r3 - 0x74b;
        if (cnd_4232fc) goto L_423594;
        cnd_423308 = (r3 - 0x400) != 0x72;
        r3 = r3 - 0x472;
        if (cnd_423308) goto L_423660;
        goto L_4235b8;
    }
L_423318:
    *G<u32>(r0 + 0x1c) = r4;
    *G<u32>(r0 + 0x24) = r12;
    *G<u32>(r0 + 0x28) = r12;
    *G<u32>(r0 + 0x2c) = r12;
    *G<u32>(r0 + 0x38) = r8;
    *G<u32>(r0 + 0x30) = r12;
    goto L_423660;
L_423334:
    r2 = r3 - 0x1401;
    if ((r3 - 0x1400) != 1) {
        cnd_423340 = (r2 - 0x6c00) == 0x32;
        r2 = r2 - 0x6c32;
        if (!(cnd_423340)) {
            if (r2 != 1) goto L_423678;
        } else {
            *G<u32>(r0 + 0x1c) = r5;
            *G<u32>(r0 + 0x24) = r5;
            *G<u32>(r0 + 0x28) = r5;
            *G<u32>(r0 + 0x2c) = r5;
            *G<u32>(r0 + 0x30) = r5;
            goto L_42338c;
        }
        *G<u32>(r0 + 0x1c) = 2;
        *G<u32>(r0 + 0x24) = r6;
        *G<u32>(r0 + 0x28) = r6;
        *G<u32>(r0 + 0x30) = 1;
        *G<u32>(r0 + 0x2c) = r6;
        r2 = 2;
        r3 = 1;
    L_42338c:
        *G<u32>(r0 + 0x38) = r7;
        goto L_423678;
    }
    *G<u32>(r0 + 0x1c) = r4;
    *G<u32>(r0 + 0x24) = r12;
    *G<u32>(r0 + 0x28) = r12;
    *G<u32>(r0 + 0x2c) = r12;
    *G<u32>(r0 + 0x38) = r8;
    *G<u32>(r0 + 0x30) = r12;
    goto L_423678;
L_4233b0:
    *G<u32>(r0 + 0x1c) = 1;
    *G<u32>(r0 + 0x24) = r12;
    *G<u32>(r0 + 0x28) = r12;
    *G<u32>(r0 + 0x30) = r4;
    *G<u32>(r0 + 0x38) = 0x18;
    *G<u32>(r0 + 0x2c) = r12;
    r3 = 1;
    r5 = 0x18;
    goto L_423660;
L_4233d4:
    r2 = r3 - 0x1401;
    if ((r3 - 0x1400) != 1) {
        cnd_4233e0 = (r2 - 0x6f00) != 0x62;
        r2 = r2 - 0x6f62;
        if (cnd_4233e0) goto L_423678;
    } else {
        *G<u32>(r0 + 0x1c) = 1;
        *G<u32>(r0 + 0x24) = r12;
        *G<u32>(r0 + 0x28) = r12;
        *G<u32>(r0 + 0x38) = 0x18;
        *G<u32>(r0 + 0x30) = r4;
        *G<u32>(r0 + 0x2c) = r12;
        r3 = 1;
        r2 = 0x18;
        goto L_423678;
    }
    *G<u32>(r0 + 0x1c) = 3;
    *G<u32>(r0 + 0x30) = r4;
    *G<u32>(r0 + 0x24) = r6;
    *G<u32>(r0 + 0x38) = r7;
    *G<u32>(r0 + 0x28) = 6;
    *G<u32>(r0 + 0x2c) = r6;
    r2 = r0 + 0x28;
    r3 = 6;
    goto L_423678;
L_423438:
    r2 = r3 - 0x1401;
    if ((r3 - 0x1400) != 1) {
        cnd_423444 = (r2 - 0x5000) != 0x360;
        r2 = r2 - 0x5360;
        if (cnd_423444) goto L_423678;
    } else {
        *G<u32>(r0 + 0x24) = r4;
        *G<u32>(r0 + 0x1c) = r12;
        *G<u32>(r0 + 0x28) = r4;
        *G<u32>(r0 + 0x2c) = r4;
        *G<u32>(r0 + 0x30) = r12;
        r2 = r0 + 0x2c;
        goto L_4234b8;
    }
    *G<u32>(r0 + 0x1c) = 0xb;
    *G<u32>(r0 + 0x24) = r4;
    *G<u32>(r0 + 0x28) = r4;
    *G<u32>(r0 + 0x2c) = r4;
    *G<u32>(r0 + 0x30) = r5;
    r2 = 0xb;
    goto L_4234d8;
L_423484:
    r2 = r3 - 0x1401;
    if ((r3 - 0x1400) != 1) {
        cnd_423490 = (r2 - 0x5000) != 0x360;
        r2 = r2 - 0x5360;
        if (cnd_423490) goto L_423678;
        goto L_4234c0;
    }
    *G<u32>(r0 + 0x1c) = 7;
    *G<u32>(r0 + 0x24) = r12;
    *G<u32>(r0 + 0x28) = r12;
    *G<u32>(r0 + 0x30) = r4;
    *G<u32>(r0 + 0x2c) = r12;
    r2 = 7;
L_4234b8:
    *G<u32>(r0 + 0x38) = r12;
    goto L_423678;
L_4234c0:
    *G<u32>(r0 + 0x1c) = 0xa;
    *G<u32>(r0 + 0x24) = r5;
    *G<u32>(r0 + 0x28) = r5;
    *G<u32>(r0 + 0x30) = r4;
    *G<u32>(r0 + 0x2c) = r5;
    r2 = 0xa;
L_4234d8:
    *G<u32>(r0 + 0x38) = r5;
    goto L_423678;
L_4234e0:
    cnd_4234e0 = (r3 - 0x1400) == 1;
    r3 = r3 - 0x1401;
    if (!(cnd_4234e0)) {
        cnd_4234ec = (r3 - 0x5300) != 0x5f;
        r3 = r3 - 0x535f;
        if (cnd_4234ec) goto L_423660;
        goto L_423518;
    }
    *G<u32>(r0 + 0x1c) = r6;
    *G<u32>(r0 + 0x24) = r12;
    *G<u32>(r0 + 0x28) = r12;
    *G<u32>(r0 + 0x2c) = r12;
    *G<u32>(r0 + 0x30) = r12;
L_423510:
    *G<u32>(r0 + 0x38) = r7;
    goto L_423660;
L_423518:
    *G<u32>(r0 + 0x1c) = 9;
    *G<u32>(r0 + 0x24) = r5;
    *G<u32>(r0 + 0x28) = r5;
    *G<u32>(r0 + 0x2c) = r5;
    *G<u32>(r0 + 0x30) = r5;
    *G<u32>(r0 + 0x38) = r12;
    r3 = 9;
    goto L_423660;
L_423538:
    *G<u32>(r0 + 0x1c) = 6;
    *G<u32>(r0 + 0x24) = r12;
    *G<u32>(r0 + 0x2c) = r4;
    *G<u32>(r0 + 0x28) = r12;
    *G<u32>(r0 + 0x30) = r4;
    r3 = 6;
    goto L_423510;
L_423554:
    *G<u32>(r0 + 0x1c) = r4;
    *G<u32>(r0 + 0x24) = r7;
    *G<u32>(r0 + 0x28) = r4;
    *G<u32>(r0 + 0x2c) = r4;
    *G<u32>(r0 + 0x30) = r4;
    *G<u32>(r0 + 0x38) = r7;
    goto L_423660;
L_423570:
    *G<u32>(r0 + 0x1c) = 2;
    *G<u32>(r0 + 0x24) = 0x18;
    *G<u32>(r0 + 0x28) = r4;
    *G<u32>(r0 + 0x2c) = r4;
    *G<u32>(r0 + 0x38) = 0x18;
    *G<u32>(r0 + 0x30) = r4;
    r12 = 2;
    r5 = r0 + 0x24;
    r3 = 0x18;
    goto L_423660;
L_423594:
    *G<u32>(r0 + 0x1c) = 3;
    *G<u32>(r0 + 0x2c) = r4;
    *G<u32>(r0 + 0x30) = r4;
    *G<u32>(r0 + 0x38) = r8;
    *G<u32>(r0 + 0x24) = 0x18;
    *G<u32>(r0 + 0x28) = r12;
    r3 = r0 + 0x24;
    r5 = 0x18;
    goto L_423660;
L_4235b8:
    *G<u32>(r0 + 0x1c) = 3;
    *G<u32>(r0 + 0x24) = r6;
    *G<u32>(r0 + 0x28) = 6;
    *G<u32>(r0 + 0x30) = r4;
    *G<u32>(r0 + 0x2c) = r6;
    *G<u32>(r0 + 0x38) = r7;
    *G<u32>(r0 + 0x14) = 0x1907;
    *G<u32>(r0 + 0x18) = 0x8363;
    r3 = r0 + 0x14;
    r10 = r0 + 0x24;
    r12 = 6;
    r5 = 0x1907;
    r8 = 0x8363;
    goto L_423660;
L_4235ec:
    *G<u32>(r0 + 0x1c) = r5;
    *G<u32>(r0 + 0x24) = r5;
    *G<u32>(r0 + 0x28) = r5;
    *G<u32>(r0 + 0x2c) = r5;
    *G<u32>(r0 + 0x30) = r5;
    *G<u32>(r0 + 0x38) = r7;
    *G<u32>(r0 + 0x14) = r3;
    *G<u32>(r0 + 0x18) = 0x8033;
    r12 = 0x8033;
    r6 = r0 + 0x14;
    goto L_423660;
L_423614:
    *G<u32>(r0 + 0x24) = r6;
    *G<u32>(r0 + 0x28) = r6;
    *G<u32>(r0 + 0x30) = 1;
    *G<u32>(r0 + 0x2c) = r6;
    *G<u32>(r0 + 0x38) = r7;
    *G<u32>(r0 + 0x14) = r3;
    *G<u32>(r0 + 0x18) = 0x8034;
    *G<u32>(r0 + 0x1c) = 2;
    r5 = 1;
    r8 = 0x8034;
    r10 = r0 + 0x14;
    r12 = 2;
    goto L_423660;
L_423640:
    *G<u32>(r0 + 0x24) = r12;
    *G<u32>(r0 + 0x28) = r12;
    *G<u32>(r0 + 0x30) = r4;
    *G<u32>(r0 + 0x2c) = r12;
    *G<u32>(r0 + 0x38) = r4;
    *G<u32>(r0 + 0x1c) = 0xc;
    *G<u32>(r0 + 0x20) = r10;
    r5 = r0 + 0x1c;
    r3 = 0xc;
L_423660:
    r3 = r2 - 0x675a;
    if ((r2 - 0x6700) == 0x5a) goto L_4236f0;
L_42366c:
    r3 = r2 - 0x675b;
    if ((r2 - 0x6700) == 0x5b) goto L_4236f0;
L_423678:
    t11 = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x20) = r4;
    r2 = t11;
    r3 = 0;
    goto L_4236d8;
L_423688:
    *G<u32>(r0 + 0x24) = r12;
    *G<u32>(r0 + 0x28) = r12;
    *G<u32>(r0 + 0x38) = r4;
    *G<u32>(r0 + 0x30) = r5;
    *G<u32>(r0 + 0x2c) = r12;
    *G<u32>(r0 + 0x1c) = 0xd;
    *G<u32>(r0 + 0x20) = r10;
    r6 = r0 + 0x1c;
    r3 = 0xd;
    goto L_42366c;
L_4236ac:
    t12 = *G<u32>(r0 + 0x38);
    t13 = *G<u32>(r0 + 0x20);
    t14 = t13 + (u32)((s32)((t12 * (r2 * r1)) + ((u32)((s32)(t12 * (r2 * r1)) >> 0x1f) >> 0x1d)) >> 3);
    *G<u32>(r0 + 0x20) = t14;
    r5 = (u32)((s32)(t12 * (r2 * r1)) >> 0x1f);
    r12 = t14;
    r4 = t13;
    r3 = r3 + 1;
    r2 = (u32)((s32)r2 >> 1);
    r1 = (u32)((s32)r1 >> 1);
L_4236d8:
    if ((s32)r3 < (s32)r9) {
        if ((s32)r2 >= (s32)8) {
            if ((s32)r1 >= (s32)8) goto L_4236ac;
        }
    }
L_4236f0:
    return r0;
}
