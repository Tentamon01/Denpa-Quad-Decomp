// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1f5968: machine-generated draft
// not decompiled yet: sub_1F7BD0, sub_1F8944
GFUNC(0x1f5968, u32, sub_1F5968, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f3{}, f4{}, f5{}, f6{}, f7{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{};
    u32 t100{}, t104{}, t105{}, t109{}, t110{}, t114{}, t115{}, t119{}, t120{}, t121{}, t122{}, t123{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t33{}, t37{}, t38{}, t39{}, t40{}, t44{}, t45{}, t46{}, t47{}, t51{}, t52{}, t53{}, t54{}, t61{}, t62{}, t66{}, t67{}, t7{}, t71{}, t72{}, t79{}, t83{}, t84{}, t85{}, t86{}, t90{}, t91{}, t92{}, t93{}, t97{}, t98{}, t99{};
    float t10{}, t12{}, t25{}, t32{}, t5{}, t77{}, t9{};
    double t1{}, t101{}, t102{}, t103{}, t106{}, t107{}, t108{}, t11{}, t111{}, t112{}, t113{}, t116{}, t117{}, t118{}, t2{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t34{}, t35{}, t36{}, t4{}, t41{}, t42{}, t43{}, t48{}, t49{}, t50{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t63{}, t64{}, t65{}, t68{}, t69{}, t70{}, t73{}, t74{}, t75{}, t76{}, t78{}, t8{}, t80{}, t81{}, t82{}, t87{}, t88{}, t89{}, t94{}, t95{}, t96{};
    bool cnd_1f5a04{}, cnd_1f5a18{}, cnd_1f5a38{}, cnd_1f5a4c{}, cnd_1f5a6c{}, cnd_1f5aa8{}, cnd_1f5ac8{}, cnd_1f5aec{}, cnd_1f5b0c{}, cnd_1f5b30{}, cnd_1f5ba8{}, cnd_1f5bec{}, cnd_1f5c08{}, cnd_1f5c14{}, cnd_1f5c58{}, cnd_1f5c74{}, cnd_1f5c80{}, cnd_1f5cc4{}, cnd_1f5d50{}, cnd_1f5d90{}, cnd_1f5da0{}, cnd_1f5db0{}, cnd_1f5df0{}, cnd_1f5e00{}, cnd_1f5e10{}, cnd_1f5e50{}, cnd_1f5ea0{}, cnd_1f5eb0{}, cnd_1f5ef8{}, cnd_1f5f14{}, cnd_1f5f20{}, cnd_1f5f68{}, cnd_1f5f84{}, cnd_1f5f90{}, cnd_1f5fd4{}, cnd_1f6008{}, cnd_1f6048{}, cnd_1f6058{}, cnd_1f6068{}, cnd_1f60a8{}, cnd_1f60b8{}, cnd_1f60c8{}, cnd_1f6108{}, cnd_1f6140{}, cnd_1f6154{};
    t1 = (double)f0;
    t2 = (double)f1;
    t3 = t1 + 0.499999;
    t4 = t2 + 0.499999;
    t5 = subf_20214C(0, 0, 0, 0, f2);
    t6 = (double)t5;
    t7 = (u32)sub_1F8944(0, 0, 0, 0);
    t8 = fabs(t6);
    t9 = dcmp(t8, 1e-05);
    r6 = r0;
    r4 = 0xffffffff;
    f18 = u2f(lo32(t1));
    f19 = u2f(hi32(t1));
    f28 = f2;
    f20 = u2f(lo32(t2));
    f21 = u2f(hi32(t2));
    f22 = u2f(0xce4217d3);
    f23 = u2f(0x3fdffffb);
    f3 = u2f(0x3ee4f8b5);
    f0 = f2;
    r5 = dtos(t3);
    f1 = u2f(hi32(t8));
    r7 = dtos(t4);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f24 = u2f(lo32(t6));
    f25 = u2f(hi32(t6));
    f26 = u2f(0);
    f27 = u2f(0);
    r8 = 0x2f1038;
    f2 = u2f(0x88e368f1);
    r0 = t7;
    if (t9 < 0.0f) {
        t10 = subf_2022C8(0, 0, 0, 0, f0);
        t11 = (double)t10;
        t12 = dcmp(t11, mkd(f2u(f26), f2u(f27)));
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = u2f(lo32(t11));
        f1 = u2f(hi32(t11));
        if (t12 > 0.0f) {
            r4 = r7 - 1;
            if (((s32)(r7 - 1) < 0)) goto L_1f616c;
        L_1f59ec:
            t13 = (u32)sub_1F7BD0(r5, r4);
            r1 = 0;
            r0 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t13 != 0) {
                cnd_1f5a04 = !((s32)(r4 - 1) < 0);
                r4 = r4 - 1;
                if (cnd_1f5a04) goto L_1f59ec;
                goto L_1f616c;
            }
            if ((s32)r4 <= (s32)0) goto L_1f616c;
            cnd_1f5a18 = ((s32)(r4 - 1) < 0);
            r4 = r4 - 1;
            if (cnd_1f5a18) goto L_1f616c;
        L_1f5a20:
            t14 = (u32)sub_1F7BD0(r5, r4);
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t14 != 1) {
                cnd_1f5a38 = !((s32)(r4 - 1) < 0);
                r4 = r4 - 1;
                if (cnd_1f5a38) goto L_1f5a20;
                goto L_1f616c;
            }
            if ((s32)r4 < (s32)0) goto L_1f616c;
            cnd_1f5a4c = ((s32)(r4 - 1) < 0);
            r4 = r4 - 1;
            if (!(cnd_1f5a4c)) {
            L_1f5a54:
                t15 = (u32)sub_1F7BD0(r5, r4);
                r1 = 0;
                r0 = t15;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t15 != 0) {
                    cnd_1f5a6c = !((s32)(r4 - 1) < 0);
                    r4 = r4 - 1;
                    if (cnd_1f5a6c) goto L_1f5a54;
                }
            }
            *G<u32>(r6) = r5;
            r0 = r4 + 1;
            goto L_1f5e84;
        }
        t16 = *G<u32>(r8 + 0x10);
        r0 = t16;
        r4 = r7 + 1;
        if ((s32)(r7 + 1) < (s32)t16) {
        L_1f5a90:
            t17 = (u32)sub_1F7BD0(r5, r4);
            r1 = 0;
            r0 = t17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t17 != 0) {
                t18 = *G<u32>(r8 + 0x10);
                cnd_1f5aa8 = (s32)t18 > (s32)(r4 + 1);
                r0 = t18;
                r4 = r4 + 1;
                if (cnd_1f5aa8) goto L_1f5a90;
            }
        }
        t19 = *G<u32>(r8 + 0x10);
        r0 = t19;
        r1 = t19 - 1;
        if ((s32)r4 >= (s32)(t19 - 1)) goto L_1f616c;
        cnd_1f5ac8 = (s32)(r4 + 1) >= (s32)r0;
        r4 = r4 + 1;
        if (!(cnd_1f5ac8)) {
        L_1f5ad4:
            t20 = (u32)sub_1F7BD0(r5, r4);
            r0 = t20;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t20 != 1) {
                t21 = *G<u32>(r8 + 0x10);
                cnd_1f5aec = (s32)t21 > (s32)(r4 + 1);
                r0 = t21;
                r4 = r4 + 1;
                if (cnd_1f5aec) goto L_1f5ad4;
            }
        }
        t22 = *G<u32>(r8 + 0x10);
        r0 = t22;
        r1 = t22 - 1;
        if ((s32)r4 > (s32)(t22 - 1)) goto L_1f616c;
        cnd_1f5b0c = (s32)(r4 + 1) >= (s32)r0;
        r4 = r4 + 1;
        if (cnd_1f5b0c) goto L_1f5ff0;
    L_1f5b18:
        t23 = (u32)sub_1F7BD0(r5, r4);
        r1 = 0;
        r0 = t23;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t23 == 0) goto L_1f5ff0;
        t24 = *G<u32>(r8 + 0x10);
        cnd_1f5b30 = (s32)t24 > (s32)(r4 + 1);
        r0 = t24;
        r4 = r4 + 1;
        if (cnd_1f5b30) goto L_1f5b18;
        goto L_1f5ff0;
    }
    t25 = subf_2AE95C(0, 0, 0, 0, f0);
    t26 = (double)t25;
    t27 = fabs(t26);
    t28 = t27 * 10000.0;
    t29 = t28 + mkd(f2u(f22), f2u(f23));
    r0 = dtos(t29);
    r1 = 0x2710;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = u2f(dtos(t29));
    f1 = u2f(0x40c38800);
    f2 = u2f(lo32(t27));
    f3 = u2f(hi32(t27));
    f4 = u2f(lo32(t26));
    f5 = u2f(hi32(t26));
    f6 = u2f(lo32(t29));
    f7 = u2f(hi32(t29));
    if ((s32)dtos(t29) <= (s32)0x2710) goto L_1f5e8c;
    t30 = -1.0 / mkd(f2u(f4), f2u(f5));
    t31 = mkd(f2u(f18), f2u(f19)) - (mkd(f2u(f20), f2u(f21)) * t30);
    t32 = subf_2022C8(0, 0, 0, 0, f28);
    f0 = t32;
    f1 = 0.0f;
    f16 = u2f(lo32(t30));
    f17 = u2f(hi32(t30));
    f18 = u2f(lo32(t31));
    f19 = u2f(hi32(t31));
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t32 <= 0.0f) {
        t33 = *G<u32>(r8 + 0x10);
        r0 = t33;
        r4 = r7 + 1;
        if ((s32)(r7 + 1) < (s32)t33) {
        L_1f5ba8:
            t34 = (double)(s32)r4;
            t35 = mkd(f2u(f18), f2u(f19)) + (mkd(f2u(f16), f2u(f17)) * t34);
            t36 = t35 + mkd(f2u(f22), f2u(f23));
            if ((s32)dtos(t36) > (s32)0) { t37 = *G<u32>(r8 + 0xc); }
            cnd_1f5ba8 = ((s32)dtos(t36) <= (s32)0) || ((s32)(((s32)dtos(t36) > (s32)0) ? t37 : r1) <= (s32)dtos(t36));
            f2 = f22;
            f0 = u2f(dtos(t36));
            f1 = u2f(hi32(t36));
            f3 = f23;
            r0 = dtos(t36);
            r1 = (((s32)dtos(t36) > (s32)0) ? t37 : r1);
            if (cnd_1f5ba8) goto L_1f616c;
            t38 = (u32)sub_1F7BD0(r0, r4);
            r1 = 0;
            r0 = t38;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t38 != 0) {
                t39 = *G<u32>(r8 + 0x10);
                cnd_1f5bec = (s32)t39 > (s32)(r4 + 1);
                r0 = t39;
                r4 = r4 + 1;
                if (cnd_1f5bec) goto L_1f5ba8;
            }
        }
        t40 = *G<u32>(r8 + 0x10);
        r0 = t40;
        if ((s32)t40 <= (s32)r4) goto L_1f616c;
        cnd_1f5c08 = (s32)r0 <= (s32)(r4 + 1);
        r4 = r4 + 1;
        if (!(cnd_1f5c08)) {
        L_1f5c14:
            t41 = (double)(s32)r4;
            t42 = mkd(f2u(f18), f2u(f19)) + (mkd(f2u(f16), f2u(f17)) * t41);
            t43 = t42 + mkd(f2u(f22), f2u(f23));
            if ((s32)dtos(t43) > (s32)0) { t44 = *G<u32>(r8 + 0xc); }
            cnd_1f5c14 = ((s32)dtos(t43) <= (s32)0) || ((s32)(((s32)dtos(t43) > (s32)0) ? t44 : r1) <= (s32)dtos(t43));
            f2 = f22;
            f0 = u2f(dtos(t43));
            f1 = u2f(hi32(t43));
            f3 = f23;
            r0 = dtos(t43);
            r1 = (((s32)dtos(t43) > (s32)0) ? t44 : r1);
            if (cnd_1f5c14) goto L_1f616c;
            t45 = (u32)sub_1F7BD0(r0, r4);
            r1 = 0;
            r0 = t45;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t45 != 1) {
                t46 = *G<u32>(r8 + 0x10);
                cnd_1f5c58 = (s32)t46 > (s32)(r4 + 1);
                r0 = t46;
                r4 = r4 + 1;
                if (cnd_1f5c58) goto L_1f5c14;
            }
        }
        t47 = *G<u32>(r8 + 0x10);
        r0 = t47;
        if ((s32)t47 <= (s32)r4) goto L_1f616c;
        cnd_1f5c74 = (s32)r0 <= (s32)(r4 + 1);
        r4 = r4 + 1;
        if (!(cnd_1f5c74)) {
        L_1f5c80:
            t48 = (double)(s32)r4;
            t49 = mkd(f2u(f18), f2u(f19)) + (mkd(f2u(f16), f2u(f17)) * t48);
            t50 = t49 + mkd(f2u(f22), f2u(f23));
            if ((s32)dtos(t50) > (s32)0) { t51 = *G<u32>(r8 + 0xc); }
            cnd_1f5c80 = ((s32)dtos(t50) <= (s32)0) || ((s32)(((s32)dtos(t50) > (s32)0) ? t51 : r1) <= (s32)dtos(t50));
            f2 = f22;
            f0 = u2f(dtos(t50));
            f1 = u2f(hi32(t50));
            f3 = f23;
            r0 = dtos(t50);
            r1 = (((s32)dtos(t50) > (s32)0) ? t51 : r1);
            if (cnd_1f5c80) goto L_1f616c;
            t52 = (u32)sub_1F7BD0(r0, r4);
            r1 = 0;
            r0 = t52;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t52 != 0) {
                t53 = *G<u32>(r8 + 0x10);
                cnd_1f5cc4 = (s32)t53 > (s32)(r4 + 1);
                r0 = t53;
                r4 = r4 + 1;
                if (cnd_1f5cc4) goto L_1f5c80;
            }
        }
        t54 = *G<u32>(r8 + 0x10);
        r0 = t54;
        if ((s32)t54 <= (s32)r4) goto L_1f616c;
        t55 = (double)(s32)(r4 - 1);
        t56 = mkd(f2u(f18), f2u(f19)) + (mkd(f2u(f16), f2u(f17)) * t55);
        t57 = t56 + mkd(f2u(f22), f2u(f23));
        *G<float>(r6) = u2f(dtos(t57));
        *G<u32>(r6 + 4) = r4 - 1;
        r0 = r4 - 1;
        f0 = u2f(dtos(t57));
        f1 = u2f(hi32(t57));
        f18 = u2f(lo32(t56));
        f19 = u2f(hi32(t56));
        goto L_1f6140;
    }
    r4 = r7 - 1;
    if ((s32)(r7 - 1) <= (s32)0) goto L_1f616c;
L_1f5d50:
    t58 = (double)(s32)r4;
    t59 = mkd(f2u(f18), f2u(f19)) + (mkd(f2u(f16), f2u(f17)) * t58);
    t60 = t59 + mkd(f2u(f22), f2u(f23));
    if ((s32)dtos(t60) > (s32)0) { t61 = *G<u32>(r8 + 0xc); }
    cnd_1f5d50 = ((s32)dtos(t60) <= (s32)0) || ((s32)(((s32)dtos(t60) > (s32)0) ? t61 : r1) <= (s32)dtos(t60));
    f2 = u2f(lo32(t58));
    f0 = u2f(dtos(t60));
    f1 = u2f(hi32(t60));
    f3 = u2f(hi32(t58));
    r0 = dtos(t60);
    r1 = (((s32)dtos(t60) > (s32)0) ? t61 : r1);
    if (cnd_1f5d50) goto L_1f616c;
    t62 = (u32)sub_1F7BD0(r0, r4);
    r1 = 0;
    r0 = t62;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t62 != 0) {
        cnd_1f5d90 = (s32)(r4 - 1) > (s32)0;
        r4 = r4 - 1;
        if (cnd_1f5d90) goto L_1f5d50;
        goto L_1f616c;
    }
    cnd_1f5da0 = ((s32)r4 <= (s32)0) || ((s32)(((s32)r4 > (s32)0) ? (r4 - 1) : r4) <= (s32)0);
    r4 = (((s32)r4 > (s32)0) ? (r4 - 1) : r4);
    if (cnd_1f5da0) goto L_1f616c;
L_1f5db0:
    t63 = (double)(s32)r4;
    t64 = mkd(f2u(f18), f2u(f19)) + (mkd(f2u(f16), f2u(f17)) * t63);
    t65 = t64 + mkd(f2u(f22), f2u(f23));
    if ((s32)dtos(t65) > (s32)0) { t66 = *G<u32>(r8 + 0xc); }
    cnd_1f5db0 = ((s32)dtos(t65) <= (s32)0) || ((s32)(((s32)dtos(t65) > (s32)0) ? t66 : r1) <= (s32)dtos(t65));
    f2 = u2f(lo32(t63));
    f0 = u2f(dtos(t65));
    f1 = u2f(hi32(t65));
    f3 = u2f(hi32(t63));
    r0 = dtos(t65);
    r1 = (((s32)dtos(t65) > (s32)0) ? t66 : r1);
    if (cnd_1f5db0) goto L_1f616c;
    t67 = (u32)sub_1F7BD0(r0, r4);
    r1 = 0;
    r0 = t67;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t67 != 1) {
        cnd_1f5df0 = (s32)(r4 - 1) > (s32)0;
        r4 = r4 - 1;
        if (cnd_1f5df0) goto L_1f5db0;
        goto L_1f616c;
    }
    cnd_1f5e00 = ((s32)r4 <= (s32)0) || ((s32)(((s32)r4 > (s32)0) ? (r4 - 1) : r4) <= (s32)0);
    r4 = (((s32)r4 > (s32)0) ? (r4 - 1) : r4);
    if (cnd_1f5e00) goto L_1f616c;
L_1f5e10:
    t68 = (double)(s32)r4;
    t69 = mkd(f2u(f18), f2u(f19)) + (mkd(f2u(f16), f2u(f17)) * t68);
    t70 = t69 + mkd(f2u(f22), f2u(f23));
    if ((s32)dtos(t70) > (s32)0) { t71 = *G<u32>(r8 + 0xc); }
    cnd_1f5e10 = ((s32)dtos(t70) <= (s32)0) || ((s32)(((s32)dtos(t70) > (s32)0) ? t71 : r1) <= (s32)dtos(t70));
    f2 = u2f(lo32(t68));
    f0 = u2f(dtos(t70));
    f1 = u2f(hi32(t70));
    f3 = u2f(hi32(t68));
    r0 = dtos(t70);
    r1 = (((s32)dtos(t70) > (s32)0) ? t71 : r1);
    if (cnd_1f5e10) goto L_1f616c;
    t72 = (u32)sub_1F7BD0(r0, r4);
    r1 = 0;
    r0 = t72;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t72 != 0) {
        cnd_1f5e50 = (s32)(r4 - 1) > (s32)0;
        r4 = r4 - 1;
        if (cnd_1f5e50) goto L_1f5e10;
        goto L_1f616c;
    }
    if ((s32)r4 <= (s32)0) goto L_1f616c;
    t73 = (double)(s32)(r4 + 1);
    t74 = mkd(f2u(f18), f2u(f19)) + (mkd(f2u(f16), f2u(f17)) * t73);
    t75 = t74 + mkd(f2u(f22), f2u(f23));
    *G<float>(r6) = u2f(dtos(t75));
    r0 = r4 + 1;
    f0 = u2f(dtos(t75));
    f1 = u2f(hi32(t75));
    f18 = u2f(lo32(t74));
    f19 = u2f(hi32(t74));
L_1f5e84:
    *G<u32>(r6 + 4) = r0;
    goto L_1f6140;
L_1f5e8c:
    t76 = -mkd(f2u(f4), f2u(f5));
    t77 = dcmp(mkd(f2u(f26), f2u(f27)), mkd(f2u(f24), f2u(f25)));
    t78 = mkd(f2u(f20), f2u(f21)) - (mkd(f2u(f18), f2u(f19)) * t76);
    f16 = u2f(lo32(t76));
    f17 = u2f(hi32(t76));
    f20 = u2f(lo32(t78));
    f21 = u2f(hi32(t78));
    if (!(t77 <= 0.0f)) goto L_1f5ffc;
    t79 = *G<u32>(r8 + 0xc);
    cnd_1f5ea0 = (s32)(r5 + 1) >= (s32)t79;
    r0 = t79;
    r5 = r5 + 1;
    if (!(cnd_1f5ea0)) {
    L_1f5eb0:
        t80 = (double)(s32)r5;
        t81 = mkd(f2u(f20), f2u(f21)) + (mkd(f2u(f16), f2u(f17)) * t80);
        t82 = t81 + mkd(f2u(f22), f2u(f23));
        if ((s32)dtos(t82) > (s32)0) { t83 = *G<u32>(r8 + 0x10); }
        cnd_1f5eb0 = ((s32)dtos(t82) <= (s32)0) || ((s32)(((s32)dtos(t82) > (s32)0) ? t83 : r0) <= (s32)dtos(t82));
        f2 = f22;
        f0 = u2f(dtos(t82));
        f1 = u2f(hi32(t82));
        f3 = f23;
        r4 = dtos(t82);
        r0 = (((s32)dtos(t82) > (s32)0) ? t83 : r0);
        if (cnd_1f5eb0) goto L_1f616c;
        t84 = (u32)sub_1F7BD0(r5, r4);
        r1 = 0;
        r0 = t84;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t84 != 0) {
            t85 = *G<u32>(r8 + 0xc);
            cnd_1f5ef8 = (s32)t85 > (s32)(r5 + 1);
            r0 = t85;
            r5 = r5 + 1;
            if (cnd_1f5ef8) goto L_1f5eb0;
        }
    }
    t86 = *G<u32>(r8 + 0xc);
    r0 = t86;
    if ((s32)t86 <= (s32)r5) goto L_1f616c;
    cnd_1f5f14 = (s32)r0 <= (s32)(r5 + 1);
    r5 = r5 + 1;
    if (!(cnd_1f5f14)) {
    L_1f5f20:
        t87 = (double)(s32)r5;
        t88 = mkd(f2u(f20), f2u(f21)) + (mkd(f2u(f16), f2u(f17)) * t87);
        t89 = t88 + mkd(f2u(f22), f2u(f23));
        if ((s32)dtos(t89) > (s32)0) { t90 = *G<u32>(r8 + 0x10); }
        cnd_1f5f20 = ((s32)dtos(t89) <= (s32)0) || ((s32)(((s32)dtos(t89) > (s32)0) ? t90 : r0) <= (s32)dtos(t89));
        f2 = f22;
        f0 = u2f(dtos(t89));
        f1 = u2f(hi32(t89));
        f3 = f23;
        r4 = dtos(t89);
        r0 = (((s32)dtos(t89) > (s32)0) ? t90 : r0);
        if (cnd_1f5f20) goto L_1f616c;
        t91 = (u32)sub_1F7BD0(r5, r4);
        r0 = t91;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t91 != 1) {
            t92 = *G<u32>(r8 + 0xc);
            cnd_1f5f68 = (s32)t92 > (s32)(r5 + 1);
            r0 = t92;
            r5 = r5 + 1;
            if (cnd_1f5f68) goto L_1f5f20;
        }
    }
    t93 = *G<u32>(r8 + 0xc);
    r0 = t93;
    if ((s32)t93 <= (s32)r5) goto L_1f616c;
    cnd_1f5f84 = (s32)r0 <= (s32)(r5 + 1);
    r5 = r5 + 1;
    if (!(cnd_1f5f84)) {
    L_1f5f90:
        t94 = (double)(s32)r5;
        t95 = mkd(f2u(f20), f2u(f21)) + (mkd(f2u(f16), f2u(f17)) * t94);
        t96 = t95 + mkd(f2u(f22), f2u(f23));
        if ((s32)dtos(t96) > (s32)0) { t97 = *G<u32>(r8 + 0x10); }
        cnd_1f5f90 = ((s32)dtos(t96) <= (s32)0) || ((s32)(((s32)dtos(t96) > (s32)0) ? t97 : r0) <= (s32)dtos(t96));
        f2 = u2f(lo32(t94));
        f0 = u2f(dtos(t96));
        f1 = u2f(hi32(t96));
        f3 = u2f(hi32(t94));
        r4 = dtos(t96);
        r0 = (((s32)dtos(t96) > (s32)0) ? t97 : r0);
        if (cnd_1f5f90) goto L_1f616c;
        t98 = (u32)sub_1F7BD0(r5, r4);
        r1 = 0;
        r0 = t98;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t98 != 0) {
            t99 = *G<u32>(r8 + 0xc);
            cnd_1f5fd4 = (s32)t99 > (s32)(r5 + 1);
            r0 = t99;
            r5 = r5 + 1;
            if (cnd_1f5fd4) goto L_1f5f90;
        }
    }
    t100 = *G<u32>(r8 + 0xc);
    r0 = t100;
    if ((s32)t100 <= (s32)r5) goto L_1f616c;
L_1f5ff0:
    *G<u32>(r6 + 4) = r4;
    *G<u32>(r6) = r5;
    goto L_1f6140;
L_1f5ffc:
    r4 = r5 - 1;
    if ((s32)(r5 - 1) <= (s32)0) goto L_1f616c;
L_1f6008:
    t101 = (double)(s32)r4;
    t102 = mkd(f2u(f20), f2u(f21)) + (mkd(f2u(f16), f2u(f17)) * t101);
    t103 = t102 + mkd(f2u(f22), f2u(f23));
    if ((s32)dtos(t103) > (s32)0) { t104 = *G<u32>(r8 + 0x10); }
    cnd_1f6008 = ((s32)dtos(t103) <= (s32)0) || ((s32)(((s32)dtos(t103) > (s32)0) ? t104 : r0) <= (s32)dtos(t103));
    f2 = u2f(lo32(t101));
    f0 = u2f(dtos(t103));
    f1 = u2f(hi32(t103));
    f3 = u2f(hi32(t101));
    r1 = dtos(t103);
    r0 = (((s32)dtos(t103) > (s32)0) ? t104 : r0);
    if (cnd_1f6008) goto L_1f616c;
    t105 = (u32)sub_1F7BD0(r4, r1);
    r0 = t105;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t105 != 0) {
        cnd_1f6048 = (s32)(r4 - 1) > (s32)0;
        r4 = r4 - 1;
        if (cnd_1f6048) goto L_1f6008;
        goto L_1f616c;
    }
    cnd_1f6058 = ((s32)r4 <= (s32)0) || ((s32)(((s32)r4 > (s32)0) ? (r4 - 1) : r4) <= (s32)0);
    r4 = (((s32)r4 > (s32)0) ? (r4 - 1) : r4);
    if (cnd_1f6058) goto L_1f616c;
L_1f6068:
    t106 = (double)(s32)r4;
    t107 = mkd(f2u(f20), f2u(f21)) + (mkd(f2u(f16), f2u(f17)) * t106);
    t108 = t107 + mkd(f2u(f22), f2u(f23));
    if ((s32)dtos(t108) > (s32)0) { t109 = *G<u32>(r8 + 0x10); }
    cnd_1f6068 = ((s32)dtos(t108) <= (s32)0) || ((s32)(((s32)dtos(t108) > (s32)0) ? t109 : r0) <= (s32)dtos(t108));
    f2 = u2f(lo32(t106));
    f0 = u2f(dtos(t108));
    f1 = u2f(hi32(t108));
    f3 = u2f(hi32(t106));
    r1 = dtos(t108);
    r0 = (((s32)dtos(t108) > (s32)0) ? t109 : r0);
    if (cnd_1f6068) goto L_1f616c;
    t110 = (u32)sub_1F7BD0(r4, r1);
    r0 = t110;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t110 != 1) {
        cnd_1f60a8 = (s32)(r4 - 1) > (s32)0;
        r4 = r4 - 1;
        if (cnd_1f60a8) goto L_1f6068;
        goto L_1f616c;
    }
    cnd_1f60b8 = ((s32)r4 <= (s32)0) || ((s32)(((s32)r4 > (s32)0) ? (r4 - 1) : r4) <= (s32)0);
    r4 = (((s32)r4 > (s32)0) ? (r4 - 1) : r4);
    if (cnd_1f60b8) goto L_1f616c;
L_1f60c8:
    t111 = (double)(s32)r4;
    t112 = mkd(f2u(f20), f2u(f21)) + (mkd(f2u(f16), f2u(f17)) * t111);
    t113 = t112 + mkd(f2u(f22), f2u(f23));
    if ((s32)dtos(t113) > (s32)0) { t114 = *G<u32>(r8 + 0x10); }
    cnd_1f60c8 = ((s32)dtos(t113) <= (s32)0) || ((s32)(((s32)dtos(t113) > (s32)0) ? t114 : r0) <= (s32)dtos(t113));
    f2 = u2f(lo32(t111));
    f0 = u2f(dtos(t113));
    f1 = u2f(hi32(t113));
    f3 = u2f(hi32(t111));
    r1 = dtos(t113);
    r0 = (((s32)dtos(t113) > (s32)0) ? t114 : r0);
    if (cnd_1f60c8) goto L_1f616c;
    t115 = (u32)sub_1F7BD0(r4, r1);
    r0 = t115;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t115 != 0) {
        cnd_1f6108 = (s32)(r4 - 1) > (s32)0;
        r4 = r4 - 1;
        if (cnd_1f6108) goto L_1f60c8;
        goto L_1f616c;
    }
    if ((s32)r4 <= (s32)0) goto L_1f616c;
    *G<float>(r6) = u2f((r4 + 1));
    t116 = (double)(s32)(r4 + 1);
    t117 = mkd(f2u(f20), f2u(f21)) + (mkd(f2u(f16), f2u(f17)) * t116);
    t118 = t117 + mkd(f2u(f22), f2u(f23));
    *G<float>(r6 + 4) = u2f(dtos(t118));
    r0 = r4 + 1;
    f0 = u2f(dtos(t118));
    f1 = u2f(hi32(t118));
    f20 = u2f(lo32(t117));
    f21 = u2f(hi32(t117));
L_1f6140:
    t119 = *G<u32>(r6);
    if ((s32)t119 >= (s32)0) { t120 = *G<u32>(r8 + 0xc); }
    cnd_1f6140 = (((s32)t119 >= (s32)0) ? ((s32)(((s32)t119 >= (s32)0) ? t120 : r1) <= (s32)t119) : ((s32)t119 <= (s32)0));
    r0 = t119;
    r1 = (((s32)t119 >= (s32)0) ? t120 : r1);
    if (!(cnd_1f6140)) {
        t121 = *G<u32>(r6 + 4);
        if ((s32)t121 >= (s32)0) { t122 = *G<u32>(r8 + 0x10); }
        t123 = ((((s32)t121 >= (s32)0) ? ((s32)(((s32)t121 >= (s32)0) ? t122 : r1) > (s32)t121) : ((s32)t121 > (s32)0)) ? 1 : t121);
        cnd_1f6154 = (((s32)t121 >= (s32)0) ? ((s32)(((s32)t121 >= (s32)0) ? t122 : r1) > (s32)t121) : ((s32)t121 > (s32)0));
        r0 = t123;
        r1 = (((s32)t121 >= (s32)0) ? t122 : r1);
        if (cnd_1f6154) goto L_1f6170;
    }
L_1f616c:
    r0 = 0;
L_1f6170:
    return r0;
}

// 0x1f63bc: machine-generated draft
GFUNC(0x1f63bc, u32, sub_1F63BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{}, f16{}, f17{};
    u32 sv_1f63e4_r3{}, t1{}, t11{}, t12{}, t13{}, t14{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t7{}, t8{};
    double t10{}, t15{}, t16{}, t17{}, t18{}, t19{}, t26{}, t27{}, t28{}, t29{}, t30{}, t4{}, t5{}, t6{}, t9{};
    bool cnd_1f63d4{};
    t1 = *G<u32>(0x2f1040);
    r5 = 0x2f1038;
    r12 = t1;
    if ((t1 + 1) != 0) {
        cnd_1f63d4 = (((r12 << 2) + 0x11) + 1) == 0;
        r4 = (r12 << 2) + 0x11;
        r12 = r12 << 2;
        if (!(cnd_1f63d4)) {
            t2 = ((r3 - r2) * ((r3 - r2) + 1)) + (((r3 - r2) * ((r3 - r2) + 1)) >> 0x1f);
            t3 = *G<u32>(r5);
            t4 = (double)(s32)(r2 - r1);
            t5 = (double)(s32)(r2 - r1);
            t6 = (double)(s32)(u32)((s32)t2 >> 1);
            t7 = *G<u32>((t3 + (((r0 * r4) + r2) << 4)) + 8);
            t8 = *G<u32>((t3 + (((r0 * r4) + r2) << 4)) + 0xc);
            t9 = (double)(s32)(r3 - r2);
            t10 = (double)(s32)(r3 - r2);
            t11 = *G<u32>((t3 + (((r0 * r4) + r1) << 4)) + 8);
            t12 = *G<u32>((t3 + (((r0 * r4) + r1) << 4)) + 0xc);
            t13 = *G<u32>(0x33f050);
            t14 = *G<u32>(0x33f054);
            t15 = mkd(t7, t8) - mkd(t11, t12);
            t16 = t15 / t4;
            t17 = t16 * t9;
            t18 = t17 + (t6 * mkd(t13, t14));
            t19 = t18 + mkd(t7, t8);
            *G<u32>((t3 + (((r0 * r4) + r3) << 4)) + 8) = lo32(t19);
            *G<u32>((t3 + (((r0 * r4) + r3) << 4)) + 0xc) = hi32(t19);
            t20 = *G<u32>(t3 + (((r0 * r4) + r1) << 4));
            t21 = *G<u32>((t3 + (((r0 * r4) + r1) << 4)) + 4);
            t22 = *G<u32>(t3 + (((r0 * r4) + r2) << 4));
            t23 = *G<u32>((t3 + (((r0 * r4) + r2) << 4)) + 4);
            t24 = *G<u32>(0x33f048);
            t25 = *G<u32>(0x33f04c);
            t26 = mkd(t22, t23) - mkd(t20, t21);
            t27 = t26 / t5;
            t28 = t27 * t10;
            t29 = t28 + (t6 * mkd(t24, t25));
            t30 = t29 + mkd(t22, t23);
            *G<u32>(t3 + (((r0 * r4) + r3) << 4)) = lo32(t30);
            *G<u32>((t3 + (((r0 * r4) + r3) << 4)) + 4) = hi32(t30);
            r12 = t3 + (((r0 * r4) + r1) << 4);
            r6 = (r0 * r4) + r2;
            r7 = (r0 * r4) + r1;
            f1 = u2f(hi32(t30));
            f0 = u2f(lo32(t30));
            f14 = u2f(lo32(t4));
            f15 = u2f(hi32(t4));
            f12 = u2f(lo32(t5));
            f13 = u2f(hi32(t5));
            f2 = u2f(lo32(t6));
            f3 = u2f(hi32(t6));
            f4 = u2f(lo32(t29));
            f5 = u2f(hi32(t29));
            f10 = u2f(lo32(t27));
            f11 = u2f(hi32(t27));
            f8 = u2f(lo32(t10));
            f9 = u2f(hi32(t10));
            f6 = u2f(t24);
            f7 = u2f(t25);
            f16 = u2f(lo32(t16));
            f17 = u2f(hi32(t16));
            r1 = t3 + (((r0 * r4) + r2) << 4);
            r2 = 0x33f048;
            sv_1f63e4_r3 = (r0 * r4) + r3;
            r0 = t3 + (((r0 * r4) + r3) << 4);
            r3 = sv_1f63e4_r3;
        }
    }
    return r0;
}

// 0x1f6498: machine-generated draft
GFUNC(0x1f6498, u32, sub_1F6498, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{}, f16{}, f17{};
    u32 sv_1f64c0_r3{}, t1{}, t11{}, t12{}, t13{}, t14{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t7{}, t8{};
    double t10{}, t15{}, t16{}, t17{}, t18{}, t19{}, t26{}, t27{}, t28{}, t29{}, t30{}, t4{}, t5{}, t6{}, t9{};
    bool cnd_1f64b0{};
    t1 = *G<u32>(0x2f1040);
    r5 = 0x2f1038;
    r12 = t1;
    if ((t1 + 1) != 0) {
        cnd_1f64b0 = (((r12 << 2) + 0x11) + 1) == 0;
        r4 = (r12 << 2) + 0x11;
        r12 = r12 << 2;
        if (!(cnd_1f64b0)) {
            t2 = ((r3 - r2) * ((r3 - r2) + 1)) + (((r3 - r2) * ((r3 - r2) + 1)) >> 0x1f);
            t3 = *G<u32>(r5 + 4);
            t4 = (double)(s32)(r2 - r1);
            t5 = (double)(s32)(r2 - r1);
            t6 = (double)(s32)(u32)((s32)t2 >> 1);
            t7 = *G<u32>((t3 + (((r0 * r4) + r2) << 4)) + 8);
            t8 = *G<u32>((t3 + (((r0 * r4) + r2) << 4)) + 0xc);
            t9 = (double)(s32)(r3 - r2);
            t10 = (double)(s32)(r3 - r2);
            t11 = *G<u32>((t3 + (((r0 * r4) + r1) << 4)) + 8);
            t12 = *G<u32>((t3 + (((r0 * r4) + r1) << 4)) + 0xc);
            t13 = *G<u32>(0x33f060);
            t14 = *G<u32>(0x33f064);
            t15 = mkd(t7, t8) - mkd(t11, t12);
            t16 = t15 / t4;
            t17 = t16 * t9;
            t18 = t17 + (t6 * mkd(t13, t14));
            t19 = t18 + mkd(t7, t8);
            *G<u32>((t3 + (((r0 * r4) + r3) << 4)) + 8) = lo32(t19);
            *G<u32>((t3 + (((r0 * r4) + r3) << 4)) + 0xc) = hi32(t19);
            t20 = *G<u32>(t3 + (((r0 * r4) + r1) << 4));
            t21 = *G<u32>((t3 + (((r0 * r4) + r1) << 4)) + 4);
            t22 = *G<u32>(t3 + (((r0 * r4) + r2) << 4));
            t23 = *G<u32>((t3 + (((r0 * r4) + r2) << 4)) + 4);
            t24 = *G<u32>(0x33f058);
            t25 = *G<u32>(0x33f05c);
            t26 = mkd(t22, t23) - mkd(t20, t21);
            t27 = t26 / t5;
            t28 = t27 * t10;
            t29 = t28 + (t6 * mkd(t24, t25));
            t30 = t29 + mkd(t22, t23);
            *G<u32>(t3 + (((r0 * r4) + r3) << 4)) = lo32(t30);
            *G<u32>((t3 + (((r0 * r4) + r3) << 4)) + 4) = hi32(t30);
            r12 = t3 + (((r0 * r4) + r1) << 4);
            r6 = (r0 * r4) + r2;
            r7 = (r0 * r4) + r1;
            f1 = u2f(hi32(t30));
            f0 = u2f(lo32(t30));
            f14 = u2f(lo32(t4));
            f15 = u2f(hi32(t4));
            f12 = u2f(lo32(t5));
            f13 = u2f(hi32(t5));
            f2 = u2f(lo32(t6));
            f3 = u2f(hi32(t6));
            f4 = u2f(lo32(t29));
            f5 = u2f(hi32(t29));
            f10 = u2f(lo32(t27));
            f11 = u2f(hi32(t27));
            f8 = u2f(lo32(t10));
            f9 = u2f(hi32(t10));
            f6 = u2f(t24);
            f7 = u2f(t25);
            f16 = u2f(lo32(t16));
            f17 = u2f(hi32(t16));
            r1 = t3 + (((r0 * r4) + r2) << 4);
            r2 = 0x33f048;
            sv_1f64c0_r3 = (r0 * r4) + r3;
            r0 = t3 + (((r0 * r4) + r3) << 4);
            r3 = sv_1f64c0_r3;
        }
    }
    return r0;
}

// 0x1f6de8: machine-generated draft
// not decompiled yet: sub_1F7BD0, sub_1F8944
GFUNC(0x1f6de8, u32, sub_1F6DE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{}, f30{}, f31{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t108{}, t11{}, t111{}, t112{}, t113{}, t114{}, t115{}, t12{}, t13{}, t14{}, t15{}, t2{}, t26{}, t27{}, t28{}, t29{}, t3{}, t32{}, t33{}, t35{}, t36{}, t39{}, t4{}, t40{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t53{}, t54{}, t57{}, t58{}, t6{}, t67{}, t68{}, t69{}, t7{}, t72{}, t73{}, t75{}, t76{}, t8{}, t80{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t96{}, t99{};
    double t104{}, t105{}, t106{}, t107{}, t110{}, t116{}, t117{}, t118{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t30{}, t31{}, t34{}, t37{}, t38{}, t41{}, t42{}, t43{}, t44{}, t45{}, t51{}, t52{}, t55{}, t56{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t70{}, t71{}, t74{}, t77{}, t78{}, t79{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t95{}, t98{};
    bool cnd_1f7004{}, cnd_1f7010{}, cnd_1f7020{}, cnd_1f70a0{}, cnd_1f7110{}, cnd_1f7120{}, cnd_1f71a0{}, cnd_1f71d0{}, cnd_1f71e0{}, cnd_1f71f4{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = (u32)sub_1F8944(0, 0, 0, r3);
    r7 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x2d66c3;
    r6 = 0x33f048;
    f28 = u2f(0x60000000);
    f29 = u2f(0x3ff66666);
    f30 = u2f(0x40000000);
    f31 = u2f(0x3fe33333);
    r8 = 0;
    r0 = t1;
L_1f6e10:
    t2 = *G<u32>(r7);
    t3 = *G<u32>(r7 + 4);
    t4 = *G<u32>(r7 + 8);
    t5 = *G<u32>(r7 + 0xc);
    t6 = (u32)(s32)*G<s8>(r9 + (r8 << 1));
    t7 = (u32)(s32)*G<s8>((r9 + (r8 << 1)) + 1);
    t8 = *G<u32>(r6 + 0x20);
    t9 = *G<u32>(r6 + 0x24);
    t10 = *G<u32>(r6 + 0x28);
    t11 = *G<u32>(r6 + 0x2c);
    t12 = *G<u32>(r6 + 0x30);
    t13 = *G<u32>(r6 + 0x34);
    t14 = *G<u32>(r6 + 0x38);
    t15 = *G<u32>(r6 + 0x3c);
    t16 = (double)(s32)t6;
    t17 = (double)(s32)t7;
    t18 = mkd(t8, t9) * t16;
    t19 = mkd(t10, t11) * t16;
    t20 = t18 + (t17 * mkd(t12, t13));
    t21 = t19 + (t17 * mkd(t14, t15));
    t22 = mkd(t2, t3) + (t20 * 0.3);
    t23 = mkd(t4, t5) + (t21 * 0.3);
    t24 = t22 + 0.499999;
    *G<u32>(fr + 0) = lo32(t22);
    *G<u32>(fr + 4) = hi32(t22);
    *G<u32>(fr + 8) = lo32(t23);
    *G<u32>(fr + 0xc) = hi32(t23);
    t25 = t23 + 0.499999;
    t26 = (u32)sub_1F8944(0, 0, 0, r3);
    t27 = (u32)sub_1F7BD0(dtos(t24), dtos(t25));
    f16 = u2f(lo32(t22));
    f17 = u2f(hi32(t22));
    f18 = u2f(lo32(t23));
    f19 = u2f(hi32(t23));
    r0 = t27;
    r1 = 0;
    f20 = u2f(dtos(t24));
    f21 = u2f(dtos(t25));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t27 == 1) ? 0xffffffff : r5);
    if (t27 == 1) {
    L_1f6e88:
        f22 = f28;
        f23 = f29;
        f26 = f30;
        f27 = f31;
        f20 = u2f(0xce4217d3);
        f21 = u2f(0x3fdffffb);
        r4 = 0xffffffff;
    L_1f6e98:
        r0 = r5 | r4;
        if ((r5 | r4) != 0) {
            t28 = *G<u32>(r6 + 0x38);
            t29 = *G<u32>(r6 + 0x3c);
            t30 = (double)(s32)r4;
            t31 = (double)(s32)r5;
            t32 = *G<u32>(r6 + 0x28);
            t33 = *G<u32>(r6 + 0x2c);
            t34 = mkd(f2u(f18), f2u(f19)) + (t30 * mkd(t28, t29));
            t35 = *G<u32>(r6 + 0x30);
            t36 = *G<u32>(r6 + 0x34);
            t37 = t34 + (t31 * mkd(t32, t33));
            t38 = (double)(s32)r4;
            t39 = *G<u32>(r6 + 0x20);
            t40 = *G<u32>(r6 + 0x24);
            t41 = t37 + mkd(f2u(f20), f2u(f21));
            t42 = mkd(f2u(f16), f2u(f17)) + (t38 * mkd(t35, t36));
            t43 = (double)(s32)r5;
            t44 = t42 + (t43 * mkd(t39, t40));
            t45 = t44 + mkd(f2u(f20), f2u(f21));
            t46 = (u32)sub_1F7BD0(dtos(t45), dtos(t41));
            f3 = u2f(hi32(t45));
            f0 = u2f(dtos(t41));
            f1 = u2f(dtos(t45));
            f2 = u2f(lo32(t45));
            f6 = u2f(lo32(t43));
            f7 = u2f(hi32(t43));
            f8 = u2f(t35);
            f9 = u2f(t36);
            f4 = u2f(t39);
            f5 = u2f(t40);
            f10 = u2f(lo32(t38));
            f11 = u2f(hi32(t38));
            r1 = 0;
            r0 = t46;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t46 == 1) {
                t47 = *G<u32>(r6 + 0x38);
                t48 = *G<u32>(r6 + 0x3c);
                t49 = *G<u32>(r6 + 0x20);
                t50 = *G<u32>(r6 + 0x24);
                t51 = (double)(s32)r4;
                t52 = (double)(s32)r5;
                t53 = *G<u32>(r6 + 0x28);
                t54 = *G<u32>(r6 + 0x2c);
                t55 = mkd(t47, t48) * t51;
                t56 = t55 + (t52 * mkd(t53, t54));
                t57 = *G<u32>(r6 + 0x30);
                t58 = *G<u32>(r6 + 0x34);
                t59 = mkd(f2u(f18), f2u(f19)) + (t56 * mkd(f2u(f22), f2u(f23)));
                t60 = (double)(s32)r4;
                t61 = t59 + mkd(f2u(f20), f2u(f21));
                t62 = mkd(t57, t58) * t60;
                t63 = (double)(s32)r5;
                t64 = t62 + (t63 * mkd(t49, t50));
                t65 = mkd(f2u(f16), f2u(f17)) + (t64 * mkd(f2u(f22), f2u(f23)));
                t66 = t65 + mkd(f2u(f20), f2u(f21));
                t67 = (u32)sub_1F7BD0(dtos(t66), dtos(t61));
                f1 = u2f(dtos(t66));
                f0 = u2f(dtos(t61));
                f2 = u2f(lo32(t66));
                f3 = u2f(hi32(t66));
                f24 = f20;
                f25 = f21;
                f8 = u2f(t49);
                f9 = u2f(t50);
                f6 = u2f(lo32(t60));
                f7 = u2f(hi32(t60));
                f4 = u2f(lo32(t64));
                f5 = u2f(hi32(t64));
                f10 = u2f(lo32(t63));
                f11 = u2f(hi32(t63));
                r1 = 0;
                r0 = t67;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t67 == 1) {
                    t68 = *G<u32>(r6 + 0x38);
                    t69 = *G<u32>(r6 + 0x3c);
                    t70 = (double)(s32)r4;
                    t71 = (double)(s32)r5;
                    t72 = *G<u32>(r6 + 0x28);
                    t73 = *G<u32>(r6 + 0x2c);
                    t74 = mkd(t68, t69) * t70;
                    t75 = *G<u32>(r6 + 0x20);
                    t76 = *G<u32>(r6 + 0x24);
                    t77 = t74 + (t71 * mkd(t72, t73));
                    t78 = (double)(s32)r4;
                    t79 = mkd(f2u(f18), f2u(f19)) + (t77 * mkd(f2u(f26), f2u(f27)));
                    t80 = *G<u32>(r6 + 0x30);
                    t82 = mkd(t80, *G<u32>(r6 + 0x34)) * t78;
                    t83 = t79 + mkd(f2u(f24), f2u(f25));
                    t84 = (double)(s32)r5;
                    t85 = t82 + (t84 * mkd(t75, t76));
                    t86 = mkd(f2u(f16), f2u(f17)) + (t85 * mkd(f2u(f26), f2u(f27)));
                    t87 = t86 + mkd(f2u(f24), f2u(f25));
                    t88 = (u32)sub_1F7BD0(dtos(t87), dtos(t83));
                    f0 = u2f(dtos(t83));
                    f4 = u2f(lo32(t86));
                    f2 = u2f(lo32(t87));
                    f3 = u2f(hi32(t87));
                    f6 = u2f(t75);
                    f7 = u2f(t76);
                    f5 = u2f(hi32(t86));
                    f1 = u2f(dtos(t87));
                    f8 = u2f(lo32(t84));
                    f9 = u2f(hi32(t84));
                    r1 = 0;
                    r0 = t88;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t88 == 1) goto L_1f7020;
                }
            }
        }
        cnd_1f7004 = (s32)(r4 + 1) <= (s32)1;
        r4 = r4 + 1;
        if (cnd_1f7004) goto L_1f6e98;
        cnd_1f7010 = (s32)(r5 + 1) <= (s32)1;
        r5 = r5 + 1;
        if (cnd_1f7010) goto L_1f6e88;
        goto L_1f702c;
    }
L_1f7020:
    cnd_1f7020 = (s32)(r8 + 1) < (s32)0x79;
    r8 = r8 + 1;
    if (cnd_1f7020) goto L_1f6e10;
L_1f702c:
    if (r8 != 0x79) {
        t89 = *G<u32>(fr + 0);
        t90 = *G<u32>(fr + 4);
        *G<u32>(r7) = t89;
        *G<u32>(r7 + 4) = t90;
        t91 = *G<u32>(fr + 8);
        t92 = *G<u32>(fr + 0xc);
        *G<u32>(r7 + 8) = t91;
        *G<u32>(r7 + 0xc) = t92;
        r0 = t91;
        r1 = t92;
        r9 = 0x2f1038;
        f18 = u2f(0xce4217d3);
        f19 = u2f(0x3fdffffb);
        f16 = u2f(0);
        f17 = u2f(0x3fe00000);
        r8 = 0;
    L_1f7054:
        t93 = *G<u32>(r7);
        t95 = mkd(t93, *G<u32>(r7 + 4)) + mkd(f2u(f18), f2u(f19));
        t96 = *G<u32>(r7 + 8);
        t98 = mkd(t96, *G<u32>(r7 + 0xc)) + mkd(f2u(f18), f2u(f19));
        t99 = (u32)sub_1F8944(0, 0, 0, r3);
        r5 = dtos(t95);
        r6 = dtos(t98);
        r0 = t99;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = dtos(t95) - 1;
        if ((s32)(dtos(t95) - 1) <= (s32)0) goto L_1f70a0;
    L_1f7084:
        t100 = (u32)sub_1F7BD0(r4, r6);
        r0 = t100;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t100 == 1) goto L_1f7110;
        r4 = r4 + 1;
    L_1f70a0:
        t101 = *G<u32>(r9 + 0xc);
        cnd_1f70a0 = (s32)(r5 + 1) >= (s32)(t101 - 1);
        r0 = t101 - 1;
        r5 = r5 + 1;
        if (cnd_1f70a0) goto L_1f7134;
    L_1f70b4:
        t102 = (u32)sub_1F7BD0(r5, r6);
        r0 = t102;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t102 != 1) goto L_1f7134;
        goto L_1f7120;
    L_1f7110:
        cnd_1f7110 = (s32)(r4 - 1) > (s32)0;
        r4 = r4 - 1;
        if (cnd_1f7110) goto L_1f7084;
        goto L_1f70a0;
    L_1f7120:
        t103 = *G<u32>(r9 + 0xc);
        cnd_1f7120 = (s32)(r5 + 1) < (s32)(t103 - 1);
        r0 = t103 - 1;
        r5 = r5 + 1;
        if (cnd_1f7120) goto L_1f70b4;
    L_1f7134:
        t104 = (double)(s32)r4;
        t105 = (double)(s32)(r5 - r4);
        t106 = t104 + (t105 * mkd(f2u(f16), f2u(f17)));
        *G<u32>(r7) = lo32(t106);
        *G<u32>(r7 + 4) = hi32(t106);
        t107 = t106 + mkd(f2u(f18), f2u(f19));
        t108 = *G<u32>(r7 + 8);
        t110 = mkd(t108, *G<u32>(r7 + 0xc)) + mkd(f2u(f18), f2u(f19));
        t111 = (u32)sub_1F8944(0, 0, 0, r3);
        r0 = t111;
        r6 = dtos(t107);
        r5 = dtos(t110);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = dtos(t110) - 1;
        if ((s32)(dtos(t110) - 1) <= (s32)0) goto L_1f71a0;
    L_1f7184:
        t112 = (u32)sub_1F7BD0(r6, r4);
        r0 = t112;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t112 == 1) goto L_1f71d0;
        r4 = r4 + 1;
    L_1f71a0:
        t113 = *G<u32>(r9 + 0xc);
        cnd_1f71a0 = (s32)(r5 + 1) >= (s32)(t113 - 1);
        r0 = t113 - 1;
        r5 = r5 + 1;
        if (cnd_1f71a0) goto L_1f71f4;
    L_1f71b4:
        t114 = (u32)sub_1F7BD0(r6, r5);
        r0 = t114;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t114 != 1) goto L_1f71f4;
        goto L_1f71e0;
    L_1f71d0:
        cnd_1f71d0 = (s32)(r4 - 1) > (s32)0;
        r4 = r4 - 1;
        if (cnd_1f71d0) goto L_1f7184;
        goto L_1f71a0;
    L_1f71e0:
        t115 = *G<u32>(r9 + 0xc);
        cnd_1f71e0 = (s32)(r5 + 1) < (s32)(t115 - 1);
        r0 = t115 - 1;
        r5 = r5 + 1;
        if (cnd_1f71e0) goto L_1f71b4;
    L_1f71f4:
        t116 = (double)(s32)r4;
        t117 = (double)(s32)(r5 - r4);
        t118 = t116 + (t117 * mkd(f2u(f16), f2u(f17)));
        *G<u32>(r7 + 8) = lo32(t118);
        *G<u32>(r7 + 0xc) = hi32(t118);
        cnd_1f71f4 = (s32)(r8 + 1) < (s32)2;
        r0 = r5 - r4;
        f0 = u2f(lo32(t117));
        f1 = u2f(hi32(t117));
        f2 = f16;
        f3 = f17;
        r8 = r8 + 1;
        f4 = u2f(lo32(t118));
        f5 = u2f(hi32(t118));
        if (cnd_1f71f4) goto L_1f7054;
    }
    return r0;
}

// 0x1f7230: machine-generated draft
// not decompiled yet: sub_1F8944
GFUNC(0x1f7230, u32, sub_1F7230, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t10{}, t11{}, t12{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    double t13{}, t14{}, t15{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{};
    bool cnd_1f7258{}, cnd_1f7268{}, cnd_1f72f8{};
    t1 = (u32)sub_1F8944(0, 0, 0, r3);
    t2 = *G<u32>(0x2f1040);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r1 = 0x2f1038;
    r2 = 0;
    if ((t2 + 1) != 0) {
        cnd_1f7258 = (((r0 << 2) + 0x11) + 1) == 0;
        r12 = (r0 << 2) + 0x11;
        r0 = r0 << 2;
        if (!(cnd_1f7258)) {
            t3 = ((r5 - r4) * ((r5 - r4) - 1)) + (((r5 - r4) * ((r5 - r4) - 1)) >> 0x1f);
            t4 = *G<u32>(r1 + 4);
            t5 = *G<u32>(0x33f058);
            t6 = *G<u32>(0x33f05c);
            t7 = *G<u32>(0x33f060);
            t8 = *G<u32>(0x33f064);
            t9 = *G<u32>(t4 + (((r12 * r6) + r4) << 4));
            t10 = *G<u32>((t4 + (((r12 * r6) + r4) << 4)) + 4);
            t11 = *G<u32>(t4 + (((r12 * r6) + r5) << 4));
            t12 = *G<u32>((t4 + (((r12 * r6) + r5) << 4)) + 4);
            t13 = (double)(s32)(u32)((s32)t3 >> 1);
            t14 = (double)(s32)(r5 - r4);
            t15 = mkd(t11, t12) - mkd(t9, t10);
            t16 = *G<u32>((t4 + (((r12 * r6) + r5) << 4)) + 8);
            t17 = *G<u32>((t4 + (((r12 * r6) + r5) << 4)) + 0xc);
            t18 = *G<u32>((t4 + (((r12 * r6) + r4) << 4)) + 8);
            t19 = *G<u32>((t4 + (((r12 * r6) + r4) << 4)) + 0xc);
            t20 = (double)(s32)(u32)((s32)t3 >> 1);
            t21 = (double)(s32)(r5 - r4);
            t22 = mkd(t16, t17) - mkd(t18, t19);
            t23 = t15 - (mkd(t5, t6) * t13);
            t24 = t22 - (mkd(t7, t8) * t20);
            t25 = t23 / t14;
            t26 = t24 / t21;
            cnd_1f7268 = (s32)((r5 - r4) - 1) <= (s32)0;
            r3 = r5 - r4;
            r7 = (r5 - r4) - 1;
            r2 = (r12 * r6) + r4;
            r0 = t4 + (((r12 * r6) + r5) << 4);
            f0 = u2f(lo32(t21));
            f1 = u2f(hi32(t21));
            f8 = u2f(t5);
            f9 = u2f(t6);
            f10 = u2f(t7);
            f11 = u2f(t8);
            r1 = t4 + (((r12 * r6) + r4) << 4);
            f2 = u2f(t9);
            f3 = u2f(t10);
            f16 = u2f(lo32(t23));
            f17 = u2f(hi32(t23));
            f12 = u2f(lo32(t25));
            f13 = u2f(hi32(t25));
            f6 = u2f(lo32(t26));
            f7 = u2f(hi32(t26));
            f18 = u2f(lo32(t24));
            f19 = u2f(hi32(t24));
            f4 = u2f(t18);
            f5 = u2f(t19);
            f14 = u2f(lo32(t20));
            f15 = u2f(hi32(t20));
            r12 = (r12 * r6) + r5;
            r4 = 0x33f058;
            if (!(cnd_1f7268)) {
                r0 = 1;
                f14 = u2f(0);
                f15 = u2f(0x3ff00000);
                r12 = r7;
                r2 = r1 + 0x10;
                f0 = u2f(0);
                f1 = u2f(0x3ff00000);
                r3 = r1 + 0x18;
            L_1f72f8:
                t27 = mkd(f2u(f2), f2u(f3)) + (mkd(f2u(f0), f2u(f1)) * mkd(f2u(f12), f2u(f13)));
                t28 = mkd(f2u(f4), f2u(f5)) + (mkd(f2u(f0), f2u(f1)) * mkd(f2u(f6), f2u(f7)));
                t29 = mkd(f2u(f0), f2u(f1)) + mkd(f2u(f14), f2u(f15));
                t30 = (double)(s32)(u32)((s32)((r0 * (r0 - 1)) + ((r0 * (r0 - 1)) >> 0x1f)) >> 1);
                t31 = (double)(s32)(u32)((s32)((r0 * (r0 - 1)) + ((r0 * (r0 - 1)) >> 0x1f)) >> 1);
                t32 = t27 + (mkd(f2u(f8), f2u(f9)) * t30);
                t33 = t28 + (mkd(f2u(f10), f2u(f11)) * t31);
                *G<u32>(r2) = lo32(t32);
                *G<u32>(r2 + 4) = hi32(t32);
                *G<u32>(r3) = lo32(t33);
                *G<u32>(r3 + 4) = hi32(t33);
                cnd_1f72f8 = r12 != 1;
                r1 = (u32)((s32)((r0 * (r0 - 1)) + ((r0 * (r0 - 1)) >> 0x1f)) >> 1);
                f16 = u2f(lo32(t32));
                f17 = u2f(hi32(t32));
                f18 = u2f(lo32(t33));
                f19 = u2f(hi32(t33));
                r12 = r12 - 1;
                f22 = u2f(lo32(t31));
                f0 = u2f(lo32(t29));
                f1 = u2f(hi32(t29));
                f20 = u2f(lo32(t30));
                f21 = u2f(hi32(t30));
                f23 = u2f(hi32(t31));
                r2 = r2 + 0x10;
                r3 = r3 + 0x10;
                r0 = r0 + 1;
                if (cnd_1f72f8) goto L_1f72f8;
            }
        }
    }
    return r0;
}

// 0x1f7368: machine-generated draft
// not decompiled yet: sub_1F8944
GFUNC(0x1f7368, u32, sub_1F7368, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t10{}, t11{}, t12{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    double t13{}, t14{}, t15{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{};
    bool cnd_1f7390{}, cnd_1f73a0{}, cnd_1f7430{};
    t1 = (u32)sub_1F8944(0, 0, 0, r3);
    t2 = *G<u32>(0x2f1040);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r1 = 0x2f1038;
    r2 = 0;
    if ((t2 + 1) != 0) {
        cnd_1f7390 = (((r0 << 2) + 0x11) + 1) == 0;
        r12 = (r0 << 2) + 0x11;
        r0 = r0 << 2;
        if (!(cnd_1f7390)) {
            t3 = ((r5 - r4) * ((r5 - r4) - 1)) + (((r5 - r4) * ((r5 - r4) - 1)) >> 0x1f);
            t4 = *G<u32>(r1);
            t5 = *G<u32>(0x33f048);
            t6 = *G<u32>(0x33f04c);
            t7 = *G<u32>(0x33f050);
            t8 = *G<u32>(0x33f054);
            t9 = *G<u32>(t4 + (((r12 * r6) + r4) << 4));
            t10 = *G<u32>((t4 + (((r12 * r6) + r4) << 4)) + 4);
            t11 = *G<u32>(t4 + (((r12 * r6) + r5) << 4));
            t12 = *G<u32>((t4 + (((r12 * r6) + r5) << 4)) + 4);
            t13 = (double)(s32)(u32)((s32)t3 >> 1);
            t14 = (double)(s32)(r5 - r4);
            t15 = mkd(t11, t12) - mkd(t9, t10);
            t16 = *G<u32>((t4 + (((r12 * r6) + r5) << 4)) + 8);
            t17 = *G<u32>((t4 + (((r12 * r6) + r5) << 4)) + 0xc);
            t18 = *G<u32>((t4 + (((r12 * r6) + r4) << 4)) + 8);
            t19 = *G<u32>((t4 + (((r12 * r6) + r4) << 4)) + 0xc);
            t20 = (double)(s32)(u32)((s32)t3 >> 1);
            t21 = (double)(s32)(r5 - r4);
            t22 = mkd(t16, t17) - mkd(t18, t19);
            t23 = t15 - (mkd(t5, t6) * t13);
            t24 = t22 - (mkd(t7, t8) * t20);
            t25 = t23 / t14;
            t26 = t24 / t21;
            cnd_1f73a0 = (s32)((r5 - r4) - 1) <= (s32)0;
            r3 = r5 - r4;
            r7 = (r5 - r4) - 1;
            r2 = (r12 * r6) + r4;
            r0 = t4 + (((r12 * r6) + r5) << 4);
            f0 = u2f(lo32(t21));
            f1 = u2f(hi32(t21));
            f8 = u2f(t5);
            f9 = u2f(t6);
            f10 = u2f(t7);
            f11 = u2f(t8);
            r1 = t4 + (((r12 * r6) + r4) << 4);
            f2 = u2f(t9);
            f3 = u2f(t10);
            f16 = u2f(lo32(t23));
            f17 = u2f(hi32(t23));
            f12 = u2f(lo32(t25));
            f13 = u2f(hi32(t25));
            f6 = u2f(lo32(t26));
            f7 = u2f(hi32(t26));
            f18 = u2f(lo32(t24));
            f19 = u2f(hi32(t24));
            f4 = u2f(t18);
            f5 = u2f(t19);
            f14 = u2f(lo32(t20));
            f15 = u2f(hi32(t20));
            r12 = (r12 * r6) + r5;
            r4 = 0x33f048;
            if (!(cnd_1f73a0)) {
                r0 = 1;
                f14 = u2f(0);
                f15 = u2f(0x3ff00000);
                r12 = r7;
                r2 = r1 + 0x10;
                f0 = u2f(0);
                f1 = u2f(0x3ff00000);
                r3 = r1 + 0x18;
            L_1f7430:
                t27 = mkd(f2u(f2), f2u(f3)) + (mkd(f2u(f0), f2u(f1)) * mkd(f2u(f12), f2u(f13)));
                t28 = mkd(f2u(f4), f2u(f5)) + (mkd(f2u(f0), f2u(f1)) * mkd(f2u(f6), f2u(f7)));
                t29 = mkd(f2u(f0), f2u(f1)) + mkd(f2u(f14), f2u(f15));
                t30 = (double)(s32)(u32)((s32)((r0 * (r0 - 1)) + ((r0 * (r0 - 1)) >> 0x1f)) >> 1);
                t31 = (double)(s32)(u32)((s32)((r0 * (r0 - 1)) + ((r0 * (r0 - 1)) >> 0x1f)) >> 1);
                t32 = t27 + (mkd(f2u(f8), f2u(f9)) * t30);
                t33 = t28 + (mkd(f2u(f10), f2u(f11)) * t31);
                *G<u32>(r2) = lo32(t32);
                *G<u32>(r2 + 4) = hi32(t32);
                *G<u32>(r3) = lo32(t33);
                *G<u32>(r3 + 4) = hi32(t33);
                cnd_1f7430 = r12 != 1;
                r1 = (u32)((s32)((r0 * (r0 - 1)) + ((r0 * (r0 - 1)) >> 0x1f)) >> 1);
                f16 = u2f(lo32(t32));
                f17 = u2f(hi32(t32));
                f18 = u2f(lo32(t33));
                f19 = u2f(hi32(t33));
                r12 = r12 - 1;
                f22 = u2f(lo32(t31));
                f0 = u2f(lo32(t29));
                f1 = u2f(hi32(t29));
                f20 = u2f(lo32(t30));
                f21 = u2f(hi32(t30));
                f23 = u2f(hi32(t31));
                r2 = r2 + 0x10;
                r3 = r3 + 0x10;
                r0 = r0 + 1;
                if (cnd_1f7430) goto L_1f7430;
            }
        }
    }
    return r0;
}
